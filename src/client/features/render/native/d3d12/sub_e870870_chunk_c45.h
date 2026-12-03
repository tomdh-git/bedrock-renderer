#pragma once
// Layout constants for chunk 0xe873565..0xe873591 of 0xe870870 (Material::parseBody, part 46/48).
// The chunk is a cold throw path: it clears xmm0, writes 16 zero bytes to [rbp+0x348],
// stores the vtable pointer imageBase()+0xF08E738 at [rbp+0x340], and calls the lift-set
// noreturn throw helper sub_eec6d80 (= _CxxThrowException through the CFG thunk at 0xeec6d80)
// with rcx = &[rbp+0x340] and rdx = imageBase()+0xFB3B080 (the _ThrowInfo). The callee never
// returns; the nop at 0xe873590 is the last instruction of the range and 0xe873591 starts the
// next cold block.
// [V] 0xe873565 xorps xmm0,xmm0; 0xe873568 movups [rbp+0x348],xmm0;
// 0xe87356f lea rax,[0xF08E738]; 0xe873576 mov [rbp+0x340],rax;
// 0xe87357d lea rdx,[0xFB3B080]; 0xe873584 lea rcx,[rbp+0x340];
// 0xe87358b call 0xEEC6D80; 0xe873590 nop.
// r13/rsi/r15b/r14 are the ABI live-ins (docs/data/native_chunks/e870870.tsv line 46) and are
// preserved across the chunk (untouched by it).
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c45).
// Offset/size layout asserted below; the struct itself is not a game object.
#include <cstddef>
#include <cstdint>

namespace native {

// Exact ABI: rcx = exception object, rdx = _ThrowInfo pointer; r8/r9 are not used.
// Lift-set callee 0xeec6d80 (classification `lift`, docs/data/native_boundary.tsv line 521;
// identified as _CxxThrowException by docs/functions/661a2f0.md and docs/functions/4dedd00.md).
// It never returns to the caller.
[[noreturn]] void sub_eec6d80(void* exceptionObject, std::uintptr_t throwInfo);

// Live state passed into the chunk step function for chunk 0xe873565..0xe873591.
struct ChunkState_e870870_c45 {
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
    // +0x38 rcx at 0xe87358b (call 0xEEC6D80): &local_340
    void* rcx_call_arg = nullptr;
    // +0x40 rdx at 0xe87358b: imageBase()+0xFB3B080
    std::uintptr_t rdx_call_arg = 0;
};

static_assert(offsetof(ChunkState_e870870_c45, r13_this) == 0x00, "ChunkState_e870870_c45::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c45, rsi_stream) == 0x08, "ChunkState_e870870_c45::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c45, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c45::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c45, r14) == 0x18, "ChunkState_e870870_c45::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c45, local_340) == 0x20, "ChunkState_e870870_c45::local_340 at +0x20");
static_assert(sizeof(ChunkState_e870870_c45::ThrowObject) == 0x18, "ChunkState_e870870_c45::ThrowObject size 0x18");
static_assert(offsetof(ChunkState_e870870_c45::ThrowObject, vtable) == 0x00, "ThrowObject::vtable at +0x00");
static_assert(offsetof(ChunkState_e870870_c45::ThrowObject, zero08) == 0x08, "ThrowObject::zero08 at +0x08");
static_assert(offsetof(ChunkState_e870870_c45::ThrowObject, zero10) == 0x10, "ThrowObject::zero10 at +0x10");
static_assert(offsetof(ChunkState_e870870_c45, rcx_call_arg) == 0x38, "ChunkState_e870870_c45::rcx_call_arg at +0x38");
static_assert(offsetof(ChunkState_e870870_c45, rdx_call_arg) == 0x40, "ChunkState_e870870_c45::rdx_call_arg at +0x40");
static_assert(sizeof(ChunkState_e870870_c45) == 0x48, "ChunkState_e870870_c45 size 0x48");

} // namespace native
