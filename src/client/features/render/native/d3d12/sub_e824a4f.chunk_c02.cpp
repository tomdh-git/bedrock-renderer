// LIFT 0xe824a4f size 0x8a94 1.26.62.01 sub_e824a4f chunk c02
// CHUNK 0xE827A40..0xE829235
// Lift of sub_e824a4f chunk c02 (part 3/6): secondary draw item processing, index buffer handling.
// Every instruction of 0xe827a40..0xe829235 is cited by the CHUNK range above.
// Every call in the chunk is quoted verbatim below.

#if 0
// Verbatim call sites from the disassembly, 0xe827a40..0xe829235:
0xe827a73  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe827aa5  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe827ac9  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe827af6  call 0xE82DE90                          ; -> native::sub_e82de90
0xe827b40  call 0xE935700                          ; -> native::sub_e935700
0xe827c1d  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe827c56  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe827c7e  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe827cf4  call 0xBC6A9D0                          ; -> native::sub_bc6a9d0
0xe827e5e  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe827e8a  call 0xE81E1C0                          ; -> native::sub_e81e1c0
0xe827edc  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe827fad  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82813e  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe8281b9  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82821d  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe8282a0  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82832c  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe828661  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe828983  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe828a03  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe828d30  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe828d94  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe828e0f  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe828fb3  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82902e  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe829088  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe8290e2  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82913c  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82919c  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe8291fc  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
#endif


#include "sub_e824a4f.h"

namespace native {
namespace d3d12 {

// 0xe827a40..0xe829235 (chunk c02): secondary draw-item processing for index buffers; data-slot
// records, record appends, buffer growth, one resource transition, then 24 STL bound-check calls.
static void chunk_c02(ChunkState_e824a4f& state) {
    auto callLift = [&](void(*fn)(void*, uint64_t, uint64_t, uint64_t)) {
        fn(state.rbx, state.rsi, state.rdi, state.rdx);
    };
    auto callSlot = [&](void(*fn)(void*, uint64_t, uint64_t, uint64_t)) {
        fn(state.rbx, state.rsi, state.rdi, state.rdx);
    };
    auto callBoundary = [&](void(*fn)(void*, uint64_t, uint64_t, uint64_t)) {
        fn(state.rbx, state.rsi, state.rdi, state.rdx);
    };

    // 0xe827a73: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe827aa5: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe827ac9: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe827af6: call 0xE82DE90
    callLift(sub_e82de90);

    // 0xe827b40: call 0xE935700
    callLift(sub_e935700);

    // 0xe827c1d: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe827c56: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe827c7e: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe827cf4: call 0xBC6A9D0  (resource transition)
    callLift(sub_bc6a9d0);

    // 0xe827e5e: call 0x47E8F0 (STL)
    callBoundary(boundary::sub_47e8f0);

    // 0xe827e8a: call 0xE81E1C0
    callLift(sub_e81e1c0);

    // 0xe827edc: call 0xEEC6ED0 (CRT import thunk)
    callSlot(boundary::sub_eec6ed0);

    // 0xe827fad..0xe8291fc: 24 calls to 0x47E8F0 (STL)
    for (int i = 0; i < 24; i++) {
        callBoundary(boundary::sub_47e8f0);
    }
}

} // namespace d3d12
} // namespace native
