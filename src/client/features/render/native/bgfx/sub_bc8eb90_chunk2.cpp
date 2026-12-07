// LIFT 0xbc8eb90 size 0x5ba7 1.26.62.01 VV frame-graph builder
// CHUNK 0xbc9037e..0xbc91b7c

#include "sub_bc8eb90_chunk2.h"

namespace native {

// verbatim call quotes (machine-checked)
#if 0
0xbc9037e  lea r15,[r14+0x28]
0xbc90385  call qword ptr [0xF99FFA0]
0xbc903b0  call qword ptr [0xF99FFA0]
0xbc903f9  call 0xEEC6EC0
0xbc904d2  call qword ptr [0xF99FFA0]
0xbc90512  call qword ptr [0xF99FFA0]
0xbc9062b  call 0x130EE0
0xbc9064e  call 0x56939C0
0xbc906a9  call 0x9D6D0
0xbc906c9  call 0xEEC6DE0
0xbc90734  call 0xE935700
0xbc90776  call qword ptr [0xF99FFA0]
0xbc907c7  call 0xE935700
0xbc90829  call 0xE935700
0xbc9086e  call 0xE935700
0xbc908b3  call 0xE935700
0xbc908d5  call qword ptr [0xF99FFA0]
0xbc90915  call 0xE935700
0xbc9095a  call 0xE935700
0xbc9099f  call 0xE935700
0xbc909e4  call 0xE935700
0xbc90a41  call r8
0xbc90b25  call 0x568AD40
0xbc90b9d  call qword ptr [0xF99FFA0]
0xbc90cad  call 0x76A8A0
0xbc90f32  call qword ptr [0xF99FFA0]
0xbc90fcf  call qword ptr [0xF99FFA0]
0xbc90ff5  call qword ptr [0xF99FFA0]
0xbc910a0  call qword ptr [0xF99FFA0]
0xbc910cb  call qword ptr [0xF99FFA0]
0xbc91111  call 0xEEC6EC0
0xbc911ef  call qword ptr [0xF99FFA0]
0xbc9122f  call qword ptr [0xF99FFA0]
0xbc9134b  call 0x130EE0
0xbc9136e  call 0x56939C0
0xbc91382  call 0x5693A80
0xbc91396  call 0x5693A80
0xbc913aa  call 0x5693A80
0xbc913ff  call 0x9D6D0
0xbc9141e  call 0xEEC6DE0
0xbc91457  call 0xBC97070
0xbc91496  call 0xE935700
0xbc914db  call 0xE935700
0xbc91520  call 0xE935700
0xbc91545  call qword ptr [0xF99FFA0]
0xbc91571  call qword ptr [0xF99FFA0]
0xbc91587  call qword ptr [0xF99FFA0]
0xbc915cd  call 0xE935700
0xbc91612  call 0xE935700
0xbc91657  call 0xE935700
0xbc9169c  call 0xE935700
0xbc916d7  call r8
0xbc917a8  call 0x568AD40
0xbc917ff  call qword ptr [0xF99FFA0]
0xbc91901  call 0x76A8A0
0xbc91aa9  call qword ptr [0xF99FFA0]
0xbc91b49  call qword ptr [0xF99FFA0]
0xbc91b76  call qword ptr [0xF99FFA0]
#endif

// [helper] MSVC std::string SSO free tail, exactly the 12-instruction pattern
// repeated for every dying local string in this chunk: len < 0x10 -> nothing,
// otherwise sized operator delete via sub_e935700 (lift-set forwarder).
static inline void sso_release(ChunkState_bc8eb90_c01* st, uint32_t len_off, uint32_t ptr_off) {
    uint64_t rax = st->slot<uint64_t>(len_off);       // mov rax,[rbp+len]
    if (rax < 0x10) return;                           // cmp rax,0x10 ; jb
    uint64_t rcx = st->slot<uint64_t>(ptr_off);       // mov rcx,[rbp+ptr]
    uint64_t rdx = rax + 1;                           // lea rdx,[rax+1]
    if (rdx >= 0x1000) {                              // cmp rdx,0x1000 ; jb
        uint64_t r8 = *reinterpret_cast<uint64_t*>(rcx - 8);  // mov r8,[rcx-8]
        rcx = rcx - 8 - r8;                           // add rcx,-8 ; sub rcx,r8
        if (rcx >= 0x20) return;                      // jae 0xBC93980 (out of chunk)
        rax += 0x28; rdx = rax; rcx = r8;             // add rax,0x28 ; mov rdx,rax ; mov rcx,r8
    }
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);   // call 0xE935700
}

static inline void chunk_bc8eb90_c01(ChunkState_bc8eb90_c01* st) {
    uint8_t* const base = st->stack_base;  // == rbp
    uint64_t rax = st->rax, rbx = st->rbx, rcx = st->rcx, rdx = st->rdx;
    uint64_t rsi = st->rsi, rdi = st->rdi, r8 = st->r8, r9 = st->r9;
    uint64_t r12 = st->r12, r13 = st->r13, r14 = st->r14, r15 = st->r15;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1;
    __m128i& xmm6 = st->xmm6;
    __m128i& xmm7 = st->xmm7;

    // 0xbc9037e..0xbc90392: first allocation (r14+0x28) through the pending
    // indirect target in rax (rcx = allocator object, rdx = size).
    r15 = r14 + 0x28;                                 // 0xbc9037e  lea r15,[r14+0x28]
    rdx = r15;                                        // 0xbc90382  mov rdx,r15
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc90385  call qword ptr [0xF99FFA0]
    rsi = rax;                                        // 0xbc9038c  mov rsi,rax
    if (rax == 0) return;                             // 0xbc90392  je 0xBC9389B

    // 0xbc90398..0xbc903a7: 32-byte-align the block, back-pointer at [p-8].
    rax = rsi;                                        // 0xbc90398  mov rax,rsi
    rsi += 0x27;                                      // 0xbc9039b  add rsi,0x27
    rsi &= 0xFFFFFFFFFFFFFFE0ULL;                     // 0xbc9039f  and rsi,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<uint64_t*>(rsi - 8) = rax;      // 0xbc903a3  mov [rsi-8],rax
    goto loc_bc903c3;                                 // 0xbc903a7  jmp short 0xBC903C3

loc_bc903a9:  // 0xbc903a9..0xbc903bd: retry with size r14+1 (entered by jump)
    r15 = r14 + 1;                                    // 0xbc903a9  lea r15,[r14+1]
    rdx = r15;                                        // 0xbc903ad  mov rdx,r15
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc903b0  call qword ptr [0xF99FFA0]
    rsi = rax;                                        // 0xbc903b7  mov rsi,rax
    if (rax == 0) return;                             // 0xbc903bd  je 0xBC938A9

loc_bc903c3:  // 0xbc903c3..0xbc9040e
    *reinterpret_cast<uint64_t*>(rdi) = rsi;          // 0xbc903c3  mov [rdi],rsi
    rdi = rsi;                                        // 0xbc903c6  mov rdi,rsi
    if (rbx < 0x10) r13 = reinterpret_cast<uint64_t>(base + 0x110);  // 0xbc903c9  cmp rbx,0x10 ; lea rax,[rbp+0x110] ; 0xbc903d4  cmovb r13,rax
    rax = st->slot<uint64_t>(0x3F8);                  // 0xbc903d8  mov rax,[rbp+0x3F8]
    *reinterpret_cast<uint64_t*>(rax + 0xA0) = r12;   // 0xbc903df  mov [rax+0xA0],r12
    *reinterpret_cast<uint64_t*>(rax + 0xA8) = r14;   // 0xbc903e6  mov [rax+0xA8],r14
    r14 = rax;                                        // 0xbc903ed  mov r14,rax
    rcx = rdi;                                        // 0xbc903f0  mov rcx,rdi
    rdx = r13;                                        // 0xbc903f3  mov rdx,r13
    r8 = r12;                                         // 0xbc903f6  mov r8,r12
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);  // 0xbc903f9  call 0xEEC6EC0
    *reinterpret_cast<uint8_t*>(rdi + r12) = 0;       // 0xbc903fe  mov byte ptr [rdi+r12],0
    rcx = st->slot<uint64_t>(0x400);                  // 0xbc90403  mov rcx,[rbp+0x400]
    r15 = *reinterpret_cast<uint64_t*>(rcx + 0x10);   // 0xbc9040a  mov r15,[rcx+0x10]
    if (r15 == *reinterpret_cast<uint64_t*>(rcx + 0x18)) goto loc_bc90433;  // 0xbc9040e  cmp r15,[rcx+0x18] ; 0xbc90412  je short 0xBC90433

    // 0xbc90414..0xbc9042e: no reallocation, append one pair, then tail.
    rax = st->slot<uint64_t>(0x3B0);                  // 0xbc90414  mov rax,[rbp+0x3B0]
    *reinterpret_cast<uint64_t*>(r15) = rax;          // 0xbc9041b  mov [r15],rax
    *reinterpret_cast<uint64_t*>(r15 + 8) = r14;      // 0xbc9041e  mov [r15+8],r14
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);   // 0xbc90422  mov rax,[rcx+0x10]
    rax += 0x10;                                      // 0xbc90426  add rax,0x10
    *reinterpret_cast<uint64_t*>(rcx + 0x10) = rax;   // 0xbc9042a  mov [rcx+0x10],rax
    goto loc_bc9063b;                                 // 0xbc9042e  jmp 0xBC9063B

loc_bc90433:  // 0xbc90433..0xbc90484: reallocation, grow capacity
    r8 = r14 + 0xC;                                   // 0xbc90433  mov r8,r14 ; 0xbc90436  add r8,0xC
    rbx = r15;                                        // 0xbc9043a  mov rbx,r15
    rax = st->slot<uint64_t>(0x2D8);                  // 0xbc9043d  mov rax,[rbp+0x2D8]
    rbx -= *reinterpret_cast<uint64_t*>(rax);         // 0xbc90444  sub rbx,[rax]
    rax = static_cast<uint64_t>(static_cast<int64_t>(rbx) >> 4);  // 0xbc90447  mov rax,rbx ; 0xbc9044a  sar rax,4
    r12 = rax + 1;                                    // 0xbc9044e  lea r12,[rax+1]
    r13 = rax >> 1;                                   // 0xbc90452  mov r13,rax ; 0xbc90455  shr r13,1
    rcx = 0x0FFFFFFFFFFFFFFFULL;                      // 0xbc90458  mov rcx,0xFFFFFFFFFFFFFFF
    rdx = rcx;                                        // 0xbc90462  mov rdx,rcx
    rdx -= r13;                                       // 0xbc90465  sub rdx,r13
    r13 += rax;                                       // 0xbc90468  add r13,rax
    if (r13 <= r12) r13 = r12;                        // 0xbc9046b  cmp r13,r12 ; 0xbc9046e  cmovbe r13,r12
    if (rax > rdx) r13 = rcx;                         // 0xbc90472  cmp rax,rdx ; 0xbc90475  cmova r13,rcx
    rcx = r14 + 8;                                    // 0xbc90479  lea rcx,[r14+8]
    rax = r13;                                        // 0xbc9047d  mov rax,r13
    if ((rax >> 0x3C) != 0) return;                   // 0xbc90480  shr rax,0x3C ; 0xbc90484  jne 0xBC93F34
    if (r13 == 0) {                                   // 0xbc9048a  test r13,r13 ; 0xbc9048d  je short 0xBC904FD
        rdi = 0;                                      // 0xbc904fd  xor edi,edi
        goto loc_bc9052c;                             // 0xbc904ff  jmp short 0xBC9052C
    }
    st->slot<uint64_t>(0x3B8) = rcx;                  // 0xbc9048f  mov [rbp+0x3B8],rcx
    st->slot<uint64_t>(0x38) = r8;                    // 0xbc90496  mov [rbp+0x38],r8
    rsi = r13 << 4;                                   // 0xbc9049a  mov rsi,r13 ; 0xbc9049d  shl rsi,4
    if (r13 < 0x100) goto loc_bc90501;                // 0xbc904a1  cmp r13,0x100 ; 0xbc904a8  jb short 0xBC90501

    // 0xbc904aa..0xbc904fb: large block, allocate rsi+0x27
    rax = 0x0FFFFFFFFFFFFFFEULL;                      // 0xbc904aa  mov rax,0xFFFFFFFFFFFFFFE
    if (r13 >= rax) return;                           // 0xbc904b4  cmp r13,rax ; 0xbc904b7  jae 0xBC9471E
    rsi += 0x27;                                      // 0xbc904bd  add rsi,0x27
    rcx = native::gameData<uint64_t>(0x1233E1A8);     // 0xbc904c1  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc904c8  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);      // 0xbc904cb  mov rax,[rax+8]
    rdx = rsi;                                        // 0xbc904cf  mov rdx,rsi
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc904d2  call qword ptr [0xF99FFA0]
    rdi = rax;                                        // 0xbc904d9  mov rdi,rax
    if (rax == 0) return;                             // 0xbc904dc  test rax,rax ; 0xbc904df  je 0xBC93928
    rax = rdi;                                        // 0xbc904e5  mov rax,rdi
    rdi += 0x27;                                      // 0xbc904e8  add rdi,0x27
    rdi &= 0xFFFFFFFFFFFFFFE0ULL;                     // 0xbc904ec  and rdi,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<uint64_t*>(rdi - 8) = rax;      // 0xbc904f0  mov [rdi-8],rax
    r14 = st->slot<uint64_t>(0x3F8);                  // 0xbc904f4  mov r14,[rbp+0x3F8]
    goto loc_bc9052c;                                 // 0xbc904fb  jmp short 0xBC9052C

loc_bc90501:  // 0xbc90501..0xbc90526: small block, allocate rsi directly
    rcx = native::gameData<uint64_t>(0x1233E1A8);     // 0xbc90501  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc90508  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);      // 0xbc9050b  mov rax,[rax+8]
    rdx = rsi;                                        // 0xbc9050f  mov rdx,rsi
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc90512  call qword ptr [0xF99FFA0]
    rdi = rax;                                        // 0xbc90519  mov rdi,rax
    r14 = st->slot<uint64_t>(0x3F8);                  // 0xbc9051f  mov r14,[rbp+0x3F8]
    if (rax == 0) return;                             // 0xbc90526  je 0xBC93918

loc_bc9052c:  // 0xbc9052c..0xbc9055e
    rax = st->slot<uint64_t>(0x3B0);                  // 0xbc9052c  mov rax,[rbp+0x3B0]
    *reinterpret_cast<uint64_t*>(rdi + rbx) = rax;    // 0xbc90533  mov [rdi+rbx],rax
    *reinterpret_cast<uint64_t*>(rdi + rbx + 8) = r14;  // 0xbc90537  mov [rdi+rbx+8],r14
    rcx = st->slot<uint64_t>(0x400);                  // 0xbc9053c  mov rcx,[rbp+0x400]
    rax = *reinterpret_cast<uint64_t*>(rcx + 8);      // 0xbc90543  mov rax,[rcx+8]
    rcx = *reinterpret_cast<uint64_t*>(rcx + 0x10);   // 0xbc90547  mov rcx,[rcx+0x10]
    if (r15 == rcx) goto loc_bc905de;                 // 0xbc9054b  cmp r15,rcx ; 0xbc9054e  je 0xBC905DE
    if (rax == r15) goto loc_bc90596;                 // 0xbc90554  cmp rax,r15 ; 0xbc90557  je short 0xBC90596
    rcx = 0;                                          // 0xbc90559  xor ecx,ecx
    xmm0 = _mm_setzero_si128();                       // 0xbc9055b  xorps xmm0,xmm0

loc_bc90560:  // 0xbc90560..0xbc90589: move [rax,end) to [rdi], zero source
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + rcx), xmm0);            // 0xbc90560  movups [rdi+rcx],xmm0
    *reinterpret_cast<uint64_t*>(rdi + rcx) = *reinterpret_cast<uint64_t*>(rax + rcx);      // 0xbc90564  mov rdx,[rax+rcx] ; 0xbc90568  mov [rdi+rcx],rdx
    *reinterpret_cast<uint64_t*>(rdi + rcx + 8) = *reinterpret_cast<uint64_t*>(rax + rcx + 8);  // 0xbc9056c  mov rdx,[rax+rcx+8] ; 0xbc90571  mov [rdi+rcx+8],rdx
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + rcx), xmm0);            // 0xbc90576  movups [rax+rcx],xmm0
    rdx = rax + rcx;                                  // 0xbc9057a  lea rdx,[rax+rcx]
    rdx += 0x10;                                      // 0xbc9057e  add rdx,0x10
    rcx += 0x10;                                      // 0xbc90582  add rcx,0x10
    if (rdx != r15) goto loc_bc90560;                 // 0xbc90586  cmp rdx,r15 ; 0xbc90589  jne short 0xBC90560
    rcx = *reinterpret_cast<uint64_t*>(st->slot<uint64_t>(0x400) + 0x10);  // 0xbc9058b  mov rax,[rbp+0x400] ; 0xbc90592  mov rcx,[rax+0x10]

loc_bc90596:  // 0xbc90596..0xbc905da: move [r15,end) after the new pair
    if (r15 == rcx) goto loc_bc9061b;                 // 0xbc90596  cmp r15,rcx ; 0xbc90599  je 0xBC9061B
    rax = rbx + rdi;                                  // 0xbc9059f  lea rax,[rbx+rdi]
    rax += 0x10;                                      // 0xbc905a3  add rax,0x10
    rdx = 0;                                          // 0xbc905a7  xor edx,edx
    xmm0 = _mm_setzero_si128();                       // 0xbc905a9  xorps xmm0,xmm0

loc_bc905b0:  // 0xbc905b0..0xbc905da
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + rdx), xmm0);            // 0xbc905b0  movups [rax+rdx],xmm0
    *reinterpret_cast<uint64_t*>(rax + rdx) = *reinterpret_cast<uint64_t*>(r15 + rdx);      // 0xbc905b4  mov r8,[r15+rdx] ; 0xbc905b8  mov [rax+rdx],r8
    *reinterpret_cast<uint64_t*>(rax + rdx + 8) = *reinterpret_cast<uint64_t*>(r15 + rdx + 8);  // 0xbc905bc  mov r8,[r15+rdx+8] ; 0xbc905c1  mov [rax+rdx+8],r8
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 + rdx), xmm0);            // 0xbc905c6  movups [r15+rdx],xmm0
    r8 = r15 + rdx;                                   // 0xbc905cb  lea r8,[r15+rdx]
    r8 += 0x10;                                       // 0xbc905cf  add r8,0x10
    rdx += 0x10;                                      // 0xbc905d3  add rdx,0x10
    if (r8 != rcx) goto loc_bc905b0;                  // 0xbc905d7  cmp r8,rcx ; 0xbc905da  jne short 0xBC905B0
    goto loc_bc9061b;                                 // 0xbc905dc  jmp short 0xBC9061B

loc_bc905de:  // 0xbc905de..0xbc90619: no second range, just move [rex, end)
    if (rax == r15) goto loc_bc9061b;                 // 0xbc905de  cmp rax,r15 ; 0xbc905e1  je short 0xBC9061B
    rcx = 0;                                          // 0xbc905e3  xor ecx,ecx
    xmm0 = _mm_setzero_si128();                       // 0xbc905e5  xorps xmm0,xmm0

loc_bc905f0:  // 0xbc905f0..0xbc90619
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + rcx), xmm0);            // 0xbc905f0  movups [rdi+rcx],xmm0
    *reinterpret_cast<uint64_t*>(rdi + rcx) = *reinterpret_cast<uint64_t*>(rax + rcx);      // 0xbc905f4  mov rdx,[rax+rcx] ; 0xbc905f8  mov [rdi+rcx],rdx
    *reinterpret_cast<uint64_t*>(rdi + rcx + 8) = *reinterpret_cast<uint64_t*>(rax + rcx + 8);  // 0xbc905fc  mov rdx,[rax+rcx+8] ; 0xbc90601  mov [rdi+rcx+8],rdx
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + rcx), xmm0);            // 0xbc90606  movups [rax+rcx],xmm0
    rdx = rax + rcx;                                  // 0xbc9060a  lea rdx,[rax+rcx]
    rdx += 0x10;                                      // 0xbc9060e  add rdx,0x10
    rcx += 0x10;                                      // 0xbc90612  add rcx,0x10
    if (rdx != r15) goto loc_bc905f0;                 // 0xbc90616  cmp rdx,r15 ; 0xbc90619  jne short 0xBC905F0

loc_bc9061b:  // 0xbc9061b..0xbc90637
    rcx = st->slot<uint64_t>(0x2D8);                  // 0xbc9061b  mov rcx,[rbp+0x2D8]
    rdx = rdi;                                        // 0xbc90622  mov rdx,rdi
    r8 = r12;                                         // 0xbc90625  mov r8,r12
    r9 = r13;                                         // 0xbc90628  mov r9,r13
    sub_130ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9);  // 0xbc9062b  call 0x130EE0
    rcx = st->slot<uint64_t>(0x400);                  // 0xbc90630  mov rcx,[rbp+0x400]
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);   // 0xbc90637  mov rax,[rcx+0x10]

loc_bc9063b:  // 0xbc9063b..0xbc90653
    rdx = reinterpret_cast<uint64_t>(base + 0x1A8);   // 0xbc9063b  lea rdx,[rbp+0x1A8]
    *reinterpret_cast<uint8_t*>(rcx + 0x60) = 1;      // 0xbc90642  mov byte ptr [rcx+0x60],1
    rax = *reinterpret_cast<uint64_t*>(rax - 0x10);   // 0xbc90646  mov rax,[rax-0x10]
    *reinterpret_cast<uint64_t*>(rcx + 0x58) = rax;   // 0xbc9064a  mov [rcx+0x58],rax
    sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc9064e  call 0x56939C0

    // 0xbc90653..0xbc90692: std::string assign into [rbp+0x400]+0x58
    r14 = st->slot<uint64_t>(0x3C8);                  // 0xbc90654  mov r14,[rbp+0x3C8]
    rcx = reinterpret_cast<uint64_t>(base + 0x178);   // 0xbc9065b  lea rcx,[rbp+0x178]
    rax = st->slot<uint64_t>(0x400);                  // 0xbc90662  mov rax,[rbp+0x400]
    rbx = *reinterpret_cast<uint64_t*>(rax + 0x58);   // 0xbc90669  mov rbx,[rax+0x58]
    rax = rbx + 8;                                    // 0xbc9066d  lea rax,[rbx+8]
    if (rax == rcx) goto loc_bc906d2;                 // 0xbc90671  cmp rax,rcx ; 0xbc90674  je short 0xBC906D2
    rsi = st->slot<uint64_t>(0x190);                  // 0xbc90676  mov rsi,[rbp+0x190]
    if (st->slot<uint64_t>(0x198) < 0x10) goto loc_bc90692;  // 0xbc9067d  cmp qword ptr [rbp+0x198],0x10 ; 0xbc90685  jb short 0xBC90692
    rax = st->slot<uint64_t>(0x180);                  // 0xbc90687  mov rax,[rbp+0x180]
    st->slot<uint64_t>(0x30) = rax;                   // 0xbc9068e  mov [rbp+0x30],rax

loc_bc90692:  // 0xbc90692..0xbc906af
    rdi = rbx + 0x10;                                 // 0xbc90692  lea rdi,[rbx+0x10]
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x28);   // 0xbc90696  mov rax,[rbx+0x28]
    if (rsi <= rax) goto loc_bc906b1;                 // 0xbc9069a  cmp rsi,rax ; 0xbc9069d  jbe short 0xBC906B1
    rcx = rdi;                                        // 0xbc9069f  mov rcx,rdi
    rdx = rsi;                                        // 0xbc906a2  mov rdx,rsi
    r9 = st->slot<uint64_t>(0x30);                    // 0xbc906a5  mov r9,[rbp+0x30]
    sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);  // 0xbc906a9  call 0x9D6D0
    goto loc_bc906d2;                                 // 0xbc906af  jmp short 0xBC906D2

loc_bc906b1:  // 0xbc906b1..0xbc906ce
    if (rax < 0x10) goto loc_bc906bb;                 // 0xbc906b1  cmp rax,0x10 ; 0xbc906b5  jb short 0xBC906BB
    rdi = *reinterpret_cast<uint64_t*>(rbx + 0x10);   // 0xbc906b7  mov rdi,[rbx+0x10]

loc_bc906bb:  // 0xbc906bb
    *reinterpret_cast<uint64_t*>(rbx + 0x20) = rsi;   // 0xbc906bb  mov [rbx+0x20],rsi
    rcx = rdi;                                        // 0xbc906bf  mov rcx,rdi
    rdx = st->slot<uint64_t>(0x30);                   // 0xbc906c2  mov rdx,[rbp+0x30]
    r8 = rsi;                                         // 0xbc906c6  mov r8,rsi
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);  // 0xbc906c9  call 0xEEC6DE0
    *reinterpret_cast<uint8_t*>(rdi + rsi) = 0;       // 0xbc906ce  mov byte ptr [rdi+rsi],0

loc_bc906d2:  // 0xbc906d2..0xbc90776: release the assigned string and the object at [rbp+0x170]
    rax = st->slot<uint64_t>(0x178);                  // 0xbc906d2  mov rax,[rbp+0x178]
    *reinterpret_cast<uint64_t*>(rbx + 8) = rax;      // 0xbc906d9  mov [rbx+8],rax
    *reinterpret_cast<uint64_t*>(rbx + 0x30) = 0;     // 0xbc906dd  mov qword ptr [rbx+0x30],0
    rax = st->slot<uint64_t>(0x400);                  // 0xbc906e5  mov rax,[rbp+0x400]
    *reinterpret_cast<uint64_t*>(rax + 0x58) = 0;     // 0xbc906ec  mov qword ptr [rax+0x58],0
    rax = st->slot<uint64_t>(0x198);                  // 0xbc906f4  mov rax,[rbp+0x198]
    if (rax < 0x10) goto loc_bc90739;                 // 0xbc906fb  cmp rax,0x10 ; 0xbc906ff  jb short 0xBC90739
    rcx = st->slot<uint64_t>(0x180);                  // 0xbc90701  mov rcx,[rbp+0x180]
    rdx = rax + 1;                                    // 0xbc90708  lea rdx,[rax+1]
    if (rdx >= 0x1000) {                              // 0xbc9070c  cmp rdx,0x1000 ; 0xbc90713  jb short 0xBC90734
        r8 = *reinterpret_cast<uint64_t*>(rcx - 8);   // 0xbc90715  mov r8,[rcx-8]
        rcx = rcx - 8 - r8;                           // 0xbc90719  add rcx,0xFFFFFFFFFFFFFFF8 ; 0xbc9071d  sub rcx,r8
        if (rcx >= 0x20) return;                      // 0xbc90720  cmp rcx,0x20 ; 0xbc90724  jae 0xBC93980
        rax += 0x28;                                  // 0xbc9072a  add rax,0x28
        rdx = rax;                                    // 0xbc9072e  mov rdx,rax
        rcx = r8;                                     // 0xbc90731  mov rcx,r8
    }
loc_bc90734:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);   // 0xbc90734  call 0xE935700

loc_bc90739:  // 0xbc90739..0xbc90787
    st->slot<uint64_t>(0x190) = 0;                    // 0xbc90739  mov qword ptr [rbp+0x190],0
    st->slot<uint64_t>(0x198) = 0xF;                  // 0xbc90744  mov qword ptr [rbp+0x198],0xF
    *reinterpret_cast<uint8_t*>(base + 0x180) = 0;    // 0xbc9074f  mov byte ptr [rbp+0x180],0
    rcx = st->slot<uint64_t>(0x170);                  // 0xbc90756  mov rcx,[rbp+0x170]
    if (rcx == 0) goto loc_bc90787;                   // 0xbc9075d  test rcx,rcx ; 0xbc90760  je short 0xBC90787
    rax = reinterpret_cast<uint64_t>(base + 0x138);   // 0xbc90762  lea rax,[rbp+0x138]
    rdx = (rcx != rax) ? 1 : 0;                       // 0xbc90769  cmp rcx,rax ; 0xbc9076c  setne dl
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc9076f  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);   // 0xbc90772  mov rax,[rax+0x20]
    reinterpret_cast<FnDestroy>(rax)(reinterpret_cast<void*>(rcx), rdx);  // 0xbc90776  call qword ptr [0xF99FFA0]
    st->slot<uint64_t>(0x170) = 0;                    // 0xbc9077c  mov qword ptr [rbp+0x170],0

loc_bc90787:
    // 0xbc90787..0xbc907e2: string [rbp+0x110]
    sso_release(st, 0x128, 0x110);                    // 0xbc90787..0xbc907c7
    st->slot<uint64_t>(0x120) = 0;                    // 0xbc907cc  mov qword ptr [rbp+0x120],0
    st->slot<uint64_t>(0x128) = 0xF;                  // 0xbc907d7  mov qword ptr [rbp+0x128],0xF
    *reinterpret_cast<uint8_t*>(base + 0x110) = 0;    // 0xbc907e2  mov byte ptr [rbp+0x110],0
    // 0xbc907e9..0xbc9082e: string [rbp+0x258]
    sso_release(st, 0x270, 0x258);                    // 0xbc907e9..0xbc90829
    // 0xbc9082e..0xbc90873: string [rbp+0x358]
    sso_release(st, 0x370, 0x358);                    // 0xbc9082e..0xbc9086e
    // 0xbc90873..0xbc908b8: string [rbp+0x328]
    sso_release(st, 0x340, 0x328);                    // 0xbc90873..0xbc908b3

    // 0xbc908b8..0xbc908db: destructor of [rbp+0xB0] object
    rax = reinterpret_cast<uint64_t>(base + 0x78);    // 0xbc908b8  lea rax,[rbp+0x78]
    rcx = st->slot<uint64_t>(0xB0);                   // 0xbc908bc  mov rcx,[rbp+0xB0]
    if (rcx != 0) {                                   // 0xbc908c3  test rcx,rcx ; 0xbc908c6  je short 0xBC908DB
        rdx = (rcx != rax) ? 1 : 0;                   // 0xbc908c8  cmp rcx,rax ; 0xbc908cb  setne dl
        rax = *reinterpret_cast<uint64_t*>(rcx);      // 0xbc908ce  mov rax,[rcx]
        rax = *reinterpret_cast<uint64_t*>(rax + 0x20);  // 0xbc908d1  mov rax,[rax+0x20]
        reinterpret_cast<FnDestroy>(rax)(reinterpret_cast<void*>(rcx), rdx);  // 0xbc908d5  call qword ptr [0xF99FFA0]
    }
    // 0xbc908db..0xbc90915: string [rbp+0x50]
    sso_release(st, 0x68, 0x50);                      // 0xbc908db..0xbc90915
    // 0xbc9091a..0xbc9095a: string [rbp+0x390]
    sso_release(st, 0x3A8, 0x390);                    // 0xbc9091a..0xbc9095a
    // 0xbc9095f..0xbc9099f: string [rbp+0x2E8]
    sso_release(st, 0x300, 0x2E8);                    // 0xbc9095f..0xbc9099f
    // 0xbc909a4..0xbc909e4: string [rbp+0x3D0]
    sso_release(st, 0x3E8, 0x3D0);                    // 0xbc909a4..0xbc909e4

    // 0xbc909e9..0xbc90a41: refcount the object at r14+8, build the "…hashe" node name
    rax = r14 + 8;                                    // 0xbc909e9  lea rax,[r14+8]
    rcx = st->slot<uint64_t>(0x4B0);                  // 0xbc909ed  mov rcx,[rbp+0x4B0]
    rsi = *reinterpret_cast<uint32_t*>(rcx);          // 0xbc909f4  mov esi,[rcx]
    st->slot<uint64_t>(0x30) = rax;                   // 0xbc909f6  mov [rbp+0x30],rax
    ++*reinterpret_cast<volatile int32_t*>(rax);      // 0xbc909fa  lock inc dword ptr [rax]
    rax = st->slot<uint64_t>(0x4D8);                  // 0xbc909fd  mov rax,[rbp+0x4D8]
    r13 = native::gameData<uint64_t>(0x12AE1D00);     // 0xbc90a04  mov r13,[0x12AE1D00]
    r12 = *reinterpret_cast<uint64_t*>(rax + 8);      // 0xbc90a0b  mov r12,[rax+8]
    xmm0 = _mm_setzero_si128();                       // 0xbc90a0f  xorps xmm0,xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x3E0), xmm0);  // 0xbc90a12  movaps [rbp+0x3E0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x3D0), xmm0);  // 0xbc90a19  movaps [rbp+0x3D0],xmm0
    rcx = native::gameData<uint64_t>(0x1233E1A8);     // 0xbc90a20  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc90a27  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);      // 0xbc90a2a  mov rax,[rax+8]
    st->slot<uint64_t>(0x388) = r14;                  // 0xbc90a35  mov [rbp+0x388],r14
    rdx = 0x20;                                       // 0xbc90a3c  mov edx,0x20
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc90a41  call r8
    if (rax == 0) return;                             // 0xbc90a48  je 0xBC93798

    // 0xbc90a4e..0xbc90b25: fill the 0x20 node string and the task name, then format
    st->slot<uint64_t>(0x3D0) = rax;                  // 0xbc90a4e  mov [rbp+0x3D0],rax
    st->slot<uint64_t>(0x3E0) = 0x13;                 // 0xbc90a55  mov qword ptr [rbp+0x3E0],0x13
    st->slot<uint64_t>(0x3E8) = 0x1F;                 // 0xbc90a60  mov qword ptr [rbp+0x3E8],0x1F
    xmm0 = *reinterpret_cast<const __m128i*>(native::imageBase() + 0xF5C5FB5);  // 0xbc90a6b  movups xmm0,[0xF5C5FB5]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);  // 0xbc90a72  movups [rax],xmm0
    *reinterpret_cast<uint32_t*>(rax + 0xF) = 0x65736168;  // 0xbc90a75  mov dword ptr [rax+0xF],0x65736168
    *reinterpret_cast<uint8_t*>(rax + 0x13) = 0;      // 0xbc90a7c  mov byte ptr [rax+0x13],0
    st->slot<uint64_t>(0x2F0) = 0;                    // 0xbc90a80  mov qword ptr [rbp+0x2F0],0
    st->slot<uint64_t>(0x300) = 0xF;                  // 0xbc90a8b  mov qword ptr [rbp+0x300],0xF
    st->slot<uint64_t>(0x308) = 0;                    // 0xbc90a96  mov qword ptr [rbp+0x308],0
    st->slot<uint64_t>(0x2F8) = 0xE;                  // 0xbc90aa1  mov qword ptr [rbp+0x2F8],0xE
    *reinterpret_cast<uint64_t*>(base + 0x2E8) = 0x6172676F74736948ULL;  // 0xbc90aac  mov rax,0x6172676F74736948 ; 0xbc90ab6  mov [rbp+0x2E8],rax
    *reinterpret_cast<uint64_t*>(base + 0x2EE) = 0x646C6975426D6172ULL;  // 0xbc90abd  mov rax,0x646C6975426D6172 ; 0xbc90ac7  mov [rbp+0x2EE],rax
    *reinterpret_cast<uint64_t*>(base + 0x2E0) = 0xB652FAF8CA7FA5DFULL;  // 0xbc90ace  mov rax,0xB652FAF8CA7FA5DF ; 0xbc90ad8  mov [rbp+0x2E0],rax
    rax = st->slot<uint64_t>(0x3E0);                  // 0xbc90adf  mov rax,[rbp+0x3E0]
    rcx = (st->slot<uint64_t>(0x3E8) < 0x10)          // 0xbc90ae6  cmp qword ptr [rbp+0x3E8],0x10
        ? reinterpret_cast<uint64_t>(base + 0x3D0)    // 0xbc90aee  lea rcx,[rbp+0x3D0]
        : st->slot<uint64_t>(0x3D0);                  // 0xbc90af5  jb short 0xBC90AFE ; 0xbc90af7  mov rcx,[rbp+0x3D0]
    st->slot<uint64_t>(0x240) = rcx;                  // 0xbc90afe  mov [rbp+0x240],rcx
    st->slot<uint64_t>(0x248) = rax;                  // 0xbc90b05  mov [rbp+0x248],rax
    rdi = st->slot<uint64_t>(0x3C8);                  // 0xbc90b0c  mov rdi,[rbp+0x3C8]
    st->slot<uint64_t>(8) = rdi;                      // 0xbc90b13  mov [rbp+8],rdi
    rcx = reinterpret_cast<uint64_t>(base + 0x390);   // 0xbc90b17  lea rcx,[rbp+0x390]
    rdx = reinterpret_cast<uint64_t>(base + 0x240);   // 0xbc90b1e  lea rdx,[rbp+0x240]
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc90b25  call 0x568AD40

    // 0xbc90b2b..0xbc90b9d
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x390));  // 0xbc90b2b  movups xmm0,[rbp+0x390]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x3A0));  // 0xbc90b32  movups xmm1,[rbp+0x3A0]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x260), xmm1);  // 0xbc90b39  movaps [rbp+0x260],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x250), xmm0);  // 0xbc90b40  movaps [rbp+0x250],xmm0
    st->slot<uint64_t>(0x3A0) = 0;                    // 0xbc90b47  mov qword ptr [rbp+0x3A0],0
    st->slot<uint64_t>(0x3A8) = 0xF;                  // 0xbc90b52  mov qword ptr [rbp+0x3A8],0xF
    *reinterpret_cast<uint8_t*>(base + 0x390) = 0;    // 0xbc90b5d  mov byte ptr [rbp+0x390],0
    st->slot<uint32_t>(0x270) = static_cast<uint32_t>(rsi);  // 0xbc90b64  mov [rbp+0x270],esi
    rax = st->slot<uint64_t>(0x318);                  // 0xbc90b6a  mov rax,[rbp+0x318]
    st->slot<uint64_t>(0x278) = rax;                  // 0xbc90b71  mov [rbp+0x278],rax
    st->slot<uint64_t>(0x280) = rdi;                  // 0xbc90b78  mov [rbp+0x280],rdi
    st->slot<uint64_t>(0x2C0) = 0;                    // 0xbc90b7f  mov qword ptr [rbp+0x2C0],0
    rcx = native::gameData<uint64_t>(0x1233E1A8);     // 0xbc90b8a  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc90b91  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);      // 0xbc90b94  mov rax,[rax+8]
    rdx = 0x138;                                      // 0xbc90b98  mov edx,0x138
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc90b9d  call qword ptr [0xF99FFA0]
    rdi = rax;                                        // 0xbc90ba4  mov rdi,rax
    if (rax == 0) return;                             // 0xbc90baa  je 0xBC937BB

    // 0xbc90bb0..0xbc90cad: 0x138-byte transformed-node init (vtable 0xF44B3F0)
    *reinterpret_cast<uint64_t*>(rdi) = native::imageBase() + 0xF44B3F0;  // 0xbc90bb0  lea rax,[0xF44B3F0] ; 0xbc90bb7  mov [rdi],rax
    *reinterpret_cast<uint32_t*>(rdi + 8) = 0x3F800000;  // 0xbc90bba  mov dword ptr [rdi+8],0x3F800000
    xmm7 = _mm_setzero_si128();                       // 0xbc90bc1  xorps xmm7,xmm7
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xC), xmm7);   // 0xbc90bc4  movups [rdi+0xC],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x1C) = 0x3F800000;  // 0xbc90bc8  mov dword ptr [rdi+0x1C],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x20), xmm7);  // 0xbc90bcf  movups [rdi+0x20],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x30) = 0x3F800000;  // 0xbc90bd3  mov dword ptr [rdi+0x30],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x34), xmm7);  // 0xbc90bda  movups [rdi+0x34],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0x44) = *reinterpret_cast<uint64_t*>(&xmm6);  // 0xbc90bde  movsd [rdi+0x44],xmm6
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x4C), xmm7);  // 0xbc90be3  movups [rdi+0x4C],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x5C) = 0x3F800000;  // 0xbc90be7  mov dword ptr [rdi+0x5C],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x60), xmm7);  // 0xbc90bee  movups [rdi+0x60],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x70) = 0x3F800000;  // 0xbc90bf2  mov dword ptr [rdi+0x70],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x74), xmm7);  // 0xbc90bf9  movups [rdi+0x74],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x84) = 0x3F800000;  // 0xbc90bfd  mov dword ptr [rdi+0x84],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x88), xmm7);  // 0xbc90c07  movups [rdi+0x88],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0x98) = 0x3F80000000000001ULL;  // 0xbc90c0e  mov rax,0x3F80000000000001 ; 0xbc90c18  mov [rdi+0x98],rax
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xA0), xmm7);  // 0xbc90c1f  movups [rdi+0xA0],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0xB0) = 0x3F800000;  // 0xbc90c26  mov dword ptr [rdi+0xB0],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xB4), xmm7);  // 0xbc90c30  movups [rdi+0xB4],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0xC4) = 0x3F800000;  // 0xbc90c37  mov dword ptr [rdi+0xC4],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xC8), xmm7);  // 0xbc90c41  movups [rdi+0xC8],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0xD8) = *reinterpret_cast<uint64_t*>(&xmm6);  // 0xbc90c48  movsd [rdi+0xD8],xmm6
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xE0), xmm7);  // 0xbc90c50  movups [rdi+0xE0],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0xF0) = 0x3F800000;  // 0xbc90c57  mov dword ptr [rdi+0xF0],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xF4), xmm7);  // 0xbc90c61  movups [rdi+0xF4],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x104) = 0x3F800000;  // 0xbc90c68  mov dword ptr [rdi+0x104],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x108), xmm7);  // 0xbc90c72  movups [rdi+0x108],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x118) = 0x3F800000;  // 0xbc90c79  mov dword ptr [rdi+0x118],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x11C), xmm7);  // 0xbc90c83  movups [rdi+0x11C],xmm7
    rax = st->slot<uint64_t>(0x3F0);                  // 0xbc90c8a  mov rax,[rbp+0x3F0]
    *reinterpret_cast<uint64_t*>(rdi + 0x130) = rax;  // 0xbc90c91  mov [rdi+0x130],rax
    st->slot<uint64_t>(0x2C0) = rdi;                  // 0xbc90c98  mov [rbp+0x2C0],rdi
    rcx = reinterpret_cast<uint64_t>(base + 0x320);   // 0xbc90c9f  lea rcx,[rbp+0x320]
    rdx = reinterpret_cast<uint64_t>(base + 0x3D0);   // 0xbc90ca6  lea rdx,[rbp+0x3D0]
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc90cad  call 0x76A8A0

    // 0xbc90cb2..0xbc90d17: move the scene-list scratch strings into the task record
    uint64_t r10 = st->slot<uint64_t>(0x4D0);         // 0xbc90cb3  mov r10,[rbp+0x4D0]
    rax = st->slot<uint64_t>(0x320);                  // 0xbc90cba  mov rax,[rbp+0x320]
    rdx = st->slot<uint64_t>(0x328);                  // 0xbc90cc1  mov rdx,[rbp+0x328]
    rcx = st->slot<uint64_t>(0x340);                  // 0xbc90cc8  mov rcx,[rbp+0x340]
    st->slot<uint64_t>(0x340) = 0xF;                  // 0xbc90ccf  mov qword ptr [rbp+0x340],0xF
    *reinterpret_cast<uint8_t*>(base + 0x328) = 0;    // 0xbc90cda  mov byte ptr [rbp+0x328],0
    st->slot<uint64_t>(0x378) = 0;                    // 0xbc90ce1  mov qword ptr [rbp+0x378],0
    st->slot<uint64_t>(0x358) = rdx;                  // 0xbc90cec  mov [rbp+0x358],rdx
    st->slot<uint64_t>(0x350) = rax;                  // 0xbc90cf3  mov [rbp+0x350],rax
    st->slot<uint64_t>(0x368) = 0;                    // 0xbc90cfa  mov qword ptr [rbp+0x368],0
    st->slot<uint64_t>(0x370) = 0xF;                  // 0xbc90d05  mov qword ptr [rbp+0x370],0xF
    *reinterpret_cast<uint8_t*>(base + 0x358) = 0;    // 0xbc90d10  mov byte ptr [rbp+0x358],0
    r9 = st->slot<uint64_t>(0x4E0);                   // 0xbc90d17  mov r9,[rbp+0x4E0]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r9));      // 0xbc90d1e  movups xmm0,[r9]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r9 + 0x10));  // 0xbc90d22  movups xmm1,[r9+0x10]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x80), xmm0);   // 0xbc90d27  movups [rbp+0x80],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x90), xmm1);   // 0xbc90d2e  movups [rbp+0x90],xmm1
    r8 = *reinterpret_cast<uint64_t*>(r9 + 0x20);     // 0xbc90d35  mov r8,[r9+0x20]
    st->slot<uint64_t>(0xA0) = r8;                    // 0xbc90d39  mov [rbp+0xA0],r8
    r8 = *reinterpret_cast<uint64_t*>(r10 + 0x20);    // 0xbc90d40  mov r8,[r10+0x20]
    st->slot<uint64_t>(0xC8) = r8;                    // 0xbc90d44  mov [rbp+0xC8],r8
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r10));     // 0xbc90d4b  movups xmm0,[r10]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r10 + 0x10));  // 0xbc90d4f  movups xmm1,[r10+0x10]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0xB8), xmm1);   // 0xbc90d54  movups [rbp+0xB8],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0xA8), xmm0);   // 0xbc90d5b  movups [rbp+0xA8],xmm0
    st->slot<uint64_t>(0xD0) = r13;                   // 0xbc90d62  mov [rbp+0xD0],r13
    *reinterpret_cast<uint16_t*>(base + 0xD8) = 0;    // 0xbc90d69  mov word ptr [rbp+0xD8],0
    *reinterpret_cast<uint32_t*>(base + 0xDC) = 0;    // 0xbc90d72  mov dword ptr [rbp+0xDC],0
    *reinterpret_cast<uint8_t*>(base + 0xE0) = 0;     // 0xbc90d7c  mov byte ptr [rbp+0xE0],0
    st->slot<uint64_t>(0xE8) = r12;                   // 0xbc90d83  mov [rbp+0xE8],r12
    *reinterpret_cast<uint8_t*>(base + 0xF2) = 0;     // 0xbc90d8a  mov byte ptr [rbp+0xF2],0
    r8 = st->slot<uint64_t>(0x3C0);                   // 0xbc90d91  mov r8,[rbp+0x3C0]
    st->slot<uint64_t>(0xF8) = r8;                    // 0xbc90d98  mov [rbp+0xF8],r8
    r8 = st->slot<uint64_t>(0x2D0);                   // 0xbc90d9f  mov r8,[rbp+0x2D0]
    st->slot<uint64_t>(0x100) = r8;                   // 0xbc90da6  mov [rbp+0x100],r8
    st->slot<uint64_t>(0x78) = 0;                     // 0xbc90dad  mov qword ptr [rbp+0x78],0
    st->slot<uint64_t>(0x58) = rdx;                   // 0xbc90db5  mov [rbp+0x58],rdx
    rdx = st->slot<uint64_t>(0x330);                  // 0xbc90db9  mov rdx,[rbp+0x330]
    st->slot<uint64_t>(0x360) = rdx;                  // 0xbc90dc0  mov [rbp+0x360],rdx
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x330));  // 0xbc90dc7  movups xmm0,[rbp+0x330]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x60), xmm0);   // 0xbc90dce  movups [rbp+0x60],xmm0
    st->slot<uint64_t>(0x70) = rcx;                   // 0xbc90dd2  mov [rbp+0x70],rcx
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x250));  // 0xbc90dd6  movaps xmm0,[rbp+0x250]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x260));  // 0xbc90ddd  movaps xmm1,[rbp+0x260]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x120), xmm1);   // 0xbc90de4  movaps [rbp+0x120],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x110), xmm0);   // 0xbc90deb  movaps [rbp+0x110],xmm0
    st->slot<uint32_t>(0x130) = static_cast<uint32_t>(rsi);  // 0xbc90df2  mov [rbp+0x130],esi
    rcx = reinterpret_cast<uint64_t>(base + 0x278);   // 0xbc90df8  lea rcx,[rbp+0x278]
    st->slot<uint64_t>(0x260) = 0;                    // 0xbc90dff  mov qword ptr [rbp+0x260],0
    st->slot<uint64_t>(0x268) = 0xF;                  // 0xbc90e0a  mov qword ptr [rbp+0x268],0xF
    *reinterpret_cast<uint8_t*>(base + 0x250) = 0;    // 0xbc90e15  mov byte ptr [rbp+0x250],0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rcx), xmm7);  // 0xbc90e1c  movups [rcx],xmm7
    st->slot<uint64_t>(0x338) = 0;                    // 0xbc90e1f  mov qword ptr [rbp+0x338],0
    st->slot<uint64_t>(0x50) = rax;                   // 0xbc90e2a  mov [rbp+0x50],rax
    rcx = st->slot<uint64_t>(0x318);                  // 0xbc90e2e  mov rcx,[rbp+0x318]
    st->slot<uint64_t>(0x138) = rcx;                  // 0xbc90e35  mov [rbp+0x138],rcx
    rcx = st->slot<uint64_t>(0x3C8);                  // 0xbc90e3c  mov rcx,[rbp+0x3C8]
    st->slot<uint64_t>(0x140) = rcx;                  // 0xbc90e43  mov [rbp+0x140],rcx
    st->slot<uint64_t>(0x180) = rdi;                  // 0xbc90e4a  mov [rbp+0x180],rdi
    st->slot<uint64_t>(0x2C0) = 0;                    // 0xbc90e51  mov qword ptr [rbp+0x2C0],0
    st->slot<uint64_t>(0x1B0) = 0;                    // 0xbc90e5c  mov qword ptr [rbp+0x1B0],0
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x58));   // 0xbc90e67  movups xmm0,[rbp+0x58]
    rcx = st->slot<uint64_t>(0x68);                   // 0xbc90e6b  mov rcx,[rbp+0x68]
    st->slot<uint64_t>(0x1A0) = rcx;                  // 0xbc90e6f  mov [rbp+0x1A0],rcx
    rcx = st->slot<uint64_t>(0x70);                   // 0xbc90e76  mov rcx,[rbp+0x70]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x190), xmm0);  // 0xbc90e7a  movaps [rbp+0x190],xmm0
    st->slot<uint64_t>(0x1A8) = rcx;                  // 0xbc90e81  mov [rbp+0x1A8],rcx
    st->slot<uint64_t>(0x68) = 0;                     // 0xbc90e88  mov qword ptr [rbp+0x68],0
    st->slot<uint64_t>(0x70) = 0xF;                   // 0xbc90e90  mov qword ptr [rbp+0x70],0xF
    *reinterpret_cast<uint8_t*>(base + 0x58) = 0;     // 0xbc90e98  mov byte ptr [rbp+0x58],0
    st->slot<uint64_t>(0x188) = rax;                  // 0xbc90e9c  mov [rbp+0x188],rax
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r9));      // 0xbc90ea3  movups xmm0,[r9]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r9 + 0x10));  // 0xbc90ea7  movups xmm1,[r9+0x10]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x1B8), xmm0);  // 0xbc90eac  movups [rbp+0x1B8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x1C8), xmm1);  // 0xbc90eb3  movups [rbp+0x1C8],xmm1
    rax = *reinterpret_cast<uint64_t*>(r9 + 0x20);    // 0xbc90eba  mov rax,[r9+0x20]
    st->slot<uint64_t>(0x1D8) = rax;                  // 0xbc90ebe  mov [rbp+0x1D8],rax
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r10));     // 0xbc90ec5  movups xmm0,[r10]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r10 + 0x10));  // 0xbc90ec9  movups xmm1,[r10+0x10]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x1E0), xmm0);  // 0xbc90ece  movaps [rbp+0x1E0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x1F0), xmm1);  // 0xbc90ed5  movaps [rbp+0x1F0],xmm1
    rax = *reinterpret_cast<uint64_t*>(r10 + 0x20);   // 0xbc90edc  mov rax,[r10+0x20]
    st->slot<uint64_t>(0x200) = rax;                  // 0xbc90ee0  mov [rbp+0x200],rax
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0xD0));  // 0xbc90ee7  movups xmm0,[rbp+0xD0]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0xE0));  // 0xbc90eee  movups xmm1,[rbp+0xE0]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x208), xmm0);  // 0xbc90ef5  movups [rbp+0x208],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x218), xmm1);  // 0xbc90efc  movups [rbp+0x218],xmm1
    rax = st->slot<uint64_t>(0xF0);                   // 0xbc90f03  mov rax,[rbp+0xF0]
    st->slot<uint64_t>(0x228) = rax;                  // 0xbc90f0a  mov [rbp+0x228],rax
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0xF8));  // 0xbc90f11  movups xmm0,[rbp+0xF8]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x230), xmm0);  // 0xbc90f18  movaps [rbp+0x230],xmm0
    rcx = native::gameData<uint64_t>(0x1233E1A8);     // 0xbc90f1f  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc90f26  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);      // 0xbc90f29  mov rax,[rax+8]
    rdx = 0xC0;                                       // 0xbc90f2d  mov edx,0xC0
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc90f32  call qword ptr [0xF99FFA0]
    rdi = rax;                                        // 0xbc90f39  mov rdi,rax
    if (rax == 0) return;                             // 0xbc90f3f  je 0xBC937CB
    *reinterpret_cast<uint64_t*>(rdi + 8) = 0x100000001ULL;  // 0xbc90f45  mov rax,0x100000001 ; 0xbc90f4f  mov [rdi+8],rax
    *reinterpret_cast<uint64_t*>(rdi) = native::imageBase() + 0xF0EFA20;  // 0xbc90f53  lea rax,[0xF0EFA20] ; 0xbc90f5a  mov [rdi],rax
    rbx = st->slot<uint64_t>(0x128);                  // 0xbc90f5d  mov rbx,[rbp+0x128]
    r13 = st->slot<uint64_t>(0x110);                  // 0xbc90f64  mov r13,[rbp+0x110]
    r14 = st->slot<uint64_t>(0x120);                  // 0xbc90f6b  mov r14,[rbp+0x120]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x28), xmm7);  // 0xbc90f72  movups [rdi+0x28],xmm7
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x18), xmm7);  // 0xbc90f76  movups [rdi+0x18],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0x38) = 0xF;   // 0xbc90f7a  mov qword ptr [rdi+0x38],0xF
    *reinterpret_cast<uint64_t*>(rdi + 0x40) = 0;     // 0xbc90f82  mov qword ptr [rdi+0x40],0
    *reinterpret_cast<uint64_t*>(rdi + 0x10) = native::imageBase() + 0xF44B3D0;  // 0xbc90f8a  lea rax,[0xF44B3D0] ; 0xbc90f91  mov [rdi+0x10],rax
    r12 = rdi + 0x48;                                 // 0xbc90f95  lea r12,[rdi+0x48]
    *reinterpret_cast<uint64_t*>(rdi + 0x80) = 0;     // 0xbc90f99  mov qword ptr [rdi+0x80],0
    rcx = st->slot<uint64_t>(0x180);                  // 0xbc90fa4  mov rcx,[rbp+0x180]
    if (rcx == 0) goto loc_bc91006;                   // 0xbc90fab  test rcx,rcx ; 0xbc90fae  je short 0xBC91006
    rsi = reinterpret_cast<uint64_t>(base + 0x148);   // 0xbc90fb0  lea rsi,[rbp+0x148]
    if (rcx != rsi) {
        *reinterpret_cast<uint64_t*>(rdi + 0x80) = rcx;  // 0xbc90fbc  mov [rdi+0x80],rcx
        goto loc_bc90ffb;                             // 0xbc90fc3  jmp short 0xBC90FFB
    }
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc90fc5  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);      // 0xbc90fc8  mov rax,[rax+8]
    rdx = r12;                                        // 0xbc90fcc  mov rdx,r12
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnClone>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));  // 0xbc90fcf  call qword ptr [0xF99FFA0]
    *reinterpret_cast<uint64_t*>(rdi + 0x80) = rax;   // 0xbc90fd5  mov [rdi+0x80],rax
    rcx = st->slot<uint64_t>(0x180);                  // 0xbc90fdc  mov rcx,[rbp+0x180]
    if (rcx == 0) goto loc_bc91006;                   // 0xbc90fe3  test rcx,rcx ; 0xbc90fe6  je short 0xBC91006
    rdx = (rcx != rsi) ? 1 : 0;                       // 0xbc90fe8  cmp rcx,rsi ; 0xbc90feb  setne dl
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc90fee  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);   // 0xbc90ff1  mov rax,[rax+0x20]
    reinterpret_cast<FnDestroy>(rax)(reinterpret_cast<void*>(rcx), rdx);  // 0xbc90ff5  call qword ptr [0xF99FFA0]
loc_bc90ffb:
    st->slot<uint64_t>(0x180) = 0;                    // 0xbc90ffb  mov qword ptr [rbp+0x180],0

loc_bc91006:  // 0xbc91006..0xbc9114d
    rax = rdi + 0x10;                                 // 0xbc91006  lea rax,[rdi+0x10]
    st->slot<uint64_t>(0x3F8) = rax;                  // 0xbc9100a  mov [rbp+0x3F8],rax
    *reinterpret_cast<uint32_t*>(rdi + 0x88) = *reinterpret_cast<uint32_t*>(base + 0x130);  // 0xbc91011  mov eax,[rbp+0x130] ; 0xbc91017  mov [rdi+0x88],eax
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x138));  // 0xbc9101d  movups xmm0,[rbp+0x138]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x90), xmm0);   // 0xbc91024  movups [rdi+0x90],xmm0
    rax = reinterpret_cast<uint64_t>(base + 0x138);   // 0xbc9102b  lea rax,[rbp+0x138]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm7);  // 0xbc91032  movups [rax],xmm7
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xB0), xmm7);  // 0xbc91035  movups [rdi+0xB0],xmm7
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xA0), xmm7);  // 0xbc9103c  movups [rdi+0xA0],xmm7
    st->slot<uint64_t>(0x3F0) = rdi;                  // 0xbc91046  mov [rbp+0x3F0],rdi
    if (static_cast<int64_t>(r14) < 0) return;        // 0xbc91043  test r14,r14 ; 0xbc9104d  js 0xBC93F0D
    rdi += 0xA0;                                      // 0xbc91053  add rdi,0xA0
    r15 = 0xF;                                        // 0xbc9105a  mov r15d,0xF
    if (r14 < 0x10) goto loc_bc910e4;                 // 0xbc91060  cmp r14,0x10 ; 0xbc91064  jb short 0xBC910E4
    st->slot<uint64_t>(0x3B0) = r12;                  // 0xbc91066  mov [rbp+0x3B0],r12
    rdx = r14 | 0xF;                                  // 0xbc9106d  mov rdx,r14 ; 0xbc91070  or rdx,0xF
    r15 = 0x16;                                       // 0xbc91078  mov r15d,0x16
    if (rdx >= 0x17) r15 = rdx;                       // 0xbc91074  cmp rdx,0x17 ; 0xbc9107e  cmovae r15,rdx
    rcx = native::gameData<uint64_t>(0x1233E1A8);     // 0xbc91082  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc91089  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);      // 0xbc9108c  mov rax,[rax+8]
    if (rdx < 0xFFF) goto loc_bc910c4;                // 0xbc91090  cmp rdx,0xFFF ; 0xbc91097  jb short 0xBC910C4
    r12 = r15 + 0x28;                                 // 0xbc91099  lea r12,[r15+0x28]
    rdx = r12;                                        // 0xbc9109d  mov rdx,r12
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc910a0  call qword ptr [0xF99FFA0]
    rsi = rax;                                        // 0xbc910a7  mov rsi,rax
    if (rax == 0) return;                             // 0xbc910aa  test rax,rax ; 0xbc910ad  je 0xBC938B9
    rax = rsi;                                        // 0xbc910b3  mov rax,rsi
    rsi += 0x27;                                      // 0xbc910b6  add rsi,0x27
    rsi &= 0xFFFFFFFFFFFFFFE0ULL;                     // 0xbc910ba  and rsi,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<uint64_t*>(rsi - 8) = rax;      // 0xbc910be  mov [rsi-8],rax
    goto loc_bc910de;                                 // 0xbc910c2  jmp short 0xBC910DE
loc_bc910c4:
    r12 = r15 + 1;                                    // 0xbc910c4  lea r12,[r15+1]
    rdx = r12;                                        // 0xbc910c8  mov rdx,r12
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc910cb  call qword ptr [0xF99FFA0]
    rsi = rax;                                        // 0xbc910d2  mov rsi,rax
    if (rax == 0) return;                             // 0xbc910d5  test rax,rax ; 0xbc910d8  je 0xBC938C7
loc_bc910de:
    *reinterpret_cast<uint64_t*>(rdi) = rsi;          // 0xbc910de  mov [rdi],rsi
    rdi = rsi;                                        // 0xbc910e1  mov rdi,rsi
loc_bc910e4:
    rdx = (rbx < 0x10) ? reinterpret_cast<uint64_t>(base + 0x110) : r13;  // 0xbc910e4  cmp rbx,0x10 ; 0xbc910e8  lea rdx,[rbp+0x110] ; 0xbc910ef  cmovae rdx,r13
    rax = st->slot<uint64_t>(0x3F0);                  // 0xbc910f3  mov rax,[rbp+0x3F0]
    *reinterpret_cast<uint64_t*>(rax + 0xB0) = r14;   // 0xbc910fa  mov [rax+0xB0],r14
    *reinterpret_cast<uint64_t*>(rax + 0xB8) = r15;   // 0xbc91101  mov [rax+0xB8],r15
    r15 = rax;                                        // 0xbc91108  mov r15,rax
    rcx = rdi;                                        // 0xbc9110b  mov rcx,rdi
    r8 = r14;                                         // 0xbc9110e  mov r8,r14
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);  // 0xbc91111  call 0xEEC6EC0
    *reinterpret_cast<uint8_t*>(rdi + r14) = 0;       // 0xbc91116  mov byte ptr [rdi+r14],0
    rcx = st->slot<uint64_t>(0x400);                  // 0xbc9111b  mov rcx,[rbp+0x400]
    r12 = *reinterpret_cast<uint64_t*>(rcx + 0x10);   // 0xbc91122  mov r12,[rcx+0x10]
    if (r12 == *reinterpret_cast<uint64_t*>(rcx + 0x18)) goto loc_bc9114d;  // 0xbc91126  cmp r12,[rcx+0x18] ; 0xbc9112a  je short 0xBC9114D
    rax = st->slot<uint64_t>(0x3F8);                  // 0xbc9112c  mov rax,[rbp+0x3F8]
    *reinterpret_cast<uint64_t*>(r12) = rax;          // 0xbc91133  mov [r12],rax
    *reinterpret_cast<uint64_t*>(r12 + 8) = r15;      // 0xbc91137  mov [r12+8],r15
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);   // 0xbc9113c  mov rax,[rcx+0x10]
    rax += 0x10;                                      // 0xbc91140  add rax,0x10
    *reinterpret_cast<uint64_t*>(rcx + 0x10) = rax;   // 0xbc91144  mov [rcx+0x10],rax
    goto loc_bc9135b;                                 // 0xbc91148  jmp 0xBC9135B

loc_bc9114d:  // 0xbc9114d..0xbc9119e: reallocation of the second vector
    r8 = r15 + 0xC;                                   // 0xbc9114d  mov r8,r15 ; 0xbc91150  add r8,0xC
    r13 = r12;                                        // 0xbc91154  mov r13,r12
    rax = st->slot<uint64_t>(0x2D8);                  // 0xbc91157  mov rax,[rbp+0x2D8]
    r13 -= *reinterpret_cast<uint64_t*>(rax);         // 0xbc9115e  sub r13,[rax]
    rax = static_cast<uint64_t>(static_cast<int64_t>(r13) >> 4);  // 0xbc91161  mov rax,r13 ; 0xbc91164  sar rax,4
    rbx = rax + 1;                                    // 0xbc91168  lea rbx,[rax+1]
    r14 = rax >> 1;                                   // 0xbc9116c  mov r14,rax ; 0xbc9116f  shr r14,1
    rcx = 0x0FFFFFFFFFFFFFFFULL;                      // 0xbc91172  mov rcx,0xFFFFFFFFFFFFFFF
    rdx = rcx;                                        // 0xbc9117c  mov rdx,rcx
    rdx -= r14;                                       // 0xbc9117f  sub rdx,r14
    r14 += rax;                                       // 0xbc91182  add r14,rax
    if (r14 <= rbx) r14 = rbx;                        // 0xbc91185  cmp r14,rbx ; 0xbc91188  cmovbe r14,rbx
    if (rax > rdx) r14 = rcx;                         // 0xbc9118c  cmp rax,rdx ; 0xbc9118f  cmova r14,rcx
    rcx = r15 + 8;                                    // 0xbc91193  lea rcx,[r15+8]
    rax = r14;                                        // 0xbc91197  mov rax,r14
    if ((rax >> 0x3C) != 0) return;                   // 0xbc9119a  shr rax,0x3C ; 0xbc9119e  jne 0xBC93F45
    if (r14 == 0) {                                   // 0xbc911a4  test r14,r14 ; 0xbc911a7  je short 0xBC9121A
        rdi = 0;                                      // 0xbc9121a  xor edi,edi
        goto loc_bc91249;                             // 0xbc9121c  jmp short 0xBC91249
    }
    st->slot<uint64_t>(0x3B0) = rcx;                  // 0xbc911a9  mov [rbp+0x3B0],rcx
    st->slot<uint64_t>(0x3B8) = r8;                   // 0xbc911b0  mov [rbp+0x3B8],r8
    rsi = r14 << 4;                                   // 0xbc911b7  mov rsi,r14 ; 0xbc911ba  shl rsi,4
    if (r14 < 0x100) goto loc_bc9121e;                // 0xbc911be  cmp r14,0x100 ; 0xbc911c5  jb short 0xBC9121E
    rax = 0x0FFFFFFFFFFFFFFEULL;                      // 0xbc911c7  mov rax,0xFFFFFFFFFFFFFFE
    if (r14 >= rax) return;                           // 0xbc911d1  cmp r14,rax ; 0xbc911d4  jae 0xBC94724
    rsi += 0x27;                                      // 0xbc911da  add rsi,0x27
    rcx = native::gameData<uint64_t>(0x1233E1A8);     // 0xbc911de  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc911e5  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);      // 0xbc911e8  mov rax,[rax+8]
    rdx = rsi;                                        // 0xbc911ec  mov rdx,rsi
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc911ef  call qword ptr [0xF99FFA0]
    rdi = rax;                                        // 0xbc911f6  mov rdi,rax
    if (rax == 0) return;                             // 0xbc911f9  test rax,rax ; 0xbc911fc  je 0xBC93946
    rax = rdi;                                        // 0xbc91202  mov rax,rdi
    rdi += 0x27;                                      // 0xbc91205  add rdi,0x27
    rdi &= 0xFFFFFFFFFFFFFFE0ULL;                     // 0xbc91209  and rdi,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<uint64_t*>(rdi - 8) = rax;      // 0xbc9120d  mov [rdi-8],rax
    r15 = st->slot<uint64_t>(0x3F0);                  // 0xbc91211  mov r15,[rbp+0x3F0]
    goto loc_bc91249;                                 // 0xbc91218  jmp short 0xBC91249
loc_bc9121e:
    rcx = native::gameData<uint64_t>(0x1233E1A8);     // 0xbc9121e  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc91225  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);      // 0xbc91228  mov rax,[rax+8]
    rdx = rsi;                                        // 0xbc9122c  mov rdx,rsi
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc9122f  call qword ptr [0xF99FFA0]
    rdi = rax;                                        // 0xbc91236  mov rdi,rax
    r15 = st->slot<uint64_t>(0x3F0);                  // 0xbc9123c  mov r15,[rbp+0x3F0]
    if (rax == 0) return;                             // 0xbc91243  je 0xBC93936

loc_bc91249:  // 0xbc91249..0xbc91274
    rax = st->slot<uint64_t>(0x3F8);                  // 0xbc91249  mov rax,[rbp+0x3F8]
    *reinterpret_cast<uint64_t*>(rdi + r13) = rax;    // 0xbc91250  mov [rdi+r13],rax
    *reinterpret_cast<uint64_t*>(rdi + r13 + 8) = r15;  // 0xbc91254  mov [rdi+r13+8],r15
    rcx = st->slot<uint64_t>(0x400);                  // 0xbc91259  mov rcx,[rbp+0x400]
    rax = *reinterpret_cast<uint64_t*>(rcx + 8);      // 0xbc91260  mov rax,[rcx+8]
    rcx = *reinterpret_cast<uint64_t*>(rcx + 0x10);   // 0xbc91264  mov rcx,[rcx+0x10]
    if (r12 == rcx) goto loc_bc912fe;                 // 0xbc91268  cmp r12,rcx ; 0xbc9126b  je 0xBC912FE
    if (rax == r12) goto loc_bc912b6;                 // 0xbc91271  cmp rax,r12 ; 0xbc91274  je short 0xBC912B6
    rcx = 0;                                          // 0xbc91276  xor ecx,ecx
    xmm0 = _mm_setzero_si128();                       // 0xbc91278  xorps xmm0,xmm0
loc_bc91280:  // 0xbc91280..0xbc912a9
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + rcx), xmm0);   // 0xbc91280  movups [rdi+rcx],xmm0
    *reinterpret_cast<uint64_t*>(rdi + rcx) = *reinterpret_cast<uint64_t*>(rax + rcx);      // 0xbc91284  mov rdx,[rax+rcx] ; 0xbc91288  mov [rdi+rcx],rdx
    *reinterpret_cast<uint64_t*>(rdi + rcx + 8) = *reinterpret_cast<uint64_t*>(rax + rcx + 8);  // 0xbc9128c  mov rdx,[rax+rcx+8] ; 0xbc91291  mov [rdi+rcx+8],rdx
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + rcx), xmm0);   // 0xbc91296  movups [rax+rcx],xmm0
    rdx = rax + rcx;                                  // 0xbc9129a  lea rdx,[rax+rcx]
    rdx += 0x10;                                      // 0xbc9129e  add rdx,0x10
    rcx += 0x10;                                      // 0xbc912a2  add rcx,0x10
    if (rdx != r12) goto loc_bc91280;                 // 0xbc912a6  cmp rdx,r12 ; 0xbc912a9  jne short 0xBC91280
    rcx = *reinterpret_cast<uint64_t*>(st->slot<uint64_t>(0x400) + 0x10);  // 0xbc912ab  mov rax,[rbp+0x400] ; 0xbc912b2  mov rcx,[rax+0x10]
loc_bc912b6:  // 0xbc912b6..0xbc912fa
    if (r12 == rcx) goto loc_bc9133b;                 // 0xbc912b6  cmp r12,rcx ; 0xbc912b9  je 0xBC9133B
    rax = rdi + r13;                                  // 0xbc912bf  lea rax,[rdi+r13]
    rax += 0x10;                                      // 0xbc912c3  add rax,0x10
    rdx = 0;                                          // 0xbc912c7  xor edx,edx
    xmm0 = _mm_setzero_si128();                       // 0xbc912c9  xorps xmm0,xmm0
loc_bc912d0:  // 0xbc912d0..0xbc912fa
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + rdx), xmm0);   // 0xbc912d0  movups [rax+rdx],xmm0
    *reinterpret_cast<uint64_t*>(rax + rdx) = *reinterpret_cast<uint64_t*>(r12 + rdx);      // 0xbc912d4  mov r8,[r12+rdx] ; 0xbc912d8  mov [rax+rdx],r8
    *reinterpret_cast<uint64_t*>(rax + rdx + 8) = *reinterpret_cast<uint64_t*>(r12 + rdx + 8);  // 0xbc912dc  mov r8,[r12+rdx+8] ; 0xbc912e1  mov [rax+rdx+8],r8
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r12 + rdx), xmm0);   // 0xbc912e6  movups [r12+rdx],xmm0
    r8 = r12 + rdx;                                   // 0xbc912eb  lea r8,[r12+rdx]
    r8 += 0x10;                                       // 0xbc912ef  add r8,0x10
    rdx += 0x10;                                      // 0xbc912f3  add rdx,0x10
    if (r8 != rcx) goto loc_bc912d0;                  // 0xbc912f7  cmp r8,rcx ; 0xbc912fa  jne short 0xBC912D0
    goto loc_bc9133b;                                 // 0xbc912fc  jmp short 0xBC9133B
loc_bc912fe:  // 0xbc912fe..0xbc91339
    if (rax == r12) goto loc_bc9133b;                 // 0xbc912fe  cmp rax,r12 ; 0xbc91301  je short 0xBC9133B
    rcx = 0;                                          // 0xbc91303  xor ecx,ecx
    xmm0 = _mm_setzero_si128();                       // 0xbc91305  xorps xmm0,xmm0
loc_bc91310:  // 0xbc91310..0xbc91339
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + rcx), xmm0);   // 0xbc91310  movups [rdi+rcx],xmm0
    *reinterpret_cast<uint64_t*>(rdi + rcx) = *reinterpret_cast<uint64_t*>(rax + rcx);      // 0xbc91314  mov rdx,[rax+rcx] ; 0xbc91318  mov [rdi+rcx],rdx
    *reinterpret_cast<uint64_t*>(rdi + rcx + 8) = *reinterpret_cast<uint64_t*>(rax + rcx + 8);  // 0xbc9131c  mov rdx,[rax+rcx+8] ; 0xbc91321  mov [rdi+rcx+8],rdx
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + rcx), xmm0);   // 0xbc91326  movups [rax+rcx],xmm0
    rdx = rax + rcx;                                  // 0xbc9132a  lea rdx,[rax+rcx]
    rdx += 0x10;                                      // 0xbc9132e  add rdx,0x10
    rcx += 0x10;                                      // 0xbc91332  add rcx,0x10
    if (rdx != r12) goto loc_bc91310;                 // 0xbc91336  cmp rdx,r12 ; 0xbc91339  jne short 0xBC91310
loc_bc9133b:  // 0xbc9133b..0xbc9135b
    rcx = st->slot<uint64_t>(0x2D8);                  // 0xbc9133b  mov rcx,[rbp+0x2D8]
    rdx = rdi;                                        // 0xbc91342  mov rdx,rdi
    r8 = rbx;                                         // 0xbc91345  mov r8,rbx
    r9 = r14;                                         // 0xbc91348  mov r9,r14
    sub_130ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9);  // 0xbc9134b  call 0x130EE0
    rcx = st->slot<uint64_t>(0x400);                  // 0xbc91350  mov rcx,[rbp+0x400]
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);   // 0xbc91357  mov rax,[rcx+0x10]

loc_bc9135b:  // 0xbc9135b..0xbc913b0
    rdx = reinterpret_cast<uint64_t>(base + 0x230);   // 0xbc9135b  lea rdx,[rbp+0x230]
    *reinterpret_cast<uint8_t*>(rcx + 0x60) = 1;      // 0xbc91362  mov byte ptr [rcx+0x60],1
    rax = *reinterpret_cast<uint64_t*>(rax - 0x10);   // 0xbc91366  mov rax,[rax-0x10]
    *reinterpret_cast<uint64_t*>(rcx + 0x58) = rax;   // 0xbc9136a  mov [rcx+0x58],rax
    sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc9136e  call 0x56939C0
    rdx = reinterpret_cast<uint64_t>(base + 0x208);   // 0xbc91374  lea rdx,[rbp+0x208]
    rcx = st->slot<uint64_t>(0x400);                  // 0xbc9137b  mov rcx,[rbp+0x400]
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc91382  call 0x5693A80
    rdx = reinterpret_cast<uint64_t>(base + 0x1E0);   // 0xbc91388  lea rdx,[rbp+0x1E0]
    rcx = st->slot<uint64_t>(0x400);                  // 0xbc9138f  mov rcx,[rbp+0x400]
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc91396  call 0x5693A80
    rdx = reinterpret_cast<uint64_t>(base + 0x1B8);   // 0xbc9139c  lea rdx,[rbp+0x1B8]
    rcx = st->slot<uint64_t>(0x400);                  // 0xbc913a3  mov rcx,[rbp+0x400]
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc913aa  call 0x5693A80

    // 0xbc913b0..0xbc91427: assign the 0x188 string into [rbp+0x400]+0x58
    rcx = reinterpret_cast<uint64_t>(base + 0x188);   // 0xbc913b0  lea rcx,[rbp+0x188]
    rax = st->slot<uint64_t>(0x400);                  // 0xbc913b7  mov rax,[rbp+0x400]
    rbx = *reinterpret_cast<uint64_t*>(rax + 0x58);   // 0xbc913be  mov rbx,[rax+0x58]
    rax = rbx + 8;                                    // 0xbc913c2  lea rax,[rbx+8]
    if (rax == rcx) goto loc_bc91427;                 // 0xbc913c6  cmp rax,rcx ; 0xbc913c9  je short 0xBC91427
    rsi = st->slot<uint64_t>(0x1A0);                  // 0xbc913cb  mov rsi,[rbp+0x1A0]
    r9 = (st->slot<uint64_t>(0x1A8) < 0x10)           // 0xbc913d2  cmp qword ptr [rbp+0x1A8],0x10
        ? reinterpret_cast<uint64_t>(base + 0x190)    // 0xbc913e5  lea r9,[rbp+0x190]
        : st->slot<uint64_t>(0x190);                  // 0xbc913da  jb short 0xBC913E5 ; 0xbc913dc  mov r9,[rbp+0x190]
    rdi = rbx + 0x10;                                 // 0xbc913ec  lea rdi,[rbx+0x10]
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x28);   // 0xbc913f0  mov rax,[rbx+0x28]
    if (rsi <= rax) goto loc_bc91407;                 // 0xbc913f4  cmp rsi,rax ; 0xbc913f7  jbe short 0xBC91407
    rcx = rdi;                                        // 0xbc913f9  mov rcx,rdi
    rdx = rsi;                                        // 0xbc913fc  mov rdx,rsi
    sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);  // 0xbc913ff  call 0x9D6D0
    goto loc_bc91427;                                 // 0xbc91405  jmp short 0xBC91427
loc_bc91407:
    if (rax >= 0x10) rdi = *reinterpret_cast<uint64_t*>(rbx + 0x10);  // 0xbc91407  cmp rax,0x10 ; 0xbc9140b  jb short 0xBC91411 ; 0xbc9140d  mov rdi,[rbx+0x10]
    *reinterpret_cast<uint64_t*>(rbx + 0x20) = rsi;   // 0xbc91411  mov [rbx+0x20],rsi
    rcx = rdi;                                        // 0xbc91415  mov rcx,rdi
    rdx = r9;                                         // 0xbc91418  mov rdx,r9
    r8 = rsi;                                         // 0xbc9141b  mov r8,rsi
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);  // 0xbc9141e  call 0xEEC6DE0
    *reinterpret_cast<uint8_t*>(rdi + rsi) = 0;       // 0xbc91423  mov byte ptr [rdi+rsi],0
loc_bc91427:  // 0xbc91427..0xbc91457
    rax = st->slot<uint64_t>(0x188);                  // 0xbc91427  mov rax,[rbp+0x188]
    *reinterpret_cast<uint64_t*>(rbx + 8) = rax;      // 0xbc9142e  mov [rbx+8],rax
    *reinterpret_cast<uint64_t*>(rbx + 0x30) = 0;     // 0xbc91432  mov qword ptr [rbx+0x30],0
    rax = st->slot<uint64_t>(0x400);                  // 0xbc9143a  mov rax,[rbp+0x400]
    *reinterpret_cast<uint64_t*>(rax + 0x58) = 0;     // 0xbc91441  mov qword ptr [rax+0x58],0
    rcx = reinterpret_cast<uint64_t>(base + 0x110);   // 0xbc91449  lea rcx,[rbp+0x110]
    st->slot<uint64_t>(0x3F0) = rcx;                  // 0xbc91450  mov [rbp+0x3F0],rcx
    sub_bc97070(reinterpret_cast<void*>(rcx));        // 0xbc91457  call 0xBC97070

    // 0xbc9145c..0xbc91496: string [rbp+0x58]
    sso_release(st, 0x70, 0x58);                      // 0xbc9145c..0xbc91496
    // 0xbc9149b..0xbc914db: string [rbp+0x358]
    sso_release(st, 0x370, 0x358);                    // 0xbc9149b..0xbc914db
    // 0xbc914e0..0xbc91520: string [rbp+0x328]
    sso_release(st, 0x340, 0x328);                    // 0xbc914e0..0xbc91520

    // 0xbc91525..0xbc91556: destructor of [rbp+0x2C0] object
    rcx = st->slot<uint64_t>(0x2C0);                  // 0xbc91525  mov rcx,[rbp+0x2C0]
    if (rcx != 0) {                                   // 0xbc9152c  test rcx,rcx ; 0xbc9152f  je short 0xBC91556
        rax = reinterpret_cast<uint64_t>(base + 0x288);  // 0xbc91531  lea rax,[rbp+0x288]
        rdx = (rcx != rax) ? 1 : 0;                   // 0xbc91538  cmp rcx,rax ; 0xbc9153b  setne dl
        rax = *reinterpret_cast<uint64_t*>(rcx);      // 0xbc9153e  mov rax,[rcx]
        rax = *reinterpret_cast<uint64_t*>(rax + 0x20);  // 0xbc91541  mov rax,[rax+0x20]
        reinterpret_cast<FnDestroy>(rax)(reinterpret_cast<void*>(rcx), rdx);  // 0xbc91545  call qword ptr [0xF99FFA0]
    }
    st->slot<uint64_t>(0x2C0) = 0;                    // 0xbc9154b  mov qword ptr [rbp+0x2C0],0

    // 0xbc91556..0xbc9158d: release the refcounted object at [rbp+0x280]
    rsi = st->slot<uint64_t>(0x280);                  // 0xbc91556  mov rsi,[rbp+0x280]
    if (rsi != 0) {                                   // 0xbc9155d  test rsi,rsi ; 0xbc91560  je short 0xBC9158D
        if ((--*reinterpret_cast<volatile int32_t*>(rsi + 8)) == 0) {  // 0xbc91562  lock dec dword ptr [rsi+8] ; 0xbc91566  jne short 0xBC9158D
            rax = *reinterpret_cast<uint64_t*>(rsi);  // 0xbc91568  mov rax,[rsi]
            rax = *reinterpret_cast<uint64_t*>(rax);  // 0xbc9156b  mov rax,[rax]
            rcx = rsi;                                // 0xbc9156e  mov rcx,rsi
            reinterpret_cast<FnDelete>(rax)(reinterpret_cast<void*>(rcx));  // 0xbc91571  call qword ptr [0xF99FFA0]
            if ((--*reinterpret_cast<volatile int32_t*>(rsi + 0xC)) == 0) {  // 0xbc91577  lock dec dword ptr [rsi+0xC] ; 0xbc9157b  jne short 0xBC9158D
                rax = *reinterpret_cast<uint64_t*>(rsi);  // 0xbc9157d  mov rax,[rsi]
                rax = *reinterpret_cast<uint64_t*>(rax + 8);  // 0xbc91580  mov rax,[rax+8]
                rcx = rsi;                            // 0xbc91584  mov rcx,rsi
                reinterpret_cast<FnDelete>(rax)(reinterpret_cast<void*>(rcx));  // 0xbc91587  call qword ptr [0xF99FFA0]
            }
        }
    }

    // 0xbc9158d..0xbc915cd: string [rbp+0x250]
    sso_release(st, 0x268, 0x250);                    // 0xbc9158d..0xbc915cd
    // 0xbc915d2..0xbc91612: string [rbp+0x390]
    sso_release(st, 0x3A8, 0x390);                    // 0xbc915d2..0xbc91612
    // 0xbc91617..0xbc91657: string [rbp+0x2E8]
    sso_release(st, 0x300, 0x2E8);                    // 0xbc91617..0xbc91657
    // 0xbc9165c..0xbc9169c: string [rbp+0x3D0]
    sso_release(st, 0x3E8, 0x3D0);                    // 0xbc9165c..0xbc9169c

    // 0xbc916a1..0xbc916d7: second "…uild" node name and 0x20-byte allocation
    xmm0 = _mm_setzero_si128();                       // 0xbc916a1  xorps xmm0,xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x3E0), xmm0);  // 0xbc916a4  movaps [rbp+0x3E0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x3D0), xmm0);  // 0xbc916ab  movaps [rbp+0x3D0],xmm0
    rcx = native::gameData<uint64_t>(0x1233E1A8);     // 0xbc916b2  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc916b9  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);      // 0xbc916bc  mov rax,[rax+8]
    st->slot<uint64_t>(0x388) = 0;                    // 0xbc916c7  mov qword ptr [rbp+0x388],0
    rdx = 0x20;                                       // 0xbc916d2  mov edx,0x20
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc916d7  call r8
    if (rax == 0) return;                             // 0xbc916de  je 0xBC937DB
    st->slot<uint64_t>(0x3D0) = rax;                  // 0xbc916e4  mov [rbp+0x3D0],rax
    st->slot<uint64_t>(0x3E0) = 0x14;                 // 0xbc916eb  mov qword ptr [rbp+0x3E0],0x14
    st->slot<uint64_t>(0x3E8) = 0x1F;                 // 0xbc916f6  mov qword ptr [rbp+0x3E8],0x1F
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(native::imageBase() + 0xF5EF8FD));  // 0xbc91701  movups xmm0,[0xF5EF8FD]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);  // 0xbc91708  movups [rax],xmm0
    *reinterpret_cast<uint32_t*>(rax + 0x10) = 0x646C6975;  // 0xbc9170b  mov dword ptr [rax+0x10],0x646C6975
    *reinterpret_cast<uint8_t*>(rax + 0x14) = 0;      // 0xbc91712  mov byte ptr [rax+0x14],0
    st->slot<uint64_t>(0x2F0) = 0;                    // 0xbc91716  mov qword ptr [rbp+0x2F0],0
    st->slot<uint64_t>(0x300) = 0xF;                  // 0xbc91721  mov qword ptr [rbp+0x300],0xF
    st->slot<uint64_t>(0x308) = 0;                    // 0xbc9172c  mov qword ptr [rbp+0x308],0
    st->slot<uint64_t>(0x2F8) = 0xB;                  // 0xbc91737  mov qword ptr [rbp+0x2F8],0xB
    *reinterpret_cast<uint64_t*>(base + 0x2E8) = *reinterpret_cast<uint64_t*>(native::imageBase() + 0xF5A71DC);  // 0xbc91742  mov rax,[0xF5A71DC] ; 0xbc91749  mov [rbp+0x2E8],rax
    *reinterpret_cast<uint32_t*>(base + 0x2EF) = *reinterpret_cast<uint32_t*>(native::imageBase() + 0xF5A71E3);  // 0xbc91750  mov eax,[0xF5A71E3] ; 0xbc91756  mov [rbp+0x2EF],eax
    *reinterpret_cast<uint64_t*>(base + 0x2E0) = 0x9204C57F39A196B7ULL;  // 0xbc9175c  mov rax,0x9204C57F39A196B7 ; 0xbc91766  mov [rbp+0x2E0],rax
    rax = st->slot<uint64_t>(0x3E0);                  // 0xbc9176d  mov rax,[rbp+0x3E0]
    rcx = (st->slot<uint64_t>(0x3E8) < 0x10)          // 0xbc91774  cmp qword ptr [rbp+0x3E8],0x10
        ? reinterpret_cast<uint64_t>(base + 0x3D0)    // 0xbc9177c  lea rcx,[rbp+0x3D0]
        : st->slot<uint64_t>(0x3D0);                  // 0xbc91783  jb short 0xBC9178C ; 0xbc91785  mov rcx,[rbp+0x3D0]
    st->slot<uint64_t>(0x240) = rcx;                  // 0xbc9178c  mov [rbp+0x240],rcx
    st->slot<uint64_t>(0x248) = rax;                  // 0xbc91793  mov [rbp+0x248],rax
    rcx = reinterpret_cast<uint64_t>(base + 0x390);   // 0xbc9179a  lea rcx,[rbp+0x390]
    rdx = reinterpret_cast<uint64_t>(base + 0x240);   // 0xbc917a1  lea rdx,[rbp+0x240]
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc917a8  call 0x568AD40

    // 0xbc917ae..0xbc91805
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x390));  // 0xbc917ae  movups xmm0,[rbp+0x390]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x3A0));  // 0xbc917b5  movups xmm1,[rbp+0x3A0]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x60), xmm1);   // 0xbc917bc  movaps [rbp+0x60],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x50), xmm0);   // 0xbc917c0  movaps [rbp+0x50],xmm0
    st->slot<uint64_t>(0x3A0) = 0;                    // 0xbc917c4  mov qword ptr [rbp+0x3A0],0
    st->slot<uint64_t>(0x3A8) = 0xF;                  // 0xbc917cf  mov qword ptr [rbp+0x3A8],0xF
    *reinterpret_cast<uint8_t*>(base + 0x390) = 0;    // 0xbc917da  mov byte ptr [rbp+0x390],0
    st->slot<uint64_t>(0xB0) = 0;                     // 0xbc917e1  mov qword ptr [rbp+0xB0],0
    rcx = native::gameData<uint64_t>(0x1233E1A8);     // 0xbc917ec  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc917f3  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);      // 0xbc917f6  mov rax,[rax+8]
    rdx = 0x130;                                      // 0xbc917fa  mov edx,0x130
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc917ff  call qword ptr [0xF99FFA0]
    rdi = rax;                                        // 0xbc91806  mov rdi,rax
    if (rax == 0) return;                             // 0xbc9180c  je 0xBC937FB

    // 0xbc91812..0xbc91901: 0x130-byte transformed-node init (vtable 0xF44B420)
    *reinterpret_cast<uint64_t*>(rdi) = native::imageBase() + 0xF44B420;  // 0xbc91812  lea rax,[0xF44B420] ; 0xbc91819  mov [rdi],rax
    *reinterpret_cast<uint32_t*>(rdi + 8) = 0x3F800000;  // 0xbc9181c  mov dword ptr [rdi+8],0x3F800000
    xmm0 = _mm_setzero_si128();                       // 0xbc91823  xorps xmm0,xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xC), xmm0);   // 0xbc91826  movups [rdi+0xC],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x1C) = 0x3F800000;  // 0xbc9182a  mov dword ptr [rdi+0x1C],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x20), xmm0);  // 0xbc91831  movups [rdi+0x20],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x30) = 0x3F800000;  // 0xbc91835  mov dword ptr [rdi+0x30],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x34), xmm0);  // 0xbc9183c  movups [rdi+0x34],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0x44) = *reinterpret_cast<uint64_t*>(&xmm6);  // 0xbc91840  movsd [rdi+0x44],xmm6
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x4C), xmm0);  // 0xbc91845  movups [rdi+0x4C],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x5C) = 0x3F800000;  // 0xbc91849  mov dword ptr [rdi+0x5C],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x60), xmm0);  // 0xbc91850  movups [rdi+0x60],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x70) = 0x3F800000;  // 0xbc91854  mov dword ptr [rdi+0x70],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x74), xmm0);  // 0xbc9185b  movups [rdi+0x74],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x84) = 0x3F800000;  // 0xbc9185f  mov dword ptr [rdi+0x84],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x88), xmm0);  // 0xbc91869  movups [rdi+0x88],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0x98) = 0x3F80000000000001ULL;  // 0xbc91870  mov rax,0x3F80000000000001 ; 0xbc9187a  mov [rdi+0x98],rax
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xA0), xmm0);  // 0xbc91881  movups [rdi+0xA0],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0xB0) = 0x3F800000;  // 0xbc91888  mov dword ptr [rdi+0xB0],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xB4), xmm0);  // 0xbc91892  movups [rdi+0xB4],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0xC4) = 0x3F800000;  // 0xbc91899  mov dword ptr [rdi+0xC4],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xC8), xmm0);  // 0xbc918a3  movups [rdi+0xC8],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0xD8) = *reinterpret_cast<uint64_t*>(&xmm6);  // 0xbc918aa  movsd [rdi+0xD8],xmm6
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xE0), xmm0);  // 0xbc918b2  movups [rdi+0xE0],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0xF0) = 0x3F800000;  // 0xbc918b9  mov dword ptr [rdi+0xF0],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xF4), xmm0);  // 0xbc918c3  movups [rdi+0xF4],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x104) = 0x3F800000;  // 0xbc918ca  mov dword ptr [rdi+0x104],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x108), xmm0);  // 0xbc918d4  movups [rdi+0x108],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x118) = 0x3F800000;  // 0xbc918db  mov dword ptr [rdi+0x118],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x11C), xmm0);  // 0xbc918e5  movups [rdi+0x11C],xmm0
    st->slot<uint64_t>(0xB0) = rdi;                   // 0xbc918ec  mov [rbp+0xB0],rdi
    rcx = reinterpret_cast<uint64_t>(base + 0x320);   // 0xbc918f3  lea rcx,[rbp+0x320]
    rdx = reinterpret_cast<uint64_t>(base + 0x3D0);   // 0xbc918fa  lea rdx,[rbp+0x3D0]
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc91901  call 0x76A8A0

    // 0xbc91907..0xbc91994: rebuild the task-record header from the 0x320/0x3D0 strings
    rax = st->slot<uint64_t>(0x320);                  // 0xbc91907  mov rax,[rbp+0x320]
    rcx = st->slot<uint64_t>(0x328);                  // 0xbc9190e  mov rcx,[rbp+0x328]
    rdx = st->slot<uint64_t>(0x330);                  // 0xbc91915  mov rdx,[rbp+0x330]
    *reinterpret_cast<uint8_t*>(base + 0x328) = 0;    // 0xbc9191c  mov byte ptr [rbp+0x328],0
    st->slot<uint64_t>(0x378) = 0;                    // 0xbc91923  mov qword ptr [rbp+0x378],0
    st->slot<uint64_t>(0x358) = rcx;                  // 0xbc9192e  mov [rbp+0x358],rcx
    st->slot<uint64_t>(0x360) = rdx;                  // 0xbc91935  mov [rbp+0x360],rdx
    st->slot<uint64_t>(0x350) = rax;                  // 0xbc9193c  mov [rbp+0x350],rax
    r8 = st->slot<uint64_t>(0x3C0);                   // 0xbc91943  mov r8,[rbp+0x3C0]
    st->slot<uint64_t>(0x280) = r8;                   // 0xbc9194a  mov [rbp+0x280],r8
    r8 = st->slot<uint64_t>(0x2D0);                   // 0xbc91951  mov r8,[rbp+0x2D0]
    st->slot<uint64_t>(0x288) = r8;                   // 0xbc91958  mov [rbp+0x288],r8
    st->slot<uint64_t>(0x368) = 0;                    // 0xbc9195f  mov qword ptr [rbp+0x368],0
    st->slot<uint64_t>(0x370) = 0xF;                  // 0xbc9196a  mov qword ptr [rbp+0x370],0xF
    *reinterpret_cast<uint8_t*>(base + 0x358) = 0;    // 0xbc91975  mov byte ptr [rbp+0x358],0
    st->slot<uint64_t>(0x278) = 0;                    // 0xbc9197c  mov qword ptr [rbp+0x278],0
    *reinterpret_cast<uint8_t*>(base + 0x258) = static_cast<uint8_t>(rcx);  // 0xbc91987  mov [rbp+0x258],cl
    st->slot<uint64_t>(0x260) = rdx;                  // 0xbc9198d  mov [rbp+0x260],rdx
    *reinterpret_cast<uint64_t*>(base + 0x259) = *reinterpret_cast<uint64_t*>(base + 0x359);  // 0xbc91994  mov rcx,[rbp+0x359] ; 0xbc9199b  mov [rbp+0x259],rcx
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x338));  // 0xbc919a2  movups xmm0,[rbp+0x338]
    st->slot<uint64_t>(0x338) = 0;                    // 0xbc919a9  mov qword ptr [rbp+0x338],0
    st->slot<uint64_t>(0x340) = 0xF;                  // 0xbc919b4  mov qword ptr [rbp+0x340],0xF
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x268), xmm0);  // 0xbc919bf  movups [rbp+0x268],xmm0
    st->slot<uint64_t>(0x250) = rax;                  // 0xbc919c6  mov [rbp+0x250],rax
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x50));  // 0xbc919cd  movaps xmm0,[rbp+0x50]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x60));  // 0xbc919d1  movaps xmm1,[rbp+0x60]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x120), xmm1);  // 0xbc919d5  movaps [rbp+0x120],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x110), xmm0);  // 0xbc919dc  movaps [rbp+0x110],xmm0
    st->slot<uint64_t>(0x60) = 0;                     // 0xbc919e3  mov qword ptr [rbp+0x60],0
    st->slot<uint64_t>(0x68) = 0xF;                   // 0xbc919eb  mov qword ptr [rbp+0x68],0xF
    *reinterpret_cast<uint8_t*>(base + 0x50) = 0;     // 0xbc919f3  mov byte ptr [rbp+0x50],0
    st->slot<uint64_t>(0x170) = rdi;                  // 0xbc919f7  mov [rbp+0x170],rdi
    st->slot<uint64_t>(0xB0) = 0;                     // 0xbc919fe  mov qword ptr [rbp+0xB0],0
    st->slot<uint64_t>(0x1A0) = 0;                    // 0xbc91a09  mov qword ptr [rbp+0x1A0],0
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x268));  // 0xbc91a14  movups xmm0,[rbp+0x268]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x190), xmm0);  // 0xbc91a1b  movaps [rbp+0x190],xmm0
    *reinterpret_cast<uint8_t*>(base + 0x180) = *reinterpret_cast<uint8_t*>(base + 0x258);  // 0xbc91a22  movzx ecx,byte ptr [rbp+0x258] ; 0xbc91a29  mov [rbp+0x180],cl
    *reinterpret_cast<uint64_t*>(base + 0x181) = *reinterpret_cast<uint64_t*>(base + 0x259);  // 0xbc91a2f  mov rcx,[rbp+0x259] ; 0xbc91a36  mov [rbp+0x181],rcx
    *reinterpret_cast<uint32_t*>(base + 0x189) = *reinterpret_cast<uint32_t*>(base + 0x261);  // 0xbc91a3d  mov ecx,[rbp+0x261] ; 0xbc91a43  mov [rbp+0x189],ecx
    *reinterpret_cast<uint16_t*>(base + 0x18D) = *reinterpret_cast<uint16_t*>(base + 0x265);  // 0xbc91a49  movzx ecx,word ptr [rbp+0x265] ; 0xbc91a50  mov [rbp+0x18D],cx
    *reinterpret_cast<uint8_t*>(base + 0x18F) = *reinterpret_cast<uint8_t*>(base + 0x267);  // 0xbc91a57  movzx ecx,byte ptr [rbp+0x267] ; 0xbc91a5e  mov [rbp+0x18F],cl
    st->slot<uint64_t>(0x268) = 0;                    // 0xbc91a64  mov qword ptr [rbp+0x268],0
    st->slot<uint64_t>(0x270) = 0xF;                  // 0xbc91a6f  mov qword ptr [rbp+0x270],0xF
    *reinterpret_cast<uint8_t*>(base + 0x258) = 0;    // 0xbc91a7a  mov byte ptr [rbp+0x258],0
    st->slot<uint64_t>(0x178) = rax;                  // 0xbc91a81  mov [rbp+0x178],rax
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x280));  // 0xbc91a88  movups xmm0,[rbp+0x280]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x1A8), xmm0);  // 0xbc91a8f  movups [rbp+0x1A8],xmm0

    // 0xbc91a96..0xbc91aa9: final 0xB0-byte object (vtable 0xF083590)
    rcx = native::gameData<uint64_t>(0x1233E1A8);     // 0xbc91a96  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc91a9d  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);      // 0xbc91aa0  mov rax,[rax+8]
    rdx = 0xB0;                                       // 0xbc91aa4  mov edx,0xB0
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc91aa9  call qword ptr [0xF99FFA0]
    rsi = rax;                                        // 0xbc91ab0  mov rsi,rax
    if (rax == 0) return;                             // 0xbc91ab6  je 0xBC9380B
    *reinterpret_cast<uint64_t*>(rsi + 8) = 0x100000001ULL;  // 0xbc91abc  mov rax,0x100000001 ; 0xbc91ac6  mov [rsi+8],rax
    *reinterpret_cast<uint64_t*>(rsi) = native::imageBase() + 0xF083590;  // 0xbc91aca  lea rax,[0xF083590] ; 0xbc91ad1  mov [rsi],rax
    r14 = st->slot<uint64_t>(0x128);                  // 0xbc91ad4  mov r14,[rbp+0x128]
    r13 = st->slot<uint64_t>(0x110);                  // 0xbc91adb  mov r13,[rbp+0x110]
    r12 = st->slot<uint64_t>(0x120);                  // 0xbc91ae2  mov r12,[rbp+0x120]
    xmm7 = _mm_setzero_si128();                       // 0xbc91ae9  xorps xmm7,xmm7
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x28), xmm7);  // 0xbc91aec  movups [rsi+0x28],xmm7
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x18), xmm7);  // 0xbc91af0  movups [rsi+0x18],xmm7
    *reinterpret_cast<uint64_t*>(rsi + 0x38) = 0xF;   // 0xbc91af4  mov qword ptr [rsi+0x38],0xF
    *reinterpret_cast<uint64_t*>(rsi + 0x40) = 0;     // 0xbc91afc  mov qword ptr [rsi+0x40],0
    *reinterpret_cast<uint64_t*>(rsi + 0x10) = native::imageBase() + 0xF25C080;  // 0xbc91b04  lea rax,[0xF25C080] ; 0xbc91b0b  mov [rsi+0x10],rax
    rbx = rsi + 0x48;                                 // 0xbc91b0f  lea rbx,[rsi+0x48]
    *reinterpret_cast<uint64_t*>(rsi + 0x80) = 0;     // 0xbc91b13  mov qword ptr [rsi+0x80],0
    rcx = st->slot<uint64_t>(0x170);                  // 0xbc91b1e  mov rcx,[rbp+0x170]
    if (rcx == 0) return;                             // 0xbc91b25  test rcx,rcx ; 0xbc91b28  je short 0xBC91B87
    rax = reinterpret_cast<uint64_t>(base + 0x138);   // 0xbc91b2a  lea rax,[rbp+0x138]
    if (rcx != rax) {                                 // 0xbc91b31  cmp rcx,rax ; 0xbc91b34  je short 0xBC91B3F
        *reinterpret_cast<uint64_t*>(rsi + 0x80) = rcx;  // 0xbc91b36  mov [rsi+0x80],rcx
        return;                                       // 0xbc91b3d  jmp short 0xBC91B7C (chunk end)
    }
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc91b3f  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);      // 0xbc91b42  mov rax,[rax+8]
    rdx = rbx;                                        // 0xbc91b46  mov rdx,rbx
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnClone>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));  // 0xbc91b49  call qword ptr [0xF99FFA0]
    *reinterpret_cast<uint64_t*>(rsi + 0x80) = rax;   // 0xbc91b4f  mov [rsi+0x80],rax
    rcx = st->slot<uint64_t>(0x170);                  // 0xbc91b56  mov rcx,[rbp+0x170]
    if (rcx == 0) return;                             // 0xbc91b5d  test rcx,rcx ; 0xbc91b60  je short 0xBC91B87
    rdx = (rcx != reinterpret_cast<uint64_t>(base + 0x138)) ? 1 : 0;  // 0xbc91b62  lea rax,[rbp+0x138] ; 0xbc91b69  cmp rcx,rax ; 0xbc91b6c  setne dl
    rax = *reinterpret_cast<uint64_t*>(rcx);          // 0xbc91b6f  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);   // 0xbc91b72  mov rax,[rax+0x20]
    reinterpret_cast<FnDestroy>(rax)(reinterpret_cast<void*>(rcx), rdx);  // 0xbc91b76  call qword ptr [0xF99FFA0]
}

}  // namespace native

static_assert(offsetof(native::ChunkState_bc8eb90_c01, rbx) == 0x08, "ChunkState_bc8eb90_c01::rbx");
static_assert(offsetof(native::ChunkState_bc8eb90_c01, r15) == 0x40, "ChunkState_bc8eb90_c01::r15");
static_assert(offsetof(native::ChunkState_bc8eb90_c01, rcx) == 0x48, "ChunkState_bc8eb90_c01::rcx");
static_assert(offsetof(native::ChunkState_bc8eb90_c01, xmm6) == 0x70, "ChunkState_bc8eb90_c01::xmm6");
static_assert(offsetof(native::ChunkState_bc8eb90_c01, stack_base) == 0x90, "ChunkState_bc8eb90_c01::stack_base");
static_assert(sizeof(native::ChunkState_bc8eb90_c01) == 0xA0, "ChunkState_bc8eb90_c01 size");

LIFT_FN(sub_bc8eb90_chunk2, "native::sub_bc8eb90 chunk2", 0xbc8eb90, native::chunk_bc8eb90_c01, nullptr);
