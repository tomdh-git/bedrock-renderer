// LIFT 0x56b8a20 size 0x23d 1.26.62.01 sub_56b8a20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b8a20.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

static_assert(offsetof(sub_56b8a20_rcx, f0) == 0x0, "sub_0x56b8a20 rcx+0x0 field");
static_assert(offsetof(sub_56b8a20_rcx, f48) == 0x48, "sub_0x56b8a20 rcx+0x48 field");
static_assert(offsetof(sub_56b8a20_rcx, f60) == 0x60, "sub_0x56b8a20 rcx+0x60 field");
static_assert(sizeof(sub_56b8a20_rcx) >= 0x68, "sub_0x56b8a20 rcx sizeof lower bound");
static_assert(offsetof(sub_56b8a20_rdx, f30) == 0x30, "sub_0x56b8a20 rdx+0x30 field");
static_assert(offsetof(sub_56b8a20_rdx, f50) == 0x50, "sub_0x56b8a20 rdx+0x50 field");

LIFT_FN(sub_56b8a20, "sub_56b8a20", 0x56b8a20, sub_56b8a20, nullptr);

// Verbatim call instructions from the disassembly of [0x56b8a20, 0x56b8c5d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b8aa9  call qword ptr [0xF99FFA0]
0x56b8ad0  call qword ptr [0xF99FFA0]
0x56b8aed  call 0xEEC6EC0
0x56b8b7f  call qword ptr [0xF99FFA0]
0x56b8baa  call qword ptr [0xF99FFA0]
0x56b8bc4  call 0xEEC6EC0
0x56b8c1d  call 0x9BC830
0x56b8c2d  call 0x9BC830
0x56b8c3b  call 0x9BC830
0x56b8c48  call 0x75720
0x56b8c4e  call 0x75720
0x56b8c57  call 0x9BC830
#endif

// The four `call qword ptr [0xF99FFA0]` sites are guarded indirect calls to
// std::malloc (sub_eea6040). Following the sub_eec6ec0 precedent, the CRT
// intrinsic is called directly as std::malloc; sub_eea6040 is never named and
// the 0xF99FFA0 slot is never read or stored as a pointer.
static Boundary<void> sub_75720_call("sub_75720");
static Boundary<void, uint64_t> sub_9bc830_call("sub_9bc830");

void* sub_56b8a20(void* output, void* input) {
    // x64 Microsoft ABI: RCX = output (a2), RDX = input (a1).
    void* a1 = input;
    void* a2 = output;
    sub_56b8a20_rdx* a1s = reinterpret_cast<sub_56b8a20_rdx*>(a1);
    sub_56b8a20_rcx* a2s = reinterpret_cast<sub_56b8a20_rcx*>(a2);

    uint64_t r12 = 0;   // size
    void* rbx = nullptr;// buffer pointer
    uint64_t r13 = 0;   // capacity / aligned size
    uint64_t r14 = 0;   // alloc result / scratch
    uint64_t rax = 0;   // scratch
    uint64_t r15 = 0;   // scratch / tag
    void* rdi = nullptr;// buffer2 pointer / stack address

    // rbp-0x28 .. rbp-0x10 locals: stored in block 11, read as two xmm in block 22.
    void* local_28 = nullptr;
    uint64_t local_20 = 0;
    uint64_t local_18 = 0;
    uint64_t local_10 = 0;

    // 0x56b8a20..0x56b8a4e: basic block 0
    // 0x56b8a20  push rbp ... 0x56b8a35  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56b8a3d  mov rdi,rdx        -> a1 = input
    // 0x56b8a40  mov rsi,rcx        -> a2 = output
    // 0x56b8a43  mov r12,[rdx+0x30] -> r12 = a1s->f30
    // 0x56b8a47  cmp qword ptr [rdx+0x38],0x10
    // 0x56b8a4c  jb short 0x56B8A54
    L_0x56b8a20:;
    r12 = a1s->f30;
    if (a1s->f38 < 0x10ull) goto L_0x56b8a54;
    goto L_0x56b8a4e;

    // 0x56b8a4e..0x56b8a54: basic block 1
    // 0x56b8a4e  mov rbx,[rdi+0x20] -> rbx = a1s->f20
    // 0x56b8a52  jmp short 0x56B8A58
    L_0x56b8a4e:;
    rbx = a1s->f20;
    goto L_0x56b8a58;

    // 0x56b8a54..0x56b8a58: basic block 2 (falls through into block 3)
    // 0x56b8a54  lea rbx,[rdi+0x20] -> rbx = &a1s->f20
    L_0x56b8a54:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(a1) + 0x20);

    // 0x56b8a58..0x56b8a61: basic block 3
    // 0x56b8a58  test r12,r12
    // 0x56b8a5b  js 0x56B8C48
    L_0x56b8a58:;
    if (static_cast<int64_t>(r12) < 0) goto L_0x56b8c48;
    goto L_0x56b8a61;

    // 0x56b8a61..0x56b8a67: basic block 4
    // 0x56b8a61  cmp r12,0xF
    // 0x56b8a65  ja short 0x56B8A76
    L_0x56b8a61:;
    if (r12 > 0xFull) goto L_0x56b8a76;
    goto L_0x56b8a67;

    // 0x56b8a67..0x56b8a76: basic block 5
    // 0x56b8a67  mov r14,[rbx]
    // 0x56b8a6a  mov rax,[rbx+8]
    // 0x56b8a6e  mov r13d,0xF
    // 0x56b8a74  jmp short 0x56B8AF4
    L_0x56b8a67:; {
        sub_56b8a20_rbx* b = reinterpret_cast<sub_56b8a20_rbx*>(rbx);
        r14 = reinterpret_cast<uint64_t>(b->f0);
        rax = reinterpret_cast<uint64_t>(b->f8);
        r13 = 0xFull;
        goto L_0x56b8af4;
    }

    // 0x56b8a76..0x56b8aa2: basic block 6
    // 0x56b8a76  mov rdx,r12
    // 0x56b8a79  or rdx,0xF
    // 0x56b8a7d  cmp rdx,0x17
    // 0x56b8a81  mov r13d,0x16
    // 0x56b8a87  cmovae r13,rdx   -> r13 = (rdx >= 0x17) ? rdx : 0x16
    // 0x56b8a8b  mov rcx,[0x1233E1A8]   ; global allocator object (read; result dead)
    // 0x56b8a92  mov rax,[rcx]        ; vtable ptr (read; result dead)
    // 0x56b8a95  mov rax,[rax+8]      ; vtable slot 1 (read; result dead)
    // 0x56b8a99  cmp rdx,0xFFF
    // 0x56b8aa0  jb short 0x56B8AC9
    L_0x56b8a76:; {
        uint64_t rdx = r12 | 0xFull;
        r13 = (rdx >= 0x17ull) ? rdx : 0x16ull;
        // The global allocator vtable slot 1 is loaded here but its value is
        // clobbered by the malloc call below; the loads are pure reads.
        volatile uintptr_t g = native::gameData<uintptr_t>(0x1233E1A8);
        volatile uintptr_t vt0 = *reinterpret_cast<uintptr_t*>(g);
        volatile uintptr_t vt1 = *reinterpret_cast<uintptr_t*>(vt0 + 8);
        (void)g; (void)vt0; (void)vt1;
        if (rdx < 0xFFFull) goto L_0x56b8ac9;
        goto L_0x56b8aa2;
    }

    // 0x56b8aa2..0x56b8ab8: basic block 7
    // 0x56b8aa2  lea r14,[r13+0x28]
    // 0x56b8aa6  mov rdx,r14
    // 0x56b8aa9  call qword ptr [0xF99FFA0]   -> slot_malloc(r14)
    // 0x56b8aaf  test rax,rax
    // 0x56b8ab2  je 0x56B8C17
    L_0x56b8aa2:;
    r14 = r13 + 0x28;
    rax = reinterpret_cast<uint64_t>(std::malloc(static_cast<size_t>(r14)));
    if (rax == 0) goto L_0x56b8c17;
    goto L_0x56b8ab8;

    // 0x56b8ab8..0x56b8ac9: basic block 8
    // 0x56b8ab8  mov r14,rax
    // 0x56b8abb  add r14,0x27
    // 0x56b8abf  and r14,0xFFFFFFFFFFFFFFE0
    // 0x56b8ac3  mov [r14-8],rax
    L_0x56b8ab8:;
    {
        uintptr_t p = (uintptr_t)rax + 0x27;
        p &= ~0x1Full;
        r14 = static_cast<uint64_t>(p);
        *reinterpret_cast<uint64_t*>(p - 8) = rax;
    }
    goto L_0x56b8ae2;

    // 0x56b8ac9..0x56b8ae2: basic block 9
    // 0x56b8ac9  lea r15,[r13+1]
    // 0x56b8acd  mov rdx,r15
    // 0x56b8ad0  call qword ptr [0xF99FFA0]   -> slot_malloc(r15)
    // 0x56b8ad6  mov r14,rax
    // 0x56b8ad9  test rax,rax
    // 0x56b8adc  je 0x56B8C54
    L_0x56b8ac9:;
    r15 = r13 + 1;
    rax = reinterpret_cast<uint64_t>(std::malloc(static_cast<size_t>(r15)));
    r14 = rax;
    if (rax == 0) goto L_0x56b8c54;
    goto L_0x56b8ae2;

    // 0x56b8ae2..0x56b8af4: basic block 10
    // 0x56b8ae2  lea r8,[r12+1]
    // 0x56b8ae7  mov rcx,r14
    // 0x56b8aea  mov rdx,rbx
    // 0x56b8aed  call 0xEEC6EC0   -> sub_eec6ec0(dst=r14, src=rbx, n=r12+1)
    // 0x56b8af2  xor eax,eax      -> rax = 0
    L_0x56b8ae2:;
    sub_eec6ec0(reinterpret_cast<void*>(r14), rbx, static_cast<size_t>(r12 + 1));
    rax = 0;
    goto L_0x56b8af4;

    // 0x56b8af4..0x56b8b24: basic block 11
    // 0x56b8af4  mov r15,0x800000008
    // 0x56b8afe  mov [rbp-0x38],r15   (dead store, not read later)
    // 0x56b8b02  mov dword ptr [rbp-0x30],4   (dead store, not read later)
    // 0x56b8b09  mov [rbp-0x28],r14   -> local_28 = r14
    // 0x56b8b0d  mov [rbp-0x20],rax   -> local_20 = rax
    // 0x56b8b11  mov [rbp-0x18],r12   -> local_18 = r12
    // 0x56b8b15  mov [rbp-0x10],r13   -> local_10 = r13
    // 0x56b8b19  mov r12,[rdi+0x50]   -> r12 = a1s->f50
    // 0x56b8b1d  cmp qword ptr [rdi+0x58],0x10
    // 0x56b8b22  jb short 0x56B8B2A
    L_0x56b8af4:;
    r15 = 0x800000008ull;
    local_28 = reinterpret_cast<void*>(r14);
    local_20 = rax;
    local_18 = r12;
    local_10 = r13;
    r12 = a1s->f50;
    if (a1s->f58 < 0x10ull) goto L_0x56b8b2a;
    goto L_0x56b8b24;

    // 0x56b8b24..0x56b8b2a: basic block 12
    // 0x56b8b24  mov rdi,[rdi+0x40] -> rdi = a1s->f40
    // 0x56b8b28  jmp short 0x56B8B2E
    L_0x56b8b24:;
    rdi = a1s->f40;
    goto L_0x56b8b2e;

    // 0x56b8b2a..0x56b8b2e: basic block 13 (falls through into block 14)
    // 0x56b8b2a  add rdi,0x40 -> rdi = &a1s->f40
    L_0x56b8b2a:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(a1) + 0x40);

    // 0x56b8b2e..0x56b8b37: basic block 14
    // 0x56b8b2e  test r12,r12
    // 0x56b8b31  js 0x56B8C4E
    L_0x56b8b2e:;
    if (static_cast<int64_t>(r12) < 0) goto L_0x56b8c4e;
    goto L_0x56b8b37;

    // 0x56b8b37..0x56b8b3d: basic block 15
    // 0x56b8b37  cmp r12,0xF
    // 0x56b8b3b  ja short 0x56B8B4C
    L_0x56b8b37:;
    if (r12 > 0xFull) goto L_0x56b8b4c;
    goto L_0x56b8b3d;

    // 0x56b8b3d..0x56b8b4c: basic block 16
    // 0x56b8b3d  mov rbx,[rdi] -> rbx = d->f0
    // 0x56b8b40  mov rax,[rdi+8] -> rax = d->f8
    // 0x56b8b44  mov r13d,0xF
    // 0x56b8b4a  jmp short 0x56B8BCB
    L_0x56b8b3d:; {
        sub_56b8a20_rdi* d = reinterpret_cast<sub_56b8a20_rdi*>(rdi);
        rbx = d->f0;
        rax = reinterpret_cast<uint64_t>(d->f8);
        r13 = 0xFull;
        goto L_0x56b8bcb;
    }

    // 0x56b8b4c..0x56b8b78: basic block 17
    // 0x56b8b4c  mov rdx,r12
    // 0x56b8b4f  or rdx,0xF
    // 0x56b8b53  cmp rdx,0x17
    // 0x56b8b57  mov r13d,0x16
    // 0x56b8b5d  cmovae r13,rdx   -> r13 = (rdx >= 0x17) ? rdx : 0x16
    // 0x56b8b61  mov rcx,[0x1233E1A8]   ; global allocator object (read; result dead)
    // 0x56b8b68  mov rax,[rcx]        ; vtable ptr (read; result dead)
    // 0x56b8b6b  mov rax,[rax+8]      ; vtable slot 1 (read; result dead)
    // 0x56b8b6f  cmp rdx,0xFFF
    // 0x56b8b76  jb short 0x56B8BA3
    L_0x56b8b4c:; {
        uint64_t rdx = r12 | 0xFull;
        r13 = (rdx >= 0x17ull) ? rdx : 0x16ull;
        volatile uintptr_t g = native::gameData<uintptr_t>(0x1233E1A8);
        volatile uintptr_t vt0 = *reinterpret_cast<uintptr_t*>(g);
        volatile uintptr_t vt1 = *reinterpret_cast<uintptr_t*>(vt0 + 8);
        (void)g; (void)vt0; (void)vt1;
        if (rdx < 0xFFFull) goto L_0x56b8ba3;
        goto L_0x56b8b78;
    }

    // 0x56b8b78..0x56b8b92: basic block 18
    // 0x56b8b78  lea r14,[r13+0x28]
    // 0x56b8b7c  mov rdx,r14
    // 0x56b8b7f  call qword ptr [0xF99FFA0]   -> slot_malloc(r14)
    // 0x56b8b85  nop
    // 0x56b8b86  mov rbx,rax
    // 0x56b8b89  test rax,rax
    // 0x56b8b8c  je 0x56B8C2A
    L_0x56b8b78:;
    r14 = r13 + 0x28;
    rax = reinterpret_cast<uint64_t>(std::malloc(static_cast<size_t>(r14)));
    rbx = reinterpret_cast<void*>(rax);
    if (rax == 0) goto L_0x56b8c2a;
    goto L_0x56b8b92;

    // 0x56b8b92..0x56b8ba3: basic block 19
    // 0x56b8b92  mov rax,rbx
    // 0x56b8b95  add rbx,0x27
    // 0x56b8b99  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x56b8b9d  mov [rbx-8],rax
    L_0x56b8b92:;
    rax = reinterpret_cast<uint64_t>(rbx);
    rbx = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(rbx) + 0x27) & ~0x1Full);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) - 8) = rax;
    goto L_0x56b8bb9;

    // 0x56b8ba3..0x56b8bb9: basic block 20
    // 0x56b8ba3  lea r14,[r13+1]
    // 0x56b8ba7  mov rdx,r14
    // 0x56b8baa  call qword ptr [0xF99FFA0]   -> slot_malloc(r14)
    // 0x56b8bb0  nop
    // 0x56b8bb1  mov rbx,rax
    // 0x56b8bb4  test rax,rax
    // 0x56b8bb7  je short 0x56B8C38
    L_0x56b8ba3:;
    r14 = r13 + 1;
    rax = reinterpret_cast<uint64_t>(std::malloc(static_cast<size_t>(r14)));
    rbx = reinterpret_cast<void*>(rax);
    if (rax == 0) goto L_0x56b8c38;
    goto L_0x56b8bb9;

    // 0x56b8bb9..0x56b8bcb: basic block 21
    // 0x56b8bb9  lea r8,[r12+1]
    // 0x56b8bbe  mov rcx,rbx
    // 0x56b8bc1  mov rdx,rdi
    // 0x56b8bc4  call 0xEEC6EC0   -> sub_eec6ec0(dst=rbx, src=rdi, n=r12+1)
    // 0x56b8bc9  xor eax,eax      -> rax = 0
    L_0x56b8bb9:;
    sub_eec6ec0(rbx, rdi, static_cast<size_t>(r12 + 1));
    rax = 0;
    goto L_0x56b8bcb;

    // 0x56b8bcb..0x56b8c17: basic block 22
    // 0x56b8bcb  lea rcx,[rbp-0x28]
    // 0x56b8bcf  mov [rsi],r15              -> a2s->f0 = r15
    // 0x56b8bd2  mov dword ptr [rsi+8],4    -> a2s->f8 = 4
    // 0x56b8bd9  movups xmm0,[rcx]          -> [rbp-0x28..0x30) = {local_28, local_20}
    // 0x56b8bdc  movups xmm1,[rcx+0x10]     -> [rbp-0x18..0x20) = {local_18, local_10}
    // 0x56b8be0  movups [rsi+0x10],xmm0     -> a2s->f10[0]=local_28, f10[1]=local_20
    // 0x56b8be4  movups [rsi+0x20],xmm1     -> a2s->f20[0]=local_18, f20[1]=local_10
    // 0x56b8be8  mov [rsi+0x38],r15         -> a2s->f38 = r15
    // 0x56b8bec  mov dword ptr [rsi+0x40],2 -> a2s->f40 = 2
    // 0x56b8bf3  mov [rsi+0x48],rbx         -> a2s->f48 = rbx
    // 0x56b8bf7  mov [rsi+0x50],rax         -> a2s->f50 = rax
    // 0x56b8bfb  mov [rsi+0x58],r12         -> a2s->f58 = r12
    // 0x56b8bff  mov [rsi+0x60],r13         -> a2s->f60 = r13
    // 0x56b8c03  mov rax,rsi                -> return a2
    L_0x56b8bcb:;
    a2s->f0 = reinterpret_cast<void*>(r15);
    a2s->f8 = 4;
    a2s->f10[0] = reinterpret_cast<uint64_t>(local_28);
    a2s->f10[1] = local_20;
    a2s->f20[0] = local_18;
    a2s->f20[1] = local_10;
    a2s->f38 = r15;
    a2s->f40 = 2;
    a2s->f48 = rbx;
    a2s->f50 = rax;
    a2s->f58 = r12;
    a2s->f60 = r13;
    return a2;

    // 0x56b8c17..0x56b8c2a: basic block 23
    // 0x56b8c17  mov rcx,r14
    // 0x56b8c1a  mov r14,rax
    // 0x56b8c1d  call 0x9BC830   -> sub_9bc830_call(r14)  (rcx = size)
    // 0x56b8c22  mov rax,r14
    // 0x56b8c25  jmp 0x56B8AB8   -> L_0x56b8ab8
    L_0x56b8c17:;
    sub_9bc830_call(r14);
    r14 = rax;
    rax = r14;
    goto L_0x56b8ab8;

    // 0x56b8c2a..0x56b8c38: basic block 24
    // 0x56b8c2a  mov rcx,r14
    // 0x56b8c2d  call 0x9BC830   -> sub_9bc830_call(r14)
    // 0x56b8c32  nop
    // 0x56b8c33  jmp 0x56B8B92   -> L_0x56b8b92
    L_0x56b8c2a:;
    sub_9bc830_call(r14);
    goto L_0x56b8b92;

    // 0x56b8c38..0x56b8c48: basic block 25
    // 0x56b8c38  mov rcx,r14
    // 0x56b8c3b  call 0x9BC830   -> sub_9bc830_call(r14)
    // 0x56b8c40  nop
    // 0x56b8c41  xor ebx,ebx     -> rbx = 0
    // 0x56b8c43  jmp 0x56B8BB9   -> L_0x56b8bb9
    L_0x56b8c38:;
    sub_9bc830_call(r14);
    rbx = nullptr;
    goto L_0x56b8bb9;

    // 0x56b8c48..0x56b8c4e: basic block 26
    // 0x56b8c48  call 0x75720   -> sub_75720_call()
    // 0x56b8c4d  nop
    L_0x56b8c48:;
    sub_75720_call();
    goto L_0x56b8c4e;

    // 0x56b8c4e..0x56b8c54: basic block 27
    // 0x56b8c4e  call 0x75720   -> sub_75720_call()
    // 0x56b8c53  nop
    L_0x56b8c4e:;
    sub_75720_call();
    goto L_0x56b8c54;

    // 0x56b8c54..0x56b8c5d: basic block 28
    // 0x56b8c54  mov rcx,r15
    // 0x56b8c57  call 0x9BC830   -> sub_9bc830_call(r15)
    // 0x56b8c5c  int3
    L_0x56b8c54:;
    sub_9bc830_call(r15);
    __debugbreak();   // 0x56b8c5c int3
    return a2;
}

} // namespace native::helpers
