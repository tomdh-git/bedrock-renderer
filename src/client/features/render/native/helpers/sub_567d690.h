#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_567d690, reverse-engineered from the disassembly
// of [0x567d690, 0x567d8a4), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. Field names are meaningful: entries is
// the bucket array pointer; end is the end-of-array sentinel used as the empty slot.

// Struct for base register rcx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_567d690_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* begin;                 // +0x08: void* R  bucket array end sentinel / head slot (R/W cited: 0x567d6cf:R, 0x567d7ba:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t entries;       // +0x18: std::uint64_t R  bucket array pointer (R/W cited: 0x567d6cb:R, 0x567d7ba:R)
    std::uint8_t pad0x20[0x10];  // +0x20..+0x2f padding (no observed access)
    std::uint64_t bucket_mask;   // +0x30: std::uint64_t R/W bucket mask / bucket_count-1 (R/W cited: 0x567d6ea:W, 0x567d7b6:R)
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_567d690_r10 {
    void* next;            // +0x00: void* R/W  link forward pointer (R/W cited: 0x567d7e4:R, 0x567d7f4:W, 0x567d835:R, 0x567d83c:W, 0x567d84a:W, 0x567d862:W)
    void* prev;            // +0x08: void* R/W  link backward pointer (R/W cited: 0x567d7fe:R, 0x567d806:W, 0x567d825:R, 0x567d846:R, 0x567d84d:W, 0x567d86c:R, 0x567d874:W)
    std::uint64_t hash;    // +0x10: std::uint64_t R  stored hash value (R/W cited: 0x567d7d8:R, 0x567d829:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function).
#pragma pack(push, 1)
struct sub_567d690_rax {
    void* bucket_head;     // +0x00: void* R  head pointer stored in bucket slot (R/W cited: 0x567d6f6:R, 0x567d735:R)
    void* next;            // +0x08: void* R/W  link pointer of the node at rax (R/W cited: 0x567d7f0:R, 0x567d7f7:R, 0x567d80a:W, 0x567d80e:W, 0x567d838:R, 0x567d83f:R, 0x567d851:W, 0x567d855:W, 0x567d85e:R, 0x567d865:R, 0x567d878:W, 0x567d87c:W)
    void* end_sentinel;    // +0x10: void* R  end sentinel copied from *r9+0x10 (R/W cited: 0x567d738:R)
    std::uint8_t byte18;   // +0x18: std::uint8_t R  first byte of the key's trailing hash bytes (R/W cited: 0x567d73c:R, 0x567d7d4:R)
    // Offsets 0x19..0x1f are individual byte reads of the same 8-byte value at +0x18:
    // they are the low-to-high bytes of f18, read one at a time; no separate field.
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_567d690_r9 {
    void* next;      // +0x00: void* R/W  link pointer (R/W cited: 0x567d720:W via rbx+r11, 0x567d724:W via rbx+r11+8, 0x567d7e7:R cmp, 0x567d7f0:R)
    void* prev;      // +0x08: void* R/W  link pointer (R/W cited: 0x567d7fe:R, 0x567d80e:W, 0x567d838:R, 0x567d851:W, 0x567d85e:R, 0x567d87c:W)
    std::uint64_t hash;   // +0x10: std::uint64_t R  stored hash value (R/W cited: 0x567d738:R, 0x567d7d8:R)
    std::uint8_t key_bytes[0x8]; // +0x18..+0x1f: std::uint8_t R  key bytes hashed one at a time (R/W cited: 0x567d73c..0x567d795)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_567d690_rbx {
    std::uint8_t f0;   // +0x00: std::uint8_t W  scratch byte written at 0x567d843 (bucket slot update)
};
#pragma pack(pop)

// sizeof lower bounds

static_assert(offsetof(sub_567d690_rcx, begin) == 0x8, "sub_567d690 rcx+0x8 field");
static_assert(offsetof(sub_567d690_rcx, entries) == 0x18, "sub_567d690 rcx+0x18 field");
static_assert(offsetof(sub_567d690_rcx, bucket_mask) == 0x30, "sub_567d690 rcx+0x30 field");
static_assert(sizeof(sub_567d690_rcx) >= 0x40, "sub_567d690 rcx sizeof lower bound");

static_assert(offsetof(sub_567d690_r10, next) == 0x0, "sub_567d690 r10+0x0 field");
static_assert(offsetof(sub_567d690_r10, prev) == 0x8, "sub_567d690 r10+0x8 field");
static_assert(offsetof(sub_567d690_r10, hash) == 0x10, "sub_567d690 r10+0x10 field");
static_assert(sizeof(sub_567d690_r10) >= 0x19, "sub_567d690 r10 sizeof lower bound");

static_assert(offsetof(sub_567d690_rax, bucket_head) == 0x0, "sub_567d690 rax+0x0 field");
static_assert(offsetof(sub_567d690_rax, next) == 0x8, "sub_567d690 rax+0x8 field");
static_assert(offsetof(sub_567d690_rax, end_sentinel) == 0x10, "sub_567d690 rax+0x10 field");
static_assert(offsetof(sub_567d690_rax, byte18) == 0x18, "sub_567d690 rax+0x18 field");
static_assert(sizeof(sub_567d690_rax) == 0x19, "sub_567d690 rax sizeof lower bound");

static_assert(offsetof(sub_567d690_r9, next) == 0x0, "sub_567d690 r9+0x0 field");
static_assert(offsetof(sub_567d690_r9, prev) == 0x8, "sub_567d690 r9+0x8 field");
static_assert(offsetof(sub_567d690_r9, hash) == 0x10, "sub_567d690 r9+0x10 field");
static_assert(sizeof(sub_567d690_r9) >= 0x20, "sub_567d690 r9 sizeof lower bound");

static_assert(offsetof(sub_567d690_rbx, f0) == 0x0, "sub_567d690 rbx+0x0 field");
static_assert(sizeof(sub_567d690_rbx) >= 0x1, "sub_567d690 rbx sizeof lower bound");

// Forward declaration of the lift-set callee (0x76b30). Container resize helper.
// rcx = container*, rdx = new_size (uint64_t), r8 = fill_value (uintptr_t).
// Returns uintptr_t (new begin pointer or 0 on failure).
uintptr_t sub_76b30(void* container, std::uint64_t new_size, std::uintptr_t fill_value);

// Forward declaration of the lift-set callee (0xeec5850). Tail-forwards to std::_Xlength_error,
// which throws std::length_error; never returns.
void sub_eec5850(const char* message);

// Forward declaration of the lift-set callee (0xe935700). Tail-forwards to sub_392960(void*),
// argument forwarded in RCX, result in RAX.
void* sub_e935700(void* a0);

// Signature (x64 Microsoft ABI). rcx = container/hash-map object, rdx = hash bucket count
// (requested number of buckets). Returns uintptr_t: 0 on failure/invalid input, otherwise
// a value derived from the bucket array after insertion (the rax bucket-head value is
// returned on the normal exit path).
uintptr_t sub_567d690(void* self, std::uint64_t bucket_count);

} // namespace native::helpers
