// LIFT 0x5667c80 size 0x1b5 1.26.62.01 sub_5667c80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5667c80.h"
#include "client/features/render/native/helpers/sub_5667860.h"


namespace native {

// Boundary callees (not in the lift set; provided by the harness boundary layer).
void sub_75b60();
void sub_9bc830(std::uintptr_t size);

// Lift-set callee (defined in sub_eec6de0.cpp); forward-declared here so this
// translation unit does not pull in that header's dependencies.
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);

} // namespace native

namespace native::helpers {

// Layout assertions for sub_5667c80 (mirror sub_5667c80.h; every offset the
// function reads or writes is asserted here so the layout is pinned in this TU).
static_assert(offsetof(sub_5667c80_rcx, f118) == 0x118, "sub_0x5667c80 rcx+0x118 field");
static_assert(offsetof(sub_5667c80_rcx, f120) == 0x120, "sub_0x5667c80 rcx+0x120 field");
static_assert(offsetof(sub_5667c80_rcx, f128) == 0x128, "sub_0x5667c80 rcx+0x128 field");
static_assert(offsetof(sub_5667c80_rcx, f130) == 0x130, "sub_0x5667c80 rcx+0x130 field");
static_assert(offsetof(sub_5667c80_rcx, f138) == 0x138, "sub_0x5667c80 rcx+0x138 field");
static_assert(offsetof(sub_5667c80_rcx, f148) == 0x148, "sub_0x5667c80 rcx+0x148 field");
static_assert(offsetof(sub_5667c80_rcx, f158) == 0x158, "sub_0x5667c80 rcx+0x158 field");
static_assert(offsetof(sub_5667c80_rcx, f160) == 0x160, "sub_0x5667c80 rcx+0x160 field");
static_assert(offsetof(sub_5667c80_rcx, f168) == 0x168, "sub_0x5667c80 rcx+0x168 field");
static_assert(sizeof(sub_5667c80_rcx) >= 0x169, "sub_0x5667c80 rcx sizeof lower bound");

static_assert(offsetof(sub_5667c80_rdx, f118) == 0x118, "sub_0x5667c80 rdx+0x118 field");
static_assert(offsetof(sub_5667c80_rdx, f120) == 0x120, "sub_0x5667c80 rdx+0x120 field");
static_assert(offsetof(sub_5667c80_rdx, f130) == 0x130, "sub_0x5667c80 rdx+0x130 field");
static_assert(offsetof(sub_5667c80_rdx, f138) == 0x138, "sub_0x5667c80 rdx+0x138 field");
static_assert(offsetof(sub_5667c80_rdx, f140) == 0x140, "sub_0x5667c80 rdx+0x140 field");
static_assert(offsetof(sub_5667c80_rdx, f168) == 0x168, "sub_0x5667c80 rdx+0x168 field");
static_assert(sizeof(sub_5667c80_rdx) >= 0x169, "sub_0x5667c80 rdx sizeof lower bound");

static_assert(offsetof(sub_5667c80_rdi, f8) == 0x8, "sub_0x5667c80 rdi+0x8 field");
static_assert(offsetof(sub_5667c80_rdi, f27) == 0x27, "sub_0x5667c80 rdi+0x27 field");
static_assert(sizeof(sub_5667c80_rdi) >= 0x28, "sub_0x5667c80 rdi sizeof lower bound");

LIFT_FN(sub_5667c80, "sub_5667c80", 0x5667c80, sub_5667c80, nullptr);

// Verbatim call instructions from the disassembly of [0x5667c80, 0x5667e35) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// The guarded indirect call `call qword ptr [0xF99FFA0]` calls the value that ends up in RAX:
//   rcx = context = gameData<uintptr_t>(0x1233E1A8)
//   rax = *(rcx); rax = *(rax + 8)   -> function pointer in RAX
// and is invoked as rax(context, size).
#if 0
0x5667c9d  call 0x5667860
0x5667cff  call qword ptr [0xF99FFA0]
0x5667d34  call qword ptr [0xF99FFA0]
0x5667d7a  call 0xEEC6DE0
0x5667e13  call 0x9BC830
0x5667e21  call 0x9BC830
0x5667e2e  call 0x75B60
#endif

// Allocator reached through the guarded indirect call at 0x5667cff/0x5667d34.
//   rcx = context = gameData<uintptr_t>(0x1233E1A8)
//   rax = *(rcx); rax = *(rax + 8)   -> function pointer in RAX
//   call rax(context, size)
static void* do_alloc(sub_5667c80_rdi* ctx, std::uintptr_t size) {
    using AllocFn = void* (*)(std::uintptr_t, std::uintptr_t);
    AllocFn alloc = reinterpret_cast<AllocFn>(
        *reinterpret_cast<std::uintptr_t*>(
            *reinterpret_cast<std::uintptr_t*>(ctx) + 8));
    return alloc(reinterpret_cast<std::uintptr_t>(ctx), size);
}

void* sub_5667c80(void* dest, void* src) {
    sub_5667c80_rcx* d = static_cast<sub_5667c80_rcx*>(dest);
    sub_5667c80_rdx* s = static_cast<sub_5667c80_rdx*>(src);
    sub_5667c80_rdi* ctx = nullptr;
    void* raw = nullptr;
    void* buf = nullptr;
    std::uintptr_t avail = 0;

    // 0x5667c80..0x5667cd5: basic block 0
    // 0x5667c80  push rbp
    // 0x5667c81  push r14
    // 0x5667c83  push rsi
    // 0x5667c84  push rdi
    // 0x5667c85  push rbx
    // 0x5667c86  sub rsp,0x30
    // 0x5667c8a  lea rbp,[rsp+0x30]
    // 0x5667c8f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x5667c97  mov rsi,rdx
    // 0x5667c9a  mov r14,rcx
    // 0x5667c9d  call 0x5667860
    // 0x5667ca2  xorps xmm0,xmm0
    // 0x5667ca5  movups [r14+0x118],xmm0
    // 0x5667cad  mov qword ptr [r14+0x128],0
    // 0x5667cb8  mov rdi,[rsi+0x120]
    // 0x5667cbf  mov rcx,[rsi+0x118]
    // 0x5667cc6  mov rax,rdi
    // 0x5667cc9  sub rax,rcx
    // 0x5667ccc  sub rdi,rcx
    // 0x5667ccf  je 0x5667D89
    // -> if *(a1+0x120) == *(a1+0x118) goto L_0x5667d89
    // -> if *(a1+0x120) != *(a1+0x118) goto L_0x5667cd5
    d->f118 = nullptr;
    d->f120 = nullptr;
    d->f128 = 0;
    sub_5667860(reinterpret_cast<sub_5667860_state*>(d),
                reinterpret_cast<const sub_5667860_state*>(s));
    avail = reinterpret_cast<std::uint8_t*>(s->f120)
        - reinterpret_cast<std::uint8_t*>(s->f118);
    if (avail == 0) goto L_0x5667d89;
    goto L_0x5667cd5;

L_0x5667cd5:;  // 0x5667cd5..0x5667ce2: basic block 1
    // 0x5667cd5  sar rax,1
    // 0x5667cd8  mov [rbp-0x10],r14
    // 0x5667cdc  js 0x5667E2E
    // -> if flags(Sar ..) <0 goto L_0x5667e2e
    // -> if flags(Sar ..) >=0 goto L_0x5667ce2
    {
        std::int64_t half_s = static_cast<std::int64_t>(avail) >> 1;
        if (half_s < 0) {
            ctx = reinterpret_cast<sub_5667c80_rdi*>(
                native::gameData<uintptr_t>(0x1233E1A8));
            native::sub_75b60();
            __debugbreak();
        }
    }
    goto L_0x5667ce2;

L_0x5667ce2:;  // 0x5667ce2..0x5667cea: basic block 2
    // 0x5667ce2  cmp rax,0x800
    // 0x5667ce8  jb short 0x5667D23
    // -> if ((*(a1+0x120) - *(a1+0x118)) >>s 0x1) <u 0x800 goto L_0x5667d23
    // -> if ((*(a1+0x120) - *(a1+0x118)) >>s 0x1) >=u 0x800 goto L_0x5667cea
    if (static_cast<std::uintptr_t>(static_cast<std::int64_t>(avail) >> 1) < 0x800ULL)
        goto L_0x5667d23;
    goto L_0x5667cea;

L_0x5667cea:;  // 0x5667cea..0x5667d12: basic block 3
    // 0x5667cea  lea r14,[rdi+0x27]
    // 0x5667cee  mov rcx,[0x1233E1A8]
    // 0x5667cf5  mov rax,[rcx]
    // 0x5667cf8  mov rax,[rax+8]
    // 0x5667cfc  mov rdx,r14
    // 0x5667cff  call qword ptr [0xF99FFA0]
    // 0x5667d05  nop
    // 0x5667d06  mov rbx,rax
    // 0x5667d09  test rax,rax
    // 0x5667d0c  je 0x5667E10
    // -> if ret@5667cff == 0 goto L_0x5667e10
    // -> if ret@5667cff != 0 goto L_0x5667d12
    ctx = reinterpret_cast<sub_5667c80_rdi*>(
        native::gameData<uintptr_t>(0x1233E1A8));
    raw = do_alloc(ctx, static_cast<std::uintptr_t>(avail) + 0x27ULL);
    if (raw == nullptr) goto L_0x5667e10;
    goto L_0x5667d12;

L_0x5667d12:;  // 0x5667d12..0x5667d23: basic block 4
    // 0x5667d12  mov rax,rbx
    // 0x5667d15  add rbx,0x27
    // 0x5667d19  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x5667d1d  mov [rbx-8],rax
    // 0x5667d21  jmp short 0x5667D47
    // -> if jmp goto L_0x5667d47
    buf = reinterpret_cast<void*>(
        (reinterpret_cast<std::uintptr_t>(
             reinterpret_cast<std::uint8_t*>(raw) + 0x27)
         & ~0x1FULL));
    *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(buf) - 8) = raw;
    goto L_0x5667d47;

L_0x5667d23:;  // 0x5667d23..0x5667d47: basic block 5
    // 0x5667d23  mov rcx,[0x1233E1A8]
    // 0x5667d2a  mov rax,[rcx]
    // 0x5667d2d  mov rax,[rax+8]
    // 0x5667d31  mov rdx,rdi
    // 0x5667d34  call qword ptr [0xF99FFA0]
    // 0x5667d3a  nop
    // 0x5667d3b  mov rbx,rax
    // 0x5667d3e  test rax,rax
    // 0x5667d41  je 0x5667E1E
    // -> if ret@5667d34 == 0 goto L_0x5667e1e
    // -> if ret@5667d34 != 0 goto L_0x5667d47
    ctx = reinterpret_cast<sub_5667c80_rdi*>(
        native::gameData<uintptr_t>(0x1233E1A8));
    raw = do_alloc(ctx, static_cast<std::uintptr_t>(
        static_cast<std::int64_t>(avail) >> 1));
    if (raw == nullptr) goto L_0x5667e1e;
    buf = raw;
    goto L_0x5667d47;

L_0x5667d47:;  // 0x5667d47..0x5667d89: basic block 6
    // 0x5667d47  mov r14,[rbp-0x10]
    // 0x5667d4b  mov [r14+0x118],rbx
    // 0x5667d52  mov [r14+0x120],rbx
    // 0x5667d59  add rdi,rbx
    // 0x5667d5c  mov [r14+0x128],rdi
    // 0x5667d63  mov rdx,[rsi+0x118]
    // 0x5667d6a  mov rdi,[rsi+0x120]
    // 0x5667d71  sub rdi,rdx
    // 0x5667d74  mov rcx,rbx
    // 0x5667d77  mov r8,rdi
    // 0x5667d7a  call 0xEEC6DE0
    // 0x5667d7f  add rdi,rbx
    // 0x5667d82  mov [r14+0x120],rdi
    // -> if fallthrough goto L_0x5667d89
    d->f118 = buf;
    d->f120 = buf;
    d->f128 = reinterpret_cast<std::uintptr_t>(d->f120) + avail;
    native::sub_eec6de0(d->f118, s->f118, avail);
    d->f120 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(d->f120) + avail);
    goto L_0x5667d89;

L_0x5667d89:;  // 0x5667d89..0x5667d9a: basic block 7
    // 0x5667d89  mov byte ptr [r14+0x168],0
    // 0x5667d91  cmp byte ptr [rsi+0x168],1
    // 0x5667d98  jne short 0x5667E02
    // -> if *u8(a1+0x168) != 0x1 goto L_0x5667e02
    // -> if *u8(a1+0x168) == 0x1 goto L_0x5667d9a
    d->f168 = 0;
    if (s->f168 != 1) goto L_0x5667e02;
    goto L_0x5667d9a;

L_0x5667d9a:;  // 0x5667d9a..0x5667dbf: basic block 8
    // 0x5667d9a  mov rax,[rsi+0x130]
    // 0x5667da1  mov [r14+0x130],rax
    // 0x5667da8  xorps xmm0,xmm0
    // 0x5667dab  movups [r14+0x138],xmm0
    // 0x5667db3  mov rax,[rsi+0x140]
    // 0x5667dba  test rax,rax
    // 0x5667dbd  je short 0x5667DC3
    // -> if *(a1+0x140) == 0 goto L_0x5667dc3
    // -> if *(a1+0x140) != 0 goto L_0x5667dbf
    d->f130 = s->f130;
    d->f138[0] = 0;
    d->f138[1] = 0;
    if (s->f140 != 0) goto L_0x5667dbf;
    goto L_0x5667dc3;

L_0x5667dbf:;  // 0x5667dbf..0x5667dc3: basic block 9
    // 0x5667dbf  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x5667dc3
    // rax holds s->f140 here; the increment targets *(s->f140 + 8), a ref-count field
    // of the handle's control block. The type of that control block is not described
    // by any accessed field offset in this function, so it is modeled as a byte write
    // through an opaque pointer at +8 relative to the handle value itself.
    *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(s->f140) + 8) += 1;
    goto L_0x5667dc3;

L_0x5667dc3:;  // 0x5667dc3..0x5667e02: basic block 10
    // 0x5667dc3  mov rax,[rsi+0x138]
    // 0x5667dca  mov [r14+0x138],rax
    // 0x5667dd1  mov rax,[rsi+0x140]
    // 0x5667dd8  mov [r14+0x140],rax
    // 0x5667ddf  movups [r14+0x148],xmm0
    // 0x5667de7  mov qword ptr [r14+0x158],0
    // 0x5667df2  mov byte ptr [r14+0x160],1
    // 0x5667dfa  mov byte ptr [r14+0x168],1
    // -> if fallthrough goto L_0x5667e02
    d->f138[0] = s->f138;
    d->f138[1] = s->f140;
    d->f148[0] = 0;
    d->f148[1] = 0;
    d->f158 = 0;
    d->f160 = 1;
    d->f168 = 1;
    goto L_0x5667e02;

L_0x5667e02:;  // 0x5667e02..0x5667e10: basic block 11
    // 0x5667e02  mov rax,r14
    // 0x5667e05  add rsp,0x30
    // 0x5667e09  pop rbx
    // 0x5667e0a  pop rdi
    // 0x5667e0b  pop rsi
    // 0x5667e0c  pop r14
    // 0x5667e0e  pop rbp
    // 0x5667e0f  ret
    // -> (fall-through / ret / end)
    return d;

L_0x5667e10:;  // 0x5667e10..0x5667e1e: basic block 12
    // 0x5667e10  mov rcx,r14
    // 0x5667e13  call 0x9BC830
    // 0x5667e18  nop
    // 0x5667e19  jmp 0x5667D12
    // -> if jmp goto L_0x5667d12
    native::sub_9bc830(reinterpret_cast<uintptr_t>(d));
    goto L_0x5667d12;

L_0x5667e1e:;  // 0x5667e1e..0x5667e2e: basic block 13
    // 0x5667e1e  mov rcx,rdi
    // 0x5667e21  call 0x9BC830
    // 0x5667e26  nop
    // 0x5667e27  xor ebx,ebx
    // 0x5667e29  jmp 0x5667D47
    // -> if jmp goto L_0x5667d47
    native::sub_9bc830(reinterpret_cast<uintptr_t>(ctx));
    buf = nullptr;
    goto L_0x5667d47;

L_0x5667e2e:;  // 0x5667e2e..0x5667e35: basic block 14
    // 0x5667e2e  call 0x75B60
    // 0x5667e33  nop
    // 0x5667e34  int3
    // -> (fall-through / ret / end)
    native::sub_75b60();
    __debugbreak();
}

} // namespace native::helpers
