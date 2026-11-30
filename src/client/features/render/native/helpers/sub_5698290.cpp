// LIFT 0x5698290 size 0x123 1.26.62.01 sub_5698290
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5698290.h"
#include "client/features/render/native/helpers/sub_567a0e0.h"
#include "client/features/render/native/helpers/sub_567a7b0.h"


namespace native::helpers {

// Boundary callees (native_boundary.tsv).
// sub_9bc830: allocation-failure handler, entered with the alloc size in ECX/RCX;
// here it may return, in which case the allocation is retried.
extern "C" void sub_9bc830(std::uint64_t allocSize);
// sub_42a4c0: STL helper; RCX = &state->f20, R8 = &saved (out-parameter receiving the
// replacement buffer pointer).
extern "C" void sub_42a4c0(void* stateSlot, void** savedOut);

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

uintptr_t sub_5698290(void* a0, void* a1) {
    auto* state = static_cast<sub_5698290_rcx*>(a0);
    auto* value = static_cast<const sub_5698290_r8*>(a1);

    // 0x5698290..0x56982d2: basic block 0
    // push rbp/r14/rsi/rdi/rbx; sub rsp,0x50; lea rbp,[rsp+0x50]
    // mov [rbp-8],0xFFFFFFFFFFFFFFFE; mov rbx,r8; mov rsi,rcx
    // mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x28
    // call qword ptr [0xF99FFA0]  -> allocVtbl[1](allocObj, 0x28)
    // mov rdi,rax; test rax,rax; je loc_56983a4
    auto* allocObj = native::gameData<void*>(0x1233E1A8);
    auto* allocVtbl = *reinterpret_cast<void***>(allocObj);
    auto allocFn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(allocVtbl[1]);
    void* buf = allocFn(allocObj, 0x28);
    if (buf == nullptr) {
        // 0x56983a4..0x56983ae: basic block 9
        // mov ecx,0x28; call sub_9bc830; jmp loc_56982d2 (retry allocation)
        sub_9bc830(0x28);
        buf = allocFn(allocObj, 0x28);
    }

    // 0x56982d2..0x56982f9: basic block 1
    // lea rax,[0xF25C820]; mov [rdi],rax
    // movups xmm0,[rbx]; movups xmm1,[rbx+0xC]
    // movups [rdi+8],xmm0; movups [rdi+0x14],xmm1
    // mov [rbp-0x18],rdi   (saved = buf)
    // mov rdx,[rsi+0x28]; cmp rdx,[rsi+0x30]
    std::uint8_t* out = static_cast<std::uint8_t*>(buf);
    *reinterpret_cast<void**>(out) = *reinterpret_cast<void**>(native::imageBase() + 0xF25C820);
    std::memcpy(out + 8, value, 16);
    std::memcpy(out + 0x14, reinterpret_cast<const std::uint8_t*>(value) + 0xC, 16);
    void* saved = buf;

    // 0x56982f9..0x5698303: basic blocks 2-4
    // if *(a0+0x28) == *(a0+0x30) -> block 3, else block 2
    if (state->f28 != state->f30) {
        // 0x56982f9..0x5698303: basic block 2
        // mov [rdx],rdi; add qword ptr [rsi+0x28],8; jmp loc_569832b
        *reinterpret_cast<void**>(state->f28) = buf;
        state->f28 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(state->f28) + 8);
    } else {
        // 0x5698303..0x569831a: basic block 3
        // lea rcx,[rsi+0x20]; lea r8,[rbp-0x18]; call sub_42a4c0
        sub_42a4c0(reinterpret_cast<void*>(&state->f20), reinterpret_cast<void**>(&saved));
        // 0x569831a..0x569832b: basic block 4
        // mov rcx,[rbp-0x18]; test rcx,rcx; je loc_569832b
        // mov rax,[rcx]; mov rax,[rax]; mov edx,1; call [rax] via guard
        if (saved != nullptr) {
            auto* savedVtbl = *reinterpret_cast<void***>(saved);
            reinterpret_cast<void (*)(void*, std::uint64_t)>(savedVtbl[0])(saved, 1);
        }
    }

    // 0x569832b..0x569833d: basic block 5
    // mov r14,[rsi+0x38]; mov rbx,[rsi+0x40]; mov r8,[rsi+0x50]
    // cmp rbx,[rsi+0x48]; je loc_5698356
    if (state->f40 != state->f48) {
        // 0x569833d..0x5698356: basic block 6
        // mov [rbx],r8; mov [rbx+8],rdi
        // mov byte ptr [rbx+0x40],0; mov dword ptr [rbx+0x48],0xFFFFFFFF
        // add qword ptr [rsi+0x40],0x50; jmp loc_569836e
        auto* entry = reinterpret_cast<sub_5698290_r8*>(reinterpret_cast<void*>(state->f40));
        entry->f0[0] = reinterpret_cast<std::uint64_t>(state->f50);
        entry->f0[1] = reinterpret_cast<std::uint64_t>(buf);
        entry->f40 = 0;
        entry->f48 = 0xFFFFFFFFu;
        state->f40 += 0x50;
    } else {
        // 0x5698356..0x569836e: basic block 7
        // lea rcx,[rsi+0x38]; lea rax,[rbp-0x18]; mov [rsp+0x20],rax
        // mov rdx,rbx; mov r9,rdi; call sub_567a0e0(&state->f38, state->f40, buf)
        reinterpret_cast<void (*)(void*, void*, void*)>(sub_567a0e0)(
            reinterpret_cast<void*>(&state->f38),
            reinterpret_cast<void*>(state->f40),
            buf);
    }

    // 0x569836e..0x56983a4: basic block 8
    // sub rbx,r14; shr rbx,4; imul eax,ebx,0xCCCCCCCD
    // add rsi,0x68; mov [rbp-0x28],rdi; mov [rbp-0x20],eax
    // lea rdx,[rbp-0x18]; lea r8,[rbp-0x28]; mov rcx,rsi; call sub_567a7b0(tree, &saved, &pair)
    // mov rax,rdi; ret
    std::uint64_t count = (state->f40 - state->f38) >> 4;
    std::uint32_t mapped = static_cast<std::uint32_t>(static_cast<std::uint32_t>(count) * 0xCCCCCCCDu);
    auto* tree = reinterpret_cast<sub_567a7b0_tree*>(reinterpret_cast<std::uint8_t*>(a0) + 0x68);
    sub_567a7b0_r8 pair{ buf, mapped };
    sub_567a7b0(tree, reinterpret_cast<void*>(&saved), &pair);
    return reinterpret_cast<uintptr_t>(buf);
}

} // namespace native::helpers
