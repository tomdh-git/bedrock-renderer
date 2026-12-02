// LIFT 0x5693a80 size 0xa1 1.26.62.01 sub_5693a80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5693a80.h"
#include "client/features/render/native/helpers/sub_568c4e0.h"
#include "client/features/render/rewrite/RewriteRegistry.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(sub_5693a80_variant, kind) == 0x30,
              "sub_5693a80 variant kind offset");

// sub_e935700 is the free entry point reached at 0x5693afb. Its disassembly is
// a tail jump to sub_392960 with the pointer in RCX; the result is unused.
void sub_e935700(void* a0);

LIFT_FN(sub_5693a80, "sub_5693a80", 0x5693a80, sub_5693a80, nullptr);

// Verbatim call instructions from the disassembly of [0x5693a80, 0x5693b21) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5693ab9  call 0x568C4E0
0x5693afb  call 0xE935700
0x5693b1a  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x5693a80, 0x5693b21) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_5693a80(void* a0, const void* a1) {
    // All locals are declared up front so that no `goto` jumps over an initialization.
    auto* const self = reinterpret_cast<sub_5693a80_self*>(a0);
    auto* const src = reinterpret_cast<const sub_5693a80_arg*>(a1);
    sub_5693a80_variant local{};
    std::uint64_t key = 0;
    std::uint64_t value = 0;
    std::uint64_t len = 0;
    std::uint64_t size = 0;
    std::uint8_t* ptr = nullptr;

    // 0x5693a80..0x5693ac5: basic block 0
    // 0x5693a80  push rbp
    // 0x5693a81  sub rsp,0x70
    // 0x5693a85  lea rbp,[rsp+0x70]
    // 0x5693a8a  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x5693a92  mov r8,[rdx+0x18]
    // 0x5693a96  mov rax,[rdx+0x20]
    // 0x5693a9a  mov [rbp-0x20],rax
    // 0x5693a9e  movups xmm0,[rdx]
    // 0x5693aa1  movups xmm1,[rdx+0x10]
    // 0x5693aa5  movaps [rbp-0x30],xmm1
    // 0x5693aa9  movaps [rbp-0x40],xmm0
    // 0x5693aad  mov byte ptr [rbp-0x10],3
    // 0x5693ab1  mov rdx,[rcx+0x58]
    // 0x5693ab5  lea r9,[rbp-0x40]
    // 0x5693ab9  call 0x568C4E0
    // 0x5693abe  nop
    // 0x5693abf  cmp byte ptr [rbp-0x10],6
    // 0x5693ac3  jne short 0x5693B01
    // -> if ? != 0x6 goto L_0x5693b01
    // -> if ? == 0x6 goto L_0x5693ac5
    L_0x5693a80:;
    key = src->q18;
    local.q20 = src->q20;
    local.q0 = src->q0;
    local.q8 = src->q8;
    local.q10 = src->q10;
    local.q18 = src->q18;
    local.kind = 3;
    value = self->f58;
    sub_568c4e0(self, value, key, &local);
    if (local.kind != 6) goto L_0x5693b01;

    // 0x5693ac5..0x5693acf: basic block 1
    // 0x5693ac5  mov rax,[rbp-0x20]
    // 0x5693ac9  cmp rax,0x10
    // 0x5693acd  jb short 0x5693B01
    // -> if ? <u 0x10 goto L_0x5693b01
    // -> if ? >=u 0x10 goto L_0x5693acf
    L_0x5693ac5:;
    len = local.q20;
    if (len < 0x10) goto L_0x5693b01;

    // 0x5693acf..0x5693ae0: basic block 2
    // 0x5693acf  mov rcx,[rbp-0x38]
    // 0x5693ad3  lea rdx,[rax+1]
    // 0x5693ad7  cmp rdx,0x1000
    // 0x5693ade  jb short 0x5693AFB
    // -> if ? <u 0x1000 goto L_0x5693afb
    // -> if ? >=u 0x1000 goto L_0x5693ae0
    L_0x5693acf:;
    ptr = reinterpret_cast<std::uint8_t*>(local.q8);
    size = len + 1;
    if (size < 0x1000) goto L_0x5693afb;

    // 0x5693ae0..0x5693af1: basic block 3
    // 0x5693ae0  mov r8,[rcx-8]
    // 0x5693ae4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5693ae8  sub rcx,r8
    // 0x5693aeb  cmp rcx,0x20
    // 0x5693aef  jae short 0x5693B07
    // -> if ? >=u 0x20 goto L_0x5693b07
    // -> if ? <u 0x20 goto L_0x5693af1
    L_0x5693ae0:;
    {
        void* const old_base = *reinterpret_cast<void* volatile*>(ptr - 8);
        const std::uint64_t probe =
            reinterpret_cast<std::uint64_t>(ptr - 8) -
            reinterpret_cast<std::uint64_t>(old_base);
        if (probe >= 0x20) goto L_0x5693b07;

        // 0x5693af1..0x5693afb: basic block 4
        // 0x5693af1  add rax,0x28
        // 0x5693af5  mov rdx,rax
        // 0x5693af8  mov rcx,r8
        // -> if fallthrough goto L_0x5693afb
        L_0x5693af1:;
        size = len + 0x28;
        ptr = reinterpret_cast<std::uint8_t*>(old_base);
    }

    // 0x5693afb..0x5693b01: basic block 5
    // 0x5693afb  call 0xE935700
    // 0x5693b00  nop
    // -> if fallthrough goto L_0x5693b01
    L_0x5693afb:;
    sub_e935700(ptr);

    // 0x5693b01..0x5693b07: basic block 6
    // 0x5693b01  add rsp,0x70
    // 0x5693b05  pop rbp
    // 0x5693b06  ret
    // -> (fall-through / ret / end)
    L_0x5693b01:;
    return;

    // 0x5693b07..0x5693b21: basic block 7
    // 0x5693b07  mov qword ptr [rsp+0x20],0
    // 0x5693b10  xor ecx,ecx
    // 0x5693b12  xor edx,edx
    // 0x5693b14  xor r8d,r8d
    // 0x5693b17  xor r9d,r9d
    // 0x5693b1a  call qword ptr [0xF9A8C78]
    // 0x5693b20  int3
    // -> (fall-through / ret / end)
    L_0x5693b07:;
    {
        // Fail path: data-slot indirect call through 0xF9A8C78 with four zero
        // arguments, then int3; the original does not return from here.
        std::uint8_t* const image_base =
            reinterpret_cast<std::uint8_t*>(RewriteRegistry::imageBase());
        using FailFn = void(__cdecl*)(void*, void*, void*, void*);
        FailFn const fail =
            *reinterpret_cast<FailFn volatile*>(image_base + 0xF9A8C78);
        fail(nullptr, nullptr, nullptr, nullptr);
        __assume(false);
    }
}

} // namespace native::helpers
