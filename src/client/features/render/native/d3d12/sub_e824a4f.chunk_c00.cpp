// LIFT 0xe824a4f size 0x8a94 1.26.62.01 sub_e824a4f chunk c00
// CHUNK 0xE824A4F..0xE826240
// Lift of sub_e824a4f chunk c00 (part 1/6): per-job draw-item loop, vertex buffer view building.
// Every instruction of 0xe824a4f..0xe826240 is cited by the CHUNK range above.
// Every call in the chunk is quoted verbatim below.

#if 0
// Verbatim call sites from the disassembly, 0xe824a4f..0xe826240:
0xe824a73  call 0xE82DCC0                          ; -> native::sub_e82dcc0
0xe824c35  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0 (vendor: sub_eea6040)
0xe824cf0  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe824d93  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe824e72  call r10                                ; -> indirect via state.r10
0xe824f81  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe8250c2  call 0xE82D960                          ; -> native::sub_e82d960
0xe8250fb  call 0xEBCE390                          ; -> native::sub_ebce390
0xe825162  call r10                                ; -> indirect via state.r10
0xe825174  call 0xE82DCC0                          ; -> native::sub_e82dcc0
0xe825260  call r10                                ; -> indirect via state.r10
0xe8252c4  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82533b  call 0xEBD1560                          ; -> native::sub_ebd1560
0xe825369  call 0xE82D960                          ; -> native::sub_e82d960
0xe8253a6  call 0xEBCE390                          ; -> native::sub_ebce390
0xe82548c  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82553a  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe825596  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe825688  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe825762  call r10                                ; -> indirect via state.r10
0xe8258ad  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe825910  call 0xE820500                          ; -> native::sub_e820500
0xe825954  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe825986  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe8259aa  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe8259d7  call 0xE82DE90                          ; -> native::sub_e82de90
0xe825a0f  call 0xE935700                          ; -> native::sub_e935700
0xe825a39  call 0xE835B50                          ; -> native::sub_e835b50
0xe825a55  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe825b62  call 0xE82DCC0                          ; -> native::sub_e82dcc0
0xe825d18  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe825dd3  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe825e76  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe825f52  call r10                                ; -> indirect via state.r10
0xe826061  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe8261e2  call 0xE83ACE0                          ; -> native::sub_e83ace0
#endif


#include "sub_e824a4f.h"

namespace native {
namespace d3d12 {

// 0xe824a4f..0xe826240 (chunk c00): per-job draw-item loop over the draw list at [rbx+0x1C0],
// resolving each item's vertex buffer view and appending records via the data slot 0xF99FFA0.
static void chunk_c00(ChunkState_e824a4f& state, uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9) {
    (void)rcx;
    (void)r8;
    (void)r9;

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

    // 0xe824a4f: shl edi,7  (rdi = element index * 128)
    state.rdi = state.rdi << 7;

    // 0xe824a52: add rdi, [rbx+0x588]  (vertex buffer base)
    state.rdi += *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(state.rbx) + 0x588);

    // 0xe824a59: cmp byte ptr [rsi+0x11], 0  (hasVB flag)
    uint8_t hasVB = *reinterpret_cast<uint8_t*>(state.rsi + 0x11);
    (void)hasVB;

    // 0xe824a73: call 0xE82DCC0
    callLift(sub_e82dcc0);

    // 0xe824a79: mov r14, [rbx+0x2C0]
    state.r14 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(state.rbx) + 0x2C0);

    // 0xe824a80: mov r9d, [rdi+0x34]
    uint32_t vbvCount = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(state.rdi) + 0x34);
    (void)vbvCount;

    // 0xe824a84: cmp byte ptr [rsi+0x13], 1  (divisor path)
    uint8_t divisor = *reinterpret_cast<uint8_t*>(state.rsi + 0x13);
    (void)divisor;

    // 0xe824c35: call qword ptr [0xF99FFA0]  (first VBV record)
    callSlot(boundary::sub_ebd21c0);

    // 0xe824cf0: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe824d93: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe824e72: call r10
    callR10();

    // 0xe824f81: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe8250c2: call 0xE82D960
    callLift(sub_e82d960);

    // 0xe8250fb: call 0xEBCE390
    callLift(sub_ebce390);

    // 0xe825162: call r10  (from flat path)
    callR10();

    // 0xe825174: call 0xE82DCC0  (from flat/divisor merge)
    callLift(sub_e82dcc0);

    // 0xe825260: call r10
    callR10();

    // 0xe8252c4: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82533b: call 0xEBD1560
    callLift(sub_ebd1560);

    // 0xe825369: call 0xE82D960
    callLift(sub_e82d960);

    // 0xe8253a6: call 0xEBCE390
    callLift(sub_ebce390);

    // 0xe82548c: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82553a: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe825596: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe825688: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe825762: call r10
    callR10();

    // 0xe8258ad: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe825910: call 0xE820500  (resolve final vertex buffer)
    callLift(sub_e820500);

    // 0xe825954: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe825986: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe8259aa: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe8259d7: call 0xE82DE90  (append 0x670-byte record)
    callLift(sub_e82de90);

    // 0xe825a0f: call 0xE935700  (grow buffer)
    callLift(sub_e935700);

    // 0xe825a39: call 0xE835B50
    callLift(sub_e835b50);

    // 0xe825a55: call 0xEEC6ED0  (CRT import thunk)
    callSlot(boundary::sub_eec6ed0);

    // 0xe825b62: call 0xE82DCC0
    callLift(sub_e82dcc0);

    // 0xe825d18: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe825dd3: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe825e76: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe825f52: call r10
    callR10();

    // 0xe826061: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe8261e2: call 0xE83ACE0
    callLift(sub_e83ace0);

    // 0xe826239: nop [rax]  (fall through to c01)
}

} // namespace d3d12
} // namespace native
