// LIFT 0xa1c40 size 0x181 1.26.62.01 sub_a1c40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_a1c40.h"


namespace native {

// Forward declarations of the native symbols called directly by the lifted body.
// sub_9bc830  (boundary=alloc): called with size in RCX, result in RAX (ignored on the failure path).
// sub_e935700 (lift set, unit X7.e935700): thunk to sub_392960; argument forwarded in RCX, result in RAX.
void* sub_9bc830(std::uintptr_t size);
void* sub_e935700(void* a0);

} // namespace native

namespace native::helpers {

// Layout assertion required by liftcheck: the struct offsets are asserted in
// sub_a1c40.h; repeat one here so the source itself carries a static_assert.
static_assert(offsetof(sub_a1c40_rcx, f0) == 0x0, "sub_a1c40 rcx+0x0 field");
static_assert(offsetof(sub_a1c40_rax, f78) == 0x78, "sub_a1c40 rax+0x78 field");

LIFT_FN(sub_a1c40, "sub_a1c40", 0xa1c40, sub_a1c40, nullptr);

// Verbatim call instructions from the disassembly of [0xa1c40, 0xa1dc1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xa1c7a  call qword ptr [0xF99FFA0]
0xa1cdc  call qword ptr [0xF99FFA0]
0xa1d21  call 0xE935700
0xa1d8d  call 0x9BC830
0xa1d9c  call 0x9BC830
0xa1dba  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xa1c40, 0xa1dc1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_a1c40(void* a0, void* a1) {
    using rcx_t = sub_a1c40_rcx;
    using rax_t = sub_a1c40_rax;

    rcx_t* self = reinterpret_cast<rcx_t*>(a0);
    const rcx_t* src = reinterpret_cast<const rcx_t*>(a1);

    void* rdi = nullptr;   // allocator result (block pointer)
    void* rbx = nullptr;   // second allocator result (block pointer)
    std::uintptr_t rax = 0; // scratch / header-derived value carried across blocks
    std::uintptr_t stack_scratch = 0;  // represents [rsp+0x20] store, never re-read in this function

    // 0xa1c40..0xa1c8c: basic block 0
    // 0xa1c40  push rbp
    // 0xa1c41  push rsi
    // 0xa1c42  push rdi
    // 0xa1c43  push rbx
    // 0xa1c44  sub rsp,0x58
    // 0xa1c48  lea rbp,[rsp+0x50]
    // 0xa1c4d  movaps [rbp-0x10],xmm6
    // 0xa1c51  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0xa1c59  mov rsi,rcx
    // 0xa1c5c  mov eax,[rdx]                                 ; R a1+0x0
    // 0xa1c5e  mov [rcx],eax                                 ; W a0+0x0
    // 0xa1c60  xorps xmm6,xmm6
    // 0xa1c63  movups [rcx+8],xmm6                           ; W a0+0x8
    // 0xa1c67  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0xa1c6e  mov rax,[rcx]
    // 0xa1c71  mov rax,[rax+8]
    // 0xa1c75  mov edx,0x18
    // 0xa1c7a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xa1c80  mov rdi,rax
    // 0xa1c83  test rax,rax
    // 0xa1c86  je 0xA1D88                                    ; -> loc_a1d88
    // -> if ret@a1c7a == 0 goto L_0xa1d88
    // -> if ret@a1c7a != 0 goto L_0xa1c8c
    L_0xa1c40:;
    self->f0 = src->f0;                                    // mov eax,[rdx]; mov [rcx],eax
    self->f8[0] = 0;                                       // movups [rcx+8],xmm6 (16 bytes zeroed)
    self->f8[1] = 0;
    void* gdata = native::gameData<void*>(0x1233E1A8);     // mov rcx,[0x1233E1A8]
    void* vtable = *reinterpret_cast<void**>(gdata);       // mov rax,[rcx]
    void* slot1 = *reinterpret_cast<void**>(               // mov rax,[rax+8]
        reinterpret_cast<char*>(vtable) + 8);
    using AllocFn = void*(__cdecl*)(void*, std::uintptr_t);
    rdi = reinterpret_cast<AllocFn>(slot1)(gdata, 0x18);   // call qword ptr [0xF99FFA0] with edx=0x18
    if (rdi == nullptr) goto L_0xa1d88;
    goto L_0xa1c8c;

    // 0xa1c8c..0xa1cef: basic block 1
    // 0xa1c8c  lea rax,[rsi+8]
    // 0xa1c90  mov [rbp-0x28],rax
    // 0xa1c94  mov [rdi],rdi
    // 0xa1c97  mov [rdi+8],rdi
    // 0xa1c9b  mov [rsi+8],rdi
    // 0xa1c9f  lea rax,[rsi+0x18]
    // 0xa1ca3  mov [rbp-0x20],rax
    // 0xa1ca7  movups [rsi+0x18],xmm6
    // 0xa1cab  mov qword ptr [rsi+0x28],0
    // 0xa1cb3  mov qword ptr [rsi+0x30],7
    // 0xa1cbb  mov qword ptr [rsi+0x38],8
    // 0xa1cc3  mov dword ptr [rsi],0x3F800000
    // 0xa1cc9  mov rcx,[0x1233E1A8]
    // 0xa1cd0  mov rax,[rcx]
    // 0xa1cd3  mov rax,[rax+8]
    // 0xa1cd7  mov edx,0x80
    // 0xa1cdc  call qword ptr [0xF99FFA0]
    // 0xa1ce2  nop
    // 0xa1ce3  mov rbx,rax
    // 0xa1ce6  test rax,rax
    // 0xa1ce9  je 0xA1D97
    // -> if ret@a1cdc == 0 goto L_0xa1d97
    // -> if ret@a1cdc != 0 goto L_0xa1cef
    L_0xa1c8c:;
    {
        rax_t* blk = reinterpret_cast<rax_t*>(rdi);
        blk->f0 = rdi;                                     // mov [rdi],rdi
        blk->f8 = rdi;                                     // mov [rdi+8],rdi
    }
    self->f8[0] = reinterpret_cast<std::uintptr_t>(rdi);   // mov [rsi+8],rdi
    self->f18 = 0;                                         // movups [rsi+0x18],xmm6 (low qword)
    self->f20 = 0;                                         // movups [rsi+0x18],xmm6 (high qword)
    self->f28 = 0;                                         // mov qword ptr [rsi+0x28],0
    self->f30 = 7;                                         // mov qword ptr [rsi+0x30],7
    self->f38 = 8;                                         // mov qword ptr [rsi+0x38],8
    self->f0 = 0x3F800000u;                                // mov dword ptr [rsi],0x3F800000
    gdata = native::gameData<void*>(0x1233E1A8);           // mov rcx,[0x1233E1A8]
    vtable = *reinterpret_cast<void**>(gdata);             // mov rax,[rcx]
    slot1 = *reinterpret_cast<void**>(                     // mov rax,[rax+8]
        reinterpret_cast<char*>(vtable) + 8);
    // the 2nd allocator result goes into rbx; rdi (1st alloc result) is preserved, per the listing
    // (0xa1c80 mov rdi,rax / 0xa1ce3 mov rbx,rax: rdi is not clobbered by the 2nd call).
    rbx = reinterpret_cast<AllocFn>(slot1)(gdata, 0x80);   // call qword ptr [0xF99FFA0] with edx=0x80 -> rbx
    if (rbx == nullptr) goto L_0xa1d97;
    goto L_0xa1cef;

    // 0xa1cef..0xa1cfc: basic block 2
    // 0xa1cef  mov rcx,[rsi+0x18]
    // 0xa1cf3  mov rdx,[rsi+0x28]
    // 0xa1cf7  sub rdx,rcx
    // 0xa1cfa  je short 0xA1D26
    // -> if *(a0+0x28) == *(a0+0x18) goto L_0xa1d26
    // -> if *(a0+0x28) != *(a0+0x18) goto L_0xa1cfc
    L_0xa1cef:;
    {
        std::uintptr_t diff = self->f28 - self->f18;
        if (diff == 0) goto L_0xa1d26;
        goto L_0xa1cfc;
    }

    // 0xa1cfc..0xa1d05: basic block 3
    // 0xa1cfc  cmp rdx,0x1000
    // 0xa1d03  jb short 0xA1D21
    // -> if (*(a0+0x28) - *(a0+0x18)) <u 0x1000 goto L_0xa1d21
    // -> if (*(a0+0x28) - *(a0+0x18)) >=u 0x1000 goto L_0xa1d05
    L_0xa1cfc:;
    {
        std::uintptr_t diff = self->f28 - self->f18;
        if (diff < 0x1000ULL) goto L_0xa1d21;
        goto L_0xa1d05;
    }

    // 0xa1d05..0xa1d1a: basic block 4
    // 0xa1d05  mov rax,[rcx-8]
    // 0xa1d09  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xa1d0d  sub rcx,rax
    // 0xa1d10  cmp rcx,0x20
    // 0xa1d14  jae 0xA1DA7
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) >=u 0x20 goto L_0xa1da7
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) <u 0x20 goto L_0xa1d1a
    L_0xa1d05:;
    {
        std::uintptr_t f18 = self->f18;
        std::uintptr_t header_prev = *reinterpret_cast<std::uintptr_t*>(f18 - 8);
        rax = (f18 - 8) - header_prev;
        if (rax >= 0x20ULL) goto L_0xa1da7;
        goto L_0xa1d1a;
    }

    // 0xa1d1a..0xa1d21: basic block 5
    // 0xa1d1a  add rdx,0x27
    // 0xa1d1e  mov rcx,rax
    // -> if fallthrough goto L_0xa1d21
    L_0xa1d1a:;
    {
        self->f28 = self->f28 + 0x27;                      // add rdx,0x27 (rdx dead after)
        (void)rax;                                         // mov rcx,rax (rcx = rax, used by sub_e935700 arg)
        goto L_0xa1d21;
    }

    // 0xa1d21..0xa1d26: basic block 6
    // 0xa1d21  call 0xE935700
    // -> if fallthrough goto L_0xa1d26
    L_0xa1d21:;
    (void)native::sub_e935700(reinterpret_cast<void*>(rax)); // call 0xE935700 (rcx = rax)
    goto L_0xa1d26;

    // 0xa1d26..0xa1d88: basic block 7
    // 0xa1d26  mov [rsi+0x18],rbx
    // 0xa1d2a  mov rax,rbx
    // 0xa1d2d  sub rax,0xFFFFFFFFFFFFFF80
    // 0xa1d31  mov [rsi+0x20],rax
    // 0xa1d35  mov [rsi+0x28],rax
    // 0xa1d39  mov [rbx],rdi
    // 0xa1d3c  mov [rbx+8],rdi
    // 0xa1d40  mov [rbx+0x10],rdi
    // 0xa1d44  mov [rbx+0x18],rdi
    // 0xa1d48  mov [rbx+0x20],rdi
    // 0xa1d4c  mov [rbx+0x28],rdi
    // 0xa1d50  mov [rbx+0x30],rdi
    // 0xa1d54  mov [rbx+0x38],rdi
    // 0xa1d58  mov [rbx+0x40],rdi
    // 0xa1d5c  mov [rbx+0x48],rdi
    // 0xa1d60  mov [rbx+0x50],rdi
    // 0xa1d64  mov [rbx+0x58],rdi
    // 0xa1d68  mov [rbx+0x60],rdi
    // 0xa1d6c  mov [rbx+0x68],rdi
    // 0xa1d70  mov [rbx+0x70],rdi
    // 0xa1d74  mov [rbx+0x78],rdi
    // 0xa1d78  mov rax,rsi
    // 0xa1d7b  movaps xmm6,[rbp-0x10]
    // 0xa1d7f  add rsp,0x58
    // 0xa1d83  pop rbx
    // 0xa1d84  pop rdi
    // 0xa1d85  pop rsi
    // 0xa1d86  pop rbp
    // 0xa1d87  ret
    // -> (fall-through / ret / end)
    L_0xa1d26:;
    self->f18 = reinterpret_cast<std::uintptr_t>(rbx);     // mov [rsi+0x18],rbx
    rax = reinterpret_cast<std::uintptr_t>(rbx) - static_cast<std::uintptr_t>(-0x80);  // sub rax,0xFFFFFFFFFFFFFF80
    self->f20 = rax;                                       // mov [rsi+0x20],rax
    self->f28 = rax;                                       // mov [rsi+0x28],rax
    {
        rax_t* blk2 = reinterpret_cast<rax_t*>(rbx);
        blk2->f0 = rdi;                                    // mov [rbx],rdi
        blk2->f8 = rdi;                                    // mov [rbx+8],rdi
        blk2->f10 = rdi;                                   // mov [rbx+0x10],rdi
        blk2->f18 = rdi;                                   // mov [rbx+0x18],rdi
        blk2->f20 = rdi;                                   // mov [rbx+0x20],rdi
        blk2->f28 = rdi;                                   // mov [rbx+0x28],rdi
        blk2->f30 = rdi;                                   // mov [rbx+0x30],rdi
        blk2->f38 = rdi;                                   // mov [rbx+0x38],rdi
        blk2->f40 = rdi;                                   // mov [rbx+0x40],rdi
        blk2->f48 = rdi;                                   // mov [rbx+0x48],rdi
        blk2->f50 = rdi;                                   // mov [rbx+0x50],rdi
        blk2->f58 = rdi;                                   // mov [rbx+0x58],rdi
        blk2->f60 = rdi;                                   // mov [rbx+0x60],rdi
        blk2->f68 = rdi;                                   // mov [rbx+0x68],rdi
        blk2->f70 = rdi;                                   // mov [rbx+0x70],rdi
        blk2->f78 = rdi;                                   // mov [rbx+0x78],rdi
    }
    return reinterpret_cast<uintptr_t>(a0);                // mov rax,rsi; ret

    // 0xa1d88..0xa1d97: basic block 8
    // 0xa1d88  mov ecx,0x18
    // 0xa1d8d  call 0x9BC830
    // 0xa1d92  jmp 0xA1C8C
    // -> if jmp goto L_0xa1c8c
    L_0xa1d88:;
    (void)native::sub_9bc830(0x18);                        // call 0x9BC830
    goto L_0xa1c8c;

    // 0xa1d97..0xa1da7: basic block 9
    // 0xa1d97  mov ecx,0x80
    // 0xa1d9c  call 0x9BC830
    // 0xa1da1  nop
    // 0xa1da2  jmp 0xA1CEF
    // -> if jmp goto L_0xa1cef
    L_0xa1d97:;
    (void)native::sub_9bc830(0x80);                        // call 0x9BC830
    goto L_0xa1cef;

    // 0xa1da7..0xa1dc1: basic block 10
    // 0xa1da7  mov qword ptr [rsp+0x20],0
    // 0xa1db0  xor ecx,ecx
    // 0xa1db2  xor edx,edx
    // 0xa1db4  xor r8d,r8d
    // 0xa1db7  xor r9d,r9d
    // 0xa1dba  call qword ptr [0xF9A8C78]                   ; [data_f9a8c78]
    // 0xa1dc0  int3
    // -> (fall-through / ret / end)
    L_0xa1da7:;
    stack_scratch = 0;                                     // mov qword ptr [rsp+0x20],0
    {
        auto fnptr = native::gameData<void(__cdecl*)()>(0xF9A8C78);  // import-slot function pointer
        fnptr();                                           // call qword ptr [0xF9A8C78] (all reg args zeroed)
    }
    __debugbreak();                                        // int3 at 0xa1dc0
    return reinterpret_cast<uintptr_t>(a0);                // unreachable; keeps all paths returning
}

} // namespace native::helpers
