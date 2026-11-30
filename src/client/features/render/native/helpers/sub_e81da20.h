#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e81da20, reverse-engineered from the disassembly
// of [0xe81da20, 0xe81de32), Minecraft Windows 1.26.62.01. [proven] offsets/widths
// come straight from the instruction operands; field NAMES and MEANINGS are the
// lifter's choice (kept as f<hex> here). One struct per base register that is
// dereferenced with a field offset. The struct is packed (#pragma pack(1)) so
// every declared field sits exactly at its observed offset and offsetof() matches
// it. sizeof is a lower bound, not an exact size.

// Struct for base register rcx/rsi (the `self` / this argument) [proven base]
// rcx is copied to rsi at 0xe81da20; every [rsi+off] access below targets this
// struct. Offsets observed: 0x00,0x08,0x28,0x38,0x40,0x60,0x80,0x88,0x98,0xa0,
// 0xa8..0xf30 (subobjects passed to sub_e80ef60), 0x11e8,0x1208,0x1228,0x1248,
// 0x2250,0x2260.
#pragma pack(push, 1)
struct sub_e81da20_rcx {
    void* f0;     // +0x00: void* R  (0xe81dd1c:R) - object pointer, vtable[2] called on it, then zeroed
    void* f8;     // +0x08: void* R  (0xe81dcef:R) - passed as rdx to allocator vtable[1]
    std::uint8_t pad0x10[0x18];   // +0x10..+0x27 padding (no observed access)
    void* f28;    // +0x28: void* R/W (0xe81ddc5:R; zeroed in 0xe81ddf6 block)
    std::uint8_t pad0x30[0x8];   // +0x30..+0x37 padding (no observed access)
    std::uint64_t f38;   // +0x38: std::uint64_t R/W (0xe81ddce:R; zeroed in 0xe81ddf6 block)
    std::uint8_t f40;    // +0x40: std::uint8_t R  (0xe81db50:R - address passed to sub_e8041a0)
    std::uint8_t pad0x41[0x1f];   // +0x41..+0x5f padding (no observed access)
    std::uint8_t f60;    // +0x60: std::uint8_t R  (0xe81db5d:R - address passed to sub_e8041a0)
    std::uint8_t pad0x61[0x1f];   // +0x61..+0x7f padding (no observed access)
    void* f80;    // +0x80: void* R/W (0xe81daf9:R, 0xe81db13:W) - vtable[2] called then zeroed
    void* f88;    // +0x88: void* R/W (0xe81db1e:R, 0xe81db38:W) - vtable[2] called then zeroed
    std::uint8_t pad0x90[0x8];   // +0x90..+0x97 padding (no observed access)
    std::uint64_t f98;   // +0x98: std::uint64_t R  (0xe81da8d:R - passed as rdx to allocator vtable[1])
    std::uint64_t fa0;   // +0xa0: std::uint64_t R  (0xe81dac9:R - passed as rdx to allocator vtable[1])
    // 0xa8..0xf30: 32 subobjects of 0x78 bytes each, passed to sub_e80ef60
    std::uint8_t fA8;    // +0xa8: std::uint8_t R  (0xe81db43:R - address passed to sub_e80ef60)
    std::uint8_t pad0xa9[0x77];   // +0xa9..+0x11f padding
    std::uint8_t f120;   // +0x120: std::uint8_t R  (0xe81db50:R)
    std::uint8_t pad0x121[0x77];   // +0x121..+0x197 padding
    std::uint8_t f198;   // +0x198: std::uint8_t R  (0xe81db5d:R)
    std::uint8_t pad0x199[0x77];   // +0x199..+0x20f padding
    std::uint8_t f210;   // +0x210: std::uint8_t R  (0xe81db6a:R)
    std::uint8_t pad0x211[0x77];   // +0x211..+0x287 padding
    std::uint8_t f288;   // +0x288: std::uint8_t R  (0xe81db77:R)
    std::uint8_t pad0x289[0x77];   // +0x289..+0x2ff padding
    std::uint8_t f300;   // +0x300: std::uint8_t R  (0xe81db84:R)
    std::uint8_t pad0x301[0x77];   // +0x301..+0x377 padding
    std::uint8_t f378;   // +0x378: std::uint8_t R  (0xe81db91:R)
    std::uint8_t pad0x379[0x77];   // +0x379..+0x3ef padding
    std::uint8_t f3f0;   // +0x3f0: std::uint8_t R  (0xe81db9e:R)
    std::uint8_t pad0x3f1[0x77];   // +0x3f1..+0x467 padding
    std::uint8_t f468;   // +0x468: std::uint8_t R  (0xe81dbab:R)
    std::uint8_t pad0x469[0x77];   // +0x469..+0x4df padding
    std::uint8_t f4e0;   // +0x4e0: std::uint8_t R  (0xe81dbb8:R)
    std::uint8_t pad0x4e1[0x77];   // +0x4e1..+0x557 padding
    std::uint8_t f558;   // +0x558: std::uint8_t R  (0xe81dbc5:R)
    std::uint8_t pad0x559[0x77];   // +0x559..+0x5cf padding
    std::uint8_t f5d0;   // +0x5d0: std::uint8_t R  (0xe81dbd2:R)
    std::uint8_t pad0x5d1[0x77];   // +0x5d1..+0x647 padding
    std::uint8_t f648;   // +0x648: std::uint8_t R  (0xe81dbdf:R)
    std::uint8_t pad0x649[0x77];   // +0x649..+0x6bf padding
    std::uint8_t f6c0;   // +0x6c0: std::uint8_t R  (0xe81dbec:R)
    std::uint8_t pad0x6c1[0x77];   // +0x6c1..+0x737 padding
    std::uint8_t f738;   // +0x738: std::uint8_t R  (0xe81dbf9:R)
    std::uint8_t pad0x739[0x77];   // +0x739..+0x7af padding
    std::uint8_t f7b0;   // +0x7b0: std::uint8_t R  (0xe81dc06:R)
    std::uint8_t pad0x7b1[0x77];   // +0x7b1..+0x827 padding
    std::uint8_t f828;   // +0x828: std::uint8_t R  (0xe81dc13:R)
    std::uint8_t pad0x829[0x77];   // +0x829..+0x89f padding
    std::uint8_t f8a0;   // +0x8a0: std::uint8_t R  (0xe81dc20:R)
    std::uint8_t pad0x8a1[0x77];   // +0x8a1..+0x917 padding
    std::uint8_t f918;   // +0x918: std::uint8_t R  (0xe81dc2d:R)
    std::uint8_t pad0x919[0x77];   // +0x919..+0x98f padding
    std::uint8_t f990;   // +0x990: std::uint8_t R  (0xe81dc3a:R)
    std::uint8_t pad0x991[0x77];   // +0x991..+0xa07 padding
    std::uint8_t fa08;   // +0xa08: std::uint8_t R  (0xe81dc47:R)
    std::uint8_t pad0xa09[0x77];   // +0xa09..+0xa7f padding
    std::uint8_t fa80;   // +0xa80: std::uint8_t R  (0xe81dc54:R)
    std::uint8_t pad0xa81[0x77];   // +0xa81..+0xaf7 padding
    std::uint8_t faf8;   // +0xaf8: std::uint8_t R  (0xe81dc61:R)
    std::uint8_t pad0xaf9[0x77];   // +0xaf9..+0xb6f padding
    std::uint8_t fb70;   // +0xb70: std::uint8_t R  (0xe81dc6e:R)
    std::uint8_t pad0xb71[0x77];   // +0xb71..+0xbe7 padding
    std::uint8_t fbe8;   // +0xbe8: std::uint8_t R  (0xe81dc7b:R)
    std::uint8_t pad0xbe9[0x77];   // +0xbe9..+0xc5f padding
    std::uint8_t fc60;   // +0xc60: std::uint8_t R  (0xe81dc88:R)
    std::uint8_t pad0xc61[0x77];   // +0xc61..+0xcd7 padding
    std::uint8_t fcd8;   // +0xcd8: std::uint8_t R  (0xe81dc95:R)
    std::uint8_t pad0xcd9[0x77];   // +0xcd9..+0xd4f padding
    std::uint8_t fd50;   // +0xd50: std::uint8_t R  (0xe81dca2:R)
    std::uint8_t pad0xd51[0x77];   // +0xd51..+0xdc7 padding
    std::uint8_t fdc8;   // +0xdc8: std::uint8_t R  (0xe81dcaf:R)
    std::uint8_t pad0xdc9[0x77];   // +0xdc9..+0xe3f padding
    std::uint8_t fe40;   // +0xe40: std::uint8_t R  (0xe81dcbc:R)
    std::uint8_t pad0xe41[0x77];   // +0xe41..+0xeb7 padding
    std::uint8_t feb8;   // +0xeb8: std::uint8_t R  (0xe81dcc9:R)
    std::uint8_t pad0xeb9[0x77];   // +0xeb9..+0xf2f padding
    std::uint8_t fF30;   // +0xf30: std::uint8_t R  (0xe81dcd6:R)
    std::uint8_t pad0xf31[0x2b7];   // +0xf31..+0x11e7 padding (no observed access)
    void* f11e8;   // +0x11e8: void* R/W (0xe81da40:R base of 4-entry array, stride 0x20; entries zeroed)
    std::uint8_t pad0x11f0[0x18];   // +0x11f0..+0x1207 padding
    void* f1208;   // +0x1208: void* R/W (array element 1, zeroed)
    std::uint8_t pad0x1210[0x18];   // +0x1210..+0x1227 padding
    void* f1228;   // +0x1228: void* R/W (array element 2, zeroed)
    std::uint8_t pad0x1230[0x18];   // +0x1230..+0x1247 padding
    void* f1248;   // +0x1248: void* R/W (0xe81dd39:R, 0xe81dd53:W - array element 3 and direct access)
    std::uint8_t pad0x1250[0x1000];   // +0x1250..+0x224f padding (no observed access)
    void* f2250;   // +0x2250: void* R  (0xe81dd5e:R - heap buffer begin)
    std::uint8_t pad0x2258[0x8];   // +0x2258..+0x225f padding
    std::uint64_t f2260;   // +0x2260: std::uint64_t R  (0xe81dd6a:R - heap buffer end)
};
#pragma pack(pop)

static_assert(offsetof(sub_e81da20_rcx, f0) == 0x0, "sub_0xe81da20 rcx+0x0 field");
static_assert(offsetof(sub_e81da20_rcx, f8) == 0x8, "sub_0xe81da20 rcx+0x8 field");
static_assert(offsetof(sub_e81da20_rcx, f28) == 0x28, "sub_0xe81da20 rcx+0x28 field");
static_assert(offsetof(sub_e81da20_rcx, f38) == 0x38, "sub_0xe81da20 rcx+0x38 field");
static_assert(offsetof(sub_e81da20_rcx, f40) == 0x40, "sub_0xe81da20 rcx+0x40 field");
static_assert(offsetof(sub_e81da20_rcx, f60) == 0x60, "sub_0xe81da20 rcx+0x60 field");
static_assert(offsetof(sub_e81da20_rcx, f80) == 0x80, "sub_0xe81da20 rcx+0x80 field");
static_assert(offsetof(sub_e81da20_rcx, f88) == 0x88, "sub_0xe81da20 rcx+0x88 field");
static_assert(offsetof(sub_e81da20_rcx, f98) == 0x98, "sub_0xe81da20 rcx+0x98 field");
static_assert(offsetof(sub_e81da20_rcx, fa0) == 0xa0, "sub_0xe81da20 rcx+0xa0 field");
static_assert(offsetof(sub_e81da20_rcx, fA8) == 0xa8, "sub_0xe81da20 rcx+0xa8 field");
static_assert(offsetof(sub_e81da20_rcx, f120) == 0x120, "sub_0xe81da20 rcx+0x120 field");
static_assert(offsetof(sub_e81da20_rcx, f198) == 0x198, "sub_0xe81da20 rcx+0x198 field");
static_assert(offsetof(sub_e81da20_rcx, f210) == 0x210, "sub_0xe81da20 rcx+0x210 field");
static_assert(offsetof(sub_e81da20_rcx, f288) == 0x288, "sub_0xe81da20 rcx+0x288 field");
static_assert(offsetof(sub_e81da20_rcx, f300) == 0x300, "sub_0xe81da20 rcx+0x300 field");
static_assert(offsetof(sub_e81da20_rcx, f378) == 0x378, "sub_0xe81da20 rcx+0x378 field");
static_assert(offsetof(sub_e81da20_rcx, f3f0) == 0x3f0, "sub_0xe81da20 rcx+0x3f0 field");
static_assert(offsetof(sub_e81da20_rcx, f468) == 0x468, "sub_0xe81da20 rcx+0x468 field");
static_assert(offsetof(sub_e81da20_rcx, f4e0) == 0x4e0, "sub_0xe81da20 rcx+0x4e0 field");
static_assert(offsetof(sub_e81da20_rcx, f558) == 0x558, "sub_0xe81da20 rcx+0x558 field");
static_assert(offsetof(sub_e81da20_rcx, f5d0) == 0x5d0, "sub_0xe81da20 rcx+0x5d0 field");
static_assert(offsetof(sub_e81da20_rcx, f648) == 0x648, "sub_0xe81da20 rcx+0x648 field");
static_assert(offsetof(sub_e81da20_rcx, f6c0) == 0x6c0, "sub_0xe81da20 rcx+0x6c0 field");
static_assert(offsetof(sub_e81da20_rcx, f738) == 0x738, "sub_0xe81da20 rcx+0x738 field");
static_assert(offsetof(sub_e81da20_rcx, f7b0) == 0x7b0, "sub_0xe81da20 rcx+0x7b0 field");
static_assert(offsetof(sub_e81da20_rcx, f828) == 0x828, "sub_0xe81da20 rcx+0x828 field");
static_assert(offsetof(sub_e81da20_rcx, f8a0) == 0x8a0, "sub_0xe81da20 rcx+0x8a0 field");
static_assert(offsetof(sub_e81da20_rcx, f918) == 0x918, "sub_0xe81da20 rcx+0x918 field");
static_assert(offsetof(sub_e81da20_rcx, f990) == 0x990, "sub_0xe81da20 rcx+0x990 field");
static_assert(offsetof(sub_e81da20_rcx, fa08) == 0xa08, "sub_0xe81da20 rcx+0xa08 field");
static_assert(offsetof(sub_e81da20_rcx, fa80) == 0xa80, "sub_0xe81da20 rcx+0xa80 field");
static_assert(offsetof(sub_e81da20_rcx, faf8) == 0xaf8, "sub_0xe81da20 rcx+0xaf8 field");
static_assert(offsetof(sub_e81da20_rcx, fb70) == 0xb70, "sub_0xe81da20 rcx+0xb70 field");
static_assert(offsetof(sub_e81da20_rcx, fbe8) == 0xbe8, "sub_0xe81da20 rcx+0xbe8 field");
static_assert(offsetof(sub_e81da20_rcx, fc60) == 0xc60, "sub_0xe81da20 rcx+0xc60 field");
static_assert(offsetof(sub_e81da20_rcx, fcd8) == 0xcd8, "sub_0xe81da20 rcx+0xcd8 field");
static_assert(offsetof(sub_e81da20_rcx, fd50) == 0xd50, "sub_0xe81da20 rcx+0xd50 field");
static_assert(offsetof(sub_e81da20_rcx, fdc8) == 0xdc8, "sub_0xe81da20 rcx+0xdc8 field");
static_assert(offsetof(sub_e81da20_rcx, fe40) == 0xe40, "sub_0xe81da20 rcx+0xe40 field");
static_assert(offsetof(sub_e81da20_rcx, feb8) == 0xeb8, "sub_0xe81da20 rcx+0xeb8 field");
static_assert(offsetof(sub_e81da20_rcx, fF30) == 0xf30, "sub_0xe81da20 rcx+0xf30 field");
static_assert(offsetof(sub_e81da20_rcx, f11e8) == 0x11e8, "sub_0xe81da20 rcx+0x11e8 field");
static_assert(offsetof(sub_e81da20_rcx, f1208) == 0x1208, "sub_0xe81da20 rcx+0x1208 field");
static_assert(offsetof(sub_e81da20_rcx, f1228) == 0x1228, "sub_0xe81da20 rcx+0x1228 field");
static_assert(offsetof(sub_e81da20_rcx, f1248) == 0x1248, "sub_0xe81da20 rcx+0x1248 field");
static_assert(offsetof(sub_e81da20_rcx, f2250) == 0x2250, "sub_0xe81da20 rcx+0x2250 field");
static_assert(offsetof(sub_e81da20_rcx, f2260) == 0x2260, "sub_0xe81da20 rcx+0x2260 field");
static_assert(sizeof(sub_e81da20_rcx) >= 0x2268, "sub_0xe81da20 rcx sizeof lower bound");

// Signature (x64 Microsoft ABI). `this`/self arrives in rcx and is copied to rsi
// at 0xe81da20. The return value is rax at the `ret` (0xe81de17); on paths that
// reach the sub_e935700 call it is that call's result, otherwise rax is scratch
// left by a previous call and is not settled by the listing.
uintptr_t sub_e81da20(void* self);

} // namespace native::helpers
