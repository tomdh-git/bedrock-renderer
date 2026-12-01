#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67d7410, reverse-engineered from the disassembly
// of [0x67d7410, 0x67d7a20), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are derived from usage patterns.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) - the container/frame being built
#pragma pack(push, 1)
struct sub_67d7410_rcx {
    void* begin;      // +0x00: start of element array
    void* end;        // +0x08: current end (size)
    void* capacity;   // +0x10: end of allocated capacity
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) - source effect element
#pragma pack(push, 1)
struct sub_67d7410_rdx {
    void* vtable;              // +0x00: vtable pointer
    void* ref_ptr1;            // +0x08: refcounted pointer 1
    void* ref_ptr2;            // +0x10: refcounted pointer 2
    void* ref_ptr3;            // +0x18: refcounted pointer 3
    float transform_m00;       // +0x20: float matrix/transform component
    float transform_m01;       // +0x24
    float transform_m02;       // +0x28
    float transform_m03;       // +0x2c
    float transform_m10;       // +0x30
    float transform_m11;       // +0x34
    float transform_m12;       // +0x38
    float transform_m13;       // +0x3c
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) - destination effect element (same layout as source)
#pragma pack(push, 1)
struct sub_67d7410_r13 {
    void* vtable;              // +0x00
    void* ref_ptr1;            // +0x08
    void* ref_ptr2;            // +0x10
    void* ref_ptr3;            // +0x18
    float transform_m00;       // +0x20
    float transform_m01;       // +0x24
    float transform_m02;       // +0x28
    float transform_m03;       // +0x2c
    float transform_m10;       // +0x30
    float transform_m11;       // +0x34
    float transform_m12;       // +0x38
    float transform_m13;       // +0x3c
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) - refcounted object header
#pragma pack(push, 1)
struct sub_67d7410_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding
    std::uint32_t refcount;      // +0x08: reference count (atomic)
    std::uint8_t pad0x0c[0x4];   // +0x0c..+0x0f padding
    void* vtable;                // +0x10: vtable pointer
};
#pragma pack(pop)

// Struct for base register rbp (stack frame marker)
#pragma pack(push, 1)
struct sub_67d7410_rbp {
    std::uint64_t frame_marker;  // +0x00: stack frame sentinel (0xFFFFFFFFFFFFFFFE)
};
#pragma pack(pop)

// Struct for base register rsp (stack layout for exception/unwind path)
#pragma pack(push, 1)
struct sub_67d7410_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f
    std::uint64_t saved_r15;      // +0x20: saved register spill
    std::uint8_t pad0x28[0x18];   // +0x28..+0x3f
    std::uint8_t saved_r9b;       // +0x40: saved r9b (lock token)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67d7410_rcx, begin) == 0x0, "sub_0x67d7410 rcx+0x0 field");
static_assert(offsetof(sub_67d7410_rcx, end) == 0x8, "sub_0x67d7410 rcx+0x8 field");
static_assert(offsetof(sub_67d7410_rcx, capacity) == 0x10, "sub_0x67d7410 rcx+0x10 field");
static_assert(sizeof(sub_67d7410_rcx) >= 0x18, "sub_0x67d7410 rcx sizeof lower bound");

static_assert(offsetof(sub_67d7410_rdx, vtable) == 0x0, "sub_0x67d7410 rdx+0x0 field");
static_assert(offsetof(sub_67d7410_rdx, ref_ptr1) == 0x8, "sub_0x67d7410 rdx+0x8 field");
static_assert(offsetof(sub_67d7410_rdx, ref_ptr2) == 0x10, "sub_0x67d7410 rdx+0x10 field");
static_assert(offsetof(sub_67d7410_rdx, ref_ptr3) == 0x18, "sub_0x67d7410 rdx+0x18 field");
static_assert(offsetof(sub_67d7410_rdx, transform_m00) == 0x20, "sub_0x67d7410 rdx+0x20 field");
static_assert(offsetof(sub_67d7410_rdx, transform_m01) == 0x24, "sub_0x67d7410 rdx+0x24 field");
static_assert(offsetof(sub_67d7410_rdx, transform_m02) == 0x28, "sub_0x67d7410 rdx+0x28 field");
static_assert(offsetof(sub_67d7410_rdx, transform_m03) == 0x2c, "sub_0x67d7410 rdx+0x2c field");
static_assert(offsetof(sub_67d7410_rdx, transform_m10) == 0x30, "sub_0x67d7410 rdx+0x30 field");
static_assert(offsetof(sub_67d7410_rdx, transform_m11) == 0x34, "sub_0x67d7410 rdx+0x34 field");
static_assert(offsetof(sub_67d7410_rdx, transform_m12) == 0x38, "sub_0x67d7410 rdx+0x38 field");
static_assert(offsetof(sub_67d7410_rdx, transform_m13) == 0x3c, "sub_0x67d7410 rdx+0x3c field");
static_assert(sizeof(sub_67d7410_rdx) >= 0x40, "sub_0x67d7410 rdx sizeof lower bound");

static_assert(offsetof(sub_67d7410_r13, vtable) == 0x0, "sub_0x67d7410 r13+0x0 field");
static_assert(offsetof(sub_67d7410_r13, ref_ptr1) == 0x8, "sub_0x67d7410 r13+0x8 field");
static_assert(offsetof(sub_67d7410_r13, ref_ptr2) == 0x10, "sub_0x67d7410 r13+0x10 field");
static_assert(offsetof(sub_67d7410_r13, ref_ptr3) == 0x18, "sub_0x67d7410 r13+0x18 field");
static_assert(offsetof(sub_67d7410_r13, transform_m00) == 0x20, "sub_0x67d7410 r13+0x20 field");
static_assert(offsetof(sub_67d7410_r13, transform_m01) == 0x24, "sub_0x67d7410 r13+0x24 field");
static_assert(offsetof(sub_67d7410_r13, transform_m02) == 0x28, "sub_0x67d7410 r13+0x28 field");
static_assert(offsetof(sub_67d7410_r13, transform_m03) == 0x2c, "sub_0x67d7410 r13+0x2c field");
static_assert(offsetof(sub_67d7410_r13, transform_m10) == 0x30, "sub_0x67d7410 r13+0x30 field");
static_assert(offsetof(sub_67d7410_r13, transform_m11) == 0x34, "sub_0x67d7410 r13+0x34 field");
static_assert(offsetof(sub_67d7410_r13, transform_m12) == 0x38, "sub_0x67d7410 r13+0x38 field");
static_assert(offsetof(sub_67d7410_r13, transform_m13) == 0x3c, "sub_0x67d7410 r13+0x3c field");
static_assert(sizeof(sub_67d7410_r13) >= 0x40, "sub_0x67d7410 r13 sizeof lower bound");

static_assert(offsetof(sub_67d7410_rax, refcount) == 0x8, "sub_0x67d7410 rax+0x8 field");
static_assert(offsetof(sub_67d7410_rax, vtable) == 0x10, "sub_0x67d7410 rax+0x10 field");
static_assert(sizeof(sub_67d7410_rax) >= 0x18, "sub_0x67d7410 rax sizeof lower bound");

static_assert(offsetof(sub_67d7410_rbp, frame_marker) == 0x0, "sub_0x67d7410 rbp+0x0 field");
static_assert(sizeof(sub_67d7410_rbp) >= 0x8, "sub_0x67d7410 rbp sizeof lower bound");

static_assert(offsetof(sub_67d7410_rsp, saved_r15) == 0x20, "sub_0x67d7410 rsp+0x20 field");
static_assert(offsetof(sub_67d7410_rsp, saved_r9b) == 0x40, "sub_0x67d7410 rsp+0x40 field");
static_assert(sizeof(sub_67d7410_rsp) >= 0x41, "sub_0x67d7410 rsp sizeof lower bound");

// Forward declarations for callees (boundary or external)
extern "C" void sub_75740();                    // boundary=stl (likely _Xlength_error or similar)
extern "C" void* sub_9bc830(size_t size);       // boundary=alloc (allocator)
extern "C" void sub_e935700(void* ptr);         // deallocator/free
// VTable thunk at 0xF99FFA0 calls through sub_eea6040 (guarded indirect call)
// Import thunk at 0xF9A8C78 (CRT terminate/unwind helper)

// Signature (x64 Microsoft ABI): rcx = this (container), rdx = source element
// Returns: uintptr_t (likely the inserted element pointer or end pointer)
uintptr_t sub_67d7410(void* container, const void* source_element);

} // namespace native::helpers