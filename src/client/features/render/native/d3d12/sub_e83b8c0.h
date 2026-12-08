#pragma once
#include <cstddef>

// Layout constants for sub_e83b8c0 (0xe83b8c0, size 0x121, 1.26.62.01).
// Object at rcx (a0): fields read/written at the offsets below, per the disassembly.
// Output struct at rdx (a1): 7 u64/byte fields at 0x00..0x30, then return rdx.

namespace native {

constexpr std::size_t kObjOff0x00  = 0x00;  // [rcx]     -> copied to [rdx+0x00]
constexpr std::size_t kObjOff0x08  = 0x08;  // [rcx+8]   -> refcount ptr, to [rdx+0x08], reloaded after inc
constexpr std::size_t kObjOff0x40  = 0x40;  // lock add  (u64)
constexpr std::size_t kObjOff0x48  = 0x48;  // read
constexpr std::size_t kObjOff0x50  = 0x50;  // read
constexpr std::size_t kObjOff0x58  = 0x58;  // lock cmpxchg target (u64)
constexpr std::size_t kObjOff0x60  = 0x60;  // read
constexpr std::size_t kObjOff0x68  = 0x68;  // read
constexpr std::size_t kObjOff0x70  = 0x70;  // lock cmpxchg target (u64)
constexpr std::size_t kObjOff0x78  = 0x78;  // lock add  (u64)
constexpr std::size_t kObjOff0x80  = 0x80;  // lock inc word (u16)
constexpr std::size_t kObjOff0x88  = 0x88;  // read -> [rdx+0x28]
constexpr std::size_t kObjOff0x90  = 0x90;  // write [rcx+0x90] = [rcx+0x88]
constexpr std::size_t kObjOff0x98  = 0x98;  // write byte = 1

constexpr std::size_t kOutOff0x00  = 0x00;
constexpr std::size_t kOutOff0x08  = 0x08;
constexpr std::size_t kOutOff0x10  = 0x10;
constexpr std::size_t kOutOff0x18  = 0x18;
constexpr std::size_t kOutOff0x20  = 0x20;
constexpr std::size_t kOutOff0x28  = 0x28;
constexpr std::size_t kOutOff0x30  = 0x30;

static_assert(kObjOff0x00  == 0x00, "obj +0x00");
static_assert(kObjOff0x08  == 0x08, "obj +0x08");
static_assert(kObjOff0x40  == 0x40, "obj +0x40");
static_assert(kObjOff0x48  == 0x48, "obj +0x48");
static_assert(kObjOff0x50  == 0x50, "obj +0x50");
static_assert(kObjOff0x58  == 0x58, "obj +0x58");
static_assert(kObjOff0x60  == 0x60, "obj +0x60");
static_assert(kObjOff0x68  == 0x68, "obj +0x68");
static_assert(kObjOff0x70  == 0x70, "obj +0x70");
static_assert(kObjOff0x78  == 0x78, "obj +0x78");
static_assert(kObjOff0x80  == 0x80, "obj +0x80");
static_assert(kObjOff0x88  == 0x88, "obj +0x88");
static_assert(kObjOff0x90  == 0x90, "obj +0x90");
static_assert(kObjOff0x98  == 0x98, "obj +0x98");
static_assert(kOutOff0x00  == 0x00, "out +0x00");
static_assert(kOutOff0x08  == 0x08, "out +0x08");
static_assert(kOutOff0x10  == 0x10, "out +0x10");
static_assert(kOutOff0x18  == 0x18, "out +0x18");
static_assert(kOutOff0x20  == 0x20, "out +0x20");
static_assert(kOutOff0x28  == 0x28, "out +0x28");
static_assert(kOutOff0x30  == 0x30, "out +0x30");

// void* sub_e83b8c0(void* rcx /*this*/, void* rdx /*output*/, unsigned long long r8 /*size*/);
// Returns rdx; [rdx+0x30] = 1 on success, 0 on failure. Same reads/writes/calls/order as the exe.
void* sub_e83b8c0(void* a0, void* a1, unsigned long long a2);

} // namespace native
