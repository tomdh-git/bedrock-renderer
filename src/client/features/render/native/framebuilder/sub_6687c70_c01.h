// LIFT 0x6687c70 size 0x1cb0 1.26.62.01 BgfxFrameBuilder slot 95
// CHUNK 0x6688157..0x6689920

#pragma once

#include <cstddef>
#include <cstdint>

namespace native {
namespace framebuilder {

// Layout constants for sub_6687c70 chunk 1 (0x6688157..0x6689920).
// rsp = rbp-0x80 after the prologue at 0x6687c7c..0x6687c83.
// Frame slots referenced in this chunk, relative to rbp.
constexpr uint64_t kFrame_6687c70_c01_slot10  = 0x010; // [rbp+0x010] transaction object base
constexpr uint64_t kFrame_6687c70_c01_slot18  = 0x018; // [rbp+0x018] transaction flag byte
constexpr uint64_t kFrame_6687c70_c01_slot20  = 0x020; // [rbp+0x020] transaction handle
constexpr uint64_t kFrame_6687c70_c01_slot28  = 0x028; // [rbp+0x028] transaction handle 2
constexpr uint64_t kFrame_6687c70_c01_slot30  = 0x030; // [rbp+0x030] string buffer (transaction name)
constexpr uint64_t kFrame_6687c70_c01_slot40  = 0x040; // [rbp+0x040] string size
constexpr uint64_t kFrame_6687c70_c01_slot48  = 0x048; // [rbp+0x048] string capacity
constexpr uint64_t kFrame_6687c70_c01_slot50  = 0x050; // [rbp+0x050] buffer base
constexpr uint64_t kFrame_6687c70_c01_slot58  = 0x058; // [rbp+0x058] buffer end
constexpr uint64_t kFrame_6687c70_c01_slot60  = 0x060; // [rbp+0x060] end pointer
constexpr uint64_t kFrame_6687c70_c01_slot68  = 0x068; // [rbp+0x068] std::string buffer
constexpr uint64_t kFrame_6687c70_c01_slot78  = 0x078; // [rbp+0x078] std::string size
constexpr uint64_t kFrame_6687c70_c01_slot80  = 0x080; // [rbp+0x080] std::string capacity
constexpr uint64_t kFrame_6687c70_c01_slot88  = 0x088; // [rbp+0x088] allocation handle
constexpr uint64_t kFrame_6687c70_c01_slot90  = 0x090; // [rbp+0x090] allocation/string builder
constexpr uint64_t kFrame_6687c70_c01_slot98  = 0x098; // [rbp+0x098] refcounted handle
constexpr uint64_t kFrame_6687c70_c01_slotA0  = 0x0A0; // [rbp+0x0A0] builder field
constexpr uint64_t kFrame_6687c70_c01_slotA8  = 0x0A8; // [rbp+0x0A8] builder capacity
constexpr uint64_t kFrame_6687c70_c01_slotB0  = 0x0B0; // [rbp+0x0B0] builder field
constexpr uint64_t kFrame_6687c70_c01_slotB8  = 0x0B8; // [rbp+0x0B8] builder field
constexpr uint64_t kFrame_6687c70_c01_slotC0  = 0x0C0; // [rbp+0x0C0] builder buffer
constexpr uint64_t kFrame_6687c70_c01_slotD0  = 0x0D0; // [rbp+0x0D0] builder size
constexpr uint64_t kFrame_6687c70_c01_slotD8  = 0x0D8; // [rbp+0x0D8] builder capacity
constexpr uint64_t kFrame_6687c70_c01_slotE8  = 0x0E8; // [rbp+0x0E8] handle 1 / packed dword
constexpr uint64_t kFrame_6687c70_c01_slotEC  = 0x0EC; // [rbp+0x0EC] cleared field
constexpr uint64_t kFrame_6687c70_c01_slotF0  = 0x0F0; // [rbp+0x0F0] string buffer
constexpr uint64_t kFrame_6687c70_c01_slotF8  = 0x0F8; // [rbp+0x0F8] handle / xmm store
constexpr uint64_t kFrame_6687c70_c01_slotFC  = 0x0FC; // [rbp+0x0FC] cleared field
constexpr uint64_t kFrame_6687c70_c01_slot100 = 0x100; // [rbp+0x100] string size
constexpr uint64_t kFrame_6687c70_c01_slot108 = 0x108; // [rbp+0x108] string capacity
constexpr uint64_t kFrame_6687c70_c01_slot10C = 0x10C; // [rbp+0x10C] cleared dword
constexpr uint64_t kFrame_6687c70_c01_slot110 = 0x110; // [rbp+0x110] allocated buffer
constexpr uint64_t kFrame_6687c70_c01_slot120 = 0x120; // [rbp+0x120] size/cap field
constexpr uint64_t kFrame_6687c70_c01_slot128 = 0x128; // [rbp+0x128] max size field
constexpr uint64_t kFrame_6687c70_c01_slot138 = 0x138; // [rbp+0x138] allocation chain
constexpr uint64_t kFrame_6687c70_c01_slot140 = 0x140; // [rbp+0x140] allocation chain
constexpr uint64_t kFrame_6687c70_c01_slot148 = 0x148; // [rbp+0x148] allocation chain
constexpr uint64_t kFrame_6687c70_c01_slot150 = 0x150; // [rbp+0x150] string builder 3 capacity
constexpr uint64_t kFrame_6687c70_c01_slot158 = 0x158; // [rbp+0x158] string builder 3 size

// Game data slots touched in this chunk.
constexpr uintptr_t kSlot_6687c70_c01_allocator = 0x1233E1A8; // allocator base pointer
constexpr uintptr_t kSlot_6687c70_c01_counter   = 0x129CFEAC; // magic-static guard dword
constexpr uintptr_t kSlot_6687c70_c01_tlsIndex  = 0x128767C8; // TLS index (dword)
constexpr uintptr_t kSlot_6687c70_c01_slot48    = 0x128C5048; // transaction object pointer
constexpr uintptr_t kSlot_6687c70_c01_literal1  = 0x12591968; // string argument 1
constexpr uintptr_t kSlot_6687c70_c01_literal2  = 0x1287EBE0; // string argument 2
constexpr uintptr_t kSlot_6687c70_c01_tailName  = 0xF58B3C5;  // "tion" tail
constexpr uintptr_t kSlot_6687c70_c01_nameData  = 0xF58B3B6;  // "Unnamed Transaction"
constexpr uintptr_t kSlot_6687c70_c01_sep       = 0xF8407B6;  // string argument (separator)
constexpr uintptr_t kSlot_6687c70_c01_vtblA     = 0xF276AC0;
constexpr uintptr_t kSlot_6687c70_c01_vtblB     = 0xF276AE0;
constexpr uintptr_t kSlot_6687c70_c01_vtblC     = 0xF2BEF00;
constexpr uintptr_t kSlot_6687c70_c01_vtblD     = 0xF2BEF30;
constexpr uintptr_t kSlot_6687c70_c01_magicData = 0x5AF5D60; // magic-static payload

// Guard dispatch slot (compiler indirect-call guard, NOT a real callee).
constexpr uintptr_t kGuardSlot_6687c70_c01     = 0xF99FFA0;
// Direct data-slot indirect call at 0x6689854 (abort handler pointer).
constexpr uintptr_t kAbortSlot_6687c70_c01     = 0xF9A8C78;

// Live state of chunk 1, passed in to the step function.
// In: rbp = frame base (rsp+0x80 after prologue); rbx/rsi/rdi/r12-r15 live per chunk plan.
// Out: the same registers, updated, for the chunk-0 continuation.
struct ChunkState_6687c70_c01 {
    uintptr_t rbp = 0x00;
    uintptr_t rbx = 0x08;
    uintptr_t rsi = 0x10;
    uintptr_t rdi = 0x18;
    uintptr_t r12 = 0x20;
    uintptr_t r13 = 0x28;
    uintptr_t r14 = 0x30;
    uintptr_t r15 = 0x38;
};

static_assert(sizeof(ChunkState_6687c70_c01) == 0x40, "ChunkState_6687c70_c01 size mismatch");
static_assert(offsetof(ChunkState_6687c70_c01, rbp) == 0x00, "ChunkState_6687c70_c01 rbp offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c01, rbx) == 0x08, "ChunkState_6687c70_c01 rbx offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c01, rsi) == 0x10, "ChunkState_6687c70_c01 rsi offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c01, rdi) == 0x18, "ChunkState_6687c70_c01 rdi offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c01, r12) == 0x20, "ChunkState_6687c70_c01 r12 offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c01, r13) == 0x28, "ChunkState_6687c70_c01 r13 offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c01, r14) == 0x30, "ChunkState_6687c70_c01 r14 offset mismatch");
static_assert(offsetof(ChunkState_6687c70_c01, r15) == 0x38, "ChunkState_6687c70_c01 r15 offset mismatch");
static_assert(kFrame_6687c70_c01_slot158 + 8 == 0x160, "chunk frame top below rbp+0x160");

// Cross-chunk entry points (targets of jumps out of chunk 0).
enum class C01Entry : uint32_t {
    Start8157 = 0,    // 0x6688157: from chunk 0 at 0x6687fac
    Start8159 = 1,    // 0x6688159: from chunk 0 at 0x6687fc4
    Start82BE = 2,    // 0x66882be: from chunk 0 at 0x6687e84
    Start82C0 = 3,    // 0x66882c0: from chunk 0 at 0x6687e9c
    AllocFail9733 = 4,// 0x6689733: from chunk 0 at 0x6687f3e
    AllocFail9743 = 5,// 0x6689743: from chunk 0 at 0x6687e15
    AllocFail9753 = 6,// 0x6689753: from chunk 0 at 0x6687cf5
    AllocFail9766 = 7,// 0x6689766: from chunk 0 at 0x6687d33
    Abort9841 = 8,    // 0x6689841: from chunk 0 dealloc checks
    Cold985A = 9,     // 0x668985a: from chunk 0 at 0x6687cc6
    Cold985F = 10,    // 0x668985f: from chunk 0 at 0x6687dd4
    Cold9895 = 11,    // 0x6689895: from chunk 0 at 0x6688025
};

// Boundary / lift-classified callees called from this chunk.
namespace native {
void* sub_3b2020(void* rcx);                             // 0x3B2020  (lift set)
void* sub_a77be0(void* rcx, void* rdx);                  // 0xA77BE0  (lift set)
void* sub_1771500(void* self, void* slot_entry, void* arg3); // 0x1771500 (lift set)
uintptr_t sub_67eb640(void* self);                       // 0x67EB640 (lift set)
void sub_67eb810(void* self, void* a, void* b);          // 0x67EB810 (lift set)
void* sub_e935700(void* rcx, void* rdx);                 // 0xE935700 (lift-classified)
void* sub_eec6ec0(void* dst, const void* src, uintptr_t n); // 0xEEC6EC0 (lift-classified, memcpy)
void* sub_eec6e70(void* a, void* b);                     // 0xEEC6E70 (lift-classified)
intptr_t sub_eec7570(void* s);                           // 0xEEC7570 (lift-classified)
void* sub_392920(uintptr_t size);                        // 0x392920  (boundary alloc)
void* sub_9bc830(uintptr_t size);                        // 0x9BC830  (boundary alloc)
void sub_11d1f0(void* self, void* rdx_unused, void* a, void* b); // 0x11D1F0 (boundary stl)
void sub_a0850(void* self, void* rdx, void* r8, void* r9, void* stack5); // 0xA0850 (boundary stl)
void sub_75720(void);                                    // 0x75720   (boundary stl)
void sub_75b60(void);                                    // 0x75B60   (boundary stl)
void sub_e938cb0(void* rcx);                             // 0xE938CB0 (boundary os)
void sub_e935740(void* rcx);                             // 0xE935740 (boundary os)
void sub_e938d70(void* rcx);                             // 0xE938D70 (boundary os)
} // namespace native

// Step function for chunk 1. Executes 0x6688157..0x6689920 (cold/second region).
static inline void sub_6687c70_c01_step(ChunkState_6687c70_c01& s, C01Entry entry);

} // namespace framebuilder
} // namespace native
