#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push, 1)
struct sub_bcc0960_rcx {
    std::uint8_t pad0[4]; std::uint32_t f4;
    std::uint8_t pad8[0xBA0-8]; void* fba0; void* fba8;
    std::uint8_t pad0xbb0[8]; std::uint8_t fbb8;
};
struct sub_bcc0960_rdx { void* f0; void* f8; };
#pragma pack(pop)
static_assert(offsetof(sub_bcc0960_rcx, f4)==4);
static_assert(offsetof(sub_bcc0960_rcx, fba0)==0xBA0);
static_assert(offsetof(sub_bcc0960_rcx, fba8)==0xBA8);
static_assert(offsetof(sub_bcc0960_rcx, fbb8)==0xBB8);
static_assert(offsetof(sub_bcc0960_rdx, f8)==8);
void sub_bcc0960(void* self, void* arg);
}
