#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5391130, reverse-engineered from the disassembly
// of [0x5391130, 0x539146c), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. One struct per base register that is
// dereferenced; field f<hex> is at offset 0x<hex>. Structs are packed so offsetof()
// matches the observed offset; sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_5391130_rcx {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0x53913ff:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0x53911d1:R)
    void* f10;   // +0x10: void* R // vtable-call slot(s) slot 28  (R/W cited: 0x53911d5:R)
    std::uint8_t pad0x18[0x30];   // +0x18..+0x47 padding (no observed access)
    void* f48;   // +0x48: void* R // vtable-call slot(s) slot 13,slot 72,slot 77  (R/W cited: 0x539116a:R)
    void* f50;   // +0x50: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x539116e:R, 0x5391206:R)
    std::uint8_t pad0x58[0x10];   // +0x58..+0x67 padding (no observed access)
    void* f68;   // +0x68: void* R // vtable-call slot(s) slot 13,slot 72,slot 77  (R/W cited: 0x5391187:R)
    std::uint8_t f70;   // +0x70: std::uint8_t R  (R/W cited: 0x53911b3:R)
    std::uint8_t pad0x71[0x16f];   // +0x71..+0x1df padding (no observed access)
    void* f1e0;   // +0x1e0: void* R // vtable-call slot(s) slot 28  (R/W cited: 0x5391412:R)
    std::uint8_t pad0x1e8[0xf80];   // +0x1e8..+0x1167 padding (no observed access)
    std::uint8_t f1168;   // +0x1168: std::uint8_t R  (R/W cited: 0x5391142:R)
    std::uint8_t pad0x1169[0x37];   // +0x1169..+0x119f padding (no observed access)
    void* f11a0;   // +0x11a0: void* R // vtable-call slot(s) slot 0,slot 60  (R/W cited: 0x539137b:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_5391130_rdx {
    std::uint8_t pad0x00[0x68];   // +0x00..+0x67 padding (no observed access)
    void* f68;   // +0x68: void* R // vtable-call slot(s) slot 0,slot 60,slot 564  (R/W cited: 0x5391256:R, 0x539144e:R)
    std::uint8_t pad0x70[0xf2];   // +0x70..+0x161 padding (no observed access)
    std::uint8_t f162;   // +0x162: std::uint8_t R  (R/W cited: 0x5391301:R)
    std::uint8_t pad0x163[0xdd];   // +0x163..+0x23f padding (no observed access)
    void* f240;   // +0x240: void* R // vtable-call slot(s) slot 13,slot 77  (R/W cited: 0x5391263:R)
    std::uint8_t pad0x248[0x20];   // +0x248..+0x267 padding (no observed access)
    void* f268;   // +0x268: void* R // vtable-call slot(s) slot 13  (R/W cited: 0x539135c:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_5391130_r8 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R  (R/W cited: 0x53912f2:R)
    std::uint8_t f10;   // +0x10: std::uint8_t R  (R/W cited: 0x53912e3:R, 0x53912f6:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_5391130_r9 {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x5391190:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_5391130_r10 {
    std::uint8_t pad0x00[0xe0];   // +0x00..+0xdf padding (no observed access)
    std::uint64_t fe0;   // +0xe0: std::uint64_t R  (R/W cited: 0x5391452:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_5391130_r14 {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 60  (R/W cited: 0x53913dc:R, 0x539140f:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0x53913f2:R)
    void* f10;   // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 10,slot 60,slot 564  (R/W cited: 0x53911b9:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* R // vtable-call slot(s) slot 0,slot 60  (R/W cited: 0x5391392:R)
    std::uint32_t f28;   // +0x28: std::uint32_t R  (R/W cited: 0x539139b:R)
    std::uint8_t pad0x2c[0x3c];   // +0x2c..+0x67 padding (no observed access)
    std::uint64_t f68;   // +0x68: std::uint64_t R  (R/W cited: 0x5391402:R)
    std::uint8_t pad0x70[0xa4];   // +0x70..+0x113 padding (no observed access)
    std::uint32_t f114;   // +0x114: std::uint32_t R  (R/W cited: 0x539126a:R, 0x53912dd:R)
    std::uint8_t pad0x118[0x960];   // +0x118..+0xa77 padding (no observed access)
    void* fa78;   // +0xa78: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x5391385:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function).
#pragma pack(push, 1)
struct sub_5391130_rax {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 60,slot 564  (R/W cited: 0x5391315:R, 0x5391359:R, 0x5391382:R, 0x53913d9:R, 0x53913ef:R)
    void* f8;   // +0x08: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x5391311:R, 0x53913b2:R, 0x53913b8:RW, 0x53913d2:RW)
    std::uint64_t f10;   // +0x10: std::uint64_t R  (R/W cited: 0x539130a:R, 0x539132b:R)
    std::uint8_t pad0x18[0x4c];   // +0x18..+0x63 padding (no observed access)
    std::uint8_t f64;   // +0x64: std::uint8_t R  (R/W cited: 0x5391318:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_5391130_rbx {
    std::uint8_t pad0x00[0x1f0];   // +0x00..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // +0x1f0: std::uint64_t R  (R/W cited: 0x53913bf:R)
    void* f1f8;   // +0x1f8: void* R // vtable-call slot(s) slot 0,slot 60  (R/W cited: 0x53913ab:R, 0x53913c6:R)
    std::uint8_t pad0x200[0x89];   // +0x200..+0x288 padding (no observed access)
    std::uint8_t f289;   // +0x289: std::uint8_t R  (R/W cited: 0x539122b:R)
};
#pragma pack(pop)

// Struct for base register rsp (the local scratch buffer at rsp+0x28, the output of
// sub_2b96970 and later reused as a {void*, uint32} pair passed to an indirect call).
#pragma pack(push, 1)
struct sub_5391130_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (the 5th-arg slot lives at +0x20)
    std::uint8_t f20;   // +0x20: std::uint8_t W  (R/W cited: 0x5391419:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R/W  (R/W cited: 0x5391149:R, 0x5391334:R, 0x5391348:R, 0x5391396:W, 0x539141e:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    void* f30;   // +0x30: void* R/W // written as a 32-bit value at 0x539139e  (R/W cited: 0x5391161:R, 0x539139e:W)
    std::uint32_t f38;   // +0x38: std::uint32_t R  (R/W cited: 0x5391166:R)
    std::uint8_t pad0x3c[0x4];   // +0x3c..+0x3f padding (no observed access)
    std::uint8_t f40;   // +0x40: std::uint8_t R  (R/W cited: 0x5391156:R, 0x5391341:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_5391130_rcx, f0) == 0x0, "sub_0x5391130 rcx+0x0 field");
static_assert(offsetof(sub_5391130_rcx, f8) == 0x8, "sub_0x5391130 rcx+0x8 field");
static_assert(offsetof(sub_5391130_rcx, f10) == 0x10, "sub_0x5391130 rcx+0x10 field");
static_assert(offsetof(sub_5391130_rcx, f48) == 0x48, "sub_0x5391130 rcx+0x48 field");
static_assert(offsetof(sub_5391130_rcx, f50) == 0x50, "sub_0x5391130 rcx+0x50 field");
static_assert(offsetof(sub_5391130_rcx, f68) == 0x68, "sub_0x5391130 rcx+0x68 field");
static_assert(offsetof(sub_5391130_rcx, f70) == 0x70, "sub_0x5391130 rcx+0x70 field");
static_assert(offsetof(sub_5391130_rcx, f1e0) == 0x1e0, "sub_0x5391130 rcx+0x1e0 field");
static_assert(offsetof(sub_5391130_rcx, f1168) == 0x1168, "sub_0x5391130 rcx+0x1168 field");
static_assert(offsetof(sub_5391130_rcx, f11a0) == 0x11a0, "sub_0x5391130 rcx+0x11a0 field");
static_assert(sizeof(sub_5391130_rcx) >= 0x11a8, "sub_0x5391130 rcx sizeof lower bound");

static_assert(offsetof(sub_5391130_rdx, f68) == 0x68, "sub_0x5391130 rdx+0x68 field");
static_assert(offsetof(sub_5391130_rdx, f162) == 0x162, "sub_0x5391130 rdx+0x162 field");
static_assert(offsetof(sub_5391130_rdx, f240) == 0x240, "sub_0x5391130 rdx+0x240 field");
static_assert(offsetof(sub_5391130_rdx, f268) == 0x268, "sub_0x5391130 rdx+0x268 field");
static_assert(sizeof(sub_5391130_rdx) >= 0x270, "sub_0x5391130 rdx sizeof lower bound");

static_assert(offsetof(sub_5391130_r8, f8) == 0x8, "sub_0x5391130 r8+0x8 field");
static_assert(offsetof(sub_5391130_r8, f10) == 0x10, "sub_0x5391130 r8+0x10 field");
static_assert(sizeof(sub_5391130_r8) >= 0x11, "sub_0x5391130 r8 sizeof lower bound");

static_assert(offsetof(sub_5391130_r9, f0) == 0x0, "sub_0x5391130 r9+0x0 field");
static_assert(sizeof(sub_5391130_r9) >= 0x8, "sub_0x5391130 r9 sizeof lower bound");

static_assert(offsetof(sub_5391130_r10, fe0) == 0xe0, "sub_0x5391130 r10+0xe0 field");
static_assert(sizeof(sub_5391130_r10) >= 0xe8, "sub_0x5391130 r10 sizeof lower bound");

static_assert(offsetof(sub_5391130_r14, f0) == 0x0, "sub_0x5391130 r14+0x0 field");
static_assert(offsetof(sub_5391130_r14, f8) == 0x8, "sub_0x5391130 r14+0x8 field");
static_assert(offsetof(sub_5391130_r14, f10) == 0x10, "sub_0x5391130 r14+0x10 field");
static_assert(offsetof(sub_5391130_r14, f20) == 0x20, "sub_0x5391130 r14+0x20 field");
static_assert(offsetof(sub_5391130_r14, f28) == 0x28, "sub_0x5391130 r14+0x28 field");
static_assert(offsetof(sub_5391130_r14, f68) == 0x68, "sub_0x5391130 r14+0x68 field");
static_assert(offsetof(sub_5391130_r14, f114) == 0x114, "sub_0x5391130 r14+0x114 field");
static_assert(offsetof(sub_5391130_r14, fa78) == 0xa78, "sub_0x5391130 r14+0xa78 field");
static_assert(sizeof(sub_5391130_r14) >= 0xa80, "sub_0x5391130 r14 sizeof lower bound");

static_assert(offsetof(sub_5391130_rax, f0) == 0x0, "sub_0x5391130 rax+0x0 field");
static_assert(offsetof(sub_5391130_rax, f8) == 0x8, "sub_0x5391130 rax+0x8 field");
static_assert(offsetof(sub_5391130_rax, f10) == 0x10, "sub_0x5391130 rax+0x10 field");
static_assert(offsetof(sub_5391130_rax, f64) == 0x64, "sub_0x5391130 rax+0x64 field");
static_assert(sizeof(sub_5391130_rax) >= 0x65, "sub_0x5391130 rax sizeof lower bound");

static_assert(offsetof(sub_5391130_rbx, f1f0) == 0x1f0, "sub_0x5391130 rbx+0x1f0 field");
static_assert(offsetof(sub_5391130_rbx, f1f8) == 0x1f8, "sub_0x5391130 rbx+0x1f8 field");
static_assert(offsetof(sub_5391130_rbx, f289) == 0x289, "sub_0x5391130 rbx+0x289 field");
static_assert(sizeof(sub_5391130_rbx) >= 0x28a, "sub_0x5391130 rbx sizeof lower bound");

static_assert(offsetof(sub_5391130_rsp, f20) == 0x20, "sub_0x5391130 rsp+0x20 field");
static_assert(offsetof(sub_5391130_rsp, f28) == 0x28, "sub_0x5391130 rsp+0x28 field");
static_assert(offsetof(sub_5391130_rsp, f30) == 0x30, "sub_0x5391130 rsp+0x30 field");
static_assert(offsetof(sub_5391130_rsp, f38) == 0x38, "sub_0x5391130 rsp+0x38 field");
static_assert(offsetof(sub_5391130_rsp, f40) == 0x40, "sub_0x5391130 rsp+0x40 field");
static_assert(sizeof(sub_5391130_rsp) >= 0x41, "sub_0x5391130 rsp sizeof lower bound");

// Exact x64 Microsoft ABI mirror: RCX = a1 (self), RDX = a2; RAX = 32-bit result.
// 0x5391130  push r15; 0x5391132  push r14; 0x5391134  push rsi; 0x5391135  push rdi
std::uintptr_t sub_5391130(void* a1, void* a2);

} // namespace native::helpers