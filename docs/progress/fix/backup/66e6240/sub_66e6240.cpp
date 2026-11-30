// LIFT 0x66e6240 size 0x13a 1.26.62.01 sub_66e6240
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e6240.h"


namespace native {
void* sub_e935700(void* a0);
}

namespace native::helpers {

static_assert(sizeof(void*) == 8, "sub_66e6240: x64 pointer-sized fields (Microsoft x64 ABI)");

LIFT_FN(sub_66e6240, "sub_66e6240", 0x66e6240, sub_66e6240, nullptr);

// Verbatim call instructions from the disassembly of [0x66e6240, 0x66e637a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x66e6272  call qword ptr [0xF99FFA0]
0x66e6288  call qword ptr [0xF99FFA0]
0x66e62d7  call qword ptr [0xF99FFA0]
0x66e62ed  call qword ptr [0xF99FFA0]
0x66e6341  call 0xE935700
0x66e6373  call qword ptr [0xF9A8C78]
#endif

void sub_66e6240(void* self) {
    auto* const obj = reinterpret_cast<sub_66e6240_self*>(self);

    // 0x66e6240..0x66e6257: basic block 0
    // 0x66e6240  push r15
    // 0x66e6242  push r14
    // 0x66e6244  push rsi
    // 0x66e6245  push rdi
    // 0x66e6246  push rbx
    // 0x66e6247  sub rsp,0x30
    // 0x66e624b  mov rsi,rcx
    // 0x66e624e  cmp byte ptr [rcx+0x178],3
    // 0x66e6255  jne short 0x66E628E
    // -> if *u8(a0+0x178) != 0x3 goto L_0x66e628e
    if (obj->state == 3) {  // 0x66e624e cmp byte ptr [rcx+0x178],3 ; 0x66e6255 jne short 0x66E628E
        // 0x66e6257..0x66e6263: basic block 1
        // 0x66e6257  mov rdi,[rsi+0x170]
        // 0x66e625e  test rdi,rdi
        // 0x66e6261  je short 0x66E628E
        auto* const ref = obj->ref;  // 0x66e6257 mov rdi,[rsi+0x170]
        if (ref != nullptr) {  // 0x66e625e test rdi,rdi ; 0x66e6261 je short 0x66E628E
            // 0x66e6263..0x66e6269: basic block 2
            // 0x66e6263  lock dec dword ptr [rdi+8]
            // 0x66e6267  jne short 0x66E628E
            // -> if (Dec *u32(*(a0+0x170)+0x8), ?) != 0 goto L_0x66e628e
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&ref->uses)) == 0) {  // 0x66e6263 lock dec dword ptr [rdi+8] ; 0x66e6267 jne short 0x66E628E
                // 0x66e6269..0x66e627e: basic block 3
                // 0x66e6269  mov rax,[rdi]
                // 0x66e626c  mov rax,[rax]
                // 0x66e626f  mov rcx,rdi
                // 0x66e6272  call qword ptr [0xF99FFA0]
                // 0x66e6278  lock dec dword ptr [rdi+0xC]
                // 0x66e627c  jne short 0x66E628E
                using DestroyFn = void (*)(void*);
                DestroyFn destroy = reinterpret_cast<DestroyFn>(ref->vptr[0]);  // 0x66e6269 mov rax,[rdi] ; 0x66e626c mov rax,[rax]
                destroy(ref);  // 0x66e6272 call qword ptr [0xF99FFA0]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&ref->weaks)) == 0) {  // 0x66e6278 lock dec dword ptr [rdi+0xC] ; 0x66e627c jne short 0x66E628E
                    // 0x66e627e..0x66e628e: basic block 4
                    // 0x66e627e  mov rax,[rdi]
                    // 0x66e6281  mov rax,[rax+8]
                    // 0x66e6285  mov rcx,rdi
                    // 0x66e6288  call qword ptr [0xF99FFA0]
                    using DeleteFn = void (*)(void*);
                    DeleteFn del = reinterpret_cast<DeleteFn>(ref->vptr[1]);  // 0x66e627e mov rax,[rdi] ; 0x66e6281 mov rax,[rax+8]
                    del(ref);  // 0x66e6288 call qword ptr [0xF99FFA0]
                }
            }
        }
    }

    // 0x66e628e..0x66e629a: basic block 5
    // 0x66e628e  mov rbx,[rsi+0x148]
    // 0x66e6295  test rbx,rbx
    // 0x66e6298  je short 0x66E6304
    // -> if *(a0+0x148) == 0 goto L_0x66e6304
    if (obj->items_begin != nullptr) {  // 0x66e628e mov rbx,[rsi+0x148] ; 0x66e6295 test rbx,rbx ; 0x66e6298 je short 0x66E6304
        // 0x66e629a..0x66e62aa: basic block 6
        // 0x66e629a  lea r14,[rsi+0x148]
        // 0x66e62a1  mov r15,[rsi+0x150]
        // 0x66e62a8  jmp short 0x66E62B4
        // -> if jmp goto L_0x66e62b4
        sub_66e6240_item* it = obj->items_begin;
        sub_66e6240_item* const end = obj->items_end;
        for (;;) {  // 0x66e62b4 cmp rbx,r15 ; 0x66e62b7 je short 0x66E62F5
            if (it == end) break;  // 0x66e62b4 cmp rbx,r15 ; 0x66e62b7 je short 0x66E62F5
            // 0x66e62b9..0x66e62bf: basic block 10
            // 0x66e62b9  cmp byte ptr [rbx+0x18],2
            // 0x66e62bd  jne short 0x66E62B0
            if (it->tag == 2) {  // 0x66e62b9 cmp byte ptr [rbx+0x18],2 ; 0x66e62bd jne short 0x66E62B0
                // 0x66e62bf..0x66e62c8: basic block 11
                // 0x66e62bf  mov rdi,[rbx+8]
                // 0x66e62c3  test rdi,rdi
                // 0x66e62c6  je short 0x66E62B0
                auto* const r = it->ref;  // 0x66e62bf mov rdi,[rbx+8]
                if (r != nullptr) {  // 0x66e62c3 test rdi,rdi ; 0x66e62c6 je short 0x66E62B0
                    // 0x66e62c8..0x66e62ce: basic block 12
                    // 0x66e62c8  lock dec dword ptr [rdi+8]
                    // 0x66e62cc  jne short 0x66E62B0
                    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&r->uses)) == 0) {  // 0x66e62c8 lock dec dword ptr [rdi+8] ; 0x66e62cc jne short 0x66E62B0
                        // 0x66e62ce..0x66e62e3: basic block 13
                        // 0x66e62ce  mov rax,[rdi]
                        // 0x66e62d1  mov rax,[rax]
                        // 0x66e62d4  mov rcx,rdi
                        // 0x66e62d7  call qword ptr [0xF99FFA0]
                        // 0x66e62dd  lock dec dword ptr [rdi+0xC]
                        // 0x66e62e1  jne short 0x66E62B0
                        using DestroyFn = void (*)(void*);
                        DestroyFn destroy = reinterpret_cast<DestroyFn>(r->vptr[0]);  // 0x66e62ce mov rax,[rdi] ; 0x66e62d1 mov rax,[rax]
                        destroy(r);  // 0x66e62d7 call qword ptr [0xF99FFA0]
                        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&r->weaks)) == 0) {  // 0x66e62dd lock dec dword ptr [rdi+0xC] ; 0x66e62e1 jne short 0x66E62B0
                            // 0x66e62e3..0x66e62f5: basic block 14
                            // 0x66e62e3  mov rax,[rdi]
                            // 0x66e62e6  mov rax,[rax+8]
                            // 0x66e62ea  mov rcx,rdi
                            // 0x66e62ed  call qword ptr [0xF99FFA0]
                            // 0x66e62f3  jmp short 0x66E62B0
                            using DeleteFn = void (*)(void*);
                            DeleteFn del = reinterpret_cast<DeleteFn>(r->vptr[1]);  // 0x66e62e3 mov rax,[rdi] ; 0x66e62e6 mov rax,[rax+8]
                            del(r);  // 0x66e62ed call qword ptr [0xF99FFA0]
                        }
                    }
                }
            }
            // 0x66e62b0..0x66e62b4: basic block 8
            // 0x66e62b0  add rbx,0x28
            it = it + 1;  // 0x66e62b0 add rbx,0x28
        }

        // 0x66e62f5..0x66e6304: basic block 15
        // 0x66e62f5  xorps xmm0,xmm0
        // 0x66e62f8  movups [r14],xmm0
        // 0x66e62fc  mov qword ptr [r14+0x10],0
        obj->items_begin = nullptr;  // 0x66e62f8 movups [r14],xmm0
        obj->items_end = nullptr;
        obj->items_cap = nullptr;  // 0x66e62fc mov qword ptr [r14+0x10],0
    }

    // 0x66e6304..0x66e630d: basic block 16
    // 0x66e6304  cmp byte ptr [rsi+0xA8],1
    // 0x66e630b  jne short 0x66E6354
    // -> if *u8(a0+0xA8) != 0x1 goto L_0x66e6354
    if (obj->buffer_flag == 1) {  // 0x66e6304 cmp byte ptr [rsi+0xA8],1 ; 0x66e630b jne short 0x66E6354
        // 0x66e630d..0x66e6319: basic block 17
        // 0x66e630d  lea rdi,[rsi+0x68]
        // 0x66e6311  mov rcx,[rdi]
        // 0x66e6314  test rcx,rcx
        // 0x66e6317  je short 0x66E6354
        void* buf = obj->buffer_begin;  // 0x66e6311 mov rcx,[rdi]
        if (buf != nullptr) {  // 0x66e6314 test rcx,rcx ; 0x66e6317 je short 0x66E6354
            // 0x66e6319..0x66e6329: basic block 18
            // 0x66e6319  mov rdx,[rsi+0x78]
            // 0x66e631d  sub rdx,rcx
            // 0x66e6320  cmp rdx,0x1000
            // 0x66e6327  jb short 0x66E6341
            // -> if (*(a0+0x78) - *(a0+0x68)) <u 0x1000 goto L_0x66e6341
            std::uint64_t size = reinterpret_cast<std::uint64_t>(obj->buffer_end) - reinterpret_cast<std::uint64_t>(buf);  // 0x66e6319 mov rdx,[rsi+0x78] ; 0x66e631d sub rdx,rcx
            if (size >= 0x1000) {  // 0x66e6320 cmp rdx,0x1000 ; 0x66e6327 jb short 0x66E6341
                // 0x66e6329..0x66e633a: basic block 19
                // 0x66e6329  mov rax,[rcx-8]
                // 0x66e632d  add rcx,0xFFFFFFFFFFFFFFF8
                // 0x66e6331  sub rcx,rax
                // 0x66e6334  cmp rcx,0x20
                // 0x66e6338  jae short 0x66E6360
                std::uint64_t container = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(buf) - 8);  // 0x66e6329 mov rax,[rcx-8]
                std::uint64_t bias = reinterpret_cast<std::uint64_t>(buf) - 8 - container;  // 0x66e632d add rcx,... ; 0x66e6331 sub rcx,rax
                if (bias >= 0x20) {  // 0x66e6334 cmp rcx,0x20 ; 0x66e6338 jae short 0x66E6360
                    // 0x66e6360..0x66e637a: basic block 23
                    // 0x66e6360  mov qword ptr [rsp+0x20],0
                    // 0x66e6369  xor ecx,ecx
                    // 0x66e636b  xor edx,edx
                    // 0x66e636d  xor r8d,r8d
                    // 0x66e6370  xor r9d,r9d
                    // 0x66e6373  call qword ptr [0xF9A8C78]
                    // 0x66e6379  int3
                    using FailFn = void (*)(void*, void*, void*, void*);
                    FailFn fail = reinterpret_cast<FailFn>(*reinterpret_cast<void**>(0xF9A8C78ULL));  // 0x66e6373 call qword ptr [0xF9A8C78]
                    fail(nullptr, nullptr, nullptr, nullptr);  // 0x66e6373 call qword ptr [0xF9A8C78]
                    __assume(0);  // 0x66e6379 int3 (noreturn path)
                }
                // 0x66e633a..0x66e6341: basic block 20
                // 0x66e633a  or rdx,0x27
                // 0x66e633e  mov rcx,rax
                size |= 0x27;  // 0x66e633a or rdx,0x27
                buf = reinterpret_cast<void*>(container);  // 0x66e633e mov rcx,rax
            }
            // 0x66e6341..0x66e6354: basic block 21
            // 0x66e6341  call 0xE935700
            // 0x66e6346  xorps xmm0,xmm0
            // 0x66e6349  movups [rdi],xmm0
            // 0x66e634c  mov qword ptr [rdi+0x10],0
            // -> if fallthrough goto L_0x66e6354
            native::sub_e935700(buf);  // 0x66e6341 call 0xE935700
            obj->buffer_begin = nullptr;  // 0x66e6349 movups [rdi],xmm0
            obj->buffer_last = nullptr;
            obj->buffer_end = nullptr;  // 0x66e634c mov qword ptr [rdi+0x10],0
        }
    }

    // 0x66e6354..0x66e6360: basic block 22
    // 0x66e6354  add rsp,0x30
    // 0x66e6358  pop rbx
    // 0x66e6359  pop rdi
    // 0x66e635a  pop rsi
    // 0x66e635b  pop r14
    // 0x66e635d  pop r15
    // 0x66e635f  ret
    // -> (fall-through / ret / end)
    return;
}

} // namespace native::helpers
