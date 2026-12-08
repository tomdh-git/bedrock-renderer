#pragma once

#include <cstdint>
#include <cstddef>

namespace native::d3d12 {

// Offsets into the RendererContextD3D12 (or similar) object passed as a0
struct sub_e834660_Layout {
    // First list: head at +0xE028, next pointer at +0x2000, zeroed at +0xE030
    static constexpr std::ptrdiff_t kList1HeadOffset     = 0xE028;
    static constexpr std::ptrdiff_t kList1NextOffset     = 0x2000;
    static constexpr std::ptrdiff_t kList1ZeroOffset     = 0xE030;

    // Second list: head at +0xC008, next pointer at +0xC000, zeroed at +0xC010
    static constexpr std::ptrdiff_t kList2HeadOffset     = 0xC008;
    static constexpr std::ptrdiff_t kList2NextOffset     = 0xC000;
    static constexpr std::ptrdiff_t kList2ZeroOffset     = 0xC010;

    // Global object pointer at data RVA 0x12ADF800
    static constexpr std::uintptr_t kGlobalObjectRva     = 0x12ADF800;

    // Guarded call thunk slot at data RVA 0xF99FFA0 (holds sub_eea6040 = jmp rax)
    static constexpr std::uintptr_t kThunkSlotRva        = 0xF99FFA0;

    // "NOFILE" string at RVA 0xF7CC762
    static constexpr std::uintptr_t kNofileStringRva     = 0xF7CC762;

    static_assert(sizeof(void*) == 8, "x64");
};

// Vtable[1] callee signature: called via guarded thunk (jmp rax).
// Arguments: rcx=globalObject, rdx=node, r8d=0, r9d=1, [rsp+0x20]="NOFILE", [rsp+0x28]=0
using Vtable1Fn = void(*)(void* globalObject, void* node, std::uint32_t, std::uint32_t, const char*, std::uint32_t);

void sub_e834660(void* a0);

} // namespace native::d3d12