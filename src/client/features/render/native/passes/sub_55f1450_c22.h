#pragma once
#include <cstdint>
#include <cstddef>

namespace native {
namespace passes {

struct ChunkState_55f1450_c22 {
    uintptr_t rbx;   // +0x00
    uintptr_t rbp;   // +0x08
    uintptr_t rdi;   // +0x10
    uintptr_t rsi;   // +0x18
    uintptr_t r12;   // +0x20
    uintptr_t r13;   // +0x28
    uintptr_t r14;   // +0x30
    uintptr_t r15;   // +0x38
    uintptr_t rax;   // +0x40
    uintptr_t rcx;   // +0x48
    uintptr_t rdx;   // +0x50
    uintptr_t r8;    // +0x58
    uintptr_t r9;    // +0x60
    uintptr_t r10;   // +0x68
};

static_assert(sizeof(ChunkState_55f1450_c22) == 0x70, "chunk state c22 size");
static_assert(offsetof(ChunkState_55f1450_c22, rbx) == 0x00, "rbx offset");
static_assert(offsetof(ChunkState_55f1450_c22, r10) == 0x68, "r10 offset");

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Callee declarations (lift-set and boundary, verified against the listing).
uintptr_t sub_5668d90(uintptr_t rcx, void* rdx, void* r8, uintptr_t r9);
uintptr_t sub_56685c0(uintptr_t rcx, void* rdx, void* r8, void* r9);
void sub_bb66e20(void* rcx, void* rdx, uintptr_t r8, void* r9);
void sub_5669ae0(void* rcx);
uintptr_t sub_56894c0(void* rcx, void* rdx);
uintptr_t sub_a78940(uintptr_t rcx, void* rdx, uintptr_t r8, uint32_t r9d);
void sub_5689800(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
void sub_eec6de0(void* rcx, const void* rdx, uintptr_t r8);
void sub_eec6ec0(void* rcx, void* rdx, uintptr_t r8);
void sub_e935700(void* rcx, void* rdx);
uintptr_t sub_e93b480(uintptr_t rcx, uint32_t r8d);
uintptr_t sub_76a8a0(void* rcx, void* rdx);
uintptr_t sub_655cea0(void* rcx);
[[noreturn]] void sub_9bc830(uint32_t ecx);

} // namespace passes
} // namespace native
