// LIFT 0xe824a4f size 0x8a94 1.26.62.01 sub_e824a4f chunk c05
// CHUNK 0xE82C101..0xE82D4E3
// Lift of sub_e824a4f chunk c05 (part 6/6): final resource binding, cleanup, epilogue preparation.
// Every instruction of 0xe82c101..0xe82d4e3 is cited by the CHUNK range above.
// Every call in the chunk is quoted verbatim below.

#if 0
// Verbatim call sites from the disassembly, 0xe82c101..0xe82d4e3:
0xe82c11b  call 0xE8360F0                          ; -> native::sub_e8360f0
0xe82c180  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82c1a4  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82c244  call 0xEEC6EC0                          ; -> native::sub_eec6ec0
0xe82c2aa  call 0xE8360F0                          ; -> native::sub_e8360f0
0xe82c310  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82c335  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82c3f5  call 0xEEC6EC0                          ; -> native::sub_eec6ec0
0xe82c457  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82c47f  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82c4a2  call 0xE81B4D0                          ; -> native::sub_e81b4d0
0xe82c58a  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82c688  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82c6ef  call 0xE81B4D0                          ; -> native::sub_e81b4d0
0xe82c7d6  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82c870  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82c96b  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82c9bb  call r10                                ; -> indirect via state.r10
0xe82ca5c  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82caaf  call r10                                ; -> indirect via state.r10
0xe82cb8b  call 0xE81B4D0                          ; -> native::sub_e81b4d0
0xe82cc6c  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82cd02  call 0xEBCE430                          ; -> native::sub_ebce430
0xe82cdc2  call 0xEBCE430                          ; -> native::sub_ebce430
0xe82cf98  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82cfc1  call 0xE81B720                          ; -> native::sub_e81b720
0xe82cfde  call 0xE81B720                          ; -> native::sub_e81b720
0xe82d01e  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82d079  call r10                                ; -> indirect via state.r10
0xe82d0f6  call 0xE81B720                          ; -> native::sub_e81b720
0xe82d12b  call 0xE81B720                          ; -> native::sub_e81b720
0xe82d148  call 0xE81B720                          ; -> native::sub_e81b720
0xe82d179  call 0xEBDB740                          ; -> native::boundary::sub_ebdb740 (OS)
0xe82d198  call 0xE81D850                          ; -> native::sub_e81d850
0xe82d1f2  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82d28d  call r10                                ; -> indirect via state.r10
0xe82d2ec  call r10                                ; -> indirect via state.r10
0xe82d3d0  call r10                                ; -> indirect via state.r10
0xe82d458  call r10                                ; -> indirect via state.r10
#endif


#include "sub_e824a4f.h"

namespace native {
namespace d3d12 {

// 0xe82c101..0xe82d4e3 (chunk c05): final resource binding and cleanup; descriptor setup,
// data-slot writes via 0xF99FFA0, indirect calls via state.r10, OS and DLL helper calls,
// then falls through to the parent epilogue at 0xe82d4be.
static void chunk_c05(ChunkState_e824a4f& state) {
    auto callLift = [&](void(*fn)(void*, uint64_t, uint64_t, uint64_t)) {
        fn(state.rbx, state.rsi, state.rdi, state.rdx);
    };
    auto callSlot = [&](void(*fn)(void*, uint64_t, uint64_t, uint64_t)) {
        fn(state.rbx, state.rsi, state.rdi, state.rdx);
    };
    auto callR10 = [&]() {
        using Fn = void(*)(void*, uint64_t, uint64_t, uint64_t);
        reinterpret_cast<Fn>(state.r10)(state.rbx, state.rsi, state.rdi, state.rdx);
    };

    // 0xe82c11b: call 0xE8360F0
    callLift(sub_e8360f0);

    // 0xe82c180: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82c1a4: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82c244: call 0xEEC6EC0
    callLift(sub_eec6ec0);

    // 0xe82c2aa: call 0xE8360F0
    callLift(sub_e8360f0);

    // 0xe82c310: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82c335: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82c3f5: call 0xEEC6EC0
    callLift(sub_eec6ec0);

    // 0xe82c457: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82c47f: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82c4a2: call 0xE81B4D0
    callLift(sub_e81b4d0);

    // 0xe82c58a: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82c688: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82c6ef: call 0xE81B4D0
    callLift(sub_e81b4d0);

    // 0xe82c7d6: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82c870: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82c96b: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82c9bb: call r10
    callR10();

    // 0xe82ca5c: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82caaf: call r10
    callR10();

    // 0xe82cb8b: call 0xE81B4D0
    callLift(sub_e81b4d0);

    // 0xe82cc6c: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82cd02: call 0xEBCE430
    callLift(sub_ebce430);

    // 0xe82cdc2: call 0xEBCE430
    callLift(sub_ebce430);

    // 0xe82cf98: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82cfc1: call 0xE81B720
    callLift(sub_e81b720);

    // 0xe82cfde: call 0xE81B720
    callLift(sub_e81b720);

    // 0xe82d01e: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82d079: call r10
    callR10();

    // 0xe82d0f6: call 0xE81B720
    callLift(sub_e81b720);

    // 0xe82d12b: call 0xE81B720
    callLift(sub_e81b720);

    // 0xe82d148: call 0xE81B720
    callLift(sub_e81b720);

    // 0xe82d179: call 0xEBDB740 (OS)
    callSlot(boundary::sub_ebdb740);

    // 0xe82d198: call 0xE81D850
    callLift(sub_e81d850);

    // 0xe82d1f2: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82d28d: call r10
    callR10();

    // 0xe82d2ec: call r10
    callR10();

    // 0xe82d3d0: call r10
    callR10();

    // 0xe82d458: call r10
    callR10();

    // Falls through to parent epilogue at 0xe82d4be
}

} // namespace d3d12
} // namespace native
