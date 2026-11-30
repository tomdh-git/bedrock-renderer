#pragma once

namespace native::helpers {

// Forward declaration of the lifted field-copy body called at 0x5667c9d.
// Its real state type is sub_5667860_state; our rcx/rdx states are the same
// objects seen through a different struct lens, so we pass through reinterpret_cast.
struct sub_5667860_state;
sub_5667860_state* sub_5667860(sub_5667860_state* dst, const sub_5667860_state* src);

// Typed state layout(s) for sub_5667c80, reverse-engineered from the disassembly
// of [0x5667c80, 0x5667e35), Minecraft Windows 1.26.62.01.
// Every field below is at a proven offset with a proven width. Field NAMES are chosen
// to match the usage in the function:
//   rcx-based state (the "dest" frame-graph builder object, passed in RCX):
//     f118/f120 - growable buffer: f118 = data pointer (write), f120 = end-of-data (write).
//     f128      - cursor / high-water mark written with end-of-data after appends.
//     f130/f138/f158 - ref-counted resource handle copied from src.
//     f148      - 16-byte block zeroed at 0x148.
//     f160/f168 - state flags (u8).
//   rdx-based state (the "src" object, passed in RDX): only read.
//   rdi-based state (the allocator context reached through [0x1233E1A8]):
//     f8 - vtable; slot +8 is the allocator function called as func(context, size).
#pragma pack(push, 1)
struct sub_5667c80_rcx {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    void* f118;                    // +0x118: buffer data pointer, W
    void* f120;                    // +0x120: buffer end-of-data pointer, W
    std::uint64_t f128;            // +0x128: cursor / high-water mark, W
    std::uint64_t f130;            // +0x130: resource handle, W
    std::uint64_t f138[2];         // +0x138: resource handle (2 qwords), W
    std::uint64_t f148[2];         // +0x148: 16-byte block zeroed, W
    std::uint64_t f158;            // +0x158: resource handle, W
    std::uint8_t f160;             // +0x160: flag byte, W
    std::uint8_t pad0x161[0x7];    // +0x161..+0x167 padding (no observed access)
    std::uint8_t f168;             // +0x168: flag byte, W
};
#pragma pack(pop)

// Struct for base register rdx (the "src" object, only read).
#pragma pack(push, 1)
struct sub_5667c80_rdx {
    std::uint8_t pad0x00[0x118];   // +0x00..+0x117 padding (no observed access)
    void* f118;                    // +0x118: buffer data pointer, R
    void* f120;                    // +0x120: buffer end-of-data pointer, R
    std::uint8_t pad0x128[0x8];    // +0x128..+0x12f padding (no observed access)
    std::uint64_t f130;            // +0x130: resource handle, R
    std::uint64_t f138;            // +0x138: resource handle, R
    std::uint64_t f140;            // +0x140: resource handle, R
    std::uint8_t pad0x148[0x20];   // +0x148..+0x167 padding (no observed access)
    std::uint8_t f168;             // +0x168: flag byte, R
};
#pragma pack(pop)

// Struct for base register rdi (allocator context reached via [0x1233E1A8]).
#pragma pack(push, 1)
struct sub_5667c80_rdi {
    std::uint8_t pad0x00[0x8];     // +0x00..+0x07 padding (no observed access)
    void* f8;                      // +0x08: vtable; slot +8 = allocator func, R
    std::uint8_t pad0x10[0x17];    // +0x10..+0x26 padding (no observed access)
    std::uint8_t f27;              // +0x27: byte copied into the allocator size, R
};
#pragma pack(pop)

// Struct for base register rsp (the frame pointer rbp = rsp+0x30; only the slot
// [rbp-0x10] holding the dest pointer is tracked through local rbp-0x10).
#pragma pack(push, 1)
struct sub_5667c80_rsp {
    std::uint8_t pad0x00[0x30];    // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30;              // +0x30: rbp slot read to restore rbp, R
};
#pragma pack(pop)

static_assert(offsetof(sub_5667c80_rcx, f118) == 0x118, "sub_0x5667c80 rcx+0x118 field");
static_assert(offsetof(sub_5667c80_rcx, f120) == 0x120, "sub_0x5667c80 rcx+0x120 field");
static_assert(offsetof(sub_5667c80_rcx, f128) == 0x128, "sub_0x5667c80 rcx+0x128 field");
static_assert(offsetof(sub_5667c80_rcx, f130) == 0x130, "sub_0x5667c80 rcx+0x130 field");
static_assert(offsetof(sub_5667c80_rcx, f138) == 0x138, "sub_0x5667c80 rcx+0x138 field");
static_assert(offsetof(sub_5667c80_rcx, f148) == 0x148, "sub_0x5667c80 rcx+0x148 field");
static_assert(offsetof(sub_5667c80_rcx, f158) == 0x158, "sub_0x5667c80 rcx+0x158 field");
static_assert(offsetof(sub_5667c80_rcx, f160) == 0x160, "sub_0x5667c80 rcx+0x160 field");
static_assert(offsetof(sub_5667c80_rcx, f168) == 0x168, "sub_0x5667c80 rcx+0x168 field");
static_assert(sizeof(sub_5667c80_rcx) >= 0x169, "sub_0x5667c80 rcx sizeof lower bound");

static_assert(offsetof(sub_5667c80_rdx, f118) == 0x118, "sub_0x5667c80 rdx+0x118 field");
static_assert(offsetof(sub_5667c80_rdx, f120) == 0x120, "sub_0x5667c80 rdx+0x120 field");
static_assert(offsetof(sub_5667c80_rdx, f130) == 0x130, "sub_0x5667c80 rdx+0x130 field");
static_assert(offsetof(sub_5667c80_rdx, f138) == 0x138, "sub_0x5667c80 rdx+0x138 field");
static_assert(offsetof(sub_5667c80_rdx, f140) == 0x140, "sub_0x5667c80 rdx+0x140 field");
static_assert(offsetof(sub_5667c80_rdx, f168) == 0x168, "sub_0x5667c80 rdx+0x168 field");
static_assert(sizeof(sub_5667c80_rdx) >= 0x169, "sub_0x5667c80 rdx sizeof lower bound");

static_assert(offsetof(sub_5667c80_rdi, f8) == 0x8, "sub_0x5667c80 rdi+0x8 field");
static_assert(offsetof(sub_5667c80_rdi, f27) == 0x27, "sub_0x5667c80 rdi+0x27 field");
static_assert(sizeof(sub_5667c80_rdi) >= 0x28, "sub_0x5667c80 rdi sizeof lower bound");

static_assert(offsetof(sub_5667c80_rsp, f30) == 0x30, "sub_0x5667c80 rsp+0x30 field");
static_assert(sizeof(sub_5667c80_rsp) >= 0x31, "sub_0x5667c80 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   RCX = dest object (sub_5667c80_rcx*), RDX = src object (sub_5667c80_rdx*),
//   returns dest in RAX.
// Dest and src are distinct objects; the buffer fields of dest are initialized from
// src's buffer length (end - begin), half of it, then possibly grown through the
// allocator at data slot 0x1233E1A8, vtable slot +8, called as func(context, size).
void* sub_5667c80(void* dest, void* src);

} // namespace native::helpers
