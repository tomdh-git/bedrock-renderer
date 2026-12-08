#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcd4630, reverse-engineered from the disassembly
// of [0xbcd4630, 0xbcd473f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [derived from access patterns].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [derived] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_bcd4630_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* allocator;             // +0x08: void* R  (R cited: 0xbcd4701, 0xbcd4705, 0xbcd470e) - allocator pointer
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* vec1_begin;            // +0x18: void* R  (R cited: 0xbcd46b9, 0xbcd46ea) - vector 1 begin
    std::uint64_t vec1_size;     // +0x20: std::uint64_t R (no direct R/W, inferred from vec layout)
    void* vec1_end;              // +0x28: void* R  (R cited: 0xbcd46c2) - vector 1 end
    std::uint8_t pad0x30[0x10];  // +0x30..+0x3f padding (no observed access)
    void* vec2_begin;            // +0x40: void* R  (R cited: 0xbcd463c, 0xbcd4645, 0xbcd4674) - vector 2 begin
    void* vec2_end;              // +0x48: void* R  (R cited: 0xbcd4649) - vector 2 end
    void* vec2_capacity;         // +0x50: void* R  (R cited: 0xbcd4677) - vector 2 capacity
};
#pragma pack(pop)

// Struct for base register rbx (points to rcx+0x40, i.e., vec2 header) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct sub_bcd4630_vec_header {
    void* begin;                 // +0x00: void* R/W  (R cited: 0xbcd4674, W cited: 0xbcd46ae)
    void* end;                   // +0x08: void* W    (W cited: 0xbcd46ae)
    void* capacity;              // +0x10: void* W    (W cited: 0xbcd46b1)
};
#pragma pack(pop)

// Struct for stack frame at rsp+0x20 [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct sub_bcd4630_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;           // +0x20: std::uint64_t W  (W cited: 0xbcd4725) - exception handler argument
};
#pragma pack(pop)

static_assert(offsetof(sub_bcd4630_rcx, allocator) == 0x8, "sub_bcd4630 rcx+0x8 field");
static_assert(offsetof(sub_bcd4630_rcx, vec1_begin) == 0x18, "sub_bcd4630 rcx+0x18 field");
static_assert(offsetof(sub_bcd4630_rcx, vec1_size) == 0x20, "sub_bcd4630 rcx+0x20 field");
static_assert(offsetof(sub_bcd4630_rcx, vec1_end) == 0x28, "sub_bcd4630 rcx+0x28 field");
static_assert(offsetof(sub_bcd4630_rcx, vec2_begin) == 0x40, "sub_bcd4630 rcx+0x40 field");
static_assert(offsetof(sub_bcd4630_rcx, vec2_end) == 0x48, "sub_bcd4630 rcx+0x48 field");
static_assert(offsetof(sub_bcd4630_rcx, vec2_capacity) == 0x50, "sub_bcd4630 rcx+0x50 field");
static_assert(sizeof(sub_bcd4630_rcx) >= 0x58, "sub_bcd4630 rcx sizeof lower bound");

static_assert(offsetof(sub_bcd4630_vec_header, begin) == 0x0, "sub_bcd4630 vec_header+0x0 field");
static_assert(offsetof(sub_bcd4630_vec_header, end) == 0x8, "sub_bcd4630 vec_header+0x8 field");
static_assert(offsetof(sub_bcd4630_vec_header, capacity) == 0x10, "sub_bcd4630 vec_header+0x10 field");
static_assert(sizeof(sub_bcd4630_vec_header) >= 0x18, "sub_bcd4630 vec_header sizeof lower bound");

static_assert(offsetof(sub_bcd4630_rsp, f20) == 0x20, "sub_bcd4630 rsp+0x20 field");
static_assert(sizeof(sub_bcd4630_rsp) >= 0x28, "sub_bcd4630 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from prologue analysis.
// 0xbcd4630  push r14; 0xbcd4632  push rsi; 0xbcd4633  push rdi; 0xbcd4634  push rbx; 0xbcd4635  sub rsp,0x28; 0xbcd4639  mov rsi,rcx
uintptr_t sub_bcd4630(void* self);

} // namespace native::helpers