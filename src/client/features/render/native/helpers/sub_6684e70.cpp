// LIFT 0x6684e70 size 0x333 1.26.62.01 sub_6684e70
#include <cstring>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6684e70.h"
#include "client/features/render/native/helpers/sub_336380.h"
#include "client/features/render/native/helpers/sub_eec59e0.h"


namespace native::helpers {

static_assert(offsetof(sub_6684e70_rbp, f50) == 0x50, "sub_6684e70: layout assertion for rbp+0x50");

LIFT_FN(sub_6684e70, "sub_6684e70", 0x6684e70, sub_6684e70, nullptr);

// Verbatim call instructions from the disassembly of [0x6684e70, 0x66851a3) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6684eb5  call qword ptr [0xF99FFA0]
0x6684ef1  call qword ptr [0xF99FFA0]
0x6684fc2  call 0x336380
0x6684fec  call qword ptr [0xF99FFA0]
0x6685013  call qword ptr [0xF99FFA0]
0x668503e  call qword ptr [0xF99FFA0]
0x66850f6  call 0x336380
0x668511d  call qword ptr [0xF99FFA0]
0x668513e  call qword ptr [0xF99FFA0]
0x6685168  call qword ptr [0xF99FFA0]
0x6685184  call qword ptr [0xF99FFA0]
0x6685196  call 0xEEC59E0
0x668519c  call 0xEEC59E0
#endif

// Guarded indirect virtual call through data slot 0xF99FFA0 (CFG thunk sub_eea6040).
// The original emits `mov rax,<target>; call qword ptr [0xF99FFA0];` where the slot holds
// sub_eea6040 (`jmp rax`). The lift must put `target` in RAX then indirect-call through RAX:
// `mov rax,target; call rax`. Calling through a reinterpret_cast function pointer would not
// materialize RAX == target, so the gate's RAX-equivalence check sees call target 0x0.
static inline uintptr_t guard_indirect(void* rcx, void* rdx, void* target) {
    using Fn = uintptr_t(*)(void*, void*);
    void* rax = target;              // mov rax, target
    return reinterpret_cast<Fn>(rax)(rcx, rdx);   // call rax
}

// "divide a signed int64 by 2 with rounding toward +inf, cast to float, double it":
// for v >= 0 -> (float)v; for v < 0 -> (float)(v/2 + (v&1)) * 2.
static inline float halfUpDouble(std::int64_t v) {
    if (v < 0) {
        std::int64_t half = v >> 1;           // arithmetic shift (rounds toward -inf)
        std::uint64_t odd = static_cast<std::uint64_t>(static_cast<unsigned __int64>(v)) & 1u;
        std::int64_t r = half + static_cast<std::int64_t>(odd);
        return static_cast<float>(r) * 2.0f;
    }
    return static_cast<float>(v);
}

uintptr_t sub_6684e70(void* self, void* a1) {
    // All locals declared up front so gotos between basic blocks never skip an
    // initialization.
    sub_6684e70_rbp state;
    std::memset(&state, 0, sizeof(state));
    std::uint8_t buf[0x64];                   // output buffer at rbp-0x50 for sub_336380
    std::memset(buf, 0, sizeof(buf));
    sub_6684e70_rdx* a1_obj = nullptr;
    void* rcx_obj = nullptr;
    void* rdi = nullptr;
    uintptr_t rax = 0;
    sub_6684e70_rdi* rdi_obj = nullptr;
    sub_6684e70_rcx* rsi_obj = nullptr;
    sub_6684e70_rax* rax_obj = nullptr;
    uintptr_t rcx2 = 0;
    sub_6684e70_r8* r8_obj = nullptr;
    uintptr_t rax2 = 0;
    sub_6684e70_rdi* rdi_obj2 = nullptr;
    sub_6684e70_rcx* rsi_obj2 = nullptr;
    std::int64_t r9 = 0;
    std::int64_t rax3 = 0;
    float xmm0 = 0.0f;
    float xmm1 = 0.0f;
    void* rcx5b = nullptr;
    double xmm0d = 0.0;
    sub_6684e70_rsp rsp_state;
    sub_6684e70_rax* rax_obj2 = nullptr;
    uintptr_t rax4 = 0;
    void* rcx6 = nullptr;
    uint8_t dl = 0;
    sub_6684e70_rax* rax_obj3 = nullptr;
    uintptr_t rax5 = 0;
    sub_6684e70_rdi* rdi_obj3 = nullptr;
    void* rdi2 = nullptr;
    void* rcx7 = nullptr;
    sub_6684e70_rax* rax_obj4 = nullptr;
    uintptr_t rax6 = 0;
    sub_6684e70_rdi* rdi_obj4 = nullptr;
    std::int64_t r9b = 0;
    std::int64_t rax7 = 0;
    void* rcx10 = nullptr;
    double xmm0d2 = 0.0;
    sub_6684e70_rsp rsp_state2;
    void* rcx11 = nullptr;
    sub_6684e70_rax* rax_obj5 = nullptr;
    uintptr_t rax8 = 0;
    uint8_t dl2 = 0;
    sub_6684e70_rax* rax_obj6 = nullptr;
    uintptr_t rax9 = 0;
    void* rcx12 = nullptr;
    sub_6684e70_rdx* rsi_obj4 = nullptr;
    uint8_t dl3 = 0;
    sub_6684e70_rax* rax_obj7 = nullptr;
    uintptr_t rax10 = 0;
    void* rcx13 = nullptr;
    uint8_t dl4 = 0;
    sub_6684e70_rax* rax_obj8 = nullptr;
    uintptr_t rax11 = 0;

    // 0x6684e70..0x6684eab: basic block 0
    // 0x6684e70  push rbp
    // 0x6684e71  push rsi
    // 0x6684e72  push rdi
    // 0x6684e73  sub rsp,0x170
    // 0x6684e7a  lea rbp,[rsp+0x80]
    // 0x6684e82  mov qword ptr [rbp+0xE8],0xFFFFFFFFFFFFFFFE
    // 0x6684e8d  mov rsi,rcx
    // 0x6684e90  mov qword ptr [rbp+0x90],0
    // 0x6684e9b  mov [rbp+0xE0],rdx
    // 0x6684ea2  mov rcx,[rdx+0x38]
    // 0x6684ea6  test rcx,rcx
    // 0x6684ea9  je short 0x6684F01
    // -> if *(a1+0x38) == 0 goto L_0x6684f01
    // -> if *(a1+0x38) != 0 goto L_0x6684eab
    L_0x6684e70:;
    state.fe8 = 0xFFFFFFFFFFFFFFFEui64;
    state.f90 = nullptr;
    state.fe0 = a1;
    a1_obj = reinterpret_cast<sub_6684e70_rdx*>(a1);
    rcx_obj = reinterpret_cast<void*>(a1_obj->f38);
    if (rcx_obj == nullptr) {
        goto L_0x6684f01;
    }
    goto L_0x6684eab;

    // 0x6684eab..0x6684ede: basic block 1
    // 0x6684eab  mov rax,[rcx]           ; rax = vtable pointer
    // 0x6684eae  mov rax,[rax]           ; rax = vtable->slot0  (target)
    // 0x6684eb1  lea rdx,[rbp+0x58]
    // 0x6684eb5  call qword ptr [0xF99FFA0]   ; target = rax (sub_eea6040: jmp rax)
    // 0x6684ebb  nop
    // 0x6684ebc  mov [rbp+0x90],rax
    // 0x6684ec3  mov rdi,[rsi+0x20]
    // 0x6684ec7  mov rsi,[rdi+0x348]
    // 0x6684ece  mov qword ptr [rbp+0xD0],0
    // 0x6684ed9  test rax,rax
    // 0x6684edc  je short 0x6684F17
    // -> if ret@6684eb5 == 0 goto L_0x6684f17
    // -> if ret@6684eb5 != 0 goto L_0x6684ede
    L_0x6684eab:;
    rax_obj = reinterpret_cast<sub_6684e70_rax*>(rcx_obj);
    rax = reinterpret_cast<uintptr_t>(rax_obj->f0);     // rax = vtable pointer
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_6684e70_rax*>(reinterpret_cast<void*>(rax))->f0); // rax = vtable->slot0 = target
    state.f90 = reinterpret_cast<void*>(rax);
    // mov rdi,[rsi+0x20]  ; rdi = *(self+0x20)  (dereference the pointer stored at self+0x20)
    rdi = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x20);
    rdi_obj = reinterpret_cast<sub_6684e70_rdi*>(rdi);
    rsi_obj = reinterpret_cast<sub_6684e70_rcx*>(reinterpret_cast<void*>(rdi_obj->f348));
    state.fd0 = nullptr;
    rax = guard_indirect(rcx_obj, reinterpret_cast<void*>(&state.f58), reinterpret_cast<void*>(rax));
    if (rax == 0) {
        goto L_0x6684f17;
    }
    goto L_0x6684ede;

    // 0x6684ede..0x6684f01: basic block 2
    // 0x6684ede  mov rcx,[rax]
    // 0x6684ee1  mov r8,[rcx]
    // 0x6684ee4  lea rdx,[rbp+0x98]
    // 0x6684eeb  mov rcx,rax
    // 0x6684eee  mov rax,r8
    // 0x6684ef1  call qword ptr [0xF99FFA0]   ; rax = target (sub_eea6040: jmp rax)
    // 0x6684ef7  nop
    // 0x6684ef8  mov [rbp+0xD0],rax
    // 0x6684eff  jmp short 0x6684F17
    // -> if jmp goto L_0x6684f17
    L_0x6684ede:;
    rax_obj = reinterpret_cast<sub_6684e70_rax*>(reinterpret_cast<void*>(rax));
    rcx2 = reinterpret_cast<uintptr_t>(rax_obj->f0);
    r8_obj = reinterpret_cast<sub_6684e70_r8*>(reinterpret_cast<void*>(rcx2));
    rax2 = r8_obj->f0;
    state.fd0 = reinterpret_cast<void*>(guard_indirect(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&state.f98), reinterpret_cast<void*>(rax2)));
    goto L_0x6684f17;

    // 0x6684f01..0x6684f17: basic block 3
    // 0x6684f01  mov rdi,[rsi+0x20]
    // 0x6684f05  mov rsi,[rdi+0x348]
    // 0x6684f0c  mov qword ptr [rbp+0xD0],0
    // -> if fallthrough goto L_0x6684f17
    L_0x6684f01:;
    rdi = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x20);
    rdi_obj2 = reinterpret_cast<sub_6684e70_rdi*>(rdi);
    rsi_obj2 = reinterpret_cast<sub_6684e70_rcx*>(reinterpret_cast<void*>(rdi_obj2->f348));
    state.fd0 = nullptr;
    goto L_0x6684f17;

    // 0x6684f17..0x6684f49: basic block 4
    // 0x6684f17  xorps xmm0,xmm0 ... zero frame
    // 0x6684f32  mov dword ptr [rbp+0x10],0
    // 0x6684f39  mov r9,[rsi+0x78]
    // 0x6684f3d  mov rax,[rsi+0x80]
    // 0x6684f44  test r9,r9
    // 0x6684f47  js short 0x6684F6F
    // -> if r9 < 0 goto L_0x6684f6f
    // -> if r9 >= 0 goto L_0x6684f49
    L_0x6684f17:;
    state.f0 = 0;
    state.f10 = 0;
    sub_6684e70_rcx* rsi = (rcx_obj != nullptr) ? rsi_obj : rsi_obj2;
    r9 = rsi->f78;
    rax3 = rsi->f80;
    if (r9 < 0) {
        goto L_0x6684f6f;
    }
    goto L_0x6684f49;

    // 0x6684f49..0x6684f56: basic block 5
    // 0x6684f49  xorps xmm0,xmm0
    // 0x6684f4c  cvtsi2ss xmm0,r9
    // 0x6684f51  test rax,rax
    // 0x6684f54  jns short 0x6684F8F
    // -> if rax >= 0 goto L_0x6684f8f
    // -> if rax < 0 goto L_0x6684f56
    L_0x6684f49:;
    xmm0 = static_cast<float>(r9);
    if (rax3 >= 0) {
        goto L_0x6684f8f;
    }
    goto L_0x6684f56;

    // 0x6684f56..0x6684f6f: basic block 6
    // 0x6684f56  mov rcx,rax
    // 0x6684f59  shr rcx,1
    // 0x6684f5c  mov edx,eax
    // 0x6684f5e  and edx,1
    // 0x6684f61  or rdx,rcx
    // 0x6684f64  cvtsi2ss xmm1,rdx
    // 0x6684f69  addss xmm1,xmm1
    // 0x6684f6d  jmp short 0x6684F94
    // -> if jmp goto L_0x6684f94
    L_0x6684f56:;
    xmm1 = halfUpDouble(rax3);
    goto L_0x6684f94;

    // 0x6684f6f..0x6684f8f: basic block 7
    // 0x6684f6f  mov rcx,r9
    // 0x6684f72  shr rcx,1
    // 0x6684f75  mov edx,r9d
    // 0x6684f78  and edx,1
    // 0x6684f7b  or rdx,rcx
    // 0x6684f7e  xorps xmm0,xmm0
    // 0x6684f81  cvtsi2ss xmm0,rdx
    // 0x6684f86  addss xmm0,xmm0
    // 0x6684f8a  test rax,rax
    // 0x6684f8d  js short 0x6684F56
    // -> if rax < 0 goto L_0x6684f56
    // -> if rax >= 0 goto L_0x6684f8f
    L_0x6684f6f:;
    xmm0 = halfUpDouble(r9);
    if (rax3 < 0) {
        goto L_0x6684f56;
    }
    goto L_0x6684f8f;

    // 0x6684f8f..0x6684f94: basic block 8
    // 0x6684f8f  cvtsi2ss xmm1,rax
    // -> if fallthrough goto L_0x6684f94
    L_0x6684f8f:;
    xmm1 = static_cast<float>(rax3);
    goto L_0x6684f94;

    // 0x6684f94..0x6684fde: basic block 9
    // 0x6684f94  divss xmm0,xmm1
    // 0x6684f98  mulss xmm0,[0xEFC6CF8]
    // 0x6684fa0  cvtss2sd xmm0,xmm0
    // 0x6684fa4  mov [rsp+0x20],rax     ; dead low dword store
    // 0x6684fa9  movsd [rsp+0x28],xmm0
    // 0x6684faf  lea r8,[0xF5BB4C8]     ; "Bytes in Use: %zu Total Bytes Allocated: %zu Occupancy: %f"
    // 0x6684fb6  lea rsi,[rbp-0x50]
    // 0x6684fba  mov edx,0x64
    // 0x6684fbf  mov rcx,rsi            ; a1 = &buf (rbp-0x50)
    // 0x6684fc2  call 0x336380          ; sub_336380(&buf, 0x64, str, r9)
    // 0x6684fc7  mov [rbp+0xD8],rsi     ; fd8 = &buf (8-byte store)
    // 0x6684fce  mov rcx,[rbp+0xD0]
    // 0x6684fd5  test rcx,rcx
    // 0x6684fd8  je 0x6685196
    // -> if rcx == 0 goto L_0x6685196
    // -> if rcx != 0 goto L_0x6684fde
    L_0x6684f94:;
    xmm0 = xmm0 / xmm1;
    xmm0 = xmm0 * *reinterpret_cast<const float*>(native::imageBase() + 0xEFC6CF8);
    xmm0d = static_cast<double>(xmm0);
    rsp_state.f20 = 0;
    rsp_state.f28 = xmm0d;
    native::sub_336380(reinterpret_cast<void*>(buf), reinterpret_cast<void*>(0x64ui64),
                       reinterpret_cast<void*>(native::imageBase() + 0xF5BB4C8),
                       reinterpret_cast<void*>(static_cast<std::uintptr_t>(r9)));
    state.fd8 = reinterpret_cast<uintptr_t>(buf);
    rcx5b = state.fd0;
    if (rcx5b == nullptr) {
        goto L_0x6685196;
    }
    goto L_0x6684fde;

    // 0x6684fde..0x6684fff: basic block 10
    // 0x6684fde  mov rax,[rcx]
    // 0x6684fe1  mov rax,[rax+0x10]
    // 0x6684fe5  lea rdx,[rbp+0xD8]      ; rdx = &fd8
    // 0x6684fec  call qword ptr [0xF99FFA0]   ; guard_indirect(rcx5b, &fd8, rax_obj->f10)
    // 0x6684ff2  nop
    // 0x6684ff3  mov rcx,[rbp+0xD0]
    // 0x6684ffa  test rcx,rcx
    // 0x6684ffd  je short 0x6685019
    // -> if rcx == 0 goto L_0x6685019
    // -> if rcx != 0 goto L_0x6684fff
    L_0x6684fde:;
    rax_obj2 = reinterpret_cast<sub_6684e70_rax*>(rcx5b);
    rax4 = rax_obj2->f10;
    (void)guard_indirect(rcx5b, reinterpret_cast<void*>(&state.fd8), reinterpret_cast<void*>(rax4));
    rcx6 = state.fd0;
    if (rcx6 == nullptr) {
        goto L_0x6685019;
    }
    goto L_0x6684fff;

    // 0x6684fff..0x6685019: basic block 11
    // 0x6684fff  lea rax,[rbp+0x98]
    // 0x6685006  cmp rcx,rax
    // 0x6685009  setne dl
    // 0x668500c  mov rax,[rcx]
    // 0x668500f  mov rax,[rax+0x20]
    // 0x6685013  call qword ptr [0xF99FFA0]   ; guard_indirect(rcx6, dl, rax_obj->f20)
    // -> if fallthrough goto L_0x6685019
    L_0x6684fff:;
    dl = (rcx6 != reinterpret_cast<void*>(&state.f98)) ? 1 : 0;
    rax_obj3 = reinterpret_cast<sub_6684e70_rax*>(rcx6);
    rax5 = rax_obj3->f20;
    (void)guard_indirect(rcx6, reinterpret_cast<void*>(static_cast<std::uintptr_t>(dl)), reinterpret_cast<void*>(rax5));
    goto L_0x6685019;

    // 0x6685019..0x6685034: basic block 12
    // 0x6685019  mov rdi,[rdi+0x350]   ; rdi = *(self+0x20); read *(rdi+0x350)
    // 0x6685020  mov qword ptr [rbp+0x50],0
    // 0x6685028  mov rcx,[rbp+0x90]
    // 0x668502f  test rcx,rcx
    // 0x6685032  je short 0x6685049
    // -> if rcx == 0 goto L_0x6685049
    // -> if rcx != 0 goto L_0x6685034
    L_0x6685019:;
    rdi = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x20);
    rdi_obj3 = reinterpret_cast<sub_6684e70_rdi*>(rdi);
    rdi2 = reinterpret_cast<void*>(rdi_obj3->f350);
    state.f50 = nullptr;
    rcx7 = state.f90;
    if (rcx7 == nullptr) {
        goto L_0x6685049;
    }
    goto L_0x6685034;

    // 0x6685034..0x6685049: basic block 13
    // 0x6685034  mov rax,[rcx]
    // 0x6685037  mov rax,[rax]        ; rax = vtable->slot0 (target)
    // 0x668503a  lea rdx,[rbp+0x18]
    // 0x668503e  call qword ptr [0xF99FFA0]   ; state.f50 = guard_indirect(rcx7, &f18, rax_obj->f0)
    // 0x6685044  nop
    // 0x6685045  mov [rbp+0x50],rax
    // -> if fallthrough goto L_0x6685049
    L_0x6685034:;
    rax_obj4 = reinterpret_cast<sub_6684e70_rax*>(rcx7);
    rax6 = reinterpret_cast<uintptr_t>(rax_obj4->f0);
    rax6 = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_6684e70_rax*>(reinterpret_cast<void*>(rax6))->f0);
    state.f50 = reinterpret_cast<void*>(guard_indirect(rcx7, reinterpret_cast<void*>(&state.f18), reinterpret_cast<void*>(rax6)));
    goto L_0x6685049;

    // 0x6685049..0x668507b: basic block 14
    // 0x6685049  xorps xmm0,xmm0 ... zero frame
    // 0x6685064  mov dword ptr [rbp+0x10],0
    // 0x668506b  mov r9,[rdi+0x78]      ; rdi = rdi2 here
    // 0x668506f  mov rax,[rdi+0x80]
    // 0x6685076  test r9,r9
    // 0x6685079  js short 0x66850A4
    // -> if r9 < 0 goto L_0x66850a4
    // -> if r9 >= 0 goto L_0x668507b
    L_0x6685049:;
    state.f0 = 0;
    state.f10 = 0;
    rdi_obj4 = reinterpret_cast<sub_6684e70_rdi*>(rdi2);
    r9b = rdi_obj4->f78;
    rax7 = rdi_obj4->f80;
    if (r9b < 0) {
        goto L_0x66850a4;
    }
    goto L_0x668507b;

    // 0x668507b..0x6685088: basic block 15
    // 0x668507b  xorps xmm0,xmm0
    // 0x668507e  cvtsi2ss xmm0,r9b
    // 0x6685083  test rax,rax
    // 0x6685086  jns short 0x66850C4
    // -> if rax >= 0 goto L_0x66850c4
    // -> if rax < 0 goto L_0x6685088
    L_0x668507b:;
    xmm0 = static_cast<float>(r9b);
    if (rax7 >= 0) {
        goto L_0x66850c4;
    }
    goto L_0x6685088;

    // 0x6685088..0x66850a4: basic block 16
    // 0x6685088  mov rcx,rax
    // 0x668508b  shr rcx,1
    // 0x668508e  mov edx,eax
    // 0x6685090  and edx,1
    // 0x6685093  or rdx,rcx
    // 0x6685096  xorps xmm1,xmm1
    // 0x6685099  cvtsi2ss xmm1,rdx
    // 0x668509e  addss xmm1,xmm1
    // 0x66850a2  jmp short 0x66850CC
    // -> if jmp goto L_0x66850cc
    L_0x6685088:;
    xmm1 = halfUpDouble(rax7);
    goto L_0x66850cc;

    // 0x66850a4..0x66850c4: basic block 17
    // 0x66850a4  mov rcx,r9b
    // 0x66850a7  shr rcx,1
    // 0x66850aa  mov edx,r9b
    // 0x66850ad  and edx,1
    // 0x66850b0  or rdx,rcx
    // 0x66850b3  xorps xmm0,xmm0
    // 0x66850b6  cvtsi2ss xmm0,rdx
    // 0x66850bb  addss xmm0,xmm0
    // 0x66850bf  test rax,rax
    // 0x66850c2  js short 0x6685088
    // -> if rax < 0 goto L_0x6685088
    // -> if rax >= 0 goto L_0x66850c4
    L_0x66850a4:;
    xmm0 = halfUpDouble(r9b);
    if (rax7 < 0) {
        goto L_0x6685088;
    }
    goto L_0x66850c4;

    // 0x66850c4..0x66850cc: basic block 18
    // 0x66850c4  xorps xmm1,xmm1
    // 0x66850c7  cvtsi2ss xmm1,rax
    // -> if fallthrough goto L_0x66850cc
    L_0x66850c4:;
    xmm1 = static_cast<float>(rax7);
    goto L_0x66850cc;

    // 0x66850cc..0x668510f: basic block 19
    // 0x66850cc  divss xmm0,xmm1
    // 0x66850d0  mulss xmm0,[0xEFC6CF8]
    // 0x66850d8  cvtss2sd xmm0,xmm0
    // 0x66850dc  mov [rsp+0x20],rax     ; dead low dword store
    // 0x66850e1  movsd [rsp+0x28],xmm0
    // 0x66850e7  lea r8,[0xF5BB4C8]
    // 0x66850ee  mov edx,0x64
    // 0x66850f3  mov rcx,rsi            ; rsi unchanged (= &buf)
    // 0x66850f6  call 0x336380          ; sub_336380(&buf, 0x64, str, r9b)
    // 0x66850fb  mov [rbp+0xD8],rsi     ; fd8 = &buf
    // 0x6685102  mov rcx,[rbp+0x50]
    // 0x6685106  test rcx,rcx
    // 0x6685109  je 0x668519C
    // -> if rcx == 0 goto L_0x668519c
    // -> if rcx != 0 goto L_0x668510f
    L_0x66850cc:;
    xmm0 = xmm0 / xmm1;
    xmm0 = xmm0 * *reinterpret_cast<const float*>(native::imageBase() + 0xEFC6CF8);
    xmm0d2 = static_cast<double>(xmm0);
    rsp_state2.f20 = 0;
    rsp_state2.f28 = xmm0d2;
    native::sub_336380(reinterpret_cast<void*>(buf), reinterpret_cast<void*>(0x64ui64),
                       reinterpret_cast<void*>(native::imageBase() + 0xF5BB4C8),
                       reinterpret_cast<void*>(static_cast<std::uintptr_t>(r9b)));
    state.fd8 = reinterpret_cast<uintptr_t>(buf);
    rcx10 = state.f50;
    if (rcx10 == nullptr) {
        goto L_0x668519c;
    }
    goto L_0x668510f;

    // 0x668510f..0x668512d: basic block 20
    // 0x668510f  mov rax,[rcx]
    // 0x6685112  mov rax,[rax+0x10]
    // 0x6685116  lea rdx,[rbp+0xD8]      ; rdx = &fd8
    // 0x668511d  call qword ptr [0xF99FFA0]   ; guard_indirect(rcx10, &fd8, rax_obj->f10)
    // 0x6685123  nop
    // 0x6685124  mov rcx,[rbp+0x50]
    // 0x6685128  test rcx,rcx
    // 0x668512b  je short 0x6685144
    // -> if rcx == 0 goto L_0x6685144
    // -> if rcx != 0 goto L_0x668512d
    L_0x668510f:;
    rax_obj5 = reinterpret_cast<sub_6684e70_rax*>(rcx10);
    rax8 = rax_obj5->f10;
    (void)guard_indirect(rcx10, reinterpret_cast<void*>(&state.fd8), reinterpret_cast<void*>(rax8));
    rcx11 = state.f50;
    if (rcx11 == nullptr) {
        goto L_0x6685144;
    }
    goto L_0x668512d;

    // 0x668512d..0x6685144: basic block 21
    // 0x668512d  lea rax,[rbp+0x18]
    // 0x6685131  cmp rcx,rax
    // 0x6685134  setne dl
    // 0x6685137  mov rax,[rcx]
    // 0x668513a  mov rax,[rax+0x20]
    // 0x668513e  call qword ptr [0xF99FFA0]   ; guard_indirect(rcx11, dl, rax_obj->f20)
    // -> if fallthrough goto L_0x6685144
    L_0x668512d:;
    dl2 = (rcx11 != reinterpret_cast<void*>(&state.f18)) ? 1 : 0;
    rax_obj6 = reinterpret_cast<sub_6684e70_rax*>(rcx11);
    rax9 = rax_obj6->f20;
    (void)guard_indirect(rcx11, reinterpret_cast<void*>(static_cast<std::uintptr_t>(dl2)), reinterpret_cast<void*>(rax9));
    goto L_0x6685144;

    // 0x6685144..0x6685157: basic block 22
    // 0x6685144  mov rcx,[rbp+0x90]
    // 0x668514b  test rcx,rcx
    // 0x668514e  mov rsi,[rbp+0xE0]
    // 0x6685155  je short 0x668516E
    // -> if rcx == 0 goto L_0x668516e
    // -> if rcx != 0 goto L_0x6685157
    L_0x6685144:;
    rcx12 = state.f90;
    rsi_obj4 = reinterpret_cast<sub_6684e70_rdx*>(state.fe0);
    if (rcx12 == nullptr) {
        goto L_0x668516e;
    }
    goto L_0x6685157;

    // 0x6685157..0x668516e: basic block 23
    // 0x6685157  lea rax,[rbp+0x58]
    // 0x668515b  cmp rcx,rax
    // 0x668515e  setne dl
    // 0x6685161  mov rax,[rcx]
    // 0x6685164  mov rax,[rax+0x20]
    // 0x6685168  call qword ptr [0xF99FFA0]   ; guard_indirect(rcx12, dl, rax_obj->f20)
    // -> if fallthrough goto L_0x668516e
    L_0x6685157:;
    dl3 = (rcx12 != reinterpret_cast<void*>(&state.f58)) ? 1 : 0;
    rax_obj7 = reinterpret_cast<sub_6684e70_rax*>(rcx12);
    rax10 = rax_obj7->f20;
    (void)guard_indirect(rcx12, reinterpret_cast<void*>(static_cast<std::uintptr_t>(dl3)), reinterpret_cast<void*>(rax10));
    goto L_0x668516e;

    // 0x668516e..0x6685177: basic block 24
    // 0x668516e  mov rcx,[rsi+0x38]
    // 0x6685172  test rcx,rcx
    // 0x6685175  je short 0x668518B
    // -> if rcx == 0 goto L_0x668518b
    // -> if rcx != 0 goto L_0x6685177
    L_0x668516e:;
    rcx13 = reinterpret_cast<void*>(rsi_obj4->f38);
    if (rcx13 == nullptr) {
        goto L_0x668518b;
    }
    goto L_0x6685177;

    // 0x6685177..0x668518b: basic block 25
    // 0x6685177  cmp rcx,rsi
    // 0x668517a  setne dl
    // 0x668517d  mov rax,[rcx]
    // 0x6685180  mov rax,[rax+0x20]
    // 0x6685184  call qword ptr [0xF99FFA0]   ; guard_indirect(rcx13, dl, rax_obj->f20)
    // 0x668518a  nop
    // -> if fallthrough goto L_0x668518b
    L_0x6685177:;
    dl4 = (rcx13 != rsi_obj4) ? 1 : 0;
    rax_obj8 = reinterpret_cast<sub_6684e70_rax*>(rcx13);
    rax11 = rax_obj8->f20;
    (void)guard_indirect(rcx13, reinterpret_cast<void*>(static_cast<std::uintptr_t>(dl4)), reinterpret_cast<void*>(rax11));
    goto L_0x668518b;

    // 0x668518b..0x6685196: basic block 26
    // 0x668518b  add rsp,0x170
    // 0x6685192  pop rdi
    // 0x6685193  pop rsi
    // 0x6685194  pop rbp
    // 0x6685195  ret
    // -> (return)
    L_0x668518b:;
    return 0;

    // 0x6685196..0x668519c: basic block 27
    // 0x6685196  call 0xEEC59E0      ; sub_eec59e0() (noreturn, tail jump)
    // 0x668519b  nop
    // -> if fallthrough goto L_0x668519c
    L_0x6685196:;
    ::native::sub_eec59e0();
    goto L_0x668519c;

    // 0x668519c..0x66851a3: basic block 28
    // 0x668519c  call 0xEEC59E0      ; sub_eec59e0() (noreturn, tail jump)
    // 0x66851a1  nop
    // 0x66851a2  int3
    // -> (end; never returns)
    L_0x668519c:;
    ::native::sub_eec59e0();
    __assume(false);
}

} // namespace native::helpers
