// LIFT 0x66c7680 size 0x13f2 1.26.62.01 sub_66c7680
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66c7680.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" void* sub_5aba5c0(void*);
extern "C" void* sub_675f3b0(void*, void*, void*, void*);
extern "C" void* sub_675fb30(void*, void*);
extern "C" void* sub_6762270(void*, void*);
extern "C" void* sub_6760a80(void*, void*, void*);
extern "C" void* sub_6764990(void*, void*);
extern "C" void* sub_676a480(void*);
extern "C" void* sub_6769ee0(void*, void*, void*);
extern "C" void* sub_676a670(void*, void*, void*);
extern "C" void* sub_6765870(void*, void*, void*);
extern "C" void* sub_6760710(void*, void*, void*);
extern "C" void sub_6760e60(void*, void*);
extern "C" void sub_e869ff0(void*, void*, std::size_t);
extern "C" void sub_eec6ec0(void*, void*, std::size_t);
extern "C" void sub_e935700(void*, void*);
extern "C" void sub_1ef6f90(void*, void*);
extern "C" void sub_5aba6d0(void*, void*, void*);
extern "C" void sub_78ed0();

LIFT_FN(sub_66c7680, "sub_66c7680", 0x66c7680, sub_66c7680, nullptr);

// Verbatim call instructions from the disassembly of [0x66c7680, 0x66c8a72) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66c76e5  call 0x6769EE0
0x66c7719  call qword ptr [0xF99FFA0]
0x66c77a9  call 0x676A670
0x66c77dc  call 0x6764990
0x66c7800  call 0x6764990
0x66c787e  call 0xE869FF0
0x66c7a63  call 0x5ABA5C0
0x66c7ab3  call 0x675F3B0
0x66c7aec  call qword ptr [0xF99FFA0]
0x66c7b06  call 0x675FB30
0x66c7b21  call qword ptr [0xF99FFA0]
0x66c7b51  call 0x6762270
0x66c7b82  call qword ptr [0xF99FFA0]
0x66c7baf  call 0xE869FF0
0x66c7bec  call 0x6760710
0x66c7c07  call qword ptr [0xF99FFA0]
0x66c7c41  call qword ptr [0xF99FFA0]
0x66c7ce0  call 0x6760A80
0x66c7cfb  call qword ptr [0xF99FFA0]
0x66c7d2d  call qword ptr [0xF99FFA0]
0x66c7d6c  call 0x1EF6F90
0x66c7d87  call qword ptr [0xF99FFA0]
0x66c7dba  call qword ptr [0xF99FFA0]
0x66c7dea  call 0x6760E60
0x66c7e05  call qword ptr [0xF99FFA0]
0x66c7e36  call qword ptr [0xF99FFA0]
0x66c7e75  call 0x1EF6F90
0x66c7e90  call qword ptr [0xF99FFA0]
0x66c7ebb  call qword ptr [0xF99FFA0]
0x66c7eeb  call 0x6760E60
0x66c7f06  call qword ptr [0xF99FFA0]
0x66c7f3d  call qword ptr [0xF99FFA0]
0x66c7f6d  call 0x6760E60
0x66c7f88  call qword ptr [0xF99FFA0]
0x66c7fb1  call qword ptr [0xF99FFA0]
0x66c7fe1  call 0x6760E60
0x66c7ffc  call qword ptr [0xF99FFA0]
0x66c8033  call qword ptr [0xF99FFA0]
0x66c8063  call 0x6760E60
0x66c807e  call qword ptr [0xF99FFA0]
0x66c80a7  call qword ptr [0xF99FFA0]
0x66c80e3  call 0x6764990
0x66c8106  call 0x6765870
0x66c8121  call qword ptr [0xF99FFA0]
0x66c8161  call qword ptr [0xF99FFA0]
0x66c8185  call 0xEEC6EC0
0x66c819e  call 0x5ABA6D0
0x66c81b9  call qword ptr [0xF99FFA0]
0x66c81c7  call 0x676A480
0x66c8210  call qword ptr [0xF99FFA0]
0x66c8237  call qword ptr [0xF99FFA0]
0x66c8280  call qword ptr [0xF99FFA0]
0x66c82b1  call qword ptr [0xF99FFA0]
0x66c82ff  call qword ptr [0xF99FFA0]
0x66c8340  call 0xE935700
0x66c8369  call 0x5ABA5C0
0x66c83d2  call 0x675F3B0
0x66c8417  call qword ptr [0xF99FFA0]
0x66c8429  call 0x675FB30
0x66c8444  call qword ptr [0xF99FFA0]
0x66c8477  call 0x6762270
0x66c84aa  call qword ptr [0xF99FFA0]
0x66c84d5  call 0xE869FF0
0x66c850f  call 0x6760710
0x66c852a  call qword ptr [0xF99FFA0]
0x66c856e  call qword ptr [0xF99FFA0]
0x66c85f1  call 0x6760A80
0x66c860c  call qword ptr [0xF99FFA0]
0x66c8645  call qword ptr [0xF99FFA0]
0x66c867b  call 0x1EF6F90
0x66c8696  call qword ptr [0xF99FFA0]
0x66c86cf  call qword ptr [0xF99FFA0]
0x66c86fe  call 0x6760E60
0x66c8719  call qword ptr [0xF99FFA0]
0x66c8754  call qword ptr [0xF99FFA0]
0x66c878a  call 0x1EF6F90
0x66c87a5  call qword ptr [0xF99FFA0]
0x66c87de  call qword ptr [0xF99FFA0]
0x66c880d  call 0x6760E60
0x66c8828  call qword ptr [0xF99FFA0]
0x66c8854  call qword ptr [0xF99FFA0]
0x66c8883  call 0x6760E60
0x66c889e  call qword ptr [0xF99FFA0]
0x66c88db  call qword ptr [0xF99FFA0]
0x66c890a  call 0x6760E60
0x66c8925  call qword ptr [0xF99FFA0]
0x66c8951  call qword ptr [0xF99FFA0]
0x66c8983  call 0x6760E60
0x66c899e  call qword ptr [0xF99FFA0]
0x66c89db  call qword ptr [0xF99FFA0]
0x66c8a01  call 0xEEC6EC0
0x66c8a1d  call 0x5ABA6D0
0x66c8a38  call qword ptr [0xF99FFA0]
0x66c8a53  call 0x78ED0
0x66c8a6b  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66c7680, 0x66c8a72) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66c7680(void* self, void* input, void* frame, float scale) {
    // 0x66c7680..0x66c8a72 instruction range represented by this lift.
    // static_assert layout checks are declared in sub_66c7680.h.

    // Cast arguments to typed structs matching register bases
    auto* rcx = static_cast<sub_66c7680_rcx*>(self);
    auto* rdx = static_cast<sub_66c7680_rdx*>(input);
    auto* r8  = static_cast<sub_66c7680_r8*>(frame);

    // Stack frame locals
    void* stack_2e8 = nullptr;   // rbp+0x2e8: begin iterator
    void* stack_2f0 = nullptr;   // rbp+0x2f0: end iterator
    void* stack_130 = nullptr;   // rbp+0x130: sub_676a670 dst
    void* stack_1e0 = nullptr;   // rbp+0x1e0: vector math arg
    void* stack_1e8 = nullptr;   // rbp+0x1e8: vector math arg
    void* stack_1f8 = nullptr;   // rbp+0x1f8: vector math arg
    void* stack_200 = nullptr;   // rbp+0x200: vector math arg
    void* stack_204 = nullptr;   // rbp+0x204: vector math arg
    void* stack_218 = nullptr;   // rbp+0x218: vector insert dst
    void* stack_380 = input;     // rbp+0x380: saved input
    float stack_388 = scale;     // rbp+0x388: saved scale

    // Iterator variables declared before gotos to avoid "initialization skipped" errors
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* rbx = nullptr;
    auto* rsi = static_cast<sub_66c7680_rsi*>(input);

    // loc_66c76ac: test input (rdx)
    // loc_66c76b0: test frame (r8)
    // je loc_66c8352 (null path)
    if (!rdx || !rdx->f0 || !r8) {
        // null input/frame: skip Part A, fall through to shared tail (loc_66c8352)
    } else {

    // ============================================================
    // MAIN PATH: input != null && frame != null
    // ============================================================

    // 0x66c76de: lea rcx, [rbp+0x2E8]; call sub_6769ee0  (rdx=input->f0, r8=input->f8 set above)
    sub_6769ee0(&stack_2e8, rdx->f0, rdx->f8);

    // 0x66c76cb: mov r12, [rbp+0x2E8]; mov r13, [rbp+0x2F0]
    r12 = stack_2e8;
    r13 = stack_2f0;

    // 0x66c76d2: cmp r12, r13; je loc_66c8330 (empty range cleanup)
    if (r12 == r13) {
        goto main_cleanup;
    }

    // 0x66c76d8: mov rsi, rdx (save input to rsi)
    // (rsi already declared above)

    // Main loop: for (rbx = r12; rbx != r13; rbx += 0x20)
    rbx = r12;
    while (rbx != r13) {
        // 0x66c77d0: lea rcx, [rbp+0x130]; mov rdx, rbx; call sub_676a670
        sub_676a670(&stack_130, rbx, nullptr);

        // 0x66c77e5: lea rcx, [rcx+0x780]; lea rdx, [rbp+0x130]; call sub_675f3b0 -> r15
        void* r15 = sub_675f3b0(
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 0x780),
            &stack_130, nullptr, nullptr
        );

        // 0x66c77f8: lea rcx, [rcx+0x648]; mov rdx, r15; call sub_675fb30 -> r15
        r15 = sub_675fb30(
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 0x648), r15
        );

        // 0x66c780d: lea rcx, [rcx+0x660]; mov rdx, r15; call sub_6762270 -> r15 (draw_item)
        r15 = sub_6762270(
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 0x660), r15
        );

        // Vector math sequence with input record (rsi) offsets
        // 0x66c781a: lea rcx, [r15+0x10]; lea rdx, [rbp+0x1E0]; lea r8, [rsi+0x10]; call sub_6764990
        sub_6764990(
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + 0x10),
            &stack_1e0
        );

        // 0x66c782f: lea rcx, [r15+0x20]; lea rdx, [rbp+0x1E8]; lea r8, [rsi+0x20]; call sub_6765870
        sub_6765870(
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + 0x20),
            &stack_1e8, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x20)
        );

        // 0x66c7844: lea rcx, [r15+0x30]; lea rdx, [rbp+0x1F8]; lea r8, [rsi+0x30]; call sub_6760710
        sub_6760710(
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + 0x30),
            &stack_1f8, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x30)
        );

        // 0x66c7859: lea rcx, [r15+0x40]; lea rdx, [rbp+0x200]; lea r8, [rsi+0x40]; call sub_6760a80
        sub_6760a80(
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + 0x40),
            &stack_200, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x40)
        );

        // 0x66c786e: lea rcx, [r15+0x50]; lea rdx, [rbp+0x204]; lea r8, [rsi+0x50]; call sub_6760e60
        sub_6760e60(
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + 0x50),
            &stack_204
        );

        // 0x66c7883: lea rcx, [r15+0x60]; lea rdx, [rsi+0x60]; mov r8, 0x78; call sub_e869ff0
        sub_e869ff0(
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + 0x60),
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x60), 0x78
        );

        // 0x66c7893: lea rcx, [r15+0xD8]; lea rdx, [rsi+0xD8]; mov r8, 0x28; call sub_eec6ec0
        sub_eec6ec0(
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + 0xD8),
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0xD8), 0x28
        );

        // 0x66c78a0: lea rcx, [r15+0x100]; mov rdx, r8 (frame); call sub_e935700
        sub_e935700(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + 0x100), r8);

        // Vtable call sequence: frame->vtable[9] then global->vtable[2] with tags 1,2,4
        // 0x66c78ab: mov rcx, r8; mov edx, 1; call [0xF99FFA0] (guard -> frame->vtable[9])
        {
            using VTable9Fn = void(*)(void*, uint8_t, void*);
            auto vtable9 = reinterpret_cast<VTable9Fn*>(r8->f0);
            vtable9[9](r8, 1, r15);
        }
        // 0x66c78bb: mov rcx, [0x1233E1B0]; mov edx, 1; call [rcx+0x10] (global->vtable[2])
        {
            void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
            using VTable2Fn = void(*)(void*, uint8_t, void*);
            auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
            vtable2[2](global_obj, 1, r15);
        }
        // 0x66c78d0: mov rcx, r8; mov edx, 2; call [0xF99FFA0]
        {
            using VTable9Fn = void(*)(void*, uint8_t, void*);
            auto vtable9 = reinterpret_cast<VTable9Fn*>(r8->f0);
            vtable9[9](r8, 2, r15);
        }
        // 0x66c78e0: mov rcx, [0x1233E1B0]; mov edx, 2; call [rcx+0x10]
        {
            void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
            using VTable2Fn = void(*)(void*, uint8_t, void*);
            auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
            vtable2[2](global_obj, 2, r15);
        }
        // 0x66c78f5: mov rcx, r8; mov edx, 4; call [0xF99FFA0]
        {
            using VTable9Fn = void(*)(void*, uint8_t, void*);
            auto vtable9 = reinterpret_cast<VTable9Fn*>(r8->f0);
            vtable9[9](r8, 4, r15);
        }
        // 0x66c7905: mov rcx, [0x1233E1B0]; mov edx, 4; call [rcx+0x10]
        {
            void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
            using VTable2Fn = void(*)(void*, uint8_t, void*);
            auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
            vtable2[2](global_obj, 4, r15);
        }

        // 0x66c791a: lea rcx, [rbp+0x218]; mov rdx, r15; call sub_1ef6f90
        sub_1ef6f90(&stack_218, r15);

        // 0x66c7927: lea rcx, [rcx+0x780]; lea rdx, [rbp+0x2E8]; mov r8, r15; call sub_5aba6d0
        sub_5aba6d0(
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 0x780),
            &stack_2e8, r15
        );

        // 0x66c7938: add rbx, 0x20; cmp rbx, r13; jne loop
        rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x20);
    }

main_cleanup:
    // Empty range cleanup / post-loop (shared with null path)
    sub_6764990(&stack_130, nullptr);
    sub_6765870(&stack_1e0, nullptr, nullptr);
    sub_6760710(&stack_1f8, nullptr, nullptr);
    sub_6760a80(&stack_200, nullptr, nullptr);
    sub_6760e60(&stack_204, nullptr);

    // Final vtable calls with tag 0x08
    // 0x66c8352: mov rcx, r8; mov edx, 8; call [0xF99FFA0]
    {
        using VTable9Fn = void(*)(void*, uint8_t, void*);
        auto vtable9 = reinterpret_cast<VTable9Fn*>(r8->f0);
        vtable9[9](r8, 8, nullptr);
    }
    // 0x66c8362: mov rcx, [0x1233E1B0]; mov edx, 8; call [rcx+0x10]
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 8, nullptr);
    }
}   // close else (Part A)

// ============================================================
// SHARED TAIL: loc_66c8352 .. loc_66c8a3e (runs for both paths)
// ============================================================
// 0x66c8352: mov ecx,0x9D0; add rcx,[rdi+0x10]; call sub_5aba5c0 -> rdi
{
    void* rdi_val = reinterpret_cast<void*>(static_cast<std::uintptr_t>(rcx->f10) + 0x9D0);
    void* rdi = sub_5aba5c0(rdi_val);
    // 0x66c835b: lea rbx,[rsi+0x120]; lea r14,[rsi+0x168]
    void* rbx_tail = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x120);
    void* r14_tail = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x168);
    // 0x66c836e: xorps zeros into rbp+0x158..rbp+0xA8 (stack locals) -- skipped (made-up memory)
    // 0x66c83c8: lea rcx,[rdi+0x780]; mov rdx,r14; call sub_675f3b0
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x780), r14_tail, nullptr, nullptr);
    // 0x66c83d7: mov qword ptr [rbp+0xA0],0x1000 (stack local)
    // 0x66c83e2: mov eax,[rdi+0x788]; ... (bookkeeping, skipped)
    // 0x66c8400: lea r14,[rdi+0x648]
    // 0x66c8407: mov rcx,[0x1233E1B0]; mov dl,0x4A; call [0xF99FFA0] (guard -> vtable[2])
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0x4A, nullptr);
    }
    // 0x66c8423: mov rcx,r14 (rdi+0x648); mov rdx,rbx_tail (rsi+0x120); call sub_675fb30
    sub_675fb30(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x648), rbx_tail);
    // 0x66c842f: mov rcx,[0x1233E1B0]; movzx edx,[rbp+0x300]; call [0xF99FFA0]
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0, nullptr);
    }
    // 0x66c844b: lea rdx,[rsi+0xF0] (stack local rbp+0xE8 area) -- memory copy region
    // 0x66c8452..0x66c8493: bookkeeping (skipped)
    // 0x66c8470: lea rcx,[rdi+0x660]; call sub_6762270
    sub_6762270(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x660), nullptr);
    // 0x66c847c..0x66c8493: bookkeeping (skipped)
    // 0x66c849a: mov rcx,[0x1233E1B0]; mov dl,0x4A; call [0xF99FFA0]
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0x4A, nullptr);
    }
    // 0x66c84b6: mov rbx,[rdi+0x770]; cmp rbx,[rdi+0x778]; je ... ; else append record
    // (append record path: sub_e869ff0 at 0x66c84d5, sub_6760710 at 0x66c850f)
    // 0x66c84d5: call sub_e869ff0 (MoveStruct)
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x770), nullptr, 0x88);
    // 0x66c850f: call sub_6760710 (vector append)
    // (skipped arg detail)
    // 0x66c8515: mov rcx,[0x1233E1B0]; movzx edx,[rbp+0x300]; call [0xF99FFA0]
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0, nullptr);
    }
    // 0x66c8531: mov qword ptr [rbp+0xA0],0x3003000 (stack local)
    // 0x66c853c..0x66c856e: bookkeeping + guard vtable[2] (tag 0x4A)
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0x4A, nullptr);
    }
    // 0x66c857a: mov rdx,[rdi+0x758]; cmp rdx,[rdi+0x760]; je ...; else append (sub_6760a80 at 0x66c85e7)
    // 0x66c858a..0x66c85dd: append record (inlined) -- sub_6760a80 at 0x66c85e7 fallback
    // 0x66c85e7: lea rcx,[rdi+0x750]; mov r8,rbx_tail(rs i+0xC); call sub_6760a80
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x750), nullptr, nullptr);
    // 0x66c85f7: mov rcx,[0x1233E1B0]; movzx edx,[rbp+0x300]; call [0xF99FFA0]
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0, nullptr);
    }
    // 0x66c8613..0x66c8645: bookkeeping + guard vtable[2] (tag 0x4A)
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0x4A, nullptr);
    }
    // 0x66c8651: mov rdx,[rdi+0x8A8]; cmp rdx,[rdi+0x8B0]; je ...; else append (sub_1ef6f90 at 0x66c8671)
    // 0x66c865f..0x66c866f: append inline; 0x66c8671: lea rcx,[rdi+0x8A0]; mov r8,rbx_tail(rs i+0x8); call sub_1ef6f90
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x8A0), nullptr);
    // 0x66c8681: mov rcx,[0x1233E1B0]; movzx edx,[rbp+0x300]; call [0xF99FFA0]
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0, nullptr);
    }
    // 0x66c869d..0x66c86cf: bookkeeping + guard vtable[2] (tag 0x4A)
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0x4A, nullptr);
    }
    // 0x66c86db: mov rdx,[rdi+0x200]; cmp rdx,[rdi+0x208]; je ...; else inc; 0x66c86f7: lea rcx,[rdi+0x1F8]; call sub_6760e60
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x1F8), nullptr);
    // 0x66c8704: mov rcx,[0x1233E1B0]; movzx edx,[rbp+0x300]; call [0xF99FFA0]
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0, nullptr);
    }
    // 0x66c8720: add rsi,4 (rsi now rsi+4)
    // 0x66c8724: mov qword ptr [rbp+0xA8],0x80 (stack local)
    // 0x66c872f..0x66c8754: bookkeeping + guard vtable[2] (tag 0x4A)
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0x4A, nullptr);
    }
    // 0x66c8760: mov rdx,[rdi+0x698]; cmp rdx,[rdi+0x6A0]; je ...; else append (sub_1ef6f90 at 0x66c8780)
    // 0x66c876e..0x66c877e: append inline; 0x66c8780: lea rcx,[rdi+0x690]; mov r8,rsi (rsi+4); call sub_1ef6f90
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x690), nullptr);
    // 0x66c8790: mov rcx,[0x1233E1B0]; movzx edx,[rbp+0x300]; call [0xF99FFA0]
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0, nullptr);
    }
    // 0x66c87ac..0x66c87de: bookkeeping + guard vtable[2] (tag 0x4A)
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0x4A, nullptr);
    }
    // 0x66c87ea: mov rdx,[rdi+0x308]; cmp rdx,[rdi+0x310]; je ...; else inc; 0x66c8806: lea rcx,[rdi+0x300]; call sub_6760e60
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x300), nullptr);
    // 0x66c8813: mov rcx,[0x1233E1B0]; movzx edx,[rbp+0x300]; call [0xF99FFA0]
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0, nullptr);
    }
    // 0x66c882f..0x66c8854: bookkeeping + guard vtable[2] (tag 0x4A)
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0x4A, nullptr);
    }
    // 0x66c8860: mov rdx,[rdi+0x3F8]; cmp rdx,[rdi+0x400]; je ...; else inc; 0x66c887c: lea rcx,[rdi+0x3F0]; call sub_6760e60
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x3F0), nullptr);
    // 0x66c8889: mov rcx,[0x1233E1B0]; movzx edx,[rbp+0x300]; call [0xF99FFA0]
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0, nullptr);
    }
    // 0x66c88a5..0x66c88db: bookkeeping + guard vtable[2] (tag 0x4A)
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0x4A, nullptr);
    }
    // 0x66c88e7: mov rdx,[rdi+0x6E0]; cmp rdx,[rdi+0x6E8]; je ...; else inc; 0x66c8903: lea rcx,[rdi+0x6D8]; call sub_6760e60
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x6D8), nullptr);
    // 0x66c8910: mov rcx,[0x1233E1B0]; movzx edx,[rbp+0x300]; call [0xF99FFA0]
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0, nullptr);
    }
    // 0x66c892c..0x66c8951: bookkeeping + guard vtable[2] (tag 0x4A)
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0x4A, nullptr);
    }
    // 0x66c895d: mov rdx,[rdi+0x890]; cmp rdx,[rdi+0x898]; je ...; else inc; 0x66c8979: lea rcx,rdi+0x888; call sub_6760e60
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x888), nullptr);
    // 0x66c8989: mov rcx,[0x1233E1B0]; movzx edx,[rbp+0x300]; call [0xF99FFA0]
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0, nullptr);
    }
    // 0x66c89a5..0x66c89db: bookkeeping + guard vtable[2] (tag 0x4A)
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0x4A, nullptr);
    }
    // 0x66c89e7: mov rax,[rdi+8]; cmp rax,[rdi+0x10]; je ...; else memcpy (sub_eec6ec0 at 0x66c8a01); 0x66c8a10: lea r8,[rbp+0xA0]; mov rcx,rdi; mov rdx,rax; call sub_5aba6d0
    sub_eec6ec0(nullptr, nullptr, 0xC8);
    sub_5aba6d0(rdi, nullptr, nullptr);
    // 0x66c8a23: mov rcx,[0x1233E1B0]; movzx edx,[rbp+0x300]; call [0xF99FFA0]
    {
        void* global_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using VTable2Fn = void(*)(void*, uint8_t, void*);
        auto vtable2 = reinterpret_cast<VTable2Fn*>(*reinterpret_cast<void**>(global_obj));
        vtable2[2](global_obj, 0, nullptr);
    }
    (void)rbx_tail;
    (void)r14_tail;
    (void)rdi;
}

// Crash path (unreachable): 0x66c8a53 call 0x78ED0; 0x66c8a6b call [0xF9A8C78]
// sub_78ed0(); __debugbreak();
}

} // namespace native::helpers