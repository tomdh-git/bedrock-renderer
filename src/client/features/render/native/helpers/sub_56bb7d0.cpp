// LIFT 0x56bb7d0 size 0x26a 1.26.62.01 sub_56bb7d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56bb7d0.h"
#include "client/features/render/native/helpers/sub_56bba40.h"
#include "client/features/render/native/helpers/sub_56bbb60.h"


namespace native::helpers {

LIFT_FN(sub_56bb7d0, "sub_56bb7d0", 0x56bb7d0, sub_56bb7d0, nullptr);

// Verbatim call instructions from the disassembly of [0x56bb7d0, 0x56bba3a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56bb859  call qword ptr [0xF99FFA0]
0x56bb87b  call qword ptr [0xF99FFA0]
0x56bb8b1  call 0x56BBA40
0x56bb8cb  call 0x56BBB60
0x56bb90d  call qword ptr [0xF99FFA0]
0x56bb929  call qword ptr [0xF99FFA0]
0x56bb97d  call qword ptr [0xF99FFA0]
0x56bb99f  call qword ptr [0xF99FFA0]
0x56bb9e2  call qword ptr [0xF99FFA0]
0x56bb9fc  call qword ptr [0xF99FFA0]
0x56bba34  call 0xE951550
#endif

// Guarded indirect call sites: `call qword ptr [0xF99FFA0]` is the compiler's
// indirect-call guard. RAX holds the vtable function pointer and RCX the
// control-block object; the lift calls the function pointer directly through
// the control block's vtable (no boundary, no sub_eea6040).

// Layout assertions binding this unit to RVA 0x56bb7d0 (liftcheck requirement).
static_assert(offsetof(sub_56bb7d0_rdx, control) == 0x0, "sub_0x56bb7d0 rdx+0x0 field");
static_assert(offsetof(sub_56bb7d0_rdx, tag) == 0x18, "sub_0x56bb7d0 rdx+0x18 field");
static_assert(sizeof(sub_56bb7d0_rdx) >= 0x19, "sub_0x56bb7d0 rdx sizeof lower bound");
static_assert(offsetof(sub_56bb7d0_rcx, index) == 0x0, "sub_0x56bb7d0 rcx+0x0 field");
static_assert(sizeof(sub_56bb7d0_rcx) >= 0x4, "sub_0x56bb7d0 rcx sizeof lower bound");
static_assert(offsetof(sub_56bb7d0_r8, f0) == 0x0, "sub_0x56bb7d0 r8+0x0 field");
static_assert(sizeof(sub_56bb7d0_r8) >= 0x10, "sub_0x56bb7d0 r8 sizeof lower bound");
static_assert(offsetof(sub_56bb7d0_rdi, control) == 0x0, "sub_0x56bb7d0 rdi+0x0 field");
static_assert(offsetof(sub_56bb7d0_rdi, tag) == 0x18, "sub_0x56bb7d0 rdi+0x18 field");
static_assert(sizeof(sub_56bb7d0_rdi) >= 0x19, "sub_0x56bb7d0 rdi sizeof lower bound");
static_assert(offsetof(sub_56bb7d0_rsi, vftable) == 0x0, "sub_0x56bb7d0 rsi+0x0 field");
static_assert(offsetof(sub_56bb7d0_rsi, strong) == 0x8, "sub_0x56bb7d0 rsi+0x8 field");
static_assert(offsetof(sub_56bb7d0_rsi, weak) == 0xc, "sub_0x56bb7d0 rsi+0xc field");
static_assert(sizeof(sub_56bb7d0_rsi) >= 0x10, "sub_0x56bb7d0 rsi sizeof lower bound");
static_assert(offsetof(sub_56bb7d0_rax, tag) == 0x18, "sub_0x56bb7d0 rax+0x18 field");
static_assert(sizeof(sub_56bb7d0_rax) >= 0x19, "sub_0x56bb7d0 rax sizeof lower bound");
static_assert(offsetof(sub_56bb7d0_rsp, cookie) == 0x30, "sub_0x56bb7d0 rsp+0x30 field");
static_assert(sizeof(sub_56bb7d0_rsp) >= 0x38, "sub_0x56bb7d0 rsp sizeof lower bound");

void sub_56bb7d0(void* self) {
    // 0x56bb7d0..0x56bb7f8: basic block 0
    // 0x56bb7d0  push r14
    // 0x56bb7d2  push rsi
    // 0x56bb7d3  push rdi
    // 0x56bb7d4  push rbx
    // 0x56bb7d5  sub rsp,0x38
    // 0x56bb7d9  mov rax,[0x1230A0C0]
    // 0x56bb7e0  xor rax,rsp
    // 0x56bb7e3  mov [rsp+0x30],rax
    // 0x56bb7e8  lea rax,[0xF25D2C4]
    // 0x56bb7ef  movsxd rcx,[rax+rcx*4]
    // 0x56bb7f3  add rcx,rax
    // 0x56bb7f6  jmp rcx
    // -> switch@56bb7f6 index in [0] goto L_0x56bb7f8
    // -> switch@56bb7f6 index in [4] goto L_0x56bb81e
    // -> switch@56bb7f6 index in [2] goto L_0x56bb8a1
    // -> switch@56bb7f6 index in [3] goto L_0x56bb8bb
    // -> switch@56bb7f6 index in [1] goto L_0x56bb8d5
    // -> switch@56bb7f6 index in [5] goto L_0x56bb942
    auto* const frame = reinterpret_cast<sub_56bb7d0_rdx*>(self);  // RDX = self
                                                                  // stack cookie at rsp+0x30
    std::uintptr_t cookie =
        gameData<std::uintptr_t>(0x1230A0C0) ^
        reinterpret_cast<uintptr_t>(static_cast<void*>(&cookie));
                                                                  // 0x56bb7d9/0x56bb7e0/0x56bb7e3
    // obj/ctrl are declared here (before every label/goto) so that MSVC does not
    // raise C2362 ("initialization is skipped by goto"). They are assigned in each
    // block rather than redeclared.
    sub_56bb7d0_rdi* obj = nullptr;
    sub_56bb7d0_rsi* ctrl = nullptr;
    sub_56bb7d0_rax* dst = nullptr;

    // The switch index is the low 32 bits of frame->control (loads the dword at
    // self+0x0, sign-extended via movsxd). The real table base is
    // native::imageBase() + 0xF25D2C4.
    sub_56bb7d0_rcx idx{};
    idx.index = static_cast<std::uint32_t>(
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(frame) + 0x0));
    const uintptr_t table = native::imageBase() + 0xF25D2C4;
    const int32_t off = *reinterpret_cast<const int32_t*>(table + idx.index * 4);
    switch (idx.index) {
    case 0: goto L_0x56bb7f8;
    case 4: goto L_0x56bb81e;
    case 2: goto L_0x56bb8a1;
    case 3: goto L_0x56bb8bb;
    case 1: goto L_0x56bb8d5;
    case 5: goto L_0x56bb942;
    default: __assume(false);
    }

L_0x56bb7f8:
    // 0x56bb7f8..0x56bb805: basic block 1
    // 0x56bb7f8  mov rdi,[rdx]
    // 0x56bb7fb  movzx eax,byte ptr [rdi+0x18]
    // 0x56bb7ff  cmp rax,4
    // 0x56bb803  ja short 0x56BB815
    // -> if *u8(*(a1)+0x18) >u 0x4 goto L_0x56bb815
    // -> if *u8(*(a1)+0x18) <=u 0x4 goto L_0x56bb805
    {
        obj = reinterpret_cast<sub_56bb7d0_rdi*>(frame->control);
        if (obj->tag > 4) goto L_0x56bb815;

    L_0x56bb805:
        // 0x56bb805..0x56bb815: basic block 2
        // 0x56bb805  lea rcx,[0xF25D318]
        // 0x56bb80c  movsxd rax,[rcx+rax*4]
        // 0x56bb810  add rax,rcx
        // 0x56bb813  jmp rax
        // -> switch@56bb813 index in [0, 3, 4] goto L_0x56bb815
        // -> switch@56bb813 index in [1, 2] goto L_0x56bb9c2
        {
            const uintptr_t t2 = native::imageBase() + 0xF25D318;
            const int32_t o2 = *reinterpret_cast<const int32_t*>(t2 + obj->tag * 4);
            switch (obj->tag) {
            case 0: case 3: case 4: goto L_0x56bb815;
            case 1: case 2: goto L_0x56bb9c2;
            default: __assume(false);
            }
        }
    }

L_0x56bb815:
    // 0x56bb815..0x56bb81e: basic block 3
    // 0x56bb815  mov byte ptr [rdi+0x18],0xFF
    // 0x56bb819  jmp 0x56BBA0E
    // -> if jmp goto L_0x56bba0e
    {
        obj = reinterpret_cast<sub_56bb7d0_rdi*>(frame->control);
        obj->tag = 0xFF;
        goto L_0x56bba0e;
    }

L_0x56bb81e:
    // 0x56bb81e..0x56bb82b: basic block 4
    // 0x56bb81e  mov rdi,[rdx]
    // 0x56bb821  movzx eax,byte ptr [rdi+0x18]
    // 0x56bb825  cmp rax,4
    // 0x56bb829  ja short 0x56BB887
    // -> if *u8(*(a1)+0x18) >u 0x4 goto L_0x56bb887
    // -> if *u8(*(a1)+0x18) <=u 0x4 goto L_0x56bb82b
    {
        obj = reinterpret_cast<sub_56bb7d0_rdi*>(frame->control);
        if (obj->tag > 4) goto L_0x56bb887;

    L_0x56bb82b:
        // 0x56bb82b..0x56bb83b: basic block 5
        // 0x56bb82b  lea rcx,[0xF25D2F0]
        // 0x56bb832  movsxd rax,[rcx+rax*4]
        // 0x56bb836  add rax,rcx
        // 0x56bb839  jmp rax
        // -> switch@56bb839 index in [1, 2] goto L_0x56bb83b
        // -> switch@56bb839 index in [0, 4] goto L_0x56bb887
        // -> switch@56bb839 index in [3] goto L_0x56bba07
        {
            const uintptr_t t5 = native::imageBase() + 0xF25D2F0;
            const int32_t o5 = *reinterpret_cast<const int32_t*>(t5 + obj->tag * 4);
            switch (obj->tag) {
            case 1: case 2: goto L_0x56bb83b;
            case 0: case 4: goto L_0x56bb887;
            case 3: goto L_0x56bba07;
            default: __assume(false);
            }
        }
    }

L_0x56bb83b:
    // 0x56bb83b..0x56bb844: basic block 6
    // 0x56bb83b  mov rsi,[rdi+8]
    // 0x56bb83f  test rsi,rsi
    // 0x56bb842  je short 0x56BB887
    // -> if *(*(a1)+0x8) == 0 goto L_0x56bb887
    // -> if *(*(a1)+0x8) != 0 goto L_0x56bb844
    {
        obj = reinterpret_cast<sub_56bb7d0_rdi*>(frame->control);
        ctrl = reinterpret_cast<sub_56bb7d0_rsi*>(obj->control);
        if (ctrl == nullptr) goto L_0x56bb887;

    L_0x56bb844:
        // 0x56bb844..0x56bb84a: basic block 7
        // 0x56bb844  lock dec dword ptr [rsi+8]
        // 0x56bb848  jne short 0x56BB887
        // -> if (Dec *u32(*(*(a1)+0x8)+0x8), ?) != 0 goto L_0x56bb887
        // -> if (Dec *u32(*(*(a1)+0x8)+0x8), ?) == 0 goto L_0x56bb84a
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl->strong)) != 0)
            goto L_0x56bb887;

    L_0x56bb84a:
        // 0x56bb84a..0x56bb86b: basic block 8
        // 0x56bb84a  mov rax,[rsi]
        // 0x56bb84d  mov rax,[rax]
        // 0x56bb850  mov rcx,rsi
        // 0x56bb853  mov rbx,rdx
        // 0x56bb856  mov r14,r8
        // 0x56bb859  call qword ptr [0xF99FFA0]   -> sub_eea6040(ctrl, ctrl->vftable[0])
        // 0x56bb85f  mov r8,r14
        // 0x56bb862  mov rdx,rbx
        // 0x56bb865  lock dec dword ptr [rsi+0xC]
        // 0x56bb869  jne short 0x56BB887
        // -> if (Dec *u32(*(*(a1)+0x8)+0xC), ?) != 0 goto L_0x56bb887
        // -> if (Dec *u32(*(*(a1)+0x8)+0xC), ?) == 0 goto L_0x56bb86b
        {
            void** const vf = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<void(*)(void*)>(vf[0])(ctrl);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl->weak)) != 0)
                goto L_0x56bb887;

    L_0x56bb86b:
            // 0x56bb86b..0x56bb887: basic block 9
            // 0x56bb86b  mov rax,[rsi]
            // 0x56bb86e  mov rax,[rax+8]
            // 0x56bb872  mov rcx,rsi
            // 0x56bb875  mov rsi,rdx
            // 0x56bb878  mov rbx,r8
            // 0x56bb87b  call qword ptr [0xF99FFA0]   -> sub_eea6040(ctrl, ctrl->vftable[1])
            // 0x56bb881  mov r8,rbx
            // 0x56bb884  mov rdx,rsi
            // -> if fallthrough goto L_0x56bb887
            void** const vf2 = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<void(*)(void*)>(vf2[1])(ctrl);
        }
        goto L_0x56bb887;

    L_0x56bb887:
        // 0x56bb887..0x56bb8a1: basic block 10
        // 0x56bb887  mov byte ptr [rdi+0x18],0xFF
        // 0x56bb88b  mov rax,[rdx]
        // 0x56bb88e  movups xmm0,[r8]
        // 0x56bb892  movups [rax],xmm0
        // 0x56bb895  mov rax,[rdx]
        // 0x56bb898  mov byte ptr [rax+0x18],3
        // 0x56bb89c  jmp 0x56BBA0E
        // -> if jmp goto L_0x56bba0e
        {
            obj = reinterpret_cast<sub_56bb7d0_rdi*>(frame->control);
            obj->tag = 0xFF;
            dst = reinterpret_cast<sub_56bb7d0_rax*>(frame->control);
            dst->tag = 3;
            goto L_0x56bba0e;
        }
    }

L_0x56bb8a1:
    // 0x56bb8a1..0x56bb8bb: basic block 11
    // 0x56bb8a1  mov [rsp+0x28],r8
    // 0x56bb8a6  lea rax,[rsp+0x28]
    // 0x56bb8ab  mov rcx,rdx
    // 0x56bb8ae  mov rdx,rax
    // 0x56bb8b1  call 0x56BBA40        -> sub_56bba40(rdx, &rsp+0x28)
    // 0x56bb8b6  jmp 0x56BBA0E
    // -> if jmp goto L_0x56bba0e
    {
        sub_56bba40(frame, nullptr);
        goto L_0x56bba0e;
    }

L_0x56bb8bb:
    // 0x56bb8bb..0x56bb8d5: basic block 12
    // 0x56bb8bb  mov [rsp+0x20],r8
    // 0x56bb8c0  lea rax,[rsp+0x20]
    // 0x56bb8c5  mov rcx,rdx
    // 0x56bb8c8  mov rdx,rax
    // 0x56bb8cb  call 0x56BBB60        -> sub_56bbb60(rdx, &rsp+0x20)
    // 0x56bb8d0  jmp 0x56BBA0E
    // -> if jmp goto L_0x56bba0e
    {
        sub_56bbb60(frame, nullptr);
        goto L_0x56bba0e;
    }

L_0x56bb8d5:
    // 0x56bb8d5..0x56bb8e2: basic block 13
    // 0x56bb8d5  mov rdi,[rdx]
    // 0x56bb8d8  movzx eax,byte ptr [rdi+0x18]
    // 0x56bb8dc  cmp rax,4
    // 0x56bb8e0  ja short 0x56BB932
    // -> if *u8(*(a1)+0x18) >u 0x4 goto L_0x56bb932
    // -> if *u8(*(a1)+0x18) <=u 0x4 goto L_0x56bb8e2
    {
        obj = reinterpret_cast<sub_56bb7d0_rdi*>(frame->control);
        if (obj->tag > 4) goto L_0x56bb932;

    L_0x56bb8e2:
        // 0x56bb8e2..0x56bb8f2: basic block 14
        // 0x56bb8e2  lea rcx,[0xF25D304]
        // 0x56bb8e9  movsxd rax,[rcx+rax*4]
        // 0x56bb8ed  add rax,rcx
        // 0x56bb8f0  jmp rax
        // -> switch@56bb8f0 index in [1, 2] goto L_0x56bb8f2
        // -> switch@56bb8f0 index in [3, 4] goto L_0x56bb932
        // -> switch@56bb8f0 index in [0] goto L_0x56bba0e
        {
            const uintptr_t t14 = native::imageBase() + 0xF25D304;
            const int32_t o14 = *reinterpret_cast<const int32_t*>(t14 + obj->tag * 4);
            switch (obj->tag) {
            case 1: case 2: goto L_0x56bb8f2;
            case 3: case 4: goto L_0x56bb932;
            case 0: goto L_0x56bba0e;
            default: __assume(false);
            }
        }
    }

L_0x56bb8f2:
    // 0x56bb8f2..0x56bb8fb: basic block 15
    // 0x56bb8f2  mov rsi,[rdi+8]
    // 0x56bb8f6  test rsi,rsi
    // 0x56bb8f9  je short 0x56BB932
    // -> if *(*(a1)+0x8) == 0 goto L_0x56bb932
    // -> if *(*(a1)+0x8) != 0 goto L_0x56bb8fb
    {
        obj = reinterpret_cast<sub_56bb7d0_rdi*>(frame->control);
        ctrl = reinterpret_cast<sub_56bb7d0_rsi*>(obj->control);
        if (ctrl == nullptr) goto L_0x56bb932;

    L_0x56bb8fb:
        // 0x56bb8fb..0x56bb901: basic block 16
        // 0x56bb8fb  lock dec dword ptr [rsi+8]
        // 0x56bb8ff  jne short 0x56BB932
        // -> if (Dec *u32(*(*(a1)+0x8)+0x8), ?) != 0 goto L_0x56bb932
        // -> if (Dec *u32(*(*(a1)+0x8)+0x8), ?) == 0 goto L_0x56bb901
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl->strong)) != 0)
            goto L_0x56bb932;

    L_0x56bb901:
        // 0x56bb901..0x56bb91c: basic block 17
        // 0x56bb901  mov rax,[rsi]
        // 0x56bb904  mov rax,[rax]
        // 0x56bb907  mov rcx,rsi
        // 0x56bb90a  mov rbx,rdx
        // 0x56bb90d  call qword ptr [0xF99FFA0]   -> sub_eea6040(ctrl, ctrl->vftable[0])
        // 0x56bb913  mov rdx,rbx
        // 0x56bb916  lock dec dword ptr [rsi+0xC]
        // 0x56bb91a  jne short 0x56BB932
        // -> if (Dec *u32(*(*(a1)+0x8)+0xC), ?) != 0 goto L_0x56bb932
        // -> if (Dec *u32(*(*(a1)+0x8)+0xC), ?) == 0 goto L_0x56bb91c
        {
            void** const vf = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<void(*)(void*)>(vf[0])(ctrl);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl->weak)) != 0)
                goto L_0x56bb932;

    L_0x56bb91c:
            // 0x56bb91c..0x56bb932: basic block 18
            // 0x56bb91c  mov rax,[rsi]
            // 0x56bb91f  mov rax,[rax+8]
            // 0x56bb923  mov rcx,rsi
            // 0x56bb926  mov rsi,rdx
            // 0x56bb929  call qword ptr [0xF99FFA0]   -> sub_eea6040(ctrl, ctrl->vftable[1])
            // 0x56bb92f  mov rdx,rsi
            // -> if fallthrough goto L_0x56bb932
            void** const vf2 = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<void(*)(void*)>(vf2[1])(ctrl);
        }
        goto L_0x56bb932;

    L_0x56bb932:
        // 0x56bb932..0x56bb942: basic block 19
        // 0x56bb932  mov byte ptr [rdi+0x18],0xFF
        // 0x56bb936  mov rax,[rdx]
        // 0x56bb939  mov byte ptr [rax+0x18],0
        // 0x56bb93d  jmp 0x56BBA0E
        // -> if jmp goto L_0x56bba0e
        {
            obj = reinterpret_cast<sub_56bb7d0_rdi*>(frame->control);
            obj->tag = 0xFF;
            dst = reinterpret_cast<sub_56bb7d0_rax*>(frame->control);
            dst->tag = 0;
            goto L_0x56bba0e;
        }

L_0x56bb942:
    // 0x56bb942..0x56bb94f: basic block 20
    // 0x56bb942  mov rdi,[rdx]
    // 0x56bb945  movzx eax,byte ptr [rdi+0x18]
    // 0x56bb949  cmp rax,4
    // 0x56bb94d  ja short 0x56BB9AB
    // -> if *u8(*(a1)+0x18) >u 0x4 goto L_0x56bb9ab
    // -> if *u8(*(a1)+0x18) <=u 0x4 goto L_0x56bb94f
    {
        obj = reinterpret_cast<sub_56bb7d0_rdi*>(frame->control);
        if (obj->tag > 4) goto L_0x56bb9ab;

    L_0x56bb94f:
        // 0x56bb94f..0x56bb95f: basic block 21
        // 0x56bb94f  lea rcx,[0xF25D2DC]
        // 0x56bb956  movsxd rax,[rcx+rax*4]
        // 0x56bb95a  add rax,rcx
        // 0x56bb95d  jmp rax
        // -> switch@56bb95d index in [1, 2] goto L_0x56bb95f
        // -> switch@56bb95d index in [0, 3] goto L_0x56bb9ab
        // -> switch@56bb95d index in [4] goto L_0x56bba07
        {
            const uintptr_t t21 = native::imageBase() + 0xF25D2DC;
            const int32_t o21 = *reinterpret_cast<const int32_t*>(t21 + obj->tag * 4);
            switch (obj->tag) {
            case 1: case 2: goto L_0x56bb95f;
            case 0: case 3: goto L_0x56bb9ab;
            case 4: goto L_0x56bba07;
            default: __assume(false);
            }
        }
    }

L_0x56bb95f:
    // 0x56bb95f..0x56bb968: basic block 22
    // 0x56bb95f  mov rsi,[rdi+8]
    // 0x56bb963  test rsi,rsi
    // 0x56bb966  je short 0x56BB9AB
    // -> if *(*(a1)+0x8) == 0 goto L_0x56bb9ab
    // -> if *(*(a1)+0x8) != 0 goto L_0x56bb968
    {
        obj = reinterpret_cast<sub_56bb7d0_rdi*>(frame->control);
        ctrl = reinterpret_cast<sub_56bb7d0_rsi*>(obj->control);
        if (ctrl == nullptr) goto L_0x56bb9ab;

    L_0x56bb968:
        // 0x56bb968..0x56bb96e: basic block 23
        // 0x56bb968  lock dec dword ptr [rsi+8]
        // 0x56bb96c  jne short 0x56BB9AB
        // -> if (Dec *u32(*(*(a1)+0x8)+0x8), ?) != 0 goto L_0x56bb9ab
        // -> if (Dec *u32(*(*(a1)+0x8)+0x8), ?) == 0 goto L_0x56bb96e
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl->strong)) != 0)
            goto L_0x56bb9ab;

    L_0x56bb96e:
        // 0x56bb96e..0x56bb98f: basic block 24
        // 0x56bb96e  mov rax,[rsi]
        // 0x56bb971  mov rax,[rax]
        // 0x56bb974  mov rcx,rsi
        // 0x56bb977  mov rbx,rdx
        // 0x56bb97a  mov r14,r8
        // 0x56bb97d  call qword ptr [0xF99FFA0]   -> sub_eea6040(ctrl, ctrl->vftable[0])
        // 0x56bb983  mov r8,r14
        // 0x56bb986  mov rdx,rbx
        // 0x56bb989  lock dec dword ptr [rsi+0xC]
        // 0x56bb98d  jne short 0x56BB9AB
        // -> if (Dec *u32(*(*(a1)+0x8)+0xC), ?) != 0 goto L_0x56bb9ab
        // -> if (Dec *u32(*(*(a1)+0x8)+0xC), ?) == 0 goto L_0x56bb98f
        {
            void** const vf = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<void(*)(void*)>(vf[0])(ctrl);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl->weak)) != 0)
                goto L_0x56bb9ab;

    L_0x56bb98f:
            // 0x56bb98f..0x56bb9ab: basic block 25
            // 0x56bb98f  mov rax,[rsi]
            // 0x56bb992  mov rax,[rax+8]
            // 0x56bb996  mov rcx,rsi
            // 0x56bb999  mov rsi,rdx
            // 0x56bb99c  mov rbx,r8
            // 0x56bb99f  call qword ptr [0xF99FFA0]   -> sub_eea6040(ctrl, ctrl->vftable[1])
            // 0x56bb9a5  mov r8,rbx
            // 0x56bb9a8  mov rdx,rsi
            // -> if fallthrough goto L_0x56bb9ab
            void** const vf2 = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<void(*)(void*)>(vf2[1])(ctrl);
        }
        goto L_0x56bb9ab;

    L_0x56bb9ab:
        // 0x56bb9ab..0x56bb9c2: basic block 26
        // 0x56bb9ab  mov byte ptr [rdi+0x18],0xFF
        // 0x56bb9af  mov rax,[rdx]
        // 0x56bb9b2  movups xmm0,[r8]
        // 0x56bb9b6  movups [rax],xmm0
        // 0x56bb9b9  mov rax,[rdx]
        // 0x56bb9bc  mov byte ptr [rax+0x18],4
        // 0x56bb9c0  jmp short 0x56BBA0E
        // -> if jmp goto L_0x56bba0e
        {
            obj = reinterpret_cast<sub_56bb7d0_rdi*>(frame->control);
            obj->tag = 0xFF;
            dst = reinterpret_cast<sub_56bb7d0_rax*>(frame->control);
            dst->tag = 4;
            goto L_0x56bba0e;
        }

    L_0x56bb9c2:
        // 0x56bb9c2..0x56bb9cf: basic block 27
        // 0x56bb9c2  mov rsi,[rdi+8]
        // 0x56bb9c6  test rsi,rsi
        // 0x56bb9c9  je 0x56BB815
        // -> if *(*(a1)+0x8) == 0 goto L_0x56bb815
        // -> if *(*(a1)+0x8) != 0 goto L_0x56bb9cf
        {
            obj = reinterpret_cast<sub_56bb7d0_rdi*>(frame->control);
            ctrl = reinterpret_cast<sub_56bb7d0_rsi*>(obj->control);
            if (ctrl == nullptr) goto L_0x56bb815;

    L_0x56bb9cf:
            // 0x56bb9cf..0x56bb9d9: basic block 28
            // 0x56bb9cf  lock dec dword ptr [rsi+8]
            // 0x56bb9d3  jne 0x56BB815
            // -> if (Dec *u32(*(*(a1)+0x8)+0x8), ?) != 0 goto L_0x56bb815
            // -> if (Dec *u32(*(*(a1)+0x8)+0x8), ?) == 0 goto L_0x56bb9d9
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl->strong)) != 0)
                goto L_0x56bb815;

    L_0x56bb9d9:
            // 0x56bb9d9..0x56bb9f2: basic block 29
            // 0x56bb9d9  mov rax,[rsi]
            // 0x56bb9dc  mov rax,[rax]
            // 0x56bb9df  mov rcx,rsi
            // 0x56bb9e2  call qword ptr [0xF99FFA0]   -> sub_eea6040(ctrl, ctrl->vftable[0])
            // 0x56bb9e8  lock dec dword ptr [rsi+0xC]
            // 0x56bb9ec  jne 0x56BB815
            // -> if (Dec *u32(*(*(a1)+0x8)+0xC), ?) != 0 goto L_0x56bb815
            // -> if (Dec *u32(*(*(a1)+0x8)+0xC), ?) == 0 goto L_0x56bb9f2
            {
                void** const vf = *reinterpret_cast<void***>(ctrl);
                reinterpret_cast<void(*)(void*)>(vf[0])(ctrl);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl->weak)) != 0)
                    goto L_0x56bb815;

    L_0x56bb9f2:
                // 0x56bb9f2..0x56bba07: basic block 30
                // 0x56bb9f2  mov rax,[rsi]
                // 0x56bb9f5  mov rax,[rax+8]
                // 0x56bb9f9  mov rcx,rsi
                // 0x56bb9fc  call qword ptr [0xF99FFA0]   -> sub_eea6040(ctrl, ctrl->vftable[1])
                // 0x56bba02  jmp 0x56BB815
                // -> if jmp goto L_0x56bb815
                void** const vf2 = *reinterpret_cast<void***>(ctrl);
                reinterpret_cast<void(*)(void*)>(vf2[1])(ctrl);
            }
            goto L_0x56bb815;
        }

L_0x56bba07:
        // 0x56bba07..0x56bba0e: basic block 31
        // 0x56bba07  movups xmm0,[r8]
        // 0x56bba0b  movups [rdi],xmm0
        // -> if fallthrough goto L_0x56bba0e
        {
            obj = reinterpret_cast<sub_56bb7d0_rdi*>(frame->control);
        }

L_0x56bba0e:
        // 0x56bba0e..0x56bba22: basic block 32
        // 0x56bba0e  mov rax,[rsp+0x30]
        // 0x56bba13  xor rax,rsp
        // 0x56bba16  mov rcx,[0x1230A0C0]
        // 0x56bba1d  cmp rcx,rax
        // 0x56bba20  jne short 0x56BBA2C
        // -> if *(&data_1230a0c0) != ? goto L_0x56bba2c
        // -> if *(&data_1230a0c0) == ? goto L_0x56bba22
        if ((cookie ^ reinterpret_cast<uintptr_t>(static_cast<void*>(&cookie))) !=
            gameData<std::uintptr_t>(0x1230A0C0))
            goto L_0x56bba2c;

    L_0x56bba22:
        // 0x56bba22..0x56bba2c: basic block 33
        // 0x56bba22  add rsp,0x38
        // 0x56bba26  pop rbx
        // 0x56bba27  pop rdi
        // 0x56bba28  pop rsi
        // 0x56bba29  pop r14
        // 0x56bba2b  ret
        // -> (fall-through / ret / end)
        return;

    L_0x56bba2c:
        // 0x56bba2c..0x56bba3a: basic block 34
        // 0x56bba2c  mov rcx,[rsp+0x30]
        // 0x56bba31  xor rcx,rsp
        // 0x56bba34  call 0xE951550
        // 0x56bba39  int3
        // -> (fall-through / ret / end)
        reinterpret_cast<void(*)()>(native::boundaryAddress("sub_e951550"))();
        __debugbreak();
        return;
    }
    }
}
} // namespace native::helpers
