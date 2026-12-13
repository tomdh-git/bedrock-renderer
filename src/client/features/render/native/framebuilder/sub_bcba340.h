#pragma once


// Lifted function 0xbcba340 (size 0x8d5): VV frame-graph builder.
// x64 Microsoft ABI recovered from the prologue at 0xbcba340:
//   pushes rbp,r15,r14,r12,rsi,rdi,rbx; sub rsp,0x160; lea rbp,[rsp+0x80]
//   a1=rcx, a2=rdx, a3=r8, a4=r9,
//   a5=[rbp+0x140], a6=[rbp+0x148] (dword, cvtsi2ss), a7=[rbp+0x150],
//   a8=[rbp+0x158], a9=[rbp+0x160], a10=[rbp+0x168],
//   a11=[rbp+0x170] (pointer to double, movsd), a12=[rbp+0x178] (byte, movzx)
// Callee headers for the lifted callees (0x5668ac0, 0x5679db0, 0x567c8b0,
// 0xbcbade0, 0xe86b370, 0xe935700) are included by the .cpp; only the
// lift-classified callees that are not lifted yet are declared here.
namespace native {

void sub_bcba340(void* a1, void* a2, void* a3, void* a4, void* a5,
                 std::int32_t a6, void* a7, void* a8, void* a9, void* a10,
                 double* a11, std::uint8_t a12);

// Forward declarations (lift-classified in docs/data/native_boundary.tsv):
//   0xe938cb0 - init-once begin, rcx = &flag
//   0xe938d70 - init-once end, rcx = &flag
//   0x79580   - string construct from cstr, rcx = &string, rdx = cstr
//   0x73150   - string destroy, rcx = &string
void sub_e938cb0(void* flag);
void sub_e938d70(void* flag);
void* sub_79580(void* out_string, const char* cstr);
void sub_73150(void* str);

// Stack frame of sub_bcba340. Base is rbp-0x40 (the [rbp-0x40] temp);
// each field is named by its rbp-relative offset in the listing.
struct Bcba340Frame {
    std::uint64_t at_m40;          // [rbp-0x40] 0x00
    std::uint8_t block[0x78];      // [rbp-0x38] 0x08 (UniformBlock under construction)
    std::uint64_t at_40;           // [rbp+0x40] 0x80
    std::uint64_t pad_48;          // [rbp+0x48] 0x88
    std::uint64_t at_50;           // [rbp+0x50] 0x90
    std::uint64_t at_58;           // [rbp+0x58] 0x98
    std::uint64_t at_60;           // [rbp+0x60] 0xA0
    std::uint64_t at_68;           // [rbp+0x68] 0xA8
    std::uint64_t at_70;           // [rbp+0x70] 0xB0
    std::uint64_t at_78;           // [rbp+0x78] 0xB8
    std::uint64_t at_80;           // [rbp+0x80] 0xC0 (span count)
    void* at_88;                   // [rbp+0x88] 0xC8 (span data)
    std::uint64_t s90;             // [rbp+0x90] 0xD0
    std::uint64_t s98;             // [rbp+0x98] 0xD8
    std::uint64_t sA0;             // [rbp+0xA0] 0xE0
    std::uint64_t sA8;             // [rbp+0xA8] 0xE8
    std::uint64_t sB0;             // [rbp+0xB0] 0xF0
    std::uint64_t sB8;             // [rbp+0xB8] 0xF8
    std::uint64_t sC0;             // [rbp+0xC0] 0x100 (slot index word at +4, flag byte at +6)
    std::uint64_t cookie;          // [rbp+0xC8] 0x108
    std::uint64_t saved_xmm[2];    // [rbp+0xD0] 0x110
};

static_assert(offsetof(Bcba340Frame, at_m40) == 0x00, "sub_bcba340 frame [rbp-0x40] @ +0x00");
static_assert(offsetof(Bcba340Frame, block) == 0x08, "sub_bcba340 frame [rbp-0x38] @ +0x08");
static_assert(offsetof(Bcba340Frame, at_40) == 0x80, "sub_bcba340 frame [rbp+0x40] @ +0x80");
static_assert(offsetof(Bcba340Frame, at_50) == 0x90, "sub_bcba340 frame [rbp+0x50] @ +0x90");
static_assert(offsetof(Bcba340Frame, at_60) == 0xA0, "sub_bcba340 frame [rbp+0x60] @ +0xA0");
static_assert(offsetof(Bcba340Frame, at_68) == 0xA8, "sub_bcba340 frame [rbp+0x68] @ +0xA8");
static_assert(offsetof(Bcba340Frame, at_70) == 0xB0, "sub_bcba340 frame [rbp+0x70] @ +0xB0");
static_assert(offsetof(Bcba340Frame, at_78) == 0xB8, "sub_bcba340 frame [rbp+0x78] @ +0xB8");
static_assert(offsetof(Bcba340Frame, at_80) == 0xC0, "sub_bcba340 frame [rbp+0x80] @ +0xC0");
static_assert(offsetof(Bcba340Frame, at_88) == 0xC8, "sub_bcba340 frame [rbp+0x88] @ +0xC8");
static_assert(offsetof(Bcba340Frame, s90) == 0xD0, "sub_bcba340 frame [rbp+0x90] @ +0xD0");
static_assert(offsetof(Bcba340Frame, s98) == 0xD8, "sub_bcba340 frame [rbp+0x98] @ +0xD8");
static_assert(offsetof(Bcba340Frame, sA0) == 0xE0, "sub_bcba340 frame [rbp+0xA0] @ +0xE0");
static_assert(offsetof(Bcba340Frame, sA8) == 0xE8, "sub_bcba340 frame [rbp+0xA8] @ +0xE8");
static_assert(offsetof(Bcba340Frame, sB0) == 0xF0, "sub_bcba340 frame [rbp+0xB0] @ +0xF0");
static_assert(offsetof(Bcba340Frame, sB8) == 0xF8, "sub_bcba340 frame [rbp+0xB8] @ +0xF8");
static_assert(offsetof(Bcba340Frame, sC0) == 0x100, "sub_bcba340 frame [rbp+0xC0] @ +0x100");
static_assert(offsetof(Bcba340Frame, cookie) == 0x108, "sub_bcba340 frame [rbp+0xC8] @ +0x108");
static_assert(offsetof(Bcba340Frame, saved_xmm) == 0x110, "sub_bcba340 frame [rbp+0xD0] @ +0x110");
static_assert(sizeof(Bcba340Frame) == 0x120, "sub_bcba340 frame sizeof 0x120");

} // namespace native
