#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_568fa60, reverse-engineered from the disassembly
// of [0x568fa60, 0x568fe7f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (a2+0x40) - list head/sentinel [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568fa60_list_head {
    void* next;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 278  (R/W cited: 0x568facb:R, 0x568fb60:R)
};
#pragma pack(pop)

// Struct for base register r8 (list node / iterator) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568fa60_list_node {
    void* next;           // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x568fab8:R, 0x568fafa:R, 0x568fb5a:R, 0x568fb94:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* begin;          // +0x10: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x568fab4:R, 0x568fba1:R)
    void* end;            // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x568fab0:R, 0x568fba5:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t flags;   // +0x28: std::uint8_t R  (R/W cited: 0x568fbb2:R)
    std::uint8_t pad0x29[0x17];  // +0x29..+0x3f padding (no observed access)
    void* sentinel;       // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x568fa8c:R)
};
#pragma pack(pop)

// Struct for base register r9 (output/result struct) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568fa60_output {
    void* data_ptr;       // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x568fc1e:R, 0x568fd93:W, 0x568fdc1:R, 0x568fe47:W)
    std::uint8_t pad8;    // +0x08: std::uint8_t W  (R/W cited: 0x568fd9a:W, 0x568fe4e:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t begin;  // +0x10: std::uint64_t W  (R/W cited: 0x568fda1:W, 0x568fe1b:W, 0x568fe55:W)
    std::uint64_t end;    // +0x18: std::uint64_t W  (R/W cited: 0x568fe1f:W, 0x568fe39:W)  [overlaps f10[1]]
    std::uint64_t capacity; // +0x20: std::uint64_t W  (R/W cited: 0x568fda6:W, 0x568fe27:W, 0x568fe5a:W)
};
#pragma pack(pop)

// Struct for base register r13 (allocator result from sub_a78940) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568fa60_alloc_result {
    void* buffer;         // +0x00: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x568fbdc:W, 0x568fcb8:R, 0x568fcd7:R, 0x568fce6:R, 0x568fcea:R, 0x568fd05:R, 0x568fde3:R, 0x568fdf5:R)
    void* refcount_ptr[2]; // +0x08: void*[2] R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0x568fbe4:W, 0x568fcdf:RW, 0x568fd09:R, 0x568fe0b:R)
};
#pragma pack(pop)

// Struct for base register rax (vtable/object at +0x8b0) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568fa60_vtable_obj {
    void* vtable;         // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 278  (R/W cited: 0x568fb19:R, 0x568fb2a:R, 0x568fdf2:R, 0x568fe08:R)
    void* destroy_fn;     // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 278  (R/W cited: 0x568fb3f:R, 0x568fdeb:RW)
    std::uint8_t pad0x10[0x8a0];   // +0x10..+0x8af padding (no observed access)
    void* filter_table;   // +0x8b0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x568fc36:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame locals) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568fa60_frame {
    std::uint64_t end_marker;     // +0x00: std::uint64_t R/W  (R/W cited: 0x568fbba:W, 0x568fbee:R)
    void* current_list;           // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3,slot 278  (R/W cited: 0x568fb90:R, 0x568fbac:W, 0x568fc32:R)
    std::uint64_t saved_rcx;      // +0x10: std::uint64_t R/W  (R/W cited: 0x568fced:W, 0x568fcfa:R, 0x568fd16:R)
    void* input_list_head;        // +0x18: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x568fa97:W, 0x568fd8b:R, 0x568fe3f:R)
    void* filter_obj;             // +0x20: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x568fb6c:W, 0x568fd8f:R, 0x568fe43:R)
    void* alloc_base_ptr;         // +0x28: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x568fad1:W, 0x568fb63:W, 0x568fcb4:R, 0x568fd96:R, 0x568fe4a:R)
    std::uint64_t cookie;         // +0x30: std::uint64_t W  (R/W cited: 0x568fa7b:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding (no observed access)
    std::uint64_t arg_filter;     // +0xa0: std::uint64_t R  (R/W cited: 0x568fbc0:R)
};
#pragma pack(pop)

// Struct for base register rbx (element being processed) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568fa60_element {
    std::uint32_t flags;      // +0x00: std::uint32_t R  (R/W cited: 0x568fbfe:R, 0x568fc2d:R)
    std::uint8_t pad0x04[0x4]; // +0x04..+0x07 padding (no observed access)
    void* vtable;             // +0x08: void* R // vtable-call slot(s) slot 0,slot 278  (R/W cited: 0x568fc09:R)
    std::uint16_t filter_idx; // +0x10: std::uint16_t R  (R/W cited: 0x568fc46:R)
};
#pragma pack(pop)

// Struct for base register rdi (refcounted object from allocator) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568fa60_refcounted {
    void* vtable;         // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 278  (R/W cited: 0x568fb27:R, 0x568fb3c:R)
    std::uint32_t strong_refs; // +0x08: std::uint32_t RW  (R/W cited: 0x568fb21:RW)
    std::uint32_t weak_refs;   // +0x0c: std::uint32_t RW  (R/W cited: 0x568fb36:RW)
};
#pragma pack(pop)

// Struct for base register rsi (filter object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568fa60_filter {
    std::uint64_t begin;  // +0x00: std::uint64_t R  (R/W cited: 0x568fc21:R)
    std::uint64_t end;    // +0x08: std::uint64_t R  (R/W cited: 0x568fc24:R, 0x568fc55:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568fa60_stack {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t frame_marker;    // +0x80: std::uint8_t R  (R/W cited: 0x568fa73:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_568fa60_list_head, next) == 0x0, "sub_0x568fa60 rdx+0x0 field");
static_assert(sizeof(sub_568fa60_list_head) >= 0x8, "sub_0x568fa60 rdx sizeof lower bound");

static_assert(offsetof(sub_568fa60_list_node, next) == 0x0, "sub_0x568fa60 r8+0x0 field");
static_assert(offsetof(sub_568fa60_list_node, begin) == 0x10, "sub_0x568fa60 r8+0x10 field");
static_assert(offsetof(sub_568fa60_list_node, end) == 0x18, "sub_0x568fa60 r8+0x18 field");
static_assert(offsetof(sub_568fa60_list_node, flags) == 0x28, "sub_0x568fa60 r8+0x28 field");
static_assert(offsetof(sub_568fa60_list_node, sentinel) == 0x40, "sub_0x568fa60 r8+0x40 field");
static_assert(sizeof(sub_568fa60_list_node) >= 0x48, "sub_0x568fa60 r8 sizeof lower bound");

static_assert(offsetof(sub_568fa60_output, data_ptr) == 0x0, "sub_0x568fa60 r9+0x0 field");
static_assert(offsetof(sub_568fa60_output, pad8) == 0x8, "sub_0x568fa60 r9+0x8 field");
static_assert(offsetof(sub_568fa60_output, begin) == 0x10, "sub_0x568fa60 r9+0x10 field");
static_assert(offsetof(sub_568fa60_output, capacity) == 0x20, "sub_0x568fa60 r9+0x20 field");
static_assert(sizeof(sub_568fa60_output) >= 0x28, "sub_0x568fa60 r9 sizeof lower bound");

static_assert(offsetof(sub_568fa60_alloc_result, buffer) == 0x0, "sub_0x568fa60 r13+0x0 field");
static_assert(offsetof(sub_568fa60_alloc_result, refcount_ptr) == 0x8, "sub_0x568fa60 r13+0x8 field");
static_assert(sizeof(sub_568fa60_alloc_result) >= 0x18, "sub_0x568fa60 r13 sizeof lower bound");

static_assert(offsetof(sub_568fa60_vtable_obj, vtable) == 0x0, "sub_0x568fa60 rax+0x0 field");
static_assert(offsetof(sub_568fa60_vtable_obj, destroy_fn) == 0x8, "sub_0x568fa60 rax+0x8 field");
static_assert(offsetof(sub_568fa60_vtable_obj, filter_table) == 0x8b0, "sub_0x568fa60 rax+0x8b0 field");
static_assert(sizeof(sub_568fa60_vtable_obj) >= 0x8b8, "sub_0x568fa60 rax sizeof lower bound");

static_assert(offsetof(sub_568fa60_frame, end_marker) == 0x0, "sub_0x568fa60 rbp+0x0 field");
static_assert(offsetof(sub_568fa60_frame, current_list) == 0x8, "sub_0x568fa60 rbp+0x8 field");
static_assert(offsetof(sub_568fa60_frame, saved_rcx) == 0x10, "sub_0x568fa60 rbp+0x10 field");
static_assert(offsetof(sub_568fa60_frame, input_list_head) == 0x18, "sub_0x568fa60 rbp+0x18 field");
static_assert(offsetof(sub_568fa60_frame, filter_obj) == 0x20, "sub_0x568fa60 rbp+0x20 field");
static_assert(offsetof(sub_568fa60_frame, alloc_base_ptr) == 0x28, "sub_0x568fa60 rbp+0x28 field");
static_assert(offsetof(sub_568fa60_frame, cookie) == 0x30, "sub_0x568fa60 rbp+0x30 field");
static_assert(offsetof(sub_568fa60_frame, arg_filter) == 0xa0, "sub_0x568fa60 rbp+0xa0 field");
static_assert(sizeof(sub_568fa60_frame) >= 0xa8, "sub_0x568fa60 rbp sizeof lower bound");

static_assert(offsetof(sub_568fa60_element, flags) == 0x0, "sub_0x568fa60 rbx+0x0 field");
static_assert(offsetof(sub_568fa60_element, vtable) == 0x8, "sub_0x568fa60 rbx+0x8 field");
static_assert(offsetof(sub_568fa60_element, filter_idx) == 0x10, "sub_0x568fa60 rbx+0x10 field");
static_assert(sizeof(sub_568fa60_element) >= 0x12, "sub_0x568fa60 rbx sizeof lower bound");

static_assert(offsetof(sub_568fa60_refcounted, vtable) == 0x0, "sub_0x568fa60 rdi+0x0 field");
static_assert(offsetof(sub_568fa60_refcounted, strong_refs) == 0x8, "sub_0x568fa60 rdi+0x8 field");
static_assert(offsetof(sub_568fa60_refcounted, weak_refs) == 0xc, "sub_0x568fa60 rdi+0xc field");
static_assert(sizeof(sub_568fa60_refcounted) >= 0x10, "sub_0x568fa60 rdi sizeof lower bound");

static_assert(offsetof(sub_568fa60_filter, begin) == 0x0, "sub_0x568fa60 rsi+0x0 field");
static_assert(offsetof(sub_568fa60_filter, end) == 0x8, "sub_0x568fa60 rsi+0x8 field");
static_assert(sizeof(sub_568fa60_filter) >= 0x10, "sub_0x568fa60 rsi sizeof lower bound");

static_assert(offsetof(sub_568fa60_stack, frame_marker) == 0x80, "sub_0x568fa60 rsp+0x80 field");
static_assert(sizeof(sub_568fa60_stack) >= 0x81, "sub_0x568fa60 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - deduced from caller sub_5682e20 and register usage
// rcx = self/this, rdx = input_list, r8 = state, r9 = filter
void* sub_568fa60(void* self, void* input_list, void* state, void* filter);

} // namespace native::helpers