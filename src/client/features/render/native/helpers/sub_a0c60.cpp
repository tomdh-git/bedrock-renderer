// LIFT 0xa0c60 size 0x1e2 1.26.62.01 sub_a0c60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_a0c60.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

// Layout assertions (mirror the .h): every field read or written by the body sits at its
// observed offset, and each struct is at least as large as the highest accessed offset+width.
static_assert(sizeof(sub_a0c60_rcx) >= 0x40, "sub_a0c60: a0 object layout lower bound");
static_assert(sizeof(sub_a0c60_rdx) >= 0x40, "sub_a0c60: a1 object layout lower bound");
static_assert(sizeof(sub_a0c60_rax) >= 0x80, "sub_a0c60: allocated buffer layout lower bound");

LIFT_FN(sub_a0c60, "sub_a0c60", 0xa0c60, sub_a0c60, nullptr);

// Verbatim call instructions from the disassembly of [0xa0c60, 0xa0e42) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xa0c9f  call qword ptr [0xF99FFA0]
0xa0ceb  call qword ptr [0xF99FFA0]
0xa0d30  call 0xE935700
0xa0e0e  call 0x9BC830
0xa0e1d  call 0x9BC830
0xa0e3b  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xa0c60, 0xa0e42) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
//
// Semantics (from the listing): copy the 32-bit header of a1 into a0, zero a0's buffer
// triplet, allocate a 0x50-byte node (rbx) and a 0x80-byte buffer (r14) through the global
// object's vtable slot 1 (data slot 0xF99FFA0 holds the vendor thunk sub_eea6040; the real
// target is the value the caller leaves in RAX), link rbx into a0, then swap the buffer
// fields of a0 and a1 and stamp a1 with the sentinels 7 and 8. Returns a0.

void* sub_a0c60(void* a0, void* a1) {
    // 0xa0c60..0xa0cb1: basic block 0
    // 0xa0c60  push rbp / 0xa0c61 push r14 / 0xa0c63 push rsi / 0xa0c64 push rdi / 0xa0c65 push rbx
    // 0xa0c66  sub rsp,0x50 / 0xa0c6a lea rbp,[rsp+0x50] / 0xa0c6f movaps [rbp-0x10],xmm6
    // 0xa0c73  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE   (frame trylevel, dead store)
    // 0xa0c7b  mov rdi,rdx   ; rdi = a1
    // 0xa0c7e  mov rsi,rcx   ; rsi = a0
    auto* s0 = reinterpret_cast<sub_a0c60_rcx*>(a0);
    auto* s1 = reinterpret_cast<sub_a0c60_rdx*>(a1);

    // 0xa0c81  mov eax,[rdx]   ; 0xa0c83  mov [rcx],eax
    s0->f0 = s1->f0;
    // 0xa0c85  xorps xmm6,xmm6   ; 0xa0c88  movups [rcx+8],xmm6
    s0->f8[0] = 0;
    s0->f8[1] = 0;

    // 0xa0c8c  mov rcx,[0x1233E1A8]   ; 0xa0c93  mov rax,[rcx]   ; 0xa0c96  mov rax,[rax+8]
    // 0xa0c9a  mov edx,0x50           ; 0xa0c9f  call qword ptr [0xF99FFA0]
    void* g = native::gameData<void*>(0x1233E1A8);
    void* vtablePtr = *reinterpret_cast<void**>(g);
    void** vtable = reinterpret_cast<void**>(vtablePtr);
    using AllocFn = void* (*)(void*, std::uintptr_t);
    auto alloc = reinterpret_cast<AllocFn>(vtable[1]);
    void* rbx = alloc(g, 0x50ui64);   // 0xa0ca5  mov rbx,rax
    // 0xa0ca8  test rax,rax   ; 0xa0cab  je 0xA0E09
    if (!rbx) {
        // 0xa0e09..0xa0e18: basic block 8
        // 0xa0e09  mov ecx,0x50   ; 0xa0e0e  call 0x9BC830   ; 0xa0e13  jmp 0xA0CB1
        native::Boundary<void, std::uintptr_t>("sub_9bc830")(0x50ui64);
    }

    // 0xa0cb1..0xa0cfe: basic block 1
    // 0xa0cb1  lea rax,[rsi+8] / 0xa0cb5 mov [rbp-0x28],rax   (dead store)
    // 0xa0cb9  mov [rbx],rbx   ; 0xa0cbc  mov [rbx+8],rbx
    reinterpret_cast<std::uintptr_t*>(rbx)[0] = reinterpret_cast<std::uintptr_t>(rbx);
    reinterpret_cast<std::uintptr_t*>(rbx)[1] = reinterpret_cast<std::uintptr_t>(rbx);
    // 0xa0cc0  mov [rsi+8],rbx
    s0->f8[0] = reinterpret_cast<std::uintptr_t>(rbx);
    // 0xa0cc4  lea rax,[rsi+0x18] / 0xa0cc8 mov [rbp-0x20],rax   (dead store)
    // 0xa0ccc  movups [rsi+0x18],xmm6   ; 0xa0cd0  mov qword ptr [rsi+0x28],0
    s0->f18[0] = nullptr;
    s0->f18[1] = nullptr;
    s0->f28 = nullptr;

    // 0xa0cd8  mov rcx,[0x1233E1A8]   ; 0xa0cdf  mov rax,[rcx]   ; 0xa0ce2  mov rax,[rax+8]
    // 0xa0ce6  mov edx,0x80           ; 0xa0ceb  call qword ptr [0xF99FFA0]
    // 0xa0cf1  nop                    ; 0xa0cf2  mov r14,rax
    void* r14 = alloc(g, 0x80ui64);
    // 0xa0cf5  test rax,rax   ; 0xa0cf8  je 0xA0E18
    if (!r14) {
        // 0xa0e18..0xa0e28: basic block 9
        // 0xa0e18  mov ecx,0x80   ; 0xa0e1d  call 0x9BC830   ; 0xa0e22  nop   ; 0xa0e23  jmp 0xA0CFE
        native::Boundary<void, std::uintptr_t>("sub_9bc830")(0x80ui64);
    }

    // 0xa0cfe..0xa0d0b: basic block 2
    // 0xa0cfe  mov rcx,[rsi+0x18]   ; 0xa0d02  mov rdx,[rsi+0x28]   ; 0xa0d06  sub rdx,rcx
    std::uintptr_t f18v = reinterpret_cast<std::uintptr_t>(s0->f18[0]);
    std::uintptr_t f28v = reinterpret_cast<std::uintptr_t>(s0->f28);
    std::uintptr_t space = f28v - f18v;
    // 0xa0d09  je short 0xA0D35   (space == 0 -> block 7, the only path the listing reaches)
    if (space != 0) {
        // 0xa0d0b..0xa0d14: basic block 3
        // 0xa0d0b  cmp rdx,0x1000   ; 0xa0d12  jb short 0xA0D30
        if (space < 0x1000) {
            // 0xa0d30..0xa0d35: basic block 6
            // 0xa0d30  call 0xE935700   (RCX = f18v)
            (void)native::sub_e935700(reinterpret_cast<void*>(f18v));
        } else {
            // 0xa0d14..0xa0d29: basic block 4
            // 0xa0d14  mov rax,[rcx-8]   ; 0xa0d18  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xa0d1c  sub rcx,rax       ; 0xa0d1f  cmp rcx,0x20
            std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(f18v - 8);
            std::uintptr_t rcx4 = (f18v - 8) - rax;
            // 0xa0d23  jae 0xA0E28
            if (rcx4 >= 0x20) {
                // 0xa0e28..0xa0e42: basic block 10
                // 0xa0e28  mov qword ptr [rsp+0x20],0   (dead store)
                // 0xa0e31  xor ecx,ecx / 0xa0e33 xor edx,edx / 0xa0e35 xor r8d,r8d / 0xa0e38 xor r9d,r9d
                // 0xa0e3b  call qword ptr [0xF9A8C78]   ; 0xa0e41  int3
                native::gameData<void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(0xF9A8C78)(0ui64, 0ui64, 0ui64, 0ui64);
                __debugbreak();
            } else {
                // 0xa0d29..0xa0d30: basic block 5
                // 0xa0d29  add rdx,0x27   ; 0xa0d2d  mov rcx,rax
                // 0xa0d30  call 0xE935700   (RCX = [f18v-8])
                (void)native::sub_e935700(reinterpret_cast<void*>(rax));
            }
        }
    }

    // 0xa0d35..0xa0e09: basic block 7
    // 0xa0d35  mov [rsi+0x18],r14
    s0->f18[0] = r14;
    // 0xa0d39  mov rax,r14   ; 0xa0d3c  sub rax,0xFFFFFFFFFFFFFF80   (rax = r14 + 0x80)
    std::uintptr_t rax7 = reinterpret_cast<std::uintptr_t>(r14) + 0x80ui64;
    // 0xa0d40  mov [rsi+0x20],rax   ; 0xa0d44  mov [rsi+0x28],rax
    s0->f18[1] = reinterpret_cast<void*>(rax7);
    s0->f28 = reinterpret_cast<void*>(rax7);
    // 0xa0d48..0xa0d83  mov [r14+0x00..0x78],rbx   (16 qword stores, ascending)
    {
        auto* r14q = reinterpret_cast<std::uintptr_t*>(r14);
        std::uintptr_t rbxv = reinterpret_cast<std::uintptr_t>(rbx);
        for (int i = 0; i < 16; ++i) {
            *r14q++ = rbxv;
        }
    }
    // 0xa0d87..0xa0dd3  swap a0/a1 fields +0x8,+0x10,+0x18,+0x20,+0x28
    std::uintptr_t t;
    t = s0->f8[0];                      s0->f8[0] = reinterpret_cast<std::uintptr_t>(s1->f8);   s1->f8 = reinterpret_cast<void*>(t);
    t = s0->f8[1];                      s0->f8[1] = reinterpret_cast<std::uintptr_t>(s1->f10);  s1->f10 = reinterpret_cast<void*>(t);
    void* tp = s0->f18[0];              s0->f18[0] = s1->f18;   s1->f18 = tp;
    tp = s0->f18[1];                    s0->f18[1] = s1->f20;   s1->f20 = tp;
    tp = s0->f28;                       s0->f28 = s1->f28;      s1->f28 = tp;
    // 0xa0dd7  mov rax,[rdi+0x30]   ; 0xa0ddb  mov qword ptr [rdi+0x30],7   ; 0xa0de3  mov [rsi+0x30],rax
    std::uint64_t t30 = s1->f30;        s1->f30 = 7;             s0->f30 = t30;
    // 0xa0de7  mov rax,[rdi+0x38]   ; 0xa0deb  mov qword ptr [rdi+0x38],8   ; 0xa0df3  mov [rsi+0x38],rax
    std::uint64_t t38 = s1->f38;        s1->f38 = 8;             s0->f38 = t38;
    // 0xa0df7  mov rax,rsi   ; 0xa0dfa movaps xmm6,[rbp-0x10]   ; 0xa0dfe add rsp,0x50
    // 0xa0e02..0xa0e07 pops / 0xa0e08 ret
    return s0;
}

} // namespace native::helpers