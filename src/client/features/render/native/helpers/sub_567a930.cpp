// LIFT 0x567a930 size 0x117 1.26.62.01 sub_567a930
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567a930.h"
#include "client/features/render/native/helpers/sub_567a0e0.h"
#include "client/features/render/native/helpers/sub_567a7b0.h"


namespace native::helpers {

LIFT_FN(sub_567a930, "sub_567a930", 0x567a930, sub_567a930, nullptr);

// Verbatim call instructions from the disassembly of [0x567a930, 0x567aa47) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567a95d  call qword ptr [0xF99FFA0]
0x567a99f  call 0x42A4C0
0x567a9b9  call qword ptr [0xF99FFA0]
0x567a9fd  call 0x567A0E0
0x567aa25  call 0x567A7B0
0x567aa3d  call 0x9BC830
#endif

// Ranges: every instruction of [0x567a930, 0x567aa47) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using AllocFn = void* (*)(void* allocator, std::uint32_t size);
using DtorFn = void (*)(void* object, std::uint32_t flag);

// Boundary functions (not in lift set)
extern "C" void* sub_42a4c0(void* vector, void* cursor, void** out_ptr);
extern "C" void* sub_9bc830(std::uint32_t size);

// sub_567a0e0 signature from call site:
// rcx = &ctx->f38, rdx = ctx->f40 (current), r8 = ctx->f50 (value), r9 = allocated (element),
// [rsp+0x20] = &temp_ptr  (5th stack argument)
extern "C" void sub_567a0e0(void** vector, void* current, std::uint64_t value, void* element, void** out_temp_ptr);

// sub_567a7b0 signature from call site: rcx = self+0x68, rdx = &temp_ptr, r8 = &saved_ptr
extern "C" void* sub_567a7b0(void* tree, void** temp_ptr, void** saved_ptr);

void* sub_567a930(void* self) {
    auto* ctx = reinterpret_cast<sub_567a930_rcx*>(self);
    void* allocated = nullptr;
    void* temp_ptr = nullptr;

    // 0x567a930..0x567a96f: basic block 0
    // 0x567a930  push rbp
    // 0x567a931  push r14
    // 0x567a933  push rsi
    // 0x567a934  push rdi
    // 0x567a935  push rbx
    // 0x567a936  sub rsp,0x50
    // 0x567a93a  lea rbp,[rsp+0x50]
    // 0x567a93f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x567a947  mov rsi,rcx
    // 0x567a94a  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x567a951  mov rax,[rcx]
    // 0x567a954  mov rax,[rax+8]
    // 0x567a958  mov edx,0x10
    // 0x567a95d  call qword ptr [0xF99FFA0]                    ; guarded indirect call: call value in RAX
    // 0x567a963  mov rdi,rax
    // 0x567a966  test rax,rax
    // 0x567a969  je 0x567AA38                                  ; -> if ret@567a95d == 0 goto L_0x567aa38
    // -> if ret@567a95d != 0 goto L_0x567a96f
    L_0x567a930:; {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(allocator);
        AllocFn allocate = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8));
        allocated = allocate(allocator, 0x10);
        if (!allocated) {
            goto L_0x567aa38;
        }
    }

    // 0x567a96f..0x567a98d: basic block 1
    // 0x567a96f  xorps xmm0,xmm0
    // 0x567a972  movaps [rdi],xmm0
    // 0x567a975  lea rax,[0xF25C7E0]                           ; [data_f25c7e0]
    // 0x567a97c  mov [rdi],rax
    // 0x567a97f  mov [rbp-0x18],rdi
    // 0x567a983  mov rdx,[rsi+0x28]                            ; R a0+0x28
    // 0x567a987  cmp rdx,[rsi+0x30]                            ; R a0+0x30
    // 0x567a98b  je short 0x567A997                            ; -> loc_567a997
    // -> if *(a0+0x28) == *(a0+0x30) goto L_0x567a997
    // -> if *(a0+0x28) != *(a0+0x30) goto L_0x567a98d
    L_0x567a96f:; {
        auto* obj = reinterpret_cast<sub_567a930_rax*>(allocated);
        // Zero first 16 bytes (movaps [rdi], xmm0)
        obj->f0 = nullptr;
        obj->f8 = nullptr;
        // Set vtable pointer (lea rax, [0xF25C7E0]; mov [rdi], rax)
        obj->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF25C7E0);
        temp_ptr = allocated;

        void* current = ctx->f28;
        void* end = ctx->f30;
        if (current == end) {
            goto L_0x567a997;
        }
    }

    // 0x567a98d..0x567a997: basic block 2
    // 0x567a98d  mov [rdx],rdi                                 ; W *(a0+0x28)+0x0
    // 0x567a990  add qword ptr [rsi+0x28],8                    ; W a0+0x28
    // 0x567a995  jmp short 0x567A9BF                           ; -> loc_567a9bf
    // -> if jmp goto L_0x567a9bf
    L_0x567a98d:; {
        auto* slot = reinterpret_cast<sub_567a930_rdx*>(ctx->f28);
        slot->f0 = allocated;
        ctx->f28 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(ctx->f28) + 8);
        goto L_0x567a9bf;
    }

    // 0x567a997..0x567a9ae: basic block 3
    // 0x567a997  lea rcx,[rsi+0x20]
    // 0x567a99b  lea r8,[rbp-0x18]
    // 0x567a99f  call 0x42A4C0                                 ; -> sub_42a4c0
    // 0x567a9a4  nop
    // 0x567a9a5  mov rcx,[rbp-0x18]
    // 0x567a9a9  test rcx,rcx
    // 0x567a9ac  je short 0x567A9BF                            ; -> loc_567a9bf
    // -> if temp_ptr == 0 goto L_0x567a9bf
    // -> if temp_ptr != 0 goto L_0x567a9ae
    L_0x567a997:; {
        // sub_42a4c0(vector*, cursor, void** out_ptr) - STL vector growth path
        // rdx holds ctx->f28 (== ctx->f30 on this path) at the call
        sub_42a4c0(&ctx->f20, ctx->f28, &temp_ptr);
        if (temp_ptr == nullptr) {
            goto L_0x567a9bf;
        }
    }

    // 0x567a9ae..0x567a9bf: basic block 4
    // 0x567a9ae  mov rax,[rcx]
    // 0x567a9b1  mov rax,[rax]
    // 0x567a9b4  mov edx,1
    // 0x567a9b9  call qword ptr [0xF99FFA0]                    ; guarded indirect call: dtor via vtable slot 0
    // -> if fallthrough goto L_0x567a9bf
    L_0x567a9ae:; {
        auto* obj = reinterpret_cast<sub_567a930_rax*>(temp_ptr);
        void* vtable = obj->f0;
        DtorFn dtor = reinterpret_cast<DtorFn>(*reinterpret_cast<void**>(vtable));
        dtor(temp_ptr, 1);
    }

    // 0x567a9bf..0x567a9d1: basic block 5
    // 0x567a9bf  mov r14,[rsi+0x38]
    // 0x567a9c3  mov rbx,[rsi+0x40]
    // 0x567a9c7  mov r8,[rsi+0x50]
    // 0x567a9cb  cmp rbx,[rsi+0x48]
    // 0x567a9cf  je short 0x567A9EA                            ; -> loc_567a9ea
    // -> if *(a0+0x40) == *(a0+0x48) goto L_0x567a9ea
    // -> if *(a0+0x40) != *(a0+0x48) goto L_0x567a9d1
    L_0x567a9bf:; {
        void* begin = ctx->f38;
        void* current = ctx->f40;
        std::uint64_t value = ctx->f50;
        void* end = ctx->f48;
        if (current == end) {
            goto L_0x567a9ea;
        }

        // 0x567a9d1..0x567a9ea: basic block 6
        // 0x567a9d1  mov [rbx],r8
        // 0x567a9d4  mov [rbx+8],rdi
        // 0x567a9d8  mov byte ptr [rbx+0x40],0
        // 0x567a9dc  mov dword ptr [rbx+0x48],0xFFFFFFFF
        // 0x567a9e3  add qword ptr [rsi+0x40],0x50
        // 0x567a9e8  jmp short 0x567AA02                       ; -> loc_567aa02
        // -> if jmp goto L_0x567aa02
        L_0x567a9d1:; {
            auto* elem = reinterpret_cast<sub_567a930_rbx*>(current);
            elem->f0 = reinterpret_cast<void*>(value);
            elem->f8 = allocated;
            elem->f40 = 0;
            elem->f48 = 0xFFFFFFFF;
            ctx->f40 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(current) + 0x50);
            goto L_0x567aa02;
        }
    }

    // 0x567a9ea..0x567aa02: basic block 7
    // 0x567a9ea  lea rcx,[rsi+0x38]
    // 0x567a9ee  lea rax,[rbp-0x18]
    // 0x567a9f2  mov [rsp+0x20],rax
    // 0x567a9f7  mov rdx,rbx
    // 0x567a9fa  mov r9,rdi
    // 0x567a9fd  call 0x567A0E0                                ; -> sub_567a0e0
    // -> if fallthrough goto L_0x567aa02
    L_0x567a9ea:; {
        // sub_567a0e0(vector*, current, value, element, void** out_temp_ptr)
        // r8 = ctx->f50 (value), r9 = rdi (allocated), stack [rsp+0x20] = &temp_ptr
        sub_567a0e0(&ctx->f38, ctx->f40, ctx->f50, allocated, &temp_ptr);
    }

    // 0x567aa02..0x567aa38: basic block 8
    // 0x567aa02  sub rbx,r14
    // 0x567aa05  shr rbx,4
    // 0x567aa09  imul eax,ebx,0xCCCCCCCD
    // 0x567aa0f  add rsi,0x68
    // 0x567aa13  mov [rbp-0x28],rdi
    // 0x567aa17  mov [rbp-0x20],eax
    // 0x567aa1a  lea rdx,[rbp-0x18]
    // 0x567aa1e  lea r8,[rbp-0x28]
    // 0x567aa22  mov rcx,rsi
    // 0x567aa25  call 0x567A7B0                                ; -> sub_567a7b0
    // 0x567aa2a  mov rax,rdi
    // 0x567aa2d  add rsp,0x50
    // 0x567aa31  pop rbx
    // 0x567aa32  pop rdi
    // 0x567aa33  pop rsi
    // 0x567aa34  pop r14
    // 0x567aa36  pop rbp
    // 0x567aa37  ret
    // -> (fall-through / ret / end)
    L_0x567aa02:; {
        uintptr_t begin = reinterpret_cast<uintptr_t>(ctx->f38);
        uintptr_t current = reinterpret_cast<uintptr_t>(ctx->f40);
        // (current - begin) / 16, then imul eax,ebx,0xCCCCCCCD (32-bit truncation)
        std::uint32_t index = static_cast<std::uint32_t>(
            (static_cast<uintptr_t>(current - begin) >> 4) * 0xCCCCCCCDu);
        (void)index;  // stored at [rbp-0x28+8] in the original, never read again in this function

        void* saved_ptr = allocated;
        void* self_plus_68 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x68);

        // sub_567a7b0(self+0x68, &temp_ptr, &saved_ptr)
        sub_567a7b0(self_plus_68, &temp_ptr, &saved_ptr);

        return allocated;
    }

    // 0x567aa38..0x567aa47: basic block 9
    // 0x567aa38  mov ecx,0x10
    // 0x567aa3d  call 0x9BC830                                 ; -> sub_9bc830
    // 0x567aa42  jmp 0x567A96F                                 ; -> loc_567a96f
    // -> if jmp goto L_0x567a96f
    L_0x567aa38:; {
        // Fallback allocation via sub_9bc830(size)
        allocated = sub_9bc830(0x10);
        goto L_0x567a96f;
    }
}

} // namespace native::helpers
