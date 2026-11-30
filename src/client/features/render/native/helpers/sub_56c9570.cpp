// LIFT 0x56c9570 size 0x111 1.26.62.01 sub_56c9570
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c9570.h"


namespace native::helpers {

LIFT_FN(sub_56c9570, "sub_56c9570", 0x56c9570, sub_56c9570, nullptr);

// Verbatim call instructions from the disassembly of [0x56c9570, 0x56c9681) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c95b8  call 0xE935700
0x56c95fa  call qword ptr [0xF99FFA0]
0x56c960f  call 0x56C9740
0x56c9649  call 0xE935700
0x56c967a  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56c9570, 0x56c9681) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertion for liftcheck
static_assert(offsetof(sub_56c9570_rcx, f348) == 0x348, "layout check");

void sub_56c9570(void* self) {
    auto* const a0 = static_cast<sub_56c9570_rcx*>(self);
    std::uint64_t rax = 0;
    void* rcx = nullptr;
    std::uint64_t rdx = 0;
    void* rcx2 = nullptr;

    // 0x56c9570..0x56c9585: basic block 0
    // 0x56c9570  push rsi
    // 0x56c9571  sub rsp,0x30
    // 0x56c9575  mov rsi,rcx
    // 0x56c9578  mov rax,[rcx+0x348]
    // 0x56c957f  cmp rax,0x10
    // 0x56c9583  jb short 0x56C95BD
    // -> if *(a0+0x348) <u 0x10 goto L_0x56c95bd
    // -> if *(a0+0x348) >=u 0x10 goto L_0x56c9585
    rax = reinterpret_cast<std::uint64_t>(a0->f348);
    if (rax < 0x10) {
        goto L_0x56c95bd;
    }

    // 0x56c9585..0x56c9599: basic block 1
    // 0x56c9585  mov rcx,[rsi+0x330]
    // 0x56c958c  lea rdx,[rax+1]
    // 0x56c9590  cmp rdx,0x1000
    // 0x56c9597  jb short 0x56C95B8
    // -> if *(a0+0x348)+0x1 <u 0x1000 goto L_0x56c95b8
    // -> if *(a0+0x348)+0x1 >=u 0x1000 goto L_0x56c9599
    rcx = a0->f330;
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto L_0x56c95b8;
    }

    // 0x56c9599..0x56c95ae: basic block 2
    // 0x56c9599  mov r8,[rcx-8]
    // 0x56c959d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56c95a1  sub rcx,r8
    // 0x56c95a4  cmp rcx,0x20
    // 0x56c95a8  jae 0x56C9667
    // -> if (*(a0+0x330)-0x8 - *(*(a0+0x330)-0x8)) >=u 0x20 goto L_0x56c9667
    // -> if (*(a0+0x330)-0x8 - *(*(a0+0x330)-0x8)) <u 0x20 goto L_0x56c95ae
    {
        void* r8_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) - 8);
        std::uintptr_t rcx_adj = reinterpret_cast<std::uintptr_t>(rcx) - 8;
        rcx_adj -= reinterpret_cast<std::uintptr_t>(r8_ptr);
        if (rcx_adj >= 0x20) {
            goto L_0x56c9667;
        }
        // 0x56c95ae..0x56c95b8: basic block 3
        // 0x56c95ae  add rax,0x28
        // 0x56c95b2  mov rdx,rax
        // 0x56c95b5  mov rcx,r8
        // -> if fallthrough goto L_0x56c95b8
        rax += 0x28;
        rdx = rax;
        rcx = r8_ptr;
    }

    // 0x56c95b8..0x56c95bd: basic block 4
    // 0x56c95b8  call 0xE935700
    // -> if fallthrough goto L_0x56c95bd
    L_0x56c95b8:;
    sub_e935700(rcx, rdx, nullptr, nullptr);

    // 0x56c95bd..0x56c95e6: basic block 5
    // 0x56c95bd  mov qword ptr [rsi+0x340],0
    // 0x56c95c8  mov qword ptr [rsi+0x348],0xF
    // 0x56c95d3  mov byte ptr [rsi+0x330],0
    // 0x56c95da  mov rcx,[rsi+0x320]
    // 0x56c95e1  test rcx,rcx
    // 0x56c95e4  je short 0x56C960B
    // -> if *(a0+0x320) == 0 goto L_0x56c960b
    // -> if *(a0+0x320) != 0 goto L_0x56c95e6
    L_0x56c95bd:;
    a0->f340 = 0;
    a0->f348 = reinterpret_cast<void*>(0xF);
    *reinterpret_cast<std::uint8_t*>(&a0->f330) = 0;
    rcx2 = a0->f320;
    if (rcx2 == nullptr) {
        goto L_0x56c960b;
    }

    // 0x56c95e6..0x56c960b: basic block 6
    // 0x56c95e6  lea rax,[rsi+0x2E8]
    // 0x56c95ed  cmp rcx,rax
    // 0x56c95f0  setne dl
    // 0x56c95f3  mov rax,[rcx]
    // 0x56c95f6  mov rax,[rax+0x20]
    // 0x56c95fa  call qword ptr [0xF99FFA0]
    // 0x56c9600  mov qword ptr [rsi+0x320],0
    // -> if fallthrough goto L_0x56c960b
    {
        std::uint8_t* const cmp_addr = &a0->f2e8;
        std::uint8_t dl = (rcx2 != cmp_addr) ? 1 : 0;
        (void)dl; // dl is set but not used before the call
        auto* const vtable = *reinterpret_cast<void***>(rcx2);
        void (*vfunc)(void*) = reinterpret_cast<void(*)(void*)>(vtable[4]); // offset 0x20 / 8 = slot 4
        // call qword ptr [0xF99FFA0] is the guarded indirect call thunk: call the value in RAX
        vfunc(rcx2);
        a0->f320 = nullptr;
    }

    // 0x56c960b..0x56c961e: basic block 7
    // 0x56c960b  lea rcx,[rsi+0x20]
    // 0x56c960f  call 0x56C9740
    // 0x56c9614  mov rax,[rsi+0x18]
    // 0x56c9618  cmp rax,0x10
    // 0x56c961c  jb short 0x56C964E
    // -> if *(a0+0x18) <u 0x10 goto L_0x56c964e
    // -> if *(a0+0x18) >=u 0x10 goto L_0x56c961e
    L_0x56c960b:;
    sub_56c9740(&a0->f20);
    rax = reinterpret_cast<std::uint64_t>(a0->f18);
    if (rax < 0x10) {
        goto L_0x56c964e;
    }

    // 0x56c961e..0x56c962e: basic block 8
    // 0x56c961e  mov rcx,[rsi]
    // 0x56c9621  lea rdx,[rax+1]
    // 0x56c9625  cmp rdx,0x1000
    // 0x56c962c  jb short 0x56C9649
    // -> if *(a0+0x18)+0x1 <u 0x1000 goto L_0x56c9649
    // -> if *(a0+0x18)+0x1 >=u 0x1000 goto L_0x56c962e
    rcx = a0->f0;
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto L_0x56c9649;
    }

    // 0x56c962e..0x56c963f: basic block 9
    // 0x56c962e  mov r8,[rcx-8]
    // 0x56c9632  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56c9636  sub rcx,r8
    // 0x56c9639  cmp rcx,0x20
    // 0x56c963d  jae short 0x56C9667
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x56c9667
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x56c963f
    {
        void* r8_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) - 8);
        std::uintptr_t rcx_adj = reinterpret_cast<std::uintptr_t>(rcx) - 8;
        rcx_adj -= reinterpret_cast<std::uintptr_t>(r8_ptr);
        if (rcx_adj >= 0x20) {
            goto L_0x56c9667;
        }
        // 0x56c963f..0x56c9649: basic block 10
        // 0x56c963f  add rax,0x28
        // 0x56c9643  mov rdx,rax
        // 0x56c9646  mov rcx,r8
        // -> if fallthrough goto L_0x56c9649
        rax += 0x28;
        rdx = rax;
        rcx = r8_ptr;
    }

    // 0x56c9649..0x56c964e: basic block 11
    // 0x56c9649  call 0xE935700
    // -> if fallthrough goto L_0x56c964e
    L_0x56c9649:;
    sub_e935700(rcx, rdx, nullptr, nullptr);

    // 0x56c964e..0x56c9667: basic block 12
    // 0x56c964e  mov qword ptr [rsi+0x10],0
    // 0x56c9656  mov qword ptr [rsi+0x18],0xF
    // 0x56c965e  mov byte ptr [rsi],0
    // 0x56c9661  add rsp,0x30
    // 0x56c9665  pop rsi
    // 0x56c9666  ret
    // -> (fall-through / ret / end)
    L_0x56c964e:;
    a0->f10 = 0;
    a0->f18 = reinterpret_cast<void*>(0xF);
    *reinterpret_cast<std::uint8_t*>(&a0->f0) = 0;
    return;

    // 0x56c9667..0x56c9681: basic block 13
    // 0x56c9667  mov qword ptr [rsp+0x20],0
    // 0x56c9670  xor ecx,ecx
    // 0x56c9672  xor edx,edx
    // 0x56c9674  xor r8d,r8d
    // 0x56c9677  xor r9d,r9d
    // 0x56c967a  call qword ptr [0xF9A8C78]
    // 0x56c9680  int3
    // -> (fall-through / ret / end)
    L_0x56c9667:;
    // Stack slot at rsp+0x20 zeroed (shadow space for the call)
    // Call through data slot 0xF9A8C78 with all register args zeroed
    using FnType = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    auto fn = native::gameData<FnType>(0xF9A8C78);
    fn(0, 0, 0, 0);
    // int3 - breakpoint/trap, unreachable in normal execution
    __debugbreak();
}

} // namespace native::helpers