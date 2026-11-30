// LIFT 0x66e7170 size 0x340 1.26.62.01 sub_66e7170
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e7170.h"
#include "client/features/render/native/helpers/sub_673cc80.h"
#include "client/features/render/native/helpers/sub_67d1120.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_66e7170, "sub_66e7170", 0x66e7170, sub_66e7170, nullptr);

// Verbatim call instructions from the disassembly of [0x66e7170, 0x66e74b0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66e71f0  call 0x673CC80
0x66e7207  call 0x67D1120
0x66e7345  call qword ptr [0xF99FFA0]
0x66e735b  call qword ptr [0xF99FFA0]
0x66e737d  call qword ptr [0xF99FFA0]
0x66e7393  call qword ptr [0xF99FFA0]
0x66e73b5  call qword ptr [0xF99FFA0]
0x66e73cb  call qword ptr [0xF99FFA0]
0x66e73ed  call qword ptr [0xF99FFA0]
0x66e7403  call qword ptr [0xF99FFA0]
0x66e7422  call qword ptr [0xF99FFA0]
0x66e7438  call qword ptr [0xF99FFA0]
0x66e7457  call qword ptr [0xF99FFA0]
0x66e746d  call qword ptr [0xF99FFA0]
0x66e74aa  call 0xE951550
#endif

// Virtual destructor thunk signature used by the control-block release path.
using sub_66e7170_vtfn = void(__fastcall*)(void*);

// Layout assertions for the fields this function reads and writes.
static_assert(offsetof(sub_66e7170_self, obj0) == 0x68, "self+0x68 obj0");
static_assert(offsetof(sub_66e7170_self, cb3) == 0xb8, "self+0xb8 cb3");
static_assert(offsetof(sub_66e7170_self, flag) == 0xc8, "self+0xc8 flag");
static_assert(offsetof(sub_66e7170_cb, strong) == 0x8, "cb+0x8 strong");
static_assert(offsetof(sub_66e7170_cb, weak) == 0xc, "cb+0xc weak");

std::uintptr_t sub_66e7170(void* a0, const sub_673cc80_rdx* a1, std::uint8_t* a2, std::uint64_t* a3,
                           void* s5, void* s6, void* s7, void* s8, void* a9, std::uint16_t* a10) {
    (void)s5; (void)s6; (void)s7; (void)s8;

    // 0x66e7170..0x66e71f5: prologue, argument marshal, stack cookie, build temporary.
    // 0x66e7170  push rsi; 0x66e7171  push rdi; 0x66e7172  sub rsp,0xF8
    // 0x66e7179  movaps [rsp+0xE0],xmm6
    // 0x66e7181  mov rsi,rcx
    // 0x66e7184  mov rax,[rsp+0x130]            ; a9
    // 0x66e718c  mov rcx,[rsp+0x138]            ; a10
    // 0x66e7194  mov r10,[0x1230A0C0]           ; security cookie
    // 0x66e719b  xor r10,rsp
    // 0x66e719e  mov [rsp+0xD8],r10
    // 0x66e71a6  movzx r8d,byte ptr [r8]        ; *a2
    // 0x66e71aa  mov r9,[r9]                   ; *a3
    // 0x66e71ad  movzx ecx,word ptr [rcx]       ; *a10
    // 0x66e71b0..0x66e71e3  zero locals, set 0xFFFFFF00 stack args
    // 0x66e71eb  lea rcx,[rsp+0x78]             ; &tmp
    // 0x66e71f0  call 0x673CC80
    volatile std::uint8_t frame_anchor = 0;
    const std::uintptr_t frame = reinterpret_cast<std::uintptr_t>(&frame_anchor);
    const std::uint64_t saved_cookie = static_cast<std::uint64_t>(native::gameData<std::uint64_t>(0x1230A0C0)) ^ frame;

    sub_673cc80_rcx tmp;
    sub_66e7170_pair16 local50 = {nullptr, nullptr};
    sub_66e7170_pair16 local60 = {nullptr, nullptr};

    sub_673cc80(&tmp, a1, *a2, *a3,
                a9, *a10,
                reinterpret_cast<void*>(&local60), reinterpret_cast<void*>(&local50),
                0xFFFFFF00u, 0xFFFFFF00u);

    sub_66e7170_self* self = reinterpret_cast<sub_66e7170_self*>(a0);

    // 0x66e71f5..0x66e7222: if already populated, copy-assign over the embedded state.
    // 0x66e71f5  lea rcx,[rsi+0x68]
    // 0x66e71f9  cmp byte ptr [rsi+0xC8],1
    // 0x66e7200  jne 0x66E7222
    // 0x66e7202  lea rdx,[rsp+0x78]
    // 0x66e7207  call 0x67D1120
    // 0x66e720c  mov rdi,[rsp+0xC8]
    // 0x66e7214  test rdi,rdi
    // 0x66e7217  jne 0x66E7336
    // 0x66e721d  jmp 0x66E7361
    if (self->flag == 1) {
        sub_67d1120(reinterpret_cast<void*>(&self->obj0), reinterpret_cast<void*>(&tmp));
    } else {
        // 0x66e7222..0x66e7336: inline copy of tmp into self+0x68 with refcount bumps.
        // 0x66e7222  movups [rcx],xmm6            ; zero self+0x68..0x77
        // 0x66e7225  mov rax,[rsp+0x80]           ; tmp.cb0
        // 0x66e722d  test rax,rax
        // 0x66e7230  je 0x66E7240
        // 0x66e7232  lock inc dword ptr [rax+8]
        // 0x66e7236  mov rax,[rsp+0x80]
        // 0x66e723e  jmp 0x66E7242
        // 0x66e7240  xor eax,eax
        self->obj0 = tmp.field_0;
        self->cb0 = tmp.field_8;
        if (tmp.field_8) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_66e7170_cb*>(tmp.field_8)->strong));
        }

        // 0x66e7242..0x66e72a7: payload, flags, slot 1.
        // 0x66e7242  mov rcx,[rsp+0x78]
        // 0x66e7247  mov [rsi+0x68],rcx
        // 0x66e724b  mov [rsi+0x70],rax
        // 0x66e724f  movups xmm0,[rsp+0x88]
        // 0x66e7257  movups [rsi+0x78],xmm0
        // 0x66e725b  movzx eax,word ptr [rsp+0x98]
        // 0x66e7263  mov [rsi+0x88],ax
        // 0x66e726a  xorps xmm0,xmm0
        // 0x66e726d  movups [rsi+0x90],xmm0
        // 0x66e7274  mov rax,[rsp+0xA8]           ; tmp.cb1
        // 0x66e727c  test rax,rax
        // 0x66e727f  je 0x66E728F
        // 0x66e7281  lock inc dword ptr [rax+8]
        // 0x66e7285  mov rax,[rsp+0xA8]
        // 0x66e728d  jmp 0x66E7291
        // 0x66e728f  xor eax,eax
        std::memcpy(self->data0, &tmp.field_10, sizeof(std::uint64_t) * 2);
        self->flags0 = tmp.field_20;
        self->obj1 = tmp.field_28;
        self->cb1 = tmp.field_30;
        if (tmp.field_30) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_66e7170_cb*>(tmp.field_30)->strong));
        }

        // 0x66e7291..0x66e72e1: slot 2.
        // 0x66e7291  mov rcx,[rsp+0xA0]
        // 0x66e7299  mov [rsi+0x90],rcx
        // 0x66e72a0  mov [rsi+0x98],rax
        // 0x66e72a7  movups [rsi+0xA0],xmm0
        // 0x66e72ae  mov rax,[rsp+0xB8]           ; tmp.cb2
        // 0x66e72b6  test rax,rax
        // 0x66e72b9  je 0x66E72C9
        // 0x66e72bb  lock inc dword ptr [rax+8]
        // 0x66e72bf  mov rax,[rsp+0xB8]
        // 0x66e72c7  jmp 0x66E72CB
        // 0x66e72c9  xor eax,eax
        self->obj2 = tmp.field_38;
        self->cb2 = tmp.field_40;
        if (tmp.field_40) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_66e7170_cb*>(tmp.field_40)->strong));
        }

        // 0x66e72cb..0x66e7336: slot 3, trailing payload, set flag.
        // 0x66e72cb  mov rcx,[rsp+0xB0]
        // 0x66e72d3  mov [rsi+0xA0],rcx
        // 0x66e72da  mov [rsi+0xA8],rax
        // 0x66e72e1  movups [rsi+0xB0],xmm0
        // 0x66e72e8  mov rax,[rsp+0xC8]           ; tmp.cb3
        // 0x66e72f0  test rax,rax
        // 0x66e72f3  je 0x66E7303
        // 0x66e72f5  lock inc dword ptr [rax+8]
        // 0x66e72f9  mov rdi,[rsp+0xC8]
        // 0x66e7301  jmp 0x66E7305
        // 0x66e7303  xor edi,edi
        self->obj3 = tmp.field_48;
        self->cb3 = tmp.field_50;
        if (tmp.field_50) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_66e7170_cb*>(tmp.field_50)->strong));
        }
        std::memcpy(&self->data1, &tmp.field_58, sizeof(std::uint64_t));
        // 0x66e7305  mov rax,[rsp+0xC0]
        // 0x66e730d  mov [rsi+0xB0],rax
        // 0x66e7314  mov [rsi+0xB8],rdi
        // 0x66e731b  mov rax,[rsp+0xD0]
        // 0x66e7323  mov [rsi+0xC0],rax
        // 0x66e732a  mov byte ptr [rsi+0xC8],1
        self->flag = 1;
    }

    // 0x66e7336..0x66e7473: release the temporary's reference-counted members.
    // Each site: test ptr; lock dec [+8]; if zero -> vtable[0] destroy; lock dec [+0xC];
    // if zero -> vtable[1] destroy.
    // 0x66e7336..0x66e7361  release tmp.cb3 (rdi)
    {
        sub_66e7170_cb* p = reinterpret_cast<sub_66e7170_cb*>(tmp.field_50);
        if (p) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&p->strong)) == 0) {
                auto vt = *reinterpret_cast<void***>(p);
                reinterpret_cast<sub_66e7170_vtfn>(vt[0])(p);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&p->weak)) == 0) {
                    auto vt2 = *reinterpret_cast<void***>(p);
                    reinterpret_cast<sub_66e7170_vtfn>(vt2[1])(p);
                }
            }
        }
    }
    // 0x66e7361..0x66e7399  release tmp.cb2
    {
        sub_66e7170_cb* p = reinterpret_cast<sub_66e7170_cb*>(tmp.field_40);
        if (p) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&p->strong)) == 0) {
                auto vt = *reinterpret_cast<void***>(p);
                reinterpret_cast<sub_66e7170_vtfn>(vt[0])(p);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&p->weak)) == 0) {
                    auto vt2 = *reinterpret_cast<void***>(p);
                    reinterpret_cast<sub_66e7170_vtfn>(vt2[1])(p);
                }
            }
        }
    }
    // 0x66e7399..0x66e73d1  release tmp.cb1
    {
        sub_66e7170_cb* p = reinterpret_cast<sub_66e7170_cb*>(tmp.field_30);
        if (p) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&p->strong)) == 0) {
                auto vt = *reinterpret_cast<void***>(p);
                reinterpret_cast<sub_66e7170_vtfn>(vt[0])(p);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&p->weak)) == 0) {
                    auto vt2 = *reinterpret_cast<void***>(p);
                    reinterpret_cast<sub_66e7170_vtfn>(vt2[1])(p);
                }
            }
        }
    }
    // 0x66e73d1..0x66e7409  release tmp.cb0
    {
        sub_66e7170_cb* p = reinterpret_cast<sub_66e7170_cb*>(tmp.field_8);
        if (p) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&p->strong)) == 0) {
                auto vt = *reinterpret_cast<void***>(p);
                reinterpret_cast<sub_66e7170_vtfn>(vt[0])(p);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&p->weak)) == 0) {
                    auto vt2 = *reinterpret_cast<void***>(p);
                    reinterpret_cast<sub_66e7170_vtfn>(vt2[1])(p);
                }
            }
        }
    }
    // 0x66e7409..0x66e743e  release local50.cb
    {
        sub_66e7170_cb* p = reinterpret_cast<sub_66e7170_cb*>(local50.cb);
        if (p) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&p->strong)) == 0) {
                auto vt = *reinterpret_cast<void***>(p);
                reinterpret_cast<sub_66e7170_vtfn>(vt[0])(p);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&p->weak)) == 0) {
                    auto vt2 = *reinterpret_cast<void***>(p);
                    reinterpret_cast<sub_66e7170_vtfn>(vt2[1])(p);
                }
            }
        }
    }
    // 0x66e743e..0x66e7473  release local60.cb
    {
        sub_66e7170_cb* p = reinterpret_cast<sub_66e7170_cb*>(local60.cb);
        if (p) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&p->strong)) == 0) {
                auto vt = *reinterpret_cast<void***>(p);
                reinterpret_cast<sub_66e7170_vtfn>(vt[0])(p);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&p->weak)) == 0) {
                    auto vt2 = *reinterpret_cast<void***>(p);
                    reinterpret_cast<sub_66e7170_vtfn>(vt2[1])(p);
                }
            }
        }
    }

    // 0x66e7473..0x66e749e: stack cookie check and return self.
    // 0x66e7473  mov rax,[rsp+0xD8]
    // 0x66e747b  xor rax,rsp
    // 0x66e747e  mov rcx,[0x1230A0C0]
    // 0x66e7485  cmp rcx,rax
    // 0x66e7488  jne 0x66E749F
    // 0x66e748a  mov rax,rsi
    // 0x66e748d  movaps xmm6,[rsp+0xE0]
    // 0x66e7495  add rsp,0xF8
    // 0x66e749c  pop rdi
    // 0x66e749d  pop rsi
    // 0x66e749e  ret
    if ((static_cast<std::uint64_t>(native::gameData<std::uint64_t>(0x1230A0C0)) ^ frame) != saved_cookie) {
        // 0x66e749f..0x66e74af: __security_check_cookie failure path (does not return).
        // 0x66e749f  mov rcx,[rsp+0xD8]
        // 0x66e74a7  xor rcx,rsp
        // 0x66e74aa  call 0xE951550
        // 0x66e74af  int3
        native::Boundary<void, std::uintptr_t> sub_e951550("sub_e951550");
        sub_e951550(saved_cookie);
    }

    return reinterpret_cast<std::uintptr_t>(a0);
}

} // namespace native::helpers