#pragma once
// Layout constants for sub_55f1450 "VV frame-graph builder (giant)" (frame-graph),
// range [0x55f1450, 0x563f594), size 0x4e144.
// Chunk 52/54: range [0x563c698, 0x563de8d).
// Frame: prologue 0x55f1450 pushes rbp,r15,r14,r13,r12,rsi,rdi,rbx, mov eax,0x3398,
// call 0xE9E7970, sub rsp,rax, lea rbp,[rsp+0x80]; saved xmm6..xmm15 at
// [rbp+0x3270..0x3300]; arg0 (this) at [rbp+0x3140], arg1 at [rbp+0x3260],
// arg2 object at [rbp+0x3238], arg3 at [rbp+0x22F0].
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Chunk extent (docs/data/native_chunks/55f1450.tsv row 52).
constexpr uintptr_t kChunk_55f1450_c51_lo = 0x563C698;
constexpr uintptr_t kChunk_55f1450_c51_hi = 0x563DE8D;
constexpr uintptr_t kChunk_55f1450_c51_size = kChunk_55f1450_c51_hi - kChunk_55f1450_c51_lo;
static_assert(kChunk_55f1450_c51_size == 0x17F5, "sub_55f1450_c51: chunk size");
static_assert(kChunk_55f1450_c51_lo == 0x563C698, "sub_55f1450_c51: chunk base");
static_assert(kChunk_55f1450_c51_hi == 0x563DE8D, "sub_55f1450_c51: chunk end");

// Stack slots referenced by this chunk (rbp-relative).
constexpr uint64_t kOff_55f1450_str_27A0    = 0x27A0;  // [rbp+0x27A0] std::string (hash input)
constexpr uint64_t kOff_55f1450_str_27A0_len = 0x27B0;  // [rbp+0x27B0] string length
constexpr uint64_t kOff_55f1450_str_27A0_cap = 0x27B8;  // [rbp+0x27B8] string capacity
constexpr uint64_t kOff_55f1450_str_2EF0    = 0x2EF0;  // [rbp+0x2EF0] std::string (hash input)
constexpr uint64_t kOff_55f1450_str_2EF0_len = 0x2F00;  // [rbp+0x2F00] string length
constexpr uint64_t kOff_55f1450_str_2EF0_cap = 0x2F08;  // [rbp+0x2F08] string capacity
constexpr uint64_t kOff_55f1450_str_2C00    = 0x2C00;  // [rbp+0x2C00] std::string (hash input)
constexpr uint64_t kOff_55f1450_str_2C00_len = 0x2C10;  // [rbp+0x2C10] string length
constexpr uint64_t kOff_55f1450_str_2C00_cap = 0x2C18;  // [rbp+0x2C18] string capacity
constexpr uint64_t kOff_55f1450_span_FC0    = 0xFC0;   // [rbp+0xFC0] span data (movdqa xmm15)
constexpr uint64_t kOff_55f1450_span_FD0    = 0xFD0;   // [rbp+0xFD0] span data (movdqa xmm15)
constexpr uint64_t kOff_55f1450_span_FE0    = 0xFE0;   // [rbp+0xFE0] span data (movdqa xmm15)
constexpr uint64_t kOff_55f1450_span_FF0    = 0xFF0;   // [rbp+0xFF0] span data (movdqa xmm15)
constexpr uint64_t kOff_55f1450_span_1000   = 0x1000;  // [rbp+0x1000] span data (movdqa xmm15)
constexpr uint64_t kOff_55f1450_span_1010   = 0x1010;  // [rbp+0x1010] span data (movdqa xmm15)
constexpr uint64_t kOff_55f1450_desc_1260   = 0x1260;  // [rbp+0x1260] {ptr,len} record
constexpr uint64_t kOff_55f1450_desc_1270   = 0x1270;  // [rbp+0x1270] {ptr,len} record
constexpr uint64_t kOff_55f1450_desc_1280   = 0x1280;  // [rbp+0x1280] {ptr,len} record
constexpr uint64_t kOff_55f1450_desc_1290   = 0x1290;  // [rbp+0x1290] {ptr,len} record
constexpr uint64_t kOff_55f1450_desc_12B0   = 0x12B0;  // [rbp+0x12B0] {ptr,len} record
constexpr uint64_t kOff_55f1450_desc_12D0   = 0x12D0;  // [rbp+0x12D0] {ptr,len} record
constexpr uint64_t kOff_55f1450_xmm15_save  = 0x3300;  // [rbp+0x3300] saved xmm15

static_assert(kFrame_55f1450_size == 0x3398, "sub_55f1450_c51: frame size");
static_assert(kFrame_55f1450_rbp_rsp_off == 0x80, "sub_55f1450_c51: rbp = rsp + 0x80");
static_assert(kOff_55f1450_str_27A0 == 0x27A0, "sub_55f1450_c51: string 27A0 slot");
static_assert(kOff_55f1450_str_27A0_len == 0x27B0, "sub_55f1450_c51: string 27A0 length");
static_assert(kOff_55f1450_str_27A0_cap == 0x27B8, "sub_55f1450_c51: string 27A0 capacity");
static_assert(kOff_55f1450_str_2EF0 == 0x2EF0, "sub_55f1450_c51: string 2EF0 slot");
static_assert(kOff_55f1450_str_2EF0_len == 0x2F00, "sub_55f1450_c51: string 2EF0 length");
static_assert(kOff_55f1450_str_2EF0_cap == 0x2F08, "sub_55f1450_c51: string 2EF0 capacity");
static_assert(kOff_55f1450_str_2C00 == 0x2C00, "sub_55f1450_c51: string 2C00 slot");
static_assert(kOff_55f1450_str_2C00_len == 0x2C10, "sub_55f1450_c51: string 2C00 length");
static_assert(kOff_55f1450_str_2C00_cap == 0x2C18, "sub_55f1450_c51: string 2C00 capacity");
static_assert(kOff_55f1450_span_FC0 == 0xFC0, "sub_55f1450_c51: span FC0 slot");
static_assert(kOff_55f1450_span_FD0 == 0xFD0, "sub_55f1450_c51: span FD0 slot");
static_assert(kOff_55f1450_span_FE0 == 0xFE0, "sub_55f1450_c51: span FE0 slot");
static_assert(kOff_55f1450_span_FF0 == 0xFF0, "sub_55f1450_c51: span FF0 slot");
static_assert(kOff_55f1450_span_1000 == 0x1000, "sub_55f1450_c51: span 1000 slot");
static_assert(kOff_55f1450_span_1010 == 0x1010, "sub_55f1450_c51: span 1010 slot");
static_assert(kOff_55f1450_desc_1260 == 0x1260, "sub_55f1450_c51: descriptor 1260 slot");
static_assert(kOff_55f1450_desc_1270 == 0x1270, "sub_55f1450_c51: descriptor 1270 slot");
static_assert(kOff_55f1450_desc_1280 == 0x1280, "sub_55f1450_c51: descriptor 1280 slot");
static_assert(kOff_55f1450_desc_1290 == 0x1290, "sub_55f1450_c51: descriptor 1290 slot");
static_assert(kOff_55f1450_desc_12B0 == 0x12B0, "sub_55f1450_c51: descriptor 12B0 slot");
static_assert(kOff_55f1450_desc_12D0 == 0x12D0, "sub_55f1450_c51: descriptor 12D0 slot");
static_assert(kOff_55f1450_xmm15_save == 0x3300, "sub_55f1450_c51: xmm15 save slot");

// Data slots written by this chunk. Each is the {guard, hash} pair of a
// function-local static name table. The guard dwords are initialised through
// 0xE938CB0 / 0xE935740 / 0xE938D70; the remaining addresses receive the
// FNV-1a key.
constexpr uintptr_t kRva_55f1450_guard_str1    = 0x129C9C38;
constexpr uintptr_t kRva_55f1450_guard_str2    = 0x129C9C48;
constexpr uintptr_t kRva_55f1450_guard_str3    = 0x129C9C58;
constexpr uintptr_t kRva_55f1450_guard_str4    = 0x129C9C60;
constexpr uintptr_t kRva_55f1450_guard_str5    = 0x129C9C78;
constexpr uintptr_t kRva_55f1450_guard_str6    = 0x129C9C80;
constexpr uintptr_t kRva_55f1450_guard_str7    = 0x129C9C88;
constexpr uintptr_t kRva_55f1450_guard_str8    = 0x129C9C90;
constexpr uintptr_t kRva_55f1450_guard_str9    = 0x129C9C98;
constexpr uintptr_t kRva_55f1450_guard_str10   = 0x129C9CA0;
constexpr uintptr_t kRva_55f1450_guard_str11   = 0x129C9CB8;
constexpr uintptr_t kRva_55f1450_guard_str12   = 0x129C9CC0;
constexpr uintptr_t kRva_55f1450_guard_str13   = 0x129C9CC8;
constexpr uintptr_t kRva_55f1450_guard_str14   = 0x129C9CD0;
constexpr uintptr_t kRva_55f1450_guard_str15   = 0x129C9CD8;
constexpr uintptr_t kRva_55f1450_guard_str16   = 0x129C9CE0;
constexpr uintptr_t kRva_55f1450_guard_str17   = 0x129C9CE8;
constexpr uintptr_t kRva_55f1450_guard_str18   = 0x129C9CF0;
constexpr uintptr_t kRva_55f1450_guard_str19   = 0x129C9CF8;
constexpr uintptr_t kRva_55f1450_guard_str20   = 0x129C9D00;
constexpr uintptr_t kRva_55f1450_guard_str21   = 0x129C9D08;
constexpr uintptr_t kRva_55f1450_guard_str22   = 0x129C9D10;
constexpr uintptr_t kRva_55f1450_guard_str23   = 0x129C9D18;
constexpr uintptr_t kRva_55f1450_guard_str24   = 0x129C9D20;
constexpr uintptr_t kRva_55f1450_guard_str25   = 0x129C9D28;
constexpr uintptr_t kRva_55f1450_guard_str26   = 0x129C9D38;
constexpr uintptr_t kRva_55f1450_guard_str27   = 0x129C9D40;
constexpr uintptr_t kRva_55f1450_guard_str28   = 0x129C9D48;
constexpr uintptr_t kRva_55f1450_guard_str29   = 0x129C9D50;
constexpr uintptr_t kRva_55f1450_guard_str30   = 0x129C9D58;
constexpr uintptr_t kRva_55f1450_guard_str31   = 0x129C9D60;
constexpr uintptr_t kRva_55f1450_guard_str32   = 0x129C9D68;
constexpr uintptr_t kRva_55f1450_guard_str33   = 0x129C9D70;
constexpr uintptr_t kRva_55f1450_guard_str34   = 0x129C9D78;
constexpr uintptr_t kRva_55f1450_guard_str35   = 0x129C9D80;
constexpr uintptr_t kRva_55f1450_guard_str36   = 0x129C9D88;
constexpr uintptr_t kRva_55f1450_guard_str37   = 0x129C9D90;
constexpr uintptr_t kRva_55f1450_guard_str38   = 0x129C9DA0;
constexpr uintptr_t kRva_55f1450_guard_str39   = 0x129C9DB0;
constexpr uintptr_t kRva_55f1450_guard_str40   = 0x129C9DB8;
constexpr uintptr_t kRva_55f1450_guard_str41   = 0x129C9DC8;
constexpr uintptr_t kRva_55f1450_guard_str42   = 0x129C9DD0;
constexpr uintptr_t kRva_55f1450_guard_str43   = 0x129C9DE0;
constexpr uintptr_t kRva_55f1450_guard_str44   = 0x129C9DE8;
constexpr uintptr_t kRva_55f1450_guard_str45   = 0x129C9DF8;
constexpr uintptr_t kRva_55f1450_guard_str46   = 0x129C9E00;
constexpr uintptr_t kRva_55f1450_guard_str47   = 0x129C9E08;
constexpr uintptr_t kRva_55f1450_guard_str48   = 0x129C9E10;
constexpr uintptr_t kRva_55f1450_guard_str49   = 0x129C9E20;
constexpr uintptr_t kRva_55f1450_guard_str50   = 0x129C9E28;
constexpr uintptr_t kRva_55f1450_guard_str51   = 0x129C9E30;
constexpr uintptr_t kRva_55f1450_guard_str52   = 0x129C9E38;
constexpr uintptr_t kRva_55f1450_guard_str53   = 0x129C9E48;
constexpr uintptr_t kRva_55f1450_guard_str54   = 0x129C9E50;
constexpr uintptr_t kRva_55f1450_guard_str55   = 0x129C9E60;
constexpr uintptr_t kRva_55f1450_guard_str56   = 0x129C9E68;
constexpr uintptr_t kRva_55f1450_guard_str57   = 0x129C9E70;
constexpr uintptr_t kRva_55f1450_guard_str58   = 0x129C9E78;
constexpr uintptr_t kRva_55f1450_guard_str59   = 0x129C9E80;
constexpr uintptr_t kRva_55f1450_guard_str60   = 0x129C9E88;
constexpr uintptr_t kRva_55f1450_guard_str61   = 0x129C9E90;
constexpr uintptr_t kRva_55f1450_guard_str62   = 0x129CA3D0;
constexpr uintptr_t kRva_55f1450_guard_str63   = 0x129CA3D8;
constexpr uintptr_t kRva_55f1450_hash_base     = 0x129C9858;
constexpr uintptr_t kRva_55f1450_hash_last     = 0x129CA050;

static_assert(kRva_55f1450_guard_str1 == 0x129C9C38, "sub_55f1450_c51: string guard 1 RVA");
static_assert(kRva_55f1450_hash_base == 0x129C9858, "sub_55f1450_c51: first hash slot RVA");
static_assert(kRva_55f1450_hash_last == 0x129CA050, "sub_55f1450_c51: last hash slot RVA");

// Chunk state passed to the step function of chunk 52/54
// (range 0x563c698..0x563de8d). Live-in registers: rbx, rbp, rdi, rsi, r12,
// r13, r14, r15 (callee-saved); rax, rcx, rdx, r8, r9, r10, r11 are
// scratch/live values. The chunk dereferences the frame only through `rbp`.
// Every block exits into a sibling chunk, so the step records the destination
// RVA in `resume` and sets `finished = 2`; chunk 53's dispatcher picks it up.
struct alignas(8) ChunkState_55f1450_c51 {
    uintptr_t rbx;      // +0x00
    uintptr_t rbp;      // +0x08
    uintptr_t rdi;      // +0x10
    uintptr_t rsi;      // +0x18
    uintptr_t r12;      // +0x20
    uintptr_t r13;      // +0x28
    uintptr_t r14;      // +0x30
    uintptr_t r15;      // +0x38
    uintptr_t rax;      // +0x40
    uintptr_t rcx;      // +0x48
    uintptr_t rdx;      // +0x50
    uintptr_t r8;       // +0x58
    uintptr_t r9;       // +0x60
    uintptr_t r10;      // +0x68
    uintptr_t finished; // +0x70  2 = resume in a sibling chunk (chunk 51 has no ret)
    uintptr_t resume;   // +0x78  RVA to resume at when finished == 2
};

static_assert(sizeof(ChunkState_55f1450_c51) == 0x80, "ChunkState_55f1450_c51 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c51, rbx) == 0x00, "ChunkState_55f1450_c51 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c51, r10) == 0x68, "ChunkState_55f1450_c51 r10 offset");
static_assert(offsetof(ChunkState_55f1450_c51, finished) == 0x70, "ChunkState_55f1450_c51 finished offset");
static_assert(offsetof(ChunkState_55f1450_c51, resume) == 0x78, "ChunkState_55f1450_c51 resume offset");

static inline void sub_55f1450_chunk_c51(ChunkState_55f1450_c51& s);

} // namespace passes

// Forward declarations for the chunk's direct callees.
// Boundary callees (docs/data/native_boundary.tsv): 0x73150 stl string dtor,
// 0x79580 stl string ctor/assign, 0x9BC830 alloc, 0xE935740 os static guard,
// 0xE938CB0 os static guard, 0xE938D70 os static guard, 0x76A8A0 stl,
// 0x5668AC0 helper, 0xBC55FB0 lift-set.
namespace boundary {
void sub_73150(void* rcx);
void sub_79580(void* rcx, void* rdx);
uintptr_t sub_9bc830(uintptr_t rcx);
void sub_e935740(void* rcx);
void sub_e938cb0(void* rcx);
void sub_e938d70(void* rcx);
void sub_655cea0(void* rcx);
} // namespace namespace boundary

// Lift-set callee 0x5668AC0 (helpers/sub_5668ac0.h).
namespace helpers {
uintptr_t sub_5668ac0(void* rcx, void* rdx, void* r8);
} // namespace helpers

// Lift-set callees (forward declarations; lifted by their own units).
void sub_e935700(void* rcx, void* rdx);
void sub_566a450(void* rcx, void* rdx, void* r8, void* r9);

// Lift-set callee 0xBC55FB0 (passes/sub_55f1450_cXX.h).
void sub_bc55fb0(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, void* s28, void* s30, void* s38, void* s40);

// Assembled function signature (x64 Microsoft ABI: rcx=this, rdx=arg1, r8=arg2, r9=arg3).
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native