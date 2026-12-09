#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace native {

// Stack frame offsets for the draw executor wrapper (0xe83c390).
// The function prologue: push rbp; sub rsp, 0x90; lea rbp, [rsp+0x80]
// rbp is the frame base. Total frame size 0x90 bytes.
namespace frame_e83c390 {
    // Stack struct at rbp-0x48 (size 0x48 bytes)
    constexpr uint32_t kStackStruct = 0x48;       // rbp-0x48: start of stack struct
    constexpr uint32_t kStackField0 = 0x00;       // +0x00: data_f4ee2f0 (vtable/RTTI ptr)
    constexpr uint32_t kStackField8 = 0x08;       // +0x08: &self (rbp)
    constexpr uint32_t kStackField10 = 0x10;      // +0x10: &saved_next_slot (rbp-8)
    constexpr uint32_t kStackField18 = 0x18;      // +0x18: 16 bytes from *(a0+0x8)+0x10
    constexpr uint32_t kStackField28 = 0x28;      // +0x28: *(a0+0x8)+0x20
    constexpr uint32_t kStackField30 = 0x30;      // +0x30: *(*(a0+0x8)+0)
    constexpr uint32_t kStackField38 = 0x38;      // +0x38: &stack_struct (self-ref)
    constexpr uint32_t kSavedNextSlot = 0x08;     // rbp-8: saved next control block slot

    // Dispatch args (a0 = rcx) offsets
    constexpr uint32_t kA0Ptr = 0x08;             // a0+0x8: pointer to context/control block base
    constexpr uint32_t kA0Base = 0x00;            // *(a0+0x8)+0x0: base pointer
    constexpr uint32_t kA0CtrlBlockBase = 0x08;   // *(a0+0x8)+0x8: control block array base
    constexpr uint32_t kA0Data10 = 0x10;          // *(a0+0x8)+0x10: 16 bytes data
    constexpr uint32_t kA0Data20 = 0x20;          // *(a0+0x8)+0x20: stored to stack struct +0x28
    constexpr uint32_t kA0Data28 = 0x28;          // *(a0+0x8)+0x28: -> *(*+0x28)+0 passed as executor rcx
    constexpr uint32_t kA0Data30 = 0x30;          // *(a0+0x8)+0x30: passed as executor r9

    // Context table offset
    constexpr uint32_t kCtxTable19F60 = 0x19F60;  // *(*(a0+0x8)+0)+0x19F60: table indexed by arg2

    // Control block slot stride
    constexpr uint32_t kCtrlBlockSlotStride = 0x08;

    // Base pointer offsets
    constexpr uint32_t kBaseOffset7ED8 = 0x7ED8;  // *(*(a0+0x8)+0)+0x7ED8: passed as executor rdx and stack

    // Release vtable offset
    constexpr uint32_t kReleaseVtableOffset = 0x20; // *(*rcx)+0x20: release function

    // Data constants
    constexpr uint64_t kDataF4EE2F0 = 0xF4EE2F0;  // vtable/RTTI pointer constant
    constexpr uint64_t kIAT_F99FFA0 = 0xF99FFA0;  // IAT slot for sub_eea6040 (shared_ptr release guard)
}

// Layout static assertions
static_assert(sizeof(void*) == 8, "64-bit pointers required");
static_assert(alignof(__m128) == 16, "SSE alignment");
static_assert(frame_e83c390::kStackField0 == 0x00, "stack field 0 offset");
static_assert(frame_e83c390::kStackField8 == 0x08, "stack field 8 offset");
static_assert(frame_e83c390::kStackField10 == 0x10, "stack field 10 offset");
static_assert(frame_e83c390::kStackField18 == 0x18, "stack field 18 offset");
static_assert(frame_e83c390::kStackField28 == 0x28, "stack field 28 offset");
static_assert(frame_e83c390::kStackField30 == 0x30, "stack field 30 offset");
static_assert(frame_e83c390::kStackField38 == 0x38, "stack field 38 offset");
static_assert(frame_e83c390::kSavedNextSlot == 0x08, "saved next slot offset");

// Forward declaration of the executor (already lifted)
extern "C" void sub_e821120(void* rcx, void* rdx, void* r8, void* r9, void* stack_arg1, void* stack_arg2);

// IAT thunk for shared_ptr release (sub_eea6040 at 0xF99FFA0)
using ReleaseFn = void(*)(void*, uint8_t);

// Exact x64 Microsoft ABI signature matching the original
// rcx = dispatch_args* (a0), edx = index (uint32_t)
extern "C" void sub_e83c390(void* a0, uint32_t index);

} // namespace native