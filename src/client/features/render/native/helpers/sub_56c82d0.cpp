// LIFT 0x56c82d0 size 0x282 1.26.62.01 sub_56c82d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c82d0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <cstring>

namespace native::helpers {

static_assert(offsetof(sub_56c82d0_rcx, f70) == 0x70, "sub_56c82d0 layout rcx+0x70");
static_assert(offsetof(sub_56c82d0_rcx, f88) == 0x88, "sub_56c82d0 layout rcx+0x88");
static_assert(offsetof(sub_56c82d0_rcx, fc8) == 0xc8, "sub_56c82d0 layout rcx+0xc8");
static_assert(offsetof(sub_56c82d0_rcx, fdc) == 0xdc, "sub_56c82d0 layout rcx+0xdc");
static_assert(offsetof(sub_56c82d0_rcx, ff0) == 0xf0, "sub_56c82d0 layout rcx+0xf0");
static_assert(offsetof(sub_56c82d0_r9, f40) == 0x40, "sub_56c82d0 layout r9+0x40");
static_assert(offsetof(sub_56c82d0_r9, f50) == 0x50, "sub_56c82d0 layout r9+0x50");
static_assert(offsetof(sub_56c82d0_r9, f64) == 0x64, "sub_56c82d0 layout r9+0x64");

// sub_9bc830 (0x9BC830, boundary/alloc): allocator out-of-memory handler. Called with RCX = allocation size.
// sub_75720 (0x75720, boundary/stl): bad_array_new_length style handler. Called with RCX = offending size.
// Both are boundary functions: resolved through native::Boundary / SigManager, never declared extern here.
native::Boundary<void, std::uintptr_t> sub_9bc830("sub_9bc830");
native::Boundary<void, std::uintptr_t> sub_75720("sub_75720");

// vtable[slot] indirect call through the value the original leaves in RAX (the [0xF99FFA0] guarded
// indirect call is a tail forwarder to the vtable entry the caller loads into RAX).
using vtable_fn = void* (__cdecl*)(void*, std::uintptr_t);

static inline vtable_fn vtable_entry(void* object, std::ptrdiff_t slot_offset) {
    void* const vtable = *reinterpret_cast<void* volatile*>(object);
    return reinterpret_cast<vtable_fn>(*reinterpret_cast<void* volatile*>(reinterpret_cast<std::uint8_t*>(vtable) + slot_offset));
}

void* sub_56c82d0(void* self, void* a1, void* a2, void* a3) {
    auto* s = reinterpret_cast<sub_56c82d0_rcx*>(self);
    auto* a1x = reinterpret_cast<sub_56c82d0_rdx*>(a1);
    auto* a2x = reinterpret_cast<sub_56c82d0_r8*>(a2);
    auto* a3x = reinterpret_cast<sub_56c82d0_r9*>(a3);

    // 0x56c82d0..0x56c832e: basic block 0
    // 0x56c82f7  movups [rcx+0x18],xmm0   ; W a0+0x18
    // 0x56c82fb  movups [rcx+8],xmm0      ; W a0+0x8
    s->f18[0] = 0;
    s->f18[1] = 0;
    s->f8[0] = 0;
    s->f8[1] = 0;
    // 0x56c82ff  mov qword ptr [rcx+0x28],0xF   ; W a0+0x28
    s->f28 = 0xF;
    // 0x56c8307  mov qword ptr [rcx+0x30],0     ; W a0+0x30
    s->f30 = 0;
    // 0x56c830f  lea rax,[0xF25C940]   ; [data_f25c940]
    // 0x56c8316  mov [rcx],rax         ; W a0+0x0  (stored pointer is imageBase() + 0xF25C940)
    s->f0 = reinterpret_cast<void*>(imageBase() + 0xF25C940);
    // 0x56c8319  lea r15,[rcx+0x38]    ; R a0+0x38 (address of f38 taken)
    void* const r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(self) + 0x38);
    // 0x56c831d  mov qword ptr [rcx+0x70],0   ; W a0+0x70
    s->f70 = 0;
    // 0x56c8325  mov rcx,[rdx+0x38]     ; R a1+0x38
    // 0x56c8329  test rcx,rcx
    // 0x56c832c  je short 0x56C8374     ; -> if a1->f38 == 0 goto L_0x56c8374
    void* rcx = a1x->f38;
    void* rdi = nullptr;
    void* block = nullptr;
    std::uintptr_t rdx = 0;
    void* allocator = nullptr;
    vtable_fn alloc_fn = nullptr;
    if (rcx == nullptr) goto L_0x56c8374;

    // 0x56c832e..0x56c8336: basic block 1
    // 0x56c832e  mov rdi,rdx
    // 0x56c8331  cmp rcx,rdx
    // 0x56c8334  je short 0x56C833C     ; -> if a1->f38 == a1 goto L_0x56c833c
    rdi = a1;
    if (rcx == rdi) goto L_0x56c833c;

    // 0x56c8336..0x56c833c: basic block 2
    // 0x56c8336  mov [r14+0x70],rcx     ; W a0+0x70
    s->f70 = reinterpret_cast<std::uint64_t>(rcx);
    goto L_0x56c836c;

L_0x56c833c:  // 0x56c833c..0x56c8359: basic block 3
    // 0x56c833c  mov rax,[rcx]
    // 0x56c833f  mov rax,[rax+8]        ; rax = vtable[1] of a1->f38
    // 0x56c8343  mov rdx,r15
    // 0x56c8346  call qword ptr [0xF99FFA0]  ; tail call to vtable[1](rcx=a1->f38, rdx=&self->f38)
    // 0x56c834c  mov [r14+0x70],rax     ; W a0+0x70
    s->f70 = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(vtable_entry(rcx, 8)(rcx, reinterpret_cast<std::uintptr_t>(r15))));
    // 0x56c8350  mov rcx,[rdi+0x38]     ; R a1+0x38
    rcx = a1x->f38;
    // 0x56c8354  test rcx,rcx
    // 0x56c8357  je short 0x56C8374     ; -> if a1->f38 == 0 goto L_0x56c8374
    if (rcx == nullptr) goto L_0x56c8374;

    // 0x56c8359..0x56c836c: basic block 4
    // 0x56c8359  cmp rcx,rdi
    // 0x56c835c  setne dl               ; dl = (a1->f38 != a1)
    // 0x56c835f  mov rax,[rcx]
    // 0x56c8362  mov rax,[rax+0x20]     ; rax = vtable[4] of a1->f38
    // 0x56c8366  call qword ptr [0xF99FFA0]  ; tail call to vtable[4](rcx, rdx with low byte = setne)
    {
        std::uintptr_t rdx4 = (reinterpret_cast<std::uintptr_t>(r15) & ~0xFFull) | static_cast<std::uintptr_t>(rcx != rdi ? 1 : 0);
        (void)vtable_entry(rcx, 0x20)(rcx, rdx4);
    }
    goto L_0x56c836c;

L_0x56c836c:  // 0x56c836c..0x56c8374: basic block 5
    // 0x56c836c  mov qword ptr [rdi+0x38],0   ; W a1+0x38
    a1x->f38 = nullptr;

L_0x56c8374:  // 0x56c8374..0x56c840c: basic block 6
    // 0x56c8374  movups xmm0,[rsi]
    // 0x56c8377  movups xmm1,[rsi+0x10]
    // 0x56c837b  movups xmm2,[rsi+0x19]
    // 0x56c837f  movups [r14+0x91],xmm2   ; W a0+0x91 (stored first)
    // 0x56c8387  movups [r14+0x88],xmm1   ; W a0+0x88
    // 0x56c838f  movups [r14+0x78],xmm0   ; W a0+0x78 (stored last)
    {
        std::uint8_t tmp0[16];
        std::uint8_t tmp1[16];
        std::uint8_t tmp2[16];
        std::memcpy(tmp0, &a3x->f0, 16);                              // [a3+0x00]
        std::memcpy(tmp1, &a3x->f10, 16);                             // [a3+0x10]
        std::memcpy(tmp2, reinterpret_cast<const std::uint8_t*>(&a3x->f10) + 9, 16);  // [a3+0x19]
        std::memcpy(reinterpret_cast<std::uint8_t*>(&s->f88) + 9, tmp2, 16);   // [a0+0x91]
        std::memcpy(&s->f88, tmp1, 16);                               // [a0+0x88]
        std::memcpy(&s->f78, tmp0, 16);                               // [a0+0x78]
    }
    // 0x56c8394  movzx eax,word ptr [rsi+0x2A]
    // 0x56c8398  mov [r14+0xA2],ax
    *reinterpret_cast<std::uint16_t*>(&s->fa2) = a3x->f2a;
    // 0x56c83a0  movzx eax,word ptr [rsi+0x2C]
    // 0x56c83a4  mov [r14+0xA4],ax
    *reinterpret_cast<std::uint16_t*>(&s->fa4) = a3x->f2c;
    // 0x56c83ac  movzx eax,byte ptr [rsi+0x2E]
    // 0x56c83b0  mov [r14+0xA6],al
    s->fa6 = a3x->f2e;
    // 0x56c83b7..0x56c83d3  movups [r14+0xA8]=[rsi+0x30], [r14+0xB8]=[rsi+0x40], [r14+0xC1]=[rsi+0x49]
    s->fa8[0] = a3x->f30[0];
    s->fa8[1] = a3x->f30[1];
    s->fb8[0] = a3x->f40[0];
    s->fb8[1] = a3x->f40[1];
    // 0x56c83d3  movups [r14+0xC1],xmm2   ; self+0xC1..0xD0 = a3+0x49..0x58
    //   self+0xC1..0xC7 = a3+0x49..0x4F (same bytes as fb8[1] offsets 1..7; already written above)
    //   self+0xC8..0xCF = a3+0x50..0x57
    //   self+0xD0       = a3+0x58
    s->fc8 = a3x->f50;
    s->fd0 = a3x->f58;
    // 0x56c83db..0x56c83f7  word/byte copies [rsi+0x5A..0x5E] -> [r14+0xD2..0xD6]
    *reinterpret_cast<std::uint16_t*>(&s->fd2) = a3x->f5a;
    *reinterpret_cast<std::uint16_t*>(&s->fd4) = a3x->f5c;
    s->fd6 = a3x->f5e;
    // 0x56c83fe  mov byte ptr [r14+0xDC],0
    s->fdc = 0;
    // 0x56c8406  cmp byte ptr [rsi+0x64],1
    // 0x56c840a  jne short 0x56C842C
    if (a3x->f64 == 1) {
        // 0x56c840c..0x56c8424: basic block 7
        // 0x56c840c  movzx eax,word ptr [rsi+0x60]
        // 0x56c8410  mov [r14+0xD8],ax
        *reinterpret_cast<std::uint16_t*>(&s->fd8) = a3x->f60;
        // 0x56c8418  movzx eax,word ptr [rsi+0x62]
        // 0x56c841c  mov [r14+0xDA],ax
        *reinterpret_cast<std::uint16_t*>(&s->fda) = a3x->f62;
        // 0x56c8424  mov byte ptr [r14+0xDC],1
        s->fdc = 1;
    }

L_0x56c842c:  // 0x56c842c..0x56c844c: basic block 8
    // 0x56c842c  xorps xmm0,xmm0
    // 0x56c842f  movups [r14+0xF0],xmm0   ; W a0+0xF0
    // 0x56c8437  movups [r14+0xE0],xmm0   ; W a0+0xE0
    s->ff0[0] = 0;
    s->ff0[1] = 0;
    s->fe0[0] = 0;
    s->fe0[1] = 0;
    // 0x56c843f  mov rsi,[rbx+8]          ; R a2+0x8 (signed length)
    // 0x56c8443  test rsi,rsi
    // 0x56c8446  js 0x56C8543           ; -> if (int64)a2->f8 < 0 goto L_0x56c8543
    std::uint64_t rsi = a2x->f8;
    // 0x56c8453  mov rbx,[rbx]            ; R a2+0x0 (pointer)
    void* rbx = reinterpret_cast<void*>(a2x->f0);
    // 0x56c844c  lea rdi,[r14+0xE0]
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(s) + 0xE0);
    // 0x56c8456  mov r12d,0xF
    std::uintptr_t r12 = 0xF;
    if (static_cast<std::int64_t>(rsi) < 0) {
        // 0x56c8543..0x56c8552: basic block 18
        // 0x56c854b  call 0x75720       ; -> sub_75720 (RCX = 0)
        // 0x56c8551  int3
        sub_75720(0);
        __debugbreak();
        __assume(false);
    }

    // 0x56c844c..0x56c8462: basic block 9
    // 0x56c845c  cmp rsi,0x10
    // 0x56c8460  jb short 0x56C84DF     ; -> if rsi <u 0x10 goto L_0x56c84df
    if (rsi < 0x10ull) goto L_0x56c84df;

    // 0x56c8462..0x56c8496: basic block 10
    // 0x56c846a  mov rdx,rsi
    // 0x56c846d  or rdx,0xF
    // 0x56c8471  cmp rdx,0x17
    // 0x56c8475  mov r12d,0x16
    // 0x56c847b  cmovae r12,rdx
    rdx = static_cast<std::uintptr_t>(rsi) | 0xFull;
    r12 = (rdx >= 0x17ull) ? rdx : 0x16ull;
    // 0x56c847f  mov rcx,[0x1233E1A8]     ; [data_1233e1a8] global allocator interface
    // 0x56c8486  mov rax,[rcx]
    // 0x56c8489  mov rax,[rax+8]        ; rax = allocator vtable[1]
    // 0x56c848d  cmp rdx,0xFFF
    // 0x56c8494  jb short 0x56C84BE     ; -> if rdx <u 0xFFF goto L_0x56c84be
    allocator = gameData<void*>(0x1233E1A8);
    alloc_fn = vtable_entry(allocator, 8);

    if (rdx >= 0xFFFull) {
        // 0x56c8496..0x56c84ad: basic block 11
        // 0x56c8496  lea r15,[r12+0x28]
        // 0x56c849e  call qword ptr [0xF99FFA0]  ; vtable[1](allocator, r12+0x28)
        // 0x56c84a5  mov r14,rax
        // 0x56c84a8  test rax,rax
        // 0x56c84ab  je short 0x56C8527   ; -> if alloc == 0 goto L_0x56c8527
        void* const rax = alloc_fn(allocator, r12 + 0x28);
        if (rax == nullptr) goto L_0x56c8527;
        block = rax;
    } else {
        // 0x56c84be..0x56c84d5: basic block 13
        // 0x56c84be  lea r15,[r12+1]
        // 0x56c84c6  call qword ptr [0xF99FFA0]  ; vtable[1](allocator, r12+1)
        // 0x56c84cd  mov r14,rax
        // 0x56c84d0  test rax,rax
        // 0x56c84d3  je short 0x56C8535   ; -> if alloc == 0 goto L_0x56c8535
        void* const rax = alloc_fn(allocator, r12 + 1);
        if (rax == nullptr) goto L_0x56c8535;
        // 0x56c84d5..0x56c84db: basic block 14 (direct entry from block 13)
        // 0x56c84d5  mov [rdi],r14        ; W [&self->fE0] = alloc
        // 0x56c84d8  mov rdi,r14          ; rdi = alloc
        *reinterpret_cast<void* volatile*>(rdi) = rax;
        rdi = rax;
        goto L_0x56c84df;
    }

    // 0x56c8527: basic block 16 (alloc failure, large path)
    // 0x56c8527  mov rcx,r15
    // 0x56c852a  call 0x9BC830          ; -> sub_9bc830(r12+0x28)
L_0x56c8527:
    sub_9bc830(r12 + 0x28);
    // falls through into block 12 with block == nullptr (rax == 0 from the failed alloc)
    block = nullptr;
    goto L_0x56c84d5;

L_0x56c8535:  // 0x56c8535..0x56c8543: basic block 17 (alloc failure, small-heap path)
    // 0x56c8535  mov rcx,r15
    // 0x56c8538  call 0x9BC830          ; -> sub_9bc830(r12+1)
    // 0x56c853e  xor r14d,r14d          ; r14 = 0
    // 0x56c8541  jmp short 0x56C84D5    ; -> block 14
    sub_9bc830(r12 + 1);
    // 0x56c84d5..0x56c84db: basic block 14 (entry from block 17)
    *reinterpret_cast<void* volatile*>(rdi) = nullptr;
    rdi = nullptr;
    goto L_0x56c84df;

L_0x56c84d5:  // 0x56c84d5..0x56c84df: basic block 12 (large path success / block 16 fallthrough)
    // 0x56c84d5  mov [rdi],r14          ; W [aligned] = block  (rdi == aligned here, r14 == block)
    // 0x56c84d8  mov rdi,r14            ; rdi = block
    // 0x56c84db  mov r14,[rbp-0x10]     ; r14 = self
    {
        std::uintptr_t const aligned = (reinterpret_cast<std::uintptr_t>(block) + 0x27) & ~0x1Full;
        *reinterpret_cast<void* volatile*>(aligned - 8) = block;
        *reinterpret_cast<void* volatile*>(aligned) = block;
        rdi = reinterpret_cast<void*>(aligned);
    }
    // r14 == self from here on

L_0x56c84df:  // 0x56c84df..0x56c8527: basic block 15
    // 0x56c84df  mov [r14+0xF0],rsi     ; W a0+0xF0 = length
    // 0x56c84e6  mov [r14+0xF8],r12     ; W a0+0xF8 = allocation size
    s->ff0[0] = static_cast<std::uint64_t>(rsi);
    s->ff0[1] = static_cast<std::uint64_t>(r12);
    // 0x56c84ed  mov rcx,rdi
    // 0x56c84f0  mov rdx,rbx
    // 0x56c84f3  mov r8,rsi
    // 0x56c84f6  call 0xEEC6EC0         ; -> sub_eec6ec0 (memcpy(dst=rdi, src=a2->f0, n=rsi))
    // 0x56c84fb  mov byte ptr [rdi+rsi],0
    sub_eec6ec0(rdi, rbx, rsi);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rdi) + rsi) = 0;
    // 0x56c84ff  xorps xmm0,xmm0
    // 0x56c8502  movups [r14+0x100],xmm0 ; W a0+0x100 = 0
    // 0x56c850a  mov qword ptr [r14+0x110],0  ; W a0+0x110 = 0
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(self) + 0x100) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(self) + 0x108) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(self) + 0x110) = 0;
    // 0x56c8515  mov rax,r14            ; return self
    return self;
}

LIFT_FN(sub_56c82d0, "sub_56c82d0", 0x56c82d0, sub_56c82d0, nullptr);

} // namespace native::helpers
