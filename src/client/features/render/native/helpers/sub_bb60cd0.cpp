// LIFT 0xbb60cd0 size 0x359d 1.26.62.01 sub_bb60cd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb60cd0.h"

namespace native::helpers {

LIFT_FN(sub_bb60cd0, "sub_bb60cd0", 0xBB60CD0, sub_bb60cd0, nullptr);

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
0xbb63c8e  call qword ptr [0xF99FFA0]
0xbb63cbb  call qword ptr [0xF99FFA0]
0xbb63d41  call 0x56A01F0
0xbb63d87  call 0xE935700
0xbb63dc9  call qword ptr [0xF99FFA0]
0xbb63e1a  call 0xE935700
0xbb63e69  call 0x655CEA0
0xbb63eae  call 0xE935700
0xbb63f10  call 0xE935700
0xbb63f55  call 0xE935700
0xbb63f7a  call qword ptr [0xF99FFA0]
0xbb6401a  call 0x655CEA0
0xbb6405f  call 0xE935700
0xbb640c1  call 0xE935700
0xbb64106  call 0xE935700
0xbb64202  call qword ptr [0xF99FFA0]
0xbb64225  call qword ptr [0xF9A8C78]
0xbb64231  call 0x9BC830
0xbb6423c  call 0x75720
0xbb64242  call 0x75720
0xbb64248  call 0x75B60
0xbb6424e  call 0x75B60
0xbb64254  call 0x75B60
0xbb6425a  call 0x75B60
0xbb64260  call 0x75B60
0xbb64266  call 0x75B60
#endif

void* sub_bb60cd0(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9, void* a10) {
    Sub_bb60cd0State state_store{};
    state_store.rcx = reinterpret_cast<uintptr_t>(a1);
    state_store.rdx = reinterpret_cast<uintptr_t>(a2);
    state_store.r8 = reinterpret_cast<uintptr_t>(a3);
    state_store.r9 = reinterpret_cast<uintptr_t>(a4);
    *reinterpret_cast<void**>(&state_store.frame[0xC20 + 0x80]) = a5;
    *reinterpret_cast<void**>(&state_store.frame[0xC28 + 0x80]) = a6;
    *reinterpret_cast<void**>(&state_store.frame[0xC30 + 0x80]) = a7;
    *reinterpret_cast<void**>(&state_store.frame[0xC38 + 0x80]) = a8;
    *reinterpret_cast<void**>(&state_store.frame[0xC40 + 0x80]) = a9;
    *reinterpret_cast<void**>(&state_store.frame[0xC48 + 0x80]) = a10;
    auto* s = &state_store;
    int edi = 0;
    void* rax3 = nullptr;
    void* rcx3 = nullptr;
    void* rdx3 = nullptr;
    void* cmp_ptr = nullptr;
    void* cmp_ptr2 = nullptr;
    void* cmp_ptr3 = nullptr;
    void* cmp_ptr4 = nullptr;
    void* alloc_result3 = nullptr;
    void* rcx_ptr = nullptr;
    uintptr_t rdx_val = 0;
    uintptr_t r8_val = 0;
    Sub56A01F0Fn* sub_56a01f0 = reinterpret_cast<Sub56A01F0Fn*>(native::imageBase() + 0x56A01F0);
    SubE935700Fn* sub_e935700 = reinterpret_cast<SubE935700Fn*>(native::imageBase() + 0xE935700);
    Sub655CEA0Fn* sub_655cea0 = reinterpret_cast<Sub655CEA0Fn*>(native::imageBase() + 0x655CEA0);
    Sub9BC830Fn* sub_9bc830 = reinterpret_cast<Sub9BC830Fn*>(native::imageBase() + 0x9BC830);
    Sub78ED0Fn* sub_78ed0 = reinterpret_cast<Sub78ED0Fn*>(native::imageBase() + 0x78ED0);
    Sub75720Fn* sub_75720 = reinterpret_cast<Sub75720Fn*>(native::imageBase() + 0x75720);
    Sub75B60Fn* sub_75b60 = reinterpret_cast<Sub75B60Fn*>(native::imageBase() + 0x75B60);
    ErrorHandlerFn* error_handler = native::gameData<ErrorHandlerFn*>(0xF9A8C78);
    // Entry live-in registers (ABI): rcx=a1, rdx=a2, r8=a3, r9=a4.
    uintptr_t rcx = s->rcx;
    uintptr_t rdx = s->rdx;
    uintptr_t r8 = s->r8;
    uintptr_t r9 = s->r9;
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
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(alloc_size));
        rax = reinterpret_cast<uintptr_t>(alloc_result);
    }

    // 0xbb60d4c  nop
    // 0xbb60d4d  mov rbx,rax                   ; rbx = allocated block
    // 0xbb60d50  test rax,rax
    // 0xbb60d53  je 0xBB6422C                  ; alloc failed -> out-of-chunk error handler (chunk3)
    rbx = rax;
    if (!rax) {
        goto loc_bb6422c;
    }

    // 0xbb60d59  movzx eax,word ptr [rbp+0xC48]
    // 0xbb60d60  mov [rbp+0x1B0],rbx
    // 0xbb60d67  mov qword ptr [rbp+0x1C0],0x25
    // 0xbb60d72  mov qword ptr [rbp+0x1C8],0x2F
    loc_bb60d59:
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
        goto loc_bb64212;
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
                goto loc_bb64212;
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
                goto loc_bb64212;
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
        goto loc_bb629d4;
    }

    // 0xbb610df  mov rax,[rbp+0xA40]          ; destruction pattern #3 (size = frame[0xA40])
    // 0xbb610e6  cmp rax,0x10
    // 0xbb610ea  jb short 0xBB61124
    loc_bb610df:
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
                goto loc_bb64212;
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
                goto loc_bb64212;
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
    return reinterpret_cast<void*>(rax); // 0xbb61198 ret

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
        goto loc_bb62982;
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
        goto loc_bb64254;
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
        goto loc_bb6425a;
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
    loc_bb617b0:
    rax = rsi + rsi * 2;
    rdi = rdi + rax * 8;
    rcx = reinterpret_cast<uintptr_t>(&s->frame[0x7A0 + 0x80]);
    sub_655CEA0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb617c4  cmp rdi,r13
    // 0xbb617c7  je 0xBB62920
    if (rdi == r13) {
        goto loc_bb62920;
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
        goto loc_bb64248;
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
        goto loc_bb6420d;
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
        goto loc_bb6423c;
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
            void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            rax = reinterpret_cast<uintptr_t>(alloc_result);
        }
        r12 = rax;
        if (!rax) {
            goto loc_bb628fc;
        }
    loc_bb61c97:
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
            void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            rax = reinterpret_cast<uintptr_t>(alloc_result);
        }
        r12 = rax;
        if (!rax) {
            goto loc_bb6290a;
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
            goto loc_bb64212;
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
        goto loc_bb6247c;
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
        goto loc_bb6247c;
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

    // Frame mapping: [rbp+off] == frame[off + 0x80]
    // frame covers [rbp-0x80, rbp+0xC48) = 0xCC8 bytes

    // 0xbb6247c..0xbb624f6: Initialization and first call to sub_56A01F0
    // 0xbb6247c  mov qword ptr [rbp+0x480],0
    loc_bb6247c:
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
        goto loc_bb64212;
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
        goto loc_bb64212;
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
        goto loc_bb64212;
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
        goto loc_bb64212;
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
        goto loc_bb64212;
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
        goto loc_bb64212;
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
        goto loc_bb64212;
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
        goto loc_bb64212;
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
        goto loc_bb64212;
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
        goto loc_bb617b0;
    }
    if (*reinterpret_cast<uint64_t*>(&frame[0x7E8 + 0x80]) == 0) {
        goto loc_bb617b0;
    }

    // 0xbb628e5  movups [rbx-0x1D0],xmm6
    // 0xbb628ec  mov qword ptr [rbx-0x1C0],0
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x1D0) = xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x1C0) = 0;

    // 0xbb628f7  jmp 0xBB617B0                                 ; -> sub_bb617b0 (outside this chunk)
    goto loc_bb617b0;

loc_bb628fc:
    // 0xbb628fc  mov rcx,r14
    // 0xbb628ff  call 0x9BC830                                 ; -> sub_9bc830
    // 0xbb62904  nop
    // 0xbb62905  jmp 0xBB61C97                                 ; -> sub_bb61c97 (outside this chunk)
    rcx = r14;
    sub_9BC830(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto loc_bb61c97;

    // 0xbb6290a  mov rcx,r14
    // 0xbb6290d  call 0x9BC830                                 ; -> sub_9bc830
    // 0xbb62912  nop
    // 0xbb62913  xor r12d,r12d
    // 0xbb62916  jmp 0xBB61CCA                                 ; -> sub_bb61cca (outside this chunk)
    loc_bb6290a:
    rcx = r14;
    sub_9BC830(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    r12 = 0;
    goto loc_bb61cca;

    // 0xbb6291b  nop [rax+rax]                                 ; R ret@9bc830+0x0+idx
    // 0xbb62920  mov rax,[rbp+0xA10]
    // 0xbb62927  cmp rax,0x10
    // 0xbb6292b  jb 0xBB611A0                                  ; -> sub_bb611a0 (outside this chunk)
    loc_bb62920:
    rax = *reinterpret_cast<uint64_t*>(&frame[0xA10 + 0x80]);
    if (rax < 0x10) {
        goto loc_bb611a0;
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
        goto loc_bb64212;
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
        goto loc_bb611b4;
    }

    // 0xbb6297d  jmp 0xBB60FA5                                 ; -> sub_bb60fa5 (outside this chunk)
    goto loc_bb60fa5;

    // 0xbb62982  mov rcx,[rbp+0x798]
    // 0xbb62989  test rcx,rcx
    // 0xbb6298c  je 0xBB611A0                                  ; -> sub_bb611a0 (outside this chunk)
    loc_bb62982:
    rcx = *reinterpret_cast<uintptr_t*>(&frame[0x798 + 0x80]);
    if (!rcx) {
        goto loc_bb611a0;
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
    goto loc_bb611a0;

    // 0xbb629b1  nop [rax+rax]
loc_bb629c0:
    // 0xbb629c0  add r12,0x290
    // 0xbb629c7  cmp r12,[rbp+0xA98]
    // 0xbb629ce  je 0xBB610DF                                  ; -> sub_bb610df (outside this chunk)
    r12 += 0x290;
    if (r12 == *reinterpret_cast<uintptr_t*>(&frame[0xA98 + 0x80])) {
        goto loc_bb610df;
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
        goto loc_bb641de;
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
        goto loc_bb64260;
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
        goto loc_bb64266;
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
        goto loc_bb64180;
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
        goto loc_bb6424e;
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
        goto loc_bb6420d;
    }

    // 0xbb63475  movaps [rbp+0xAC0],xmm6
    // 0xbb6347c  js 0xBB64242                                  ; -> loc_bb64242 (outside this chunk)
    *reinterpret_cast<__m128*>(&frame[0xAC0 + 0x80]) = xmm6;
    if (static_cast<int64_t>(r15) < 0) {
        goto loc_bb64242;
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
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb634d7  nop
    // 0xbb634d8  mov r14,rax
    // 0xbb634db  test rax,rax
    // 0xbb634de  je 0xBB6415A                                  ; -> loc_bb6415a (outside this chunk)
    r14 = rax;
    if (!rax) {
        goto loc_bb6415a;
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
        void* alloc_result = reinterpret_cast<AllocFn*>(alloc_fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        rax = (uintptr_t)(alloc_result);
    }

    // 0xbb6350d  nop
    // 0xbb6350e  mov r14,rax
    // 0xbb63511  test rax,rax
    // 0xbb63514  je 0xBB64168                                  ; -> loc_bb64168 (outside this chunk)
    r14 = rax;
    if (!rax) {
        goto loc_bb64168;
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
        goto loc_bb64212;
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
        goto loc_bb63ccc;
    }

    // 0xbb63c61  lea rax,[rbp+0x718]
    // 0xbb63c68  cmp rcx,rax
    // 0xbb63c6b  je short 0xBB63C80                            ; -> loc_bb63c80 (outside this chunk)
    {
        uintptr_t rax_addr = (uintptr_t)(&frame[0x718 + 0x80]);
        if (rcx == rax_addr) {
            goto loc_bb63c80;
        }
    }

    // 0xbb63c6d  mov [rbp+0x450],rcx
    // 0xbb63c74  jmp short 0xBB63CC1                           ; -> loc_bb63cc1 (outside this chunk)
    *reinterpret_cast<uintptr_t*>(&frame[0x450 + 0x80]) = (uintptr_t)(rcx);
    goto loc_bb63cc1;

    // 0xbb63c76..0xbb63c80: nop pad
    // 0xbb63c76  nop [rax+rax]
    // 0xbb63c80  mov rax,[rcx]                                 ; R a0+0x0
    // 0xbb63c83  mov rax,[rax+8]                               ; R *(a0+0x0)+0x8
    // 0xbb63c87  lea rdx,[rbp+0x418]
    // 0xbb63c8e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xbb63c94  mov [rbp+0x450],rax
    loc_bb63c80:
    rax3 = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
    rax3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax3) + 8);
    rdx3 = reinterpret_cast<void*>(&s->frame[0x418 + 0x80]);  // rbp+0x418 = frame base (rbp-0x80) + 0x418 + 0x80
    alloc_result3 = reinterpret_cast<AllocFn*>(rax3)(rax3, rdx3);  // actual target in rax
    *reinterpret_cast<void**>(&s->frame[0x450 + 0x80]) = alloc_result3;

    // 0xbb63c9b  mov rcx,[rbp+0x750]
    // 0xbb63ca2  test rcx,rcx
    // 0xbb63ca5  je short 0xBB63CCC                            ; -> loc_bb63ccc
    // 0xbb63ca7  lea rax,[rbp+0x718]
    // 0xbb63cae  cmp rcx,rax
    // 0xbb63cb1  setne dl
    // 0xbb63cb4  mov rax,[rcx]
    // 0xbb63cb7  mov rax,[rax+0x20]
    // 0xbb63cbb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xbb63cc1  mov qword ptr [rbp+0x750],0
    rcx3 = *reinterpret_cast<void**>(&s->frame[0x750 + 0x80]);
    if (!rcx3) {
        goto loc_bb63ccc;
    }
    cmp_ptr = reinterpret_cast<void*>(&s->frame[0x718 + 0x80]);
    dl = (rcx3 != cmp_ptr) ? 1 : 0;
    rax3 = *reinterpret_cast<void**>(rcx3);
    rax3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax3) + 0x20);
    alloc_result3 = reinterpret_cast<AllocFn*>(rax3)(rax3, rdx3);
    loc_bb63cc1:
    *reinterpret_cast<void**>(&s->frame[0x750 + 0x80]) = nullptr;

loc_bb63ccc:
    // 0xbb63ccc  mov qword ptr [rbp+0x480],0
    // 0xbb63cd7  lea rdx,[rbp+0xAF0]
    // 0xbb63cde  movups xmm0,[rdx-0x28]
    // 0xbb63ce2  movups xmm1,[rdx-0x18]
    // 0xbb63ce6  lea rcx,[rbp+0x1D0]
    // 0xbb63ced  movups [rcx+0x2A0],xmm1
    // 0xbb63cf4  movups [rcx+0x290],xmm0
    // 0xbb63cfb  mov qword ptr [rbp+0xAD8],0
    // 0xbb63d06  mov qword ptr [rbp+0xAE0],0xF
    // 0xbb63d11  mov byte ptr [rbp+0xAC8],0
    // 0xbb63d18  mov rax,[rbp+0xAC0]
    // 0xbb63d1f  mov [rbp+0x458],rax
    // 0xbb63d26  movups xmm0,[rdx]
    // 0xbb63d29  movups [rcx+0x2B8],xmm0
    *reinterpret_cast<uint64_t*>(&s->frame[0x480 + 0x80]) = 0;
    rdx3 = reinterpret_cast<void*>(&s->frame[0xAF0 + 0x80]);
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rdx3) - 0x28);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rdx3) - 0x18);
    rcx_ptr = reinterpret_cast<void*>(&s->frame[0x1D0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rcx_ptr) + 0x2A0) = xmm1;
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rcx_ptr) + 0x290) = xmm0;
    *reinterpret_cast<uint64_t*>(&s->frame[0xAD8 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0xAE0 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&s->frame[0xAC8 + 0x80]) = 0;
    rax3 = *reinterpret_cast<void**>(&s->frame[0xAC0 + 0x80]);
    *reinterpret_cast<void**>(&s->frame[0x458 + 0x80]) = rax3;
    xmm0 = *reinterpret_cast<__m128*>(rdx3);
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rcx_ptr) + 0x2B8) = xmm0;

    // 0xbb63d30  mov rcx,[rbp+0xA80]
    // 0xbb63d37  lea rdx,[rbp+0x1B0]
    // 0xbb63d3e  xor r8d,r8d
    // 0xbb63d41  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb63d46  nop
    rcx3 = *reinterpret_cast<void**>(&s->frame[0xA80 + 0x80]);
    rdx3 = reinterpret_cast<void*>(&s->frame[0x1B0 + 0x80]);
    sub_56a01f0(rcx3, rdx3, 0);

    // 0xbb63d47  mov rax,[rbp+0x478]
    // 0xbb63d4e  cmp rax,0x10
    // 0xbb63d52  jb short 0xBB63D8C                            ; -> loc_bb63d8c
    // 0xbb63d54  mov rcx,[rbp+0x460]
    // 0xbb63d5b  lea rdx,[rax+1]
    // 0xbb63d5f  cmp rdx,0x1000
    // 0xbb63d66  jb short 0xBB63D87                            ; -> loc_bb63d87
    // 0xbb63d68  mov r8,[rcx-8]
    // 0xbb63d6c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb63d70  sub rcx,r8
    // 0xbb63d73  cmp rcx,0x20
    // 0xbb63d77  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb63d7d  add rax,0x28
    // 0xbb63d81  mov rdx,rax
    // 0xbb63d84  mov rcx,r8
    rax3 = *reinterpret_cast<void**>(&s->frame[0x478 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax3) < 0x10) {
        goto loc_bb63d8c;
    }
    rcx3 = *reinterpret_cast<void**>(&s->frame[0x460 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax3) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb63d87;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx3) >= 0x20) {
        goto loc_bb64212;
    }
    rax3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax3) + 0x28);
    rdx3 = rax3;
    rcx3 = reinterpret_cast<void*>(r8_val);

loc_bb63d87:
    // 0xbb63d87  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx3, reinterpret_cast<uintptr_t>(rdx3), nullptr, nullptr);

loc_bb63d8c:
    // 0xbb63d8c  mov qword ptr [rbp+0x470],0
    // 0xbb63d97  mov qword ptr [rbp+0x478],0xF
    // 0xbb63da2  mov byte ptr [rbp+0x460],0
    *reinterpret_cast<uint64_t*>(&s->frame[0x470 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0x478 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&s->frame[0x460 + 0x80]) = 0;

    // 0xbb63da9  mov rcx,[rbp+0x450]
    // 0xbb63db0  test rcx,rcx
    // 0xbb63db3  je short 0xBB63DDA                            ; -> loc_bb63dda
    // 0xbb63db5  lea rax,[rbp+0x418]
    // 0xbb63dbc  cmp rcx,rax
    // 0xbb63dbf  setne dl
    // 0xbb63dc2  mov rax,[rcx]
    // 0xbb63dc5  mov rax,[rax+0x20]
    // 0xbb63dc9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xbb63dcf  mov qword ptr [rbp+0x450],0
    rcx3 = *reinterpret_cast<void**>(&s->frame[0x450 + 0x80]);
    if (!rcx3) {
        goto loc_bb63dda;
    }
    cmp_ptr2 = reinterpret_cast<void*>(&s->frame[0x418 + 0x80]);
    dl = (rcx3 != cmp_ptr2) ? 1 : 0;
    rax3 = *reinterpret_cast<void**>(rcx3);
    rax3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax3) + 0x20);
    alloc_result3 = reinterpret_cast<AllocFn*>(rax3)(rax3, rdx3);
    *reinterpret_cast<void**>(&s->frame[0x450 + 0x80]) = nullptr;

loc_bb63dda:
    // 0xbb63dda  mov rax,[rbp+0x408]
    // 0xbb63de1  cmp rax,0x10
    // 0xbb63de5  jb short 0xBB63E1F                            ; -> loc_bb63e1f
    // 0xbb63de7  mov rcx,[rbp+0x3F0]
    // 0xbb63dee  lea rdx,[rax+1]
    // 0xbb63df2  cmp rdx,0x1000
    // 0xbb63df9  jb short 0xBB63E1A                            ; -> loc_bb63e1a
    // 0xbb63dfb  mov r8,[rcx-8]
    // 0xbb63dff  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb63e03  sub rcx,r8
    // 0xbb63e06  cmp rcx,0x20
    // 0xbb63e0a  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb63e10  add rax,0x28
    // 0xbb63e14  mov rdx,rax
    rax3 = *reinterpret_cast<void**>(&s->frame[0x408 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax3) < 0x10) {
        goto loc_bb63e1f;
    }
    rcx3 = *reinterpret_cast<void**>(&s->frame[0x3F0 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax3) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb63e1a;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx3) >= 0x20) {
        goto loc_bb64212;
    }
    rax3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax3) + 0x28);
    rdx3 = rax3;

loc_bb63e1a:
    // 0xbb63e1a  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx3, reinterpret_cast<uintptr_t>(rdx3), nullptr, nullptr);

loc_bb63e1f:
    // 0xbb63e1f  mov qword ptr [rbp+0x400],0
    // 0xbb63e2a  mov qword ptr [rbp+0x408],0xF
    // 0xbb63e35  mov byte ptr [rbp+0x3F0],0
    // 0xbb63e3c  cmp byte ptr [rbp+0x230],1
    // 0xbb63e43  jne short 0xBB63E62                           ; -> loc_bb63e62
    // 0xbb63e45  cmp qword ptr [rbp+0x218],0
    // 0xbb63e4d  je short 0xBB63E62                            ; -> loc_bb63e62
    // 0xbb63e4f  lea rax,[rbp+0x1D0]
    // 0xbb63e56  movups [rax+0x48],xmm6
    // 0xbb63e5a  mov qword ptr [rax+0x58],0
    *reinterpret_cast<uint64_t*>(&s->frame[0x400 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0x408 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&s->frame[0x3F0 + 0x80]) = 0;
    if (*reinterpret_cast<uint8_t*>(&s->frame[0x230 + 0x80]) != 1) {
        goto loc_bb63e62;
    }
    if (*reinterpret_cast<uint64_t*>(&s->frame[0x218 + 0x80]) == 0) {
        goto loc_bb63e62;
    }
    rax3 = reinterpret_cast<void*>(&s->frame[0x1D0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax3) + 0x48) = xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rax3) + 0x58) = 0;

loc_bb63e62:
    // 0xbb63e62  lea rcx,[rbp+0x1D0]
    // 0xbb63e69  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb63e6e  mov rax,[rbp+0x1C8]
    // 0xbb63e75  cmp rax,0x10
    // 0xbb63e79  jb short 0xBB63EB3                            ; -> loc_bb63eb3
    // 0xbb63e7b  mov rcx,[rbp+0x1B0]
    // 0xbb63e82  lea rdx,[rax+1]
    // 0xbb63e86  cmp rdx,0x1000
    // 0xbb63e8d  jb short 0xBB63EAE                            ; -> loc_bb63eae
    // 0xbb63e8f  mov r8,[rcx-8]
    // 0xbb63e93  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb63e97  sub rcx,r8
    // 0xbb63e9a  cmp rcx,0x20
    // 0xbb63e9e  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb63ea4  add rax,0x28
    // 0xbb63ea8  mov rdx,rax
    // 0xbb63eab  mov rcx,r8
    rcx3 = reinterpret_cast<void*>(&s->frame[0x1D0 + 0x80]);
    sub_655cea0(rcx3);

    rax3 = *reinterpret_cast<void**>(&s->frame[0x1C8 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax3) < 0x10) {
        goto loc_bb63eb3;
    }
    rcx3 = *reinterpret_cast<void**>(&s->frame[0x1B0 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax3) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb63eae;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx3) >= 0x20) {
        goto loc_bb64212;
    }
    rax3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax3) + 0x28);
    rdx3 = rax3;
    rcx3 = reinterpret_cast<void*>(r8_val);

loc_bb63eae:
    // 0xbb63eae  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx3, reinterpret_cast<uintptr_t>(rdx3), nullptr, nullptr);

loc_bb63eb3:
    // 0xbb63eb3  mov qword ptr [rbp+0x1C0],0
    // 0xbb63ebe  mov qword ptr [rbp+0x1C8],0xF
    // 0xbb63ec9  mov byte ptr [rbp+0x1B0],0
    // 0xbb63ed0  mov rax,[rbp+0xB20]
    // 0xbb63ed7  cmp rax,0x10
    // 0xbb63edb  jb short 0xBB63F15                            ; -> loc_bb63f15
    // 0xbb63edd  mov rcx,[rbp+0xB08]
    // 0xbb63ee4  lea rdx,[rax+1]
    // 0xbb63ee8  cmp rdx,0x1000
    // 0xbb63eef  jb short 0xBB63F10                            ; -> loc_bb63f10
    // 0xbb63ef1  mov r8,[rcx-8]
    // 0xbb63ef5  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb63ef9  sub rcx,r8
    // 0xbb63efc  cmp rcx,0x20
    // 0xbb63f00  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb63f06  add rax,0x28
    // 0xbb63f0a  mov rdx,rax
    // 0xbb63f0d  mov rcx,r8
    *reinterpret_cast<uint64_t*>(&s->frame[0x1C0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0x1C8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&s->frame[0x1B0 + 0x80]) = 0;
    rax3 = *reinterpret_cast<void**>(&s->frame[0xB20 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax3) < 0x10) {
        goto loc_bb63f15;
    }
    rcx3 = *reinterpret_cast<void**>(&s->frame[0xB08 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax3) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb63f10;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx3) >= 0x20) {
        goto loc_bb64212;
    }
    rax3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax3) + 0x28);
    rdx3 = rax3;
    rcx3 = reinterpret_cast<void*>(r8_val);

loc_bb63f10:
    // 0xbb63f10  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx3, reinterpret_cast<uintptr_t>(rdx3), nullptr, nullptr);

loc_bb63f15:
    // 0xbb63f15  mov rax,[rbp+0xA70]
    // 0xbb63f1c  cmp rax,0x10
    // 0xbb63f20  jb short 0xBB63F5A                            ; -> loc_bb63f5a
    // 0xbb63f22  mov rcx,[rbp+0xA58]
    // 0xbb63f29  lea rdx,[rax+1]
    // 0xbb63f2d  cmp rdx,0x1000
    // 0xbb63f34  jb short 0xBB63F55                            ; -> loc_bb63f55
    // 0xbb63f36  mov r8,[rcx-8]
    // 0xbb63f3a  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb63f3e  sub rcx,r8
    // 0xbb63f41  cmp rcx,0x20
    // 0xbb63f45  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb63f4b  add rax,0x28
    // 0xbb63f4f  mov rdx,rax
    // 0xbb63f52  mov rcx,r8
    rax3 = *reinterpret_cast<void**>(&s->frame[0xA70 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax3) < 0x10) {
        goto loc_bb63f5a;
    }
    rcx3 = *reinterpret_cast<void**>(&s->frame[0xA58 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax3) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb63f55;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx3) >= 0x20) {
        goto loc_bb64212;
    }
    rax3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax3) + 0x28);
    rdx3 = rax3;
    rcx3 = reinterpret_cast<void*>(r8_val);

loc_bb63f55:
    // 0xbb63f55  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx3, reinterpret_cast<uintptr_t>(rdx3), nullptr, nullptr);

loc_bb63f5a:
    // 0xbb63f5a  mov rcx,[rbp+0x750]
    // 0xbb63f61  test rcx,rcx
    // 0xbb63f64  je short 0xBB63F8B                            ; -> loc_bb63f8b
    // 0xbb63f66  lea rax,[rbp+0x718]
    // 0xbb63f6d  cmp rcx,rax
    // 0xbb63f70  setne dl
    // 0xbb63f73  mov rax,[rcx]
    // 0xbb63f76  mov rax,[rax+0x20]
    // 0xbb63f7a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xbb63f80  mov qword ptr [rbp+0x750],0
    rcx3 = *reinterpret_cast<void**>(&s->frame[0x750 + 0x80]);
    if (!rcx3) {
        goto loc_bb63f8b;
    }
    cmp_ptr3 = reinterpret_cast<void*>(&s->frame[0x718 + 0x80]);
    dl = (rcx3 != cmp_ptr3) ? 1 : 0;
    rax3 = *reinterpret_cast<void**>(rcx3);
    rax3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax3) + 0x20);
    alloc_result3 = reinterpret_cast<AllocFn*>(rax3)(rax3, rdx3);
    *reinterpret_cast<void**>(&s->frame[0x750 + 0x80]) = nullptr;

loc_bb63f8b:
    // 0xbb63f8b  mov rax,[rbp+0x708]
    // 0xbb63f92  cmp rax,0x10
    // 0xbb63f96  jb short 0xBB63FD0                            ; -> loc_bb63fd0
    // 0xbb63f98  mov rcx,[rbp+0x6F0]
    // 0xbb63f9f  lea rdx,[rax+1]
    // 0xbb63fa3  cmp rdx,0x1000
    // 0xbb63faa  jb short 0xBB63FCB                            ; -> loc_bb63fcb
    // 0xbb63fac  mov r8,[rcx-8]
    // 0xbb63fb0  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb63fb4  sub rcx,r8
    // 0xbb63fb7  cmp rcx,0x20
    // 0xbb63fbb  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb63fc1  add rax,0x28
    // 0xbb63fc5  mov rdx,rax
    // 0xbb63fc8  mov rcx,r8
    rax3 = *reinterpret_cast<void**>(&s->frame[0x708 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax3) < 0x10) {
        goto loc_bb63fd0;
    }
    rcx3 = *reinterpret_cast<void**>(&s->frame[0x6F0 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax3) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb63fcb;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx3) >= 0x20) {
        goto loc_bb64212;
    }
    rax3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax3) + 0x28);
    rdx3 = rax3;
    rcx3 = reinterpret_cast<void*>(r8_val);

loc_bb63fcb:
    // 0xbb63fcb  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx3, reinterpret_cast<uintptr_t>(rdx3), nullptr, nullptr);

loc_bb63fd0:
    // 0xbb63fd0  mov qword ptr [rbp+0x700],0
    // 0xbb63fdb  mov qword ptr [rbp+0x708],0xF
    // 0xbb63fe6  mov byte ptr [rbp+0x6F0],0
    // 0xbb63fed  cmp byte ptr [rbp+0x530],1
    // 0xbb63ff4  jne short 0xBB64013                           ; -> loc_bb64013
    // 0xbb63ff6  cmp qword ptr [rbp+0x518],0
    // 0xbb63ffe  je short 0xBB64013                            ; -> loc_bb64013
    // 0xbb64000  lea rax,[rbp+0x4D0]
    // 0xbb64007  movups [rax+0x48],xmm6
    // 0xbb6400b  mov qword ptr [rax+0x58],0
    *reinterpret_cast<uint64_t*>(&s->frame[0x700 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0x708 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&s->frame[0x6F0 + 0x80]) = 0;
    if (*reinterpret_cast<uint8_t*>(&s->frame[0x530 + 0x80]) != 1) {
        goto loc_bb64013;
    }
    if (*reinterpret_cast<uint64_t*>(&s->frame[0x518 + 0x80]) == 0) {
        goto loc_bb64013;
    }
    rax3 = reinterpret_cast<void*>(&s->frame[0x4D0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax3) + 0x48) = xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rax3) + 0x58) = 0;

loc_bb64013:
    // 0xbb64013  lea rcx,[rbp+0x4D0]
    // 0xbb6401a  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb6401f  mov rax,[rbp+0x4C8]
    // 0xbb64026  cmp rax,0x10
    // 0xbb6402a  jb short 0xBB64064                            ; -> loc_bb64064
    // 0xbb6402c  mov rcx,[rbp+0x4B0]
    // 0xbb64033  lea rdx,[rax+1]
    // 0xbb64037  cmp rdx,0x1000
    // 0xbb6403e  jb short 0xBB6405F                            ; -> loc_bb6405f
    // 0xbb64040  mov r8,[rcx-8]
    // 0xbb64044  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb64048  sub rcx,r8
    // 0xbb6404b  cmp rcx,0x20
    // 0xbb6404f  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb64055  add rax,0x28
    // 0xbb64059  mov rdx,rax
    rcx3 = reinterpret_cast<void*>(&s->frame[0x4D0 + 0x80]);
    sub_655cea0(rcx3);

    rax3 = *reinterpret_cast<void**>(&s->frame[0x4C8 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax3) < 0x10) {
        goto loc_bb64064;
    }
    rcx3 = *reinterpret_cast<void**>(&s->frame[0x4B0 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax3) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb6405f;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx3) >= 0x20) {
        goto loc_bb64212;
    }
    rax3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax3) + 0x28);
    rdx3 = rax3;

loc_bb6405f:
    // 0xbb6405f  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx3, reinterpret_cast<uintptr_t>(rdx3), nullptr, nullptr);

loc_bb64064:
    // 0xbb64064  mov qword ptr [rbp+0x4C0],0
    // 0xbb6406f  mov qword ptr [rbp+0x4C8],0xF
    // 0xbb6407a  mov byte ptr [rbp+0x4B0],0
    // 0xbb64081  mov rax,[rbp+0xAB8]
    // 0xbb64088  cmp rax,0x10
    // 0xbb6408c  jb short 0xBB640C6                            ; -> loc_bb640c6
    // 0xbb6408e  mov rcx,[rbp+0xAA0]
    // 0xbb64095  lea rdx,[rax+1]
    // 0xbb64099  cmp rdx,0x1000
    // 0xbb640a0  jb short 0xBB640C1                            ; -> loc_bb640c1
    // 0xbb640a2  mov r8,[rcx-8]
    // 0xbb640a6  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb640aa  sub rcx,r8
    // 0xbb640ad  cmp rcx,0x20
    // 0xbb640b1  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb640b7  add rax,0x28
    // 0xbb640bb  mov rdx,rax
    // 0xbb640be  mov rcx,r8
    *reinterpret_cast<uint64_t*>(&s->frame[0x4C0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0x4C8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&s->frame[0x4B0 + 0x80]) = 0;
    rax3 = *reinterpret_cast<void**>(&s->frame[0xAB8 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax3) < 0x10) {
        goto loc_bb640c6;
    }
    rcx3 = *reinterpret_cast<void**>(&s->frame[0xAA0 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax3) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb640c1;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx3) >= 0x20) {
        goto loc_bb64212;
    }
    rax3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax3) + 0x28);
    rdx3 = rax3;
    rcx3 = reinterpret_cast<void*>(r8_val);

loc_bb640c1:
    // 0xbb640c1  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx3, reinterpret_cast<uintptr_t>(rdx3), nullptr, nullptr);

loc_bb640c6:
    // 0xbb640c6  mov rax,[rbp+0x9D8]
    // 0xbb640cd  cmp rax,0x10
    // 0xbb640d1  jb short 0xBB6410B                            ; -> loc_bb6410b
    // 0xbb640d3  mov rcx,[rbp+0x9C0]
    // 0xbb640da  lea rdx,[rax+1]
    // 0xbb640de  cmp rdx,0x1000
    // 0xbb640e5  jb short 0xBB64106                            ; -> loc_bb64106
    // 0xbb640e7  mov r8,[rcx-8]
    // 0xbb640eb  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb640ef  sub rcx,r8
    // 0xbb640f2  cmp rcx,0x20
    // 0xbb640f6  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb640fc  add rax,0x28
    // 0xbb64100  mov rdx,rax
    // 0xbb64103  mov rcx,r8
    rax3 = *reinterpret_cast<void**>(&s->frame[0x9D8 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax3) < 0x10) {
        goto loc_bb6410b;
    }
    rcx3 = *reinterpret_cast<void**>(&s->frame[0x9C0 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax3) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb64106;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx3) >= 0x20) {
        goto loc_bb64212;
    }
    rax3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax3) + 0x28);
    rdx3 = rax3;
    rcx3 = reinterpret_cast<void*>(r8_val);

loc_bb64106:
    // 0xbb64106  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx3, reinterpret_cast<uintptr_t>(rdx3), nullptr, nullptr);

loc_bb6410b:
    // 0xbb6410b  mov qword ptr [rbp+0x9D0],0
    // 0xbb64116  mov qword ptr [rbp+0x9D8],0xF
    // 0xbb64121  mov byte ptr [rbp+0x9C0],0
    // 0xbb64128  cmp byte ptr [rbp+0x800],1
    // 0xbb6412f  jne 0xBB63000                                 ; -> sub_bb63000
    // 0xbb64135  cmp qword ptr [rbp+0x7E8],0
    // 0xbb6413d  je 0xBB63000                                  ; -> sub_bb63000
    // 0xbb64143  movups [rbx-0x1D0],xmm6
    // 0xbb6414a  mov qword ptr [rbx-0x1C0],0
    // 0xbb64155  jmp 0xBB63000                                 ; -> sub_bb63000
    *reinterpret_cast<uint64_t*>(&s->frame[0x9D0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0x9D8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&s->frame[0x9C0 + 0x80]) = 0;
    if (*reinterpret_cast<uint8_t*>(&s->frame[0x800 + 0x80]) != 1) {
        // Jump to sub_bb63000 (outside this chunk)
        goto loc_bb63000;
    }
    if (*reinterpret_cast<uint64_t*>(&s->frame[0x7E8 + 0x80]) == 0) {
        // Jump to sub_bb63000 (outside this chunk)
        goto loc_bb63000;
    }
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x1D0) = xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx)) - 0x1C0) = 0;
    // Jump to sub_bb63000 (outside this chunk)
    goto loc_bb63000;

    // The following labels are for error handling paths that jump here from various locations
    // 0xbb6415a  mov rcx,r12
    // 0xbb6415d  call 0x9BC830                                 ; -> sub_9bc830
    // 0xbb64162  nop
    // 0xbb64163  jmp 0xBB634E4                                 ; -> sub_bb634e4
loc_bb6415a:
    rcx3 = reinterpret_cast<void*>(r12);
    sub_9bc830(reinterpret_cast<uintptr_t>(rcx3));
    // Jump to sub_bb634e4 (outside this chunk)
    goto loc_bb634e4;

    // 0xbb64168  mov rcx,r12
    // 0xbb6416b  call 0x9BC830                                 ; -> sub_9bc830
    // 0xbb64170  nop
    // 0xbb64171  xor r14d,r14d
    // 0xbb64174  jmp 0xBB6351A                                 ; -> sub_bb6351a
loc_bb64168:
    rcx3 = reinterpret_cast<void*>(r12);
    sub_9bc830(reinterpret_cast<uintptr_t>(rcx3));
    r14 = 0;
    // Jump to sub_bb6351a (outside this chunk)
    goto loc_bb6351a;

    // 0xbb64179  nop [rax]                                     ; R ret@9bc830+0x0
    // 0xbb64180  mov rax,[rbp+0xA10]
    // 0xbb64187  cmp rax,0x10
    // 0xbb6418b  jb 0xBB629C0                                  ; -> sub_bb629c0
    // 0xbb64191  mov rcx,[rbp+0x9F8]
    // 0xbb64198  lea rdx,[rax+1]
    // 0xbb6419c  cmp rdx,0x1000
    // 0xbb641a3  jb short 0xBB641C0                            ; -> loc_bb641c0
    // 0xbb641a5  mov r8,[rcx-8]
    // 0xbb641a9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb641ad  sub rcx,r8
    // 0xbb641b0  cmp rcx,0x20
    // 0xbb641b4  jae short 0xBB64212                           ; -> loc_bb64212
    // 0xbb641b6  add rax,0x28
    // 0xbb641ba  mov rdx,rax
    // 0xbb641bd  mov rcx,r8
loc_bb64179:
    loc_bb64180:
    rax3 = *reinterpret_cast<void**>(&s->frame[0xA10 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax3) < 0x10) {
        // Jump to sub_bb629c0 (outside this chunk)
        goto loc_bb629c0;
    }
    rcx3 = *reinterpret_cast<void**>(&s->frame[0x9F8 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax3) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb641c0;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx3) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx3) >= 0x20) {
        goto loc_bb64212;
    }
    rax3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax3) + 0x28);
    rdx3 = rax3;
    rcx3 = reinterpret_cast<void*>(r8_val);

loc_bb641c0:
    // 0xbb641c0  call 0xE935700                                ; -> sub_e935700
    // 0xbb641c5  add r12,0x290
    // 0xbb641cc  cmp r12,[rbp+0xA98]
    // 0xbb641d3  jne 0xBB629D4                                 ; -> sub_bb629d4
    // 0xbb641d9  jmp 0xBB610DF                                 ; -> sub_bb610df
    sub_e935700(rcx3, reinterpret_cast<uintptr_t>(rdx3), nullptr, nullptr);
    r12 += 0x290;
    if (r12 != *reinterpret_cast<uint64_t*>(&s->frame[0xA98 + 0x80])) {
        // Jump to sub_bb629d4 (outside this chunk)
        goto loc_bb629d4;
    }
    // Jump to sub_bb610df (outside this chunk)
    goto loc_bb610df;

    // 0xbb641de  mov rcx,[rbp+0x798]
    // 0xbb641e5  test rcx,rcx
    // 0xbb641e8  je 0xBB629C0                                  ; -> sub_bb629c0
    // 0xbb641ee  mov rax,[rcx]
    // 0xbb641f1  lea rdx,[rbp+0x760]
    // 0xbb641f8  cmp rcx,rdx
    // 0xbb641fb  setne dl
    // 0xbb641fe  mov rax,[rax+0x20]
    // 0xbb64202  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xbb64208  jmp 0xBB629C0                                 ; -> sub_bb629c0
loc_bb641de:
    rcx3 = *reinterpret_cast<void**>(&s->frame[0x798 + 0x80]);
    if (!rcx3) {
        // Jump to sub_bb629c0 (outside this chunk)
        goto loc_bb629c0;
    }
    rax3 = *reinterpret_cast<void**>(rcx3);
    cmp_ptr4 = reinterpret_cast<void*>(&s->frame[0x760 + 0x80]);
    dl = (rcx3 != cmp_ptr4) ? 1 : 0;
    rax3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax3) + 0x20);
    alloc_result3 = reinterpret_cast<AllocFn*>(rax3)(rax3, rdx3);
    // Jump to sub_bb629c0 (outside this chunk)
    goto loc_bb629c0;

    // 0xbb6420d  call 0x78ED0                                  ; -> sub_78ed0
    // 0xbb64212  mov qword ptr [rsp+0x20],0
    // 0xbb6421b  xor ecx,ecx
    // 0xbb6421d  xor edx,edx
    // 0xbb6421f  xor r8d,r8d
    // 0xbb64222  xor r9d,r9d
    // 0xbb64225  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
    // 0xbb6422b  nop
    // 0xbb6422c  mov ecx,0x30
    // 0xbb64231  call 0x9BC830                                 ; -> sub_9bc830
    // 0xbb64236  nop
    // 0xbb64237  jmp 0xBB60D59                                 ; -> sub_bb60d59
loc_bb6420d:
    sub_78ed0();

loc_bb64212:
    // Error handler via data slot 0xF9A8C78
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(s->frame) + 0x20) = 0;
    error_handler(0, 0, 0, 0);
    // 0xbb6422b  nop
    // 0xbb6422c  mov ecx,0x30
    // 0xbb64231  call 0x9BC830                                 ; -> sub_9bc830
    // 0xbb64236  nop
    // 0xbb64237  jmp 0xBB60D59                                 ; -> sub_bb60d59
    loc_bb6422c:
    sub_9bc830(0x30);
    // Jump to sub_bb60d59 (outside this chunk)
    goto loc_bb60d59;

    // 0xbb6423c  call 0x75720                                  ; -> sub_75720
    // 0xbb64241  nop
    // 0xbb64242  call 0x75720                                  ; -> sub_75720
    // 0xbb64247  nop
    // 0xbb64248  call 0x75B60                                  ; -> sub_75b60
    // 0xbb6424d  nop
    // 0xbb6424e  call 0x75B60                                  ; -> sub_75b60
    // 0xbb64253  nop
    // 0xbb64254  call 0x75B60                                  ; -> sub_75b60
    // 0xbb64259  nop
    // 0xbb6425a  call 0x75B60                                  ; -> sub_75b60
    // 0xbb6425f  nop
    // 0xbb64260  call 0x75B60                                  ; -> sub_75b60
    // 0xbb64265  nop
    // 0xbb64266  call 0x75B60                                  ; -> sub_75b60
    // 0xbb6426b  nop
    // 0xbb6426c  int3
    // 0xbb6426d  nop [rax]                                     ; R ret@75b60+0x0
loc_bb6423c:
    sub_75720();
    loc_bb64242:
    sub_75720();
    loc_bb64248:
    sub_75b60();
    loc_bb6424e:
    sub_75b60();
    loc_bb64254:
    sub_75b60();
    loc_bb6425a:
    sub_75b60();
    loc_bb64260:
    sub_75b60();
    loc_bb64266:
    sub_75b60();
    __debugbreak(); // int3
    return rax3;
    return nullptr;
}

} // namespace native::helpers
