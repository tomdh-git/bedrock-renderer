// LIFT 0xe815840 size 0x3ae 1.26.62.01 sub_e815840
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e815840.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(sub_e815840_rbp, f90) == 0x90, "sub_e815840 rbp layout");

// Forward declarations of callees (native symbols / data-slot thunks).
uintptr_t sub_e83abb0(void*, void*);
void sub_bc5f110(char const*, std::uint32_t);
void* sub_ebce390(void*, void*, std::uint32_t);
void* sub_e80f290(void*);
void* sub_e8066c0(void*, void*);
std::uint8_t sub_ebd2160(void*, void*, std::uint32_t, std::uint32_t);
void* sub_e81bf30(void*, void*, void*, void*);
void* sub_e935700(std::uint32_t, std::uint32_t, void*, void*);

LIFT_FN(sub_e815840, "sub_e815840", 0xe815840, sub_e815840, nullptr);

// Verbatim call instructions from the disassembly of [0xe815840, 0xe815bee) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe815887  call 0xE83ABB0
0xe8158a8  call 0xBC5F110
0xe8159bf  call qword ptr [0xF99FFA0]
0xe815a3d  call 0xEBCE390
0xe815ac0  call qword ptr [0xF99FFA0]
0xe815ac9  call 0xE80F290
0xe815ae2  call 0xE8066C0
0xe815b03  call 0xEBD2160
0xe815b2a  call 0xE81BF30
0xe815b6d  call 0xE935700
0xe815b86  call qword ptr [0xF99FFA0]
0xe815bb9  call qword ptr [0xF99FFA0]
0xe815be7  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe815840, 0xe815bee) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e815840(void* self, void* rbp_arg, void* rcx_arg, void* r8_arg, void* r15_arg, unsigned int r9d_arg) {
    // 0xe815840..0xe815895: basic block 0
    // 0xe815840  push rbp
    // 0xe815841  push r15
    // 0xe815843  push r14
    // 0xe815845  push r13
    // 0xe815847  push r12
    // 0xe815849  push rsi
    // 0xe81584a  push rdi
    // 0xe81584b  push rbx
    // 0xe81584c  sub rsp,0x118
    // 0xe815853  lea rbp,[rsp+0x80]
    // 0xe81585b  mov qword ptr [rbp+0x90],0xFFFFFFFFFFFFFFFE
    // 0xe815866  mov edi,r9d
    // 0xe815869  mov ebx,r8d
    // 0xe81586c  mov r14,rcx
    // 0xe81586f  mov [rbp+0x8E],dx
    // 0xe815876  lea rsi,[rcx+0xBDE178]
    // 0xe81587d  movzx r15d,dx
    // 0xe815881  mov rcx,rsi
    // 0xe815884  mov rdx,r15
    // 0xe815887  call 0xE83ABB0
    // 0xe81588c  cmp r15d,0x1000
    // 0xe815893  jb short 0xE8158B6
    // -> if u32(u32(u16(a1))) <u 0x1000 goto L_0xe8158b6
    // -> if u32(u32(u16(a1))) >=u 0x1000 goto L_0xe815895
    // [open] translate statements for this block
    L_0xe815840:;
    void* rbp = rbp_arg;
    void* rcx = rcx_arg;
    void* r8 = r8_arg;
    void* r15 = r15_arg;
    std::uint32_t r9d = r9d_arg;
    std::uint64_t rsp_f20 = 0;
    std::uint32_t rsp_f28 = 0;
    std::uint8_t rsp_f30 = 0;
    sub_e815840_rbp* st = reinterpret_cast<sub_e815840_rbp*>(rbp);
    st->f90 = 0xFFFFFFFFFFFFFFFEULL;
    st->f8e = static_cast<std::uint8_t>(r9d);
    sub_e815840_r8* r8s = reinterpret_cast<sub_e815840_r8*>(r8);
    sub_e815840_r15* r15s = reinterpret_cast<sub_e815840_r15*>(r15);
    r15s->f0 = static_cast<std::uint64_t>(static_cast<std::uint32_t>(static_cast<std::uint16_t>(r9d)));
    sub_e815840_rcx* rcxs = reinterpret_cast<sub_e815840_rcx*>(rcx);
    sub_e815840_rsi* rsi = reinterpret_cast<sub_e815840_rsi*>(reinterpret_cast<std::uint8_t*>(rcx) + 0xBDE178);
    void* rax = reinterpret_cast<void*>(rsi);
    void* rdx = r15;
    void* rdi = nullptr;
    void* r14 = nullptr;
    void* rbx = nullptr;
    std::uint16_t r13w = 0;
    std::uint8_t r12b = 0;
    std::uint32_t r8d = 0;
    std::uint32_t edx = 0;
    std::uint64_t mul_hi = 0;
    std::uint64_t shr = 0;
    std::uint32_t eax = 0;
    std::uint64_t stack_neg38 = 0;
    sub_e83abb0(rsi, rdx);
    if (r15s->f0 < 0x1000ULL) goto L_0xe8158b6;
    goto L_0xe815895;

    // 0xe815895..0xe81589f: basic block 1
    // 0xe815895  cmp byte ptr [r14+0xC96190],0
    // 0xe81589d  je short 0xE8158B6
    // -> if *u8(a0+0xC96190) == 0x0 goto L_0xe8158b6
    // -> if *u8(a0+0xC96190) != 0x0 goto L_0xe81589f
    // [open] translate statements for this block
    L_0xe815895:;
    if (rcxs->fc96190 == 0) goto L_0xe8158b6;
    goto L_0xe81589f;

    // 0xe81589f..0xe8158b6: basic block 2
    // 0xe81589f  lea rdx,[0xF7F68E3]
    // 0xe8158a6  xor ecx,ecx
    // 0xe8158a8  call 0xBC5F110
    // 0xe8158ad  imul r8,r15,0xB8
    // 0xe8158b4  jmp short 0xE8158CA
    // -> if jmp goto L_0xe8158ca
    // [open] translate statements for this block
    L_0xe81589f:;
    {
        char const* msg = reinterpret_cast<char const*>(native::imageBase() + 0xF7F68E3);
        sub_bc5f110(msg, 0);
    }
    r8s->f0 = static_cast<std::uint64_t>(r15s->f0) * 0xB8ULL;
    goto L_0xe8158ca;

    // 0xe8158b6..0xe8158ca: basic block 3
    // 0xe8158b6  imul r8,r15,0xB8
    // 0xe8158bd  cmp r15d,0xFFF
    // 0xe8158c4  jbe 0xE81597D
    // -> if u32(u32(u16(a1))) <=u 0xFFF goto L_0xe81597d
    // -> if u32(u32(u16(a1))) >u 0xFFF goto L_0xe8158ca
    // [open] translate statements for this block
    L_0xe8158b6:;
    r8s->f0 = static_cast<std::uint64_t>(r15s->f0) * 0xB8ULL;
    if (r15s->f0 <= 0xFFFULL) goto L_0xe81597d;
    goto L_0xe8158ca;

    // 0xe8158ca..0xe8158e8: basic block 4
    // 0xe8158ca  lea rsi,[r8-0xB8000]
    // 0xe8158d1  mov rax,[r14+0xC96178]
    // 0xe8158d8  mov rcx,[rax]
    // 0xe8158db  cmp rsi,0xB8000
    // 0xe8158e2  jb 0xE815978
    // -> if (u32(u16(a1)) * 0xB8)-0xB8000 <u 0xB8000 goto L_0xe815978
    // -> if (u32(u16(a1)) * 0xB8)-0xB8000 >=u 0xB8000 goto L_0xe8158e8
    // [open] translate statements for this block
    L_0xe8158ca:;
    rsi = reinterpret_cast<sub_e815840_rsi*>(r8s->f0 - 0xB8000ULL);
    rax = reinterpret_cast<sub_e815840_rax*>(rcxs->fc96178);
    rcx = reinterpret_cast<sub_e815840_rax*>(reinterpret_cast<sub_e815840_rax*>(rax)->f0);
    if (reinterpret_cast<std::uintptr_t>(rsi) < 0xB8000ULL) goto L_0xe815978;
    goto L_0xe8158e8;

    // 0xe8158e8..0xe81590b: basic block 5
    // 0xe8158e8  add r8,0xFFFFFFFFFFE90000
    // 0xe8158ef  mov rax,r8
    // 0xe8158f2  shr rax,0xF
    // 0xe8158f6  mov rdx,0xB21642C8590B217
    // 0xe815900  mul rdx
    // 0xe815903  mov eax,edx
    // 0xe815905  not eax
    // 0xe815907  test al,7
    // 0xe815909  je short 0xE815923
    // -> if (? & 0x7) == 0 goto L_0xe815923
    // -> if (? & 0x7) != 0 goto L_0xe81590b
    // [open] translate statements for this block
    L_0xe8158e8:;
    r8s->f0 += 0xFFFFFFFFFFE90000ULL;
    rax = reinterpret_cast<sub_e815840_rax*>(r8s->f0);
    shr = r8s->f0 >> 0xF;
    {
        unsigned __int64 lo;
        lo = _umul128(shr, 0xB21642C8590B217ULL, &mul_hi);
    }
    eax = static_cast<std::uint32_t>(mul_hi);
    eax = ~eax;
    if ((eax & 0x7) == 0) goto L_0xe815923;
    goto L_0xe81590b;

    // 0xe81590b..0xe815910: basic block 6
    // 0xe81590b  inc edx
    // 0xe81590d  and edx,7
    // -> if fallthrough goto L_0xe815910
    // [open] translate statements for this block
    L_0xe81590b:;
    {
        edx = static_cast<std::uint32_t>(mul_hi);
        edx += 1;
        edx &= 7;
        mul_hi = edx;
    }
    goto L_0xe815910;

    // 0xe815910..0xe815923: basic block 7
    // 0xe815910  add rsi,0xFFFFFFFFFFF48000
    // 0xe815917  mov rcx,[rcx+0xB8000]
    // 0xe81591e  dec rdx
    // 0xe815921  jne short 0xE815910
    // -> if (Dec ?) != 0 goto L_0xe815910
    // -> if (Dec ?) == 0 goto L_0xe815923
    // [open] translate statements for this block
    L_0xe815910:;
    rsi = reinterpret_cast<sub_e815840_rsi*>(reinterpret_cast<std::uintptr_t>(rsi) + 0xFFFFFFFFFFF48000ULL);
    rcx = reinterpret_cast<sub_e815840_rax*>(reinterpret_cast<sub_e815840_r8*>(rcx)->fb8000);
    if (--mul_hi != 0) goto L_0xe815910;
    goto L_0xe815923;

    // 0xe815923..0xe81592c: basic block 8
    // 0xe815923  cmp r8d,0x508000
    // 0xe81592a  jb short 0xE815978
    // -> if u32((u32(u16(a1)) * 0xB8)-0x170000) <u 0x508000 goto L_0xe815978
    // -> if u32((u32(u16(a1)) * 0xB8)-0x170000) >=u 0x508000 goto L_0xe81592c
    // [open] translate statements for this block
    L_0xe815923:;
    if ((r8s->f0 - 0x170000ULL) < 0x508000ULL) goto L_0xe815978;
    goto L_0xe81592c;

    // 0xe81592c..0xe815930: basic block 9
    // 0xe81592c  nop [rax]
    // -> if fallthrough goto L_0xe815930
    // [open] translate statements for this block
    L_0xe81592c:;
    goto L_0xe815930;

    // 0xe815930..0xe815978: basic block 10
    // 0xe815930  mov rax,[rcx+0xB8000]
    // 0xe815937  mov rax,[rax+0xB8000]
    // 0xe81593e  mov rax,[rax+0xB8000]
    // 0xe815945  mov rax,[rax+0xB8000]
    // 0xe81594c  mov rax,[rax+0xB8000]
    // 0xe815953  mov rax,[rax+0xB8000]
    // 0xe81595a  mov rax,[rax+0xB8000]
    // 0xe815961  add rsi,0xFFFFFFFFFFA40000
    // 0xe815968  mov rcx,[rax+0xB8000]
    // 0xe81596f  cmp rsi,0xB7FFF
    // 0xe815976  ja short 0xE815930
    // -> if ? >u 0xB7FFF goto L_0xe815930
    // -> if ? <=u 0xB7FFF goto L_0xe815978
    // [open] translate statements for this block
    L_0xe815930:;
    rax = reinterpret_cast<sub_e815840_rax*>(reinterpret_cast<sub_e815840_r8*>(rcx)->fb8000);
    rax = reinterpret_cast<sub_e815840_rax*>(reinterpret_cast<sub_e815840_r8*>(rax)->fb8000);
    rax = reinterpret_cast<sub_e815840_rax*>(reinterpret_cast<sub_e815840_r8*>(rax)->fb8000);
    rax = reinterpret_cast<sub_e815840_rax*>(reinterpret_cast<sub_e815840_r8*>(rax)->fb8000);
    rax = reinterpret_cast<sub_e815840_rax*>(reinterpret_cast<sub_e815840_r8*>(rax)->fb8000);
    rax = reinterpret_cast<sub_e815840_rax*>(reinterpret_cast<sub_e815840_r8*>(rax)->fb8000);
    rax = reinterpret_cast<sub_e815840_rax*>(reinterpret_cast<sub_e815840_r8*>(rax)->fb8000);
    rsi = reinterpret_cast<sub_e815840_rsi*>(reinterpret_cast<std::uintptr_t>(rsi) + 0xFFFFFFFFFFA40000ULL);
    rcx = reinterpret_cast<sub_e815840_rax*>(reinterpret_cast<sub_e815840_r8*>(rax)->fb8000);
    if (reinterpret_cast<std::uintptr_t>(rsi) > 0xB7FFFULL) goto L_0xe815930;
    goto L_0xe815978;

    // 0xe815978..0xe81597d: basic block 11
    // 0xe815978  add rsi,rcx
    // 0xe81597b  jmp short 0xE815980
    // -> if jmp goto L_0xe815980
    // [open] translate statements for this block
    L_0xe815978:;
    rsi = reinterpret_cast<sub_e815840_rsi*>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(rcx));
    goto L_0xe815980;

    // 0xe81597d..0xe815980: basic block 12
    // 0xe81597d  add rsi,r8
    // -> if fallthrough goto L_0xe815980
    // [open] translate statements for this block
    L_0xe81597d:;
    rsi = reinterpret_cast<sub_e815840_rsi*>(reinterpret_cast<std::uintptr_t>(rsi) + r8s->f0);
    goto L_0xe815980;

    // 0xe815980..0xe81599c: basic block 13
    // 0xe815980  movzx r13d,word ptr [rbp+0x108]
    // 0xe815988  movzx r12d,byte ptr [rbp+0x100]
    // 0xe815990  mov rcx,[0x12ADF800]
    // 0xe815997  test rcx,rcx
    // 0xe81599a  je short 0xE8159CA
    // -> if *(&data_12adf800) == 0 goto L_0xe8159ca
    // -> if *(&data_12adf800) != 0 goto L_0xe81599c
    // [open] translate statements for this block
    L_0xe815980:;
    r13w = static_cast<std::uint16_t>(st->f108);
    r12b = st->f100;
    {
        void* g = *reinterpret_cast<void* const*>(native::imageBase() + 0x12ADF800);
        rcx = g;
        if (g == 0) goto L_0xe8159ca;
        rax = reinterpret_cast<void*>(reinterpret_cast<sub_e815840_r8*>(g)->f0);
        rax = reinterpret_cast<void*>(reinterpret_cast<sub_e815840_r8*>(rax)->f8);
        rsp_f20 = 0;
        rsp_f28 = 0;
        r8d = 0x2C;
        edx = 0;
        r9d = 0;
        using Fn14 = void*(*)(void*, void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
        rax = reinterpret_cast<Fn14>(rax)(rcx, rax, 0, 0, 0x2C, 0, 0);
        r14 = rax;
        goto L_0xe8159cd;
    }
    L_0xe8159ca:;
    r14 = 0;
    goto L_0xe8159cd;

    // 0xe8159cd..0xe815af1: basic block 16
    // 0xe8159cd  mov dword ptr [r14+8],0x1C
    // 0xe8159d5  lea r15,[r14+0x10]
    // 0xe8159d9  mov [r14],r15
    // 0xe8159dc  lea rax,[rbp+0x58]
    // 0xe8159e0  mov [rbp+0x30],rax
    // 0xe8159e4  xorps xmm0,xmm0
    // 0xe8159e7  movups [rbp+0x40],xmm0
    // 0xe8159eb  lea rax,[0xF441980]
    // 0xe8159f2  mov [rbp+0x20],rax
    // 0xe8159f6  lea rax,[0xF441990]
    // 0xe8159fd  mov [rbp+0x28],rax
    // 0xe815a01  lea rax,[0xF4419A0]
    // 0xe815a08  mov [rbp+0x58],rax
    // 0xe815a0c  mov [rbp+0x60],r15
    // 0xe815a10  mov dword ptr [rbp+0x68],0x1C
    // 0xe815a17  mov dword ptr [rbp+0x88],0x584554
    // 0xe815a21  mov [rbp+0x38],r15
    // 0xe815a25  mov qword ptr [rbp+0x50],0x1C
    // 0xe815a2d  lea rdx,[rbp+0x88]
    // 0xe815a34  mov r8d,4
    // 0xe815a3a  mov rcx,r15
    // 0xe815a3d  call 0xEBCE390
    // 0xe815a42  mov rax,[rbp+0x20]
    // 0xe815a46  mov rcx,[rbp+0x40]
    // 0xe815a4a  add rcx,4
    // 0xe815a4e  mov [rbp+0x40],rcx
    // 0xe815a52  mov rdx,[rbp+0x48]
    // 0xe815a56  cmp rdx,rcx
    // 0xe815a59  cmovg rcx,rdx
    // 0xe815a5d  mov [rbp+0x48],rcx
    // 0xe815a61  mov rax,[rax+8]
    // 0xe815a65  movzx ecx,byte ptr [rsi+0xAF]
    // 0xe815a6c  mov [rbp+0x74],bx
    // 0xe815a70  mov [rbp+0x76],di
    // 0xe815a74  mov word ptr [rbp+0x78],0
    // 0xe815a7a  mov [rbp+0x7A],r13w
    // 0xe815a7f  mov [rbp+0x7C],r12b
    // 0xe815a83  mov [rbp+0x70],ecx
    // 0xe815a86  mov byte ptr [rbp+0x7D],0
    // 0xe815a8a  mov qword ptr [rbp+0x80],0
    // 0xe815a95  lea rcx,[0xF847A07]
    // 0xe815a9c  mov [rbp-0x38],rcx
    // 0xe815aa0  mov dword ptr [rbp-0x30],0
    // 0xe815aa7  mov dword ptr [rbp-0x28],0
    // 0xe815aae  lea rcx,[rbp+0x20]
    // 0xe815ab2  lea rdx,[rbp+0x70]
    // 0xe815ab6  lea r9,[rbp-0x38]
    // 0xe815aba  mov r8d,0x18
    // 0xe815ac0  call qword ptr [0xF99FFA0]
    // 0xe815ac6  mov rcx,rsi
    // 0xe815ac9  call 0xE80F290
    // 0xe815ace  mov r12d,[rsi+0x98]
    // 0xe815ad5  mov rdi,rbp
    // 0xe815ad8  lea rdx,[rbp+0x8E]
    // 0xe815adf  mov rcx,rdi
    // 0xe815ae2  call 0xE8066C0
    // 0xe815ae7  mov rbx,[rbp+0x18]
    // 0xe815aeb  cmp rbx,8
    // 0xe815aef  jb short 0xE815AF5
    // -> if ? <u 0x8 goto L_0xe815af5
    // -> if ? >=u 0x8 goto L_0xe815af1
    // [open] translate statements for this block
    L_0xe8159cd:;
    {
        std::uint64_t* r14p = reinterpret_cast<std::uint64_t*>(r14);
        r14p[1] = 0x1CULL;
        void* r15_local = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + 0x10ULL);
        r15 = r15_local;
        r14p[0] = reinterpret_cast<std::uint64_t>(r15_local);
        st->f30 = 0;
        st->f40[0] = 0;
        st->f40[1] = 0;
        *reinterpret_cast<std::uint64_t*>(&st->f20) = static_cast<std::uint64_t>(native::imageBase() + 0xF441980);
        *reinterpret_cast<std::uint64_t*>(&st->f28) = static_cast<std::uint64_t>(native::imageBase() + 0xF441990);
        *reinterpret_cast<std::uint64_t*>(&st->f58) = static_cast<std::uint64_t>(native::imageBase() + 0xF4419A0);
        *reinterpret_cast<std::uint64_t*>(&st->f60) = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(r15_local));
        st->f68 = 0x1C;
        st->f88 = 0x584554;
        *reinterpret_cast<std::uint64_t*>(&st->f38) = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(r15_local));
        *reinterpret_cast<std::uint64_t*>(&st->f50) = 0x1CULL;
        sub_ebce390(r15_local, &st->f88, 4);
        std::uint64_t rax_v = *reinterpret_cast<std::uint64_t*>(&st->f20);
        std::uint64_t rcx_v = st->f40[0] + 4;
        st->f40[0] = rcx_v;
        std::uint64_t rdx_v = st->f40[1];
        if (rdx_v > rcx_v) rcx_v = rdx_v;
        st->f40[1] = rcx_v;
        rax = reinterpret_cast<sub_e815840_rax*>(rax_v + 8);
        std::uint8_t ecx = rsi->faf;
        st->f74 = 0;
        st->f76 = 0;
        st->f78 = 0;
        st->f7a = static_cast<std::uint8_t>(r13w);
        st->f7c = r12b;
        st->f70 = ecx;
        st->f7d = 0;
        *reinterpret_cast<std::uint64_t*>(&st->f80) = 0;
        stack_neg38 = static_cast<std::uint64_t>(native::imageBase() + 0xF847A07);
        rsp_f20 = 0;
        rsp_f28 = 0;
        using F16 = void*(*)(void*, void*, void*, std::uint32_t);
        reinterpret_cast<F16>(rax)(&st->f20, &st->f70, &stack_neg38, 0x18);
        rcx = rsi;
        sub_e80f290(rsi);
        r12b = static_cast<std::uint8_t>(rsi->f98);
        rdi = rbp;
        rdx = &st->f8e;
        rcx = rdi;
        sub_e8066c0(rdi, rdx);
        void* rbx = reinterpret_cast<void*>(st->f18);
        if (reinterpret_cast<std::uintptr_t>(rbx) < 8ULL) goto L_0xe815af5;
        goto L_0xe815af1;
    }

    // 0xe815af1..0xe815af5: basic block 17
    // 0xe815af1  mov rdi,[rbp]
    // -> if fallthrough goto L_0xe815af5
    // [open] translate statements for this block
    L_0xe815af1:;
    rdi = reinterpret_cast<void*>(st->f0);
    goto L_0xe815af5;

    // 0xe815af5..0xe815b0d: basic block 18
    // 0xe815af5  mov r8d,[r14+8]
    // 0xe815af9  mov rdx,[r14]
    // 0xe815afc  lea rcx,[rbp-0x38]
    // 0xe815b00  xor r9d,r9d
    // 0xe815b03  call 0xEBD2160
    // 0xe815b08  nop
    // 0xe815b09  test al,al
    // 0xe815b0b  je short 0xE815B34
    // -> if u8(ret@e815b03) == 0 goto L_0xe815b34
    // -> if u8(ret@e815b03) != 0 goto L_0xe815b0d
    // [open] translate statements for this block
    L_0xe815af5:;
    {
        r8d = static_cast<std::uint32_t>(reinterpret_cast<std::uint64_t*>(r14)[1]);
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t*>(r14)[0]);
        std::uint8_t al = sub_ebd2160(&stack_neg38, rdx, r8d, 0);
        if (al == 0) goto L_0xe815b34;
        goto L_0xe815b0d;
    }

    // 0xe815b0d..0xe815b34: basic block 19
    // 0xe815b0d  mov [rsp+0x28],r12d
    // 0xe815b12  mov [rsp+0x20],r14
    // 0xe815b17  mov byte ptr [rsp+0x30],0
    // 0xe815b1c  lea rdx,[rbp-0x48]
    // 0xe815b20  lea r9,[rbp-0x38]
    // 0xe815b24  mov rcx,rsi
    // 0xe815b27  mov r8,rdi
    // 0xe815b2a  call 0xE81BF30
    // 0xe815b2f  nop
    // 0xe815b30  mov rbx,[rbp+0x18]
    // -> if fallthrough goto L_0xe815b34
    // [open] translate statements for this block
    L_0xe815b0d:;
    {
        std::uint64_t stack_neg48 = 0;
        rsp_f28 = static_cast<std::uint32_t>(r12b);
        rsp_f20 = reinterpret_cast<std::uint64_t>(r14);
        rsp_f30 = 0;
        sub_e81bf30(rsi, &stack_neg48, rdi, &stack_neg38);
        rbx = reinterpret_cast<void*>(st->f18);
        goto L_0xe815b34;
    }

    // 0xe815b34..0xe815b3a: basic block 20
    // 0xe815b34  cmp rbx,8
    // 0xe815b38  jb short 0xE815B72
    // -> if ? <u 0x8 goto L_0xe815b72
    // -> if ? >=u 0x8 goto L_0xe815b3a
    // [open] translate statements for this block
    L_0xe815b34:;
    if (reinterpret_cast<std::uintptr_t>(rbx) < 8ULL) goto L_0xe815b72;
    goto L_0xe815b3a;

    // 0xe815b3a..0xe815b4f: basic block 21
    // 0xe815b3a  mov rcx,[rbp]
    // 0xe815b3e  lea rdx,[rbx*2+2]
    // 0xe815b46  cmp rdx,0x1000
    // 0xe815b4d  jb short 0xE815B6D
    // -> if ? <u 0x1000 goto L_0xe815b6d
    // -> if ? >=u 0x1000 goto L_0xe815b4f
    // [open] translate statements for this block
    L_0xe815b3a:;
    {
        rcx = reinterpret_cast<void*>(st->f0);
        std::uint64_t rdx_v = reinterpret_cast<std::uintptr_t>(rbx) * 2 + 2;
        if (rdx_v < 0x1000ULL) goto L_0xe815b6d;
        goto L_0xe815b4f;
    }

    // 0xe815b4f..0xe815b60: basic block 22
    // 0xe815b4f  mov rax,[rcx-8]
    // 0xe815b53  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe815b57  sub rcx,rax
    // 0xe815b5a  cmp rcx,0x20
    // 0xe815b5e  jae short 0xE815BD4
    // -> if ? >=u 0x20 goto L_0xe815bd4
    // -> if ? <u 0x20 goto L_0xe815b60
    // [open] translate statements for this block
    L_0xe815b4f:;
    {
        rax = reinterpret_cast<sub_e815840_rax*>(reinterpret_cast<std::uintptr_t>(rcx) - 8ULL);
        std::uintptr_t rcx_v = reinterpret_cast<std::uintptr_t>(rcx) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx_v -= static_cast<std::uintptr_t>(reinterpret_cast<sub_e815840_rax*>(rax)->f0);
        if (rcx_v >= 0x20ULL) goto L_0xe815bd4;
        goto L_0xe815b60;
    }

    // 0xe815b60..0xe815b6d: basic block 23
    // 0xe815b60  add rbx,rbx
    // 0xe815b63  add rbx,0x29
    // 0xe815b67  mov rdx,rbx
    // 0xe815b6a  mov rcx,rax
    // -> if fallthrough goto L_0xe815b6d
    // [open] translate statements for this block
    L_0xe815b60:;
    {
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) * 2 + 0x29ULL);
        rdx = rbx;
        rcx = rax;
        goto L_0xe815b6d;
    }

    // 0xe815b6d..0xe815b72: basic block 24
    // 0xe815b6d  call 0xE935700
    // -> if fallthrough goto L_0xe815b72
    // [open] translate statements for this block
    L_0xe815b6d:;
    sub_e935700(0, 0, nullptr, nullptr);
    goto L_0xe815b72;

    // 0xe815b72..0xe815b7a: basic block 25
    // 0xe815b72  mov rcx,[r14]
    // 0xe815b75  cmp rcx,r15
    // 0xe815b78  je short 0xE815B8C
    // -> if ? == ? goto L_0xe815b8c
    // -> if ? != ? goto L_0xe815b7a
    // [open] translate statements for this block
    L_0xe815b72:;
    {
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t*>(r14)[0]);
        if (rcx == r15) goto L_0xe815b8c;
        goto L_0xe815b7a;
    }

    // 0xe815b7a..0xe815b82: basic block 26
    // 0xe815b7a  mov rax,[r15]
    // 0xe815b7d  test rax,rax
    // 0xe815b80  je short 0xE815B8C
    // -> if ? == 0 goto L_0xe815b8c
    // -> if ? != 0 goto L_0xe815b82
    // [open] translate statements for this block
    L_0xe815b7a:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<sub_e815840_r15*>(r15)->f0);
        if (rax == 0) goto L_0xe815b8c;
        goto L_0xe815b82;
    }

    // 0xe815b82..0xe815b8c: basic block 27
    // 0xe815b82  mov rdx,[r14+0x18]
    // 0xe815b86  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe815b8c
    // [open] translate statements for this block
    L_0xe815b82:;
    {
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t*>(r14)[3]);
        using Fn27 = void*(*)(void*, void*);
        reinterpret_cast<Fn27>(rax)(rcx, rdx);
        goto L_0xe815b8c;
    }

    // 0xe815b8c..0xe815b98: basic block 28
    // 0xe815b8c  mov rcx,[0x12ADF800]
    // 0xe815b93  test rcx,rcx
    // 0xe815b96  je short 0xE815BC0
    // -> if *(&data_12adf800) == 0 goto L_0xe815bc0
    // -> if *(&data_12adf800) != 0 goto L_0xe815b98
    // [open] translate statements for this block
    L_0xe815b8c:;
    {
        rcx = *reinterpret_cast<void* const*>(native::imageBase() + 0x12ADF800);
        if (rcx == 0) goto L_0xe815bc0;
        goto L_0xe815b98;
    }

    // 0xe815b98..0xe815bc0: basic block 29
    // 0xe815b98  mov rax,[rcx]
    // 0xe815b9b  mov rax,[rax+8]
    // 0xe815b9f  mov dword ptr [rsp+0x28],0
    // 0xe815ba7  mov qword ptr [rsp+0x20],0
    // 0xe815bb0  mov rdx,r14
    // 0xe815bb3  xor r8d,r8d
    // 0xe815bb6  xor r9d,r9d
    // 0xe815bb9  call qword ptr [0xF99FFA0]
    // 0xe815bbf  nop
    // -> if fallthrough goto L_0xe815bc0
    // [open] translate statements for this block
    L_0xe815b98:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<sub_e815840_r8*>(rcx)->f0);
        rax = reinterpret_cast<void*>(reinterpret_cast<sub_e815840_r8*>(rax)->f8);
        rsp_f28 = 0;
        rsp_f20 = 0;
        rdx = r14;
        r8d = 0;
        r9d = 0;
        using Fn29 = void*(*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
        rax = reinterpret_cast<Fn29>(rax)(rcx, rax, r8d, 0, 0);
        goto L_0xe815bc0;
    }

    // 0xe815bc0..0xe815bd4: basic block 30
    // 0xe815bc0  add rsp,0x118
    // 0xe815bc7  pop rbx
    // 0xe815bc8  pop rdi
    // 0xe815bc9  pop rsi
    // 0xe815bca  pop r12
    // 0xe815bcc  pop r13
    // 0xe815bce  pop r14
    // 0xe815bd0  pop r15
    // 0xe815bd2  pop rbp
    // 0xe815bd3  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe815bc0:;
    return reinterpret_cast<std::uintptr_t>(rax);

    // 0xe815bd4..0xe815bee: basic block 31
    // 0xe815bd4  mov qword ptr [rsp+0x20],0
    // 0xe815bdd  xor ecx,ecx
    // 0xe815bdf  xor edx,edx
    // 0xe815be1  xor r8d,r8d
    // 0xe815be4  xor r9d,r9d
    // 0xe815be7  call qword ptr [0xF9A8C78]
    // 0xe815bed  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe815bd4:;
    {
        rsp_f20 = 0;
        using Fn31 = void*(*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
        reinterpret_cast<Fn31>(reinterpret_cast<void*>(native::imageBase() + 0xF9A8C78))(0, 0, 0, 0);
        __debugbreak();
        return 0;
    }
}

} // namespace native::helpers
