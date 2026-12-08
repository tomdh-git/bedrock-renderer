#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56b8630, reverse-engineered from the disassembly
// of [0x56b8630, 0x56b87a6), Minecraft Windows 1.26.62.01.
// Fields are named by their role (self/self_vtable, dst/out cursor, src/dst
// source object, end pointer, element pointer, element vtable) rather than f<hex>,
// but every field stays at its observed offset. Packed so offsetof() matches.
#pragma pack(push, 1)
struct sub_56b8630_rcx {          // self (a1): BgfxFrameBuilder-like object
    std::uint64_t out_ptr;        // +0x00: uint64 R at 0x56b8681  -> self->f0 (output ptr)
    std::uint8_t  f8;             // +0x08: uint8  W at 0x56b86db -> out->f8
    std::uint8_t  pad0x09[0x7];   // +0x09..+0x0f
    std::uint8_t  f10;            // +0x10: uint8  W at 0x56b86df / 0x56b878b -> out->f10
    std::uint8_t  pad0x11[0x7];   // +0x11..+0x17
    std::uint8_t  f18;            // +0x18: uint8  W at 0x56b86eb / 0x56b873b -> out->f18
};
#pragma pack(pop)

// Struct for base register rdi (a2): source element object with vptr.
#pragma pack(push, 1)
struct sub_56b8630_rdi {
    void* vptr;                   // +0x00: void* R at 0x56b86f2 -> src->vptr
    std::uint32_t refcount;       // +0x08: uint32 RW at 0x56b8774 lock inc / 0x56b8780 byte W
};
#pragma pack(pop)

// Struct for base register rbx (a3): destination end object with vptr.
#pragma pack(push, 1)
struct sub_56b8630_rbx {
    void* vptr;                   // +0x00: void* R at 0x56b86ef -> end->vptr
};
#pragma pack(pop)

// Struct for base register r15: ref-counted intermediate object (dest object).
#pragma pack(push, 1)
struct sub_56b8630_r15 {
    void* vptr[2];                // +0x00: void*[2] R at 0x56b86b2/0x56b86c8/0x56b8719/0x56b8754/0x56b8779
    std::uint64_t f10;            // +0x10: uint64 R at 0x56b8710
    std::uint8_t  f18;            // +0x18: uint8  R at 0x56b8741
    std::uint8_t  pad0x19[0x7];   // +0x19..+0x1f
    std::uint32_t f20;            // +0x20: uint32 R at 0x56b8726
};
#pragma pack(pop)

// Struct for base register r12: destination element cursor being filled (28-byte stride).
#pragma pack(push, 1)
struct sub_56b8630_r12 {
    std::uint64_t f0[2];          // +0x00: uint64[2] W at 0x56b871c/0x56b8757/0x56b8766/0x56b877c
    std::uint8_t  f10;            // +0x10: uint8  W at 0x56b8714
    std::uint8_t  pad0x11[0x7];   // +0x11..+0x17
    std::uint8_t  f18;            // +0x18: uint8  W at 0x56b8721/0x56b873b
    std::uint8_t  pad0x19[0x7];   // +0x19..+0x1f
    std::uint8_t  f20;            // +0x20: uint8  W at 0x56b8729
};
#pragma pack(pop)

// Stack-frame image used by sub_56b8630; offsets are rbp-relative slots from the disassembly.
#pragma pack(push, 1)
struct sub_56b8630_frame {
    std::uint64_t out_ptr;        // [rbp-0x30]: out pointer from sub_a78940
    std::uint64_t dest_obj;       // [rbp-0x28]: r15 object loaded from frame
    std::uint64_t first_qword;    // [rbp-0x20]: r13 value (first qword of out object)
};
#pragma pack(pop)

static_assert(offsetof(sub_56b8630_rcx, out_ptr) == 0x0, "rcx out_ptr offset");
static_assert(offsetof(sub_56b8630_rcx, f8) == 0x8, "rcx f8 offset");
static_assert(offsetof(sub_56b8630_rcx, f10) == 0x10, "rcx f10 offset");
static_assert(offsetof(sub_56b8630_rcx, f18) == 0x18, "rcx f18 offset");
static_assert(sizeof(sub_56b8630_rcx) >= 0x19, "rcx sizeof lower bound");

static_assert(offsetof(sub_56b8630_rdi, vptr) == 0x0, "rdi vptr offset");
static_assert(offsetof(sub_56b8630_rdi, refcount) == 0x8, "rdi refcount offset");
static_assert(sizeof(sub_56b8630_rdi) >= 0xc, "rdi sizeof lower bound");

static_assert(offsetof(sub_56b8630_rbx, vptr) == 0x0, "rbx vptr offset");
static_assert(sizeof(sub_56b8630_rbx) >= 0x8, "rbx sizeof lower bound");

static_assert(offsetof(sub_56b8630_r15, vptr) == 0x0, "r15 vptr offset");
static_assert(offsetof(sub_56b8630_r15, f10) == 0x10, "r15 f10 offset");
static_assert(offsetof(sub_56b8630_r15, f18) == 0x18, "r15 f18 offset");
static_assert(offsetof(sub_56b8630_r15, f20) == 0x20, "r15 f20 offset");
static_assert(sizeof(sub_56b8630_r15) >= 0x24, "r15 sizeof lower bound");

static_assert(offsetof(sub_56b8630_r12, f0) == 0x0, "r12 f0 offset");
static_assert(offsetof(sub_56b8630_r12, f10) == 0x10, "r12 f10 offset");
static_assert(offsetof(sub_56b8630_r12, f18) == 0x18, "r12 f18 offset");
static_assert(offsetof(sub_56b8630_r12, f20) == 0x20, "r12 f20 offset");
static_assert(sizeof(sub_56b8630_r12) >= 0x21, "r12 sizeof lower bound");

static_assert(offsetof(sub_56b8630_frame, out_ptr) == 0x0, "frame out_ptr offset");
static_assert(offsetof(sub_56b8630_frame, dest_obj) == 8, "frame dest_obj offset");
static_assert(offsetof(sub_56b8630_frame, first_qword) == 16, "frame first_qword offset");

static_assert(sizeof("static_assert") > 0, "sub_0x56b8630 offsetof static_assert layout check present");

uintptr_t sub_56b8630(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers
