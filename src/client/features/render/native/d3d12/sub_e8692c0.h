#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace d3d12 {

// Layout overlays for sub_e8692c0 (0xe8692c0, size 0x5cd, 1.26.62.01).
// Every offset is [V] from the disassembly of [0xe8692c0, 0xe86988d):
//   a0 (RCX) +0x40  entries base pointer (array of Entry, stride 0x30)
//   a0 (RCX) +0x4A  u16 count/limit (compared with u16 at a1+0x0)
//   a0 (RCX) +0x70  u64 hash_state (read then written)
//   a1 (RDX) +0x0   u16 (used as index multiplier)
//   a3 (R9)  +0x0   managed pointer (shared_ptr stored ptr)
//   a3 (R9)  +0x8   control block pointer (shared_ptr rep)
//   Entry    +0x08  void* ptr   (= rcx derived from a3+0x0)
//   Entry    +0x10  u8          (tested, cleared to 0 if nonzero)
//   Entry    +0x18  u32         (= r14d, 16th stack param)
//   Entry    +0x1C  u8          (= r12b, 15th stack param)
//   Entry    +0x20  u16         (flags derived from a3's pointee)
//   Entry    +0x24  u32         (cleared to 0)
//   Entry    +0x28  u8          (cleared to 0)
//   Entry    +0x2C  u8          (= r13b, 14th stack param)
//   Entry    +0x2D  u8          (= a2, 3rd register param)
//   CtrlBlock+0x00  vtable*     (vptr[0]=destroy, vptr[8]=deallocate)
//   CtrlBlock+0x08  u32 use count
//   CtrlBlock+0x0C  u32 weak count
//   a4 (5th stack param, r15) +0x0  vtable*, +0x8 u32, +0xC u8

struct alignas(8) SubE8692C0_Target {
    std::uint8_t pad_0x0[0x40];
    void* entries;            // +0x40
    std::uint8_t pad_0x48[2];
    std::uint16_t limit;      // +0x4A
    std::uint8_t pad_0x4C[0x24];
    std::uint64_t hash_state; // +0x70
};

struct alignas(1) SubE8692C0_Entry {
    std::uint8_t pad_0x0[0x8];
    void* ptr;                // +0x08
    std::uint8_t flag10;      // +0x10
    std::uint8_t pad_0x11[7];
    std::uint32_t val18;      // +0x18
    std::uint8_t val1C;       // +0x1C
    std::uint8_t pad_0x1D[2];
    std::uint16_t flags20;    // +0x20
    std::uint32_t val24;      // +0x24
    std::uint8_t val28;       // +0x28
    std::uint8_t pad_0x29[3]; // +0x29..0x2B
    std::uint8_t val2C;       // +0x2C
    std::uint8_t val2D;       // +0x2D
    std::uint8_t pad_0x2E[2];
};

struct alignas(8) SubE8692C0_SharedPtr {
    void* managed;            // +0x00
    void* control;            // +0x08
};

struct alignas(4) SubE8692C0_CtrlBlock {
    void* vtable;             // +0x00
    std::uint32_t use_count;  // +0x08
    std::uint32_t weak_count; // +0x0C
};

struct alignas(8) SubE8692C0_R15 {
    void* vtable;             // +0x00
    std::uint32_t field8;     // +0x08
    std::uint8_t fieldC;      // +0x0C
};

static_assert(offsetof(SubE8692C0_Target, entries) == 0x40, "sub_e8692c0 target+0x40 entries");
static_assert(offsetof(SubE8692C0_Target, limit) == 0x4A, "sub_e8692c0 target+0x4A limit");
static_assert(offsetof(SubE8692C0_Target, hash_state) == 0x70, "sub_e8692c0 target+0x70 hash_state");
static_assert(offsetof(SubE8692C0_Entry, ptr) == 0x8, "sub_e8692c0 entry+0x8 ptr");
static_assert(offsetof(SubE8692C0_Entry, flag10) == 0x10, "sub_e8692c0 entry+0x10 flag10");
static_assert(offsetof(SubE8692C0_Entry, val18) == 0x18, "sub_e8692c0 entry+0x18 val18");
static_assert(offsetof(SubE8692C0_Entry, val1C) == 0x1C, "sub_e8692c0 entry+0x1C val1C");
static_assert(offsetof(SubE8692C0_Entry, flags20) == 0x20, "sub_e8692c0 entry+0x20 flags20");
static_assert(offsetof(SubE8692C0_Entry, val24) == 0x24, "sub_e8692c0 entry+0x24 val24");
static_assert(offsetof(SubE8692C0_Entry, val28) == 0x28, "sub_e8692c0 entry+0x28 val28");
static_assert(offsetof(SubE8692C0_Entry, val2C) == 0x2C, "sub_e8692c0 entry+0x2C val2C");
static_assert(offsetof(SubE8692C0_Entry, val2D) == 0x2D, "sub_e8692c0 entry+0x2D val2D");
static_assert(sizeof(SubE8692C0_Entry) >= 0x2F, "sub_e8692c0 entry size");
static_assert(offsetof(SubE8692C0_SharedPtr, control) == 0x8, "sub_e8692c0 sharedptr+0x8 control");
static_assert(offsetof(SubE8692C0_CtrlBlock, vtable) == 0x0, "sub_e8692c0 ctrlblock+0x0 vtable");
static_assert(offsetof(SubE8692C0_CtrlBlock, use_count) == 0x8, "sub_e8692c0 ctrlblock+0x8 use_count");
static_assert(offsetof(SubE8692C0_CtrlBlock, weak_count) == 0xC, "sub_e8692c0 ctrlblock+0xC weak_count");
static_assert(sizeof(SubE8692C0_CtrlBlock) == 0x10, "sub_e8692c0 ctrlblock size 0x10");
static_assert(offsetof(SubE8692C0_R15, field8) == 0x8, "sub_e8692c0 r15+0x8 field8");
static_assert(offsetof(SubE8692C0_R15, fieldC) == 0xC, "sub_e8692c0 r15+0xC fieldC");

// sub_e8692c0, size 0x5cd, 1.26.62.01.
// x64 Microsoft ABI: RCX=a0, RDX=a1, R8=a2 (u8), R9=a3, stack
// [rsp+0x28]=a4 (r15, ptr), [rsp+0x30]=a5 (r13b, u8), [rsp+0x38]=a6 (r12b, u8),
// [rsp+0x40]=a7 (r14d, u32). [rsp+0x48]..[rsp+0x80] = a8..a15 (unused). Returns void.
// Calls: vfptr[0x10] of the object at data_1233e1b0, twice (guard #1 then guard #2),
// via the CFG data slot 0xF99FFA0 (brief rule 75: call the pointer in RAX, never sub_eea6040).
// Third call (0xe86984c) is the shared_ptr release: ctrlblock vptr[0] then vptr[8] tail call.
extern "C" void sub_e8692c0(
    void* a0,
    void* a1,
    std::uint8_t a2,
    void* a3,
    std::uintptr_t a4,
    std::uintptr_t a5,
    std::uintptr_t a6,
    std::uintptr_t a7,
    std::uintptr_t a8,
    std::uintptr_t a9,
    std::uintptr_t a10,
    std::uintptr_t a11,
    void* a12,
    std::uint8_t a13,
    std::uint8_t a14,
    std::uint32_t a15
);

} } // namespace native::d3d12