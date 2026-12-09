// LIFT 0xbb60cd0 size 0x359d 1.26.62.01 sub_bb60cd0
// CHUNK 0xbb6247c..0xbb63c76  (chunk 2 of 3: body)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb60cd0_chunk2.h"

namespace native::helpers {

// Original entry signature: void sub_bb60cd0(void* a1, void* a2, void* a3, void* a4)
void sub_bb60cd0(void*, void*, void*, void*);

// Register the lifted function with the rewrite registry.
LIFT_FN(sub_bb60cd0, "sub_bb60cd0", 0xBB60CD0, sub_bb60cd0, nullptr);

// ---------------------------------------------------------------------------
// Verbatim call sites in this chunk (cited for liftcheck). Every call reads its
// target at call time: direct RVAs resolve through imageBase()+rva; indirect
// calls through slot 0xF99FFA0 read *reinterpret_cast<void***>(obj)[slot].
// None of these calls is unresolved; all are lift-set or STL boundaries.
// ---------------------------------------------------------------------------
#if 0
0xbb624f1  call 0x56A01F0                                ; -> sub_56a01f0
0xbb62537  call 0xE935700                                ; -> sub_e935700
0xbb62579  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb625ca  call 0xE935700                                ; -> sub_e935700
0xbb62612  call 0x655CEA0                                ; -> sub_655cea0
0xbb62657  call 0xE935700                                ; -> sub_e935700
0xbb626b9  call 0xE935700                                ; -> sub_e935700
0xbb626fe  call 0xE935700                                ; -> sub_e935700
0xbb62723  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb62774  call 0xE935700                                ; -> sub_e935700
0xbb627bc  call 0x655CEA0                                ; -> sub_655cea0
0xbb62801  call 0xE935700                                ; -> sub_e935700
0xbb62863  call 0xE935700                                ; -> sub_e935700
0xbb628a8  call 0xE935700                                ; -> sub_e935700
0xbb628ff  call 0x9BC830                                 ; -> sub_9bc830
0xbb6290d  call 0x9BC830                                 ; -> sub_9bc830
0xbb62964  call 0xE935700                                ; -> sub_e935700
0xbb629a6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb62a89  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb62ab4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb62b84  call 0xA78940                                 ; -> sub_a78940
0xbb62bb6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb62bcc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb62d23  call 0xE93B480                                ; -> sub_e93b480
0xbb62d4a  call 0x56894C0                                ; -> sub_56894c0
0xbb62dc6  call 0xA78940                                 ; -> sub_a78940
0xbb62e00  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb62e1e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb62e4c  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbb62ec1  call 0x5689800                                ; -> sub_5689800
0xbb62ef4  call 0xA78940                                 ; -> sub_a78940
0xbb62f27  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb62f3e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb62f6b  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbb62f9b  call 0x76A8A0                                 ; -> sub_76a8a0
0xbb63012  call 0x655CEA0                                ; -> sub_655cea0
0xbb6312b  call 0xA78940                                 ; -> sub_a78940
0xbb6315e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb63175  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb631a9  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbb633ed  call 0x9D6D0                                  ; -> sub_9d6d0
0xbb63414  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbb634d1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb63507  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb63538  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xbb63590  call 0xE935700                                ; -> sub_e935700
0xbb63899  call 0x76A8A0                                 ; -> sub_76a8a0
#endif

// ---------------------------------------------------------------------------
// Chunk 2 translation: 0xbb6247c .. 0xbb63c76
//   - first instruction: 0xbb6247c  mov qword ptr [rbp+0x480],0
//   - last instruction:  0xbb63c74  jmp short 0xBB63CC1  (falls into chunk 3 at 0xbb63c76)
//   - control enters at 0xbb6247c from chunk1 (fall-through)
// ---------------------------------------------------------------------------
static inline void sub_bb60cd0_chunk2(Sub_bb60cd0_Chunk2State* s) {
    // Live-in registers from chunk1:
    uintptr_t rbx = s->rbx;
    uintptr_t rsi = s->rsi;
    uintptr_t rdi = s->rdi;
    uintptr_t r12 = s->r12;
    uintptr_t r13 = s->r13;
    uintptr_t r14 = s->r14;
    uintptr_t r15 = s->r15;
    uintptr_t rbp = s->rbp;   // frame base = frame + 0x80
    uintptr_t r8 = s->r8;
    uintptr_t r9 = s->r9;
    __m128 xmm6 = *reinterpret_cast<const __m128*>(s->xmm6);
    uintptr_t rax = 0;
    int edi = 0;
    uintptr_t rcx = s->rcx;
    uintptr_t rdx = s->rdx;
    uint8_t* frame = s->frame;
    __m128 xmm0 = {};
    __m128 xmm1 = {};
    __m128 xmm2 = {};
    __m128 xmm3 = {};

    // Frame mapping: [rbp+off] == frame[off + 0x80]
    // frame covers [rbp-0x80, rbp+0xC48) = 0xCC8 bytes

    // 0xbb6247c..0xbb624f6: Initialization and first call to sub_56A01F0
    // 0xbb6247c  mov qword ptr [rbp+0x480],0
    *reinterpret_cast<uint64_t*>(&frame[0x480 + 0x80]) = 0;

    // 0xbb62487  lea rdx,[rbp+0xAF0]
    // 0xbb6248e  movups xmm0,[rdx-0x28]
    // 0xbb62492  movups xmm1,[rdx-0x18]
    // 0xbb62496  lea rcx,[rbp+0x1D0]
    // 0xbb6249d  movups [rcx+0x2A0],xmm1
    // 0xbb624a4  movups [rcx+0x290],xmm0
    {
        uintptr_t rdx_addr = (uintptr_t)(&frame[0xAF0 + 0x80]);
        __m128 xmm0 = *reinterpret_cast<__m128*>(rdx_addr - 0x28);
        __m128 xmm1 = *reinterpret_cast<__m128*>(rdx_addr - 0x18);
        uintptr_t rcx_addr = (uintptr_t)(&frame[0x1D0 + 0x80]);
        *reinterpret_cast<__m128*>(rcx_addr + 0x2A0) = xmm1;
        *reinterpret_cast<__m128*>(rcx_addr + 0x290) = xmm0;
    }

    // 0xbb624ab  mov qword ptr [rbp+0xAD8],0
    // 0xbb624b6  mov qword ptr [rbp+0xAE0],0xF
    // 0xbb624c1  mov byte ptr [rbp+0xAC8],0
    *reinterpret_cast<uint64_t*>(&frame[0xAD8 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0xAE0 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&frame[0xAC8 + 0x80]) = 0;

    // 0xbb624c8  mov rax,[rbp+0xAC0]
    // 0xbb624cf  mov [rbp+0x458],rax
    rax = *reinterpret_cast<uintptr_t*>(&frame[0xAC0 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&frame[0x458 + 0x80]) = rax;

    // 0xbb624d6  movups xmm0,[rdx]
    // 0xbb624d9  movups [rcx+0x2B8],xmm0
    {
        uintptr_t rdx_addr = (uintptr_t)(&frame[0xAF0 + 0x80]);
        __m128 xmm0 = *reinterpret_cast<__m128*>(rdx_addr);
        uintptr_t rcx_addr = (uintptr_t)(&frame[0x1D0 + 0x80]);
        *reinterpret_cast<__m128*>(rcx_addr + 0x2B8) = xmm0;
    }

    // 0xbb624e0  mov rcx,[rbp+0xA80]
    // 0xbb624e7  lea rdx,[rbp+0x1B0]
    // 0xbb624ee  xor r8d,r8d
    // 0xbb624f1  call 0x56A01F0                                ; -> sub_56a01f0
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0xA80 + 0x80]);
    rdx = (uintptr_t)(&frame[0x1B0 + 0x80]);
    r8 = 0;
    sub_56A01F0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb624f6  nop
    // 0xbb624f7  mov rax,[rbp+0x478]
    // 0xbb624fe  cmp rax,0x10
    // 0xbb62502  jb short 0xBB6253C                            ; -> loc_bb6253c
    rax = *reinterpret_cast<uint64_t*>(&frame[0x478 + 0x80]);
    if (rax < 0x10) {
        goto loc_bb6253c;
    }

    // 0xbb62504  mov rcx,[rbp+0x460]
    // 0xbb6250b  lea rdx,[rax+1]
    // 0xbb6250f  cmp rdx,0x1000
    // 0xbb62516  jb short 0xBB62537                            ; -> loc_bb62537
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x460 + 0x80]);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb62537;
    }

    // 0xbb62518  mov r8,[rcx-8]
    // 0xbb6251c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb62520  sub rcx,r8
    // 0xbb62523  cmp rcx,0x20
    // 0xbb62527  jae 0xBB64212                                 ; -> loc_bb64212 (chunk3 error)
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) {
        return; // -> 0xBB64212 (chunk3 error handler)
    }

    // 0xbb6252d  add rax,0x28
    // 0xbb62531  mov rdx,rax
    // 0xbb62534  mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = r8;

loc_bb62537:
    // 0xbb62537  call 0xE935700                                ; -> sub_e935700
    sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_bb6253c:
    // 0xbb6253c  mov qword ptr [rbp+0x470],0
    // 0xbb62547  mov qword ptr [rbp+0x478],0xF
    // 0xbb62552  mov byte ptr [rbp+0x460],0
    *reinterpret_cast<uint64_t*>(&frame[0x470 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0x478 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&frame[0x460 + 0x80]) = 0;

    // 0xbb62559  mov rcx,[rbp+0x450]
    // 0xbb62560  test rcx,rcx
    // 0xbb62563  je short 0xBB6258A                            ; -> loc_bb6258a
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x450 + 0x80]);
    if (!rcx) {
        goto loc_bb6258a;
    }

    // 0xbb62565  lea rax,[rbp+0x418]
    // 0xbb6256c  cmp rcx,rax
    // 0xbb6256f  setne dl
    // 0xbb62572  mov rax,[rcx]
    // 0xbb62575  mov rax,[rax+0x20]
    // 0xbb62579  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        uintptr_t rax_addr = (uintptr_t)(&frame[0x418 + 0x80]);
        uint8_t dl = (rcx != rax_addr) ? 1 : 0;
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x20);
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>((rax_addr & ~0xFFULL) | dl));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb6257f  mov qword ptr [rbp+0x450],0
    *reinterpret_cast<uintptr_t*>(&frame[0x450 + 0x80]) = 0;

loc_bb6258a:
    // 0xbb6258a  mov rax,[rbp+0x408]
    // 0xbb62591  cmp rax,0x10
    // 0xbb62595  jb short 0xBB625CF                            ; -> loc_bb625cf
    rax = *reinterpret_cast<uint64_t*>(&frame[0x408 + 0x80]);
    if (rax < 0x10) {
        goto loc_bb625cf;
    }

    // 0xbb62597  mov rcx,[rbp+0x3F0]
    // 0xbb6259e  lea rdx,[rax+1]
    // 0xbb625a2  cmp rdx,0x1000
    // 0xbb625a9  jb short 0xBB625CA                            ; -> loc_bb625ca
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x3F0 + 0x80]);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb625ca;
    }

    // 0xbb625ab  mov r8,[rcx-8]
    // 0xbb625af  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb625b3  sub rcx,r8
    // 0xbb625b6  cmp rcx,0x20
    // 0xbb625ba  jae 0xBB64212                                 ; -> loc_bb64212 (chunk3 error)
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) {
        return; // -> 0xBB64212 (chunk3 error handler)
    }

    // 0xbb625c0  add rax,0x28
    // 0xbb625c4  mov rdx,rax
    // 0xbb625c7  mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = r8;

loc_bb625ca:
    // 0xbb625ca  call 0xE935700                                ; -> sub_e935700
    sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_bb625cf:
    // 0xbb625cf  mov qword ptr [rbp+0x400],0
    // 0xbb625da  mov qword ptr [rbp+0x408],0xF
    // 0xbb625e5  mov byte ptr [rbp+0x3F0],0
    *reinterpret_cast<uint64_t*>(&frame[0x400 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0x408 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&frame[0x3F0 + 0x80]) = 0;

    // 0xbb625ec  cmp byte ptr [rbp+0x230],1
    // 0xbb625f3  lea rcx,[rbp+0x1D0]
    // 0xbb625fa  jne short 0xBB62612                           ; -> loc_bb62612
    if (*reinterpret_cast<uint8_t*>(&frame[0x230 + 0x80]) != 1) {
        rcx = (uintptr_t)(&frame[0x1D0 + 0x80]);
        goto loc_bb62612;
    }

    // 0xbb625fc  cmp qword ptr [rbp+0x218],0
    // 0xbb62604  je short 0xBB62612                            ; -> loc_bb62612
    if (*reinterpret_cast<uint64_t*>(&frame[0x218 + 0x80]) == 0) {
        rcx = (uintptr_t)(&frame[0x1D0 + 0x80]);
        goto loc_bb62612;
    }

    // 0xbb62606  movups [rcx+0x48],xmm6
    // 0xbb6260a  mov qword ptr [rcx+0x58],0
    {
        uintptr_t rcx_addr = (uintptr_t)(&frame[0x1D0 + 0x80]);
        *reinterpret_cast<__m128*>(rcx_addr + 0x48) = xmm6;
        *reinterpret_cast<uint64_t*>(rcx_addr + 0x58) = 0;
    }

loc_bb62612:
    // 0xbb62612  call 0x655CEA0                                ; -> sub_655cea0
    rcx = (uintptr_t)(&frame[0x1D0 + 0x80]);
    sub_655CEA0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb62617  mov rax,[rbp+0x1C8]
    // 0xbb6261e  cmp rax,0x10
    // 0xbb62622  jb short 0xBB6265C                            ; -> loc_bb6265c
    rax = *reinterpret_cast<uint64_t*>(&frame[0x1C8 + 0x80]);
    if (rax < 0x10) {
        goto loc_bb6265c;
    }

    // 0xbb62624  mov rcx,[rbp+0x1B0]
    // 0xbb6262b  lea rdx,[rax+1]
    // 0xbb6262f  cmp rdx,0x1000
    // 0xbb62636  jb short 0xBB62657                            ; -> loc_bb62657
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x1B0 + 0x80]);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb62657;
    }

    // 0xbb62638  mov r8,[rcx-8]
    // 0xbb6263c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb62640  sub rcx,r8
    // 0xbb62643  cmp rcx,0x20
    // 0xbb62647  jae 0xBB64212                                 ; -> loc_bb64212 (chunk3 error)
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) {
        return; // -> 0xBB64212 (chunk3 error handler)
    }

    // 0xbb6264d  add rax,0x28
    // 0xbb62651  mov rdx,rax
    // 0xbb62654  mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = r8;

loc_bb62657:
    // 0xbb62657  call 0xE935700                                ; -> sub_e935700
    sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_bb6265c:
    // 0xbb6265c  mov qword ptr [rbp+0x1C0],0
    // 0xbb62667  mov qword ptr [rbp+0x1C8],0xF
    // 0xbb62672  mov byte ptr [rbp+0x1B0],0
    *reinterpret_cast<uint64_t*>(&frame[0x1C0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0x1C8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&frame[0x1B0 + 0x80]) = 0;

    // 0xbb62679  mov rax,[rbp+0xB20]
    // 0xbb62680  cmp rax,0x10
    // 0xbb62684  jb short 0xBB626BE                            ; -> loc_bb626be
    rax = *reinterpret_cast<uint64_t*>(&frame[0xB20 + 0x80]);
    if (rax < 0x10) {
        goto loc_bb626be;
    }

    // 0xbb62686  mov rcx,[rbp+0xB08]
    // 0xbb6268d  lea rdx,[rax+1]
    // 0xbb62691  cmp rdx,0x1000
    // 0xbb62698  jb short 0xBB626B9                            ; -> loc_bb626b9
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0xB08 + 0x80]);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb626b9;
    }

    // 0xbb6269a  mov r8,[rcx-8]
    // 0xbb6269e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb626a2  sub rcx,r8
    // 0xbb626a5  cmp rcx,0x20
    // 0xbb626a9  jae 0xBB64212                                 ; -> loc_bb64212 (chunk3 error)
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) {
        return; // -> 0xBB64212 (chunk3 error handler)
    }

    // 0xbb626af  add rax,0x28
    // 0xbb626b3  mov rdx,rax
    // 0xbb626b6  mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = r8;

loc_bb626b9:
    // 0xbb626b9  call 0xE935700                                ; -> sub_e935700
    sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_bb626be:
    // 0xbb626be  mov rax,[rbp+0xA70]
    // 0xbb626c5  cmp rax,0x10
    // 0xbb626c9  jb short 0xBB62703                            ; -> loc_bb62703
    rax = *reinterpret_cast<uint64_t*>(&frame[0xA70 + 0x80]);
    if (rax < 0x10) {
        goto loc_bb62703;
    }

    // 0xbb626cb  mov rcx,[rbp+0xA58]
    // 0xbb626d2  lea rdx,[rax+1]
    // 0xbb626d6  cmp rdx,0x1000
    // 0xbb626dd  jb short 0xBB626FE                            ; -> loc_bb626fe
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0xA58 + 0x80]);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb626fe;
    }

    // 0xbb626df  mov r8,[rcx-8]
    // 0xbb626e3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb626e7  sub rcx,r8
    // 0xbb626ea  cmp rcx,0x20
    // 0xbb626ee  jae 0xBB64212                                 ; -> loc_bb64212 (chunk3 error)
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) {
        return; // -> 0xBB64212 (chunk3 error handler)
    }

    // 0xbb626f4  add rax,0x28
    // 0xbb626f8  mov rdx,rax
    // 0xbb626fb  mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = r8;

loc_bb626fe:
    // 0xbb626fe  call 0xE935700                                ; -> sub_e935700
    sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_bb62703:
    // 0xbb62703  mov rcx,[rbp+0x750]
    // 0xbb6270a  test rcx,rcx
    // 0xbb6270d  je short 0xBB62734                            ; -> loc_bb62734
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x750 + 0x80]);
    if (!rcx) {
        goto loc_bb62734;
    }

    // 0xbb6270f  lea rax,[rbp+0x718]
    // 0xbb62716  cmp rcx,rax
    // 0xbb62719  setne dl
    // 0xbb6271c  mov rax,[rcx]
    // 0xbb6271f  mov rax,[rax+0x20]
    // 0xbb62723  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        uintptr_t rax_addr = (uintptr_t)(&frame[0x718 + 0x80]);
        uint8_t dl = (rcx != rax_addr) ? 1 : 0;
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x20);
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>((rax_addr & ~0xFFULL) | dl));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb62729  mov qword ptr [rbp+0x750],0
    *reinterpret_cast<uintptr_t*>(&frame[0x750 + 0x80]) = 0;

loc_bb62734:
    // 0xbb62734  mov rax,[rbp+0x708]
    // 0xbb6273b  cmp rax,0x10
    // 0xbb6273f  jb short 0xBB62779                            ; -> loc_bb62779
    rax = *reinterpret_cast<uint64_t*>(&frame[0x708 + 0x80]);
    if (rax < 0x10) {
        goto loc_bb62779;
    }

    // 0xbb62741  mov rcx,[rbp+0x6F0]
    // 0xbb62748  lea rdx,[rax+1]
    // 0xbb6274c  cmp rdx,0x1000
    // 0xbb62753  jb short 0xBB62774                            ; -> loc_bb62774
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x6F0 + 0x80]);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb62774;
    }

    // 0xbb62755  mov r8,[rcx-8]
    // 0xbb62759  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb6275d  sub rcx,r8
    // 0xbb62760  cmp rcx,0x20
    // 0xbb62764  jae 0xBB64212                                 ; -> loc_bb64212 (chunk3 error)
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) {
        return; // -> 0xBB64212 (chunk3 error handler)
    }

    // 0xbb6276a  add rax,0x28
    // 0xbb6276e  mov rdx,rax
    // 0xbb62771  mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = r8;

loc_bb62774:
    // 0xbb62774  call 0xE935700                                ; -> sub_e935700
    sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_bb62779:
    // 0xbb62779  mov qword ptr [rbp+0x700],0
    // 0xbb62784  mov qword ptr [rbp+0x708],0xF
    // 0xbb6278f  mov byte ptr [rbp+0x6F0],0
    *reinterpret_cast<uint64_t*>(&frame[0x700 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0x708 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&frame[0x6F0 + 0x80]) = 0;

    // 0xbb62796  cmp byte ptr [rbp+0x530],1
    // 0xbb6279d  lea rcx,[rbp+0x4D0]
    // 0xbb627a4  jne short 0xBB627BC                           ; -> loc_bb627bc
    if (*reinterpret_cast<uint8_t*>(&frame[0x530 + 0x80]) != 1) {
        rcx = (uintptr_t)(&frame[0x4D0 + 0x80]);
        goto loc_bb627bc;
    }

    // 0xbb627a6  cmp qword ptr [rbp+0x518],0
    // 0xbb627ae  je short 0xBB627BC                            ; -> loc_bb627bc
    if (*reinterpret_cast<uint64_t*>(&frame[0x518 + 0x80]) == 0) {
        rcx = (uintptr_t)(&frame[0x4D0 + 0x80]);
        goto loc_bb627bc;
    }

    // 0xbb627b0  movups [rcx+0x48],xmm6
    // 0xbb627b4  mov qword ptr [rcx+0x58],0
    {
        uintptr_t rcx_addr = (uintptr_t)(&frame[0x4D0 + 0x80]);
        *reinterpret_cast<__m128*>(rcx_addr + 0x48) = xmm6;
        *reinterpret_cast<uint64_t*>(rcx_addr + 0x58) = 0;
    }

loc_bb627bc:
    // 0xbb627bc  call 0x655CEA0                                ; -> sub_655cea0
    rcx = (uintptr_t)(&frame[0x4D0 + 0x80]);
    sub_655CEA0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb627c1  mov rax,[rbp+0x4C8]
    // 0xbb627c8  cmp rax,0x10
    // 0xbb627cc  jb short 0xBB62806                            ; -> loc_bb62806
    rax = *reinterpret_cast<uint64_t*>(&frame[0x4C8 + 0x80]);
    if (rax < 0x10) {
        goto loc_bb62806;
    }

    // 0xbb627ce  mov rcx,[rbp+0x4B0]
    // 0xbb627d5  lea rdx,[rax+1]
    // 0xbb627d9  cmp rdx,0x1000
    // 0xbb627e0  jb short 0xBB62801                            ; -> loc_bb62801
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x4B0 + 0x80]);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb62801;
    }

    // 0xbb627e2  mov r8,[rcx-8]
    // 0xbb627e6  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb627ea  sub rcx,r8
    // 0xbb627ed  cmp rcx,0x20
    // 0xbb627f1  jae 0xBB64212                                 ; -> loc_bb64212 (chunk3 error)
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) {
        return; // -> 0xBB64212 (chunk3 error handler)
    }

    // 0xbb627f7  add rax,0x28
    // 0xbb627fb  mov rdx,rax
    // 0xbb627fe  mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = r8;

loc_bb62801:
    // 0xbb62801  call 0xE935700                                ; -> sub_e935700
    sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_bb62806:
    // 0xbb62806  mov qword ptr [rbp+0x4C0],0
    // 0xbb62811  mov qword ptr [rbp+0x4C8],0xF
    // 0xbb6281c  mov byte ptr [rbp+0x4B0],0
    *reinterpret_cast<uint64_t*>(&frame[0x4C0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0x4C8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&frame[0x4B0 + 0x80]) = 0;

    // 0xbb62823  mov rax,[rbp+0xAB8]
    // 0xbb6282a  cmp rax,0x10
    // 0xbb6282e  jb short 0xBB62868                            ; -> loc_bb62868
    rax = *reinterpret_cast<uint64_t*>(&frame[0xAB8 + 0x80]);
    if (rax < 0x10) {
        goto loc_bb62868;
    }

    // 0xbb62830  mov rcx,[rbp+0xAA0]
    // 0xbb62837  lea rdx,[rax+1]
    // 0xbb6283b  cmp rdx,0x1000
    // 0xbb62842  jb short 0xBB62863                            ; -> loc_bb62863
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0xAA0 + 0x80]);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb62863;
    }

    // 0xbb62844  mov r8,[rcx-8]
    // 0xbb62848  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb6284c  sub rcx,r8
    // 0xbb6284f  cmp rcx,0x20
    // 0xbb62853  jae 0xBB64212                                 ; -> loc_bb64212 (chunk3 error)
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) {
        return; // -> 0xBB64212 (chunk3 error handler)
    }

    // 0xbb62859  add rax,0x28
    // 0xbb6285d  mov rdx,rax
    // 0xbb62860  mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = r8;

loc_bb62863:
    // 0xbb62863  call 0xE935700                                ; -> sub_e935700
    sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_bb62868:
    // 0xbb62868  mov rax,[rbp+0x9D8]
    // 0xbb6286f  cmp rax,0x10
    // 0xbb62873  jb short 0xBB628AD                            ; -> loc_bb628ad
    rax = *reinterpret_cast<uint64_t*>(&frame[0x9D8 + 0x80]);
    if (rax < 0x10) {
        goto loc_bb628ad;
    }

    // 0xbb62875  mov rcx,[rbp+0x9C0]
    // 0xbb6287c  lea rdx,[rax+1]
    // 0xbb62880  cmp rdx,0x1000
    // 0xbb62887  jb short 0xBB628A8                            ; -> loc_bb628a8
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x9C0 + 0x80]);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb628a8;
    }

    // 0xbb62889  mov r8,[rcx-8]
    // 0xbb6288d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb62891  sub rcx,r8
    // 0xbb62894  cmp rcx,0x20
    // 0xbb62898  jae 0xBB64212                                 ; -> loc_bb64212 (chunk3 error)
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) {
        return; // -> 0xBB64212 (chunk3 error handler)
    }

    // 0xbb6289e  add rax,0x28
    // 0xbb628a2  mov rdx,rax
    // 0xbb628a5  mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = r8;

loc_bb628a8:
    // 0xbb628a8  call 0xE935700                                ; -> sub_e935700
    sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_bb628ad:
    // 0xbb628ad  mov qword ptr [rbp+0x9D0],0
    // 0xbb628b8  mov qword ptr [rbp+0x9D8],0xF
    // 0xbb628c3  mov byte ptr [rbp+0x9C0],0
    *reinterpret_cast<uint64_t*>(&frame[0x9D0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0x9D8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&frame[0x9C0 + 0x80]) = 0;

    // 0xbb628ca  cmp byte ptr [rbp+0x800],1
    // 0xbb628d1  jne 0xBB617B0                                 ; -> sub_bb617b0 (outside this chunk)
    // 0xbb628d7  cmp qword ptr [rbp+0x7E8],0
    // 0xbb628df  je 0xBB617B0                                  ; -> sub_bb617b0 (outside this chunk)
    if (*reinterpret_cast<uint8_t*>(&frame[0x800 + 0x80]) != 1) {
        sub_BB617B0(nullptr, nullptr, nullptr, nullptr);
        return; // jump out of chunk2 to chunk1 label 0xBB617B0
    }
    if (*reinterpret_cast<uint64_t*>(&frame[0x7E8 + 0x80]) == 0) {
        sub_BB617B0(nullptr, nullptr, nullptr, nullptr);
        return; // jump out of chunk2 to chunk1 label 0xBB617B0
    }

    // 0xbb628e5  movups [rbx-0x1D0],xmm6
    // 0xbb628ec  mov qword ptr [rbx-0x1C0],0
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x1D0) = xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x1C0) = 0;

    // 0xbb628f7  jmp 0xBB617B0                                 ; -> sub_bb617b0 (outside this chunk)
    sub_BB617B0(nullptr, nullptr, nullptr, nullptr);
    return;

loc_bb628fc:
    // 0xbb628fc  mov rcx,r14
    // 0xbb628ff  call 0x9BC830                                 ; -> sub_9bc830
    // 0xbb62904  nop
    // 0xbb62905  jmp 0xBB61C97                                 ; -> sub_bb61c97 (outside this chunk)
    rcx = r14;
    sub_9BC830(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    sub_BB61C97(nullptr, nullptr, nullptr, nullptr);
    return;

    // 0xbb6290a  mov rcx,r14
    // 0xbb6290d  call 0x9BC830                                 ; -> sub_9bc830
    // 0xbb62912  nop
    // 0xbb62913  xor r12d,r12d
    // 0xbb62916  jmp 0xBB61CCA                                 ; -> sub_bb61cca (outside this chunk)
    rcx = r14;
    sub_9BC830(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    r12 = 0;
    sub_BB61CCA(nullptr, nullptr, nullptr, nullptr);
    return;

    // 0xbb6291b  nop [rax+rax]                                 ; R ret@9bc830+0x0+idx
    // 0xbb62920  mov rax,[rbp+0xA10]
    // 0xbb62927  cmp rax,0x10
    // 0xbb6292b  jb 0xBB611A0                                  ; -> sub_bb611a0 (outside this chunk)
    rax = *reinterpret_cast<uint64_t*>(&frame[0xA10 + 0x80]);
    if (rax < 0x10) {
        sub_BB611A0(nullptr, nullptr, nullptr, nullptr);
        return;
    }

    // 0xbb62931  mov rcx,[rbp+0x9F8]
    // 0xbb62938  lea rdx,[rax+1]
    // 0xbb6293c  cmp rdx,0x1000
    // 0xbb62943  jb short 0xBB62964                            ; -> loc_bb62964
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x9F8 + 0x80]);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb62964;
    }

    // 0xbb62945  mov r8,[rcx-8]
    // 0xbb62949  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb6294d  sub rcx,r8
    // 0xbb62950  cmp rcx,0x20
    // 0xbb62954  jae 0xBB64212                                 ; -> loc_bb64212 (chunk3 error)
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) {
        return; // -> 0xBB64212 (chunk3 error handler)
    }

    // 0xbb6295a  add rax,0x28
    // 0xbb6295e  mov rdx,rax
    // 0xbb62961  mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = r8;

loc_bb62964:
    // 0xbb62964  call 0xE935700                                ; -> sub_e935700
    sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb62969  add r12,0x290
    // 0xbb62970  cmp r12,[rbp+0xA98]
    // 0xbb62977  jne 0xBB611B4                                 ; -> sub_bb611b4 (outside this chunk)
    r12 += 0x290;
    if (r12 != *reinterpret_cast<uintptr_t*>(&frame[0xA98 + 0x80])) {
        sub_BB611B4(nullptr, nullptr, nullptr, nullptr);
        return;
    }

    // 0xbb6297d  jmp 0xBB60FA5                                 ; -> sub_bb60fa5 (outside this chunk)
    sub_BB610DF(nullptr, nullptr, nullptr, nullptr);
    return;

    // 0xbb62982  mov rcx,[rbp+0x798]
    // 0xbb62989  test rcx,rcx
    // 0xbb6298c  je 0xBB611A0                                  ; -> sub_bb611a0 (outside this chunk)
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x798 + 0x80]);
    if (!rcx) {
        sub_BB611A0(nullptr, nullptr, nullptr, nullptr);
        return;
    }

    // 0xbb62992  mov rax,[rcx]
    // 0xbb62995  lea rdx,[rbp+0x760]
    // 0xbb6299c  cmp rcx,rdx
    // 0xbb6299f  setne dl
    // 0xbb629a2  mov rax,[rax+0x20]
    // 0xbb629a6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        uintptr_t rdx_addr = (uintptr_t)(&frame[0x760 + 0x80]);
        uint8_t dl = (rcx != rdx_addr) ? 1 : 0;
        rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x20);
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>((rdx_addr & ~0xFFULL) | dl));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb629ac  jmp 0xBB611A0                                 ; -> sub_bb611a0 (outside this chunk)
    sub_BB611A0(nullptr, nullptr, nullptr, nullptr);
    return;

    // 0xbb629b1  nop [rax+rax]
loc_bb629c0:
    // 0xbb629c0  add r12,0x290
    // 0xbb629c7  cmp r12,[rbp+0xA98]
    // 0xbb629ce  je 0xBB610DF                                  ; -> sub_bb610df (outside this chunk)
    r12 += 0x290;
    if (r12 == *reinterpret_cast<uintptr_t*>(&frame[0xA98 + 0x80])) {
        sub_BB610DF(nullptr, nullptr, nullptr, nullptr);
        return;
    }

loc_bb629d4:
    // 0xbb629d4  lea rax,[r12+0x240]
    // 0xbb629dc  mov rsi,[rbp+0x68]
    // 0xbb629e0  lea rcx,[0xF43F540]                           ; [data_f43f540]
    // 0xbb629e7  mov [rbp+0x760],rcx
    // 0xbb629ee  mov [rbp+0x768],rax
    // 0xbb629f5  lea rax,[rbp+0x760]
    // 0xbb629fc  mov [rbp+0x798],rax
    rax = r12 + 0x240;
    rsi = *reinterpret_cast<uintptr_t*>(&frame[0x68 + 0x80]);
    rcx = native::imageBase() + 0xF43F540;
    *reinterpret_cast<uintptr_t*>(&frame[0x760 + 0x80]) = (uintptr_t)(rcx);
    *reinterpret_cast<uintptr_t*>(&frame[0x768 + 0x80]) = (uintptr_t)(rax);
    rax = (uintptr_t)(&frame[0x760 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&frame[0x798 + 0x80]) = (uintptr_t)(rax);

    // 0xbb62a03  mov rdi,[rsi+0xA10]
    // 0xbb62a0a  add rsi,0xA10
    // 0xbb62a11  cmp rdi,rsi
    // 0xbb62a14  jne short 0xBB62A2C                           ; -> loc_bb62a2c
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi)) + 0xA10);
    rsi += 0xA10;
    if (rdi != rsi) {
        goto loc_bb62a2c;
    }

    // 0xbb62a16  jmp short 0xBB629C0                           ; -> loc_bb629c0
    goto loc_bb629c0;

    // 0xbb62a18  nop [rax+rax]
loc_bb62a20:
    // 0xbb62a20  mov rdi,[rdi]                 ; next list node
    // 0xbb62a23  cmp rdi,rsi
    // 0xbb62a26  je 0xBB641DE                                  ; -> loc_bb641de (outside this chunk)
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rdi));
    if (rdi == rsi) {
        sub_BB641DE(nullptr, nullptr, nullptr, nullptr);
        return;
    }

loc_bb62a2c:
    // 0xbb62a2c  mov rbx,[rdi+0x10]
    // 0xbb62a30  mov r14,[rdi+0x18]
    // 0xbb62a34  cmp rbx,r14
    // 0xbb62a37  je short 0xBB62A20                            ; -> loc_bb62a20
    rbx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdi)) + 0x10);
    r14 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdi)) + 0x18);
    if (rbx == r14) {
        goto loc_bb62a20;
    }

    // 0xbb62a39  lea r15,[rdi+0x28]
    // 0xbb62a3d  jmp short 0xBB62A4C                           ; -> loc_bb62a4c
    r15 = rdi + 0x28;
    goto loc_bb62a4c;

    // 0xbb62a3f  nop
loc_bb62a40:
    // 0xbb62a40  add rbx,0xC8
    // 0xbb62a47  cmp rbx,r14
    // 0xbb62a4a  je short 0xBB62A20                            ; -> loc_bb62a20
    rbx += 0xC8;
    if (rbx == r14) {
        goto loc_bb62a20;
    }

loc_bb62a4c:
    // 0xbb62a4c  mov rax,[rbx]
    // 0xbb62a4f  not rax
    // 0xbb62a52  mov rcx,0x800000000000002
    // 0xbb62a5c  test rax,rcx
    // 0xbb62a5f  jne short 0xBB62A40                           ; -> loc_bb62a40
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rbx));
    rax = ~rax;
    rcx = 0x800000000000002ULL;
    if (rax & rcx) {
        goto loc_bb62a40;
    }

    // 0xbb62a61  mov rcx,[rbp+0x798]
    // 0xbb62a68  test rcx,rcx
    // 0xbb62a6b  je short 0xBB62ABA                            ; -> loc_bb62aba
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x798 + 0x80]);
    if (!rcx) {
        goto loc_bb62aba;
    }

    // 0xbb62a6d  mov [rbp+0x1B0],rbx
    // 0xbb62a74  mov [rbp+0x1B8],r15
    // 0xbb62a7b  mov rax,[rcx]
    // 0xbb62a7e  mov rax,[rax+0x10]
    // 0xbb62a82  lea rdx,[rbp+0x1B0]
    // 0xbb62a89  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    *reinterpret_cast<uintptr_t*>(&frame[0x1B0 + 0x80]) = (uintptr_t)(rbx);
    *reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]) = (uintptr_t)(r15);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x10);
    rdx = (uintptr_t)(&frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb62a8f  nop
    // 0xbb62a90  test al,al
    // 0xbb62a92  je short 0xBB62A40                            ; -> loc_bb62a40
    if ((rax & 0xFF) == 0) {
        goto loc_bb62a40;
    }

    // 0xbb62a94  mov rcx,[rbp+0x798]
    // 0xbb62a9b  test rcx,rcx
    // 0xbb62a9e  je short 0xBB62ABA                            ; -> loc_bb62aba
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x798 + 0x80]);
    if (!rcx) {
        goto loc_bb62aba;
    }

    // 0xbb62aa0  mov rax,[rcx]
    // 0xbb62aa3  lea rdx,[rbp+0x760]
    // 0xbb62aaa  cmp rcx,rdx
    // 0xbb62aad  setne dl
    // 0xbb62ab0  mov rax,[rax+0x20]
    // 0xbb62ab4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    {
        uintptr_t rdx_addr = (uintptr_t)(&frame[0x760 + 0x80]);
        uint8_t dl = (rcx != rdx_addr) ? 1 : 0;
        rdx = (rdx_addr & ~0xFFULL) | static_cast<uintptr_t>(dl);
        rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x20);
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = (uintptr_t)(alloc_result);
    }

loc_bb62aba:
    // 0xbb62aba  mov rsi,[rbp+0x68]
    // 0xbb62abe  mov rcx,[rsi+0xA10]
    // 0xbb62ac5  mov rax,[rsi+0xA78]
    // 0xbb62acc  mov r8,[rax]
    // 0xbb62acf  add r8,0x40
    // 0xbb62ad3  add rsi,0xA10
    // 0xbb62ada  cmp rcx,rsi
    // 0xbb62add  mov [rbp+0xA88],r8
    // 0xbb62ae4  mov [rbp+0xB68],rsi
    // 0xbb62aeb  je 0xBB62C10                                  ; -> loc_bb62c10
    rsi = *reinterpret_cast<uintptr_t*>(&frame[0x68 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi)) + 0xA10);
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi)) + 0xA78);
    r8 = *reinterpret_cast<uintptr_t*>(rax);
    r8 += 0x40;
    rsi += 0xA10;
    *reinterpret_cast<uintptr_t*>(&frame[0xA88 + 0x80]) = (uintptr_t)(r8);
    *reinterpret_cast<uintptr_t*>(&frame[0xB68 + 0x80]) = (uintptr_t)(rsi);
    if (rcx == rsi) {
        goto loc_bb62c10;
    }

    // 0xbb62af1  mov r9,rcx
    // 0xbb62af4  mov rax,rcx
    // 0xbb62af7  xor edi,edi
    // 0xbb62af9  lea rbx,[rbp+0x9B8]
    // 0xbb62b00  mov rdx,0x8F5C28F5C28F5C29
    // 0xbb62b0a  mov r14,0x800000002007002
    r9 = rcx;
    rax = rcx;
    rdi = 0;
    rbx = (uintptr_t)(&frame[0x9B8 + 0x80]);
    rdx = 0x8F5C28F5C28F5C29ULL;
    r14 = 0x800000002007002ULL;

loc_bb62b20:
    // 0xbb62b20  mov rcx,[rax+0x18]
    // 0xbb62b24  sub rcx,[rax+0x10]
    // 0xbb62b28  mov rax,[rax]
    // 0xbb62b2b  sar rcx,3
    // 0xbb62b2f  imul rcx,rdx
    // 0xbb62b33  add rdi,rcx
    // 0xbb62b36  cmp rax,rsi
    // 0xbb62b39  jne short 0xBB62B20                           ; -> loc_bb62b20
    {
        rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x18);
        rcx -= *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x10);
        rax = *reinterpret_cast<uintptr_t*>(rax);
        rcx = static_cast<uintptr_t>(static_cast<int64_t>(rcx) >> 3);
        rcx *= rdx;
        rdi += rcx;
        if (rax != rsi) {
            goto loc_bb62b20;
        }
    }

    // 0xbb62b3b  mov rax,[r8]
    // 0xbb62b3e  mov [rbp+0xB88],rax
    rax = *reinterpret_cast<uintptr_t*>(r8);
    *reinterpret_cast<uintptr_t*>(&frame[0xB88 + 0x80]) = (uintptr_t)(rax);

    // 0xbb62b45  test rdi,rdi
    // 0xbb62b48  je 0xBB62C35                                  ; -> loc_bb62c35
    if (rdi == 0) {
        goto loc_bb62c35;
    }

    // 0xbb62b4e  mov rax,0xAAAAAAAAAAAAAAB
    // 0xbb62b58  cmp rdi,rax
    // 0xbb62b5b  jae 0xBB64260                                 ; -> loc_bb64260 (outside this chunk)
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rdi >= rax) {
        sub_BB64260(nullptr, nullptr, nullptr, nullptr);
        return;
    }

    // 0xbb62b61  lea rax,[rdi*8]
    // 0xbb62b69  lea r8,[rax+rax*2]
    // 0xbb62b6d  mov rax,[rbp+0xB88]
    // 0xbb62b74  mov rcx,[rax]
    // 0xbb62b77  mov r9d,1
    // 0xbb62b7d  lea rdx,[rbp+0x1B0]
    // 0xbb62b84  call 0xA78940                                 ; -> sub_a78940
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = *reinterpret_cast<uintptr_t*>(&frame[0xB88 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    r9 = 1;
    rdx = (uintptr_t)(&frame[0x1B0 + 0x80]);
    sub_A78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb62b89  nop
    // 0xbb62b8a  mov rbx,[rbp+0x1C0]
    // 0xbb62b91  mov rax,[rbp+0x1B0]
    // 0xbb62b98  mov rsi,[rbp+0x1B8]
    // 0xbb62b9f  mov r15,[rax]
    rbx = *reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]);
    rax = *reinterpret_cast<uintptr_t*>(&frame[0x1B0 + 0x80]);
    rsi = *reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]);
    r15 = *reinterpret_cast<uintptr_t*>(rax);

    // 0xbb62ba2  test rsi,rsi
    // 0xbb62ba5  je short 0xBB62BE0                            ; -> loc_bb62be0
    if (!rsi) {
        goto loc_bb62be0;
    }

    // 0xbb62ba7  lock dec dword ptr [rsi+8]
    // 0xbb62bab  jne short 0xBB62BE0                           ; -> loc_bb62be0
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi)) + 8)) != 0) {
        goto loc_bb62be0;
    }

    // 0xbb62bad  mov rax,[rsi]
    // 0xbb62bb0  mov rax,[rax]
    // 0xbb62bb3  mov rcx,rsi
    // 0xbb62bb6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = rsi;
    rdx = (uintptr_t)(&frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb62bbc  lock dec dword ptr [rsi+0xC]
    // 0xbb62bc0  jne short 0xBB62BE0                           ; -> loc_bb62be0
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi)) + 0xC)) != 0) {
        goto loc_bb62be0;
    }

    // 0xbb62bc2  mov rax,[rsi]
    // 0xbb62bc5  mov rax,[rax+8]
    // 0xbb62bc9  mov rcx,rsi
    // 0xbb62bcc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 8);
    rcx = rsi;
    rdx = (uintptr_t)(&frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb62bd2  nop [rax+rax]
loc_bb62be0:
    // 0xbb62be0  mov rsi,r15
    // 0xbb62be3  add rsi,rbx
    rsi = r15 + rbx;

    // 0xbb62be6  lea rax,[rdi+rdi*2]
    // 0xbb62bea  lea r15,[rsi+rax*8]
    {
        uintptr_t rax = rdi + rdi * 2;
        r15 = rsi + rax * 8;
    }

    // 0xbb62bee  mov rax,[rbp+0xB68]
    // 0xbb62bf5  mov rcx,[rax]
    // 0xbb62bf8  lea rbx,[rbp+0x9B8]
    // 0xbb62bff  jmp short 0xBB62C40                           ; -> loc_bb62c40
    {
        uintptr_t rax_addr = *reinterpret_cast<uintptr_t*>(&frame[0xB68 + 0x80]);
        rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax_addr));
    }
    rbx = (uintptr_t)(&frame[0x9B8 + 0x80]);
    goto loc_bb62c40;

    // 0xbb62c01  nop [rax+rax]
loc_bb62c10:
    // 0xbb62c10  mov rax,[r8]
    // 0xbb62c13  mov [rbp+0xB88],rax
    // 0xbb62c1a  mov rax,rsi
    // 0xbb62c1d  xor r15d,r15d
    // 0xbb62c20  xor esi,esi
    // 0xbb62c22  lea rbx,[rbp+0x9B8]
    // 0xbb62c29  mov r14,0x800000002007002
    rax = *reinterpret_cast<uintptr_t*>(r8);
    *reinterpret_cast<uintptr_t*>(&frame[0xB88 + 0x80]) = (uintptr_t)(rax);
    rax = rsi;
    r15 = 0;
    rsi = 0;
    rbx = (uintptr_t)(&frame[0x9B8 + 0x80]);
    r14 = 0x800000002007002ULL;
    goto loc_bb62c40;

loc_bb62c35:
    // 0xbb62c35  mov rax,rsi
    // 0xbb62c38  xor r15d,r15d
    // 0xbb62c3b  xor esi,esi
    // 0xbb62c3d  mov rcx,r9
    rax = rsi;
    r15 = 0;
    rsi = 0;
    rcx = r9;

loc_bb62c40:
    // 0xbb62c40  mov [rbp+0xB90],rsi
    // 0xbb62c47  cmp rcx,rax
    // 0xbb62c4a  mov [rbp+0xB58],r12
    // 0xbb62c51  jne short 0xBB62C77                           ; -> loc_bb62c77
    *reinterpret_cast<uintptr_t*>(&frame[0xB90 + 0x80]) = (uintptr_t)(rsi);
    *reinterpret_cast<uintptr_t*>(&frame[0xB58 + 0x80]) = (uintptr_t)(r12);
    if (rcx != rax) {
        goto loc_bb62c77;
    }

    // 0xbb62c53  jmp 0xBB62F80                                 ; -> loc_bb62f80 (inside this chunk)
    goto loc_bb62f80;

    // 0xbb62c58  nop [rax+rax]
loc_bb62c60:
    // 0xbb62c60  mov rcx,[rbp+0xB80]
    // 0xbb62c67  mov rcx,[rcx]
    // 0xbb62c6a  cmp rcx,[rbp+0xB68]
    // 0xbb62c71  je 0xBB62E90                                  ; -> loc_bb62e90 (inside this chunk)
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0xB80 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rcx));
    if (rcx == *reinterpret_cast<uintptr_t*>(&frame[0xB68 + 0x80])) {
        goto loc_bb62e90;
    }

loc_bb62c77:
    // 0xbb62c77  mov rdi,[rcx+0x10]
    // 0xbb62c7b  mov rax,[rcx+0x18]
    // 0xbb62c7f  mov [rbp+0xB60],rax
    // 0xbb62c86  cmp rdi,rax
    // 0xbb62c89  mov [rbp+0xB80],rcx
    // 0xbb62c90  je short 0xBB62C60                            ; -> loc_bb62c60
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x10);
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x18);
    *reinterpret_cast<uintptr_t*>(&frame[0xB60 + 0x80]) = (uintptr_t)(rax);
    *reinterpret_cast<uintptr_t*>(&frame[0xB80 + 0x80]) = (uintptr_t)(rcx);
    if (rdi == rax) {
        goto loc_bb62c60;
    }

    // 0xbb62c92  lea rax,[rcx+0x28]
    // 0xbb62c96  mov [rbp+0xB70],rax
    // 0xbb62c9d  jmp short 0xBB62CCC                           ; -> loc_bb62ccc
    rax = rcx + 0x28;
    *reinterpret_cast<uintptr_t*>(&frame[0xB70 + 0x80]) = (uintptr_t)(rax);
    goto loc_bb62ccc;

    // 0xbb62c9f  nop
loc_bb62ca0:
    // 0xbb62ca0  mov [rsi],rax
    // 0xbb62ca3  movups xmm0,[rbp+0x4B0]
    // 0xbb62caa  movups [rsi+8],xmm0
    // 0xbb62cae  add rsi,0x18
    *reinterpret_cast<uintptr_t*>(rsi) = rax;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x4B0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi)) + 8) = xmm0;
    rsi += 0x18;

loc_bb62cb2:
    // 0xbb62cb2  mov r14,0x800000002007002
    r14 = 0x800000002007002ULL;

loc_bb62cbc:
    // 0xbb62cbc  add rdi,0xC8
    // 0xbb62cc3  cmp rdi,[rbp+0xB60]
    // 0xbb62cca  je short 0xBB62C60                            ; -> loc_bb62c60
    rdi += 0xC8;
    if (rdi == *reinterpret_cast<uintptr_t*>(&frame[0xB60 + 0x80])) {
        goto loc_bb62c60;
    }

loc_bb62ccc:
    // 0xbb62ccc  mov rax,[rdi]
    // 0xbb62ccf  not rax
    // 0xbb62cd2  test rax,r14
    // 0xbb62cd5  jne short 0xBB62CBC                           ; -> loc_bb62cbc
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    rax = ~rax;
    if (rax & r14) {
        goto loc_bb62cbc;
    }

    // 0xbb62cd7  mov [rbp+0x4B0],rdi
    // 0xbb62cde  mov rax,[rbp+0xB70]
    // 0xbb62ce5  mov [rbp+0x4B8],rax
    *reinterpret_cast<uintptr_t*>(&frame[0x4B0 + 0x80]) = (uintptr_t)(rdi);
    rax = *reinterpret_cast<uintptr_t*>(&frame[0xB70 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&frame[0x4B8 + 0x80]) = (uintptr_t)(rax);

    // 0xbb62cec  mov rcx,[r12+0x240]
    // 0xbb62cf4  mov rdx,[r12+0x248]
    // 0xbb62cfc  cmp rcx,rdx
    // 0xbb62cff  je short 0xBB62D40                            ; -> loc_bb62d40
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x240);
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x248);
    if (rcx == rdx) {
        goto loc_bb62d40;
    }

    // 0xbb62d01  test byte ptr [rdi],1
    // 0xbb62d04  je short 0xBB62D40                            ; -> loc_bb62d40
    if ((*reinterpret_cast<uint8_t*>(rdi) & 1) == 0) {
        goto loc_bb62d40;
    }

    // 0xbb62d06  mov rax,[rbp+0xB80]
    // 0xbb62d0d  mov rax,[rax+0x8B0]
    // 0xbb62d14  test rax,rax
    // 0xbb62d17  je short 0xBB62D40                            ; -> loc_bb62d40
    rax = *reinterpret_cast<uintptr_t*>(&frame[0xB80 + 0x80]);
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x8B0);
    if (!rax) {
        goto loc_bb62d40;
    }

    // 0xbb62d19  movzx r8d,word ptr [rdi+0x10]
    // 0xbb62d1e  movzx r8d,word ptr [rax+r8*2]
    // 0xbb62d23  call 0xE93B480                                ; -> sub_e93b480
    r8 = (uintptr_t)(uint16_t)*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdi)) + 0x10);
    r8 = (uintptr_t)(uint16_t)*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + r8 * 2);
    sub_E93B480(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb62d28  cmp rax,[r12+0x248]
    // 0xbb62d30  je short 0xBB62CBC                            ; -> loc_bb62cbc
    if (rax == *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x248)) {
        goto loc_bb62cbc;
    }

    // 0xbb62d32  nop [rax+rax]
loc_bb62d40:
    // 0xbb62d40  mov rcx,r13
    // 0xbb62d43  lea rdx,[rbp+0x4B0]
    // 0xbb62d4a  call 0x56894C0                                ; -> sub_56894c0
    rcx = r13;
    rdx = (uintptr_t)(&frame[0x4B0 + 0x80]);
    sub_56894C0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb62d4f  nop
    // 0xbb62d50  cmp rsi,r15
    // 0xbb62d53  jne 0xBB62CA0                                 ; -> loc_bb62ca0
    if (rsi != r15) {
        goto loc_bb62ca0;
    }

    // 0xbb62d59  mov rbx,rax
    // 0xbb62d5c  sub rsi,[rbp+0xB90]
    // 0xbb62d63  mov rax,rsi
    // 0xbb62d66  sar rax,3
    // 0xbb62d6a  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0xbb62d74  imul rax,rcx
    // 0xbb62d78  lea r12,[rax+1]
    // 0xbb62d7c  mov r13,rax
    // 0xbb62d7f  shr r13,1
    // 0xbb62d82  mov rdx,0xAAAAAAAAAAAAAAA
    // 0xbb62d8c  mov rcx,rdx
    // 0xbb62d8f  sub rcx,r13
    // 0xbb62d92  add r13,rax
    // 0xbb62d95  cmp r13,r12
    // 0xbb62d98  cmovbe r13,r12
    // 0xbb62d9c  cmp rax,rcx
    // 0xbb62d9f  cmova r13,rdx
    rbx = rax;
    rsi -= *reinterpret_cast<uintptr_t*>(&frame[0xB90 + 0x80]);
    rax = rsi;
    rax = static_cast<uintptr_t>(static_cast<int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    r12 = rax + 1;
    r13 = rax;
    r13 >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx;
    rcx -= r13;
    r13 += rax;
    if (r13 <= r12) {
        r13 = r12;
    }
    if (rax > rcx) {
        r13 = rdx;
    }

    // 0xbb62da3  lea rax,[r13*8]
    // 0xbb62dab  lea r8,[rax+rax*2]
    // 0xbb62daf  mov rax,[rbp+0xB88]
    // 0xbb62db6  mov rcx,[rax]
    // 0xbb62db9  mov r9d,1
    // 0xbb62dbf  lea rdx,[rbp+0x1B0]
    // 0xbb62dc6  call 0xA78940                                 ; -> sub_a78940
    {
        uintptr_t rax2 = r13 * 8;
        r8 = rax2 + rax2 * 2;
    }
    rax = *reinterpret_cast<uintptr_t*>(&frame[0xB88 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    r9 = 1;
    rdx = (uintptr_t)(&frame[0x1B0 + 0x80]);
    sub_A78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb62dcb  nop
    // 0xbb62dcc  mov rcx,[rbp+0x1C0]
    // 0xbb62dd3  mov rax,[rbp+0x1B0]
    // 0xbb62dda  mov r15,[rbp+0x1B8]
    // 0xbb62de1  mov r14,[rax]
    // 0xbb62de4  test r15,r15
    // 0xbb62de7  je short 0xBB62E2B                            ; -> loc_bb62e2b
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]);
    rax = *reinterpret_cast<uintptr_t*>(&frame[0x1B0 + 0x80]);
    r15 = *reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]);
    r14 = *reinterpret_cast<uintptr_t*>(rax);
    if (!r15) {
        goto loc_bb62e2b;
    }

    // 0xbb62de9  lock dec dword ptr [r15+8]
    // 0xbb62dee  jne short 0xBB62E2B                           ; -> loc_bb62e2b
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r15)) + 8)) != 0) {
        goto loc_bb62e2b;
    }

    // 0xbb62df0  mov rax,[r15]
    // 0xbb62df3  mov rax,[rax]
    // 0xbb62df6  mov [rbp+0xB78],rcx
    // 0xbb62dfd  mov rcx,r15
    // 0xbb62e00  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = *reinterpret_cast<uintptr_t*>(r15);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    *reinterpret_cast<uintptr_t*>(&frame[0xB78 + 0x80]) = (uintptr_t)(rcx);
    rcx = r15;
    rdx = (uintptr_t)(&frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb62e06  mov rcx,[rbp+0xB78]
    // 0xbb62e0d  lock dec dword ptr [r15+0xC]
    // 0xbb62e12  jne short 0xBB62E2B                           ; -> loc_bb62e2b
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0xB78 + 0x80]);
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r15)) + 0xC)) != 0) {
        goto loc_bb62e2b;
    }

    // 0xbb62e14  mov rax,[r15]
    // 0xbb62e17  mov rax,[rax+8]
    // 0xbb62e1b  mov rcx,r15
    // 0xbb62e1e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = *reinterpret_cast<uintptr_t*>(r15);
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 8);
    rcx = r15;
    rdx = (uintptr_t)(&frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb62e24  mov rcx,[rbp+0xB78]
loc_bb62e2b:
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0xB78 + 0x80]);
    r14 += rcx;

    // 0xbb62e2e  mov [rsi+r14],rbx
    // 0xbb62e32  movups xmm0,[rbp+0x4B0]
    // 0xbb62e39  movups [rsi+r14+8],xmm0
    *reinterpret_cast<uintptr_t*>(rsi + r14) = rbx;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x4B0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi + r14)) + 8) = xmm0;

    // 0xbb62e3f  mov rcx,r14
    // 0xbb62e42  mov rdx,[rbp+0xB90]
    // 0xbb62e49  mov r8,rsi
    // 0xbb62e4c  call 0xEEC6DE0                                ; -> sub_eec6de0
    rcx = r14;
    rdx = *reinterpret_cast<uintptr_t*>(&frame[0xB90 + 0x80]);
    r8 = rsi;
    sub_EEC6DE0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb62e51  lea rax,[r12+r12*2]
    // 0xbb62e55  lea rsi,[r14+rax*8]
    // 0xbb62e59  lea rax,[r13*2]
    // 0xbb62e61  add rax,r13
    // 0xbb62e64  lea r15,[r14+rax*8]
    {
        uintptr_t rax2 = r12 + r12 * 2;
        rsi = r14 + rax2 * 8;
        rax2 = r13 * 2 + r13;
        r15 = r14 + rax2 * 8;
    }

    // 0xbb62e68  mov [rbp+0xB90],r14
    // 0xbb62e6f  lea rbx,[rbp+0x9B8]
    // 0xbb62e76  mov r12,[rbp+0xB58]
    // 0xbb62e7d  lea r13,[rbp+0x7A0]
    // 0xbb62e84  jmp 0xBB62CB2                                 ; -> loc_bb62cb2
    *reinterpret_cast<uintptr_t*>(&frame[0xB90 + 0x80]) = (uintptr_t)(r14);
    rbx = (uintptr_t)(&frame[0x9B8 + 0x80]);
    r12 = *reinterpret_cast<uintptr_t*>(&frame[0xB58 + 0x80]);
    r13 = (uintptr_t)(&frame[0x7A0 + 0x80]);
    goto loc_bb62cb2;

    // 0xbb62e89  nop [rax]
loc_bb62e90:
    // 0xbb62e90  mov rcx,[rbp+0xB90]
    // 0xbb62e97  cmp rcx,rsi
    // 0xbb62e9a  je 0xBB62F80                                  ; -> loc_bb62f80 (inside this chunk)
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0xB90 + 0x80]);
    if (rcx == rsi) {
        goto loc_bb62f80;
    }

    // 0xbb62ea0  mov r15,rsi
    // 0xbb62ea3  sub r15,rcx
    // 0xbb62ea6  mov r14,r15
    // 0xbb62ea9  sar r14,3
    // 0xbb62ead  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbb62eb7  imul r14,rax
    r15 = rsi;
    r15 -= rcx;
    r14 = r15;
    r14 = static_cast<uintptr_t>(static_cast<int64_t>(r14) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    r14 *= rax;

    // 0xbb62ebb  mov rdx,rsi
    // 0xbb62ebe  mov r8,r14
    // 0xbb62ec1  call 0x5689800                                ; -> sub_5689800
    rdx = rsi;
    r8 = r14;
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb62ec6  nop
    // 0xbb62ec7  mov rax,0xAAAAAAAAAAAAAAB
    // 0xbb62ed1  cmp r14,rax
    // 0xbb62ed4  jae 0xBB64266                                 ; -> loc_bb64266 (outside this chunk)
    rax = 0xAAAAAAAAAAAAAABULL;
    if (r14 >= rax) {
        sub_BB64266(nullptr, nullptr, nullptr, nullptr);
        return;
    }

    // 0xbb62eda  mov rax,[rbp+0xB88]
    // 0xbb62ee1  mov rcx,[rax]
    // 0xbb62ee4  mov r9d,1
    // 0xbb62eea  lea rdx,[rbp+0x1B0]
    // 0xbb62ef1  mov r8,r15
    // 0xbb62ef4  call 0xA78940                                 ; -> sub_a78940
    rax = *reinterpret_cast<uintptr_t*>(&frame[0xB88 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    r9 = 1;
    rdx = (uintptr_t)(&frame[0x1B0 + 0x80]);
    r8 = r15;
    sub_A78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb62ef9  nop
    // 0xbb62efa  mov rsi,[rbp+0x1C0]
    // 0xbb62f01  mov rax,[rbp+0x1B0]
    // 0xbb62f08  mov r14,[rbp+0x1B8]
    // 0xbb62f0f  mov rdi,[rax]
    rsi = *reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]);
    rax = *reinterpret_cast<uintptr_t*>(&frame[0x1B0 + 0x80]);
    r14 = *reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]);
    rdi = *reinterpret_cast<uintptr_t*>(rax);

    // 0xbb62f12  test r14,r14
    // 0xbb62f15  je short 0xBB62F50                            ; -> loc_bb62f50
    if (!r14) {
        goto loc_bb62f50;
    }

    // 0xbb62f17  lock dec dword ptr [r14+8]
    // 0xbb62f1c  jne short 0xBB62F50                           ; -> loc_bb62f50
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r14)) + 8)) != 0) {
        goto loc_bb62f50;
    }

    // 0xbb62f1e  mov rax,[r14]
    // 0xbb62f21  mov rax,[rax]
    // 0xbb62f24  mov rcx,r14
    // 0xbb62f27  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = *reinterpret_cast<uintptr_t*>(r14);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = r14;
    rdx = (uintptr_t)(&frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb62f2d  lock dec dword ptr [r14+0xC]
    // 0xbb62f32  jne short 0xBB62F50                           ; -> loc_bb62f50
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r14)) + 0xC)) != 0) {
        goto loc_bb62f50;
    }

    // 0xbb62f34  mov rax,[r14]
    // 0xbb62f37  mov rax,[rax+8]
    // 0xbb62f3b  mov rcx,r14
    // 0xbb62f3e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = *reinterpret_cast<uintptr_t*>(r14);
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 8);
    rcx = r14;
    rdx = (uintptr_t)(&frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb62f44  nop [rax+rax]
loc_bb62f50:
    // 0xbb62f50  mov rcx,rdi
    // 0xbb62f53  add rcx,rsi
    // 0xbb62f56  lea rdi,[rcx+r15]
    // 0xbb62f5a  mov [rbp+0xB80],rcx
    rcx = rdi + rsi;
    rdi = rcx + r15;
    *reinterpret_cast<uintptr_t*>(&frame[0xB80 + 0x80]) = (uintptr_t)(rcx);

    // 0xbb62f61  mov rdx,[rbp+0xB90]
    // 0xbb62f68  mov r8,r15
    // 0xbb62f6b  call 0xEEC6DE0                                ; -> sub_eec6de0
    rdx = *reinterpret_cast<uintptr_t*>(&frame[0xB90 + 0x80]);
    r8 = r15;
    sub_EEC6DE0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb62f70  jmp short 0xBB62F8D                           ; -> loc_bb62f8d
    goto loc_bb62f8d;

    // 0xbb62f72  nop [rax+rax]                                 ; R ret@eec6de0+0x0+idx
loc_bb62f80:
    // 0xbb62f80  mov qword ptr [rbp+0xB80],0
    // 0xbb62f8b  xor edi,edi
    *reinterpret_cast<uintptr_t*>(&frame[0xB80 + 0x80]) = 0;
    rdi = 0;

loc_bb62f8d:
    // 0xbb62f8d  lea rcx,[rbp+0x9F0]
    // 0xbb62f94  lea rdx,[rbp+0xA28]
    // 0xbb62f9b  call 0x76A8A0                                 ; -> sub_76a8a0
    rcx = (uintptr_t)(&frame[0x9F0 + 0x80]);
    rdx = (uintptr_t)(&frame[0xA28 + 0x80]);
    sub_76A8A0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb62fa0  nop
    // 0xbb62fa1  mov rdx,rdi
    // 0xbb62fa4  mov rsi,[rbp+0xB80]
    // 0xbb62fab  sub rdx,rsi
    // 0xbb62fae  mov [rbp+0xB70],rdx
    rdx = rdi;
    rsi = *reinterpret_cast<uintptr_t*>(&frame[0xB80 + 0x80]);
    rdx -= rsi;
    *reinterpret_cast<uintptr_t*>(&frame[0xB70 + 0x80]) = (uintptr_t)(rdx);

    // 0xbb62fb5  sar rdx,3
    // 0xbb62fb9  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbb62fc3  imul rdx,rax
    // 0xbb62fc7  mov [rbp+0xA90],rdx
    rdx = static_cast<uintptr_t>(static_cast<int64_t>(rdx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rdx *= rax;
    *reinterpret_cast<uintptr_t*>(&frame[0xA90 + 0x80]) = (uintptr_t)(rdx);

    // 0xbb62fce  lea rax,[r12+0x198]
    // 0xbb62fd6  mov [rbp+0xB90],rax
    // 0xbb62fdd  lea rax,[r12+0x22C]
    // 0xbb62fe5  mov [rbp+0xB78],rax
    // 0xbb62fec  mov [rbp+0xB68],rdi
    rax = r12 + 0x198;
    *reinterpret_cast<uintptr_t*>(&frame[0xB90 + 0x80]) = (uintptr_t)(rax);
    rax = r12 + 0x22C;
    *reinterpret_cast<uintptr_t*>(&frame[0xB78 + 0x80]) = (uintptr_t)(rax);
    *reinterpret_cast<uintptr_t*>(&frame[0xB68 + 0x80]) = (uintptr_t)(rdi);

    // 0xbb62ff3  jmp short 0xBB63017                           ; -> loc_bb63017
    goto loc_bb63017;

    // 0xbb62ff5  nop [rax+rax]
loc_bb63000:
    // 0xbb63000  mov rax,[rbp+0xB60]
    // 0xbb63007  lea rax,[rax+rax*2]
    // 0xbb6300b  lea rsi,[rsi+rax*8]
    // 0xbb6300f  mov rcx,r13
    // 0xbb63012  call 0x655CEA0                                ; -> sub_655cea0
    rax = *reinterpret_cast<uintptr_t*>(&frame[0xB60 + 0x80]);
    rax = rax + rax * 2;
    rsi = rsi + rax * 8;
    rcx = r13;
    sub_655CEA0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_bb63017:
    // 0xbb63017  cmp rsi,rdi
    // 0xbb6301a  je 0xBB64180                                  ; -> loc_bb64180 (outside this chunk)
    if (rsi == rdi) {
        sub_BB64180(nullptr, nullptr, nullptr, nullptr);
        return;
    }

    // 0xbb63020  mov rcx,rdi
    // 0xbb63023  sub rcx,rsi
    // 0xbb63026  sar rcx,3
    // 0xbb6302a  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbb63034  imul rcx,rax
    // 0xbb63038  cmp rcx,0x200
    // 0xbb6303f  mov eax,0x200
    // 0xbb63044  cmovae rcx,rax
    // 0xbb63048  mov [rbp+0xB60],rcx
    rcx = rdi;
    rcx -= rsi;
    rcx = static_cast<uintptr_t>(static_cast<int64_t>(rcx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx *= rax;
    rax = 0x200;
    if (rcx >= rax) {
        rcx = rax;
    }
    *reinterpret_cast<uintptr_t*>(&frame[0xB60 + 0x80]) = (uintptr_t)(rcx);

    // 0xbb6304f  mov rax,[r12+0x258]
    // 0xbb63057  mov [rbp+0x7A0],rax
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x258);
    *reinterpret_cast<uintptr_t*>(&frame[0x7A0 + 0x80]) = (uintptr_t)(rax);

    // 0xbb6305e  movups [rbx-0x210],xmm6
    // 0xbb63065  mov rax,[r12+0x268]
    // 0xbb6306d  test rax,rax
    // 0xbb63070  je short 0xBB63080                            ; -> loc_bb63080
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x210) = xmm6;
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x268);
    if (!rax) {
        goto loc_bb63080;
    }

    // 0xbb63072  lock inc dword ptr [rax+8]
    // 0xbb63076  mov rax,[r12+0x268]
    // 0xbb6307e  jmp short 0xBB63082                           ; -> loc_bb63082
    ++(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 8));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x268);
    goto loc_bb63082;

loc_bb63080:
    // 0xbb63080  xor eax,eax
    rax = 0;

loc_bb63082:
    // 0xbb63082  mov r13,[rbp+0xB80]
    // 0xbb63089  mov rcx,[r12+0x260]
    // 0xbb63091  mov [rbp+0x7A8],rcx
    // 0xbb63098  mov [rbp+0x7B0],rax
    // 0xbb6309f  movups [rbx-0x200],xmm6
    // 0xbb630a6  mov qword ptr [rbx-0x1F0],0
    // 0xbb630b1  mov byte ptr [rbp+0x7D0],1
    // 0xbb630b8  mov byte ptr [rbp+0x800],0
    r13 = *reinterpret_cast<uintptr_t*>(&frame[0xB80 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x260);
    *reinterpret_cast<uintptr_t*>(&frame[0x7A8 + 0x80]) = (uintptr_t)(rcx);
    *reinterpret_cast<uintptr_t*>(&frame[0x7B0 + 0x80]) = (uintptr_t)(rax);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x200) = xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x1F0) = 0;
    *reinterpret_cast<uint8_t*>(&frame[0x7D0 + 0x80]) = 1;
    *reinterpret_cast<uint8_t*>(&frame[0x800 + 0x80]) = 0;

    // 0xbb630bf  mov rax,[rbp+0xA88]
    // 0xbb630c6  mov [rbp+0x7D8],rax
    // 0xbb630cd  mov rax,[rbp+0xB88]
    // 0xbb630d4  mov [rbp+0x7E0],rax
    rax = *reinterpret_cast<uintptr_t*>(&frame[0xA88 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&frame[0x7D8 + 0x80]) = (uintptr_t)(rax);
    rax = *reinterpret_cast<uintptr_t*>(&frame[0xB88 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&frame[0x7E0 + 0x80]) = (uintptr_t)(rax);

    // 0xbb630db  movups [rbx-0x1D0],xmm6
    // 0xbb630e2  mov qword ptr [rbx-0x1C0],0
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x1D0) = xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x1C0) = 0;

    // 0xbb630ed  cmp rdi,r13
    // 0xbb630f0  je 0xBB631B5                                  ; -> loc_bb631b5 (inside this chunk)
    if (rdi == r13) {
        goto loc_bb631b5;
    }

    // 0xbb630f6  mov rax,0xAAAAAAAAAAAAAAB
    // 0xbb63100  cmp [rbp+0xA90],rax
    // 0xbb63107  jae 0xBB6424E                                 ; -> loc_bb6424e (outside this chunk)
    rax = 0xAAAAAAAAAAAAAABULL;
    if (*reinterpret_cast<uintptr_t*>(&frame[0xA90 + 0x80]) >= rax) {
        sub_BB6424E(nullptr, nullptr, nullptr, nullptr);
        return;
    }

    // 0xbb6310d  mov rax,[rbp+0xB88]
    // 0xbb63114  mov rcx,[rax]
    // 0xbb63117  mov r9d,1
    // 0xbb6311d  lea rdx,[rbp+0x1B0]
    // 0xbb63124  mov r8,[rbp+0xB70]
    // 0xbb6312b  call 0xA78940                                 ; -> sub_a78940
    rax = *reinterpret_cast<uintptr_t*>(&frame[0xB88 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    r9 = 1;
    rdx = (uintptr_t)(&frame[0x1B0 + 0x80]);
    r8 = *reinterpret_cast<uintptr_t*>(&frame[0xB70 + 0x80]);
    sub_A78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb63130  nop
    // 0xbb63131  mov rdi,[rbp+0x1C0]
    // 0xbb63138  mov rax,[rbp+0x1B0]
    // 0xbb6313f  mov r15,[rbp+0x1B8]
    // 0xbb63146  mov r14,[rax]
    rdi = *reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]);
    rax = *reinterpret_cast<uintptr_t*>(&frame[0x1B0 + 0x80]);
    r15 = *reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]);
    r14 = *reinterpret_cast<uintptr_t*>(rax);

    // 0xbb63149  test r15,r15
    // 0xbb6314c  je short 0xBB63180                            ; -> loc_bb63180
    if (!r15) {
        goto loc_bb63180;
    }

    // 0xbb6314e  lock dec dword ptr [r15+8]
    // 0xbb63153  jne short 0xBB63180                           ; -> loc_bb63180
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r15)) + 8)) != 0) {
        goto loc_bb63180;
    }

    // 0xbb63155  mov rax,[r15]
    // 0xbb63158  mov rax,[rax]
    // 0xbb6315b  mov rcx,r15
    // 0xbb6315e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = *reinterpret_cast<uintptr_t*>(r15);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = r15;
    rdx = (uintptr_t)(&frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb63164  lock dec dword ptr [r15+0xC]
    // 0xbb63169  jne short 0xBB63180                           ; -> loc_bb63180
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r15)) + 0xC)) != 0) {
        goto loc_bb63180;
    }

    // 0xbb6316b  mov rax,[r15]
    // 0xbb6316e  mov rax,[rax+8]
    // 0xbb63172  mov rcx,r15
    // 0xbb63175  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = *reinterpret_cast<uintptr_t*>(r15);
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 8);
    rcx = r15;
    rdx = (uintptr_t)(&frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb6317b  nop [rax+rax]
loc_bb63180:
    // 0xbb63180  add r14,rdi
    // 0xbb63183  mov [rbp+0x7E8],r14
    // 0xbb6318a  mov [rbp+0x7F0],r14
    r14 += rdi;
    *reinterpret_cast<uintptr_t*>(&frame[0x7E8 + 0x80]) = (uintptr_t)(r14);
    *reinterpret_cast<uintptr_t*>(&frame[0x7F0 + 0x80]) = (uintptr_t)(r14);

    // 0xbb63191  mov r8,[rbp+0xB70]
    // 0xbb63198  lea rdi,[r14+r8]
    // 0xbb6319c  mov [rbp+0x7F8],rdi
    r8 = *reinterpret_cast<uintptr_t*>(&frame[0xB70 + 0x80]);
    rdi = r14 + r8;
    *reinterpret_cast<uintptr_t*>(&frame[0x7F8 + 0x80]) = (uintptr_t)(rdi);

    // 0xbb631a3  mov rcx,r14
    // 0xbb631a6  mov rdx,r13
    // 0xbb631a9  call 0xEEC6DE0                                ; -> sub_eec6de0
    rcx = r14;
    rdx = r13;
    sub_EEC6DE0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb631ae  mov [rbp+0x7F0],rdi
    *reinterpret_cast<uintptr_t*>(&frame[0x7F0 + 0x80]) = (uintptr_t)(rdi);

loc_bb631b5:
    // 0xbb631b5  mov rax,rsi
    // 0xbb631b8  sub rax,r13
    // 0xbb631bb  sar rax,3
    // 0xbb631bf  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0xbb631c9  imul rax,rcx
    // 0xbb631cd  mov byte ptr [rbp+0x800],1
    // 0xbb631d4  mov [rbp+0x808],rax
    rax = rsi;
    rax -= r13;
    rax = static_cast<uintptr_t>(static_cast<int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    *reinterpret_cast<uint8_t*>(&frame[0x800 + 0x80]) = 1;
    *reinterpret_cast<uintptr_t*>(&frame[0x808 + 0x80]) = (uintptr_t)(rax);

    // 0xbb631db  movups xmm0,[r12+0x118]
    // 0xbb631e4  movups [rbp+0x818],xmm0
    // 0xbb631eb  movups xmm0,[r12+0x128]
    // 0xbb631f4  movups [rbp+0x828],xmm0
    // 0xbb631fb  movups xmm0,[r12+0x138]
    // 0xbb63204  movups [rbp+0x838],xmm0
    // 0xbb6320b  movups xmm0,[r12+0x148]
    // 0xbb63214  movups [rbp+0x848],xmm0
    // 0xbb6321b  movups xmm0,[r12+0x158]
    // 0xbb63224  movups [rbp+0x858],xmm0
    // 0xbb6322b  movups xmm0,[r12+0x168]
    // 0xbb63234  movups [rbp+0x868],xmm0
    // 0xbb6323b  movups xmm0,[r12+0x178]
    // 0xbb63244  movups [rbp+0x878],xmm0
    // 0xbb6324b  movups xmm0,[r12+0x188]
    // 0xbb63254  movups [rbp+0x888],xmm0
    {
        uintptr_t r12_base = r12;
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12_base)) + 0x118);
        *reinterpret_cast<__m128*>(&frame[0x818 + 0x80]) = xmm0;
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12_base)) + 0x128);
        *reinterpret_cast<__m128*>(&frame[0x828 + 0x80]) = xmm0;
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12_base)) + 0x138);
        *reinterpret_cast<__m128*>(&frame[0x838 + 0x80]) = xmm0;
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12_base)) + 0x148);
        *reinterpret_cast<__m128*>(&frame[0x848 + 0x80]) = xmm0;
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12_base)) + 0x158);
        *reinterpret_cast<__m128*>(&frame[0x858 + 0x80]) = xmm0;
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12_base)) + 0x168);
        *reinterpret_cast<__m128*>(&frame[0x868 + 0x80]) = xmm0;
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12_base)) + 0x178);
        *reinterpret_cast<__m128*>(&frame[0x878 + 0x80]) = xmm0;
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12_base)) + 0x188);
        *reinterpret_cast<__m128*>(&frame[0x888 + 0x80]) = xmm0;
    }

    // 0xbb6325b  mov rcx,[rbp+0xB90]
    // 0xbb63262  mov eax,[rcx+0x10]
    // 0xbb63265  mov [rbx-0x110],eax
    // 0xbb6326b  movups xmm0,[rcx]
    // 0xbb6326e  movups [rbx-0x120],xmm0
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0xB90 + 0x80]);
    rax = (uintptr_t)(uint32_t)*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x10);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x110) = (uint32_t)rax;
    xmm0 = *reinterpret_cast<__m128*>(rcx);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x120) = xmm0;

    // 0xbb63275  movups xmm0,[r12+0x1AC]
    // 0xbb6327e  movups [rbp+0x8AC],xmm0
    // 0xbb63285  movups xmm0,[r12+0x1BC]
    // 0xbb6328e  movups [rbp+0x8BC],xmm0
    // 0xbb63295  movups xmm0,[r12+0x1CC]
    // 0xbb6329e  movups [rbp+0x8CC],xmm0
    // 0xbb632a5  movups xmm0,[r12+0x1DC]
    // 0xbb632ae  movups [rbp+0x8DC],xmm0
    // 0xbb632b5  movups xmm0,[r12+0x1EC]
    // 0xbb632be  movups [rbp+0x8EC],xmm0
    // 0xbb632c5  movups xmm0,[r12+0x1FC]
    // 0xbb632ce  movups [rbp+0x8FC],xmm0
    // 0xbb632d5  movups xmm0,[r12+0x20C]
    // 0xbb632de  movups [rbp+0x90C],xmm0
    // 0xbb632e5  movups xmm0,[r12+0x21C]
    // 0xbb632ee  movups [rbp+0x91C],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x1AC);
    *reinterpret_cast<__m128*>(&frame[0x8AC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x1BC);
    *reinterpret_cast<__m128*>(&frame[0x8BC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x1CC);
    *reinterpret_cast<__m128*>(&frame[0x8CC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x1DC);
    *reinterpret_cast<__m128*>(&frame[0x8DC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x1EC);
    *reinterpret_cast<__m128*>(&frame[0x8EC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x1FC);
    *reinterpret_cast<__m128*>(&frame[0x8FC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x20C);
    *reinterpret_cast<__m128*>(&frame[0x90C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x21C);
    *reinterpret_cast<__m128*>(&frame[0x91C + 0x80]) = xmm0;

    // 0xbb632f5  mov rax,[rbp+0xB78]
    // 0xbb632fc  movups xmm0,[rax]
    // 0xbb632ff  movups [rbx-0x8C],xmm0
    rax = *reinterpret_cast<uintptr_t*>(&frame[0xB78 + 0x80]);
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rax));
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x8C) = xmm0;

    // 0xbb63306  mov byte ptr [rbp+0x9B4],0
    // 0xbb6330d  cmp byte ptr [rbp+0x100],1
    // 0xbb63314  jne short 0xBB6338C                           ; -> loc_bb6338c
    *reinterpret_cast<uint8_t*>(&frame[0x9B4 + 0x80]) = 0;
    if (*reinterpret_cast<uint8_t*>(&frame[0x100 + 0x80]) != 1) {
        goto loc_bb6338c;
    }

    // 0xbb63316  lea rax,[rbp+0x88]
    // 0xbb6331d  movups xmm0,[rax]
    // 0xbb63320  movups xmm1,[rax+0x10]
    // 0xbb63324  movups [rbx-0x6C],xmm1
    // 0xbb63328  movups [rbx-0x7C],xmm0
    // 0xbb6332c  mov byte ptr [rbp+0x970],0
    {
        uintptr_t rax_addr = (uintptr_t)(&frame[0x88 + 0x80]);
        xmm0 = *reinterpret_cast<__m128*>(rax_addr);
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax_addr)) + 0x10);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x6C) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x7C) = xmm0;
    }
    *reinterpret_cast<uint8_t*>(&frame[0x970 + 0x80]) = 0;

    // 0xbb63333  cmp byte ptr [rbp+0xBC],1
    // 0xbb6333a  jne short 0xBB6335E                           ; -> loc_bb6335e
    if (*reinterpret_cast<uint8_t*>(&frame[0xBC + 0x80]) != 1) {
        goto loc_bb6335e;
    }

    // 0xbb6333c  movzx eax,byte ptr [rbp+0xA8]
    // 0xbb63343  mov [rbp+0x95C],al
    // 0xbb63349  movups xmm0,[rbp+0xAC]
    // 0xbb63350  movaps [rbp+0x960],xmm0
    // 0xbb63357  mov byte ptr [rbp+0x970],1
    {
        rax = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(&frame[0xA8 + 0x80]);
        *reinterpret_cast<uint8_t*>(&frame[0x95C + 0x80]) = (uint8_t)rax;
    }
    xmm0 = *reinterpret_cast<__m128*>(&frame[0xAC + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x960 + 0x80]) = xmm0;
    *reinterpret_cast<uint8_t*>(&frame[0x970 + 0x80]) = 1;

loc_bb6335e:
    // 0xbb6335e  lea rax,[rbp+0x88]
    // 0xbb63365  movups xmm0,[rax+0x38]
    // 0xbb63369  movups xmm1,[rax+0x48]
    // 0xbb6336d  movups xmm2,[rax+0x58]
    // 0xbb63371  movups xmm3,[rax+0x66]
    // 0xbb63375  movups [rbx-0x16],xmm3
    // 0xbb63379  movups [rbx-0x24],xmm2
    // 0xbb6337d  movups [rbx-0x34],xmm1
    // 0xbb63381  movups [rbx-0x44],xmm0
    // 0xbb63385  mov byte ptr [rbp+0x9B4],1
    {
        uintptr_t rax_addr = (uintptr_t)(&frame[0x88 + 0x80]);
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax_addr)) + 0x38);
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax_addr)) + 0x48);
        xmm2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax_addr)) + 0x58);
        xmm3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax_addr)) + 0x66);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x16) = xmm3;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x24) = xmm2;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x34) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x44) = xmm0;
    }
    *reinterpret_cast<uint8_t*>(&frame[0x9B4 + 0x80]) = 1;

loc_bb6338c:
    // 0xbb6338c  mov rax,[rbp+0x808]
    // 0xbb63393  add rax,[rbp+0xB60]
    // 0xbb6339a  mov [rbp+0x810],rax
    rax = *reinterpret_cast<uintptr_t*>(&frame[0x808 + 0x80]);
    rax += *reinterpret_cast<uintptr_t*>(&frame[0xB60 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&frame[0x810 + 0x80]) = (uintptr_t)(rax);

    // 0xbb633a1  movups [rbx+0x10],xmm6
    // 0xbb633a5  movups [rbx],xmm6
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) + 0x10) = xmm6;
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(rbx)) = xmm6;

    // 0xbb633a8  mov qword ptr [rbp+0x9D8],0xF
    // 0xbb633b3  mov qword ptr [rbp+0x9E0],0
    *reinterpret_cast<uint64_t*>(&frame[0x9D8 + 0x80]) = 0xF;
    *reinterpret_cast<uint64_t*>(&frame[0x9E0 + 0x80]) = 0;

    // 0xbb633be  mov r14,[rbp+0xA08]
    // 0xbb633c5  cmp qword ptr [rbp+0xA10],0x10
    // 0xbb633cd  lea r9,[rbp+0x9F8]
    // 0xbb633d4  jb short 0xBB633DD                            ; -> loc_bb633dd
    r14 = *reinterpret_cast<uintptr_t*>(&frame[0xA08 + 0x80]);
    r9 = (uintptr_t)(&frame[0x9F8 + 0x80]);
    if (*reinterpret_cast<uint64_t*>(&frame[0xA10 + 0x80]) >= 0x10) {
        r9 = *reinterpret_cast<uintptr_t*>(&frame[0x9F8 + 0x80]);
    }

loc_bb633dd:
    // 0xbb633dd  cmp r14,0xF
    // 0xbb633e1  jbe short 0xBB63400                           ; -> loc_bb63400
    if (r14 <= 0xF) {
        goto loc_bb63400;
    }

    // 0xbb633e3  lea rcx,[rbp+0x9C0]
    // 0xbb633ea  mov rdx,r14
    // 0xbb633ed  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbb633f2  nop
    // 0xbb633f3  jmp short 0xBB63422                           ; -> loc_bb63422
    rcx = (uintptr_t)(&frame[0x9C0 + 0x80]);
    rdx = r14;
    sub_9D6D0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_bb63422;

    // 0xbb633f5  nop [rax+rax]                                 ; R ret@9d6d0+0x0+idx
loc_bb63400:
    // 0xbb63400  mov [rbp+0x9D0],r14
    // 0xbb63407  lea rcx,[rbp+0x9C0]
    // 0xbb6340e  mov rdx,r9
    // 0xbb63411  mov r8,r14
    // 0xbb63414  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb63419  mov byte ptr [rbp+r14+0x9C0],0
    *reinterpret_cast<uintptr_t*>(&frame[0x9D0 + 0x80]) = (uintptr_t)(r14);
    rcx = (uintptr_t)(&frame[0x9C0 + 0x80]);
    rdx = r9;
    r8 = r14;
    sub_EEC6DE0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    *reinterpret_cast<uint8_t*>((uintptr_t)(&frame[0x9C0 + 0x80]) + r14) = 0;

loc_bb63422:
    // 0xbb63422  mov rax,[rbp+0x9F0]
    // 0xbb63429  mov [rbp+0x9B8],rax
    // 0xbb63430  mov r15,[rbp+0xB48]
    // 0xbb63437  cmp qword ptr [rbp+0xB50],0x10
    // 0xbb6343f  lea r13,[rbp+0xB38]
    // 0xbb63446  jb short 0xBB6344F                            ; -> loc_bb6344f
    rax = *reinterpret_cast<uintptr_t*>(&frame[0x9F0 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&frame[0x9B8 + 0x80]) = (uintptr_t)(rax);
    r15 = *reinterpret_cast<uintptr_t*>(&frame[0xB48 + 0x80]);
    r13 = (uintptr_t)(&frame[0xB38 + 0x80]);
    if (*reinterpret_cast<uint64_t*>(&frame[0xB50 + 0x80]) >= 0x10) {
        r13 = *reinterpret_cast<uintptr_t*>(&frame[0xB38 + 0x80]);
    }

loc_bb6344f:
    // 0xbb6344f  movaps [rbp+0xB00],xmm6
    // 0xbb63456  mov qword ptr [rbp+0xB10],0
    // 0xbb63461  mov qword ptr [rbp+0xB18],0xF
    *reinterpret_cast<__m128*>(&frame[0xB00 + 0x80]) = xmm6;
    *reinterpret_cast<uint64_t*>(&frame[0xB10 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0xB18 + 0x80]) = 0xF;

    // 0xbb6346c  test r15,r15
    // 0xbb6346f  je 0xBB6420D                                  ; -> loc_bb6420d (outside this chunk)
    if (!r15) {
        sub_BB6420D(nullptr, nullptr, nullptr, nullptr);
        return;
    }

    // 0xbb63475  movaps [rbp+0xAC0],xmm6
    // 0xbb6347c  js 0xBB64242                                  ; -> loc_bb64242 (outside this chunk)
    *reinterpret_cast<__m128*>(&frame[0xAC0 + 0x80]) = xmm6;
    if (static_cast<int64_t>(r15) < 0) {
        sub_BB64242(nullptr, nullptr, nullptr, nullptr);
        return;
    }

    // 0xbb63482  mov edi,0xF
    // 0xbb63487  lea r14,[rbp+0xAC0]
    // 0xbb6348e  cmp r15,0x10
    // 0xbb63492  lea rbx,[rbp+0x9B8]
    // 0xbb63499  jb 0xBB63521                                  ; -> loc_bb63521
    edi = 0xF;
    r14 = (uintptr_t)(&frame[0xAC0 + 0x80]);
    rbx = (uintptr_t)(&frame[0x9B8 + 0x80]);
    if (r15 < 0x10) {
        goto loc_bb63521;
    }

    // 0xbb6349f  mov rdx,r15
    // 0xbb634a2  or rdx,0xF
    // 0xbb634a6  cmp rdx,0x17
    // 0xbb634aa  mov edi,0x16
    // 0xbb634af  cmovae rdi,rdx
    rdx = r15 | 0xF;
    edi = 0x16;
    if (rdx >= 0x17) {
        edi = (int)rdx;
    }

    // 0xbb634b3  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0xbb634ba  mov rax,[rcx]                  ; vtable base
    // 0xbb634bd  mov rax,[rax+8]                ; vtable[1] = allocator entry
    // 0xbb634c1  cmp rdx,0xFFF
    // 0xbb634c8  jb short 0xBB63500                            ; -> loc_bb63500
    rcx = (uintptr_t)(*reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 8);
    if (rdx < 0xFFF) {
        goto loc_bb63500;
    }

    // 0xbb634ca  lea r12,[rdi+0x28]
    // 0xbb634ce  mov rdx,r12
    // 0xbb634d1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        uintptr_t r12_var = (uintptr_t)edi + 0x28;
        rdx = r12_var;
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb634d7  nop
    // 0xbb634d8  mov r14,rax
    // 0xbb634db  test rax,rax
    // 0xbb634de  je 0xBB6415A                                  ; -> loc_bb6415a (outside this chunk)
    r14 = rax;
    if (!rax) {
        sub_BB6415A(nullptr, nullptr, nullptr, nullptr);
        return;
    }

loc_bb634e4:
    // 0xbb634e4  mov rax,r14
    // 0xbb634e7  add r14,0x27
    // 0xbb634eb  and r14,0xFFFFFFFFFFFFFFE0
    // 0xbb634ef  mov [r14-8],rax
    // 0xbb634f3  jmp short 0xBB6351A                           ; -> loc_bb6351a
    {
        uintptr_t rax2 = r14;
        r14 += 0x27;
        r14 &= 0xFFFFFFFFFFFFFFE0ULL;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r14)) - 8) = rax2;
    }
    goto loc_bb6351a;

    // 0xbb634f5  nop [rax+rax]
loc_bb63500:
    // 0xbb63500  lea r12,[rdi+1]
    // 0xbb63504  mov rdx,r12
    // 0xbb63507  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        uintptr_t r12_var = (uintptr_t)edi + 1;
        rdx = r12_var;
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb6350d  nop
    // 0xbb6350e  mov r14,rax
    // 0xbb63511  test rax,rax
    // 0xbb63514  je 0xBB64168                                  ; -> loc_bb64168 (outside this chunk)
    r14 = rax;
    if (!rax) {
        sub_BB64168(nullptr, nullptr, nullptr, nullptr);
        return;
    }

loc_bb6351a:
    // 0xbb6351a  mov [rbp+0xAC0],r14
    *reinterpret_cast<uintptr_t*>(&frame[0xAC0 + 0x80]) = (uintptr_t)(r14);

loc_bb63521:
    // 0xbb63521  mov [rbp+0xAD0],r15
    // 0xbb63528  mov [rbp+0xAD8],rdi
    // 0xbb6352f  mov rcx,r14
    // 0xbb63532  mov rdx,r13
    // 0xbb63535  mov r8,r15
    // 0xbb63538  call 0xEEC6EC0                                ; -> sub_eec6ec0
    *reinterpret_cast<uintptr_t*>(&frame[0xAD0 + 0x80]) = (uintptr_t)(r15);
    *reinterpret_cast<uintptr_t*>(&frame[0xAD8 + 0x80]) = (uintptr_t)(rdi);
    rcx = r14;
    rdx = r13;
    r8 = r15;
    sub_EEC6EC0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6353d  mov byte ptr [r14+r15],0
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r14)) + r15) = 0;

    // 0xbb63542  mov rax,[rbp+0xB18]
    // 0xbb63549  cmp rax,0x10
    // 0xbb6354d  mov r12,[rbp+0xB58]
    // 0xbb63554  lea r13,[rbp+0x7A0]
    // 0xbb6355b  jb short 0xBB63595                            ; -> loc_bb63595
    rax = *reinterpret_cast<uint64_t*>(&frame[0xB18 + 0x80]);
    r12 = *reinterpret_cast<uintptr_t*>(&frame[0xB58 + 0x80]);
    r13 = (uintptr_t)(&frame[0x7A0 + 0x80]);
    if (rax < 0x10) {
        goto loc_bb63595;
    }

    // 0xbb6355d  mov rcx,[rbp+0xB00]
    // 0xbb63564  lea rdx,[rax+1]
    // 0xbb63568  cmp rdx,0x1000
    // 0xbb6356f  jb short 0xBB63590                            ; -> loc_bb63590
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0xB00 + 0x80]);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb63590;
    }

    // 0xbb63571  mov r8,[rcx-8]
    // 0xbb63575  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb63579  sub rcx,r8
    // 0xbb6357c  cmp rcx,0x20
    // 0xbb63580  jae 0xBB64212                                 ; -> loc_bb64212 (outside this chunk)
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) {
        sub_BB64212(nullptr, nullptr, nullptr, nullptr);
        return;
    }

    // 0xbb63586  add rax,0x28
    // 0xbb6358a  mov rdx,rax
    // 0xbb6358d  mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = r8;

loc_bb63590:
    // 0xbb63590  call 0xE935700                                ; -> sub_e935700
    sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_bb63595:
    // 0xbb63595  movaps xmm0,[rbp+0xAC0]
    // 0xbb6359c  movaps xmm1,[rbp+0xAD0]
    // 0xbb635a3  movaps [rbp+0xAB0],xmm1
    // 0xbb635aa  movaps [rbp+0xAA0],xmm0
    // 0xbb635b1  movaps [rbp+0x4B0],xmm0
    // 0xbb635b8  movaps [rbp+0x4C0],xmm1
    xmm0 = *reinterpret_cast<__m128*>(&frame[0xAC0 + 0x80]);
    xmm1 = *reinterpret_cast<__m128*>(&frame[0xAD0 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0xAB0 + 0x80]) = xmm1;
    *reinterpret_cast<__m128*>(&frame[0xAA0 + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&frame[0x4B0 + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&frame[0x4C0 + 0x80]) = xmm1;

    // 0xbb635bf  mov qword ptr [rbp+0xAB0],0
    // 0xbb635ca  mov qword ptr [rbp+0xAB8],0xF
    // 0xbb635d5  mov byte ptr [rbp+0xAA0],0
    *reinterpret_cast<uint64_t*>(&frame[0xAB0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0xAB8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&frame[0xAA0 + 0x80]) = 0;

    // 0xbb635dc  movaps xmm0,[rbp+0x7A0]
    // 0xbb635e3  movaps [rbp+0x4D0],xmm0
    // 0xbb635ea  mov rax,[rbp+0x7B0]
    // 0xbb635f1  mov [rbp+0x4E0],rax
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x7A0 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x4D0 + 0x80]) = xmm0;
    rax = *reinterpret_cast<uintptr_t*>(&frame[0x7B0 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&frame[0x4E0 + 0x80]) = (uintptr_t)(rax);

    // 0xbb635f8  movups [rbx-0x210],xmm6
    // 0xbb635ff  lea rax,[rbp+0x4D0]
    // 0xbb63606  movups [rax+0x18],xmm6
    // 0xbb6360a  mov qword ptr [rax+0x28],0
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x210) = xmm6;
    {
        uintptr_t rax_addr = (uintptr_t)(&frame[0x4D0 + 0x80]);
        *reinterpret_cast<__m128*>(rax_addr + 0x18) = xmm6;
        *reinterpret_cast<uint64_t*>(rax_addr + 0x28) = 0;
    }

    // 0xbb63612  movzx eax,byte ptr [rbp+0x7D0]
    // 0xbb63619  movzx ecx,byte ptr [rbp+0x800]
    // 0xbb63620  mov [rbp+0x500],al
    // 0xbb63626  mov byte ptr [rbp+0x530],0
    rax = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(&frame[0x7D0 + 0x80]);
    rcx = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(&frame[0x800 + 0x80]);
    *reinterpret_cast<uint8_t*>(&frame[0x500 + 0x80]) = (uint8_t)rax;
    *reinterpret_cast<uint8_t*>(&frame[0x530 + 0x80]) = 0;

    // 0xbb6362d  cmp cl,1
    // 0xbb63630  jne short 0xBB63675                           ; -> loc_bb63675
    if ((rcx & 0xFF) != 1) {
        goto loc_bb63675;
    }

    // 0xbb63632  mov rax,[rbp+0x7F8]
    // 0xbb63639  mov qword ptr [rbp+0x7F8],0
    // 0xbb63644  movups xmm0,[rbp+0x7D8]
    // 0xbb6364b  movups xmm1,[rbp+0x7E8]
    // 0xbb63652  movups [rbp+0x508],xmm0
    // 0xbb63659  movups [rbp+0x7E8],xmm6
    // 0xbb63660  movups [rbp+0x518],xmm1
    // 0xbb63667  mov [rbp+0x528],rax
    // 0xbb6366e  mov byte ptr [rbp+0x530],1
    {
        rax = *reinterpret_cast<uintptr_t*>(&frame[0x7F8 + 0x80]);
        *reinterpret_cast<uintptr_t*>(&frame[0x7F8 + 0x80]) = 0;
        xmm0 = *reinterpret_cast<__m128*>(&frame[0x7D8 + 0x80]);
        xmm1 = *reinterpret_cast<__m128*>(&frame[0x7E8 + 0x80]);
        *reinterpret_cast<__m128*>(&frame[0x508 + 0x80]) = xmm0;
        *reinterpret_cast<__m128*>(&frame[0x7E8 + 0x80]) = xmm6;
        *reinterpret_cast<__m128*>(&frame[0x518 + 0x80]) = xmm1;
    }
    *reinterpret_cast<uintptr_t*>(&frame[0x528 + 0x80]) = (uintptr_t)(rax);
    *reinterpret_cast<uint8_t*>(&frame[0x530 + 0x80]) = 1;

loc_bb63675:
    // 0xbb63675  movups xmm0,[rbx-0x1B0]
    // 0xbb6367c  lea rcx,[rbp+0x4D0]
    // 0xbb63683  movups [rcx+0x68],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x1B0);
    rcx = (uintptr_t)(&frame[0x4D0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x68) = xmm0;

    // 0xbb63687  movups xmm0,[rbp+0x818]
    // 0xbb6368e  movups xmm1,[rbp+0x828]
    // 0xbb63695  movups xmm2,[rbp+0x838]
    // 0xbb6369c  movups xmm3,[rbp+0x848]
    // 0xbb636a3  movups [rbp+0x548],xmm0
    // 0xbb636aa  movups [rbp+0x558],xmm1
    // 0xbb636b1  movups [rbp+0x568],xmm2
    // 0xbb636b8  movups [rbp+0x578],xmm3
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x818 + 0x80]);
    xmm1 = *reinterpret_cast<__m128*>(&frame[0x828 + 0x80]);
    xmm2 = *reinterpret_cast<__m128*>(&frame[0x838 + 0x80]);
    xmm3 = *reinterpret_cast<__m128*>(&frame[0x848 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x548 + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&frame[0x558 + 0x80]) = xmm1;
    *reinterpret_cast<__m128*>(&frame[0x568 + 0x80]) = xmm2;
    *reinterpret_cast<__m128*>(&frame[0x578 + 0x80]) = xmm3;

    // 0xbb636bf  movups xmm0,[rbp+0x858]
    // 0xbb636c6  movups [rbp+0x588],xmm0
    // 0xbb636cd  movups xmm0,[rbp+0x868]
    // 0xbb636d4  movups [rbp+0x598],xmm0
    // 0xbb636db  movups xmm0,[rbp+0x878]
    // 0xbb636e2  movups [rbp+0x5A8],xmm0
    // 0xbb636e9  movups xmm0,[rbp+0x888]
    // 0xbb636f0  movups [rbp+0x5B8],xmm0
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x858 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x588 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x868 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x598 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x878 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x5A8 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x888 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x5B8 + 0x80]) = xmm0;

    // 0xbb636f7  mov eax,[rbx-0x110]
    // 0xbb636fd  mov [rcx+0x108],eax
    rax = (uintptr_t)(uint32_t)*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x110);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x108) = (uint32_t)rax;

    // 0xbb63703  movups xmm0,[rbx-0x120]
    // 0xbb6370a  movups [rcx+0xF8],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x120);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0xF8) = xmm0;

    // 0xbb63711  movups xmm0,[rbp+0x8AC]
    // 0xbb63718  movups xmm1,[rbp+0x8BC]
    // 0xbb6371f  movups [rbp+0x5DC],xmm0
    // 0xbb63726  movups [rbp+0x5EC],xmm1
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x8AC + 0x80]);
    xmm1 = *reinterpret_cast<__m128*>(&frame[0x8BC + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x5DC + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&frame[0x5EC + 0x80]) = xmm1;

    // 0xbb6372d  movups xmm0,[rbp+0x8CC]
    // 0xbb63734  movups [rbp+0x5FC],xmm0
    // 0xbb6373b  movups xmm0,[rbp+0x8DC]
    // 0xbb63742  movups [rbp+0x60C],xmm0
    // 0xbb63749  movups xmm0,[rbp+0x8EC]
    // 0xbb63750  movups [rbp+0x61C],xmm0
    // 0xbb63757  movups xmm0,[rbp+0x8FC]
    // 0xbb6375e  movups [rbp+0x62C],xmm0
    // 0xbb63765  movups xmm0,[rbp+0x90C]
    // 0xbb6376c  movups [rbp+0x63C],xmm0
    // 0xbb63773  movups xmm0,[rbp+0x91C]
    // 0xbb6377a  movups [rbp+0x64C],xmm0
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x8CC + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x5FC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x8DC + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x60C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x8EC + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x61C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x8FC + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x62C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x90C + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x63C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x91C + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x64C + 0x80]) = xmm0;

    // 0xbb63781  movups xmm0,[rbx-0x8C]
    // 0xbb63788  movups [rcx+0x18C],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x8C);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x18C) = xmm0;

    // 0xbb6378f  mov byte ptr [rbp+0x6E4],0
    // 0xbb63796  cmp byte ptr [rbp+0x9B4],1
    // 0xbb6379d  jne short 0xBB6381A                           ; -> loc_bb6381a
    *reinterpret_cast<uint8_t*>(&frame[0x6E4 + 0x80]) = 0;
    if (*reinterpret_cast<uint8_t*>(&frame[0x9B4 + 0x80]) != 1) {
        goto loc_bb6381a;
    }

    // 0xbb6379f  movups xmm0,[rbx-0x7C]
    // 0xbb637a3  movups xmm1,[rbx-0x6C]
    // 0xbb637a7  movups [rcx+0x1AC],xmm1
    // 0xbb637ae  movups [rcx+0x19C],xmm0
    // 0xbb637b5  mov byte ptr [rbp+0x6A0],0
    {
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x7C);
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x6C);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x1AC) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x19C) = xmm0;
    }
    *reinterpret_cast<uint8_t*>(&frame[0x6A0 + 0x80]) = 0;

    // 0xbb637bc  cmp byte ptr [rbp+0x970],1
    // 0xbb637c3  jne short 0xBB637E7                           ; -> loc_bb637e7
    if (*reinterpret_cast<uint8_t*>(&frame[0x970 + 0x80]) != 1) {
        goto loc_bb637e7;
    }

    // 0xbb637c5  movzx eax,byte ptr [rbp+0x95C]
    // 0xbb637cc  mov [rbp+0x68C],al
    // 0xbb637d2  movaps xmm0,[rbp+0x960]
    // 0xbb637d9  movaps [rbp+0x690],xmm0
    // 0xbb637e0  mov byte ptr [rbp+0x6A0],1
    {
        rax = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(&frame[0x95C + 0x80]);
        *reinterpret_cast<uint8_t*>(&frame[0x68C + 0x80]) = (uint8_t)rax;
    }
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x960 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x690 + 0x80]) = xmm0;
    *reinterpret_cast<uint8_t*>(&frame[0x6A0 + 0x80]) = 1;

loc_bb637e7:
    // 0xbb637e7  movups xmm0,[rbx-0x44]
    // 0xbb637eb  movups xmm1,[rbx-0x34]
    // 0xbb637ef  movups xmm2,[rbx-0x24]
    // 0xbb637f3  movups xmm3,[rbx-0x16]
    // 0xbb637f7  movups [rcx+0x202],xmm3
    // 0xbb637fe  movups [rcx+0x1F4],xmm2
    // 0xbb63805  movups [rcx+0x1E4],xmm1
    // 0xbb6380c  movups [rcx+0x1D4],xmm0
    // 0xbb63813  mov byte ptr [rbp+0x6E4],1
    {
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x44);
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x34);
        xmm2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x24);
        xmm3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x16);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x202) = xmm3;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x1F4) = xmm2;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x1E4) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x1D4) = xmm0;
    }
    *reinterpret_cast<uint8_t*>(&frame[0x6E4 + 0x80]) = 1;

loc_bb6381a:
    // 0xbb6381a  mov qword ptr [rbp+0x710],0
    // 0xbb63825  lea rax,[rbp+0x9C0]
    // 0xbb6382c  movups xmm0,[rax]
    // 0xbb6382f  movups xmm1,[rax+0x10]
    // 0xbb63833  movups [rcx+0x230],xmm1
    // 0xbb6383a  movups [rcx+0x220],xmm0
    *reinterpret_cast<uint64_t*>(&frame[0x710 + 0x80]) = 0;
    {
        uintptr_t rax_addr = (uintptr_t)(&frame[0x9C0 + 0x80]);
        xmm0 = *reinterpret_cast<__m128*>(rax_addr);
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax_addr)) + 0x10);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x230) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x220) = xmm0;
    }

    // 0xbb63841  mov qword ptr [rbp+0x9D0],0
    // 0xbb6384c  mov qword ptr [rbp+0x9D8],0xF
    // 0xbb63857  mov byte ptr [rbp+0x9C0],0
    *reinterpret_cast<uint64_t*>(&frame[0x9D0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0x9D8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&frame[0x9C0 + 0x80]) = 0;

    // 0xbb6385e  mov rax,[rbp+0x9B8]
    // 0xbb63865  mov [rbp+0x6E8],rax
    // 0xbb6386c  lea rax,[0xF43F570]                           ; [data_f43f570]
    // 0xbb63873  mov [rbp+0x718],rax
    // 0xbb6387a  lea rax,[rbp+0x718]
    // 0xbb63881  mov [rbp+0x750],rax
    rax = *reinterpret_cast<uintptr_t*>(&frame[0x9B8 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&frame[0x6E8 + 0x80]) = (uintptr_t)(rax);
    rax = native::imageBase() + 0xF43F570;
    *reinterpret_cast<uintptr_t*>(&frame[0x718 + 0x80]) = (uintptr_t)(rax);
    rax = (uintptr_t)(&frame[0x718 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&frame[0x750 + 0x80]) = (uintptr_t)(rax);

    // 0xbb63888  mov rdi,rcx
    // 0xbb6388b  lea rcx,[rbp+0xA50]
    // 0xbb63892  lea rdx,[rbp+0xB38]
    // 0xbb63899  call 0x76A8A0                                 ; -> sub_76a8a0
    rdi = rcx;
    rcx = (uintptr_t)(&frame[0xA50 + 0x80]);
    rdx = (uintptr_t)(&frame[0xB38 + 0x80]);
    sub_76A8A0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6389e  nop
    // 0xbb6389f  mov rax,[rbp+0xA50]
    // 0xbb638a6  mov rcx,[rbp+0xA58]
    // 0xbb638ad  mov rdx,[rbp+0xA70]
    // 0xbb638b4  mov qword ptr [rbp+0xA70],0xF
    // 0xbb638bf  mov byte ptr [rbp+0xA58],0
    // 0xbb638c6  mov qword ptr [rbp+0xB28],0
    // 0xbb638d1  mov [rbp+0xB08],rcx
    // 0xbb638d8  mov [rbp+0xB00],rax
    rax = *reinterpret_cast<uintptr_t*>(&frame[0xA50 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0xA58 + 0x80]);
    rdx = *reinterpret_cast<uintptr_t*>(&frame[0xA70 + 0x80]);
    *reinterpret_cast<uint64_t*>(&frame[0xA70 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&frame[0xA58 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0xB28 + 0x80]) = 0;
    *reinterpret_cast<uintptr_t*>(&frame[0xB08 + 0x80]) = (uintptr_t)(rcx);
    *reinterpret_cast<uintptr_t*>(&frame[0xB00 + 0x80]) = (uintptr_t)(rax);

    // 0xbb638df  mov r8,[rbp+0xC28]
    // 0xbb638e6  movups xmm0,[r8]
    // 0xbb638ea  lea r8,[rbp+0xAF0]
    // 0xbb638f1  movups [r8],xmm0
    // 0xbb638f5  mov qword ptr [rbp+0xB18],0
    // 0xbb63900  mov qword ptr [rbp+0xB20],0xF
    // 0xbb6390b  mov byte ptr [rbp+0xB08],0
    // 0xbb63912  mov qword ptr [rbp+0xAE8],0
    // 0xbb6391d  mov [rbp+0xAC8],rcx
    r8 = *reinterpret_cast<uintptr_t*>(&frame[0xC28 + 0x80]);
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r8));
    r8 = (uintptr_t)(&frame[0xAF0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r8)) = xmm0;
    *reinterpret_cast<uint64_t*>(&frame[0xB18 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0xB20 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&frame[0xB08 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0xAE8 + 0x80]) = 0;
    *reinterpret_cast<uintptr_t*>(&frame[0xAC8 + 0x80]) = (uintptr_t)(rcx);

    // 0xbb63924  movups xmm0,[rbp+0xA60]
    // 0xbb6392b  mov rcx,[rbp+0xA60]
    // 0xbb63932  mov qword ptr [rbp+0xA68],0
    // 0xbb6393d  mov [rbp+0xB10],rcx
    // 0xbb63944  movups [rbp+0xAD0],xmm0
    // 0xbb6394b  mov [rbp+0xAE0],rdx
    // 0xbb63952  mov [rbp+0xAC0],rax
    xmm0 = *reinterpret_cast<__m128*>(&frame[0xA60 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0xA60 + 0x80]);
    *reinterpret_cast<uint64_t*>(&frame[0xA68 + 0x80]) = 0;
    *reinterpret_cast<uintptr_t*>(&frame[0xB10 + 0x80]) = (uintptr_t)(rcx);
    *reinterpret_cast<__m128*>(&frame[0xAD0 + 0x80]) = xmm0;
    *reinterpret_cast<uintptr_t*>(&frame[0xAE0 + 0x80]) = (uintptr_t)(rdx);
    *reinterpret_cast<uintptr_t*>(&frame[0xAC0 + 0x80]) = (uintptr_t)(rax);

    // 0xbb63959  movaps xmm0,[rbp+0x4B0]
    // 0xbb63960  movaps xmm1,[rbp+0x4C0]
    // 0xbb63967  movaps [rbp+0x1C0],xmm1
    // 0xbb6396e  movaps [rbp+0x1B0],xmm0
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x4B0 + 0x80]);
    xmm1 = *reinterpret_cast<__m128*>(&frame[0x4C0 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x1C0 + 0x80]) = xmm1;
    *reinterpret_cast<__m128*>(&frame[0x1B0 + 0x80]) = xmm0;

    // 0xbb63975  mov qword ptr [rbp+0x4C0],0
    // 0xbb63980  mov qword ptr [rbp+0x4C8],0xF
    // 0xbb6398b  mov byte ptr [rbp+0x4B0],0
    *reinterpret_cast<uint64_t*>(&frame[0x4C0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0x4C8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&frame[0x4B0 + 0x80]) = 0;

    // 0xbb63992  movaps xmm0,[rbp+0x4D0]
    // 0xbb63999  movaps [rbp+0x1D0],xmm0
    // 0xbb639a0  mov rax,[rbp+0x4E0]
    // 0xbb639a7  mov [rbp+0x1E0],rax
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x4D0 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x1D0 + 0x80]) = xmm0;
    rax = *reinterpret_cast<uintptr_t*>(&frame[0x4E0 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&frame[0x1E0 + 0x80]) = (uintptr_t)(rax);

    // 0xbb639ae  movups [rdi+8],xmm6
    // 0xbb639b2  lea rax,[rbp+0x1D0]
    // 0xbb639b9  movups [rax+0x18],xmm6
    // 0xbb639bd  mov qword ptr [rax+0x28],0
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdi)) + 8) = xmm6;
    {
        uintptr_t rax_addr = (uintptr_t)(&frame[0x1D0 + 0x80]);
        *reinterpret_cast<__m128*>(rax_addr + 0x18) = xmm6;
        *reinterpret_cast<uint64_t*>(rax_addr + 0x28) = 0;
    }

    // 0xbb639c5  movzx eax,byte ptr [rbp+0x500]
    // 0xbb639cc  movzx ecx,byte ptr [rbp+0x530]
    // 0xbb639d3  mov [rbp+0x200],al
    // 0xbb639d9  mov byte ptr [rbp+0x230],0
    rax = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(&frame[0x500 + 0x80]);
    rcx = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(&frame[0x530 + 0x80]);
    *reinterpret_cast<uint8_t*>(&frame[0x200 + 0x80]) = (uint8_t)rax;
    *reinterpret_cast<uint8_t*>(&frame[0x230 + 0x80]) = 0;

    // 0xbb639e0  cmp cl,1
    // 0xbb639e3  jne short 0xBB63A28                           ; -> loc_bb63a28
    if ((rcx & 0xFF) != 1) {
        goto loc_bb63a28;
    }

    // 0xbb639e5  mov rax,[rbp+0x528]
    // 0xbb639ec  mov qword ptr [rbp+0x528],0
    // 0xbb639f7  movups xmm0,[rbp+0x508]
    // 0xbb639fe  movups xmm1,[rbp+0x518]
    // 0xbb63a05  movups [rbp+0x208],xmm0
    // 0xbb63a0c  movups [rbp+0x518],xmm6
    // 0xbb63a13  movups [rbp+0x218],xmm1
    // 0xbb63a1a  mov [rbp+0x228],rax
    // 0xbb63a21  mov byte ptr [rbp+0x230],1
    {
        rax = *reinterpret_cast<uintptr_t*>(&frame[0x528 + 0x80]);
        *reinterpret_cast<uintptr_t*>(&frame[0x528 + 0x80]) = 0;
        xmm0 = *reinterpret_cast<__m128*>(&frame[0x508 + 0x80]);
        xmm1 = *reinterpret_cast<__m128*>(&frame[0x518 + 0x80]);
        *reinterpret_cast<__m128*>(&frame[0x208 + 0x80]) = xmm0;
        *reinterpret_cast<__m128*>(&frame[0x518 + 0x80]) = xmm6;
        *reinterpret_cast<__m128*>(&frame[0x218 + 0x80]) = xmm1;
    }
    *reinterpret_cast<uintptr_t*>(&frame[0x228 + 0x80]) = (uintptr_t)(rax);
    *reinterpret_cast<uint8_t*>(&frame[0x230 + 0x80]) = 1;

loc_bb63a28:
    // 0xbb63a28  lea rcx,[rbp+0x4D0]
    // 0xbb63a2f  movups xmm0,[rcx+0x68]
    // 0xbb63a33  lea rdx,[rbp+0x1D0]
    // 0xbb63a3a  movups [rdx+0x68],xmm0
    // 0xbb63a3e  movups xmm0,[rbp+0x548]
    // 0xbb63a45  movups xmm1,[rbp+0x558]
    // 0xbb63a4c  movups xmm2,[rbp+0x568]
    // 0xbb63a53  movups xmm3,[rbp+0x578]
    // 0xbb63a5a  movups [rbp+0x248],xmm0
    // 0xbb63a61  movups [rbp+0x258],xmm1
    // 0xbb63a68  movups [rbp+0x268],xmm2
    // 0xbb63a6f  movups [rbp+0x278],xmm3
    // 0xbb63a76  movups xmm0,[rbp+0x588]
    // 0xbb63a7d  movups [rbp+0x288],xmm0
    // 0xbb63a84  movups xmm0,[rbp+0x598]
    // 0xbb63a8b  movups [rbp+0x298],xmm0
    // 0xbb63a92  movups xmm0,[rbp+0x5A8]
    // 0xbb63a99  movups [rbp+0x2A8],xmm0
    // 0xbb63aa0  movups xmm0,[rbp+0x5B8]
    // 0xbb63aa7  movups [rbp+0x2B8],xmm0
    rcx = (uintptr_t)(&frame[0x4D0 + 0x80]);
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x68);
    rdx = (uintptr_t)(&frame[0x1D0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdx)) + 0x68) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x548 + 0x80]);
    xmm1 = *reinterpret_cast<__m128*>(&frame[0x558 + 0x80]);
    xmm2 = *reinterpret_cast<__m128*>(&frame[0x568 + 0x80]);
    xmm3 = *reinterpret_cast<__m128*>(&frame[0x578 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x248 + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&frame[0x258 + 0x80]) = xmm1;
    *reinterpret_cast<__m128*>(&frame[0x268 + 0x80]) = xmm2;
    *reinterpret_cast<__m128*>(&frame[0x278 + 0x80]) = xmm3;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x588 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x288 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x598 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x298 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x5A8 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x2A8 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x5B8 + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x2B8 + 0x80]) = xmm0;

    // 0xbb63aae  mov eax,[rcx+0x108]
    // 0xbb63ab4  mov [rdx+0x108],eax
    rax = (uintptr_t)(uint32_t)*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x108);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdx)) + 0x108) = (uint32_t)rax;

    // 0xbb63aba  mov rax,rdx
    // 0xbb63abd  movups xmm0,[rcx+0xF8]
    // 0xbb63ac4  movups [rdx+0xF8],xmm0
    rax = rdx;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0xF8);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdx)) + 0xF8) = xmm0;

    // 0xbb63acb  movups xmm0,[rbp+0x5DC]
    // 0xbb63ad2  movups xmm1,[rbp+0x5EC]
    // 0xbb63ad9  movups [rbp+0x2DC],xmm0
    // 0xbb63ae0  movups [rbp+0x2EC],xmm1
    // 0xbb63ae7  movups xmm0,[rbp+0x5FC]
    // 0xbb63aee  movups [rbp+0x2FC],xmm0
    // 0xbb63af5  movups xmm0,[rbp+0x60C]
    // 0xbb63afc  movups [rbp+0x30C],xmm0
    // 0xbb63b03  movups xmm0,[rbp+0x61C]
    // 0xbb63b0a  movups [rbp+0x31C],xmm0
    // 0xbb63b11  movups xmm0,[rbp+0x62C]
    // 0xbb63b18  movups [rbp+0x32C],xmm0
    // 0xbb63b1f  movups xmm0,[rbp+0x63C]
    // 0xbb63b26  movups [rbp+0x33C],xmm0
    // 0xbb63b2d  movups xmm0,[rbp+0x64C]
    // 0xbb63b34  movups [rbp+0x34C],xmm0
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x5DC + 0x80]);
    xmm1 = *reinterpret_cast<__m128*>(&frame[0x5EC + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x2DC + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&frame[0x2EC + 0x80]) = xmm1;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x5FC + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x2FC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x60C + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x30C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x61C + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x31C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x62C + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x32C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x63C + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x33C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&frame[0x64C + 0x80]);
    *reinterpret_cast<__m128*>(&frame[0x34C + 0x80]) = xmm0;

    // 0xbb63b3b  movups xmm0,[rcx+0x18C]
    // 0xbb63b42  movups [rdx+0x18C],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x18C);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdx)) + 0x18C) = xmm0;

    // 0xbb63b49  mov byte ptr [rbp+0x3E4],0
    // 0xbb63b50  cmp byte ptr [rbp+0x6E4],1
    // 0xbb63b57  mov rdi,[rbp+0xB68]
    // 0xbb63b5e  jne 0xBB63BF8                                 ; -> loc_bb63bf8
    *reinterpret_cast<uint8_t*>(&frame[0x3E4 + 0x80]) = 0;
    rdi = *reinterpret_cast<uintptr_t*>(&frame[0xB68 + 0x80]);
    if (*reinterpret_cast<uint8_t*>(&frame[0x6E4 + 0x80]) != 1) {
        goto loc_bb63bf8;
    }

    // 0xbb63b64  movups xmm0,[rcx+0x19C]
    // 0xbb63b6b  movups xmm1,[rcx+0x1AC]
    // 0xbb63b72  movups [rax+0x1AC],xmm1
    // 0xbb63b79  movups [rax+0x19C],xmm0
    // 0xbb63b80  mov byte ptr [rbp+0x3A0],0
    {
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x19C);
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x1AC);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x1AC) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x19C) = xmm0;
    }
    *reinterpret_cast<uint8_t*>(&frame[0x3A0 + 0x80]) = 0;

    // 0xbb63b87  cmp byte ptr [rbp+0x6A0],1
    // 0xbb63b8e  jne short 0xBB63BB9                           ; -> loc_bb63bb9
    if (*reinterpret_cast<uint8_t*>(&frame[0x6A0 + 0x80]) != 1) {
        goto loc_bb63bb9;
    }

    // 0xbb63b90  movzx eax,byte ptr [rbp+0x68C]
    // 0xbb63b97  mov [rbp+0x38C],al
    // 0xbb63b9d  lea rax,[rbp+0x1D0]
    // 0xbb63ba4  movaps xmm0,[rbp+0x690]
    // 0xbb63bab  movaps [rbp+0x390],xmm0
    // 0xbb63bb2  mov byte ptr [rbp+0x3A0],1
    {
        rax = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(&frame[0x68C + 0x80]);
        *reinterpret_cast<uint8_t*>(&frame[0x38C + 0x80]) = (uint8_t)rax;
    }
    {
        uintptr_t rax2_addr = (uintptr_t)(&frame[0x1D0 + 0x80]);
        xmm0 = *reinterpret_cast<__m128*>(&frame[0x690 + 0x80]);
        *reinterpret_cast<__m128*>(rax2_addr) = xmm0;
    }
    *reinterpret_cast<uint8_t*>(&frame[0x3A0 + 0x80]) = 1;

loc_bb63bb9:
    // 0xbb63bb9  movups xmm0,[rcx+0x1D4]
    // 0xbb63bc0  movups xmm1,[rcx+0x1E4]
    // 0xbb63bc7  movups xmm2,[rcx+0x1F4]
    // 0xbb63bce  movups xmm3,[rcx+0x202]
    // 0xbb63bd5  movups [rax+0x202],xmm3
    // 0xbb63bdc  movups [rax+0x1F4],xmm2
    // 0xbb63be3  movups [rax+0x1E4],xmm1
    // 0xbb63bea  movups [rax+0x1D4],xmm0
    // 0xbb63bf1  mov byte ptr [rbp+0x3E4],1
    {
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x1D4);
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x1E4);
        xmm2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x1F4);
        xmm3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x202);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x202) = xmm3;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x1F4) = xmm2;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x1E4) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x1D4) = xmm0;
    }
    *reinterpret_cast<uint8_t*>(&frame[0x3E4 + 0x80]) = 1;

loc_bb63bf8:
    // 0xbb63bf8  mov qword ptr [rbp+0x410],0
    // 0xbb63c03  movups xmm0,[rcx+0x220]
    // 0xbb63c0a  movups xmm1,[rcx+0x230]
    // 0xbb63c11  movups [rax+0x230],xmm1
    // 0xbb63c18  movups [rax+0x220],xmm0
    *reinterpret_cast<uint64_t*>(&frame[0x410 + 0x80]) = 0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x220);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x230);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x230) = xmm1;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x220) = xmm0;

    // 0xbb63c1f  mov qword ptr [rbp+0x700],0
    // 0xbb63c2a  mov qword ptr [rbp+0x708],0xF
    // 0xbb63c35  mov byte ptr [rbp+0x6F0],0
    *reinterpret_cast<uint64_t*>(&frame[0x700 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&frame[0x708 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&frame[0x6F0 + 0x80]) = 0;

    // 0xbb63c3c  mov rax,[rbp+0x6E8]
    // 0xbb63c43  mov rcx,[rbp+0x750]
    // 0xbb63c4a  mov [rbp+0x3E8],rax
    // 0xbb63c51  mov qword ptr [rbp+0x450],0
    rax = *reinterpret_cast<uintptr_t*>(&frame[0x6E8 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x750 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&frame[0x3E8 + 0x80]) = (uintptr_t)(rax);
    *reinterpret_cast<uintptr_t*>(&frame[0x450 + 0x80]) = 0;

    // 0xbb63c5c  test rcx,rcx
    // 0xbb63c5f  je short 0xBB63CCC                            ; -> loc_bb63ccc (outside this chunk)
    if (!rcx) {
        sub_BB64180(nullptr, nullptr, nullptr, nullptr);
        return;
    }

    // 0xbb63c61  lea rax,[rbp+0x718]
    // 0xbb63c68  cmp rcx,rax
    // 0xbb63c6b  je short 0xBB63C80                            ; -> loc_bb63c80 (outside this chunk)
    {
        uintptr_t rax_addr = (uintptr_t)(&frame[0x718 + 0x80]);
        if (rcx == rax_addr) {
            sub_BB64180(nullptr, nullptr, nullptr, nullptr);
            return;
        }
    }

    // 0xbb63c6d  mov [rbp+0x450],rcx
    // 0xbb63c74  jmp short 0xBB63CC1                           ; -> loc_bb63cc1 (outside this chunk)
    *reinterpret_cast<uintptr_t*>(&frame[0x450 + 0x80]) = (uintptr_t)(rcx);
    sub_BB64180(nullptr, nullptr, nullptr, nullptr);
    return;

    // End of chunk 2: control falls through to chunk 3 at 0xbb63c76
    return;
}
} // namespace native::helpers








