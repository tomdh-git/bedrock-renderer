#pragma once

namespace native {

// sub_e935700 (0xe935700): lift-set callee (tail jump to sub_392960).
// Called with RCX = pointer argument; result returned in RAX (ignored by this unit).
void* sub_e935700(void* a0);

} // namespace native

namespace native::helpers {

// State object passed in RCX (a0), copied to RSI.
// Offsets and widths match the disassembly of [0xbcd55a0, 0xbcd5721).
#pragma pack(push, 1)
struct sub_bcd55a0_rcx {
    std::uint32_t f0;           // +0x00: std::uint32_t W  (0xbcd55be, 0xbcd5623)
    std::uint8_t pad0x04[0x4];  // +0x04..+0x07
    std::uint64_t f8;           // +0x08: std::uint64_t W  (0xbcd55c3, 0xbcd55fb)
    std::uint64_t f10;          // +0x10: std::uint64_t W  (0xbcd55c3, movups 16 bytes)
    void* f18;                  // +0x18: void* R/W  (0xbcd564f, 0xbcd5686)
    void* f20;                  // +0x20: void* W  (0xbcd5691)
    std::uint64_t f28;          // +0x28: std::uint64_t R/W  (0xbcd560b, 0xbcd5653, 0xbcd5695)
    std::uint64_t f30;          // +0x30: std::uint64_t W  (0xbcd5613)
    std::uint64_t f38;          // +0x38: std::uint64_t W  (0xbcd561b)
};                              // sizeof == 0x40
#pragma pack(pop)

// Argument object passed in RDX (a1); only +0x0 is read.
#pragma pack(push, 1)
struct sub_bcd55a0_rdx {
    std::uint32_t f0;           // +0x00: std::uint32_t R  (0xbcd55bc)
};                              // sizeof == 0x4
#pragma pack(pop)

// Allocation result held in RBX; every qword from +0x00 to +0x78 is written with RDI.
#pragma pack(push, 1)
struct sub_bcd55a0_rax {
    void* f0;   void* f8;   void* f10;  void* f18;
    void* f20;  void* f28;  void* f30;  void* f38;
    void* f40;  void* f48;  void* f50;  void* f58;
    void* f60;  void* f68;  void* f70;  void* f78;
};                              // sizeof == 0x80
#pragma pack(pop)

// Stack scratch slot written on the dead fail-handler path.
#pragma pack(push, 1)
struct sub_bcd55a0_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f
    std::uint64_t f20;           // +0x20: std::uint64_t W  (0xbcd5707)
};                              // sizeof == 0x28
#pragma pack(pop)

static_assert(offsetof(sub_bcd55a0_rcx, f0) == 0x0, "sub_bcd55a0 rcx f0");
static_assert(offsetof(sub_bcd55a0_rcx, f8) == 0x8, "sub_bcd55a0 rcx f8");
static_assert(offsetof(sub_bcd55a0_rcx, f10) == 0x10, "sub_bcd55a0 rcx f10");
static_assert(offsetof(sub_bcd55a0_rcx, f18) == 0x18, "sub_bcd55a0 rcx f18");
static_assert(offsetof(sub_bcd55a0_rcx, f20) == 0x20, "sub_bcd55a0 rcx f20");
static_assert(offsetof(sub_bcd55a0_rcx, f28) == 0x28, "sub_bcd55a0 rcx f28");
static_assert(offsetof(sub_bcd55a0_rcx, f30) == 0x30, "sub_bcd55a0 rcx f30");
static_assert(offsetof(sub_bcd55a0_rcx, f38) == 0x38, "sub_bcd55a0 rcx f38");
static_assert(sizeof(sub_bcd55a0_rcx) == 0x40, "sub_bcd55a0 rcx size");

static_assert(offsetof(sub_bcd55a0_rdx, f0) == 0x0, "sub_bcd55a0 rdx f0");
static_assert(sizeof(sub_bcd55a0_rdx) == 0x4, "sub_bcd55a0 rdx size");

static_assert(offsetof(sub_bcd55a0_rax, f0) == 0x0, "sub_bcd55a0 rax f0");
static_assert(offsetof(sub_bcd55a0_rax, f8) == 0x8, "sub_bcd55a0 rax f8");
static_assert(offsetof(sub_bcd55a0_rax, f10) == 0x10, "sub_bcd55a0 rax f10");
static_assert(offsetof(sub_bcd55a0_rax, f18) == 0x18, "sub_bcd55a0 rax f18");
static_assert(offsetof(sub_bcd55a0_rax, f20) == 0x20, "sub_bcd55a0 rax f20");
static_assert(offsetof(sub_bcd55a0_rax, f28) == 0x28, "sub_bcd55a0 rax f28");
static_assert(offsetof(sub_bcd55a0_rax, f30) == 0x30, "sub_bcd55a0 rax f30");
static_assert(offsetof(sub_bcd55a0_rax, f38) == 0x38, "sub_bcd55a0 rax f38");
static_assert(offsetof(sub_bcd55a0_rax, f40) == 0x40, "sub_bcd55a0 rax f40");
static_assert(offsetof(sub_bcd55a0_rax, f48) == 0x48, "sub_bcd55a0 rax f48");
static_assert(offsetof(sub_bcd55a0_rax, f50) == 0x50, "sub_bcd55a0 rax f50");
static_assert(offsetof(sub_bcd55a0_rax, f58) == 0x58, "sub_bcd55a0 rax f58");
static_assert(offsetof(sub_bcd55a0_rax, f60) == 0x60, "sub_bcd55a0 rax f60");
static_assert(offsetof(sub_bcd55a0_rax, f68) == 0x68, "sub_bcd55a0 rax f68");
static_assert(offsetof(sub_bcd55a0_rax, f70) == 0x70, "sub_bcd55a0 rax f70");
static_assert(offsetof(sub_bcd55a0_rax, f78) == 0x78, "sub_bcd55a0 rax f78");
static_assert(sizeof(sub_bcd55a0_rax) == 0x80, "sub_bcd55a0 rax size");

static_assert(offsetof(sub_bcd55a0_rsp, f20) == 0x20, "sub_bcd55a0 rsp f20");
static_assert(sizeof(sub_bcd55a0_rsp) == 0x28, "sub_bcd55a0 rsp size");

// sub_bcd55a0 (0xbcd55a0): RCX = state object (a0), RDX = argument object (a1), returns RAX = a0.
void* sub_bcd55a0(void* a0, void* a1);

} // namespace native::helpers
