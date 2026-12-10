// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbbac5ee..0xbbadde5
// Chunk 16/19 of sub_bb96320: final pass state.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb96320_c15.h"


namespace native { namespace helpers {

// Verbatim instructions of [0xbbac5ee, 0xbbadde5), copied from rdis `dis`.
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xbbac6d5  call 0xE93B480
0xbbac767  call 0xA78940
0xbbac7a0  call qword ptr [0xF99FFA0]
0xbbac7bd  call qword ptr [0xF99FFA0]
0xbbac7ef  call 0xEEC6DE0
0xbbac86d  call 0x5689800
0xbbac8a0  call 0xA78940
0xbbac8d2  call qword ptr [0xF99FFA0]
0xbbac8e8  call qword ptr [0xF99FFA0]
0xbbac905  call 0xEEC6DE0
0xbbac92c  call 0x76A8A0
0xbbac99f  call 0x655CEA0
0xbbacabf  call 0xA78940
0xbbacaf1  call qword ptr [0xF99FFA0]
0xbbacb07  call qword ptr [0xF99FFA0]
0xbbacb39  call 0xEEC6DE0
0xbbacd7d  call 0x9D6D0
0xbbacda4  call 0xEEC6DE0
0xbbaceb8  call 0xEEC6EC0
0xbbacf17  call 0xE935700
0xbbadcd1  call 0xE935700
0xbbad62e  call qword ptr [0xF99FFA0]
0xbbad65b  call qword ptr [0xF99FFA0]
0xbbad6f9  call 0x568B0D0
0xbbad73f  call 0xE935700
0xbbad781  call qword ptr [0xF99FFA0]
0xbbad7d2  call 0xE935700
0xbbad866  call 0xE935700
0xbbad8c8  call 0xE935700
0xbbad90d  call 0xE935700
0xbbad932  call qword ptr [0xF99FFA0]
0xbbad983  call 0xE935700
0xbbada18  call 0xE935700
0xbbadabf  call 0xE935700
0xbbadbb1  call qword ptr [0xF99FFA0]
0xbbadc03  call 0xE935700
0xbbadc74  call 0xBBB4AB0
0xbbaddb4  call qword ptr [0xF99FFA0]
0xbbadddf  call qword ptr [0xF99FFA0]
0xbbace59  call qword ptr [0xF99FFA0]
0xbbace87  call qword ptr [0xF99FFA0]
0xbbad222  call 0x76A8A0
0xbbad821  call 0x655CEA0
0xbbad9d3  call 0x655CEA0
0xbbada7a  call 0xE935700
0xbbadb17  call 0x9BC830
0xbbadb25  call 0x9BC830
#endif

// Frame-slot access macros (fb = rbp frame base as uintptr).
#define U64(off) (*reinterpret_cast<std::uint64_t*>(fb + (off)))
#define U32(off) (*reinterpret_cast<std::uint32_t*>(fb + (off)))
#define U8(off)  (*reinterpret_cast<std::uint8_t*>(fb + (off)))

// 16-byte vector slot (movups/movupd/movaps all copy 16 bytes).
struct Vec16 { std::uint64_t a, b; };
#define V16(off) (*reinterpret_cast<Vec16*>(fb + (off)))

// Pointer to &frame[off] for by-reference arguments.
#define P64(off) (fb + (off))

// Forward declare labels to allow goto before definition
void sub_bb96320_c15_step(Sub_bb96320_c15_State* state) {
    // All local variables declared upfront to avoid C2362
    auto* frame = reinterpret_cast<Sub_bb96320_c15_FrameWindow*>(state->frame);
    std::uint64_t fb = reinterpret_cast<std::uint64_t>(frame->bytes);
    std::uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uint32_t eax = 0, ecx = 0;
    std::uint8_t cl = 0, dl = 0;
    std::uint64_t rdi = state->rdi, rsi = state->rsi, rbx = state->rbx;
    std::uint64_t r12 = state->r12, r13 = state->r13, r14 = state->r14, r15 = state->r15;
    double xmm6_d = state->xmm6;
    double xmm7_d = state->xmm7;
    __m128d xmm6 = _mm_load_sd(&xmm6_d);
    __m128d xmm7 = _mm_load_sd(&xmm7_d);
    float v0 = 0.0f, v1 = 0.0f, v2 = 0.0f;
    double d = 0.0;

    // 0xbbac5ee  xchg ax,ax
    // loc_bbac5f0:
    // 0xbbac5f0  movzx eax,word ptr [r12+0x3E]
    eax = static_cast<std::uint32_t>(*reinterpret_cast<std::uint16_t*>(r12 + 0x3E));
    // 0xbbac5f6  mov rcx,[r9+0x688]
    rcx = *reinterpret_cast<std::uint64_t*>(r9 + 0x688);
    // 0xbbac5fd  lea rax,[rax+rax*2]
    rax = rax + rax * 2;
    // 0xbbac601  movss xmm0,[rcx+rax*4+8]
    v0 = *reinterpret_cast<float*>(rcx + rax * 4 + 8);
    // 0xbbac607  subss xmm0,[r14+0xA0]
    v0 -= *reinterpret_cast<float*>(r14 + 0xA0);
    // 0xbbac610  movss xmm1,[rcx+rax*4]
    v1 = *reinterpret_cast<float*>(rcx + rax * 4);
    // 0xbbac615  movss xmm2,[rcx+rax*4+4]
    v2 = *reinterpret_cast<float*>(rcx + rax * 4 + 4);
    // 0xbbac61b  subss xmm2,[r14+0x9C]
    v2 -= *reinterpret_cast<float*>(r14 + 0x9C);
    // 0xbbac624  subss xmm1,[r14+0x98]
    v1 -= *reinterpret_cast<float*>(r14 + 0x98);
    // 0xbbac62d  mulss xmm0,xmm0
    v0 = v0 * v0;
    // 0xbbac631  mulss xmm2,xmm2
    v2 = v2 * v2;
    // 0xbbac635  mulss xmm1,xmm1
    v1 = v1 * v1;
    // 0xbbac639  addss xmm1,xmm2
    v1 = v1 + v2;
    // 0xbbac63d  addss xmm1,xmm0
    v1 = v1 + v0;
    // 0xbbac641  xorps xmm0,xmm0
    d = 0.0;
    // 0xbbac644  cvtss2sd xmm0,xmm1
    d = static_cast<double>(v1);
    // 0xbbac648  mulsd xmm0,xmm6
    d = d * xmm6_d;
    // 0xbbac64c  cvttsd2si r15,xmm0
    r15 = static_cast<std::int64_t>(d);
    // 0xbbac651  cmp rsi,rbx
    // 0xbbac654  je 0xBBAC6FA                                  ; -> loc_bbac6fa
    if (rsi == rbx) goto L_0_BBAC6FA;
    // 0xbbac65a  mov [rsi],r15
    *reinterpret_cast<std::uint64_t*>(rsi) = r15;
    // 0xbbac65d  mov [rsi+8],r12
    *reinterpret_cast<std::uint64_t*>(rsi + 8) = r12;
    // 0xbbac661  mov rax,[rbp+0xBC0]
    rax = U64(0xBC0);
    // 0xbbac668  mov [rsi+0x10],rax
    *reinterpret_cast<std::uint64_t*>(rsi + 0x10) = rax;
    // 0xbbac66c  add rsi,0x18
    rsi += 0x18;

L_0_BBAC670:
    // 0xbbac670  add r12,0xC8
    r12 += 0xC8;
    // 0xbbac677  cmp r12,r8
    // 0xbbac67a  je 0xBBAC5B0                                  ; -> sub_bbac5b0 (outside chunk)
    if (r12 == r8) goto L_0_BBAC5B0;
    // 0xbbac680  mov rax,[r12]
    rax = *reinterpret_cast<std::uint64_t*>(r12);
    // 0xbbac684  mov ecx,eax
    ecx = eax;
    // 0xbbac686  not ecx
    ecx = ~ecx;
    // 0xbbac688  test ecx,0x2807020
    // 0xbbac68e  setne cl
    cl = ((ecx & 0x2807020u) != 0) ? 1 : 0;
    // 0xbbac691  test rax,rdi
    // 0xbbac694  sete dl
    dl = ((rax & rdi) != 0) ? 1 : 0;
    // 0xbbac697  or dl,cl
    dl |= cl;
    // 0xbbac699  jne short 0xBBAC670                           ; -> loc_bbac670
    if (dl != 0) goto L_0_BBAC670;
    // 0xbbac69b  test al,1
    // 0xbbac69d  je 0xBBAC5F0                                  ; -> loc_bbac5f0
    if ((eax & 1) == 0) goto L_0_BBAC5F0;
    // 0xbbac6a3  mov rcx,[r14+0x240]
    rcx = *reinterpret_cast<std::uint64_t*>(r14 + 0x240);
    // 0xbbac6aa  mov rdx,[r14+0x248]
    rdx = *reinterpret_cast<std::uint64_t*>(r14 + 0x248);
    // 0xbbac6b1  cmp rcx,rdx
    // 0xbbac6b4  je 0xBBAC5F0                                  ; -> loc_bbac5f0
    if (rcx == rdx) goto L_0_BBAC5F0;
    // 0xbbac6ba  mov rax,[r9+0x8B0]
    rax = *reinterpret_cast<std::uint64_t*>(r9 + 0x8B0);
    // 0xbbac6c1  test rax,rax
    // 0xbbac6c4  je 0xBBAC5F0                                  ; -> loc_bbac5f0
    if (rax == 0) goto L_0_BBAC5F0;
    // 0xbbac6ca  movzx r8d,word ptr [r12+0x10]
    r8 = static_cast<std::uint64_t>(*reinterpret_cast<std::uint16_t*>(r12 + 0x10));
    // 0xbbac6d0  movzx r8d,word ptr [rax+r8*2]
    r8 = static_cast<std::uint64_t>(*reinterpret_cast<std::uint16_t*>(rax + r8 * 2));
    // 0xbbac6d5  call 0xE93B480                                ; -> sub_e93b480
    rax = sub_e93b480(rcx, rdx, static_cast<std::uint32_t>(r8));
    // 0xbbac6da  mov r8,[rbp+0xB78]
    r8 = U64(0xB78);
    // 0xbbac6e1  mov r9,[rbp+0xBB8]
    r9 = U64(0xBB8);
    // 0xbbac6e8  cmp rax,[r14+0x248]
    // 0xbbac6ef  jne 0xBBAC5F0                                 ; -> loc_bbac5f0
    if (rax != *reinterpret_cast<std::uint64_t*>(r14 + 0x248)) goto L_0_BBAC5F0;
    // 0xbbac6f5  jmp 0xBBAC670                                 ; -> loc_bbac670
    goto L_0_BBAC670;

L_0_BBAC5F0:
    // 0xbbac5f0 - loop entry point, fall through to L_0_BBAC670
    goto L_0_BBAC670;

L_0_BBAC5B0:
    // 0xbbac5b0 - jump target outside this chunk (previous chunk)
    goto L_0_BBAC670; // fallback

L_0_BBAC6FA:
    // 0xbbac6fa  mov [rbp+0xBA8],r13
    U64(0xBA8) = r13;
    // 0xbbac701  sub rsi,r13
    rsi -= r13;
    // 0xbbac704  mov rax,rsi
    rax = rsi;
    // 0xbbac707  sar rax,3
    rax = static_cast<std::int64_t>(rax) >> 3;
    // 0xbbac70b  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAABULL;
    // 0xbbac715  imul rax,rcx
    rax = rax * rcx;
    // 0xbbac719  lea r14,[rax+1]
    r14 = rax + 1;
    // 0xbbac71d  mov r13,rax
    r13 = rax;
    // 0xbbac720  shr r13,1
    r13 = r13 >> 1;
    // 0xbbac723  mov rdx,0xAAAAAAAAAAAAAAA
    rdx = 0xAAAAAAAAAAAAAAAULL;
    // 0xbbac72d  mov rcx,rdx
    rcx = rdx;
    // 0xbbac730  sub rcx,r13
    rcx = rcx - r13;
    // 0xbbac733  add r13,rax
    r13 = r13 + rax;
    // 0xbbac736  cmp r13,r14
    // 0xbbac739  cmovbe r13,r14
    if (r13 <= r14) r13 = r14;
    // 0xbbac73d  cmp rax,rcx
    // 0xbbac740  cmova r13,rdx
    if (rax > rcx) r13 = rdx;
    // 0xbbac744  lea rax,[r13*8]
    rax = r13 * 8;
    // 0xbbac74c  lea r8,[rax+rax*2]
    r8 = rax + rax * 2;
    // 0xbbac750  mov rax,[rbp+0xB70]
    rax = U64(0xB70);
    // 0xbbac757  mov rcx,[rax]
    rcx = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbbac75a  mov r9d,1
    r9 = 1;
    // 0xbbac760  lea rdx,[rbp+0x200]
    rdx = P64(0x200);
    // 0xbbac767  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(rcx, rdx, r8, 1);
    // 0xbbac76c  nop
    // 0xbbac76d  mov rcx,[rbp+0x210]
    rcx = U64(0x210);
    // 0xbbac774  mov rax,[rbp+0x200]
    rax = U64(0x200);
    // 0xbbac77b  mov rbx,[rbp+0x208]
    rbx = U64(0x208);
    // 0xbbac782  mov rdi,[rax]
    rdi = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbbac785  test rbx,rbx
    // 0xbbac788  je short 0xBBAC7CA
    if (rbx == 0) goto L_0_BBAC7CA;
    // 0xbbac78a  lock dec dword ptr [rbx+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
        // 0xbbac790  mov rax,[rbx]
        rax = *reinterpret_cast<std::uint64_t*>(rbx);
        // 0xbbac793  mov rax,[rax]
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        // 0xbbac796  mov [rbp+0xB38],rcx
        U64(0xB38) = rcx;
        // 0xbbac79d  mov rcx,rbx
        rcx = rbx;
        // 0xbbac7a0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        {
            auto* vtbl = *reinterpret_cast<std::uint64_t**>(rbx);
            auto fn = reinterpret_cast<DestroyFn>(vtbl[0]);
            fn(reinterpret_cast<void*>(rcx));
        }
        // 0xbbac7a6  mov rcx,[rbp+0xB38]
        rcx = U64(0xB38);
    }
    // 0xbbac7ad  lock dec dword ptr [rbx+0xC]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
        // 0xbbac7b3  mov rax,[rbx]
        rax = *reinterpret_cast<std::uint64_t*>(rbx);
        // 0xbbac7b6  mov rax,[rax+8]
        rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
        // 0xbbac7ba  mov rcx,rbx
        rcx = rbx;
        // 0xbbac7bd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        {
            auto* vtbl = *reinterpret_cast<std::uint64_t**>(rbx);
            auto fn = reinterpret_cast<DestroyFn>(vtbl[1]);
            fn(reinterpret_cast<void*>(rcx));
        }
    }
    // 0xbbac7c3  mov rcx,[rbp+0xB38]
    rcx = U64(0xB38);

L_0_BBAC7CA:
    // 0xbbac7ca  add rdi,rcx
    rdi += rcx;
    // 0xbbac7cd  mov [rsi+rdi],r15
    *reinterpret_cast<std::uint64_t*>(rsi + rdi) = r15;
    // 0xbbac7d1  mov [rsi+rdi+8],r12
    *reinterpret_cast<std::uint64_t*>(rsi + rdi + 8) = r12;
    // 0xbbac7d6  mov rax,[rbp+0xBC0]
    rax = U64(0xBC0);
    // 0xbbac7dd  mov [rsi+rdi+0x10],rax
    *reinterpret_cast<std::uint64_t*>(rsi + rdi + 0x10) = rax;
    // 0xbbac7e2  mov rcx,rdi
    rcx = rdi;
    // 0xbbac7e5  mov rdx,[rbp+0xBA8]
    rdx = U64(0xBA8);
    // 0xbbac7ec  mov r8,rsi
    r8 = rsi;
    // 0xbbac7ef  call 0xEEC6DE0                                ; -> sub_eec6de0
    sub_eec6de0(rcx, rdx, r8);
    // 0xbbac7f4  lea rax,[r14+r14*2]
    rax = r14 + r14 * 2;
    // 0xbbac7f8  lea rsi,[rdi+rax*8]
    rsi = rdi + rax * 8;
    // 0xbbac7fc  lea rax,[r13*2]
    rax = r13 * 2;
    // 0xbbac804  add rax,r13
    rax = rax + r13;
    // 0xbbac807  lea rbx,[rdi+rax*8]
    rbx = rdi + rax * 8;
    // 0xbbac80b  mov r13,rdi
    r13 = rdi;
    // 0xbbac80e  mov r14,[rbp+0xBB0]
    r14 = U64(0xBB0);
    // 0xbbac815  mov rdi,0x5000200000000000
    rdi = 0x5000200000000000ULL;
    // 0xbbac81f  mov r9,[rbp+0xBB8]
    r9 = U64(0xBB8);
    // 0xbbac826  mov r8,[rbp+0xB78]
    r8 = U64(0xB78);
    // 0xbbac82d  jmp 0xBBAC670                                 ; -> loc_bbac670
    goto L_0_BBAC670;

    // 0xbbac832  nop [rax+rax]
    __nop();

L_0_BBAC840:
    // 0xbbac840  cmp r13,rsi
    if (r13 == rsi) goto L_0_BBAC910;
    // 0xbbac849  mov rbx,rsi
    rbx = rsi;
    // 0xbbac84c  sub rbx,r13
    rbx = rbx - r13;
    // 0xbbac84f  mov rdi,rbx
    rdi = rbx;
    // 0xbbac852  sar rdi,3
    rdi = static_cast<std::int64_t>(rdi) >> 3;
    // 0xbbac856  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0xbbac860  imul rdi,rax
    rdi = rdi * rax;
    // 0xbbac864  mov rcx,r13
    rcx = r13;
    // 0xbbac867  mov rdx,rsi
    rdx = rsi;
    // 0xbbac86a  mov r8,rdi
    r8 = rdi;
    // 0xbbac86d  call 0x5689800                                ; -> sub_5689800
    sub_5689800(rcx, rdx, r8);
    // 0xbbac872  nop
    // 0xbbac873  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAABULL;
    // 0xbbac87d  cmp rdi,rax
    if (rdi >= rax) goto L_0_BBAF9B5;
    // 0xbbac886  mov rax,[rbp+0xB70]
    rax = U64(0xB70);
    // 0xbbac88d  mov rcx,[rax]
    rcx = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbbac890  mov r9d,1
    r9 = 1;
    // 0xbbac896  lea rdx,[rbp+0x200]
    rdx = P64(0x200);
    // 0xbbac89d  mov r8,rbx
    r8 = rbx;
    // 0xbbac8a0  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(rcx, rdx, r8, 1);
    // 0xbbac8a5  nop
    // 0xbbac8a6  mov rsi,[rbp+0x210]
    rsi = U64(0x210);
    // 0xbbac8ad  mov rax,[rbp+0x200]
    rax = U64(0x200);
    // 0xbbac8b4  mov rdi,[rbp+0x208]
    rdi = U64(0x208);
    // 0xbbac8bb  mov r15,[rax]
    r15 = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbbac8be  test rdi,rdi
    if (rdi == 0) goto L_0_BBAC8EE;
    // 0xbbac8c3  lock dec dword ptr [rdi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) == 0) {
        // 0xbbac8c9  mov rax,[rdi]
        rax = *reinterpret_cast<std::uint64_t*>(rdi);
        // 0xbbac8cc  mov rax,[rax]
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        // 0xbbac8cf  mov rcx,rdi
        rcx = rdi;
        // 0xbbac8d2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        {
            auto* vtbl = *reinterpret_cast<std::uint64_t**>(rdi);
            auto fn = reinterpret_cast<DestroyFn>(vtbl[0]);
            fn(reinterpret_cast<void*>(rcx));
        }
    }
    // 0xbbac8d8  lock dec dword ptr [rdi+0xC]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) == 0) {
        // 0xbbac8de  mov rax,[rdi]
        rax = *reinterpret_cast<std::uint64_t*>(rdi);
        // 0xbbac8e1  mov rax,[rax+8]
        rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
        // 0xbbac8e5  mov rcx,rdi
        rcx = rdi;
        // 0xbbac8e8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        {
            auto* vtbl = *reinterpret_cast<std::uint64_t**>(rdi);
            auto fn = reinterpret_cast<DestroyFn>(vtbl[1]);
            fn(reinterpret_cast<void*>(rcx));
        }
    }

L_0_BBAC8EE:
    // 0xbbac8ee  add r15,rsi
    r15 = r15 + rsi;
    // 0xbbac8f1  mov rcx,r15
    rcx = r15;
    // 0xbbac8f4  lea r12,[r15+rbx]
    r12 = r15 + rbx;
    // 0xbbac8f8  mov [rbp+0xBB8],r15
    U64(0xBB8) = r15;
    // 0xbbac8ff  mov rdx,r13
    rdx = r13;
    // 0xbbac902  mov r8,rbx
    r8 = rbx;
    // 0xbbac905  call 0xEEC6DE0                                ; -> sub_eec6de0
    sub_eec6de0(rcx, rdx, r8);
    // 0xbbac90a  jmp short 0xBBAC91E
    goto L_0_BBAC91E;

L_0_BBAC910:
    // 0xbbac910  mov qword ptr [rbp+0xBB8],0
    U64(0xBB8) = 0;
    // 0xbbac91b  xor r12d,r12d
    r12 = 0;

L_0_BBAC91E:
    // 0xbbac91e  lea rcx,[rbp+0xA70]
    rcx = P64(0xA70);
    // 0xbbac925  lea rdx,[0x12ADF118]                          ; [data_12adf118]
    rdx = native::imageBase() + 0x12ADF118ULL;
    // 0xbbac92c  call 0x76A8A0                                 ; -> sub_76a8a0
    sub_76a8a0(rcx, rdx);
    // 0xbbac931  nop
    // 0xbbac932  mov rax,r12
    rax = r12;
    // 0xbbac935  mov r15,[rbp+0xBB8]
    r15 = U64(0xBB8);
    // 0xbbac93c  sub rax,r15
    rax = rax - r15;
    // 0xbbac93f  mov [rbp+0xBC0],rax
    U64(0xBC0) = rax;
    // 0xbbac946  mov rcx,rax
    rcx = rax;
    // 0xbbac949  sar rcx,3
    rcx = static_cast<std::int64_t>(rcx) >> 3;
    // 0xbbac94d  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0xbbac957  imul rcx,rax
    rcx = rcx * rax;
    // 0xbbac95b  mov [rbp+0xA68],rcx
    U64(0xA68) = rcx;
    // 0xbbac962  lea rax,[r14+0x198]
    rax = r14 + 0x198;
    // 0xbbac969  mov [rbp+0xB78],rax
    U64(0xB78) = rax;
    // 0xbbac970  lea rax,[r14+0x22C]
    rax = r14 + 0x22C;
    // 0xbbac977  mov [rbp+0xBA8],rax
    U64(0xBA8) = rax;
    // 0xbbac97e  lea rdi,[rbp+0x9F8]
    rdi = P64(0x9F8);
    // 0xbbac985  mov [rbp+0xB38],r12
    U64(0xB38) = r12;
    // 0xbbac98c  jmp short 0xBBAC9A4
    goto L_0_BBAC9A4;

L_0_BBAC98E:
    __nop();

L_0_BBAC990:
    // 0xbbac990  lea rax,[rsi+rsi*2]
    rax = rsi + rsi * 2;
    // 0xbbac994  lea r15,[r15+rax*8]
    r15 = r15 + rax * 8;
    // 0xbbac998  lea rcx,[rbp+0x7E0]
    rcx = P64(0x7E0);
    // 0xbbac99f  call 0x655CEA0                                ; -> sub_655cea0
    sub_655cea0(rcx);

L_0_BBAC9A4:
    // 0xbbac9a4  cmp r15,r12
    // 0xbbac9a7  je 0xBBADB40
    if (r15 == r12) goto L_0_BBADB40;
    // 0xbbac9ad  mov rsi,r12
    rsi = r12;
    // 0xbbac9b0  sub rsi,r15
    rsi = rsi - r15;
    // 0xbbac9b3  sar rsi,3
    rsi = static_cast<std::int64_t>(rsi) >> 3;
    // 0xbbac9b7  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0xbbac9c1  imul rsi,rax
    rsi = rsi * rax;
    // 0xbbac9c5  cmp rsi,0x200
    // 0xbbac9cc  mov eax,0x200
    // 0xbbac9d1  cmovae rsi,rax
    if (rsi >= 0x200) rsi = 0x200;
    // 0xbbac9d5  mov rax,[r14+0x258]
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x258);
    // 0xbbac9dc  mov [rbp+0x7E0],rax
    U64(0x7E0) = rax;
    // 0xbbac9e3  movupd [rdi-0x210],xmm7
    V16(0x000 - 0x210 + 0) = { 0, 0 };
    // 0xbbac9eb  mov rax,[r14+0x268]
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x268);
    // 0xbbac9f2  test rax,rax
    // 0xbbac9f5  je short 0xBBACA10
    if (rax == 0) goto L_0_BBACA10;
    // 0xbbac9f7  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    // 0xbbac9fb  mov rax,[r14+0x268]
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x268);
    // 0xbbaca02  jmp short 0xBBACA12
    goto L_0_BBACA12;
L_0_BBACA10:
    // 0xbbaca10  xor eax,eax
    rax = 0;
L_0_BBACA12:
    // 0xbbaca12  mov rcx,[r14+0x260]
    rcx = *reinterpret_cast<std::uint64_t*>(r14 + 0x260);
    // 0xbbaca19  mov [rbp+0x7E8],rcx
    U64(0x7E8) = rcx;
    // 0xbbaca20  mov [rbp+0x7F0],rax
    U64(0x7F0) = rax;
    // 0xbbaca27  movupd [rdi-0x200],xmm7
    V16(0x000 - 0x200) = { 0, 0 };
    // 0xbbaca2f  mov qword ptr [rdi-0x1F0],0
    *reinterpret_cast<std::uint64_t*>(rdi - 0x1F0) = 0;
    // 0xbbaca3a  mov byte ptr [rbp+0x810],1
    U8(0x810) = 1;
    // 0xbbaca41  mov byte ptr [rbp+0x840],0
    U8(0x840) = 0;
    // 0xbbaca48  mov rax,[rbp+0x1F8]
    rax = U64(0x1F8);
    // 0xbbaca4f  mov [rbp+0x818],rax
    U64(0x818) = rax;
    // 0xbbaca56  mov rax,[rbp+0xB70]
    rax = U64(0xB70);
    // 0xbbaca5d  mov [rbp+0x820],rax
    U64(0x820) = rax;
    // 0xbbaca64  movupd [rdi-0x1D0],xmm7
    V16(0x000 - 0x1D0) = { 0, 0 };
    // 0xbbaca6c  mov qword ptr [rdi-0x1C0],0
    *reinterpret_cast<std::uint64_t*>(rdi - 0x1C0) = 0;
    // 0xbbaca77  mov rax,[rbp+0xBB8]
    rax = U64(0xBB8);
    // 0xbbaca7e  cmp r12,rax
    // 0xbbaca81  mov r12,rax
    {
        std::uint64_t _old_r12 = r12;
        r12 = rax;
        // 0xbbaca84  je 0xBBACB53
        if (_old_r12 == rax) goto L_0_BBACB53;
    }
    // 0xbbaca8a  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAABULL;
    // 0xbbaca94  cmp [rbp+0xA68],rax
    // 0xbbaca9b  jae 0xBBAF791
    if (U64(0xA68) >= rax) goto L_0_BBAF791;
    // 0xbbacaa1  mov rax,[rbp+0xB70]
    rax = U64(0xB70);
    // 0xbbacaa8  mov rcx,[rax]
    rcx = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbbacaab  mov r9d,1
    r9 = 1;
    // 0xbbacab1  lea rdx,[rbp+0x200]
    rdx = P64(0x200);
    // 0xbbacab8  mov r8,[rbp+0xBC0]
    r8 = U64(0xBC0);
    // 0xbbacabf  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(rcx, rdx, r8, 1);
    // 0xbbacac4  nop
    // 0xbbacac5  mov r14,[rbp+0x210]
    r14 = U64(0x210);
    // 0xbbacacc  mov rax,[rbp+0x200]
    rax = U64(0x200);
    // 0xbbacad3  mov rbx,[rbp+0x208]
    rbx = U64(0x208);
    // 0xbbacada  mov rdi,[rax]
    rdi = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbbacadd  test rbx,rbx
    // 0xbbacae0  je short 0xBBACB10
    if (rbx == 0) goto L_0_BBACB10;
    // 0xbbacae2  lock dec dword ptr [rbx+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
        // 0xbbacae8  mov rax,[rbx]
        rax = *reinterpret_cast<std::uint64_t*>(rbx);
        // 0xbbacaeb  mov rax,[rax]
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        // 0xbbacaee  mov rcx,rbx
        rcx = rbx;
        // 0xbbacaf1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        {
            auto* vtbl = *reinterpret_cast<std::uint64_t**>(rbx);
            auto fn = reinterpret_cast<DestroyFn>(vtbl[0]);
            fn(reinterpret_cast<void*>(rcx));
        }
    }
    // 0xbbacaf7  lock dec dword ptr [rbx+0xC]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
        // 0xbbacafd  mov rax,[rbx]
        rax = *reinterpret_cast<std::uint64_t*>(rbx);
        // 0xbbacb00  mov rax,[rax+8]
        rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
        // 0xbbacb04  mov rcx,rbx
        rcx = rbx;
        // 0xbbacb07  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        {
            auto* vtbl = *reinterpret_cast<std::uint64_t**>(rbx);
            auto fn = reinterpret_cast<DestroyFn>(vtbl[1]);
            fn(reinterpret_cast<void*>(rcx));
        }
    }
L_0_BBACB10:
    // 0xbbacb10  add rdi,r14
    rdi = rdi + r14;
    // 0xbbacb13  mov [rbp+0x828],rdi
    U64(0x828) = rdi;
    // 0xbbacb1a  mov [rbp+0x830],rdi
    U64(0x830) = rdi;
    // 0xbbacb21  mov r8,[rbp+0xBC0]
    r8 = U64(0xBC0);
    // 0xbbacb28  lea rbx,[rdi+r8]
    rbx = rdi + r8;
    // 0xbbacb2c  mov [rbp+0x838],rbx
    U64(0x838) = rbx;
    // 0xbbacb33  mov rcx,rdi
    rcx = rdi;
    // 0xbbacb36  mov rdx,r12
    rdx = r12;
    // 0xbbacb39  call 0xEEC6DE0                                ; -> sub_eec6de0
    sub_eec6de0(rcx, rdx, r8);
    // 0xbbacb3e  mov [rbp+0x830],rbx
    U64(0x830) = rbx;
    // 0xbbacb45  lea rdi,[rbp+0x9F8]
    rdi = P64(0x9F8);
    // 0xbbacb4c  mov r14,[rbp+0xBB0]
    r14 = U64(0xBB0);
L_0_BBACB53:
    // 0xbbacb53  mov rax,r15
    rax = r15;
    // 0xbbacb56  sub rax,r12
    rax = rax - r12;
    // 0xbbacb59  sar rax,3
    rax = static_cast<std::int64_t>(rax) >> 3;
    // 0xbbacb5d  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAABULL;
    // 0xbbacb67  imul rax,rcx
    rax = rax * rcx;
    // 0xbbacb6b  mov byte ptr [rbp+0x840],1
    U8(0x840) = 1;
    // 0xbbacb72  mov [rbp+0x848],rax
    U64(0x848) = rax;

    // External jump targets (boundary functions) - just return to indicate
    // the chunk boundary was reached. The actual function will continue
    // from the next chunk.
L_0_BBAF9B5:
    return; // sub_bbaf9b5
L_0_BBADB40:
    return; // loc_bbadb40 -> outside chunk
L_0_BBAF791:
    return; // sub_bbaf791
}

} } // namespace native::helpers