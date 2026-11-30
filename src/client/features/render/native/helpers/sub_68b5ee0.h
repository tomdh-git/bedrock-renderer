#pragma once

namespace native::helpers {

// Forward declarations for callees called from sub_68b5ee0.
// Signatures derived from the call sites in the disassembly.
void sub_32cb4a0(void* self, void* a1, void* a2, void* a3);
void sub_68b4fc0(void* a0, void* a1, void* a2, void* a3);

// rcx = self/a0 (output object being initialized)
#pragma pack(push, 1)
struct sub_68b5ee0_rcx {
    void* f0;               // +0x00: vtable pointer
    std::uint32_t f8;       // +0x08: refcount (32-bit, atomic inc/dec)
    std::uint8_t pad0x0c[4]; // +0x0c..+0x0f padding
    std::uint64_t f10;      // +0x10: field
};
#pragma pack(pop)

// rdx = a1 (source object with 3 floats and a pointer)
#pragma pack(push, 1)
struct sub_68b5ee0_rdx {
    float f0;               // +0x00: float
    float f4;               // +0x04: float
    float f8;               // +0x08: float
    std::uint8_t pad0x0c[4]; // +0x0c..+0x0f padding
    void* f10;              // +0x10: pointer
};
#pragma pack(pop)

// r8 = a2 (source object with 20 floats at +0x00..+0x3c)
#pragma pack(push, 1)
struct sub_68b5ee0_r8 {
    float f0;   // +0x00
    float f4;   // +0x04
    float f8;   // +0x08
    float fc;   // +0x0c
    float f10;  // +0x10
    float f14;  // +0x14
    float f18;  // +0x18
    float f1c;  // +0x1c
    float f20;  // +0x20
    float f24;  // +0x24
    float f28;  // +0x28
    float f2c;  // +0x2c
    float f30;  // +0x30
    float f34;  // +0x34
    float f38;  // +0x38
    float f3c;  // +0x3c
};
#pragma pack(pop)

// r9 = a3 (source object with pointers at +0x20, +0x28)
#pragma pack(push, 1)
struct sub_68b5ee0_r9 {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    void* f20;   // +0x20: pointer
    void* f28;   // +0x28: pointer
};
#pragma pack(pop)

// Allocated object header (rax base)
#pragma pack(push, 1)
struct sub_68b5ee0_rax {
    void* f0;               // +0x00: vtable pointer
    std::uint64_t f8;       // +0x08: refcount (64-bit)
    float f10;              // +0x10: float
    float f14;              // +0x14: float
    std::uint8_t pad0x18[8]; // +0x18..+0x1f padding
    float f20;              // +0x20
    float f24;              // +0x24
    float f28;              // +0x28
    float f2c;              // +0x2c
    float f30;              // +0x30
    float f34;              // +0x34
    float f38;              // +0x38
    float f3c;              // +0x3c
    float f40;              // +0x40
    float f44;              // +0x44
    float f48;              // +0x48
    float f4c;              // +0x4c
};
#pragma pack(pop)

// Allocated object data area (r13 = obj+0x10)
#pragma pack(push, 1)
struct sub_68b5ee0_r13 {
    std::uint64_t f0;       // +0x00 (obj+0x10): refcount u64
    std::uint32_t f8;       // +0x08 (obj+0x18): refcount u32
    std::uint8_t pad0x0c[4]; // +0x0c..+0x0f
    std::uint8_t f10;       // +0x10 (obj+0x20): byte
    std::uint8_t pad0x11[0x17f]; // +0x11..+0x18f
    std::uint8_t f190;      // +0x190 (obj+0x1A0): byte
    std::uint8_t pad0x191[7]; // +0x191..+0x197
    std::uint8_t f198;      // +0x198 (obj+0x1A8): byte
};
#pragma pack(pop)

// rbp stack frame
#pragma pack(push, 1)
struct sub_68b5ee0_rbp {
    void* f0;               // +0x00
    std::uint64_t f8;       // +0x08
    std::uint8_t f10;       // +0x10
    std::uint8_t pad0x11[7]; // +0x11..+0x17
    std::uint8_t f18;       // +0x18
    std::uint8_t pad0x19[0xf]; // +0x19..+0x27
    void* f28;              // +0x28
    void* f30;              // +0x30
    void* f38;              // +0x38
    std::uint8_t pad0x40[6]; // +0x40..+0x45
    std::uint8_t f46;       // +0x46
    std::uint8_t f47;       // +0x47
    std::uint64_t f48;      // +0x48
    std::uint8_t f50;       // +0x50
    std::uint8_t pad0x51[0xf]; // +0x51..+0x5f
    std::uint8_t f60;       // +0x60
    std::uint8_t pad0x61[0xf]; // +0x61..+0x6f
    std::uint8_t f70;       // +0x70
};
#pragma pack(pop)

// rsp stack slots
#pragma pack(push, 1)
struct sub_68b5ee0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f
    std::uint8_t f20;   // +0x20
    std::uint8_t pad0x21[7]; // +0x21..+0x27
    std::uint8_t f28;   // +0x28
    std::uint8_t pad0x29[7]; // +0x29..+0x2f
    std::uint8_t f30;   // +0x30
    std::uint8_t pad0x31[7]; // +0x31..+0x37
    std::uint8_t f38;   // +0x38
    std::uint8_t pad0x39[0x47]; // +0x39..+0x7f
    std::uint8_t f80;   // +0x80
};
#pragma pack(pop)

static_assert(offsetof(sub_68b5ee0_rcx, f0) == 0x0, "sub_68b5ee0 rcx+0x0 field");
static_assert(offsetof(sub_68b5ee0_rcx, f8) == 0x8, "sub_68b5ee0 rcx+0x8 field");
static_assert(offsetof(sub_68b5ee0_rcx, f10) == 0x10, "sub_68b5ee0 rcx+0x10 field");
static_assert(sizeof(sub_68b5ee0_rcx) >= 0x18, "sub_68b5ee0 rcx sizeof lower bound");

static_assert(offsetof(sub_68b5ee0_rdx, f0) == 0x0, "sub_68b5ee0 rdx+0x0 field");
static_assert(offsetof(sub_68b5ee0_rdx, f4) == 0x4, "sub_68b5ee0 rdx+0x4 field");
static_assert(offsetof(sub_68b5ee0_rdx, f8) == 0x8, "sub_68b5ee0 rdx+0x8 field");
static_assert(offsetof(sub_68b5ee0_rdx, f10) == 0x10, "sub_68b5ee0 rdx+0x10 field");
static_assert(sizeof(sub_68b5ee0_rdx) >= 0x18, "sub_68b5ee0 rdx sizeof lower bound");

static_assert(offsetof(sub_68b5ee0_r8, f0) == 0x0, "sub_68b5ee0 r8+0x0 field");
static_assert(offsetof(sub_68b5ee0_r8, f4) == 0x4, "sub_68b5ee0 r8+0x4 field");
static_assert(offsetof(sub_68b5ee0_r8, f8) == 0x8, "sub_68b5ee0 r8+0x8 field");
static_assert(offsetof(sub_68b5ee0_r8, fc) == 0xc, "sub_68b5ee0 r8+0xc field");
static_assert(offsetof(sub_68b5ee0_r8, f10) == 0x10, "sub_68b5ee0 r8+0x10 field");
static_assert(offsetof(sub_68b5ee0_r8, f14) == 0x14, "sub_68b5ee0 r8+0x14 field");
static_assert(offsetof(sub_68b5ee0_r8, f18) == 0x18, "sub_68b5ee0 r8+0x18 field");
static_assert(offsetof(sub_68b5ee0_r8, f1c) == 0x1c, "sub_68b5ee0 r8+0x1c field");
static_assert(offsetof(sub_68b5ee0_r8, f20) == 0x20, "sub_68b5ee0 r8+0x20 field");
static_assert(offsetof(sub_68b5ee0_r8, f24) == 0x24, "sub_68b5ee0 r8+0x24 field");
static_assert(offsetof(sub_68b5ee0_r8, f28) == 0x28, "sub_68b5ee0 r8+0x28 field");
static_assert(offsetof(sub_68b5ee0_r8, f2c) == 0x2c, "sub_68b5ee0 r8+0x2c field");
static_assert(offsetof(sub_68b5ee0_r8, f30) == 0x30, "sub_68b5ee0 r8+0x30 field");
static_assert(offsetof(sub_68b5ee0_r8, f34) == 0x34, "sub_68b5ee0 r8+0x34 field");
static_assert(offsetof(sub_68b5ee0_r8, f38) == 0x38, "sub_68b5ee0 r8+0x38 field");
static_assert(offsetof(sub_68b5ee0_r8, f3c) == 0x3c, "sub_68b5ee0 r8+0x3c field");
static_assert(sizeof(sub_68b5ee0_r8) >= 0x40, "sub_68b5ee0 r8 sizeof lower bound");

static_assert(offsetof(sub_68b5ee0_r9, f20) == 0x20, "sub_68b5ee0 r9+0x20 field");
static_assert(offsetof(sub_68b5ee0_r9, f28) == 0x28, "sub_68b5ee0 r9+0x28 field");
static_assert(sizeof(sub_68b5ee0_r9) >= 0x30, "sub_68b5ee0 r9 sizeof lower bound");

static_assert(offsetof(sub_68b5ee0_rax, f0) == 0x0, "sub_68b5ee0 rax+0x0 field");
static_assert(offsetof(sub_68b5ee0_rax, f8) == 0x8, "sub_68b5ee0 rax+0x8 field");
static_assert(offsetof(sub_68b5ee0_rax, f10) == 0x10, "sub_68b5ee0 rax+0x10 field");
static_assert(offsetof(sub_68b5ee0_rax, f14) == 0x14, "sub_68b5ee0 rax+0x14 field");
static_assert(offsetof(sub_68b5ee0_rax, f20) == 0x20, "sub_68b5ee0 rax+0x20 field");
static_assert(offsetof(sub_68b5ee0_rax, f24) == 0x24, "sub_68b5ee0 rax+0x24 field");
static_assert(offsetof(sub_68b5ee0_rax, f28) == 0x28, "sub_68b5ee0 rax+0x28 field");
static_assert(offsetof(sub_68b5ee0_rax, f2c) == 0x2c, "sub_68b5ee0 rax+0x2c field");
static_assert(offsetof(sub_68b5ee0_rax, f30) == 0x30, "sub_68b5ee0 rax+0x30 field");
static_assert(offsetof(sub_68b5ee0_rax, f34) == 0x34, "sub_68b5ee0 rax+0x34 field");
static_assert(offsetof(sub_68b5ee0_rax, f38) == 0x38, "sub_68b5ee0 rax+0x38 field");
static_assert(offsetof(sub_68b5ee0_rax, f3c) == 0x3c, "sub_68b5ee0 rax+0x3c field");
static_assert(offsetof(sub_68b5ee0_rax, f40) == 0x40, "sub_68b5ee0 rax+0x40 field");
static_assert(offsetof(sub_68b5ee0_rax, f44) == 0x44, "sub_68b5ee0 rax+0x44 field");
static_assert(offsetof(sub_68b5ee0_rax, f48) == 0x48, "sub_68b5ee0 rax+0x48 field");
static_assert(offsetof(sub_68b5ee0_rax, f4c) == 0x4c, "sub_68b5ee0 rax+0x4c field");
static_assert(sizeof(sub_68b5ee0_rax) >= 0x50, "sub_68b5ee0 rax sizeof lower bound");

static_assert(offsetof(sub_68b5ee0_r13, f0) == 0x0, "sub_68b5ee0 r13+0x0 field");
static_assert(offsetof(sub_68b5ee0_r13, f8) == 0x8, "sub_68b5ee0 r13+0x8 field");
static_assert(offsetof(sub_68b5ee0_r13, f10) == 0x10, "sub_68b5ee0 r13+0x10 field");
static_assert(offsetof(sub_68b5ee0_r13, f190) == 0x190, "sub_68b5ee0 r13+0x190 field");
static_assert(offsetof(sub_68b5ee0_r13, f198) == 0x198, "sub_68b5ee0 r13+0x198 field");
static_assert(sizeof(sub_68b5ee0_r13) >= 0x199, "sub_68b5ee0 r13 sizeof lower bound");

static_assert(offsetof(sub_68b5ee0_rbp, f0) == 0x0, "sub_68b5ee0 rbp+0x0 field");
static_assert(offsetof(sub_68b5ee0_rbp, f8) == 0x8, "sub_68b5ee0 rbp+0x8 field");
static_assert(offsetof(sub_68b5ee0_rbp, f10) == 0x10, "sub_68b5ee0 rbp+0x10 field");
static_assert(offsetof(sub_68b5ee0_rbp, f18) == 0x18, "sub_68b5ee0 rbp+0x18 field");
static_assert(offsetof(sub_68b5ee0_rbp, f28) == 0x28, "sub_68b5ee0 rbp+0x28 field");
static_assert(offsetof(sub_68b5ee0_rbp, f30) == 0x30, "sub_68b5ee0 rbp+0x30 field");
static_assert(offsetof(sub_68b5ee0_rbp, f38) == 0x38, "sub_68b5ee0 rbp+0x38 field");
static_assert(offsetof(sub_68b5ee0_rbp, f46) == 0x46, "sub_68b5ee0 rbp+0x46 field");
static_assert(offsetof(sub_68b5ee0_rbp, f47) == 0x47, "sub_68b5ee0 rbp+0x47 field");
static_assert(offsetof(sub_68b5ee0_rbp, f48) == 0x48, "sub_68b5ee0 rbp+0x48 field");
static_assert(offsetof(sub_68b5ee0_rbp, f50) == 0x50, "sub_68b5ee0 rbp+0x50 field");
static_assert(offsetof(sub_68b5ee0_rbp, f60) == 0x60, "sub_68b5ee0 rbp+0x60 field");
static_assert(offsetof(sub_68b5ee0_rbp, f70) == 0x70, "sub_68b5ee0 rbp+0x70 field");
static_assert(sizeof(sub_68b5ee0_rbp) >= 0x71, "sub_68b5ee0 rbp sizeof lower bound");

static_assert(offsetof(sub_68b5ee0_rsp, f20) == 0x20, "sub_68b5ee0 rsp+0x20 field");
static_assert(offsetof(sub_68b5ee0_rsp, f28) == 0x28, "sub_68b5ee0 rsp+0x28 field");
static_assert(offsetof(sub_68b5ee0_rsp, f30) == 0x30, "sub_68b5ee0 rsp+0x30 field");
static_assert(offsetof(sub_68b5ee0_rsp, f38) == 0x38, "sub_68b5ee0 rsp+0x38 field");
static_assert(offsetof(sub_68b5ee0_rsp, f80) == 0x80, "sub_68b5ee0 rsp+0x80 field");
static_assert(sizeof(sub_68b5ee0_rsp) >= 0x81, "sub_68b5ee0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI)
//   rcx = self (a0, output object)
//   rdx = a1 (source with floats)
//   r8  = a2 (source with 20 floats)
//   r9  = a3 (source with pointers)
// Return value: rax = self (same as rcx)
using sub_68b5ee0_fn = uintptr_t (*)(sub_68b5ee0_rcx* self,
                                     sub_68b5ee0_rdx* a1,
                                     sub_68b5ee0_r8* a2,
                                     sub_68b5ee0_r9* a3);

uintptr_t sub_68b5ee0(sub_68b5ee0_rcx* self,
                      sub_68b5ee0_rdx* a1,
                      sub_68b5ee0_r8* a2,
                      sub_68b5ee0_r9* a3);

} // namespace native::helpers
