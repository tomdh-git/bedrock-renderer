// LIFT 0x66d9af0 size 0x8bb7 1.26.62.01 batch-actor extractor
// CHUNK 0x66de27d..0x66dfa6a

#include "sub_66d9af0_c03.h"
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

// Verbatim call quotes for liftcheck (range 0x66de27d..0x66dfa6a).
#if 0
0x66de2dc  call 0xBCABA00
0x66de428  call 0x19932C0
0x66de5e8  call 0x19932C0
0x66deac0  call 0xEEC6EC0
0x66deb26  call 0x19932C0
0x66debdd  call 0x66A08B0
0x66df07b  call 0xEEC6EC0
0x66df0e6  call 0x19932C0
0x66df61b  call 0xE938CB0
0x66df63e  call 0x79580
0x66df69e  call 0xE938CB0
0x66df6c1  call 0x79580
0x66df721  call 0xE938CB0
0x66df744  call 0x79580
0x66df7a4  call 0xE938CB0
0x66df7c7  call 0x79580
0x66df827  call 0xE938CB0
0x66df84a  call 0x79580
0x66df8aa  call 0xE938CB0
0x66df8cd  call 0x79580
0x66df926  call 0xE938CB0
0x66df949  call 0x79580
0x66df9a9  call 0xE938CB0
0x66df9cc  call 0x79580
0x66dfa2c  call 0xE938CB0
0x66dfa4c  call 0x79580
#endif

static inline uint64_t sub_66d9af0_chunk_c03(ChunkState_66d9af0_c03& s) {
    uint64_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, rbx = s.rbx, rsp = s.rsp;
    uint64_t rbp = s.rbp, rsi = s.rsi, rdi = s.rdi, r8 = s.r8, r9 = s.r9;
    uint64_t r10 = s.r10, r11 = s.r11, r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    Xmm xmm0{}, xmm1{}, xmm2{}, xmm3{}, xmm4{}, xmm5{};
    Xmm xmm6 = s.xmm6, xmm7 = s.xmm7, xmm8 = s.xmm8, xmm9 = s.xmm9, xmm10 = s.xmm10;
    Xmm xmm11 = s.xmm11, xmm12 = s.xmm12, xmm13 = s.xmm13, xmm14 = s.xmm14, xmm15 = s.xmm15;

L_66de27d:
    // 0x66de27d  sub r11d,eax
    r11 = (r11 & ~0xFFFFFFFFULL) | (uint64_t)((uint32_t)r11 - (uint32_t)rax);
    // 0x66de280  shr r11d,4
    r11 = (r11 & ~0xFFFFFFFFULL) | ((uint32_t)r11 >> 4);
    // 0x66de284  imul eax,r11d,0xFFFFAAAB
    rax = (uint64_t)((uint32_t)r11 * 0xFFFFAAABu);
    // 0x66de28b  mov [rbp+0x110],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x110) = (uint16_t)rax;
    // 0x66de292  mov byte ptr [rbp+0x112],1
    *reinterpret_cast<uint8_t*>(rbp + 0x112) = 1;
    // 0x66de299  movzx eax,word ptr [rbp+0x498]
    rax = *reinterpret_cast<uint16_t*>(rbp + 0x498);
    // 0x66de2a0  mov [rbp+0x4A0],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x4A0) = (uint16_t)rax;
    // 0x66de2a7  mov dword ptr [rbp+0x4A4],0
    *reinterpret_cast<uint32_t*>(rbp + 0x4A4) = 0;
    // 0x66de2b1  mov byte ptr [rbp+0x4A8],1
    *reinterpret_cast<uint8_t*>(rbp + 0x4A8) = 1;
    // 0x66de2b8  mov byte ptr [rbp+0x4AC],1
    *reinterpret_cast<uint8_t*>(rbp + 0x4AC) = 1;
    // 0x66de2bf  mov dword ptr [rsp+0x20],0
    *reinterpret_cast<uint32_t*>(rsp + 0x20) = 0;
    // 0x66de2c7  lea rdx,[rbp+0x110]
    rdx = rbp + 0x110;
    // 0x66de2ce  mov r8,[rbp+0x328]
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x328);
    // 0x66de2d5  lea r9,[rbp+0x4A0]
    r9 = rbp + 0x4A0;
    // 0x66de2dc  call 0xBCABA00
    sub_bcaba00(rcx, rdx, r8, r9);
    // 0x66de2e1  nop
    // 0x66de2e2  mov rsi,0x3F8000003F800000
    rsi = 0x3F8000003F800000ULL;
    // 0x66de2ec  mov rbx,0xCBF29CE484222325
    rbx = 0xCBF29CE484222325ULL;
    // 0x66de2f6  mov r13,0x100000001B3
    r13 = 0x100000001B3ULL;
    // 0x66de300  mov eax,[0x129F91E0]
    rax = native::gameData<uint32_t>(0x129F91E0);
    // 0x66de306  mov ecx,[0x128767C8]
    rcx = native::gameData<uint32_t>(0x128767C8);
    // 0x66de30c  mov rdx,gs:[0x58]
    rdx = __readgsqword(0x58);
    // 0x66de315  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    // 0x66de319  cmp eax,[rcx+4]
    // 0x66de31f  jg 0x66DF91F
    if ((uint32_t)rax > *reinterpret_cast<uint32_t*>(rcx + 4)) return 0x66DF91FULL;
L_66de325:
    // 0x66de325  movups xmm0,[0x12ADFC94]
    memcpy(&xmm0, reinterpret_cast<const void*>(native::imageBase() + 0x12ADFC94ULL), 16);
    // 0x66de32c  shufps xmm0,xmm0,0
    { uint32_t d = (uint32_t)(xmm0.lo & 0xFFFFFFFFULL); xmm0.lo = (uint64_t)d | ((uint64_t)d << 32); xmm0.hi = (uint64_t)d | ((uint64_t)d << 32); }
    // 0x66de330  movaps [rbp+0x4A0],xmm0
    memcpy(reinterpret_cast<void*>(rbp + 0x4A0), &xmm0, 16);
    // 0x66de337  mov rcx,[rbp+0x7C0]
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x7C0);
    // 0x66de33e  mov rax,[rcx+0x38]
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x38);
    // 0x66de342  movzx r8d,word ptr [rcx+0x42]
    r8 = *reinterpret_cast<uint16_t*>(rcx + 0x42);
    // 0x66de347  mov edx,r8d
    rdx = (rdx & ~0xFFFFFFFFULL) | (uint32_t)r8;
    // 0x66de34a  shl edx,4
    rdx = (rdx & ~0xFFFFFFFFULL) | (((uint32_t)rdx) << 4);
    // 0x66de34d  mov rcx,rax
    rcx = rax;
    // 0x66de350  test r8d,r8d
    // 0x66de353  je short 0x66DE390
    if ((uint32_t)r8 == 0) goto L_66de390;
    // 0x66de355  mov r8,[0x129F91D8]
    r8 = native::gameData<uint64_t>(0x129F91D8);
    // 0x66de35c  mov r9,rdx
    r9 = rdx;
    // 0x66de35f  mov rcx,rax
    rcx = rax;
    // 0x66de362  nop [rax+rax]
L_66de370:
    // 0x66de370  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0x66de373  cmp [r10+0x28],r8
    // 0x66de377  je short 0x66DE390
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) goto L_66de390;
    // 0x66de379  add rcx,0x10
    rcx += 0x10;
    // 0x66de37d  add r9,0xFFFFFFFFFFFFFFF0
    r9 -= 0x10;
    // 0x66de381  jne short 0x66DE370
    if (r9 != 0) goto L_66de370;
    // 0x66de383  jmp 0x66DE4D6
    goto L_66de4d6;
L_66de390:
    // 0x66de390  add rdx,rax
    rdx += rax;
    // 0x66de393  cmp rcx,rdx
    // 0x66de396  jae 0x66DE4D6
    if (rcx >= rdx) goto L_66de4d6;
    // 0x66de39c  sub rcx,rax
    rcx -= rax;
    // 0x66de39f  mov edx,ecx
    rdx = (rdx & ~0xFFFFFFFFULL) | (uint32_t)rcx;
    // 0x66de3a1  and edx,0xFFFF0
    rdx = (rdx & ~0xFFFFFFFFULL) | ((uint32_t)rdx & 0xFFFF0u);
    // 0x66de3a7  movzx r8d,word ptr [rax+rdx+8]
    r8 = *reinterpret_cast<uint16_t*>(rax + rdx + 8);
    // 0x66de3ad  mov r14,[rbp+0x7C0]
    r14 = *reinterpret_cast<uint64_t*>(rbp + 0x7C0);
    // 0x66de3b4  cmp [r14+0x28],r8
    // 0x66de3b8  jbe 0x66E2217
    if (*reinterpret_cast<uint64_t*>(r14 + 0x28) <= r8) return 0x66E2217ULL;
    // 0x66de3be  mov r9d,ecx
    r9 = (r9 & ~0xFFFFFFFFULL) | (uint32_t)rcx;
    // 0x66de3c1  shr r9d,4
    r9 = (r9 & ~0xFFFFFFFFULL) | (((uint32_t)r9) >> 4);
    // 0x66de3c5  mov r10,[r14+0x30]
    r10 = *reinterpret_cast<uint64_t*>(r14 + 0x30);
    // 0x66de3c9  movaps xmm0,[rbp+0x4A0]
    memcpy(&xmm0, reinterpret_cast<const void*>(rbp + 0x4A0), 16);
    // 0x66de3d0  movups [r10+r8],xmm0
    memcpy(reinterpret_cast<void*>(r10 + r8), &xmm0, 16);
    // 0x66de3d5  mov byte ptr [rax+rdx+0xC],1
    *reinterpret_cast<uint8_t*>(rax + rdx + 0xC) = 1;
    // 0x66de3da  shr ecx,0xC
    rcx = (rcx >> 12) & 0xFFFFFFFFULL;
    // 0x66de3dd  movzx eax,cl
    rax = (uint8_t)rcx;
    // 0x66de3e0  mov rcx,[r14+0x78]
    rcx = *reinterpret_cast<uint64_t*>(r14 + 0x78);
    // 0x66de3e4  movzx edx,r9b
    rdx = (uint8_t)r9;
    // 0x66de3e8  xor rdx,rbx
    rdx ^= rbx;
    // 0x66de3eb  imul rdx,r13
    rdx *= r13;
    // 0x66de3ef  xor rdx,rax
    rdx ^= rax;
    // 0x66de3f2  imul rdx,r13
    rdx *= r13;
    // 0x66de3f6  mov rax,rcx
    rax = rcx;
    // 0x66de3f9  shl rax,6
    rax <<= 6;
    // 0x66de3fd  mov r8,rcx
    r8 = rcx;
    // 0x66de400  shr r8,2
    r8 >>= 2;
    // 0x66de404  add r8,rax
    r8 += rax;
    // 0x66de407  mov esi,0x9E3779B9
    rsi = 0x9E3779B9ULL;
    // 0x66de40c  add r8,rsi
    r8 += rsi;
    // 0x66de40f  add r8,rdx
    r8 += rdx;
    // 0x66de412  xor r8,rcx
    r8 ^= rcx;
    // 0x66de415  mov [r14+0x78],r8
    *reinterpret_cast<uint64_t*>(r14 + 0x78) = r8;
    // 0x66de419  mov edx,0x10
    rdx = 0x10;
    // 0x66de41e  lea rcx,[rbp+0x4A0]
    rcx = rbp + 0x4A0;
    // 0x66de425  xor r8d,r8d
    r8 = 0;
    // 0x66de428  call 0x19932C0
    rax = sub_19932c0(rcx, (uint32_t)rdx);
    // 0x66de42d  nop
    // 0x66de42e  mov r12,rbx
    r12 = rbx;
    // 0x66de431  mov edi,eax
    rdi = (rdi & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66de433  shr edi,0x10
    rdi = (rdi & ~0xFFFFFFFFULL) | (((uint32_t)rdi) >> 16);
    // 0x66de436  mov r11d,eax
    r11 = (r11 & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66de439  shr r11d,0x18
    r11 = (r11 & ~0xFFFFFFFFULL) | (((uint32_t)r11) >> 24);
    // 0x66de43d  mov r10,rax
    r10 = rax;
    // 0x66de440  shr r10,0x20
    r10 >>= 32;
    // 0x66de444  mov r9,rax
    r9 = rax;
    // 0x66de447  shr r9,0x28
    r9 >>= 40;
    // 0x66de44b  mov r8,rax
    r8 = rax;
    // 0x66de44e  shr r8,0x30
    r8 >>= 48;
    // 0x66de452  mov rdx,rax
    rdx = rax;
    // 0x66de455  shr rdx,0x38
    rdx >>= 56;
    // 0x66de459  mov rcx,[r14+0x78]
    rcx = *reinterpret_cast<uint64_t*>(r14 + 0x78);
    // 0x66de45d  movzx ebx,al
    rbx = (uint8_t)rax;
    // 0x66de460  xor rbx,r12
    rbx ^= r12;
    // 0x66de463  imul rbx,r13
    rbx *= r13;
    // 0x66de467  movzx eax,ah
    rax = (uint8_t)(rax >> 8);
    // 0x66de46a  xor rax,rbx
    rax ^= rbx;
    // 0x66de46d  imul rax,r13
    rax *= r13;
    // 0x66de471  movzx edi,dil
    rdi = (uint8_t)rdi;
    // 0x66de475  xor rdi,rax
    rdi ^= rax;
    // 0x66de478  imul rdi,r13
    rdi *= r13;
    // 0x66de47c  xor rdi,r11
    rdi ^= (uint8_t)r11;
    // 0x66de47f  imul rdi,r13
    rdi *= r13;
    // 0x66de483  movzx eax,r10b
    rax = (uint8_t)r10;
    // 0x66de487  xor rax,rdi
    rax ^= rdi;
    // 0x66de48a  imul rax,r13
    rax *= r13;
    // 0x66de48e  movzx r9d,r9b
    r9 = (uint8_t)r9;
    // 0x66de492  xor r9,rax
    r9 ^= rax;
    // 0x66de495  imul r9,r13
    r9 *= r13;
    // 0x66de499  movzx eax,r8b
    rax = (uint8_t)r8;
    // 0x66de49d  xor rax,r9
    rax ^= r9;
    // 0x66de4a0  imul rax,r13
    rax *= r13;
    // 0x66de4a4  xor rax,rdx
    rax ^= rdx;
    // 0x66de4a7  imul rax,r13
    rax *= r13;
    // 0x66de4ab  mov rdx,rcx
    rdx = rcx;
    // 0x66de4ae  shl rdx,6
    rdx <<= 6;
    // 0x66de4b2  mov r8,rcx
    r8 = rcx;
    // 0x66de4b5  shr r8,2
    r8 >>= 2;
    // 0x66de4b9  add r8,rdx
    r8 += rdx;
    // 0x66de4bc  add r8,rsi
    r8 += rsi;
    // 0x66de4bf  add r8,rax
    r8 += rax;
    // 0x66de4c2  xor r8,rcx
    r8 ^= rcx;
    // 0x66de4c5  mov [r14+0x78],r8
    *reinterpret_cast<uint64_t*>(r14 + 0x78) = r8;
    // 0x66de4c9  mov rbx,r12
    rbx = r12;
    // 0x66de4cc  mov rsi,0x3F8000003F800000
    rsi = 0x3F8000003F800000ULL;
L_66de4d6:
    // 0x66de4d6  mov rax,[rbp+0x7A8]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x7A8);
    // 0x66de4dd  movss xmm0,[rax+0x18]
    { uint32_t d = *reinterpret_cast<uint32_t*>(rax + 0x18); xmm0.lo = (xmm0.lo & ~0xFFFFFFFFULL) | d; }
    // 0x66de4e2  movsd xmm1,[rax+0x10]
    memcpy(&xmm1.lo, reinterpret_cast<const void*>(rax + 0x10), 8);
    // 0x66de4e7  movsd [rbp+0x4A0],xmm1
    memcpy(reinterpret_cast<void*>(rbp + 0x4A0), &xmm1.lo, 8);
    // 0x66de4ef  movss [rbp+0x4A8],xmm0
    *reinterpret_cast<uint32_t*>(rbp + 0x4A8) = (uint32_t)(xmm0.lo & 0xFFFFFFFFULL);
    // 0x66de4f7  mov dword ptr [rbp+0x4AC],0
    *reinterpret_cast<uint32_t*>(rbp + 0x4AC) = 0;
    // 0x66de501  mov rcx,[rbp+0x7C0]
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x7C0);
    // 0x66de508  mov rax,[rcx+0x38]
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x38);
    // 0x66de50c  movzx r8d,word ptr [rcx+0x42]
    r8 = *reinterpret_cast<uint16_t*>(rcx + 0x42);
    // 0x66de511  mov edx,r8d
    rdx = (rdx & ~0xFFFFFFFFULL) | (uint32_t)r8;
    // 0x66de514  shl edx,4
    rdx = (rdx & ~0xFFFFFFFFULL) | (((uint32_t)rdx) << 4);
    // 0x66de517  mov rcx,rax
    rcx = rax;
    // 0x66de51a  test r8d,r8d
    // 0x66de51d  je short 0x66DE550
    if ((uint32_t)r8 == 0) goto L_66de550;
    // 0x66de51f  mov r8,[0x129F8350]
    r8 = native::gameData<uint64_t>(0x129F8350);
    // 0x66de526  mov r9,rdx
    r9 = rdx;
    // 0x66de529  mov rcx,rax
    rcx = rax;
    // 0x66de52c  nop [rax]
L_66de530:
    // 0x66de530  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0x66de533  cmp [r10+0x28],r8
    // 0x66de537  je short 0x66DE550
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) goto L_66de550;
    // 0x66de539  add rcx,0x10
    rcx += 0x10;
    // 0x66de53d  add r9,0xFFFFFFFFFFFFFFF0
    r9 -= 0x10;
    // 0x66de541  jne short 0x66DE530
    if (r9 != 0) goto L_66de530;
    // 0x66de543  jmp 0x66DE693
    goto L_66de693;
L_66de550:
    // 0x66de550  add rdx,rax
    rdx += rax;
    // 0x66de553  cmp rcx,rdx
    // 0x66de556  jae 0x66DE693
    if (rcx >= rdx) goto L_66de693;
    // 0x66de55c  sub rcx,rax
    rcx -= rax;
    // 0x66de55f  mov edx,ecx
    rdx = (rdx & ~0xFFFFFFFFULL) | (uint32_t)rcx;
    // 0x66de561  and edx,0xFFFF0
    rdx = (rdx & ~0xFFFFFFFFULL) | ((uint32_t)rdx & 0xFFFF0u);
    // 0x66de567  movzx r8d,word ptr [rax+rdx+8]
    r8 = *reinterpret_cast<uint16_t*>(rax + rdx + 8);
    // 0x66de56d  mov r14,[rbp+0x7C0]
    r14 = *reinterpret_cast<uint64_t*>(rbp + 0x7C0);
    // 0x66de574  cmp [r14+0x28],r8
    // 0x66de578  jbe 0x66E2217
    if (*reinterpret_cast<uint64_t*>(r14 + 0x28) <= r8) return 0x66E2217ULL;
    // 0x66de57e  mov r9d,ecx
    r9 = (r9 & ~0xFFFFFFFFULL) | (uint32_t)rcx;
    // 0x66de581  shr r9d,4
    r9 = (r9 & ~0xFFFFFFFFULL) | (((uint32_t)r9) >> 4);
    // 0x66de585  mov r10,[r14+0x30]
    r10 = *reinterpret_cast<uint64_t*>(r14 + 0x30);
    // 0x66de589  movups xmm0,[rbp+0x4A0]
    memcpy(&xmm0, reinterpret_cast<const void*>(rbp + 0x4A0), 16);
    // 0x66de590  movups [r10+r8],xmm0
    memcpy(reinterpret_cast<void*>(r10 + r8), &xmm0, 16);
    // 0x66de595  mov byte ptr [rax+rdx+0xC],1
    *reinterpret_cast<uint8_t*>(rax + rdx + 0xC) = 1;
    // 0x66de59a  shr ecx,0xC
    rcx = (rcx >> 12) & 0xFFFFFFFFULL;
    // 0x66de59d  movzx eax,cl
    rax = (uint8_t)rcx;
    // 0x66de5a0  mov rcx,[r14+0x78]
    rcx = *reinterpret_cast<uint64_t*>(r14 + 0x78);
    // 0x66de5a4  movzx edx,r9b
    rdx = (uint8_t)r9;
    // 0x66de5a8  xor rdx,rbx
    rdx ^= rbx;
    // 0x66de5ab  imul rdx,r13
    rdx *= r13;
    // 0x66de5af  xor rdx,rax
    rdx ^= rax;
    // 0x66de5b2  imul rdx,r13
    rdx *= r13;
    // 0x66de5b6  mov rax,rcx
    rax = rcx;
    // 0x66de5b9  shl rax,6
    rax <<= 6;
    // 0x66de5bd  mov r8,rcx
    r8 = rcx;
    // 0x66de5c0  shr r8,2
    r8 >>= 2;
    // 0x66de5c4  add r8,rax
    r8 += rax;
    // 0x66de5c7  mov esi,0x9E3779B9
    rsi = 0x9E3779B9ULL;
    // 0x66de5cc  add r8,rsi
    r8 += rsi;
    // 0x66de5cf  add r8,rdx
    r8 += rdx;
    // 0x66de5d2  xor r8,rcx
    r8 ^= rcx;
    // 0x66de5d5  mov [r14+0x78],r8
    *reinterpret_cast<uint64_t*>(r14 + 0x78) = r8;
    // 0x66de5d9  mov edx,0x10
    rdx = 0x10;
    // 0x66de5de  lea rcx,[rbp+0x4A0]
    rcx = rbp + 0x4A0;
    // 0x66de5e5  xor r8d,r8d
    r8 = 0;
    // 0x66de5e8  call 0x19932C0
    rax = sub_19932c0(rcx, (uint32_t)rdx);
    // 0x66de5ed  nop
    // 0x66de5ee  mov r12,rbx
    r12 = rbx;
    // 0x66de5f1  mov edi,eax
    rdi = (rdi & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66de5f3  shr edi,0x10
    rdi = (rdi & ~0xFFFFFFFFULL) | (((uint32_t)rdi) >> 16);
    // 0x66de5f6  mov r11d,eax
    r11 = (r11 & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66de5f9  shr r11d,0x18
    r11 = (r11 & ~0xFFFFFFFFULL) | (((uint32_t)r11) >> 24);
    // 0x66de5fd  mov r10,rax
    r10 = rax;
    // 0x66de600  shr r10,0x20
    r10 >>= 32;
    // 0x66de604  mov r9,rax
    r9 = rax;
    // 0x66de607  shr r9,0x28
    r9 >>= 40;
    // 0x66de60b  mov r8,rax
    r8 = rax;
    // 0x66de60e  shr r8,0x30
    r8 >>= 48;
    // 0x66de612  mov rdx,rax
    rdx = rax;
    // 0x66de615  shr rdx,0x38
    rdx >>= 56;
    // 0x66de619  mov rcx,[r14+0x78]
    rcx = *reinterpret_cast<uint64_t*>(r14 + 0x78);
    // 0x66de61d  movzx ebx,al
    rbx = (uint8_t)rax;
    // 0x66de620  xor rbx,r12
    rbx ^= r12;
    // 0x66de623  imul rbx,r13
    rbx *= r13;
    // 0x66de627  movzx eax,ah
    rax = (uint8_t)(rax >> 8);
    // 0x66de62a  xor rax,rbx
    rax ^= rbx;
    // 0x66de62d  imul rax,r13
    rax *= r13;
    // 0x66de631  movzx edi,dil
    rdi = (uint8_t)rdi;
    // 0x66de635  xor rdi,rax
    rdi ^= rax;
    // 0x66de638  imul rdi,r13
    rdi *= r13;
    // 0x66de63c  xor rdi,r11
    rdi ^= (uint8_t)r11;
    // 0x66de63f  imul rdi,r13
    rdi *= r13;
    // 0x66de643  movzx eax,r10b
    rax = (uint8_t)r10;
    // 0x66de647  xor rax,rdi
    rax ^= rdi;
    // 0x66de64a  imul rax,r13
    rax *= r13;
    // 0x66de64e  movzx r9d,r9b
    r9 = (uint8_t)r9;
    // 0x66de652  xor r9,rax
    r9 ^= rax;
    // 0x66de655  imul r9,r13
    r9 *= r13;
    // 0x66de659  movzx eax,r8b
    rax = (uint8_t)r8;
    // 0x66de65d  xor rax,r9
    rax ^= r9;
    // 0x66de660  imul rax,r13
    rax *= r13;
    // 0x66de664  xor rax,rdx
    rax ^= rdx;
    // 0x66de667  imul rax,r13
    rax *= r13;
    // 0x66de66b  mov rdx,rcx
    rdx = rcx;
    // 0x66de66e  shl rdx,6
    rdx <<= 6;
    // 0x66de672  mov r8,rcx
    r8 = rcx;
    // 0x66de675  shr r8,2
    r8 >>= 2;
    // 0x66de679  add r8,rdx
    r8 += rdx;
    // 0x66de67c  add r8,rsi
    r8 += rsi;
    // 0x66de67f  add r8,rax
    r8 += rax;
    // 0x66de682  xor r8,rcx
    r8 ^= rcx;
    // 0x66de685  mov [r14+0x78],r8
    *reinterpret_cast<uint64_t*>(r14 + 0x78) = r8;
    // 0x66de689  mov rsi,0x3F8000003F800000
    rsi = 0x3F8000003F800000ULL;
L_66de693:
    // 0x66de693  mov dword ptr [rbp+0x4A0],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x4A0) = 0x3F800000u;
    // 0x66de69d  lea rax,[rbp+0x4A4]
    rax = rbp + 0x4A4;
    // 0x66de6a4  movups [rax],xmm9
    memcpy(reinterpret_cast<void*>(rax), &xmm9, 16);
    // 0x66de6a8  mov dword ptr [rbp+0x4B4],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x4B4) = 0x3F800000u;
    // 0x66de6b2  movups [rax+0x14],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x14), &xmm9, 16);
    // 0x66de6b7  mov dword ptr [rbp+0x4C8],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x4C8) = 0x3F800000u;
    // 0x66de6c1  movups [rax+0x28],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x28), &xmm9, 16);
    // 0x66de6c6  movsd [rbp+0x4DC],xmm10
    memcpy(reinterpret_cast<void*>(rbp + 0x4DC), &xmm10.lo, 8);
    // 0x66de6cf  movups [rax+0x40],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x40), &xmm9, 16);
    // 0x66de6d4  mov dword ptr [rbp+0x4F4],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x4F4) = 0x3F800000u;
    // 0x66de6de  movups [rax+0x54],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x54), &xmm9, 16);
    // 0x66de6e3  mov dword ptr [rbp+0x508],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x508) = 0x3F800000u;
    // 0x66de6ed  movups [rax+0x68],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x68), &xmm9, 16);
    // 0x66de6f2  movsd [rbp+0x51C],xmm10
    memcpy(reinterpret_cast<void*>(rbp + 0x51C), &xmm10.lo, 8);
    // 0x66de6fb  movups [rax+0x80],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x80), &xmm9, 16);
    // 0x66de703  mov dword ptr [rbp+0x534],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x534) = 0x3F800000u;
    // 0x66de70d  movups [rax+0x94],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x94), &xmm9, 16);
    // 0x66de715  mov dword ptr [rbp+0x548],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x548) = 0x3F800000u;
    // 0x66de71f  movups [rax+0xA8],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0xA8), &xmm9, 16);
    // 0x66de727  movsd [rbp+0x55C],xmm10
    memcpy(reinterpret_cast<void*>(rbp + 0x55C), &xmm10.lo, 8);
    // 0x66de730  movups [rax+0xC0],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0xC0), &xmm9, 16);
    // 0x66de738  mov dword ptr [rbp+0x574],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x574) = 0x3F800000u;
    // 0x66de742  movups [rax+0xD4],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0xD4), &xmm9, 16);
    // 0x66de74a  mov dword ptr [rbp+0x588],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x588) = 0x3F800000u;
    // 0x66de754  movups [rax+0xE8],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0xE8), &xmm9, 16);
    // 0x66de75c  movsd [rbp+0x59C],xmm10
    memcpy(reinterpret_cast<void*>(rbp + 0x59C), &xmm10.lo, 8);
    // 0x66de765  movups [rax+0x100],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x100), &xmm9, 16);
    // 0x66de76d  mov dword ptr [rbp+0x5B4],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x5B4) = 0x3F800000u;
    // 0x66de777  movups [rax+0x114],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x114), &xmm9, 16);
    // 0x66de77f  mov dword ptr [rbp+0x5C8],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x5C8) = 0x3F800000u;
    // 0x66de789  movups [rax+0x128],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x128), &xmm9, 16);
    // 0x66de791  movsd [rbp+0x5DC],xmm10
    memcpy(reinterpret_cast<void*>(rbp + 0x5DC), &xmm10.lo, 8);
    // 0x66de79a  movups [rax+0x140],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x140), &xmm9, 16);
    // 0x66de7a2  mov dword ptr [rbp+0x5F4],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x5F4) = 0x3F800000u;
    // 0x66de7ac  movups [rax+0x154],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x154), &xmm9, 16);
    // 0x66de7b4  mov dword ptr [rbp+0x608],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x608) = 0x3F800000u;
    // 0x66de7be  movups [rax+0x168],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x168), &xmm9, 16);
    // 0x66de7c6  movsd [rbp+0x61C],xmm10
    memcpy(reinterpret_cast<void*>(rbp + 0x61C), &xmm10.lo, 8);
    // 0x66de7cf  movups [rax+0x180],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x180), &xmm9, 16);
    // 0x66de7d7  mov dword ptr [rbp+0x634],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x634) = 0x3F800000u;
    // 0x66de7e1  movups [rax+0x194],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x194), &xmm9, 16);
    // 0x66de7e9  mov dword ptr [rbp+0x648],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x648) = 0x3F800000u;
    // 0x66de7f3  movups [rax+0x1A8],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x1A8), &xmm9, 16);
    // 0x66de7fb  movsd [rbp+0x65C],xmm10
    memcpy(reinterpret_cast<void*>(rbp + 0x65C), &xmm10.lo, 8);
    // 0x66de804  movups [rax+0x1C0],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x1C0), &xmm9, 16);
    // 0x66de80c  mov dword ptr [rbp+0x674],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x674) = 0x3F800000u;
    // 0x66de816  movups [rax+0x1D4],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x1D4), &xmm9, 16);
    // 0x66de81e  mov dword ptr [rbp+0x688],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x688) = 0x3F800000u;
    // 0x66de828  movups [rax+0x1E8],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x1E8), &xmm9, 16);
    // 0x66de830  mov dword ptr [rbp+0x69C],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x69C) = 0x3F800000u;
    // 0x66de83a  mov rax,[rbp+0x748]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x748);
    // 0x66de841  movzx eax,word ptr [rax+0x18]
    rax = *reinterpret_cast<uint16_t*>(rax + 0x18);
    // 0x66de845  test rax,rax
    // 0x66de848  mov r9,[rbp+0x7C0]
    r9 = *reinterpret_cast<uint64_t*>(rbp + 0x7C0);
    // 0x66de84f  mov r10,[rbp+0x728]
    r10 = *reinterpret_cast<uint64_t*>(rbp + 0x728);
    // 0x66de856  je 0x66DE951
    if (rax == 0) goto L_66de951;
    // 0x66de85c  cmp ax,1
    // 0x66de860  jne short 0x66DE869
    if ((uint16_t)rax != 1) goto L_66de869;
    // 0x66de862  xor ecx,ecx
    rcx = 0;
    // 0x66de864  jmp 0x66DE90C
    goto L_66de90c;
L_66de869:
    // 0x66de869  mov edx,eax
    rdx = rax;
    // 0x66de86b  and edx,0xFFFFFFFE
    rdx = rdx & 0xFFFFFFFEULL;
    // 0x66de86e  mov r8d,0x70
    r8 = 0x70;
    // 0x66de874  xor ecx,ecx
    rcx = 0;
    // 0x66de876  nop [rax+rax]
L_66de880:
    // 0x66de880  movups xmm0,[r10+r8-0x70]
    memcpy(&xmm0, reinterpret_cast<const void*>(r10 + r8 - 0x70), 16);
    // 0x66de886  movups [rbp+r8+0x430],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r8 + 0x430), &xmm0, 16);
    // 0x66de88f  movups xmm0,[r10+r8-0x60]
    memcpy(&xmm0, reinterpret_cast<const void*>(r10 + r8 - 0x60), 16);
    // 0x66de895  movups [rbp+r8+0x440],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r8 + 0x440), &xmm0, 16);
    // 0x66de89e  movups xmm0,[r10+r8-0x50]
    memcpy(&xmm0, reinterpret_cast<const void*>(r10 + r8 - 0x50), 16);
    // 0x66de8a4  movups [rbp+r8+0x450],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r8 + 0x450), &xmm0, 16);
    // 0x66de8ad  movups xmm0,[r10+r8-0x40]
    memcpy(&xmm0, reinterpret_cast<const void*>(r10 + r8 - 0x40), 16);
    // 0x66de8b3  movups [rbp+r8+0x460],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r8 + 0x460), &xmm0, 16);
    // 0x66de8bc  movups xmm0,[r10+r8-0x30]
    memcpy(&xmm0, reinterpret_cast<const void*>(r10 + r8 - 0x30), 16);
    // 0x66de8c2  movups [rbp+r8+0x470],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r8 + 0x470), &xmm0, 16);
    // 0x66de8cb  movups xmm0,[r10+r8-0x20]
    memcpy(&xmm0, reinterpret_cast<const void*>(r10 + r8 - 0x20), 16);
    // 0x66de8d1  movups [rbp+r8+0x480],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r8 + 0x480), &xmm0, 16);
    // 0x66de8da  movups xmm0,[r10+r8-0x10]
    memcpy(&xmm0, reinterpret_cast<const void*>(r10 + r8 - 0x10), 16);
    // 0x66de8e0  movups [rbp+r8+0x490],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r8 + 0x490), &xmm0, 16);
    // 0x66de8e9  movups xmm0,[r10+r8]
    memcpy(&xmm0, reinterpret_cast<const void*>(r10 + r8), 16);
    // 0x66de8ee  movups [rbp+r8+0x4A0],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r8 + 0x4A0), &xmm0, 16);
    // 0x66de8f7  add rcx,2
    rcx += 2;
    // 0x66de8fb  sub r8,0xFFFFFFFFFFFFFF80
    r8 += 0x80;
    // 0x66de8ff  cmp rdx,rcx
    // 0x66de902  jne 0x66DE880
    if (rdx != rcx) goto L_66de880;
    // 0x66de908  test al,1
    // 0x66de90a  je short 0x66DE947
    if (((uint8_t)rax & 1) == 0) goto L_66de947;
L_66de90c:
    // 0x66de90c  shl rcx,6
    rcx <<= 6;
    // 0x66de910  movups xmm0,[r10+rcx]
    memcpy(&xmm0, reinterpret_cast<const void*>(r10 + rcx), 16);
    // 0x66de915  movups [rbp+rcx+0x4A0],xmm0
    memcpy(reinterpret_cast<void*>(rbp + rcx + 0x4A0), &xmm0, 16);
    // 0x66de91d  movups xmm0,[r10+rcx+0x10]
    memcpy(&xmm0, reinterpret_cast<const void*>(r10 + rcx + 0x10), 16);
    // 0x66de923  movups [rbp+rcx+0x4B0],xmm0
    memcpy(reinterpret_cast<void*>(rbp + rcx + 0x4B0), &xmm0, 16);
    // 0x66de92b  movups xmm0,[r10+rcx+0x20]
    memcpy(&xmm0, reinterpret_cast<const void*>(r10 + rcx + 0x20), 16);
    // 0x66de931  movups [rbp+rcx+0x4C0],xmm0
    memcpy(reinterpret_cast<void*>(rbp + rcx + 0x4C0), &xmm0, 16);
    // 0x66de939  movups xmm0,[r10+rcx+0x30]
    memcpy(&xmm0, reinterpret_cast<const void*>(r10 + rcx + 0x30), 16);
    // 0x66de93f  movups [rbp+rcx+0x4D0],xmm0
    memcpy(reinterpret_cast<void*>(rbp + rcx + 0x4D0), &xmm0, 16);
L_66de947:
    // 0x66de947  cmp ax,8
    // 0x66de94b  je 0x66DEA25
    if ((uint16_t)rax == 8) goto L_66dea25;
L_66de951:
    // 0x66de951  test al,1
    // 0x66de953  jne short 0x66DE963
    if (((uint8_t)rax & 1) != 0) goto L_66de963;
    // 0x66de955  mov rcx,rax
    rcx = rax;
    // 0x66de958  cmp ax,7
    // 0x66de95c  jne short 0x66DE9BB
    if ((uint16_t)rax != 7) goto L_66de9bb;
    // 0x66de95e  jmp 0x66DEA25
    goto L_66dea25;
L_66de963:
    // 0x66de963  mov ecx,eax
    rcx = (rcx & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66de965  shl ecx,6
    rcx = (rcx & ~0xFFFFFFFFULL) | (((uint32_t)rcx) << 6);
    // 0x66de968  mov dword ptr [rbp+rcx+0x4A0],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + rcx + 0x4A0) = 0x3F800000u;
    // 0x66de973  movups [rbp+rcx+0x4A4],xmm9
    memcpy(reinterpret_cast<void*>(rbp + rcx + 0x4A4), &xmm9, 16);
    // 0x66de97c  mov dword ptr [rbp+rcx+0x4B4],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + rcx + 0x4B4) = 0x3F800000u;
    // 0x66de987  movups [rbp+rcx+0x4B8],xmm9
    memcpy(reinterpret_cast<void*>(rbp + rcx + 0x4B8), &xmm9, 16);
    // 0x66de990  mov dword ptr [rbp+rcx+0x4C8],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + rcx + 0x4C8) = 0x3F800000u;
    // 0x66de99b  movups [rbp+rcx+0x4CC],xmm9
    memcpy(reinterpret_cast<void*>(rbp + rcx + 0x4CC), &xmm9, 16);
    // 0x66de9a4  mov dword ptr [rbp+rcx+0x4DC],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + rcx + 0x4DC) = 0x3F800000u;
    // 0x66de9af  mov rcx,rax
    rcx = rax;
    // 0x66de9b2  inc rcx
    rcx += 1;
    // 0x66de9b5  cmp ax,7
    // 0x66de9b9  je short 0x66DEA25
    if ((uint16_t)rax == 7) goto L_66dea25;
L_66de9bb:
    // 0x66de9bb  mov eax,ecx
    rax = rcx;
    // 0x66de9bd  shl eax,6
    rax = (rax & ~0xFFFFFFFFULL) | (((uint32_t)rax) << 6);
    // 0x66de9c0  add rax,rbp
    rax += rbp;
    // 0x66de9c3  add rax,0x4A0
    rax += 0x4A0;
    // 0x66de9c9  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= 8;
    // 0x66de9cd  nop [rax]
L_66de9d0:
    // 0x66de9d0  mov dword ptr [rax],0x3F800000
    *reinterpret_cast<uint32_t*>(rax) = 0x3F800000u;
    // 0x66de9d6  movups [rax+4],xmm9
    memcpy(reinterpret_cast<void*>(rax + 4), &xmm9, 16);
    // 0x66de9db  mov dword ptr [rax+0x14],0x3F800000
    *reinterpret_cast<uint32_t*>(rax + 0x14) = 0x3F800000u;
    // 0x66de9e2  movups [rax+0x18],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x18), &xmm9, 16);
    // 0x66de9e7  mov dword ptr [rax+0x28],0x3F800000
    *reinterpret_cast<uint32_t*>(rax + 0x28) = 0x3F800000u;
    // 0x66de9ee  movups [rax+0x2C],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x2C), &xmm9, 16);
    // 0x66de9f3  mov [rax+0x3C],rsi
    *reinterpret_cast<uint64_t*>(rax + 0x3C) = rsi;
    // 0x66de9f7  movups [rax+0x44],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x44), &xmm9, 16);
    // 0x66de9fc  mov dword ptr [rax+0x54],0x3F800000
    *reinterpret_cast<uint32_t*>(rax + 0x54) = 0x3F800000u;
    // 0x66dea03  movups [rax+0x58],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x58), &xmm9, 16);
    // 0x66dea08  mov dword ptr [rax+0x68],0x3F800000
    *reinterpret_cast<uint32_t*>(rax + 0x68) = 0x3F800000u;
    // 0x66dea0f  movups [rax+0x6C],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x6C), &xmm9, 16);
    // 0x66dea14  mov dword ptr [rax+0x7C],0x3F800000
    *reinterpret_cast<uint32_t*>(rax + 0x7C) = 0x3F800000u;
    // 0x66dea1b  sub rax,0xFFFFFFFFFFFFFF80
    rax += 0x80;
    // 0x66dea1f  add rcx,2
    rcx += 2;
    // 0x66dea23  jne short 0x66DE9D0
    if (rcx != 0) goto L_66de9d0;
L_66dea25:
    // 0x66dea25  mov rdi,[r9+0x38]
    rdi = *reinterpret_cast<uint64_t*>(r9 + 0x38);
    // 0x66dea29  movzx ecx,word ptr [r9+0x42]
    rcx = *reinterpret_cast<uint16_t*>(r9 + 0x42);
    // 0x66dea2e  mov eax,ecx
    rax = rcx;
    // 0x66dea30  shl eax,4
    rax = (rax & ~0xFFFFFFFFULL) | (((uint32_t)rax) << 4);
    // 0x66dea33  mov rbx,rdi
    rbx = rdi;
    // 0x66dea36  test ecx,ecx
    // 0x66dea38  je short 0x66DEA70
    if (rcx == 0) goto L_66dea70;
    // 0x66dea3a  mov rcx,[0x129F8310]
    rcx = native::gameData<uint64_t>(0x129F8310);
    // 0x66dea41  mov rdx,rax
    rdx = rax;
    // 0x66dea44  mov rbx,rdi
    rbx = rdi;
    // 0x66dea47  nop [rax+rax]
L_66dea50:
    // 0x66dea50  mov r8,[rbx]
    r8 = *reinterpret_cast<uint64_t*>(rbx);
    // 0x66dea53  cmp [r8+0x28],rcx
    // 0x66dea57  je short 0x66DEA70
    if (*reinterpret_cast<uint64_t*>(r8 + 0x28) == rcx) goto L_66dea70;
    // 0x66dea59  add rbx,0x10
    rbx += 0x10;
    // 0x66dea5d  add rdx,0xFFFFFFFFFFFFFFF0
    rdx -= 0x10;
    // 0x66dea61  jne short 0x66DEA50
    if (rdx != 0) goto L_66dea50;
    // 0x66dea63  jmp 0x66DEBC4
    goto L_66debc4;
L_66dea70:
    // 0x66dea70  add rax,rdi
    rax += rdi;
    // 0x66dea73  cmp rbx,rax
    // 0x66dea76  jae 0x66DEBC4
    if (rbx >= rax) goto L_66debc4;
    // 0x66dea7c  sub rbx,rdi
    rbx -= rdi;
    // 0x66dea7f  mov r12d,ebx
    r12 = (r12 & ~0xFFFFFFFFULL) | (uint32_t)rbx;
    // 0x66dea82  and r12d,0xFFFF0
    r12 = (r12 & ~0xFFFFFFFFULL) | (((uint32_t)r12) & 0xFFFF0u);
    // 0x66dea89  movzx ecx,word ptr [rdi+r12+8]
    rcx = *reinterpret_cast<uint16_t*>(rdi + r12 + 8);
    // 0x66dea8f  mov r14,[rbp+0x7C0]
    r14 = *reinterpret_cast<uint64_t*>(rbp + 0x7C0);
    // 0x66dea96  cmp [r14+0x28],rcx
    // 0x66dea9a  jbe 0x66E2217
    if (*reinterpret_cast<uint64_t*>(r14 + 0x28) <= rcx) return 0x66E2217ULL;
    // 0x66deaa0  mov esi,ebx
    rsi = (rsi & ~0xFFFFFFFFULL) | (uint32_t)rbx;
    // 0x66deaa2  shr esi,4
    rsi = (rsi & ~0xFFFFFFFFULL) | (((uint32_t)rsi) >> 4);
    // 0x66deaa5  add rcx,[r14+0x30]
    rcx += *reinterpret_cast<uint64_t*>(r14 + 0x30);
    // 0x66deaa9  mov r8d,0x200
    r8 = 0x200;
    // 0x66deaaf  mov [rbp+0x730],r15
    *reinterpret_cast<uint64_t*>(rbp + 0x730) = r15;
    // 0x66deab6  lea r15,[rbp+0x4A0]
    r15 = rbp + 0x4A0;
    // 0x66deabd  mov rdx,r15
    rdx = r15;
    // 0x66deac0  call 0xEEC6EC0
    boundary::sub_eec6ec0(rcx, (uint32_t)rdx, (uint32_t)r8); // note: rdx is ptr, cast issue
    // 0x66deac5  mov byte ptr [rdi+r12+0xC],1
    *reinterpret_cast<uint8_t*>(rdi + r12 + 0xC) = 1;
    // 0x66deacb  shr ebx,0xC
    rbx = (rbx >> 12) & 0xFFFFFFFFULL;
    // 0x66deace  movzx eax,bl
    rax = (uint8_t)rbx;
    // 0x66dead1  mov rcx,[r14+0x78]
    rcx = *reinterpret_cast<uint64_t*>(r14 + 0x78);
    // 0x66dead5  movzx edx,sil
    rdx = (uint8_t)rsi;
    // 0x66dead9  mov r12,0xCBF29CE484222325
    r12 = 0xCBF29CE484222325ULL;
    // 0x66deae3  xor rdx,r12
    rdx ^= r12;
    // 0x66deae6  imul rdx,r13
    rdx *= r13;
    // 0x66deaea  xor rdx,rax
    rdx ^= rax;
    // 0x66deaed  imul rdx,r13
    rdx *= r13;
    // 0x66deaf1  mov rax,rcx
    rax = rcx;
    // 0x66deaf4  shl rax,6
    rax <<= 6;
    // 0x66deaf8  mov r8,rcx
    r8 = rcx;
    // 0x66deafb  shr r8,2
    r8 >>= 2;
    // 0x66deaff  add r8,rax
    r8 += rax;
    // 0x66deb02  mov esi,0x9E3779B9
    rsi = 0x9E3779B9ULL;
    // 0x66deb07  add r8,rsi
    r8 += rsi;
    // 0x66deb0a  add r8,rdx
    r8 += rdx;
    // 0x66deb0d  xor r8,rcx
    r8 ^= rcx;
    // 0x66deb10  mov [r14+0x78],r8
    *reinterpret_cast<uint64_t*>(r14 + 0x78) = r8;
    // 0x66deb14  mov edx,0x200
    rdx = 0x200;
    // 0x66deb19  mov rcx,r15
    rcx = r15;
    // 0x66deb1c  mov r15,[rbp+0x730]
    r15 = *reinterpret_cast<uint64_t*>(rbp + 0x730);
    // 0x66deb23  xor r8d,r8d
    r8 = 0;
    // 0x66deb26  call 0x19932C0
    rax = sub_19932c0(rcx, (uint32_t)rdx);
    // 0x66deb2b  nop
    // 0x66deb2c  mov edi,eax
    rdi = (rdi & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66deb2e  shr edi,0x10
    rdi = (rdi & ~0xFFFFFFFFULL) | (((uint32_t)rdi) >> 16);
    // 0x66deb31  mov r11d,eax
    r11 = (r11 & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66deb34  shr r11d,0x18
    r11 = (r11 & ~0xFFFFFFFFULL) | (((uint32_t)r11) >> 24);
    // 0x66deb38  mov r10,rax
    r10 = rax;
    // 0x66deb3b  shr r10,0x20
    r10 >>= 32;
    // 0x66deb3f  mov r9,rax
    r9 = rax;
    // 0x66deb42  shr r9,0x28
    r9 >>= 40;
    // 0x66deb46  mov r8,rax
    r8 = rax;
    // 0x66deb49  shr r8,0x30
    r8 >>= 48;
    // 0x66deb4d  mov rdx,rax
    rdx = rax;
    // 0x66deb50  shr rdx,0x38
    rdx >>= 56;
    // 0x66deb54  mov rcx,[r14+0x78]
    rcx = *reinterpret_cast<uint64_t*>(r14 + 0x78);
    // 0x66deb58  movzx ebx,al
    rbx = (uint8_t)rax;
    // 0x66deb5b  xor rbx,r12
    rbx ^= r12;
    // 0x66deb5e  imul rbx,r13
    rbx *= r13;
    // 0x66deb62  movzx eax,ah
    rax = (uint8_t)(rax >> 8);
    // 0x66deb65  xor rax,rbx
    rax ^= rbx;
    // 0x66deb68  imul rax,r13
    rax *= r13;
    // 0x66deb6c  movzx edi,dil
    rdi = (uint8_t)rdi;
    // 0x66deb70  xor rdi,rax
    rdi ^= rax;
    // 0x66deb73  imul rdi,r13
    rdi *= r13;
    // 0x66deb77  xor rdi,r11
    rdi ^= (uint8_t)r11;
    // 0x66deb7a  imul rdi,r13
    rdi *= r13;
    // 0x66deb7e  movzx eax,r10b
    rax = (uint8_t)r10;
    // 0x66deb82  xor rax,rdi
    rax ^= rdi;
    // 0x66deb85  imul rax,r13
    rax *= r13;
    // 0x66deb89  movzx r9d,r9b
    r9 = (uint8_t)r9;
    // 0x66deb8d  xor r9,rax
    r9 ^= rax;
    // 0x66deb90  imul r9,r13
    r9 *= r13;
    // 0x66deb94  movzx eax,r8b
    rax = (uint8_t)r8;
    // 0x66deb98  xor rax,r9
    rax ^= r9;
    // 0x66deb9b  imul rax,r13
    rax *= r13;
    // 0x66deb9f  xor rax,rdx
    rax ^= rdx;
    // 0x66deba2  imul rax,r13
    rax *= r13;
    // 0x66deba6  mov rdx,rcx
    rdx = rcx;
    // 0x66deba9  shl rdx,6
    rdx <<= 6;
    // 0x66debad  mov r8,rcx
    r8 = rcx;
    // 0x66debb0  shr r8,2
    r8 >>= 2;
    // 0x66debb4  add r8,rdx
    r8 += rdx;
    // 0x66debb7  add r8,rsi
    r8 += rsi;
    // 0x66debba  add r8,rax
    r8 += rax;
    // 0x66debbd  xor r8,rcx
    r8 ^= rcx;
    // 0x66debc0  mov [r14+0x78],r8
    *reinterpret_cast<uint64_t*>(r14 + 0x78) = r8;
L_66debc4:
    // 0x66debc4  mov rax,[rbp+0x748]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x748);
    // 0x66debcb  movzx eax,word ptr [rax+0x18]
    rax = *reinterpret_cast<uint16_t*>(rax + 0x18);
    // 0x66debcf  mov [rbp+0x7D0],rax
    *reinterpret_cast<uint64_t*>(rbp + 0x7D0) = rax;
    // 0x66debd6  mov rcx,[rbp+0x7C0]
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x7C0);
    // 0x66debdd  call 0x66A08B0
    sub_66a08b0(rcx);
    // 0x66debe2  nop
    // 0x66debe3  mov rax,[rbp+0x7B0]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x7B0);
    // 0x66debea  cmp dword ptr [rax+0x70],1
    // 0x66debee  jne 0x66DEDE0
    if (*reinterpret_cast<uint32_t*>(rax + 0x70) != 1) goto L_66dede0;
    // 0x66debf4  test r15,r15
    // 0x66debf7  mov dword ptr [rbp+0x110],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x110) = 0x3F800000u;
    // (r15 test deferred; branch at 0x66deda1 cmove)
    // 0x66dec01  lea rax,[rbp+0x114]
    rax = rbp + 0x114;
    // 0x66dec08  movups [rax],xmm9
    memcpy(reinterpret_cast<void*>(rax), &xmm9, 16);
    // 0x66dec0c  mov dword ptr [rbp+0x124],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x124) = 0x3F800000u;
    // 0x66dec16  movups [rax+0x14],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x14), &xmm9, 16);
    // 0x66dec1b  mov dword ptr [rbp+0x138],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x138) = 0x3F800000u;
    // 0x66dec25  movups [rax+0x28],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x28), &xmm9, 16);
    // 0x66dec2a  movsd [rbp+0x14C],xmm10
    memcpy(reinterpret_cast<void*>(rbp + 0x14C), &xmm10.lo, 8);
    // 0x66dec33  movups [rax+0x40],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x40), &xmm9, 16);
    // 0x66dec38  mov dword ptr [rbp+0x164],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x164) = 0x3F800000u;
    // 0x66dec42  movups [rax+0x54],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x54), &xmm9, 16);
    // 0x66dec47  mov dword ptr [rbp+0x178],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x178) = 0x3F800000u;
    // 0x66dec51  movups [rax+0x68],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x68), &xmm9, 16);
    // 0x66dec56  movsd [rbp+0x18C],xmm10
    memcpy(reinterpret_cast<void*>(rbp + 0x18C), &xmm10.lo, 8);
    // 0x66dec5f  movups [rax+0x80],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x80), &xmm9, 16);
    // 0x66dec67  mov dword ptr [rbp+0x1A4],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x1A4) = 0x3F800000u;
    // 0x66dec71  movups [rax+0x94],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x94), &xmm9, 16);
    // 0x66dec79  mov dword ptr [rbp+0x1B8],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x1B8) = 0x3F800000u;
    // 0x66dec83  movups [rax+0xA8],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0xA8), &xmm9, 16);
    // 0x66dec8b  movsd [rbp+0x1CC],xmm10
    memcpy(reinterpret_cast<void*>(rbp + 0x1CC), &xmm10.lo, 8);
    // 0x66dec94  movups [rax+0xC0],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0xC0), &xmm9, 16);
    // 0x66dec9c  mov dword ptr [rbp+0x1E4],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x1E4) = 0x3F800000u;
    // 0x66deca6  movups [rax+0xD4],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0xD4), &xmm9, 16);
    // 0x66decae  mov dword ptr [rbp+0x1F8],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x1F8) = 0x3F800000u;
    // 0x66decb8  movups [rax+0xE8],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0xE8), &xmm9, 16);
    // 0x66decc0  movsd [rbp+0x20C],xmm10
    memcpy(reinterpret_cast<void*>(rbp + 0x20C), &xmm10.lo, 8);
    // 0x66decc9  movups [rax+0x100],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x100), &xmm9, 16);
    // 0x66decd1  mov dword ptr [rbp+0x224],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x224) = 0x3F800000u;
    // 0x66decdb  movups [rax+0x114],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x114), &xmm9, 16);
    // 0x66dece3  mov dword ptr [rbp+0x238],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x238) = 0x3F800000u;
    // 0x66deced  movups [rax+0x128],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x128), &xmm9, 16);
    // 0x66decf5  movsd [rbp+0x24C],xmm10
    memcpy(reinterpret_cast<void*>(rbp + 0x24C), &xmm10.lo, 8);
    // 0x66decfe  movups [rax+0x140],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x140), &xmm9, 16);
    // 0x66ded06  mov dword ptr [rbp+0x264],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x264) = 0x3F800000u;
    // 0x66ded10  movups [rax+0x154],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x154), &xmm9, 16);
    // 0x66ded18  mov dword ptr [rbp+0x278],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x278) = 0x3F800000u;
    // 0x66ded22  movups [rax+0x168],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x168), &xmm9, 16);
    // 0x66ded2a  movsd [rbp+0x28C],xmm10
    memcpy(reinterpret_cast<void*>(rbp + 0x28C), &xmm10.lo, 8);
    // 0x66ded33  movups [rax+0x180],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x180), &xmm9, 16);
    // 0x66ded3b  mov dword ptr [rbp+0x2A4],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x2A4) = 0x3F800000u;
    // 0x66ded45  movups [rax+0x194],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x194), &xmm9, 16);
    // 0x66ded4d  mov dword ptr [rbp+0x2B8],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x2B8) = 0x3F800000u;
    // 0x66ded57  movups [rax+0x1A8],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x1A8), &xmm9, 16);
    // 0x66ded5f  movsd [rbp+0x2CC],xmm10
    memcpy(reinterpret_cast<void*>(rbp + 0x2CC), &xmm10.lo, 8);
    // 0x66ded68  movups [rax+0x1C0],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x1C0), &xmm9, 16);
    // 0x66ded70  mov dword ptr [rbp+0x2E4],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x2E4) = 0x3F800000u;
    // 0x66ded7a  movups [rax+0x1D4],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x1D4), &xmm9, 16);
    // 0x66ded82  mov dword ptr [rbp+0x2F8],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x2F8) = 0x3F800000u;
    // 0x66ded8c  movups [rax+0x1E8],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x1E8), &xmm9, 16);
    // 0x66ded94  mov dword ptr [rbp+0x30C],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x30C) = 0x3F800000u;
    // 0x66ded9e  mov rcx,r15
    rcx = r15;
    // 0x66deda1  cmove rcx,[rbp+0x728]
    if (r15 == 0) rcx = *reinterpret_cast<uint64_t*>(rbp + 0x728);
    // 0x66deda9  mov rbx,[rbp+0x748]
    rbx = *reinterpret_cast<uint64_t*>(rbp + 0x748);
    // 0x66dedb0  movzx eax,word ptr [rbx+0x18]
    rax = *reinterpret_cast<uint16_t*>(rbx + 0x18);
    // 0x66dedb4  test rax,rax
    // 0x66dedb7  mov r10,0x3F8000003F800000
    r10 = 0x3F8000003F800000ULL;
    // 0x66dedc1  mov rsi,[rbp+0x7C8]
    rsi = *reinterpret_cast<uint64_t*>(rbp + 0x7C8);
    // 0x66dedc8  je 0x66DEEDD
    if (rax == 0) goto L_66deedd;
    // 0x66dedce  cmp ax,1
    // 0x66dedd2  jne short 0x66DEDF9
    if ((uint16_t)rax != 1) goto L_66dedf9;
    // 0x66dedd4  xor edx,edx
    rdx = 0;
    // 0x66dedd6  jmp 0x66DEE9C
    goto L_66dee9c;
L_66dede0:
    // 0x66dede0  mov r12,0xCBF29CE484222325
    r12 = 0xCBF29CE484222325ULL;
    // 0x66dedea  mov r13,0x100000001B3
    r13 = 0x100000001B3ULL;
    // 0x66dedf4  jmp 0x66DF3FC
    goto L_66df3fc;
L_66dedf9:
    // 0x66dedf9  mov r8d,eax
    r8 = (r8 & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66dedfc  and r8d,0xFFFFFFFE
    r8 = (r8 & ~0xFFFFFFFFULL) | (((uint32_t)r8) & 0xFFFFFFFEu);
    // 0x66dee00  mov r9d,0x70
    r9 = 0x70;
    // 0x66dee06  xor edx,edx
    rdx = 0;
    // 0x66dee08  nop [rax+rax]
L_66dee10:
    // 0x66dee10  movups xmm0,[rcx+r9-0x70]
    memcpy(&xmm0, reinterpret_cast<const void*>(rcx + r9 - 0x70), 16);
    // 0x66dee16  movups [rbp+r9+0xA0],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r9 + 0xA0), &xmm0, 16);
    // 0x66dee1f  movups xmm0,[rcx+r9-0x60]
    memcpy(&xmm0, reinterpret_cast<const void*>(rcx + r9 - 0x60), 16);
    // 0x66dee25  movups [rbp+r9+0xB0],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r9 + 0xB0), &xmm0, 16);
    // 0x66dee2e  movups xmm0,[rcx+r9-0x50]
    memcpy(&xmm0, reinterpret_cast<const void*>(rcx + r9 - 0x50), 16);
    // 0x66dee34  movups [rbp+r9+0xC0],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r9 + 0xC0), &xmm0, 16);
    // 0x66dee3d  movups xmm0,[rcx+r9-0x40]
    memcpy(&xmm0, reinterpret_cast<const void*>(rcx + r9 - 0x40), 16);
    // 0x66dee43  movups [rbp+r9+0xD0],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r9 + 0xD0), &xmm0, 16);
    // 0x66dee4c  movups xmm0,[rcx+r9-0x30]
    memcpy(&xmm0, reinterpret_cast<const void*>(rcx + r9 - 0x30), 16);
    // 0x66dee52  movups [rbp+r9+0xE0],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r9 + 0xE0), &xmm0, 16);
    // 0x66dee5b  movups xmm0,[rcx+r9-0x20]
    memcpy(&xmm0, reinterpret_cast<const void*>(rcx + r9 - 0x20), 16);
    // 0x66dee61  movups [rbp+r9+0xF0],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r9 + 0xF0), &xmm0, 16);
    // 0x66dee6a  movups xmm0,[rcx+r9-0x10]
    memcpy(&xmm0, reinterpret_cast<const void*>(rcx + r9 - 0x10), 16);
    // 0x66dee70  movups [rbp+r9+0x100],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r9 + 0x100), &xmm0, 16);
    // 0x66dee79  movups xmm0,[rcx+r9]
    memcpy(&xmm0, reinterpret_cast<const void*>(rcx + r9), 16);
    // 0x66dee7e  movups [rbp+r9+0x110],xmm0
    memcpy(reinterpret_cast<void*>(rbp + r9 + 0x110), &xmm0, 16);
    // 0x66dee87  add rdx,2
    rdx += 2;
    // 0x66dee8b  sub r9,0xFFFFFFFFFFFFFF80
    r9 += 0x80;
    // 0x66dee8f  cmp r8,rdx
    // 0x66dee92  jne 0x66DEE10
    if (r8 != rdx) goto L_66dee10;
    // 0x66dee98  test al,1
    // 0x66dee9a  je short 0x66DEED3
    if (((uint8_t)rax & 1) == 0) goto L_66deed3;
L_66dee9c:
    // 0x66dee9c  shl rdx,6
    rdx <<= 6;
    // 0x66deea0  movups xmm0,[rcx+rdx]
    memcpy(&xmm0, reinterpret_cast<const void*>(rcx + rdx), 16);
    // 0x66deea4  movups [rbp+rdx+0x110],xmm0
    memcpy(reinterpret_cast<void*>(rbp + rdx + 0x110), &xmm0, 16);
    // 0x66deeac  movups xmm0,[rcx+rdx+0x10]
    memcpy(&xmm0, reinterpret_cast<const void*>(rcx + rdx + 0x10), 16);
    // 0x66deeb1  movups [rbp+rdx+0x120],xmm0
    memcpy(reinterpret_cast<void*>(rbp + rdx + 0x120), &xmm0, 16);
    // 0x66deeb9  movups xmm0,[rcx+rdx+0x20]
    memcpy(&xmm0, reinterpret_cast<const void*>(rcx + rdx + 0x20), 16);
    // 0x66deebe  movups [rbp+rdx+0x130],xmm0
    memcpy(reinterpret_cast<void*>(rbp + rdx + 0x130), &xmm0, 16);
    // 0x66deec6  movups xmm0,[rcx+rdx+0x30]
    memcpy(&xmm0, reinterpret_cast<const void*>(rcx + rdx + 0x30), 16);
    // 0x66deecb  movups [rbp+rdx+0x140],xmm0
    memcpy(reinterpret_cast<void*>(rbp + rdx + 0x140), &xmm0, 16);
L_66deed3:
    // 0x66deed3  cmp ax,8
    // 0x66deed7  je 0x66DEFB5
    if ((uint16_t)rax == 8) goto L_66defb5;
L_66deedd:
    // 0x66deedd  test al,1
    // 0x66deedf  jne short 0x66DEEEF
    if (((uint8_t)rax & 1) != 0) goto L_66deeef;
    // 0x66deee1  mov rcx,rax
    rcx = rax;
    // 0x66deee4  cmp ax,7
    // 0x66deee8  jne short 0x66DEF47
    if ((uint16_t)rax != 7) goto L_66def47;
    // 0x66deeea  jmp 0x66DEFB5
    goto L_66defb5;
L_66deeef:
    // 0x66deeef  mov ecx,eax
    rcx = (rcx & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66deef1  shl ecx,6
    rcx = (rcx & ~0xFFFFFFFFULL) | (((uint32_t)rcx) << 6);
    // 0x66deef4  mov dword ptr [rbp+rcx+0x110],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + rcx + 0x110) = 0x3F800000u;
    // 0x66deeff  movups [rbp+rcx+0x114],xmm9
    memcpy(reinterpret_cast<void*>(rbp + rcx + 0x114), &xmm9, 16);
    // 0x66def08  mov dword ptr [rbp+rcx+0x124],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + rcx + 0x124) = 0x3F800000u;
    // 0x66def13  movups [rbp+rcx+0x128],xmm9
    memcpy(reinterpret_cast<void*>(rbp + rcx + 0x128), &xmm9, 16);
    // 0x66def1c  mov dword ptr [rbp+rcx+0x138],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + rcx + 0x138) = 0x3F800000u;
    // 0x66def27  movups [rbp+rcx+0x13C],xmm9
    memcpy(reinterpret_cast<void*>(rbp + rcx + 0x13C), &xmm9, 16);
    // 0x66def30  mov dword ptr [rbp+rcx+0x14C],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + rcx + 0x14C) = 0x3F800000u;
    // 0x66def3b  mov rcx,rax
    rcx = rax;
    // 0x66def3e  inc rcx
    rcx += 1;
    // 0x66def41  cmp ax,7
    // 0x66def45  je short 0x66DEFB5
    if ((uint16_t)rax == 7) goto L_66defb5;
L_66def47:
    // 0x66def47  mov eax,ecx
    rax = rcx;
    // 0x66def49  shl eax,6
    rax = (rax & ~0xFFFFFFFFULL) | (((uint32_t)rax) << 6);
    // 0x66def4c  add rax,rbp
    rax += rbp;
    // 0x66def4f  add rax,0x110
    rax += 0x110;
    // 0x66def55  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= 8;
    // 0x66def59  nop [rax]
L_66def60:
    // 0x66def60  mov dword ptr [rax],0x3F800000
    *reinterpret_cast<uint32_t*>(rax) = 0x3F800000u;
    // 0x66def66  movups [rax+4],xmm9
    memcpy(reinterpret_cast<void*>(rax + 4), &xmm9, 16);
    // 0x66def6b  mov dword ptr [rax+0x14],0x3F800000
    *reinterpret_cast<uint32_t*>(rax + 0x14) = 0x3F800000u;
    // 0x66def72  movups [rax+0x18],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x18), &xmm9, 16);
    // 0x66def77  mov dword ptr [rax+0x28],0x3F800000
    *reinterpret_cast<uint32_t*>(rax + 0x28) = 0x3F800000u;
    // 0x66def7e  movups [rax+0x2C],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x2C), &xmm9, 16);
    // 0x66def83  mov [rax+0x3C],r10
    *reinterpret_cast<uint64_t*>(rax + 0x3C) = r10;
    // 0x66def87  movups [rax+0x44],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x44), &xmm9, 16);
    // 0x66def8c  mov dword ptr [rax+0x54],0x3F800000
    *reinterpret_cast<uint32_t*>(rax + 0x54) = 0x3F800000u;
    // 0x66def93  movups [rax+0x58],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x58), &xmm9, 16);
    // 0x66def98  mov dword ptr [rax+0x68],0x3F800000
    *reinterpret_cast<uint32_t*>(rax + 0x68) = 0x3F800000u;
    // 0x66def9f  movups [rax+0x6C],xmm9
    memcpy(reinterpret_cast<void*>(rax + 0x6C), &xmm9, 16);
    // 0x66defa4  mov dword ptr [rax+0x7C],0x3F800000
    *reinterpret_cast<uint32_t*>(rax + 0x7C) = 0x3F800000u;
    // 0x66defab  sub rax,0xFFFFFFFFFFFFFF80
    rax += 0x80;
    // 0x66defaf  add rcx,2
    rcx += 2;
    // 0x66defb3  jne short 0x66DEF60
    if (rcx != 0) goto L_66def60;
L_66defb5:
    // 0x66defb5  mov eax,[0x129F91F0]
    rax = native::gameData<uint32_t>(0x129F91F0);
    // 0x66defbb  mov ecx,[0x128767C8]
    rcx = native::gameData<uint32_t>(0x128767C8);
    // 0x66defc1  mov rdx,gs:[0x58]
    rdx = __readgsqword(0x58);
    // 0x66defca  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    // 0x66defce  cmp eax,[rcx+4]
    // 0x66defd4  jg 0x66DFCCB
    if ((uint32_t)rax > *reinterpret_cast<uint32_t*>(rcx + 4)) return 0x66DFCCBULL;
L_66defda:
    // 0x66defda  mov rax,[rbp+0x7C0]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x7C0);
    // 0x66defe1  mov rdi,[rax+0x38]
    rdi = *reinterpret_cast<uint64_t*>(rax + 0x38);
    // 0x66defe5  movzx ecx,word ptr [rax+0x42]
    rcx = *reinterpret_cast<uint16_t*>(rax + 0x42);
    // 0x66defe9  mov eax,ecx
    rax = rcx;
    // 0x66defeb  shl eax,4
    rax = (rax & ~0xFFFFFFFFULL) | (((uint32_t)rax) << 4);
    // 0x66defee  mov r12,rdi
    r12 = rdi;
    // 0x66deff1  test ecx,ecx
    // 0x66deff3  mov r13,0x100000001B3
    r13 = 0x100000001B3ULL;
    // 0x66deffd  je short 0x66DF029
    if (rcx == 0) goto L_66df029;
    // 0x66defff  mov rcx,[0x129F91E8]
    rcx = native::gameData<uint64_t>(0x129F91E8);
    // 0x66df006  mov rdx,rax
    rdx = rax;
    // 0x66df009  mov r12,rdi
    r12 = rdi;
    // 0x66df00c  nop [rax]
L_66df010:
    // 0x66df010  mov r8,[r12]
    r8 = *reinterpret_cast<uint64_t*>(r12);
    // 0x66df014  cmp [r8+0x28],rcx
    // 0x66df018  je short 0x66DF029
    if (*reinterpret_cast<uint64_t*>(r8 + 0x28) == rcx) goto L_66df029;
    // 0x66df01a  add r12,0x10
    r12 += 0x10;
    // 0x66df01e  add rdx,0xFFFFFFFFFFFFFFF0
    rdx -= 0x10;
    // 0x66df022  jne short 0x66DF010
    if (rdx != 0) goto L_66df010;
    // 0x66df024  jmp 0x66DF19A
    goto L_66df19a;
L_66df029:
    // 0x66df029  add rax,rdi
    rax += rdi;
    // 0x66df02c  cmp r12,rax
    // 0x66df02f  jae 0x66DF19A
    if (r12 >= rax) goto L_66df19a;
    // 0x66df035  sub r12,rdi
    r12 -= rdi;
    // 0x66df038  mov r13d,r12d
    r13 = (r13 & ~0xFFFFFFFFULL) | (uint32_t)r12;
    // 0x66df03b  and r13d,0xFFFF0
    r13 = (r13 & ~0xFFFFFFFFULL) | (((uint32_t)r13) & 0xFFFF0u);
    // 0x66df042  movzx ecx,word ptr [rdi+r13+8]
    rcx = *reinterpret_cast<uint16_t*>(rdi + r13 + 8);
    // 0x66df048  mov r14,[rbp+0x7C0]
    r14 = *reinterpret_cast<uint64_t*>(rbp + 0x7C0);
    // 0x66df04f  cmp [r14+0x28],rcx
    // 0x66df053  jbe 0x66E2217
    if (*reinterpret_cast<uint64_t*>(r14 + 0x28) <= rcx) return 0x66E2217ULL;
    // 0x66df059  mov [rbp+0x730],r15
    *reinterpret_cast<uint64_t*>(rbp + 0x730) = r15;
    // 0x66df060  mov r15d,r12d
    r15 = (r15 & ~0xFFFFFFFFULL) | (uint32_t)r12;
    // 0x66df063  shr r15d,4
    r15 = (r15 & ~0xFFFFFFFFULL) | (((uint32_t)r15) >> 4);
    // 0x66df067  add rcx,[r14+0x30]
    rcx += *reinterpret_cast<uint64_t*>(r14 + 0x30);
    // 0x66df06b  mov r8d,0x200
    r8 = 0x200;
    // 0x66df071  lea rbx,[rbp+0x110]
    rbx = rbp + 0x110;
    // 0x66df078  mov rdx,rbx
    rdx = rbx;
    // 0x66df07b  call 0xEEC6EC0
    boundary::sub_eec6ec0(rcx, (uint32_t)rdx, (uint32_t)r8); // rdx is ptr; see note below
    // 0x66df080  mov byte ptr [rdi+r13+0xC],1
    *reinterpret_cast<uint8_t*>(rdi + r13 + 0xC) = 1;
    // 0x66df086  shr r12d,0xC
    r12 = (r12 >> 12) & 0xFFFFFFFFULL;
    // 0x66df08a  movzx eax,r12b
    rax = (uint8_t)r12;
    // 0x66df08e  mov rcx,[r14+0x78]
    rcx = *reinterpret_cast<uint64_t*>(r14 + 0x78);
    // 0x66df092  movzx edx,r15b
    rdx = (uint8_t)r15;
    // 0x66df096  mov r12,0xCBF29CE484222325
    r12 = 0xCBF29CE484222325ULL;
    // 0x66df0a0  xor rdx,r12
    rdx ^= r12;
    // 0x66df0a3  mov r13,0x100000001B3
    r13 = 0x100000001B3ULL;
    // 0x66df0ad  imul rdx,r13
    rdx *= r13;
    // 0x66df0b1  xor rdx,rax
    rdx ^= rax;
    // 0x66df0b4  imul rdx,r13
    rdx *= r13;
    // 0x66df0b8  mov rax,rcx
    rax = rcx;
    // 0x66df0bb  shl rax,6
    rax <<= 6;
    // 0x66df0bf  mov r8,rcx
    r8 = rcx;
    // 0x66df0c2  shr r8,2
    r8 >>= 2;
    // 0x66df0c6  add r8,rax
    r8 += rax;
    // 0x66df0c9  mov esi,0x9E3779B9
    rsi = 0x9E3779B9ULL;
    // 0x66df0ce  add r8,rsi
    r8 += rsi;
    // 0x66df0d1  add r8,rdx
    r8 += rdx;
    // 0x66df0d4  xor r8,rcx
    r8 ^= rcx;
    // 0x66df0d7  mov [r14+0x78],r8
    *reinterpret_cast<uint64_t*>(r14 + 0x78) = r8;
    // 0x66df0db  mov edx,0x200
    rdx = 0x200;
    // 0x66df0e0  mov rcx,rbx
    rcx = rbx;
    // 0x66df0e3  xor r8d,r8d
    r8 = 0;
    // 0x66df0e6  call 0x19932C0
    rax = sub_19932c0(rcx, (uint32_t)rdx);
    // 0x66df0eb  nop
    // 0x66df0ec  mov edi,eax
    rdi = (rdi & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66df0ee  shr edi,0x10
    rdi = (rdi & ~0xFFFFFFFFULL) | (((uint32_t)rdi) >> 16);
    // 0x66df0f1  mov r11d,eax
    r11 = (r11 & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66df0f4  shr r11d,0x18
    r11 = (r11 & ~0xFFFFFFFFULL) | (((uint32_t)r11) >> 24);
    // 0x66df0f8  mov r10,rax
    r10 = rax;
    // 0x66df0fb  shr r10,0x20
    r10 >>= 32;
    // 0x66df0ff  mov r9,rax
    r9 = rax;
    // 0x66df102  shr r9,0x28
    r9 >>= 40;
    // 0x66df106  mov r8,rax
    r8 = rax;
    // 0x66df109  shr r8,0x30
    r8 >>= 48;
    // 0x66df10d  mov rdx,rax
    rdx = rax;
    // 0x66df110  shr rdx,0x38
    rdx >>= 56;
    // 0x66df114  mov rcx,[r14+0x78]
    rcx = *reinterpret_cast<uint64_t*>(r14 + 0x78);
    // 0x66df118  movzx r15d,al
    r15 = (r15 & ~0xFFFFFFFFULL) | (uint8_t)rax;
    // 0x66df11c  xor r15,r12
    r15 ^= r12;
    // 0x66df11f  imul r15,r13
    r15 *= r13;
    // 0x66df123  movzx eax,ah
    rax = (uint8_t)(rax >> 8);
    // 0x66df126  xor rax,r15
    rax ^= r15;
    // 0x66df129  mov r15,[rbp+0x730]
    r15 = *reinterpret_cast<uint64_t*>(rbp + 0x730);
    // 0x66df130  imul rax,r13
    rax *= r13;
    // 0x66df134  movzx edi,dil
    rdi = (uint8_t)rdi;
    // 0x66df138  xor rdi,rax
    rdi ^= rax;
    // 0x66df13b  imul rdi,r13
    rdi *= r13;
    // 0x66df13f  xor rdi,r11
    rdi ^= (uint8_t)r11;
    // 0x66df142  imul rdi,r13
    rdi *= r13;
    // 0x66df146  movzx eax,r10b
    rax = (uint8_t)r10;
    // 0x66df14a  xor rax,rdi
    rax ^= rdi;
    // 0x66df14d  imul rax,r13
    rax *= r13;
    // 0x66df151  movzx r9d,r9b
    r9 = (uint8_t)r9;
    // 0x66df155  xor r9,rax
    r9 ^= rax;
    // 0x66df158  imul r9,r13
    r9 *= r13;
    // 0x66df15c  movzx eax,r8b
    rax = (uint8_t)r8;
    // 0x66df160  xor rax,r9
    rax ^= r9;
    // 0x66df163  imul rax,r13
    rax *= r13;
    // 0x66df167  xor rax,rdx
    rax ^= rdx;
    // 0x66df16a  imul rax,r13
    rax *= r13;
    // 0x66df16e  mov rdx,rcx
    rdx = rcx;
    // 0x66df171  shl rdx,6
    rdx <<= 6;
    // 0x66df175  mov r8,rcx
    r8 = rcx;
    // 0x66df178  shr r8,2
    r8 >>= 2;
    // 0x66df17c  add r8,rdx
    r8 += rdx;
    // 0x66df17f  add r8,rsi
    r8 += rsi;
    // 0x66df182  add r8,rax
    r8 += rax;
    // 0x66df185  xor r8,rcx
    r8 ^= rcx;
    // 0x66df188  mov [r14+0x78],r8
    *reinterpret_cast<uint64_t*>(r14 + 0x78) = r8;
    // 0x66df18c  mov rsi,[rbp+0x7C8]
    rsi = *reinterpret_cast<uint64_t*>(rbp + 0x7C8);
    // 0x66df193  mov rbx,[rbp+0x748]
    rbx = *reinterpret_cast<uint64_t*>(rbp + 0x748);
L_66df19a:
    // 0x66df19a  test r15,r15
    // 0x66df19d  je short 0x66DF1AB
    if (r15 == 0) goto L_66df1ab;
    // 0x66df19f  movzx eax,word ptr [rbx+0x18]
    rax = *reinterpret_cast<uint16_t*>(rbx + 0x18);
    // 0x66df1a3  shl eax,6
    rax = (rax & ~0xFFFFFFFFULL) | (((uint32_t)rax) << 6);
    // 0x66df1a6  add r15,rax
    r15 += rax;
    // 0x66df1a9  jmp short 0x66DF1AE
    goto L_66df1ae;
L_66df1ab:
    // 0x66df1ab  xor r15d,r15d
    r15 = 0;
L_66df1ae:
    // 0x66df1ae  mov rax,[rbp+0x7A8]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x7A8);
    // 0x66df1b5  mov rax,[rax+0x100]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x100);
    // 0x66df1bc  mov rdi,[rbp+0xE0]
    rdi = *reinterpret_cast<uint64_t*>(rbp + 0xE0);
    // 0x66df1c3  test rax,rax
    // 0x66df1c6  mov r12,0xCBF29CE484222325
    r12 = 0xCBF29CE484222325ULL;
    // 0x66df1d0  je short 0x66DF1F7
    if (rax == 0) goto L_66df1f7;
    // 0x66df1d2  mov rcx,[rbp+0x740]
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x740);
    // 0x66df1d9  movzx edi,word ptr [rcx+2]
    rdi = *reinterpret_cast<uint16_t*>(rcx + 2);
    // 0x66df1dd  cmp rax,rdi
    // 0x66df1e0  jbe 0x66E2217
    if (rax <= rdi) return 0x66E2217ULL;
    // 0x66df1e6  shl edi,6
    rdi = (rdi & ~0xFFFFFFFFULL) | (((uint32_t)rdi) << 6);
    // 0x66df1e9  mov rax,[rbp+0x7A8]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x7A8);
    // 0x66df1f0  add rdi,[rax+0x108]
    rdi += *reinterpret_cast<uint64_t*>(rax + 0x108);
L_66df1f7:
    // 0x66df1f7  mov eax,[0x129F9200]
    rax = native::gameData<uint32_t>(0x129F9200);
    // 0x66df1fd  mov ecx,[0x128767C8]
    rcx = native::gameData<uint32_t>(0x128767C8);
    // 0x66df203  mov rdx,gs:[0x58]
    rdx = __readgsqword(0x58);
    // 0x66df20c  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    // 0x66df210  cmp eax,[rcx+4]
    // 0x66df216  jg 0x66DFD4C
    if ((uint32_t)rax > *reinterpret_cast<uint32_t*>(rcx + 4)) return 0x66DFD4CULL;
L_66df21c:
    // 0x66df21c  movups xmm0,[rdi]
    memcpy(&xmm0, reinterpret_cast<const void*>(rdi), 16);
    // 0x66df21f  movaps [rbp+0x400],xmm0
    memcpy(reinterpret_cast<void*>(rbp + 0x400), &xmm0, 16);
    // 0x66df226  movups xmm0,[rdi+0x10]
    memcpy(&xmm0, reinterpret_cast<const void*>(rdi + 0x10), 16);
    // 0x66df22a  movaps [rbp+0x410],xmm0
    memcpy(reinterpret_cast<void*>(rbp + 0x410), &xmm0, 16);
    // 0x66df231  movups xmm0,[rdi+0x20]
    memcpy(&xmm0, reinterpret_cast<const void*>(rdi + 0x20), 16);
    // 0x66df235  movaps [rbp+0x420],xmm0
    memcpy(reinterpret_cast<void*>(rbp + 0x420), &xmm0, 16);
    // 0x66df23c  movups xmm0,[rdi+0x30]
    memcpy(&xmm0, reinterpret_cast<const void*>(rdi + 0x30), 16);
    // 0x66df240  movaps [rbp+0x430],xmm0
    memcpy(reinterpret_cast<void*>(rbp + 0x430), &xmm0, 16);
    // 0x66df247  mov rcx,[rbp+0x7C0]
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x7C0);
    // 0x66df24e  mov rax,[rcx+0x38]
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x38);
    // 0x66df252  movzx r8d,word ptr [rcx+0x42]
    r8 = *reinterpret_cast<uint16_t*>(rcx + 0x42);
    // 0x66df257  mov edx,r8d
    rdx = (rdx & ~0xFFFFFFFFULL) | (uint32_t)r8;
    // 0x66df25a  shl edx,4
    rdx = (rdx & ~0xFFFFFFFFULL) | (((uint32_t)rdx) << 4);
    // 0x66df25d  mov rcx,rax
    rcx = rax;
    // 0x66df260  test r8d,r8d
    // 0x66df263  je short 0x66DF298
    if ((uint32_t)r8 == 0) goto L_66df298;
    // 0x66df265  mov r8,[0x129F91F8]
    r8 = native::gameData<uint64_t>(0x129F91F8);
    // 0x66df26c  mov r9,rdx
    r9 = rdx;
    // 0x66df26f  mov rcx,rax
    rcx = rax;
    // 0x66df272  nop [rax+rax]
L_66df280:
    // 0x66df280  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0x66df283  cmp [r10+0x28],r8
    // 0x66df287  je short 0x66DF298
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) goto L_66df298;
    // 0x66df289  add rcx,0x10
    rcx += 0x10;
    // 0x66df28d  add r9,0xFFFFFFFFFFFFFFF0
    r9 -= 0x10;
    // 0x66df291  jne short 0x66DF280
    if (r9 != 0) goto L_66df280;
    // 0x66df293  jmp 0x66DF40A
    goto L_66df40a;
L_66df298:
    // 0x66df298  add rdx,rax
    rdx += rax;
    // 0x66df29b  cmp rcx,rdx
    // 0x66df29e  jae 0x66DF40A
    if (rcx >= rdx) goto L_66df40a;
    // 0x66df2a4  sub rcx,rax
    rcx -= rax;
    // 0x66df2a7  mov edx,ecx
    rdx = (rdx & ~0xFFFFFFFFULL) | (uint32_t)rcx;
    // 0x66df2a9  and edx,0xFFFF0
    rdx = (rdx & ~0xFFFFFFFFULL) | (((uint32_t)rdx) & 0xFFFF0u);
    // 0x66df2af  movzx r8d,word ptr [rax+rdx+8]
    r8 = *reinterpret_cast<uint16_t*>(rax + rdx + 8);
    // 0x66df2b5  mov rbx,[rbp+0x7C0]
    rbx = *reinterpret_cast<uint64_t*>(rbp + 0x7C0);
    // 0x66df2bc  cmp [rbx+0x28],r8
    // 0x66df2c0  jbe 0x66E2217
    if (*reinterpret_cast<uint64_t*>(rbx + 0x28) <= r8) return 0x66E2217ULL;
    // 0x66df2c6  mov r9d,ecx
    r9 = (r9 & ~0xFFFFFFFFULL) | (uint32_t)rcx;
    // 0x66df2c9  shr r9d,4
    r9 = (r9 & ~0xFFFFFFFFULL) | (((uint32_t)r9) >> 4);
    // 0x66df2cd  mov r10,[rbx+0x30]
    r10 = *reinterpret_cast<uint64_t*>(rbx + 0x30);
    // 0x66df2d1  movaps xmm0,[rbp+0x400]
    memcpy(&xmm0, reinterpret_cast<const void*>(rbp + 0x400), 16);
    // 0x66df2d8  movaps xmm1,[rbp+0x410]
    memcpy(&xmm1, reinterpret_cast<const void*>(rbp + 0x410), 16);
    // 0x66df2df  movaps xmm2,[rbp+0x420]
    memcpy(&xmm2, reinterpret_cast<const void*>(rbp + 0x420), 16);
    // 0x66df2e6  movaps xmm3,[rbp+0x430]
    memcpy(&xmm3, reinterpret_cast<const void*>(rbp + 0x430), 16);
    // 0x66df2ed  movups [r10+r8+0x30],xmm3
    memcpy(reinterpret_cast<void*>(r10 + r8 + 0x30), &xmm3, 16);
    // 0x66df2f3  movups [r10+r8+0x20],xmm2
    memcpy(reinterpret_cast<void*>(r10 + r8 + 0x20), &xmm2, 16);
    // 0x66df2f9  movups [r10+r8+0x10],xmm1
    memcpy(reinterpret_cast<void*>(r10 + r8 + 0x10), &xmm1, 16);
    // 0x66df2ff  movups [r10+r8],xmm0
    memcpy(reinterpret_cast<void*>(r10 + r8), &xmm0, 16);
    // 0x66df304  mov byte ptr [rax+rdx+0xC],1
    *reinterpret_cast<uint8_t*>(rax + rdx + 0xC) = 1;
    // 0x66df309  shr ecx,0xC
    rcx = (rcx >> 12) & 0xFFFFFFFFULL;
    // 0x66df30c  movzx eax,cl
    rax = (uint8_t)rcx;
    // 0x66df30f  mov rcx,[rbx+0x78]
    rcx = *reinterpret_cast<uint64_t*>(rbx + 0x78);
    // 0x66df313  movzx edx,r9b
    rdx = (uint8_t)r9;
    // 0x66df317  xor rdx,r12
    rdx ^= r12;
    // 0x66df31a  imul rdx,r13
    rdx *= r13;
    // 0x66df31e  xor rdx,rax
    rdx ^= rax;
    // 0x66df321  imul rdx,r13
    rdx *= r13;
    // 0x66df325  mov rax,rcx
    rax = rcx;
    // 0x66df328  shl rax,6
    rax <<= 6;
    // 0x66df32c  mov r8,rcx
    r8 = rcx;
    // 0x66df32f  shr r8,2
    r8 >>= 2;
    // 0x66df333  add r8,rax
    r8 += rax;
    // 0x66df336  mov esi,0x9E3779B9
    rsi = 0x9E3779B9ULL;
    // 0x66df33b  add r8,rsi
    r8 += rsi;
    // 0x66df33e  add r8,rdx
    r8 += rdx;
    // 0x66df341  xor r8,rcx
    r8 ^= rcx;
    // 0x66df344  mov [rbx+0x78],r8
    *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
    // 0x66df348  mov edx,0x40
    rdx = 0x40;
    // 0x66df34d  lea rcx,[rbp+0x400]
    rcx = rbp + 0x400;
    // 0x66df354  xor r8d,r8d
    r8 = 0;
    // 0x66df357  call 0x19932C0
    rax = sub_19932c0(rcx, (uint32_t)rdx);
    // 0x66df35c  nop
    // 0x66df35d  mov edi,eax
    rdi = (rdi & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66df35f  shr edi,0x10
    rdi = (rdi & ~0xFFFFFFFFULL) | (((uint32_t)rdi) >> 16);
    // 0x66df362  mov r11d,eax
    r11 = (r11 & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66df365  shr r11d,0x18
    r11 = (r11 & ~0xFFFFFFFFULL) | (((uint32_t)r11) >> 24);
    // 0x66df369  mov r10,rax
    r10 = rax;
    // 0x66df36c  shr r10,0x20
    r10 >>= 32;
    // 0x66df370  mov r9,rax
    r9 = rax;
    // 0x66df373  shr r9,0x28
    r9 >>= 40;
    // 0x66df377  mov r8,rax
    r8 = rax;
    // 0x66df37a  shr r8,0x30
    r8 >>= 48;
    // 0x66df37e  mov rdx,rax
    rdx = rax;
    // 0x66df381  shr rdx,0x38
    rdx >>= 56;
    // 0x66df385  mov rcx,[rbx+0x78]
    rcx = *reinterpret_cast<uint64_t*>(rbx + 0x78);
    // 0x66df389  mov r14,r15
    r14 = r15;
    // 0x66df38c  movzx r15d,al
    r15 = (r15 & ~0xFFFFFFFFULL) | (uint8_t)rax;
    // 0x66df390  xor r15,r12
    r15 ^= r12;
    // 0x66df393  imul r15,r13
    r15 *= r13;
    // 0x66df397  movzx eax,ah
    rax = (uint8_t)(rax >> 8);
    // 0x66df39a  xor rax,r15
    rax ^= r15;
    // 0x66df39d  mov r15,r14
    r15 = r14;
    // 0x66df3a0  imul rax,r13
    rax *= r13;
    // 0x66df3a4  movzx edi,dil
    rdi = (uint8_t)rdi;
    // 0x66df3a8  xor rdi,rax
    rdi ^= rax;
    // 0x66df3ab  imul rdi,r13
    rdi *= r13;
    // 0x66df3af  xor rdi,r11
    rdi ^= (uint8_t)r11;
    // 0x66df3b2  imul rdi,r13
    rdi *= r13;
    // 0x66df3b6  movzx eax,r10b
    rax = (uint8_t)r10;
    // 0x66df3ba  xor rax,rdi
    rax ^= rdi;
    // 0x66df3bd  imul rax,r13
    rax *= r13;
    // 0x66df3c1  movzx r9d,r9b
    r9 = (uint8_t)r9;
    // 0x66df3c5  xor r9,rax
    r9 ^= rax;
    // 0x66df3c8  imul r9,r13
    r9 *= r13;
    // 0x66df3cc  movzx eax,r8b
    rax = (uint8_t)r8;
    // 0x66df3d0  xor rax,r9
    rax ^= r9;
    // 0x66df3d3  imul rax,r13
    rax *= r13;
    // 0x66df3d7  xor rax,rdx
    rax ^= rdx;
    // 0x66df3da  imul rax,r13
    rax *= r13;
    // 0x66df3de  mov rdx,rcx
    rdx = rcx;
    // 0x66df3e1  shl rdx,6
    rdx <<= 6;
    // 0x66df3e5  mov r8,rcx
    r8 = rcx;
    // 0x66df3e8  shr r8,2
    r8 >>= 2;
    // 0x66df3ec  add r8,rdx
    r8 += rdx;
    // 0x66df3ef  add r8,rsi
    r8 += rsi;
    // 0x66df3f2  add r8,rax
    r8 += rax;
    // 0x66df3f5  xor r8,rcx
    r8 ^= rcx;
    // 0x66df3f8  mov [rbx+0x78],r8
    *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
L_66df3fc:
    // 0x66df3fc  mov rsi,[rbp+0x7C8]
    rsi = *reinterpret_cast<uint64_t*>(rbp + 0x7C8);
    // 0x66df403  mov rbx,[rbp+0x748]
    rbx = *reinterpret_cast<uint64_t*>(rbp + 0x748);
L_66df40a:
    // 0x66df40a  mov eax,[0x129F9210]
    rax = native::gameData<uint32_t>(0x129F9210);
    // 0x66df410  mov ecx,[0x128767C8]
    rcx = native::gameData<uint32_t>(0x128767C8);
    // 0x66df416  mov rdx,gs:[0x58]
    rdx = __readgsqword(0x58);
    // 0x66df41f  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uint64_t*>(rdx + rcx * 8);
    // 0x66df423  cmp eax,[rcx+4]
    // 0x66df429  jg 0x66DF9A2
    if ((uint32_t)rax > *reinterpret_cast<uint32_t*>(rcx + 4)) return 0x66DF9A2ULL;
L_66df42f:
    // 0x66df42f  cmp byte ptr [rbx+0x1A],0
    // 0x66df433  movaps xmm0,xmm8
    xmm0 = xmm8;
    // 0x66df437  mov r11,[rbp+0x7D0]
    r11 = *reinterpret_cast<uint64_t*>(rbp + 0x7D0);
    // 0x66df43e  jne short 0x66DF443
    if (*reinterpret_cast<uint8_t*>(rbx + 0x1A) != 0) goto L_66df443;
    // 0x66df440  xorps xmm0,xmm0
    xmm0.lo = 0; xmm0.hi = 0;
L_66df443:
    // 0x66df443  shufps xmm0,xmm0,0
    { uint32_t d = (uint32_t)(xmm0.lo & 0xFFFFFFFFULL); xmm0.lo = (uint64_t)d | ((uint64_t)d << 32); xmm0.hi = (uint64_t)d | ((uint64_t)d << 32); }
    // 0x66df447  movaps [rbp+0x110],xmm0
    memcpy(reinterpret_cast<void*>(rbp + 0x110), &xmm0, 16);
    // 0x66df44e  mov rcx,[rbp+0x7C0]
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x7C0);
    // 0x66df455  mov rax,[rcx+0x38]
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x38);
    // 0x66df459  movzx r8d,word ptr [rcx+0x42]
    r8 = *reinterpret_cast<uint16_t*>(rcx + 0x42);
    // 0x66df45e  mov edx,r8d
    rdx = (rdx & ~0xFFFFFFFFULL) | (uint32_t)r8;
    // 0x66df461  shl edx,4
    rdx = (rdx & ~0xFFFFFFFFULL) | (((uint32_t)rdx) << 4);
    // 0x66df464  mov rcx,rax
    rcx = rax;
    // 0x66df467  test r8d,r8d
    // 0x66df46a  mov rbx,[rbp+0x728]
    rbx = *reinterpret_cast<uint64_t*>(rbp + 0x728);
    // 0x66df471  je short 0x66DF4A0
    if ((uint32_t)r8 == 0) goto L_66df4a0;
    // 0x66df473  mov r8,[0x129F9208]
    r8 = native::gameData<uint64_t>(0x129F9208);
    // 0x66df47a  mov r9,rdx
    r9 = rdx;
    // 0x66df47d  mov rcx,rax
    rcx = rax;
L_66df480:
    // 0x66df480  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0x66df483  cmp [r10+0x28],r8
    // 0x66df487  je short 0x66DF4A0
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) goto L_66df4a0;
    // 0x66df489  add rcx,0x10
    rcx += 0x10;
    // 0x66df48d  add r9,0xFFFFFFFFFFFFFFF0
    r9 -= 0x10;
    // 0x66df491  jne short 0x66DF480
    if (r9 != 0) goto L_66df480;
    // 0x66df493  jmp 0x66DF5FA
    goto L_66df5fa;
L_66df4a0:
    // 0x66df4a0  add rdx,rax
    rdx += rax;
    // 0x66df4a3  cmp rcx,rdx
    // 0x66df4a6  jae 0x66DF5FA
    if (rcx >= rdx) goto L_66df5fa;
    // 0x66df4ac  sub rcx,rax
    rcx -= rax;
    // 0x66df4af  mov edx,ecx
    rdx = (rdx & ~0xFFFFFFFFULL) | (uint32_t)rcx;
    // 0x66df4b1  and edx,0xFFFF0
    rdx = (rdx & ~0xFFFFFFFFULL) | (((uint32_t)rdx) & 0xFFFF0u);
    // 0x66df4b7  movzx r8d,word ptr [rax+rdx+8]
    r8 = *reinterpret_cast<uint16_t*>(rax + rdx + 8);
    // 0x66df4bd  mov rbx,[rbp+0x7C0]
    rbx = *reinterpret_cast<uint64_t*>(rbp + 0x7C0);
    // 0x66df4c4  cmp [rbx+0x28],r8
    // 0x66df4c8  jbe 0x66E2217
    if (*reinterpret_cast<uint64_t*>(rbx + 0x28) <= r8) return 0x66E2217ULL;
    // 0x66df4ce  mov r9d,ecx
    r9 = (r9 & ~0xFFFFFFFFULL) | (uint32_t)rcx;
    // 0x66df4d1  shr r9d,4
    r9 = (r9 & ~0xFFFFFFFFULL) | (((uint32_t)r9) >> 4);
    // 0x66df4d5  mov r10,[rbx+0x30]
    r10 = *reinterpret_cast<uint64_t*>(rbx + 0x30);
    // 0x66df4d9  movaps xmm0,[rbp+0x110]
    memcpy(&xmm0, reinterpret_cast<const void*>(rbp + 0x110), 16);
    // 0x66df4e0  movups [r10+r8],xmm0
    memcpy(reinterpret_cast<void*>(r10 + r8), &xmm0, 16);
    // 0x66df4e5  mov byte ptr [rax+rdx+0xC],1
    *reinterpret_cast<uint8_t*>(rax + rdx + 0xC) = 1;
    // 0x66df4ea  shr ecx,0xC
    rcx = (rcx >> 12) & 0xFFFFFFFFULL;
    // 0x66df4ed  movzx eax,cl
    rax = (uint8_t)rcx;
    // 0x66df4f0  mov rcx,[rbx+0x78]
    rcx = *reinterpret_cast<uint64_t*>(rbx + 0x78);
    // 0x66df4f4  movzx edx,r9b
    rdx = (uint8_t)r9;
    // 0x66df4f8  xor rdx,r12
    rdx ^= r12;
    // 0x66df4fb  imul rdx,r13
    rdx *= r13;
    // 0x66df4ff  xor rdx,rax
    rdx ^= rax;
    // 0x66df502  imul rdx,r13
    rdx *= r13;
    // 0x66df506  mov rax,rcx
    rax = rcx;
    // 0x66df509  shl rax,6
    rax <<= 6;
    // 0x66df50d  mov r8,rcx
    r8 = rcx;
    // 0x66df510  shr r8,2
    r8 >>= 2;
    // 0x66df514  add r8,rax
    r8 += rax;
    // 0x66df517  mov eax,0x9E3779B9
    rax = 0x9E3779B9ULL;
    // 0x66df51c  add r8,rax
    r8 += rax;
    // 0x66df51f  add r8,rdx
    r8 += rdx;
    // 0x66df522  xor r8,rcx
    r8 ^= rcx;
    // 0x66df525  mov [rbx+0x78],r8
    *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
    // 0x66df529  mov edx,0x10
    rdx = 0x10;
    // 0x66df52e  lea rcx,[rbp+0x110]
    rcx = rbp + 0x110;
    // 0x66df535  xor r8d,r8d
    r8 = 0;
    // 0x66df538  call 0x19932C0
    rax = sub_19932c0(rcx, (uint32_t)rdx);
    // 0x66df53d  nop
    // 0x66df53e  mov edi,eax
    rdi = (rdi & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66df540  shr edi,0x10
    rdi = (rdi & ~0xFFFFFFFFULL) | (((uint32_t)rdi) >> 16);
    // 0x66df543  mov r11d,eax
    r11 = (r11 & ~0xFFFFFFFFULL) | (uint32_t)rax;
    // 0x66df546  shr r11d,0x18
    r11 = (r11 & ~0xFFFFFFFFULL) | (((uint32_t)r11) >> 24);
    // 0x66df54a  mov r10,rax
    r10 = rax;
    // 0x66df54d  shr r10,0x20
    r10 >>= 32;
    // 0x66df551  mov r9,rax
    r9 = rax;
    // 0x66df554  shr r9,0x28
    r9 >>= 40;
    // 0x66df558  mov r8,rax
    r8 = rax;
    // 0x66df55b  shr r8,0x30
    r8 >>= 48;
    // 0x66df55f  mov rdx,rax
    rdx = rax;
    // 0x66df562  shr rdx,0x38
    rdx >>= 56;
    // 0x66df566  mov rcx,[rbx+0x78]
    rcx = *reinterpret_cast<uint64_t*>(rbx + 0x78);
    // 0x66df56a  mov r14,r15
    r14 = r15;
    // 0x66df56d  movzx r15d,al
    r15 = (r15 & ~0xFFFFFFFFULL) | (uint8_t)rax;
    // 0x66df571  xor r15,r12
    r15 ^= r12;
    // 0x66df574  imul r15,r13
    r15 *= r13;
    // 0x66df578  movzx eax,ah
    rax = (uint8_t)(rax >> 8);
    // 0x66df57b  xor rax,r15
    rax ^= r15;
    // 0x66df57e  mov r15,r14
    r15 = r14;
    // 0x66df581  mov rsi,[rbp+0x728]
    rsi = *reinterpret_cast<uint64_t*>(rbp + 0x728);
    // 0x66df588  imul rax,r13
    rax *= r13;
    // 0x66df58c  movzx edi,dil
    rdi = (uint8_t)rdi;
    // 0x66df590  xor rdi,rax
    rdi ^= rax;
    // 0x66df593  imul rdi,r13
    rdi *= r13;
    // 0x66df597  xor rdi,r11
    rdi ^= (uint8_t)r11;
    // 0x66df59a  imul rdi,r13
    rdi *= r13;
    // 0x66df59e  movzx eax,r10b
    rax = (uint8_t)r10;
    // 0x66df5a2  xor rax,rdi
    rax ^= rdi;
    // 0x66df5a5  imul rax,r13
    rax *= r13;
    // 0x66df5a9  movzx r9d,r9b
    r9 = (uint8_t)r9;
    // 0x66df5ad  xor r9,rax
    r9 ^= rax;
    // 0x66df5b0  imul r9,r13
    r9 *= r13;
    // 0x66df5b4  movzx eax,r8b
    rax = (uint8_t)r8;
    // 0x66df5b8  xor rax,r9
    rax ^= r9;
    // 0x66df5bb  imul rax,r13
    rax *= r13;
    // 0x66df5bf  xor rax,rdx
    rax ^= rdx;
    // 0x66df5c2  imul rax,r13
    rax *= r13;
    // 0x66df5c6  mov rdx,rcx
    rdx = rcx;
    // 0x66df5c9  shl rdx,6
    rdx <<= 6;
    // 0x66df5cd  mov r8,rcx
    r8 = rcx;
    // 0x66df5d0  shr r8,2
    r8 >>= 2;
    // 0x66df5d4  add r8,rdx
    r8 += rdx;
    // 0x66df5d7  mov edx,0x9E3779B9
    rdx = 0x9E3779B9ULL;
    // 0x66df5dc  add r8,rdx
    r8 += rdx;
    // 0x66df5df  add r8,rax
    r8 += rax;
    // 0x66df5e2  xor r8,rcx
    r8 ^= rcx;
    // 0x66df5e5  mov [rbx+0x78],r8
    *reinterpret_cast<uint64_t*>(rbx + 0x78) = r8;
    // 0x66df5e9  mov rbx,rsi
    rbx = rsi;
    // 0x66df5ec  mov rsi,[rbp+0x7C8]
    rsi = *reinterpret_cast<uint64_t*>(rbp + 0x7C8);
    // 0x66df5f3  mov r11,[rbp+0x7D0]
    r11 = *reinterpret_cast<uint64_t*>(rbp + 0x7D0);
L_66df5fa:
    // 0x66df5fa  mov r8,[rbp+0xD8]
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0xD8);
    // 0x66df601  mov r10,[rbp+0x6C0]
    r10 = *reinterpret_cast<uint64_t*>(rbp + 0x6C0);
    // 0x66df608  mov r9,[rbp+0x6B8]
    r9 = *reinterpret_cast<uint64_t*>(rbp + 0x6B8);
    // 0x66df60f  jmp 0x66DB3BE
    return 0x66DB3BEULL;
}
} // namespace native::framebuilder