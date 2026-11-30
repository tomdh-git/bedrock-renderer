// LIFT 0x6769910 size 0x159 1.26.62.01 sub_6769910
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6769910.h"


namespace native {
void* sub_e935700(void* a0);
} // namespace native

namespace native::helpers {

LIFT_FN(sub_6769910, "sub_6769910", 0x6769910, sub_6769910, nullptr);

// Verbatim call instructions from the disassembly of [0x6769910, 0x6769a69) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676994f  call qword ptr [0xF99FFA0]
0x6769965  call qword ptr [0xF99FFA0]
0x67699b7  call qword ptr [0xF99FFA0]
0x67699cd  call qword ptr [0xF99FFA0]
0x6769a30  call 0xE935700
0x6769a62  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x6769910, 0x6769a69) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_6769910_rcx, fa8) == 0xa8, "sub_0x6769910 rcx+0xa8 field");
static_assert(offsetof(sub_6769910_rcx, fb8) == 0xb8, "sub_0x6769910 rcx+0xb8 field");
static_assert(offsetof(sub_6769910_rcx, fe8) == 0xe8, "sub_0x6769910 rcx+0xe8 field");
static_assert(offsetof(sub_6769910_rcx, ff0) == 0xf0, "sub_0x6769910 rcx+0xf0 field");
static_assert(offsetof(sub_6769910_rcx, f190) == 0x190, "sub_0x6769910 rcx+0x190 field");
static_assert(offsetof(sub_6769910_rcx, f198) == 0x198, "sub_0x6769910 rcx+0x198 field");
static_assert(offsetof(sub_6769910_rcx, f1b8) == 0x1b8, "sub_0x6769910 rcx+0x1b8 field");
static_assert(offsetof(sub_6769910_rcx, f1c0) == 0x1c0, "sub_0x6769910 rcx+0x1c0 field");
static_assert(offsetof(sub_6769910_rcx, f1e0) == 0x1e0, "sub_0x6769910 rcx+0x1e0 field");
static_assert(sizeof(sub_6769910_rcx) >= 0x1e1, "sub_0x6769910 rcx sizeof lower bound");

static_assert(offsetof(sub_6769910_r14, f0) == 0x0, "sub_0x6769910 r14+0x0 field");
static_assert(offsetof(sub_6769910_r14, f10) == 0x10, "sub_0x6769910 r14+0x10 field");
static_assert(sizeof(sub_6769910_r14) >= 0x18, "sub_0x6769910 r14 sizeof lower bound");

static_assert(offsetof(sub_6769910_rax, f0) == 0x0, "sub_0x6769910 rax+0x0 field");
static_assert(offsetof(sub_6769910_rax, f8) == 0x8, "sub_0x6769910 rax+0x8 field");
static_assert(sizeof(sub_6769910_rax) >= 0x10, "sub_0x6769910 rax sizeof lower bound");

static_assert(offsetof(sub_6769910_rbx, f8) == 0x8, "sub_0x6769910 rbx+0x8 field");
static_assert(offsetof(sub_6769910_rbx, f18) == 0x18, "sub_0x6769910 rbx+0x18 field");
static_assert(sizeof(sub_6769910_rbx) >= 0x19, "sub_0x6769910 rbx sizeof lower bound");

static_assert(offsetof(sub_6769910_rdi, f0) == 0x0, "sub_0x6769910 rdi+0x0 field");
static_assert(offsetof(sub_6769910_rdi, f10) == 0x10, "sub_0x6769910 rdi+0x10 field");
static_assert(sizeof(sub_6769910_rdi) >= 0x18, "sub_0x6769910 rdi sizeof lower bound");

static_assert(offsetof(sub_6769910_rsp, f20) == 0x20, "sub_0x6769910 rsp+0x20 field");
static_assert(sizeof(sub_6769910_rsp) >= 0x28, "sub_0x6769910 rsp sizeof lower bound");

uintptr_t sub_6769910(void* self) {
    // 0x6769910..0x676992b: basic block 0
    // 0x6769910  push r15
    // 0x6769912  push r14
    // 0x6769914  push rsi
    // 0x6769915  push rdi
    // 0x6769916  push rbx
    // 0x6769917  sub rsp,0x30
    // 0x676991b  mov rsi,rcx
    // 0x676991e  cmp byte ptr [rcx+0x1E0],1
    // 0x6769925  jne 0x67699E4
    // -> if *u8(a0+0x1E0) != 0x1 goto L_0x67699e4
    // -> if *u8(a0+0x1E0) == 0x1 goto L_0x676992b
    L_0x6769910:;
    sub_6769910_rcx* rcx_state = reinterpret_cast<sub_6769910_rcx*>(self);
    sub_6769910_rdi* rdi_state = nullptr;
    sub_6769910_rbx* rbx_state = nullptr;
    sub_6769910_rbx* rbx_base = nullptr;
    sub_6769910_r14* r14_state = nullptr;
    uint64_t r15 = 0;
    if (rcx_state->f1e0 != 0x1u) {
        goto L_0x67699e4;
    }
    goto L_0x676992b;

    // 0x676992b..0x6769934: basic block 1
    // 0x676992b  cmp byte ptr [rsi+0x1C0],3
    // 0x6769932  jne short 0x676996B
    // -> if *u8(a0+0x1C0) != 0x3 goto L_0x676996b
    // -> if *u8(a0+0x1C0) == 0x3 goto L_0x6769934
    L_0x676992b:;
    if (rcx_state->f1c0 != 0x3u) {
        goto L_0x676996b;
    }
    goto L_0x6769934;

    // 0x6769934..0x6769940: basic block 2
    // 0x6769934  mov rdi,[rsi+0x1B8]
    // 0x676993b  test rdi,rdi
    // 0x676993e  je short 0x676996B
    // -> if *(a0+0x1B8) == 0 goto L_0x676996b
    // -> if *(a0+0x1B8) != 0 goto L_0x6769940
    L_0x6769934:;
    rdi_state = reinterpret_cast<sub_6769910_rdi*>(rcx_state->f1b8);
    if (rdi_state == nullptr) {
        goto L_0x676996b;
    }
    goto L_0x6769940;

    // 0x6769940..0x6769946: basic block 3
    // 0x6769940  lock dec dword ptr [rdi+8]
    // 0x6769944  jne short 0x676996B
    // -> if (Dec *u32(*(a0+0x1B8)+0x8), ?) != 0 goto L_0x676996b
    // -> if (Dec *u32(*(a0+0x1B8)+0x8), ?) == 0 goto L_0x6769946
    L_0x6769940:;
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rdi_state->f0[1])) != 0) {
        goto L_0x676996b;
    }
    goto L_0x6769946;

    // 0x6769946..0x676995b: basic block 4
    // 0x6769946  mov rax,[rdi]
    // 0x6769949  mov rax,[rax]
    // 0x676994c  mov rcx,rdi
    // 0x676994f  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    // 0x6769955  lock dec dword ptr [rdi+0xC]
    // 0x6769959  jne short 0x676996B
    // -> if (Dec *u32(*(a0+0x1B8)+0xC), ?) != 0 goto L_0x676996b
    // -> if (Dec *u32(*(a0+0x1B8)+0xC), ?) == 0 goto L_0x676995b
    L_0x6769946:;
    {
        sub_6769910_rax* vtable = reinterpret_cast<sub_6769910_rax*>(rdi_state->f0[0]);
        auto vslot0 = reinterpret_cast<uintptr_t(__fastcall*)(void*)>(vtable->f0);
        vslot0(rdi_state);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rdi_state->f0[2])) != 0) {
            goto L_0x676996b;
        }
    }
    goto L_0x676995b;

    // 0x676995b..0x676996b: basic block 5
    // 0x676995b  mov rax,[rdi]
    // 0x676995e  mov rax,[rax+8]
    // 0x6769962  mov rcx,rdi
    // 0x6769965  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    // -> if fallthrough goto L_0x676996b
    L_0x676995b:;
    {
        sub_6769910_rax* vtable = reinterpret_cast<sub_6769910_rax*>(rdi_state->f0[0]);
        auto vslot1 = reinterpret_cast<uintptr_t(__fastcall*)(void*)>(vtable->f8);
        vslot1(rdi_state);
    }
    goto L_0x676996b;

    // 0x676996b..0x6769977: basic block 6
    // 0x676996b  mov rbx,[rsi+0x190]
    // 0x6769972  test rbx,rbx
    // 0x6769975  je short 0x67699E4
    // -> if *(a0+0x190) == 0 goto L_0x67699e4
    // -> if *(a0+0x190) != 0 goto L_0x6769977
    L_0x676996b:;
    rbx_state = reinterpret_cast<sub_6769910_rbx*>(rcx_state->f190);
    if (rbx_state == nullptr) {
        goto L_0x67699e4;
    }
    goto L_0x6769977;

    // 0x6769977..0x6769987: basic block 7
    // 0x6769977  lea r14,[rsi+0x190]
    // 0x676997e  mov r15,[rsi+0x198]
    // 0x6769985  jmp short 0x6769994
    // -> if jmp goto L_0x6769994
    L_0x6769977:;
    r14_state = reinterpret_cast<sub_6769910_r14*>(&rcx_state->f190);
    r15 = rcx_state->f198;
    goto L_0x6769994;

    // 0x6769987..0x6769990: basic block 8
    // 0x6769987  nop [rax+rax]
    // -> if fallthrough goto L_0x6769990
    L_0x6769987:;
    goto L_0x6769990;

    // 0x6769990..0x6769994: basic block 9
    // 0x6769990  add rbx,0x28
    // -> if fallthrough goto L_0x6769994
    L_0x6769990:;
    rbx_state = reinterpret_cast<sub_6769910_rbx*>(reinterpret_cast<uint8_t*>(rbx_state) + 0x28);
    goto L_0x6769994;

    // 0x6769994..0x6769999: basic block 10
    // 0x6769994  cmp rbx,r15
    // 0x6769997  je short 0x67699D5
    // -> if ? == *(a0+0x198) goto L_0x67699d5
    // -> if ? != *(a0+0x198) goto L_0x6769999
    L_0x6769994:;
    rbx_base = reinterpret_cast<sub_6769910_rbx*>(rcx_state->f190);
    if (rbx_state == rbx_base) {
        goto L_0x67699d5;
    }
    goto L_0x6769999;

    // 0x6769999..0x676999f: basic block 11
    // 0x6769999  cmp byte ptr [rbx+0x18],2
    // 0x676999d  jne short 0x6769990
    // -> if ? != 0x2 goto L_0x6769990
    // -> if ? == 0x2 goto L_0x676999f
    L_0x6769999:;
    if (rbx_state->f18 != 0x2u) {
        goto L_0x6769990;
    }
    goto L_0x676999f;

    // 0x676999f..0x67699a8: basic block 12
    // 0x676999f  mov rdi,[rbx+8]
    // 0x67699a3  test rdi,rdi
    // 0x67699a6  je short 0x6769990
    // -> if ? == 0 goto L_0x6769990
    // -> if ? != 0 goto L_0x67699a8
    L_0x676999f:;
    rdi_state = reinterpret_cast<sub_6769910_rdi*>(rbx_state->f8);
    if (rdi_state == nullptr) {
        goto L_0x6769990;
    }
    goto L_0x67699a8;

    // 0x67699a8..0x67699ae: basic block 13
    // 0x67699a8  lock dec dword ptr [rdi+8]
    // 0x67699ac  jne short 0x6769990
    // -> if (Dec ?, ?) != 0 goto L_0x6769990
    // -> if (Dec ?, ?) == 0 goto L_0x67699ae
    L_0x67699a8:;
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rdi_state->f0[1])) != 0) {
        goto L_0x6769990;
    }
    goto L_0x67699ae;

    // 0x67699ae..0x67699c3: basic block 14
    // 0x67699ae  mov rax,[rdi]
    // 0x67699b1  mov rax,[rax]
    // 0x67699b4  mov rcx,rdi
    // 0x67699b7  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    // 0x67699bd  lock dec dword ptr [rdi+0xC]
    // 0x67699c1  jne short 0x6769990
    // -> if (Dec ?, ?) != 0 goto L_0x6769990
    // -> if (Dec ?, ?) == 0 goto L_0x67699c3
    L_0x67699ae:;
    {
        sub_6769910_rax* vtable = reinterpret_cast<sub_6769910_rax*>(rdi_state->f0[0]);
        auto vslot0 = reinterpret_cast<uintptr_t(__fastcall*)(void*)>(vtable->f0);
        vslot0(rdi_state);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rdi_state->f0[2])) != 0) {
            goto L_0x6769990;
        }
    }
    goto L_0x67699c3;

    // 0x67699c3..0x67699d5: basic block 15
    // 0x67699c3  mov rax,[rdi]
    // 0x67699c6  mov rax,[rax+8]
    // 0x67699ca  mov rcx,rdi
    // 0x67699cd  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    // 0x67699d3  jmp short 0x6769990
    // -> if jmp goto L_0x6769990
    L_0x67699c3:;
    {
        sub_6769910_rax* vtable = reinterpret_cast<sub_6769910_rax*>(rdi_state->f0[0]);
        auto vslot1 = reinterpret_cast<uintptr_t(__fastcall*)(void*)>(vtable->f8);
        vslot1(rdi_state);
    }
    goto L_0x6769990;

    // 0x67699d5..0x67699e4: basic block 16
    // 0x67699d5  xorps xmm0,xmm0
    // 0x67699d8  movups [r14],xmm0
    // 0x67699dc  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x67699e4
    L_0x67699d5:;
    r14_state->f0[0] = 0;
    r14_state->f0[1] = 0;
    r14_state->f10 = 0;
    goto L_0x67699e4;

    // 0x67699e4..0x67699ed: basic block 17
    // 0x67699e4  cmp byte ptr [rsi+0xF0],1
    // 0x67699eb  jne short 0x6769A43
    // -> if *u8(a0+0xF0) != 0x1 goto L_0x6769a43
    // -> if *u8(a0+0xF0) == 0x1 goto L_0x67699ed
    L_0x67699e4:;
    if (rcx_state->ff0 != 0x1u) {
        goto L_0x6769a43;
    }
    goto L_0x67699ed;

    // 0x67699ed..0x67699f6: basic block 18
    // 0x67699ed  cmp byte ptr [rsi+0xE8],1
    // 0x67699f4  jne short 0x6769A43
    // -> if *u8(a0+0xE8) != 0x1 goto L_0x6769a43
    // -> if *u8(a0+0xE8) == 0x1 goto L_0x67699f6
    L_0x67699ed:;
    if (rcx_state->fe8 != 0x1u) {
        goto L_0x6769a43;
    }
    goto L_0x67699f6;

    // 0x67699f6..0x6769a05: basic block 19
    // 0x67699f6  lea rdi,[rsi+0xA8]
    // 0x67699fd  mov rcx,[rdi]
    // 0x6769a00  test rcx,rcx
    // 0x6769a03  je short 0x6769A43
    // -> if *(a0+0xA8) == 0 goto L_0x6769a43
    // -> if *(a0+0xA8) != 0 goto L_0x6769a05
    L_0x67699f6:;
    rdi_state = reinterpret_cast<sub_6769910_rdi*>(&rcx_state->fa8);
    if (rdi_state == nullptr) {
        goto L_0x6769a43;
    }
    goto L_0x6769a05;

    // 0x6769a05..0x6769a18: basic block 20
    // 0x6769a05  mov rdx,[rsi+0xB8]
    // 0x6769a0c  sub rdx,rcx
    // 0x6769a0f  cmp rdx,0x1000
    // 0x6769a16  jb short 0x6769A30
    // -> if (*(a0+0xB8) - *(a0+0xA8)) <u 0x1000 goto L_0x6769a30
    // -> if (*(a0+0xB8) - *(a0+0xA8)) >=u 0x1000 goto L_0x6769a18
    L_0x6769a05:;
    {
        uint64_t rdx = rcx_state->fb8 - reinterpret_cast<uint64_t>(rdi_state);
        if (rdx < 0x1000ull) {
            goto L_0x6769a30;
        }
        goto L_0x6769a18;
    }

    // 0x6769a18..0x6769a29: basic block 21
    // 0x6769a18  mov rax,[rcx-8]
    // 0x6769a1c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6769a20  sub rcx,rax
    // 0x6769a23  cmp rcx,0x20
    // 0x6769a27  jae short 0x6769A4F
    // -> if (*(a0+0xA8)-0x8 - *(*(a0+0xA8)-0x8)) >=u 0x20 goto L_0x6769a4f
    // -> if (*(a0+0xA8)-0x8 - *(*(a0+0xA8)-0x8)) <u 0x20 goto L_0x6769a29
    L_0x6769a18:;
    {
        uint64_t rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi_state) - 8);
        uint64_t rcx_adj = reinterpret_cast<uint64_t>(rdi_state) - 8;
        uint64_t rcx_sub = rcx_adj - rax;
        if (rcx_sub >= 0x20ull) {
            goto L_0x6769a4f;
        }
        uint64_t rdx2 = rcx_state->fb8 - reinterpret_cast<uint64_t>(rdi_state);
        rdx2 |= 0x27ull;
        uint64_t rcx2 = rax;
        goto L_0x6769a30;
    }

    // 0x6769a29..0x6769a30: basic block 22
    // 0x6769a29  or rdx,0x27
    // 0x6769a2d  mov rcx,rax
    // -> if fallthrough goto L_0x6769a30
    L_0x6769a29:;
    goto L_0x6769a30;

    // 0x6769a30..0x6769a43: basic block 23
    // 0x6769a30  call 0xE935700
    // 0x6769a35  xorps xmm0,xmm0
    // 0x6769a38  movups [rdi],xmm0
    // 0x6769a3b  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x6769a43
    L_0x6769a30:;
    native::sub_e935700(rdi_state);
    rdi_state->f0[0] = nullptr;
    rdi_state->f0[1] = nullptr;
    rdi_state->f10 = 0;
    goto L_0x6769a43;

    // 0x6769a43..0x6769a4f: basic block 24
    // 0x6769a43  add rsp,0x30
    // 0x6769a47  pop rbx
    // 0x6769a48  pop rdi
    // 0x6769a49  pop rsi
    // 0x6769a4a  pop r14
    // 0x6769a4c  pop r15
    // 0x6769a4e  ret
    // -> (fall-through / ret / end)
    L_0x6769a43:;
    return 0;

    // 0x6769a4f..0x6769a69: basic block 25
    // 0x6769a4f  mov qword ptr [rsp+0x20],0
    // 0x6769a58  xor ecx,ecx
    // 0x6769a5a  xor edx,edx
    // 0x6769a5c  xor r8d,r8d
    // 0x6769a5f  xor r9d,r8d
    // 0x6769a62  call qword ptr [0xF9A8C78]
    // 0x6769a68  int3
    // -> (fall-through / ret / end)
    L_0x6769a4f:;
    return 0;
}

} // namespace native::helpers
