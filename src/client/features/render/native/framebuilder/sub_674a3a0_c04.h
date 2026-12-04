#pragma once
// LIFT 0x674a3a0 size 0x4c66 1.26.62.01 UI text renderer (UI/Text UI/Glint)
// CHUNK 0x674e000..0x674f006

#include <cstdint>
#include <cstddef>

namespace native {
namespace framebuilder {

// Chunk c04 of sub_674a3a0 (docs/data/native_chunks/674a3a0.tsv line 5):
// range 0x674e000..0x674f006, cold_tails_part2, 0x1006 bytes.
// A series of independent FNV-1a 64-bit string-hash computations, each guarded by a
// dword at [0x129FAxxx] (-1 means "not yet computed"). Each guard block:
//   call boundary::sub_e938cb0(&guard); cmp dword [guard],0xFFFFFFFF; jne <skip-target>
//   else: hash a string, mov [guard],hash; call boundary::sub_73150([rbp+0xC10]);
//         call boundary::sub_e938d70(&guard2); jmp <exit-target>.
// Special blocks build the "ModuloColor" string (calls lift sub_7d7890, sub_9b250,
// os sub_e935740), call lift sub_aa710 + lift sub_66a02d0, or lift sub_5668ac0.
// Entry 0x674e000: lea esp,[rbp+0xC10]. All exits jmp to targets outside this chunk
// (addresses < 0x674e000, or 0x674AF6B); no epilogue lives in this chunk.
// Live state at entry (TSV): r13=rcx, rsi=rdx, r12d=r8d, r14=[rbp+0xE80],
// rbx=[rbp+0xE88], r15=[rbp+0xEB8], edi=[rbp+0xED0], rbp frame, xmm6 at [rbp+0xE00].
struct ChunkState_674a3a0_c04 {
    std::uintptr_t r13;   // +0x00 BgfxFrameBuilder this (live-in, unused in chunk)
    std::uintptr_t rsi;   // +0x08 FrameContext* (live-in, unused in chunk)
    std::uintptr_t r12;   // +0x10 string base / live-in flag (text-path flag)
    std::uintptr_t r14;   // +0x18 item/pass owner [rbp+0xE80]
    std::uintptr_t rbx;   // +0x20 [rbp+0xE88]
    std::uintptr_t r15;   // +0x28 [rbp+0xEB8]
    std::uintptr_t edi;   // +0x30 alt flag [rbp+0xED0] (unused in chunk)
    std::uintptr_t rbp;   // +0x38 frame base (== rsp + 0x80 established in chunk c00)
    // scratch registers
    std::uintptr_t rax;   // +0x40
    std::uintptr_t rcx;   // +0x48
    std::uintptr_t rdx;   // +0x50
    std::uintptr_t r8;    // +0x58
    std::uintptr_t r9;    // +0x60
    std::uintptr_t r10;   // +0x68
};

static_assert(sizeof(ChunkState_674a3a0_c04) == 0x70,
              "ChunkState_674a3a0_c04 size mismatch");
static_assert(offsetof(ChunkState_674a3a0_c04, r13) == 0x00, "r13 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c04, rsi) == 0x08, "rsi offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c04, r12) == 0x10, "r12 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c04, r14) == 0x18, "r14 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c04, rbx) == 0x20, "rbx offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c04, r15) == 0x28, "r15 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c04, edi) == 0x30, "edi offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c04, rbp) == 0x38, "rbp offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c04, rax) == 0x40, "rax offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c04, rcx) == 0x48, "rcx offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c04, rdx) == 0x50, "rdx offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c04, r8) == 0x58, "r8 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c04, r9) == 0x60, "r9 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c04, r10) == 0x68, "r10 offset mismatch");

// Stack slots relative to rbp (frame-live; rbp = rsp + 0x80 established in chunk c00).
constexpr std::ptrdiff_t kStack_674a3a0_c04_C10 = 0xC10; // string object pointer
constexpr std::ptrdiff_t kStack_674a3a0_c04_C18 = 0xC18; // string length qword
constexpr std::ptrdiff_t kStack_674a3a0_c04_C20 = 0xC20; // string length dword (read)
constexpr std::ptrdiff_t kStack_674a3a0_c04_C28 = 0xC28; // string capacity dword (read)
constexpr std::ptrdiff_t kStack_674a3a0_c04_220 = 0x220; // zeroed 16-byte buffer
constexpr std::ptrdiff_t kStack_674a3a0_c04_230 = 0x230; // zeroed 16-byte buffer
constexpr std::ptrdiff_t kStack_674a3a0_c04_240 = 0x240; // zeroed 16-byte buffer
constexpr std::ptrdiff_t kStack_674a3a0_c04_250 = 0x250; // zeroed 16-byte buffer
constexpr std::ptrdiff_t kStack_674a3a0_c04_490 = 0x490; // string ptr+len pair out
constexpr std::ptrdiff_t kStack_674a3a0_c04_498 = 0x498; // string ptr+len pair out
constexpr std::ptrdiff_t kStack_674a3a0_c04_4A0 = 0x4A0; // string ptr+len pair out
constexpr std::ptrdiff_t kStack_674a3a0_c04_4A8 = 0x4A8; // string ptr+len pair out
constexpr std::ptrdiff_t kStack_674a3a0_c04_4B0 = 0x4B0; // string ptr+len pair out
constexpr std::ptrdiff_t kStack_674a3a0_c04_4B8 = 0x4B8; // string ptr+len pair out
constexpr std::ptrdiff_t kStack_674a3a0_c04_4C0 = 0x4C0; // string ptr+len pair out
constexpr std::ptrdiff_t kStack_674a3a0_c04_4C8 = 0x4C8; // string ptr+len pair out
constexpr std::ptrdiff_t kStack_674a3a0_c04_4D0 = 0x4D0; // string ptr+len pair out
constexpr std::ptrdiff_t kStack_674a3a0_c04_4D8 = 0x4D8; // string ptr+len pair out
constexpr std::ptrdiff_t kStack_674a3a0_c04_4E0 = 0x4E0; // string ptr+len pair out
constexpr std::ptrdiff_t kStack_674a3a0_c04_4E8 = 0x4E8; // string ptr+len pair out
constexpr std::ptrdiff_t kStack_674a3a0_c04_C30 = 0xC30; // word / low of inline string
constexpr std::ptrdiff_t kStack_674a3a0_c04_C40 = 0xC40; // qword 2
constexpr std::ptrdiff_t kStack_674a3a0_c04_C48 = 0xC48; // qword 0xF
constexpr std::ptrdiff_t kStack_674a3a0_c04_C50 = 0xC50; // inline hash-input buffer
constexpr std::ptrdiff_t kStack_674a3a0_c04_E00 = 0xE00; // saved xmm6 (16 bytes)
constexpr std::ptrdiff_t kStack_674a3a0_c04_30 = 0xFFFFFF30; // [rbp-0x30] temp buffer

// Global data read in this chunk (absolute RVAs, 1.26.62.01).
// Guard dwords (-1 == not yet computed).
constexpr std::uintptr_t kData_674a3a0_c04_129FA188 = 0x129FA188;
constexpr std::uintptr_t kData_674a3a0_c04_129FA190 = 0x129FA190;
constexpr std::uintptr_t kData_674a3a0_c04_129FA1A8 = 0x129FA1A8;
constexpr std::uintptr_t kData_674a3a0_c04_129FA1B0 = 0x129FA1B0;
constexpr std::uintptr_t kData_674a3a0_c04_129FA1B8 = 0x129FA1B8;
constexpr std::uintptr_t kData_674a3a0_c04_129FA1C0 = 0x129FA1C0;
constexpr std::uintptr_t kData_674a3a0_c04_129FA1C8 = 0x129FA1C8;
constexpr std::uintptr_t kData_674a3a0_c04_129FA1D0 = 0x129FA1D0;
constexpr std::uintptr_t kData_674a3a0_c04_129FA1D8 = 0x129FA1D8;
constexpr std::uintptr_t kData_674a3a0_c04_129FA1E0 = 0x129FA1E0;
constexpr std::uintptr_t kData_674a3a0_c04_129FA1E8 = 0x129FA1E8;
constexpr std::uintptr_t kData_674a3a0_c04_129FA1F0 = 0x129FA1F0;
constexpr std::uintptr_t kData_674a3a0_c04_129FA1F8 = 0x129FA1F8;
constexpr std::uintptr_t kData_674a3a0_c04_129FA200 = 0x129FA200;
constexpr std::uintptr_t kData_674a3a0_c04_129FA240 = 0x129FA240;
constexpr std::uintptr_t kData_674a3a0_c04_129FA248 = 0x129FA248;
constexpr std::uintptr_t kData_674a3a0_c04_129FA258 = 0x129FA258;
constexpr std::uintptr_t kData_674a3a0_c04_129FA260 = 0x129FA260;
constexpr std::uintptr_t kData_674a3a0_c04_129FA270 = 0x129FA270;
constexpr std::uintptr_t kData_674a3a0_c04_129FA278 = 0x129FA278;
constexpr std::uintptr_t kData_674a3a0_c04_129FA288 = 0x129FA288;
constexpr std::uintptr_t kData_674a3a0_c04_129FA290 = 0x129FA290;
constexpr std::uintptr_t kData_674a3a0_c04_129FA2A0 = 0x129FA2A0;
constexpr std::uintptr_t kData_674a3a0_c04_129FA2A8 = 0x129FA2A8;
constexpr std::uintptr_t kData_674a3a0_c04_129FA2B8 = 0x129FA2B8;
constexpr std::uintptr_t kData_674a3a0_c04_129FA550 = 0x129FA550;
constexpr std::uintptr_t kData_674a3a0_c04_129FA558 = 0x129FA558;
constexpr std::uintptr_t kData_674a3a0_c04_129FA560 = 0x129FA560;
constexpr std::uintptr_t kData_674a3a0_c04_129FA568 = 0x129FA568;
constexpr std::uintptr_t kData_674a3a0_c04_129FA570 = 0x129FA570;
constexpr std::uintptr_t kData_674a3a0_c04_129FA578 = 0x129FA578;
constexpr std::uintptr_t kData_674a3a0_c04_129FA580 = 0x129FA580;
constexpr std::uintptr_t kData_674a3a0_c04_129FA588 = 0x129FA588;
constexpr std::uintptr_t kData_674a3a0_c04_129FA590 = 0x129FA590;
constexpr std::uintptr_t kData_674a3a0_c04_129FA598 = 0x129FA598;
constexpr std::uintptr_t kData_674a3a0_c04_129FA5A0 = 0x129FA5A0;
constexpr std::uintptr_t kData_674a3a0_c04_129FA5A8 = 0x129FA5A8;
constexpr std::uintptr_t kData_674a3a0_c04_129FA5B0 = 0x129FA5B0;
constexpr std::uintptr_t kData_674a3a0_c04_129FA5B8 = 0x129FA5B8;
constexpr std::uintptr_t kData_674a3a0_c04_129FA5C0 = 0x129FA5C0;
constexpr std::uintptr_t kData_674a3a0_c04_129FA5C8 = 0x129FA5C8;
// String literals referenced by lea rdx,[0xFxxxxxx].
constexpr std::uintptr_t kData_674a3a0_c04_F53B313 = 0xF53B313;
constexpr std::uintptr_t kData_674a3a0_c04_F5C6B76 = 0xF5C6B76;
constexpr std::uintptr_t kData_674a3a0_c04_F563953 = 0xF563953;
constexpr std::uintptr_t kData_674a3a0_c04_F5DE988 = 0xF5DE988;
constexpr std::uintptr_t kData_674a3a0_c04_F53CAE6 = 0xF53CAE6;
constexpr std::uintptr_t kData_674a3a0_c04_F58CC4C = 0xF58CC4C;
constexpr std::uintptr_t kData_674a3a0_c04_F2BE5E8 = 0xF2BE5E8;
constexpr std::uintptr_t kData_674a3a0_c04_F2BE608 = 0xF2BE608;
constexpr std::uintptr_t kData_674a3a0_c04_F2BE628 = 0xF2BE628;
constexpr std::uintptr_t kData_674a3a0_c04_F2BE648 = 0xF2BE648;
constexpr std::uintptr_t kData_674a3a0_c04_F2BE668 = 0xF2BE668;
// Inline-built "ModuloColor" string halves (stored as immediates).
constexpr std::uint64_t kImm_674a3a0_c04_Modul = 0x6C6F4369746C7546ui64; // "Modul" (see disassembly)
constexpr std::uint64_t kImm_674a3a0_c04_Color = 0x746E6954726F6C6Fui64; // "Color"
// E935740 string argument.
constexpr std::uintptr_t kData_674a3a0_c04_6750630 = 0x6750630;

// Callees in this chunk.
constexpr std::uintptr_t kCallee_674a3a0_c04_79580 = 0x79580;     // stl boundary
constexpr std::uintptr_t kCallee_674a3a0_c04_E938CB0 = 0xE938CB0; // os boundary
constexpr std::uintptr_t kCallee_674a3a0_c04_E938D70 = 0xE938D70; // os boundary
constexpr std::uintptr_t kCallee_674a3a0_c04_73150 = 0x73150;     // stl boundary
constexpr std::uintptr_t kCallee_674a3a0_c04_9B250 = 0x9B250;     // stl boundary
constexpr std::uintptr_t kCallee_674a3a0_c04_E935740 = 0xE935740; // os boundary
constexpr std::uintptr_t kCallee_674a3a0_c04_1166E0 = 0x1166E0;   // crt boundary
constexpr std::uintptr_t kCallee_674a3a0_c04_7D7890 = 0x7D7890;   // lift
constexpr std::uintptr_t kCallee_674a3a0_c04_9B250_lift = 0x9B250; // (same addr, stl boundary)
// lift callees called directly: sub_7d7890, sub_aa710, sub_66a02d0, sub_5668ac0.

// Branch targets leaving this chunk (all < 0x674e000, or 0x674AF6B).
constexpr std::uintptr_t kBranch_674a3a0_c04_aba5 = 0x674ABA5;
constexpr std::uintptr_t kBranch_674a3a0_c04_a6a3 = 0x674A6A3;
constexpr std::uintptr_t kBranch_674a3a0_c04_cd01 = 0x674CD01;
constexpr std::uintptr_t kBranch_674a3a0_c04_bc08 = 0x674BC08;
constexpr std::uintptr_t kBranch_674a3a0_c04_bd12 = 0x674BD12;
constexpr std::uintptr_t kBranch_674a3a0_c04_a91c = 0x674A91C;
constexpr std::uintptr_t kBranch_674a3a0_c04_c11a = 0x674C11A;
constexpr std::uintptr_t kBranch_674a3a0_c04_c13f = 0x674C13F;
constexpr std::uintptr_t kBranch_674a3a0_c04_c276 = 0x674C276;
constexpr std::uintptr_t kBranch_674a3a0_c04_aac7 = 0x674AAC7;
constexpr std::uintptr_t kBranch_674a3a0_c04_aaec = 0x674AAEC;
constexpr std::uintptr_t kBranch_674a3a0_c04_ab11 = 0x674AB11;
constexpr std::uintptr_t kBranch_674a3a0_c04_ab36 = 0x674AB36;
constexpr std::uintptr_t kBranch_674a3a0_c04_ab5b = 0x674AB5B;
constexpr std::uintptr_t kBranch_674a3a0_c04_ab80 = 0x674AB80;
constexpr std::uintptr_t kBranch_674a3a0_c04_ae37 = 0x674AE37;
constexpr std::uintptr_t kBranch_674a3a0_c04_aefc = 0x674AEFC;
constexpr std::uintptr_t kBranch_674a3a0_c04_af21 = 0x674AF21;
constexpr std::uintptr_t kBranch_674a3a0_c04_af46 = 0x674AF46;
constexpr std::uintptr_t kBranch_674a3a0_c04_af6b = 0x674AF6B;

// Boundary wrappers: the game's own functions (docs/data/native_boundary.tsv).
namespace boundary {
    void sub_79580(void* rcx);                    // 0x79580 - stl
    void sub_e938cb0(void* rcx);                   // 0xE938CB0 - os
    void sub_e938d70(void* rcx);                   // 0xE938D70 - os
    void sub_73150(void* rcx);                     // 0x73150 - stl
    void sub_9b250(void* rcx);                     // 0x9B250 - stl
    void sub_e935740(void* rcx);                   // 0xE935740 - os
    void sub_1166e0(void* rcx);                    // 0x1166E0 - crt
} // namespace boundary

// Lift callees called directly in this chunk (forward-declared; lifted by their own units).
std::uintptr_t sub_7d7890(void* rcx, void* rdx);   // 0x7D7890 - lift
void sub_aa710(void* rcx, void* rdx, void* r8);    // 0xAA710 - lift
void sub_66a02d0(void* rcx, void* rdx, void* r8);  // 0x66A02D0 - lift
void sub_5668ac0(void* rcx, void* rdx, void* r8);  // 0x5668AC0 - lift

// Step c04 of the assembled sub_674a3a0. Entry state lives in ChunkState_674a3a0_c04.
// Control exits through kBranch_* targets; the assembled dispatcher continues there.
static inline void sub_674a3a0_chunk_c04_step(ChunkState_674a3a0_c04* s);

} // namespace framebuilder
} // namespace native
