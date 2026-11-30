#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_4dea990, reverse-engineered from the disassembly
// of [0x4dea990, 0x4deaae5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Field names below are meaningful reverse-engineered names; offsets match the listing.

// Forward declarations for callees outside the lift set (UNRESOLVED CALL targets)
uintptr_t sub_4de9de0(void* self);
uintptr_t sub_a89240(void* ptr);

// Struct for base register rcx/rsi (the main object 'self', set by mov rsi,rcx at 0x4dea996)
// [proven base, field names/meanings are [open]]
#pragma pack(push, 1)
struct sub_4dea990_rcx {
    std::uint8_t pad0x00[0x8];     // +0x00..+0x07: padding (no observed access)
    void* next;                    // +0x08: R  (R/W cited: 0x4deaa86:R)
    std::uint8_t pad0x10[0x38];    // +0x10..+0x47: padding (no observed access)
    void* obj3;                    // +0x48: R  (R/W cited: 0x4deaa6a:R)
    std::uint8_t flag50;           // +0x50: R  (R/W cited: 0x4deaa61:R - address taken)
    std::uint8_t pad0x51[0x167];   // +0x51..+0x1B7: padding (no observed access)
    void* obj1;                    // +0x1B8: R  (R/W cited: 0x4deaa2a:R)
    std::uint8_t pad0x1C0[0x8];    // +0x1C0..+0x1C7: padding (no observed access)
    void* obj2;                    // +0x1C8: R  (R/W cited: 0x4dea9f3:R)
    std::uint8_t pad0x1D0[0x78];   // +0x1D0..+0x247: padding (no observed access)
    void* buffer_start;            // +0x248: R/W (R/W cited: 0x4dea99e:R, 0x4dea9d9:R - address taken)
    std::uint8_t pad0x250[0x8];    // +0x250..+0x257: padding (zeroed by movups at 0x4dea9e8)
    void* buffer_end;              // +0x258: R/W (R/W cited: 0x4dea9aa:R, 0x4dea9eb:W)
};
#pragma pack(pop)

// Struct for base register rax (vtable object, set by [obj] loads)
// [proven base, field names/meanings are [open]]
#pragma pack(push, 1)
struct sub_4dea990_rax {
    void* vtable;                  // +0x00: R  (vtable pointer, cited: 0x4deaa05:R, 0x4deaa1a:R, 0x4deaa3c:R, 0x4deaa51:R, 0x4deaa79:R, 0x4deaa95:R, 0x4deaaaa:R)
    void* vtable_slot1;            // +0x08: R  (vtable[1], cited: 0x4deaa1d:R, 0x4deaa54:R, 0x4deaa7c:R, 0x4deaaad:R)
};
#pragma pack(pop)

// Struct for base register rdi/rcx/rsi (refcounted object, vtable at +0)
// [proven base, field names/meanings are [open]]
#pragma pack(push, 1)
struct sub_4dea990_rdi {
    void* vtable;                  // +0x00: R  (vtable-call slots 0,1, cited: 0x4deaa05:R, 0x4deaa1a:R, 0x4deaa3c:R, 0x4deaa51:R, 0x4deaa79:R, 0x4deaa95:R, 0x4deaaaa:R)
    std::uint32_t refcount1;       // +0x08: RW (lock dec, cited: 0x4dea9ff:RW, 0x4deaa36:RW, 0x4deaa8f:RW)
    std::uint32_t refcount2;       // +0x0C: RW (lock dec, cited: 0x4deaa14:RW, 0x4deaa4b:RW, 0x4deaa73:RW, 0x4deaaa4:RW)
};
#pragma pack(pop)

// Struct for base register rsp (stack slot)
// [proven base, field names/meanings are [open]]
#pragma pack(push, 1)
struct sub_4dea990_rsp {
    std::uint8_t pad0x00[0x20];    // +0x00..+0x1F: padding (no observed access)
    std::uint64_t slot20;          // +0x20: W  (R/W cited: 0x4deaacb:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_4dea990_rcx, next) == 0x8, "sub_0x4dea990 rcx+0x8 field");
static_assert(offsetof(sub_4dea990_rcx, obj3) == 0x48, "sub_0x4dea990 rcx+0x48 field");
static_assert(offsetof(sub_4dea990_rcx, flag50) == 0x50, "sub_0x4dea990 rcx+0x50 field");
static_assert(offsetof(sub_4dea990_rcx, obj1) == 0x1b8, "sub_0x4dea990 rcx+0x1b8 field");
static_assert(offsetof(sub_4dea990_rcx, obj2) == 0x1c8, "sub_0x4dea990 rcx+0x1c8 field");
static_assert(offsetof(sub_4dea990_rcx, buffer_start) == 0x248, "sub_0x4dea990 rcx+0x248 field");
static_assert(offsetof(sub_4dea990_rcx, buffer_end) == 0x258, "sub_0x4dea990 rcx+0x258 field");
static_assert(sizeof(sub_4dea990_rcx) >= 0x260, "sub_0x4dea990 rcx sizeof lower bound");

static_assert(offsetof(sub_4dea990_rax, vtable) == 0x0, "sub_0x4dea990 rax+0x0 field");
static_assert(offsetof(sub_4dea990_rax, vtable_slot1) == 0x8, "sub_0x4dea990 rax+0x8 field");
static_assert(sizeof(sub_4dea990_rax) >= 0x10, "sub_0x4dea990 rax sizeof lower bound");

static_assert(offsetof(sub_4dea990_rdi, vtable) == 0x0, "sub_0x4dea990 rdi+0x0 field");
static_assert(offsetof(sub_4dea990_rdi, refcount1) == 0x8, "sub_0x4dea990 rdi+0x8 field");
static_assert(offsetof(sub_4dea990_rdi, refcount2) == 0xC, "sub_0x4dea990 rdi+0xC field");
static_assert(sizeof(sub_4dea990_rdi) >= 0x10, "sub_0x4dea990 rdi sizeof lower bound");

static_assert(offsetof(sub_4dea990_rsp, slot20) == 0x20, "sub_0x4dea990 rsp+0x20 field");
static_assert(sizeof(sub_4dea990_rsp) >= 0x28, "sub_0x4dea990 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
// 0x4dea990  push rsi; 0x4dea991  push rdi; 0x4dea992  sub rsp,0x28; 0x4dea996  mov rsi,rcx
// Argument arrives in RCX (self), return value in RAX.
uintptr_t sub_4dea990(void* self);

} // namespace native::helpers
