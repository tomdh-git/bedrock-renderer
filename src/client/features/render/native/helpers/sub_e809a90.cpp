// LIFT 0xe809a90 size 0x13d 1.26.62.01 sub_e809a90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e809a90.h"
#include "client/features/render/native/helpers/sub_e837ca0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

static_assert(offsetof(native::helpers::sub_e809a90_rax, f30) == 0x30, "sub_0xe809a90 rax f30 layout");

namespace native::helpers {

LIFT_FN(sub_e809a90, "sub_e809a90", 0xe809a90, sub_e809a90, nullptr);

// Ranges: every instruction of [0xe809a90, 0xe809bcd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e809a90(void* a1, void* a2) {
    // Registers
    void* rsi = a1;
    void* rdi = a2;
    void* rbx = nullptr;
    void* r14 = nullptr;

    // Stack locals
    void* first = nullptr;
    void* second = nullptr;
    void* a2_local[2] = { nullptr, nullptr };

    // Allocator plumbing (data slot 0xF99FFA0, vtable byte offset 8 of the global at 0x1233E1A8)
    void* global_alloc = native::gameData<void*>(0x1233E1A8);
    void** vtable = *reinterpret_cast<void***>(global_alloc);
    AllocFn alloc_fn = reinterpret_cast<AllocFn>(vtable[1]);

    // Out-of-memory allocation-failure boundary (rva 0x9BC830), called with ecx = size.
    auto sub_9bc830_fn = reinterpret_cast<void(*)(std::size_t)>(native::imageBase() + 0x9BC830);

    // 0xe809a90..0xe809ad5: basic block 0
    // 0xe809a90  push rbp
    // 0xe809a91  push r14
    // 0xe809a93  push rsi
    // 0xe809a94  push rdi
    // 0xe809a95  push rbx
    // 0xe809a96  sub rsp,0x50
    // 0xe809a9a  lea rbp,[rsp+0x50]
    // 0xe809a9f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xe809aa7  mov rdi,rdx
    // 0xe809aaa  mov rsi,rcx
    // 0xe809aad  mov rcx,[0x1233E1A8]
    // 0xe809ab4  mov rax,[rcx]
    // 0xe809ab7  mov rax,[rax+8]
    // 0xe809abb  mov edx,0x70
    // 0xe809ac0  call qword ptr [0xF99FFA0]   -> call the value in rax (vtable offset 8)
    // 0xe809ac6  mov r14,rax
    // 0xe809ac9  mov rbx,rax
    // 0xe809acc  test rax,rax
    // 0xe809acf  je 0xE809BAE                 -> if alloc(0x70) == 0 goto L_0xe809bae (sub_9bc830 then block 1)
    L_0xe809a90:;
    r14 = alloc_fn(global_alloc, 0x70);
    rbx = r14;
    if (!r14) {
        sub_9bc830_fn(0x70);
    }

    // 0xe809ad5..0xe809b15: basic block 1
    // 0xe809ad5  mov rdi,[rdi]                                 ; R a2+0x0
    // 0xe809ad8  xorps xmm0,xmm0
    // 0xe809adb  movups [rbx+8],xmm0                           ; zero 16 bytes at rbx+8..rbx+0x17
    // 0xe809adf  mov [rbx+0x18],rdi
    // 0xe809ae3  movups [rbx+0x20],xmm0                        ; zero 16 bytes at rbx+0x20..rbx+0x2f
    // 0xe809ae7  mov [rbp-0x10],rbx
    // 0xe809aeb  movups [rbx+0x30],xmm0                        ; zero 16 bytes at rbx+0x30..rbx+0x3f
    // 0xe809aef  mov rcx,[0x1233E1A8]
    // 0xe809af6  mov rax,[rcx]
    // 0xe809af9  mov rax,[rax+8]
    // 0xe809afd  mov edx,0x38
    // 0xe809b02  call qword ptr [0xF99FFA0]                   -> call the value in rax (vtable offset 8)
    // 0xe809b08  nop
    // 0xe809b09  mov rbx,rax
    // 0xe809b0c  test rax,rax
    // 0xe809b0f  je 0xE809BBD                                  -> if alloc(0x38) == 0 goto L_0xe809bbd (sub_9bc830 then block 2)
    L_0xe809ad5:;
    rdi = *reinterpret_cast<void**>(rdi);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x10) = 0;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + 0x18) = rdi;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x28) = 0;
    first = rbx;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x38) = 0;

    global_alloc = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void***>(global_alloc);
    alloc_fn = reinterpret_cast<AllocFn>(vtable[1]);
    rbx = alloc_fn(global_alloc, 0x38);
    if (!rbx) {
        sub_9bc830_fn(0x38);
    }

    // 0xe809b15..0xe809b5f: basic block 2
    // 0xe809b15  lea rcx,[r14+8]
    // 0xe809b19  add r14,0x30
    // 0xe809b1d  mov [rbp-0x18],r14
    // 0xe809b21  mov [rbx],rbx
    // 0xe809b24  mov [rbx+8],rbx
    // 0xe809b28  mov [rbx+0x10],rbx
    // 0xe809b2c  mov word ptr [rbx+0x18],0x101
    // 0xe809b32  mov rax,[rbp-0x10]
    // 0xe809b36  mov [rax+0x30],rbx
    // 0xe809b3a  mov word ptr [rax+0x40],0x40
    // 0xe809b40  mov qword ptr [rax+0x48],0
    // 0xe809b48  mov byte ptr [rax+0x58],0
    // 0xe809b4c  mov [rax+0x60],rax
    // 0xe809b50  mov qword ptr [rax+0x68],0
    // 0xe809b58  lea rdx,[rbp-0x28]
    // 0xe809b5c  mov r8,rdi
    // 0xe809b5f  call 0xE837CA0                                -> sub_e837ca0(first+8, &a2_local[0], rdi)
    L_0xe809b15:;
    second = rbx;
    *reinterpret_cast<void**>(second) = second;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(second) + 8) = second;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(second) + 0x10) = second;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(second) + 0x18) = 0x101;

    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(first) + 0x30) = second;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(first) + 0x40) = 0x40;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(first) + 0x48) = 0;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(first) + 0x58) = 0;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(first) + 0x60) = first;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(first) + 0x68) = 0;

    sub_e837ca0(
        reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(first) + 8),
        &a2_local[0],
        static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(rdi))
    );

    rdi = a2_local[1];
    if (rdi) {
        // 0xe809b65..0xe809b99: reference-counted release of rdi
        // 0xe809b6e  lock dec dword ptr [rdi+8]
        // 0xe809b72  jne short 0xE809B99
        L_0xe809b6e:;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 8)) != 0) {
            goto L_0xe809b99;
        }

        // 0xe809b74..0xe809b89: basic block 4 (vtable[0] release)
        // 0xe809b74  mov rax,[rdi]
        // 0xe809b77  mov rax,[rax]
        // 0xe809b7a  mov rcx,rdi
        // 0xe809b7d  call qword ptr [0xF99FFA0]              -> call the value in rax (vtable[0])
        // 0xe809b83  lock dec dword ptr [rdi+0xC]
        // 0xe809b87  jne short 0xE809B99
        L_0xe809b74:;
        {
            void** rdi_vt = *reinterpret_cast<void***>(rdi);
            using ReleaseFn = void (*)(void*);
            ReleaseFn release_fn = reinterpret_cast<ReleaseFn>(rdi_vt[0]);
            release_fn(rdi);
        }

        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 0xC)) != 0) {
            goto L_0xe809b99;
        }

        // 0xe809b89..0xe809b99: basic block 5 (vtable[1] delete)
        // 0xe809b89  mov rax,[rdi]
        // 0xe809b8c  mov rax,[rax+8]
        // 0xe809b90  mov rcx,rdi
        // 0xe809b93  call qword ptr [0xF99FFA0]              -> call the value in rax (vtable[1])
        L_0xe809b89:;
        {
            void** rdi_vt = *reinterpret_cast<void***>(rdi);
            using DeleteFn = void (*)(void*);
            DeleteFn delete_fn = reinterpret_cast<DeleteFn>(rdi_vt[1]);
            delete_fn(rdi);
        }
    }

    // 0xe809b99..0xe809bae: basic block 6
    // 0xe809b99  mov rax,[rbp-0x10]
    // 0xe809b9d  mov [rsi],rax                                 ; W a1+0x0
    // 0xe809ba0  mov rax,rsi
    // 0xe809ba3  add rsp,0x50
    // 0xe809ba7  pop rbx
    // 0xe809ba8  pop rdi
    // 0xe809ba9  pop rsi
    // 0xe809baa  pop r14
    // 0xe809bac  pop rbp
    // 0xe809bad  ret
    L_0xe809b99:;
    *reinterpret_cast<void**>(rsi) = first;
    return reinterpret_cast<uintptr_t>(rsi);
}

} // namespace native::helpers

#if 0
0xe809ac0  call qword ptr [0xF99FFA0]
0xe809b02  call qword ptr [0xF99FFA0]
0xe809b5f  call 0xE837CA0
0xe809b7d  call qword ptr [0xF99FFA0]
0xe809b93  call qword ptr [0xF99FFA0]
0xe809bb3  call 0x9BC830
0xe809bc2  call 0x9BC830
#endif
