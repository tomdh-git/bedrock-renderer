#pragma once
#include <cstdint>
#include <cstddef>

namespace native {

// Chunk state for sub_bb96320 chunk c07 (0xbba077e..0xbba1f51)
// Documented in docs/functions/bb96320.md section 'Chunk state (unit c07)'.
// Live state passed into sub_bb96320_c07_step; all [rbp+...] accesses go
// through the frame pointer below.
struct Sub_bb96320_c07_State {
    void* frame;              // +0x00: rbp frame base of sub_bb96320
    std::uintptr_t rcx;       // +0x08: live-in RCX (arg for first call)
    std::uintptr_t rdx;       // +0x10: live-in RDX
    std::uintptr_t rbx;       // +0x18: live RBX
    std::uintptr_t rsi;       // +0x20: live RSI
    std::uintptr_t rdi;       // +0x28: live RDI
    std::uintptr_t r12;       // +0x30: live R12
    std::uintptr_t r13;       // +0x38: live R13
    std::uintptr_t r14;       // +0x40: live R14
    std::uintptr_t r15;       // +0x48: live R15
    std::uint64_t xmm6[2];    // +0x50: live XMM6 (zero vector)
    std::uint64_t xmm7[2];    // +0x60: live XMM7
    std::uintptr_t nextRva;   // +0x70: out-of-chunk transfer target
};

static_assert(offsetof(Sub_bb96320_c07_State, frame) == 0x00, "bb96320 c07 frame offset");
static_assert(offsetof(Sub_bb96320_c07_State, rcx) == 0x08, "bb96320 c07 rcx offset");
static_assert(offsetof(Sub_bb96320_c07_State, rdx) == 0x10, "bb96320 c07 rdx offset");
static_assert(offsetof(Sub_bb96320_c07_State, rbx) == 0x18, "bb96320 c07 rbx offset");
static_assert(offsetof(Sub_bb96320_c07_State, rsi) == 0x20, "bb96320 c07 rsi offset");
static_assert(offsetof(Sub_bb96320_c07_State, rdi) == 0x28, "bb96320 c07 rdi offset");
static_assert(offsetof(Sub_bb96320_c07_State, r12) == 0x30, "bb96320 c07 r12 offset");
static_assert(offsetof(Sub_bb96320_c07_State, r13) == 0x38, "bb96320 c07 r13 offset");
static_assert(offsetof(Sub_bb96320_c07_State, r14) == 0x40, "bb96320 c07 r14 offset");
static_assert(offsetof(Sub_bb96320_c07_State, r15) == 0x48, "bb96320 c07 r15 offset");
static_assert(offsetof(Sub_bb96320_c07_State, xmm6) == 0x50, "bb96320 c07 xmm6 offset");
static_assert(offsetof(Sub_bb96320_c07_State, xmm7) == 0x60, "bb96320 c07 xmm7 offset");
static_assert(offsetof(Sub_bb96320_c07_State, nextRva) == 0x70, "bb96320 c07 nextRva offset");
static_assert(sizeof(Sub_bb96320_c07_State) == 0x78, "bb96320 c07 sizeof");

// Frame access helpers (all [rbp+off] reads/writes go through these)
static inline std::uint64_t rd64(Sub_bb96320_c07_State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s->frame) + off);
}
static inline void wr64(Sub_bb96320_c07_State* s, std::ptrdiff_t off, std::uint64_t v) {
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(s->frame) + off) = v;
}
static inline std::uint32_t rd32(Sub_bb96320_c07_State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(s->frame) + off);
}
static inline void wr32(Sub_bb96320_c07_State* s, std::ptrdiff_t off, std::uint32_t v) {
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(s->frame) + off) = v;
}
static inline std::uint8_t rd8(Sub_bb96320_c07_State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint8_t*>(
        reinterpret_cast<std::uint8_t*>(s->frame) + off);
}
static inline void wr8(Sub_bb96320_c07_State* s, std::ptrdiff_t off, std::uint8_t v) {
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(s->frame) + off) = v;
}
static inline void wr128(Sub_bb96320_c07_State* s, std::ptrdiff_t off, const std::uint64_t v[2]) {
    std::uint64_t* p = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(s->frame) + off);
    p[0] = v[0]; p[1] = v[1];
}
static inline void rd128(Sub_bb96320_c07_State* s, std::ptrdiff_t off, std::uint64_t v[2]) {
    const std::uint64_t* p = reinterpret_cast<const std::uint64_t*>(reinterpret_cast<std::uint8_t*>(s->frame) + off);
    v[0] = p[0]; v[1] = p[1];
}

inline void sub_bb96320_c07_step(Sub_bb96320_c07_State* state);

} // namespace native
