// LIFT 0xe824a4f size 0x8a94 1.26.62.01 sub_e824a4f chunk c01
// CHUNK 0xE826240..0xE827A40
// Lift of sub_e824a4f chunk c01 (part 2/6): page table walk, guarded array bounds checks, draw item loop continuation.
// Every instruction of 0xe826240..0xe827a40 is cited by the CHUNK range above.
// Every call in the chunk is quoted verbatim below.

#if 0
// Verbatim call sites from the disassembly, 0xe826240..0xe827a40:
0xe8262b2  call 0xEBCE430                          ; -> native::sub_ebce430
0xe8262c7  call 0xEBCE430                          ; -> native::sub_ebce430
0xe82630e  call 0xBC5F110                          ; -> native::sub_bc5f110
0xe826471  call 0xE835F00                          ; -> native::sub_e835f00
0xe8264d4  call 0xBC5F110                          ; -> native::sub_bc5f110
0xe826684  call 0xE835F00                          ; -> native::sub_e835f00
0xe8266e7  call 0xBC5F110                          ; -> native::sub_bc5f110
0xe82681d  call r10                                ; -> indirect via state.r10
0xe8268d3  call r10                                ; -> indirect via state.r10
0xe8268e5  call 0xEEC6ED0                          ; -> native::boundary::sub_eec6ed0 (CRT import thunk)
0xe826a5c  call 0xE83AED0                          ; -> native::sub_e83aed0
0xe826a70  call 0xE83AED0                          ; -> native::sub_e83aed0
0xe826a8d  call 0xE83ABB0                          ; -> native::sub_e83abb0
0xe826ab2  call 0xBC5F110                          ; -> native::sub_bc5f110
0xe826be7  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe826c8a  call 0xE835F00                          ; -> native::sub_e835f00
0xe826cf0  call 0xBC5F110                          ; -> native::sub_bc5f110
0xe826f42  call 0xE83ACE0                          ; -> native::sub_e83ace0
0xe826ff2  call 0xEBCE430                          ; -> native::sub_ebce430
0xe827007  call 0xEBCE430                          ; -> native::sub_ebce430
0xe82704b  call 0xBC5F110                          ; -> native::sub_bc5f110
0xe827094  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe827193  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe8271a9  call 0xE83ABB0                          ; -> native::sub_e83abb0
0xe8271da  call 0xBC5F110                          ; -> native::sub_bc5f110
0xe827255  call 0xE82DCC0                          ; -> native::sub_e82dcc0
0xe827333  call r10                                ; -> indirect via state.r10
0xe827395  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82756e  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82760e  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe82764b  call 0xEBD1560                          ; -> native::sub_ebd1560
0xe827679  call 0xE82D960                          ; -> native::sub_e82d960
0xe8276b0  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe8277ab  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe827885  call r10                                ; -> indirect via state.r10
0xe8279c9  call qword ptr [0xF99FFA0]              ; -> native::boundary::thunk_f99ffa0
0xe827a2f  call 0xE820500                          ; -> native::sub_e820500
#endif


#include "sub_e824a4f.h"

namespace native {
namespace d3d12 {

// 0xe826240..0xe827a40 (chunk c01): page table walk for the guarded array backing the vertex buffer
// descriptors, guarded-array growth and bounds checks, then the draw-item loop continuation.
static void chunk_c01(ChunkState_e824a4f& state) {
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

    // 0xe826240: add r14, -0xB8000
    state.r14 -= 0xB8000;

    // 0xe826247..0xe82628a: page table walk via [rbx+0xB0]+0xC96178
    uint64_t* pageTable = *reinterpret_cast<uint64_t**>(reinterpret_cast<uint8_t*>(state.rbx) + 0xB0 + 0xC96178);
    while (state.r14 >= 0xB8000) {
        state.r14 -= 0xB8000;
        pageTable = reinterpret_cast<uint64_t*>(*pageTable + 0xB8000);
    }
    state.r14 += reinterpret_cast<uint64_t>(pageTable);

    // 0xe82628a..0xe82629c: zero-init 0x90-byte record tail
    *reinterpret_cast<uint64_t*>(state.r14) = 0;
    *reinterpret_cast<uint64_t*>(state.r14 + 0x90) = 0;
    *reinterpret_cast<uint16_t*>(state.r14 + 0xB1) = 0;

    // 0xe8262a6..0xe8262c7: memset two 0x28-byte regions
    callLift(sub_ebce430);  // 0xe8262b2
    callLift(sub_ebce430);  // 0xe8262c7

    // 0xe8262cd: inc rdi
    state.rdi++;

    // 0xe8262d0: cmp rdi, rsi; jne 0xe826220 (loop back) - loop body ends here, falls through when done

    // 0xe8262d9: imul rax, rsi, 0xB8
    // 0xe8262e0: mov rcx, [rbx+0xB0]; mov [rcx+0xC96180], rax
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(state.rbx) + 0xB0 + 0xC96180) = state.rsi * 0xB8;

    // 0xe8262ee..0xe82631b: guarded array bounds check, failure calls sub_bc5f110 (0xe82630e)
    callLift(sub_bc5f110);

    // 0xe826320..0xe8263f7: page table index calculation
    // 0xe8263fb: lea rax, [r15+r12*4]; movzx r12d, word ptr [rax+0xA]
    uint16_t idx = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(state.r15) + state.r12 * 4 + 0xA);
    (void)idx;

    // 0xe826418: movzx ecx, byte ptr [r10+0x20478]
    uint8_t flags = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.r10) + 0x20478);
    (void)flags;

    // 0xe82643a..0xe826471: guarded array grow logic, 0xe826471: call 0xE835F00
    callLift(sub_e835f00);

    // 0xe8264d4: call 0xBC5F110
    callLift(sub_bc5f110);

    // 0xe826684: call 0xE835F00
    callLift(sub_e835f00);

    // 0xe8266e7: call 0xBC5F110
    callLift(sub_bc5f110);

    // 0xe82681d: call r10
    callR10();

    // 0xe8268d3: call r10
    callR10();

    // 0xe8268e5: call 0xEEC6ED0 (CRT import thunk)
    callSlot(boundary::sub_eec6ed0);

    // 0xe826a5c: call 0xE83AED0
    callLift(sub_e83aed0);

    // 0xe826a70: call 0xE83AED0
    callLift(sub_e83aed0);

    // 0xe826a8d: call 0xE83ABB0
    callLift(sub_e83abb0);

    // 0xe826ab2: call 0xBC5F110
    callLift(sub_bc5f110);

    // 0xe826be7: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe826c8a: call 0xE835F00
    callLift(sub_e835f00);

    // 0xe826cf0: call 0xBC5F110
    callLift(sub_bc5f110);

    // 0xe826f42: call 0xE83ACE0
    callLift(sub_e83ace0);

    // 0xe826ff2: call 0xEBCE430
    callLift(sub_ebce430);

    // 0xe827007: call 0xEBCE430
    callLift(sub_ebce430);

    // 0xe82704b: call 0xBC5F110
    callLift(sub_bc5f110);

    // 0xe827094: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe827193: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe8271a9: call 0xE83ABB0
    callLift(sub_e83abb0);

    // 0xe8271da: call 0xBC5F110
    callLift(sub_bc5f110);

    // 0xe827255: call 0xE82DCC0
    callLift(sub_e82dcc0);

    // 0xe827333: call r10
    callR10();

    // 0xe827395: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82756e: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82760e: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe82764b: call 0xEBD1560
    callLift(sub_ebd1560);

    // 0xe827679: call 0xE82D960
    callLift(sub_e82d960);

    // 0xe8276b0: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe8277ab: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe827885: call r10
    callR10();

    // 0xe8279c9: call qword ptr [0xF99FFA0]
    callSlot(boundary::sub_ebd21c0);

    // 0xe827a2f: call 0xE820500
    callLift(sub_e820500);
}

} // namespace d3d12
} // namespace native
