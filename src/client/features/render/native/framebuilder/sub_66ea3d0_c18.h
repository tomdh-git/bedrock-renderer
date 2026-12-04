#pragma once
// Layout constants for sub_66ea3d0 "terrain/chunk draw builder" (framebuilder), range [0x66ea3d0, 0x66f9800), size 0xF430.
// Chunk 19/22: 0x66f6e36..0x66f7c00 (0xDCA bytes) -- the normal phase-7 exit, the four cold static-initialiser
// entry blocks that jump back into the main flow, and the first part of the lazily built uniform-name table.
// See docs/functions/66ea3d0.md section 'Chunk state (c18)'.
//
// Entry points of this chunk (the driver dispatches on these RVAs, the step functions return the successor RVA):
//   0x66f6e36  normal fall-through from chunk c17: phase-7 exit
//   0x66f6f24  cold init-failure block (jumped to from the main-flow throw helper)
//   0x66f6f53  cold thread-safe static 0x128CC420 (_Thrd_id storage)
//   0x66f6fbc  cold thread-safe static 0x129F96D0 + material-name table build
//   0x66f7706  cold thread-safe static 0x129F9918 + "RenderChunk" / "RenderChunkPrepass" table build
//
// The last instruction that starts inside this chunk is 0x66f7bfe `mov [rbp+0xAF8],r12`; the chunk boundary
// 0x66f7c00 falls inside that 7-byte instruction, so the step executes the whole store and returns 0x66F7C05.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Stack frame (rbp = rsp+0x80 after the 0x1808-byte prologue).
constexpr uintptr_t kFrame_66ea3d0_c18_materialResult = 0x12D8; // 0x66f6e3b  mov r14,[rbp+0x12D8]
constexpr uintptr_t kFrame_66ea3d0_c18_registryStamp  = 0xD20;  // 0x66f6e74  cmp byte ptr [rbp+0xD20],1
constexpr uintptr_t kFrame_66ea3d0_c18_savedD08       = 0xD08;  // 0x66f6e7d  mov rsi,[rbp+0xD08] (ctx+0x48)
constexpr uintptr_t kFrame_66ea3d0_c18_savedD10       = 0xD10;  // 0x66f6e84  mov rdi,[rbp+0xD10] (ctx+0x30)
constexpr uintptr_t kFrame_66ea3d0_c18_savedD18       = 0xD18;  // 0x66f6e8b  mov rcx,[rbp+0xD18] (ctx+0x40)
constexpr uintptr_t kFrame_66ea3d0_c18_builder        = 0x16A0; // 0x66f76fa  mov r12,[rbp+0x16C0] / builder slot
constexpr uintptr_t kFrame_66ea3d0_c18_ctx            = 0x16A8; // per-frame context
constexpr uintptr_t kFrame_66ea3d0_c18_desc           = 0x16C0; // 0x66f76fa  mov r12,[rbp+0x16C0]
constexpr uintptr_t kFrame_66ea3d0_c18_xmmSpillBase   = 0x16E0; // xmm6..xmm15, 10 x 16 bytes

// Scratch / string slots used by the material-name table build.
constexpr uintptr_t kFrame_66ea3d0_c18_scratch1440    = 0x1440; // 0x66f6fd5  mov dword ptr [rbp+0x1440],0
constexpr uintptr_t kFrame_66ea3d0_c18_stringF70      = 0xF70;
constexpr uintptr_t kFrame_66ea3d0_c18_stringFB0      = 0xFB0;
constexpr uintptr_t kFrame_66ea3d0_c18_stringFF0      = 0xFF0;
constexpr uintptr_t kFrame_66ea3d0_c18_string1030     = 0x1030;
constexpr uintptr_t kFrame_66ea3d0_c18_string1130     = 0x1130;
constexpr uintptr_t kFrame_66ea3d0_c18_stringD28      = 0xD28;
constexpr uintptr_t kFrame_66ea3d0_c18_stringD68      = 0xD68;
constexpr uintptr_t kFrame_66ea3d0_c18_stringE10      = 0xE10;
constexpr uintptr_t kFrame_66ea3d0_c18_stringEA8      = 0xEA8;
constexpr uintptr_t kFrame_66ea3d0_c18_stringEE8      = 0xEE8;
constexpr uintptr_t kFrame_66ea3d0_c18_stringC78      = 0xC78;
constexpr uintptr_t kFrame_66ea3d0_c18_stringCB8      = 0xCB8;
constexpr uintptr_t kFrame_66ea3d0_c18_stringCF8      = 0xCF8;
constexpr uintptr_t kFrame_66ea3d0_c18_string12E0     = 0x12E0;
constexpr uintptr_t kFrame_66ea3d0_c18_string1320     = 0x1320;
constexpr uintptr_t kFrame_66ea3d0_c18_string1360     = 0x1360;
constexpr uintptr_t kFrame_66ea3d0_c18_string1390     = 0x1390;
constexpr uintptr_t kFrame_66ea3d0_c18_string13D0     = 0x13D0;
constexpr uintptr_t kFrame_66ea3d0_c18_string1410     = 0x1410;
constexpr uintptr_t kFrame_66ea3d0_c18_string1440     = 0x1440;
constexpr uintptr_t kFrame_66ea3d0_c18_string1480     = 0x1480;
constexpr uintptr_t kFrame_66ea3d0_c18_string1500     = 0x1500;
constexpr uintptr_t kFrame_66ea3d0_c18_string11B0     = 0x11B0;

// "Seasons" / "On" records and their pair slots.
constexpr uintptr_t kFrame_66ea3d0_c18_recordDB8      = 0xDB8;
constexpr uintptr_t kFrame_66ea3d0_c18_recordDB8Tail  = 0xDF8; // recordDB8 + 0x40
constexpr uintptr_t kFrame_66ea3d0_c18_record1170     = 0x1170;
constexpr uintptr_t kFrame_66ea3d0_c18_record1170Tail = 0x11B0;
constexpr uintptr_t kFrame_66ea3d0_c18_recordF28      = 0xF28;
constexpr uintptr_t kFrame_66ea3d0_c18_recordF28Tail  = 0xF68;
constexpr uintptr_t kFrame_66ea3d0_c18_record14C0     = 0x14C0;
constexpr uintptr_t kFrame_66ea3d0_c18_record14C0Tail = 0x1500;

constexpr uintptr_t kFrame_66ea3d0_c18_pair938        = 0x938;
constexpr uintptr_t kFrame_66ea3d0_c18_pair948        = 0x948;
constexpr uintptr_t kFrame_66ea3d0_c18_pair958        = 0x958;
constexpr uintptr_t kFrame_66ea3d0_c18_pair968        = 0x968;
constexpr uintptr_t kFrame_66ea3d0_c18_pair978        = 0x978;
constexpr uintptr_t kFrame_66ea3d0_c18_pair988        = 0x988;
constexpr uintptr_t kFrame_66ea3d0_c18_pair998        = 0x998;
constexpr uintptr_t kFrame_66ea3d0_c18_pair9A8        = 0x9A8;
constexpr uintptr_t kFrame_66ea3d0_c18_pair9B8        = 0x9B8;
constexpr uintptr_t kFrame_66ea3d0_c18_pair9C8        = 0x9C8;
constexpr uintptr_t kFrame_66ea3d0_c18_pair9D8        = 0x9D8;

constexpr uintptr_t kFrame_66ea3d0_c18_nameSlotE50    = 0xE50;
constexpr uintptr_t kFrame_66ea3d0_c18_nameSlotE58    = 0xE58;
constexpr uintptr_t kFrame_66ea3d0_c18_nameSlotE60    = 0xE60;
constexpr uintptr_t kFrame_66ea3d0_c18_nameSlotE68    = 0xE68;
constexpr uintptr_t kFrame_66ea3d0_c18_nameSlotE70    = 0xE70;
constexpr uintptr_t kFrame_66ea3d0_c18_nameSlotE78    = 0xE78;
constexpr uintptr_t kFrame_66ea3d0_c18_nameSlotE80    = 0xE80;
constexpr uintptr_t kFrame_66ea3d0_c18_nameSlotE88    = 0xE88;
constexpr uintptr_t kFrame_66ea3d0_c18_nameSlotE90    = 0xE90;
constexpr uintptr_t kFrame_66ea3d0_c18_nameSlotE98    = 0xE98;
constexpr uintptr_t kFrame_66ea3d0_c18_nameSlotEA0    = 0xEA0;

constexpr uintptr_t kFrame_66ea3d0_c18_ptrDA0         = 0xDA0;
constexpr uintptr_t kFrame_66ea3d0_c18_ptrD98         = 0xD98;
constexpr uintptr_t kFrame_66ea3d0_c18_ptrD90         = 0xD90;
constexpr uintptr_t kFrame_66ea3d0_c18_ptrD88         = 0xD88;
constexpr uintptr_t kFrame_66ea3d0_c18_ptrD80         = 0xD80;

// Global slots touched by this chunk.
constexpr uintptr_t kGlobal_66ea3d0_c18_tlsIndex      = 0x128767C8; // 0x66f6f24  mov ecx,[0x128767C8]
constexpr uintptr_t kGlobal_66ea3d0_c18_failureCtx    = 0x3B4570;   // 0x66f6f3e  lea rcx,[0x3B4570]
constexpr uintptr_t kGlobal_66ea3d0_c18_guard128CC420 = 0x128CC420; // 0x66f6f53  lea rcx,[0x128CC420]
constexpr uintptr_t kGlobal_66ea3d0_c18_value128CC3D0 = 0x128CC3D0; // 0x66f6f6c  mov dword ptr [0x128CC3D0],0
constexpr uintptr_t kGlobal_66ea3d0_c18_zero128CC3D8  = 0x128CC3D8; // 0x66f6f79  movups [0x128CC3D8],xmm0
constexpr uintptr_t kGlobal_66ea3d0_c18_zero128CC3E8  = 0x128CC3E8;
constexpr uintptr_t kGlobal_66ea3d0_c18_zero128CC3F8  = 0x128CC3F8;
constexpr uintptr_t kGlobal_66ea3d0_c18_zero128CC408  = 0x128CC408;
constexpr uintptr_t kGlobal_66ea3d0_c18_zero128CC418  = 0x128CC418;
constexpr uintptr_t kGlobal_66ea3d0_c18_guard129F96D0 = 0x129F96D0; // 0x66f6fbc  lea rcx,[0x129F96D0]
constexpr uintptr_t kGlobal_66ea3d0_c18_guard129F9918 = 0x129F9918; // 0x66f7706  lea rcx,[0x129F9918]
constexpr uintptr_t kGlobal_66ea3d0_c18_nameTableBase = 0x129F93D0; // 0x66f6fdf  lea rcx,[0x129F93D0]
constexpr uintptr_t kGlobal_66ea3d0_c18_nameTableEnd  = 0x129F96D0;
constexpr uintptr_t kGlobal_66ea3d0_c18_vtable670B300 = 0x670B300;  // 0x66f76e2  lea rcx,[0x670B300]

// Name-table keys and string literals (read-only data in the exe image).
constexpr uintptr_t kGlobal_66ea3d0_c18_nameEntry[12] = {
    0x129F93D0, 0x129F9410, 0x129F9450, 0x129F9490, 0x129F94D0, 0x129F9510,
    0x129F9550, 0x129F9590, 0x129F95D0, 0x129F9610, 0x129F9650, 0x129F9690};
constexpr uintptr_t kGlobal_66ea3d0_c18_renderChunkKey[12] = {
    0x129F96D8, 0x129F96E8, 0x129F96F8, 0x129F9708, 0x129F9718, 0x129F9728,
    0x129F9738, 0x129F9748, 0x129F9758, 0x129F9768, 0x129F9778, 0x129F9788};
constexpr uintptr_t kGlobal_66ea3d0_c18_prepassKey[6] = {
    0x129F9798, 0x129F97A8, 0x129F97B8, 0x129F97C8, 0x129F97D8, 0x129F97E8};
constexpr uintptr_t kGlobal_66ea3d0_c18_seasonsText    = 0xF54D038; // "Seas" + "sons" -> "Seasons"
constexpr uintptr_t kGlobal_66ea3d0_c18_seasonsOn      = 0xF54D03B;
constexpr uintptr_t kGlobal_66ea3d0_c18_ditheringText  = 0xF5B4A66; // "Dithering"
constexpr uintptr_t kGlobal_66ea3d0_c18_ditheringTag   = 0xF598D3A;
constexpr uintptr_t kGlobal_66ea3d0_c18_pointLightText = 0xF5B7E07; // "PointLightShading"
constexpr uintptr_t kGlobal_66ea3d0_c18_renderChunkName = 0xF5A7AB5; // "RenderChunk", length 0xB
constexpr uintptr_t kGlobal_66ea3d0_c18_prepassName    = 0xF549126; // "RenderChunkPrepass", length 0x12

// Next-address constants (successors in other chunks, or 0 for the assembled function's ret).
constexpr uintptr_t kNext_66ea3d0_c18_return          = 0;         // 0x66f6f23  ret
constexpr uintptr_t kNext_66ea3d0_c18_afterFailure    = 0x66EA4C8; // 0x66f6f4e  jmp 0x66EA4C8
constexpr uintptr_t kNext_66ea3d0_c18_after128CC420   = 0x66EA4A3; // 0x66f6fb7  jmp 0x66EA4A3
constexpr uintptr_t kNext_66ea3d0_c18_afterNameTable  = 0x66EA751; // 0x66f7701  jmp 0x66EA751
constexpr uintptr_t kNext_66ea3d0_c18_after129F9918   = 0x66F7C05; // store at 0x66f7bfe spans the chunk end

// One 16-byte xmm image, used only to model the epilogue's movaps reloads.
struct Xmm128_66ea3d0_c18 {
    uint64_t lo;
    uint64_t hi;
};

// Live state of chunk 19/22, passed in and out of the step functions.
// In:  rbp = frame base, rcx = scratch pointer for the free at 0x66f6e36,
//      r12/r13/rbx/r14/r15/rsi = registers live from c17, rax = error code for the cold failure block.
// Out: r12 = reloaded desc for the name-table continuation, rax = preserved error code,
//      xmm[0..9] = the ten saved xmm registers read back by the epilogue.
struct ChunkState_66ea3d0_c18 {
    uintptr_t rbp;                      // +0x00
    uintptr_t r12;                      // +0x08
    uintptr_t r13;                      // +0x10
    uintptr_t rbx;                      // +0x18
    uintptr_t r14;                      // +0x20
    uintptr_t r15;                      // +0x28
    uintptr_t rsi;                      // +0x30
    uintptr_t rdi;                      // +0x38
    uintptr_t rax;                      // +0x40
    uintptr_t rcx;                      // +0x48
    uintptr_t rdx;                      // +0x50
    Xmm128_66ea3d0_c18 xmm[10];         // +0x58 .. +0xF8
};

static_assert(sizeof(ChunkState_66ea3d0_c18) == 0xF8, "ChunkState_66ea3d0_c18 size mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c18, rbp) == 0x00, "ChunkState_66ea3d0_c18 rbp offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c18, r12) == 0x08, "ChunkState_66ea3d0_c18 r12 offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c18, rax) == 0x40, "ChunkState_66ea3d0_c18 rax offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c18, rcx) == 0x48, "ChunkState_66ea3d0_c18 rcx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c18, rdx) == 0x50, "ChunkState_66ea3d0_c18 rdx offset mismatch");
static_assert(offsetof(ChunkState_66ea3d0_c18, xmm) == 0x58, "ChunkState_66ea3d0_c18 xmm offset mismatch");
static_assert(kFrame_66ea3d0_c18_recordDB8Tail - kFrame_66ea3d0_c18_recordDB8 == 0x40, "record tail spacing mismatch");
static_assert(kFrame_66ea3d0_c18_record1170Tail - kFrame_66ea3d0_c18_record1170 == 0x40, "record 0x1170 tail spacing mismatch");
static_assert(kFrame_66ea3d0_c18_recordF28Tail - kFrame_66ea3d0_c18_recordF28 == 0x40, "record 0xF28 tail spacing mismatch");
static_assert(kFrame_66ea3d0_c18_record14C0Tail - kFrame_66ea3d0_c18_record14C0 == 0x40, "record 0x14C0 tail spacing mismatch");
static_assert(kGlobal_66ea3d0_c18_nameTableEnd - kGlobal_66ea3d0_c18_nameTableBase == 0x300, "name table span mismatch");

// Step functions of chunk 19/22. Each executes its basic block and returns the successor RVA.
static inline uintptr_t sub_66ea3d0_c18_exit(ChunkState_66ea3d0_c18& s);             // 0x66f6e36..0x66f6f23 -> 0
static inline uintptr_t sub_66ea3d0_c18_init_fail(ChunkState_66ea3d0_c18& s);        // 0x66f6f24..0x66f6f4e -> 0x66EA4C8
static inline uintptr_t sub_66ea3d0_c18_static_128cc420(ChunkState_66ea3d0_c18& s);  // 0x66f6f53..0x66f6fb7 -> 0x66EA4A3
static inline uintptr_t sub_66ea3d0_c18_static_129f96d0(ChunkState_66ea3d0_c18& s);  // 0x66f6fbc..0x66f7701 -> 0x66EA751
static inline uintptr_t sub_66ea3d0_c18_static_129f9918(ChunkState_66ea3d0_c18& s);  // 0x66f7706..0x66f7bfe -> 0x66F7C05

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_66ea3d0 (x64 Microsoft ABI: rcx=builder, rdx=ctx, r8=desc, void return).
namespace native {
void sub_66ea3d0(void* builder, void* ctx, void* desc);
}
