#pragma once
// LIFT 0x674a3a0 size 0x4c66 1.26.62.01 UI text renderer (UI/Text UI/Glint)
// CHUNK 0x674bae0..0x674cc90

#include <cstdint>
#include <cstddef>

namespace native {
namespace framebuilder {

// Chunk c01 of sub_674a3a0 (docs/data/native_chunks/674a3a0.tsv line 2):
// range 0x674bae0..0x674cc90, uniforms_textures_loop, 0x11B0 bytes = 4528 bytes,
// ~1090 instructions. Loop: r15 walks array from rdi (entry) + 0x20 stride until
// r15 == rbx, each iteration checks [rdi+r15+8] and releases refcounted object
// via two virtual calls through data slot 0xF99FFA0 (sub_eea6040 vendor boundary).
// Then dispatch on [r14+0x1A4] (record kind) through multiple paths: UI/Blit,
// UI/Base, UI/Sprite, UI/Fill each do material lookup + uniform writes (0x5679DB0)
// and pass builders (0x67BC2C0, 0x67BA750, 0x67BB680, 0x67BB9F0, 0x67BDB70,
// 0x67BEB70, 0x67BD4B0). Final epilogue checks [rbp+0x7E8] flag and releases
// refcounted objects at [rbp+0x798]/[rbp+0x7C0] via same vendor boundary.
// Live state at entry 0x674bae0 (TSV role): r13=rcx(BgfxFrameBuilder),
// rsi=rdx(FrameContext*), r12d=r8d(textPathFlag), r14=[rbp+0xE80] (item/pass owner),
// rbx=[rbp+0xE88] (list end sentinel), r15=[rbp+0xEB8] (loop index init), edi=[rbp+0xED0] (alt flag),
// rbp frame (rsp+0x80), xmm6 saved at [rbp+0xE00].
// Stack frame 0xE98 (sub rsp,0xE98 at function entry), rbp = rsp+0x80.
// Saved GPRs rbx,rsi,rdi,r12,r13,r14,r15,rbp and xmm6 at [rbp+0xE00].
struct ChunkState_674a3a0_c01 {
    std::uintptr_t r13;   // +0x00 BgfxFrameBuilder this (never dereferenced)
    std::uintptr_t rsi;   // +0x08 FrameContext*
    std::uintptr_t r12d;  // +0x10 text-path flag (low 32 bits significant)
    std::uintptr_t r14;   // +0x18 item/pass owner [rbp+0xE80]
    std::uintptr_t rbx;   // +0x20 list end sentinel [rbp+0xE88]
    std::uintptr_t r15;   // +0x28 loop index / walker [rbp+0xEB8]
    std::uintptr_t edi;   // +0x30 alt flag [rbp+0xED0]
    std::uintptr_t rbp;   // +0x38 frame base == frame + kRbp_off
    std::uintptr_t rdi;   // +0x40 base pointer for record array [rbp+0xDB0]
    std::uintptr_t rax;   // +0x48 scratch
    std::uintptr_t rcx;   // +0x50 scratch
    std::uintptr_t rdx;   // +0x58 scratch
    std::uintptr_t r8;    // +0x60 scratch
    std::uintptr_t r9;    // +0x68 scratch
    std::uintptr_t r10;   // +0x70 scratch
    std::uintptr_t r11;   // +0x78 scratch
    // rsp implicit: frame-live, rbp = rsp + 0x80
};

static_assert(sizeof(ChunkState_674a3a0_c01) == 0x80,
              "ChunkState_674a3a0_c01 size mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, r13) == 0x00, "r13 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, rsi) == 0x08, "rsi offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, r12d) == 0x10, "r12d offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, r14) == 0x18, "r14 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, rbx) == 0x20, "rbx offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, r15) == 0x28, "r15 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, edi) == 0x30, "edi offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, rbp) == 0x38, "rbp offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, rdi) == 0x40, "rdi offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, rax) == 0x48, "rax offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, rcx) == 0x50, "rcx offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, rdx) == 0x58, "rdx offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, r8) == 0x60, "r8 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, r9) == 0x68, "r9 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, r10) == 0x70, "r10 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c01, r11) == 0x78, "r11 offset mismatch");

// Stack slots relative to rbp (frame-live; rbp = rsp + 0x80 established in chunk c00).
constexpr std::ptrdiff_t kStack_674a3a0_c01_E80 = 0xE80;  // r14 item/pass owner
constexpr std::ptrdiff_t kStack_674a3a0_c01_E88 = 0xE88;  // rbx list end sentinel
constexpr std::ptrdiff_t kStack_674a3a0_c01_EB8 = 0xEB8;  // r15
constexpr std::ptrdiff_t kStack_674a3a0_c01_ED0 = 0xED0;  // edi alt flag
constexpr std::ptrdiff_t kStack_674a3a0_c01_C10 = 0xC10;  // material name pointer
constexpr std::ptrdiff_t kStack_674a3a0_c01_C18 = 0xC18;  // material name length
constexpr std::ptrdiff_t kStack_674a3a0_c01_BF0 = 0xBF0;  // flag byte
constexpr std::ptrdiff_t kStack_674a3a0_c01_B68 = 0xB68;  // material struct ptr
constexpr std::ptrdiff_t kStack_674a3a0_c01_DB0 = 0xDB0;  // record array base
constexpr std::ptrdiff_t kStack_674a3a0_c01_7E8 = 0x7E8;  // flag byte (final check)
constexpr std::ptrdiff_t kStack_674a3a0_c01_7C8 = 0x7C8;  // dword
constexpr std::ptrdiff_t kStack_674a3a0_c01_7C0 = 0x7C0;  // qword refcounted obj
constexpr std::ptrdiff_t kStack_674a3a0_c01_7A0 = 0x7A0;  // qword list end
constexpr std::ptrdiff_t kStack_674a3a0_c01_798 = 0x798;  // qword refcounted obj
constexpr std::ptrdiff_t kStack_674a3a0_c01_910 = 0x910;  // uniform block ptr
constexpr std::ptrdiff_t kStack_674a3a0_c01_918 = 0x918;  // table walk ptr
constexpr std::ptrdiff_t kStack_674a3a0_c01_EA0 = 0xEA0;  // TextureBind*
constexpr std::ptrdiff_t kStack_674a3a0_c01_EA8 = 0xEA8;  // TextureBind*
constexpr std::ptrdiff_t kStack_674a3a0_c01_E00 = 0xE00;  // saved xmm6 (16 bytes)
constexpr std::ptrdiff_t kStack_674a3a0_c01_AA8 = 0xAA8;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_AB0 = 0xAB0;  // byte
constexpr std::ptrdiff_t kStack_674a3a0_c01_AC0 = 0xAC0;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_AB8 = 0xAB8;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_AE0 = 0xAE0;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_AE8 = 0xAE8;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_AF0 = 0xAF0;  // dword
constexpr std::ptrdiff_t kStack_674a3a0_c01_AF4 = 0xAF4;  // dword
constexpr std::ptrdiff_t kStack_674a3a0_c01_AF8 = 0xAF8;  // dword
constexpr std::ptrdiff_t kStack_674a3a0_c01_AFE = 0xAFE;  // byte
constexpr std::ptrdiff_t kStack_674a3a0_c01_AFC = 0xAFC;  // word
constexpr std::ptrdiff_t kStack_674a3a0_c01_B00 = 0xB00;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_5F0 = 0x5F0;  // word/byte
constexpr std::ptrdiff_t kStack_674a3a0_c01_5F8 = 0x5F8;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_600 = 0x600;  // xmm/ptr
constexpr std::ptrdiff_t kStack_674a3a0_c01_608 = 0x608;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_610 = 0x610;  // xmm
constexpr std::ptrdiff_t kStack_674a3a0_c01_620 = 0x620;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_2E0 = 0x2E0;  // key buffer
constexpr std::ptrdiff_t kStack_674a3a0_c01_2E8 = 0x2E8;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_BA0 = 0xBA0;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_BAA = 0xBAA;  // word
constexpr std::ptrdiff_t kStack_674a3a0_c01_C20 = 0xC20;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_C68 = 0xC68;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_C70 = 0xC70;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_C78 = 0xC78;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_CD0 = 0xCD0;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_D28 = 0xD28;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_DA8 = 0xDA8;  // byte
constexpr std::ptrdiff_t kStack_674a3a0_c01_DB0 = 0xDB0;  // byte
constexpr std::ptrdiff_t kStack_674a3a0_c01_DB8 = 0xDB8;  // byte
constexpr std::ptrdiff_t kStack_674a3a0_c01_DC0 = 0xDC0;  // xmm
constexpr std::ptrdiff_t kStack_674a3a0_c01_DC8 = 0xDC8;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_DD0 = 0xDD0;  // xmm
constexpr std::ptrdiff_t kStack_674a3a0_c01_DE0 = 0xDE0;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_3F0 = 0x3F0;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_398 = 0x398;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_340 = 0x340;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_338 = 0x338;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_330 = 0x330;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_2E8_2 = 0x2E8; // qword (alias)
constexpr std::ptrdiff_t kStack_674a3a0_c01_478 = 0x478;  // byte
constexpr std::ptrdiff_t kStack_674a3a0_c01_700 = 0x700;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_6A8 = 0x6A8;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_650 = 0x650;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_648 = 0x648;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_640 = 0x640;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_5F8_2 = 0x5F8; // qword (alias)
constexpr std::ptrdiff_t kStack_674a3a0_c01_EC0 = 0xEC0;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_810 = 0x810;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_ED8 = 0xED8;  // byte
constexpr std::ptrdiff_t kStack_674a3a0_c01_EE0 = 0xEE0;  // byte
constexpr std::ptrdiff_t kStack_674a3a0_c01_890 = 0x890;  // draw record
constexpr std::ptrdiff_t kStack_674a3a0_c01_89C = 0x89C;  // word
constexpr std::ptrdiff_t kStack_674a3a0_c01_89E = 0x89E;  // byte
constexpr std::ptrdiff_t kStack_674a3a0_c01_898 = 0x898;  // dword
constexpr std::ptrdiff_t kStack_674a3a0_c01_89D = 0x89D;  // byte
constexpr std::ptrdiff_t kStack_674a3a0_c01_890_2 = 0x890; // dword (alias)
constexpr std::ptrdiff_t kStack_674a3a0_c01_608_2 = 0x608; // qword (alias)
constexpr std::ptrdiff_t kStack_674a3a0_c01_268 = 0x268;  // qword
constexpr std::ptrdiff_t kStack_674a3a0_c01_DF6 = 0xDF6;  // byte
constexpr std::ptrdiff_t kStack_674a3a0_c01_DF4 = 0xDF4;  // word

// Global data read in this chunk (absolute RVAs, 1.26.62.01).
constexpr std::uintptr_t kData_674a3a0_c01_F2BE628 = 0xF2BE628;   // "UI/Blit"
constexpr std::uintptr_t kData_674a3a0_c01_F2BE668 = 0xF2BE668;   // "UI/Base"
constexpr std::uintptr_t kData_674a3a0_c01_F2BE5E8 = 0xF2BE5E8;   // "UI/Sprite"
constexpr std::uintptr_t kData_674a3a0_c01_F2BE608 = 0xF2BE608;   // "UI/Sprite" (alt)
constexpr std::uintptr_t kData_674a3a0_c01_F2BE648 = 0xF2BE648;   // "UI/Fill"
constexpr std::uintptr_t kData_674a3a0_c01_F275E82 = 0xF275E82;   // 16-byte zero cmp
constexpr std::uintptr_t kData_674a3a0_c01_F275E90 = 0xF275E90;   // 16-byte zero cmp
constexpr std::uintptr_t kData_674a3a0_c01_129FA288 = 0x129FA288; // guard
constexpr std::uintptr_t kData_674a3a0_c01_129FA2B8 = 0x129FA2B8; // guard
constexpr std::uintptr_t kData_674a3a0_c01_129FA240 = 0x129FA240; // guard
constexpr std::uintptr_t kData_674a3a0_c01_129FA258 = 0x129FA258; // guard
constexpr std::uintptr_t kData_674a3a0_c01_129FA270 = 0x129FA270; // guard
constexpr std::uintptr_t kData_674a3a0_c01_129FA198 = 0x129FA198; // table base
constexpr std::uintptr_t kData_674a3a0_c01_129FA200 = 0x129FA200; // table base
constexpr std::uintptr_t kData_674a3a0_c01_129FA248 = 0x129FA248; // table base
constexpr std::uintptr_t kData_674a3a0_c01_129FA2A8 = 0x129FA2A8; // table base
constexpr std::uintptr_t kData_674a3a0_c01_129FA260 = 0x129FA260; // table base
constexpr std::uintptr_t kData_674a3a0_c01_129FA278 = 0x129FA278; // table base (UI/Blit)
constexpr std::uintptr_t kData_674a3a0_c01_129FA1D0 = 0x129FA1D0; // table walk base
constexpr std::uintptr_t kData_674a3a0_c01_129FA1E0 = 0x129FA1E0; // table walk base
constexpr std::uintptr_t kData_674a3a0_c01_129FA1F0 = 0x129FA1F0; // table walk base
constexpr std::uintptr_t kData_674a3a0_c01_129FA188 = 0x129FA188; // table walk base
constexpr std::uintptr_t kData_674a3a0_c01_129F8340 = 0x129F8340; // table walk base
constexpr std::uintptr_t kData_674a3a0_c01_129FB170 = 0x129FB170; // vtable-ish ptr
constexpr std::uintptr_t kData_674a3a0_c01_128767C8 = 0x128767C8; // TLS index
constexpr std::uintptr_t kData_674a3a0_c01_1233E1A8 = 0x1233E1A8; // global ptr
constexpr std::uintptr_t kData_674a3a0_c01_F2BE8D8 = 0xF2BE8D8;   // material name
constexpr std::uintptr_t kData_674a3a0_c01_F2BE8F8 = 0xF2BE8F8;   // material name
constexpr std::uintptr_t kData_674a3a0_c01_F2BE908 = 0xF2BE908;   // material name
constexpr std::uintptr_t kData_674a3a0_c01_129FA2A0 = 0x129FA2A0; // TLS guard
constexpr std::uintptr_t kData_674a3a0_c01_129FA290 = 0x129FA290; // table base (UI/Fill)
constexpr std::uintptr_t kData_674a3a0_c01_129FA178 = 0x129FA178; // table walk base
constexpr std::uintptr_t kData_674a3a0_c01_F99FFA0 = 0xF99FFA0;   // data slot -> sub_eea6040

// Callees in this chunk.
constexpr std::uintptr_t kCallee_674a3a0_c01_eea6040 = 0xEEA6040;  // vendor boundary (data slot 0xF99FFA0)
constexpr std::uintptr_t kCallee_674a3a0_c01_66b2310 = 0x66B2310;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_67d6d70 = 0x67D6D70;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_66a0760 = 0x66A0760;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_bcab880 = 0xBCAB880;  // lift, returns bool
constexpr std::uintptr_t kCallee_674a3a0_c01_675dd80 = 0x675DD80;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_7e6d0 = 0x7E6D0;      // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_bcac2b0 = 0xBCAC2B0;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_67bc2c0 = 0x67BC2C0;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_67ba750 = 0x67BA750;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_67bb680 = 0x67BB680;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_67bb9f0 = 0x67BB9F0;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_67bdb70 = 0x67BDB70;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_67beb70 = 0x67BEB70;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_67bd4b0 = 0x67BD4B0;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_5679db0 = 0x5679DB0;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_66a0ec0 = 0x66A0EC0;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_67b9c90 = 0x67B9C90;  // lift
constexpr std::uintptr_t kCallee_674a3a0_c01_9bc830 = 0x9BC830;    // boundary

// Branch targets leaving this chunk.
constexpr std::uintptr_t kBranch_674a3a0_c01_c016 = 0x674C016; // loop exit -> loc_674c016
constexpr std::uintptr_t kBranch_674a3a0_c01_c0e0 = 0x674C0E0; // cold tail
constexpr std::uintptr_t kBranch_674a3a0_c01_c0e8 = 0x674C0E8; // cold tail
constexpr std::uintptr_t kBranch_674a3a0_c01_ce28 = 0x674CE28; // sub_7e6d0 path
constexpr std::uintptr_t kBranch_674a3a0_c01_cda0 = 0x674CDA0; // outside
constexpr std::uintptr_t kBranch_674a3a0_c01_cda7 = 0x674CDA7; // outside
constexpr std::uintptr_t kBranch_674a3a0_c01_cdb3 = 0x674CDB3; // outside
constexpr std::uintptr_t kBranch_674a3a0_c01_c52c = 0x674C52C; // outside
constexpr std::uintptr_t kBranch_674a3a0_c01_cc21 = 0x674CC21; // epilogue check
constexpr std::uintptr_t kBranch_674a3a0_c01_ce34 = 0x674CE34; // epilogue (chunk c02 tail)
constexpr std::uintptr_t kBranch_674a3a0_c01_e3c0 = 0x674E3C0; // TLS guard cold
constexpr std::uintptr_t kBranch_674a3a0_c01_e43d = 0x674E43D; // TLS guard cold
constexpr std::uintptr_t kBranch_674a3a0_c01_e4a5 = 0x674E4A5; // TLS guard cold
constexpr std::uintptr_t kBranch_674a3a0_c01_e5b6 = 0x674E5B6; // TLS guard cold
constexpr std::uintptr_t kBranch_674a3a0_c01_e694 = 0x674E694; // TLS guard cold
constexpr std::uintptr_t kBranch_674a3a0_c01_e707 = 0x674E707; // TLS guard cold
constexpr std::uintptr_t kBranch_674a3a0_c01_ccf2 = 0x674CCF2; // TLS guard cold
constexpr std::uintptr_t kBranch_674a3a0_c01_b411 = 0x674B411; // earlier phase
constexpr std::uintptr_t kBranch_674a3a0_c01_b77a = 0x674B77A; // earlier phase
constexpr std::uintptr_t kBranch_674a3a0_c01_b8a8 = 0x674B8A8; // earlier phase
constexpr std::uintptr_t kBranch_674a3a0_c01_a4c3 = 0x674A4C3; // earlier phase
constexpr std::uintptr_t kBranch_674a3a0_c01_a547 = 0x674A547; // earlier phase
constexpr std::uintptr_t kBranch_674a3a0_c01_a56c = 0x674A56C; // earlier phase
constexpr std::uintptr_t kBranch_674a3a0_c01_a60c = 0x674A60C; // earlier phase
constexpr std::uintptr_t kBranch_674a3a0_c01_a6a3 = 0x674A6A3; // earlier phase
constexpr std::uintptr_t kBranch_674a3a0_c01_a6d1 = 0x674A6D1; // earlier phase
constexpr std::uintptr_t kBranch_674a3a0_c01_a704 = 0x674A704; // earlier phase

// sub_eea6040 (class vendor, docs/data/native_boundary.tsv line 506) is a `jmp rax`
// thunk reached through data slot 0xF99FFA0. The original loads RAX = vtable slot,
// RCX = object, RDX = context, then `call qword ptr [0xF99FFA0]`. Lifted code invokes
// the same vtable slot directly with the same arguments (virtual slot 0 or slot 1).
static inline void vtableCallSlot0(void* obj, void* context) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*, void*)>(vt[0])(obj, context);
}
static inline void vtableCallSlot1(void* obj, void* context) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*, void*)>(vt[1])(obj, context);
}

// Lift callees called directly in this chunk (forward-declared; lifted by their own units).
std::uintptr_t sub_66b2310(std::uintptr_t a0);
std::uintptr_t sub_67d6d70(std::uintptr_t a0);
std::uintptr_t sub_66a0760(std::uintptr_t a0);
std::uintptr_t sub_bcab880(std::uintptr_t a0);
std::uintptr_t sub_675dd80(std::uintptr_t a0);
void* sub_7e6d0(void* a0);
std::uintptr_t sub_bcac2b0(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2);
std::uintptr_t sub_67bc2c0(std::uintptr_t a0);
std::uintptr_t sub_67ba750(std::uintptr_t a0, std::uintptr_t a1);
std::uintptr_t sub_67bb680(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3, std::uintptr_t a4, std::uintptr_t a5, std::uintptr_t a6);
std::uintptr_t sub_67bb9f0(std::uintptr_t a0);
std::uintptr_t sub_67bdb70(std::uintptr_t a0);
std::uintptr_t sub_67beb70(std::uintptr_t a0);
std::uintptr_t sub_67bd4b0(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2);
std::uintptr_t sub_5679db0(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2);
std::uintptr_t sub_66a0ec0(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2);
std::uintptr_t sub_67b9c90(std::uintptr_t a0);
std::uintptr_t sub_9bc830(std::uint32_t a0);

// Step c01 of the assembled sub_674a3a0. Entry state lives in ChunkState_674a3a0_c01.
// Control exits through kBranch_* targets; the assembled dispatcher continues there.
static inline void sub_674a3a0_chunk_c01_step(ChunkState_674a3a0_c01& s);

} // namespace framebuilder
} // namespace native
