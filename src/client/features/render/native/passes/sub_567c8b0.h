#pragma once

#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/rewrite/RewriteVerify.h"
#include "sdk/SigManager.h"


namespace native::passes {

// sub_567c8b0 (0x567c8b0, size 0x4ec, 1.26.62.01, "ResourceCache::get twin (sync loader)").
// Full instruction-by-instruction reversal of [0x567c8b0, 0x567cd9c).
//
// x64 Microsoft ABI:
//   RCX = a0  (ResourceCache-like object, this)
//   RDX = a1  (output pointer, 16 bytes written: [out], [out+8], also the return value)
//   R8  = a2  (key object, bytes at +0x00..+0x0F)
//   R9  = a3  (ResourceLoader* passed to sub_bcc0ee0)
//   stack param 5 (p5) = pointer to 16-byte view data
//   stack param 6 (p6) = pointer to 16-byte list data
//   p7..p13 (stack params) are not read.
// Return: RAX = a1 (the output pointer).
//
// Callees (lift set, called directly — headers included in the .cpp):
//   sub_567cf50, sub_567d050, sub_567d280, sub_567d9f0, sub_567db00,
//   sub_567e2b0, sub_bcc0ee0
// Boundary callees (native::Boundary — declared in the .cpp):
//   sub_82be0 (stl, void(void*)), sub_58f330 (stl), sub_9bc830 (alloc),
//   sub_e938cb0/sub_e935740/sub_e938d70 (os)
// Lift-classified callees (forward-declared, called directly — declared in
// namespace native at the end of this header):
//   sub_eec59f0 (int(void*)), sub_eec5a00 ([[noreturn]] void(int)),
//   sub_eec5a10 (void(void*))

// ---------------------------------------------------------------------------
// a0 layout (ResourceCache-like, base register r14)
// Offsets observed from instruction operands in [0x567c8b0, 0x567cd9c).
#pragma pack(push, 1)
struct sub_567c8b0_a0 {
    std::uint8_t pad0x00[0x48];
    void* f48;      // +0x48: hash map end node (pointer R)
    std::uint8_t pad0x50[0x8];
    void* f58;      // +0x58: hash bucket array base (pointer R)
    std::uint8_t pad0x60[0x10];
    std::uint64_t f70;   // +0x70: hash mask (uint64 R)
    std::uint8_t pad0x78[0x8];  // +0x78..0x7F padding
    void* f80;      // +0x80: pointer R (passed to sub_58f330 as rcx)
    void* f88;      // +0x88: output write cursor (pointer R/W)
    void* f90;      // +0x90: output write end (pointer R)
    void* f98;      // +0x98: sub-object pointer (pointer R/W)
    std::uint8_t pad0xa0[0x44];
    std::uint32_t fE4;  // +0xE4: flag (uint32 R/W)
};
#pragma pack(pop)

static_assert(offsetof(sub_567c8b0_a0, f48) == 0x48, "sub_567c8b0 a0+0x48 field");
static_assert(offsetof(sub_567c8b0_a0, f58) == 0x58, "sub_567c8b0 a0+0x58 field");
static_assert(offsetof(sub_567c8b0_a0, f70) == 0x70, "sub_567c8b0 a0+0x70 field");
static_assert(offsetof(sub_567c8b0_a0, f80) == 0x80, "sub_567c8b0 a0+0x80 field");
static_assert(offsetof(sub_567c8b0_a0, f88) == 0x88, "sub_567c8b0 a0+0x88 field");
static_assert(offsetof(sub_567c8b0_a0, f90) == 0x90, "sub_567c8b0 a0+0x90 field");
static_assert(offsetof(sub_567c8b0_a0, f98) == 0x98, "sub_567c8b0 a0+0x98 field");
static_assert(offsetof(sub_567c8b0_a0, fE4) == 0xE4, "sub_567c8b0 a0+0xE4 field");
static_assert(sizeof(sub_567c8b0_a0) >= 0xE8, "sub_567c8b0 a0 sizeof lower bound");

// a0+0x98 sub-object (base register r15)
// Offsets observed: +0x20 (node value ptr W), +0x28 (old value ptr R/W), +0x30 (flag byte W).
#pragma pack(push, 1)
struct sub_567c8b0_f98 {
    std::uint8_t pad0x00[0x20];
    void* f20;      // +0x20: node value pointer (pointer W)
    void* f28;      // +0x28: old value pointer (pointer R/W)
    std::uint8_t f30;   // +0x30: flag byte (uint8 W)
};
#pragma pack(pop)

static_assert(offsetof(sub_567c8b0_f98, f20) == 0x20, "sub_567c8b0 f98+0x20 field");
static_assert(offsetof(sub_567c8b0_f98, f28) == 0x28, "sub_567c8b0 f98+0x28 field");
static_assert(offsetof(sub_567c8b0_f98, f30) == 0x30, "sub_567c8b0 f98+0x30 field");
static_assert(sizeof(sub_567c8b0_f98) >= 0x31, "sub_567c8b0 f98 sizeof lower bound");

// Key object (base register rbx)
// Offsets observed: +0x00 (qword R), +0x08..0x0F (bytes hashed).
#pragma pack(push, 1)
struct sub_567c8b0_key {
    std::uint64_t q0;   // +0x00: qword R
    std::uint64_t q1;   // +0x08: bytes 0x08..0x0F (FNV hash input, byte-wise R)
};
#pragma pack(pop)

static_assert(offsetof(sub_567c8b0_key, q0) == 0x00, "sub_567c8b0 key+0x00 field");
static_assert(offsetof(sub_567c8b0_key, q1) == 0x08, "sub_567c8b0 key+0x08 field");
static_assert(sizeof(sub_567c8b0_key) == 0x10, "sub_567c8b0 key sizeof");

// Stack-frame slot offsets (rbp = rsp + 0x80, offsets relative to rbp)
static constexpr std::size_t kStackObj0x28     = 0x28;   // sub_567d050 obj / StringObject (0x78 bytes)
static constexpr std::size_t kStackTmp0x60     = 0x60;   // [rsp+0x20] = [rbp-0x60] zeroed 16 bytes
static constexpr std::size_t kStackCopy0x50    = 0x50;   // [rbp-0x50] intermediate StringObject copy
static constexpr std::size_t kStackOut0xA0     = 0xA0;   // sub_567d280 out, then StringObject destination
static constexpr std::size_t kStackFlag0x118   = 0x118;  // byte r12b
static constexpr std::size_t kStackView10x120  = 0x120;  // 16-byte view 1
static constexpr std::size_t kStackView20x130  = 0x130;  // 16-byte view 2
static constexpr std::size_t kStackResult0x140 = 0x140;  // 16-byte result from sub_bcc0ee0
static constexpr std::size_t kStackR148        = 0x148;  // [rbp+0x148] = result0x140+8 (released)
static constexpr std::size_t kStackF98Save0x158= 0x158;  // saved a0+0x98 pointer (mutex)
static constexpr std::size_t kStackGuard0x167  = 0x167;  // byte: guard-thunk result
static constexpr std::size_t kStackMagic0x168  = 0x168;  // qword: 0xFFFFFFFFFFFFFFFE

} // namespace native::passes

// ---------------------------------------------------------------------------
// Forward declarations for lift-set callees (headers included in the .cpp),
// declared in namespace native::helpers to match the helper headers.
namespace native::helpers {
uintptr_t sub_567cf50(void* self, void* key, void* chain);

// Forward-declare the parameter types used by sub_567d050 (full definitions in
// sub_567d050.h, included by the .cpp).
struct sub_567d050_obj;
struct sub_567d050_view;
struct sub_567d050_list;
void* sub_567d050(sub_567d050_obj* self, const sub_567d050_view* a1,
                  const sub_567d050_list* a2,
                  std::uint64_t a3, std::uint64_t a4, std::uint64_t a5);

struct sub_567d280_rdx;
struct sub_567d280_r8;
sub_567d280_rdx* sub_567d280(void* self, sub_567d280_rdx* out, sub_567d280_r8* key);
uintptr_t sub_567d9f0(void* self, void* a1);

// Forward-declare the parameter type used by sub_567db00 (full definition in
// sub_567db00.h, included by the .cpp).
struct sub_567db00_rcx;
uintptr_t sub_567db00(sub_567db00_rcx* self);

uintptr_t sub_567e2b0(void* a0, void* a1);
} // namespace native::helpers

namespace native::bgfx {
// Forward-declare ResourceLoader (full definition in sub_bcc0ee0.h).
struct ResourceLoader;
void* sub_bcc0ee0(ResourceLoader* this_ptr, void* out, void* job, void* a3);
} // namespace native::bgfx

// ---------------------------------------------------------------------------
// Forward declarations for lift-classified callees (auto-unresolved->lift in
// native_boundary.tsv), declared at top-level namespace native.
namespace native {
int sub_eec59f0(void* mtx);
void sub_eec5a00(int errorCode);
void sub_eec5a10(void* mtx);
} // namespace native

// ---------------------------------------------------------------------------
// Exact-ABI signature of sub_567c8b0 itself (in namespace native::passes).
namespace native::passes {
void* sub_567c8b0(void* a0, void* output, void* key, void* a3,
                  void* p5, void* p6, void* p7, void* p8, void* p9,
                  void* p10, void* p11, void* p12, void* p13);
} // namespace native::passes

// LIFT_FN lives in the .cpp (one definition per lift unit).
