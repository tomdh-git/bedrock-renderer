#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// sub_bb49f10 state layout, reversed from the instruction operands of
// [0xbb49f10, 0xbb4a095), Minecraft Windows 1.26.62.01. Field names describe
// the observed access; the offsets and widths are the instruction operands.

// The 16-byte string view built at [rbp-0x30] ("Core/Screen/Blit", len 0x10)
// and, on the init path, at [rbp-0x20].
struct sub_bb49f10_string {
    const char* ptr;   // +0x00
    std::uint64_t len; // +0x08
};

// a0: only +0x518 is read, once, after the sub_567c8b0 call (0xbb49fb8).
#pragma pack(push, 1)
struct sub_bb49f10_arg0 {
    std::uint8_t pad0[0x518];
    void* f518; // +0x518
};
#pragma pack(pop)

// a2: +0x60, +0xF0 and +0xF8 are read (0xbb49f66, 0xbb49f6d, 0xbb49fbf);
// a2+8 is passed to sub_bb4a120 as its third argument (0xbb49fc7).
#pragma pack(push, 1)
struct sub_bb49f10_arg2 {
    std::uint8_t pad0[0x60];
    void* f60; // +0x60
    std::uint8_t pad1[0x88];
    void* fF0; // +0xF0
    void* fF8; // +0xF8
};
#pragma pack(pop)

// The shared_ptr control block: [rbp-8] points at it (0xbb49fec), +0 is the
// vtable (0xbb49ffb, 0xbb4a010), +8 the strong count (0xbb49ff5) and +0xC the
// weak count (0xbb4a00a). Both counts are decremented, both only when the
// strong count reached zero.
struct sub_bb49f10_control {
    void** vtable;         // +0x00
    std::uint32_t strong;  // +0x08
    std::uint32_t weak;    // +0x0C
};

// The stack frame: sub rsp,0xA0, then lea rbp,[rsp+0x80] (0xbb49f1a..0xbb49f21),
// so rbp points at +0x80 of the frame and [rbp-0x30] is string_a.
struct alignas(16) sub_bb49f10_stack {
    std::uint8_t pad_bottom[0x40]; // +0x00..+0x3F
    std::uint8_t zeroBuf[16];      // +0x40: [rbp-0x40], zeroed on the init path
    sub_bb49f10_string string_a;   // +0x50: [rbp-0x30], main path
    sub_bb49f10_string string_b;   // +0x60: [rbp-0x20], init path
    void* output[2];               // +0x70: [rbp-0x10], shared_ptr written by sub_567c8b0
    std::uint8_t rbp_zero[16];     // +0x80: [rbp+0x00] (rbp)
    std::uint8_t pad_10[8];        // +0x90: [rbp+0x10]
    std::int64_t localCookie;      // +0x98: [rbp+0x18], set to -2 at 0xbb49f29
};

static_assert(offsetof(sub_bb49f10_string, ptr) == 0x0, "sub_bb49f10 string+0x0");
static_assert(offsetof(sub_bb49f10_string, len) == 0x8, "sub_bb49f10 string+0x8");
static_assert(sizeof(sub_bb49f10_string) == 0x10, "sub_bb49f10 string size");

static_assert(offsetof(sub_bb49f10_arg0, f518) == 0x518, "sub_bb49f10 a0+0x518");
static_assert(sizeof(sub_bb49f10_arg0) == 0x520, "sub_bb49f10 a0 size");

static_assert(offsetof(sub_bb49f10_arg2, f60) == 0x60, "sub_bb49f10 a2+0x60");
static_assert(offsetof(sub_bb49f10_arg2, fF0) == 0xF0, "sub_bb49f10 a2+0xF0");
static_assert(offsetof(sub_bb49f10_arg2, fF8) == 0xF8, "sub_bb49f10 a2+0xF8");
static_assert(sizeof(sub_bb49f10_arg2) == 0x100, "sub_bb49f10 a2 size");

static_assert(offsetof(sub_bb49f10_control, vtable) == 0x0, "sub_bb49f10 control+0x0");
static_assert(offsetof(sub_bb49f10_control, strong) == 0x8, "sub_bb49f10 control+0x8");
static_assert(offsetof(sub_bb49f10_control, weak) == 0xC, "sub_bb49f10 control+0xC");
static_assert(sizeof(sub_bb49f10_control) == 0x10, "sub_bb49f10 control size");

static_assert(offsetof(sub_bb49f10_stack, pad_bottom) == 0x0, "sub_bb49f10 frame+0x00");
static_assert(offsetof(sub_bb49f10_stack, zeroBuf) == 0x40, "sub_bb49f10 frame+0x40");
static_assert(offsetof(sub_bb49f10_stack, string_a) == 0x50, "sub_bb49f10 frame+0x50");
static_assert(offsetof(sub_bb49f10_stack, string_b) == 0x60, "sub_bb49f10 frame+0x60");
static_assert(offsetof(sub_bb49f10_stack, output) == 0x70, "sub_bb49f10 frame+0x70");
static_assert(offsetof(sub_bb49f10_stack, rbp_zero) == 0x80, "sub_bb49f10 frame+0x80");
static_assert(offsetof(sub_bb49f10_stack, pad_10) == 0x90, "sub_bb49f10 frame+0x90");
static_assert(offsetof(sub_bb49f10_stack, localCookie) == 0x98, "sub_bb49f10 frame+0x98");
static_assert(sizeof(sub_bb49f10_stack) == 0xA0, "sub_bb49f10 frame size");
static_assert(alignof(sub_bb49f10_stack) == 16, "sub_bb49f10 frame alignment");

// Signature (x64 Microsoft ABI): RCX=a0, RDX=a1, R8=a2, R9=a3, and the fifth
// argument a4 at entry_rsp+0x28, read as [rbp+0x80] with rbp = entry_rsp-0x58.
// Returns void.
void sub_bb49f10(void* a0, void* a1, void* a2, void* a3, void* a4);

// LIFT_FN lives in the .cpp (one registry entry per lift unit).

} // namespace native::helpers

namespace native {

// Lift-classified callees (docs/data/native_boundary.tsv): declared and called
// directly, with the one argument their code reads.
void sub_e938cb0(void* guardAddr);
void sub_e938d70(void* guardAddr);

// Callee that is in neither the lift set nor docs/data/native_boundary.tsv.
void sub_bb4a120(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5,
                 void* a6);

} // namespace native
