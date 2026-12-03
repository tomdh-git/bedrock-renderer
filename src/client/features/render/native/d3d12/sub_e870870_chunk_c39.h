#pragma once

#include <cstdint>
#include <cstddef>

// Chunk state for 0xe87345d..0xe873489 (unit U-EX2.e870870.c39, part 40/48)
// [V] docs/data/native_chunks/e870870.tsv line 40: epilogue live-in at 0xe87345d is
// r13=this(Material*), rsi=stream(std::istream&), r15d=maxPlatform(u8 ABI args);
// frame [rsp,rsp+0x4a8], rbp=rsp+0x80; callee-saved xmm6@[rbp+0x400], xmm7@[rbp+0x410],
// gprs rbp/r15/r14/r13/r12/rsi/rdi/rbx preserved.
// The chunk constructs an exception object at [rbp+0x340] (vtable + zeroed data)
// and calls native::sub_eec6d80 (lift callee 0xeec6d80, tail-jumps to
// VCRUNTIME140!_CxxThrowException) with rcx=&[rbp+0x340],
// rdx=imageBase()+0xFB3B080. The callee never returns. r13_this/rsi_stream/
// r15d_maxPlatform/r14/rdi/rbx/r12/rbp/xmm6/xmm7 are preserved and untouched.

struct ChunkState_e870870_c39 {
    void* r13_this = nullptr;           // +0x00 Material* this (ABI rcx), preserved [V 0xe8708aa mov r13,rcx]
    void* rsi_stream = nullptr;         // +0x08 std::istream& stream (ABI rdx), preserved [V 0xe8708a7 mov rsi,rdx]
    std::uint8_t r15d_maxPlatform = 0;  // +0x10 maxPlatform u8 (ABI r8b), preserved [V 0xe8708a4 mov r15d,r8d]
    std::uint8_t pad_11[7] = {};        // +0x11 alignment
    std::uint64_t r14 = 0;              // +0x18 loop index (r14d), preserved [V]
    std::uint8_t local_340[0x20] = {};  // +0x20 model of frame slot [rbp+0x340]: exception object
                                        //      vtable@+0x00 (8 bytes), zeroed data@+0x08..+0x1F (16 bytes via movups)
                                        //      covers sub_eec6d80's read of exception object [V 0xeec6d80 header]
    void* rcx_call_arg = nullptr;       // +0x40 rcx at 0xe87347c: &local_340 == &frame slot [rbp+0x340],
                                        //      written by 0xe87347c lea rcx,[rbp+0x340], read by native::sub_eec6d80
                                        //      (0xe873483 call 0xEEC6D80) [V 0xe87347c..0xe873483]
};

static_assert(offsetof(ChunkState_e870870_c39, r13_this) == 0x00, "ChunkState_e870870_c39::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c39, rsi_stream) == 0x08, "ChunkState_e870870_c39::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c39, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c39::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c39, r14) == 0x18, "ChunkState_e870870_c39::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c39, local_340) == 0x20, "ChunkState_e870870_c39::local_340 at +0x20");
static_assert(offsetof(ChunkState_e870870_c39, rcx_call_arg) == 0x40, "ChunkState_e870870_c39::rcx_call_arg at +0x40");
static_assert(sizeof(ChunkState_e870870_c39) == 0x48, "ChunkState_e870870_c39 size");

// Forward declaration for the lift callee (classified lift in native_boundary.tsv line 521)
namespace native {
void sub_eec6d80(void* a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);
}

// Image base helper (defined in native code)
namespace native {
std::uintptr_t imageBase();
}
