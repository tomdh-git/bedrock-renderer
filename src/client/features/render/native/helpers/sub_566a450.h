#pragma once

namespace native::helpers {

struct sub_5667860_state;  // lift-set callee; defined in sub_5667860.h

// a0 = RCX: output state (written throughout the function).
// Nothing below 0x118 is read; the first access is the movups at 0x566a47a.
//   +0x118 f118[0] = buffer ptr, f118[1] = current ptr  (f118[1] overlaps f120 @0x120)
//   +0x128 f128 = end ptr
//   +0x130 f130 = ptr copied from [a3] (when a3->f38 == 1)
//   +0x138 f138[0] = a3->f8, f138[1] = a3->f10  (f138[1] overlaps f140 @0x140)
//   +0x148 f148[2] = 16-byte zero block
//   +0x158 f158 = 0
//   +0x160 f160 = 1
//   +0x168 f168 = flag (0 then 1)
#pragma pack(push, 1)
struct sub_566a450_rcx {
    std::uint8_t pad0x00[0x118];
    std::uint64_t f118[2];   // +0x118: u64[2] W  (f118[0]=buf, f118[1]=cur/@0x120)
    std::uint64_t f128;      // +0x128: u64 W (end ptr)
    std::uint64_t f130;      // +0x130: u64 W (ptr from [a3])
    std::uint64_t f138[2];   // +0x138: u64[2] W (f138[0]=a3->f8, f138[1]=a3->f10/@0x140)
    std::uint64_t f148[2];   // +0x148: u64[2] W (16-byte zero block)
    std::uint64_t f158;      // +0x158: u64 W (=0)
    std::uint8_t f160;       // +0x160: u8 W (=1)
    std::uint8_t pad0x161[7];  // +0x161..+0x167 padding (no observed access)
    std::uint8_t f168;       // +0x168: u8 W (=0 then 1)
};
#pragma pack(pop)

// a2 = R8: size string { f0=begin, f8=end }
#pragma pack(push, 1)
struct sub_566a450_r8 {
    void* f0;   // +0x00: begin ptr R
    void* f8;   // +0x08: end ptr R
};
#pragma pack(pop)

// a3 = R9: refcounted object
//   +0x00 f0 = ptr R, +0x08 f8 = refcount R, +0x10 f10 = end?/refcount-target ptr R,
//   +0x38 f38 = flag u8 R
#pragma pack(push, 1)
struct sub_566a450_r9 {
    std::uint64_t f0;      // +0x00: ptr R
    std::uint64_t f8;      // +0x08: refcount R
    std::uint64_t f10;     // +0x10: end? R (refcount target ptr for lock inc)
    std::uint8_t pad0x18[0x20];
    std::uint8_t f38;      // +0x38: flag u8 R
};
#pragma pack(pop)

static_assert(offsetof(sub_566a450_rcx, f118) == 0x118, "sub_0x566a450 rcx+0x118 field");
static_assert(offsetof(sub_566a450_rcx, f128) == 0x128, "sub_0x566a450 rcx+0x128 field");
static_assert(offsetof(sub_566a450_rcx, f130) == 0x130, "sub_0x566a450 rcx+0x130 field");
static_assert(offsetof(sub_566a450_rcx, f138) == 0x138, "sub_0x566a450 rcx+0x138 field");
static_assert(offsetof(sub_566a450_rcx, f148) == 0x148, "sub_0x566a450 rcx+0x148 field");
static_assert(offsetof(sub_566a450_rcx, f158) == 0x158, "sub_0x566a450 rcx+0x158 field");
static_assert(offsetof(sub_566a450_rcx, f160) == 0x160, "sub_0x566a450 rcx+0x160 field");
static_assert(offsetof(sub_566a450_rcx, f168) == 0x168, "sub_0x566a450 rcx+0x168 field");
static_assert(sizeof(sub_566a450_rcx) >= 0x169, "sub_0x566a450 rcx sizeof lower bound");

static_assert(offsetof(sub_566a450_r8, f0) == 0x0, "sub_0x566a450 r8+0x0 field");
static_assert(offsetof(sub_566a450_r8, f8) == 0x8, "sub_0x566a450 r8+0x8 field");
static_assert(sizeof(sub_566a450_r8) >= 0x10, "sub_0x566a450 r8 sizeof lower bound");

static_assert(offsetof(sub_566a450_r9, f0) == 0x0, "sub_0x566a450 r9+0x0 field");
static_assert(offsetof(sub_566a450_r9, f8) == 0x8, "sub_0x566a450 r9+0x8 field");
static_assert(offsetof(sub_566a450_r9, f10) == 0x10, "sub_0x566a450 r9+0x10 field");
static_assert(offsetof(sub_566a450_r9, f38) == 0x38, "sub_0x566a450 r9+0x38 field");
static_assert(sizeof(sub_566a450_r9) >= 0x39, "sub_0x566a450 r9 sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   RCX = a0 (out state), RDX = a1 (src for sub_5667860), R8 = a2 (size string), R9 = a3 (refcounted obj)
uintptr_t sub_566a450(sub_566a450_rcx* a0, const sub_5667860_state* a1, sub_566a450_r8* a2, sub_566a450_r9* a3);

} // namespace native::helpers
