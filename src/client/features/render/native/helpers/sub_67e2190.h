#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67e2190, reverse-engineered from the disassembly
// of [0x67e2190, 0x67e237a), Minecraft Windows 1.26.62.01.
// Fields are named for their role; f<hex> names are retained as comments for audit.
// One struct per base register that is dereferenced.
// Struct is packed (#pragma pack(1)) so offsetof matches observed offsets exactly.
// Overlapping accesses at the same base are covered by array fields; subsumed
// byte/half reads (e.g. rax+0x14 inside f10[0]) are accessed via casts.

// Base register rcx: `this` (rcx argument), dereferenced as rcx+0x0, rcx+0x8, rcx+0x10,
// rcx+0x18; then *(*(rcx+0x18)+0x0) is dereferenced as vtable slots [0] and [8],
// and *(*(rcx+0x0)+0x0) yields a vtable whose slot [0xE2/2] is read.
#pragma pack(push, 1)
struct sub_67e2190_rcx {
    void* f0;            // +0x00 void* R   // 0x67e223d: R *(*(rcx+0)+0)+0
    void* f8;            // +0x08 void* R   // 0x67e21ef: R *(rcx+0x8)+0
    void* f10;           // +0x10 ptr R     // 0x67e21eb: R *(rcx+0x10) (passed as sub_678f410 arg 3 / r8)
    void* f18;           // +0x18 void* R   // 0x67e21bb: R *(rcx+0x18)
    std::uint8_t pad0x20[0xc2];
    std::uint8_t fe2;    // +0xe2 u8 R      // 0x67e224d: R *(*(*(*(rcx+0)+0)+0)+0)+0xe2 (loaded as `di`)
};
#pragma pack(pop)

// Base register rdx: the `arg1` pointer, written at 0x138..0x190 and read as vtable
// scratch at +0x0/+0x8 in the prologue.
#pragma pack(push, 1)
struct sub_67e2190_rdx {
    void* f0;            // +0x00 void* R   // 0x67e21c2: R *(rdx+0)
    std::uint64_t f8;    // +0x08 u64 R     // 0x67e21d3: R *(rdx+8)
    std::uint8_t pad0x10[0x128];
    std::uint64_t f1380; // +0x138 u64 W    // 0x67e22ba: W *(rsi+0x138) (first qword of movups)
    std::uint64_t f1388; // +0x140 u64 W    // 0x67e22ba: W *(rsi+0x140) (second qword of movups)
    std::uint32_t f148;  // +0x148 u32 W    // 0x67e22b1: W *(rsi+0x148)
    std::uint8_t f14c;   // +0x14c u8 W     // 0x67e22c1: W *(rsi+0x14c)
    std::uint8_t pad0x14d[0x3];
    std::uint64_t f1500; // +0x150 u64 W    // 0x67e22c7: W *(rsi+0x150)
    std::uint64_t f1508; // +0x158 u64 W    // 0x67e22c7: W *(rsi+0x158)
    std::uint64_t f1600; // +0x160 u64 W    // 0x67e22dc: W *(rsi+0x160)
    std::uint64_t f1608; // +0x168 u64 W    // 0x67e22dc: W *(rsi+0x168)
    std::uint64_t f1700; // +0x170 u64 W    // 0x67e22e3: W *(rsi+0x170) (qword 0)
    std::uint8_t pad0x178[0x7]; // +0x178..+0x17e padding (f17f0 at 0x17f overlaps qword 1)
    std::uint64_t f17f0; // +0x17f u64 W    // 0x67e22f1: W *(rsi+0x17f) (overlaps f1700+1)
    std::uint8_t pad0x187[0x9]; // +0x187..+0x18f padding
    std::uint16_t f190;  // +0x190 u16 W    // 0x67e22f8: W *(rsi+0x190) (di)
};
#pragma pack(pop)

// Base register rax: vtable object *(*(rcx+0)+0), dereferenced at +0x0,+0x8,+0x10,
// +0x14 (byte), +0x18, +0x20,+0x28,+0x30,+0x38,+0x47. Slots are 16-byte apart so
// fields overlap; each field covers its exact observed offset via array fields.
#pragma pack(push, 1)
struct sub_67e2190_rax {
    std::uint64_t f0[2];   // +0x00 u64[2] R // slots 0x0,0x8  (0x67e21bf,0x67e2240,0x67e2249,0x67e2264,0x67e22b7)
    std::uint64_t f10[2];  // +0x10 u64[2] R // slots 0x10,0x18 (0x67e21fd,0x67e2208,0x67e225b,0x67e2257,0x67e22ae)
    std::uint64_t f20[2];  // +0x20 u64[2] R // slots 0x20,0x28 (0x67e2208,0x67e2213,0x67e226e)
    std::uint64_t f30[2];  // +0x30 u64[2] R // slots 0x30,0x38 (0x67e2213,0x67e2217,0x67e2272)
    std::uint8_t pad0x40[0x7];
    std::uint64_t f47[2];  // +0x47 u64[2] R // slots 0x47,0x57 (0x67e2276)
};
#pragma pack(pop)

// Base register rbp: stack frame (local state) at rbp-0x58..rbp+0x1F0.
#pragma pack(push, 1)
struct sub_67e2190_rbp {
    std::uint8_t pad0x00[0x30];
    std::uint8_t f30;             // +0x30 u8 R   // 0x67e2296: lea r8,[rbp+0x30] (address only)
    std::uint8_t pad0x31[0x57];
    std::uint8_t f88;             // +0x88 u8 R   // 0x67e228f: lea rdx,[rbp+0x88] (address only)
    std::uint8_t pad0x89[0x47];
    void* fd0;                    // +0xd0 ptr W  // 0x67e21c5: W *(rbp+0xd0)=rax ; 0x67e2230: R r9=&(rbp+0xd0)
    void* fd8;                    // +0xd8 ptr R  // 0x67e21cc: R rcx=&(rbp+0xd8)
    std::uint8_t pad0xe0[0x70];
    std::uint64_t f150;           // +0x150 u64 W // 0x67e21e0: W *(rbp+0x150)=0
    std::uint8_t pad0x158[0x4];
    std::uint64_t f15c0;          // +0x15c u64 W // 0x67e2267: W *(rbp+0x15c)=xmm0 (qword 0)
    std::uint64_t f15c8;          // +0x164 u64 W // 0x67e2267: W *(rbp+0x164)=xmm0 (qword 1)
    std::uint32_t f16c;           // +0x16c u32 W // 0x67e225e: W *(rbp+0x16c)=ecx
    std::uint64_t f170;           // +0x170 u64 W // 0x67e227a: W *(rbp+0x170)=xmm0 (qword 0)
    std::uint64_t f178;           // +0x178 u64 W // 0x67e227a: W *(rbp+0x178)=xmm0 (qword 1)
    std::uint64_t f180;           // +0x180 u64 R/W // 0x67e2281: W *(rbp+0x180)=xmm1 (qword 0) ; 0x67e22d5: R xmm1=*(rbp+0x180)
    std::uint8_t pad0x188[0x7];   // +0x188..+0x18e padding (overlapped by f18f0 at 0x18f)
    std::uint64_t f18f0;          // +0x18f u64 W // 0x67e2288: W *(rbp+0x18f)=xmm2 (qword 0)
    std::uint64_t f18f8;          // +0x197 u64 W // 0x67e2288: W *(rbp+0x197)=xmm2 (qword 1)
    std::uint8_t pad0x19f[0x1];
    std::uint64_t f1a0;           // +0x1a0 u64 R/W // 0x67e21f6: W *(rbp+0x1a0)=xmm0 ; 0x67e2229: R rdx=&(rbp+0x1a0) ; 0x67e2311: R rcx=*(rbp+0x1a0)
    std::uint8_t pad0x1a8[0x8];
    void* f1b0;                   // +0x1b0 ptr R/W // 0x67e2201: W *(rbp+0x1b0)=xmm0 ; 0x67e231d: R rdx=*(rbp+0x1b0)
    std::uint8_t pad0x1b8[0x8];
    std::uint8_t f1c0;            // +0x1c0 u8 W  // 0x67e220c: W *(rbp+0x1c0)=xmm0
    std::uint8_t pad0x1c1[0xf];
    std::uint8_t f1d0;            // +0x1d0 u8 W  // 0x67e2217: W *(rbp+0x1d0)=xmm0
    std::uint8_t pad0x1d1[0xf];
    std::uint8_t f1e0;            // +0x1e0 u8 R/W // 0x67e221e: W *(rbp+0x1e0)=0 ; 0x67e2308: R cmp *(rbp+0x1e0),1
    std::uint8_t pad0x1e1[0x7];
    std::uint64_t f1e8;           // +0x1e8 u64 W  // 0x67e21aa: W *(rbp+0x1e8)=-2
    std::uint64_t f1f0;           // +0x1f0 u64 R/W // 0x67e21a3: W *(rbp+0x1f0)=xmm6 ; 0x67e234d: R movaps xmm6=*(rbp+0x1f0)
};
#pragma pack(pop)

// Base register rsp: stack scratch.
#pragma pack(push, 1)
struct sub_67e2190_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;            // +0x20 u64 W  // 0x67e2360: W *(rsp+0x20)=0
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80;             // +0x80 u8 R   // 0x67e219b: R rbp=rsp+0x80 (address only)
};
#pragma pack(pop)

static_assert(offsetof(sub_67e2190_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_67e2190_rcx, f8) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_67e2190_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_67e2190_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_67e2190_rcx, fe2) == 0xe2, "rcx+0xe2");
static_assert(sizeof(sub_67e2190_rcx) >= 0xe3, "rcx sizeof lower bound");

static_assert(offsetof(sub_67e2190_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_67e2190_rdx, f8) == 0x8, "rdx+0x8");
static_assert(offsetof(sub_67e2190_rdx, f1380) == 0x138, "rdx+0x138");
static_assert(offsetof(sub_67e2190_rdx, f1388) == 0x140, "rdx+0x140");
static_assert(offsetof(sub_67e2190_rdx, f148) == 0x148, "rdx+0x148");
static_assert(offsetof(sub_67e2190_rdx, f14c) == 0x14c, "rdx+0x14c");
static_assert(offsetof(sub_67e2190_rdx, f1500) == 0x150, "rdx+0x150");
static_assert(offsetof(sub_67e2190_rdx, f1508) == 0x158, "rdx+0x158");
static_assert(offsetof(sub_67e2190_rdx, f1600) == 0x160, "rdx+0x160");
static_assert(offsetof(sub_67e2190_rdx, f1608) == 0x168, "rdx+0x168");
static_assert(offsetof(sub_67e2190_rdx, f1700) == 0x170, "rdx+0x170");
static_assert(offsetof(sub_67e2190_rdx, f17f0) == 0x17f, "rdx+0x17f");
static_assert(offsetof(sub_67e2190_rdx, f190) == 0x190, "rdx+0x190");
static_assert(sizeof(sub_67e2190_rdx) >= 0x192, "rdx sizeof lower bound");

static_assert(offsetof(sub_67e2190_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_67e2190_rax, f10) == 0x10, "rax+0x10");
static_assert(offsetof(sub_67e2190_rax, f20) == 0x20, "rax+0x20");
static_assert(offsetof(sub_67e2190_rax, f30) == 0x30, "rax+0x30");
static_assert(offsetof(sub_67e2190_rax, f47) == 0x47, "rax+0x47");
static_assert(sizeof(sub_67e2190_rax) >= 0x57, "rax sizeof lower bound");

static_assert(offsetof(sub_67e2190_rbp, f30) == 0x30, "rbp+0x30");
static_assert(offsetof(sub_67e2190_rbp, f88) == 0x88, "rbp+0x88");
static_assert(offsetof(sub_67e2190_rbp, fd0) == 0xd0, "rbp+0xd0");
static_assert(offsetof(sub_67e2190_rbp, fd8) == 0xd8, "rbp+0xd8");
static_assert(offsetof(sub_67e2190_rbp, f150) == 0x150, "rbp+0x150");
static_assert(offsetof(sub_67e2190_rbp, f15c0) == 0x15c, "rbp+0x15c");
static_assert(offsetof(sub_67e2190_rbp, f15c8) == 0x164, "rbp+0x164");
static_assert(offsetof(sub_67e2190_rbp, f16c) == 0x16c, "rbp+0x16c");
static_assert(offsetof(sub_67e2190_rbp, f170) == 0x170, "rbp+0x170");
static_assert(offsetof(sub_67e2190_rbp, f178) == 0x178, "rbp+0x178");
static_assert(offsetof(sub_67e2190_rbp, f180) == 0x180, "rbp+0x180");
static_assert(offsetof(sub_67e2190_rbp, f18f0) == 0x18f, "rbp+0x18f");
static_assert(offsetof(sub_67e2190_rbp, f18f8) == 0x197, "rbp+0x197");
static_assert(offsetof(sub_67e2190_rbp, f1a0) == 0x1a0, "rbp+0x1a0");
static_assert(offsetof(sub_67e2190_rbp, f1b0) == 0x1b0, "rbp+0x1b0");
static_assert(offsetof(sub_67e2190_rbp, f1c0) == 0x1c0, "rbp+0x1c0");
static_assert(offsetof(sub_67e2190_rbp, f1d0) == 0x1d0, "rbp+0x1d0");
static_assert(offsetof(sub_67e2190_rbp, f1e0) == 0x1e0, "rbp+0x1e0");
static_assert(offsetof(sub_67e2190_rbp, f1e8) == 0x1e8, "rbp+0x1e8");
static_assert(offsetof(sub_67e2190_rbp, f1f0) == 0x1f0, "rbp+0x1f0");
static_assert(sizeof(sub_67e2190_rbp) >= 0x1f1, "rbp sizeof lower bound");

static_assert(offsetof(sub_67e2190_rsp, f20) == 0x20, "rsp+0x20");
static_assert(offsetof(sub_67e2190_rsp, f80) == 0x80, "rsp+0x80");
static_assert(sizeof(sub_67e2190_rsp) >= 0x81, "rsp sizeof lower bound");

// Callee forward declarations (x64 Microsoft ABI). Signatures are [open]: exact
// argument/return types are not derivable from static analysis; each callee is
// declared with the arguments the listing sets up.
extern "C" uintptr_t sub_e86b370(void* rcx, void* rdx, uint64_t r8);
extern "C" void sub_678f410(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_67e23f0(void* rcx);
extern "C" void sub_e935700(uint64_t arg0, uint64_t arg1, void* arg2, void* arg3);

// Signature (x64 Microsoft ABI). rcx=self, rdx=arg1. Returns uintptr_t.
uintptr_t sub_67e2190(void* self, void* arg1);

} // namespace native::helpers
