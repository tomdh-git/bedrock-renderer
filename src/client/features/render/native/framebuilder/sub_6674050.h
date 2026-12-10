#pragma once

namespace native {

// Layout of the object (a1/rcx -> rsi) dereferenced by sub_6674050,
// reverse-engineered from [0x6674050, 0x6674264), Minecraft Windows 1.26.62.01.
// Field f<hex> sits at offset 0x<hex> from the object base; names are the role
// the instruction gives the field. [proven] offsets/widths from the listing.
#pragma pack(push, 1)
struct EditorObject {
    void* vtable;                              // +0x00  R 0x6674170  mov rax,[rsi]
    std::uint8_t pad0x08[0x18];                // +0x08..0x20  not observed
    void* f20;                                 // +0x20  R 0x6674158  mov rax,[rsi+0x20] -> +0x3A8
    void* f28;                                 // +0x28  R 0x667410a  mov rax,[rsi+0x28] -> +0x18
    std::uint8_t pad0x30[0xC0];                // +0x30..0xF0  not observed
    void* fF0;                                 // +0xF0  R 0x66740CE  mov rax,[rsi+0xF0]
    std::uint8_t pad0xF8[0x8];                 // +0xF8..0x100 not observed
    void* f100;                                // +0x100 R 0x66740F4  lea rax,[rsi+0x100]
    std::uint8_t pad0x108[0x158];              // +0x108..0x260 not observed
    void* f260;                                // +0x260 R 0x66740FF  mov rax,[rsi+0x260]
    std::uint64_t f268[2];                     // +0x268 R 0x667414D  movups [rsi+0x268] (16B)
    std::uint8_t pad0x278[0xE0];               // +0x278..0x358 not observed
    void* f358;                                // +0x358 R 0x6674188  mov rax,[rsi+0x358] -> +0x6A1 byte
    std::uint8_t pad0x360[0xC];                // +0x360..0x36C not observed
    std::uint32_t f36C;                        // +0x36C R 0x6674167  mov eax,[rsi+0x36C]
    std::uint8_t f370;                         // +0x370 R 0x66741A2  movzx eax,byte [rsi+0x370]
    std::uint8_t pad0x371[0xF];                // +0x371..0x380 not observed
    void* f380;                                // +0x380 R 0x66740E9  mov rax,[rsi+0x380]
};
#pragma pack(pop)

// Target of the double indirection through f20 (+0x3A8).
#pragma pack(push, 1)
struct F20Target {
    std::uint8_t pad0x00[0x3A8];               // +0x00..0x3A8 not observed
    void* f3A8;                                // +0x3A8 R 0x667415C  mov rax,[rax+0x3A8]
};
#pragma pack(pop)

// Target of the double indirection through f28 (+0x18).
#pragma pack(push, 1)
struct F28Target {
    std::uint8_t pad0x00[0x18];                // +0x00..0x18 not observed
    void* f18;                                 // +0x18  R 0x667410E  mov rax,[rax+0x18]
};
#pragma pack(pop)

// Target of f358 (+0x6A1 byte).
#pragma pack(push, 1)
struct F358Target {
    std::uint8_t pad0x00[0x6A1];               // +0x00..0x6A1 not observed
    std::uint8_t f6A1;                         // +0x6A1 R 0x6674194  movzx eax,byte [rax+0x6A1]
};
#pragma pack(pop)

// Stack frame of sub_6674050. Prologue: push rbp/rsi/rdi/rbx; sub rsp,0x108;
// lea rbp,[rsp+0x80].  Byte 0 of this struct == rbp - 0x60, so a field at
// rbp-relative offset R lives at struct offset R + 0x60. Fast path and slow
// path are mutually exclusive (guard branch), so their scratch slots share the
// frame without conflict.
#pragma pack(push, 1)
struct Frame6674050 {   // base == rbp - 0x60
    std::uint32_t f_rsp20_a4;                  // +0x00  rbp-0x60  slow path [rsp+0x20]=0 (5th arg to sub_2fe330)
    std::uint8_t pad0x04[0x4];
    void* f_rsp28_a5;                          // +0x08  rbp-0x58  slow path [rsp+0x28]=0xF2BE338 (6th arg)
    std::uint64_t f_m50[2];                    // +0x10  rbp-0x50  slow path movaps xmm const (16B)
    std::uint64_t f_m40[2];                    // +0x20  rbp-0x40  fast path movups from [rbx] (16B)
    std::uint8_t pad0x30[0x8];                 // +0x30  rbp-0x30  unused gap
    void* f_m28;                               // +0x38  rbp-0x28  [rsi+0xF0]  (src arg to sub_39a7d40)
    std::uint8_t f_m20;                        // +0x40  rbp-0x20  setb result (global comparison)
    std::uint8_t pad0x41[0x7];
    void* f_m18;                               // +0x48  rbp-0x18  [rsi+0x380]
    void* f_m10;                               // +0x50  rbp-0x10  rsi+0x100
    void* f_m8;                                // +0x58  rbp-8     [rsi+0x260]
    std::uint64_t f_p0[2];                     // +0x60  rbp+0     movdqu xmm1 (16B)
    std::uint64_t f_p10[2];                    // +0x70  rbp+0x10  movdqu xmm0 (16B)
    void* f_p20;                               // +0x80  rbp+0x20  rax+0xE60
    void* f_p28;                               // +0x88  rbp+0x28  rax+0x20
    std::uint64_t f_p30[2];                    // +0x90  rbp+0x30  [rsi+0x268] (16B)
    void* f_p40;                               // +0xa0  rbp+0x40  [rsi+0x20]+0x3A8
    std::uint32_t f_p48;                       // +0xa8  rbp+0x48  [rsi+0x36C]
    std::uint8_t f_p4c;                        // +0xac  rbp+0x4c  virtual-call result / 0
    std::uint8_t f_p4d;                        // +0xad  rbp+0x4d  [rsi+0x370]
    std::uint8_t pad0xae[0x2];
    void* f_p50;                               // +0xb0  rbp+0x50  slow path rax (0xF55F87E)
    std::uint64_t f_p58;                       // +0xb8  rbp+0x58  slow path 0x1C
    void* f_p60;                               // +0xc0  rbp+0x60  editor-group global pointer
    std::uint8_t f_p68;                        // +0xc8  rbp+0x68  sub_39a7d40 result flag
    std::uint8_t pad0xc9[0x7];
    std::uint64_t f_p70[2];                    // +0xd0  rbp+0x70  sub_39a7d40 out (16B)
    void* f_p80;                               // +0xe0  rbp+0x80  qword 0
};                                               // sizeof 0xe8  covers [rbp-0x60, rbp+0x88)
#pragma pack(pop)

static_assert(offsetof(EditorObject, vtable) == 0x0, "sub_6674050 object+0x00 vtable");
static_assert(offsetof(EditorObject, f20) == 0x20, "sub_6674050 object+0x20");
static_assert(offsetof(EditorObject, f28) == 0x28, "sub_6674050 object+0x28");
static_assert(offsetof(EditorObject, fF0) == 0xF0, "sub_6674050 object+0xF0");
static_assert(offsetof(EditorObject, f100) == 0x100, "sub_6674050 object+0x100");
static_assert(offsetof(EditorObject, f260) == 0x260, "sub_6674050 object+0x260");
static_assert(offsetof(EditorObject, f268) == 0x268, "sub_6674050 object+0x268");
static_assert(offsetof(EditorObject, f358) == 0x358, "sub_6674050 object+0x358");
static_assert(offsetof(EditorObject, f36C) == 0x36C, "sub_6674050 object+0x36C");
static_assert(offsetof(EditorObject, f370) == 0x370, "sub_6674050 object+0x370");
static_assert(offsetof(EditorObject, f380) == 0x380, "sub_6674050 object+0x380");
static_assert(sizeof(EditorObject) >= 0x388, "sub_6674050 object sizeof lower bound");

static_assert(offsetof(F20Target, f3A8) == 0x3A8, "sub_6674050 f20 target+0x3A8");
static_assert(sizeof(F20Target) >= 0x3B0, "sub_6674050 f20 target sizeof lower bound");

static_assert(offsetof(F28Target, f18) == 0x18, "sub_6674050 f28 target+0x18");
static_assert(sizeof(F28Target) >= 0x20, "sub_6674050 f28 target sizeof lower bound");

static_assert(offsetof(F358Target, f6A1) == 0x6A1, "sub_6674050 f358 target+0x6A1");
static_assert(sizeof(F358Target) >= 0x6A2, "sub_6674050 f358 target sizeof lower bound");

static_assert(offsetof(Frame6674050, f_rsp20_a4) == 0x00, "sub_6674050 frame rbp-0x60");
static_assert(offsetof(Frame6674050, f_rsp28_a5) == 0x08, "sub_6674050 frame rbp-0x58");
static_assert(offsetof(Frame6674050, f_m50) == 0x10, "sub_6674050 frame rbp-0x50");
static_assert(offsetof(Frame6674050, f_m40) == 0x20, "sub_6674050 frame rbp-0x40");
static_assert(offsetof(Frame6674050, f_m28) == 0x38, "sub_6674050 frame rbp-0x28");
static_assert(offsetof(Frame6674050, f_m20) == 0x40, "sub_6674050 frame rbp-0x20");
static_assert(offsetof(Frame6674050, f_m18) == 0x48, "sub_6674050 frame rbp-0x18");
static_assert(offsetof(Frame6674050, f_m10) == 0x50, "sub_6674050 frame rbp-0x10");
static_assert(offsetof(Frame6674050, f_m8) == 0x58, "sub_6674050 frame rbp-0x08");
static_assert(offsetof(Frame6674050, f_p0) == 0x60, "sub_6674050 frame rbp+0x00");
static_assert(offsetof(Frame6674050, f_p10) == 0x70, "sub_6674050 frame rbp+0x10");
static_assert(offsetof(Frame6674050, f_p20) == 0x80, "sub_6674050 frame rbp+0x20");
static_assert(offsetof(Frame6674050, f_p28) == 0x88, "sub_6674050 frame rbp+0x28");
static_assert(offsetof(Frame6674050, f_p30) == 0x90, "sub_6674050 frame rbp+0x30");
static_assert(offsetof(Frame6674050, f_p40) == 0xA0, "sub_6674050 frame rbp+0x40");
static_assert(offsetof(Frame6674050, f_p48) == 0xA8, "sub_6674050 frame rbp+0x48");
static_assert(offsetof(Frame6674050, f_p4c) == 0xAC, "sub_6674050 frame rbp+0x4C");
static_assert(offsetof(Frame6674050, f_p4d) == 0xAD, "sub_6674050 frame rbp+0x4D");
static_assert(offsetof(Frame6674050, f_p50) == 0xB0, "sub_6674050 frame rbp+0x50");
static_assert(offsetof(Frame6674050, f_p58) == 0xB8, "sub_6674050 frame rbp+0x58");
static_assert(offsetof(Frame6674050, f_p60) == 0xC0, "sub_6674050 frame rbp+0x60");
static_assert(offsetof(Frame6674050, f_p68) == 0xC8, "sub_6674050 frame rbp+0x68");
static_assert(offsetof(Frame6674050, f_p70) == 0xD0, "sub_6674050 frame rbp+0x70");
static_assert(offsetof(Frame6674050, f_p80) == 0xE0, "sub_6674050 frame rbp+0x80");
static_assert(sizeof(Frame6674050) == 0xE8, "sub_6674050 frame sizeof");

// Named rbp-relative frame offsets (used in the source comments/citations).
inline constexpr std::int32_t FR_RSP20  = -0x60; // [rsp+0x20] / rbp-0x60, 5th stack arg (sub_2fe330 a4)
inline constexpr std::int32_t FR_RSP28  = -0x58; // [rsp+0x28] / rbp-0x58, 6th stack arg (sub_2fe330 a5)
inline constexpr std::int32_t FR_M50    = -0x50; // rbp-0x50
inline constexpr std::int32_t FR_M40    = -0x40; // rbp-0x40
inline constexpr std::int32_t FR_M28    = -0x28; // rbp-0x28
inline constexpr std::int32_t FR_M20    = -0x20; // rbp-0x20
inline constexpr std::int32_t FR_M18    = -0x18; // rbp-0x18
inline constexpr std::int32_t FR_M10    = -0x10; // rbp-0x10
inline constexpr std::int32_t FR_M8     = -0x08; // rbp-8
inline constexpr std::int32_t FR_P0     =  0x00; // rbp+0
inline constexpr std::int32_t FR_P10    =  0x10; // rbp+0x10
inline constexpr std::int32_t FR_P20    =  0x20; // rbp+0x20
inline constexpr std::int32_t FR_P28    =  0x28; // rbp+0x28
inline constexpr std::int32_t FR_P30    =  0x30; // rbp+0x30
inline constexpr std::int32_t FR_P40    =  0x40; // rbp+0x40
inline constexpr std::int32_t FR_P48    =  0x48; // rbp+0x48
inline constexpr std::int32_t FR_P4C    =  0x4C; // rbp+0x4C
inline constexpr std::int32_t FR_P4D    =  0x4D; // rbp+0x4D
inline constexpr std::int32_t FR_P50    =  0x50; // rbp+0x50
inline constexpr std::int32_t FR_P58    =  0x58; // rbp+0x58
inline constexpr std::int32_t FR_P60    =  0x60; // rbp+0x60
inline constexpr std::int32_t FR_P68    =  0x68; // rbp+0x68
inline constexpr std::int32_t FR_P70    =  0x70; // rbp+0x70
inline constexpr std::int32_t FR_P80    =  0x80; // rbp+0x80

// Boundary functions (docs/data/native_boundary.tsv: class `os`).
namespace boundary {
void sub_e938cb0(void* rcx);   // 0xE938CB0 os static-init guard acquire
void sub_e935740(void* rcx);   // 0xE935740 os profiler/telemetry
void sub_e938d70(void* rcx);   // 0xE938D70 os static-init guard release
} // namespace boundary

// Callee declarations (lift set, native symbols).
namespace helpers {
bool sub_39a7d40(void* self, void* out, void* src);
}
void sub_66742f0(void* a1_context, void* a2_argstruct);

// Exact x64 Microsoft ABI mirror of the original.
// rcx = a1 editor object (vtable at +0x00), rdx = a2 16-byte data block.
// Returns void. No 5th/6th stack parameters ([rsp+0x20]/[rsp+0x28] are slots
// the function itself writes in the slow path, not incoming args).
void sub_6674050(void* a1, void* a2);

} // namespace native
