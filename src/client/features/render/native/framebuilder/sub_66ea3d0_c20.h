#pragma once
// Layout constants for sub_66ea3d0 "terrain/chunk draw builder" (framebuilder), range [0x66ea3d0, 0x66f9800), size 0xF430.
// Chunk 21/22: 0x66f9380..0x66f9450 (0xD0 bytes) -- cold thread-safe static-initialiser tails (lazily hashed
// uniform names) plus one unwind funclet. See docs/functions/66ea3d0.md section 'Chunk state'.
//
// Entry points of this chunk (the driver dispatches on these RVAs, the step functions return the successor RVA):
//   0x66f9388  falls through from the `mov r9,0x100000001B3` at 0x66f937e (chunk c19): FNV-1a tail of "LightMapTexture"
//   0x66f942b  MSVC unwind funclet: _Init_thread_abort for the 0x129F9A68 guard
//   0x66f9431  empty-length fast path for "SeasonsTexture"        (guard 0x129F9A78)
//   0x66f9440  empty-length fast path for "TextureShiftBufferData" (guard 0x129F9A88)
//   0x66f944f  empty-length fast path for "RenderChunkFogAlpha"    (guard 0x129FB1E8)
//
// The bytes at 0x66f9380..0x66f9386 are NOT an instruction stream: they are bytes 2..7 of the 10-byte
// `mov r9,0x100000001B3` that starts at 0x66f937e (last instruction of chunk c19). rdis decodes them as
// `mov bl,1` / `add [rax],al` / `add [rcx],al` / `add [rax],al` only because this chunk starts mid-instruction.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// FNV-1a 64 parameters used by every inlined name hash in this chunk (seen at 0x66f9371/0x66f937e, 0x66f93ce, 0x66f9431, 0x66f9440, 0x66f944f).
constexpr uint64_t kFnvOffset_66ea3d0_c20 = 0xCBF29CE484222325ull; // 0x66f9431  mov rcx,0xCBF29CE484222325
constexpr uint64_t kFnvPrime_66ea3d0_c20  = 0x100000001B3ull;      // 0x66f937e  mov r9,0x100000001B3

// Frame slots read/written by this chunk, relative to rbp (rbp = rsp+0x80 after the 0x1808-byte prologue).
constexpr uint64_t kFrame_66ea3d0_c20_stringTemp    = 0x1440; // 0x66f93f9  lea rcx,[rbp+0x1440] (std::string temp destroyed by 0x73150)
constexpr uint64_t kFrame_66ea3d0_c20_stringTempLen = 0x1450; // 0x66f8972  cmp qword ptr [rbp+0x1458],0x10 (SSO test, c19 side)
constexpr uint64_t kFrame_66ea3d0_c20_stringTempCap = 0x1458; // 0x66f8972  cmp qword ptr [rbp+0x1458],0x10
constexpr uint64_t kFrame_66ea3d0_c20_kind          = 0x1698; // 0x66f941f  mov r15d,[rbp+0x1698] (K, pass kind)
constexpr uint64_t kFrame_66ea3d0_c20_builder       = 0x16A0; // 0x66f9418  mov r13,[rbp+0x16A0]
constexpr uint64_t kFrame_66ea3d0_c20_desc          = 0x16C0; // 0x66f9411  mov rbx,[rbp+0x16C0]

// Lazily initialised name-hash / guard slots touched by this chunk and by its continuations in chunk c21.
constexpr uint64_t kSlot_66ea3d0_c20_hashLightMap  = 0x129F9A60; // 0x66f93f2  mov [0x129F9A60],rcx  (hash of "LightMapTexture")
constexpr uint64_t kSlot_66ea3d0_c20_guardLightMap = 0x129F9A68; // 0x66f9405  lea rcx,[0x129F9A68] (guard dword + epoch, _Init_thread_footer)
constexpr uint64_t kSlot_66ea3d0_c20_hashSeasons   = 0x129F9A70; // 0x66f94e3  mov [0x129F9A70],rcx  (chunk c21; hash of "SeasonsTexture")
constexpr uint64_t kSlot_66ea3d0_c20_guardSeasons  = 0x129F9A78; // 0x66f94f6  lea rcx,[0x129F9A78] (chunk c21)
constexpr uint64_t kSlot_66ea3d0_c20_hashTexShift  = 0x129F9A80; // 0x66f958e  mov [0x129F9A80],rdx  (chunk c21; hash of "TextureShiftBufferData")
constexpr uint64_t kSlot_66ea3d0_c20_guardTexShift = 0x129F9A88; // 0x66f95a1  lea rcx,[0x129F9A88] (chunk c21)
constexpr uint64_t kSlot_66ea3d0_c20_guardFogAlpha = 0x129FB1E8; // 0x66f8ade  lea rcx,[0x129FB1E8] (fast path 0x66f944f feeds its store in c21)

// Next-address constants of this chunk's jumps (all inside sub_66ea3d0, in other chunks).
constexpr uintptr_t kNext_66ea3d0_c20_resumeLightMap = 0x66EB359; // 0x66f9426  jmp 0x66EB359 (binding scan for the LightMapTexture hash)
constexpr uintptr_t kNext_66ea3d0_c20_abortFallthru  = 0x66F9431; // 0x66f9430  nop (funclet falls into the SeasonsTexture fast path)
constexpr uintptr_t kNext_66ea3d0_c20_resumeSeasons  = 0x66F94E3; // 0x66f943b  jmp 0x66F94E3 (store, chunk c21)
constexpr uintptr_t kNext_66ea3d0_c20_resumeTexShift = 0x66F958E; // 0x66f944a  jmp 0x66F958E (store, chunk c21)
constexpr uintptr_t kNext_66ea3d0_c20_resumeFogAlpha = 0x66F964B; // 0x66f9459  jmp 0x66F964B (store, chunk c21; jmp outside this chunk)

// Live state of chunk 21/22, passed in and out of the step functions.
// In:  rbp = frame base (rsp+0x80 of the caller frame), r14 = name bytes, rax = length&3, rcx = hash accumulator,
//      rdx = length rounded down to 4, r8 = 4-byte block index, r9 = FNV prime.
// Out: rbx/r13/r15 restored from the frame (0x66f9411..0x66f9426) before the jump back into the main flow;
//      rcx/rdx hold the finished hash for the empty-length fast paths.
struct ChunkState_66ea3d0_c20 {
    uintptr_t rbp; // +0x00  frame base
    uintptr_t r14; // +0x08  name byte pointer
    uintptr_t rax; // +0x10  length & 3 (tail byte count)
    uintptr_t rcx; // +0x18  FNV hash accumulator (variant A) / abort funclet argument
    uintptr_t rdx; // +0x20  masked length (variant A) / FNV hash accumulator (variant B)
    uintptr_t r8;  // +0x28  4-byte block index
    uintptr_t r9;  // +0x30  FNV prime
    uintptr_t rbx; // +0x38  out: [rbp+0x16C0] (ChunkGeometryDescription*)
    uintptr_t r13; // +0x40  out: [rbp+0x16A0] (builder)
    uintptr_t r15; // +0x48  out: zero-extended dword [rbp+0x1698] (K)
};

static_assert(sizeof(ChunkState_66ea3d0_c20) == 0x50, "ChunkState_66ea3d0_c20 size mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c20, r14) == 0x08, "ChunkState_66ea3d0_c20 r14 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c20, rax) == 0x10, "ChunkState_66ea3d0_c20 rax offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c20, rcx) == 0x18, "ChunkState_66ea3d0_c20 rcx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c20, rdx) == 0x20, "ChunkState_66ea3d0_c20 rdx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c20, r8)  == 0x28, "ChunkState_66ea3d0_c20 r8 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c20, r9)  == 0x30, "ChunkState_66ea3d0_c20 r9 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c20, rbx) == 0x38, "ChunkState_66ea3d0_c20 rbx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c20, r13) == 0x40, "ChunkState_66ea3d0_c20 r13 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c20, r15) == 0x48, "ChunkState_66ea3d0_c20 r15 offset mismatch");
static_assert((kFrame_66ea3d0_c20_desc - kFrame_66ea3d0_c20_stringTemp) == 0x280, "frame slot spacing mismatch");
static_assert(kFnvPrime_66ea3d0_c20 == 0x100000001B3ull, "FNV prime mismatch");
static_assert(kFnvOffset_66ea3d0_c20 == 0xCBF29CE484222325ull, "FNV offset basis mismatch");

// Step functions of chunk 21/22. Each executes its basic block and returns the successor RVA.
static inline uintptr_t sub_66ea3d0_c20_lightmap(ChunkState_66ea3d0_c20& s);   // 0x66f9388..0x66f9426 -> 0x66EB359
static inline uintptr_t sub_66ea3d0_c20_abort(ChunkState_66ea3d0_c20& s);      // 0x66f942b..0x66f9430 -> 0x66F9431
static inline uintptr_t sub_66ea3d0_c20_seasons_empty(ChunkState_66ea3d0_c20& s);  // 0x66f9431..0x66f943b -> 0x66F94E3
static inline uintptr_t sub_66ea3d0_c20_texshift_empty(ChunkState_66ea3d0_c20& s); // 0x66f9440..0x66f944a -> 0x66F958E
static inline uintptr_t sub_66ea3d0_c20_fogalpha_empty(ChunkState_66ea3d0_c20& s);// 0x66f944f        -> 0x66F964B

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_66ea3d0 (x64 Microsoft ABI: rcx=builder, rdx=ctx, r8=desc, void return;
// the epilogue at 0x66f6f17..0x66f6f23 pops the saved registers and `ret` without writing eax).
namespace native {
void sub_66ea3d0(void* builder, void* ctx, void* desc);
}
