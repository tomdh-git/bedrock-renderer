#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declaration for the lift-set callee
void sub_eec6d80(void* exceptionObject, std::uintptr_t throwInfo);

// Image base helper (defined in Lift.h or similar)
std::uintptr_t imageBase();

struct ChunkState_e870870_c44 {
    // +0x00 r13 = Material* this (ABI rcx at function entry, saved to r13 at 0xe8708aa); untouched
    void* r13_this = nullptr;
    // +0x08 rsi = std::istream& stream (ABI rdx at function entry, saved to rsi at 0xe8708a7); untouched
    void* rsi_stream = nullptr;
    // +0x10 r15b = maxPlatform u8 (ABI r8b at function entry, saved to r15d at 0xe8708a4); untouched
    std::uint8_t r15d_maxPlatform = 0;
    // +0x11 alignment padding
    std::uint8_t pad_11[7] = {};
    // +0x18 r14 = loop index (r14d); untouched by this chunk
    std::uint64_t r14 = 0;
    // +0x20 model of frame slot [rbp+0x340..0x358): exception object written by this chunk
    struct ThrowObject {
        std::uint64_t vtable = 0;   // +0x00 [rbp+0x340] = imageBase()+0xF08E738
        std::uint64_t zero08 = 0;   // +0x08 [rbp+0x348]
        std::uint64_t zero10 = 0;   // +0x10 [rbp+0x350]
    } local_340;
    // +0x38 rcx at 0xe873558: &local_340 == &frame slot [rbp+0x340]
    void* rcx_call_arg = nullptr;
    // +0x40 rdx at 0xe873551: imageBase()+0xFB3B080 (the _ThrowInfo)
    std::uintptr_t rdx_call_arg = 0;
};

static_assert(offsetof(ChunkState_e870870_c44, r13_this) == 0x00, "ChunkState_e870870_c44::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c44, rsi_stream) == 0x08, "ChunkState_e870870_c44::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c44, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c44::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c44, r14) == 0x18, "ChunkState_e870870_c44::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c44, local_340) == 0x20, "ChunkState_e870870_c44::local_340 at +0x20");
static_assert(sizeof(ChunkState_e870870_c44::ThrowObject) == 0x18, "ChunkState_e870870_c44::ThrowObject size 0x18");
static_assert(offsetof(ChunkState_e870870_c44::ThrowObject, vtable) == 0x00, "ThrowObject::vtable at +0x00");
static_assert(offsetof(ChunkState_e870870_c44::ThrowObject, zero08) == 0x08, "ThrowObject::zero08 at +0x08");
static_assert(offsetof(ChunkState_e870870_c44::ThrowObject, zero10) == 0x10, "ThrowObject::zero10 at +0x10");
static_assert(offsetof(ChunkState_e870870_c44, rcx_call_arg) == 0x38, "ChunkState_e870870_c44::rcx_call_arg at +0x38");
static_assert(offsetof(ChunkState_e870870_c44, rdx_call_arg) == 0x40, "ChunkState_e870870_c44::rdx_call_arg at +0x40");
static_assert(sizeof(ChunkState_e870870_c44) == 0x48, "ChunkState_e870870_c44 size 0x48");

// Step function for chunk c44 (0xe873539..0xe873565)
void step_e870870_c44(ChunkState_e870870_c44* state);

} // namespace native