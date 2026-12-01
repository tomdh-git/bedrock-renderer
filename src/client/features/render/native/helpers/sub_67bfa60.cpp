// LIFT 0x67bfa60 size 0x107 1.26.62.01 sub_67bfa60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bfa60.h"
#include "client/features/render/native/helpers/sub_a79330.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67bfa60, "sub_67bfa60", 0x67bfa60, sub_67bfa60, nullptr);

// Verbatim call instructions from the disassembly of [0x67bfa60, 0x67bfb67) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67bfaea  call 0xA79330
0x67bfb08  call qword ptr [0xF99FFA0]
0x67bfb1e  call qword ptr [0xF99FFA0]
0x67bfb40  call qword ptr [0xF99FFA0]
0x67bfb56  call qword ptr [0xF99FFA0]
#endif

// Layout checks for this lift live in sub_67bfa60.h (offsetof static_assert on
// every field read or written by this function).
static_assert(offsetof(sub_67bfa60_rcx, f78) == 0x78, "sub_67bfa60 cpp layout check");

// Guarded indirect call slot [0xF99FFA0]: resolved target sub_eea6040. The exe
// calls the pointer it loaded into RAX (a vtable slot) with rcx = the rsi
// object; calls here go through that RAX value, never through sub_eea6040 by name.

uintptr_t sub_67bfa60(void* self, void* source, void* a2, std::uint16_t a3) {
    // 0x67bfa60..0x67bfaae: basic block 0
    // 0x67bfa60  push rbp
    // 0x67bfa61  push rsi
    // 0x67bfa62  sub rsp,0x58
    // 0x67bfa66  lea rbp,[rsp+0x50]
    // 0x67bfa6b  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x67bfa73  mov eax,[rbp+0x40]
    // 0x67bfa76  xorps xmm0,xmm0
    // 0x67bfa79  movups [rcx],xmm0                             ; W a0+0x0
    // 0x67bfa7c  mov [rcx+0x10],r8                             ; W a0+0x10
    // 0x67bfa80  movups [rcx+0x18],xmm0                        ; W a0+0x18
    // 0x67bfa84  movups [rcx+0x28],xmm0                        ; W a0+0x28
    // 0x67bfa88  movups [rcx+0x38],xmm0                        ; W a0+0x38
    // 0x67bfa8c  movups [rcx+0x48],xmm0                        ; W a0+0x48
    // 0x67bfa90  mov [rcx+0x58],r9w                            ; W a0+0x58
    // 0x67bfa95  mov qword ptr [rcx+0x60],0                    ; W a0+0x60
    // 0x67bfa9d  mov byte ptr [rcx+0x70],0                     ; W a0+0x70
    // 0x67bfaa1  movups [rcx+0x78],xmm0                        ; W a0+0x78
    // 0x67bfaa5  mov r9,[rdx+8]                                ; R a1+0x8
    // 0x67bfaa9  test r9,r9
    // 0x67bfaac  je short 0x67BFAB3                            ; -> loc_67bfab3
    // -> if src->f8 == 0 goto L_0x67bfab3
    // -> if src->f8 != 0 goto L_0x67bfaae
    L_0x67bfa60:;
    sub_67bfa60_rcx* dst = reinterpret_cast<sub_67bfa60_rcx*>(self);
    sub_67bfa60_rdx* src = reinterpret_cast<sub_67bfa60_rdx*>(source);

    [[maybe_unused]] std::uint64_t frame_marker = 0xFFFFFFFFFFFFFFFFui64;   // [rbp+0x0] = -2
    std::uint32_t eax_src;                                        // [rbp+0x40]: frame slot read, never written here

    dst->f0[0] = 0;
    dst->f0[1] = 0;
    dst->f10 = reinterpret_cast<std::uint64_t>(a2);
    dst->f18[0] = 0;
    dst->f18[1] = 0;
    dst->f28[0] = 0;
    dst->f28[1] = 0;
    dst->f38[0] = 0;
    dst->f38[1] = 0;
    dst->f48[0] = 0;
    dst->f48[1] = 0;
    dst->f58 = a3;
    dst->f60 = 0;
    dst->f70 = 0;
    dst->f78[0] = 0;
    dst->f78[1] = 0;
    dst->f90 = eax_src;

    sub_67bfa60_r9* r9obj = reinterpret_cast<sub_67bfa60_r9*>(src->f8);
    if (r9obj == nullptr) {
        goto L_0x67bfab3;
    }
    goto L_0x67bfaae;

    // 0x67bfaae..0x67bfab3: basic block 1
    // 0x67bfaae  lock inc dword ptr [r9+8]
    // -> if fallthrough goto L_0x67bfab3
    L_0x67bfaae:;
    _InterlockedIncrement(reinterpret_cast<volatile LONG*>(&r9obj->f8));
    goto L_0x67bfab3;

    // 0x67bfab3..0x67bfaf9: basic block 2
    // 0x67bfab3  lea r9,[rcx+0x78]
    // 0x67bfab7  mov [rbp-0x18],r9
    // 0x67bfabb  mov r9,[rdx]
    // 0x67bfabe  mov [rcx+0x78],r9
    // 0x67bfac2  mov [rbp-8],rdx
    // 0x67bfac6  mov rdx,[rdx+8]
    // 0x67bfaca  mov [rcx+0x80],rdx
    // 0x67bfad1  mov qword ptr [rcx+0x88],0
    // 0x67bfadc  mov [rcx+0x90],eax
    // 0x67bfae2  lea rdx,[rbp-0x28]
    // 0x67bfae6  mov [rbp-0x10],rcx
    // 0x67bfaea  call 0xA79330
    // 0x67bfaef  nop
    // 0x67bfaf0  mov rsi,[rbp-0x20]
    // 0x67bfaf4  test rsi,rsi
    // 0x67bfaf7  je short 0x67BFB24
    // -> if local_out1 == 0 goto L_0x67bfb24
    // -> if local_out1 != 0 goto L_0x67bfaf9
    L_0x67bfab3:;
    [[maybe_unused]] void* stack_slot_18 = &dst->f78[0];   // [rbp-0x18]: dead store of &dst->f78
    void* saved_source = source;                            // [rbp-8]
    void* src_f0 = reinterpret_cast<void*>(src->f0);
    dst->f78[0] = reinterpret_cast<std::uint64_t>(src_f0);
    void* src_f8 = reinterpret_cast<void*>(src->f8);
    dst->f78[1] = reinterpret_cast<std::uint64_t>(src_f8);
    dst->f88 = 0;
    dst->f90 = eax_src;
    void* local_out0 = nullptr;
    void* local_out1 = nullptr;
    uintptr_t ret_slot = reinterpret_cast<uintptr_t>(self); // [rbp-0x10] = rcx
    sub_a79330(self, &local_out0, a2);
    sub_67bfa60_rsi* rsi = reinterpret_cast<sub_67bfa60_rsi*>(local_out1);
    if (rsi == nullptr) {
        goto L_0x67bfb24;
    }
    goto L_0x67bfaf9;

    // 0x67bfaf9..0x67bfaff: basic block 3
    // 0x67bfaf9  lock dec dword ptr [rsi+8]
    // 0x67bfafd  jne short 0x67BFB24
    // -> if (Dec rsi->f8) != 0 goto L_0x67bfb24
    // -> if (Dec rsi->f8) == 0 goto L_0x67bfaff
    L_0x67bfaf9:;
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rsi->f8)) != 0) {
        goto L_0x67bfb24;
    }
    goto L_0x67bfaff;

    // 0x67bfaff..0x67bfb14: basic block 4
    // 0x67bfaff  mov rax,[rsi]
    // 0x67bfb02  mov rax,[rax]
    // 0x67bfb05  mov rcx,rsi
    // 0x67bfb08  call qword ptr [0xF99FFA0]   ; sub_eea6040
    // 0x67bfb0e  lock dec dword ptr [rsi+0xC]
    // 0x67bfb12  jne short 0x67BFB24
    // -> if (Dec rsi->fc) != 0 goto L_0x67bfb24
    // -> if (Dec rsi->fc) == 0 goto L_0x67bfb14
    L_0x67bfaff:; {
        sub_67bfa60_rax* vt = reinterpret_cast<sub_67bfa60_rax*>(rsi->f0);
        (void)vt->f0;         // vtable slot 0 read
        reinterpret_cast<uintptr_t (*)(void*)>(vt->f0)(rsi);   // call qword ptr [0xF99FFA0] via RAX
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rsi->fc)) != 0) {
            goto L_0x67bfb24;
        }
    }
    goto L_0x67bfb14;

    // 0x67bfb14..0x67bfb24: basic block 5
    // 0x67bfb14  mov rax,[rsi]
    // 0x67bfb17  mov rax,[rax+8]
    // 0x67bfb1b  mov rcx,rsi
    // 0x67bfb1e  call qword ptr [0xF99FFA0]   ; sub_eea6040
    // -> if fallthrough goto L_0x67bfb24
    L_0x67bfb14:; {
        sub_67bfa60_rax* vt = reinterpret_cast<sub_67bfa60_rax*>(rsi->f0);
        (void)vt->f8;         // vtable slot 8 read
        reinterpret_cast<uintptr_t (*)(void*)>(vt->f8)(rsi);   // call qword ptr [0xF99FFA0] via RAX
    }
    goto L_0x67bfb24;

    // 0x67bfb24..0x67bfb31: basic block 6
    // 0x67bfb24  mov rax,[rbp-8]
    // 0x67bfb28  mov rsi,[rax+8]
    // 0x67bfb2c  test rsi,rsi
    // 0x67bfb2f  je short 0x67BFB5C
    // -> if saved_source->f8 == 0 goto L_0x67bfb5c
    // -> if saved_source->f8 != 0 goto L_0x67bfb31
    L_0x67bfb24:;
    sub_67bfa60_rsi* rsi2 = reinterpret_cast<sub_67bfa60_rsi*>(reinterpret_cast<sub_67bfa60_rdx*>(saved_source)->f8);
    if (rsi2 == nullptr) {
        goto L_0x67bfb5c;
    }
    goto L_0x67bfb31;

    // 0x67bfb31..0x67bfb37: basic block 7
    // 0x67bfb31  lock dec dword ptr [rsi+8]
    // 0x67bfb35  jne short 0x67BFB5C
    // -> if (Dec rsi2->f8) != 0 goto L_0x67bfb5c
    // -> if (Dec rsi2->f8) == 0 goto L_0x67bfb37
    L_0x67bfb31:;
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rsi2->f8)) != 0) {
        goto L_0x67bfb5c;
    }
    goto L_0x67bfb37;

    // 0x67bfb37..0x67bfb4c: basic block 8
    // 0x67bfb37  mov rax,[rsi]
    // 0x67bfb3a  mov rax,[rax]
    // 0x67bfb3d  mov rcx,rsi
    // 0x67bfb40  call qword ptr [0xF99FFA0]   ; sub_eea6040
    // 0x67bfb46  lock dec dword ptr [rsi+0xC]
    // 0x67bfb4a  jne short 0x67BFB5C
    // -> if (Dec rsi2->fc) != 0 goto L_0x67bfb5c
    // -> if (Dec rsi2->fc) == 0 goto L_0x67bfb4c
    L_0x67bfb37:; {
        sub_67bfa60_rax* vt = reinterpret_cast<sub_67bfa60_rax*>(rsi2->f0);
        (void)vt->f0;         // vtable slot 0 read
        reinterpret_cast<uintptr_t (*)(void*)>(vt->f0)(rsi2);   // call qword ptr [0xF99FFA0] via RAX
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rsi2->fc)) != 0) {
            goto L_0x67bfb5c;
        }
    }
    goto L_0x67bfb4c;

    // 0x67bfb4c..0x67bfb5c: basic block 9
    // 0x67bfb4c  mov rax,[rsi]
    // 0x67bfb4f  mov rax,[rax+8]
    // 0x67bfb53  mov rcx,rsi
    // 0x67bfb56  call qword ptr [0xF99FFA0]   ; sub_eea6040
    // -> if fallthrough goto L_0x67bfb5c
    L_0x67bfb4c:; {
        sub_67bfa60_rax* vt = reinterpret_cast<sub_67bfa60_rax*>(rsi2->f0);
        (void)vt->f8;         // vtable slot 8 read
        reinterpret_cast<uintptr_t (*)(void*)>(vt->f8)(rsi2);   // call qword ptr [0xF99FFA0] via RAX
    }
    goto L_0x67bfb5c;

    // 0x67bfb5c..0x67bfb67: basic block 10
    // 0x67bfb5c  mov rax,[rbp-0x10]
    // 0x67bfb60  add rsp,0x58
    // 0x67bfb64  pop rsi
    // 0x67bfb65  pop rbp
    // 0x67bfb66  ret
    // -> (fall-through / ret / end)
    L_0x67bfb5c:;
    return ret_slot;
}

} // namespace native::helpers
