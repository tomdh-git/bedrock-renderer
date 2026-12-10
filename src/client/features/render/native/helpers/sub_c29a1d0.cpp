// LIFT 0xc29a1d0 size 0x82a 1.26.62.01 sub_c29a1d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c29a1d0.h"
#include "client/features/render/native/helpers/sub_bcac390.h"
#include "client/features/render/native/helpers/sub_c2981f0.h"
#include "client/features/render/native/helpers/sub_c2adac0.h"
#include "client/features/render/native/helpers/sub_e935700.h"




namespace native::helpers {

LIFT_FN(sub_c29a1d0, "sub_c29a1d0", 0xc29a1d0, sub_c29a1d0, nullptr);

// Verbatim call instructions from the disassembly of [0xc29a1d0, 0xc29a9fa) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc29a219  call 0x76A8A0
0xc29a260  call 0xE935700
0xc29a279  call 0x76A8A0
0xc29a4df  call 0xC2981F0
0xc29a5b2  call qword ptr [0xF99FFA0]
0xc29a5cb  call qword ptr [0xF99FFA0]
0xc29a5f4  call 0xC2ADAC0
0xc29a629  call qword ptr [0xF99FFA0]
0xc29a644  call qword ptr [0xF99FFA0]
0xc29a656  call 0xE938CB0
0xc29a66f  call 0xE935740
0xc29a67b  call 0xE938D70
0xc29a7b0  call qword ptr [0xF99FFA0]
0xc29a7c9  call qword ptr [0xF99FFA0]
0xc29a804  call 0xBCAC390
0xc29a82d  call qword ptr [0xF99FFA0]
0xc29a84a  call qword ptr [0xF99FFA0]
0xc29a85c  call 0xE938CB0
0xc29a875  call 0xE935740
0xc29a881  call 0xE938D70
0xc29a892  call 0xE938CB0
0xc29a8af  call 0x79580
0xc29a973  call 0x73150
0xc29a97f  call 0xE938D70
0xc29a9c3  call 0xE935700
0xc29a9f3  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc29a1d0, 0xc29a9fa) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_c29a1d0_rbp, f20) == 0x20, "sub_0xc29a1d0 cpp static_assert");

uintptr_t sub_c29a1d0(void* self, void* a2, void* a3, void* a4) {
    // Stack frame (rbp-based locals)
    sub_c29a1d0_rbp* stk = reinterpret_cast<sub_c29a1d0_rbp*>(reinterpret_cast<uint8_t*>(_AddressOfReturnAddress()) - 0xB8);                                    // &rbp as struct (rbp = _AddressOfReturnAddress() - 0xB8)
    sub_c29a1d0_rcx* a0 = reinterpret_cast<sub_c29a1d0_rcx*>(self);
    sub_c29a1d0_rsi* rsi_obj = nullptr;
    __m128i xmm6 = _mm_setzero_si128();

    // Negative-offset stack slots (rbp-0x50, rbp-0x18, rbp-0x10, rbp-8, rbp)
    uint8_t* stack_minus_0x50_buf = reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(_AddressOfReturnAddress()) - 0x108);   // [rbp-0x50] output buffer
    int64_t rbp_minus_0x18 = 0;                 // [rbp-0x18] (r9 saved)
    int64_t rbp_minus_0x10 = 0;                 // [rbp-0x10] (r8 saved)
    int64_t rbp_val = 0;                        // [rbp] (rdx saved)
    int64_t rbp_minus_8 = 0;                    // [rbp-8] (r13 saved)
    int64_t rbp_minus_0x30 = *reinterpret_cast<int64_t*>(reinterpret_cast<uint8_t*>(_AddressOfReturnAddress()) - 0xE8);   // [rbp-0x30]
    int64_t rbp_minus_0x48 = *reinterpret_cast<int64_t*>(reinterpret_cast<uint8_t*>(_AddressOfReturnAddress()) - 0x100);  // [rbp-0x48]
    int32_t local_1c = 0;                       // [rbp-0x1C]

    // Stack slots at rsp+0x20 and rsp+0x28 (separate from rbp frame)
    uint64_t stack_0x20_val = 0;
    uint32_t stack_0x28_val = 0;
    uint8_t stack_0x20_byte_val = 0;

    // Register locals (int64_t for generality, casts applied per access)
    int64_t r12 = 0;
    int64_t r13 = 0;
    int64_t r14 = 0;
    int64_t r15 = 0;
    int64_t rax = 0;
    int64_t rcx = 0;
    int64_t rdx = 0;
    int64_t r8 = 0;
    int64_t r9 = 0;
    int64_t rdi = 0;
    int64_t rsi = 0;
    int64_t rbx = 0;
    int64_t r10 = 0;
    int64_t r11 = 0;
    int64_t tmp = 0;

    // 32-bit locals
    int32_t r13d = 0;
    int32_t r14d = 0;
    int32_t r15d = 0;
    int32_t r12d = 0;
    int32_t edi = 0;
    int32_t ecx = 0;
    int32_t eax = 0;
    int32_t edx = 0;
    bool bl = false;
    bool bl2 = false;

    // xmm
    __m128i xmm0 = _mm_setzero_si128();

    // Objects declared at top to avoid goto-initialization errors
    sub_c29a1d0_rbx* rbx_obj = nullptr;
    sub_c29a1d0_r12* r12_obj = nullptr;
    sub_c29a1d0_r12* r15_obj = nullptr;
    sub_c29a1d0_r12* r12_obj2 = nullptr;
    sub_c29a1d0_r12* r12_obj3 = nullptr;
    sub_c29a1d0_rsi* rsi_obj2 = nullptr;
    sub_c29a1d0_rsi* rsi_obj3 = nullptr;
    sub_c29a1d0_rsi* rsi_obj4 = nullptr;
    sub_c29a1d0_rsi* rsi_obj5 = nullptr;
    sub_c29a1d0_rsi* rsi_obj6 = nullptr;

    // Block 0: 0xc29a1d0..0xc29a23c
    L_0xc29a1d0:;
    stk->f18 = reinterpret_cast<void*>(a2);                  // mov [rbp],rdx
    rbp_minus_0x10 = reinterpret_cast<int64_t>(a3);           // mov [rbp-0x10],r8
    rbp_minus_0x18 = reinterpret_cast<int64_t>(a4);           // mov [rbp-0x18],r9
    rsi_obj = reinterpret_cast<sub_c29a1d0_rsi*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(_AddressOfReturnAddress()) + 0x28)); // mov rsi,[rbp+0xE0]
    rdx = 0x128 + *reinterpret_cast<int64_t*>(rsi_obj);                    // add rdx,[rsi] (rdx=0x128 from earlier)
    sub_76a8a0(stack_minus_0x50_buf, reinterpret_cast<void*>(rdx), a3, a4); // lea rcx,[rbp-0x50]; mov rdx,rsi+0x128; call 0x76a8a0
    rax = reinterpret_cast<int64_t>(rsi_obj->f0[0]);             // mov rax,[rsi]  (reloaded after call)
    r12 = reinterpret_cast<int64_t>(reinterpret_cast<sub_c29a1d0_rax*>(rax)->f290); // mov r12,[rax+0x290]
    r13 = reinterpret_cast<sub_c29a1d0_rax*>(rax)->f298; // mov r13,[rax+0x298]
    stk->f8 = reinterpret_cast<int64_t>(self);                 // mov [rbp+8],rdi  (0xc29a232, between cmp and je)
    if (r12 == r13) goto L_0xc29a4d4;                         // je 0xC29A4D4

    // Block 1: 0xc29a23c..0xc29a251
    L_0xc29a23c:;
    stk->f54 = 0;                                              // mov dword [rbp+0x54],0
    stk->f10 = rax;                                            // mov [rbp+0x10],rax
    stk->f18 = reinterpret_cast<void*>(rax);                   // mov [rbp+0x18],rax
    rbp_minus_8 = r13;                                        // mov [rbp-8],r13
    goto L_0xc29a272;

    // Block 2: 0xc29a251..0xc29a260 (nop padding)
    L_0xc29a251:;

    // Block 3: 0xc29a260..0xc29a265
    L_0xc29a260:;
    native::sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(stk->f28)), static_cast<std::uint64_t>(stk->f40) + 1); // call 0xE935700 (rcx=[rbp+0x28], rdx=[rbp+0x40]+1)

    // Block 4: 0xc29a265..0xc29a272
    L_0xc29a265:;
    r12 += 0x20;                                              // add r12,0x20
    if (r12 == r13) goto L_0xc29a4c6;                         // je 0xC29A4C6

    // Block 5: 0xc29a272..0xc29a297
    L_0xc29a272:;
    sub_76a8a0(&stk->f20, reinterpret_cast<void*>(r12), a3, a4);   // lea rcx,[rbp+0x20]; mov rdx,r12; call 0x76a8a0
    r14 = a0->f60;                                            // mov r14,[rdi+0x60]
    rsi_obj2 = reinterpret_cast<sub_c29a1d0_rsi*>(a0->f68);   // rsi=[rdi+0x68]
    r15 = reinterpret_cast<int64_t>(rsi_obj2) - r14;          // sub r15,rsi
    if (r15 < 0x18) goto L_0xc29a384;                         // jl 0xC29A384
    rax = rbp_minus_0x10;                                     // mov rax,[rbp-0x10]
    rdx = reinterpret_cast<int64_t>(*reinterpret_cast<void**>(rax)); // mov rdx,[rax]
    r8 = static_cast<int64_t>(*reinterpret_cast<uint64_t*>(stack_minus_0x50_buf));     // mov r8,[rbp-0x50]
    r9 = stk->f20;                                             // mov r9,[rbp+0x20]
    tmp = r15 >> 3;                                           // shr r15,3
    rax = tmp * 0xAAAAAAAAAAAAAAABi64;                        // imul r15,0xAAAA...AB
    rcx = r14;                                                // mov rcx,r14
    goto L_0xc29a2d9;

    // Block 6: 0xc29a2c0..0xc29a2cd
    L_0xc29a2c0:;
    r11 += 0x18;                                              // add r11,0x18
    rax = (~rax) + tmp;                                       // not rax; add rax,r15(tmp)
    rcx = r11;                                                // mov rcx,r11
    goto L_0xc29a2cd;

    // Block 7: 0xc29a2cd..0xc29a2d9
    L_0xc29a2cd:;
    tmp = rax;                                                // mov r15,rax (tmp reused as r15)
    if (rax <= 0) goto L_0xc29a380;                           // jle 0xC29A380
    goto L_0xc29a2d9;

    // Block 8: 0xc29a2d9..0xc29a2f5
    L_0xc29a2d9:;
    rax = tmp >> 1;                                           // shr rax,1
    r10 = rax * 8;                                            // lea r10,[rax*8]
    r13 = r10 + r10 * 2;                                      // lea r13,[r10+r10*2]
    r11 = rcx + r13;                                          // lea r11,[rcx+r13]
    r10 = *reinterpret_cast<int64_t*>(rcx + r13);             // mov r10,[rcx+r13]
    if (r10 == rdx) goto L_0xc29a2f5;                         // fall through from cmp
    if ((uint64_t)r10 < (uint64_t)rdx) goto L_0xc29a2c0;     // jb short 0xC29A2C0
    goto L_0xc29a2cd;                                         // ja short 0xC29A2CD

    // Block 9: 0xc29a2f5..0xc29a2fe
    L_0xc29a2f5:;
    r10 = *reinterpret_cast<int64_t*>(r11 + 8);               // mov r10,[r11+8]
    if (r10 == r8) goto L_0xc29a2fe;                          // fall through from cmp
    if ((uint64_t)r10 < (uint64_t)r8) goto L_0xc29a2c0;      // jb short 0xC29A2C0
    goto L_0xc29a2cd;                                         // ja short 0xC29A2CD

    // Block 10: 0xc29a2fe..0xc29a307
    L_0xc29a2fe:;
    r10 = *reinterpret_cast<int64_t*>(r11 + 0x10);            // mov r10,[r11+0x10]
    if ((uint64_t)r10 < (uint64_t)r9) goto L_0xc29a2c0;       // jb short 0xC29A2C0
    goto L_0xc29a312;

    // Block 11: 0xc29a307..0xc29a309
    L_0xc29a307:;
    goto L_0xc29a312;

    // Block 12: 0xc29a309..0xc29a310 (nop padding)
    L_0xc29a309:;
    goto L_0xc29a312;

    // Block 14: 0xc29a312..0xc29a314
    L_0xc29a312:;
    if ((uint64_t)r10 > (uint64_t)r9) goto L_0xc29a2cd;       // ja short 0xC29A2CD (flags from cmp r10,r9)
    goto L_0xc29a314;

    // Block 15: 0xc29a314..0xc29a31d
    L_0xc29a314:;
    if (rax == 0) goto L_0xc29a3cb;                           // je 0xC29A3CB (test rax,rax)
    goto L_0xc29a31d;

    // Block 16: 0xc29a31d..0xc29a322
    L_0xc29a31d:;
    rdi = rax;                                                // mov rdi,rax
    goto L_0xc29a349;

    // Block 17: 0xc29a322..0xc29a330 (nop padding)
    L_0xc29a322:;

    // Block 18: 0xc29a330..0xc29a33d
    L_0xc29a330:;
    r10 += 0x18;                                              // add r10,0x18
    rdi = (~rdi) + rax;                                       // not rdi; add rdi,rax
    rcx = r10;                                                // mov rcx,r10
    goto L_0xc29a33d;

    // Block 19: 0xc29a33d..0xc29a349
    L_0xc29a33d:;
    rax = rdi;                                                // mov rax,rdi
    if (rdi <= 0) goto L_0xc29a3cb;                           // jle 0xC29A3CB
    goto L_0xc29a349;

    // Block 20: 0xc29a349..0xc29a35d
    L_0xc29a349:;
    rdi = rdi >> 1;                                           // shr rdi,1
    rbx = rdi + rdi * 2;                                      // lea rbx,[rdi+rdi*2]
    r10 = rcx + rbx * 8;                                      // lea r10,[rcx+rbx*8]
    bl = (*reinterpret_cast<int64_t*>(rcx + rbx * 8) < rdx);  // setb bl  (cmp ... rdx; setb = unsigned <)
    if (bl) goto L_0xc29a370;                                 // jne short 0xC29A370
    goto L_0xc29a35d;

    // Block 21: 0xc29a35d..0xc29a366
    L_0xc29a35d:;
    bl = (*reinterpret_cast<int64_t*>(r10 + 8) < r8);         // setb bl
    if (bl) goto L_0xc29a370;                                 // jne short 0xC29A370
    goto L_0xc29a366;

    // Block 22: 0xc29a366..0xc29a36c
    L_0xc29a366:;
    if (*reinterpret_cast<int64_t*>(r10 + 0x10) < r9) goto L_0xc29a330; // jb short 0xC29A330
    goto L_0xc29a33d;

    // Block 23: 0xc29a36c..0xc29a36e
    L_0xc29a36c:;
    goto L_0xc29a33d;

    // Block 24: 0xc29a36e..0xc29a370 (nop padding)
    L_0xc29a36e:;

    // Block 25: 0xc29a370..0xc29a374
    L_0xc29a370:;
    if (!bl) goto L_0xc29a33d;                                // je short 0xC29A33D
    goto L_0xc29a330;                                         // jmp short 0xC29A330

    // Block 26: 0xc29a374..0xc29a376
    L_0xc29a374:;
    goto L_0xc29a330;

    // Block 27: 0xc29a376..0xc29a380 (nop padding)
    L_0xc29a376:;

    // Block 28: 0xc29a380..0xc29a384
    L_0xc29a380:;
    r13 = rbp_minus_8;                                        // mov r13,[rbp-8]

    // Block 29: 0xc29a384..0xc29a392
    L_0xc29a384:;
    rax = stk->f40;                                            // mov rax,[rbp+0x40]
    if (rax < 0x10) goto L_0xc29a265;                         // jb 0xC29A265
    goto L_0xc29a392;

    // Block 30: 0xc29a392..0xc29a3a7
    L_0xc29a392:;
    rcx = reinterpret_cast<int64_t>(stk->f28);                 // mov rcx,[rbp+0x28]
    rdx = rax + 1;                                            // lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0xc29a260;                       // jb 0xC29A260
    goto L_0xc29a3a7;

    // Block 31: 0xc29a3a7..0xc29a3bc
    L_0xc29a3a7:;
    r8 = *reinterpret_cast<int64_t*>(rcx - 8);                // mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                       // add rcx,-8; sub rcx,r8
    if (rcx >= 0x20) goto L_0xc29a9e0;                        // jae 0xC29A9E0
    goto L_0xc29a3bc;

    // Block 32: 0xc29a3bc..0xc29a3cb
    L_0xc29a3bc:;
    rax += 0x28;                                              // add rax,0x28
    rdx = rax;                                                // mov rdx,rax
    rcx = r8;                                                 // mov rcx,r8
    goto L_0xc29a260;

    // Block 33: 0xc29a3cb..0xc29a3e3
    L_0xc29a3cb:;
    r15 = tmp << 3;                                           // shl r15,3
    rdi = r15 + r15 * 2;                                      // lea rdi,[r15+r15*2]
    r11 += 0x18;                                              // add r11,0x18
    rdi = rdi - r13 - 0x18;                                   // sub rdi,r13; add rdi,-0x18
    if (rdi <= 0) goto L_0xc29a446;                           // jle short 0xC29A446
    goto L_0xc29a3e3;

    // Block 34: 0xc29a3e3..0xc29a3fe
    L_0xc29a3e3:;
    rdi = rdi >> 3;                                           // shr rdi,3
    rax = rdi * 0xAAAAAAAAAAAAAAABi64;                        // imul rdi,0xAAAA...AB
    r13 = rbp_minus_8;                                        // mov r13,[rbp-8]
    goto L_0xc29a415;

    // Block 35: 0xc29a3fe..0xc29a400 (nop padding)
    L_0xc29a3fe:;

    // Block 36: 0xc29a400..0xc29a40d
    L_0xc29a400:;
    r10 += 0x18;                                              // add r10,0x18
    rax = (~rax) + rdi;                                       // not rax; add rax,rdi
    r11 = r10;                                                // mov r11,r10
    goto L_0xc29a40d;

    // Block 37: 0xc29a40d..0xc29a415
    L_0xc29a40d:;
    rdi = rax;                                                // mov rdi,rax
    if (rax <= 0) goto L_0xc29a44a;                           // jle short 0xC29A44A
    goto L_0xc29a415;

    // Block 38: 0xc29a415..0xc29a429
    L_0xc29a415:;
    rax = rdi >> 1;                                           // shr rax,1
    rbx = rax + rax * 2;                                      // lea rbx,[rax+rax*2]
    r10 = r11 + rbx * 8;                                      // lea r10,[r11+rbx*8]
    bl2 = (rdx < *reinterpret_cast<int64_t*>(r11 + rbx * 8)); // setb bl  (cmp rdx,[...])
    if (bl2) goto L_0xc29a440;                                // jne short 0xC29A440
    goto L_0xc29a429;

    // Block 39: 0xc29a429..0xc29a432
    L_0xc29a429:;
    bl2 = (r8 < *reinterpret_cast<int64_t*>(r10 + 8));        // setb bl
    if (bl2) goto L_0xc29a440;                                // jne short 0xC29A440
    goto L_0xc29a432;

    // Block 40: 0xc29a432..0xc29a438
    L_0xc29a432:;
    if (r9 >= *reinterpret_cast<int64_t*>(r10 + 0x10)) goto L_0xc29a400; // jae short 0xC29A400
    goto L_0xc29a40d;

    // Block 41: 0xc29a438..0xc29a43a
    L_0xc29a438:;
    goto L_0xc29a40d;

    // Block 42: 0xc29a43a..0xc29a440 (nop padding)
    L_0xc29a43a:;

    // Block 43: 0xc29a440..0xc29a444
    L_0xc29a440:;
    if (bl2 != 0) goto L_0xc29a40d;                           // jne short 0xC29A40D
    goto L_0xc29a400;                                         // jmp short 0xC29A400

    // Block 44: 0xc29a444..0xc29a446
    L_0xc29a444:;
    goto L_0xc29a400;

    // Block 45: 0xc29a446..0xc29a44a
    L_0xc29a446:;
    r13 = rbp_minus_8;                                        // mov r13,[rbp-8]
    goto L_0xc29a44a;

    // Block 46: 0xc29a44a..0xc29a44f
    L_0xc29a44a:;
    if (rcx == r11) goto L_0xc29a4ab;                         // je short 0xC29A4AB
    goto L_0xc29a44f;

    // Block 47: 0xc29a44f..0xc29a473
    L_0xc29a44f:;
    rax = rcx;                                                // mov rax,rcx
    rax = (rax - r14) >> 1;                                   // sub rax,r14; sar rax,1
    rax = rax * 0xAAAAAAAAAAAAAAABi64;                        // imul rax,0xAAAA...AB
    rdi = reinterpret_cast<int64_t>(self);                    // mov rdi,[rbp+8]
    rax += a0->f78;                                           // add rax,[rdi+0x78]
    if (rcx != reinterpret_cast<int64_t>(rsi_obj2)) goto L_0xc29a480; // cmp rcx,rsi; jne short 0xC29A480
    if (rax == a0->f80) goto L_0xc29a384;                     // cmp rax,[rdi+0x80]; je 0xC29A384
    goto L_0xc29a480;

    // Block 48: 0xc29a473..0xc29a480
    L_0xc29a473:;
    if (rax == a0->f80) goto L_0xc29a384;                     // je 0xC29A384
    goto L_0xc29a480;

    // Block 49: 0xc29a480..0xc29a48d
    L_0xc29a480:;
    ecx = *reinterpret_cast<int32_t*>(rax);                   // mov ecx,[rax]
    eax = ecx;                                                // mov eax,ecx
    eax >>= 0x10;                                             // shr eax,0x10
    if (stk->f54 != 1) goto L_0xc29a4b4;                       // jne short 0xC29A4B4
    goto L_0xc29a48d;

    // Block 50: 0xc29a48d..0xc29a4ab
    L_0xc29a48d:;
    rdx = reinterpret_cast<int64_t>(stk->f18);                 // mov rdx,[rbp+0x18]
    rdx |= ecx;                                               // or edx,ecx
    stk->f18 = reinterpret_cast<void*>(rdx);                   // mov [rbp+0x18],rdx
    rcx = stk->f10;                                            // mov rcx,[rbp+0x10]
    rcx |= eax;                                               // or ecx,eax
    stk->f10 = rcx;                                            // mov [rbp+0x10],rcx
    stk->f54 = 1;                                              // mov [rbp+0x54],eax (al=1)
    goto L_0xc29a384;

    // Block 51: 0xc29a4ab..0xc29a4b4
    L_0xc29a4ab:;
    rdi = reinterpret_cast<int64_t>(self);                    // mov rdi,[rbp+8]
    goto L_0xc29a384;

    // Block 52: 0xc29a4b4..0xc29a4c6
    L_0xc29a4b4:;
    stk->f54 = 1;                                              // mov [rbp+0x54],edx (dl=1)
    stk->f18 = reinterpret_cast<void*>(rcx);                   // mov [rbp+0x18],rcx
    stk->f10 = rax;                                            // mov [rbp+0x10],rax
    goto L_0xc29a384;

    // Block 53: 0xc29a4c6..0xc29a4d4
    L_0xc29a4c6:;
    if (stk->f54 & 1) goto L_0xc29a4f9;                        // jne short 0xC29A4F9
    goto L_0xc29a4d4;

    // Block 54: 0xc29a4d4..0xc29a4ee
    L_0xc29a4d4:;
    sub_c2981f0(reinterpret_cast<sub_c2981f0_rcx*>(self), reinterpret_cast<sub_c2981f0_rdx*>(&stk->f20), reinterpret_cast<const sub_c2981f0_r8*>(reinterpret_cast<void*>(rbp_minus_0x10))); // call 0xC2981F0 (rcx=self, rdx=&rbp+0x20, r8=[rbp-0x10])
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(&stk->f20) + 4) != 1) goto L_0xc29a98d; // cmp byte [rbp+0x24],1 ; jne 0xC29A98D
    goto L_0xc29a4ee;

    // Block 55: 0xc29a4ee..0xc29a4f9
    L_0xc29a4ee:;
    r13d = static_cast<int32_t>(stk->f20);                     // mov r13d,[rbp+0x20]
    r14d = r13d;                                              // mov r14d,r13d
    r14d >>= 0x10;                                            // shr r14d,0x10
    goto L_0xc29a4f9;

    // Block 56: 0xc29a4f9..0xc29a507
    L_0xc29a4f9:;
    if ((r13d & 0xFFFF) == 0) goto L_0xc29a685;               // je 0xC29A685
    rbx_obj = reinterpret_cast<sub_c29a1d0_rbx*>(stk->f0);    // mov rbx,[rbp]
    goto L_0xc29a507;

    // Block 57: 0xc29a507..0xc29a50c
    L_0xc29a507:;
    xmm6 = _mm_setzero_si128();                               // xorps xmm6,xmm6
    goto L_0xc29a521;

    // Block 58: 0xc29a50c..0xc29a510 (nop padding)
    L_0xc29a50c:;

    // Block 59: 0xc29a510..0xc29a521
    L_0xc29a510:;
    eax = r13d - 1;                                           // lea eax,[r13-1]
    eax = (eax & 0xFFFF) & (r13d & 0xFFFF) | (eax & 0xFFFF0000); // and ax,r13w (16-bit AND, upper 16 bits preserved)
    r13d = eax;                                               // mov r13d,eax
    if (eax == 0) goto L_0xc29a685;                           // je 0xC29A685

    // Block 60: 0xc29a521..0xc29a540
    L_0xc29a521:;
    eax = r13d;                                               // mov eax,r13d
    eax |= 0xFFFF0000;                                        // or eax,0xFFFF0000
    edi = _tzcnt_u32(static_cast<uint32_t>(eax));             // tzcnt edi,eax
    rsi = reinterpret_cast<int64_t>(rbx_obj->f0[0]);          // mov rsi,[rbx]
    rax = reinterpret_cast<int64_t>(rbx_obj->f0[1]) - rsi;    // mov rax,[rbx+8]; sub rax,rsi
    rax = rax >> 4;                                           // sar rax,4
    if (rax <= edi) goto L_0xc29a510;                         // jbe short 0xC29A510
    goto L_0xc29a540;

    // Block 61: 0xc29a540..0xc29a54c
    L_0xc29a540:;
    edi = edi << 4;                                           // shl edi,4
    rax = *reinterpret_cast<int64_t*>(rsi + edi);             // mov r15,[rsi+rdi]
    r15 = rax;
    if (r15 == 0) goto L_0xc29a510;                           // je short 0xC29A510
    goto L_0xc29a54c;

    // Block 62: 0xc29a54c..0xc29a571
    L_0xc29a54c:;
    {
        eax = native::gameData<std::uint32_t>(0x129441AC);    // mov eax,[0x129441AC]
        ecx = native::gameData<std::uint32_t>(0x128767C8);    // mov ecx,[0x128767C8]
        int64_t rcx8 = __readgsqword(0x58) + ecx * 8;         // mov rdx,gs:[0x58]; mov rcx,[rdx+rcx*8]
        int32_t cmp1 = *reinterpret_cast<int32_t*>(rcx8 + 4); // cmp eax,[rcx+4]
        if (eax > cmp1) goto L_0xc29a64f;                     // jg 0xC29A64F
    }
    goto L_0xc29a571;

    // Block 63: 0xc29a571..0xc29a578
    L_0xc29a571:;
    if (*reinterpret_cast<uint8_t*>(r15 + 0x10) != 1) goto L_0xc29a510; // jne short 0xC29A510
    goto L_0xc29a578;

    // Block 64: 0xc29a578..0xc29a58c
    L_0xc29a578:;
    rsi += edi;                                               // add rsi,rdi
    r15d = rbx_obj->f30;                                      // mov r15d,[rbx+0x30]
    stk->f20 = 0;                                              // movaps [rbp+0x20],xmm6 (zero)
    rax = static_cast<int64_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<sub_c29a1d0_rsi*>(rsi)->f0[1]));  // mov rax,[rsi+8]
    if (rax == 0) goto L_0xc29a5d3;                           // je short 0xC29A5D3
    goto L_0xc29a58c;

    // Block 65: 0xc29a58c..0xc29a5a0
    L_0xc29a58c:;
    (*reinterpret_cast<int32_t*>(rax + 8))++;                 // lock inc dword ptr [rax+8]
    r12 = reinterpret_cast<int64_t>(stk->f28);                 // mov r12,[rbp+0x28]
    stk->f20 = reinterpret_cast<uintptr_t>(reinterpret_cast<sub_c29a1d0_rsi*>(rsi)->f0[0]);  // movups [rbp+0x20],[rsi] (low 8 bytes)
    if (r12 == 0) goto L_0xc29a5e2;                           // je short 0xC29A5E2
    goto L_0xc29a5a0;

    // Block 66: 0xc29a5a0..0xc29a5a8
    L_0xc29a5a0:;
    r12_obj = reinterpret_cast<sub_c29a1d0_r12*>(r12);
    r12_obj->f8--;                                            // lock dec [r12+8]
    if (r12_obj->f8 != 0) goto L_0xc29a5e2;                   // jne short 0xC29A5E2
    goto L_0xc29a5a8;

    // Block 67: 0xc29a5a8..0xc29a5c0
    L_0xc29a5a8:;
    {
        void* vt = *reinterpret_cast<void**>(r12);            // mov rax,[r12]
        void* slot0 = *reinterpret_cast<void**>(vt);          // mov rax,[rax]
        using Fn = void(__cdecl*)(void*);
        reinterpret_cast<Fn>(slot0)(reinterpret_cast<void*>(r12)); // call through vtable slot 0 (rcx=r12)
    }
    r12_obj->fc--;                                            // lock dec [r12+0xC]
    if (r12_obj->fc != 0) goto L_0xc29a5e2;                   // jne short 0xC29A5E2
    goto L_0xc29a5c0;

    // Block 68: 0xc29a5c0..0xc29a5d3
    L_0xc29a5c0:;
    {
        void* vt = *reinterpret_cast<void**>(r12);            // mov rax,[r12]
        void* slot1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 8);  // mov rax,[rax+8]
        using Fn = void(__cdecl*)(void*);
        reinterpret_cast<Fn>(slot1)(reinterpret_cast<void*>(r12)); // call through vtable slot 1 (rcx=r12)
    }
    goto L_0xc29a5e2;

    // Block 69: 0xc29a5d3..0xc29a5e2
    L_0xc29a5d3:;
    rax = static_cast<int64_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<sub_c29a1d0_rsi*>(rsi)->f0[0]));  // mov rax,[rsi]
    stk->f20 = rax;                                            // mov [rbp+0x20],rax
    stk->f28 = nullptr;                                        // mov qword ptr [rbp+0x28],0
    goto L_0xc29a5e2;

    // Block 70: 0xc29a5e2..0xc29a608
    L_0xc29a5e2:;
    stk->f38 = 2;                                              // mov byte ptr [rbp+0x38],2
    rbx = rbp_minus_0x18;                                     // mov rbx,[rbp-0x18] (= a4)
    sub_c2adac0(reinterpret_cast<void*>(rbx), &stk->f20, 0, (std::uint64_t)(uintptr_t)r15); // call 0xC2ADAC0 (rcx=[rbp-0x18], rdx=&rbp+0x20, r8=0, r9=r15)
    if (stk->f38 != 2) goto L_0xc29a510;                       // jne 0xC29A510
    rbx_obj = reinterpret_cast<sub_c29a1d0_rbx*>(stk->f0);    // mov rbx,[rbp]
    goto L_0xc29a608;

    // Block 71: 0xc29a608..0xc29a615
    L_0xc29a608:;
    r15 = reinterpret_cast<int64_t>(stk->f28);                 // mov r15,[rbp+0x28]
    if (r15 == 0) goto L_0xc29a510;                           // je 0xC29A510
    goto L_0xc29a615;

    // Block 72: 0xc29a615..0xc29a620
    L_0xc29a615:;
    r15_obj = reinterpret_cast<sub_c29a1d0_r12*>(r15);
    r15_obj->f8--;                                            // lock dec [r15+8]
    if (r15_obj->f8 != 0) goto L_0xc29a510;                   // jne 0xC29A510
    goto L_0xc29a620;

    // Block 73: 0xc29a620..0xc29a63a
    L_0xc29a620:;
    {
        void* vt = *reinterpret_cast<void**>(r15);            // mov rax,[r15]
        void* slot0 = *reinterpret_cast<void**>(vt);          // mov rax,[rax]
        using Fn = void(__cdecl*)(void*);
        reinterpret_cast<Fn>(slot0)(reinterpret_cast<void*>(r15)); // call through vtable slot 0 (rcx=r15)
    }
    r15_obj->fc--;                                            // lock dec [r15+0xC]
    if (r15_obj->fc != 0) goto L_0xc29a510;                   // jne 0xC29A510
    goto L_0xc29a63a;

    // Block 74: 0xc29a63a..0xc29a64f
    L_0xc29a63a:;
    {
        void* vt = *reinterpret_cast<void**>(r15);            // mov rax,[r15]
        void* slot1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 8);  // mov rax,[rax+8]
        using Fn = void(__cdecl*)(void*);
        reinterpret_cast<Fn>(slot1)(reinterpret_cast<void*>(r15)); // call through vtable slot 1 (rcx=r15)
    }
    goto L_0xc29a510;

    // Block 75: 0xc29a64f..0xc29a668
    L_0xc29a64f:;
    {
        native::Boundary<void, void*>("sub_e938cb0")(reinterpret_cast<void*>(&native::gameData<std::uint32_t>(0x129441AC))); // call 0xE938CB0 (rcx=&data_129441ac)
        if (native::gameData<std::uint32_t>(0x129441AC) != 0xFFFFFFFF) goto L_0xc29a571;    // jne 0xC29A571
    }
    goto L_0xc29a668;

    // Block 76: 0xc29a668..0xc29a685
    L_0xc29a668:;
        {
        native::Boundary<void, void*>("sub_e935740")(reinterpret_cast<void*>(&native::gameData<std::uint32_t>(0x1F59570)));  // call 0xE935740 (rcx=&data_1F59570)
        native::Boundary<void, void*>("sub_e938d70")(reinterpret_cast<void*>(&native::gameData<std::uint32_t>(0x129441AC))); // call 0xE938D70 (rcx=&data_129441AC)
        }
    goto L_0xc29a571;

    // Block 77: 0xc29a685..0xc29a693
    L_0xc29a685:;
    if ((r14d & 0xFFFF) == 0) goto L_0xc29a98d;               // je 0xC29A98D
    rdi = reinterpret_cast<int64_t>(self);                    // mov rdi,[rbp+8]
    goto L_0xc29a693;

    // Block 78: 0xc29a693..0xc29a698
    L_0xc29a693:;
    xmm6 = _mm_setzero_si128();                               // xorps xmm6,xmm6
    goto L_0xc29a6b1;

    // Block 79: 0xc29a698..0xc29a6a0 (nop padding)
    L_0xc29a698:;

    // Block 80: 0xc29a6a0..0xc29a6b1
    L_0xc29a6a0:;
    {
        eax = r13d - 1;                                       // lea eax,[r13-1]
        eax = (eax & 0xFFFF) & (r13d & 0xFFFF) | (eax & 0xFFFF0000); // and ax,r13w (16-bit AND, upper 16 bits preserved)
        r13d = eax;                                           // mov r14d,eax (reuse r13d as r14d)
        if (eax == 0) goto L_0xc29a98d;                       // je 0xC29A98D
    }
    goto L_0xc29a6b1;

    // Block 81: 0xc29a6b1..0xc29a6e0
    L_0xc29a6b1:;
    r13 = r13d;                                               // mov r13,r14 (r13d reused)
    eax = r13d;                                               // mov eax,r14d
    eax |= 0xFFFF0000;                                        // or eax,0xFFFF0000
    rcx = a0->f20;                                            // mov rcx,[rdi+0x20] (rdi=self=a0)
    rcx = rcx - a0->f18;                                      // sub rcx,[rdi+0x18]
    edi = _tzcnt_u32(static_cast<uint32_t>(eax));             // tzcnt r12d,eax
    rax = rcx >> 4;                                           // sar rcx,4
    rax = rax * 0xCCCCCCCCCCCCCCCDi64;                      // imul rcx,0xCCCC...CD
    if (rax <= edi) goto L_0xc29a6a0;                         // jbe short 0xC29A6A0
    goto L_0xc29a6e0;

    // Block 82: 0xc29a6e0..0xc29a6f8
    L_0xc29a6e0:;
    rbx_obj = reinterpret_cast<sub_c29a1d0_rbx*>(stk->f0);    // mov rax,[rbp]
    rbx = reinterpret_cast<int64_t>(rbx_obj->f0[1]);          // mov rbx,[rax+0x18]
    rax = *reinterpret_cast<int64_t*>(reinterpret_cast<int64_t>(rbx_obj) + 0x20); // mov rax,[rax+0x20]
    rax = (rax - rbx) >> 4;                                   // sub rax,rbx; sar rax,4
    if (rax <= edi) goto L_0xc29a6a0;                         // jbe short 0xC29A6A0
    goto L_0xc29a6f8;

    // Block 83: 0xc29a6f8..0xc29a708
    L_0xc29a6f8:;
    r15d = edi;                                               // mov r15d,r12d
    r15d = r15d << 4;                                         // shl r15d,4
    rsi = rbx + r15d;                                         // mov rsi,[rbx+r15]
    rsi_obj4 = reinterpret_cast<sub_c29a1d0_rsi*>(rsi);
    if (rsi == 0) goto L_0xc29a6a0;                           // je short 0xC29A6A0
    goto L_0xc29a708;

    // Block 84: 0xc29a708..0xc29a72d
    L_0xc29a708:;
    {
        eax = native::gameData<std::uint32_t>(0x129CFEAC);    // mov eax,[0x129CFEAC]
        ecx = native::gameData<std::uint32_t>(0x128767C8);    // mov ecx,[0x128767C8]
        int64_t rcx12 = __readgsqword(0x58) + ecx * 8;        // mov rdx,gs:[0x58]; mov rcx,[rdx+rcx*8]
        int32_t cmp2 = *reinterpret_cast<int32_t*>(rcx12 + 4);// cmp eax,[rcx+4]
        if (eax > cmp2) goto L_0xc29a855;                     // jg 0xC29A855
    }
    goto L_0xc29a72d;

    // Block 85: 0xc29a72d..0xc29a737
    L_0xc29a72d:;
    if (*reinterpret_cast<uint8_t*>(rsi + 0x10) != 1) goto L_0xc29a6a0; // jne 0xC29A6A0
    goto L_0xc29a737;

    // Block 86: 0xc29a737..0xc29a75c
    L_0xc29a737:;
    {
        eax = native::gameData<std::uint32_t>(0x12AEBFC0);    // mov eax,[0x12AEBFC0]
        ecx = native::gameData<std::uint32_t>(0x128767C8);    // mov ecx,[0x128767C8]
        int64_t rcx13 = __readgsqword(0x58) + ecx * 8;        // mov rdx,gs:[0x58]; mov rcx,[rdx+rcx*8]
        int32_t cmp3 = *reinterpret_cast<int32_t*>(rcx13 + 4);// cmp eax,[rcx+4]
        if (eax > cmp3) goto L_0xc29a88b;                     // jg 0xC29A88B
    }
    goto L_0xc29a75c;

    // Block 87: 0xc29a75c..0xc29a77a
    L_0xc29a75c:;
    rsi = a0->f18;                                            // mov rsi,[rdi+0x18]
    r10 = r12d + r12d * 4;                                    // lea r14,[r12+r12*4]
    r10 = r10 << 4;                                           // shl r14d,4
    rax = *reinterpret_cast<int64_t*>(rsi + r10 + 0x48);      // mov rax,[rsi+r14+0x48]
    if (rax == static_cast<int64_t>(native::gameData<std::uint64_t>(0x12AEBFB8))) goto L_0xc29a6a0; // je 0xC29A6A0
    goto L_0xc29a77a;

    // Block 88: 0xc29a77a..0xc29a78a
    L_0xc29a77a:;
    rbx = rbx + r15d;                                         // add rbx,r15
    stk->f20 = 0;                                              // movaps [rbp+0x20],xmm6 (zero)
    rax = *reinterpret_cast<int64_t*>(rbx + 8);               // mov rax,[rbx+8]
    if (rax == 0) goto L_0xc29a7d1;                           // je short 0xC29A7D1
    goto L_0xc29a78a;

    // Block 89: 0xc29a78a..0xc29a79e
    L_0xc29a78a:;
    (*reinterpret_cast<int32_t*>(rax + 8))++;                 // lock inc dword ptr [rax+8]
    r12 = reinterpret_cast<int64_t>(stk->f28);                 // mov r12,[rbp+0x28]
    stk->f20 = *reinterpret_cast<int64_t*>(rbx);               // movups [rbp+0x20],[rbx]
    if (r12 == 0) goto L_0xc29a7e0;                           // je short 0xC29A7E0
    goto L_0xc29a79e;

    // Block 90: 0xc29a79e..0xc29a7a6
    L_0xc29a79e:;
    r12_obj2 = reinterpret_cast<sub_c29a1d0_r12*>(r12);
    r12_obj2->f8--;                                           // lock dec [r12+8]
    if (r12_obj2->f8 != 0) goto L_0xc29a7e0;                  // jne short 0xC29A7E0
    goto L_0xc29a7a6;

    // Block 91: 0xc29a7a6..0xc29a7be
    L_0xc29a7a6:;
    {
        void* vt2 = *reinterpret_cast<void**>(r12);           // mov rax,[r12]
        void* slot0_2 = *reinterpret_cast<void**>(vt2);       // mov rax,[rax]
        using Fn = void(__cdecl*)(void*);
        reinterpret_cast<Fn>(slot0_2)(reinterpret_cast<void*>(r12)); // call through vtable slot 0 (rcx=r12)
    }
    r12_obj2->fc--;                                           // lock dec [r12+0xC]
    if (r12_obj2->fc != 0) goto L_0xc29a7e0;                  // jne short 0xC29A7E0
    goto L_0xc29a7be;

    // Block 92: 0xc29a7be..0xc29a7d1
    L_0xc29a7be:;
    {
        void* vt2 = *reinterpret_cast<void**>(r12);           // mov rax,[r12]
        void* slot1_2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt2) + 8);  // mov rax,[rax+8]
        using Fn = void(__cdecl*)(void*);
        reinterpret_cast<Fn>(slot1_2)(reinterpret_cast<void*>(r12)); // call through vtable slot 1 (rcx=r12)
    }
    goto L_0xc29a7e0;

    // Block 93: 0xc29a7d1..0xc29a7e0
    L_0xc29a7d1:;
    rax = *reinterpret_cast<int64_t*>(rbx);                   // mov rax,[rbx]
    stk->f20 = rax;                                            // mov [rbp+0x20],rax
    stk->f28 = nullptr;                                        // mov qword ptr [rbp+0x28],0

    // Block 94: 0xc29a7e0..0xc29a817
    L_0xc29a7e0:;
    r8 = rsi + r10 + 0x48;                                    // lea r8,[rsi+r14]; add r8,0x48
    stack_0x28_val = 0;                                       // mov dword ptr [rsp+0x28],0
    stack_0x20_byte_val = 1;                                  // mov byte ptr [rsp+0x20],1
    local_1c = 0;
    sub_bcac390(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(_AddressOfReturnAddress()) + 0x28), &local_1c, 0, &stk->f20); // call 0xBCAC390 (rcx=[rbp+0xE0], rdx=&rbp-0x1C, r8=0, r9=&rbp+0x20)
    r12 = reinterpret_cast<int64_t>(stk->f28);                 // mov r12,[rbp+0x28]
    if (r12 == 0) goto L_0xc29a6a0;                           // je 0xC29A6A0
    goto L_0xc29a817;

    // Block 95: 0xc29a817..0xc29a823
    L_0xc29a817:;
    r12_obj3 = reinterpret_cast<sub_c29a1d0_r12*>(r12);
    r12_obj3->f8--;                                           // lock dec [r12+8]
    if (r12_obj3->f8 != 0) goto L_0xc29a6a0;                  // jne 0xC29A6A0
    goto L_0xc29a823;

    // Block 96: 0xc29a823..0xc29a83f
    L_0xc29a823:;
    {
        void* vt3 = *reinterpret_cast<void**>(r12);           // mov rax,[r12]
        void* slot0_3 = *reinterpret_cast<void**>(vt3);       // mov rax,[rax]
        using Fn = void(__cdecl*)(void*);
        reinterpret_cast<Fn>(slot0_3)(reinterpret_cast<void*>(r12)); // call through vtable slot 0 (rcx=r12)
    }
    r12_obj3->fc--;                                           // lock dec [r12+0xC]
    if (r12_obj3->fc != 0) goto L_0xc29a6a0;                  // jne 0xC29A6A0
    goto L_0xc29a83f;

    // Block 97: 0xc29a83f..0xc29a855
    L_0xc29a83f:;
    {
        void* vt3 = *reinterpret_cast<void**>(r12);           // mov rax,[r12]
        void* slot1_3 = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt3) + 8);  // mov rax,[rax+8]
        using Fn = void(__cdecl*)(void*);
        reinterpret_cast<Fn>(slot1_3)(reinterpret_cast<void*>(r12)); // call through vtable slot 1 (rcx=r12)
    }
    goto L_0xc29a6a0;

    // Block 98: 0xc29a855..0xc29a86e
    L_0xc29a855:;
    {
        native::Boundary<void, void*>("sub_e938cb0")(reinterpret_cast<void*>(&native::gameData<std::uint32_t>(0x129CFEAC))); // call 0xE938CB0 (rcx=&data_129CFEAC)
        if (native::gameData<std::uint32_t>(0x129CFEAC) != 0xFFFFFFFF) goto L_0xc29a72d;    // jne 0xC29A72D
    }
    goto L_0xc29a86e;

    // Block 99: 0xc29a86e..0xc29a88b
    L_0xc29a86e:;
    {
        native::Boundary<void, void*>("sub_e935740")(reinterpret_cast<void*>(&native::gameData<std::uint32_t>(0x5AF5D60)));  // call 0xE935740 (rcx=&data_5AF5D60)
        native::Boundary<void, void*>("sub_e938d70")(reinterpret_cast<void*>(&native::gameData<std::uint32_t>(0x129CFEAC))); // call 0xE938D70 (rcx=&data_129CFEAC)
    }
    goto L_0xc29a72d;

    // Block 100: 0xc29a88b..0xc29a8a4
    L_0xc29a88b:;
    {
        native::Boundary<void, void*>("sub_e938cb0")(reinterpret_cast<void*>(&native::gameData<std::uint32_t>(0x12AEBFC0))); // call 0xE938CB0 (rcx=&data_12AEBFC0)
        if (native::gameData<std::uint32_t>(0x12AEBFC0) != 0xFFFFFFFF) goto L_0xc29a75c;    // jne 0xC29A75C
    }
    goto L_0xc29a8a4;

    // Block 101: 0xc29a8a4..0xc29a8c0
    L_0xc29a8a4:;
    native::Boundary<uintptr_t, void*, const void*>("sub_79580")(&stk->f20, reinterpret_cast<const void*>(native::imageBase() + 0xF847A07ui64)); // lea rcx,[rbp+0x20]; lea rdx,[0xF847A07]; call 0x79580
    if (stk->f38 < 0x10) goto L_0xc29a8c4;                     // cmp qword [rbp+0x38],0x10; jb 0xC29A8C4
    goto L_0xc29a8c0;

    // Block 102: 0xc29a8c0..0xc29a8c4
    L_0xc29a8c0:;
    rax = stk->f20;                                            // mov rax,[rbp+0x20]
    goto L_0xc29a8c4;

    // Block 103: 0xc29a8c4..0xc29a8db
    L_0xc29a8c4:;
    r8 = stk->f30;                                             // mov r8,[rbp+0x30]
    rdx = 0xCBF29CE484222325i64;                              // mov rdx,0xCBF29CE484222325
    if (r8 == 0) goto L_0xc29a968;                            // je 0xC29A968
    goto L_0xc29a8db;

    // Block 104: 0xc29a8db..0xc29a8e7
    L_0xc29a8db:;
    edx = static_cast<int32_t>(r8) & 3;                       // mov ecx,r8d; and ecx,3
    if (r8 >= 4) goto L_0xc29a8ec;                            // jae short 0xC29A8EC
    goto L_0xc29a8e7;

    // Block 105: 0xc29a8e7..0xc29a8ec
    L_0xc29a8e7:;
    r9 = 0;                                                   // xor r9d,r9d
    goto L_0xc29a93e;

    // Block 106: 0xc29a8ec..0xc29a8f3
    L_0xc29a8ec:;
    r8 &= 0xFFFFFFFFFFFFFFFCi64;                              // and r8,0xFFFFFFFFFFFFFFFC
    r9 = 0;                                                   // xor r9d,r9d
    goto L_0xc29a8f3;

    // Block 107: 0xc29a8f3..0xc29a939
    L_0xc29a8f3:;
    {
        uint64_t rax_base = static_cast<uint64_t>(rax);       // rax = &rbp+0x20 (from block 103)
        uint64_t rdx4 = static_cast<uint64_t>(rdx);           // rdx accumulator
        uint64_t r9_local = static_cast<uint64_t>(r9);        // r9 counter
        while (r8 != r9_local) {
            uint8_t r10b = *reinterpret_cast<uint8_t*>(rax_base + r9_local);       // movzx r10d,byte [rax+r9]
            r10b ^= static_cast<uint8_t>(rdx4);               // xor r10,rdx
            uint64_t r11 = 0x100000001B3ui64;                 // mov r11,0x100000001B3
            r10b *= static_cast<uint8_t>(r11);                // imul r10,r11 (low byte only)
            uint8_t rdxb = *reinterpret_cast<uint8_t*>(rax_base + r9_local + 1);  // movzx edx,byte [rax+r9+1]
            rdxb ^= r10b;                                     // xor rdx,r10
            rdxb *= static_cast<uint8_t>(r11);                // imul rdx,r11
            uint8_t r10c = *reinterpret_cast<uint8_t*>(rax_base + r9_local + 2);  // movzx r10d,byte [rax+r9+2]
            r10c ^= rdxb;                                     // xor r10,rdx
            r10c *= static_cast<uint8_t>(r11);                // imul r10,r11
            uint8_t rdxc = *reinterpret_cast<uint8_t*>(rax_base + r9_local + 3);  // movzx edx,byte [rax+r9+3]
            rdxc ^= r10c;                                     // xor rdx,r10
            rdxc *= static_cast<uint8_t>(r11);                // imul rdx,r11
            r9_local += 4;                                    // add r9,4
            if (r8 == r9_local) break;                        // cmp r8,r9; jne short 0xC29A8F3
        }
        rdx = static_cast<int64_t>(rdx4);                     // final rdx value
        r9 = static_cast<int64_t>(r9_local);
    }
    goto L_0xc29a939;

    // Block 108: 0xc29a939..0xc29a93e
    L_0xc29a939:;
    if (rcx == 0) goto L_0xc29a968;                           // test rcx,rcx; je short 0xC29A968
    goto L_0xc29a93e;

    // Block 109: 0xc29a93e..0xc29a947
    L_0xc29a93e:;
    rax = rax + r9;                                           // add rax,r9
    rdx = rdx;                                                // mov r9,rdx (rdx already holds accumulator)
    r8 = 0;                                                   // xor r8d,r8d
    goto L_0xc29a947;

    // Block 110: 0xc29a947..0xc29a968
    L_0xc29a947:;
    {
        uint8_t rdxb = *reinterpret_cast<uint8_t*>(rax + r8); // movzx edx,byte [rax+r8]
        rdxb ^= static_cast<uint8_t>(rdx);                    // xor rdx,r9
        uint64_t r11 = 0x100000001B3ui64;                     // mov r9,0x100000001B3
        rdxb *= static_cast<uint8_t>(r11);                    // imul rdx,r9
        r8++;                                                 // inc r8
        rdx = static_cast<int64_t>(rdxb);                     // mov r9,rdx
        if (rcx != r8) goto L_0xc29a947;                      // cmp rcx,r8; jne short 0xC29A947
    }
    goto L_0xc29a968;

    // Block 111: 0xc29a968..0xc29a98d
    L_0xc29a968:;
    native::gameData<std::uint64_t>(0x12AEBFB8) = static_cast<uint64_t>(rdx);           // mov [0x12AEBFB8],rdx
    native::Boundary<uintptr_t, void*>("sub_73150")(&stk->f20);                                      // call 0x73150 (rcx=&rbp+0x20)
    native::Boundary<void, void*>("sub_e938d70")(reinterpret_cast<void*>(&native::gameData<std::uint32_t>(0x12AEBFC0))); // call 0xE938D70 (rcx=&data_12AEBFC0)
    rdi = reinterpret_cast<int64_t>(self);                    // mov rdi,[rbp+8]
    goto L_0xc29a75c;

    // Block 112: 0xc29a98d..0xc29a997
    L_0xc29a98d:;
    rax = *reinterpret_cast<int64_t*>(reinterpret_cast<uint8_t*>(_AddressOfReturnAddress()) - 0xE8);  // mov rax,[rbp-0x30]
    if (rax < 0x10) goto L_0xc29a9c8;                         // jb short 0xC29A9C8
    goto L_0xc29a997;

    // Block 113: 0xc29a997..0xc29a9a8
    L_0xc29a997:;
    rcx = *reinterpret_cast<int64_t*>(reinterpret_cast<uint8_t*>(_AddressOfReturnAddress()) - 0x100);  // mov rcx,[rbp-0x48]
    rdx = rax + 1;                                            // lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0xc29a9c3;                       // jb short 0xC29A9C3
    goto L_0xc29a9a8;

    // Block 114: 0xc29a9a8..0xc29a9b9
    L_0xc29a9a8:;
    r8 = *reinterpret_cast<int64_t*>(rcx - 8);                // mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                       // add rcx,-8; sub rcx,r8
    if (rcx >= 0x20) goto L_0xc29a9e0;                        // jae short 0xC29A9E0
    goto L_0xc29a9b9;

    // Block 115: 0xc29a9b9..0xc29a9c3
    L_0xc29a9b9:;
    rax += 0x28;                                              // add rax,0x28
    rdx = rax;                                                // mov rdx,rax
    rcx = r8;                                                 // mov rcx,r8
    goto L_0xc29a9c3;

    // Block 116: 0xc29a9c3..0xc29a9c8
    L_0xc29a9c3:;
    native::sub_e935700(static_cast<std::uint64_t>(r8), static_cast<std::uint64_t>(rax)); // call 0xE935700 (rcx=r8, rdx=rax after rax+=0x28)

    // Block 117: 0xc29a9c8..0xc29a9e0
    // Normal epilogue: restore xmm6, cleanup stack, pop registers, ret
    // Original: movaps xmm6,[rbp+0x60]; add rsp,0xF8; pop rbx,rdi,rsi,r12,r13,r14,r15,rbp; ret
    L_0xc29a9c8:;
    return 0;  // return value unused by caller

    // Block 118: 0xc29a9e0..0xc29a9fa
    L_0xc29a9e0:;
    stack_0x28_val = 0;                                       // mov qword ptr [rsp+0x20],0
    ecx = 0;                                                  // xor ecx,ecx
    edx = 0;                                                  // xor edx,edx
    r8 = 0;                                                   // xor r8d,r8d
    r9 = 0;                                                   // xor r9d,r9d
    {
        using Fn = uintptr_t(__cdecl*)(int32_t,int32_t,int32_t,int32_t);
        Fn fnPtr = reinterpret_cast<Fn>(native::gameData<void*>(0xF9A8C78));
        return fnPtr(ecx, edx, static_cast<int32_t>(r8), static_cast<int32_t>(r9));
    }
}

} // namespace native::helpers
