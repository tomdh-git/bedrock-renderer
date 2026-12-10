#pragma once


namespace native::framebuilder {

// LIFT 0x67d6d70 size 0x4f0 1.26.62.01 sub_67d6d70
//
// Reversed from the exe listing (rdis dis 0x67d6d70 0x4f0); every offset below is a
// read or write performed by an instruction of the function, cited by address in the .cpp.
//
//   0x67d6d70  push rbp
//   0x67d6d71  push r15
//   0x67d6d73  push r14
//   0x67d6d75  push r12
//   0x67d6d77  push rsi
//   0x67d6d78  push rdi
//   0x67d6d79  push rbx
//   0x67d6d7a  sub rsp,0x220
//   0x67d6d81  lea rbp,[rsp+0x80]
//
// a0 layout (base register rcx / r14). Offsets observed from instruction operands:
//   +0x48 end_node   (pointer R)
//   +0x58 buckets    (pointer R, bucket array, 16-byte entries)
//   +0x70 bucketMask (uint64 R)
//   +0x80 vecBase    (pointer, address-of passed to sub_58f330 as rcx)
//   +0x88 vecEnd     (pointer R/W)
//   +0x90 vecCap     (pointer R)
//   +0x98 mutex      (std::mutex object, address-of passed to sub_eec59f0/sub_eec5a10)
//   +0xE4 counter    (uint32 R/W)
#pragma pack(push, 1)
struct sub_67d6d70_a0 {
    std::uint8_t pad0x00[0x48];
    void* endNode;              // +0x48: void* R
    std::uint8_t pad0x50[0x8];
    void* buckets;              // +0x58: void* R
    std::uint8_t pad0x60[0x10]; // 0x60..0x6F
    std::uint64_t bucketMask;   // +0x70: uint64 R
    std::uint8_t pad0x78[0x8];  // 0x78..0x7F
    void* vecBase;              // +0x80: void* R (address-of used)
    void* vecEnd;               // +0x88: void* R/W
    void* vecCap;               // +0x90: void* R
    void* mutex;                // +0x98: void* R (address-of used, std::mutex)
    std::uint8_t pad0xA0[0x44]; // 0xA0..0xE3
    std::uint32_t counter;      // +0xE4: uint32 R/W
};
#pragma pack(pop)

static_assert(offsetof(sub_67d6d70_a0, endNode) == 0x48, "sub_67d6d70 a0+0x48 field");
static_assert(offsetof(sub_67d6d70_a0, buckets) == 0x58, "sub_67d6d70 a0+0x58 field");
static_assert(offsetof(sub_67d6d70_a0, bucketMask) == 0x70, "sub_67d6d70 a0+0x70 field");
static_assert(offsetof(sub_67d6d70_a0, vecBase) == 0x80, "sub_67d6d70 a0+0x80 field");
static_assert(offsetof(sub_67d6d70_a0, vecEnd) == 0x88, "sub_67d6d70 a0+0x88 field");
static_assert(offsetof(sub_67d6d70_a0, vecCap) == 0x90, "sub_67d6d70 a0+0x90 field");
static_assert(offsetof(sub_67d6d70_a0, mutex) == 0x98, "sub_67d6d70 a0+0x98 field");
static_assert(offsetof(sub_67d6d70_a0, counter) == 0xE4, "sub_67d6d70 a0+0xE4 field");
static_assert(sizeof(sub_67d6d70_a0) >= 0xE8, "sub_67d6d70 a0 sizeof lower bound");

// Key object (base register r8 / rbx)
//   +0x00 key0 (uint64 R)
//   +0x08 key1 (uint64 R, bytes hashed by FNV-1a)
#pragma pack(push, 1)
struct sub_67d6d70_key {
    std::uint64_t key0;    // +0x00: uint64 R
    std::uint64_t key1;    // +0x08: uint64 R (FNV-1a input bytes 0x08..0x0F)
};
#pragma pack(pop)

static_assert(offsetof(sub_67d6d70_key, key0) == 0x00, "sub_67d6d70 key+0x00 field");
static_assert(offsetof(sub_67d6d70_key, key1) == 0x08, "sub_67d6d70 key+0x08 field");
static_assert(sizeof(sub_67d6d70_key) == 0x10, "sub_67d6d70 key sizeof");

// Chain node (returned by sub_567d280; same layout as sub_567d280_node)
//   +0x00 prev, +0x08 next, +0x10 key0, +0x18 key1, +0x20 value0, +0x28 value1, +0x30 tail
#pragma pack(push, 1)
struct sub_67d6d70_node {
    sub_67d6d70_node* prev;   // +0x00
    sub_67d6d70_node* next;   // +0x08
    std::uint64_t key0;       // +0x10
    std::uint64_t key1;       // +0x18
    void* value0;             // +0x20
    void* value1;             // +0x28
    std::uint64_t tail;       // +0x30
};
#pragma pack(pop)

static_assert(offsetof(sub_67d6d70_node, next) == 0x08, "sub_67d6d70 node+0x08 field");
static_assert(offsetof(sub_67d6d70_node, key0) == 0x10, "sub_67d6d70 node+0x10 field");
static_assert(offsetof(sub_67d6d70_node, key1) == 0x18, "sub_67d6d70 node+0x18 field");
static_assert(offsetof(sub_67d6d70_node, value0) == 0x20, "sub_67d6d70 node+0x20 field");
static_assert(offsetof(sub_67d6d70_node, value1) == 0x28, "sub_67d6d70 node+0x28 field");
static_assert(offsetof(sub_67d6d70_node, tail) == 0x30, "sub_67d6d70 node+0x30 field");
static_assert(sizeof(sub_67d6d70_node) == 0x38, "sub_67d6d70 node sizeof");

// 16-byte load-sync result written by sub_bcc0ee0 into an out argument.
#pragma pack(push, 1)
struct sub_67d6d70_result16 {
    std::uint64_t v0;   // +0x00
    std::uint64_t v1;   // +0x08
};
#pragma pack(pop)
static_assert(sizeof(sub_67d6d70_result16) == 0x10, "sub_67d6d70 result16 sizeof");

// x64 Microsoft ABI:
//   RCX = a0  (table/owner object)
//   RDX = a1  (output location, 16 bytes written: [out],[out+8]; returned in RAX)
//   R8  = a2  (key object)
//   R9  = a3  (ResourceLoader* passed as 'this' to sub_bcc0ee0)
//   stack [rsp+0x20] = p5  (5th param, unread)
//   stack [rsp+0x28] = p6  (6th param: pointer to 16-byte descriptor; desc16 = *p6)
//   stack [rsp+0x30] = p7  (7th param: passed as source to sub_aa710)
// Return: RAX = a1 (the output pointer).
void* sub_67d6d70(void* a0, void* output, void* key, void* a3,
                  void* p5, void* p6, void* p7);

} // namespace native::framebuilder

// Forward declarations for lift-set callees (headers included in the .cpp),
// declared in their lifted namespaces.
namespace native::helpers {
struct sub_567d280_rdx;
struct sub_567d280_r8;
sub_567d280_rdx* sub_567d280(void* self, sub_567d280_rdx* out, sub_567d280_r8* key);
uintptr_t sub_567cf50(void* self, void* key, void* chain);
uintptr_t sub_567d9f0(void* self, void* a1);
void* sub_aa710(void* a0_dest, void* a1_src);
void* sub_67d0420(void* self, const void* descriptor, std::uint64_t arg3, void* visitor);
uintptr_t sub_567e2b0(void* a0, void* a1);
} // namespace native::helpers

namespace native::bgfx {
struct ResourceLoader;
void* sub_bcc0ee0(ResourceLoader* this_ptr, void* out, void* job, void* a3);
} // namespace native::bgfx

// Forward declarations for lift-classified callees (in native_boundary.tsv),
// declared at top-level namespace native (see sub_567c8b0.h pattern).
// sub_567db00 is declared in native::helpers (sub_567db00.h).
namespace native {
int sub_eec59f0(void* mtx);
[[noreturn]] void sub_eec5a00(int errorCode);
void sub_eec5a10(void* mtx);
} // namespace native
