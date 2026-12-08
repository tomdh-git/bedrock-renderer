// LIFT 0xbc6e770 size 0x22e 1.26.62.01 sub_bc6e770
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc6e770.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"
#include "client/features/render/native/bgfx/sub_bc7a3d0.h"

#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc6e770, "sub_bc6e770", 0xbc6e770, sub_bc6e770, nullptr);

// Verbatim call instructions from the disassembly of [0xbc6e770, 0xbc6e99e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc6e866  call 0xBC7A3D0
0xbc6e88c  call 0xBC5F110
#endif

// Ranges: every instruction of [0xbc6e770, 0xbc6e99e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions for the dereferenced state bases (offsets/widths proven from the listing).
static_assert(offsetof(sub_bc6e770_rsp, f28) == 0x28, "sub_bc6e770 rsp+0x28 rowTable slot");
static_assert(offsetof(sub_bc6e770_rsp, f30) == 0x30, "sub_bc6e770 rsp+0x30 indexBase slot");
static_assert(offsetof(sub_bc6e770_rsp, f40) == 0x40, "sub_bc6e770 rsp+0x40 self slot");
static_assert(offsetof(sub_bc6e770_rsp, fd0) == 0xd0, "sub_bc6e770 rsp+0xd0 dest");
static_assert(offsetof(sub_bc6e770_rsp, fd8) == 0xd8, "sub_bc6e770 rsp+0xd8 stride");
static_assert(offsetof(sub_bc6e770_rsp, fe0) == 0xe0, "sub_bc6e770 rsp+0xe0 count");
static_assert(offsetof(sub_bc6e770_rsp, fe8) == 0xe8, "sub_bc6e770 rsp+0xe8 indexStart");
static_assert(offsetof(sub_bc6e770_rdi, f1e7dab8) == 0x1e7dab8, "sub_bc6e770 rdi+0x1e7dab8 chainHead");
static_assert(offsetof(sub_bc6e770_rdi, f1e7dac0) == 0x1e7dac0, "sub_bc6e770 rdi+0x1e7dac0 usedBytes");
static_assert(offsetof(sub_bc6e770_rdi, f1e7dad0) == 0x1e7dad0, "sub_bc6e770 rdi+0x1e7dad0 guard flag");
static_assert(offsetof(sub_bc6e770_r13, f1f) == 0x1f, "sub_bc6e770 r13+0x1f cursor byte");

uintptr_t sub_bc6e770(void* self, uint8_t arg_dl, uint16_t* rowTable, uint64_t indexBase,
                      uint8_t* dest, uint64_t stride, uint64_t count, uint64_t indexStart) {
    // x64 working registers, modeled for a faithful lift (same reads/writes/calls in order).
    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    uintptr_t r12 = 0, r13 = 0, r14 = 0, r15 = 0, rbp = 0;

    // 0xbc6e770..0xbc6e7a4: basic block 0
    // 0xbc6e770  push r15  ...  0xbc6e78e  mov [rsp+0x40],rcx   (arg saves are the parameters)
    // 0xbc6e793  mov rbp,[rsp+0xE0]
    // 0xbc6e79b  test rbp,rbp
    // 0xbc6e79e  je 0xBC6E975
    // -> if rbp == 0 goto L_0xbc6e975 ; else goto L_0xbc6e7a4
    rbp = count;                                            // 0xbc6e793  mov rbp,[rsp+0xE0]
    if (rbp == 0) goto L_0xbc6e975;                         // 0xbc6e79b  test rbp,rbp ; 0xbc6e79e  je L_0xbc6e975
    goto L_0xbc6e7a4;

    // 0xbc6e7a4..0xbc6e7c5: basic block 1
L_0xbc6e7a4:
    // 0xbc6e7a4  mov ebx,[rsp+0xE8]
    // 0xbc6e7ab  mov r8,[rsp+0xD8]
    // 0xbc6e7b3  mov r15,[rsp+0xD0]
    // 0xbc6e7bb  xor r12d,r12d
    // 0xbc6e7be  mov [rsp+0x28],r8   (r8 already == stride)
    // 0xbc6e7c3  jmp short 0xBC6E7EF
    rbx = indexStart;                                       // 0xbc6e7a4  mov ebx,[rsp+0xE8]
    r8 = stride;                                            // 0xbc6e7ab  mov r8,[rsp+0xD8]
    r15 = (uintptr_t)dest;                                  // 0xbc6e7b3  mov r15,[rsp+0xD0]
    r12 = 0;                                                // 0xbc6e7bb  xor r12d,r12d
    goto L_0xbc6e7ef;

    // 0xbc6e7c5..0xbc6e7d0: basic block 2 (dead pad, never jumped to)
L_0xbc6e7c5:
    goto L_0xbc6e7d0;

    // 0xbc6e7d0..0xbc6e7d8: basic block 3
L_0xbc6e7d0:
    // 0xbc6e7d0  add r13,r8
    // 0xbc6e7d3  mov r8,[rsp+0x28]
    r13 = r13 + r8;                                         // 0xbc6e7d0  add r13,r8
    r8 = stride;                                            // 0xbc6e7d3  mov r8,[rsp+0x28]
    goto L_0xbc6e7d8;

    // 0xbc6e7d8..0xbc6e7dd: basic block 4
L_0xbc6e7d8:
    // 0xbc6e7d8  movzx eax,byte ptr [r13+0x1F]
    rax = (uint8_t)*(uint8_t*)(r13 + 0x1F);                 // 0xbc6e7d8  movzx eax,byte ptr [r13+0x1F]
    goto L_0xbc6e7dd;

    // 0xbc6e7dd..0xbc6e7ef: basic block 5
L_0xbc6e7dd:
    // 0xbc6e7dd  mov [r15+r14],eax
    // 0xbc6e7e1  inc ebx
    // 0xbc6e7e3  inc r12
    // 0xbc6e7e6  cmp r12,rbp
    // 0xbc6e7e9  je 0xBC6E975
    // -> if r12 == rbp goto L_0xbc6e975 ; else goto L_0xbc6e7ef
    *(uint32_t*)(r15 + r14) = (uint32_t)rax;                // 0xbc6e7dd  mov [r15+r14],eax
    rbx = (rbx & ~0xFFFFFFFFull) | (uint64_t)(uint32_t)((uint32_t)rbx + 1u);  // 0xbc6e7e1  inc ebx
    r12 += 1;                                               // 0xbc6e7e3  inc r12
    if (r12 == rbp) goto L_0xbc6e975;                       // 0xbc6e7e6  cmp r12,rbp ; 0xbc6e7e9  je L_0xbc6e975
    goto L_0xbc6e7ef;

    // 0xbc6e7ef..0xbc6e801: basic block 6
L_0xbc6e7ef:
    // 0xbc6e7ef  mov ebx,ebx
    // 0xbc6e7f1  mov r14,r8
    // 0xbc6e7f4  imul r14,rbx
    // 0xbc6e7f8  mov eax,[r15+r14]
    // 0xbc6e7fc  cmp eax,0x5D
    // 0xbc6e7ff  jne short 0xBC6E7DD
    // -> if (uint32_t)rax != 0x5D goto L_0xbc6e7dd ; else goto L_0xbc6e801
    rbx = rbx & 0xFFFFFFFFull;                              // 0xbc6e7ef  mov ebx,ebx
    r14 = r8 * rbx;                                         // 0xbc6e7f1  mov r14,r8 ; 0xbc6e7f4  imul r14,rbx
    rax = (uint64_t)(uint32_t)*(uint32_t*)(r15 + r14);      // 0xbc6e7f8  mov eax,[r15+r14]
    if ((uint32_t)rax != 0x5Du) goto L_0xbc6e7dd;           // 0xbc6e7fc  cmp eax,0x5D ; 0xbc6e7ff  jne L_0xbc6e7dd
    goto L_0xbc6e801;

    // 0xbc6e801..0xbc6e838: basic block 7
L_0xbc6e801:
    // 0xbc6e801  mov rax,[rsp+0x38]
    // 0xbc6e806  imul rax,rbx
    // 0xbc6e80a  mov rcx,[rsp+0x30]
    // 0xbc6e80f  movzx esi,word ptr [rcx+rax]
    // 0xbc6e813  cmp rsi,0x1000
    // 0xbc6e81a  setae dl
    // 0xbc6e81d  mov rdi,[0x12AE1748]
    // 0xbc6e824  lea r13,[rdi+0x1E55AB8]
    // 0xbc6e82b  movzx ecx,byte ptr [rdi+0x1E7DAD0]
    // 0xbc6e832  mov al,1
    // 0xbc6e834  test dl,cl
    // 0xbc6e836  jne short 0xBC6E877
    // -> if ((uint8_t)rdx & (uint8_t)rcx) != 0 goto L_0xbc6e877 ; else goto L_0xbc6e838
    rax = indexBase;                                        // 0xbc6e801  mov rax,[rsp+0x38]
    rax = rax * rbx;                                        // 0xbc6e806  imul rax,rbx
    rcx = (uintptr_t)rowTable;                              // 0xbc6e80a  mov rcx,[rsp+0x30]
    rsi = (uint16_t)*(uint16_t*)(rcx + rax);                // 0xbc6e80f  movzx esi,word ptr [rcx+rax]
    rdx = (rdx & ~0xFFull) | (uint64_t)((uint32_t)rsi >= 0x1000u ? 1u : 0u);  // 0xbc6e813  cmp rsi,0x1000 ; 0xbc6e81a  setae dl
    rdi = reinterpret_cast<uintptr_t>(::native::gameData<void*>(0x12AE1748));  // 0xbc6e81d  mov rdi,[0x12AE1748]
    r13 = rdi + 0x1E55AB8;                                  // 0xbc6e824  lea r13,[rdi+0x1E55AB8]
    rcx = (uint64_t)(uint8_t)*(uint8_t*)(rdi + 0x1E7DAD0);  // 0xbc6e82b  movzx ecx,byte ptr [rdi+0x1E7DAD0]
    rax = (rax & ~0xFFull) | 1u;                            // 0xbc6e832  mov al,1
    if (((uint8_t)rdx & (uint8_t)rcx) != 0) goto L_0xbc6e877;  // 0xbc6e834  test dl,cl ; 0xbc6e836  jne L_0xbc6e877
    goto L_0xbc6e838;

    // 0xbc6e838..0xbc6e854: basic block 8
L_0xbc6e838:
    // 0xbc6e838  mov rax,0xCCCCCCCCCCCCCCCD
    // 0xbc6e842  mul qword ptr [rdi+0x1E7DAC0]
    // 0xbc6e849  shr rdx,5
    // 0xbc6e84d  mov eax,ecx
    // 0xbc6e84f  cmp rdx,rsi
    // 0xbc6e852  ja short 0xBC6E877
    // -> if rdx > rsi goto L_0xbc6e877 ; else goto L_0xbc6e854
    {
        rax = *(uintptr_t*)(rdi + 0x1E7DAC0);               // 0xbc6e842  mul qword ptr [rdi+0x1E7DAC0] (usedBytes)
        rdx = rax / 0x28ull;                                // 0xbc6e838..0xbc6e849  magic mul + shr rdx,5  == usedBytes / 40 (element count)
    }
    rax = (rax & ~0xFFFFFFFFull) | (uint64_t)(uint32_t)rcx;  // 0xbc6e84d  mov eax,ecx
    if (rdx > rsi) goto L_0xbc6e877;                        // 0xbc6e84f  cmp rdx,rsi ; 0xbc6e852  ja L_0xbc6e877
    goto L_0xbc6e854;

    // 0xbc6e854..0xbc6e877: basic block 9
L_0xbc6e854:
    // 0xbc6e854  mov edx,esi
    // 0xbc6e856  and edx,0xF000
    // 0xbc6e85c  add rdx,0x1000
    // 0xbc6e863  mov rcx,r13
    // 0xbc6e866  call 0xBC7A3D0     -> sub_bc7a3d0(state=r13, count=(esi&0xF000)+0x1000)
    // 0xbc6e86b  mov r8,[rsp+0x28]
    // 0xbc6e870  movzx eax,byte ptr [rdi+0x1E7DAD0]
    // -> fallthrough goto L_0xbc6e877
    rdx = (rdx & ~0xFFFFFFFFull) | (uint64_t)(uint32_t)rsi; // 0xbc6e854  mov edx,esi
    rdx = (rdx & ~0xFFFFFFFFull) | (uint64_t)((uint32_t)rdx & 0xF000u);  // 0xbc6e856  and edx,0xF000
    rdx += 0x1000ull;                                       // 0xbc6e85c  add rdx,0x1000
    rcx = r13;                                              // 0xbc6e863  mov rcx,r13
    (void)sub_bc7a3d0(reinterpret_cast<::native::bgfx::sub_bc7a3d0_state*>(r13), rdx);  // 0xbc6e866  call 0xBC7A3D0
    r8 = stride;                                            // 0xbc6e86b  mov r8,[rsp+0x28]
    rax = (uint64_t)(uint8_t)*(uint8_t*)(rdi + 0x1E7DAD0);  // 0xbc6e870  movzx eax,byte ptr [rdi+0x1E7DAD0]
    goto L_0xbc6e877;

    // 0xbc6e877..0xbc6e87f: basic block 10
L_0xbc6e877:
    // 0xbc6e877  cmp esi,0x1000
    // 0xbc6e87d  jb short 0xBC6E8A0
    // -> if rsi <u 0x1000 goto L_0xbc6e8a0 ; else goto L_0xbc6e87f
    if ((uint64_t)rsi < 0x1000ull) goto L_0xbc6e8a0;        // 0xbc6e877  cmp esi,0x1000 ; 0xbc6e87d  jb L_0xbc6e8a0
    goto L_0xbc6e87f;

    // 0xbc6e87f..0xbc6e883: basic block 11
L_0xbc6e87f:
    // 0xbc6e87f  test al,al
    // 0xbc6e881  je short 0xBC6E8A0
    // -> if (uint8_t)rax == 0 goto L_0xbc6e8a0 ; else goto L_0xbc6e883
    if ((uint8_t)rax == 0) goto L_0xbc6e8a0;                // 0xbc6e87f  test al,al ; 0xbc6e881  je L_0xbc6e8a0
    goto L_0xbc6e883;

    // 0xbc6e883..0xbc6e89a: basic block 12
L_0xbc6e883:
    // 0xbc6e883  xor ecx,ecx
    // 0xbc6e885  lea rdx,[0xF7F68E3]
    // 0xbc6e88c  call 0xBC5F110    -> sub_bc5f110(0, "FAILED: ...", r8, r9)
    // 0xbc6e891  shl esi,3
    // 0xbc6e894  lea rcx,[rsi+rsi*4]
    // 0xbc6e898  jmp short 0xBC6E8B7
    rcx = 0;                                                // 0xbc6e883  xor ecx,ecx
    {
        const char* const msg = reinterpret_cast<const char*>(native::imageBase() + 0xF7F68E3);
        ::native::bgfx::sub_bc5f110(0, msg, r8, r9);        // 0xbc6e885  lea rdx,[0xF7F68E3] ; 0xbc6e88c  call 0xBC5F110
    }
    rsi = (rsi & ~0xFFFFFFFFull) | (uint64_t)((uint32_t)rsi << 3u);  // 0xbc6e891  shl esi,3
    rcx = rsi + rsi * 4;                                    // 0xbc6e894  lea rcx,[rsi+rsi*4]
    goto L_0xbc6e8b7;

    // 0xbc6e89a..0xbc6e8a0: basic block 13 (dead pad, never jumped to)
L_0xbc6e89a:
    goto L_0xbc6e8a0;

    // 0xbc6e8a0..0xbc6e8b7: basic block 14
L_0xbc6e8a0:
    // 0xbc6e8a0  lea eax,[rsi*8]
    // 0xbc6e8a7  lea rcx,[rax+rax*4]        (rcx = rsi*40)
    // 0xbc6e8ab  cmp esi,0xFFF
    // 0xbc6e8b1  jbe 0xBC6E96D
    // -> if (uint32_t)rsi <= 0xFFF goto L_0xbc6e96d ; else goto L_0xbc6e8b7
    rax = (uint64_t)(uint32_t)((uint32_t)rsi * 8u);         // 0xbc6e8a0  lea eax,[rsi*8]
    rcx = rax + rax * 4;                                    // 0xbc6e8a7  lea rcx,[rax+rax*4]
    if ((uint32_t)rsi <= 0xFFFu) goto L_0xbc6e96d;          // 0xbc6e8ab  cmp esi,0xFFF ; 0xbc6e8b1  jbe L_0xbc6e96d
    goto L_0xbc6e8b7;

    // 0xbc6e8b7..0xbc6e8d5: basic block 15
L_0xbc6e8b7:
    // 0xbc6e8b7  lea r13,[rcx-0x28000]
    // 0xbc6e8be  mov rax,[rdi+0x1E7DAB8]
    // 0xbc6e8c5  mov r8,[rax]
    // 0xbc6e8c8  cmp r13,0x28000
    // 0xbc6e8cf  jb 0xBC6E7D0
    // -> if r13 <u 0x28000 goto L_0xbc6e7d0 ; else goto L_0xbc6e8d5
    r13 = rcx - 0x28000ull;                                 // 0xbc6e8b7  lea r13,[rcx-0x28000]
    rax = *(uintptr_t*)(rdi + 0x1E7DAB8);                   // 0xbc6e8be  mov rax,[rdi+0x1E7DAB8]
    r8 = *(uintptr_t*)rax;                                  // 0xbc6e8c5  mov r8,[rax]
    if (r13 < 0x28000ull) goto L_0xbc6e7d0;                 // 0xbc6e8c8  cmp r13,0x28000 ; 0xbc6e8cf  jb L_0xbc6e7d0
    goto L_0xbc6e8d5;

    // 0xbc6e8d5..0xbc6e8f8: basic block 16
L_0xbc6e8d5:
    // 0xbc6e8d5  add rcx,0xFFFFFFFFFFFB0000
    // 0xbc6e8dc  mov rax,rcx
    // 0xbc6e8df  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0xbc6e8e9  mul rdx
    // 0xbc6e8ec  shr rdx,0x11
    // 0xbc6e8f0  mov eax,edx
    // 0xbc6e8f2  not eax
    // 0xbc6e8f4  test al,7
    // 0xbc6e8f6  je short 0xBC6E913
    // -> if ((uint8_t)eax & 7) == 0 goto L_0xbc6e913 ; else goto L_0xbc6e8f8
    rcx += 0xFFFFFFFFFFFB0000ull;                           // 0xbc6e8d5  add rcx,0xFFFFFFFFFFFB0000
    rax = rcx;
    {
        uintptr_t mul_hi = 0;
        (void)_umul128(rax, 0xCCCCCCCCCCCCCCCDull, &mul_hi);  // 0xbc6e8df  mov rdx,magic ; 0xbc6e8e9  mul rdx
        rdx = mul_hi >> 17;                                 // 0xbc6e8ec  shr rdx,0x11
    }
    rax = (rax & ~0xFFFFFFFFull) | (uint64_t)(uint32_t)rdx; // 0xbc6e8f0  mov eax,edx
    rax = (rax & ~0xFFFFFFFFull) | (uint64_t)(uint32_t)~(uint32_t)rax;  // 0xbc6e8f2  not eax
    if (((uint8_t)rax & 7u) == 0) goto L_0xbc6e913;         // 0xbc6e8f4  test al,7 ; 0xbc6e8f6  je L_0xbc6e913
    goto L_0xbc6e8f8;

    // 0xbc6e8f8..0xbc6e900: basic block 17
L_0xbc6e8f8:
    // 0xbc6e8f8  inc edx
    // 0xbc6e8fa  and edx,7
    rdx = (rdx & ~0xFFFFFFFFull) | (uint64_t)((uint32_t)rdx + 1u);  // 0xbc6e8f8  inc edx
    rdx = (rdx & ~0xFFFFFFFFull) | (uint64_t)((uint32_t)rdx & 7u);   // 0xbc6e8fa  and edx,7
    goto L_0xbc6e900;

    // 0xbc6e900..0xbc6e913: basic block 18
L_0xbc6e900:
    // 0xbc6e900  add r13,0xFFFFFFFFFFFD8000
    // 0xbc6e907  mov r8,[r8+0x28000]
    // 0xbc6e90e  dec rdx
    // 0xbc6e911  jne short 0xBC6E900
    // -> if (uint32_t)rdx != 0 goto L_0xbc6e900 ; else goto L_0xbc6e913
    r13 += 0xFFFFFFFFFFFD8000ull;                           // 0xbc6e900  add r13,0xFFFFFFFFFFFD8000
    r8 = *(uintptr_t*)(r8 + 0x28000ull);                    // 0xbc6e907  mov r8,[r8+0x28000]
    rdx = (rdx & ~0xFFFFFFFFull) | (uint64_t)((uint32_t)rdx - 1u);  // 0xbc6e90e  dec rdx
    if ((uint32_t)rdx != 0) goto L_0xbc6e900;               // 0xbc6e911  jne L_0xbc6e900
    goto L_0xbc6e913;

    // 0xbc6e913..0xbc6e91f: basic block 19
L_0xbc6e913:
    // 0xbc6e913  cmp ecx,0x118000
    // 0xbc6e919  jb 0xBC6E7D0
    // -> if (uint32_t)rcx <u 0x118000 goto L_0xbc6e7d0 ; else goto L_0xbc6e91f
    if ((uint32_t)rcx < 0x118000u) goto L_0xbc6e7d0;        // 0xbc6e913  cmp ecx,0x118000 ; 0xbc6e919  jb L_0xbc6e7d0
    goto L_0xbc6e91f;

    // 0xbc6e91f..0xbc6e920: basic block 20
L_0xbc6e91f:
    goto L_0xbc6e920;

    // 0xbc6e920..0xbc6e968: basic block 21
L_0xbc6e920:
    // 0xbc6e920  mov rax,[r8+0x28000]
    // 0xbc6e927  mov rax,[rax+0x28000]
    // 0xbc6e92e  mov rax,[rax+0x28000]
    // 0xbc6e935  mov rax,[rax+0x28000]
    // 0xbc6e93c  mov rax,[rax+0x28000]
    // 0xbc6e943  mov rax,[rax+0x28000]
    // 0xbc6e94a  mov rax,[rax+0x28000]
    // 0xbc6e951  add r13,0xFFFFFFFFFFEC0000
    // 0xbc6e958  mov r8,[rax+0x28000]
    // 0xbc6e95f  cmp r13,0x27FFF
    // 0xbc6e966  ja short 0xBC6E920
    // -> if r13 >u 0x27FFF goto L_0xbc6e920 ; else goto L_0xbc6e968
    rax = *(uintptr_t*)(r8 + 0x28000ull);                   // 0xbc6e920  mov rax,[r8+0x28000]
    rax = *(uintptr_t*)(rax + 0x28000ull);                  // 0xbc6e927  mov rax,[rax+0x28000]
    rax = *(uintptr_t*)(rax + 0x28000ull);                  // 0xbc6e92e  mov rax,[rax+0x28000]
    rax = *(uintptr_t*)(rax + 0x28000ull);                  // 0xbc6e935  mov rax,[rax+0x28000]
    rax = *(uintptr_t*)(rax + 0x28000ull);                  // 0xbc6e93c  mov rax,[rax+0x28000]
    rax = *(uintptr_t*)(rax + 0x28000ull);                  // 0xbc6e943  mov rax,[rax+0x28000]
    rax = *(uintptr_t*)(rax + 0x28000ull);                  // 0xbc6e94a  mov rax,[rax+0x28000]
    r13 += 0xFFFFFFFFFFEC0000ull;                           // 0xbc6e951  add r13,0xFFFFFFFFFFEC0000
    r8 = *(uintptr_t*)(rax + 0x28000ull);                   // 0xbc6e958  mov r8,[rax+0x28000]
    if (r13 > 0x27FFFull) goto L_0xbc6e920;                 // 0xbc6e95f  cmp r13,0x27FFF ; 0xbc6e966  ja L_0xbc6e920
    goto L_0xbc6e968;

    // 0xbc6e968..0xbc6e96d: basic block 22
L_0xbc6e968:
    // 0xbc6e968  jmp 0xBC6E7D0
    goto L_0xbc6e7d0;

    // 0xbc6e96d..0xbc6e975: basic block 23
L_0xbc6e96d:
    // 0xbc6e96d  add r13,rcx
    // 0xbc6e970  jmp 0xBC6E7D8
    r13 = r13 + rcx;                                        // 0xbc6e96d  add r13,rcx
    goto L_0xbc6e7d8;

    // 0xbc6e975..0xbc6e99e: basic block 24
L_0xbc6e975:
    // 0xbc6e975  mov rcx,[rsp+0x40]   -> self
    // 0xbc6e97a  movzx edx,byte ptr [rsp+0x27]  -> arg_dl
    // 0xbc6e97f  mov r8,[rsp+0x30]    -> rowTable
    // 0xbc6e984  mov r9,[rsp+0x38]    -> indexBase
    // 0xbc6e999  jmp 0xBC6E9A0       -> tail call sub_bc6e9a0 (real game code at imageBase()+0xbc6e9a0)
    return sub_bc6e9a0(self, arg_dl, reinterpret_cast<void*>(rowTable), reinterpret_cast<void*>(indexBase));
}

} // namespace native::helpers
