#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e813310, reverse-engineered from the disassembly
// of [0xe813310, 0xe81355f), Minecraft Windows 1.26.62.01. Offsets and widths
// are [proven] straight from the instruction operands. Field names and meanings
// are best-effort; offsets must not move.
// Each struct is packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it. The real object may have
// compiler-inserted alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (this = RendererContextD3D12, dereferenced in this function)
#pragma pack(push, 1)
struct sub_e813310_rcx {
    std::uint8_t pad0x00[0x238];      // +0x00..+0x237 padding (no observed access)
    void* createContext;              // +0x238: void*   R  (0xe813351:R)  -> r13, passed as a3 to sub_e812740
    std::uint8_t pad0x240[0x19d18];   // +0x240..+0x19f57 padding (no observed access)
    void* deviceObj;                  // +0x19f58: void* R  (0xe813467:R)  -> objB (buffer/device object)
    std::uint8_t pad0x19f60[0x3c3aa98]; // +0x19f60..+0x3c549f7 padding (no observed access)
    void* stateArray;                 // +0x3c549f8: void* R  (0xe813409:R)  -> objA (state/bitmask array object)
};
#pragma pack(pop)

// Struct for base register r13 (= [rcx+0x238], dereferenced via r13)
#pragma pack(push, 1)
struct sub_e813310_r13 {
    void* vtable;                     // +0x00: void*   R  (0xe81351a:R)
};
#pragma pack(pop)

// Struct for base register r15 (= rcx + index + 0x9B2178, dereferenced via r15)
#pragma pack(push, 1)
struct sub_e813310_r15 {
    std::uint8_t pad0x00[0x78];       // +0x00..+0x77 padding (no observed access)
    std::uint16_t slotFlags;          // +0x78: std::uint16_t W (0xe8133b0:W)
};
#pragma pack(pop)

// Struct for base register rax (objA = [rcx+0x3c549f8] and objB = [rcx+0x19f58],
// both dereferenced via rax/rdx at the offsets below)
#pragma pack(push, 1)
struct sub_e813310_rax {
    std::uint8_t pad0x00[0x30];       // +0x00..+0x2f padding (no observed access)
    void* f30;                        // +0x30: void*   R  (0xe81347b:R)   objB+0x30 -> vcall this-object
    std::uint8_t pad0x38[0x98];       // +0x38..+0xcf padding (no observed access)
    void* fd0;                        // +0xd0: void*   R  (0xe81351d:R)   vtable slot 0xD0
    std::uint8_t pad0xd8[0xa140];     // +0xd8..+0xa217 padding (no observed access)
    std::uint16_t stateCountA;        // +0xa218: std::uint16_t R/W (0xe813439:R, 0xe813450:W) objA count
    std::uint8_t pad0xa21a[0x6];      // +0xa21a..+0xa21f padding
    std::uint64_t stateBitsA[1];      // +0xa220: std::uint64_t R/W array base (0xe813415:R, 0xe813431:W) objA bitmask array
    std::uint8_t pad0xa228[0x20];     // +0xa228..+0xa247 padding (no observed access)
    void* statePtrA;                  // +0xa248: void*   R  (0xe813495:R, 0xe8134f2:R) pointer-to-array base
    std::uint16_t stateCountB;        // +0xa250: std::uint16_t R/W (0xe8134bc:R, 0xe8134d1:W) objB count
    std::uint8_t pad0xa252[0x6];      // +0xa252..+0xa257 padding
    std::uint64_t stateBitsB[1];      // +0xa258: std::uint64_t R/W array base (0xe81346e:R, 0xe8134b4:W) objB bitmask array
    std::uint8_t pad0xa260[0x1c0];    // +0xa260..+0xa41f padding (no observed access)
    std::uint32_t slotValueA0;        // +0xa420: std::uint32_t W (0xe813457:W) objA, indexed by esi
    std::uint32_t slotValueA1;        // +0xa424: std::uint32_t W (0xe81345f:W) objA, indexed by esi
    std::uint8_t pad0xa428[0x30];     // +0xa428..+0xa457 padding (no observed access)
    std::uint32_t slotValueB0;        // +0xa458: std::uint32_t W (0xe8134d8:W) objB, indexed by esi
    std::uint32_t slotValueB1;        // +0xa45c: std::uint32_t R/W (0xe81347f:R, 0xe8134e0:W, 0xe8134ea:W) objB, indexed by esi
    std::uint8_t pad0xa460[0x7fc0];   // +0xa460..+0x1241f padding (no observed access)
    std::uint16_t stateIndexA[1];     // +0x12420: std::uint16_t W array base (0xe813445:W) objA, indexed by stateCountA
    std::uint8_t pad0x12422[0x36];    // +0x12422..+0x12457 padding (no observed access)
    std::uint16_t stateIndexB[1];     // +0x12458: std::uint16_t W array base (0xe8134c7:W) objB, indexed by stateCountB
};
#pragma pack(pop)

// Struct for base register rbp (frame pointer = rsp+0x70)
#pragma pack(push, 1)
struct sub_e813310_rbp {
    std::uint64_t cookie;             // +0x00: std::uint64_t W (0xe813325:W) stack cookie 0xFFFFFFFFFFFFFFFE
};
#pragma pack(pop)

// Struct for base register rsp (stack frame [rsp+0x00..rsp+0x70))
#pragma pack(push, 1)
struct sub_e813310_rsp {
    std::uint8_t pad0x00[0x20];       // +0x00..+0x1f padding (no observed access)
    std::uint64_t rsp_0x20;           // +0x20: std::uint64_t W (0xe813392:W, 0xe813545:W)
    std::uint8_t rsp_0x28;            // +0x28: std::uint8_t  W (0xe813373:W) low byte of r12w
    std::uint8_t pad0x29[0x7];        // +0x29..+0x2f padding (no observed access)
    std::uint32_t rsp_0x30;           // +0x30: std::uint32_t W (0xe81338a:W)
    std::uint8_t pad0x34[0x4];        // +0x34..+0x37 padding (no observed access)
    std::uint32_t rsp_0x38;           // +0x38: std::uint32_t W (0xe813382:W)
    std::uint8_t pad0x3c[0x4];        // +0x3c..+0x3f padding (no observed access)
    std::uint64_t rsp_0x40;           // +0x40: std::uint64_t W (0xe813379:W)
    std::uint8_t pad0x48[0x28];       // +0x48..+0x6f padding (no observed access)
    std::uint8_t rsp_0x70;            // +0x70: std::uint8_t  R (0xe813320:R) frame cookie byte
};
#pragma pack(pop)

static_assert(offsetof(sub_e813310_rcx, createContext) == 0x238, "sub_0xe813310 rcx+0x238 field");
static_assert(offsetof(sub_e813310_rcx, deviceObj) == 0x19f58, "sub_0xe813310 rcx+0x19f58 field");
static_assert(offsetof(sub_e813310_rcx, stateArray) == 0x3c549f8, "sub_0xe813310 rcx+0x3c549f8 field");
static_assert(sizeof(sub_e813310_rcx) >= 0x3c54a00, "sub_0xe813310 rcx sizeof lower bound");

static_assert(offsetof(sub_e813310_r13, vtable) == 0x0, "sub_0xe813310 r13+0x0 field");
static_assert(sizeof(sub_e813310_r13) >= 0x8, "sub_0xe813310 r13 sizeof lower bound");

static_assert(offsetof(sub_e813310_r15, slotFlags) == 0x78, "sub_0xe813310 r15+0x78 field");
static_assert(sizeof(sub_e813310_r15) >= 0x7a, "sub_0xe813310 r15 sizeof lower bound");

static_assert(offsetof(sub_e813310_rax, f30) == 0x30, "sub_0xe813310 rax+0x30 field");
static_assert(offsetof(sub_e813310_rax, fd0) == 0xd0, "sub_0xe813310 rax+0xd0 field");
static_assert(offsetof(sub_e813310_rax, stateCountA) == 0xa218, "sub_0xe813310 rax+0xa218 field");
static_assert(offsetof(sub_e813310_rax, stateBitsA) == 0xa220, "sub_0xe813310 rax+0xa220 field");
static_assert(offsetof(sub_e813310_rax, statePtrA) == 0xa248, "sub_0xe813310 rax+0xa248 field");
static_assert(offsetof(sub_e813310_rax, stateCountB) == 0xa250, "sub_0xe813310 rax+0xa250 field");
static_assert(offsetof(sub_e813310_rax, stateBitsB) == 0xa258, "sub_0xe813310 rax+0xa258 field");
static_assert(offsetof(sub_e813310_rax, slotValueA0) == 0xa420, "sub_0xe813310 rax+0xa420 field");
static_assert(offsetof(sub_e813310_rax, slotValueA1) == 0xa424, "sub_0xe813310 rax+0xa424 field");
static_assert(offsetof(sub_e813310_rax, slotValueB0) == 0xa458, "sub_0xe813310 rax+0xa458 field");
static_assert(offsetof(sub_e813310_rax, slotValueB1) == 0xa45c, "sub_0xe813310 rax+0xa45c field");
static_assert(offsetof(sub_e813310_rax, stateIndexA) == 0x12420, "sub_0xe813310 rax+0x12420 field");
static_assert(offsetof(sub_e813310_rax, stateIndexB) == 0x12458, "sub_0xe813310 rax+0x12458 field");
static_assert(sizeof(sub_e813310_rax) >= 0x1245a, "sub_0xe813310 rax sizeof lower bound");

static_assert(offsetof(sub_e813310_rbp, cookie) == 0x0, "sub_0xe813310 rbp+0x0 field");
static_assert(sizeof(sub_e813310_rbp) >= 0x8, "sub_0xe813310 rbp sizeof lower bound");

static_assert(offsetof(sub_e813310_rsp, rsp_0x20) == 0x20, "sub_0xe813310 rsp+0x20 field");
static_assert(offsetof(sub_e813310_rsp, rsp_0x28) == 0x28, "sub_0xe813310 rsp+0x28 field");
static_assert(offsetof(sub_e813310_rsp, rsp_0x30) == 0x30, "sub_0xe813310 rsp+0x30 field");
static_assert(offsetof(sub_e813310_rsp, rsp_0x38) == 0x38, "sub_0xe813310 rsp+0x38 field");
static_assert(offsetof(sub_e813310_rsp, rsp_0x40) == 0x40, "sub_0xe813310 rsp+0x40 field");
static_assert(offsetof(sub_e813310_rsp, rsp_0x70) == 0x70, "sub_0xe813310 rsp+0x70 field");
static_assert(sizeof(sub_e813310_rsp) >= 0x71, "sub_0xe813310 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self, rdx=dx (u16), r8=r8d (u32), r9=r9d (u16).
// Return value is whatever is in RAX at the final ret (the vtable-call result on most paths).
uintptr_t sub_e813310(void* self, std::uint16_t dx, std::uint32_t r8d, std::uint16_t r9d);

} // namespace native::helpers
