#pragma once
#include <cstddef>
#include <cstdint>

namespace native {
namespace framebuilder {

// Layout constants for sub_6687c70 chunk 0 (0x6687c70..0x6688157).
// rbp = rsp+0x80 after the prologue at 0x6687c7c..0x6687c83.
// Frame slots referenced in this chunk, relative to rbp.
constexpr uint64_t kFrame_6687c70_c00_cookie    = 0x160; // [rbp+0x160] stack cookie 0xFFFFFFFFFFFFFFFE
constexpr uint64_t kFrame_6687c70_c00_base50    = 0x50;  // [rbp+0x50] buffer base (string builder 1)
constexpr uint64_t kFrame_6687c70_c00_base58    = 0x58;  // [rbp+0x58] buffer end (after copy)
constexpr uint64_t kFrame_6687c70_c00_end60     = 0x60;  // [rbp+0x60] end pointer
constexpr uint64_t kFrame_6687c70_c00_slot10    = 0x10;  // [rbp+0x10] transaction handle
constexpr uint64_t kFrame_6687c70_c00_slot18    = 0x18;  // [rbp+0x18] transaction flag byte
constexpr uint64_t kFrame_6687c70_c00_slotE8    = 0xE8;  // [rbp+0xE8] allocation handle 1
constexpr uint64_t kFrame_6687c70_c00_slotF0    = 0xF0;  // [rbp+0xF0] flag byte
constexpr uint64_t kFrame_6687c70_c00_slotF8    = 0xF8;  // [rbp+0xF8] xmm store
constexpr uint64_t kFrame_6687c70_c00_slot100   = 0x100; // [rbp+0x100] allocation handle 2 / refcount obj
constexpr uint64_t kFrame_6687c70_c00_slot108   = 0x108; // [rbp+0x108] handle store
constexpr uint64_t kFrame_6687c70_c00_slot110   = 0x110; // [rbp+0x110] allocated buffer 2
constexpr uint64_t kFrame_6687c70_c00_slot120   = 0x120; // [rbp+0x120] size/cap field
constexpr uint64_t kFrame_6687c70_c00_slot128   = 0x128; // [rbp+0x128] max size field

// Game data slots (TLS and static data) touched in this chunk.
constexpr uintptr_t kSlot_6687c70_c00_allocator   = 0x1233E1A8; // allocator base pointer
constexpr uintptr_t kSlot_6687c70_c00_counter     = 0x129CFEAC; // comparison dword
constexpr uintptr_t kSlot_6687c70_c00_tlsIndex    = 0x128767C8; // TLS index (dword)
constexpr uintptr_t kSlot_6687c70_c00_inc30       = 0x128C5030; // lock-inc qword
constexpr uintptr_t kSlot_6687c70_c00_slot38      = 0x128C5038; // ptr loaded to r13/r14
constexpr uintptr_t kSlot_6687c70_c00_slot40      = 0x128C5040; // refcounted object ptr
constexpr uintptr_t kSlot_6687c70_c00_string      = 0x128C4FD0; // string passed to sub_3b2020
constexpr uintptr_t kSlot_6687c70_c00_structBuf   = 0xF56EE14;  // "Structured Buffer" data

// Guard dispatch slot (compiler indirect-call guard, NOT a real callee).
constexpr uintptr_t kGuardSlot_6687c70_c00        = 0xF99FFA0;

// Callee RVAs (lift set / lift-classified).
constexpr uintptr_t kCallee_6687c70_c00_3b2020    = 0x3B2020;   // lift set: sub_3b2020
constexpr uintptr_t kCallee_6687c70_c00_e943178   = 0xE943178;  // lift-classified: sub_e943178
constexpr uintptr_t kCallee_6687c70_c00_e94319c   = 0xE94319C;  // lift-classified: sub_e94319c
constexpr uintptr_t kCallee_6687c70_c00_e935700   = 0xE935700;  // lift-classified: sub_e935700

// Live state of chunk 0, passed in to the step function.
// In:  rcx=this(=s.rcx), rdx=arg2(=s.rdx), callee-saved regs live per chunk plan.
//      rbp is the frame base (rsp+0x80 after prologue).
struct ChunkState_6687c70_c00 {
    void* rbp = nullptr; // frame base
    void* rcx = nullptr; // this (BgfxFrameBuilder*)
    void* rdx = nullptr; // arg2 (pointer to a struct with two qword fields at +0 and +0x8)
    void* rsi = nullptr;
    void* rdi = nullptr;
    void* rbx = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
};

static_assert(sizeof(ChunkState_6687c70_c00) == 0x50, "ChunkState_6687c70_c00 size mismatch");
static_assert(offsetof(ChunkState_6687c70_c00, rbp) == 0x00, "ChunkState_6687c70_c00 rbp offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c00, rcx) == 0x08, "ChunkState_6687c70_c00 rcx offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c00, rdx) == 0x10, "ChunkState_6687c70_c00 rdx offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c00, rsi) == 0x18, "ChunkState_6687c70_c00 rsi offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c00, rdi) == 0x20, "ChunkState_6687c70_c00 rdi offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c00, rbx) == 0x28, "ChunkState_6687c70_c00 rbx offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c00, r12) == 0x30, "ChunkState_6687c70_c00 r12 offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c00, r13) == 0x38, "ChunkState_6687c70_c00 r13 offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c00, r14) == 0x40, "ChunkState_6687c70_c00 r14 offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c00, r15) == 0x48, "ChunkState_6687c70_c00 r15 offset mismatch");

// Forward declarations of callees called from this chunk.
// sub_3b2020 is in the lift set (already lifted); sub_e943178 / sub_e94319c / sub_e935700
// are lift-classified (forward-declared here, lifted by their own units).
namespace native {
void* sub_3b2020(void* rcx);                // 0x3B2020  (lift set)
void* sub_e943178(void* rcx);               // 0xE943178 (lift-classified)
void* sub_e94319c(void* rcx);               // 0xE94319C (lift-classified)
void* sub_e935700(void* rcx, void* rdx); // 0xE935700 (lift-classified)
} // namespace native

// Step function for chunk 0. Executes 0x6687c70..0x6688157 (prologue, hot path, normal epilogue).
static inline void sub_6687c70_c00_step(ChunkState_6687c70_c00& s);

} // namespace framebuilder
} // namespace native
