#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e816380, reverse-engineered from the disassembly
// of [0xe816380, 0xe816578), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are inferred
// from usage. One struct per base register that is dereferenced.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx/rdi (RendererContextD3D12 'this', also reused for the
// guard-slot address at ctx+0xA32178+handle*0x78 later in the function).
#pragma pack(push, 1)
struct sub_e816380_rcx {
    void* recordPtr;   // +0x00: void* R  guard slot record pointer  (R/W cited: 0xe816534:R)
    std::uint8_t pad0x08[0x230];   // +0x08..+0x237 padding (no observed access)
    void* arena;   // +0x238: void* R  bump allocator arena  (R/W cited: 0xe8164a2:R)
    std::uint8_t pad0x240[0x19d18];   // +0x240..+0x19f57 padding (no observed access)
    void* ctx;   // +0x19f58: void* R  renderer context sub-object  (R/W cited: 0xe8163ba:R, 0xe816496:R)
};
#pragma pack(pop)

// Struct for base register rdx (f30 object loaded from ctx+0x30).
#pragma pack(push, 1)
struct sub_e816380_rdx {
    void* vtable;   // +0x00: void* R  vtable pointer  (R/W cited: 0xe816431:R)
};
#pragma pack(pop)

// Struct for base register r9 (caller arg4: {src ptr, size}).
#pragma pack(push, 1)
struct sub_e816380_r9 {
    void* src;   // +0x00: void* R  memcpy source pointer  (R/W cited: 0xe81648f:R)
    std::uint32_t size;   // +0x08: std::uint32_t R  memcpy size  (R/W cited: 0xe816492:R)
};
#pragma pack(pop)

// Struct for base register r12 (owner block loaded from record+0x10 via [rsp+0x50]).
#pragma pack(push, 1)
struct sub_e816380_r12 {
    void* vtable;   // +0x00: void* R  vtable pointer  (R/W cited: 0xe81654c:R)
    std::uint8_t pad0x08[0x28];   // +0x08..+0x2f padding (no observed access)
    std::uint64_t f30;   // +0x30: std::uint64_t R  (R/W cited: 0xe816545:R)
};
#pragma pack(pop)

// Struct for base register r13 (refcounted block loaded from record+0x50).
#pragma pack(push, 1)
struct sub_e816380_r13 {
    void* vtable;   // +0x00: void* R  vtable pointer  (R/W cited: 0xe8164ef:R, 0xe816506:R)
    std::int32_t strong;   // +0x08: std::int32_t RW  strong refcount  (R/W cited: 0xe8164e8:RW)
    std::int32_t weak;   // +0x0c: std::int32_t RW  weak refcount  (R/W cited: 0xe8164ff:RW)
};
#pragma pack(pop)

// Struct for base register rax (ctx sub-object at ctx+0x19F58).
#pragma pack(push, 1)
struct sub_e816380_rax {
    void* vtable;   // +0x00: void* R  vtable pointer  (R/W cited: 0xe8164dc:R, 0xe8164f3:R)
    void* dtor1;   // +0x08: void* R  vtable[1] / deallocator  (R/W cited: 0xe81650a:R)
    void* f10;   // +0x10: void* R  record field used as memcpy dst base  (R/W cited: 0xe8164ce:R)
    std::uint8_t pad0x18[0x4];   // +0x18..+0x1b padding (no observed access)
    std::uint32_t typeTag;   // +0x1c: std::uint32_t R  type tag compared against 2  (R/W cited: 0xe8164d8:R)
    std::uint8_t pad0x20[0x10];   // +0x20..+0x2f padding (no observed access)
    void* f30obj;   // +0x30: void* R  f30 object (vtable call target 'this')  (R/W cited: 0xe8163f4:R)
    std::uint8_t pad0x38[0x40];   // +0x38..+0x77 padding (no observed access)
    std::uint64_t f78;   // +0x78: std::uint64_t R  (R/W cited: 0xe81654f:R)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    void* fd0;   // +0xd0: void* R  vtable pointer of f30obj  (R/W cited: 0xe816434:R)
    std::uint8_t pad0xd8[0x223c0];   // +0xd8..+0x22497 padding (no observed access)
    void* pool;   // +0x22498: void* R  pool/page object  (R/W cited: 0xe816403:R)
    std::uint16_t counter;   // +0x224a0: std::uint16_t R/W  handle counter  (R/W cited: 0xe816461:R, 0xe816475:W)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame at rsp, 0x78 bytes).
#pragma pack(push, 1)
struct sub_e816380_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t savedRsi;   // +0x20: std::uint64_t W  rsi saved for vtable call  (R/W cited: 0xe816558:W)
    std::uint64_t savedSize;   // +0x28: std::uint64_t W  rbx saved for vtable call  (R/W cited: 0xe816553:W)
    std::uint8_t pad0x30[0xC];   // +0x30..+0x3b padding (no observed access)
    std::uint32_t arg3;   // +0x3c: std::uint32_t R/W  stored 3rd argument  (R/W cited: 0xe8163a9:W, 0xe81653a:R)
    std::uintptr_t arena;   // +0x40: std::uintptr_t R/W  saved arena pointer  (R/W cited: 0xe81649d:W, 0xe816540:R)
    void* out;   // +0x48: void* R/W  allocator out-param  (R/W cited: 0xe81640e:W, 0xe81643b:R, 0xe8164ad:R, 0xe8164c4:R)
    void* recordPtr;   // +0x50: void* R/W  allocated record pointer  (R/W cited: 0xe816417:W, 0xe8164c9:R)
    std::uint32_t offset;   // +0x58: std::uint32_t R/W  offset value  (R/W cited: 0xe81641c:W, 0xe8164c0:R)
    std::uint32_t typeVal;   // +0x5c: std::uint32_t W  bitmap value byte  (R/W cited: 0xe816424:W)
    std::uint32_t flags;   // +0x60: std::uint32_t W  constant 0x400  (R/W cited: 0xe816429:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e816380_rcx, recordPtr) == 0x0, "sub_0xe816380 rcx+0x0 field");
static_assert(offsetof(sub_e816380_rcx, arena) == 0x238, "sub_0xe816380 rcx+0x238 field");
static_assert(offsetof(sub_e816380_rcx, ctx) == 0x19f58, "sub_0xe816380 rcx+0x19f58 field");
static_assert(sizeof(sub_e816380_rcx) >= 0x19f60, "sub_0xe816380 rcx sizeof lower bound");

static_assert(offsetof(sub_e816380_rdx, vtable) == 0x0, "sub_0xe816380 rdx+0x0 field");
static_assert(sizeof(sub_e816380_rdx) >= 0x8, "sub_0xe816380 rdx sizeof lower bound");

static_assert(offsetof(sub_e816380_r9, src) == 0x0, "sub_0xe816380 r9+0x0 field");
static_assert(offsetof(sub_e816380_r9, size) == 0x8, "sub_0xe816380 r9+0x8 field");
static_assert(sizeof(sub_e816380_r9) >= 0xc, "sub_0xe816380 r9 sizeof lower bound");

static_assert(offsetof(sub_e816380_r12, vtable) == 0x0, "sub_0xe816380 r12+0x0 field");
static_assert(offsetof(sub_e816380_r12, f30) == 0x30, "sub_0xe816380 r12+0x30 field");
static_assert(sizeof(sub_e816380_r12) >= 0x38, "sub_0xe816380 r12 sizeof lower bound");

static_assert(offsetof(sub_e816380_r13, vtable) == 0x0, "sub_0xe816380 r13+0x0 field");
static_assert(offsetof(sub_e816380_r13, strong) == 0x8, "sub_0xe816380 r13+0x8 field");
static_assert(offsetof(sub_e816380_r13, weak) == 0xc, "sub_0xe816380 r13+0xc field");
static_assert(sizeof(sub_e816380_r13) >= 0x10, "sub_0xe816380 r13 sizeof lower bound");

static_assert(offsetof(sub_e816380_rax, vtable) == 0x0, "sub_0xe816380 rax+0x0 field");
static_assert(offsetof(sub_e816380_rax, dtor1) == 0x8, "sub_0xe816380 rax+0x8 field");
static_assert(offsetof(sub_e816380_rax, f10) == 0x10, "sub_0xe816380 rax+0x10 field");
static_assert(offsetof(sub_e816380_rax, typeTag) == 0x1c, "sub_0xe816380 rax+0x1c field");
static_assert(offsetof(sub_e816380_rax, f30obj) == 0x30, "sub_0xe816380 rax+0x30 field");
static_assert(offsetof(sub_e816380_rax, f78) == 0x78, "sub_0xe816380 rax+0x78 field");
static_assert(offsetof(sub_e816380_rax, fd0) == 0xd0, "sub_0xe816380 rax+0xd0 field");
static_assert(offsetof(sub_e816380_rax, pool) == 0x22498, "sub_0xe816380 rax+0x22498 field");
static_assert(offsetof(sub_e816380_rax, counter) == 0x224a0, "sub_0xe816380 rax+0x224a0 field");
static_assert(sizeof(sub_e816380_rax) >= 0x224a2, "sub_0xe816380 rax sizeof lower bound");

static_assert(offsetof(sub_e816380_rsp, savedRsi) == 0x20, "sub_0xe816380 rsp+0x20 field");
static_assert(offsetof(sub_e816380_rsp, savedSize) == 0x28, "sub_0xe816380 rsp+0x28 field");
static_assert(offsetof(sub_e816380_rsp, arg3) == 0x3c, "sub_0xe816380 rsp+0x3c field");
static_assert(offsetof(sub_e816380_rsp, arena) == 0x40, "sub_0xe816380 rsp+0x40 field");
static_assert(offsetof(sub_e816380_rsp, out) == 0x48, "sub_0xe816380 rsp+0x48 field");
static_assert(offsetof(sub_e816380_rsp, recordPtr) == 0x50, "sub_0xe816380 rsp+0x50 field");
static_assert(offsetof(sub_e816380_rsp, offset) == 0x58, "sub_0xe816380 rsp+0x58 field");
static_assert(offsetof(sub_e816380_rsp, typeVal) == 0x5c, "sub_0xe816380 rsp+0x5c field");
static_assert(offsetof(sub_e816380_rsp, flags) == 0x60, "sub_0xe816380 rsp+0x60 field");
static_assert(sizeof(sub_e816380_rsp) >= 0x64, "sub_0xe816380 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=this(RendererContextD3D12), edx=handle(u16),
// r8=arg3(u32), r9=arg4({void* src, u32 size}). Return: uintptr_t.
// Calls via [0xF99FFA0] are guarded indirect calls; the target is already in RAX
// (a vtable entry loaded just before each call), so they are direct function-pointer
// calls, never sub_eea6040.
uintptr_t sub_e816380(void* self, std::uint16_t handle, std::uint32_t arg3, void* arg4);

} // namespace native::helpers
