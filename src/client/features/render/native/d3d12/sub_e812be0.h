#pragma once
#include <cstddef>
#include <cstdint>

namespace native {

// Layout constants for sub_e812be0 (createVertexBuffer base, 0xe812be0, size 0x257).
// Offsets are [V] from the disassembly of [0xe812be0, 0xe812e37).

// a0 object (rcx/rbx) field offsets:
static constexpr std::ptrdiff_t kA0_f238 = 0x238;       // [rbx+0x238] -> passed as a3 to sub_e812740
static constexpr std::ptrdiff_t kA0_f19F58 = 0x19F58;   // [rbx+0x19F58] -> sub-object for tracking
static constexpr std::ptrdiff_t kA0_f3C549F8 = 0x3C549F8; // [rbx+0x3C549F8] -> sub-object for bit tracking

// Vertex record base: a0 + index*128 + 0x9B2178
static constexpr std::ptrdiff_t kVertexBaseDelta = 0x9B2178;
static constexpr std::uint32_t kVertexStride = 0x80u;  // 128 = 1 << 7

// [a0+0x3C549F8] sub-object offsets:
static constexpr std::ptrdiff_t kSub3C549F8_bitArray = 0xA220;    // [rdx+rax*8+0xA220] bit array word (u64)
static constexpr std::ptrdiff_t kSub3C549F8_counter = 0xA218;     // [rdx+0xA218] u16 counter
static constexpr std::ptrdiff_t kSub3C549F8_recordArray = 0x12420; // [rdx+rcx*2+0x12420] u16 record
static constexpr std::ptrdiff_t kSub3C549F8_handleArray = 0xA420;  // [rdx+rsi*8+0xA420] u32 handle

// [a0+0x19F58] sub-object offsets:
static constexpr std::ptrdiff_t kSub19F58_bitArray = 0xA258;      // [rdx+rax*8+0xA258] bit array word (u64)
static constexpr std::ptrdiff_t kSub19F58_obj30 = 0x30;           // [rdx+0x30] vtable object pointer
static constexpr std::ptrdiff_t kSub19F58_fieldA45C = 0xA45C;     // [rdx+rsi*8+0xA45C] u32 field
static constexpr std::ptrdiff_t kSub19F58_counterA250 = 0xA250;   // [rdx+0xA250] u16 counter
static constexpr std::ptrdiff_t kSub19F58_recordA12458 = 0x12458; // [rdx+rax*2+0x12458] u16 record
static constexpr std::ptrdiff_t kSub19F58_handleA458 = 0xA458;    // [rdx+rsi*8+0xA458] u32 handle
static constexpr std::ptrdiff_t kSub19F58_arrayA248 = 0xA248;     // [rdx+0xA248] array of element pointers

// Stack-frame offsets (relative to rbp = rsp+0x70):
static constexpr std::ptrdiff_t kStack_SavedR9w = -4;     // [rbp-4] = r9w (a4 low 16)
static constexpr std::ptrdiff_t kStack_SavedDx = -6;      // [rbp-6] = dx (a3 low 16)
static constexpr std::ptrdiff_t kStack_SavedDx2 = -2;     // [rbp-2] = dx (a3 low 16, dup)
static constexpr std::ptrdiff_t kStack_StringObj = -0x28; // [rbp-0x28] = 32-byte string object (out of sub_e806810)
static constexpr std::ptrdiff_t kStack_Record = -0x28;    // [rbp-0x28] = record for indirect call
static constexpr std::ptrdiff_t kStack_RecordType = -0x28;  // +0x00 type tag (u64, 0 or 2)
static constexpr std::ptrdiff_t kStack_RecordPtr = -0x20;   // +0x08 element pointer (void*)
static constexpr std::ptrdiff_t kStack_RecordField18 = -0x18; // +0x18 u32 = 0xFFFFFFFF
static constexpr std::ptrdiff_t kStack_RecordField14 = -0x14; // +0x14 u32 field value
static constexpr std::ptrdiff_t kStack_ResultSize = -0x10;  // +0x10 u32 = r14d (create result)

// String object layout (written by sub_e806810 at [rbp-0x28]):
static constexpr std::ptrdiff_t kStrData = 0x00;   // [tmp+0x00] data ptr
static constexpr std::ptrdiff_t kStrSize = 0x10;   // [tmp+0x10] size
static constexpr std::ptrdiff_t kStrCap = 0x18;    // [tmp+0x18] capacity

// Data slots (absolute RVAs) for indirect calls:
static constexpr std::uintptr_t kDataSlot_F99FFA0 = 0xF99FFA0ULL;   // call qword ptr [0xF99FFA0] (CFG thunk: target in RAX)
static constexpr std::uintptr_t kDataSlot_F9A8C78 = 0xF9A8C78ULL;   // call qword ptr [0xF9A8C78] (CFG thunk: target in RAX)

static_assert(kVertexStride == 0x80u, "e812be0: vertex stride 128");
static_assert(kDataSlot_F99FFA0 == 0xF99FFA0ULL, "e812be0: data slot F99FFA0");
static_assert(kDataSlot_F9A8C78 == 0xF9A8C78ULL, "e812be0: data slot F9A8C78");

// Forward declarations for lift-set callees:
extern "C" void* sub_e806810(void* out, const std::uint16_t* u16Ptr);              // 0xe806810
extern "C" uintptr_t sub_e812740(void* self, void* a2, void* a3, void* a4,
                                 void* s78, void* s80, void* sF0, std::uint16_t sF8,
                                 std::uint32_t s100, std::uint32_t s108, void* s110); // 0xe812740
extern "C" void* sub_e935700(void* a0);                                              // 0xe935700

// Lifted function:
//   uintptr_t sub_e812be0(void* a0 /*rcx*/, std::uint16_t a3 /*rdx*/,
//                         void* a2 /*r8*/, std::uint16_t a4 /*r9*/,
//                         std::uint16_t a5 /*5th stack arg at [rsp+0x20]*);
// Return value is rax; the caller at 0xe83d260 ignores it, but the original
// sets rax differently on each path (see disassembly).
uintptr_t sub_e812be0(void* a0, std::uint16_t a3, void* a2, std::uint16_t a4, std::uint16_t a5);

} // namespace native
