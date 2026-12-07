// LIFT 0xe87a470 size 0x645 1.26.62.01 sub_e87a470
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e87a470.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

static_assert(sizeof(void*) == 8, "sub_0xe87a470 x64 register width");

static inline std::uint64_t rdq(std::uint64_t a) { return *reinterpret_cast<std::uint64_t*>(a); }
static inline void wrq(std::uint64_t a, std::uint64_t v) { *reinterpret_cast<std::uint64_t*>(a) = v; }
static inline std::uint32_t rdd(std::uint64_t a) { return *reinterpret_cast<std::uint32_t*>(a); }
static inline void wrd(std::uint64_t a, std::uint32_t v) { *reinterpret_cast<std::uint32_t*>(a) = v; }
static inline std::uint8_t rdb(std::uint64_t a) { return *reinterpret_cast<std::uint8_t*>(a); }
static inline void wrb(std::uint64_t a, std::uint8_t v) { *reinterpret_cast<std::uint8_t*>(a) = v; }
static inline void wr16(std::uint64_t a, std::uint64_t lo, std::uint64_t hi) {
    reinterpret_cast<std::uint64_t*>(a)[0] = lo;
    reinterpret_cast<std::uint64_t*>(a)[1] = hi;
}

extern "C" {
bool          sub_e87b920(void*, void*, void*);
bool          sub_e879c60(void*, void*);
std::uint64_t sub_e879eb0(void*, void*, void*, void*);
void          sub_aa710(void*, void*, void*);
void          sub_a0c60(void*, void*);
void          sub_9b020(void*, void*, void*);
void          sub_9b250(void*);
void          sub_e935700(void*, std::uint64_t);
void          sub_9bc830(std::uint64_t);
void*         sub_eec6de0(void*, void*, std::uint64_t);
void          sub_75740();
void          sub_78ed0();
[[noreturn]] void sub_75b60();
}

namespace native::helpers {

LIFT_FN(sub_e87a470, "sub_e87a470", 0xe87a470, sub_e87a470, nullptr);

// Verbatim call instructions from the disassembly of [0xe87a470, 0xe87aab5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe87a4cb  call 0xE87B920
0xe87a54e  call qword ptr [0xF99FFA0]
0xe87a595  call qword ptr [0xF99FFA0]
0xe87a61c  call 0xAA710
0xe87a659  call 0xA0C60
0xe87a680  call 0x9B020
0xe87a6d0  call 0xE879EB0
0xe87a713  call 0xE935700
0xe87a747  call 0x9B250
0xe87a754  call 0xE935700
0xe87a76a  call 0xE935700
0xe87a7a8  call 0xE935700
0xe87a7e7  call 0x9B250
0xe87a7f4  call 0xE935700
0xe87a80a  call 0xE935700
0xe87a844  call 0xE935700
0xe87a884  call 0xE935700
0xe87a8ad  call 0xE935700
0xe87a8fb  call 0xE879C60
0xe87a9be  call qword ptr [0xF99FFA0]
0xe87a9f3  call qword ptr [0xF99FFA0]
0xe87aa05  call 0x9BC830
0xe87aa1c  call 0xEEC6DE0
0xe87aa58  call 0x9BC830
0xe87aa63  call 0x78ED0
0xe87aa6c  call 0x9BC830
0xe87aa7a  call 0x9BC830
0xe87aa88  call 0x75740
0xe87aaa1  call qword ptr [0xF9A8C78]
0xe87aaa8  call 0x75740
0xe87aaae  call 0x75B60
#endif

// Ranges: every instruction of [0xe87a470, 0xe87aab5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_e87a470(void* a0p, void* a1p, void* a2p) {
    alignas(16) std::uint8_t frame[0x150];
    const std::uint64_t rbp = reinterpret_cast<std::uint64_t>(frame) + 0x80;
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    std::uint64_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    rcx = reinterpret_cast<std::uint64_t>(a0p);
    rdx = reinterpret_cast<std::uint64_t>(a1p);
    r8 = reinterpret_cast<std::uint64_t>(a2p);
    // 0xe87a470..0xe87a4b7: basic block 0
    // 0xe87a470  push rbp
    // 0xe87a471  push r15
    // 0xe87a473  push r14
    // 0xe87a475  push r13
    // 0xe87a477  push r12
    // 0xe87a479  push rsi
    // 0xe87a47a  push rdi
    // 0xe87a47b  push rbx
    // 0xe87a47c  sub rsp,0x148
    // 0xe87a483  lea rbp,[rsp+0x80]
    // 0xe87a48b  movaps [rbp+0xB0],xmm6
    // 0xe87a492  mov qword ptr [rbp+0xA8],0xFFFFFFFFFFFFFFFE
    // 0xe87a49d  mov rbx,rdx
    // 0xe87a4a0  mov r14,rcx
    // 0xe87a4a3  mov [rbp+0x78],r8
    // 0xe87a4a7  mov rsi,[r8+8]
    // 0xe87a4ab  mov rdi,[rsi]
    // 0xe87a4ae  cmp rdi,rsi
    // 0xe87a4b1  mov [rbp+0x48],rcx
    // 0xe87a4b5  je short 0xE87A4E0
    // -> if *(*(a2+0x8)) == *(a2+0x8) goto L_0xe87a4e0
    // -> if *(*(a2+0x8)) != *(a2+0x8) goto L_0xe87a4b7
    L_0xe87a470:;
    wrq(rbp + 0xa8, 0xFFFFFFFFFFFFFFFEULL);
    rbx = rdx;
    r14 = rcx;
    wrq(rbp + 0x78, r8);
    rsi = rdq(r8 + 0x8);
    rdi = rdq(rsi);
    wrq(rbp + 0x48, rcx);
    if (rdi == rsi) goto L_0xe87a4e0;

    // 0xe87a4b7..0xe87a4c0: basic block 1
    // 0xe87a4b7  nop [rax+rax]
    // -> if fallthrough goto L_0xe87a4c0
    L_0xe87a4b7:;
    goto L_0xe87a4c0;

    // 0xe87a4c0..0xe87a4d8: basic block 2
    // 0xe87a4c0  lea rdx,[rdi+0x10]
    // 0xe87a4c4  lea r8,[rdi+0x30]
    // 0xe87a4c8  mov rcx,r14
    // 0xe87a4cb  call 0xE87B920
    // 0xe87a4d0  test al,al
    // 0xe87a4d2  je 0xE87A572
    // -> if u8(ret@e87a4cb) == 0 goto L_0xe87a572
    // -> if u8(ret@e87a4cb) != 0 goto L_0xe87a4d8
    L_0xe87a4c0:;
    rdx = rdi + 0x10;
    r8 = rdi + 0x30;
    rcx = r14;
    rax = sub_e87b920(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)) ? 1u : 0u;
    if (static_cast<std::uint8_t>(rax) == 0) goto L_0xe87a572;

    // 0xe87a4d8..0xe87a4e0: basic block 3
    // 0xe87a4d8  mov rdi,[rdi]
    // 0xe87a4db  cmp rdi,rsi
    // 0xe87a4de  jne short 0xE87A4C0
    // -> if ? != *(a2+0x8) goto L_0xe87a4c0
    // -> if ? == *(a2+0x8) goto L_0xe87a4e0
    L_0xe87a4d8:;
    rdi = rdq(rdi);
    if (rdi != rsi) goto L_0xe87a4c0;
    goto L_0xe87a4e0;

    // 0xe87a4e0..0xe87a509: basic block 4
    // 0xe87a4e0  mov [rbp+0x30],rbx
    // 0xe87a4e4  xorps xmm0,xmm0
    // 0xe87a4e7  movaps [rbp+0x80],xmm0
    // 0xe87a4ee  mov qword ptr [rbp+0x90],0
    // 0xe87a4f9  mov r15,[r14+0x40]
    // 0xe87a4fd  mov rbx,[r14+0x48]
    // 0xe87a501  mov rax,rbx
    // 0xe87a504  sub rax,r15
    // 0xe87a507  je short 0xE87A57F
    // -> if *(a0+0x48) == *(a0+0x40) goto L_0xe87a57f
    // -> if *(a0+0x48) != *(a0+0x40) goto L_0xe87a509
    L_0xe87a4e0:;
    wrq(rbp + 0x30, rbx);
    wr16(rbp + 0x80, 0, 0);
    wrq(rbp + 0x90, 0);
    r15 = rdq(r14 + 0x40);
    rbx = rdq(r14 + 0x48);
    rax = rbx;
    rax -= r15;
    if (rax == 0) goto L_0xe87a57f;

    // 0xe87a509..0xe87a528: basic block 5
    // 0xe87a509  sar rax,3
    // 0xe87a50d  mov rdi,0xF0F0F0F0F0F0F0F1
    // 0xe87a517  imul rdi,rax
    // 0xe87a51b  mov rax,rdi
    // 0xe87a51e  shr rax,0x3D
    // 0xe87a522  jne 0xE87AAAE
    // -> if flags(Shr ..) != goto L_0xe87aaae
    // -> if flags(Shr ..) == goto L_0xe87a528
    L_0xe87a509:;
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 3);
    rdi = 0xF0F0F0F0F0F0F0F1ULL;
    rdi = rdi * rax;
    rax = rdi;
    rax >>= 0x3D;
    if (rax != 0) goto L_0xe87aaae;

    // 0xe87a528..0xe87a539: basic block 6
    // 0xe87a528  lea rsi,[rdi*8]
    // 0xe87a530  cmp rdi,0x200
    // 0xe87a537  jb short 0xE87A584
    // -> if (-0xF0F0F0F0F0F0F0F * ((*(a0+0x48) - *(a0+0x40)) >>s 0x3)) <u 0x200 goto L_0xe87a584
    // -> if (-0xF0F0F0F0F0F0F0F * ((*(a0+0x48) - *(a0+0x40)) >>s 0x3)) >=u 0x200 goto L_0xe87a539
    L_0xe87a528:;
    rsi = rdi * 8;
    if (rdi < 0x200ULL) goto L_0xe87a584;
    goto L_0xe87a539;

    // 0xe87a539..0xe87a561: basic block 7
    // 0xe87a539  add rsi,0x27
    // 0xe87a53d  mov rcx,[0x1233E1A8]
    // 0xe87a544  mov rax,[rcx]
    // 0xe87a547  mov rax,[rax+8]
    // 0xe87a54b  mov rdx,rsi
    // 0xe87a54e  call qword ptr [0xF99FFA0]
    // 0xe87a554  nop
    // 0xe87a555  mov r14,rax
    // 0xe87a558  test rax,rax
    // 0xe87a55b  je 0xE87AA69
    // -> if ret@e87a54e == 0 goto L_0xe87aa69
    // -> if ret@e87a54e != 0 goto L_0xe87a561
    L_0xe87a539:;
    rsi += 0x27;
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = rdq(rcx);
    rax = rdq(rax + 0x8);
    rdx = rsi;
    rax = reinterpret_cast<std::uint64_t>((reinterpret_cast<void* (*)(std::uint64_t, std::uint64_t)>(rax))(rcx, rdx));
    r14 = rax;
    if (rax == 0) goto L_0xe87aa69;
    goto L_0xe87a561;

    // 0xe87a561..0xe87a572: basic block 8
    // 0xe87a561  mov rax,r14
    // 0xe87a564  add r14,0x27
    // 0xe87a568  and r14,0xFFFFFFFFFFFFFFE0
    // 0xe87a56c  mov [r14-8],rax
    // 0xe87a570  jmp short 0xE87A5A8
    // -> if jmp goto L_0xe87a5a8
    L_0xe87a561:;
    rax = r14;
    r14 += 0x27;
    r14 &= 0xFFFFFFFFFFFFFFE0ULL;
    wrq(r14 - 8, rax);
    goto L_0xe87a5a8;

    // 0xe87a572..0xe87a57f: basic block 9
    // 0xe87a572  xor eax,eax
    // 0xe87a574  xor r14d,r14d
    // 0xe87a577  xor ecx,ecx
    // 0xe87a579  mov rsi,[rbp+0x78]
    // 0xe87a57d  jmp short 0xE87A5F0
    // -> if jmp goto L_0xe87a5f0
    L_0xe87a572:;
    rax = 0;
    r14 = 0;
    rcx = 0;
    rsi = rdq(rbp + 0x78);
    goto L_0xe87a5f0;

    // 0xe87a57f..0xe87a584: basic block 10
    // 0xe87a57f  xor r14d,r14d
    // 0xe87a582  jmp short 0xE87A5CD
    // -> if jmp goto L_0xe87a5cd
    L_0xe87a57f:;
    r14 = 0;
    goto L_0xe87a5cd;

    // 0xe87a584..0xe87a5a8: basic block 11
    // 0xe87a584  mov rcx,[0x1233E1A8]
    // 0xe87a58b  mov rax,[rcx]
    // 0xe87a58e  mov rax,[rax+8]
    // 0xe87a592  mov rdx,rsi
    // 0xe87a595  call qword ptr [0xF99FFA0]
    // 0xe87a59b  nop
    // 0xe87a59c  mov r14,rax
    // 0xe87a59f  test rax,rax
    // 0xe87a5a2  je 0xE87AA77
    // -> if ret@e87a595 == 0 goto L_0xe87aa77
    // -> if ret@e87a595 != 0 goto L_0xe87a5a8
    L_0xe87a584:;
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = rdq(rcx);
    rax = rdq(rax + 0x8);
    rdx = rsi;
    rax = reinterpret_cast<std::uint64_t>((reinterpret_cast<void* (*)(std::uint64_t, std::uint64_t)>(rax))(rcx, rdx));
    r14 = rax;
    if (rax == 0) goto L_0xe87aa77;
    goto L_0xe87a5a8;

    // 0xe87a5a8..0xe87a5cd: basic block 12
    // 0xe87a5a8  mov rax,[rbp+0x48]
    // 0xe87a5ac  mov r15,[rax+0x40]
    // 0xe87a5b0  mov rbx,[rax+0x48]
    // 0xe87a5b4  mov [rbp+0x80],r14
    // 0xe87a5bb  mov [rbp+0x88],r14
    // 0xe87a5c2  lea rax,[r14+rdi*8]
    // 0xe87a5c6  mov [rbp+0x90],rax
    // -> if fallthrough goto L_0xe87a5cd
    L_0xe87a5a8:;
    rax = rdq(rbp + 0x48);
    r15 = rdq(rax + 0x40);
    rbx = rdq(rax + 0x48);
    wrq(rbp + 0x80, r14);
    wrq(rbp + 0x88, r14);
    rax = r14 + rdi * 8;
    wrq(rbp + 0x90, rax);
    goto L_0xe87a5cd;

    // 0xe87a5cd..0xe87a5de: basic block 13
    // 0xe87a5cd  mov rsi,[rbp+0x78]
    // 0xe87a5d1  mov [rbp+0x70],rbx
    // 0xe87a5d5  cmp r15,rbx
    // 0xe87a5d8  jne 0xE87A8F5
    // -> if ? != ? goto L_0xe87a8f5
    // -> if ? == ? goto L_0xe87a5de
    L_0xe87a5cd:;
    rsi = rdq(rbp + 0x78);
    wrq(rbp + 0x70, rbx);
    if (r15 != rbx) goto L_0xe87a8f5;
    goto L_0xe87a5de;

    // 0xe87a5de..0xe87a5f0: basic block 14
    // 0xe87a5de  mov rax,[rbp+0x80]
    // 0xe87a5e5  mov rcx,[rbp+0x90]
    // 0xe87a5ec  mov rbx,[rbp+0x30]
    // -> if fallthrough goto L_0xe87a5f0
    L_0xe87a5de:;
    rax = rdq(rbp + 0x80);
    rcx = rdq(rbp + 0x90);
    rbx = rdq(rbp + 0x30);
    goto L_0xe87a5f0;

    // 0xe87a5f0..0xe87a6a9: basic block 15
    // 0xe87a5f0  xorps xmm6,xmm6
    // 0xe87a5f3  movaps [rbp+0x80],xmm6
    // 0xe87a5fa  mov qword ptr [rbp+0x90],0
    // 0xe87a605  mov [rbp+0x50],rax
    // 0xe87a609  mov [rbp+0x58],r14
    // 0xe87a60d  mov [rbp+0x60],rcx
    // 0xe87a611  lea rcx,[rbp-0x50]
    // 0xe87a615  lea r8,[rbp-0x10]
    // 0xe87a619  mov rdx,rsi
    // 0xe87a61c  call 0xAA710
    // 0xe87a621  nop
    // 0xe87a622  mov rax,[rbp+0x48]
    // 0xe87a626  mov [rbx],rax
    // 0xe87a629  lea rax,[rbx+8]
    // 0xe87a62d  mov [rbp+0x78],rax
    // 0xe87a631  mov rax,[rbp+0x60]
    // 0xe87a635  mov qword ptr [rbp+0x60],0
    // 0xe87a63d  movaps xmm0,[rbp+0x50]
    // 0xe87a641  movaps [rbp+0x50],xmm6
    // 0xe87a645  movups [rbx+8],xmm0
    // 0xe87a649  mov [rbx+0x18],rax
    // 0xe87a64d  lea rcx,[rbx+0x20]
    // 0xe87a651  lea rdx,[rbp-0x50]
    // 0xe87a655  mov [rbp+0x70],rcx
    // 0xe87a659  call 0xA0C60
    // 0xe87a65e  nop
    // 0xe87a65f  mov qword ptr [rbx+0x60],0
    // 0xe87a667  mov rsi,[rbx]
    // 0xe87a66a  mov dword ptr [rbp+0x38],0
    // 0xe87a671  lea rcx,[rbp-0x10]
    // 0xe87a675  lea rdx,[rbp+0x38]
    // 0xe87a679  lea r8,[rbp+0xA7]
    // 0xe87a680  call 0x9B020
    // 0xe87a685  nop
    // 0xe87a686  mov rcx,[rbx+8]
    // 0xe87a68a  mov rax,[rbx+0x10]
    // 0xe87a68e  mov rdx,rax
    // 0xe87a691  sub rdx,rcx
    // 0xe87a694  mov r8,rdx
    // 0xe87a697  sar r8,3
    // 0xe87a69b  mov [rbp+0x38],r8
    // 0xe87a69f  cmp rdx,0xFFFFFFFFFFFFFFF8
    // 0xe87a6a3  je 0xE87AA63
    // -> if ? == -0x8 goto L_0xe87aa63
    // -> if ? != -0x8 goto L_0xe87a6a9
    L_0xe87a5f0:;
    wr16(rbp + 0x80, 0, 0);
    wrq(rbp + 0x90, 0);
    wrq(rbp + 0x50, rax);
    wrq(rbp + 0x58, r14);
    wrq(rbp + 0x60, rcx);
    sub_aa710(reinterpret_cast<void*>(rbp - 0x50), reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rbp - 0x10));
    rax = rdq(rbp + 0x48);
    wrq(rbx, rax);
    wrq(rbp + 0x78, rbx + 8);
    rax = rdq(rbp + 0x60);
    wrq(rbp + 0x60, 0);
    {
        const std::uint64_t lo = rdq(rbp + 0x50);
        const std::uint64_t hi = rdq(rbp + 0x58);
        wr16(rbp + 0x50, 0, 0);
        wr16(rbx + 8, lo, hi);
    }
    wrq(rbx + 0x18, rax);
    rcx = rbx + 0x20;
    wrq(rbp + 0x70, rcx);
    sub_a0c60(reinterpret_cast<void*>(rbx + 0x20), reinterpret_cast<void*>(rbp - 0x50));
    wrq(rbx + 0x60, 0);
    rsi = rdq(rbx);
    wrd(rbp + 0x38, 0);
    sub_9b020(reinterpret_cast<void*>(rbp - 0x10), reinterpret_cast<void*>(rbp + 0x38), reinterpret_cast<void*>(rbp + 0xa7));
    rcx = rdq(rbx + 8);
    rax = rdq(rbx + 0x10);
    rdx = rax - rcx;
    r8 = static_cast<std::uint64_t>(static_cast<std::int64_t>(rdx) >> 3);
    wrd(rbp + 0x38, static_cast<std::uint32_t>(r8));
    if (rdx == 0xFFFFFFFFFFFFFFF8ULL) goto L_0xe87aa63;

    // 0xe87a6a9..0xe87a6c1: basic block 16
    // 0xe87a6a9  mov [rbp+0x40],rcx
    // 0xe87a6ad  test rcx,rcx
    // 0xe87a6b0  setne cl
    // 0xe87a6b3  test rax,rax
    // 0xe87a6b6  sete al
    // 0xe87a6b9  or al,cl
    // 0xe87a6bb  je 0xE87AA63
    // -> if (Or ?) == 0 goto L_0xe87aa63
    // -> if (Or ?) != 0 goto L_0xe87a6c1
    L_0xe87a6a9:;
    wrq(rbp + 0x40, rcx);
    r8 = ((rcx != 0) ? 1u : 0u) | ((rax == 0) ? 1u : 0u);
    if (static_cast<std::uint8_t>(r8) == 0) goto L_0xe87aa63;

    // 0xe87a6c1..0xe87a6e3: basic block 17
    // 0xe87a6c1  lea rdx,[rbp+0x38]
    // 0xe87a6c5  lea r9,[rbp-0x10]
    // 0xe87a6c9  mov rcx,rsi
    // 0xe87a6cc  lea r8,[rbx+0x20]
    // 0xe87a6d0  call 0xE879EB0
    // 0xe87a6d5  nop
    // 0xe87a6d6  mov [rbx+0x60],rax
    // 0xe87a6da  mov rcx,[rbp+8]
    // 0xe87a6de  test rcx,rcx
    // 0xe87a6e1  je short 0xE87A726
    // -> if ? == 0 goto L_0xe87a726
    // -> if ? != 0 goto L_0xe87a6e3
    L_0xe87a6c1:;
    rdx = rbp + 0x38;
    r9 = rbp - 0x10;
    rcx = rsi;
    r8 = rbx + 0x20;
    rax = sub_e879eb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    wrq(rbx + 0x60, rax);
    rcx = rdq(rbp + 8);
    if (rcx == 0) goto L_0xe87a726;
    goto L_0xe87a6e3;

    // 0xe87a6e3..0xe87a6f3: basic block 18
    // 0xe87a6e3  mov rdx,[rbp+0x18]
    // 0xe87a6e7  sub rdx,rcx
    // 0xe87a6ea  cmp rdx,0x1000
    // 0xe87a6f1  jb short 0xE87A70F
    // -> if ? <u 0x1000 goto L_0xe87a70f
    // -> if ? >=u 0x1000 goto L_0xe87a6f3
    L_0xe87a6e3:;
    rdx = rdq(rbp + 0x18);
    rdx -= rcx;
    if (rdx < 0x1000ULL) goto L_0xe87a70f;
    goto L_0xe87a6f3;

    // 0xe87a6f3..0xe87a708: basic block 19
    // 0xe87a6f3  mov rax,[rcx-8]
    // 0xe87a6f7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe87a6fb  sub rcx,rax
    // 0xe87a6fe  cmp rcx,0x20
    // 0xe87a702  jae 0xE87AA8E
    // -> if ? >=u 0x20 goto L_0xe87aa8e
    // -> if ? <u 0x20 goto L_0xe87a708
    L_0xe87a6f3:;
    rax = rdq(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= rax;
    if (rcx >= 0x20ULL) goto L_0xe87aa8e;
    goto L_0xe87a708;

    // 0xe87a708..0xe87a70f: basic block 20
    // 0xe87a708  add rdx,0x27
    // 0xe87a70c  mov rcx,rax
    // -> if fallthrough goto L_0xe87a70f
    L_0xe87a708:;
    rdx += 0x27;
    rcx = rax;
    goto L_0xe87a70f;

    // 0xe87a70f..0xe87a726: basic block 21
    // 0xe87a70f  lea rsi,[rbp+8]
    // 0xe87a713  call 0xE935700
    // 0xe87a718  xorps xmm0,xmm0
    // 0xe87a71b  movups [rsi],xmm0
    // 0xe87a71e  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0xe87a726
    L_0xe87a70f:;
    rsi = rbp + 8;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    wr16(rsi, 0, 0);
    wrq(rsi + 0x10, 0);
    goto L_0xe87a726;

    // 0xe87a726..0xe87a73d: basic block 22
    // 0xe87a726  mov rax,[rbp-8]
    // 0xe87a72a  mov rcx,[rax+8]
    // 0xe87a72e  mov qword ptr [rcx],0
    // 0xe87a735  mov rsi,[rax]
    // 0xe87a738  test rsi,rsi
    // 0xe87a73b  je short 0xE87A761
    // -> if ? == 0 goto L_0xe87a761
    // -> if ? != 0 goto L_0xe87a73d
    L_0xe87a726:;
    rax = rdq(rbp - 8);
    rcx = rdq(rax + 8);
    wrq(rcx, 0);
    rsi = rdq(rax);
    if (rsi == 0) goto L_0xe87a761;
    goto L_0xe87a73d;

    // 0xe87a73d..0xe87a740: basic block 23
    // 0xe87a73d  nop [rax]
    // -> if fallthrough goto L_0xe87a740
    L_0xe87a73d:;
    goto L_0xe87a740;

    // 0xe87a740..0xe87a761: basic block 24
    // 0xe87a740  mov rdi,[rsi]
    // 0xe87a743  lea rcx,[rsi+0x10]
    // 0xe87a747  call 0x9B250
    // 0xe87a74c  mov edx,0x50
    // 0xe87a751  mov rcx,rsi
    // 0xe87a754  call 0xE935700
    // 0xe87a759  mov rsi,rdi
    // 0xe87a75c  test rdi,rdi
    // 0xe87a75f  jne short 0xE87A740
    // -> if ? != 0 goto L_0xe87a740
    // -> if ? == 0 goto L_0xe87a761
    L_0xe87a740:;
    rdi = rdq(rsi);
    rcx = rsi + 0x10;
    sub_9b250(reinterpret_cast<void*>(rcx));
    rdx = 0x50;
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    rsi = rdi;
    if (rdi != 0) goto L_0xe87a740;
    goto L_0xe87a761;

    // 0xe87a761..0xe87a778: basic block 25
    // 0xe87a761  mov rcx,[rbp-8]
    // 0xe87a765  mov edx,0x50
    // 0xe87a76a  call 0xE935700
    // 0xe87a76f  mov rcx,[rbp-0x38]
    // 0xe87a773  test rcx,rcx
    // 0xe87a776  je short 0xE87A7BB
    // -> if ? == 0 goto L_0xe87a7bb
    // -> if ? != 0 goto L_0xe87a778
    L_0xe87a761:;
    rcx = rdq(rbp - 8);
    rdx = 0x50;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    rcx = rdq(rbp - 0x38);
    if (rcx == 0) goto L_0xe87a7bb;
    goto L_0xe87a778;

    // 0xe87a778..0xe87a788: basic block 26
    // 0xe87a778  mov rdx,[rbp-0x28]
    // 0xe87a77c  sub rdx,rcx
    // 0xe87a77f  cmp rdx,0x1000
    // 0xe87a786  jb short 0xE87A7A4
    // -> if ? <u 0x1000 goto L_0xe87a7a4
    // -> if ? >=u 0x1000 goto L_0xe87a788
    L_0xe87a778:;
    rdx = rdq(rbp - 0x28);
    rdx -= rcx;
    if (rdx < 0x1000ULL) goto L_0xe87a7a4;
    goto L_0xe87a788;

    // 0xe87a788..0xe87a79d: basic block 27
    // 0xe87a788  mov rax,[rcx-8]
    // 0xe87a78c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe87a790  sub rcx,rax
    // 0xe87a793  cmp rcx,0x20
    // 0xe87a797  jae 0xE87AA8E
    // -> if ? >=u 0x20 goto L_0xe87aa8e
    // -> if ? <u 0x20 goto L_0xe87a79d
    L_0xe87a788:;
    rax = rdq(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= rax;
    if (rcx >= 0x20ULL) goto L_0xe87aa8e;
    goto L_0xe87a79d;

    // 0xe87a79d..0xe87a7a4: basic block 28
    // 0xe87a79d  add rdx,0x27
    // 0xe87a7a1  mov rcx,rax
    // -> if fallthrough goto L_0xe87a7a4
    L_0xe87a79d:;
    rdx += 0x27;
    rcx = rax;
    goto L_0xe87a7a4;

    // 0xe87a7a4..0xe87a7bb: basic block 29
    // 0xe87a7a4  lea rsi,[rbp-0x38]
    // 0xe87a7a8  call 0xE935700
    // 0xe87a7ad  xorps xmm0,xmm0
    // 0xe87a7b0  movups [rsi],xmm0
    // 0xe87a7b3  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0xe87a7bb
    L_0xe87a7a4:;
    rsi = rbp - 0x38;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    wr16(rsi, 0, 0);
    wrq(rsi + 0x10, 0);
    goto L_0xe87a7bb;

    // 0xe87a7bb..0xe87a7d2: basic block 30
    // 0xe87a7bb  mov rax,[rbp-0x48]
    // 0xe87a7bf  mov rcx,[rax+8]
    // 0xe87a7c3  mov qword ptr [rcx],0
    // 0xe87a7ca  mov rsi,[rax]
    // 0xe87a7cd  test rsi,rsi
    // 0xe87a7d0  je short 0xE87A801
    // -> if ? == 0 goto L_0xe87a801
    // -> if ? != 0 goto L_0xe87a7d2
    L_0xe87a7bb:;
    rax = rdq(rbp - 0x48);
    rcx = rdq(rax + 8);
    wrq(rcx, 0);
    rsi = rdq(rax);
    if (rsi == 0) goto L_0xe87a801;
    goto L_0xe87a7d2;

    // 0xe87a7d2..0xe87a7e0: basic block 31
    // 0xe87a7d2  nop [rax+rax]
    // -> if fallthrough goto L_0xe87a7e0
    L_0xe87a7d2:;
    goto L_0xe87a7e0;

    // 0xe87a7e0..0xe87a801: basic block 32
    // 0xe87a7e0  mov rdi,[rsi]
    // 0xe87a7e3  lea rcx,[rsi+0x10]
    // 0xe87a7e7  call 0x9B250
    // 0xe87a7ec  mov edx,0x50
    // 0xe87a7f1  mov rcx,rsi
    // 0xe87a7f4  call 0xE935700
    // 0xe87a7f9  mov rsi,rdi
    // 0xe87a7fc  test rdi,rdi
    // 0xe87a7ff  jne short 0xE87A7E0
    // -> if ? != 0 goto L_0xe87a7e0
    // -> if ? == 0 goto L_0xe87a801
    L_0xe87a7e0:;
    rdi = rdq(rsi);
    rcx = rsi + 0x10;
    sub_9b250(reinterpret_cast<void*>(rcx));
    rdx = 0x50;
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    rsi = rdi;
    if (rdi != 0) goto L_0xe87a7e0;
    goto L_0xe87a801;

    // 0xe87a801..0xe87a818: basic block 33
    // 0xe87a801  mov rcx,[rbp-0x48]
    // 0xe87a805  mov edx,0x50
    // 0xe87a80a  call 0xE935700
    // 0xe87a80f  mov rcx,[rbp+0x50]
    // 0xe87a813  test rcx,rcx
    // 0xe87a816  je short 0xE87A849
    // -> if ? == 0 goto L_0xe87a849
    // -> if ? != 0 goto L_0xe87a818
    L_0xe87a801:;
    rcx = rdq(rbp - 0x48);
    rdx = 0x50;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    rcx = rdq(rbp + 0x50);
    if (rcx == 0) goto L_0xe87a849;
    goto L_0xe87a818;

    // 0xe87a818..0xe87a828: basic block 34
    // 0xe87a818  mov rdx,[rbp+0x60]
    // 0xe87a81c  sub rdx,rcx
    // 0xe87a81f  cmp rdx,0x1000
    // 0xe87a826  jb short 0xE87A844
    // -> if ? <u 0x1000 goto L_0xe87a844
    // -> if ? >=u 0x1000 goto L_0xe87a828
    L_0xe87a818:;
    rdx = rdq(rbp + 0x60);
    rdx -= rcx;
    if (rdx < 0x1000ULL) goto L_0xe87a844;
    goto L_0xe87a828;

    // 0xe87a828..0xe87a83d: basic block 35
    // 0xe87a828  mov rax,[rcx-8]
    // 0xe87a82c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe87a830  sub rcx,rax
    // 0xe87a833  cmp rcx,0x20
    // 0xe87a837  jae 0xE87AA8E
    // -> if ? >=u 0x20 goto L_0xe87aa8e
    // -> if ? <u 0x20 goto L_0xe87a83d
    L_0xe87a828:;
    rax = rdq(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= rax;
    if (rcx >= 0x20ULL) goto L_0xe87aa8e;
    goto L_0xe87a83d;

    // 0xe87a83d..0xe87a844: basic block 36
    // 0xe87a83d  add rdx,0x27
    // 0xe87a841  mov rcx,rax
    // -> if fallthrough goto L_0xe87a844
    L_0xe87a83d:;
    rdx += 0x27;
    rcx = rax;
    goto L_0xe87a844;

    // 0xe87a844..0xe87a849: basic block 37
    // 0xe87a844  call 0xE935700
    // -> if fallthrough goto L_0xe87a849
    L_0xe87a844:;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    goto L_0xe87a849;

    // 0xe87a849..0xe87a855: basic block 38
    // 0xe87a849  mov rcx,[rbp+0x80]
    // 0xe87a850  test rcx,rcx
    // 0xe87a853  je short 0xE87A889
    // -> if ? == 0 goto L_0xe87a889
    // -> if ? != 0 goto L_0xe87a855
    L_0xe87a849:;
    rcx = rdq(rbp + 0x80);
    if (rcx == 0) goto L_0xe87a889;
    goto L_0xe87a855;

    // 0xe87a855..0xe87a864: basic block 39
    // 0xe87a855  mov rdx,rcx
    // 0xe87a858  neg rdx
    // 0xe87a85b  cmp rdx,0x1000
    // 0xe87a862  jb short 0xE87A884
    // -> if ? <u 0x1000 goto L_0xe87a884
    // -> if ? >=u 0x1000 goto L_0xe87a864
    L_0xe87a855:;
    rdx = rcx;
    rdx = 0 - rdx;
    if (rdx < 0x1000ULL) goto L_0xe87a884;
    goto L_0xe87a864;

    // 0xe87a864..0xe87a879: basic block 40
    // 0xe87a864  lea rdx,[rcx-8]
    // 0xe87a868  mov rax,[rcx-8]
    // 0xe87a86c  sub rdx,rax
    // 0xe87a86f  cmp rdx,0x20
    // 0xe87a873  jae 0xE87AA8E
    // -> if ? >=u 0x20 goto L_0xe87aa8e
    // -> if ? <u 0x20 goto L_0xe87a879
    L_0xe87a864:;
    rdx = rcx - 8;
    rax = rdq(rcx - 8);
    rdx -= rax;
    if (rdx >= 0x20ULL) goto L_0xe87aa8e;
    goto L_0xe87a879;

    // 0xe87a879..0xe87a884: basic block 41
    // 0xe87a879  mov edx,0x27
    // 0xe87a87e  sub rdx,rcx
    // 0xe87a881  mov rcx,rax
    // -> if fallthrough goto L_0xe87a884
    L_0xe87a879:;
    rdx = 0x27;
    rdx -= rcx;
    rcx = rax;
    goto L_0xe87a884;

    // 0xe87a884..0xe87a889: basic block 42
    // 0xe87a884  call 0xE935700
    // -> if fallthrough goto L_0xe87a889
    L_0xe87a884:;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    goto L_0xe87a889;

    // 0xe87a889..0xe87a8a7: basic block 43
    // 0xe87a889  mov rax,rbx
    // 0xe87a88c  movaps xmm6,[rbp+0xB0]
    // 0xe87a893  add rsp,0x148
    // 0xe87a89a  pop rbx
    // 0xe87a89b  pop rdi
    // 0xe87a89c  pop rsi
    // 0xe87a89d  pop r12
    // 0xe87a89f  pop r13
    // 0xe87a8a1  pop r14
    // 0xe87a8a3  pop r15
    // 0xe87a8a5  pop rbp
    // 0xe87a8a6  ret
    // -> (fall-through / ret / end)
    L_0xe87a889:;
    rax = rbx;
    return reinterpret_cast<void*>(rax);

    // 0xe87a8a7..0xe87a8b2: basic block 44
    // 0xe87a8a7  mov rcx,r12
    // 0xe87a8aa  mov rdx,r14
    // 0xe87a8ad  call 0xE935700
    // -> if fallthrough goto L_0xe87a8b2
    L_0xe87a8a7:;
    rcx = r12;
    rdx = r14;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    goto L_0xe87a8b2;

    // 0xe87a8b2..0xe87a8e5: basic block 45
    // 0xe87a8b2  mov [rbp+0x80],r13
    // 0xe87a8b9  lea r14,[rdi*8]
    // 0xe87a8c1  add r14,r13
    // 0xe87a8c4  mov [rbp+0x88],r14
    // 0xe87a8cb  lea rax,[rbx*8]
    // 0xe87a8d3  add rax,r13
    // 0xe87a8d6  mov [rbp+0x90],rax
    // 0xe87a8dd  mov rsi,[rbp+0x78]
    // 0xe87a8e1  mov rbx,[rbp+0x70]
    // -> if fallthrough goto L_0xe87a8e5
    L_0xe87a8b2:;
    wrq(rbp + 0x80, r13);
    r14 = rdi * 8 + r13;
    wrq(rbp + 0x88, r14);
    rax = rbx * 8 + r13;
    wrq(rbp + 0x90, rax);
    rsi = rdq(rbp + 0x78);
    rbx = rdq(rbp + 0x70);
    goto L_0xe87a8e5;

    // 0xe87a8e5..0xe87a8f5: basic block 46
    // 0xe87a8e5  add r15,0x88
    // 0xe87a8ec  cmp r15,rbx
    // 0xe87a8ef  je 0xE87A5DE
    // -> if ? == ? goto L_0xe87a5de
    // -> if ? != ? goto L_0xe87a8f5
    L_0xe87a8e5:;
    r15 += 0x88;
    if (r15 == rbx) goto L_0xe87a5de;
    goto L_0xe87a8f5;

    // 0xe87a8f5..0xe87a904: basic block 47
    // 0xe87a8f5  mov rcx,r15
    // 0xe87a8f8  mov rdx,rsi
    // 0xe87a8fb  call 0xE879C60
    // 0xe87a900  test al,al
    // 0xe87a902  je short 0xE87A8E5
    // -> if u8(ret@e87a8fb) == 0 goto L_0xe87a8e5
    // -> if u8(ret@e87a8fb) != 0 goto L_0xe87a904
    L_0xe87a8f5:;
    rcx = r15;
    rdx = rsi;
    rax = sub_e879c60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)) ? 1u : 0u;
    if (static_cast<std::uint8_t>(rax) == 0) goto L_0xe87a8e5;
    goto L_0xe87a904;

    // 0xe87a904..0xe87a90d: basic block 48
    // 0xe87a904  cmp r14,[rbp+0x90]
    // 0xe87a90b  je short 0xE87A933
    // -> if ? == ? goto L_0xe87a933
    // -> if ? != ? goto L_0xe87a90d
    L_0xe87a904:;
    if (r14 == rdq(rbp + 0x90)) goto L_0xe87a933;
    goto L_0xe87a90d;

    // 0xe87a90d..0xe87a92e: basic block 49
    // 0xe87a90d  mov [r14],r15
    // 0xe87a910  mov r14,[rbp+0x88]
    // 0xe87a917  add r14,8
    // 0xe87a91b  mov [rbp+0x88],r14
    // 0xe87a922  add r15,0x88
    // 0xe87a929  cmp r15,rbx
    // 0xe87a92c  jne short 0xE87A8F5
    // -> if ? != ? goto L_0xe87a8f5
    // -> if ? == ? goto L_0xe87a92e
    L_0xe87a90d:;
    wrq(r14, r15);
    r14 = rdq(rbp + 0x88);
    r14 += 8;
    wrq(rbp + 0x88, r14);
    r15 += 0x88;
    if (r15 != rbx) goto L_0xe87a8f5;
    goto L_0xe87a92e;

    // 0xe87a92e..0xe87a933: basic block 50
    // 0xe87a92e  jmp 0xE87A5DE
    // -> if jmp goto L_0xe87a5de
    L_0xe87a92e:;
    goto L_0xe87a5de;

    // 0xe87a933..0xe87a97c: basic block 51
    // 0xe87a933  mov r12,[rbp+0x80]
    // 0xe87a93a  sub r14,r12
    // 0xe87a93d  mov rax,r14
    // 0xe87a940  sar rax,3
    // 0xe87a944  lea rdi,[rax+1]
    // 0xe87a948  mov rbx,rax
    // 0xe87a94b  shr rbx,1
    // 0xe87a94e  mov rdx,0x1FFFFFFFFFFFFFFF
    // 0xe87a958  mov rcx,rdx
    // 0xe87a95b  sub rcx,rbx
    // 0xe87a95e  add rbx,rax
    // 0xe87a961  cmp rbx,rdi
    // 0xe87a964  cmovbe rbx,rdi
    // 0xe87a968  cmp rax,rcx
    // 0xe87a96b  cmova rbx,rdx
    // 0xe87a96f  mov rax,rbx
    // 0xe87a972  shr rax,0x3D
    // 0xe87a976  jne 0xE87AA88
    // -> if flags(Shr ..) != goto L_0xe87aa88
    // -> if flags(Shr ..) == goto L_0xe87a97c
    L_0xe87a933:;
    r12 = rdq(rbp + 0x80);
    r14 -= r12;
    rax = r14;
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 3);
    rdi = rax + 1;
    rbx = rax;
    rbx >>= 1;
    rdx = 0x1FFFFFFFFFFFFFFFULL;
    rcx = rdx;
    rcx -= rbx;
    rbx += rax;
    if (rbx <= rdi) rbx = rdi;
    if (rax > rcx) rbx = rdx;
    rax = rbx;
    rax >>= 0x3D;
    if (rax != 0) goto L_0xe87aa88;
    goto L_0xe87a97c;

    // 0xe87a97c..0xe87a985: basic block 52
    // 0xe87a97c  test rbx,rbx
    // 0xe87a97f  je 0xE87AA0B
    // -> if ? == 0 goto L_0xe87aa0b
    // -> if ? != 0 goto L_0xe87a985
    L_0xe87a97c:;
    if (rbx == 0) goto L_0xe87aa0b;
    goto L_0xe87a985;

    // 0xe87a985..0xe87a996: basic block 53
    // 0xe87a985  lea rsi,[rbx*8]
    // 0xe87a98d  cmp rbx,0x200
    // 0xe87a994  jb short 0xE87A9E2
    // -> if ? <u 0x200 goto L_0xe87a9e2
    // -> if ? >=u 0x200 goto L_0xe87a996
    L_0xe87a985:;
    rsi = rbx * 8;
    if (rbx < 0x200ULL) goto L_0xe87a9e2;
    goto L_0xe87a996;

    // 0xe87a996..0xe87a9a9: basic block 54
    // 0xe87a996  mov rax,0x1FFFFFFFFFFFFFFC
    // 0xe87a9a0  cmp rbx,rax
    // 0xe87a9a3  jae 0xE87AAA8
    // -> if ? >=u 0x1FFFFFFFFFFFFFFC goto L_0xe87aaa8
    // -> if ? <u 0x1FFFFFFFFFFFFFFC goto L_0xe87a9a9
    L_0xe87a996:;
    rax = 0x1FFFFFFFFFFFFFFCULL;
    if (rbx >= rax) goto L_0xe87aaa8;
    goto L_0xe87a9a9;

    // 0xe87a9a9..0xe87a9d1: basic block 55
    // 0xe87a9a9  add rsi,0x27
    // 0xe87a9ad  mov rcx,[0x1233E1A8]
    // 0xe87a9b4  mov rax,[rcx]
    // 0xe87a9b7  mov rax,[rax+8]
    // 0xe87a9bb  mov rdx,rsi
    // 0xe87a9be  call qword ptr [0xF99FFA0]
    // 0xe87a9c4  nop
    // 0xe87a9c5  mov r13,rax
    // 0xe87a9c8  test rax,rax
    // 0xe87a9cb  je 0xE87AA55
    // -> if ret@e87a9be == 0 goto L_0xe87aa55
    // -> if ret@e87a9be != 0 goto L_0xe87a9d1
    L_0xe87a9a9:;
    rsi += 0x27;
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = rdq(rcx);
    rax = rdq(rax + 8);
    rdx = rsi;
    rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void*(*)(std::uint64_t, std::uint64_t)>(rax)(rcx, rdx));
    r13 = rax;
    if (rax == 0) goto L_0xe87aa55;
    goto L_0xe87a9d1;

    // 0xe87a9d1..0xe87a9e2: basic block 56
    // 0xe87a9d1  mov rax,r13
    // 0xe87a9d4  add r13,0x27
    // 0xe87a9d8  and r13,0xFFFFFFFFFFFFFFE0
    // 0xe87a9dc  mov [r13-8],rax
    // 0xe87a9e0  jmp short 0xE87AA0E
    // -> if jmp goto L_0xe87aa0e
    L_0xe87a9d1:;
    rax = r13;
    r13 += 0x27;
    r13 &= 0xFFFFFFFFFFFFFFE0ULL;
    wrq(r13 - 8, rax);
    goto L_0xe87aa0e;

    // 0xe87a9e2..0xe87aa02: basic block 57
    // 0xe87a9e2  mov rcx,[0x1233E1A8]
    // 0xe87a9e9  mov rax,[rcx]
    // 0xe87a9ec  mov rax,[rax+8]
    // 0xe87a9f0  mov rdx,rsi
    // 0xe87a9f3  call qword ptr [0xF99FFA0]
    // 0xe87a9f9  nop
    // 0xe87a9fa  mov r13,rax
    // 0xe87a9fd  test rax,rax
    // 0xe87aa00  jne short 0xE87AA0E
    // -> if ret@e87a9f3 != 0 goto L_0xe87aa0e
    // -> if ret@e87a9f3 == 0 goto L_0xe87aa02
    L_0xe87a9e2:;
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = rdq(rcx);
    rax = rdq(rax + 8);
    rdx = rsi;
    rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void*(*)(std::uint64_t, std::uint64_t)>(rax)(rcx, rdx));
    r13 = rax;
    if (rax != 0) goto L_0xe87aa0e;
    goto L_0xe87aa02;

    // 0xe87aa02..0xe87aa0b: basic block 58
    // 0xe87aa02  mov rcx,rsi
    // 0xe87aa05  call 0x9BC830
    // 0xe87aa0a  nop
    // -> if fallthrough goto L_0xe87aa0b
    L_0xe87aa02:;
    rcx = rsi;
    sub_9bc830(rcx);
    goto L_0xe87aa0b;

    // 0xe87aa0b..0xe87aa0e: basic block 59
    // 0xe87aa0b  xor r13d,r13d
    // -> if fallthrough goto L_0xe87aa0e
    L_0xe87aa0b:;
    r13 = 0;
    goto L_0xe87aa0e;

    // 0xe87aa0e..0xe87aa2a: basic block 60
    // 0xe87aa0e  mov [r13+r14],r15
    // 0xe87aa13  mov rcx,r13
    // 0xe87aa16  mov rdx,r12
    // 0xe87aa19  mov r8,r14
    // 0xe87aa1c  call 0xEEC6DE0
    // 0xe87aa21  test r12,r12
    // 0xe87aa24  je 0xE87A8B2
    // -> if ? == 0 goto L_0xe87a8b2
    // -> if ? != 0 goto L_0xe87aa2a
    L_0xe87aa0e:;
    wrq(r13 + r14, r15);
    rcx = r13;
    rdx = r12;
    r8 = r14;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    if (r12 == 0) goto L_0xe87a8b2;
    goto L_0xe87aa2a;

    // 0xe87aa2a..0xe87aa37: basic block 61
    // 0xe87aa2a  cmp r14,0x1000
    // 0xe87aa31  jb 0xE87A8A7
    // -> if ? <u 0x1000 goto L_0xe87a8a7
    // -> if ? >=u 0x1000 goto L_0xe87aa37
    L_0xe87aa2a:;
    if (r14 < 0x1000ULL) goto L_0xe87a8a7;
    goto L_0xe87aa37;

    // 0xe87aa37..0xe87aa49: basic block 62
    // 0xe87aa37  mov rax,[r12-8]
    // 0xe87aa3c  add r12,0xFFFFFFFFFFFFFFF8
    // 0xe87aa40  sub r12,rax
    // 0xe87aa43  cmp r12,0x20
    // 0xe87aa47  jae short 0xE87AA8E
    // -> if ? >=u 0x20 goto L_0xe87aa8e
    // -> if ? <u 0x20 goto L_0xe87aa49
    L_0xe87aa37:;
    rax = rdq(r12 - 8);
    r12 += 0xFFFFFFFFFFFFFFF8ULL;
    r12 -= rax;
    if (r12 >= 0x20ULL) goto L_0xe87aa8e;
    goto L_0xe87aa49;

    // 0xe87aa49..0xe87aa55: basic block 63
    // 0xe87aa49  add r14,0x27
    // 0xe87aa4d  mov r12,rax
    // 0xe87aa50  jmp 0xE87A8A7
    // -> if jmp goto L_0xe87a8a7
    L_0xe87aa49:;
    r14 += 0x27;
    r12 = rax;
    goto L_0xe87a8a7;

    // 0xe87aa55..0xe87aa63: basic block 64
    // 0xe87aa55  mov rcx,rsi
    // 0xe87aa58  call 0x9BC830
    // 0xe87aa5d  nop
    // 0xe87aa5e  jmp 0xE87A9D1
    // -> if jmp goto L_0xe87a9d1
    L_0xe87aa55:;
    rcx = rsi;
    sub_9bc830(rcx);
    goto L_0xe87a9d1;

    // 0xe87aa63..0xe87aa69: basic block 65
    // 0xe87aa63  call 0x78ED0
    // 0xe87aa68  nop
    // -> if fallthrough goto L_0xe87aa69
    L_0xe87aa63:;
    sub_78ed0();
    goto L_0xe87aa69;

    // 0xe87aa69..0xe87aa77: basic block 66
    // 0xe87aa69  mov rcx,rsi
    // 0xe87aa6c  call 0x9BC830
    // 0xe87aa71  nop
    // 0xe87aa72  jmp 0xE87A561
    // -> if jmp goto L_0xe87a561
    L_0xe87aa69:;
    rcx = rsi;
    sub_9bc830(rcx);
    goto L_0xe87a561;

    // 0xe87aa77..0xe87aa88: basic block 67
    // 0xe87aa77  mov rcx,rsi
    // 0xe87aa7a  call 0x9BC830
    // 0xe87aa7f  nop
    // 0xe87aa80  xor r14d,r14d
    // 0xe87aa83  jmp 0xE87A5A8
    // -> if jmp goto L_0xe87a5a8
    L_0xe87aa77:;
    rcx = rsi;
    sub_9bc830(rcx);
    r14 = 0;
    goto L_0xe87a5a8;

    // 0xe87aa88..0xe87aa8e: basic block 68
    // 0xe87aa88  call 0x75740
    // 0xe87aa8d  nop
    // -> if fallthrough goto L_0xe87aa8e
    L_0xe87aa88:;
    sub_75740();
    goto L_0xe87aa8e;

    // 0xe87aa8e..0xe87aaa8: basic block 69
    // 0xe87aa8e  mov qword ptr [rsp+0x20],0
    // 0xe87aa97  xor ecx,ecx
    // 0xe87aa99  xor edx,edx
    // 0xe87aa9b  xor r8d,r8d
    // 0xe87aa9e  xor r9d,r9d
    // 0xe87aaa1  call qword ptr [0xF9A8C78]
    // 0xe87aaa7  nop
    // -> if fallthrough goto L_0xe87aaa8
    L_0xe87aa8e:;
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    native::gameData<void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0xF9A8C78)(0, 0, 0, 0, 0);
    goto L_0xe87aaa8;

    // 0xe87aaa8..0xe87aaae: basic block 70
    // 0xe87aaa8  call 0x75740
    // 0xe87aaad  nop
    // -> if fallthrough goto L_0xe87aaae
    L_0xe87aaa8:;
    sub_75740();
    goto L_0xe87aaae;

    // 0xe87aaae..0xe87aab5: basic block 71
    // 0xe87aaae  call 0x75B60
    // 0xe87aab3  nop
    // 0xe87aab4  int3
    // -> (fall-through / ret / end)
    L_0xe87aaae:;
    sub_75b60();

}

} // namespace native::helpers
