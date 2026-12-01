#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6772ba0, reverse-engineered from the disassembly
// of [0x6772ba0, 0x677334d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct DrawContext {
    void* vtable;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 94,slot 127,slot 178,slot 208,slot 211,slot 220,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x6772c39:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RenderGlobals {
    void* vtable;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 94,slot 127,slot 178,slot 208,slot 211,slot 220,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x6772c5e:R, 0x6772ccb:R, 0x6772d41:R, 0x6772d7c:R, 0x6772e12:R, 0x6772e55:R, 0x6772e9e:R, 0x6772ecb:R, 0x6772f0d:R, 0x6772f40:R, 0x6772f82:R, 0x6772fbc:R, 0x6773005:R, 0x6773032:R, 0x6773074:R, 0x67730b4:R, 0x6773113:R, 0x6773147:R, 0x6773189:R, 0x67731c2:R, 0x6773204:R, 0x6773236:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct MaterialRecord {
    void* vtable;           // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 94,slot 127,slot 178,slot 208,slot 211,slot 220,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x6772ced:R)
    std::uint8_t flags;     // +0x08: std::uint8_t R  (R/W cited: 0x6772cf7:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    void* vtable2;          // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 94,slot 127,slot 178,slot 208,slot 211,slot 220,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x6772d01:R, 0x6772d0f:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct TransformVariant {
    float f0[2];            // +0x00: float[2] R/W  (R/W cited: 0x6772cf0:W, 0x6772da4:R, 0x6772da7:W, 0x6772e77:R, 0x6772e7a:W, 0x6772fde:R, 0x6772fe1:W, 0x67730d6:R, 0x67730da:W, 0x677325c:W)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint32_t flags;    // +0x10: std::uint32_t R/W  (R/W cited: 0x6772d9e:R, 0x6772da1:W, 0x6773258:R)
    std::uint8_t f14;       // +0x14: std::uint8_t R/W  (R/W cited: 0x6772daa:R, 0x6772dae:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;              // +0x18: float R/W  (R/W cited: 0x6772db1:R, 0x6772db6:W)
    float f1c;              // +0x1c: float R/W  (R/W cited: 0x6772dbb:R, 0x6772dc0:W)
    float f20;              // +0x20: float R/W  (R/W cited: 0x6772dc5:R, 0x6772dca:W)
    float f24;              // +0x24: float R/W  (R/W cited: 0x6772dcf:R, 0x6772dd4:W)
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x6772dd9:R, 0x6772de5:W)
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] R/W  (R/W cited: 0x6772ddd:R, 0x6772de9:W)
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;       // +0x80: std::uint8_t W  (R/W cited: 0x6772d08:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameData {
    void* vtable0;          // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x677329c:R, 0x67732de:R, 0x677332d:R)
    void* vtable1;          // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67732f0:R, 0x677330c:RW)
    void* vtable2;          // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 94,slot 127,slot 178,slot 208,slot 211,slot 220,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x6772c3c:R, 0x6772c61:R, 0x6772cce:R, 0x6772d44:R, 0x6772d7f:R, 0x6772e15:R, 0x6772e58:R, 0x6772ea1:R, 0x6772ece:R, 0x6772f10:R, 0x6772f43:R, 0x6772f85:R, 0x6772fbf:R, 0x6773008:R, 0x6773035:R, 0x6773077:R, 0x67730b7:R, 0x6773116:R, 0x677314a:R, 0x677318c:R, 0x67731c5:R, 0x6773207:R, 0x6773239:R, 0x677329f:R, 0x67732e1:R, 0x67732f4:R, 0x6773330:R)
    std::uint8_t pad0x18[0x1e0];   // +0x18..+0x1f7 padding (no observed access)
    std::uint32_t pool1_count;   // +0x1f8: std::uint32_t R  (R/W cited: 0x6772f6e:R, 0x6772fa3:R)
    std::uint8_t pad0x1fc[0x4];   // +0x1fc..+0x1ff padding (no observed access)
    void* pool1_end;        // +0x200: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6772f52:R, 0x6772f65:W, 0x6772fab:R)
    std::uint8_t pool1_flags;   // +0x208: std::uint8_t R  (R/W cited: 0x6772f59:R)
    std::uint8_t pad0x209[0xdf];   // +0x209..+0x2e7 padding (no observed access)
    std::uint32_t pool2_count;   // +0x2e8: std::uint32_t R  (R/W cited: 0x6773060:R, 0x677309b:R)
    std::uint8_t pad0x2ec[0x4];   // +0x2ec..+0x2ef padding (no observed access)
    void* pool2_end;        // +0x2f0: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6773044:R, 0x6773057:W, 0x67730a3:R)
    std::uint8_t pool2_flags;   // +0x2f8: std::uint8_t R  (R/W cited: 0x677304b:R)
    std::uint8_t pad0x2f9[0xf7];   // +0x2f9..+0x3ef padding (no observed access)
    std::uint32_t pool3_count;   // +0x3f0: std::uint32_t R  (R/W cited: 0x67731f0:R, 0x677321d:R)
    std::uint8_t pad0x3f4[0x4];   // +0x3f4..+0x3f7 padding (no observed access)
    void* pool3_end;        // +0x3f8: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x67731d4:R, 0x67731e7:W, 0x6773225:R)
    std::uint8_t pool3_flags;   // +0x400: std::uint8_t R  (R/W cited: 0x67731db:R)
    std::uint8_t pad0x401[0x187];   // +0x401..+0x587 padding (no observed access)
    std::uint8_t pool4_type;   // +0x588: std::uint8_t R  (R/W cited: 0x67732c2:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    std::uint64_t pool4_end;   // +0x590: std::uint64_t R/RW  (R/W cited: 0x6773248:R, 0x6773278:RW, 0x67732bc:R)
    std::uint8_t pool4_flags;   // +0x598: std::uint8_t R  (R/W cited: 0x677324f:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t pool5_type;   // +0x648: std::uint8_t R  (R/W cited: 0x6772c2b:R, 0x6772c7d:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t pool5_count;   // +0x650: std::uint32_t R  (R/W cited: 0x6772c77:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t pool6_type;   // +0x660: std::uint8_t R  (R/W cited: 0x6772c92:R, 0x6772caf:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t pool6_count;   // +0x668: std::uint32_t R  (R/W cited: 0x6772ca9:R)
    std::uint8_t pad0x66c[0xc];   // +0x66c..+0x677 padding (no observed access)
    std::uint8_t pool7_type;   // +0x678: std::uint8_t R  (R/W cited: 0x67730fc:R, 0x677312b:R)
    std::uint8_t pad0x679[0x7];   // +0x679..+0x67f padding (no observed access)
    void* pool7_end;        // +0x680: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x67730c6:R, 0x67730f2:RW, 0x6773125:R)
    std::uint8_t pool7_flags;   // +0x688: std::uint8_t R  (R/W cited: 0x67730cd:R)
    std::uint8_t pad0x689[0x7];   // +0x689..+0x68f padding (no observed access)
    std::uint8_t pool8_type;   // +0x690: std::uint8_t R  (R/W cited: 0x6772fee:R, 0x677301d:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    void* pool8_end;        // +0x698: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x6772fce:R, 0x6772fe4:RW, 0x6773017:R)
    std::uint8_t pool8_flags;   // +0x6a0: std::uint8_t R  (R/W cited: 0x6772fd5:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t pool9_count;   // +0x6d8: std::uint32_t R  (R/W cited: 0x6772ef9:R, 0x6772f27:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    void* pool9_end;        // +0x6e0: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6772edd:R, 0x6772ef0:W, 0x6772f2f:R)
    std::uint8_t pool9_flags;   // +0x6e8: std::uint8_t R  (R/W cited: 0x6772ee4:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t pool10_type;   // +0x750: std::uint8_t R  (R/W cited: 0x6772dfb:R, 0x6772e32:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    void* pool10_end;       // +0x758: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x6772d8e:R, 0x6772df1:RW, 0x6772e2c:R)
    std::uint8_t pool10_flags;   // +0x760: std::uint8_t R  (R/W cited: 0x6772d95:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t pool11_type;   // +0x768: std::uint8_t R  (R/W cited: 0x6772d27:R, 0x6772d59:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t pool11_end;   // +0x770: std::uint64_t R/RW  (R/W cited: 0x6772cdd:R, 0x6772d1a:RW, 0x6772d53:R)
    std::uint8_t pool11_flags;   // +0x778: std::uint8_t R  (R/W cited: 0x6772ce4:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t pool12_type;   // +0x780: std::uint8_t R  (R/W cited: 0x6772c01:R, 0x6772c16:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t pool12_count;   // +0x788: std::uint32_t R  (R/W cited: 0x6772c10:R)
    std::uint8_t pad0x78c[0x9c];   // +0x78c..+0x827 padding (no observed access)
    std::uint32_t pool13_count;   // +0x828: std::uint32_t R  (R/W cited: 0x6773175:R, 0x67731a9:R)
    std::uint8_t pad0x82c[0x4];   // +0x82c..+0x82f padding (no observed access)
    void* pool13_end;       // +0x830: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6773159:R, 0x677316c:W, 0x67731b1:R)
    std::uint8_t pool13_flags;   // +0x838: std::uint8_t R  (R/W cited: 0x6773160:R)
    std::uint8_t pad0x839[0x67];   // +0x839..+0x89f padding (no observed access)
    std::uint8_t pool14_type;   // +0x8a0: std::uint8_t R  (R/W cited: 0x6772e87:R, 0x6772eb6:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    void* pool14_end;       // +0x8a8: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x6772e67:R, 0x6772e7d:RW, 0x6772eb0:R)
    std::uint8_t pool14_flags;   // +0x8b0: std::uint8_t R  (R/W cited: 0x6772e6e:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t f0[2];    // +0x00: std::uint64_t[2] W  (R/W cited: 0x6772be9:W)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W  (R/W cited: 0x6772be5:W)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] W  (R/W cited: 0x6772be1:W)
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] W  (R/W cited: 0x6772bdd:W)
    std::uint64_t f40[2];   // +0x40: std::uint64_t[2] W  (R/W cited: 0x6772bd9:W)
    std::uint64_t f50[2];   // +0x50: std::uint64_t[2] W  (R/W cited: 0x6772bd5:W)
    std::uint64_t f60[2];   // +0x60: std::uint64_t[2] W  (R/W cited: 0x6772bd1:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t scratch77;   // +0x77: std::uint8_t R/W  (R/W cited: 0x6772c48:W, 0x6772c65:R, 0x6772cda:W, 0x6772d48:R, 0x6772d8b:W, 0x6772e19:R, 0x6772e64:W, 0x6772ea5:R, 0x6772eda:W, 0x6772f14:R, 0x6772f4f:W, 0x6772f89:R, 0x6772fcb:W, 0x677300c:R, 0x6773041:W, 0x677307b:R, 0x67730c3:W, 0x677311a:R, 0x6773156:W, 0x6773190:R, 0x67731d1:W, 0x677320b:R, 0x6773245:W, 0x67732a3:R, 0x67732ed:W, 0x6773334:R)
    std::uint64_t f78;      // +0x78: std::uint64_t W  (R/W cited: 0x6772bb5:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t arg_d0;   // +0xd0: std::uint64_t R  (R/W cited: 0x6772c70:R)
    std::uint64_t arg_d8;   // +0xd8: std::uint64_t R  (R/W cited: 0x6772d5f:R)
    std::uint64_t arg_e0;   // +0xe0: std::uint64_t R  (R/W cited: 0x6772e38:R)
    std::uint64_t arg_e8;   // +0xe8: std::uint64_t R  (R/W cited: 0x6772f94:R)
    std::uint64_t arg_f0;   // +0xf0: std::uint64_t R  (R/W cited: 0x6773086:R)
    std::uint64_t arg_f8;   // +0xf8: std::uint64_t R  (R/W cited: 0x6773216:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RspFrame {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;       // +0x80: std::uint8_t R  (R/W cited: 0x6772bad:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(DrawContext, vtable) == 0x0, "sub_0x6772ba0 rcx+0x0 field");
static_assert(sizeof(DrawContext) >= 0x8, "sub_0x6772ba0 rcx sizeof lower bound");

static_assert(offsetof(RenderGlobals, vtable) == 0x0, "sub_0x6772ba0 rdx+0x0 field");
static_assert(sizeof(RenderGlobals) >= 0x8, "sub_0x6772ba0 rdx sizeof lower bound");

static_assert(offsetof(MaterialRecord, vtable) == 0x0, "sub_0x6772ba0 r8+0x0 field");
static_assert(offsetof(MaterialRecord, flags) == 0x8, "sub_0x6772ba0 r8+0x8 field");
static_assert(offsetof(MaterialRecord, vtable2) == 0x80, "sub_0x6772ba0 r8+0x80 field");
static_assert(sizeof(MaterialRecord) >= 0x88, "sub_0x6772ba0 r8 sizeof lower bound");

static_assert(offsetof(TransformVariant, f0) == 0x0, "sub_0x6772ba0 r9+0x0 field");
static_assert(offsetof(TransformVariant, flags) == 0x10, "sub_0x6772ba0 r9+0x10 field");
static_assert(offsetof(TransformVariant, f14) == 0x14, "sub_0x6772ba0 r9+0x14 field");
static_assert(offsetof(TransformVariant, f18) == 0x18, "sub_0x6772ba0 r9+0x18 field");
static_assert(offsetof(TransformVariant, f1c) == 0x1c, "sub_0x6772ba0 r9+0x1c field");
static_assert(offsetof(TransformVariant, f20) == 0x20, "sub_0x6772ba0 r9+0x20 field");
static_assert(offsetof(TransformVariant, f24) == 0x24, "sub_0x6772ba0 r9+0x24 field");
static_assert(offsetof(TransformVariant, f28) == 0x28, "sub_0x6772ba0 r9+0x28 field");
static_assert(offsetof(TransformVariant, f38) == 0x38, "sub_0x6772ba0 r9+0x38 field");
static_assert(offsetof(TransformVariant, f80) == 0x80, "sub_0x6772ba0 r9+0x80 field");
static_assert(sizeof(TransformVariant) >= 0x81, "sub_0x6772ba0 r9 sizeof lower bound");

static_assert(offsetof(FrameData, vtable0) == 0x0, "sub_0x6772ba0 rax+0x0 field");
static_assert(offsetof(FrameData, vtable1) == 0x8, "sub_0x6772ba0 rax+0x8 field");
static_assert(offsetof(FrameData, vtable2) == 0x10, "sub_0x6772ba0 rax+0x10 field");
static_assert(offsetof(FrameData, pool1_count) == 0x1f8, "sub_0x6772ba0 rax+0x1f8 field");
static_assert(offsetof(FrameData, pool1_end) == 0x200, "sub_0x6772ba0 rax+0x200 field");
static_assert(offsetof(FrameData, pool1_flags) == 0x208, "sub_0x6772ba0 rax+0x208 field");
static_assert(offsetof(FrameData, pool2_count) == 0x2e8, "sub_0x6772ba0 rax+0x2e8 field");
static_assert(offsetof(FrameData, pool2_end) == 0x2f0, "sub_0x6772ba0 rax+0x2f0 field");
static_assert(offsetof(FrameData, pool2_flags) == 0x2f8, "sub_0x6772ba0 rax+0x2f8 field");
static_assert(offsetof(FrameData, pool3_count) == 0x3f0, "sub_0x6772ba0 rax+0x3f0 field");
static_assert(offsetof(FrameData, pool3_end) == 0x3f8, "sub_0x6772ba0 rax+0x3f8 field");
static_assert(offsetof(FrameData, pool3_flags) == 0x400, "sub_0x6772ba0 rax+0x400 field");
static_assert(offsetof(FrameData, pool4_type) == 0x588, "sub_0x6772ba0 rax+0x588 field");
static_assert(offsetof(FrameData, pool4_end) == 0x590, "sub_0x6772ba0 rax+0x590 field");
static_assert(offsetof(FrameData, pool4_flags) == 0x598, "sub_0x6772ba0 rax+0x598 field");
static_assert(offsetof(FrameData, pool5_type) == 0x648, "sub_0x6772ba0 rax+0x648 field");
static_assert(offsetof(FrameData, pool5_count) == 0x650, "sub_0x6772ba0 rax+0x650 field");
static_assert(offsetof(FrameData, pool6_type) == 0x660, "sub_0x6772ba0 rax+0x660 field");
static_assert(offsetof(FrameData, pool6_count) == 0x668, "sub_0x6772ba0 rax+0x668 field");
static_assert(offsetof(FrameData, pool7_type) == 0x678, "sub_0x6772ba0 rax+0x678 field");
static_assert(offsetof(FrameData, pool7_end) == 0x680, "sub_0x6772ba0 rax+0x680 field");
static_assert(offsetof(FrameData, pool7_flags) == 0x688, "sub_0x6772ba0 rax+0x688 field");
static_assert(offsetof(FrameData, pool8_type) == 0x690, "sub_0x6772ba0 rax+0x690 field");
static_assert(offsetof(FrameData, pool8_end) == 0x698, "sub_0x6772ba0 rax+0x698 field");
static_assert(offsetof(FrameData, pool8_flags) == 0x6a0, "sub_0x6772ba0 rax+0x6a0 field");
static_assert(offsetof(FrameData, pool9_count) == 0x6d8, "sub_0x6772ba0 rax+0x6d8 field");
static_assert(offsetof(FrameData, pool9_end) == 0x6e0, "sub_0x6772ba0 rax+0x6e0 field");
static_assert(offsetof(FrameData, pool9_flags) == 0x6e8, "sub_0x6772ba0 rax+0x6e8 field");
static_assert(offsetof(FrameData, pool10_type) == 0x750, "sub_0x6772ba0 rax+0x750 field");
static_assert(offsetof(FrameData, pool10_end) == 0x758, "sub_0x6772ba0 rax+0x758 field");
static_assert(offsetof(FrameData, pool10_flags) == 0x760, "sub_0x6772ba0 rax+0x760 field");
static_assert(offsetof(FrameData, pool11_type) == 0x768, "sub_0x6772ba0 rax+0x768 field");
static_assert(offsetof(FrameData, pool11_end) == 0x770, "sub_0x6772ba0 rax+0x770 field");
static_assert(offsetof(FrameData, pool11_flags) == 0x778, "sub_0x6772ba0 rax+0x778 field");
static_assert(offsetof(FrameData, pool12_type) == 0x780, "sub_0x6772ba0 rax+0x780 field");
static_assert(offsetof(FrameData, pool12_count) == 0x788, "sub_0x6772ba0 rax+0x788 field");
static_assert(offsetof(FrameData, pool13_count) == 0x828, "sub_0x6772ba0 rax+0x828 field");
static_assert(offsetof(FrameData, pool13_end) == 0x830, "sub_0x6772ba0 rax+0x830 field");
static_assert(offsetof(FrameData, pool13_flags) == 0x838, "sub_0x6772ba0 rax+0x838 field");
static_assert(offsetof(FrameData, pool14_type) == 0x8a0, "sub_0x6772ba0 rax+0x8a0 field");
static_assert(offsetof(FrameData, pool14_end) == 0x8a8, "sub_0x6772ba0 rax+0x8a8 field");
static_assert(offsetof(FrameData, pool14_flags) == 0x8b0, "sub_0x6772ba0 rax+0x8b0 field");
static_assert(sizeof(FrameData) >= 0x8b1, "sub_0x6772ba0 rax sizeof lower bound");

static_assert(offsetof(StackFrame, f0) == 0x0, "sub_0x6772ba0 rbp+0x0 field");
static_assert(offsetof(StackFrame, f10) == 0x10, "sub_0x6772ba0 rbp+0x10 field");
static_assert(offsetof(StackFrame, f20) == 0x20, "sub_0x6772ba0 rbp+0x20 field");
static_assert(offsetof(StackFrame, f30) == 0x30, "sub_0x6772ba0 rbp+0x30 field");
static_assert(offsetof(StackFrame, f40) == 0x40, "sub_0x6772ba0 rbp+0x40 field");
static_assert(offsetof(StackFrame, f50) == 0x50, "sub_0x6772ba0 rbp+0x50 field");
static_assert(offsetof(StackFrame, f60) == 0x60, "sub_0x6772ba0 rbp+0x60 field");
static_assert(offsetof(StackFrame, scratch77) == 0x77, "sub_0x6772ba0 rbp+0x77 field");
static_assert(offsetof(StackFrame, f78) == 0x78, "sub_0x6772ba0 rbp+0x78 field");
static_assert(offsetof(StackFrame, arg_d0) == 0xd0, "sub_0x6772ba0 rbp+0xd0 field");
static_assert(offsetof(StackFrame, arg_d8) == 0xd8, "sub_0x6772ba0 rbp+0xd8 field");
static_assert(offsetof(StackFrame, arg_e0) == 0xe0, "sub_0x6772ba0 rbp+0xe0 field");
static_assert(offsetof(StackFrame, arg_e8) == 0xe8, "sub_0x6772ba0 rbp+0xe8 field");
static_assert(offsetof(StackFrame, arg_f0) == 0xf0, "sub_0x6772ba0 rbp+0xf0 field");
static_assert(offsetof(StackFrame, arg_f8) == 0xf8, "sub_0x6772ba0 rbp+0xf8 field");
static_assert(sizeof(StackFrame) >= 0x100, "sub_0x6772ba0 rbp sizeof lower bound");

static_assert(offsetof(RspFrame, f80) == 0x80, "sub_0x6772ba0 rsp+0x80 field");
static_assert(sizeof(RspFrame) >= 0x81, "sub_0x6772ba0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), recovered from the prologue:
//   rcx = self   -> passed to sub_5aba5c0
//   rdx = a2     -> copied to r14
//   r8  = a3     -> copied to rbx
//   r9  = a4     -> copied to rdi
//   return       -> RAX (pointer returned by the final memcpy/sub_5aba6d0 path)
void* sub_6772ba0(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers