#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for insert<Editor variant 3> thin clone (Editor tag 3), fully reversed, reverse-engineered from the disassembly
// of [0x4c860f0, 0x4c86229), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4c860f0_rcx {
    void* vtable;   // +0x00: void* R // vtable pointer (R/W cited: 0x4c86168:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4c860f0_vtable {
    std::uint8_t pad0x00[0x358];   // +0x00..+0x357 padding (no observed access)
    uintptr_t fn_358;   // +0x358: uintptr_t R // virtual function at vtable offset 0x358 (R/W cited: 0x4c8616b:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4c860f0_frame {
    const char* frame_name;   // +0x00: const char* W // "FrameBuilder - Insert" (R/W cited: 0x4c861ca:W)
    std::uint64_t frame_name_len;   // +0x08: std::uint64_t W // 0x15 (R/W cited: 0x4c861ce:W)
    void* context_ptr;   // +0x10: void* R/W // second argument (rdx) (R/W cited: 0x4c86160:W, 0x4c86172:R)
    std::uint8_t editor_tag;   // +0x18: std::uint8_t W // value 3 (R/W cited: 0x4c86164:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding
    void* global_data_ptr;   // +0x20: void* R/W // &data_129c07e8 (R/W cited: 0x4c86139:W, 0x4c86186:R)
    std::uint8_t sub_39a7d40_result;   // +0x28: std::uint8_t R/W // return value from sub_39a7d40 (R/W cited: 0x4c8613d:W, 0x4c8615d:W, 0x4c86180:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding
    void* stack_buffer;   // +0x30: void* R // &frame+0x30, passed as rdx to callees (R/W cited: 0x4c86141:R)
    std::uint64_t stack_buffer_field;   // +0x38: std::uint64_t W // initialized to 0 (R/W cited: 0x4c86145:W)
    std::uint64_t stack_canary;   // +0x40: std::uint64_t W // initialized to -2 (R/W cited: 0x4c86103:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4c860f0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint32_t zero_dword;   // +0x20: std::uint32_t W // 0 (R/W cited: 0x4c861ed:W)
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding
    void* some_global_ptr;   // +0x28: void* W // 0xF20B3E0 (R/W cited: 0x4c861e8:W)
    std::uint8_t pad0x30[0x50];   // +0x30..+0x7f padding
    void* rbp_base;   // +0x80: void* R // lea rbp, [rsp+0x80] (R/W cited: 0x4c860fb:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_4c860f0_rcx, vtable) == 0x0, "sub_0x4c860f0 rcx+0x0 field");
static_assert(sizeof(sub_4c860f0_rcx) >= 0x8, "sub_0x4c860f0 rcx sizeof lower bound");

static_assert(offsetof(sub_4c860f0_vtable, fn_358) == 0x358, "sub_0x4c860f0 vtable+0x358 field");
static_assert(sizeof(sub_4c860f0_vtable) >= 0x360, "sub_0x4c860f0 vtable sizeof lower bound");

static_assert(offsetof(sub_4c860f0_frame, frame_name) == 0x0, "sub_0x4c860f0 frame+0x0 field");
static_assert(offsetof(sub_4c860f0_frame, frame_name_len) == 0x8, "sub_0x4c860f0 frame+0x8 field");
static_assert(offsetof(sub_4c860f0_frame, context_ptr) == 0x10, "sub_0x4c860f0 frame+0x10 field");
static_assert(offsetof(sub_4c860f0_frame, editor_tag) == 0x18, "sub_0x4c860f0 frame+0x18 field");
static_assert(offsetof(sub_4c860f0_frame, global_data_ptr) == 0x20, "sub_0x4c860f0 frame+0x20 field");
static_assert(offsetof(sub_4c860f0_frame, sub_39a7d40_result) == 0x28, "sub_0x4c860f0 frame+0x28 field");
static_assert(offsetof(sub_4c860f0_frame, stack_buffer) == 0x30, "sub_0x4c860f0 frame+0x30 field");
static_assert(offsetof(sub_4c860f0_frame, stack_buffer_field) == 0x38, "sub_0x4c860f0 frame+0x38 field");
static_assert(offsetof(sub_4c860f0_frame, stack_canary) == 0x40, "sub_0x4c860f0 frame+0x40 field");
static_assert(sizeof(sub_4c860f0_frame) >= 0x48, "sub_0x4c860f0 frame sizeof lower bound");

static_assert(offsetof(sub_4c860f0_rsp, zero_dword) == 0x20, "sub_0x4c860f0 rsp+0x20 field");
static_assert(offsetof(sub_4c860f0_rsp, some_global_ptr) == 0x28, "sub_0x4c860f0 rsp+0x28 field");
static_assert(offsetof(sub_4c860f0_rsp, rbp_base) == 0x80, "sub_0x4c860f0 rsp+0x80 field");
static_assert(sizeof(sub_4c860f0_rsp) >= 0x88, "sub_0x4c860f0 rsp sizeof lower bound");

// Boundary functions (OS/game functions not in lift set)
extern "C" void sub_e938cb0(void* global_counter_ptr);
extern "C" void sub_e935740(void* func_ptr);
extern "C" void sub_e938d70(void* global_counter_ptr);

// Signature (x64 Microsoft ABI) - matches disassembly: rcx=this, rdx=context
uintptr_t sub_4c860f0(void* self, void* context);

} // namespace native::helpers