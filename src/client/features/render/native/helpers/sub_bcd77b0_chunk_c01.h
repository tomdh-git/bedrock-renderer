// LIFT 0xbcd77b0 size 0x33b4 1.26.62.01 sub_bcd77b0 chunk c01 (0xbcd8fac..0xbcda2a5)
#pragma once

#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native { namespace helpers {

// --- Lift-set callees (forward declarations, native_boundary.tsv class `lift`) --
// 0xEEC6DE0  sub_eec6de0  (called at 0xbcd8fc3, 4 args: rcx, rdx, r8, r9)
std::uintptr_t sub_eec6de0(void*, void*, void*, void*);

// 0x56C9570  sub_56c9570  (called at 0xbcd8ff1, 1 arg: rcx)
std::uintptr_t sub_56c9570(void*);

// 0xE935700  sub_e935700  (called many times, 3 args: rcx, rdx, r8)
void sub_e935700(void*, void*, void*);

// 0x56C9740  sub_56c9740  (called at 0xbcd90fd and 0xbcd91ad, 1 arg: rcx)
std::uintptr_t sub_56c9740(void*);

// 0x76A8A0   sub_76a8a0   (stl boundary: called at 0xbcd94e1, 2 args: rcx, rdx)
::native::Boundary<void, void*, void*> sub_76a8a0("sub_76a8a0");

// 0xEEC6EC0  sub_eec6ec0  (called at 0xbcd982e, 4 args: rcx, rdx, r8, r9)
std::uintptr_t sub_eec6ec0(void*, void*, void*, void*);

}} // namespace native::helpers

namespace native {

// Vendor boundary: the thunk at 0xF99FFA0 (sub_eea6040) is NEVER called directly.
// The original loads the real target into RAX (vtable[0], vtable[1], or vtable[4])
// and calls through the thunk. We call the real target directly.
// Forward-declare the real vtable destroy/free functions as opaque function pointers.
using VTableDestroyFn  = void (*)(void*);  // vtable[0]
using VTableFreeFn     = void (*)(void*);  // vtable[1] or vtable[4] (slot +0x20)

} // namespace native

namespace native { namespace helpers {

// --- Data slots (game image RVAs) --------------------------------------------
static constexpr std::uintptr_t kData1233E1A8 = 0x1233E1A8; // allocator object
static constexpr std::uintptr_t kDataF083590  = 0xF083590;  // vtable for allocated object
static constexpr std::uintptr_t kDataF25C080  = 0xF25C080;  // vtable pointer
static constexpr std::uintptr_t kDataF44C170  = 0xF44C170;  // vtable for second allocated object
static constexpr std::uintptr_t kDataF5A71DC  = 0xF5A71DC;  // "NothingTask" string data
static constexpr std::uintptr_t kDataF5A71E3  = 0xF5A71E3;  // "Task" string data
static constexpr std::uintptr_t kFailHandlerSlot = 0xF9A8C78; // indirect fail handler, 5 args
static constexpr std::uintptr_t kVTableThunkSlot = 0xF99FFA0; // sub_eea6040 thunk (NEVER call directly)

// --- Frame layout constants (rbp is the frame base, rsp = rbp - 0x80) ---------
static constexpr std::uintptr_t kFrameSize  = 0xF88;
static constexpr std::uintptr_t kRspDelta   = 0x80;   // rbp = rsp + 0x80
static constexpr std::intptr_t  kRsp20Slot  = -0x60;  // [rsp+0x20] == [rbp-0x60]

// Local slots referenced in this chunk (offsets from rbp)
static constexpr std::uintptr_t kSlot0      = 0x0;    // [rbp+0x0]  - zeroed
static constexpr std::uintptr_t kSlot8      = 0x8;    // [rbp+0x8]  - zeroed
static constexpr std::uintptr_t kSlot10     = 0x10;   // [rbp+0x10] - zeroed
static constexpr std::uintptr_t kSlot18     = 0x18;   // [rbp+0x18] - zeroed
static constexpr std::uintptr_t kSlot20     = 0x20;   // [rbp+0x20] - zeroed
static constexpr std::uintptr_t kSlot28     = 0x28;   // [rbp+0x28] - zeroed
static constexpr std::uintptr_t kSlotB48    = 0xB48;  // [rbp+0xB48] - source pointer
static constexpr std::uintptr_t kSlotC00    = 0xC00;  // [rbp+0xC00] - descriptor text ptr
static constexpr std::uintptr_t kSlotC08    = 0xC08;  // [rbp+0xC08] - descriptor text len
static constexpr std::uintptr_t kSlotC10    = 0xC10;  // [rbp+0xC10] - descriptor text ptr
static constexpr std::uintptr_t kSlotC18    = 0xC18;  // [rbp+0xC18] - descriptor text len
static constexpr std::uintptr_t kSlotC20    = 0xC20;  // [rbp+0xC20] - string data pointer
static constexpr std::uintptr_t kSlotC28    = 0xC28;  // [rbp+0xC28] - string data pointer
static constexpr std::uintptr_t kSlotC30    = 0xC30;  // [rbp+0xC30] - string data pointer
static constexpr std::uintptr_t kSlotC38    = 0xC38;  // [rbp+0xC38] - zeroed
static constexpr std::uintptr_t kSlotC40    = 0xC40;  // [rbp+0xC40] - string size
static constexpr std::uintptr_t kSlotC48    = 0xC48;  // [rbp+0xC48] - zeroed
static constexpr std::uintptr_t kSlotD60    = 0xD60;  // [rbp+0xD60] - hash/string data
static constexpr std::uintptr_t kSlotD68    = 0xD68;  // [rbp+0xD68] - string buffer ptr
static constexpr std::uintptr_t kSlotD70    = 0xD70;  // [rbp+0xD70] - zeroed
static constexpr std::uintptr_t kSlotD78    = 0xD78;  // [rbp+0xD78] - string length
static constexpr std::uintptr_t kSlotD80    = 0xD80;  // [rbp+0xD80] - string size
static constexpr std::uintptr_t kSlotD88    = 0xD88;  // [rbp+0xD88] - zeroed
static constexpr std::uintptr_t kSlotD90    = 0xD90;  // [rbp+0xD90] - allocator result
static constexpr std::uintptr_t kSlotD98    = 0xD98;  // [rbp+0xD98] - string buffer ptr
static constexpr std::uintptr_t kSlotDA0    = 0xDA0;  // [rbp+0xDA0] - xmm data
static constexpr std::uintptr_t kSlotDA8    = 0xDA8;  // [rbp+0xDA8] - zeroed
static constexpr std::uintptr_t kSlotDB0    = 0xDB0;  // [rbp+0xDB0] - string size
static constexpr std::uintptr_t kSlotDC0    = 0xDC0;  // [rbp+0xDC0] - xmm6 save
static constexpr std::uintptr_t kSlotDD8    = 0xDD8;  // [rbp+0xDD8] - string size
static constexpr std::uintptr_t kSlotDC0_   = 0xDC0;  // same as kSlotDC0
static constexpr std::uintptr_t kSlotE10    = 0xE10;  // [rbp+0xE10] - xmm data
static constexpr std::uintptr_t kSlotE20    = 0xE20;  // [rbp+0xE20] - xmm data
static constexpr std::uintptr_t kSlotE30    = 0xE30;  // [rbp+0xE30] - pointer
static constexpr std::uintptr_t kSlotE40    = 0xE40;  // [rbp+0xE40] - string data
static constexpr std::uintptr_t kSlotE50    = 0xE50;  // [rbp+0xE50] - string capacity
static constexpr std::uintptr_t kSlotE58    = 0xE58;  // [rbp+0xE58] - string size
static constexpr std::uintptr_t kSlotE60    = 0xE60;  // [rbp+0xE60] - string data
static constexpr std::uintptr_t kSlotE68    = 0xE68;  // [rbp+0xE68] - string length
static constexpr std::uintptr_t kSlotE6C    = 0xE6C;  // [rbp+0xE6C] - word
static constexpr std::uintptr_t kSlotE6E    = 0xE6E;  // [rbp+0xE6E] - byte
static constexpr std::uintptr_t kSlotE6F    = 0xE6F;  // [rbp+0xE6F] - byte
static constexpr std::uintptr_t kSlotE70    = 0xE70;  // [rbp+0xE70] - string capacity
static constexpr std::uintptr_t kSlotE78    = 0xE78;  // [rbp+0xE78] - string size
static constexpr std::uintptr_t kSlotE08    = 0xE08;  // [rbp+0xE08] - object pointer
static constexpr std::uintptr_t kSlotE80    = 0xE80;  // [rbp+0xE80] - string size
static constexpr std::uintptr_t kSlotE90    = 0xE90;  // [rbp+0xE90] - pointer
static constexpr std::uintptr_t kSlotE98    = 0xE98;  // [rbp+0xE98] - rdx save
static constexpr std::uintptr_t kSlotEA8    = 0xEA8;  // [rbp+0xEA8] - pointer
static constexpr std::uintptr_t kSlotEB8    = 0xEB8;  // [rbp+0xEB8] - rdi save
static constexpr std::uintptr_t kSlotEC0    = 0xEC0;  // [rbp+0xEC0] - saved a0 (r12)
static constexpr std::uintptr_t kSlotED0    = 0xED0;  // [rbp+0xED0] - saved xmm6
static constexpr std::uintptr_t kSlotEE0    = 0xEE0;  // [rbp+0xEE0] - saved xmm7
static constexpr std::uintptr_t kSlotEF0    = 0xEF0;  // [rbp+0xEF0] - saved xmm8
static constexpr std::uintptr_t kSlot2A0    = 0x2A0;  // [rbp+0x2A0] - string buffer
static constexpr std::uintptr_t kSlot2A8    = 0x2A8;  // [rbp+0x2A8] - string length
static constexpr std::uintptr_t kSlot2AC    = 0x2AC;  // [rbp+0x2AC] - word
static constexpr std::uintptr_t kSlot2AE    = 0x2AE;  // [rbp+0x2AE] - byte
static constexpr std::uintptr_t kSlot2AF    = 0x2AF;  // [rbp+0x2AF] - byte
static constexpr std::uintptr_t kSlot2B0    = 0x2B0;  // [rbp+0x2B0] - string capacity
static constexpr std::uintptr_t kSlot2B8    = 0x2B8;  // [rbp+0x2B8] - string size
static constexpr std::uintptr_t kSlot2C0    = 0x2C0;  // [rbp+0x2C0] - string object
static constexpr std::uintptr_t kSlot300    = 0x300;  // [rbp+0x300] - pointer
static constexpr std::uintptr_t kSlot5C0    = 0x5C0;  // [rbp+0x5C0] - object pointer
static constexpr std::uintptr_t kSlot5D0    = 0x5D0;  // [rbp+0x5D0] - descriptor value
static constexpr std::uintptr_t kSlot5E0    = 0x5E0;  // [rbp+0x5E0] - descriptor value
static constexpr std::uintptr_t kSlot5F8    = 0x5F8;  // [rbp+0x5F8] - object
static constexpr std::uintptr_t kSlot630    = 0x630;  // [rbp+0x630] - list node
static constexpr std::uintptr_t kSlot638    = 0x638;  // [rbp+0x638] - list head
static constexpr std::uintptr_t kSlot640    = 0x640;  // [rbp+0x640] - list tail
static constexpr std::uintptr_t kSlot698    = 0x698;  // [rbp+0x698] - object
static constexpr std::uintptr_t kSlot820    = 0x820;  // [rbp+0x820] - local string object
static constexpr std::uintptr_t kSlot830    = 0x830;  // [rbp+0x830] - string size
static constexpr std::uintptr_t kSlot838    = 0x838;  // [rbp+0x838] - string capacity
static constexpr std::uintptr_t kSlot848    = 0x848;  // [rbp+0x848] - loop base (r13)
static constexpr std::uintptr_t kSlot880    = 0x880;  // [rbp+0x880] - object pointer
static constexpr std::uintptr_t kSlot888    = 0x888;  // [rbp+0x888] - pointer
static constexpr std::uintptr_t kSlot890    = 0x890;  // [rbp+0x890] - xmm data
static constexpr std::uintptr_t kSlot8B0    = 0x8B0;  // [rbp+0x8B0] - zeroed
static constexpr std::uintptr_t kSlotB48_   = 0xB48;  // same as kSlotB48
static constexpr std::uintptr_t kSlotC40_   = 0xC40;  // same as kSlotC40
static constexpr std::uintptr_t kSlotD58    = 0xD58;  // [rbp+0xD58] - r9 save

// --- Hash constants -----------------------------------------------------------
static constexpr std::uint64_t kFnvOffset = 0xCBF29CE484222325ull;
static constexpr std::uint64_t kFnvPrime  = 0x100000001B3ull;

// --- Entry point for this chunk ----------------------------------------------
enum class ChunkC01EntryPoint : std::uintptr_t {
    Start = 0xbcd8fac,
};

// --- Live state handed to the chunk step function -----------------------------
// This chunk (0xbcd8fac..0xbcda2a5) is the main body of the function.
// The real frame [rbp-0x80 .. rbp+0xF87] stays live; the step reads and writes
// it through rbp exactly where the disassembly does. rsp == rbp - 0x80 throughout
// (no instruction of this chunk adjusts rsp).
struct SubBcd77b0ChunkC01State {
    std::uintptr_t rbp;         // +0x00: frame base
    std::uintptr_t rax;         // +0x08: scratch
    std::uintptr_t rcx;         // +0x10: arg 0 / scratch
    std::uintptr_t rdx;         // +0x18: arg 1 / scratch
    std::uintptr_t rsi;         // +0x20: scratch
    std::uintptr_t rdi;         // +0x28: arg 1 (a1) / scratch
    std::uintptr_t r8;          // +0x30: arg 2 (a2) / scratch
    std::uintptr_t r9;          // +0x38: arg 3 (a3) / scratch
    std::uintptr_t r12;         // +0x40: arg 0 (a0)
    std::uintptr_t r13;         // +0x48: loop base
    std::uintptr_t r14;         // +0x50: arg 2 (a2) / string object
    std::uintptr_t r15;         // +0x58: FNV prime / scratch
    std::uintptr_t rbx;         // +0x60: callee-saved register (used as scratch)

    ChunkC01EntryPoint entry_point; // +0x68: entry point
    bool jump_taken;             // +0x70: a jmp left this chunk
    std::uintptr_t jump_target;  // +0x78: target RVA of the outgoing jmp
};

static_assert(offsetof(SubBcd77b0ChunkC01State, rbp) == 0x00, "rbp at +0x00");
static_assert(offsetof(SubBcd77b0ChunkC01State, rax) == 0x08, "rax at +0x08");
static_assert(offsetof(SubBcd77b0ChunkC01State, rcx) == 0x10, "rcx at +0x10");
static_assert(offsetof(SubBcd77b0ChunkC01State, rdx) == 0x18, "rdx at +0x18");
static_assert(offsetof(SubBcd77b0ChunkC01State, rsi) == 0x20, "rsi at +0x20");
static_assert(offsetof(SubBcd77b0ChunkC01State, rdi) == 0x28, "rdi at +0x28");
static_assert(offsetof(SubBcd77b0ChunkC01State, r8) == 0x30, "r8 at +0x30");
static_assert(offsetof(SubBcd77b0ChunkC01State, r9) == 0x38, "r9 at +0x38");
static_assert(offsetof(SubBcd77b0ChunkC01State, r12) == 0x40, "r12 at +0x40");
static_assert(offsetof(SubBcd77b0ChunkC01State, r13) == 0x48, "r13 at +0x48");
static_assert(offsetof(SubBcd77b0ChunkC01State, r14) == 0x50, "r14 at +0x50");
static_assert(offsetof(SubBcd77b0ChunkC01State, r15) == 0x58, "r15 at +0x58");
static_assert(offsetof(SubBcd77b0ChunkC01State, rbx) == 0x60, "rbx at +0x60");
static_assert(offsetof(SubBcd77b0ChunkC01State, entry_point) == 0x68, "entry_point at +0x68");
static_assert(offsetof(SubBcd77b0ChunkC01State, jump_taken) == 0x70, "jump_taken at +0x70");
static_assert(offsetof(SubBcd77b0ChunkC01State, jump_target) == 0x78, "jump_target at +0x78");
static_assert(sizeof(SubBcd77b0ChunkC01State) == 0x80, "chunk state layout");

// --- Frame access -------------------------------------------------------------
template <typename T>
static inline T frame_load(const SubBcd77b0ChunkC01State& s, std::intptr_t off) {
    return *reinterpret_cast<const T*>(s.rbp + off);
}

template <typename T>
static inline void frame_store(SubBcd77b0ChunkC01State& s, std::intptr_t off, T value) {
    *reinterpret_cast<T*>(s.rbp + off) = value;
}

template <typename T>
static inline T& frame_ref(SubBcd77b0ChunkC01State& s, std::intptr_t off) {
    return *reinterpret_cast<T*>(s.rbp + off);
}

// std::string body: data at [obj] when capacity (+0x18) >= 0x10,
// otherwise the object address itself is the buffer.
static inline const std::uint8_t* string_data(std::uintptr_t obj) {
    const std::uintptr_t capacity = *reinterpret_cast<const std::uintptr_t*>(obj + 0x18);
    return (capacity < 0x10)
        ? reinterpret_cast<const std::uint8_t*>(obj)
        : *reinterpret_cast<const std::uint8_t* const*>(obj);
}

static inline std::uint64_t string_size(std::uintptr_t obj) {
    return *reinterpret_cast<const std::uint64_t*>(obj + 0x10);
}

// FNV-1 (multiply first, then xor): used for "Color0" in chunk c02.
static inline std::uint64_t fnv1_64(const std::uint8_t* data, std::uint64_t size) {
    std::uint64_t h = kFnvOffset;
    for (std::uint64_t n = 0; n < size; ++n) {
        h *= kFnvPrime;
        h ^= data[n];
    }
    return h;
}

// FNV-1a (xor first, then multiply): used for other strings in chunk c02.
static inline std::uint64_t fnv1a_64(const std::uint8_t* data, std::uint64_t size) {
    std::uint64_t h = kFnvOffset;
    for (std::uint64_t n = 0; n < size; ++n) {
        h ^= data[n];
        h *= kFnvPrime;
    }
    return h;
}

}} // namespace native::helpers