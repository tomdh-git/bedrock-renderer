// LIFT 0x119b5f0 size 0x156 1.26.62.01 sub_119b5f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_119b5f0.h"


namespace native::helpers {

// Verbatim call instructions from the disassembly of [0x119b5f0, 0x119b746) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x119b6c0  call 0xE935700
0x119b6e8  call 0xE935700
0x119b73f  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x119b5f0, 0x119b746) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uint64_t sub_119b5f0(sub_119b5f0_rcx* dst, sub_119b5f0_rdx* src) {
    // Register shadow variables (declared upfront to avoid C2362)
    sub_119b5f0_rcx* rdi = nullptr;
    sub_119b5f0_rdx* rsi = nullptr;
    std::uint64_t rax = 0;
    std::uint64_t r8 = 0;
    std::uint64_t rdx_val = 0;
    std::uint64_t dst_capacity = 0;
    std::uint64_t src_begin = 0;
    std::uint64_t src_end = 0;
    std::uint64_t alloc_base = 0;

    // 0x119b5f0..0x119b600: basic block 0
    // 0x119b5f0  push rsi
    // 0x119b5f1  push rdi
    // 0x119b5f2  sub rsp,0x28
    // 0x119b5f6  movzx eax,byte ptr [rcx+0x18]
    // 0x119b5fa  cmp byte ptr [rdx+0x18],1
    // 0x119b5fe  jne short 0x119B657
    // -> if src->flag != 1 goto L_0x119b657
    // -> if src->flag == 1 goto L_0x119b600
    L_0x119b5f0:;
    std::uint8_t dst_flag = dst->flag;
    if (src->flag != 1) {
        goto L_0x119b657;
    }

    // 0x119b600..0x119b608: basic block 1
    // 0x119b600  test al,al
    // 0x119b602  je 0x119B698
    // -> if dst->flag == 0 goto L_0x119b698
    // -> if dst->flag != 0 goto L_0x119b608
    L_0x119b600:;
    if (dst_flag == 0) {
        goto L_0x119b698;
    }

    // 0x119b608..0x119b611: basic block 2
    // 0x119b608  cmp rcx,rdx
    // 0x119b60b  je 0x119B725
    // -> if dst == src goto L_0x119b725
    // -> if dst != src goto L_0x119b611
    L_0x119b608:;
    if (dst == reinterpret_cast<sub_119b5f0_rcx*>(src)) {
        goto L_0x119b725;
    }

    // 0x119b611..0x119b61d: basic block 3
    // 0x119b611  mov r8,[rcx]
    // 0x119b614  test r8,r8
    // 0x119b617  je 0x119B701
    // -> if dst->begin == 0 goto L_0x119b701
    // -> if dst->begin != 0 goto L_0x119b61d
    L_0x119b611:;
    if (dst->begin == 0) {
        goto L_0x119b701;
    }

    // 0x119b61d..0x119b630: basic block 4
    // 0x119b61d  mov rax,[rcx+0x10]
    // 0x119b621  sub rax,r8
    // 0x119b624  cmp rax,0x1000
    // 0x119b62a  jb 0x119B6DC
    // -> if (dst->allocated - dst->begin) < 0x1000 goto L_0x119b6dc
    // -> if (dst->allocated - dst->begin) >= 0x1000 goto L_0x119b630
    L_0x119b61d:;
    rax = dst->allocated;
    r8 = dst->begin;
    dst_capacity = rax - r8;
    if (dst_capacity < 0x1000) {
        goto L_0x119b6dc;
    }

    // 0x119b630..0x119b645: basic block 5
    // 0x119b630  mov r9,[r8-8]
    // 0x119b634  add r8,0xFFFFFFFFFFFFFFF8
    // 0x119b638  sub r8,r9
    // 0x119b63b  cmp r8,0x20
    // 0x119b63f  jae 0x119B72C
    // -> if (dst->begin - 8 - *(dst->begin - 8)) >= 0x20 goto L_0x119b72c (error)
    // -> if (dst->begin - 8 - *(dst->begin - 8)) < 0x20 goto L_0x119b645
    L_0x119b630:;
    {
        std::uint64_t* header = reinterpret_cast<std::uint64_t*>(r8 - 8);
        alloc_base = *header;
        r8 = r8 - 8;
        r8 = r8 - alloc_base;
        if (r8 >= 0x20) {
            goto L_0x119b72c;
        }
        // 0x119b645..0x119b657: basic block 6
        // 0x119b645  mov rsi,rdx
        // 0x119b648  mov rdi,rcx
        // 0x119b64b  add rax,0x27
        // 0x119b64f  mov r8,r9
        // 0x119b652  jmp 0x119B6E2
        // -> if jmp goto L_0x119b6e2
        L_0x119b645:;
        rsi = src;
        rdi = dst;
        rax = dst_capacity + 0x27;
        r8 = alloc_base;
        goto L_0x119b6e2;
    }

    // 0x119b657..0x119b65f: basic block 7
    // 0x119b657  test al,al
    // 0x119b659  je 0x119B725
    // -> if dst->flag == 0 goto L_0x119b725
    // -> if dst->flag != 0 goto L_0x119b65f
    L_0x119b657:;
    if (dst_flag == 0) {
        goto L_0x119b725;
    }

    // 0x119b65f..0x119b667: basic block 8
    // 0x119b65f  mov rax,[rcx]
    // 0x119b662  test rax,rax
    // 0x119b665  je short 0x119B6D6
    // -> if dst->begin == 0 goto L_0x119b6d6
    // -> if dst->begin != 0 goto L_0x119b667
    L_0x119b65f:;
    rax = dst->begin;
    if (rax == 0) {
        goto L_0x119b6d6;
    }

    // 0x119b667..0x119b677: basic block 9
    // 0x119b667  mov rdx,[rcx+0x10]
    // 0x119b66b  sub rdx,rax
    // 0x119b66e  cmp rdx,0x1000
    // 0x119b675  jb short 0x119B6BA
    // -> if (dst->allocated - dst->begin) < 0x1000 goto L_0x119b6ba
    // -> if (dst->allocated - dst->begin) >= 0x1000 goto L_0x119b677
    L_0x119b667:;
    rdx_val = dst->allocated;
    rdx_val = rdx_val - rax;
    if (rdx_val < 0x1000) {
        goto L_0x119b6ba;
    }

    // 0x119b677..0x119b68c: basic block 10
    // 0x119b677  mov r8,[rax-8]
    // 0x119b67b  add rax,0xFFFFFFFFFFFFFFF8
    // 0x119b67f  sub rax,r8
    // 0x119b682  cmp rax,0x20
    // 0x119b686  jae 0x119B72C
    // -> if (dst->begin - 8 - *(dst->begin - 8)) >= 0x20 goto L_0x119b72c (error)
    // -> if (dst->begin - 8 - *(dst->begin - 8)) < 0x20 goto L_0x119b68c
    L_0x119b677:;
    {
        std::uint64_t* header = reinterpret_cast<std::uint64_t*>(rax - 8);
        r8 = *header;
        rax = rax - 8;
        rax = rax - r8;
        if (rax >= 0x20) {
            goto L_0x119b72c;
        }
        // 0x119b68c..0x119b698: basic block 11
        // 0x119b68c  mov rsi,rcx
        // 0x119b68f  add rdx,0x27
        // 0x119b693  mov rax,r8
        // 0x119b696  jmp short 0x119B6BD
        // -> if jmp goto L_0x119b6bd
        L_0x119b68c:;
        rsi = reinterpret_cast<sub_119b5f0_rdx*>(dst);
        rdx_val = rdx_val + 0x27;
        rax = r8;
        goto L_0x119b6bd;
    }

    // 0x119b698..0x119b6ba: basic block 12
    // 0x119b698  mov rax,[rdx+0x10]
    // 0x119b69c  mov qword ptr [rdx+0x10],0
    // 0x119b6a4  movups xmm0,[rdx]
    // 0x119b6a7  xorps xmm1,xmm1
    // 0x119b6aa  movups [rdx],xmm1
    // 0x119b6ad  movups [rcx],xmm0
    // 0x119b6b0  mov [rcx+0x10],rax
    // 0x119b6b4  mov byte ptr [rcx+0x18],1
    // 0x119b6b8  jmp short 0x119B725
    // -> if jmp goto L_0x119b725
    L_0x119b698:;
    rax = src->allocated;
    src->allocated = 0;
    // movups xmm0, [src] - copy 16 bytes (begin, end)
    src_begin = src->begin;
    src_end = src->end;
    src->begin = 0;
    src->end = 0;
    dst->begin = src_begin;
    dst->end = src_end;
    dst->allocated = rax;
    dst->flag = 1;
    goto L_0x119b725;

    // 0x119b6ba..0x119b6bd: basic block 13
    // 0x119b6ba  mov rsi,rcx
    // -> if fallthrough goto L_0x119b6bd
    L_0x119b6ba:;
    rsi = reinterpret_cast<sub_119b5f0_rdx*>(dst);

    // 0x119b6bd..0x119b6d6: basic block 14
    // 0x119b6bd  mov rcx,rax
    // 0x119b6c0  call 0xE935700
    // 0x119b6c5  xorps xmm0,xmm0
    // 0x119b6c8  mov rcx,rsi
    // 0x119b6cb  movups [rsi],xmm0
    // 0x119b6ce  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0x119b6d6
    L_0x119b6bd:;
    // rax holds alloc_ptr from block 11
    sub_e935700(reinterpret_cast<void*>(rax), rdx_val);
    // xorps xmm0,xmm0 / movups [rsi],xmm0 - zero 16 bytes (begin, end)
    reinterpret_cast<sub_119b5f0_rcx*>(rsi)->begin = 0;
    reinterpret_cast<sub_119b5f0_rcx*>(rsi)->end = 0;
    reinterpret_cast<sub_119b5f0_rcx*>(rsi)->allocated = 0;
    // fallthrough to L_0x119b6d6

    // 0x119b6d6..0x119b6dc: basic block 15
    // 0x119b6d6  mov byte ptr [rcx+0x18],0
    // 0x119b6da  jmp short 0x119B725
    // -> if jmp goto L_0x119b725
    L_0x119b6d6:;
    dst->flag = 0;
    goto L_0x119b725;

    // 0x119b6dc..0x119b6e2: basic block 16
    // 0x119b6dc  mov rsi,rdx
    // 0x119b6df  mov rdi,rcx
    // -> if fallthrough goto L_0x119b6e2
    L_0x119b6dc:;
    rsi = src;
    rdi = dst;
    // fallthrough to L_0x119b6e2

    // 0x119b6e2..0x119b701: basic block 17
    // 0x119b6e2  mov rcx,r8
    // 0x119b6e5  mov rdx,rax
    // 0x119b6e8  call 0xE935700
    // 0x119b6ed  xorps xmm0,xmm0
    // 0x119b6f0  mov rcx,rdi
    // 0x119b6f3  movups [rdi],xmm0
    // 0x119b6f6  mov qword ptr [rdi+0x10],0
    // 0x119b6fe  mov rdx,rsi
    // -> if fallthrough goto L_0x119b701
    L_0x119b6e2:;
    // r8 = alloc_ptr, rax = size
    sub_e935700(reinterpret_cast<void*>(r8), rax);
    rdi->begin = 0;
    rdi->end = 0;
    rdi->allocated = 0;
    // rdx = rsi (src) - fallthrough to L_0x119b701

    // 0x119b701..0x119b725: basic block 18
    // 0x119b701  mov rax,[rdx]
    // 0x119b704  mov [rcx],rax
    // 0x119b707  mov rax,[rdx+8]
    // 0x119b70b  mov [rcx+8],rax
    // 0x119b70f  mov rax,[rdx+0x10]
    // 0x119b713  mov [rcx+0x10],rax
    // 0x119b717  xorps xmm0,xmm0
    // 0x119b71a  movups [rdx],xmm0
    // 0x119b71d  mov qword ptr [rdx+0x10],0
    // -> if fallthrough goto L_0x119b725
    L_0x119b701:;
    src_begin = rsi->begin;
    src_end = rsi->end;
    rax = rsi->allocated;
    dst->begin = src_begin;
    dst->end = src_end;
    dst->allocated = rax;
    rsi->begin = 0;
    rsi->end = 0;
    rsi->allocated = 0;
    // fallthrough to L_0x119b725

    // 0x119b725..0x119b72c: basic block 19
    // 0x119b725  add rsp,0x28
    // 0x119b729  pop rdi
    // 0x119b72a  pop rsi
    // 0x119b72b  ret
    // -> (fall-through / ret / end)
    L_0x119b725:;
    return dst->allocated;

    // 0x119b72c..0x119b746: basic block 20 (error path)
    // 0x119b72c  mov qword ptr [rsp+0x20],0
    // 0x119b735  xor ecx,ecx
    // 0x119b737  xor edx,edx
    // 0x119b739  xor r8d,r8d
    // 0x119b73c  xor r9d,r9d
    // 0x119b73f  call qword ptr [0xF9A8C78]
    // 0x119b745  int3
    // -> (fall-through / ret / end)
    L_0x119b72c:;
    using AbortFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    native::gameData<AbortFn>(0xF9A8C78)(0, 0, 0, 0);
    __debugbreak(); // int3
    return 0; // unreachable
}

LIFT_FN(sub_119b5f0, "sub_119b5f0", 0x119b5f0, sub_119b5f0, nullptr);

} // namespace native::helpers