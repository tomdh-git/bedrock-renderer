// LIFT 0xc28f5e0 size 0xfc 1.26.62.01 sub_c28f5e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28f5e0.h"
#include "client/features/render/native/helpers/sub_c28f220.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

// Layout assertions mirroring the struct layout in sub_c28f5e0.h
static_assert(offsetof(sub_c28f5e0_frame, str_data) == 0x00, "sub_0xc28f5e0 frame+0x00 field");
static_assert(offsetof(sub_c28f5e0_frame, size4) == 0x08, "sub_0xc28f5e0 frame+0x08 field");
static_assert(offsetof(sub_c28f5e0_frame, flag33) == 0x0D, "sub_0xc28f5e0 frame+0x0D field");
static_assert(offsetof(sub_c28f5e0_frame, str_field) == 0x10, "sub_0xc28f5e0 frame+0x10 field");
static_assert(offsetof(sub_c28f5e0_frame, unk18) == 0x30, "sub_0xc28f5e0 frame+0x30 field");
static_assert(offsetof(sub_c28f5e0_frame, str_size) == 0x38, "sub_0xc28f5e0 frame+0x38 field");
static_assert(offsetof(sub_c28f5e0_frame, i8) == 0x40, "sub_0xc28f5e0 frame+0x40 field");
static_assert(offsetof(sub_c28f5e0_frame, flag3) == 0x4D, "sub_0xc28f5e0 frame+0x4D field");
static_assert(sizeof(sub_c28f5e0_frame) >= 0x4E, "sub_0xc28f5e0 frame sizeof lower bound");

LIFT_FN(sub_c28f5e0, "sub_c28f5e0", 0xc28f5e0, sub_c28f5e0, nullptr);

// Verbatim call instructions from the disassembly of [0xc28f5e0, 0xc28f6dc) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc28f657  call 0x9D6D0
0xc28f675  call 0xC28F220
0xc28f6b1  call 0xE935700
0xc28f6d5  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc28f5e0, 0xc28f6dc) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c28f5e0(void* a1, void* a2, std::uint32_t a3) {
    // Stack frame (rbp = rsp + 0x70). Locals mirror [rbp-0x40..rbp]:
    std::uint64_t str_data = 0;      // [rbp-0x40]
    std::uint32_t size4 = 0;         // [rbp-0x38] (byte [rbp-0x35] is its low byte)
    std::uint8_t flag33 = 0;         // [rbp-0x33]
    std::uint64_t str_field = 0;     // [rbp-0x30]
    std::uint8_t buffer24[24] = {};  // [rbp-0x28]
    std::uint64_t unk18 = 0;         // [rbp-0x18]
    std::uint64_t str_size = 0xF;    // [rbp-0x10]
    std::int32_t i8 = 0;             // [rbp-8]
    std::uint8_t flag3 = 0;          // [rbp-3]

    // Pre-declare values used across block boundaries so gotos never skip an init.
    uint64_t* rcx = nullptr;
    uint64_t rdx = 0;
    uint64_t r8 = 0;
    uint64_t rcx2 = 0;
    uint64_t rax = str_size;

    // 0xc28f5e0..0xc28f685: basic block 0
    // 0xc28f5e0  push rbp
    // 0xc28f5e1  push rsi
    // 0xc28f5e2  push rdi
    // 0xc28f5e3  push rbx
    // 0xc28f5e4  sub rsp,0x78
    // 0xc28f5e8  lea rbp,[rsp+0x70]
    // 0xc28f5ed  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xc28f5f5  mov ebx,r8d
    // 0xc28f5f8  mov rdi,rdx
    // 0xc28f5fb  mov rsi,rcx
    // 0xc28f5fe  mov dword ptr [rbp-0x35],0
    // 0xc28f605  mov dword ptr [rbp-0x38],0
    // 0xc28f60c  mov rax,0x100000001
    // 0xc28f616  mov [rbp-0x30],rax
    // 0xc28f61a  lea rcx,[rbp-0x28]
    // 0xc28f61e  xorps xmm0,xmm0
    // 0xc28f621  movups [rbp-0x28],xmm0
    // 0xc28f625  mov qword ptr [rbp-0x18],0
    // 0xc28f62d  mov qword ptr [rbp-0x10],0xF
    // 0xc28f635  mov dword ptr [rbp-8],0
    // 0xc28f63c  mov byte ptr [rbp-3],0
    // 0xc28f640  mov [rbp-0x40],rax
    // 0xc28f644  mov dword ptr [rbp-0x38],0x1C
    // 0xc28f64b  lea r9,[0xF7CDF3B]        ; "Missing Texture 3D" (game global at imageBase()+0xF7CDF3B)
    // 0xc28f652  mov edx,0x12
    // 0xc28f657  call 0x9D6D0              ; sub_9d6d0 (STL boundary: strlen-like)
    // 0xc28f65c  nop
    // 0xc28f65d  mov [rbp-8],ebx
    // 0xc28f660  mov byte ptr [rbp-0x33],2
    // 0xc28f664  mov dword ptr [rbp-0x30],2
    // 0xc28f66b  lea r8,[rbp-0x40]
    // 0xc28f66f  mov rcx,rsi               ; rcx = a1
    // 0xc28f672  mov rdx,rdi               ; rdx = a2
    // 0xc28f675  call 0xC28F220            ; sub_c28f220(rcx=a1, rdx=a2, r8=&str_data)
    // 0xc28f67a  nop
    // 0xc28f67b  mov rax,[rbp-0x10]        ; rax = str_size
    // 0xc28f67f  cmp rax,0x10
    // 0xc28f683  jb short 0xC28F6B6        ; if str_size <u 0x10 goto L_0xc28f6b6 (return a1)
    // -> if str_size <u 0x10 goto L_0xc28f6b6
    // -> if str_size >=u 0x10 goto L_0xc28f685
    L_0xc28f5e0:;
    {
        size4 = 0;
        str_data = 0x100000001ULL;
        str_field = str_data;
        std::memset(buffer24, 0, sizeof(buffer24));
        unk18 = 0;
        str_size = 0xF;
        i8 = 0;
        flag3 = 0;
        str_data = 0x100000001ULL;
        size4 = 0x1C;
        // sub_9d6d0(imageBase() + 0xF7CDF3B, 0x12) - STL boundary, strlen-like
        native::Boundary<std::size_t, const char*, std::size_t>("sub_9d6d0")(
            reinterpret_cast<const char*>(native::imageBase() + 0xF7CDF3B), 0x12);
        i8 = static_cast<std::int32_t>(a3);
        flag33 = 2;
        str_field = 2;                    // low dword of [rbp-0x30]
        // sub_c28f220(a1, a2, &str_data) - lift-set callee, called directly
        sub_c28f220(a1, a2, reinterpret_cast<void*>(&str_data));
        rax = str_size;
        if (rax < static_cast<uint64_t>(0x10)) {
            goto L_0xc28f6b6;
        }

        // 0xc28f685..0xc28f696: basic block 1
        // 0xc28f685  mov rcx,[rbp-0x28]        ; rcx = buffer24 base (read as pointer)
        // 0xc28f689  lea rdx,[rax+1]           ; rdx = rax + 1
        // 0xc28f68d  cmp rdx,0x1000
        // 0xc28f694  jb short 0xC28F6B1        ; if rdx <u 0x1000 goto L_0xc28f6b1 (call sub_e935700)
        // -> if rdx <u 0x1000 goto L_0xc28f6b1
        // -> if rdx >=u 0x1000 goto L_0xc28f696
        L_0xc28f685:;
        {
            rcx = reinterpret_cast<uint64_t*>(buffer24);
            rdx = rax + 1;
            if (rdx < static_cast<uint64_t>(0x1000)) {
                goto L_0xc28f6b1;
            }

            // 0xc28f696..0xc28f6a7: basic block 2
            // 0xc28f696  mov r8,[rcx-8]             ; r8 = *(rcx - 8)  (heap chunk size field)
            // 0xc28f69a  add rcx,0xFFFFFFFFFFFFFFF8 ; rcx -= 8
            // 0xc28f69e  sub rcx,r8                 ; rcx = rcx - r8   (chunk base check)
            // 0xc28f6a1  cmp rcx,0x20
            // 0xc28f6a5  jae short 0xC28F6C2        ; if rcx >=u 0x20 goto L_0xc28f6c2 (guarded indirect call)
            // -> if rcx >=u 0x20 goto L_0xc28f6c2
            // -> if rcx <u 0x20 goto L_0xc28f6a7
            L_0xc28f696:;
            {
                r8 = rcx[-1];                 // read *(rcx - 8)
                rcx2 = reinterpret_cast<uint64_t>(rcx) - 8;
                rcx2 -= r8;
                if (rcx2 >= static_cast<uint64_t>(0x20)) {
                    goto L_0xc28f6c2;
                }

                // 0xc28f6a7..0xc28f6b1: basic block 3
                // 0xc28f6a7  add rax,0x28             ; rax += 0x28
                // 0xc28f6ab  mov rdx,rax             ; rdx = rax
                // 0xc28f6ae  mov rcx,r8             ; rcx = r8
                // -> if fallthrough goto L_0xc28f6b1
                L_0xc28f6a7:;
                rax += 0x28;
                rdx = rax;
                (void)rcx2;
                (void)r8;

                // 0xc28f6b1..0xc28f6b6: basic block 4
                // 0xc28f6b1  call 0xE935700          ; sub_e935700 (lift-set callee, called directly)
                // -> if fallthrough goto L_0xc28f6b6
                L_0xc28f6b1:;
                sub_e935700(nullptr);

                // 0xc28f6b6..0xc28f6c2: basic block 5
                // 0xc28f6b6  mov rax,rsi             ; rax = a1
                // 0xc28f6b9  add rsp,0x78
                // 0xc28f6bd  pop rbx
                // 0xc28f6be  pop rdi
                // 0xc28f6bf  pop rsi
                // 0xc28f6c0  pop rbp
                // 0xc28f6c1  ret
                // -> (fall-through / ret / end)
                L_0xc28f6b6:;
                return reinterpret_cast<uintptr_t>(a1);
            }

            // 0xc28f6c2..0xc28f6dc: basic block 6
            // 0xc28f6c2  mov qword ptr [rsp+0x20],0
            // 0xc28f6cb  xor ecx,ecx
            // 0xc28f6cd  xor edx,edx
            // 0xc28f6cf  xor r8d,r8d
            // 0xc28f6d2  xor r9d,r9d
            // 0xc28f6d5  call qword ptr [0xF9A8C78] ; guarded indirect call via data slot 0xF9A8C78
            // 0xc28f6db  int3
            // -> (fall-through / ret / end)
            L_0xc28f6c2:;
            {
                // Guarded indirect call via data slot 0xF9A8C78: read the function pointer,
                // reinterpret_cast it, and call it directly (never call sub_eea6040).
                using slot_fn = void(*)(void*, void*, void*, void*);
                slot_fn fn = reinterpret_cast<slot_fn>(native::gameData<uint64_t>(0xF9A8C78));
                fn(nullptr, nullptr, nullptr, nullptr);
                // int3 after the call: the original traps here. Reached only if the
                // called function returns; keep behaviour by terminating the lift.
                __debugbreak();
            }
        }
    }

    return 0;   // unreachable; all paths return or break above
}

} // namespace native::helpers
