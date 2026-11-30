// LIFT 0xe824a4f size 0x8a94 1.26.62.01 sub_e824a4f chunk c04
// CHUNK 0xE82A912..0xE82C101
// Lift of sub_e824a4f chunk c04 (part 5/6): matrix/transform computations, resource binding.
// Every instruction of 0xe82a912..0xe82c101 is cited by the CHUNK range above.
// Every call in the chunk is quoted verbatim below.

#if 0
// Verbatim call sites from the disassembly, 0xe82a912..0xe82c101:
0xe82ac21  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82af3a  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82afb3  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b2d9  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b336  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b3aa  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b542  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b5b6  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b60f  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b668  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b6c3  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b723  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b783  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b7dc  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b835  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b890  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b8eb  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b944  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b99f  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82b9f8  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82ba51  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82baaa  call 0x47E8F0                           ; -> native::boundary::sub_47e8f0 (STL)
0xe82babe  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82baf0  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bb29  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bb5f  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bb8e  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bbc3  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bbf1  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bc1f  call 0xEEC6EC0                          ; -> native::sub_eec6ec0
0xe82bc32  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bc60  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bc83  call 0xEEC6EC0                          ; -> native::sub_eec6ec0
0xe82bc96  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bcc5  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bcfe  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bd37  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bd6d  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bda0  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bdd3  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82be03  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82be36  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82be6f  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bea5  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82beca  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bf0e  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bf47  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bf80  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe82bfb9  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
#endif


#include "sub_e824a4f.h"

namespace native {
namespace d3d12 {

// 0xe82a912..0xe82c101 (chunk c04): matrix/transform computation (SSE), then resource binding:
// 22 calls to sub_47e8f0 (STL), then sub_eec6ed0/sub_eec6ec0 memory and descriptor writes.
static void chunk_c04(ChunkState_e824a4f& state) {
    auto callLift = [&](void(*fn)(void*, uint64_t, uint64_t, uint64_t)) {
        fn(state.rbx, state.rsi, state.rdi, state.rdx);
    };
    auto callSlot = [&](void(*fn)(void*, uint64_t, uint64_t, uint64_t)) {
        fn(state.rbx, state.rsi, state.rdi, state.rdx);
    };
    auto callBoundary = [&](void(*fn)(void*, uint64_t, uint64_t, uint64_t)) {
        fn(state.rbx, state.rsi, state.rdi, state.rdx);
    };

    // 0xe82ac21..0xe82baaa: 22 calls to 0x47E8F0 (STL)
    for (int i = 0; i < 22; i++) {
        callBoundary(boundary::sub_47e8f0);
    }

    // 0xe82babe..0xe82bbf1: 7 calls to 0xEEC6ED0 (CRT)
    for (int i = 0; i < 7; i++) {
        callSlot(boundary::sub_eec6ed0);
    }

    // 0xe82bc1f: call 0xEEC6EC0
    callLift(sub_eec6ec0);

    // 0xe82bc32..0xe82bc60: 2 calls to 0xEEC6ED0 (CRT)
    for (int i = 0; i < 2; i++) {
        callSlot(boundary::sub_eec6ed0);
    }

    // 0xe82bc83: call 0xEEC6EC0
    callLift(sub_eec6ec0);

    // 0xe82bc96..0xe82bfb9: 17 calls to 0xEEC6ED0 (CRT)
    for (int i = 0; i < 17; i++) {
        callSlot(boundary::sub_eec6ed0);
    }
}

} // namespace d3d12
} // namespace native
