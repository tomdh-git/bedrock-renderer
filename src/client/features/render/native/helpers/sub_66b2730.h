#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_66b2730_rcx {
    void* vtable;                    // 0x00
    std::uint8_t pad08[0x20];        // 0x08..0x27 zeroed during init
    std::uint8_t buffer28[0x10];     // 0x28..0x37 destination buffer
    std::uint8_t state38;            // 0x38
    std::uint8_t pad39[7];
    std::uint32_t field40;           // 0x40
    std::uint8_t pad44[4];
    void* field48;                   // 0x48
    void* owner50;                   // 0x50
};
struct sub_66b2730_rdx { void** objectVtable; };
struct sub_66b2730_r8 { void* object; void* sharedControl; };
struct sub_66b2730_r14 { void* object; void* sharedControl; };
struct sub_66b2730_rax { void* vtable; void* slot8; };
struct sub_66b2730_rbp { std::uint8_t pad00[0x50]; std::uint64_t stack50; void* stack58; std::uint32_t stack60; };
struct sub_66b2730_rbx { std::uint8_t pad00[0x28]; std::uint64_t field28; std::uint8_t pad30[0x10]; std::uint32_t field40; std::uint8_t pad44[4]; void* field48; void* field50; };
struct sub_66b2730_rsi { void** vtable; volatile std::int32_t strong; volatile std::int32_t weak; };
struct sub_66b2730_temp1 { void* object; void* control; std::uint8_t pad10[8]; std::uint8_t state; };
struct sub_66b2730_temp2 { void* object; void* control; std::uint8_t state; };
#pragma pack(pop)

static_assert(offsetof(sub_66b2730_rcx, vtable)==0x0);
static_assert(offsetof(sub_66b2730_rcx, pad08)==0x8);
static_assert(offsetof(sub_66b2730_rcx, buffer28)==0x28);
static_assert(offsetof(sub_66b2730_rcx, state38)==0x38);
static_assert(offsetof(sub_66b2730_rcx, field40)==0x40);
static_assert(offsetof(sub_66b2730_rcx, field48)==0x48);
static_assert(offsetof(sub_66b2730_rcx, owner50)==0x50);
static_assert(offsetof(sub_66b2730_rdx, objectVtable)==0);
static_assert(offsetof(sub_66b2730_r8, object)==0 && offsetof(sub_66b2730_r8, sharedControl)==8);
static_assert(offsetof(sub_66b2730_r14, object)==0 && offsetof(sub_66b2730_r14, sharedControl)==8);
static_assert(offsetof(sub_66b2730_rax, vtable)==0 && offsetof(sub_66b2730_rax, slot8)==8);
static_assert(offsetof(sub_66b2730_rbp, stack50)==0x50 && offsetof(sub_66b2730_rbp, stack58)==0x58 && offsetof(sub_66b2730_rbp, stack60)==0x60);
static_assert(offsetof(sub_66b2730_rbx, field28)==0x28 && offsetof(sub_66b2730_rbx, field40)==0x40 && offsetof(sub_66b2730_rbx, field48)==0x48 && offsetof(sub_66b2730_rbx, field50)==0x50);
static_assert(offsetof(sub_66b2730_rsi, vtable)==0 && offsetof(sub_66b2730_rsi, strong)==8 && offsetof(sub_66b2730_rsi, weak)==0xc);
static_assert(offsetof(sub_66b2730_temp1, object)==0 && offsetof(sub_66b2730_temp1, control)==8 && offsetof(sub_66b2730_temp1, state)==0x18);
static_assert(offsetof(sub_66b2730_temp2, object)==0 && offsetof(sub_66b2730_temp2, control)==8 && offsetof(sub_66b2730_temp2, state)==0x10);

void* sub_66b2730(void* out, void* source, void* descriptor, void* arg4, std::uint64_t arg5, void* arg6, std::uint32_t arg7);

} // namespace native::helpers
