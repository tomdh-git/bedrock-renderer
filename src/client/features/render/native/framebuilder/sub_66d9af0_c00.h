#pragma once

// LIFT 0x66d9af0 size 0x8bb7 1.26.62.01 batch-actor extractor
// Chunk 0x66d9af0..0x66db2e1 (part 1/6)

#include <cstdint>
#include <cstddef>

namespace native::framebuilder {

// Chunk state for 0x66d9af0..0x66db2e1
// Carries all live register state and the stack frame across chunk boundaries
struct ChunkState_66d9af0_c00 {
    // Callee-saved integer registers (pushed in prologue)
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;

    // Stack pointer at chunk entry
    uint64_t rsp;

    // Volatile entry registers (x64 Microsoft ABI)
    uint64_t rax;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;

    // Saved XMM registers (xmm6..xmm15, 16 bytes each at [rbp+0x7E0..0x870])
    // Stored as raw bytes to preserve exact layout
    uint8_t xmm6[16];
    uint8_t xmm7[16];
    uint8_t xmm8[16];
    uint8_t xmm9[16];
    uint8_t xmm10[16];
    uint8_t xmm11[16];
    uint8_t xmm12[16];
    uint8_t xmm13[16];
    uint8_t xmm14[16];
    uint8_t xmm15[16];

    // Raw stack frame (0x908 bytes) where frame[off] == [rbp+off]
    // rbp is the frame pointer established at 0x66d9b03 (rbp = rsp + 0x80)
    uint8_t frame[0x908];
};

// Layout assertions for the stack frame offsets used in this chunk
static_assert(offsetof(ChunkState_66d9af0_c00, frame) == 0x120, "frame offset");
static_assert(sizeof(ChunkState_66d9af0_c00) == 0x120 + 0x908, "ChunkState_66d9af0_c00 size");

// Key frame offsets (relative to rbp) used in this chunk [V from prologue and phase map]
constexpr std::ptrdiff_t kFrame_RetAddr       = 0x00;   // return address (pushed by CALL)
constexpr std::ptrdiff_t kFrame_SavedRBP      = 0x08;   // saved rbp (push rbp)
constexpr std::ptrdiff_t kFrame_SavedRBX      = 0x10;   // push rbx
constexpr std::ptrdiff_t kFrame_SavedRDI      = 0x18;   // push rdi
constexpr std::ptrdiff_t kFrame_SavedRSI      = 0x20;   // push rsi
constexpr std::ptrdiff_t kFrame_SavedR12      = 0x28;   // push r12
constexpr std::ptrdiff_t kFrame_SavedR13      = 0x30;   // push r13
constexpr std::ptrdiff_t kFrame_SavedR14      = 0x38;   // push r14
constexpr std::ptrdiff_t kFrame_SavedR15      = 0x40;   // push r15
constexpr std::ptrdiff_t kFrame_SubRSP        = 0x48;   // sub rsp, 0x908 starts here
constexpr std::ptrdiff_t kFrame_RBP           = 0x80;   // rbp = rsp + 0x80

// Saved XMM slots (movaps at 0x66d9b0b..0x66d9b52)
constexpr std::ptrdiff_t kFrame_XMM15         = 0x870;
constexpr std::ptrdiff_t kFrame_XMM14         = 0x860;
constexpr std::ptrdiff_t kFrame_XMM13         = 0x850;
constexpr std::ptrdiff_t kFrame_XMM12         = 0x840;
constexpr std::ptrdiff_t kFrame_XMM11         = 0x830;
constexpr std::ptrdiff_t kFrame_XMM10         = 0x820;
constexpr std::ptrdiff_t kFrame_XMM9          = 0x810;
constexpr std::ptrdiff_t kFrame_XMM8          = 0x800;
constexpr std::ptrdiff_t kFrame_XMM7          = 0x7F0;
constexpr std::ptrdiff_t kFrame_XMM6          = 0x7E0;

// Stack cookie
constexpr std::ptrdiff_t kFrame_Cookie        = 0x7D8;  // -1 at 0x66d9b59

// Argument home slots (prologue 0x66d9b64..0x66d9b72)
constexpr std::ptrdiff_t kFrame_Arg1_Builder  = 0x7A0;  // rcx (BuilderState*)
constexpr std::ptrdiff_t kFrame_Arg2_Variant  = 0x7B0;  // rdx (Variant*)
constexpr std::ptrdiff_t kFrame_Arg3_Desc     = 0x7A8;  // r8  (RenderBatchActorDescription*)

// Key locals [V from phase map]
constexpr std::ptrdiff_t kFrame_InstanceCount = 0x7C0;  // u64 from desc->+0xE0
constexpr std::ptrdiff_t kFrame_FlagByte      = 0x7C8;  // flag used in Phase 5
constexpr std::ptrdiff_t kFrame_GroupRecPtr   = 0x7D0;  // current group record pointer
constexpr std::ptrdiff_t kFrame_XMM0Spill     = 0x6F0;  // 16 bytes
constexpr std::ptrdiff_t kFrame_KeysVecBegin  = 0x480;  // keys vector begin (ptr)
constexpr std::ptrdiff_t kFrame_KeysVecEnd    = 0x488;  // keys vector end (ptr)
constexpr std::ptrdiff_t kFrame_KeysVecCap    = 0x490;  // keys vector capacity (u64)
constexpr std::ptrdiff_t kFrame_CurrentKey    = 0x4A0;  // u64 current key for binary search
constexpr std::ptrdiff_t kFrame_SlotIndex     = 0x4A8;  // u16 per-instance group index
constexpr std::ptrdiff_t kFrame_ScratchPair   = 0x4B0;  // scratch for 0x4df8370 result {u64,u32}
constexpr std::ptrdiff_t kFrame_KeysVecData   = 0x6D0;  // same as +0x480
constexpr std::ptrdiff_t kFrame_KeysVecEnd2   = 0x6D8;  // same as +0x488
constexpr std::ptrdiff_t kFrame_KeysVecCap2   = 0x6E0;  // same as +0x490
constexpr std::ptrdiff_t kFrame_PerGroupRec   = 0x360;  // per-group record (0x3C0 bytes)
constexpr std::ptrdiff_t kFrame_MatPassRecPtr = 0x718;  // material pass record pointer
constexpr std::ptrdiff_t kFrame_GroupHandleArr= 0x738;  // groupHandle array (u32[keys.size()])
constexpr std::ptrdiff_t kFrame_JTIndexByte1  = 0x2A8;  // jump table index (0..15)
constexpr std::ptrdiff_t kFrame_JTIndexByte2  = 0x398;  // jump table index (0..3)

// Forward declarations for callees in the lift set (called in this chunk)
extern "C" void sub_74c870(void* vec, const uint64_t* key);           // 0x74c870
extern "C" void sub_eec6de0(void* dst, const void* src, uint64_t n);   // 0xeec6de0
extern "C" void sub_9bc830(uint64_t size);                             // 0x9bc830
extern "C" void sub_74c9c0(void* vec, uint64_t count);                 // 0x74c9c0
extern "C" void sub_e935700(void* ptr);                                // 0xe935700
extern "C" void sub_eec6ed0(void* dst, uint64_t count, const void* src); // 0xeec6ed0
extern "C" void sub_47e8f0(void* vec, const void* key);                // 0x47e8f0
extern "C" void sub_bb68930(void* out, void* key, ...);                // 0xbb68930
extern "C" void sub_4df8370(void* out, ...);                           // 0x4df8370
extern "C" void sub_4e019a0(void* dst, ...);                           // 0x4e019a0
extern "C" void sub_66d8f60(void* ctx, void* src);                     // 0x66d8f60
extern "C" void sub_67da040(void* ctx, void* src, void* a3, void* a4, void* a5); // 0x67da040
extern "C" void sub_e869ff0(void* dst, const void* src);               // 0xe869ff0
extern "C" void sub_e86b370(void* ctx, void* a2, void* a3);            // 0xe86b370
extern "C" void sub_567db00(void* ctx);                                // 0x567db00
extern "C" void sub_e935740(void* ctx);                                // 0xe935740
extern "C" void sub_e938cb0(void* ctx);                                // 0xe938cb0
extern "C" void sub_e938d70(void* ctx);                                // 0xe938d70
extern "C" void sub_19932c0(void* ctx, const void* data, uint64_t len, uint64_t seed); // 0x19932c0

// Chunk entry point: executes instructions 0x66d9af0..0x66db2e1
// Returns the RVA of the next instruction to execute (0x66db2e1 on normal flow)
static uint64_t sub_66d9af0_c00_step(ChunkState_66d9af0_c00& state, uint64_t entry_rva);

} // namespace native::framebuilder