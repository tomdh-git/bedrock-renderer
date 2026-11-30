#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_566b010, reverse-engineered from the disassembly
// of [0x566b010, 0x566b4a8), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names and meanings are
// inferred from the accesses.
// One struct per base register that is dereferenced. Each struct is packed
// (#pragma pack(1)) so every declared field sits exactly at its observed
// offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the 'self' object, copied to rsi at 0x566b019).
// It holds buffer slots at +0x00..+0xe8. Each slot spans 0x18 bytes as
// {begin, mid/limit, end}. Slots at +0x18..+0xd8 also carry a loop limit
// (second field) walked element by element in 0x170 steps; slots at +0x00 and
// +0x18 only have begin/end. Every field from +0x00 to +0xe8 is read or
// written, so there is no internal padding.
#pragma pack(push, 1)
struct sub_566b010_rcx {
    void* slot0Begin;             // +0x00 R/W buffer slot begin   (0x566b441 R, 0x566b479 W)
    std::uint64_t slot0Mid;       // +0x08 W   zeroed by 16-byte clear (0x566b479 W)
    void* slot0End;               // +0x10 R/W buffer slot end     (0x566b449 R, 0x566b47c W)
    void* slot1Begin;             // +0x18 R   buffer slot begin   (0x566b3f9 R)
    std::uint64_t slot1Mid;       // +0x20 W   zeroed by 16-byte clear (0x566b436 W)
    void* slot1End;               // +0x28 R/W buffer slot end     (0x566b402 R, 0x566b439 W)
    void* slot2Begin;             // +0x30 R/W buffer slot begin   (0x566b389 R, 0x566b3b4 R, 0x566b3ee W)
    void* slot2Limit;             // +0x38 R/W buffer slot limit   (0x566b396 R, 0x566b3ee W)
    void* slot2End;               // +0x40 R/W buffer slot end     (0x566b3b7 R, 0x566b3f1 W)
    void* slot3Begin;             // +0x48 R/W buffer slot begin   (0x566b319 R, 0x566b344 R, 0x566b381 W)
    void* slot3Limit;             // +0x50 R/W buffer slot limit   (0x566b326 R, 0x566b381 W)
    void* slot3End;               // +0x58 R/W buffer slot end     (0x566b347 R, 0x566b381 W)
    void* slot4Begin;             // +0x60 R/W buffer slot begin   (0x566b29c R, 0x566b2d4 R, 0x566b30e W)
    void* slot4Limit;             // +0x68 R/W buffer slot limit   (0x566b2a9 R, 0x566b30e W)
    void* slot4End;               // +0x70 R/W buffer slot end     (0x566b2d7 R, 0x566b30e W)
    void* slot5Begin;             // +0x78 R/W buffer slot begin   (0x566b21c R, 0x566b254 R, 0x566b291 W)
    void* slot5Limit;             // +0x80 R/W buffer slot limit   (0x566b229 R, 0x566b291 W)
    void* slot5End;               // +0x88 R/W buffer slot end     (0x566b257 R, 0x566b291 W)
    void* slot6Begin;             // +0x90 R/W buffer slot begin   (0x566b19c R, 0x566b1d4 R, 0x566b211 W)
    void* slot6Limit;             // +0x98 R/W buffer slot limit   (0x566b1af R, 0x566b211 W)
    void* slot6End;               // +0xa0 R/W buffer slot end     (0x566b1d7 R, 0x566b211 W)
    void* slot7Begin;             // +0xa8 R/W buffer slot begin   (0x566b11c R, 0x566b154 R, 0x566b191 W)
    void* slot7Limit;             // +0xb0 R/W buffer slot limit   (0x566b12f R, 0x566b191 W)
    void* slot7End;               // +0xb8 R/W buffer slot end     (0x566b157 R, 0x566b191 W)
    void* slot8Begin;             // +0xc0 R/W buffer slot begin   (0x566b09c R, 0x566b0d4 R, 0x566b111 W)
    void* slot8Limit;             // +0xc8 R/W buffer slot limit   (0x566b0af R, 0x566b111 W)
    void* slot8End;               // +0xd0 R/W buffer slot end     (0x566b0d7 R, 0x566b111 W)
    void* slot9Begin;             // +0xd8 R/W buffer slot begin   (0x566b01c R, 0x566b054 R, 0x566b091 W)
    void* slot9Limit;             // +0xe0 R/W buffer slot limit   (0x566b02f R, 0x566b091 W)
    void* slot9End;               // +0xe8 R/W buffer slot end     (0x566b057 R, 0x566b094 W)
};
#pragma pack(pop)

// Struct for base register rax (used as a scratch/block-size register).
#pragma pack(push, 1)
struct sub_566b010_rax {
    std::uint64_t clear00[2];     // +0x00 W   16-byte clear (0x566b436 W, via rdi = &a0+0x18)
    std::uint64_t clear10;        // +0x10 W   (0x566b439 W)
};
#pragma pack(pop)

// Struct for base register rbx (pointer to the current slot: &a0+slot).
#pragma pack(push, 1)
struct sub_566b010_rbx {
    void* slotBegin;              // +0x00 R/W slot begin pointer   (0x566b054 R, 0x566b091 W)
    std::uint64_t slotMid;        // +0x08 W   zeroed by movups clear (0x566b091 W)
    void* slotEnd;                // +0x10 W   slot end pointer     (0x566b094 W)
};
#pragma pack(pop)

// Struct for base register rsp (scratch stack slot, dead store only).
#pragma pack(push, 1)
struct sub_566b010_rsp {
    std::uint8_t pad00[0x20];     // +0x00..+0x1f padding (no observed access)
    std::uint64_t failDead;       // +0x20 W   dead store (0x566b48e W)
};
#pragma pack(pop)

static_assert(offsetof(sub_566b010_rcx, slot0Begin) == 0x00, "sub_0x566b010 rcx+0x00 field");
static_assert(offsetof(sub_566b010_rcx, slot0Mid) == 0x08, "sub_0x566b010 rcx+0x08 field");
static_assert(offsetof(sub_566b010_rcx, slot0End) == 0x10, "sub_0x566b010 rcx+0x10 field");
static_assert(offsetof(sub_566b010_rcx, slot1Begin) == 0x18, "sub_0x566b010 rcx+0x18 field");
static_assert(offsetof(sub_566b010_rcx, slot1Mid) == 0x20, "sub_0x566b010 rcx+0x20 field");
static_assert(offsetof(sub_566b010_rcx, slot1End) == 0x28, "sub_0x566b010 rcx+0x28 field");
static_assert(offsetof(sub_566b010_rcx, slot2Begin) == 0x30, "sub_0x566b010 rcx+0x30 field");
static_assert(offsetof(sub_566b010_rcx, slot2Limit) == 0x38, "sub_0x566b010 rcx+0x38 field");
static_assert(offsetof(sub_566b010_rcx, slot2End) == 0x40, "sub_0x566b010 rcx+0x40 field");
static_assert(offsetof(sub_566b010_rcx, slot3Begin) == 0x48, "sub_0x566b010 rcx+0x48 field");
static_assert(offsetof(sub_566b010_rcx, slot3Limit) == 0x50, "sub_0x566b010 rcx+0x50 field");
static_assert(offsetof(sub_566b010_rcx, slot3End) == 0x58, "sub_0x566b010 rcx+0x58 field");
static_assert(offsetof(sub_566b010_rcx, slot4Begin) == 0x60, "sub_0x566b010 rcx+0x60 field");
static_assert(offsetof(sub_566b010_rcx, slot4Limit) == 0x68, "sub_0x566b010 rcx+0x68 field");
static_assert(offsetof(sub_566b010_rcx, slot4End) == 0x70, "sub_0x566b010 rcx+0x70 field");
static_assert(offsetof(sub_566b010_rcx, slot5Begin) == 0x78, "sub_0x566b010 rcx+0x78 field");
static_assert(offsetof(sub_566b010_rcx, slot5Limit) == 0x80, "sub_0x566b010 rcx+0x80 field");
static_assert(offsetof(sub_566b010_rcx, slot5End) == 0x88, "sub_0x566b010 rcx+0x88 field");
static_assert(offsetof(sub_566b010_rcx, slot6Begin) == 0x90, "sub_0x566b010 rcx+0x90 field");
static_assert(offsetof(sub_566b010_rcx, slot6Limit) == 0x98, "sub_0x566b010 rcx+0x98 field");
static_assert(offsetof(sub_566b010_rcx, slot6End) == 0xa0, "sub_0x566b010 rcx+0xa0 field");
static_assert(offsetof(sub_566b010_rcx, slot7Begin) == 0xa8, "sub_0x566b010 rcx+0xa8 field");
static_assert(offsetof(sub_566b010_rcx, slot7Limit) == 0xb0, "sub_0x566b010 rcx+0xb0 field");
static_assert(offsetof(sub_566b010_rcx, slot7End) == 0xb8, "sub_0x566b010 rcx+0xb8 field");
static_assert(offsetof(sub_566b010_rcx, slot8Begin) == 0xc0, "sub_0x566b010 rcx+0xc0 field");
static_assert(offsetof(sub_566b010_rcx, slot8Limit) == 0xc8, "sub_0x566b010 rcx+0xc8 field");
static_assert(offsetof(sub_566b010_rcx, slot8End) == 0xd0, "sub_0x566b010 rcx+0xd0 field");
static_assert(offsetof(sub_566b010_rcx, slot9Begin) == 0xd8, "sub_0x566b010 rcx+0xd8 field");
static_assert(offsetof(sub_566b010_rcx, slot9Limit) == 0xe0, "sub_0x566b010 rcx+0xe0 field");
static_assert(offsetof(sub_566b010_rcx, slot9End) == 0xe8, "sub_0x566b010 rcx+0xe8 field");
static_assert(sizeof(sub_566b010_rcx) == 0xf0, "sub_0x566b010 rcx size");

static_assert(offsetof(sub_566b010_rax, clear00) == 0x00, "sub_0x566b010 rax+0x00 field");
static_assert(offsetof(sub_566b010_rax, clear10) == 0x10, "sub_0x566b010 rax+0x10 field");
static_assert(sizeof(sub_566b010_rax) == 0x18, "sub_0x566b010 rax size");

static_assert(offsetof(sub_566b010_rbx, slotBegin) == 0x00, "sub_0x566b010 rbx+0x00 field");
static_assert(offsetof(sub_566b010_rbx, slotMid) == 0x08, "sub_0x566b010 rbx+0x08 field");
static_assert(offsetof(sub_566b010_rbx, slotEnd) == 0x10, "sub_0x566b010 rbx+0x10 field");
static_assert(sizeof(sub_566b010_rbx) == 0x18, "sub_0x566b010 rbx size");

static_assert(offsetof(sub_566b010_rsp, failDead) == 0x20, "sub_0x566b010 rsp+0x20 field");
static_assert(sizeof(sub_566b010_rsp) == 0x28, "sub_0x566b010 rsp size");

// Signature (x64 Microsoft ABI): RCX = self (this); return value in RAX is the
// result of the last sub_e935700 call. No null guards and no SEH exist in the
// original; none are added. 0x566b010  push r14; 0x566b012  push rsi;
// 0x566b013  push rdi; 0x566b014  push rbx.
uintptr_t sub_566b010(void* self);

} // namespace native::helpers
