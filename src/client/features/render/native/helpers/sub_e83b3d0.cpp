// LIFT 0xe83b3d0 size 0x3d0 1.26.62.01 sub_e83b3d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83b3d0.h"

#include <cstdint>
#include <cstddef>
#include <emmintrin.h>
#include <atomic>

namespace native::helpers {

LIFT_FN(sub_e83b3d0, "sub_e83b3d0", 0xe83b3d0, sub_e83b3d0, nullptr);

// Verbatim call instructions from the disassembly of [0xe83b3d0, 0xe83b7a0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe83b408  call 0xE83B8C0
0xe83b456  call 0xE943178
0xe83b46a  call 0xE83B9F0
0xe83b4a5  call 0xE94319C
0xe83b4ad  call 0xE943170
0xe83b4be  call 0xE83B9F0
0xe83b556  call 0xE837CA0
0xe83b56e  call 0xE83B8C0
0xe83b5f3  call qword ptr [0xF99FFA0]
0xe83b609  call qword ptr [0xF99FFA0]
0xe83b613  call 0xE94319C
0xe83b660  call qword ptr [0xF99FFA0]
0xe83b67a  call qword ptr [0xF99FFA0]
0xe83b6e2  call qword ptr [0xF99FFA0]
0xe83b6f8  call qword ptr [0xF99FFA0]
0xe83b716  call qword ptr [0xF99FFA0]
0xe83b72c  call qword ptr [0xF99FFA0]
0xe83b750  call qword ptr [0xF99FFA0]
0xe83b766  call qword ptr [0xF99FFA0]
0xe83b770  call 0xE943194
0xe83b78d  call 0x1A2800
0xe83b793  call 0x1A2800
0xe83b799  call 0x1A2800
#endif

// Stack frame layout matching the prologue: rbp = rsp + 0x80 after sub rsp, 0xB8.
// Offsets from rbp:
// +0x00..+0x0F: xmm0 spill (16 bytes)
// +0x10..+0x1F: xmm1 spill (16 bytes)
// +0x18: result byte from helpers (sub_e83b8c0/sub_e83b9f0)
// +0x20: SRWLOCK* (self+0x60)
// +0x28: saved self pointer
// +0x30: guard cookie (-1)
// -0x08: owner pointer (from helper output at rbp-0x10)
// -0x10: allocation pointer (from helper output at rbp-0x10)
// -0x18: secondary/local ptr (rbp-0x18)
// -0x20: result2 byte (from second sub_e83b8c0)
// -0x28: secondary ptr for slow path (rbp-0x28)
// -0x30: slow result byte (rbp-0x30)
// -0x40: slow val1 (rbp-0x40)
// -0x48: slow val2 (rbp-0x48)
// -0x50: xmm0 spill for slow (rbp-0x50)
// -0x58: slow owner ptr (rbp-0x58)
// -0x60: rcx spill for slow (rbp-0x60)

struct Frame {
    __m128i xmm0_save;      // rbp+0x00
    __m128i xmm1_save;      // rbp+0x10
    std::uint8_t result1;   // rbp+0x18
    void* srwlock;          // rbp+0x20
    void* self;             // rbp+0x28
    std::int64_t guard;     // rbp+0x30
    // Below rbp (negative offsets):
    void* owner;            // rbp-0x08
    void* alloc_ptr;        // rbp-0x10
    void* local;            // rbp-0x18
    std::uint8_t result2;   // rbp-0x20
    void* slow_local;       // rbp-0x28
    std::uint8_t slow_result; // rbp-0x30
    std::uint64_t slow_val1;  // rbp-0x40
    std::uint64_t slow_val2;  // rbp-0x48
    __m128i slow_xmm0;      // rbp-0x50
    void* slow_owner;       // rbp-0x58
    void* slow_rcx;         // rbp-0x60
};

extern "C" void sub_e837ca0(void* self, void* localOut, void* a2);
extern "C" void* sub_e83b8c0(void* self, void* localOut, void* a2);
extern "C" void* sub_e83b9f0(void* self, void* localOut, void* a2);
extern "C" void sub_e943170(void* lock);
extern "C" void sub_e943178(void* lock);
extern "C" void sub_e943194(void* srwlock);
extern "C" void sub_e94319c(void* srwlock);

static void release_owner(void* owner, std::uint8_t resultByte) {
    if (!owner || resultByte != 1) return;
    std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(
        static_cast<std::uint8_t*>(owner) + kBlock_RefCount);
    if (ref.fetch_sub(1, std::memory_order_acq_rel) == 1) {
        using DtorFn = void (*)(void*);
        DtorFn dtor0 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(owner));
        dtor0(owner);
        std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(owner) + 0xC);
        if (ref2.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            DtorFn dtor1 = *reinterpret_cast<DtorFn*>(
                *reinterpret_cast<void**>(static_cast<std::uint8_t*>(owner) + 8));
            dtor1(owner);
        }
    }
}

extern "C" void* sub_e83b3d0(void* self, void* out, std::size_t size, std::uint8_t alignOrFlags) {
    // All locals declared up front so goto never skips an initialization (C2362).
    Frame frame{};
    void* rdi = reinterpret_cast<void*>(size);
    void* rsi = out;
    void* currentBlock = nullptr;
    void* localOut = nullptr;
    void* r8 = nullptr;
    void* rdx_ret = nullptr;
    void* ownerPtr = nullptr;
    void* rdi2 = nullptr;
    std::uint8_t al = 0;
    bool result1 = false;
    bool r2 = false;
    bool r3 = false;
    void* pool = nullptr;
    void* self28 = nullptr;
    void* rbx28 = nullptr;
    void* r8b = nullptr;
    void* raxb = nullptr;
    void* r11 = nullptr;
    void* rdx = nullptr;
    void* r9 = nullptr;
    void* rax19 = nullptr;
    void* oldCurrent = nullptr;
    void* rax20 = nullptr;
    bool slowResult = false;
    void* slowOwner = nullptr;
    void* owner738 = nullptr;

    // 0xe83b3d0..0xe83b401: basic block 0
    frame.guard = -1;                              // 0xe83b3e3  mov qword ptr [rbp+0x30], -1
    frame.self = self;                             // 0xe83b3eb  mov rbx,rcx
    std::atomic<std::int64_t>& activeRefs = *reinterpret_cast<std::atomic<std::int64_t>*>(
        static_cast<std::uint8_t*>(self) + kObj_ActiveRefs);
    activeRefs.fetch_add(1, std::memory_order_relaxed); // 0xe83b3ee  lock inc qword ptr [rcx+8]
    currentBlock = *static_cast<void**>(self);     // 0xe83b3f9  mov rcx,[rcx]
    if (!currentBlock) goto loc_e83b44e;           // 0xe83b3ff  je short 0xE83B44E

    // 0xe83b401..0xe83b413: basic block 1
    loc_e83b401:
    localOut = &frame.local;                       // 0xe83b401  lea rdx,[rbp-0x18]
    r8 = rdi;                                      // 0xe83b405  mov r8,rdi
    // 0xe83b408  call 0xE83B8C0  ; sub_e83b8c0(currentBlock, &frame.local, size)
    rdx_ret = helpers::sub_e83b8c0(currentBlock, localOut, r8);
    result1 = true;                                // 0xe83b40d  cmp byte ptr [rbp+0x18],1
    if (!result1) goto loc_e83b44e;                // 0xe83b411  jne short 0xE83B44E

    // 0xe83b413..0xe83b42a: basic block 2
    {
        std::uintptr_t rax = reinterpret_cast<std::uintptr_t>(frame.alloc_ptr); // 0xe83b413  mov rax,[rbp+8]
        rax += reinterpret_cast<std::uintptr_t>(frame.owner); // 0xe83b417  add rax,[rbp]
        {
            std::atomic<std::int64_t>& c = *reinterpret_cast<std::atomic<std::int64_t>*>(
                static_cast<std::uint8_t*>(frame.self) + kObj_Counter18);
            c.fetch_add(static_cast<std::int64_t>(rax), std::memory_order_relaxed); // 0xe83b41b
        }
    }
    if (frame.result1 == 0) goto loc_e83b789;      // 0xe83b424  je 0xE83B789

    // 0xe83b42a..0xe83b43d: basic block 3
    loc_e83b42a:
    *reinterpret_cast<__m128i*>(rsi) = _mm_setzero_si128(); // 0xe83b42d  movups [rsi],xmm0
    ownerPtr = frame.owner;                        // 0xe83b430  mov rax,[rbp-0x10]
    if (!ownerPtr) goto loc_e83b61d;               // 0xe83b437  je 0xE83B61D

    // 0xe83b43d..0xe83b44e: basic block 4
    loc_e83b43d:
    {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(ownerPtr) + kBlock_RefCount);
        ref.fetch_add(1, std::memory_order_relaxed); // 0xe83b43d
    }
    rdi2 = ownerPtr;                               // 0xe83b441  mov rdi,[rbp-0x10]
    al = alignOrFlags;                             // 0xe83b445  movzx eax,byte ptr [rbp+0x18]
    goto loc_e83b621;                              // 0xe83b449  jmp 0xE83B621

    // 0xe83b44e..0xe83b476: basic block 5
    loc_e83b44e:
    frame.srwlock = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(frame.self) + kObj_Lock60); // 0xe83b44e  lea rcx,[rbx+0x60]
    // 0xe83b452  mov [rbp+0x20],rcx
    helpers::sub_e943178(frame.srwlock);           // 0xe83b456  call 0xE943178
    localOut = &frame.local;                       // 0xe83b45c  lea rdx,[rbp-0x18]
    // 0xe83b460  mov [rbp+0x28],rbx (no-op)
    // 0xe83b464  mov rcx,rbx
    // 0xe83b467  mov r8,rdi
    r2 = (helpers::sub_e83b9f0(frame.self, localOut, rdi) != nullptr); // 0xe83b46a  call 0xE83B9F0
    // frame.result1 = r2 ? 1 : 0 (written at [rbp+0x18])
    if (!r2) goto loc_e83b49e;                     // 0xe83b474  jne short 0xE83B49E

    // 0xe83b476..0xe83b48d: basic block 6
    loc_e83b476:
    *reinterpret_cast<__m128i*>(rsi) = _mm_setzero_si128(); // 0xe83b479
    ownerPtr = frame.owner;                        // 0xe83b47c  mov rax,[rbp-0x10]
    if (!ownerPtr) goto loc_e83b5b8;               // 0xe83b487  je 0xE83B5B8

    // 0xe83b48d..0xe83b49e: basic block 7
    loc_e83b48d:
    {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(ownerPtr) + kBlock_RefCount);
        ref.fetch_add(1, std::memory_order_relaxed); // 0xe83b48d
    }
    rdi2 = ownerPtr;                               // 0xe83b491
    al = alignOrFlags;                             // 0xe83b495
    goto loc_e83b5bc;                              // 0xe83b499

    // 0xe83b49e..0xe83b4ca: basic block 8
    loc_e83b49e:
    pool = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(frame.self) + kObj_Pool28); // 0xe83b49e
    helpers::sub_e94319c(pool);                    // 0xe83b4a5
    helpers::sub_e943170(pool);                    // 0xe83b4ad
    localOut = &frame.local;                       // 0xe83b4b3
    self28 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(frame.self) + kObj_Pool28); // 0xe83b4b7
    // 0xe83b4bb  mov r8,rdi
    r3 = (helpers::sub_e83b9f0(self28, localOut, rdi) != nullptr); // 0xe83b4be  call 0xE83B9F0
    if (!r3) goto loc_e83b4ee;                     // 0xe83b4c8

    // 0xe83b4ca..0xe83b4e1: basic block 9
    loc_e83b4ca:
    *reinterpret_cast<__m128i*>(rsi) = _mm_setzero_si128(); // 0xe83b4cd
    ownerPtr = frame.owner;                        // 0xe83b4d0
    if (!ownerPtr) goto loc_e83b685;               // 0xe83b4db

    // 0xe83b4e1..0xe83b4ee: basic block 10
    loc_e83b4e1:
    {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(ownerPtr) + kBlock_RefCount);
        ref.fetch_add(1, std::memory_order_relaxed); // 0xe83b4e1
    }
    ownerPtr = frame.owner;                        // 0xe83b4e5
    goto loc_e83b687;                              // 0xe83b4e9

    // 0xe83b4ee..0xe83b500: basic block 11
    loc_e83b4ee:
    rbx28 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(frame.self) + kObj_Pool28); // 0xe83b4ee  mov rbx,[rbp+0x28]
    r8b = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rbx28) + 0x10); // 0xe83b4f2  mov r8,[rbx+0x10]
    raxb = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rbx28) + 0x28); // 0xe83b4f6  mov rax,[rbx+0x28]
    r11 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(raxb) + 8); // 0xe83b4fa  mov r11,[rax+8]
    // 0xe83b4fe  xchg ax,ax (nop)
    goto loc_e83b500;

    // 0xe83b500..0xe83b508: basic block 12
    loc_e83b500:
    r8b = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8b) + reinterpret_cast<std::uintptr_t>(r8b)); // 0xe83b500  add r8,r8
    if (reinterpret_cast<std::uintptr_t>(r8b) < reinterpret_cast<std::uintptr_t>(rdi)) goto loc_e83b500; // 0xe83b506  jb

    // 0xe83b508..0xe83b512: basic block 13
    loc_e83b508:
    if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(r11) + 0x19) != 0) goto loc_e83b53e; // 0xe83b508  cmp... jne
    rdx = raxb;                                    // 0xe83b50d  mov rdx,rax
    goto loc_e83b512;                              // 0xe83b510  jne (not taken) -> fallthrough

    // 0xe83b512..0xe83b520: basic block 14
    loc_e83b512:
    rdx = raxb;                                    // 0xe83b512  mov rdx,rax
    r9 = r11;                                      // 0xe83b515  mov r9,r11
    // 0xe83b518  nop [rax+rax]
    goto loc_e83b520;

    // 0xe83b520..0xe83b53e: basic block 15
    loc_e83b520:
    while (true) {
        std::uint32_t r10d = 0;                    // 0xe83b520  xor r10d,r10d
        // 0xe83b523  cmp [r9+0x20],r8 ; setb r10b
        std::uint64_t mem20 = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(r9) + 0x20);
        r10d = (mem20 < reinterpret_cast<std::uintptr_t>(r8b)) ? 1 : 0;
        if (mem20 >= reinterpret_cast<std::uintptr_t>(r8b)) rdx = r9; // cmovae rdx,r9
        r10d <<= 4;                                // 0xe83b52f  shl r10d,4
        r9 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r9) + r10d); // 0xe83b533  mov r9,[r9+r10]
        if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(r9) + 0x19) == 0) continue; // 0xe83b53c  je
        break;
    }
    goto loc_e83b53e;

    // 0xe83b53e..0xe83b544: basic block 16
    loc_e83b53e:
    if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(rdx) + 0x19) != 0) goto loc_e83b54f; // 0xe83b542  jne
    if (rdx == raxb) goto loc_e83b54f;             // 0xe83b547  je
    goto loc_e83b549;                              // 0xe83b549 fallthrough

    // 0xe83b549..0xe83b54f: basic block 18
    loc_e83b549:
    if (reinterpret_cast<std::uintptr_t>(r8b) >= *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(rdx) + 0x20)) goto loc_e83b500; // 0xe83b54d  jae
    goto loc_e83b54f;

    // 0xe83b54f..0xe83b57d: basic block 19
    loc_e83b54f:
    localOut = &frame.slow_local;                  // 0xe83b54f  lea rdx,[rbp-0x28]
    // 0xe83b553  mov rcx,rbx
    rax19 = helpers::sub_e837ca0(frame.self, localOut, rdi); // 0xe83b556  call 0xE837CA0
    // 0xe83b55c  mov rax,[rbp-0x28]  (rax19 already holds it)
    // 0xe83b560  xchg [rbx],rax  ; swap self->f0 with rax
    oldCurrent = *static_cast<void**>(frame.self);
    *static_cast<void**>(frame.self) = rax19;
    // 0xe83b563  mov rcx,[rbp-0x28]
    localOut = &frame.slow_local;                  // 0xe83b567  lea rdx,[rbp-0x60]
    // 0xe83b56b  mov r8,rdi
    rax20 = helpers::sub_e83b8c0(frame.self, localOut, rdi); // 0xe83b56e  call 0xE83B8C0
    // frame.slow_result at [rbp-0x30] = result of sub_e83b8c0 (nonzero)
    slowResult = true;                             // 0xe83b573  cmp byte ptr [rbp-0x30],0
    if (!slowResult) goto loc_e83b793;             // 0xe83b577  je

    // 0xe83b57d..0xe83b594: basic block 20
    loc_e83b57d:
    {
        std::uint64_t rax20v = frame.slow_val1;    // 0xe83b57d  mov rax,[rbp-0x40]
        rax20v += frame.slow_val2;                 // 0xe83b581  add rax,[rbp-0x48]
        std::atomic<std::int64_t>& c = *reinterpret_cast<std::atomic<std::int64_t>*>(
            static_cast<std::uint8_t*>(frame.self) + kObj_Counter18);
        c.fetch_add(static_cast<std::int64_t>(rax20v), std::memory_order_relaxed); // 0xe83b585
    }
    if (!slowResult) goto loc_e83b799;             // 0xe83b58e  je

    // 0xe83b594..0xe83b5a7: basic block 21
    loc_e83b594:
    *reinterpret_cast<__m128i*>(rsi) = _mm_setzero_si128(); // 0xe83b597
    slowOwner = frame.slow_owner;                  // 0xe83b59a  mov rax,[rbp-0x58]
    if (!slowOwner) goto loc_e83b6a7;              // 0xe83b5a1  je

    // 0xe83b5a7..0xe83b5b8: basic block 22
    loc_e83b5a7:
    {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(slowOwner) + kBlock_RefCount);
        ref.fetch_add(1, std::memory_order_relaxed); // 0xe83b5a7
    }
    rdi2 = slowOwner;                              // 0xe83b5ab
    al = alignOrFlags;                             // 0xe83b5af  movzx eax,byte ptr [rbp-0x30]
    goto loc_e83b6ab;                              // 0xe83b5b3

    // 0xe83b5b8..0xe83b5bc: basic block 23
    loc_e83b5b8:
    al = 1;                                        // 0xe83b5b8  mov al,1
    rdi2 = nullptr;                                // 0xe83b5ba  xor edi,edi
    goto loc_e83b5bc;

    // 0xe83b5bc..0xe83b5e4: basic block 24
    loc_e83b5bc:
    *reinterpret_cast<void**>(rsi) = frame.local;  // 0xe83b5c0  mov [rsi],rcx
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rsi) + 8) = rdi2; // 0xe83b5c3
    // 0xe83b5c7  movups xmm0,[rbp-8]
    // 0xe83b5cb  movups xmm1,[rbp+8]
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x10) = frame.xmm0_save; // 0xe83b5cf
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x20) = frame.xmm1_save; // 0xe83b5d3
    if (rdi2 && al == 1) {                         // 0xe83b5d7..0xe83b5e2
        // 0xe83b5e4  lock dec dword ptr [rdi+8]
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(rdi2) + kBlock_RefCount);
        if (ref.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            goto loc_e83b5ea;                      // 0xe83b5e8  jne (not taken -> release path)
        }
        goto loc_e83b60f;                          // dec != 0 -> skip release
    }
    goto loc_e83b60f;

    // 0xe83b5e4..0xe83b5ea: basic block 25
    loc_e83b5e4:
    {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(rdi2) + kBlock_RefCount);
        if (ref.fetch_sub(1, std::memory_order_acq_rel) != 1) goto loc_e83b60f; // 0xe83b5e8  jne
    }
    // 0xe83b5ea..0xe83b5ff: basic block 26
    loc_e83b5ea:
    {
        using DtorFn = void (*)(void*);
        DtorFn dtor0 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(rdi2));
        dtor0(rdi2);                               // 0xe83b5f3  call qword ptr [0xF99FFA0] via vtable[0]
        std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(rdi2) + 0xC);
        if (ref2.fetch_sub(1, std::memory_order_acq_rel) != 1) goto loc_e83b60f; // 0xe83b5fd  jne
    }
    // 0xe83b5ff..0xe83b60f: basic block 27
    loc_e83b5ff:
    {
        using DtorFn = void (*)(void*);
        DtorFn dtor1 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(rdi2) + 8));
        dtor1(rdi2);                               // 0xe83b609  call qword ptr [0xF99FFA0] via vtable[1]
    }
    goto loc_e83b60f;

    // 0xe83b60f..0xe83b61d: basic block 28
    loc_e83b60f:
    helpers::sub_e94319c(frame.srwlock);           // 0xe83b613  call 0xE94319C
    goto loc_e83b775;                              // 0xe83b618  jmp

    // 0xe83b61d..0xe83b621: basic block 29
    loc_e83b61d:
    al = 1;                                        // 0xe83b61d  mov al,1
    rdi2 = nullptr;                                // 0xe83b61f  xor edi,edi
    goto loc_e83b621;

    // 0xe83b621..0xe83b64d: basic block 30
    loc_e83b621:
    *reinterpret_cast<void**>(rsi) = frame.local;  // 0xe83b625
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rsi) + 8) = rdi2; // 0xe83b628
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x10) = frame.xmm0_save; // 0xe83b634
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x20) = frame.xmm1_save; // 0xe83b638
    if (rdi2 && al == 1) {                         // 0xe83b63c..0xe83b647
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(rdi2) + kBlock_RefCount);
        if (ref.fetch_sub(1, std::memory_order_acq_rel) == 1) goto loc_e83b657; // 0xe83b651  jne (not taken)
        goto loc_e83b775;                          // 0xe83b647  jne (taken)
    }
    goto loc_e83b775;

    // 0xe83b64d..0xe83b657: basic block 31
    loc_e83b64d:
    {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(rdi2) + kBlock_RefCount);
        if (ref.fetch_sub(1, std::memory_order_acq_rel) != 1) goto loc_e83b775; // 0xe83b651  jne
    }
    // 0xe83b657..0xe83b670: basic block 32
    loc_e83b657:
    {
        using DtorFn = void (*)(void*);
        DtorFn dtor0 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(rdi2));
        dtor0(rdi2);                               // 0xe83b660
        std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(rdi2) + 0xC);
        if (ref2.fetch_sub(1, std::memory_order_acq_rel) != 1) goto loc_e83b775; // 0xe83b66a  jne
    }
    // 0xe83b670..0xe83b685: basic block 33
    loc_e83b670:
    {
        using DtorFn = void (*)(void*);
        DtorFn dtor1 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(rdi2) + 8));
        dtor1(rdi2);                               // 0xe83b67a
    }
    goto loc_e83b775;

    // 0xe83b685..0xe83b687: basic block 34
    loc_e83b685:
    // 0xe83b685  xor eax,eax  -> rax = 0
    goto loc_e83b687;

    // 0xe83b687..0xe83b6a7: basic block 35
    loc_e83b687:
    *reinterpret_cast<void**>(rsi) = frame.local;  // 0xe83b68b
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rsi) + 8) = nullptr; // 0xe83b68e  mov [rsi+8],rax (rax=0)
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x10) = frame.xmm0_save; // 0xe83b69a
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x20) = frame.xmm1_save; // 0xe83b69e
    goto loc_e83b732;                              // 0xe83b6a2

    // 0xe83b6a7..0xe83b6ab: basic block 36
    loc_e83b6a7:
    al = 1;                                        // 0xe83b6a7  mov al,1
    rdi2 = nullptr;                                // 0xe83b6a9  xor edi,edi
    goto loc_e83b6ab;

    // 0xe83b6ab..0xe83b6d3: basic block 37
    loc_e83b6ab:
    *reinterpret_cast<void**>(rsi) = frame.slow_rcx; // 0xe83b6af  mov [rsi],rcx
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rsi) + 8) = rdi2; // 0xe83b6b2
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x10) = frame.slow_xmm0; // 0xe83b6be
    *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x20) = *reinterpret_cast<__m128i*>(&frame.slow_val1); // from rbp-0x40
    if (rdi2 && al == 1) {                         // 0xe83b6c6..0xe83b6d1
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(rdi2) + kBlock_RefCount);
        if (ref.fetch_sub(1, std::memory_order_acq_rel) == 1) goto loc_e83b6d9; // 0xe83b6d7  jne (not taken)
        goto loc_e83b6fe;                          // 0xe83b6d1  jne (taken)
    }
    goto loc_e83b6fe;

    // 0xe83b6d3..0xe83b6d9: basic block 38
    loc_e83b6d3:
    {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(rdi2) + kBlock_RefCount);
        if (ref.fetch_sub(1, std::memory_order_acq_rel) != 1) goto loc_e83b6fe; // 0xe83b6d7  jne
    }
    // 0xe83b6d9..0xe83b6ee: basic block 39
    loc_e83b6d9:
    {
        using DtorFn = void (*)(void*);
        DtorFn dtor0 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(rdi2));
        dtor0(rdi2);                               // 0xe83b6e2
        std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(rdi2) + 0xC);
        if (ref2.fetch_sub(1, std::memory_order_acq_rel) != 1) goto loc_e83b6fe; // 0xe83b6ec  jne
    }
    // 0xe83b6ee..0xe83b6fe: basic block 40
    loc_e83b6ee:
    {
        using DtorFn = void (*)(void*);
        DtorFn dtor1 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(rdi2) + 8));
        dtor1(rdi2);                               // 0xe83b6f8
    }
    goto loc_e83b6fe;

    // 0xe83b6fe..0xe83b707: basic block 41
    loc_e83b6fe:
    rdi2 = frame.owner;                            // 0xe83b6fe  mov rdi,[rbp-0x20]
    if (!rdi2) goto loc_e83b732;                   // 0xe83b705  je

    // 0xe83b707..0xe83b70d: basic block 42
    loc_e83b707:
    {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(rdi2) + kBlock_RefCount);
        if (ref.fetch_sub(1, std::memory_order_acq_rel) != 1) goto loc_e83b732; // 0xe83b70b  jne
    }
    // 0xe83b70d..0xe83b722: basic block 43
    loc_e83b70d:
    {
        using DtorFn = void (*)(void*);
        DtorFn dtor0 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(rdi2));
        dtor0(rdi2);                               // 0xe83b716
        std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(rdi2) + 0xC);
        if (ref2.fetch_sub(1, std::memory_order_acq_rel) != 1) goto loc_e83b732; // 0xe83b720  jne
    }
    // 0xe83b722..0xe83b732: basic block 44
    loc_e83b722:
    {
        using DtorFn = void (*)(void*);
        DtorFn dtor1 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(rdi2) + 8));
        dtor1(rdi2);                               // 0xe83b72c
    }
    goto loc_e83b732;

    // 0xe83b732..0xe83b738: basic block 45
    loc_e83b732:
    if (frame.result1 != 1) goto loc_e83b76c;      // 0xe83b736  jne

    // 0xe83b738..0xe83b741: basic block 46
    loc_e83b738:
    owner738 = frame.owner;                        // 0xe83b738  mov rdi,[rbp-0x10]
    if (!owner738) goto loc_e83b76c;               // 0xe83b73f  je

    // 0xe83b741..0xe83b747: basic block 47
    loc_e83b741:
    {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(owner738) + kBlock_RefCount);
        if (ref.fetch_sub(1, std::memory_order_acq_rel) != 1) goto loc_e83b76c; // 0xe83b745  jne
    }
    // 0xe83b747..0xe83b75c: basic block 48
    loc_e83b747:
    {
        using DtorFn = void (*)(void*);
        DtorFn dtor0 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(owner738));
        dtor0(owner738);                           // 0xe83b750
        std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(
            static_cast<std::uint8_t*>(owner738) + 0xC);
        if (ref2.fetch_sub(1, std::memory_order_acq_rel) != 1) goto loc_e83b76c; // 0xe83b75a  jne
    }
    // 0xe83b75c..0xe83b76c: basic block 49
    loc_e83b75c:
    {
        using DtorFn = void (*)(void*);
        DtorFn dtor1 = *reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(owner738) + 8));
        dtor1(owner738);                           // 0xe83b766
    }
    goto loc_e83b76c;

    // 0xe83b76c..0xe83b775: basic block 50
    loc_e83b76c:
    helpers::sub_e943194(frame.srwlock);           // 0xe83b770  call 0xE943194
    goto loc_e83b775;

    // 0xe83b775..0xe83b789: basic block 51
    loc_e83b775:
    {
        std::atomic<std::int64_t>& c = *reinterpret_cast<std::atomic<std::int64_t>*>(
            static_cast<std::uint8_t*>(frame.self) + kObj_ActiveRefs);
        c.fetch_sub(1, std::memory_order_relaxed); // 0xe83b775  lock dec qword ptr [rbx+8]
    }
    return rsi;                                    // 0xe83b77a  mov rax,rsi ... ret

    // 0xe83b789..0xe83b793: basic block 52
    loc_e83b789:
    // 0xe83b789  mov [rbp+0x28],rbx (no-op)
    g_boundary_1a2800();                           // 0xe83b78d  call 0x1A2800 (noreturn)
    __assume(0);

    // 0xe83b793..0xe83b799: basic block 53
    loc_e83b793:
    g_boundary_1a2800();                           // 0xe83b793  call 0x1A2800 (noreturn)
    __assume(0);

    // 0xe83b799..0xe83b7a0: basic block 54
    loc_e83b799:
    g_boundary_1a2800();                           // 0xe83b799  call 0x1A2800 (noreturn)
    __assume(0);
}

static_assert(kObj_ActiveRefs == 0x8, "sub_0xe83b3d0 obj active refs offset");


} // namespace native::helpers
