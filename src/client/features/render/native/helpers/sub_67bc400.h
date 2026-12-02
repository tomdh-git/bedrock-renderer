#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67bc400, reverse-engineered from the disassembly
// of [0x67bc400, 0x67bc78e), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands; field names reflect their observed roles.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.

// Destination object (rcx on entry) and refcounted/allocator control block view.
#pragma pack(push, 1)
struct sub_67bc400_rcx {
    void* vtable;                  // +0x00: vtable pointer (0x67bc5b9:R, 0x67bc5e0:R, 0x67bc639:R, 0x67bc660:R, 0x67bc6a9:R, 0x67bc6d0:R, 0x67bc719:R, 0x67bc747:R, 0x67bc76a:R)
    std::uint8_t pad0x08[0x4];     // +0x08..+0x0b
    std::uint32_t weakRefCount;    // +0x0c: atomic weak refcount (0x67bc5b3:RW, 0x67bc633:RW, 0x67bc6a3:RW, 0x67bc713:RW, 0x67bc764:RW)
    std::uint8_t pad0x10[0x188];   // +0x10..+0x197
    void* vecData;                 // +0x198: small-vector data pointer (0x67bc55e:R, 0x67bc56c:W)
    std::uint64_t vecSizeAndCap;   // +0x1a0: packed size (low32) and capacity (high32) (0x67bc573:W)
    std::uint8_t vecInlineBuf[0x20]; // +0x1a8: inline buffer for 1x 0x20-byte element (0x67bc565:R)
};
#pragma pack(pop)

// Source object passed in rdx (a1). Sub-ranges are passed by address to sub_67bb680.
#pragma pack(push, 1)
struct sub_67bc400_rdx {
    std::uint8_t pad0x00[0x50];    // +0x00..+0x4f
    std::uint8_t f50;              // +0x50: arg6 base (0x67bc4ff:R)
    std::uint8_t pad0x51[0x7];     // +0x51..+0x57
    std::uint8_t f58;              // +0x58: arg5 base (0x67bc4fb:R)
    std::uint8_t pad0x59[0x7];     // +0x59..+0x5f
    std::uint8_t f60;              // +0x60: arg4 base (0x67bc4f7:R)
    std::uint8_t pad0x61[0x57];    // +0x61..+0xb7
    std::uint8_t fb8;              // +0xb8: arg3 base (0x67bc4f0:R)
    std::uint8_t pad0xb9[0x57];    // +0xb9..+0x10f
    std::uint8_t f110;             // +0x110: arg2 base (0x67bc4e9:R)
};
#pragma pack(pop)

// 0x20-byte element passed by pointer in r8 (a2).
#pragma pack(push, 1)
struct sub_67bc400_r8 {
    void* ptr;                     // +0x00: item pointer (0x67bc43f:R)
    void* ctrl;                    // +0x08: shared/weak control block pointer (0x67bc436:R)
    std::uint64_t payload[2];      // +0x10: 16-byte element payload (0x67bc454:R)
};
#pragma pack(pop)

// Vtable view for control block (slot 1 = destroy/delete) and allocator (slot 2 = deallocate).
#pragma pack(push, 1)
struct sub_67bc400_rax {
    std::uint8_t f0;               // +0x00: vtable slot 0
    std::uint8_t pad0x01[0x7];     // +0x01..+0x07
    void* slot1;                   // +0x08: vtable slot 1 (0x67bc5bc:R, 0x67bc63c:R, 0x67bc6ac:R, 0x67bc71c:R, 0x67bc76d:R)
    void* slot2;                   // +0x10: vtable slot 2 (0x67bc5e3:R, 0x67bc663:R, 0x67bc6d3:R, 0x67bc74a:R)
};
#pragma pack(pop)

// Stack frame layout relative to rbp (rsp + 0x80).
#pragma pack(push, 1)
struct sub_67bc400_rbp {
    std::uint8_t pad0x00[0x160];   // +0x00..+0x15f (includes [rbp-0x38..+0x15f] temp frame)
    void* vec4Data;                // +0x160: small-vector 4 data ptr (0x67bc525:R, 0x67bc533:W, 0x67bc582:R, 0x67bc5c8:R)
    std::uint32_t vec4Size;        // +0x168: small-vector 4 size (0x67bc53a:W, 0x67bc589:R)
    std::uint32_t vec4Cap;         // +0x16c: small-vector 4 capacity
    std::uint8_t vec4Inline[0x20]; // +0x170: small-vector 4 inline buffer (0x67bc52c:R)
    void* vec2Data;                // +0x190: small-vector 2 data ptr (0x67bc4a1:W, 0x67bc4af:R, 0x67bc671:R, 0x67bc6b8:R)
    std::uint32_t vec2Size;        // +0x198: small-vector 2 size (0x67bc4a8:W, 0x67bc678:R)
    std::uint32_t vec2Cap;         // +0x19c: small-vector 2 capacity
    std::uint8_t vec2Inline[0x20]; // +0x1a0: small-vector 2 inline buffer (0x67bc49a:R)
    void* vec3Data;                // +0x1c0: small-vector 3 data ptr (0x67bc4cc:W, 0x67bc4da:R, 0x67bc541:R, 0x67bc5fa:R, 0x67bc648:R)
    std::uint32_t vec3Size;        // +0x1c8: small-vector 3 size (0x67bc4d3:W, 0x67bc601:R)
    std::uint32_t vec3Cap;         // +0x1cc: small-vector 3 capacity
    std::uint8_t vec3Inline[0x20]; // +0x1d0: small-vector 3 inline buffer (0x67bc4c5:R)
    void* vec1Data;                // +0x1f0: small-vector 1 data ptr (0x67bc46e:W, 0x67bc486:R, 0x67bc4b6:R, 0x67bc6e1:R, 0x67bc728:R)
    std::uint32_t vec1Size;        // +0x1f8: small-vector 1 size (0x67bc47f:W, 0x67bc6e8:R)
    std::uint32_t vec1Cap;         // +0x1fc: small-vector 1 capacity
    std::uint8_t vec1Inline[0x20]; // +0x200: small-vector 1 inline buffer (0x67bc467:R, 0x67bc72f:R)
    void* elemPtr;                 // +0x220: temp element ptr (0x67bc42f:W, 0x67bc442:W, 0x67bc48d:R)
    void* elemCtrl;                // +0x228: temp element control block (0x67bc449:W, 0x67bc758:R)
    std::uint64_t elemPayload[2];  // +0x230: temp element 16-byte payload (0x67bc459:W)
    std::uint64_t sehCookie;       // +0x240: SEH state / end-of-element marker (0x67bc41b:W, 0x67bc460:R)
};
#pragma pack(pop)

// Outgoing stack argument slots relative to rsp.
#pragma pack(push, 1)
struct sub_67bc400_rsp {
    std::uint8_t pad0x00[0x20];    // +0x00..+0x1f
    std::uint8_t arg5;             // +0x20: 5th arg slot (0x67bc516:W)
    std::uint8_t pad0x21[0x7];     // +0x21..+0x27
    std::uint8_t arg6;             // +0x28: 6th arg slot (0x67bc511:W)
    std::uint8_t pad0x29[0x7];     // +0x29..+0x2f
    std::uint8_t arg7;             // +0x30: 7th arg slot (0x67bc50c:W)
    std::uint8_t pad0x31[0x7];     // +0x31..+0x37
    std::uint8_t arg8;             // +0x38: 8th arg slot (0x67bc503:W)
    std::uint8_t pad0x39[0x47];    // +0x39..+0x7f
    std::uint8_t frameBase;        // +0x80: rbp base (0x67bc413:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_67bc400_rcx, vtable) == 0x0, "sub_0x67bc400 rcx+0x0 field");
static_assert(offsetof(sub_67bc400_rcx, weakRefCount) == 0xc, "sub_0x67bc400 rcx+0xc field");
static_assert(offsetof(sub_67bc400_rcx, vecData) == 0x198, "sub_0x67bc400 rcx+0x198 field");
static_assert(offsetof(sub_67bc400_rcx, vecSizeAndCap) == 0x1a0, "sub_0x67bc400 rcx+0x1a0 field");
static_assert(offsetof(sub_67bc400_rcx, vecInlineBuf) == 0x1a8, "sub_0x67bc400 rcx+0x1a8 field");
static_assert(sizeof(sub_67bc400_rcx) >= 0x1a9, "sub_0x67bc400 rcx sizeof lower bound");

static_assert(offsetof(sub_67bc400_rdx, f50) == 0x50, "sub_0x67bc400 rdx+0x50 field");
static_assert(offsetof(sub_67bc400_rdx, f58) == 0x58, "sub_0x67bc400 rdx+0x58 field");
static_assert(offsetof(sub_67bc400_rdx, f60) == 0x60, "sub_0x67bc400 rdx+0x60 field");
static_assert(offsetof(sub_67bc400_rdx, fb8) == 0xb8, "sub_0x67bc400 rdx+0xb8 field");
static_assert(offsetof(sub_67bc400_rdx, f110) == 0x110, "sub_0x67bc400 rdx+0x110 field");
static_assert(sizeof(sub_67bc400_rdx) >= 0x111, "sub_0x67bc400 rdx sizeof lower bound");

static_assert(offsetof(sub_67bc400_r8, ptr) == 0x0, "sub_0x67bc400 r8+0x0 field");
static_assert(offsetof(sub_67bc400_r8, ctrl) == 0x8, "sub_0x67bc400 r8+0x8 field");
static_assert(offsetof(sub_67bc400_r8, payload) == 0x10, "sub_0x67bc400 r8+0x10 field");
static_assert(sizeof(sub_67bc400_r8) >= 0x20, "sub_0x67bc400 r8 sizeof lower bound");

static_assert(offsetof(sub_67bc400_rax, f0) == 0x0, "sub_0x67bc400 rax+0x0 field");
static_assert(offsetof(sub_67bc400_rax, slot1) == 0x8, "sub_0x67bc400 rax+0x8 field");
static_assert(offsetof(sub_67bc400_rax, slot2) == 0x10, "sub_0x67bc400 rax+0x10 field");
static_assert(sizeof(sub_67bc400_rax) >= 0x18, "sub_0x67bc400 rax sizeof lower bound");

static_assert(offsetof(sub_67bc400_rbp, vec4Data) == 0x160, "sub_0x67bc400 rbp+0x160 field");
static_assert(offsetof(sub_67bc400_rbp, vec4Size) == 0x168, "sub_0x67bc400 rbp+0x168 field");
static_assert(offsetof(sub_67bc400_rbp, vec4Inline) == 0x170, "sub_0x67bc400 rbp+0x170 field");
static_assert(offsetof(sub_67bc400_rbp, vec2Data) == 0x190, "sub_0x67bc400 rbp+0x190 field");
static_assert(offsetof(sub_67bc400_rbp, vec2Size) == 0x198, "sub_0x67bc400 rbp+0x198 field");
static_assert(offsetof(sub_67bc400_rbp, vec2Inline) == 0x1a0, "sub_0x67bc400 rbp+0x1a0 field");
static_assert(offsetof(sub_67bc400_rbp, vec3Data) == 0x1c0, "sub_0x67bc400 rbp+0x1c0 field");
static_assert(offsetof(sub_67bc400_rbp, vec3Size) == 0x1c8, "sub_0x67bc400 rbp+0x1c8 field");
static_assert(offsetof(sub_67bc400_rbp, vec3Inline) == 0x1d0, "sub_0x67bc400 rbp+0x1d0 field");
static_assert(offsetof(sub_67bc400_rbp, vec1Data) == 0x1f0, "sub_0x67bc400 rbp+0x1f0 field");
static_assert(offsetof(sub_67bc400_rbp, vec1Size) == 0x1f8, "sub_0x67bc400 rbp+0x1f8 field");
static_assert(offsetof(sub_67bc400_rbp, vec1Inline) == 0x200, "sub_0x67bc400 rbp+0x200 field");
static_assert(offsetof(sub_67bc400_rbp, elemPtr) == 0x220, "sub_0x67bc400 rbp+0x220 field");
static_assert(offsetof(sub_67bc400_rbp, elemCtrl) == 0x228, "sub_0x67bc400 rbp+0x228 field");
static_assert(offsetof(sub_67bc400_rbp, elemPayload) == 0x230, "sub_0x67bc400 rbp+0x230 field");
static_assert(offsetof(sub_67bc400_rbp, sehCookie) == 0x240, "sub_0x67bc400 rbp+0x240 field");
static_assert(sizeof(sub_67bc400_rbp) >= 0x248, "sub_0x67bc400 rbp sizeof lower bound");

static_assert(offsetof(sub_67bc400_rsp, arg5) == 0x20, "sub_0x67bc400 rsp+0x20 field");
static_assert(offsetof(sub_67bc400_rsp, arg6) == 0x28, "sub_0x67bc400 rsp+0x28 field");
static_assert(offsetof(sub_67bc400_rsp, arg7) == 0x30, "sub_0x67bc400 rsp+0x30 field");
static_assert(offsetof(sub_67bc400_rsp, arg8) == 0x38, "sub_0x67bc400 rsp+0x38 field");
static_assert(offsetof(sub_67bc400_rsp, frameBase) == 0x80, "sub_0x67bc400 rsp+0x80 field");
static_assert(sizeof(sub_67bc400_rsp) >= 0x81, "sub_0x67bc400 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = dst object (returned in rax), rdx = src object, r8 = 0x20-byte item.
// 0x67bc400  push rbp; 0x67bc401  push r15; 0x67bc403  push r14; 0x67bc405  push r13
uintptr_t sub_67bc400(void* a0, void* a1, void* a2);

} // namespace native::helpers
