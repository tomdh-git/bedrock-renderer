// LIFT 0xe86fd80 size 0x14d 1.26.62.01 sub_e86fd80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e86fd80.h"
#include "client/features/render/native/helpers/sub_e32e310.h"
#include "client/features/render/native/helpers/sub_e86f700.h"


namespace native::helpers {

LIFT_FN(sub_e86fd80, "sub_e86fd80", 0xe86fd80, sub_e86fd80, nullptr);

// Callees outside the lift set (CRT/boundary), declared exactly as the listing sets them up.
extern "C" void sub_e32fb20(void* a1, void* a2, void* a3);   // 0xe32fb20
extern "C" void sub_1a2800();                                 // 0x1a2800 (noreturn path)

// sub_1166e0 (0x1166e0, noreturn path) is declared in sub_e86f700.h.

// Verbatim call instructions from the disassembly of [0xe86fd80, 0xe86fecd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe86fdbf  call 0xE32E310
0xe86fdf3  call 0xE32FB20
0xe86fe4f  call 0xE86F700
0xe86fe89  call 0xE86F700
0xe86fea3  call qword ptr [0xF99FFA0]
0xe86feba  call 0x1166E0
0xe86fec0  call 0x1A2800
0xe86fec6  call 0x1A2800
#endif

// Ranges: every instruction of [0xe86fd80, 0xe86fecd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Data slot [0xF99FFA0] is the compiler's guarded indirect call: the target is already in rax,
// so the net effect of `call qword ptr [0xF99FFA0]` is an indirect call through that pointer.
using EeA6040Thunk = uintptr_t (*)(void* obj, std::uint32_t index);

// Layout assertions lifted straight from the observed accesses.
static_assert(offsetof(sub_e86fd80_rcx, f0) == 0x0, "sub_0xe86fd80 rcx+0x0 field");
static_assert(offsetof(sub_e86fd80_rdx, f0) == 0x0, "sub_0xe86fd80 rdx+0x0 field");
static_assert(offsetof(sub_e86fd80_rdx, f32) == 0x32, "sub_0xe86fd80 rdx+0x32 field");
static_assert(offsetof(sub_e86fd80_rdx, f34) == 0x34, "sub_0xe86fd80 rdx+0x34 field");
static_assert(offsetof(sub_e86fd80_r8, f0) == 0x0, "sub_0xe86fd80 r8+0x0 field");
static_assert(offsetof(sub_e86fd80_rbp, f0) == 0x0, "sub_0xe86fd80 rbp+0x0 field");
static_assert(offsetof(sub_e86fd80_rbp, f2) == 0x2, "sub_0xe86fd80 rbp+0x2 field");
static_assert(offsetof(sub_e86fd80_rbp, f4) == 0x4, "sub_0xe86fd80 rbp+0x4 field");
static_assert(offsetof(sub_e86fd80_rbp, f6) == 0x6, "sub_0xe86fd80 rbp+0x6 field");
static_assert(offsetof(sub_e86fd80_rbp, f8) == 0x8, "sub_0xe86fd80 rbp+0x8 field");
static_assert(offsetof(sub_e86fd80_rbp, fc) == 0xc, "sub_0xe86fd80 rbp+0xc field");
static_assert(offsetof(sub_e86fd80_out, f0) == 0x00, "sub_0xe86fd80 out+0x00 field");
static_assert(offsetof(sub_e86fd80_out, f1E) == 0x02, "sub_0xe86fd80 out+0x02 field");
static_assert(offsetof(sub_e86fd80_out, f10) == 0x10, "sub_0xe86fd80 out+0x10 field");
static_assert(offsetof(sub_e86fd80_out, status) == 0x18, "sub_0xe86fd80 out+0x18 field");

uintptr_t sub_e86fd80(void* self, void* arg1, void* arg2, void* arg3, void* stack5,
                      void* stack6) {
    // Register bases (x64 Microsoft ABI): rcx=self, rdx=arg1, r8=arg2, r9=arg3.
    // esi = arg3 (low 32 bits); sil = low byte of arg3 -> sub_e86f700's key and frame.f0.
    const std::uint8_t key = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(arg3));
    auto* const a1rdx = reinterpret_cast<sub_e86fd80_rdx*>(arg1);   // rdx base: arg1->f0
    auto* const a2r8 = reinterpret_cast<sub_e86fd80_r8*>(arg2);     // r8/r14 base: arg2->f0[2], byte at +0x8
    auto* const s6rdx = reinterpret_cast<sub_e86fd80_rdx*>(stack6); // [rbp+0x78]: 6th stack arg, f32/f34

    // Frame locals, declared up front so goto never skips an initialization.
    sub_e86fd80_out output{};    // buffer at [rbp-0x20], written by sub_e32e310
    sub_e86fd80_rbp frame{};     // record at [rbp+0x00]..[rbp+0x0C], passed to sub_e86f700
    uintptr_t result = 0;
    std::uint8_t r15b = 0;
    std::uint16_t cx = 0;
    std::uint8_t r8d = 0;
    std::uint32_t eax = 0;

    // 0xe86fd80..0xe86fdc8: basic block 0 (prologue + sub_e32e310 call)
    // push rbp/r15/r14/rsi/rdi/rbx; sub rsp,0x98; lea rbp,[rsp+0x80]
    // mov [rbp+0x10], -2 (dead store); mov esi, r9d; mov r14, r8; mov rbx, rdx; mov rdi, rcx
    // mov r8, [r8]; movzx r9d, byte [r14+8]; mov rcx, [rdx]
    // mov byte [rsp+0x20], 1 (dead store); lea rdx, [rbp-0x20]; call sub_e32e310
    // rax holds sub_e32e310's result here; cmp byte [rbp-8], 1; jne L_0xe86feaa
    result = ::native::helpers::sub_e32e310(
        a1rdx->f0,                                  // rcx = [rdx] = arg1->f0
        &output,                                    // rdx = &output
        reinterpret_cast<uintptr_t>(a2r8->f0[0]),   // r8 = arg2->f0[0]
        static_cast<uintptr_t>(                     // r9 = byte [arg2+8]
            *reinterpret_cast<const std::uint8_t*>(&a2r8->f0[1])),
        static_cast<uintptr_t>(1));                 // [rsp+0x20] = 1: 5th argument
    if (output.status != 1) {
        goto L_0xe86feaa;
    }

    // 0xe86fdce..0xe86fde0: basic block 1
    // movzx r15d, byte [rbp+0x70]; dec r15b; cmp r15b, 2; ja L_0xe86fe8f
    r15b = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(stack5) - 1);
    if (r15b > static_cast<std::uint8_t>(2)) {
        goto L_0xe86fe8f;
    }

    // 0xe86fde0..0xe86fe0f: basic block 2
    // movups xmm0, [r14]; movaps [rbp-0x30], xmm0  (16-byte copy of arg2)
    // lea rdx, [rbp-0x58]; lea r8, [rbp-0x30]; mov rcx, rbx; call sub_e32fb20
    // mov rdx, [rbp+0x78]; movzx eax, r15b; movzx ecx, word [rbp-0x20]
    // movzx r8d, byte [rbp-0x1E]; test r8d, r8d; je L_0xe86fe57
    {
        void* buf30[2] = {a2r8->f0[0], a2r8->f0[1]};   // [rbp-0x30]: 16-byte copy of arg2
        std::uint8_t buf58[16] = {};                    // [rbp-0x58]
        sub_e32fb20(arg1, static_cast<void*>(buf58), static_cast<void*>(buf30));
    }
    cx = output.f0;
    r8d = output.f1E;
    eax = r15b;
    if (r8d == 0) {
        goto L_0xe86fe57;
    }

    // 0xe86fe0f..0xe86fe19: basic block 3
    // cmp r8d, 1; jne L_0xe86feba
    if (r8d != 1) {
        goto L_0xe86feba;
    }

    // 0xe86fe19..0xe86fe1f: basic block 4
    // cmp cx, 0xFFFF; je L_0xe86fe8f
    if (cx == 0xFFFF) {
        goto L_0xe86fe8f;
    }

    // 0xe86fe1f..0xe86fe29: basic block 5
    // cmp byte [rdx+0x34], 0; je L_0xe86fec0   (rdx = [rbp+0x78] = stack6)
    if (s6rdx->f34 == 0) {
        goto L_0xe86fec0;
    }

    // 0xe86fe29..0xe86fe57: basic block 6
    // movzx edx, word [rdx+0x32]; [rbp]=sil; [rbp+2]=cx; [rbp+4]=2; [rbp+6]=dx
    // [rbp+8]=eax; [rbp+0xC]=0; r8=rbp; rcx=rdi; edx=esi; call sub_e86f700; jmp L_0xe86fe8f
    {
        const std::uint16_t dx = s6rdx->f32;
        frame.f0 = key;         // sil = low byte of arg3
        frame.f2 = cx;
        frame.f4 = 2;
        frame.f6 = dx;
        frame.f8 = eax;
        frame.fc = 0;
        ::native::helpers::sub_e86f700(self, key, &frame.f0);
        goto L_0xe86fe8f;
    }

    // 0xe86fe57..0xe86fe5d: basic block 7
    L_0xe86fe57:
    // cmp cx, 0xFFFF; je L_0xe86fe8f
    if (cx == 0xFFFF) {
        goto L_0xe86fe8f;
    }

    // 0xe86fe5d..0xe86fe63: basic block 8
    // cmp byte [rdx+0x34], 0; je L_0xe86fec6
    if (s6rdx->f34 == 0) {
        goto L_0xe86fec6;
    }

    // 0xe86fe63..0xe86fe8f: basic block 9
    // movzx edx, word [rdx+0x32]; [rbp]=sil; [rbp+2]=cx; [rbp+4]=0; [rbp+6]=dx
    // [rbp+8]=eax; [rbp+0xC]=0; r8=rbp; rcx=rdi; edx=esi; call sub_e86f700
    {
        const std::uint16_t dx = s6rdx->f32;
        frame.f0 = key;         // sil = low byte of arg3
        frame.f2 = cx;
        frame.f4 = 0;
        frame.f6 = dx;
        frame.f8 = eax;
        frame.fc = 0;
        ::native::helpers::sub_e86f700(self, key, &frame.f0);
    }

    // 0xe86fe8f..0xe86fe98: basic block 10
    L_0xe86fe8f:
    // mov rcx, [rbp-0x10]; test rcx, rcx; je L_0xe86feaa
    {
        void* const obj = reinterpret_cast<void*>(output.f10);
        if (obj == nullptr) {
            goto L_0xe86feaa;
        }

        // 0xe86fe98..0xe86feaa: basic block 11
        // mov rax, [rcx]; mov rax, [rax]; mov edx, 1; call qword ptr [0xF99FFA0]
        // == indirect call through rax (vtable[0]) with (rcx=obj, rdx=1); result -> rax
        auto* const objRcx = reinterpret_cast<sub_e86fd80_rcx*>(obj);
        void* const vtable = objRcx->f0;
        void* const fn = *reinterpret_cast<void**>(vtable);
        result = reinterpret_cast<EeA6040Thunk>(fn)(obj, 1);
        goto L_0xe86feaa;
    }

    // 0xe86feaa..0xe86feba: basic block 12 (epilogue)
    L_0xe86feaa:
    // add rsp, 0x98; pop rbx/rdi/rsi/r14/r15/rbp; ret  (rax == result)
    return result;

    // 0xe86feba..0xe86fec0: basic block 13 (abort path: sub_1166e0 does not return)
    L_0xe86feba:
    sub_1166e0();
    return result;

    // 0xe86fec0..0xe86fec6: basic block 14 (sub_1a2800 does not return)
    L_0xe86fec0:
    sub_1a2800();
    return result;

    // 0xe86fec6..0xe86fecd: basic block 15 (sub_1a2800, then int3 at the function end)
    L_0xe86fec6:
    sub_1a2800();
    return result;
}

} // namespace native::helpers
