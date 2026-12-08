#pragma once

// LIFT 0xe82d960 size 0x359 1.26.62.01 resource state transition helper
// Reads/writes a guarded paged resource table and emits one D3D12 resource
// barrier (transition or UAV) through CmdListWrapper vtable slot 26.


namespace native::d3d12 {

// Read-only data referenced by the function [V].
static constexpr std::uintptr_t kCookieGlobal = 0x1230A0C0u;      // mov rax,[0x1230A0C0]  (/GS stack cookie)
static constexpr std::uintptr_t kErrStringRva = 0xF7F68E3u;        // lea rdx,[0xF7F68E3]  "FAILED: accessing a guarded paged heap ..."
static constexpr std::uintptr_t kBarrierSlotRva = 0xF99FFA0u;      // call qword ptr [0xF99FFA0]  (thunk -> cmd->vtable[0xD0])
static constexpr std::uintptr_t kBarrierVtableOff = 0xD0u;         // mov rax,[rax+0xD0]  barrier fn loaded into RAX at 0xe82dc70
static constexpr std::uint64_t kPagedReciprocal = 0xB21642C8590B217ULL; // magic-number divisor for paged walk

// Guarded paged array constants [V].
static constexpr std::uintptr_t kInlineRegionSize = 0xB8000u;      // 4096 entries of 0xB8 each
static constexpr std::uintptr_t kRecordStride = 0xB8u;             // imul idx,0xB8
static constexpr std::uintptr_t kPageSize = 0xB8000u;              // bytes per chained page
static constexpr std::uintptr_t kPageLinkOff = 0xB8000u;           // [page+0xB8000] next-page pointer
static constexpr std::uintptr_t kGuardFlagOff = 0xB8018u;          // [base+0xB8018] paged-mode guard byte
static constexpr std::uint16_t kHandleMaxInline = 0xFFFu;          // cmp ebx,0xFFF / jbe -> inline
static constexpr std::uintptr_t kPageRegionBias = 0x170000u;       // sub r9,0x170000  (= 2*kPageSize)
static constexpr std::uintptr_t kPageStep = 0xB8000u;              // rcx -= 0xB8000 per page hop
static constexpr std::uintptr_t kLongStep = 0x5C000u;              // rcx -= 0x5C000 in the 7-link loop
static constexpr std::uint32_t kLongLimit = 0x508000u;             // cmp r9d,0x508000
static constexpr std::uintptr_t kResidualLimit = 0xB7FFFu;         // cmp rcx,0xB7FFF

// State record returned by sub_e83aed0: +0x04 u32 current D3D12 state, +0x08 u8 init flag.
struct StateRec {
    std::uint8_t pad0x00[0x4];
    std::uint32_t state;        // +0x04
    std::uint8_t init;          // +0x08
};
static_assert(offsetof(StateRec, state) == 0x04, "sub_e82d960: StateRec state at +0x04");
static_assert(offsetof(StateRec, init) == 0x08, "sub_e82d960: StateRec init at +0x08");

// Resource record returned by sub_e83abb0: +0x00 ID3D12Resource*.
struct ResRec {
    void* resource;             // +0x00
};
static_assert(offsetof(ResRec, resource) == 0x00, "sub_e82d960: ResRec resource at +0x00");

// D3D12_RESOURCE_BARRIER built at [rsp+0x20] (matches writes at 0xe82dc33/0xe82dc5c).
struct ResourceBarrier {
    std::uint32_t Type;         // +0x00  0=transition, 2=UAV
    std::uint32_t Flags;        // +0x04  0
    void* pResource;            // +0x08
    std::uint32_t Subresource;  // +0x10  0xFFFFFFFF (transition)
    std::uint32_t StateBefore;  // +0x14
    std::uint32_t StateAfter;   // +0x18
};
static_assert(offsetof(ResourceBarrier, Type) == 0x00, "sub_e82d960: barrier Type at +0x00");
static_assert(offsetof(ResourceBarrier, pResource) == 0x08, "sub_e82d960: barrier pResource at +0x08");
static_assert(offsetof(ResourceBarrier, Subresource) == 0x10, "sub_e82d960: barrier Subresource at +0x10");
static_assert(offsetof(ResourceBarrier, StateBefore) == 0x14, "sub_e82d960: barrier StateBefore at +0x14");
static_assert(offsetof(ResourceBarrier, StateAfter) == 0x18, "sub_e82d960: barrier StateAfter at +0x18");
static_assert(sizeof(ResourceBarrier) == 0x20, "sub_e82d960: barrier size 0x20");

// x64 Microsoft ABI: RCX=tracker, RDX=cmd, R8=handle (uint16), R9=newState (uint32). Returns void.
extern "C" void sub_e82d960(void* tracker, void* cmd, std::uint16_t handle, std::uint32_t newState);

// Tail-jump target already lifted (native_functions.tsv class lift, depth 1).
// Called at 0xe82da31 with rcx=tracker, rdx=handle, r8d=newState (noreturn tail jump).
// NOT declared noreturn here: the original ends with `jmp 0xE83B0E0` (tail jump, no return
// address pushed). The equiv emulator's boundary() pops [rsp] as the return address, so the
// lift must end with `call sub_e83b0e0(...); <epilogue>; ret` so that when boundary() pops X+5
// and jumps to the epilogue, it restores rsp and `ret` pops our entry RETURN address -> clean
// return matching the original's `jmp`.
extern "C" void sub_e83b0e0(void* self, std::uint16_t index, std::uint32_t value);

} // namespace native::d3d12

// Forward-declared lift-set callees (already lifted; call through their native symbols).
extern "C" std::uintptr_t sub_e83aed0(void* self, std::uintptr_t index);
extern "C" std::uintptr_t sub_e83abb0(void* self, std::uint64_t size);
extern "C" void sub_bc5f110(std::int32_t level, const char* fmt, std::uintptr_t varg1, std::uintptr_t varg2);

// Boundary callee (native_boundary.tsv class crt): __security_check_cookie style noreturn.
namespace native::boundary {
void sub_e951550(std::uintptr_t cookie);
}
