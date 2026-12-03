#pragma once
// Layout constants for chunk 0xe8734b5..0xe8734e1 of 0xe870870 (Material::parseBody, part 42/48).
// The chunk is one instance of the cold throw path: it builds a C++ exception object on the
// frame at [rbp+0x340] (vtable pointer at +0x00, 16 zero bytes at +0x08..+0x18) and calls the
// lift-set noreturn throw helper sub_eec6d80 (= _CxxThrowException through the CFG thunk at
// 0xeec6d80) with rcx = &[rbp+0x340] and rdx = imageBase()+0xFB3B080 (the _ThrowInfo).
// [V] docs/functions/e870870.md chunk c41; [V] 0xe8734b5 xorps xmm0,xmm0; 0xe8734b8 movups
// [rbp+0x348],xmm0; 0xe8734bf lea rax,[0xF08E738]; 0xe8734c6 mov [rbp+0x340],rax;
// 0xe8734cd lea rdx,[0xFB3B080]; 0xe8734d4 lea rcx,[rbp+0x340]; 0xe8734db call 0xEEC6D80;
// 0xe8734e0 nop.
// r13/rsi/r15b/r14 are the ABI live-ins (docs/data/native_chunks/e870870.tsv line 42) and are
// preserved across the chunk (untouched by it).
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c41).
// Offset/size layout asserted below; the struct itself is not a game object.
#include <cstddef>
#include <cstdint>

namespace native {

// Exact ABI: rcx = exception object, rdx = _ThrowInfo pointer; r8/r9 are not used.
// Lift-set callee 0xeec6d80 (classification `lift`, docs/data/native_boundary.tsv line 521;
// identified as _CxxThrowException by docs/functions/661a2f0.md and docs/functions/4dedd00.md).
// It never returns to the caller.
[[noreturn]] void sub_eec6d80(void* exceptionObject, std::uintptr_t throwInfo);

// Live state passed into the chunk step function for chunk 0xe8734b5..0xe8734e1.
struct ChunkState_e870870_c41 {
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
    // +0x20 model of frame slot [rbp+0x340..0x358): exception object written by this chunk.
    struct ThrowObject {
        std::uint64_t vtable = 0;   // +0x00 [rbp+0x340] = imageBase()+0xF08E738
        std::uint64_t zero08 = 0;   // +0x08 [rbp+0x348]
        std::uint64_t zero10 = 0;   // +0x10 [rbp+0x350]
    } local_340;
    // +0x38 rcx at 0xe8734db: &local_340 == &frame slot [rbp+0x340]
    void* rcx_call_arg = nullptr;
    // +0x40 rdx at 0xe8734db: imageBase()+0xFB3B080 (the _ThrowInfo)
    std::uintptr_t rdx_call_arg = 0;
};

static_assert(offsetof(ChunkState_e870870_c41, r13_this) == 0x00, "ChunkState_e870870_c41::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c41, rsi_stream) == 0x08, "ChunkState_e870870_c41::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c41, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c41::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c41, r14) == 0x18, "ChunkState_e870870_c41::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c41, local_340) == 0x20, "ChunkState_e870870_c41::local_340 at +0x20");
static_assert(sizeof(ChunkState_e870870_c41::ThrowObject) == 0x18, "ChunkState_e870870_c41::ThrowObject size 0x18");
static_assert(offsetof(ChunkState_e870870_c41::ThrowObject, vtable) == 0x00, "ThrowObject::vtable at +0x00");
static_assert(offsetof(ChunkState_e870870_c41::ThrowObject, zero08) == 0x08, "ThrowObject::zero08 at +0x08");
static_assert(offsetof(ChunkState_e870870_c41::ThrowObject, zero10) == 0x10, "ThrowObject::zero10 at +0x10");
static_assert(offsetof(ChunkState_e870870_c41, rcx_call_arg) == 0x38, "ChunkState_e870870_c41::rcx_call_arg at +0x38");
static_assert(offsetof(ChunkState_e870870_c41, rdx_call_arg) == 0x40, "ChunkState_e870870_c41::rdx_call_arg at +0x40");
static_assert(sizeof(ChunkState_e870870_c41) == 0x48, "ChunkState_e870870_c41 size 0x48");

} // namespace native
