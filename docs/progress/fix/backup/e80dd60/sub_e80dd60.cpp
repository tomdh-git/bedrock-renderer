// LIFT 0xe80dd60 size 0x151 1.26.62.01 sub_e80dd60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80dd60.h"
#include "client/features/render/native/d3d12/sub_e83aaa0.h"


namespace native::d3d12 {
void* sub_e83aaa0(void* a0, void* a1);
} // namespace native::d3d12

namespace native::helpers {

LIFT_FN(sub_e80dd60, "sub_e80dd60", 0xe80dd60, sub_e80dd60, nullptr);

// Verbatim call instructions from the disassembly of [0xe80dd60, 0xe80deb1)
// (rdis `fn` output). Plain lines, two spaces after the address: parseable by
// tools/sigs/verify_oc.py. Preprocessor-excluded below so the skeleton stays
// valid C++.
#if 0
0xe80ddd5  call 0xE83AAA0
0xe80de14  call 0xE83AAA0
0xe80de69  call qword ptr [0xF99FFA0]
0xe80de91  call qword ptr [0xF99FFA0]
#endif

namespace {

// Indirect call through data slot 0xF99FFA0 (loader-resolved; boundary row 506).
// Read the pointer from the slot at call time, exactly as the instruction does.
// sub_eea6040(void* object, std::uint64_t flags) -> void*; return value unused here.
using Eea6040Fn = void* (*)(void*, std::uint64_t);
inline Eea6040Fn eea6040_slot() {
    return reinterpret_cast<Eea6040Fn>(
        *reinterpret_cast<std::uintptr_t*>(
            native::imageBase() + 0xF99FFA0));
}

// Reproduces the destroy sequence at 0xe80de5c and 0xe80de80:
//   mov rax,[rcx]; mov rax,[rax+0x20]   (vtable loads, values unused)
//   call qword ptr [0xF99FFA0](cur, (compare != cur) ? 1 : 0)
//   mov [slot],0
inline void destroy_member(void* cur, void* compare_against, void** slot) {
    if (cur != nullptr) {
        const bool ne = (cur != compare_against);
        std::uint64_t rdx_arg = reinterpret_cast<std::uint64_t>(compare_against);
        rdx_arg = (rdx_arg & ~0xFFULL) | (ne ? 1ULL : 0ULL);
        // 0xe80de69 / 0xe80de91  call qword ptr [0xF99FFA0]
        eea6040_slot()(cur, rdx_arg);
        *slot = nullptr;
    }
}

} // namespace

uintptr_t sub_e80dd60(void* self, void* a1) {
    auto* const s = static_cast<sub_e80dd60_self*>(self);
    void* const val = a1;

    void* rdi = s->f0;        // 0xe80dd71  mov rdi,[rcx]     array start
    void* rbx = s->f8;        // 0xe80dd74  mov rbx,[rcx+8]   array end
    void* r14 = val;          // 0xe80dd6b  mov r14,rdx       compaction value
    void* r15 = nullptr;
    void* rax = nullptr;

    // 0xe80dd60..0xe80dd7d: basic block 0 (prologue + setup, already materialized above)
    // 0xe80dd60  push r15
    // 0xe80dd62  push r14
    // 0xe80dd64  push rsi
    // 0xe80dd65  push rdi
    // 0xe80dd66  push rbx
    // 0xe80dd67  sub rsp,0x20
    // 0xe80dd6b  mov r14,rdx
    // 0xe80dd6e  mov rsi,rcx
    // 0xe80dd71  mov rdi,[rcx]
    // 0xe80dd74  mov rbx,[rcx+8]
    // 0xe80dd78  cmp rdi,rbx
    // 0xe80dd7b  je short 0xE80DD95   ; -> if rdi == rbx goto L_0xe80dd95
    //                          ; -> if rdi != rbx goto L_0xe80dd7d
    if (rdi == rbx) goto L_0xe80dd95;
    goto L_0xe80dd7d;

L_0xe80dd7d:;
    // 0xe80dd7d..0xe80dd80: basic block 1
    // 0xe80dd7d  nop [rax]
    // -> if fallthrough goto L_0xe80dd80
    goto L_0xe80dd80;

L_0xe80dd80:;
    // 0xe80dd80..0xe80dd89: basic block 2
    // 0xe80dd80  cmp [rdi+0x80],r14
    // 0xe80dd87  je short 0xE80DD95   ; -> if elem(rdi)->f80 == r14 goto L_0xe80dd95
    //                          ; -> if elem(rdi)->f80 != r14 goto L_0xe80dd89
    {
        auto* const e = reinterpret_cast<sub_e80dd60_elem*>(rdi);
        if (e->f80 == r14) goto L_0xe80dd95;
        goto L_0xe80dd89;
    }

L_0xe80dd89:;
    // 0xe80dd89..0xe80dd95: basic block 3
    // 0xe80dd89  add rdi,0x88
    // 0xe80dd90  cmp rdi,rbx
    // 0xe80dd93  jne short 0xE80DD80   ; -> if rdi != rbx goto L_0xe80dd80
    //                          ; -> if rdi == rbx goto L_0xe80dd95
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x88ULL);
    if (rdi != rbx) goto L_0xe80dd80;
    goto L_0xe80dd95;

L_0xe80dd95:;
    // 0xe80dd95..0xe80dd9a: basic block 4
    // 0xe80dd95  cmp rdi,rbx
    // 0xe80dd98  je short 0xE80DDE3   ; -> if rdi == rbx goto L_0xe80dde3
    //                          ; -> if rdi != rbx goto L_0xe80dd9a
    if (rdi == rbx) goto L_0xe80dde3;
    goto L_0xe80dd9a;

L_0xe80dd9a:;
    // 0xe80dd9a..0xe80dda3: basic block 5
    // 0xe80dd9a  lea r15,[rdi+0x88]
    // 0xe80dda1  jmp short 0xE80DDB7   ; -> jmp goto L_0xe80ddb7
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x88ULL);
    goto L_0xe80ddb7;

L_0xe80dda3:;
    // 0xe80dda3..0xe80ddb0: basic block 6
    // 0xe80dda3  nop [rax+rax]
    // -> if fallthrough goto L_0xe80ddb0
    goto L_0xe80ddb0;

L_0xe80ddb0:;
    // 0xe80ddb0..0xe80ddb7: basic block 7
    // 0xe80ddb0  add r15,0x88
    // -> if fallthrough goto L_0xe80ddb7
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) + 0x88ULL);
    goto L_0xe80ddb7;

L_0xe80ddb7:;
    // 0xe80ddb7..0xe80ddbc: basic block 8
    // 0xe80ddb7  cmp r15,rbx
    // 0xe80ddba  je short 0xE80DDE3   ; -> if r15 == rbx goto L_0xe80dde3
    //                          ; -> if r15 != rbx goto L_0xe80ddbc
    if (r15 == rbx) goto L_0xe80dde3;
    goto L_0xe80ddbc;

L_0xe80ddbc:;
    // 0xe80ddbc..0xe80ddc8: basic block 9
    // 0xe80ddbc  mov rax,[r15+0x80]
    // 0xe80ddc3  cmp rax,r14
    // 0xe80ddc6  je short 0xE80DDB0   ; -> if rax == r14 goto L_0xe80ddb0
    //                          ; -> if rax != r14 goto L_0xe80ddc8
    {
        auto* const e = reinterpret_cast<sub_e80dd60_elem*>(r15);
        rax = e->f80;
        if (rax == r14) goto L_0xe80ddb0;
        goto L_0xe80ddc8;
    }

L_0xe80ddc8:;
    // 0xe80ddc8..0xe80dde3: basic block 10
    // 0xe80ddc8  mov [rdi+0x80],rax
    // 0xe80ddcf  mov rcx,rdi
    // 0xe80ddd2  mov rdx,r15
    // 0xe80ddd5  call 0xE83AAA0        sub_e83aaa0(rdi, r15)
    // 0xe80ddda  add rdi,0x88
    // 0xe80dde1  jmp short 0xE80DDB0   ; -> jmp goto L_0xe80ddb0
    {
        auto* const e = reinterpret_cast<sub_e80dd60_elem*>(rdi);
        e->f80 = rax;
        (void)native::d3d12::sub_e83aaa0(rdi, r15);
        rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x88ULL);
        goto L_0xe80ddb0;
    }

L_0xe80dde3:;
    // 0xe80dde3..0xe80ddec: basic block 11
    // 0xe80dde3  cmp rdi,rbx
    // 0xe80dde6  je 0xE80DEA5         ; -> if rdi == rbx goto L_0xe80dea5
    //                          ; -> if rdi != rbx goto L_0xe80ddec
    if (rdi == rbx) goto L_0xe80dea5;
    goto L_0xe80ddec;

L_0xe80ddec:;
    // 0xe80ddec..0xe80ddf5: basic block 12
    // 0xe80ddec  mov r14,[rsi+8]      r14 = self->f8 (array end)
    // 0xe80ddf0  cmp r14,rbx
    // 0xe80ddf3  je short 0xE80DE30   ; -> if r14 == rbx goto L_0xe80de30
    //                          ; -> if r14 != rbx goto L_0xe80ddf5
    r14 = s->f8;
    if (r14 == rbx) goto L_0xe80de30;
    goto L_0xe80ddf5;

L_0xe80ddf5:;
    // 0xe80ddf5..0xe80de00: basic block 13
    // 0xe80ddf5  nop [rax+rax]
    // -> if fallthrough goto L_0xe80de00
    goto L_0xe80de00;

L_0xe80de00:;
    // 0xe80de00..0xe80de2c: basic block 14
    // 0xe80de00  mov rax,[rbx+0x80]
    // 0xe80de07  mov [rdi+0x80],rax
    // 0xe80de0e  mov rcx,rdi
    // 0xe80de11  mov rdx,rbx
    // 0xe80de14  call 0xE83AAA0        sub_e83aaa0(rdi, rbx)
    // 0xe80de19  add rdi,0x88
    // 0xe80de20  add rbx,0x88
    // 0xe80de27  cmp rbx,r14
    // 0xe80de2a  jne short 0xE80DE00  ; -> if rbx != r14 goto L_0xe80de00
    //                          ; -> if rbx == r14 goto L_0xe80de2c
    {
        auto* const e_src = reinterpret_cast<sub_e80dd60_elem*>(rbx);
        auto* const e_dst = reinterpret_cast<sub_e80dd60_elem*>(rdi);
        rax = e_src->f80;
        e_dst->f80 = rax;
        (void)native::d3d12::sub_e83aaa0(rdi, rbx);
        rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x88ULL);
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x88ULL);
        if (rbx != r14) goto L_0xe80de00;
        goto L_0xe80de2c;
    }

L_0xe80de2c:;
    // 0xe80de2c..0xe80de30: basic block 15
    // 0xe80de2c  mov rbx,[rsi+8]
    // -> if fallthrough goto L_0xe80de30
    rbx = s->f8;
    goto L_0xe80de30;

L_0xe80de30:;
    // 0xe80de30..0xe80de35: basic block 16
    // 0xe80de30  cmp rdi,rbx
    // 0xe80de33  je short 0xE80DEA1   ; -> if rdi == rbx goto L_0xe80dea1
    //                          ; -> if rdi != rbx goto L_0xe80de35
    if (rdi == rbx) goto L_0xe80dea1;
    goto L_0xe80de35;

L_0xe80de35:;
    // 0xe80de35..0xe80de3b: basic block 17
    // 0xe80de35  lea r14,[rdi+0x40]
    // 0xe80de39  jmp short 0xE80DE53   ; -> jmp goto L_0xe80de53
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x40ULL);
    goto L_0xe80de53;

L_0xe80de3b:;
    // 0xe80de3b..0xe80de40: basic block 18
    // 0xe80de3b  nop [rax+rax]
    // -> if fallthrough goto L_0xe80de40
    goto L_0xe80de40;

L_0xe80de40:;
    // 0xe80de40..0xe80de53: basic block 19
    // 0xe80de40  lea rax,[r14+0x88]
    // 0xe80de47  add r14,0x48         (dead: overwritten below)
    // 0xe80de4b  cmp r14,rbx          compares (r14+0x48) with rbx
    // 0xe80de4e  mov r14,rax          r14 = r14+0x88
    // 0xe80de51  je short 0xE80DEA1   ; -> if (old r14 + 0x48) == rbx goto L_0xe80dea1
    //                          ; -> if (old r14 + 0x48) != rbx goto L_0xe80de53
    {
        const bool done = (reinterpret_cast<std::uintptr_t>(r14) + 0x48ULL == reinterpret_cast<std::uintptr_t>(rbx));
        r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + 0x88ULL);
        if (done) goto L_0xe80dea1;
        goto L_0xe80de53;
    }

L_0xe80de53:;
    // 0xe80de53..0xe80de5c: basic block 20
    // 0xe80de53  mov rcx,[r14+0x38]   rcx = elem(r14-0x40)->f78
    // 0xe80de57  test rcx,rcx
    // 0xe80de5a  je short 0xE80DE77   ; -> if rcx == 0 goto L_0xe80de77
    //                          ; -> if rcx != 0 goto L_0xe80de5c
    {
        auto* const e = reinterpret_cast<sub_e80dd60_elem*>(reinterpret_cast<std::uintptr_t>(r14) - 0x40ULL);
        rax = e->f78;
        if (rax == nullptr) goto L_0xe80de77;
        goto L_0xe80de5c;
    }

L_0xe80de5c:;
    // 0xe80de5c..0xe80de77: basic block 21
    // 0xe80de5c  cmp r14,rcx
    // 0xe80de5f  setne dl
    // 0xe80de62  mov rax,[rcx]
    // 0xe80de65  mov rax,[rax+0x20]   (vtable loads, values unused; call goes through the slot)
    // 0xe80de69  call qword ptr [0xF99FFA0]
    // 0xe80de6f  mov qword ptr [r14+0x38],0   elem(r14-0x40)->f78 = 0
    // -> if fallthrough goto L_0xe80de77
    {
        auto* const e = reinterpret_cast<sub_e80dd60_elem*>(reinterpret_cast<std::uintptr_t>(r14) - 0x40ULL);
        void* const cur = e->f78;
        const bool ne = (cur != r14);            // cmp r14,rcx
        std::uint64_t rdx_arg = reinterpret_cast<std::uint64_t>(r14);
        rdx_arg = (rdx_arg & ~0xFFULL) | (ne ? 1ULL : 0ULL);
        eea6040_slot()(cur, rdx_arg);
        e->f78 = nullptr;
    }
    goto L_0xe80de77;

L_0xe80de77:;
    // 0xe80de77..0xe80de80: basic block 22
    // 0xe80de77  mov rcx,[r14-8]    rcx = elem(r14-0x40)->f38
    // 0xe80de7b  test rcx,rcx
    // 0xe80de7e  je short 0xE80DE40 ; -> if rcx == 0 goto L_0xe80de40
    //                          ; -> if rcx != 0 goto L_0xe80de80
    {
        auto* const e = reinterpret_cast<sub_e80dd60_elem*>(reinterpret_cast<std::uintptr_t>(r14) - 0x40ULL);
        rax = e->f38;
        if (rax == nullptr) goto L_0xe80de40;
        goto L_0xe80de80;
    }

L_0xe80de80:;
    // 0xe80de80..0xe80dea1: basic block 23
    // 0xe80de80  lea rax,[r14-0x40]   rax = elem start
    // 0xe80de84  cmp rax,rcx
    // 0xe80de87  setne dl
    // 0xe80de8a  mov rax,[rcx]
    // 0xe80de8d  mov rax,[rax+0x20]   (vtable loads, values unused)
    // 0xe80de91  call qword ptr [0xF99FFA0]
    // 0xe80de97  mov qword ptr [r14-8],0   elem(r14-0x40)->f38 = 0
    // 0xe80de9f  jmp short 0xE80DE40  ; -> jmp goto L_0xe80de40
    {
        auto* const e = reinterpret_cast<sub_e80dd60_elem*>(reinterpret_cast<std::uintptr_t>(r14) - 0x40ULL);
        void* const cur = e->f38;
        void* const elem_start = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) - 0x40ULL);
        const bool ne = (elem_start != cur);     // cmp rax,rcx
        std::uint64_t rdx_arg = reinterpret_cast<std::uint64_t>(elem_start);
        rdx_arg = (rdx_arg & ~0xFFULL) | (ne ? 1ULL : 0ULL);
        eea6040_slot()(cur, rdx_arg);
        e->f38 = nullptr;
    }
    goto L_0xe80de40;

L_0xe80dea1:;
    // 0xe80dea1..0xe80dea5: basic block 24
    // 0xe80dea1  mov [rsi+8],rdi   self->f8 = rdi
    // -> if fallthrough goto L_0xe80dea5
    s->f8 = rdi;
    goto L_0xe80dea5;

L_0xe80dea5:;
    // 0xe80dea5..0xe80deb1: basic block 25 (epilogue)
    // 0xe80dea5  add rsp,0x20
    // 0xe80dea9  pop rbx
    // 0xe80deaa  pop rdi
    // 0xe80deab  pop rsi
    // 0xe80deac  pop r14
    // 0xe80deae  pop r15
    // 0xe80deb0  ret
    return 0;
}

} // namespace native::helpers
