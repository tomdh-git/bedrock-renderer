#pragma once


#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

// sub_6753b50 (0x6753b50, size 0x9bc, 1.26.62.01, "VV frame-graph builder").
// x64 Microsoft ABI: RCX=a0, RDX=a1, R8=a2. Returns void.
void sub_6753b50(void* a0, void* a1, void* a2);

// Stack frame layout constants (offsets from rbp).
struct Sub6753b50Frame {
    static constexpr std::uint32_t HASH_SLOT  = 0x60; // [rbp-0x60] 8-byte hash key
    static constexpr std::uint32_t FLAG_BYTE  = 0x58; // [rbp-0x58] key byte (1)
    static constexpr std::uint32_t COUNT_SLOT = 0x50; // [rbp-0x50] count (1)
    static constexpr std::uint32_t PTR_SLOT   = 0x48; // [rbp-0x48] ptr to record
    static constexpr std::uint32_t REC_SLOT   = 0x30; // [rbp-0x30] 16-byte temp record
};

// Argument structs handed to sub_567b570: a1 = {key, byte} at [rbp-0x60],
// a2 = {count, record pointer} at [rbp-0x50] (see passes/sub_567b570.h).
// Natural alignment gives the exe's 16-byte slots (key +0x00, byte +0x08,
// 7 bytes padding; count +0x00, pointer +0x08), so the callee may read full
// 16-byte objects without overrunning the arguments.
struct Sub6753b50KeyArg {
    std::uint64_t key;   // +0x00  hash key loaded from the guard slot
    std::uint8_t  byte;  // +0x08  constant 1
};
struct Sub6753b50CountArg {
    std::uint64_t count; // +0x00  constant 1
    void*         rec;   // +0x08  pointer to the 16-byte record at [rbp-0x30]
};

static_assert(offsetof(Sub6753b50KeyArg, key) == 0x00, "sub_6753b50: KeyArg.key");
static_assert(offsetof(Sub6753b50KeyArg, byte) == 0x08, "sub_6753b50: KeyArg.byte");
static_assert(sizeof(Sub6753b50KeyArg) == 0x10, "sub_6753b50: KeyArg size");
static_assert(offsetof(Sub6753b50CountArg, count) == 0x00, "sub_6753b50: CountArg.count");
static_assert(offsetof(Sub6753b50CountArg, rec) == 0x08, "sub_6753b50: CountArg.rec");
static_assert(sizeof(Sub6753b50CountArg) == 0x10, "sub_6753b50: CountArg size");

// Boundary functions (resolved via Sigs.json at runtime).
namespace boundary {
    extern native::Boundary<void, void*> sub_e938cb0;     // 0xE938CB0 - os (Init_thread_header)
    extern native::Boundary<void, void*> sub_e938d70;     // 0xE938D70 - os (Init_thread_footer)
    extern native::Boundary<void, void*, const char*> sub_79580; // 0x79580 - stl (string construct)
    extern native::Boundary<void, void*> sub_73150;       // 0x73150 - stl (string assign/destruct)
} // namespace boundary

static_assert(Sub6753b50Frame::REC_SLOT == 0x30, "sub_6753b50: REC_SLOT");
static_assert(sizeof(void*) == 8, "sub_6753b50: x64");

} // namespace native::framebuilder

// Forward declaration of lifted callee with correct ABI (RCX=dest, RDX=src).
// The helpers header has a placeholder signature; actual function uses two args [V: 0x66ad960 mov rsi,rcx; 0x66ad963 mov rdi,[rdx+0x10]].
namespace native::helpers {
    void sub_66ad950(void* dest, void* src);
}
