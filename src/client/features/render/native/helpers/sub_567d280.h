#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_567d280, reverse-engineered from the disassembly
// of [0x567d280, 0x567d5e7), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands. The function is a
// boost::unordered-style map insert-or-find: it hashes a 16-byte key, walks the
// bucket's linked list, returns the existing node (inserted=false) or allocates a
// new node, rehashes if the load factor grew, links it in and returns (inserted=true).
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx = a0, the hash map (dereferenced in this function).
#pragma pack(push, 1)
struct sub_567d280_rcx {
    float f0;                 // +0x00: float R/W  load-factor dividend base (R/W cited: 0x567d41d:R, 0x567d527:W, 0x567d581:R, 0x567d596:R)
    std::uint8_t pad_f0[4];   // +0x04..+0x07 padding to align f8
    std::uint64_t f8;         // +0x08: std::uint64_t R/RW  before-begin node link slot (R/W cited: 0x567d342:R, 0x567d3aa:R, 0x567d4c3:R, 0x567d53f:R, 0x567d57b:RW)
    void* f10;                // +0x10: void* R/RW  element count (R/W cited: 0x567d3a0:R, 0x567d3f2:R, 0x567d51c:RW)
    void* f18;                // +0x18: void* R  bucket array pointer (R/W cited: 0x567d346:R, 0x567d4c7:R, 0x567d52f:R)
    std::uint8_t pad0x20[0x10];  // +0x20..+0x2f padding (no observed access)
    void* f30;                // +0x30: void* R  bucket mask (bucket_count-1) (R/W cited: 0x567d33b:R, 0x567d4bc:R, 0x567d533:R)
    std::uint64_t f38;        // +0x38: std::uint64_t R  max load-factor denominator (R/W cited: 0x567d421:R)
};
#pragma pack(pop)

// Struct for base register rdx = a1, the out-param written on both exits.
#pragma pack(push, 1)
struct sub_567d280_rdx {
    void* f0;                 // +0x00: void* W  out node pointer (R/W cited: 0x567d387:W, 0x567d562:W)
    std::uint8_t f8;          // +0x08: std::uint8_t W  out inserted flag (R/W cited: 0x567d38a:W, 0x567d565:W)
};
#pragma pack(pop)

// Struct for base register r8 = a2, the 16-byte key.
#pragma pack(push, 1)
struct sub_567d280_r8 {
    std::uint64_t f0;         // +0x00: std::uint64_t R  key first word (the hashed value rax) (R/W cited: 0x567d2a4:R, 0x567d3db:R, 0x567d507:R, 0x567d584:R)
    std::uint8_t f8[0x8];     // +0x08..+0x0f: std::uint8_t R  key trailing 8 bytes hashed one at a time (R/W cited: 0x567d2a7:R, 0x567d35c:R, 0x567d4fb:R, 0x567d517:R, 0x567d52a:W, 0x567d599:R)
};
#pragma pack(pop)

// Struct for base register rax, the freshly allocated node (0x38 bytes) and scratch.
#pragma pack(push, 1)
struct sub_567d280_rax {
    void* f0;                 // +0x00: void* R/W  node next link (R/W cited: 0x567d3b9:R, 0x567d520:W)
    void* f8;                 // +0x08: void* R/W  node prev link (R/W cited: 0x567d37b:R, 0x567d3bc:R, 0x567d523:W)
    void* f10[2];             // +0x10: void*[2] R/W  node key (two words copied from a2) (R/W cited: 0x567d360:R, 0x567d37f:R, 0x567d3df:W, 0x567d4dd:R)
    std::uint64_t f20[2];     // +0x20: std::uint64_t[2] W  node value zeroed (R/W cited: 0x567d3e6:W)
    std::uint64_t f30;        // +0x30: std::uint64_t W  node tail zeroed (R/W cited: 0x567d3ea:W)
};
#pragma pack(pop)

// Struct for base register rsp (frame); only the saved-frame marker is observed.
#pragma pack(push, 1)
struct sub_567d280_rsp {
    std::uint8_t pad0x00[0x40];  // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;         // +0x40: std::uint8_t R  frame top (R/W cited: 0x567d28e:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_567d280_rcx, f0) == 0x0, "sub_0x567d280 rcx+0x0 field");
static_assert(offsetof(sub_567d280_rcx, f8) == 0x8, "sub_0x567d280 rcx+0x8 field");
static_assert(offsetof(sub_567d280_rcx, f10) == 0x10, "sub_0x567d280 rcx+0x10 field");
static_assert(offsetof(sub_567d280_rcx, f18) == 0x18, "sub_0x567d280 rcx+0x18 field");
static_assert(offsetof(sub_567d280_rcx, f30) == 0x30, "sub_0x567d280 rcx+0x30 field");
static_assert(offsetof(sub_567d280_rcx, f38) == 0x38, "sub_0x567d280 rcx+0x38 field");
static_assert(sizeof(sub_567d280_rcx) >= 0x40, "sub_0x567d280 rcx sizeof lower bound");

static_assert(offsetof(sub_567d280_rdx, f0) == 0x0, "sub_0x567d280 rdx+0x0 field");
static_assert(offsetof(sub_567d280_rdx, f8) == 0x8, "sub_0x567d280 rdx+0x8 field");
static_assert(sizeof(sub_567d280_rdx) >= 0x9, "sub_0x567d280 rdx sizeof lower bound");

static_assert(offsetof(sub_567d280_r8, f0) == 0x0, "sub_0x567d280 r8+0x0 field");
static_assert(offsetof(sub_567d280_r8, f8) == 0x8, "sub_0x567d280 r8+0x8 field");
static_assert(sizeof(sub_567d280_r8) >= 0x10, "sub_0x567d280 r8 sizeof lower bound");

static_assert(offsetof(sub_567d280_rax, f0) == 0x0, "sub_0x567d280 rax+0x0 field");
static_assert(offsetof(sub_567d280_rax, f8) == 0x8, "sub_0x567d280 rax+0x8 field");
static_assert(offsetof(sub_567d280_rax, f10) == 0x10, "sub_0x567d280 rax+0x10 field");
static_assert(offsetof(sub_567d280_rax, f20) == 0x20, "sub_0x567d280 rax+0x20 field");
static_assert(offsetof(sub_567d280_rax, f30) == 0x30, "sub_0x567d280 rax+0x30 field");
static_assert(sizeof(sub_567d280_rax) >= 0x38, "sub_0x567d280 rax sizeof lower bound");

static_assert(offsetof(sub_567d280_rsp, f40) == 0x40, "sub_0x567d280 rsp+0x40 field");
static_assert(sizeof(sub_567d280_rsp) >= 0x41, "sub_0x567d280 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), recovered from the prologue register moves:
//   0x567d29b mov r14,r8 ; 0x567d29e mov rsi,rdx ; 0x567d2a1 mov rdi,rcx
// rcx = a0 (hash map), rdx = a1 (out-param {node*, inserted}), r8 = a2 (16-byte key).
// Returns a1 (out-param pointer) in RAX (0x567d5b9 mov rax,rsi).
sub_567d280_rdx* sub_567d280(void* self, sub_567d280_rdx* out, sub_567d280_r8* key);

} // namespace native::helpers