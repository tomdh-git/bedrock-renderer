// LIFT 0x5698290 size 0x123 1.26.62.01 sub_5698290
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5698290.h"
#include "client/features/render/native/helpers/sub_567a0e0.h"
#include "client/features/render/native/helpers/sub_567a7b0.h"

#include <cstdint>
#include <cstring>

namespace native::helpers {

// Boundary callees (native_boundary.tsv).
// 0x9bc830 is the allocation-failure handler; the caller passes the requested size
// in ECX/RCX. Its continuation is the node-building block, which assumes the
// allocation succeeded (the handler does not return a value the caller uses).
extern "C" void sub_9bc830(std::uint64_t allocSize);
// 0x42a4c0 grows the pointer vector at state+0x20. The exe sets all three
// argument registers: RCX = &state->f20, RDX = state->f28, R8 = &saved.
extern "C" void sub_42a4c0(void* vector, void* where, void** value);

LIFT_FN(sub_5698290, "sub_5698290", 0x5698290, sub_5698290, nullptr);

// Verbatim call instructions from the disassembly of [0x5698290, 0x56983b3)
// (rdis `fn` output). Plain lines, two spaces after the address.
// Preprocessor-excluded below so the skeleton stays valid C++.
// The two calls through [0xF99FFA0] are guarded indirect calls; the target is the
// value loaded into RAX, called directly (never via sub_eea6040).
#if 0
0x56982c0  call qword ptr [0xF99FFA0]
0x569830b  call 0x42A4C0
0x5698325  call qword ptr [0xF99FFA0]
0x5698369  call 0x567A0E0
0x5698391  call 0x567A7B0
0x56983a9  call 0x9BC830
#endif

// The typed state layout and every offsetof static_assert are in sub_5698290.h.
uintptr_t sub_5698290(void* a0, void* a1, void* a2) {
    (void)a1;
    auto* state = static_cast<sub_5698290_rcx*>(a0);

    // 0x5698290..0x56982d2 basic block 0: allocate 0x28 bytes through the
    // allocator object held at global 0x1233E1A8, vtable slot 1.
    auto* allocObj = native::gameData<void*>(0x1233E1A8);
    auto* allocVtbl = *reinterpret_cast<void***>(allocObj);
    auto allocFn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(allocVtbl[1]);
    void* buf = allocFn(allocObj, 0x28);
    if (buf == nullptr) {
        // 0x56983a4..0x56983ae basic block 9
        // mov ecx,0x28; call sub_9bc830; jmp loc_56982d2
        sub_9bc830(0x28);
    }

    // 0x56982d2..0x56982f9 basic block 1
    // lea rax,[0xF25C820]; mov [rdi],rax; movups xmm0,[rbx]; movups xmm1,[rbx+0xC]
    // movups [rdi+8],xmm0; movups [rdi+0x14],xmm1; mov [rbp-0x18],rdi
    std::uint8_t* node = static_cast<std::uint8_t*>(buf);
    *reinterpret_cast<void**>(node) = reinterpret_cast<void*>(native::imageBase() + 0xF25C820);
    std::memcpy(node + 8, a2, 16);
    std::memcpy(node + 0x14, reinterpret_cast<const std::uint8_t*>(a2) + 0xC, 16);
    void* saved = buf;

    // 0x56982ef..0x5698303 basic blocks 2-3: push the node into the vector whose
    // current pointer is state->f28 and whose end is state->f30.
    void* where = state->f28;
    if (where != state->f30) {
        // 0x56982f9..0x5698303 basic block 2
        // mov [rdx],rdi; add qword ptr [rsi+0x28],8; jmp loc_569832b
        *reinterpret_cast<void**>(where) = buf;
        state->f28 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(where) + 8);
    } else {
        // 0x5698303..0x569832b basic blocks 3-4
        // lea rcx,[rsi+0x20]; lea r8,[rbp-0x18]; call sub_42a4c0
        sub_42a4c0(&state->f20, where, &saved);
        // mov rcx,[rbp-0x18]; test rcx,rcx; je loc_569832b
        // mov rax,[rcx]; mov rax,[rax]; mov edx,1; call [rax] via guard
        if (saved != nullptr) {
            auto* savedVtbl = *reinterpret_cast<void***>(saved);
            reinterpret_cast<void (*)(void*, std::uint64_t)>(savedVtbl[0])(saved, 1);
        }
    }

    // 0x569832b..0x569836e basic blocks 5-7: append the 0x50-byte record
    // {state->f50, node, ...} to the vector at state+0x38.
    std::uint64_t first = state->f38;
    std::uint64_t cursor = state->f40;
    void* extra = state->f50;
    if (cursor != state->f48) {
        // 0x569833d..0x5698354 basic block 6
        // mov [rbx],r8; mov [rbx+8],rdi; mov byte ptr [rbx+0x40],0
        // mov dword ptr [rbx+0x48],0xFFFFFFFF; add qword ptr [rsi+0x40],0x50
        auto* entry = reinterpret_cast<sub_5698290_r8*>(static_cast<std::uintptr_t>(cursor));
        entry->f0[0] = reinterpret_cast<std::uint64_t>(extra);
        entry->f0[1] = reinterpret_cast<std::uint64_t>(buf);
        entry->f40 = 0;
        entry->f48 = 0xFFFFFFFFu;
        state->f40 = cursor + 0x50;
    } else {
        // 0x5698356..0x569836e basic block 7
        // lea rcx,[rsi+0x38]; lea rax,[rbp-0x18]; mov [rsp+0x20],rax
        // mov rdx,rbx; mov r9,rdi; call sub_567a0e0
        using GrowFn = void (*)(void*, void*, void*, void*, void**);
        reinterpret_cast<GrowFn>(sub_567a0e0)(
            &state->f38,
            reinterpret_cast<void*>(static_cast<std::uintptr_t>(cursor)),
            extra,
            buf,
            &saved);
    }

    // 0x569836e..0x56983a4 basic block 8: update the tree at a0+0x68 using the
    // pre-insert cursor distance (rbx-r14) and the node pointer (rdi).
    // sub rbx,r14; shr rbx,4; imul eax,ebx,0xCCCCCCCD
    // add rsi,0x68; mov [rbp-0x28],rdi; mov [rbp-0x20],eax
    // lea rdx,[rbp-0x18]; lea r8,[rbp-0x28]; mov rcx,rsi; call sub_567a7b0
    std::uint64_t units = (cursor - first) >> 4;
    std::uint32_t key = static_cast<std::uint32_t>(static_cast<std::uint32_t>(units) * 0xCCCCCCCDu);
    auto* tree = reinterpret_cast<sub_567a7b0_tree*>(reinterpret_cast<std::uint8_t*>(a0) + 0x68);
    sub_567a7b0_r8 pair{ buf, key };
    sub_567a7b0(tree, reinterpret_cast<void*>(&saved), &pair);
    // mov rax,rdi; add rsp,0x50; pop...; ret
    return reinterpret_cast<uintptr_t>(buf);
}

} // namespace native::helpers
