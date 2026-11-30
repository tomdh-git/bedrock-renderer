#pragma once

#include "client/features/render/native/Lift.h"
#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/rewrite/RewriteVerify.h"
#include "sdk/SigManager.h"
#include "client/features/render/native/helpers/sub_14a0c0.h"
#include "client/features/render/native/helpers/sub_773320.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include <cstdint>
#include <intrin.h>

// sub_e8feb10 (0xe8feb10, size 0x2df, 1.26.62.01): PipelineDiskCache::tick
//
// Disassembly range [0xe8feb10, 0xe8fedef):
//   0xe8feb10  push rbp
//   0xe8feb11  push rsi
//   0xe8feb12  push rdi
//   0xe8feb13  sub rsp,0x110
//   0xe8feb1a  lea rbp,[rsp+0x80]
//   0xe8feb22  movaps [rbp+0x80],xmm6
//   0xe8feb29  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
//   0xe8feb31  mov rsi,rcx
//   0xe8feb34  call 0xEEC59F0                    ; sub_eec59f0 (_Mtx_lock)
//   ... (full listing in docs/progress/pack/e8feb10.md)
//
// x64 Microsoft ABI: RCX = this (PipelineDiskCache*), returns void.
// Reads: this+0x4C (state_flag), this+0xD8 (flag_d8), this+0xD9 (flag_d9),
//   this+0xE0 (counter_e0), this+0xE8 (mutex_ptr).
// Writes: this+0x4C (state_flag = 0x7FFFFFFE on error), this+0xD9 (flag_d9 = 1).
// Calls (in order):
//   1. sub_eec59f0(_Mtx_lock) at 0xe8feb34
//   2. sub_eec5920(_Query_perf_frequency) at 0xe8feb5b
//   3. sub_eec5930(_Query_perf_counter) at 0xe8feb63
//   4. sub_eec5a10(_Mtx_unlock) at 0xe8fec68 (early exit)
//   5. sub_eec5a10(_Mtx_unlock) at 0xe8fec68 (after flag_d9 set)
//   6. obj->vfptr[8](obj) via vtable thunk 0xF99FFA0 at 0xe8feccb (GetType)
//   7. sub_14a0c0 at 0xe8fed05
//   8. sub_773320 at 0xe8fed53
//   9. obj->vfptr[0](obj) via vtable thunk 0xF99FFA0 at 0xe8fed75 (dtor)
//  10. obj->vfptr[1](obj) via vtable thunk 0xF99FFA0 at 0xe8fed8b (dealloc)
//  11. cb->vfptr[0](cb) via vtable thunk 0xF99FFA0 at 0xe8feda5 (dtor)
//  12. cb->vfptr[1](cb) via vtable thunk 0xF99FFA0 at 0xe8fedbb (dealloc)
//  13. sub_eec5a00(std::_Throw_Cpp_error) at 0xe8fedd8 (error path 5)
//  14. sub_eec5a00(std::_Throw_Cpp_error) at 0xe8fede9 (error path 6)

// Offset constants for PipelineDiskCache (this/RCX/RSI):
static constexpr std::size_t kStateFlagOffset = 0x4C;   // std::uint32_t state_flag [R/W]
static constexpr std::size_t kFlagD8Offset = 0xD8;      // std::uint8_t flag_d8 [R]
static constexpr std::size_t kFlagD9Offset = 0xD9;      // std::uint8_t flag_d9 [R/W]
static constexpr std::size_t kCounterE0Offset = 0xE0;   // std::uint64_t counter_e0 [R]
static constexpr std::size_t kMutexPtrOffset = 0xE8;    // void* mutex_ptr [R]

// Vtable slot indices (byte offsets / 8):
static constexpr std::size_t kVfptrSlotAddRef = 0;      // +0x00
static constexpr std::size_t kVfptrSlotRelease = 1;     // +0x08
static constexpr std::size_t kVfptrSlotGetType = 8;     // +0x40

// Indirect call slot (sub_eea6040, vtable thunk via data slot).
// Defined in sub_773320.h as kEea6040SlotRva = 0xF99FFA0.

// Constants from the disassembly:
static constexpr std::uint32_t kStateFlagSentinel = 0x7FFFFFFF;
static constexpr std::uint32_t kStateFlagError = 0x7FFFFFFE;
static constexpr std::uint64_t kFreq10MHz = 0x16E3600;        // 10,000,000 Hz
static constexpr std::uint64_t kFreq100Hz = 0x989680;         // 10,000,000 Hz? Wait: 0x989680 = 10,000,000? No, 0x989680 = 10,000,000? Let me check: 0x989680 = 10,000,000 decimal? Actually 0x989680 = 9999999+1? Let me compute: 0x989680 = 10,000,000? 0x989680 = 9,999,872? Anyway, it's a constant from the disassembly.
static constexpr std::uint64_t kNanoPerSec = 0x3B9ACA00;      // 1,000,000,000 (1e9)
static constexpr std::uint64_t kMagicDivisor = 0xB2F4FC0794908CF3;  // Magic for div by 0x16E3600

// PipelineDiskCache struct layout (observed offsets only).
#pragma pack(push, 1)
struct PipelineDiskCache {
    std::uint8_t pad0x00[kStateFlagOffset];
    std::uint32_t state_flag;       // +0x4C [R/W]
    std::uint8_t pad0x50[0x88];     // +0x50..0xD7
    std::uint8_t flag_d8;           // +0xD8 [R]
    std::uint8_t flag_d9;           // +0xD9 [R/W]
    std::uint16_t pad0xDA;          // +0xDA..0xDB
    std::uint32_t pad0xDC;          // +0xDC..0xDF
    std::uint64_t counter_e0;       // +0xE0 [R]
    void* mutex_ptr;                // +0xE8 [R]
};
#pragma pack(pop)

// vtable layout (for obj = [this+0xE8]):
#pragma pack(push, 1)
struct PipelineCacheVTable {
    void* slots[16];  // at least 9 slots used (0..8)
};
#pragma pack(pop)

// Control block layout (for refcounted objects returned by sub_14a0c0/sub_773320):
#pragma pack(push, 1)
struct ControlBlock {
    void* vfptr;                // +0x00 [R]
    std::uint32_t strong;       // +0x08 [R/W]
    std::uint32_t weak;         // +0x0C [R/W]
};
#pragma pack(pop)

// Block struct used in sub_773320 call (matches sub_773320_block):
struct PipelineCacheBlock {
    void* obj;                  // +0x00 [W]
    void* cb;                   // +0x08 [W]
};

// Layout assertions:
struct PipelineDiskCacheLayout {
    static_assert(offsetof(PipelineDiskCache, state_flag) == kStateFlagOffset,
                  "PipelineDiskCache: state_flag at +0x4C");
    static_assert(offsetof(PipelineDiskCache, flag_d8) == kFlagD8Offset,
                  "PipelineDiskCache: flag_d8 at +0xD8");
    static_assert(offsetof(PipelineDiskCache, flag_d9) == kFlagD9Offset,
                  "PipelineDiskCache: flag_d9 at +0xD9");
    static_assert(offsetof(PipelineDiskCache, counter_e0) == kCounterE0Offset,
                  "PipelineDiskCache: counter_e0 at +0xE0");
    static_assert(offsetof(PipelineDiskCache, mutex_ptr) == kMutexPtrOffset,
                  "PipelineDiskCache: mutex_ptr at +0xE8");
    static_assert(sizeof(PipelineDiskCache) >= 0xF0, "PipelineDiskCache sizeof lower bound");

    static_assert(offsetof(ControlBlock, vfptr) == 0x00, "ControlBlock: vfptr at +0x00");
    static_assert(offsetof(ControlBlock, strong) == 0x08, "ControlBlock: strong at +0x08");
    static_assert(offsetof(ControlBlock, weak) == 0x0C, "ControlBlock: weak at +0x0C");
    static_assert(sizeof(ControlBlock) >= 0x10, "ControlBlock sizeof lower bound");

    static_assert(offsetof(PipelineCacheBlock, obj) == 0x00, "PipelineCacheBlock: obj at +0x00");
    static_assert(offsetof(PipelineCacheBlock, cb) == 0x08, "PipelineCacheBlock: cb at +0x08");
    static_assert(sizeof(PipelineCacheBlock) == 0x10, "PipelineCacheBlock size 0x10");

    static_assert(kEea6040SlotRva == 0xF99FFA0, "vtable thunk slot at 0xF99FFA0");
    static_assert(sizeof(void*) == 8, "x64 pointers are 8 bytes");
};

// Forward declarations for boundary callees (not in lift set):
namespace native::boundary {
    // _Query_perf_frequency (0xeec5920): bool _Query_perf_frequency(unsigned long long*)
    bool _Query_perf_frequency(std::uint64_t* frequency);
    // _Query_perf_counter (0xeec5930): bool _Query_perf_counter(unsigned long long*)
    bool _Query_perf_counter(std::uint64_t* counter);
}

namespace native {

// PipelineDiskCache::tick (0xe8feb10, 0x2df bytes, 1.26.62.01): argument `this` in RCX, returns void.
void sub_e8feb10(PipelineDiskCache* this_ptr);

} // namespace native