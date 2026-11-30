#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_567d8b0, reverse-engineered from the disassembly
// of [0x567d8b0, 0x567d9ef). Offsets and widths come straight from the
// instruction operands ([proven] from the executable); field names and meanings
// are the lifter's choice and carry no provenance.
// One struct per base register that is dereferenced (rcx/rdx/rax/rbx/rdi).
// Each struct is packed (#pragma pack(1)) so every declared field sits exactly
// at its observed offset and offsetof() matches it. The real object may have
// compiler-inserted alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx: the hash-map object ('self', first argument).
// +0x10 is decremented on every removal; +0x18 is the bucket array base;
// +0x30 masks the hash to a bucket index; +0x8 is the bucket-chain fallback head.
#pragma pack(push, 1)
struct sub_567d8b0_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 no observed access
    void* nilHead;               // +0x08 void*  R   (R cited: 0x567d980)
    std::uint64_t count;         // +0x10 std::uint64_t RW (R/W cited: 0x567d990)
    void* buckets;               // +0x18 void*    R   (R cited: 0x567d954) bucket array base
    std::uint8_t pad0x20[0x10];  // +0x20..+0x2f no observed access
    std::uint8_t mask;           // +0x30 std::uint8_t R   (R cited: 0x567d950) bucket count mask
};
#pragma pack(pop)

// Struct for base register rdx/rcx-copy: the entry being removed (second argument).
// +0x0/+0x8 are the doubly-linked chain links (prev/next); +0x10 and +0x18..+0x1F
// are fed into the FNV-style bucket hash; +0x28 is the entry's refcount object.
#pragma pack(push, 1)
struct sub_567d8b0_rdx {
    void* prev;                  // +0x00 void*   R   (R cited: 0x567d96c, 0x567d98d)
    void* next;                  // +0x08 void*   R   (R cited: 0x567d97a, 0x567d994, 0x567d99b)
    std::uint64_t mix;           // +0x10 std::uint64_t R  (R cited: 0x567d8ba) hashed into the bucket index
    std::uint8_t b18;            // +0x18 std::uint8_t R   (R cited: 0x567d8be) FNV seed byte
    std::uint8_t b19;            // +0x19 std::uint8_t R   (R cited: 0x567d8dd)
    std::uint8_t b1a;            // +0x1a std::uint8_t R   (R cited: 0x567d8e9)
    std::uint8_t b1b;            // +0x1b std::uint8_t R   (R cited: 0x567d8f5)
    std::uint8_t b1c;            // +0x1c std::uint8_t R   (R cited: 0x567d901)
    std::uint8_t b1d;            // +0x1d std::uint8_t R   (R cited: 0x567d90d)
    std::uint8_t b1e;            // +0x1e std::uint8_t R   (R cited: 0x567d919)
    std::uint8_t b1f;            // +0x1f std::uint8_t R   (R cited: 0x567d925)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 no observed access
    void* refObject;             // +0x28 void*   R   (R cited: 0x567d9a3) refcounted object
};
#pragma pack(pop)

// Struct for base register rax: reused for two objects — the entry following the
// removed one ([rax+0x0] is written at 0x567d998) and a vtable pointer
// ([rax+0x0] and [rax+0x8] are read at 0x567d9b5 and 0x567d9ca; both reads are
// dead in the original because the calls go through the [0xF99FFA0] thunk).
#pragma pack(push, 1)
struct sub_567d8b0_rax {
    void* link;   // +0x00 void*   R/W (R cited: 0x567d9b5; W cited: 0x567d998)
    void* slot8;  // +0x08 void*   R   (R cited: 0x567d9ca)
};
#pragma pack(pop)

// Struct for base register rbx: the entry's refcount object ([rsi+0x28]).
// +0x8 (strong refs) and +0xC (weak refs) are interlocked-decremented; when a
// count reaches 0 the corresponding vtable slot is invoked through [0xF99FFA0].
#pragma pack(push, 1)
struct sub_567d8b0_rbx {
    void* vtable;            // +0x00 void*   R   (R cited: 0x567d9b2, 0x567d9c7)
    std::uint32_t strongRefs;// +0x08 std::uint32_t RW (R/W cited: 0x567d9ac, lock dec)
    std::uint32_t weakRefs;  // +0x0c std::uint32_t RW (R/W cited: 0x567d9c1, lock dec)
};
#pragma pack(pop)

// Struct for base register rdi: the entry preceding the removed one ([rsi]).
// Its +0x8 link is patched to skip the removed entry.
#pragma pack(push, 1)
struct sub_567d8b0_rdi {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 no observed access
    void* next;            // +0x08 void*   W   (W cited: 0x567d99f)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_567d8b0_rcx, nilHead) == 0x8, "sub_0x567d8b0 rcx+0x8 field");
static_assert(offsetof(sub_567d8b0_rcx, count) == 0x10, "sub_0x567d8b0 rcx+0x10 field");
static_assert(offsetof(sub_567d8b0_rcx, buckets) == 0x18, "sub_0x567d8b0 rcx+0x18 field");
static_assert(offsetof(sub_567d8b0_rcx, mask) == 0x30, "sub_0x567d8b0 rcx+0x30 field");
static_assert(sizeof(sub_567d8b0_rcx) >= 0x31, "sub_0x567d8b0 rcx sizeof lower bound");

static_assert(offsetof(sub_567d8b0_rdx, prev) == 0x0, "sub_0x567d8b0 rdx+0x0 field");
static_assert(offsetof(sub_567d8b0_rdx, next) == 0x8, "sub_0x567d8b0 rdx+0x8 field");
static_assert(offsetof(sub_567d8b0_rdx, mix) == 0x10, "sub_0x567d8b0 rdx+0x10 field");
static_assert(offsetof(sub_567d8b0_rdx, b18) == 0x18, "sub_0x567d8b0 rdx+0x18 field");
static_assert(offsetof(sub_567d8b0_rdx, b19) == 0x19, "sub_0x567d8b0 rdx+0x19 field");
static_assert(offsetof(sub_567d8b0_rdx, b1a) == 0x1a, "sub_0x567d8b0 rdx+0x1a field");
static_assert(offsetof(sub_567d8b0_rdx, b1b) == 0x1b, "sub_0x567d8b0 rdx+0x1b field");
static_assert(offsetof(sub_567d8b0_rdx, b1c) == 0x1c, "sub_0x567d8b0 rdx+0x1c field");
static_assert(offsetof(sub_567d8b0_rdx, b1d) == 0x1d, "sub_0x567d8b0 rdx+0x1d field");
static_assert(offsetof(sub_567d8b0_rdx, b1e) == 0x1e, "sub_0x567d8b0 rdx+0x1e field");
static_assert(offsetof(sub_567d8b0_rdx, b1f) == 0x1f, "sub_0x567d8b0 rdx+0x1f field");
static_assert(offsetof(sub_567d8b0_rdx, refObject) == 0x28, "sub_0x567d8b0 rdx+0x28 field");
static_assert(sizeof(sub_567d8b0_rdx) >= 0x30, "sub_0x567d8b0 rdx sizeof lower bound");

static_assert(offsetof(sub_567d8b0_rax, link) == 0x0, "sub_0x567d8b0 rax+0x0 field");
static_assert(offsetof(sub_567d8b0_rax, slot8) == 0x8, "sub_0x567d8b0 rax+0x8 field");
static_assert(sizeof(sub_567d8b0_rax) >= 0x10, "sub_0x567d8b0 rax sizeof lower bound");

static_assert(offsetof(sub_567d8b0_rbx, vtable) == 0x0, "sub_0x567d8b0 rbx+0x0 field");
static_assert(offsetof(sub_567d8b0_rbx, strongRefs) == 0x8, "sub_0x567d8b0 rbx+0x8 field");
static_assert(offsetof(sub_567d8b0_rbx, weakRefs) == 0xc, "sub_0x567d8b0 rbx+0xc field");
static_assert(sizeof(sub_567d8b0_rbx) >= 0x10, "sub_0x567d8b0 rbx sizeof lower bound");

static_assert(offsetof(sub_567d8b0_rdi, next) == 0x8, "sub_0x567d8b0 rdi+0x8 field");
static_assert(sizeof(sub_567d8b0_rdi) >= 0x9, "sub_0x567d8b0 rdi sizeof lower bound");

// Signature (x64 Microsoft ABI).
// 0x567d8b0  push rsi; 0x567d8b1  push rdi; 0x567d8b2  push rbx; 0x567d8b3  sub rsp,0x20
// RCX = map object (self), RDX = entry to remove, RAX = entry->prev on return.
void* sub_567d8b0(void* map, void* entry);

} // namespace native::helpers
