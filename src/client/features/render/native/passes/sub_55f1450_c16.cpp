// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5608fdf..0x560a783
#include "client/features/render/native/passes/sub_55f1450_c16.h"

#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

// Chunk 16/54 of sub_55f1450 (VV frame-graph builder), range 0x5608fdf..0x560a783.
// Live-in: full register file in ChunkState_55f1450_c16; memory is addressed through the
// rbp frame base (rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd).
// Every instruction of the range is cited with // 0xA..0xB and translated below.

// The exe reaches these virtual methods through the compiler indirect-call thunk at
// data slot 0xF99FFA0 (= sub_eea6040, `jmp rax`). The real target is the value the
// listing loads into RAX immediately before the call (a vtable slot or allocator
// entry); that pointer is called directly here with the real arguments, never the thunk.

static inline void sub_55f1450_chunk_c16(ChunkState_55f1450_c16& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    (void)rbx;(void)rbp;(void)rdi;(void)rsi;(void)r12;(void)r13;(void)r14;(void)r15;
    (void)rax;(void)rcx;(void)rdx;(void)r8;(void)r9;(void)r10;
    uint8_t dl;                                           // setne result scratch
    uint32_t eax32;                                       // dword load/store scratch
    uint32_t ecx32;                                       // movzx ecx scratch (declared here to avoid goto-over-init)
    uintptr_t fn;                                         // indirect-call target loaded into RAX
    uint32_t lockdec;                                     // lock dec result scratch

    // xmm15 is the compiler zero register (pxor'd in the prologue, never written in this
    // chunk); movdqu/movups/movaps/movdqa stores of xmm15 write 16 zero bytes.

    // 0x5608fdf..0x560901b
    *reinterpret_cast<uintptr_t*>(rbp + 0x29F0) = 0;              // 0x5608fdf mov qword ptr [rbp+0x29F0],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x29F8) = 0xF;            // 0x5608fea mov qword ptr [rbp+0x29F8],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x29E0) = 0;                // 0x5608ff5 mov byte ptr [rbp+0x29E0],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2820) != 1) goto L_0x5609023; // 0x5608ffc cmp byte ptr [rbp+0x2820],1 ; 0x5609003 jne short 0x5609023
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2808) == 0) goto L_0x5609023; // 0x5609005 cmp qword ptr [rbp+0x2808],0 ; 0x560900d je short 0x5609023
    rax = rbp + 0x2808;                                           // 0x560900f lea rax,[rbp+0x2808]
    *reinterpret_cast<uintptr_t*>(rax) = 0;                       // 0x5609016 movdqu [rax],xmm15 (lo)
    *reinterpret_cast<uintptr_t*>(rax + 8) = 0;                   // 0x5609016 movdqu [rax],xmm15 (hi)
    *reinterpret_cast<uintptr_t*>(rax + 0x10) = 0;                // 0x560901b mov qword ptr [rax+0x10],0
L_0x5609023:
    // 0x5609023..0x560906f
    rcx = rbp + 0x27C0;                                           // 0x5609023 lea rcx,[rbp+0x27C0]
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));          // 0x560902a call 0x655CEA0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27B8);            // 0x560902f mov rax,[rbp+0x27B8]
    if (rax < 0x10) goto L_0x5609074;                             // 0x5609036 cmp rax,0x10 ; 0x560903a jb short 0x5609074
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);            // 0x560903c mov rcx,[rbp+0x27A0]
    rdx = rax + 1;                                                // 0x5609043 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x560906F;                           // 0x5609047 cmp rdx,0x1000 ; 0x560904e jb short 0x560906f
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                  // 0x5609050 mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8ULL;                                 // 0x5609054 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                    // 0x5609058 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                            // 0x560905b cmp rcx,0x20 ; 0x560905f jae 0x563E938
    rax += 0x28;                                                  // 0x5609065 add rax,0x28
    rdx = rax;                                                    // 0x5609069 mov rdx,rax
    rcx = r8;                                                     // 0x560906c mov rcx,r8
L_0x560906F:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x560906f call 0xE935700
L_0x5609074:
    // 0x5609074..0x56090d1
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B0) = 0;              // 0x5609074 mov qword ptr [rbp+0x27B0],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B8) = 0xF;            // 0x560907f mov qword ptr [rbp+0x27B8],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x27A0) = 0;                // 0x560908a mov byte ptr [rbp+0x27A0],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31A0);            // 0x5609091 mov rax,[rbp+0x31A0]
    if (rax < 0x10) goto L_0x56090D6;                             // 0x5609098 cmp rax,0x10 ; 0x560909c jb short 0x56090d6
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3188);            // 0x560909e mov rcx,[rbp+0x3188]
    rdx = rax + 1;                                                // 0x56090a5 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x56090D1;                           // 0x56090a9 cmp rdx,0x1000 ; 0x56090b0 jb short 0x56090d1
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                  // 0x56090b2 mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8ULL;                                 // 0x56090b6 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                    // 0x56090ba sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                            // 0x56090bd cmp rcx,0x20 ; 0x56090c1 jae 0x563E938
    rax += 0x28;                                                  // 0x56090c7 add rax,0x28
    rdx = rax;                                                    // 0x56090cb mov rdx,rax
    rcx = r8;                                                     // 0x56090ce mov rcx,r8
L_0x56090D1:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56090d1 call 0xE935700
L_0x56090D6:
    // 0x56090d6..0x5609116
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31E0);            // 0x56090d6 mov rax,[rbp+0x31E0]
    if (rax < 0x10) goto L_0x560911B;                             // 0x56090dd cmp rax,0x10 ; 0x56090e1 jb short 0x560911b
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x31C8);            // 0x56090e3 mov rcx,[rbp+0x31C8]
    rdx = rax + 1;                                                // 0x56090ea lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5609116;                           // 0x56090ee cmp rdx,0x1000 ; 0x56090f5 jb short 0x5609116
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                  // 0x56090f7 mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8ULL;                                 // 0x56090fb add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                    // 0x56090ff sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                            // 0x5609102 cmp rcx,0x20 ; 0x5609106 jae 0x563E938
    rax += 0x28;                                                  // 0x560910c add rax,0x28
    rdx = rax;                                                    // 0x5609110 mov rdx,rax
    rcx = r8;                                                     // 0x5609113 mov rcx,r8
L_0x5609116:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5609116 call 0xE935700
L_0x560911B:
    // 0x560911b..0x560914c
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0);            // 0x560911b mov rcx,[rbp+0x2EA0]
    if (rcx == 0) goto L_0x560914C;                               // 0x5609122 test rcx,rcx ; 0x5609125 je short 0x560914c
    rax = rbp + 0x2E68;                                           // 0x5609127 lea rax,[rbp+0x2E68]
    if (rcx != rax) dl = 1; else dl = 0;                          // 0x560912e cmp rcx,rax ; 0x5609131 setne dl
    rax = *reinterpret_cast<uintptr_t*>(rcx);                     // 0x5609134 mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);              // 0x5609137 mov rax,[rax+0x20]
    fn = rax;                                                     // 0x560913b call qword ptr [0xF99FFA0] (target in RAX)
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = 0;              // 0x5609141 mov qword ptr [rbp+0x2EA0],0
L_0x560914C:
    // 0x560914c..0x560918c
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2E58);            // 0x560914c mov rax,[rbp+0x2E58]
    if (rax < 0x10) goto L_0x5609191;                             // 0x5609153 cmp rax,0x10 ; 0x5609157 jb short 0x5609191
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2E40);            // 0x5609159 mov rcx,[rbp+0x2E40]
    rdx = rax + 1;                                                // 0x5609160 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x560918C;                           // 0x5609164 cmp rdx,0x1000 ; 0x560916b jb short 0x560918c
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                  // 0x560916d mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8ULL;                                 // 0x5609171 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                    // 0x5609175 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                            // 0x5609178 cmp rcx,0x20 ; 0x560917c jae 0x563E938
    rax += 0x28;                                                  // 0x5609182 add rax,0x28
    rdx = rax;                                                    // 0x5609186 mov rdx,rax
    rcx = r8;                                                     // 0x5609189 mov rcx,r8
L_0x560918C:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x560918c call 0xE935700
L_0x5609191:
    // 0x5609191..0x56091d6
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E50) = 0;              // 0x5609191 mov qword ptr [rbp+0x2E50],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E58) = 0xF;            // 0x560919c mov qword ptr [rbp+0x2E58],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2E40) = 0;                // 0x56091a7 mov byte ptr [rbp+0x2E40],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2C80) != 1) goto L_0x56091D6; // 0x56091ae cmp byte ptr [rbp+0x2C80],1 ; 0x56091b5 jne short 0x56091d6
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2C68) == 0) goto L_0x56091D6; // 0x56091b7 cmp qword ptr [rbp+0x2C68],0 ; 0x56091bf je short 0x56091d6
    rax = rbp + 0x2C10;                                           // 0x56091c1 lea rax,[rbp+0x2C10]
    *reinterpret_cast<uintptr_t*>(rax + 0x58) = 0;                // 0x56091c8 movdqu [rax+0x58],xmm15 (lo)
    *reinterpret_cast<uintptr_t*>(rax + 0x60) = 0;                // 0x56091c8 movdqu [rax+0x58],xmm15 (hi)
    *reinterpret_cast<uintptr_t*>(rax + 0x68) = 0;                // 0x56091ce mov qword ptr [rax+0x68],0
L_0x56091D6:
    // 0x56091d6..0x5609222
    rcx = rbp + 0x2C20;                                           // 0x56091d6 lea rcx,[rbp+0x2C20]
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));          // 0x56091dd call 0x655CEA0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C18);            // 0x56091e2 mov rax,[rbp+0x2C18]
    if (rax < 0x10) goto L_0x5609227;                             // 0x56091e9 cmp rax,0x10 ; 0x56091ed jb short 0x5609227
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2C00);            // 0x56091ef mov rcx,[rbp+0x2C00]
    rdx = rax + 1;                                                // 0x56091f6 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5609222;                           // 0x56091fa cmp rdx,0x1000 ; 0x5609201 jb short 0x5609222
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                  // 0x5609203 mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8ULL;                                 // 0x5609207 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                    // 0x560920b sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                            // 0x560920e cmp rcx,0x20 ; 0x5609212 jae 0x563E938
    rax += 0x28;                                                  // 0x5609218 add rax,0x28
    rdx = rax;                                                    // 0x560921c mov rdx,rax
    rcx = r8;                                                     // 0x560921f mov rcx,r8
L_0x5609222:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5609222 call 0xE935700
L_0x5609227:
    // 0x5609227..0x5609284
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = 0;              // 0x5609227 mov qword ptr [rbp+0x2C10],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C18) = 0xF;            // 0x5609232 mov qword ptr [rbp+0x2C18],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2C00) = 0;                // 0x560923d mov byte ptr [rbp+0x2C00],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2BD8);            // 0x5609244 mov rax,[rbp+0x2BD8]
    if (rax < 0x10) goto L_0x5609289;                             // 0x560924b cmp rax,0x10 ; 0x560924f jb short 0x5609289
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2BC0);            // 0x5609251 mov rcx,[rbp+0x2BC0]
    rdx = rax + 1;                                                // 0x5609258 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5609284;                           // 0x560925c cmp rdx,0x1000 ; 0x5609263 jb short 0x5609284
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                  // 0x5609265 mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8ULL;                                 // 0x5609269 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                    // 0x560926d sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                            // 0x5609270 cmp rcx,0x20 ; 0x5609274 jae 0x563E938
    rax += 0x28;                                                  // 0x560927a add rax,0x28
    rdx = rax;                                                    // 0x560927e mov rdx,rax
    rcx = r8;                                                     // 0x5609281 mov rcx,r8
L_0x5609284:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5609284 call 0xE935700
L_0x5609289:
    // 0x5609289..0x56092c9
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3128);            // 0x5609289 mov rax,[rbp+0x3128]
    if (rax < 0x10) goto L_0x56092CE;                             // 0x5609290 cmp rax,0x10 ; 0x5609294 jb short 0x56092ce
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3110);            // 0x5609296 mov rcx,[rbp+0x3110]
    rdx = rax + 1;                                                // 0x560929d lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x56092C9;                           // 0x56092a1 cmp rdx,0x1000 ; 0x56092a8 jb short 0x56092c9
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                  // 0x56092aa mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8ULL;                                 // 0x56092ae add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                    // 0x56092b2 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                            // 0x56092b5 cmp rcx,0x20 ; 0x56092b9 jae 0x563E938
    rax += 0x28;                                                  // 0x56092bf add rax,0x28
    rdx = rax;                                                    // 0x56092c3 mov rdx,rax
    rcx = r8;                                                     // 0x56092c6 mov rcx,r8
L_0x56092C9:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56092c9 call 0xE935700
L_0x56092CE:
    // 0x56092ce..0x560933d
    *reinterpret_cast<uintptr_t*>(rbp + 0x3120) = 0;              // 0x56092ce mov qword ptr [rbp+0x3120],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x3128) = 0xF;            // 0x56092d9 mov qword ptr [rbp+0x3128],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x3110) = 0;                // 0x56092e4 mov byte ptr [rbp+0x3110],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2F50) != 1) goto L_0x5608110; // 0x56092eb cmp byte ptr [rbp+0x2F50],1 ; 0x56092f2 jne 0x5608110
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2F38) == 0) goto L_0x5608110; // 0x56092f8 cmp qword ptr [rbp+0x2F38],0 ; 0x5609300 je 0x5608110
    rax = rbp + 0x3108;                                           // 0x5609306 lea rax,[rbp+0x3108]
    *reinterpret_cast<uintptr_t*>(rax - 0x1D0) = 0;               // 0x560930d movdqu [rax-0x1D0],xmm15 (lo)
    *reinterpret_cast<uintptr_t*>(rax - 0x1C8) = 0;               // 0x560930d movdqu [rax-0x1D0],xmm15 (hi)
    *reinterpret_cast<uintptr_t*>(rax - 0x1C0) = 0;               // 0x5609316 mov qword ptr [rax-0x1C0],0
    goto L_0x5608110;                                             // 0x5609321 jmp 0x5608110
    rcx = r14;                                                    // 0x5609326 mov rcx,r14
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));           // 0x5609329 call 0x9BC830
    goto L_0x560860E;                                             // 0x560932f jmp 0x560860E
    rcx = r14;                                                    // 0x5609334 mov rcx,r14
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));           // 0x5609337 call 0x9BC830
    r12 = 0;                                                      // 0x560933d xor r12d,r12d
    goto L_0x560863A;                                             // 0x5609340 jmp 0x560863a
    // 0x5609350..0x5609398
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2390);            // 0x5609350 mov rax,[rbp+0x2390]
    if (rax < 0x10) goto L_0x5607C25;                             // 0x5609357 cmp rax,0x10 ; 0x560935b jb 0x5607c25
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2378);            // 0x5609361 mov rcx,[rbp+0x2378]
    rdx = rax + 1;                                                // 0x5609368 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5607C20;                           // 0x560936c cmp rdx,0x1000 ; 0x5609373 jb 0x5607c20
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                  // 0x5609379 mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8ULL;                                 // 0x560937d add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                    // 0x5609381 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                            // 0x5609384 cmp rcx,0x20 ; 0x5609388 jae 0x563E938
    rax += 0x28;                                                  // 0x560938e add rax,0x28
    rdx = rax;                                                    // 0x5609392 mov rdx,rax
    rcx = r8;                                                     // 0x5609395 mov rcx,r8
    goto L_0x5607C20;                                             // 0x5609398 jmp 0x5607c20
L_0x56093e2:
    // 0x56093e2..0x5609422
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2ED8);            // 0x56093e2 mov rax,[rbp+0x2ED8]
    if (rax < 0x10) goto L_0x5609427;                             // 0x56093e9 cmp rax,0x10 ; 0x56093ed jb short 0x5609427
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EC0);            // 0x56093ef mov rcx,[rbp+0x2EC0]
    rdx = rax + 1;                                                // 0x56093f6 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5609422;                           // 0x56093fa cmp rdx,0x1000 ; 0x5609401 jb short 0x5609422
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                  // 0x5609403 mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8ULL;                                 // 0x5609407 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                    // 0x560940b sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                            // 0x560940e cmp rcx,0x20 ; 0x5609412 jae 0x563E938
    rax += 0x28;                                                  // 0x5609418 add rax,0x28
    rdx = rax;                                                    // 0x560941c mov rdx,rax
    rcx = r8;                                                     // 0x560941f mov rcx,r8
L_0x5609422:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5609422 call 0xE935700
L_0x5609427:
    // 0x5609427..0x56094ec
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C08) = 0;              // 0x5609427 mov qword ptr [rbp+0x2C08],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = 9;              // 0x5609432 mov qword ptr [rbp+0x2C10],9
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C18) = 0xF;            // 0x560943d mov qword ptr [rbp+0x2C18],0xF
    rax = 0x6C6E4F6874706544ULL;                                  // 0x5609448 mov rax,0x6C6E4F6874706544
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C00) = rax;            // 0x5609452 mov [rbp+0x2C00],rax
    *reinterpret_cast<uint8_t*>(rbp + 0x2C08) = 0x79;             // 0x5609459 mov byte ptr [rbp+0x2C08],0x79
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B0) = 0;              // 0x5609460 movdqa [rbp+0x27B0],xmm15 (lo)
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B8) = 0;              // 0x5609460 movdqa [rbp+0x27B0],xmm15 (hi)
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = 0;              // 0x5609469 movdqa [rbp+0x27A0],xmm15 (lo)
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A8) = 0;              // 0x5609469 movdqa [rbp+0x27A0],xmm15 (hi)
    *reinterpret_cast<uintptr_t*>(rbp + 0x27C0) = 0xF;            // 0x5609472 mov qword ptr [rbp+0x27C0],0xF
    *reinterpret_cast<uintptr_t*>(rbp + 0x27C8) = 0;              // 0x560947d mov qword ptr [rbp+0x27C8],0
    rdx = 0x12;                                                   // 0x5609488 mov edx,0x12
    rcx = rbp + 0x27A8;                                           // 0x560948d lea rcx,[rbp+0x27A8]
    r9 = 0xF52CF20;                                               // 0x5609494 lea r9,[0xF52CF20] "DepthOnlyAlphaTest"
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r9)); // 0x560949b call 0x9D6D0
    rax = 0x2D9D2EAC17667206ULL;                                  // 0x56094a1 mov rax,0x2D9D2EAC17667206
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = rax;            // 0x56094ab mov [rbp+0x27A0],rax
    rax = rbp + 0x2770;                                           // 0x56094b2 lea rax,[rbp+0x2770]
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = rax;              // 0x56094b9 mov [rsp+0x30],rax  (rsp = rbp - 0x80)
    rax = rbp + 0x2C00;                                           // 0x56094be lea rax,[rbp+0x2C00]
    *reinterpret_cast<uintptr_t*>(rbp - 0x60) = rax;              // 0x56094c5 mov [rsp+0x20],rax
    *reinterpret_cast<uint8_t*>(rbp - 0x58) = 1;                  // 0x56094ca mov byte ptr [rsp+0x28],1
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3260);            // 0x56094cf mov rcx,[rbp+0x3260]
    rdx = rbp + 0x24E8;                                           // 0x56094d6 lea rdx,[rbp+0x24E8]
    r8 = 0;                                                       // 0x56094dd xor r8d,r8d
    r9 = rbp + 0x27A0;                                            // 0x56094e0 lea r9,[rbp+0x27A0]
    sub_56c2fc0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x56094e7 call 0x56C2FC0
    // 0x56094ed..0x560952a
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27C0);            // 0x56094ed mov rax,[rbp+0x27C0]
    if (rax < 0x10) goto L_0x5609532;                             // 0x56094f8 cmp rax,0x10 ; 0x56094f8 jb short 0x5609532
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);            // 0x56094fa mov rcx,[rbp+0x27A8]
    rdx = rax + 1;                                                // 0x5609501 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x560952D;                           // 0x560950c cmp rdx,0x1000 ; 0x560950c jb short 0x560952d
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                  // 0x560950e mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8ULL;                                 // 0x5609512 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                    // 0x5609516 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                            // 0x5609519 cmp rcx,0x20 ; 0x560951d jae 0x563E938
    rax += 0x28;                                                  // 0x5609523 add rax,0x28
    rdx = rax;                                                    // 0x5609527 mov rdx,rax
    rcx = r8;                                                     // 0x560952a mov rcx,r8
L_0x560952D:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x560952d call 0xE935700
L_0x5609532:
    // 0x5609532..0x5609572
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C18);            // 0x5609532 mov rax,[rbp+0x2C18]
    if (rax < 0x10) goto L_0x5609577;                             // 0x560953d cmp rax,0x10 ; 0x560953d jb short 0x5609577
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2C00);            // 0x560953f mov rcx,[rbp+0x2C00]
    rdx = rax + 1;                                                // 0x5609546 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5609572;                           // 0x5609551 cmp rdx,0x1000 ; 0x5609551 jb short 0x5609572
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                  // 0x5609553 mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8ULL;                                 // 0x5609557 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                    // 0x560955b sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                            // 0x5609562 cmp rcx,0x20 ; 0x5609562 jae 0x563E938
    rax += 0x28;                                                  // 0x5609568 add rax,0x28
    rdx = rax;                                                    // 0x560956c mov rdx,rax
    rcx = r8;                                                     // 0x560956f mov rcx,r8
L_0x5609572:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5609572 call 0xE935700
L_0x5609577:
    // 0x5609577..0x560963c
    *reinterpret_cast<uintptr_t*>(rbp + 0x2338) = 0;              // 0x5609577 mov qword ptr [rbp+0x2338],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2340) = 7;              // 0x5609582 mov qword ptr [rbp+0x2340],7
    *reinterpret_cast<uintptr_t*>(rbp + 0x2348) = 0xF;            // 0x560958d mov qword ptr [rbp+0x2348],0xF
    *reinterpret_cast<uint32_t*>(rbp + 0x2330) = 0x70657250;      // 0x5609598 mov dword ptr [rbp+0x2330],0x70657250
    *reinterpret_cast<uint32_t*>(rbp + 0x2333) = 0x73736170;      // 0x56095a2 mov dword ptr [rbp+0x2333],0x73736170
    *reinterpret_cast<uint8_t*>(rbp + 0x2337) = 0;                // 0x56095ac mov byte ptr [rbp+0x2337],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BD0) = 0;              // 0x56095b3 movdqa [rbp+0x2BD0],xmm15 (lo)
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BD8) = 0;              // 0x56095b3 movdqa [rbp+0x2BD0],xmm15 (hi)
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BC0) = 0;              // 0x56095bc movdqa [rbp+0x2BC0],xmm15 (lo)
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BC8) = 0;              // 0x56095bc movdqa [rbp+0x2BC0],xmm15 (hi)
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BE0) = 0xF;            // 0x56095c5 mov qword ptr [rbp+0x2BE0],0xF
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BE8) = 0;              // 0x56095d0 mov qword ptr [rbp+0x2BE8],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BD8) = 0xF;            // 0x56095db mov qword ptr [rbp+0x2BD8],0xF
    rax = rbp + 0x2BC8;                                           // 0x56095e6 lea rax,[rbp+0x2BC8]
    rcx = 0x7373617065725079ULL;                                  // 0x56095ed mov rcx,0x7373617065725079
    *reinterpret_cast<uintptr_t*>(rax + 7) = rcx;                 // 0x56095f7 mov [rax+7],rcx
    rcx = 0x797274656D6F6547ULL;                                  // 0x56095fb mov rcx,0x797274656D6F6547
    *reinterpret_cast<uintptr_t*>(rax) = rcx;                     // 0x5609605 mov [rax],rcx
    *reinterpret_cast<uint8_t*>(rbp + 0x2BD7) = 0;                // 0x5609608 mov byte ptr [rbp+0x2BD7],0
    rax = 0x680E1340911894F3ULL;                                  // 0x560960f mov rax,0x680E1340911894F3
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BC0) = rax;            // 0x5609619 mov [rbp+0x2BC0],rax
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x21B8);            // 0x5609620 mov r12,[rbp+0x21B8]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x21C0);            // 0x5609627 mov rax,[rbp+0x21C0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x25C0) = rax;            // 0x560962e mov [rbp+0x25C0],rax
    if (r12 != *reinterpret_cast<uintptr_t*>(rbp + 0x25C0)) goto L_0x5609704; // 0x5609635 cmp r12,[rbp+0x25C0] ; 0x560963c jne 0x5609704
L_0x5609642:
    // 0x5609642..0x5609682
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2BE0);            // 0x5609642 mov rax,[rbp+0x2BE0]
    if (rax < 0x10) goto L_0x5609687;                             // 0x5609649 cmp rax,0x10 ; 0x560964d jb short 0x5609687
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2BC8);            // 0x560964f mov rcx,[rbp+0x2BC8]
    rdx = rax + 1;                                                // 0x5609656 lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x5609682;                           // 0x560965a cmp rdx,0x1000 ; 0x5609661 jb short 0x5609682
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                  // 0x5609663 mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8ULL;                                 // 0x5609667 add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                    // 0x560966b sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                            // 0x560966e cmp rcx,0x20 ; 0x5609672 jae 0x563E938
    rax += 0x28;                                                  // 0x5609678 add rax,0x28
    rdx = rax;                                                    // 0x560967c mov rdx,rax
    rcx = r8;                                                     // 0x560967f mov rcx,r8
L_0x5609682:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5609682 call 0xE935700
L_0x5609687:
    // 0x5609687..0x56096cc
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2348);            // 0x5609687 mov rax,[rbp+0x2348]
    if (rax < 0x10) goto L_0x56096CC;                             // 0x560968e cmp rax,0x10 ; 0x5609692 jb short 0x56096cc
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2330);            // 0x5609694 mov rcx,[rbp+0x2330]
    rdx = rax + 1;                                                // 0x560969b lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x56096C7;                           // 0x560969f cmp rdx,0x1000 ; 0x56096a6 jb short 0x56096c7
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                  // 0x56096a8 mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8ULL;                                 // 0x56096ac add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                    // 0x56096b0 sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                            // 0x56096b3 cmp rcx,0x20 ; 0x56096b7 jae 0x563E938
    rax += 0x28;                                                  // 0x56096bd add rax,0x28
    rdx = rax;                                                    // 0x56096c1 mov rdx,rax
    rcx = r8;                                                     // 0x56096c4 mov rcx,r8
L_0x56096C7:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x56096c7 call 0xE935700
L_0x56096CC:
    // 0x56096cc..0x56096e6
    rcx = rbp + 0x2100;                                           // 0x56096cc lea rcx,[rbp+0x2100]
    sub_5669ae0(reinterpret_cast<void*>(rcx));                    // 0x56096d3 call 0x5669AE0
    rcx = rbp + 0x2440;                                           // 0x56096d8 lea rcx,[rbp+0x2440]
    sub_5669ae0(reinterpret_cast<void*>(rcx));                    // 0x56096df call 0x5669AE0
    rbx = 0;                                                      // 0x56096e4 xor ebx,ebx
    goto L_0x560AFBC;                                             // 0x56096e6 jmp 0x560afbc
L_0x56096F0:
    // 0x56096f0..0x56096fe
    r12 += 0x290;                                                 // 0x56096f0 add r12,0x290
    if (r12 == *reinterpret_cast<uintptr_t*>(rbp + 0x25C0)) goto L_0x5609642; // 0x56096f7 cmp r12,[rbp+0x25C0] ; 0x56096fe je 0x5609642
L_0x5609704:
    // 0x5609704..0x5609747
    rax = r12 + 0x240;                                            // 0x5609704 lea rax,[r12+0x240]
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x21B0);            // 0x560970c mov rsi,[rbp+0x21B0]
    rcx = 0xF25C4C0;                                              // 0x5609713 lea rcx,[0xF25C4C0] [data_f25c4c0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2370) = rcx;            // 0x560971a mov [rbp+0x2370],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x2378) = rax;            // 0x5609721 mov [rbp+0x2378],rax
    rax = rbp + 0x2370;                                           // 0x5609728 lea rax,[rbp+0x2370]
    *reinterpret_cast<uintptr_t*>(rbp + 0x23A8) = rax;            // 0x560972f mov [rbp+0x23A8],rax
    rdi = *reinterpret_cast<uintptr_t*>(rsi + 0xA10);             // 0x5609736 mov rdi,[rsi+0xA10]
    rsi += 0xA10;                                                 // 0x560973d add rsi,0xA10
    if (rdi != rsi) goto L_0x560975C;                             // 0x5609744 cmp rdi,rsi ; 0x5609747 jne short 0x560975c
    goto L_0x56096F0;                                             // 0x5609749 jmp short 0x56096f0
L_0x5609750:
    // 0x5609750..0x5609756
    rdi = *reinterpret_cast<uintptr_t*>(rdi);                     // 0x5609750 mov rdi,[rdi]
    if (rdi == rsi) goto L_0x560AF72;                             // 0x5609753 cmp rdi,rsi ; 0x5609756 je 0x560AF72
L_0x560975C:
    // 0x560975c..0x560976d
    rbx = *reinterpret_cast<uintptr_t*>(rdi + 0x10);              // 0x560975c mov rbx,[rdi+0x10]
    r14 = *reinterpret_cast<uintptr_t*>(rdi + 0x18);              // 0x5609760 mov r14,[rdi+0x18]
    if (rbx == r14) goto L_0x5609750;                             // 0x5609764 cmp rbx,r14 ; 0x5609767 je short 0x5609750
    r15 = rdi + 0x28;                                             // 0x5609769 lea r15,[rdi+0x28]
    goto L_0x560977C;                                             // 0x560976d jmp short 0x560977c
L_0x5609770:
    // 0x5609770..0x560977a
    rbx += 0xC8;                                                  // 0x5609770 add rbx,0xC8
    if (rbx == r14) goto L_0x5609750;                             // 0x5609777 cmp rbx,r14 ; 0x560977a je short 0x5609750
L_0x560977C:
    // 0x560977c..0x560978f
    rax = *reinterpret_cast<uintptr_t*>(rbx);                     // 0x560977c mov rax,[rbx]
    rax = ~rax;                                                   // 0x560977f not rax
    rcx = 0x8000000000008ULL;                                     // 0x5609782 mov rcx,0x8000000000008
    if ((rax & rcx) != 0) goto L_0x5609770;                       // 0x560978c test rax,rcx ; 0x560978f jne short 0x5609770
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x23A8);            // 0x5609791 mov rcx,[rbp+0x23A8]
    if (rcx == 0) goto L_0x56097EA;                               // 0x5609798 test rcx,rcx ; 0x560979b je short 0x56097ea
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = rbx;            // 0x560979d mov [rbp+0x27A0],rbx
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A8) = r15;            // 0x56097a4 mov [rbp+0x27A8],r15
    rax = *reinterpret_cast<uintptr_t*>(rcx);                     // 0x56097ab mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);              // 0x56097ae mov rax,[rax+0x10]
    rdx = rbp + 0x27A0;                                           // 0x56097b2 lea rdx,[rbp+0x27A0]
    fn = rax;                                                     // 0x56097b9 call qword ptr [0xF99FFA0] (target in RAX)
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if ((rax & 0xFF) == 0) goto L_0x5609770;                      // 0x56097c0 test al,al ; 0x56097c2 je short 0x5609770
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x23A8);            // 0x56097c4 mov rcx,[rbp+0x23A8]
    if (rcx == 0) goto L_0x56097EA;                               // 0x56097cb test rcx,rcx ; 0x56097ce je short 0x56097ea
    rax = *reinterpret_cast<uintptr_t*>(rcx);                     // 0x56097d0 mov rax,[rcx]
    rdx = rbp + 0x2370;                                           // 0x56097d3 lea rdx,[rbp+0x2370]
    if (rcx != rdx) dl = 1; else dl = 0;                          // 0x56097da cmp rcx,rdx ; 0x56097dd setne dl
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);              // 0x56097e0 mov rax,[rax+0x20]
    fn = rax;                                                     // 0x56097e4 call qword ptr [0xF99FFA0] (target in RAX)
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x56097EA:
    // 0x56097ea..0x5609825
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x21B0);            // 0x56097ea mov r14,[rbp+0x21B0]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0xA10);             // 0x56097f1 mov rcx,[r14+0xA10]
    rax = *reinterpret_cast<uintptr_t*>(r14 + 0xA78);             // 0x56097f8 mov rax,[r14+0xA78]
    r8 = *reinterpret_cast<uintptr_t*>(rax);                      // 0x56097ff mov r8,[rax]
    r8 += 0x40;                                                   // 0x5609802 add r8,0x40
    r14 += 0xA10;                                                 // 0x5609806 add r14,0xA10
    if (rcx == r14) goto L_0x56098F5;                             // 0x560980d cmp rcx,r14 ; 0x5609810 je 0x56098f5
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BF0) = r8;             // 0x5609810 mov [rbp+0x2BF0],r8
    r9 = rcx;                                                     // 0x560981d mov r9,rcx
    rax = rcx;                                                    // 0x5609820 mov rax,rcx
    rdi = 0;                                                      // 0x5609823 xor edi,edi
    rdx = 0x8F5C28F5C28F5C29ULL;                                  // 0x5609825 mov rdx,0x8F5C28F5C28F5C29
L_0x5609830:
    // 0x5609830..0x5609849
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x18);              // 0x5609830 mov rcx,[rax+0x18]
    rcx -= *reinterpret_cast<uintptr_t*>(rax + 0x10);             // 0x5609834 sub rcx,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax);                     // 0x5609838 mov rax,[rax]
    rcx >>= 3;                                                    // 0x560983b sar rcx,3
    rcx *= rdx;                                                   // 0x560983f imul rcx,rdx
    rdi += rcx;                                                   // 0x5609843 add rdi,rcx
    if (rax != r14) goto L_0x5609830;                             // 0x5609846 cmp rax,r14 ; 0x5609849 jne short 0x5609830
    rax = *reinterpret_cast<uintptr_t*>(r8);                      // 0x560984b mov rax,[r8]
    *reinterpret_cast<uintptr_t*>(rbp + 0x3200) = rax;            // 0x560984e mov [rbp+0x3200],rax
    if (rdi == 0) goto L_0x5609906;                               // 0x5609855 test rdi,rdi ; 0x5609858 je 0x5609906
    rax = 0xAAAAAAAAAAAAAABULL;                                   // 0x560985e mov rax,0xAAAAAAAAAAAAAAB
    if (rdi >= rax) goto L_0x563ED97;                             // 0x5609868 cmp rdi,rax ; 0x560986b jae 0x563ed97
    rax = rdi * 8;                                                // 0x5609871 lea rax,[rdi*8]
    r8 = rax + rax * 2;                                           // 0x5609879 lea r8,[rax+rax*2]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3200);            // 0x560987d mov rax,[rbp+0x3200]
    rcx = *reinterpret_cast<uintptr_t*>(rax);                     // 0x5609884 mov rcx,[rax]
    r9 = 1;                                                       // 0x5609887 mov r9d,1
    rdx = rbp + 0x27A0;                                           // 0x560988d lea rdx,[rbp+0x27A0]
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x5609894 call 0xA78940
    ;                                                       // 0x5609899 nop
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);        // 0x560989a mov rbx,[rbp+0x27B0]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);        // 0x56098a1 mov rax,[rbp+0x27A0]
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);        // 0x56098a8 mov rsi,[rbp+0x27A8]
    r15 = *reinterpret_cast<uintptr_t*>(rax);                 // 0x56098af mov r15,[rax]
    if (rsi == 0) goto L_0x56098E2;                           // 0x56098b2 test rsi,rsi ; 0x56098b5 je short 0x56098e2
    lockdec = --(*reinterpret_cast<uint32_t*>(rsi + 8));      // 0x56098b7 lock dec dword ptr [rsi+8]
    if (lockdec != 0) goto L_0x56098E2;                       // 0x56098bb jne short 0x56098e2
    rax = *reinterpret_cast<uintptr_t*>(rsi);                 // 0x56098bd mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rax);                 // 0x56098c0 mov rax,[rax]
    rcx = rsi;                                                // 0x56098c3 mov rcx,rsi
    fn = rax;                                                 // 0x56098c6 call qword ptr [0xF99FFA0] (target in RAX)
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    lockdec = --(*reinterpret_cast<uint32_t*>(rsi + 0xC));    // 0x56098cc lock dec dword ptr [rsi+0xC]
    if (lockdec != 0) goto L_0x56098E2;                       // 0x56098d0 jne short 0x56098e2
    rax = *reinterpret_cast<uintptr_t*>(rsi);                 // 0x56098d2 mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);             // 0x56098d5 mov rax,[rax+8]
    rcx = rsi;                                                // 0x56098d9 mov rcx,rsi
    fn = rax;                                                 // 0x56098dc call qword ptr [0xF99FFA0] (target in RAX)
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x56098E2:
    rsi = r15;                                                // 0x56098e2 mov rsi,r15
    rsi += rbx;                                               // 0x56098e5 add rsi,rbx
    rax = rdi + rdi * 2;                                      // 0x56098e8 lea rax,[rdi+rdi*2]
    r13 = rsi + rax * 8;                                      // 0x56098ec lea r13,[rsi+rax*8]
    rcx = *reinterpret_cast<uintptr_t*>(r14);                 // 0x56098f0 mov rcx,[r14]
    goto L_0x560990E;                                         // 0x56098f3 jmp short 0x560990e
L_0x56098F5:
    rax = *reinterpret_cast<uintptr_t*>(r8);                  // 0x56098f5 mov rax,[r8]
    *reinterpret_cast<uintptr_t*>(rbp + 0x3200) = rax;        // 0x56098f8 mov [rbp+0x3200],rax
    r13 = 0;                                                  // 0x56098ff xor r13d,r13d
    rsi = 0;                                                  // 0x5609902 xor esi,esi
    goto L_0x560990E;                                         // 0x5609904 jmp short 0x560990e
L_0x5609906:
    r13 = 0;                                                  // 0x5609906 xor r13d,r13d
    rsi = 0;                                                  // 0x5609909 xor esi,esi
    rcx = r9;                                                 // 0x560990b mov rcx,r9
L_0x560990E:
    *reinterpret_cast<uintptr_t*>(rbp + 0x3210) = rsi;        // 0x560990e mov [rbp+0x3210],rsi
    if (rcx != r14) goto L_0x5609953;                         // 0x5609915 cmp rcx,r14 ; 0x5609918 jne short 0x5609953
    rdi = 0x8000002007008ULL;                                 // 0x5609918 mov rdi,0x8000002007008
    *reinterpret_cast<uintptr_t*>(rbp + 0x31F0) = r12;        // 0x5609922 mov [rbp+0x31F0],r12
    *reinterpret_cast<uintptr_t*>(rbp + 0x2790) = r14;        // 0x5609929 mov [rbp+0x2790],r14
    goto L_0x5609C35;                                         // 0x5609930 jmp 0x5609c35
L_0x5609940:
    rcx = *reinterpret_cast<uintptr_t*>(r14);                 // 0x5609940 mov rcx,[r14]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x2790);        // 0x5609943 mov r14,[rbp+0x2790]
    if (rcx == r14) goto L_0x5609B5B;                         // 0x560994a cmp rcx,r14 ; 0x560994d je 0x5609b5b
L_0x5609953:
    r15 = *reinterpret_cast<uintptr_t*>(rcx + 0x10);          // 0x5609953 mov r15,[rcx+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x18);          // 0x5609957 mov rax,[rcx+0x18]
    *reinterpret_cast<uintptr_t*>(rbp + 0x3220) = rax;        // 0x560995b mov [rbp+0x3220],rax
    if (r15 == rax) goto L_0x5609940;                         // 0x5609962 cmp r15,rax ; 0x5609968 je short 0x5609940
    r14 = rcx;                                                // 0x5609965 mov r14,rcx
    rax = r14 + 0x28;                                         // 0x560996a lea rax,[r14+0x28]
    *reinterpret_cast<uintptr_t*>(rbp + 0x3240) = rax;        // 0x560996e mov [rbp+0x3240],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x3140) = r14;        // 0x5609975 mov [rbp+0x3140],r14
    goto L_0x56099A2;                                         // 0x560997c jmp short 0x56099a2
L_0x5609980:
    *reinterpret_cast<uintptr_t*>(rsi) = rbx;                 // 0x5609980 mov [rsi],rbx
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C00);  // 0x5609983 movups xmm0,[rbp+0x2C00]
        *reinterpret_cast<uintptr_t*>(rsi + 8) = v0;                   // 0x560998a movups [rsi+8],xmm0
    }
    rsi += 0x18;                                              // 0x560998e add rsi,0x18
L_0x5609992:
    r15 += 0xC8;                                              // 0x5609992 add r15,0xC8
    if (r15 == *reinterpret_cast<uintptr_t*>(rbp + 0x3220)) goto L_0x5609940; // 0x5609999 cmp r15,[rbp+0x3220] ; 0x56099a0 je short 0x5609940
L_0x56099A2:
    rax = *reinterpret_cast<uintptr_t*>(r15);                 // 0x56099a2 mov rax,[r15]
    rax = ~rax;                                               // 0x56099a5 not rax
    if ((rax & rdi) != 0) goto L_0x5609992;                   // 0x56099a8 test rax,rdi ; 0x56099ab jne short 0x5609992
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C00) = r15;        // 0x56099ad mov [rbp+0x2C00],r15
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3240);        // 0x56099b4 mov rax,[rbp+0x3240]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C08) = rax;        // 0x56099bb mov [rbp+0x2C08],rax
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x240);         // 0x56099c2 mov rcx,[r12+0x240]
    rdx = *reinterpret_cast<uintptr_t*>(r12 + 0x248);         // 0x56099ca mov rdx,[r12+0x248]
    if (rcx == rdx) goto L_0x5609A10;                         // 0x56099d2 cmp rcx,rdx ; 0x56099d5 je short 0x5609a10
    if ((*reinterpret_cast<uint8_t*>(r15) & 1) == 0) goto L_0x5609A10; // 0x56099d7 test byte ptr [r15],1 ; 0x56099db je short 0x5609a10
    rax = *reinterpret_cast<uintptr_t*>(r14 + 0x8B0);         // 0x56099dd mov rax,[r14+0x8B0]
    if (rax == 0) goto L_0x5609A10;                           // 0x56099e4 test rax,rax ; 0x56099e7 je short 0x5609a10
    r8 = (uintptr_t)*(uint16_t*)(r15 + 0x10);                 // 0x56099e9 movzx r8d,word ptr [r15+0x10]
    r8 = (uintptr_t)*(uint16_t*)(rax + r8 * 2);               // 0x56099ee movzx r8d,word ptr [rax+r8*2]
    rax = sub_e93b480(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x56099f3 call 0xE93B480
    if (rax == *reinterpret_cast<uintptr_t*>(r12 + 0x248)) goto L_0x5609992; // 0x56099f8 cmp rax,[r12+0x248] ; 0x5609a00 je short 0x5609992
L_0x5609A10:
    rcx = rbp + 0x2EF0;                                       // 0x5609a10 lea rcx,[rbp+0x2EF0]
    rdx = rbp + 0x2C00;                                       // 0x5609a17 lea rdx,[rbp+0x2C00]
    sub_56894c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5609a1e call 0x56894C0
    rbx = rax;                                                // 0x5609a24 mov rbx,rax
    if (rsi != r13) goto L_0x5609980;                         // 0x5609a27 cmp rsi,r13 ; 0x5609a2a jne 0x5609980
    rsi -= *reinterpret_cast<uintptr_t*>(rbp + 0x3210);       // 0x5609a30 sub rsi,[rbp+0x3210]
    rax = rsi;                                                // 0x5609a37 mov rax,rsi
    rax >>= 3;                                                // 0x5609a3a sar rax,3
    rcx = 0xAAAAAAAAAAAAAAABULL;                              // 0x5609a3e mov rcx,0xAAAAAAAAAAAAAAAB
    rax *= rcx;                                               // 0x5609a48 imul rax,rcx
    rdi = rax + 1;                                            // 0x5609a4c lea rdi,[rax+1]
    r14 = rax;                                                // 0x5609a50 mov r14,rax
    r14 >>= 1;                                                // 0x5609a53 shr r14,1
    rdx = 0xAAAAAAAAAAAAAAAULL;                               // 0x5609a56 mov rdx,0xAAAAAAAAAAAAAAA
    rcx = rdx;                                                // 0x5609a60 mov rcx,rdx
    rcx -= r14;                                               // 0x5609a63 sub rcx,r14
    r14 += rax;                                               // 0x5609a66 add r14,rax
    if (r14 <= rdi) r14 = rdi;                                // 0x5609a69 cmp r14,rdi ; 0x5609a6c cmovbe r14,rdi
    if (rax > rcx) r14 = rdx;                                 // 0x5609a70 cmp rax,rcx ; 0x5609a73 cmova r14,rdx
    rax = r14 * 8;                                            // 0x5609a77 lea rax,[r14*8]
    r8 = rax + rax * 2;                                       // 0x5609a7f lea r8,[rax+rax*2]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3200);        // 0x5609a83 mov rax,[rbp+0x3200]
    rcx = *reinterpret_cast<uintptr_t*>(rax);                 // 0x5609a8a mov rcx,[rax]
    r9 = 1;                                                   // 0x5609a8d mov r9d,1
    rdx = rbp + 0x27A0;                                       // 0x5609a93 lea rdx,[rbp+0x27A0]
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x5609a9a call 0xA78940
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);        // 0x5609aa0 mov rcx,[rbp+0x27B0]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);        // 0x5609aa7 mov rax,[rbp+0x27A0]
    r13 = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);        // 0x5609aae mov r13,[rbp+0x27A8]
    r12 = *reinterpret_cast<uintptr_t*>(rax);                 // 0x5609ab5 mov r12,[rax]
    if (r13 == 0) goto L_0x5609B01;                           // 0x5609ab8 test r13,r13 ; 0x5609abb je short 0x5609b01
    lockdec = --(*reinterpret_cast<uint32_t*>(r13 + 8));      // 0x5609abd lock dec dword ptr [r13+8]
    if (lockdec != 0) goto L_0x5609B01;                       // 0x5609ac2 jne short 0x5609b01
    rax = *reinterpret_cast<uintptr_t*>(r13);                 // 0x5609ac4 mov rax,[r13]
    rax = *reinterpret_cast<uintptr_t*>(rax);                 // 0x5609ac8 mov rax,[rax]
    *reinterpret_cast<uintptr_t*>(rbp + 0x3250) = rcx;        // 0x5609acb mov [rbp+0x3250],rcx
    rcx = r13;                                                // 0x5609ad2 mov rcx,r13
    fn = rax;                                                 // 0x5609ad5 call qword ptr [0xF99FFA0] (target in RAX)
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3250);        // 0x5609adb mov rcx,[rbp+0x3250]
    lockdec = --(*reinterpret_cast<uint32_t*>(r13 + 0xC));    // 0x5609ae2 lock dec dword ptr [r13+0xC]
    if (lockdec != 0) goto L_0x5609B01;                       // 0x5609ae7 jne short 0x5609b01
    rax = *reinterpret_cast<uintptr_t*>(r13);                 // 0x5609ae9 mov rax,[r13]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);             // 0x5609aed mov rax,[rax+8]
    rcx = r13;                                                // 0x5609af1 mov rcx,r13
    fn = rax;                                                 // 0x5609af4 call qword ptr [0xF99FFA0] (target in RAX)
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5609B01:
    r12 += rcx;                                               // 0x5609b01 add r12,rcx
    *reinterpret_cast<uintptr_t*>(rsi + r12) = rbx;           // 0x5609b04 mov [rsi+r12],rbx
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C00);  // 0x5609b08 movups xmm0,[rbp+0x2C00]
        *reinterpret_cast<uintptr_t*>(rsi + r12 + 8) = v0;             // 0x5609b0f movups [rsi+r12+8],xmm0
    }
    rcx = r12;                                                // 0x5609b15 mov rcx,r12
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3210);        // 0x5609b18 mov rdx,[rbp+0x3210]
    r8 = rsi;                                                 // 0x5609b1f mov r8,rsi
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5609b22 call 0xEEC6DE0
    rax = rdi + rdi * 2;                                      // 0x5609b27 lea rax,[rdi+rdi*2]
    rsi = r12 + rax * 8;                                      // 0x5609b2b lea rsi,[r12+rax*8]
    rax = r14 + r14 * 2;                                      // 0x5609b2f lea rax,[r14+r14*2]
    r13 = r12 + rax * 8;                                      // 0x5609b33 lea r13,[r12+rax*8]
    *reinterpret_cast<uintptr_t*>(rbp + 0x3210) = r12;        // 0x5609b37 mov [rbp+0x3210],r12
    rdi = 0x8000002007008ULL;                                 // 0x5609b3e mov rdi,0x8000002007008
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x31F0);        // 0x5609b48 mov r12,[rbp+0x31F0]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x3140);        // 0x5609b4f mov r14,[rbp+0x3140]
    goto L_0x5609992;                                         // 0x5609b56 jmp 0x5609992
L_0x5609B5B:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3210);        // 0x5609b5b mov rcx,[rbp+0x3210]
    if (rcx == rsi) goto L_0x5609C35;                         // 0x5609b62 cmp rcx,rsi ; 0x5609b65 je 0x5609c35
    rbx = rsi;                                                // 0x5609b6b mov rbx,rsi
    rbx -= rcx;                                               // 0x5609b6e sub rbx,rcx
    r14 = rbx;                                                // 0x5609b71 mov r14,rbx
    r14 >>= 3;                                                // 0x5609b74 sar r14,3
    rax = 0xAAAAAAAAAAAAAAABULL;                              // 0x5609b78 mov rax,0xAAAAAAAAAAAAAAAB
    r14 *= rax;                                               // 0x5609b82 imul r14,rax
    rdx = rsi;                                                // 0x5609b86 mov rdx,rsi
    r8 = r14;                                                 // 0x5609b89 mov r8,r14
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x5609b8c call 0x5689800
    rax = 0xAAAAAAAAAAAAAABULL;                               // 0x5609b92 mov rax,0xAAAAAAAAAAAAAAB
    if (r14 >= rax) goto L_0x563ED9D;                         // 0x5609b9c cmp r14,rax ; 0x5609b9f jae 0x563ed9d
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3200);        // 0x5609ba5 mov rax,[rbp+0x3200]
    rcx = *reinterpret_cast<uintptr_t*>(rax);                 // 0x5609bac mov rcx,[rax]
    r9 = 1;                                                   // 0x5609baf mov r9d,1
    rdx = rbp + 0x27A0;                                       // 0x5609bb5 lea rdx,[rbp+0x27A0]
    r8 = rbx;                                                 // 0x5609bbc mov r8,rbx
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x5609bbf call 0xA78940
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);        // 0x5609bc5 mov rsi,[rbp+0x27B0]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);        // 0x5609bcc mov rax,[rbp+0x27A0]
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);        // 0x5609bd3 mov r12,[rbp+0x27A8]
    r15 = *reinterpret_cast<uintptr_t*>(rax);                 // 0x5609bda mov r15,[rax]
    if (r12 == 0) goto L_0x5609C13;                           // 0x5609bdd test r12,r12 ; 0x5609be0 je short 0x5609c13
    lockdec = --(*reinterpret_cast<uint32_t*>(r12 + 8));      // 0x5609be2 lock dec dword ptr [r12+8]
    if (lockdec != 0) goto L_0x5609C13;                       // 0x5609be8 jne short 0x5609c13
    rax = *reinterpret_cast<uintptr_t*>(r12);                 // 0x5609bea mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(rax);                 // 0x5609bee mov rax,[rax]
    rcx = r12;                                                // 0x5609bf1 mov rcx,r12
    fn = rax;                                                 // 0x5609bf4 call qword ptr [0xF99FFA0] (target in RAX)
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    lockdec = --(*reinterpret_cast<uint32_t*>(r12 + 0xC));    // 0x5609bfa lock dec dword ptr [r12+0xC]
    if (lockdec != 0) goto L_0x5609C13;                       // 0x5609c00 jne short 0x5609c13
    rax = *reinterpret_cast<uintptr_t*>(r12);                 // 0x5609c02 mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);             // 0x5609c06 mov rax,[rax+8]
    rcx = r12;                                                // 0x5609c0a mov rcx,r12
    fn = rax;                                                 // 0x5609c0d call qword ptr [0xF99FFA0] (target in RAX)
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5609C13:
    r15 += rsi;                                               // 0x5609c13 add r15,rsi
    rdi = r15 + rbx;                                          // 0x5609c16 lea rdi,[r15+rbx]
    rcx = r15;                                                // 0x5609c1a mov rcx,r15
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3210);        // 0x5609c1d mov rdx,[rbp+0x3210]
    r8 = rbx;                                                 // 0x5609c24 mov r8,rbx
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5609c27 call 0xEEC6DE0
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x31F0);        // 0x5609c2c mov r12,[rbp+0x31F0]
    goto L_0x5609C3A;                                         // 0x5609c33 jmp short 0x5609c3a
L_0x5609C35:
    r15 = 0;                                                  // 0x5609c35 xor r15d,r15d
    rdi = 0;                                                  // 0x5609c38 xor edi,edi
L_0x5609C3A:
    rcx = rbp + 0x3180;                                       // 0x5609c3a lea rcx,[rbp+0x3180]
    rdx = rbp + 0x2BC8;                                       // 0x5609c41 lea rdx,[rbp+0x2BC8]
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5609c48 call 0x76A8A0
    rax = rdi;                                                // 0x5609c4e mov rax,rdi
    rax -= r15;                                               // 0x5609c51 sub rax,r15
    *reinterpret_cast<uintptr_t*>(rbp + 0x3240) = rax;        // 0x5609c54 mov [rbp+0x3240],rax
    rcx = rax;                                                // 0x5609c5b mov rcx,rax
    rcx >>= 3;                                                // 0x5609c5e sar rcx,3
    rax = 0xAAAAAAAAAAAAAAABULL;                              // 0x5609c62 mov rax,0xAAAAAAAAAAAAAAAB
    rcx *= rax;                                               // 0x5609c6c imul rcx,rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x3250) = rcx;        // 0x5609c70 mov [rbp+0x3250],rcx
    rax = r12 + 0x198;                                        // 0x5609c77 lea rax,[r12+0x198]
    *reinterpret_cast<uintptr_t*>(rbp + 0x3210) = rax;        // 0x5609c7f mov [rbp+0x3210],rax
    rax = r12 + 0x22C;                                        // 0x5609c86 lea rax,[r12+0x22C]
    *reinterpret_cast<uintptr_t*>(rbp + 0x3140) = rax;        // 0x5609c8e mov [rbp+0x3140],rax
    rsi = r15;                                                // 0x5609c95 mov rsi,r15
    goto L_0x5609CB4;                                         // 0x5609c98 jmp short 0x5609cb4
L_0x5609ca0:
    rax = rbx + rbx * 2;                                      // 0x5609ca0 lea rax,[rbx+rbx*2]
    rsi = rsi + rax * 8;                                      // 0x5609ca4 lea rsi,[rsi+rax*8]
    rcx = rbp + 0x2EF0;                                       // 0x5609ca8 lea rcx,[rbp+0x2EF0]
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));      // 0x5609caf call 0x655CEA0
L_0x5609CB4:
    if (rsi == rdi) goto L_0x560AF10;                         // 0x5609cb4 cmp rsi,rdi ; 0x5609cb7 je 0x560af10
    r13 = rdi;                                                // 0x5609cbd mov r13,rdi
    r13 -= rsi;                                               // 0x5609cc0 sub r13,rsi
    r13 >>= 3;                                                // 0x5609cc3 sar r13,3
    rax = 0xAAAAAAAAAAAAAAABULL;                              // 0x5609cc7 mov rax,0xAAAAAAAAAAAAAAAB
    r13 *= rax;                                               // 0x5609cd1 imul r13,rax
    if (r13 >= 0x200) r13 = 0x200;                            // 0x5609cd5 cmp r13,0x200 ; 0x5609cdc mov eax,0x200 ; 0x5609ce1 cmovae r13,rax
    rax = *reinterpret_cast<uintptr_t*>(r12 + 0x258);         // 0x5609ce5 mov rax,[r12+0x258]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0) = rax;        // 0x5609ced mov [rbp+0x2EF0],rax
    rax = rbp + 0x2EF8;                                       // 0x5609cf4 lea rax,[rbp+0x2EF8]
    *reinterpret_cast<uintptr_t*>(rax) = 0;                   // 0x5609cfb movdqu [rax],xmm15 (lo)
    *reinterpret_cast<uintptr_t*>(rax + 8) = 0;               // 0x5609cfb movdqu [rax],xmm15 (hi)
    rax = *reinterpret_cast<uintptr_t*>(r12 + 0x268);         // 0x5609d00 mov rax,[r12+0x268]
    if (rax == 0) goto L_0x5609D20;                           // 0x5609d08 test rax,rax ; 0x5609d0b je short 0x5609d20
    ++(*reinterpret_cast<uint32_t*>(rax + 8));                // 0x5609d0d lock inc dword ptr [rax+8]
    rax = *reinterpret_cast<uintptr_t*>(r12 + 0x268);         // 0x5609d11 mov rax,[r12+0x268]
    goto L_0x5609D22;                                         // 0x5609d19 jmp short 0x5609d22
L_0x5609D20:
    rax = 0;                                                  // 0x5609d20 xor eax,eax
L_0x5609D22:
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x260);         // 0x5609d22 mov rcx,[r12+0x260]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF8) = rcx;        // 0x5609d2a mov [rbp+0x2EF8],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F00) = rax;        // 0x5609d31 mov [rbp+0x2F00],rax
    rax = rbp + 0x3108;                                       // 0x5609d38 lea rax,[rbp+0x3108]
    *reinterpret_cast<uintptr_t*>(rax - 0x200) = 0;           // 0x5609d3f movdqu [rax-0x200],xmm15 (lo)
    *reinterpret_cast<uintptr_t*>(rax - 0x1F8) = 0;           // 0x5609d3f movdqu [rax-0x200],xmm15 (hi)
    *reinterpret_cast<uintptr_t*>(rax - 0x1F0) = 0;           // 0x5609d48 mov qword ptr [rax-0x1F0],0
    *reinterpret_cast<uint8_t*>(rbp + 0x2F20) = 1;            // 0x5609d53 mov byte ptr [rbp+0x2F20],1
    *reinterpret_cast<uint8_t*>(rbp + 0x2F50) = 0;            // 0x5609d5a mov byte ptr [rbp+0x2F50],0
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2BF0);        // 0x5609d61 mov rcx,[rbp+0x2BF0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F28) = rcx;        // 0x5609d68 mov [rbp+0x2F28],rcx
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3200);        // 0x5609d6f mov rcx,[rbp+0x3200]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F30) = rcx;        // 0x5609d76 mov [rbp+0x2F30],rcx
    *reinterpret_cast<uintptr_t*>(rax - 0x1D0) = 0;           // 0x5609d7d movdqu [rax-0x1D0],xmm15 (lo)
    *reinterpret_cast<uintptr_t*>(rax - 0x1C8) = 0;           // 0x5609d7d movdqu [rax-0x1D0],xmm15 (hi)
    *reinterpret_cast<uintptr_t*>(rax - 0x1C0) = 0;           // 0x5609d86 mov qword ptr [rax-0x1C0],0
    if (rdi == r15) goto L_0x5609E6C;                         // 0x5609d91 cmp rdi,r15 ; 0x5609d94 je 0x5609e6c
    rax = 0xAAAAAAAAAAAAAABULL;                               // 0x5609d9a mov rax,0xAAAAAAAAAAAAAAB
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x3250) >= rax) goto L_0x563EA1C; // 0x5609da4 cmp [rbp+0x3250],rax ; 0x5609dab jae 0x563ea1c
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3200);        // 0x5609db1 mov rax,[rbp+0x3200]
    rcx = *reinterpret_cast<uintptr_t*>(rax);                 // 0x5609db8 mov rcx,[rax]
    r9 = 1;                                                   // 0x5609dbb mov r9d,1
    rdx = rbp + 0x27A0;                                       // 0x5609dc1 lea rdx,[rbp+0x27A0]
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x3240);         // 0x5609dc8 mov r8,[rbp+0x3240]
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x5609dcf call 0xA78940
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);        // 0x5609dd5 mov r14,[rbp+0x27B0]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);        // 0x5609ddc mov rax,[rbp+0x27A0]
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);        // 0x5609de3 mov r12,[rbp+0x27A8]
    rbx = *reinterpret_cast<uintptr_t*>(rax);                 // 0x5609dea mov rbx,[rax]
    if (r12 == 0) goto L_0x5609E30;                           // 0x5609ded test r12,r12 ; 0x5609df0 je short 0x5609e30
    lockdec = --(*reinterpret_cast<uint32_t*>(r12 + 8));      // 0x5609df2 lock dec dword ptr [r12+8]
    if (lockdec != 0) goto L_0x5609E30;                       // 0x5609df8 jne short 0x5609e30
    rax = *reinterpret_cast<uintptr_t*>(r12);                 // 0x5609dfa mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(rax);                 // 0x5609dfe mov rax,[rax]
    rcx = r12;                                                // 0x5609e01 mov rcx,r12
    fn = rax;                                                 // 0x5609e04 call qword ptr [0xF99FFA0] (target in RAX)
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    lockdec = --(*reinterpret_cast<uint32_t*>(r12 + 0xC));    // 0x5609e0a lock dec dword ptr [r12+0xC]
    if (lockdec != 0) goto L_0x5609E30;                       // 0x5609e10 jne short 0x5609e30
    rax = *reinterpret_cast<uintptr_t*>(r12);                 // 0x5609e12 mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);             // 0x5609e16 mov rax,[rax+8]
    rcx = r12;                                                // 0x5609e1a mov rcx,r12
    fn = rax;                                                 // 0x5609e1d call qword ptr [0xF99FFA0] (target in RAX)
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5609E30:
    rbx += r14;                                               // 0x5609e30 add rbx,r14
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F38) = rbx;        // 0x5609e33 mov [rbp+0x2F38],rbx
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F40) = rbx;        // 0x5609e3a mov [rbp+0x2F40],rbx
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x3240);         // 0x5609e41 mov r8,[rbp+0x3240]
    r14 = rbx + r8;                                           // 0x5609e48 lea r14,[rbx+r8]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F48) = r14;        // 0x5609e4c mov [rbp+0x2F48],r14
    rcx = rbx;                                                // 0x5609e53 mov rcx,rbx
    rdx = r15;                                                // 0x5609e56 mov rdx,r15
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x5609e59 call 0xEEC6DE0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F40) = r14;        // 0x5609e5e mov [rbp+0x2F40],r14
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x31F0);        // 0x5609e65 mov r12,[rbp+0x31F0]
L_0x5609E6C:
    rax = rsi;                                                // 0x5609e6c mov rax,rsi
    rax -= r15;                                               // 0x5609e6f sub rax,r15
    rax >>= 3;                                                // 0x5609e72 sar rax,3
    rcx = 0xAAAAAAAAAAAAAAABULL;                              // 0x5609e76 mov rcx,0xAAAAAAAAAAAAAAAB
    rax *= rcx;                                               // 0x5609e80 imul rax,rcx
    *reinterpret_cast<uint8_t*>(rbp + 0x2F50) = 1;            // 0x5609e84 mov byte ptr [rbp+0x2F50],1
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F58) = rax;        // 0x5609e8b mov [rbp+0x2F58],rax
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x118);  // 0x5609e92 movups xmm0,[r12+0x118]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2F68) = v0;             // 0x5609e9b movups [rbp+0x2F68],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x128);  // 0x5609ea2 movups xmm0,[r12+0x128]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2F78) = v0;             // 0x5609eab movups [rbp+0x2F78],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x138);  // 0x5609eb2 movups xmm0,[r12+0x138]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2F88) = v0;             // 0x5609ebb movups [rbp+0x2F88],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x148);  // 0x5609ec2 movups xmm0,[r12+0x148]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2F98) = v0;             // 0x5609ecb movups [rbp+0x2F98],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x158);  // 0x5609ed2 movups xmm0,[r12+0x158]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2FA8) = v0;             // 0x5609edb movups [rbp+0x2FA8],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x168);  // 0x5609ee2 movups xmm0,[r12+0x168]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2FB8) = v0;             // 0x5609eeb movups [rbp+0x2FB8],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x178);  // 0x5609ef2 movups xmm0,[r12+0x178]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2FC8) = v0;             // 0x5609efb movups [rbp+0x2FC8],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x188);  // 0x5609f02 movups xmm0,[r12+0x188]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2FD8) = v0;             // 0x5609f0b movups [rbp+0x2FD8],xmm0
    }
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3210);        // 0x5609f12 mov rdx,[rbp+0x3210]
    eax32 = *reinterpret_cast<uint32_t*>(rdx + 0x10);         // 0x5609f19 mov eax,[rdx+0x10]
    rcx = rbp + 0x3108;                                       // 0x5609f1c lea rcx,[rbp+0x3108]
    *reinterpret_cast<uint32_t*>(rcx - 0x110) = eax32;        // 0x5609f23 mov [rcx-0x110],eax
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rdx);    // 0x5609f29 movups xmm0,[rdx]
        *reinterpret_cast<uintptr_t*>(rcx - 0x120) = v0;      // 0x5609f2c movups [rcx-0x120],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x1AC);  // 0x5609f33 movups xmm0,[r12+0x1AC]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2FFC) = v0;     // 0x5609f3c movups [rbp+0x2FFC],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x1BC);  // 0x5609f43 movups xmm0,[r12+0x1BC]
        *reinterpret_cast<uintptr_t*>(rbp + 0x300C) = v0;     // 0x5609f4c movups [rbp+0x300C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x1CC);  // 0x5609f53 movups xmm0,[r12+0x1CC]
        *reinterpret_cast<uintptr_t*>(rbp + 0x301C) = v0;     // 0x5609f5c movups [rbp+0x301C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x1DC);  // 0x5609f63 movups xmm0,[r12+0x1DC]
        *reinterpret_cast<uintptr_t*>(rbp + 0x302C) = v0;     // 0x5609f6c movups [rbp+0x302C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x1EC);  // 0x5609f73 movups xmm0,[r12+0x1EC]
        *reinterpret_cast<uintptr_t*>(rbp + 0x303C) = v0;     // 0x5609f7c movups [rbp+0x303C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x1FC);  // 0x5609f83 movups xmm0,[r12+0x1FC]
        *reinterpret_cast<uintptr_t*>(rbp + 0x304C) = v0;     // 0x5609f8c movups [rbp+0x304C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x20C);  // 0x5609f93 movups xmm0,[r12+0x20C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x305C) = v0;     // 0x5609f9c movups [rbp+0x305C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r12 + 0x21C);  // 0x5609fa3 movups xmm0,[r12+0x21C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x306C) = v0;     // 0x5609fac movups [rbp+0x306C],xmm0
    }
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3140);        // 0x5609fb3 mov rax,[rbp+0x3140]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rax);    // 0x5609fba movups xmm0,[rax]
        *reinterpret_cast<uintptr_t*>(rcx - 0x8C) = v0;       // 0x5609fbd movups [rcx-0x8C],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x3104) = 0;            // 0x5609fc4 mov byte ptr [rbp+0x3104],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2248) != 1) goto L_0x560A061; // 0x5609fcb cmp byte ptr [rbp+0x2248],1 ; 0x5609fd2 jne 0x560a061
    rax = rbp + 0x2108;                                       // 0x5609fd8 lea rax,[rbp+0x2108]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rax + 0xC8);  // 0x5609fdf movups xmm0,[rax+0xC8]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rax + 0xD8);  // 0x5609fe6 movups xmm1,[rax+0xD8]
        *reinterpret_cast<uintptr_t*>(rcx - 0x6C) = v1;             // 0x5609fed movups [rcx-0x6C],xmm1
        *reinterpret_cast<uintptr_t*>(rcx - 0x7C) = v0;             // 0x5609ff1 movups [rcx-0x7C],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x30C0) = 0;            // 0x5609ff5 mov byte ptr [rbp+0x30C0],0
    goto L_0x560a003;                                         // 0x5609ffc cmp byte ptr [rbp+0x2204],1 ; 0x560a003 jne short 0x560a027 (fall into c16b jne)
L_0x560a003:
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2204) != 1) goto L_0x560a027;  // 0x5609ffc cmp byte ptr [rbp+0x2204],1 ; 0x560a003 jne short 0x560a027
    // 0x560a005..0x560a020 (jne not taken, fall-through)
    rax = (uintptr_t)*(uint8_t*)(rbp + 0x21F0);       // 0x560a005 movzx eax,byte ptr [rbp+0x21F0]
    *reinterpret_cast<uint8_t*>(rbp + 0x30AC) = (uint8_t)rax;  // 0x560a00c mov [rbp+0x30AC],al
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x21F4);  // 0x560a012 movups xmm0,[rbp+0x21F4]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x21FC);
        *reinterpret_cast<uintptr_t*>(rbp + 0x30B0) = v0;            // 0x560a019 movaps [rbp+0x30B0],xmm0
        *reinterpret_cast<uintptr_t*>(rbp + 0x30B8) = v1;
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x30C0) = 1;                    // 0x560a020 mov byte ptr [rbp+0x30C0],1
    goto L_0x560a027;                                                 // fall through to loc_560a027
L_0x560a027:
    // 0x560a027..0x560a061
    rax = rbp + 0x2108;                                                   // 0x560a027 lea rax,[rbp+0x2108]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rax + 0x100);        // 0x560a02e movups xmm0,[rax+0x100]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rax + 0x110);        // 0x560a035 movups xmm1,[rax+0x110]
        uintptr_t v2 = *reinterpret_cast<uintptr_t*>(rax + 0x120);        // 0x560a03c movups xmm2,[rax+0x120]
        uintptr_t v3 = *reinterpret_cast<uintptr_t*>(rax + 0x12E);        // 0x560a043 movups xmm3,[rax+0x12E]
        *reinterpret_cast<uintptr_t*>(rcx - 0x16) = v3;                   // 0x560a04a movups [rcx-0x16],xmm3
        *reinterpret_cast<uintptr_t*>(rcx - 0x24) = v2;                   // 0x560a04e movups [rcx-0x24],xmm2
        *reinterpret_cast<uintptr_t*>(rcx - 0x34) = v1;                   // 0x560a052 movups [rcx-0x34],xmm1
        *reinterpret_cast<uintptr_t*>(rcx - 0x44) = v0;                   // 0x560a056 movups [rcx-0x44],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x3104) = 1;                        // 0x560a05a mov byte ptr [rbp+0x3104],1
L_0x560A061:
    // 0x560a061..0x560a093
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F58);                    // 0x560a061 mov rax,[rbp+0x2F58]
    rax += r13;                                                           // 0x560a068 add rax,r13
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F60) = rax;                    // 0x560a06b mov [rbp+0x2F60],rax
    {
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rcx + 0x10);          // 0x560a072 movdqu [rcx+0x10],xmm15
        d[0] = 0; d[1] = 0;
        d = reinterpret_cast<uintptr_t*>(rcx);                            // 0x560a078 movdqu [rcx],xmm15
        d[0] = 0; d[1] = 0;
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x3128) = 0xF;                    // 0x560a07d mov qword ptr [rbp+0x3128],0xF
    *reinterpret_cast<uintptr_t*>(rbp + 0x3130) = 0;                      // 0x560a088 mov qword ptr [rbp+0x3130],0
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x3198);                    // 0x560a093 mov rbx,[rbp+0x3198]
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x31A0) < 0x10) goto L_0x560a0b2; // 0x560a09a cmp qword ptr [rbp+0x31A0],0x10 ; 0x560a0a2 jb short 0x560a0b2
    r9 = *reinterpret_cast<uintptr_t*>(rbp + 0x3188);                     // 0x560a0ab mov r9,[rbp+0x3188]
L_0x560a0b2:
    if (rbx <= 0xF) goto L_0x560a0e0;                                     // 0x560a0b2 cmp rbx,0xF ; 0x560a0bd jbe short 0x560a0e0
    *reinterpret_cast<uintptr_t*>(rbp + 0x3220) = r13;                    // 0x560a0b6 mov [rbp+0x3220],r13
    rcx = rbp + 0x3110;                                                   // 0x560a0bf lea rcx,[rbp+0x3110]
    rdx = rbx;                                                            // 0x560a0c6 mov rdx,rbx
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r9)); // 0x560a0c9 call 0x9D6D0
    goto L_0x560a101;                                                     // 0x560a0cf jmp short 0x560a101
L_0x560a0e0:
    *reinterpret_cast<uintptr_t*>(rbp + 0x3120) = rbx;                    // 0x560a0e0 mov [rbp+0x3120],rbx
    rcx = rbp + 0x3110;                                                   // 0x560a0e7 lea rcx,[rbp+0x3110]
    rdx = r9;                                                             // 0x560a0ee mov rdx,r9
    r8 = rbx;                                                             // 0x560a0f1 mov r8,rbx
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x560a0f4 call 0xEEC6DE0
    *reinterpret_cast<uint8_t*>(rbp + rbx + 0x3110) = 0;                  // 0x560a0f9 mov byte ptr [rbp+rbx+0x3110],0
L_0x560a101:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3180);                    // 0x560a101 mov rax,[rbp+0x3180]
    *reinterpret_cast<uintptr_t*>(rbp + 0x3108) = rax;                    // 0x560a108 mov [rbp+0x3108],rax
    r13 = *reinterpret_cast<uintptr_t*>(rbp + 0x2340);                    // 0x560a10f mov r13,[rbp+0x2340]
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2348) < 0x10) goto L_0x560a12e; // 0x560a116 cmp qword ptr [rbp+0x2348],0x10 ; 0x560a11e jb short 0x560a12e
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x2330);                    // 0x560a127 mov rbx,[rbp+0x2330]
L_0x560a12e:
    // 0x560a12e..0x560a165
    {
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x31C0);        // 0x560a12e movdqa [rbp+0x31C0],xmm15
        d[0] = 0; d[1] = 0;
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x31D0) = 0;                      // 0x560a137 mov qword ptr [rbp+0x31D0],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x31D8) = 0xF;                    // 0x560a142 mov qword ptr [rbp+0x31D8],0xF
    if (r13 == 0) goto L_0x563E718;                                       // 0x560a14d test r13,r13 ; 0x560a150 je 0x563e718
    {
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x26D0);        // 0x560a156 movdqa [rbp+0x26D0],xmm15
        d[0] = 0; d[1] = 0;
    }
    if ((int64_t)r13 < 0) goto L_0x563E9C4;                               // 0x560a15f js 0x563e9c4
    r14 = rsi;                                                            // 0x560a165 mov r14,rsi
    rsi = rdi;                                                            // 0x560a168 mov rsi,rdi
    rdi = r15;                                                            // 0x560a16b mov rdi,r15
    r15 = 0xF;                                                            // 0x560a16e mov r15d,0xF
    r12 = rbp + 0x26D0;                                                   // 0x560a174 lea r12,[rbp+0x26D0]
    if (r13 < 0x10) goto L_0x560a1fe;                                     // 0x560a17b cmp r13,0x10 ; 0x560a17f jb short 0x560a1fe
    rdx = r13;                                                            // 0x560a181 mov rdx,r13
    rdx |= 0xF;                                                           // 0x560a184 or rdx,0xF
    if (rdx >= 0x17) r15 = rdx; else r15 = 0x16;                          // 0x560a188 cmp rdx,0x17 ; 0x560a18c mov r15d,0x16 ; 0x560a192 cmovae r15,rdx
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1A8ULL);                   // 0x560a196 mov rcx,[0x1233E1A8] [data_1233e1a8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                             // 0x560a19d mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);                         // 0x560a1a0 mov rax,[rax+8]
    if (rdx < 0xFFF) goto L_0x560a1e0;                                    // 0x560a1a4 cmp rdx,0xFFF ; 0x560a1ab jb short 0x560a1e0
    rdx = r15 + 0x28;                                                     // 0x560a1ad lea rdx,[r15+0x28]
    fn = rax;                                                             // 0x560a1b1 call qword ptr [0xF99FFA0] (target in RAX)
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r12 = rax;                                                            // 0x560a1b8 mov r12,rax
    if (rax == 0) goto L_0x560AEE6;                                       // 0x560a1bb test rax,rax ; 0x560a1be je 0x560aee6
L_0x560a1c4:
    rax = r12;                                                            // 0x560a1c4 mov rax,r12
    r12 += 0x27;                                                          // 0x560a1c7 add r12,0x27
    r12 &= 0xFFFFFFFFFFFFFFF8ULL;                                         // 0x560a1cb and r12,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<uintptr_t*>(r12 - 8) = rax;                         // 0x560a1cf mov [r12-8],rax
    goto L_0x560a1f7;                                                     // 0x560a1d4 jmp short 0x560a1f7
L_0x560a1e0:
    rdx = r15 + 1;                                                        // 0x560a1e0 lea rdx,[r15+1]
    fn = rax;                                                             // 0x560a1e4 call qword ptr [0xF99FFA0] (target in RAX)
    rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r12 = rax;                                                            // 0x560a1eb mov r12,rax
    if (rax == 0) goto L_0x560AEF5;                                       // 0x560a1ee test rax,rax ; 0x560a1f1 je 0x560aef5
L_0x560a1f7:
    *reinterpret_cast<uintptr_t*>(rbp + 0x26D0) = r12;                    // 0x560a1f7 mov [rbp+0x26D0],r12
L_0x560a1fe:
    *reinterpret_cast<uintptr_t*>(rbp + 0x26E0) = r13;                    // 0x560a1fe mov [rbp+0x26E0],r13
    *reinterpret_cast<uintptr_t*>(rbp + 0x26E8) = r15;                    // 0x560a205 mov [rbp+0x26E8],r15
    rcx = r12;                                                            // 0x560a20c mov rcx,r12
    rdx = rbx;                                                            // 0x560a20f mov rdx,rbx
    r8 = r13;                                                             // 0x560a212 mov r8,r13
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x560a215 call 0xEEC6EC0
    *reinterpret_cast<uint8_t*>(r12 + r13) = 0;                           // 0x560a21a mov byte ptr [r12+r13],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31D8);                    // 0x560a21f mov rax,[rbp+0x31D8]
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x31F0);                    // 0x560a22a mov r12,[rbp+0x31F0]
    r15 = rdi;                                                            // 0x560a231 mov r15,rdi
    rdi = rsi;                                                            // 0x560a234 mov rdi,rsi
    rsi = r14;                                                            // 0x560a237 mov rsi,r14
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x3220);                    // 0x560a23a mov rbx,[rbp+0x3220]
    if (rax < 0x10) goto L_0x560a27b;                                     // 0x560a226 cmp rax,0x10 ; 0x560a241 jb short 0x560a27b
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x31C0);                    // 0x560a243 mov rcx,[rbp+0x31C0]
    rdx = rax + 1;                                                        // 0x560a24a lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x560a276;                                   // 0x560a24e cmp rdx,0x1000 ; 0x560a255 jb short 0x560a276
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);                          // 0x560a257 mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8ULL;                                         // 0x560a25b add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                                            // 0x560a25f sub rcx,r8
    if (rcx >= 0x20) goto L_0x563E938;                                    // 0x560a262 cmp rcx,0x20 ; 0x560a266 jae 0x563e938
    rax += 0x28;                                                          // 0x560a26c add rax,0x28
    rdx = rax;                                                            // 0x560a270 mov rdx,rax
    rcx = r8;                                                             // 0x560a273 mov rcx,r8
L_0x560a276:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x560a276 call 0xE935700
L_0x560a27b:
    // 0x560a27b..0x560a31d
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x26D0);       // 0x560a27b movaps xmm0,[rbp+0x26D0]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x26E0);       // 0x560a282 movaps xmm1,[rbp+0x26E0]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2ED0) = v1;                 // 0x560a289 movaps [rbp+0x2ED0],xmm1
        *reinterpret_cast<uintptr_t*>(rbp + 0x2EC0) = v0;                 // 0x560a290 movaps [rbp+0x2EC0],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C00);       // 0x560a297 movaps xmm0,[rbp+0x2C00] (load)
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x26E0);       // xmm1 live from 0x560a282
        (void)v0;                                                          // 0x560a297 load (dead, not stored)
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = v1;                  // 0x560a29e movaps [rbp+0x2C10],xmm1
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2ED0) = 0;                      // 0x560a2a5 mov qword ptr [rbp+0x2ED0],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2ED8) = 0xF;                    // 0x560a2b0 mov qword ptr [rbp+0x2ED8],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2EC0) = 0;                        // 0x560a2bb mov byte ptr [rbp+0x2EC0],0
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0);       // 0x560a2c2 movaps xmm0,[rbp+0x2EF0]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C20) = v0;                 // 0x560a2c9 movaps [rbp+0x2C20],xmm0
    }
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F00);                    // 0x560a2d0 mov rax,[rbp+0x2F00]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C30) = rax;                    // 0x560a2d7 mov [rbp+0x2C30],rax
    rax = rbp + 0x2EF8;                                                   // 0x560a2de lea rax,[rbp+0x2EF8]
    *reinterpret_cast<uintptr_t*>(rax) = 0;                               // 0x560a2e5 movdqu [rax],xmm15 (lo)
    *reinterpret_cast<uintptr_t*>(rax + 8) = 0;                           // 0x560a2e5 movdqu [rax],xmm15 (hi)
    rax = rbp + 0x2C10;                                                   // 0x560a2ea lea rax,[rbp+0x2C10]
    *reinterpret_cast<uintptr_t*>(rax + 0x28) = 0;                        // 0x560a2f1 movdqu [rax+0x28],xmm15 (lo)
    *reinterpret_cast<uintptr_t*>(rax + 0x30) = 0;                        // 0x560a2f1 movdqu [rax+0x28],xmm15 (hi)
    *reinterpret_cast<uintptr_t*>(rax + 0x38) = 0;                        // 0x560a2f7 mov qword ptr [rax+0x38],0
    rax = (uintptr_t)*(uint8_t*)(rbp + 0x2F20);                           // 0x560a2ff movzx eax,byte ptr [rbp+0x2F20]
    rcx = (uintptr_t)*(uint8_t*)(rbp + 0x2F50);                           // 0x560a306 movzx ecx,byte ptr [rbp+0x2F50]
    *reinterpret_cast<uint8_t*>(rbp + 0x2C50) = (uint8_t)rax;             // 0x560a30d mov [rbp+0x2C50],al
    *reinterpret_cast<uint8_t*>(rbp + 0x2C80) = 0;                        // 0x560a313 mov byte ptr [rbp+0x2C80],0
    if (rcx != 1) goto L_0x560a364;                                       // 0x560a31a cmp cl,1 ; 0x560a31d jne short 0x560a364
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F48);                    // 0x560a31f mov rax,[rbp+0x2F48]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F48) = 0;                      // 0x560a326 mov qword ptr [rbp+0x2F48],0
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2F28);       // 0x560a331 movups xmm0,[rbp+0x2F28]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2F38);       // 0x560a338 movups xmm1,[rbp+0x2F38]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C58) = v0;                 // 0x560a33f movups [rbp+0x2C58],xmm0
    }
    {
        uintptr_t* d = reinterpret_cast<uintptr_t*>(rbp + 0x2F38);        // 0x560a346 movdqu [rbp+0x2F38],xmm15
        d[0] = 0; d[1] = 0;
    }
    {
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2F38);       // 0x560a34f movups xmm1,[rbp+0x2F38] -- reloaded after zero
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C68) = v1;                 // 0x560a34f movups [rbp+0x2C68],xmm1
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C78) = rax;                    // 0x560a356 mov [rbp+0x2C78],rax
    *reinterpret_cast<uint8_t*>(rbp + 0x2C80) = 1;                        // 0x560a35d mov byte ptr [rbp+0x2C80],1
L_0x560a364:
    // 0x560a364..0x560a485
    rcx = rbp + 0x3108;                                                   // 0x560a364 lea rcx,[rbp+0x3108]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rcx - 0x1B0);        // 0x560a36b movups xmm0,[rcx-0x1B0]
        rdx = rbp + 0x2C10;                                               // 0x560a372 lea rdx,[rbp+0x2C10]
        *reinterpret_cast<uintptr_t*>(rdx + 0x78) = v0;                   // 0x560a379 movups [rdx+0x78],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2F68);       // 0x560a37d movups xmm0,[rbp+0x2F68]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C98) = v0;                 // 0x560a399 movups [rbp+0x2C98],xmm0
    }
    {
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2F78);       // 0x560a384 movups xmm1,[rbp+0x2F78]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2CA8) = v1;                 // 0x560a3a0 movups [rbp+0x2CA8],xmm1
    }
    {
        uintptr_t v2 = *reinterpret_cast<uintptr_t*>(rbp + 0x2F88);       // 0x560a38b movups xmm2,[rbp+0x2F88]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2CB8) = v2;                 // 0x560a3a7 movups [rbp+0x2CB8],xmm2
    }
    {
        uintptr_t v3 = *reinterpret_cast<uintptr_t*>(rbp + 0x2F98);       // 0x560a392 movups xmm3,[rbp+0x2F98]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2CC8) = v3;                 // 0x560a3ae movups [rbp+0x2CC8],xmm3
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2FA8);       // 0x560a3b5 movups xmm0,[rbp+0x2FA8]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2CD8) = v0;                 // 0x560a3bc movups [rbp+0x2CD8],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2FB8);       // 0x560a3c3 movups xmm0,[rbp+0x2FB8]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2CE8) = v0;                 // 0x560a3ca movups [rbp+0x2CE8],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2FC8);       // 0x560a3d1 movups xmm0,[rbp+0x2FC8]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2CF8) = v0;                 // 0x560a3d8 movups [rbp+0x2CF8],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2FD8);       // 0x560a3df movups xmm0,[rbp+0x2FD8]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D08) = v0;                 // 0x560a3e6 movups [rbp+0x2D08],xmm0
    }
    eax32 = *reinterpret_cast<uint32_t*>(rcx - 0x110);                    // 0x560a3ed mov eax,[rcx-0x110]
    *reinterpret_cast<uint32_t*>(rdx + 0x118) = eax32;                    // 0x560a3f3 mov [rdx+0x118],eax
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rcx - 0x120);        // 0x560a3f9 movups xmm0,[rcx-0x120]
        *reinterpret_cast<uintptr_t*>(rdx + 0x108) = v0;                  // 0x560a400 movups [rdx+0x108],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2FFC);       // 0x560a407 movups xmm0,[rbp+0x2FFC]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x300C);       // 0x560a40e movups xmm1,[rbp+0x300C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D2C) = v0;                 // 0x560a415 movups [rbp+0x2D2C],xmm0
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D3C) = v1;                 // 0x560a41c movups [rbp+0x2D3C],xmm1
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x301C);       // 0x560a423 movups xmm0,[rbp+0x301C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D4C) = v0;                 // 0x560a42a movups [rbp+0x2D4C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x302C);       // 0x560a431 movups xmm0,[rbp+0x302C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D5C) = v0;                 // 0x560a438 movups [rbp+0x2D5C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x303C);       // 0x560a43f movups xmm0,[rbp+0x303C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D6C) = v0;                 // 0x560a446 movups [rbp+0x2D6C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x304C);       // 0x560a44d movups xmm0,[rbp+0x304C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D7C) = v0;                 // 0x560a454 movups [rbp+0x2D7C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x305C);       // 0x560a45b movups xmm0,[rbp+0x305C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D8C) = v0;                 // 0x560a462 movups [rbp+0x2D8C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x306C);       // 0x560a469 movups xmm0,[rbp+0x306C]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2D9C) = v0;                 // 0x560a470 movups [rbp+0x2D9C],xmm0
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rcx - 0x8C);         // 0x560a477 movups xmm0,[rcx-0x8C]
        *reinterpret_cast<uintptr_t*>(rdx + 0x19C) = v0;                  // 0x560a47e movups [rdx+0x19C],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x2E34) = 0;                        // 0x560a485 mov byte ptr [rbp+0x2E34],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x3104) != 1) goto L_0x560a522; // 0x560a48c cmp byte ptr [rbp+0x3104],1 ; 0x560a493 jne 0x560a522
    rax = rbp + 0x3108;                                                   // 0x560a499 lea rax,[rbp+0x3108]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rax - 0x7C);         // 0x560a4a0 movups xmm0,[rax-0x7C]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rax - 0x6C);         // 0x560a4a4 movups xmm1,[rax-0x6C]
        *reinterpret_cast<uintptr_t*>(rdx + 0x1BC) = v1;                  // 0x560a4a8 movups [rdx+0x1BC],xmm1
        *reinterpret_cast<uintptr_t*>(rdx + 0x1AC) = v0;                  // 0x560a4af movups [rdx+0x1AC],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x2DF0) = 0;                        // 0x560a4b6 mov byte ptr [rbp+0x2DF0],0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x30C0) == 1) {                 // 0x560a4bd cmp byte ptr [rbp+0x30C0],1 ; 0x560a4c4 jne short 0x560a4e8
        rax = (uintptr_t)*(uint8_t*)(rbp + 0x30AC);                       // 0x560a4c6 movzx eax,byte ptr [rbp+0x30AC]
        *reinterpret_cast<uint8_t*>(rbp + 0x2DDC) = (uint8_t)rax;         // 0x560a4cd mov [rbp+0x2DDC],al
        {
            uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x30B0);   // 0x560a4d3 movaps xmm0,[rbp+0x30B0]
            *reinterpret_cast<uintptr_t*>(rbp + 0x2DE0) = v0;             // 0x560a4da movaps [rbp+0x2DE0],xmm0
        }
        *reinterpret_cast<uint8_t*>(rbp + 0x2DF0) = 1;                    // 0x560a4e1 mov byte ptr [rbp+0x2DF0],1
    }
L_0x560a4e8:
    rax = rbp + 0x3108;                                                   // 0x560a4e8 lea rax,[rbp+0x3108]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rax - 0x44);         // 0x560a4ef movups xmm0,[rax-0x44]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rax - 0x34);         // 0x560a4f3 movups xmm1,[rax-0x34]
        uintptr_t v2 = *reinterpret_cast<uintptr_t*>(rax - 0x24);         // 0x560a4f7 movups xmm2,[rax-0x24]
        uintptr_t v3 = *reinterpret_cast<uintptr_t*>(rax - 0x16);         // 0x560a4fb movups xmm3,[rax-0x16]
        *reinterpret_cast<uintptr_t*>(rdx + 0x212) = v3;                  // 0x560a4ff movups [rdx+0x212],xmm3
        *reinterpret_cast<uintptr_t*>(rdx + 0x204) = v2;                  // 0x560a506 movups [rdx+0x204],xmm2
        *reinterpret_cast<uintptr_t*>(rdx + 0x1F4) = v1;                  // 0x560a50d movups [rdx+0x1F4],xmm1
        *reinterpret_cast<uintptr_t*>(rdx + 0x1E4) = v0;                  // 0x560a514 movups [rdx+0x1E4],xmm0
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x2E34) = 1;                        // 0x560a51b mov byte ptr [rbp+0x2E34],1
L_0x560a522:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E60) = 0;                      // 0x560a522 mov qword ptr [rbp+0x2E60],0
    rax = rbp + 0x3110;                                                   // 0x560a52d lea rax,[rbp+0x3110]
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rax);                // 0x560a534 movups xmm0,[rax]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rax + 0x10);         // 0x560a537 movups xmm1,[rax+0x10]
        *reinterpret_cast<uintptr_t*>(rdx + 0x240) = v1;                  // 0x560a53b movups [rdx+0x240],xmm1
        *reinterpret_cast<uintptr_t*>(rdx + 0x230) = v0;                  // 0x560a542 movups [rdx+0x230],xmm0
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x3120) = 0;                      // 0x560a549 mov qword ptr [rbp+0x3120],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x3128) = 0xF;                    // 0x560a554 mov qword ptr [rbp+0x3128],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x3110) = 0;                        // 0x560a55f mov byte ptr [rbp+0x3110],0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3108);                    // 0x560a566 mov rax,[rbp+0x3108]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E38) = rax;                    // 0x560a56d mov [rbp+0x2E38],rax
    rax = 0xF25C4F0;                                                      // 0x560a574 lea rax,[0xF25C4F0] [data_f25c4f0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E68) = rax;                    // 0x560a57b mov [rbp+0x2E68],rax
    rax = rbp + 0x2E68;                                                   // 0x560a582 lea rax,[rbp+0x2E68]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = rax;                    // 0x560a589 mov [rbp+0x2EA0],rax
    rcx = rbp + 0x3150;                                                   // 0x560a590 lea rcx,[rbp+0x3150]
    rdx = rbp + 0x2330;                                                   // 0x560a597 lea rdx,[rbp+0x2330]
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x560a59e call 0x76A8A0
    // 0x560a5a3..0x560a783
    ;                                                   // 0x560a5a3 nop
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3150);     // 0x560a5a4 mov rax,[rbp+0x3150]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3158);     // 0x560a5ab mov rdx,[rbp+0x3158]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3170);     // 0x560a5b2 mov rcx,[rbp+0x3170]
    *reinterpret_cast<uintptr_t*>(rbp + 0x3170) = 0xF;     // 0x560a5b9 mov qword ptr [rbp+0x3170],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x3158) = 0;         // 0x560a5c4 mov byte ptr [rbp+0x3158],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x31E8) = 0;       // 0x560a5cb mov qword ptr [rbp+0x31E8],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x31C8) = rdx;     // 0x560a5d6 mov [rbp+0x31C8],rdx
    *reinterpret_cast<uintptr_t*>(rbp + 0x31C0) = rax;     // 0x560a5dd mov [rbp+0x31C0],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x31D8) = 0;       // 0x560a5e4 mov qword ptr [rbp+0x31D8],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x31E0) = 0xF;     // 0x560a5ef mov qword ptr [rbp+0x31E0],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x31C8) = 0;         // 0x560a5fa mov byte ptr [rbp+0x31C8],0
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x2040);      // 0x560a601 mov r8,[rbp+0x2040]
    r9 = rbp + 0x26D8;                                     // 0x560a608 lea r9,[rbp+0x26D8]
    *reinterpret_cast<uintptr_t*>(r9 + 0x38) = r8;         // 0x560a60f mov [r9+0x38],r8
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2030);   // 0x560a613 movups xmm0,[rbp+0x2030]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2038);
        *reinterpret_cast<uintptr_t*>(r9 + 0x28) = v0;                // 0x560a61a movups [r9+0x28],xmm0
        *reinterpret_cast<uintptr_t*>(r9 + 0x30) = v1;
    }
    r10 = rbp + 0x2048;                                    // 0x560a61f lea r10,[rbp+0x2048]
    r8 = *reinterpret_cast<uintptr_t*>(r10 + 0x10);        // 0x560a626 mov r8,[r10+0x10]
    *reinterpret_cast<uintptr_t*>(r9 + 0x50) = r8;         // 0x560a62a mov [r9+0x50],r8
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r10);   // 0x560a62e movups xmm0,[r10]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(r10 + 8);
        *reinterpret_cast<uintptr_t*>(r9 + 0x40) = v0;       // 0x560a632 movups [r9+0x40],xmm0
        *reinterpret_cast<uintptr_t*>(r9 + 0x48) = v1;
    }
    r10 = rbp + 0x2060;                                    // 0x560a637 lea r10,[rbp+0x2060]
    r8 = *reinterpret_cast<uintptr_t*>(r10 + 0x10);        // 0x560a63e mov r8,[r10+0x10]
    *reinterpret_cast<uintptr_t*>(r9 + 0x68) = r8;         // 0x560a642 mov [r9+0x68],r8
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(r10);   // 0x560a646 movups xmm0,[r10]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(r10 + 8);
        *reinterpret_cast<uintptr_t*>(r9 + 0x58) = v0;       // 0x560a64a movups [r9+0x58],xmm0
        *reinterpret_cast<uintptr_t*>(r9 + 0x60) = v1;
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2770);   // 0x560a64f movups xmm0,[rbp+0x2770]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2778);
        *reinterpret_cast<uintptr_t*>(r9 + 0x70) = v0;       // 0x560a656 movups [r9+0x70],xmm0
        *reinterpret_cast<uintptr_t*>(r9 + 0x78) = v1;
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x26F8) = 0;       // 0x560a65b mov qword ptr [rbp+0x26F8],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x26D8) = rdx;     // 0x560a666 mov [rbp+0x26D8],rdx
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x3160);   // 0x560a67b movups xmm0,[rbp+0x3160]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x3168);
        *reinterpret_cast<uintptr_t*>(rbp + 0x3168) = 0;        // 0x560a67b mov qword ptr [rbp+0x3168],0
        *reinterpret_cast<uintptr_t*>(rbp + 0x31D0) = v0;       // 0x560a686 mov [rbp+0x31D0],rdx  (rdx = v0)
        *reinterpret_cast<uintptr_t*>(rbp + 0x26E0) = v0;       // 0x560a68d movups [rbp+0x26E0],xmm0
        *reinterpret_cast<uintptr_t*>(rbp + 0x26E8) = v1;
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x26F0) = rcx;     // 0x560a694 mov [rbp+0x26F0],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x26D0) = rax;     // 0x560a69b mov [rbp+0x26D0],rax
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C00);   // 0x560a6a2 movaps xmm0,[rbp+0x2C00]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C08);
        *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = v0;   // 0x560a6b0 movaps [rbp+0x27A0],xmm0
        *reinterpret_cast<uintptr_t*>(rbp + 0x27A8) = v1;
    }
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C10);   // 0x560a6a9 movaps xmm1,[rbp+0x2C10]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C18);
        *reinterpret_cast<uintptr_t*>(rbp + 0x27B0) = v0;   // 0x560a6b7 movaps [rbp+0x27B0],xmm1
        *reinterpret_cast<uintptr_t*>(rbp + 0x27B8) = v1;
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = 0;       // 0x560a6be mov qword ptr [rbp+0x2C10],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C18) = 0xF;     // 0x560a6c9 mov qword ptr [rbp+0x2C18],0xF
    *reinterpret_cast<uint8_t*>(rbp + 0x2C00) = 0;         // 0x560a6d4 mov byte ptr [rbp+0x2C00],0
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C20);   // 0x560a6db movaps xmm0,[rbp+0x2C20]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C28);
        *reinterpret_cast<uintptr_t*>(rbp + 0x27C0) = v0;   // 0x560a6e2 movaps [rbp+0x27C0],xmm0
        *reinterpret_cast<uintptr_t*>(rbp + 0x27C8) = v1;
    }
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C30);     // 0x560a6e9 mov rax,[rbp+0x2C30]
    *reinterpret_cast<uintptr_t*>(rbp + 0x27D0) = rax;     // 0x560a6f0 mov [rbp+0x27D0],rax
    rax = rbp + 0x2C28;                                    // 0x560a6f7 lea rax,[rbp+0x2C28]
    *reinterpret_cast<uintptr_t*>(rax) = 0;                // 0x560a6fe movdqu [rax],xmm15 (lo)
    *reinterpret_cast<uintptr_t*>(rax + 8) = 0;            // 0x560a6fe movdqu [rax],xmm15 (hi)
    rax = rbp + 0x2888;                                    // 0x560a703 lea rax,[rbp+0x2888]
    *reinterpret_cast<uintptr_t*>(rax - 0xB0) = 0;         // 0x560a70a movdqu [rax-0xB0],xmm15 (lo)  -> [rbp+0x27D8]
    *reinterpret_cast<uintptr_t*>(rax - 0xA8) = 0;         // 0x560a70a movdqu [rax-0xB0],xmm15 (hi)  -> [rbp+0x27E0]
    *reinterpret_cast<uintptr_t*>(rax - 0xA0) = 0;         // 0x560a713 mov qword ptr [rax-0xA0],0    -> [rbp+0x27F8]
    rax = (uintptr_t)*(uint8_t*)(rbp + 0x2C50);            // 0x560a71e movzx eax,byte ptr [rbp+0x2C50]
    ecx32 = (uintptr_t)*(uint8_t*)(rbp + 0x2C80);          // 0x560a725 movzx ecx,byte ptr [rbp+0x2C80]
    *reinterpret_cast<uint8_t*>(rbp + 0x27F0) = (uint8_t)rax; // 0x560a72c mov [rbp+0x27F0],al
    *reinterpret_cast<uint8_t*>(rbp + 0x2820) = 0;         // 0x560a732 mov byte ptr [rbp+0x2820],0
    if ((uint8_t)ecx32 != 1) goto L_0x560a783;             // 0x560a739 cmp cl,1 ; 0x560a73c jne short 0x560a783
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C78);     // 0x560a73e mov rax,[rbp+0x2C78]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C78) = 0;       // 0x560a745 mov qword ptr [rbp+0x2C78],0
    {
        uintptr_t v0 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C58);   // 0x560a750 movups xmm0,[rbp+0x2C58]
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C60);
        *reinterpret_cast<uintptr_t*>(rbp + 0x27F8) = v0;   // 0x560a75e movups [rbp+0x27F8],xmm0
        *reinterpret_cast<uintptr_t*>(rbp + 0x2800) = v1;
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C68) = 0;       // 0x560a765 movdqu [rbp+0x2C68],xmm15 (lo)
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C70) = 0;       // 0x560a765 movdqu [rbp+0x2C68],xmm15 (hi)
    {
        uintptr_t v1 = *reinterpret_cast<uintptr_t*>(rbp + 0x2C68);   // NOTE: loaded above before zeroing; value = [rbp+0x2C68]
        *reinterpret_cast<uintptr_t*>(rbp + 0x2808) = v1;   // 0x560a76e movups [rbp+0x2808],xmm1
        *reinterpret_cast<uintptr_t*>(rbp + 0x2810) = 0;
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x2818) = rax;     // 0x560a775 mov [rbp+0x2818],rax
    *reinterpret_cast<uint8_t*>(rbp + 0x2820) = 1;         // 0x560a77c mov byte ptr [rbp+0x2820],1

    // Out-of-chunk jump targets (control leaves this chunk; labels anchor the gotos above).
    L_0x5608110:
    L_0x560860E:
    L_0x560863A:
    L_0x5607C25:
    L_0x5607C20:
    L_0x560AFBC:
    L_0x560AF72:
    L_0x560AEE6:
    L_0x560AEF5:
    L_0x560AF10:
    L_0x563E938:
    L_0x563ED97:
    L_0x563ED9D:
    L_0x563EA1C:
    L_0x563E718:
    L_0x563E9C4:
    L_0x560a783:

    // Write back the full register file to the chunk state.
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}

} // namespace passes
} // namespace native

// Verbatim log of every call instruction in [0x5608fdf, 0x560a783) (rdis dis output, two spaces after address):
#if 0
0x560902a  call 0x655CEA0
0x560906f  call 0xE935700
0x56090d1  call 0xE935700
0x5609116  call 0xE935700
0x560913b  call qword ptr [0xF99FFA0]
0x560918c  call 0xE935700
0x56091dd  call 0x655CEA0
0x5609222  call 0xE935700
0x5609284  call 0xE935700
0x56092c9  call 0xE935700
0x5609329  call 0x9BC830
0x5609337  call 0x9BC830
0x56093dd  call 0xE935700
0x5609422  call 0xE935700
0x560949b  call 0x9D6D0
0x56094e7  call 0x56C2FC0
0x560952d  call 0xE935700
0x5609572  call 0xE935700
0x5609682  call 0xE935700
0x56096c7  call 0xE935700
0x56096d3  call 0x5669AE0
0x56096df  call 0x5669AE0
0x56097b9  call qword ptr [0xF99FFA0]
0x56097e4  call qword ptr [0xF99FFA0]
0x5609894  call 0xA78940
0x56098c6  call qword ptr [0xF99FFA0]
0x56098dc  call qword ptr [0xF99FFA0]
0x56099f3  call 0xE93B480
0x56099f3  call 0xE93B480
0x5609a1e  call 0x56894C0
0x5609a9a  call 0xA78940
0x5609ad5  call qword ptr [0xF99FFA0]
0x5609af4  call qword ptr [0xF99FFA0]
0x5609b22  call 0xEEC6DE0
0x5609b8c  call 0x5689800
0x5609bbf  call 0xA78940
0x5609bf4  call qword ptr [0xF99FFA0]
0x5609c0d  call qword ptr [0xF99FFA0]
0x5609c27  call 0xEEC6DE0
0x5609c48  call 0x76A8A0
0x5609caf  call 0x655CEA0
0x5609dcf  call 0xA78940
0x5609e04  call qword ptr [0xF99FFA0]
0x5609e1d  call qword ptr [0xF99FFA0]
0x5609e59  call 0xEEC6DE0
0x560a0c9  call 0x9D6D0
0x560a0f4  call 0xEEC6DE0
0x560a1b1  call qword ptr [0xF99FFA0]
0x560a1e4  call qword ptr [0xF99FFA0]
0x560a215  call 0xEEC6EC0
0x560a276  call 0xE935700
0x560a59e  call 0x76A8A0
#endif
