#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56d56a0, reverse-engineered from the disassembly
// of [0x56d56a0, 0x56d5805), Minecraft Windows 1.26.62.01.
// Offsets/widths/signedness come straight from the instruction operands.
// One struct per base register that is dereferenced. Field is placed at its
// observed offset via #pragma pack(1); offsetof() matches it.
// sizeof is a lower bound (the real object may have compiler-inserted padding).

// Struct for base register rcx (= self). Dereferenced at +0x20, +0x28, +0x30, +0x70.
#pragma pack(push, 1)
struct sub_56d56a0_rcx {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding (no observed access)
    std::uint64_t maxIndex;          // +0x20: u64 R        (R: 0x56d56c1)
    std::uint64_t tableBaseOffset;   // +0x28: u64 R        (R: 0x56d56dd)
    void* functionTable;             // +0x30: ptr R        (R: 0x56d56b3)
    std::uint8_t pad0x38[0x38];      // +0x38..+0x6f padding (no observed access)
    std::uint64_t hashState;         // +0x70: u64 R/W      (R: 0x56d56fd,0x56d5789  W: 0x56d5743,0x56d57ee)
};
#pragma pack(pop)

// Struct for base register r15 (= functionTable, indexed by key->index<<4, stride 0x10).
// One entry: +0x8 limit (u16 R), +0x0C dirty (u8 W).
#pragma pack(push, 1)
struct sub_56d56a0_tableEntry {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint16_t limit;         // +0x08: u16 R            (R: 0x56d56bb)
    std::uint8_t pad0x0A[0x2];   // +0x0A..+0x0B padding (no observed access)
    std::uint8_t dirty;          // +0x0C: u8 W             (W: 0x56d56ee)
    std::uint8_t pad0x0D[0x3];   // +0x0D..+0x0F padding (no observed access)
};
#pragma pack(pop)

// Struct for base register rdx (= key). Dereferenced at +0x0.
#pragma pack(push, 1)
struct sub_56d56a0_rdx {
    std::uint16_t index;         // +0x00: u16 R            (R: 0x56d56af, 0x56d56f4)
};
#pragma pack(pop)

// Struct for base register r8 (= resource). Dereferenced at +0x0, +0x8.
#pragma pack(push, 1)
struct sub_56d56a0_r8 {
    void* dataPtr;               // +0x00: ptr R            (R: 0x56d56ce)
    void* callbackPtr;           // +0x08: ptr R            (R: 0x56d56e1, 0x56d5747)
};
#pragma pack(pop)

static_assert(offsetof(sub_56d56a0_rcx, maxIndex) == 0x20, "sub_0x56d56a0 rcx+0x20 field");
static_assert(offsetof(sub_56d56a0_rcx, tableBaseOffset) == 0x28, "sub_0x56d56a0 rcx+0x28 field");
static_assert(offsetof(sub_56d56a0_rcx, functionTable) == 0x30, "sub_0x56d56a0 rcx+0x30 field");
static_assert(offsetof(sub_56d56a0_rcx, hashState) == 0x70, "sub_0x56d56a0 rcx+0x70 field");
static_assert(sizeof(sub_56d56a0_rcx) >= 0x78, "sub_0x56d56a0 rcx sizeof lower bound");

static_assert(offsetof(sub_56d56a0_tableEntry, limit) == 0x08, "sub_0x56d56a0 tableEntry+0x08 field");
static_assert(offsetof(sub_56d56a0_tableEntry, dirty) == 0x0C, "sub_0x56d56a0 tableEntry+0x0C field");
static_assert(sizeof(sub_56d56a0_tableEntry) == 0x10, "sub_0x56d56a0 tableEntry sizeof 0x10");

static_assert(offsetof(sub_56d56a0_rdx, index) == 0x0, "sub_0x56d56a0 rdx+0x0 field");
static_assert(sizeof(sub_56d56a0_rdx) >= 0x2, "sub_0x56d56a0 rdx sizeof lower bound");

static_assert(offsetof(sub_56d56a0_r8, dataPtr) == 0x0, "sub_0x56d56a0 r8+0x0 field");
static_assert(offsetof(sub_56d56a0_r8, callbackPtr) == 0x8, "sub_0x56d56a0 r8+0x8 field");
static_assert(sizeof(sub_56d56a0_r8) >= 0x10, "sub_0x56d56a0 r8 sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX=self, RDX=key, R8=resource. Return in RAX.
uintptr_t sub_56d56a0(sub_56d56a0_rcx* self, sub_56d56a0_rdx* key, sub_56d56a0_r8* resource);

} // namespace native::helpers
