#pragma once

#include <cstdint>
#include <cstddef>

namespace native::bgfx {

// Unified lift of sub_0xbc68e40: bgfx render-thread command buffer interpreter (40-way jump table),
// range 0xbc68e40..0xbc6a9c3 (size 0x1b83), version 1.26.62.01.
//
// x64 ABI signature:
//   void interpret(Context* rcx, CommandBuffer* rdx)
//   rcx = Context*       (render context, renderer vtable ptr at +0x1EBF2D0)
//   rdx = CommandBuffer* ([rdx+0x00] = position u32, [rdx+0x08] = data u8* base)
//   r8/r9 = stored/forwarded only (never dereferenced)
// Returns: void (falls through epilogue to ret)

// ------------------------------------------------------------
// Context structure (absolute offsets from rcx base)
struct Bc68e40Context {
    std::uint8_t pad_0x000[0x1E55AB8];
    std::uint8_t field_0x1E55AB8[0x28018];   // +0x1E55AB8: state for sub_bc7a3d0
    std::uint8_t field_0x1E7DAD0;            // +0x1E7DAD0
    std::uint8_t pad_0x1E7DAD1[0xF];
    std::uint64_t field_0x1E7DAC0;           // +0x1E7DAC0
    std::uint8_t pad_0x1E7DAC8[0x416408];    // pad to 0x1EBF2D0
    void* vtable_ptr;                        // +0x1EBF2D0: bgfx::RendererContextI vtable
    std::uint8_t pad_0x1EBF2D8[0x14];        // pad to 0x1EBF2EC
    std::uint8_t field_0x1EBF2EC;            // +0x1EBF2EC: init flag
    std::uint8_t pad_0x1EBF2ED[0x13];        // pad to 0x1EBF300
    std::uint32_t field_0x1EBF300;           // +0x1EBF300: count
    std::uint8_t pad_0x1EBF304[0x20];        // pad to 0x1EBF324
    std::uint8_t field_0x1EBF324;            // +0x1EBF324 (read)
    std::uint8_t pad_0x1EBF325[0x4];         // pad to 0x1EBF329
    std::uint8_t field_0x1EBF329;            // +0x1EBF329 (read)
    std::uint8_t pad_0x1EBF32A[0xF627];      // pad to 0x1EBF334? no...
    // +0x1EBF2F0: handle-table check flag (setne result)
    // +0x1EBF2F2: pointer to begin/init out struct
};

// Command buffer structure
struct CommandBuffer {
    std::uint32_t position;  // +0x00
    std::uint8_t* data;      // +0x08
};

// ------------------------------------------------------------
// Stack frame layout (0x108 bytes after prologue, rsp+0x00..rsp+0x107)
// Named offsets used by cases:
//   +0x20 +0x28 +0x30 +0x38 +0x40 +0x48 +0x50   (arg slots for vcall)
//   +0x50 +0x48 +0x40 +0x38 +0x30 +0x28 +0x20   (store order for initial vcall args)
//   +0x60 +0x62 +0x64 +0x6A +0x6C +0x6D +0x6E   (case 0x09/0x15 fields)
//   +0x70 +0x78 +0x80                            (case 0x09/0x01)
//   +0x8C                                         (case 0x01 flags)
//   +0x90 +0x96 +0x97 +0x98 +0xA8 +0xB0 +0xB4 +0xB8 +0xC0 +0xC8 +0xD0
static constexpr std::uint32_t kStackArgSlots = 0x20;
static constexpr std::uint32_t kStackScratchBase = 0x6D;

// ------------------------------------------------------------
// Jump table base
static constexpr std::uintptr_t kJumpTableRva = 0xF449638;

// Global data addresses (loaded at run time via imageBase()+rva, never inlined)
static constexpr std::uintptr_t kData_12AE1748 = 0x12AE1748;   // table base
static constexpr std::uintptr_t kData_127CA010 = 0x127CA010;   // handle table

// ------------------------------------------------------------
// Unified step function (whole function, single entry point)
// state layout matches the x64 ABI: rcx=Context*, rdx=CommandBuffer*
struct Bc68e40StepState {
    void* ctx;                    // +0x00 rcx
    std::uint8_t* cmdbuf_data;    // +0x08 rdx+8
    std::uint8_t pos_dummy;       // +0x10 dummy byte so &pos_dummy aliases cmdbuf+0
    std::uint8_t stack[0x108];    // +0x11 full frame copy (dummy + 0x108)
};

void sub_bc68e40_step(Bc68e40StepState* state);

// ------------------------------------------------------------
// Registry entry
struct Bc68e40RegistryEntry {
    static constexpr std::uintptr_t rva = 0xbc68e40;
    static constexpr std::size_t size = 0x1b83;
    using Fn = void (*)(Bc68e40StepState*);
    static Fn fn;
};

static_assert(offsetof(Bc68e40StepState, ctx) == 0x00, "ctx at +0x00");
static_assert(offsetof(Bc68e40StepState, cmdbuf_data) == 0x08, "cmdbuf_data at +0x08");
static_assert(offsetof(Bc68e40StepState, stack) == 0x11, "stack at +0x11");
static_assert(sizeof(Bc68e40StepState) == 0x120, "state size 0x120 (0x11 + 0x108, rounded up to 8-byte pointer alignment)");

} // namespace native::bgfx
