#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e80dec0, reverse-engineered from the disassembly
// of [0xe80dec0, 0xe80ec6d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80dec0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 9,slot 16,slot 13284,slot 22908,slot 22909,slot 94208  (R/W cited: 0xe80df1a:R, 0xe80df61:R, 0xe80df85:R, 0xe80dfb0:R, 0xe80dff7:R, 0xe80e01b:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13288,slot 13289,slot 13290,slot 1649711,slot 1649712  (R/W cited: 0xe80e7b6:R, 0xe80e7cc:W)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13288,slot 13289,slot 13290,slot 1649711,slot 1649712  (R/W cited: 0xe80e7d4:R, 0xe80e7ea:W)
    std::uint8_t pad0x18[0x38];   // +0x18..+0x4f padding (no observed access)
    std::uint32_t f50;   // // +0x50: std::uint32_t W  (R/W cited: 0xe80e880:W)
    std::uint8_t f54;   // // +0x54: std::uint8_t R  (R/W cited: 0xe80ea2d:R)
    std::uint8_t f55;   // // +0x55: std::uint8_t R  (R/W cited: 0xe80e433:R, 0xe80e6cc:R)
    std::uint8_t pad0x56[0x2];   // +0x56..+0x57 padding (no observed access)
    void* f58;   // // +0x58: void* R/W // vtable-call slot(s) slot 11,slot 67,slot 68,slot 70,slot 128,slot 129,slot 1649711,slot 1649712  (R/W cited: 0xe80ea1c:R, 0xe80ea25:W)
    void* f60;   // // +0x60: void* R/W // vtable-call slot(s) slot 11,slot 12,slot 67,slot 68,slot 70,slot 128,slot 129,slot 1649711,slot 1649712  (R/W cited: 0xe80ea0b:R, 0xe80ea14:W)
    std::uint8_t pad0x68[0x198];   // +0x68..+0x1ff padding (no observed access)
    void* f200;   // // +0x200: void* R/W // vtable-call slot(s) slot 11,slot 12,slot 64,slot 67,slot 68,slot 70,slot 128,slot 129,slot 1649711,slot 1649712  (R/W cited: 0xe80e9e7:R, 0xe80ea00:W)
    void* f208;   // // +0x208: void* R/W // vtable-call slot(s) slot 11,slot 12,slot 64,slot 65,slot 67,slot 68,slot 70,slot 128,slot 129,slot 1649711,slot 1649712  (R/W cited: 0xe80e9c3:R, 0xe80e9dc:W)
    void* f210;   // // +0x210: void* R/W // vtable-call slot(s) slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 128,slot 129,slot 1649711,slot 1649712  (R/W cited: 0xe80e99f:R, 0xe80e9b8:W)
    void* f218;   // // +0x218: void* R // vtable-call slot(s) slot 1649711,slot 1649712  (R/W cited: 0xe80eaec:R)
    void* f220;   // // +0x220: void* R // vtable-call slot(s) slot 67,slot 1649711,slot 1649712  (R/W cited: 0xe80eae0:R)
    std::uint8_t pad0x228[0x8];   // +0x228..+0x22f padding (no observed access)
    void* f230;   // // +0x230: void* R/W // vtable-call slot(s) slot 67,slot 68,slot 70,slot 1649711,slot 1649712  (R/W cited: 0xe80eac9:R, 0xe80ead5:W)
    void* f238;   // // +0x238: void* R/W // vtable-call slot(s) slot 16  (R/W cited: 0xe80e214:R, 0xe80e358:R, 0xe80e35f:W)
    void* f240;   // // +0x240: void* R // vtable-call slot(s) slot 0,slot 2,slot 5,slot 94208  (R/W cited: 0xe80e21b:R, 0xe80e490:R, 0xe80e4f9:R, 0xe80e910:R, 0xe80e991:R)
    void* f248;   // // +0x248: void* R/W // vtable-call slot(s) slot 0,slot 16  (R/W cited: 0xe80e222:R, 0xe80e29c:R, 0xe80e2dc:R, 0xe80e351:W, 0xe80e500:R, 0xe80e57c:R, 0xe80e5bc:R, 0xe80e631:W, 0xe80e917:R, 0xe80e998:W)
    std::uint8_t pad0x250[0x8];   // +0x250..+0x257 padding (no observed access)
    void* f258;   // // +0x258: void* R/W // vtable-call slot(s) slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 128,slot 129,slot 1649711,slot 1649712  (R/W cited: 0xe80e8cf:R, 0xe80e8e8:W)
    void* f260;   // // +0x260: void* R/W // vtable-call slot(s) slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 76,slot 128,slot 129,slot 1649711,slot 1649712  (R/W cited: 0xe80e8f3:R, 0xe80e905:W)
    std::uint8_t pad0x268[0x68];   // +0x268..+0x2cf padding (no observed access)
    void* f2d0;   // // +0x2d0: void* R/W // vtable-call slot(s) slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 1649711,slot 1649712  (R/W cited: 0xe80e85e:R, 0xe80e875:W)
    void* f2d8;   // // +0x2d8: void* R/W // vtable-call slot(s) slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 91,slot 128,slot 129,slot 1649711,slot 1649712  (R/W cited: 0xe80e8ab:R, 0xe80e8c4:W)
    void* f2e0;   // // +0x2e0: void* R/W // vtable-call slot(s) slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 91,slot 92,slot 128,slot 129,slot 1649711,slot 1649712  (R/W cited: 0xe80e887:R, 0xe80e8a0:W)
    std::uint8_t pad0x2e8[0x118];   // +0x2e8..+0x3ff padding (no observed access)
    void* f400;   // // +0x400: void* R/W // vtable-call slot(s) slot 67,slot 68,slot 70,slot 128,slot 129,slot 1649711,slot 1649712  (R/W cited: 0xe80dedd:R, 0xe80ea33:R, 0xe80eaa5:R, 0xe80eabe:W)
    void* f408;   // // +0x408: void* R/W // vtable-call slot(s) slot 67,slot 68,slot 70,slot 128,slot 129,slot 1649711,slot 1649712  (R/W cited: 0xe80ea81:R, 0xe80ea9a:W)
    std::uint8_t pad0x410[0x7820];   // +0x410..+0x7c2f padding (no observed access)
    void* f7c30;   // // +0x7c30: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 71,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 3974,slot 3975,slot 3990,slot 3991,slot 13281,slot 13282,slot 13283,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 13291,slot 13292,slot 13293,slot 13315,slot 504853,slot 504854,slot 504863,slot 1649711,slot 1649712  (R/W cited: 0xe80df13:R, 0xe80df49:R, 0xe80df79:R, 0xe80df92:W)
    void* f7c38;   // // +0x7c38: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 71,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 3974,slot 3975,slot 3990,slot 3991,slot 13281,slot 13282,slot 13283,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 13291,slot 13292,slot 13293,slot 13315,slot 504853,slot 504854,slot 504863,slot 1649711,slot 1649712  (R/W cited: 0xe80df55:R, 0xe80df6e:W)
    std::uint8_t pad0x7c40[0x70];   // +0x7c40..+0x7caf padding (no observed access)
    void* f7cb0;   // // +0x7cb0: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 71,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 3990,slot 3991,slot 13281,slot 13282,slot 13283,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 13291,slot 13292,slot 13293,slot 13315,slot 504853,slot 504854,slot 504863,slot 1649711,slot 1649712  (R/W cited: 0xe80dfa4:R, 0xe80dfdf:R, 0xe80e00f:R, 0xe80e028:W)
    void* f7cb8;   // // +0x7cb8: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 71,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 3990,slot 3991,slot 13281,slot 13282,slot 13283,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 13291,slot 13292,slot 13293,slot 13315,slot 504853,slot 504854,slot 504863,slot 1649711,slot 1649712  (R/W cited: 0xe80dfeb:R, 0xe80e004:W)
    std::uint8_t pad0x7cc0[0x12248];   // +0x7cc0..+0x19f07 padding (no observed access)
    void* f19f08;   // // +0x19f08: void* R // vtable-call slot(s) slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13282,slot 13283,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 1649711,slot 1649712  (R/W cited: 0xe80e6d6:R, 0xe80e6ea:R)
    void* f19f10;   // // +0x19f10: void* R // vtable-call slot(s) slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13283,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 1649711,slot 1649712  (R/W cited: 0xe80e6f6:R, 0xe80e70a:R)
    void* f19f18;   // // +0x19f18: void* R // vtable-call slot(s) slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 1649711,slot 1649712  (R/W cited: 0xe80e716:R, 0xe80e72a:R)
    void* f19f20;   // // +0x19f20: void* R // vtable-call slot(s) slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13281,slot 13282,slot 13283,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 13291,slot 13315,slot 504853,slot 504863,slot 1649711,slot 1649712  (R/W cited: 0xe80e426:R, 0xe80e736:R, 0xe80e74a:R)
    void* f19f28;   // // +0x19f28: void* R // vtable-call slot(s) slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 1649711,slot 1649712  (R/W cited: 0xe80e756:R, 0xe80e76a:R)
    void* f19f30;   // // +0x19f30: void* R // vtable-call slot(s) slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13287,slot 13288,slot 13289,slot 13290,slot 1649711,slot 1649712  (R/W cited: 0xe80e776:R, 0xe80e78a:R)
    void* f19f38;   // // +0x19f38: void* R // vtable-call slot(s) slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13288,slot 13289,slot 13290,slot 1649711,slot 1649712  (R/W cited: 0xe80e796:R, 0xe80e7aa:R)
    void* f19f40;   // // +0x19f40: void* R/W // vtable-call slot(s) slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13288,slot 13289,slot 13290,slot 1649711,slot 1649712  (R/W cited: 0xe80e7f2:R, 0xe80e80b:W)
    void* f19f48;   // // +0x19f48: void* R/W // vtable-call slot(s) slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13289,slot 13290,slot 1649711,slot 1649712  (R/W cited: 0xe80e816:R, 0xe80e82f:W)
    void* f19f50;   // // +0x19f50: void* R/W // vtable-call slot(s) slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13290,slot 1649711,slot 1649712  (R/W cited: 0xe80e83a:R, 0xe80e853:W)
    void* f19f58;   // // +0x19f58: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 4,slot 5,slot 7,slot 22908,slot 22909,slot 94208  (R/W cited: 0xe80e033:R, 0xe80e045:W, 0xe80e681:R)
    void* f19f60;   // // +0x19f60: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 16,slot 22908,slot 22909,slot 94208  (R/W cited: 0xe80e3a1:R, 0xe80e3e8:R)
    void* f19f68;   // // +0x19f68: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xe80e3a8:R, 0xe80e3ef:W)
    std::uint8_t pad0x19f70[0xa8];   // +0x19f70..+0x1a017 padding (no observed access)
    void* f1a018;   // // +0x1a018: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 16,slot 22908,slot 22909,slot 94208  (R/W cited: 0xe80e479:R)
    void* f1a020;   // // +0x1a020: void* R/W (qword compare/store cited 0xe80e480:R, 0xe80e489:W)
    std::uint8_t pad0x1a028[0x3c0008];   // +0x1a028..+0x3da02f padding (no observed access)
    std::uint8_t f3da030;   // // +0x3da030: std::uint8_t R  (R/W cited: 0xe80e4b6:R)
    std::uint8_t pad0x3da031[0x77];   // +0x3da031..+0x3da0a7 padding (no observed access)
    void* f3da0a8;   // // +0x3da0a8: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 16,slot 22908,slot 22909,slot 94208  (R/W cited: 0xe80e3f6:R, 0xe80e444:R, 0xe80e461:R, 0xe80e470:R)
    void* f3da0b0;   // // +0x3da0b0: void* R // vtable-call slot(s) slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13281,slot 13282,slot 13283,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 13291,slot 13315,slot 504853,slot 504863,slot 1649711,slot 1649712  (R/W cited: 0xe80e3fd:R, 0xe80e413:R)
    std::uint8_t pad0x3da0b8[0x40];   // +0x3da0b8..+0x3da0f7 padding (no observed access)
    void* f3da0f8;   // // +0x3da0f8: void* R/W  (R/W cited: 0xe80e4f2:R, 0xe80e638:R, 0xe80e63f:W)
    std::uint8_t pad0x3da100[0x1a0000];   // +0x3da100..+0x57a0ff padding (no observed access)
    std::uint8_t f57a100;   // // +0x57a100: std::uint8_t R  (R/W cited: 0xe80e4e6:R)
    std::uint8_t pad0x57a101[0x77];   // +0x57a101..+0x57a177 padding (no observed access)
    std::uint8_t f57a178;   // // +0x57a178: std::uint8_t R  (R/W cited: 0xe80e4c2:R)
    std::uint8_t pad0x57a179[0x3bffff];   // +0x57a179..+0x93a177 padding (no observed access)
    std::uint8_t f93a178;   // // +0x93a178: std::uint8_t R  (R/W cited: 0xe80e0b5:R)
    std::uint8_t pad0x93a179[0x77fff];   // +0x93a179..+0x9b2177 padding (no observed access)
    std::uint8_t f9b2178;   // // +0x9b2178: std::uint8_t R  (R/W cited: 0xe80e0d6:R)
    std::uint8_t pad0x9b2179[0x7ffff];   // +0x9b2179..+0xa32177 padding (no observed access)
    std::uint8_t fa32178;   // // +0xa32178: std::uint8_t R  (R/W cited: 0xe80e0f6:R)
    std::uint8_t pad0xa32179[0x1abfff];   // +0xa32179..+0xbde177 padding (no observed access)
    std::uint8_t fbde178;   // // +0xbde178: std::uint8_t R  (R/W cited: 0xe80eb20:R, 0xe80eb8f:R)
    std::uint8_t pad0xbde179[0xb7fff];   // +0xbde179..+0xc96177 padding (no observed access)
    void* fc96178;   // // +0xc96178: void* R // vtable-call slot(s) slot 0,slot 94208  (R/W cited: 0xe80ebd4:R)
    void* fc96180;   // // +0xc96180: void* R // vtable-call slot(s) slot 0,slot 94208  (R/W cited: 0xe80e203:R, 0xe80eb32:R)
    std::uint8_t pad0xc96188[0x8];   // +0xc96188..+0xc9618f padding (no observed access)
    std::uint8_t fc96190;   // // +0xc96190: std::uint8_t R  (R/W cited: 0xe80eba7:R)
    std::uint8_t pad0xc96191[0x330d7];   // +0xc96191..+0xcc9267 padding (no observed access)
    std::uint8_t fcc9268;   // // +0xcc9268: std::uint8_t R  (R/W cited: 0xe80deee:R, 0xe80e6c0:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80dec0_r14 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 22908,slot 22909,slot 94208  (R/W cited: 0xe80e5f2:R, 0xe80e61a:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0xe80e5c8:R)
    std::uint8_t pad0x41[0x3f];   // +0x41..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 16,slot 22908,slot 22909,slot 94208  (R/W cited: 0xe80e2b0:R, 0xe80e510:R, 0xe80e558:W, 0xe80e597:W)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0xe80e52a:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80dec0_r15 {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 22908,slot 22909,slot 94208  (R/W cited: 0xe80e590:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80dec0_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 11,slot 12,slot 16,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13281,slot 13282,slot 13283,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 22908,slot 22909,slot 94208,slot 1649711,slot 1649712  (R/W cited: 0xe80e1b5:R, 0xe80e454:R, 0xe80e49c:RW, 0xe80e4cc:RW, 0xe80e50c:RW, 0xe80e6a9:R, 0xe80e6b1:R, 0xe80e92d:RW, 0xe80ea3d:R, 0xe80eb19:RW, 0xe80ebdb:R, 0xe80ebfd:RW)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 11,slot 12,slot 16,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13281,slot 13282,slot 13283,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 13291,slot 13292,slot 13293,slot 13315,slot 22908,slot 22909,slot 94208,slot 504853,slot 504854,slot 504863,slot 1649711,slot 1649712  (R/W cited: 0xe80e167:R, 0xe80e1da:R, 0xe80e36f:R, 0xe80e37d:R, 0xe80e64f:R, 0xe80e65d:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 9,slot 16,slot 13284,slot 22908,slot 22909,slot 94208  (R/W cited: 0xe80df64:R, 0xe80df88:R, 0xe80dffa:R, 0xe80e01e:R, 0xe80e09d:R, 0xe80e457:R, 0xe80e6b4:R, 0xe80e7c2:R, 0xe80e7e0:R, 0xe80e801:R, 0xe80e825:R, 0xe80e849:R, 0xe80e896:R, 0xe80e8ba:R, 0xe80e8de:R, 0xe80e9ae:R, 0xe80e9d2:R, 0xe80e9f6:R, 0xe80ea77:R, 0xe80ea90:R, 0xe80eab4:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 16,slot 22908,slot 22909,slot 94208  (R/W cited: 0xe80e315:R, 0xe80e33d:R, 0xe80e5f5:R, 0xe80e61d:R, 0xe80e955:R, 0xe80e97d:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 2,slot 94208  (R/W cited: 0xe80ea5c:R)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 11,slot 12,slot 16,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13281,slot 13282,slot 13283,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 13291,slot 13292,slot 13293,slot 13315,slot 22908,slot 22909,slot 94208,slot 504853,slot 504854,slot 504863,slot 1649711,slot 1649712  (R/W cited: 0xe80e379:R, 0xe80e386:R, 0xe80e659:R, 0xe80e666:R)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 71,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13281,slot 13282,slot 13283,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 13291,slot 13292,slot 13293,slot 13315,slot 504853,slot 504854,slot 504863,slot 1649711,slot 1649712  (R/W cited: 0xe80e303:R, 0xe80e31f:W, 0xe80e5e3:R, 0xe80e5ff:W, 0xe80e943:R, 0xe80e95f:W)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 9,slot 16,slot 13284,slot 22908,slot 22909,slot 94208  (R/W cited: 0xe80df1d:R, 0xe80dfb3:R)
    std::uint8_t pad0x50[0x5];   // +0x50..+0x54 padding (no observed access)
    std::uint8_t f55;   // // +0x55: std::uint8_t R  (R/W cited: 0xe80df41:R, 0xe80dfd7:R)
    std::uint8_t pad0x56[0x2a];   // +0x56..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 22908,slot 22909,slot 94208  (R/W cited: 0xe80e54c:R)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0xe80e5d0:R)
    std::uint8_t pad0x89[0x19e97];   // +0x89..+0x19f1f padding (no observed access)
    void* f19f20;   // // +0x19f20: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 11,slot 12,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 71,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 3974,slot 3975,slot 3990,slot 3991,slot 13281,slot 13282,slot 13283,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 13291,slot 13292,slot 13293,slot 13315,slot 504853,slot 504854,slot 504863,slot 1649711,slot 1649712  (R/W cited: 0xe80df34:R, 0xe80dfca:R)
    std::uint8_t pad0x19f28[0x12cb8];   // +0x19f28..+0x2cbdf padding (no observed access)
    std::uint64_t f2cbe0;   // // +0x2cbe0: std::uint64_t R  (R/W cited: 0xe80e688:R)
    std::uint64_t f2cbe8;   // // +0x2cbe8: std::uint64_t R  (R/W cited: 0xe80e68f:R)
    std::uint8_t pad0x2cbf0[0x8b410];   // +0x2cbf0..+0xb7fff padding (no observed access)
    void* fb8000;   // // +0xb8000: void* R // vtable-call slot(s) slot 94208  (R/W cited: 0xe80ec07:R, 0xe80ec20:R, 0xe80ec27:R, 0xe80ec2e:R, 0xe80ec35:R, 0xe80ec3c:R, 0xe80ec43:R, 0xe80ec4a:R, 0xe80ec58:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80dec0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xe80ded5:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80dec0_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 16,slot 22908,slot 22909,slot 94208  (R/W cited: 0xe80e312:R, 0xe80e33a:R, 0xe80e3c9:R, 0xe80e7bf:R, 0xe80e7dd:R, 0xe80e7fe:R, 0xe80e822:R, 0xe80e846:R, 0xe80e893:R, 0xe80e8b7:R, 0xe80e8db:R, 0xe80e952:R, 0xe80e97a:R, 0xe80e9ab:R, 0xe80e9cf:R, 0xe80e9f3:R, 0xe80ea3a:R, 0xe80ea59:R, 0xe80ea74:R, 0xe80ea8d:R, 0xe80eab1:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0xe80e2e8:R)
    std::uint8_t pad0x41[0x3f];   // +0x41..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R/W  (R/W cited: 0xe80e230:R, 0xe80e278:W, 0xe80e2b7:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0xe80e24a:R, 0xe80e930:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80dec0_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 11,slot 12,slot 16,slot 64,slot 65,slot 66,slot 67,slot 68,slot 70,slot 71,slot 72,slot 73,slot 75,slot 76,slot 90,slot 91,slot 92,slot 128,slot 129,slot 13281,slot 13282,slot 13283,slot 13284,slot 13285,slot 13286,slot 13287,slot 13288,slot 13289,slot 13290,slot 13291,slot 13292,slot 13293,slot 13315,slot 22908,slot 22909,slot 94208,slot 504853,slot 504854,slot 504863,slot 1649711,slot 1649712  (R/W cited: 0xe80e09a:R, 0xe80e164:R, 0xe80e1a9:R, 0xe80e1d7:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0xe80e1ac:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xe80e1bd:R)
    std::uint8_t pad0x20[0x60];   // +0x20..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 16,slot 22908,slot 22909,slot 94208  (R/W cited: 0xe80e26c:R)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0xe80e2f0:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80dec0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe80e173:W, 0xe80e1e6:W)
    std::uint32_t f28;   // // +0x28: std::uint32_t W  (R/W cited: 0xe80e16b:W, 0xe80e1de:W)
    std::uint8_t pad0x2c[0x14];   // +0x2c..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0xe80ded0:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e80dec0_rcx, f0) == 0x0, "sub_0xe80dec0 rcx+0x0 field");
static_assert(offsetof(sub_e80dec0_rcx, f8) == 0x8, "sub_0xe80dec0 rcx+0x8 field");
static_assert(offsetof(sub_e80dec0_rcx, f10) == 0x10, "sub_0xe80dec0 rcx+0x10 field");
static_assert(offsetof(sub_e80dec0_rcx, f50) == 0x50, "sub_0xe80dec0 rcx+0x50 field");
static_assert(offsetof(sub_e80dec0_rcx, f54) == 0x54, "sub_0xe80dec0 rcx+0x54 field");
static_assert(offsetof(sub_e80dec0_rcx, f55) == 0x55, "sub_0xe80dec0 rcx+0x55 field");
static_assert(offsetof(sub_e80dec0_rcx, f58) == 0x58, "sub_0xe80dec0 rcx+0x58 field");
static_assert(offsetof(sub_e80dec0_rcx, f60) == 0x60, "sub_0xe80dec0 rcx+0x60 field");
static_assert(offsetof(sub_e80dec0_rcx, f200) == 0x200, "sub_0xe80dec0 rcx+0x200 field");
static_assert(offsetof(sub_e80dec0_rcx, f208) == 0x208, "sub_0xe80dec0 rcx+0x208 field");
static_assert(offsetof(sub_e80dec0_rcx, f210) == 0x210, "sub_0xe80dec0 rcx+0x210 field");
static_assert(offsetof(sub_e80dec0_rcx, f218) == 0x218, "sub_0xe80dec0 rcx+0x218 field");
static_assert(offsetof(sub_e80dec0_rcx, f220) == 0x220, "sub_0xe80dec0 rcx+0x220 field");
static_assert(offsetof(sub_e80dec0_rcx, f230) == 0x230, "sub_0xe80dec0 rcx+0x230 field");
static_assert(offsetof(sub_e80dec0_rcx, f238) == 0x238, "sub_0xe80dec0 rcx+0x238 field");
static_assert(offsetof(sub_e80dec0_rcx, f240) == 0x240, "sub_0xe80dec0 rcx+0x240 field");
static_assert(offsetof(sub_e80dec0_rcx, f248) == 0x248, "sub_0xe80dec0 rcx+0x248 field");
static_assert(offsetof(sub_e80dec0_rcx, f258) == 0x258, "sub_0xe80dec0 rcx+0x258 field");
static_assert(offsetof(sub_e80dec0_rcx, f260) == 0x260, "sub_0xe80dec0 rcx+0x260 field");
static_assert(offsetof(sub_e80dec0_rcx, f2d0) == 0x2d0, "sub_0xe80dec0 rcx+0x2d0 field");
static_assert(offsetof(sub_e80dec0_rcx, f2d8) == 0x2d8, "sub_0xe80dec0 rcx+0x2d8 field");
static_assert(offsetof(sub_e80dec0_rcx, f2e0) == 0x2e0, "sub_0xe80dec0 rcx+0x2e0 field");
static_assert(offsetof(sub_e80dec0_rcx, f400) == 0x400, "sub_0xe80dec0 rcx+0x400 field");
static_assert(offsetof(sub_e80dec0_rcx, f408) == 0x408, "sub_0xe80dec0 rcx+0x408 field");
static_assert(offsetof(sub_e80dec0_rcx, f7c30) == 0x7c30, "sub_0xe80dec0 rcx+0x7c30 field");
static_assert(offsetof(sub_e80dec0_rcx, f7c38) == 0x7c38, "sub_0xe80dec0 rcx+0x7c38 field");
static_assert(offsetof(sub_e80dec0_rcx, f7cb0) == 0x7cb0, "sub_0xe80dec0 rcx+0x7cb0 field");
static_assert(offsetof(sub_e80dec0_rcx, f7cb8) == 0x7cb8, "sub_0xe80dec0 rcx+0x7cb8 field");
static_assert(offsetof(sub_e80dec0_rcx, f19f08) == 0x19f08, "sub_0xe80dec0 rcx+0x19f08 field");
static_assert(offsetof(sub_e80dec0_rcx, f19f10) == 0x19f10, "sub_0xe80dec0 rcx+0x19f10 field");
static_assert(offsetof(sub_e80dec0_rcx, f19f18) == 0x19f18, "sub_0xe80dec0 rcx+0x19f18 field");
static_assert(offsetof(sub_e80dec0_rcx, f19f20) == 0x19f20, "sub_0xe80dec0 rcx+0x19f20 field");
static_assert(offsetof(sub_e80dec0_rcx, f19f28) == 0x19f28, "sub_0xe80dec0 rcx+0x19f28 field");
static_assert(offsetof(sub_e80dec0_rcx, f19f30) == 0x19f30, "sub_0xe80dec0 rcx+0x19f30 field");
static_assert(offsetof(sub_e80dec0_rcx, f19f38) == 0x19f38, "sub_0xe80dec0 rcx+0x19f38 field");
static_assert(offsetof(sub_e80dec0_rcx, f19f40) == 0x19f40, "sub_0xe80dec0 rcx+0x19f40 field");
static_assert(offsetof(sub_e80dec0_rcx, f19f48) == 0x19f48, "sub_0xe80dec0 rcx+0x19f48 field");
static_assert(offsetof(sub_e80dec0_rcx, f19f50) == 0x19f50, "sub_0xe80dec0 rcx+0x19f50 field");
static_assert(offsetof(sub_e80dec0_rcx, f19f58) == 0x19f58, "sub_0xe80dec0 rcx+0x19f58 field");
static_assert(offsetof(sub_e80dec0_rcx, f19f60) == 0x19f60, "sub_0xe80dec0 rcx+0x19f60 field");
static_assert(offsetof(sub_e80dec0_rcx, f19f68) == 0x19f68, "sub_0xe80dec0 rcx+0x19f68 field");
static_assert(offsetof(sub_e80dec0_rcx, f1a018) == 0x1a018, "sub_0xe80dec0 rcx+0x1a018 field");
static_assert(offsetof(sub_e80dec0_rcx, f1a020) == 0x1a020, "sub_0xe80dec0 rcx+0x1a020 field");
static_assert(offsetof(sub_e80dec0_rcx, f3da030) == 0x3da030, "sub_0xe80dec0 rcx+0x3da030 field");
static_assert(offsetof(sub_e80dec0_rcx, f3da0a8) == 0x3da0a8, "sub_0xe80dec0 rcx+0x3da0a8 field");
static_assert(offsetof(sub_e80dec0_rcx, f3da0b0) == 0x3da0b0, "sub_0xe80dec0 rcx+0x3da0b0 field");
static_assert(offsetof(sub_e80dec0_rcx, f3da0f8) == 0x3da0f8, "sub_0xe80dec0 rcx+0x3da0f8 field");
static_assert(offsetof(sub_e80dec0_rcx, f57a100) == 0x57a100, "sub_0xe80dec0 rcx+0x57a100 field");
static_assert(offsetof(sub_e80dec0_rcx, f57a178) == 0x57a178, "sub_0xe80dec0 rcx+0x57a178 field");
static_assert(offsetof(sub_e80dec0_rcx, f93a178) == 0x93a178, "sub_0xe80dec0 rcx+0x93a178 field");
static_assert(offsetof(sub_e80dec0_rcx, f9b2178) == 0x9b2178, "sub_0xe80dec0 rcx+0x9b2178 field");
static_assert(offsetof(sub_e80dec0_rcx, fa32178) == 0xa32178, "sub_0xe80dec0 rcx+0xa32178 field");
static_assert(offsetof(sub_e80dec0_rcx, fbde178) == 0xbde178, "sub_0xe80dec0 rcx+0xbde178 field");
static_assert(offsetof(sub_e80dec0_rcx, fc96178) == 0xc96178, "sub_0xe80dec0 rcx+0xc96178 field");
static_assert(offsetof(sub_e80dec0_rcx, fc96180) == 0xc96180, "sub_0xe80dec0 rcx+0xc96180 field");
static_assert(offsetof(sub_e80dec0_rcx, fc96190) == 0xc96190, "sub_0xe80dec0 rcx+0xc96190 field");
static_assert(offsetof(sub_e80dec0_rcx, fcc9268) == 0xcc9268, "sub_0xe80dec0 rcx+0xcc9268 field");
static_assert(sizeof(sub_e80dec0_rcx) >= 0xcc9269, "sub_0xe80dec0 rcx sizeof lower bound");

static_assert(offsetof(sub_e80dec0_r14, f0) == 0x0, "sub_0xe80dec0 r14+0x0 field");
static_assert(offsetof(sub_e80dec0_r14, f40) == 0x40, "sub_0xe80dec0 r14+0x40 field");
static_assert(offsetof(sub_e80dec0_r14, f80) == 0x80, "sub_0xe80dec0 r14+0x80 field");
static_assert(offsetof(sub_e80dec0_r14, f88) == 0x88, "sub_0xe80dec0 r14+0x88 field");
static_assert(sizeof(sub_e80dec0_r14) >= 0x89, "sub_0xe80dec0 r14 sizeof lower bound");

static_assert(offsetof(sub_e80dec0_r15, f80) == 0x80, "sub_0xe80dec0 r15+0x80 field");
static_assert(sizeof(sub_e80dec0_r15) >= 0x88, "sub_0xe80dec0 r15 sizeof lower bound");

static_assert(offsetof(sub_e80dec0_rax, f0) == 0x0, "sub_0xe80dec0 rax+0x0 field");
static_assert(offsetof(sub_e80dec0_rax, f8) == 0x8, "sub_0xe80dec0 rax+0x8 field");
static_assert(offsetof(sub_e80dec0_rax, f10) == 0x10, "sub_0xe80dec0 rax+0x10 field");
static_assert(offsetof(sub_e80dec0_rax, f20) == 0x20, "sub_0xe80dec0 rax+0x20 field");
static_assert(offsetof(sub_e80dec0_rax, f28) == 0x28, "sub_0xe80dec0 rax+0x28 field");
static_assert(offsetof(sub_e80dec0_rax, f30) == 0x30, "sub_0xe80dec0 rax+0x30 field");
static_assert(offsetof(sub_e80dec0_rax, f38) == 0x38, "sub_0xe80dec0 rax+0x38 field");
static_assert(offsetof(sub_e80dec0_rax, f48) == 0x48, "sub_0xe80dec0 rax+0x48 field");
static_assert(offsetof(sub_e80dec0_rax, f55) == 0x55, "sub_0xe80dec0 rax+0x55 field");
static_assert(offsetof(sub_e80dec0_rax, f80) == 0x80, "sub_0xe80dec0 rax+0x80 field");
static_assert(offsetof(sub_e80dec0_rax, f88) == 0x88, "sub_0xe80dec0 rax+0x88 field");
static_assert(offsetof(sub_e80dec0_rax, f19f20) == 0x19f20, "sub_0xe80dec0 rax+0x19f20 field");
static_assert(offsetof(sub_e80dec0_rax, f2cbe0) == 0x2cbe0, "sub_0xe80dec0 rax+0x2cbe0 field");
static_assert(offsetof(sub_e80dec0_rax, f2cbe8) == 0x2cbe8, "sub_0xe80dec0 rax+0x2cbe8 field");
static_assert(offsetof(sub_e80dec0_rax, fb8000) == 0xb8000, "sub_0xe80dec0 rax+0xb8000 field");
static_assert(sizeof(sub_e80dec0_rax) >= 0xb8008, "sub_0xe80dec0 rax sizeof lower bound");

static_assert(offsetof(sub_e80dec0_rbp, f0) == 0x0, "sub_0xe80dec0 rbp+0x0 field");
static_assert(sizeof(sub_e80dec0_rbp) >= 0x8, "sub_0xe80dec0 rbp sizeof lower bound");

static_assert(offsetof(sub_e80dec0_rbx, f0) == 0x0, "sub_0xe80dec0 rbx+0x0 field");
static_assert(offsetof(sub_e80dec0_rbx, f40) == 0x40, "sub_0xe80dec0 rbx+0x40 field");
static_assert(offsetof(sub_e80dec0_rbx, f80) == 0x80, "sub_0xe80dec0 rbx+0x80 field");
static_assert(offsetof(sub_e80dec0_rbx, f88) == 0x88, "sub_0xe80dec0 rbx+0x88 field");
static_assert(sizeof(sub_e80dec0_rbx) >= 0x89, "sub_0xe80dec0 rbx sizeof lower bound");

static_assert(offsetof(sub_e80dec0_rdi, f0) == 0x0, "sub_0xe80dec0 rdi+0x0 field");
static_assert(offsetof(sub_e80dec0_rdi, f10) == 0x10, "sub_0xe80dec0 rdi+0x10 field");
static_assert(offsetof(sub_e80dec0_rdi, f18) == 0x18, "sub_0xe80dec0 rdi+0x18 field");
static_assert(offsetof(sub_e80dec0_rdi, f80) == 0x80, "sub_0xe80dec0 rdi+0x80 field");
static_assert(offsetof(sub_e80dec0_rdi, f88) == 0x88, "sub_0xe80dec0 rdi+0x88 field");
static_assert(sizeof(sub_e80dec0_rdi) >= 0x89, "sub_0xe80dec0 rdi sizeof lower bound");

static_assert(offsetof(sub_e80dec0_rsp, f20) == 0x20, "sub_0xe80dec0 rsp+0x20 field");
static_assert(offsetof(sub_e80dec0_rsp, f28) == 0x28, "sub_0xe80dec0 rsp+0x28 field");
static_assert(offsetof(sub_e80dec0_rsp, f40) == 0x40, "sub_0xe80dec0 rsp+0x40 field");
static_assert(sizeof(sub_e80dec0_rsp) >= 0x41, "sub_0xe80dec0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe80dec0  push rbp; 0xe80dec1  push r15; 0xe80dec3  push r14; 0xe80dec5  push r13
void sub_e80dec0(void* self);   // x64 ABI: this pointer in rcx; function returns void

} // namespace native::helpers
