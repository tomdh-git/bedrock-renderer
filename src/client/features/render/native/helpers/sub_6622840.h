#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6622840, reverse-engineered from the disassembly
// of [0x6622840, 0x6622a61), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Reference-counted object header (matches rax/rbx access pattern)
#pragma pack(push, 1)
struct RefCountedObject {
    void* vtable;                    // +0x00: vtable pointer
    std::uint32_t strongRefCount;    // +0x08: atomic strong reference count
    std::uint32_t weakRefCount;      // +0x0C: atomic weak reference count
    std::uint16_t flags;             // +0x10: 16-bit flags/data
};
#pragma pack(pop)

// Struct for base register rcx (destination object being written to) [proven base]
// Contains 5 RefCountedObject* slots at offsets 0, 0x10, 0x20, 0x30, 0x40
#pragma pack(push, 1)
struct sub_6622840_dst {
    RefCountedObject* slot0_ptr;     // +0x00: primary pointer
    RefCountedObject* slot0_ref;     // +0x08: reference (owned)
    RefCountedObject* slot1_ptr;     // +0x10: primary pointer
    RefCountedObject* slot1_ref;     // +0x18: reference (owned)
    RefCountedObject* slot2_ptr;     // +0x20: primary pointer
    RefCountedObject* slot2_ref;     // +0x28: reference (owned)
    RefCountedObject* slot3_ptr;     // +0x30: primary pointer
    RefCountedObject* slot3_ref;     // +0x38: reference (owned)
    RefCountedObject* slot4_ptr;     // +0x40: primary pointer
    RefCountedObject* slot4_ref;     // +0x48: reference (owned)
};
#pragma pack(pop)

// Struct for base register rdx (source object being read from) [proven base]
// Contains 5 pairs of pointers at offsets 0/8, 0x10/0x18, 0x20/0x28, 0x30/0x38, 0x40/0x48
#pragma pack(push, 1)
struct sub_6622840_src {
    RefCountedObject* slot0_ptr;     // +0x00: primary pointer
    RefCountedObject* slot0_ref;     // +0x08: reference (owned)
    RefCountedObject* slot1_ptr;     // +0x10: primary pointer
    RefCountedObject* slot1_ref;     // +0x18: reference (owned)
    RefCountedObject* slot2_ptr;     // +0x20: primary pointer
    RefCountedObject* slot2_ref;     // +0x28: reference (owned)
    RefCountedObject* slot3_ptr;     // +0x30: primary pointer
    RefCountedObject* slot3_ref;     // +0x38: reference (owned)
    RefCountedObject* slot4_ptr;     // +0x40: primary pointer
    RefCountedObject* slot4_ref;     // +0x48: reference (owned)
};
#pragma pack(pop)

static_assert(offsetof(sub_6622840_dst, slot0_ptr) == 0x00, "dst slot0_ptr offset");
static_assert(offsetof(sub_6622840_dst, slot0_ref) == 0x08, "dst slot0_ref offset");
static_assert(offsetof(sub_6622840_dst, slot1_ptr) == 0x10, "dst slot1_ptr offset");
static_assert(offsetof(sub_6622840_dst, slot1_ref) == 0x18, "dst slot1_ref offset");
static_assert(offsetof(sub_6622840_dst, slot2_ptr) == 0x20, "dst slot2_ptr offset");
static_assert(offsetof(sub_6622840_dst, slot2_ref) == 0x28, "dst slot2_ref offset");
static_assert(offsetof(sub_6622840_dst, slot3_ptr) == 0x30, "dst slot3_ptr offset");
static_assert(offsetof(sub_6622840_dst, slot3_ref) == 0x38, "dst slot3_ref offset");
static_assert(offsetof(sub_6622840_dst, slot4_ptr) == 0x40, "dst slot4_ptr offset");
static_assert(offsetof(sub_6622840_dst, slot4_ref) == 0x48, "dst slot4_ref offset");
static_assert(sizeof(sub_6622840_dst) >= 0x50, "dst sizeof lower bound");

static_assert(offsetof(sub_6622840_src, slot0_ptr) == 0x00, "src slot0_ptr offset");
static_assert(offsetof(sub_6622840_src, slot0_ref) == 0x08, "src slot0_ref offset");
static_assert(offsetof(sub_6622840_src, slot1_ptr) == 0x10, "src slot1_ptr offset");
static_assert(offsetof(sub_6622840_src, slot1_ref) == 0x18, "src slot1_ref offset");
static_assert(offsetof(sub_6622840_src, slot2_ptr) == 0x20, "src slot2_ptr offset");
static_assert(offsetof(sub_6622840_src, slot2_ref) == 0x28, "src slot2_ref offset");
static_assert(offsetof(sub_6622840_src, slot3_ptr) == 0x30, "src slot3_ptr offset");
static_assert(offsetof(sub_6622840_src, slot3_ref) == 0x38, "src slot3_ref offset");
static_assert(offsetof(sub_6622840_src, slot4_ptr) == 0x40, "src slot4_ptr offset");
static_assert(offsetof(sub_6622840_src, slot4_ref) == 0x48, "src slot4_ref offset");
static_assert(sizeof(sub_6622840_src) >= 0x50, "src sizeof lower bound");

static_assert(offsetof(RefCountedObject, vtable) == 0x00, "RefCountedObject vtable offset");
static_assert(offsetof(RefCountedObject, strongRefCount) == 0x08, "RefCountedObject strongRefCount offset");
static_assert(offsetof(RefCountedObject, weakRefCount) == 0x0C, "RefCountedObject weakRefCount offset");
static_assert(offsetof(RefCountedObject, flags) == 0x10, "RefCountedObject flags offset");
static_assert(sizeof(RefCountedObject) >= 0x12, "RefCountedObject sizeof lower bound");

// Signature (x64 Microsoft ABI): dest in rcx, src in rdx, returns dest in rax
sub_6622840_dst* sub_6622840(sub_6622840_dst* dest, const sub_6622840_src* src);

} // namespace native::helpers