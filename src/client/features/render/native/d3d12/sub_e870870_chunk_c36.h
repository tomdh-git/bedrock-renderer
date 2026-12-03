#pragma once
// Layout constants for chunk 0xe8733d9..0xe873405 of 0xe870870 (Material::parseBody, part 37/48).
// The chunk is one cold throw path of the parse: it zeroes 16 bytes of a C++ exception object
// on the frame at [rbp+0x348], stores the vtable pointer imageBase()+0xF08E738 at [rbp+0x340],
// then calls the lift-set noreturn throw helper sub_eec6d80 (= _CxxThrowException through the
// CFG thunk at 0xeec6d80) with rcx = &[rbp+0x340] and rdx = imageBase()+0xFB3B080 (_ThrowInfo).
// [V] docs/functions/e870870.md chunk c36; [V] 0xe8733d9 xorps xmm0,xmm0; 0xe8733dc movups
// [rbp+0x348],xmm0; 0xe8733e3 lea rax,[0xF08E738]; 0xe8733ea mov [rbp+0x340],rax;
// 0xe8733f1 lea rdx,[0xFB3B080]; 0xe8733f8 lea rcx,[rbp+0x340]; 0xe8733ff call 0xEEC6D80;
// 0xe873404 nop. r13/rsi/r15b/r14 are the ABI live-ins (docs/data/native_chunks/e870870.tsv
// line 37) and are preserved across the chunk (untouched by it).
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c36).
// Offset/size layout asserted below; the struct itself is not a game object.
#include <cstddef>
#include <cstdint>

namespace native {

// Exact ABI: rcx = exception object, rdx = _ThrowInfo pointer; r8/r9 are not used.
// Lift-set callee 0xeec6d80 (classification `lift`, docs/data/native_boundary.tsv line 521;
// identified as _CxxThrowException by docs/functions/661a2f0.md and docs/functions/4dedd00.md).
// It never returns to the caller.
[[noreturn]] void sub_eec6d80(void* exceptionObject, std::uintptr_t throwInfo);

// Live state passed into the chunk step function for chunk 0xe8733d9..0xe873405.
struct ChunkState_e870870_c36 {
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
    // +0x20 model of frame slot [rbp+0x340..0x360): exception object written by this chunk.
    struct ThrowObject {
        std::uint64_t vtable = 0;   // +0x00 [rbp+0x340] = imageBase()+0xF08E738
        std::uint64_t zero08 = 0;   // +0x08 [rbp+0x348]
        std::uint64_t zero10 = 0;   // +0x10 [rbp+0x350]
    } local_340;
    // +0x38 rcx at 0xe8733ff: &local_340 == &frame slot [rbp+0x340]
    void* rcx_call_arg = nullptr;
    // +0x40 rdx at 0xe8733ff: imageBase()+0xFB3B080 (the _ThrowInfo)
    std::uintptr_t rdx_call_arg = 0;
};

static_assert(offsetof(ChunkState_e870870_c36, r13_this) == 0x00, "ChunkState_e870870_c36::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c36, rsi_stream) == 0x08, "ChunkState_e870870_c36::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c36, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c36::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c36, r14) == 0x18, "ChunkState_e870870_c36::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c36, local_340) == 0x20, "ChunkState_e870870_c36::local_340 at +0x20");
static_assert(sizeof(ChunkState_e870870_c36::ThrowObject) == 0x18, "ChunkState_e870870_c36::ThrowObject size 0x18");
static_assert(offsetof(ChunkState_e870870_c36::ThrowObject, vtable) == 0x00, "ThrowObject::vtable at +0x00");
static_assert(offsetof(ChunkState_e870870_c36::ThrowObject, zero08) == 0x08, "ThrowObject::zero08 at +0x08");
static_assert(offsetof(ChunkState_e870870_c36::ThrowObject, zero10) == 0x10, "ThrowObject::zero10 at +0x10");
static_assert(offsetof(ChunkState_e870870_c36, rcx_call_arg) == 0x38, "ChunkState_e870870_c36::rcx_call_arg at +0x38");
static_assert(offsetof(ChunkState_e870870_c36, rdx_call_arg) == 0x40, "ChunkState_e870870_c36::rdx_call_arg at +0x40");
static_assert(sizeof(ChunkState_e870870_c36) == 0x48, "ChunkState_e870870_c36 size 0x48");

} // namespace native
