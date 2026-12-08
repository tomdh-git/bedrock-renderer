#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace d3d12 {

// Layout overlays for sub_e8698f0 (0xe8698f0, size 0x39a, 1.26.62.01).
// Every offset is [V] from the disassembly of [0xe8698f0, 0xe869c8a):
//   a0+0x60  entries pointer (array of Entry)
//   a0+0x68  u16 unread
//   a0+0x6A  u16 limit        (compared with a1->count)
//   a0+0x70  u64 hash_state   (read, then written by every mix)
//   a1+0x0   u16 count
//   a3+0x0   u64 ptr
//   a3+0x8   u32 val8
//   Entry+0x8  u64 ptr   (= a3->ptr)
//   Entry+0x10 u32 val8  (= a3->val8)
//   Entry+0x15 u8  val15  (= a2 low byte)
//   Entry+0x18 u32 val18  (= 5th stack parameter)

struct alignas(8) SubE8698F0_A0 {
    std::uint8_t pad_0x0[0x60];
    void* entries;        // +0x60
    std::uint16_t unread; // +0x68
    std::uint16_t limit;  // +0x6A
    std::uint32_t pad_0x6C; // +0x6C
    std::uint64_t hash_state; // +0x70
};

struct alignas(1) SubE8698F0_Entry {
    std::uint8_t pad_0x0[0x8];
    std::uint64_t ptr;          // +0x8
    std::uint32_t val8;         // +0x10
    std::uint8_t pad_0x14[1];   // +0x14
    std::uint8_t val15;         // +0x15
    std::uint16_t pad_0x16;     // +0x16..0x17
    std::uint32_t val18;        // +0x18
    std::uint8_t pad_0x1C[4];   // +0x1C..0x1F
};

struct alignas(1) SubE8698F0_A1 {
    std::uint16_t count;   // +0x0
    std::uint8_t data[0x1C]; // +0x2
};

struct alignas(8) SubE8698F0_A3 {
    std::uint64_t ptr;     // +0x0
    std::uint32_t val8;    // +0x8
    std::uint32_t pad_0xC; // +0xC
};

static_assert(offsetof(SubE8698F0_A0, entries) == 0x60, "sub_e8698f0 a0+0x60 entries");
static_assert(offsetof(SubE8698F0_A0, limit) == 0x6A, "sub_e8698f0 a0+0x6A limit");
static_assert(offsetof(SubE8698F0_A0, hash_state) == 0x70, "sub_e8698f0 a0+0x70 hash_state");
static_assert(offsetof(SubE8698F0_Entry, ptr) == 0x8, "sub_e8698f0 entry+0x8 ptr");
static_assert(offsetof(SubE8698F0_Entry, val8) == 0x10, "sub_e8698f0 entry+0x10 val8");
static_assert(offsetof(SubE8698F0_Entry, val15) == 0x15, "sub_e8698f0 entry+0x15 val15");
static_assert(offsetof(SubE8698F0_Entry, val18) == 0x18, "sub_e8698f0 entry+0x18 val18");
static_assert(sizeof(SubE8698F0_Entry) == 0x20, "sub_e8698f0 entry size 0x20");
static_assert(offsetof(SubE8698F0_A1, count) == 0x0, "sub_e8698f0 a1+0x0 count");
static_assert(offsetof(SubE8698F0_A3, ptr) == 0x0, "sub_e8698f0 a3+0x0 ptr");
static_assert(offsetof(SubE8698F0_A3, val8) == 0x8, "sub_e8698f0 a3+0x8 val8");

// sub_e8698f0, size 0x39a, 1.26.62.01.
// x64 Microsoft ABI: RCX=a0, RDX=a1, R8=a2 (u32), R9=a3, stack [rsp+0x28]=a4 (u32). Returns void.
// Calls: vfptr[0x10] of the object at data_1233e1b0, twice (guard #1 then guard #2), via the CFG
// data slot 0xF99FFA0 (brief rule 69: call the pointer in RAX, never sub_eea6040 itself).
extern "C" void sub_e8698f0(void* a0, void* a1, std::uint32_t a2, void* a3, std::uint32_t a4);

}} // namespace native::d3d12
