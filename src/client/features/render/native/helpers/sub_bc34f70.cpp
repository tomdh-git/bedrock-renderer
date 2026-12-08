// LIFT 0xbc34f70 size 0x113 1.26.62.01 sub_bc34f70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc34f70.h"
#include "client/features/render/native/helpers/sub_56c9740.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_bc34f70, "sub_bc34f70", 0xbc34f70, sub_bc34f70, nullptr);

// Verbatim call instructions from the disassembly of [0xbc34f70, 0xbc35083) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc34f99  call qword ptr [0xF99FFA0]
0xbc34fb1  call 0x655CEA0
0xbc34ff9  call 0xE935700
0xbc35010  call 0x56C9740
0xbc3504a  call 0xE935700
0xbc3507c  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbc34f70, 0xbc35083) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declaration for boundary function sub_655cea0 (STL container destructor)
extern "C" void sub_655cea0(void* container);

// Forward declaration for the abort handler at data slot 0xF9A8C78
using AbortHandlerFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);

void sub_bc34f70(void* self) {
    auto* const this_ = static_cast<sub_bc34f70_rcx*>(self);
    uint64_t sso_size = 0; // Pre-declared to avoid goto skipping initialization

    // 0xbc34f70..0xbc34f85: basic block 0
    // 0xbc34f70  push rsi
    // 0xbc34f71  push rdi
    // 0xbc34f72  sub rsp,0x28
    // 0xbc34f76  mov rsi,rcx
    // 0xbc34f79  mov rcx,[rcx+0x3A0]
    // 0xbc34f80  test rcx,rcx
    // 0xbc34f83  je short 0xBC34FAA
    // -> if *(a0+0x3A0) == 0 goto L_0xbc34faa
    // -> if *(a0+0x3A0) != 0 goto L_0xbc34f85
    void* component_3a0 = this_->f3a0;
    if (component_3a0 != nullptr) {
        // 0xbc34f85..0xbc34faa: basic block 1
        // 0xbc34f85  lea rax,[rsi+0x368]
        // 0xbc34f8c  cmp rcx,rax
        // 0xbc34f8f  setne dl
        // 0xbc34f92  mov rax,[rcx]
        // 0xbc34f95  mov rax,[rax+0x20]
        // 0xbc34f99  call qword ptr [0xF99FFA0]
        // 0xbc34f9f  mov qword ptr [rsi+0x3A0],0
        // -> if fallthrough goto L_0xbc34faa
        void* const self_368 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(this_) + 0x368);
        auto* vtable = *reinterpret_cast<void***>(component_3a0);
        using VtableSlot4Fn = void(*)(void*, void*, uint8_t);
        VtableSlot4Fn slot4 = reinterpret_cast<VtableSlot4Fn>(vtable[4]);
        slot4(component_3a0, self_368, 1);
        this_->f3a0 = nullptr;
    }

    // 0xbc34faa..0xbc34fbf: basic block 2
    // 0xbc34faa  lea rcx,[rsi+0x330]
    // 0xbc34fb1  call 0x655CEA0
    // 0xbc34fb6  cmp byte ptr [rsi+0x328],1
    // 0xbc34fbd  jne short 0xBC3500C
    // -> if *u8(a0+0x328) != 0x1 goto L_0xbc3500c
    // -> if *u8(a0+0x328) == 0x1 goto L_0xbc34fbf
    sub_655cea0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(this_) + 0x330));
    if (this_->f328 == 1) {
        // 0xbc34fbf..0xbc34fce: basic block 3
        // 0xbc34fbf  lea rdi,[rsi+0x2E8]
        // 0xbc34fc6  mov rcx,[rdi]
        // 0xbc34fc9  test rcx,rcx
        // 0xbc34fcc  je short 0xBC3500C
        // -> if *(a0+0x2E8) == 0 goto L_0xbc3500c
        // -> if *(a0+0x2E8) != 0 goto L_0xbc34fce
        auto* buffer_2e8 = reinterpret_cast<sub_bc34f70_rdi*>(reinterpret_cast<uintptr_t>(this_) + 0x2e8);
        void* buffer_ptr = buffer_2e8->f0[0];
        if (buffer_ptr != nullptr) {
            // 0xbc34fce..0xbc34fe1: basic block 4
            // 0xbc34fce  mov rdx,[rsi+0x2F8]
            // 0xbc34fd5  sub rdx,rcx
            // 0xbc34fd8  cmp rdx,0x1000
            // 0xbc34fdf  jb short 0xBC34FF9
            // -> if (*(a0+0x2F8) - *(a0+0x2E8)) <u 0x1000 goto L_0xbc34ff9
            // -> if (*(a0+0x2F8) - *(a0+0x2E8)) >=u 0x1000 goto L_0xbc34fe1
            uint64_t buffer_end = this_->f2f8;
            uint64_t buffer_size = buffer_end - reinterpret_cast<uintptr_t>(buffer_ptr);
            if (buffer_size >= 0x1000) {
                // 0xbc34fe1..0xbc34ff2: basic block 5
                // 0xbc34fe1  mov rax,[rcx-8]
                // 0xbc34fe5  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbc34fe9  sub rcx,rax
                // 0xbc34fec  cmp rcx,0x20
                // 0xbc34ff0  jae short 0xBC35069
                // -> if (*(a0+0x2E8)-0x8 - *(*(a0+0x2E8)-0x8)) >=u 0x20 goto L_0xbc35069
                // -> if (*(a0+0x2E8)-0x8 - *(*(a0+0x2E8)-0x8)) <u 0x20 goto L_0xbc34ff2
                uint64_t* header_ptr = reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(buffer_ptr) - 8);
                uint64_t header = *header_ptr;
                uintptr_t adjusted_ptr = reinterpret_cast<uintptr_t>(buffer_ptr) - 8;
                uint64_t diff = adjusted_ptr - header;
                if (diff >= 0x20) {
                    goto L_0xbc35069;
                }

                // 0xbc34ff2..0xbc34ff9: basic block 6
                // 0xbc34ff2  or rdx,0x27
                // 0xbc34ff6  mov rcx,rax
                // -> if fallthrough goto L_0xbc34ff9
                buffer_size |= 0x27;
                // rcx = rax (header) for the call

                // 0xbc34ff9..0xbc3500c: basic block 7
                // 0xbc34ff9  call 0xE935700
                // 0xbc34ffe  xorps xmm0,xmm0
                // 0xbc35001  movups [rdi],xmm0
                // 0xbc35004  mov qword ptr [rdi+0x10],0
                // -> if fallthrough goto L_0xbc3500c
                native::sub_e935700(reinterpret_cast<void*>(header));
                buffer_2e8->f0[0] = nullptr;
                buffer_2e8->f0[1] = nullptr;
                buffer_2e8->f10 = 0;
            } else {
                // 0xbc34ff9..0xbc3500c: basic block 7 (from jb)
                // 0xbc34ff9  call 0xE935700
                // 0xbc34ffe  xorps xmm0,xmm0
                // 0xbc35001  movups [rdi],xmm0
                // 0xbc35004  mov qword ptr [rdi+0x10],0
                // -> if fallthrough goto L_0xbc3500c
                native::sub_e935700(buffer_ptr);
                buffer_2e8->f0[0] = nullptr;
                buffer_2e8->f0[1] = nullptr;
                buffer_2e8->f10 = 0;
            }
        }
    }

    // 0xbc3500c..0xbc3501f: basic block 8
    // 0xbc3500c  lea rcx,[rsi+0x20]
    // 0xbc35010  call 0x56C9740
    // 0xbc35015  mov rax,[rsi+0x18]
    // 0xbc35019  cmp rax,0x10
    // 0xbc3501d  jb short 0xBC3504F
    // -> if *(a0+0x18) <u 0x10 goto L_0xbc3504f
    // -> if *(a0+0x18) >=u 0x10 goto L_0xbc3501f
    sub_56c9740(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(this_) + 0x20));
    sso_size = reinterpret_cast<uintptr_t>(this_->f18);
    if (sso_size >= 0x10) {
        // 0xbc3501f..0xbc3502f: basic block 9
        // 0xbc3501f  mov rcx,[rsi]
        // 0xbc35022  lea rdx,[rax+1]
        // 0xbc35026  cmp rdx,0x1000
        // 0xbc3502d  jb short 0xBC3504A
        // -> if *(a0+0x18)+0x1 <u 0x1000 goto L_0xbc3504a
        // -> if *(a0+0x18)+0x1 >=u 0x1000 goto L_0xbc3502f
        void* sso_data_ptr = this_->f0.heap_ptr;
        uint64_t size_plus1 = sso_size + 1;
        if (size_plus1 >= 0x1000) {
            // 0xbc3502f..0xbc35040: basic block 10
            // 0xbc3502f  mov r8,[rcx-8]
            // 0xbc35033  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbc35037  sub rcx,r8
            // 0xbc3503a  cmp rcx,0x20
            // 0xbc3503e  jae short 0xBC35069
            // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0xbc35069
            // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0xbc35040
            uint64_t* sso_header_ptr = reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(sso_data_ptr) - 8);
            uint64_t sso_header = *sso_header_ptr;
            uintptr_t sso_adjusted_ptr = reinterpret_cast<uintptr_t>(sso_data_ptr) - 8;
            uint64_t sso_diff = sso_adjusted_ptr - sso_header;
            if (sso_diff >= 0x20) {
                goto L_0xbc35069;
            }

            // 0xbc35040..0xbc3504a: basic block 11
            // 0xbc35040  add rax,0x28
            // 0xbc35044  mov rdx,rax
            // 0xbc35047  mov rcx,r8
            // -> if fallthrough goto L_0xbc3504a
            size_plus1 += 0x28;
            // rdx = size_plus1, rcx = sso_header

            // 0xbc3504a..0xbc3504f: basic block 12
            // 0xbc3504a  call 0xE935700
            // -> if fallthrough goto L_0xbc3504f
            native::sub_e935700(reinterpret_cast<void*>(sso_header));
        } else {
            // 0xbc3504a..0xbc3504f: basic block 12 (from jb)
            // 0xbc3504a  call 0xE935700
            // -> if fallthrough goto L_0xbc3504f
            native::sub_e935700(sso_data_ptr);
        }
    }

    // 0xbc3504f..0xbc35069: basic block 13
    // 0xbc3504f  mov qword ptr [rsi+0x10],0
    // 0xbc35057  mov qword ptr [rsi+0x18],0xF
    // 0xbc3505f  mov byte ptr [rsi],0
    // 0xbc35062  add rsp,0x28
    // 0xbc35066  pop rdi
    // 0xbc35067  pop rsi
    // 0xbc35068  ret
    // -> (fall-through / ret / end)
    this_->f10 = 0;
    this_->f18 = reinterpret_cast<void*>(0xF);
    this_->f0.sso_buffer[0] = 0;  // Only write 1 byte at offset 0x0 (matches `mov byte ptr [rsi],0`)
    return;

    // 0xbc35069..0xbc35083: basic block 14
    // 0xbc35069  mov qword ptr [rsp+0x20],0
    // 0xbc35072  xor ecx,ecx
    // 0xbc35074  xor edx,edx
    // 0xbc35076  xor r8d,r8d
    // 0xbc35079  xor r9d,r9d
    // 0xbc3507c  call qword ptr [0xF9A8C78]
    // 0xbc35082  int3
    // -> (fall-through / ret / end)
    L_0xbc35069:;
    AbortHandlerFn abort_fn = ::native::gameData<AbortHandlerFn>(0xF9A8C78);
    abort_fn(0, 0, 0, 0);
    __debugbreak(); // int3 - unreachable
}

} // namespace native::helpers