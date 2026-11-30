#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67c04a0, reverse-engineered from the disassembly
// of [0x67c04a0, 0x67c05dd). Offsets and widths come straight from the instruction
// operands; field names/meanings are inferred from use and are [inferred].
// One struct per base register that is dereferenced (rcx/rdx/rax/rbx/rsi this/a1
// and any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it. The real object may have compiler-
// inserted alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the 'this' pointer, dereferenced in this function)
// +0x20 f20  R   (0x67c04b3, 0x67c04df)
// +0x28 f28  RW 64-bit atomic xadd  (0x67c04f2)
// +0x30 f30  R/RW 64-bit atomic xadd  (0x67c04bb, 0x67c04d9)
// +0x38 f38  R   (0x67c04b7); also 64-bit atomic inc (0x67c05cc)
// +0x58 f58  R  pointer to the rax-object  (0x67c04f8)
#pragma pack(push, 1)
struct sub_67c04a0_rcx {
    std::uint8_t pad0x00[0x20];   // +0x00..0x1f padding (no observed access)
    std::uint64_t f20;            // +0x20: std::uint64_t R
    std::uint64_t f28;            // +0x28: std::uint64_t RW (64-bit atomic xadd)
    std::uint64_t f30;            // +0x30: std::uint64_t R/RW (64-bit atomic xadd)
    std::uint64_t f38;            // +0x38: std::uint64_t R (also 64-bit atomic inc)
    std::uint8_t pad0x40[0x18];   // +0x40..0x57 padding (no observed access)
    void* f58;                    // +0x58: void* R -> rax-object
};
#pragma pack(pop)

// Struct for base register rdx (the output pointer a1, dereferenced in this function)
// +0x00 f0[2]  W 16-byte movups store  (0x67c0555)
// +0x08 f8     R  pointer loaded into rsi  (0x67c0551); overlaps f0[1]
#pragma pack(push, 1)
struct sub_67c04a0_rdx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W; +0x08 f8 overlaps f0[1] (R)
};
#pragma pack(pop)

// Struct for base register rax = *rcx->f58 (the rax-object, dereferenced in this function)
// +0x00 f0  R  (0x67c0500)
// +0x08 f8  R  (0x67c04fc)
// +0x10 f10  R  pointer to the slot array  (0x67c0503)
#pragma pack(push, 1)
struct sub_67c04a0_rax {
    void* f0;   // +0x00: void* R
    void* f8;   // +0x08: void* R
    void* f10;  // +0x10: void* R -> slot array
};
#pragma pack(pop)

// Slot-array element (16 bytes), indexed through rax->f10 (each entry 16 bytes)
// +0x00 f0  R  (0x67c0515)
// +0x08 f8  R  slot object pointer (0x67c0535)
#pragma pack(push, 1)
struct sub_67c04a0_slot_entry {
    std::uint64_t f0;   // +0x00: std::uint64_t R
    void* f8;           // +0x08: void* R -> slot object
};
#pragma pack(pop)

// Slot object (base register rbx, dereferenced in this function)
// entries[i] is the 16-byte entry at offset i*16 (0x000..0x1ff)
// flags[i] is the byte flag at offset 0x210 + i (0x210..0x22f)
// +0x000 entries[32]  R/W 16-byte movups  (0x67c0546, 0x67c054d)
// +0x210 flags[32]    W   byte store      (0x67c05c0)
#pragma pack(push, 1)
struct sub_67c04a0_slot {
    sub_67c04a0_slot_entry entries[32];   // +0x000..0x1ff
    std::uint8_t pad0x200[0x10];          // +0x200..0x20f padding (no observed access)
    std::uint8_t flags[32];               // +0x210..0x22f
};
#pragma pack(pop)

// Struct for base register rsi (released object, dereferenced in this function)
// +0x00 f0  R   vtable pointer  (0x67c0563, 0x67c0578, 0x67c0597, 0x67c05ac)
// +0x08 f8  RW  32-bit refcount (0x67c055d, 0x67c0591)
// +0x0c f0c RW  32-bit refcount (0x67c0572, 0x67c05a6)
#pragma pack(push, 1)
struct sub_67c04a0_rsi {
    void* f0;                 // +0x00: void* R (vtable)
    std::uint32_t f8;         // +0x08: std::uint32_t RW
    std::uint32_t f0c;        // +0x0c: std::uint32_t RW
};
#pragma pack(pop)

static_assert(offsetof(sub_67c04a0_rcx, f20) == 0x20, "sub_67c04a0 rcx+0x20 field");
static_assert(offsetof(sub_67c04a0_rcx, f28) == 0x28, "sub_67c04a0 rcx+0x28 field");
static_assert(offsetof(sub_67c04a0_rcx, f30) == 0x30, "sub_67c04a0 rcx+0x30 field");
static_assert(offsetof(sub_67c04a0_rcx, f38) == 0x38, "sub_67c04a0 rcx+0x38 field");
static_assert(offsetof(sub_67c04a0_rcx, f58) == 0x58, "sub_67c04a0 rcx+0x58 field");
static_assert(sizeof(sub_67c04a0_rcx) >= 0x60, "sub_67c04a0 rcx sizeof lower bound");

static_assert(offsetof(sub_67c04a0_rdx, f0) == 0x0, "sub_67c04a0 rdx+0x0 field");
static_assert(sizeof(sub_67c04a0_rdx) >= 0x10, "sub_67c04a0 rdx sizeof lower bound");

static_assert(offsetof(sub_67c04a0_rax, f0) == 0x0, "sub_67c04a0 rax+0x0 field");
static_assert(offsetof(sub_67c04a0_rax, f8) == 0x8, "sub_67c04a0 rax+0x8 field");
static_assert(offsetof(sub_67c04a0_rax, f10) == 0x10, "sub_67c04a0 rax+0x10 field");
static_assert(sizeof(sub_67c04a0_rax) >= 0x18, "sub_67c04a0 rax sizeof lower bound");

static_assert(offsetof(sub_67c04a0_slot_entry, f0) == 0x0, "sub_67c04a0 slot_entry+0x0 field");
static_assert(offsetof(sub_67c04a0_slot_entry, f8) == 0x8, "sub_67c04a0 slot_entry+0x8 field");
static_assert(sizeof(sub_67c04a0_slot_entry) == 0x10, "sub_67c04a0 slot_entry sizeof");

static_assert(offsetof(sub_67c04a0_slot, entries) == 0x0, "sub_67c04a0 slot+0x0 field");
static_assert(offsetof(sub_67c04a0_slot, flags) == 0x210, "sub_67c04a0 slot+0x210 field");
static_assert(sizeof(sub_67c04a0_slot) >= 0x230, "sub_67c04a0 slot sizeof lower bound");

static_assert(offsetof(sub_67c04a0_rsi, f0) == 0x0, "sub_67c04a0 rsi+0x0 field");
static_assert(offsetof(sub_67c04a0_rsi, f8) == 0x8, "sub_67c04a0 rsi+0x8 field");
static_assert(offsetof(sub_67c04a0_rsi, f0c) == 0xc, "sub_67c04a0 rsi+0xc field");
static_assert(sizeof(sub_67c04a0_rsi) >= 0x10, "sub_67c04a0 rsi sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = 'this' (self), rdx = output pointer a1.
// Return value in al: 1 on success, 0 on failure (empty/contended paths).
uint8_t sub_67c04a0(void* self, sub_67c04a0_rdx* out);

} // namespace native::helpers
