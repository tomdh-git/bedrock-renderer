#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_675df40, reverse-engineered from the disassembly
// of [0x675df40, 0x675e0a0), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the 'this' pointer) [proven base]
#pragma pack(push, 1)
struct ItemInHandState {
    std::uint8_t pad0x00[0x1f0];   // +0x00..+0x1ef padding (no observed access)
    void* buffer_ptr;              // +0x1f0: void* R  (R/W cited: 0x675e026:R, 0x675e02d:R)
    std::uint8_t pad0x1f8[0x8];    // +0x1f8..+0x1ff padding
    std::uint64_t buffer_end;      // +0x200: std::uint64_t R  (R/W cited: 0x675e035:R)
    std::uint8_t pad0x208[0x28];   // +0x208..+0x22f padding
    std::uint8_t flag_230;         // +0x230: std::uint8_t R  (R/W cited: 0x675e01d:R)
    std::uint8_t pad0x231[0x7];    // +0x231..+0x237 padding
    std::uint8_t flag_238;         // +0x238: std::uint8_t R  (R/W cited: 0x675e014:R)
    std::uint8_t pad0x239[0x9f];   // +0x239..+0x2d7 padding
    struct ArrayElement* array_begin; // +0x2d8: ArrayElement* R  (R/W cited: 0x675df9b:R, 0x675dfa7:R)
    struct ArrayElement* array_end;   // +0x2e0: ArrayElement* R  (R/W cited: 0x675dfae:R)
    std::uint8_t pad0x2e8[0x18];   // +0x2e8..+0x2ff padding
    struct RefCountedObject* primary_object; // +0x300: RefCountedObject* R  (R/W cited: 0x675df64:R)
    std::uint8_t mode_308;         // +0x308: std::uint8_t R  (R/W cited: 0x675df5b:R)
    std::uint8_t pad0x309[0x1f];   // +0x309..+0x327 padding
    std::uint8_t state_flag;       // +0x328: std::uint8_t R  (R/W cited: 0x675df4e:R)
};
#pragma pack(pop)

// Struct for base register r14 (points to array_begin field at +0x2d8) [proven base]
#pragma pack(push, 1)
struct ArrayHeader {
    struct ArrayElement* begin;    // +0x00: ArrayElement* W  (R/W cited: 0x675e008:W)
    struct ArrayElement* end;      // +0x08: ArrayElement* W  (R/W cited: 0x675e008:W)
    std::uint64_t field_2e8;       // +0x10: std::uint64_t W  (R/W cited: 0x675e00c:W)
};
#pragma pack(pop)

// Struct for vtable (pointed to by RefCountedObject) [proven base]
#pragma pack(push, 1)
struct VTable {
    void (*slot0)(struct RefCountedObject*); // +0x00: void* R // vtable slot 0  (R/W cited: 0x675df79:R, 0x675dfe1:R)
    void (*slot1)(struct RefCountedObject*); // +0x08: void* R // vtable slot 1  (R/W cited: 0x675df8e:R, 0x675dff6:R)
};
#pragma pack(pop)

// Struct for base register rbx (array element, stride 0x28) [proven base]
#pragma pack(push, 1)
struct ArrayElement {
    std::uint8_t pad0x00[0x8];     // +0x00..+0x07 padding
    struct RefCountedObject* object; // +0x08: RefCountedObject* R  (R/W cited: 0x675dfcf:R)
    std::uint8_t pad0x10[0x8];     // +0x10..+0x17 padding
    std::uint8_t type;             // +0x18: std::uint8_t R  (R/W cited: 0x675dfc9:R)
    std::uint8_t pad0x19[0xf];     // +0x19..+0x27 padding (stride 0x28)
};
#pragma pack(pop)

// Struct for base register rdi (refcounted object) [proven base]
#pragma pack(push, 1)
struct RefCountedObject {
    const VTable* vtable;          // +0x00: const VTable* R  (R/W cited: 0x675df76:R, 0x675df8b:R, 0x675dfde:R, 0x675dff3:R, 0x675e02d:R)
    std::uint32_t strong_refcount; // +0x08: std::uint32_t RW (R/W cited: 0x675df70:RW, 0x675dfd8:RW)
    std::uint32_t weak_refcount;   // +0x0c: std::uint32_t RW (R/W cited: 0x675df85:RW, 0x675dfed:RW)
    std::uint64_t field_10;        // +0x10: std::uint64_t W  (R/W cited: 0x675e06b:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(ItemInHandState, buffer_ptr) == 0x1f0, "ItemInHandState+0x1f0 field");
static_assert(offsetof(ItemInHandState, buffer_end) == 0x200, "ItemInHandState+0x200 field");
static_assert(offsetof(ItemInHandState, flag_230) == 0x230, "ItemInHandState+0x230 field");
static_assert(offsetof(ItemInHandState, flag_238) == 0x238, "ItemInHandState+0x238 field");
static_assert(offsetof(ItemInHandState, array_begin) == 0x2d8, "ItemInHandState+0x2d8 field");
static_assert(offsetof(ItemInHandState, array_end) == 0x2e0, "ItemInHandState+0x2e0 field");
static_assert(offsetof(ItemInHandState, primary_object) == 0x300, "ItemInHandState+0x300 field");
static_assert(offsetof(ItemInHandState, mode_308) == 0x308, "ItemInHandState+0x308 field");
static_assert(offsetof(ItemInHandState, state_flag) == 0x328, "ItemInHandState+0x328 field");
static_assert(sizeof(ItemInHandState) >= 0x329, "ItemInHandState sizeof lower bound");

static_assert(offsetof(ArrayHeader, begin) == 0x0, "ArrayHeader+0x0 field");
static_assert(offsetof(ArrayHeader, end) == 0x8, "ArrayHeader+0x8 field");
static_assert(offsetof(ArrayHeader, field_2e8) == 0x10, "ArrayHeader+0x10 field");
static_assert(sizeof(ArrayHeader) >= 0x18, "ArrayHeader sizeof lower bound");

static_assert(offsetof(VTable, slot0) == 0x0, "VTable+0x0 field");
static_assert(offsetof(VTable, slot1) == 0x8, "VTable+0x8 field");
static_assert(sizeof(VTable) >= 0x10, "VTable sizeof lower bound");

static_assert(offsetof(ArrayElement, object) == 0x8, "ArrayElement+0x8 field");
static_assert(offsetof(ArrayElement, type) == 0x18, "ArrayElement+0x18 field");
static_assert(sizeof(ArrayElement) >= 0x28, "ArrayElement sizeof lower bound");

static_assert(offsetof(RefCountedObject, vtable) == 0x0, "RefCountedObject+0x0 field");
static_assert(offsetof(RefCountedObject, strong_refcount) == 0x8, "RefCountedObject+0x8 field");
static_assert(offsetof(RefCountedObject, weak_refcount) == 0xc, "RefCountedObject+0xc field");
static_assert(offsetof(RefCountedObject, field_10) == 0x10, "RefCountedObject+0x10 field");
static_assert(sizeof(RefCountedObject) >= 0x18, "RefCountedObject sizeof lower bound");

// Signature: takes ItemInHandState* in rcx; tail-calls sub_675e140 at game+0x675e140
// (net effect: return to sub_675df40's caller) or aborts via the block-25 int3.
// 0x675df40  push r15; 0x675df42  push r14; 0x675df44  push rsi; 0x675df45  push rdi
// 0x675df46  push rbx; 0x675df47  sub rsp,0x30; 0x675df4b  mov rsi,rcx
void sub_675df40(ItemInHandState* self);

} // namespace native::helpers
