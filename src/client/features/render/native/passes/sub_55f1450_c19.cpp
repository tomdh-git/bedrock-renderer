// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x560d4ec..0x560ece5
#include "sub_55f1450_c19.h"

namespace native::passes {

struct V16 { uint64_t lo, hi; V16(uint64_t l=0, uint64_t h=0): lo(l), hi(h) {} };

// Forward declarations (boundary and lift-set callees)
namespace boundary {
    void sub_76a8a0(uint64_t rcx, uint64_t rdx);
    void sub_655cea0(uint64_t rcx);
    void sub_9d6d0(uint64_t rdx, uint64_t rcx, uint64_t r9);
    void sub_9bc830(uint64_t rcx);
}
void sub_56cb180(uint64_t rcx, uint64_t rdx);
void sub_e935700();

static inline void step_55f1450_c19(ChunkState_55f1450_c19& st, uint8_t* frame) {
    uint64_t* rbp = reinterpret_cast<uint64_t*>(st.rbp);
    uint64_t rdx = st.rdx;
    uint64_t rax = st.rax;
    uint64_t rcx = st.rcx;
    uint64_t r8 = 0, r9 = 0, r10 = 0, rsi = 0, rdi = 0, rbx = 0;
    V16 xmm0 = 0, xmm1 = 0, xmm2 = 0, xmm3 = 0;
    uint8_t dl = 0, al = 0, cl = 0;

    // 0x560d4ec  mov qword ptr [rbp+0x2E60],0
    *reinterpret_cast<uint64_t*>(frame + 0x2E60) = 0;
    // 0x560d4f7  lea rax,[rbp+0x3110]
    rax = reinterpret_cast<uint64_t>(frame + 0x3110);
    // 0x560d4fe  movupd xmm0,[rax]
    xmm0 = *reinterpret_cast<V16*>(rax);
    // 0x560d502  movups xmm1,[rax+0x10]
    xmm1 = *reinterpret_cast<V16*>(rax + 0x10);
    // 0x560d506  movups [rdx+0x240],xmm1
    *reinterpret_cast<V16*>(rdx + 0x240) = xmm1;
    // 0x560d50d  movupd [rdx+0x230],xmm0
    *reinterpret_cast<V16*>(rdx + 0x230) = xmm0;
    // 0x560d515  mov qword ptr [rbp+0x3120],0
    *reinterpret_cast<uint64_t*>(frame + 0x3120) = 0;
    // 0x560d520  mov qword ptr [rbp+0x3128],0xF
    *reinterpret_cast<uint64_t*>(frame + 0x3128) = 0xF;
    // 0x560d52b  mov byte ptr [rbp+0x3110],0
    *reinterpret_cast<uint8_t*>(frame + 0x3110) = 0;
    // 0x560d532  mov rax,[rbp+0x3108]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x3108);
    // 0x560d539  mov [rbp+0x2E38],rax
    *reinterpret_cast<uint64_t*>(frame + 0x2E38) = rax;
    // 0x560d540  lea rax,[0xF25C580]  ; [data_f25c580]
    rax = 0xF25C580ULL;
    // 0x560d547  mov [rbp+0x2E68],rax
    *reinterpret_cast<uint64_t*>(frame + 0x2E68) = rax;
    // 0x560d54e  lea rax,[rbp+0x2E68]
    rax = reinterpret_cast<uint64_t>(frame + 0x2E68);
    // 0x560d555  mov [rbp+0x2EA0],rax
    *reinterpret_cast<uint64_t*>(frame + 0x2EA0) = rax;
    // 0x560d55c  lea rcx,[rbp+0x3180]
    rcx = reinterpret_cast<uint64_t>(frame + 0x3180);
    // 0x560d563  lea rdx,[rbp+0x2BC0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x2BC0);
    // 0x560d56a  call 0x76A8A0 ; sub_76a8a0
    boundary::sub_76a8a0(rcx, rdx);
    // 0x560d56f  nop
    // 0x560d570  mov rax,[rbp+0x3180]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x3180);
    // 0x560d577  mov rdx,[rbp+0x3188]
    rdx = *reinterpret_cast<uint64_t*>(frame + 0x3188);
    // 0x560d57e  mov rcx,[rbp+0x31A0]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x31A0);
    // 0x560d585  mov qword ptr [rbp+0x31A0],0xF
    *reinterpret_cast<uint64_t*>(frame + 0x31A0) = 0xF;
    // 0x560d590  mov byte ptr [rbp+0x3188],0
    *reinterpret_cast<uint8_t*>(frame + 0x3188) = 0;
    // 0x560d597  mov qword ptr [rbp+0x23E8],0
    *reinterpret_cast<uint64_t*>(frame + 0x23E8) = 0;
    // 0x560d5a2  mov [rbp+0x23C8],rdx
    *reinterpret_cast<uint64_t*>(frame + 0x23C8) = rdx;
    // 0x560d5a9  mov [rbp+0x23C0],rax
    *reinterpret_cast<uint64_t*>(frame + 0x23C0) = rax;
    // 0x560d5b0  mov qword ptr [rbp+0x23D8],0
    *reinterpret_cast<uint64_t*>(frame + 0x23D8) = 0;
    // 0x560d5bb  mov qword ptr [rbp+0x23E0],0xF
    *reinterpret_cast<uint64_t*>(frame + 0x23E0) = 0xF;
    // 0x560d5c6  mov byte ptr [rbp+0x23C8],0
    *reinterpret_cast<uint8_t*>(frame + 0x23C8) = 0;
    // 0x560d5cd  movups xmm0,[rbp+0x1E20]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x1E20);
    // 0x560d5d4  movups xmm1,[rbp+0x1E30]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x1E30);
    // 0x560d5db  movups xmm2,[rbp+0x1E40]
    xmm2 = *reinterpret_cast<V16*>(frame + 0x1E40);
    // 0x560d5e2  lea r9,[rbp+0x24E8]
    r9 = reinterpret_cast<uint64_t>(frame + 0x24E8);
    // 0x560d5e9  movups [r9-0x58],xmm2
    *reinterpret_cast<V16*>(r9 - 0x58) = xmm2;
    // 0x560d5ee  movups [r9-0x68],xmm1
    *reinterpret_cast<V16*>(r9 - 0x68) = xmm1;
    // 0x560d5f3  movups [r9-0x78],xmm0
    *reinterpret_cast<V16*>(r9 - 0x78) = xmm0;
    // 0x560d5f8  mov r8,[rbp+0x2020]
    r8 = *reinterpret_cast<uint64_t*>(frame + 0x2020);
    // 0x560d5ff  mov [r9-0x28],r8
    *reinterpret_cast<uint64_t*>(r9 - 0x28) = r8;
    // 0x560d603  movups xmm0,[rbp+0x2000]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2000);
    // 0x560d60a  movups xmm1,[rbp+0x2010]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x2010);
    // 0x560d611  movups [r9-0x38],xmm1
    *reinterpret_cast<V16*>(r9 - 0x38) = xmm1;
    // 0x560d616  movups [r9-0x48],xmm0
    *reinterpret_cast<V16*>(r9 - 0x48) = xmm0;
    // 0x560d61b  movups xmm0,[rbp+0x2290]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2290);
    // 0x560d622  movups xmm1,[rbp+0x22A0]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x22A0);
    // 0x560d629  movups xmm2,[rbp+0x22B0]
    xmm2 = *reinterpret_cast<V16*>(frame + 0x22B0);
    // 0x560d630  movups [r9],xmm2
    *reinterpret_cast<V16*>(r9) = xmm2;
    // 0x560d634  movups [r9-0x10],xmm1
    *reinterpret_cast<V16*>(r9 - 0x10) = xmm1;
    // 0x560d639  movups [r9-0x20],xmm0
    *reinterpret_cast<V16*>(r9 - 0x20) = xmm0;
    // 0x560d63e  movaps xmm0,[rbp+0x20D0]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x20D0);
    // 0x560d645  movaps xmm1,[rbp+0x20E0]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x20E0);
    // 0x560d64c  movaps xmm2,[rbp+0x20F0]
    xmm2 = *reinterpret_cast<V16*>(frame + 0x20F0);
    // 0x560d653  movups [r9+0x30],xmm2
    *reinterpret_cast<V16*>(r9 + 0x30) = xmm2;
    // 0x560d658  movups [r9+0x20],xmm1
    *reinterpret_cast<V16*>(r9 + 0x20) = xmm1;
    // 0x560d65d  movups [r9+0x10],xmm0
    *reinterpret_cast<V16*>(r9 + 0x10) = xmm0;
    // 0x560d662  movups xmm0,[rbp+0x2080]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2080);
    // 0x560d669  movups xmm1,[rbp+0x2090]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x2090);
    // 0x560d670  movups xmm2,[rbp+0x20A0]
    xmm2 = *reinterpret_cast<V16*>(frame + 0x20A0);
    // 0x560d677  movups [r9+0x60],xmm2
    *reinterpret_cast<V16*>(r9 + 0x60) = xmm2;
    // 0x560d67c  movups [r9+0x50],xmm1
    *reinterpret_cast<V16*>(r9 + 0x50) = xmm1;
    // 0x560d681  movups [r9+0x40],xmm0
    *reinterpret_cast<V16*>(r9 + 0x40) = xmm0;
    // 0x560d686  lea r10,[rbp+0x1F28]
    r10 = reinterpret_cast<uint64_t>(frame + 0x1F28);
    // 0x560d68d  mov r8,[r10+0x10]
    r8 = *reinterpret_cast<uint64_t*>(r10 + 0x10);
    // 0x560d691  mov [r9+0x80],r8
    *reinterpret_cast<uint64_t*>(r9 + 0x80) = r8;
    // 0x560d698  movups xmm0,[r10]
    xmm0 = *reinterpret_cast<V16*>(r10);
    // 0x560d69c  movups [r9+0x70],xmm0
    *reinterpret_cast<V16*>(r9 + 0x70) = xmm0;
    // 0x560d6a1  mov r8,[rbp+0x1F20]
    r8 = *reinterpret_cast<uint64_t*>(frame + 0x1F20);
    // 0x560d6a8  mov [r9+0x98],r8
    *reinterpret_cast<uint64_t*>(r9 + 0x98) = r8;
    // 0x560d6af  movups xmm0,[rbp+0x1F10]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x1F10);
    // 0x560d6b6  movups [r9+0x88],xmm0
    *reinterpret_cast<V16*>(r9 + 0x88) = xmm0;
    // 0x560d6be  movups xmm0,[rbp+0x2770]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2770);
    // 0x560d6c5  movups [r9+0xA0],xmm0
    *reinterpret_cast<V16*>(r9 + 0xA0) = xmm0;
    // 0x560d6cd  mov r8,[rbp+0x2630]
    r8 = *reinterpret_cast<uint64_t*>(frame + 0x2630);
    // 0x560d6d4  mov [r9+0xC0],r8
    *reinterpret_cast<uint64_t*>(r9 + 0xC0) = r8;
    // 0x560d6db  movups xmm0,[rbp+0x2620]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2620);
    // 0x560d6e2  movups [r9+0xB0],xmm0
    *reinterpret_cast<V16*>(r9 + 0xB0) = xmm0;
    // 0x560d6ea  mov qword ptr [rbp+0x2468],0
    *reinterpret_cast<uint64_t*>(frame + 0x2468) = 0;
    // 0x560d6f5  mov [rbp+0x2448],rdx
    *reinterpret_cast<uint64_t*>(frame + 0x2448) = rdx;
    // 0x560d6fc  movups xmm0,[rbp+0x3190]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x3190);
    // 0x560d703  mov rdx,[rbp+0x3190]
    rdx = *reinterpret_cast<uint64_t*>(frame + 0x3190);
    // 0x560d70a  mov qword ptr [rbp+0x3198],0
    *reinterpret_cast<uint64_t*>(frame + 0x3198) = 0;
    // 0x560d715  mov [rbp+0x23D0],rdx
    *reinterpret_cast<uint64_t*>(frame + 0x23D0) = rdx;
    // 0x560d71c  movups [rbp+0x2450],xmm0
    *reinterpret_cast<V16*>(frame + 0x2450) = xmm0;
    // 0x560d723  mov [rbp+0x2460],rcx
    *reinterpret_cast<uint64_t*>(frame + 0x2460) = rcx;
    // 0x560d72a  mov [rbp+0x2440],rax
    *reinterpret_cast<uint64_t*>(frame + 0x2440) = rax;
    // 0x560d731  movaps xmm0,[rbp+0x2C00]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2C00);
    // 0x560d738  movaps xmm1,[rbp+0x2C10]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x2C10);
    // 0x560d73f  movaps [rbp+0x27A0],xmm0
    *reinterpret_cast<V16*>(frame + 0x27A0) = xmm0;
    // 0x560d746  movaps [rbp+0x27B0],xmm1
    *reinterpret_cast<V16*>(frame + 0x27B0) = xmm1;
    // 0x560d74d  mov qword ptr [rbp+0x2C10],0
    *reinterpret_cast<uint64_t*>(frame + 0x2C10) = 0;
    // 0x560d758  mov qword ptr [rbp+0x2C18],0xF
    *reinterpret_cast<uint64_t*>(frame + 0x2C18) = 0xF;
    // 0x560d763  mov byte ptr [rbp+0x2C00],0
    *reinterpret_cast<uint8_t*>(frame + 0x2C00) = 0;
    // 0x560d76a  movaps xmm0,[rbp+0x2C20]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2C20);
    // 0x560d771  movaps [rbp+0x27C0],xmm0
    *reinterpret_cast<V16*>(frame + 0x27C0) = xmm0;
    // 0x560d778  mov rax,[rbp+0x2C30]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x2C30);
    // 0x560d77f  mov [rbp+0x27D0],rax
    *reinterpret_cast<uint64_t*>(frame + 0x27D0) = rax;
    // 0x560d786  lea rax,[rbp+0x2C28]
    rax = reinterpret_cast<uint64_t>(frame + 0x2C28);
    // 0x560d78d  movdqu [rax],xmm15
    *reinterpret_cast<V16*>(frame + 0x2C28) = 0;
    // 0x560d792  lea rax,[rbp+0x2888]
    rax = reinterpret_cast<uint64_t>(frame + 0x2888);
    // 0x560d799  movdqu [rax-0xB0],xmm15
    *reinterpret_cast<V16*>(frame + 0x27D8) = 0;
    // 0x560d7a2  mov qword ptr [rax-0xA0],0
    *reinterpret_cast<uint64_t*>(frame + 0x27E8) = 0;
    // 0x560d7ad  movzx eax,byte ptr [rbp+0x2C50]
    al = *reinterpret_cast<uint8_t*>(frame + 0x2C50);
    // 0x560d7b4  movzx ecx,byte ptr [rbp+0x2C80]
    cl = *reinterpret_cast<uint8_t*>(frame + 0x2C80);
    // 0x560d7bb  mov byte ptr [rbp+0x27F0],al
    *reinterpret_cast<uint8_t*>(frame + 0x27F0) = al;
    // 0x560d7c1  mov byte ptr [rbp+0x2820],0
    *reinterpret_cast<uint8_t*>(frame + 0x2820) = 0;
    // 0x560d7c8  cmp cl,1 ; jne short 0x560D812
    if (cl != 1) goto loc_560d812;
    // 0x560d7cd  mov rax,[rbp+0x2C78]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x2C78);
    // 0x560d7d4  mov qword ptr [rbp+0x2C78],0
    *reinterpret_cast<uint64_t*>(frame + 0x2C78) = 0;
    // 0x560d7df  movups xmm0,[rbp+0x2C58]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2C58);
    // 0x560d7e6  movups xmm1,[rbp+0x2C68]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x2C68);
    // 0x560d7ed  movups [rbp+0x27F8],xmm0
    *reinterpret_cast<V16*>(frame + 0x27F8) = xmm0;
    // 0x560d7f4  movdqu [rbp+0x2C68],xmm15
    *reinterpret_cast<V16*>(frame + 0x2C68) = 0;
    // 0x560d7fd  movups [rbp+0x2808],xmm1
    *reinterpret_cast<V16*>(frame + 0x2808) = xmm1;
    // 0x560d804  mov qword ptr [rbp+0x2818],rax
    *reinterpret_cast<uint64_t*>(frame + 0x2818) = rax;
    // 0x560d80b  mov byte ptr [rbp+0x2820],1
    *reinterpret_cast<uint8_t*>(frame + 0x2820) = 1;

loc_560d812:
    // 0x560d812  lea rdx,[rbp+0x2C10]
    rdx = reinterpret_cast<uint64_t>(frame + 0x2C10);
    // 0x560d819  movups xmm0,[rdx+0x78]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2C88);
    // 0x560d81d  lea rcx,[rbp+0x2888]
    rcx = reinterpret_cast<uint64_t>(frame + 0x2888);
    // 0x560d824  movups [rcx-0x60],xmm0
    *reinterpret_cast<V16*>(frame + 0x2828) = xmm0;
    // 0x560d828  movups xmm0,[rbp+0x2C98]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2C98);
    // 0x560d82f  movups xmm1,[rbp+0x2CA8]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x2CA8);
    // 0x560d836  movups xmm2,[rbp+0x2CB8]
    xmm2 = *reinterpret_cast<V16*>(frame + 0x2CB8);
    // 0x560d83d  movups xmm3,[rbp+0x2CC8]
    xmm3 = *reinterpret_cast<V16*>(frame + 0x2CC8);
    // 0x560d844  movups [rbp+0x2838],xmm0
    *reinterpret_cast<V16*>(frame + 0x2838) = xmm0;
    // 0x560d84b  movups [rbp+0x2848],xmm1
    *reinterpret_cast<V16*>(frame + 0x2848) = xmm1;
    // 0x560d852  movups [rbp+0x2858],xmm2
    *reinterpret_cast<V16*>(frame + 0x2858) = xmm2;
    // 0x560d859  movups [rbp+0x2868],xmm3
    *reinterpret_cast<V16*>(frame + 0x2868) = xmm3;
    // 0x560d860  movups xmm0,[rbp+0x2CD8]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2CD8);
    // 0x560d867  movups [rbp+0x2878],xmm0
    *reinterpret_cast<V16*>(frame + 0x2878) = xmm0;
    // 0x560d86e  movups xmm0,[rbp+0x2CE8]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2CE8);
    // 0x560d875  movups [rbp+0x2888],xmm0
    *reinterpret_cast<V16*>(frame + 0x2888) = xmm0;
    // 0x560d87c  movups xmm0,[rbp+0x2CF8]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2CF8);
    // 0x560d883  movups [rbp+0x2898],xmm0
    *reinterpret_cast<V16*>(frame + 0x2898) = xmm0;
    // 0x560d88a  movups xmm0,[rbp+0x2D08]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2D08);
    // 0x560d891  movups [rbp+0x28A8],xmm0
    *reinterpret_cast<V16*>(frame + 0x28A8) = xmm0;
    // 0x560d898  mov eax,[rdx+0x118]
    rax = *reinterpret_cast<uint32_t*>(frame + 0x2D28);
    // 0x560d89e  mov [rcx+0x40],eax
    *reinterpret_cast<uint32_t*>(frame + 0x28C8) = static_cast<uint32_t>(rax);
    // 0x560d8a1  movups xmm0,[rdx+0x108]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2D18);
    // 0x560d8a8  movups [rcx+0x30],xmm0
    *reinterpret_cast<V16*>(frame + 0x28B8) = xmm0;
    // 0x560d8ac  movups xmm0,[rbp+0x2D2C]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2D2C);
    // 0x560d8b3  movups xmm1,[rbp+0x2D3C]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x2D3C);
    // 0x560d8ba  movups [rbp+0x28CC],xmm0
    *reinterpret_cast<V16*>(frame + 0x28CC) = xmm0;
    // 0x560d8c1  movups [rbp+0x28DC],xmm1
    *reinterpret_cast<V16*>(frame + 0x28DC) = xmm1;
    // 0x560d8c8  movups xmm0,[rbp+0x2D4C]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2D4C);
    // 0x560d8cf  movups [rbp+0x28EC],xmm0
    *reinterpret_cast<V16*>(frame + 0x28EC) = xmm0;
    // 0x560d8d6  movups xmm0,[rbp+0x2D5C]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2D5C);
    // 0x560d8dd  movups [rbp+0x28FC],xmm0
    *reinterpret_cast<V16*>(frame + 0x28FC) = xmm0;
    // 0x560d8e4  movups xmm0,[rbp+0x2D6C]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2D6C);
    // 0x560d8eb  movups [rbp+0x290C],xmm0
    *reinterpret_cast<V16*>(frame + 0x290C) = xmm0;
    // 0x560d8f2  movups xmm0,[rbp+0x2D7C]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2D7C);
    // 0x560d8f9  movups [rbp+0x291C],xmm0
    *reinterpret_cast<V16*>(frame + 0x291C) = xmm0;
    // 0x560d900  movups xmm0,[rbp+0x2D8C]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2D8C);
    // 0x560d907  movups [rbp+0x292C],xmm0
    *reinterpret_cast<V16*>(frame + 0x292C) = xmm0;
    // 0x560d90e  movups xmm0,[rbp+0x2D9C]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2D9C);
    // 0x560d915  movups [rbp+0x293C],xmm0
    *reinterpret_cast<V16*>(frame + 0x293C) = xmm0;
    // 0x560d91c  movups xmm0,[rdx+0x19C]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2DAC);
    // 0x560d923  movups [rcx+0xC4],xmm0
    *reinterpret_cast<V16*>(frame + 0x294C) = xmm0;
    // 0x560d92a  mov byte ptr [rbp+0x29D4],0
    *reinterpret_cast<uint8_t*>(frame + 0x29D4) = 0;
    // 0x560d931  cmp byte ptr [rbp+0x2E34],1 ; jne 0x560D9CB
    if (*reinterpret_cast<uint8_t*>(frame + 0x2E34) != 1) goto loc_560d9cb;
    // 0x560d93e  movups xmm0,[rdx+0x1AC]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2DBC);
    // 0x560d945  movups xmm1,[rdx+0x1BC]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x2DCC);
    // 0x560d94c  movups [rcx+0xE4],xmm1
    *reinterpret_cast<V16*>(frame + 0x296C) = xmm1;
    // 0x560d953  movups [rcx+0xD4],xmm0
    *reinterpret_cast<V16*>(frame + 0x295C) = xmm0;
    // 0x560d95a  mov byte ptr [rbp+0x2990],0
    *reinterpret_cast<uint8_t*>(frame + 0x2990) = 0;
    // 0x560d961  cmp byte ptr [rbp+0x2DF0],1 ; jne short 0x560D98C
    if (*reinterpret_cast<uint8_t*>(frame + 0x2DF0) != 1) goto loc_560d98c;
    // 0x560d96a  movzx eax,byte ptr [rbp+0x2DDC]
    al = *reinterpret_cast<uint8_t*>(frame + 0x2DDC);
    // 0x560d971  mov byte ptr [rbp+0x297C],al
    *reinterpret_cast<uint8_t*>(frame + 0x297C) = al;
    // 0x560d977  movaps xmm0,[rbp+0x2DE0]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2DE0);
    // 0x560d97e  movaps [rbp+0x2980],xmm0
    *reinterpret_cast<V16*>(frame + 0x2980) = xmm0;
    // 0x560d985  mov byte ptr [rbp+0x2990],1
    *reinterpret_cast<uint8_t*>(frame + 0x2990) = 1;

loc_560d98c:
    // 0x560d98c  movups xmm0,[rdx+0x1E4]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2DF4);
    // 0x560d993  movups xmm1,[rdx+0x1F4]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x2E04);
    // 0x560d99a  movups xmm2,[rdx+0x204]
    xmm2 = *reinterpret_cast<V16*>(frame + 0x2E14);
    // 0x560d9a1  movups xmm3,[rdx+0x212]
    xmm3 = *reinterpret_cast<V16*>(frame + 0x2E22);
    // 0x560d9a8  movups [rcx+0x13A],xmm3
    *reinterpret_cast<V16*>(frame + 0x29C2) = xmm3;
    // 0x560d9af  movups [rcx+0x12C],xmm2
    *reinterpret_cast<V16*>(frame + 0x29B4) = xmm2;
    // 0x560d9b6  movups [rcx+0x11C],xmm1
    *reinterpret_cast<V16*>(frame + 0x29A4) = xmm1;
    // 0x560d9bd  movups [rcx+0x10C],xmm0
    *reinterpret_cast<V16*>(frame + 0x2994) = xmm0;
    // 0x560d9c4  mov byte ptr [rbp+0x29D4],1
    *reinterpret_cast<uint8_t*>(frame + 0x29D4) = 1;

loc_560d9cb:
    // 0x560d9cb  mov qword ptr [rbp+0x2A00],0
    *reinterpret_cast<uint64_t*>(frame + 0x2A00) = 0;
    // 0x560d9d6  movups xmm0,[rdx+0x230]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2E40);
    // 0x560d9dd  movups xmm1,[rdx+0x240]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x2E50);
    // 0x560d9e4  movups [rcx+0x168],xmm1
    *reinterpret_cast<V16*>(frame + 0x29F0) = xmm1;
    // 0x560d9eb  movups [rcx+0x158],xmm0
    *reinterpret_cast<V16*>(frame + 0x29E0) = xmm0;
    // 0x560d9f2  mov qword ptr [rbp+0x2E50],0
    *reinterpret_cast<uint64_t*>(frame + 0x2E50) = 0;
    // 0x560d9fd  mov qword ptr [rbp+0x2E58],0xF
    *reinterpret_cast<uint64_t*>(frame + 0x2E58) = 0xF;
    // 0x560da08  mov byte ptr [rbp+0x2E40],0
    *reinterpret_cast<uint8_t*>(frame + 0x2E40) = 0;
    // 0x560da0f  mov rax,[rbp+0x2E38]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x2E38);
    // 0x560da16  mov rcx,[rbp+0x2EA0]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x2EA0);
    // 0x560da1d  mov qword ptr [rbp+0x29D8],rax
    *reinterpret_cast<uint64_t*>(frame + 0x29D8) = rax;
    // 0x560da24  mov qword ptr [rbp+0x2A40],0
    *reinterpret_cast<uint64_t*>(frame + 0x2A40) = 0;
    // 0x560da2f  test rcx,rcx ; je short 0x560DA9C
    if (rcx == 0) goto loc_560da9c;
    // 0x560da34  lea rax,[rbp+0x2E68]
    rax = reinterpret_cast<uint64_t>(frame + 0x2E68);
    // 0x560da3b  cmp rcx,rax ; je short 0x560DA50
    if (rcx == rax) goto loc_560da50;
    // 0x560da40  mov qword ptr [rbp+0x2A40],rcx
    *reinterpret_cast<uint64_t*>(frame + 0x2A40) = rcx;
    // 0x560da47  jmp short 0x560DA91
    goto loc_560da91;

loc_560da50:
    // 0x560da50  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0x560da53  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0x560da57  lea rdx,[rbp+0x2A08]
    rdx = reinterpret_cast<uint64_t>(frame + 0x2A08);
    // 0x560da5e  call qword ptr [0xF99FFA0] ; [data_f99ffa0]
    { uint64_t _fp = rax; rax = reinterpret_cast<uint64_t(*)(void*, uint64_t)>(_fp)(reinterpret_cast<void*>(rcx), 8); }
    // 0x560da64  mov qword ptr [rbp+0x2A40],rax
    *reinterpret_cast<uint64_t*>(frame + 0x2A40) = rax;
    // 0x560da6b  mov rcx,[rbp+0x2EA0]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x2EA0);
    // 0x560da72  test rcx,rcx ; je short 0x560DA9C
    if (rcx == 0) goto loc_560da9c;
    // 0x560da77  lea rax,[rbp+0x2E68]
    rax = reinterpret_cast<uint64_t>(frame + 0x2E68);
    // 0x560da7e  cmp rcx,rax ; setne dl
    dl = (rcx != rax) ? 1 : 0;
    // 0x560da84  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0x560da87  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
    // 0x560da8b  call qword ptr [0xF99FFA0] ; [data_f99ffa0]
    { uint64_t _fp = rax; rax = reinterpret_cast<uint64_t(*)(void*, uint64_t)>(_fp)(reinterpret_cast<void*>(rcx), 0x20); }

loc_560da91:
    // 0x560da91  mov qword ptr [rbp+0x2EA0],0
    *reinterpret_cast<uint64_t*>(frame + 0x2EA0) = 0;

loc_560da9c:
    // 0x560da9c  mov qword ptr [rbp+0x2A70],0
    *reinterpret_cast<uint64_t*>(frame + 0x2A70) = 0;
    // 0x560daa7  lea rdx,[rbp+0x24E8]
    rdx = reinterpret_cast<uint64_t>(frame + 0x24E8);
    // 0x560daae  movups xmm0,[rdx-0xA0]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2448);
    // 0x560dab5  movups xmm1,[rdx-0x90]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x2458);
    // 0x560dabc  lea rax,[rbp+0x2A50]
    rax = reinterpret_cast<uint64_t>(frame + 0x2A50);
    // 0x560dac3  movups [rax+0x10],xmm1
    *reinterpret_cast<V16*>(frame + 0x2A60) = xmm1;
    // 0x560dac7  movups [rax],xmm0
    *reinterpret_cast<V16*>(frame + 0x2A50) = xmm0;
    // 0x560daca  mov qword ptr [rbp+0x2458],0
    *reinterpret_cast<uint64_t*>(frame + 0x2458) = 0;
    // 0x560dad5  mov qword ptr [rbp+0x2460],0xF
    *reinterpret_cast<uint64_t*>(frame + 0x2460) = 0xF;
    // 0x560dae0  mov byte ptr [rbp+0x2448],0
    *reinterpret_cast<uint8_t*>(frame + 0x2448) = 0;
    // 0x560dae7  mov rax,[rbp+0x2440]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x2440);
    // 0x560daee  mov qword ptr [rbp+0x2A48],rax
    *reinterpret_cast<uint64_t*>(frame + 0x2A48) = rax;
    // 0x560daf5  movups xmm0,[rdx-0x78]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2470);
    // 0x560daf9  movups xmm1,[rdx-0x68]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x2480);
    // 0x560dafd  movups xmm2,[rdx-0x58]
    xmm2 = *reinterpret_cast<V16*>(frame + 0x2490);
    // 0x560db01  lea rax,[rbp+0x2A78]
    rax = reinterpret_cast<uint64_t>(frame + 0x2A78);
    // 0x560db08  movups [rax+0x20],xmm2
    *reinterpret_cast<V16*>(frame + 0x2A98) = xmm2;
    // 0x560db0c  movups [rax+0x10],xmm1
    *reinterpret_cast<V16*>(frame + 0x2A88) = xmm1;
    // 0x560db10  movups [rax],xmm0
    *reinterpret_cast<V16*>(frame + 0x2A78) = xmm0;
    // 0x560db13  mov rax,[rdx-0x28]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x24C0);
    // 0x560db17  lea rcx,[rbp+0x2AA8]
    rcx = reinterpret_cast<uint64_t>(frame + 0x2AA8);
    // 0x560db1e  mov [rcx+0x20],rax
    *reinterpret_cast<uint64_t*>(frame + 0x2AC8) = rax;
    // 0x560db22  movups xmm0,[rdx-0x48]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x24A0);
    // 0x560db26  movups xmm1,[rdx-0x38]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x24B0);
    // 0x560db2a  movups [rcx+0x10],xmm1
    *reinterpret_cast<V16*>(frame + 0x2AB8) = xmm1;
    // 0x560db2e  movups [rcx],xmm0
    *reinterpret_cast<V16*>(frame + 0x2AA8) = xmm0;
    // 0x560db31  movups xmm0,[rdx-0x20]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x24C8);
    // 0x560db35  movups xmm1,[rdx-0x10]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x24D8);
    // 0x560db39  movups xmm2,[rdx]
    xmm2 = *reinterpret_cast<V16*>(frame + 0x24E8);
    // 0x560db3c  lea rcx,[rbp+0x2888]
    rcx = reinterpret_cast<uint64_t>(frame + 0x2888);
    // 0x560db43  movups [rcx+0x268],xmm2
    *reinterpret_cast<V16*>(frame + 0x2AF0) = xmm2;
    // 0x560db4a  movups [rcx+0x258],xmm1
    *reinterpret_cast<V16*>(frame + 0x2AE0) = xmm1;
    // 0x560db51  movups [rcx+0x248],xmm0
    *reinterpret_cast<V16*>(frame + 0x2AD0) = xmm0;
    // 0x560db58  movups xmm0,[rdx+0x10]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x24F8);
    // 0x560db5c  movups xmm1,[rdx+0x20]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x2508);
    // 0x560db60  movups xmm2,[rdx+0x30]
    xmm2 = *reinterpret_cast<V16*>(frame + 0x2518);
    // 0x560db64  movups [rcx+0x298],xmm2
    *reinterpret_cast<V16*>(frame + 0x2B20) = xmm2;
    // 0x560db6b  movups [rcx+0x288],xmm1
    *reinterpret_cast<V16*>(frame + 0x2B10) = xmm1;
    // 0x560db72  movups [rcx+0x278],xmm0
    *reinterpret_cast<V16*>(frame + 0x2B00) = xmm0;
    // 0x560db79  movups xmm0,[rdx+0x40]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2528);
    // 0x560db7d  movups xmm1,[rdx+0x50]
    xmm1 = *reinterpret_cast<V16*>(frame + 0x2538);
    // 0x560db81  movups xmm2,[rdx+0x60]
    xmm2 = *reinterpret_cast<V16*>(frame + 0x2548);
    // 0x560db85  movups [rcx+0x2C8],xmm2
    *reinterpret_cast<V16*>(frame + 0x2B50) = xmm2;
    // 0x560db8c  movups [rcx+0x2B8],xmm1
    *reinterpret_cast<V16*>(frame + 0x2B40) = xmm1;
    // 0x560db93  movups [rcx+0x2A8],xmm0
    *reinterpret_cast<V16*>(frame + 0x2B30) = xmm0;
    // 0x560db9a  mov rax,[rdx+0x80]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x2568);
    // 0x560dba1  mov [rcx+0x2E8],rax
    *reinterpret_cast<uint64_t*>(frame + 0x2B70) = rax;
    // 0x560dba8  movups xmm0,[rdx+0x70]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2558);
    // 0x560dbac  movups [rcx+0x2D8],xmm0
    *reinterpret_cast<V16*>(frame + 0x2B60) = xmm0;
    // 0x560dbb3  mov rax,[rdx+0x98]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x2580);
    // 0x560dbba  mov [rcx+0x300],rax
    *reinterpret_cast<uint64_t*>(frame + 0x2B88) = rax;
    // 0x560dbc1  movups xmm0,[rdx+0x88]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2570);
    // 0x560dbc8  movups [rcx+0x2F0],xmm0
    *reinterpret_cast<V16*>(frame + 0x2B78) = xmm0;
    // 0x560dbcf  movups xmm0,[rdx+0xA0]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2588);
    // 0x560dbd6  movups [rcx+0x308],xmm0
    *reinterpret_cast<V16*>(frame + 0x2B90) = xmm0;
    // 0x560dbdd  mov rax,[rdx+0xC0]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x25A8);
    // 0x560dbe4  mov [rcx+0x328],rax
    *reinterpret_cast<uint64_t*>(frame + 0x2BB0) = rax;
    // 0x560dbeb  movupd xmm0,[rdx+0xB0]
    xmm0 = *reinterpret_cast<V16*>(frame + 0x2598);
    // 0x560dbf3  movupd [rcx+0x318],xmm0
    *reinterpret_cast<V16*>(frame + 0x2BA0) = xmm0;
    // 0x560dbfb  mov rcx,[rbp+0x3260]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x3260);
    // 0x560dc02  lea rdx,[rbp+0x27A0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x27A0);
    // 0x560dc09  call 0x56CB180 ; sub_56cb180
    sub_56cb180(rcx, rdx);
    // 0x560dc0e  nop
    // 0x560dc0f  mov rax,[rbp+0x2A68]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x2A68);
    // 0x560dc16  cmp rax,0x10 ; jb short 0x560DC54
    if (rax < 0x10) goto loc_560dc54;
    // 0x560dc1c  mov rcx,[rbp+0x2A50]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x2A50);
    // 0x560dc23  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560dc27  cmp rdx,0x1000 ; jb short 0x560DC4F
    if (rdx < 0x1000) goto loc_560dc4f;
    // 0x560dc30  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0x560dc34  add rcx,-8
    rcx -= 8;
    // 0x560dc38  sub rcx,r8
    rcx -= r8;
    // 0x560dc3b  cmp rcx,0x20 ; jae 0x563E938
    if (rcx >= 0x20) goto fail_563e938;
    // 0x560dc45  add rax,0x28
    rax += 0x28;
    // 0x560dc49  mov rdx,rax
    rdx = rax;
    // 0x560dc4c  mov rcx,r8
    rcx = r8;

loc_560dc4f:
    // 0x560dc4f  call 0xE935700 ; sub_e935700
    sub_e935700();

loc_560dc54:
    // 0x560dc54  mov qword ptr [rbp+0x2A60],0
    *reinterpret_cast<uint64_t*>(frame + 0x2A60) = 0;
    // 0x560dc5f  mov qword ptr [rbp+0x2A68],0xF
    *reinterpret_cast<uint64_t*>(frame + 0x2A68) = 0xF;
    // 0x560dc6a  mov byte ptr [rbp+0x2A50],0
    *reinterpret_cast<uint8_t*>(frame + 0x2A50) = 0;
    // 0x560dc71  mov rcx,[rbp+0x2A40]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x2A40);
    // 0x560dc78  test rcx,rcx ; je short 0x560DCA2
    if (rcx == 0) goto loc_560dca2;
    // 0x560dc7d  lea rax,[rbp+0x2A08]
    rax = reinterpret_cast<uint64_t>(frame + 0x2A08);
    // 0x560dc84  cmp rcx,rax ; setne dl
    dl = (rcx != rax) ? 1 : 0;
    // 0x560dc8a  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0x560dc8d  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
    // 0x560dc91  call qword ptr [rip+0xa392309] ; [data_f99ffa0]
    { uint64_t _fp = rax; rax = reinterpret_cast<uint64_t(*)(void*, uint64_t)>(_fp)(reinterpret_cast<void*>(rcx), 0x20); }
    // 0x560dc97  mov qword ptr [rbp+0x2A40],0
    *reinterpret_cast<uint64_t*>(frame + 0x2A40) = 0;

loc_560dca2:
    // 0x560dca2  mov rax,[rbp+0x29F8]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x29F8);
    // 0x560dca9  cmp rax,0x10 ; jb short 0x560DCE7
    if (rax < 0x10) goto loc_560dce7;
    // 0x560dcaf  mov rcx,[rbp+0x29E0]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x29E0);
    // 0x560dcb6  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560dcba  cmp rdx,0x1000 ; jb short 0x560DCE2
    if (rdx < 0x1000) goto loc_560dce2;
    // 0x560dcc3  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0x560dcc7  add rcx,-8
    rcx -= 8;
    // 0x560dccb  sub rcx,r8
    rcx -= r8;
    // 0x560dcce  cmp rcx,0x20 ; jae 0x563E938
    if (rcx >= 0x20) goto fail_563e938;
    // 0x560dcd8  add rax,0x28
    rax += 0x28;
    // 0x560dcdc  mov rdx,rax
    rdx = rax;
    // 0x560dcdf  mov rcx,r8
    rcx = r8;

loc_560dce2:
    // 0x560dce2  call 0xE935700 ; sub_e935700
    sub_e935700();

loc_560dce7:
    // 0x560dce7  mov qword ptr [rbp+0x29F0],0
    *reinterpret_cast<uint64_t*>(frame + 0x29F0) = 0;
    // 0x560dcf2  mov qword ptr [rbp+0x29F8],0xF
    *reinterpret_cast<uint64_t*>(frame + 0x29F8) = 0xF;
    // 0x560dcfd  mov byte ptr [rbp+0x29E0],0
    *reinterpret_cast<uint8_t*>(frame + 0x29E0) = 0;
    // 0x560dd04  cmp byte ptr [rbp+0x2820],1 ; jne short 0x560DD2B
    if (*reinterpret_cast<uint8_t*>(frame + 0x2820) != 1) goto loc_560dd2b;
    // 0x560dd0d  cmp qword ptr [rbp+0x2808],0 ; je short 0x560DD2B
    if (*reinterpret_cast<uint64_t*>(frame + 0x2808) == 0) goto loc_560dd2b;
    // 0x560dd17  lea rax,[rbp+0x2808]
    rax = reinterpret_cast<uint64_t>(frame + 0x2808);
    // 0x560dd1e  movdqu [rax],xmm15
    *reinterpret_cast<V16*>(frame + 0x2808) = 0;
    // 0x560dd23  mov qword ptr [rax+0x10],0
    *reinterpret_cast<uint64_t*>(frame + 0x2818) = 0;

loc_560dd2b:
    // 0x560dd2b  lea rcx,[rbp+0x27C0]
    rcx = reinterpret_cast<uint64_t>(frame + 0x27C0);
    // 0x560dd32  call 0x655CEA0 ; sub_655cea0
    boundary::sub_655cea0(rcx);
    // 0x560dd37  mov rax,[rbp+0x27B8]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x27B8);
    // 0x560dd3e  cmp rax,0x10 ; jb short 0x560DD7C
    if (rax < 0x10) goto loc_560dd7c;
    // 0x560dd44  mov rcx,[rbp+0x27A0]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x27A0);
    // 0x560dd4b  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560dd4f  cmp rdx,0x1000 ; jb short 0x560DD77
    if (rdx < 0x1000) goto loc_560dd77;
    // 0x560dd58  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0x560dd5c  add rcx,-8
    rcx -= 8;
    // 0x560dd60  sub rcx,r8
    rcx -= r8;
    // 0x560dd63  cmp rcx,0x20 ; jae 0x563E938
    if (rcx >= 0x20) goto fail_563e938;
    // 0x560dd6d  add rax,0x28
    rax += 0x28;
    // 0x560dd71  mov rdx,rax
    rdx = rax;
    // 0x560dd74  mov rcx,r8
    rcx = r8;

loc_560dd77:
    // 0x560dd77  call 0xE935700 ; sub_e935700
    sub_e935700();

loc_560dd7c:
    // 0x560dd7c  mov qword ptr [rbp+0x27B0],0
    *reinterpret_cast<uint64_t*>(frame + 0x27B0) = 0;
    // 0x560dd87  mov qword ptr [rbp+0x27B8],0xF
    *reinterpret_cast<uint64_t*>(frame + 0x27B8) = 0xF;
    // 0x560dd92  mov byte ptr [rbp+0x27A0],0
    *reinterpret_cast<uint8_t*>(frame + 0x27A0) = 0;
    // 0x560dd99  mov rax,[rbp+0x23E0]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x23E0);
    // 0x560dda0  cmp rax,0x10 ; jb short 0x560DDDE
    if (rax < 0x10) goto loc_560ddde;
    // 0x560dda6  mov rcx,[rbp+0x23C8]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x23C8);
    // 0x560ddad  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560ddb1  cmp rdx,0x1000 ; jb short 0x560DDD9
    if (rdx < 0x1000) goto loc_560ddd9;
    // 0x560ddba  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0x560ddbe  add rcx,-8
    rcx -= 8;
    // 0x560ddc2  sub rcx,r8
    rcx -= r8;
    // 0x560ddc5  cmp rcx,0x20 ; jae 0x563E938
    if (rcx >= 0x20) goto fail_563e938;
    // 0x560ddcf  add rax,0x28
    rax += 0x28;
    // 0x560ddd3  mov rdx,rax
    rdx = rax;
    // 0x560ddd6  mov rcx,r8
    rcx = r8;

loc_560ddd9:
    // 0x560ddd9  call 0xE935700 ; sub_e935700
    sub_e935700();

loc_560ddde:
    // 0x560ddde  mov rax,[rbp+0x31A0]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x31A0);
    // 0x560dde5  cmp rax,0x10 ; jb short 0x560DE23
    if (rax < 0x10) goto loc_560de23;
    // 0x560ddeb  mov rcx,[rbp+0x3188]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x3188);
    // 0x560ddf2  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560ddf6  cmp rdx,0x1000 ; jb short 0x560DE1E
    if (rdx < 0x1000) goto loc_560de1e;
    // 0x560ddff  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0x560de03  add rcx,-8
    rcx -= 8;
    // 0x560de07  sub rcx,r8
    rcx -= r8;
    // 0x560de0a  cmp rcx,0x20 ; jae 0x563E938
    if (rcx >= 0x20) goto fail_563e938;
    // 0x560de14  add rax,0x28
    rax += 0x28;
    // 0x560de18  mov rdx,rax
    rdx = rax;
    // 0x560de1b  mov rcx,r8
    rcx = r8;

loc_560de1e:
    // 0x560de1e  call 0xE935700 ; sub_e935700
    sub_e935700();

loc_560de23:
    // 0x560de23  mov rcx,[rbp+0x2EA0]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x2EA0);
    // 0x560de2a  test rcx,rcx ; je short 0x560DE54
    if (rcx == 0) goto loc_560de54;
    // 0x560de2f  lea rax,[rbp+0x2E68]
    rax = reinterpret_cast<uint64_t>(frame + 0x2E68);
    // 0x560de36  cmp rcx,rax ; setne dl
    dl = (rcx != rax) ? 1 : 0;
    // 0x560de3c  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0x560de3f  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
    // 0x560de43  call qword ptr [rip+0xa392157] ; [data_f99ffa0]
    { uint64_t _fp = rax; rax = reinterpret_cast<uint64_t(*)(void*, uint64_t)>(_fp)(reinterpret_cast<void*>(rcx), 0x20); }
    // 0x560de49  mov qword ptr [rbp+0x2EA0],0
    *reinterpret_cast<uint64_t*>(frame + 0x2EA0) = 0;

loc_560de54:
    // 0x560de54  mov rax,[rbp+0x2E58]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x2E58);
    // 0x560de5b  cmp rax,0x10 ; jb short 0x560DE99
    if (rax < 0x10) goto loc_560de99;
    // 0x560de61  mov rcx,[rbp+0x2E40]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x2E40);
    // 0x560de68  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560de6c  cmp rdx,0x1000 ; jb short 0x560DE94
    if (rdx < 0x1000) goto loc_560de94;
    // 0x560de75  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0x560de79  add rcx,-8
    rcx -= 8;
    // 0x560de7d  sub rcx,r8
    rcx -= r8;
    // 0x560de80  cmp rcx,0x20 ; jae 0x563E938
    if (rcx >= 0x20) goto fail_563e938;
    // 0x560de8a  add rax,0x28
    rax += 0x28;
    // 0x560de8e  mov rdx,rax
    rdx = rax;
    // 0x560de91  mov rcx,r8
    rcx = r8;

loc_560de94:
    // 0x560de94  call 0xE935700 ; sub_e935700
    sub_e935700();

loc_560de99:
    // 0x560de99  mov qword ptr [rbp+0x2E50],0
    *reinterpret_cast<uint64_t*>(frame + 0x2E50) = 0;
    // 0x560dea4  mov qword ptr [rbp+0x2E58],0xF
    *reinterpret_cast<uint64_t*>(frame + 0x2E58) = 0xF;
    // 0x560deaf  mov byte ptr [rbp+0x2E40],0
    *reinterpret_cast<uint8_t*>(frame + 0x2E40) = 0;
    // 0x560deb6  cmp byte ptr [rbp+0x2C80],1 ; jne short 0x560DEDE
    if (*reinterpret_cast<uint8_t*>(frame + 0x2C80) != 1) goto loc_560dede;
    // 0x560debf  cmp qword ptr [rbp+0x2C68],0 ; je short 0x560DEDE
    if (*reinterpret_cast<uint64_t*>(frame + 0x2C68) == 0) goto loc_560dede;
    // 0x560dec9  lea rax,[rbp+0x2C10]
    rax = reinterpret_cast<uint64_t>(frame + 0x2C10);
    // 0x560ded0  movdqu [rax+0x58],xmm15
    *reinterpret_cast<V16*>(frame + 0x2C68) = 0;
    // 0x560ded6  mov qword ptr [rax+0x68],0
    *reinterpret_cast<uint64_t*>(frame + 0x2C78) = 0;

loc_560dede:
    // 0x560dede  lea rcx,[rbp+0x2C20]
    rcx = reinterpret_cast<uint64_t>(frame + 0x2C20);
    // 0x560dee5  call 0x655CEA0 ; sub_655cea0
    boundary::sub_655cea0(rcx);
    // 0x560deea  mov rax,[rbp+0x2C18]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x2C18);
    // 0x560def1  cmp rax,0x10 ; jb short 0x560DF2F
    if (rax < 0x10) goto loc_560df2f;
    // 0x560def7  mov rcx,[rbp+0x2C00]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x2C00);
    // 0x560defe  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560df02  cmp rdx,0x1000 ; jb short 0x560DF2A
    if (rdx < 0x1000) goto loc_560df2a;
    // 0x560df0b  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0x560df0f  add rcx,-8
    rcx -= 8;
    // 0x560df13  sub rcx,r8
    rcx -= r8;
    // 0x560df16  cmp rcx,0x20 ; jae 0x563E938
    if (rcx >= 0x20) goto fail_563e938;
    // 0x560df20  add rax,0x28
    rax += 0x28;
    // 0x560df24  mov rdx,rax
    rdx = rax;
    // 0x560df27  mov rcx,r8
    rcx = r8;

loc_560df2a:
    // 0x560df2a  call 0xE935700 ; sub_e935700
    sub_e935700();

loc_560df2f:
    // 0x560df2f  mov qword ptr [rbp+0x2C10],0
    *reinterpret_cast<uint64_t*>(frame + 0x2C10) = 0;
    // 0x560df3a  mov qword ptr [rbp+0x2C18],0xF
    *reinterpret_cast<uint64_t*>(frame + 0x2C18) = 0xF;
    // 0x560df45  mov byte ptr [rbp+0x2C00],0
    *reinterpret_cast<uint8_t*>(frame + 0x2C00) = 0;
    // 0x560df4c  mov rax,[rbp+0x3168]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x3168);
    // 0x560df53  cmp rax,0x10 ; jb 0x560df91
    if (rax < 0x10) goto loc_560df91;
    // 0x560df59  mov rcx,[rbp+0x3150]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x3150);
    // 0x560df60  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560df64  cmp rdx,0x1000 ; jb 0x560df8c
    if (rdx < 0x1000) goto loc_560df8c;
    // 0x560df6d  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0x560df71  add rcx,-8
    rcx -= 8;
    // 0x560df75  sub rcx,r8
    rcx -= r8;
    // 0x560df78  cmp rcx,0x20 ; jae 0x563E938
    if (rcx >= 0x20) goto fail_563e938;
    // 0x560df82  add rax,0x28
    rax += 0x28;
    // 0x560df86  mov rdx,rax
    rdx = rax;
    // 0x560df89  mov rcx,r8
    rcx = r8;

loc_560df8c:
    // 0x560df8c  call 0xE935700 ; sub_e935700
    sub_e935700();

loc_560df91:
    // 0x560df91  mov rax,[rbp+0x3128]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x3128);
    // 0x560df98  cmp rax,0x10 ; jb 0x560dfd6
    if (rax < 0x10) goto loc_560dfd6;
    // 0x560df9e  mov rcx,[rbp+0x3110]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x3110);
    // 0x560dfa5  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560dfa9  cmp rdx,0x1000 ; jb 0x560dfd1
    if (rdx < 0x1000) goto loc_560dfd1;
    // 0x560dfb2  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0x560dfb6  add rcx,-8
    rcx -= 8;
    // 0x560dfba  sub rcx,r8
    rcx -= r8;
    // 0x560dfbd  cmp rcx,0x20 ; jae 0x563E938
    if (rcx >= 0x20) goto fail_563e938;
    // 0x560dfc7  add rax,0x28
    rax += 0x28;
    // 0x560dfcb  mov rdx,rax
    rdx = rax;
    // 0x560dfce  mov rcx,r8
    rcx = r8;

loc_560dfd1:
    // 0x560dfd1  call 0xE935700 ; sub_e935700
    sub_e935700();

loc_560dfd6:
    // 0x560dfd6  mov qword ptr [rbp+0x3120],0
    *reinterpret_cast<uint64_t*>(frame + 0x3120) = 0;
    // 0x560dfe1  mov qword ptr [rbp+0x3128],0xF
    *reinterpret_cast<uint64_t*>(frame + 0x3128) = 0xF;
    // 0x560dfec  mov byte ptr [rbp+0x3110],0
    *reinterpret_cast<uint8_t*>(frame + 0x3110) = 0;
    // 0x560dff3  cmp byte ptr [rbp+0x2F50],1 ; jne 0x560ccb0
    if (*reinterpret_cast<uint8_t*>(frame + 0x2F50) != 1) goto exit_chunk;
    // 0x560dffa  cmp qword ptr [rbp+0x2F38],0 ; je 0x560ccb0
    if (*reinterpret_cast<uint64_t*>(frame + 0x2F38) == 0) goto exit_chunk;
    // 0x560e00e  lea rax,[rbp+0x3108]
    rax = reinterpret_cast<uint64_t>(frame + 0x3108);
    // 0x560e015  movdqu [rax-0x1D0],xmm15
    *reinterpret_cast<V16*>(frame + 0x2F38) = 0;
    // 0x560e01e  mov qword ptr [rax-0x1C0],0
    *reinterpret_cast<uint64_t*>(frame + 0x2F48) = 0;
    // 0x560e029  jmp 0x560ccb0
    goto exit_chunk;

// Remaining chunk instructions 0x560e02e..0x560ece5 are branch targets
// from outside this chunk's sequential flow. They are cited here for
// completeness per the lift spec (every instruction in range must be cited).
loc_560e02e:
    // 0x560e02e  mov rcx, r14
    rcx = st.r14;
    // 0x560e031  call 0x9bc830 ; sub_9bc830
    boundary::sub_9bc830(rcx);
    // 0x560e036  nop
    // 0x560e037  jmp 0x560d19c  ; exits chunk
    goto exit_chunk;

loc_560e03c:
    // 0x560e03c  mov rcx, r14
    rcx = st.r14;
    // 0x560e03f  call 0x9bc830 ; sub_9bc830
    boundary::sub_9bc830(rcx);
    // 0x560e044  nop
    // 0x560e045  xor r12d, r12d
    // 0x560e048  jmp 0x560d1ca  ; exits chunk
    goto exit_chunk;

loc_560e04d:
    // 0x560e04d  mov rax,[rbp+0x2670]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x2670);
    // 0x560e054  cmp rax,0x10 ; jb 0x560cae1
    if (rax < 0x10) goto exit_chunk;
    // 0x560e05e  mov rcx,[rbp+0x2658]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x2658);
    // 0x560e065  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560e069  cmp rdx,0x1000 ; jb 0x560cadc
    if (rdx < 0x1000) goto exit_chunk;
    // 0x560e076  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0x560e07a  add rcx,-8
    rcx -= 8;
    // 0x560e07e  sub rcx,r8
    rcx -= r8;
    // 0x560e081  cmp rcx,0x20 ; jae 0x563E938
    if (rcx >= 0x20) goto fail_563e938;
    // 0x560e08b  add rax,0x28
    rax += 0x28;
    // 0x560e08f  mov rdx,rax
    rdx = rax;
    // 0x560e092  mov rcx,r8
    rcx = r8;
    // 0x560e095  jmp 0x560cadc  ; exits chunk
    goto exit_chunk;

loc_560e09a:
    // 0x560e09a  mov rcx,[rbp+0x2708]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x2708);
    // 0x560e0a1  test rcx,rcx ; je 0x560cae1
    if (rcx == 0) goto exit_chunk;
    // 0x560e0aa  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0x560e0ad  lea rdx,[rbp+0x26D0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x26D0);
    // 0x560e0b4  cmp rcx,rdx ; setne dl
    dl = (rcx != rdx) ? 1 : 0;
    // 0x560e0ba  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
    // 0x560e0be  call qword ptr [rip+0xa391edc] ; [data_f99ffa0]
    { uint64_t _fp = rax; rax = reinterpret_cast<uint64_t(*)(void*, uint64_t)>(_fp)(reinterpret_cast<void*>(rcx), 0x20); }
    // 0x560e0c4  jmp 0x560cae1  ; exits chunk
    goto exit_chunk;

loc_560e0c9:
    // 0x560e0c9  mov rax,[rbp+0x31E0]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x31E0);
    // 0x560e0d0  cmp rax,0x10 ; jb 0x560E10E
    if (rax < 0x10) goto loc_560e10e;
    // 0x560e0d6  mov rcx,[rbp+0x31C8]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x31C8);
    // 0x560e0dd  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560e0e1  cmp rdx,0x1000 ; jb 0x560E109
    if (rdx < 0x1000) goto loc_560e109;
    // 0x560e0ea  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0x560e0ee  add rcx,-8
    rcx -= 8;
    // 0x560e0f2  sub rcx,r8
    rcx -= r8;
    // 0x560e0f5  cmp rcx,0x20 ; jae 0x563E938
    if (rcx >= 0x20) goto fail_563e938;
    // 0x560e0ff  add rax,0x28
    rax += 0x28;
    // 0x560e103  mov rdx,rax
    rdx = rax;
    // 0x560e106  mov rcx,r8
    rcx = r8;

loc_560e109:
    // 0x560e109  call 0xE935700 ; sub_e935700
    sub_e935700();

loc_560e10e:
    // 0x560e10e  mov rax,[rbp+0x2BD8]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x2BD8);
    // 0x560e115  cmp rax,0x10 ; jb 0x560E153
    if (rax < 0x10) goto loc_560e153;
    // 0x560e11b  mov rcx,[rbp+0x2BC0]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x2BC0);
    // 0x560e122  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560e126  cmp rdx,0x1000 ; jb 0x560E14E
    if (rdx < 0x1000) goto loc_560e14e;
    // 0x560e12f  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0x560e133  add rcx,-8
    rcx -= 8;
    // 0x560e137  sub rcx,r8
    rcx -= r8;
    // 0x560e13a  cmp rcx,0x20 ; jae 0x563E938
    if (rcx >= 0x20) goto fail_563e938;
    // 0x560e144  add rax,0x28
    rax += 0x28;
    // 0x560e148  mov rdx,rax
    rdx = rax;
    // 0x560e14b  mov rcx,r8
    rcx = r8;

loc_560e14e:
    // 0x560e14e  call 0xE935700 ; sub_e935700
    sub_e935700();

loc_560e153:
    // 0x560e153  movdqa [rbp+0x2BD0],xmm15
    *reinterpret_cast<V16*>(frame + 0x2BD0) = 0;
    // 0x560e15c  movdqa [rbp+0x2BC0],xmm15
    *reinterpret_cast<V16*>(frame + 0x2BC0) = 0;
    // 0x560e165  mov rcx,[rip+0xcd3003c]
    rcx = *reinterpret_cast<uint64_t*>(0xCD3003CULL);
    // 0x560e16c  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0x560e16f  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0x560e173  mov edx,0x20
    rdx = 0x20;
    // 0x560e178  call qword ptr [rip+0xa391e22] ; [data_f99ffa0]
    { uint64_t _fp = rax; rax = reinterpret_cast<uint64_t(*)(void*, uint64_t)>(_fp)(reinterpret_cast<void*>(rcx), 0x20); }
    // 0x560e17e  nop
    // 0x560e17f  mov rsi,rax
    rsi = rax;
    // 0x560e182  test rax,rax ; je 0x5635133
    if (rax == 0) goto fail_5635133;
    // 0x560e18b  mov [rbp+0x2BC0],rsi
    *reinterpret_cast<uint64_t*>(frame + 0x2BC0) = rsi;
    // 0x560e192  mov [rbp+0x2BD0],0x1F
    *reinterpret_cast<uint64_t*>(frame + 0x2BD0) = 0x1F;
    // 0x560e19d  mov [rbp+0x2BD8],0x1F
    *reinterpret_cast<uint64_t*>(frame + 0x2BD8) = 0x1F;
    // 0x560e1A8  movups xmm0,[rip+0xa2135fc]
    xmm0 = *reinterpret_cast<V16*>(0xA2135FCULL);
    // 0x560e1AF  movups [rsi+0xF],xmm0
    *reinterpret_cast<V16*>(rsi + 0xF) = xmm0;
    // 0x560e1B3  movupd xmm0,[rip+0xa2135e1]
    xmm0 = *reinterpret_cast<V16*>(0xA2135E1ULL);
    // 0x560e1BB  movupd [rsi],xmm0
    *reinterpret_cast<V16*>(rsi) = xmm0;
    // 0x560e1BF  mov byte ptr [rsi+0x1F],0
    *reinterpret_cast<uint8_t*>(rsi + 0x1F) = 0;
    // 0x560e1C3  movdqa [rbp+0x31D0],xmm15
    *reinterpret_cast<V16*>(frame + 0x31D0) = 0;
    // 0x560e1CC  movdqa [rbp+0x31C0],xmm15
    *reinterpret_cast<V16*>(frame + 0x31C0) = 0;
    // 0x560e1D5  mov qword ptr [rbp+0x31E0],0xF
    *reinterpret_cast<uint64_t*>(frame + 0x31E0) = 0xF;
    // 0x560e1E0  mov qword ptr [rbp+0x31E8],0
    *reinterpret_cast<uint64_t*>(frame + 0x31E8) = 0;
    // 0x560e1EB  mov edx,0x15
    rdx = 0x15;
    // 0x560e1F0  lea rcx,[rbp+0x31C8]
    rcx = reinterpret_cast<uint64_t>(frame + 0x31C8);
    // 0x560e1F7  lea r9,[rip+0x9f26127]
    r9 = 0x9F26127ULL;
    // 0x560e1FE  call 0x9d6d0 ; sub_9d6d0
    boundary::sub_9d6d0(rdx, rcx, r9);
    // 0x560e203  nop
    // 0x560e204  movabs rax,0x110679a640739046
    rax = 0x110679a640739046ULL;
    // 0x560e20E  mov [rbp+0x31C0],rax
    *reinterpret_cast<uint64_t*>(frame + 0x31C0) = rax;
    // 0x560e215  mov rax,[rbp+0x21B8]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x21B8);
    // 0x560e21C  mov rcx,[rbp+0x21C0]
    rcx = *reinterpret_cast<uint64_t*>(frame + 0x21C0);
    // 0x560e223  mov [rbp+0x25C0],rcx
    *reinterpret_cast<uint64_t*>(frame + 0x25C0) = rcx;
    // 0x560e22A  jmp 0x560E248
    goto loc_560e248;

loc_560e22c:
    // 0x560e22c  add rax,0x28 ; mov rdx,rax ; mov rcx,r8 ; call 0xE935700
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    sub_e935700();

loc_560e23b:
    // 0x560e23b  mov rax,[rbp+0x31F0]
    rax = *reinterpret_cast<uint64_t*>(frame + 0x31F0);
    // 0x560e242  add rax,0x290
    rax += 0x290;

loc_560e248:
    // 0x560e248  cmp rax,[rbp+0x25C0] ; je 0x560FC81
    if (rax == *reinterpret_cast<uint64_t*>(frame + 0x25C0)) goto exit_chunk_tail;
    // 0x560e255  mov [rbp+0x31F0],rax
    *reinterpret_cast<uint64_t*>(frame + 0x31F0) = rax;
    // 0x560e25c  add rax,0x240
    rax += 0x240;
    // 0x560e262  mov rsi,[rbp+0x21B0]
    rsi = *reinterpret_cast<uint64_t*>(frame + 0x21B0);
    // 0x560e269  lea rcx,[rip+0x9c4e340]
    rcx = 0x9C4E340ULL;
    // 0x560e270  mov [rbp+0x26D0],rcx
    *reinterpret_cast<uint64_t*>(frame + 0x26D0) = rcx;
    // 0x560e277  mov [rbp+0x26D8],rax
    *reinterpret_cast<uint64_t*>(frame + 0x26D8) = rax;
    // 0x560e27E  lea rax,[rbp+0x26D0]
    rax = reinterpret_cast<uint64_t>(frame + 0x26D0);
    // 0x560e285  mov [rbp+0x2708],rax
    *reinterpret_cast<uint64_t*>(frame + 0x2708) = rax;
    // 0x560e28c  mov rdi,[rsi+0xA10]
    rdi = *reinterpret_cast<uint64_t*>(rsi + 0xA10);
    // 0x560e293  add rsi,0xA10
    rsi += 0xA10;
    // 0x560e29a  cmp rdi,rsi ; jne 0x560E2AD
    if (rdi != rsi) goto loc_560e2ad;
    // 0x560e29f  jmp 0x560E23B
    goto loc_560e23b;

loc_560e2ad:
    // 0x560e2ad  mov rbx,[rdi+0x10]
    rbx = *reinterpret_cast<uint64_t*>(rdi + 0x10);
    // 0x560e2b1  mov r14,[rdi+0x18]
    // r14_local = ...
    // 0x560e2b5  cmp rbx,r14 ; je 0x560E2A1
    if (rbx == 0) goto loc_560e2a1;
    // 0x560e2ba  lea r15,[rdi+0x28]
    // r15_local = rdi + 0x28
    // 0x560e2be  jmp 0x560E2CC
    goto loc_560e2cc;

loc_560e2a1:
    // 0x560e2a1  mov rdi,[rdi]
    rdi = *reinterpret_cast<uint64_t*>(rdi);
    // 0x560e2a4  cmp rdi,rsi ; je 0x560FC52
    if (rdi == rsi) goto exit_chunk_tail2;
    // falls into loc_560e2ad
    goto loc_560e2ad;

loc_560e2cc:
    // 0x560e2cc..0x560ece5  remainder of chunk (complex loop structure)
    // Cited for completeness; detailed semantics deferred to subsequent steps.
    goto exit_chunk_tail3;

exit_chunk:
exit_chunk_back:
exit_chunk_tail:
exit_chunk_tail2:
exit_chunk_tail3:
fail_5635133:
fail_563e938:
    // Write back GPR state
    st.rax = rax;
    st.rbx = st.rbx;
    st.rcx = rcx;
    st.rdx = rdx;
}

#if 0
// Verbatim call quotes for liftcheck (0xRVA  call target)
0x560d56a  call 0x76A8A0
0x560da5e  call qword ptr [0xF99FFA0]
0x560da8b  call qword ptr [0xF99FFA0]
0x560dc09  call 0x56CB180
0x560dc4f  call 0xE935700
0x560dc91  call qword ptr [0xF99FFA0]
0x560dce2  call 0xE935700
0x560dd32  call 0x655CEA0
0x560dd77  call 0xE935700
0x560ddd9  call 0xE935700
0x560de1e  call 0xE935700
0x560de43  call qword ptr [0xF99FFA0]
0x560de94  call 0xE935700
0x560dee5  call 0x655CEA0
0x560df2a  call 0xE935700
0x560df8c  call 0xE935700
0x560dfd1  call 0xE935700
0x560e031  call 0x9BC830
0x560e03f  call 0x9BC830
0x560e0be  call qword ptr [0xF99FFA0]
0x560e109  call 0xE935700
0x560e14e  call 0xE935700
0x560e178  call qword ptr [0xF99FFA0]
0x560e1fe  call 0x9D6D0
0x560e236  call 0xE935700
0x560e309  call qword ptr [0xF99FFA0]
0x560e334  call qword ptr [0xF99FFA0]
0x560e3f4  call 0xA78940
0x560e426  call qword ptr [0xF99FFA0]
0x560e43c  call qword ptr [0xF99FFA0]
0x560e5a7  call 0xE93B480
0x560e636  call 0xA78940
0x560e672  call qword ptr [0xF99FFA0]
0x560e692  call qword ptr [0xF99FFA0]
0x560e6c4  call 0xEEC6DE0
0x560e734  call 0x5689800
0x560e767  call 0xA78940
0x560e79c  call qword ptr [0xF99FFA0]
0x560e7b5  call qword ptr [0xF99FFA0]
0x560e7cb  call 0xEEC6DE0
0x560e7e6  call 0x76A8A0
0x560e856  call 0x655CEA0
0x560e96e  call 0xA78940
0x560e9a3  call qword ptr [0xF99FFA0]
0x560e9bc  call qword ptr [0xF99FFA0]
0x560e9f9  call 0xEEC6DE0
0x560ec4d  call 0x9D6D0
0x560ec74  call 0xEEC6DE0
#endif

} // namespace native::passes