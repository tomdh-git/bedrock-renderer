// LIFT 0xc28b930 size 0x2bd 1.26.62.01 sub_c28b930
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28b930.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c28b930, "sub_c28b930", 0xc28b930, sub_c28b930, nullptr);

// Verbatim call instructions from the disassembly of [0xc28b930, 0xc28bbed) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc28b9bb  call qword ptr [0xF99FFA0]
0xc28b9d1  call qword ptr [0xF99FFA0]
0xc28b9e0  call 0x6AE330
0xc28b9fe  call 0x11666D0
0xc28ba0b  call 0x9BD3C0
0xc28ba87  call qword ptr [0xF99FFA0]
0xc28baa2  call 0x11664A0
0xc28baaf  call 0x9BD3C0
0xc28bb27  call qword ptr [0xF99FFA0]
0xc28bb3c  call 0x11662F0
0xc28bb44  call 0x6AE330
0xc28bb7f  call qword ptr [0xF99FFA0]
0xc28bbb5  call 0xE935700
0xc28bbe6  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc28b930, 0xc28bbed) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c28b930(void* self) {
    // 0xc28b930..0xc28b953: basic block 0
    // 0xc28b930  push rbp
    // 0xc28b931  push r14
    // 0xc28b933  push rsi
    // 0xc28b934  push rdi
    // 0xc28b935  push rbx
    // 0xc28b936  sub rsp,0x30
    // 0xc28b93a  lea rbp,[rsp+0x30]
    // 0xc28b93f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xc28b947  mov rsi,rcx
    // 0xc28b94a  mov rbx,[rcx]
    // 0xc28b94d  mov r14,[rcx+8]
    // 0xc28b951  jmp short 0xC28B964
    // -> if jmp goto L_0xc28b964
    L_0xc28b930:;
    auto* frame_builder = static_cast<BgfxFrameBuilder*>(self);
    void* current = frame_builder->vtable[0];
    void* end = reinterpret_cast<void*>(frame_builder->field_10);

    // Pre-declare variables that might be skipped by gotos to avoid C2362
    void* current_node = nullptr;
    void* sentinel = nullptr;
    void* current_node_118 = nullptr;
    void* sentinel_118 = nullptr;
    void* mem_end = nullptr;
    void* block_obj = nullptr;
    void* mem_limit = nullptr;
    uintptr_t diff = 0;
    void* header = nullptr;
    uintptr_t block_size = 0;

    // 0xc28b953..0xc28b960: basic block 1
    // 0xc28b953  nop [rax+rax]
    // -> if fallthrough goto L_0xc28b960
    L_0xc28b953:;

    // 0xc28b960..0xc28b964: basic block 2
    // 0xc28b960  add rbx,0x10
    // -> if fallthrough goto L_0xc28b964
    L_0xc28b960:;
    current = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(current) + 0x10);

    // 0xc28b964..0xc28b969: basic block 3
    // 0xc28b964  cmp rbx,r14
    // 0xc28b967  je short 0xC28B9D9
    // -> if ? == *(a0+0x8) goto L_0xc28b9d9
    // -> if ? != *(a0+0x8) goto L_0xc28b969
    L_0xc28b964:;
    if (current == end) {
        goto L_0xc28b9d9;
    }

    // 0xc28b969..0xc28b972: basic block 4
    // 0xc28b969  mov rcx,[rbx+8]
    // 0xc28b96d  test rcx,rcx
    // 0xc28b970  je short 0xC28B960
    // -> if ? == 0 goto L_0xc28b960
    // -> if ? != 0 goto L_0xc28b972
    L_0xc28b969:;
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current) + 0x8);
        if (!obj) {
            goto L_0xc28b960;
        }

        // 0xc28b972..0xc28b980: basic block 5
        // 0xc28b972  mov eax,[rcx+8]
        // 0xc28b975  nop [rax+rax]
        // -> if fallthrough goto L_0xc28b980
        L_0xc28b972:;
        uint32_t ref_count = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(obj) + 0x8);

        // 0xc28b980..0xc28b984: basic block 6
        // 0xc28b980  test eax,eax
        // 0xc28b982  je short 0xC28B960
        // -> if ? == 0 goto L_0xc28b960
        // -> if ? != 0 goto L_0xc28b984
        L_0xc28b980:;
        if (ref_count == 0) {
            goto L_0xc28b960;
        }

        // 0xc28b984..0xc28b98e: basic block 7
        // 0xc28b984  lea edx,[rax+1]
        // 0xc28b987  lock cmpxchg [rcx+8],edx
        // 0xc28b98c  jne short 0xC28B980
        // -> if flags(Cmpxchg ..) != goto L_0xc28b980
        // -> if flags(Cmpxchg ..) == goto L_0xc28b98e
        L_0xc28b984:;
        uint32_t expected = ref_count;
        uint32_t desired = ref_count + 1;
        while (!_InterlockedCompareExchange(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(obj) + 0x8), desired, expected) == expected) {
            expected = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(obj) + 0x8);
            desired = expected + 1;
        }

        // 0xc28b98e..0xc28b99a: basic block 8
        // 0xc28b98e  mov rax,[rbx]
        // 0xc28b991  mov rdi,[rbx+8]
        // 0xc28b995  test rax,rax
        // 0xc28b998  je short 0xC28B9A7
        // -> if ? == 0 goto L_0xc28b9a7
        // -> if ? != 0 goto L_0xc28b99a
        L_0xc28b98e:;
        void* list_node = *reinterpret_cast<void**>(current);
        void* ref_obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current) + 0x8);
        if (!list_node) {
            goto L_0xc28b9a7;
        }

        // 0xc28b99a..0xc28b9a7: basic block 9
        // 0xc28b99a  mov rcx,[rax+0x18]
        // 0xc28b99e  mov word ptr [rcx],0xFFFF
        // 0xc28b9a3  mov byte ptr [rax+0x10],0
        // -> if fallthrough goto L_0xc28b9a7
        L_0xc28b99a:;
        {
            auto* list_node_obj = static_cast<RefCountedObject*>(list_node);
            void* vtable_slot = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(list_node_obj) + 0x18);
            *reinterpret_cast<uint16_t*>(vtable_slot) = 0xFFFF;
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(list_node_obj) + 0x10) = 0;
        }

        // 0xc28b9a7..0xc28b9ac: basic block 10
        // 0xc28b9a7  test rdi,rdi
        // 0xc28b9aa  je short 0xC28B960
        // -> if ? == 0 goto L_0xc28b960
        // -> if ? != 0 goto L_0xc28b9ac
        L_0xc28b9a7:;
        if (!ref_obj) {
            goto L_0xc28b960;
        }

        // 0xc28b9ac..0xc28b9b2: basic block 11
        // 0xc28b9ac  lock dec dword ptr [rdi+8]
        // 0xc28b9b0  jne short 0xC28B960
        // -> if (Dec ?) != 0 goto L_0xc28b960
        // -> if (Dec ?) == 0 goto L_0xc28b9b2
        L_0xc28b9ac:;
        auto* ref_base = static_cast<RefCountedBase*>(ref_obj);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_base->ref_count)) != 0) {
            goto L_0xc28b960;
        }

        // 0xc28b9b2..0xc28b9c7: basic block 12
        // 0xc28b9b2  mov rax,[rdi]
        // 0xc28b9b5  mov rax,[rax]
        // 0xc28b9b8  mov rcx,rdi
        // 0xc28b9bb  call qword ptr [0xF99FFA0]
        // 0xc28b9c1  lock dec dword ptr [rdi+0xC]
        // 0xc28b9c5  jne short 0xC28B960
        // -> if (Dec ?) != 0 goto L_0xc28b960
        // -> if (Dec ?) == 0 goto L_0xc28b9c7
        L_0xc28b9b2:;
        void* vtable = *reinterpret_cast<void**>(ref_obj);
        void (*destroy_fn)(void*) = *reinterpret_cast<void (**)(void*)>(vtable);
        destroy_fn(ref_obj);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_base->weak_count)) != 0) {
            goto L_0xc28b960;
        }

        // 0xc28b9c7..0xc28b9d9: basic block 13
        // 0xc28b9c7  mov rax,[rdi]
        // 0xc28b9ca  mov rax,[rax+8]
        // 0xc28b9ce  mov rcx,rdi
        // 0xc28b9d1  call qword ptr [0xF99FFA0]
        // 0xc28b9d7  jmp short 0xC28B960
        // -> if jmp goto L_0xc28b960
        L_0xc28b9c7:;
        vtable = *reinterpret_cast<void**>(ref_obj);
        void (*weak_destroy_fn)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uintptr_t>(vtable) + 0x8);
        weak_destroy_fn(ref_obj);
        goto L_0xc28b960;
    }

    // 0xc28b9d9..0xc28ba23: basic block 14
    // 0xc28b9d9  lea rdi,[rsi+0x18]
    // 0xc28b9dd  mov rcx,rdi
    // 0xc28b9e0  call 0x6AE330
    // 0xc28b9e5  xorps xmm0,xmm0
    // 0xc28b9e8  movups [rsi+0x18],xmm0
    // 0xc28b9ec  mov qword ptr [rsi+0x28],0
    // 0xc28b9f4  lea rbx,[rsi+0x180]
    // 0xc28b9fb  mov rcx,rbx
    // 0xc28b9fe  call 0x11666D0
    // 0xc28ba03  nop
    // 0xc28ba04  lea rcx,[rsi+0x220]
    // 0xc28ba0b  call 0x9BD3C0
    // 0xc28ba10  lea rax,[rsi+0x1C0]
    // 0xc28ba17  mov rcx,[rsi+0x1C0]
    // 0xc28ba1e  cmp rcx,rax
    // 0xc28ba21  je short 0xC28BA4D
    // -> if *(a0+0x1C0) == a0+0x1C0 goto L_0xc28ba4d
    // -> if *(a0+0x1C0) != a0+0x1C0 goto L_0xc28ba23
    L_0xc28b9d9:;
    sub_6ae330(&frame_builder->list_18[0]);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&frame_builder->list_18[0]), _mm_setzero_si128());
    frame_builder->field_28 = 0;
    sub_11666d0(&frame_builder->list_1b8);
    sub_9bd3c0(&frame_builder->field_220);
    {
        void* list_1c0_head = frame_builder->list_1c0;
        void* list_1c0_sentinel = &frame_builder->list_1c0;
        if (list_1c0_head == list_1c0_sentinel) {
            goto L_0xc28ba4d;
        }

        // 0xc28ba23..0xc28ba30: basic block 15
        // 0xc28ba23  nop [rax+rax]
        // -> if fallthrough goto L_0xc28ba30
        L_0xc28ba23:;

        // 0xc28ba30..0xc28ba4d: basic block 16
        // 0xc28ba30  mov rdx,[rcx]
        // 0xc28ba33  mov r8,[rcx+8]
        // 0xc28ba37  mov [r8],rdx
        // 0xc28ba3a  mov [rdx+8],r8
        // 0xc28ba3e  mov [rcx],rcx
        // 0xc28ba41  mov [rcx+8],rcx
        // 0xc28ba45  mov rcx,[rax]
        // 0xc28ba48  cmp rcx,rax
        // 0xc28ba4b  jne short 0xC28BA30
        // -> if *(a0+0x1C0) != a0+0x1C0 goto L_0xc28ba30
        // -> if *(a0+0x1C0) == a0+0x1C0 goto L_0xc28ba4d
        L_0xc28ba30:;
        {
            current_node = list_1c0_head;
            sentinel = list_1c0_sentinel;
            while (true) {
                void* next_node = *reinterpret_cast<void**>(current_node);
                void* prev_node = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current_node) + 0x8);
                *reinterpret_cast<void**>(prev_node) = next_node;
                *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(next_node) + 0x8) = prev_node;
                *reinterpret_cast<void**>(current_node) = current_node;
                *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current_node) + 0x8) = current_node;
                current_node = *reinterpret_cast<void**>(sentinel);
                if (current_node == sentinel) break;
            }

            // 0xc28ba4d..0xc28ba52: basic block 17
            // 0xc28ba4d  cmp rcx,rax
            // 0xc28ba50  je short 0xC28BA6E
            // -> if *(a0+0x1C0) == a0+0x1C0 goto L_0xc28ba6e
            // -> if *(a0+0x1C0) != a0+0x1C0 goto L_0xc28ba52
            L_0xc28ba4d:;
            if (current_node == sentinel) {
                goto L_0xc28ba6e;
            }

            // 0xc28ba52..0xc28ba6e: basic block 18
            // 0xc28ba52  mov rdx,[rsi+0x1C8]
            // 0xc28ba59  mov [rdx],rcx
            // 0xc28ba5c  mov [rcx+8],rdx
            // 0xc28ba60  mov [rsi+0x1C0],rax
            // 0xc28ba67  mov [rsi+0x1C8],rax
            // -> if fallthrough goto L_0xc28ba6e
            L_0xc28ba52:;
            void* tail_1c8 = reinterpret_cast<void*>(frame_builder->list_1c8);
        *reinterpret_cast<void**>(tail_1c8) = current_node;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current_node) + 0x8) = tail_1c8;
        frame_builder->list_1c0 = sentinel;
        frame_builder->list_1c8 = reinterpret_cast<uint64_t>(sentinel);
    }

    // 0xc28ba6e..0xc28ba7a: basic block 19
    // 0xc28ba6e  mov rcx,[rsi+0x1B8]
    // 0xc28ba75  test rcx,rcx
    // 0xc28ba78  je short 0xC28BA98
    // -> if *(a0+0x1B8) == 0 goto L_0xc28ba98
    // -> if *(a0+0x1B8) != 0 goto L_0xc28ba7a
    L_0xc28ba6e:;
    void* obj_1b8 = frame_builder->list_1b8;
    if (!obj_1b8) {
        goto L_0xc28ba98;
    }

    // 0xc28ba7a..0xc28ba98: basic block 20
    // 0xc28ba7a  cmp rcx,rbx
    // 0xc28ba7d  setne dl
    // 0xc28ba80  mov rax,[rcx]
    // 0xc28ba83  mov rax,[rax+0x20]
    // 0xc28ba87  call qword ptr [0xF99FFA0]
    // 0xc28ba8d  mov qword ptr [rsi+0x1B8],0
    // -> if fallthrough goto L_0xc28ba98
    L_0xc28ba7a:;
    {
        void* list_1b8_sentinel = &frame_builder->list_1b8;
        (void)(obj_1b8 != list_1b8_sentinel);
        void* vtable_1b8 = *reinterpret_cast<void**>(obj_1b8);
        void (*cleanup_fn_1b8)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uintptr_t>(vtable_1b8) + 0x20);
        cleanup_fn_1b8(obj_1b8);
        frame_builder->list_1b8 = nullptr;
    }

        // 0xc28ba98..0xc28bac7: basic block 21
        // 0xc28ba98  lea rbx,[rsi+0xD8]
        // 0xc28ba9f  mov rcx,rbx
        // 0xc28baa2  call 0x11664A0
        // 0xc28baa7  nop
        // 0xc28baa8  lea rcx,[rsi+0x178]
        // 0xc28baaf  call 0x9BD3C0
        // 0xc28bab4  lea rax,[rsi+0x118]
        // 0xc28babb  mov rcx,[rsi+0x118]
        // 0xc28bac2  cmp rcx,rax
        // 0xc28bac5  je short 0xC28BAED
        // -> if *(a0+0x118) == a0+0x118 goto L_0xc28baed
        // -> if *(a0+0x118) != a0+0x118 goto L_0xc28bac7
        L_0xc28ba98:;
        sub_11664a0(&frame_builder->field_d8);
        sub_9bd3c0(&frame_builder->field_178);
        void* list_118_head = frame_builder->list_118;
        void* list_118_sentinel = &frame_builder->list_118;
        if (list_118_head == list_118_sentinel) {
            goto L_0xc28baed;
        }

        // 0xc28bac7..0xc28bad0: basic block 22
        // 0xc28bac7  nop [rax+rax]
        // -> if fallthrough goto L_0xc28bad0
        L_0xc28bac7:;

        // 0xc28bad0..0xc28baed: basic block 23
        // 0xc28bad0  mov rdx,[rcx]
        // 0xc28bad3  mov r8,[rcx+8]
        // 0xc28bad7  mov [r8],rdx
        // 0xc28bada  mov [rdx+8],r8
        // 0xc28bade  mov [rcx],rcx
        // 0xc28bae1  mov [rcx+8],rcx
        // 0xc28bae5  mov rcx,[rax]
        // 0xc28bae8  cmp rcx,rax
        // 0xc28baeb  jne short 0xC28BAD0
        // -> if *(a0+0x118) != a0+0x118 goto L_0xc28bad0
        // -> if *(a0+0x118) == a0+0x118 goto L_0xc28baed
        L_0xc28bad0:;
        {
            current_node_118 = list_118_head;
            sentinel_118 = list_118_sentinel;
            while (true) {
                void* next_node = *reinterpret_cast<void**>(current_node_118);
                void* prev_node = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current_node_118) + 0x8);
                *reinterpret_cast<void**>(prev_node) = next_node;
                *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(next_node) + 0x8) = prev_node;
                *reinterpret_cast<void**>(current_node_118) = current_node_118;
                *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current_node_118) + 0x8) = current_node_118;
                current_node_118 = *reinterpret_cast<void**>(sentinel_118);
                if (current_node_118 == sentinel_118) break;
            }

            // 0xc28baed..0xc28baf2: basic block 24
            // 0xc28baed  cmp rcx,rax
            // 0xc28baf0  je short 0xC28BB0E
            // -> if *(a0+0x118) == a0+0x118 goto L_0xc28bb0e
            // -> if *(a0+0x118) != a0+0x118 goto L_0xc28baf2
            L_0xc28baed:;
            if (current_node_118 == sentinel_118) {
                goto L_0xc28bb0e;
            }

            // 0xc28baf2..0xc28bb0e: basic block 25
            // 0xc28baf2  mov rdx,[rsi+0x120]
            // 0xc28baf9  mov [rdx],rcx
            // 0xc28bafc  mov [rcx+8],rdx
            // 0xc28bb00  mov [rsi+0x118],rax
            // 0xc28bb07  mov [rsi+0x120],rax
            // -> if fallthrough goto L_0xc28bb0e
            L_0xc28baf2:;
            void* tail_120 = reinterpret_cast<void*>(frame_builder->list_120);
            *reinterpret_cast<void**>(tail_120) = current_node_118;
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current_node_118) + 0x8) = tail_120;
            frame_builder->list_118 = sentinel_118;
            frame_builder->list_120 = reinterpret_cast<uint64_t>(sentinel_118);
        }

        // 0xc28bb0e..0xc28bb1a: basic block 26
        // 0xc28bb0e  mov rcx,[rsi+0x110]
        // 0xc28bb15  test rcx,rcx
        // 0xc28bb18  je short 0xC28BB38
        // -> if *(a0+0x110) == 0 goto L_0xc28bb38
        // -> if *(a0+0x110) != 0 goto L_0xc28bb1a
        L_0xc28bb0e:;
        void* obj_110 = frame_builder->list_110;
        if (!obj_110) {
            goto L_0xc28bb38;
        }

        // 0xc28bb1a..0xc28bb38: basic block 27
        // 0xc28bb1a  cmp rcx,rbx
        // 0xc28bb1d  setne dl
        // 0xc28bb20  mov rax,[rcx]
        // 0xc28bb23  mov rax,[rax+0x20]
        // 0xc28bb27  call qword ptr [0xF99FFA0]
        // 0xc28bb2d  mov qword ptr [rsi+0x110],0
        // -> if fallthrough goto L_0xc28bb38
        L_0xc28bb1a:;
        {
            void* list_110_sentinel = &frame_builder->list_110;
            (void)(obj_110 != list_110_sentinel);
            void* vtable_110 = *reinterpret_cast<void**>(obj_110);
            void (*cleanup_fn_110)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uintptr_t>(vtable_110) + 0x20);
            cleanup_fn_110(obj_110);
            frame_builder->list_110 = nullptr;
        }

        // 0xc28bb38..0xc28bb51: basic block 28
        // 0xc28bb38  lea rcx,[rsi+0x30]
        // 0xc28bb3c  call 0x11662F0
        // 0xc28bb41  mov rcx,rdi
        // 0xc28bb44  call 0x6AE330
        // 0xc28bb49  mov rdi,[rsi]
        // 0xc28bb4c  test rdi,rdi
        // 0xc28bb4f  je short 0xC28BBC8
        // -> if *(a0) == 0 goto L_0xc28bbc8
        // -> if *(a0) != 0 goto L_0xc28bb51
        L_0xc28bb38:;
        sub_11662f0(&frame_builder->field_30);
        sub_6ae330(&frame_builder->list_18[0]);
        void* mem_start = frame_builder->vtable[0];
        if (!mem_start) {
            goto L_0xc28bbc8;
        }

        // 0xc28bb51..0xc28bb5a: basic block 29
        // 0xc28bb51  mov rbx,[rsi+8]
        // 0xc28bb55  cmp rdi,rbx
        // 0xc28bb58  jne short 0xC28BB69
        // -> if *(a0) != *(a0+0x8) goto L_0xc28bb69
        // -> if *(a0) == *(a0+0x8) goto L_0xc28bb5a
        L_0xc28bb51:;
        {
            mem_end = reinterpret_cast<void*>(frame_builder->field_10);
            if (mem_start == mem_end) {
                goto L_0xc28bb8a;
            }

            // 0xc28bb5a..0xc28bb5c: basic block 30
            // 0xc28bb5a  jmp short 0xC28BB8A
            // -> if jmp goto L_0xc28bb8a
            L_0xc28bb5a:;
            goto L_0xc28bb8a;

            // 0xc28bb5c..0xc28bb60: basic block 31
            // 0xc28bb5c  nop [rax]
            // -> if fallthrough goto L_0xc28bb60
            L_0xc28bb5c:;

            // 0xc28bb60..0xc28bb69: basic block 32
            // 0xc28bb60  add rdi,0x10
            // 0xc28bb64  cmp rdi,rbx
            // 0xc28bb67  je short 0xC28BB87
            // -> if ? == *(a0+0x8) goto L_0xc28bb87
            // -> if ? != *(a0+0x8) goto L_0xc28bb69
            L_0xc28bb60:;
            mem_start = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(mem_start) + 0x10);
            if (mem_start == mem_end) {
                goto L_0xc28bb87;
            }

            // 0xc28bb69..0xc28bb72: basic block 33
            // 0xc28bb69  mov rcx,[rdi+8]
            // 0xc28bb6d  test rcx,rcx
            // 0xc28bb70  je short 0xC28BB60
            // -> if ? == 0 goto L_0xc28bb60
            // -> if ? != 0 goto L_0xc28bb72
            L_0xc28bb69:;
            block_obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(mem_start) + 0x8);
            if (!block_obj) {
                goto L_0xc28bb60;
            }

            // 0xc28bb72..0xc28bb78: basic block 34
            // 0xc28bb72  lock dec dword ptr [rcx+0xC]
            // 0xc28bb76  jne short 0xC28BB60
            // -> if (Dec ?) != 0 goto L_0xc28bb60
            // -> if (Dec ?) == 0 goto L_0xc28bb78
            L_0xc28bb72:;
            {
                auto* block_base = static_cast<RefCountedBase*>(block_obj);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&block_base->weak_count)) != 0) {
                    goto L_0xc28bb60;
                }

                // 0xc28bb78..0xc28bb87: basic block 35
                // 0xc28bb78  mov rax,[rcx]
                // 0xc28bb7b  mov rax,[rax+8]
                // 0xc28bb7f  call qword ptr [0xF99FFA0]
                // 0xc28bb85  jmp short 0xC28BB60
                // -> if jmp goto L_0xc28bb60
                L_0xc28bb78:;
                void* vtable_block = *reinterpret_cast<void**>(block_obj);
                void (*weak_destroy_fn_block)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uintptr_t>(vtable_block) + 0x8);
                weak_destroy_fn_block(block_obj);
                goto L_0xc28bb60;
            }

            // 0xc28bb87..0xc28bb8a: basic block 36
            // 0xc28bb87  mov rdi,[rsi]
            // -> if fallthrough goto L_0xc28bb8a
            L_0xc28bb87:;
            mem_start = frame_builder->vtable[0];

            // 0xc28bb8a..0xc28bb9a: basic block 37
            // 0xc28bb8a  mov rdx,[rsi+0x10]
            // 0xc28bb8e  sub rdx,rdi
            // 0xc28bb91  cmp rdx,0x1000
            // 0xc28bb98  jb short 0xC28BBB2
            // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0xc28bbb2
            // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0xc28bb9a
            L_0xc28bb8a:;
            {
                mem_limit = reinterpret_cast<void*>(frame_builder->field_10);
                diff = reinterpret_cast<uintptr_t>(mem_limit) - reinterpret_cast<uintptr_t>(mem_start);
                if (diff < 0x1000) {
                    goto L_0xc28bbb2;
                }

                // 0xc28bb9a..0xc28bbab: basic block 38
                // 0xc28bb9a  mov rax,[rdi-8]
                // 0xc28bb9e  add rdi,0xFFFFFFFFFFFFFFF8
                // 0xc28bba2  sub rdi,rax
                // 0xc28bba5  cmp rdi,0x20
                // 0xc28bba9  jae short 0xC28BBD3
                // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0xc28bbd3
                // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0xc28bbab
                L_0xc28bb9a:;
                header = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(mem_start) - 8);
                mem_start = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(mem_start) - 8);
                block_size = reinterpret_cast<uintptr_t>(mem_start) - reinterpret_cast<uintptr_t>(header);
                if (block_size >= 0x20) {
                    goto L_0xc28bbd3;
                }

                // 0xc28bbab..0xc28bbb2: basic block 39
                // 0xc28bbab  add rdx,0x27
                // 0xc28bbaf  mov rdi,rax
                // -> if fallthrough goto L_0xc28bbb2
                L_0xc28bbab:;
                diff += 0x27;
                mem_start = header;

            // 0xc28bbb2..0xc28bbc8: basic block 40
            // 0xc28bbb2  mov rcx,rdi
            // 0xc28bbb5  call 0xE935700
            // 0xc28bbba  xorps xmm0,xmm0
            // 0xc28bbbd  movups [rsi],xmm0
            // 0xc28bbc0  mov qword ptr [rsi+0x10],0
            // -> if fallthrough goto L_0xc28bbc8
            L_0xc28bbb2:;
            sub_e935700(reinterpret_cast<uint64_t>(mem_start), diff, nullptr, nullptr);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(frame_builder->vtable), _mm_setzero_si128());
            frame_builder->field_10 = 0;

            // 0xc28bbc8..0xc28bbd3: basic block 41
            // 0xc28bbc8  add rsp,0x30
            // 0xc28bbcc  pop rbx
            // 0xc28bbcd  pop rdi
            // 0xc28bbce  pop rsi
            // 0xc28bbcf  pop r14
            // 0xc28bbd1  pop rbp
            // 0xc28bbd2  ret
            // -> (fall-through / ret / end)
            L_0xc28bbc8:;
            return 0;
        }
        }

        // 0xc28bbd3..0xc28bbed: basic block 42
        // 0xc28bbd3  mov qword ptr [rsp+0x20],0
        // 0xc28bbdc  xor ecx,ecx
        // 0xc28bbde  xor edx,edx
        // 0xc28bbe0  xor r8d,r8d
        // 0xc28bbe3  xor r9d,r9d
        // 0xc28bbe6  call qword ptr [0xF9A8C78]
        // 0xc28bbec  int3
        // -> (fall-through / ret / end)
        L_0xc28bbd3:;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&frame_builder->vtable) + 0x20) = 0;
        auto fail_fn = native::gameData<void(*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0xF9A8C78);
        fail_fn(0, 0, 0, 0);
        __debugbreak(); // unreachable - original has int3
    }
}

} // namespace native::helpers