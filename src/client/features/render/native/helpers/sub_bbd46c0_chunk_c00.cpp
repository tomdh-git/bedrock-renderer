// LIFT 0xbbd46c0 size 0x2e89 1.26.62.01 sub_bbd46c0
#include "client/features/render/native/helpers/sub_bbd46c0_chunk_c00.h"

namespace native {

// Helpers for frame access (rbp = frame + 0x80)
static inline uintptr_t& FQ(ChunkState_c00& s, std::size_t off) {
    return *reinterpret_cast<uintptr_t*>(rbpPtr(s) + off);
}
static inline uint8_t& FB(ChunkState_c00& s, std::size_t off) {
    return *reinterpret_cast<uint8_t*>(rbpPtr(s) + off);
}
static inline __m128& FX(ChunkState_c00& s, std::size_t off) {
    return *reinterpret_cast<__m128*>(rbpPtr(s) + off);
}
static inline uint16_t& FW(ChunkState_c00& s, std::size_t off) {
    return *reinterpret_cast<uint16_t*>(rbpPtr(s) + off);
}

// Chunk state entry: sub_bbd46c0 part 1/2, range 0xbbd46c0..0xbbd5e57
void sub_bbd46c0_chunk_c00(ChunkState_c00& s)
{
    // All locals declared before the first label/goto target (C2362).
    uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    uintptr_t rdi = s.rdi, rsi = s.rsi, rbx = s.rbx, r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm6 = s.xmm6;
    __m128 xmm7 = _mm_setzero_ps();

    // SYNC_EXIT_CHUNK2: save callee-saved + xmm6 state and return to driver
    // (driver will call chunk c01 next with the same ChunkState_c00)
    #define SYNC_EXIT_CHUNK2 do { \
        s.rbx = rbx; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; \
        s.rdi = rdi; s.rsi = rsi; s.xmm6 = xmm6; \
    } while (0)

    // 0xbbd46c0..0xbbd46e9  Prologue: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x498; lea rbp,[rsp+0x80]
    // movaps [rbp+0x400],xmm7; movaps [rbp+0x3F0],xmm6; mov [rbp+0x3E8],-2
    FQ(s, kSavedRbp)  = (uintptr_t)rbpPtr(s);   // saved old rbp
    FQ(s, kSavedR15)  = r15;
    FQ(s, kSavedR14)  = r14;
    FQ(s, kSavedR13)  = r13;
    FQ(s, kSavedR12)  = r12;
    FQ(s, kSavedRsi)  = rsi;
    FQ(s, kSavedRdi)  = rdi;
    FQ(s, kSavedRbx)  = rbx;
    // rsp = rbp - 0x80 (no separate variable; frame accessed via rbpPtr)
    FX(s, kSavedXmm7) = _mm_setzero_ps();       // xmm7 saved (value unknown, zeroed)
    FX(s, kSavedXmm6) = xmm6;
    FQ(s, kSavedMarker) = 0xFFFFFFFFFFFFFFFEULL;

    // 0xbbd46f4  mov ebx,r9d
    rbx = (uint32_t)rbx;  // a3 = r9d at entry; rbx holds a3
    // 0xbbd46f7  mov r14,r8
    r14 = r14;            // a2 -> r14 (already from state)
    // 0xbbd46fa  mov [rbp+0x1A8],rdx   (a1 spill)
    FQ(s, kSlotA1Spill) = s.rsi;  // a1 = rsi at entry (state.rsi = a1)
    // 0xbbd4701  mov [rbp+0x308],rcx   (a0 spill, out pointer)
    FQ(s, kSlotA0Spill) = s.rdi;  // a0 = rdi at entry (state.rdi = a0)
    // 0xbbd4708  mov rax,[r8+0x108]
    rax = FQ(*reinterpret_cast<ChunkState_c00*>(0), 0); // placeholder, real load below
    rax = *reinterpret_cast<uintptr_t*>(r14 + 0x108);   // R a2+0x108
    // 0xbbd470f  test rax,rax
    // 0xbbd4712  je 0xBBD479F
    if (rax == 0) goto L_bbd479f;

    // 0xbbd4718  mov rdi,[rax+0x40]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x40);    // R *(a2+0x108)+0x40
    // 0xbbd471c  lea r12,[rdi+0xD0]
    r12 = rdi + 0xD0;
    // 0xbbd4723  lea rcx,[rdi+0xF0]
    rcx = rdi + 0xF0;
    // 0xbbd472a  mov [rbp+0x398],rcx
    FQ(s, kSlotStrPtr) = rcx;
    // 0xbbd4731  lea r13,[r14+0xE0]
    r13 = r14 + 0xE0;     // R a2+0xE0

    // 0xbbd4738..0xbbd4781  zero key array [rbp+0xE0..0x17F] (10 xmm stores)
    xmm0 = _mm_setzero_ps();
    FX(s, 0x170) = xmm0;
    FX(s, 0x160) = xmm0;
    FX(s, 0x150) = xmm0;
    FX(s, 0x140) = xmm0;
    FX(s, 0x130) = xmm0;
    FX(s, 0x120) = xmm0;
    FX(s, 0x110) = xmm0;
    FX(s, 0x100) = xmm0;
    FX(s, 0xF0)  = xmm0;
    FX(s, 0xE0)  = xmm0;
    // 0xbbd4781  mov qword ptr [rbp+0x180],0
    FQ(s, kSlotKeyCount) = 0;

    // 0xbbd478c  cmp byte ptr [r14+0xE0],0
    // 0xbbd4794  je 0xBBD481C
    // 0xbbd479a  jmp 0xBBD493D
    if (FB(*reinterpret_cast<ChunkState_c00*>(r14), 0xE0) == 0) goto L_bbd481c;
    goto L_bbd493d;

L_bbd479f:
    // 0xbbd479f  lea r13,[r14+0xE0]
    r13 = r14 + 0xE0;
    // 0xbbd47a6..0xbbd47ef  zero key array (same 10 stores)
    xmm0 = _mm_setzero_ps();
    FX(s, 0x170) = xmm0;
    FX(s, 0x160) = xmm0;
    FX(s, 0x150) = xmm0;
    FX(s, 0x140) = xmm0;
    FX(s, 0x130) = xmm0;
    FX(s, 0x120) = xmm0;
    FX(s, 0x110) = xmm0;
    FX(s, 0x100) = xmm0;
    FX(s, 0xF0)  = xmm0;
    FX(s, 0xE0)  = xmm0;
    // 0xbbd47ef  mov qword ptr [rbp+0x180],0
    FQ(s, kSlotKeyCount) = 0;
    // 0xbbd47fa  mov eax,0xF0
    // 0xbbd47ff  mov [rbp+0x398],rax
    FQ(s, kSlotStrPtr) = 0xF0;
    // 0xbbd4806  mov r12d,0xD0
    r12 = 0xD0;
    // 0xbbd480c  xor edi,edi
    rdi = 0;
    // 0xbbd480e  cmp byte ptr [r14+0xE0],0
    // 0xbbd4816  jne 0xBBD4941
    if (FB(*reinterpret_cast<ChunkState_c00*>(r14), 0xE0) != 0) goto L_bbd4941;

L_bbd481c:
    // 0xbbd481c  mov qword ptr [rbp+0x238],0
    FQ(s, 0x238) = 0;
    // 0xbbd4827  mov qword ptr [rbp+0x240],0xA
    FQ(s, 0x240) = 0xA;
    // 0xbbd4832  mov qword ptr [rbp+0x248],0xF
    FQ(s, 0x248) = 0xF;
    // 0xbbd483d  mov rax,[0xF7C86B5]   "ALPHA_TEST"
    rax = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF7C86B5);
    // 0xbbd4844  mov [rbp+0x230],rax
    FQ(s, 0x230) = rax;
    // 0xbbd484b  movzx eax,word ptr [0xF7C86BD]
    rax = *reinterpret_cast<uint16_t*>(imageBase() + kGlobalF7C86BD);
    // 0xbbd4852  mov [rbp+0x238],ax
    FW(s, 0x238) = (uint16_t)rax;
    // 0xbbd4859  lea rcx,[rdi+0x98]
    rcx = rdi + 0x98;
    // 0xbbd4860  lea rdx,[rbp+0x230]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x230);
    // 0xbbd4867  call 0x358C40   (boundary stl: sub_358c40)
    sub_358c40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbbd486c  mov sil,1
    rsi = (rsi & ~0xFFULL) | 1;
    // 0xbbd486f  cmp rax,[rdi+0x98]
    // 0xbbd4876  jne short 0xBBD48DF
    if (rax != *reinterpret_cast<uintptr_t*>(rdi + 0x98)) goto L_bbd48df;

    // 0xbbd4878  mov rax,[r14+0x108]
    rax = *reinterpret_cast<uintptr_t*>(r14 + 0x108);
    // 0xbbd487f  lea rcx,[rax+0x10]
    rcx = rax + 0x10;
    // 0xbbd4883  test rax,rax
    // 0xbbd4886  lea rsi,[0x1232E708]
    rsi = imageBase() + kGlobal1232E708;
    // 0xbbd488d  cmovne rsi,rcx
    if (rax != 0) rsi = rcx;
    // 0xbbd4891  mov r15,[rsi+0x18]
    r15 = *reinterpret_cast<uintptr_t*>(rsi + 0x18);
    // 0xbbd4895  cmp r15,0x17
    // 0xbbd4899  jae short 0xBBD489F
    if (r15 >= 0x17) goto L_bbd489f;
    // 0xbbd489b  xor esi,esi
    rsi = (rsi & ~0xFFFFFFFFULL) | 0;
    // 0xbbd489d  jmp short 0xBBD48DF
    goto L_bbd48df;

L_bbd489f:
    // 0xbbd489f  cmp qword ptr [rsi+0x20],0x10
    // 0xbbd48a4  jb short 0xBBD48AC
    if (*reinterpret_cast<uintptr_t*>(rsi + 0x20) < 0x10) goto L_bbd48ac;
    // 0xbbd48a6  mov rsi,[rsi+8]
    rsi = *reinterpret_cast<uintptr_t*>(rsi + 8);
    // 0xbbd48aa  jmp short 0xBBD48B0
    goto L_bbd48b0;

L_bbd48ac:
    // 0xbbd48ac  add rsi,8
    rsi += 8;

L_bbd48b0:
    // 0xbbd48b0  add r15,rsi
    r15 += rsi;
    // 0xbbd48b3  lea r8,[0xF51E3D7]   "fullscreen_cube_overlay"
    r8 = imageBase() + kGlobalF51E3D7;
    // 0xbbd48ba  mov r9d,0x17
    r9 = 0x17;
    // 0xbbd48c0  mov rcx,rsi
    rcx = rsi;
    // 0xbbd48c3  mov rdx,r15
    rdx = r15;
    // 0xbbd48c6  call 0xE93BF00    (UNRESOLVED: sub_e93bf00)
    sub_e93bf00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9);
    // 0xbbd48cb  cmp rax,r15
    // 0xbbd48ce  setne cl
    rcx = (rax != r15) ? 1 : 0;
    // 0xbbd48d1  sub rax,rsi
    rax = rax - rsi;
    // 0xbbd48d4  cmp rax,0xFFFFFFFFFFFFFFFF
    // 0xbbd48d8  setne sil
    rsi = (rax != 0xFFFFFFFFFFFFFFFFULL) ? 1 : 0;
    // 0xbbd48dc  and sil,cl
    rsi = rsi & rcx;

L_bbd48df:
    // 0xbbd48df  mov rax,[rbp+0x248]
    rax = FQ(s, 0x248);
    // 0xbbd48e6  cmp rax,0x10
    // 0xbbd48ea  jb short 0xBBD4924
    if (rax < 0x10) goto L_bbd4924;
    // 0xbbd48ec  mov rcx,[rbp+0x230]
    rcx = FQ(s, 0x230);
    // 0xbbd48f3  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbbd48f7  cmp rdx,0x1000
    // 0xbbd48fe  jb short 0xBBD491F
    if (rdx < 0x1000) goto L_bbd491f;
    // 0xbbd4900  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    // 0xbbd4904  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbbd4908  sub rcx,r8
    rcx = rcx - r8;
    // 0xbbd490b  cmp rcx,0x20
    // 0xbbd490f  jae 0xBBD6EEA   (SYNC_EXIT to chunk 2)
    if (rcx >= 0x20) { SYNC_EXIT_CHUNK2; return; }
    // 0xbbd4915  add rax,0x28
    rax += 0x28;
    // 0xbbd4919  mov rdx,rax
    rdx = rax;
    // 0xbbd491c  mov rcx,r8
    rcx = r8;

L_bbd491f:
    // 0xbbd491f  call 0xE935700   (boundary os: sub_e935700)
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_bbd4924:
    // 0xbbd4924  mov rax,[r14+0x108]
    rax = *reinterpret_cast<uintptr_t*>(r14 + 0x108);
    // 0xbbd492b  test sil,sil
    // 0xbbd492e  je 0xBBD4A72
    if ((rsi & 1) == 0) goto L_bbd4a72;
    // 0xbbd4934  test rax,rax
    // 0xbbd4937  je 0xBBD5A85
    if (rax == 0) goto L_bbd5a85;

L_bbd493d:
    // 0xbbd493d  mov rdi,[rax+0x40]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x40);

L_bbd4941:
    // 0xbbd4941  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbbd4944  movaps [rbp+0x240],xmm0
    FX(s, 0x240) = xmm0;
    // 0xbbd494b  movaps [rbp+0x230],xmm0
    FX(s, 0x230) = xmm0;
    // 0xbbd4952  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobal1233E1A8);
    // 0xbbd4959  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xbbd495c  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xbbd4960  mov edx,0x20
    rdx = 0x20;
    // 0xbbd4965  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(alloc_fn))(rcx, rdx);
    }
    // 0xbbd496b  test rax,rax
    // 0xbbd496e  je 0xBBD6E97   (SYNC_EXIT to chunk 2)
    if (rax == 0) { SYNC_EXIT_CHUNK2; return; }
    // 0xbbd4974  mov [rbp+0x230],rax
    FQ(s, 0x230) = rax;
    // 0xbbd497b  mov qword ptr [rbp+0x240],0x17
    FQ(s, 0x240) = 0x17;
    // 0xbbd4986  mov qword ptr [rbp+0x248],0x1F
    FQ(s, 0x248) = 0x1F;
    // 0xbbd4991  mov rcx,[0xF7CB19C]   "INT_MASK"
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF7CB19C);
    // 0xbbd4998  mov [rax+0xF],rcx
    *reinterpret_cast<uintptr_t*>(rax + 0xF) = rcx;
    // 0xbbd499c  movups xmm0,[0xF7CB18D]   "ENABLE_VERTEX_TINT_MASK"
    xmm0 = *reinterpret_cast<__m128*>(imageBase() + kGlobalF7CB18D);
    // 0xbbd49a3  movups [rax],xmm0
    *reinterpret_cast<__m128*>(rax) = xmm0;
    // 0xbbd49a6  mov byte ptr [rax+0x17],0
    *reinterpret_cast<uint8_t*>(rax + 0x17) = 0;
    // 0xbbd49aa  lea rcx,[rdi+0x98]
    rcx = rdi + 0x98;
    // 0xbbd49b1  lea rdx,[rbp+0x230]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x230);
    // 0xbbd49b8  call 0x358C40   (boundary stl: sub_358c40)
    sub_358c40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbbd49bd  mov rsi,rax
    rsi = rax;
    // 0xbbd49c0  mov rdi,[rdi+0x98]
    rdi = *reinterpret_cast<uintptr_t*>(rdi + 0x98);
    // 0xbbd49c7  mov rax,[rbp+0x248]
    rax = FQ(s, 0x248);
    // 0xbbd49ce  cmp rax,0x10
    // 0xbbd49d2  jb short 0xBBD4A0C
    if (rax < 0x10) goto L_bbd4a0c;
    // 0xbbd49d4  mov rcx,[rbp+0x230]
    rcx = FQ(s, 0x230);
    // 0xbbd49db  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbbd49df  cmp rdx,0x1000
    // 0xbbd49e6  jb short 0xBBD4A07
    if (rdx < 0x1000) goto L_bbd4a07;
    // 0xbbd49e8  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    // 0xbbd49ec  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbbd49f0  sub rcx,r8
    rcx = rcx - r8;
    // 0xbbd49f3  cmp rcx,0x20
    // 0xbbd49f7  jae 0xBBD6EEA   (SYNC_EXIT to chunk 2)
    if (rcx >= 0x20) { SYNC_EXIT_CHUNK2; return; }
    // 0xbbd49fd  add rax,0x28
    rax += 0x28;
    // 0xbbd4a01  mov rdx,rax
    rdx = rax;
    // 0xbbd4a04  mov rcx,r8
    rcx = r8;

L_bbd4a07:
    // 0xbbd4a07  call 0xE935700   (boundary os: sub_e935700)
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_bbd4a0c:
    // 0xbbd4a0c  mov rax,[rbp+0x180]
    rax = FQ(s, kSlotKeyCount);
    // 0xbbd4a13  shl rax,5
    rax = rax << 5;
    // 0xbbd4a17  xor ecx,ecx
    rcx = 0;
    // 0xbbd4a19  cmp rsi,rdi
    // 0xbbd4a1c  setne cl
    rcx = (rsi != rdi) ? 1 : 0;
    // 0xbbd4a1f  lea rdx,[0xF52CF6A]   "AlphaTest"
    rdx = imageBase() + kGlobalF52CF6A;
    // 0xbbd4a26  mov [rbp+rax+0xE0],rdx
    FQ(s, kSlotKeyArray + rax) = rdx;
    // 0xbbd4a2e  lea rdx,[0xF5F4D16]   "On_DiscardValueBased"
    rdx = imageBase() + kGlobalF5F4D16;
    // 0xbbd4a35  lea r8,[0xF5F4CFF]   "On_VertexTintMaskBased"
    r8 = imageBase() + kGlobalF5F4CFF;
    // 0xbbd4a3c  cmove r8,rdx
    if (rcx != 0) r8 = rdx;
    // 0xbbd4a40  mov qword ptr [rbp+rax+0xE8],9
    FQ(s, kSlotKeyArray + rax + 0x8) = 9;
    // 0xbbd4a4c  lea rcx,[rcx*2+0x14]
    rcx = rcx * 2 + 0x14;
    // 0xbbd4a54  mov [rbp+rax+0xF0],r8
    FQ(s, kSlotKeyArray + rax + 0x10) = r8;
    // 0xbbd4a5c  mov [rbp+rax+0xF8],rcx
    FQ(s, kSlotKeyArray + rax + 0x18) = rcx;
    // 0xbbd4a64  inc qword ptr [rbp+0x180]
    FQ(s, kSlotKeyCount) = FQ(s, kSlotKeyCount) + 1;
    // 0xbbd4a6b  mov rax,[r14+0x108]
    rax = *reinterpret_cast<uintptr_t*>(r14 + 0x108);

L_bbd4a72:
    // 0xbbd4a72  test rax,rax
    // 0xbbd4a75  je short 0xBBD4A7D
    if (rax == 0) goto L_bbd4a7d;
    // 0xbbd4a77  mov rdi,[rax+0x40]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0xbbd4a7b  jmp short 0xBBD4A7F
    goto L_bbd4a7f;

L_bbd4a7d:
    // 0xbbd4a7d  xor edi,edi
    rdi = 0;

L_bbd4a7f:
    // 0xbbd4a7f  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbbd4a82  movaps [rbp+0x240],xmm0
    FX(s, 0x240) = xmm0;
    // 0xbbd4a89  movaps [rbp+0x230],xmm0
    FX(s, 0x230) = xmm0;
    // 0xbbd4a90  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobal1233E1A8);
    // 0xbbd4a97  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xbbd4a9a  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xbbd4a9e  mov edx,0x20
    rdx = 0x20;
    // 0xbbd4aa3  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(alloc_fn))(rcx, rdx);
    }
    // 0xbbd4aa9  test rax,rax
    // 0xbbd4aac  je 0xBBD6E82   (SYNC_EXIT to chunk 2)
    if (rax == 0) { SYNC_EXIT_CHUNK2; return; }
    // 0xbbd4ab2  mov [rbp+0x230],rax
    FQ(s, 0x230) = rax;
    // 0xbbd4ab9  mov qword ptr [rbp+0x240],0x10
    FQ(s, 0x240) = 0x10;
    // 0xbbd4ac4  mov qword ptr [rbp+0x248],0x1F
    FQ(s, 0x248) = 0x1F;
    // 0xbbd4acf  movups xmm6,[0xF7C8894]   "MULTI_COLOR_TINT"
    xmm6 = *reinterpret_cast<__m128*>(imageBase() + kGlobalF7C8894);
    // 0xbbd4ad6  movups [rax],xmm6
    *reinterpret_cast<__m128*>(rax) = xmm6;
    // 0xbbd4ad9  mov byte ptr [rax+0x10],0
    *reinterpret_cast<uint8_t*>(rax + 0x10) = 0;
    // 0xbbd4add  lea rcx,[rdi+0x98]
    rcx = rdi + 0x98;
    // 0xbbd4ae4  lea r15,[rbp+0x230]
    r15 = (uintptr_t)(rbpPtr(s) + 0x230);
    // 0xbbd4aeb  mov rdx,r15
    rdx = r15;
    // 0xbbd4aee  call 0x358C40   (boundary stl: sub_358c40)
    sub_358c40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbbd4af3  mov rsi,rax
    rsi = rax;
    // 0xbbd4af6  mov rdi,[rdi+0x98]
    rdi = *reinterpret_cast<uintptr_t*>(rdi + 0x98);
    // 0xbbd4afd  mov rax,[rbp+0x248]
    rax = FQ(s, 0x248);
    // 0xbbd4b04  cmp rax,0x10
    // 0xbbd4b08  jb short 0xBBD4B42
    if (rax < 0x10) goto L_bbd4b42;
    // 0xbbd4b0a  mov rcx,[rbp+0x230]
    rcx = FQ(s, 0x230);
    // 0xbbd4b11  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbbd4b15  cmp rdx,0x1000
    // 0xbbd4b1c  jb short 0xBBD4B3D
    if (rdx < 0x1000) goto L_bbd4b3d;
    // 0xbbd4b1e  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    // 0xbbd4b22  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbbd4b26  sub rcx,r8
    rcx = rcx - r8;
    // 0xbbd4b29  cmp rcx,0x20
    // 0xbbd4b2d  jae 0xBBD6EEA   (SYNC_EXIT to chunk 2)
    if (rcx >= 0x20) { SYNC_EXIT_CHUNK2; return; }
    // 0xbbd4b33  add rax,0x28
    rax += 0x28;
    // 0xbbd4b37  mov rdx,rax
    rdx = rax;
    // 0xbbd4b3a  mov rcx,r8
    rcx = r8;

L_bbd4b3d:
    // 0xbbd4b3d  call 0xE935700   (boundary os: sub_e935700)
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_bbd4b42:
    // 0xbbd4b42  cmp rsi,rdi
    // 0xbbd4b45  je short 0xBBD4B8F
    if (rsi == rdi) goto L_bbd4b8f;
    // 0xbbd4b47  mov rax,[rbp+0x180]
    rax = FQ(s, kSlotKeyCount);
    // 0xbbd4b4e  shl rax,5
    rax = rax << 5;
    // 0xbbd4b52  lea rcx,[0xF531E40]   "MultiColorTint"
    rcx = imageBase() + kGlobalF531E40;
    // 0xbbd4b59  mov [rbp+rax+0xE0],rcx
    FQ(s, kSlotKeyArray + rax) = rcx;
    // 0xbbd4b61  mov qword ptr [rbp+rax+0xE8],0xE
    FQ(s, kSlotKeyArray + rax + 0x8) = 0xE;
    // 0xbbd4b6d  lea rcx,[0xF598D3A]
    rcx = imageBase() + kGlobalF598D3A;
    // 0xbbd4b74  mov [rbp+rax+0xF0],rcx
    FQ(s, kSlotKeyArray + rax + 0x10) = rcx;
    // 0xbbd4b7c  mov qword ptr [rbp+rax+0xF8],2
    FQ(s, kSlotKeyArray + rax + 0x18) = 2;
    // 0xbbd4b88  inc qword ptr [rbp+0x180]
    FQ(s, kSlotKeyCount) = FQ(s, kSlotKeyCount) + 1;

L_bbd4b8f:
    // 0xbbd4b8f  cmp qword ptr [r14+0x88],0
    // 0xbbd4b97  jne short 0xBBD4BE1
    if (*reinterpret_cast<uintptr_t*>(r14 + 0x88) != 0) goto L_bbd4be1;
    // 0xbbd4b99  mov rax,[rbp+0x180]
    rax = FQ(s, kSlotKeyCount);
    // 0xbbd4ba0  shl rax,5
    rax = rax << 5;
    // 0xbbd4ba4  lea rcx,[0xF557304]   "UseTextures"
    rcx = imageBase() + kGlobalF557304;
    // 0xbbd4bab  mov [rbp+rax+0xE0],rcx
    FQ(s, kSlotKeyArray + rax) = rcx;
    // 0xbbd4bb3  mov qword ptr [rbp+rax+0xE8],0xB
    FQ(s, kSlotKeyArray + rax + 0x8) = 0xB;
    // 0xbbd4bbf  lea rcx,[0xF5BAC48]
    rcx = imageBase() + kGlobalF5BAC48;
    // 0xbbd4bc6  mov [rbp+rax+0xF0],rcx
    FQ(s, kSlotKeyArray + rax + 0x10) = rcx;
    // 0xbbd4bce  mov qword ptr [rbp+rax+0xF8],3
    FQ(s, kSlotKeyArray + rax + 0x18) = 3;
    // 0xbbd4bda  inc qword ptr [rbp+0x180]
    FQ(s, kSlotKeyCount) = FQ(s, kSlotKeyCount) + 1;

L_bbd4be1:
    // 0xbbd4be1  mov rdi,[r12+0x10]
    rdi = *reinterpret_cast<uintptr_t*>(r12 + 0x10);
    // 0xbbd4be6  cmp qword ptr [r12+0x18],0x10
    // 0xbbd4bec  mov rsi,r12
    rsi = r12;
    // 0xbbd4bef  jb short 0xBBD4BF5
    if (*reinterpret_cast<uintptr_t*>(r12 + 0x18) < 0x10) goto L_bbd4bf5;
    // 0xbbd4bf1  mov rsi,[r12]
    rsi = *reinterpret_cast<uintptr_t*>(r12);

L_bbd4bf5:
    // 0xbbd4bf5  mov [rbp+0x1B0],r12
    FQ(s, 0x1B0) = r12;
    // 0xbbd4bfc  cmp rdi,0x15
    // 0xbbd4c00  mov r12d,0x15
    r12 = 0x15;
    // 0xbbd4c06  cmovb r12,rdi
    if (rdi < 0x15) r12 = rdi;
    // 0xbbd4c0a  lea rdx,[0xF51FE15]   "shaders/entity.vertex"
    rdx = imageBase() + kGlobalF51FE15;
    // 0xbbd4c11  mov rcx,rsi
    rcx = rsi;
    // 0xbbd4c14  mov r8,r12
    r8 = r12;
    // 0xbbd4c17  call 0xEEC6EB0   (lift: sub_eec6eb0)
    sub_eec6eb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0xbbd4c1c  cmp rdi,0x15
    // 0xbbd4c20  jne short 0xBBD4C26
    if (rdi != 0x15) goto L_bbd4c26;
    // 0xbbd4c22  test eax,eax
    // 0xbbd4c24  je short 0xBBD4C44
    if ((int32_t)rax == 0) goto L_bbd4c44;

L_bbd4c26:
    // 0xbbd4c26  lea rdx,[0xF51FE6C]   "shaders/banner.vertex"
    rdx = imageBase() + kGlobalF51FE6C;
    // 0xbbd4c2d  mov rcx,rsi
    rcx = rsi;
    // 0xbbd4c30  mov r8,r12
    r8 = r12;
    // 0xbbd4c33  call 0xEEC6EB0   (lift: sub_eec6eb0)
    sub_eec6eb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0xbbd4c38  xor ecx,ecx
    rcx = 0;
    // 0xbbd4c3a  cmp rdi,0x15
    // 0xbbd4c3e  jne short 0xBBD4C8E
    if (rdi != 0x15) goto L_bbd4c8e;
    // 0xbbd4c40  test eax,eax
    // 0xbbd4c42  jne short 0xBBD4C8E
    if ((int32_t)rax != 0) goto L_bbd4c8e;

L_bbd4c44:
    // 0xbbd4c44  mov rax,[rbp+0x180]
    rax = FQ(s, kSlotKeyCount);
    // 0xbbd4c4b  shl rax,5
    rax = rax << 5;
    // 0xbbd4c4f  lea rcx,[0xF53A332]
    rcx = imageBase() + kGlobalF53A332;
    // 0xbbd4c56  mov [rbp+rax+0xE0],rcx
    FQ(s, kSlotKeyArray + rax) = rcx;
    // 0xbbd4c5e  mov qword ptr [rbp+rax+0xE8],3
    FQ(s, kSlotKeyArray + rax + 0x8) = 3;
    // 0xbbd4c6a  lea rcx,[0xF598D3A]
    rcx = imageBase() + kGlobalF598D3A;
    // 0xbbd4c71  mov [rbp+rax+0xF0],rcx
    FQ(s, kSlotKeyArray + rax + 0x10) = rcx;
    // 0xbbd4c79  mov qword ptr [rbp+rax+0xF8],2
    FQ(s, kSlotKeyArray + rax + 0x18) = 2;
    // 0xbbd4c85  inc qword ptr [rbp+0x180]
    FQ(s, kSlotKeyCount) = FQ(s, kSlotKeyCount) + 1;
    // 0xbbd4c8c  mov cl,1
    rcx = (rcx & ~0xFFULL) | 1;

L_bbd4c8e:
    // 0xbbd4c8e  mov [rbp+0x1A4],ecx
    FB(s, kSlotFlag1A4) = (uint8_t)(rcx & 0xFF);
    // 0xbbd4c94  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbbd4c97  movaps [rbp+0x2E0],xmm0
    FX(s, 0x2E0) = xmm0;
    // 0xbbd4c9e  mov qword ptr [rbp+0x2F0],0
    FQ(s, 0x2F0) = 0;
    // 0xbbd4ca9  mov qword ptr [rbp+0x2F8],0xF
    FQ(s, 0x2F8) = 0xF;
    // 0xbbd4cb4  cmp byte ptr [r14+0xDF],1
    // 0xbbd4cbc  mov [rbp+0x3C0],r14
    FQ(s, kSlotA2Spill) = r14;
    // 0xbbd4cc3  mov [rbp+0xD8],r13
    FQ(s, 0xD8) = r13;
    // 0xbbd4cca  jne short 0xBBD4D15
    if (FB(*reinterpret_cast<ChunkState_c00*>(r14), 0xDF) != 1) goto L_bbd4d15;
    // 0xbbd4ccc  cmp bl,2
    // 0xbbd4cd6  lea rax,[0xF7CA278]   "SingleBlockForwardPBR"
    rax = imageBase() + kGlobalF7CA278;
    // 0xbbd4cd6  lea rcx,[0xF5A9E64]   "SingleBlock"
    rcx = imageBase() + kGlobalF5A9E64;
    // 0xbbd4cdd  cmove rcx,rax
    if ((rbx & 0xFF) == 2) rcx = rax;
    // 0xbbd4ce1  cmp bl,1
    // 0xbbd4ce4  lea r12,[0xF549139]   "SingleBlockPrepass"
    r12 = imageBase() + kGlobalF549139;
    // 0xbbd4ceb  cmovne r12,rcx
    if ((rbx & 0xFF) != 1) r12 = rcx;
    // 0xbbd4cef  mov rcx,r12
    rcx = r12;
    // 0xbbd4cf2  call 0xEEC7570   (UNRESOLVED: sub_eec7570)
    sub_eec7570(reinterpret_cast<void*>(rcx));
    // 0xbbd4cf7  mov rsi,rax
    rsi = rax;
    // 0xbbd4cfa  cmp rax,0xF
    // 0xbbd4cfe  jbe short 0xBBD4D5E
    if (rax <= 0xF) goto L_bbd4d5e;
    // 0xbbd4d00  lea rcx,[rbp+0x2E0]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x2E0);
    // 0xbbd4d07  mov rdx,rsi
    rdx = rsi;
    // 0xbbd4d0a  mov r9,r12
    r9 = r12;
    // 0xbbd4d0d  call 0x9D6D0   (boundary stl: sub_9d6d0)
    sub_9d6d0(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r9));
    // 0xbbd4d12  nop
    // 0xbbd4d13  jmp short 0xBBD4D7F
    goto L_bbd4d7f;

L_bbd4d15:
    // 0xbbd4d15  cmp bl,2
    // 0xbbd4d18  lea rax,[0xF7CA28E]   "MeshFallbackForwardPBR"
    rax = imageBase() + kGlobalF7CA28E;
    // 0xbbd4d1f  lea rcx,[0xF563B37]   "MeshFallbackPosUVNormalColor"
    rcx = imageBase() + kGlobalF563B37;
    // 0xbbd4d26  cmove rcx,rax
    if ((rbx & 0xFF) == 2) rcx = rax;
    // 0xbbd4d2a  cmp bl,1
    // 0xbbd4d2d  lea r12,[0xF54914C]   "MeshFallbackPrepass"
    r12 = imageBase() + kGlobalF54914C;
    // 0xbbd4d34  cmovne r12,rcx
    if ((rbx & 0xFF) != 1) r12 = rcx;
    // 0xbbd4d38  mov rcx,r12
    rcx = r12;
    // 0xbbd4d3b  call 0xEEC7570   (UNRESOLVED: sub_eec7570)
    sub_eec7570(reinterpret_cast<void*>(rcx));
    // 0xbbd4d40  mov rsi,rax
    rsi = rax;
    // 0xbbd4d43  cmp rax,0xF
    // 0xbbd4d47  jbe short 0xBBD4D5E
    if (rax <= 0xF) goto L_bbd4d5e;
    // 0xbbd4d49  lea rcx,[rbp+0x2E0]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x2E0);
    // 0xbbd4d50  mov rdx,rsi
    rdx = rsi;
    // 0xbbd4d53  mov r9,r12
    r9 = r12;
    // 0xbbd4d56  call 0x9D6D0   (boundary stl: sub_9d6d0)
    sub_9d6d0(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r9));
    // 0xbbd4d5b  nop
    // 0xbbd4d5c  jmp short 0xBBD4D7F
    goto L_bbd4d7f;

L_bbd4d5e:
    // 0xbbd4d5e  mov [rbp+0x2F0],rsi
    FQ(s, 0x2F0) = rsi;
    // 0xbbd4d65  lea rcx,[rbp+0x2E0]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x2E0);
    // 0xbbd4d6c  mov rdx,r12
    rdx = r12;
    // 0xbbd4d6f  mov r8,rsi
    r8 = rsi;
    // 0xbbd4d72  call 0xEEC6EC0   (lift: sub_eec6ec0)
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0xbbd4d77  mov byte ptr [rbp+rsi+0x2E0],0
    FB(s, 0x2E0 + rsi) = 0;

L_bbd4d7f:
    // 0xbbd4d7f  mov rcx,[rbp+0x180]
    rcx = FQ(s, kSlotKeyCount);
    // 0xbbd4d86  cmp bl,2
    // 0xbbd4d89  jne short 0xBBD4DE3
    if ((rbx & 0xFF) != 2) goto L_bbd4de3;
    // 0xbbd4d8b  mov rax,[rbp+0x1A8]
    rax = FQ(s, kSlotA1Spill);
    // 0xbbd4d92  cmp byte ptr [rax+0x74],0
    // 0xbbd4d96  je short 0xBBD4DE3
    if (*reinterpret_cast<uint8_t*>(rax + 0x74) == 0) goto L_bbd4de3;
    // 0xbbd4d98  shl rcx,5
    rcx = rcx << 5;
    // 0xbbd4d9c  lea rax,[0xF5B7E07]   "PointLightShading"
    rax = imageBase() + kGlobalF5B7E07;
    // 0xbbd4da3  mov [rbp+rcx+0xE0],rax
    FQ(s, kSlotKeyArray + rcx) = rax;
    // 0xbbd4dab  mov qword ptr [rbp+rcx+0xE8],0x11
    FQ(s, kSlotKeyArray + rcx + 0x8) = 0x11;
    // 0xbbd4db7  lea rax,[0xF598D3A]
    rax = imageBase() + kGlobalF598D3A;
    // 0xbbd4dbe  mov [rbp+rcx+0xF0],rax
    FQ(s, kSlotKeyArray + rcx + 0x10) = rax;
    // 0xbbd4dc6  mov qword ptr [rbp+rcx+0xF8],2
    FQ(s, kSlotKeyArray + rcx + 0x18) = 2;
    // 0xbbd4dd2  mov rcx,[rbp+0x180]
    rcx = FQ(s, kSlotKeyCount);
    // 0xbbd4dd9  inc rcx
    rcx++;
    // 0xbbd4ddc  mov [rbp+0x180],rcx
    FQ(s, kSlotKeyCount) = rcx;

L_bbd4de3:
    // 0xbbd4de3  cmp qword ptr [rbp+0x2F8],0x10
    // 0xbbd4deb  jb short 0xBBD4DF6
    if (FQ(s, 0x2F8) < 0x10) goto L_bbd4df6;
    // 0xbbd4ded  mov r13,[rbp+0x2E0]
    r13 = FQ(s, 0x2E0);
    // 0xbbd4df4  jmp short 0xBBD4DFD
    goto L_bbd4dfd;

L_bbd4df6:
    // 0xbbd4df6  lea r13,[rbp+0x2E0]
    r13 = (uintptr_t)(rbpPtr(s) + 0x2E0);

L_bbd4dfd:
    // 0xbbd4dfd  mov rax,[rbp+0x1A8]
    rax = FQ(s, kSlotA1Spill);
    // 0xbbd4e04  mov r9,[rax+0x40]
    r9 = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0xbbd4e08  mov r10,[rax+0x68]
    r10 = *reinterpret_cast<uintptr_t*>(rax + 0x68);
    // 0xbbd4e0c  mov r11,[rbp+0x2F0]
    r11 = FQ(s, 0x2F0);
    // 0xbbd4e13  mov qword ptr [rbp+0x48],0
    FQ(s, 0x48) = 0;
    // 0xbbd4e1b  mov rsi,0x7FFFFFFFFFFFFFF
    rsi = 0x7FFFFFFFFFFFFFFULL;
    // 0xbbd4e25  test rcx,rcx
    // 0xbbd4e28  mov [rbp+0xD0],r9
    FQ(s, 0xD0) = r9;
    // 0xbbd4e2f  je short 0xBBD4E48
    if (rcx == 0) goto L_bbd4e48;
    // 0xbbd4e31  mov rax,rcx
    rax = rcx;
    // 0xbbd4e34  and rax,rsi
    rax = rax & rsi;
    // 0xbbd4e37  cmp rax,1
    // 0xbbd4e3b  jne short 0xBBD4E4F
    if (rax != 1) goto L_bbd4e4f;
    // 0xbbd4e3d  lea rdx,[rbp+0xE0]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0xE0);
    // 0xbbd4e44  xor eax,eax
    rax = 0;
    // 0xbbd4e46  jmp short 0xBBD4EC0
    goto L_bbd4ec0;

L_bbd4e48:
    // 0xbbd4e48  xor eax,eax
    rax = 0;
    // 0xbbd4e4a  jmp 0xBBD4EE0
    goto L_bbd4ee0;

L_bbd4e4f:
    // 0xbbd4e4f  dec rcx
    rcx--;
    // 0xbbd4e52  and rcx,rsi
    rcx = rcx & rsi;
    // 0xbbd4e55  inc rcx
    rcx++;
    // 0xbbd4e58  mov r8,rcx
    r8 = rcx;
    // 0xbbd4e5b  and r8,0xFFFFFFFFFFFFFFFE
    r8 = r8 & 0xFFFFFFFFFFFFFFFEULL;
    // 0xbbd4e5f  lea rdx,[rbp+0xE0]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0xE0);
    // 0xbbd4e66  xor eax,eax
    rax = 0;
    // 0xbbd4e68  nop [rax+rax]

L_bbd4e70:
    // 0xbbd4e70  shl rax,5
    // 0xbbd4e74  movups xmm0,[rdx]
    xmm0 = *reinterpret_cast<__m128*>(rdx);
    // 0xbbd4e77  movups xmm1,[rdx+0x10]
    xmm1 = *reinterpret_cast<__m128*>(rdx + 0x10);
    // 0xbbd4e7b  movups [rbp+rax-0x48],xmm1
    FX(s, rax - 0x48) = xmm1;
    // 0xbbd4e80  movups [rbp+rax-0x58],xmm0
    FX(s, rax - 0x58) = xmm0;
    // 0xbbd4e85  mov rax,[rbp+0x48]
    rax = FQ(s, 0x48);
    // 0xbbd4e89  inc rax
    rax++;
    // 0xbbd4e8c  mov [rbp+0x48],rax
    FQ(s, 0x48) = rax;
    // 0xbbd4e90  shl rax,5
    // 0xbbd4e94  movups xmm0,[rdx+0x20]
    xmm0 = *reinterpret_cast<__m128*>(rdx + 0x20);
    // 0xbbd4e98  movups xmm1,[rdx+0x30]
    xmm1 = *reinterpret_cast<__m128*>(rdx + 0x30);
    // 0xbbd4e9c  movups [rbp+rax-0x48],xmm1
    FX(s, rax - 0x48) = xmm1;
    // 0xbbd4ea1  movups [rbp+rax-0x58],xmm0
    FX(s, rax - 0x58) = xmm0;
    // 0xbbd4ea6  mov rax,[rbp+0x48]
    rax = FQ(s, 0x48);
    // 0xbbd4eaa  inc rax
    rax++;
    // 0xbbd4ead  mov [rbp+0x48],rax
    FQ(s, 0x48) = rax;
    // 0xbbd4eb1  add rdx,0x40
    rdx += 0x40;
    // 0xbbd4eb5  add r8,0xFFFFFFFFFFFFFFFE
    r8 -= 2;
    // 0xbbd4eb9  jne short 0xBBD4E70
    if (r8 != 0) goto L_bbd4e70;
    // 0xbbd4ebb  test cl,1
    // 0xbbd4ebe  je short 0xBBD4EE0
    if ((rcx & 1) == 0) goto L_bbd4ee0;

L_bbd4ec0:
    // 0xbbd4ec0  shl rax,5
    // 0xbbd4ec4  movups xmm0,[rdx]
    xmm0 = *reinterpret_cast<__m128*>(rdx);
    // 0xbbd4ec7  movups xmm1,[rdx+0x10]
    xmm1 = *reinterpret_cast<__m128*>(rdx + 0x10);
    // 0xbbd4ecb  movups [rbp+rax-0x48],xmm1
    FX(s, rax - 0x48) = xmm1;
    // 0xbbd4ed0  movups [rbp+rax-0x58],xmm0
    FX(s, rax - 0x58) = xmm0;
    // 0xbbd4ed5  mov rax,[rbp+0x48]
    rax = FQ(s, 0x48);
    // 0xbbd4ed9  inc rax
    rax++;
    // 0xbbd4edc  mov [rbp+0x48],rax
    FQ(s, 0x48) = rax;

L_bbd4ee0:
    // 0xbbd4ee0  mov r12,0x100000001B3
    r12 = 0x100000001B3ULL;
    // 0xbbd4eea  test r11,r11
    // 0xbbd4eed  mov [rbp+0x300],r10
    FQ(s, 0x300) = r10;
    // 0xbbd4ef4  je short 0xBBD4F10
    if (r11 == 0) goto L_bbd4f10;
    // 0xbbd4ef6  mov ecx,r11d
    rcx = (uint32_t)r11;
    // 0xbbd4ef9  and ecx,3
    rcx = rcx & 3;
    // 0xbbd4efc  cmp r11,4
    // 0xbbd4f00  jae short 0xBBD4F1C
    if (r11 >= 4) goto L_bbd4f1c;
    // 0xbbd4f02  mov r8,0xCBF29CE484222325
    r8 = 0xCBF29CE484222325ULL;
    // 0xbbd4f0c  xor edx,edx
    rdx = 0;
    // 0xbbd4f0e  jmp short 0xBBD4F72
    goto L_bbd4f72;

L_bbd4f10:
    // 0xbbd4f10  mov r8,0xCBF29CE484222325
    r8 = 0xCBF29CE484222325ULL;
    // 0xbbd4f1a  jmp short 0xBBD4F97
    goto L_bbd4f97;

L_bbd4f1c:
    // 0xbbd4f1c  mov r9,r11
    r9 = r11;
    // 0xbbd4f1f  and r9,0xFFFFFFFFFFFFFFFC
    r9 = r9 & 0xFFFFFFFFFFFFFFFCULL;
    // 0xbbd4f23  mov r8,0xCBF29CE484222325
    r8 = 0xCBF29CE484222325ULL;
    // 0xbbd4f2d  xor edx,edx
    rdx = 0;
    // 0xbbd4f2f  nop

L_bbd4f30:
    // 0xbbd4f30  movzx r10d,byte ptr [r13+rdx]
    r10 = *reinterpret_cast<uint8_t*>(r13 + rdx);
    // 0xbbd4f36  xor r10,r8
    r10 = r10 ^ r8;
    // 0xbbd4f39  imul r10,r12
    r10 = r10 * r12;
    // 0xbbd4f3d  movzx r8d,byte ptr [r13+rdx+1]
    r8 = *reinterpret_cast<uint8_t*>(r13 + rdx + 1);
    // 0xbbd4f43  xor r8,r10
    r8 = r8 ^ r10;
    // 0xbbd4f46  imul r8,r12
    r8 = r8 * r12;
    // 0xbbd4f4a  movzx r10d,byte ptr [r13+rdx+2]
    r10 = *reinterpret_cast<uint8_t*>(r13 + rdx + 2);
    // 0xbbd4f50  xor r10,r8
    r10 = r10 ^ r8;
    // 0xbbd4f53  imul r10,r12
    r10 = r10 * r12;
    // 0xbbd4f57  movzx r8d,byte ptr [r13+rdx+3]
    r8 = *reinterpret_cast<uint8_t*>(r13 + rdx + 3);
    // 0xbbd4f5d  xor r8,r10
    r8 = r8 ^ r10;
    // 0xbbd4f60  imul r8,r12
    r8 = r8 * r12;
    // 0xbbd4f64  add rdx,4
    rdx += 4;
    // 0xbbd4f68  cmp r9,rdx
    // 0xbbd4f6b  jne short 0xBBD4F30
    if (r9 != rdx) goto L_bbd4f30;
    // 0xbbd4f6d  test rcx,rcx
    // 0xbbd4f70  je short 0xBBD4F97
    if (rcx == 0) goto L_bbd4f97;

L_bbd4f72:
    // 0xbbd4f72  add rdx,r13
    rdx += r13;
    // 0xbbd4f75  xor r9d,r9d
    r9 = 0;
    // 0xbbd4f78  mov r10,r8
    r10 = r8;
    // 0xbbd4f7b  nop [rax+rax]

L_bbd4f80:
    // 0xbbd4f80  movzx r8d,byte ptr [rdx+r9]
    r8 = *reinterpret_cast<uint8_t*>(rdx + r9);
    // 0xbbd4f85  xor r8,r10
    r8 = r8 ^ r10;
    // 0xbbd4f88  imul r8,r12
    r8 = r8 * r12;
    // 0xbbd4f8c  inc r9
    r9++;
    // 0xbbd4f8f  mov r10,r8
    r10 = r8;
    // 0xbbd4f92  cmp rcx,r9
    // 0xbbd4f95  jne short 0xBBD4F80
    if (rcx != r9) goto L_bbd4f80;

L_bbd4f97:
    // 0xbbd4f97  mov [rbp+0x3A0],r8
    FQ(s, kSlotHashState) = r8;
    // 0xbbd4f9e  mov qword ptr [rbp+0x2D0],0
    FQ(s, 0x2D0) = 0;
    // 0xbbd4fa9  test rax,rax
    // 0xbbd4fac  mov [rbp+0x190],r11
    FQ(s, 0x190) = r11;
    // 0xbbd4fb3  je 0xBBD523C
    if (rax == 0) goto L_bbd523c;
    // 0xbbd4fb9  mov rcx,rax
    rcx = rax;
    // 0xbbd4fbc  and rcx,rsi
    rcx = rcx & rsi;
    // 0xbbd4fbf  cmp rcx,1
    // 0xbbd4fc3  jne short 0xBBD4FD0
    if (rcx != 1) goto L_bbd4fd0;
    // 0xbbd4fc5  lea rdx,[rbp-0x58]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) - 0x58);
    // 0xbbd4fc9  xor ecx,ecx
    rcx = 0;
    // 0xbbd4fcb  jmp 0xBBD5057
    goto L_bbd5057;

L_bbd4fd0:
    // 0xbbd4fd0  dec rax
    rax--;
    // 0xbbd4fd3  and rax,rsi
    rax = rax & rsi;
    // 0xbbd4fd6  inc rax
    rax++;
    // 0xbbd4fd9  mov r8,rax
    r8 = rax;
    // 0xbbd4fdc  and r8,0xFFFFFFFFFFFFFFFE
    r8 = r8 & 0xFFFFFFFFFFFFFFFEULL;
    // 0xbbd4fe0  lea rdx,[rbp-0x58]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) - 0x58);
    // 0xbbd4fe4  xor ecx,ecx
    rcx = 0;
    // 0xbbd4fe6  nop [rax+rax]

L_bbd4ff0:
    // 0xbbd4ff0  shl rcx,5
    // 0xbbd4ff4  movups xmm0,[rdx]
    xmm0 = *reinterpret_cast<__m128*>(rdx);
    // 0xbbd4ff7  movups xmm1,[rdx+0x10]
    xmm1 = *reinterpret_cast<__m128*>(rdx + 0x10);
    // 0xbbd4ffb  movups [rbp+rcx+0x240],xmm1
    FX(s, rcx + 0x240) = xmm1;
    // 0xbbd5003  movups [rbp+rcx+0x230],xmm0
    FX(s, rcx + 0x230) = xmm0;
    // 0xbbd500b  mov rcx,[rbp+0x2D0]
    rcx = FQ(s, 0x2D0);
    // 0xbbd5012  inc rcx
    rcx++;
    // 0xbbd5015  mov [rbp+0x2D0],rcx
    FQ(s, 0x2D0) = rcx;
    // 0xbbd501c  shl rcx,5
    // 0xbbd5020  movups xmm0,[rdx+0x20]
    xmm0 = *reinterpret_cast<__m128*>(rdx + 0x20);
    // 0xbbd5024  movups xmm1,[rdx+0x30]
    xmm1 = *reinterpret_cast<__m128*>(rdx + 0x30);
    // 0xbbd5028  movups [rbp+rcx+0x240],xmm1
    FX(s, rcx + 0x240) = xmm1;
    // 0xbbd5030  movups [rbp+rcx+0x230],xmm0
    FX(s, rcx + 0x230) = xmm0;
    // 0xbbd5038  mov rcx,[rbp+0x2D0]
    rcx = FQ(s, 0x2D0);
    // 0xbbd503f  inc rcx
    rcx++;
    // 0xbbd5042  mov [rbp+0x2D0],rcx
    FQ(s, 0x2D0) = rcx;
    // 0xbbd5049  add rdx,0x40
    rdx += 0x40;
    // 0xbbd504d  add r8,0xFFFFFFFFFFFFFFFE
    r8 -= 2;
    // 0xbbd5051  jne short 0xBBD4FF0
    if (r8 != 0) goto L_bbd4ff0;
    // 0xbbd5053  test al,1
    // 0xbbd5055  je short 0xBBD5083
    if ((rax & 1) == 0) goto L_bbd5083;

L_bbd5057:
    // 0xbbd5057  shl rcx,5
    // 0xbbd505b  movups xmm0,[rdx]
    xmm0 = *reinterpret_cast<__m128*>(rdx);
    // 0xbbd505e  movups xmm1,[rdx+0x10]
    xmm1 = *reinterpret_cast<__m128*>(rdx + 0x10);
    // 0xbbd5062  movups [rbp+rcx+0x240],xmm1
    FX(s, rcx + 0x240) = xmm1;
    // 0xbbd506a  movups [rbp+rcx+0x230],xmm0
    FX(s, rcx + 0x230) = xmm0;
    // 0xbbd5072  mov rcx,[rbp+0x2D0]
    rcx = FQ(s, 0x2D0);
    // 0xbbd5079  inc rcx
    rcx++;
    // 0xbbd507c  mov [rbp+0x2D0],rcx
    FQ(s, 0x2D0) = rcx;

L_bbd5083:
    // 0xbbd5083  test rcx,rcx
    // 0xbbd5086  je 0xBBD523C
    if (rcx == 0) goto L_bbd523c;
    // 0xbbd508c  shl rcx,5
    // 0xbbd5090  add rcx,rbp
    rcx = (rcx << 5) + (uintptr_t)rbpPtr(s);
    // 0xbbd5093  add rcx,0x230
    rcx += 0x230;
    // 0xbbd509a  xor eax,eax
    rax = 0;
    // 0xbbd509c  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325ULL;
    // 0xbbd50a6  mov r8d,0x9E3779B9
    r8 = 0x9E3779B9ULL;
    // 0xbbd50ac  jmp short 0xBBD50F1
    goto L_bbd50f1;

L_bbd50ae:
    // 0xbbd50ae  xchg ax,ax

L_bbd50b0:
    // 0xbbd50b0  mov r10,rax
    r10 = rax;
    // 0xbbd50b3  shl r10,6
    r10 = r10 << 6;
    // 0xbbd50b7  mov r11,rax
    r11 = rax;
    // 0xbbd50ba  shr r11,2
    r11 = r11 >> 2;
    // 0xbbd50be  add r11,r10
    r11 = r11 + r10;
    // 0xbbd50c1  add r11,r8
    r11 = r11 + r8;
    // 0xbbd50c4  add r11,r9
    r11 = r11 + r9;
    // 0xbbd50c7  xor r11,rax
    r11 = r11 ^ rax;
    // 0xbbd50ca  mov r9,r11
    r9 = r11;
    // 0xbbd50cd  shl r9,6
    r9 = r9 << 6;
    // 0xbbd50d1  mov rax,r11
    rax = r11;
    // 0xbbd50d4  shr rax,2
    rax = rax >> 2;
    // 0xbbd50d8  add rax,r9
    rax = rax + r9;
    // 0xbbd50db  add rax,r8
    rax = rax + r8;
    // 0xbbd50de  add rax,rdi
    rax = rax + rdi;
    // 0xbbd50e1  xor rax,r11
    rax = rax ^ r11;

L_bbd50e4:
    // 0xbbd50e4  add r15,0x20
    r15 += 0x20;
    // 0xbbd50e8  cmp r15,rcx
    // 0xbbd50eb  je 0xBBD523E
    if (r15 == rcx) goto L_bbd523e;

L_bbd50f1:
    // 0xbbd50f1  mov rdi,[r15+8]
    rdi = *reinterpret_cast<uintptr_t*>(r15 + 8);
    // 0xbbd50f5  test rdi,rdi
    // 0xbbd50f8  je short 0xBBD50E4
    if (rdi == 0) goto L_bbd50e4;
    // 0xbbd50fa  mov r10,[r15]
    r10 = *reinterpret_cast<uintptr_t*>(r15);
    // 0xbbd50fd  mov r11d,edi
    r11 = rdi & 0xFFFFFFFFULL;
    // 0xbbd5100  and r11d,3
    r11 = r11 & 3;
    // 0xbbd5104  cmp rdi,4
    // 0xbbd5108  jae short 0xBBD5120
    if (rdi >= 4) goto L_bbd5120;
    // 0xbbd510a  xor r14d,r14d
    r14 = 0;
    // 0xbbd510d  mov r9,rdx
    r9 = rdx;
    // 0xbbd5110  jmp short 0xBBD5171
    goto L_bbd5171;

L_bbd5112:
    // 0xbbd5112  nop [rax+rax]

L_bbd5120:
    // 0xbbd5120  and rdi,0xFFFFFFFFFFFFFFFC
    rdi = rdi & 0xFFFFFFFFFFFFFFFEULL;  // wait, this is AND with FFFFFFFC not FFFFFFFE
    rdi = rdi & 0xFFFFFFFFFFFFFFFCULL;
    // 0xbbd5124  xor r14d,r14d
    r14 = 0;
    // 0xbbd5127  mov r9,rdx
    r9 = rdx;
    // 0xbbd512a  nop [rax+rax]

L_bbd5130:
    // 0xbbd5130  movzx esi,byte ptr [r10+r14]
    rsi = *reinterpret_cast<uint8_t*>(r10 + r14);
    // 0xbbd5135  xor rsi,r9
    rsi = rsi ^ r9;
    // 0xbbd5138  imul rsi,r12
    rsi = rsi * r12;
    // 0xbbd513c  movzx r9d,byte ptr [r10+r14+1]
    r9 = *reinterpret_cast<uint8_t*>(r10 + r14 + 1);
    // 0xbbd5142  xor r9,rsi
    r9 = r9 ^ rsi;
    // 0xbbd5145  imul r9,r12
    r9 = r9 * r12;
    // 0xbbd5149  movzx esi,byte ptr [r10+r14+2]
    rsi = *reinterpret_cast<uint8_t*>(r10 + r14 + 2);
    // 0xbbd514f  xor rsi,r9
    rsi = rsi ^ r9;
    // 0xbbd5152  imul rsi,r12
    rsi = rsi * r12;
    // 0xbbd5156  movzx r9d,byte ptr [r10+r14+3]
    r9 = *reinterpret_cast<uint8_t*>(r10 + r14 + 3);
    // 0xbbd515c  xor r9,rsi
    r9 = r9 ^ rsi;
    // 0xbbd515f  imul r9,r12
    r9 = r9 * r12;
    // 0xbbd5163  add r14,4
    r14 += 4;
    // 0xbbd5167  cmp rdi,r14
    // 0xbbd516a  jne short 0xBBD5130
    if (rdi != r14) goto L_bbd5130;
    // 0xbbd516c  test r11,r11
    // 0xbbd516f  je short 0xBBD5197
    if (r11 == 0) goto L_bbd5197;

L_bbd5171:
    // 0xbbd5171  add r10,r14
    r10 = r10 + r14;
    // 0xbbd5174  mov rdi,r9
    rdi = r9;
    // 0xbbd5177  xor esi,esi
    rsi = 0;
    // 0xbbd5179  nop [rax]

L_bbd5180:
    // 0xbbd5180  movzx r9d,byte ptr [r10+rsi]
    r9 = *reinterpret_cast<uint8_t*>(r10 + rsi);
    // 0xbbd5185  xor r9,rdi
    r9 = r9 ^ rdi;
    // 0xbbd5188  imul r9,r12
    r9 = r9 * r12;
    // 0xbbd518c  inc rsi
    rsi++;
    // 0xbbd518f  mov rdi,r9
    rdi = r9;
    // 0xbbd5192  cmp r11,rsi
    // 0xbbd5195  jne short 0xBBD5180
    if (r11 != rsi) goto L_bbd5180;

L_bbd5197:
    // 0xbbd5197  mov r14,[r15+0x18]
    r14 = *reinterpret_cast<uintptr_t*>(r15 + 0x18);
    // 0xbbd519b  mov rdi,rdx
    rdi = rdx;
    // 0xbbd519e  test r14,r14
    // 0xbbd51a1  je 0xBBD50B0
    if (r14 == 0) goto L_bbd50b0;
    // 0xbbd51a7  mov r10,[r15+0x10]
    r10 = *reinterpret_cast<uintptr_t*>(r15 + 0x10);
    // 0xbbd51ab  mov r11d,r14d
    r11 = r14 & 0xFFFFFFFFULL;
    // 0xbbd51ae  and r11d,3
    r11 = r11 & 3;
    // 0xbbd51b2  cmp r14,4
    // 0xbbd51b6  jae short 0xBBD51BF
    if (r14 >= 4) goto L_bbd51bf;
    // 0xbbd51b8  xor esi,esi
    rsi = 0;
    // 0xbbd51ba  mov rdi,rdx
    rdi = rdx;
    // 0xbbd51bd  jmp short 0xBBD5215
    goto L_bbd5215;

L_bbd51bf:
    // 0xbbd51bf  and r14,0xFFFFFFFFFFFFFFFC
    r14 = r14 & 0xFFFFFFFFFFFFFFFCULL;
    // 0xbbd51c3  xor esi,esi
    rsi = 0;
    // 0xbbd51c5  mov rdi,rdx
    rdi = rdx;
    // 0xbbd51c8  nop [rax+rax]

L_bbd51d0:
    // 0xbbd51d0  movzx ebx,byte ptr [r10+rsi]
    rbx = *reinterpret_cast<uint8_t*>(r10 + rsi);
    // 0xbbd51d5  xor rbx,rdi
    rbx = rbx ^ rdi;
    // 0xbbd51d8  imul rbx,r12
    rbx = rbx * r12;
    // 0xbbd51dc  movzx edi,byte ptr [r10+rsi+1]
    rdi = *reinterpret_cast<uint8_t*>(r10 + rsi + 1);
    // 0xbbd51e2  xor rdi,rbx
    rdi = rdi ^ rbx;
    // 0xbbd51e5  imul rdi,r12
    rdi = rdi * r12;
    // 0xbbd51e9  movzx ebx,byte ptr [r10+rsi+2]
    rbx = *reinterpret_cast<uint8_t*>(r10 + rsi + 2);
    // 0xbbd51ef  xor rbx,rdi
    rbx = rbx ^ rdi;
    // 0xbbd51f2  imul rbx,r12
    rbx = rbx * r12;
    // 0xbbd51f6  movzx edi,byte ptr [r10+rsi+3]
    rdi = *reinterpret_cast<uint8_t*>(r10 + rsi + 3);
    // 0xbbd51fc  xor rdi,rbx
    rdi = rdi ^ rbx;
    // 0xbbd51ff  imul rdi,r12
    rdi = rdi * r12;
    // 0xbbd5203  add rsi,4
    rsi += 4;
    // 0xbbd5207  cmp r14,rsi
    // 0xbbd520a  jne short 0xBBD51D0
    if (r14 != rsi) goto L_bbd51d0;
    // 0xbbd520c  test r11,r11
    // 0xbbd520f  je 0xBBD50B0
    if (r11 == 0) goto L_bbd50b0;

L_bbd5215:
    // 0xbbd5215  add r10,rsi
    r10 = r10 + rsi;
    // 0xbbd5218  mov r14,rdi
    r14 = rdi;
    // 0xbbd521b  xor esi,esi
    rsi = 0;
    // 0xbbd521d  nop [rax]

L_bbd5220:
    // 0xbbd5220  movzx edi,byte ptr [r10+rsi]
    rdi = *reinterpret_cast<uint8_t*>(r10 + rsi);
    // 0xbbd5225  xor rdi,r14
    rdi = rdi ^ r14;
    // 0xbbd5228  imul rdi,r12
    rdi = rdi * r12;
    // 0xbbd522c  inc rsi
    rsi++;
    // 0xbbd522f  mov r14,rdi
    r14 = rdi;
    // 0xbbd5232  cmp r11,rsi
    // 0xbbd5235  jne short 0xBBD5220
    if (r11 != rsi) goto L_bbd5220;
    // 0xbbd5237  jmp 0xBBD50B0
    goto L_bbd50b0;

L_bbd523c:
    // 0xbbd523c  xor eax,eax
    rax = 0;

L_bbd523e:
    // 0xbbd523e  mov [rbp+0x3A8],rax
    FQ(s, 0x3A8) = rax;
    // 0xbbd5245  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobal1233E1B0);
    // 0xbbd524c  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xbbd524f  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0xbbd5253  mov dl,0x30
    rdx = (rdx & ~0xFFULL) | 0x30;
    // 0xbbd5255  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(alloc_fn))(rax, rdx);
    }
    // 0xbbd525b  nop
    // 0xbbd525c  mov ebx,eax
    rbx = (uint32_t)rax;
    // 0xbbd525e  mov r14,[rbp+0x300]
    r14 = FQ(s, 0x300);
    // 0xbbd5265  lea rsi,[r14+0x98]
    rsi = r14 + 0x98;
    // 0xbbd526c  mov rcx,rsi
    rcx = rsi;
    // 0xbbd526f  call 0xEEC59F0   (lift: sub_eec59f0)
    sub_eec59f0(reinterpret_cast<void*>(rcx));
    // 0xbbd5274  test eax,eax
    // 0xbbd5276  mov rdi,0x7FFFFFFFFFFFFFF
    rdi = 0x7FFFFFFFFFFFFFFULL;
    // 0xbbd5280  mov [rbp+0x3CF],bl
    FB(s, kSlot3CF) = (uint8_t)(rbx & 0xFF);
    // 0xbbd5286  jne 0xBBD6F04   (SYNC_EXIT to chunk 2)
    if ((int32_t)rax != 0) { SYNC_EXIT_CHUNK2; return; }
    // 0xbbd528c  cmp dword ptr [r14+0xE4],0x7FFFFFFF
    // 0xbbd5297  mov rcx,r14
    rcx = r14;
    // 0xbbd529a  je 0xBBD6F0F   (SYNC_EXIT to chunk 2)
    if (*reinterpret_cast<int32_t*>(r14 + 0xE4) == 0x7FFFFFFF) { SYNC_EXIT_CHUNK2; return; }
    // 0xbbd52a0  mov rax,[rbp+0x3A0]
    rax = FQ(s, kSlotHashState);
    // 0xbbd52a7  movzx r8d,byte ptr [rbp+0x3A8]
    r8 = FB(s, 0x3A8);
    // 0xbbd52af  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325ULL;
    // 0xbbd52b9  mov [rbp+0x3B0],rdx
    FQ(s, kSlot3D0) = rdx;
    // 0xbbd52c0  xor r8,rdx
    r8 = r8 ^ rdx;
    // 0xbbd52c3  imul r8,r12
    r8 = r8 * r12;
    // 0xbbd52c7  movzx edx,byte ptr [rbp+0x3A9]
    rdx = FB(s, 0x3A9);
    // 0xbbd52ce  xor rdx,r8
    rdx = rdx ^ r8;
    // 0xbbd52d1  imul rdx,r12
    rdx = rdx * r12;
    // 0xbbd52d5  movzx r8d,byte ptr [rbp+0x3AA]
    r8 = FB(s, 0x3AA);
    // 0xbbd52dd  xor r8,rdx
    r8 = r8 ^ rdx;
    // 0xbbd52e0  imul r8,r12
    r8 = r8 * r12;
    // 0xbbd52e4  movzx edx,byte ptr [rbp+0x3AB]
    rdx = FB(s, 0x3AB);
    // 0xbbd52eb  xor rdx,r8
    rdx = rdx ^ r8;
    // 0xbbd52ee  imul rdx,r12
    rdx = rdx * r12;
    // 0xbbd52f2  movzx r8d,byte ptr [rbp+0x3AC]
    r8 = FB(s, 0x3AC);
    // 0xbbd52fa  xor r8,rdx
    r8 = r8 ^ rdx;
    // 0xbbd52fd  imul r8,r12
    r8 = r8 * r12;
    // 0xbbd5301  movzx edx,byte ptr [rbp+0x3AD]
    rdx = FB(s, 0x3AD);
    // 0xbbd5308  xor rdx,r8
    rdx = rdx ^ r8;
    // 0xbbd530b  imul rdx,r12
    rdx = rdx * r12;
    // 0xbbd530f  movzx r9d,byte ptr [rbp+0x3AE]
    r9 = FB(s, 0x3AE);
    // 0xbbd5317  xor r9,rdx
    r9 = r9 ^ rdx;
    // 0xbbd531a  imul r9,r12
    r9 = r9 * r12;
    // 0xbbd531e  movzx r8d,byte ptr [rbp+0x3AF]
    r8 = FB(s, 0x3AF);
    // 0xbbd5326  xor r8,r9
    r8 = r8 ^ r9;
    // 0xbbd5329  imul r8,r12
    r8 = r8 * r12;
    // 0xbbd532d  mov rdx,rax
    rdx = rax;
    // 0xbbd5330  shl rdx,6
    rdx = rdx << 6;
    // 0xbbd5334  mov r9,rax
    r9 = rax;
    // 0xbbd5337  shr r9,2
    r9 = r9 >> 2;
    // 0xbbd533b  add r9,rdx
    r9 = r9 + rdx;
    // 0xbbd533e  mov edx,0x9E3779B9
    rdx = 0x9E3779B9ULL;
    // 0xbbd5343  add rdx,r9
    rdx = rdx + r9;
    // 0xbbd5346  add rdx,r8
    rdx = rdx + r8;
    // 0xbbd5349  xor rdx,rax
    rdx = rdx ^ rax;
    // 0xbbd534c  and rdx,[rcx+0x70]
    rdx = rdx & *reinterpret_cast<uintptr_t*>(rcx + 0x70);
    // 0xbbd5350  mov r9,[rcx+0x48]
    r9 = *reinterpret_cast<uintptr_t*>(rcx + 0x48);
    // 0xbbd5354  mov r8,[rcx+0x58]
    r8 = *reinterpret_cast<uintptr_t*>(rcx + 0x58);
    // 0xbbd5358  shl rdx,4
    rdx = rdx << 4;
    // 0xbbd535c  mov r15,[r8+rdx+8]
    r15 = *reinterpret_cast<uintptr_t*>(r8 + rdx + 8);
    // 0xbbd5361  cmp r15,r9
    // 0xbbd5364  mov [rbp+0x198],rsi
    FQ(s, 0x198) = rsi;
    // 0xbbd536b  je 0xBBD5407
    if (r15 == r9) goto L_bbd5407;
    // 0xbbd5371  mov rdx,[r8+rdx]
    rdx = *reinterpret_cast<uintptr_t*>(r8 + rdx);
    // 0xbbd5375  mov r8,[rbp+0x3A8]
    r8 = FQ(s, 0x3A8);
    // 0xbbd537c  cmp rax,[r15+0x10]
    // 0xbbd5380  je short 0xBBD539F
    if (rax == *reinterpret_cast<uintptr_t*>(r15 + 0x10)) goto L_bbd539f;

L_bbd5390:
    // 0xbbd5390  cmp r15,rdx
    // 0xbbd5393  je short 0xBBD5407
    if (r15 == rdx) goto L_bbd5407;
    // 0xbbd5395  mov r15,[r15+8]
    r15 = *reinterpret_cast<uintptr_t*>(r15 + 8);
    // 0xbbd5399  cmp rax,[r15+0x10]
    // 0xbbd539d  jne short 0xBBD5390
    if (rax != *reinterpret_cast<uintptr_t*>(r15 + 0x10)) goto L_bbd5390;

L_bbd539f:
    // 0xbbd539f  cmp r8,[r15+0x18]
    // 0xbbd53a3  jne short 0xBBD5390
    if (r8 != *reinterpret_cast<uintptr_t*>(r15 + 0x18)) goto L_bbd5390;
    // 0xbbd53a5  cmp r15,r9
    // 0xbbd53a8  je short 0xBBD5407
    if (r15 == r9) goto L_bbd5407;
    // 0xbbd53aa  lea rdx,[rbp+0x230]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x230);
    // 0xbbd53b1  lea r8,[rbp+0x3A0]
    r8 = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x3A0);
    // 0xbbd53b8  call 0x567D280   (lift: sub_567d280)
    sub_567d280(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(0));
    // 0xbbd53bd  mov rcx,[rbp+0x300]
    rcx = FQ(s, 0x300);
    // 0xbbd53c4  mov r8,[rbp+0x230]
    r8 = FQ(s, 0x230);
    // 0xbbd53cb  mov rdx,[rcx+0x88]
    rdx = *reinterpret_cast<uintptr_t*>(rcx + 0x88);
    // 0xbbd53d2  cmp rdx,[rcx+0x90]
    // 0xbbd53d9  je short 0xBBD5413
    if (rdx == *reinterpret_cast<uintptr_t*>(rcx + 0x90)) goto L_bbd5413;
    // 0xbbd53db  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbbd53de  movups [rdx],xmm0
    *reinterpret_cast<__m128*>(rdx) = xmm0;
    // 0xbbd53e1  mov rax,[r8+0x28]
    rax = *reinterpret_cast<uintptr_t*>(r8 + 0x28);
    // 0xbbd53e5  test rax,rax
    // 0xbbd53e8  je short 0xBBD53EE
    if (rax == 0) goto L_bbd53ee;
    // 0xbbd53ea  lock inc dword ptr [rax+8]
    (*reinterpret_cast<volatile uint32_t*>(rax + 8))++;
L_bbd53ee:
    // 0xbbd53ee  mov rax,[r8+0x20]
    rax = *reinterpret_cast<uintptr_t*>(r8 + 0x20);
    // 0xbbd53f2  mov [rdx],rax
    *reinterpret_cast<uintptr_t*>(rdx) = rax;
    // 0xbbd53f5  mov rax,[r8+0x28]
    rax = *reinterpret_cast<uintptr_t*>(r8 + 0x28);
    // 0xbbd53f9  mov [rdx+8],rax
    *reinterpret_cast<uintptr_t*>(rdx + 8) = rax;
    // 0xbbd53fd  add qword ptr [rcx+0x88],0x10
    *reinterpret_cast<uintptr_t*>(rcx + 0x88) = *reinterpret_cast<uintptr_t*>(rcx + 0x88) + 0x10;
    // 0xbbd5405  jmp short 0xBBD542A
    goto L_bbd542a;

L_bbd5407:
    // 0xbbd5407  mov dword ptr [rbp+0x3BC],0
    *(reinterpret_cast<uint32_t*>(rbpPtr(s) + kSlot3BC)) = 0;
    // 0xbbd5411  jmp short 0xBBD5458
    goto L_bbd5458;

L_bbd5413:
    // 0xbbd5413  add r8,0x20
    r8 = r8 + 0x20;
    // 0xbbd5417  add rcx,0x80
    rcx = rcx + 0x80;
    // 0xbbd541e  call 0x58F330   (boundary stl: sub_58f330)
    sub_58f330(r8);
    // 0xbbd5423  mov rcx,[rbp+0x300]
    rcx = FQ(s, 0x300);

L_bbd542a:
    // 0xbbd542a  lea rdx,[rbp+0x3A0]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x3A0);
    // 0xbbd5431  call 0x567CF50   (lift: sub_567cf50)
    sub_567cf50(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(0));
    // 0xbbd5436  mov rax,[rbp+0x300]
    rax = FQ(s, 0x300);
    // 0xbbd543d  lea rcx,[rax+0x40]
    rcx = rax + 0x40;
    // 0xbbd5441  mov al,1
    rax = (rax & ~0xFFULL) | 1;
    // 0xbbd5443  mov [rbp+0x3BC],eax
    *(reinterpret_cast<uint32_t*>(rbpPtr(s) + kSlot3BC)) = (uint32_t)rax;
    // 0xbbd5449  mov rdx,r15
    rdx = r15;
    // 0xbbd544c  call 0x567D9F0   (lift: sub_567d9f0)
    sub_567d9f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbbd5451  mov rcx,[rbp+0x300]
    rcx = FQ(s, 0x300);

L_bbd5458:
    // 0xbbd5458  lea rdx,[rbp+0x230]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x230);
    // 0xbbd545f  lea r8,[rbp+0x3A0]
    r8 = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x3A0);
    // 0xbbd5466  call 0x567D280   (lift: sub_567d280)
    sub_567d280(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(0));
    // 0xbbd546b  nop
    // 0xbbd546c  mov r14,[rbp+0x230]
    r14 = FQ(s, 0x230);
    // 0xbbd5473  mov rbx,[r14+0x20]
    rbx = *reinterpret_cast<uintptr_t*>(r14 + 0x20);
    // 0xbbd5477  test rbx,rbx
    // 0xbbd547a  je short 0xBBD54F8
    if (rbx == 0) goto L_bbd54f8;

L_bbd547c:
    // 0xbbd547c  mov byte ptr [r14+0x30],1
    *reinterpret_cast<uint8_t*>(r14 + 0x30) = 1;

L_bbd5481:
    // 0xbbd5481  mov rsi,[rbx]
    rsi = *reinterpret_cast<uintptr_t*>(rbx);
    // 0xbbd5484  test rsi,rsi
    // 0xbbd5487  je short 0xBBD54B8
    if (rsi == 0) goto L_bbd54b8;
    // 0xbbd5489  mov eax,[0x129CA5E0]
    rax = *reinterpret_cast<uint32_t*>(imageBase() + kGlobal129CA5E0);
    // 0xbbd548f  mov ecx,[0x128767C8]
    rcx = *reinterpret_cast<uint32_t*>(imageBase() + kGlobal128767C8);
    // 0xbbd5495  mov rdx,gs:[0x58]
    rdx = *reinterpret_cast<uintptr_t*>(0); // gs:[0x58] - TLS, modeled as read from fixed address
    // 0xbbd549e  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
    // 0xbbd54a2  cmp eax,[rcx+4]
    // 0xbbd54a8  jg 0xBBD6F6D   (SYNC_EXIT to chunk 2)
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) { SYNC_EXIT_CHUNK2; return; }
    // 0xbbd54ae  cmp byte ptr [rsi+0x10],0
    // 0xbbd54b2  jne 0xBBD5877
    if (*reinterpret_cast<uint8_t*>(rsi + 0x10) != 0) goto L_bbd5877;

L_bbd54b8:
    // 0xbbd54b8  mov qword ptr [rbp+0x2D0],0
    FQ(s, 0x2D0) = 0;
    // 0xbbd54c3  mov rax,[rbp+0x180]
    rax = FQ(s, kSlotKeyCount);
    // 0xbbd54ca  test rax,rax
    // 0xbbd54cd  mov r9,[rbp+0x190]
    r9 = FQ(s, 0x190);
    // 0xbbd54d4  je 0xBBD5649
    if (rax == 0) goto L_bbd5649;
    // 0xbbd54da  mov rcx,rax
    rcx = rax;
    // 0xbbd54dd  and rcx,rdi
    rcx = rcx & rdi;
    // 0xbbd54e0  cmp rcx,1
    // 0xbbd54e4  jne 0xBBD559D
    if (rcx != 1) goto L_bbd559d;
    // 0xbbd54ea  lea rcx,[rbp+0xE0]
    rcx = (uintptr_t)(rbpPtr(s) + 0xE0);
    // 0xbbd54f1  xor edx,edx
    rdx = 0;
    // 0xbbd54f3  jmp 0xBBD5627
    goto L_bbd5627;

L_bbd54f8:
    // 0xbbd54f8  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobal1233E1A8);
    // 0xbbd54ff  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xbbd5502  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xbbd5506  mov edx,0x20
    rdx = 0x20;
    // 0xbbd550b  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(alloc_fn))(rcx, rdx);
    }
    // 0xbbd5511  nop
    // 0xbbd5512  mov rbx,rax
    rbx = rax;
    // 0xbbd5515  test rax,rax
    // 0xbbd5518  je 0xBBD6EAC   (SYNC_EXIT to chunk 2)
    if (rax == 0) { SYNC_EXIT_CHUNK2; return; }
    // 0xbbd551e  mov rax,rbx
    rax = rbx;
    // 0xbbd5521  mov rcx,0x100000001
    rcx = 0x100000001ULL;
    // 0xbbd552b  mov [rbx+8],rcx
    *reinterpret_cast<uintptr_t*>(rbx + 8) = rcx;
    // 0xbbd552f  lea rcx,[0xF09AA70]
    rcx = imageBase() + kGlobalF09AA70;
    // 0xbbd5536  mov [rbx],rcx
    *reinterpret_cast<uintptr_t*>(rbx) = rcx;
    // 0xbbd5539  add rbx,0x10
    rbx += 0x10;
    // 0xbbd553d  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbbd5540  movups [rax+0x10],xmm0
    *reinterpret_cast<__m128*>(rax + 0x10) = xmm0;
    // 0xbbd5544  mov [r14+0x20],rbx
    *reinterpret_cast<uintptr_t*>(r14 + 0x20) = rbx;
    // 0xbbd5548  mov r15,[r14+0x28]
    r15 = *reinterpret_cast<uintptr_t*>(r14 + 0x28);
    // 0xbbd554c  mov [r14+0x28],rax
    *reinterpret_cast<uintptr_t*>(r14 + 0x28) = rax;
    // 0xbbd5550  test r15,r15
    // 0xbbd5553  je 0xBBD547C
    if (r15 == 0) goto L_bbd547c;
    // 0xbbd5559  lock dec dword ptr [r15+8]
    (*reinterpret_cast<volatile uint32_t*>(r15 + 8))--;
    // 0xbbd555e  jne short 0xBBD5586
    if (*reinterpret_cast<volatile uint32_t*>(r15 + 8) != 0) goto L_bbd5586;
    // 0xbbd5560  mov rax,[r15]
    rax = *reinterpret_cast<uintptr_t*>(r15);
    // 0xbbd5563  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0xbbd5566  mov rcx,r15
    rcx = r15;
    // 0xbbd5569  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        (*reinterpret_cast<void (*)(uintptr_t)>(alloc_fn))(rcx);
    }
    // 0xbbd556f  lock dec dword ptr [r15+0xC]
    (*reinterpret_cast<volatile uint32_t*>(r15 + 0xC))--;
    // 0xbbd5574  jne short 0xBBD5586
    if (*reinterpret_cast<volatile uint32_t*>(r15 + 0xC) != 0) goto L_bbd5586;
    // 0xbbd5576  mov rax,[r15]
    rax = *reinterpret_cast<uintptr_t*>(r15);
    // 0xbbd5579  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xbbd557d  mov rcx,r15
    rcx = r15;
    // 0xbbd5580  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        (*reinterpret_cast<void (*)(uintptr_t)>(alloc_fn))(rcx);
    }

L_bbd5586:
    // 0xbbd5586  mov rbx,[r14+0x20]
    rbx = *reinterpret_cast<uintptr_t*>(r14 + 0x20);
    // 0xbbd558a  mov byte ptr [r14+0x30],1
    *reinterpret_cast<uint8_t*>(r14 + 0x30) = 1;
    // 0xbbd558f  test rbx,rbx
    // 0xbbd5592  jne 0xBBD5481
    if (rbx != 0) goto L_bbd5481;
    // 0xbbd5598  jmp 0xBBD5877
    goto L_bbd5877;

L_bbd559d:
    // 0xbbd559d  dec rax
    rax--;
    // 0xbbd55a0  and rax,rdi
    rax = rax & rdi;
    // 0xbbd55a3  inc rax
    rax++;
    // 0xbbd55a6  mov r8,rax
    r8 = rax;
    // 0xbbd55a9  and r8,0xFFFFFFFFFFFFFFFE
    r8 = r8 & 0xFFFFFFFFFFFFFFFEULL;
    // 0xbbd55ad  lea rcx,[rbp+0xE0]
    rcx = (uintptr_t)(rbpPtr(s) + 0xE0);
    // 0xbbd55b4  xor edx,edx
    rdx = 0;
    // 0xbbd55b6  nop [rax+rax]

L_bbd55c0:
    // 0xbbd55c0  shl rdx,5
    // 0xbbd55c4  movups xmm0,[rcx]
    xmm0 = *reinterpret_cast<__m128*>(rcx);
    // 0xbbd55c7  movups xmm1,[rcx+0x10]
    xmm1 = *reinterpret_cast<__m128*>(rcx + 0x10);
    // 0xbbd55cb  movups [rbp+rdx+0x240],xmm1
    FX(s, rdx + 0x240) = xmm1;
    // 0xbbd55d3  movups [rbp+rdx+0x230],xmm0
    FX(s, rdx + 0x230) = xmm0;
    // 0xbbd55db  mov rdx,[rbp+0x2D0]
    rdx = FQ(s, 0x2D0);
    // 0xbbd55e2  inc rdx
    rdx++;
    // 0xbbd55e5  mov [rbp+0x2D0],rdx
    FQ(s, 0x2D0) = rdx;
    // 0xbbd55ec  shl rdx,5
    // 0xbbd55f0  movups xmm0,[rcx+0x20]
    xmm0 = *reinterpret_cast<__m128*>(rcx + 0x20);
    // 0xbbd55f4  movups xmm1,[rcx+0x30]
    xmm1 = *reinterpret_cast<__m128*>(rcx + 0x30);
    // 0xbbd55f8  movups [rbp+rdx+0x240],xmm1
    FX(s, rdx + 0x240) = xmm1;
    // 0xbbd5600  movups [rbp+rdx+0x230],xmm0
    FX(s, rdx + 0x230) = xmm0;
    // 0xbbd5608  mov rdx,[rbp+0x2D0]
    rdx = FQ(s, 0x2D0);
    // 0xbbd560f  inc rdx
    rdx++;
    // 0xbbd5612  mov [rbp+0x2D0],rdx
    FQ(s, 0x2D0) = rdx;
    // 0xbbd5619  add rcx,0x40
    rcx += 0x40;
    // 0xbbd561d  add r8,0xFFFFFFFFFFFFFFFE
    r8 -= 2;
    // 0xbbd5621  jne short 0xBBD55C0
    if (r8 != 0) goto L_bbd55c0;
    // 0xbbd5623  test al,1
    // 0xbbd5625  je short 0xBBD5649
    if ((rax & 1) == 0) goto L_bbd5649;

L_bbd5627:
    // 0xbbd5627  shl rdx,5
    // 0xbbd562b  movups xmm0,[rcx]
    xmm0 = *reinterpret_cast<__m128*>(rcx);
    // 0xbbd562e  movups xmm1,[rcx+0x10]
    xmm1 = *reinterpret_cast<__m128*>(rcx + 0x10);
    // 0xbbd5632  movups [rbp+rdx+0x240],xmm1
    FX(s, rdx + 0x240) = xmm1;
    // 0xbbd563a  movups [rbp+rdx+0x230],xmm0
    FX(s, rdx + 0x230) = xmm0;
    // 0xbbd5642  inc qword ptr [rbp+0x2D0]
    FQ(s, 0x2D0) = FQ(s, 0x2D0) + 1;

L_bbd5649:
    // 0xbbd5649  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbbd564c  movaps [rbp+0x60],xmm0
    FX(s, 0x60) = xmm0;
    // 0xbbd5650  movaps [rbp+0x50],xmm0
    FX(s, 0x50) = xmm0;
    // 0xbbd5654  test r9,r9
    // 0xbbd5657  js 0xBBD6F24   (SYNC_EXIT to chunk 2)
    if ((int64_t)r9 < 0) { SYNC_EXIT_CHUNK2; return; }
    // 0xbbd565d  cmp r9,0x10
    // 0xbbd5661  jae short 0xBBD566E
    if (r9 >= 0x10) goto L_bbd566e;
    // 0xbbd5663  lea rbx,[rbp+0x50]
    rbx = (uintptr_t)(rbpPtr(s) + 0x50);
    // 0xbbd5667  mov edi,0xF
    rdi = 0xF;
    // 0xbbd566c  jmp short 0xBBD56E2
    goto L_bbd56e2;

L_bbd566e:
    // 0xbbd566e  mov rdx,r9
    rdx = r9;
    // 0xbbd5671  or rdx,0xF
    rdx = rdx | 0xF;
    // 0xbbd5675  cmp rdx,0x17
    // 0xbbd5679  mov edi,0x16
    rdi = 0x16;
    // 0xbbd567e  cmovae rdi,rdx
    if (rdx >= 0x17) rdi = rdx;
    // 0xbbd5682  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobal1233E1A8);
    // 0xbbd5689  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xbbd568c  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xbbd5690  cmp rdx,0xFFF
    // 0xbbd5697  jb short 0xBBD56C4
    if (rdx < 0xFFF) goto L_bbd56c4;
    // 0xbbd5699  lea r15,[rdi+0x28]
    r15 = rdi + 0x28;
    // 0xbbd569d  mov rdx,r15
    rdx = r15;
    // 0xbbd56a0  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(alloc_fn))(rcx, rdx);
    }
    // 0xbbd56a6  nop
    // 0xbbd56a7  mov rbx,rax
    rbx = rax;
    // 0xbbd56aa  test rax,rax
    // 0xbbd56ad  je 0xBBD6ECC   (SYNC_EXIT to chunk 2)
    if (rax == 0) { SYNC_EXIT_CHUNK2; return; }
    // 0xbbd56b3  mov rax,rbx
    rax = rbx;
    // 0xbbd56b6  add rbx,0x27
    rbx = rbx + 0x27;
    // 0xbbd56ba  and rbx,0xFFFFFFFFFFFFFFE0
    rbx = rbx & 0xFFFFFFFFFFFFFFE0ULL;
    // 0xbbd56be  mov [rbx-8],rax
    *reinterpret_cast<uintptr_t*>(rbx - 8) = rax;
    // 0xbbd56c2  jmp short 0xBBD56DE
    goto L_bbd56de;

L_bbd56c4:
    // 0xbbd56c4  lea r15,[rdi+1]
    r15 = rdi + 1;
    // 0xbbd56c8  mov rdx,r15
    rdx = r15;
    // 0xbbd56cb  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(alloc_fn))(rcx, rdx);
    }
    // 0xbbd56d1  nop
    // 0xbbd56d2  mov rbx,rax
    rbx = rax;
    // 0xbbd56d5  test rax,rax
    // 0xbbd56d8  je 0xBBD6EDA   (SYNC_EXIT to chunk 2)
    if (rax == 0) { SYNC_EXIT_CHUNK2; return; }

L_bbd56de:
    // 0xbbd56de  mov [rbp+0x50],rbx
    FQ(s, 0x50) = rbx;

L_bbd56e2:
    // 0xbbd56e2  mov rsi,[rbp+0x190]
    rsi = FQ(s, 0x190);
    // 0xbbd56e9  mov [rbp+0x60],rsi
    FQ(s, 0x60) = rsi;
    // 0xbbd56ed  mov [rbp+0x68],rdi
    FQ(s, 0x68) = rdi;
    // 0xbbd56f1  mov rcx,rbx
    rcx = rbx;
    // 0xbbd56f4  mov rdx,r13
    rdx = r13;
    // 0xbbd56f7  mov r8,rsi
    r8 = rsi;
    // 0xbbd56fa  call 0xEEC6EC0   (lift: sub_eec6ec0)
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0xbbd56ff  mov byte ptr [rbx+rsi],0
    *reinterpret_cast<uint8_t*>(rbx + rsi) = 0;
    // 0xbbd5703  lea rcx,[rbp+0x70]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x70);
    // 0xbbd5707  mov dword ptr [rbp+0x310],0
    *(reinterpret_cast<uint32_t*>(rbpPtr(s) + 0x310)) = 0;
    // 0xbbd5711  lea rdx,[rbp+0x310]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x310);
    // 0xbbd5718  lea r8,[rbp+0x1B8]
    r8 = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x1B8);
    // 0xbbd571f  call 0x9B020   (lift: sub_9b020)
    sub_9b020(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbbd5724  nop
    // 0xbbd5725  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbbd5728  movaps [rbp+0xB0],xmm0
    FX(s, 0xB0) = xmm0;
    // 0xbbd572f  mov qword ptr [rbp+0xC0],0
    FQ(s, 0xC0) = 0;
    // 0xbbd573a  mov rdi,[rbp+0x2D0]
    rdi = FQ(s, 0x2D0);
    // 0xbbd5741  test rdi,rdi
    // 0xbbd5744  je short 0xBBD5787
    if (rdi == 0) goto L_bbd5787;
    // 0xbbd5746  shl rdi,5
    rdi = rdi << 5;
    // 0xbbd574a  lea rsi,[rbp+0x240]
    rsi = (uintptr_t)(rbpPtr(s) + 0x240);
    // 0xbbd5751  lea rbx,[rbp+0x310]
    rbx = (uintptr_t)(rbpPtr(s) + 0x310);
    // 0xbbd5758  jmp short 0xBBD576A
    goto L_bbd576a;

L_bbd575a:
    // 0xbbd575a  nop [rax+rax]   ; R ret@9b020+0x0+idx

L_bbd5760:
    // 0xbbd5760  add rsi,0x20
    rsi += 0x20;
    // 0xbbd5764  add rdi,0xFFFFFFFFFFFFFFE0
    rdi -= 0x20;
    // 0xbbd5768  je short 0xBBD5787
    if (rdi == 0) goto L_bbd5787;

L_bbd576a:
    // 0xbbd576a  cmp qword ptr [rsi-8],0
    // 0xbbd576f  je short 0xBBD5760
    if (*reinterpret_cast<uintptr_t*>(rsi - 8) == 0) goto L_bbd5760;
    // 0xbbd5771  lea r8,[rsi-0x10]
    r8 = rsi - 0x10;
    // 0xbbd5775  lea rcx,[rbp+0x70]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x70);
    // 0xbbd5779  mov rdx,rbx
    rdx = rbx;
    // 0xbbd577c  mov r9,rsi
    r9 = rsi;
    // 0xbbd577f  call 0x567DBB0   (lift: sub_567dbb0)
    sub_567dbb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbbd5784  nop
    // 0xbbd5785  jmp short 0xBBD5760
    goto L_bbd5760;

L_bbd5787:
    // 0xbbd5787  lea rcx,[rbp+0x1B8]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x1B8);
    // 0xbbd578e  lea rdx,[rbp+0x50]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x50);
    // 0xbbd5792  call 0x567E2B0   (lift: sub_567e2b0)
    sub_567e2b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbbd5797  nop
    // 0xbbd5798  lea rcx,[rbp+0x310]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x310);
    // 0xbbd579f  lea rdx,[rbp+0x1B8]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x1B8);
    // 0xbbd57a6  call 0x567E2B0   (lift: sub_567e2b0)
    sub_567e2b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbbd57ab  nop
    // 0xbbd57ac  mov eax,[rbp+0x3BC]
    rax = *(reinterpret_cast<uint32_t*>(rbpPtr(s) + kSlot3BC));
    // 0xbbd57b2  mov [rbp+0x388],al
    FB(s, 0x388) = (uint8_t)(rax & 0xFF);
    // 0xbbd57b8  lea rdx,[rbp+0x3D0]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x3D0);
    // 0xbbd57bf  lea r8,[rbp+0x310]
    r8 = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x310);
    // 0xbbd57c6  mov rcx,[rbp+0xD0]
    rcx = FQ(s, 0xD0);
    // 0xbbd57cd  call 0xBCBF730   (lift: sub_bcbf730)
    sub_bcbf730(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbbd57d2  nop
    // 0xbbd57d3  lea rcx,[rbp+0x310]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x310);
    // 0xbbd57da  call 0x82BE0   (boundary stl: sub_82be0)
    sub_82be0(reinterpret_cast<void*>(rcx));
    // 0xbbd57df  lea rcx,[rbp+0x1B8]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x1B8);
    // 0xbbd57e6  call 0x82BE0   (boundary stl: sub_82be0)
    sub_82be0(reinterpret_cast<void*>(rcx));
    // 0xbbd57eb  mov rax,[r14+0x20]
    rax = *reinterpret_cast<uintptr_t*>(r14 + 0x20);
    // 0xbbd57ef  movaps xmm0,[rbp+0x3D0]
    xmm0 = FX(s, 0x3D0);
    // 0xbbd57f6  xorps xmm1,xmm1
    xmm1 = _mm_setzero_ps();
    // 0xbbd57f9  movaps [rbp+0x3D0],xmm1
    FX(s, 0x3D0) = xmm1;
    // 0xbbd5800  mov rsi,[rax+8]
    rsi = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xbbd5804  movups [rax],xmm0
    *reinterpret_cast<__m128*>(rax) = xmm0;
    // 0xbbd5807  test rsi,rsi
    // 0xbbd580a  je short 0xBBD5837
    if (rsi == 0) goto L_bbd5837;
    // 0xbbd580c  lock dec dword ptr [rsi+8]
    (*reinterpret_cast<volatile uint32_t*>(rsi + 8))--;
    // 0xbbd5810  jne short 0xBBD5837
    if (*reinterpret_cast<volatile uint32_t*>(rsi + 8) != 0) goto L_bbd5837;
    // 0xbbd5812  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd5815  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0xbbd5818  mov rcx,rsi
    rcx = rsi;
    // 0xbbd581b  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        (*reinterpret_cast<void (*)(uintptr_t)>(alloc_fn))(rcx);
    }
    // 0xbbd5821  lock dec dword ptr [rsi+0xC]
    (*reinterpret_cast<volatile uint32_t*>(rsi + 0xC))--;
    // 0xbbd5825  jne short 0xBBD5837
    if (*reinterpret_cast<volatile uint32_t*>(rsi + 0xC) != 0) goto L_bbd5837;
    // 0xbbd5827  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd582a  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xbbd582e  mov rcx,rsi
    rcx = rsi;
    // 0xbbd5831  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        (*reinterpret_cast<void (*)(uintptr_t)>(alloc_fn))(rcx);
    }

L_bbd5837:
    // 0xbbd5837  mov rsi,[rbp+0x3D8]
    rsi = FQ(s, 0x3D8);
    // 0xbbd583e  test rsi,rsi
    // 0xbbd5841  je short 0xBBD586E
    if (rsi == 0) goto L_bbd586e;
    // 0xbbd5843  lock dec dword ptr [rsi+8]
    (*reinterpret_cast<volatile uint32_t*>(rsi + 8))--;
    // 0xbbd5847  jne short 0xBBD586E
    if (*reinterpret_cast<volatile uint32_t*>(rsi + 8) != 0) goto L_bbd586e;
    // 0xbbd5849  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd584c  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0xbbd584f  mov rcx,rsi
    rcx = rsi;
    // 0xbbd5852  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        (*reinterpret_cast<void (*)(uintptr_t)>(alloc_fn))(rcx);
    }
    // 0xbbd5858  lock dec dword ptr [rsi+0xC]
    (*reinterpret_cast<volatile uint32_t*>(rsi + 0xC))--;
    // 0xbbd585c  jne short 0xBBD586E
    if (*reinterpret_cast<volatile uint32_t*>(rsi + 0xC) != 0) goto L_bbd586e;
    // 0xbbd585e  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd5861  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xbbd5865  mov rcx,rsi
    rcx = rsi;
    // 0xbbd5868  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        (*reinterpret_cast<void (*)(uintptr_t)>(alloc_fn))(rcx);
    }

L_bbd586e:
    // 0xbbd586e  lea rcx,[rbp+0x50]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x50);
    // 0xbbd5872  call 0x82BE0   (boundary stl: sub_82be0)
    sub_82be0(reinterpret_cast<void*>(rcx));

L_bbd5877:
    // 0xbbd5877  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbbd587a  movaps [rbp+0x50],xmm0
    FX(s, 0x50) = xmm0;
    // 0xbbd587e  mov rax,[r14+0x28]
    rax = *reinterpret_cast<uintptr_t*>(r14 + 0x28);
    // 0xbbd5882  test rax,rax
    // 0xbbd5885  je short 0xBBD5891
    if (rax == 0) goto L_bbd5891;
    // 0xbbd5887  lock inc dword ptr [rax+8]
    (*reinterpret_cast<volatile uint32_t*>(rax + 8))++;
    // 0xbbd588b  mov rax,[r14+0x28]
    rax = *reinterpret_cast<uintptr_t*>(r14 + 0x28);
    // 0xbbd588f  jmp short 0xBBD5893
    goto L_bbd5893;

L_bbd5891:
    // 0xbbd5891  xor eax,eax
    rax = 0;

L_bbd5893:
    // 0xbbd5893  mov rsi,[r14+0x20]
    rsi = *reinterpret_cast<uintptr_t*>(r14 + 0x20);
    // 0xbbd5897  mov [rbp+0x50],rsi
    FQ(s, 0x50) = rsi;
    // 0xbbd589b  mov [rbp+0x58],rax
    FQ(s, 0x58) = rax;
    // 0xbbd589f  mov rcx,[rbp+0x198]
    rcx = FQ(s, 0x198);
    // 0xbbd58a6  call 0xEEC5A10   (lift: sub_eec5a10)
    sub_eec5a10(reinterpret_cast<void*>(rcx));
    // 0xbbd58ab  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobal1233E1B0);
    // 0xbbd58b2  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xbbd58b5  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0xbbd58b9  movzx edx,byte ptr [rbp+0x3CF]
    rdx = FB(s, kSlot3CF);
    // 0xbbd58c0  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(alloc_fn))(rax, rdx);
    }
    // 0xbbd58c6  nop
    // 0xbbd58c7  mov rdi,[rsi]
    rdi = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd58ca  test rdi,rdi
    // 0xbbd58cd  je 0xBBD59D9
    if (rdi == 0) goto L_bbd59d9;
    // 0xbbd58d3  mov eax,[0x129CA5E0]
    rax = *reinterpret_cast<uint32_t*>(imageBase() + kGlobal129CA5E0);
    // 0xbbd58d9  mov ecx,[0x128767C8]
    rcx = *reinterpret_cast<uint32_t*>(imageBase() + kGlobal128767C8);
    // 0xbbd58df  mov rdx,gs:[0x58]
    rdx = *reinterpret_cast<uintptr_t*>(0); // gs:[0x58] - TLS
    // 0xbbd58e8  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
    // 0xbbd58ec  cmp eax,[rcx+4]
    // 0xbbd58f2  jg 0xBBD6F2A   (SYNC_EXIT to chunk 2)
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) { SYNC_EXIT_CHUNK2; return; }
    // 0xbbd58f8  cmp byte ptr [rdi+0x10],1
    // 0xbbd58fc  jne 0xBBD59D9
    if (*reinterpret_cast<uint8_t*>(rdi + 0x10) != 1) goto L_bbd59d9;
    // 0xbbd5902  mov rax,[rsi+8]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 8);
    // 0xbbd5906  test rax,rax
    // 0xbbd5909  je short 0xBBD594F
    if (rax == 0) goto L_bbd594f;
    // 0xbbd590b  lock inc dword ptr [rax+8]
    (*reinterpret_cast<volatile uint32_t*>(rax + 8))++;
    // 0xbbd590f  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd5912  mov rsi,[rsi+8]
    rsi = *reinterpret_cast<uintptr_t*>(rsi + 8);
    // 0xbbd5916  mov rax,[rax+0x18]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    // 0xbbd591a  mov rdi,[rax]
    rdi = *reinterpret_cast<uintptr_t*>(rax);
    // 0xbbd591d  test rsi,rsi
    // 0xbbd5920  je short 0xBBD5959
    if (rsi == 0) goto L_bbd5959;
    // 0xbbd5922  lock dec dword ptr [rsi+8]
    (*reinterpret_cast<volatile uint32_t*>(rsi + 8))--;
    // 0xbbd5926  jne short 0xBBD5959
    if (*reinterpret_cast<volatile uint32_t*>(rsi + 8) != 0) goto L_bbd5959;
    // 0xbbd5928  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd592b  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0xbbd592e  mov rcx,rsi
    rcx = rsi;
    // 0xbbd5931  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        (*reinterpret_cast<void (*)(uintptr_t)>(alloc_fn))(rcx);
    }
    // 0xbbd5937  lock dec dword ptr [rsi+0xC]
    (*reinterpret_cast<volatile uint32_t*>(rsi + 0xC))--;
    // 0xbbd593b  jne short 0xBBD5959
    if (*reinterpret_cast<volatile uint32_t*>(rsi + 0xC) != 0) goto L_bbd5959;
    // 0xbbd593d  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd5940  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xbbd5944  mov rcx,rsi
    rcx = rsi;
    // 0xbbd5947  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        (*reinterpret_cast<void (*)(uintptr_t)>(alloc_fn))(rcx);
    }
    // 0xbbd594d  jmp short 0xBBD5959
    goto L_bbd5959;

L_bbd594f:
    // 0xbbd594f  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd5952  mov rax,[rax+0x18]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    // 0xbbd5956  mov rdi,[rax]
    rdi = *reinterpret_cast<uintptr_t*>(rax);

L_bbd5959:
    // 0xbbd5959  test rdi,rdi
    // 0xbbd595c  je short 0xBBD59D9
    if (rdi == 0) goto L_bbd59d9;
    // 0xbbd595e  mov rax,[rbp+0x1A8]
    rax = FQ(s, kSlotA1Spill);
    // 0xbbd5965  mov rdi,[rax]
    rdi = *reinterpret_cast<uintptr_t*>(rax);
    // 0xbbd5968  mov rax,[rbp+0x50]
    rax = FQ(s, 0x50);
    // 0xbbd596c  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbbd596f  movaps [rbp+0x310],xmm0
    FX(s, 0x310) = xmm0;
    // 0xbbd5976  mov rcx,[rax+8]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xbbd597a  test rcx,rcx
    // 0xbbd597d  je 0xBBD5A8C
    if (rcx == 0) goto L_bbd5a8c;
    // 0xbbd5983  lock inc dword ptr [rcx+8]
    (*reinterpret_cast<volatile uint32_t*>(rcx + 8))++;
    // 0xbbd5987  mov rsi,[rbp+0x318]
    rsi = FQ(s, 0x318);
    // 0xbbd598e  movups xmm0,[rax]
    xmm0 = *reinterpret_cast<__m128*>(rax);
    // 0xbbd5991  movaps [rbp+0x310],xmm0
    FX(s, 0x310) = xmm0;
    // 0xbbd5998  test rsi,rsi
    // 0xbbd599b  je 0xBBD5AA1
    if (rsi == 0) goto L_bbd5aa1;
    // 0xbbd59a1  lock dec dword ptr [rsi+8]
    (*reinterpret_cast<volatile uint32_t*>(rsi + 8))--;
    // 0xbbd59a5  jne 0xBBD5AA1
    if (*reinterpret_cast<volatile uint32_t*>(rsi + 8) != 0) goto L_bbd5aa1;
    // 0xbbd59ab  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd59ae  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0xbbd59b1  mov rcx,rsi
    rcx = rsi;
    // 0xbbd59b4  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        (*reinterpret_cast<void (*)(uintptr_t)>(alloc_fn))(rcx);
    }
    // 0xbbd59ba  lock dec dword ptr [rsi+0xC]
    (*reinterpret_cast<volatile uint32_t*>(rsi + 0xC))--;
    // 0xbbd59be  jne 0xBBD5AA1
    if (*reinterpret_cast<volatile uint32_t*>(rsi + 0xC) != 0) goto L_bbd5aa1;
    // 0xbbd59c4  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd59c7  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xbbd59cb  mov rcx,rsi
    rcx = rsi;
    // 0xbbd59ce  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        (*reinterpret_cast<void (*)(uintptr_t)>(alloc_fn))(rcx);
    }
    // 0xbbd59d4  jmp 0xBBD5AA1
    goto L_bbd5aa1;

L_bbd59d9:
    // 0xbbd59d9  mov rdi,[rbp+0x308]
    rdi = FQ(s, kSlotA0Spill);
    // 0xbbd59e0  mov byte ptr [rdi+0x88],0
    *reinterpret_cast<uint8_t*>(rdi + 0x88) = 0;
    // 0xbbd59e7  mov rsi,[rbp+0x58]
    rsi = FQ(s, 0x58);
    // 0xbbd59eb  test rsi,rsi
    // 0xbbd59ee  je short 0xBBD5A1B
    if (rsi == 0) goto L_bbd5a1b;
    // 0xbbd59f0  lock dec dword ptr [rsi+8]
    (*reinterpret_cast<volatile uint32_t*>(rsi + 8))--;
    // 0xbbd59f4  jne short 0xBBD5A1B
    if (*reinterpret_cast<volatile uint32_t*>(rsi + 8) != 0) goto L_bbd5a1b;
    // 0xbbd59f6  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd59f9  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0xbbd59fc  mov rcx,rsi
    rcx = rsi;
    // 0xbbd59ff  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        (*reinterpret_cast<void (*)(uintptr_t)>(alloc_fn))(rcx);
    }
    // 0xbbd5a05  lock dec dword ptr [rsi+0xC]
    (*reinterpret_cast<volatile uint32_t*>(rsi + 0xC))--;
    // 0xbbd5a09  jne short 0xBBD5A1B
    if (*reinterpret_cast<volatile uint32_t*>(rsi + 0xC) != 0) goto L_bbd5a1b;
    // 0xbbd5a0b  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd5a0e  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xbbd5a12  mov rcx,rsi
    rcx = rsi;
    // 0xbbd5a15  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        (*reinterpret_cast<void (*)(uintptr_t)>(alloc_fn))(rcx);
    }

L_bbd5a1b:
    // 0xbbd5a1b  mov rax,[rbp+0x2F8]
    rax = FQ(s, 0x2F8);
    // 0xbbd5a22  cmp rax,0x10
    // 0xbbd5a26  jb short 0xBBD5A60
    if (rax < 0x10) goto L_bbd5a60;
    // 0xbbd5a28  mov rcx,[rbp+0x2E0]
    rcx = FQ(s, 0x2E0);
    // 0xbbd5a2f  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbbd5a33  cmp rdx,0x1000
    // 0xbbd5a3a  jb short 0xBBD5A5B
    if (rdx < 0x1000) goto L_bbd5a5b;
    // 0xbbd5a3c  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    // 0xbbd5a40  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbbd5a44  sub rcx,r8
    rcx = rcx - r8;
    // 0xbbd5a47  cmp rcx,0x20
    // 0xbbd5a4b  jae 0xBBD6EEA   (SYNC_EXIT to chunk 2)
    if (rcx >= 0x20) { SYNC_EXIT_CHUNK2; return; }
    // 0xbbd5a51  add rax,0x28
    rax += 0x28;
    // 0xbbd5a55  mov rdx,rax
    rdx = rax;
    // 0xbbd5a58  mov rcx,r8
    rcx = r8;

L_bbd5a5b:
    // 0xbbd5a5b  call 0xE935700   (boundary os: sub_e935700)
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_bbd5a60:
    // 0xbbd5a60  mov rax,rdi
    rax = rdi;
    // 0xbbd5a63  movaps xmm6,[rbp+0x3F0]
    xmm6 = FX(s, kSavedXmm6);
    // 0xbbd5a6a  movaps xmm7,[rbp+0x400]
    xmm7 = FX(s, kSavedXmm7);
    // 0xbbd5a71  add rsp,0x498
    // 0xbbd5a78  pop rbx
    // 0xbbd5a79  pop rdi
    // 0xbbd5a7a  pop rsi
    // 0xbbd5a7b  pop r12
    // 0xbbd5a7d  pop r13
    // 0xbbd5a7f  pop r14
    // 0xbbd5a81  pop r15
    // 0xbbd5a83  pop rbp
    // 0xbbd5a84  ret
    // (Return value in rax = rdi at this point; caller ignores it)
    return;

L_bbd5a85:
    // 0xbbd5a85  xor edi,edi
    rdi = 0;
    // 0xbbd5a87  jmp 0xBBD4941
    goto L_bbd4941;

L_bbd5a8c:
    // 0xbbd5a8c  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0xbbd5a8f  mov [rbp+0x310],rax
    FQ(s, 0x310) = rax;
    // 0xbbd5a96  mov qword ptr [rbp+0x318],0
    FQ(s, 0x318) = 0;

L_bbd5aa1:
    // 0xbbd5aa1  mov rax,[rbp+0x310]
    rax = FQ(s, 0x310);
    // 0xbbd5aa8  mov rax,[rax+0x18]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    // 0xbbd5aac  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0xbbd5aaf  mov [rbp+0x230],rax
    FQ(s, 0x230) = rax;
    // 0xbbd5ab6  lea rcx,[rbp+0x238]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x238);
    // 0xbbd5abd  mov r8,[rdi]
    r8 = *reinterpret_cast<uintptr_t*>(rdi);
    // 0xbbd5ac0  mov rdx,[rax+0x170]
    rdx = *reinterpret_cast<uintptr_t*>(rax + 0x170);
    // 0xbbd5ac7  call 0xE86B370   (lift: sub_e86b370)
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdx));
    // 0xbbd5acc  nop
    // 0xbbd5acd  mov [rbp+0x2B0],rdi
    FQ(s, 0x2B0) = rdi;
    // 0xbbd5ad4  mov rsi,[rbp+0x318]
    rsi = FQ(s, 0x318);
    // 0xbbd5adb  test rsi,rsi
    // 0xbbd5ade  je short 0xBBD5B0B
    if (rsi == 0) goto L_bbd5b0b;
    // 0xbbd5ae0  lock dec dword ptr [rsi+8]
    (*reinterpret_cast<volatile uint32_t*>(rsi + 8))--;
    // 0xbbd5ae4  jne short 0xBBD5B0B
    if (*reinterpret_cast<volatile uint32_t*>(rsi + 8) != 0) goto L_bbd5b0b;
    // 0xbbd5ae6  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd5ae9  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0xbbd5aec  mov rcx,rsi
    rcx = rsi;
    // 0xbbd5aef  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        (*reinterpret_cast<void (*)(uintptr_t)>(alloc_fn))(rcx);
    }
    // 0xbbd5af5  lock dec dword ptr [rsi+0xC]
    (*reinterpret_cast<volatile uint32_t*>(rsi + 0xC))--;
    // 0xbbd5af9  jne short 0xBBD5B0B
    if (*reinterpret_cast<volatile uint32_t*>(rsi + 0xC) != 0) goto L_bbd5b0b;
    // 0xbbd5afb  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd5afe  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xbbd5b02  mov rcx,rsi
    rcx = rsi;
    // 0xbbd5b05  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF99FFA0);
        (*reinterpret_cast<void (*)(uintptr_t)>(alloc_fn))(rcx);
    }

L_bbd5b0b:
    // 0xbbd5b0b  mov eax,[0x12ADF308]
    rax = *reinterpret_cast<uint32_t*>(imageBase() + kGlobal12ADF308);
    // 0xbbd5b11  mov ecx,[0x128767C8]
    rcx = *reinterpret_cast<uint32_t*>(imageBase() + kGlobal128767C8);
    // 0xbbd5b17  mov rdx,gs:[0x58]
    rdx = *reinterpret_cast<uintptr_t*>(0); // gs:[0x58] - TLS
    // 0xbbd5b20  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
    // 0xbbd5b24  cmp eax,[rcx+4]
    // 0xbbd5b2a  mov rsi,[rbp+0x398]
    rsi = FQ(s, kSlotStrPtr);
    // 0xbbd5b31  jg 0xBBD6FB0   (SYNC_EXIT to chunk 2)
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) { SYNC_EXIT_CHUNK2; return; }
    // 0xbbd5b37  mov r14,[rsi]
    r14 = *reinterpret_cast<uintptr_t*>(rsi);
    // 0xbbd5b3a  mov rdi,[rsi+0x10]
    rdi = *reinterpret_cast<uintptr_t*>(rsi + 0x10);
    // 0xbbd5b3e  mov r13,[rsi+0x18]
    r13 = *reinterpret_cast<uintptr_t*>(rsi + 0x18);
    // 0xbbd5b42  cmp r13,0x10
    // 0xbbd5b46  cmovae rsi,r14
    if (r13 >= 0x10) rsi = r14;
    // 0xbbd5b4a  cmp rdi,0x1F
    // 0xbbd5b4e  mov ebx,0x1F
    rbx = 0x1F;
    // 0xbbd5b53  cmovb rbx,rdi
    if (rdi < 0x1F) rbx = rdi;
    // 0xbbd5b57  lea rdx,[0xF536687]   "shaders/texture_ccolor.fragment"
    rdx = imageBase() + kGlobalF536687;
    // 0xbbd5b5e  mov rcx,rsi
    rcx = rsi;
    // 0xbbd5b61  mov r8,rbx
    r8 = rbx;
    // 0xbbd5b64  call 0xEEC6EB0   (lift: sub_eec6eb0)
    sub_eec6eb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0xbbd5b69  cmp rdi,0x1F
    // 0xbbd5b6d  jne short 0xBBD5B77
    if (rdi != 0x1F) goto L_bbd5b77;
    // 0xbbd5b6f  test eax,eax
    // 0xbbd5b71  je 0xBBD5C0C
    if ((int32_t)rax == 0) goto L_bbd5c0c;

L_bbd5b77:
    // 0xbbd5b77  cmp rdi,0x1E
    // 0xbbd5b7b  mov r15d,0x1E
    r15 = 0x1E;
    // 0xbbd5b81  cmovb r15,rdi
    if (rdi < 0x1E) r15 = rdi;
    // 0xbbd5b85  lea rdx,[0xF5366A7]   "shaders/current_color.fragment"
    rdx = imageBase() + kGlobalF5366A7;
    // 0xbbd5b8c  mov rcx,rsi
    rcx = rsi;
    // 0xbbd5b8f  mov r8,r15
    r8 = r15;
    // 0xbbd5b92  call 0xEEC6EB0   (lift: sub_eec6eb0)
    sub_eec6eb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0xbbd5b97  cmp rdi,0x1E
    // 0xbbd5b9b  jne short 0xBBD5BA1
    if (rdi != 0x1E) goto L_bbd5ba1;
    // 0xbbd5b9d  test eax,eax
    // 0xbbd5b9f  je short 0xBBD5C0C
    if ((int32_t)rax == 0) goto L_bbd5c0c;

L_bbd5ba1:
    // 0xbbd5ba1  lea rdx,[0xF536667]   "shaders/texture_cutout.fragment"
    rdx = imageBase() + kGlobalF536667;
    // 0xbbd5ba8  mov rcx,rsi
    rcx = rsi;
    // 0xbbd5bab  mov r8,rbx
    r8 = rbx;
    // 0xbbd5bae  call 0xEEC6EB0   (lift: sub_eec6eb0)
    sub_eec6eb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0xbbd5bb3  cmp rdi,0x1F
    // 0xbbd5bb7  jne short 0xBBD5BBD
    if (rdi != 0x1F) goto L_bbd5bbd;
    // 0xbbd5bb9  test eax,eax
    // 0xbbd5bbb  je short 0xBBD5C0C
    if ((int32_t)rax == 0) goto L_bbd5c0c;

L_bbd5bbd:
    // 0xbbd5bbd  lea rdx,[0xF5366C6]   "shaders/texture_blend.fragment"
    rdx = imageBase() + kGlobalF5366C6;
    // 0xbbd5bc4  mov rcx,rsi
    rcx = rsi;
    // 0xbbd5bc7  mov r8,r15
    r8 = r15;
    // 0xbbd5bca  call 0xEEC6EB0   (lift: sub_eec6eb0)
    sub_eec6eb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0xbbd5bcf  cmp rdi,0x1E
    // 0xbbd5bd3  jne short 0xBBD5BD9
    if (rdi != 0x1E) goto L_bbd5bd9;
    // 0xbbd5bd5  test eax,eax
    // 0xbbd5bd7  je short 0xBBD5C0C
    if ((int32_t)rax == 0) goto L_bbd5c0c;

L_bbd5bd9:
    // 0xbbd5bd9  mov rax,[rbp+0x3C0]
    rax = FQ(s, kSlotA2Spill);
    // 0xbbd5be0  mov rax,[rax+0x108]
    uintptr_t _a2_108 = *reinterpret_cast<uintptr_t*>(rax + 0x108);
    rax = _a2_108;
    // 0xbbd5be7  lea rcx,[rax+0x10]
    rcx = rax + 0x10;
    // 0xbbd5beb  test rax,rax
    bool _t = (rax != 0);
    // 0xbbd5bee  lea rax,[0x1232E708]
    rax = imageBase() + kGlobal1232E708;
    // 0xbbd5bf5  cmovne rax,rcx
    if (_t) rax = rcx;
    // 0xbbd5bf8  mov [rbp+0x230],rax
    FQ(s, 0x230) = rax;
    // 0xbbd5bff  mov rcx,[rbp+0x3C0]
    rcx = FQ(s, kSlotA2Spill);
    // 0xbbd5c06  mov [rcx+0x108],rax
    *reinterpret_cast<uintptr_t*>(rcx + 0x108) = rax;

L_bbd5c0c:
    // 0xbbd5c0c  mov rax,[rbp+0x3C0]
    rax = FQ(s, kSlotA2Spill);
    // 0xbbd5c13  movups xmm0,[rax+0xE4]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0xE4);
    // 0xbbd5c1a  movaps [rbp+0x310],xmm0
    FX(s, 0x310) = xmm0;
    // 0xbbd5c21  mov qword ptr [rbp+0x1B8],1
    FQ(s, 0x1B8) = 1;
    // 0xbbd5c2c  lea rax,[rbp+0x310]
    rax = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x310);
    // 0xbbd5c33  mov [rbp+0x1C0],rax
    FQ(s, 0x1C0) = rax;
    // 0xbbd5c3a  mov rax,[rbp+0x268]
    rax = FQ(s, 0x268);
    // 0xbbd5c41  movzx r8d,word ptr [rbp+0x272]
    r8 = FW(s, 0x272);
    // 0xbbd5c49  mov edx,r8d
    rdx = r8 & 0xFFFFFFFFULL;
    // 0xbbd5c4c  shl edx,4
    rdx = (rdx & ~0xFFFFFFFFULL) | ((rdx & 0xFFFFFFFFULL) << 4);
    // 0xbbd5c4f  mov rcx,rax
    rcx = rax;
    // 0xbbd5c52  test r8d,r8d
    // 0xbbd5c55  lea r15,[rbp+0x238]
    r15 = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x238);
    // 0xbbd5c5c  je short 0xBBD5C85
    if ((r8 & 0xFFFF) == 0) goto L_bbd5c85;
    // 0xbbd5c5e  mov r8,[0x12ADF300]
    r8 = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobal12ADF300);
    // 0xbbd5c65  mov r9,rdx
    r9 = rdx;
    // 0xbbd5c68  mov rcx,rax
    rcx = rax;
    // 0xbbd5c6b  nop [rax+rax]

L_bbd5c70:
    // 0xbbd5c70  mov r10,[rcx]
    r10 = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xbbd5c73  cmp [r10+0x28],r8
    // 0xbbd5c77  je short 0xBBD5C85
    if (*reinterpret_cast<uintptr_t*>(r10 + 0x28) == r8) goto L_bbd5c85;
    // 0xbbd5c79  add rcx,0x10
    rcx += 0x10;
    // 0xbbd5c7d  add r9,0xFFFFFFFFFFFFFFF0
    r9 -= 0x10;
    // 0xbbd5c81  jne short 0xBBD5C70
    if (r9 != 0) goto L_bbd5c70;
    // 0xbbd5c83  jmp short 0xBBD5CC6
    goto L_bbd5cc6;

L_bbd5c85:
    // 0xbbd5c85  add rdx,rax
    rdx = rdx + rax;
    // 0xbbd5c88  cmp rcx,rdx
    // 0xbbd5c8b  jae short 0xBBD5CC6
    if (rcx >= rdx) goto L_bbd5cc6;
    // 0xbbd5c8d  sub ecx,eax
    rcx = rcx - rax;
    // 0xbbd5c8f  shr ecx,4
    rcx = rcx >> 4;
    // 0xbbd5c92  mov [rbp+0x3D0],cx
    FW(s, 0x3D0) = (uint16_t)rcx;
    // 0xbbd5c99  mov byte ptr [rbp+0x3D2],1
    FB(s, 0x3D2) = 1;
    // 0xbbd5ca0  lea rdx,[rbp+0x3D0]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x3D0);
    // 0xbbd5ca7  lea r8,[rbp+0x1B8]
    r8 = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x1B8);
    // 0xbbd5cae  mov rcx,r15
    rcx = r15;
    // 0xbbd5cb1  call 0x5679DB0   (lift: sub_5679db0)
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbbd5cb6  nop

L_bbd5cc6:
    // 0xbbd5cc6  mov rcx,[rbp+0x398]
    rcx = FQ(s, 0x398);
    // 0xbbd5ccd  mov r14,[rcx]
    r14 = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xbbd5cd0  cmp r13,0x10
    // 0xbbd5cd4  cmovae rcx,r14
    if (r13 >= 0x10) rcx = r14;
    // 0xbbd5cd8  cmp rdi,0x15
    // 0xbbd5cdc  mov r8d,0x15
    r8 = 0x15;
    // 0xbbd5ce2  cmovb r8,rdi
    if (rdi < 0x15) r8 = rdi;
    // 0xbbd5ce6  lea rdx,[0xF536651]   "shaders/text.fragment"
    rdx = imageBase() + kGlobalF536651;
    // 0xbbd5ced  sete bl
    rbx = (rbx & ~0xFFULL) | ((uint8_t)((int32_t)rax == 0));
    // 0xbbd5cf0  call 0xEEC6EB0   (lift: sub_eec6eb0)
    sub_eec6eb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0xbbd5cf5  test eax,eax
    // 0xbbd5cf7  sete r13b
    r13 = (r13 & ~0xFFULL) | ((uint8_t)((int32_t)rax == 0));
    // 0xbbd5cfb  and r13b,bl
    r13 = (r13 & ~0xFFULL) | ((r13 & 0xFF) & (rbx & 0xFF));
    // 0xbbd5cfe  cmp r13b,1
    // 0xbbd5d02  jne 0xBBD5DA7
    if ((r13 & 0xFF) != 1) goto L_bbd5da7;

    // 0xbbd5d08  mov rax,[rbp+0x3C0]
    rax = FQ(s, kSlotA2Spill);
    // 0xbbd5d0f  movups xmm0,[rax+0xF4]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0xF4);
    // 0xbbd5d16  movaps [rbp+0x310],xmm0
    FX(s, 0x310) = xmm0;
    // 0xbbd5d1d  mov qword ptr [rbp+0x1B8],1
    FQ(s, 0x1B8) = 1;
    // 0xbbd5d28  lea rax,[rbp+0x310]
    rax = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x310);
    // 0xbbd5d2f  mov [rbp+0x1C0],rax
    FQ(s, 0x1C0) = rax;
    // 0xbbd5d36  mov rax,[rbp+0x268]
    rax = FQ(s, 0x268);
    // 0xbbd5d3d  movzx r8d,word ptr [rbp+0x272]
    r8 = FW(s, 0x272);
    // 0xbbd5d45  mov edx,r8d
    rdx = r8 & 0xFFFFFFFFULL;
    // 0xbbd5d48  shl edx,4
    rdx = (rdx & ~0xFFFFFFFFULL) | ((rdx & 0xFFFFFFFFULL) << 4);
    // 0xbbd5d4b  mov rcx,rax
    rcx = rax;
    // 0xbbd5d4e  test r8d,r8d
    // 0xbbd5d51  je short 0xBBD5D75
    if ((r8 & 0xFFFF) == 0) goto L_bbd5d75;
    // 0xbbd5d53  mov r8,[0x12ADF300]
    r8 = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobal12ADF300);
    // 0xbbd5d5a  mov r9,rdx
    r9 = rdx;
    // 0xbbd5d5d  mov rcx,rax
    rcx = rax;

L_bbd5d60:
    // 0xbbd5d60  mov r10,[rcx]
    r10 = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xbbd5d63  cmp [r10+0x28],r8
    // 0xbbd5d67  je short 0xBBD5D75
    if (*reinterpret_cast<uintptr_t*>(r10 + 0x28) == r8) goto L_bbd5d75;
    // 0xbbd5d69  add rcx,0x10
    rcx += 0x10;
    // 0xbbd5d6d  add r9,0xFFFFFFFFFFFFFFF0
    r9 -= 0x10;
    // 0xbbd5d71  jne short 0xBBD5D60
    if (r9 != 0) goto L_bbd5d60;
    // 0xbbd5d73  jmp short 0xBBD5DA7
    goto L_bbd5da7;

L_bbd5d75:
    // 0xbbd5d75  add rdx,rax
    rdx = rdx + rax;
    // 0xbbd5d78  cmp rcx,rdx
    // 0xbbd5d7b  jae short 0xBBD5DA7
    if (rcx >= rdx) goto L_bbd5da7;
    // 0xbbd5d7d  sub ecx,eax
    rcx = rcx - rax;
    // 0xbbd5d7f  shr ecx,4
    rcx = rcx >> 4;
    // 0xbbd5d82  mov [rbp+0x3D0],cx
    FW(s, 0x3D0) = (uint16_t)rcx;
    // 0xbbd5d89  mov byte ptr [rbp+0x3D2],1
    FB(s, 0x3D2) = 1;
    // 0xbbd5d90  lea rdx,[rbp+0x3D0]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x3D0);
    // 0xbbd5d97  lea r8,[rbp+0x1B8]
    r8 = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x1B8);
    // 0xbbd5d9e  mov rcx,r15
    rcx = r15;
    // 0xbbd5da1  call 0x5679DB0   (lift: sub_5679db0)
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbbd5da6  nop

L_bbd5da7:
    // 0xbbd5da7  mov rsi,[rbp+0x2F0]
    rsi = FQ(s, 0x2F0);
    // 0xbbd5dae  cmp qword ptr [rbp+0x2F8],0x10
    // 0xbbd5db6  jb short 0xBBD5DC1
    if (FQ(s, 0x2F8) < 0x10) goto L_bbd5dc1;
    // 0xbbd5db8  mov rcx,[rbp+0x2E0]
    rcx = FQ(s, 0x2E0);
    // 0xbbd5dbf  jmp short 0xBBD5DC8
    goto L_bbd5dc8;

L_bbd5dc1:
    // 0xbbd5dc1  lea rcx,[rbp+0x2E0]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr(s) + 0x2E0);

L_bbd5dc8:
    // 0xbbd5dc8  cmp rsi,0x16
    // 0xbbd5dcc  mov r8d,0x16
    r8 = 0x16;
    // 0xbbd5dd2  cmovb r8,rsi
    if (rsi < 0x16) r8 = rsi;
    // 0xbbd5dd6  lea rdx,[0xF7CA28E]   "MeshFallbackForwardPBR"
    rdx = imageBase() + kGlobalF7CA28E;
    // 0xbbd5ddd  call 0xEEC6EB0   (lift: sub_eec6eb0)
    sub_eec6eb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0xbbd5de2  cmp rsi,0x16
    // 0xbbd5de6  jne 0xBBD5EB8
    if (rsi != 0x16) goto L_bbd5eb8;
    // 0xbbd5dec  test eax,eax
    // 0xbbd5dee  jne 0xBBD5EB8
    if ((int32_t)rax != 0) goto L_bbd5eb8;
    // 0xbbd5df4  mov rax,[rbp+0x3C0]
    rax = FQ(s, kSlotA2Spill);
    // 0xbbd5dfb  mov rax,[rax+0x108]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x108);
    // 0xbbd5e02  lea rcx,[rax+0x10]
    rcx = rax + 0x10;
    // 0xbbd5e06  test rax,rax
    bool _t2 = (rax != 0);
    // 0xbbd5e09  lea rax,[0x1232E708]   [data_1232e708]
    rax = imageBase() + kGlobal1232E708;
    // 0xbbd5e10  cmovne rax,rcx
    if (_t2) rax = rcx;
    // 0xbbd5e14  mov rcx,0x4367F75F5EAF8969
    rcx = 0x4367F75F5EAF8969ULL;
    // 0xbbd5e1e  cmp [rax],rcx
    // 0xbbd5e21  jne 0xBBD5EB8
    if (*reinterpret_cast<uintptr_t*>(rax) != rcx) goto L_bbd5eb8;
    // 0xbbd5e27  lea r15,[0x128C4FD0]   [data_128c4fd0]
    r15 = imageBase() + kGlobal128C4FD0;
    // 0xbbd5e2e  mov rcx,r15
    rcx = r15;
    // 0xbbd5e31  call 0xE943178   (unresolved: sub_e943178)
    (*reinterpret_cast<void (*)(uintptr_t)>(imageBase() + kGlobalE943178))(rcx);
    // 0xbbd5e36  lock inc qword ptr [0x128C5030]   [data_128c5030]
    (*reinterpret_cast<volatile uint64_t*>(imageBase() + kGlobal128C5030))++;
    // 0xbbd5e3e  mov rcx,r15
    rcx = r15;
    // 0xbbd5e41  call 0xE94319C   (unresolved: sub_e94319c)
    (*reinterpret_cast<void (*)(uintptr_t)>(imageBase() + kGlobalE94319C))(rcx);
    // 0xbbd5e46  mov rdi,[0x128C5038]   [data_128c5038]
    rdi = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobal128C5038);
    // 0xbbd5e4d  test rdi,rdi
    // 0xbbd5e50  je short 0xBBD5E7E
    if (rdi == 0) goto L_bbd5e7e;
    // 0xbbd5e52  cmp byte ptr [rdi],1
    // 0xbbd5e55  jne short 0xBBD5E7E
    if (*reinterpret_cast<uint8_t*>(rdi) != 1) goto L_bbd5e7e;

    // ---- CHUNK BOUNDARY at 0xbbd5e57 ----
    // Sync state for chunk 2 entry (fallthrough from 0xbbd5e55)
    // Callee-saved regs + xmm6 go into ChunkState_c00; scratch regs live in frame
    SYNC_EXIT_CHUNK2; return;

L_bbd5e7e:
    // 0xbbd5e7e  -- chunk 2 entry point (not in this chunk)
    SYNC_EXIT_CHUNK2; return;
}




