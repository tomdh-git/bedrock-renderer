#pragma once

namespace native::helpers {

// State layout for sub_bcd3f50 ([0xbcd3f50, 0xbcd40ef)).
// The object passed in RCX (copied to RSI at 0xbcd3f55) holds four releaseable
// buffers, released in order A, B, C, D:
//   buffer A: data @0x88, size @0x98, capacity @0xA0, proceed flag @0xB0
//   buffer B: data @0x60, size @0x70, capacity @0x78, proceed flag @0x80
//   buffer C: data @0x38, size @0x48, capacity @0x50, proceed flag @0x58
//   buffer D: data @0x10, size @0x20, capacity @0x28 (always processed)
// A heap buffer is released only when its capacity >= 0x10. After release each
// buffer is reset to SSO state (size = 0, capacity = 0xF, first data byte = 0).
// Offsets and widths come straight from the instruction operands; field names
// and meanings are the reversal below. The struct is packed so offsetof() matches
// every observed offset exactly; sizeof is a lower bound on the real object.
#pragma pack(push, 1)
struct sub_bcd3f50_rcx {
    std::uint8_t pad0x00[0x10];   // +0x00..0x0f: no observed access
    void* d_data;                 // +0x10: buffer D data pointer (R 0xbcd408a, byte-W 0xbcd40cb)
    std::uint8_t pad0x18[0x8];    // +0x18..0x1f: no observed access
    std::uint64_t d_size;         // +0x20: buffer D size (W 0xbcd40bb)
    std::uint64_t d_capacity;     // +0x28: buffer D capacity (R 0xbcd4080, W 0xbcd40c3)
    std::uint8_t pad0x30[0x8];    // +0x30..0x37: no observed access
    void* c_data;                 // +0x38: buffer C data pointer (R 0xbcd403b, byte-W 0xbcd407c)
    std::uint8_t pad0x40[0x8];    // +0x40..0x47: no observed access
    std::uint64_t c_size;         // +0x48: buffer C size (W 0xbcd406c)
    std::uint64_t c_capacity;     // +0x50: buffer C capacity (R 0xbcd4031, W 0xbcd4074)
    std::uint8_t c_flag;          // +0x58: buffer C proceed flag (R 0xbcd402b)
    std::uint8_t pad0x59[0x7];    // +0x59..0x5f: no observed access
    void* b_data;                 // +0x60: buffer B data pointer (R 0xbcd3fe2, byte-W 0xbcd4027)
    std::uint8_t pad0x68[0x8];    // +0x68..0x6f: no observed access
    std::uint64_t b_size;         // +0x70: buffer B size (W 0xbcd4017)
    std::uint64_t b_capacity;     // +0x78: buffer B capacity (R 0xbcd3fd8, W 0xbcd401f)
    std::uint8_t b_flag;          // +0x80: buffer B proceed flag (R 0xbcd3fcf)
    std::uint8_t pad0x81[0x7];    // +0x81..0x87: no observed access
    void* a_data;                 // +0x88: buffer A data pointer (R 0xbcd3f7a, byte-W 0xbcd3fc8)
    std::uint8_t pad0x90[0x8];    // +0x90..0x97: no observed access
    std::uint64_t a_size;         // +0x98: buffer A size (W 0xbcd3fb2)
    std::uint64_t a_capacity;     // +0xa0: buffer A capacity (R 0xbcd3f6d, W 0xbcd3fbd)
    std::uint8_t pad0xa8[0x8];    // +0xa8..0xaf: no observed access
    std::uint8_t a_flag;          // +0xb0: buffer A proceed flag (R 0xbcd3f64)
};
#pragma pack(pop)

static_assert(offsetof(sub_bcd3f50_rcx, d_data) == 0x10, "sub_0xbcd3f50 rcx+0x10 field");
static_assert(offsetof(sub_bcd3f50_rcx, d_size) == 0x20, "sub_0xbcd3f50 rcx+0x20 field");
static_assert(offsetof(sub_bcd3f50_rcx, d_capacity) == 0x28, "sub_0xbcd3f50 rcx+0x28 field");
static_assert(offsetof(sub_bcd3f50_rcx, c_data) == 0x38, "sub_0xbcd3f50 rcx+0x38 field");
static_assert(offsetof(sub_bcd3f50_rcx, c_size) == 0x48, "sub_0xbcd3f50 rcx+0x48 field");
static_assert(offsetof(sub_bcd3f50_rcx, c_capacity) == 0x50, "sub_0xbcd3f50 rcx+0x50 field");
static_assert(offsetof(sub_bcd3f50_rcx, c_flag) == 0x58, "sub_0xbcd3f50 rcx+0x58 field");
static_assert(offsetof(sub_bcd3f50_rcx, b_data) == 0x60, "sub_0xbcd3f50 rcx+0x60 field");
static_assert(offsetof(sub_bcd3f50_rcx, b_size) == 0x70, "sub_0xbcd3f50 rcx+0x70 field");
static_assert(offsetof(sub_bcd3f50_rcx, b_capacity) == 0x78, "sub_0xbcd3f50 rcx+0x78 field");
static_assert(offsetof(sub_bcd3f50_rcx, b_flag) == 0x80, "sub_0xbcd3f50 rcx+0x80 field");
static_assert(offsetof(sub_bcd3f50_rcx, a_data) == 0x88, "sub_0xbcd3f50 rcx+0x88 field");
static_assert(offsetof(sub_bcd3f50_rcx, a_size) == 0x98, "sub_0xbcd3f50 rcx+0x98 field");
static_assert(offsetof(sub_bcd3f50_rcx, a_capacity) == 0xa0, "sub_0xbcd3f50 rcx+0xa0 field");
static_assert(offsetof(sub_bcd3f50_rcx, a_flag) == 0xb0, "sub_0xbcd3f50 rcx+0xb0 field");
static_assert(sizeof(sub_bcd3f50_rcx) >= 0xb1, "sub_0xbcd3f50 rcx sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = object pointer (copied to RSI), result in RAX.
// 0xbcd3f50  push rsi; 0xbcd3f51  sub rsp,0x30; 0xbcd3f55  mov rsi,rcx.
uintptr_t sub_bcd3f50(void* self);

} // namespace native::helpers
