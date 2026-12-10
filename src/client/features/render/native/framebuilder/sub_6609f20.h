// Layout, signature and registry for the lift of 0x6609f20 (insert Sky/Stars).
#pragma once

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_53d0be0.h"
#include "client/features/render/native/helpers/sub_5ad6da0.h"
#include "client/features/render/native/helpers/sub_5ad70c0.h"


namespace native {

#pragma pack(push, 1)

// r13 state object, *(void**)(a2 + 0xB0) (0x660a0c9 mov r13,[rax+0xB0]).
// Offsets are the constants used by the function; see the ranges in the .cpp.
struct Sub6609f20Rdx {
    std::uint8_t  f0;                 // 0x000
    std::uint8_t  pad0x001[0x157];
    std::uint8_t  f158;               // 0x158
    std::uint8_t  pad0x159[0x3];
    std::uint8_t  f15C;               // 0x15C
    std::uint8_t  pad0x15D[0xB];
    std::uint8_t  f168;               // 0x168
    std::uint8_t  pad0x169[0x7];
    std::uint64_t f170;               // 0x170
    std::uint8_t  pad0x178[0x10];
    std::uint8_t  f188;               // 0x188
    std::uint8_t  pad0x189[0x3];
    std::uint32_t f18C;               // 0x18C
    std::uint32_t f190;               // 0x190
    std::uint8_t  f194;               // 0x194
    std::uint8_t  pad0x195[0xB];
    std::uint8_t  f1A0;               // 0x1A0
    std::uint8_t  pad0x1A1[0xB];
    std::uint8_t  f1AC;               // 0x1AC
    std::uint8_t  pad0x1AD[0x7];
    std::uint8_t  f1B4;               // 0x1B4
    std::uint8_t  pad0x1B5[0x5];
    std::uint8_t  f1BA;               // 0x1BA
    std::uint8_t  pad0x1BB[0x3];
    std::uint8_t  f1BE;               // 0x1BE
    std::uint8_t  pad0x1BF[0xA];
    std::uint8_t  f1C9;               // 0x1C9
    std::uint8_t  f1CA;               // 0x1CA
    std::uint8_t  pad0x1CB[0x1D];
    std::uint64_t f1E8;               // 0x1E8
    std::uint64_t f1F0;               // 0x1F0
    std::uint8_t  pad0x1F8[0x14];
    std::uint32_t f20C;               // 0x20C
    std::uint8_t  pad0x210[0x44];
    std::uint8_t  f254;               // 0x254
    std::uint8_t  f255;               // 0x255
    std::uint8_t  pad0x256[0x42];
    std::uint32_t f298;               // 0x298
    std::uint8_t  pad0x29C[0x4];
    std::uint8_t  f2A0;               // 0x2A0
    std::uint8_t  f2A1;               // 0x2A1
};

// Ring object, *(void**)(a2 + 0x18) (0x6609f82 mov rsi,[rdx+0x18]).
struct Sub6609f20Ring {
    std::uint8_t  pad0x00[0x48];
    void**        elements;           // 0x48  base of the element pointer array
    std::uint64_t mask;               // 0x50  decremented, then used as an AND mask
    std::uint64_t f58;                // 0x58  added to f60 and decremented
    std::uint64_t f60;                // 0x60
    std::uint8_t  pad0x68[0x10];
    std::uint8_t  f78;                // 0x78  set to 1 before and after the insert
};

// Element pointed to by the ring array: 16-float matrix at +0x00..+0x3F.
struct Sub6609f20R15 {
    float matrix[16];                 // 0x00..0x3F (0x38 is matrix[14])
};

// Object at ring + 0x40 (r12/r12init), also saved at [rbp-0x48].
struct Sub6609f20A2_58 {
    std::uint8_t  pad0x00[0x18];
    void*         f18;                // 0x18
    std::uintptr_t f20;               // 0x20  decremented reference count
    std::uintptr_t f28;               // 0x28  bound compared against f20-1
    std::uint8_t  f30;                // 0x30  flag cleared when f20-1 <= f28
    std::uint8_t  pad0x31[0x7];
    std::uint8_t  f38;                // 0x38  set to 1 at loop exit
};

#pragma pack(pop)

static_assert(offsetof(Sub6609f20Rdx, f0)   == 0x000, "Rdx::f0");
static_assert(offsetof(Sub6609f20Rdx, f158) == 0x158, "Rdx::f158");
static_assert(offsetof(Sub6609f20Rdx, f15C) == 0x15C, "Rdx::f15C");
static_assert(offsetof(Sub6609f20Rdx, f168) == 0x168, "Rdx::f168");
static_assert(offsetof(Sub6609f20Rdx, f170) == 0x170, "Rdx::f170");
static_assert(offsetof(Sub6609f20Rdx, f188) == 0x188, "Rdx::f188");
static_assert(offsetof(Sub6609f20Rdx, f18C) == 0x18C, "Rdx::f18C");
static_assert(offsetof(Sub6609f20Rdx, f190) == 0x190, "Rdx::f190");
static_assert(offsetof(Sub6609f20Rdx, f194) == 0x194, "Rdx::f194");
static_assert(offsetof(Sub6609f20Rdx, f1A0) == 0x1A0, "Rdx::f1A0");
static_assert(offsetof(Sub6609f20Rdx, f1AC) == 0x1AC, "Rdx::f1AC");
static_assert(offsetof(Sub6609f20Rdx, f1B4) == 0x1B4, "Rdx::f1B4");
static_assert(offsetof(Sub6609f20Rdx, f1BA) == 0x1BA, "Rdx::f1BA");
static_assert(offsetof(Sub6609f20Rdx, f1BE) == 0x1BE, "Rdx::f1BE");
static_assert(offsetof(Sub6609f20Rdx, f1C9) == 0x1C9, "Rdx::f1C9");
static_assert(offsetof(Sub6609f20Rdx, f1CA) == 0x1CA, "Rdx::f1CA");
static_assert(offsetof(Sub6609f20Rdx, f1E8) == 0x1E8, "Rdx::f1E8");
static_assert(offsetof(Sub6609f20Rdx, f1F0) == 0x1F0, "Rdx::f1F0");
static_assert(offsetof(Sub6609f20Rdx, f20C) == 0x20C, "Rdx::f20C");
static_assert(offsetof(Sub6609f20Rdx, f254) == 0x254, "Rdx::f254");
static_assert(offsetof(Sub6609f20Rdx, f255) == 0x255, "Rdx::f255");
static_assert(offsetof(Sub6609f20Rdx, f298) == 0x298, "Rdx::f298");
static_assert(offsetof(Sub6609f20Rdx, f2A0) == 0x2A0, "Rdx::f2A0");
static_assert(offsetof(Sub6609f20Ring, elements) == 0x48, "Ring::elements");
static_assert(offsetof(Sub6609f20Ring, mask)     == 0x50, "Ring::mask");
static_assert(offsetof(Sub6609f20Ring, f58)      == 0x58, "Ring::f58");
static_assert(offsetof(Sub6609f20Ring, f60)      == 0x60, "Ring::f60");
static_assert(offsetof(Sub6609f20Ring, f78)      == 0x78, "Ring::f78");
static_assert(offsetof(Sub6609f20R15, matrix)    == 0x00, "R15::matrix");
static_assert(sizeof(Sub6609f20R15) == 0x40, "R15 size");
static_assert(offsetof(Sub6609f20A2_58, f18) == 0x18, "A2_58::f18");
static_assert(offsetof(Sub6609f20A2_58, f20) == 0x20, "A2_58::f20");
static_assert(offsetof(Sub6609f20A2_58, f28) == 0x28, "A2_58::f28");
static_assert(offsetof(Sub6609f20A2_58, f30) == 0x30, "A2_58::f30");
static_assert(offsetof(Sub6609f20A2_58, f38) == 0x38, "A2_58::f38");

// 0xe935700 (lift set, body is `jmp 0x392960`); our call site 0x660acd1 passes
// rcx = object pointer, edx = 0x20.
extern "C" void sub_e935700(void* ptr, std::uint64_t size);

// Exact x64 Microsoft ABI: 4 register args + 5 stack args ([rbp+0x140..0x160]
// after the 0x158-byte frame, i.e. entry rsp+0x28 and up).
extern "C" void sub_6609f20(
    void*          a1,   // rcx  object with vtable at +0x10
    void*          a2,   // rdx  +0x18 ring pointer, +0xB0 state pointer
    void*          a3,   // r8   array of 6 elements, stride 32
    void*          a4,   // r9   64-byte buffer (4 x 16-byte vectors)
    void*          a5,   // [rbp+0x140] 5th argument
    float          a6,   // [rbp+0x148] 6th argument
    void*          a7,   // [rbp+0x150] 7th argument (object, +0x00 loaded)
    std::uint8_t   a8,   // [rbp+0x158] 8th argument
    std::uint8_t   a9);  // [rbp+0x160] 9th argument

} // namespace native
