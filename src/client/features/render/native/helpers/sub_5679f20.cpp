// LIFT 0x5679f20 size 0x117 1.26.62.01 sub_5679f20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5679f20.h"
#include "client/features/render/native/helpers/sub_567a0e0.h"
#include "client/features/render/native/helpers/sub_567a7b0.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

static_assert(offsetof(sub_5679f20_rcx, f28) == 0x28, "sub_0x5679f20 rcx+0x28 field");
static_assert(offsetof(sub_5679f20_rcx, f40) == 0x40, "sub_0x5679f20 rcx+0x40 field");
static_assert(sizeof(sub_5679f20_rcx) >= 0x58, "sub_0x5679f20 rcx sizeof lower bound");

// Boundary callees (proven boundary: sub_42a4c0 stl, sub_9bc830 alloc).
// sub_42a4c0 takes rcx=&a0->f20, rdx=a0->f28 (leftover register value, read by
// the callee), r8=&saved. Every register up to the last one read must have a
// parameter, otherwise later arguments land in the wrong register.
void sub_42a4c0(std::uint8_t* a1, void* a2, void** a3);
void sub_9bc830(std::uintptr_t allocSize);

LIFT_FN(sub_5679f20, "sub_5679f20", 0x5679f20, sub_5679f20, nullptr);

// Verbatim call instructions from the disassembly of [0x5679f20, 0x567a037) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5679f4d  call qword ptr [0xF99FFA0]
0x5679f8f  call 0x42A4C0
0x5679fa9  call qword ptr [0xF99FFA0]
0x5679fed  call 0x567A0E0
0x567a015  call 0x567A7B0
0x567a02d  call 0x9BC830
#endif

// Ranges: every instruction of [0x5679f20, 0x567a037) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_5679f20(void* self) {
    auto* const a0 = static_cast<sub_5679f20_rcx*>(self);

    void* node = nullptr;
    void* saved = nullptr;
    void** savedp = &saved;
    void* r14v = nullptr;
    void* rbx = nullptr;
    void* self_next = nullptr;
    std::uint32_t count = 0;

    // Stack pair mirroring the original layout at [rbp-0x28]: {node (qword),
    // count (dword)}. Declared here so its initialization is not skipped by any
    // goto; filled in block 8 before the sub_567a7b0 call.
    struct Pair {
        void* node;
        std::uint32_t count;
    };
    Pair pair_storage{};
    Pair const* pair = &pair_storage;

    // 0x5679f20..0x5679f5f: basic block 0
    // 0x5679f20  push rbp
    // 0x5679f21  push r14
    // 0x5679f23  push rsi
    // 0x5679f24  push rdi
    // 0x5679f25  push rbx
    // 0x5679f26  sub rsp,0x50
    // 0x5679f2a  lea rbp,[rsp+0x50]
    // 0x5679f2f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x5679f37  mov rsi,rcx
    // 0x5679f3a  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x5679f41  mov rax,[rcx]
    // 0x5679f44  mov rax,[rax+8]
    // 0x5679f48  mov edx,0x10
    // 0x5679f4d  call qword ptr [0xF99FFA0]                    ; guarded indirect: call rax (allocator vtable slot 8)
    // 0x5679f53  mov rdi,rax
    // 0x5679f56  test rax,rax
    // 0x5679f59  je 0x567A028                                  ; -> if node == 0 goto L_0x567a028
    // -> if node != 0 goto L_0x5679f5f
    L_0x5679f20:;
    {
        void* const allocator = native::gameData<void*>(0x1233E1A8);
        void* const vtable = *reinterpret_cast<void**>(allocator);
        using AllocateFn = void* (*)(void*, std::size_t);
        AllocateFn const allocate = *reinterpret_cast<AllocateFn*>(
            reinterpret_cast<std::uint8_t*>(vtable) + 8);       // 0x5679f44  vtable+8
        node = allocate(allocator, 0x10);                       // 0x5679f4d  size 0x10 in edx
    }
    if (node == nullptr) goto L_0x567a028;

    // 0x5679f5f..0x5679f7d: basic block 1
    // 0x5679f5f  xorps xmm0,xmm0
    // 0x5679f62  movaps [rdi],xmm0                              ; node+0 = 0 (16 bytes)
    // 0x5679f65  lea rax,[0xF25C7D0]                            ; [data_f25c7d0] - address taken only, not loaded
    // 0x5679f6c  mov [rdi],rax                                  ; node+0 = vtable pointer
    // 0x5679f6f  mov [rbp-0x18],rdi                             ; saved = node
    // 0x5679f73  mov rdx,[rsi+0x28]                             ; rdx = a0->f28
    // 0x5679f77  cmp rdx,[rsi+0x30]                             ; cmp a0->f28, a0->f30
    // 0x5679f7b  je short 0x5679F87                             ; -> if a0->f28 == a0->f30 goto L_0x5679f87
    // -> if a0->f28 != a0->f30 goto L_0x5679f7d
    L_0x5679f5f:;
    *reinterpret_cast<std::uint64_t*>(node) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(node) + 8) = 0;
    *reinterpret_cast<void**>(node) = reinterpret_cast<void*>(native::imageBase() + 0xf25c7d0);
    saved = node;
    if (reinterpret_cast<uintptr_t>(a0->f28) == a0->f30) goto L_0x5679f87;

    // 0x5679f7d..0x5679f87: basic block 2
    // 0x5679f7d  mov [rdx],rdi                                  ; *a0->f28 = saved
    // 0x5679f80  add qword ptr [rsi+0x28],8                     ; a0->f28 += 8
    // 0x5679f85  jmp short 0x5679FAF                            ; -> goto L_0x5679faf
    L_0x5679f7d:;
    *reinterpret_cast<void**>(a0->f28) = saved;
    a0->f28 = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(a0->f28) + 8);
    goto L_0x5679faf;

    // 0x5679f87..0x5679f9e: basic block 3
    // 0x5679f87  lea rcx,[rsi+0x20]                             ; rcx = &a0->f20
    // 0x5679f8b  lea r8,[rbp-0x18]                              ; r8 = &saved
    // 0x5679f8f  call 0x42A4C0                                  ; sub_42a4c0(&a0->f20, &saved)
    // 0x5679f94  nop
    // 0x5679f95  mov rcx,[rbp-0x18]                             ; rcx = saved (reloaded)
    // 0x5679f99  test rcx,rcx
    // 0x5679f9c  je short 0x5679FAF                             ; -> if saved == 0 goto L_0x5679faf
    // -> if saved != 0 goto L_0x5679f9e
    L_0x5679f87:;
    sub_42a4c0(&a0->f20, a0->f28, savedp);
    saved = *savedp;
    if (saved != nullptr) {
        // 0x5679f9e..0x5679faf: basic block 4
        // 0x5679f9e  mov rax,[rcx]                              ; rax = saved->f0 (vtable pointer)
        // 0x5679fa1  mov rax,[rax]                              ; rax = vtable[0]
        // 0x5679fa4  mov edx,1
        // 0x5679fa9  call qword ptr [0xF99FFA0]                 ; guarded indirect: call rax(saved, 1)
        void* const vtable_saved = *reinterpret_cast<void**>(saved);
        reinterpret_cast<void (*)(void*, std::uint32_t)>(vtable_saved)(saved, 1u);
    }

    // 0x5679faf..0x5679fc1: basic block 5
    // 0x5679faf  mov r14,[rsi+0x38]                             ; r14 = a0->f38
    // 0x5679fb3  mov rbx,[rsi+0x40]                             ; rbx = a0->f40
    // 0x5679fb7  mov r8,[rsi+0x50]                              ; r8 = a0->f50
    // 0x5679fbb  cmp rbx,[rsi+0x48]                             ; cmp a0->f40, a0->f48
    // 0x5679fbf  je short 0x5679FDA                             ; -> if a0->f40 == a0->f48 goto L_0x5679fda
    // -> if a0->f40 != a0->f48 goto L_0x5679fc1
    L_0x5679faf:;
    r14v = reinterpret_cast<void*>(a0->f38);
    rbx = a0->f40;
    if (rbx != reinterpret_cast<void*>(a0->f48)) goto L_0x5679fc1;

    // 0x5679fda..0x5679ff2: basic block 7
    // 0x5679fda  lea rcx,[rsi+0x38]                             ; rcx = &a0->f38
    // 0x5679fde  lea rax,[rbp-0x18]                             ; [rsp+0x20] = &saved
    // 0x5679fe2  mov [rsp+0x20],rax
    // 0x5679fe7  mov rdx,rbx                                    ; rdx = a0->f40
    // 0x5679fea  mov r9,rdi                                     ; r9 = node
    // 0x5679fed  call 0x567A0E0                                 ; sub_567a0e0(&a0->f38, a0->f40, a0->f50, node, &saved)
    L_0x5679fda:;
    sub_567a0e0(reinterpret_cast<void**>(&a0->f38), rbx, reinterpret_cast<void*>(a0->f50), node, savedp);
    goto L_0x5679ff2;

    // 0x5679fc1..0x5679fda: basic block 6
    // 0x5679fc1  mov [rbx],r8                                   ; rbx+0 = a0->f50
    // 0x5679fc4  mov [rbx+8],rdi                                ; rbx+8 = saved
    // 0x5679fc8  mov byte ptr [rbx+0x40],0
    // 0x5679fcc  mov dword ptr [rbx+0x48],0xFFFFFFFF
    // 0x5679fd3  add qword ptr [rsi+0x40],0x50                  ; a0->f40 += 0x50
    // 0x5679fd8  jmp short 0x5679FF2                            ; -> goto L_0x5679ff2
    L_0x5679fc1:;
    *reinterpret_cast<std::uint64_t*>(rbx) = a0->f50;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8) = saved;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x40) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x48) = 0xFFFFFFFFu;
    a0->f40 = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(rbx) + 0x50);

    // 0x5679ff2..0x567a028: basic block 8
    // 0x5679ff2  sub rbx,r14                                    ; rbx -= r14
    // 0x5679ff5  shr rbx,4                                      ; rbx /= 16
    // 0x5679ff9  imul eax,ebx,0xCCCCCCCD                        ; eax = (uint32_t)rbx * 0xCCCCCCCD
    // 0x5679fff  add rsi,0x68                                   ; self += 0x68
    // 0x567a003  mov [rbp-0x28],rdi                             ; [rsp+...] = node
    // 0x567a007  mov [rbp-0x20],eax                             ; [rsp+...] = count
    // 0x567a00a  lea rdx,[rbp-0x18]                             ; rdx = &saved
    // 0x567a00e  lea r8,[rbp-0x28]                              ; r8 = &count
    // 0x567a012  mov rcx,rsi                                    ; rcx = self + 0x68
    // 0x567a015  call 0x567A7B0                                 ; sub_567a7b0(self+0x68, &saved, &count)
    // 0x567a01a  mov rax,rdi                                    ; return node
    L_0x5679ff2:;
    {
        const uintptr_t diff = reinterpret_cast<uintptr_t>(rbx) -
                               reinterpret_cast<uintptr_t>(r14v);
        count = static_cast<std::uint32_t>(diff >> 4) *
                0xCCCCCCCDu;
    }
    self_next = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(a0) + 0x68);
    pair_storage.node = node;
    pair_storage.count = count;
    sub_567a7b0(self_next, savedp, &pair_storage);
    return reinterpret_cast<uintptr_t>(node);
    // 0x567a028..0x567a037: basic block 9
    // 0x567a028  mov ecx,0x10
    // 0x567a02d  call 0x9BC830                                  ; sub_9bc830(0x10)
    // 0x567a032  jmp 0x5679F5F                                  ; -> goto L_0x5679f5f
    L_0x567a028:;
    sub_9bc830(0x10);
    goto L_0x5679f5f;
}

} // namespace native::helpers
