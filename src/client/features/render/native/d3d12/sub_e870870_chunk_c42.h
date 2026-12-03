#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declaration for the lift callee
void sub_eec6d80(void* rcx, void* rdx);

/// Chunk state for 0xe8734e1..0xe87350d (part 43/48 of Material::parseBody)
/// [V] docs/data/native_chunks/e870870.tsv line 43: epilogue live-in at 0xe8734e1 is
/// r13=this(Material*), rsi=stream(std::istream&), r15d=maxPlatform(u8 ABI args);
/// frame [rsp,rsp+0x4a8], rbp=rsp+0x80; callee-saved xmm6@[rbp+0x400], xmm7@[rbp+0x410],
/// gprs rbp/r15/r14/r13/r12/rsi/rdi/rbx preserved.
struct ChunkState_e870870_c42 {
    // +0x00 Material* this (ABI rcx at function entry, saved to r13 at 0xe8708aa); untouched
    void* r13_this = nullptr;
    // +0x08 std::istream& stream (ABI rdx at function entry, saved to rsi at 0xe8708a7); untouched
    void* rsi_stream = nullptr;
    // +0x10 maxPlatform u8 (ABI r8b at function entry, saved to r15d at 0xe8708a4); untouched
    std::uint8_t r15d_maxPlatform = 0;
    // +0x11 alignment padding
    std::uint8_t pad_11[7] = {};
    // +0x18 loop index (r14d); untouched by this chunk
    std::uint64_t r14 = 0;
    // +0x20 model of frame slot [rbp+0x2D0..0x2E8): exception object
    struct ThrowObject {
        std::uint64_t vtable = 0;   // +0x00 [rbp+0x2D0] = imageBase()+0xF08E738
        std::uint64_t zero08 = 0;   // +0x08 [rbp+0x2D8]
        std::uint64_t zero10 = 0;   // +0x10 [rbp+0x2E0]
    } local_2d0;
    // +0x38 rcx at 0xe873500/0xe873507: &local_2d0 == &frame slot [rbp+0x2D0]
    void* rcx_call_arg = nullptr;
    // +0x40 rdx at 0xe8734f9/0xe873507: imageBase()+0xFB3B080 (the _ThrowInfo)
    std::uintptr_t rdx_call_arg = 0;
};

static_assert(offsetof(ChunkState_e870870_c42, r13_this) == 0x00, "ChunkState_e870870_c42::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c42, rsi_stream) == 0x08, "ChunkState_e870870_c42::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c42, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c42::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c42, r14) == 0x18, "ChunkState_e870870_c42::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c42, local_2d0) == 0x20, "ChunkState_e870870_c42::local_2d0 at +0x20");
static_assert(sizeof(ChunkState_e870870_c42::ThrowObject) == 0x18, "ChunkState_e870870_c42::ThrowObject size 0x18");
static_assert(offsetof(ChunkState_e870870_c42::ThrowObject, vtable) == 0x00, "ThrowObject::vtable at +0x00");
static_assert(offsetof(ChunkState_e870870_c42::ThrowObject, zero08) == 0x08, "ThrowObject::zero08 at +0x08");
static_assert(offsetof(ChunkState_e870870_c42::ThrowObject, zero10) == 0x10, "ThrowObject::zero10 at +0x10");
static_assert(offsetof(ChunkState_e870870_c42, rcx_call_arg) == 0x38, "ChunkState_e870870_c42::rcx_call_arg at +0x38");
static_assert(offsetof(ChunkState_e870870_c42, rdx_call_arg) == 0x40, "ChunkState_e870870_c42::rdx_call_arg at +0x40");
static_assert(sizeof(ChunkState_e870870_c42) == 0x48, "ChunkState_e870870_c42 size 0x48");

/// Step function for chunk c42 (0xe8734e1..0xe87350d).
/// Writes: s.local_2d0 (vtable + 16 zero bytes), s.rcx_call_arg, s.rdx_call_arg.
/// Calls: native::sub_eec6d80 (noreturn).
void step_e870870_c42(ChunkState_e870870_c42* state);

} // namespace native