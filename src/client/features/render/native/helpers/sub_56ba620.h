#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56ba620, reverse-engineered from the disassembly
// of [0x56ba620, 0x56ba75b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) with explicit padding so every declared
// field sits exactly at its observed offset and offsetof() matches it.

// rcx holds the allocator object (gameData(0x1233E1A8)) after 0x56ba63d.
// f0 is its vtable; vtable+8 is the allocate function slot.
#pragma pack(push, 1)
struct sub_56ba620_rcx {
    void* f0;   // +0x00: vtable (R 0x56ba644; [rax+8] = allocate slot at 0x56ba647)
};
#pragma pack(pop)

// rsi holds the original rcx argument (a1) after 0x56ba63a.
// Vector-like container: f20=begin, f28=end, f30=cap-end;
// f38/f40/f48 are a second range; f50 is a value pointer.
#pragma pack(push, 1)
struct sub_56ba620_rsi {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // +0x20: begin pointer  (R 0x56ba6ab - address taken)
    void* f28;   // +0x28: end pointer    (R 0x56ba697, RW 0x56ba6a4)
    void* f30;   // +0x30: cap-end pointer (R 0x56ba69b)
    void* f38;   // +0x38: range begin    (R 0x56ba6d3, R 0x56ba6fe)
    void* f40;   // +0x40: range end      (R 0x56ba6d7, RW 0x56ba6f7)
    void* f48;   // +0x48: range cap-end  (R 0x56ba6df)
    void* f50;   // +0x50: value pointer  (R 0x56ba6db)
};
#pragma pack(pop)

// rbx holds the original r8 argument (a2) after 0x56ba637.
// f0 is its vtable; f8 points to a refcounted object whose refcount is at +0x08.
#pragma pack(push, 1)
struct sub_56ba620_rbx {
    void* f0;   // +0x00: vtable (R 0x56ba688)
};
#pragma pack(pop)

// rdi is the freshly allocated 0x18-byte object.
// f0 = vtable, f8 = source vtable copy, f10 = refcounted-object copy.
#pragma pack(push, 1)
struct sub_56ba620_rdi {
    void* f0;   // +0x00: vtable          (W 0x56ba669)
    void* f8;   // +0x08: source vtable   (W 0x56ba68b)
    void* f10;  // +0x10: refcounted obj  (W 0x56ba68f)
};
#pragma pack(pop)

// rax holds pointer values loaded from memory.
#pragma pack(push, 1)
struct sub_56ba620_rax {
    void* f0;   // +0x00: pointer value   (R/W 0x56ba669:W, 0x56ba6c5:R)
};
#pragma pack(pop)

// rsp holds stack slots.
#pragma pack(push, 1)
struct sub_56ba620_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // +0x20: &saved_rdi      (W 0x56ba706)
    std::uint8_t pad0x28[0x28];   // +0x28..+0x4f padding (no observed access)
    std::uint64_t f50;  // +0x50: EH state marker (R 0x56ba62a)
};
#pragma pack(pop)

// rdx is used as a pointer base for storing rdi (0x56ba6a1).
#pragma pack(push, 1)
struct sub_56ba620_rdx {
    void* f0;   // +0x00: pointee         (W 0x56ba6a1)
};
#pragma pack(pop)

static_assert(offsetof(sub_56ba620_rcx, f0) == 0x0, "sub_0x56ba620 rcx+0x0 field");
static_assert(sizeof(sub_56ba620_rcx) >= 0x8, "sub_0x56ba620 rcx sizeof lower bound");

static_assert(offsetof(sub_56ba620_rsi, f20) == 0x20, "sub_0x56ba620 rsi+0x20 field");
static_assert(offsetof(sub_56ba620_rsi, f28) == 0x28, "sub_0x56ba620 rsi+0x28 field");
static_assert(offsetof(sub_56ba620_rsi, f30) == 0x30, "sub_0x56ba620 rsi+0x30 field");
static_assert(offsetof(sub_56ba620_rsi, f38) == 0x38, "sub_0x56ba620 rsi+0x38 field");
static_assert(offsetof(sub_56ba620_rsi, f40) == 0x40, "sub_0x56ba620 rsi+0x40 field");
static_assert(offsetof(sub_56ba620_rsi, f48) == 0x48, "sub_0x56ba620 rsi+0x48 field");
static_assert(offsetof(sub_56ba620_rsi, f50) == 0x50, "sub_0x56ba620 rsi+0x50 field");
static_assert(sizeof(sub_56ba620_rsi) >= 0x58, "sub_0x56ba620 rsi sizeof lower bound");

static_assert(offsetof(sub_56ba620_rbx, f0) == 0x0, "sub_0x56ba620 rbx+0x0 field");
static_assert(sizeof(sub_56ba620_rbx) >= 0x8, "sub_0x56ba620 rbx sizeof lower bound");

static_assert(offsetof(sub_56ba620_rdi, f0) == 0x0, "sub_0x56ba620 rdi+0x0 field");
static_assert(offsetof(sub_56ba620_rdi, f8) == 0x8, "sub_0x56ba620 rdi+0x8 field");
static_assert(offsetof(sub_56ba620_rdi, f10) == 0x10, "sub_0x56ba620 rdi+0x10 field");
static_assert(sizeof(sub_56ba620_rdi) >= 0x18, "sub_0x56ba620 rdi sizeof lower bound");

static_assert(offsetof(sub_56ba620_rax, f0) == 0x0, "sub_0x56ba620 rax+0x0 field");
static_assert(sizeof(sub_56ba620_rax) >= 0x8, "sub_0x56ba620 rax sizeof lower bound");

static_assert(offsetof(sub_56ba620_rsp, f20) == 0x20, "sub_0x56ba620 rsp+0x20 field");
static_assert(offsetof(sub_56ba620_rsp, f50) == 0x50, "sub_0x56ba620 rsp+0x50 field");
static_assert(sizeof(sub_56ba620_rsp) >= 0x58, "sub_0x56ba620 rsp sizeof lower bound");

static_assert(offsetof(sub_56ba620_rdx, f0) == 0x0, "sub_0x56ba620 rdx+0x0 field");
static_assert(sizeof(sub_56ba620_rdx) >= 0x8, "sub_0x56ba620 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI).
// rcx = a0 (container object), r8 = a2 (source object); the second ABI arg (rdx) is unused at entry.
// Returns the allocated object pointer in rax.
uintptr_t sub_56ba620(void* a0, void* /*unused a1*/, void* a2);

} // namespace native::helpers
