// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - chunk 15/16: loop_exit_cleanup_epilog (0xe82d110..0xe82d4e3)

#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for SDK types used in chunk state (pointers only)
struct ID3D12GraphicsCommandList;

namespace native {

// Layout constants for frame (rbx-relative offsets from the disassembly, region 16/16)
static constexpr std::ptrdiff_t kFrame_0x90 = 0x90;           // void* (ctx-like pointer)
static constexpr std::ptrdiff_t kFrame_0x10E = 0x10E;         // u16 value
static constexpr std::ptrdiff_t kFrame_0x170 = 0x170;         // void* (global/context pointer)
static constexpr std::ptrdiff_t kFrame_0x1E8 = 0x1E8;         // u32 index
static constexpr std::ptrdiff_t kFrame_0x250 = 0x250;         // void* (context pointer)
static constexpr std::ptrdiff_t kFrame_0x378 = 0x378;         // void* (array base)
static constexpr std::ptrdiff_t kFrame_0x3B0 = 0x3B0;         // 16-byte scratch (movdqu target)
static constexpr std::ptrdiff_t kFrame_0x3C0 = 0x3C0;         // 16-byte scratch (movdqu target)
static constexpr std::ptrdiff_t kFrame_0x5F0 = 0x5F0;         // 16-byte scratch (movdqa target)
static constexpr std::ptrdiff_t kFrame_0x600 = 0x600;         // 16-byte scratch (movdqa target)
static constexpr std::ptrdiff_t kFrame_0x608 = 0x608;         // byte flag
static constexpr std::ptrdiff_t kFrame_0x670 = 0x670;         // qword (zeroed)
static constexpr std::ptrdiff_t kFrame_0x678 = 0x678;         // void* (list head/tail)
static constexpr std::ptrdiff_t kFrame_0x680 = 0x680;         // void* (list head/tail update)
static constexpr std::ptrdiff_t kFrame_0x688 = 0x688;         // void* (limit pointer)

// Layout constants for rbp-relative frame (after prologue alignment)
static constexpr std::ptrdiff_t kRbp_0xE110 = 0xE110;         // xmm6 save slot
static constexpr std::ptrdiff_t kRbp_0xE1A0 = 0xE1A0;         // xmm15 save slot (end)
static constexpr std::ptrdiff_t kRbp_0xE1B8 = 0xE1B8;         // rsp restore target
static constexpr std::ptrdiff_t kRbp_0xE220 = 0xE220;         // void* (global data pointer)
static constexpr std::ptrdiff_t kRbp_0xE228 = 0xE228;         // void* (list head pointer)

// Static asserts for layout constants (verified against the disassembly)
static_assert(kFrame_0x90 == 0x90);
static_assert(kFrame_0x10E == 0x10E);
static_assert(kFrame_0x170 == 0x170);
static_assert(kFrame_0x1E8 == 0x1E8);
static_assert(kFrame_0x250 == 0x250);
static_assert(kFrame_0x378 == 0x378);
static_assert(kFrame_0x3B0 == 0x3B0);
static_assert(kFrame_0x3C0 == 0x3C0);
static_assert(kFrame_0x5F0 == 0x5F0);
static_assert(kFrame_0x600 == 0x600);
static_assert(kFrame_0x608 == 0x608);
static_assert(kFrame_0x670 == 0x670);
static_assert(kFrame_0x678 == 0x678);
static_assert(kFrame_0x680 == 0x680);
static_assert(kFrame_0x688 == 0x688);
static_assert(kRbp_0xE110 == 0xE110);
static_assert(kRbp_0xE1A0 == 0xE1A0);
static_assert(kRbp_0xE1B8 == 0xE1B8);
static_assert(kRbp_0xE220 == 0xE220);
static_assert(kRbp_0xE228 == 0xE228);

// Chunk 15 state struct - live register/stack state at boundary 0xe82d110.
// TSV line 16 entry state: rbx=frame rsi=ctx rdi=cmd_list rdx=stats.
// rsi is immediately reloaded as [rsi+0x238] at chunk entry.
// rbp is the frame base pointer after prologue alignment (used for xmm6-15 save/restore).
struct Chunk15State {
    // Register arguments at chunk entry
    uint8_t* frame = nullptr;   // rbx: local job frame base
    uint8_t* ctx = nullptr;     // rsi: RendererContext* (reloaded as [ctx+0x238] at entry)
    ID3D12GraphicsCommandList* cmd_list = nullptr; // rdi: ID3D12GraphicsCommandList*
    uint8_t* stats = nullptr;   // rdx: stats pointer

    // Frame base pointer after prologue alignment
    uint8_t* rbp = nullptr;     // rbp: frame base (xmm6-15 saved at [rbp+0xE110..0xE1A0])
};

static_assert(offsetof(Chunk15State, frame) == 0, "frame at offset 0");
static_assert(offsetof(Chunk15State, ctx) == 8, "ctx at offset 8");
static_assert(offsetof(Chunk15State, cmd_list) == 16, "cmd_list at offset 16");
static_assert(offsetof(Chunk15State, stats) == 24, "stats at offset 24");
static_assert(offsetof(Chunk15State, rbp) == 32, "rbp at offset 32");
static_assert(sizeof(Chunk15State) == 40, "state struct size");

// Forward declarations for callees in the lift set / boundary
// sub_e81b720: lifted callee (in lift set)
extern "C" void sub_e81b720(void* rcx, void* rdx, void* r8, uint32_t r9d); // 0xE81B720

// sub_e81d850: lifted callee (in lift set)
extern "C" void sub_e81d850(void* rcx, void* rdx, uint32_t r8d); // 0xE81D850

// sub_ebdb740: boundary.tsv class `os`; forward-declared and called directly
// (per Chunk_e824a42_c00.cpp convention). Returns uint64_t because the caller
// uses rax after the call (add [rsi+0x10],rax at 0xe82d186).
uint64_t sub_ebdb740(void* rbx, uint64_t rsi, uint64_t rdi, uint64_t rdx); // 0xEBDB740

// sub_eec59e0: boundary.tsv class `lift` (root, D0); forward-declared and called directly
void sub_eec59e0(void); // 0xEEC59E0

// Chunk 15 entry point
void execute_chunk15_loop_exit_cleanup_epilog(Chunk15State& state);

} // namespace native
