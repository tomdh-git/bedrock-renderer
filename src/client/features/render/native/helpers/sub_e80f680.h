#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e80f680_rcx {
    void* f0;                                    // +0x0
    void* f8;                                    // +0x8
    std::uint8_t pad0x10[0x3f0];                 // +0x10
    void* f400;                                  // +0x400
    std::uint8_t pad0x408[0x19b50];              // +0x408
    void* f19f58;                                // +0x19f58
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_rdx {
    void* f0;                                    // +0x0 (output pointer)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_r12 {
    std::uint8_t pad0x00[0x30];                  // +0x0
    void* f30;                                   // +0x30
    std::uint8_t pad0x38[0x14420];               // +0x38
    std::uint8_t f14458;                         // +0x14458 (base of array)
    std::uint8_t pad0x14459[0x1824f];            // +0x14459
    void* f2c6a8;                                // +0x2c6a8
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_r13 {
    std::uint8_t pad0x00[0x33];                  // +0x0
    std::uint8_t f33;                            // +0x33 (count/flags byte)
    std::uint8_t f34;                            // +0x34 (start of u16 array, stride 6)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_r14 {
    void* f0;                                    // +0x0
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_rax_vtable {
    std::uint8_t pad0x00[0x120];                 // +0x0
    void* f120;                                  // +0x120 (virtual function pointer)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_rbp_entry {
    std::uint16_t f0;                            // +0x0 (value, 0xFFFF = sentinel)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_rsp_frame {
    std::uint8_t pad0x00[0x24];                  // +0x0
    std::uint8_t f24;                            // +0x24 (return value from first vcall)
    std::uint8_t pad0x25[0x3];                   // +0x25
    void* f28;                                   // +0x28 (output from sub_45eb70)
    std::uint64_t f30;                           // +0x30 (stack cookie)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e80f680_rcx_f400_vtable {
    std::uint8_t pad0x00[0x78];                  // +0x0
    void* f78;                                   // +0x78 (virtual function pointer)
};
#pragma pack(pop)

static_assert(offsetof(sub_e80f680_rcx, f0) == 0x0, "sub_0xe80f680 rcx+0x0 field");
static_assert(offsetof(sub_e80f680_rcx, f8) == 0x8, "sub_0xe80f680 rcx+0x8 field");
static_assert(offsetof(sub_e80f680_rcx, f400) == 0x400, "sub_0xe80f680 rcx+0x400 field");
static_assert(offsetof(sub_e80f680_rcx, f19f58) == 0x19f58, "sub_0xe80f680 rcx+0x19f58 field");
static_assert(sizeof(sub_e80f680_rcx) >= 0x19f60, "sub_0xe80f680 rcx sizeof lower bound");

static_assert(offsetof(sub_e80f680_rdx, f0) == 0x0, "sub_0xe80f680 rdx+0x0 field");
static_assert(sizeof(sub_e80f680_rdx) >= 0x8, "sub_0xe80f680 rdx sizeof lower bound");

static_assert(offsetof(sub_e80f680_r12, f30) == 0x30, "sub_0xe80f680 r12+0x30 field");
static_assert(offsetof(sub_e80f680_r12, f14458) == 0x14458, "sub_0xe80f680 r12+0x14458 field");
static_assert(offsetof(sub_e80f680_r12, f2c6a8) == 0x2c6a8, "sub_0xe80f680 r12+0x2c6a8 field");
static_assert(sizeof(sub_e80f680_r12) >= 0x2c6b0, "sub_0xe80f680 r12 sizeof lower bound");

static_assert(offsetof(sub_e80f680_r13, f33) == 0x33, "sub_0xe80f680 r13+0x33 field");
static_assert(offsetof(sub_e80f680_r13, f34) == 0x34, "sub_0xe80f680 r13+0x34 field");
static_assert(sizeof(sub_e80f680_r13) >= 0x35, "sub_0xe80f680 r13 sizeof lower bound");

static_assert(offsetof(sub_e80f680_r14, f0) == 0x0, "sub_0xe80f680 r14+0x0 field");
static_assert(sizeof(sub_e80f680_r14) >= 0x8, "sub_0xe80f680 r14 sizeof lower bound");

static_assert(offsetof(sub_e80f680_rax_vtable, f120) == 0x120, "sub_0xe80f680 rax vtable+0x120 field");
static_assert(sizeof(sub_e80f680_rax_vtable) >= 0x128, "sub_0xe80f680 rax vtable sizeof lower bound");

static_assert(offsetof(sub_e80f680_rbp_entry, f0) == 0x0, "sub_0xe80f680 rbp entry+0x0 field");
static_assert(sizeof(sub_e80f680_rbp_entry) >= 0x2, "sub_0xe80f680 rbp entry sizeof lower bound");

static_assert(offsetof(sub_e80f680_rsp_frame, f24) == 0x24, "sub_0xe80f680 rsp+0x24 field");
static_assert(offsetof(sub_e80f680_rsp_frame, f28) == 0x28, "sub_0xe80f680 rsp+0x28 field");
static_assert(offsetof(sub_e80f680_rsp_frame, f30) == 0x30, "sub_0xe80f680 rsp+0x30 field");
static_assert(sizeof(sub_e80f680_rsp_frame) >= 0x38, "sub_0xe80f680 rsp frame sizeof lower bound");

static_assert(offsetof(sub_e80f680_rcx_f400_vtable, f78) == 0x78, "sub_0xe80f680 rcx->f400 vtable+0x78 field");
static_assert(sizeof(sub_e80f680_rcx_f400_vtable) >= 0x80, "sub_0xe80f680 rcx->f400 vtable sizeof lower bound");

// Forward declarations for callees not in lift set
extern "C" void* sub_45eb70(void* rcx, void** rdx);
extern "C" void sub_e951550(std::uint64_t rcx);

void* sub_e80f680(void* self, void* a1, std::uint16_t a2);

} // namespace native::helpers