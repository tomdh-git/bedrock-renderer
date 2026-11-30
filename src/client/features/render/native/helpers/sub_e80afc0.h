#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e80afc0, reverse-engineered from the disassembly
// of [0xe80afc0, 0xe80b23d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.
// Structs are packed (#pragma pack(1)) so offsetof() matches observed offsets exactly.

// Struct for base register rcx (RendererContextD3D12*) [proven base]
#pragma pack(push, 1)
struct RendererContextD3D12_sub_e80afc0 {
    std::uint8_t pad0x00[0x400];        // +0x00..+0x3ff padding (no observed access)
    void* subsystem;                     // +0x400: void* R // vtable-call slot 13  (R/W cited: 0xe80afff:R, 0xe80b080:R, 0xe80b102:R, 0xe80b184:R)
    std::uint8_t pad0x408[0x19b58];      // +0x408..+0x19f5f padding (no observed access)
    void* callback_array_begin;          // +0x19f60: void* R  (R/W cited: 0xe80b1de:R)
    std::uint64_t callback_array_end;    // +0x19f68: std::uint64_t R  (R/W cited: 0xe80b1e5:R)
};
#pragma pack(pop)

// Struct for base register rax (vtable from subsystem) [proven base]
#pragma pack(push, 1)
struct SubsystemVTable_sub_e80afc0 {
    std::uint8_t pad0x00[0x68];          // +0x00..+0x67 padding (no observed access)
    void* vfn_slot13;                    // +0x68: void* R // vtable-call slot 13  (R/W cited: 0xe80b009:R, 0xe80b08a:R, 0xe80b10c:R, 0xe80b18e:R)
};
#pragma pack(pop)

// Struct for base register rbx (subsystem object) [proven base]
#pragma pack(push, 1)
struct SubsystemObject_sub_e80afc0 {
    void* vtable;                        // +0x00: void* R  (R/W cited: 0xe80b006:R, 0xe80b087:R, 0xe80b109:R, 0xe80b18b:R)
};
#pragma pack(pop)

// Struct for base register rdi (callback array element) [proven base]
#pragma pack(push, 1)
struct CallbackElement_sub_e80afc0 {
    std::uint64_t callback_ptr;          // +0x00: std::uint64_t R  (R/W cited: 0xe80b200:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame) [proven base]
#pragma pack(push, 1)
struct StackFrame_sub_e80afc0 {
    std::uint8_t pad0x00[0x20];          // +0x00..+0x1f padding
    std::uint8_t iteration_value;        // +0x20: std::uint8_t R/W
    std::uint8_t pad0x21[0x3];           // +0x21..+0x23 padding
    std::uint64_t iteration_flag;        // +0x24: std::uint64_t R/W
    std::uint32_t vcall_result;          // +0x2c: std::uint32_t R  (read as f2c after vcall)
    std::uint64_t stack_cookie;          // +0x30: std::uint64_t R/W
};
#pragma pack(pop)

static_assert(offsetof(RendererContextD3D12_sub_e80afc0, subsystem) == 0x400, "sub_0xe80afc0 rcx+0x400 field");
static_assert(offsetof(RendererContextD3D12_sub_e80afc0, callback_array_begin) == 0x19f60, "sub_0xe80afc0 rcx+0x19f60 field");
static_assert(offsetof(RendererContextD3D12_sub_e80afc0, callback_array_end) == 0x19f68, "sub_0xe80afc0 rcx+0x19f68 field");
static_assert(sizeof(RendererContextD3D12_sub_e80afc0) >= 0x19f70, "sub_0xe80afc0 rcx sizeof lower bound");

static_assert(offsetof(SubsystemVTable_sub_e80afc0, vfn_slot13) == 0x68, "sub_0xe80afc0 rax+0x68 field");
static_assert(sizeof(SubsystemVTable_sub_e80afc0) >= 0x70, "sub_0xe80afc0 rax sizeof lower bound");

static_assert(offsetof(SubsystemObject_sub_e80afc0, vtable) == 0x0, "sub_0xe80afc0 rbx+0x0 field");
static_assert(sizeof(SubsystemObject_sub_e80afc0) >= 0x8, "sub_0xe80afc0 rbx sizeof lower bound");

static_assert(offsetof(CallbackElement_sub_e80afc0, callback_ptr) == 0x0, "sub_0xe80afc0 rdi+0x0 field");
static_assert(sizeof(CallbackElement_sub_e80afc0) >= 0x8, "sub_0xe80afc0 rdi sizeof lower bound");

static_assert(offsetof(StackFrame_sub_e80afc0, iteration_value) == 0x20, "sub_0xe80afc0 rsp+0x20 field");
static_assert(offsetof(StackFrame_sub_e80afc0, iteration_flag) == 0x24, "sub_0xe80afc0 rsp+0x24 field");
static_assert(offsetof(StackFrame_sub_e80afc0, vcall_result) == 0x2c, "sub_0xe80afc0 rsp+0x2c field");
static_assert(offsetof(StackFrame_sub_e80afc0, stack_cookie) == 0x30, "sub_0xe80afc0 rsp+0x30 field");
static_assert(sizeof(StackFrame_sub_e80afc0) >= 0x38, "sub_0xe80afc0 rsp sizeof lower bound");

// Signature: rcx = RendererContextD3D12*, rdx = iteration_value (uint32_t)
// Return: rax = stack cookie global value at function exit
std::uintptr_t sub_e80afc0(void* self, std::uint32_t iteration_value);

} // namespace native::helpers