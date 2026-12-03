#pragma once
// Layout constants for sub_66ea3d0 "terrain/chunk draw builder" (framebuilder), range [0x66ea3d0, 0x66f9800), size 0xF430.
// Chunk 22/22: 0x66f9450..0x66f9800 (0x3B0 bytes) -- cold thread-safe static-initialiser tails (lazily hashed
// uniform names "SeasonsTexture", "TextureShiftBufferData", "RenderChunkFogAlpha" x3 variants) plus the first
// _Init_thread_footer funclet. See docs/functions/66ea3d0.md section 'Chunk state'.
//
// Entry points of this chunk:
//   0x66f9459  jmp 0x66F964B (from empty RenderChunkFogAlpha fast path in chunk c20)
//   0x66f945e  FNV-1a hash of "SeasonsTexture" (guard 0x129F9A78, slot 0x129F9A70) -> 0x66EB441
//   0x66f94e3  empty-length fast path for "SeasonsTexture" -> 0x66EB441
//   0x66f951c  FNV-1a hash of "TextureShiftBufferData" (guard 0x129F9A88, slot 0x129F9A80) -> 0x66EB4C5
//   0x66f958e  empty-length fast path for "TextureShiftBufferData" -> 0x66EB4C5
//   0x66f95c7  FNV-1a hash of "RenderChunkFogAlpha" variant A (guard 0x129FB1E8, slot 0x129FB1E0) -> 0x66EBCE3
//   0x66f964b  empty-length fast path for "RenderChunkFogAlpha" variant A -> 0x66EBCE3
//   0x66f968c  FNV-1a hash of "RenderChunkFogAlpha" variant B (guard 0x129FB208, slot 0x129FB200) -> 0x66EBDD2
//   0x66f9710  empty-length fast path for "RenderChunkFogAlpha" variant B -> 0x66EBDD2
//   0x66f974a  FNV-1a hash of "RenderChunkFogAlpha" variant C (guard 0x129FB228, slot 0x129FB220) -> 0x66EBF18
//   0x66f97ce  empty-length fast path for "RenderChunkFogAlpha" variant C -> 0x66EBF18
//
// The first instruction at 0x66f9450..0x66f9457 is NOT an instruction stream: bytes 2..7 of the 10-byte
// `mov rcx,0xCBF29CE484222325` at 0x66f944f (chunk c20). The first real instruction is 0x66f9459 `jmp 0x66F964B`.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// FNV-1a 64 parameters used by every inlined name hash in this chunk (seen at 0x66f9462/0x66f946f,
// 0x66f95cb/0x66f95d8, 0x66f9690/0x66f969d, 0x66f974e/0x66f975b, 0x66f973b/0x66f967d).
constexpr uint64_t kFnvOffset_66ea3d0_c21 = 0xCBF29CE484222325ull;
constexpr uint64_t kFnvPrime_66ea3d0_c21  = 0x100000001B3ull;

// Frame slots read/written by this chunk, relative to rbp (rbp = rsp+0x80 after the 0x1808-byte prologue).
constexpr uint64_t kFrame_66ea3d0_c21_stringTemp = 0x1440; // std::string temp destroyed by sub_73150
constexpr uint64_t kFrame_66ea3d0_c21_kind       = 0x1698; // K, pass kind (mov r15d,[rbp+0x1698])
constexpr uint64_t kFrame_66ea3d0_c21_builder    = 0x16A0; // FrameBuilder* (mov r13,[rbp+0x16A0])
constexpr uint64_t kFrame_66ea3d0_c21_desc       = 0x16C0; // ChunkGeometryDescription* (mov rbx,[rbp+0x16C0])

// Lazily initialised name-hash / guard slots touched by this chunk.
constexpr uint64_t kSlot_66ea3d0_c21_hashSeasons   = 0x129F9A70;  // 0x66f94e3  mov [0x129F9A70],rcx   (hash of "SeasonsTexture")
constexpr uint64_t kSlot_66ea3d0_c21_guardSeasons  = 0x129F9A78;  // 0x66f94f6  lea rcx,[0x129F9A78]  (_Init_thread_footer guard)
constexpr uint64_t kSlot_66ea3d0_c21_hashTexShift  = 0x129F9A80;  // 0x66f958e  mov [0x129F9A80],rdx   (hash of "TextureShiftBufferData")
constexpr uint64_t kSlot_66ea3d0_c21_guardTexShift = 0x129F9A88;  // 0x66f95a1  lea rcx,[0x129F9A88]  (_Init_thread_footer guard)
constexpr uint64_t kSlot_66ea3d0_c21_hashFogAlphaA = 0x129FB1E0;  // 0x66f964b  mov [0x129FB1E0],rcx   (hash of "RenderChunkFogAlpha" A)
constexpr uint64_t kSlot_66ea3d0_c21_guardFogAlphaA = 0x129FB1E8; // 0x66f965e  lea rcx,[0x129FB1E8]  (_Init_thread_footer guard)
constexpr uint64_t kSlot_66ea3d0_c21_hashFogAlphaB = 0x129FB200;  // 0x66f9710  mov [0x129FB200],rcx   (hash of "RenderChunkFogAlpha" B)
constexpr uint64_t kSlot_66ea3d0_c21_guardFogAlphaB = 0x129FB208; // 0x66f9723  lea rcx,[0x129FB208]  (_Init_thread_footer guard)
constexpr uint64_t kSlot_66ea3d0_c21_hashFogAlphaC = 0x129FB220;  // 0x66f97ce  mov [0x129FB220],rcx   (hash of "RenderChunkFogAlpha" C)
constexpr uint64_t kSlot_66ea3d0_c21_guardFogAlphaC = 0x129FB228; // 0x66f97e1  lea rcx,[0x129FB228]  (_Init_thread_footer guard)

// Next-address constants of this chunk's jumps (all inside sub_66ea3d0, in other chunks).
constexpr uintptr_t kNext_66ea3d0_c21_jmpFogAlphaA   = 0x66F964B; // 0x66f9459  jmp 0x66F964B (from empty fogalpha A in c20)
constexpr uintptr_t kNext_66ea3d0_c21_resumeSeasons  = 0x66EB441; // 0x66f9517  jmp 0x66EB441
constexpr uintptr_t kNext_66ea3d0_c21_resumeTexShift = 0x66EB4C5; // 0x66f95c2  jmp 0x66EB4C5
constexpr uintptr_t kNext_66ea3d0_c21_resumeFogAlphaA = 0x66EBCE3; // 0x66f9678  jmp 0x66EBCE3
constexpr uintptr_t kNext_66ea3d0_c21_resumeFogAlphaB = 0x66EBDD2; // 0x66f9736  jmp 0x66EBDD2
constexpr uintptr_t kNext_66ea3d0_c21_resumeFogAlphaC = 0x66EBF18; // 0x66f97fb  jmp 0x66EBF18

// Chunk end: first funclet at 0x66f9800 is outside this chunk.
constexpr uintptr_t kEnd_66ea3d0_c21 = 0x66F9800;

// Live state of chunk 22/22, passed in and out of the step functions.
// In:  rbp = frame base (rsp+0x80 of the caller frame). Per entry point:
//   - seasons_hash:   r14=name bytes, rax=len&3, rdx=len&~3, rcx=FNV offset
//   - seasons_empty:  rcx=FNV offset (set by c20)
//   - texshift_hash:  r14=name bytes, rax=len&3, rdx=len&~3 (rdx=masked len), r8=len&~3, rcx=FNV offset
//   - texshift_empty: rdx=FNV offset (set by c20)
//   - fogalpha_*_hash: rbx=name bytes, rax=len&3, rdx=len&~3, rcx=FNV offset
//   - fogalpha_*_empty: rcx=FNV offset (set by c20)
// Out: rbx/r13/r15 restored from the frame before each jump back into the main flow.
struct ChunkState_66ea3d0_c21 {
    uintptr_t rbp; // +0x00  frame base
    uintptr_t r14; // +0x08  name byte pointer (seasons_hash, texshift_hash)
    uintptr_t rax; // +0x10  length & 3 (tail byte count)
    uintptr_t rcx; // +0x18  FNV hash accumulator / hash input (from c20 for empty paths)
    uintptr_t rdx; // +0x20  masked length / FNV hash accumulator (variant B)
    uintptr_t r8;  // +0x28  4-byte block index / masked length (variant B setup)
    uintptr_t r9;  // +0x30  FNV prime / accumulator temp (variant B)
    uintptr_t rbx; // +0x38  name byte pointer (fogalpha_*_hash) / out: [rbp+0x16C0] (desc)
    uintptr_t r13; // +0x40  out: [rbp+0x16A0] (builder)
    uintptr_t r15; // +0x48  out: zero-extended dword [rbp+0x1698] (K)
};

static_assert(sizeof(ChunkState_66ea3d0_c21) == 0x50, "ChunkState_66ea3d0_c21 size mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c21, rbp) == 0x00, "ChunkState_66ea3d0_c21 rbp offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c21, r14) == 0x08, "ChunkState_66ea3d0_c21 r14 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c21, rax) == 0x10, "ChunkState_66ea3d0_c21 rax offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c21, rcx) == 0x18, "ChunkState_66ea3d0_c21 rcx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c21, rdx) == 0x20, "ChunkState_66ea3d0_c21 rdx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c21, r8)  == 0x28, "ChunkState_66ea3d0_c21 r8 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c21, r9)  == 0x30, "ChunkState_66ea3d0_c21 r9 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c21, rbx) == 0x38, "ChunkState_66ea3d0_c21 rbx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c21, r13) == 0x40, "ChunkState_66ea3d0_c21 r13 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c21, r15) == 0x48, "ChunkState_66ea3d0_c21 r15 offset mismatch");
static_assert(kFnvPrime_66ea3d0_c21 == 0x100000001B3ull, "FNV prime mismatch");
static_assert(kFnvOffset_66ea3d0_c21 == 0xCBF29CE484222325ull, "FNV offset basis mismatch");

// Boundary callees of this chunk (docs/data/native_boundary.tsv: 0x73150 stl, 0xe938d70 os).
// Signatures: MSVC std::string destructor and the STL thread-safe-static guard helpers take one pointer.
namespace boundary {
void sub_73150(void* p);       // 0x73150  (stl: std::string::~string, rcx = &temp)
void sub_e938d70(void* p);     // 0xE938D70 (os:  _Init_thread_footer, rcx = guard)
} // namespace boundary

// Step functions of chunk 22/22. Each executes its basic block and returns the successor RVA.
static inline uintptr_t sub_66ea3d0_c21_entry_fogalpha_a_empty_jmp(ChunkState_66ea3d0_c21& s);   // 0x66f9459        -> 0x66F964B
static inline uintptr_t sub_66ea3d0_c21_seasons_hash(ChunkState_66ea3d0_c21& s);                  // 0x66f945e..0x66f9517 -> 0x66EB441
static inline uintptr_t sub_66ea3d0_c21_seasons_empty(ChunkState_66ea3d0_c21& s);                 // 0x66f94e3..0x66f9517 -> 0x66EB441
static inline uintptr_t sub_66ea3d0_c21_texshift_hash(ChunkState_66ea3d0_c21& s);                // 0x66f951c..0x66f95c2 -> 0x66EB4C5
static inline uintptr_t sub_66ea3d0_c21_texshift_empty(ChunkState_66ea3d0_c21& s);                // 0x66f958e..0x66f95c2 -> 0x66EB4C5
static inline uintptr_t sub_66ea3d0_c21_fogalpha_a_hash(ChunkState_66ea3d0_c21& s);               // 0x66f95c7..0x66f9678 -> 0x66EBCE3
static inline uintptr_t sub_66ea3d0_c21_fogalpha_a_empty(ChunkState_66ea3d0_c21& s);              // 0x66f964b..0x66f9678 -> 0x66EBCE3
static inline uintptr_t sub_66ea3d0_c21_fogalpha_b_hash(ChunkState_66ea3d0_c21& s);               // 0x66f968c..0x66f9736 -> 0x66EBDD2
static inline uintptr_t sub_66ea3d0_c21_fogalpha_b_empty(ChunkState_66ea3d0_c21& s);              // 0x66f9710..0x66f9736 -> 0x66EBDD2
static inline uintptr_t sub_66ea3d0_c21_fogalpha_c_hash(ChunkState_66ea3d0_c21& s);               // 0x66f974a..0x66f97fb -> 0x66EBF18
static inline uintptr_t sub_66ea3d0_c21_fogalpha_c_empty(ChunkState_66ea3d0_c21& s);              // 0x66f97ce..0x66f97fb -> 0x66EBF18

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_66ea3d0 (x64 Microsoft ABI: rcx=builder, rdx=ctx, r8=desc, void return;
// the epilogue pops saved registers and `ret` without writing eax).
namespace native {
void sub_66ea3d0(void* builder, void* ctx, void* desc);
}
