#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6774ed0, reverse-engineered from the disassembly
// of [0x6774ed0, 0x6775029), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6774ed0_ctx {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    void* buffer_ptr;             // +0x80: void* R  (R/W cited: 0x6774fb6:R) -- was f80, code proves pointer
    std::uint8_t pad0x88[0x8];    // +0x88..+0x8f padding (no observed access)
    std::uint64_t buffer_end;     // +0x90: std::uint64_t R  (R/W cited: 0x6774fc5:R)
    std::uint8_t pad0x98[0x28];   // +0x98..+0xbf padding (no observed access)
    std::uint8_t buffer_active;   // +0xc0: std::uint8_t R  (R/W cited: 0x6774fad:R)
    std::uint8_t pad0xc1[0x7];    // +0xc1..+0xc7 padding (no observed access)
    std::uint8_t has_buffer;      // +0xc8: std::uint8_t R  (R/W cited: 0x6774fa4:R)
    std::uint8_t pad0xc9[0x9f];   // +0xc9..+0x167 padding (no observed access)
    void* effects_array_start;    // +0x168: void* R  (R/W cited: 0x6774f2b:R, 0x6774f37:R)
    std::uint64_t effects_array_end; // +0x170: std::uint64_t R  (R/W cited: 0x6774f3e:R)
    std::uint8_t pad0x178[0x18];  // +0x178..+0x18f padding (no observed access)
    void* primary_effect;         // +0x190: void* R  (R/W cited: 0x6774ef4:R)
    std::uint8_t effect_type;     // +0x198: std::uint8_t R  (R/W cited: 0x6774eeb:R)
    std::uint8_t pad0x199[0x1f];  // +0x199..+0x1b7 padding (no observed access)
    std::uint8_t has_effects;     // +0x1b8: std::uint8_t R  (R/W cited: 0x6774ede:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// r14 = ctx + 0x168 (points to effects_array_start)
// Used to zero 24 bytes: effects_array_start, effects_array_end, and 8 bytes padding
#pragma pack(push, 1)
struct sub_6774ed0_array_hdr {
    void* effects_array_start;    // +0x00: void* W  (R/W cited: 0x6774f98:W)
    std::uint64_t effects_array_end; // +0x08: std::uint64_t W  (R/W cited: 0x6774f98:W)
    std::uint64_t padding;        // +0x10: std::uint64_t W  (R/W cited: 0x6774f9c:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// rax holds a vtable pointer. Vtable has slots at offset 0 and 8.
#pragma pack(push, 1)
struct sub_6774ed0_vtable {
    void* slot0;                  // +0x00: void* R  (R/W cited: 0x6774f09:R, 0x6774f71:R)
    void* slot1;                  // +0x08: void* R  (R/W cited: 0x6774f1e:R, 0x6774f86:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// rbx iterates over effect array elements (stride 0x28)
// Each element has a pointer at +0x8 and a kind byte at +0x18
#pragma pack(push, 1)
struct sub_6774ed0_effect_elem {
    std::uint8_t pad0x00[0x8];    // +0x00..+0x07 padding (no observed access)
    void* effect_ptr;             // +0x08: void* R  (R/W cited: 0x6774f5f:R)
    std::uint8_t pad0x10[0x8];    // +0x10..+0x17 padding (no observed access)
    std::uint8_t effect_kind;     // +0x18: std::uint8_t R  (R/W cited: 0x6774f59:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// rdi points to a refcounted object with vtable ptr at +0, refcounts at +8/+C, field at +10
#pragma pack(push, 1)
struct sub_6774ed0_refcnt_obj {
    struct {
        void* vtable_ptr;         // +0x00: void* R
        std::uint32_t refcount1;  // +0x08: std::uint32_t RW (lock dec at 0x6774f00, 0x6774f68)
        std::uint32_t refcount2;  // +0x0C: std::uint32_t RW (lock dec at 0x6774f15, 0x6774f7d)
    } hdr;                        // +0x00: 16 bytes total (R/W cited: 0x6774f06:R, 0x6774f1b:R, 0x6774f6e:R, 0x6774f83:R, 0x6774fbd:R, 0x6774ff8:W)
    std::uint64_t field_10;       // +0x10: std::uint64_t W  (R/W cited: 0x6774ffb:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// Stack slot at rsp+0x20 used for error handler call
#pragma pack(push, 1)
struct sub_6774ed0_stack {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t error_slot;     // +0x20: std::uint64_t W  (R/W cited: 0x677500f:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6774ed0_ctx, buffer_ptr) == 0x80, "sub_0x6774ed0 ctx+0x80 field");
static_assert(offsetof(sub_6774ed0_ctx, buffer_end) == 0x90, "sub_0x6774ed0 ctx+0x90 field");
static_assert(offsetof(sub_6774ed0_ctx, buffer_active) == 0xc0, "sub_0x6774ed0 ctx+0xc0 field");
static_assert(offsetof(sub_6774ed0_ctx, has_buffer) == 0xc8, "sub_0x6774ed0 ctx+0xc8 field");
static_assert(offsetof(sub_6774ed0_ctx, effects_array_start) == 0x168, "sub_0x6774ed0 ctx+0x168 field");
static_assert(offsetof(sub_6774ed0_ctx, effects_array_end) == 0x170, "sub_0x6774ed0 ctx+0x170 field");
static_assert(offsetof(sub_6774ed0_ctx, primary_effect) == 0x190, "sub_0x6774ed0 ctx+0x190 field");
static_assert(offsetof(sub_6774ed0_ctx, effect_type) == 0x198, "sub_0x6774ed0 ctx+0x198 field");
static_assert(offsetof(sub_6774ed0_ctx, has_effects) == 0x1b8, "sub_0x6774ed0 ctx+0x1b8 field");
static_assert(sizeof(sub_6774ed0_ctx) >= 0x1b9, "sub_0x6774ed0 ctx sizeof lower bound");

static_assert(offsetof(sub_6774ed0_array_hdr, effects_array_start) == 0x0, "sub_0x6774ed0 array_hdr+0x0 field");
static_assert(offsetof(sub_6774ed0_array_hdr, effects_array_end) == 0x8, "sub_0x6774ed0 array_hdr+0x8 field");
static_assert(offsetof(sub_6774ed0_array_hdr, padding) == 0x10, "sub_0x6774ed0 array_hdr+0x10 field");
static_assert(sizeof(sub_6774ed0_array_hdr) >= 0x18, "sub_0x6774ed0 array_hdr sizeof lower bound");

static_assert(offsetof(sub_6774ed0_vtable, slot0) == 0x0, "sub_0x6774ed0 vtable+0x0 field");
static_assert(offsetof(sub_6774ed0_vtable, slot1) == 0x8, "sub_0x6774ed0 vtable+0x8 field");
static_assert(sizeof(sub_6774ed0_vtable) >= 0x10, "sub_0x6774ed0 vtable sizeof lower bound");

static_assert(offsetof(sub_6774ed0_effect_elem, effect_ptr) == 0x8, "sub_0x6774ed0 effect_elem+0x8 field");
static_assert(offsetof(sub_6774ed0_effect_elem, effect_kind) == 0x18, "sub_0x6774ed0 effect_elem+0x18 field");
static_assert(sizeof(sub_6774ed0_effect_elem) >= 0x19, "sub_0x6774ed0 effect_elem sizeof lower bound");

static_assert(offsetof(sub_6774ed0_refcnt_obj, hdr) == 0x0, "sub_0x6774ed0 refcnt_obj+0x0 field");
static_assert(offsetof(sub_6774ed0_refcnt_obj, field_10) == 0x10, "sub_0x6774ed0 refcnt_obj+0x10 field");
static_assert(sizeof(sub_6774ed0_refcnt_obj) >= 0x18, "sub_0x6774ed0 refcnt_obj sizeof lower bound");

static_assert(offsetof(sub_6774ed0_stack, error_slot) == 0x20, "sub_0x6774ed0 stack+0x20 field");
static_assert(sizeof(sub_6774ed0_stack) >= 0x28, "sub_0x6774ed0 stack sizeof lower bound");

// Forward declarations for callees in the lift set
void sub_e935700(void* ptr, std::uint64_t size_flags); // 0xE935700, direct call

// Signature (x64 Microsoft ABI)
uintptr_t sub_6774ed0(void* self);

} // namespace native::helpers