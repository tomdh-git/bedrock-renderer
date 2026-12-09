#pragma once

// LIFT 0xbcd77b0 size 0x33b4 1.26.62.01 sub_bcd77b0 chunk c01 (0xbcd8fac..0xbcda2a5)
// CHUNK 0xbcd8fac..0xbcda2a5

#include <cstdint>
#include <cstddef>

namespace native { namespace helpers {

// Forward declarations for callees in the lift set (auto-unresolved->lift per
// docs/data/native_boundary.tsv). Called directly as C++ functions.
std::uintptr_t sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
std::uintptr_t sub_56c9570(void* rcx);
void sub_e935700(void* rcx, void* rdx, void* r8);
std::uintptr_t sub_56c9740(void* rcx);
std::uintptr_t sub_eec6ec0(void* rcx, void* rdx, void* r8);
void sub_568c640(void* rcx);

// Boundary callees (classes per docs/data/native_boundary.tsv).
// 0x76a8a0 stl (2 args rcx,rdx), 0x79580 stl, 0x9d6d0 stl, 0x9bc830 alloc, 0xe938cb0 os.
::native::Boundary<void, void*, void*> sub_76a8a0("sub_76a8a0");
::native::Boundary<void, void*, const char*> sub_79580("sub_79580");
::native::Boundary<void, void*, void*, void*, void*> sub_9d6d0("sub_9d6d0");
::native::Boundary<void*, std::size_t> sub_9bc830("sub_9bc830");
::native::Boundary<void, void*> sub_e938cb0("sub_e938cb0");

// Indirect call through slot [0xF99FFA0] - vendor thunk (sub_eea6040).
// The real target is loaded into rax before the call; we call the function
// pointer inline, never sub_eea6040 itself.

// Game data RVAs used by this chunk.
static constexpr std::uintptr_t kData1233E1A8 = 0x1233E1A8; // allocator object
static constexpr std::uintptr_t kDataF44C170  = 0xF44C170;  // vtable for first alloc
static constexpr std::uintptr_t kDataF083590  = 0xF083590;  // vtable for second alloc
static constexpr std::uintptr_t kDataF25C080  = 0xF25C080;  // vtable field for second alloc
static constexpr std::uintptr_t kDataF5A71E3  = 0xF5A71E3;  // "Task" dword
static constexpr std::uintptr_t kDataF5A71DC  = 0xF5A71DC;  // "NothingTask" qword

// Frame layout constants (rbp is the frame base; rbp = rsp + 0x80 after prologue).
static constexpr std::uintptr_t kSlot0      = 0x000;
static constexpr std::uintptr_t kSlot2A0    = 0x2A0;
static constexpr std::uintptr_t kSlot2A8    = 0x2A8;
static constexpr std::uintptr_t kSlot2AC    = 0x2AC;
static constexpr std::uintptr_t kSlot2AE    = 0x2AE;
static constexpr std::uintptr_t kSlot2AF    = 0x2AF;
static constexpr std::uintptr_t kSlot2B0    = 0x2B0;
static constexpr std::uintptr_t kSlot2B8    = 0x2B8;
static constexpr std::uintptr_t kSlot300    = 0x300;
static constexpr std::uintptr_t kSlot5C0    = 0x5C0;
static constexpr std::uintptr_t kSlot600    = 0x600;
static constexpr std::uintptr_t kSlot6A0    = 0x6A0;
static constexpr std::uintptr_t kSlot6A8    = 0x6A8;
static constexpr std::uintptr_t kSlot6B0    = 0x6B0;
static constexpr std::uintptr_t kSlot6B8    = 0x6B8;
static constexpr std::uintptr_t kSlot6C0    = 0x6C0;
static constexpr std::uintptr_t kSlot6D0    = 0x6D0;
static constexpr std::uintptr_t kSlot820    = 0x820;
static constexpr std::uintptr_t kSlot830    = 0x830;
static constexpr std::uintptr_t kSlot838    = 0x838;
static constexpr std::uintptr_t kSlot880    = 0x880;
static constexpr std::uintptr_t kSlot888    = 0x880; // NOTE: alias, distinct use
static constexpr std::uintptr_t kSlot890    = 0x890;
static constexpr std::uintptr_t kSlot8A0    = 0x8A0;
static constexpr std::uintptr_t kSlot8A8    = 0x8A8;
static constexpr std::uintptr_t kSlot8B0    = 0x8B0;
static constexpr std::uintptr_t kSlotB48    = 0xB48;
static constexpr std::uintptr_t kSlotC20    = 0xC20;
static constexpr std::uintptr_t kSlotC28    = 0xC28;
static constexpr std::uintptr_t kSlotC30    = 0xC30;
static constexpr std::uintptr_t kSlotC38    = 0xC38;
static constexpr std::uintptr_t kSlotC40    = 0xC40;
static constexpr std::uintptr_t kSlotC48    = 0xC48;
static constexpr std::uintptr_t kSlotD00    = 0xD00;
static constexpr std::uintptr_t kSlotD58    = 0xD58;
static constexpr std::uintptr_t kSlotD60    = 0xD60;
static constexpr std::uintptr_t kSlotD68    = 0xD68;
static constexpr std::uintptr_t kSlotD70    = 0xD70;
static constexpr std::uintptr_t kSlotD78    = 0xD78;
static constexpr std::uintptr_t kSlotD80    = 0xD80;
static constexpr std::uintptr_t kSlotD88    = 0xD88;
static constexpr std::uintptr_t kSlotD90    = 0xD90;
static constexpr std::uintptr_t kSlotD98    = 0xD98;
static constexpr std::uintptr_t kSlotDA0    = 0xDA0;
static constexpr std::uintptr_t kSlotDA8    = 0xDA8;
static constexpr std::uintptr_t kSlotDB0    = 0xDB0;
static constexpr std::uintptr_t kSlotDC0    = 0xDC0;
static constexpr std::uintptr_t kSlotDD8    = 0xDD8;
static constexpr std::uintptr_t kSlotD70_   = 0xD70;
static constexpr std::uintptr_t kSlotE08    = 0xE08;
static constexpr std::uintptr_t kSlotE10    = 0xE10;
static constexpr std::uintptr_t kSlotE20    = 0xE20;
static constexpr std::uintptr_t kSlotE30    = 0xE30;
static constexpr std::uintptr_t kSlotE40    = 0xE40;
static constexpr std::uintptr_t kSlotE50    = 0xE50;
static constexpr std::uintptr_t kSlotE58    = 0xE58;
static constexpr std::uintptr_t kSlotE60    = 0xE60;
static constexpr std::uintptr_t kSlotE67    = 0xE67;
static constexpr std::uintptr_t kSlotE68    = 0xE68;
static constexpr std::uintptr_t kSlotE6C    = 0xE6C;
static constexpr std::uintptr_t kSlotE6E    = 0xE6E;
static constexpr std::uintptr_t kSlotE6F    = 0xE6F;
static constexpr std::uintptr_t kSlotE70    = 0xE70;
static constexpr std::uintptr_t kSlotE78    = 0xE78;
static constexpr std::uintptr_t kSlotE80    = 0xE80;
static constexpr std::uintptr_t kSlotE90    = 0xE90;
static constexpr std::uintptr_t kSlotE98    = 0xE98;
static constexpr std::uintptr_t kSlotEA8    = 0xEA8;
static constexpr std::uintptr_t kSlotEB8    = 0xEB8;
static constexpr std::uintptr_t kSlotEC0    = 0xEC0;

// Hash constants.
static constexpr std::uint64_t kFnvOffset = 0xCBF29CE484222325ull;
static constexpr std::uint64_t kFnvPrime  = 0x100000001B3ull;

// --- Live state handed to the chunk step function -----------------------------
// Documented in docs/functions/bcd77b0.md section 'Chunk state (unit c01)'.
struct SubBcd77b0ChunkC01State {
    std::uintptr_t rbp;         // +0x00: frame base
    std::uintptr_t rax;         // +0x08: scratch / return
    std::uintptr_t rbx;         // +0x10: scratch / string base
    std::uintptr_t rcx;         // +0x18: arg 0 / scratch
    std::uintptr_t rdx;         // +0x20: arg 1 / scratch
    std::uintptr_t rsi;         // +0x28: scratch / string dest
    std::uintptr_t rdi;         // +0x30: scratch / object ptr
    std::uintptr_t r8;          // +0x38: arg 2 / scratch
    std::uintptr_t r9;          // +0x40: arg 3 / scratch
    std::uintptr_t r12;         // +0x48: arg 0 / vector base
    std::uintptr_t r13;         // +0x50: loop base / scratch
    std::uintptr_t r14;         // +0x58: string object / scratch
    std::uintptr_t r15;         // +0x60: FNV prime / size

    bool jump_taken;            // +0x68: a jmp left this chunk
    bool returned;              // +0x69: the epilogue executed ret
    std::uintptr_t jump_target; // +0x70: target RVA of the outgoing jmp
};

// Chunk entry points (single entry for this unit c01 lift).
enum class ChunkEntryPoint : std::uintptr_t {
    Bcda2a5 = 0xbcda2a5, // not used by c01; boundary to chunk c02
};

static_assert(offsetof(SubBcd77b0ChunkC01State, rbp) == 0x00, "rbp at +0x00");
static_assert(offsetof(SubBcd77b0ChunkC01State, rax) == 0x08, "rax at +0x08");
static_assert(offsetof(SubBcd77b0ChunkC01State, rbx) == 0x10, "rbx at +0x10");
static_assert(offsetof(SubBcd77b0ChunkC01State, rcx) == 0x18, "rcx at +0x18");
static_assert(offsetof(SubBcd77b0ChunkC01State, rdx) == 0x20, "rdx at +0x20");
static_assert(offsetof(SubBcd77b0ChunkC01State, rsi) == 0x28, "rsi at +0x28");
static_assert(offsetof(SubBcd77b0ChunkC01State, rdi) == 0x30, "rdi at +0x30");
static_assert(offsetof(SubBcd77b0ChunkC01State, r8)  == 0x38, "r8 at +0x38");
static_assert(offsetof(SubBcd77b0ChunkC01State, r9)  == 0x40, "r9 at +0x40");
static_assert(offsetof(SubBcd77b0ChunkC01State, r12) == 0x48, "r12 at +0x48");
static_assert(offsetof(SubBcd77b0ChunkC01State, r13) == 0x50, "r13 at +0x50");
static_assert(offsetof(SubBcd77b0ChunkC01State, r14) == 0x58, "r14 at +0x58");
static_assert(offsetof(SubBcd77b0ChunkC01State, r15) == 0x60, "r15 at +0x60");
static_assert(offsetof(SubBcd77b0ChunkC01State, jump_taken) == 0x68, "jump_taken at +0x68");
static_assert(offsetof(SubBcd77b0ChunkC01State, returned) == 0x69, "returned at +0x69");
static_assert(offsetof(SubBcd77b0ChunkC01State, jump_target) == 0x70, "jump_target at +0x70");
static_assert(sizeof(SubBcd77b0ChunkC01State) == 0x78, "chunk state layout");

// --- Frame access -------------------------------------------------------------
template <typename T>
static inline T frame_load(const SubBcd77b0ChunkC01State& s, std::uintptr_t off) {
    return *reinterpret_cast<const T*>(s.rbp + off);
}

template <typename T>
static inline void frame_store(SubBcd77b0ChunkC01State& s, std::uintptr_t off, T value) {
    *reinterpret_cast<T*>(s.rbp + off) = value;
}

// Step function for chunk c01 (0xbcd8fac..0xbcda2a5).
// Returns true if the chunk completed (jump_taken or returned), false if it fell through.
bool sub_bcd77b0_chunk_c01_step(SubBcd77b0ChunkC01State& s);

}} // namespace native::helpers
