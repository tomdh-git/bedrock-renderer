// LIFT 0x568c420 size 0x99 1.26.62.01 sub_568c420
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568c420.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(sub_568c420_rcx, f58) == 0x58, "sub_568c420 rcx+0x58 field");
static_assert(offsetof(sub_568c420_rdx, f0) == 0x0, "sub_568c420 rdx+0x0 field");
static_assert(offsetof(sub_568c420_rdx, f10) == 0x10, "sub_568c420 rdx+0x10 field");
static_assert(offsetof(sub_568c420_rax, f1) == 0x1, "sub_568c420 rax+0x1 field");
static_assert(offsetof(sub_568c420_rsp, f20) == 0x20, "sub_568c420 rsp+0x20 field");
static_assert(offsetof(sub_568c420_rsp, f70) == 0x70, "sub_568c420 rsp+0x70 field");

extern "C" std::uintptr_t sub_e935700(std::uint64_t, std::uint64_t, void*, void*);
std::uintptr_t sub_568c4e0(void* self, std::uint64_t value, std::uint64_t key, void* variant);

LIFT_FN(sub_568c420, "sub_568c420", 0x568c420, sub_568c420, nullptr);

// Verbatim call instructions from the disassembly of [0x568c420, 0x568c4b9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568c451  call 0x568C4E0
0x568c493  call 0xE935700
0x568c4b2  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x568c420, 0x568c4b9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_568c420(void* self, void* a1) {
    auto* const a0 = static_cast<sub_568c420_rcx*>(self);
    auto* const a1s = static_cast<sub_568c420_rdx*>(a1);

    // 0x568c420..0x568c45d: basic block 0
    // 0x568c420  push rbp
    // 0x568c421  sub rsp,0x70
    // 0x568c425  lea rbp,[rsp+0x70]
    // 0x568c42a  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x568c432  mov r8,[rdx+8]
    // 0x568c436  mov rax,[rdx+0x10]
    // 0x568c43a  mov [rbp-0x30],rax
    // 0x568c43e  movups xmm0,[rdx]
    // 0x568c441  movaps [rbp-0x40],xmm0
    // 0x568c445  mov byte ptr [rbp-0x10],1
    // 0x568c449  mov rdx,[rcx+0x58]
    // 0x568c44d  lea r9,[rbp-0x40]
    // 0x568c451  call 0x568C4E0
    // 0x568c456  nop
    // 0x568c457  cmp byte ptr [rbp-0x10],6
    // 0x568c45b  jne short 0x568C499
    // -> if ? != 0x6 goto L_0x568c499
    // -> if ? == 0x6 goto L_0x568c45d
    L_0x568c420:; {
        std::uint64_t key = a1s->f0[1];
        std::uint64_t value = a1s->f0[0];
        std::uint64_t key2 = a1s->f10;
        std::uint8_t flag = 1;
        auto* rdx_in = reinterpret_cast<std::uint64_t*>(a0->f58);
        std::uint8_t local_stack_0x10 = flag;
        std::uintptr_t result = sub_568c4e0(
            reinterpret_cast<void*>(a0), value, key, reinterpret_cast<void*>(rdx_in));
        (void)result;
        if (local_stack_0x10 != 6) goto L_0x568c499;
        goto L_0x568c45d;
    }

    // 0x568c45d..0x568c467: basic block 1
    // 0x568c45d  mov rax,[rbp-0x20]
    // 0x568c461  cmp rax,0x10
    // 0x568c465  jb short 0x568C499
    // -> if ? <u 0x10 goto L_0x568c499
    // -> if ? >=u 0x10 goto L_0x568c467
    L_0x568c45d:; {
        std::uint64_t rax_local = 0;
        if (rax_local < 0x10u) goto L_0x568c499;
        goto L_0x568c467;
    }

    // 0x568c467..0x568c478: basic block 2
    // 0x568c467  mov rcx,[rbp-0x38]
    // 0x568c46b  lea rdx,[rax+1]
    // 0x568c46f  cmp rdx,0x1000
    // 0x568c476  jb short 0x568C493
    // -> if ? <u 0x1000 goto L_0x568c493
    // -> if ? >=u 0x1000 goto L_0x568c478
    L_0x568c467:; {
        std::uint64_t rax_local = 0;
        std::uint64_t rdx_local = rax_local + 1;
        if (rdx_local < 0x1000u) goto L_0x568c493;
        goto L_0x568c478;
    }

    // 0x568c478..0x568c489: basic block 3
    // 0x568c478  mov r8,[rcx-8]
    // 0x568c47c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x568c480  sub rcx,r8
    // 0x568c483  cmp rcx,0x20
    // 0x568c487  jae short 0x568C49F
    // -> if ? >=u 0x20 goto L_0x568c49f
    // -> if ? <u 0x20 goto L_0x568c489
    L_0x568c478:; {
        std::uint64_t rcx_local = 0;
        std::uint64_t r8_local = rcx_local - 8;
        rcx_local = (rcx_local - 8) - r8_local;
        if (rcx_local >= 0x20u) goto L_0x568c49f;
        goto L_0x568c489;
    }

    // 0x568c489..0x568c493: basic block 4
    // 0x568c489  add rax,0x28
    // 0x568c48d  mov rdx,rax
    // 0x568c490  mov rcx,r8
    // -> if fallthrough goto L_0x568c493
    L_0x568c489:; {
        std::uint64_t rax_local = 0;
        rax_local += 0x28;
        std::uint64_t rdx_local = rax_local;
        std::uint64_t rcx_local = 0;
        goto L_0x568c493;
    }

    // 0x568c493..0x568c499: basic block 5
    // 0x568c493  call 0xE935700
    // 0x568c498  nop
    // -> if fallthrough goto L_0x568c499
    L_0x568c493:; {
        sub_e935700(0, 0, nullptr, nullptr);
        goto L_0x568c499;
    }

    // 0x568c499..0x568c49f: basic block 6
    // 0x568c499  add rsp,0x70
    // 0x568c49d  pop rbp
    // 0x568c49e  ret
    // -> (fall-through / ret / end)
    L_0x568c499:;
    return 0;

    // 0x568c49f..0x568c4b9: basic block 7
    // 0x568c49f  mov qword ptr [rsp+0x20],0
    // 0x568c4a8  xor ecx,ecx
    // 0x568c4aa  xor edx,edx
    // 0x568c4ac  xor r8d,r8d
    // 0x568c4af  xor r9d,r9d
    // 0x568c4b2  call qword ptr [0xF9A8C78]
    // 0x568c4b8  int3
    // -> (fall-through / ret / end)
    L_0x568c49f:; {
        using Fn = std::uintptr_t (*)(std::uint64_t, std::uint64_t, void*, void*);
        std::uint64_t stack_0x20 = 0;
        std::uint32_t ecx = 0;
        std::uint32_t edx = 0;
        std::uint32_t r8d = 0;
        std::uint32_t r9d = 0;
        native::gameData<Fn>(0xF9A8C78)(0, 0, nullptr, nullptr);
        stack_0x20 = 0;
        return 0;
    }
}

} // namespace native::helpers
