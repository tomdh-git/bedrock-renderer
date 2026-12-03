#pragma once
// Layout constants for chunk 0xe873303..0xe87332f of 0xe870870 (Material::parseBody, part 29/48).
// The chunk is the cold throw block at 0xe873303: it zeroes 16 bytes of the stack object at
// [rbp+0x348] (the [rbp+0x340] slot plus 8), stores the vtable pointer imageBase()+0xF08E738
// at [rbp+0x340], and calls the lift-set noreturn throw helper sub_eec6d80
// (= _CxxThrowException) with rcx = &[rbp+0x340] and rdx = imageBase()+0xFB3B080 (_ThrowInfo).
// [V] disassembly: 0xe873303 xorps xmm0,xmm0; 0xe873306 movups [rbp+0x348],xmm0;
// 0xe87330d lea rax,[0xF08E738]; 0xe873314 mov [rbp+0x340],rax;
// 0xe87331b lea rdx,[0xFB3B080]; 0xe873322 lea rcx,[rbp+0x340];
// 0xe873329 call 0xEEC6D80; 0xe87332e nop (range end 0xe87332f exclusive).
// r13/rsi/r15b/r14 are the ABI live-ins (docs/data/native_chunks/e870870.tsv line 29) and are
// preserved across the chunk (untouched by it).
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c28).
// Offset/size layout asserted below; the struct itself is not a game object.
#include <cstddef>
#include <cstdint>

namespace native {

// Exact ABI: rcx = exception object, rdx = _ThrowInfo pointer; r8/r9 are not used.
// Lift-set callee 0xeec6d80 (classification `lift`, docs/data/native_boundary.tsv line 521;
// identified as _CxxThrowException by docs/functions/661a2f0.md and docs/functions/4dedd00.md).
// It never returns to the caller.
[[noreturn]] void sub_eec6d80(void* exceptionObject, std::uintptr_t throwInfo);

namespace e870870_c28 {
    // Frame slot addresses are rbp-relative; rbp = rsp + 0x80 (0xe870883 lea rbp,[rsp+0x80]).
    constexpr std::uint32_t kThrowSlotOff    = 0x340;      // [rbp+0x340] exception object (vtable at +0x00)
    constexpr std::uint32_t kThrowZeroOff    = 0x348;      // [rbp+0x348] 16 zero bytes (movups)
    constexpr std::uintptr_t kThrowVtableRva = 0xF08E738;  // 0xe87330d lea rax,[0xF08E738]
    constexpr std::uintptr_t kThrowInfoRva   = 0xFB3B080;  // 0xe87331b lea rdx,[0xFB3B080]
    constexpr std::uint32_t kThrowObjectSize = 0x18;       // vtable + 2 qwords of zeros
    constexpr std::uint32_t kThrowVtableOff  = 0x00;       // [rbp+0x340]
    constexpr std::uint32_t kThrowZero08Off  = 0x08;       // [rbp+0x348]
    constexpr std::uint32_t kThrowZero10Off  = 0x10;       // [rbp+0x350]
}

// Live state passed into the chunk step function for chunk 0xe873303..0xe87332f.
struct ChunkState_e870870_c28 {
    // +0x00 r13 = Material* this (ABI rcx at function entry, saved to r13 at 0xe8708aa); untouched
    void* r13_this = nullptr;
    // +0x08 rsi = std::istream& stream (ABI rdx at function entry, saved to rsi at 0xe8708a7); untouched
    void* rsi_stream = nullptr;
    // +0x10 r15b = maxPlatform u8 (ABI r8b at function entry, saved to r15d at 0xe8708a4); untouched
    std::uint8_t r15d_maxPlatform = 0;
    // +0x11 alignment padding
    std::uint8_t pad_11[7] = {};
    // +0x18 r14 = loop index (r14d), preserved across the chunk
    std::uint64_t r14 = 0;
    // +0x20 model of frame slot [rbp+0x340..0x358): throw object written by this chunk.
    struct ThrowObject {
        std::uint64_t vtable = 0;   // +0x00 [rbp+0x340] = imageBase()+0xF08E738
        std::uint64_t zero08 = 0;   // +0x08 [rbp+0x348]
        std::uint64_t zero10 = 0;   // +0x10 [rbp+0x350]
    } local_340;
    // +0x38 rcx at 0xe873329: &local_340 == &frame slot [rbp+0x340]
    void* rcx_call_arg = nullptr;
    // +0x40 rdx at 0xe873329: imageBase()+0xFB3B080 (the _ThrowInfo)
    std::uintptr_t rdx_call_arg = 0;
};

static_assert(offsetof(ChunkState_e870870_c28, r13_this) == 0x00, "ChunkState_e870870_c28::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c28, rsi_stream) == 0x08, "ChunkState_e870870_c28::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c28, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c28::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c28, r14) == 0x18, "ChunkState_e870870_c28::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c28, local_340) == 0x20, "ChunkState_e870870_c28::local_340 at +0x20");
static_assert(sizeof(ChunkState_e870870_c28::ThrowObject) == 0x18, "ChunkState_e870870_c28::ThrowObject size 0x18");
static_assert(offsetof(ChunkState_e870870_c28::ThrowObject, vtable) == 0x00, "ThrowObject::vtable at +0x00");
static_assert(offsetof(ChunkState_e870870_c28::ThrowObject, zero08) == 0x08, "ThrowObject::zero08 at +0x08");
static_assert(offsetof(ChunkState_e870870_c28::ThrowObject, zero10) == 0x10, "ThrowObject::zero10 at +0x10");
static_assert(offsetof(ChunkState_e870870_c28, rcx_call_arg) == 0x38, "ChunkState_e870870_c28::rcx_call_arg at +0x38");
static_assert(offsetof(ChunkState_e870870_c28, rdx_call_arg) == 0x40, "ChunkState_e870870_c28::rdx_call_arg at +0x40");
static_assert(sizeof(ChunkState_e870870_c28) == 0x48, "ChunkState_e870870_c28 size 0x48");
static_assert(e870870_c28::kThrowSlotOff + e870870_c28::kThrowObjectSize <= 0x4A8, "throw object inside parseBody frame");
static_assert(e870870_c28::kThrowZeroOff == e870870_c28::kThrowSlotOff + 0x08, "movups slot is vtable slot + 0x08");
static_assert(e870870_c28::kThrowZeroOff + 16 <= 0x4A8, "movups 16 zero bytes inside parseBody frame");

// The static inline step function for chunk 0xe873303..0xe87332f is defined in
// src/client/features/render/native/d3d12/sub_e870870_chunk_c28.cpp (registry entry there too).

} // namespace native
