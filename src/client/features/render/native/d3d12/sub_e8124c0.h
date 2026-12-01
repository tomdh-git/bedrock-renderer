#pragma once
#include <cstddef>
#include <cstdint>

namespace native::d3d12 {

// Layout constants for the context object (rcx) and its sub-objects accessed by
// 0xe8124c0 (createIndexBuffer base). Offsets are [proven] from the disassembly
// operands of Minecraft.Windows.exe 1.26.62.01.
constexpr std::uintptr_t kCtxField_0x238 = 0x238;   // [rcx+0x238] -> r13 (arg3 to sub_e812740)
constexpr std::uintptr_t kCtxField_0x19F58 = 0x19F58;  // [rcx+0x19F58] -> S2 sub-object
constexpr std::uintptr_t kCtxField_0x3C549F8 = 0x3C549F8;  // [rcx+0x3C549F8] -> S1 sub-object
constexpr std::uintptr_t kCtxBufferArrayBase = 0x93A178;  // per-buffer array base
constexpr std::uintptr_t kCtxBufferArrayStride = 0x78;  // per-buffer stride

// S1 sub-object ([rcx+0x3C549F8]) field offsets (used-handle bitset block).
constexpr std::size_t kS1_bitset = 0x10;     // [base + idx*8 + 0x10] qword bitset
constexpr std::size_t kS1_count = 0x08;      // [base + 0x08] uint16 count
constexpr std::size_t kS1_idx16 = 0x8210;    // [base + count*2 + 0x8210] uint16
constexpr std::size_t kS1_val210 = 0x210;    // [base + index*8 + 0x210] uint32
constexpr std::size_t kS1_val214 = 0x214;    // [base + index*8 + 0x214] uint32

// S2 sub-object ([rcx+0x19F58]) field offsets (persistent-map / barrier block).
constexpr std::size_t kS2_field48 = 0x48;    // [base + idx*8 + 0x48] qword
constexpr std::size_t kS2_field30 = 0x30;    // [base + 0x30] void* (barrier this)
constexpr std::size_t kS2_field24C = 0x24C;  // [base + index*4 + 0x24C] uint32
constexpr std::size_t kS2_field38 = 0x38;    // [base + 0x38] void*
constexpr std::size_t kS2_field40 = 0x40;    // [base + 0x40] uint16
constexpr std::size_t kS2_idx16 = 0x8248;    // [base + eax*2 + 0x8248] uint16
constexpr std::size_t kS2_field248 = 0x248;  // [base + index*4 + 0x248] uint32

// Barrier call argument image at [rbp-0x28]: {uint16 flag, pad, void* ptr}.
// Written as qword=flag then qword=ptr, read via r8=&[rbp-0x28].
#pragma pack(push, 1)
struct BarrierArg {
    std::uint16_t flag;
    std::uint8_t pad[6];
    void* ptr;
};
#pragma pack(pop)

static_assert(offsetof(BarrierArg, flag) == 0x0, "e8124c0 BarrierArg flag offset");
static_assert(offsetof(BarrierArg, ptr) == 0x8, "e8124c0 BarrierArg ptr offset");
static_assert(sizeof(BarrierArg) == 0x10, "e8124c0 BarrierArg size");

// Forward declaration of lift-set callee 0xe935700 (thunk `jmp sub_392960`).
extern "C" void* sub_e935700(void* a0);

// Exact x64 ABI signature of 0xe8124c0 (rcx=context, rdx=index, r8=createInfo, r9=value).
extern "C" std::uintptr_t sub_e8124c0(void* context, std::uint16_t index, void* r8arg, std::uint32_t r9val);

} // namespace native::d3d12
