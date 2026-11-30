// LIFT 0x673cb40 size 0x140 1.26.62.01 sub_673cb40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_673cb40.h"


namespace native::helpers {

static_assert(offsetof(sub_673cb40_rcx, bufferEnd) == 0x100, "sub_673cb40 layout: bufferEnd at +0x100");
static_assert(offsetof(sub_673cb40_rcx, arrayStart) == 0x148, "sub_673cb40 layout: arrayStart at +0x148");
static_assert(offsetof(sub_673cb40_rcx, arrayEnd) == 0x150, "sub_673cb40 layout: arrayEnd at +0x150");
static_assert(offsetof(sub_673cb40_rcx, refcountedObj) == 0x170, "sub_673cb40 layout: refcountedObj at +0x170");
static_assert(offsetof(sub_673cb40_rcx, typeFlag) == 0x178, "sub_673cb40 layout: typeFlag at +0x178");

LIFT_FN(sub_673cb40, "sub_673cb40", 0x673cb40, sub_673cb40, nullptr);

// Verbatim call instructions from the disassembly of [0x673cb40, 0x673cc80) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x673cb72  call qword ptr [0xF99FFA0]
0x673cb88  call qword ptr [0xF99FFA0]
0x673cbd7  call qword ptr [0xF99FFA0]
0x673cbed  call qword ptr [0xF99FFA0]
0x673cc47  call 0xE935700
0x673cc79  call qword ptr [0xF9A8C78]
#endif

void sub_673cb40(void* self) {
    std::uint8_t* const a0 = reinterpret_cast<std::uint8_t*>(self);

    // 0x673cb40..0x673cb57: prologue; mov rsi,rcx; cmp byte [rcx+0x178],3; jne -> L_0x673cb8e
    // 0x673cb57..0x673cb8e: release refcounted object at a0+0x170
    // 0x673cb57  mov rdi,[rsi+0x170]
    // 0x673cb5e  test rdi,rdi
    // 0x673cb61  je short 0x673CB8E
    if (*reinterpret_cast<std::uint8_t*>(a0 + 0x178) == 3) {
        void* const obj170 = *reinterpret_cast<void**>(a0 + 0x170);
        if (obj170 != nullptr) {
        // 0x673cb63  lock dec dword ptr [rdi+8]
        // 0x673cb67  jne short 0x673CB8E
        if (_InterlockedDecrement(
                reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(obj170) + 8)) == 0) {
            // 0x673cb69  mov rax,[rdi]
            // 0x673cb6c  mov rax,[rax]
            // 0x673cb6f  mov rcx,rdi
            // 0x673cb72  call qword ptr [0xF99FFA0]   ; vfptr[0] destroy(obj170)
            void** const vfptr = *reinterpret_cast<void***>(obj170);
            reinterpret_cast<void(*)(void*)>(vfptr[0])(obj170);

            // 0x673cb78  lock dec dword ptr [rdi+0xC]
            // 0x673cb7c  jne short 0x673CB8E
            if (_InterlockedDecrement(
                    reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(obj170) + 0xC)) == 0) {
                // 0x673cb7e  mov rax,[rdi]
                // 0x673cb81  mov rax,[rax+8]
                // 0x673cb85  mov rcx,rdi
                // 0x673cb88  call qword ptr [0xF99FFA0]   ; vfptr[8] dealloc(obj170)
                reinterpret_cast<void(*)(void*)>(vfptr[1])(obj170);
            }
        }
    }
    }

L_0x673cb8e:
    // 0x673cb8e..0x673cbf5: loop over array [a0+0x148, a0+0x150)
    // 0x673cb8e  mov rbx,[rsi+0x148]
    // 0x673cb95  test rbx,rbx
    // 0x673cb98  je short 0x673CC04
    void* const arrayStart = *reinterpret_cast<void**>(a0 + 0x148);
    if (arrayStart != nullptr) {
        // 0x673cb9a  lea r14,[rsi+0x148]
        // 0x673cba1  mov r15,[rsi+0x150]
        void* const arrayEnd = *reinterpret_cast<void**>(a0 + 0x150);
        void* rbx = arrayStart;
        while (rbx != arrayEnd) {
            // 0x673cbb4  cmp rbx,r15
            // 0x673cbb7  je short 0x673CBF5
            // 0x673cbb9  cmp byte ptr [rbx+0x18],2
            // 0x673cbbd  jne short 0x673CBB0
            if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x18) == 2) {
                // 0x673cbbf  mov rdi,[rbx+8]
                // 0x673cbc3  test rdi,rdi
                // 0x673cbc6  je short 0x673CBB0
                void* const itemObj =
                    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8);
                if (itemObj != nullptr) {
                    // 0x673cbc8  lock dec dword ptr [rdi+8]
                    // 0x673cbcc  jne short 0x673CBB0
                    if (_InterlockedDecrement(
                            reinterpret_cast<volatile long*>(
                                reinterpret_cast<std::uint8_t*>(itemObj) + 8)) == 0) {
                        // 0x673cbce  mov rax,[rdi]
                        // 0x673cbd1  mov rax,[rax]
                        // 0x673cbd4  mov rcx,rdi
                        // 0x673cbd7  call qword ptr [0xF99FFA0]   ; vfptr[0] destroy(itemObj)
                        void** const itemVfptr = *reinterpret_cast<void***>(itemObj);
                        reinterpret_cast<void(*)(void*)>(itemVfptr[0])(itemObj);

                        // 0x673cbdd  lock dec dword ptr [rdi+0xC]
                        // 0x673cbe1  jne short 0x673CBB0
                        if (_InterlockedDecrement(
                                reinterpret_cast<volatile long*>(
                                    reinterpret_cast<std::uint8_t*>(itemObj) + 0xC)) == 0) {
                            // 0x673cbe3  mov rax,[rdi]
                            // 0x673cbe6  mov rax,[rax+8]
                            // 0x673cbea  mov rcx,rdi
                            // 0x673cbed  call qword ptr [0xF99FFA0]   ; vfptr[8] dealloc(itemObj)
                            reinterpret_cast<void(*)(void*)>(itemVfptr[1])(itemObj);
                        }
                    }
                }
            }
            // 0x673cbb0  add rbx,0x28
            rbx = reinterpret_cast<std::uint8_t*>(rbx) + 0x28;
        }
    }

    // 0x673cbf5..0x673cc04: clear array region [a0+0x148, a0+0x160)
    // 0x673cbf5  xorps xmm0,xmm0
    // 0x673cbf8  movups [r14],xmm0          ; [a0+0x148, a0+0x158) = 0
    // 0x673cbfc  mov qword ptr [r14+0x10],0 ; a0+0x158 = 0
    *reinterpret_cast<void**>(a0 + 0x148) = nullptr;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x150) = 0;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x158) = 0;

    // 0x673cc04..0x673cc5a: buffer cleanup
    // 0x673cc04  cmp byte ptr [rsi+0x130],1
    // 0x673cc0b  jne short 0x673CC5A
    if (*reinterpret_cast<std::uint8_t*>(a0 + 0x130) == 1) {
        // 0x673cc0d  lea rdi,[rsi+0xF0]
        // 0x673cc14  mov rcx,[rdi]
        // 0x673cc17  test rcx,rcx
        // 0x673cc1a  je short 0x673CC5A
        void** const rdi = reinterpret_cast<void**>(a0 + 0xF0);
        void* const begin = *rdi;
        if (begin != nullptr) {
            // 0x673cc1c  mov rdx,[rsi+0x100]
            // 0x673cc23  sub rdx,rcx
            // 0x673cc26  cmp rdx,0x1000
            // 0x673cc2d  jb short 0x673CC47
            void* const end = *reinterpret_cast<void**>(a0 + 0x100);
            const std::uintptr_t size =
                reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(begin);
            void* deallocArg;
            if (size < 0x1000) {
                deallocArg = begin;
            } else {
                // 0x673cc2f  mov rax,[rcx-8]
                // 0x673cc33  add rcx,0xFFFFFFFFFFFFFFF8
                // 0x673cc37  sub rcx,rax
                // 0x673cc3a  cmp rcx,0x20
                // 0x673cc3e  jae short 0x673CC66
                const std::uintptr_t blockSize =
                    *reinterpret_cast<const std::uintptr_t*>(
                        reinterpret_cast<const std::uint8_t*>(begin) - 8);
                const std::uintptr_t delta =
                    reinterpret_cast<std::uintptr_t>(reinterpret_cast<const std::uint8_t*>(begin) - 8) -
                    blockSize;
                if (delta >= 0x20) {
                    goto fail;
                }
                // 0x673cc40  or rdx,0x27
                // 0x673cc44  mov rcx,rax
                (void)(size + 0x27);
                deallocArg = reinterpret_cast<void*>(blockSize);
            }
            // 0x673cc47  call 0xE935700   ; rcx = deallocArg
            ::native::sub_e935700(deallocArg);
            // 0x673cc4c  xorps xmm0,xmm0
            // 0x673cc4f  movups [rdi],xmm0     ; [a0+0xF0, a0+0x100) = 0
            // 0x673cc52  mov qword ptr [rdi+0x10],0 ; a0+0x100 = 0
            *reinterpret_cast<void**>(a0 + 0xF0) = nullptr;
            *reinterpret_cast<std::uint64_t*>(a0 + 0xF8) = 0;
            *reinterpret_cast<std::uint64_t*>(a0 + 0x100) = 0;
        }
    }

    return;

fail:
    // 0x673cc66  mov qword ptr [rsp+0x20],0   ; dead stack store (never read)
    // 0x673cc6f  xor ecx,ecx
    // 0x673cc71  xor edx,edx
    // 0x673cc73  xor r8d,r8d
    // 0x673cc76  xor r9d,r9d
    // 0x673cc79  call qword ptr [0xF9A8C78]   ; fail handler via data slot 0xF9A8C78, 4 zero args
    // 0x673cc7f  int3                         ; noreturn pad
    auto failFn = reinterpret_cast<void (*)(void*, void*, void*, void*)>(
        *reinterpret_cast<const std::uintptr_t*>(0xF9A8C78ULL));
    failFn(nullptr, nullptr, nullptr, nullptr);
    __assume(false);   // 0x673cc7f  int3  (noreturn)
}

} // namespace native::helpers

// Verbatim instructions of [0x673cb40, 0x673cc80) (rdis dis 0x673cb40 0x140);
// machine-checked by tools/sigs/verify_oc.py against the exe.
#if 0
0x673cb40  push r15
0x673cb42  push r14
0x673cb44  push rsi
0x673cb45  push rdi
0x673cb46  push rbx
0x673cb47  sub rsp,0x30
0x673cb4b  mov rsi,rcx
0x673cb4e  cmp byte ptr [rcx+0x178],3
0x673cb55  jne short 0x673CB8E
0x673cb57  mov rdi,[rsi+0x170]
0x673cb5e  test rdi,rdi
0x673cb61  je short 0x673CB8E
0x673cb63  lock dec dword ptr [rdi+8]
0x673cb67  jne short 0x673CB8E
0x673cb69  mov rax,[rdi]
0x673cb6c  mov rax,[rax]
0x673cb6f  mov rcx,rdi
0x673cb72  call qword ptr [0xF99FFA0]
0x673cb78  lock dec dword ptr [rdi+0xC]
0x673cb7c  jne short 0x673CB8E
0x673cb7e  mov rax,[rdi]
0x673cb81  mov rax,[rax+8]
0x673cb85  mov rcx,rdi
0x673cb88  call qword ptr [0xF99FFA0]
0x673cb8e  mov rbx,[rsi+0x148]
0x673cb95  test rbx,rbx
0x673cb98  je short 0x673CC04
0x673cb9a  lea r14,[rsi+0x148]
0x673cba1  mov r15,[rsi+0x150]
0x673cba8  jmp short 0x673CBB4
0x673cbaa  nop [rax+rax]
0x673cbb0  add rbx,0x28
0x673cbb4  cmp rbx,r15
0x673cbb7  je short 0x673CBF5
0x673cbb9  cmp byte ptr [rbx+0x18],2
0x673cbbd  jne short 0x673CBB0
0x673cbbf  mov rdi,[rbx+8]
0x673cbc3  test rdi,rdi
0x673cbc6  je short 0x673CBB0
0x673cbc8  lock dec dword ptr [rdi+8]
0x673cbcc  jne short 0x673CBB0
0x673cbce  mov rax,[rdi]
0x673cbd1  mov rax,[rax]
0x673cbd4  mov rcx,rdi
0x673cbd7  call qword ptr [0xF99FFA0]
0x673cbdd  lock dec dword ptr [rdi+0xC]
0x673cbe1  jne short 0x673CBB0
0x673cbe3  mov rax,[rdi]
0x673cbe6  mov rax,[rax+8]
0x673cbea  mov rcx,rdi
0x673cbed  call qword ptr [0xF99FFA0]
0x673cbf3  jmp short 0x673CBB0
0x673cbf5  xorps xmm0,xmm0
0x673cbf8  movups [r14],xmm0
0x673cbfc  mov qword ptr [r14+0x10],0
0x673cc04  cmp byte ptr [rsi+0x130],1
0x673cc0b  jne short 0x673CC5A
0x673cc0d  lea rdi,[rsi+0xF0]
0x673cc14  mov rcx,[rdi]
0x673cc17  test rcx,rcx
0x673cc1a  je short 0x673CC5A
0x673cc1c  mov rdx,[rsi+0x100]
0x673cc23  sub rdx,rcx
0x673cc26  cmp rdx,0x1000
0x673cc2d  jb short 0x673CC47
0x673cc2f  mov rax,[rcx-8]
0x673cc33  add rcx,0xFFFFFFFFFFFFFFF8
0x673cc37  sub rcx,rax
0x673cc3a  cmp rcx,0x20
0x673cc3e  jae short 0x673CC66
0x673cc40  or rdx,0x27
0x673cc44  mov rcx,rax
0x673cc47  call 0xE935700
0x673cc4c  xorps xmm0,xmm0
0x673cc4f  movups [rdi],xmm0
0x673cc52  mov qword ptr [rdi+0x10],0
0x673cc5a  add rsp,0x30
0x673cc5e  pop rbx
0x673cc5f  pop rdi
0x673cc60  pop rsi
0x673cc61  pop r14
0x673cc63  pop r15
0x673cc65  ret
0x673cc66  mov qword ptr [rsp+0x20],0
0x673cc6f  xor ecx,ecx
0x673cc71  xor edx,edx
0x673cc73  xor r8d,r8d
0x673cc76  xor r9d,r9d
0x673cc79  call qword ptr [0xF9A8C78]
0x673cc7f  int3
#endif
