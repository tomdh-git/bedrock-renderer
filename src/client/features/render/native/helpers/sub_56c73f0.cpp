// LIFT 0x56c73f0 size 0x74c 1.26.62.01 sub_56c73f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c73f0.h"
#include "client/features/render/native/helpers/sub_568ad40.h"
#include "client/features/render/native/helpers/sub_56c7eb0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" void sub_76a8a0(void* dest, void* src);
extern "C" void sub_78ed0();
extern "C" void sub_9bc830(std::size_t size);

namespace native::helpers {

namespace {
inline std::uint64_t ldq(const void* p) { std::uint64_t v; std::memcpy(&v, p, 8); return v; }
inline void stq(void* p, std::uint64_t v) { std::memcpy(p, &v, 8); }
inline std::uint32_t ldw(const void* p) { std::uint32_t v; std::memcpy(&v, p, 4); return v; }
inline void stw(void* p, std::uint32_t v) { std::memcpy(p, &v, 4); }
inline std::uint8_t ldb(const void* p) { return *static_cast<const std::uint8_t*>(p); }
inline void stb(void* p, std::uint8_t v) { *static_cast<std::uint8_t*>(p) = v; }
using AllocFn = void* (*)(void*, std::uint32_t);
using DtorFn = void (*)(void*, std::uint8_t);
using FailFn = void (*)(void*, void*, void*, void*, void*);
} // namespace

LIFT_FN(sub_56c73f0, "sub_56c73f0", 0x56c73f0, sub_56c73f0, nullptr);

// Verbatim call instructions from the disassembly of [0x56c73f0, 0x56c7b3c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c754f  call 0x568AD40
0x56c762f  call qword ptr [0xF99FFA0]
0x56c771a  call 0x76A8A0
0x56c7982  call 0x56C7EB0
0x56c79c8  call 0xE935700
0x56c7a07  call qword ptr [0xF99FFA0]
0x56c7a52  call 0xE935700
0x56c7aab  call 0xE935700
0x56c7b0c  call 0x78ED0
0x56c7b17  call 0x9BC830
0x56c7b35  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56c73f0, 0x56c7b3c) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

bool sub_56c73f0(void* context, void* arg2, sub_56c73f0_r8* desc, sub_56c73f0_r9* params,
                 void* arg5, sub_56c73f0_rbx* name, sub_56c73f0_rax* arg7, sub_56c73f0_rax* arg8) {
    // 0x56c73f0..0x56c7530: basic block 0
    // 0x56c73f0  push rbp
    // 0x56c73f1  push rsi
    // 0x56c73f2  push rdi
    // 0x56c73f3  push rbx
    // 0x56c73f4  sub rsp,0x498
    // 0x56c73fb  lea rbp,[rsp+0x80]
    // 0x56c7403  movaps [rbp+0x400],xmm15
    // 0x56c740b  movaps [rbp+0x3F0],xmm14
    // 0x56c7413  movaps [rbp+0x3E0],xmm13
    // 0x56c741b  movaps [rbp+0x3D0],xmm12
    // 0x56c7423  movaps [rbp+0x3C0],xmm11
    // 0x56c742b  movaps [rbp+0x3B0],xmm10
    // 0x56c7433  movaps [rbp+0x3A0],xmm9
    // 0x56c743b  movaps [rbp+0x390],xmm8
    // 0x56c7443  movaps [rbp+0x380],xmm7
    // 0x56c744a  movaps [rbp+0x370],xmm6
    // 0x56c7451  mov qword ptr [rbp+0x368],0xFFFFFFFFFFFFFFFE
    // 0x56c745c  mov rdi,r8
    // 0x56c745f  mov rsi,rcx
    // 0x56c7462  movups xmm6,[r9]
    // 0x56c7466  movups xmm7,[r9+0x10]
    // 0x56c746b  movups xmm8,[r9+0x20]
    // 0x56c7470  movups xmm9,[r9+0x30]
    // 0x56c7475  movups xmm10,[r9+0x40]
    // 0x56c747a  movups xmm11,[r9+0x50]
    // 0x56c747f  movups xmm12,[r9+0x60]
    // 0x56c7484  movups xmm13,[r9+0x70]
    // 0x56c7489  mov eax,[r9+0x90]
    // 0x56c7490  mov [rbp+0x310],eax
    // 0x56c7496  movups xmm0,[r9+0x80]
    // 0x56c749e  movaps [rbp+0x300],xmm0
    // 0x56c74a5  movups xmm14,[r9+0x94]
    // 0x56c74ad  movups xmm15,[r9+0xA4]
    // 0x56c74b5  movups xmm0,[r9+0xB4]
    // 0x56c74bd  movaps [rbp+0x110],xmm0
    // 0x56c74c4  movups xmm0,[r9+0xC4]
    // 0x56c74cc  movaps [rbp+0x120],xmm0
    // 0x56c74d3  movups xmm0,[r9+0xD4]
    // 0x56c74db  movaps [rbp+0x130],xmm0
    // 0x56c74e2  movups xmm0,[r9+0xE4]
    // 0x56c74ea  movaps [rbp+0x140],xmm0
    // 0x56c74f1  movups xmm0,[r9+0xF4]
    // 0x56c74f9  movaps [rbp+0x150],xmm0
    // 0x56c7500  movups xmm0,[r9+0x104]
    // 0x56c7508  movaps [rbp+0x160],xmm0
    // 0x56c750f  movups xmm0,[r9+0x114]
    // 0x56c7517  movaps [rbp-0x50],xmm0
    // 0x56c751b  mov rbx,[rbp+0x468]
    // 0x56c7522  mov rax,[rbx+0x10]
    // 0x56c7526  cmp qword ptr [rbx+0x18],0x10
    // 0x56c752b  mov rcx,rbx
    // 0x56c752e  jb short 0x56C7533
    // -> if ? <u 0x10 goto L_0x56c7533
    // -> if ? >=u 0x10 goto L_0x56c7530
    alignas(16) std::uint8_t frame[0x4E0];
    std::uint8_t* const rbp = frame + 0x60;
    std::uint8_t* const prm = reinterpret_cast<std::uint8_t*>(params);
    std::uint8_t* const dsc = reinterpret_cast<std::uint8_t*>(desc);
    void* obj = nullptr;
    void* rcxv = nullptr;
    std::uint64_t nameSize = 0;
    std::uint64_t nameCap = 0;
    std::uint64_t rdx_v = 0;
    std::uint8_t a4lo[0x80];
    std::uint8_t v94[16];
    std::uint8_t vA4[16];
    std::memcpy(a4lo, prm, 0x80);
    stw(rbp + 0x310, ldw(prm + 0x90));
    std::memcpy(rbp + 0x300, prm + 0x80, 16);
    std::memcpy(v94, prm + 0x94, 16);
    std::memcpy(vA4, prm + 0xA4, 16);
    std::memcpy(rbp + 0x110, prm + 0xB4, 16);
    std::memcpy(rbp + 0x120, prm + 0xC4, 16);
    std::memcpy(rbp + 0x130, prm + 0xD4, 16);
    std::memcpy(rbp + 0x140, prm + 0xE4, 16);
    std::memcpy(rbp + 0x150, prm + 0xF4, 16);
    std::memcpy(rbp + 0x160, prm + 0x104, 16);
    std::memcpy(rbp - 0x50, prm + 0x114, 16);
    stq(rbp + 0x368, 0xFFFFFFFFFFFFFFFEULL);
    void* const rbx = name;
    nameSize = ldq(static_cast<std::uint8_t*>(rbx) + 0x10);
    nameCap = ldq(static_cast<std::uint8_t*>(rbx) + 0x18);
    rcxv = rbx;

    // 0x56c7530..0x56c7533: basic block 1
    // 0x56c7530  mov rcx,[rbx]
    // -> if fallthrough goto L_0x56c7533
    if (nameCap >= 0x10) {
        rcxv = *reinterpret_cast<void**>(rbx);
    }

    // 0x56c7533..0x56c7601: basic block 2
    // 0x56c7533  mov [rbp+0x2C0],rcx
    // 0x56c753a  mov [rbp+0x2C8],rax
    // 0x56c7541  lea rcx,[rbp+0x348]
    // 0x56c7548  lea rdx,[rbp+0x2C0]
    // 0x56c754f  call 0x568AD40
    // 0x56c7554  movups xmm0,[rbp+0x348]
    // 0x56c755b  movups xmm1,[rbp+0x358]
    // 0x56c7562  movaps [rbp+0x200],xmm1
    // 0x56c7569  movaps [rbp+0x1F0],xmm0
    // 0x56c7570  mov qword ptr [rbp+0x358],0
    // 0x56c757b  mov qword ptr [rbp+0x360],0xF
    // 0x56c7586  mov byte ptr [rbp+0x348],0
    // 0x56c758d  movups xmm0,[rdi]
    // 0x56c7590  movups xmm1,[rdi+0x10]
    // 0x56c7594  movups xmm2,[rdi+0x19]
    // 0x56c7598  movaps [rbp+0x210],xmm0
    // 0x56c759f  movaps [rbp+0x220],xmm1
    // 0x56c75a6  movups [rbp+0x229],xmm2
    // 0x56c75ad  mov eax,[rdi+0x2A]
    // 0x56c75b0  mov [rbp+0x23A],eax
    // 0x56c75b6  movzx eax,byte ptr [rdi+0x2E]
    // 0x56c75ba  mov [rbp+0x23E],al
    // 0x56c75c0  movups xmm0,[rdi+0x30]
    // 0x56c75c4  movups xmm1,[rdi+0x40]
    // 0x56c75c8  movups xmm2,[rdi+0x49]
    // 0x56c75cc  movaps [rbp+0x240],xmm0
    // 0x56c75d3  movaps [rbp+0x250],xmm1
    // 0x56c75da  movups [rbp+0x259],xmm2
    // 0x56c75e1  mov eax,[rdi+0x5A]
    // 0x56c75e4  mov [rbp+0x26A],eax
    // 0x56c75ea  movzx eax,byte ptr [rdi+0x5E]
    // 0x56c75ee  mov [rbp+0x26E],al
    // 0x56c75f4  mov byte ptr [rbp+0x274],0
    // 0x56c75fb  cmp byte ptr [rdi+0x64],1
    // 0x56c75ff  jne short 0x56C7611
    // -> if *u8(a2+0x64) != 0x1 goto L_0x56c7611
    // -> if *u8(a2+0x64) == 0x1 goto L_0x56c7601
    stq(rbp + 0x2C0, reinterpret_cast<std::uint64_t>(rcxv));
    stq(rbp + 0x2C8, nameSize);
    sub_568ad40(reinterpret_cast<StringObj*>(rbp + 0x348),
                reinterpret_cast<const SrcStringObj*>(rbp + 0x2C0));
    std::memcpy(rbp + 0x1F0, rbp + 0x348, 16);
    std::memcpy(rbp + 0x200, rbp + 0x358, 16);
    stq(rbp + 0x358, 0);
    stq(rbp + 0x360, 0xF);
    stb(rbp + 0x348, 0);
    std::memcpy(rbp + 0x210, dsc, 16);
    std::memcpy(rbp + 0x220, dsc + 0x10, 16);
    std::memcpy(rbp + 0x229, dsc + 0x19, 16);
    stw(rbp + 0x23A, ldw(dsc + 0x2A));
    stb(rbp + 0x23E, ldb(dsc + 0x2E));
    std::memcpy(rbp + 0x240, dsc + 0x30, 16);
    std::memcpy(rbp + 0x250, dsc + 0x40, 16);
    std::memcpy(rbp + 0x259, dsc + 0x49, 16);
    stw(rbp + 0x26A, ldw(dsc + 0x5A));
    stb(rbp + 0x26E, ldb(dsc + 0x5E));
    stb(rbp + 0x274, 0);

    // 0x56c7601..0x56c7611: basic block 3
    // 0x56c7601  mov eax,[rdi+0x60]
    // 0x56c7604  mov [rbp+0x270],eax
    // 0x56c760a  mov byte ptr [rbp+0x274],1
    // -> if fallthrough goto L_0x56c7611
    if (ldb(dsc + 0x64) == 1) {
        stw(rbp + 0x270, ldw(dsc + 0x60));
        stb(rbp + 0x274, 1);
    }

    // 0x56c7611..0x56c7642: basic block 4
    // 0x56c7611  mov qword ptr [rbp+0x2B0],0
    // 0x56c761c  mov rcx,[0x1233E1A8]
    // 0x56c7623  mov rax,[rcx]
    // 0x56c7626  mov rax,[rax+8]
    // 0x56c762a  mov edx,0x130
    // 0x56c762f  call qword ptr [0xF99FFA0]
    // 0x56c7635  nop
    // 0x56c7636  mov rdi,rax
    // 0x56c7639  test rax,rax
    // 0x56c763c  je 0x56C7B12
    // -> if ret@56c762f == 0 goto L_0x56c7b12
    // -> if ret@56c762f != 0 goto L_0x56c7642
    stq(rbp + 0x2B0, 0);
    void* const allocOwner = native::gameData<void*>(0x1233E1A8);
    void** const allocVtbl = *reinterpret_cast<void***>(allocOwner);
    obj = reinterpret_cast<AllocFn>(allocVtbl[1])(allocOwner, 0x130);
    if (obj == nullptr) {
        goto L_0x56c7b12;
    }

    // 0x56c7642..0x56c7709: basic block 5
    // 0x56c7642  lea rax,[0xF25C980]
    // 0x56c7649  mov [rdi],rax
    // 0x56c764c  movups [rdi+8],xmm6
    // 0x56c7650  movups [rdi+0x18],xmm7
    // 0x56c7654  movups [rdi+0x28],xmm8
    // 0x56c7659  movups [rdi+0x38],xmm9
    // 0x56c765e  movups [rdi+0x48],xmm10
    // 0x56c7663  movups [rdi+0x58],xmm11
    // 0x56c7668  movups [rdi+0x68],xmm12
    // 0x56c766d  movups [rdi+0x78],xmm13
    // 0x56c7672  movaps xmm0,[rbp+0x300]
    // 0x56c7679  movups [rdi+0x88],xmm0
    // 0x56c7680  mov eax,[rbp+0x310]
    // 0x56c7686  mov [rdi+0x98],eax
    // 0x56c768c  movups [rdi+0x9C],xmm14
    // 0x56c7694  movups [rdi+0xAC],xmm15
    // 0x56c769c  movaps xmm0,[rbp+0x110]
    // 0x56c76a3  movups [rdi+0xBC],xmm0
    // 0x56c76aa  movaps xmm0,[rbp+0x120]
    // 0x56c76b1  movups [rdi+0xCC],xmm0
    // 0x56c76b8  movaps xmm0,[rbp+0x130]
    // 0x56c76bf  movups [rdi+0xDC],xmm0
    // 0x56c76c6  movaps xmm0,[rbp+0x140]
    // 0x56c76cd  movups [rdi+0xEC],xmm0
    // 0x56c76d4  movaps xmm0,[rbp+0x150]
    // 0x56c76db  movups [rdi+0xFC],xmm0
    // 0x56c76e2  movaps xmm0,[rbp+0x160]
    // 0x56c76e9  movups [rdi+0x10C],xmm0
    // 0x56c76f0  movaps xmm0,[rbp-0x50]
    // 0x56c76f4  movups [rdi+0x11C],xmm0
    // 0x56c76fb  cmp qword ptr [rbp+0x2B0],0
    // 0x56c7703  jne 0x56C7B0C
    // -> if ? != 0x0 goto L_0x56c7b0c
    // -> if ? == 0x0 goto L_0x56c7709
    {
    L_0x56c7642:;
    std::uint8_t* const ob = static_cast<std::uint8_t*>(obj);
    *reinterpret_cast<void**>(ob) = reinterpret_cast<void*>(native::imageBase() + 0xF25C980);
    std::memcpy(ob + 8, a4lo, 0x80);
    std::memcpy(ob + 0x88, rbp + 0x300, 16);
    stw(ob + 0x98, ldw(rbp + 0x310));
    std::memcpy(ob + 0x9C, v94, 16);
    std::memcpy(ob + 0xAC, vA4, 16);
    std::memcpy(ob + 0xBC, rbp + 0x110, 16);
    std::memcpy(ob + 0xCC, rbp + 0x120, 16);
    std::memcpy(ob + 0xDC, rbp + 0x130, 16);
    std::memcpy(ob + 0xEC, rbp + 0x140, 16);
    std::memcpy(ob + 0xFC, rbp + 0x150, 16);
    std::memcpy(ob + 0x10C, rbp + 0x160, 16);
    std::memcpy(ob + 0x11C, rbp - 0x50, 16);
    if (ldq(rbp + 0x2B0) != 0) {
        goto L_0x56c7b0c;
    }
    stq(rbp + 0x2B0, reinterpret_cast<std::uint64_t>(obj));
    }

    // 0x56c7709..0x56c78d1: basic block 6
    // 0x56c7709  mov [rbp+0x2B0],rdi
    // 0x56c7710  lea rcx,[rbp+0x2D0]
    // 0x56c7717  mov rdx,rbx
    // 0x56c771a  call 0x76A8A0
    // 0x56c771f  nop
    // 0x56c7720  mov rcx,[rbp+0x478]
    // 0x56c7727  mov rax,[rbp+0x470]
    // 0x56c772e  lea r8,[rbp+0x210]
    // 0x56c7735  mov rdx,[rbp+0x2D0]
    // 0x56c773c  mov r10,[rbp+0x2D8]
    // 0x56c7743  mov r9,[rbp+0x2E0]
    // 0x56c774a  mov byte ptr [rbp+0x2D8],0
    // 0x56c7751  mov qword ptr [rbp+0x340],0
    // 0x56c775c  mov [rbp+0x320],r10
    // 0x56c7763  mov [rbp+0x328],r9
    // 0x56c776a  mov [rbp+0x318],rdx
    // 0x56c7771  mov qword ptr [rbp+0x330],0
    // 0x56c777c  mov qword ptr [rbp+0x338],0xF
    // 0x56c7787  mov byte ptr [rbp+0x320],0
    // 0x56c778e  movups xmm0,[rcx]
    // 0x56c7791  movups xmm1,[rcx+0x10]
    // 0x56c7795  movups [rbp+0x1A0],xmm0
    // 0x56c779c  movups [rbp+0x1B0],xmm1
    // 0x56c77a3  mov r9,[rcx+0x20]
    // 0x56c77a7  mov [rbp+0x1C0],r9
    // 0x56c77ae  movups xmm0,[rax]
    // 0x56c77b1  movups xmm1,[rax+0x10]
    // 0x56c77b5  movups [rbp+0x1C8],xmm0
    // 0x56c77bc  movups [rbp+0x1D8],xmm1
    // 0x56c77c3  mov r9,[rax+0x20]
    // 0x56c77c7  mov [rbp+0x1E8],r9
    // 0x56c77ce  mov qword ptr [rbp+0x198],0
    // 0x56c77d9  lea r9,[rbp+0x178]
    // 0x56c77e0  mov [rbp+0x178],r10b
    // 0x56c77e7  mov r10,[rbp+0x321]
    // 0x56c77ee  mov r11,[rbp+0x328]
    // 0x56c77f5  mov [rbp+0x180],r11
    // 0x56c77fc  mov [rbp+0x179],r10
    // 0x56c7803  movups xmm0,[rbp+0x2E8]
    // 0x56c780a  mov qword ptr [rbp+0x2E8],0
    // 0x56c7815  mov qword ptr [rbp+0x2F0],0xF
    // 0x56c7820  movups [rbp+0x188],xmm0
    // 0x56c7827  mov [rbp+0x170],rdx
    // 0x56c782e  movaps xmm0,[rbp+0x1F0]
    // 0x56c7835  movaps xmm1,[rbp+0x200]
    // 0x56c783c  movaps [rbp-0x30],xmm1
    // 0x56c7840  movaps [rbp-0x40],xmm0
    // 0x56c7844  mov qword ptr [rbp+0x200],0
    // 0x56c784f  mov qword ptr [rbp+0x208],0xF
    // 0x56c785a  mov byte ptr [rbp+0x1F0],0
    // 0x56c7861  movups xmm0,[r8]
    // 0x56c7865  movups xmm1,[r8+0x10]
    // 0x56c786a  movups xmm2,[r8+0x19]
    // 0x56c786f  movups [rbp-7],xmm2
    // 0x56c7873  movaps [rbp-0x10],xmm1
    // 0x56c7877  movaps [rbp-0x20],xmm0
    // 0x56c787b  mov r10d,[rbp+0x23A]
    // 0x56c7882  mov [rbp+0xA],r10d
    // 0x56c7886  movzx r10d,byte ptr [rbp+0x23E]
    // 0x56c788e  mov [rbp+0xE],r10b
    // 0x56c7892  movups xmm0,[r8+0x30]
    // 0x56c7897  movups xmm1,[r8+0x40]
    // 0x56c789c  movups xmm2,[r8+0x49]
    // 0x56c78a1  movups [rbp+0x29],xmm2
    // 0x56c78a5  movaps [rbp+0x20],xmm1
    // 0x56c78a9  movaps [rbp+0x10],xmm0
    // 0x56c78ad  mov r8d,[rbp+0x26A]
    // 0x56c78b4  mov [rbp+0x3A],r8d
    // 0x56c78b8  movzx r8d,byte ptr [rbp+0x26E]
    // 0x56c78c0  mov [rbp+0x3E],r8b
    // 0x56c78c4  mov byte ptr [rbp+0x44],0
    // 0x56c78c8  cmp byte ptr [rbp+0x274],1
    // 0x56c78cf  jne short 0x56C78E0
    // -> if ? != 0x1 goto L_0x56c78e0
    // -> if ? == 0x1 goto L_0x56c78d1
    {
    stq(rbp + 0x2B0, reinterpret_cast<std::uint64_t>(obj));
    sub_76a8a0(rbp + 0x2D0, rbx);
    std::uint64_t const p_rdx = ldq(rbp + 0x2D0);
    std::uint64_t const p_r10 = ldq(rbp + 0x2D8);
    std::uint64_t const p_r9 = ldq(rbp + 0x2E0);
    stb(rbp + 0x2D8, 0);
    stq(rbp + 0x340, 0);
    stq(rbp + 0x320, p_r10);
    stq(rbp + 0x328, p_r9);
    stq(rbp + 0x318, p_rdx);
    stq(rbp + 0x330, 0);
    stq(rbp + 0x338, 0xF);
    stb(rbp + 0x320, 0);
    std::memcpy(rbp + 0x1A0, arg8, 16);
    std::memcpy(rbp + 0x1B0, reinterpret_cast<std::uint8_t*>(arg8) + 0x10, 16);
    stq(rbp + 0x1C0, ldq(reinterpret_cast<std::uint8_t*>(arg8) + 0x20));
    std::memcpy(rbp + 0x1C8, arg7, 16);
    std::memcpy(rbp + 0x1D8, reinterpret_cast<std::uint8_t*>(arg7) + 0x10, 16);
    stq(rbp + 0x1E8, ldq(reinterpret_cast<std::uint8_t*>(arg7) + 0x20));
    stq(rbp + 0x198, 0);
    stb(rbp + 0x178, static_cast<std::uint8_t>(p_r10));
    std::uint64_t const q10 = ldq(rbp + 0x321);
    std::uint64_t const q11 = ldq(rbp + 0x328);
    stq(rbp + 0x180, q11);
    stq(rbp + 0x179, q10);
    std::memcpy(rbp + 0x188, rbp + 0x2E8, 16);
    stq(rbp + 0x2E8, 0);
    stq(rbp + 0x2F0, 0xF);
    stq(rbp + 0x170, p_rdx);
    std::memcpy(rbp - 0x40, rbp + 0x1F0, 16);
    std::memcpy(rbp - 0x30, rbp + 0x200, 16);
    stq(rbp + 0x200, 0);
    stq(rbp + 0x208, 0xF);
    stb(rbp + 0x1F0, 0);
    std::memcpy(rbp - 0x20, rbp + 0x210, 16);
    std::memcpy(rbp - 0x10, rbp + 0x220, 16);
    std::memcpy(rbp - 7, rbp + 0x229, 16);
    stw(rbp + 0xA, ldw(rbp + 0x23A));
    stb(rbp + 0xE, ldb(rbp + 0x23E));
    std::memcpy(rbp + 0x10, rbp + 0x240, 16);
    std::memcpy(rbp + 0x20, rbp + 0x250, 16);
    std::memcpy(rbp + 0x29, rbp + 0x259, 16);
    stw(rbp + 0x3A, ldw(rbp + 0x26A));
    stb(rbp + 0x3E, ldb(rbp + 0x26E));
    stb(rbp + 0x44, 0);
    rdx_v = p_rdx;
    }

    // 0x56c78d1..0x56c78e0: basic block 7
    // 0x56c78d1  mov r8d,[rbp+0x270]
    // 0x56c78d8  mov [rbp+0x40],r8d
    // 0x56c78dc  mov byte ptr [rbp+0x44],1
    // -> if fallthrough goto L_0x56c78e0
    if (ldb(rbp + 0x274) == 1) {
        stw(rbp + 0x40, ldw(rbp + 0x270));
        stb(rbp + 0x44, 1);
    }

    // 0x56c78e0..0x56c7995: basic block 8
    // 0x56c78e0  mov [rbp+0x80],rdi
    // 0x56c78e7  mov qword ptr [rbp+0x2B0],0
    // 0x56c78f2  mov qword ptr [rbp+0xB0],0
    // 0x56c78fd  movups xmm0,[r9]
    // 0x56c7901  movups xmm1,[r9+0x10]
    // 0x56c7906  movaps [rbp+0x90],xmm0
    // 0x56c790d  movaps [rbp+0xA0],xmm1
    // 0x56c7914  mov qword ptr [rbp+0x188],0
    // 0x56c791f  mov qword ptr [rbp+0x190],0xF
    // 0x56c792a  mov byte ptr [rbp+0x178],0
    // 0x56c7931  mov [rbp+0x88],rdx
    // 0x56c7938  movups xmm0,[rcx]
    // 0x56c793b  movups xmm1,[rcx+0x10]
    // 0x56c793f  movups [rbp+0xB8],xmm0
    // 0x56c7946  movups [rbp+0xC8],xmm1
    // 0x56c794d  mov rcx,[rcx+0x20]
    // 0x56c7951  mov [rbp+0xD8],rcx
    // 0x56c7958  movups xmm0,[rax]
    // 0x56c795b  movups xmm1,[rax+0x10]
    // 0x56c795f  movaps [rbp+0xE0],xmm0
    // 0x56c7966  movaps [rbp+0xF0],xmm1
    // 0x56c796d  mov rax,[rax+0x20]
    // 0x56c7971  mov [rbp+0x100],rax
    // 0x56c7978  lea rdx,[rbp-0x40]
    // 0x56c797c  mov rcx,rsi
    // 0x56c797f  xor r8d,r8d
    // 0x56c7982  call 0x56C7EB0
    // 0x56c7987  nop
    // 0x56c7988  mov rax,[rbp+0xA8]
    // 0x56c798f  cmp rax,0x10
    // 0x56c7993  jb short 0x56C79CD
    // -> if ? <u 0x10 goto L_0x56c79cd
    // -> if ? >=u 0x10 goto L_0x56c7995
    {
    stq(rbp + 0x80, reinterpret_cast<std::uint64_t>(obj));
    stq(rbp + 0x2B0, 0);
    stq(rbp + 0xB0, 0);
    std::memcpy(rbp + 0x90, rbp + 0x178, 16);
    std::memcpy(rbp + 0xA0, rbp + 0x188, 16);
    stq(rbp + 0x188, 0);
    stq(rbp + 0x190, 0xF);
    stb(rbp + 0x178, 0);
    stq(rbp + 0x88, rdx_v);
    std::memcpy(rbp + 0xB8, arg8, 16);
    std::memcpy(rbp + 0xC8, reinterpret_cast<std::uint8_t*>(arg8) + 0x10, 16);
    stq(rbp + 0xD8, ldq(reinterpret_cast<std::uint8_t*>(arg8) + 0x20));
    std::memcpy(rbp + 0xE0, arg7, 16);
    std::memcpy(rbp + 0xF0, reinterpret_cast<std::uint8_t*>(arg7) + 0x10, 16);
    stq(rbp + 0x100, ldq(reinterpret_cast<std::uint8_t*>(arg7) + 0x20));
    sub_56c7eb0(context, rbp - 0x40, 0);
    std::uint64_t s_rax = ldq(rbp + 0xA8);
    if (s_rax >= 0x10) {

    // 0x56c7995..0x56c79a9: basic block 9
    // 0x56c7995  mov rcx,[rbp+0x90]
    // 0x56c799c  lea rdx,[rax+1]
    // 0x56c79a0  cmp rdx,0x1000
    // 0x56c79a7  jb short 0x56C79C8
    // -> if ? <u 0x1000 goto L_0x56c79c8
    // -> if ? >=u 0x1000 goto L_0x56c79a9
        void* s_rcx = *reinterpret_cast<void**>(rbp + 0x90);
        std::uint64_t s_rdx = s_rax + 1;
        if (s_rdx >= 0x1000) {

    // 0x56c79a9..0x56c79be: basic block 10
    // 0x56c79a9  mov r8,[rcx-8]
    // 0x56c79ad  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56c79b1  sub rcx,r8
    // 0x56c79b4  cmp rcx,0x20
    // 0x56c79b8  jae 0x56C7B22
    // -> if ? >=u 0x20 goto L_0x56c7b22
    // -> if ? <u 0x20 goto L_0x56c79be
            std::uint64_t const s_r8 = ldq(static_cast<std::uint8_t*>(s_rcx) - 8);
            if (reinterpret_cast<std::uint64_t>(s_rcx) - 8 - s_r8 >= 0x20) {
                goto L_0x56c7b22;
            }

    // 0x56c79be..0x56c79c8: basic block 11
    // 0x56c79be  add rax,0x28
    // 0x56c79c2  mov rdx,rax
    // 0x56c79c5  mov rcx,r8
    // -> if fallthrough goto L_0x56c79c8
            s_rax += 0x28;
            s_rdx = s_rax;
            s_rcx = reinterpret_cast<void*>(s_r8);
        }

    // 0x56c79c8..0x56c79cd: basic block 12
    // 0x56c79c8  call 0xE935700
    // -> if fallthrough goto L_0x56c79cd
        sub_e935700(s_rcx, reinterpret_cast<void*>(s_rdx));
    }
    }

    // 0x56c79cd..0x56c79f6: basic block 13
    // 0x56c79cd  mov qword ptr [rbp+0xA0],0
    // 0x56c79d8  mov qword ptr [rbp+0xA8],0xF
    // 0x56c79e3  mov byte ptr [rbp+0x90],0
    // 0x56c79ea  mov rcx,[rbp+0x80]
    // 0x56c79f1  test rcx,rcx
    // 0x56c79f4  je short 0x56C7A18
    // -> if ? == 0 goto L_0x56c7a18
    // -> if ? != 0 goto L_0x56c79f6
    {
    stq(rbp + 0xA0, 0);
    stq(rbp + 0xA8, 0xF);
    stb(rbp + 0x90, 0);
    void* const dobj = *reinterpret_cast<void**>(rbp + 0x80);
    if (dobj != nullptr) {

    // 0x56c79f6..0x56c7a18: basic block 14
    // 0x56c79f6  lea rax,[rbp+0x48]
    // 0x56c79fa  cmp rcx,rax
    // 0x56c79fd  setne dl
    // 0x56c7a00  mov rax,[rcx]
    // 0x56c7a03  mov rax,[rax+0x20]
    // 0x56c7a07  call qword ptr [0xF99FFA0]
    // 0x56c7a0d  mov qword ptr [rbp+0x80],0
    // -> if fallthrough goto L_0x56c7a18
        void** const dvt = *reinterpret_cast<void***>(dobj);
        reinterpret_cast<DtorFn>(dvt[4])(dobj, static_cast<std::uint8_t>(
            dobj != static_cast<void*>(rbp + 0x48)));
        stq(rbp + 0x80, 0);
    }
    }

    // 0x56c7a18..0x56c7a22: basic block 15
    // 0x56c7a18  mov rax,[rbp-0x28]
    // 0x56c7a1c  cmp rax,0x10
    // 0x56c7a20  jb short 0x56C7A57
    // -> if ? <u 0x10 goto L_0x56c7a57
    // -> if ? >=u 0x10 goto L_0x56c7a22
    {
    std::uint64_t d_rax = ldq(rbp - 0x28);
    if (d_rax >= 0x10) {

    // 0x56c7a22..0x56c7a33: basic block 16
    // 0x56c7a22  mov rcx,[rbp-0x40]
    // 0x56c7a26  lea rdx,[rax+1]
    // 0x56c7a2a  cmp rdx,0x1000
    // 0x56c7a31  jb short 0x56C7A52
    // -> if ? <u 0x1000 goto L_0x56c7a52
    // -> if ? >=u 0x1000 goto L_0x56c7a33
        void* d_rcx = *reinterpret_cast<void**>(rbp - 0x40);
        std::uint64_t d_rdx = d_rax + 1;
        if (d_rdx >= 0x1000) {

    // 0x56c7a33..0x56c7a48: basic block 17
    // 0x56c7a33  mov r8,[rcx-8]
    // 0x56c7a37  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56c7a3b  sub rcx,r8
    // 0x56c7a3e  cmp rcx,0x20
    // 0x56c7a42  jae 0x56C7B22
    // -> if ? >=u 0x20 goto L_0x56c7b22
    // -> if ? <u 0x20 goto L_0x56c7a48
            std::uint64_t const d_r8 = ldq(static_cast<std::uint8_t*>(d_rcx) - 8);
            if (reinterpret_cast<std::uint64_t>(d_rcx) - 8 - d_r8 >= 0x20) {
                goto L_0x56c7b22;
            }

    // 0x56c7a48..0x56c7a52: basic block 18
    // 0x56c7a48  add rax,0x28
    // 0x56c7a4c  mov rdx,rax
    // 0x56c7a4f  mov rcx,r8
    // -> if fallthrough goto L_0x56c7a52
            d_rax += 0x28;
            d_rdx = d_rax;
            d_rcx = reinterpret_cast<void*>(d_r8);
        }

    // 0x56c7a52..0x56c7a57: basic block 19
    // 0x56c7a52  call 0xE935700
    // -> if fallthrough goto L_0x56c7a57
        sub_e935700(d_rcx, reinterpret_cast<void*>(d_rdx));
    }
    }

    // 0x56c7a57..0x56c7a78: basic block 20
    // 0x56c7a57  mov qword ptr [rbp-0x30],0
    // 0x56c7a5f  mov qword ptr [rbp-0x28],0xF
    // 0x56c7a67  mov byte ptr [rbp-0x40],0
    // 0x56c7a6b  mov rax,[rbp+0x360]
    // 0x56c7a72  cmp rax,0x10
    // 0x56c7a76  jb short 0x56C7AB0
    // -> if ? <u 0x10 goto L_0x56c7ab0
    // -> if ? >=u 0x10 goto L_0x56c7a78
    {
    stq(rbp - 0x30, 0);
    stq(rbp - 0x28, 0xF);
    stb(rbp - 0x40, 0);
    std::uint64_t e_rax = ldq(rbp + 0x360);
    if (e_rax >= 0x10) {

    // 0x56c7a78..0x56c7a8c: basic block 21
    // 0x56c7a78  mov rcx,[rbp+0x348]
    // 0x56c7a7f  lea rdx,[rax+1]
    // 0x56c7a83  cmp rdx,0x1000
    // 0x56c7a8a  jb short 0x56C7AAB
    // -> if ? <u 0x1000 goto L_0x56c7aab
    // -> if ? >=u 0x1000 goto L_0x56c7a8c
        void* e_rcx = *reinterpret_cast<void**>(rbp + 0x348);
        std::uint64_t e_rdx = e_rax + 1;
        if (e_rdx >= 0x1000) {

    // 0x56c7a8c..0x56c7aa1: basic block 22
    // 0x56c7a8c  mov r8,[rcx-8]
    // 0x56c7a90  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56c7a94  sub rcx,r8
    // 0x56c7a97  cmp rcx,0x20
    // 0x56c7a9b  jae 0x56C7B22
    // -> if ? >=u 0x20 goto L_0x56c7b22
    // -> if ? <u 0x20 goto L_0x56c7aa1
            std::uint64_t const e_r8 = ldq(static_cast<std::uint8_t*>(e_rcx) - 8);
            if (reinterpret_cast<std::uint64_t>(e_rcx) - 8 - e_r8 >= 0x20) {
                goto L_0x56c7b22;
            }

    // 0x56c7aa1..0x56c7aab: basic block 23
    // 0x56c7aa1  add rax,0x28
    // 0x56c7aa5  mov rdx,rax
    // 0x56c7aa8  mov rcx,r8
    // -> if fallthrough goto L_0x56c7aab
            e_rax += 0x28;
            e_rdx = e_rax;
            e_rcx = reinterpret_cast<void*>(e_r8);
        }

    // 0x56c7aab..0x56c7ab0: basic block 24
    // 0x56c7aab  call 0xE935700
    // -> if fallthrough goto L_0x56c7ab0
        sub_e935700(e_rcx, reinterpret_cast<void*>(e_rdx));
    }
    }

    // 0x56c7ab0..0x56c7b0c: basic block 25
    // 0x56c7ab0  mov al,1
    // 0x56c7ab2  movaps xmm6,[rbp+0x370]
    // 0x56c7ab9  movaps xmm7,[rbp+0x380]
    // 0x56c7ac0  movaps xmm8,[rbp+0x390]
    // 0x56c7ac8  movaps xmm9,[rbp+0x3A0]
    // 0x56c7ad0  movaps xmm10,[rbp+0x3B0]
    // 0x56c7ad8  movaps xmm11,[rbp+0x3C0]
    // 0x56c7ae0  movaps xmm12,[rbp+0x3D0]
    // 0x56c7ae8  movaps xmm13,[rbp+0x3E0]
    // 0x56c7af0  movaps xmm14,[rbp+0x3F0]
    // 0x56c7af8  movaps xmm15,[rbp+0x400]
    // 0x56c7b00  add rsp,0x498
    // 0x56c7b07  pop rbx
    // 0x56c7b08  pop rdi
    // 0x56c7b09  pop rsi
    // 0x56c7b0a  pop rbp
    // 0x56c7b0b  ret
    // -> (fall-through / ret / end)
    return true;

    // 0x56c7b0c..0x56c7b12: basic block 26
    // 0x56c7b0c  call 0x78ED0
    // 0x56c7b11  nop
    // -> if fallthrough goto L_0x56c7b12
    L_0x56c7b0c:;
    sub_78ed0();

    // 0x56c7b12..0x56c7b22: basic block 27
    // 0x56c7b12  mov ecx,0x130
    // 0x56c7b17  call 0x9BC830
    // 0x56c7b1c  nop
    // 0x56c7b1d  jmp 0x56C7642
    // -> if jmp goto L_0x56c7642
    L_0x56c7b12:;
    sub_9bc830(0x130);
    goto L_0x56c7642;

    // 0x56c7b22..0x56c7b3c: basic block 28
    // 0x56c7b22  mov qword ptr [rsp+0x20],0
    // 0x56c7b2b  xor ecx,ecx
    // 0x56c7b2d  xor edx,edx
    // 0x56c7b2f  xor r8d,r8d
    // 0x56c7b32  xor r9d,r9d
    // 0x56c7b35  call qword ptr [0xF9A8C78]
    // 0x56c7b3b  int3
    // -> (fall-through / ret / end)
    L_0x56c7b22:;
    stq(frame, 0);
    native::gameData<FailFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
    return false;

}

} // namespace native::helpers
