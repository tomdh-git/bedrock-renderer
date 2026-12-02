#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc35890, reverse-engineered from the disassembly
// of [0xbc35890, 0xbc35c32), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands. The object is a
// render-config-like value with a vtable at +0x0, a ref-counted holder at +0x70,
// an embedded RenderResource at +0x78, a float block at +0x340, a mode byte at
// +0x380, a moved handle block at +0x388 and an embedded std::string at +0x3C0.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 and the
// objects' shared vtable). Field f<hex> sits at offset 0x<hex>.

// Struct for base register rcx (this / a0) [proven base]
#pragma pack(push, 1)
struct sub_bc35890_rcx {
    void* f0;   // +0x00: void* R/W // vtable pointer, set to imageBase()+0xF43FD60  (R/W cited: 0xbc358d6:W, 0xbc358fc:R, 0xbc3591f:R)
    std::uint64_t f8[2];   // +0x08: std::uint64_t[2] W  (R/W cited: 0xbc358bb:W)
    std::uint64_t f18[2];   // +0x18: std::uint64_t[2] W  (R/W cited: 0xbc358b7:W)
    std::uint64_t f28;   // +0x28: std::uint64_t W, embedded string capacity, set to 0xF  (R/W cited: 0xbc358bf:W)
    std::uint64_t f30;   // +0x30: std::uint64_t W, set to 0  (R/W cited: 0xbc358c7:W)
    std::uint8_t f38;   // +0x38: std::uint8_t R, address taken and passed to vtable slot 1  (R/W cited: 0xbc358d9:R)
    std::uint8_t pad0x39[0x37];   // +0x39..+0x6f padding (no observed access)
    std::uint64_t f70;   // +0x70: std::uint64_t W, ref-counted holder pointer  (R/W cited: 0xbc358dd:W, 0xbc358f6:W, 0xbc3590c:W)
    std::uint8_t f78;   // +0x78: std::uint8_t R, embedded RenderResource base  (R/W cited: 0xbc35938:R)
    std::uint8_t pad0x79[0x2c7];   // +0x79..+0x33f padding (no observed access)
    std::uint64_t f340[2];   // +0x340: std::uint64_t[2] W, float block / 16-byte move destination  (R/W cited: 0xbc3597b:W, 0xbc3598c:W, 0xbc3599d:W, 0xbc359ae:W, 0xbc35a91:W, 0xbc35abd:W)
    float f350;   // +0x350: float W, also receives the moved holder qword  (R/W cited: 0xbc359bf:W, 0xbc35ac5:W)
    float f354;   // +0x354: float W  (R/W cited: 0xbc359d0:W)
    float f358;   // +0x358: float W  (R/W cited: 0xbc359e1:W)
    float f35c;   // +0x35c: float W  (R/W cited: 0xbc359f2:W)
    float f360;   // +0x360: float W  (R/W cited: 0xbc35a03:W)
    float f364;   // +0x364: float W  (R/W cited: 0xbc35a14:W)
    float f368;   // +0x368: float W  (R/W cited: 0xbc35a25:W)
    float f36c;   // +0x36c: float W  (R/W cited: 0xbc35a36:W)
    float f370;   // +0x370: float W  (R/W cited: 0xbc35a47:W)
    float f374;   // +0x374: float W  (R/W cited: 0xbc35a58:W)
    float f378;   // +0x378: float W  (R/W cited: 0xbc35a69:W)
    float f37c;   // +0x37c: float W  (R/W cited: 0xbc35a7a:W)
    std::uint8_t f380;   // +0x380: std::uint8_t W, mode byte  (R/W cited: 0xbc35950:W, 0xbc35acc:W)
    std::uint8_t pad0x381[0x7];   // +0x381..+0x387 padding (no observed access)
    std::uint64_t f388;   // +0x388: std::uint64_t W, handle moved from a3+0x310  (R/W cited: 0xbc35ada:W)
    std::uint64_t f390[2];   // +0x390: std::uint64_t[2] W, pair moved from a3+0x318/a3+0x320  (R/W cited: 0xbc35ae4:W, 0xbc35af3:W, 0xbc35b01:W)
    std::uint64_t f3a0[2];   // +0x3a0: std::uint64_t[2] W, zeroed  (R/W cited: 0xbc35b0f:W)
    std::uint64_t f3b0;   // +0x3b0: std::uint64_t W, zeroed  (R/W cited: 0xbc35b17:W)
    std::uint8_t f3b8;   // +0x3b8: std::uint8_t W, mode byte copied from a3+0x340  (R/W cited: 0xbc35b29:W)
    std::uint8_t pad0x3b9[0x7];   // +0x3b9..+0x3bf padding (no observed access)
    std::uint64_t f3c0[2];   // +0x3c0: std::uint64_t[2] W, embedded std::string SSO buffer / data pointer  (R/W cited: 0xbc35b30:W, 0xbc35b4d:R)
    std::uint64_t f3d0;   // +0x3d0: std::uint64_t W, embedded std::string size  (R/W cited: 0xbc35b38:W, 0xbc35bdc:W)
    std::uint64_t f3d8;   // +0x3d8: std::uint64_t W, embedded std::string capacity  (R/W cited: 0xbc35be3:W)
};
#pragma pack(pop)

// Struct for base register rdx (a1) [proven base]
#pragma pack(push, 1)
struct sub_bc35890_rdx {
    std::uint8_t f0;   // +0x00: std::uint8_t W  (R/W cited: 0xbc35bd2:W)
    std::uint8_t pad0x01[0x37];   // +0x01..+0x37 padding (no observed access)
    void* f38;   // +0x38: void* R/W, ref-counted holder  (R/W cited: 0xbc358e5:R, 0xbc35910:R, 0xbc3592c:W)
};
#pragma pack(pop)

// Struct for base register r8 (a2: source string) [proven base]
#pragma pack(push, 1)
struct sub_bc35890_r8 {
    std::uint64_t f0;   // +0x00: std::uint64_t R, source data pointer  (R/W cited: 0xbc35b54:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R, source size  (R/W cited: 0xbc35b40:R)
};
#pragma pack(pop)

// Struct for base register r9 (a3: source descriptor) [proven base]
#pragma pack(push, 1)
struct sub_bc35890_r9 {
    std::uint8_t pad0x00[0x2c8];   // +0x00..+0x2c7 padding (no observed access)
    std::uint64_t f2c8[2];   // +0x2c8: std::uint64_t[2] R/W, float block / 16-byte move source  (R/W cited: 0xbc35973:R, 0xbc35984:R, 0xbc35995:R, 0xbc359a6:R, 0xbc35a8a:R, 0xbc35aac:R, 0xbc35ab6:W)
    void* f2d8;   // +0x2d8: void* R/W, moved handle  (R/W cited: 0xbc359b7:R, 0xbc359c8:R, 0xbc35a9a:R, 0xbc35aa1:W)
    float f2e0;   // +0x2e0: float R  (R/W cited: 0xbc359d9:R)
    float f2e4;   // +0x2e4: float R  (R/W cited: 0xbc359ea:R)
    float f2e8;   // +0x2e8: float R  (R/W cited: 0xbc359fb:R)
    float f2ec;   // +0x2ec: float R  (R/W cited: 0xbc35a0c:R)
    float f2f0;   // +0x2f0: float R  (R/W cited: 0xbc35a1d:R)
    float f2f4;   // +0x2f4: float R  (R/W cited: 0xbc35a2e:R)
    float f2f8;   // +0x2f8: float R  (R/W cited: 0xbc35a3f:R)
    float f2fc;   // +0x2fc: float R  (R/W cited: 0xbc35a50:R)
    float f300;   // +0x300: float R  (R/W cited: 0xbc35a61:R)
    float f304;   // +0x304: float R  (R/W cited: 0xbc35a72:R)
    std::uint8_t f308;   // +0x308: std::uint8_t R, mode selector  (R/W cited: 0xbc35958:R)
    std::uint8_t pad0x309[0x7];   // +0x309..+0x30f padding (no observed access)
    void* f310;   // +0x310: void* R, handle moved to a0+0x388  (R/W cited: 0xbc35ad3:R)
    std::uint64_t f318[2];   // +0x318: std::uint64_t[2] R/W, pair moved to a0+0x390/a0+0x398 and zeroed  (R/W cited: 0xbc35aec:R, 0xbc35afa:R, 0xbc35b08:W)
    std::uint8_t pad0x328[0x18];   // +0x328..+0x33f padding (no observed access)
    std::uint8_t f340;   // +0x340: std::uint8_t R, mode byte copied to a0+0x3b8  (R/W cited: 0xbc35b22:R)
};
#pragma pack(pop)

// Struct for the shared vtable reached through *[object] (base register rax) [proven base]
#pragma pack(push, 1)
struct sub_bc35890_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R, slot 1 (move / allocate)  (R/W cited: 0xbc358ff:R, 0xbc35b86:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* R, slot 4 (release)  (R/W cited: 0xbc35922:R)
};
#pragma pack(pop)

// Struct for base register r12 (allocation-size local; no dereference) [proven base]
#pragma pack(push, 1)
struct sub_bc35890_r12 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // +0x01: std::uint8_t R  (R/W cited: 0xbc35bbb:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0xbc35b93:R)
};
#pragma pack(pop)

// Struct for base register r15 (pointer local; the vtable slot is read via rax) [proven base]
#pragma pack(push, 1)
struct sub_bc35890_r15 {
    void* f0;   // +0x00: void* R  (R/W cited: 0xbc35b83:R)
};
#pragma pack(pop)

// Stack frame base rsp [proven base]
#pragma pack(push, 1)
struct sub_bc35890_rsp {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // +0x40: std::uint8_t R  (R/W cited: 0xbc3589e:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc35890_rcx, f0) == 0x0, "sub_0xbc35890 rcx+0x0 field");
static_assert(offsetof(sub_bc35890_rcx, f8) == 0x8, "sub_0xbc35890 rcx+0x8 field");
static_assert(offsetof(sub_bc35890_rcx, f18) == 0x18, "sub_0xbc35890 rcx+0x18 field");
static_assert(offsetof(sub_bc35890_rcx, f28) == 0x28, "sub_0xbc35890 rcx+0x28 field");
static_assert(offsetof(sub_bc35890_rcx, f30) == 0x30, "sub_0xbc35890 rcx+0x30 field");
static_assert(offsetof(sub_bc35890_rcx, f38) == 0x38, "sub_0xbc35890 rcx+0x38 field");
static_assert(offsetof(sub_bc35890_rcx, f70) == 0x70, "sub_0xbc35890 rcx+0x70 field");
static_assert(offsetof(sub_bc35890_rcx, f78) == 0x78, "sub_0xbc35890 rcx+0x78 field");
static_assert(offsetof(sub_bc35890_rcx, f340) == 0x340, "sub_0xbc35890 rcx+0x340 field");
static_assert(offsetof(sub_bc35890_rcx, f350) == 0x350, "sub_0xbc35890 rcx+0x350 field");
static_assert(offsetof(sub_bc35890_rcx, f354) == 0x354, "sub_0xbc35890 rcx+0x354 field");
static_assert(offsetof(sub_bc35890_rcx, f358) == 0x358, "sub_0xbc35890 rcx+0x358 field");
static_assert(offsetof(sub_bc35890_rcx, f35c) == 0x35c, "sub_0xbc35890 rcx+0x35c field");
static_assert(offsetof(sub_bc35890_rcx, f360) == 0x360, "sub_0xbc35890 rcx+0x360 field");
static_assert(offsetof(sub_bc35890_rcx, f364) == 0x364, "sub_0xbc35890 rcx+0x364 field");
static_assert(offsetof(sub_bc35890_rcx, f368) == 0x368, "sub_0xbc35890 rcx+0x368 field");
static_assert(offsetof(sub_bc35890_rcx, f36c) == 0x36c, "sub_0xbc35890 rcx+0x36c field");
static_assert(offsetof(sub_bc35890_rcx, f370) == 0x370, "sub_0xbc35890 rcx+0x370 field");
static_assert(offsetof(sub_bc35890_rcx, f374) == 0x374, "sub_0xbc35890 rcx+0x374 field");
static_assert(offsetof(sub_bc35890_rcx, f378) == 0x378, "sub_0xbc35890 rcx+0x378 field");
static_assert(offsetof(sub_bc35890_rcx, f37c) == 0x37c, "sub_0xbc35890 rcx+0x37c field");
static_assert(offsetof(sub_bc35890_rcx, f380) == 0x380, "sub_0xbc35890 rcx+0x380 field");
static_assert(offsetof(sub_bc35890_rcx, f388) == 0x388, "sub_0xbc35890 rcx+0x388 field");
static_assert(offsetof(sub_bc35890_rcx, f390) == 0x390, "sub_0xbc35890 rcx+0x390 field");
static_assert(offsetof(sub_bc35890_rcx, f3a0) == 0x3a0, "sub_0xbc35890 rcx+0x3a0 field");
static_assert(offsetof(sub_bc35890_rcx, f3b0) == 0x3b0, "sub_0xbc35890 rcx+0x3b0 field");
static_assert(offsetof(sub_bc35890_rcx, f3b8) == 0x3b8, "sub_0xbc35890 rcx+0x3b8 field");
static_assert(offsetof(sub_bc35890_rcx, f3c0) == 0x3c0, "sub_0xbc35890 rcx+0x3c0 field");
static_assert(offsetof(sub_bc35890_rcx, f3d0) == 0x3d0, "sub_0xbc35890 rcx+0x3d0 field");
static_assert(offsetof(sub_bc35890_rcx, f3d8) == 0x3d8, "sub_0xbc35890 rcx+0x3d8 field");
static_assert(sizeof(sub_bc35890_rcx) >= 0x3e0, "sub_0xbc35890 rcx sizeof lower bound");

static_assert(offsetof(sub_bc35890_rdx, f0) == 0x0, "sub_0xbc35890 rdx+0x0 field");
static_assert(offsetof(sub_bc35890_rdx, f38) == 0x38, "sub_0xbc35890 rdx+0x38 field");
static_assert(sizeof(sub_bc35890_rdx) >= 0x40, "sub_0xbc35890 rdx sizeof lower bound");

static_assert(offsetof(sub_bc35890_r8, f0) == 0x0, "sub_0xbc35890 r8+0x0 field");
static_assert(offsetof(sub_bc35890_r8, f8) == 0x8, "sub_0xbc35890 r8+0x8 field");
static_assert(sizeof(sub_bc35890_r8) >= 0x10, "sub_0xbc35890 r8 sizeof lower bound");

static_assert(offsetof(sub_bc35890_r9, f2c8) == 0x2c8, "sub_0xbc35890 r9+0x2c8 field");
static_assert(offsetof(sub_bc35890_r9, f2d8) == 0x2d8, "sub_0xbc35890 r9+0x2d8 field");
static_assert(offsetof(sub_bc35890_r9, f2e0) == 0x2e0, "sub_0xbc35890 r9+0x2e0 field");
static_assert(offsetof(sub_bc35890_r9, f2e4) == 0x2e4, "sub_0xbc35890 r9+0x2e4 field");
static_assert(offsetof(sub_bc35890_r9, f2e8) == 0x2e8, "sub_0xbc35890 r9+0x2e8 field");
static_assert(offsetof(sub_bc35890_r9, f2ec) == 0x2ec, "sub_0xbc35890 r9+0x2ec field");
static_assert(offsetof(sub_bc35890_r9, f2f0) == 0x2f0, "sub_0xbc35890 r9+0x2f0 field");
static_assert(offsetof(sub_bc35890_r9, f2f4) == 0x2f4, "sub_0xbc35890 r9+0x2f4 field");
static_assert(offsetof(sub_bc35890_r9, f2f8) == 0x2f8, "sub_0xbc35890 r9+0x2f8 field");
static_assert(offsetof(sub_bc35890_r9, f2fc) == 0x2fc, "sub_0xbc35890 r9+0x2fc field");
static_assert(offsetof(sub_bc35890_r9, f300) == 0x300, "sub_0xbc35890 r9+0x300 field");
static_assert(offsetof(sub_bc35890_r9, f304) == 0x304, "sub_0xbc35890 r9+0x304 field");
static_assert(offsetof(sub_bc35890_r9, f308) == 0x308, "sub_0xbc35890 r9+0x308 field");
static_assert(offsetof(sub_bc35890_r9, f310) == 0x310, "sub_0xbc35890 r9+0x310 field");
static_assert(offsetof(sub_bc35890_r9, f318) == 0x318, "sub_0xbc35890 r9+0x318 field");
static_assert(offsetof(sub_bc35890_r9, f340) == 0x340, "sub_0xbc35890 r9+0x340 field");
static_assert(sizeof(sub_bc35890_r9) >= 0x341, "sub_0xbc35890 r9 sizeof lower bound");

static_assert(offsetof(sub_bc35890_rax, f8) == 0x8, "sub_0xbc35890 rax+0x8 field");
static_assert(offsetof(sub_bc35890_rax, f20) == 0x20, "sub_0xbc35890 rax+0x20 field");
static_assert(sizeof(sub_bc35890_rax) >= 0x28, "sub_0xbc35890 rax sizeof lower bound");

static_assert(offsetof(sub_bc35890_r12, f1) == 0x1, "sub_0xbc35890 r12+0x1 field");
static_assert(offsetof(sub_bc35890_r12, f28) == 0x28, "sub_0xbc35890 r12+0x28 field");
static_assert(sizeof(sub_bc35890_r12) >= 0x29, "sub_0xbc35890 r12 sizeof lower bound");

static_assert(offsetof(sub_bc35890_r15, f0) == 0x0, "sub_0xbc35890 r15+0x0 field");
static_assert(sizeof(sub_bc35890_r15) >= 0x8, "sub_0xbc35890 r15 sizeof lower bound");

static_assert(offsetof(sub_bc35890_rsp, f40) == 0x40, "sub_0xbc35890 rsp+0x40 field");
static_assert(sizeof(sub_bc35890_rsp) >= 0x41, "sub_0xbc35890 rsp sizeof lower bound");

// Callee forward declarations. sub_eec6ec0 is the CRT memcpy thunk; sub_9bc830 is
// the allocator's bad_alloc handler; sub_75720 is the STL length_error throw.
void* sub_eec6ec0(void* dst, const void* src, size_t n);
void sub_9bc830(std::uintptr_t size);
void sub_75720();

// Signature (x64 Microsoft ABI): constructor-like, returns the object pointer (rax = a0).
//   rcx = a0 (this), rdx = a1 (source holder), r8 = a2 (source std::string),
//   r9 = a3 (source descriptor). Prologue cited: 0xbc35890 push rbp; 0xbc35891 push r15;
//   0xbc358ab mov rdi,r9; 0xbc358ae mov rsi,r8; 0xbc358b1 mov r14,rcx.
void* sub_bc35890(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
