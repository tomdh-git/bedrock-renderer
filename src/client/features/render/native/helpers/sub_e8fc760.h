#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push, 1)
struct sub_e8fc760_rcx {
    std::uint8_t pad0[0x4c];
    std::uint32_t state_flags;        // +0x4C: compared to 0x7FFFFFFF, set to 0x7FFFFFFE
    std::uint8_t initialized;         // +0x50: byte flag, checked for 0, set to 1
    std::uint8_t pad1[7];
    void* buffer_ptr;                 // +0x58: lea r14,[r15+0x58], used as destination
    std::uint8_t pad2[8];
    void* data_ptr;                   // +0x68: source pointer for copies
    std::uint64_t data_size;          // +0x70: compared to 0x10 (SSO threshold)
    std::uint32_t param0;             // +0x78: copied from a2+0x0
    std::uint32_t param1;             // +0x7C: copied from a2+0x4
    std::uint32_t param2;             // +0x80: copied from a2+0x8
    std::uint32_t param3;             // +0x84: copied from a2+0xC
    std::uint64_t xmm_save_lo;        // +0x88: movups [r15+0x88],xmm0 lo qword
    std::uint64_t computed_value;     // +0x90: add rax,[r15+0x90]
    std::uint8_t pad3[0x40];          // +0x98
    std::uint8_t cleanup_flag;        // +0xD8: set to 0
    std::uint8_t pad4[7];
    std::uint64_t result_value;       // +0xE0: final computed result
    void* swapped_ptr;                // +0xE8: swapped with allocated buffer
};
struct sub_e8fc760_rdx {
    std::uint64_t src_data[2];        // +0x0: 16 bytes loaded via movups xmm0,[rbx]
};
struct sub_e8fc760_r8 {
    std::uint32_t f0, f4, f8, fc;     // +0x0..0xC: four uint32 copied to rcx+0x78..
};
#pragma pack(pop)
static_assert(offsetof(sub_e8fc760_rcx, state_flags) == 0x4c);
static_assert(offsetof(sub_e8fc760_rcx, initialized) == 0x50);
static_assert(offsetof(sub_e8fc760_rcx, buffer_ptr) == 0x58);
static_assert(offsetof(sub_e8fc760_rcx, data_ptr) == 0x68);
static_assert(offsetof(sub_e8fc760_rcx, data_size) == 0x70);
static_assert(offsetof(sub_e8fc760_rcx, param0) == 0x78);
static_assert(offsetof(sub_e8fc760_rcx, param1) == 0x7c);
static_assert(offsetof(sub_e8fc760_rcx, param2) == 0x80);
static_assert(offsetof(sub_e8fc760_rcx, param3) == 0x84);
static_assert(offsetof(sub_e8fc760_rcx, xmm_save_lo) == 0x88);
static_assert(offsetof(sub_e8fc760_rcx, computed_value) == 0x90);
static_assert(offsetof(sub_e8fc760_rcx, cleanup_flag) == 0xd8);
static_assert(offsetof(sub_e8fc760_rcx, result_value) == 0xe0);
static_assert(offsetof(sub_e8fc760_rcx, swapped_ptr) == 0xe8);
using sub_e8fc760_fn = void(*)(void*, void*, void*, void*);
void sub_e8fc760(void* self, void* a1, void* a2, void* a3);
}
