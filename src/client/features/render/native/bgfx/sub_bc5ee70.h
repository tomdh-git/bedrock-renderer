#pragma once


// sub_bc5ee70 (0xbc5ee70, size 0x163, 1.26.62.01): frame-graph builder.
// Lifted from [0xbc5ee70, 0xbc5efd3). Every offset below is [V] from
// `rdis dis 0xbc5ee70` (the full function listing). Field NAMES/MEANINGS are [open].
// Structs are packed so each declared field sits exactly at its observed offset;
// sizeof is a lower bound on the real object.

// Layout constants used by the lifted body.
struct SubBc5ee70Layout {
    static constexpr std::size_t kRecordStride = 0x48;   // record stride, src and dest advance by 0x48
    static constexpr std::uint64_t kMaxCount = 0x38E38E38E38E38FULL;  // count >= this -> throw length_error
    static_assert(kRecordStride == 0x48, "sub_bc5ee70: record stride is 0x48");
    static_assert(kMaxCount == 0x38E38E38E38E38FULL, "sub_bc5ee70: max-count threshold");
};

// Mirror of the a0 object (rcx), accessed at +0x00/+0x08/+0x10/+0x18 [V].
struct SubBc5ee70A0 {
    void* vtable;      // +0x00 [R]  vtable pointer (*a0)
    std::uint64_t f08; // +0x08 [W]  written with dest base
    std::uint64_t f10; // +0x10 [W]  written with dest base, then final dest
    std::uint64_t f18; // +0x18 [W]  written with dest base + count*0x48
};
static_assert(offsetof(SubBc5ee70A0, vtable) == 0x00, "sub_bc5ee70: a0 vtable +0x00");
static_assert(offsetof(SubBc5ee70A0, f08) == 0x08, "sub_bc5ee70: a0 f08 +0x08");
static_assert(offsetof(SubBc5ee70A0, f10) == 0x10, "sub_bc5ee70: a0 f10 +0x10");
static_assert(offsetof(SubBc5ee70A0, f18) == 0x18, "sub_bc5ee70: a0 f18 +0x18");
static_assert(sizeof(SubBc5ee70A0) == 0x20, "sub_bc5ee70: a0 sizeof 0x20");

// Mirror of one 0x48-byte record (source *a2 and dest r13), offsets [V].
// Naturally aligned (uint64_t needs 8-byte alignment): 7 bytes of pad follow f30 so f38 lands at 0x38.
// Do NOT pack(1): that would collapse the gap and put f38 at 0x31.
struct SubBc5ee70Record {
    std::uint64_t f0[2];    // +0x00 [R/W] 16 bytes copied (movups)
    std::uint8_t pad0x10[0x20];   // +0x10..0x2f (no observed access)
    std::uint8_t f30;       // +0x30 [R] source byte / [W] dest byte 0xFF
    std::uint8_t pad0x31[7];  // +0x31..0x37 (no observed access; aligns f38 to 0x38)
    std::uint64_t f38;      // +0x38 [R/W]
    std::uint8_t f40;       // +0x40 [R/W] byte
    std::uint8_t pad0x41[7];  // +0x41..0x47 (no observed access)
};
static_assert(offsetof(SubBc5ee70Record, f0) == 0x00, "sub_bc5ee70: record f0 +0x00");
static_assert(offsetof(SubBc5ee70Record, f30) == 0x30, "sub_bc5ee70: record f30 +0x30");
static_assert(offsetof(SubBc5ee70Record, f38) == 0x38, "sub_bc5ee70: record f38 +0x38");
static_assert(offsetof(SubBc5ee70Record, f40) == 0x40, "sub_bc5ee70: record f40 +0x40");
static_assert(sizeof(SubBc5ee70Record) == 0x48, "sub_bc5ee70: record sizeof 0x48");

namespace native::helpers {
// Lift-set callees (lifted by their own units; forward-declared with exact ABI, called through native symbol).
// sub_a78940: [0xa78940,...)  header src/client/features/render/native/helpers/sub_a78940.h
uintptr_t sub_a78940(void* self, void* out, void* a2, void* a3);
// sub_bc5e9f0: [0xbc5e9f0,...)  header src/client/features/render/native/helpers/sub_bc5e9f0.h
std::uint8_t sub_bc5e9f0(int index, void* a1, void* a2);
} // namespace native::helpers

namespace native {

// sub_bc5ee70 (0xbc5ee70, size 0x163, 1.26.62.01).
// x64 Microsoft ABI: RCX=a0, RDX=count, R8=a2 (src base), R9=a3 (end base). Returns void.
// No null guards, no SEH: none exist in the original.
void sub_bc5ee70(void* a0, std::uint64_t count, void* a2, void* a3);

} // namespace native
