#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67d0420, reverse-engineered from the disassembly
// of [0x67d0420, 0x67d0682), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (first argument: output context) [proven base]
#pragma pack(push, 1)
struct sub_67d0420_rcx {
    void* vtable_ptr[2];        // +0x00: vtable pointers (slots 0,1)  (R/W: 0x67d0448:W, 0x67d048c:R, 0x67d04e3:W)
    std::uint64_t field_10[2];  // +0x10: length and capacity/alloc_size  (R/W: 0x67d0444:W, 0x67d04e7:W)
    std::uint8_t field_20;      // +0x20: flags/state byte  (R: 0x67d0502:R)
};
#pragma pack(pop)

// Struct for base register rdx (second argument: input descriptor) [proven base]
#pragma pack(push, 1)
struct sub_67d0420_rdx {
    void* list_head;   // +0x00: head of linked list  (R: 0x67d045e:R)
    void* source_ptr;  // +0x08: source data pointer  (R: 0x67d044b:R)
};
#pragma pack(pop)

// Struct for base register r9 (fourth argument: visitor/callback context) [proven base]
#pragma pack(push, 1)
struct sub_67d0420_r9 {
    std::uint64_t callback_data[2];  // +0x00: callback user data  (R/W: 0x67d05cf:W, 0x67d0600:R)
    std::uint64_t callback_fn;       // +0x10: callback function pointer  (R/W: 0x67d05d2:W, 0x67d0603:R)
};
#pragma pack(pop)

// Struct for base register rbx (linked list node) [proven base]
#pragma pack(push, 1)
struct sub_67d0420_rbx {
    struct sub_67d0420_rbx* next;      // +0x00: next node  (R: 0x67d0560:R)
    void* alloc_header;                // +0x08: allocation header  (R: 0x67d05da:R, 0x67d0621:R)
    std::uint8_t has_payload;          // +0x10: bool: payload present  (R: 0x67d056f:R)
    std::uint8_t pad0x11[0x7];         // +0x11..+0x17 padding
    void* payload_data;                // +0x18: payload pointer  (R: 0x67d058e:R, 0x67d05c3:R)
    void* payload_end;                 // +0x20: payload end  (R: 0x67d0568:R)
    std::uint64_t payload_size;        // +0x28: payload size  (R: 0x67d0597:R)
    std::uint8_t payload_type;         // +0x30: payload type/tag  (R: 0x67d0573:R)
};
#pragma pack(pop)

// Struct for base register rdi (source object from rdx+8) [proven base]
#pragma pack(push, 1)
struct sub_67d0420_rdi {
    void* vtable_ptr;  // +0x00: vtable pointer  (R: 0x67d0543:R)
};
#pragma pack(pop)

// Struct for base register rax (allocation header / temporary) [proven base]
#pragma pack(push, 1)
struct sub_67d0420_rax {
    std::uint64_t alloc_size;     // +0x00: allocation size  (R/W: 0x67d05e2:W, 0x67d05e9:R)
    void* allocator_vtable;       // +0x08: allocator vtable  (R: 0x67d048f:R, 0x67d053f:R, 0x67d05de:R)
    std::uint8_t pad0x10[0x50];   // +0x10..+0x5f padding
    std::uint8_t field_60;        // +0x60: written with rsi (visitor)  (W: 0x67d052f:W)
    std::uint8_t pad0x61[0x7];    // +0x61..+0x67 padding
    std::uint8_t field_68;        // +0x68: written with rcx (from stack)  (W: 0x67d0533:W)
    std::uint8_t pad0x69[0x7];    // +0x69..+0x6f padding
    std::uint8_t field_70;        // +0x70: written with rax (from stack)  (W: 0x67d0537:W)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame locals) [proven base]
#pragma pack(push, 1)
struct sub_67d0420_rbp {
    std::uint64_t canary;         // +0x00: stack canary (0xFFFFFFFFFFFFFFFE)  (W: 0x67d0435:W)
    std::uint8_t pad0x08[0x68];   // +0x08..+0x6f padding
    std::uint64_t arg3_saved;     // +0x70: saved r8 (third arg)  (R: 0x67d0527:R)
    void* arg4_saved;             // +0x78: saved r9 (fourth arg)  (R: 0x67d0523:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67d0420_rcx, vtable_ptr) == 0x0, "sub_0x67d0420 rcx+0x0 field");
static_assert(offsetof(sub_67d0420_rcx, field_10) == 0x10, "sub_0x67d0420 rcx+0x10 field");
static_assert(offsetof(sub_67d0420_rcx, field_20) == 0x20, "sub_0x67d0420 rcx+0x20 field");
static_assert(sizeof(sub_67d0420_rcx) >= 0x21, "sub_0x67d0420 rcx sizeof lower bound");

static_assert(offsetof(sub_67d0420_rdx, list_head) == 0x0, "sub_0x67d0420 rdx+0x0 field");
static_assert(offsetof(sub_67d0420_rdx, source_ptr) == 0x8, "sub_0x67d0420 rdx+0x8 field");
static_assert(sizeof(sub_67d0420_rdx) >= 0x10, "sub_0x67d0420 rdx sizeof lower bound");

static_assert(offsetof(sub_67d0420_r9, callback_data) == 0x0, "sub_0x67d0420 r9+0x0 field");
static_assert(offsetof(sub_67d0420_r9, callback_fn) == 0x10, "sub_0x67d0420 r9+0x10 field");
static_assert(sizeof(sub_67d0420_r9) >= 0x18, "sub_0x67d0420 r9 sizeof lower bound");

static_assert(offsetof(sub_67d0420_rbx, next) == 0x0, "sub_0x67d0420 rbx+0x0 field");
static_assert(offsetof(sub_67d0420_rbx, alloc_header) == 0x8, "sub_0x67d0420 rbx+0x8 field");
static_assert(offsetof(sub_67d0420_rbx, has_payload) == 0x10, "sub_0x67d0420 rbx+0x10 field");
static_assert(offsetof(sub_67d0420_rbx, payload_data) == 0x18, "sub_0x67d0420 rbx+0x18 field");
static_assert(offsetof(sub_67d0420_rbx, payload_end) == 0x20, "sub_0x67d0420 rbx+0x20 field");
static_assert(offsetof(sub_67d0420_rbx, payload_size) == 0x28, "sub_0x67d0420 rbx+0x28 field");
static_assert(offsetof(sub_67d0420_rbx, payload_type) == 0x30, "sub_0x67d0420 rbx+0x30 field");
static_assert(sizeof(sub_67d0420_rbx) >= 0x31, "sub_0x67d0420 rbx sizeof lower bound");

static_assert(offsetof(sub_67d0420_rdi, vtable_ptr) == 0x0, "sub_0x67d0420 rdi+0x0 field");
static_assert(sizeof(sub_67d0420_rdi) >= 0x8, "sub_0x67d0420 rdi sizeof lower bound");

static_assert(offsetof(sub_67d0420_rax, alloc_size) == 0x0, "sub_0x67d0420 rax+0x0 field");
static_assert(offsetof(sub_67d0420_rax, allocator_vtable) == 0x8, "sub_0x67d0420 rax+0x8 field");
static_assert(offsetof(sub_67d0420_rax, field_60) == 0x60, "sub_0x67d0420 rax+0x60 field");
static_assert(offsetof(sub_67d0420_rax, field_68) == 0x68, "sub_0x67d0420 rax+0x68 field");
static_assert(offsetof(sub_67d0420_rax, field_70) == 0x70, "sub_0x67d0420 rax+0x70 field");
static_assert(sizeof(sub_67d0420_rax) >= 0x71, "sub_0x67d0420 rax sizeof lower bound");

static_assert(offsetof(sub_67d0420_rbp, canary) == 0x0, "sub_0x67d0420 rbp+0x0 field");
static_assert(offsetof(sub_67d0420_rbp, arg3_saved) == 0x70, "sub_0x67d0420 rbp+0x70 field");
static_assert(offsetof(sub_67d0420_rbp, arg4_saved) == 0x78, "sub_0x67d0420 rbp+0x78 field");
static_assert(sizeof(sub_67d0420_rbp) >= 0x80, "sub_0x67d0420 rbp sizeof lower bound");

// Forward declarations for callees (signatures from their lifted headers or boundary classification)
using sub_9b020_fn = uintptr_t(*)(void*, const void*);  // RenderResourceContext*, RenderResourceConfig*
using sub_e935700_fn = void*(*)(void*);                  // tail jump to sub_392960
using sub_eec6ec0_fn = void*(*)(void*, const void*, size_t);  // memcpy
using sub_9bc830_fn = void*(*)(size_t);                  // alloc fallback
using sub_9b250_fn = void(*)(void*);                     // std::string clear (stl boundary)
using sub_75720_fn = void(*)();                          // std::_Xlength_error (stl boundary)
using sub_49b1a0_fn = void(*)(void*, void*, void*, void*);  // stl boundary (4 args per call site)

// Signature (x64 Microsoft ABI): rcx=self, rdx=descriptor, r8=arg3, r9=visitor
// Returns: pointer to allocated buffer (r14 at end)
void* sub_67d0420(void* self, const void* descriptor, std::uint64_t arg3, void* visitor);

} // namespace native::helpers