// LIFT 0xc295b80 size 0x12f 1.26.62.01 sub_c295b80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c295b80.h"
#include "client/features/render/native/helpers/sub_5a4c4f0.h"
#include "client/features/render/native/helpers/sub_bc748b0.h"


namespace native::helpers {

// Layout static asserts for the per-register state structs (defined in sub_c295b80.h),
// covering every field read or written by this lift.
static_assert(offsetof(sub_c295b80_rcx, f0) == 0x0, "sub_0xc295b80 rcx+0x0 field");
static_assert(offsetof(sub_c295b80_rcx, f8) == 0x8, "sub_0xc295b80 rcx+0x8 field");
static_assert(offsetof(sub_c295b80_rcx, f15) == 0x15, "sub_0xc295b80 rcx+0x15 field");
static_assert(offsetof(sub_c295b80_rcx, f18) == 0x18, "sub_0xc295b80 rcx+0x18 field");
static_assert(offsetof(sub_c295b80_rcx, f40) == 0x40, "sub_0xc295b80 rcx+0x40 field");
static_assert(sizeof(sub_c295b80_rcx) >= 0x41, "sub_0xc295b80 rcx sizeof lower bound");

static_assert(offsetof(sub_c295b80_rdx, f0) == 0x0, "sub_0xc295b80 rdx+0x0 field");
static_assert(offsetof(sub_c295b80_rdx, f30) == 0x30, "sub_0xc295b80 rdx+0x30 field");
static_assert(offsetof(sub_c295b80_rdx, f38) == 0x38, "sub_0xc295b80 rdx+0x38 field");
static_assert(sizeof(sub_c295b80_rdx) >= 0x39, "sub_0xc295b80 rdx sizeof lower bound");

static_assert(offsetof(sub_c295b80_rbp, f8) == 0x8, "sub_0xc295b80 rbp+0x8 field");
static_assert(offsetof(sub_c295b80_rbp, f10) == 0x10, "sub_0xc295b80 rbp+0x10 field");
static_assert(offsetof(sub_c295b80_rbp, f18) == 0x18, "sub_0xc295b80 rbp+0x18 field");
static_assert(offsetof(sub_c295b80_rbp, f20) == 0x20, "sub_0xc295b80 rbp+0x20 field");
static_assert(offsetof(sub_c295b80_rbp, f40) == 0x40, "sub_0xc295b80 rbp+0x40 field");
static_assert(sizeof(sub_c295b80_rbp) >= 0x48, "sub_0xc295b80 rbp sizeof lower bound");

static_assert(offsetof(sub_c295b80_rsp, f80) == 0x80, "sub_0xc295b80 rsp+0x80 field");
static_assert(sizeof(sub_c295b80_rsp) >= 0x81, "sub_0xc295b80 rsp sizeof lower bound");

LIFT_FN(sub_c295b80, "sub_c295b80", 0xc295b80, sub_c295b80, nullptr);

// Verbatim call instructions from the disassembly of [0xc295b80, 0xc295caf) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc295bed  call 0x5A4C340
0xc295c24  call 0xBC748B0
0xc295c37  call 0x5A4C4F0
0xc295c43  call 0x5A4C4F0
0xc295c59  call qword ptr [0xF99FFA0]
0xc295c67  call 0x5A4C4F0
0xc295c85  call qword ptr [0xF99FFA0]
0xc295c9d  call qword ptr [0xF99FFA0]
0xc295ca9  call 0x78ED0
#endif

// rsi = rdx = a1 and is returned in rax on every exit path.
sub_c295b80_rdx* sub_c295b80(sub_c295b80_rcx* a0, sub_c295b80_rdx* a1, std::uint32_t a2) {
    // Stack frame locals (rbp = rsp + 0x80):
    //   [rbp+0x10] stack1  - Slot filled by sub_5a4c340 (rcx=&stack1, rdx=&a0->f8)
    //   [rbp-0x58] stack2  - Slot, copy of stack1
    //   [rbp-0x28] stack3  - Slot, copy of stack2
    //   [rbp+0x08] saved   - uint32 copy of ebx (sub_bc748b0 result)
    Slot stack1;
    Slot stack2;
    Slot stack3;
    std::uint32_t saved = 0;
    std::uintptr_t r8 = 0;
    std::uint32_t ebx = a2;

    // 0xc295b80..0xc295ba4: prologue (pushes, sub rsp, lea rbp, sentinel, mov rsi,rdx)
    // 0xc295b9e  cmp word ptr [rcx],0xFFFF ; je short L_0xc295bbe
    if (a0->f0 == 0xFFFFu) {
        goto L_0xc295bbe;
    }
    // -> if *u16(a0) != 0xFFFF goto L_0xc295ba4

    // 0xc295ba4..0xc295baa: cmp byte ptr [rcx+0x15],0 ; jne short L_0xc295bc6
    if (a0->f15 != 0) {
        goto L_0xc295bc6;
    }
    // -> if *u8(a0+0x15) == 0 goto L_0xc295baa

    // 0xc295baa..0xc295bb0: cmp dword ptr [rcx+0x18],2 ; jae short L_0xc295bc6
    if (a0->f18 >= 2u) {
        goto L_0xc295bc6;
    }
    // -> if *u32(a0+0x18) <u 2 goto L_0xc295bb0

    // 0xc295bb0..0xc295bb6: test byte ptr [rcx+0x40],1 ; jne short L_0xc295bdf
    if ((a0->f40 & 1u) != 0) {
        goto L_0xc295bdf;
    }
    // -> if (*u8(a0+0x40) & 1) == 0 goto L_0xc295bb6

    // 0xc295bb6..0xc295bbe: mov dword ptr [rsi],3 ; jmp short L_0xc295bcc
    a1->f0 = 3;
    goto L_0xc295bcc;

L_0xc295bbe:
    // 0xc295bbe..0xc295bc6: mov dword ptr [rsi],0 ; jmp short L_0xc295bcc
    a1->f0 = 0;
    goto L_0xc295bcc;

L_0xc295bc6:
    // 0xc295bc6..0xc295bcc: mov dword ptr [rsi],1
    a1->f0 = 1;

L_0xc295bcc:
    // 0xc295bcc..0xc295bd0: mov byte ptr [rsi+0x38],1
    a1->f38 = 1;
    goto L_0xc295bd0;

L_0xc295bd0:
    // 0xc295bd0..0xc295bdf: mov rax,rsi ; epilogue ; ret  -> return a1
    return a1;

L_0xc295bdf:
    // 0xc295bdf  mov ebx,r8d                      (ebx = a2, already in ebx)
    // 0xc295be2  mov rdi,rcx                      (rdi = a0)
    // 0xc295be5  lea rdx,[rcx+8]                  (rdx = &a0->f8)
    // 0xc295be9  lea rcx,[rbp+0x10]               (rcx = &stack1)
    // 0xc295bed  call 0x5A4C340                   (sub_5a4c340(&stack1, &a0->f8); boundary=stl)
    native::Boundary<void, void*, void*>("sub_5a4c340")(
        &stack1,
        reinterpret_cast<void*>(&a0->f8));
    // 0xc295bf2  mov rax,[rbp+0x20]               (rax = stack1.field10)
    // 0xc295bf6  test rax,rax
    // 0xc295bf9  jne short 0xC295C00
    if (stack1.field10 == nullptr) {
        // 0xc295bfb  xor r8d,r8d
        r8 = 0;
        goto L_0xc295c17;
    }
    // -> if stack1.field10 != 0 goto L_0xc295c00

L_0xc295c00:
    // 0xc295c00  cmp rax,0xFFFFFFFFFFFFFFFF
    // 0xc295c04  je 0xC295CA9
    if (stack1.field10 == reinterpret_cast<void*>(~0ull)) {
        goto L_0xc295ca9;
    }
    // -> if stack1.field10 != -1 goto L_0xc295c0a

    // 0xc295c0a  mov r8,[rbp+0x18]                (r8 = stack1.object)
    // 0xc295c0e  test r8,r8
    // 0xc295c11  je 0xC295CA9
    if (stack1.object == nullptr) {
        goto L_0xc295ca9;
    }
    // -> if stack1.object != 0 goto L_0xc295c17
    r8 = reinterpret_cast<std::uintptr_t>(stack1.object);

L_0xc295c17:
    // 0xc295c17  movzx edx,word ptr [rdi]         (edx = *u16(a0) = a0->f0)
    // 0xc295c1a  mov rcx,[0x12AE1748]             (rcx = gameData(0x12AE1748))
    // 0xc295c21  mov r9d,ebx                      (r9d = a3 = ebx)
    // 0xc295c24  call 0xBC748B0                   (sub_bc748b0)
    // 0xc295c2a  mov ebx,eax
    ebx = sub_bc748b0(
        native::gameData<void*>(0x12AE1748),
        static_cast<std::uint32_t>(a0->f0),
        r8,
        static_cast<std::uint8_t>(ebx));

    // 0xc295c2c  lea rdi,[rbp-0x58]               (rcx = &stack2)
    // 0xc295c30  lea rdx,[rbp+0x10]               (rdx = &stack1)
    // 0xc295c37  call 0x5A4C4F0                   (sub_5a4c4f0(&stack2, &stack1))
    sub_5a4c4f0(&stack2, &stack1);
    // 0xc295c3c  lea rcx,[rbp-0x28]               (rcx = &stack3)
    // 0xc295c40  mov rdx,rdi                      (rdx = &stack2)
    // 0xc295c43  call 0x5A4C4F0                   (sub_5a4c4f0(&stack3, &stack2))
    sub_5a4c4f0(&stack3, &stack2);
    // 0xc295c48  mov [rbp+8],rbx                  (saved = ebx)
    saved = ebx;

    // 0xc295c4c  mov rcx,[rbp-0x50]               (rcx = stack2.object)
    // 0xc295c50  test rcx,rcx
    // 0xc295c53  je short 0xC295C60
    if (stack2.object != nullptr) {
        // 0xc295c55  mov rax,[rbp-0x58]           (rax = stack2.vtable)
        // 0xc295c59  call qword ptr [0xF99FFA0]   (guard indirect call -> stack2.vtable(stack2.object))
        auto fn2 = reinterpret_cast<void (*)(void*)>(stack2.vtable);
        fn2(stack2.object);
    }

L_0xc295c60:
    // 0xc295c60  lea rdx,[rbp-0x28]               (rdx = &stack3)
    // 0xc295c64  mov rcx,rsi                      (rcx = a1)
    // 0xc295c67  call 0x5A4C4F0                   (sub_5a4c4f0(a1, &stack3))
    sub_5a4c4f0(reinterpret_cast<Slot*>(a1), &stack3);
    // 0xc295c6c  mov rax,[rbp+8]                  (rax = saved)
    // 0xc295c70  mov [rsi+0x30],rax               (a1->f30 = saved, 8-byte store)
    *reinterpret_cast<std::uint64_t*>(&a1->f30) = static_cast<std::uint64_t>(saved);
    // 0xc295c74  mov byte ptr [rsi+0x38],0        (a1->f38 = 0)
    a1->f38 = 0;
    // 0xc295c78  mov rcx,[rbp-0x20]               (rcx = stack3.object)
    // 0xc295c7c  test rcx,rcx
    // 0xc295c7f  je short 0xC295C8C
    if (stack3.object != nullptr) {
        // 0xc295c81  mov rax,[rbp-0x28]           (rax = stack3.vtable)
        // 0xc295c85  call qword ptr [0xF99FFA0]   (guard indirect call -> stack3.vtable(stack3.object))
        auto fn3 = reinterpret_cast<void (*)(void*)>(stack3.vtable);
        fn3(stack3.object);
    }

L_0xc295c8c:
    // 0xc295c8c  mov rcx,[rbp+0x18]               (rcx = stack1.object)
    // 0xc295c90  test rcx,rcx
    // 0xc295c93  je 0xC295BD0
    if (stack1.object != nullptr) {
        // 0xc295c99  mov rax,[rbp+0x10]           (rax = stack1.vtable)
        // 0xc295c9d  call qword ptr [0xF99FFA0]   (guard indirect call -> stack1.vtable(stack1.object))
        // 0xc295ca4  jmp 0xC295BD0
        auto fn1 = reinterpret_cast<void (*)(void*)>(stack1.vtable);
        fn1(stack1.object);
    }
    goto L_0xc295bd0;

L_0xc295ca9:
    // 0xc295ca9  call 0x78ED0                     (sub_78ed0; boundary=crt)
    // 0xc295cae  int3
    native::Boundary<void>("sub_78ed0")();
    __debugbreak();
    // Unreachable; sub_78ed0 is a crash/abort path followed by int3 in the original.
    return a1;
}

} // namespace native::helpers
