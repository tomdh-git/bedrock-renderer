#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bcd6840, reverse-engineered from the disassembly
// of [0xbcd6840, 0xbcd6c6a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Destination object (rcx/r13/r15) - render resource descriptor with three string members
#pragma pack(push, 1)
struct RenderResourceDesc {
    // String 1 (offset 0x00): SSO buffer (16 bytes) / heap pointer + size
    std::uint64_t string1_sso[2];   // +0x00: R/W  (cited: 0xbcd686a:W, 0xbcd689c:W, 0xbcd6912:W)
    std::uint64_t string1_len;      // +0x10: W  (cited: 0xbcd688d:W, 0xbcd6916:W)
    std::uint64_t string1_cap;      // +0x18: W  (cited: 0xbcd6891:W, 0xbcd691a:W)
    void*         field20;          // +0x20: W  (cited: 0xbcd6937:W) - 8 bytes, likely vtable ptr
    std::uint32_t field28;          // +0x28: W  (cited: 0xbcd692f:W) - 4 bytes
    std::uint8_t  pad0x2c[0x4];     // +0x2c..+0x2f padding
    // String 2 (offset 0x30): SSO buffer (16 bytes) / heap pointer + size
    std::uint64_t string2_sso[2];   // +0x30: R/W  (cited: 0xbcd693e:W, 0xbcd696a:R, 0xbcd6a06:W)
    std::uint64_t string2_len;      // +0x40: W  (cited: 0xbcd6943:W, 0xbcd6978:W, 0xbcd6a0a:W)
    std::uint64_t string2_cap;      // +0x48: W  (cited: 0xbcd697c:W, 0xbcd6a0e:W)
    std::uint16_t field50;          // +0x50: W  (cited: 0xbcd6a27:W)
    std::uint8_t  pad0x52[0x6];     // +0x52..+0x57 padding
    // String 3 SSO part 1 (offset 0x58): 40 bytes
    std::uint8_t  string3_sso_1[0x28]; // +0x58: R/W  (cited: 0xbcd6a2c:R, 0xbcd6a30:R via sub_110e50)
    // String 3 SSO part 2 (offset 0x80): 40 bytes
    std::uint8_t  string3_sso_2[0x28]; // +0x80: R/W  (cited: 0xbcd6a42:R, 0xbcd6a49:R via sub_110e50)
    // String 3 heap pointer (offset 0xA8)
    void*         string3_ptr;      // +0xa8: R/W  (cited: 0xbcd6a80:W, 0xbcd6ac8:W, 0xbcd6b4f:W)
    std::uint8_t  pad0xb0[0x8];     // +0xb0..+0xb7 padding
    std::uint64_t string3_len;      // +0xb8: W  (cited: 0xbcd6aba:W, 0xbcd6b56:W)
    std::uint64_t string3_cap;      // +0xc0: W  (cited: 0xbcd6aba:W? wait, 0xc0 is cap, cited: 0xbcd6b5d:W)
    std::uint32_t field_c8;         // +0xc8: W  (cited: 0xbcd6b83:W)
    std::uint8_t  pad0xcc[0x4];     // +0xcc..+0xcf padding
    std::uint8_t  flag_d0;          // +0xd0: W  (cited: 0xbcd6a64:W, 0xbcd6b8a:W)
    std::uint8_t  pad0xd1[0x7];     // +0xd1..+0xd7 padding
    // String 4 SSO (offset 0xD8): passed to sub_aad30, size unknown but at least 0x40 bytes to 0x118
    std::uint8_t  string4_sso[0x40]; // +0xd8: R/W  (cited: 0xbcd6bab:R, 0xbcd6bb2:R via sub_aad30)
    std::uint8_t  flag_118;         // +0x118: W  (cited: 0xbcd6b92:W, 0xbcd6bc7:W)
    std::uint8_t  pad0x119[0x7];    // +0x119..+0x11f padding
    std::uint32_t field_120;        // +0x120: W  (cited: 0xbcd6be3:W)
    std::uint8_t  field_124;        // +0x124: W  (cited: 0xbcd6bd6:W)
};
#pragma pack(pop)

// Source object (rdx/rsi) - same layout as destination but read-only
#pragma pack(push, 1)
struct RenderResourceDescConst {
    std::uint64_t string1_sso[2];   // +0x00: R  (cited: 0xbcd687b:R, 0xbcd6899:R, 0xbcd6984:R, 0xbcd6ac5:R)
    std::uint64_t string1_len;      // +0x10: R  (cited: 0xbcd686d:R)
    std::uint64_t string1_cap;      // +0x18: R  (cited: 0xbcd6871:R)
    void*         vtable_ptr;       // +0x20: R  (cited: 0xbcd6933:R)
    std::uint32_t field28;          // +0x28: R  (cited: 0xbcd692c:R)
    std::uint8_t  pad0x2c[0x4];     // +0x2c..+0x2f padding
    std::uint64_t string2_data;     // +0x30: R  (cited: 0xbcd6953:R, 0xbcd6959:R) - pointer or SSO
    std::uint8_t  pad0x38[0x8];     // +0x38..+0x3f padding
    std::uint64_t string2_len;      // +0x40: R  (cited: 0xbcd6948:R)
    std::uint64_t string2_cap;      // +0x48: R  (cited: 0xbcd694c:R)
    std::uint16_t field50;          // +0x50: R  (cited: 0xbcd6a23:R)
    std::uint8_t  pad0x52[0x6];     // +0x52..+0x57 padding
    std::uint8_t  string3_sso_1[0x28]; // +0x58: R  (cited: 0xbcd6a30:R via sub_110e50)
    std::uint8_t  string3_sso_2[0x28]; // +0x80: R  (cited: 0xbcd6a49:R via sub_110e50)
    std::uint64_t string3_ptr;      // +0xa8: R  (cited: 0xbcd6a94:R, 0xbcd6a9d:R)
    std::uint8_t  pad0xb0[0x8];     // +0xb0..+0xb7 padding
    std::uint64_t string3_len;      // +0xb8: R  (cited: 0xbcd6a83:R)
    std::uint64_t string3_cap;      // +0xc0: R  (cited: 0xbcd6a8a:R)
    std::uint32_t field_c8;         // +0xc8: R  (cited: 0xbcd6b7d:R)
    std::uint8_t  pad0xcc[0x4];     // +0xcc..+0xcf padding
    std::uint8_t  flag_d0;          // +0xd0: R  (cited: 0xbcd6a6c:R)
    std::uint8_t  pad0xd1[0x7];     // +0xd1..+0xd7 padding
    std::uint8_t  string4_sso[0x40]; // +0xd8: R  (cited: 0xbcd6bb2:R via sub_aad30)
    std::uint8_t  flag_118;         // +0x118: R  (cited: 0xbcd6b9a:R)
    std::uint8_t  pad0x119[0x7];    // +0x119..+0x11f padding
    std::uint32_t field_120;        // +0x120: R  (cited: 0xbcd6bdd:R)
    std::uint8_t  field_124;        // +0x124: R  (cited: 0xbcd6bcf:R)
};
#pragma pack(pop)

// Allocator config (r12) - size thresholds for allocation strategy
#pragma pack(push, 1)
struct AllocatorConfig {
    std::uint8_t pad0x00[0x1];      // +0x00 padding
    std::uint8_t small_threshold;   // +0x01: R  (cited: 0xbcd69e7:R, 0xbcd6b30:R) - 0x16 = 22
    std::uint8_t pad0x02[0x26];     // +0x02..+0x27 padding
    std::uint8_t large_threshold;   // +0x28: R  (cited: 0xbcd69bb:R, 0xbcd6b04:R) - 0x28 = 40
};
#pragma pack(pop)

// Allocator config (r15) - same as r12, different register
#pragma pack(push, 1)
struct AllocatorConfig2 {
    std::uint8_t pad0x00[0x1];      // +0x00 padding
    std::uint8_t small_threshold;   // +0x01: R  (cited: 0xbcd68f9:R) - 0x16 = 22
    std::uint8_t pad0x02[0x26];     // +0x02..+0x27 padding
    std::uint8_t large_threshold;   // +0x28: R  (cited: 0xbcd68d2:R) - 0x28 = 40
};
#pragma pack(pop)

// Allocator vtable (rax) - from global allocator instance
#pragma pack(push, 1)
struct AllocatorVTable {
    void* funcs[2];                 // +0x00: R/W  (cited: 0xbcd6987:W, 0xbcd69ab:R, 0xbcd6a80:W, 0xbcd6ac8:W, 0xbcd6af4:R)
    std::uint64_t field10[2];       // +0x10: W  (cited: 0xbcd6a7c:W)
    std::uint8_t pad0x20[0x60];     // +0x20..+0x7f padding
    std::uint8_t field80;           // +0x80: R  (cited: 0xbcd6a42:R)
};
#pragma pack(pop)

// Stack frame marker (rbp)
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t marker;           // +0x00: W  (cited: 0xbcd6855:W) - 0xFFFFFFFFFFFFFFFE
};
#pragma pack(pop)

// Stack access (rsp)
#pragma pack(push, 1)
struct StackAccess {
    std::uint8_t pad0x00[0x50];     // +0x00..+0x4f padding
    std::uint8_t frame_base;        // +0x50: R  (cited: 0xbcd6850:R)
};
#pragma pack(pop)

static_assert(offsetof(RenderResourceDesc, string1_sso) == 0x0, "RenderResourceDesc string1_sso offset");
static_assert(offsetof(RenderResourceDesc, string1_len) == 0x10, "RenderResourceDesc string1_len offset");
static_assert(offsetof(RenderResourceDesc, string1_cap) == 0x18, "RenderResourceDesc string1_cap offset");
static_assert(offsetof(RenderResourceDesc, field20) == 0x20, "RenderResourceDesc field20 offset");
static_assert(offsetof(RenderResourceDesc, field28) == 0x28, "RenderResourceDesc field28 offset");
static_assert(offsetof(RenderResourceDesc, string2_sso) == 0x30, "RenderResourceDesc string2_sso offset");
static_assert(offsetof(RenderResourceDesc, string2_len) == 0x40, "RenderResourceDesc string2_len offset");
static_assert(offsetof(RenderResourceDesc, string2_cap) == 0x48, "RenderResourceDesc string2_cap offset");
static_assert(offsetof(RenderResourceDesc, field50) == 0x50, "RenderResourceDesc field50 offset");
static_assert(offsetof(RenderResourceDesc, string3_sso_1) == 0x58, "RenderResourceDesc string3_sso_1 offset");
static_assert(offsetof(RenderResourceDesc, string3_sso_2) == 0x80, "RenderResourceDesc string3_sso_2 offset");
static_assert(offsetof(RenderResourceDesc, string3_ptr) == 0xa8, "RenderResourceDesc string3_ptr offset");
static_assert(offsetof(RenderResourceDesc, string3_len) == 0xb8, "RenderResourceDesc string3_len offset");
static_assert(offsetof(RenderResourceDesc, string3_cap) == 0xc0, "RenderResourceDesc string3_cap offset");
static_assert(offsetof(RenderResourceDesc, field_c8) == 0xc8, "RenderResourceDesc field_c8 offset");
static_assert(offsetof(RenderResourceDesc, flag_d0) == 0xd0, "RenderResourceDesc flag_d0 offset");
static_assert(offsetof(RenderResourceDesc, string4_sso) == 0xd8, "RenderResourceDesc string4_sso offset");
static_assert(offsetof(RenderResourceDesc, flag_118) == 0x118, "RenderResourceDesc flag_118 offset");
static_assert(offsetof(RenderResourceDesc, field_120) == 0x120, "RenderResourceDesc field_120 offset");
static_assert(offsetof(RenderResourceDesc, field_124) == 0x124, "RenderResourceDesc field_124 offset");
static_assert(sizeof(RenderResourceDesc) >= 0x125, "RenderResourceDesc sizeof lower bound");

static_assert(offsetof(RenderResourceDescConst, string1_sso) == 0x0, "RenderResourceDescConst string1_sso offset");
static_assert(offsetof(RenderResourceDescConst, string1_len) == 0x10, "RenderResourceDescConst string1_len offset");
static_assert(offsetof(RenderResourceDescConst, string1_cap) == 0x18, "RenderResourceDescConst string1_cap offset");
static_assert(offsetof(RenderResourceDescConst, vtable_ptr) == 0x20, "RenderResourceDescConst vtable_ptr offset");
static_assert(offsetof(RenderResourceDescConst, field28) == 0x28, "RenderResourceDescConst field28 offset");
static_assert(offsetof(RenderResourceDescConst, string2_data) == 0x30, "RenderResourceDescConst string2_data offset");
static_assert(offsetof(RenderResourceDescConst, string2_len) == 0x40, "RenderResourceDescConst string2_len offset");
static_assert(offsetof(RenderResourceDescConst, string2_cap) == 0x48, "RenderResourceDescConst string2_cap offset");
static_assert(offsetof(RenderResourceDescConst, field50) == 0x50, "RenderResourceDescConst field50 offset");
static_assert(offsetof(RenderResourceDescConst, string3_sso_1) == 0x58, "RenderResourceDescConst string3_sso_1 offset");
static_assert(offsetof(RenderResourceDescConst, string3_sso_2) == 0x80, "RenderResourceDescConst string3_sso_2 offset");
static_assert(offsetof(RenderResourceDescConst, string3_ptr) == 0xa8, "RenderResourceDescConst string3_ptr offset");
static_assert(offsetof(RenderResourceDescConst, string3_len) == 0xb8, "RenderResourceDescConst string3_len offset");
static_assert(offsetof(RenderResourceDescConst, string3_cap) == 0xc0, "RenderResourceDescConst string3_cap offset");
static_assert(offsetof(RenderResourceDescConst, field_c8) == 0xc8, "RenderResourceDescConst field_c8 offset");
static_assert(offsetof(RenderResourceDescConst, flag_d0) == 0xd0, "RenderResourceDescConst flag_d0 offset");
static_assert(offsetof(RenderResourceDescConst, string4_sso) == 0xd8, "RenderResourceDescConst string4_sso offset");
static_assert(offsetof(RenderResourceDescConst, flag_118) == 0x118, "RenderResourceDescConst flag_118 offset");
static_assert(offsetof(RenderResourceDescConst, field_120) == 0x120, "RenderResourceDescConst field_120 offset");
static_assert(offsetof(RenderResourceDescConst, field_124) == 0x124, "RenderResourceDescConst field_124 offset");
static_assert(sizeof(RenderResourceDescConst) >= 0x125, "RenderResourceDescConst sizeof lower bound");

static_assert(offsetof(AllocatorConfig, small_threshold) == 0x1, "AllocatorConfig small_threshold offset");
static_assert(offsetof(AllocatorConfig, large_threshold) == 0x28, "AllocatorConfig large_threshold offset");
static_assert(sizeof(AllocatorConfig) >= 0x29, "AllocatorConfig sizeof lower bound");

static_assert(offsetof(AllocatorConfig2, small_threshold) == 0x1, "AllocatorConfig2 small_threshold offset");
static_assert(offsetof(AllocatorConfig2, large_threshold) == 0x28, "AllocatorConfig2 large_threshold offset");
static_assert(sizeof(AllocatorConfig2) >= 0x29, "AllocatorConfig2 sizeof lower bound");

static_assert(offsetof(AllocatorVTable, funcs) == 0x0, "AllocatorVTable funcs offset");
static_assert(offsetof(AllocatorVTable, field10) == 0x10, "AllocatorVTable field10 offset");
static_assert(offsetof(AllocatorVTable, field80) == 0x80, "AllocatorVTable field80 offset");
static_assert(sizeof(AllocatorVTable) >= 0x81, "AllocatorVTable sizeof lower bound");

static_assert(offsetof(StackFrame, marker) == 0x0, "StackFrame marker offset");
static_assert(sizeof(StackFrame) >= 0x8, "StackFrame sizeof lower bound");

static_assert(offsetof(StackAccess, frame_base) == 0x50, "StackAccess frame_base offset");
static_assert(sizeof(StackAccess) >= 0x51, "StackAccess sizeof lower bound");

// Signature: copy assignment operator - returns destination pointer
// RCX = destination (this), RDX = source (other)
RenderResourceDesc* sub_bcd6840(RenderResourceDesc* dest, const RenderResourceDescConst* src);

} // namespace native::helpers