// LIFT 0xbc5b720 size 0x136 1.26.62.01 VV frame-graph builder
#include "client/features/render/native/bgfx/sub_bc5b720.h"

#include "client/features/render/native/Lift.h"


static_assert(sizeof(std::uintptr_t) == 8, "bc5b720: uintptr_t is 8 bytes on x64");
static_assert(sizeof(std::uint32_t) == 4, "bc5b720: uint32_t is 4 bytes on x64");

namespace native {

namespace {

// Direct callee: sub_e935700 takes two uintptr_t arguments (rcx, rdx) [V].
native::Boundary<void, std::uintptr_t, std::uintptr_t> sub_e935700("sub_e935700");

} // namespace

native::Footprint sub_bc5b720_footprint(std::uintptr_t* ctx) {
    // The function writes through the context pointer up to offset 0x210 [V].
    return { { ctx, 0x210ull } };
}

std::uint32_t sub_bc5b720(std::uintptr_t* ctx) {
    // 0xbc5b720..0xbc5b856: full function body
    const std::uintptr_t ctxp = reinterpret_cast<std::uintptr_t>(ctx); // context base

    // 0xbc5b720  push rsi
    // 0xbc5b721  push rdi
    // 0xbc5b722  sub rsp,0x28
    // 0xbc5b726  mov rsi,rcx
    // 0xbc5b729  mov rcx,[rcx+0x208]
    // 0xbc5b730  test rcx,rcx
    // 0xbc5b733  je short 0xBC5B75A
    const std::uintptr_t pending = *reinterpret_cast<std::uintptr_t*>(ctxp + 0x208);
    if (pending != 0) {
        // 0xbc5b735  lea rax,[rsi+0x1D0]
        // 0xbc5b73c  cmp rcx,rax
        // 0xbc5b73f  setne dl
        // 0xbc5b742  mov rax,[rcx]                 ; rax = *pending (vtable)
        // 0xbc5b745  mov rax,[rax+0x20]            ; rax = vtable[4] (func ptr)
        // 0xbc5b749  call qword ptr [0xF99FFA0]    ; guarded indirect call: call rax(rcx)
        const std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(pending);
        using Fn1 = void(*)(std::uintptr_t);
        const Fn1 func1 = reinterpret_cast<Fn1>(*reinterpret_cast<std::uintptr_t*>(vtable + 0x20));
        func1(pending);
        // 0xbc5b74f  mov qword ptr [rsi+0x208],0
        *reinterpret_cast<std::uintptr_t*>(ctxp + 0x208) = 0;
    }

    // 0xbc5b75a  cmp byte ptr [rsi+0x1B8],1
    // 0xbc5b761  jne short 0xBC5B7B4
    if (*reinterpret_cast<std::uint8_t*>(ctxp + 0x1B8) == 1) {
        // 0xbc5b763  lea rdi,[rsi+0x1A0]
        // 0xbc5b76a  mov rcx,[rdi]
        // 0xbc5b76d  test rcx,rcx
        // 0xbc5b770  je short 0xBC5B7B4
        std::uintptr_t* container_ptr = reinterpret_cast<std::uintptr_t*>(ctxp + 0x1A0);
        const std::uintptr_t container = *container_ptr;
        if (container != 0) {
            // 0xbc5b772  mov rdx,[rsi+0x1B0]
            // 0xbc5b779  sub rdx,rcx
            // 0xbc5b77c  cmp rdx,0x1000
            // 0xbc5b783  jb short 0xBC5B7A1
            const std::uintptr_t diff = *reinterpret_cast<std::uintptr_t*>(ctxp + 0x1B0) - container;
            if (diff < 0x1000) {
                // 0xbc5b7a1  call 0xE935700          ; sub_e935700(container, diff)
                sub_e935700(container, diff);
                // 0xbc5b7a6  xorps xmm0,xmm0
                // 0xbc5b7a9  movups [rdi],xmm0
                // 0xbc5b7ac  mov qword ptr [rdi+0x10],0
                *container_ptr = 0;
                *reinterpret_cast<std::uintptr_t*>(ctxp + 0x1B0) = 0;
            } else {
                // 0xbc5b785  mov rax,[rcx-8]           ; rax = alloc_info
                // 0xbc5b789  add rcx,0xFFFFFFFFFFFFFFF8 ; rcx = container - 8
                // 0xbc5b78d  sub rcx,rax               ; rcx = alloc_size
                // 0xbc5b790  cmp rcx,0x20
                // 0xbc5b794  jae 0xBC5B83C             ; -> loc_bc5b83c
                const std::uintptr_t alloc_info = *reinterpret_cast<std::uintptr_t*>(container - 8);
                const std::uintptr_t alloc_ptr = container - 8;
                const std::uintptr_t alloc_size = alloc_ptr - alloc_info;
                if (alloc_size >= 0x20) {
                    // 0xbc5b83c  mov qword ptr [rsp+0x20],0
                    // 0xbc5b845  xor ecx,ecx
                    // 0xbc5b847  xor edx,edx
                    // 0xbc5b849  xor r8d,r8d
                    // 0xbc5b84c  xor r9d,r9d
                    // 0xbc5b84f  call qword ptr [0xF9A8C78] ; call data ptr with 5 zero args
                    using FnData = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
                    native::gameData<FnData>(0xF9A8C78)(0, 0, 0, 0, 0);
                    return 0;
                }
                // 0xbc5b79a  add rdx,0x27              ; rdx = diff + 0x27
                // 0xbc5b79e  mov rcx,rax               ; rcx = alloc_info
                // 0xbc5b7a1  call 0xE935700            ; sub_e935700(alloc_info, diff + 0x27)
                sub_e935700(alloc_info, diff + 0x27);
            }
        }
    }

    // 0xbc5b7b4  mov rdi,[rsi+0x60]
    // 0xbc5b7b8  test rdi,rdi
    // 0xbc5b7bb  je short 0xBC5B7E8
    std::uintptr_t ref_obj = *reinterpret_cast<std::uintptr_t*>(ctxp + 0x60);
    if (ref_obj != 0) {
        // 0xbc5b7bd  lock dec dword ptr [rdi+8]
        // 0xbc5b7c1  jne short 0xBC5B7E8
        std::uint32_t* refcount1 = reinterpret_cast<std::uint32_t*>(ref_obj + 8);
        if (--(*refcount1) == 0) {
            // 0xbc5b7c3  mov rax,[rdi]                 ; rax = *ref_obj (vtable)
            // 0xbc5b7c6  mov rax,[rax]                 ; rax = vtable[0]
            // 0xbc5b7c9  mov rcx,rdi                   ; rcx = ref_obj
            // 0xbc5b7cc  call qword ptr [0xF99FFA0]    ; guarded indirect call: call rax(rcx)
            const std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(ref_obj);
            using Fn2 = void(*)(std::uintptr_t);
            const Fn2 func2 = reinterpret_cast<Fn2>(*reinterpret_cast<std::uintptr_t*>(vtable + 0x0));
            func2(ref_obj);
            // 0xbc5b7d2  lock dec dword ptr [rdi+0xC]
            // 0xbc5b7d6  jne short 0xBC5B7E8
            std::uint32_t* refcount2 = reinterpret_cast<std::uint32_t*>(ref_obj + 0xC);
            if (--(*refcount2) == 0) {
                // 0xbc5b7d8  mov rax,[rdi]                 ; rax = *ref_obj (vtable)
                // 0xbc5b7db  mov rax,[rax+8]               ; rax = vtable[1]
                // 0xbc5b7df  mov rcx,rdi                   ; rcx = ref_obj
                // 0xbc5b7e2  call qword ptr [0xF99FFA0]    ; guarded indirect call: call rax(rcx)
                const std::uintptr_t vtable2 = *reinterpret_cast<std::uintptr_t*>(ref_obj);
                using Fn3 = void(*)(std::uintptr_t);
                const Fn3 func3 = reinterpret_cast<Fn3>(*reinterpret_cast<std::uintptr_t*>(vtable2 + 0x8));
                func3(ref_obj);
            }
        }
    }

    // 0xbc5b7e8  mov rax,[rsi+0x18]
    // 0xbc5b7ec  cmp rax,0x10
    // 0xbc5b7f0  jb short 0xBC5B822
    std::uintptr_t str_size = *reinterpret_cast<std::uintptr_t*>(ctxp + 0x18);
    if (str_size >= 0x10) {
        // 0xbc5b7f2  mov rcx,[rsi]                     ; rcx = str_ptr
        // 0xbc5b7f5  lea rdx,[rax+1]                   ; rdx = str_size + 1
        // 0xbc5b7f9  cmp rdx,0x1000
        // 0xbc5b800  jb short 0xBC5B81D
        std::uintptr_t str_ptr = *reinterpret_cast<std::uintptr_t*>(ctxp + 0x0);
        std::uintptr_t new_size = str_size + 1;
        if (new_size >= 0x1000) {
            // 0xbc5b802  mov r8,[rcx-8]                ; r8 = alloc_info
            // 0xbc5b806  add rcx,0xFFFFFFFFFFFFFFF8     ; rcx = str_ptr - 8
            // 0xbc5b80a  sub rcx,r8                    ; rcx = alloc_size
            // 0xbc5b80d  cmp rcx,0x20
            // 0xbc5b811  jae short 0xBC5B83C           ; -> loc_bc5b83c
            std::uintptr_t alloc_info = *reinterpret_cast<std::uintptr_t*>(str_ptr - 8);
            std::uintptr_t alloc_ptr = str_ptr - 8;
            std::uintptr_t alloc_size = alloc_ptr - alloc_info;
            if (alloc_size >= 0x20) {
                // 0xbc5b83c  mov qword ptr [rsp+0x20],0
                // 0xbc5b845  xor ecx,ecx
                // 0xbc5b847  xor edx,edx
                // 0xbc5b849  xor r8d,r8d
                // 0xbc5b84c  xor r9d,r9d
                // 0xbc5b84f  call qword ptr [0xF9A8C78] ; call data ptr with 5 zero args
                using FnData = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
                native::gameData<FnData>(0xF9A8C78)(0, 0, 0, 0, 0);
                return 0;
            }
            // 0xbc5b813  add rax,0x28                  ; rax = str_size + 0x28
            // 0xbc5b817  mov rdx,rax                   ; rdx = str_size + 0x28
            // 0xbc5b81a  mov rcx,r8                    ; rcx = alloc_info
            // 0xbc5b81d  call 0xE935700                ; sub_e935700(alloc_info, str_size + 0x28)
            sub_e935700(alloc_info, str_size + 0x28);
        } else {
            // 0xbc5b81d  call 0xE935700                ; sub_e935700(str_ptr, new_size)
            // Wait: at 0xbc5b800 jb short 0xBC5B81D, so from there:
            // rcx = str_ptr (from 0xbc5b7f2), rdx = new_size (from 0xbc5b7f5)
            sub_e935700(str_ptr, new_size);
        }
    }

    // 0xbc5b822  mov qword ptr [rsi+0x10],0
    // 0xbc5b82a  mov qword ptr [rsi+0x18],0xF
    // 0xbc5b832  mov byte ptr [rsi],0
    *reinterpret_cast<std::uintptr_t*>(ctxp + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(ctxp + 0x18) = 0xF;
    *reinterpret_cast<std::uint8_t*>(ctxp + 0x0) = 0;

    // 0xbc5b835  add rsp,0x28
    // 0xbc5b839  pop rdi
    // 0xbc5b83a  pop rsi
    // 0xbc5b83b  ret
    return static_cast<std::uint32_t>(str_size);
}

// Verbatim log of every call instruction in [0xbc5b720, 0xbc5b856) (rdis dis output, two spaces after the address):
#if 0
0xbc5b749  call qword ptr [0xF99FFA0]
0xbc5b7a1  call 0xE935700
0xbc5b7cc  call qword ptr [0xF99FFA0]
0xbc5b7e2  call qword ptr [0xF99FFA0]
0xbc5b81d  call 0xE935700
0xbc5b84f  call qword ptr [0xF9A8C78]
#endif

LIFT_FN(bc5b720, "VV frame-graph builder", 0xBC5B720, sub_bc5b720, &sub_bc5b720_footprint);

} // namespace native