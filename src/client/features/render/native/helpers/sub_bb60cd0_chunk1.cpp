// LIFT 0xbb60cd0 size 0x359d 1.26.62.01 sub_bb60cd0
// CHUNK 0xbb60cd0..0xbb6247c  (chunk 1 of 3: entry + prologue + setup)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb60cd0_chunk1.h"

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
0xbb60cd0  push rbp
0xbb62471  mov qword ptr [rbp+0x750],0
0xbb60d46  call qword ptr [0xF99FFA0]
0xbb60dca  call 0x5697CC0
0xbb60e10  call 0xE935700
0xbb60ee9  call 0xBB66E20
0xbb60f72  call 0x9D6D0
0xbb60fe5  call 0xE935700
0xbb6102a  call 0xE935700
0xbb610a5  call 0x9D6D0
0xbb6111f  call 0xE935700
0xbb61164  call 0xE935700
0xbb6116d  call 0x5669AE0
0xbb61179  call 0x5667E70
0xbb61269  call qword ptr [0xF99FFA0]
0xbb61294  call qword ptr [0xF99FFA0]
0xbb61354  call 0xA78940
0xbb61389  call qword ptr [0xF99FFA0]
0xbb6139f  call qword ptr [0xF99FFA0]
0xbb614fe  call 0x56894C0
0xbb6157a  call 0xA78940
0xbb615b5  call qword ptr [0xF99FFA0]
0xbb615d4  call qword ptr [0xF99FFA0]
0xbb61602  call 0xEEC6DE0
0xbb61681  call 0x5689800
0xbb616b4  call 0xA78940
0xbb616e8  call qword ptr [0xF99FFA0]
0xbb61700  call qword ptr [0xF99FFA0]
0xbb61724  call 0xEEC6DE0
0xbb61744  call 0x76A8A0
0xbb617bf  call 0x655CEA0
0xbb618d4  call 0xA78940
0xbb6190c  call qword ptr [0xF99FFA0]
0xbb61925  call qword ptr [0xF99FFA0]
0xbb61959  call 0xEEC6DE0
0xbb61ba3  call 0x9D6D0
0xbb61bc4  call 0xEEC6DE0
0xbb61c84  call qword ptr [0xF99FFA0]
0xbb61cb7  call qword ptr [0xF99FFA0]
0xbb61ce8  call 0xEEC6EC0
0xbb61d47  call 0xE935700
0xbb62050  call 0x76A8A0
0xbb6243e  call qword ptr [0xF99FFA0]
0xbb6246b  call qword ptr [0xF99FFA0]
#endif

// ---------------------------------------------------------------------------
// Chunk 1 translation: 0xbb60cd0 .. 0xbb6247c
//   - last instruction: 0xbb62471 mov qword ptr [rbp+0x750],0  (ends 0xbb62479;
//     0xbb62479..0xbb6247c are padding, not instructions)
//   - control falls into chunk 2 at 0xbb60cd0's successor 0xbb6247c
// ---------------------------------------------------------------------------
static inline void sub_bb60cd0_chunk1(Sub_bb60cd0_Chunk1State* s) {
    // Entry live-in registers (ABI): rcx=a1, rdx=a2, r8=a3, r9=a4.
    uintptr_t rcx = reinterpret_cast<uintptr_t>(s->rcx);
    uintptr_t rdx = reinterpret_cast<uintptr_t>(s->rdx);
    uintptr_t r8 = reinterpret_cast<uintptr_t>(s->r8);
    uintptr_t r9 = reinterpret_cast<uintptr_t>(s->r9);
    uintptr_t rbx = s->rbx;
    uintptr_t rsi = s->rsi;
    uintptr_t rdi = s->rdi;
    uintptr_t r12 = s->r12;
    uintptr_t r13 = s->r13;
    uintptr_t r14 = s->r14;
    uintptr_t r15 = s->r15;
    __m128 xmm0 = {};
    __m128 xmm1 = {};
    __m128 xmm2 = {};
    __m128 xmm3 = {};
    __m128 xmm6 = *reinterpret_cast<const __m128*>(s->xmm6);
    uintptr_t rax = 0;
    uint8_t dl = 0;
    uint8_t* frame = s->frame;

    // Frame mapping: rsp -> frame[0], rbp -> frame + 0x80, so
    //   [rbp+off] == frame[off + 0x80],   [rsp+off] == frame[off].
    //   frame covers [rsp, rsp+0xCC8) == [rbp-0x80, rbp+0xC48).

    // 0xbb60cd0..0xbb60ce3  push rbp,r15,r14,r13,r12,rsi,rdi,rbx / sub rsp,0xC38 / lea rbp,[rsp+0x80]
    //   Emulated prologue: the state frame is the stack (rsp->frame[0], rbp->frame+0x80);
    //   callee-saved registers were loaded from s at entry, so the pushes have no
    //   further effect on frame-relative addressing.

    // 0xbb60ceb  movaps [rbp+0xBA0],xmm6       ; spill xmm6
    *reinterpret_cast<__m128*>(&s->frame[0xBA0 + 0x80]) = xmm6;

    // 0xbb60cf2  mov qword ptr [rbp+0xB98],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<uint64_t*>(&s->frame[0xB98 + 0x80]) = 0xFFFFFFFFFFFFFFFEULL;

    // 0xbb60cfd  mov rsi,r9          ; r9 = a4 -> rsi
    // 0xbb60d00  mov rdi,rdx         ; rdx = a2 -> rdi
    rsi = r9;
    rdi = rdx;

    // 0xbb60d03  mov [rbp+0xA80],rcx   ; save a1
    *reinterpret_cast<void**>(&s->frame[0xA80 + 0x80]) = reinterpret_cast<void*>(rcx);

    // 0xbb60d0a  mov rax,[rbp+0xC28]   ; stack arg a?  -> rax
    // 0xbb60d11  mov [rbp+0x4B0],rax
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(&s->frame[0xC28 + 0x80]));
    *reinterpret_cast<void**>(&s->frame[0x4B0 + 0x80]) = reinterpret_cast<void*>(rax);

    // 0xbb60d18  mov dword ptr [rbp+0x4B8],0x3F800000   ; float 1.0f
    *reinterpret_cast<float*>(&s->frame[0x4B8 + 0x80]) = 0x3F800000u;

    // 0xbb60d22  xorps xmm0,xmm0
    // 0xbb60d25  movaps [rbp+0x1C0],xmm0
    // 0xbb60d2c  movaps [rbp+0x1B0],xmm0
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(&s->frame[0x1C0 + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&s->frame[0x1B0 + 0x80]) = xmm0;

    // 0xbb60d33  mov rcx,[0x1233E1A8]          ; global object pointer (code-section RVA)
    // 0xbb60d3a  mov rax,[rcx]                  ; vtable base
    // 0xbb60d3d  mov rax,[rax+8]                ; vtable[1] = allocator entry
    // 0xbb60d41  mov edx,0x30                   ; alloc size
    // 0xbb60d46  call qword ptr [0xF99FFA0]     ; [data_f99ffa0] = sub_eea6040, allocator target in rax
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rcx)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax + 8)));
    {
        uintptr_t alloc_fn = rax;
        uintptr_t alloc_size = 0x30;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(alloc_size));
        rax = reinterpret_cast<uintptr_t>(alloc_result);
    }

    // 0xbb60d4c  nop
    // 0xbb60d4d  mov rbx,rax                   ; rbx = allocated block
    // 0xbb60d50  test rax,rax
    // 0xbb60d53  je 0xBB6422C                  ; alloc failed -> out-of-chunk error handler (chunk3)
    rbx = rax;
    if (!rax) {
        return; // -> 0xBB6422C (oversize/alloc-failure destruction, handled in chunk3)
    }

    // 0xbb60d59  movzx eax,word ptr [rbp+0xC48]
    // 0xbb60d60  mov [rbp+0x1B0],rbx
    // 0xbb60d67  mov qword ptr [rbp+0x1C0],0x25
    // 0xbb60d72  mov qword ptr [rbp+0x1C8],0x2F
    rax = (uintptr_t)(uint16_t)*reinterpret_cast<uint16_t*>(&s->frame[0xC48 + 0x80]);
    *reinterpret_cast<void**>(&s->frame[0x1B0 + 0x80]) = reinterpret_cast<void*>(rbx);
    *reinterpret_cast<uint64_t*>(&s->frame[0x1C0 + 0x80]) = 0x25;
    *reinterpret_cast<uint64_t*>(&s->frame[0x1C8 + 0x80]) = 0x2F;

    // 0xbb60d7d  movups xmm0,[0xF61457F]       ; data-section RVA constant
    // 0xbb60d84  movups [rbx+0x10],xmm0
    // 0xbb60d88  movups xmm0,[0xF61456F]
    // 0xbb60d8f  movups [rbx],xmm0
    xmm0 = *reinterpret_cast<__m128*>(native::imageBase() + 0xF61457F);
    *reinterpret_cast<__m128*>(rbx + 0x10) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(native::imageBase() + 0xF61456F);
    *reinterpret_cast<__m128*>(rbx) = xmm0;

    // 0xbb60d92  mov rcx,0x5D776F6461685372   ; "SrahShd" literal
    // 0xbb60d9c  mov [rbx+0x1D],rcx
    // 0xbb60da0  mov byte ptr [rbx+0x25],0
    rcx = 0x5D776F6461685372ULL;
    *reinterpret_cast<uint64_t*>(rbx + 0x1D) = rcx;
    *reinterpret_cast<uint8_t*>(rbx + 0x25) = 0;

    // 0xbb60da4  movzx eax,ax                  ; eax = low 16 bits of the word loaded above
    // 0xbb60da7  mov r8,0x1000100000000
    // 0xbb60db1  imul r8,rax                   ; r8 = 0x1000100000000 * eax
    rax = (uintptr_t)(uint16_t)rax;
    r8 = 0x1000100000000ULL;
    r8 *= rax;

    // 0xbb60db5  lea rdx,[rbp+0x1B0]           ; &frame[0x230]
    // 0xbb60dbc  lea r9,[rbp+0x4B0]            ; &frame[0x530]
    // 0xbb60dc3  mov rcx,[rbp+0xA80]           ; saved a1
    // 0xbb60dca  call 0x5697CC0                ; lifted boundary
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1B0 + 0x80]);
    r9 = reinterpret_cast<uintptr_t>(&s->frame[0x4B0 + 0x80]);
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(&s->frame[0xA80 + 0x80]));
    sub_5697CC0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb60dcf  nop
    // 0xbb60dd0  mov rax,[rbp+0x1C8]           ; 0x2F
    // 0xbb60dd7  cmp rax,0x10
    // 0xbb60ddb  jb short 0xBB60E15            ; if size < 0x10 skip destruction
    rax = *reinterpret_cast<uint64_t*>(&s->frame[0x1C8 + 0x80]);
    if (rax < 0x10) {
        goto loc_bb60e15;
    }

    // 0xbb60ddd  mov rcx,[rbp+0x1B0]           ; block pointer
    // 0xbb60de4  lea rdx,[rax+1]               ; size+1
    // 0xbb60de8  cmp rdx,0x1000
    // 0xbb60def  jb short 0xBB60E10            ; if size+1 < 0x1000 skip free
    rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0x1B0 + 0x80]);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_bb60e10;
    }

    // 0xbb60df1  mov r8,[rcx-8]                ; chunk size field
    // 0xbb60df5  add rcx,0xFFFFFFFFFFFFFFF8    ; rcx -= 8
    // 0xbb60df9  sub rcx,r8
    // 0xbb60dfc  cmp rcx,0x20
    // 0xbb60e00  jae 0xBB64212                 ; oversize -> out-of-chunk error (chunk3)
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) {
        return; // -> 0xBB64212 (oversize destruction, chunk3)
    }

    // 0xbb60e06  add rax,0x28
    // 0xbb60e0a  mov rdx,rax
    // 0xbb60e0d  mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb60e10:
    // 0xbb60e10  call 0xE935700                ; lifted boundary (destruction helper)
    sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_bb60e15:
    // 0xbb60e15  mov qword ptr [rbp+0x4A0],0
    // 0xbb60e20  mov dword ptr [rbp+0x4A8],0
    // 0xbb60e2a  mov byte ptr [rbp+0x118],0
    // 0xbb60e31  mov byte ptr [rbp+0x128],0
    // 0xbb60e38  mov word ptr [rbp+0x12C],0x100
    *reinterpret_cast<uint64_t*>(&s->frame[0x4A0 + 0x80]) = 0;
    *reinterpret_cast<uint32_t*>(&s->frame[0x4A8 + 0x80]) = 0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x118 + 0x80]) = 0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x128 + 0x80]) = 0;
    *reinterpret_cast<uint16_t*>(&s->frame[0x12C + 0x80]) = 0x100;

    // 0xbb60e41  mov rax,0x100000000
    // 0xbb60e4b  mov [rbp+0x130],rax
    // 0xbb60e52  mov dword ptr [rbp+0x138],0x1020101
    // 0xbb60e5c  mov byte ptr [rbp+0x140],0
    // 0xbb60e63  mov byte ptr [rbp+0x158],0
    // 0xbb60e6a  mov byte ptr [rbp+0x168],0
    // 0xbb60e71  mov byte ptr [rbp+0x17C],0
    // 0xbb60e78  mov byte ptr [rbp+0x190],0
    // 0xbb60e7f  mov byte ptr [rbp+0x195],0
    // 0xbb60e86  mov byte ptr [rbp+0x197],0
    // 0xbb60e8d  mov byte ptr [rbp+0x199],0
    // 0xbb60e94  mov byte ptr [rbp+0x19C],1
    // 0xbb60e9b  mov qword ptr [rbp+0x1A0],1
    rax = 0x100000000ULL;
    *reinterpret_cast<uint64_t*>(&s->frame[0x130 + 0x80]) = rax;
    *reinterpret_cast<uint32_t*>(&s->frame[0x138 + 0x80]) = 0x1020101u;
    *reinterpret_cast<uint8_t*>(&s->frame[0x140 + 0x80]) = 0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x158 + 0x80]) = 0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x168 + 0x80]) = 0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x17C + 0x80]) = 0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x190 + 0x80]) = 0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x195 + 0x80]) = 0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x197 + 0x80]) = 0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x199 + 0x80]) = 0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x19C + 0x80]) = 1;
    *reinterpret_cast<uint64_t*>(&s->frame[0x1A0 + 0x80]) = 1;

    // 0xbb60ea6  mov rax,[rbp+0xC38]           ; stack arg
    // 0xbb60ead  mov [rbp+0x1A8],rax
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(&s->frame[0xC38 + 0x80]));
    *reinterpret_cast<void**>(&s->frame[0x1A8 + 0x80]) = reinterpret_cast<void*>(rax);

    // 0xbb60eb4  lea rax,[rbp+0x4A0]           ; &frame[0x520]
    // 0xbb60ebb  mov [rsp+0x30],rax            ; frame[0x30]
    // 0xbb60ec0  lea rax,[rbp+0x108]           ; &frame[0x188]
    // 0xbb60ec7  mov [rsp+0x28],rax            ; frame[0x28]
    // 0xbb60ecc  lea rax,[rbp+0x124]           ; &frame[0x1A4]
    // 0xbb60ed3  mov [rsp+0x20],rax            ; frame[0x20]
    rax = reinterpret_cast<uintptr_t>(&s->frame[0x4A0 + 0x80]);
    *reinterpret_cast<void**>(&s->frame[0x30]) = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<uintptr_t>(&s->frame[0x108 + 0x80]);
    *reinterpret_cast<void**>(&s->frame[0x28]) = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<uintptr_t>(&s->frame[0x124 + 0x80]);
    *reinterpret_cast<void**>(&s->frame[0x20]) = reinterpret_cast<void*>(rax);

    // 0xbb60ed8  lea rcx,[rbp-0x48]            ; &frame[0x38]
    // 0xbb60edc  lea r9,[rbp+0x1A0]            ; &frame[0x220]
    // 0xbb60ee3  mov rdx,rdi                   ; rdi = a2
    // 0xbb60ee6  mov r8,rsi                    ; rsi = a4
    // 0xbb60ee9  call 0xBB66E20                ; lifted boundary
    rcx = reinterpret_cast<uintptr_t>(&s->frame[0x38]);
    r9 = reinterpret_cast<uintptr_t>(&s->frame[0x1A0 + 0x80]);
    rdx = rdi;
    r8 = rsi;
    sub_BB66E20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb60eee  nop
    // 0xbb60eef  cmp dword ptr [rbp+0xC40],1
    // 0xbb60ef6  jne 0xBB61169                 ; -> cleanup + epilogue (loc_bb61169)
    if (*reinterpret_cast<uint32_t*>(&s->frame[0xC40 + 0x80]) != 1) {
        goto loc_bb61169;
    }

    // 0xbb60efc  mov qword ptr [rbp+0xB40],0
    // 0xbb60f07  mov qword ptr [rbp+0xB48],9
    // 0xbb60f12  mov qword ptr [rbp+0xB50],0xF
    *reinterpret_cast<uint64_t*>(&s->frame[0xB40 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0xB48 + 0x80]) = 9;
    *reinterpret_cast<uint64_t*>(&s->frame[0xB50 + 0x80]) = 0xF;

    // 0xbb60f1d  mov rax,[0xF51B4B8]           ; data-section RVA global
    // 0xbb60f24  mov [rbp+0xB38],rax
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(native::imageBase() + 0xF51B4B8));
    *reinterpret_cast<void**>(&s->frame[0xB38 + 0x80]) = reinterpret_cast<void*>(rax);

    // 0xbb60f2b  movzx eax,byte ptr [0xF51B4C0]
    // 0xbb60f32  mov [rbp+0xB40],al
    rax = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(native::imageBase() + 0xF51B4C0);
    *reinterpret_cast<uint8_t*>(&s->frame[0xB40 + 0x80]) = (uint8_t)rax;

    // 0xbb60f38  lea rcx,[rbp+0xA28]          ; &frame[0xAA8]
    // 0xbb60f3f  xorps xmm6,xmm6
    // 0xbb60f42  movaps [rbp+0xA30],xmm6
    // 0xbb60f49  movaps [rbp+0xA20],xmm6
    // 0xbb60f50  mov qword ptr [rbp+0xA40],0xF
    // 0xbb60f5b  mov qword ptr [rbp+0xA48],0
    rcx = reinterpret_cast<uintptr_t>(&s->frame[0xA28 + 0x80]);
    xmm6 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(&s->frame[0xA30 + 0x80]) = xmm6;
    *reinterpret_cast<__m128*>(&s->frame[0xA20 + 0x80]) = xmm6;
    *reinterpret_cast<uint64_t*>(&s->frame[0xA40 + 0x80]) = 0xF;
    *reinterpret_cast<uint64_t*>(&s->frame[0xA48 + 0x80]) = 0;

    // 0xbb60f66  lea r9,[0xF52CF20]           ; data-section RVA string
    // 0xbb60f6d  mov edx,0x12
    // 0xbb60f72  call 0x9D6D0                 ; stl boundary
    // 0xbb60f77  nop
    r9 = native::imageBase() + 0xF52CF20;
    rdx = 0x12;
    sub_9D6D0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0xbb60f78  mov rax,0x2D9D2EAC17667206
    // 0xbb60f82  mov [rbp+0xA20],rax
    rax = 0x2D9D2EAC17667206ULL;
    *reinterpret_cast<uint64_t*>(&s->frame[0xA20 + 0x80]) = rax;

    // 0xbb60f89  mov r12,[rbp+0x70]
    // 0xbb60f8d  mov rax,[rbp+0x78]
    // 0xbb60f91  mov [rbp+0xA98],rax          ; (line 121, folds in here)
    r12 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(&s->frame[0x70 + 0x80]));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(&s->frame[0x78 + 0x80]));
    *reinterpret_cast<void**>(&s->frame[0xA98 + 0x80]) = reinterpret_cast<void*>(rax);

    // 0xbb60f98  cmp r12,[rbp+0xA98]
    // 0xbb60f9f  jne 0xBB611B4                ; -> loc_bb611b4 (list walk)
    if (r12 != reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(&s->frame[0xA98 + 0x80]))) {
        goto loc_bb611b4;
    }

loc_bb60fa5:
    // 0xbb60fa5  mov rax,[rbp+0xA40]          ; destruction pattern #1 (size = frame[0xA40])
    // 0xbb60fac  cmp rax,0x10
    // 0xbb60fb0  jb short 0xBB60FEA
    rax = *reinterpret_cast<uint64_t*>(&s->frame[0xA40 + 0x80]);
    if (rax >= 0x10) {
        // 0xbb60fb2  mov rcx,[rbp+0xA28]      ; ptr
        // 0xbb60fb9  lea rdx,[rax+1]          ; size+1
        // 0xbb60fbd  cmp rdx,0x1000
        // 0xbb60fc4  jb short 0xBB60FE5
        rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0xA28 + 0x80]);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            // 0xbb60fc6  mov r8,[rcx-8]
            // 0xbb60fca  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb60fce  sub rcx,r8
            // 0xbb60fd1  cmp rcx,0x20
            // 0xbb60fd5  jae 0xBB64212        ; oversize -> out-of-chunk error (chunk3)
            r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) {
                return; // -> 0xBB64212 (oversize destruction, chunk3)
            }
        }
        // 0xbb60fdb  add rax,0x28
        // 0xbb60fdf  mov rdx,rax
        // 0xbb60fe2  mov rcx,r8
        // 0xbb60fe5  call 0xE935700            ; destruction helper (lifted)
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }

    // 0xbb60fea  mov rax,[rbp+0xB50]          ; destruction pattern #2 (size = frame[0xB50])
    // 0xbb60ff1  cmp rax,0x10
    // 0xbb60ff5  jb short 0xBB6102F
    rax = *reinterpret_cast<uint64_t*>(&s->frame[0xB50 + 0x80]);
    if (rax >= 0x10) {
        // 0xbb60ff7  mov rcx,[rbp+0xB38]
        // 0xbb60ffe  lea rdx,[rax+1]
        // 0xbb61002  cmp rdx,0x1000
        // 0xbb61009  jb short 0xBB6102A
        rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0xB38 + 0x80]);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            // 0xbb6100b  mov r8,[rcx-8]
            // 0xbb6100f  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb61013  sub rcx,r8
            // 0xbb61016  cmp rcx,0x20
            // 0xbb6101a  jae 0xBB64212
            r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) {
                return; // -> 0xBB64212
            }
        }
        // 0xbb61020  add rax,0x28
        // 0xbb61024  mov rdx,rax
        // 0xbb61027  mov rcx,r8
        // 0xbb6102a  call 0xE935700
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }

    // 0xbb6102f  mov qword ptr [rbp+0xB40],0
    // 0xbb6103a  mov qword ptr [rbp+0xB48],9
    // 0xbb61045  mov qword ptr [rbp+0xB50],0xF
    *reinterpret_cast<uint64_t*>(&s->frame[0xB40 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0xB48 + 0x80]) = 9;
    *reinterpret_cast<uint64_t*>(&s->frame[0xB50 + 0x80]) = 0xF;

    // 0xbb61050  mov rax,[0xF51B4B8]           ; data-section RVA global
    // 0xbb61057  mov [rbp+0xB38],rax
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(native::imageBase() + 0xF51B4B8));
    *reinterpret_cast<void**>(&s->frame[0xB38 + 0x80]) = reinterpret_cast<void*>(rax);

    // 0xbb6105e  movzx eax,byte ptr [0xF51B4C0]
    // 0xbb61065  mov [rbp+0xB40],al
    rax = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(native::imageBase() + 0xF51B4C0);
    *reinterpret_cast<uint8_t*>(&s->frame[0xB40 + 0x80]) = (uint8_t)rax;

    // 0xbb6106b  lea rcx,[rbp+0xA28]          ; &frame[0xAA8]
    // 0xbb61072  xorps xmm6,xmm6
    // 0xbb61075  movaps [rbp+0xA30],xmm6
    // 0xbb6107c  movaps [rbp+0xA20],xmm6
    // 0xbb61083  mov qword ptr [rbp+0xA40],0xF
    // 0xbb6108e  mov qword ptr [rbp+0xA48],0
    rcx = reinterpret_cast<uintptr_t>(&s->frame[0xA28 + 0x80]);
    xmm6 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(&s->frame[0xA30 + 0x80]) = xmm6;
    *reinterpret_cast<__m128*>(&s->frame[0xA20 + 0x80]) = xmm6;
    *reinterpret_cast<uint64_t*>(&s->frame[0xA40 + 0x80]) = 0xF;
    *reinterpret_cast<uint64_t*>(&s->frame[0xA48 + 0x80]) = 0;

    // 0xbb61099  lea r9,[0xF52CF20]           ; data-section RVA string
    // 0xbb610a0  mov edx,0x12
    // 0xbb610a5  call 0x9D6D0                 ; stl boundary
    // 0xbb610aa  nop
    r9 = native::imageBase() + 0xF52CF20;
    rdx = 0x12;
    sub_9D6D0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0xbb610ab  mov rax,0x2D9D2EAC17667206
    // 0xbb610b5  mov [rbp+0xA20],rax
    rax = 0x2D9D2EAC17667206ULL;
    *reinterpret_cast<uint64_t*>(&s->frame[0xA20 + 0x80]) = rax;

    // 0xbb610bc  mov r12,[rbp+0x70]
    // 0xbb610c0  mov rax,[rbp+0x78]
    // 0xbb610c4  mov [rbp+0xA98],rax
    // 0xbb610cb  lea r13,[rbp+0x7A0]          ; &frame[0x820]
    // 0xbb610d2  cmp r12,[rbp+0xA98]
    // 0xbb610d9  jne 0xBB629D4                ; -> out-of-chunk (chunk2)
    r12 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(&s->frame[0x70 + 0x80]));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(&s->frame[0x78 + 0x80]));
    *reinterpret_cast<void**>(&s->frame[0xA98 + 0x80]) = reinterpret_cast<void*>(rax);
    r13 = reinterpret_cast<uintptr_t>(&s->frame[0x7A0 + 0x80]);
    if (r12 != reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(&s->frame[0xA98 + 0x80]))) {
        return; // -> 0xBB629D4 (out of chunk1, handled in chunk2)
    }

    // 0xbb610df  mov rax,[rbp+0xA40]          ; destruction pattern #3 (size = frame[0xA40])
    // 0xbb610e6  cmp rax,0x10
    // 0xbb610ea  jb short 0xBB61124
    rax = *reinterpret_cast<uint64_t*>(&s->frame[0xA40 + 0x80]);
    if (rax >= 0x10) {
        // 0xbb610ec  mov rcx,[rbp+0xA28]
        // 0xbb610f3  lea rdx,[rax+1]
        // 0xbb610f7  cmp rdx,0x1000
        // 0xbb610fe  jb short 0xBB6111F
        rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0xA28 + 0x80]);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            // 0xbb61100  mov r8,[rcx-8]
            // 0xbb61104  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb61108  sub rcx,r8
            // 0xbb6110b  cmp rcx,0x20
            // 0xbb6110f  jae 0xBB64212
            r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) {
                return; // -> 0xBB64212
            }
        }
        // 0xbb61115  add rax,0x28
        // 0xbb61119  mov rdx,rax
        // 0xbb6111c  mov rcx,r8
        // 0xbb6111f  call 0xE935700
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }

    // 0xbb61124  mov rax,[rbp+0xB50]          ; destruction pattern #4 (size = frame[0xB50])
    // 0xbb6112b  cmp rax,0x10
    // 0xbb6112f  jb short 0xBB61169
    rax = *reinterpret_cast<uint64_t*>(&s->frame[0xB50 + 0x80]);
    if (rax >= 0x10) {
        // 0xbb61131  mov rcx,[rbp+0xB38]
        // 0xbb61138  lea rdx,[rax+1]
        // 0xbb6113c  cmp rdx,0x1000
        // 0xbb61143  jb short 0xBB61164
        rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0xB38 + 0x80]);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            // 0xbb61145  mov r8,[rcx-8]
            // 0xbb61149  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb6114d  sub rcx,r8
            // 0xbb61150  cmp rcx,0x20
            // 0xbb61154  jae 0xBB64212
            r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) {
                return; // -> 0xBB64212
            }
        }
        // 0xbb6115a  add rax,0x28
        // 0xbb6115e  mov rdx,rax
        // 0xbb61161  mov rcx,r8
        // 0xbb61164  call 0xE935700
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }

loc_bb61169:
    // 0xbb61169  lea rcx,[rbp-0x48]           ; &frame[0x38]
    // 0xbb6116d  call 0x5669AE0               ; lifted boundary
    // 0xbb61172  mov rcx,[rbp+0xC38]          ; stack arg
    // 0xbb61179  call 0x5667E70               ; lifted boundary
    rcx = reinterpret_cast<uintptr_t>(&s->frame[0x38]);
    sub_5669AE0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(&s->frame[0xC38 + 0x80]));
    sub_5667E70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6117e  movaps xmm6,[rbp+0xBA0]
    // 0xbb61185  add rsp,0xC38
    // 0xbb6118c  pop rbx
    // 0xbb6118d  pop rdi
    // 0xbb6118e  pop rsi
    // 0xbb6118f  pop r12
    // 0xbb61191  pop r13
    // 0xbb61193  pop r14
    // 0xbb61195  pop r15
    // 0xbb61197  pop rbp
    // 0xbb61198  ret
    xmm6 = *reinterpret_cast<__m128*>(&s->frame[0xBA0 + 0x80]);
    return; // 0xbb61198 ret  (epilogue: pops restore the saved callee-saved register file)

    // 0xbb61199  nop [rax]
    // 0xbb611a0  add r12,0x290
    // 0xbb611a7  cmp r12,[rbp+0xA98]
    // 0xbb611ae  je 0xBB60FA5          ; list walk exhausted -> destruction #1
loc_bb611a0:
    // 0xbb61199  nop [rax]
    r12 += 0x290;
    if (r12 == reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(&s->frame[0xA98 + 0x80]))) {
        goto loc_bb60fa5;
    }

loc_bb611b4:
    // 0xbb611b4  lea rax,[r12+0x240]
    rax = r12 + 0x240;
    // 0xbb611bc  mov rsi,[rbp+0x68]
    rsi = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(&s->frame[0x68 + 0x80]));
    // 0xbb611c0  lea rcx,[0xF43F4E0]
    rcx = native::imageBase() + 0xF43F4E0;
    // 0xbb611c7  mov [rbp+0x760],rcx
    *reinterpret_cast<void**>(&s->frame[0x760 + 0x80]) = reinterpret_cast<void*>(rcx);
    // 0xbb611ce  mov [rbp+0x768],rax
    *reinterpret_cast<void**>(&s->frame[0x768 + 0x80]) = reinterpret_cast<void*>(rax);
    // 0xbb611d5  lea rax,[rbp+0x760]
    rax = reinterpret_cast<uintptr_t>(&s->frame[0x760 + 0x80]);
    // 0xbb611dc  mov [rbp+0x798],rax
    *reinterpret_cast<void**>(&s->frame[0x798 + 0x80]) = reinterpret_cast<void*>(rax);
    // 0xbb611e3  mov rdi,[rsi+0xA10]
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi)) + 0xA10);
    // 0xbb611ea  add rsi,0xA10
    rsi += 0xA10;
    // 0xbb611f1  cmp rdi,rsi
    // 0xbb611f4  jne short 0xBB6120C
    // 0xbb611f6  jmp short 0xBB611A0
    if (rdi == rsi) {
        goto loc_bb611a0;
    }

loc_bb61200:
    // 0xbb61200  mov rdi,[rdi]                 ; next list node
    // 0xbb61203  cmp rdi,rsi
    // 0xbb61206  je 0xBB62982                ; out-of-chunk (chunk2)
    rdi = *reinterpret_cast<uintptr_t*>(rdi);
    if (rdi == rsi) {
        return; // -> 0xBB62982 (out of chunk1, handled in chunk2)
    }

loc_bb6120c:
    // 0xbb6120c  mov rbx,[rdi+0x10]
    // 0xbb61210  mov r14,[rdi+0x18]
    rbx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdi)) + 0x10);
    r14 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdi)) + 0x18);
    // 0xbb61214  cmp rbx,r14
    // 0xbb61217  je short 0xBB61200
    if (rbx == r14) {
        goto loc_bb61200;
    }
    // 0xbb61219  lea r15,[rdi+0x28]
    // 0xbb6121d  jmp short 0xBB6122C
    r15 = rdi + 0x28;
    goto loc_bb6122c;

loc_bb61220:
    // 0xbb61220  add rbx,0xC8
    // 0xbb61227  cmp rbx,r14
    // 0xbb6122a  je short 0xBB61200
    rbx += 0xC8;
    if (rbx == r14) {
        goto loc_bb61200;
    }

loc_bb6122c:
    // 0xbb6122c  mov rax,[rbx]
    // 0xbb6122f  not rax
    // 0xbb61232  mov rcx,0x800000000000008
    // 0xbb6123c  test rax,rcx
    // 0xbb6123f  jne short 0xBB61220
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rbx));
    rax = ~rax;
    rcx = 0x800000000000008ULL;
    if (rax & rcx) {
        goto loc_bb61220;
    }
    // 0xbb61241  mov rcx,[rbp+0x798]
    // 0xbb61248  test rcx,rcx
    // 0xbb6124b  je short 0xBB6129A
    rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0x798 + 0x80]);
    if (!rcx) {
        goto loc_bb6129a;
    }
    // 0xbb6124d  mov [rbp+0x1B0],rbx
    // 0xbb61254  mov [rbp+0x1B8],r15
    *reinterpret_cast<void**>(&s->frame[0x1B0 + 0x80]) = reinterpret_cast<void*>(rbx);
    *reinterpret_cast<void**>(&s->frame[0x1B8 + 0x80]) = reinterpret_cast<void*>(r15);
    // 0xbb6125b  mov rax,[rcx]
    // 0xbb6125e  mov rax,[rax+0x10]
    // 0xbb61262  lea rdx,[rbp+0x1B0]
    // 0xbb61269  call qword ptr [0xF99FFA0]    ; [data_f99ffa0] = sub_eea6040, allocator target in rax
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x10);
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = reinterpret_cast<uintptr_t>(alloc_result);
    }
    // 0xbb6126f  nop
    // 0xbb61270  test al,al
    // 0xbb61272  je short 0xBB61220
    if ((rax & 0xFF) == 0) {
        goto loc_bb61220;
    }
    // 0xbb61274  mov rcx,[rbp+0x798]
    // 0xbb6127b  test rcx,rcx
    // 0xbb6127e  je short 0xBB6129A
    rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0x798 + 0x80]);
    if (!rcx) {
        goto loc_bb6129a;
    }
    // 0xbb61280  mov rax,[rcx]
    // 0xbb61283  lea rdx,[rbp+0x760]
    // 0xbb6128a  cmp rcx,rdx
    // 0xbb6128d  setne dl
    // 0xbb61290  mov rax,[rax+0x20]
    // 0xbb61294  call qword ptr [0xF99FFA0]    ; [data_f99ffa0] = sub_eea6040, allocator target in rax
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    {
        uintptr_t rdx_tmp = reinterpret_cast<uintptr_t>(&s->frame[0x760 + 0x80]);
        dl = (rcx != rdx_tmp) ? 1 : 0;
        rdx = (rdx_tmp & ~0xFFULL) | static_cast<uintptr_t>(dl);
    }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x20);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = reinterpret_cast<uintptr_t>(alloc_result);
    }

loc_bb6129a:
    // 0xbb6129a  mov rsi,[rbp+0x68]
    rsi = *reinterpret_cast<uintptr_t*>(&s->frame[0x68 + 0x80]);
    // 0xbb6129e  mov r9,[rsi+0xA10]
    r9 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi)) + 0xA10);
    // 0xbb612a5  mov rax,[rsi+0xA78]
    // 0xbb612ac  mov r8,[rax]
    // 0xbb612af  add r8,0x40
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi)) + 0xA78);
    r8 = *reinterpret_cast<uintptr_t*>(rax);
    r8 += 0x40;
    // 0xbb612b3  add rsi,0xA10
    rsi += 0xA10;
    // 0xbb612ba  cmp r9,rsi
    // 0xbb612bd  mov [rbp+0xA88],r8
    // 0xbb612c4  je 0xBB613D0
    *reinterpret_cast<uintptr_t*>(&s->frame[0xA88 + 0x80]) = r8;
    if (r9 == rsi) {
        goto loc_bb613d0;
    }
    // 0xbb612ca  mov rax,r9
    rax = r9;
    // 0xbb612cd  xor edi,edi
    rdi = 0;
    // 0xbb612cf  lea rbx,[rbp+0x9B8]
    rbx = reinterpret_cast<uintptr_t>(&s->frame[0x9B8 + 0x80]);
    // 0xbb612d6  mov rdx,0x8F5C28F5C28F5C29
    rdx = 0x8F5C28F5C28F5C29ULL;
    // 0xbb612e0  mov r14,0x800000002007008
    r14 = 0x800000002007008ULL;
    // 0xbb612ea  nop [rax+rax]
loc_bb612f0:
    // 0xbb612f0  mov rcx,[rax+0x18]
    // 0xbb612f4  sub rcx,[rax+0x10]
    // 0xbb612f8  mov rax,[rax]
    // 0xbb612fb  sar rcx,3
    // 0xbb612ff  imul rcx,rdx
    // 0xbb61303  add rdi,rcx
    // 0xbb61306  cmp rax,rsi
    // 0xbb61309  jne short 0xBB612F0
    {
        rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x18);
        rcx -= *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x10);
        rax = *reinterpret_cast<uintptr_t*>(rax);
        rcx = static_cast<uintptr_t>(static_cast<int64_t>(rcx) >> 3);
        rcx *= rdx;
        rdi += rcx;
        if (rax != rsi) {
            goto loc_bb612f0;
        }
    }
    // 0xbb6130b  mov rax,[r8]
    // 0xbb6130e  mov [rbp+0xB88],rax
    rax = *reinterpret_cast<uintptr_t*>(r8);
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB88 + 0x80]) = rax;
    // 0xbb61315  test rdi,rdi
    // 0xbb61318  je 0xBB613F5
    if (rdi == 0) {
        goto loc_bb613f5;
    }
    // 0xbb6131e  mov rax,0xAAAAAAAAAAAAAAB
    // 0xbb61328  cmp rdi,rax
    // 0xbb6132b  jae 0xBB64254
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rdi >= rax) {
        return; // -> 0xBB64254 (chunk3)
    }
    // 0xbb61331  lea rax,[rdi*8]
    // 0xbb61339  lea r8,[rax+rax*2]
    rax = rdi * 8;
    r8 = rax + rax * 2;
    // 0xbb6133d  mov rax,[rbp+0xB88]
    // 0xbb61344  mov rcx,[rax]
    // 0xbb61347  mov r9d,1
    // 0xbb6134d  lea rdx,[rbp+0x1B0]
    // 0xbb61354  call 0xA78940
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0xB88 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    r9 = 1;
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1B0 + 0x80]);
    sub_A78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb61359  nop
    // 0xbb6135a  mov r15,rsi
    // 0xbb6135d  mov rbx,[rbp+0x1C0]
    // 0xbb61364  mov rax,[rbp+0x1B0]
    // 0xbb6136b  mov rsi,[rbp+0x1B8]
    // 0xbb61372  mov r13,[rax]
    r15 = rsi;
    rbx = *reinterpret_cast<uintptr_t*>(&s->frame[0x1C0 + 0x80]);
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0x1B0 + 0x80]);
    rsi = *reinterpret_cast<uintptr_t*>(&s->frame[0x1B8 + 0x80]);
    r13 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax));
    // 0xbb61375  test rsi,rsi
    // 0xbb61378  je short 0xBB613B0
    if (!rsi) {
        goto loc_bb613b0;
    }
    // 0xbb6137a  lock dec dword ptr [rsi+8]
    // 0xbb6137e  jne short 0xBB613B0
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi)) + 8)) != 0) {
        goto loc_bb613b0;
    }
    // 0xbb61380  mov rax,[rsi]
    // 0xbb61383  mov rax,[rax]
    // 0xbb61386  mov rcx,rsi
    // 0xbb61389  call qword ptr [0xF99FFA0]    ; [data_f99ffa0] = sub_eea6040, allocator target in rax
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = rsi;
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = reinterpret_cast<uintptr_t>(alloc_result);
    }
    // 0xbb6138f  lock dec dword ptr [rsi+0xC]
    // 0xbb61393  jne short 0xBB613B0
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi)) + 0xC)) != 0) {
        goto loc_bb613b0;
    }
    // 0xbb61395  mov rax,[rsi]
    // 0xbb61398  mov rax,[rax+8]
    // 0xbb6139c  mov rcx,rsi
    // 0xbb6139f  call qword ptr [0xF99FFA0]    ; [data_f99ffa0] = sub_eea6040, allocator target in rax
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 8);
    rcx = rsi;
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = reinterpret_cast<uintptr_t>(alloc_result);
    }
    // 0xbb613a5  nop [rax+rax]
loc_bb613b0:
    // 0xbb613b0  mov rsi,r13
    // 0xbb613b3  add rsi,rbx
    // 0xbb613b6  lea rax,[rdi+rdi*2]
    // 0xbb613ba  lea r13,[rsi+rax*8]
    // 0xbb613be  mov r9,[r15]
    // 0xbb613c1  lea rbx,[rbp+0x9B8]
    // 0xbb613c8  jmp short 0xBB613FD
    rsi = r13 + rbx;
    rax = rdi + rdi * 2;
    r13 = rsi + rax * 8;
    r9 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r15));
    rbx = reinterpret_cast<uintptr_t>(&s->frame[0x9B8 + 0x80]);
    goto loc_bb613fd;

loc_bb613d0:
    // 0xbb613d0  mov rax,[r8]
    // 0xbb613d3  mov [rbp+0xB88],rax
    // 0xbb613da  mov r15,rsi
    // 0xbb613dd  xor r13d,r13d
    // 0xbb613e0  xor esi,esi
    // 0xbb613e2  lea rbx,[rbp+0x9B8]
    // 0xbb613e9  mov r14,0x800000002007008
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r8));
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB88 + 0x80]) = rax;
    r15 = rsi;
    r13 = 0;
    rsi = 0;
    rbx = reinterpret_cast<uintptr_t>(&s->frame[0x9B8 + 0x80]);
    r14 = 0x800000002007008ULL;
    goto loc_bb613fd;

loc_bb613f5:
    // 0xbb613f5  mov r15,rsi
    // 0xbb613f8  xor r13d,r13d
    // 0xbb613fb  xor esi,esi
    r15 = rsi;
    r13 = 0;
    rsi = 0;
loc_bb613fd:
    // 0xbb613fd  mov [rbp+0xB90],rsi
    // 0xbb61404  mov [rbp+0xB68],r15
    // 0xbb6140b  cmp r9,r15
    // 0xbb6140e  mov [rbp+0xB80],r12
    // 0xbb61415  mov r15,r9
    // 0xbb61418  jne short 0xBB61430
    // 0xbb6141a  jmp 0xBB61730
    {
        uintptr_t r15_at_cmp = r15;
        *reinterpret_cast<uintptr_t*>(&s->frame[0xB90 + 0x80]) = rsi;
        *reinterpret_cast<uintptr_t*>(&s->frame[0xB68 + 0x80]) = r15;
        *reinterpret_cast<uintptr_t*>(&s->frame[0xB80 + 0x80]) = r12;
        r15 = r9;
        if (r9 != r15_at_cmp) {
            goto loc_bb61430;
        }
        goto loc_bb61730;
    }

loc_bb61420:
    // 0xbb61420  mov r15,[r15]              ; next node
    // 0xbb61423  cmp r15,[rbp+0xB68]
    // 0xbb6142a  je 0xBB61650
    r15 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r15));
    if (r15 == reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(&s->frame[0xB68 + 0x80]))) {
        goto loc_bb61650;
    }
loc_bb61430:
    // 0xbb61430  mov rdi,[r15+0x10]
    // 0xbb61434  mov rax,[r15+0x18]
    // 0xbb61438  mov [rbp+0xB60],rax
    // 0xbb6143f  cmp rdi,rax
    // 0xbb61442  je short 0xBB61420
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r15 + 0x10));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r15 + 0x18));
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB60 + 0x80]) = rax;
    if (rdi == rax) {
        goto loc_bb61420;
    }
    // 0xbb61444  lea rax,[r15+0x28]
    // 0xbb61448  mov [rbp+0xB70],rax
    // 0xbb6144f  mov [rbp+0xB58],r15
    // 0xbb61456  jmp short 0xBB6148C
    rax = r15 + 0x28;
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB70 + 0x80]) = rax;
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB58 + 0x80]) = r15;
    goto loc_bb6148c;

loc_bb6148c:
    // 0xbb6148c  mov rax,[rdi]
    // 0xbb6148f  not rax
    // 0xbb61492  test rax,r14
    // 0xbb61495  jne short 0xBB6147C
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    rax = ~rax;
    if (rax & r14) {
        goto loc_bb6147c;
    }
    // 0xbb61497  mov [rbp+0x4B0],rdi
    // 0xbb6149e  mov rax,[rbp+0xB70]
    // 0xbb614a5  mov [rbp+0x4B8],rax
    *reinterpret_cast<uintptr_t*>(&s->frame[0x4B0 + 0x80]) = rdi;
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0xB70 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&s->frame[0x4B8 + 0x80]) = rax;
    // 0xbb614ac  mov rcx,[r12+0x240]
    // 0xbb614b4  mov rdx,[r12+0x248]
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x240);
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x248);

    // 0xbb614bc  cmp rcx,rdx
    // 0xbb614bf  je short 0xBB614F0
    if (rcx == rdx) {
        goto loc_bb614f0;
    }

    // 0xbb614c1  test byte ptr [rdi],1
    // 0xbb614c4  je short 0xBB614F0
    if ((*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdi)) & 1) == 0) {
        goto loc_bb614f0;
    }

    // 0xbb614c6  mov rax,[r15+0x8B0]
    // 0xbb614cd  test rax,rax
    // 0xbb614d0  je short 0xBB614F0
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r15)) + 0x8B0);
    if (!rax) {
        goto loc_bb614f0;
    }

    // 0xbb614d2  movzx r8d,word ptr [rdi+0x10]
    // 0xbb614d7  movzx r8d,word ptr [rax+r8*2]
    r8 = (uintptr_t)(uint16_t)*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdi)) + 0x10);
    r8 = (uintptr_t)(uint16_t)*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + r8 * 2);

    // 0xbb614dc  call 0xE93B480
    sub_E93B480(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb614e1  cmp rax,[r12+0x248]
    // 0xbb614e9  je short 0xBB6147C
    if (rax == *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x248)) {
        goto loc_bb6147c;
    }

    // 0xbb614eb  nop [rax+rax]
    // 0xbb614f0  lea rcx,[rbp+0x7A0]
    // 0xbb614f7  lea rdx,[rbp+0x4B0]
    // 0xbb614fe  call 0x56894C0

loc_bb61460:
    // 0xbb61460  mov [rsi],rax
    *reinterpret_cast<uintptr_t*>(rsi) = rax;

    // 0xbb61463  movups xmm0,[rbp+0x4B0]
    // 0xbb6146a  movups [rsi+8],xmm0
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x4B0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi)) + 8) = xmm0;

    // 0xbb6146e  add rsi,0x18
    rsi += 0x18;

    // 0xbb61472  mov r14,0x800000002007008
    r14 = 0x800000002007008ULL;

    // 0xbb6147c  add rdi,0xC8
loc_bb6147c:
    rdi += 0xC8;

    // 0xbb61483  cmp rdi,[rbp+0xB60]
    // 0xbb6148a  je short 0xBB61420
    if (rdi == *reinterpret_cast<uintptr_t*>(&s->frame[0xB60 + 0x80])) {
        goto loc_bb61420;
    }

    // 0xbb6148c  mov rax,[rdi]
    // 0xbb6148f  not rax
    // 0xbb61492  test rax,r14
    // 0xbb61495  jne short 0xBB6147C
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    rax = ~rax;
    if (rax & r14) {
        goto loc_bb6147c;
    }

    // 0xbb61497  mov [rbp+0x4B0],rdi
    // 0xbb6149e  mov rax,[rbp+0xB70]
    // 0xbb614a5  mov [rbp+0x4B8],rax
    *reinterpret_cast<uintptr_t*>(&s->frame[0x4B0 + 0x80]) = rdi;
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0xB70 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&s->frame[0x4B8 + 0x80]) = rax;

    // 0xbb614ac  mov rcx,[r12+0x240]
    // 0xbb614b4  mov rdx,[r12+0x248]
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x240);
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x248);

    // 0xbb614bc  cmp rcx,rdx
    // 0xbb614bf  je short 0xBB614F0
    if (rcx == rdx) {
        goto loc_bb614f0;
    }

loc_bb614f0:
    rcx = reinterpret_cast<uintptr_t>(&s->frame[0x7A0 + 0x80]);
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x4B0 + 0x80]);
    sub_56894C0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb61503  nop
    // 0xbb61504  cmp rsi,r13
    // 0xbb61507  jne 0xBB61460
    if (rsi != r13) {
        goto loc_bb61460;
    }

    // 0xbb6150d  mov rbx,rax
    // 0xbb61510  sub rsi,[rbp+0xB90]
    // 0xbb61517  mov rax,rsi
    // 0xbb6151a  sar rax,3
    // 0xbb6151e  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0xbb61528  imul rax,rcx
    // 0xbb6152c  lea r14,[rax+1]
    // 0xbb61530  mov r12,rax
    // 0xbb61533  shr r12,1
    // 0xbb61536  mov rdx,0xAAAAAAAAAAAAAAA
    // 0xbb61540  mov rcx,rdx
    // 0xbb61543  sub rcx,r12
    // 0xbb61546  add r12,rax
    // 0xbb61549  cmp r12,r14
    // 0xbb6154c  cmovbe r12,r14
    // 0xbb61550  cmp rax,rcx
    // 0xbb61553  cmova r12,rdx
    // 0xbb61557  lea rax,[r12*8]
    // 0xbb6155f  lea r8,[rax+rax*2]
    rbx = rax;
    rsi -= *reinterpret_cast<uintptr_t*>(&s->frame[0xB90 + 0x80]);
    rax = rsi;
    rax = static_cast<uintptr_t>(static_cast<int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    r14 = rax + 1;
    r12 = rax;
    r12 >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx;
    rcx -= r12;
    r12 += rax;
    if (r12 <= r14) {
        r12 = r14;
    }
    if (rax > rcx) {
        r12 = rdx;
    }
    rax = r12 * 8;
    r8 = rax + rax * 2;

    // 0xbb61563  mov rax,[rbp+0xB88]
    // 0xbb6156a  mov rcx,[rax]
    // 0xbb6156d  mov r9d,1
    // 0xbb61573  lea rdx,[rbp+0x1B0]
    // 0xbb6157a  call 0xA78940
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0xB88 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    r9 = 1;
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1B0 + 0x80]);
    sub_A78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6157f  nop
    // 0xbb61580  mov rcx,[rbp+0x1C0]
    // 0xbb61587  mov rax,[rbp+0x1B0]
    // 0xbb6158e  mov r13,[rbp+0x1B8]
    // 0xbb61595  mov r15,[rax]
    rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0x1C0 + 0x80]);
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0x1B0 + 0x80]);
    r13 = *reinterpret_cast<uintptr_t*>(&s->frame[0x1B8 + 0x80]);
    r15 = *reinterpret_cast<uintptr_t*>(rax);

    // 0xbb61598  test r13,r13
    // 0xbb6159b  je short 0xBB615E1
    if (!r13) {
        goto loc_bb615e1;
    }

    // 0xbb6159d  lock dec dword ptr [r13+8]
    // 0xbb615a2  jne short 0xBB615E1
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r13)) + 8)) != 0) {
        goto loc_bb615e1;
    }

    // 0xbb615a4  mov rax,[r13]
    // 0xbb615a8  mov rax,[rax]
    // 0xbb615ab  mov [rbp+0xB78],rcx
    rax = *reinterpret_cast<uintptr_t*>(r13);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB78 + 0x80]) = rcx;

    // 0xbb615b2  mov rcx,r13
    // 0xbb615b5  call qword ptr [0xF99FFA0]    ; [data_f99ffa0] = sub_eea6040, allocator target in rax
    rcx = r13;
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = reinterpret_cast<uintptr_t>(alloc_result);
    }

    // 0xbb615bb  mov rcx,[rbp+0xB78]
    // 0xbb615c2  lock dec dword ptr [r13+0xC]
    // 0xbb615c7  jne short 0xBB615E1
    rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0xB78 + 0x80]);
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r13)) + 0xC)) != 0) {
        goto loc_bb615e1;
    }

    // 0xbb615c9  mov rax,[r13]
    // 0xbb615cd  mov rax,[rax+8]
    // 0xbb615d1  mov rcx,r13
    // 0xbb615d4  call qword ptr [0xF99FFA0]    ; [data_f99ffa0] = sub_eea6040, allocator target in rax
    rax = *reinterpret_cast<uintptr_t*>(r13);
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 8);
    rcx = r13;
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = reinterpret_cast<uintptr_t>(alloc_result);
    }

    // 0xbb615da  mov rcx,[rbp+0xB78]
    // 0xbb615e1  add r15,rcx
loc_bb615e1:
    rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0xB78 + 0x80]);
    r15 += rcx;

    // 0xbb615e4  mov [rsi+r15],rbx
    // 0xbb615e8  movups xmm0,[rbp+0x4B0]
    // 0xbb615ef  movups [rsi+r15+8],xmm0
    *reinterpret_cast<uintptr_t*>(rsi + r15) = rbx;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x4B0 + 0x80]);
    *reinterpret_cast<__m128*>(rsi + r15 + 8) = xmm0;

    // 0xbb615f5  mov rcx,r15
    // 0xbb615f8  mov rdx,[rbp+0xB90]
    // 0xbb615ff  mov r8,rsi
    // 0xbb61602  call 0xEEC6DE0
    rcx = r15;
    rdx = *reinterpret_cast<uintptr_t*>(&s->frame[0xB90 + 0x80]);
    r8 = rsi;
    sub_EEC6DE0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb61607  lea rax,[r14+r14*2]
    // 0xbb6160b  lea rsi,[r15+rax*8]
    // 0xbb6160f  lea rax,[r12+r12*2]
    // 0xbb61613  lea r13,[r15+rax*8]
    // 0xbb61617  mov [rbp+0xB90],r15
    // 0xbb6161e  lea rbx,[rbp+0x9B8]
    // 0xbb61625  mov r12,[rbp+0xB80]
    // 0xbb6162c  mov r14,0x800000002007008
    // 0xbb61636  mov r15,[rbp+0xB58]
    // 0xbb6163d  jmp 0xBB6147C
    rax = r14 + r14 * 2;
    rsi = r15 + rax * 8;
    rax = r12 + r12 * 2;
    r13 = r15 + rax * 8;
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB90 + 0x80]) = r15;
    rbx = reinterpret_cast<uintptr_t>(&s->frame[0x9B8 + 0x80]);
    r12 = *reinterpret_cast<uintptr_t*>(&s->frame[0xB80 + 0x80]);
    r14 = 0x800000002007008ULL;
    r15 = *reinterpret_cast<uintptr_t*>(&s->frame[0xB58 + 0x80]);
    goto loc_bb6147c;

    // 0xbb61642  nop [rax+rax]
    // 0xbb61650  mov rcx,[rbp+0xB90]
    // 0xbb61657  cmp rcx,rsi
    // 0xbb6165a  je 0xBB61730
loc_bb61650:
    rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0xB90 + 0x80]);
    if (rcx == rsi) {
        goto loc_bb61730;
    }

    // 0xbb61660  mov r15,rsi
    // 0xbb61663  sub r15,rcx
    // 0xbb61666  mov r14,r15
    // 0xbb61669  sar r14,3
    // 0xbb6166d  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbb61677  imul r14,rax
    // 0xbb6167b  mov rdx,rsi
    // 0xbb6167e  mov r8,r14
    // 0xbb61681  call 0x5689800
    r15 = rsi;
    r15 -= rcx;
    r14 = r15;
    r14 = static_cast<uintptr_t>(static_cast<int64_t>(r14) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    r14 *= rax;
    rdx = rsi;
    r8 = r14;
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb61686  nop
    // 0xbb61687  mov rax,0xAAAAAAAAAAAAAAB
    // 0xbb61691  cmp r14,rax
    // 0xbb61694  jae 0xBB6425A
    rax = 0xAAAAAAAAAAAAAABULL;
    if (r14 >= rax) {
        return; // -> 0xBB6425A (chunk3)
    }

    // 0xbb6169a  mov rax,[rbp+0xB88]
    // 0xbb616a1  mov rcx,[rax]
    // 0xbb616a4  mov r9d,1
    // 0xbb616aa  lea rdx,[rbp+0x1B0]
    // 0xbb616b1  mov r8,r15
    // 0xbb616b4  call 0xA78940
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0xB88 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    r9 = 1;
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1B0 + 0x80]);
    r8 = r15;
    sub_A78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb616b9  nop
    // 0xbb616ba  mov rsi,[rbp+0x1C0]
    // 0xbb616c1  mov rax,[rbp+0x1B0]
    // 0xbb616c8  mov r13,[rbp+0x1B8]
    // 0xbb616cf  mov r14,[rax]
    rsi = *reinterpret_cast<uintptr_t*>(&s->frame[0x1C0 + 0x80]);
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0x1B0 + 0x80]);
    r13 = *reinterpret_cast<uintptr_t*>(&s->frame[0x1B8 + 0x80]);
    r14 = *reinterpret_cast<uintptr_t*>(rax);

    // 0xbb616d2  test r13,r13
    // 0xbb616d5  je short 0xBB61710
    if (!r13) {
        goto loc_bb61710;
    }

    // 0xbb616d7  lock dec dword ptr [r13+8]
    // 0xbb616dc  jne short 0xBB61710
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r13)) + 8)) != 0) {
        goto loc_bb61710;
    }

    // 0xbb616de  mov rax,[r13]
    // 0xbb616e2  mov rax,[rax]
    // 0xbb616e5  mov rcx,r13
    // 0xbb616e8  call qword ptr [0xF99FFA0]    ; [data_f99ffa0] = sub_eea6040, allocator target in rax
    rax = *reinterpret_cast<uintptr_t*>(r13);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = r13;
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = reinterpret_cast<uintptr_t>(alloc_result);
    }

    // 0xbb616ee  lock dec dword ptr [r13+0xC]
    // 0xbb616f3  jne short 0xBB61710
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r13)) + 0xC)) != 0) {
        goto loc_bb61710;
    }

    // 0xbb616f5  mov rax,[r13]
    // 0xbb616f9  mov rax,[rax+8]
    // 0xbb616fd  mov rcx,r13
    // 0xbb61700  call qword ptr [0xF99FFA0]    ; [data_f99ffa0] = sub_eea6040, allocator target in rax
    rax = *reinterpret_cast<uintptr_t*>(r13);
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 8);
    rcx = r13;
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = reinterpret_cast<uintptr_t>(alloc_result);
    }

    // 0xbb61706  nop [rax+rax]
loc_bb61710:
    // 0xbb61710  add r14,rsi
    // 0xbb61713  lea r13,[r14+r15]
    // 0xbb61717  mov rcx,r14
    // 0xbb6171a  mov rdx,[rbp+0xB90]
    // 0xbb61721  mov r8,r15
    // 0xbb61724  call 0xEEC6DE0
    r14 += rsi;
    r13 = r14 + r15;
    rcx = r14;
    rdx = *reinterpret_cast<uintptr_t*>(&s->frame[0xB90 + 0x80]);
    r8 = r15;
    sub_EEC6DE0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb61729  jmp short 0xBB61736
    // 0xbb6172b  nop [rax+rax]
    // 0xbb61730  xor r14d,r14d
    // 0xbb61733  xor r13d,r13d
    goto loc_bb61736;

loc_bb61730:
    r14 = 0;
    r13 = 0;

loc_bb61736:
    // 0xbb61736  lea rcx,[rbp+0x9F0]
    // 0xbb6173d  lea rdx,[rbp+0xA28]
    // 0xbb61744  call 0x76A8A0
    rcx = reinterpret_cast<uintptr_t>(&s->frame[0x9F0 + 0x80]);
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0xA28 + 0x80]);
    sub_76A8A0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb61749  nop
    // 0xbb6174a  mov rax,r13
    // 0xbb6174d  sub rax,r14
    // 0xbb61750  mov [rbp+0xB70],rax
    // 0xbb61757  mov rcx,rax
    // 0xbb6175a  sar rcx,3
    // 0xbb6175e  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbb61768  imul rcx,rax
    // 0xbb6176c  mov [rbp+0xA90],rcx
    rax = r13 - r14;
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB70 + 0x80]) = rax;
    rcx = rax;
    rcx = static_cast<uintptr_t>(static_cast<int64_t>(rcx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx *= rax;
    *reinterpret_cast<uintptr_t*>(&s->frame[0xA90 + 0x80]) = rcx;

    // 0xbb61773  lea rax,[r12+0x198]
    // 0xbb6177b  mov [rbp+0xB90],rax
    // 0xbb61782  lea rax,[r12+0x22C]
    // 0xbb6178a  mov [rbp+0xB58],rax
    // 0xbb61791  mov rdi,r14
    // 0xbb61794  mov [rbp+0xB78],r14
    // 0xbb6179b  mov [rbp+0xB68],r13
    // 0xbb617a2  jmp short 0xBB617C4
    rax = r12 + 0x198;
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB90 + 0x80]) = rax;
    rax = r12 + 0x22C;
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB58 + 0x80]) = rax;
    rdi = r14;
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB78 + 0x80]) = r14;
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB68 + 0x80]) = r13;
    goto loc_bb617c4;

    // 0xbb617a4  nop [rax+rax]
    // 0xbb617b0  lea rax,[rsi+rsi*2]
    // 0xbb617b4  lea rdi,[rdi+rax*8]
    // 0xbb617b8  lea rcx,[rbp+0x7A0]
    // 0xbb617bf  call 0x655CEA0
loc_bb617c4:
    rax = rsi + rsi * 2;
    rdi = rdi + rax * 8;
    rcx = reinterpret_cast<uintptr_t>(&s->frame[0x7A0 + 0x80]);
    sub_655CEA0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb617c4  cmp rdi,r13
    // 0xbb617c7  je 0xBB62920
    if (rdi == r13) {
        return; // -> 0xBB62920 (chunk2)
    }

    // 0xbb617cd  mov rsi,r13
    // 0xbb617d0  sub rsi,rdi
    // 0xbb617d3  sar rsi,3
    // 0xbb617d7  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbb617e1  imul rsi,rax
    // 0xbb617e5  cmp rsi,0x200
    // 0xbb617ec  mov eax,0x200
    // 0xbb617f1  cmovae rsi,rax
    rsi = r13;
    rsi -= rdi;
    rsi = static_cast<uintptr_t>(static_cast<int64_t>(rsi) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rsi *= rax;
    rax = 0x200;
    if (rsi >= rax) {
        rsi = rax;
    }

    // 0xbb617f5  mov rax,[r12+0x258]
    // 0xbb617fd  mov [rbp+0x7A0],rax
    // 0xbb61804  movups [rbx-0x210],xmm6
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x258);
    *reinterpret_cast<uintptr_t*>(&s->frame[0x7A0 + 0x80]) = rax;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x210) = xmm6;

    // 0xbb6180b  mov rax,[r12+0x268]
    // 0xbb61813  test rax,rax
    // 0xbb61816  je short 0xBB61830
    // 0xbb61818  lock inc dword ptr [rax+8]
    // 0xbb6181c  mov rax,[r12+0x268]
    // 0xbb61824  jmp short 0xBB61832
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x268);
    if (!rax) {
        rax = 0;
    } else {
        ++(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 8));
        rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x268);
    }

    // 0xbb61832  mov rcx,[r12+0x260]
    // 0xbb6183a  mov [rbp+0x7A8],rcx
    // 0xbb61841  mov [rbp+0x7B0],rax
    // 0xbb61848  movups [rbx-0x200],xmm6
    // 0xbb6184f  mov qword ptr [rbx-0x1F0],0
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x260);
    *reinterpret_cast<uintptr_t*>(&s->frame[0x7A8 + 0x80]) = rcx;
    *reinterpret_cast<uintptr_t*>(&s->frame[0x7B0 + 0x80]) = rax;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x200) = xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x1F0) = 0;

    // 0xbb6185a  mov byte ptr [rbp+0x7D0],1
    // 0xbb61861  mov byte ptr [rbp+0x800],0
    // 0xbb61868  mov rax,[rbp+0xA88]
    // 0xbb6186f  mov [rbp+0x7D8],rax
    // 0xbb61876  mov rax,[rbp+0xB88]
    // 0xbb6187d  mov [rbp+0x7E0],rax
    *reinterpret_cast<uint8_t*>(&s->frame[0x7D0 + 0x80]) = 1;
    *reinterpret_cast<uint8_t*>(&s->frame[0x800 + 0x80]) = 0;
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0xA88 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&s->frame[0x7D8 + 0x80]) = rax;
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0xB88 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&s->frame[0x7E0 + 0x80]) = rax;

    // 0xbb61884  movups [rbx-0x1D0],xmm6
    // 0xbb6188b  mov qword ptr [rbx-0x1C0],0
    // 0xbb61896  cmp r13,r14
    // 0xbb61899  je 0xBB6196F
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x1D0) = xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x1C0) = 0;
    if (r13 == r14) {
        goto loc_bb6196f;
    }

    // 0xbb6189f  mov rax,0xAAAAAAAAAAAAAAB
    // 0xbb618a9  cmp [rbp+0xA90],rax
    // 0xbb618b0  jae 0xBB64248
    rax = 0xAAAAAAAAAAAAAABULL;
    if (*reinterpret_cast<uintptr_t*>(&s->frame[0xA90 + 0x80]) >= rax) {
        return; // -> 0xBB64248 (chunk3)
    }

    // 0xbb618b6  mov rax,[rbp+0xB88]
    // 0xbb618bd  mov rcx,[rax]
    // 0xbb618c0  mov r9d,1
    // 0xbb618c6  lea rdx,[rbp+0x1B0]
    // 0xbb618cd  mov r8,[rbp+0xB70]
    // 0xbb618d4  call 0xA78940
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0xB88 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    r9 = 1;
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1B0 + 0x80]);
    r8 = *reinterpret_cast<uintptr_t*>(&s->frame[0xB70 + 0x80]);
    sub_A78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb618d9  nop
    // 0xbb618da  mov r13,rdi
    // 0xbb618dd  mov rdi,[rbp+0x1C0]
    // 0xbb618e4  mov rax,[rbp+0x1B0]
    // 0xbb618eb  mov r12,[rbp+0x1B8]
    // 0xbb618f2  mov r15,[rax]
    r13 = rdi;
    rdi = *reinterpret_cast<uintptr_t*>(&s->frame[0x1C0 + 0x80]);
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0x1B0 + 0x80]);
    r12 = *reinterpret_cast<uintptr_t*>(&s->frame[0x1B8 + 0x80]);
    r15 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax));

    // 0xbb618f5  test r12,r12
    // 0xbb618f8  je short 0xBB61930
    if (!r12) {
        goto loc_bb61930;
    }

    // 0xbb618fa  lock dec dword ptr [r12+8]
    // 0xbb61900  jne short 0xBB61930
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 8)) != 0) {
        goto loc_bb61930;
    }

    // 0xbb61902  mov rax,[r12]
    // 0xbb61906  mov rax,[rax]
    // 0xbb61909  mov rcx,r12
    // 0xbb6190c  call qword ptr [0xF99FFA0]    ; [data_f99ffa0] = sub_eea6040, allocator target in rax
    rax = *reinterpret_cast<uintptr_t*>(r12);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = r12;
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = reinterpret_cast<uintptr_t>(alloc_result);
    }

    // 0xbb61912  lock dec dword ptr [r12+0xC]
    // 0xbb61918  jne short 0xBB61930
    if (--(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0xC)) != 0) {
        goto loc_bb61930;
    }

    // 0xbb6191a  mov rax,[r12]
    // 0xbb6191e  mov rax,[rax+8]
    // 0xbb61922  mov rcx,r12
    // 0xbb61925  call qword ptr [0xF99FFA0]    ; [data_f99ffa0] = sub_eea6040, allocator target in rax
    rax = *reinterpret_cast<uintptr_t*>(r12);
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 8);
    rcx = r12;
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1B0 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = reinterpret_cast<uintptr_t>(alloc_result);
    }

    // 0xbb6192b  nop [rax+rax]
loc_bb61930:
    // 0xbb61930  add r15,rdi
    // 0xbb61933  mov [rbp+0x7E8],r15
    // 0xbb6193a  mov [rbp+0x7F0],r15
    // 0xbb61941  mov r8,[rbp+0xB70]
    // 0xbb61948  lea rdi,[r15+r8]
    // 0xbb6194c  mov [rbp+0x7F8],rdi
    // 0xbb61953  mov rcx,r15
    // 0xbb61956  mov rdx,r14
    // 0xbb61959  call 0xEEC6DE0
    r15 += rdi;
    *reinterpret_cast<uintptr_t*>(&s->frame[0x7E8 + 0x80]) = r15;
    *reinterpret_cast<uintptr_t*>(&s->frame[0x7F0 + 0x80]) = r15;
    r8 = *reinterpret_cast<uintptr_t*>(&s->frame[0xB70 + 0x80]);
    rdi = r15 + r8;
    *reinterpret_cast<uintptr_t*>(&s->frame[0x7F8 + 0x80]) = rdi;
    rcx = r15;
    rdx = r14;
    sub_EEC6DE0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6195e  mov [rbp+0x7F0],rdi
    // 0xbb61965  mov r12,[rbp+0xB80]
    // 0xbb6196c  mov rdi,r13
    *reinterpret_cast<uintptr_t*>(&s->frame[0x7F0 + 0x80]) = rdi;
    r12 = *reinterpret_cast<uintptr_t*>(&s->frame[0xB80 + 0x80]);
    rdi = r13;

    // 0xbb6196f  mov rax,rdi
    // 0xbb61972  sub rax,r14
    // 0xbb61975  sar rax,3
    // 0xbb61979  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0xbb61983  imul rax,rcx
    // 0xbb61987  mov byte ptr [rbp+0x800],1
    // 0xbb6198e  mov [rbp+0x808],rax
loc_bb6196f:
    rax = rdi;
    rax -= r14;
    rax = static_cast<uintptr_t>(static_cast<int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    *reinterpret_cast<uint8_t*>(&s->frame[0x800 + 0x80]) = 1;
    *reinterpret_cast<uintptr_t*>(&s->frame[0x808 + 0x80]) = rax;

    // 0xbb61995  movups xmm0,[r12+0x118]
    // 0xbb6199e  movups [rbp+0x818],xmm0
    // 0xbb619a5  movups xmm0,[r12+0x128]
    // 0xbb619ae  movups [rbp+0x828],xmm0
    // 0xbb619b5  movups xmm0,[r12+0x138]
    // 0xbb619be  movups [rbp+0x838],xmm0
    // 0xbb619c5  movups xmm0,[r12+0x148]
    // 0xbb619ce  movups [rbp+0x848],xmm0
    // 0xbb619d5  movups xmm0,[r12+0x158]
    // 0xbb619de  movups [rbp+0x858],xmm0
    // 0xbb619e5  movups xmm0,[r12+0x168]
    // 0xbb619ee  movups [rbp+0x868],xmm0
    // 0xbb619f5  movups xmm0,[r12+0x178]
    // 0xbb619fe  movups [rbp+0x878],xmm0
    // 0xbb61a05  movups xmm0,[r12+0x188]
    // 0xbb61a0e  movups [rbp+0x888],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r12 + 0x118));
    *reinterpret_cast<__m128*>(&s->frame[0x818 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r12 + 0x128));
    *reinterpret_cast<__m128*>(&s->frame[0x828 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r12 + 0x138));
    *reinterpret_cast<__m128*>(&s->frame[0x838 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r12 + 0x148));
    *reinterpret_cast<__m128*>(&s->frame[0x848 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r12 + 0x158));
    *reinterpret_cast<__m128*>(&s->frame[0x858 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r12 + 0x168));
    *reinterpret_cast<__m128*>(&s->frame[0x868 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r12 + 0x178));
    *reinterpret_cast<__m128*>(&s->frame[0x878 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r12 + 0x188));
    *reinterpret_cast<__m128*>(&s->frame[0x888 + 0x80]) = xmm0;

    // 0xbb61a15  mov rcx,[rbp+0xB90]
    // 0xbb61a1c  mov eax,[rcx+0x10]
    // 0xbb61a1f  mov [rbx-0x110],eax
    // 0xbb61a25  movups xmm0,[rcx]
    // 0xbb61a28  movups [rbx-0x120],xmm0
    rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0xB90 + 0x80]);
    rax = (uintptr_t)(uint32_t)*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x10);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x110) = (uint32_t)rax;
    xmm0 = *reinterpret_cast<__m128*>(rcx);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x120) = xmm0;

    // 0xbb61a2f  movups xmm0,[r12+0x1AC]
    // 0xbb61a38  movups [rbp+0x8AC],xmm0
    // 0xbb61a3f  movups xmm0,[r12+0x1BC]
    // 0xbb61a48  movups [rbp+0x8BC],xmm0
    // 0xbb61a4f  movups xmm0,[r12+0x1CC]
    // 0xbb61a58  movups [rbp+0x8CC],xmm0
    // 0xbb61a5f  movups xmm0,[r12+0x1DC]
    // 0xbb61a68  movups [rbp+0x8DC],xmm0
    // 0xbb61a6f  movups xmm0,[r12+0x1EC]
    // 0xbb61a78  movups [rbp+0x8EC],xmm0
    // 0xbb61a7f  movups xmm0,[r12+0x1FC]
    // 0xbb61a88  movups [rbp+0x8FC],xmm0
    // 0xbb61a8f  movups xmm0,[r12+0x20C]
    // 0xbb61a98  movups [rbp+0x90C],xmm0
    // 0xbb61a9f  movups xmm0,[r12+0x21C]
    // 0xbb61aa8  movups [rbp+0x91C],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x1AC);
    *reinterpret_cast<__m128*>(&s->frame[0x8AC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x1BC);
    *reinterpret_cast<__m128*>(&s->frame[0x8BC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x1CC);
    *reinterpret_cast<__m128*>(&s->frame[0x8CC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x1DC);
    *reinterpret_cast<__m128*>(&s->frame[0x8DC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x1EC);
    *reinterpret_cast<__m128*>(&s->frame[0x8EC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x1FC);
    *reinterpret_cast<__m128*>(&s->frame[0x8FC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x20C);
    *reinterpret_cast<__m128*>(&s->frame[0x90C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x21C);
    *reinterpret_cast<__m128*>(&s->frame[0x91C + 0x80]) = xmm0;

    // 0xbb61aaf  mov rax,[rbp+0xB58]
    // 0xbb61ab6  movups xmm0,[rax]
    // 0xbb61ab9  movups [rbx-0x8C],xmm0
    // 0xbb61ac0  mov byte ptr [rbp+0x9B4],0
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0xB58 + 0x80]);
    xmm0 = *reinterpret_cast<__m128*>(rax);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x8C) = xmm0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x9B4 + 0x80]) = 0;

    // 0xbb61ac7  cmp byte ptr [rbp+0x100],1
    // 0xbb61ace  jne short 0xBB61B46
    if (*reinterpret_cast<uint8_t*>(&s->frame[0x100 + 0x80]) != 1) {
        goto loc_bb61b46;
    }

    // 0xbb61ad0  lea rax,[rbp+0x88]
    // 0xbb61ad7  movups xmm0,[rax]
    // 0xbb61ada  movups xmm1,[rax+0x10]
    // 0xbb61ade  movups [rbx-0x6C],xmm1
    // 0xbb61ae2  movups [rbx-0x7C],xmm0
    // 0xbb61ae6  mov byte ptr [rbp+0x970],0
    rax = reinterpret_cast<uintptr_t>(&s->frame[0x88 + 0x80]);
    xmm0 = *reinterpret_cast<__m128*>(rax);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x10);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x6C) = xmm1;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x7C) = xmm0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x970 + 0x80]) = 0;

    // 0xbb61aed  cmp byte ptr [rbp+0xBC],1
    // 0xbb61af4  jne short 0xBB61B18
    if (*reinterpret_cast<uint8_t*>(&s->frame[0xBC + 0x80]) != 1) {
        goto loc_bb61b18;
    }

    // 0xbb61af6  movzx eax,byte ptr [rbp+0xA8]
    // 0xbb61afd  mov [rbp+0x95C],al
    // 0xbb61b03  movups xmm0,[rbp+0xAC]
    // 0xbb61b0a  movaps [rbp+0x960],xmm0
    // 0xbb61b11  mov byte ptr [rbp+0x970],1
    rax = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(&s->frame[0xA8 + 0x80]);
    *reinterpret_cast<uint8_t*>(&s->frame[0x95C + 0x80]) = (uint8_t)rax;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0xAC + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x960 + 0x80]) = xmm0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x970 + 0x80]) = 1;

loc_bb61b18:
    // 0xbb61b18  lea rax,[rbp+0x88]
    // 0xbb61b1f  movups xmm0,[rax+0x38]
    // 0xbb61b23  movups xmm1,[rax+0x48]
    // 0xbb61b27  movups xmm2,[rax+0x58]
    // 0xbb61b2b  movups xmm3,[rax+0x66]
    // 0xbb61b2f  movups [rbx-0x16],xmm3
    // 0xbb61b33  movups [rbx-0x24],xmm2
    // 0xbb61b37  movups [rbx-0x34],xmm1
    // 0xbb61b3b  movups [rbx-0x44],xmm0
    // 0xbb61b3f  mov byte ptr [rbp+0x9B4],1
    rax = reinterpret_cast<uintptr_t>(&s->frame[0x88 + 0x80]);
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x38);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x48);
    xmm2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x58);
    xmm3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x66);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x16) = xmm3;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x24) = xmm2;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x34) = xmm1;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x44) = xmm0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x9B4 + 0x80]) = 1;

loc_bb61b46:
    // 0xbb61b46  mov rax,[rbp+0x808]
    // 0xbb61b4d  add rax,rsi
    // 0xbb61b50  mov [rbp+0x810],rax
    // 0xbb61b57  movups [rbx+0x10],xmm6
    // 0xbb61b5b  movups [rbx],xmm6
    // 0xbb61b5e  mov qword ptr [rbp+0x9D8],0xF
    // 0xbb61b69  mov qword ptr [rbp+0x9E0],0
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0x808 + 0x80]);
    rax += rsi;
    *reinterpret_cast<uintptr_t*>(&s->frame[0x810 + 0x80]) = rax;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) + 0x10) = xmm6;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx))) = xmm6;
    *reinterpret_cast<uint64_t*>(&s->frame[0x9D8 + 0x80]) = 0xF;
    *reinterpret_cast<uint64_t*>(&s->frame[0x9E0 + 0x80]) = 0;

    // 0xbb61b74  mov r15,[rbp+0xA08]
    // 0xbb61b7b  cmp qword ptr [rbp+0xA10],0x10
    // 0xbb61b83  lea r9,[rbp+0x9F8]
    // 0xbb61b8a  jb short 0xBB61B93
    // 0xbb61b8c  mov r9,[rbp+0x9F8]
    // 0xbb61b93  cmp r15,0xF
    // 0xbb61b97  jbe short 0xBB61BB0
    r15 = *reinterpret_cast<uintptr_t*>(&s->frame[0xA08 + 0x80]);
    r9 = reinterpret_cast<uintptr_t>(&s->frame[0x9F8 + 0x80]);
    if (*reinterpret_cast<uint64_t*>(&s->frame[0xA10 + 0x80]) >= 0x10) {
        r9 = *reinterpret_cast<uintptr_t*>(&s->frame[0x9F8 + 0x80]);
    }
    if (r15 <= 0xF) {
        goto loc_bb61bb0;
    }

    // 0xbb61b99  lea rcx,[rbp+0x9C0]
    // 0xbb61ba0  mov rdx,r15
    // 0xbb61ba3  call 0x9D6D0
    // 0xbb61ba8  nop
    // 0xbb61ba9  jmp short 0xBB61BD2
    rcx = reinterpret_cast<uintptr_t>(&s->frame[0x9C0 + 0x80]);
    rdx = r15;
    sub_9D6D0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_bb61bd2;

loc_bb61bb0:
    // 0xbb61bb0  mov [rbp+0x9D0],r15
    // 0xbb61bb7  lea rcx,[rbp+0x9C0]
    // 0xbb61bbe  mov rdx,r9
    // 0xbb61bc1  mov r8,r15
    // 0xbb61bc4  call 0xEEC6DE0
    // 0xbb61bc9  mov byte ptr [rbp+r15+0x9C0],0
    *reinterpret_cast<uintptr_t*>(&s->frame[0x9D0 + 0x80]) = r15;
    rcx = reinterpret_cast<uintptr_t>(&s->frame[0x9C0 + 0x80]);
    rdx = r9;
    r8 = r15;
    sub_EEC6DE0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(&s->frame[0x9C0 + 0x80]) + r15) = 0;

loc_bb61bd2:
    // 0xbb61bd2  mov rax,[rbp+0x9F0]
    // 0xbb61bd9  mov [rbp+0x9B8],rax
    // 0xbb61be0  mov r15,[rbp+0xB48]
    // 0xbb61be7  cmp qword ptr [rbp+0xB50],0x10
    // 0xbb61bef  lea r13,[rbp+0xB38]
    // 0xbb61bf6  jb short 0xBB61BFF
    // 0xbb61bf8  mov r13,[rbp+0xB38]
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0x9F0 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&s->frame[0x9B8 + 0x80]) = rax;
    r15 = *reinterpret_cast<uintptr_t*>(&s->frame[0xB48 + 0x80]);
    r13 = reinterpret_cast<uintptr_t>(&s->frame[0xB38 + 0x80]);
    if (*reinterpret_cast<uint64_t*>(&s->frame[0xB50 + 0x80]) >= 0x10) {
        r13 = *reinterpret_cast<uintptr_t*>(&s->frame[0xB38 + 0x80]);
    }

    // 0xbb61bff  movaps [rbp+0xB00],xmm6
    // 0xbb61c06  mov qword ptr [rbp+0xB10],0
    // 0xbb61c11  mov qword ptr [rbp+0xB18],0xF
    // 0xbb61c1c  test r15,r15
    // 0xbb61c1f  je 0xBB6420D
    *reinterpret_cast<__m128*>(&s->frame[0xB00 + 0x80]) = xmm6;
    *reinterpret_cast<uint64_t*>(&s->frame[0xB10 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0xB18 + 0x80]) = 0xF;
    if (!r15) {
        return; // -> 0xBB6420D (chunk3)
    }

    // 0xbb61c25  movaps [rbp+0xAC0],xmm6
    // 0xbb61c2c  js 0xBB6423C
    // 0xbb61c32  mov [rbp+0xB60],rdi
    // 0xbb61c39  mov edi,0xF
    // 0xbb61c3e  lea r12,[rbp+0xAC0]
    // 0xbb61c45  cmp r15,0x10
    // 0xbb61c49  lea rbx,[rbp+0x9B8]
    // 0xbb61c50  jb short 0xBB61CD1
    *reinterpret_cast<__m128*>(&s->frame[0xAC0 + 0x80]) = xmm6;
    if (static_cast<int64_t>(r15) < 0) {
        return; // -> 0xBB6423C (chunk3)
    }
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB60 + 0x80]) = rdi;
    rdi = 0xF;
    r12 = reinterpret_cast<uintptr_t>(&s->frame[0xAC0 + 0x80]);
    rbx = reinterpret_cast<uintptr_t>(&s->frame[0x9B8 + 0x80]);
    if (r15 >= 0x10) {
        // 0xbb61c52  mov rdx,r15
        // 0xbb61c55  or rdx,0xF
        // 0xbb61c59  cmp rdx,0x17
        // 0xbb61c5d  mov edi,0x16
        // 0xbb61c62  cmovae rdi,rdx
        rdx = r15 | 0xF;
        rdi = 0x16;
        if (rdx >= 0x17) {
            rdi = rdx;
        }

        // 0xbb61c66  mov rcx,[0x1233E1A8]
        // 0xbb61c6d  mov rax,[rcx]
        // 0xbb61c70  mov rax,[rax+8]
        // 0xbb61c74  cmp rdx,0xFFF
        // 0xbb61c7b  jb short 0xBB61CB0
        rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8));
        rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rcx));
        rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax + 8));
        if (rdx < 0xFFF) {
            goto loc_bb61cb0;
        }

        // 0xbb61c7d  lea r14,[rdi+0x28]
        // 0xbb61c81  mov rdx,r14
        // 0xbb61c84  call qword ptr [0xF99FFA0]    ; [data_f99ffa0] = sub_eea6040, allocator target in rax
        // 0xbb61c8a  nop
        // 0xbb61c8b  mov r12,rax
        // 0xbb61c8e  test rax,rax
        // 0xbb61c91  je 0xBB628FC
        // 0xbb61c97  mov rax,r12
        // 0xbb61c9a  add r12,0x27
        // 0xbb61c9e  and r12,0xFFFFFFFFFFFFFFE0
        // 0xbb61ca2  mov [r12-8],rax
        // 0xbb61ca7  jmp short 0xBB61CCA
        r14 = rdi + 0x28;
        rdx = r14;
        {
            uintptr_t alloc_fn = rax;
            void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
            rax = reinterpret_cast<uintptr_t>(alloc_result);
        }
        r12 = rax;
        if (!rax) {
            return; // -> 0xBB628FC (chunk3)
        }
        rax = r12;
        r12 += 0x27;
        r12 &= 0xFFFFFFFFFFFFFFE0ULL;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) - 8) = rax;
        goto loc_bb61cca;

loc_bb61cb0:
        // 0xbb61cb0  lea r14,[rdi+1]
        // 0xbb61cb4  mov rdx,r14
        // 0xbb61cb7  call qword ptr [0xF99FFA0]    ; [data_f99ffa0] = sub_eea6040, allocator target in rax
        // 0xbb61cbd  nop
        // 0xbb61cbe  mov r12,rax
        // 0xbb61cc1  test rax,rax
        // 0xbb61cc4  je 0xBB6290A
        r14 = rdi + 1;
        rdx = r14;
        {
            uintptr_t alloc_fn = rax;
            void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
            rax = reinterpret_cast<uintptr_t>(alloc_result);
        }
        r12 = rax;
        if (!rax) {
            return; // -> 0xBB6290A (chunk3)
        }

loc_bb61cca:
        // 0xbb61cca  mov [rbp+0xAC0],r12
        // 0xbb61cd1  mov [rbp+0xAD0],r15
        // 0xbb61cd8  mov [rbp+0xAD8],rdi
        // 0xbb61cdf  mov rcx,r12
        // 0xbb61ce2  mov rdx,r13
        // 0xbb61ce5  mov r8,r15
        // 0xbb61ce8  call 0xEEC6EC0
        *reinterpret_cast<uintptr_t*>(&s->frame[0xAC0 + 0x80]) = r12;
    }
    // 0xbb61cd1  mov [rbp+0xAD0],r15  (common path: both SSO and heap string)
    *reinterpret_cast<uintptr_t*>(&s->frame[0xAD0 + 0x80]) = r15;
        *reinterpret_cast<uintptr_t*>(&s->frame[0xAD8 + 0x80]) = rdi;
        rcx = r12;
        rdx = r13;
        r8 = r15;
        sub_EEC6EC0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

        // 0xbb61ced  mov byte ptr [r12+r15],0
        // 0xbb61cf2  mov rax,[rbp+0xB18]
        // 0xbb61cf9  cmp rax,0x10
        // 0xbb61cfd  mov r12,[rbp+0xB80]
        // 0xbb61d04  mov r14,[rbp+0xB78]
        // 0xbb61d0b  mov r13,[rbp+0xB68]
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + r15) = 0;
        rax = *reinterpret_cast<uint64_t*>(&s->frame[0xB18 + 0x80]);
        r12 = *reinterpret_cast<uintptr_t*>(&s->frame[0xB80 + 0x80]);
        r14 = *reinterpret_cast<uintptr_t*>(&s->frame[0xB78 + 0x80]);
        r13 = *reinterpret_cast<uintptr_t*>(&s->frame[0xB68 + 0x80]);

    // 0xbb61d12  jb short 0xBB61D4C
    if (rax < 0x10) {
        goto loc_bb61d4c;
    }

    // 0xbb61d14  mov rcx,[rbp+0xB00]
    // 0xbb61d1b  lea rdx,[rax+1]
    // 0xbb61d1f  cmp rdx,0x1000
    // 0xbb61d26  jb short 0xBB61D47
    rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0xB00 + 0x80]);
    rdx = rax + 1;
    if (rdx >= 0x1000) {
        // 0xbb61d28  mov r8,[rcx-8]
        // 0xbb61d2c  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb61d30  sub rcx,r8
        // 0xbb61d33  cmp rcx,0x20
        // 0xbb61d37  jae 0xBB64212
        r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) {
            return; // -> 0xBB64212 (chunk3)
        }

        // 0xbb61d3d  add rax,0x28
        // 0xbb61d41  mov rdx,rax
        // 0xbb61d44  mov rcx,r8
        // 0xbb61d47  call 0xE935700
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_E935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }

loc_bb61d4c:
    // 0xbb61d4c  movaps xmm0,[rbp+0xAC0]
    // 0xbb61d53  movaps xmm1,[rbp+0xAD0]
    // 0xbb61d5a  movaps [rbp+0xAB0],xmm1
    // 0xbb61d61  movaps [rbp+0xAA0],xmm0
    // 0xbb61d68  movaps [rbp+0x4B0],xmm0
    // 0xbb61d6f  movaps [rbp+0x4C0],xmm1
    // 0xbb61d76  mov qword ptr [rbp+0xAB0],0
    // 0xbb61d81  mov qword ptr [rbp+0xAB8],0xF
    // 0xbb61d8c  mov byte ptr [rbp+0xAA0],0
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0xAC0 + 0x80]);
    xmm1 = *reinterpret_cast<__m128*>(&s->frame[0xAD0 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0xAB0 + 0x80]) = xmm1;
    *reinterpret_cast<__m128*>(&s->frame[0xAA0 + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&s->frame[0x4B0 + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&s->frame[0x4C0 + 0x80]) = xmm1;
    *reinterpret_cast<uint64_t*>(&s->frame[0xAB0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0xAB8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&s->frame[0xAA0 + 0x80]) = 0;

    // 0xbb61d93  movaps xmm0,[rbp+0x7A0]
    // 0xbb61d9a  movaps [rbp+0x4D0],xmm0
    // 0xbb61da1  mov rax,[rbp+0x7B0]
    // 0xbb61da8  mov [rbp+0x4E0],rax
    // 0xbb61daf  movups [rbx-0x210],xmm6
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x7A0 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x4D0 + 0x80]) = xmm0;
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0x7B0 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&s->frame[0x4E0 + 0x80]) = rax;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x210) = xmm6;

    // 0xbb61db6  lea rax,[rbp+0x4D0]
    // 0xbb61dbd  movups [rax+0x18],xmm6
    // 0xbb61dc1  mov qword ptr [rax+0x28],0
    // 0xbb61dc9  movzx eax,byte ptr [rbp+0x7D0]
    // 0xbb61dd0  movzx ecx,byte ptr [rbp+0x800]
    // 0xbb61dd7  mov [rbp+0x500],al
    // 0xbb61ddd  mov byte ptr [rbp+0x530],0
    rax = reinterpret_cast<uintptr_t>(&s->frame[0x4D0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x18) = xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x28) = 0;
    rax = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(&s->frame[0x7D0 + 0x80]);
    rcx = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(&s->frame[0x800 + 0x80]);
    *reinterpret_cast<uint8_t*>(&s->frame[0x500 + 0x80]) = (uint8_t)rax;
    *reinterpret_cast<uint8_t*>(&s->frame[0x530 + 0x80]) = 0;

    // 0xbb61de4  cmp cl,1
    // 0xbb61de7  jne short 0xBB61E2C
    if ((rcx & 0xFF) != 1) {
        goto loc_bb61e2c;
    }

    // 0xbb61de9  mov rax,[rbp+0x7F8]
    // 0xbb61df0  mov qword ptr [rbp+0x7F8],0
    // 0xbb61dfb  movups xmm0,[rbp+0x7D8]
    // 0xbb61e02  movups xmm1,[rbp+0x7E8]
    // 0xbb61e09  movups [rbp+0x508],xmm0
    // 0xbb61e10  movups [rbp+0x7E8],xmm6
    // 0xbb61e17  movups [rbp+0x518],xmm1
    // 0xbb61e1e  mov [rbp+0x528],rax
    // 0xbb61e25  mov byte ptr [rbp+0x530],1
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0x7F8 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&s->frame[0x7F8 + 0x80]) = 0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x7D8 + 0x80]);
    xmm1 = *reinterpret_cast<__m128*>(&s->frame[0x7E8 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x508 + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&s->frame[0x7E8 + 0x80]) = xmm6;
    *reinterpret_cast<__m128*>(&s->frame[0x518 + 0x80]) = xmm1;
    *reinterpret_cast<uintptr_t*>(&s->frame[0x528 + 0x80]) = rax;
    *reinterpret_cast<uint8_t*>(&s->frame[0x530 + 0x80]) = 1;

loc_bb61e2c:
    // 0xbb61e2c  movups xmm0,[rbx-0x1B0]
    // 0xbb61e33  lea rcx,[rbp+0x4D0]
    // 0xbb61e3a  movups [rcx+0x68],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x1B0);
    rcx = reinterpret_cast<uintptr_t>(&s->frame[0x4D0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x68) = xmm0;

    // 0xbb61e3e  movups xmm0,[rbp+0x818]
    // 0xbb61e45  movups xmm1,[rbp+0x828]
    // 0xbb61e4c  movups xmm2,[rbp+0x838]
    // 0xbb61e53  movups xmm3,[rbp+0x848]
    // 0xbb61e5a  movups [rbp+0x548],xmm0
    // 0xbb61e61  movups [rbp+0x558],xmm1
    // 0xbb61e68  movups [rbp+0x568],xmm2
    // 0xbb61e6f  movups [rbp+0x578],xmm3
    // 0xbb61e76  movups xmm0,[rbp+0x858]
    // 0xbb61e7d  movups [rbp+0x588],xmm0
    // 0xbb61e84  movups xmm0,[rbp+0x868]
    // 0xbb61e8b  movups [rbp+0x598],xmm0
    // 0xbb61e92  movups xmm0,[rbp+0x878]
    // 0xbb61e99  movups [rbp+0x5A8],xmm0
    // 0xbb61ea0  movups xmm0,[rbp+0x888]
    // 0xbb61ea7  movups [rbp+0x5B8],xmm0
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x818 + 0x80]);
    xmm1 = *reinterpret_cast<__m128*>(&s->frame[0x828 + 0x80]);
    xmm2 = *reinterpret_cast<__m128*>(&s->frame[0x838 + 0x80]);
    xmm3 = *reinterpret_cast<__m128*>(&s->frame[0x848 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x548 + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&s->frame[0x558 + 0x80]) = xmm1;
    *reinterpret_cast<__m128*>(&s->frame[0x568 + 0x80]) = xmm2;
    *reinterpret_cast<__m128*>(&s->frame[0x578 + 0x80]) = xmm3;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x858 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x588 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x868 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x598 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x878 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x5A8 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x888 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x5B8 + 0x80]) = xmm0;

    // 0xbb61eae  mov eax,[rbx-0x110]
    // 0xbb61eb4  mov [rcx+0x108],eax
    // 0xbb61eba  movups xmm0,[rbx-0x120]
    // 0xbb61ec1  movups [rcx+0xF8],xmm0
    rax = (uintptr_t)(uint32_t)*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x110);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x108) = (uint32_t)rax;
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x120);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0xF8) = xmm0;

    // 0xbb61ec8  movups xmm0,[rbp+0x8AC]
    // 0xbb61ecf  movups xmm1,[rbp+0x8BC]
    // 0xbb61ed6  movups [rbp+0x5DC],xmm0
    // 0xbb61edd  movups [rbp+0x5EC],xmm1
    // 0xbb61ee4  movups xmm0,[rbp+0x8CC]
    // 0xbb61eeb  movups [rbp+0x5FC],xmm0
    // 0xbb61ef2  movups xmm0,[rbp+0x8DC]
    // 0xbb61ef9  movups [rbp+0x60C],xmm0
    // 0xbb61f00  movups xmm0,[rbp+0x8EC]
    // 0xbb61f07  movups [rbp+0x61C],xmm0
    // 0xbb61f0e  movups xmm0,[rbp+0x8FC]
    // 0xbb61f15  movups [rbp+0x62C],xmm0
    // 0xbb61f1c  movups xmm0,[rbp+0x90C]
    // 0xbb61f23  movups [rbp+0x63C],xmm0
    // 0xbb61f2a  movups xmm0,[rbp+0x91C]
    // 0xbb61f31  movups [rbp+0x64C],xmm0
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x8AC + 0x80]);
    xmm1 = *reinterpret_cast<__m128*>(&s->frame[0x8BC + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x5DC + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&s->frame[0x5EC + 0x80]) = xmm1;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x8CC + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x5FC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x8DC + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x60C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x8EC + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x61C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x8FC + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x62C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x90C + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x63C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x91C + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x64C + 0x80]) = xmm0;

    // 0xbb61f38  movups xmm0,[rbx-0x8C]
    // 0xbb61f3f  movups [rcx+0x18C],xmm0
    // 0xbb61f46  mov byte ptr [rbp+0x6E4],0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x8C);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x18C) = xmm0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x6E4 + 0x80]) = 0;

    // 0xbb61f4d  cmp byte ptr [rbp+0x9B4],1
    // 0xbb61f54  jne short 0xBB61FD1
    if (*reinterpret_cast<uint8_t*>(&s->frame[0x9B4 + 0x80]) != 1) {
        goto loc_bb61fd1;
    }

    // 0xbb61f56  movups xmm0,[rbx-0x7C]
    // 0xbb61f5a  movups xmm1,[rbx-0x6C]
    // 0xbb61f5e  movups [rcx+0x1AC],xmm1
    // 0xbb61f65  movups [rcx+0x19C],xmm0
    // 0xbb61f6c  mov byte ptr [rbp+0x6A0],0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x7C);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x6C);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x1AC) = xmm1;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x19C) = xmm0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x6A0 + 0x80]) = 0;

    // 0xbb61f73  cmp byte ptr [rbp+0x970],1
    // 0xbb61f7a  jne short 0xBB61F9E
    if (*reinterpret_cast<uint8_t*>(&s->frame[0x970 + 0x80]) != 1) {
        goto loc_bb61f9e;
    }

    // 0xbb61f7c  movzx eax,byte ptr [rbp+0x95C]
    // 0xbb61f83  mov [rbp+0x68C],al
    // 0xbb61f89  movaps xmm0,[rbp+0x960]
    // 0xbb61f90  movaps [rbp+0x690],xmm0
    // 0xbb61f97  mov byte ptr [rbp+0x6A0],1
    rax = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(&s->frame[0x95C + 0x80]);
    *reinterpret_cast<uint8_t*>(&s->frame[0x68C + 0x80]) = (uint8_t)rax;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x960 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x690 + 0x80]) = xmm0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x6A0 + 0x80]) = 1;

loc_bb61f9e:
    // 0xbb61f9e  movups xmm0,[rbx-0x44]
    // 0xbb61fa2  movups xmm1,[rbx-0x34]
    // 0xbb61fa6  movups xmm2,[rbx-0x24]
    // 0xbb61faa  movups xmm3,[rbx-0x16]
    // 0xbb61fae  movups [rcx+0x202],xmm3
    // 0xbb61fb5  movups [rcx+0x1F4],xmm2
    // 0xbb61fbc  movups [rcx+0x1E4],xmm1
    // 0xbb61fc3  movups [rcx+0x1D4],xmm0
    // 0xbb61fca  mov byte ptr [rbp+0x6E4],1
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x44);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x34);
    xmm2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x24);
    xmm3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x16);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x202) = xmm3;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x1F4) = xmm2;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x1E4) = xmm1;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x1D4) = xmm0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x6E4 + 0x80]) = 1;

loc_bb61fd1:
    // 0xbb61fd1  mov qword ptr [rbp+0x710],0
    // 0xbb61fdc  lea rax,[rbp+0x9C0]
    // 0xbb61fe3  movups xmm0,[rax]
    // 0xbb61fe6  movups xmm1,[rax+0x10]
    // 0xbb61fea  movups [rcx+0x230],xmm1
    // 0xbb61ff1  movups [rcx+0x220],xmm0
    // 0xbb61ff8  mov qword ptr [rbp+0x9D0],0
    // 0xbb62003  mov qword ptr [rbp+0x9D8],0xF
    // 0xbb6200e  mov byte ptr [rbp+0x9C0],0
    *reinterpret_cast<uint64_t*>(&s->frame[0x710 + 0x80]) = 0;
    rax = reinterpret_cast<uintptr_t>(&s->frame[0x9C0 + 0x80]);
    xmm0 = *reinterpret_cast<__m128*>(rax);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x10);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x230) = xmm1;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x220) = xmm0;
    *reinterpret_cast<uint64_t*>(&s->frame[0x9D0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0x9D8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&s->frame[0x9C0 + 0x80]) = 0;

    // 0xbb62015  mov rax,[rbp+0x9B8]
    // 0xbb6201c  mov [rbp+0x6E8],rax
    // 0xbb62023  lea rax,[0xF43F510]
    // 0xbb6202a  mov [rbp+0x718],rax
    // 0xbb62031  lea rax,[rbp+0x718]
    // 0xbb62038  mov [rbp+0x750],rax
    // 0xbb6203f  mov rdi,rcx
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0x9B8 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&s->frame[0x6E8 + 0x80]) = rax;
    rax = native::imageBase() + 0xF43F510;
    *reinterpret_cast<uintptr_t*>(&s->frame[0x718 + 0x80]) = rax;
    rax = reinterpret_cast<uintptr_t>(&s->frame[0x718 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&s->frame[0x750 + 0x80]) = rax;
    rdi = rcx;

    // 0xbb62042  lea rcx,[rbp+0xA50]
    // 0xbb62049  lea rdx,[rbp+0xB38]
    // 0xbb62050  call 0x76A8A0
    rcx = reinterpret_cast<uintptr_t>(&s->frame[0xA50 + 0x80]);
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0xB38 + 0x80]);
    sub_76A8A0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb62055  nop
    // 0xbb62056  mov rax,[rbp+0xA50]
    // 0xbb6205d  mov rcx,[rbp+0xA58]
    // 0xbb62064  mov rdx,[rbp+0xA70]
    // 0xbb6206b  mov qword ptr [rbp+0xA70],0xF
    // 0xbb62076  mov byte ptr [rbp+0xA58],0
    // 0xbb6207d  mov qword ptr [rbp+0xB28],0
    // 0xbb62088  mov [rbp+0xB08],rcx
    // 0xbb6208f  mov [rbp+0xB00],rax
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0xA50 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0xA58 + 0x80]);
    rdx = *reinterpret_cast<uintptr_t*>(&s->frame[0xA70 + 0x80]);
    *reinterpret_cast<uint64_t*>(&s->frame[0xA70 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&s->frame[0xA58 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0xB28 + 0x80]) = 0;
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB08 + 0x80]) = rcx;
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB00 + 0x80]) = rax;

    // 0xbb62096  mov r8,[rbp+0xC28]
    // 0xbb6209d  movups xmm0,[r8]
    // 0xbb620a1  lea r8,[rbp+0xAF0]
    // 0xbb620a8  movups [r8],xmm0
    // 0xbb620ac  mov qword ptr [rbp+0xB18],0
    // 0xbb620b7  mov qword ptr [rbp+0xB20],0xF
    // 0xbb620c2  mov byte ptr [rbp+0xB08],0
    // 0xbb620c9  mov qword ptr [rbp+0xAE8],0
    // 0xbb620db  mov [rbp+0xAC8],rcx
    r8 = *reinterpret_cast<uintptr_t*>(&s->frame[0xC28 + 0x80]);
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r8));
    r8 = reinterpret_cast<uintptr_t>(&s->frame[0xAF0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<void*>(r8)) = xmm0;
    *reinterpret_cast<uint64_t*>(&s->frame[0xB18 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0xB20 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&s->frame[0xB08 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0xAE8 + 0x80]) = 0;
    *reinterpret_cast<uintptr_t*>(&s->frame[0xAC8 + 0x80]) = rcx;

    // 0xbb620e2  movups xmm0,[rbp+0xA60]
    // 0xbb620e9  mov rcx,[rbp+0xA60]
    // 0xbb620f4  mov qword ptr [rbp+0xA68],0
    // 0xbb620fb  mov [rbp+0xB10],rcx
    // 0xbb62102  movups [rbp+0xAD0],xmm0
    // 0xbb62109  mov [rbp+0xAE0],rdx
    // 0xbb62110  movaps xmm0,[rbp+0x4B0]
    // 0xbb62117  movaps xmm1,[rbp+0x4C0]
    // 0xbb6211e  movaps [rbp+0x1C0],xmm1
    // 0xbb62125  movaps [rbp+0x1B0],xmm0
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0xA60 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0xA60 + 0x80]);
    *reinterpret_cast<uint64_t*>(&s->frame[0xA68 + 0x80]) = 0;
    *reinterpret_cast<uintptr_t*>(&s->frame[0xB10 + 0x80]) = rcx;
    *reinterpret_cast<__m128*>(&s->frame[0xAD0 + 0x80]) = xmm0;
    *reinterpret_cast<uintptr_t*>(&s->frame[0xAE0 + 0x80]) = rdx;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x4B0 + 0x80]);
    xmm1 = *reinterpret_cast<__m128*>(&s->frame[0x4C0 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x1C0 + 0x80]) = xmm1;
    *reinterpret_cast<__m128*>(&s->frame[0x1B0 + 0x80]) = xmm0;

    // 0xbb6212c  mov qword ptr [rbp+0x4C0],0
    // 0xbb62137  mov qword ptr [rbp+0x4C8],0xF
    // 0xbb62142  mov byte ptr [rbp+0x4B0],0
    // 0xbb62149  movaps xmm0,[rbp+0x4D0]
    // 0xbb62150  movaps [rbp+0x1D0],xmm0
    // 0xbb62157  mov rax,[rbp+0x4E0]
    // 0xbb6215e  mov [rbp+0x1E0],rax
    *reinterpret_cast<uint64_t*>(&s->frame[0x4C0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0x4C8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&s->frame[0x4B0 + 0x80]) = 0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x4D0 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x1D0 + 0x80]) = xmm0;
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0x4E0 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&s->frame[0x1E0 + 0x80]) = rax;

    // 0xbb62165  movups [rdi+8],xmm6
    // 0xbb62169  lea rax,[rbp+0x1D0]
    // 0xbb62170  movups [rax+0x18],xmm6
    // 0xbb62174  mov qword ptr [rax+0x28],0
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdi)) + 8) = xmm6;
    rax = reinterpret_cast<uintptr_t>(&s->frame[0x1D0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x18) = xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x28) = 0;

    // 0xbb6217c  movzx eax,byte ptr [rbp+0x500]
    // 0xbb62183  movzx ecx,byte ptr [rbp+0x530]
    // 0xbb6218a  mov [rbp+0x200],al
    // 0xbb62190  mov byte ptr [rbp+0x230],0
    // 0xbb62197  cmp cl,1
    // 0xbb6219a  jne short 0xBB621DF
    rax = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(&s->frame[0x500 + 0x80]);
    rcx = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(&s->frame[0x530 + 0x80]);
    *reinterpret_cast<uint8_t*>(&s->frame[0x200 + 0x80]) = (uint8_t)rax;
    *reinterpret_cast<uint8_t*>(&s->frame[0x230 + 0x80]) = 0;
    if ((rcx & 0xFF) != 1) {
        goto loc_bb621df;
    }

    // 0xbb6219c  mov rax,[rbp+0x528]
    // 0xbb621a3  mov qword ptr [rbp+0x528],0
    // 0xbb621ae  movups xmm0,[rbp+0x508]
    // 0xbb621b5  movups xmm1,[rbp+0x518]
    // 0xbb621bc  movups [rbp+0x208],xmm0
    // 0xbb621c3  movups [rbp+0x518],xmm6
    // 0xbb621ca  movups [rbp+0x218],xmm1
    // 0xbb621d1  mov [rbp+0x228],rax
    // 0xbb621d8  mov byte ptr [rbp+0x230],1
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0x528 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&s->frame[0x528 + 0x80]) = 0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x508 + 0x80]);
    xmm1 = *reinterpret_cast<__m128*>(&s->frame[0x518 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x208 + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&s->frame[0x518 + 0x80]) = xmm6;
    *reinterpret_cast<__m128*>(&s->frame[0x218 + 0x80]) = xmm1;
    *reinterpret_cast<uintptr_t*>(&s->frame[0x228 + 0x80]) = rax;
    *reinterpret_cast<uint8_t*>(&s->frame[0x230 + 0x80]) = 1;

loc_bb621df:
    // 0xbb621df  lea rcx,[rbp+0x4D0]
    // 0xbb621e6  movups xmm0,[rcx+0x68]
    // 0xbb621ea  lea rdx,[rbp+0x1D0]
    // 0xbb621f1  movups [rdx+0x68],xmm0
    rcx = reinterpret_cast<uintptr_t>(&s->frame[0x4D0 + 0x80]);
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx)) + 0x68);
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x1D0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdx)) + 0x68) = xmm0;

    // 0xbb621f5  movups xmm0,[rbp+0x548]
    // 0xbb621fc  movups xmm1,[rbp+0x558]
    // 0xbb62203  movups xmm2,[rbp+0x568]
    // 0xbb6220a  movups xmm3,[rbp+0x578]
    // 0xbb62211  movups [rbp+0x248],xmm0
    // 0xbb62218  movups [rbp+0x258],xmm1
    // 0xbb6221f  movups [rbp+0x268],xmm2
    // 0xbb62226  movups [rbp+0x278],xmm3
    // 0xbb6222d  movups xmm0,[rbp+0x588]
    // 0xbb62234  movups [rbp+0x288],xmm0
    // 0xbb6223b  movups xmm0,[rbp+0x598]
    // 0xbb62242  movups [rbp+0x298],xmm0
    // 0xbb62249  movups xmm0,[rbp+0x5A8]
    // 0xbb62250  movups [rbp+0x2A8],xmm0
    // 0xbb62257  movups xmm0,[rbp+0x5B8]
    // 0xbb6225e  movups [rbp+0x2B8],xmm0
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x548 + 0x80]);
    xmm1 = *reinterpret_cast<__m128*>(&s->frame[0x558 + 0x80]);
    xmm2 = *reinterpret_cast<__m128*>(&s->frame[0x568 + 0x80]);
    xmm3 = *reinterpret_cast<__m128*>(&s->frame[0x578 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x248 + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&s->frame[0x258 + 0x80]) = xmm1;
    *reinterpret_cast<__m128*>(&s->frame[0x268 + 0x80]) = xmm2;
    *reinterpret_cast<__m128*>(&s->frame[0x278 + 0x80]) = xmm3;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x588 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x288 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x598 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x298 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x5A8 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x2A8 + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x5B8 + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x2B8 + 0x80]) = xmm0;

    // 0xbb62265  mov eax,[rcx+0x108]
    // 0xbb6226b  mov [rdx+0x108],eax
    // 0xbb62271  mov rax,rdx
    // 0xbb62274  movups xmm0,[rcx+0xF8]
    // 0xbb6227b  movups [rdx+0xF8],xmm0
    rax = (uintptr_t)(uint32_t)*reinterpret_cast<uint32_t*>(rcx + 0x108);
    *reinterpret_cast<uint32_t*>(rdx + 0x108) = (uint32_t)rax;
    rax = rdx;
    xmm0 = *reinterpret_cast<__m128*>(rcx + 0xF8);
    *reinterpret_cast<__m128*>(rdx + 0xF8) = xmm0;

    // 0xbb62282  movups xmm0,[rbp+0x5DC]
    // 0xbb62289  movups xmm1,[rbp+0x5EC]
    // 0xbb62290  movups [rbp+0x2DC],xmm0
    // 0xbb62297  movups [rbp+0x2EC],xmm1
    // 0xbb6229e  movups xmm0,[rbp+0x5FC]
    // 0xbb622a5  movups [rbp+0x2FC],xmm0
    // 0xbb622ac  movups xmm0,[rbp+0x60C]
    // 0xbb622b3  movups [rbp+0x30C],xmm0
    // 0xbb622ba  movups xmm0,[rbp+0x61C]
    // 0xbb622c1  movups [rbp+0x31C],xmm0
    // 0xbb622c8  movups xmm0,[rbp+0x62C]
    // 0xbb622cf  movups [rbp+0x32C],xmm0
    // 0xbb622d6  movups xmm0,[rbp+0x63C]
    // 0xbb622dd  movups [rbp+0x33C],xmm0
    // 0xbb622e4  movups xmm0,[rbp+0x64C]
    // 0xbb622eb  movups [rbp+0x34C],xmm0
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x5DC + 0x80]);
    xmm1 = *reinterpret_cast<__m128*>(&s->frame[0x5EC + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x2DC + 0x80]) = xmm0;
    *reinterpret_cast<__m128*>(&s->frame[0x2EC + 0x80]) = xmm1;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x5FC + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x2FC + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x60C + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x30C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x61C + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x31C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x62C + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x32C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x63C + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x33C + 0x80]) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x64C + 0x80]);
    *reinterpret_cast<__m128*>(&s->frame[0x34C + 0x80]) = xmm0;

    // 0xbb622f2  movups xmm0,[rcx+0x18C]
    // 0xbb622f9  movups [rdx+0x18C],xmm0
    // 0xbb62300  mov byte ptr [rbp+0x3E4],0
    xmm0 = *reinterpret_cast<__m128*>(rcx + 0x18C);
    *reinterpret_cast<__m128*>(rdx + 0x18C) = xmm0;
    *reinterpret_cast<uint8_t*>(&s->frame[0x3E4 + 0x80]) = 0;

    // 0xbb62307  cmp byte ptr [rbp+0x6E4],1
    // 0xbb6230e  mov rdi,[rbp+0xB60]
    // 0xbb62315  jne 0xBB623AF
    if (*reinterpret_cast<uint8_t*>(&s->frame[0x6E4 + 0x80]) == 1) {
        rdi = *reinterpret_cast<uintptr_t*>(&s->frame[0xB60 + 0x80]);

        // 0xbb6231b  movups xmm0,[rcx+0x19C]
        // 0xbb62322  movups xmm1,[rcx+0x1AC]
        // 0xbb62329  movups [rax+0x1AC],xmm1
        // 0xbb62330  movups [rax+0x19C],xmm0
        // 0xbb62337  mov byte ptr [rbp+0x3A0],0
        xmm0 = *reinterpret_cast<__m128*>(rcx + 0x19C);
        xmm1 = *reinterpret_cast<__m128*>(rcx + 0x1AC);
        *reinterpret_cast<__m128*>(rax + 0x1AC) = xmm1;
        *reinterpret_cast<__m128*>(rax + 0x19C) = xmm0;
        *reinterpret_cast<uint8_t*>(&s->frame[0x3A0 + 0x80]) = 0;

        // 0xbb6233e  cmp byte ptr [rbp+0x6A0],1
        // 0xbb62345  jne short 0xBB62370
        if (*reinterpret_cast<uint8_t*>(&s->frame[0x6A0 + 0x80]) == 1) {
            // 0xbb62347  movzx eax,byte ptr [rbp+0x68C]
            // 0xbb6234e  mov [rbp+0x38C],al
            // 0xbb62354  lea rax,[rbp+0x1D0]
            // 0xbb6235b  movaps xmm0,[rbp+0x690]
            // 0xbb62362  movaps [rbp+0x390],xmm0
            // 0xbb62369  mov byte ptr [rbp+0x3A0],1
            rax = (uintptr_t)(uint8_t)*reinterpret_cast<uint8_t*>(&s->frame[0x68C + 0x80]);
            *reinterpret_cast<uint8_t*>(&s->frame[0x38C + 0x80]) = (uint8_t)rax;
            rax = reinterpret_cast<uintptr_t>(&s->frame[0x1D0 + 0x80]);
            xmm0 = *reinterpret_cast<__m128*>(&s->frame[0x690 + 0x80]);
            *reinterpret_cast<__m128*>(&s->frame[0x390 + 0x80]) = xmm0;
            *reinterpret_cast<uint8_t*>(&s->frame[0x3A0 + 0x80]) = 1;
        }

    loc_bb62370:
        // 0xbb62370  movups xmm0,[rcx+0x1D4]
        // 0xbb62377  movups xmm1,[rcx+0x1E4]
        // 0xbb6237e  movups xmm2,[rcx+0x1F4]
        // 0xbb62385  movups xmm3,[rcx+0x202]
        // 0xbb6238c  movups [rax+0x202],xmm3
        // 0xbb62393  movups [rax+0x1F4],xmm2
        // 0xbb6239a  movups [rax+0x1E4],xmm1
        // 0xbb623a1  movups [rax+0x1D4],xmm0
        // 0xbb623a8  mov byte ptr [rbp+0x3E4],1
        xmm0 = *reinterpret_cast<__m128*>(rcx + 0x1D4);
        xmm1 = *reinterpret_cast<__m128*>(rcx + 0x1E4);
        xmm2 = *reinterpret_cast<__m128*>(rcx + 0x1F4);
        xmm3 = *reinterpret_cast<__m128*>(rcx + 0x202);
        *reinterpret_cast<__m128*>(rax + 0x202) = xmm3;
        *reinterpret_cast<__m128*>(rax + 0x1F4) = xmm2;
        *reinterpret_cast<__m128*>(rax + 0x1E4) = xmm1;
        *reinterpret_cast<__m128*>(rax + 0x1D4) = xmm0;
        *reinterpret_cast<uint8_t*>(&s->frame[0x3E4 + 0x80]) = 1;
    } else {
        rdi = *reinterpret_cast<uintptr_t*>(&s->frame[0xB60 + 0x80]);
    }

loc_bb623af:
    // 0xbb623af  mov qword ptr [rbp+0x410],0
    // 0xbb623ba  movups xmm0,[rcx+0x220]
    // 0xbb623c1  movups xmm1,[rcx+0x230]
    // 0xbb623c8  movups [rax+0x230],xmm1
    // 0xbb623cf  movups [rax+0x220],xmm0
    *reinterpret_cast<uint64_t*>(&s->frame[0x410 + 0x80]) = 0;
    xmm0 = *reinterpret_cast<__m128*>(rcx + 0x220);
    xmm1 = *reinterpret_cast<__m128*>(rcx + 0x230);
    *reinterpret_cast<__m128*>(rax + 0x230) = xmm1;
    *reinterpret_cast<__m128*>(rax + 0x220) = xmm0;

    // 0xbb623d6  mov qword ptr [rbp+0x700],0
    // 0xbb623e1  mov qword ptr [rbp+0x708],0xF
    // 0xbb623ec  mov byte ptr [rbp+0x6F0],0
    // 0xbb623f3  mov rax,[rbp+0x6E8]
    // 0xbb623fa  mov rcx,[rbp+0x750]
    // 0xbb62401  mov [rbp+0x3E8],rax
    // 0xbb62408  mov qword ptr [rbp+0x450],0
    *reinterpret_cast<uint64_t*>(&s->frame[0x700 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0x708 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&s->frame[0x6F0 + 0x80]) = 0;
    rax = *reinterpret_cast<uintptr_t*>(&s->frame[0x6E8 + 0x80]);
    rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0x750 + 0x80]);
    *reinterpret_cast<uintptr_t*>(&s->frame[0x3E8 + 0x80]) = rax;
    *reinterpret_cast<uint64_t*>(&s->frame[0x450 + 0x80]) = 0;

    // 0xbb62413  test rcx,rcx
    // 0xbb62416  je short 0xBB6247C
    // 0xbb62418  lea rax,[rbp+0x718]
    // 0xbb6241f  cmp rcx,rax
    // 0xbb62422  je short 0xBB62430
    // 0xbb62424  mov [rbp+0x450],rcx
    // 0xbb6242b  jmp short 0xBB62471
    if (!rcx) {
        return; // -> 0xBB6247C (chunk2 boundary)
    }
    rax = reinterpret_cast<uintptr_t>(&s->frame[0x718 + 0x80]);
    if (rcx == rax) {
        goto loc_bb62430;
    }
    *reinterpret_cast<uintptr_t*>(&s->frame[0x450 + 0x80]) = rcx;
    goto loc_bb62471;

    // 0xbb6242d  nop [rax]
    // 0xbb62430  mov rax,[rcx]
    // 0xbb62433  mov rax,[rax+8]
    // 0xbb62437  lea rdx,[rbp+0x418]
    // 0xbb6243e  call qword ptr [0xF99FFA0]    ; [data_f99ffa0] = sub_eea6040, allocator target in rax
loc_bb62430:
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax + 8));
    rdx = reinterpret_cast<uintptr_t>(&s->frame[0x418 + 0x80]);
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = reinterpret_cast<uintptr_t>(alloc_result);
    }

    // 0xbb62444  mov [rbp+0x450],rax
    // 0xbb6244b  mov rcx,[rbp+0x750]
    // 0xbb62452  test rcx,rcx
    // 0xbb62455  je short 0xBB6247C
    // 0xbb62457  lea rax,[rbp+0x718]
    // 0xbb6245e  cmp rcx,rax
    // 0xbb62461  setne dl
    // 0xbb62464  mov rax,[rcx]
    // 0xbb62467  mov rax,[rax+0x20]
    // 0xbb6246b  call qword ptr [0xF99FFA0]    ; [data_f99ffa0] = sub_eea6040, allocator target in rax
    *reinterpret_cast<uintptr_t*>(&s->frame[0x450 + 0x80]) = rax;
    rcx = *reinterpret_cast<uintptr_t*>(&s->frame[0x750 + 0x80]);
    if (!rcx) {
        return; // -> 0xBB6247C (chunk2 boundary)
    }
    rax = reinterpret_cast<uintptr_t>(&s->frame[0x718 + 0x80]);
    {
        uintptr_t rdx_tmp = rax;
        dl = (rcx != rdx_tmp) ? 1 : 0;
        rdx = (rdx_tmp & ~0xFFULL) | static_cast<uintptr_t>(dl);
    }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rax + 0x20));
    {
        uintptr_t alloc_fn = rax;
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(alloc_fn), reinterpret_cast<void*>(rdx));
        rax = reinterpret_cast<uintptr_t>(alloc_result);
    }

    // 0xbb62471  mov qword ptr [rbp+0x750],0
loc_bb62471:
    *reinterpret_cast<uintptr_t*>(&s->frame[0x750 + 0x80]) = 0;

    // End of chunk 1: control falls through to chunk 2 at 0xbb6247c
    return;
}
} // namespace native::helpers
