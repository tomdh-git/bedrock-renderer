#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
// State struct mapped one-to-one to the [rbp+off] stack slots of sub_bb43a90.
// rbp == state base (lea rbp,[rsp+0x80]); every [rbp+off] access below is a field at
// that exact offset. Offsets never move; names are descriptive, chosen from evidence.
// Transient scratch slots (written then overwritten before any read) are plain locals,
// not struct fields. pack(1) so every declared field sits exactly at its offset.
#pragma pack(push, 1)
struct sub_bb43a90_state {
    std::uint8_t  pad0x00[0xE8];   // +0x00..0xE7 padding (no observed access)
    void*         f_e8;            // +0xE8  rcx argument; output object (written at epilogue)
    std::uint8_t  pad0xF0[0x124];  // +0xF0..0x213 padding (no observed access)
    std::uint16_t f214;            // +0x214  r8w saved here (a3 copy)
    std::uint16_t f216;            // +0x216  r9w saved here (a4 copy)
    std::uint32_t f218;            // +0x218  dword 0x1A
    std::uint8_t  f21C;            // +0x21C  word 0 written (low byte)
    std::uint32_t f220;            // +0x220  dword 0
    std::uint8_t  f224;            // +0x224  byte 0
    std::uint64_t f228;            // +0x228  qword 0x300000001
    void*         f230;            // +0x230  pointer (alloc result then string ptr)
    std::uint64_t f238;            // +0x238  qword (0 then 3)
    std::uint64_t f240;            // +0x240  qword 0x1B
    std::uint64_t f248;            // +0x248  qword 0x1F
    void*         f250;            // +0x250  first sub_5698290 result
    void*         f258;            // +0x258  third sub_5698290 result
    std::uint8_t  pad0x260[0x10];  // +0x260..0x26F padding (f260/f268/f270/f278 are SSE locals)
    std::uint8_t  pad0x270[0x10];  // +0x270..0x27F padding (f270=0, f278=0xF are locals)
    std::uint8_t  pad0x280[0x8];   // +0x280..0x287 padding (f280=packed args is a local)
    std::uint16_t f288;            // +0x288  word 1
    std::uint8_t  pad0x28A[0x46];  // +0x28A..0x2CF padding (no observed access)
    void*         f2D0;            // +0x2D0  pointer to static string data
    std::uint32_t f2D8;            // +0x2D8  dword (float bits 0x3F800000)
    std::uint8_t  f2DC;            // +0x2DC  byte (0)
    std::uint8_t  pad0x2DD[0x3];   // +0x2DD..0x2DF padding
    std::uint8_t  f2E0[0x30];      // +0x2E0 48-byte string buffer (written byte-wise)
    std::uint64_t f2E8;            // +0x2E8  length counter for f2E0
    std::uint8_t  pad0x2F0[0x10];  // +0x2F0..0x2FF padding (f2F0=0, f2F8=0 are locals)
    std::uint8_t  pad0x300[0x10];  // +0x300..0x30F padding (f300=3, f308=ptr are locals)
    std::uint64_t f290;            // +0x290
    std::uint64_t f298;            // +0x298
    std::uint8_t  f29C;            // +0x29C
    std::uint8_t  pad0x29D[0x3];   // +0x29D..0x29F padding
    std::uint64_t f2A8;            // +0x2A8  dest byte counter for f2A0
    std::uint8_t  f2A0[0x30];      // +0x2A0 48-byte dest buffer (written byte-wise)
    std::uint64_t f2B0;            // +0x2B0  qword 0
    std::uint32_t f2B8;            // +0x2B8  dword 0
    std::uint64_t f2C0;            // +0x2C0  qword 3
    std::uint64_t f2C8;            // +0x2C8  pointer (rsi)
    std::uint8_t  pad0x2D0gap[0x40]; // +0x2D0 gap covered above; pad to keep layout
    std::uint64_t f350;            // +0x350  word args packed into qword high dword
    uintptr_t     f358;            // +0x358  saved rdi (sub_568c420 self)
    std::uint8_t  pad0x360[0x8];   // +0x360..0x367 padding (frame marker 0xFFFF...FE is local)
};
#pragma pack(pop)

static_assert(offsetof(sub_bb43a90_state, f_e8) == 0xE8, "sub_0xbb43a90 state+0xE8 field");
static_assert(offsetof(sub_bb43a90_state, f214) == 0x214, "sub_0xbb43a90 state+0x214 field");
static_assert(offsetof(sub_bb43a90_state, f216) == 0x216, "sub_0xbb43a90 state+0x216 field");
static_assert(offsetof(sub_bb43a90_state, f218) == 0x218, "sub_0xbb43a90 state+0x218 field");
static_assert(offsetof(sub_bb43a90_state, f21C) == 0x21C, "sub_0xbb43a90 state+0x21C field");
static_assert(offsetof(sub_bb43a90_state, f220) == 0x220, "sub_0xbb43a90 state+0x220 field");
static_assert(offsetof(sub_bb43a90_state, f224) == 0x224, "sub_0xbb43a90 state+0x224 field");
static_assert(offsetof(sub_bb43a90_state, f228) == 0x228, "sub_0xbb43a90 state+0x228 field");
static_assert(offsetof(sub_bb43a90_state, f230) == 0x230, "sub_0xbb43a90 state+0x230 field");
static_assert(offsetof(sub_bb43a90_state, f238) == 0x238, "sub_0xbb43a90 state+0x238 field");
static_assert(offsetof(sub_bb43a90_state, f240) == 0x240, "sub_0xbb43a90 state+0x240 field");
static_assert(offsetof(sub_bb43a90_state, f248) == 0x248, "sub_0xbb43a90 state+0x248 field");
static_assert(offsetof(sub_bb43a90_state, f250) == 0x250, "sub_0xbb43a90 state+0x250 field");
static_assert(offsetof(sub_bb43a90_state, f258) == 0x258, "sub_0xbb43a90 state+0x258 field");
static_assert(offsetof(sub_bb43a90_state, f290) == 0x290, "sub_0xbb43a90 state+0x290 field");
static_assert(offsetof(sub_bb43a90_state, f298) == 0x298, "sub_0xbb43a90 state+0x298 field");
static_assert(offsetof(sub_bb43a90_state, f29C) == 0x29C, "sub_0xbb43a90 state+0x29C field");
static_assert(offsetof(sub_bb43a90_state, f2A0) == 0x2A0, "sub_0xbb43a90 state+0x2A0 field");
static_assert(offsetof(sub_bb43a90_state, f2A8) == 0x2A8, "sub_0xbb43a90 state+0x2A8 field");
static_assert(offsetof(sub_bb43a90_state, f2B0) == 0x2B0, "sub_0xbb43a90 state+0x2B0 field");
static_assert(offsetof(sub_bb43a90_state, f2B8) == 0x2B8, "sub_0xbb43a90 state+0x2B8 field");
static_assert(offsetof(sub_bb43a90_state, f2C0) == 0x2C0, "sub_0xbb43a90 state+0x2C0 field");
static_assert(offsetof(sub_bb43a90_state, f2C8) == 0x2C8, "sub_0xbb43a90 state+0x2C8 field");
static_assert(offsetof(sub_bb43a90_state, f2D0) == 0x2D0, "sub_0xbb43a90 state+0x2D0 field");
static_assert(offsetof(sub_bb43a90_state, f2D8) == 0x2D8, "sub_0xbb43a90 state+0x2D8 field");
static_assert(offsetof(sub_bb43a90_state, f2DC) == 0x2DC, "sub_0xbb43a90 state+0x2DC field");
static_assert(offsetof(sub_bb43a90_state, f2E0) == 0x2E0, "sub_0xbb43a90 state+0x2E0 field");
static_assert(offsetof(sub_bb43a90_state, f2E8) == 0x2E8, "sub_0xbb43a90 state+0x2E8 field");
static_assert(offsetof(sub_bb43a90_state, f350) == 0x350, "sub_0xbb43a90 state+0x350 field");
static_assert(offsetof(sub_bb43a90_state, f358) == 0x358, "sub_0xbb43a90 state+0x358 field");
static_assert(sizeof(sub_bb43a90_state) >= 0x368, "sub_0xbb43a90 state sizeof lower bound");

// Forward declarations of callees (native symbols, exact x64 ABI).
uintptr_t sub_5698290(void* a0, void* a1, void* a2);
void* sub_568ad40(void* self, const void* src, void* r8);
uintptr_t sub_5699f20(void* self, void* a1, void* a2, void* a3);
uintptr_t sub_568c420(void* self, void* a1);
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);

// Callees outside the lift set (declared per unit rule as sub_<hex rva>).
extern "C" void* sub_76a8a0(void* a0, void* a1);
extern "C" void* sub_79580(void* a0, void* a1);
extern "C" void* sub_e938cb0(void* a0);
extern "C" void* sub_e938d70(void* a0);
extern "C" void* sub_73150(void* a0);
extern "C" void* sub_9BC830(std::uint32_t a0);
extern "C" void* sub_2679A0(void* a0, void* a1);
extern "C" void* sub_9d6d0(void* a0, void* a1, void* a2, void* a3);

void* __fastcall sub_bb43a90(void* self, void* a2, std::uint16_t a3, std::uint32_t a4);

} // namespace native::helpers
