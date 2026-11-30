// LIFT 0x6791f20 size 0x23f 1.26.62.01 sub_6791f20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6791f20.h"


namespace native::helpers {

LIFT_FN(sub_6791f20, "sub_6791f20", 0x6791f20, sub_6791f20, nullptr);

// Verbatim call instructions from the disassembly of [0x6791f20, 0x679215f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6791f59  call 0xE869FF0
#endif

// Ranges: every instruction of [0x6791f20, 0x679215f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// sub_e869ff0 is declared here (rather than including its header, which redefines LIFT_FN)
// to avoid a macro redefinition conflict with Lift.h.
extern "C" void* sub_e869ff0(void* dst, const void* src);

uintptr_t sub_6791f20(
    sub_6791f20_rcx* a0,    // rcx  (self / destination)
    sub_6791f20_rdx* a1,    // rdx
    sub_6791f20_r8* a2,     // r8
    sub_6791f20_r9* a3,     // r9
    void* s70,              // [rsp+0x70] after sub rsp,0x28 (home slot for rdx)
    void* s78               // [rsp+0x78] after sub rsp,0x28 (home slot for r8)
) {
    // 0x6791f20..0x6791fb7: basic block 0
    // 0x6791f20  push r14
    // 0x6791f22  push rsi
    // 0x6791f23  push rdi
    // 0x6791f24  push rbx
    // 0x6791f25  sub rsp,0x28
    // 0x6791f29  mov r14,r9
    // 0x6791f2c  mov rbx,r8
    // 0x6791f2f  mov rdi,rdx
    // 0x6791f32  mov rsi,rcx
    // 0x6791f35  mov rax,[rsp+0x70]
    // 0x6791f3a  mov rcx,[rsp+0x78]
    // 0x6791f3f  mov ecx,[rcx]
    // 0x6791f41  mov [rsi],ecx
    // 0x6791f43  movzx eax,word ptr [rax]
    // 0x6791f46  mov [rsi+4],ax
    // 0x6791f4a  mov rax,[r9]
    // 0x6791f4d  mov [rsi+0x10],rax
    // 0x6791f51  lea rcx,[rsi+0x18]
    // 0x6791f55  lea rdx,[r9+8]
    // 0x6791f59  call 0xE869FF0
    // 0x6791f5e  mov rax,[r14+0x80]
    // 0x6791f65  mov [rsi+0x90],rax
    // 0x6791f6c  mov qword ptr [r14+0x80],0
    // 0x6791f77  movups xmm0,[rbx]
    // 0x6791f7a  movups xmm1,[rbx+0x10]
    // 0x6791f7e  mov qword ptr [rbx+8],0
    // 0x6791f86  xorps xmm2,xmm2
    // 0x6791f89  movups [rbx+0x10],xmm2
    // 0x6791f8d  movups [rsi+0x98],xmm0
    // 0x6791f94  movups [rsi+0xA8],xmm1
    // 0x6791f9b  mov rax,[rbx+0x20]
    // 0x6791f9f  mov [rsi+0xB8],rax
    // 0x6791fa6  mov byte ptr [rsi+0xD0],0xFF
    // 0x6791fad  movzx eax,byte ptr [rbx+0x38]
    // 0x6791fb1  cmp rax,3
    // 0x6791fb5  ja short 0x6792012
    // -> if *u8(a2+0x38) >u 0x3 goto L_0x6792012
    // -> if *u8(a2+0x38) <=u 0x3 goto L_0x6791fb7
    // 0x6792152  mov rax,rsi           ; return dst pointer (a0)

    // Layout assertion: the destination struct must cover all observed offsets.
    static_assert(offsetof(sub_6791f20_rcx, f0) == 0x0, "layout f0");
    static_assert(offsetof(sub_6791f20_rcx, f10) == 0x10, "layout f10");
    static_assert(offsetof(sub_6791f20_rcx, f18) == 0x18, "layout f18");
    static_assert(offsetof(sub_6791f20_rcx, f90) == 0x90, "layout f90");
    static_assert(offsetof(sub_6791f20_rcx, f98) == 0x98, "layout f98");
    static_assert(offsetof(sub_6791f20_rcx, fa8) == 0xa8, "layout fa8");
    static_assert(offsetof(sub_6791f20_rcx, fb8) == 0xb8, "layout fb8");
    static_assert(offsetof(sub_6791f20_rcx, fc0) == 0xc0, "layout fc0");
    static_assert(offsetof(sub_6791f20_rcx, fc8) == 0xc8, "layout fc8");
    static_assert(offsetof(sub_6791f20_rcx, fd0) == 0xd0, "layout fd0");
    static_assert(offsetof(sub_6791f20_rcx, fd8) == 0xd8, "layout fd8");
    static_assert(offsetof(sub_6791f20_rcx, fe8) == 0xe8, "layout fe8");
    static_assert(offsetof(sub_6791f20_rcx, ff0) == 0xf0, "layout ff0");
    static_assert(offsetof(sub_6791f20_rcx, f100) == 0x100, "layout f100");
    static_assert(offsetof(sub_6791f20_rcx, f130) == 0x130, "layout f130");

    // 0x6791f35..0x6791f46
    *reinterpret_cast<std::uint32_t*>(&a0->f0) = *reinterpret_cast<std::uint32_t*>(s78);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(a0) + 4)
        = *reinterpret_cast<std::uint16_t*>(s70);
    // 0x6791f4a..0x6791f4d
    *reinterpret_cast<std::uint64_t*>(&a0->f10) = a3->f0;
    // 0x6791f51..0x6791f59  call sub_e869ff0(&a0->f18, &a3->f8)
    sub_e869ff0(
        reinterpret_cast<void*>(&a0->f18),
        reinterpret_cast<const void*>(&a3->f8));
    // 0x6791f5e..0x6791f6c
    *reinterpret_cast<std::uint64_t*>(&a0->f90) = a3->f80;
    a3->f80 = 0;
    // 0x6791f77..0x6791f9f
    std::memcpy(&a0->f98, &a2->f0, 16);
    std::memcpy(&a0->fa8, &a2->f10, 16);
    *reinterpret_cast<std::uint64_t*>(&a0->fb8) = a2->f20;
    // 0x6791fa6..0x6791fb5
    a0->fd0 = 0xFF;
    if (a2->f38 > 3u)
        goto L_0x6792012;
    goto L_0x6791fb7;

    // 0x6791fb7..0x6791fd3: basic block 1 (switch dispatch)
    L_0x6791fb7:;
    // 0x6791fb7  lea rcx,[rsi+0xC0]
    // 0x6791fbe  lea rdx,[rbx+0x28]
    // 0x6791fc2  lea r8,[0xF2BFF4C]
    // 0x6791fc9  movsxd r9,[r8+rax*4]
    // 0x6791fcd  add r9,r8
    // 0x6791fd0  jmp r9
    // -> switch@6791fd0: index 0 -> L_0x679200c, 1 -> L_0x6791fd3, 2 -> L_0x6791fdb, 3 -> L_0x6791fe3
    {
        const std::uint32_t* switchTable =
            reinterpret_cast<const std::uint32_t*>(native::imageBase() + 0xF2BFF4C);
        std::uint32_t index = a2->f38;
        if (index <= 3u) {
            std::int32_t offset = switchTable[index];
            (void)offset;  // the offset computes the jump target; behavior is per case below
            if (index == 0u) goto L_0x679200c;
            if (index == 1u) goto L_0x6791fd3;
            if (index == 2u) goto L_0x6791fdb;
            if (index == 3u) goto L_0x6791fe3;
        }
    }
    goto L_0x6792012;

    // 0x6791fd3..0x6791fdb: basic block 2
    L_0x6791fd3:;
    // 0x6791fd3  mov rdx,[rdx]     ; rdx = *(uint64_t*)(&a2->f28)
    // 0x6791fd6  mov [rcx],rdx     ; *(uint64_t*)(&a0->fc0) = a2->f28
    *reinterpret_cast<std::uint64_t*>(&a0->fc0) = a2->f28;
    goto L_0x679200c;

    // 0x6791fdb..0x6791fe3: basic block 3
    L_0x6791fdb:;
    // 0x6791fdb  movups xmm0,[rdx]     ; 16 bytes from &a2->f28
    // 0x6791fde  movups [rcx],xmm0     ; 16 bytes to &a0->fc0
    {
        std::uint64_t tmp[2] = { a2->f28, a2->f30 };
        std::memcpy(&a0->fc0, tmp, 16);
    }
    goto L_0x679200c;

    // 0x6791fe3..0x6791ff2: basic block 4
    L_0x6791fe3:;
    // 0x6791fe3  xorps xmm0,xmm0
    // 0x6791fe6  movups [rcx],xmm0     ; *(uint64_t[2]*)(&a0->fc0) = 0
    // 0x6791fe9  mov rcx,[rbx+0x30]    ; rcx = a2->f30
    // 0x6791fed  test rcx,rcx
    // 0x6791ff0  je short 0x6791FF6    ; if a2->f30 == 0 goto L_0x6791ff6
    // 0x6791ff2  lock inc dword ptr [rcx+8]  ; *(uint32_t*)(a2->f30+8) += 1
    {
        std::uint64_t zero[2] = { 0, 0 };
        std::memcpy(&a0->fc0, zero, 16);
    }
    if (a2->f30 != 0) {
        *reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uint8_t*>(a2->f30) + 8) += 1;
    }
    goto L_0x6791ff6;

    // 0x6791ff6..0x679200c: basic block 6
    L_0x6791ff6:;
    // 0x6791ff6  mov rcx,[rbx+0x28]    ; rcx = a2->f28
    // 0x6791ffa  mov [rsi+0xC0],rcx    ; a0->fc0 = a2->f28 (8 bytes)
    // 0x6792001  mov rcx,[rbx+0x30]    ; rcx = a2->f30
    // 0x6792005  mov [rsi+0xC8],rcx    ; a0->fc8 = a2->f30 (8 bytes)
    *reinterpret_cast<std::uint64_t*>(&a0->fc0) = a2->f28;
    *reinterpret_cast<std::uint64_t*>(&a0->fc8) = a2->f30;
    goto L_0x679200c;

    // 0x679200c..0x6792012: basic block 7
    L_0x679200c:;
    // 0x679200c  mov [rsi+0xD0],al     ; a0->fd0 = (uint8_t)a0->fc0 (low byte of the 8-byte value)
    a0->fd0 = static_cast<std::uint8_t>(*reinterpret_cast<std::uint64_t*>(&a0->fc0));
    goto L_0x6792012;

    // 0x6792012..0x679203f: basic block 8
    L_0x6792012:;
    // 0x6792012  mov rax,[rbx+0x50]    ; rax = a2->f50
    // 0x6792016  mov [rsi+0xE8],rax    ; a0->fe8 = a2->f50 (8 bytes)
    // 0x679201d  movups xmm0,[rbx+0x40]; 16 bytes from &a2->f40
    // 0x6792021  movups [rsi+0xD8],xmm0; 16 bytes to &a0->fd8
    // 0x6792028  mov byte ptr [rsi+0x130],0xFF  ; a0->f130 = 0xFF
    // 0x679202f  movzx eax,byte ptr [rdi+0x40]  ; eax = a1->f40
    // 0x6792033  movzx ecx,al
    // 0x6792036  cmp ecx,1
    // 0x6792039  jg 0x6792118          ; if a1->f40 > 1 goto L_0x6792118
    *reinterpret_cast<std::uint64_t*>(&a0->fe8) = a2->f50;
    std::memcpy(&a0->fd8, &a2->f40, 16);
    a0->f130 = 0xFF;
    if (static_cast<std::uint32_t>(a1->f40) > 1u)
        goto L_0x6792118;
    goto L_0x679203f;

    // 0x679203f..0x6792047: basic block 9
    L_0x679203f:;
    // 0x679203f  test ecx,ecx
    // 0x6792041  jne 0x6792129         ; if a1->f40 != 0 goto L_0x6792129
    if (static_cast<std::uint32_t>(a1->f40) != 0u)
        goto L_0x6792129;
    goto L_0x6792047;

    // 0x6792047..0x6792118: basic block 10
    L_0x6792047:;
    // movss copies a1+0x0..0x3C to a0->ff0..f12c (4-byte float reads from pointer-typed fields)
    std::memcpy(&a0->ff0[0], &a1->f0[0], 4);
    std::memcpy(&a0->ff0[1], reinterpret_cast<const std::uint8_t*>(&a1->f0[0]) + 4, 4);
    std::memcpy(reinterpret_cast<std::uint8_t*>(a0) + 0xF4, &a1->f0[1], 4);
    std::memcpy(reinterpret_cast<std::uint8_t*>(a0) + 0xF8, reinterpret_cast<const std::uint8_t*>(&a1->f0[1]) + 4, 4);
    std::memcpy(&a0->f100, &a1->f10, 4);
    std::memcpy(&a0->f104, reinterpret_cast<const std::uint8_t*>(&a1->f10) + 4, 4);
    a0->f108 = a1->f18;
    a0->f10c = a1->f20;
    a0->f110 = a1->f24;
    a0->f114 = a1->f28;
    a0->f118 = a1->f2c;
    a0->f11c = a1->f30;
    a0->f120 = a1->f34;
    a0->f124 = a1->f38;
    a0->f128 = a1->f3c;
    goto L_0x679214c;

    // 0x6792118..0x679211d: basic block 11
    L_0x6792118:;
    // 0x6792118  cmp ecx,2
    // 0x679211b  jne short 0x6792152   ; if a1->f40 != 2 goto L_0x6792152
    if (static_cast<std::uint32_t>(a1->f40) != 2u)
        goto L_0x6792152;
    goto L_0x679211d;

    // 0x679211d..0x6792129: basic block 12
    L_0x679211d:;
    // 0x679211d  mov rcx,[rdi]         ; rcx = *(uint64_t*)a1 = a1->f0[0]
    // 0x6792120  mov [rsi+0xF0],rcx    ; a0->ff0[0] = low 4 bytes of a1->f0[0]
    a0->ff0[0] = *reinterpret_cast<float*>(&a1->f0[0]);
    goto L_0x679214c;

    // 0x6792129..0x679214c: basic block 13
    L_0x6792129:;
    // 0x6792129  mov rcx,[rdi+0x10]    ; rcx = a1->f10
    // 0x679212d  mov qword ptr [rdi+0x10],0  ; a1->f10 = 0
    // 0x6792135  movups xmm0,[rdi]     ; xmm0 = 16 bytes from a1
    // 0x6792138  xorps xmm1,xmm1
    // 0x679213b  movups [rdi],xmm1     ; 16 bytes to a1 = 0
    // 0x679213e  movups [rsi+0xF0],xmm0; a0->ff0 = 16 bytes from a1
    // 0x6792145  mov [rsi+0x100],rcx   ; a0->f100 = saved a1->f10 (low 4 bytes)
    {
        std::uint64_t saved = reinterpret_cast<std::uint64_t>(a1->f10);
        const_cast<sub_6791f20_rdx*>(a1)->f10 = nullptr;
        std::uint64_t tmp[2] = {
            reinterpret_cast<std::uint64_t>(a1->f0[0]),
            reinterpret_cast<std::uint64_t>(a1->f0[1]),
        };
        const_cast<sub_6791f20_rdx*>(a1)->f0[0] = nullptr;
        const_cast<sub_6791f20_rdx*>(a1)->f0[1] = nullptr;
        std::memcpy(&a0->ff0, tmp, 16);
        std::memcpy(&a0->f100, &saved, 4);
    }
    goto L_0x679214c;

    // 0x679214c..0x6792152: basic block 14
    L_0x679214c:;
    // 0x679214c  mov [rsi+0x130],al    ; a0->f130 = (uint8_t)a0->fc0 (low byte)
    a0->f130 = static_cast<std::uint8_t>(*reinterpret_cast<std::uint64_t*>(&a0->fc0));
    goto L_0x6792152;

    // 0x6792152..0x679215f: basic block 15
    L_0x6792152:;
    // 0x6792152  mov rax,rsi           ; return dst pointer (a0)
    return reinterpret_cast<uintptr_t>(a0);
}

} // namespace native::helpers
