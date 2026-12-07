#pragma once
#include <cstdint>
#include <cstddef>

// LIFT 0xe84e210 chunk c03 0xe851763..0xe852f63
// RendererContextD3D12::RTX_slot_64 loop body part 3: record slots 21..41 of
// the current outer-loop iteration, then the head of slot 42's page walk,
// which is where the byte cut at 0xe852f63 falls.
// // CHUNK 0xe851763..0xe852f63

namespace native {

// Live state between chunk c02 (0xe84ff63..0xe851763), this chunk and chunk c04
// (0xe852f63..0xe854210).  Every field is a register the original carries
// across the chunk boundary; the struct is passed by pointer, so the field
// offsets are asserted but are not part of the game ABI.
struct ChunkState_e84e210_c03 {
    std::uintptr_t rbp;  // 0x00  frame base: [rbp-0xAC8..rbp+0xA40]
    std::uintptr_t rbx;  // 0x08  page-walk multiplier (mul rbx)
    std::uintptr_t rsi;  // 0x10  RendererContextD3D12*
    std::uintptr_t rdi;  // 0x18  untouched here, carried for c04
    std::uintptr_t r12;  // 0x20  record index of the current block
    std::uintptr_t r13;  // 0x28  outer loop index (blocks 8, 11 and 18 index by it)
    std::uintptr_t r14;  // 0x30  record-index array base
    std::uintptr_t r15;  // 0x38  outer loop counter (rcx argument of 0xe83abb0)
    std::uintptr_t r8;   // 0x40  page-table page pointer
    std::uintptr_t r9;   // 0x48  record byte offset / page-table input
    std::uintptr_t r10;  // 0x50  record number loaded at 0xA38 / 0xA34 / 0xA28
    std::uintptr_t r11;  // 0x58  untouched here, carried for c04
    std::uintptr_t rcx;  // 0x60  page-walk cursor
    std::uintptr_t rax;  // 0x68  chain-head load result handed to c04
    std::uint32_t exit;  // 0x70  ChunkExit_e84e210_c03 resume selector
    std::uint32_t chain_pending;  // 0x74  c02's 0xe85175f outcome at entry

    // Frame layout.  The record slots are 0x18 bytes apart starting at
    // [rbp+0x548]; each holds the walk result, an 8-byte constant and a dword
    // zero.  This chunk owns slots 21..41.
    static constexpr std::uintptr_t FrameSize        = 0xAC8;
    static constexpr std::uintptr_t StoreBase        = 0x548;
    static constexpr std::uintptr_t StoreStride      = 0x18;
    static constexpr std::uintptr_t ConstDelta       = 0x08;
    static constexpr std::uintptr_t ZeroDelta        = 0x10;

    // RendererContextD3D12 fields and the page geometry.
    static constexpr std::uintptr_t PageTableRoot    = 0xC96178;  // [rsi+0xC96178]
    static constexpr std::uintptr_t BoundsFlag       = 0xC96190;  // gated-heap flag
    static constexpr std::uintptr_t PageStride       = 0xB8000;
    static constexpr std::uintptr_t PageIndexLimit   = 0x1000;    // cmp r12,0x1000
    static constexpr std::uintptr_t DirectLimit      = 0xFFF;     // cmp eax,0xFFF
    static constexpr std::uintptr_t WalkSubtract     = 0x170000;  // add r9,-0x170000
    static constexpr std::uintptr_t WalkLimit        = 0x508000;  // cmp r9d,0x508000
    static constexpr std::uintptr_t CursorLimit      = 0xB7FFF;   // cmp rcx,0xB7FFF
    static constexpr std::uintptr_t CursorStep       = 0xB8000;   // add rcx,-0xB8000
    static constexpr std::uintptr_t ChainSubtract    = 0x5C0000;  // add rcx,-0x5C0000

    // Frame dwords holding the record numbers used by blocks 28..30 and 36..37.
    static constexpr std::uintptr_t SlotA38          = 0xA38;
    static constexpr std::uintptr_t SlotA34          = 0xA34;
    static constexpr std::uintptr_t SlotA28          = 0xA28;

    static constexpr std::uint32_t  BoundsMessageRva = 0xF7F68E3;

    // Record-index array entry for record n: 20*n + 0xA.
    static constexpr std::uintptr_t IndexBase   = 0xA;
    static constexpr std::uintptr_t IndexStride = 20;
    static constexpr std::uintptr_t IndexOffset(std::uint32_t record) {
        return IndexStride * record + IndexBase;
    }

    // Literal record numbers of the [r14+off] loads, named by frame slot.
    // Slots 28, 29, 30, 36, 37 and 38 index through r13 or r10 instead.
    static constexpr std::uint32_t Slot21 = 37;  // 0x2EE
    static constexpr std::uint32_t Slot22 = 38;  // 0x302
    static constexpr std::uint32_t Slot23 = 39;  // 0x316
    static constexpr std::uint32_t Slot24 = 40;  // 0x32A
    static constexpr std::uint32_t Slot25 = 41;  // 0x33E
    static constexpr std::uint32_t Slot26 = 42;  // 0x352
    static constexpr std::uint32_t Slot27 = 43;  // 0x366
    static constexpr std::uint32_t Slot32 = 19;  // 0x186
    static constexpr std::uint32_t Slot33 = 48;  // 0x3CA
    static constexpr std::uint32_t Slot34 = 49;  // 0x3DE
    static constexpr std::uint32_t Slot35 = 50;  // 0x3F2
    static constexpr std::uint32_t Slot38 = 53;  // 0x42E
    static constexpr std::uint32_t Slot39 = 54;  // 0x442
    static constexpr std::uint32_t Slot40 = 55;  // 0x456
    static constexpr std::uint32_t Slot41 = 56;  // 0x46A

    // Mirrored record numbers used by slots 28, 31 and 38: record = K - r13.
    static constexpr std::uint32_t Mirror28 = 0x2D;
    static constexpr std::uint32_t Mirror31 = 0x2F;
    static constexpr std::uint32_t Mirror38 = 0x34;

    static constexpr std::uintptr_t Store(std::size_t slot) {
        return StoreBase + StoreStride * slot;
    }
    static constexpr std::uintptr_t Const(std::size_t slot) {
        return Store(slot) + ConstDelta;
    }
    static constexpr std::uintptr_t Zero(std::size_t slot) {
        return Store(slot) + ZeroDelta;
    }
};

// Where c04 resumes when this chunk stops at the 0xe852f63 byte cut.  At entry
// the field holds c02's ChunkExit (0 = walk, 1 = direct exit at 0xe85176d);
// these values are only written for the c04 handoff.
enum ChunkExit_e84e210_c03 : std::uint32_t {
    ChunkExit_c03_AddWalk   = 0,  // 0xe852fa8  add rcx,r8
    ChunkExit_c03_AddDirect = 1,  // 0xe852fad  add r9,r15
    ChunkExit_c03_Chain     = 2,  // 0xe852f67  second chain load, rax in state
};

// The chunk step: 0xe851763..0xe852f63.
void sub_e84e210_chunk_c03_step(ChunkState_e84e210_c03* state);

} // namespace native

static_assert(offsetof(native::ChunkState_e84e210_c03, rbp) == 0x00);
static_assert(offsetof(native::ChunkState_e84e210_c03, rbx) == 0x08);
static_assert(offsetof(native::ChunkState_e84e210_c03, rsi) == 0x10);
static_assert(offsetof(native::ChunkState_e84e210_c03, rdi) == 0x18);
static_assert(offsetof(native::ChunkState_e84e210_c03, r12) == 0x20);
static_assert(offsetof(native::ChunkState_e84e210_c03, r13) == 0x28);
static_assert(offsetof(native::ChunkState_e84e210_c03, r14) == 0x30);
static_assert(offsetof(native::ChunkState_e84e210_c03, r15) == 0x38);
static_assert(offsetof(native::ChunkState_e84e210_c03, r8) == 0x40);
static_assert(offsetof(native::ChunkState_e84e210_c03, r9) == 0x48);
static_assert(offsetof(native::ChunkState_e84e210_c03, r10) == 0x50);
static_assert(offsetof(native::ChunkState_e84e210_c03, r11) == 0x58);
static_assert(offsetof(native::ChunkState_e84e210_c03, rcx) == 0x60);
static_assert(offsetof(native::ChunkState_e84e210_c03, rax) == 0x68);
static_assert(offsetof(native::ChunkState_e84e210_c03, exit) == 0x70);
static_assert(offsetof(native::ChunkState_e84e210_c03, chain_pending) == 0x74);
static_assert(sizeof(native::ChunkState_e84e210_c03) == 0x78);

static_assert(native::ChunkState_e84e210_c03::Store(21) == 0x740);
static_assert(native::ChunkState_e84e210_c03::Store(41) == 0x920);
static_assert(native::ChunkState_e84e210_c03::Const(21) == 0x748);
static_assert(native::ChunkState_e84e210_c03::Zero(41) == 0x930);
static_assert(native::ChunkState_e84e210_c03::IndexOffset(native::ChunkState_e84e210_c03::Slot21) == 0x2EE);
static_assert(native::ChunkState_e84e210_c03::IndexOffset(native::ChunkState_e84e210_c03::Slot27) == 0x366);
static_assert(native::ChunkState_e84e210_c03::IndexOffset(native::ChunkState_e84e210_c03::Slot32) == 0x186);
static_assert(native::ChunkState_e84e210_c03::IndexOffset(native::ChunkState_e84e210_c03::Slot39) == 0x442);
static_assert(native::ChunkState_e84e210_c03::IndexOffset(native::ChunkState_e84e210_c03::Slot41) == 0x46A);
