#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_bc03cd0_rcx {
    void* stringData;              // +0x00: void* R/W
    std::uint8_t pad0x08[0x8];
    std::uint64_t field10;         // +0x10: std::uint64_t W
    std::uint64_t length;          // +0x18: std::uint64_t R/W
    std::uint8_t field20;          // +0x20: std::uint8_t R
    std::uint8_t pad0x21[0x2c7];
    std::uint8_t bufferFlag;       // +0x2e8: std::uint8_t R
    std::uint8_t pad0x2e9[0xf];
    std::uint64_t bufferEnd;       // +0x2f8: std::uint64_t R
    std::uint8_t pad0x300[0x28];
    std::uint8_t flag328;          // +0x328: std::uint8_t R
    std::uint8_t pad0x329[0x7];
    std::uint8_t field330;         // +0x330: std::uint8_t R
    std::uint8_t pad0x331[0x37];
    void* vtablePtr;               // +0x368: void* R/W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc03cd0_rax {
    std::uint8_t pad0x00[0x1];
    std::uint8_t vtableSlotFlag;   // +0x01: std::uint8_t R
    std::uint8_t pad0x02[0x1e];
    void* vtableSlot20;            // +0x20: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc03cd0_rdi {
    void* bufferPtr[2];            // +0x00: void*[2] R/W
    std::uint64_t field10;         // +0x10: std::uint64_t W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc03cd0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t field20;         // +0x20: std::uint64_t W
};
#pragma pack(pop)

static_assert(offsetof(sub_bc03cd0_rcx, stringData) == 0x0, "sub_0xbc03cd0 rcx+0x0 field");
static_assert(offsetof(sub_bc03cd0_rcx, field10) == 0x10, "sub_0xbc03cd0 rcx+0x10 field");
static_assert(offsetof(sub_bc03cd0_rcx, length) == 0x18, "sub_0xbc03cd0 rcx+0x18 field");
static_assert(offsetof(sub_bc03cd0_rcx, field20) == 0x20, "sub_0xbc03cd0 rcx+0x20 field");
static_assert(offsetof(sub_bc03cd0_rcx, bufferFlag) == 0x2e8, "sub_0xbc03cd0 rcx+0x2e8 field");
static_assert(offsetof(sub_bc03cd0_rcx, bufferEnd) == 0x2f8, "sub_0xbc03cd0 rcx+0x2f8 field");
static_assert(offsetof(sub_bc03cd0_rcx, flag328) == 0x328, "sub_0xbc03cd0 rcx+0x328 field");
static_assert(offsetof(sub_bc03cd0_rcx, field330) == 0x330, "sub_0xbc03cd0 rcx+0x330 field");
static_assert(offsetof(sub_bc03cd0_rcx, vtablePtr) == 0x368, "sub_0xbc03cd0 rcx+0x368 field");
static_assert(sizeof(sub_bc03cd0_rcx) >= 0x370, "sub_0xbc03cd0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc03cd0_rax, vtableSlotFlag) == 0x1, "sub_0xbc03cd0 rax+0x1 field");
static_assert(offsetof(sub_bc03cd0_rax, vtableSlot20) == 0x20, "sub_0xbc03cd0 rax+0x20 field");
static_assert(sizeof(sub_bc03cd0_rax) >= 0x28, "sub_0xbc03cd0 rax sizeof lower bound");

static_assert(offsetof(sub_bc03cd0_rdi, bufferPtr) == 0x0, "sub_0xbc03cd0 rdi+0x0 field");
static_assert(offsetof(sub_bc03cd0_rdi, field10) == 0x10, "sub_0xbc03cd0 rdi+0x10 field");
static_assert(sizeof(sub_bc03cd0_rdi) >= 0x18, "sub_0xbc03cd0 rdi sizeof lower bound");

static_assert(offsetof(sub_bc03cd0_rsp, field20) == 0x20, "sub_0xbc03cd0 rsp+0x20 field");
static_assert(sizeof(sub_bc03cd0_rsp) >= 0x28, "sub_0xbc03cd0 rsp sizeof lower bound");

extern "C" void sub_e935700(void*, uintptr_t);

void sub_bc03cd0(void* self);

} // namespace native::helpers
