#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

struct sub_673cc80_rdx;

// Typed state layout(s) for sub_66e7170, reverse-engineered from the disassembly
// of [0x66e7170, 0x66e74b0), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. The function builds a sub_673cc80_rcx
// temporary (via sub_673cc80), then either copy-assigns it into self+0x68 (via
// sub_67d1120) or inlines the same field copy, and finally releases the temporary's
// reference-counted members. self+0x68 has the sub_67d1120_rcx layout; +0xC8 is a
// "populated" flag byte.

// The destination object (a0 / rsi). Embedded sub_67d1120_rcx at +0x68, flag at +0xC8.
#pragma pack(push, 1)
struct sub_66e7170_self {
    std::uint8_t pad0[0x68];      // +0x00..+0x67 no observed access
    void* obj0;                   // +0x68 object pointer (slot 0)
    void* cb0;                    // +0x70 control block (refcounted)
    std::uint64_t data0[2];       // +0x78 16-byte payload
    std::uint16_t flags0;         // +0x88 16-bit flags
    std::uint8_t pad1[0x6];       // +0x8a..+0x8f padding
    void* obj1;                   // +0x90 object pointer (slot 1)
    void* cb1;                    // +0x98 control block (refcounted)
    void* obj2;                   // +0xa0 object pointer (slot 2)
    void* cb2;                    // +0xa8 control block (refcounted)
    void* obj3;                   // +0xb0 object pointer (slot 3)
    void* cb3;                    // +0xb8 control block (refcounted)
    std::uint64_t data1;          // +0xc0 64-bit payload
    std::uint8_t flag;            // +0xc8 populated flag (compared with 1)
};
#pragma pack(pop)

// Reference-counted control block (base register rdi, and rax during release).
// vtable at +0, strong refcount at +8, weak refcount at +0xC.
#pragma pack(push, 1)
struct sub_66e7170_cb {
    void* vtable;                 // +0x00 vtable pointer
    std::uint32_t strong;         // +0x08 strong refcount (lock inc/dec)
    std::uint32_t weak;           // +0x0c weak refcount (lock inc/dec)
};
#pragma pack(pop)

// 16-byte stack slot passed by address to sub_673cc80 (+0x50 and +0x60 in the frame).
// Only the second qword (+8) is read back as a control block during cleanup.
#pragma pack(push, 1)
struct sub_66e7170_pair16 {
    void* obj;                    // +0x00 first qword
    void* cb;                     // +0x08 control block (refcounted)
};
#pragma pack(pop)

static_assert(offsetof(sub_66e7170_self, obj0) == 0x68, "self+0x68 obj0");
static_assert(offsetof(sub_66e7170_self, cb0) == 0x70, "self+0x70 cb0");
static_assert(offsetof(sub_66e7170_self, data0) == 0x78, "self+0x78 data0");
static_assert(offsetof(sub_66e7170_self, flags0) == 0x88, "self+0x88 flags0");
static_assert(offsetof(sub_66e7170_self, obj1) == 0x90, "self+0x90 obj1");
static_assert(offsetof(sub_66e7170_self, cb1) == 0x98, "self+0x98 cb1");
static_assert(offsetof(sub_66e7170_self, obj2) == 0xa0, "self+0xa0 obj2");
static_assert(offsetof(sub_66e7170_self, cb2) == 0xa8, "self+0xa8 cb2");
static_assert(offsetof(sub_66e7170_self, obj3) == 0xb0, "self+0xb0 obj3");
static_assert(offsetof(sub_66e7170_self, cb3) == 0xb8, "self+0xb8 cb3");
static_assert(offsetof(sub_66e7170_self, data1) == 0xc0, "self+0xc0 data1");
static_assert(offsetof(sub_66e7170_self, flag) == 0xc8, "self+0xc8 flag");
static_assert(sizeof(sub_66e7170_self) >= 0xc9, "self sizeof lower bound");

static_assert(offsetof(sub_66e7170_cb, vtable) == 0x0, "cb+0x0 vtable");
static_assert(offsetof(sub_66e7170_cb, strong) == 0x8, "cb+0x8 strong");
static_assert(offsetof(sub_66e7170_cb, weak) == 0xc, "cb+0xc weak");
static_assert(sizeof(sub_66e7170_cb) >= 0x10, "cb sizeof lower bound");

static_assert(offsetof(sub_66e7170_pair16, obj) == 0x0, "pair16+0x0 obj");
static_assert(offsetof(sub_66e7170_pair16, cb) == 0x8, "pair16+0x8 cb");
static_assert(sizeof(sub_66e7170_pair16) >= 0x10, "pair16 sizeof lower bound");

// Microsoft x64 ABI. a0=self (rcx), a1=input (rdx, passed through to sub_673cc80),
// a2=byte ptr (r8), a3=qword ptr (r9); stack args 5..8 unused; a9 = stack arg 9
// (qword), a10 = stack arg 10 (word ptr). Returns self.
std::uintptr_t sub_66e7170(void* a0, const sub_673cc80_rdx* a1, std::uint8_t* a2, std::uint64_t* a3,
                           void* s5, void* s6, void* s7, void* s8, void* a9, std::uint16_t* a10);

} // namespace native::helpers