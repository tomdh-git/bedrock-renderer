#pragma once

#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/rewrite/RewriteVerify.h"
#include "client/features/render/native/Lift.h"
#include "sdk/SigManager.h"

// PipelineDiskCache::tick (0xe8feb10, size 0x2df, 1.26.62.01).
//
// Field offsets in PipelineDiskCache (RCX = this) [proven from instruction operands]:
//   +0x4C: std::uint32_t  state_flag       (cmp 0x7FFFFFFF, write 0x7FFFFFFE)
//   +0xD8: std::uint8_t   flag_d8          (cmp 1)
//   +0xD9: std::uint8_t   flag_d9          (cmp 1, write 1)
//   +0xE0: std::uint64_t  counter_e0       (cmp with computed timestamps)
//   +0xE8: void*          mutex_ptr        (read, tested for null; points to _Mtx)
//
// Indirect vtable calls through data slot 0xF99FFA0 (sub_eea6040, boundary/vendor thunk):
//   obj+0x00  slot 0: AddRef / dtor
//   obj+0x08  slot 1: Release / dealloc
//   obj+0x40  slot 8: GetType
//
// Callees (direct):
//   sub_eec59f0 (0xeec59f0): _Mtx_lock            (tail jump via 0xF9A75A8)  [crt boundary]
//   sub_eec5920 (0xeec5920): _Query_perf_frequency (tail jump via 0xF9A75C8)  [crt boundary]
//   sub_eec5930 (0xeec5930): _Query_perf_counter   (tail jump via 0xF9A75C0)  [crt boundary]
//   sub_eec5a10 (0xeec5a10): _Mtx_unlock          (tail jump via 0xF9A75B8)  [crt boundary]
//   sub_eec5a00 (0xeec5a00): std::_Throw_Cpp_error (tail jump via 0xF9A72F0)  [crt boundary]
//   sub_14a0c0  (0x14a0c0): lifted helper
//   sub_773320  (0x773320): lifted helper

// Offset constants for PipelineDiskCache (this/RCX)
static constexpr std::size_t kCacheStateFlagOffset   = 0x4C; // std::uint32_t
static constexpr std::size_t kCacheFlagD8Offset      = 0xD8; // std::uint8_t
static constexpr std::size_t kCacheFlagD9Offset      = 0xD9; // std::uint8_t
static constexpr std::size_t kCacheCounterE0Offset   = 0xE0; // std::uint64_t
static constexpr std::size_t kCacheMutexPtrOffset    = 0xE8; // void* (_Mtx*)

// Vtable slot offsets (bytes from vfptr)
static constexpr std::size_t kVfptrSlotAddRef  = 0x00; // slot 0
static constexpr std::size_t kVfptrSlotRelease = 0x08; // slot 1
static constexpr std::size_t kVfptrSlotGetType = 0x40; // slot 8

// Control block offsets (for refcounted objects passed to sub_14a0c0/sub_773320)
static constexpr std::size_t kCbStrongOffset = 0x08; // std::uint32_t
static constexpr std::size_t kCbWeakOffset   = 0x0C; // std::uint32_t

// Indirect call slot (sub_eea6040, boundary/vendor thunk via data slot)
static constexpr std::uintptr_t kEea6040SlotRva = 0xF99FFA0;

// CRT boundary imports (tail forwarders)
namespace std {
    // MSVCP140!_Query_perf_frequency (slot 0xF9A75C8)
    unsigned __int64 __cdecl _Query_perf_frequency(unsigned __int64* freq);
    // MSVCP140!_Query_perf_counter (slot 0xF9A75C0)
    unsigned __int64 __cdecl _Query_perf_counter(unsigned __int64* counter);
    // MSVCP140!_Mtx_lock (slot 0xF9A75A8)
    int __cdecl _Mtx_lock(_Mtx_t mtx);
    // MSVCP140!_Mtx_unlock (slot 0xF9A75B8)
    void __cdecl _Mtx_unlock(_Mtx_t mtx);
    // MSVCP140!_Throw_Cpp_error (slot 0xF9A72F0)
    [[noreturn]] void _Throw_Cpp_error(int errorCode);
} // namespace std

// Forward declarations for lifted callees
namespace native {
    int sub_eec59f0(_Mtx_t mtx);                    // _Mtx_lock
    unsigned __int64 sub_eec5920(unsigned __int64* freq); // _Query_perf_frequency
    unsigned __int64 sub_eec5930(unsigned __int64* counter); // _Query_perf_counter
    void sub_eec5a10(_Mtx_t mtx);                   // _Mtx_unlock
    [[noreturn]] void sub_eec5a00(int errorCode);   // std::_Throw_Cpp_error
    uintptr_t sub_14a0c0(void* self, void* a1, void* a2, void* a3);
    void sub_773320(void* a0, void* a2);

    } // namespace native

// Layout assertions (using named structs for offsetof)
struct CacheLayoutDummy {
    char pad4C[0x4C]; std::uint32_t f4C;
    char padD8[0xD8]; std::uint8_t fD8;
    char padD9[0xD9]; std::uint8_t fD9;
    char padE0[0xE0]; std::uint64_t fE0;
    char padE8[0xE8]; void* fE8;
};
static_assert(offsetof(CacheLayoutDummy, f4C) == kCacheStateFlagOffset, "PipelineDiskCache state_flag at +0x4C");
static_assert(offsetof(CacheLayoutDummy, fD8) == kCacheFlagD8Offset, "PipelineDiskCache flag_d8 at +0xD8");
static_assert(offsetof(CacheLayoutDummy, fD9) == kCacheFlagD9Offset, "PipelineDiskCache flag_d9 at +0xD9");
static_assert(offsetof(CacheLayoutDummy, fE0) == kCacheCounterE0Offset, "PipelineDiskCache counter_e0 at +0xE0");
static_assert(offsetof(CacheLayoutDummy, fE8) == kCacheMutexPtrOffset, "PipelineDiskCache mutex_ptr at +0xE8");
static_assert(kVfptrSlotAddRef  == 0x00, "vfptr slot 0 at +0x00");
static_assert(kVfptrSlotRelease == 0x08, "vfptr slot 1 at +0x08");
static_assert(kVfptrSlotGetType == 0x40, "vfptr slot 8 at +0x40");
static_assert(kCbStrongOffset == 0x08, "control block strong at +0x08");
static_assert(kCbWeakOffset   == 0x0C, "control block weak at +0x0C");
static_assert(kEea6040SlotRva == 0xF99FFA0, "indirect call slot at 0xF99FFA0");
static_assert(sizeof(void*) == 8, "x64 pointers are 8 bytes");

namespace native {

// PipelineDiskCache::tick (0xe8feb10, 0x2df bytes, 1.26.62.01)
// x64 Microsoft ABI: RCX = this (PipelineDiskCache*), returns void.
void sub_e8feb10(void* this_ptr);

} // namespace native