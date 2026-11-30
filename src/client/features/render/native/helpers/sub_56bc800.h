#pragma once

namespace native::helpers {

// Layouts reverse-engineered from the disassembly of sub_56bc800
// ([0x56bc800, 0x56bc9c4)). Every field offset matches an observed [reg+off]
// access in the listing; field names and semantics are inferred from the
// access pattern. Each of six slots holds an associated pointer (copied only
// while the slot's strong ref is non-null), a strong intrusive ref (the
// refcount is a lock inc/dec'd dword at ref+0x0C), and a 16-byte payload
// copied with movups.

#pragma pack(push, 1)
// Strong-ref object layout observed in the listing:
//   +0x00  vtable pointer                  (R: mov rax,[rcx])
//   +0x0C  std::uint32_t refcount          (RW: lock inc dword / lock dec dword)
// The destructor is vtable slot 1 (+0x08 in the vtable) and is called through
// the guarded indirect call, i.e. through the value loaded into RAX.
struct sub_56bc800_refobject {
    void* m_vtable;              // +0x00: R   mov rax,[rcx]
    std::uint8_t m_pad08[0x4];   // +0x08..+0x0B: no observed access
    std::uint32_t m_refcount;    // +0x0C: RW  lock inc dword / lock dec dword
};
#pragma pack(pop)

#pragma pack(push, 1)
// 16-byte payload copied as a single movups load/store pair.
struct sub_56bc800_packed16 {
    std::uint64_t f0;            // +0x00
    std::uint64_t f8;            // +0x08
};
#pragma pack(pop)

#pragma pack(push, 1)
// Source/destination state. Both pointers (rcx/rdx) use this identical layout.
struct sub_56bc800_state {
    void* m_assoc0;              // +0x00: W (rcx dest) / R (rdx src)
    void* m_ref0;                // +0x08: R/W strong ref
    sub_56bc800_packed16 m_payload0;   // +0x10: W (rcx dest) / R (rdx src)
    void* m_assoc1;              // +0x20: W / R
    void* m_ref1;                // +0x28: R/W strong ref
    sub_56bc800_packed16 m_payload1;   // +0x30: W / R
    void* m_assoc2;              // +0x40: W / R
    void* m_ref2;                // +0x48: R/W strong ref
    sub_56bc800_packed16 m_payload2;   // +0x50: W / R
    void* m_assoc3;              // +0x60: W / R
    void* m_ref3;                // +0x68: R/W strong ref
    sub_56bc800_packed16 m_payload3;   // +0x70: W / R
    void* m_assoc4;              // +0x80: W / R
    void* m_ref4;                // +0x88: R/W strong ref
    sub_56bc800_packed16 m_payload4;   // +0x90: W / R
    void* m_assoc5;              // +0xa0: W / R
    void* m_ref5;                // +0xa8: R/W strong ref
    sub_56bc800_packed16 m_payload5;   // +0xb0: W / R
};
#pragma pack(pop)

static_assert(offsetof(sub_56bc800_refobject, m_vtable) == 0x00, "sub_56bc800 refobject+0x00 field");
static_assert(offsetof(sub_56bc800_refobject, m_refcount) == 0x0c, "sub_56bc800 refobject+0x0c field");
static_assert(sizeof(sub_56bc800_refobject) >= 0x10, "sub_56bc800 refobject sizeof lower bound");

static_assert(offsetof(sub_56bc800_state, m_assoc0) == 0x00, "sub_56bc800 state+0x00 field");
static_assert(offsetof(sub_56bc800_state, m_ref0) == 0x08, "sub_56bc800 state+0x08 field");
static_assert(offsetof(sub_56bc800_state, m_payload0) == 0x10, "sub_56bc800 state+0x10 field");
static_assert(offsetof(sub_56bc800_state, m_assoc1) == 0x20, "sub_56bc800 state+0x20 field");
static_assert(offsetof(sub_56bc800_state, m_ref1) == 0x28, "sub_56bc800 state+0x28 field");
static_assert(offsetof(sub_56bc800_state, m_payload1) == 0x30, "sub_56bc800 state+0x30 field");
static_assert(offsetof(sub_56bc800_state, m_assoc2) == 0x40, "sub_56bc800 state+0x40 field");
static_assert(offsetof(sub_56bc800_state, m_ref2) == 0x48, "sub_56bc800 state+0x48 field");
static_assert(offsetof(sub_56bc800_state, m_payload2) == 0x50, "sub_56bc800 state+0x50 field");
static_assert(offsetof(sub_56bc800_state, m_assoc3) == 0x60, "sub_56bc800 state+0x60 field");
static_assert(offsetof(sub_56bc800_state, m_ref3) == 0x68, "sub_56bc800 state+0x68 field");
static_assert(offsetof(sub_56bc800_state, m_payload3) == 0x70, "sub_56bc800 state+0x70 field");
static_assert(offsetof(sub_56bc800_state, m_assoc4) == 0x80, "sub_56bc800 state+0x80 field");
static_assert(offsetof(sub_56bc800_state, m_ref4) == 0x88, "sub_56bc800 state+0x88 field");
static_assert(offsetof(sub_56bc800_state, m_payload4) == 0x90, "sub_56bc800 state+0x90 field");
static_assert(offsetof(sub_56bc800_state, m_assoc5) == 0xa0, "sub_56bc800 state+0xa0 field");
static_assert(offsetof(sub_56bc800_state, m_ref5) == 0xa8, "sub_56bc800 state+0xa8 field");
static_assert(offsetof(sub_56bc800_state, m_payload5) == 0xb0, "sub_56bc800 state+0xb0 field");
static_assert(sizeof(sub_56bc800_state) >= 0xc0, "sub_56bc800 state sizeof lower bound");

// x64 Microsoft ABI: RCX = dest, RDX = src, return value in RAX = dest.
sub_56bc800_state* sub_56bc800(sub_56bc800_state* dest, sub_56bc800_state* src);

} // namespace native::helpers
