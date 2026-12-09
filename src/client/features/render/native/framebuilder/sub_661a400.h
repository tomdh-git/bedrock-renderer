#pragma once
#include <cstddef>
#include <cstdint>

namespace native {

// Layout of every object touched by sub_661a400 [0x661a400, 0x661a6e6).
// Offsets and widths are the instruction operands of the disassembly; the
// structures are packed so each declared field sits exactly at its observed
// offset.
#pragma pack(push, 1)

// RCX (a0): the frame builder. +0x28 is the shared state pointer that heads the
// pair handed to sub_661a770; +0x6A0 skips the registry build when already set.
struct sub_661a400_a0 {
    std::uint8_t pad0x00[0x28];
    void* state28;                      // +0x28 R  (0x661a420 mov rax,[rcx+0x28])
    std::uint8_t pad0x30[0x6A0 - 0x30];
    std::uint64_t flag6A0;              // +0x6A0 R  (0x661a4d1 cmp qword ptr [rsi+0x6A0],0)
};

// *(a0+0x28): only +0x18 is read, and it points at the object that owns the
// eight stored nodes (0x661a424 mov rdi,[rax+0x18]).
struct sub_661a400_state {
    std::uint8_t pad0x00[0x18];
    void* owner18;                      // +0x18 R
};

// R8 (a2): the function ends by releasing the pointer at +0x38
// (0x661a613 mov rcx,[rax+0x38]).
struct sub_661a400_a2 {
    std::uint8_t pad0x00[0x38];
    void* release38;                    // +0x38 R
};

// Two-pointer temp at rbp-0x10 handed to sub_661a770
// (0x661a428 mov [rbp-0x10],rcx / 0x661a42c mov [rbp-8],rdx).
struct sub_661a400_pair {
    void* f00;                          // +0x00 a0
    void* f08;                          // +0x08 a1
};

// Nine-qword stack image at rbp-0x58 passed to sub_6758b90: the static table
// address plus the eight owners (0x661a517..0x661a53e).
struct sub_661a400_registry {
    void* vtable;                       // +0x00 W  imageBase()+0xF2BE800 (0x661a51e)
    void* owner08;                      // +0x08 W  a0+0x3F0             (0x661a522)
    void* owner10;                      // +0x10 W  mgr+0x1308           (0x661a526)
    void* owner18;                      // +0x18 W  mgr+0x10C0           (0x661a52a)
    void* owner20;                      // +0x20 W  mgr+0xE60            (0x661a52e)
    void* owner28;                      // +0x28 W  mgr+0xBE8            (0x661a532)
    void* owner30;                      // +0x30 W  mgr+0x958            (0x661a536)
    void* owner38;                      // +0x38 W  mgr+0x710            (0x661a53a)
    void* owner40;                      // +0x40 W  mgr+0x4C8            (0x661a53e)
};

// Per-thread block from gs:[0x58][gameData<u32>(0x128767C8)].
struct sub_661a400_tls {
    std::uint8_t pad0x00[0x4];
    std::uint32_t epoch4;               // +0x04  R   (0x661a455 cmp eax,[rcx+4])
    std::uint8_t pad0x08[0xBA0 - 0x08];
    void* beginBA0;                     // +0xBA0 R   (0x661a4a0 mov rdx,[rcx+0xBA0])
    void* endBA8;                       // +0xBA8 R   (0x661a499 mov r8,[rcx+0xBA8])
    std::uint8_t pad0xBB0[0xBB8 - 0xBB0];
    std::uint8_t onceBB8;               // +0xBB8 R/W (0x661a479 cmp, 0x661a661 mov)
};

// Static 0x50-byte identity object at 0x128CC3D0: only the first dword (the
// initialising thread id) is read or rewritten; +0x04..+0x4F are zeroed.
struct sub_661a400_identity {
    std::uint32_t threadId;             // +0x00 R/W (0x661a4c9 cmp [rcx],eax)
    std::uint8_t zeroed0x04[0x4C];      // +0x04..+0x4F zeroed by 0x661a6a3..0x661a6bf
};

#pragma pack(pop)

// Address operands (the *address* is used; the bytes behind them are never read
// here, so every one of these stays a native::imageBase()+rva computation).
constexpr std::uintptr_t kA0Node0420 = 0x420;        // a0+0x420
constexpr std::uintptr_t kA0Owner03F0 = 0x3F0;       // a0+0x3F0
constexpr std::uintptr_t kMgrNode04F8 = 0x4F8;
constexpr std::uintptr_t kMgrNode0740 = 0x740;
constexpr std::uintptr_t kMgrNode0988 = 0x988;
constexpr std::uintptr_t kMgrNode0C18 = 0xC18;
constexpr std::uintptr_t kMgrNode0E90 = 0xE90;
constexpr std::uintptr_t kMgrNode10F0 = 0x10F0;
constexpr std::uintptr_t kMgrNode1338 = 0x1338;
constexpr std::uintptr_t kMgrOwner04C8 = 0x4C8;
constexpr std::uintptr_t kMgrOwner0710 = 0x710;
constexpr std::uintptr_t kMgrOwner0958 = 0x958;
constexpr std::uintptr_t kMgrOwner0BE8 = 0xBE8;
constexpr std::uintptr_t kMgrOwner0E60 = 0xE60;
constexpr std::uintptr_t kMgrOwner10C0 = 0x10C0;
constexpr std::uintptr_t kMgrOwner1308 = 0x1308;
constexpr std::uintptr_t kStoredTable_F2BE800 = 0xF2BE800;
constexpr std::uintptr_t kOnceCallback_3B4570 = 0x3B4570;
constexpr std::uintptr_t kIdentity_128CC3D0 = 0x128CC3D0;
constexpr std::uintptr_t kLock_128CC420 = 0x128CC420;
constexpr std::uintptr_t kTlsIndex_128767C8 = 0x128767C8;

static_assert(sizeof(void*) == 8, "x64");
static_assert(offsetof(sub_661a400_a0, state28) == 0x28, "sub_0x661a400 a0+0x28");
static_assert(offsetof(sub_661a400_a0, flag6A0) == 0x6A0, "sub_0x661a400 a0+0x6A0");
static_assert(sizeof(sub_661a400_a0) == 0x6A8, "sub_0x661a400 a0 size");
static_assert(offsetof(sub_661a400_state, owner18) == 0x18, "sub_0x661a400 state+0x18");
static_assert(sizeof(sub_661a400_state) == 0x20, "sub_0x661a400 state size");
static_assert(offsetof(sub_661a400_a2, release38) == 0x38, "sub_0x661a400 a2+0x38");
static_assert(sizeof(sub_661a400_a2) == 0x40, "sub_0x661a400 a2 size");
static_assert(offsetof(sub_661a400_pair, f00) == 0x00, "sub_0x661a400 pair+0x00");
static_assert(offsetof(sub_661a400_pair, f08) == 0x08, "sub_0x661a400 pair+0x08");
static_assert(sizeof(sub_661a400_pair) == 0x10, "sub_0x661a400 pair size");
static_assert(offsetof(sub_661a400_registry, vtable) == 0x00, "sub_0x661a400 registry+0x00");
static_assert(offsetof(sub_661a400_registry, owner08) == 0x08, "sub_0x661a400 registry+0x08");
static_assert(offsetof(sub_661a400_registry, owner10) == 0x10, "sub_0x661a400 registry+0x10");
static_assert(offsetof(sub_661a400_registry, owner18) == 0x18, "sub_0x661a400 registry+0x18");
static_assert(offsetof(sub_661a400_registry, owner20) == 0x20, "sub_0x661a400 registry+0x20");
static_assert(offsetof(sub_661a400_registry, owner28) == 0x28, "sub_0x661a400 registry+0x28");
static_assert(offsetof(sub_661a400_registry, owner30) == 0x30, "sub_0x661a400 registry+0x30");
static_assert(offsetof(sub_661a400_registry, owner38) == 0x38, "sub_0x661a400 registry+0x38");
static_assert(offsetof(sub_661a400_registry, owner40) == 0x40, "sub_0x661a400 registry+0x40");
static_assert(sizeof(sub_661a400_registry) == 0x48, "sub_0x661a400 registry size");
static_assert(offsetof(sub_661a400_tls, epoch4) == 0x04, "sub_0x661a400 tls+0x04");
static_assert(offsetof(sub_661a400_tls, beginBA0) == 0xBA0, "sub_0x661a400 tls+0xBA0");
static_assert(offsetof(sub_661a400_tls, endBA8) == 0xBA8, "sub_0x661a400 tls+0xBA8");
static_assert(offsetof(sub_661a400_tls, onceBB8) == 0xBB8, "sub_0x661a400 tls+0xBB8");
static_assert(sizeof(sub_661a400_tls) == 0xBB9, "sub_0x661a400 tls size");
static_assert(offsetof(sub_661a400_identity, threadId) == 0x00, "sub_0x661a400 identity+0x00");
static_assert(offsetof(sub_661a400_identity, zeroed0x04) == 0x04, "sub_0x661a400 identity+0x04");
static_assert(sizeof(sub_661a400_identity) == 0x50, "sub_0x661a400 identity size");
static_assert(kMgrNode1338 == 0x1338, "sub_0x661a400 mgr node offset");
static_assert(kStoredTable_F2BE800 == 0xF2BE800, "sub_0x661a400 stored table rva");
static_assert(kIdentity_128CC3D0 == 0x128CC3D0, "sub_0x661a400 identity rva");
static_assert(kLock_128CC420 == 0x128CC420, "sub_0x661a400 lock rva");

// Microsoft x64 ABI: RCX=a0, RDX=a1, R8=a2, no stack arguments, no result.
void sub_661a400(void* a0, void* a1, void* a2);

// Callee 0x661a770 is in the lift set but has no lifted body yet (its
// sub_661a770.h declares only the fn alias). ABI read from the call sites
// 0x661a5f4 / 0x661a609: one pointer in RCX (the two-pointer pair), no result.
void sub_661a770(void* pair);

} // namespace native
