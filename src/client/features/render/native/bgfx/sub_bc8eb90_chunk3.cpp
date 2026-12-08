// LIFT 0xbc8eb90 size 0x5ba7 1.26.62.01 VV frame-graph builder
// CHUNK 0xbc91b7c..0xbc93379

#include "sub_bc8eb90_chunk3.h"

namespace native {

// verbatim call quotes (machine-checked)
#if 0
0xbc91bfd  call qword ptr [0xF99FFA0]
0xbc91c28  call qword ptr [0xF99FFA0]
0xbc91c71  call 0xEEC6EC0
0xbc91d4a  call qword ptr [0xF99FFA0]
0xbc91d8a  call qword ptr [0xF99FFA0]
0xbc91eab  call 0x130EE0
0xbc91ece  call 0x56939C0
0xbc91f27  call 0x9D6D0
0xbc91f46  call 0xEEC6DE0
0xbc91fb1  call 0xE935700
0xbc91ff3  call qword ptr [0xF99FFA0]
0xbc92044  call 0xE935700
0xbc920a6  call 0xE935700
0xbc920eb  call 0xE935700
0xbc92130  call 0xE935700
0xbc9214e  call qword ptr [0xF99FFA0]
0xbc9218e  call 0xE935700
0xbc921d3  call 0xE935700
0xbc92218  call 0xE935700
0xbc9225d  call 0xE935700
0xbc92298  call r8
0xbc92318  call 0x9D6D0
0xbc9238a  call 0x568AD40
0xbc923fc  call qword ptr [0xF99FFA0]
0xbc92502  call 0x76A8A0
0xbc9271a  call qword ptr [0xF99FFA0]
0xbc9279c  call 0xBC964D0
0xbc927e5  call 0x56939C0
0xbc927f9  call 0x5693A80
0xbc9280d  call 0x5693A80
0xbc9286b  call 0x9D6D0
0xbc9287e  call 0x7A7870
0xbc928a4  call qword ptr [0xF99FFA0]
0xbc928be  call qword ptr [0xF99FFA0]
0xbc928e0  call 0xEEC6DE0
0xbc92916  call 0xBC962C0
0xbc92955  call 0xE935700
0xbc9299a  call 0xE935700
0xbc929df  call 0xE935700
0xbc92a24  call 0xE935700
0xbc92a41  call qword ptr [0xF99FFA0]
0xbc92a57  call qword ptr [0xF99FFA0]
0xbc92a9d  call 0xE935700
0xbc92ae2  call 0xE935700
0xbc92b1d  call r8
0xbc92bee  call 0x568AD40
0xbc92c45  call qword ptr [0xF99FFA0]
0xbc92d47  call 0x76A8A0
0xbc92f10  call qword ptr [0xF99FFA0]
0xbc92fb0  call qword ptr [0xF99FFA0]
0xbc92fdd  call qword ptr [0xF99FFA0]
0xbc93062  call qword ptr [0xF99FFA0]
0xbc9308b  call qword ptr [0xF99FFA0]
0xbc930ca  call 0xEEC6EC0
0xbc931ac  call qword ptr [0xF99FFA0]
0xbc931e1  call qword ptr [0xF99FFA0]
0xbc931f3  call 0x9BC830
0xbc9330b  call 0x130EE0
0xbc9332e  call 0x5693A80
#endif

// [helper] MSVC std::string SSO free tail, exactly the 12-instruction pattern
// repeated for every dying local string in this chunk: len < 0x10 -> nothing,
// otherwise sized operator delete via sub_e935700 (lift-set forwarder).
static inline void sso_release(ChunkState_bc8eb90_c02* st, uint32_t len_off, uint32_t ptr_off) {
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

static inline void chunk_bc8eb90_c02(ChunkState_bc8eb90_c02* st) {
    uint8_t* const base = st->stack_base;  // == rbp
    uint64_t rax = 0, rbx = st->rbx, rcx = st->rcx, rdx = st->rdx;
    uint64_t rsi = st->rsi, rdi = st->rdi, r8 = st->r8, r9 = st->r9;
    uint64_t r10 = 0, r11 = 0;
    uint64_t r12 = st->r12, r13 = st->r13, r14 = st->r14, r15 = st->r15;
    uint32_t r12d = 0;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1;
    __m128i& xmm6 = st->xmm6;
    __m128i& xmm7 = st->xmm7;

    // 0xbc91b7c..0xbc91b9e: init [rbp+0x170]=0, save rsi+0x10 to [rbp+0x3B0], zero xmm7 at rsi+0x90/0xA0
    st->slot<uint64_t>(0x170) = 0;                                            // 0xbc91b7c  mov qword ptr [rbp+0x170],0
    rax = rsi + 0x10;                                                         // 0xbc91b87  lea rax,[rsi+0x10]
    st->slot<uint64_t>(0x3B0) = rax;                                          // 0xbc91b8b  mov [rbp+0x3B0],rax
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xA0), xmm7);           // 0xbc91b92  movups [rsi+0xA0],xmm7
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x90), xmm7);           // 0xbc91b99  movups [rsi+0x90],xmm7

    // 0xbc91ba0..0xbc91c41: string construction at rsi
    if (static_cast<int64_t>(r12) < 0) return;                                // 0xbc91ba0  test r12,r12 ; 0xbc91baa  js 0xBC93F1A
    st->slot<uint64_t>(0x3F8) = rsi;                                          // 0xbc91ba3  mov [rbp+0x3F8],rsi
    rdi = rsi + 0x90;                                                         // 0xbc91bb0  lea rdi,[rsi+0x90]
    r15 = 0xF;                                                                // 0xbc91bb7  mov r15d,0xF
    if (r12 < 0x10) goto loc_bc91c41;                                         // 0xbc91bbd  cmp r12,0x10 ; 0xbc91bc1  jb short 0xBC91C41

    // 0xbc91bc3..0xbc91c3e: allocate backing store for the string
    st->slot<uint64_t>(0x3B8) = rbx;                                          // 0xbc91bc3  mov [rbp+0x3B8],rbx
    rdx = r12 | 0xF;                                                          // 0xbc91bca  mov rdx,r12 ; 0xbc91bcd  or rdx,0xF
    r15 = 0x16;                                                               // 0xbc91bd5  mov r15d,0x16
    if (rdx >= 0x17) r15 = rdx;                                               // 0xbc91bd1  cmp rdx,0x17 ; 0xbc91bdb  cmovae r15,rdx
    rcx = native::gameData<uint64_t>(0x1233E1A8);                             // 0xbc91bdf  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);                                  // 0xbc91be6  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                              // 0xbc91be9  mov rax,[rax+8]
    if (rdx < 0xFFF) goto loc_bc91c21;                                        // 0xbc91bed  cmp rdx,0xFFF ; 0xbc91bf4  jb short 0xBC91C21

    // 0xbc91bf6..0xbc91c1f: large allocation path (rdx >= 0xFFF)
    rbx = r15 + 0x28;                                                         // 0xbc91bf6  lea rbx,[r15+0x28]
    rdx = rbx;                                                                // 0xbc91bfa  mov rdx,rbx
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc91bfd  call qword ptr [0xF99FFA0]
    rsi = rax;                                                                // 0xbc91c04  mov rsi,rax
    if (rax == 0) return;                                                     // 0xbc91c07  test rax,rax ; 0xbc91c0a  je 0xBC938D7
    rax = rsi;                                                                // 0xbc91c10  mov rax,rsi
    rsi += 0x27;                                                              // 0xbc91c13  add rsi,0x27
    rsi &= 0xFFFFFFFFFFFFFFE0ULL;                                             // 0xbc91c17  and rsi,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<uint64_t*>(rsi - 8) = rax;                              // 0xbc91c1b  mov [rsi-8],rax
    goto loc_bc91c3b;                                                         // 0xbc91c1f  jmp short 0xBC91C3B

loc_bc91c21:  // 0xbc91c21..0xbc91c35: small allocation path
    rbx = r15 + 1;                                                            // 0xbc91c21  lea rbx,[r15+1]
    rdx = rbx;                                                                // 0xbc91c25  mov rdx,rbx
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc91c28  call qword ptr [0xF99FFA0]
    rsi = rax;                                                                // 0xbc91c2f  mov rsi,rax
    if (rax == 0) return;                                                     // 0xbc91c32  test rax,rax ; 0xbc91c35  je 0xBC938E5

loc_bc91c3b:
    *reinterpret_cast<uint64_t*>(rdi) = rsi;                                  // 0xbc91c3b  mov [rdi],rsi
    rdi = rsi;                                                                // 0xbc91c3e  mov rdi,rsi

loc_bc91c41:  // 0xbc91c41..0xbc91c71: set up string fields, copy with sub_eec6ec0
    if (r14 < 0x10) r13 = reinterpret_cast<uint64_t>(base + 0x110);           // 0xbc91c41  cmp r14,0x10 ; 0xbc91c45  lea rax,[rbp+0x110] ; 0xbc91c4c  cmovb r13,rax
    rax = st->slot<uint64_t>(0x3F8);                                          // 0xbc91c50  mov rax,[rbp+0x3F8]
    *reinterpret_cast<uint64_t*>(rax + 0xA0) = r12;                           // 0xbc91c57  mov [rax+0xA0],r12
    *reinterpret_cast<uint64_t*>(rax + 0xA8) = r15;                           // 0xbc91c5e  mov [rax+0xA8],r15
    r15 = rax;                                                                // 0xbc91c65  mov r15,rax
    rcx = rdi;                                                                // 0xbc91c68  mov rcx,rdi
    rdx = r13;                                                                // 0xbc91c6b  mov rdx,r13
    r8 = r12;                                                                 // 0xbc91c6e  mov r8,r12
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);  // 0xbc91c71  call 0xEEC6EC0  ; -> sub_eec6ec0

    // 0xbc91c76..0xbc91cab: append pair to vector at [rbp+0x400]
    *reinterpret_cast<uint8_t*>(rdi + r12) = 0;                               // 0xbc91c76  mov byte ptr [rdi+r12],0
    rcx = st->slot<uint64_t>(0x400);                                          // 0xbc91c7b  mov rcx,[rbp+0x400]
    rbx = *reinterpret_cast<uint64_t*>(rcx + 0x10);                           // 0xbc91c82  mov rbx,[rcx+0x10]
    if (rbx == *reinterpret_cast<uint64_t*>(rcx + 0x18)) goto loc_bc91cab;    // 0xbc91c86  cmp rbx,[rcx+0x18] ; 0xbc91c8a  je short 0xBC91CAB
    rax = st->slot<uint64_t>(0x3B0);                                          // 0xbc91c8c  mov rax,[rbp+0x3B0]
    *reinterpret_cast<uint64_t*>(rbx) = rax;                                  // 0xbc91c93  mov [rbx],rax
    *reinterpret_cast<uint64_t*>(rbx + 8) = r15;                              // 0xbc91c96  mov [rbx+8],r15
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);                           // 0xbc91c9a  mov rax,[rcx+0x10]
    rax += 0x10;                                                              // 0xbc91c9e  add rax,0x10
    *reinterpret_cast<uint64_t*>(rcx + 0x10) = rax;                           // 0xbc91ca2  mov [rcx+0x10],rax
    goto loc_bc91ebb;                                                         // 0xbc91ca6  jmp 0xBC91EBB

loc_bc91cab:  // 0xbc91cab..0xbc91d6c: vector reallocation (capacity math, alloc, copy)
    r8 = r15 + 0xC;                                                           // 0xbc91cab  mov r8,r15 ; 0xbc91cae  add r8,0xC
    r14 = rbx;                                                                // 0xbc91cb2  mov r14,rbx
    rax = st->slot<uint64_t>(0x2D8);                                          // 0xbc91cb5  mov rax,[rbp+0x2D8]
    r14 -= *reinterpret_cast<uint64_t*>(rax);                                 // 0xbc91cbc  sub r14,[rax]
    rax = static_cast<uint64_t>(static_cast<int64_t>(r14) >> 4);              // 0xbc91cbf  mov rax,r14 ; 0xbc91cc2  sar rax,4
    r12 = rax + 1;                                                            // 0xbc91cc6  lea r12,[rax+1]
    r13 = rax >> 1;                                                           // 0xbc91cca  mov r13,rax ; 0xbc91ccd  shr r13,1
    rcx = 0xFFFFFFFFFFFFFFFULL;                                               // 0xbc91cd0  mov rcx,0xFFFFFFFFFFFFFFF
    rdx = rcx;                                                                // 0xbc91cda  mov rdx,rcx
    rdx -= r13;                                                               // 0xbc91cdd  sub rdx,r13
    r13 += rax;                                                               // 0xbc91ce0  add r13,rax
    if (r13 <= r12) r13 = r12;                                                // 0xbc91ce3  cmp r13,r12 ; 0xbc91ce6  cmovbe r13,r12
    if (rax > rdx) r13 = rcx;                                                 // 0xbc91cea  cmp rax,rdx ; 0xbc91ced  cmova r13,rcx
    rcx = r15 + 8;                                                            // 0xbc91cf1  lea rcx,[r15+8]
    rax = r13;                                                                // 0xbc91cf5  mov rax,r13
    if ((rax >> 0x3C) != 0) return;                                           // 0xbc91cf8  shr rax,0x3C ; 0xbc91cfc  jne 0xBC93F59
    if (r13 == 0) {                                                           // 0xbc91d02  test r13,r13 ; 0xbc91d05  je short 0xBC91D75
        rdi = 0;                                                              // 0xbc91d75  xor edi,edi
        goto loc_bc91da4;                                                     // 0xbc91d77  jmp short 0xBC91DA4
    }
    st->slot<uint64_t>(0x3B8) = rcx;                                          // 0xbc91d07  mov [rbp+0x3B8],rcx
    st->slot<uint64_t>(0x38) = r8;                                            // 0xbc91d0e  mov [rbp+0x38],r8
    rsi = r13 << 4;                                                           // 0xbc91d12  mov rsi,r13 ; 0xbc91d15  shl rsi,4
    if (r13 < 0x100) goto loc_bc91d79;                                        // 0xbc91d19  cmp r13,0x100 ; 0xbc91d20  jb short 0xBC91D79

    // 0xbc91d22..0xbc91d5d: large block allocation (r13 >= 0x100)
    rax = 0xFFFFFFFFFFFFFFEULL;                                               // 0xbc91d22  mov rax,0xFFFFFFFFFFFFFFE
    if (r13 >= rax) return;                                                   // 0xbc91d2c  cmp r13,rax ; 0xbc91d2f  jae 0xBC9472A
    rsi += 0x27;                                                              // 0xbc91d35  add rsi,0x27
    rcx = native::gameData<uint64_t>(0x1233E1A8);                             // 0xbc91d39  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);                                  // 0xbc91d40  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                              // 0xbc91d43  mov rax,[rax+8]
    rdx = rsi;                                                                // 0xbc91d47  mov rdx,rsi
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc91d4a  call qword ptr [0xF99FFA0]
    rdi = rax;                                                                // 0xbc91d51  mov rdi,rax
    if (rax == 0) return;                                                     // 0xbc91d54  test rax,rax ; 0xbc91d57  je 0xBC93964
    rax = rdi;                                                                // 0xbc91d5d  mov rax,rdi
    rdi += 0x27;                                                              // 0xbc91d60  add rdi,0x27
    rdi &= 0xFFFFFFFFFFFFFFE0ULL;                                             // 0xbc91d64  and rdi,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<uint64_t*>(rdi - 8) = rax;                              // 0xbc91d68  mov [rdi-8],rax
    goto loc_bc91da4;                                                         // 0xbc91d6c  jmp short 0xBC91DA4

loc_bc91d79:  // 0xbc91d79..0xbc91d9e: small block allocation
    rcx = native::gameData<uint64_t>(0x1233E1A8);                             // 0xbc91d79  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);                                  // 0xbc91d80  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                              // 0xbc91d83  mov rax,[rax+8]
    rdx = rsi;                                                                // 0xbc91d87  mov rdx,rsi
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc91d8a  call qword ptr [0xF99FFA0]
    rdi = rax;                                                                // 0xbc91d91  mov rdi,rax
    r15 = st->slot<uint64_t>(0x3F8);                                          // 0xbc91d94  mov r15,[rbp+0x3F8]
    if (rax == 0) return;                                                     // 0xbc91d97  je 0xBC93954

loc_bc91da4:  // 0xbc91da4..0xbc91e9b: copy old elements to new buffer
    rax = st->slot<uint64_t>(0x3B0);                                          // 0xbc91da4  mov rax,[rbp+0x3B0]
    *reinterpret_cast<uint64_t*>(rdi + r14) = rax;                            // 0xbc91dab  mov [rdi+r14],rax
    *reinterpret_cast<uint64_t*>(rdi + r14 + 8) = r15;                        // 0xbc91daf  mov [rdi+r14+8],r15
    rcx = st->slot<uint64_t>(0x400);                                          // 0xbc91db4  mov rcx,[rbp+0x400]
    rax = *reinterpret_cast<uint64_t*>(rcx + 8);                              // 0xbc91dbb  mov rax,[rcx+8]
    rcx = *reinterpret_cast<uint64_t*>(rcx + 0x10);                           // 0xbc91dbf  mov rcx,[rcx+0x10]
    if (rbx == rcx) goto loc_bc91e5d;                                         // 0xbc91dc3  cmp rbx,rcx ; 0xbc91dc6  je 0xBC91E5D
    if (rax == rbx) goto loc_bc91e16;                                         // 0xbc91dcc  cmp rax,rbx ; 0xbc91dcf  je short 0xBC91E16
    rcx = 0;                                                                  // 0xbc91dd1  xor ecx,ecx
    xmm0 = _mm_setzero_si128();                                               // 0xbc91dd3  xorps xmm0,xmm0

loc_bc91de0:  // 0xbc91de0..0xbc91e12: move [rax, rbx) to [rdi]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + rcx), xmm0);            // 0xbc91de0  movups [rdi+rcx],xmm0
    *reinterpret_cast<uint64_t*>(rdi + rcx) = *reinterpret_cast<uint64_t*>(rax + rcx);      // 0xbc91de4  mov rdx,[rax+rcx] ; 0xbc91de8  mov [rdi+rcx],rdx
    *reinterpret_cast<uint64_t*>(rdi + rcx + 8) = *reinterpret_cast<uint64_t*>(rax + rcx + 8);  // 0xbc91dec  mov rdx,[rax+rcx+8] ; 0xbc91df1  mov [rdi+rcx+8],rdx
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + rcx), xmm0);            // 0xbc91df6  movups [rax+rcx],xmm0
    rdx = rax + rcx;                                                          // 0xbc91dfa  lea rdx,[rax+rcx]
    rdx += 0x10;                                                              // 0xbc91dfe  add rdx,0x10
    rcx += 0x10;                                                              // 0xbc91e02  add rcx,0x10
    if (rdx != rbx) goto loc_bc91de0;                                         // 0xbc91e06  cmp rdx,rbx ; 0xbc91e09  jne short 0xBC91DE0
    rcx = *reinterpret_cast<uint64_t*>(st->slot<uint64_t>(0x400) + 0x10);     // 0xbc91e0b  mov rax,[rbp+0x400] ; 0xbc91e12  mov rcx,[rax+0x10]

loc_bc91e16:  // 0xbc91e16..0xbc91e5b: move [rbx, rcx) after the new pair
    if (rbx == rcx) goto loc_bc91e9b;                                         // 0xbc91e16  cmp rbx,rcx ; 0xbc91e19  je 0xBC91E9B
    rax = r14 + rdi;                                                          // 0xbc91e1f  lea rax,[r14+rdi]
    rax += 0x10;                                                              // 0xbc91e23  add rax,0x10
    rdx = 0;                                                                  // 0xbc91e27  xor edx,edx
    xmm0 = _mm_setzero_si128();                                               // 0xbc91e29  xorps xmm0,xmm0

loc_bc91e30:  // 0xbc91e30..0xbc91e59
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + rdx), xmm0);            // 0xbc91e30  movups [rax+rdx],xmm0
    *reinterpret_cast<uint64_t*>(rax + rdx) = *reinterpret_cast<uint64_t*>(rbx + rdx);      // 0xbc91e34  mov r8,[rbx+rdx] ; 0xbc91e38  mov [rax+rdx],r8
    *reinterpret_cast<uint64_t*>(rax + rdx + 8) = *reinterpret_cast<uint64_t*>(rbx + rdx + 8);  // 0xbc91e3c  mov r8,[rbx+rdx+8] ; 0xbc91e41  mov [rax+rdx+8],r8
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx + rdx), xmm0);            // 0xbc91e46  movups [rbx+rdx],xmm0
    r8 = rbx + rdx;                                                           // 0xbc91e4a  lea r8,[rbx+rdx]
    r8 += 0x10;                                                               // 0xbc91e4e  add r8,0x10
    rdx += 0x10;                                                              // 0xbc91e52  add rdx,0x10
    if (r8 != rcx) goto loc_bc91e30;                                          // 0xbc91e56  cmp r8,rcx ; 0xbc91e59  jne short 0xBC91E30
    goto loc_bc91e9b;                                                         // 0xbc91e5b  jmp short 0xBC91E9B

loc_bc91e5d:  // 0xbc91e5d..0xbc91e9a: no second range, just move [rax, rbx)
    if (rax == rbx) goto loc_bc91e9b;                                         // 0xbc91e5d  cmp rax,rbx ; 0xbc91e60  je short 0xBC91E9B
    rcx = 0;                                                                  // 0xbc91e62  xor ecx,ecx
    xmm0 = _mm_setzero_si128();                                               // 0xbc91e64  xorps xmm0,xmm0

loc_bc91e70:  // 0xbc91e70..0xbc91e99
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + rcx), xmm0);            // 0xbc91e70  movups [rdi+rcx],xmm0
    *reinterpret_cast<uint64_t*>(rdi + rcx) = *reinterpret_cast<uint64_t*>(rax + rcx);      // 0xbc91e74  mov rdx,[rax+rcx] ; 0xbc91e78  mov [rdi+rcx],rdx
    *reinterpret_cast<uint64_t*>(rdi + rcx + 8) = *reinterpret_cast<uint64_t*>(rax + rcx + 8);  // 0xbc91e7c  mov rdx,[rax+rcx+8] ; 0xbc91e81  mov [rdi+rcx+8],rdx
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + rcx), xmm0);            // 0xbc91e86  movups [rax+rcx],xmm0
    rdx = rax + rcx;                                                          // 0xbc91e8a  lea rdx,[rax+rcx]
    rdx += 0x10;                                                              // 0xbc91e8e  add rdx,0x10
    rcx += 0x10;                                                              // 0xbc91e92  add rcx,0x10
    if (rdx != rbx) goto loc_bc91e70;                                         // 0xbc91e96  cmp rdx,rbx ; 0xbc91e99  jne short 0xBC91E70

loc_bc91e9b:  // 0xbc91e9b..0xbc91ebb: commit new vector state, mark element, sub_130ee0, sub_56939c0
    rcx = st->slot<uint64_t>(0x2D8);                                          // 0xbc91e9b  mov rcx,[rbp+0x2D8]
    rdx = rdi;                                                                // 0xbc91ea2  mov rdx,rdi
    r8 = r12;                                                                 // 0xbc91ea5  mov r8,r12
    r9 = r13;                                                                 // 0xbc91ea8  mov r9,r13
    sub_130ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9);  // 0xbc91eab  call 0x130EE0  ; -> sub_130ee0
    rcx = st->slot<uint64_t>(0x400);                                          // 0xbc91eb0  mov rcx,[rbp+0x400]
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);                           // 0xbc91eb7  mov rax,[rcx+0x10]

loc_bc91ebb:  // 0xbc91ebb..0xbc91ece
    rdx = reinterpret_cast<uint64_t>(base + 0x1A8);                           // 0xbc91ebb  lea rdx,[rbp+0x1A8]
    *reinterpret_cast<uint8_t*>(rcx + 0x60) = 1;                              // 0xbc91ec2  mov byte ptr [rcx+0x60],1
    rax = *reinterpret_cast<uint64_t*>(rax - 0x10);                           // 0xbc91ec6  mov rax,[rax-0x10]
    *reinterpret_cast<uint64_t*>(rcx + 0x58) = rax;                           // 0xbc91eca  mov [rcx+0x58],rax
    sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc91ece  call 0x56939C0  ; -> sub_56939c0

    // 0xbc91ed4..0xbc91f4f: string assign into [rbp+0x400]+0x58 (sub_9d6d0 / sub_eec6de0)
    r14 = reinterpret_cast<uint64_t>(base + 0x78);                            // 0xbc91ed4  lea r14,[rbp+0x78]
    rax = st->slot<uint64_t>(0x400);                                          // 0xbc91ed8  mov rax,[rbp+0x400]
    rbx = *reinterpret_cast<uint64_t*>(rax + 0x58);                           // 0xbc91edf  mov rbx,[rax+0x58]
    rax = rbx + 8;                                                            // 0xbc91ee3  lea rax,[rbx+8]
    rcx = reinterpret_cast<uint64_t>(base + 0x178);                           // 0xbc91ee7  lea rcx,[rbp+0x178]
    if (rax == rcx) goto loc_bc91f4f;                                         // 0xbc91eee  cmp rax,rcx ; 0xbc91ef1  je short 0xBC91F4F
    rsi = st->slot<uint64_t>(0x190);                                          // 0xbc91ef3  mov rsi,[rbp+0x190]
    if (st->slot<uint64_t>(0x198) < 0x10) goto loc_bc91f0d;                   // 0xbc91efa  cmp qword ptr [rbp+0x198],0x10 ; 0xbc91f02  jb short 0xBC91F0D
    r9 = st->slot<uint64_t>(0x180);                                           // 0xbc91f04  mov r9,[rbp+0x180]
    goto loc_bc91f14;                                                         // 0xbc91f0b  jmp short 0xBC91F14

loc_bc91f0d:  // 0xbc91f0d..0xbc91f13
    r9 = reinterpret_cast<uint64_t>(base + 0x180);                            // 0xbc91f0d  lea r9,[rbp+0x180]

loc_bc91f14:  // 0xbc91f14..0xbc91f4e
    rdi = rbx + 0x10;                                                         // 0xbc91f14  lea rdi,[rbx+0x10]
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x28);                           // 0xbc91f18  mov rax,[rbx+0x28]
    if (rsi <= rax) goto loc_bc91f2f;                                         // 0xbc91f1c  cmp rsi,rax ; 0xbc91f1f  jbe short 0xBC91F2F
    rcx = rdi;                                                                // 0xbc91f21  mov rcx,rdi
    rdx = rsi;                                                                // 0xbc91f24  mov rdx,rsi
    sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);  // 0xbc91f27  call 0x9D6D0  ; -> sub_9d6d0
    goto loc_bc91f4f;                                                         // 0xbc91f2c  nop ; 0xbc91f2d  jmp short 0xBC91F4F

loc_bc91f2f:  // 0xbc91f2f..0xbc91f4e
    if (rax < 0x10) goto loc_bc91f39;                                         // 0xbc91f2f  cmp rax,0x10 ; 0xbc91f33  jb short 0xBC91F39
    rdi = *reinterpret_cast<uint64_t*>(rbx + 0x10);                           // 0xbc91f35  mov rdi,[rbx+0x10]

loc_bc91f39:
    *reinterpret_cast<uint64_t*>(rbx + 0x20) = rsi;                           // 0xbc91f39  mov [rbx+0x20],rsi
    rcx = rdi;                                                                // 0xbc91f3d  mov rcx,rdi
    rdx = r9;                                                                 // 0xbc91f40  mov rdx,r9
    r8 = rsi;                                                                 // 0xbc91f43  mov r8,rsi
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);  // 0xbc91f46  call 0xEEC6DE0  ; -> sub_eec6de0
    *reinterpret_cast<uint8_t*>(rdi + rsi) = 0;                               // 0xbc91f4b  mov byte ptr [rdi+rsi],0

loc_bc91f4f:  // 0xbc91f4f..0xbc91fb6: finalize assigned string, release old [rbp+0x170] object
    rax = st->slot<uint64_t>(0x178);                                          // 0xbc91f4f  mov rax,[rbp+0x178]
    *reinterpret_cast<uint64_t*>(rbx + 8) = rax;                              // 0xbc91f56  mov [rbx+8],rax
    *reinterpret_cast<uint64_t*>(rbx + 0x30) = 0;                             // 0xbc91f5a  mov qword ptr [rbx+0x30],0
    rax = st->slot<uint64_t>(0x400);                                          // 0xbc91f62  mov rax,[rbp+0x400]
    *reinterpret_cast<uint64_t*>(rax + 0x58) = 0;                             // 0xbc91f69  mov qword ptr [rax+0x58],0
    rax = st->slot<uint64_t>(0x198);                                          // 0xbc91f71  mov rax,[rbp+0x198]
    if (rax < 0x10) goto loc_bc91fb6;                                         // 0xbc91f78  cmp rax,0x10 ; 0xbc91f7c  jb short 0xBC91FB6
    rcx = st->slot<uint64_t>(0x180);                                          // 0xbc91f7e  mov rcx,[rbp+0x180]
    rdx = rax + 1;                                                            // 0xbc91f85  lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_bc91fb1;                                       // 0xbc91f89  cmp rdx,0x1000 ; 0xbc91f90  jb short 0xBC91FB1
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);                               // 0xbc91f92  mov r8,[rcx-8]
    rcx = rcx - 8 - r8;                                                       // 0xbc91f96  add rcx,0xFFFFFFFFFFFFFFF8 ; 0xbc91f9a  sub rcx,r8
    if (rcx >= 0x20) return;                                                  // 0xbc91f9d  cmp rcx,0x20 ; 0xbc91fa1  jae 0xBC93980
    rax += 0x28;                                                              // 0xbc91fa7  add rax,0x28
    rdx = rax;                                                                // 0xbc91fab  mov rdx,rax
    rcx = r8;                                                                 // 0xbc91fae  mov rcx,r8

loc_bc91fb1:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);                           // 0xbc91fb1  call 0xE935700  ; -> sub_e935700

loc_bc91fb6:  // 0xbc91fb6..0xbc92004: reset string [rbp+0x180], destroy [rbp+0x170] object
    st->slot<uint64_t>(0x190) = 0;                                            // 0xbc91fb6  mov qword ptr [rbp+0x190],0
    st->slot<uint64_t>(0x198) = 0xF;                                          // 0xbc91fc1  mov qword ptr [rbp+0x198],0xF
    *reinterpret_cast<uint8_t*>(base + 0x180) = 0;                            // 0xbc91fcc  mov byte ptr [rbp+0x180],0
    rcx = st->slot<uint64_t>(0x170);                                          // 0xbc91fd3  mov rcx,[rbp+0x170]
    if (rcx == 0) goto loc_bc92004;                                           // 0xbc91fda  test rcx,rcx ; 0xbc91fdd  je short 0xBC92004
    rax = reinterpret_cast<uint64_t>(base + 0x138);                           // 0xbc91fdf  lea rax,[rbp+0x138]
    rdx = (rcx != rax) ? 1 : 0;                                               // 0xbc91fe6  cmp rcx,rax ; 0xbc91fe9  setne dl
    rax = *reinterpret_cast<uint64_t*>(rcx);                                  // 0xbc91fec  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);                           // 0xbc91fef  mov rax,[rax+0x20]
    reinterpret_cast<FnDestroy>(rax)(reinterpret_cast<void*>(rcx), rdx);      // 0xbc91ff3  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040
    st->slot<uint64_t>(0x170) = 0;                                            // 0xbc91ff9  mov qword ptr [rbp+0x170],0

loc_bc92004:  // 0xbc92004..0xbc92135: SSO releases for strings at [rbp+0x110], [rbp+0x258], [rbp+0x358], [rbp+0x328]
    sso_release(st, 0x128, 0x110);                                            // 0xbc92004..0xbc92049  call 0xE935700 at 0xbc92044
    st->slot<uint64_t>(0x120) = 0;                                            // 0xbc92049  mov qword ptr [rbp+0x120],0
    st->slot<uint64_t>(0x128) = 0xF;                                          // 0xbc92054  mov qword ptr [rbp+0x128],0xF
    *reinterpret_cast<uint8_t*>(base + 0x110) = 0;                            // 0xbc9205f  mov byte ptr [rbp+0x110],0
    sso_release(st, 0x270, 0x258);                                            // 0xbc92066..0xbc920ab  call 0xE935700 at 0xbc920a6
    sso_release(st, 0x370, 0x358);                                            // 0xbc920ab..0xbc920f0  call 0xE935700 at 0xbc920eb
    sso_release(st, 0x340, 0x328);                                            // 0xbc920f0..0xbc92135  call 0xE935700 at 0xbc92130

    // 0xbc92135..0xbc92262: destroy object at [rbp+0xB0], SSO releases [rbp+0x68], [rbp+0x3A8], [rbp+0x300], [rbp+0x3E8]
    rcx = st->slot<uint64_t>(0xB0);                                           // 0xbc92135  mov rcx,[rbp+0xB0]
    if (rcx == 0) goto loc_bc92154;                                           // 0xbc9213c  test rcx,rcx ; 0xbc9213f  je short 0xBC92154
    rax = reinterpret_cast<uint64_t>(base + 0x78);                            // 0xbc92141  cmp rcx,r14 ; 0xbc92144  setne dl
    rdx = (rcx != rax) ? 1 : 0;                                               // 0xbc92147  mov rax,[rcx] ; 0xbc9214a  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
    reinterpret_cast<FnDestroy>(rax)(reinterpret_cast<void*>(rcx), rdx);      // 0xbc9214e  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040

loc_bc92154:
    sso_release(st, 0x68, 0x50);                                              // 0xbc92154..0xbc92193  call 0xE935700 at 0xbc9218e
    sso_release(st, 0x3A8, 0x390);                                            // 0xbc92193..0xbc921d8  call 0xE935700 at 0xbc921d3
    sso_release(st, 0x300, 0x2E8);                                            // 0xbc921d8..0xbc9221d  call 0xE935700 at 0xbc92218
    sso_release(st, 0x3E8, 0x3D0);                                            // 0xbc9221d..0xbc92262  call 0xE935700 at 0xbc9225d

    // 0xbc92262..0xbc9229c: allocate 0x20 node, fill string "HistogramAveragePhase"
    xmm0 = _mm_setzero_si128();                                               // 0xbc92262  xorps xmm0,xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x3E0), xmm0);         // 0xbc92265  movaps [rbp+0x3E0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x3D0), xmm0);         // 0xbc9226c  movaps [rbp+0x3D0],xmm0
    rcx = native::gameData<uint64_t>(0x1233E1A8);                             // 0xbc92273  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);                                  // 0xbc9227a  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                              // 0xbc9227d  mov rax,[rax+8]
    st->slot<uint64_t>(0x388) = 0;                                            // 0xbc92281  mov qword ptr [rbp+0x388],0
    rdx = 0x20;                                                               // 0xbc92293  mov edx,0x20
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc92298  call r8  ; [data_f99ffa0] = sub_eea6040
    if (rax == 0) return;                                                     // 0xbc9229c  test rax,rax ; 0xbc9229f  je 0xBC9381B

    // 0xbc922a5..0xbc922da: fill node with "HistogramAveragePhase"
    st->slot<uint64_t>(0x3D0) = rax;                                          // 0xbc922a5  mov [rbp+0x3D0],rax
    st->slot<uint64_t>(0x3E0) = 0x15;                                         // 0xbc922ac  mov qword ptr [rbp+0x3E0],0x15
    st->slot<uint64_t>(0x3E8) = 0x1F;                                         // 0xbc922b7  mov qword ptr [rbp+0x3E8],0x1F
    xmm0 = *reinterpret_cast<const __m128i*>(native::imageBase() + 0xF5C5F9F);  // 0xbc922c2  movups xmm0,[0xF5C5F9F]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);                  // 0xbc922c9  movups [rax],xmm0
    *reinterpret_cast<uint64_t*>(rax + 0xD) = 0x6573616850656761ULL;          // 0xbc922cc  mov rcx,0x6573616850656761 ; 0xbc922d6  mov [rax+0xD],rcx
    *reinterpret_cast<uint8_t*>(rax + 0x15) = 0;                              // 0xbc922da  mov byte ptr [rax+0x15],0

    // 0xbc922de..0xbc92318: init string [rbp+0x2E8], format "HistogramAverage" via sub_9d6d0
    rcx = reinterpret_cast<uint64_t>(base + 0x2E8);                           // 0xbc922de  lea rcx,[rbp+0x2E8]
    xmm7 = _mm_setzero_si128();                                               // 0xbc922e5  xorps xmm7,xmm7
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x2F0), xmm7);         // 0xbc922e8  movaps [rbp+0x2F0],xmm7
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x2E0), xmm7);         // 0xbc922ef  movaps [rbp+0x2E0],xmm7
    st->slot<uint64_t>(0x300) = 0xF;                                          // 0xbc922f6  mov qword ptr [rbp+0x300],0xF
    st->slot<uint64_t>(0x308) = 0;                                            // 0xbc92301  mov qword ptr [rbp+0x308],0
    r9 = static_cast<uint64_t>(native::imageBase() + 0xF5E2CA9);              // 0xbc9230c  lea r9,[0xF5E2CA9]
    rdx = 0x10;                                                               // 0xbc92313  mov edx,0x10
    sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);  // 0xbc92318  call 0x9D6D0  ; -> sub_9d6d0

    // 0xbc9231e..0xbc9238f: build [rbp+0x2E0] hash value, move [rbp+0x390] strings, sub_568ad40
    rax = 0x6C6CDA91D4CE524EULL;                                              // 0xbc9231e  mov rax,0x6C6CDA91D4CE524E
    st->slot<uint64_t>(0x2E0) = rax;                                          // 0xbc92328  mov [rbp+0x2E0],rax
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base - 0x30), xmm7);          // 0xbc9232f  movaps [rbp-0x30],xmm7
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x40), xmm7);          // 0xbc92333  movaps [rbp+0x40],xmm7
    rsi = st->slot<uint64_t>(0x3C8);                                          // 0xbc92337  mov rsi,[rbp+0x3C8]
    ++*reinterpret_cast<volatile int32_t*>(rsi + 8);                          // 0xbc9233e  lock inc dword ptr [rsi+8]
    r14 = st->slot<uint64_t>(0x318);                                          // 0xbc92342  mov r14,[rbp+0x318]
    st->slot<uint64_t>(0x40) = r14;                                           // 0xbc92349  mov [rbp+0x40],r14
    st->slot<uint64_t>(0x48) = rsi;                                           // 0xbc9234d  mov [rbp+0x48],rsi
    rax = st->slot<uint64_t>(0x3E0);                                          // 0xbc92351  mov rax,[rbp+0x3E0]
    rcx = reinterpret_cast<uint64_t>(base + 0x3D0);                           // 0xbc92358  cmp qword ptr [rbp+0x3E8],0x10
    if (st->slot<uint64_t>(0x3E8) < 0x10) goto loc_bc92377;                   // 0xbc92360  mov rbx,[rbp+0x400] ; 0xbc92367  lea rcx,[rbp+0x3D0] ; 0xbc9236e  jb short 0xBC92377
    rcx = st->slot<uint64_t>(0x3D0);                                          // 0xbc92370  mov rcx,[rbp+0x3D0]

loc_bc92377:
    st->slot<uint64_t>(0x10) = rcx;                                           // 0xbc92377  mov [rbp+0x10],rcx
    st->slot<uint64_t>(0x18) = rax;                                           // 0xbc9237b  mov [rbp+0x18],rax
    rcx = reinterpret_cast<uint64_t>(base + 0x390);                           // 0xbc9237f  lea rcx,[rbp+0x390]
    rdx = reinterpret_cast<uint64_t>(base + 0x10);                            // 0xbc92386  lea rdx,[rbp+0x10]
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc9238a  call 0x568AD40  ; -> sub_568ad40

    // 0xbc92390..0xbc923d7: move [rbp+0x390]/[rbp+0x3A0] to [rbp+0x250]/[rbp+0x260], reset [rbp+0x390]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x390));   // 0xbc92390  movups xmm0,[rbp+0x390]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x3A0));   // 0xbc92397  movups xmm1,[rbp+0x3A0]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x260), xmm1);         // 0xbc9239e  movaps [rbp+0x260],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x250), xmm0);         // 0xbc923a5  movaps [rbp+0x250],xmm0
    st->slot<uint64_t>(0x3A0) = 0;                                            // 0xbc923ac  mov qword ptr [rbp+0x3A0],0
    st->slot<uint64_t>(0x3A8) = 0xF;                                          // 0xbc923b7  mov qword ptr [rbp+0x3A8],0xF
    *reinterpret_cast<uint8_t*>(base + 0x390) = 0;                            // 0xbc923c2  mov byte ptr [rbp+0x390],0
    st->slot<uint64_t>(0x270) = r14;                                          // 0xbc923c9  mov [rbp+0x270],r14
    st->slot<uint64_t>(0x278) = rsi;                                          // 0xbc923d0  mov [rbp+0x278],rsi
    xmm0 = _mm_setzero_si128();                                               // 0xbc923d7  xorps xmm0,xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x40), xmm0);          // 0xbc923da  movaps [rbp+0x40],xmm0
    st->slot<uint64_t>(0x2B8) = 0;                                            // 0xbc923de  mov qword ptr [rbp+0x2B8],0

    // 0xbc923e9..0xbc92409: allocate 0x130-byte node with vtable 0xF44B450
    rcx = native::gameData<uint64_t>(0x1233E1A8);                             // 0xbc923e9  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);                                  // 0xbc923f0  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                              // 0xbc923f3  mov rax,[rax+8]
    rdx = 0x130;                                                              // 0xbc923f7  mov edx,0x130
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc923fc  call qword ptr [0xF99FFA0]
    rdi = rax;                                                                // 0xbc92403  mov rdi,rax
    if (rax == 0) return;                                                     // 0xbc92406  test rax,rax ; 0xbc92409  je 0xBC9383B

    // 0xbc9240f..0xbc924ea: init 0x130-byte node (vtable 0xF44B450)
    rax = native::gameData<uint64_t>(0xF44B450);                              // 0xbc9240f  lea rax,[0xF44B450]
    *reinterpret_cast<uint64_t*>(rdi) = rax;                                  // 0xbc92416  mov [rdi],rax
    *reinterpret_cast<uint32_t*>(rdi + 8) = 0x3F800000;                       // 0xbc92419  mov dword ptr [rdi+8],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xC), xmm7);            // 0xbc92420  movups [rdi+0xC],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x1C) = 0x3F800000;                    // 0xbc92424  mov dword ptr [rdi+0x1C],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x20), xmm7);           // 0xbc9242b  movups [rdi+0x20],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x30) = 0x3F800000;                    // 0xbc9242f  mov dword ptr [rdi+0x30],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x34), xmm7);           // 0xbc92436  movups [rdi+0x34],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0x44) = *reinterpret_cast<uint64_t*>(&xmm6);  // 0xbc9243a  movsd [rdi+0x44],xmm6
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x4C), xmm7);           // 0xbc9243f  movups [rdi+0x4C],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x5C) = 0x3F800000;                    // 0xbc92443  mov dword ptr [rdi+0x5C],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x60), xmm7);           // 0xbc9244a  movups [rdi+0x60],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x70) = 0x3F800000;                    // 0xbc9244e  mov dword ptr [rdi+0x70],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x74), xmm7);           // 0xbc92455  movups [rdi+0x74],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x84) = 0x3F800000;                    // 0xbc92459  mov dword ptr [rdi+0x84],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x88), xmm7);           // 0xbc92463  movups [rdi+0x88],xmm7
    rax = 0x3F80000000000001ULL;                                              // 0xbc9246a  mov rax,0x3F80000000000001
    *reinterpret_cast<uint64_t*>(rdi + 0x98) = rax;                           // 0xbc92474  mov [rdi+0x98],rax
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xA0), xmm7);           // 0xbc9247b  movups [rdi+0xA0],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0xB0) = 0x3F800000;                    // 0xbc92482  mov dword ptr [rdi+0xB0],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xB4), xmm7);           // 0xbc9248c  movups [rdi+0xB4],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0xC4) = 0x3F800000;                    // 0xbc92493  mov dword ptr [rdi+0xC4],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xC8), xmm7);           // 0xbc9249d  movups [rdi+0xC8],xmm7
    *reinterpret_cast<uint64_t*>(rdi + 0xD8) = *reinterpret_cast<uint64_t*>(&xmm6);  // 0xbc924a4  movsd [rdi+0xD8],xmm6
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xE0), xmm7);           // 0xbc924ac  movups [rdi+0xE0],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0xF0) = 0x3F800000;                    // 0xbc924b3  mov dword ptr [rdi+0xF0],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xF4), xmm7);           // 0xbc924bd  movups [rdi+0xF4],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x104) = 0x3F800000;                   // 0xbc924c4  mov dword ptr [rdi+0x104],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x108), xmm7);          // 0xbc924ce  movups [rdi+0x108],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x118) = 0x3F800000;                   // 0xbc924d5  mov dword ptr [rdi+0x118],0x3F800000
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base - 0x30));    // 0xbc924df  movaps xmm0,[rbp-0x30]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x11C), xmm0);          // 0xbc924e3  movups [rdi+0x11C],xmm0
    st->slot<uint64_t>(0x2B8) = rdi;                                          // 0xbc924ea  mov [rbp+0x2B8],rdi

    // 0xbc924f1..0xbc92502: copy strings, call sub_76a8a0
    rcx = reinterpret_cast<uint64_t>(base + 0x320);                           // 0xbc924f1  lea rcx,[rbp+0x320]
    rdx = reinterpret_cast<uint64_t>(base + 0x3D0);                           // 0xbc924f8  lea rdx,[rbp+0x3D0]
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));   // 0xbc92502  call 0x76A8A0  ; -> sub_76a8a0

    // 0xbc92508..0xbc9260a: move strings into task record fields
    rax = st->slot<uint64_t>(0x320);                                        // 0xbc92508  lea rcx,[rbp+0x270] -- wait, listing says mov rax,[rbp+0x320]
    r8 = st->slot<uint64_t>(0x328);                                         // 0xbc92516  mov r8,[rbp+0x328]
    rdx = st->slot<uint64_t>(0x340);                                        // 0xbc9251d  mov rdx,[rbp+0x340]
    st->slot<uint64_t>(0x340) = 0xF;                                        // 0xbc92524  mov qword ptr [rbp+0x340],0xF
    *reinterpret_cast<uint8_t*>(base + 0x328) = 0;                          // 0xbc9252f  mov byte ptr [rbp+0x328],0
    st->slot<uint64_t>(0x378) = 0;                                          // 0xbc92536  mov qword ptr [rbp+0x378],0
    st->slot<uint64_t>(0x358) = r8;                                         // 0xbc92541  mov [rbp+0x358],r8
    st->slot<uint64_t>(0x350) = rax;                                        // 0xbc92548  mov [rbp+0x350],rax
    st->slot<uint64_t>(0x368) = 0;                                          // 0xbc9254f  mov qword ptr [rbp+0x368],0
    st->slot<uint64_t>(0x370) = 0xF;                                        // 0xbc9255a  mov qword ptr [rbp+0x370],0xF
    *reinterpret_cast<uint8_t*>(base + 0x358) = 0;                          // 0xbc92565  mov byte ptr [rbp+0x358],0
    r10 = st->slot<uint64_t>(0x4E0);                                        // 0xbc9256c  mov r10,[rbp+0x4E0]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r10));          // 0xbc92573  movups xmm0,[r10]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r10 + 0x10));   // 0xbc92577  movups xmm1,[r10+0x10]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x80), xmm0);        // 0xbc9257c  movups [rbp+0x80],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x90), xmm1);        // 0xbc92583  movups [rbp+0x90],xmm1
    r9 = *reinterpret_cast<uint64_t*>(r10 + 0x20);                          // 0xbc9258a  mov r9,[r10+0x20]
    st->slot<uint64_t>(0xA0) = r9;                                          // 0xbc9258e  mov [rbp+0xA0],r9
    r8 = st->slot<uint64_t>(0x4D0);                                         // 0xbc92595  mov r11,[rbp+0x4D0]
    r9 = *reinterpret_cast<uint64_t*>(r8 + 0x20);                           // 0xbc9259c  mov r9,[r11+0x20]
    st->slot<uint64_t>(0xC8) = r9;                                          // 0xbc925a0  mov [rbp+0xC8],r9
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r8));           // 0xbc925a7  movups xmm0,[r11]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r8 + 0x10));    // 0xbc925ab  movups xmm1,[r11+0x10]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0xB8), xmm1);        // 0xbc925b0  movups [rbp+0xB8],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0xA8), xmm0);        // 0xbc925b7  movups [rbp+0xA8],xmm0
    st->slot<uint64_t>(0xD0) = st->slot<uint64_t>(0x3C0);                   // 0xbc925be  mov r9,[rbp+0x3C0] ; 0xbc925c5  mov [rbp+0xD0],r9
    // 0xbc925cc  mov qword ptr [rbp+0x78],0 ; 0xbc925d3  mov [rbp+0xD8],r9
    st->slot<uint64_t>(0x78) = 0;                                           // 0xbc925da  mov qword ptr [rbp+0x78],0
    st->slot<uint64_t>(0x58) = r8;                                          // 0xbc925e2  mov [rbp+0x58],r8
    // 0xbc925e6  movups xmm0,[rbp+0x330]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x330)); // 0xbc925e6  movups xmm0,[rbp+0x330]
    r8 = st->slot<uint64_t>(0x330);                                         // 0xbc925ed  mov r8,[rbp+0x330]
    st->slot<uint64_t>(0x338) = 0;                                          // 0xbc925f4  mov qword ptr [rbp+0x338],0
    st->slot<uint64_t>(0x360) = r8;                                         // 0xbc925ff  mov [rbp+0x360],r8
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x60), xmm0);        // 0xbc92606  movups [rbp+0x60],xmm0
    st->slot<uint64_t>(0x70) = rdx;                                         // 0xbc9260a  mov [rbp+0x70],rdx
    st->slot<uint64_t>(0x50) = rax;                                         // 0xbc9260e  mov [rbp+0x50],rax

    // 0xbc92612..0xbc92693: move [rbp+0x250]/[rbp+0x260] to [rbp+0x110]/[rbp+0x120], reset [rbp+0x250]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(base + 0x250));  // 0xbc92612  movaps xmm0,[rbp+0x250]
    xmm1 = _mm_load_si128(reinterpret_cast<const __m128i*>(base + 0x260));  // 0xbc92619  movaps xmm1,[rbp+0x260]
    _mm_store_si128(reinterpret_cast<__m128i*>(base + 0x120), xmm1);        // 0xbc92620  movaps [rbp+0x120],xmm1
    _mm_store_si128(reinterpret_cast<__m128i*>(base + 0x110), xmm0);        // 0xbc92627  movaps [rbp+0x110],xmm0
    st->slot<uint64_t>(0x260) = 0;                                          // 0xbc9262e  mov qword ptr [rbp+0x260],0
    st->slot<uint64_t>(0x268) = 0xF;                                        // 0xbc92639  mov qword ptr [rbp+0x268],0xF
    *reinterpret_cast<uint8_t*>(base + 0x250) = 0;                          // 0xbc92644  mov byte ptr [rbp+0x250],0
    st->slot<uint64_t>(0x130) = r14;                                        // 0xbc9264b  mov [rbp+0x130],r14
    st->slot<uint64_t>(0x138) = rsi;                                        // 0xbc92652  mov [rbp+0x138],rsi
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm7);                // 0xbc92659  movups [rcx],xmm7 -- rcx = rax = [rbp+0x320]
    st->slot<uint64_t>(0x178) = rdi;                                        // 0xbc9265c  mov [rbp+0x178],rdi
    st->slot<uint64_t>(0x2B8) = 0;                                          // 0xbc92663  mov qword ptr [rbp+0x2B8],0
    st->slot<uint64_t>(0x1A8) = 0;                                          // 0xbc9266e  mov qword ptr [rbp+0x1A8],0
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x58));  // 0xbc92679  movups xmm0,[rbp+0x58]
    rcx = st->slot<uint64_t>(0x68);                                         // 0xbc9267d  mov rcx,[rbp+0x68]
    rdx = st->slot<uint64_t>(0x70);                                         // 0xbc92681  mov rdx,[rbp+0x70]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x188), xmm0);       // 0xbc92685  movups [rbp+0x188],xmm0
    st->slot<uint64_t>(0x198) = rcx;                                        // 0xbc9268c  mov [rbp+0x198],rcx
    st->slot<uint64_t>(0x1A0) = rdx;                                        // 0xbc92693  mov [rbp+0x1A0],rdx

    // 0xbc9269a..0xbc926ee: reset [rbp+0x68]/[rbp+0x70]/[rbp+0x58], store rax to [rbp+0x180], copy [r10]/[r11]
    st->slot<uint64_t>(0x68) = 0;                                           // 0xbc9269a  mov qword ptr [rbp+0x68],0
    st->slot<uint64_t>(0x70) = 0xF;                                         // 0xbc926a2  mov qword ptr [rbp+0x70],0xF
    *reinterpret_cast<uint8_t*>(base + 0x58) = 0;                           // 0xbc926aa  mov byte ptr [rbp+0x58],0
    st->slot<uint64_t>(0x180) = rax;                                        // 0xbc926ae  mov [rbp+0x180],rax
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r10));          // 0xbc926b5  movups xmm0,[r10]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r10 + 0x10));   // 0xbc926b9  movups xmm1,[r10+0x10]
    _mm_store_si128(reinterpret_cast<__m128i*>(base + 0x1B0), xmm0);        // 0xbc926be  movaps [rbp+0x1B0],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(base + 0x1C0), xmm1);        // 0xbc926c5  movaps [rbp+0x1C0],xmm1
    rax = *reinterpret_cast<uint64_t*>(r10 + 0x20);                         // 0xbc926cc  mov rax,[r10+0x20]
    st->slot<uint64_t>(0x1D0) = rax;                                        // 0xbc926d0  mov [rbp+0x1D0],rax
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r8));           // 0xbc926d7  movups xmm0,[r11] -- r8 holds r11 value [rbp+0x4D0]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r8 + 0x10));    // 0xbc926db  movups xmm1,[r11+0x10]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x1D8), xmm0);       // 0xbc926e0  movups [rbp+0x1D8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x1E8), xmm1);       // 0xbc926e7  movups [rbp+0x1E8],xmm1
    rax = *reinterpret_cast<uint64_t*>(r8 + 0x20);                          // 0xbc926ee  mov rax,[r11+0x20]
    st->slot<uint64_t>(0x1F8) = rax;                                        // 0xbc926f2  mov [rbp+0x1F8],rax

    // 0xbc926f9..0xbc92720: allocate 0xB8 node
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0xD0));  // 0xbc926f9  movups xmm0,[rbp+0xD0]
    _mm_store_si128(reinterpret_cast<__m128i*>(base + 0x200), xmm0);        // 0xbc92700  movaps [rbp+0x200],xmm0
    rcx = native::gameData<uint64_t>(0x1233E1A8);                           // 0xbc92707  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);                                // 0xbc9270e  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                            // 0xbc92711  mov rax,[rax+8]
    rdx = 0xB8;                                                             // 0xbc92715  mov edx,0xB8
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc9271a  call qword ptr [0xF99FFA0]
    rsi = rax;                                                              // 0xbc92721  mov rsi,rax
    if (rax == 0) return;                                                   // 0xbc92724  test rax,rax ; 0xbc92727  je 0xBC9384B

    // 0xbc9272d..0xbc927cb: init task record node (vtable 0xEFD1930)
    r9 = reinterpret_cast<uint64_t>(base + 0x130);                          // 0xbc9272d  lea r9,[rbp+0x130]
    rdx = reinterpret_cast<uint64_t>(base + 0x140);                          // 0xbc92734  lea rdx,[rbp+0x140]
    rax = 0x100000001ULL;                                                   // 0xbc9273b  mov rax,0x100000001
    *reinterpret_cast<uint64_t*>(rsi + 8) = rax;                            // 0xbc92745  mov [rsi+8],rax
    rax = native::gameData<uint64_t>(0xEFD1930);                             // 0xbc92749  lea rax,[0xEFD1930]
    *reinterpret_cast<uint64_t*>(rsi) = rax;                                // 0xbc92750  mov [rsi],rax
    st->slot<uint64_t>(0x3C0) = rsi;                                        // 0xbc92753  mov [rbp+0x3C0],rsi
    rsi += 0x10;                                                            // 0xbc9275a  add rsi,0x10
    rax = st->slot<uint64_t>(0x120);                                        // 0xbc9275e  mov rax,[rbp+0x120]
    if (st->slot<uint64_t>(0x128) < 0x10) goto loc_bc9277d;                 // 0xbc92765  cmp qword ptr [rbp+0x128],0x10 ; 0xbc9276d  jb short 0xBC9277D
    rcx = st->slot<uint64_t>(0x110);                                        // 0xbc9276f  mov rcx,[rbp+0x110]
    st->slot<uint64_t>(0x3F0) = rcx;                                        // 0xbc92776  mov [rbp+0x3F0],rcx

loc_bc9277d:
    rcx = st->slot<uint64_t>(0x3F0);                                        // 0xbc9277d  mov rcx,[rbp+0x3F0]
    st->slot<uint64_t>(0x240) = rcx;                                        // 0xbc92784  mov [rbp+0x240],rcx
    st->slot<uint64_t>(0x248) = rax;                                        // 0xbc9278b  mov [rbp+0x248],rax
    r8 = reinterpret_cast<uint64_t>(base + 0x240);                          // 0xbc92792  lea r8,[rbp+0x240]
    rcx = rsi;                                                              // 0xbc92799  mov rcx,rsi
    sub_bc964d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));  // 0xbc9279c  call 0xBC964D0  ; -> sub_bc964d0
    st->slot<uint64_t>(0x20) = rsi;                                         // 0xbc927a2  mov [rbp+0x20],rsi
    rax = st->slot<uint64_t>(0x3C0);                                        // 0xbc927a6  mov rax,[rbp+0x3C0]
    st->slot<uint64_t>(0x28) = rax;                                         // 0xbc927ad  mov [rbp+0x28],rax

    // 0xbc927b1..0xbc927cb: append pair to vector at rbx+0x10
    rdx = *reinterpret_cast<uint64_t*>(rbx + 0x10);                         // 0xbc927b1  mov rdx,[rbx+0x10]
    if (rdx == *reinterpret_cast<uint64_t*>(rbx + 0x18)) goto loc_bc92873;  // 0xbc927b5  cmp rdx,[rbx+0x18] ; 0xbc927b9  je 0xBC92873
    *reinterpret_cast<uint64_t*>(rdx) = rsi;                                // 0xbc927bf  mov [rdx],rsi
    *reinterpret_cast<uint64_t*>(rdx + 8) = rax;                            // 0xbc927c2  mov [rdx+8],rax
    *reinterpret_cast<uint64_t*>(rbx + 0x10) = rdx + 0x10;                  // 0xbc927c6  add qword ptr [rbx+0x10],0x10

loc_bc927cb:
    // 0xbc927cb..0xbc927fe: commit element, sub_56939c0, sub_5693a80 x2
    rdx = reinterpret_cast<uint64_t>(base + 0x200);                         // 0xbc927cb  lea rdx,[rbp+0x200]
    *reinterpret_cast<uint8_t*>(rbx + 0x60) = 1;                            // 0xbc927d2  mov byte ptr [rbx+0x60],1
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x10);                         // 0xbc927d6  mov rax,[rbx+0x10]
    rax = *reinterpret_cast<uint64_t*>(rax - 0x10);                         // 0xbc927da  mov rax,[rax-0x10]
    *reinterpret_cast<uint64_t*>(rbx + 0x58) = rax;                         // 0xbc927de  mov [rbx+0x58],rax
    rcx = rbx;                                                              // 0xbc927e2  mov rcx,rbx
    sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc927e5  call 0x56939C0  ; -> sub_56939c0
    rdx = reinterpret_cast<uint64_t>(base + 0x1D8);                         // 0xbc927eb  lea rdx,[rbp+0x1D8]
    rcx = st->slot<uint64_t>(0x400);                                        // 0xbc927f2  mov rcx,[rbp+0x400]
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc927f9  call 0x5693A80  ; -> sub_5693A80
    rdx = reinterpret_cast<uint64_t>(base + 0x1B0);                         // 0xbc927ff  lea rdx,[rbp+0x1B0]
    rcx = st->slot<uint64_t>(0x400);                                        // 0xbc92806  mov rcx,[rbp+0x400]
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc9280d  call 0x5693A80  ; -> sub_5693A80

    // 0xbc92813..0xbc928ea: clone/FnDestroy of [rbp+0x170], then string assign
    rcx = reinterpret_cast<uint64_t>(base + 0x180);                         // 0xbc92813  lea rcx,[rbp+0x180]
    rax = st->slot<uint64_t>(0x400);                                        // 0xbc9281a  mov rax,[rbp+0x400]
    rsi = *reinterpret_cast<uint64_t*>(rax + 0x58);                         // 0xbc92821  mov rsi,[rax+0x58]
    rax = rsi + 8;                                                          // 0xbc92825  lea rax,[rsi+8]
    st->slot<uint64_t>(0x318) = rcx;                                        // 0xbc92829  mov [rbp+0x318],rcx
    if (rax == rcx) goto loc_bc928ea;                                       // 0xbc92830  cmp rax,rcx ; 0xbc92833  je 0xBC928EA
    rdi = st->slot<uint64_t>(0x198);                                        // 0xbc92839  mov rdi,[rbp+0x198]
    if (st->slot<uint64_t>(0x1A0) < 0x10) goto loc_bc92858;                 // 0xbc92840  cmp qword ptr [rbp+0x1A0],0x10 ; 0xbc92848  lea r9,[rbp+0x188] ; 0xbc9284f  jb short 0xBC92858
    r9 = st->slot<uint64_t>(0x188);                                         // 0xbc92851  mov r9,[rbp+0x188]

loc_bc92858:
    r14 = rsi + 0x10;                                                       // 0xbc92858  lea r14,[rsi+0x10]
    rax = *reinterpret_cast<uint64_t*>(rsi + 0x28);                         // 0xbc9285c  mov rax,[rsi+0x28]
    if (rdi <= rax) goto loc_bc928c9;                                       // 0xbc92860  cmp rdi,rax ; 0xbc92863  jbe short 0xBC928C9
    rcx = r14;                                                              // 0xbc92865  mov rcx,r14
    rdx = rdi;                                                              // 0xbc92868  mov rdx,rdi
    sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);  // 0xbc9286b  call 0x9D6D0  ; -> sub_9d6d0
    goto loc_bc928ea;                                                       // 0xbc92870  nop ; 0xbc92871  jmp short 0xBC928EA

loc_bc92873:
    // 0xbc92873..0xbc928cb: vector full, call sub_7a7870 to grow
    r8 = reinterpret_cast<uint64_t>(base + 0x20);                           // 0xbc92873  lea r8,[rbp+0x20]
    rcx = st->slot<uint64_t>(0x2D8);                                        // 0xbc92877  mov rcx,[rbp+0x2D8]
    sub_7a7870(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));   // 0xbc9287e  call 0x7A7870  ; -> sub_7a7870
    rsi = st->slot<uint64_t>(0x28);                                         // 0xbc92884  mov rsi,[rbp+0x28]
    if (rsi == 0) goto loc_bc927cb;                                         // 0xbc92888  test rsi,rsi ; 0xbc9288b  je 0xBC927CB
    // 0xbc92891: refcount-2 object release: two virtual deletes
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) != 0) goto loc_bc927cb;  // 0xbc92891  lock dec dword ptr [rsi+8] ; 0xbc92895  jne 0xBC927CB
    rax = *reinterpret_cast<uint64_t*>(rsi);                                // 0xbc9289b  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rax);                                // 0xbc9289e  mov rax,[rax]
    rcx = rsi;                                                              // 0xbc928a1  mov rcx,rsi
    reinterpret_cast<FnDelete>(rax)(reinterpret_cast<void*>(rcx));          // 0xbc928a4  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) != 0) goto loc_bc927cb;  // 0xbc928aa  lock dec dword ptr [rsi+0xC] ; 0xbc928ae  jne 0xBC927CB
    rax = *reinterpret_cast<uint64_t*>(rsi);                                // 0xbc928b4  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                            // 0xbc928b7  mov rax,[rax+8]
    rcx = rsi;                                                              // 0xbc928bb  mov rcx,rsi
    reinterpret_cast<FnDelete>(rax)(reinterpret_cast<void*>(rcx));          // 0xbc928be  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040
    goto loc_bc927cb;                                                       // 0xbc928c4  jmp 0xBC927CB

loc_bc928c9:
    // 0xbc928c9..0xbc928e0: string assign
    if (rax < 0x10) goto loc_bc928d3;                                       // 0xbc928c9  cmp rax,0x10 ; 0xbc928cd  jb short 0xBC928D3
    r14 = *reinterpret_cast<uint64_t*>(rsi + 0x10);                         // 0xbc928cf  mov r14,[rsi+0x10]

loc_bc928d3:
    *reinterpret_cast<uint64_t*>(rsi + 0x20) = rdi;                         // 0xbc928d3  mov [rsi+0x20],rdi
    rcx = r14;                                                              // 0xbc928d7  mov rcx,r14
    rdx = r9;                                                               // 0xbc928da  mov rdx,r9
    r8 = rdi;                                                               // 0xbc928dd  mov r8,rdi
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);  // 0xbc928e0  call 0xEEC6DE0  ; -> sub_eec6de0
    *reinterpret_cast<uint8_t*>(r14 + rdi) = 0;                             // 0xbc928e5  mov byte ptr [r14+rdi],0

loc_bc928ea:
    // 0xbc928ea..0xbc9290c: finalize assigned string
    rax = st->slot<uint64_t>(0x180);                                        // 0xbc928ea  mov rax,[rbp+0x180]
    *reinterpret_cast<uint64_t*>(rsi + 8) = rax;                            // 0xbc928f1  mov [rsi+8],rax
    *reinterpret_cast<uint64_t*>(rsi + 0x30) = 0;                           // 0xbc928f5  mov qword ptr [rsi+0x30],0
    rax = st->slot<uint64_t>(0x400);                                        // 0xbc928fd  mov rax,[rbp+0x400]
    *reinterpret_cast<uint64_t*>(rax + 0x58) = 0;                           // 0xbc92904  mov qword ptr [rax+0x58],0

    // 0xbc9290c..0xbc9299f: destroy string at [rbp+0x110] via sub_bc962c0, SSO releases
    rbx = reinterpret_cast<uint64_t>(base + 0x110);                         // 0xbc9290c  lea rbx,[rbp+0x110]
    rcx = rbx;                                                              // 0xbc92913  mov rcx,rbx
    sub_bc962c0(reinterpret_cast<void*>(rcx));                              // 0xbc92916  call 0xBC962C0  ; -> sub_bc962c0
    sso_release(st, 0x70, 0x58);                                            // 0xbc9291b..0xbc9295a  call 0xE935700 at 0xbc92955
    sso_release(st, 0x370, 0x358);                                          // 0xbc9295a..0xbc9299f  call 0xE935700 at 0xbc9299a
    sso_release(st, 0x340, 0x328);                                          // 0xbc9299f..0xbc92a29  call 0xE935700 at 0xbc929df
    sso_release(st, 0x3A8, 0x390);                                          // 0xbc92a29..0xbc92a5d  call 0xE935700 at 0xbc92a24

    // 0xbc92a29..0xbc92a5d: refcount-2 object release at [rbp+0x48]: two virtual deletes
    rdi = st->slot<uint64_t>(0x48);                                         // 0xbc92a29  mov rdi,[rbp+0x48]
    if (rdi == 0) goto loc_bc92a5d;                                         // 0xbc92a2d  test rdi,rdi ; 0xbc92a30  je short 0xBC92A5D
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rdi + 8)) != 0) goto loc_bc92a5d;  // 0xbc92a32  lock dec dword ptr [rdi+8] ; 0xbc92a36  jne short 0xBC92A5D
    rax = *reinterpret_cast<uint64_t*>(rdi);                                // 0xbc92a38  mov rax,[rdi]
    rax = *reinterpret_cast<uint64_t*>(rax);                                // 0xbc92a3b  mov rax,[rax]
    rcx = rdi;                                                              // 0xbc92a3e  mov rcx,rdi
    reinterpret_cast<FnDelete>(rax)(reinterpret_cast<void*>(rcx));          // 0xbc92a41  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rdi + 0xC)) != 0) goto loc_bc92a5d;  // 0xbc92a47  lock dec dword ptr [rdi+0xC] ; 0xbc92a4b  jne short 0xBC92A5D
    rax = *reinterpret_cast<uint64_t*>(rdi);                                // 0xbc92a4d  mov rax,[rdi]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                            // 0xbc92a50  mov rax,[rax+8]
    rcx = rdi;                                                              // 0xbc92a54  mov rcx,rdi
    reinterpret_cast<FnDelete>(rax)(reinterpret_cast<void*>(rcx));          // 0xbc92a57  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040

loc_bc92a5d:
    // 0xbc92a5d..0xbc92ae7: SSO releases [rbp+0x2E8], [rbp+0x3E8]
    sso_release(st, 0x300, 0x2E8);                                          // 0xbc92a5d..0xbc92aa2  call 0xE935700 at 0xbc92a9d
    sso_release(st, 0x3E8, 0x3D0);                                          // 0xbc92aa2..0xbc92ae7  call 0xE935700 at 0xbc92ae2

    // 0xbc92ae7..0xbc92b25: allocate 0x20 node, fill string "WaitOnHistogramAverage"
    xmm0 = _mm_setzero_si128();                                             // 0xbc92ae7  xorps xmm0,xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x3E0), xmm0);       // 0xbc92aea  movaps [rbp+0x3E0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x3D0), xmm0);       // 0xbc92af1  movaps [rbp+0x3D0],xmm0
    rcx = native::gameData<uint64_t>(0x1233E1A8);                           // 0xbc92af8  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);                                // 0xbc92aff  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                            // 0xbc92b02  mov rax,[rax+8]
    st->slot<uint64_t>(0x388) = 0;                                          // 0xbc92b06  mov qword ptr [rbp+0x388],0
    rdx = 0x20;                                                             // 0xbc92b18  mov edx,0x20
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc92b1d  call r8  ; [data_f99ffa0] = sub_eea6040
    if (rax == 0) return;                                                   // 0xbc92b21  test rax,rax ; 0xbc92b24  je 0xBC9385B

    // 0xbc92b2a..0xbc92b5f: fill node with "WaitOnHistogramAverage"
    st->slot<uint64_t>(0x3D0) = rax;                                        // 0xbc92b2a  mov [rbp+0x3D0],rax
    st->slot<uint64_t>(0x3E0) = 0x16;                                       // 0xbc92b31  mov qword ptr [rbp+0x3E0],0x16
    st->slot<uint64_t>(0x3E8) = 0x1F;                                       // 0xbc92b3c  mov qword ptr [rbp+0x3E8],0x1F
    xmm0 = *reinterpret_cast<const __m128i*>(native::imageBase() + 0xF5E2CA3);  // 0xbc92b47  movups xmm0,[0xF5E2CA3]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);                // 0xbc92b4e  movups [rax],xmm0
    *reinterpret_cast<uint64_t*>(rax + 0xE) = 0x656761726576416DULL;        // 0xbc92b51  mov rcx,0x656761726576416D ; 0xbc92b5b  mov [rax+0xE],rcx
    *reinterpret_cast<uint8_t*>(rax + 0x16) = 0;                            // 0xbc92b5f  mov byte ptr [rax+0x16],0

    // 0xbc92b63..0xbc92bb3: init string [rbp+0x2E8] = "NothingTask", [rbp+0x2EF] = "Task", [rbp+0x2E0] = hash
    st->slot<uint64_t>(0x2F0) = 0;                                          // 0xbc92b63  mov qword ptr [rbp+0x2F0],0
    st->slot<uint64_t>(0x300) = 0xF;                                        // 0xbc92b6e  mov qword ptr [rbp+0x300],0xF
    st->slot<uint64_t>(0x308) = 0;                                          // 0xbc92b79  mov qword ptr [rbp+0x308],0
    st->slot<uint64_t>(0x2F8) = 0xB;                                        // 0xbc92b84  mov qword ptr [rbp+0x2F8],0xB
    rax = native::gameData<uint64_t>(0xF5A71DC);                             // 0xbc92b8f  mov rax,[0xF5A71DC]
    st->slot<uint64_t>(0x2E8) = rax;                                        // 0xbc92b96  mov [rbp+0x2E8],rax
    rax = native::gameData<uint32_t>(0xF5A71E3);                             // 0xbc92b9d  mov eax,[0xF5A71E3]
    st->slot<uint32_t>(0x2EF) = static_cast<uint32_t>(rax);                 // 0xbc92ba3  mov [rbp+0x2EF],eax
    rax = 0x9204C57F39A196B7ULL;                                            // 0xbc92ba9  mov rax,0x9204C57F39A196B7
    st->slot<uint64_t>(0x2E0) = rax;                                        // 0xbc92bb3  mov [rbp+0x2E0],rax

    // 0xbc92bba..0xbc92bd2: prepare args for sub_568ad40
    rax = st->slot<uint64_t>(0x3E0);                                        // 0xbc92bba  mov rax,[rbp+0x3E0]
    rcx = reinterpret_cast<uint64_t>(base + 0x3D0);                         // 0xbc92bc1  cmp qword ptr [rbp+0x3E8],0x10
    if (st->slot<uint64_t>(0x3E8) < 0x10) goto loc_bc92bd2;                 // 0xbc92bc9  jb short 0xBC92BD2
    r15 = st->slot<uint64_t>(0x3D0);                                        // 0xbc92bcb  mov r15,[rbp+0x3D0]

loc_bc92bd2:
    st->slot<uint64_t>(0x240) = r15;                                        // 0xbc92bd2  mov [rbp+0x240],r15
    st->slot<uint64_t>(0x248) = rax;                                        // 0xbc92bd9  mov [rbp+0x248],rax
    rcx = reinterpret_cast<uint64_t>(base + 0x390);                         // 0xbc92be0  lea rcx,[rbp+0x390]
    rdx = reinterpret_cast<uint64_t>(base + 0x240);                         // 0xbc92be7  lea rdx,[rbp+0x240]
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc92bee  call 0x568AD40  ; -> sub_568ad40

    // 0xbc92bf4..0xbc92c32: move [rbp+0x390]/[rbp+0x3A0] to [rbp+0x50]/[rbp+0x60], reset [rbp+0x390]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x390));   // 0xbc92bf4  movups xmm0,[rbp+0x390]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x3A0));   // 0xbc92bfb  movups xmm1,[rbp+0x3A0]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x60), xmm1);        // 0xbc92c02  movaps [rbp+0x60],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x50), xmm0);        // 0xbc92c06  movaps [rbp+0x50],xmm0
    st->slot<uint64_t>(0x3A0) = 0;                                          // 0xbc92c0a  mov qword ptr [rbp+0x3A0],0
    st->slot<uint64_t>(0x3A8) = 0xF;                                        // 0xbc92c15  mov qword ptr [rbp+0x3A8],0xF
    *reinterpret_cast<uint8_t*>(base + 0x390) = 0;                          // 0xbc92c20  mov byte ptr [rbp+0x390],0
    st->slot<uint64_t>(0xB0) = 0;                                           // 0xbc92c27  mov qword ptr [rbp+0xB0],0

    // 0xbc92c32..0xbc92c52: allocate 0x130-byte node with vtable 0xF44B480
    rcx = native::gameData<uint64_t>(0x1233E1A8);                           // 0xbc92c32  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);                                // 0xbc92c39  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                            // 0xbc92c3c  mov rax,[rax+8]
    rdx = 0x130;                                                            // 0xbc92c40  mov edx,0x130
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc92c45  call qword ptr [0xF99FFA0]
    rdi = rax;                                                              // 0xbc92c4c  mov rdi,rax
    if (rax == 0) return;                                                   // 0xbc92c4f  test rax,rax ; 0xbc92c52  je 0xBC9387B

    // 0xbc92c58..0xbc92d32: init 0x130-byte node (vtable 0xF44B480)
    rax = native::gameData<uint64_t>(0xF44B480);                             // 0xbc92c58  lea rax,[0xF44B480]
    *reinterpret_cast<uint64_t*>(rdi) = rax;                                // 0xbc92c5f  mov [rdi],rax
    *reinterpret_cast<uint32_t*>(rdi + 8) = 0x3F800000;                     // 0xbc92c62  mov dword ptr [rdi+8],0x3F800000
    xmm0 = _mm_setzero_si128();                                             // 0xbc92c69  xorps xmm0,xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xC), xmm0);          // 0xbc92c6c  movups [rdi+0xC],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x1C) = 0x3F800000;                  // 0xbc92c70  mov dword ptr [rdi+0x1C],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x20), xmm0);         // 0xbc92c77  movups [rdi+0x20],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x30) = 0x3F800000;                  // 0xbc92c82  mov dword ptr [rdi+0x30],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x34), xmm0);         // 0xbc92c86  movups [rdi+0x34],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0x44) = *reinterpret_cast<uint64_t*>(&xmm6);  // 0xbc92c86  movsd [rdi+0x44],xmm6
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x4C), xmm0);         // 0xbc92c8b  movups [rdi+0x4C],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x5C) = 0x3F800000;                  // 0xbc92c8f  mov dword ptr [rdi+0x5C],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x60), xmm0);         // 0xbc92c96  movups [rdi+0x60],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x70) = 0x3F800000;                  // 0xbc92c9a  mov dword ptr [rdi+0x70],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x74), xmm0);         // 0xbc92ca1  movups [rdi+0x74],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x84) = 0x3F800000;                  // 0xbc92ca5  mov dword ptr [rdi+0x84],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x88), xmm0);         // 0xbc92caf  movups [rdi+0x88],xmm0
    rax = 0x3F80000000000001ULL;                                            // 0xbc92cb6  mov rax,0x3F80000000000001
    *reinterpret_cast<uint64_t*>(rdi + 0x98) = rax;                         // 0xbc92cc0  mov [rdi+0x98],rax
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xA0), xmm0);         // 0xbc92cc7  movups [rdi+0xA0],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0xB0) = 0x3F800000;                  // 0xbc92cce  mov dword ptr [rdi+0xB0],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xB4), xmm0);         // 0xbc92cd8  movups [rdi+0xB4],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0xC4) = 0x3F800000;                  // 0xbc92cdf  mov dword ptr [rdi+0xC4],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xC8), xmm0);         // 0xbc92ce9  movups [rdi+0xC8],xmm0
    *reinterpret_cast<uint64_t*>(rdi + 0xD8) = *reinterpret_cast<uint64_t*>(&xmm6);  // 0xbc92cf0  movsd [rdi+0xD8],xmm6
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xE0), xmm0);         // 0xbc92cf8  movups [rdi+0xE0],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0xF0) = 0x3F800000;                  // 0xbc92cff  mov dword ptr [rdi+0xF0],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xF4), xmm0);         // 0xbc92d09  movups [rdi+0xF4],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x104) = 0x3F800000;                 // 0xbc92d10  mov dword ptr [rdi+0x104],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x108), xmm0);        // 0xbc92d1a  movups [rdi+0x108],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x118) = 0x3F800000;                 // 0xbc92d21  mov dword ptr [rdi+0x118],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x11C), xmm0);        // 0xbc92d2b  movups [rdi+0x11C],xmm0
    st->slot<uint64_t>(0xB0) = rdi;                                         // 0xbc92d32  mov [rbp+0xB0],rdi

    // 0xbc92d39..0xbc92d4c: copy strings, call sub_76a8a0
    rcx = reinterpret_cast<uint64_t>(base + 0x320);                         // 0xbc92d39  lea rcx,[rbp+0x320]
    rdx = reinterpret_cast<uint64_t>(base + 0x3D0);                         // 0xbc92d40  lea rdx,[rbp+0x3D0]
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc92d47  call 0x76A8A0  ; -> sub_76a8a0

    // 0xbc92d4d..0xbc92eaa: move strings into task record fields
    rax = st->slot<uint64_t>(0x320);                                        // 0xbc92d4d  mov rax,[rbp+0x320]
    rcx = st->slot<uint64_t>(0x328);                                        // 0xbc92d54  mov rcx,[rbp+0x328]
    rdx = st->slot<uint64_t>(0x330);                                        // 0xbc92d5b  mov rdx,[rbp+0x330]
    *reinterpret_cast<uint8_t*>(base + 0x328) = 0;                          // 0xbc92d62  mov byte ptr [rbp+0x328],0
    st->slot<uint64_t>(0x378) = 0;                                          // 0xbc92d69  mov qword ptr [rbp+0x378],0
    st->slot<uint64_t>(0x358) = rcx;                                        // 0xbc92d74  mov [rbp+0x358],rcx
    st->slot<uint64_t>(0x360) = rdx;                                        // 0xbc92d7b  mov [rbp+0x360],rdx
    st->slot<uint64_t>(0x350) = rax;                                        // 0xbc92d82  mov [rbp+0x350],rax
    r9 = st->slot<uint64_t>(0x4E0);                                         // 0xbc92d89  mov r9,[rbp+0x4E0]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r9));           // 0xbc92d90  movups xmm0,[r9]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r9 + 0x10));    // 0xbc92d94  movups xmm1,[r9+0x10]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x280), xmm0);       // 0xbc92d99  movups [rbp+0x280],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x290), xmm1);       // 0xbc92da0  movups [rbp+0x290],xmm1
    r8 = *reinterpret_cast<uint64_t*>(r9 + 0x20);                           // 0xbc92da7  mov r8,[r9+0x20]
    st->slot<uint64_t>(0x2A0) = r8;                                         // 0xbc92dab  mov [rbp+0x2A0],r8
    st->slot<uint64_t>(0x368) = 0;                                          // 0xbc92db2  mov qword ptr [rbp+0x368],0
    st->slot<uint64_t>(0x370) = 0xF;                                        // 0xbc92dbd  mov qword ptr [rbp+0x370],0xF
    *reinterpret_cast<uint8_t*>(base + 0x358) = 0;                          // 0xbc92dc8  mov byte ptr [rbp+0x358],0
    st->slot<uint64_t>(0x278) = 0;                                          // 0xbc92dcf  mov qword ptr [rbp+0x278],0
    st->slot<uint32_t>(0x258) = static_cast<uint32_t>(rcx);                 // 0xbc92dda  mov [rbp+0x258],cl  -- rcx was [rbp+0x328]
    st->slot<uint64_t>(0x260) = rdx;                                        // 0xbc92de0  mov [rbp+0x260],rdx
    rcx = st->slot<uint64_t>(0x359);                                        // 0xbc92de7  mov rcx,[rbp+0x359]
    st->slot<uint64_t>(0x259) = rcx;                                        // 0xbc92dee  mov [rbp+0x259],rcx
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x338));  // 0xbc92df5  movups xmm0,[rbp+0x338]
    st->slot<uint64_t>(0x338) = 0;                                          // 0xbc92dfc  mov qword ptr [rbp+0x338],0
    st->slot<uint64_t>(0x340) = 0xF;                                        // 0xbc92e07  mov qword ptr [rbp+0x340],0xF
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x268), xmm0);       // 0xbc92e12  movups [rbp+0x268],xmm0
    st->slot<uint64_t>(0x250) = rax;                                        // 0xbc92e19  mov [rbp+0x250],rax
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(base + 0x50));   // 0xbc92e20  movaps xmm0,[rbp+0x50]
    xmm1 = _mm_load_si128(reinterpret_cast<const __m128i*>(base + 0x60));   // 0xbc92e24  movaps xmm1,[rbp+0x60]
    _mm_store_si128(reinterpret_cast<__m128i*>(base + 0x120), xmm1);        // 0xbc92e28  movaps [rbp+0x120],xmm1
    _mm_store_si128(reinterpret_cast<__m128i*>(base + 0x110), xmm0);        // 0xbc92e2f  movaps [rbp+0x110],xmm0
    st->slot<uint64_t>(0x60) = 0;                                           // 0xbc92e36  mov qword ptr [rbp+0x60],0
    st->slot<uint64_t>(0x68) = 0xF;                                         // 0xbc92e3e  mov qword ptr [rbp+0x68],0xF
    *reinterpret_cast<uint8_t*>(base + 0x50) = 0;                           // 0xbc92e46  mov byte ptr [rbp+0x50],0
    st->slot<uint64_t>(0x170) = rdi;                                        // 0xbc92e4a  mov [rbp+0x170],rdi
    st->slot<uint64_t>(0xB0) = 0;                                           // 0xbc92e51  mov qword ptr [rbp+0xB0],0
    st->slot<uint64_t>(0x1A0) = 0;                                          // 0xbc92e5c  mov qword ptr [rbp+0x1A0],0
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 0x268));  // 0xbc92e67  movups xmm0,[rbp+0x268]
    _mm_store_si128(reinterpret_cast<__m128i*>(base + 0x190), xmm0);        // 0xbc92e6e  movaps [rbp+0x190],xmm0

    // 0xbc92e75..0xbc92eb1: move individual bytes/words from [rbp+0x258] etc to [rbp+0x180] area
    rcx = st->slot<uint8_t>(0x258);                                         // 0xbc92e75  movzx ecx,byte ptr [rbp+0x258]
    st->slot<uint8_t>(0x180) = rcx;                                         // 0xbc92e7c  mov [rbp+0x180],cl
    rcx = st->slot<uint64_t>(0x259);                                        // 0xbc92e82  mov rcx,[rbp+0x259]
    st->slot<uint64_t>(0x181) = rcx;                                        // 0xbc92e89  mov [rbp+0x181],rcx
    rcx = st->slot<uint32_t>(0x261);                                        // 0xbc92e90  mov ecx,[rbp+0x261]
    st->slot<uint32_t>(0x189) = rcx;                                        // 0xbc92e96  mov [rbp+0x189],ecx
    rcx = st->slot<uint16_t>(0x265);                                        // 0xbc92e9c  movzx ecx,word ptr [rbp+0x265]
    st->slot<uint16_t>(0x18D) = rcx;                                        // 0xbc92ea3  mov [rbp+0x18D],cx
    rcx = st->slot<uint8_t>(0x267);                                         // 0xbc92eaa  movzx ecx,byte ptr [rbp+0x267]
    st->slot<uint8_t>(0x18F) = rcx;                                         // 0xbc92eb1  mov [rbp+0x18F],cl
    st->slot<uint64_t>(0x268) = 0;                                          // 0xbc92eb7  mov qword ptr [rbp+0x268],0
    st->slot<uint64_t>(0x270) = 0xF;                                        // 0xbc92ec2  mov qword ptr [rbp+0x270],0xF
    *reinterpret_cast<uint8_t*>(base + 0x258) = 0;                          // 0xbc92ecd  mov byte ptr [rbp+0x258],0
    st->slot<uint64_t>(0x178) = rax;                                        // 0xbc92ed4  mov [rbp+0x178],rax  -- rax was [rbp+0x320]
    rax = *reinterpret_cast<uint64_t*>(r9 + 0x20);                          // 0xbc92edb  mov rax,[r9+0x20]
    st->slot<uint64_t>(0x1C8) = rax;                                        // 0xbc92edf  mov [rbp+0x1C8],rax
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r9));           // 0xbc92ee6  movups xmm0,[r9]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r9 + 0x10));    // 0xbc92eea  movups xmm1,[r9+0x10]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x1B8), xmm1);       // 0xbc92eef  movups [rbp+0x1B8],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(base + 0x1A8), xmm0);       // 0xbc92ef6  movups [rbp+0x1A8],xmm0

    // 0xbc92efd..0xbc92f1d: allocate 0xB0-byte node with vtable 0xF083590
    rcx = native::gameData<uint64_t>(0x1233E1A8);                           // 0xbc92efd  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);                                // 0xbc92f04  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                            // 0xbc92f07  mov rax,[rax+8]
    rdx = 0xB0;                                                             // 0xbc92f0b  mov edx,0xB0
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc92f10  call qword ptr [0xF99FFA0]
    rdi = rax;                                                              // 0xbc92f17  mov rdi,rax
    if (rax == 0) return;                                                   // 0xbc92f1a  test rax,rax ; 0xbc92f1d  je 0xBC9388B

    // 0xbc92f23..0xbc92f5b: init 0xB0-byte node (vtable 0xF083590)
    rax = 0x100000001ULL;                                                   // 0xbc92f23  mov rax,0x100000001
    *reinterpret_cast<uint64_t*>(rdi + 8) = rax;                            // 0xbc92f2d  mov [rdi+8],rax
    rax = native::gameData<uint64_t>(0xF083590);                             // 0xbc92f31  lea rax,[0xF083590]
    *reinterpret_cast<uint64_t*>(rdi) = rax;                                // 0xbc92f38  mov [rdi],rax
    rsi = st->slot<uint64_t>(0x128);                                        // 0xbc92f3b  mov rsi,[rbp+0x128]
    r13 = st->slot<uint64_t>(0x110);                                        // 0xbc92f42  mov r13,[rbp+0x110]
    r14 = st->slot<uint64_t>(0x120);                                        // 0xbc92f49  mov r14,[rbp+0x120]
    xmm6 = _mm_setzero_si128();                                             // 0xbc92f50  xorps xmm6,xmm6
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x28), xmm6);        // 0xbc92f53  movups [rdi+0x28],xmm6
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x18), xmm6);        // 0xbc92f57  movups [rdi+0x18],xmm6
    *reinterpret_cast<uint64_t*>(rdi + 0x38) = 0xF;                         // 0xbc92f5b  mov qword ptr [rdi+0x38],0xF
    *reinterpret_cast<uint64_t*>(rdi + 0x40) = 0;                           // 0xbc92f63  mov qword ptr [rdi+0x40],0
    rax = native::gameData<uint64_t>(0xF25C080);                             // 0xbc92f6b  lea rax,[0xF25C080]
    *reinterpret_cast<uint64_t*>(rdi + 0x10) = rax;                         // 0xbc92f72  mov [rdi+0x10],rax
    r15 = rdi + 0x48;                                                       // 0xbc92f76  lea r15,[rdi+0x48]
    *reinterpret_cast<uint64_t*>(rdi + 0x80) = 0;                           // 0xbc92f7a  mov qword ptr [rdi+0x80],0

    // 0xbc92f85..0xbc92fee: clone/FnDestroy of [rbp+0x170]
    rcx = st->slot<uint64_t>(0x170);                                        // 0xbc92f85  mov rcx,[rbp+0x170]
    if (rcx == 0) goto loc_bc92fee;                                         // 0xbc92f8c  test rcx,rcx ; 0xbc92f8f  je short 0xBC92FEE
    rax = reinterpret_cast<uint64_t>(base + 0x138);                         // 0xbc92f91  lea rax,[rbp+0x138]
    if (rcx != rax) {                                                       // 0xbc92f98  cmp rcx,rax ; 0xbc92f9b  je short 0xBC92FA6
        *reinterpret_cast<uint64_t*>(rdi + 0x80) = rcx;                     // 0xbc92f9d  mov [rdi+0x80],rcx
        goto loc_bc92fe3;                                                   // 0xbc92fa4  jmp short 0xBC92FE3
    }
    rax = *reinterpret_cast<uint64_t*>(rcx);                                // 0xbc92fa6  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                            // 0xbc92fa9  mov rax,[rax+8]
    rdx = r15;                                                              // 0xbc92fad  mov rdx,r15
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnClone>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));  // 0xbc92fb0  call qword ptr [0xF99FFA0]
    *reinterpret_cast<uint64_t*>(rdi + 0x80) = rax;                         // 0xbc92fb6  mov [rdi+0x80],rax
    rcx = st->slot<uint64_t>(0x170);                                        // 0xbc92fbd  mov rcx,[rbp+0x170]
    if (rcx == 0) goto loc_bc92fee;                                         // 0xbc92fc4  test rcx,rcx ; 0xbc92fc7  je short 0xBC92FEE
    rdx = (rcx != rax) ? 1 : 0;                                             // 0xbc92fc9  lea rax,[rbp+0x138] ; 0xbc92fd0  cmp rcx,rax ; 0xbc92fd3  setne dl
    rax = *reinterpret_cast<uint64_t*>(rcx);                                // 0xbc92fd6  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);                         // 0xbc92fd9  mov rax,[rax+0x20]
    reinterpret_cast<FnDestroy>(rax)(reinterpret_cast<void*>(rcx), rdx);    // 0xbc92fdd  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040

loc_bc92fe3:
    st->slot<uint64_t>(0x170) = 0;                                          // 0xbc92fe3  mov qword ptr [rbp+0x170],0

loc_bc92fee:
    // 0xbc92fee..0xbc93007: finish node init, test r14 sign
    rax = rdi + 0x10;                                                       // 0xbc92fee  lea rax,[rdi+0x10]
    st->slot<uint64_t>(0x2D0) = rax;                                        // 0xbc92ff2  mov [rbp+0x2D0],rax
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xA0), xmm6);        // 0xbc92ff9  movups [rdi+0xA0],xmm6
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x90), xmm6);        // 0xbc93000  movups [rdi+0x90],xmm6
    st->slot<uint64_t>(0x3C0) = rdi;                                        // 0xbc93007  mov [rbp+0x3C0],rdi
    if (static_cast<int64_t>(r14) < 0) return;                              // 0xbc93011  js 0xBC93F27

    // 0xbc93017..0xbc930a4: string construction at rdi+0x90
    rdi += 0x90;                                                            // 0xbc93017  add rdi,0x90
    r12d = 0xF;                                                             // 0xbc9301e  mov r12d,0xF
    if (r14 < 0x10) goto loc_bc930a4;                                       // 0xbc93024  cmp r14,0x10 ; 0xbc93028  jb short 0xBC930A4
    st->slot<uint64_t>(0x3F0) = r15;                                        // 0xbc9302a  mov [rbp+0x3F0],r15
    rdx = r14 | 0xF;                                                        // 0xbc93031  mov rdx,r14 ; 0xbc93034  or rdx,0xF
    r12 = 0x16;                                                             // 0xbc9303c  mov r12d,0x16
    if (rdx >= 0x17) r12 = rdx;                                             // 0xbc9303c  cmp rdx,0x17 ; 0xbc93042  cmovae r12,rdx
    rcx = native::gameData<uint64_t>(0x1233E1A8);                           // 0xbc93046  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);                                // 0xbc9304d  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                            // 0xbc93050  mov rax,[rax+8]
    if (rdx < 0xFFF) goto loc_bc93086;                                      // 0xbc93054  cmp rdx,0xFFF ; 0xbc9305b  jb short 0xBC93086

    // 0xbc9305d..0xbc93084: large allocation path
    rdx = r12 + 0x28;                                                       // 0xbc9305d  lea rdx,[r12+0x28]
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc93062  call qword ptr [0xF99FFA0]
    r15 = rax;                                                              // 0xbc93069  mov r15,rax
    if (rax == 0) return;                                                   // 0xbc9306c  test rax,rax ; 0xbc9306f  je 0xBC938F5
    rax = r15;                                                              // 0xbc93075  mov rax,r15
    r15 += 0x27;                                                            // 0xbc93078  add r15,0x27
    r15 &= 0xFFFFFFFFFFFFFFE0ULL;                                           // 0xbc9307c  and r15,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<uint64_t*>(r15 - 8) = rax;                            // 0xbc93080  mov [r15-8],rax
    goto loc_bc9309e;                                                       // 0xbc93084  jmp short 0xBC9309E

loc_bc93086:  // 0xbc93086..0xbc93098: small allocation path
    rdx = r12 + 1;                                                          // 0xbc93086  lea rdx,[r12+1]
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc9308b  call qword ptr [0xF99FFA0]
    r15 = rax;                                                              // 0xbc93092  mov r15,rax
    if (rax == 0) return;                                                   // 0xbc93095  test rax,rax ; 0xbc93098  je 0xBC93905

loc_bc9309e:
    *reinterpret_cast<uint64_t*>(rdi) = r15;                                // 0xbc9309e  mov [rdi],r15
    rdi = r15;                                                              // 0xbc930a1  mov rdi,r15

loc_bc930a4:  // 0xbc930a4..0xbc93101: set string fields, copy with sub_eec6ec0
    if (rsi >= 0x10) rbx = r13;                                             // 0xbc930a4  cmp rsi,0x10 ; 0xbc930a8  cmovae rbx,r13
    rsi = st->slot<uint64_t>(0x3C0);                                        // 0xbc930ac  mov rsi,[rbp+0x3C0]
    st->slot<uint64_t>(0xA0) = r14;                                         // 0xbc930b3  mov [rsi+0xA0],r14
    st->slot<uint64_t>(0xA8) = r12;                                         // 0xbc930ba  mov [rsi+0xA8],r12
    rcx = rdi;                                                              // 0xbc930c1  mov rcx,rdi
    rdx = rbx;                                                              // 0xbc930c4  mov rdx,rbx
    r8 = r14;                                                               // 0xbc930c7  mov r8,r14
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);  // 0xbc930ca  call 0xEEC6EC0  ; -> sub_eec6ec0
    *reinterpret_cast<uint8_t*>(rdi + r14) = 0;                             // 0xbc930cf  mov byte ptr [rdi+r14],0

    // 0xbc930d4..0xbc93101: append pair to vector at [rbp+0x400]
    rcx = st->slot<uint64_t>(0x400);                                        // 0xbc930d4  mov rcx,[rbp+0x400]
    r12 = *reinterpret_cast<uint64_t*>(rcx + 0x10);                         // 0xbc930db  mov r12,[rcx+0x10]
    if (r12 == *reinterpret_cast<uint64_t*>(rcx + 0x18)) goto loc_bc93106;   // 0xbc930df  cmp r12,[rcx+0x18] ; 0xbc930e3  je short 0xBC93106
    rax = st->slot<uint64_t>(0x2D0);                                        // 0xbc930e5  mov rax,[rbp+0x2D0]
    *reinterpret_cast<uint64_t*>(r12) = rax;                                // 0xbc930ec  mov [r12],rax
    *reinterpret_cast<uint64_t*>(r12 + 8) = rsi;                            // 0xbc930f0  mov [r12+8],rsi
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);                         // 0xbc930f5  mov rax,[rcx+0x10]
    rax += 0x10;                                                            // 0xbc930f9  add rax,0x10
    *reinterpret_cast<uint64_t*>(rcx + 0x10) = rax;                         // 0xbc930fd  mov [rcx+0x10],rax
    goto loc_bc9331b;                                                       // 0xbc93101  jmp 0xBC9331B

loc_bc93106:  // 0xbc93106..0xbc932fb: vector reallocation (capacity math, alloc, copy)
    r8 = rsi + 0xC;                                                         // 0xbc93106  mov r8,rsi ; 0xbc93109  add r8,0xC
    r13 = r12;                                                              // 0xbc9310d  mov r13,r12
    rax = st->slot<uint64_t>(0x2D8);                                        // 0xbc93110  mov rax,[rbp+0x2D8]
    r13 -= *reinterpret_cast<uint64_t*>(rax);                               // 0xbc93117  sub r13,[rax]
    rax = static_cast<uint64_t>(static_cast<int64_t>(r13) >> 4);            // 0xbc9311a  mov rax,r13 ; 0xbc9311d  sar rax,4
    rbx = rax + 1;                                                          // 0xbc93121  lea rbx,[rax+1]
    r14 = rax >> 1;                                                         // 0xbc93125  mov r14,rax ; 0xbc93128  shr r14,1
    rcx = 0xFFFFFFFFFFFFFFFULL;                                             // 0xbc9312b  mov rcx,0xFFFFFFFFFFFFFFF
    rdx = rcx;                                                              // 0xbc93135  mov rdx,rcx
    rdx -= r14;                                                             // 0xbc93138  sub rdx,r14
    r14 += rax;                                                             // 0xbc9313b  add r14,rax
    if (r14 <= rbx) r14 = rbx;                                              // 0xbc9313e  cmp r14,rbx ; 0xbc93141  cmovbe r14,rbx
    if (rax > rdx) r14 = rcx;                                               // 0xbc93145  cmp rax,rdx ; 0xbc93148  cmova r14,rcx
    rcx = rsi + 8;                                                          // 0xbc9314c  lea rcx,[rsi+8]
    rax = r14;                                                              // 0xbc93150  mov rax,r14
    if ((rax >> 0x3C) != 0) return;                                         // 0xbc93153  shr rax,0x3C ; 0xbc93157  jne 0xBC93F6A
    if (r14 == 0) goto loc_bc931f9;                                         // 0xbc9315d  test r14,r14 ; 0xbc93160  je 0xBC931F9
    r15 = r14;                                                              // 0xbc93166  mov r15,r14
    r15 <<= 4;                                                             // 0xbc93169  shl r15,4
    if (r14 < 0x100) goto loc_bc931d0;                                      // 0xbc9316d  cmp r14,0x100 ; 0xbc93174  jb short 0xBC931D0
    rax = 0xFFFFFFFFFFFFFFEULL;                                             // 0xbc93184  mov rax,0xFFFFFFFFFFFFFFE
    if (r14 >= rax) return;                                                 // 0xbc9318e  cmp r14,rax ; 0xbc93191  jae 0xBC94730
    r15 += 0x27;                                                            // 0xbc93197  add r15,0x27
    rcx = native::gameData<uint64_t>(0x1233E1A8);                           // 0xbc9319b  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);                                // 0xbc931a2  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                            // 0xbc931a5  mov rax,[rax+8]
    rdx = r15;                                                              // 0xbc931a9  mov rdx,r15
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc931ac  call qword ptr [0xF99FFA0]
    rdi = rax;                                                              // 0xbc931b3  mov rdi,rax
    if (rax == 0) return;                                                   // 0xbc931b6  test rax,rax ; 0xbc931b9  je 0xBC93972
    rax = rdi;                                                              // 0xbc931bf  mov rax,rdi
    rdi += 0x27;                                                            // 0xbc931c2  add rdi,0x27
    rdi &= 0xFFFFFFFFFFFFFFE0ULL;                                           // 0xbc931c6  and rdi,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<uint64_t*>(rdi - 8) = rax;                            // 0xbc931ca  mov [rdi-8],rax
    goto loc_bc931fb;                                                       // 0xbc931ce  jmp short 0xBC931FB

loc_bc931d0:
    rcx = native::gameData<uint64_t>(0x1233E1A8);                           // 0xbc931d0  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);                                // 0xbc931d7  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                            // 0xbc931da  mov rax,[rax+8]
    rdx = r15;                                                              // 0xbc931de  mov rdx,r15
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<FnAlloc>(rax)(reinterpret_cast<void*>(rcx), rdx));  // 0xbc931e1  call qword ptr [0xF99FFA0]
    rdi = rax;                                                              // 0xbc931e8  mov rdi,rax
    if (rax != 0) goto loc_bc931fb;                                         // 0xbc931eb  test rax,rax ; 0xbc931ee  jne short 0xBC931FB
    rcx = r15;                                                              // 0xbc931f0  mov rcx,r15
    sub_9bc830(reinterpret_cast<void*>(rcx));                               // 0xbc931f3  call 0x9BC830  ; -> sub_9bc830

loc_bc931f9:
    rdi = 0;                                                                // 0xbc931f9  xor edi,edi

loc_bc931fb:
    rax = st->slot<uint64_t>(0x2D0);                                        // 0xbc931fb  mov rax,[rbp+0x2D0]
    *reinterpret_cast<uint64_t*>(rdi + r13) = rax;                          // 0xbc93202  mov [rdi+r13],rax
    rax = st->slot<uint64_t>(0x3C0);                                        // 0xbc93206  mov rax,[rbp+0x3C0]
    *reinterpret_cast<uint64_t*>(rdi + r13 + 8) = rax;                      // 0xbc9320d  mov [rdi+r13+8],rax
    rcx = st->slot<uint64_t>(0x400);                                        // 0xbc93212  mov rcx,[rbp+0x400]
    rax = *reinterpret_cast<uint64_t*>(rcx + 8);                            // 0xbc93219  mov rax,[rcx+8]
    rcx = *reinterpret_cast<uint64_t*>(rcx + 0x10);                         // 0xbc9321d  mov rcx,[rcx+0x10]
    if (r12 == rcx) goto loc_bc932be;                                       // 0xbc93221  cmp r12,rcx ; 0xbc93224  je 0xBC932BE
    if (rax == r12) goto loc_bc93276;                                       // 0xbc9322a  cmp rax,r12 ; 0xbc9322d  je short 0xBC93276
    rcx = 0;                                                                // 0xbc9322f  xor ecx,ecx
    xmm0 = _mm_setzero_si128();                                             // 0xbc93231  xorps xmm0,xmm0

loc_bc93240:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + rcx), xmm0);          // 0xbc93240  movups [rdi+rcx],xmm0
    *reinterpret_cast<uint64_t*>(rdi + rcx) = *reinterpret_cast<uint64_t*>(rax + rcx);  // 0xbc93244  mov rdx,[rax+rcx] ; 0xbc93248  mov [rdi+rcx],rdx
    *reinterpret_cast<uint64_t*>(rdi + rcx + 8) = *reinterpret_cast<uint64_t*>(rax + rcx + 8);  // 0xbc9324c  mov rdx,[rax+rcx+8] ; 0xbc93251  mov [rdi+rcx+8],rdx
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + rcx), xmm0);          // 0xbc93256  movups [rax+rcx],xmm0
    rdx = rax + rcx;                                                        // 0xbc9325a  lea rdx,[rax+rcx]
    rdx += 0x10;                                                            // 0xbc9325e  add rdx,0x10
    rcx += 0x10;                                                            // 0xbc93262  add rcx,0x10
    if (rdx != r12) goto loc_bc93240;                                       // 0xbc93266  cmp rdx,r12 ; 0xbc93269  jne short 0xBC93240
    rcx = *reinterpret_cast<uint64_t*>(st->slot<uint64_t>(0x400) + 0x10);   // 0xbc9326b  mov rax,[rbp+0x400] ; 0xbc93272  mov rcx,[rax+0x10]

loc_bc93276:
    if (r12 == rcx) goto loc_bc932fb;                                       // 0xbc93276  cmp r12,rcx ; 0xbc93279  je 0xBC932FB
    rax = rdi + r13;                                                        // 0xbc9327f  lea rax,[rdi+r13]
    rax += 0x10;                                                            // 0xbc93283  add rax,0x10
    rdx = 0;                                                                // 0xbc93287  xor edx,edx
    xmm0 = _mm_setzero_si128();                                             // 0xbc93289  xorps xmm0,xmm0

loc_bc93290:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + rdx), xmm0);          // 0xbc93290  movups [rax+rdx],xmm0
    *reinterpret_cast<uint64_t*>(rax + rdx) = *reinterpret_cast<uint64_t*>(r12 + rdx);  // 0xbc93294  mov r8,[r12+rdx] ; 0xbc93298  mov [rax+rdx],r8
    *reinterpret_cast<uint64_t*>(rax + rdx + 8) = *reinterpret_cast<uint64_t*>(r12 + rdx + 8);  // 0xbc9329c  mov r8,[r12+rdx+8] ; 0xbc932a1  mov [rax+rdx+8],r8
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r12 + rdx), xmm0);          // 0xbc932a6  movups [r12+rdx],xmm0
    r8 = r12 + rdx;                                                         // 0xbc932ab  lea r8,[r12+rdx]
    r8 += 0x10;                                                             // 0xbc932af  add r8,0x10
    rdx += 0x10;                                                            // 0xbc932b3  add rdx,0x10
    if (r8 != rcx) goto loc_bc93290;                                        // 0xbc932b7  cmp r8,rcx ; 0xbc932ba  jne short 0xBC93290
    goto loc_bc932fb;                                                       // 0xbc932bc  jmp short 0xBC932FB

loc_bc932be:
    if (rax == r12) goto loc_bc932fb;                                       // 0xbc932be  cmp rax,r12 ; 0xbc932c1  je short 0xBC932FB
    rcx = 0;                                                                // 0xbc932c3  xor ecx,ecx
    xmm0 = _mm_setzero_si128();                                             // 0xbc932c5  xorps xmm0,xmm0

loc_bc932d0:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + rcx), xmm0);          // 0xbc932d0  movups [rdi+rcx],xmm0
    *reinterpret_cast<uint64_t*>(rdi + rcx) = *reinterpret_cast<uint64_t*>(rax + rcx);  // 0xbc932d4  mov rdx,[rax+rcx] ; 0xbc932d8  mov [rdi+rcx],rdx
    *reinterpret_cast<uint64_t*>(rdi + rcx + 8) = *reinterpret_cast<uint64_t*>(rax + rcx + 8);  // 0xbc932dc  mov rdx,[rax+rcx+8] ; 0xbc932e1  mov [rdi+rcx+8],rdx
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + rcx), xmm0);          // 0xbc932e6  movups [rax+rcx],xmm0
    rdx = rax + rcx;                                                        // 0xbc932ea  lea rdx,[rax+rcx]
    rdx += 0x10;                                                            // 0xbc932ee  add rdx,0x10
    rcx += 0x10;                                                            // 0xbc932f2  add rcx,0x10
    if (rdx != r12) goto loc_bc932d0;                                       // 0xbc932f6  cmp rdx,r12 ; 0xbc932f9  jne short 0xBC932D0

loc_bc932fb:
    rcx = st->slot<uint64_t>(0x2D8);                                        // 0xbc932fb  mov rcx,[rbp+0x2D8]
    rdx = rdi;                                                              // 0xbc93302  mov rdx,rdi
    r8 = rbx;                                                               // 0xbc93305  mov r8,rbx
    r9 = r14;                                                               // 0xbc93308  mov r9,r14
    sub_130ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9);  // 0xbc9330b  call 0x130EE0  ; -> sub_130ee0
    rcx = st->slot<uint64_t>(0x400);                                        // 0xbc93310  mov rcx,[rbp+0x400]
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);                         // 0xbc93317  mov rax,[rcx+0x10]

loc_bc9331b:
    rdx = reinterpret_cast<uint64_t>(base + 0x1A8);                         // 0xbc9331b  lea rdx,[rbp+0x1A8]
    *reinterpret_cast<uint8_t*>(rcx + 0x60) = 1;                            // 0xbc93322  mov byte ptr [rcx+0x60],1
    rax = *reinterpret_cast<uint64_t*>(rax - 0x10);                         // 0xbc93326  mov rax,[rax-0x10]
    *reinterpret_cast<uint64_t*>(rcx + 0x58) = rax;                         // 0xbc9332a  mov [rcx+0x58],rax
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbc9332e  call 0x5693A80  ; -> sub_5693a80

    // 0xbc93334..0xbc93379: last block - r14, r15, rsi setup, partial string assign
    r14 = st->slot<uint64_t>(0x3C8);                                        // 0xbc93334  mov r14,[rbp+0x3C8]
    r15 = reinterpret_cast<uint64_t>(base + 0x78);                          // 0xbc9333b  lea r15,[rbp+0x78]
    rax = st->slot<uint64_t>(0x400);                                        // 0xbc9333f  mov rax,[rbp+0x400]
    rsi = *reinterpret_cast<uint64_t*>(rax + 0x58);                         // 0xbc93346  mov rsi,[rax+0x58]
    rax = rsi + 8;                                                          // 0xbc9334a  lea rax,[rsi+8]
    rcx = reinterpret_cast<uint64_t>(base + 0x178);                         // 0xbc9334e  lea rcx,[rbp+0x178]
    if (rax == rcx) return;                                       // 0xbc93355  cmp rax,rcx ; 0xbc93358  je short 0xBC933BF
    rdi = st->slot<uint64_t>(0x190);                                        // 0xbc9335a  mov rdi,[rbp+0x190]
    if (st->slot<uint64_t>(0x198) < 0x10) return;                           // 0xbc93361  cmp qword ptr [rbp+0x198],0x10 ; 0xbc93369  jb short 0xBC93379 -- chunk ends here, no else path inside range
    rax = st->slot<uint64_t>(0x180);                                        // 0xbc9336b  mov rax,[rbp+0x180]
    *reinterpret_cast<uint64_t*>(base + 0x318) = rax;                       // 0xbc93372  mov [rbp+0x318],rax
    // chunk ends at 0xbc93379
}

}  // namespace native
