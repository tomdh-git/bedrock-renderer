#pragma once

namespace native::helpers {

// Typed state layouts for sub_1c3170, reverse-engineered from the disassembly
// of [0x1c3170, 0x1c3510), Minecraft Windows 1.26.62.01.
// [proven] offsets/widths come straight from the instruction operands.
// Field names/meanings assigned from the access pattern (growable array of
// 0x40-byte handle slots, each slot holding a reference pointer at +0x38).

// Base register rcx at entry (rsi afterwards): the growable array object.
// f0 = begin, f8 = end, f10 = capacity. Element stride is 0x40.
#pragma pack(push, 1)
struct sub_1c3170_rcx {
    std::uint8_t* f0;    // +0x00 begin   (R/W: 0x1c3183:R, 0x1c34b5:W)
    std::uint8_t* f8;    // +0x08 end     (R/W: 0x1c3186:R, 0x1c34bf:W)
    std::uint8_t* f10;   // +0x10 capacity(R/W: 0x1c3194:R, 0x1c34c6:W)
};
#pragma pack(pop)

// One 0x40-byte element slot. Only the reference pointer at +0x38 is touched.
// Base registers r12/r13/r15 and (rbx+r14) all address these slots.
#pragma pack(push, 1)
struct sub_1c3170_slot {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 no observed access
    void* f38;                    // +0x38 reference / owned object pointer
};
#pragma pack(pop)

static_assert(offsetof(sub_1c3170_rcx, f0) == 0x0, "sub_0x1c3170 rcx+0x0 field");
static_assert(offsetof(sub_1c3170_rcx, f8) == 0x8, "sub_0x1c3170 rcx+0x8 field");
static_assert(offsetof(sub_1c3170_rcx, f10) == 0x10, "sub_0x1c3170 rcx+0x10 field");
static_assert(sizeof(sub_1c3170_rcx) >= 0x18, "sub_0x1c3170 rcx sizeof lower bound");

static_assert(offsetof(sub_1c3170_slot, f38) == 0x38, "sub_0x1c3170 slot+0x38 field");
static_assert(sizeof(sub_1c3170_slot) >= 0x40, "sub_0x1c3170 slot sizeof lower bound");

// x64 Microsoft ABI: (rcx=self, rdx=position iterator, r8=element handle).
// Returns the pointer to the inserted slot in the (possibly reallocated) buffer.
std::uintptr_t sub_1c3170(void* self, void* a1, void* a2);

} // namespace native::helpers