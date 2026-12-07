#pragma once
#include <cstdint>
#include <cstddef>

// Chunk 3/6 of sub_e84e210 (RendererContextD3D12 RTX slot 64): the second
// record page walk, 0xe84ff63..0xe851763.
//
// The chunk plan (docs/data/native_chunks/e84e210.tsv line 3) cuts this chunk
// at byte 0xe851763, in the middle of the 7-byte instruction
// `0xe85175f cmp rcx,0xB7FFF`.  The chunk therefore owns that comparison and
// every instruction before it; the next chunk owns the `ja 0xE851720`
// (0xe851766) and the walk's exit at 0xe851768 / 0xe85176d.  The result of the
// comparison and the walk's exit target travel in this structure.
namespace native {

// Both callees are lift-set functions (docs/data/native_functions.tsv), not
// boundaries: 0xe83abb0 is d3d12, 0xbc5f110 is bgfx.  Declared exactly as
// chunk c01 declares them so that both headers can be included together.
extern "C" void sub_e83abb0(void* rcx, void* rdx);
extern "C" void sub_bc5f110(void* rcx, void* rdx, void* r8, void* r9);

// Live state between chunk c01 (0xe84f9e7..0xe84ff63), this chunk and chunk c03
// (0xe851763..0xe852f63).  Every field is a register the original carries
// across the chunk boundary; the struct is passed by pointer, so field offsets
// are asserted but not part of the game ABI.
struct ChunkState_e84e210_c02 {
    std::uintptr_t rbp;  // 0x00  frame base: [rbp-0xAC8..rbp+0xA40]
    std::uintptr_t rbx;  // 0x08  page-walk multiplier (mul rbx)
    std::uintptr_t rsi;  // 0x10  RendererContextD3D12*
    std::uintptr_t rdi;  // 0x18  untouched here, carried for c03
    std::uintptr_t r12;  // 0x20  record index of the current block
    std::uintptr_t r13;  // 0x28  outer loop index (blocks 4 and 12 index by it)
    std::uintptr_t r14;  // 0x30  record-index array base
    std::uintptr_t r15;  // 0x38  outer loop counter (rcx argument of 0xe83abb0)
    std::uintptr_t r8;   // 0x40  page-table page pointer
    std::uintptr_t r9;   // 0x48  record byte offset / page-table input
    std::uintptr_t r10;  // 0x50  block 5 record number (dword at [rbp+0xA3C])
    std::uintptr_t r11;  // 0x58  untouched here, carried for c03
    std::uintptr_t rcx;  // 0x60  page-walk cursor: live-in from c01, live-out to c03
    std::uint32_t exit;  // 0x68  ChunkExit_e84e210_c02_Walk / _Direct
    std::uint32_t chain_pending;  // 0x6C  outcome of 0xe85175f: rcx > 0xB7FFF

    // Frame layout.  The 21 record slots are 0x18 bytes apart starting at
    // [rbp+0x548]; each slot holds the walk result, an 8-byte constant and a
    // dword zero.
    static constexpr std::uintptr_t FrameSize        = 0xAC8;
    static constexpr std::uintptr_t StoreBase        = 0x548;
    static constexpr std::uintptr_t StoreStride      = 0x18;
    static constexpr std::uintptr_t StoreCount       = 21;
    static constexpr std::uintptr_t ConstDelta       = 0x08;
    static constexpr std::uintptr_t ZeroDelta        = 0x10;

    // RendererContextD3D12 fields and the page geometry.
    static constexpr std::uintptr_t PageTableRoot    = 0xC96178;  // [rsi+0xC96178] -> page table
    static constexpr std::uintptr_t BoundsFlag       = 0xC96190;  // byte checked by the guard
    static constexpr std::uintptr_t PageStride       = 0xB8000;
    static constexpr std::uintptr_t PageIndexLimit   = 0x1000;    // cmp r12,0x1000
    static constexpr std::uintptr_t DirectLimit      = 0xFFF;     // cmp eax,0xFFF
    static constexpr std::uintptr_t WalkSubtract     = 0x170000;  // add r9,0xFFFFFFFFFFE90000
    static constexpr std::uintptr_t WalkLimit        = 0x508000;  // cmp r9d,0x508000
    static constexpr std::uintptr_t ChainSubtract    = 0x5C0000;  // add rcx,0xFFFFFFFFFFA40000
    static constexpr std::uintptr_t CursorLimit      = 0xB7FFF;   // cmp rcx,0xB7FFF
    static constexpr std::uintptr_t CursorStep       = 0xB8000;   // add rcx,0xFFFFFFFFFFF48000
    static constexpr std::uintptr_t r10Slot          = 0xA3C;     // mov r10d,[rbp+0xA3C]
    static constexpr std::uint32_t  BoundsMessageRva = 0xF7F68E3; // lea rdx,[0xF7F68E3]

    // Record-index array entry for record n: 20*n + 0xA ([r14+rax*4+0xA] with
    // rax = 5*n).  Blocks 4, 5 and 12 index by r13, r10 and 0x1B-r13.
    static constexpr std::uintptr_t IndexBase   = 0xA;
    static constexpr std::uintptr_t IndexStride = 20;
    static constexpr std::uintptr_t IndexOffset(std::uint32_t record) {
        return IndexStride * record + IndexBase;
    }

    // Record numbers of the literal [r14+off] loads, in block order.
    static constexpr std::uint32_t Record01 = 15;
    static constexpr std::uint32_t Record02 = 16;
    static constexpr std::uint32_t Record03 = 17;
    static constexpr std::uint32_t Record04 = 0;   // r13
    static constexpr std::uint32_t Record05 = 0;   // [rbp+0xA3C] (r10)
    static constexpr std::uint32_t Record06 = 18;
    static constexpr std::uint32_t Record07 = 20;
    static constexpr std::uint32_t Record08 = 22;
    static constexpr std::uint32_t Record09 = 24;
    static constexpr std::uint32_t Record10 = 21;
    static constexpr std::uint32_t Record11 = 23;
    static constexpr std::uint32_t Record12 = 0;   // 0x1B - r13
    static constexpr std::uint32_t Record13 = 28;
    static constexpr std::uint32_t Record14 = 29;
    static constexpr std::uint32_t Record15 = 30;
    static constexpr std::uint32_t Record16 = 31;
    static constexpr std::uint32_t Record17 = 32;
    static constexpr std::uint32_t Record18 = 33;
    static constexpr std::uint32_t Record19 = 34;
    static constexpr std::uint32_t Record20 = 35;
    static constexpr std::uint32_t Record21 = 36;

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

// c03's entry after this chunk.  Walk: evaluate chain_pending; a set condition
// means 0xe851766 `ja 0xE851720` re-enters the chain body (use
// sub_e84e210_chunk_c02_chain), otherwise 0xe851768 `add rcx,r8`.  Direct:
// 0xe85176d `add r9,r15; mov rcx,r9`.
enum ChunkExit_e84e210_c02 : std::uint32_t {
    ChunkExit_Walk   = 0,
    ChunkExit_Direct = 1,
};

// One chain iteration, 0xe851720..0xe85175f: seven page loads into rax, one
// into r8, the cursor adjustment and the comparison c03 branches on.
void sub_e84e210_chunk_c02_chain(ChunkState_e84e210_c02* state);

// The chunk step: 0xe84ff63..0xe851763.
void sub_e84e210_chunk_c02_step(ChunkState_e84e210_c02* state);

} // namespace native

static_assert(offsetof(native::ChunkState_e84e210_c02, rbp) == 0x00);
static_assert(offsetof(native::ChunkState_e84e210_c02, rbx) == 0x08);
static_assert(offsetof(native::ChunkState_e84e210_c02, rsi) == 0x10);
static_assert(offsetof(native::ChunkState_e84e210_c02, rdi) == 0x18);
static_assert(offsetof(native::ChunkState_e84e210_c02, r12) == 0x20);
static_assert(offsetof(native::ChunkState_e84e210_c02, r13) == 0x28);
static_assert(offsetof(native::ChunkState_e84e210_c02, r14) == 0x30);
static_assert(offsetof(native::ChunkState_e84e210_c02, r15) == 0x38);
static_assert(offsetof(native::ChunkState_e84e210_c02, r8) == 0x40);
static_assert(offsetof(native::ChunkState_e84e210_c02, r9) == 0x48);
static_assert(offsetof(native::ChunkState_e84e210_c02, r10) == 0x50);
static_assert(offsetof(native::ChunkState_e84e210_c02, r11) == 0x58);
static_assert(offsetof(native::ChunkState_e84e210_c02, rcx) == 0x60);
static_assert(offsetof(native::ChunkState_e84e210_c02, exit) == 0x68);
static_assert(offsetof(native::ChunkState_e84e210_c02, chain_pending) == 0x6C);
static_assert(sizeof(native::ChunkState_e84e210_c02) == 0x70);

static_assert(native::ChunkState_e84e210_c02::Store(0) == 0x548);
static_assert(native::ChunkState_e84e210_c02::Store(20) == 0x728);
static_assert(native::ChunkState_e84e210_c02::Const(0) == 0x550);
static_assert(native::ChunkState_e84e210_c02::Zero(20) == 0x738);
static_assert(native::ChunkState_e84e210_c02::IndexOffset(native::ChunkState_e84e210_c02::Record01) == 0x136);
static_assert(native::ChunkState_e84e210_c02::IndexOffset(native::ChunkState_e84e210_c02::Record02) == 0x14A);
static_assert(native::ChunkState_e84e210_c02::IndexOffset(native::ChunkState_e84e210_c02::Record03) == 0x15E);
static_assert(native::ChunkState_e84e210_c02::IndexOffset(native::ChunkState_e84e210_c02::Record06) == 0x172);
static_assert(native::ChunkState_e84e210_c02::IndexOffset(native::ChunkState_e84e210_c02::Record07) == 0x19A);
static_assert(native::ChunkState_e84e210_c02::IndexOffset(native::ChunkState_e84e210_c02::Record10) == 0x1AE);
static_assert(native::ChunkState_e84e210_c02::IndexOffset(native::ChunkState_e84e210_c02::Record21) == 0x2DA);
