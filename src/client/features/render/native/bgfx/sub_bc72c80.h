#pragma once

// sub_bc72c80 (size 0x321, 1.26.62.01) — bgfx::createProgram(vsh, fsh, destroy)
// Lifted from 0xbc72c80 (0xbc72c80..0xbc72fa1).
//
// Callees sub_bc79790 / sub_ebdbf10 / sub_ebdbf20 / sub_ebce390 are classified lift (auto-unresolved->lift) in
// docs/data/native_boundary.tsv: their bodies are lifted by their own units. This header only
// forward-declares them with their exact x64 ABI, per the lift protocol (name sub_<rva>, namespace native).

namespace native {

// Forward declarations for lift-set callees (exact ABI from their own headers)
extern "C" void sub_ebdbf10(void* lock);                                        // 0xebdbf10
extern "C" void sub_ebdbf20(void* lock);                                        // 0xebdbf20
extern "C" void sub_ebce390(void* dst, const void* src, std::uint32_t n);       // 0xebce390
extern "C" void sub_bc79790(void* ctx, std::uint16_t idx);                      // 0xbc79790

} // namespace native


namespace native::bgfx {

// Offsets used by sub 0xbc72c80. Every offset is [V] from the function's disassembly.
namespace Layout {
constexpr std::ptrdiff_t offLock = 0x1C0;
constexpr std::ptrdiff_t offCmdBuffer = 0x1CFD0C8;
constexpr std::ptrdiff_t offCount = 0x1DF145C;
constexpr std::ptrdiff_t offMax = 0x1DF145E;
constexpr std::ptrdiff_t offValues = 0x1DF1460;          // uint16_t array [max]
constexpr std::ptrdiff_t offSlots = 0x1E2CAC8;           // Slot array, stride 0x20, refCount at +0x1C, count at +0x1E
constexpr std::ptrdiff_t offHashCount = 0x1E4CAB4;
constexpr std::ptrdiff_t offAux = 0x1E4CAB8;             // uint32_t[0x1000]
constexpr std::ptrdiff_t offEntries = 0x1E50AB8;         // uint16_t[0x1000]
constexpr std::ptrdiff_t offProgVsh = 0x1E52AB8;         // uint16_t vsh, stride 6 (vsh, fsh, ref)
constexpr std::ptrdiff_t offProgFsh = 0x1E52ABA;
constexpr std::ptrdiff_t offProgRef = 0x1E52ABC;
constexpr std::uint32_t kHashCapacity = 0x1000;
constexpr std::uint32_t kHashMask = 0xFFF;
constexpr std::uint16_t kEmpty = 0xFFFF;
constexpr std::uint32_t kHashMul1 = 0x5EBCA77u;
constexpr std::uint32_t kHashShift = 0x13;
constexpr std::uint32_t kHashMul2 = 0x9B1u;
} // namespace Layout

// CommandBuffer (the object at state+0x1CFD0C8): u32 cursor at +0xDC5818, inline byte data[] at +0xDC5820.
struct CommandBuffer {
    std::uint8_t pad0[0xDC5818];
    std::uint32_t cursor;                                       // +0xDC5818
    std::uint8_t pad1[0xDC5820 - 0xDC5818 - 4];                 // 4 pad bytes
    std::uint8_t data[1];                                       // +0xDC5820
};
static_assert(offsetof(CommandBuffer, cursor) == 0xDC5818, "bc72c80: CommandBuffer.cursor offset");
static_assert(offsetof(CommandBuffer, data) == 0xDC5820, "bc72c80: CommandBuffer.data offset");

// Slot (state+0x1E2CAC8, stride 0x20): refCount at +0x1C, count at +0x1E
struct Slot {
    std::uint8_t pad0[0x1C];
    std::uint16_t refCount;                                     // +0x1C
    std::uint16_t count;                                        // +0x1E
    std::uint8_t pad2[0x20 - 0x20];
};
static_assert(offsetof(Slot, refCount) == 0x1C, "bc72c80: Slot.refCount offset");
static_assert(offsetof(Slot, count) == 0x1E, "bc72c80: Slot.count offset");
static_assert(sizeof(Slot) == 0x20, "bc72c80: Slot stride");

// State object (the rcx argument of sub 0xbc72c80). Only the fields touched by the function are members;
// everything between them is padding so every offset below holds.
struct State {
    std::uint8_t pad0[0x1C0];
    void* lock;                          // +0x1C0  context critical section (sub_ebdbf10 / sub_ebdbf20)
    std::uint8_t pad1[0x1CFD0C8 - 0x1C8];
    CommandBuffer* cmdBuffer;            // +0x1CFD0C8  command buffer being recorded into
    std::uint8_t pad2[0x1DF145C - 0x1CFD0D0];
    std::uint16_t count;                 // +0x1DF145C  handle-allocator count
    std::uint16_t max;                   // +0x1DF145E  handle-allocator max
    // +0x1DF1460: uint16_t dense list (logically max entries), accessed through offValues
    std::uint8_t pad3[0x1E2CAC8 - 0x1DF1460];
    // +0x1E2CAC8: Slot array (stride 0x20)
    std::uint8_t pad4[0x1E4CAB4 - 0x1E2CAC8];
    std::uint32_t hashCount;             // +0x1E4CAB4
    // +0x1E4CAB8: aux array uint32_t[0x1000]
    // +0x1E50AB8: entries array uint16_t[0x1000]
    // +0x1E52AB8: program records (uint16_t[3] per entry: vsh, fsh, ref), stride 6
    //   offProgVsh = 0x1E52AB8, offProgFsh = 0x1E52ABA, offProgRef = 0x1E52ABC
};
static_assert(offsetof(State, lock) == 0x1C0, "bc72c80: State.lock offset");
static_assert(offsetof(State, cmdBuffer) == 0x1CFD0C8, "bc72c80: State.cmdBuffer offset");
static_assert(offsetof(State, count) == 0x1DF145C, "bc72c80: State.count offset");
static_assert(offsetof(State, max) == 0x1DF145E, "bc72c80: State.max offset");
static_assert(offsetof(State, hashCount) == 0x1E4CAB4, "bc72c80: State.hashCount offset");

// Exact x64 Microsoft ABI signature of the original:
//   rcx = state, rdx = out, r8d = vsh, r9d = fsh, 5th argument (destroy, u8) passed on the stack;
//   return value: rax = out.
std::uint16_t* sub_bc72c80(State* state, std::uint16_t* out, std::uint16_t vsh, std::uint16_t fsh);

} // namespace native::bgfx