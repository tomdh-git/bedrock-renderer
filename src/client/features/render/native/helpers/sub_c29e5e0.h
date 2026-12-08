#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c29e5e0, reverse-engineered from the disassembly
// of [0xc29e5e0, 0xc29f486), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29e5e0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4  (R/W cited: 0xc29e645:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29e5e0_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/RW/W  (R/W cited: 0xc29e68f:W, 0xc29e71a:W, 0xc29e741:W, 0xc29e749:W, 0xc29e75d:R, 0xc29e760:R, 0xc29e773:RW, 0xc29e778:R, 0xc29e79b:R, 0xc29e7c9:W, 0xc29e824:R, 0xc29e83a:R, 0xc29e83d:R, 0xc29e850:RW, 0xc29e855:R, 0xc29e87a:R, 0xc29e955:R, 0xc29e958:R, 0xc29e97a:R, 0xc29e9e9:W, 0xc29ea3a:R, 0xc29ea3d:R, 0xc29ea4f:R, 0xc29ea66:R, 0xc29eb8c:RW, 0xc29ebd8:R, 0xc29ebeb:R, 0xc29ec80:R, 0xc29ecaf:W, 0xc29ece2:R, 0xc29ece5:R, 0xc29ecf8:R, 0xc29ed4c:R, 0xc29ed79:W, 0xc29eda1:W, 0xc29edaa:W, 0xc29edb9:R, 0xc29edbc:R, 0xc29edc8:RW, 0xc29edce:R, 0xc29ee58:R, 0xc29ee85:W, 0xc29ee9b:W, 0xc29ef11:R, 0xc29ef34:R, 0xc29ef37:R, 0xc29ef49:R, 0xc29ef76:R, 0xc29ef79:R, 0xc29ef8b:R, 0xc29ef9b:RW, 0xc29efa0:R, 0xc29efa3:R, 0xc29efaf:RW, 0xc29efb6:R, 0xc29efd8:R, 0xc29efdb:R, 0xc29efed:R, 0xc29f017:R, 0xc29f01a:R, 0xc29f030:R, 0xc29f0a2:R, 0xc29f0a5:R, 0xc29f0bb:R, 0xc29f111:R, 0xc29f11b:R, 0xc29f148:W, 0xc29f18f:R, 0xc29f192:R, 0xc29f19e:RW, 0xc29f1a3:R, 0xc29f244:W, 0xc29f2a6:R, 0xc29f2c7:R, 0xc29f2ca:R, 0xc29f2dd:R, 0xc29f304:R, 0xc29f307:R, 0xc29f31a:R, 0xc29f32a:RW, 0xc29f32f:R, 0xc29f332:R, 0xc29f33e:RW, 0xc29f343:R, 0xc29f374:R, 0xc29f377:R, 0xc29f38d:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xc29e998:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0xc29e692:W, 0xc29e6d8:R, 0xc29e6f6:R, 0xc29e704:W, 0xc29e73a:RW, 0xc29e745:RW, 0xc29e753:W, 0xc29e757:RW, 0xc29e77b:R, 0xc29e79e:R, 0xc29e7cc:W, 0xc29e858:R, 0xc29e882:RW, 0xc29e94f:RW, 0xc29e97d:R, 0xc29ea34:RW, 0xc29ea52:R, 0xc29eb95:R, 0xc29ebb1:RW, 0xc29ec45:R, 0xc29ec61:RW, 0xc29ec83:R, 0xc29eca4:W, 0xc29ecdb:RW, 0xc29ecfb:R, 0xc29ed1f:RW, 0xc29ed4f:R, 0xc29ed6e:W, 0xc29ed96:RW, 0xc29eda6:RW, 0xc29edae:W, 0xc29edb3:RW, 0xc29edd1:R, 0xc29edef:RW, 0xc29ee37:RW, 0xc29ee5b:R, 0xc29ee88:W, 0xc29eec0:RW, 0xc29ef2e:RW, 0xc29ef4c:R, 0xc29ef70:RW, 0xc29ef8e:R, 0xc29efb9:R, 0xc29efd2:RW, 0xc29eff0:R, 0xc29f00d:RW, 0xc29f033:R, 0xc29f098:RW, 0xc29f0be:R, 0xc29f0f7:RW, 0xc29f11e:R, 0xc29f13d:W, 0xc29f165:RW, 0xc29f177:RW, 0xc29f189:RW, 0xc29f1a6:R, 0xc29f1c8:RW, 0xc29f1ed:RW, 0xc29f250:RW, 0xc29f2c0:RW, 0xc29f2e0:R, 0xc29f2fd:RW, 0xc29f31d:R, 0xc29f346:R, 0xc29f36a:RW, 0xc29f390:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t R/RW  (R/W cited: 0xc29e708:R, 0xc29e974:RW, 0xc29ea49:RW, 0xc29ecf1:RW, 0xc29ed9a:R, 0xc29ef43:RW, 0xc29ef85:RW, 0xc29efe7:RW, 0xc29f026:RW, 0xc29f0b1:RW, 0xc29f169:R, 0xc29f2d6:RW, 0xc29f313:RW, 0xc29f383:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0xc29e721:W, 0xc29e7d0:W, 0xc29eb82:R, 0xc29eb99:R, 0xc29ec2a:R, 0xc29ec49:R, 0xc29ecb9:W, 0xc29ed7c:R, 0xc29ed80:W, 0xc29ee93:W, 0xc29eea6:R, 0xc29f14b:R, 0xc29f14f:W)
    // // +0x18: std::uint64_t R/W  (R/W cited: 0xc29e7d4:W, 0xc29ecc1:W, 0xc29ed0f:R, 0xc29f055:R, 0xc29f0d3:R, 0xc29f156:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0xc29e7d8:W, 0xc29e827:R, 0xc29eba4:R, 0xc29ebb5:R, 0xc29ec54:R, 0xc29ec65:R, 0xc29ee9e:R, 0xc29eeaa:W, 0xc29ef14:R, 0xc29f2a9:R)
    // // +0x28: std::uint64_t[2] W  (R/W cited: 0xc29e728:W, 0xc29e7e0:W, 0xc29ed87:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0xc29eea2:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0xc29e7e9:W, 0xc29eeaf:W, 0xc29eed6:W)
    // // +0x40: std::uint8_t W  (R/W cited: 0xc29e7ed:W, 0xc29eeda:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x4];   // +0x48..+0x4b padding (no observed access)
    std::uint32_t f4c;   // // +0x4c: std::uint32_t R/W  (R/W cited: 0xc29e8c1:R, 0xc29f073:R, 0xc29f42e:W, 0xc29f473:W)
    std::uint8_t pad0x50[0x8];   // +0x50..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t R  (R/W cited: 0xc29eee2:R)
    std::uint8_t pad0x60[0x8];   // +0x60..+0x67 padding (no observed access)
    std::uint64_t f68;   // // +0x68: std::uint64_t R/W  (R/W cited: 0xc29e8d5:W, 0xc29f277:R)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0xc29e9d0:R)
    std::uint8_t pad0x71[0xf];   // +0x71..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0xc29e9ec:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0xc29e9d4:R)
    std::uint8_t pad0x89[0x17];   // +0x89..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t W  (R/W cited: 0xc29ea14:W)
    std::uint8_t pad0xa1[0x3];   // +0xa1..+0xa3 padding (no observed access)
    std::uint8_t fa4;   // // +0xa4: std::uint8_t W  (R/W cited: 0xc29ea1a:W, 0xc29f080:W)
    std::uint8_t pad0xa5[0x3];   // +0xa5..+0xa7 padding (no observed access)
    std::uint8_t fa8;   // // +0xa8: std::uint8_t R  (R/W cited: 0xc29e8ce:R)
    std::uint8_t pad0xa9[0x1f];   // +0xa9..+0xc7 padding (no observed access)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] R  (R/W cited: 0xc29ea0a:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0xc29e9ff:R)
    std::uint32_t fe0;   // // +0xe0: std::uint32_t R  (R/W cited: 0xc29e9f2:R)
    std::uint8_t pad0xe4[0x4];   // +0xe4..+0xe7 padding (no observed access)
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] R  (R/W cited: 0xc29e9e2:R)
    // // +0xf0: std::uint8_t R  (R/W cited: 0xc29e9f8:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t ff8;   // // +0xf8: std::uint8_t R  (R/W cited: 0xc29e9db:R)
    std::uint8_t pad0xf9[0x17f];   // +0xf9..+0x277 padding (no observed access)
    std::uint8_t f278;   // // +0x278: std::uint8_t R  (R/W cited: 0xc29ea6d:R, 0xc29ebee:R)
    std::uint8_t pad0x279[0xf];   // +0x279..+0x287 padding (no observed access)
    std::uint64_t f288;   // // +0x288: std::uint64_t R  (R/W cited: 0xc29eb66:R, 0xc29ec04:R)
    std::uint8_t pad0x290[0x8];   // +0x290..+0x297 padding (no observed access)
    void* f298;   // // +0x298: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 11,slot 13  (R/W cited: 0xc29eb6d:R, 0xc29ec0b:R)
    std::uint8_t pad0x2a0[0x10];   // +0x2a0..+0x2af padding (no observed access)
    void* f2b0;   // // +0x2b0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 11,slot 13,slot 81,slot 83  (R/W cited: 0xc29eb5c:R, 0xc29ebfd:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29e5e0_r8 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xc29e61e:R, 0xc29e6bf:R, 0xc29e90c:R, 0xc29ea11:W)
    // // +0x04: std::uint32_t R  (R/W cited: 0xc29e624:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0d: std::uint8_t R  (R/W cited: 0xc29e610:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 3  (R/W cited: 0xc29e6b7:R, 0xc29e913:R, 0xc29ea06:W)
    // // +0x14: std::uint32_t R  (R/W cited: 0xc29e617:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29e5e0_r15 {
    std::uint32_t f0;   // // +0x00: std::uint32_t RW  (R/W cited: 0xc29e788:RW, 0xc29e834:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29e5e0_rax {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xc29e675:W, 0xc29e6d5:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 3,slot 4  (R/W cited: 0xc29e648:R, 0xc29e66a:W)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 13  (R/W cited: 0xc29e67f:W, 0xc29e6ca:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xc29e683:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xc29e68b:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29e5e0_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xc29f26b:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0xc29e917:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0xc29e78c:W, 0xc29e7f1:W, 0xc29e811:R, 0xc29e91b:W, 0xc29ee49:W, 0xc29eede:W, 0xc29eefe:R, 0xc29ef21:W, 0xc29f222:W, 0xc29f273:W, 0xc29f293:R, 0xc29f2b3:W)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xc29e91e:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xc29e922:W)
    std::uint8_t pad0x29[0xf];   // +0x29..+0x37 padding (no observed access)
    std::uint64_t f38;   // // +0x38: std::uint64_t R  (R/W cited: 0xc29e946:R)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0xc29e96b:R)
    std::uint8_t f50;   // // +0x50: std::uint8_t R  (R/W cited: 0xc29e939:R)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R/W  (R/W cited: 0xc29e926:W, 0xc29e933:R)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint8_t f68;   // // +0x68: std::uint8_t W  (R/W cited: 0xc29ec8e:W, 0xc29f3fa:W)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0xc29e7a9:W, 0xc29f3c6:W)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint8_t f78;   // // +0x78: std::uint8_t R/W  (R/W cited: 0xc29e88f:W, 0xc29e8a1:R, 0xc29ed8b:W, 0xc29f15a:W)
    std::uint8_t pad0x79[0x7];   // +0x79..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0xc29ed8f:W, 0xc29f15e:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint64_t f88;   // // +0x88: std::uint64_t R/W  (R/W cited: 0xc29ea5f:W, 0xc29ebd1:R, 0xc29ed08:R, 0xc29ee01:R)
    void* f90;   // // +0x90: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 13  (R/W cited: 0xc29f0eb:W, 0xc29f0fc:W, 0xc29f20d:R)
    std::uint64_t f98;   // // +0x98: std::uint64_t R/W  (R/W cited: 0xc29f10a:W, 0xc29f1e1:R, 0xc29f1f1:R, 0xc29f353:R)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R/W  (R/W cited: 0xc29e72c:W, 0xc29e89a:R, 0xc29e8aa:R, 0xc29ede1:W, 0xc29f1b3:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] R/W  (R/W cited: 0xc29e733:W, 0xc29ea28:R, 0xc29ede8:W, 0xc29edf3:W, 0xc29ee77:R, 0xc29ee8c:R, 0xc29f1ba:R, 0xc29f1c1:W, 0xc29f1cc:W, 0xc29f1f8:R)
    // // +0xb0: std::uint64_t R/W  (R/W cited: 0xc29edfa:W, 0xc29ef5d:R, 0xc29f1d3:W, 0xc29f1ff:R, 0xc29f2f1:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* fb8[2];   // // +0xb8: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 13  (R/W cited: 0xc29ee08:W, 0xc29f1da:W, 0xc29f214:W, 0xc29f254:R)
    // // +0xc0: std::uint64_t R/W  (R/W cited: 0xc29ee16:W, 0xc29f21b:W, 0xc29f25b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t fc8;   // // +0xc8: std::uint8_t W  (R/W cited: 0xc29ee1d:W)
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    std::uint64_t fd0[2];   // // +0xd0: std::uint64_t[2] R/W  (R/W cited: 0xc29ee24:W, 0xc29ee3b:W, 0xc29eec4:R)
    // // +0xd8: std::uint64_t R/W  (R/W cited: 0xc29ee42:W, 0xc29eecb:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R/W  (R/W cited: 0xc29ecc5:W, 0xc29ed3e:R, 0xc29f170:W, 0xc29f17b:W)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R/W  (R/W cited: 0xc29eccc:W, 0xc29ed13:R, 0xc29ed23:R, 0xc29effd:R, 0xc29f182:W)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R/W  (R/W cited: 0xc29e70c:W, 0xc29e76c:R, 0xc29e849:R, 0xc29e888:W, 0xc29ea74:R, 0xc29ebdf:R, 0xc29ee0f:R)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R/W  (R/W cited: 0xc29e74c:W, 0xc29e865:R, 0xc29e9c9:W, 0xc29ebca:R, 0xc29ef67:R, 0xc29f047:R, 0xc29f45a:W, 0xc29f46c:W)
    std::uint64_t f100;   // // +0x100: std::uint64_t R/W  (R/W cited: 0xc29eaa9:W, 0xc29ebbe:R, 0xc29ed2a:W, 0xc29ed33:W, 0xc29ee2b:R, 0xc29eeb4:R, 0xc29efc6:R, 0xc29f04e:R, 0xc29f103:W, 0xc29f35d:R)
    std::uint64_t f108;   // // +0x108: std::uint64_t W  (R/W cited: 0xc29e602:W)
    std::uint8_t f110;   // // +0x110: std::uint8_t R/W  (R/W cited: 0xc29e5fb:W, 0xc29e699:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29e5e0_rsi {
    std::uint8_t pad0x00[0x68];   // +0x00..+0x67 padding (no observed access)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0xc29e7f5:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c29e5e0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xc29f440:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xc29e5f3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c29e5e0_rcx, f0) == 0x0, "sub_0xc29e5e0 rcx+0x0 field");
static_assert(sizeof(sub_c29e5e0_rcx) >= 0x8, "sub_0xc29e5e0 rcx sizeof lower bound");

static_assert(offsetof(sub_c29e5e0_rdx, f0) == 0x0, "sub_0xc29e5e0 rdx+0x0 field");
static_assert(offsetof(sub_c29e5e0_rdx, f10) == 0x10, "sub_0xc29e5e0 rdx+0x10 field");
static_assert(offsetof(sub_c29e5e0_rdx, f20) == 0x20, "sub_0xc29e5e0 rdx+0x20 field");
static_assert(offsetof(sub_c29e5e0_rdx, f30) == 0x30, "sub_0xc29e5e0 rdx+0x30 field");
static_assert(offsetof(sub_c29e5e0_rdx, f38) == 0x38, "sub_0xc29e5e0 rdx+0x38 field");
static_assert(offsetof(sub_c29e5e0_rdx, f4c) == 0x4c, "sub_0xc29e5e0 rdx+0x4c field");
static_assert(offsetof(sub_c29e5e0_rdx, f58) == 0x58, "sub_0xc29e5e0 rdx+0x58 field");
static_assert(offsetof(sub_c29e5e0_rdx, f68) == 0x68, "sub_0xc29e5e0 rdx+0x68 field");
static_assert(offsetof(sub_c29e5e0_rdx, f70) == 0x70, "sub_0xc29e5e0 rdx+0x70 field");
static_assert(offsetof(sub_c29e5e0_rdx, f80) == 0x80, "sub_0xc29e5e0 rdx+0x80 field");
static_assert(offsetof(sub_c29e5e0_rdx, f88) == 0x88, "sub_0xc29e5e0 rdx+0x88 field");
static_assert(offsetof(sub_c29e5e0_rdx, fa0) == 0xa0, "sub_0xc29e5e0 rdx+0xa0 field");
static_assert(offsetof(sub_c29e5e0_rdx, fa4) == 0xa4, "sub_0xc29e5e0 rdx+0xa4 field");
static_assert(offsetof(sub_c29e5e0_rdx, fa8) == 0xa8, "sub_0xc29e5e0 rdx+0xa8 field");
static_assert(offsetof(sub_c29e5e0_rdx, fc8) == 0xc8, "sub_0xc29e5e0 rdx+0xc8 field");
static_assert(offsetof(sub_c29e5e0_rdx, fd8) == 0xd8, "sub_0xc29e5e0 rdx+0xd8 field");
static_assert(offsetof(sub_c29e5e0_rdx, fe0) == 0xe0, "sub_0xc29e5e0 rdx+0xe0 field");
static_assert(offsetof(sub_c29e5e0_rdx, fe8) == 0xe8, "sub_0xc29e5e0 rdx+0xe8 field");
static_assert(offsetof(sub_c29e5e0_rdx, ff8) == 0xf8, "sub_0xc29e5e0 rdx+0xf8 field");
static_assert(offsetof(sub_c29e5e0_rdx, f278) == 0x278, "sub_0xc29e5e0 rdx+0x278 field");
static_assert(offsetof(sub_c29e5e0_rdx, f288) == 0x288, "sub_0xc29e5e0 rdx+0x288 field");
static_assert(offsetof(sub_c29e5e0_rdx, f298) == 0x298, "sub_0xc29e5e0 rdx+0x298 field");
static_assert(offsetof(sub_c29e5e0_rdx, f2b0) == 0x2b0, "sub_0xc29e5e0 rdx+0x2b0 field");
static_assert(sizeof(sub_c29e5e0_rdx) >= 0x2b8, "sub_0xc29e5e0 rdx sizeof lower bound");

static_assert(offsetof(sub_c29e5e0_r8, f0) == 0x0, "sub_0xc29e5e0 r8+0x0 field");
static_assert(offsetof(sub_c29e5e0_r8, f10) == 0x10, "sub_0xc29e5e0 r8+0x10 field");
static_assert(sizeof(sub_c29e5e0_r8) >= 0x18, "sub_0xc29e5e0 r8 sizeof lower bound");

static_assert(offsetof(sub_c29e5e0_r15, f0) == 0x0, "sub_0xc29e5e0 r15+0x0 field");
static_assert(sizeof(sub_c29e5e0_r15) >= 0x4, "sub_0xc29e5e0 r15 sizeof lower bound");

static_assert(offsetof(sub_c29e5e0_rax, f0) == 0x0, "sub_0xc29e5e0 rax+0x0 field");
static_assert(offsetof(sub_c29e5e0_rax, f8) == 0x8, "sub_0xc29e5e0 rax+0x8 field");
static_assert(offsetof(sub_c29e5e0_rax, f18) == 0x18, "sub_0xc29e5e0 rax+0x18 field");
static_assert(offsetof(sub_c29e5e0_rax, f20) == 0x20, "sub_0xc29e5e0 rax+0x20 field");
static_assert(offsetof(sub_c29e5e0_rax, f28) == 0x28, "sub_0xc29e5e0 rax+0x28 field");
static_assert(sizeof(sub_c29e5e0_rax) >= 0x29, "sub_0xc29e5e0 rax sizeof lower bound");

static_assert(offsetof(sub_c29e5e0_rbp, f0) == 0x0, "sub_0xc29e5e0 rbp+0x0 field");
static_assert(offsetof(sub_c29e5e0_rbp, f8) == 0x8, "sub_0xc29e5e0 rbp+0x8 field");
static_assert(offsetof(sub_c29e5e0_rbp, f10) == 0x10, "sub_0xc29e5e0 rbp+0x10 field");
static_assert(offsetof(sub_c29e5e0_rbp, f20) == 0x20, "sub_0xc29e5e0 rbp+0x20 field");
static_assert(offsetof(sub_c29e5e0_rbp, f28) == 0x28, "sub_0xc29e5e0 rbp+0x28 field");
static_assert(offsetof(sub_c29e5e0_rbp, f38) == 0x38, "sub_0xc29e5e0 rbp+0x38 field");
static_assert(offsetof(sub_c29e5e0_rbp, f48) == 0x48, "sub_0xc29e5e0 rbp+0x48 field");
static_assert(offsetof(sub_c29e5e0_rbp, f50) == 0x50, "sub_0xc29e5e0 rbp+0x50 field");
static_assert(offsetof(sub_c29e5e0_rbp, f60) == 0x60, "sub_0xc29e5e0 rbp+0x60 field");
static_assert(offsetof(sub_c29e5e0_rbp, f68) == 0x68, "sub_0xc29e5e0 rbp+0x68 field");
static_assert(offsetof(sub_c29e5e0_rbp, f70) == 0x70, "sub_0xc29e5e0 rbp+0x70 field");
static_assert(offsetof(sub_c29e5e0_rbp, f78) == 0x78, "sub_0xc29e5e0 rbp+0x78 field");
static_assert(offsetof(sub_c29e5e0_rbp, f80) == 0x80, "sub_0xc29e5e0 rbp+0x80 field");
static_assert(offsetof(sub_c29e5e0_rbp, f88) == 0x88, "sub_0xc29e5e0 rbp+0x88 field");
static_assert(offsetof(sub_c29e5e0_rbp, f90) == 0x90, "sub_0xc29e5e0 rbp+0x90 field");
static_assert(offsetof(sub_c29e5e0_rbp, f98) == 0x98, "sub_0xc29e5e0 rbp+0x98 field");
static_assert(offsetof(sub_c29e5e0_rbp, fa0) == 0xa0, "sub_0xc29e5e0 rbp+0xa0 field");
static_assert(offsetof(sub_c29e5e0_rbp, fa8) == 0xa8, "sub_0xc29e5e0 rbp+0xa8 field");
static_assert(offsetof(sub_c29e5e0_rbp, fb8) == 0xb8, "sub_0xc29e5e0 rbp+0xb8 field");
static_assert(offsetof(sub_c29e5e0_rbp, fc8) == 0xc8, "sub_0xc29e5e0 rbp+0xc8 field");
static_assert(offsetof(sub_c29e5e0_rbp, fd0) == 0xd0, "sub_0xc29e5e0 rbp+0xd0 field");
static_assert(offsetof(sub_c29e5e0_rbp, fe0) == 0xe0, "sub_0xc29e5e0 rbp+0xe0 field");
static_assert(offsetof(sub_c29e5e0_rbp, fe8) == 0xe8, "sub_0xc29e5e0 rbp+0xe8 field");
static_assert(offsetof(sub_c29e5e0_rbp, ff0) == 0xf0, "sub_0xc29e5e0 rbp+0xf0 field");
static_assert(offsetof(sub_c29e5e0_rbp, ff8) == 0xf8, "sub_0xc29e5e0 rbp+0xf8 field");
static_assert(offsetof(sub_c29e5e0_rbp, f100) == 0x100, "sub_0xc29e5e0 rbp+0x100 field");
static_assert(offsetof(sub_c29e5e0_rbp, f108) == 0x108, "sub_0xc29e5e0 rbp+0x108 field");
static_assert(offsetof(sub_c29e5e0_rbp, f110) == 0x110, "sub_0xc29e5e0 rbp+0x110 field");
static_assert(sizeof(sub_c29e5e0_rbp) >= 0x111, "sub_0xc29e5e0 rbp sizeof lower bound");

static_assert(offsetof(sub_c29e5e0_rsi, f68) == 0x68, "sub_0xc29e5e0 rsi+0x68 field");
static_assert(sizeof(sub_c29e5e0_rsi) >= 0x70, "sub_0xc29e5e0 rsi sizeof lower bound");

static_assert(offsetof(sub_c29e5e0_rsp, f20) == 0x20, "sub_0xc29e5e0 rsp+0x20 field");
static_assert(offsetof(sub_c29e5e0_rsp, f80) == 0x80, "sub_0xc29e5e0 rsp+0x80 field");
static_assert(sizeof(sub_c29e5e0_rsp) >= 0x81, "sub_0xc29e5e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xc29e5e0  push rbp; 0xc29e5e1  push r15; 0xc29e5e3  push r14; 0xc29e5e5  push r13
// x64 Microsoft ABI: rcx = this (BgfxFrameBuilder-like), rdx = out pointer (returned in rax),
// r8 = pointer to a 24-byte description block, r9d = 32-bit value. Return value is the out pointer.
void* sub_c29e5e0(void* self, void* out, const void* desc, std::uint32_t value);

} // namespace native::helpers
