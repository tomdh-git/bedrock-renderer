// LIFT 0x67d50c0 size 0x819 1.26.62.01 sub_67d50c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d50c0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(sub_67d50c0_rbp, f7f) == 0xff, "sub_67d50c0 layout assertion present");

LIFT_FN(sub_67d50c0, "sub_67d50c0", 0x67d50c0, sub_67d50c0, nullptr);

// Verbatim call instructions from the disassembly of [0x67d50c0, 0x67d58d9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67d50ef  call 0x5ABA5C0
0x67d5134  call 0x675F3B0
0x67d516c  call qword ptr [0xF99FFA0]
0x67d519f  call 0x1EF6F90
0x67d51b7  call qword ptr [0xF99FFA0]
0x67d51e9  call qword ptr [0xF99FFA0]
0x67d51f8  call 0x675FB30
0x67d5210  call qword ptr [0xF99FFA0]
0x67d5249  call qword ptr [0xF99FFA0]
0x67d5270  call 0xE869FF0
0x67d52a9  call 0x6760710
0x67d52c1  call qword ptr [0xF99FFA0]
0x67d52fb  call qword ptr [0xF99FFA0]
0x67d5394  call qword ptr [0xF99FFA0]
0x67d53d2  call qword ptr [0xF99FFA0]
0x67d5401  call 0xEEC6DE0
0x67d541b  call 0x9BC830
0x67d543d  call 0xEEC6DE0
0x67d547d  call 0xE935700
0x67d54af  call qword ptr [0xF99FFA0]
0x67d54df  call qword ptr [0xF99FFA0]
0x67d555f  call 0x6760A80
0x67d5577  call qword ptr [0xF99FFA0]
0x67d55b1  call qword ptr [0xF99FFA0]
0x67d564a  call qword ptr [0xF99FFA0]
0x67d5688  call qword ptr [0xF99FFA0]
0x67d56b7  call 0xEEC6DE0
0x67d56d1  call 0x9BC830
0x67d56df  call 0x9BC830
0x67d5701  call 0xEEC6DE0
0x67d5741  call 0xE935700
0x67d5773  call qword ptr [0xF99FFA0]
0x67d57ab  call qword ptr [0xF99FFA0]
0x67d57e1  call 0x1EF6F90
0x67d57f9  call qword ptr [0xF99FFA0]
0x67d582c  call qword ptr [0xF99FFA0]
0x67d584c  call 0xEEC6EC0
0x67d5865  call 0x5ABA6D0
0x67d587d  call qword ptr [0xF99FFA0]
0x67d589b  call 0x9BC830
0x67d58a6  call 0x75B60
0x67d58ac  call 0x75B60
0x67d58c5  call qword ptr [0xF9A8C78]
0x67d58cc  call 0x75740
0x67d58d2  call 0x75740
#endif

uintptr_t sub_67d50c0(void* self) {
    // Stack frame mirroring [rsp+0x80 .. rsp+0x187] used via rbp = rsp+0x80.
    std::byte stackFrame[0x188] = {};
    std::uintptr_t rsp = reinterpret_cast<std::uintptr_t>(stackFrame);
    std::uintptr_t rbp = rsp + 0x80;
    auto* rbpFrame = reinterpret_cast<sub_67d50c0_rbp*>(stackFrame);

    // Register file (x64 Microsoft ABI). Address-holding registers are uintptr_t.
    std::uintptr_t rdi = 0, rbx = 0, r14 = 0, rsi = 0, rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t r12 = 0, r13 = 0, r15 = 0;
    std::uint32_t eax = 0, edx = 0;
    std::uint8_t dl = 0;

    // 0x67d50c0..0x67d5185: basic block 0
    rdi = r9;
    rbx = r8;
    r14 = rdx;
    rsi = reinterpret_cast<std::uintptr_t>(sub_5aba5c0(self));
    rbpFrame->f80 = static_cast<std::uint64_t>(-2);
    // zero the stack slots [rbp-0x48..rbp+0x68] (14 x 16-byte movups)
    std::memset(reinterpret_cast<void*>(rbp - 0x48), 0, 0xb0);
    sub_675f3b0(reinterpret_cast<void*>(rsi + kRcx_0x780), reinterpret_cast<void*>(r14));
    rbpFrame->fNeg50 = tag0x1000();
    {
        std::int32_t n = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x788))
                       - static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x780));
        n >>= 3;
        n = static_cast<std::int32_t>(static_cast<std::uint32_t>(n) * 0xFFFF8BA3u);
        n -= 1;
        rbpFrame->f28 = static_cast<std::uint16_t>(n);
    }
    {
        void* allocObj = *allocatorSlot();
        auto* alloc = reinterpret_cast<sub_67d50c0_rax*>(allocObj);
        void* fn = alloc->f10;
        using GuardedFn = char (__cdecl*)(void*, char);
        char result = reinterpret_cast<GuardedFn>(fn)(allocObj, 0x4A);
        rbpFrame->f7f = static_cast<std::uint8_t>(result);
    }
    if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x8a8)
        == *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x8b0))
        goto L_0x67d5195;
    else
        goto L_0x67d5185;

    // 0x67d5185..0x67d5195: basic block 1
    // 0x67d5185  movzx eax,word ptr [rbx]
    // 0x67d5188  mov [rdx],ax
    // 0x67d518b  add qword ptr [rsi+0x8A8],2
    // 0x67d5193  jmp short 0x67D51A5
    L_0x67d5185:;
    {
        *reinterpret_cast<std::uint16_t*>(rdx) = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(rbx));
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x8a8) += 2;
    }
    goto L_0x67d51a5;

    // 0x67d5195..0x67d51a5: basic block 2
    // 0x67d5195  lea rcx,[rsi+0x8A0]
    // 0x67d519c  mov r8,rbx
    // 0x67d519f  call 0x1EF6F90
    L_0x67d5195:;
    sub_1ef6f90(reinterpret_cast<void*>(rsi + kRcx_0x8a0), reinterpret_cast<void*>(rbx));

    // 0x67d51a5..0x67d5262: basic block 3
    // 0x67d51a5  mov rcx,[0x1233E1B0]
    // ... guarded calls ...
    // 0x67d51be  mov eax,[rsi+0x8A8]
    // 0x67d51c4  sub eax,[rsi+0x8A0]
    // 0x67d51ca  shr eax,1
    // 0x67d51cc  dec eax
    // 0x67d51ce  mov [rbp-0x40],ax
    // 0x67d51d2  lea rbx,[rsi+0x648]
    // ... guarded calls ...
    // 0x67d5217  mov eax,[rsi+0x650]
    // 0x67d521d  sub eax,[rsi+0x648]
    // 0x67d522a  shr eax,3
    // 0x67d522d  imul eax,0xFFFF8E39
    // 0x67d5233  dec eax
    // 0x67d5235  mov [rbp-0xE],ax
    // 0x67d5223  mov rdi,[rbp+0xF0]
    // 0x67d5252  mov rbx,[rsi+0x770]
    // 0x67d5259  cmp rbx,[rsi+0x778]
    // 0x67d5260  je short 0x67D529C
    L_0x67d51a5:;
    {
        auto guarded = [&](char c) -> char {
            void* allocObj = *allocatorSlot();
            auto* alloc = reinterpret_cast<sub_67d50c0_rax*>(allocObj);
            void* fn = alloc->f10;
            using GuardedFn = char (__cdecl*)(void*, char);
            return reinterpret_cast<GuardedFn>(fn)(allocObj, c);
        };
        rbpFrame->f7f = guarded(rbpFrame->f7f);
        {
            std::int32_t n = static_cast<std::int32_t>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x8a8))
                           - static_cast<std::int32_t>(*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x8a0));
            n >>= 1;
            n -= 1;
            rbpFrame->f40 = static_cast<std::uint16_t>(n);
        }
        rbx = rsi + kRcx_0x648;
        rbpFrame->f7f = guarded(rbpFrame->f7f);
        sub_675fb30(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rdi));
        rbpFrame->f7f = guarded(rbpFrame->f7f);
        {
            std::int32_t n = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x650))
                           - static_cast<std::int32_t>(*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x648));
            n >>= 3;
            n = static_cast<std::int32_t>(static_cast<std::uint32_t>(n) * 0xFFFF8E39u);
            n -= 1;
            rbpFrame->fE = static_cast<std::uint16_t>(n);
        }
        rdi = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbp) + 0xf0); // [rbp+0xF0]
        rbx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x770);
        if (rbx == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x778))
            goto L_0x67d529c;
        else
            goto L_0x67d5262;
    }

    // 0x67d5262..0x67d529c: basic block 4
    // 0x67d5262  mov rax,[rdi]
    // 0x67d5265  mov [rbx],rax
    // 0x67d5268  lea rcx,[rbx+8]
    // 0x67d526c  lea rdx,[rdi+8]
    // 0x67d5270  call 0xE869FF0
    // 0x67d5276  mov rax,[rdi+0x80]
    // 0x67d527d  mov [rbx+0x80],rax
    // 0x67d5284  mov qword ptr [rdi+0x80],0
    // 0x67d528f  add qword ptr [rsi+0x770],0x88
    // 0x67d529a  jmp short 0x67D52AF
    L_0x67d5262:;
    {
        auto* rdiObj = reinterpret_cast<sub_67d50c0_rdi*>(rdi);
        auto* rbxObj = reinterpret_cast<sub_67d50c0_rdi*>(rbx);
        rbxObj->f00 = rdiObj->f00;
        sub_e869ff0(reinterpret_cast<void*>(rbx + 8), reinterpret_cast<void*>(rdi + 8));
        rbxObj->f80 = rdiObj->f80;
        rdiObj->f80 = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x770) += 0x88;
    }
    goto L_0x67d52af;

    // 0x67d529c..0x67d52af: basic block 5
    // 0x67d529c  lea rcx,[rsi+0x768]
    // 0x67d52a3  mov rdx,rbx
    // 0x67d52a6  mov r8,rdi
    // 0x67d52a9  call 0x6760710
    L_0x67d529c:;
    sub_6760710(reinterpret_cast<void*>(rsi + kRcx_0x768), reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rdi));

    // 0x67d52af..0x67d5313: basic block 6
    // ... guarded calls ...
    // 0x67d52c8  mov qword ptr [rbp-0x50],0x2003001
    // 0x67d52d0  mov eax,[rsi+0x770]
    // 0x67d52d6  sub eax,[rsi+0x768]
    // 0x67d52dc  shr eax,3
    // 0x67d52df  imul eax,0xFFFFF0F1
    // 0x67d52e5  dec eax
    // 0x67d52e7  mov [rbp-0x26],ax
    // ... guarded call ...
    // 0x67d5301  mov edx,eax
    // 0x67d5303  mov rbx,[rsi+0x848]
    // 0x67d530a  cmp rbx,[rsi+0x850]
    // 0x67d5311  je short 0x67D5322
    L_0x67d52af:;
    {
        auto guarded = [&](char c) -> char {
            void* allocObj = *allocatorSlot();
            auto* alloc = reinterpret_cast<sub_67d50c0_rax*>(allocObj);
            void* fn = alloc->f10;
            using GuardedFn = char (__cdecl*)(void*, char);
            return reinterpret_cast<GuardedFn>(fn)(allocObj, c);
        };
        rbpFrame->f7f = guarded(rbpFrame->f7f);
        rbpFrame->fNeg50 = tag0x2003001();
        {
            std::int32_t n = static_cast<std::int32_t>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x770))
                           - static_cast<std::int32_t>(*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x768));
            n >>= 3;
            n = static_cast<std::int32_t>(static_cast<std::uint32_t>(n) * 0xFFFFF0F1u);
            n -= 1;
            rbpFrame->f26 = static_cast<std::uint16_t>(n);
        }
        rbpFrame->f7f = guarded(rbpFrame->f7f);
        std::uint32_t eax = static_cast<std::uint32_t>(rbpFrame->f7f); // mov edx,eax
        rbx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x848);
        if (rbx == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x850))
            goto L_0x67d5322;
        else
            goto L_0x67d5313;
    }

    // 0x67d5313..0x67d5322: basic block 7
    // 0x67d5313  inc rbx
    // 0x67d5316  mov [rsi+0x848],rbx
    // 0x67d531d  jmp 0x67D54A1
    L_0x67d5313:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x848) = rbx + 1;
    goto L_0x67d54a1;

    // 0x67d5322..0x67d5342: basic block 8
    // 0x67d5322  mov r13,rbx
    // 0x67d5325  sub r13,[rsi+0x840]
    // 0x67d532c  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x67d5336  cmp r13,rax
    // 0x67d5339  mov [rbp+0x7F],dl
    // 0x67d533c  je 0x67D58A6
    L_0x67d5322:;
    {
        r13 = rbx - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x840);
        rax = 0x7FFFFFFFFFFFFFFFui64;
        rbpFrame->f7f = dl;
        if (r13 == 0x7FFFFFFFFFFFFFFFui64) goto L_0x67d58a6; else goto L_0x67d5342;
    }
    // block 9
    L_0x67d5342:;
    {
        r12 = r13 + 1;
        rdi = r13;
        rdi = rdi >> 1;
        rcx = rdi;
        rcx = rcx ^ rax;
        rdi = rdi + r13;
        if (static_cast<std::uint64_t>(rdi) <= static_cast<std::uint64_t>(r12)) rdi = r12;
        if (static_cast<std::uint64_t>(r13) > static_cast<std::uint64_t>(rcx)) rdi = rax;
        if (rdi == 0) goto L_0x67d5421; else goto L_0x67d536c;
    }
    // block 10
    L_0x67d536c:;
    {
        if (static_cast<std::uint64_t>(rdi) < 0x1000ull) goto L_0x67d53c1; else goto L_0x67d5375;
    }
    // block 11
    L_0x67d5375:;
    {
        if (static_cast<std::uint64_t>(rdi) >= 0xFFFFFFFFFFFFFFD9ull) goto L_0x67d58cc; else goto L_0x67d537f;
    }
    // block 12
    L_0x67d537f:;
    {
        r15 = rdi + 0x27;
        void* allocObj = *allocatorVtableSlot();
        auto* alloc = reinterpret_cast<sub_67d50c0_rax*>(allocObj);
        void* fn = alloc->f08;
        using GuardedFn2 = void* (__cdecl*)(void*, std::uint64_t);
        r14 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<GuardedFn2>(fn)(allocObj, r15));
        if (r14 == 0) goto L_0x67d56ce; else goto L_0x67d53a7;
    }

    // 0x67d53a7..0x67d53bf: basic block 13
    // 0x67d53a7  mov rax,r14
    // 0x67d53aa  add r14,0x27
    // 0x67d53ae  and r14,0xFFFFFFFFFFFFFFE0
    // 0x67d53b2  mov [r14-8],rax
    // 0x67d53b6  cmp rbx,[rsi+0x848]
    // 0x67d53bd  jne short 0x67D53EA
    L_0x67d53a7:;
    {
        rax = r14;
        r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ui64;
        *reinterpret_cast<std::uintptr_t*>(r14 - 8) = rax;
        if (rbx != *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x848))
            goto L_0x67d53ea;
        else
            goto L_0x67d53bf;
    }
    // block 14
    L_0x67d53bf:;
    goto L_0x67d542d;

    // 0x67d53c1..0x67d53e1: basic block 15
    // 0x67d53c1  mov rcx,[0x1233E1A8]
    // ... guarded call ...
    // 0x67d53d9  mov r14,rax
    L_0x67d53c1:;
    {
        void* allocObj = *allocatorVtableSlot();
        auto* alloc = reinterpret_cast<sub_67d50c0_rax*>(allocObj);
        void* fn = alloc->f08;
        using GuardedFn2 = void* (__cdecl*)(void*, std::uint64_t);
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<GuardedFn2>(fn)(allocObj, rdi));
        r14 = rax;
        if (rax == 0) goto L_0x67d5418; else goto L_0x67d53e1;
    }
    // block 16
    L_0x67d53e1:;
    {
        if (rbx == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x848))
            goto L_0x67d542d;
        else
            goto L_0x67d53ea;
    }

    // 0x67d53ea..0x67d5418: basic block 17
    // 0x67d53ea  lea r15,[r14+r13]
    // 0x67d53ee  inc r15
    // ... memmove ...
    L_0x67d53ea:;
    {
        r15 = r14 + r13;
        r15 = r15 + 1;
        rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x840);
        r8 = rbx - rdx;
        rcx = r14;
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
        r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x848) - rbx;
        rcx = r15;
        rdx = rbx;
        goto L_0x67d543d;
    }

    // 0x67d5418..0x67d5421: basic block 18
    // 0x67d5418  mov rcx,rdi
    // 0x67d541b  call 0x9BC830
    L_0x67d5418:;
    {
        sub_9bc830(reinterpret_cast<void*>(rdi));
    }

    // 0x67d5421..0x67d542d: basic block 19
    // 0x67d5421  xor r14d,r14d
    // 0x67d5424  cmp rbx,[rsi+0x848]
    L_0x67d5421:;
    {
        r14 = 0;
        if (rbx != *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x848))
            goto L_0x67d53ea;
        else
            goto L_0x67d542d;
    }

    // 0x67d542d..0x67d543d: basic block 20
    // 0x67d542d  mov rdx,[rsi+0x840]
    // 0x67d5434  sub rbx,rdx
    // 0x67d5437  mov rcx,r14
    // 0x67d543a  mov r8,rbx
    L_0x67d542d:;
    {
        rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x840);
        rbx = rbx - rdx;
        rcx = r14;
        r8 = rbx;
    }

    // 0x67d543d..0x67d544e: basic block 21
    // 0x67d543d  call 0xEEC6DE0
    // 0x67d5442  mov rcx,[rsi+0x840]
    L_0x67d543d:;
    {
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
        rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x840);
        if (rcx == 0) goto L_0x67d5482; else goto L_0x67d544e;
    }

    // 0x67d544e..0x67d5461: basic block 22
    // 0x67d544e  mov rdx,[rsi+0x850]
    // 0x67d5455  sub rdx,rcx
    // 0x67d5458  cmp rdx,0x1000
    L_0x67d544e:;
    {
        rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x850) - rcx;
        if (static_cast<std::uint64_t>(rdx) < 0x1000ull) goto L_0x67d547d; else goto L_0x67d5461;
    }

    // 0x67d5461..0x67d5476: basic block 23
    // 0x67d5461  mov rax,[rcx-8]
    // 0x67d5465  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67d5469  sub rcx,rax
    // 0x67d546c  cmp rcx,0x20
    L_0x67d5461:;
    {
        rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
        rcx = (rcx + 0xFFFFFFFFFFFFFFF8i64) - rax;
        if (static_cast<std::uint64_t>(rcx) >= 0x20ull) goto L_0x67d58b2; else goto L_0x67d5476;
    }

    // 0x67d5476..0x67d547d: basic block 24
    // 0x67d5476  add rdx,0x27
    // 0x67d547a  mov rcx,rax
    L_0x67d5476:;
    {
        rdx = rdx + 0x27;
        rcx = rax;
    }

    // 0x67d547d..0x67d5482: basic block 25
    // 0x67d547d  call 0xE935700
    L_0x67d547d:;
    {
        sub_e935700(reinterpret_cast<void*>(rcx));
    }

    // 0x67d5482..0x67d54a1: basic block 26
    // 0x67d5482  mov [rsi+0x840],r14
    // 0x67d5489  add r12,r14
    // 0x67d548c  mov [rsi+0x848],r12
    // 0x67d5493  add rdi,r14
    // 0x67d5496  mov [rsi+0x850],rdi
    // 0x67d549d  movzx edx,byte ptr [rbp+0x7F]
    L_0x67d5482:;
    {
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x840) = r14;
        r12 = r12 + r14;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x848) = r12;
        rdi = rdi + r14;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x850) = rdi;
        edx = static_cast<std::uint32_t>(rbpFrame->f7f);
    }

    // 0x67d54a1..0x67d54f8: basic block 27
    // ... guarded calls ...
    // 0x67d54b6  mov rdi,[rbp+0xF8]
    // 0x67d54bd  mov eax,[rsi+0x840]
    // 0x67d54c3  not eax
    // 0x67d54c5  add eax,[rsi+0x848]
    // 0x67d54cb  mov [rbp-0x38],ax
    // ... guarded call ...
    // 0x67d54e8  mov rdx,[rsi+0x758]
    // 0x67d54ef  cmp rdx,[rsi+0x760]
    L_0x67d54a1:;
    {
        auto guarded = [&](char c) -> char {
            void* allocObj = *allocatorSlot();
            auto* alloc = reinterpret_cast<sub_67d50c0_rax*>(allocObj);
            void* fn = alloc->f10;
            using GuardedFn = char (__cdecl*)(void*, char);
            return reinterpret_cast<GuardedFn>(fn)(allocObj, c);
        };
        rbpFrame->f7f = guarded(rbpFrame->f7f);
        rdi = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbp) + 0xf8); // [rbp+0xF8]
        {
            std::int32_t n = ~static_cast<std::int32_t>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x840));
            n += static_cast<std::int32_t>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x848));
            rbpFrame->f38 = static_cast<std::uint16_t>(n);
        }
        rbpFrame->f7f = guarded(rbpFrame->f7f);
        rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x758);
        if (rdx == *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x760))
            goto L_0x67d5555;
        else
            goto L_0x67d54f8;
    }

    // 0x67d54f8..0x67d5555: basic block 28
    // 0x67d54f8  mov eax,[rdi+0x10]
    // 0x67d54fb  mov [rdx+0x10],eax
    // 0x67d54fe  movups xmm0,[rdi]
    // ... 0x58-byte element copy ...
    // 0x67d554b  add qword ptr [rsi+0x758],0x58
    L_0x67d54f8:;
    {
        auto* rdiObj = reinterpret_cast<sub_67d50c0_r8*>(rdi);
        auto* rdxObj = reinterpret_cast<sub_67d50c0_r8*>(rdx);
        rdxObj->f10 = rdiObj->f10;
        *reinterpret_cast<std::uint64_t*>(rdx) = *reinterpret_cast<std::uint64_t*>(rdi);
        *reinterpret_cast<std::uint64_t*>(rdx + 8) = *reinterpret_cast<std::uint64_t*>(rdi + 8);
        rdxObj->f14 = rdiObj->f14;
        rdxObj->f18 = rdiObj->f18;
        rdxObj->f1c = rdiObj->f1c;
        rdxObj->f20 = rdiObj->f20;
        rdxObj->f24 = rdiObj->f24;
        *reinterpret_cast<std::uint64_t*>(rdx + 0x28) = *reinterpret_cast<std::uint64_t*>(rdi + 0x28);
        *reinterpret_cast<std::uint64_t*>(rdx + 0x30) = *reinterpret_cast<std::uint64_t*>(rdi + 0x30);
        *reinterpret_cast<std::uint64_t*>(rdx + 0x38) = *reinterpret_cast<std::uint64_t*>(rdi + 0x38);
        *reinterpret_cast<std::uint64_t*>(rdx + 0x40) = *reinterpret_cast<std::uint64_t*>(rdi + 0x40);
        *reinterpret_cast<std::uint64_t*>(rdx + 0x47) = *reinterpret_cast<std::uint64_t*>(rdi + 0x47);
        *reinterpret_cast<std::uint64_t*>(rdx + 0x4f) = *reinterpret_cast<std::uint64_t*>(rdi + 0x4f);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x758) += 0x58;
    }
    goto L_0x67d5565;

    // 0x67d5555..0x67d5565: basic block 29
    // 0x67d5555  lea rcx,[rsi+0x750]
    // 0x67d555c  mov r8,rdi
    // 0x67d555f  call 0x6760A80  (RDX = rsi+0x758 current, R8 = rdi)
    L_0x67d5555:;
    sub_6760a80(reinterpret_cast<void*>(rsi + kRcx_0x750), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rdi));

    // 0x67d5565..0x67d55c9: basic block 30
    // ... guarded calls ...
    // 0x67d557e  mov qword ptr [rbp-0x50],0x2007011
    // 0x67d5586  mov eax,[rsi+0x758]
    // 0x67d558c  sub eax,[rsi+0x750]
    // ... -> [rbp-0x24]
    // ... guarded call ...
    // 0x67d55b9  mov rbx,[rsi+0x1B8]
    // 0x67d55c0  cmp rbx,[rsi+0x1C0]
    L_0x67d5565:;
    {
        auto guarded = [&](char c) -> char {
            void* allocObj = *allocatorSlot();
            auto* alloc = reinterpret_cast<sub_67d50c0_rax*>(allocObj);
            void* fn = alloc->f10;
            using GuardedFn = char (__cdecl*)(void*, char);
            return reinterpret_cast<GuardedFn>(fn)(allocObj, c);
        };
        rbpFrame->f7f = guarded(rbpFrame->f7f);
        rbpFrame->fNeg50 = tag0x2007011();
        {
            std::int32_t n = static_cast<std::int32_t>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x758))
                           - static_cast<std::int32_t>(*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x750));
            n >>= 3;
            n = static_cast<std::int32_t>(static_cast<std::uint32_t>(n) * 0xFFFF8BA3u);
            n -= 1;
            rbpFrame->f24 = static_cast<std::uint16_t>(n);
        }
        rbpFrame->f7f = guarded(rbpFrame->f7f);
        rbx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1b8);
        if (rbx == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1c0))
            goto L_0x67d55d8;
        else
            goto L_0x67d55c9;
    }

    // 0x67d55c9..0x67d55d8: basic block 31
    // 0x67d55c9  inc rbx
    // 0x67d55cc  mov [rsi+0x1B8],rbx
    // 0x67d55d3  jmp 0x67D5765
    L_0x67d55c9:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1b8) = rbx + 1;
    goto L_0x67d5765;

    // 0x67d55d8..0x67d55f8: basic block 32
    // 0x67d55d8  mov r13,rbx
    // 0x67d55db  sub r13,[rsi+0x1B0]
    // 0x67d55e2  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x67d55ef  mov [rbp+0x7F],dl
    L_0x67d55d8:;
    {
        r13 = rbx - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1b0);
        rax = 0x7FFFFFFFFFFFFFFFui64;
        rbpFrame->f7f = dl;
        if (r13 == 0x7FFFFFFFFFFFFFFFui64) goto L_0x67d58ac; else goto L_0x67d55f8;
    }
    // block 33
    L_0x67d55f8:;
    {
        r12 = r13 + 1;
        rdi = r13;
        rdi = rdi >> 1;
        rcx = rdi;
        rcx = rcx ^ rax;
        rdi = rdi + r13;
        if (static_cast<std::uint64_t>(rdi) <= static_cast<std::uint64_t>(r12)) rdi = r12;
        if (static_cast<std::uint64_t>(r13) > static_cast<std::uint64_t>(rcx)) rdi = rax;
        if (rdi == 0) goto L_0x67d56e5; else goto L_0x67d5622;
    }
    // block 34
    L_0x67d5622:;
    {
        if (static_cast<std::uint64_t>(rdi) < 0x1000ull) goto L_0x67d5677; else goto L_0x67d562b;
    }
    // block 35
    L_0x67d562b:;
    {
        if (static_cast<std::uint64_t>(rdi) >= 0xFFFFFFFFFFFFFFD9ull) goto L_0x67d58d2; else goto L_0x67d5635;
    }
    // block 36
    L_0x67d5635:;
    {
        r15 = rdi + 0x27;
        void* allocObj = *allocatorVtableSlot();
        auto* alloc = reinterpret_cast<sub_67d50c0_rax*>(allocObj);
        void* fn = alloc->f08;
        using GuardedFn2 = void* (__cdecl*)(void*, std::uint64_t);
        r14 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<GuardedFn2>(fn)(allocObj, r15));
        if (r14 == 0) goto L_0x67d5898; else goto L_0x67d565d;
    }

    // 0x67d565d..0x67d5675: basic block 37
    L_0x67d565d:;
    {
        rax = r14;
        r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ui64;
        *reinterpret_cast<std::uintptr_t*>(r14 - 8) = rax;
        if (rbx != *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1b8))
            goto L_0x67d56a0;
        else
            goto L_0x67d5675;
    }
    // block 38
    L_0x67d5675:;
    goto L_0x67d56f1;

    // 0x67d5677..0x67d5697: basic block 39
    L_0x67d5677:;
    {
        void* allocObj = *allocatorVtableSlot();
        auto* alloc = reinterpret_cast<sub_67d50c0_rax*>(allocObj);
        void* fn = alloc->f08;
        using GuardedFn2 = void* (__cdecl*)(void*, std::uint64_t);
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<GuardedFn2>(fn)(allocObj, rdi));
        r14 = rax;
        if (rax == 0) goto L_0x67d56dc; else goto L_0x67d5697;
    }
    // block 40
    L_0x67d5697:;
    {
        if (rbx == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1b8))
            goto L_0x67d56f1;
        else
            goto L_0x67d56a0;
    }

    // 0x67d56a0..0x67d56ce: basic block 41
    L_0x67d56a0:;
    {
        r15 = r14 + r13;
        r15 = r15 + 1;
        rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1b0);
        r8 = rbx - rdx;
        rcx = r14;
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
        r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1b8) - rbx;
        rcx = r15;
        rdx = rbx;
        goto L_0x67d5701;
    }

    // 0x67d56ce..0x67d56dc: basic block 42
    L_0x67d56ce:;
    {
        sub_9bc830(reinterpret_cast<void*>(r15));
        goto L_0x67d53a7;
    }

    // 0x67d56dc..0x67d56e5: basic block 43
    L_0x67d56dc:;
    {
        sub_9bc830(reinterpret_cast<void*>(rdi));
    }

    // 0x67d56e5..0x67d56f1: basic block 44
    L_0x67d56e5:;
    {
        r14 = 0;
        if (rbx != *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1b8))
            goto L_0x67d56a0;
        else
            goto L_0x67d56f1;
    }

    // 0x67d56f1..0x67d5701: basic block 45
    L_0x67d56f1:;
    {
        rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1b0);
        rbx = rbx - rdx;
        rcx = r14;
        r8 = rbx;
    }

    // 0x67d5701..0x67d5712: basic block 46
    L_0x67d5701:;
    {
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
        rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1b0);
        if (rcx == 0) goto L_0x67d5746; else goto L_0x67d5712;
    }

    // 0x67d5712..0x67d5725: basic block 47
    L_0x67d5712:;
    {
        rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1c0) - rcx;
        if (static_cast<std::uint64_t>(rdx) < 0x1000ull) goto L_0x67d5741; else goto L_0x67d5725;
    }

    // 0x67d5725..0x67d573a: basic block 48
    L_0x67d5725:;
    {
        rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
        rcx = (rcx + 0xFFFFFFFFFFFFFFF8i64) - rax;
        if (static_cast<std::uint64_t>(rcx) >= 0x20ull) goto L_0x67d58b2; else goto L_0x67d573a;
    }

    // 0x67d573a..0x67d5741: basic block 49
    L_0x67d573a:;
    {
        rdx = rdx + 0x27;
        rcx = rax;
    }

    // 0x67d5741..0x67d5746: basic block 50
    L_0x67d5741:;
    {
        sub_e935700(reinterpret_cast<void*>(rcx));
    }

    // 0x67d5746..0x67d5765: basic block 51
    L_0x67d5746:;
    {
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1b0) = r14;
        r12 = r12 + r14;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1b8) = r12;
        rdi = rdi + r14;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1c0) = rdi;
        edx = static_cast<std::uint32_t>(rbpFrame->f7f);
    }

    // 0x67d5765..0x67d57c4: basic block 52
    // ... guarded calls ...
    // 0x67d577a  mov rdi,[rbp+0x100]
    // 0x67d5781  mov qword ptr [rbp-0x48],0x400
    // 0x67d5789  mov eax,[rsi+0x1B0]
    // 0x67d578f  not eax
    // 0x67d5791  add eax,[rsi+0x1B8]
    // 0x67d5797  mov [rbp+0x54],ax
    // ... guarded call ...
    // 0x67d57b4  mov rdx,[rsi+0x698]
    // 0x67d57bb  cmp rdx,[rsi+0x6A0]
    L_0x67d5765:;
    {
        auto guarded = [&](char c) -> char {
            void* allocObj = *allocatorSlot();
            auto* alloc = reinterpret_cast<sub_67d50c0_rax*>(allocObj);
            void* fn = alloc->f10;
            using GuardedFn = char (__cdecl*)(void*, char);
            return reinterpret_cast<GuardedFn>(fn)(allocObj, c);
        };
        rbpFrame->f7f = guarded(rbpFrame->f7f);
        rdi = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbp) + 0x100); // [rbp+0x100]
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(rbp) - 0x48) = tag0x400();
        {
            std::int32_t n = ~static_cast<std::int32_t>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1b0));
            n += static_cast<std::int32_t>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x1b8));
            rbpFrame->f54 = static_cast<std::uint16_t>(n);
        }
        rbpFrame->f7f = guarded(rbpFrame->f7f);
        rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x698);
        if (rdx == *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x6a0))
            goto L_0x67d57d4;
        else
            goto L_0x67d57c4;
    }

    // 0x67d57c4..0x67d57d4: basic block 53
    // 0x67d57c4  movzx eax,word ptr [rdi]
    // 0x67d57c7  mov [rdx],ax
    // 0x67d57ca  add qword ptr [rsi+0x698],2
    L_0x67d57c4:;
    {
        *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x698) += 2;
    }
    goto L_0x67d57e7;

    // 0x67d57d4..0x67d57e7: basic block 54
    // 0x67d57d4  mov rcx,rsi
    // 0x67d57d7  add rcx,0x690
    // 0x67d57de  mov r8,rdi
    // 0x67d57e1  call 0x1EF6F90
    L_0x67d57d4:;
    sub_1ef6f90(reinterpret_cast<void*>(rsi + kRcx_0x690), reinterpret_cast<void*>(rdi));

    // 0x67d57e7..0x67d583f: basic block 55
    // ... guarded calls ...
    // 0x67d5800  mov qword ptr [rbp-0x50],0x2407011
    // 0x67d5808  mov eax,[rsi+0x698]
    // 0x67d580e  sub eax,[rsi+0x690]
    // ... -> [rbp-0x14]
    // ... guarded call ...
    // 0x67d5835  mov rax,[rsi+8]
    // 0x67d5839  cmp rax,[rsi+0x10]
    L_0x67d57e7:;
    {
        auto guarded = [&](char c) -> char {
            void* allocObj = *allocatorSlot();
            auto* alloc = reinterpret_cast<sub_67d50c0_rax*>(allocObj);
            void* fn = alloc->f10;
            using GuardedFn = char (__cdecl*)(void*, char);
            return reinterpret_cast<GuardedFn>(fn)(allocObj, c);
        };
        rbpFrame->f7f = guarded(rbpFrame->f7f);
        rbpFrame->fNeg50 = tag0x2407011();
        {
            std::int32_t n = static_cast<std::int32_t>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x698))
                           - static_cast<std::int32_t>(*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + kRcx_0x690));
            n >>= 1;
            n -= 1;
            rbpFrame->f14 = static_cast<std::uint16_t>(n);
        }
        rbpFrame->f7f = guarded(rbpFrame->f7f);
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8); // [rsi+8]
        if (rax == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10)) // [rsi+0x10]
            goto L_0x67d585b;
        else
            goto L_0x67d583f;
    }

    // 0x67d583f..0x67d585b: basic block 56
    // 0x67d583f  lea rdx,[rbp-0x50]
    // 0x67d5843  mov r8d,0xC8
    // 0x67d5849  mov rcx,rax
    // 0x67d584c  call 0xEEC6EC0
    // 0x67d5851  add qword ptr [rsi+8],0xC8
    L_0x67d583f:;
    {
        rdx = rbp - 0x50;
        r8 = 0xC8;
        rcx = rax;
        sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) += 0xC8;
    }
    goto L_0x67d586b;

    // 0x67d585b..0x67d586b: basic block 57
    // 0x67d585b  lea r8,[rbp-0x50]
    // 0x67d585f  mov rcx,rsi
    // 0x67d5862  mov rdx,rax
    // 0x67d5865  call 0x5ABA6D0
    L_0x67d585b:;
    {
        r8 = rbp - 0x50;
        rcx = rsi;
        rdx = rax;
        sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0xC8u);
    }

    // 0x67d586b..0x67d5898: basic block 58
    // ... final guarded call ... ret
    L_0x67d586b:;
    {
        auto guarded = [&](char c) -> char {
            void* allocObj = *allocatorSlot();
            auto* alloc = reinterpret_cast<sub_67d50c0_rax*>(allocObj);
            void* fn = alloc->f10;
            using GuardedFn = char (__cdecl*)(void*, char);
            return reinterpret_cast<GuardedFn>(fn)(allocObj, c);
        };
        rbpFrame->f7f = static_cast<std::uint8_t>(guarded(rbpFrame->f7f));
        return 0;
    }

    // 0x67d5898..0x67d58a6: basic block 59
    L_0x67d5898:;
    {
        sub_9bc830(reinterpret_cast<void*>(r15));
        goto L_0x67d565d;
    }

    // 0x67d58a6..0x67d58ac: basic block 60
    L_0x67d58a6:;
    {
        sub_75b60();
    }

    // 0x67d58ac..0x67d58b2: basic block 61
    L_0x67d58ac:;
    {
        sub_75b60();
    }

    // 0x67d58b2..0x67d58cc: basic block 62
    // 0x67d58b2  mov qword ptr [rsp+0x20],0
    // 0x67d58c5  call qword ptr [0xF9A8C78]  (RCX=RDX=R8=R9=0)
    L_0x67d58b2:;
    {
        *reinterpret_cast<std::uint64_t*>(rsp + 0x20) = 0;
        using FailFn = void (__cdecl*)(void*, void*, void*, void*);
        auto fail = reinterpret_cast<FailFn>(native::gameData<void*>(0xF9A8C78));
        fail(nullptr, nullptr, nullptr, nullptr);
    }

    // 0x67d58cc..0x67d58d2: basic block 63
    L_0x67d58cc:;
    {
        sub_75740();
    }

    // 0x67d58d2..0x67d58d9: basic block 64
    L_0x67d58d2:;
    {
        sub_75740();
        __debugbreak();
    }

    return 0;
}

} // namespace native::helpers
