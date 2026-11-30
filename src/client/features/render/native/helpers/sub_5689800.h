#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Element structure (24 bytes = 0x18)
// Base registers rsi, rdi, rbx, r14, rax point to elements
#pragma pack(push, 1)
struct SortElement {
    // +0x00: 8 bytes - link/next pointer (used for sorting linkage)
    SortElement* next;
    // +0x08: 8 bytes - payload data0
    std::uint64_t data0;
    // +0x10: 8 bytes - payload data1 / key
    std::uint64_t data1;
};
#pragma pack(pop)

// Stack frame layout (relative to rsp after sub rsp, 0x38)
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..0x1F: unused/padding
    // +0x20: 16 bytes - saved xmm0 (movaps [rsp+0x20], xmm0)
    // +0x28: 8 bytes - saved pointer (mov rcx, [rsp+0x28] / mov rsi, [rsp+0x28]) overlays high 8 bytes of xmm0
    union {
        struct {
            std::uint64_t saved_xmm0_lo;
            std::uint64_t saved_xmm0_hi;
        };
        struct {
            std::uint64_t _xmm0_pad;
            void* saved_ptr;
        };
    };
    // +0x30: 8 bytes - stack cookie (mov [rsp+0x30], rax)
    std::uint64_t cookie;
};
#pragma pack(pop)

static_assert(offsetof(SortElement, next) == 0x0, "SortElement next offset");
static_assert(offsetof(SortElement, data0) == 0x8, "SortElement data0 offset");
static_assert(offsetof(SortElement, data1) == 0x10, "SortElement data1 offset");
static_assert(sizeof(SortElement) == 0x18, "SortElement size");

static_assert(offsetof(StackFrame, saved_xmm0_lo) == 0x20, "StackFrame saved_xmm0_lo offset");
static_assert(offsetof(StackFrame, saved_xmm0_hi) == 0x28, "StackFrame saved_xmm0_hi offset");
static_assert(offsetof(StackFrame, saved_ptr) == 0x28, "StackFrame saved_ptr offset (overlays saved_xmm0_hi)");
static_assert(offsetof(StackFrame, cookie) == 0x30, "StackFrame cookie offset");
static_assert(sizeof(StackFrame) >= 0x38, "StackFrame size lower bound");

// Forward declarations for callees
void sub_eec6de0(SortElement* dst, SortElement* src, SortElement* limit);
SortElement* sub_5689c00(SortElement* scratch, SortElement* base, SortElement* limit);
uintptr_t sub_5689800(SortElement* base, SortElement* limit, std::int64_t count);
// __security_check_cookie from CRT boundary
extern "C" void __security_check_cookie(std::uint64_t cookie);

} // namespace native::helpers