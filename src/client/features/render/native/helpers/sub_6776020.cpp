// LIFT 0x6776020 size 0x28a 1.26.62.01 sub_6776020
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6776020.h"


// Forward declaration of the d3d12 field-copy callee (defined in
// client/features/render/native/d3d12/sub_e869ff0.cpp). Declared here so the
// d3d12 header's LIFT_FN macro does not clobber the registry macro from Lift.h.
namespace native::d3d12 {
struct MoveStruct;
extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}

namespace native::helpers {

static_assert(offsetof(sub_6776020_rcx, fb0) == 0xb0, "sub_6776020 dest layout");
static_assert(offsetof(sub_6776020_r8, f178) == 0x178, "sub_6776020 dest tail layout");

LIFT_FN(sub_6776020, "sub_6776020", 0x6776020, sub_6776020, nullptr);

// Verbatim call instructions from the disassembly of [0x6776020, 0x67762aa).
#if 0
0x6776145  call 0xE869FF0
#endif

// a1 = destination object (rcx); a2 = source record (rdx->rsi); a3 = u16 source (r8->rdi);
// a4 = owner (r9->rbx); a5/a6/a7 = stack slots [rbp+0x50/0x58/0x60].
void* sub_6776020(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7) {
    char* d = static_cast<char*>(a1);

    // 0x6776020..0x6776054: prologue + zero first 16 bytes + refcount on a7[8]
    // 0x6776048  movups [rcx],xmm0 ; 0x677604b  mov rax,[rdx+8]
    std::memset(d, 0, 16);
    std::uint64_t ctrl = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a7) + 8);
    if (ctrl != 0) {
        // 0x6776054  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(ctrl) + 8));
    }

    // 0x6776058..0x677607c: copy two pointers from a7, zero 0x10, refcount on a7[0x18]
    *reinterpret_cast<std::uint64_t*>(d + 0x00) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a7) + 0x00);
    *reinterpret_cast<std::uint64_t*>(d + 0x08) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a7) + 0x08);
    std::memset(d + 0x10, 0, 16);
    std::uint64_t ctrl2 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a7) + 0x18);
    if (ctrl2 != 0) {
        // 0x677607c  lock inc dword ptr [r8+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(ctrl2) + 8));
    }

    // 0x6776081..0x677618e: copy remainder of a7, copy a6 head, a5 floats, a4[0], call
    *reinterpret_cast<std::uint64_t*>(d + 0x10) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a7) + 0x10);
    *reinterpret_cast<std::uint64_t*>(d + 0x18) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a7) + 0x18);
    *reinterpret_cast<std::uint64_t*>(d + 0x30) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a7) + 0x30);
    std::memcpy(d + 0x20, reinterpret_cast<char*>(a7) + 0x20, 16);  // 0x6776099/0x677609d
    std::memcpy(d + 0x40, reinterpret_cast<char*>(a6), 16);        // 0x67760a2/0x67760a5
    *reinterpret_cast<std::uint32_t*>(d + 0x50) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(a6) + 0x10);  // 0x67760aa
    *reinterpret_cast<std::uint8_t*>(d + 0x54) = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(a6) + 0x14);    // 0x67760b1
    *reinterpret_cast<float*>(d + 0x58) = *reinterpret_cast<float*>(reinterpret_cast<char*>(a6) + 0x18);  // 0x67760b9
    *reinterpret_cast<float*>(d + 0x5c) = *reinterpret_cast<float*>(reinterpret_cast<char*>(a6) + 0x1c);  // 0x67760c4
    *reinterpret_cast<float*>(d + 0x60) = *reinterpret_cast<float*>(reinterpret_cast<char*>(a6) + 0x20);  // 0x67760cf
    *reinterpret_cast<float*>(d + 0x64) = *reinterpret_cast<float*>(reinterpret_cast<char*>(a6) + 0x24);  // 0x67760da
    std::memcpy(d + 0x68, reinterpret_cast<char*>(a6) + 0x28, 16);  // 0x67760e5/0x67760f1
    std::memcpy(d + 0x78, reinterpret_cast<char*>(a6) + 0x38, 16);  // 0x67760e9/0x67760f6
    std::memcpy(d + 0x87, reinterpret_cast<char*>(a6) + 0x47, 16);  // 0x67760ed/0x67760fb
    *reinterpret_cast<float*>(d + 0x98) = *reinterpret_cast<float*>(reinterpret_cast<char*>(a5) + 0x0);  // 0x6776103
    *reinterpret_cast<float*>(d + 0x9c) = *reinterpret_cast<float*>(reinterpret_cast<char*>(a5) + 0x4);  // 0x6776110
    *reinterpret_cast<float*>(d + 0xa0) = *reinterpret_cast<float*>(reinterpret_cast<char*>(a5) + 0x8);  // 0x677611e
    *reinterpret_cast<std::uint64_t*>(d + 0xa8) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a4) + 0x0);  // 0x677612c
    // 0x6776145  call 0xE869FF0 : sub_e869ff0(&a1[0xb0], &a4[8])
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(d + 0xb0),
        reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<char*>(a4) + 0x8));
    std::uint64_t moved = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a4) + 0x80);  // 0x677614b
    *reinterpret_cast<std::uint64_t*>(d + 0x128) = moved;                                        // 0x6776156
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a4) + 0x80) = 0;                    // 0x677615d
    *reinterpret_cast<std::uint16_t*>(d + 0x130) = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(a3) + 0x0);  // 0x6776168
    *reinterpret_cast<std::uint8_t*>(d + 0x178) = 0xFF;                                          // 0x6776173
    std::uint8_t mode = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(a2) + 0x40);    // 0x677617b

    // 0x677617f..0x6776196: dispatch on mode (a2[0x40])
    if (mode > 1) {
        // 0x6776267..0x677626c
        if (mode == 2) {
            // 0x677626c  mov rcx,[rsi] ; 0x677626f  mov [rax+0x138],rcx
            *reinterpret_cast<std::uint64_t*>(d + 0x138) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a2) + 0x0);
        } else {
            // mode > 2: 0x677626a jne 0x67762a1 -> return without writing 0x178
            return a1;
        }
    } else if (mode != 0) {
        // mode == 1: 0x6776278..0x677629b move 8-byte tail + 16-byte head out of a2
        std::uint64_t tail = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a2) + 0x10);  // 0x6776278
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a2) + 0x10) = 0;                   // 0x677627c
        std::uint8_t head[16];
        std::memcpy(head, reinterpret_cast<char*>(a2), 16);                                          // 0x6776284
        std::memset(reinterpret_cast<char*>(a2), 0, 16);                                             // 0x677628a
        std::memcpy(d + 0x138, head, 16);                                                            // 0x677628d
        *reinterpret_cast<std::uint64_t*>(d + 0x148) = tail;                                         // 0x6776294
    } else {
        // mode == 0: 0x6776196..0x6776267 copy 16 floats from a2 to a1[0x138..0x178)
        for (int i = 0; i < 16; ++i) {
            *reinterpret_cast<float*>(d + 0x138 + i * 4) = *reinterpret_cast<float*>(reinterpret_cast<char*>(a2) + i * 4);
        }
    }

    // 0x677629b  mov [rax+0x178],dl
    *reinterpret_cast<std::uint8_t*>(d + 0x178) = mode;

    // 0x67762a1..0x67762aa: epilogue, returns a1 (rax = r8 = destination)
    return a1;
}

} // namespace native::helpers