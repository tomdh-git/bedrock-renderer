#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc73bf0, reverse-engineered from the disassembly
// of [0xbc73bf0, 0xbc73ece), Minecraft Windows 1.26.62.01.

// Struct for base register rcx (bx::AllocatorI* vtable holder)
#pragma pack(push, 1)
struct sub_bc73bf0_rcx {
    void* vtable;   // +0x00: void* R // vtable-call slot 1 (0xbc73d3b:R)
};
#pragma pack(pop)

// Struct for base register rax (vtable / renderer context)
#pragma pack(push, 1)
struct sub_bc73bf0_rax {
    void* data;                         // +0x00: void* W (0xbc73d78:W)
    void* slot1;                        // +0x08: void* R/W // vtable slot 1 / size (0xbc73d3e:R, 0xbc73d6c:W, 0xbc73e19:R)
    std::uint8_t inlineData;            // +0x10: std::uint8_t R (0xbc73d74:R)
    std::uint8_t pad0x11[0x1ebf183];    // +0x11..+0x1ebf193
    std::uint64_t backbufferSize;       // +0x1ebf194: packed width/height (0xbc73c8a:R)
};
#pragma pack(pop)

// Struct for stack frame layout (rsp-relative offsets after sub rsp, 0xE8)
#pragma pack(push, 1)
struct sub_bc73bf0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f
    std::uint64_t stackArg4;      // +0x20: 5th call arg (0xbc73c5e:W, 0xbc73d4a:W, 0xbc73e99:W)
    std::uint32_t stackArg5;      // +0x28: 6th call arg (0xbc73c59:W, 0xbc73d42:W, 0xbc73e94:RW)
    std::uint8_t pad0x2c[0x6];    // +0x2c..+0x31
    std::uint16_t outHandle;      // +0x32: returned texture handle (0xbc73e9d:R, 0xbc73ead:R)
    std::uint32_t magic;          // +0x34: "TEX\0" magic 0x584554 (0xbc73dcc:W, 0xbc73de5:R)
    std::uint32_t hdrFormat;      // +0x38: texture format (0xbc73e40:W, 0xbc73e71:R)
    std::uint16_t hdrWidth;       // +0x3c: texture width (0xbc73e29:W)
    std::uint16_t hdrHeight;      // +0x3e: texture height (0xbc73e29:W)
    std::uint16_t hdrDepth;       // +0x40: texture depth = 0 (0xbc73e2f:W)
    std::uint16_t hdrNumLayers;   // +0x42: layer count (0xbc73e36:W)
    std::uint8_t hdrNumMips;      // +0x44: mip count (0xbc73e3b:W)
    std::uint8_t hdrCubeMap;      // +0x45: cubeMap = 0 (0xbc73e44:W)
    std::uint8_t pad0x46[0x2];    // +0x46..+0x47
    const void* hdrMem;           // +0x48: memory pointer (0xbc73e49:W)
    void* writerVtbl1;            // +0x50: writer vtable 1 (0xbc73d99:W, 0xbc73df5:R, 0xbc73e6c:R)
    void* writerVtbl2;            // +0x58: writer vtable 2 (0xbc73da5:W)
    void* writerBlockPtr;         // +0x60: pointer to static block (0xbc73d83:W)
    void* writerDataPtr;          // +0x68: pointer to buffer (0xbc73dd4:W)
    std::uint64_t writerPos[2];   // +0x70: pos & top (0xbc73d8c:W, 0xbc73dfa:R, 0xbc73e03:W, 0xbc73e08:R, 0xbc73e14:W)
    std::uint64_t writerSize;     // +0x80: capacity 0x1C (0xbc73dd9:W)
    void* blockVtbl;              // +0x88: static block vtable (0xbc73d7b:R, 0xbc73db1:W)
    void* blockData;              // +0x90: static block data (0xbc73db9:W)
    std::uint32_t blockSize;      // +0x98: static block size 0x1C (0xbc73dc1:W)
    std::uint8_t pad0x9c[0x4];    // +0x9c..+0x9f
    const void* errMsg1;          // +0xa0: err1 msg (0xbc73c33:W, 0xbc73c51:R)
    std::uint32_t errLen1;        // +0xa8: err1 len (0xbc73c3b:W)
    std::uint8_t pad0xac[0x4];    // +0xac..+0xaf
    std::uint32_t errCode1;       // +0xb0: err1 code (0xbc73c46:W)
    std::uint8_t pad0xb4[0x4];    // +0xb4..+0xb7
    const void* errMsg2;          // +0xb8: err2 msg (0xbc73e4e:W, 0xbc73e76:R)
    std::uint32_t errLen2;        // +0xc0: err2 len (0xbc73e56:W)
    std::uint8_t pad0xc4[0x4];    // +0xc4..+0xc7
    std::uint32_t errCode2;       // +0xc8: err2 code (0xbc73e61:W)
    std::uint8_t pad0xcc[0x4];    // +0xcc..+0xcf
    std::uint8_t savedXmm6[16];   // +0xd0: saved xmm6 (0xbc73c03:W, 0xbc73eb2:R)
    std::uint8_t pad0xe0[0x70];   // +0xe0..+0x14f
    std::uint16_t argNumLayers;   // +0x150: 5th arg (0xbc73c24:R)
    std::uint8_t pad0x152[0x6];   // +0x152..+0x157
    std::uint32_t argFormat;      // +0x158: 6th arg (0xbc73c1d:R)
    std::uint8_t pad0x15c[0x4];   // +0x15c..+0x15f
    std::uint32_t argFlags;       // +0x160: 7th arg (0xbc73c16:R)
    std::uint8_t pad0x164[0x4];   // +0x164..+0x167
    const void* argMem;           // +0x168: 8th arg (0xbc73d27:R)
    std::uint8_t argNumMips;      // +0x170: 9th arg (0xbc73ce3:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_bc73bf0_rcx, vtable) == 0x0, "sub_0xbc73bf0 rcx+0x0 field");
static_assert(sizeof(sub_bc73bf0_rcx) >= 0x8, "sub_0xbc73bf0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc73bf0_rax, data) == 0x0, "sub_0xbc73bf0 rax+0x0 field");
static_assert(offsetof(sub_bc73bf0_rax, slot1) == 0x8, "sub_0xbc73bf0 rax+0x8 field");
static_assert(offsetof(sub_bc73bf0_rax, inlineData) == 0x10, "sub_0xbc73bf0 rax+0x10 field");
static_assert(offsetof(sub_bc73bf0_rax, backbufferSize) == 0x1ebf194, "sub_0xbc73bf0 rax+0x1ebf194 field");
static_assert(sizeof(sub_bc73bf0_rax) >= 0x1ebf19c, "sub_0xbc73bf0 rax sizeof lower bound");

static_assert(offsetof(sub_bc73bf0_rsp, stackArg4) == 0x20, "sub_0xbc73bf0 rsp+0x20 field");
static_assert(offsetof(sub_bc73bf0_rsp, stackArg5) == 0x28, "sub_0xbc73bf0 rsp+0x28 field");
static_assert(offsetof(sub_bc73bf0_rsp, outHandle) == 0x32, "sub_0xbc73bf0 rsp+0x32 field");
static_assert(offsetof(sub_bc73bf0_rsp, magic) == 0x34, "sub_0xbc73bf0 rsp+0x34 field");
static_assert(offsetof(sub_bc73bf0_rsp, hdrFormat) == 0x38, "sub_0xbc73bf0 rsp+0x38 field");
static_assert(offsetof(sub_bc73bf0_rsp, hdrWidth) == 0x3c, "sub_0xbc73bf0 rsp+0x3c field");
static_assert(offsetof(sub_bc73bf0_rsp, hdrHeight) == 0x3e, "sub_0xbc73bf0 rsp+0x3e field");
static_assert(offsetof(sub_bc73bf0_rsp, hdrDepth) == 0x40, "sub_0xbc73bf0 rsp+0x40 field");
static_assert(offsetof(sub_bc73bf0_rsp, hdrNumLayers) == 0x42, "sub_0xbc73bf0 rsp+0x42 field");
static_assert(offsetof(sub_bc73bf0_rsp, hdrNumMips) == 0x44, "sub_0xbc73bf0 rsp+0x44 field");
static_assert(offsetof(sub_bc73bf0_rsp, hdrCubeMap) == 0x45, "sub_0xbc73bf0 rsp+0x45 field");
static_assert(offsetof(sub_bc73bf0_rsp, hdrMem) == 0x48, "sub_0xbc73bf0 rsp+0x48 field");
static_assert(offsetof(sub_bc73bf0_rsp, writerVtbl1) == 0x50, "sub_0xbc73bf0 rsp+0x50 field");
static_assert(offsetof(sub_bc73bf0_rsp, writerVtbl2) == 0x58, "sub_0xbc73bf0 rsp+0x58 field");
static_assert(offsetof(sub_bc73bf0_rsp, writerBlockPtr) == 0x60, "sub_0xbc73bf0 rsp+0x60 field");
static_assert(offsetof(sub_bc73bf0_rsp, writerDataPtr) == 0x68, "sub_0xbc73bf0 rsp+0x68 field");
static_assert(offsetof(sub_bc73bf0_rsp, writerPos) == 0x70, "sub_0xbc73bf0 rsp+0x70 field");
static_assert(offsetof(sub_bc73bf0_rsp, writerSize) == 0x80, "sub_0xbc73bf0 rsp+0x80 field");
static_assert(offsetof(sub_bc73bf0_rsp, blockVtbl) == 0x88, "sub_0xbc73bf0 rsp+0x88 field");
static_assert(offsetof(sub_bc73bf0_rsp, blockData) == 0x90, "sub_0xbc73bf0 rsp+0x90 field");
static_assert(offsetof(sub_bc73bf0_rsp, blockSize) == 0x98, "sub_0xbc73bf0 rsp+0x98 field");
static_assert(offsetof(sub_bc73bf0_rsp, errMsg1) == 0xa0, "sub_0xbc73bf0 rsp+0xa0 field");
static_assert(offsetof(sub_bc73bf0_rsp, errLen1) == 0xa8, "sub_0xbc73bf0 rsp+0xa8 field");
static_assert(offsetof(sub_bc73bf0_rsp, errCode1) == 0xb0, "sub_0xbc73bf0 rsp+0xb0 field");
static_assert(offsetof(sub_bc73bf0_rsp, errMsg2) == 0xb8, "sub_0xbc73bf0 rsp+0xb8 field");
static_assert(offsetof(sub_bc73bf0_rsp, errLen2) == 0xc0, "sub_0xbc73bf0 rsp+0xc0 field");
static_assert(offsetof(sub_bc73bf0_rsp, errCode2) == 0xc8, "sub_0xbc73bf0 rsp+0xc8 field");
static_assert(offsetof(sub_bc73bf0_rsp, savedXmm6) == 0xd0, "sub_0xbc73bf0 rsp+0xd0 field");
static_assert(offsetof(sub_bc73bf0_rsp, argNumLayers) == 0x150, "sub_0xbc73bf0 rsp+0x150 field");
static_assert(offsetof(sub_bc73bf0_rsp, argFormat) == 0x158, "sub_0xbc73bf0 rsp+0x158 field");
static_assert(offsetof(sub_bc73bf0_rsp, argFlags) == 0x160, "sub_0xbc73bf0 rsp+0x160 field");
static_assert(offsetof(sub_bc73bf0_rsp, argMem) == 0x168, "sub_0xbc73bf0 rsp+0x168 field");
static_assert(offsetof(sub_bc73bf0_rsp, argNumMips) == 0x170, "sub_0xbc73bf0 rsp+0x170 field");
static_assert(sizeof(sub_bc73bf0_rsp) >= 0x171, "sub_0xbc73bf0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   ecx = ratio, edx = width, r8d = height, r9b = hasMips,
//   [rsp+0x28] = numLayers, [rsp+0x30] = format, [rsp+0x38] = flags,
//   [rsp+0x40] = mem, [rsp+0x48] = numMips
//   return (ax) = texture handle
std::uint16_t sub_bc73bf0(
    std::uint32_t ratio,
    std::uint32_t width,
    std::uint32_t height,
    std::uint8_t hasMips,
    std::uint16_t numLayers,
    std::uint32_t format,
    std::uint32_t flags,
    const void* mem,
    std::uint8_t numMips);

} // namespace native::helpers
