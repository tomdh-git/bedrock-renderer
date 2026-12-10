#pragma once


// Forward declaration for sub_e935700 (lift-set free callee, jmp thunk to sub_392960 at 0xe935700).
// Declared in namespace native (per sub_bcd55a0.h). The call site passes (rcx = block, rdx = size).
namespace native {
void* sub_e935700(void* a0, std::uint64_t a1);
}

namespace native::helpers {

// Typed state layout for sub_bcd1be0 (MaterialInstance ctor), reverse-engineered from the disassembly
// of [0xbcd1be0, 0xbcd22db), Minecraft Windows 1.26.62.01. Offsets, widths and signedness
// are taken directly from the instruction operands. The object (base register r14 = this)
// is the 0x470-byte MaterialInstance. Field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register rcx/r14 (this = MaterialInstance) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcd1be0_rcx {
    std::uint64_t f0[2];             // +0x000
    std::uint64_t f10;               // +0x010
    std::uint32_t f18;               // +0x018
    std::uint8_t pad0x1c[0x10c];     // +0x1c..+0x127
    char f128_buf[16];               // +0x128
    std::uint64_t f138;              // +0x138
    std::uint64_t f140;              // +0x140
    std::uint8_t pad0x148[0x20];     // +0x148..+0x167
    std::uint8_t f168;               // +0x168
    std::uint8_t pad0x169[7];        // +0x169..+0x16f
    std::uint64_t f170;              // +0x170
    std::uint64_t f178[2];           // +0x178
    std::uint8_t f188;               // +0x188
    std::uint8_t pad0x189[7];        // +0x189..+0x18f
    void* f190;                      // +0x190
    void* f198;                      // +0x198
    std::uint8_t pad0x1a0[0x98];     // +0x1a0..+0x237
    std::uint64_t f238[2];           // +0x238
    std::uint64_t f248;              // +0x248
    std::uint8_t pad0x250[0x40];     // +0x250..+0x28f
    std::uint64_t f290[2];           // +0x290
    std::uint64_t f2a0;              // +0x2a0
    void* f2a8;                      // +0x2a8
    void* f2b0;                      // +0x2b0
    std::uint8_t pad0x2b8[0x30];     // +0x2b8..+0x2e7
    std::uint8_t pad0x2e8[0x40];     // +0x2e8..+0x327
    std::uint8_t pad0x328[0x40];     // +0x328..+0x367
    std::uint32_t f368;              // +0x368
    std::uint8_t pad0x36c[4];        // +0x36c..+0x36f
    std::uint64_t f370;              // +0x370
    std::uint64_t f378;              // +0x378
    std::uint64_t f380;              // +0x380
    std::uint64_t f388;              // +0x388
    std::uint64_t f390;              // +0x390
    std::uint64_t f398;              // +0x398
    std::uint64_t f3a0;              // +0x3a0
    std::uint32_t f3a8;              // +0x3a8
    std::uint8_t pad0x3ac[4];        // +0x3ac..+0x3af
    std::uint64_t f3b0;              // +0x3b0
    std::uint64_t f3b8;              // +0x3b8
    std::uint64_t f3c0;              // +0x3c0
    std::uint64_t f3c8;              // +0x3c8
    std::uint64_t f3d0;              // +0x3d0
    std::uint64_t f3d8;              // +0x3d8
    std::uint64_t f3e0;              // +0x3e0
    std::uint32_t f3e8;              // +0x3e8
    std::uint8_t pad0x3ec[0x3c];     // +0x3ec..+0x427
    std::uint64_t f428[2];           // +0x428
    std::uint64_t f438[2];           // +0x438
    std::uint64_t f448[2];           // +0x448
    std::uint64_t f458[2];           // +0x458
    std::uint64_t f468;              // +0x468
};
#pragma pack(pop)

// Struct for base register rbx (shared_ptr control block / allocator return) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcd1be0_rbx {
    void* f0;                  // +0x00: void* W (vtable 0xEFCC490 cited 0xbcd1d3f)
    std::uint64_t f8;          // +0x08: std::uint64_t W (=0x100000001 then lock inc cited 0xbcd1d3b,0xbcd1d6f)
};
#pragma pack(pop)

// Struct for base register rdx (state optional / defines / various) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bcd1be0_rdx {
    std::uint8_t pad0x00[0x108];   // +0x00..+0x107 padding
    std::uint8_t f108;             // +0x108: std::uint8_t R (engaged byte cited 0xbcd1c3d)
};
#pragma pack(pop)

// Layout assertions for the MaterialInstance base register
static_assert(offsetof(sub_bcd1be0_rcx, f0) == 0x000, "sub_0xbcd1be0 rcx+0x000 field");
static_assert(offsetof(sub_bcd1be0_rcx, f10) == 0x010, "sub_0xbcd1be0 rcx+0x010 field");
static_assert(offsetof(sub_bcd1be0_rcx, f18) == 0x018, "sub_0xbcd1be0 rcx+0x018 field");
static_assert(offsetof(sub_bcd1be0_rcx, f128_buf) == 0x128, "sub_0xbcd1be0 rcx+0x128 field");
static_assert(offsetof(sub_bcd1be0_rcx, f138) == 0x138, "sub_0xbcd1be0 rcx+0x138 field");
static_assert(offsetof(sub_bcd1be0_rcx, f140) == 0x140, "sub_0xbcd1be0 rcx+0x140 field");
static_assert(offsetof(sub_bcd1be0_rcx, f168) == 0x168, "sub_0xbcd1be0 rcx+0x168 field");
static_assert(offsetof(sub_bcd1be0_rcx, f170) == 0x170, "sub_0xbcd1be0 rcx+0x170 field");
static_assert(offsetof(sub_bcd1be0_rcx, f178) == 0x178, "sub_0xbcd1be0 rcx+0x178 field");
static_assert(offsetof(sub_bcd1be0_rcx, f188) == 0x188, "sub_0xbcd1be0 rcx+0x188 field");
static_assert(offsetof(sub_bcd1be0_rcx, f190) == 0x190, "sub_0xbcd1be0 rcx+0x190 field");
static_assert(offsetof(sub_bcd1be0_rcx, f198) == 0x198, "sub_0xbcd1be0 rcx+0x198 field");
static_assert(offsetof(sub_bcd1be0_rcx, f238) == 0x238, "sub_0xbcd1be0 rcx+0x238 field");
static_assert(offsetof(sub_bcd1be0_rcx, f248) == 0x248, "sub_0xbcd1be0 rcx+0x248 field");
static_assert(offsetof(sub_bcd1be0_rcx, f290) == 0x290, "sub_0xbcd1be0 rcx+0x290 field");
static_assert(offsetof(sub_bcd1be0_rcx, f2a0) == 0x2a0, "sub_0xbcd1be0 rcx+0x2a0 field");
static_assert(offsetof(sub_bcd1be0_rcx, f2a8) == 0x2a8, "sub_0xbcd1be0 rcx+0x2a8 field");
static_assert(offsetof(sub_bcd1be0_rcx, f2b0) == 0x2b0, "sub_0xbcd1be0 rcx+0x2b0 field");
static_assert(offsetof(sub_bcd1be0_rcx, f368) == 0x368, "sub_0xbcd1be0 rcx+0x368 field");
static_assert(offsetof(sub_bcd1be0_rcx, f370) == 0x370, "sub_0xbcd1be0 rcx+0x370 field");
static_assert(offsetof(sub_bcd1be0_rcx, f378) == 0x378, "sub_0xbcd1be0 rcx+0x378 field");
static_assert(offsetof(sub_bcd1be0_rcx, f380) == 0x380, "sub_0xbcd1be0 rcx+0x380 field");
static_assert(offsetof(sub_bcd1be0_rcx, f388) == 0x388, "sub_0xbcd1be0 rcx+0x388 field");
static_assert(offsetof(sub_bcd1be0_rcx, f390) == 0x390, "sub_0xbcd1be0 rcx+0x390 field");
static_assert(offsetof(sub_bcd1be0_rcx, f398) == 0x398, "sub_0xbcd1be0 rcx+0x398 field");
static_assert(offsetof(sub_bcd1be0_rcx, f3a0) == 0x3a0, "sub_0xbcd1be0 rcx+0x3a0 field");
static_assert(offsetof(sub_bcd1be0_rcx, f3a8) == 0x3a8, "sub_0xbcd1be0 rcx+0x3a8 field");
static_assert(offsetof(sub_bcd1be0_rcx, f3b0) == 0x3b0, "sub_0xbcd1be0 rcx+0x3b0 field");
static_assert(offsetof(sub_bcd1be0_rcx, f3b8) == 0x3b8, "sub_0xbcd1be0 rcx+0x3b8 field");
static_assert(offsetof(sub_bcd1be0_rcx, f3c0) == 0x3c0, "sub_0xbcd1be0 rcx+0x3c0 field");
static_assert(offsetof(sub_bcd1be0_rcx, f3c8) == 0x3c8, "sub_0xbcd1be0 rcx+0x3c8 field");
static_assert(offsetof(sub_bcd1be0_rcx, f3d0) == 0x3d0, "sub_0xbcd1be0 rcx+0x3d0 field");
static_assert(offsetof(sub_bcd1be0_rcx, f3d8) == 0x3d8, "sub_0xbcd1be0 rcx+0x3d8 field");
static_assert(offsetof(sub_bcd1be0_rcx, f3e0) == 0x3e0, "sub_0xbcd1be0 rcx+0x3e0 field");
static_assert(offsetof(sub_bcd1be0_rcx, f3e8) == 0x3e8, "sub_0xbcd1be0 rcx+0x3e8 field");
static_assert(offsetof(sub_bcd1be0_rcx, f428) == 0x428, "sub_0xbcd1be0 rcx+0x428 field");
static_assert(offsetof(sub_bcd1be0_rcx, f438) == 0x438, "sub_0xbcd1be0 rcx+0x438 field");
static_assert(offsetof(sub_bcd1be0_rcx, f448) == 0x448, "sub_0xbcd1be0 rcx+0x448 field");
static_assert(offsetof(sub_bcd1be0_rcx, f458) == 0x458, "sub_0xbcd1be0 rcx+0x458 field");
static_assert(offsetof(sub_bcd1be0_rcx, f468) == 0x468, "sub_0xbcd1be0 rcx+0x468 field");
static_assert(sizeof(sub_bcd1be0_rcx) >= 0x470, "sub_0xbcd1be0 rcx sizeof lower bound");

static_assert(offsetof(sub_bcd1be0_rbx, f0) == 0x0, "sub_0xbcd1be0 rbx+0x0 field");
static_assert(offsetof(sub_bcd1be0_rbx, f8) == 0x8, "sub_0xbcd1be0 rbx+0x8 field");
static_assert(sizeof(sub_bcd1be0_rbx) >= 0x10, "sub_0xbcd1be0 rbx sizeof lower bound");

static_assert(offsetof(sub_bcd1be0_rdx, f108) == 0x108, "sub_0xbcd1be0 rdx+0x108 field");

// Forward declarations for lift-set callees (headers provide full declarations)
struct sub_bcd3640_rcx;
struct sub_bcd3640_rdx;
sub_bcd3640_rcx* sub_bcd3640(sub_bcd3640_rcx* self, sub_bcd3640_rdx* src);
uintptr_t sub_66042b0(void* self);
void sub_1a2440(void* self);
uintptr_t sub_67bfa60(void* self, void* source, void* a2, std::uint16_t a3, std::uint32_t a4);
uintptr_t sub_a1c40(void* a0, void* a1);
void* sub_aa710(void* a0_dest, void* a1_src);
void* sub_bcd55a0(void* a0, void* a1);
void* sub_bcd5770(void* self, void* arg2);

// Forward declaration for sub_bcc7f20 (initFromMaterial, X1, lifted in bgfx area)
// Declared in namespace native::bgfx (per native_deps.tsv X1.bcc7f20.asm)
namespace native {
namespace bgfx {
void* sub_bcc7f20(void* self, void* m);
}
}

// Signature (x64 Microsoft ABI): void* sub_bcd1be0(void* self /*rcx*/, void* m /*rdx*/,
// void* defines /*r8*/, void* state /*r9, optional engaged byte +0x108*/) -> void* (this).
// Prologue: 0xbcd1be0 push rbp; 0xbcd1be1 push r14; 0xbcd1be3 push rsi; 0xbcd1be4 push rdi
//           0xbcd1be5 push rbx; 0xbcd1be6 sub rsp,0x200; 0xbcd1bed lea rbp,[rsp+0x80]
// Returns this (rax = rsi = saved this at 0xbcd2259).
void* sub_bcd1be0(void* self, void* m, void* defines, void* state);

} // namespace native::helpers
