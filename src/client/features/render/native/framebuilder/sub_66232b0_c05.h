#pragma once
// Layout constants for BgfxFrameBuilder::endFrame (0x66232b0), chunk 6/10: 0x662a9f1..0x662b435 (0xa44 bytes).
// Live-in at 0x662a9f1 (from chunk 4): rbp = frame base, callee-saved {rbx,rdi,rsi,r12,r13,r14,r15} preserved.
//   Key frame slots: this@[rbp+0x19D0], arg2@[rbp+0x1998], frame-renderer-cont@[rbp+0x15B0..0x19C0].
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slots (RBP-relative) used in chunk 0x662a9f1..0x662b435.
constexpr uintptr_t kFrame_66232b0_this = 0x19D0;           // rcx (BgfxFrameBuilder*)
constexpr uintptr_t kFrame_66232b0_arg2 = 0x1998;           // rdx (arg2)
constexpr uintptr_t kFrame_66232b0_slot15B0 = 0x15B0;       // frame_renderer_cont base
constexpr uintptr_t kFrame_66232b0_slot1570 = 0x1570;       // shared_ptr-ish / xmm save
constexpr uintptr_t kFrame_66232b0_slot1578 = 0x1578;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot1580 = 0x1580;       // shared_ptr-ish / xmm save
constexpr uintptr_t kFrame_66232b0_slot1588 = 0x1588;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot15B0_end = 0x19C0;   // frame_renderer_cont end
constexpr uintptr_t kFrame_66232b0_slot1660 = 0x1660;       // xmm zeroing start
constexpr uintptr_t kFrame_66232b0_slot1670 = 0x1670;       // qword zero
constexpr uintptr_t kFrame_66232b0_slot16E0 = 0x16E0;       // xmm save
constexpr uintptr_t kFrame_66232b0_slot16E8 = 0x16E8;       // dword save
constexpr uintptr_t kFrame_66232b0_slot16F0 = 0x16F0;       // xmm save
constexpr uintptr_t kFrame_66232b0_slot1700 = 0x1700;       // dword save
constexpr uintptr_t kFrame_66232b0_slot170 = 0x170;         // arg-build / shared_ptr base
constexpr uintptr_t kFrame_66232b0_slot1760 = 0x1760;       // qword save
constexpr uintptr_t kFrame_66232b0_slot1780 = 0x1780;       // xmm save
constexpr uintptr_t kFrame_66232b0_slot1790 = 0x1790;       // double save
constexpr uintptr_t kFrame_66232b0_slot1798 = 0x1798;       // float save
constexpr uintptr_t kFrame_66232b0_slot17A0 = 0x17A0;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot17B8 = 0x17B8;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot17B0 = 0x17B0;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot17C8 = 0x17C8;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot17C0 = 0x17C0;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot17D8 = 0x17D8;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot17D0 = 0x17D0;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot17E8 = 0x17E8;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot17E0 = 0x17E0;       // shared_ptr-ish
constexpr uintptr_t kFrame_66232b0_slot3C0 = 0x3C0;         // qword store
constexpr uintptr_t kFrame_66232b0_slot3C8 = 0x3C8;         // qword store
constexpr uintptr_t kFrame_66232b0_slot3D0 = 0x3D0;         // qword store
constexpr uintptr_t kFrame_66232b0_slot3D8 = 0x3D8;         // qword store
constexpr uintptr_t kFrame_66232b0_slot3E0 = 0x3E0;         // qword store
constexpr uintptr_t kFrame_66232b0_slot3E8 = 0x3E8;         // qword store
constexpr uintptr_t kFrame_66232b0_slot3F0 = 0x3F0;         // qword store
constexpr uintptr_t kFrame_66232b0_slot3F8 = 0x3F8;         // qword store
constexpr uintptr_t kFrame_66232b0_slot400 = 0x400;         // qword store
constexpr uintptr_t kFrame_66232b0_slot408 = 0x408;         // qword store
constexpr uintptr_t kFrame_66232b0_slot410 = 0x410;         // qword store
constexpr uintptr_t kFrame_66232b0_slot418 = 0x418;         // qword store
constexpr uintptr_t kFrame_66232b0_slot1800 = 0x1800;       // xmm save
constexpr uintptr_t kFrame_66232b0_slot1810 = 0x1810;       // xmm save
constexpr uintptr_t kFrame_66232b0_slot181C = 0x181C;       // xmm save
constexpr uintptr_t kFrame_66232b0_slot1838 = 0x1838;       // qword store
constexpr uintptr_t kFrame_66232b0_slot1840 = 0x1840;       // byte store
constexpr uintptr_t kFrame_66232b0_slot1848 = 0x1848;       // qword store
constexpr uintptr_t kFrame_66232b0_slot18E0 = 0x18E0;       // xmm save
constexpr uintptr_t kFrame_66232b0_slot18F0 = 0x18F0;       // xmm save
constexpr uintptr_t kFrame_66232b0_slot1900 = 0x1900;       // qword save
constexpr uintptr_t kFrame_66232b0_slot1980 = 0x1980;       // byte store
constexpr uintptr_t kFrame_66232b0_slot1990 = 0x1990;       // qword store
constexpr uintptr_t kFrame_66232b0_slot19A0 = 0x19A0;       // qword / byte store
constexpr uintptr_t kFrame_66232b0_slot19A8 = 0x19A8;       // qword store
constexpr uintptr_t kFrame_66232b0_slot19B7 = 0x19B7;       // byte store
constexpr uintptr_t kFrame_66232b0_slot19B8 = 0x19B8;       // byte store
constexpr uintptr_t kFrame_66232b0_slot19C0 = 0x19C0;       // qword store
constexpr uintptr_t kFrame_66232b0_slot19C8 = 0x19C8;       // byte store

// Next-address constant: chunk ends at 0x662b435, falls into chunk 6.
constexpr uintptr_t kNext_66232b0_c05_end = 0x662B435;

// Live state of chunk 6, passed in and out of the step function.
// Contains callee-saved registers and frame base at the chunk boundary.
struct alignas(8) ChunkState_66232b0_c05 {
    uintptr_t rbp;    // +0x00  frame base
    uintptr_t rbx;    // +0x08
    uintptr_t rsi;    // +0x10
    uintptr_t rdi;    // +0x18
    uintptr_t r12;    // +0x20
    uintptr_t r13;    // +0x28
    uintptr_t r14;    // +0x30
    uintptr_t r15;    // +0x38
};

static_assert(sizeof(ChunkState_66232b0_c05) == 0x40, "ChunkState_66232b0_c05 size mismatch");

// Step function for chunk 6 (0x662a9f1..0x662b435).
static inline uintptr_t sub_66232b0_c05_step(ChunkState_66232b0_c05& s);

// Data slots read in chunk.
constexpr uintptr_t kData_0x1233E1B0 = 0x1233E1B0;   // global pointer
constexpr uintptr_t kData_0x1233E1A8 = 0x1233E1A8;   // global pointer
constexpr uintptr_t kData_0x128D6FA8 = 0x128D6FA8;   // global pointer
constexpr uintptr_t kData_0xF99FFA0 = 0xF99FFA0;     // CFG indirect-call guard

// Lifted callees (forward-declared with their native symbols from the lift set).
void sub_5aba5c0(void* rcx);                                    // 0x5ABA5C0
void sub_566cb20(void* rcx, void* rdx);                         // 0x566CB20
void sub_6637830(void* rcx);                                    // 0x6637830
void sub_66a6190(void* rcx, void* rdx, void* r8, void* r9);     // 0x66A6190
void sub_566b500(void* rcx, void* rdx, void* r8, void* r9);     // 0x566B500

// Indirect calls through [0xF99FFA0] (CFG guard): target is function pointer in RAX.
// These are shared_ptr/releases and similar; the lifted code calls the pointer directly.
using cfg_guard_fn = void(*)(void* rcx, void* rdx, void* r8, void* r9);

} // namespace framebuilder
} // namespace native
