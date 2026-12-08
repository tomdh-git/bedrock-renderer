#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_39a7d40, reverse-engineered from the disassembly
// of [0x39a7d40, 0x39a8352), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced. Fields sit exactly at their
// observed offset (#pragma pack(1)); offsetof() static_asserts pin them down.

#pragma pack(push, 1)
struct sub_39a7d40_rcx {
    void* f0;       // +0x00: vtable pointer (reads vfptr[0] at 0x39a7d6d, vfptr[2]? at 0x39a7e0b/0x39a7f65/0x39a807f/0x39a80c4/0x39a81d0 via rax chain)
    std::uint8_t f8;   // +0x08: u8, read at 0x39a7d74
    std::uint8_t pad0x09[0x4f];
    std::uint32_t f58; // +0x58: u32, read at 0x39a7d89 / 0x39a7d95
    std::uint8_t pad0x5c[0x2c];
    std::uint8_t f88;  // +0x88: u8, read at 0x39a7e61
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_39a7d40_rdx {
    std::uint8_t pad0x00[0x28];
    std::uint8_t f28; // +0x28: u8, read at 0x39a7e23
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_39a7d40_r8 {
    std::uint64_t f0[2]; // +0x00: u64[2], read at 0x39a7dda / 0x39a7eaa / 0x39a7ed8
    void* f10;   // +0x10: pointer, read at 0x39a7dcc
    std::uint64_t f18; // +0x18: u64, read at 0x39a7dd0
    std::uint8_t pad0x20[0x8];
    std::uint8_t f28; // +0x28: u8, read at 0x39a7f75 / 0x39a808f / 0x39a830e
    std::uint8_t pad0x29[0x7]; // +0x29..+0x2f padding
    std::uint8_t f30; // +0x30: u8, read at 0x39a7ec4 (r14 is the r8/src object)
    std::uint8_t pad0x31[0x7]; // +0x31..+0x37 padding
    std::uint8_t f38; // +0x38: u8, read at 0x39a7db6
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_39a7d40_r15 {
    std::uint64_t f0[2]; // +0x00: u64[2], read at 0x39a7fea / 0x39a8113
    std::uint8_t f10;   // +0x10: u8, read at 0x39a7fe2 / 0x39a810b
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_39a7d40_rax {
    void* f0[2];     // +0x00: void*[2] — f0 = vfptr (read 0x39a7f65/0x39a807f/0x39a80c4/0x39a81d0), f1 = vfptr[1] (read 0x39a7e0e/0x39a7f68/0x39a8082)
    std::uint8_t pad0x10[0x8];
    void* f18;       // +0x18: pointer read at 0x39a81c2 (this chunk object)
    std::uint64_t f20[2]; // +0x20: u64[2] read at 0x39a7ebb / 0x39a7f36
    std::uint8_t f30;   // +0x30: u8 read at 0x39a7ec4 / 0x39a7f3e
    std::uint8_t pad0x31[0x7];
    std::uint8_t f38;   // +0x38: u8 read at 0x39a81b7 / 0x39a82ab
    std::uint8_t pad0x39[0x3f];
    void* f78;        // +0x78: pointer read at 0x39a8000 / 0x39a8129 (data slot pointer object)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_39a7d40_rbp {
    std::uint8_t f0;   // +0x00: u8 W (src buffer len/start at 0x39a7ecc/0x39a7f4c/0x39a7fc4)
    std::uint8_t pad0x01[0x7];
    std::uint64_t f8;   // +0x08: u64 W (src size/cap at 0x39a7ed0/0x39a7fc8)
    std::uint8_t f10;   // +0x10: u8 W (byte at 0x39a7fee)
    std::uint8_t pad0x11[0xf];
    std::uint8_t f20;   // +0x20: u8 W (byte at 0x39a7fe7)
    std::uint8_t pad0x21[0xf];
    std::uint64_t f30;  // +0x30: u64 R/W — frame scratch slot reused as src-size/small-string storage
    std::uint8_t pad0x38[0x8];
    std::uint8_t f40;   // +0x40: u8 W — dst len/start
    std::uint8_t pad0x41[0x7];
    std::uint64_t f48;  // +0x48: u64 W — dst size/cap
    std::uint8_t f50;   // +0x50: u8 R/W — scratch byte slot
    std::uint8_t pad0x51[0xf];
    std::uint8_t f60;   // +0x60: u8 W — format byte
    std::uint8_t pad0x61[0x7];
    std::uint64_t f68;  // +0x68: u64 R/W — out pointer (second argument, stored here)
    void* f70;          // +0x70: void* R/W — allocated buffer / scratch pointer
    void* f78;          // +0x78: void* R/W — scratch pointer / object ref
    std::uint64_t f80;  // +0x80: u64 W (frame cookie/trylevel at 0x39a7d5b)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_39a7d40_rbx {
    std::uint8_t pad0x00[0x1];
    std::uint8_t f1; // +0x01: u8 R — length byte of the src small-string at 0x39a7f23/0x39a7fd2/0x39a80f8
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_39a7d40_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20; // +0x20: u64 W at 0x39a8331 (terminator slot written before the failing boundary call)
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80; // +0x80: u8 R (frame cookie read at 0x39a7d53 via lea rbp,[rsp+0x80])
};
#pragma pack(pop)

// Signature (x64 Microsoft ABI): argument rcx = this object (has vfptr[0] at +0x00, u8 at +0x8,
// u32 id at +0x58, flag byte at +0x88), argument rdx = out pointer, argument r8 = source buffer.
// Returns bool: the epilogue does `test sil,sil ; setne al`, so only AL (the low byte sil&1) is
// a defined result; RAX's high bits are leftover register garbage.
bool sub_39a7d40(void* self, void* out, void* src);

static_assert(offsetof(sub_39a7d40_rcx, f0) == 0x0, "sub_39a7d40 rcx+0x0 field");
static_assert(offsetof(sub_39a7d40_rcx, f8) == 0x8, "sub_39a7d40 rcx+0x8 field");
static_assert(offsetof(sub_39a7d40_rcx, f58) == 0x58, "sub_39a7d40 rcx+0x58 field");
static_assert(offsetof(sub_39a7d40_rcx, f88) == 0x88, "sub_39a7d40 rcx+0x88 field");
static_assert(sizeof(sub_39a7d40_rcx) >= 0x89, "sub_39a7d40 rcx sizeof lower bound");

static_assert(offsetof(sub_39a7d40_rdx, f28) == 0x28, "sub_39a7d40 rdx+0x28 field");
static_assert(sizeof(sub_39a7d40_rdx) >= 0x29, "sub_39a7d40 rdx sizeof lower bound");

static_assert(offsetof(sub_39a7d40_r8, f0) == 0x0, "sub_39a7d40 r8+0x0 field");
static_assert(offsetof(sub_39a7d40_r8, f10) == 0x10, "sub_39a7d40 r8+0x10 field");
static_assert(offsetof(sub_39a7d40_r8, f18) == 0x18, "sub_39a7d40 r8+0x18 field");
static_assert(offsetof(sub_39a7d40_r8, f28) == 0x28, "sub_39a7d40 r8+0x28 field");
static_assert(offsetof(sub_39a7d40_r8, f30) == 0x30, "sub_39a7d40 r8+0x30 field");
static_assert(offsetof(sub_39a7d40_r8, f38) == 0x38, "sub_39a7d40 r8+0x38 field");
static_assert(sizeof(sub_39a7d40_r8) >= 0x39, "sub_39a7d40 r8 sizeof lower bound");

static_assert(offsetof(sub_39a7d40_r15, f0) == 0x0, "sub_39a7d40 r15+0x0 field");
static_assert(offsetof(sub_39a7d40_r15, f10) == 0x10, "sub_39a7d40 r15+0x10 field");
static_assert(sizeof(sub_39a7d40_r15) >= 0x11, "sub_39a7d40 r15 sizeof lower bound");

static_assert(offsetof(sub_39a7d40_rax, f0) == 0x0, "sub_39a7d40 rax+0x0 field");
static_assert(offsetof(sub_39a7d40_rax, f18) == 0x18, "sub_39a7d40 rax+0x18 field");
static_assert(offsetof(sub_39a7d40_rax, f20) == 0x20, "sub_39a7d40 rax+0x20 field");
static_assert(offsetof(sub_39a7d40_rax, f30) == 0x30, "sub_39a7d40 rax+0x30 field");
static_assert(offsetof(sub_39a7d40_rax, f38) == 0x38, "sub_39a7d40 rax+0x38 field");
static_assert(offsetof(sub_39a7d40_rax, f78) == 0x78, "sub_39a7d40 rax+0x78 field");
static_assert(sizeof(sub_39a7d40_rax) >= 0x80, "sub_39a7d40 rax sizeof lower bound");

static_assert(offsetof(sub_39a7d40_rbp, f0) == 0x0, "sub_39a7d40 rbp+0x0 field");
static_assert(offsetof(sub_39a7d40_rbp, f8) == 0x8, "sub_39a7d40 rbp+0x8 field");
static_assert(offsetof(sub_39a7d40_rbp, f10) == 0x10, "sub_39a7d40 rbp+0x10 field");
static_assert(offsetof(sub_39a7d40_rbp, f20) == 0x20, "sub_39a7d40 rbp+0x20 field");
static_assert(offsetof(sub_39a7d40_rbp, f30) == 0x30, "sub_39a7d40 rbp+0x30 field");
static_assert(offsetof(sub_39a7d40_rbp, f40) == 0x40, "sub_39a7d40 rbp+0x40 field");
static_assert(offsetof(sub_39a7d40_rbp, f48) == 0x48, "sub_39a7d40 rbp+0x48 field");
static_assert(offsetof(sub_39a7d40_rbp, f50) == 0x50, "sub_39a7d40 rbp+0x50 field");
static_assert(offsetof(sub_39a7d40_rbp, f60) == 0x60, "sub_39a7d40 rbp+0x60 field");
static_assert(offsetof(sub_39a7d40_rbp, f68) == 0x68, "sub_39a7d40 rbp+0x68 field");
static_assert(offsetof(sub_39a7d40_rbp, f70) == 0x70, "sub_39a7d40 rbp+0x70 field");
static_assert(offsetof(sub_39a7d40_rbp, f78) == 0x78, "sub_39a7d40 rbp+0x78 field");
static_assert(offsetof(sub_39a7d40_rbp, f80) == 0x80, "sub_39a7d40 rbp+0x80 field");
static_assert(sizeof(sub_39a7d40_rbp) >= 0x88, "sub_39a7d40 rbp sizeof lower bound");

static_assert(offsetof(sub_39a7d40_rbx, f1) == 0x1, "sub_39a7d40 rbx+0x1 field");
static_assert(sizeof(sub_39a7d40_rbx) >= 0x2, "sub_39a7d40 rbx sizeof lower bound");

static_assert(offsetof(sub_39a7d40_rsp, f20) == 0x20, "sub_39a7d40 rsp+0x20 field");
static_assert(offsetof(sub_39a7d40_rsp, f80) == 0x80, "sub_39a7d40 rsp+0x80 field");
static_assert(sizeof(sub_39a7d40_rsp) >= 0x81, "sub_39a7d40 rsp sizeof lower bound");

} // namespace native::helpers
