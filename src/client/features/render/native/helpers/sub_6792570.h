#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6792570, reverse-engineered from the disassembly
// of [0x6792570, 0x67927d2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (first argument, output draw item) [proven base]
#pragma pack(push, 1)
struct DrawItem {
    std::uint64_t buffer_ptr;        // +0x00: W ptr to inline_buffer (lea rax,[rcx+0x10]; mov [rcx],rax)
    std::uint64_t buffer_capacity;   // +0x08: W 0x100000000
    std::uint64_t inline_buffer[2];  // +0x10: 16-byte inline storage (address taken at +0x10)
    std::uint8_t pad_0x20[0x28];     // +0x20..0x47: padding
    std::uint64_t field_48;          // +0x48: W from arg4+0x0 (mov [r14+0x48],rax)
    void* field_50;                  // +0x50: R passed to sub_e869ff0 (lea rcx,[r14+0x50])
    std::uint8_t pad_0x58[0x70];     // +0x58..0xC7: padding
    std::uint64_t field_c8;          // +0xC8: W from arg4+0x80 (mov [rcx+0xC8],rax)
    std::uint64_t vec_d0[2];         // +0xD0: W 16 bytes from arg3+0x0 (movups [rcx+0xD0],xmm0)
    std::uint64_t vec_e0[2];         // +0xE0: W 16 bytes from arg3+0x10 (movups [rcx+0xE0],xmm1)
    std::uint64_t field_f0;          // +0xF0: W from arg3+0x20 (mov [rcx+0xF0],rax)
    std::uint64_t switch_data[2];    // +0xF8: R/W switch cases write 8 or 16 bytes here; [1] at +0x100 also used as field_100
    std::uint8_t type_flags_108;     // +0x108: W 0xFF then switch index (byte)
    std::uint8_t pad_0x109[7];       // +0x109..0x10F: padding
    std::uint64_t vec_110[2];        // +0x110: W 16 bytes from arg3+0x40 (movups [rax+0x110],xmm0)
    std::uint64_t field_120;         // +0x120: W from arg3+0x50 (mov [rax+0x120],rcx)
    // +0x128..0x167: 16 floats (64 bytes) written in case 0; cases 1/2 write ptr/xmm at +0x128/+0x138
    float f128;   // +0x128
    float f12c;   // +0x12C
    float f130;   // +0x130
    float f134;   // +0x134
    float f138;   // +0x138 (also written as ptr in case 1)
    float f13c;   // +0x13C
    float f140;   // +0x140
    float f144;   // +0x144
    float f148;   // +0x148
    float f14c;   // +0x14C
    float f150;   // +0x150
    float f154;   // +0x154
    float f158;   // +0x158
    float f15c;   // +0x15C
    float f160;   // +0x160
    float f164;   // +0x164
    std::uint8_t flags_168;          // +0x168: W 0xFF then switch value (byte)
    std::uint8_t pad_0x169[7];       // +0x169..0x16F: padding
};
#pragma pack(pop)

// Struct for base register rdx (second argument, source 1) [proven base]
#pragma pack(push, 1)
struct Source1 {
    // +0x00: 16 bytes (two ptrs) read as 4 floats in case 0; vtable-call slots at +0x0/+0x8
    std::uint64_t vtable_slots[2];
    // +0x10: ptr R/W (read in cases 1/2, zeroed in case 1)
    void* field_10;
    // +0x18..0x3C: 10 floats (40 bytes)
    float f18;   // +0x18
    float f1c;   // +0x1C
    float f20;   // +0x20
    float f24;   // +0x24
    float f28;   // +0x28
    float f2c;   // +0x2C
    float f30;   // +0x30
    float f34;   // +0x34
    float f38;   // +0x38
    float f3c;   // +0x3C
    // +0x40: switch selector (byte)
    std::uint8_t selector_40;
};
#pragma pack(pop)

// Struct for base register r8 (third argument, source 2) [proven base]
#pragma pack(push, 1)
struct Source2 {
    std::uint64_t vec_0[2];      // +0x00: R 16 bytes (movups xmm0,[rdi])
    std::uint64_t vec_10[2];     // +0x10: R/W 16 bytes (read xmm1, then zeroed)
    std::uint64_t field_20;      // +0x20: R (mov rax,[rdi+0x20])
    std::uint64_t field_28;      // +0x28: R ptr (lea rdx,[rdi+0x28]; used in switch)
    std::uint64_t field_30;      // +0x30: R ptr (refcounted with lock inc)
    std::uint8_t switch_idx_38;  // +0x38: R switch index 0-3 (movzx r10d,byte ptr [rdi+0x38])
    std::uint8_t pad_0x39[7];    // +0x39..0x3F: padding
    std::uint64_t vec_40[2];     // +0x40: R 16 bytes (movups xmm0,[rdi+0x40])
    std::uint64_t field_50;      // +0x50: R (mov rcx,[rdi+0x50])
};
#pragma pack(pop)

// Struct for base register r9 (fourth argument, source 3) [proven base]
#pragma pack(push, 1)
struct Source3 {
    std::uint64_t field_0;       // +0x00: R (mov rax,[rbx]; mov [r14+0x48],rax)
    std::uint8_t field_8;        // +0x08: R (lea rdx,[rbx+8]; passed to sub_e869ff0)
    std::uint8_t pad_0x09[0x77]; // +0x09..0x7F: padding
    std::uint64_t field_80;      // +0x80: R/W (mov rax,[rbx+0x80]; mov [rbx+0x80],0)
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(DrawItem, buffer_ptr) == 0x00, "DrawItem+0x00");
static_assert(offsetof(DrawItem, buffer_capacity) == 0x08, "DrawItem+0x08");
static_assert(offsetof(DrawItem, inline_buffer) == 0x10, "DrawItem+0x10");
static_assert(offsetof(DrawItem, field_48) == 0x48, "DrawItem+0x48");
static_assert(offsetof(DrawItem, field_50) == 0x50, "DrawItem+0x50");
static_assert(offsetof(DrawItem, field_c8) == 0xC8, "DrawItem+0xC8");
static_assert(offsetof(DrawItem, vec_d0) == 0xD0, "DrawItem+0xD0");
static_assert(offsetof(DrawItem, vec_e0) == 0xE0, "DrawItem+0xE0");
static_assert(offsetof(DrawItem, field_f0) == 0xF0, "DrawItem+0xF0");
static_assert(offsetof(DrawItem, switch_data) == 0xF8, "DrawItem+0xF8");
static_assert(offsetof(DrawItem, type_flags_108) == 0x108, "DrawItem+0x108");
static_assert(offsetof(DrawItem, vec_110) == 0x110, "DrawItem+0x110");
static_assert(offsetof(DrawItem, field_120) == 0x120, "DrawItem+0x120");
static_assert(offsetof(DrawItem, f128) == 0x128, "DrawItem+0x128");
static_assert(offsetof(DrawItem, f12c) == 0x12C, "DrawItem+0x12C");
static_assert(offsetof(DrawItem, f130) == 0x130, "DrawItem+0x130");
static_assert(offsetof(DrawItem, f134) == 0x134, "DrawItem+0x134");
static_assert(offsetof(DrawItem, f138) == 0x138, "DrawItem+0x138");
static_assert(offsetof(DrawItem, f13c) == 0x13C, "DrawItem+0x13C");
static_assert(offsetof(DrawItem, f140) == 0x140, "DrawItem+0x140");
static_assert(offsetof(DrawItem, f144) == 0x144, "DrawItem+0x144");
static_assert(offsetof(DrawItem, f148) == 0x148, "DrawItem+0x148");
static_assert(offsetof(DrawItem, f14c) == 0x14C, "DrawItem+0x14C");
static_assert(offsetof(DrawItem, f150) == 0x150, "DrawItem+0x150");
static_assert(offsetof(DrawItem, f154) == 0x154, "DrawItem+0x154");
static_assert(offsetof(DrawItem, f158) == 0x158, "DrawItem+0x158");
static_assert(offsetof(DrawItem, f15c) == 0x15C, "DrawItem+0x15C");
static_assert(offsetof(DrawItem, f160) == 0x160, "DrawItem+0x160");
static_assert(offsetof(DrawItem, f164) == 0x164, "DrawItem+0x164");
static_assert(offsetof(DrawItem, flags_168) == 0x168, "DrawItem+0x168");
static_assert(sizeof(DrawItem) >= 0x170, "DrawItem sizeof lower bound");

static_assert(offsetof(Source1, vtable_slots) == 0x00, "Source1+0x00");
static_assert(offsetof(Source1, field_10) == 0x10, "Source1+0x10");
static_assert(offsetof(Source1, f18) == 0x18, "Source1+0x18");
static_assert(offsetof(Source1, f1c) == 0x1C, "Source1+0x1C");
static_assert(offsetof(Source1, f20) == 0x20, "Source1+0x20");
static_assert(offsetof(Source1, f24) == 0x24, "Source1+0x24");
static_assert(offsetof(Source1, f28) == 0x28, "Source1+0x28");
static_assert(offsetof(Source1, f2c) == 0x2C, "Source1+0x2C");
static_assert(offsetof(Source1, f30) == 0x30, "Source1+0x30");
static_assert(offsetof(Source1, f34) == 0x34, "Source1+0x34");
static_assert(offsetof(Source1, f38) == 0x38, "Source1+0x38");
static_assert(offsetof(Source1, f3c) == 0x3C, "Source1+0x3C");
static_assert(offsetof(Source1, selector_40) == 0x40, "Source1+0x40");
static_assert(sizeof(Source1) >= 0x41, "Source1 sizeof lower bound");

static_assert(offsetof(Source2, vec_0) == 0x00, "Source2+0x00");
static_assert(offsetof(Source2, vec_10) == 0x10, "Source2+0x10");
static_assert(offsetof(Source2, field_20) == 0x20, "Source2+0x20");
static_assert(offsetof(Source2, field_28) == 0x28, "Source2+0x28");
static_assert(offsetof(Source2, field_30) == 0x30, "Source2+0x30");
static_assert(offsetof(Source2, switch_idx_38) == 0x38, "Source2+0x38");
static_assert(offsetof(Source2, vec_40) == 0x40, "Source2+0x40");
static_assert(offsetof(Source2, field_50) == 0x50, "Source2+0x50");
static_assert(sizeof(Source2) >= 0x58, "Source2 sizeof lower bound");

static_assert(offsetof(Source3, field_0) == 0x00, "Source3+0x00");
static_assert(offsetof(Source3, field_8) == 0x08, "Source3+0x08");
static_assert(offsetof(Source3, field_80) == 0x80, "Source3+0x80");
static_assert(sizeof(Source3) >= 0x88, "Source3 sizeof lower bound");

// Callee forward declarations (signatures from their lifted headers)
void sub_6764990(DrawItem* rcx, void* arg5, Source2* r8, Source3* r9);
void sub_e869ff0(void* dst, const void* src);  // dst=DrawItem+0x50, src=Source3+0x8

// Lifted function signature (x64 Microsoft ABI)
DrawItem* sub_6792570(DrawItem* rcx, Source1* rdx, Source2* r8, Source3* r9, void* arg5);

} // namespace native::helpers