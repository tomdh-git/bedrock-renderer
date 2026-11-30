// LIFT 0xe83aaa0 size 0x10d 1.26.62.01 sub_e83aaa0
#include "client/features/render/native/d3d12/sub_e83aaa0.h"
#include "client/features/render/native/Lift.h"


namespace native::d3d12 {

// The six `call qword ptr [0xF99FFA0]` sites are the compiler's CFG-guarded indirect
// calls: the target is the value RAX holds, loaded from the object's vtable right
// before each call (mov rax,[rcx] ; mov rax,[rax+0x20] / [rax+8]). Each is lifted as
// a call through that value; the dispatch cell itself is never named or called.
using DestroyFn = void (*)(void*, std::uint64_t); // vtable slot +0x20, (self, rdx)
using CloneFn = void* (*)(void*, void*);          // vtable slot +0x8, (self, dest)

void* sub_e83aaa0(void* a0, void* a1) {
    std::uint8_t* const s0 = reinterpret_cast<std::uint8_t*>(a0);
    std::uint8_t* const s1 = reinterpret_cast<std::uint8_t*>(a1);

    // Register image for rdx (entry value = a1); only dl is ever overwritten (setne).
    std::uint64_t rdx = reinterpret_cast<std::uint64_t>(a1);

    // 0xe83aaa0..0xe83aaaf: prologue. rsi=a0, rdi=a1.
    // 0xe83aaac  cmp rcx,rdx ; je 0xE83ABA0
    if (a0 == a1) {
        // 0xe83aba0..0xe83abac: epilogue, return rsi (a0).
        return a0;
    }

    // 0xe83aab5..0xe83aab8: rdi=a1; rbx=lea [rsi+0x40].
    void* const inline78 = reinterpret_cast<void*>(s0 + native::E83aaa0Layout::kInlineF78);

    // 0xe83aabc..0xe83aad8: release a0's current +0x78 member if present.
    //   rcx=[rsi+0x78]; test; je 0xE83AAE0
    //   cmp rcx,rbx; setne dl
    //   mov rax,[rcx]; mov rax,[rax+0x20]   (target = vtable[4])
    //   0xe83aad2  call qword ptr [0xF99FFA0]
    //   0xe83aad8  mov [rsi+0x78],0
    {
        void* const cur = *reinterpret_cast<void**>(s0 + native::E83aaa0Layout::kOffF78);
        if (cur != nullptr) {
            rdx = (rdx & ~0xFFULL) | ((cur != inline78) ? 1ULL : 0ULL);
            void* const target = (*reinterpret_cast<void***>(cur))[4];
            reinterpret_cast<DestroyFn>(target)(cur, rdx);
            *reinterpret_cast<void**>(s0 + native::E83aaa0Layout::kOffF78) = nullptr;
        }
    }

    // 0xe83aae0..0xe83ab28: move a1's +0x78 member into a0.
    //   rcx=[rdi+0x78]; test; je 0xE83AB30
    //   r14=lea [rdi+0x40]; cmp rcx,r14
    //   if not equal: 0xe83aaf2 mov [rsi+0x78],rcx ; 0xe83aaf6 jmp 0xE83AB28
    //   else (inline):
    //     0xe83aaf8 mov rax,[rcx]; 0xe83aafb mov rax,[rax+8]  (target = vtable[1])
    //     0xe83aaff mov rdx,rbx
    //     0xe83ab02 call qword ptr [0xF99FFA0]
    //     0xe83ab08 mov [rsi+0x78],rax
    //     0xe83ab0c mov rcx,[rdi+0x78]; test; je 0xE83AB30
    //     0xe83ab15 cmp rcx,r14; 0xe83ab18 setne dl
    //     0xe83ab1b mov rax,[rcx]; 0xe83ab1e mov rax,[rax+0x20]
    //     0xe83ab22 call qword ptr [0xF99FFA0]
    //   0xe83ab28  mov [rdi+0x78],0
    {
        void* const cur = *reinterpret_cast<void**>(s1 + native::E83aaa0Layout::kOffF78);
        if (cur != nullptr) {
            if (cur != reinterpret_cast<void*>(s1 + native::E83aaa0Layout::kInlineF78)) {
                // 0xe83aaf2  mov [rsi+0x78],rcx
                *reinterpret_cast<void**>(s0 + native::E83aaa0Layout::kOffF78) = cur;
            } else {
                void* const target = (*reinterpret_cast<void***>(cur))[1]; // mov rax,[rax+8]
                rdx = reinterpret_cast<std::uint64_t>(inline78);           // 0xe83aaff mov rdx,rbx
                void* const cloned = reinterpret_cast<CloneFn>(target)(cur, inline78);
                *reinterpret_cast<void**>(s0 + native::E83aaa0Layout::kOffF78) = cloned; // mov [rsi+0x78],rax

                void* const cur2 = *reinterpret_cast<void**>(s1 + native::E83aaa0Layout::kOffF78);
                if (cur2 != nullptr) {
                    rdx = (rdx & ~0xFFULL) |
                        ((cur2 != reinterpret_cast<void*>(s1 + native::E83aaa0Layout::kInlineF78)) ? 1ULL : 0ULL);
                    void* const target2 = (*reinterpret_cast<void***>(cur2))[4];
                    reinterpret_cast<DestroyFn>(target2)(cur2, rdx);
                }
            }
            // 0xe83ab28  mov [rdi+0x78],0
            *reinterpret_cast<void**>(s1 + native::E83aaa0Layout::kOffF78) = nullptr;
        }
    }

    // 0xe83ab30..0xe83ab4c: release a0's current +0x38 member if present.
    //   rcx=[rsi+0x38]; test; je 0xE83AB54
    //   cmp rcx,rsi; setne dl
    //   mov rax,[rcx]; mov rax,[rax+0x20]   (target = vtable[4])
    //   0xe83ab46  call qword ptr [0xF99FFA0]
    //   0xe83ab4c  mov [rsi+0x38],0
    {
        void* const cur = *reinterpret_cast<void**>(s0 + native::E83aaa0Layout::kOffF38);
        if (cur != nullptr) {
            rdx = (rdx & ~0xFFULL) | ((cur != a0) ? 1ULL : 0ULL);
            void* const target = (*reinterpret_cast<void***>(cur))[4];
            reinterpret_cast<DestroyFn>(target)(cur, rdx);
            *reinterpret_cast<void**>(s0 + native::E83aaa0Layout::kOffF38) = nullptr;
        }
    }

    // 0xe83ab54..0xe83ab98: move a1's +0x38 member into a0.
    //   rcx=[rdi+0x38]; test; je 0xE83ABA0
    //   cmp rcx,rdi
    //   if not equal: 0xe83ab62 mov [rsi+0x38],rcx ; 0xe83ab66 jmp 0xE83AB98
    //   else (inline):
    //     0xe83ab68 mov rax,[rcx]; 0xe83ab6b mov rax,[rax+8]  (target = vtable[1])
    //     0xe83ab6f mov rdx,rsi
    //     0xe83ab72 call qword ptr [0xF99FFA0]
    //     0xe83ab78 mov [rsi+0x38],rax
    //     0xe83ab7c mov rcx,[rdi+0x38]; test; je 0xE83ABA0
    //     0xe83ab85 cmp rcx,rdi; 0xe83ab88 setne dl
    //     0xe83ab8b mov rax,[rcx]; 0xe83ab8e mov rax,[rax+0x20]
    //     0xe83ab92 call qword ptr [0xF99FFA0]
    //   0xe83ab98  mov [rdi+0x38],0
    {
        void* const cur = *reinterpret_cast<void**>(s1 + native::E83aaa0Layout::kOffF38);
        if (cur != nullptr) {
            if (cur != a1) {
                // 0xe83ab62  mov [rsi+0x38],rcx
                *reinterpret_cast<void**>(s0 + native::E83aaa0Layout::kOffF38) = cur;
            } else {
                void* const target = (*reinterpret_cast<void***>(cur))[1]; // mov rax,[rax+8]
                rdx = reinterpret_cast<std::uint64_t>(a0);                 // 0xe83ab6f mov rdx,rsi
                void* const cloned = reinterpret_cast<CloneFn>(target)(cur, a0);
                *reinterpret_cast<void**>(s0 + native::E83aaa0Layout::kOffF38) = cloned; // mov [rsi+0x38],rax

                void* const cur2 = *reinterpret_cast<void**>(s1 + native::E83aaa0Layout::kOffF38);
                if (cur2 != nullptr) {
                    rdx = (rdx & ~0xFFULL) | ((cur2 != a1) ? 1ULL : 0ULL);
                    void* const target2 = (*reinterpret_cast<void***>(cur2))[4];
                    reinterpret_cast<DestroyFn>(target2)(cur2, rdx);
                }
            }
            // 0xe83ab98  mov [rdi+0x38],0
            *reinterpret_cast<void**>(s1 + native::E83aaa0Layout::kOffF38) = nullptr;
        }
    }

    // 0xe83aba0..0xe83abac: epilogue, return rsi (a0).
    return a0;
}

static native::Footprint sub_e83aaa0_footprint(void* a0, void* a1) {
    return { { a0, native::E83aaa0Layout::kObjSize }, { a1, native::E83aaa0Layout::kObjSize } };
}

// Layout assertions.
static_assert(native::E83aaa0Layout::kOffF38 == 0x38, "e83aaa0: +0x38");
static_assert(native::E83aaa0Layout::kOffF78 == 0x78, "e83aaa0: +0x78");
static_assert(native::E83aaa0Layout::kInlineF78 == 0x40, "e83aaa0: inline +0x40");
static_assert(sizeof(void*) == 8, "e83aaa0: 64-bit");

// Verbatim log of every call instruction in [0xe83aaa0, 0xe83abad) (rdis dis output,
// two spaces after the address):
#if 0
0xe83aad2  call qword ptr [0xF99FFA0]
0xe83ab02  call qword ptr [0xF99FFA0]
0xe83ab22  call qword ptr [0xF99FFA0]
0xe83ab46  call qword ptr [0xF99FFA0]
0xe83ab72  call qword ptr [0xF99FFA0]
0xe83ab92  call qword ptr [0xF99FFA0]
#endif
// Calls out of lifted code: six CFG-guarded virtual calls, each through the value RAX
// holds (vtable slot +0x20 destroy / +0x8 clone of the object in RCX). All targets are
// resolved at call time from the object's vtable; no other calls exist.

LIFT_FN(sub_e83aaa0, "sub_e83aaa0", 0xe83aaa0, sub_e83aaa0, sub_e83aaa0_footprint);

} // namespace native::d3d12