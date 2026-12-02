#pragma once

#include <cstddef>
#include <cstdint>

// Layout recovered from the disassembly of 0xe80ecb0 (size 0x1c6, 1.26.62.01).
// It reaches into the D3D12 queue manager through byte offsets only; every
// constant below is one [reg+off] operand seen in the listing.
namespace native {

// Queue manager (arg 0 / rdi). Only the fields 0xe80ecb0 touches are named.
inline constexpr std::size_t kWaitMgrQueue        = 0x0000000;  // mov rcx,[rdi]           (0xe80ed96, 0xe80edbd)
inline constexpr std::size_t kWaitMgrCmdLists     = 0x2F8B7A0;  // mov r8,[rdi+rdx*8+...]  (0xe80ed3d)
inline constexpr std::size_t kWaitMgrPending      = 0x2F8C020;  // mov rax,[rcx+...]       (0xe80ecd7)
inline constexpr std::size_t kWaitMgrInflight     = 0x2F8C028;  // mov [rdi+r9*8+...],r8   (0xe80ed06)
inline constexpr std::size_t kWaitMgrRingHead     = 0x2F8C8A8;  // lea rcx,[rdi+...]       (0xe80eceb)
inline constexpr std::size_t kWaitMgrRingCount    = 0x2F8C8B0;  // mov r10,[rdi+...]       (0xe80ed45)
inline constexpr std::size_t kWaitMgrFence        = 0x2F8D148;  // mov rbx,[rdi+...]       (0xe80edb6)

// Ring geometry: 0x110 in-flight slots of 8 bytes sit directly before the
// head/count pair; the wrap sentinel is 0x110 (cmp r10,0x110 / cmp r10,0x110).
inline constexpr std::uint64_t kWaitRingSlots     = 0x110;
static_assert(kWaitMgrInflight + kWaitRingSlots * 8 == kWaitMgrRingHead,
              "e80ecb0: 0x110 quadword slots precede the ring head at +0x2F8C8A8");
static_assert(kWaitMgrRingHead + 8 == kWaitMgrRingCount,
              "e80ecb0: ring head and count are adjacent (movups [rcx],xmm0 zeroes both)");

// Fence wrapper (rbx = *(manager + 0x2F8D148)).
struct E80ecb0Fence {
    void*         notifyBegin;  // +0x00  mov r15,[rbx]        (0xe80edd9)
    void*         notifyEnd;    // +0x08  mov r12,[rbx+8]      (0xe80eddc)
    std::uint8_t  pad0[0x18 - 0x10];
    void*         object;       // +0x18  mov rdx,[rbx+0x18]   (0xe80edc0)
    std::uint8_t  pad1[0x28 - 0x20];
    std::uint64_t value;        // +0x28  inc qword ptr [rbx+0x28] (0xe80edd5)
    std::uint64_t frameId;      // +0x30  written by sub_e81b3b0
};
static_assert(offsetof(E80ecb0Fence, notifyBegin) == 0x00, "e80ecb0: notify begin at +0x00");
static_assert(offsetof(E80ecb0Fence, notifyEnd)   == 0x08, "e80ecb0: notify end at +0x08");
static_assert(offsetof(E80ecb0Fence, object)      == 0x18, "e80ecb0: fence object at +0x18");
static_assert(offsetof(E80ecb0Fence, value)       == 0x28, "e80ecb0: fence value at +0x28");
static_assert(offsetof(E80ecb0Fence, frameId)     == 0x30, "e80ecb0: frame id at +0x30");
static_assert(sizeof(E80ecb0Fence) == 0x38, "e80ecb0: fence wrapper footprint touched up to +0x38");

// One element of the [notifyBegin, notifyEnd) array, stride 0x88 (add r15,0x88).
struct E80ecb0NotifyElement {
    std::uint8_t pad0[0x78];
    void*        notify;        // +0x78  mov rcx,[r15+0x78]   (0xe80edf9)
    std::uint8_t pad1[0x88 - 0x80];
};
static_assert(sizeof(E80ecb0NotifyElement) == 0x88, "e80ecb0: element stride is 0x88");
static_assert(offsetof(E80ecb0NotifyElement, notify) == 0x78, "e80ecb0: notify at +0x78");

// Per-frame context record (r8 = *(manager + kWaitMgrCmdLists + idx*8)).
// The record is far larger than the bytes touched here, so only offsets are named:
//   +0x2CBD0  u64 fence value  (mov [r8+0x2CBD0],r9)
//   +0x2CBD8  u8  in flight    (mov byte ptr [r8+0x2CBD8],1)
//   +0x30     u64 payload      (mov r8,[r8+0x30])
inline constexpr std::size_t kWaitCtxFenceValue = 0x2CBD0;
inline constexpr std::size_t kWaitCtxInFlight   = 0x2CBD8;
inline constexpr std::size_t kWaitCtxPayload    = 0x30;
static_assert(kWaitCtxFenceValue + 8 == kWaitCtxInFlight, "e80ecb0: fence value and in-flight byte are adjacent");

// Globals and the guarded-call thunk [V].
inline constexpr std::uint32_t kWaitCookie   = 0x1230A0C0;  // mov rax,[0x1230A0C0] (/GS cookie)
inline constexpr std::uint32_t kWaitGuardSlot = 0xF99FFA0;  // call qword ptr [0xF99FFA0] (jmp rax thunk)

// vtable byte offsets read before each guarded call (slot index = offset / 8) [V].
inline constexpr std::size_t kWaitVtExecute = 0x50;  // 0xe80ed9c mov rax,[rax+0x50] -> slot 10
inline constexpr std::size_t kWaitVtSignal  = 0x70;  // 0xe80edcb mov rax,[rax+0x70] -> slot 14
inline constexpr std::size_t kWaitVtNotify  = 0x10;  // 0xe80ee05 mov rax,[rax+0x10] -> slot 2
static_assert(kWaitVtExecute / 8 == 10, "e80ecb0: ExecuteCommandLists slot index 10");
static_assert(kWaitVtSignal / 8 == 14, "e80ecb0: Signal slot index 14");
static_assert(kWaitVtNotify / 8 == 2, "e80ecb0: per-element notify slot index 2");

// x64 Microsoft ABI: rcx = queue manager, edx = timeout in milliseconds; void return.
extern "C" void sub_e80ecb0(void* manager, std::uint32_t timeout);

} // namespace native
