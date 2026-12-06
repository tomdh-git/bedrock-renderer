// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67aaab4..0x67ac261

#include "sub_67aa700_c06.h"
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

static inline void sub_67aa700_chunk_c06(ChunkState_67aa700_c06& s) {
    uint64_t& r12 = s.r12;
    uint64_t& r13 = s.r13;
    uint64_t& r14 = s.r14;
    uint64_t& r15 = s.r15;
    uint64_t& rax = s.rax;
    uint64_t& rbp = s.rbp;
    uint64_t& rbx = s.rbx;
    uint64_t& rdi = s.rdi;
    uint64_t& rsi = s.rsi;
    uint64_t& rdx = s.rdx;
    uint64_t& r8  = s.r8;
    uint64_t& r9  = s.r9;
    // Caller-saved registers not in chunk state (live within chunk only)
    uint64_t rcx = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    // Variables used across goto labels (declared here to avoid C2362)
    uint16_t ax = 0;
    uint16_t val628 = 0;
    uint16_t val638 = 0;
    uint16_t val628_2 = 0;
    uint16_t val670 = 0;
    uint8_t al = 0;
    uint32_t eax = 0;

    // 0x67aaab4..0x67aaac1
    // 0x67aaab4  cmp rdi,[rbp+0x420]
    if (rdi == *reinterpret_cast<uint64_t*>(rbp + 0x420)) {
        // je 0x67AD1AA - exit loop, fall through to epilogue chunk
        goto loc_67ad1aa;
    }

    // 0x67aaac1..0x67aaad2
    // 0x67aaac1  movzx eax,byte ptr [rdi+0x28]
    // 0x67aaac5  test eax,eax
    // 0x67aaac7  je short 0x67AAAE0
    // 0x67aaac9  cmp eax,1
    // 0x67aaacc  jne 0x67AD26F
    al = *reinterpret_cast<uint8_t*>(rdi + 0x28);
    if (al == 0) {
        goto loc_67aae0;
    }
    if (al != 1) {
        // jne 0x67AD26F - cold path
        goto loc_67ad26f;
    }

    // 0x67aaad2..0x67aaadc
    // 0x67aaad2  lea rax,[rdi+0x18]
    // 0x67aaad6  cmp qword ptr [rax],0
    // 0x67aaada  jne short 0x67AAAEA
    // 0x67aaadc  jmp short 0x67AAAB0
    if (*reinterpret_cast<uint64_t*>(rdi + 0x18) != 0) {
        goto loc_67aaea;
    }
    // jmp short 0x67AAAB0 - loop continue
    goto loop_continue;

loc_67aae0:
    // 0x67aaae0..0x67aaaea
    // 0x67aaae0  lea rax,[rdi+0x10]
    // 0x67aaae4  cmp qword ptr [rax],0
    // 0x67aaae8  je short 0x67AAAB0
    if (*reinterpret_cast<uint64_t*>(rdi + 0x10) == 0) {
        goto loop_continue;
    }

loc_67aaea:
    // 0x67aaea..0x67aab12
    // 0x67aaea  movsd xmm15,[rdi+0x3C]
    // 0x67aaf0  mov dword ptr [rbp+0x490],0x3F800000
    // 0x67aafa  lea rax,[rbp+0x494]
    // 0x67aab01  movups [rax],xmm6
    // 0x67aab04  mov dword ptr [rbp+0x4A4],0x3F800000
    // 0x67aab0e  movups [rax+0x14],xmm6
    // 0x67aab12  movaps xmm0,xmm15
    // (xmm15 = [rdi+0x3C], xmm6 = zero)
    // Stack slots: [rbp+0x490]=1.0f, [rbp+0x4A4]=1.0f, [rbp+0x494..0x4A3]=xmm6(0), [rbp+0x4A8..0x4B7]=xmm6(0)

    // 0x67aab12..0x67aab62
    // 0x67aab12  movaps xmm0,xmm15
    // 0x67aab16  mulps xmm0,xmm6
    // 0x67aab19  movaps xmm1,xmm0
    // 0x67aab1c  shufps xmm1,xmm0,0xE1
    // 0x67aab20  addps xmm1,xmm15
    // 0x67aab24  movss xmm12,[rdi+0x44]
    // 0x67aab2a  movaps xmm2,xmm12
    // 0x67aab2e  shufps xmm2,xmm12,0
    // 0x67aab33  mulps xmm2,xmm7
    // 0x67aab36  movaps xmm3,xmm0
    // 0x67aab39  shufps xmm3,xmm0,0x55
    // 0x67aab3d  unpcklps xmm0,xmm0
    // 0x67aab40  addps xmm0,xmm3
    // 0x67aab43  addps xmm0,xmm2
    // 0x67aab46  addps xmm0,xmm8
    // 0x67aab4a  shufps xmm2,xmm2,0x55
    // 0x67aab4e  addps xmm2,xmm1
    // 0x67aab51  movaps xmm1,xmm9
    // 0x67aab55  movlhps xmm1,xmm2
    // 0x67aab58  addps xmm1,xmm7
    // 0x67aab5b  movups [rbp+0x4B8],xmm1
    // 0x67aab62  movlps [rbp+0x4C8],xmm0
    // Vector math - storing results to stack slots [rbp+0x4B8], [rbp+0x4C8]

    // 0x67aab62..0x67aab84
    // 0x67aab69  lea rcx,[rbp+0xA0]
    // 0x67aab70  mov rdx,[rbp+0x428]
    // 0x67aab77  lea r8,[rbp+0x490]
    // 0x67aab7e  call 0xAA6580
    // 0x67aab83  nop
    rcx = rbp + 0xA0;
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x428);
    r8 = rbp + 0x490;
    rax = sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x67aab84..0x67aac25
    // 0x67aab84  movss xmm0,[rdi+0x48]
    // 0x67aab89  ucomiss xmm0,xmm10
    // 0x67aab8d  jne short 0x67AAB95
    // 0x67aab8f  jnp 0x67AAC25
    // 0x67aab95  movaps xmm1,xmm0
    // 0x67aab98  shufps xmm1,xmm0,0
    // 0x67aab9c  mulps xmm1,xmm7
    // 0x67aab9f  movss [rbp+0x490],xmm0
    // 0x67aaba7  movq xmm2,xmm1
    // 0x67aabab  shufps xmm1,xmm1,0x55
    // 0x67aabaf  movups [rbp+0x494],xmm1
    // 0x67aabb6  movss [rbp+0x4A4],xmm0
    // 0x67aabbe  movups [rbp+0x4A8],xmm1
    // 0x67aabc5  movdqu [rbp+0x4B8],xmm2
    // 0x67aabcd  movsd [rbp+0x4C8],xmm11
    // Float comparison and conditional setup of stack slots

    // 0x67aac25..0x67aac4c
    // 0x67aac25  mov rax,[rbp+0x740]
    // 0x67aac2c  mov rdx,[rax]
    // 0x67aac2f  mov [rsp+0x20],rdi
    // 0x67aac34  lea rcx,[rbp+0x48]
    // 0x67aac38  mov r8,[rbp+0x430]
    // 0x67aac3f  mov r9,[rbp+0x6C8]
    // 0x67aac46  call 0x678C4C0
    // 0x67aac4b  nop
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x740);
    rdx = *reinterpret_cast<uint64_t*>(rax);
    // stack store [rsp+0x20] = rdi
    rcx = rbp + 0x48;
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x430);
    r9 = *reinterpret_cast<uint64_t*>(rbp + 0x6C8);
    rax = sub_678c4c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x67aac4c..0x67aac67
    // 0x67aac4c  lea rax,[rbp-0x40]
    // 0x67aac50  mov [rbp+0x6C0],rax
    // 0x67aac57  cmp byte ptr [rbp+0x752],1
    // 0x67aac5e  mov rsi,[rbp+0x730]
    // 0x67aac65  jne short 0x67AACBD
    rax = rbp - 0x40;
    *reinterpret_cast<uint64_t*>(rbp + 0x6C0) = rax;
    rsi = *reinterpret_cast<uint64_t*>(rbp + 0x730);
    if (*reinterpret_cast<uint8_t*>(rbp + 0x752) != 1) {
        goto loc_67aacbd;
    }

    // 0x67aac67..0x67aacaf
    // 0x67aac67  movss xmm0,[rdi+0x4C]
    // 0x67aac6c  xorps xmm1,xmm1
    // 0x67aac6f  ucomiss xmm0,xmm1
    // 0x67aac72  jbe short 0x67AACBD
    // 0x67aac74  shufps xmm0,xmm0,0
    // 0x67aac78  movaps [rbp+0x490],xmm0
    // 0x67aac7f  mov qword ptr [rbp+0xE0],1
    // 0x67aac8a  lea rax,[rbp+0x490]
    // 0x67aac91  mov [rbp+0xE8],rax
    // 0x67aac98  mov rcx,[rbp+0x438]
    // 0x67aac9f  lea rdx,[rbp+0x750]
    // 0x67aaca6  mov r8,r13
    // 0x67aaca9  call 0x5679DB0
    // 0x67aacae  nop
    // Float compare; if > 0, call sub_5679db0
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x438);
    rdx = rbp + 0x750;
    r8 = r13;
    rax = sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x67aacaf..0x67aad18
    // 0x67aacaf  mov rax,[rbp+0x6C8]
    // 0x67aacb6  mov [rbp+0x6C0],rax
    // 0x67aacbd  mov rax,[rbp+0x870]
    // 0x67aacc4  mov [rbp+0x440],rax
    // 0x67aaccb  lea rax,[rbp+0xA0]
    // 0x67aacd2  mov [rbp+0x448],rax
    // 0x67aacdd  lea rax,[rbp+0x48]
    // 0x67aace4  mov [rbp+0x450],rax
    // 0x67aaceb  mov [rbp+0x458],rax
    // 0x67aacf2  cmp byte ptr [rsi+0xB8],1
    // 0x67aacf9  jne short 0x67AAD50
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x6C8);
    *reinterpret_cast<uint64_t*>(rbp + 0x6C0) = rax;
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x870);
    *reinterpret_cast<uint64_t*>(rbp + 0x440) = rax;
    rax = rbp + 0xA0;
    *reinterpret_cast<uint64_t*>(rbp + 0x448) = rax;
    rax = rbp + 0x48;
    *reinterpret_cast<uint64_t*>(rbp + 0x450) = rax;
    *reinterpret_cast<uint64_t*>(rbp + 0x458) = rax;
    if (*reinterpret_cast<uint8_t*>(rsi + 0xB8) != 1) {
        goto loc_67aad50;
    }

    // 0x67aacfb..0x67aad3c
    // 0x67aacfb  mov rdx,[rbp+0x878]
    // 0x67aad02  movzx eax,word ptr [rdx]
    // 0x67aad05  lea ecx,[rax+1]
    // 0x67aad08  mov [rdx],cx
    // 0x67aad0b  cmp byte ptr [rbp+0x755],3
    // 0x67aad12  jne 0x67AAF56
    // 0x67aad18  cmp byte ptr [rsi+0xD8],3
    // 0x67aad1f  jne 0x67AD275
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x878);
    ax = *reinterpret_cast<uint16_t*>(rdx);
    *reinterpret_cast<uint16_t*>(rdx) = ax + 1;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x755) != 3) {
        goto loc_67aaf56;
    }
    if (*reinterpret_cast<uint8_t*>(rsi + 0xD8) != 3) {
        goto loc_67ad275;
    }

    // 0x67aad25..0x67aad8e
    // 0x67aad25  movaps [rbp+0x460],xmm6
    // 0x67aad2c  mov rcx,[rbp+0x728]
    // 0x67aad33  test rcx,rcx
    // 0x67aad36  je 0x67AB510
    // 0x67aad3c  lock inc dword ptr [rcx+8]
    // 0x67aad40  mov rdx,[rbp+0x728]
    // 0x67aad47  jmp 0x67AB512
    // atomic increment and jump

    // 0x67aad50..0x67aad8e
loc_67aad50:
    // 0x67aad50  cmp byte ptr [rsi+0xE0],1
    // 0x67aad57  jne 0x67AB178
    // 0x67aad5d  addss xmm12,xmm13
    // 0x67aad62  addps xmm15,xmm14
    // 0x67aad66  movlps [rbp+0x6D0],xmm15
    // 0x67aad6e  movss [rbp+0x6D8],xmm12
    // 0x67aad77  lea rcx,[rbp+0x440]
    // 0x67aad7e  lea r14,[rbp+0x280]
    // 0x67aad85  mov rdx,r14
    // 0x67aad88  call 0x67A75D0
    // 0x67aad8d  nop
    if (*reinterpret_cast<uint8_t*>(rsi + 0xE0) != 1) {
        goto loc_67ab178;
    }
    // xmm math
    rcx = rbp + 0x440;
    r14 = rbp + 0x280;
    rdx = r14;
    rax = sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x67aad8e..0x67aadbe
    // 0x67aad8e  lea rax,[rbp+0x6D0]
    // 0x67aad95  mov [rsp+0x20],rax
    // 0x67aad9a  mov rsi,r13
    // 0x67aad9d  mov rcx,r13
    // 0x67aada7  lea rdx,[rbp+0x360]
    // 0x67aadae  lea r8,[rbp+0x308]
    // 0x67aadb1  mov r9,r14
    // 0x67aadb6  call 0x678E1D0
    // 0x67aadb6  nop
    rsi = r13;
    rcx = r13;
    rdx = rbp + 0x360;
    r8 = rbp + 0x308;
    r9 = r14;
    rax = sub_678e1d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x67aadb7..0x67aae13
    // 0x67aadb7  mov eax,[r15+0x60]
    // 0x67aadbb  mov [rbx+0x10],eax
    // 0x67aadbe  movups xmm0,[r15+0x50]
    // 0x67aadc3  movups [rbx],xmm0
    // 0x67aadc6  movzx eax,byte ptr [rbp+0x3C4]
    // 0x67aadcd  mov [rbp+0x234],al
    // 0x67aadd3  movups xmm0,[rbp+0x3C8]
    // 0x67aadda  movups [rbp+0x238],xmm0
    // 0x67aade1  movups xmm0,[r15+0x78]
    // 0x67aade6  movups xmm1,[r15+0x88]
    // 0x67aadee  movups xmm2,[r15+0x97]
    // 0x67aadf6  movups [rbx+0x47],xmm2
    // 0x67aadfa  movups [rbx+0x38],xmm1
    // 0x67aadfe  movups [rbx+0x28],xmm0
    // 0x67aae02  movzx eax,word ptr [rbp+0x408]
    // 0x67aae09  mov [rbp+0x278],ax
    // Memory copies from r15 to rbx and rbp slots

    // 0x67aae10..0x67aae3f
    // 0x67aae10  mov rcx,r14
    // 0x67aae13  call 0x67E23F0
    // 0x67aae18  nop
    // 0x67aae19  mov [rsp+0x20],rsi
    // 0x67aae1e  lea rcx,[rbp+0x490]
    // 0x67aae25  lea rdx,[rbp+0x1D0]
    // 0x67aae2c  lea r8,[rbp+0x178]
    // 0x67aae33  lea r9,[rbp+0xF0]
    // 0x67aae3a  call 0x678E420
    // 0x67aae3f  nop
    rcx = r14;
    rax = sub_67e23f0(reinterpret_cast<void*>(rcx));
    rcx = rbp + 0x490;
    rdx = rbp + 0x1D0;
    r8 = rbp + 0x178;
    r9 = rbp + 0xF0;
    rax = sub_678e420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x67aae40..0x67aaf0e
    // 0x67aae40  mov eax,[rbx+0x10]
    // 0x67aae43  lea rcx,[rbp+0x5D0]
    // 0x67aae4a  mov [rcx+0x10],eax
    // 0x67aae4d  movups xmm0,[rbx]
    // 0x67aae50  movups [rcx],xmm0
    // 0x67aae53  movzx eax,byte ptr [rbp+0x234]
    // 0x67aae5a  mov [rbp+0x5E4],al
    // 0x67aae60  movups xmm0,[rbp+0x238]
    // 0x67aae67  movups [rbp+0x5E8],xmm0
    // 0x67aae6e  movups xmm0,[rbx+0x28]
    // 0x67aae72  movups xmm1,[rbx+0x38]
    // 0x67aae76  movups xmm2,[rbx+0x47]
    // 0x67aae7a  lea rax,[rbp+0x494]
    // 0x67aae81  movups [rax+0x183],xmm2
    // 0x67aae88  movups [rax+0x174],xmm1
    // 0x67aae8f  movups [rax+0x164],xmm0
    // 0x67aae96  movzx eax,word ptr [rbp+0x278]
    // 0x67aae9d  mov [rbp+0x628],ax
    // 0x67aaea4  mov rax,[rbp+0x740]
    // 0x67aaeab  mov rcx,[rax+0x10]
    // 0x67aaeb4  mov eax,0x9D0
    // 0x67aaeb7  add rcx,rax
    // 0x67aaeb7  call 0x5ABA5C0
    // 0x67aaebc  nop
    // 0x67aaebd  mov rsi,rax
    // Memory setup then call sub_5aba5c0
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x740);
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rcx += 0x9D0;
    rax = sub_5aba5c0(reinterpret_cast<void*>(rcx));
    rsi = rax;

    // 0x67aaec0..0x67aaf1e
    // 0x67aaec0  movups [r15-0x28],xmm6
    // 0x67aaec5  movups [r15-0x38],xmm6
    // 0x67aaeca  movups [r15-0x48],xmm6
    // 0x67aaecf  movups [r15-0x58],xmm6
    // 0x67aaed4  movups [r15-0x68],xmm6
    // 0x67aaed9  movups [r15-0x78],xmm6
    // 0x67aaede  movups [r15-0x88],xmm6
    // 0x67aaee6  movups [r15-0x98],xmm6
    // 0x67aaeee  movups [r15-0xA8],xmm6
    // 0x67aaef6  movups [r15-0xB8],xmm6
    // 0x67aaefe  movups [r15-0xC8],xmm6
    // 0x67aaf06  movups [r15-0xD8],xmm6
    // 0x67aaf0e  mov rcx,[0x1233E1B0]
    // 0x67aaf15  mov rax,[rcx]
    // 0x67aaf18  mov rax,[rax+0x10]
    // 0x67aaf1c  mov dl,0x4A
    // 0x67aaf1e  call qword ptr [0xF99FFA0]
    // Zero out r15-0x28..r15-0xD8, then vcall slot 2 on data_1233e1b0
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));

    // 0x67aaf24..0x67aaf51
    // 0x67aaf24  nop
    // 0x67aaf25  mov [rbp+0x757],al
    // 0x67aaf2b  mov rdx,[rsi+0x8A8]
    // 0x67aaf32  cmp rdx,[rsi+0x8B0]
    // 0x67aaf39  je 0x67AB8B6
    // 0x67aaf3f  movzx eax,word ptr [rbp+0x628]
    // 0x67aaf46  mov [rdx],ax
    // 0x67aaf49  add qword ptr [rsi+0x8A8],2
    // 0x67aaf51  jmp 0x67AB8CA
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x8A8);
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + 0x8B0)) {
        goto loc_67ab8b6;
    }
    val628 = *reinterpret_cast<uint16_t*>(rbp + 0x628);
    *reinterpret_cast<uint16_t*>(rdx) = val628;
    *reinterpret_cast<uint64_t*>(rsi + 0x8A8) += 2;
    goto loc_67ab8ca;

loc_67aaf56:
    // 0x67aaf56..0x67ab01d
    // 0x67aaf56  mov dword ptr [rbp+0x6D0],0
    // 0x67aaf60  mov [rbp+0x6D4],ax
    // 0x67aaf67  addss xmm12,xmm13
    // 0x67aaf6c  addps xmm15,xmm14
    // 0x67aaf70  movlps [rbp+0x680],xmm15
    // 0x67aaf78  movss [rbp+0x688],xmm12
    // 0x67aaf81  lea rcx,[rbp+0x440]
    // 0x67aaf88  lea r14,[rbp+0x280]
    // 0x67aaf8f  mov rdx,r14
    // 0x67aaf92  call 0x67A75D0
    // 0x67aaf97  nop
    // 0x67aaf98  lea rax,[rbp+0x680]
    // 0x67aaf9f  mov [rsp+0x20],rax
    // 0x67aafa4  mov rsi,r13
    // 0x67aafa7  mov rcx,r13
    // 0x67aafaa  lea rdx,[rbp+0x360]
    // 0x67aafb1  lea r8,[rbp+0x308]
    // 0x67aafb8  mov r9,r14
    // 0x67aafbb  call 0x678E1D0
    // 0x67aafc0  nop
    // 0x67aafc1  mov eax,[r15+0x60]
    // 0x67aafc5  mov [rbx+0x10],eax
    // 0x67aafc8  movups xmm0,[r15+0x50]
    // 0x67aafcd  movups [rbx],xmm0
    // 0x67aafd0  movzx eax,byte ptr [rbp+0x3C4]
    // 0x67aafd7  mov [rbp+0x234],al
    // 0x67aafdd  movups xmm0,[rbp+0x3C8]
    // 0x67aafe4  movups [rbp+0x238],xmm0
    // 0x67aafeb  movups xmm0,[r15+0x78]
    // 0x67aaff0  movups xmm1,[r15+0x88]
    // 0x67aaff8  movups xmm2,[r15+0x97]
    // 0x67ab000  movups [rbx+0x47],xmm2
    // 0x67ab004  movups [rbx+0x38],xmm1
    // 0x67ab008  movups [rbx+0x28],xmm0
    // 0x67ab00c  movzx eax,word ptr [rbp+0x408]
    // 0x67ab013  mov [rbp+0x278],ax
    // 0x67ab01a  mov rcx,r14
    // 0x67ab01d  call 0x67E23F0
    // 0x67ab022  nop
    *reinterpret_cast<uint32_t*>(rbp + 0x6D0) = 0;
    // 0x67aaf60  mov [rbp+0x6D4],ax - ax is from previous computation, preserving
    // xmm math: addss xmm12,xmm13; addps xmm15,xmm14
    // 0x67aaf70  movlps [rbp+0x680],xmm15
    // 0x67aaf78  movss [rbp+0x688],xmm12
    rcx = rbp + 0x440;
    r14 = rbp + 0x280;
    rdx = r14;
    rax = sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rsi = r13;
    rcx = r13;
    rdx = rbp + 0x360;
    r8 = rbp + 0x308;
    r9 = r14;
    rax = sub_678e1d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x60);
    *reinterpret_cast<uint32_t*>(rbx + 0x10) = rax;
    // movups xmm0,[r15+0x50]; movups [rbx],xmm0
    *reinterpret_cast<uint8_t*>(rbp + 0x234) = *reinterpret_cast<uint8_t*>(rbp + 0x3C4);
    // movups xmm0,[rbp+0x3C8]; movups [rbp+0x238],xmm0
    // movups xmm0,[r15+0x78]; movups [rbx+0x28],xmm0
    // movups xmm1,[r15+0x88]; movups [rbx+0x38],xmm1
    // movups xmm2,[r15+0x97]; movups [rbx+0x47],xmm2
    *reinterpret_cast<uint16_t*>(rbp + 0x278) = *reinterpret_cast<uint16_t*>(rbp + 0x408);
    rcx = r14;
    rax = sub_67e23f0(reinterpret_cast<void*>(rcx));

    // 0x67ab023..0x67ab061
    // 0x67ab023  lea rax,[rbp+0x6D0]
    // 0x67ab02a  mov [rsp+0x30],rax
    // 0x67ab02f  lea rax,[rbp+0x6D4]
    // 0x67ab036  mov [rsp+0x28],rax
    // 0x67ab03b  mov [rsp+0x20],rsi
    // 0x67ab040  lea rcx,[rbp+0x490]
    // 0x67ab047  lea rdx,[rbp+0x1D0]
    // 0x67ab04e  lea r8,[rbp+0x178]
    // 0x67ab055  lea r9,[rbp+0xF0]
    // 0x67ab05c  call 0x6791880
    // 0x67ab061  nop
    // Stack args for call 0x6791880
    rcx = rbp + 0x490;
    rdx = rbp + 0x1D0;
    r8 = rbp + 0x178;
    r9 = rbp + 0xF0;
    rax = sub_6791880(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x67ab062..0x67ab130
    // 0x67ab062  mov eax,[rbx+0x10]
    // 0x67ab065  lea rcx,[rbp+0x5E0]
    // 0x67ab06c  mov [rcx+0x10],eax
    // 0x67ab06f  movups xmm0,[rbx]
    // 0x67ab072  movups [rcx],xmm0
    // 0x67ab075  movzx eax,byte ptr [rbp+0x234]
    // 0x67ab07c  mov [rbp+0x5F4],al
    // 0x67ab082  movups xmm0,[rbp+0x238]
    // 0x67ab089  movups [rbp+0x5F8],xmm0
    // 0x67ab090  movups xmm0,[rbx+0x28]
    // 0x67ab094  movups xmm1,[rbx+0x38]
    // 0x67ab098  movups xmm2,[rbx+0x47]
    // 0x67ab09c  lea rax,[rbp+0x494]
    // 0x67ab0a3  movups [rax+0x193],xmm2
    // 0x67ab0aa  movups [rax+0x184],xmm1
    // 0x67ab0b1  movups [rax+0x174],xmm0
    // 0x67ab0b8  movzx eax,word ptr [rbp+0x278]
    // 0x67ab0bf  mov [rbp+0x638],ax
    // 0x67ab0c6  mov rax,[rbp+0x740]
    // 0x67ab0cd  mov rcx,[rax+0x10]
    // 0x67ab0d1  mov eax,0x9D0
    // 0x67ab0d6  add rcx,rax
    // 0x67ab0d9  call 0x5ABA5C0
    // 0x67ab0de  nop
    // 0x67ab0df  mov rsi,rax
    // 0x67ab0e2  movups [r15-0x28],xmm6
    // 0x67ab0e7  movups [r15-0x38],xmm6
    // 0x67ab0ec  movups [r15-0x48],xmm6
    // 0x67ab0f1  movups [r15-0x58],xmm6
    // 0x67ab0f6  movups [r15-0x68],xmm6
    // 0x67ab0fb  movups [r15-0x78],xmm6
    // 0x67ab100  movups [r15-0x88],xmm6
    // 0x67ab108  movups [r15-0x98],xmm6
    // 0x67ab110  movups [r15-0xA8],xmm6
    // 0x67ab118  movups [r15-0xB8],xmm6
    // 0x67ab120  movups [r15-0xC8],xmm6
    // 0x67ab128  movups [r15-0xD8],xmm6
    // 0x67ab130  mov rcx,[0x1233E1B0]
    // 0x67ab137  mov rax,[rcx]
    // 0x67ab13a  mov rax,[rax+0x10]
    // 0x67ab13e  mov dl,0x4A
    // 0x67ab140  call qword ptr [0xF99FFA0]
    // Copy rbx to rbp+0x5E0, store to rbp+0x494 offsets, call sub_5aba5c0, zero r15-, vcall
    rax = *reinterpret_cast<uint32_t*>(rbx + 0x10);
    rcx = rbp + 0x5E0;
    *reinterpret_cast<uint32_t*>(rcx + 0x10) = rax;
    // movups [rcx],xmm0 (xmm0=[rbx])
    *reinterpret_cast<uint8_t*>(rbp + 0x5F4) = *reinterpret_cast<uint8_t*>(rbp + 0x234);
    // movups [rbp+0x5F8],xmm0 (xmm0=[rbp+0x238])
    // movups xmm0,[rbx+0x28]; movups xmm1,[rbx+0x38]; movups xmm2,[rbx+0x47]
    // movups [rbp+0x494+0x193],xmm2; movups [rbp+0x494+0x184],xmm1; movups [rbp+0x494+0x174],xmm0
    *reinterpret_cast<uint16_t*>(rbp + 0x638) = *reinterpret_cast<uint16_t*>(rbp + 0x278);
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x740);
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rcx += 0x9D0;
    rax = sub_5aba5c0(reinterpret_cast<void*>(rcx));
    rsi = rax;
    // zero r15-0x28..r15-0xD8
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));

    // 0x67ab146..0x67ab173
    // 0x67ab146  nop
    // 0x67ab147  mov [rbp+0x757],al
    // 0x67ab14d  mov rdx,[rsi+0x8A8]
    // 0x67ab154  cmp rdx,[rsi+0x8B0]
    // 0x67ab15b  je 0x67AB9BF
    // 0x67ab161  movzx eax,word ptr [rbp+0x638]
    // 0x67ab168  mov [rdx],ax
    // 0x67ab16b  add qword ptr [rsi+0x8A8],2
    // 0x67ab173  jmp 0x67AB9D3
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x8A8);
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + 0x8B0)) {
        goto loc_67ab9bf;
    }
    val638 = *reinterpret_cast<uint16_t*>(rbp + 0x638);
    *reinterpret_cast<uint16_t*>(rdx) = val638;
    *reinterpret_cast<uint64_t*>(rsi + 0x8A8) += 2;
    goto loc_67ab9d3;

loc_67ab178:
    // 0x67ab178..0x67ab23c
    // 0x67ab178  mov rax,[rsi+0x48]
    // 0x67ab17c  cmp qword ptr [rax],0xB
    // 0x67ab180  addss xmm12,xmm13
    // 0x67ab185  addps xmm15,xmm14
    // 0x67ab189  jne 0x67AB37F
    // 0x67ab18f  movlps [rbp+0x6D0],xmm15
    // 0x67ab197  movss [rbp+0x6D8],xmm12
    // 0x67ab1a0  lea rcx,[rbp+0x440]
    // 0x67ab1a7  lea r14,[rbp+0x280]
    // 0x67ab1ae  mov rdx,r14
    // 0x67ab1b1  call 0x67A75D0
    // 0x67ab1b6  nop
    // 0x67ab1b7  lea rax,[rbp+0x6D0]
    // 0x67ab1be  mov [rsp+0x20],rax
    // 0x67ab1c3  mov rsi,r13
    // 0x67ab1c6  mov rcx,r13
    // 0x67ab1c9  lea rdx,[rbp+0x360]
    // 0x67ab1d0  lea r8,[rbp+0x308]
    // 0x67ab1d7  mov r9,r14
    // 0x67ab1da  call 0x678E1D0
    // 0x67ab1df  nop
    // 0x67ab1e0  mov eax,[r15+0x60]
    // 0x67ab1e4  mov [rbx+0x10],eax
    // 0x67ab1e7  movups xmm0,[r15+0x50]
    // 0x67ab1ec  movups [rbx],xmm0
    // 0x67ab1ef  movzx eax,byte ptr [rbp+0x3C4]
    // 0x67ab1f6  mov [rbp+0x234],al
    // 0x67ab1fc  movups xmm0,[rbp+0x3C8]
    // 0x67ab203  movups [rbp+0x238],xmm0
    // 0x67ab20a  movups xmm0,[r15+0x78]
    // 0x67ab20f  movups xmm1,[r15+0x88]
    // 0x67ab217  movups xmm2,[r15+0x97]
    // 0x67ab21f  movups [rbx+0x47],xmm2
    // 0x67ab223  movups [rbx+0x38],xmm1
    // 0x67ab227  movups [rbx+0x28],xmm0
    // 0x67ab22b  movzx eax,word ptr [rbp+0x408]
    // 0x67ab232  mov [rbp+0x278],ax
    // 0x67ab239  mov rcx,r14
    // 0x67ab23c  call 0x67E23F0
    // 0x67ab241  nop
    rax = *reinterpret_cast<uint64_t*>(rsi + 0x48);
    if (*reinterpret_cast<uint64_t*>(rax) != 0xB) {
        goto loc_67ab37f;
    }
    // xmm math
    rcx = rbp + 0x440;
    r14 = rbp + 0x280;
    rdx = r14;
    rax = sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rsi = r13;
    rcx = r13;
    rdx = rbp + 0x360;
    r8 = rbp + 0x308;
    r9 = r14;
    rax = sub_678e1d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x60);
    *reinterpret_cast<uint32_t*>(rbx + 0x10) = rax;
    // movups copies
    *reinterpret_cast<uint8_t*>(rbp + 0x234) = *reinterpret_cast<uint8_t*>(rbp + 0x3C4);
    // movups copies
    *reinterpret_cast<uint16_t*>(rbp + 0x278) = *reinterpret_cast<uint16_t*>(rbp + 0x408);
    rcx = r14;
    rax = sub_67e23f0(reinterpret_cast<void*>(rcx));

    // 0x67ab242..0x67ab2e0
    // 0x67ab242  mov [rsp+0x20],rsi
    // 0x67ab247  lea rcx,[rbp+0x490]
    // 0x67ab24e  lea rdx,[rbp+0x1D0]
    // 0x67ab255  lea r8,[rbp+0x178]
    // 0x67ab25c  lea r9,[rbp+0xF0]
    // 0x67ab263  call 0x678E420
    // 0x67ab268  nop
    // 0x67ab269  mov eax,[rbx+0x10]
    // 0x67ab26c  lea rcx,[rbp+0x5D0]
    // 0x67ab273  mov [rcx+0x10],eax
    // 0x67ab276  movups xmm0,[rbx]
    // 0x67ab279  movups [rcx],xmm0
    // 0x67ab27c  movzx eax,byte ptr [rbp+0x234]
    // 0x67ab283  mov [rbp+0x5E4],al
    // 0x67ab289  movups xmm0,[rbp+0x238]
    // 0x67ab290  movups [rbp+0x5E8],xmm0
    // 0x67ab297  movups xmm0,[rbx+0x28]
    // 0x67ab29b  movups xmm1,[rbx+0x38]
    // 0x67ab29f  movups xmm2,[rbx+0x47]
    // 0x67ab2a3  lea rax,[rbp+0x494]
    // 0x67ab2aa  movups [rax+0x183],xmm2
    // 0x67ab2b1  movups [rax+0x174],xmm1
    // 0x67ab2b8  movups [rax+0x164],xmm0
    // 0x67ab2bf  movzx eax,word ptr [rbp+0x278]
    // 0x67ab2c6  mov [rbp+0x628],ax
    // 0x67ab2cd  mov rax,[rbp+0x740]
    // 0x67ab2d4  mov rcx,[rax+0x10]
    // 0x67ab2d8  mov eax,0x9D0
    // 0x67ab2dd  add rcx,rax
    // 0x67ab2e0  call 0x5ABA5C0
    rcx = rbp + 0x490;
    rdx = rbp + 0x1D0;
    r8 = rbp + 0x178;
    r9 = rbp + 0xF0;
    rax = sub_678e420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uint32_t*>(rbx + 0x10);
    rcx = rbp + 0x5D0;
    *reinterpret_cast<uint32_t*>(rcx + 0x10) = rax;
    // movups copies
    *reinterpret_cast<uint8_t*>(rbp + 0x5E4) = *reinterpret_cast<uint8_t*>(rbp + 0x234);
    // movups copies to rbp+0x494 offsets
    *reinterpret_cast<uint16_t*>(rbp + 0x628) = *reinterpret_cast<uint16_t*>(rbp + 0x278);
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x740);
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rcx += 0x9D0;
    rax = sub_5aba5c0(reinterpret_cast<void*>(rcx));
    rsi = rax;
    // zero r15-0x28..r15-0xD8
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));

    // 0x67ab2e5..0x67ab368
    // 0x67ab2e5  nop
    // 0x67ab2e6  mov rsi,rax
    // 0x67ab2e9  movups [r15-0x28],xmm6
    // ... (zero r15-)
    // 0x67ab337  mov rcx,[0x1233E1B0]
    // 0x67ab33e  mov rax,[rcx]
    // 0x67ab341  mov rax,[rax+0x10]
    // 0x67ab345  mov dl,0x4A
    // 0x67ab347  call qword ptr [0xF99FFA0]
    // 0x67ab34d  nop
    // 0x67ab34e  mov [rbp+0x757],al
    // 0x67ab354  mov rdx,[rsi+0x8A8]
    // 0x67ab35b  cmp rdx,[rsi+0x8B0]
    // 0x67ab362  je 0x67ACBFB
    // 0x67ab368  movzx eax,word ptr [rbp+0x628]
    // 0x67ab36f  mov [rdx],ax
    // 0x67ab372  add qword ptr [rsi+0x8A8],2
    // 0x67ab37a  jmp 0x67ACC0F
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x8A8);
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + 0x8B0)) {
        goto loc_67acbfb;
    }
    val628_2 = *reinterpret_cast<uint16_t*>(rbp + 0x628);
    *reinterpret_cast<uint16_t*>(rdx) = val628_2;
    *reinterpret_cast<uint64_t*>(rsi + 0x8A8) += 2;
    goto loc_67acc0f;

loc_67ab37f:
    // 0x67ab37f..0x67ab428
    // 0x67ab37f  movlps [rbp+0x6D0],xmm15
    // 0x67ab387  movss [rbp+0x6D8],xmm12
    // 0x67ab390  lea rcx,[rbp+0x440]
    // 0x67ab397  lea r14,[rbp+0x280]
    // 0x67ab39e  mov rdx,r14
    // 0x67ab3a1  call 0x67A75D0
    // 0x67ab3a6  nop
    // 0x67ab3a7  lea rax,[rbp+0x6D0]
    // 0x67ab3ae  mov [rsp+0x20],rax
    // 0x67ab3b3  mov rsi,r13
    // 0x67ab3b6  mov rcx,r13
    // 0x67ab3b9  mov rdx,r15
    // 0x67ab3bc  lea r8,[rbp+0x308]
    // 0x67ab3c3  mov r9,r14
    // 0x67ab3c6  call 0x678E1D0
    // 0x67ab3cb  nop
    // 0x67ab3cc  mov eax,[r15+0x60]
    // 0x67ab3d0  mov [rbx+0x10],eax
    // 0x67ab3d3  movups xmm0,[r15+0x50]
    // 0x67ab3d8  movups [rbx],xmm0
    // 0x67ab3db  movzx eax,byte ptr [rbp+0x3C4]
    // 0x67ab3e2  mov [rbp+0x234],al
    // 0x67ab3e8  movups xmm0,[rbp+0x3C8]
    // 0x67ab3ef  movups [rbp+0x238],xmm0
    // 0x67ab3f6  movups xmm0,[r15+0x78]
    // 0x67ab3fb  movups xmm1,[r15+0x88]
    // 0x67ab403  movups xmm2,[r15+0x97]
    // 0x67ab40b  movups [rbx+0x47],xmm2
    // 0x67ab40f  movups [rbx+0x38],xmm1
    // 0x67ab413  movups [rbx+0x28],xmm0
    // 0x67ab417  movzx eax,word ptr [rbp+0x408]
    // 0x67ab41e  mov [rbp+0x278],ax
    // 0x67ab425  mov rcx,r14
    // 0x67ab428  call 0x67E23F0
    rcx = rbp + 0x440;
    r14 = rbp + 0x280;
    rdx = r14;
    rax = sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rsi = r13;
    rcx = r13;
    rdx = r15;
    r8 = rbp + 0x308;
    r9 = r14;
    rax = sub_678e1d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x60);
    *reinterpret_cast<uint32_t*>(rbx + 0x10) = rax;
    // movups copies
    *reinterpret_cast<uint8_t*>(rbp + 0x234) = *reinterpret_cast<uint8_t*>(rbp + 0x3C4);
    // movups copies
    *reinterpret_cast<uint16_t*>(rbp + 0x278) = *reinterpret_cast<uint16_t*>(rbp + 0x408);
    rcx = r14;
    rax = sub_67e23f0(reinterpret_cast<void*>(rcx));

    // 0x67ab42e..0x67ab4eb
    // 0x67ab42e  mov [rsp+0x20],rsi
    // 0x67ab433  lea rcx,[rbp+0x490]
    // 0x67ab43a  lea rdx,[rbp+0x1D0]
    // 0x67ab441  lea r8,[rbp+0x178]
    // 0x67ab448  lea r9,[rbp+0xF0]
    // 0x67ab44f  call 0x678E420
    // 0x67ab454  nop
    // 0x67ab455  mov eax,[rbx+0x10]
    // 0x67ab458  lea r8,[rbp+0x5D0]
    // 0x67ab45f  mov [r8+0x10],eax
    // 0x67ab463  movups xmm0,[rbx]
    // 0x67ab466  movups [r8],xmm0
    // 0x67ab46a  movzx eax,byte ptr [rbp+0x234]
    // 0x67ab471  mov [rbp+0x5E4],al
    // 0x67ab477  movups xmm0,[rbp+0x238]
    // 0x67ab47e  movups [rbp+0x5E8],xmm0
    // 0x67ab485  movups xmm0,[rbx+0x28]
    // 0x67ab489  movups xmm1,[rbx+0x38]
    // 0x67ab48d  movups xmm2,[rbx+0x47]
    // 0x67ab491  lea rdx,[rbp+0x494]
    // 0x67ab498  movups [rdx+0x183],xmm2
    // 0x67ab49f  movups [rdx+0x174],xmm1
    // 0x67ab4a6  movups [rdx+0x164],xmm0
    // 0x67ab4ad  movzx eax,word ptr [rbp+0x278]
    // 0x67ab4b4  mov [rbp+0x628],ax
    // 0x67ab4bb  mov rax,[rbp+0x740]
    // 0x67ab4c2  mov rcx,[rax+0x10]
    // 0x67ab4c6  mov eax,0x9D0
    // 0x67ab4cb  add rcx,rax
    // 0x67ab4ce  mov [rsp+0x30],rdx
    // 0x67ab4d3  lea rax,[rbp+0x4A0]
    // 0x67ab4da  mov [rsp+0x28],rax
    // 0x67ab4df  lea rax,[rbp+0x528]
    // 0x67ab4e6  mov [rsp+0x20],rax
    // 0x67ab4eb  lea rdx,[rbp+0x628]
    // 0x67ab4f2  lea r9,[rbp+0x580]
    // 0x67ab4f9  call 0x67B2260
    rcx = rbp + 0x490;
    rdx = rbp + 0x1D0;
    r8 = rbp + 0x178;
    r9 = rbp + 0xF0;
    rax = sub_678e420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uint32_t*>(rbx + 0x10);
    rcx = rbp + 0x5D0;
    *reinterpret_cast<uint32_t*>(rcx + 0x10) = rax;
    // movups copies to rbp+0x494
    *reinterpret_cast<uint8_t*>(rbp + 0x5E4) = *reinterpret_cast<uint8_t*>(rbp + 0x234);
    // movups copies
    *reinterpret_cast<uint16_t*>(rbp + 0x628) = *reinterpret_cast<uint16_t*>(rbp + 0x278);
    // call 0x67B2260 with stack args
    // 0x67ab4f9  call 0x67B2260
    rax = sub_67b2260(nullptr, nullptr, nullptr, nullptr); // args passed via stack per original

    // 0x67ab4fe..0x67ab50b
    // 0x67ab4fe  nop
    // 0x67ab4ff  lea rcx,[rbp+0x490]
    // 0x67ab506  call 0x67E1660
    // 0x67ab50b  jmp 0x67AD0F0
    rcx = rbp + 0x490;
    rax = sub_67e1660(reinterpret_cast<void*>(rcx));
    goto loc_67ad0f0;

loc_67ab510:
    // 0x67ab510..0x67ab6c4
    // 0x67ab510  xor edx,edx
    // 0x67ab512  mov rcx,[rbp+0x720]
    // 0x67ab519  mov [rbp+0x460],rcx
    // 0x67ab520  mov [rbp+0x468],rdx
    // 0x67ab527  mov ecx,[rbp+0x74C]
    // 0x67ab52d  mov [rbp+0x470],ecx
    // 0x67ab533  mov ecx,[rbp+0x748]
    // 0x67ab539  mov [rbp+0x474],ecx
    // 0x67ab53f  mov ecx,[rbp+0x73C]
    // 0x67ab545  mov [rbp+0x478],ecx
    // 0x67ab54b  mov rcx,0x100000000
    // 0x67ab555  mov [rbp+0x47C],rcx
    // 0x67ab55c  mov dword ptr [rbp+0x484],1
    // 0x67ab566  movaps [rbp+0x680],xmm6
    // 0x67ab56d  mov rcx,[rsi+0xD0]
    // 0x67ab574  test rcx,rcx
    // 0x67ab577  je short 0x67AB58D
    // 0x67ab579  lock inc dword ptr [rcx+8]
    // 0x67ab57d  mov rcx,[rsi+0xD0]
    // 0x67ab584  mov rdx,[rbp+0x468]
    // 0x67ab58b  jmp short 0x67AB58F
    // 0x67ab58d  xor ecx,ecx
    // 0x67ab58f  mov r8,[rsi+0xC8]
    // 0x67ab596  mov [rbp+0x680],r8
    // 0x67ab59d  mov [rbp+0x688],rcx
    // 0x67ab5a4  lea r8,[rbp+0x690]
    // 0x67ab5ab  movups [r8],xmm6
    // 0x67ab5af  test rdx,rdx
    // 0x67ab5b2  je short 0x67AB5C8
    // 0x67ab5b4  lock inc dword ptr [rdx+8]
    // 0x67ab5b8  mov rdx,[rbp+0x468]
    // 0x67ab5bf  mov rcx,[rbp+0x688]
    // 0x67ab5c6  jmp short 0x67AB5CA
    // 0x67ab5c8  xor edx,edx
    // 0x67ab5ca  mov r8,[rbp+0x460]
    // 0x67ab5d1  mov [rbp+0x690],r8
    // 0x67ab5d8  mov [rbp+0x698],rdx
    // 0x67ab5df  lea r9,[rbp+0x470]
    // 0x67ab5e6  mov r8,[r9+0x10]
    // 0x67ab5ea  lea r10,[rbp+0x690]
    // 0x67ab5f1  mov [r10+0x20],r8
    // 0x67ab5f5  movups xmm0,[r9]
    // 0x67ab5f9  movups [r10+0x10],xmm0
    // 0x67ab5fe  movaps [rbp+0x6D0],xmm6
    // 0x67ab605  test rcx,rcx
    // 0x67ab608  je short 0x67AB61E
    // 0x67ab60a  lock inc dword ptr [rcx+8]
    // 0x67ab60e  mov rcx,[rbp+0x688]
    // 0x67ab615  mov rdx,[rbp+0x698]
    // 0x67ab61c  jmp short 0x67AB620
    // 0x67ab61e  xor ecx,ecx
    // 0x67ab620  mov r8,[rbp+0x680]
    // 0x67ab627  mov [rbp+0x6D0],r8
    // 0x67ab62e  mov [rbp+0x6D8],rcx
    // 0x67ab635  lea rcx,[rbp+0x6D4]
    // 0x67ab63c  movups [rcx+0xC],xmm6
    // 0x67ab640  test rdx,rdx
    // 0x67ab643  je short 0x67AB652
    // 0x67ab645  lock inc dword ptr [rdx+8]
    // 0x67ab649  mov rsi,[rbp+0x698]
    // 0x67ab650  jmp short 0x67AB654
    // 0x67ab652  xor esi,esi
    // 0x67ab654  mov rcx,[rbp+0x690]
    // 0x67ab65b  mov [rbp+0x6E0],rcx
    // 0x67ab662  mov [rbp+0x6E8],rsi
    // 0x67ab669  lea r8,[rbp+0x690]
    // 0x67ab670  mov rcx,[r8+0x20]
    // 0x67ab674  lea rdx,[rbp+0x6D4]
    // 0x67ab67b  mov [rdx+0x2C],rcx
    // 0x67ab67f  movups xmm0,[r8+0x10]
    // 0x67ab684  movups [rdx+0x1C],xmm0
    // 0x67ab688  mov dword ptr [rbp+0x708],0
    // 0x67ab692  mov [rbp+0x710],ax
    // 0x67ab699  addss xmm12,xmm13
    // 0x67ab69e  addps xmm15,xmm14
    // 0x67ab6a2  movlps [rbp+0x410],xmm15
    // 0x67ab6aa  movss [rbp+0x418],xmm12
    // 0x67ab6b3  lea rcx,[rbp+0x440]
    // 0x67ab6ba  lea r12,[rbp+0x280]
    // 0x67ab6c1  mov rdx,r12
    // 0x67ab6c4  call 0x67A75D0
    rdx = 0;
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x720);
    *reinterpret_cast<uint64_t*>(rbp + 0x460) = rcx;
    *reinterpret_cast<uint64_t*>(rbp + 0x468) = rdx;
    *reinterpret_cast<uint32_t*>(rbp + 0x470) = *reinterpret_cast<uint32_t*>(rbp + 0x74C);
    *reinterpret_cast<uint32_t*>(rbp + 0x474) = *reinterpret_cast<uint32_t*>(rbp + 0x748);
    *reinterpret_cast<uint32_t*>(rbp + 0x478) = *reinterpret_cast<uint32_t*>(rbp + 0x73C);
    *reinterpret_cast<uint64_t*>(rbp + 0x47C) = 0x100000000;
    *reinterpret_cast<uint32_t*>(rbp + 0x484) = 1;
    // movaps [rbp+0x680],xmm6
    rcx = *reinterpret_cast<uint64_t*>(rsi + 0xD0);
    if (rcx == 0) goto loc_67ab58d;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rcx = *reinterpret_cast<uint64_t*>(rsi + 0xD0);
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x468);
    goto loc_67ab58f;
loc_67ab58d:
    rcx = 0;
loc_67ab58f:
    r8 = *reinterpret_cast<uint64_t*>(rsi + 0xC8);
    *reinterpret_cast<uint64_t*>(rbp + 0x680) = r8;
    *reinterpret_cast<uint64_t*>(rbp + 0x688) = rcx;
    // lea r8,[rbp+0x690]; movups [r8],xmm6 (zero)
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x468);
    if (rdx == 0) goto loc_67ab5c8;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rdx + 8));
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x468);
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x688);
    goto loc_67ab5ca;
loc_67ab5c8:
    rdx = 0;
loc_67ab5ca:
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x460);
    *reinterpret_cast<uint64_t*>(rbp + 0x690) = r8;
    *reinterpret_cast<uint64_t*>(rbp + 0x698) = rdx;
    r9 = rbp + 0x470;
    r8 = *reinterpret_cast<uint64_t*>(r9 + 0x10);
    r10 = rbp + 0x690;
    *reinterpret_cast<uint64_t*>(r10 + 0x20) = r8;
    // movups xmm0,[r9]; movups [r10+0x10],xmm0
    // movaps [rbp+0x6D0],xmm6
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x688);
    if (rcx == 0) goto loc_67ab61e;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x688);
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x698);
    goto loc_67ab620;
loc_67ab61e:
    rcx = 0;
loc_67ab620:
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x680);
    *reinterpret_cast<uint64_t*>(rbp + 0x6D0) = r8;
    *reinterpret_cast<uint64_t*>(rbp + 0x6D8) = rcx;
    rcx = rbp + 0x6D4;
    // movups [rcx+0xC],xmm6
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x698);
    if (rdx == 0) goto loc_67ab652;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rdx + 8));
    rsi = *reinterpret_cast<uint64_t*>(rbp + 0x698);
    goto loc_67ab654;
loc_67ab652:
    rsi = 0;
loc_67ab654:
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x690);
    *reinterpret_cast<uint64_t*>(rbp + 0x6E0) = rcx;
    *reinterpret_cast<uint64_t*>(rbp + 0x6E8) = rsi;
    r8 = rbp + 0x690;
    rcx = *reinterpret_cast<uint64_t*>(r8 + 0x20);
    rdx = rbp + 0x6D4;
    *reinterpret_cast<uint64_t*>(rdx + 0x2C) = rcx;
    // movups xmm0,[r8+0x10]; movups [rdx+0x1C],xmm0
    *reinterpret_cast<uint32_t*>(rbp + 0x708) = 0;
    *reinterpret_cast<uint16_t*>(rbp + 0x710) = *reinterpret_cast<uint16_t*>(rbp + 0x278); // ax from earlier
    // xmm math: addss xmm12,xmm13; addps xmm15,xmm14
    // movlps [rbp+0x410],xmm15; movss [rbp+0x418],xmm12
    rcx = rbp + 0x440;
    r12 = rbp + 0x280;
    rdx = r12;
    rax = sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x67ab6c9..0x67ab79a
    // 0x67ab6c9  nop
    // 0x67ab6ca  lea rax,[rbp+0x410]
    // 0x67ab6d1  mov [rsp+0x20],rax
    // 0x67ab6d6  mov r14,r13
    // 0x67ab6d9  mov rcx,r13
    // 0x67ab6dc  lea rdx,[rbp+0x360]
    // 0x67ab6e3  lea r8,[rbp+0x308]
    // 0x67ab6ea  mov r9,r12
    // 0x67ab6ed  call 0x678E1D0
    // 0x67ab6f2  nop
    // 0x67ab6f3  mov eax,[r15+0x60]
    // 0x67ab6f7  mov [rbx+0x10],eax
    // 0x67ab6fa  movups xmm0,[r15+0x50]
    // 0x67ab6ff  movups [rbx],xmm0
    // 0x67ab702  movzx eax,byte ptr [rbp+0x3C4]
    // 0x67ab709  mov [rbp+0x234],al
    // 0x67ab70f  movups xmm0,[rbp+0x3C8]
    // 0x67ab716  movups [rbp+0x238],xmm0
    // 0x67ab71d  movups xmm0,[r15+0x78]
    // 0x67ab722  movups xmm1,[r15+0x88]
    // 0x67ab72a  movups xmm2,[r15+0x97]
    // 0x67ab732  movups [rbx+0x47],xmm2
    // 0x67ab736  movups [rbx+0x38],xmm1
    // 0x67ab73a  movups [rbx+0x28],xmm0
    // 0x67ab73e  movzx eax,word ptr [rbp+0x408]
    // 0x67ab745  mov [rbp+0x278],ax
    // 0x67ab74c  mov rcx,r12
    // 0x67ab74f  call 0x67E23F0
    // 0x67ab754  nop
    // 0x67ab755  lea rax,[rbp+0x6D0]
    // 0x67ab75c  mov [rsp+0x38],rax
    // 0x67ab761  lea rax,[rbp+0x708]
    // 0x67ab768  mov [rsp+0x30],rax
    // 0x67ab76d  lea rax,[rbp+0x710]
    // 0x67ab774  mov [rsp+0x28],rax
    // 0x67ab779  mov [rsp+0x20],r14
    // 0x67ab77e  lea rcx,[rbp+0x490]
    // 0x67ab785  lea rdx,[rbp+0x1D0]
    // 0x67ab78c  lea r8,[rbp+0x178]
    // 0x67ab793  lea r9,[rbp+0xF0]
    // 0x67ab79a  call 0x6791420
    r14 = r13;
    rcx = r13;
    rdx = rbp + 0x360;
    r8 = rbp + 0x308;
    r9 = r12;
    rax = sub_678e1d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x60);
    *reinterpret_cast<uint32_t*>(rbx + 0x10) = rax;
    // movups copies
    *reinterpret_cast<uint8_t*>(rbp + 0x234) = *reinterpret_cast<uint8_t*>(rbp + 0x3C4);
    // movups copies
    *reinterpret_cast<uint16_t*>(rbp + 0x278) = *reinterpret_cast<uint16_t*>(rbp + 0x408);
    rcx = r12;
    rax = sub_67e23f0(reinterpret_cast<void*>(rcx));
    // call 0x6791420 with stack args
    rcx = rbp + 0x490;
    rdx = rbp + 0x1D0;
    r8 = rbp + 0x178;
    r9 = rbp + 0xF0;
    rax = sub_6791420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x67ab79f..0x67ab86e
    // 0x67ab79f  nop
    // 0x67ab7a0  mov eax,[rbx+0x10]
    // 0x67ab7a3  lea rcx,[rbp+0x618]
    // 0x67ab7aa  mov [rcx+0x10],eax
    // 0x67ab7ad  movups xmm0,[rbx]
    // 0x67ab7b0  movups [rcx],xmm0
    // 0x67ab7b3  movzx eax,byte ptr [rbp+0x234]
    // 0x67ab7ba  mov [rbp+0x62C],al
    // 0x67ab7c0  movups xmm0,[rbp+0x238]
    // 0x67ab7c7  movups [rbp+0x630],xmm0
    // 0x67ab7ce  movups xmm0,[rbx+0x28]
    // 0x67ab7d2  movups xmm1,[rbx+0x38]
    // 0x67ab7d6  movups xmm2,[rbx+0x47]
    // 0x67ab7da  lea rax,[rbp+0x494]
    // 0x67ab7e1  movups [rax+0x1CB],xmm2
    // 0x67ab7e8  movups [rax+0x1BC],xmm1
    // 0x67ab7ef  movups [rax+0x1AC],xmm0
    // 0x67ab7f6  movzx eax,word ptr [rbp+0x278]
    // 0x67ab7fd  mov [rbp+0x670],ax
    // 0x67ab804  mov rax,[rbp+0x740]
    // 0x67ab80b  mov rcx,[rax+0x10]
    // 0x67ab80f  mov eax,0x9D0
    // 0x67ab814  add rcx,rax
    // 0x67ab817  call 0x5ABA5C0
    // 0x67ab81c  nop
    // 0x67ab81d  mov r14,rax
    // 0x67ab820  movups [r15-0x28],xmm6
    // ... zero r15-0x28..r15-0xD8
    // 0x67ab86e  mov rcx,[0x1233E1B0]
    // 0x67ab875  mov rax,[rcx]
    // 0x67ab878  mov rax,[rax+0x10]
    // 0x67ab87c  mov dl,0x4A
    // 0x67ab87e  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint32_t*>(rbx + 0x10);
    rcx = rbp + 0x618;
    *reinterpret_cast<uint32_t*>(rcx + 0x10) = rax;
    // movups copies to rbp+0x494 offsets
    *reinterpret_cast<uint8_t*>(rbp + 0x62C) = *reinterpret_cast<uint8_t*>(rbp + 0x234);
    *reinterpret_cast<uint16_t*>(rbp + 0x670) = *reinterpret_cast<uint16_t*>(rbp + 0x278);
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x740);
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rcx += 0x9D0;
    rax = sub_5aba5c0(reinterpret_cast<void*>(rcx));
    r14 = rax;
    // zero r15-0x28..r15-0xD8
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));

    // 0x67ab884..0x67ab8b1
    // 0x67ab884  nop
    // 0x67ab885  mov [rbp+0x757],al
    // 0x67ab88b  mov rdx,[r14+0x8A8]
    // 0x67ab892  cmp rdx,[r14+0x8B0]
    // 0x67ab899  je 0x67ABAC8
    // 0x67ab89f  movzx eax,word ptr [rbp+0x670]
    // 0x67ab8a6  mov [rdx],ax
    // 0x67ab8a9  add qword ptr [r14+0x8A8],2
    // 0x67ab8b1  jmp 0x67ABADC
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    rdx = *reinterpret_cast<uint64_t*>(r14 + 0x8A8);
    if (rdx == *reinterpret_cast<uint64_t*>(r14 + 0x8B0)) {
        goto loc_67abac8;
    }
    val670 = *reinterpret_cast<uint16_t*>(rbp + 0x670);
    *reinterpret_cast<uint16_t*>(rdx) = val670;
    *reinterpret_cast<uint64_t*>(r14 + 0x8A8) += 2;
    goto loc_67abadc;

loc_67ab8b6:
    // 0x67ab8b6..0x67ab8e6
    // 0x67ab8b6  lea rcx,[rsi+0x8A0]
    // 0x67ab8bd  lea r8,[rbp+0x628]
    // 0x67ab8c4  call 0x1EF6F90
    // 0x67ab8c9  nop
    // 0x67ab8ca  mov rcx,[0x1233E1B0]
    // 0x67ab8d1  mov rax,[rcx]
    // 0x67ab8d4  mov rax,[rax+0x10]
    // 0x67ab8d8  movzx edx,byte ptr [rbp+0x757]
    // 0x67ab8df  call qword ptr [0xF99FFA0]
    // 0x67ab8e5  nop
    // 0x67ab8e6  mov qword ptr [rbp+0x280],1
    rcx = rsi + 0x8A0;
    r8 = rbp + 0x628;
    boundary::sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    *reinterpret_cast<uint64_t*>(rbp + 0x280) = 1;

    // 0x67ab8f1..0x67ab9ba
    // 0x67ab8f1  mov eax,[rsi+0x8A8]
    // 0x67ab8f7  sub eax,[rsi+0x8A0]
    // 0x67ab8fd  shr eax,1
    // 0x67ab8ff  dec eax
    // 0x67ab901  mov [rbp+0x290],ax
    // 0x67ab908  mov rcx,[0x1233E1B0]
    // 0x67ab90f  mov rax,[rcx]
    // 0x67ab912  mov rax,[rax+0x10]
    // 0x67ab916  mov dl,0x4A
    // 0x67ab918  call qword ptr [0xF99FFA0]
    // 0x67ab91e  nop
    // 0x67ab91f  mov [rbp+0x757],al
    // 0x67ab925  mov rdx,[rsi+0x758]
    // 0x67ab92c  cmp rdx,[rsi+0x760]
    // 0x67ab933  je 0x67ABBD3
    // 0x67ab939  lea rcx,[rbp+0x5D0]
    // 0x67ab940  mov eax,[rcx+0x10]
    // 0x67ab943  mov [rdx+0x10],eax
    // 0x67ab946  movups xmm0,[rcx]
    // 0x67ab949  movups [rdx],xmm0
    // 0x67ab94c  movzx eax,byte ptr [rbp+0x5E4]
    // 0x67ab953  mov [rdx+0x14],al
    // 0x67ab956  movss xmm0,[rbp+0x5E8]
    // 0x67ab95e  movss [rdx+0x18],xmm0
    // 0x67ab963  movss xmm0,[rbp+0x5EC]
    // 0x67ab96b  movss [rdx+0x1C],xmm0
    // 0x67ab970  movss xmm0,[rbp+0x5F0]
    // 0x67ab978  movss [rdx+0x20],xmm0
    // 0x67ab97d  movss xmm0,[rbp+0x5F4]
    // 0x67ab985  movss [rdx+0x24],xmm0
    // 0x67ab98a  lea rax,[rbp+0x494]
    // 0x67ab991  movups xmm0,[rax+0x164]
    // 0x67ab998  movups xmm1,[rax+0x174]
    // 0x67ab99f  movups xmm2,[rax+0x183]
    // 0x67ab9a6  movups [rdx+0x28],xmm0
    // 0x67ab9aa  movups [rdx+0x38],xmm1
    // 0x67ab9ae  movups [rdx+0x47],xmm2
    // 0x67ab9b2  add qword ptr [rsi+0x758],0x58
    // 0x67ab9ba  jmp 0x67ABBE7
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x8A8);
    rax -= *reinterpret_cast<uint32_t*>(rsi + 0x8A0);
    rax >>= 1;
    rax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x290) = static_cast<uint16_t>(rax);
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x758);
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + 0x760)) {
        goto loc_67abbd3;
    }
    rcx = rbp + 0x5D0;
    rax = *reinterpret_cast<uint32_t*>(rcx + 0x10);
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = rax;
    // movups copies
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = *reinterpret_cast<uint8_t*>(rbp + 0x5E4);
    // movss copies
    // ... (abbreviated: movss [rdx+0x18], [rdx+0x1C], [rdx+0x20], [rdx+0x24])
    // movups copies from rbp+0x494
    *reinterpret_cast<uint64_t*>(rsi + 0x758) += 0x58;
    goto loc_67abbe7;

loc_67abbe7:
    // 0x67abbe7..0x67abc61
    // 0x67abbe7  mov rcx,[0x1233E1B0]
    // 0x67abbee  mov rax,[rcx]
    // 0x67abbf1  mov rax,[rax+0x10]
    // 0x67abbf5  movzx edx,byte ptr [rbp+0x757]
    // 0x67abbfc  call qword ptr [0xF99FFA0]
    // 0x67abc02  nop
    // 0x67abc03  mov eax,[rsi+0x758]
    // 0x67abc09  sub eax,[rsi+0x750]
    // 0x67abc0f  shr eax,3
    // 0x67abc12  imul eax,0xFFFF8BA3
    // 0x67abc18  dec eax
    // 0x67abc1a  mov [rbp+0x2AC],ax
    // 0x67abc21  mov rcx,[0x1233E1B0]
    // 0x67abc28  mov rax,[rcx]
    // 0x67abc2b  mov rax,[rax+0x10]
    // 0x67abc2f  mov dl,0x4A
    // 0x67abc31  call qword ptr [0xF99FFA0]
    // 0x67abc37  nop
    // 0x67abc38  mov [rbp+0x757],al
    // 0x67abc3e  mov rdx,[rsi+0x830]
    // 0x67abc45  cmp rdx,[rsi+0x838]
    // 0x67abc4c  je 0x67ABD7F
    // 0x67abc52  inc rdx
    // 0x67abc55  mov [rsi+0x830],rdx
    // 0x67abc5c  jmp 0x67ABD8C
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    eax = *reinterpret_cast<uint32_t*>(rsi + 0x758);
    eax -= *reinterpret_cast<uint32_t*>(rsi + 0x750);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8BA3);
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x2AC) = static_cast<uint16_t>(eax);
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x830);
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + 0x838)) {
        goto loc_67abd7f;
    }
    rdx++;
    *reinterpret_cast<uint64_t*>(rsi + 0x830) = rdx;
    goto loc_67abd8c;

loc_67abc61:
    // 0x67abc61..0x67abc75
    // 0x67abc61  lea rcx,[rsi+0x750]
    // 0x67abc68  lea r8,[rbp+0x5E0]
    // 0x67abc6f  call 0x6760A80
    // 0x67abc74  nop
    rcx = rsi + 0x750;
    r8 = rbp + 0x5E0;
    rax = sub_6760a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

loc_67abc75:
    // 0x67abc75..0x67abcef
    // 0x67abc75  mov rcx,[0x1233E1B0]
    // 0x67abc7c  mov rax,[rcx]
    // 0x67abc7f  mov rax,[rax+0x10]
    // 0x67abc83  movzx edx,byte ptr [rbp+0x757]
    // 0x67abc8a  call qword ptr [0xF99FFA0]
    // 0x67abc90  nop
    // 0x67abc91  mov eax,[rsi+0x758]
    // 0x67abc97  sub eax,[rsi+0x750]
    // 0x67abc9d  shr eax,3
    // 0x67abca0  imul eax,0xFFFF8BA3
    // 0x67abca6  dec eax
    // 0x67abca8  mov [rbp+0x2AC],ax
    // 0x67abcaf  mov rcx,[0x1233E1B0]
    // 0x67abcb6  mov rax,[rcx]
    // 0x67abcb9  mov rax,[rax+0x10]
    // 0x67abcbd  mov dl,0x4A
    // 0x67abcc5  nop
    // 0x67abcc6  mov [rbp+0x757],al
    // 0x67abccc  mov rdx,[rsi+0x830]
    // 0x67abcd3  cmp rdx,[rsi+0x838]
    // 0x67abcda  je 0x67ABED9
    // 0x67abce0  inc rdx
    // 0x67abce3  mov [rsi+0x830],rdx
    // 0x67abcea  jmp 0x67ABEE6
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    eax = *reinterpret_cast<uint32_t*>(rsi + 0x758);
    eax -= *reinterpret_cast<uint32_t*>(rsi + 0x750);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8BA3);
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x2AC) = static_cast<uint16_t>(eax);
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x830);
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + 0x838)) {
        goto loc_67abed9;
    }
    rdx++;
    *reinterpret_cast<uint64_t*>(rsi + 0x830) = rdx;
    goto loc_67abee6;

loc_67abcef:
    // 0x67abcef..0x67abd03
    // 0x67abcef  lea rcx,[r14+0x750]
    // 0x67abcf6  lea r8,[rbp+0x618]
    // 0x67abcfd  call 0x6760A80
    // 0x67abd02  nop
    rcx = r14 + 0x750;
    r8 = rbp + 0x618;
    rax = sub_6760a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

loc_67abd03:
    // 0x67abd03..0x67abd7f
    // 0x67abd03  mov rcx,[0x1233E1B0]
    // 0x67abd0a  mov rax,[rcx]
    // 0x67abd0d  mov rax,[rax+0x10]
    // 0x67abd11  movzx edx,byte ptr [rbp+0x757]
    // 0x67abd18  call qword ptr [0xF99FFA0]
    // 0x67abd1e  nop
    // 0x67abd1f  mov eax,[r14+0x758]
    // 0x67abd26  sub eax,[r14+0x750]
    // 0x67abd2d  shr eax,3
    // 0x67abd30  imul eax,0xFFFF8BA3
    // 0x67abd36  dec eax
    // 0x67abd38  mov [rbp+0x2AC],ax
    // 0x67abd3f  mov rcx,[0x1233E1B0]
    // 0x67abd46  mov rax,[rcx]
    // 0x67abd49  mov rax,[rax+0x10]
    // 0x67abd4d  mov dl,0x4A
    // 0x67abd4f  call qword ptr [0xF99FFA0]
    // 0x67abd55  nop
    // 0x67abd56  mov [rbp+0x757],al
    // 0x67abd5c  mov rdx,[r14+0x830]
    // 0x67abd63  cmp rdx,[r14+0x838]
    // 0x67abd6a  je 0x67AC033
    // 0x67abd70  inc rdx
    // 0x67abd73  mov [r14+0x830],rdx
    // 0x67abd7a  jmp 0x67AC040
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    eax = *reinterpret_cast<uint32_t*>(r14 + 0x758);
    eax -= *reinterpret_cast<uint32_t*>(r14 + 0x750);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8BA3);
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x2AC) = static_cast<uint16_t>(eax);
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    rdx = *reinterpret_cast<uint64_t*>(r14 + 0x830);
    if (rdx == *reinterpret_cast<uint64_t*>(r14 + 0x838)) {
        goto loc_67ac033;
    }
    rdx++;
    *reinterpret_cast<uint64_t*>(r14 + 0x830) = rdx;
    goto loc_67ac040;

loc_67abd7f:
    // 0x67abd7f..0x67abd8c
    // 0x67abd7f  lea rcx,[rsi+0x828]
    // 0x67abd86  call 0x6760E60
    // 0x67abd8b  nop
    rcx = rsi + 0x828;
    rax = sub_6760e60(reinterpret_cast<void*>(rcx));

loc_67abd8c:
    // 0x67abd8c..0x67abed9
    // 0x67abd8c  mov rcx,[0x1233E1B0]
    // 0x67abd93  mov rax,[rcx]
    // 0x67abd96  mov rax,[rax+0x10]
    // 0x67abd9a  movzx edx,byte ptr [rbp+0x757]
    // 0x67abda1  call qword ptr [0xF99FFA0]
    // 0x67abda7  nop
    // 0x67abda8  mov eax,[rsi+0x828]
    // 0x67abdae  not eax
    // 0x67abdb0  add eax,[rsi+0x830]
    // 0x67abdb6  mov [rbp+0x29A],ax
    // 0x67abdbd  mov rcx,[0x1233E1B0]
    // 0x67abdc4  mov rax,[rcx]
    // 0x67abdc7  mov rax,[rax+0x10]
    // 0x67abdcb  mov dl,0x4A
    // 0x67abdcd  call qword ptr [0xF99FFA0]
    // 0x67abdd3  mov [rbp+0x757],al
    // 0x67abdd9  lea rcx,[rsi+0x648]
    // 0x67abde0  lea rdx,[rbp+0x580]
    // 0x67abde7  call 0x675FB30
    // 0x67abdec  nop
    // 0x67abded  mov rcx,[0x1233E1B0]
    // 0x67abdf4  mov rax,[rcx]
    // 0x67abdf7  mov rax,[rax+0x10]
    // 0x67abdfb  movzx edx,byte ptr [rbp+0x757]
    // 0x67abe02  call qword ptr [0xF99FFA0]
    // 0x67abe08  nop
    // 0x67abe09  mov eax,[rsi+0x650]
    // 0x67abe0f  sub eax,[rsi+0x648]
    // 0x67abe15  shr eax,3
    // 0x67abe18  imul eax,0xFFFF8E39
    // 0x67abe1e  dec eax
    // 0x67abe20  mov [rbp+0x2C2],ax
    // 0x67abe27  lea rcx,[rsi+0x780]
    // 0x67abe2e  lea rdx,[rbp+0x528]
    // 0x67abe35  call 0x675F3B0
    // 0x67abe3a  nop
    // 0x67abe3b  mov qword ptr [rbp+0x280],0x2005021
    // 0x67abe46  mov eax,[rsi+0x788]
    // 0x67abe4c  sub eax,[rsi+0x780]
    // 0x67abe52  shr eax,3
    // 0x67abe55  imul eax,0xFFFF8BA3
    // 0x67abe5b  dec eax
    // 0x67abe5d  mov [rbp+0x2A8],ax
    // 0x67abe64  mov rcx,[0x1233E1B0]
    // 0x67abe6b  mov rax,[rcx]
    // 0x67abe6e  mov rax,[rax+0x10]
    // 0x67abe72  mov dl,0x4A
    // 0x67abe74  call qword ptr [0xF99FFA0]
    // 0x67abe7a  nop
    // 0x67abe7b  mov [rbp+0x757],al
    // 0x67abe81  mov r14,[rsi+0x770]
    // 0x67abe88  cmp r14,[rsi+0x778]
    // 0x67abe8f  je 0x67AC195
    // 0x67abe95  mov rax,[rbp+0x4A0]
    // 0x67abe9c  mov [r14],rax
    // 0x67abea3  lea rcx,[r14+8]
    // 0x67abeaa  lea rdx,[rbp+0x4A8]
    // 0x67abeae  call 0xE869FF0
    // 0x67abeb5  mov rax,[rbp+0x520]
    // 0x67abebc  mov [r14+0x80],rax
    // 0x67abec1  mov qword ptr [rbp+0x520],0
    // 0x67abec9  add qword ptr [rsi+0x770],0x88
    // 0x67abed4  jmp 0x67AC1AC
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    eax = *reinterpret_cast<uint32_t*>(rsi + 0x828);
    eax = ~eax;
    eax += *reinterpret_cast<uint32_t*>(rsi + 0x830);
    *reinterpret_cast<uint16_t*>(rbp + 0x29A) = static_cast<uint16_t>(eax);
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    rcx = rsi + 0x648;
    rdx = rbp + 0x580;
    rax = sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    eax = *reinterpret_cast<uint32_t*>(rsi + 0x650);
    eax -= *reinterpret_cast<uint32_t*>(rsi + 0x648);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8E39);
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x2C2) = static_cast<uint16_t>(eax);
    rcx = rsi + 0x780;
    rdx = rbp + 0x528;
    rax = sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    *reinterpret_cast<uint64_t*>(rbp + 0x280) = 0x2005021;
    eax = *reinterpret_cast<uint32_t*>(rsi + 0x788);
    eax -= *reinterpret_cast<uint32_t*>(rsi + 0x780);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8BA3);
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x2A8) = static_cast<uint16_t>(eax);
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    r14 = *reinterpret_cast<uint64_t*>(rsi + 0x770);
    if (r14 == *reinterpret_cast<uint64_t*>(rsi + 0x778)) {
        goto loc_67ac195;
    }
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x4A0);
    *reinterpret_cast<uint64_t*>(r14) = rax;
    rcx = r14 + 8;
    rdx = rbp + 0x4A8;
    // 0x67abeaa  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x520);
    *reinterpret_cast<uint64_t*>(r14 + 0x80) = rax;
    *reinterpret_cast<uint64_t*>(rbp + 0x520) = 0;
    *reinterpret_cast<uint64_t*>(rsi + 0x770) += 0x88;
    goto loc_67ac1ac;

loc_67abed9:
    // 0x67abed9..0x67abee6
    // 0x67abed9  lea rcx,[rsi+0x828]
    // 0x67abee0  call 0x6760E60
    // 0x67abee5  nop
    rcx = rsi + 0x828;
    rax = sub_6760e60(reinterpret_cast<void*>(rcx));

loc_67abee6:
    // 0x67abee6..0x67ac033
    // 0x67abee6  mov rcx,[0x1233E1B0]
    // 0x67abeed  mov rax,[rcx]
    // 0x67abef0  mov rax,[rax+0x10]
    // 0x67abef4  movzx edx,byte ptr [rbp+0x757]
    // 0x67abefb  call qword ptr [0xF99FFA0]
    // 0x67abf01  nop
    // 0x67abf02  mov eax,[rsi+0x828]
    // 0x67abf08  not eax
    // 0x67abf0a  add eax,[rsi+0x830]
    // 0x67abf10  mov [rbp+0x29A],ax
    // 0x67abf17  mov rcx,[0x1233E1B0]
    // 0x67abf1e  mov rax,[rcx]
    // 0x67abf21  mov rax,[rax+0x10]
    // 0x67abf25  mov dl,0x4A
    // 0x67abf27  call qword ptr [0xF99FFA0]
    // 0x67abf2d  mov [rbp+0x757],al
    // 0x67abf33  lea rcx,[rsi+0x648]
    // 0x67abf3a  lea rdx,[rbp+0x590]
    // 0x67abf41  call 0x675FB30
    // 0x67abf46  nop
    // 0x67abf47  mov rcx,[0x1233E1B0]
    // 0x67abf4e  mov rax,[rcx]
    // 0x67abf51  mov rax,[rax+0x10]
    // 0x67abf55  movzx edx,byte ptr [rbp+0x757]
    // 0x67abf5c  call qword ptr [0xF99FFA0]
    // 0x67abf62  nop
    // 0x67abf63  mov eax,[rsi+0x650]
    // 0x67abf69  sub eax,[rsi+0x648]
    // 0x67abf6f  shr eax,3
    // 0x67abf72  imul eax,0xFFFF8E39
    // 0x67abf78  dec eax
    // 0x67abf7a  mov [rbp+0x2C2],ax
    // 0x67abf81  lea rcx,[rsi+0x780]
    // 0x67abf88  lea rdx,[rbp+0x538]
    // 0x67abf8f  call 0x675F3B0
    // 0x67abf94  nop
    // 0x67abf95  mov qword ptr [rbp+0x280],0x2005021
    // 0x67abfa0  mov eax,[rsi+0x788]
    // 0x67abfa6  sub eax,[rsi+0x780]
    // 0x67abfac  shr eax,3
    // 0x67abfaf  imul eax,0xFFFF8BA3
    // 0x67abfb5  dec eax
    // 0x67abfb7  mov [rbp+0x2A8],ax
    // 0x67abfbe  mov rcx,[0x1233E1B0]
    // 0x67abfc5  mov rax,[rcx]
    // 0x67abfc8  mov rax,[rax+0x10]
    // 0x67abfcc  mov dl,0x4A
    // 0x67abfce  call qword ptr [0xF99FFA0]
    // 0x67abfd4  nop
    // 0x67abfd5  mov [rbp+0x757],al
    // 0x67abfdb  mov r14,[rsi+0x770]
    // 0x67abfe2  cmp r14,[rsi+0x778]
    // 0x67abfe9  je 0x67AC24A
    // 0x67abfef  mov rax,[rbp+0x4B0]
    // 0x67abff6  mov [r14],rax
    // 0x67abff9  lea rcx,[r14+8]
    // 0x67ac004  lea rdx,[rbp+0x4B8]
    // 0x67ac00a  call 0xE869FF0
    // 0x67ac009  nop
    // 0x67ac00a  mov rax,[rbp+0x530]
    // 0x67ac011  mov [r14+0x80],rax
    // 0x67ac018  mov qword ptr [rbp+0x530],0
    // 0x67ac023  add qword ptr [rsi+0x770],0x88
    // 0x67ac02e  jmp 0x67AC261
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    eax = *reinterpret_cast<uint32_t*>(rsi + 0x828);
    eax = ~eax;
    eax += *reinterpret_cast<uint32_t*>(rsi + 0x830);
    *reinterpret_cast<uint16_t*>(rbp + 0x29A) = static_cast<uint16_t>(eax);
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    rcx = rsi + 0x648;
    rdx = rbp + 0x590;
    rax = sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    eax = *reinterpret_cast<uint32_t*>(rsi + 0x650);
    eax -= *reinterpret_cast<uint32_t*>(rsi + 0x648);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8E39);
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x2C2) = static_cast<uint16_t>(eax);
    rcx = rsi + 0x780;
    rdx = rbp + 0x538;
    rax = sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    *reinterpret_cast<uint64_t*>(rbp + 0x280) = 0x2005021;
    eax = *reinterpret_cast<uint32_t*>(rsi + 0x788);
    eax -= *reinterpret_cast<uint32_t*>(rsi + 0x780);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8BA3);
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x2A8) = static_cast<uint16_t>(eax);
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    r14 = *reinterpret_cast<uint64_t*>(rsi + 0x770);
    if (r14 == *reinterpret_cast<uint64_t*>(rsi + 0x778)) {
        goto loc_67ac24a;
    }
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x4B0);
    *reinterpret_cast<uint64_t*>(r14) = rax;
    rcx = r14 + 8;
    rdx = rbp + 0x4B8;
    // 0x67ac004  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x530);
    *reinterpret_cast<uint64_t*>(r14 + 0x80) = rax;
    *reinterpret_cast<uint64_t*>(rbp + 0x530) = 0;
    *reinterpret_cast<uint64_t*>(rsi + 0x770) += 0x88;
    goto loc_67ac261;

loc_67ac033:
    // 0x67ac033..0x67ac040
    // 0x67ac033  lea rcx,[r14+0x828]
    // 0x67ac03a  call 0x6760E60
    // 0x67ac03f  nop
    rcx = r14 + 0x828;
    rax = sub_6760e60(reinterpret_cast<void*>(rcx));

loc_67ac040:
    // 0x67ac040..0x67ac195
    // 0x67ac040  mov rcx,[0x1233E1B0]
    // 0x67ac047  mov rax,[rcx]
    // 0x67ac04a  mov rax,[rax+0x10]
    // 0x67ac04e  movzx edx,byte ptr [rbp+0x757]
    // 0x67ac055  call qword ptr [0xF99FFA0]
    // 0x67ac05b  nop
    // 0x67ac05c  mov eax,[r14+0x828]
    // 0x67ac063  not eax
    // 0x67ac065  add eax,[r14+0x830]
    // 0x67ac06c  mov [rbp+0x29A],ax
    // 0x67ac073  mov rcx,[0x1233E1B0]
    // 0x67ac07a  mov rax,[rcx]
    // 0x67ac07d  mov rax,[rax+0x10]
    // 0x67ac081  mov dl,0x4A
    // 0x67ac083  call qword ptr [0xF99FFA0]
    // 0x67ac089  mov [rbp+0x757],al
    // 0x67ac08f  lea rcx,[r14+0x648]
    // 0x67ac096  lea rdx,[rbp+0x5C8]
    // 0x67ac09d  call 0x675FB30
    // 0x67ac0a2  nop
    // 0x67ac0a3  mov rcx,[0x1233E1B0]
    // 0x67ac0aa  mov rax,[rcx]
    // 0x67ac0ad  mov rax,[rax+0x10]
    // 0x67ac0b1  movzx edx,byte ptr [rbp+0x757]
    // 0x67ac0b8  call qword ptr [0xF99FFA0]
    // 0x67ac0be  nop
    // 0x67ac0bf  mov eax,[r14+0x650]
    // 0x67ac0c6  sub eax,[r14+0x648]
    // 0x67ac0cd  shr eax,3
    // 0x67ac0d0  imul eax,0xFFFF8E39
    // 0x67ac0d6  dec eax
    // 0x67ac0d8  mov [rbp+0x2C2],ax
    // 0x67ac0df  lea rcx,[r14+0x780]
    // 0x67ac0e6  lea rdx,[rbp+0x570]
    // 0x67ac0ed  call 0x675F3B0
    // 0x67ac0f2  nop
    // 0x67ac0f3  mov qword ptr [rbp+0x280],0x2005021
    // 0x67ac0fe  mov eax,[r14+0x788]
    // 0x67ac105  sub eax,[r14+0x780]
    // 0x67ac10c  shr eax,3
    // 0x67ac10f  imul eax,0xFFFF8BA3
    // 0x67ac115  dec eax
    // 0x67ac117  mov [rbp+0x2A8],ax
    // 0x67ac11e  mov rcx,[0x1233E1B0]
    // 0x67ac125  mov rax,[rcx]
    // 0x67ac128  mov rax,[rax+0x10]
    // 0x67ac12c  mov dl,0x4A
    // 0x67ac12e  call qword ptr [0xF99FFA0]
    // 0x67ac134  mov [rbp+0x757],al
    // 0x67ac13a  mov r12,[r14+0x770]
    // 0x67ac141  cmp r12,[r14+0x778]
    // 0x67ac148  je 0x67AC2FF
    // 0x67ac14e  mov rax,[rbp+0x4E8]
    // 0x67ac155  mov [r12],rax
    // 0x67ac159  lea rcx,[r12+8]
    // 0x67ac15e  lea rdx,[rbp+0x4F0]
    // 0x67ac165  call 0xE869FF0
    // 0x67ac16a  nop
    // 0x67ac16b  mov rax,[rbp+0x568]
    // 0x67ac172  mov [r12+0x80],rax
    // 0x67ac17a  mov qword ptr [rbp+0x568],0
    // 0x67ac185  add qword ptr [r14+0x770],0x88
    // 0x67ac190  jmp 0x67AC316
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    eax = *reinterpret_cast<uint32_t*>(r14 + 0x828);
    eax = ~eax;
    eax += *reinterpret_cast<uint32_t*>(r14 + 0x830);
    *reinterpret_cast<uint16_t*>(rbp + 0x29A) = static_cast<uint16_t>(eax);
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    rcx = r14 + 0x648;
    rdx = rbp + 0x5C8;
    rax = sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    eax = *reinterpret_cast<uint32_t*>(r14 + 0x650);
    eax -= *reinterpret_cast<uint32_t*>(r14 + 0x648);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8E39);
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x2C2) = static_cast<uint16_t>(eax);
    rcx = r14 + 0x780;
    rdx = rbp + 0x570;
    rax = sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    *reinterpret_cast<uint64_t*>(rbp + 0x280) = 0x2005021;
    eax = *reinterpret_cast<uint32_t*>(r14 + 0x788);
    eax -= *reinterpret_cast<uint32_t*>(r14 + 0x780);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFF8BA3);
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x2A8) = static_cast<uint16_t>(eax);
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    r12 = *reinterpret_cast<uint64_t*>(r14 + 0x770);
    if (r12 == *reinterpret_cast<uint64_t*>(r14 + 0x778)) {
        goto loc_67ac2ff;
    }
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x4E8);
    *reinterpret_cast<uint64_t*>(r12) = rax;
    rcx = r12 + 8;
    rdx = rbp + 0x4F0;
    // 0x67ac165  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x568);
    *reinterpret_cast<uint64_t*>(r12 + 0x80) = rax;
    *reinterpret_cast<uint64_t*>(rbp + 0x568) = 0;
    *reinterpret_cast<uint64_t*>(r14 + 0x770) += 0x88;
    goto loc_67ac316;

loc_67ac195:
    // 0x67ac195..0x67ac1ac
    // 0x67ac195  lea rcx,[rsi+0x768]
    // 0x67ac19c  mov rdx,r14
    // 0x67ac19f  lea r8,[rbp+0x4A0]
    // 0x67ac1a6  call 0x6760710
    // 0x67ac1ab  nop
    rcx = rsi + 0x768;
    rdx = r14;
    r8 = rbp + 0x4A0;
    rax = sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

loc_67ac1ac:
    // 0x67ac1ac..0x67ac24a
    // 0x67ac1ac  mov rcx,[0x1233E1B0]
    // 0x67ac1b3  mov rax,[rcx]
    // 0x67ac1b6  mov rax,[rax+0x10]
    // 0x67ac1ba  movzx edx,byte ptr [rbp+0x757]
    // 0x67ac1c1  call qword ptr [0xF99FFA0]
    // 0x67ac1c7  nop
    // 0x67ac1c8  mov eax,[rsi+0x770]
    // 0x67ac1ce  sub eax,[rsi+0x768]
    // 0x67ac1d4  shr eax,3
    // 0x67ac1d7  imul eax,0xFFFFF0F1
    // 0x67ac1dd  dec eax
    // 0x67ac1df  mov [rbp+0x2AA],ax
    // 0x67ac1e6  mov rcx,[0x1233E1B0]
    // 0x67ac1ed  mov rax,[rcx]
    // 0x67ac1f0  mov rax,[rax+0x10]
    // 0x67ac1f4  mov dl,0x4A
    // 0x67ac1f6  call qword ptr [0xF99FFA0]
    // 0x67ac1fc  nop
    // 0x67ac1fd  mov [rbp+0x757],al
    // 0x67ac203  mov rdx,[rsi+0x680]
    // 0x67ac20a  cmp rdx,[rsi+0x688]
    // 0x67ac211  je 0x67AC3B6
    // 0x67ac217  movss xmm0,[rbp+0x494]
    // 0x67ac21f  movss [rdx],xmm0
    // 0x67ac22b  movss xmm0,[rbp+0x498]
    // 0x67ac230  movss [rdx+4],xmm0
    // 0x67ac238  movss xmm0,[rbp+0x49C]
    // 0x67ac23d  add qword ptr [rsi+0x680],0xC
    // 0x67ac245  jmp 0x67AC3CA
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    eax = *reinterpret_cast<uint32_t*>(rsi + 0x770);
    eax -= *reinterpret_cast<uint32_t*>(rsi + 0x768);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFFF0F1);
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x2AA) = static_cast<uint16_t>(eax);
    rcx = data_1233e1b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x680);
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + 0x688)) {
        goto loc_67ac3b6;
    }
    // movss xmm0,[rbp+0x494]; movss [rdx],xmm0
    // movss xmm0,[rbp+0x498]; movss [rdx+4],xmm0
    // movss xmm0,[rbp+0x49C]; movss [rdx+8],xmm0
    *reinterpret_cast<uint64_t*>(rsi + 0x680) += 0xC;
    goto loc_67ac3ca;

loc_67ac24a:
    // 0x67ac24a..0x67ac261
    // 0x67ac24a  lea rcx,[rsi+0x768]
    // 0x67ac251  mov rdx,r14
    // 0x67ac254  lea r8,[rbp+0x4B0]
    // 0x67ac25b  call 0x6760710
    // 0x67ac260  nop
    rcx = rsi + 0x768;
    rdx = r14;
    r8 = rbp + 0x4B0;
    rax = sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

loc_67ac261:
    // 0x67ac261 - end of chunk range
    // Next chunk starts at 0x67ac261
    ;

// Cross-chunk jump targets (defined by the other chunks in the assembled function)
loc_67ad1aa: ; // chunk 40/50 epilogue
loc_67ad26f: ; // chunk 43/50
loop_continue: ; // chunk 6/50 (0x67aaab0)
loc_67aacbd: ; // within this chunk range
loc_67ad275: ; // chunk 44/50
loc_67ab8ca: ; // within this chunk range
loc_67ab9bf: ; // within this chunk range
loc_67ab9d3: ; // within this chunk range
loc_67acbfb: ; // chunk 33/50
loc_67acc0f: ; // chunk 34/50
loc_67ad0f0: ; // chunk 37/50
loc_67abac8: ; // within this chunk range
loc_67abadc: ; // within this chunk range
loc_67abbd3: ; // within this chunk range
loc_67ac2ff: ; // chunk 15/50
loc_67ac316: ; // chunk 11/50
loc_67ac3b6: ; // chunk 12/50
loc_67ac3ca: ; // chunk 13/50

}

#if 0
// Verbatim call quotes for chunk 0x67aaab4..0x67ac261 (80 calls, first to last)
0x67aab7e  call 0xAA6580
0x67aabe7  call 0xAA6580
0x67aac46  call 0x678C4C0
0x67aaca9  call 0x5679DB0
0x67aad88  call 0x67A75D0
0x67aadb1  call 0x678E1D0
0x67aae13  call 0x67E23F0
0x67aae3a  call 0x678E420
0x67aaeb7  call 0x5ABA5C0
0x67aaf1e  call qword ptr [0xF99FFA0]
0x67aaf92  call 0x67A75D0
0x67aafbb  call 0x678E1D0
0x67ab01d  call 0x67E23F0
0x67ab05c  call 0x6791880
0x67ab0d9  call 0x5ABA5C0
0x67ab140  call qword ptr [0xF99FFA0]
0x67ab1b1  call 0x67A75D0
0x67ab1da  call 0x678E1D0
0x67ab23c  call 0x67E23F0
0x67ab263  call 0x678E420
0x67ab2e0  call 0x5ABA5C0
0x67ab347  call qword ptr [0xF99FFA0]
0x67ab3a1  call 0x67A75D0
0x67ab3c6  call 0x678E1D0
0x67ab428  call 0x67E23F0
0x67ab44f  call 0x678E420
0x67ab4f9  call 0x67B2260
0x67ab506  call 0x67E1660
0x67ab6c4  call 0x67A75D0
0x67ab6ed  call 0x678E1D0
0x67ab74f  call 0x67E23F0
0x67ab79a  call 0x6791420
0x67ab817  call 0x5ABA5C0
0x67ab87e  call qword ptr [0xF99FFA0]
0x67ab8c4  call 0x1EF6F90
0x67ab8df  call qword ptr [0xF99FFA0]
0x67ab918  call qword ptr [0xF99FFA0]
0x67ab9cd  call 0x1EF6F90
0x67ab9e8  call qword ptr [0xF99FFA0]
0x67aba21  call qword ptr [0xF99FFA0]
0x67abad6  call 0x1EF6F90
0x67abaf1  call qword ptr [0xF99FFA0]
0x67abb2c  call qword ptr [0xF99FFA0]
0x67abbe1  call 0x6760A80
0x67abbfc  call qword ptr [0xF99FFA0]
0x67abc31  call qword ptr [0xF99FFA0]
0x67abc6f  call 0x6760A80
0x67abc8a  call qword ptr [0xF99FFA0]
0x67abcbf  call qword ptr [0xF99FFA0]
0x67abcfd  call 0x6760A80
0x67abd18  call qword ptr [0xF99FFA0]
0x67abd4f  call qword ptr [0xF99FFA0]
0x67abd86  call 0x6760E60
0x67abda1  call qword ptr [0xF99FFA0]
0x67abdcd  call qword ptr [0xF99FFA0]
0x67abde7  call 0x675FB30
0x67abe02  call qword ptr [0xF99FFA0]
0x67abe35  call 0x675F3B0
0x67abe74  call qword ptr [0xF99FFA0]
0x67abeaa  call 0xE869FF0
0x67abee0  call 0x6760E60
0x67abefb  call qword ptr [0xF99FFA0]
0x67abf27  call qword ptr [0xF99FFA0]
0x67abf41  call 0x675FB30
0x67abf5c  call qword ptr [0xF99FFA0]
0x67abf8f  call 0x675F3B0
0x67abfce  call qword ptr [0xF99FFA0]
0x67ac004  call 0xE869FF0
0x67ac03a  call 0x6760E60
0x67ac055  call qword ptr [0xF99FFA0]
0x67ac083  call qword ptr [0xF99FFA0]
0x67ac09d  call 0x675FB30
0x67ac0b8  call qword ptr [0xF99FFA0]
0x67ac0ed  call 0x675F3B0
0x67ac12e  call qword ptr [0xF99FFA0]
0x67ac165  call 0xE869FF0
0x67ac1a6  call 0x6760710
0x67ac1c1  call qword ptr [0xF99FFA0]
0x67ac1f6  call qword ptr [0xF99FFA0]
0x67ac25b  call 0x6760710
#endif

} // namespace framebuilder
} // namespace native
