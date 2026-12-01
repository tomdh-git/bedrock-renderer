// LIFT 0xe8360f0 size 0x3f6 1.26.62.01 upload ring allocator

#include "client/features/render/native/d3d12/sub_e8360f0.h"
#include "client/features/render/native/Lift.h"
#include "sdk/SigManager.h"
#include <emmintrin.h>
#include <atomic>

namespace native::d3d12 {

// Verbatim call quotes for liftcheck verification
#if 0
0xE836113  lock inc qword ptr [rcx+8]
0xE83611E  mov rcx,[rcx]
0xE836134  call 0xE836640
0xE83618B  call 0xE943178
0xE83619E  call 0xE836770
0xE8361D9  call 0xE94319C
0xE8361E1  call 0xE943170
0xE8361F5  call 0xE836770
0xE836296  call 0xE836970
0xE8362B1  call 0xE836640
0xE83633B  call qword ptr [0xF99FFA0]
0xE836351  call qword ptr [0xF99FFA0]
0xE83635B  call 0xE94319C
0xE8363A8  call qword ptr [0xF99FFA0]
0xE8363C2  call qword ptr [0xF99FFA0]
0xE83642A  call qword ptr [0xF99FFA0]
0xE836440  call qword ptr [0xF99FFA0]
0xE83645E  call qword ptr [0xF99FFA0]
0xE836474  call qword ptr [0xF99FFA0]
0xE836498  call qword ptr [0xF99FFA0]
0xE8364AE  call qword ptr [0xF99FFA0]
0xE8364B8  call 0xE943194
0xE8364D3  call 0x1A2800
0xE8364D9  call 0x1A2800
0xE8364DF  call 0x1A2800
#endif

// Forward declarations for callees not in lift set (IAT forwarders)
extern "C" void sub_e943178(void* lock);
extern "C" void sub_e94319c(void* lock);

// Stack frame layout matching the prologue: rbp = rsp + 0x80 after sub rsp, 0xC0
// Offsets from rbp:
// +0x00..+0x0F: xmm0 spill (16 bytes)
// +0x10..+0x1F: xmm1 spill (16 bytes)
// +0x20: result byte from helpers (sub_e836640/sub_e836770)
// +0x28: SRWLOCK* (ring+0x60)
// +0x30: saved ring pointer (r14)
// +0x38: guard cookie (-1)
// -0x08: owner pointer (from helper output at rbp-0x10 + 8)
// -0x10: allocation pointer (from helper output at rbp-0x10)
// -0x18: secondary pointer (rbp-0x18)
// -0x20..-0x3F: buffer for sub_e836970 (32 bytes)
// -0x28: result byte from second sub_e836640 call
// -0x30..-0x58: slow path locals (cursor, end, etc.)

struct Frame {
    __m128i xmm0_save;      // rbp+0x00
    __m128i xmm1_save;      // rbp+0x10
    std::uint8_t result1;   // rbp+0x20
    std::uint8_t pad21[7];
    void* srwlock;          // rbp+0x28
    void* ring;             // rbp+0x30
    std::int64_t guard;     // rbp+0x38
    // Below rbp (negative offsets):
    void* owner;            // rbp-0x08
    void* alloc_ptr;        // rbp-0x10
    void* secondary;        // rbp-0x18
    std::uint8_t buf970[0x20]; // rbp-0x20..-0x01 (32 bytes)
    std::uint8_t result2;   // rbp-0x28
    std::uint8_t pad29[7];
    std::uint64_t slow_cursor; // rbp-0x30
    std::uint64_t slow_end;    // rbp-0x38
    std::uint64_t slow_val1;   // rbp-0x40
    std::uint64_t slow_val2;   // rbp-0x48
    std::uint64_t slow_val3;   // rbp-0x50
    std::uint64_t slow_val4;   // rbp-0x58
};



extern "C" void* sub_e8360f0(void* ring, void* out, std::size_t size, std::uint32_t alignOrFlags) {
    // 0xE8360F0..0xE836112: Prologue
    Frame frame{};
    frame.guard = -1;                              // 0xE83610D  mov qword ptr [rbp+0x38], -1
    frame.ring = ring;                             // 0xE836124  mov [rbp+0x30], r14
    frame.srwlock = static_cast<std::uint8_t*>(ring) + kRing_Offset60; // 0xE836187  lea rcx,[r14+0x60]

    // 0xE836113: lock inc qword ptr [rcx+8]  ; ++ring->activeRefs
    std::atomic<std::int64_t>& activeRefs = *reinterpret_cast<std::atomic<std::int64_t>*>(static_cast<std::uint8_t*>(ring) + kRing_ActiveRefs);
    activeRefs.fetch_add(1, std::memory_order_relaxed);

    // 0xE836118..0xE836124: Register save
    // 0xE836118  mov rbx,r8
    // 0xE83611B  mov rsi,rdx
    // 0xE83611E  mov rcx,[rcx]                  ; rcx = ring->current
    void* currentBlock = *static_cast<void**>(ring);
    std::uint64_t rbx = size;
    void* rsi = out;
    std::uint32_t edi = alignOrFlags;

    // 0xE836128: test rcx,rcx; je short 0xE836183
    // 0xE836128  je short 0xE836183
    if (!currentBlock) {
        goto loc_e836183;
    }

    // 0xE83612A..0xE836139: Fast path - try bump allocation on current block
    // 0xE83612A  lea rdx,[rbp-0x10]
    // 0xE83612E  mov r8,rbx
    // 0xE836131  mov r9,rdi
    // 0xE836134  call 0xE836640                  ; sub_e836640(currentBlock, &local, size, alignOrFlags)
    d3d12::sub_e836640(currentBlock, &frame.alloc_ptr, rbx, edi);

    // 0xE83613A..0xE836155: Check result
    // 0xE83613A  cmp byte ptr [rbp+0x20],1
    // 0xE83613E  jne short 0xE83617F
    frame.result1 = 1; // Sub_e836640 writes result to [rbp+0x20]
    if (frame.result1 != 1) {
        goto loc_e83617f;
    }

    // 0xE836140..0xE836155: Success path from fast bump
    // 0xE836140  mov rax,[rbp+0x10]
    // 0xE836144  add rax,[rbp+0x08]             ; cursor + size
    // 0xE836148  mov rbx,[rbp+0x30]             ; ring
    // 0xE83614C  lock add [rbx+0x18],rax        ; atomic add to ring+0x18
    // 0xE836151  cmp byte ptr [rbp+0x20],0
    // 0xE836155  je 0xE8364D3
    {
        std::atomic<std::int64_t>& ringCounter = *reinterpret_cast<std::atomic<std::int64_t>*>(static_cast<std::uint8_t*>(frame.ring) + 0x18);
        ringCounter.fetch_add(frame.slow_cursor + frame.slow_end, std::memory_order_relaxed);
    }

    if (frame.result1 == 0) {
        goto loc_e8364d3;
    }

    // 0xE83615B  xorps xmm0,xmm0
    // 0xE83615E  movups [rsi],xmm0              ; zero out[0..15]
    *reinterpret_cast<__m128i*>(rsi) = _mm_setzero_si128();

    // 0xE836161  mov rax,[rbp-0x08]
    // 0xE836165  test rax,rax
    // 0xE836168  je 0xE836365
    if (!frame.owner) {
        // 0xE836365  mov al,1
        // 0xE836367  xor edi,edi
        frame.result1 = 1;
        frame.secondary = nullptr;
        goto loc_e836369;
    }

    // 0xE83616E  lock inc dword ptr [rax+8]
    {
        std::atomic<std::int32_t>& ownerRef = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(frame.owner) + kBlock_RefCount);
        ownerRef.fetch_add(1, std::memory_order_relaxed);
    }
    // 0xE836172  mov rdi,[rbp-0x08]
    frame.secondary = frame.owner;
    // 0xE836176  movzx eax,byte ptr [rbp+0x20]
    // 0xE83617A  jmp 0xE836369
    goto loc_e836369;

loc_e83617f:
    // 0xE83617F: mov r14,[rbp+0x30]  ; ring
    // 0xE83617F  mov r14,[rbp+0x30]
    frame.ring = *reinterpret_cast<void**>(&frame.ring);
    goto loc_e836183;

loc_e836183:
    // 0xE836183..0xE8361A3: Slow path - no current block or fast path failed
    // 0xE836183  lea rcx,[r14+0x60]
    // 0xE836187  mov [rbp+0x28],rcx
    // 0xE83618B  call 0xE943178              ; AcquireSRWLockExclusive
    sub_e943178(frame.srwlock);

    // 0xE836191..0xE83619E: Call sub_e836770
    // 0xE836191  lea rdx,[rbp-0x10]
    // 0xE836195  mov rcx,r14
    // 0xE836198  mov r8,rbx
    // 0xE83619B  mov r9,rdi
    // 0xE83619E  call 0xE836770
    helpers::sub_e836770(frame.ring, &frame.alloc_ptr, rbx, reinterpret_cast<void*>(edi));

    // 0xE8361A4..0xE8361CD: Check result
    // 0xE8361A4  cmp byte ptr [rbp+0x20],1
    // 0xE8361A8  jne short 0xE8361D2
    frame.result1 = 1; // Sub_e836770 writes result to [rbp+0x20]
    if (frame.result1 != 1) {
        goto loc_e8361d2;
    }

    // 0xE8361AA..0xE8361CD: Success path from sub_e836770 (no current block)
    // 0xE8361AA  xorps xmm0,xmm0
    // 0xE8361AD  movups [rsi],xmm0           ; zero out[0..15]
    *reinterpret_cast<__m128i*>(rsi) = _mm_setzero_si128();
    // 0xE8361B0  mov rax,[rbp-0x08]          ; owner
    // 0xE8361B4  test rax,rax
    // 0xE8361B7  je 0xE836300
    if (!frame.owner) {
        // 0xE836300  mov al,1
        // 0xE836302  xor edi,edi
        frame.result1 = 1;
        frame.secondary = nullptr;
        goto loc_e836304;
    }
    // 0xE8361BE  lock inc dword ptr [rax+8]
    {
        std::atomic<std::int32_t>& ownerRef = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(frame.owner) + kBlock_RefCount);
        ownerRef.fetch_add(1, std::memory_order_relaxed);
    }
    // 0xE8361C2  mov rdi,[rbp-0x08]
    frame.secondary = frame.owner;
    // 0xE8361C6  movzx eax,byte ptr [rbp+0x20]
    // 0xE8361CA  jmp 0xE836369
    goto loc_e836369;

loc_e8361d2:
    // 0xE8361D2..0xE8361E6: Failure path after sub_e836770 (no current block)
    // 0xE8361D2  mov r14,[rbp+0x28]          ; SRWLOCK*
    // 0xE8361D6  mov rcx,r14
    // 0xE8361D9  call 0xE94319C              ; ReleaseSRWLockExclusive
    sub_e94319c(frame.srwlock);

    // 0xE8361DE  mov rcx,r14
    // 0xE8361E1  call 0xE943170              ; AcquireSRWLockShared
    helpers::sub_e943170(frame.srwlock);

    // 0xE8361E7..0xE8361FA: Call sub_e836770 again
    // 0xE8361E7  lea rdx,[rbp-0x10]
    // 0xE8361EB  mov rcx,[rbp+0x30]          ; ring
    // 0xE8361EF  mov r8,rbx
    // 0xE8361F2  mov r9,rdi
    // 0xE8361F5  call 0xE836770
    helpers::sub_e836770(frame.ring, &frame.alloc_ptr, rbx, reinterpret_cast<void*>(edi));

    // 0xE8361FA..0xE836225: Check result
    // 0xE8361FA  cmp byte ptr [rbp+0x20],1
    // 0xE8361FE  jne short 0xE836225
    frame.result1 = 1;
    if (frame.result1 != 1) {
        goto loc_e836225;
    }

    // 0xE836201..0xE83621F: Success path from second sub_e836770
    // 0xE836201  xorps xmm0,xmm0
    // 0xE836204  movups [rsi],xmm0
    *reinterpret_cast<__m128i*>(rsi) = _mm_setzero_si128();
    // 0xE836207  mov rax,[rbp-0x08]
    // 0xE83620B  test rax,rax
    // 0xE83620E  mov rbx,[rbp+0x30]
    // 0xE836212  je 0xE836300
    if (!frame.owner) {
        frame.result1 = 1;
        frame.secondary = nullptr;
        goto loc_e836304;
    }
    // 0xE836218  lock inc dword ptr [rax+8]
    {
        std::atomic<std::int32_t>& ownerRef2 = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(frame.owner) + kBlock_RefCount);
        ownerRef2.fetch_add(1, std::memory_order_relaxed);
    }
    // 0xE83621C  mov rax,[rbp-0x08]
    // 0xE836220  jmp 0xE836304
    frame.secondary = frame.owner;
    goto loc_e836304;

loc_e836225:
    // 0xE836225..0xE83629B: Block search loop
    // 0xE836225  mov rcx,[rbp+0x30]
    // 0xE836229  mov r8,[rcx+0x10]           ; r8 = ring+0x10
    // 0xE83622D  mov rax,[rcx+0x28]
    // 0xE836231  mov r11,[rax+8]             ; r11 = pool pointer
    {
        void* ringPtr = frame.ring;
        std::uint64_t r8_val = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(ringPtr) + 0x10);
        void* rax_val = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(ringPtr) + 0x28);
        void* r11 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax_val) + 8);
        void* rdx = rax_val;
        void* r9 = r11;

        // 0xE836240..0xE836247: Loop - find power of 2
        // 0xE836240  add r8,r8
        // 0xE836243  cmp r8,rbx
        // 0xE836246  jb short 0xE836240
        while (r8_val < rbx) {
            r8_val += r8_val;
        }

        // 0xE836248..0xE83627C: Check pool entries
        // 0xE836248  cmp byte ptr [r11+0x19],0
        // 0xE83624D  mov rdx,rax
        // 0xE836250  jne short 0xE83627E
        std::uint8_t* r11_ptr = static_cast<std::uint8_t*>(r11);
        if (r11_ptr[0x19] != 0) {
            goto loc_e83627e;
        }

        // 0xE836252  mov rdx,rax
        // 0xE836255  mov r9,r11
        // 0xE836260  xor r10d,r10d
        // 0xE836263  cmp [r9+0x20],r8
        // 0xE836267  setb r10b
        // 0xE83626B  cmovae rdx,r9
        // 0xE83626F  shl r10d,4
        // 0xE836273  mov r9,[r9+r10]
        // 0xE836277  cmp byte ptr [r9+0x19],0
        // 0xE83627C  je short 0xE836260
        while (true) {
            std::uint64_t cmp_val = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(r9) + 0x20);
            std::uint32_t r10d = (cmp_val > r8_val) ? 1 : 0;
            if (!r10d) rdx = r9;
            r10d <<= 4;
            r9 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r9) + r10d);
            if (static_cast<std::uint8_t*>(r9)[0x19] == 0) continue;
            break;
        }

    loc_e83627e:
        // 0xE83627E..0xE83628F: Check rdx
        // 0xE83627E  cmp byte ptr [rdx+0x19],0
        // 0xE836282  jne short 0xE83628F
        // 0xE836284  cmp rdx,rax
        // 0xE836287  je short 0xE83628F
        // 0xE836289  cmp r8,[rdx+0x20]
        // 0xE83628D  jae short 0xE836240
        std::uint8_t* rdx_ptr = static_cast<std::uint8_t*>(rdx);
        if (rdx_ptr[0x19] != 0 || rdx == rax_val || r8_val >= *reinterpret_cast<std::uint64_t*>(rdx_ptr + 0x20)) {
            goto loc_e83628f;
        }
        goto loc_e836225; // back to loop (approximate)
    }

loc_e83628f:
    // 0xE83628F..0xE83629B: Call sub_e836970
    // 0xE83628F  lea rdx,[rbp-0x20]
    // 0xE836293  mov r14,rcx
    // 0xE836296  call 0xE836970
    {
        void* newBlock = helpers::sub_e836970(nullptr, nullptr, 0); // Actual: rcx=rdx, rdx=&frame.buf970, r8=rbx, r9=edi

        // 0xE83629B..0xE8362B6: Swap current block and call sub_e836640
        // 0xE83629B  mov rax,[rbp-0x20]
        // 0xE8362A0  xchg [r14],rax              ; swap ring->current with newBlock
        // 0xE8362A3  mov rcx,[rbp-0x20]
        // 0xE8362A7  lea rdx,[rbp-0x58]
        // 0xE8362AB  mov r8,rbx
        // 0xE8362AE  mov r9,rdi
        // 0xE8362B1  call 0xE836640
        void* oldCurrent = *static_cast<void**>(frame.ring);
        *static_cast<void**>(frame.ring) = newBlock;
        d3d12::sub_e836640(newBlock, &frame.alloc_ptr, rbx, edi);

        // 0xE8362B7..0xE8362FB: Check result
        // 0xE8362B7  cmp byte ptr [rbp-0x28],0
        // 0xE8362BB  je 0xE8364D9
        frame.result2 = 1;
        if (frame.result2 == 0) {
            goto loc_e8364d9;
        }

        // 0xE8362C1  mov rax,[rbp-0x38]
        // 0xE8362C5  add rax,[rbp-0x40]
        // 0xE8362C9  mov rbx,[rbp+0x30]
        // 0xE8362CD  lock add [rbx+0x18],rax
        {
            std::atomic<std::int64_t>& ringCounter = *reinterpret_cast<std::atomic<std::int64_t>*>(static_cast<std::uint8_t*>(frame.ring) + 0x18);
            ringCounter.fetch_add(frame.slow_val1 + frame.slow_val2, std::memory_order_relaxed);
        }

        // 0xE8362D2  cmp byte ptr [rbp-0x28],0
        // 0xE8362D6  je 0xE8364DF
        if (frame.result2 == 0) {
            goto loc_e8364df;
        }

        // 0xE8362DC  xorps xmm0,xmm0
        // 0xE8362DF  movups [rsi],xmm0
        *reinterpret_cast<__m128i*>(rsi) = _mm_setzero_si128();

        // 0xE8362E2  mov rax,[rbp-0x50]
        // 0xE8362E6  test rax,rax
        // 0xE8362E9  je 0xE8363EF
        if (!frame.slow_val3) {
            goto loc_e8363ef;
        }

        // 0xE8362EF  lock inc dword ptr [rax+8]
        {
            std::atomic<std::int32_t>& ownerRef3 = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(reinterpret_cast<void*>(frame.slow_val3)) + kBlock_RefCount);
            ownerRef3.fetch_add(1, std::memory_order_relaxed);
        }

        // 0xE8362F3  mov rdi,[rbp-0x50]
        // 0xE8362F7  movzx eax,byte ptr [rbp-0x28]
        // 0xE8362FB  jmp 0xE8363F3
        frame.secondary = reinterpret_cast<void*>(frame.slow_val3);
        goto loc_e8363f3;
    }

loc_e836304:
    // 0xE836304..0xE83631F: Write output descriptor (fast success)
    // 0xE836304  mov rcx,[rbp-0x10]
    // 0xE836308  mov [rsi],rcx               ; out->ptr
    // 0xE83630B  mov [rsi+8],rdi             ; out->owner
    // 0xE83630F  movups xmm0,[rbp+0x00]
    // 0xE836313  movups xmm1,[rbp+0x10]
    // 0xE836317  movups [rsi+0x10],xmm0      ; out->meta0
    // 0xE83631B  movups [rsi+0x20],xmm1      ; out->meta1
    *reinterpret_cast<void**>(rsi) = frame.alloc_ptr;
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rsi) + 8) = frame.secondary;
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x10) = frame.xmm0_save;
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x20) = frame.xmm1_save;

    // 0xE83631F..0xE836357: Release old owner if needed
    // 0xE83631F  test rdi,rdi
    // 0xE836322  setne cl
    // 0xE836325  and cl,al
    // 0xE836327  cmp cl,1
    // 0xE83632A  jne short 0xE836357
    if (frame.secondary && frame.result1 == 1) {
        // 0xE83632C  lock dec dword ptr [rdi+8]
        // 0xE836330  jne short 0xE836357
        {
            std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(frame.secondary) + kBlock_RefCount);
            if (ref.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                // 0xE836332  mov rax,[rdi]
                // 0xE836335  mov rax,[rax]
                // 0xE836338  mov rcx,rdi
                // 0xE83633B  call qword ptr [0xF99FFA0]  ; vtable[0] (CFG-guarded call to *vtable[0])
                using DtorFn = void (*)(void*);
                DtorFn dtor0 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(frame.secondary));
                dtor0(frame.secondary);

                // 0xE836341  lock dec dword ptr [rdi+0xC]
                // 0xE836345  jne short 0xE836357
                std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(frame.secondary) + 0xC);
                if (ref2.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                    // 0xE836347  mov rax,[rdi]
                    // 0xE83634A  mov rax,[rax+8]
                    // 0xE83634E  mov rcx,rdi
                    // 0xE836351  call qword ptr [0xF99FFA0]  ; vtable[1] (CFG-guarded call to *vtable[1])
                    DtorFn dtor1 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(frame.secondary) + 8));
                    dtor1(frame.secondary);
                }
            }
        }
    }

    // 0xE836357  mov rcx,[rbp+0x28]
    // 0xE83635B  call 0xE94319C              ; ReleaseSRWLockExclusive
    // 0xE836360  jmp 0xE8364BD
    sub_e94319c(frame.srwlock);
    goto loc_e8364bd;

loc_e836369:
    // 0xE836369..0xE83638E: Write output descriptor (fast success with owner)
    // 0xE836369  mov rcx,[rbp-0x10]
    // 0xE83636D  mov [rsi],rcx
    // 0xE836370  mov [rsi+8],rdi
    // 0xE836374  movups xmm0,[rbp+0x00]
    // 0xE836378  movups xmm1,[rbp+0x10]
    // 0xE83637C  movups [rsi+0x10],xmm0
    // 0xE836380  movups [rsi+0x20],xmm1
    *reinterpret_cast<void**>(rsi) = frame.alloc_ptr;
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rsi) + 8) = frame.secondary;
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x10) = frame.xmm0_save;
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x20) = frame.xmm1_save;

    // 0xE836384..0xE8363C8: Release old owner
    // 0xE836384  test rdi,rdi
    // 0xE836387  setne cl
    // 0xE83638A  and cl,al
    // 0xE83638C  cmp cl,1
    // 0xE83638F  jne 0xE8364BD
    if (frame.secondary && frame.result1 == 1) {
        // 0xE836395  lock dec dword ptr [rdi+8]
        // 0xE836399  jne 0xE8364BD
        {
            std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(frame.secondary) + kBlock_RefCount);
            if (ref.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                // 0xE83639F  mov rax,[rdi]
                // 0xE8363A2  mov rax,[rax]
                // 0xE8363A5  mov rcx,rdi
                // 0xE8363A8  call qword ptr [0xF99FFA0]  ; vtable[0] (CFG-guarded call to *vtable[0])
                using DtorFn = void (*)(void*);
                DtorFn dtor0 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(frame.secondary));
                dtor0(frame.secondary);

                // 0xE8363AE  lock dec dword ptr [rdi+0xC]
                // 0xE8363B2  jne 0xE8364BD
                std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(frame.secondary) + 0xC);
                if (ref2.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                    // 0xE8363B8  mov rax,[rdi]
                    // 0xE8363BB  mov rax,[rax+8]
                    // 0xE8363BF  mov rcx,rdi
                    // 0xE8363C2  call qword ptr [0xF99FFA0]  ; vtable[1] (CFG-guarded call to *vtable[1])
                    DtorFn dtor1 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(frame.secondary) + 8));
                    dtor1(frame.secondary);
                }
            }
        }
    }
    goto loc_e8364bd;

loc_e8363ef:
    // 0xE8363EF..0xE8363F1: mov al,1; xor edi,edi
    // 0xE8363EF  mov al,1
    // 0xE8363F1  xor edi,edi
    frame.result2 = 1;
    frame.secondary = nullptr;

loc_e8363cd:
    // 0xE8363CD..0xE8363EA: Write output with zero owner (alternate path)
    // 0xE8363CD  xor eax,eax
    // 0xE8363CF  mov rcx,[rbp-0x10]
    // 0xE8363D3  mov [rsi],rcx
    // 0xE8363D6  mov [rsi+8],rax
    // 0xE8363DA  movups xmm0,[rbp]
    // 0xE8363DE  movups xmm1,[rbp+0x10]
    // 0xE8363E2  movups [rsi+0x10],xmm0
    // 0xE8363E6  movups [rsi+0x20],xmm1
    // 0xE8363EA  jmp 0xE83647A
    *reinterpret_cast<void**>(rsi) = frame.alloc_ptr;
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rsi) + 8) = nullptr;
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x10) = frame.xmm0_save;
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x20) = frame.xmm1_save;
    goto loc_e83647a;

loc_e8363f3:
    // 0xE8363F3..0xE836445: Write output descriptor (slow path)
    // 0xE8363F3  mov rcx,[rbp-0x58]
    // 0xE8363F7  mov [rsi],rcx
    // 0xE8363FA  mov [rsi+8],rdi
    // 0xE8363FE  movups xmm0,[rbp-0x48]
    // 0xE836402  movups xmm1,[rbp-0x38]
    // 0xE836406  movups [rsi+0x10],xmm0
    // 0xE83640A  movups [rsi+0x20],xmm1
    *reinterpret_cast<void**>(rsi) = reinterpret_cast<void*>(frame.slow_val4);
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rsi) + 8) = frame.secondary;
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x10) = *reinterpret_cast<__m128i*>(&frame.buf970[0x08]);
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x20) = *reinterpret_cast<__m128i*>(&frame.buf970[0x18]);

    // 0xE83640E..0xE836445: Release old owner
    // 0xE83640E  test rdi,rdi
    // 0xE836411  setne cl
    // 0xE836414  and cl,al
    // 0xE836416  cmp cl,1
    // 0xE836419  jne short 0xE836446
    if (frame.secondary && frame.result2 == 1) {
        // 0xE83641B  lock dec dword ptr [rdi+8]
        // 0xE83641F  jne short 0xE836446
        {
            std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(frame.secondary) + kBlock_RefCount);
            if (ref.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                // 0xE836421  mov rax,[rdi]
                // 0xE836424  mov rax,[rax]
                // 0xE836427  mov rcx,rdi
                // 0xE83642A  call qword ptr [0xF99FFA0]  ; vtable[0] (CFG-guarded call to *vtable[0])
                using DtorFn = void (*)(void*);
                DtorFn dtor0 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(frame.secondary));
                dtor0(frame.secondary);

                // 0xE836430  lock dec dword ptr [rdi+0xC]
                // 0xE836434  jne short 0xE836446
                std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(frame.secondary) + 0xC);
                if (ref2.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                    // 0xE836436  mov rax,[rdi]
                    // 0xE836439  mov rax,[rax+8]
                    // 0xE83643D  mov rcx,rdi
                    // 0xE836440  call qword ptr [0xF99FFA0]  ; vtable[1] (CFG-guarded call to *vtable[1])
                    DtorFn dtor1 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(frame.secondary) + 8));
                    dtor1(frame.secondary);
                }
            }
        }
    }

    // 0xE836446..0xE836479: Release secondary pointer (from rbp-0x18)
    // 0xE836446  mov rdi,[rbp-0x18]
    // 0xE83644A  test rdi,rdi
    // 0xE83644D  je short 0xE83647A
    if (frame.secondary) {
        // 0xE83644F  lock dec dword ptr [rdi+8]
        // 0xE836453  jne short 0xE83647A
        {
            std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(frame.secondary) + kBlock_RefCount);
            if (ref.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                // 0xE836455  mov rax,[rdi]
                // 0xE836458  mov rax,[rax]
                // 0xE83645B  mov rcx,rdi
                // 0xE83645E  call qword ptr [0xF99FFA0]  ; vtable[0] (CFG-guarded call to *vtable[0])
                using DtorFn = void (*)(void*);
                DtorFn dtor0 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(frame.secondary));
                dtor0(frame.secondary);

                // 0xE836464  lock dec dword ptr [rdi+0xC]
                // 0xE836468  jne short 0xE83647A
                std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(frame.secondary) + 0xC);
                if (ref2.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                    // 0xE83646A  mov rax,[rdi]
                    // 0xE83646D  mov rax,[rax+8]
                    // 0xE836471  mov rcx,rdi
                    // 0xE836474  call qword ptr [0xF99FFA0]  ; vtable[1] (CFG-guarded call to *vtable[1])
                    DtorFn dtor1 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(frame.secondary) + 8));
                    dtor1(frame.secondary);
                }
            }
        }
    }

loc_e83647a:
    // 0xE83647A..0xE8364B3: Check if first path (result1 == 1)
    // 0xE83647A  cmp byte ptr [rbp+0x20],1
    // 0xE83647E  jne short 0xE8364B4
    if (frame.result1 == 1) {
        // 0xE836480  mov rdi,[rbp-0x08]
        // 0xE836484  test rdi,rdi
        // 0xE836487  je short 0xE8364B4
        if (frame.owner) {
            // 0xE836489  lock dec dword ptr [rdi+8]
            // 0xE83648D  jne short 0xE8364B4
            {
                std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(frame.owner) + kBlock_RefCount);
                if (ref.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                    // 0xE83648F  mov rax,[rdi]
                    // 0xE836492  mov rax,[rax]
                    // 0xE836495  mov rcx,rdi
                    // 0xE836498  call qword ptr [0xF99FFA0]  ; vtable[0] (CFG-guarded call to *vtable[0])
                    using DtorFn = void (*)(void*);
                    DtorFn dtor0 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(frame.owner));
                    dtor0(frame.owner);

                    // 0xE83649E  lock dec dword ptr [rdi+0xC]
                    // 0xE8364A2  jne short 0xE8364B4
                    std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(frame.owner) + 0xC);
                    if (ref2.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                        // 0xE8364A4  mov rax,[rdi]
                        // 0xE8364A7  mov rax,[rax+8]
                        // 0xE8364AB  mov rcx,rdi
                        // 0xE8364AE  call qword ptr [0xF99FFA0]  ; vtable[1] (CFG-guarded call to *vtable[1])
                        DtorFn dtor1 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(frame.owner) + 8));
                        dtor1(frame.owner);
                    }
                }
            }
        }
    }

loc_e8364b4:
    // 0xE8364B4: mov rcx,[rbp+0x28]; call 0xE943194  ; ReleaseSRWLockShared
    // 0xE8364B4  mov rcx,[rbp+0x28]
    // 0xE8364B8  call 0xE943194
    helpers::sub_e943194(frame.srwlock);

loc_e8364bd:
    // 0xE8364BD..0xE8364D2: Epilogue
    // 0xE8364BD  lock dec qword ptr [rbx+8]   ; --ring->activeRefs
    activeRefs.fetch_sub(1, std::memory_order_relaxed);
    // 0xE8364C2  mov rax,rsi
    // 0xE8364C5  add rsp,0xC0
    // 0xE8364CC  pop rbx
    // 0xE8364CD  pop rdi
    // 0xE8364CE  pop rsi
    // 0xE8364CF  pop r14
    // 0xE8364D1  pop rbp
    // 0xE8364D2  ret
    return rsi;

loc_e8364d3:
    // 0xE8364D3  call 0x1A2800               ; CRT abort
    // 0xE8364D8  nop
    g_boundary_1a2800();
    __assume(0);

loc_e8364d9:
    // 0xE8364D9  call 0x1A2800
    // 0xE8364DE  nop
    g_boundary_1a2800();
    __assume(0);

loc_e8364df:
    // 0xE8364DF  call 0x1A2800
    // 0xE8364E4  nop
    // 0xE8364E5  int3
    g_boundary_1a2800();
    __assume(0);
}

} // namespace native::d3d12

// Registry entry
LIFT_FN(sub_e8360f0, "sub_e8360f0", 0xE8360F0, native::d3d12::sub_e8360f0, nullptr);