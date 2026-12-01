#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e84b280, reverse-engineered from the disassembly
// of [0xe84b280, 0xe84b61d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84b280_rcx {
    std::uint8_t f0;   // +0x00: std::uint8_t W  (R/W cited: 0xe84b293:W)
    std::uint8_t pad0x01[0x3c5646f];   // +0x01..+0x3c5646f padding (no observed access)
    void* f3c56470;   // +0x3c56470: void* R  (R/W cited: 0xe84b58c:R, 0xe84b5c3:R)
    std::uint8_t pad0x3c56478[0x8];   // +0x3c56478..+0x3c5647f padding (no observed access)
    std::uint64_t f3c56480;   // +0x3c56480: std::uint64_t R  (R/W cited: 0xe84b598:R)
    void* f3c56488;   // +0x3c56488: void* R  (R/W cited: 0xe84b537:R, 0xe84b572:R)
    std::uint8_t pad0x3c56490[0x8];   // +0x3c56490..+0x3c56497 padding (no observed access)
    std::uint64_t f3c56498;   // +0x3c56498: std::uint64_t R  (R/W cited: 0xe84b543:R)
    std::uint8_t pad0x3c564a0[0x40000];   // +0x3c564a0..+0x3c9649f padding (no observed access)
    void* f3c964a0;   // +0x3c964a0: void* R  (R/W cited: 0xe84b4e2:R, 0xe84b51d:R)
    std::uint8_t pad0x3c964a8[0x8];   // +0x3c964a8..+0x3c964af padding (no observed access)
    std::uint64_t f3c964b0;   // +0x3c964b0: std::uint64_t R  (R/W cited: 0xe84b4ee:R)
    std::uint8_t f3c964b8;   // +0x3c964b8: std::uint8_t R  (R/W cited: 0xe84b4d6:R)
    std::uint8_t pad0x3c964b9[0x4c0027];   // +0x3c964b9..+0x41564df padding (no observed access)
    void* f41564e0;   // +0x41564e0: void* R  (R/W cited: 0xe84b48b:R, 0xe84b4c5:R)
    std::uint8_t pad0x41564e8[0x8];   // +0x41564e8..+0x41564ef padding (no observed access)
    void* f41564f0;   // +0x41564f0: void* R  (R/W cited: 0xe84b436:R, 0xe84b471:R)
    std::uint8_t pad0x41564f8[0x8];   // +0x41564f8..+0x41564ff padding (no observed access)
    std::uint64_t f4156500;   // +0x4156500: std::uint64_t R  (R/W cited: 0xe84b442:R)
    std::uint8_t pad0x4156508[0x18];   // +0x4156508..+0x415651f padding (no observed access)
    void* f4156520;   // +0x4156520: void* R  (R/W cited: 0xe84b3ea:R, 0xe84b425:R)
    std::uint8_t pad0x4156528[0x8];   // +0x4156528..+0x415652f padding (no observed access)
    void* f4156530;   // +0x4156530: void* R  (R/W cited: 0xe84b395:R, 0xe84b3d0:R)
    std::uint8_t pad0x4156538[0x8];   // +0x4156538..+0x415653f padding (no observed access)
    std::uint64_t f4156540;   // +0x4156540: std::uint64_t R  (R/W cited: 0xe84b3a1:R)
    std::uint8_t pad0x4156548[0xf938];   // +0x4156548..+0x4165e7f padding (no observed access)
    void* f4165e80;   // +0x4165e80: void* R  (R/W cited: 0xe84b340:R, 0xe84b37b:R)
    std::uint8_t pad0x4165e88[0x8];   // +0x4165e88..+0x4165e8f padding (no observed access)
    std::uint64_t f4165e90;   // +0x4165e90: std::uint64_t R  (R/W cited: 0xe84b34c:R)
    void* f4165e98;   // +0x4165e98: void* R  (R/W cited: 0xe84b2eb:R, 0xe84b326:R)
    std::uint8_t pad0x4165ea0[0x8];   // +0x4165ea0..+0x4165ea7 padding (no observed access)
    std::uint64_t f4165ea8;   // +0x4165ea8: std::uint64_t R  (R/W cited: 0xe84b2f7:R)
    std::uint8_t pad0x4165eb0[0x208f40];   // +0x4165eb0..+0x436edef padding (no observed access)
    void* f436edf0;   // +0x436edf0: void* R  (R/W cited: 0xe84b296:R, 0xe84b2d1:R)
    std::uint8_t pad0x436edf8[0x8];   // +0x436edf8..+0x436edff padding (no observed access)
    std::uint64_t f436ee00;   // +0x436ee00: std::uint64_t R  (R/W cited: 0xe84b2a2:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84b280_rax {
    void* f0;   // +0x00: void* R/W // vtable-call slot(s) slot 2,slot 7908494,slot 7908496,slot 7908497,slot 7908499,slot 7941268,slot 7941270,slot 8563868,slot 8563870,slot 8563872,slot 8563876  (R/W cited: 0xe84b3f5:W, 0xe84b3fc:R, 0xe84b410:R, 0xe84b496:W, 0xe84b49d:R, 0xe84b4b0:R)
    void* f8;   // +0x08: void* R // vtable-call slot(s) slot 7908494,slot 7908496,slot 7908497,slot 7908499,slot 7941268,slot 7941270,slot 8563868,slot 8563870,slot 8563872,slot 8563876  (R/W cited: 0xe84b3f1:R, 0xe84b492:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84b280_rbx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  (R/W cited: 0xe84b2e0:W, 0xe84b335:W, 0xe84b38a:W, 0xe84b3df:W, 0xe84b480:W, 0xe84b52c:W, 0xe84b581:W, 0xe84b5d2:W)
    std::uint64_t f10;   // +0x10: std::uint64_t W  (R/W cited: 0xe84b2e3:W, 0xe84b338:W, 0xe84b38d:W, 0xe84b3e2:W, 0xe84b483:W, 0xe84b52f:W, 0xe84b584:W, 0xe84b5d5:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84b280_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0xe84b603:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e84b280_rcx, f0) == 0x0, "sub_0xe84b280 rcx+0x0 field");
static_assert(offsetof(sub_e84b280_rcx, f3c56470) == 0x3c56470, "sub_0xe84b280 rcx+0x3c56470 field");
static_assert(offsetof(sub_e84b280_rcx, f3c56480) == 0x3c56480, "sub_0xe84b280 rcx+0x3c56480 field");
static_assert(offsetof(sub_e84b280_rcx, f3c56488) == 0x3c56488, "sub_0xe84b280 rcx+0x3c56488 field");
static_assert(offsetof(sub_e84b280_rcx, f3c56498) == 0x3c56498, "sub_0xe84b280 rcx+0x3c56498 field");
static_assert(offsetof(sub_e84b280_rcx, f3c964a0) == 0x3c964a0, "sub_0xe84b280 rcx+0x3c964a0 field");
static_assert(offsetof(sub_e84b280_rcx, f3c964b0) == 0x3c964b0, "sub_0xe84b280 rcx+0x3c964b0 field");
static_assert(offsetof(sub_e84b280_rcx, f3c964b8) == 0x3c964b8, "sub_0xe84b280 rcx+0x3c964b8 field");
static_assert(offsetof(sub_e84b280_rcx, f41564e0) == 0x41564e0, "sub_0xe84b280 rcx+0x41564e0 field");
static_assert(offsetof(sub_e84b280_rcx, f41564f0) == 0x41564f0, "sub_0xe84b280 rcx+0x41564f0 field");
static_assert(offsetof(sub_e84b280_rcx, f4156500) == 0x4156500, "sub_0xe84b280 rcx+0x4156500 field");
static_assert(offsetof(sub_e84b280_rcx, f4156520) == 0x4156520, "sub_0xe84b280 rcx+0x4156520 field");
static_assert(offsetof(sub_e84b280_rcx, f4156530) == 0x4156530, "sub_0xe84b280 rcx+0x4156530 field");
static_assert(offsetof(sub_e84b280_rcx, f4156540) == 0x4156540, "sub_0xe84b280 rcx+0x4156540 field");
static_assert(offsetof(sub_e84b280_rcx, f4165e80) == 0x4165e80, "sub_0xe84b280 rcx+0x4165e80 field");
static_assert(offsetof(sub_e84b280_rcx, f4165e90) == 0x4165e90, "sub_0xe84b280 rcx+0x4165e90 field");
static_assert(offsetof(sub_e84b280_rcx, f4165e98) == 0x4165e98, "sub_0xe84b280 rcx+0x4165e98 field");
static_assert(offsetof(sub_e84b280_rcx, f4165ea8) == 0x4165ea8, "sub_0xe84b280 rcx+0x4165ea8 field");
static_assert(offsetof(sub_e84b280_rcx, f436edf0) == 0x436edf0, "sub_0xe84b280 rcx+0x436edf0 field");
static_assert(offsetof(sub_e84b280_rcx, f436ee00) == 0x436ee00, "sub_0xe84b280 rcx+0x436ee00 field");
static_assert(sizeof(sub_e84b280_rcx) >= 0x436ee08, "sub_0xe84b280 rcx sizeof lower bound");

static_assert(offsetof(sub_e84b280_rax, f0) == 0x0, "sub_0xe84b280 rax+0x0 field");
static_assert(offsetof(sub_e84b280_rax, f8) == 0x8, "sub_0xe84b280 rax+0x8 field");
static_assert(sizeof(sub_e84b280_rax) >= 0x10, "sub_0xe84b280 rax sizeof lower bound");

static_assert(offsetof(sub_e84b280_rbx, f0) == 0x0, "sub_0xe84b280 rbx+0x0 field");
static_assert(offsetof(sub_e84b280_rbx, f10) == 0x10, "sub_0xe84b280 rbx+0x10 field");
static_assert(sizeof(sub_e84b280_rbx) >= 0x18, "sub_0xe84b280 rbx sizeof lower bound");

static_assert(offsetof(sub_e84b280_rsp, f20) == 0x20, "sub_0xe84b280 rsp+0x20 field");
static_assert(sizeof(sub_e84b280_rsp) >= 0x28, "sub_0xe84b280 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): argument rcx = object pointer `self`, edx low byte is
// stored to edi then di/edx is used as a counter across all sub_0xe84b603 callsites.
// Returns rax = self.
uintptr_t sub_e84b280(void* self);

extern "C" void sub_e935700(void* ptr, std::uint32_t size);
extern "C" uintptr_t sub_e84b0d0(void* obj, void* unk);
extern "C" uintptr_t sub_e807b00(void* self);

} // namespace native::helpers
