#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e84dc70 (rva 0xe84dc70, size 0x28f),
// Minecraft Windows 1.26.62.01. The function is an MSVC std::unordered_map insert:
// it hashes a 16-bit key (FNV-1a), walks the bucket chain looking for an equal key,
// allocates a 0x18-byte node when absent, splices the node into the doubly-linked list
// and the bucket, then writes {node, inserted} through the out pointer.
// Offsets/widths/signedness are [proven] from the instruction operands; field names
// reflect the observed role. The structs are packed so offsetof matches the observed
// byte offsets exactly; sizeof is a lower bound (the real object may add tail padding).

// base register rcx/rdi = the unordered_map object (a0).
#pragma pack(push, 1)
struct sub_e84dc70_rcx {
    float f0;                       // +0x00 load-factor threshold (movss xmm1,[rdi])
    std::uint8_t pad0x04[0x4];      // +0x04..+0x07 (no observed access)
    void* f8;                       // +0x08 list head/sentinel node ([rdi+8])
    std::uint64_t f10;              // +0x10 element count, incremented on insert
    void* f18;                      // +0x18 bucket array base (16 bytes per bucket)
    std::uint8_t pad0x20[0x10];     // +0x20..+0x2f (no observed access)
    void* f30;                      // +0x30 bucket count (power of two), ANDed with hash
    std::uint64_t f38;              // +0x38 bucket-count threshold (max_load product)
};
#pragma pack(pop)

// base register rdx/rsi = out pointer (a1): receives {node, inserted}.
#pragma pack(push, 1)
struct sub_e84dc70_rdx {
    void* f0;                       // +0x00 node pointer (existing or newly inserted)
    std::uint8_t f8;                // +0x08 inserted flag (0/1)
};
#pragma pack(pop)

// base register r8/rbx = input key/value record (a2).
#pragma pack(push, 1)
struct sub_e84dc70_r8 {
    std::uint64_t f0;               // +0x00 key (u16 in low half) + value (u32 at +0x04)
    void* f8;                       // +0x08 next pointer (node view when r8 reused)
    std::uint8_t f10;               // +0x10 key low byte (node view)
};
#pragma pack(pop)

// base register r12 = node pointer.
#pragma pack(push, 1)
struct sub_e84dc70_r12 {
    void* f0;                       // +0x00 prev pointer (written on splice)
    void* f8;                       // +0x08 next pointer
    std::uint8_t f10;               // +0x10 key low byte
};
#pragma pack(pop)

// base register rax = node pointer (second node view).
#pragma pack(push, 1)
struct sub_e84dc70_rax {
    void* f0;                       // +0x00 prev pointer
    void* f8;                       // +0x08 next pointer
    std::uint16_t f10;              // +0x10 key (u16)
    std::uint8_t pad0x12[0x2];      // +0x12..+0x13 (no observed access)
    std::uint32_t f14;              // +0x14 value (u32)
};
#pragma pack(pop)

// base register rsp = stack frame (prologue only).
#pragma pack(push, 1)
struct sub_e84dc70_rsp {
    std::uint8_t pad0x00[0x30];     // +0x00..+0x2f (no observed access)
    std::uint8_t f30;               // +0x30 (lea rbp,[rsp+0x30])
};
#pragma pack(pop)

static_assert(offsetof(sub_e84dc70_rcx, f0) == 0x0, "sub_0xe84dc70 rcx+0x0 field");
static_assert(offsetof(sub_e84dc70_rcx, f8) == 0x8, "sub_0xe84dc70 rcx+0x8 field");
static_assert(offsetof(sub_e84dc70_rcx, f10) == 0x10, "sub_0xe84dc70 rcx+0x10 field");
static_assert(offsetof(sub_e84dc70_rcx, f18) == 0x18, "sub_0xe84dc70 rcx+0x18 field");
static_assert(offsetof(sub_e84dc70_rcx, f30) == 0x30, "sub_0xe84dc70 rcx+0x30 field");
static_assert(offsetof(sub_e84dc70_rcx, f38) == 0x38, "sub_0xe84dc70 rcx+0x38 field");
static_assert(sizeof(sub_e84dc70_rcx) >= 0x40, "sub_0xe84dc70 rcx sizeof lower bound");

static_assert(offsetof(sub_e84dc70_rdx, f0) == 0x0, "sub_0xe84dc70 rdx+0x0 field");
static_assert(offsetof(sub_e84dc70_rdx, f8) == 0x8, "sub_0xe84dc70 rdx+0x8 field");
static_assert(sizeof(sub_e84dc70_rdx) >= 0x9, "sub_0xe84dc70 rdx sizeof lower bound");

static_assert(offsetof(sub_e84dc70_r8, f0) == 0x0, "sub_0xe84dc70 r8+0x0 field");
static_assert(offsetof(sub_e84dc70_r8, f8) == 0x8, "sub_0xe84dc70 r8+0x8 field");
static_assert(offsetof(sub_e84dc70_r8, f10) == 0x10, "sub_0xe84dc70 r8+0x10 field");
static_assert(sizeof(sub_e84dc70_r8) >= 0x11, "sub_0xe84dc70 r8 sizeof lower bound");

static_assert(offsetof(sub_e84dc70_r12, f0) == 0x0, "sub_0xe84dc70 r12+0x0 field");
static_assert(offsetof(sub_e84dc70_r12, f8) == 0x8, "sub_0xe84dc70 r12+0x8 field");
static_assert(offsetof(sub_e84dc70_r12, f10) == 0x10, "sub_0xe84dc70 r12+0x10 field");
static_assert(sizeof(sub_e84dc70_r12) >= 0x11, "sub_0xe84dc70 r12 sizeof lower bound");

static_assert(offsetof(sub_e84dc70_rax, f0) == 0x0, "sub_0xe84dc70 rax+0x0 field");
static_assert(offsetof(sub_e84dc70_rax, f8) == 0x8, "sub_0xe84dc70 rax+0x8 field");
static_assert(offsetof(sub_e84dc70_rax, f10) == 0x10, "sub_0xe84dc70 rax+0x10 field");
static_assert(offsetof(sub_e84dc70_rax, f14) == 0x14, "sub_0xe84dc70 rax+0x14 field");
static_assert(sizeof(sub_e84dc70_rax) >= 0x18, "sub_0xe84dc70 rax sizeof lower bound");

static_assert(offsetof(sub_e84dc70_rsp, f30) == 0x30, "sub_0xe84dc70 rsp+0x30 field");
static_assert(sizeof(sub_e84dc70_rsp) >= 0x31, "sub_0xe84dc70 rsp sizeof lower bound");

// x64 Microsoft ABI: (rcx = unordered_map* self, rdx = out pair {node,inserted}*,
// r8 = key/value record*). Returns rdx (the out pointer) in rax.
void* sub_e84dc70(void* self, void* out, void* key);

} // namespace native::helpers