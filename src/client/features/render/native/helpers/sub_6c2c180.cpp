// LIFT 0x6c2c180 size 0x661 1.26.62.01 sub_6c2c180
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6c2c180.h"


namespace native {
int sub_eec6eb0(const void* ptr1, const void* ptr2, size_t num);
} // namespace native

namespace native::helpers {

LIFT_FN(sub_6c2c180, "sub_6c2c180", 0x6c2c180, sub_6c2c180, nullptr);

uintptr_t sub_6c2c180(sub_6c2c180_rcx* self, void* out, sub_6c2c180_r8* a2) {
    // Stack spill slots
    uint64_t rsp_20 = reinterpret_cast<uint64_t>(out);   // [rsp+0x20] = out pointer
    uint64_t rsp_28 = 0;                                  // [rsp+0x28]
    uint64_t rsp_30 = 0;                                  // [rsp+0x30]

    // General-purpose registers (untyped in the executable, tracked as uint64_t)
    uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    uint64_t r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, rbp = 0;
    uint8_t cl = 0;

    // 0x6c2c180..0x6c2c1a3 : block 0
    rdi = a2->f8;                                         // mov rdi,[r8+8]
    if (self->fD18 < 0x10ULL) goto L_0x6c2c1ac;           // cmp [rcx+0xD18],0x10; jb
    goto L_0x6c2c1a3;

    // 0x6c2c1a3..0x6c2c1ac : block 1
L_0x6c2c1a3:
    r14 = self->fD00;                                     // mov r14,[rcx+0xD00]
    goto L_0x6c2c1b3;

    // 0x6c2c1ac..0x6c2c1b3 : block 2
L_0x6c2c1ac:
    r14 = reinterpret_cast<uint64_t>(reinterpret_cast<uint8_t*>(self) + 0xD00); // lea r14,[rcx+0xD00]
    goto L_0x6c2c1b3;

    // 0x6c2c1b3..0x6c2c1cc : block 3
L_0x6c2c1b3:
    rbx = a2->f0;                                         // mov rbx,[r8]
    r15 = self->fD10;                                     // mov r15,[rcx+0xD10]
    r12 = 0x100000001B3ULL;                               // mov r12,0x100000001B3
    if (rdi == 0ULL) goto L_0x6c2c1e6;                    // test rdi,rdi; je
    goto L_0x6c2c1cc;

    // 0x6c2c1cc..0x6c2c1d7 : block 4
L_0x6c2c1cc:
    rdx = static_cast<uint64_t>(static_cast<uint32_t>(rdi) & 3U); // mov edx,edi; and edx,3
    if (rdi >= 4ULL) goto L_0x6c2c1f5;                    // cmp rdi,4; jae
    goto L_0x6c2c1d7;

    // 0x6c2c1d7..0x6c2c1e6 : block 5
L_0x6c2c1d7:
    rax = 0xCBF29CE484222325ULL;                          // mov rax,0xCBF29CE484222325
    r8 = 0ULL;                                            // xor r8d,r8d
    goto L_0x6c2c251;

    // 0x6c2c1e6..0x6c2c1f5 : block 6
L_0x6c2c1e6:
    rax = 0xCBF29CE484222325ULL;                          // mov rax,0xCBF29CE484222325
    goto L_0x6c2c277;

    // 0x6c2c1f5..0x6c2c210 : block 7
L_0x6c2c1f5:
    r9 = rdi & 0xFFFFFFFFFFFFFFFCULL;                     // mov r9,rdi; and r9,~3
    rax = 0xCBF29CE484222325ULL;                          // mov rax,0xCBF29CE484222325
    r8 = 0ULL;                                            // xor r8d,r8d
    goto L_0x6c2c210;

    // 0x6c2c210..0x6c2c24c : block 8
L_0x6c2c210: {
        const uint8_t* p = reinterpret_cast<const uint8_t*>(rbx);
        r10 = static_cast<uint64_t>(p[r8]);               // movzx r10d,byte [rbx+r8]
        r10 ^= rax;                                       // xor r10,rax
        r10 *= r12;                                       // imul r10,r12
        rax = static_cast<uint64_t>(p[r8 + 1]);           // movzx eax,byte [rbx+r8+1]
        rax ^= r10;                                       // xor rax,r10
        rax *= r12;                                       // imul rax,r12
        r10 = static_cast<uint64_t>(p[r8 + 2]);           // movzx r10d,byte [rbx+r8+2]
        r10 ^= rax;                                       // xor r10,rax
        r10 *= r12;                                       // imul r10,r12
        rax = static_cast<uint64_t>(p[r8 + 3]);           // movzx eax,byte [rbx+r8+3]
        rax ^= r10;                                       // xor rax,r10
        rax *= r12;                                       // imul rax,r12
    }
    r8 += 4ULL;                                           // add r8,4
    if (r9 != r8) goto L_0x6c2c210;                       // cmp r9,r8; jne
    goto L_0x6c2c24c;

    // 0x6c2c24c..0x6c2c251 : block 9
L_0x6c2c24c:
    if (rdx == 0ULL) goto L_0x6c2c277;                    // test rdx,rdx; je
    goto L_0x6c2c251;

    // 0x6c2c251..0x6c2c260 : block 10
L_0x6c2c251:
    r8 = r8 + rbx;                                        // add r8,rbx
    r9 = 0ULL;                                            // xor r9d,r9d
    r10 = rax;                                            // mov r10,rax
    goto L_0x6c2c260;

    // 0x6c2c260..0x6c2c277 : block 11
L_0x6c2c260: {
        const uint8_t* p = reinterpret_cast<const uint8_t*>(r8);
        rax = static_cast<uint64_t>(p[r9]);               // movzx eax,byte [r8+r9]
        rax ^= r10;                                       // xor rax,r10
        rax *= r12;                                       // imul rax,r12
    }
    r9 += 1ULL;                                           // inc r9
    r10 = rax;                                            // mov r10,rax
    if (rdx != r9) goto L_0x6c2c260;                      // cmp rdx,r9; jne
    goto L_0x6c2c277;

    // 0x6c2c277..0x6c2c27c : block 12
L_0x6c2c277:
    if (r15 == 0ULL) goto L_0x6c2c297;                    // test r15,r15; je
    goto L_0x6c2c27c;

    // 0x6c2c27c..0x6c2c288 : block 13
L_0x6c2c27c:
    rdx = static_cast<uint64_t>(static_cast<uint32_t>(r15) & 3U); // mov edx,r15d; and edx,3
    if (r15 >= 4ULL) goto L_0x6c2c2a6;                    // cmp r15,4; jae
    goto L_0x6c2c288;

    // 0x6c2c288..0x6c2c297 : block 14
L_0x6c2c288:
    r9 = 0xCBF29CE484222325ULL;                           // mov r9,0xCBF29CE484222325
    r8 = 0ULL;                                            // xor r8d,r8d
    goto L_0x6c2c304;

    // 0x6c2c297..0x6c2c2a6 : block 15
L_0x6c2c297:
    rdx = 0x97E539C90844464AULL;                          // mov rdx,0x97E539C90844464A
    goto L_0x6c2c335;

    // 0x6c2c2a6..0x6c2c2c0 : block 16
L_0x6c2c2a6:
    r10 = r15 & 0xFFFFFFFFFFFFFFFCULL;                    // mov r10,r15; and r10,~3
    r9 = 0xCBF29CE484222325ULL;                           // mov r9,0xCBF29CE484222325
    r8 = 0ULL;                                            // xor r8d,r8d
    goto L_0x6c2c2c0;

    // 0x6c2c2c0..0x6c2c2ff : block 17
L_0x6c2c2c0: {
        const uint8_t* p = reinterpret_cast<const uint8_t*>(r14);
        r11 = static_cast<uint64_t>(p[r8]);               // movzx r11d,byte [r14+r8]
        r11 ^= r9;                                        // xor r11,r9
        r11 *= r12;                                       // imul r11,r12
        r9 = static_cast<uint64_t>(p[r8 + 1]);            // movzx r9d,byte [r14+r8+1]
        r9 ^= r11;                                        // xor r9,r11
        r9 *= r12;                                        // imul r9,r12
        rsi = static_cast<uint64_t>(p[r8 + 2]);           // movzx esi,byte [r14+r8+2]
        rsi ^= r9;                                        // xor rsi,r9
        rsi *= r12;                                       // imul rsi,r12
        r11 = static_cast<uint64_t>(p[r8 + 3]);           // movzx r11d,byte [r14+r8+3]
        r11 ^= rsi;                                       // xor r11,rsi
        r9 = r11;                                         // mov r9,r11
        r9 *= r12;                                        // imul r9,r12
    }
    r8 += 4ULL;                                           // add r8,4
    if (r10 != r8) goto L_0x6c2c2c0;                      // cmp r10,r8; jne
    goto L_0x6c2c2ff;

    // 0x6c2c2ff..0x6c2c304 : block 18
L_0x6c2c2ff:
    if (rdx == 0ULL) goto L_0x6c2c327;                    // test rdx,rdx; je
    goto L_0x6c2c304;

    // 0x6c2c304..0x6c2c310 : block 19
L_0x6c2c304:
    r8 = r8 + r14;                                        // add r8,r14
    r10 = 0ULL;                                           // xor r10d,r10d
    goto L_0x6c2c310;

    // 0x6c2c310..0x6c2c327 : block 20
L_0x6c2c310: {
        const uint8_t* p = reinterpret_cast<const uint8_t*>(r8);
        r11 = static_cast<uint64_t>(p[r10]);              // movzx r11d,byte [r8+r10]
        r11 ^= r9;                                        // xor r11,r9
        r9 = r11;                                         // mov r9,r11
        r9 *= r12;                                        // imul r9,r12
    }
    r10 += 1ULL;                                          // inc r10
    if (rdx != r10) goto L_0x6c2c310;                     // cmp rdx,r10; jne
    goto L_0x6c2c327;

    // 0x6c2c327..0x6c2c335 : block 21
L_0x6c2c327:
    rdx = 0x20000000366ULL * r11;                         // mov rdx,0x20000000366; imul rdx,r11
    goto L_0x6c2c335;

    // 0x6c2c335..0x6c2c36f : block 22
L_0x6c2c335:
    rdx ^= rax;                                           // xor rdx,rax
    rax = self->fAB0;                                     // mov rax,[rcx+0xAB0]
    rsp_28 = rax;                                         // mov [rsp+0x28],rax
    rdx &= rax;                                           // and rdx,rax
    rax = self->fA88;                                     // mov rax,[rcx+0xA88]
    rcx = self->fA98;                                     // mov rcx,[rcx+0xA98]
    rdx <<= 4;                                            // shl rdx,4
    rbp = rcx;                                            // mov rbp,rcx
    r13 = *reinterpret_cast<uint64_t*>(rcx + rdx + 8);    // mov r13,[rcx+rdx+8]
    rsp_30 = rax;                                         // mov [rsp+0x30],rax
    if (r13 == rax) goto L_0x6c2c416;                     // cmp r13,rax; je
    goto L_0x6c2c36f;

    // 0x6c2c36f..0x6c2c37f : block 23
L_0x6c2c36f:
    rsi = *reinterpret_cast<uint64_t*>(rbp + rdx);        // mov rsi,[rbp+rdx]
    if (*reinterpret_cast<uint8_t*>(r13 + 0x30) == 0) goto L_0x6c2c400; // cmp byte [r13+0x30],0; je
    goto L_0x6c2c380;

    // 0x6c2c37f..0x6c2c380 : block 24
L_0x6c2c37f:
    goto L_0x6c2c380;

    // 0x6c2c380..0x6c2c387 : block 25
L_0x6c2c380:
    if (*reinterpret_cast<uint64_t*>(r13 + 0x28) < 0x10ULL) goto L_0x6c2c3a0; // cmp qword [r13+0x28],0x10; jb
    goto L_0x6c2c387;

    // 0x6c2c387..0x6c2c391 : block 26
L_0x6c2c387:
    rdx = *reinterpret_cast<uint64_t*>(r13 + 0x10);       // mov rdx,[r13+0x10]
    if (r15 == *reinterpret_cast<uint64_t*>(r13 + 0x20)) goto L_0x6c2c3aa; // cmp r15,[r13+0x20]; je
    goto L_0x6c2c391;

    // 0x6c2c391..0x6c2c393 : block 27
L_0x6c2c391:
    goto L_0x6c2c400;

    // 0x6c2c393..0x6c2c3a0 : block 28
L_0x6c2c393:
    goto L_0x6c2c3a0;

    // 0x6c2c3a0..0x6c2c3aa : block 29
L_0x6c2c3a0:
    rdx = r13 + 0x10;                                     // lea rdx,[r13+0x10]
    if (r15 != *reinterpret_cast<uint64_t*>(r13 + 0x20)) goto L_0x6c2c400; // cmp r15,[r13+0x20]; jne
    goto L_0x6c2c3aa;

    // 0x6c2c3aa..0x6c2c3af : block 30
L_0x6c2c3aa:
    if (r15 == 0ULL) goto L_0x6c2c3be;                    // test r15,r15; je
    goto L_0x6c2c3af;

    // 0x6c2c3af..0x6c2c3be : block 31
L_0x6c2c3af: {
        int ret = native::sub_eec6eb0(reinterpret_cast<const void*>(r14), // mov rcx,r14
                                      reinterpret_cast<const void*>(rdx), // rdx = entry data ptr
                                      static_cast<size_t>(r15));        // mov r8,r15
        if (ret != 0) goto L_0x6c2c400;                       // test eax,eax; jne
    }
    goto L_0x6c2c3be;

    // 0x6c2c3be..0x6c2c3c5 : block 32
L_0x6c2c3be:
    if (*reinterpret_cast<uint64_t*>(r13 + 0x50) < 0x10ULL) goto L_0x6c2c3d1; // cmp qword [r13+0x50],0x10; jb
    goto L_0x6c2c3c5;

    // 0x6c2c3c5..0x6c2c3cf : block 33
L_0x6c2c3c5:
    rdx = *reinterpret_cast<uint64_t*>(r13 + 0x38);       // mov rdx,[r13+0x38]
    if (rdi == *reinterpret_cast<uint64_t*>(r13 + 0x48)) goto L_0x6c2c3db; // cmp rdi,[r13+0x48]; je
    goto L_0x6c2c3cf;

    // 0x6c2c3cf..0x6c2c3d1 : block 34
L_0x6c2c3cf:
    goto L_0x6c2c400;

    // 0x6c2c3d1..0x6c2c3db : block 35
L_0x6c2c3d1:
    rdx = r13 + 0x38;                                     // lea rdx,[r13+0x38]
    if (rdi != *reinterpret_cast<uint64_t*>(r13 + 0x48)) goto L_0x6c2c400; // cmp rdi,[r13+0x48]; jne
    goto L_0x6c2c3db;

    // 0x6c2c3db..0x6c2c3e4 : block 36
L_0x6c2c3db:
    if (rdi == 0ULL) goto L_0x6c2c565;                    // test rdi,rdi; je
    goto L_0x6c2c3e4;

    // 0x6c2c3e4..0x6c2c3f7 : block 37
L_0x6c2c3e4: {
        int ret = native::sub_eec6eb0(reinterpret_cast<const void*>(rbx), // mov rcx,rbx
                                      reinterpret_cast<const void*>(rdx), // rdx = entry f38
                                      static_cast<size_t>(rdi));        // mov r8,rdi
        if (ret == 0) goto L_0x6c2c58a;                   // test eax,eax; je
    }
    goto L_0x6c2c3f7;

    // 0x6c2c3f7..0x6c2c400 : block 38
L_0x6c2c3f7:
    goto L_0x6c2c400;

    // 0x6c2c400..0x6c2c405 : block 39
L_0x6c2c400:
    if (r13 == rsi) goto L_0x6c2c416;                     // cmp r13,rsi; je
    goto L_0x6c2c405;

    // 0x6c2c405..0x6c2c414 : block 40
L_0x6c2c405:
    r13 = *reinterpret_cast<uint64_t*>(r13 + 8);          // mov r13,[r13+8]
    if (*reinterpret_cast<uint8_t*>(r13 + 0x30) != 0) goto L_0x6c2c380; // cmp byte [r13+0x30],0; jne
    goto L_0x6c2c414;

    // 0x6c2c414..0x6c2c416 : block 41
L_0x6c2c414:
    goto L_0x6c2c400;

    // 0x6c2c416..0x6c2c420 : block 42
L_0x6c2c416:
    r13 = rsp_30;                                         // mov r13,[rsp+0x30]
    if (rdi == 0ULL) goto L_0x6c2c442;                    // test rdi,rdi; je
    goto L_0x6c2c420;

    // 0x6c2c420..0x6c2c42f : block 43
L_0x6c2c420:
    rax = rdi - 1ULL;                                     // lea rax,[rdi-1]
    rcx = static_cast<uint64_t>(static_cast<uint32_t>(rdi) & 3U); // mov ecx,edi; and ecx,3
    if (rax >= 3ULL) goto L_0x6c2c456;                    // cmp rax,3; jae
    goto L_0x6c2c42f;

    // 0x6c2c42f..0x6c2c442 : block 44
L_0x6c2c42f:
    rax = 0xCBF29CE484222325ULL;                          // mov rax,0xCBF29CE484222325
    rdx = 0ULL;                                           // xor edx,edx
    rsi = rsp_28;                                         // mov rsi,[rsp+0x28]
    goto L_0x6c2c4af;

    // 0x6c2c442..0x6c2c456 : block 45
L_0x6c2c442:
    rax = 0xCBF29CE484222325ULL;                          // mov rax,0xCBF29CE484222325
    rsi = rsp_28;                                         // mov rsi,[rsp+0x28]
    goto L_0x6c2c4d7;

    // 0x6c2c456..0x6c2c470 : block 46
L_0x6c2c456:
    r8 = rdi & 0xFFFFFFFFFFFFFFFCULL;                     // mov r8,rdi; and r8,~3
    rax = 0xCBF29CE484222325ULL;                          // mov rax,0xCBF29CE484222325
    rdx = 0ULL;                                           // xor edx,edx
    rsi = rsp_28;                                         // mov rsi,[rsp+0x28]
    goto L_0x6c2c470;

    // 0x6c2c470..0x6c2c4aa : block 47
L_0x6c2c470: {
        const uint8_t* p = reinterpret_cast<const uint8_t*>(rbx);
        r9 = static_cast<uint64_t>(p[rdx]);               // movzx r9d,byte [rbx+rdx]
        r9 ^= rax;                                        // xor r9,rax
        r9 *= r12;                                        // imul r9,r12
        rax = static_cast<uint64_t>(p[rdx + 1]);          // movzx eax,byte [rbx+rdx+1]
        rax ^= r9;                                        // xor rax,r9
        rax *= r12;                                       // imul rax,r12
        r9 = static_cast<uint64_t>(p[rdx + 2]);           // movzx r9d,byte [rbx+rdx+2]
        r9 ^= rax;                                        // xor r9,rax
        r9 *= r12;                                        // imul r9,r12
        rax = static_cast<uint64_t>(p[rdx + 3]);          // movzx eax,byte [rbx+rdx+3]
        rax ^= r9;                                        // xor rax,r9
        rax *= r12;                                       // imul rax,r12
    }
    rdx += 4ULL;                                          // add rdx,4
    if (r8 != rdx) goto L_0x6c2c470;                      // cmp r8,rdx; jne
    goto L_0x6c2c4aa;

    // 0x6c2c4aa..0x6c2c4af : block 48
L_0x6c2c4aa:
    if (rcx == 0ULL) goto L_0x6c2c4d7;                    // test rcx,rcx; je
    goto L_0x6c2c4af;

    // 0x6c2c4af..0x6c2c4c0 : block 49
L_0x6c2c4af:
    rdx = rdx + rbx;                                      // add rdx,rbx
    r8 = 0ULL;                                            // xor r8d,r8d
    r9 = rax;                                             // mov r9,rax
    goto L_0x6c2c4c0;

    // 0x6c2c4c0..0x6c2c4d7 : block 50
L_0x6c2c4c0: {
        const uint8_t* p = reinterpret_cast<const uint8_t*>(rdx);
        rax = static_cast<uint64_t>(p[r8]);               // movzx eax,byte [rdx+r8]
        rax ^= r9;                                        // xor rax,r9
        rax *= r12;                                       // imul rax,r12
    }
    r8 += 1ULL;                                           // inc r8
    r9 = rax;                                             // mov r9,rax
    if (rcx != r8) goto L_0x6c2c4c0;                      // cmp rcx,r8; jne
    goto L_0x6c2c4d7;

    // 0x6c2c4d7..0x6c2c4ec : block 51
L_0x6c2c4d7:
    rax &= rsi;                                           // and rax,rsi
    rax <<= 4;                                            // shl rax,4
    rsi = *reinterpret_cast<uint64_t*>(rbp + rax + 8);    // mov rsi,[rbp+rax+8]
    if (rsi == r13) goto L_0x6c2c7c6;                     // cmp rsi,r13; je
    goto L_0x6c2c4ec;

    // 0x6c2c4ec..0x6c2c4f7 : block 52
L_0x6c2c4ec:
    r14 = *reinterpret_cast<uint64_t*>(rbp + rax);        // mov r14,[rbp+rax]
    if (*reinterpret_cast<uint8_t*>(rsi + 0x30) != 0) goto L_0x6c2c550; // cmp byte [rsi+0x30],0; jne
    goto L_0x6c2c500;

    // 0x6c2c4f7..0x6c2c500 : block 53
L_0x6c2c4f7:
    goto L_0x6c2c500;

    // 0x6c2c500..0x6c2c507 : block 54
L_0x6c2c500:
    if (*reinterpret_cast<uint64_t*>(rsi + 0x50) < 0x10ULL) goto L_0x6c2c520; // cmp qword [rsi+0x50],0x10; jb
    goto L_0x6c2c507;

    // 0x6c2c507..0x6c2c511 : block 55
L_0x6c2c507:
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x38);       // mov rdx,[rsi+0x38]
    if (rdi == *reinterpret_cast<uint64_t*>(rsi + 0x48)) goto L_0x6c2c52a; // cmp rdi,[rsi+0x48]; je
    goto L_0x6c2c511;

    // 0x6c2c511..0x6c2c513 : block 56
L_0x6c2c511:
    goto L_0x6c2c550;

    // 0x6c2c513..0x6c2c520 : block 57
L_0x6c2c513:
    goto L_0x6c2c520;

    // 0x6c2c520..0x6c2c52a : block 58
L_0x6c2c520:
    rdx = rsi + 0x38;                                     // lea rdx,[rsi+0x38]
    if (rdi != *reinterpret_cast<uint64_t*>(rsi + 0x48)) goto L_0x6c2c550; // cmp rdi,[rsi+0x48]; jne
    goto L_0x6c2c52a;

    // 0x6c2c52a..0x6c2c533 : block 59
L_0x6c2c52a:
    if (rdi == 0ULL) goto L_0x6c2c7b1;                    // test rdi,rdi; je
    goto L_0x6c2c533;

    // 0x6c2c533..0x6c2c546 : block 60
L_0x6c2c533: {
        int ret = native::sub_eec6eb0(reinterpret_cast<const void*>(rbx), // mov rcx,rbx
                                      reinterpret_cast<const void*>(rdx), // rdx = entry f38
                                      static_cast<size_t>(rdi));        // mov r8,rdi
        if (ret == 0) goto L_0x6c2c7b1;                   // test eax,eax; je
    }
    goto L_0x6c2c546;

    // 0x6c2c546..0x6c2c550 : block 61
L_0x6c2c546:
    goto L_0x6c2c550;

    // 0x6c2c550..0x6c2c559 : block 62
L_0x6c2c550:
    if (rsi == r14) goto L_0x6c2c7c6;                     // cmp rsi,r14; je
    goto L_0x6c2c559;

    // 0x6c2c559..0x6c2c563 : block 63
L_0x6c2c559:
    rsi = *reinterpret_cast<uint64_t*>(rsi + 8);          // mov rsi,[rsi+8]
    if (*reinterpret_cast<uint8_t*>(rsi + 0x30) != 0) goto L_0x6c2c550; // cmp byte [rsi+0x30],0; jne
    goto L_0x6c2c563;

    // 0x6c2c563..0x6c2c565 : block 64
L_0x6c2c563:
    goto L_0x6c2c500;

    // 0x6c2c565..0x6c2c585 : block 65
L_0x6c2c565:
    rax = 0xCBF29CE484222325ULL;                          // mov rax,0xCBF29CE484222325
    rcx = rsp_30;                                         // mov rcx,[rsp+0x30]
    {
        uint64_t r13_old = r13;
        r13 = rcx;                                        // mov r13,rcx
        rsi = rsp_28;                                     // mov rsi,[rsp+0x28]
        if (r13_old != rcx) goto L_0x6c2c647;             // cmp r13,rcx; jne
    }
    goto L_0x6c2c585;

    // 0x6c2c585..0x6c2c58a : block 66
L_0x6c2c585:
    goto L_0x6c2c4d7;

    // 0x6c2c58a..0x6c2c59b : block 67
L_0x6c2c58a:
    rax = rsp_30;                                         // mov rax,[rsp+0x30]
    {
        uint64_t r13_old = r13;
        r13 = rax;                                        // mov r13,rax
        if (r13_old == rax) goto L_0x6c2c420;             // cmp r13,rax; je
    }
    goto L_0x6c2c59b;

    // 0x6c2c59b..0x6c2c5a6 : block 68
L_0x6c2c59b:
    rcx = static_cast<uint64_t>(static_cast<uint32_t>(rdi) & 3U); // mov ecx,edi; and ecx,3
    if (rdi >= 4ULL) goto L_0x6c2c5b9;                    // cmp rdi,4; jae
    goto L_0x6c2c5a6;

    // 0x6c2c5a6..0x6c2c5b9 : block 69
L_0x6c2c5a6:
    rax = 0xCBF29CE484222325ULL;                          // mov rax,0xCBF29CE484222325
    rdx = 0ULL;                                           // xor edx,edx
    rsi = rsp_28;                                         // mov rsi,[rsp+0x28]
    goto L_0x6c2c61f;

    // 0x6c2c5b9..0x6c2c5e0 : block 70
L_0x6c2c5b9:
    r8 = rdi & 0xFFFFFFFFFFFFFFFCULL;                     // mov r8,rdi; and r8,~3
    rax = 0xCBF29CE484222325ULL;                          // mov rax,0xCBF29CE484222325
    rdx = 0ULL;                                           // xor edx,edx
    rsi = rsp_28;                                         // mov rsi,[rsp+0x28]
    goto L_0x6c2c5e0;

    // 0x6c2c5e0..0x6c2c61a : block 71
L_0x6c2c5e0: {
        const uint8_t* p = reinterpret_cast<const uint8_t*>(rbx);
        r9 = static_cast<uint64_t>(p[rdx]);               // movzx r9d,byte [rbx+rdx]
        r9 ^= rax;                                        // xor r9,rax
        r9 *= r12;                                        // imul r9,r12
        rax = static_cast<uint64_t>(p[rdx + 1]);          // movzx eax,byte [rbx+rdx+1]
        rax ^= r9;                                        // xor rax,r9
        rax *= r12;                                       // imul rax,r12
        r9 = static_cast<uint64_t>(p[rdx + 2]);           // movzx r9d,byte [rbx+rdx+2]
        r9 ^= rax;                                        // xor r9,rax
        r9 *= r12;                                        // imul r9,r12
        rax = static_cast<uint64_t>(p[rdx + 3]);          // movzx eax,byte [rbx+rdx+3]
        rax ^= r9;                                        // xor rax,r9
        rax *= r12;                                       // imul rax,r12
    }
    rdx += 4ULL;                                          // add rdx,4
    if (r8 != rdx) goto L_0x6c2c5e0;                      // cmp r8,rdx; jne
    goto L_0x6c2c61a;

    // 0x6c2c61a..0x6c2c61f : block 72
L_0x6c2c61a:
    if (rcx == 0ULL) goto L_0x6c2c647;                    // test rcx,rcx; je
    goto L_0x6c2c61f;

    // 0x6c2c61f..0x6c2c630 : block 73
L_0x6c2c61f:
    rdx = rdx + rbx;                                      // add rdx,rbx
    r8 = 0ULL;                                            // xor r8d,r8d
    r9 = rax;                                             // mov r9,rax
    goto L_0x6c2c630;

    // 0x6c2c630..0x6c2c647 : block 74
L_0x6c2c630: {
        const uint8_t* p = reinterpret_cast<const uint8_t*>(rdx);
        rax = static_cast<uint64_t>(p[r8]);               // movzx eax,byte [rdx+r8]
        rax ^= r9;                                        // xor rax,r9
        rax *= r12;                                       // imul rax,r12
    }
    r8 += 1ULL;                                           // inc r8
    r9 = rax;                                             // mov r9,rax
    if (rcx != r8) goto L_0x6c2c630;                      // cmp rcx,r8; jne
    goto L_0x6c2c647;

    // 0x6c2c647..0x6c2c64c : block 75
L_0x6c2c647:
    if (r15 == 0ULL) goto L_0x6c2c666;                    // test r15,r15; je
    goto L_0x6c2c64c;

    // 0x6c2c64c..0x6c2c658 : block 76
L_0x6c2c64c:
    rcx = static_cast<uint64_t>(static_cast<uint32_t>(r15) & 3U); // mov ecx,r15d; and ecx,3
    if (r15 >= 4ULL) goto L_0x6c2c675;                    // cmp r15,4; jae
    goto L_0x6c2c658;

    // 0x6c2c658..0x6c2c666 : block 77
L_0x6c2c658:
    r8 = 0xCBF29CE484222325ULL;                           // mov r8,0xCBF29CE484222325
    rdx = 0ULL;                                           // xor edx,edx
    goto L_0x6c2c6d4;

    // 0x6c2c666..0x6c2c675 : block 78
L_0x6c2c666:
    rcx = 0x97E539C90844464AULL;                          // mov rcx,0x97E539C90844464A
    goto L_0x6c2c705;

    // 0x6c2c675..0x6c2c690 : block 79
L_0x6c2c675:
    r9 = r15 & 0xFFFFFFFFFFFFFFFCULL;                     // mov r9,r15; and r9,~3
    r8 = 0xCBF29CE484222325ULL;                           // mov r8,0xCBF29CE484222325
    rdx = 0ULL;                                           // xor edx,edx
    goto L_0x6c2c690;

    // 0x6c2c690..0x6c2c6cf : block 80
L_0x6c2c690: {
        const uint8_t* p = reinterpret_cast<const uint8_t*>(r14);
        r10 = static_cast<uint64_t>(p[rdx]);              // movzx r10d,byte [r14+rdx]
        r10 ^= r8;                                        // xor r10,r8
        r10 *= r12;                                       // imul r10,r12
        r8 = static_cast<uint64_t>(p[rdx + 1]);           // movzx r8d,byte [r14+rdx+1]
        r8 ^= r10;                                        // xor r8,r10
        r8 *= r12;                                        // imul r8,r12
        r11 = static_cast<uint64_t>(p[rdx + 2]);          // movzx r11d,byte [r14+rdx+2]
        r11 ^= r8;                                        // xor r11,r8
        r11 *= r12;                                       // imul r11,r12
        r10 = static_cast<uint64_t>(p[rdx + 3]);          // movzx r10d,byte [r14+rdx+3]
        r10 ^= r11;                                       // xor r10,r11
        r8 = r10;                                         // mov r8,r10
        r8 *= r12;                                        // imul r8,r12
    }
    rdx += 4ULL;                                          // add rdx,4
    if (r9 != rdx) goto L_0x6c2c690;                      // cmp r9,rdx; jne
    goto L_0x6c2c6cf;

    // 0x6c2c6cf..0x6c2c6d4 : block 81
L_0x6c2c6cf:
    if (rcx == 0ULL) goto L_0x6c2c6f7;                    // test rcx,rcx; je
    goto L_0x6c2c6d4;

    // 0x6c2c6d4..0x6c2c6e0 : block 82
L_0x6c2c6d4:
    rdx = rdx + r14;                                      // add rdx,r14
    r9 = 0ULL;                                            // xor r9d,r9d
    goto L_0x6c2c6e0;

    // 0x6c2c6e0..0x6c2c6f7 : block 83
L_0x6c2c6e0: {
        const uint8_t* p = reinterpret_cast<const uint8_t*>(rdx);
        r10 = static_cast<uint64_t>(p[r9]);               // movzx r10d,byte [rdx+r9]
        r10 ^= r8;                                        // xor r10,r8
        r8 = r10;                                         // mov r8,r10
        r8 *= r12;                                        // imul r8,r12
    }
    r9 += 1ULL;                                           // inc r9
    if (rcx != r9) goto L_0x6c2c6e0;                      // cmp rcx,r9; jne
    goto L_0x6c2c6f7;

    // 0x6c2c6f7..0x6c2c705 : block 84
L_0x6c2c6f7:
    rcx = 0x20000000366ULL * r10;                         // mov rcx,0x20000000366; imul rcx,r10
    goto L_0x6c2c705;

    // 0x6c2c705..0x6c2c71d : block 85
L_0x6c2c705:
    rcx ^= rax;                                           // xor rcx,rax
    rcx &= rsi;                                           // and rcx,rsi
    rcx <<= 4;                                            // shl rcx,4
    rsi = *reinterpret_cast<uint64_t*>(rbp + rcx + 8);    // mov rsi,[rbp+rcx+8]
    if (rsi == r13) goto L_0x6c2c7c6;                     // cmp rsi,r13; je
    goto L_0x6c2c71d;

    // 0x6c2c71d..0x6c2c728 : block 86
L_0x6c2c71d:
    r12 = *reinterpret_cast<uint64_t*>(rbp + rcx);        // mov r12,[rbp+rcx]
    if (*reinterpret_cast<uint8_t*>(rsi + 0x30) == 0) goto L_0x6c2c7a0; // cmp byte [rsi+0x30],0; je
    goto L_0x6c2c730;

    // 0x6c2c728..0x6c2c730 : block 87
L_0x6c2c728:
    goto L_0x6c2c730;

    // 0x6c2c730..0x6c2c737 : block 88
L_0x6c2c730:
    if (*reinterpret_cast<uint64_t*>(rsi + 0x28) < 0x10ULL) goto L_0x6c2c750; // cmp qword [rsi+0x28],0x10; jb
    goto L_0x6c2c737;

    // 0x6c2c737..0x6c2c741 : block 89
L_0x6c2c737:
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x10);       // mov rdx,[rsi+0x10]
    if (r15 == *reinterpret_cast<uint64_t*>(rsi + 0x20)) goto L_0x6c2c75a; // cmp r15,[rsi+0x20]; je
    goto L_0x6c2c741;

    // 0x6c2c741..0x6c2c743 : block 90
L_0x6c2c741:
    goto L_0x6c2c7a0;

    // 0x6c2c743..0x6c2c750 : block 91
L_0x6c2c743:
    goto L_0x6c2c750;

    // 0x6c2c750..0x6c2c75a : block 92
L_0x6c2c750:
    rdx = rsi + 0x10;                                     // lea rdx,[rsi+0x10]
    if (r15 != *reinterpret_cast<uint64_t*>(rsi + 0x20)) goto L_0x6c2c7a0; // cmp r15,[rsi+0x20]; jne
    goto L_0x6c2c75a;

    // 0x6c2c75a..0x6c2c75f : block 93
L_0x6c2c75a:
    if (r15 == 0ULL) goto L_0x6c2c76e;                    // test r15,r15; je
    goto L_0x6c2c75f;

    // 0x6c2c75f..0x6c2c76e : block 94
L_0x6c2c75f: {
        int ret = native::sub_eec6eb0(reinterpret_cast<const void*>(r14), // mov rcx,r14
                                      reinterpret_cast<const void*>(rdx), // rdx = entry data
                                      static_cast<size_t>(r15));        // mov r8,r15
        if (ret != 0) goto L_0x6c2c7a0;                   // test eax,eax; jne
    }
    goto L_0x6c2c76e;

    // 0x6c2c76e..0x6c2c775 : block 95
L_0x6c2c76e:
    if (*reinterpret_cast<uint64_t*>(rsi + 0x50) < 0x10ULL) goto L_0x6c2c781; // cmp qword [rsi+0x50],0x10; jb
    goto L_0x6c2c775;

    // 0x6c2c775..0x6c2c77f : block 96
L_0x6c2c775:
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x38);       // mov rdx,[rsi+0x38]
    if (rdi == *reinterpret_cast<uint64_t*>(rsi + 0x48)) goto L_0x6c2c78b; // cmp rdi,[rsi+0x48]; je
    goto L_0x6c2c77f;

    // 0x6c2c77f..0x6c2c781 : block 97
L_0x6c2c77f:
    goto L_0x6c2c7a0;

    // 0x6c2c781..0x6c2c78b : block 98
L_0x6c2c781:
    rdx = rsi + 0x38;                                     // lea rdx,[rsi+0x38]
    if (rdi != *reinterpret_cast<uint64_t*>(rsi + 0x48)) goto L_0x6c2c7a0; // cmp rdi,[rsi+0x48]; jne
    goto L_0x6c2c78b;

    // 0x6c2c78b..0x6c2c790 : block 99
L_0x6c2c78b:
    if (rdi == 0ULL) goto L_0x6c2c7b1;                    // test rdi,rdi; je
    goto L_0x6c2c790;

    // 0x6c2c790..0x6c2c79f : block 100
L_0x6c2c790: {
        int ret = native::sub_eec6eb0(reinterpret_cast<const void*>(rbx), // mov rcx,rbx
                                      reinterpret_cast<const void*>(rdx), // rdx = entry f38
                                      static_cast<size_t>(rdi));        // mov r8,rdi
        if (ret == 0) goto L_0x6c2c7b1;                   // test eax,eax; je
    }
    goto L_0x6c2c79f;

    // 0x6c2c79f..0x6c2c7a0 : block 101
L_0x6c2c79f:
    goto L_0x6c2c7a0;

    // 0x6c2c7a0..0x6c2c7a5 : block 102
L_0x6c2c7a0:
    if (rsi == r12) goto L_0x6c2c7c6;                     // cmp rsi,r12; je
    goto L_0x6c2c7a5;

    // 0x6c2c7a5..0x6c2c7af : block 103
L_0x6c2c7a5:
    rsi = *reinterpret_cast<uint64_t*>(rsi + 8);          // mov rsi,[rsi+8]
    if (*reinterpret_cast<uint8_t*>(rsi + 0x30) != 0) goto L_0x6c2c730; // cmp byte [rsi+0x30],0; jne
    goto L_0x6c2c7af;

    // 0x6c2c7af..0x6c2c7b1 : block 104
L_0x6c2c7af:
    goto L_0x6c2c7a0;

    // 0x6c2c7b1..0x6c2c7b6 : block 105
L_0x6c2c7b1:
    if (rsi == r13) goto L_0x6c2c7c6;                     // cmp rsi,r13; je
    goto L_0x6c2c7b6;

    // 0x6c2c7b6..0x6c2c7c6 : block 106
L_0x6c2c7b6:
    rsi += 0x58ULL;                                       // add rsi,0x58
    {
        uint64_t* o = reinterpret_cast<uint64_t*>(rsp_20); // mov rax,[rsp+0x20]
        o[0] = rsi;                                       // mov [rax],rsi
    }
    cl = 1;                                               // mov cl,1
    goto L_0x6c2c7cd;

    // 0x6c2c7c6..0x6c2c7cd : block 107
L_0x6c2c7c6:
    cl = 0;                                               // xor ecx,ecx
    goto L_0x6c2c7cd;

    // 0x6c2c7cd..0x6c2c7e1 : block 108
L_0x6c2c7cd:
    reinterpret_cast<uint8_t*>(rsp_20)[8] = cl;           // mov [rax+8],cl
    return static_cast<uintptr_t>(rsp_20);           // ret (rax = out)
}

} // namespace native::helpers
