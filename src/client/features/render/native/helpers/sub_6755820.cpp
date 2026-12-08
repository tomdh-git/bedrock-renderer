// LIFT 0x6755820 size 0x1a9 1.26.62.01 sub_6755820
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6755820.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_6755820, "sub_6755820", 0x6755820, sub_6755820, nullptr);

// Verbatim call instructions from the disassembly of [0x6755820, 0x67559c9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6755848  call qword ptr [0xF99FFA0]
0x6755899  call 0xE935700
0x67558db  call qword ptr [0xF99FFA0]
0x675590c  call qword ptr [0xF99FFA0]
0x675595f  call 0xE935700
0x675599b  call qword ptr [0xF99FFA0]
0x67559c2  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x6755820, 0x67559c9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Guarded indirect release hook: the vtable slot at +0x20 receives (object, shouldFree).
using release_fn = void (*)(void*, unsigned char);
// Noreturn error handler reached through the data slot at 0xF9A8C78 (five zero arguments).
using bad_term_fn = void (*)(void*, void*, void*, void*, void*);

static_assert(offsetof(sub_6755820_rcx, f1c0) == 0x1c0, "sub_6755820: owning pointer at +0x1c0");
static_assert(offsetof(sub_6755820_rcx, f148) == 0x148, "sub_6755820: string capacity at +0x148");

void sub_6755820(void* a0) {
    auto* self = static_cast<sub_6755820_rcx*>(a0);

    void* v_obj = nullptr;
    unsigned char v_del = 0;
    void* v_fn = nullptr;
    std::uint64_t v_cap = 0;
    void* v_data = nullptr;
    std::uint64_t v_sz = 0;
    std::uint64_t v_hdr = 0;
    std::uint64_t v_diff = 0;
    void* v_delptr = nullptr;
    std::uint64_t v_rdx = 0;

    // 0x6755820..0x6755834: basic block 0
    // 0x6755820  push rsi
    // 0x6755821  sub rsp,0x30
    // 0x6755825  mov rsi,rcx
    // 0x6755828  mov rcx,[rcx+0x1C0]
    // 0x675582f  test rcx,rcx
    // 0x6755832  je short 0x6755859    ; -> loc_6755859
    // -> if *(a0+0x1C0) == 0 goto L_0x6755859
    // -> if *(a0+0x1C0) != 0 goto L_0x6755834
    L_0x6755820:;
    if (self->f1c0 == nullptr) goto L_0x6755859;

    // 0x6755834..0x6755859: basic block 1
    // 0x6755834  lea rax,[rsi+0x188]
    // 0x675583b  cmp rcx,rax
    // 0x675583e  setne dl
    // 0x6755841  mov rax,[rcx]
    // 0x6755844  mov rax,[rax+0x20]
    // 0x6755848  call qword ptr [0xF99FFA0]
    // 0x675584e  mov qword ptr [rsi+0x1C0],0
    // -> if fallthrough goto L_0x6755859
    L_0x6755834:;
    v_obj = self->f1c0;
    v_del = (v_obj != static_cast<void*>(&self->f188)) ? 1u : 0u;
    v_fn = *reinterpret_cast<void**>(v_obj);
    v_fn = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(v_fn) + 0x20);
    reinterpret_cast<release_fn>(v_fn)(v_obj, v_del);
    self->f1c0 = nullptr;

    // 0x6755859..0x6755866: basic block 2
    // 0x6755859  mov rax,[rsi+0x148]
    // 0x6755860  cmp rax,0x10
    // 0x6755864  jb short 0x675589E    ; -> loc_675589e
    // -> if *(a0+0x148) <u 0x10 goto L_0x675589e
    // -> if *(a0+0x148) >=u 0x10 goto L_0x6755866
    L_0x6755859:;
    v_cap = self->f148;
    if (v_cap < 0x10) goto L_0x675589e;

    // 0x6755866..0x675587a: basic block 3
    // 0x6755866  mov rcx,[rsi+0x130]
    // 0x675586d  lea rdx,[rax+1]
    // 0x6755871  cmp rdx,0x1000
    // 0x6755878  jb short 0x6755899    ; -> loc_6755899
    // -> if *(a0+0x148)+0x1 <u 0x1000 goto L_0x6755899
    // -> if *(a0+0x148)+0x1 >=u 0x1000 goto L_0x675587a
    L_0x6755866:;
    v_data = self->f130;
    v_sz = v_cap + 1;
    if (v_sz < 0x1000) {
        v_delptr = v_data;
        v_rdx = v_sz;
        goto L_0x6755899;
    }

    // 0x675587a..0x675588f: basic block 4
    // 0x675587a  mov r8,[rcx-8]
    // 0x675587e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6755882  sub rcx,r8
    // 0x6755885  cmp rcx,0x20
    // 0x6755889  jae 0x67559AF         ; -> loc_67559af
    // -> if (*(a0+0x130)-0x8 - *(*(a0+0x130)-0x8)) >=u 0x20 goto L_0x67559af
    // -> if (*(a0+0x130)-0x8 - *(*(a0+0x130)-0x8)) <u 0x20 goto L_0x675588f
    L_0x675587a:;
    v_hdr = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<unsigned char*>(v_data) - 8);
    v_diff = reinterpret_cast<std::uint64_t>(reinterpret_cast<unsigned char*>(v_data) - 8) - v_hdr;
    if (v_diff >= 0x20) goto L_0x67559af;

    // 0x675588f..0x6755899: basic block 5
    // 0x675588f  add rax,0x28
    // 0x6755893  mov rdx,rax
    // 0x6755896  mov rcx,r8
    // -> if fallthrough goto L_0x6755899
    L_0x675588f:;
    v_delptr = reinterpret_cast<void*>(v_hdr);
    v_rdx = v_cap + 0x28;

    // 0x6755899..0x675589e: basic block 6
    // 0x6755899  call 0xE935700
    // -> if fallthrough goto L_0x675589e
    L_0x6755899:;
    sub_e935700(reinterpret_cast<std::uint64_t>(v_delptr), v_rdx);

    // 0x675589e..0x67558c7: basic block 7
    // 0x675589e  mov qword ptr [rsi+0x140],0
    // 0x67558a9  mov qword ptr [rsi+0x148],0xF
    // 0x67558b4  mov byte ptr [rsi+0x130],0
    // 0x67558bb  mov rcx,[rsi+0x110]
    // 0x67558c2  test rcx,rcx
    // 0x67558c5  je short 0x67558EC    ; -> loc_67558ec
    // -> if *(a0+0x110) == 0 goto L_0x67558ec
    // -> if *(a0+0x110) != 0 goto L_0x67558c7
    L_0x675589e:;
    self->f140 = 0;
    self->f148 = 0xF;
    reinterpret_cast<unsigned char*>(&self->f130)[0] = 0;
    if (self->f110 == nullptr) goto L_0x67558ec;

    // 0x67558c7..0x67558ec: basic block 8
    // 0x67558c7  lea rax,[rsi+0xD8]
    // 0x67558ce  cmp rcx,rax
    // 0x67558d1  setne dl
    // 0x67558d4  mov rax,[rcx]
    // 0x67558d7  mov rax,[rax+0x20]
    // 0x67558db  call qword ptr [0xF99FFA0]
    // 0x67558e1  mov qword ptr [rsi+0x110],0
    // -> if fallthrough goto L_0x67558ec
    L_0x67558c7:;
    v_obj = self->f110;
    v_del = (v_obj != static_cast<void*>(&self->fd8)) ? 1u : 0u;
    v_fn = *reinterpret_cast<void**>(v_obj);
    v_fn = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(v_fn) + 0x20);
    reinterpret_cast<release_fn>(v_fn)(v_obj, v_del);
    self->f110 = nullptr;

    // 0x67558ec..0x67558f8: basic block 9
    // 0x67558ec  mov rcx,[rsi+0xD0]
    // 0x67558f3  test rcx,rcx
    // 0x67558f6  je short 0x675591D    ; -> loc_675591d
    // -> if *(a0+0xD0) == 0 goto L_0x675591d
    // -> if *(a0+0xD0) != 0 goto L_0x67558f8
    L_0x67558ec:;
    if (self->fd0 == nullptr) goto L_0x675591d;

    // 0x67558f8..0x675591d: basic block 10
    // 0x67558f8  lea rax,[rsi+0x98]
    // 0x67558ff  cmp rcx,rax
    // 0x6755902  setne dl
    // 0x6755905  mov rax,[rcx]
    // 0x6755908  mov rax,[rax+0x20]
    // 0x675590c  call qword ptr [0xF99FFA0]
    // 0x6755912  mov qword ptr [rsi+0xD0],0
    // -> if fallthrough goto L_0x675591d
    L_0x67558f8:;
    v_obj = self->fd0;
    v_del = (v_obj != static_cast<void*>(&self->f98)) ? 1u : 0u;
    v_fn = *reinterpret_cast<void**>(v_obj);
    v_fn = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(v_fn) + 0x20);
    reinterpret_cast<release_fn>(v_fn)(v_obj, v_del);
    self->fd0 = nullptr;

    // 0x675591d..0x6755926: basic block 11
    // 0x675591d  cmp byte ptr [rsi+0x90],1
    // 0x6755924  jne short 0x675597B   ; -> loc_675597b
    // -> if *u8(a0+0x90) != 0x1 goto L_0x675597b
    // -> if *u8(a0+0x90) == 0x1 goto L_0x6755926
    L_0x675591d:;
    if (self->f90 != 1) goto L_0x675597b;

    // 0x6755926..0x6755933: basic block 12
    // 0x6755926  mov rax,[rsi+0x80]
    // 0x675592d  cmp rax,0x10
    // 0x6755931  jb short 0x6755964    ; -> loc_6755964
    // -> if *(a0+0x80) <u 0x10 goto L_0x6755964
    // -> if *(a0+0x80) >=u 0x10 goto L_0x6755933
    L_0x6755926:;
    v_cap = self->f80;
    if (v_cap < 0x10) goto L_0x6755964;

    // 0x6755933..0x6755944: basic block 13
    // 0x6755933  mov rcx,[rsi+0x68]
    // 0x6755937  lea rdx,[rax+1]
    // 0x675593b  cmp rdx,0x1000
    // 0x6755942  jb short 0x675595F    ; -> loc_675595f
    // -> if *(a0+0x80)+0x1 <u 0x1000 goto L_0x675595f
    // -> if *(a0+0x80)+0x1 >=u 0x1000 goto L_0x6755944
    L_0x6755933:;
    v_data = self->f68;
    v_sz = v_cap + 1;
    if (v_sz < 0x1000) {
        v_delptr = v_data;
        v_rdx = v_sz;
        goto L_0x675595f;
    }

    // 0x6755944..0x6755955: basic block 14
    // 0x6755944  mov r8,[rcx-8]
    // 0x6755948  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x675594c  sub rcx,r8
    // 0x675594f  cmp rcx,0x20
    // 0x6755953  jae short 0x67559AF   ; -> loc_67559af
    // -> if (*(a0+0x68)-0x8 - *(*(a0+0x68)-0x8)) >=u 0x20 goto L_0x67559af
    // -> if (*(a0+0x68)-0x8 - *(*(a0+0x68)-0x8)) <u 0x20 goto L_0x6755955
    L_0x6755944:;
    v_hdr = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<unsigned char*>(v_data) - 8);
    v_diff = reinterpret_cast<std::uint64_t>(reinterpret_cast<unsigned char*>(v_data) - 8) - v_hdr;
    if (v_diff >= 0x20) goto L_0x67559af;

    // 0x6755955..0x675595f: basic block 15
    // 0x6755955  add rax,0x28
    // 0x6755959  mov rdx,rax
    // 0x675595c  mov rcx,r8
    // -> if fallthrough goto L_0x675595f
    L_0x6755955:;
    v_delptr = reinterpret_cast<void*>(v_hdr);
    v_rdx = v_cap + 0x28;

    // 0x675595f..0x6755964: basic block 16
    // 0x675595f  call 0xE935700
    // -> if fallthrough goto L_0x6755964
    L_0x675595f:;
    sub_e935700(reinterpret_cast<std::uint64_t>(v_delptr), v_rdx);

    // 0x6755964..0x675597b: basic block 17
    // 0x6755964  mov qword ptr [rsi+0x78],0
    // 0x675596c  mov qword ptr [rsi+0x80],0xF
    // 0x6755977  mov byte ptr [rsi+0x68],0
    // -> if fallthrough goto L_0x675597b
    L_0x6755964:;
    self->f78 = 0;
    self->f80 = 0xF;
    reinterpret_cast<unsigned char*>(&self->f68)[0] = 0;

    // 0x675597b..0x6755981: basic block 18
    // 0x675597b  cmp byte ptr [rsi+0x60],1
    // 0x675597f  jne short 0x67559A9   ; -> loc_67559a9
    // -> if *u8(a0+0x60) != 0x1 goto L_0x67559a9
    // -> if *u8(a0+0x60) == 0x1 goto L_0x6755981
    L_0x675597b:;
    if (self->f60 != 1) goto L_0x67559a9;

    // 0x6755981..0x675598a: basic block 19
    // 0x6755981  mov rcx,[rsi+0x58]
    // 0x6755985  test rcx,rcx
    // 0x6755988  je short 0x67559A9    ; -> loc_67559a9
    // -> if *(a0+0x58) == 0 goto L_0x67559a9
    // -> if *(a0+0x58) != 0 goto L_0x675598a
    L_0x6755981:;
    if (self->f58 == nullptr) goto L_0x67559a9;

    // 0x675598a..0x67559a9: basic block 20
    // 0x675598a  lea rax,[rsi+0x20]
    // 0x675598e  cmp rcx,rax
    // 0x6755991  setne dl
    // 0x6755994  mov rax,[rcx]
    // 0x6755997  mov rax,[rax+0x20]
    // 0x675599b  call qword ptr [0xF99FFA0]
    // 0x67559a1  mov qword ptr [rsi+0x58],0
    // -> if fallthrough goto L_0x67559a9
    L_0x675598a:;
    v_obj = self->f58;
    v_del = (v_obj != static_cast<void*>(&self->f20)) ? 1u : 0u;
    v_fn = *reinterpret_cast<void**>(v_obj);
    v_fn = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(v_fn) + 0x20);
    reinterpret_cast<release_fn>(v_fn)(v_obj, v_del);
    self->f58 = nullptr;

    // 0x67559a9..0x67559af: basic block 21
    // 0x67559a9  add rsp,0x30
    // 0x67559ad  pop rsi
    // 0x67559ae  ret
    // -> (fall-through / ret / end)
    L_0x67559a9:;
    return;

    // 0x67559af..0x67559c9: basic block 22
    // 0x67559af  mov qword ptr [rsp+0x20],0
    // 0x67559b8  xor ecx,ecx
    // 0x67559ba  xor edx,edx
    // 0x67559bc  xor r8d,r8d
    // 0x67559bf  xor r9d,r9d
    // 0x67559c2  call qword ptr [0xF9A8C78]
    // 0x67559c8  int3
    // -> (noreturn error handler)
    L_0x67559af:;
    static volatile std::uint32_t s_err_slot = 0xF9A8C78u;
    native::gameData<bad_term_fn>(s_err_slot)(nullptr, nullptr, nullptr, nullptr, nullptr);
    return;
}

} // namespace native::helpers
