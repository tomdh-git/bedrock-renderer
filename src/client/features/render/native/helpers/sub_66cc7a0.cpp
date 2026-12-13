// LIFT 0x66cc7a0 size 0x13f2 1.26.62.01 sub_66cc7a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66cc7a0.h"


namespace native::helpers {

namespace {
using U = std::uint64_t;
using u8 = std::uint8_t; using u16 = std::uint16_t; using u32 = std::uint32_t; using u64 = std::uint64_t;
inline U LD(const void* p){ U v; std::memcpy(&v, p, 8); return v; }
inline u32 LD32(const void* p){ u32 v; std::memcpy(&v, p, 4); return v; }
inline u16 LD16(const void* p){ u16 v; std::memcpy(&v, p, 2); return v; }
inline u8 LD8(const void* p){ u8 v; std::memcpy(&v, p, 1); return v; }
inline float LDF(const void* p){ float v; std::memcpy(&v, p, 4); return v; }
inline double LDD(const void* p){ double v; std::memcpy(&v, p, 8); return v; }
inline void ST(void* p, U v){ std::memcpy(p, &v, 8); }
inline void ST32(void* p, u32 v){ std::memcpy(p, &v, 4); }
inline void ST16(void* p, u16 v){ std::memcpy(p, &v, 2); }
inline void ST8(void* p, u8 v){ std::memcpy(p, &v, 1); }
inline void STF(void* p, float v){ std::memcpy(p, &v, 4); }
inline void STD(void* p, double v){ std::memcpy(p, &v, 8); }
template<class F> inline F as_fn(U x){ F f; std::memcpy(&f, &x, sizeof(f)); return f; }
inline U guard_call(U g, U v){ U vt = LD((void*)g); U fn = LD((void*)(vt + 0x10)); return as_fn<U(*)(U,U)>(fn)(g, v); }
} // namespace

extern "C" {
void sub_6769ee0(void*, void*, void*, U, float);
void sub_676a670(void*, void*, void*);
void sub_6764990(void*, void*);
void sub_e869ff0(void*, void*);
void* sub_5aba5c0(U);
void sub_675f3b0(void*, void*);
void sub_675fb30(void*, void*);
void sub_6762270(void*, void*);
void sub_6760710(void*, void*, void*);
void sub_6760a80(void*, void*, void*);
void sub_1ef6f90(void*, void*, void*);
void sub_6760e60(void*, void*);
void sub_6765870(void*, void*, void*);
void sub_5aba6d0(void*, void*, void*);
// void* sub_eec6ec0(void*, const void*, std::size_t);
void sub_676a480(void*);
void sub_e935700(void*);
void sub_78ed0();
}
#include "client/features/render/native/helpers/sub_eec6ec0.h"

// Verbatim call instructions from the disassembly of [0x66cc7a0, 0x66cdb92)
#if 0
0x66cc805  call 0x6769EE0
0x66cc839  call qword ptr [0xF99FFA0]
0x66cc8c9  call 0x676A670
0x66cc8fc  call 0x6764990
0x66cc920  call 0x6764990
0x66cc99e  call 0xE869FF0
0x66ccb83  call 0x5ABA5C0
0x66ccbd3  call 0x675F3B0
0x66ccc0c  call qword ptr [0xF99FFA0]
0x66ccc26  call 0x675FB30
0x66ccc41  call qword ptr [0xF99FFA0]
0x66ccc71  call 0x6762270
0x66ccca2  call qword ptr [0xF99FFA0]
0x66ccccf  call 0xE869FF0
0x66ccd0c  call 0x6760710
0x66ccd27  call qword ptr [0xF99FFA0]
0x66ccd61  call qword ptr [0xF99FFA0]
0x66cce00  call 0x6760A80
0x66cce1b  call qword ptr [0xF99FFA0]
0x66cce4d  call qword ptr [0xF99FFA0]
0x66cce8c  call 0x1EF6F90
0x66ccea7  call qword ptr [0xF99FFA0]
0x66cceda  call qword ptr [0xF99FFA0]
0x66ccf0a  call 0x6760E60
0x66ccf25  call qword ptr [0xF99FFA0]
0x66ccf56  call qword ptr [0xF99FFA0]
0x66ccf95  call 0x1EF6F90
0x66ccfb0  call qword ptr [0xF99FFA0]
0x66ccfdb  call qword ptr [0xF99FFA0]
0x66cd00b  call 0x6760E60
0x66cd026  call qword ptr [0xF99FFA0]
0x66cd05d  call qword ptr [0xF99FFA0]
0x66cd08d  call 0x6760E60
0x66cd0a8  call qword ptr [0xF99FFA0]
0x66cd0d1  call qword ptr [0xF99FFA0]
0x66cd101  call 0x6760E60
0x66cd11c  call qword ptr [0xF99FFA0]
0x66cd153  call qword ptr [0xF99FFA0]
0x66cd183  call 0x6760E60
0x66cd19e  call qword ptr [0xF99FFA0]
0x66cd1c7  call qword ptr [0xF99FFA0]
0x66cd203  call 0x6764990
0x66cd226  call 0x6765870
0x66cd241  call qword ptr [0xF99FFA0]
0x66cd281  call qword ptr [0xF99FFA0]
0x66cd2a5  call 0xEEC6EC0
0x66cd2be  call 0x5ABA6D0
0x66cd2d9  call qword ptr [0xF99FFA0]
0x66cd2e7  call 0x676A480
0x66cd330  call qword ptr [0xF99FFA0]
0x66cd357  call qword ptr [0xF99FFA0]
0x66cd3a0  call qword ptr [0xF99FFA0]
0x66cd3d1  call qword ptr [0xF99FFA0]
0x66cd41f  call qword ptr [0xF99FFA0]
0x66cd460  call 0xE935700
0x66cd489  call 0x5ABA5C0
0x66cd4f2  call 0x675F3B0
0x66cd537  call qword ptr [0xF99FFA0]
0x66cd549  call 0x675FB30
0x66cd564  call qword ptr [0xF99FFA0]
0x66cd597  call 0x6762270
0x66cd5ca  call qword ptr [0xF99FFA0]
0x66cd5f5  call 0xE869FF0
0x66cd62f  call 0x6760710
0x66cd64a  call qword ptr [0xF99FFA0]
0x66cd68e  call qword ptr [0xF99FFA0]
0x66cd711  call 0x6760A80
0x66cd72c  call qword ptr [0xF99FFA0]
0x66cd765  call qword ptr [0xF99FFA0]
0x66cd79b  call 0x1EF6F90
0x66cd7b6  call qword ptr [0xF99FFA0]
0x66cd7ef  call qword ptr [0xF99FFA0]
0x66cd81e  call 0x6760E60
0x66cd839  call qword ptr [0xF99FFA0]
0x66cd874  call qword ptr [0xF99FFA0]
0x66cd8aa  call 0x1EF6F90
0x66cd8c5  call qword ptr [0xF99FFA0]
0x66cd8fe  call qword ptr [0xF99FFA0]
0x66cd92d  call 0x6760E60
0x66cd948  call qword ptr [0xF99FFA0]
0x66cd974  call qword ptr [0xF99FFA0]
0x66cd9a3  call 0x6760E60
0x66cd9be  call qword ptr [0xF99FFA0]
0x66cd9fb  call qword ptr [0xF99FFA0]
0x66cda2a  call 0x6760E60
0x66cda45  call qword ptr [0xF99FFA0]
0x66cda71  call qword ptr [0xF99FFA0]
0x66cdaa3  call 0x6760E60
0x66cdabe  call qword ptr [0xF99FFA0]
0x66cdafb  call qword ptr [0xF99FFA0]
0x66cdb21  call 0xEEC6EC0
0x66cdb3d  call 0x5ABA6D0
0x66cdb58  call qword ptr [0xF99FFA0]
0x66cdb73  call 0x78ED0
0x66cdb8b  call qword ptr [0xF9A8C78]
#endif

void sub_66cc7a0(std::uint64_t a1, std::uint64_t a2, std::uint64_t a3, std::uint64_t a4, std::uint64_t a5, float a6) {
    alignas(16) u8 frame[0x600];
    u8* rbp = frame + 0x180;
    U rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    U rsi = a5;
    U rdi = a1;
    U g = native::gameData<U>(0x1233E1B0);
    
    // 0x66cc7a0..0x66cc7df: basic block 0 - prologue
    // push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
    // sub rsp,0x398; lea rbp,[rsp+0x80]
    // mov qword ptr [rbp+0x310],0xFFFFFFFFFFFFFFFE
    // mov rax,rdx; mov rdi,rcx; mov rsi,[rbp+0x380]
    // mov rdx,[rdx]; test rdx,rdx; je 0x66CD472
    L_0x66cc7a0:;
    ST(rbp + 0x310, (U)0xFFFFFFFFFFFFFFFEull);
    rax = a2;
    rdi = a1;
    rsi = a5;
    rdx = LD((void*)rax); // [a2]
    if (rdx == 0) goto L_0x66cd472;

    // 0x66cc7df..0x66cc7ec: basic block 1
    // mov r14,r8; cmp qword ptr [r8],0; je 0x66CD472
    L_0x66cc7df:;
    r14 = a3;
    if (LD((void*)r14) == 0) goto L_0x66cd472;

    // 0x66cc7ec..0x66cc80a: basic block 2
    // movss xmm0,[rbp+0x388]; mov r8,[rax+8]; movss [rsp+0x20],xmm0
    // lea rcx,[rbp+0x2E8]; call 0x6769EE0
    // mov r12,[rbp+0x2E8]; mov rax,[rbp+0x2F0]; mov rbx,r12; mov [rbp+0x300],rax
    // cmp r12,rax; je 0x66CD3DF
    L_0x66cc7ec:;
    r8 = LD((void*)(rax + 8)); // [a2+8]
    sub_6769ee0((void*)(rbp + 0x2E8), (void*)rdx, (void*)r8, (U)0, LDF((void*)(rbp + 0x388)));
    r12 = LD((void*)(rbp + 0x2E8));
    rax = LD((void*)(rbp + 0x2F0));
    rbx = r12;
    ST(rbp + 0x300, rax);
    if (r12 == rax) goto L_0x66cd3df;

    // 0x66cc82b..0x66cc840: basic block 3
    // mov rcx,[r14]; mov rax,[rcx]; mov rax,[rax+0x48]
    // lea rdx,[rbp-0x28]; call qword ptr [0xF99FFA0]; nop
    // mov rbx,[rbp+0x2E8]; mov r13,[rbp+0x2F0]
    L_0x66cc82b:;
    rcx = LD((void*)r14);
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 0x48));
    as_fn<void(*)(U,U)>(rax)(rcx, (U)(rbp - 0x28));
    rbx = LD((void*)(rbp + 0x2E8));
    r13 = LD((void*)(rbp + 0x2F0));

    // 0x66cc840..0x66cc886: basic block 4 - bounds checks
    // mov rax,r13; sub rax,rbx; cmp rax,0xFFFFFFFFFFFFFFE0; je 0x66CDB73
    // test rbx,rbx; setne al; test r13,r13; sete cl; or cl,al; je 0x66CDB73
    // test rbx,rbx; setne al; cmp r13,rbx; sete cl; or cl,al; je 0x66CDB73
    L_0x66cc840:;
    rax = r13 - rbx;
    if (rax == (U)0xFFFFFFFFFFFFFFE0ull) goto L_0x66cdb73;
    if (!((rbx != 0) || (r13 == 0))) goto L_0x66cdb73;
    if (!((rbx != 0) || (r13 == rbx))) goto L_0x66cdb73;

    // 0x66cc886..0x66cc8a8: basic block 5
    // lea rax,[rbp+0x2C8]; mov [rbp+0x2B8],rax; mov rax,0x100000000; mov [rbp+0x2C0],rax
    // cmp r13,rbx; je short 0x66CC8D8
    L_0x66cc886:;
    rax = (U)(rbp + 0x2C8);
    ST(rbp + 0x2B8, rax);
    rax = 0x100000000ull;
    ST(rbp + 0x2C0, rax);
    if (r13 == rbx) goto L_0x66cc8d8;

    // 0x66cc8aa..0x66cc8d8: basic block 6 - loop
    // lea r14,[rbp+0x2B8]; lea r15,[rbp+0xA0]; nop [rax+rax]
    // loc_66cc8c0: mov rcx,r14; mov rdx,r15; mov r8,rbx; call 0x676A670; nop
    // add rbx,0x20; cmp rbx,r13; jne short 0x66CC8C0
    L_0x66cc8aa:;
    r14 = (U)(rbp + 0x2B8);
    r15 = (U)(rbp + 0xA0);
    L_0x66cc8c0:;
    sub_676a670((void*)r14, (void*)r15, (void*)rbx);
    rbx += 0x20;
    if (rbx != r13) goto L_0x66cc8c0;

    // 0x66cc8d8..0x66cc925: basic block 7
    // lea r13,[rbp-0x48]; mov [rbp-0x58],r13; mov r14,0x100000000; mov [rbp-0x50],r14
    // lea rbx,[rbp-0x58]; lea rdx,[rbp+0x2B8]; mov rcx,rbx; call 0x6764990
    // lea rax,[rbp+0xB0]; mov [rbp+0xA0],rax; mov [rbp+0xA8],r14
    // lea rcx,[rbp+0xA0]; mov rdx,rbx; call 0x6764990
    L_0x66cc8d8:;
    r13 = (U)(rbp - 0x48);
    ST(rbp - 0x58, r13);
    r14 = 0x100000000ull;
    ST(rbp - 0x50, r14);
    rbx = (U)(rbp - 0x58);
    sub_6764990((void*)rbx, (void*)(rbp + 0x2B8));
    rax = (U)(rbp + 0xB0);
    ST(rbp + 0xA0, rax);
    ST(rbp + 0xA8, r14);
    sub_6764990((void*)(rbp + 0xA0), (void*)rbx);

    // 0x66cc925..0x66cc990: basic block 8 - copy from rsi to frame
    // movzx eax,word ptr [rsi+4]; mov [rbp+0xF0],ax
    // movzx eax,word ptr [rsi+8]; mov [rbp+0x100],ax
    // mov eax,[rsi+0x1C]; mov [rbp+0x118],eax
    // movups xmm0,[rsi+0xC]; movups [rbp+0x108],xmm0
    // movzx eax,byte ptr [rsi+0x20]; mov [rbp+0x11C],al
    // movups xmm0,[rsi+0x24]; movups [rbp+0x120],xmm0
    // movups xmm0,[rsi+0x34]; movups xmm1,[rsi+0x44]; movups xmm2,[rsi+0x53]
    // movups [rbp+0x14F],xmm2; movups [rbp+0x140],xmm1; movups [rbp+0x130],xmm0
    // mov rax,[rsi+0x68]; mov [rbp+0x160],rax
    L_0x66cc925:;
    ST16(rbp + 0xF0, LD16((void*)(rsi + 4)));
    ST16(rbp + 0x100, LD16((void*)(rsi + 8)));
    ST32(rbp + 0x118, LD32((void*)(rsi + 0x1C)));
    std::memcpy((void*)(rbp + 0x108), (void*)(rsi + 0xC), 16);
    ST8(rbp + 0x11C, LD8((void*)(rsi + 0x20)));
    std::memcpy((void*)(rbp + 0x120), (void*)(rsi + 0x24), 16);
    std::memcpy((void*)(rbp + 0x130), (void*)(rsi + 0x34), 16);
    std::memcpy((void*)(rbp + 0x140), (void*)(rsi + 0x44), 16);
    std::memcpy((void*)(rbp + 0x14F), (void*)(rsi + 0x53), 16);
    ST(rbp + 0x160, LD((void*)(rsi + 0x68)));

    // 0x66cc990..0x66cc9f2: basic block 9
    // lea r14,[rbp+0x168]; lea rdx,[rsi+0x70]; mov rcx,r14; call 0xE869FF0; nop
    // mov rax,[rsi+0xE8]; mov [rbp+0x1E0],rax; mov qword ptr [rsi+0xE8],0
    // mov byte ptr [rbp+0x200],0xFF; cmp byte ptr [rsi+0x108],0xFF; je short 0x66CC9F2
    L_0x66cc990:;
    r14 = (U)(rbp + 0x168);
    sub_e869ff0((void*)r14, (void*)(rsi + 0x70));
    ST(rbp + 0x1E0, LD((void*)(rsi + 0xE8)));
    ST((void*)(rsi + 0xE8), 0);
    ST8(rbp + 0x200, 0xFF);
    if (LD8((void*)(rsi + 0x108)) == 0xFF) goto L_0x66cc9f2;

    // 0x66cc9cd..0x66cc9f2: basic block 10
    // movups xmm0,[rsi+0xF0]; movups [rbp+0x1E8],xmm0
    // movsd xmm0,[rsi+0x100]; movsd [rbp+0x1F8],xmm0
    // mov byte ptr [rbp+0x200],0
    L_0x66cc9cd:;
    std::memcpy((void*)(rbp + 0x1E8), (void*)(rsi + 0xF0), 16);
    STD(rbp + 0x1F8, LDD((void*)(rsi + 0x100)));
    ST8(rbp + 0x200, 0);

    // 0x66cc9f2..0x66cca14: basic block 11
    // movups xmm0,[rsi+0x10C]; movups [rbp+0x204],xmm0
    // mov byte ptr [rbp+0x258],0xFF
    // movzx eax,byte ptr [rsi+0x160]; movzx ecx,al; cmp ecx,1; jg short 0x66CCA54
    L_0x66cc9f2:;
    std::memcpy((void*)(rbp + 0x204), (void*)(rsi + 0x10C), 16);
    ST8(rbp + 0x258, 0xFF);
    rax = LD8((void*)(rsi + 0x160));
    rcx = rax & 0xFF;
    if ((int)rcx > 1) goto L_0x66cca54;

    // 0x66cca14..0x66cca1a: basic block 12
    // test ecx,ecx; jne short 0x66CCA69
    L_0x66cca14:;
    if (rcx != 0) goto L_0x66cca69;

    // 0x66cca1a..0x66cca54: basic block 13 (ecx == 0)
    // movups xmm0,[rsi+0x120]; movups [rbp+0x218],xmm0
    // movups xmm0,[rsi+0x130]; movups [rbp+0x228],xmm0
    // movups xmm0,[rsi+0x140]; movups [rbp+0x238],xmm0
    // movups xmm0,[rsi+0x150]; movups [rbp+0x248],xmm0
    // jmp short 0x66CCA9A
    L_0x66cca1a:;
    std::memcpy((void*)(rbp + 0x218), (void*)(rsi + 0x120), 16);
    std::memcpy((void*)(rbp + 0x228), (void*)(rsi + 0x130), 16);
    std::memcpy((void*)(rbp + 0x238), (void*)(rsi + 0x140), 16);
    std::memcpy((void*)(rbp + 0x248), (void*)(rsi + 0x150), 16);
    goto L_0x66cca9a;

    // 0x66cca54..0x66cca69: basic block 14 (ecx == 2)
    // cmp ecx,2; jne short 0x66CCAA0
    // mov rcx,[rsi+0x120]; mov [rbp+0x218],rcx; jmp short 0x66CCA9A
    L_0x66cca54:;
    if (rcx != 2) goto L_0x66ccaa0;
    rcx = LD((void*)(rsi + 0x120));
    ST(rbp + 0x218, rcx);
    goto L_0x66cca9a;

    // 0x66cca69..0x66cca9a: basic block 15 (ecx == 1)
    // mov rcx,[rsi+0x130]; mov qword ptr [rsi+0x130],0
    // movups xmm0,[rsi+0x120]; xorps xmm1,xmm1; movups [rsi+0x120],xmm1
    // movups [rbp+0x218],xmm0; mov [rbp+0x228],rcx
    L_0x66cca69:;
    rcx = LD((void*)(rsi + 0x130));
    ST((void*)(rsi + 0x130), 0);
    {
        u8 tmp[16];
        std::memcpy(tmp, (void*)(rsi + 0x120), 16);
        std::memset((void*)(rsi + 0x120), 0, 16);
        std::memcpy((void*)(rbp + 0x218), tmp, 16);
    }
    ST(rbp + 0x228, rcx);

    // 0x66cca9a..0x66ccaa0: basic block 16
    // mov [rbp+0x258],al
    L_0x66cca9a:;
    ST8(rbp + 0x258, (u8)rax);

    // 0x66ccaa0..0x66ccaf3: basic block 17
    // movups xmm0,[rsi+0x168]; mov qword ptr [rsi+0x170],0; movups [rbp+0x260],xmm0
    // movups xmm0,[rsi+0x178]; xorps xmm1,xmm1; movups [rsi+0x178],xmm1; movups [rbp+0x270],xmm0
    // mov rax,[rsi+0x188]; mov [rbp+0x280],rax
    // mov byte ptr [rbp+0x298],0xFF
    // movzx eax,byte ptr [rsi+0x1A0]; cmp rax,3; ja short 0x66CCB5E
    L_0x66ccaa0:;
    {
        u8 tmp[16];
        std::memcpy(tmp, (void*)(rsi + 0x168), 16);
        ST((void*)(rsi + 0x170), 0);
        std::memcpy((void*)(rbp + 0x260), tmp, 16);
    }
    {
        u8 tmp[16];
        std::memcpy(tmp, (void*)(rsi + 0x178), 16);
        std::memset((void*)(rsi + 0x178), 0, 16);
        std::memcpy((void*)(rbp + 0x270), tmp, 16);
    }
    ST(rbp + 0x280, LD((void*)(rsi + 0x188)));
    ST8(rbp + 0x298, 0xFF);
    rax = LD8((void*)(rsi + 0x1A0));
    if (rax > 3) goto L_0x66ccb5e;

    // 0x66ccaf3..0x66ccb12: basic block 18 - switch on rax (0-3)
    // lea rdx,[rbp+0x288]; lea rcx,[rsi+0x190]; lea r8,[0xF2BFAC0]
    // movsxd r9,[r8+rax*4]; add r9,r8; jmp r9
    L_0x66ccaf3:;
    rdx = (U)(rbp + 0x288);
    rcx = (U)(rsi + 0x190);
    switch (rax) {
    case 0: goto L_0x66ccb12;
    case 1: goto L_0x66ccb1e;
    case 2: goto L_0x66ccb26;
    case 3: goto L_0x66ccb58; // falls through to loc_66ccb58
    }

    // 0x66ccb12..0x66ccb1c: case 0
    // mov rcx,[rcx]; mov [rbp+0x288],rcx; jmp short 0x66CCB58
    L_0x66ccb12:;
    rcx = LD((void*)rcx);
    ST(rbp + 0x288, rcx);
    goto L_0x66ccb58;

    // 0x66ccb1e..0x66ccb24: case 1
    // movups xmm0,[rcx]; movups [rdx],xmm0; jmp short 0x66CCB58
    L_0x66ccb1e:;
    std::memcpy((void*)rdx, (void*)rcx, 16);
    goto L_0x66ccb58;

    // 0x66ccb26..0x66ccb38: case 2
    // xorps xmm0,xmm0; movups [rdx],xmm0
    // mov rdx,[rsi+0x198]; test rdx,rdx; je short 0x66CCB45
    // lock inc dword ptr [rdx+8]; mov rdx,[rsi+0x198]; jmp short 0x66CCB47
    L_0x66ccb26:;
    std::memset((void*)rdx, 0, 16);
    rdx = LD((void*)(rsi + 0x198));
    if (rdx == 0) goto L_0x66ccb45;
    _InterlockedIncrement((long*)(rdx + 8));
    rdx = LD((void*)(rsi + 0x198));
    goto L_0x66ccb47;

    // 0x66ccb45..0x66ccb47: case 2 continued (rdx == 0)
    // xor edx,edx
    L_0x66ccb45:;
    rdx = 0;

    // 0x66ccb47..0x66ccb58: case 2/3 merge
    // mov rcx,[rcx]; mov [rbp+0x288],rcx; mov [rbp+0x290],rdx
    L_0x66ccb47:;
    rcx = LD((void*)rcx);
    ST(rbp + 0x288, rcx);
    ST(rbp + 0x290, rdx);

    // 0x66ccb58..0x66ccb5e: basic block 19 (switch exit)
    // mov [rbp+0x298],al
    L_0x66ccb58:;
    ST8(rbp + 0x298, (u8)rax);

    // 0x66ccb5e..0x66ccb83: basic block 20
    // mov rax,[rsi+0x1B8]; mov [rbp+0x2B0],rax
    // movups xmm0,[rsi+0x1A8]; movups [rbp+0x2A0],xmm0
    // mov ecx,0x9D0; add rcx,[rdi+0x10]; call 0x5ABA5C0
    L_0x66ccb5e:;
    ST(rbp + 0x2B0, LD((void*)(rsi + 0x1B8)));
    std::memcpy((void*)(rbp + 0x2A0), (void*)(rsi + 0x1A8), 16);
    rcx = 0x9D0 + LD((void*)(rdi + 0x10));
    rbx = (U)sub_5aba5c0(rcx);

    // 0x66ccb83..0x66ccc0a: basic block 21
    // nop; mov rbx,rax; lea rdx,[rbp+0x260]; xorps xmm0,xmm0
    // movups [rbp+0x90],xmm0; ... (zero 0xC0 bytes from rbp-0x20 to rbp+0xA0)
    // lea rcx,[rax+0x780]; call 0x675F3B0; nop
    // mov qword ptr [rbp-0x28],0x1000
    // mov eax,[rbx+0x788]; sub eax,[rbx+0x780]; shr eax,3; imul eax,0xFFFF8BA3; dec eax; mov [rbp],ax
    L_0x66ccb83:;
    rdx = (U)(rbp + 0x260);
    std::memset((void*)(rbp - 0x20), 0, 0xC0);
    sub_675f3b0((void*)(rbx + 0x780), (void*)rdx);
    ST(rbp - 0x28, 0x1000);
    {
        u32 e = LD32((void*)(rbx + 0x788)) - LD32((void*)(rbx + 0x780));
        e >>= 3; e *= 0xFFFF8BA3u; e -= 1;
        ST16(rbp + 0, (u16)e);
    }

    // 0x66ccc0a..0x66ccc26: basic block 22
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]
    // mov [rbp+0x30F],al; lea rdx,[rbp+0x218]; lea rcx,[rbx+0x648]; call 0x675FB30; nop
    L_0x66ccc0a:;
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    sub_675fb30((void*)(rbx + 0x648), (void*)(rbp + 0x218));

    // 0x66ccc41..0x66ccc71: basic block 23
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x30F]; call qword ptr [0xF99FFA0]; nop
    // lea rdx,[rbp+0x1E8]; mov eax,[rbx+0x650]; sub eax,[rbx+0x648]; shr eax,3; imul eax,0xFFFF8E39; dec eax; mov [rbp+0x1A],ax
    // lea rcx,[rbx+0x660]; call 0x6762270; nop
    L_0x66ccc41:;
    guard_call(g, LD8(rbp + 0x30F));
    {
        u32 e = LD32((void*)(rbx + 0x650)) - LD32((void*)(rbx + 0x648));
        e >>= 3; e *= 0xFFFF8E39u; e -= 1;
        ST16(rbp + 0x1A, (u16)e);
    }
    sub_6762270((void*)(rbx + 0x660), (void*)(rbp + 0x1E8));

    // 0x66ccc77..0x66ccca2: basic block 24
    // mov eax,[rbx+0x668]; sub eax,[rbx+0x660]; shr eax,2; imul eax,0xFFFF8BA3; dec eax; mov [rbp+0x18],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]
    // mov [rbp+0x30F],al; mov r15,[rbx+0x770]; cmp r15,[rbx+0x778]; je short 0x66CCCFB
    L_0x66ccc77:;
    {
        u32 e = LD32((void*)(rbx + 0x668)) - LD32((void*)(rbx + 0x660));
        e >>= 2; e *= 0xFFFF8BA3u; e -= 1;
        ST16(rbp + 0x18, (u16)e);
    }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    r15 = LD((void*)(rbx + 0x770));
    if (r15 == LD((void*)(rbx + 0x778))) goto L_0x66cccfb;

    // 0x66cccbe..0x66cccfb: basic block 25 (r15 != rbx+0x778)
    // mov rax,[rbp+0x160]; mov [r15],rax
    // lea rcx,[r15+8]; mov rdx,r14; call 0xE869FF0; nop
    // mov rax,[rbp+0x1E0]; mov [r15+0x80],rax; mov qword ptr [rbp+0x1E0],0
    // add qword ptr [rbx+0x770],0x88; jmp short 0x66CCD12
    L_0x66cccbe:;
    ST((void*)r15, LD((void*)(rbp + 0x160)));
    sub_e869ff0((void*)(r15 + 8), (void*)r14);
    ST((void*)(r15 + 0x80), LD((void*)(rbp + 0x1E0)));
    ST(rbp + 0x1E0, 0);
    ST((void*)(rbx + 0x770), LD((void*)(rbx + 0x770)) + 0x88);
    goto L_0x66ccd12;

    // 0x66cccfb..0x66ccd12: basic block 26 (r15 == rbx+0x778)
    // lea r8,[rbp+0x160]; lea rcx,[rbx+0x768]; mov rdx,r15; call 0x6760710; nop
    L_0x66cccfb:;
    sub_6760710((void*)(rbx + 0x768), (void*)r15, (void*)(rbp + 0x160));

    // 0x66ccd12..0x66ccd6e: basic block 27
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x30F]; call qword ptr [0xF99FFA0]; nop
    // mov qword ptr [rbp-0x28],0x3003000
    // mov eax,[rbx+0x770]; sub eax,[rbx+0x768]; shr eax,3; imul eax,0xFFFFF0F1; dec eax; mov [rbp+2],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x30F],al; lea r8,[rbp+0x108]; mov rdx,[rbx+0x758]; cmp rdx,[rbx+0x760]; je short 0x66CCDF9
    L_0x66ccd12:;
    guard_call(g, LD8(rbp + 0x30F));
    ST(rbp - 0x28, 0x3003000);
    {
        u32 e = LD32((void*)(rbx + 0x770)) - LD32((void*)(rbx + 0x768));
        e >>= 3; e *= 0xFFFFF0F1u; e -= 1;
        ST16(rbp + 2, (u16)e);
    }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    r8 = (U)(rbp + 0x108);
    rdx = LD((void*)(rbx + 0x758));
    if (rdx == LD((void*)(rbx + 0x760))) goto L_0x66ccdf9;

    // 0x66ccd85..0x66ccdf9: basic block 28 (rdx != rbx+0x760)
    // lea rax,[rbp+0x130]; mov ecx,[r8+0x10]; mov [rdx+0x10],ecx
    // movups xmm0,[r8]; movups [rdx],xmm0
    // movzx ecx,byte ptr [rbp+0x11C]; mov [rdx+0x14],cl
    // movss xmm0,[rbp+0x120]; movss [rdx+0x18],xmm0
    // movss xmm0,[rbp+0x124]; movss [rdx+0x1C],xmm0
    // movss xmm0,[rbp+0x128]; movss [rdx+0x20],xmm0
    // movss xmm0,[rbp+0x12C]; movss [rdx+0x24],xmm0
    // movups xmm0,[rax]; movups xmm1,[rax+0x10]; movups xmm2,[rax+0x1F]
    // movups [rdx+0x28],xmm0; movups [rdx+0x38],xmm1; movups [rdx+0x47],xmm2
    // add qword ptr [rbx+0x758],0x58; jmp short 0x66CCE06
    L_0x66ccd85:;
    rax = (U)(rbp + 0x130);
    ST32((void*)(rdx + 0x10), LD32((void*)(r8 + 0x10)));
    std::memcpy((void*)rdx, (void*)r8, 16);
    ST8((void*)(rdx + 0x14), LD8((void*)(rbp + 0x11C)));
    STF((void*)(rdx + 0x18), LDF((void*)(rbp + 0x120)));
    STF((void*)(rdx + 0x1C), LDF((void*)(rbp + 0x124)));
    STF((void*)(rdx + 0x20), LDF((void*)(rbp + 0x128)));
    STF((void*)(rdx + 0x24), LDF((void*)(rbp + 0x12C)));
    std::memcpy((void*)(rdx + 0x28), (void*)rax, 16);
    std::memcpy((void*)(rdx + 0x38), (void*)(rax + 0x10), 16);
    std::memcpy((void*)(rdx + 0x47), (void*)(rax + 0x1F), 16);
    ST((void*)(rbx + 0x758), LD((void*)(rbx + 0x758)) + 0x58);
    goto L_0x66cce06;

    // 0x66ccdf9..0x66cce06: basic block 29 (rdx == rbx+0x760)
    // lea rcx,[rbx+0x750]; call 0x6760A80; nop
    L_0x66ccdf9:;
    sub_6760a80((void*)(rbx + 0x750), (void*)rdx, (void*)r8);

    // 0x66cce06..0x66cce5a: basic block 30
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x30F]; call qword ptr [0xF99FFA0]; nop
    // mov eax,[rbx+0x758]; sub eax,[rbx+0x750]; shr eax,3; imul eax,0xFFFF8BA3; dec eax; mov [rbp+4],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x30F],al; mov rdx,[rbx+0x8A8]; cmp rdx,[rbx+0x8B0]; je short 0x66CCE7E
    L_0x66cce06:;
    guard_call(g, LD8(rbp + 0x30F));
    {
        u32 e = LD32((void*)(rbx + 0x758)) - LD32((void*)(rbx + 0x750));
        e >>= 3; e *= 0xFFFF8BA3u; e -= 1;
        ST16(rbp + 4, (u16)e);
    }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x8A8));
    if (rdx == LD((void*)(rbx + 0x8B0))) goto L_0x66cce7e;

    // 0x66cce6a..0x66cce7e: basic block 31 (rdx != rbx+0x8B0)
    // movzx eax,word ptr [rbp+0x100]; mov [rdx],ax; add qword ptr [rbx+0x8A8],2; jmp short 0x66CCE92
    L_0x66cce6a:;
    ST16((void*)rdx, LD16((void*)(rbp + 0x100)));
    ST((void*)(rbx + 0x8A8), LD((void*)(rbx + 0x8A8)) + 2);
    goto L_0x66cce92;

    // 0x66cce7e..0x66cce92: basic block 32 (rdx == rbx+0x8B0)
    // lea r8,[rbp+0x100]; lea rcx,[rbx+0x8A0]; call 0x1EF6F90; nop
    L_0x66cce7e:;
    sub_1ef6f90((void*)(rbx + 0x8A0), (void*)rdx, (void*)(rbp + 0x100));

    // 0x66cce92..0x66cceea: basic block 33
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x30F]; call qword ptr [0xF99FFA0]; nop
    // mov qword ptr [rbp-0x28],0x3007001
    // mov eax,[rbx+0x8A8]; sub eax,[rbx+0x8A0]; shr eax,1; dec eax; mov [rbp-0x18],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x30F],al; mov rdx,[rbx+0x200]; cmp rdx,[rbx+0x208]; je short 0x66CCF03
    L_0x66cce92:;
    guard_call(g, LD8(rbp + 0x30F));
    ST(rbp - 0x28, 0x3007001);
    {
        u32 e = LD32((void*)(rbx + 0x8A8)) - LD32((void*)(rbx + 0x8A0));
        e >>= 1; e -= 1;
        ST16(rbp - 0x18, (u16)e);
    }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x200));
    if (rdx == LD((void*)(rbx + 0x208))) goto L_0x66ccf03;

    // 0x66ccef7..0x66ccf03: basic block 34 (rdx != rbx+0x208)
    // inc rdx; mov [rbx+0x200],rdx; jmp short 0x66CCF10
    L_0x66ccef7:;
    rdx += 1;
    ST((void*)(rbx + 0x200), rdx);
    goto L_0x66ccf10;

    // 0x66ccf03..0x66ccf10: basic block 35 (rdx == rbx+0x208)
    // lea rcx,[rbx+0x1F8]; call 0x6760E60; nop
    L_0x66ccf03:;
    sub_6760e60((void*)(rbx + 0x1F8), (void*)rdx);

    // 0x66ccf10..0x66ccf63: basic block 36
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x30F]; call qword ptr [0xF99FFA0]; nop
    // mov qword ptr [rbp-0x20],0x80
    // mov eax,[rbx+0x1F8]; not eax; add eax,[rbx+0x200]; mov [rbp+0x76],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x30F],al; mov rdx,[rbx+0x698]; cmp rdx,[rbx+0x6A0]; je short 0x66CCF87
    L_0x66ccf10:;
    guard_call(g, LD8(rbp + 0x30F));
    ST(rbp - 0x20, 0x80);
    {
        u32 e = (~LD32((void*)(rbx + 0x1F8))) + LD32((void*)(rbx + 0x200));
        ST16(rbp + 0x76, (u16)e);
    }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x698));
    if (rdx == LD((void*)(rbx + 0x6A0))) goto L_0x66ccf87;

    // 0x66ccf73..0x66ccf87: basic block 37 (rdx != rbx+0x6A0)
    // movzx eax,word ptr [rbp+0xF0]; mov [rdx],ax; add qword ptr [rbx+0x698],2; jmp short 0x66CCF9B
    L_0x66ccf73:;
    ST16((void*)rdx, LD16((void*)(rbp + 0xF0)));
    ST((void*)(rbx + 0x698), LD((void*)(rbx + 0x698)) + 2);
    goto L_0x66ccf9b;

    // 0x66ccf87..0x66ccf9b: basic block 38 (rdx == rbx+0x6A0)
    // lea r8,[rbp+0xF0]; lea rcx,[rbx+0x690]; call 0x1EF6F90; nop
    L_0x66ccf87:;
    sub_1ef6f90((void*)(rbx + 0x690), (void*)rdx, (void*)(rbp + 0xF0));

    // 0x66ccf9b..0x66cd011: basic block 39
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x30F]; call qword ptr [0xF99FFA0]; nop
    // mov eax,[rbx+0x698]; sub eax,[rbx+0x690]; shr eax,1; dec eax; mov [rbp+0x14],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x30F],al; mov rdx,[rbx+0x308]; cmp rdx,[rbx+0x310]; je short 0x66CD004
    L_0x66ccf9b:;
    guard_call(g, LD8(rbp + 0x30F));
    {
        u32 e = LD32((void*)(rbx + 0x698)) - LD32((void*)(rbx + 0x690));
        e >>= 1; e -= 1;
        ST16(rbp + 0x14, (u16)e);
    }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x308));
    if (rdx == LD((void*)(rbx + 0x310))) goto L_0x66cd004;

    // 0x66ccff8..0x66cd004: basic block 40 (rdx != rbx+0x310)
    // inc rdx; mov [rbx+0x308],rdx; jmp short 0x66CD011
    L_0x66ccff8:;
    rdx += 1;
    ST((void*)(rbx + 0x308), rdx);
    goto L_0x66cd011;

    // 0x66cd004..0x66cd011: basic block 41 (rdx == rbx+0x310)
    // lea rcx,[rbx+0x300]; call 0x6760E60; nop
    L_0x66cd004:;
    sub_6760e60((void*)(rbx + 0x300), (void*)rdx);

    // 0x66cd011..0x66cd06a: basic block 42
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x30F]; call qword ptr [0xF99FFA0]; nop
    // mov rax,0x1000000003407001; mov [rbp-0x28],rax
    // mov eax,[rbx+0x300]; not eax; add eax,[rbx+0x308]; mov [rbp+0x60],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x30F],al; mov rdx,[rbx+0x3F8]; cmp rdx,[rbx+0x400]; je short 0x66CD086
    L_0x66cd011:;
    guard_call(g, LD8(rbp + 0x30F));
    ST(rbp - 0x28, 0x1000000003407001ull);
    {
        u32 e = (~LD32((void*)(rbx + 0x300))) + LD32((void*)(rbx + 0x308));
        ST16(rbp + 0x60, (u16)e);
    }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x3F8));
    if (rdx == LD((void*)(rbx + 0x400))) goto L_0x66cd086;

    // 0x66cd07a..0x66cd086: basic block 43 (rdx != rbx+0x400)
    // inc rdx; mov [rbx+0x3F8],rdx; jmp short 0x66CD093
    L_0x66cd07a:;
    rdx += 1;
    ST((void*)(rbx + 0x3F8), rdx);
    goto L_0x66cd093;

    // 0x66cd086..0x66cd093: basic block 44 (rdx == rbx+0x400)
    // lea rcx,[rbx+0x3F0]; call 0x6760E60; nop
    L_0x66cd086:;
    sub_6760e60((void*)(rbx + 0x3F0), (void*)rdx);

    // 0x66cd093..0x66cd0de: basic block 45
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x30F]; call qword ptr [0xF99FFA0]; nop
    // mov eax,[rbx+0x3F0]; not eax; add eax,[rbx+0x3F8]; mov [rbp+0x4C],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x30F],al; mov rdx,[rbx+0x6E0]; cmp rdx,[rbx+0x6E8]; je short 0x66CD0FA
    L_0x66cd093:;
    guard_call(g, LD8(rbp + 0x30F));
    {
        u32 e = (~LD32((void*)(rbx + 0x3F0))) + LD32((void*)(rbx + 0x3F8));
        ST16(rbp + 0x4C, (u16)e);
    }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x6E0));
    if (rdx == LD((void*)(rbx + 0x6E8))) goto L_0x66cd0fa;

    // 0x66cd0ee..0x66cd0fa: basic block 46 (rdx != rbx+0x6E8)
    // inc rdx; mov [rbx+0x6E0],rdx; jmp short 0x66CD107
    L_0x66cd0ee:;
    rdx += 1;
    ST((void*)(rbx + 0x6E0), rdx);
    goto L_0x66cd107;

    // 0x66cd0fa..0x66cd107: basic block 47 (rdx == rbx+0x6E8)
    // lea rcx,[rbx+0x6D8]; call 0x6760E60; nop
    L_0x66cd0fa:;
    sub_6760e60((void*)(rbx + 0x6D8), (void*)rdx);

    // 0x66cd107..0x66cd160: basic block 48
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x30F]; call qword ptr [0xF99FFA0]; nop
    // mov rax,0x1004000003487001; mov [rbp-0x28],rax
    // mov eax,[rbx+0x6D8]; not eax; add eax,[rbx+0x6E0]; mov [rbp+0xE],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x30F],al; mov rdx,[rbx+0x860]; cmp rdx,[rbx+0x868]; je short 0x66CD17C
    L_0x66cd107:;
    guard_call(g, LD8(rbp + 0x30F));
    ST(rbp - 0x28, 0x1004000003487001ull);
    {
        u32 e = (~LD32((void*)(rbx + 0x6D8))) + LD32((void*)(rbx + 0x6E0));
        ST16(rbp + 0xE, (u16)e);
    }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x860));
    if (rdx == LD((void*)(rbx + 0x868))) goto L_0x66cd17c;

    // 0x66cd170..0x66cd17c: basic block 49 (rdx != rbx+0x868)
    // inc rdx; mov [rbx+0x860],rdx; jmp short 0x66CD189
    L_0x66cd170:;
    rdx += 1;
    ST((void*)(rbx + 0x860), rdx);
    goto L_0x66cd189;

    // 0x66cd17c..0x66cd189: basic block 50 (rdx == rbx+0x868)
    // lea rcx,[rbx+0x858]; call 0x6760E60; nop
    L_0x66cd17c:;
    sub_6760e60((void*)(rbx + 0x858), (void*)rdx);

    // 0x66cd189..0x66cd1d4: basic block 51
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x30F]; call qword ptr [0xF99FFA0]; nop
    // mov eax,[rbx+0x858]; not eax; add eax,[rbx+0x860]; mov [rbp-0x12],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x30F],al; mov rax,[rbx+0x590]; cmp rax,[rbx+0x598]; je short 0x66CD212
    L_0x66cd189:;
    guard_call(g, LD8(rbp + 0x30F));
    {
        u32 e = (~LD32((void*)(rbx + 0x858))) + LD32((void*)(rbx + 0x860));
        ST16(rbp - 0x12, (u16)e);
    }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rax = LD((void*)(rbx + 0x590));
    if (rax == LD((void*)(rbx + 0x598))) goto L_0x66cd212;

    // 0x66cd1e4..0x66cd212: basic block 52 (rax != rbx+0x598)
    // lea rcx,[rax+0x10]; mov [rax],rcx; mov rcx,0x100000000; mov [rax+8],rcx
    // lea rdx,[rbp+0xA0]; mov rcx,rax; call 0x6764990
    // add qword ptr [rbx+0x590],0x30; jmp short 0x66CD22C
    L_0x66cd1e4:;
    rcx = rax + 0x10;
    ST((void*)rax, rcx);
    rcx = 0x100000000ull;
    ST((void*)(rax + 8), rcx);
    sub_6764990((void*)rax, (void*)(rbp + 0xA0));
    ST((void*)(rbx + 0x590), LD((void*)(rbx + 0x590)) + 0x30);
    goto L_0x66cd22c;

    // 0x66cd212..0x66cd22c: basic block 53 (rax == rbx+0x598)
    // mov rcx,rbx; add rcx,0x588; lea r8,[rbp+0xA0]; mov rdx,rax; call 0x6765870; nop
    L_0x66cd212:;
    sub_6765870((void*)(rbx + 0x588), (void*)rax, (void*)(rbp + 0xA0));

    // 0x66cd22c..0x66cd28e: basic block 54
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x30F]; call qword ptr [0xF99FFA0]; nop
    // mov rax,0x1004000203487009; mov [rbp-0x28],rax
    // mov eax,[rbx+0x590]; sub eax,[rbx+0x588]; shr eax,4; imul eax,0xFFFFAAAB; dec eax; mov [rbp+0x2A],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x30F],al; mov rax,[rbx+8]; cmp rax,[rbx+0x10]; je short 0x66CD2B4
    L_0x66cd22c:;
    guard_call(g, LD8(rbp + 0x30F));
    ST(rbp - 0x28, 0x1004000203487009ull);
    {
        u32 e = LD32((void*)(rbx + 0x590)) - LD32((void*)(rbx + 0x588));
        e >>= 4; e *= 0xFFFFAAABull; e -= 1;
        ST16(rbp + 0x2A, (u16)e);
    }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rax = LD((void*)(rbx + 8));
    if (rax == LD((void*)(rbx + 0x10))) goto L_0x66cd2b4;

    // 0x66cd298..0x66cd2b4: basic block 55 (rax != rbx+0x10)
    // lea rdx,[rbp-0x28]; mov r8d,0xC8; mov rcx,rax; call 0xEEC6EC0
    // add qword ptr [rbx+8],0xC8; jmp short 0x66CD2C4
    L_0x66cd298:;
    sub_eec6ec0((void*)rax, (void*)(rbp - 0x28), (std::size_t)0xC8);
    ST((void*)(rbx + 8), LD((void*)(rbx + 8)) + 0xC8);
    goto L_0x66cd2c4;

    // 0x66cd2b4..0x66cd2c4: basic block 56 (rax == rbx+0x10)
    // lea r8,[rbp-0x28]; mov rcx,rbx; mov rdx,rax; call 0x5ABA6D0; nop
    L_0x66cd2b4:;
    sub_5aba6d0((void*)rbx, (void*)rax, (void*)(rbp - 0x28));

    // 0x66cd2c4..0x66cd2ec: basic block 57
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x30F]; call qword ptr [0xF99FFA0]; nop
    // lea rcx,[rbp+0xA0]; call 0x676A480
    // mov rbx,[rbp-0x58]; mov r14d,[rbp-0x50]; test r14,r14; je short 0x66CD33C
    L_0x66cd2c4:;
    guard_call(g, LD8(rbp + 0x30F));
    sub_676a480((void*)(rbp + 0xA0));
    rbx = LD((void*)(rbp - 0x58));
    r14 = LD32((void*)(rbp - 0x50));
    if (r14 == 0) goto L_0x66cd33c;

    // 0x66cd2f9..0x66cd310: basic block 58 - loop 1
    // shl r14,5; xor r15d,r15d; jmp short 0x66CD319
    // loc_66cd310: add r15,0x20; cmp r14,r15; je short 0x66CD338
    // loc_66cd319: mov rcx,[rbx+r15+8]; test rcx,rcx; je short 0x66CD310
    // lock dec dword ptr [rcx+0xC]; jne short 0x66CD310
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]; jmp short 0x66CD310
    // loc_66cd338: mov rbx,[rbp-0x58]
    L_0x66cd2f9:;
    r14 <<= 5;
    r15 = 0;
    L_0x66cd319:;
    rcx = LD((void*)(rbx + r15 + 8));
    if (rcx == 0) goto L_0x66cd310;
    if (_InterlockedDecrement((long*)(rcx + 0xC)) != 0) goto L_0x66cd310;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 8));
    as_fn<void(*)(U)>(rax)(rcx);
    L_0x66cd310:;
    r15 += 0x20;
    if (r14 != r15) goto L_0x66cd319;
    rbx = LD((void*)(rbp - 0x58));

    // 0x66cd33c..0x66cd35e: basic block 59
    // cmp r13,rbx; je short 0x66CD35E
    // mov rcx,[0x1233E1A8]; test rbx,rbx; je short 0x66CD35E
    // mov rax,[rcx]; mov rax,[rax+0x10]; mov rdx,rbx; call qword ptr [0xF99FFA0]; nop
    L_0x66cd33c:;
    if (r13 == rbx) goto L_0x66cd35e;
    rcx = native::gameData<U>(0x1233E1A8);
    if (rbx == 0) goto L_0x66cd35e;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,U)>(rax)(rcx, rbx);
    L_0x66cd35e:;

    // 0x66cd35e..0x66cd3af: basic block 60 - loop 2
    // mov rbx,[rbp+0x2B8]; mov r14d,[rbp+0x2C0]; test r14,r14; je short 0x66CD3AF
    // shl r14,5; xor r15d,r15d; jmp short 0x66CD389
    // loc_66cd380: add r15,0x20; cmp r14,r15; je short 0x66CD3A8
    // loc_66cd389: mov rcx,[rbx+r15+8]; test rcx,rcx; je short 0x66CD380
    // lock dec dword ptr [rcx+0xC]; jne short 0x66CD380
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]; jmp short 0x66CD380
    // loc_66cd3a8: mov rbx,[rbp+0x2B8]
    L_0x66cd35e_2:;
    rbx = LD((void*)(rbp + 0x2B8));
    r14 = LD32((void*)(rbp + 0x2C0));
    if (r14 == 0) goto L_0x66cd3af;
    r14 <<= 5;
    r15 = 0;
    L_0x66cd389:;
    rcx = LD((void*)(rbx + r15 + 8));
    if (rcx == 0) goto L_0x66cd380;
    if (_InterlockedDecrement((long*)(rcx + 0xC)) != 0) goto L_0x66cd380;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 8));
    as_fn<void(*)(U)>(rax)(rcx);
    L_0x66cd380:;
    r15 += 0x20;
    if (r14 != r15) goto L_0x66cd389;
    rbx = LD((void*)(rbp + 0x2B8));
    L_0x66cd3af:;

    // 0x66cd3af..0x66cd3d8: basic block 61
    // lea rax,[rbp+0x2C8]; cmp rax,rbx; je short 0x66CD3D8
    // mov rcx,[0x1233E1A8]; test rbx,rbx; je short 0x66CD3D8
    // mov rax,[rcx]; mov rax,[rax+0x10]; mov rdx,rbx; call qword ptr [0xF99FFA0]; nop
    // loc_66cd3d8: mov rbx,[rbp+0x2E8]
    L_0x66cd3af_2:;
    rax = (U)(rbp + 0x2C8);
    if (rax == rbx) goto L_0x66cd3d8;
    rcx = native::gameData<U>(0x1233E1A8);
    if (rbx == 0) goto L_0x66cd3d8;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,U)>(rax)(rcx, rbx);
    L_0x66cd3d8:;
    rbx = LD((void*)(rbp + 0x2E8));

    // 0x66cd3df..0x66cd465: basic block 62 - cleanup loop
    // test rbx,rbx; je 0x66CD465
    // mov r14,[rbp+0x2F0]; cmp rbx,r14; jne short 0x66CD409; jmp short 0x66CD42E
    // loc_66cd400: add rbx,0x20; cmp rbx,r14; je short 0x66CD427
    // loc_66cd409: mov rcx,[rbx+8]; test rcx,rcx; je short 0x66CD400
    // lock dec dword ptr [rcx+0xC]; jne short 0x66CD400
    // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]; jmp short 0x66CD400
    // loc_66cd427: mov rbx,[rbp+0x2E8]
    // loc_66cd42e: mov rdx,[rbp+0x2F8]; sub rdx,rbx; cmp rdx,0x1000; jb short 0x66CD45D
    // mov rax,[rbx-8]; add rbx,0xFFFFFFFFFFFFFFF8; sub rbx,rax; cmp rbx,0x20; jae 0x66CDB78
    // add rdx,0x27; mov rbx,rax
    // loc_66cd45d: mov rcx,rbx; call 0xE935700
    // loc_66cd465: cmp r12,[rbp+0x300]; jne 0x66CDB5F
    L_0x66cd3df:;
    if (rbx == 0) goto L_0x66cd465;
    r14 = LD((void*)(rbp + 0x2F0));
    if (rbx != r14) goto L_0x66cd409;
    goto L_0x66cd42e;
    L_0x66cd409:;
    rcx = LD((void*)(rbx + 8));
    if (rcx == 0) goto L_0x66cd400;
    if (_InterlockedDecrement((long*)(rcx + 0xC)) != 0) goto L_0x66cd400;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 8));
    as_fn<void(*)(U)>(rax)(rcx);
    L_0x66cd400:;
    rbx += 0x20;
    if (rbx != r14) goto L_0x66cd409;
    L_0x66cd427:;
    rbx = LD((void*)(rbp + 0x2E8));
    L_0x66cd42e:;
    rdx = LD((void*)(rbp + 0x2F8));
    rdx -= rbx;
    if (rdx < 0x1000) goto L_0x66cd45d;
    rax = LD((void*)(rbx - 8));
    rbx -= 8;
    rbx -= rax;
    if (rbx >= 0x20) goto L_0x66cdb78;
    rdx += 0x27;
    rbx = rax;
    L_0x66cd45d:;
    sub_e935700((void*)rbx);
    L_0x66cd465:;
    if (r12 != LD((void*)(rbp + 0x300))) goto L_0x66cdb5f;

    // 0x66cd472..0x66cd5d6: basic block 63 - alternate path (early exit conditions)
    // mov ecx,0x9D0; add rcx,[rdi+0x10]; lea rbx,[rsi+0x120]; lea r14,[rsi+0x168]; call 0x5ABA5C0
    // mov rdi,rax; xorps xmm0,xmm0; movups [rbp+0x158],xmm0; ... (zero 0xC0 bytes from rbp+0xA8)
    // lea rcx,[rax+0x780]; mov rdx,r14; call 0x675F3B0
    // mov qword ptr [rbp+0xA0],0x1000
    // mov eax,[rdi+0x788]; sub eax,[rdi+0x780]; shr eax,3; imul eax,0xFFFF8BA3; dec eax; mov [rbp+0xC8],ax
    // lea r14,[rdi+0x648]; mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]
    // mov [rbp+0x300],al; mov rcx,r14; mov rdx,rbx; call 0x675FB30; nop
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x300]; call qword ptr [0xF99FFA0]; nop
    // lea rdx,[rsi+0xF0]; mov eax,[rdi+0x650]; sub eax,[rdi+0x648]; shr eax,3; imul eax,0xFFFF8E39; dec eax; mov [rbp+0xE2],ax
    // lea rcx,[rdi+0x660]; call 0x6762270
    // mov eax,[rdi+0x668]; sub eax,[rdi+0x660]; shr eax,2; imul eax,0xFFFF8BA3; dec eax; mov [rbp+0xE0],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]
    // mov [rbp+0x300],al; mov rbx,[rdi+0x770]; cmp rbx,[rdi+0x778]; je short 0x66CD621
    L_0x66cd472:;
    rcx = 0x9D0 + LD((void*)(rdi + 0x10));
    rbx = rsi + 0x120;
    r14 = rsi + 0x168;
    rdi = (U)sub_5aba5c0(rcx);
    std::memset((void*)(rbp + 0xA8), 0, 0xC0);
    sub_675f3b0((void*)(rdi + 0x780), (void*)r14);
    ST(rbp + 0xA0, 0x1000);
    {
        u32 e = LD32((void*)(rdi + 0x788)) - LD32((void*)(rdi + 0x780));
        e >>= 3; e *= 0xFFFF8BA3u; e -= 1;
        ST16(rbp + 0xC8, (u16)e);
    }
    r14 = rdi + 0x648;
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    sub_675fb30((void*)r14, (void*)rbx);
    guard_call(g, LD8(rbp + 0x300));
    {
        u32 e = LD32((void*)(rdi + 0x650)) - LD32((void*)(rdi + 0x648));
        e >>= 3; e *= 0xFFFF8E39u; e -= 1;
        ST16(rbp + 0xE2, (u16)e);
    }
    sub_6762270((void*)(rdi + 0x660), (void*)(rsi + 0xF0));
    {
        u32 e = LD32((void*)(rdi + 0x668)) - LD32((void*)(rdi + 0x660));
        e >>= 2; e *= 0xFFFF8BA3u; e -= 1;
        ST16(rbp + 0xE0, (u16)e);
    }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rbx = LD((void*)(rdi + 0x770));
    if (rbx == LD((void*)(rdi + 0x778))) goto L_0x66cd621;

    // 0x66cd5e6..0x66cd621: basic block 64 (rbx != rdi+0x778)
    // mov rax,[rsi+0x68]; mov [rbx],rax
    // lea rcx,[rbx+8]; lea rdx,[rsi+0x70]; call 0xE869FF0; nop
    // mov rax,[rsi+0xE8]; mov [rbx+0x80],rax; mov qword ptr [rsi+0xE8],0
    // add qword ptr [rdi+0x770],0x88; jmp short 0x66CD635
    L_0x66cd5e6:;
    ST((void*)rbx, LD((void*)(rsi + 0x68)));
    sub_e869ff0((void*)(rbx + 8), (void*)(rsi + 0x70));
    ST((void*)(rbx + 0x80), LD((void*)(rsi + 0xE8)));
    ST((void*)(rsi + 0xE8), 0);
    ST((void*)(rdi + 0x770), LD((void*)(rdi + 0x770)) + 0x88);
    goto L_0x66cd635;

    // 0x66cd621..0x66cd635: basic block 65 (rbx == rdi+0x778)
    // lea r8,[rsi+0x68]; lea rcx,[rdi+0x768]; mov rdx,rbx; call 0x6760710; nop
    L_0x66cd621:;
    sub_6760710((void*)(rdi + 0x768), (void*)rbx, (void*)(rsi + 0x68));

    // 0x66cd635..0x66cd6aa: basic block 66
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x300]; call qword ptr [0xF99FFA0]; nop
    // mov qword ptr [rbp+0xA0],0x3003000
    // mov eax,[rdi+0x770]; sub eax,[rdi+0x768]; lea rbx,[rsi+0xC]; shr eax,3; imul eax,0xFFFFF0F1; dec eax; mov [rbp+0xCA],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x300],al; mov rdx,[rdi+0x758]; cmp rdx,[rdi+0x760]; je short 0x66CD707
    L_0x66cd635:;
    guard_call(g, LD8(rbp + 0x300));
    ST(rbp + 0xA0, 0x3003000);
    rbx = rsi + 0xC;
    {
        u32 e = LD32((void*)(rdi + 0x770)) - LD32((void*)(rdi + 0x768));
        e >>= 3; e *= 0xFFFFF0F1u; e -= 1;
        ST16(rbp + 0xCA, (u16)e);
    }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x758));
    if (rdx == LD((void*)(rdi + 0x760))) goto L_0x66cd707;

    // 0x66cd6aa..0x66cd707: basic block 67 (rdx != rdi+0x760)
    // mov eax,[rbx+0x10]; mov [rdx+0x10],eax; movups xmm0,[rbx]; movups [rdx],xmm0
    // movzx eax,byte ptr [rsi+0x20]; mov [rdx+0x14],al
    // movss xmm0,[rsi+0x24]; movss [rdx+0x18],xmm0
    // movss xmm0,[rsi+0x28]; movss [rdx+0x1C],xmm0
    // movss xmm0,[rsi+0x2C]; movss [rdx+0x20],xmm0
    // movss xmm0,[rsi+0x30]; movss [rdx+0x24],xmm0
    // movups xmm0,[rsi+0x34]; movups xmm1,[rsi+0x44]; movups xmm2,[rsi+0x53]
    // movups [rdx+0x28],xmm0; movups [rdx+0x38],xmm1; movups [rdx+0x47],xmm2
    // add qword ptr [rdi+0x758],0x58; jmp short 0x66CD717
    L_0x66cd6aa:;
    ST32((void*)(rdx + 0x10), LD32((void*)(rbx + 0x10)));
    std::memcpy((void*)rdx, (void*)rbx, 16);
    ST8((void*)(rdx + 0x14), LD8((void*)(rsi + 0x20)));
    STF((void*)(rdx + 0x18), LDF((void*)(rsi + 0x24)));
    STF((void*)(rdx + 0x1C), LDF((void*)(rsi + 0x28)));
    STF((void*)(rdx + 0x20), LDF((void*)(rsi + 0x2C)));
    STF((void*)(rdx + 0x24), LDF((void*)(rsi + 0x30)));
    std::memcpy((void*)(rdx + 0x28), (void*)(rsi + 0x34), 16);
    std::memcpy((void*)(rdx + 0x38), (void*)(rsi + 0x44), 16);
    std::memcpy((void*)(rdx + 0x47), (void*)(rsi + 0x53), 16);
    ST((void*)(rdi + 0x758), LD((void*)(rdi + 0x758)) + 0x58);
    goto L_0x66cd717;

    // 0x66cd707..0x66cd717: basic block 68 (rdx == rdi+0x760)
    // lea rcx,[rdi+0x750]; mov r8,rbx; call 0x6760A80; nop
    L_0x66cd707:;
    sub_6760a80((void*)(rdi + 0x750), (void*)rdx, (void*)rbx);

    // 0x66cd717..0x66cd78f: basic block 69
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x300]; call qword ptr [0xF99FFA0]; nop
    // mov eax,[rdi+0x758]; sub eax,[rdi+0x750]; lea rbx,[rsi+8]; shr eax,3; imul eax,0xFFFF8BA3; dec eax; mov [rbp+0xCC],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x300],al; mov rdx,[rdi+0x8A8]; cmp rdx,[rdi+0x8B0]; je short 0x66CD791
    L_0x66cd717:;
    guard_call(g, LD8(rbp + 0x300));
    rbx = rsi + 8;
    {
        u32 e = LD32((void*)(rdi + 0x758)) - LD32((void*)(rdi + 0x750));
        e >>= 3; e *= 0xFFFF8BA3u; e -= 1;
        ST16(rbp + 0xCC, (u16)e);
    }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x8A8));
    if (rdx == LD((void*)(rdi + 0x8B0))) goto L_0x66cd791;

    // 0x66cd781..0x66cd791: basic block 70 (rdx != rdi+0x8B0)
    // movzx eax,word ptr [rbx]; mov [rdx],ax; add qword ptr [rdi+0x8A8],2; jmp short 0x66CD7A1
    L_0x66cd781:;
    ST16((void*)rdx, LD16((void*)rbx));
    ST((void*)(rdi + 0x8A8), LD((void*)(rdi + 0x8A8)) + 2);
    goto L_0x66cd7a1;

    // 0x66cd791..0x66cd7a1: basic block 71 (rdx == rdi+0x8B0)
    // lea rcx,[rdi+0x8A0]; mov r8,rbx; call 0x1EF6F90; nop
    L_0x66cd791:;
    sub_1ef6f90((void*)(rdi + 0x8A0), (void*)rdx, (void*)rbx);

    // 0x66cd7a1..0x66cd7ef: basic block 72
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x300]; call qword ptr [0xF99FFA0]; nop
    // mov qword ptr [rbp+0xA0],0x3007001
    // mov eax,[rdi+0x8A8]; sub eax,[rdi+0x8A0]; shr eax,1; dec eax; mov [rbp+0xB0],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x300],al; mov rdx,[rdi+0x200]; cmp rdx,[rdi+0x208]; je short 0x66CD817
    L_0x66cd7a1:;
    guard_call(g, LD8(rbp + 0x300));
    ST(rbp + 0xA0, 0x3007001);
    {
        u32 e = LD32((void*)(rdi + 0x8A8)) - LD32((void*)(rdi + 0x8A0));
        e >>= 1; e -= 1;
        ST16(rbp + 0xB0, (u16)e);
    }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x200));
    if (rdx == LD((void*)(rdi + 0x208))) goto L_0x66cd817;

    // 0x66cd80b..0x66cd817: basic block 73 (rdx != rdi+0x208)
    // inc rdx; mov [rdi+0x200],rdx; jmp short 0x66CD824
    L_0x66cd80b:;
    rdx += 1;
    ST((void*)(rdi + 0x200), rdx);
    goto L_0x66cd824;

    // 0x66cd817..0x66cd824: basic block 74 (rdx == rdi+0x208)
    // lea rcx,[rdi+0x1F8]; call 0x6760E60; nop
    L_0x66cd817:;
    sub_6760e60((void*)(rdi + 0x1F8), (void*)rdx);

    // 0x66cd824..0x66cd880: basic block 75
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x300]; call qword ptr [0xF99FFA0]; nop
    // add rsi,4; mov qword ptr [rbp+0xA8],0x80
    // mov eax,[rdi+0x1F8]; not eax; add eax,[rdi+0x200]; mov [rbp+0x13E],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x300],al; mov rdx,[rdi+0x698]; cmp rdx,[rdi+0x6A0]; je short 0x66CD8A0
    L_0x66cd824:;
    guard_call(g, LD8(rbp + 0x300));
    rsi += 4;
    ST(rbp + 0xA8, 0x80);
    {
        u32 e = (~LD32((void*)(rdi + 0x1F8))) + LD32((void*)(rdi + 0x200));
        ST16(rbp + 0x13E, (u16)e);
    }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x698));
    if (rdx == LD((void*)(rdi + 0x6A0))) goto L_0x66cd8a0;

    // 0x66cd890..0x66cd8a0: basic block 76 (rdx != rdi+0x6A0)
    // movzx eax,word ptr [rsi]; mov [rdx],ax; add qword ptr [rdi+0x698],2; jmp short 0x66CD8B0
    L_0x66cd890:;
    ST16((void*)rdx, LD16((void*)rsi));
    ST((void*)(rdi + 0x698), LD((void*)(rdi + 0x698)) + 2);
    goto L_0x66cd8b0;

    // 0x66cd8a0..0x66cd8b0: basic block 77 (rdx == rdi+0x6A0)
    // lea rcx,[rdi+0x690]; mov r8,rsi; call 0x1EF6F90; nop
    L_0x66cd8a0:;
    sub_1ef6f90((void*)(rdi + 0x690), (void*)rdx, (void*)rsi);

    // 0x66cd8b0..0x66cd90a: basic block 78
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x300]; call qword ptr [0xF99FFA0]; nop
    // mov qword ptr [rbp+0xA0],0x3407001
    // mov eax,[rdi+0x698]; sub eax,[rdi+0x690]; shr eax,1; dec eax; mov [rbp+0xDC],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x300],al; mov rdx,[rdi+0x308]; cmp rdx,[rdi+0x310]; je short 0x66CD926
    L_0x66cd8b0:;
    guard_call(g, LD8(rbp + 0x300));
    ST(rbp + 0xA0, 0x3407001);
    {
        u32 e = LD32((void*)(rdi + 0x698)) - LD32((void*)(rdi + 0x690));
        e >>= 1; e -= 1;
        ST16(rbp + 0xDC, (u16)e);
    }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x308));
    if (rdx == LD((void*)(rdi + 0x310))) goto L_0x66cd926;

    // 0x66cd91a..0x66cd926: basic block 79 (rdx != rdi+0x310)
    // inc rdx; mov [rdi+0x308],rdx; jmp short 0x66CD933
    L_0x66cd91a:;
    rdx += 1;
    ST((void*)(rdi + 0x308), rdx);
    goto L_0x66cd933;

    // 0x66cd926..0x66cd933: basic block 80 (rdx == rdi+0x310)
    // lea rcx,[rdi+0x300]; call 0x6760E60; nop
    L_0x66cd926:;
    sub_6760e60((void*)(rdi + 0x300), (void*)rdx);

    // 0x66cd933..0x66cd97a: basic block 81
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x300]; call qword ptr [0xF99FFA0]; nop
    // mov eax,[rdi+0x300]; not eax; add eax,[rdi+0x308]; mov [rbp+0x128],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x300],al; mov rdx,[rdi+0x3F8]; cmp rdx,[rdi+0x400]; je short 0x66CD99C
    L_0x66cd933:;
    guard_call(g, LD8(rbp + 0x300));
    {
        u32 e = (~LD32((void*)(rdi + 0x300))) + LD32((void*)(rdi + 0x308));
        ST16(rbp + 0x128, (u16)e);
    }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x3F8));
    if (rdx == LD((void*)(rdi + 0x400))) goto L_0x66cd99c;

    // 0x66cd990..0x66cd99c: basic block 82 (rdx != rdi+0x400)
    // inc rdx; mov [rdi+0x3F8],rdx; jmp short 0x66CD9A9
    L_0x66cd990:;
    rdx += 1;
    ST((void*)(rdi + 0x3F8), rdx);
    goto L_0x66cd9a9;

    // 0x66cd99c..0x66cd9a9: basic block 83 (rdx == rdi+0x400)
    // lea rcx,[rdi+0x3F0]; call 0x6760E60; nop
    L_0x66cd99c:;
    sub_6760e60((void*)(rdi + 0x3F0), (void*)rdx);

    // 0x66cd9a9..0x66cda01: basic block 84
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x300]; call qword ptr [0xF99FFA0]; nop
    // mov rax,0x1004000003407001; mov [rbp+0xA0],rax
    // mov eax,[rdi+0x3F0]; not eax; add eax,[rdi+0x3F8]; mov [rbp+0x114],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x300],al; mov rdx,[rdi+0x6E0]; cmp rdx,[rdi+0x6E8]; je short 0x66CDA23
    L_0x66cd9a9:;
    guard_call(g, LD8(rbp + 0x300));
    ST(rbp + 0xA0, 0x1004000003407001ull);
    {
        u32 e = (~LD32((void*)(rdi + 0x3F0))) + LD32((void*)(rdi + 0x3F8));
        ST16(rbp + 0x114, (u16)e);
    }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x6E0));
    if (rdx == LD((void*)(rdi + 0x6E8))) goto L_0x66cda23;

    // 0x66cda17..0x66cda23: basic block 85 (rdx != rdi+0x6E8)
    // inc rdx; mov [rdi+0x6E0],rdx; jmp short 0x66CDA30
    L_0x66cda17:;
    rdx += 1;
    ST((void*)(rdi + 0x6E0), rdx);
    goto L_0x66cda30;

    // 0x66cda23..0x66cda30: basic block 86 (rdx == rdi+0x6E8)
    // lea rcx,[rdi+0x6D8]; call 0x6760E60; nop
    L_0x66cda23:;
    sub_6760e60((void*)(rdi + 0x6D8), (void*)rdx);

    // 0x66cda30..0x66cda7d: basic block 87
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x300]; call qword ptr [0xF99FFA0]; nop
    // mov eax,[rdi+0x6D8]; not eax; add eax,[rdi+0x6E0]; mov [rbp+0xD6],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x300],al; mov rdx,[rdi+0x860]; cmp rdx,[rdi+0x868]; je short 0x66CDA99
    L_0x66cda30:;
    guard_call(g, LD8(rbp + 0x300));
    {
        u32 e = (~LD32((void*)(rdi + 0x6D8))) + LD32((void*)(rdi + 0x6E0));
        ST16(rbp + 0xD6, (u16)e);
    }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x860));
    if (rdx == LD((void*)(rdi + 0x868))) goto L_0x66cda99;

    // 0x66cda8d..0x66cda99: basic block 88 (rdx != rdi+0x868)
    // inc rdx; mov [rdi+0x860],rdx; jmp short 0x66CDAA9
    L_0x66cda8d:;
    rdx += 1;
    ST((void*)(rdi + 0x860), rdx);
    goto L_0x66cdaa9;

    // 0x66cda99..0x66cdaa9: basic block 89 (rdx == rdi+0x868)
    // mov rcx,rdi; add rcx,0x858; call 0x6760E60; nop
    L_0x66cda99:;
    sub_6760e60((void*)(rdi + 0x858), (void*)rdx);

    // 0x66cdaa9..0x66cdac5: basic block 90
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x300]; call qword ptr [0xF99FFA0]; nop
    // mov rax,0x1004000003487009; mov [rbp+0xA0],rax
    // mov eax,[rdi+0x858]; not eax; add eax,[rdi+0x860]; mov [rbp+0xB6],ax
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]; nop
    // mov [rbp+0x300],al; mov rax,[rdi+8]; cmp rax,[rdi+0x10]; je short 0x66CDB30
    L_0x66cdaa9:;
    guard_call(g, LD8(rbp + 0x300));
    ST(rbp + 0xA0, 0x1004000003487009ull);
    {
        u32 e = (~LD32((void*)(rdi + 0x858))) + LD32((void*)(rdi + 0x860));
        ST16(rbp + 0xB6, (u16)e);
    }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rax = LD((void*)(rdi + 8));
    if (rax == LD((void*)(rdi + 0x10))) goto L_0x66cdb30;

    // 0x66cdb11..0x66cdb30: basic block 91 (rax != rdi+0x10)
    // lea rdx,[rbp+0xA0]; mov r8d,0xC8; mov rcx,rax; call 0xEEC6EC0
    // add qword ptr [rdi+8],0xC8; jmp short 0x66CDB43
    L_0x66cdb11:;
    sub_eec6ec0((void*)rax, (void*)(rbp + 0xA0), (std::size_t)0xC8);
    ST((void*)(rdi + 8), LD((void*)(rdi + 8)) + 0xC8);
    goto L_0x66cdb43;

    // 0x66cdb30..0x66cdb43: basic block 92 (rax == rdi+0x10)
    // lea r8,[rbp+0xA0]; mov rcx,rdi; mov rdx,rax; call 0x5ABA6D0; nop
    L_0x66cdb30:;
    sub_5aba6d0((void*)rdi, (void*)rax, (void*)(rbp + 0xA0));

    // 0x66cdb43..0x66cdb5f: basic block 93
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x300]; call qword ptr [0xF99FFA0]; nop
    L_0x66cdb43:;
    guard_call(g, LD8(rbp + 0x300));

    // 0x66cdb5f..0x66cdb73: basic block 94 - epilogue
    // add rsp,0x398; pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp; ret
    L_0x66cdb5f:;
    return;

    // 0x66cdb5f (from 0x66cd46c): basic block 95
    // add rsp,0x398; pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp; ret
    L_0x66cdb5f_alt:;
    return;

    // 0x66cdb73..0x66cdb78: basic block 96 - bounds check failure
    // call 0x78ED0
    L_0x66cdb73:;
    sub_78ed0();

    // 0x66cdb78..0x66cdb92: basic block 97 - alloc failure
    // mov qword ptr [rsp+0x20],0; xor ecx,ecx; xor edx,edx; xor r8d,r8d; xor r9d,r9d; call qword ptr [0xF9A8C78]; int3
    L_0x66cdb78:;
    as_fn<void(*)(U,U,U,U,U)>(native::gameData<U>(0xF9A8C78))(0, 0, 0, 0, 0);
}

static_assert(sizeof(void*) == 8, "x64 layout");

LIFT_FN(sub_66cc7a0, "sub_66cc7a0", 0x66cc7a0, sub_66cc7a0, nullptr);
} // namespace native::helpers

// static_assert layout checks are declared in sub_66cc7a0.h.
