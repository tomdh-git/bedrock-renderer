#pragma once
#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_e8542d0, reverse-engineered from the disassembly
// of [0xe8542d0, 0xe854676), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are inferred
// from usage. One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the `this` pointer, dereferenced in this function).
#pragma pack(push, 1)
struct sub_e8542d0_rcx {
    std::uint8_t pad0x00[0x415e890];   // +0x00..+0x415e88f padding (no observed access)
    std::uint8_t f415e890;   // +0x415e890: std::uint8_t R   flag byte read at block entry  (R/W cited: 0xe854333:R, 0xe854482:R)
    std::uint8_t pad0x415e891[0x703f];   // +0x415e891..+0x41658cf padding (no observed access)
    void* f41658d0;   // +0x41658d0: void* R   array-of-pointers base (indexed by rcx*0xB8)  (R/W cited: 0xe854409:R, 0xe854544:R, 0xe854581:R)
    std::uint16_t f41658d8;   // +0x41658d8: std::uint16_t R/W  slot counter  (R/W cited: 0xe85434e:R, 0xe85435f:W, 0xe8544a3:R, 0xe8544b4:W)
    std::uint8_t pad0x41658da[0x2];   // +0x41658da..+0x41658db padding (no observed access)
    std::uint32_t f41658dc;   // +0x41658dc: std::uint32_t R/W  processed-slots bitmask  (R/W cited: 0xe854348:W, 0xe8543da:R, 0xe85449d:W, 0xe85451a:R)
    // +0x41658e0: std::uint64_t per-slot (offset 0x41658e0 + index*0xB8) R/W  entry pointer
    // +0x41658e4: std::uint32_t per-slot (offset 0x41658e4 + index*0xB8) R/W  processed flag
    // +0x4165918: std::uint16_t per-slot (offset 0x4165918 + counter*2) W   slot index history
};
#pragma pack(pop)

// Struct for base register rdx (second argument, pointer into an entry's payload).
#pragma pack(push, 1)
struct sub_e8542d0_rdx {
    std::uint8_t pad0x00[0x14458];   // +0x00..+0x14457 padding (no observed access)
    std::uint8_t f14458;   // +0x14458: std::uint8_t R  payload flag byte  (R/W cited: 0xe8543aa:R)
};
#pragma pack(pop)

// Struct for base register r9 (third argument, a 32-byte scratch block: two pointers then two u64s).
#pragma pack(push, 1)
struct sub_e8542d0_r9 {
    void* f0[2];   // +0x00: void*[2] R/W  scratch block  (R/W cited: 0xe8545c6:W, 0xe854600:R)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W  scratch block  (R/W cited: 0xe8545c2:W)
};
#pragma pack(pop)

// Struct for base register r12 (fourth argument, another 32-byte scratch block).
#pragma pack(push, 1)
struct sub_e8542d0_r12 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  scratch block  (R/W cited: 0xe85444e:W)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W  scratch block  (R/W cited: 0xe85444a:W)
};
#pragma pack(pop)

// Struct for base register rax (per-slot entry: offset+8 is u16 slot index).
#pragma pack(push, 1)
struct sub_e8542d0_rax {
    std::uint8_t f0;   // +0x00: std::uint8_t RW  scratch  (R/W cited: 0xe8544cd:RW)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint16_t f8;   // +0x08: std::uint16_t R  slot index  (R/W cited: 0xe8543a5:R, 0xe8543d0:R, 0xe8544f6:R, 0xe854510:R)
    std::uint8_t pad0x0a[0xc6];   // +0x0a..+0xcf padding (no observed access)
    std::uint64_t fd0;   // +0xd0: std::uint64_t R  vtable-call target pointer  (R/W cited: 0xe854603:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame: locals at negative offsets).
#pragma pack(push, 1)
struct sub_e8542d0_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t W  frame marker  (R/W cited: 0xe8542e5:W)
    std::uint8_t pad0x08[0x68];   // +0x08..+0x6f padding (no observed access)
    std::uint32_t f70;   // +0x70: std::uint32_t R  argument count  (R/W cited: 0xe854300:R)
    std::uint8_t pad0x74[0x4];   // +0x74..+0x77 padding (no observed access)
    std::uint64_t f78;   // +0x78: std::uint64_t R  pointer argument  (R/W cited: 0xe85447e:R)
    std::uint32_t f80;   // +0x80: std::uint32_t R  loop bound  (R/W cited: 0xe8542fa:R, 0xe854470:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame).
#pragma pack(push, 1)
struct sub_e8542d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  scratch dword  (R/W cited: 0xe85465c:W)
    std::uint8_t pad0x28[0x48];   // +0x28..+0x6f padding (no observed access)
    std::uint8_t f70;   // +0x70: std::uint8_t R  frame pointer  (R/W cited: 0xe8542e0:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e8542d0_rcx, f415e890) == 0x415e890, "sub_0xe8542d0 rcx+0x415e890 field");
static_assert(offsetof(sub_e8542d0_rcx, f41658d0) == 0x41658d0, "sub_0xe8542d0 rcx+0x41658d0 field");
static_assert(offsetof(sub_e8542d0_rcx, f41658d8) == 0x41658d8, "sub_0xe8542d0 rcx+0x41658d8 field");
static_assert(offsetof(sub_e8542d0_rcx, f41658dc) == 0x41658dc, "sub_0xe8542d0 rcx+0x41658dc field");
static_assert(sizeof(sub_e8542d0_rcx) >= 0x41658e0, "sub_0xe8542d0 rcx sizeof lower bound");

static_assert(offsetof(sub_e8542d0_rdx, f14458) == 0x14458, "sub_0xe8542d0 rdx+0x14458 field");
static_assert(sizeof(sub_e8542d0_rdx) >= 0x14459, "sub_0xe8542d0 rdx sizeof lower bound");

static_assert(offsetof(sub_e8542d0_r9, f0) == 0x0, "sub_0xe8542d0 r9+0x0 field");
static_assert(offsetof(sub_e8542d0_r9, f10) == 0x10, "sub_0xe8542d0 r9+0x10 field");
static_assert(sizeof(sub_e8542d0_r9) >= 0x20, "sub_0xe8542d0 r9 sizeof lower bound");

static_assert(offsetof(sub_e8542d0_r12, f0) == 0x0, "sub_0xe8542d0 r12+0x0 field");
static_assert(offsetof(sub_e8542d0_r12, f10) == 0x10, "sub_0xe8542d0 r12+0x10 field");
static_assert(sizeof(sub_e8542d0_r12) >= 0x20, "sub_0xe8542d0 r12 sizeof lower bound");

static_assert(offsetof(sub_e8542d0_rax, f0) == 0x0, "sub_0xe8542d0 rax+0x0 field");
static_assert(offsetof(sub_e8542d0_rax, f8) == 0x8, "sub_0xe8542d0 rax+0x8 field");
static_assert(offsetof(sub_e8542d0_rax, fd0) == 0xd0, "sub_0xe8542d0 rax+0xd0 field");
static_assert(sizeof(sub_e8542d0_rax) >= 0xd8, "sub_0xe8542d0 rax sizeof lower bound");

static_assert(offsetof(sub_e8542d0_rbp, f0) == 0x0, "sub_0xe8542d0 rbp+0x0 field");
static_assert(offsetof(sub_e8542d0_rbp, f70) == 0x70, "sub_0xe8542d0 rbp+0x70 field");
static_assert(offsetof(sub_e8542d0_rbp, f78) == 0x78, "sub_0xe8542d0 rbp+0x78 field");
static_assert(offsetof(sub_e8542d0_rbp, f80) == 0x80, "sub_0xe8542d0 rbp+0x80 field");
static_assert(sizeof(sub_e8542d0_rbp) >= 0x84, "sub_0xe8542d0 rbp sizeof lower bound");

static_assert(offsetof(sub_e8542d0_rsp, f20) == 0x20, "sub_0xe8542d0 rsp+0x20 field");
static_assert(offsetof(sub_e8542d0_rsp, f70) == 0x70, "sub_0xe8542d0 rsp+0x70 field");
static_assert(sizeof(sub_e8542d0_rsp) >= 0x71, "sub_0xe8542d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self, rdx=payload ptr, r8=scratch ptr 1, r9=scratch ptr 2.
// Returns the pointer argument unchanged (rax). 0xe8542d0..0xe854676 end with ret; blocks after the
// call qword ptr [0xF9A8C78] (0xe85465c..0xe8547ff) belong to the callee's epilogue/landing pad,
// not to sub_e8542d0: the function's real tail ends at 0xe85465b (ret).
// The indirect call through [0xF99FFA0] is resolved as the function pointer held in RAX after
// mov rax,[rcx]; mov rax,[rax+0xD0] (vtable slot 0xD0/8).
uintptr_t sub_e8542d0(void* self, void* rdx, void* r8, void* r9);

} // namespace native::helpers
