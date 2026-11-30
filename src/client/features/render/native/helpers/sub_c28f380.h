#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c28f380, reverse-engineered from the disassembly
// of [0xc28f380, 0xc28f475), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c28f380_rax {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;             // +0x01: std::uint8_t R  (R/W cited: 0xc28f422:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c28f380_rbp {
    std::uint64_t f0;            // +0x00: std::uint64_t W  (R/W cited: 0xc28f38d:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c28f380_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;           // +0x20: std::uint64_t W  (R/W cited: 0xc28f45b:W)
    std::uint8_t pad0x28[0x48];  // +0x28..+0x6f padding (no observed access)
    std::uint8_t f70;            // +0x70: std::uint8_t R  (R/W cited: 0xc28f388:R)
};
#pragma pack(pop)

// Stack frame at rbp-0x40 (covers locals from [rbp-0x40] to [rbp]) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c28f380_stackframe {
    std::uint64_t param_struct_ptr_40;   // +0x00: [rbp-0x40]
    std::uint8_t  pad0x08[8];            // +0x08..0x0F: padding (covers [rbp-0x38]..[rbp-0x31] overlap region)
    std::uint64_t param_struct_ptr_30;   // +0x10: [rbp-0x30]
    std::uint8_t  sso_buffer[16];        // +0x18: [rbp-0x28] 16-byte SSO buffer
    std::uint64_t heap_ptr_or_zero;      // +0x28: [rbp-0x18]
    std::uint64_t capacity_or_size;      // +0x30: [rbp-0x10]
    std::uint32_t arg3_save;             // +0x38: [rbp-0x08] (dword write)
    std::uint8_t  pad0x3C[1];            // +0x3C: padding
    std::uint8_t  byte_03;               // +0x3D: [rbp-0x03]
    std::uint8_t  pad0x3E[2];            // +0x3E..0x3F: padding
    std::uint64_t cookie;                // +0x40: [rbp+0x00]
};
#pragma pack(pop)

// String/buffer object at [rbp-0x28] (accessed via rcx/rax in blocks 1-4) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c28f380_string_obj {
    std::uint8_t  buffer[16];            // +0x00: SSO buffer or heap pointer at +0x00
    std::uint64_t heap_ptr;              // +0x10: [rbp-0x18] heap pointer (when large)
    std::uint64_t size;                  // +0x18: [rbp-0x10] string size
    std::uint64_t capacity;              // +0x20: [rbp-0x08] capacity (arg3_save location)
};
#pragma pack(pop)

// Crash handler stack slot at [rsp+0x20] (proven base, [open] name/meaning)
#pragma pack(push, 1)
struct sub_c28f380_crash_slot {
    std::uint8_t  pad0x00[0x20];         // +0x00..+0x1F padding
    std::uint64_t slot20;                // +0x20: std::uint64_t W  (0xc28f45b:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_c28f380_rax, f1) == 0x1, "sub_0xc28f380 rax+0x1 field");
static_assert(sizeof(sub_c28f380_rax) >= 0x2, "sub_0xc28f380 rax sizeof lower bound");

static_assert(offsetof(sub_c28f380_rbp, f0) == 0x0, "sub_0xc28f380 rbp+0x0 field");
static_assert(sizeof(sub_c28f380_rbp) >= 0x8, "sub_0xc28f380 rbp sizeof lower bound");

static_assert(offsetof(sub_c28f380_rsp, f20) == 0x20, "sub_0xc28f380 rsp+0x20 field");
static_assert(offsetof(sub_c28f380_rsp, f70) == 0x70, "sub_0xc28f380 rsp+0x70 field");
static_assert(sizeof(sub_c28f380_rsp) >= 0x71, "sub_0xc28f380 rsp sizeof lower bound");

static_assert(offsetof(sub_c28f380_stackframe, param_struct_ptr_40) == 0x00, "stackframe param_struct_ptr_40 offset");
static_assert(offsetof(sub_c28f380_stackframe, param_struct_ptr_30) == 0x10, "stackframe param_struct_ptr_30 offset");
static_assert(offsetof(sub_c28f380_stackframe, sso_buffer) == 0x18, "stackframe sso_buffer offset");
static_assert(offsetof(sub_c28f380_stackframe, heap_ptr_or_zero) == 0x28, "stackframe heap_ptr_or_zero offset");
static_assert(offsetof(sub_c28f380_stackframe, capacity_or_size) == 0x30, "stackframe capacity_or_size offset");
static_assert(offsetof(sub_c28f380_stackframe, arg3_save) == 0x38, "stackframe arg3_save offset");
static_assert(offsetof(sub_c28f380_stackframe, byte_03) == 0x3D, "stackframe byte_03 offset");
static_assert(offsetof(sub_c28f380_stackframe, cookie) == 0x40, "stackframe cookie offset");
static_assert(sizeof(sub_c28f380_stackframe) >= 0x48, "stackframe sizeof lower bound");

static_assert(offsetof(sub_c28f380_string_obj, buffer) == 0x00, "string_obj buffer offset");
static_assert(offsetof(sub_c28f380_string_obj, heap_ptr) == 0x10, "string_obj heap_ptr offset");
static_assert(offsetof(sub_c28f380_string_obj, size) == 0x18, "string_obj size offset");
static_assert(offsetof(sub_c28f380_string_obj, capacity) == 0x20, "string_obj capacity offset");
static_assert(sizeof(sub_c28f380_string_obj) >= 0x28, "string_obj sizeof lower bound");

static_assert(offsetof(sub_c28f380_crash_slot, slot20) == 0x20, "crash_slot slot20 offset");
static_assert(sizeof(sub_c28f380_crash_slot) >= 0x28, "crash_slot sizeof lower bound");

// Forward declarations for callees (signatures derived from call sites)
extern "C" void sub_9d6d0(void* rcx, std::uint32_t edx, const char* r9);   // 0xc28f3f7
extern "C" void sub_c28f220(void* rcx, void* rdx, void* r8);                // 0xc28f40e
extern "C" void sub_e935700(void* rcx, std::uint64_t rdx);                  // 0xc28f44a/0xc28f440

// Signature (x64 Microsoft ABI): sub_c28f380(void* self, void* arg2, std::uint32_t arg3) -> void* (returns self on early exit)
void* sub_c28f380(void* self, void* arg2, std::uint32_t arg3);

} // namespace native::helpers