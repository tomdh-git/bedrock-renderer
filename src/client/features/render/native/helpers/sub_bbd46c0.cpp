// LIFT 0xbbd46c0 size 0x2e89 1.26.62.01 sub_bbd46c0
#include "client/features/render/native/Lift.h"
#include "sub_bbd46c0.h"

namespace native {

// Forward declarations for callees
extern "C" void sub_358c40(void* a, void* b);
extern "C" void sub_9b020(void* a, void* b, void* c);
extern "C" void sub_5679db0(void* a, void* b, void* c);
extern "C" void sub_567cf50(void* a, void* b);
extern "C" void sub_567d280(void* a, void* b, void* c);
extern "C" void sub_567d9f0(void* a, void* b);
extern "C" void sub_567db00(void* a);
extern "C" void sub_567dbb0(void* a, void* b, void* c, void* d);
extern "C" void sub_567e2b0(void* a, void* b);
extern "C" void sub_82be0(void* a);
extern "C" void sub_9d6d0(void* a, std::uint64_t b, void* c, void* d);
extern "C" void sub_bcaba00(void* a, void* b, void* c, void* d);
extern "C" void sub_bcbf730(void* a, void* b, void* c);
extern "C" void sub_e86b370(void* a, void* b, void* c);
extern "C" void sub_eec59f0(void* a);
extern "C" void sub_58f330(void* a);

extern "C" void sub_eec6ec0(void* a, void* b, std::uint64_t c);
extern "C" void sub_eec5a10(void* a);
extern "C" void sub_9bc830(std::uint64_t a);
extern "C" void sub_e93bf00(void* a, void* b, std::uint64_t c, std::uint64_t d);

extern "C" void sub_e935700(void* a, std::uint64_t b);
extern "C" void sub_e943178(void* a);
extern "C" void sub_e94319c(void* a);
extern "C" void sub_3b2020(std::uint64_t a);
extern "C" void sub_16f1a20(std::uint64_t a, std::uint64_t b);
extern "C" void sub_e869ff0(std::uint64_t a, std::uint64_t b);
extern "C" void sub_7e6d0(std::uint64_t a);
extern "C" void sub_66a0ec0(std::uint64_t a, std::uint64_t b, std::uint64_t c, std::uint64_t d);
extern "C" void sub_73150(std::uint64_t a);
extern "C" void sub_e938cb0(std::uint64_t a);
extern "C" void sub_e938d70(std::uint64_t a);
extern "C" void sub_79580(std::uint64_t a);
extern "C" void sub_e935740(std::uint64_t a);
extern "C" void sub_eec5a00(std::uint32_t a);
extern "C" void sub_75720();


// Frame access helpers (rbp = frame + 0x80)
union Xmm {
    __m128 v;
    unsigned char b[16];
    Xmm() : v(_mm_setzero_ps()) {}
    Xmm(const __m128& s) : v(s) {}
    operator __m128() const { return v; }
};
template <class T>
static inline void frame_write_xmm(std::uint8_t* frame, std::size_t off, const T& val) {
    for (int _i = 0; _i < 16; _i++) (frame + 0x80 + off)[_i] = reinterpret_cast<const unsigned char*>(&val)[_i];
}
static inline Xmm frame_read_xmm(std::uint8_t* frame, std::size_t off) {
    Xmm r{};
    for (int _i = 0; _i < 16; _i++) r.b[_i] = (frame + 0x80 + off)[_i];
    return r;
}
static inline uintptr_t& FQ(std::uint8_t* frame, std::size_t off) { return *reinterpret_cast<uintptr_t*>(frame + 0x80 + off); }
static inline uint8_t& FB(std::uint8_t* frame, std::size_t off) { return frame[0x80 + off]; }
static inline __m128& FX(std::uint8_t* frame, std::size_t off) { return *reinterpret_cast<__m128*>(frame + 0x80 + off); }
static inline uint16_t& FW(std::uint8_t* frame, std::size_t off) { return *reinterpret_cast<uint16_t*>(frame + 0x80 + off); }

void sub_bbd46c0(void* a0, void* a1, void* a2, std::uint32_t a3)
{
    // locals
    uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    uintptr_t rdi = 0, rsi = 0, rbx = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    __m128 xmm0 = {}, xmm1 = {}, xmm2 = {}, xmm3 = {}, xmm4 = {}, xmm5 = {}, xmm6 = {}, xmm7 = {};
    std::uint32_t eax = 0, ebx = 0, ecx = 0, edx = 0, esi = 0, edi = 0;
    std::uint32_t r8d = 0, r9d = 0, r10d = 0;
    Xmm xmm0_val;
    std::uint8_t frame[0x4D8] = {};
    std::uint8_t* state = frame;
    std::uint8_t* rbpPtr = frame + 0x80;

    // entry register mapping (x64 ABI: rcx=a0, rdx=a1, r8=a2, r9d=a3)
    rcx = reinterpret_cast<uintptr_t>(a0);
    rdx = reinterpret_cast<uintptr_t>(a1);
    r8 = reinterpret_cast<uintptr_t>(a2);
    r9 = a3;
    rdi = rcx;
    rsi = rdx;
    rbx = r9;
    r14 = r8;

    // 0xbbd46c0..0xbbd46e9  Prologue: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x498; lea rbp,[rsp+0x80]; movaps [rbp+0x400],xmm7; movaps [rbp+0x3F0],xmm6; mov [rbp+0x3E8],-2
    FQ(frame, 0x450) = 0; // saved rbp
    FQ(frame, 0x448) = r15; // saved r15
    FQ(frame, 0x440) = r14; // saved r14
    FQ(frame, 0x438) = r13; // saved r13
    FQ(frame, 0x430) = r12; // saved r12
    FQ(frame, 0x428) = rsi; // saved rsi
    FQ(frame, 0x420) = rdi; // saved rdi
    FQ(frame, 0x418) = rbx; // saved rbx
    FX(frame, 0x400) = xmm7; // saved xmm7
    FX(frame, 0x3F0) = xmm6; // saved xmm6
    FQ(frame, 0x3E8) = 0xFFFFFFFFFFFFFFFEULL; // marker

    // CHUNK 0xbbd46c0..0xbbd5e57
// (locals moved to function prologue)
    // SYNC_EXIT_CHUNK2 removed (joined function)
    // (driver will call chunk c01 next with the same ChunkState_c00)

    // (prologue state-save removed; frame is a local array)

    // 0xbbd46f4  mov ebx,r9d
    rbx = (uint32_t)rbx;  // a3 = r9d at entry; rbx holds a3
    // 0xbbd46f7  mov r14,r8
    r14 = r14;            // a2 -> r14 (already from state)
    // 0xbbd46fa  mov [rbp+0x1A8],rdx   (a1 spill)
    FQ(frame, kSlotA1Spill) = rsi;  // a1 = rsi at entry (state.rsi = a1)
    // 0xbbd4701  mov [rbp+0x308],rcx   (a0 spill, out pointer)
    FQ(frame, kSlotA0Spill) = rdi;  // a0 = rdi at entry (state.rdi = a0)
    // 0xbbd4708  mov rax,[r8+0x108]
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
    FQ(frame, kSlotStrPtr) = rcx;
    // 0xbbd4731  lea r13,[r14+0xE0]
    r13 = r14 + 0xE0;     // R a2+0xE0

    // 0xbbd4738..0xbbd4781  zero key array [rbp+0xE0..0x17F] (10 xmm stores)
    xmm0 = _mm_setzero_ps();
    FX(frame, 0x170) = xmm0;
    FX(frame, 0x160) = xmm0;
    FX(frame, 0x150) = xmm0;
    FX(frame, 0x140) = xmm0;
    FX(frame, 0x130) = xmm0;
    FX(frame, 0x120) = xmm0;
    FX(frame, 0x110) = xmm0;
    FX(frame, 0x100) = xmm0;
    FX(frame, 0xF0)  = xmm0;
    FX(frame, 0xE0)  = xmm0;
    // 0xbbd4781  mov qword ptr [rbp+0x180],0
    FQ(frame, kSlotKeyCount) = 0;

    // 0xbbd478c  cmp byte ptr [r14+0xE0],0
    // 0xbbd4794  je 0xBBD481C
    // 0xbbd479a  jmp 0xBBD493D
    if (*reinterpret_cast<std::uint8_t*>(r14 + 0xE0) == 0) goto L_bbd481c;
    goto L_bbd493d;

L_bbd479f:
    // 0xbbd479f  lea r13,[r14+0xE0]
    r13 = r14 + 0xE0;
    // 0xbbd47a6..0xbbd47ef  zero key array (same 10 stores)
    xmm0 = _mm_setzero_ps();
    FX(frame, 0x170) = xmm0;
    FX(frame, 0x160) = xmm0;
    FX(frame, 0x150) = xmm0;
    FX(frame, 0x140) = xmm0;
    FX(frame, 0x130) = xmm0;
    FX(frame, 0x120) = xmm0;
    FX(frame, 0x110) = xmm0;
    FX(frame, 0x100) = xmm0;
    FX(frame, 0xF0)  = xmm0;
    FX(frame, 0xE0)  = xmm0;
    // 0xbbd47ef  mov qword ptr [rbp+0x180],0
    FQ(frame, kSlotKeyCount) = 0;
    // 0xbbd47fa  mov eax,0xF0
    // 0xbbd47ff  mov [rbp+0x398],rax
    FQ(frame, kSlotStrPtr) = 0xF0;
    // 0xbbd4806  mov r12d,0xD0
    r12 = 0xD0;
    // 0xbbd480c  xor edi,edi
    rdi = 0;
    // 0xbbd480e  cmp byte ptr [r14+0xE0],0
    // 0xbbd4816  jne 0xBBD4941
    if (*reinterpret_cast<std::uint8_t*>(r14 + 0xE0) != 0) goto L_bbd4941;

L_bbd481c:
    // 0xbbd481c  mov qword ptr [rbp+0x238],0
    FQ(frame, 0x238) = 0;
    // 0xbbd4827  mov qword ptr [rbp+0x240],0xA
    FQ(frame, 0x240) = 0xA;
    // 0xbbd4832  mov qword ptr [rbp+0x248],0xF
    FQ(frame, 0x248) = 0xF;
    // 0xbbd483d  mov rax,[0xF7C86B5]   "ALPHA_TEST"
    rax = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobalF7C86B5);
    // 0xbbd4844  mov [rbp+0x230],rax
    FQ(frame, 0x230) = rax;
    // 0xbbd484b  movzx eax,word ptr [0xF7C86BD]
    rax = *reinterpret_cast<uint16_t*>(imageBase() + kGlobalF7C86BD);
    // 0xbbd4852  mov [rbp+0x238],ax
    FW(frame, 0x238) = (uint16_t)rax;
    // 0xbbd4859  lea rcx,[rdi+0x98]
    rcx = rdi + 0x98;
    // 0xbbd4860  lea rdx,[rbp+0x230]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr + 0x230);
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
    // 0xbbd48c6  call 0xE93BF00    (UNRESOLVED: direct call via imageBase() + 0xE93BF00)
    rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(imageBase() + kGlobalE93BF00))(rcx, rdx, r8, r9);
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
    rax = FQ(frame, 0x248);
    // 0xbbd48e6  cmp rax,0x10
    // 0xbbd48ea  jb short 0xBBD4924
    if (rax < 0x10) goto L_bbd4924;
    // 0xbbd48ec  mov rcx,[rbp+0x230]
    rcx = FQ(frame, 0x230);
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
    if (rcx >= 0x20) { goto loc_bbd5e57; }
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
    FX(frame, 0x240) = xmm0;
    // 0xbbd494b  movaps [rbp+0x230],xmm0
    FX(frame, 0x230) = xmm0;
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
        rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax))(rcx, rdx);
    }
    // 0xbbd496b  test rax,rax
    // 0xbbd496e  je 0xBBD6E97   (SYNC_EXIT to chunk 2)
    if (rax == 0) { goto loc_bbd5e57; }
L_bbd4974:
    // 0xbbd4974  mov [rbp+0x230],rax
    FQ(frame, 0x230) = rax;
    // 0xbbd497b  mov qword ptr [rbp+0x240],0x17
    FQ(frame, 0x240) = 0x17;
    // 0xbbd4986  mov qword ptr [rbp+0x248],0x1F
    FQ(frame, 0x248) = 0x1F;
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
    rdx = reinterpret_cast<uintptr_t>(rbpPtr + 0x230);
    // 0xbbd49b8  call 0x358C40   (boundary stl: sub_358c40)
    sub_358c40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbbd49bd  mov rsi,rax
    rsi = rax;
    // 0xbbd49c0  mov rdi,[rdi+0x98]
    rdi = *reinterpret_cast<uintptr_t*>(rdi + 0x98);
    // 0xbbd49c7  mov rax,[rbp+0x248]
    rax = FQ(frame, 0x248);
    // 0xbbd49ce  cmp rax,0x10
    // 0xbbd49d2  jb short 0xBBD4A0C
    if (rax < 0x10) goto L_bbd4a0c;
    // 0xbbd49d4  mov rcx,[rbp+0x230]
    rcx = FQ(frame, 0x230);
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
    if (rcx >= 0x20) { goto loc_bbd5e57; }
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
    rax = FQ(frame, kSlotKeyCount);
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
    FQ(frame, kSlotKeyArray + rax) = rdx;
    // 0xbbd4a2e  lea rdx,[0xF5F4D16]   "On_DiscardValueBased"
    rdx = imageBase() + kGlobalF5F4D16;
    // 0xbbd4a35  lea r8,[0xF5F4CFF]   "On_VertexTintMaskBased"
    r8 = imageBase() + kGlobalF5F4CFF;
    // 0xbbd4a3c  cmove r8,rdx
    if (rcx != 0) r8 = rdx;
    // 0xbbd4a40  mov qword ptr [rbp+rax+0xE8],9
    FQ(frame, kSlotKeyArray + rax + 0x8) = 9;
    // 0xbbd4a4c  lea rcx,[rcx*2+0x14]
    rcx = rcx * 2 + 0x14;
    // 0xbbd4a54  mov [rbp+rax+0xF0],r8
    FQ(frame, kSlotKeyArray + rax + 0x10) = r8;
    // 0xbbd4a5c  mov [rbp+rax+0xF8],rcx
    FQ(frame, kSlotKeyArray + rax + 0x18) = rcx;
    // 0xbbd4a64  inc qword ptr [rbp+0x180]
    FQ(frame, kSlotKeyCount) = FQ(frame, kSlotKeyCount) + 1;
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
    FX(frame, 0x240) = xmm0;
    // 0xbbd4a89  movaps [rbp+0x230],xmm0
    FX(frame, 0x230) = xmm0;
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
        rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax))(rcx, rdx);
    }
    // 0xbbd4aa9  test rax,rax
    // 0xbbd4aac  je 0xBBD6E82   (SYNC_EXIT to chunk 2)
    if (rax == 0) { goto loc_bbd5e57; }
L_bbd4ab2:
    // 0xbbd4ab2  mov [rbp+0x230],rax
    FQ(frame, 0x230) = rax;
    // 0xbbd4ab9  mov qword ptr [rbp+0x240],0x10
    FQ(frame, 0x240) = 0x10;
    // 0xbbd4ac4  mov qword ptr [rbp+0x248],0x1F
    FQ(frame, 0x248) = 0x1F;
    // 0xbbd4acf  movups xmm6,[0xF7C8894]   "MULTI_COLOR_TINT"
    xmm6 = *reinterpret_cast<__m128*>(imageBase() + kGlobalF7C8894);
    // 0xbbd4ad6  movups [rax],xmm6
    *reinterpret_cast<__m128*>(rax) = xmm6;
    // 0xbbd4ad9  mov byte ptr [rax+0x10],0
    *reinterpret_cast<uint8_t*>(rax + 0x10) = 0;
    // 0xbbd4add  lea rcx,[rdi+0x98]
    rcx = rdi + 0x98;
    // 0xbbd4ae4  lea r15,[rbp+0x230]
    r15 = (uintptr_t)(rbpPtr + 0x230);
    // 0xbbd4aeb  mov rdx,r15
    rdx = r15;
    // 0xbbd4aee  call 0x358C40   (boundary stl: sub_358c40)
    sub_358c40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbbd4af3  mov rsi,rax
    rsi = rax;
    // 0xbbd4af6  mov rdi,[rdi+0x98]
    rdi = *reinterpret_cast<uintptr_t*>(rdi + 0x98);
    // 0xbbd4afd  mov rax,[rbp+0x248]
    rax = FQ(frame, 0x248);
    // 0xbbd4b04  cmp rax,0x10
    // 0xbbd4b08  jb short 0xBBD4B42
    if (rax < 0x10) goto L_bbd4b42;
    // 0xbbd4b0a  mov rcx,[rbp+0x230]
    rcx = FQ(frame, 0x230);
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
    if (rcx >= 0x20) { goto loc_bbd5e57; }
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
    rax = FQ(frame, kSlotKeyCount);
    // 0xbbd4b4e  shl rax,5
    rax = rax << 5;
    // 0xbbd4b52  lea rcx,[0xF531E40]   "MultiColorTint"
    rcx = imageBase() + kGlobalF531E40;
    // 0xbbd4b59  mov [rbp+rax+0xE0],rcx
    FQ(frame, kSlotKeyArray + rax) = rcx;
    // 0xbbd4b61  mov qword ptr [rbp+rax+0xE8],0xE
    FQ(frame, kSlotKeyArray + rax + 0x8) = 0xE;
    // 0xbbd4b6d  lea rcx,[0xF598D3A]
    rcx = imageBase() + kGlobalF598D3A;
    // 0xbbd4b74  mov [rbp+rax+0xF0],rcx
    FQ(frame, kSlotKeyArray + rax + 0x10) = rcx;
    // 0xbbd4b7c  mov qword ptr [rbp+rax+0xF8],2
    FQ(frame, kSlotKeyArray + rax + 0x18) = 2;
    // 0xbbd4b88  inc qword ptr [rbp+0x180]
    FQ(frame, kSlotKeyCount) = FQ(frame, kSlotKeyCount) + 1;

L_bbd4b8f:
    // 0xbbd4b8f  cmp qword ptr [r14+0x88],0
    // 0xbbd4b97  jne short 0xBBD4BE1
    if (*reinterpret_cast<uintptr_t*>(r14 + 0x88) != 0) goto L_bbd4be1;
    // 0xbbd4b99  mov rax,[rbp+0x180]
    rax = FQ(frame, kSlotKeyCount);
    // 0xbbd4ba0  shl rax,5
    rax = rax << 5;
    // 0xbbd4ba4  lea rcx,[0xF557304]   "UseTextures"
    rcx = imageBase() + kGlobalF557304;
    // 0xbbd4bab  mov [rbp+rax+0xE0],rcx
    FQ(frame, kSlotKeyArray + rax) = rcx;
    // 0xbbd4bb3  mov qword ptr [rbp+rax+0xE8],0xB
    FQ(frame, kSlotKeyArray + rax + 0x8) = 0xB;
    // 0xbbd4bbf  lea rcx,[0xF5BAC48]
    rcx = imageBase() + kGlobalF5BAC48;
    // 0xbbd4bc6  mov [rbp+rax+0xF0],rcx
    FQ(frame, kSlotKeyArray + rax + 0x10) = rcx;
    // 0xbbd4bce  mov qword ptr [rbp+rax+0xF8],3
    FQ(frame, kSlotKeyArray + rax + 0x18) = 3;
    // 0xbbd4bda  inc qword ptr [rbp+0x180]
    FQ(frame, kSlotKeyCount) = FQ(frame, kSlotKeyCount) + 1;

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
    FQ(frame, 0x1B0) = r12;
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
    // 0xbbd4c17  call 0xEEC6EB0   (import:memcmp thunk)
    rax = (uintptr_t)std::memcmp(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (std::size_t)r8);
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
    // 0xbbd4c33  call 0xEEC6EB0   (import:memcmp thunk)
    rax = (uintptr_t)std::memcmp(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (std::size_t)r8);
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
    rax = FQ(frame, kSlotKeyCount);
    // 0xbbd4c4b  shl rax,5
    rax = rax << 5;
    // 0xbbd4c4f  lea rcx,[0xF53A332]
    rcx = imageBase() + kGlobalF53A332;
    // 0xbbd4c56  mov [rbp+rax+0xE0],rcx
    FQ(frame, kSlotKeyArray + rax) = rcx;
    // 0xbbd4c5e  mov qword ptr [rbp+rax+0xE8],3
    FQ(frame, kSlotKeyArray + rax + 0x8) = 3;
    // 0xbbd4c6a  lea rcx,[0xF598D3A]
    rcx = imageBase() + kGlobalF598D3A;
    // 0xbbd4c71  mov [rbp+rax+0xF0],rcx
    FQ(frame, kSlotKeyArray + rax + 0x10) = rcx;
    // 0xbbd4c79  mov qword ptr [rbp+rax+0xF8],2
    FQ(frame, kSlotKeyArray + rax + 0x18) = 2;
    // 0xbbd4c85  inc qword ptr [rbp+0x180]
    FQ(frame, kSlotKeyCount) = FQ(frame, kSlotKeyCount) + 1;
    // 0xbbd4c8c  mov cl,1
    rcx = (rcx & ~0xFFULL) | 1;

L_bbd4c8e:
    // 0xbbd4c8e  mov [rbp+0x1A4],ecx
    FB(frame, kSlotFlag1A4) = (uint8_t)(rcx & 0xFF);
    // 0xbbd4c94  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbbd4c97  movaps [rbp+0x2E0],xmm0
    FX(frame, 0x2E0) = xmm0;
    // 0xbbd4c9e  mov qword ptr [rbp+0x2F0],0
    FQ(frame, 0x2F0) = 0;
    // 0xbbd4ca9  mov qword ptr [rbp+0x2F8],0xF
    FQ(frame, 0x2F8) = 0xF;
    // 0xbbd4cb4  cmp byte ptr [r14+0xDF],1
    // 0xbbd4cbc  mov [rbp+0x3C0],r14
    FQ(frame, kSlotA2Spill) = r14;
    // 0xbbd4cc3  mov [rbp+0xD8],r13
    FQ(frame, 0xD8) = r13;
    // 0xbbd4cca  jne short 0xBBD4D15
    if (*reinterpret_cast<std::uint8_t*>(r14 + 0xDF) != 1) goto L_bbd4d15;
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
    // 0xbbd4cf2  call 0xEEC7570   (import:strlen thunk)
    rax = (uintptr_t)std::strlen(reinterpret_cast<const char*>(rcx));
    // 0xbbd4cf7  mov rsi,rax
    rsi = rax;
    // 0xbbd4cfa  cmp rax,0xF
    // 0xbbd4cfe  jbe short 0xBBD4D5E
    if (rax <= 0xF) goto L_bbd4d5e;
    // 0xbbd4d00  lea rcx,[rbp+0x2E0]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr + 0x2E0);
    // 0xbbd4d07  mov rdx,rsi
    rdx = rsi;
    // 0xbbd4d0a  mov r9,r12
    r9 = r12;
    // 0xbbd4d0d  call 0x9D6D0   (boundary stl: sub_9d6d0)
    sub_9d6d0(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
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
    // 0xbbd4d3b  call 0xEEC7570   (import:strlen thunk)
    rax = (uintptr_t)std::strlen(reinterpret_cast<const char*>(rcx));
    // 0xbbd4d40  mov rsi,rax
    rsi = rax;
    // 0xbbd4d43  cmp rax,0xF
    // 0xbbd4d47  jbe short 0xBBD4D5E
    if (rax <= 0xF) goto L_bbd4d5e;
    // 0xbbd4d49  lea rcx,[rbp+0x2E0]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr + 0x2E0);
    // 0xbbd4d50  mov rdx,rsi
    rdx = rsi;
    // 0xbbd4d53  mov r9,r12
    r9 = r12;
    // 0xbbd4d56  call 0x9D6D0   (boundary stl: sub_9d6d0)
    sub_9d6d0(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbbd4d5b  nop
    // 0xbbd4d5c  jmp short 0xBBD4D7F
    goto L_bbd4d7f;

L_bbd4d5e:
    // 0xbbd4d5e  mov [rbp+0x2F0],rsi
    FQ(frame, 0x2F0) = rsi;
    // 0xbbd4d65  lea rcx,[rbp+0x2E0]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr + 0x2E0);
    // 0xbbd4d6c  mov rdx,r12
    rdx = r12;
    // 0xbbd4d6f  mov r8,rsi
    r8 = rsi;
    // 0xbbd4d72  call 0xEEC6EC0   (lift: sub_eec6ec0)
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0xbbd4d77  mov byte ptr [rbp+rsi+0x2E0],0
    FB(frame, 0x2E0 + rsi) = 0;

L_bbd4d7f:
    // 0xbbd4d7f  mov rcx,[rbp+0x180]
    rcx = FQ(frame, kSlotKeyCount);
    // 0xbbd4d86  cmp bl,2
    // 0xbbd4d89  jne short 0xBBD4DE3
    if ((rbx & 0xFF) != 2) goto L_bbd4de3;
    // 0xbbd4d8b  mov rax,[rbp+0x1A8]
    rax = FQ(frame, kSlotA1Spill);
    // 0xbbd4d92  cmp byte ptr [rax+0x74],0
    // 0xbbd4d96  je short 0xBBD4DE3
    if (*reinterpret_cast<uint8_t*>(rax + 0x74) == 0) goto L_bbd4de3;
    // 0xbbd4d98  shl rcx,5
    rcx = rcx << 5;
    // 0xbbd4d9c  lea rax,[0xF5B7E07]   "PointLightShading"
    rax = imageBase() + kGlobalF5B7E07;
    // 0xbbd4da3  mov [rbp+rcx+0xE0],rax
    FQ(frame, kSlotKeyArray + rcx) = rax;
    // 0xbbd4dab  mov qword ptr [rbp+rcx+0xE8],0x11
    FQ(frame, kSlotKeyArray + rcx + 0x8) = 0x11;
    // 0xbbd4db7  lea rax,[0xF598D3A]
    rax = imageBase() + kGlobalF598D3A;
    // 0xbbd4dbe  mov [rbp+rcx+0xF0],rax
    FQ(frame, kSlotKeyArray + rcx + 0x10) = rax;
    // 0xbbd4dc6  mov qword ptr [rbp+rcx+0xF8],2
    FQ(frame, kSlotKeyArray + rcx + 0x18) = 2;
    // 0xbbd4dd2  mov rcx,[rbp+0x180]
    rcx = FQ(frame, kSlotKeyCount);
    // 0xbbd4dd9  inc rcx
    rcx++;
    // 0xbbd4ddc  mov [rbp+0x180],rcx
    FQ(frame, kSlotKeyCount) = rcx;

L_bbd4de3:
    // 0xbbd4de3  cmp qword ptr [rbp+0x2F8],0x10
    // 0xbbd4deb  jb short 0xBBD4DF6
    if (FQ(frame, 0x2F8) < 0x10) goto L_bbd4df6;
    // 0xbbd4ded  mov r13,[rbp+0x2E0]
    r13 = FQ(frame, 0x2E0);
    // 0xbbd4df4  jmp short 0xBBD4DFD
    goto L_bbd4dfd;

L_bbd4df6:
    // 0xbbd4df6  lea r13,[rbp+0x2E0]
    r13 = (uintptr_t)(rbpPtr + 0x2E0);

L_bbd4dfd:
    // 0xbbd4dfd  mov rax,[rbp+0x1A8]
    rax = FQ(frame, kSlotA1Spill);
    // 0xbbd4e04  mov r9,[rax+0x40]
    r9 = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0xbbd4e08  mov r10,[rax+0x68]
    r10 = *reinterpret_cast<uintptr_t*>(rax + 0x68);
    // 0xbbd4e0c  mov r11,[rbp+0x2F0]
    r11 = FQ(frame, 0x2F0);
    // 0xbbd4e13  mov qword ptr [rbp+0x48],0
    FQ(frame, 0x48) = 0;
    // 0xbbd4e1b  mov rsi,0x7FFFFFFFFFFFFFF
    rsi = 0x7FFFFFFFFFFFFFFULL;
    // 0xbbd4e25  test rcx,rcx
    // 0xbbd4e28  mov [rbp+0xD0],r9
    FQ(frame, 0xD0) = r9;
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
    rdx = reinterpret_cast<uintptr_t>(rbpPtr + 0xE0);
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
    rdx = reinterpret_cast<uintptr_t>(rbpPtr + 0xE0);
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
    FX(frame, rax - 0x48) = xmm1;
    // 0xbbd4e80  movups [rbp+rax-0x58],xmm0
    FX(frame, rax - 0x58) = xmm0;
    // 0xbbd4e85  mov rax,[rbp+0x48]
    rax = FQ(frame, 0x48);
    // 0xbbd4e89  inc rax
    rax++;
    // 0xbbd4e8c  mov [rbp+0x48],rax
    FQ(frame, 0x48) = rax;
    // 0xbbd4e90  shl rax,5
    // 0xbbd4e94  movups xmm0,[rdx+0x20]
    xmm0 = *reinterpret_cast<__m128*>(rdx + 0x20);
    // 0xbbd4e98  movups xmm1,[rdx+0x30]
    xmm1 = *reinterpret_cast<__m128*>(rdx + 0x30);
    // 0xbbd4e9c  movups [rbp+rax-0x48],xmm1
    FX(frame, rax - 0x48) = xmm1;
    // 0xbbd4ea1  movups [rbp+rax-0x58],xmm0
    FX(frame, rax - 0x58) = xmm0;
    // 0xbbd4ea6  mov rax,[rbp+0x48]
    rax = FQ(frame, 0x48);
    // 0xbbd4eaa  inc rax
    rax++;
    // 0xbbd4ead  mov [rbp+0x48],rax
    FQ(frame, 0x48) = rax;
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
    FX(frame, rax - 0x48) = xmm1;
    // 0xbbd4ed0  movups [rbp+rax-0x58],xmm0
    FX(frame, rax - 0x58) = xmm0;
    // 0xbbd4ed5  mov rax,[rbp+0x48]
    rax = FQ(frame, 0x48);
    // 0xbbd4ed9  inc rax
    rax++;
    // 0xbbd4edc  mov [rbp+0x48],rax
    FQ(frame, 0x48) = rax;

L_bbd4ee0:
    // 0xbbd4ee0  mov r12,0x100000001B3
    r12 = 0x100000001B3ULL;
    // 0xbbd4eea  test r11,r11
    // 0xbbd4eed  mov [rbp+0x300],r10
    FQ(frame, 0x300) = r10;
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
    FQ(frame, kSlotHashState) = r8;
    // 0xbbd4f9e  mov qword ptr [rbp+0x2D0],0
    FQ(frame, 0x2D0) = 0;
    // 0xbbd4fa9  test rax,rax
    // 0xbbd4fac  mov [rbp+0x190],r11
    FQ(frame, 0x190) = r11;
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
    rdx = reinterpret_cast<uintptr_t>(rbpPtr - 0x58);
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
    rdx = reinterpret_cast<uintptr_t>(rbpPtr - 0x58);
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
    FX(frame, rcx + 0x240) = xmm1;
    // 0xbbd5003  movups [rbp+rcx+0x230],xmm0
    FX(frame, rcx + 0x230) = xmm0;
    // 0xbbd500b  mov rcx,[rbp+0x2D0]
    rcx = FQ(frame, 0x2D0);
    // 0xbbd5012  inc rcx
    rcx++;
    // 0xbbd5015  mov [rbp+0x2D0],rcx
    FQ(frame, 0x2D0) = rcx;
    // 0xbbd501c  shl rcx,5
    // 0xbbd5020  movups xmm0,[rdx+0x20]
    xmm0 = *reinterpret_cast<__m128*>(rdx + 0x20);
    // 0xbbd5024  movups xmm1,[rdx+0x30]
    xmm1 = *reinterpret_cast<__m128*>(rdx + 0x30);
    // 0xbbd5028  movups [rbp+rcx+0x240],xmm1
    FX(frame, rcx + 0x240) = xmm1;
    // 0xbbd5030  movups [rbp+rcx+0x230],xmm0
    FX(frame, rcx + 0x230) = xmm0;
    // 0xbbd5038  mov rcx,[rbp+0x2D0]
    rcx = FQ(frame, 0x2D0);
    // 0xbbd503f  inc rcx
    rcx++;
    // 0xbbd5042  mov [rbp+0x2D0],rcx
    FQ(frame, 0x2D0) = rcx;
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
    FX(frame, rcx + 0x240) = xmm1;
    // 0xbbd506a  movups [rbp+rcx+0x230],xmm0
    FX(frame, rcx + 0x230) = xmm0;
    // 0xbbd5072  mov rcx,[rbp+0x2D0]
    rcx = FQ(frame, 0x2D0);
    // 0xbbd5079  inc rcx
    rcx++;
    // 0xbbd507c  mov [rbp+0x2D0],rcx
    FQ(frame, 0x2D0) = rcx;

L_bbd5083:
    // 0xbbd5083  test rcx,rcx
    // 0xbbd5086  je 0xBBD523C
    if (rcx == 0) goto L_bbd523c;
    // 0xbbd508c  shl rcx,5
    // 0xbbd5090  add rcx,rbp
    rcx = (rcx << 5) + (uintptr_t)rbpPtr;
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
    FQ(frame, 0x3A8) = rax;
    // 0xbbd5245  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobal1233E1B0);
    // 0xbbd524c  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xbbd524f  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0xbbd5253  mov dl,0x30
    rdx = (rdx & ~0xFFULL) | 0x30;
    // 0xbbd5255  call qword ptr [0xF99FFA0]   (CFG dispatch: call through rax, the vtable function)
    // rcx holds allocator object from 0xbbd5245, rdx = 0x30
    rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax))(rcx, rdx);
    // 0xbbd525b  nop
    // 0xbbd525c  mov ebx,eax
    rbx = (uint32_t)rax;
    // 0xbbd525e  mov r14,[rbp+0x300]
    r14 = FQ(frame, 0x300);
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
    FB(frame, kSlot3CF) = (uint8_t)(rbx & 0xFF);
    // 0xbbd5286  jne 0xBBD6F04   (SYNC_EXIT to chunk 2)
    if ((int32_t)rax != 0) { goto loc_bbd5e57; }
    // 0xbbd528c  cmp dword ptr [r14+0xE4],0x7FFFFFFF
    // 0xbbd5297  mov rcx,r14
    rcx = r14;
    // 0xbbd529a  je 0xBBD6F0F   (SYNC_EXIT to chunk 2)
    if (*reinterpret_cast<int32_t*>(r14 + 0xE4) == 0x7FFFFFFF) { goto loc_bbd5e57; }
    // 0xbbd52a0  mov rax,[rbp+0x3A0]
    rax = FQ(frame, kSlotHashState);
    // 0xbbd52a7  movzx r8d,byte ptr [rbp+0x3A8]
    r8 = FB(frame, 0x3A8);
    // 0xbbd52af  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325ULL;
    // 0xbbd52b9  mov [rbp+0x3B0],rdx
    FQ(frame, kSlot3D0) = rdx;
    // 0xbbd52c0  xor r8,rdx
    r8 = r8 ^ rdx;
    // 0xbbd52c3  imul r8,r12
    r8 = r8 * r12;
    // 0xbbd52c7  movzx edx,byte ptr [rbp+0x3A9]
    rdx = FB(frame, 0x3A9);
    // 0xbbd52ce  xor rdx,r8
    rdx = rdx ^ r8;
    // 0xbbd52d1  imul rdx,r12
    rdx = rdx * r12;
    // 0xbbd52d5  movzx r8d,byte ptr [rbp+0x3AA]
    r8 = FB(frame, 0x3AA);
    // 0xbbd52dd  xor r8,rdx
    r8 = r8 ^ rdx;
    // 0xbbd52e0  imul r8,r12
    r8 = r8 * r12;
    // 0xbbd52e4  movzx edx,byte ptr [rbp+0x3AB]
    rdx = FB(frame, 0x3AB);
    // 0xbbd52eb  xor rdx,r8
    rdx = rdx ^ r8;
    // 0xbbd52ee  imul rdx,r12
    rdx = rdx * r12;
    // 0xbbd52f2  movzx r8d,byte ptr [rbp+0x3AC]
    r8 = FB(frame, 0x3AC);
    // 0xbbd52fa  xor r8,rdx
    r8 = r8 ^ rdx;
    // 0xbbd52fd  imul r8,r12
    r8 = r8 * r12;
    // 0xbbd5301  movzx edx,byte ptr [rbp+0x3AD]
    rdx = FB(frame, 0x3AD);
    // 0xbbd5308  xor rdx,r8
    rdx = rdx ^ r8;
    // 0xbbd530b  imul rdx,r12
    rdx = rdx * r12;
    // 0xbbd530f  movzx r9d,byte ptr [rbp+0x3AE]
    r9 = FB(frame, 0x3AE);
    // 0xbbd5317  xor r9,rdx
    r9 = r9 ^ rdx;
    // 0xbbd531a  imul r9,r12
    r9 = r9 * r12;
    // 0xbbd531e  movzx r8d,byte ptr [rbp+0x3AF]
    r8 = FB(frame, 0x3AF);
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
    FQ(frame, 0x198) = rsi;
    // 0xbbd536b  je 0xBBD5407
    if (r15 == r9) goto L_bbd5407;
    // 0xbbd5371  mov rdx,[r8+rdx]
    rdx = *reinterpret_cast<uintptr_t*>(r8 + rdx);
    // 0xbbd5375  mov r8,[rbp+0x3A8]
    r8 = FQ(frame, 0x3A8);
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
    rdx = reinterpret_cast<uintptr_t>(rbpPtr + 0x230);
    // 0xbbd53b1  lea r8,[rbp+0x3A0]
    r8 = reinterpret_cast<uintptr_t>(rbpPtr + 0x3A0);
    // 0xbbd53b8  call 0x567D280   (lift: sub_567d280)
    sub_567d280(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(0));
    // 0xbbd53bd  mov rcx,[rbp+0x300]
    rcx = FQ(frame, 0x300);
    // 0xbbd53c4  mov r8,[rbp+0x230]
    r8 = FQ(frame, 0x230);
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
    *(reinterpret_cast<uint32_t*>(rbpPtr + kSlot3BC)) = 0;
    // 0xbbd5411  jmp short 0xBBD5458
    goto L_bbd5458;

L_bbd5413:
    // 0xbbd5413  add r8,0x20
    r8 = r8 + 0x20;
    // 0xbbd5417  add rcx,0x80
    rcx = rcx + 0x80;
    // 0xbbd541e  call 0x58F330   (boundary stl: sub_58f330)
    sub_58f330(reinterpret_cast<void*>(r8));
    // 0xbbd5423  mov rcx,[rbp+0x300]
    rcx = FQ(frame, 0x300);

L_bbd542a:
    // 0xbbd542a  lea rdx,[rbp+0x3A0]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr + 0x3A0);
    // 0xbbd5431  call 0x567CF50   (lift: sub_567cf50)
    sub_567cf50(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(0));
    // 0xbbd5436  mov rax,[rbp+0x300]
    rax = FQ(frame, 0x300);
    // 0xbbd543d  lea rcx,[rax+0x40]
    rcx = rax + 0x40;
    // 0xbbd5441  mov al,1
    rax = (rax & ~0xFFULL) | 1;
    // 0xbbd5443  mov [rbp+0x3BC],eax
    *(reinterpret_cast<uint32_t*>(rbpPtr + kSlot3BC)) = (uint32_t)rax;
    // 0xbbd5449  mov rdx,r15
    rdx = r15;
    // 0xbbd544c  call 0x567D9F0   (lift: sub_567d9f0)
    sub_567d9f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbbd5451  mov rcx,[rbp+0x300]
    rcx = FQ(frame, 0x300);

L_bbd5458:
    // 0xbbd5458  lea rdx,[rbp+0x230]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr + 0x230);
    // 0xbbd545f  lea r8,[rbp+0x3A0]
    r8 = reinterpret_cast<uintptr_t>(rbpPtr + 0x3A0);
    // 0xbbd5466  call 0x567D280   (lift: sub_567d280)
    sub_567d280(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(0));
    // 0xbbd546b  nop
    // 0xbbd546c  mov r14,[rbp+0x230]
    r14 = FQ(frame, 0x230);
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
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) { goto loc_bbd5e57; }
L_bbd54ae:
    // 0xbbd54ae  cmp byte ptr [rsi+0x10],0
    // 0xbbd54b2  jne 0xBBD5877
    if (*reinterpret_cast<uint8_t*>(rsi + 0x10) != 0) goto L_bbd5877;

L_bbd54b8:
    // 0xbbd54b8  mov qword ptr [rbp+0x2D0],0
    FQ(frame, 0x2D0) = 0;
    // 0xbbd54c3  mov rax,[rbp+0x180]
    rax = FQ(frame, kSlotKeyCount);
    // 0xbbd54ca  test rax,rax
    // 0xbbd54cd  mov r9,[rbp+0x190]
    r9 = FQ(frame, 0x190);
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
    rcx = (uintptr_t)(rbpPtr + 0xE0);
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
        rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax))(rcx, rdx);
    }
    // 0xbbd5511  nop
    // 0xbbd5512  mov rbx,rax
    rbx = rax;
    // 0xbbd5515  test rax,rax
    // 0xbbd5518  je 0xBBD6EAC   (SYNC_EXIT to chunk 2)
    if (rax == 0) { goto loc_bbd5e57; }
L_bbd551e:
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
        (*reinterpret_cast<void (*)(uintptr_t)>(rax))(rcx);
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
        (*reinterpret_cast<void (*)(uintptr_t)>(rax))(rcx);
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
    rcx = (uintptr_t)(rbpPtr + 0xE0);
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
    FX(frame, rdx + 0x240) = xmm1;
    // 0xbbd55d3  movups [rbp+rdx+0x230],xmm0
    FX(frame, rdx + 0x230) = xmm0;
    // 0xbbd55db  mov rdx,[rbp+0x2D0]
    rdx = FQ(frame, 0x2D0);
    // 0xbbd55e2  inc rdx
    rdx++;
    // 0xbbd55e5  mov [rbp+0x2D0],rdx
    FQ(frame, 0x2D0) = rdx;
    // 0xbbd55ec  shl rdx,5
    // 0xbbd55f0  movups xmm0,[rcx+0x20]
    xmm0 = *reinterpret_cast<__m128*>(rcx + 0x20);
    // 0xbbd55f4  movups xmm1,[rcx+0x30]
    xmm1 = *reinterpret_cast<__m128*>(rcx + 0x30);
    // 0xbbd55f8  movups [rbp+rdx+0x240],xmm1
    FX(frame, rdx + 0x240) = xmm1;
    // 0xbbd5600  movups [rbp+rdx+0x230],xmm0
    FX(frame, rdx + 0x230) = xmm0;
    // 0xbbd5608  mov rdx,[rbp+0x2D0]
    rdx = FQ(frame, 0x2D0);
    // 0xbbd560f  inc rdx
    rdx++;
    // 0xbbd5612  mov [rbp+0x2D0],rdx
    FQ(frame, 0x2D0) = rdx;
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
    FX(frame, rdx + 0x240) = xmm1;
    // 0xbbd563a  movups [rbp+rdx+0x230],xmm0
    FX(frame, rdx + 0x230) = xmm0;
    // 0xbbd5642  inc qword ptr [rbp+0x2D0]
    FQ(frame, 0x2D0) = FQ(frame, 0x2D0) + 1;

L_bbd5649:
    // 0xbbd5649  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbbd564c  movaps [rbp+0x60],xmm0
    FX(frame, 0x60) = xmm0;
    // 0xbbd5650  movaps [rbp+0x50],xmm0
    FX(frame, 0x50) = xmm0;
    // 0xbbd5654  test r9,r9
    // 0xbbd5657  js 0xBBD6F24   (SYNC_EXIT to chunk 2)
    if ((int64_t)r9 < 0) { goto loc_bbd5e57; }
    // 0xbbd565d  cmp r9,0x10
    // 0xbbd5661  jae short 0xBBD566E
    if (r9 >= 0x10) goto L_bbd566e;
    // 0xbbd5663  lea rbx,[rbp+0x50]
    rbx = (uintptr_t)(rbpPtr + 0x50);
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
        rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax))(rcx, rdx);
    }
    // 0xbbd56a6  nop
    // 0xbbd56a7  mov rbx,rax
    rbx = rax;
    // 0xbbd56aa  test rax,rax
    // 0xbbd56ad  je 0xBBD6ECC   (SYNC_EXIT to chunk 2)
    if (rax == 0) { goto loc_bbd5e57; }
L_bbd56b3:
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
        rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax))(rcx, rdx);
    }
    // 0xbbd56d1  nop
    // 0xbbd56d2  mov rbx,rax
    rbx = rax;
    // 0xbbd56d5  test rax,rax
    // 0xbbd56d8  je 0xBBD6EDA   (SYNC_EXIT to chunk 2)
    if (rax == 0) { goto loc_bbd5e57; }

L_bbd56de:
    // 0xbbd56de  mov [rbp+0x50],rbx
    FQ(frame, 0x50) = rbx;

L_bbd56e2:
    // 0xbbd56e2  mov rsi,[rbp+0x190]
    rsi = FQ(frame, 0x190);
    // 0xbbd56e9  mov [rbp+0x60],rsi
    FQ(frame, 0x60) = rsi;
    // 0xbbd56ed  mov [rbp+0x68],rdi
    FQ(frame, 0x68) = rdi;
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
    rcx = reinterpret_cast<uintptr_t>(rbpPtr + 0x70);
    // 0xbbd5707  mov dword ptr [rbp+0x310],0
    *(reinterpret_cast<uint32_t*>(rbpPtr + 0x310)) = 0;
    // 0xbbd5711  lea rdx,[rbp+0x310]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr + 0x310);
    // 0xbbd5718  lea r8,[rbp+0x1B8]
    r8 = reinterpret_cast<uintptr_t>(rbpPtr + 0x1B8);
    // 0xbbd571f  call 0x9B020   (lift: sub_9b020)
    sub_9b020(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbbd5724  nop
    // 0xbbd5725  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbbd5728  movaps [rbp+0xB0],xmm0
    FX(frame, 0xB0) = xmm0;
    // 0xbbd572f  mov qword ptr [rbp+0xC0],0
    FQ(frame, 0xC0) = 0;
    // 0xbbd573a  mov rdi,[rbp+0x2D0]
    rdi = FQ(frame, 0x2D0);
    // 0xbbd5741  test rdi,rdi
    // 0xbbd5744  je short 0xBBD5787
    if (rdi == 0) goto L_bbd5787;
    // 0xbbd5746  shl rdi,5
    rdi = rdi << 5;
    // 0xbbd574a  lea rsi,[rbp+0x240]
    rsi = (uintptr_t)(rbpPtr + 0x240);
    // 0xbbd5751  lea rbx,[rbp+0x310]
    rbx = (uintptr_t)(rbpPtr + 0x310);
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
    rcx = reinterpret_cast<uintptr_t>(rbpPtr + 0x70);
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
    rcx = reinterpret_cast<uintptr_t>(rbpPtr + 0x1B8);
    // 0xbbd578e  lea rdx,[rbp+0x50]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr + 0x50);
    // 0xbbd5792  call 0x567E2B0   (lift: sub_567e2b0)
    sub_567e2b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbbd5797  nop
    // 0xbbd5798  lea rcx,[rbp+0x310]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr + 0x310);
    // 0xbbd579f  lea rdx,[rbp+0x1B8]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr + 0x1B8);
    // 0xbbd57a6  call 0x567E2B0   (lift: sub_567e2b0)
    sub_567e2b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbbd57ab  nop
    // 0xbbd57ac  mov eax,[rbp+0x3BC]
    rax = *(reinterpret_cast<uint32_t*>(rbpPtr + kSlot3BC));
    // 0xbbd57b2  mov [rbp+0x388],al
    FB(frame, 0x388) = (uint8_t)(rax & 0xFF);
    // 0xbbd57b8  lea rdx,[rbp+0x3D0]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr + 0x3D0);
    // 0xbbd57bf  lea r8,[rbp+0x310]
    r8 = reinterpret_cast<uintptr_t>(rbpPtr + 0x310);
    // 0xbbd57c6  mov rcx,[rbp+0xD0]
    rcx = FQ(frame, 0xD0);
    // 0xbbd57cd  call 0xBCBF730   (lift: sub_bcbf730)
    sub_bcbf730(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbbd57d2  nop
    // 0xbbd57d3  lea rcx,[rbp+0x310]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr + 0x310);
    // 0xbbd57da  call 0x82BE0   (boundary stl: sub_82be0)
    sub_82be0(reinterpret_cast<void*>(rcx));
    // 0xbbd57df  lea rcx,[rbp+0x1B8]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr + 0x1B8);
    // 0xbbd57e6  call 0x82BE0   (boundary stl: sub_82be0)
    sub_82be0(reinterpret_cast<void*>(rcx));
    // 0xbbd57eb  mov rax,[r14+0x20]
    rax = *reinterpret_cast<uintptr_t*>(r14 + 0x20);
    // 0xbbd57ef  movaps xmm0,[rbp+0x3D0]
    xmm0 = FX(frame, 0x3D0);
    // 0xbbd57f6  xorps xmm1,xmm1
    xmm1 = _mm_setzero_ps();
    // 0xbbd57f9  movaps [rbp+0x3D0],xmm1
    FX(frame, 0x3D0) = xmm1;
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
        (*reinterpret_cast<void (*)(uintptr_t)>(rax))(rcx);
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
        (*reinterpret_cast<void (*)(uintptr_t)>(rax))(rcx);
    }

L_bbd5837:
    // 0xbbd5837  mov rsi,[rbp+0x3D8]
    rsi = FQ(frame, 0x3D8);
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
        (*reinterpret_cast<void (*)(uintptr_t)>(rax))(rcx);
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
        (*reinterpret_cast<void (*)(uintptr_t)>(rax))(rcx);
    }

L_bbd586e:
    // 0xbbd586e  lea rcx,[rbp+0x50]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr + 0x50);
    // 0xbbd5872  call 0x82BE0   (boundary stl: sub_82be0)
    sub_82be0(reinterpret_cast<void*>(rcx));

L_bbd5877:
    // 0xbbd5877  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbbd587a  movaps [rbp+0x50],xmm0
    FX(frame, 0x50) = xmm0;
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
    FQ(frame, 0x50) = rsi;
    // 0xbbd589b  mov [rbp+0x58],rax
    FQ(frame, 0x58) = rax;
    // 0xbbd589f  mov rcx,[rbp+0x198]
    rcx = FQ(frame, 0x198);
    // 0xbbd58a6  call 0xEEC5A10   (lift: sub_eec5a10)
    sub_eec5a10(reinterpret_cast<void*>(rcx));
    // 0xbbd58ab  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kGlobal1233E1B0);
    // 0xbbd58b2  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xbbd58b5  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0xbbd58b9  movzx edx,byte ptr [rbp+0x3CF]
    rdx = FB(frame, kSlot3CF);
    // 0xbbd58c0  call qword ptr [0xF99FFA0]   (data slot -> sub_eea6040, boundary alloc)
    {
        rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax))(rax, rdx);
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
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) { goto loc_bbd5e57; }
L_bbd58f8:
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
        (*reinterpret_cast<void (*)(uintptr_t)>(rax))(rcx);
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
        (*reinterpret_cast<void (*)(uintptr_t)>(rax))(rcx);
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
    rax = FQ(frame, kSlotA1Spill);
    // 0xbbd5965  mov rdi,[rax]
    rdi = *reinterpret_cast<uintptr_t*>(rax);
    // 0xbbd5968  mov rax,[rbp+0x50]
    rax = FQ(frame, 0x50);
    // 0xbbd596c  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbbd596f  movaps [rbp+0x310],xmm0
    FX(frame, 0x310) = xmm0;
    // 0xbbd5976  mov rcx,[rax+8]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xbbd597a  test rcx,rcx
    // 0xbbd597d  je 0xBBD5A8C
    if (rcx == 0) goto L_bbd5a8c;
    // 0xbbd5983  lock inc dword ptr [rcx+8]
    (*reinterpret_cast<volatile uint32_t*>(rcx + 8))++;
    // 0xbbd5987  mov rsi,[rbp+0x318]
    rsi = FQ(frame, 0x318);
    // 0xbbd598e  movups xmm0,[rax]
    xmm0 = *reinterpret_cast<__m128*>(rax);
    // 0xbbd5991  movaps [rbp+0x310],xmm0
    FX(frame, 0x310) = xmm0;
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
        (*reinterpret_cast<void (*)(uintptr_t)>(rax))(rcx);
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
        (*reinterpret_cast<void (*)(uintptr_t)>(rax))(rcx);
    }
    // 0xbbd59d4  jmp 0xBBD5AA1
    goto L_bbd5aa1;

L_bbd59d9:
    // 0xbbd59d9  mov rdi,[rbp+0x308]
    rdi = FQ(frame, kSlotA0Spill);
    // 0xbbd59e0  mov byte ptr [rdi+0x88],0
    *reinterpret_cast<uint8_t*>(rdi + 0x88) = 0;
L_bbd59e7:
    // 0xbbd59e7  mov rsi,[rbp+0x58]
    rsi = FQ(frame, 0x58);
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
        (*reinterpret_cast<void (*)(uintptr_t)>(rax))(rcx);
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
        (*reinterpret_cast<void (*)(uintptr_t)>(rax))(rcx);
    }

L_bbd5a1b:
    // 0xbbd5a1b  mov rax,[rbp+0x2F8]
    rax = FQ(frame, 0x2F8);
    // 0xbbd5a22  cmp rax,0x10
    // 0xbbd5a26  jb short 0xBBD5A60
    if (rax < 0x10) goto L_bbd5a60;
    // 0xbbd5a28  mov rcx,[rbp+0x2E0]
    rcx = FQ(frame, 0x2E0);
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
    if (rcx >= 0x20) { goto loc_bbd5e57; }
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
    xmm6 = FX(frame, kSavedXmm6);
    // 0xbbd5a6a  movaps xmm7,[rbp+0x400]
    xmm7 = FX(frame, kSavedXmm7);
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
    FQ(frame, 0x310) = rax;
    // 0xbbd5a96  mov qword ptr [rbp+0x318],0
    FQ(frame, 0x318) = 0;

L_bbd5aa1:
    // 0xbbd5aa1  mov rax,[rbp+0x310]
    rax = FQ(frame, 0x310);
    // 0xbbd5aa8  mov rax,[rax+0x18]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    // 0xbbd5aac  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0xbbd5aaf  mov [rbp+0x230],rax
    FQ(frame, 0x230) = rax;
    // 0xbbd5ab6  lea rcx,[rbp+0x238]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr + 0x238);
    // 0xbbd5abd  mov r8,[rdi]
    r8 = *reinterpret_cast<uintptr_t*>(rdi);
    // 0xbbd5ac0  mov rdx,[rax+0x170]
    rdx = *reinterpret_cast<uintptr_t*>(rax + 0x170);
    // 0xbbd5ac7  call 0xE86B370   (lift: sub_e86b370)
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdx));
    // 0xbbd5acc  nop
    // 0xbbd5acd  mov [rbp+0x2B0],rdi
    FQ(frame, 0x2B0) = rdi;
    // 0xbbd5ad4  mov rsi,[rbp+0x318]
    rsi = FQ(frame, 0x318);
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
        (*reinterpret_cast<void (*)(uintptr_t)>(rax))(rcx);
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
        (*reinterpret_cast<void (*)(uintptr_t)>(rax))(rcx);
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
    rsi = FQ(frame, kSlotStrPtr);
    // 0xbbd5b31  jg 0xBBD6FB0   (SYNC_EXIT to chunk 2)
    if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) { goto loc_bbd5e57; }
L_bbd5b37:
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
    // 0xbbd5b64  call 0xEEC6EB0   (import:memcmp thunk)
    rax = (uintptr_t)std::memcmp(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (std::size_t)r8);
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
    // 0xbbd5b92  call 0xEEC6EB0   (import:memcmp thunk)
    rax = (uintptr_t)std::memcmp(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (std::size_t)r8);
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
    // 0xbbd5bae  call 0xEEC6EB0   (import:memcmp thunk)
    rax = (uintptr_t)std::memcmp(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (std::size_t)r8);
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
    // 0xbbd5bca  call 0xEEC6EB0   (import:memcmp thunk)
    rax = (uintptr_t)std::memcmp(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (std::size_t)r8);
    // 0xbbd5bcf  cmp rdi,0x1E
    // 0xbbd5bd3  jne short 0xBBD5BD9
    if (rdi != 0x1E) goto L_bbd5bd9;
    // 0xbbd5bd5  test eax,eax
    // 0xbbd5bd7  je short 0xBBD5C0C
    if ((int32_t)rax == 0) goto L_bbd5c0c;

L_bbd5bd9:
    // 0xbbd5bd9  mov rax,[rbp+0x3C0]
    rax = FQ(frame, kSlotA2Spill);
    // 0xbbd5be0  mov rax,[rax+0x108]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x108);
    // 0xbbd5be7  lea rcx,[rax+0x10]
    rcx = rax + 0x10;
    // 0xbbd5beb  test rax,rax
    // 0xbbd5bee  lea rax,[0x1232E708]
    rdx = imageBase() + kGlobal1232E708;
    // 0xbbd5bf5  cmovne rax,rcx
    if (rax != 0) rdx = rcx;
    rax = rdx;
    // 0xbbd5bf8  mov [rbp+0x230],rax
    FQ(frame, 0x230) = rax;
    // 0xbbd5bff  mov rcx,[rbp+0x3C0]
    rcx = FQ(frame, kSlotA2Spill);
    // 0xbbd5c06  mov [rcx+0x108],rax
    *reinterpret_cast<uintptr_t*>(rcx + 0x108) = rax;

L_bbd5c0c:
    // 0xbbd5c0c  mov rax,[rbp+0x3C0]
    rax = FQ(frame, kSlotA2Spill);
    // 0xbbd5c13  movups xmm0,[rax+0xE4]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0xE4);
    // 0xbbd5c1a  movaps [rbp+0x310],xmm0
    FX(frame, 0x310) = xmm0;
    // 0xbbd5c21  mov qword ptr [rbp+0x1B8],1
    FQ(frame, 0x1B8) = 1;
    // 0xbbd5c2c  lea rax,[rbp+0x310]
    rax = reinterpret_cast<uintptr_t>(rbpPtr + 0x310);
    // 0xbbd5c33  mov [rbp+0x1C0],rax
    FQ(frame, 0x1C0) = rax;
    // 0xbbd5c3a  mov rax,[rbp+0x268]
    rax = FQ(frame, 0x268);
    // 0xbbd5c41  movzx r8d,word ptr [rbp+0x272]
    r8 = FW(frame, 0x272);
    // 0xbbd5c49  mov edx,r8d
    rdx = r8 & 0xFFFFFFFFULL;
    // 0xbbd5c4c  shl edx,4
    rdx = (rdx & ~0xFFFFFFFFULL) | ((rdx & 0xFFFFFFFFULL) << 4);
    // 0xbbd5c4f  mov rcx,rax
    rcx = rax;
    // 0xbbd5c52  test r8d,r8d
    // 0xbbd5c55  lea r15,[rbp+0x238]
    r15 = reinterpret_cast<uintptr_t>(rbpPtr + 0x238);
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
    FW(frame, 0x3D0) = (uint16_t)rcx;
    // 0xbbd5c99  mov byte ptr [rbp+0x3D2],1
    FB(frame, 0x3D2) = 1;
    // 0xbbd5ca0  lea rdx,[rbp+0x3D0]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr + 0x3D0);
    // 0xbbd5ca7  lea r8,[rbp+0x1B8]
    r8 = reinterpret_cast<uintptr_t>(rbpPtr + 0x1B8);
    // 0xbbd5cae  mov rcx,r15
    rcx = r15;
    // 0xbbd5cb1  call 0x5679DB0   (lift: sub_5679db0)
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbbd5cb6  nop

L_bbd5cc6:
    // 0xbbd5cc6  mov rcx,[rbp+0x398]
    rcx = FQ(frame, 0x398);
    // 0xbbd5ccd  mov r14,[rcx]
    r14 = *reinterpret_cast<uintptr_t*>(rcx);
L_bbd5cd0:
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
    // 0xbbd5cf0  call 0xEEC6EB0   (import:memcmp thunk)
    rax = (uintptr_t)std::memcmp(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (std::size_t)r8);
    // 0xbbd5cf5  test eax,eax
    // 0xbbd5cf7  sete r13b
    r13 = (r13 & ~0xFFULL) | ((uint8_t)((int32_t)rax == 0));
    // 0xbbd5cfb  and r13b,bl
    r13 = (r13 & ~0xFFULL) | ((r13 & 0xFF) & (rbx & 0xFF));
    // 0xbbd5cfe  cmp r13b,1
    // 0xbbd5d02  jne 0xBBD5DA7
    if ((r13 & 0xFF) != 1) goto L_bbd5da7;

    // 0xbbd5d08  mov rax,[rbp+0x3C0]
    rax = FQ(frame, kSlotA2Spill);
    // 0xbbd5d0f  movups xmm0,[rax+0xF4]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0xF4);
    // 0xbbd5d16  movaps [rbp+0x310],xmm0
    FX(frame, 0x310) = xmm0;
    // 0xbbd5d1d  mov qword ptr [rbp+0x1B8],1
    FQ(frame, 0x1B8) = 1;
    // 0xbbd5d28  lea rax,[rbp+0x310]
    rax = reinterpret_cast<uintptr_t>(rbpPtr + 0x310);
    // 0xbbd5d2f  mov [rbp+0x1C0],rax
    FQ(frame, 0x1C0) = rax;
    // 0xbbd5d36  mov rax,[rbp+0x268]
    rax = FQ(frame, 0x268);
    // 0xbbd5d3d  movzx r8d,word ptr [rbp+0x272]
    r8 = FW(frame, 0x272);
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
    FW(frame, 0x3D0) = (uint16_t)rcx;
    // 0xbbd5d89  mov byte ptr [rbp+0x3D2],1
    FB(frame, 0x3D2) = 1;
    // 0xbbd5d90  lea rdx,[rbp+0x3D0]
    rdx = reinterpret_cast<uintptr_t>(rbpPtr + 0x3D0);
    // 0xbbd5d97  lea r8,[rbp+0x1B8]
    r8 = reinterpret_cast<uintptr_t>(rbpPtr + 0x1B8);
    // 0xbbd5d9e  mov rcx,r15
    rcx = r15;
    // 0xbbd5da1  call 0x5679DB0   (lift: sub_5679db0)
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbbd5da6  nop

L_bbd5da7:
    // 0xbbd5da7  mov rsi,[rbp+0x2F0]
    rsi = FQ(frame, 0x2F0);
    // 0xbbd5dae  cmp qword ptr [rbp+0x2F8],0x10
    // 0xbbd5db6  jb short 0xBBD5DC1
    if (FQ(frame, 0x2F8) < 0x10) goto L_bbd5dc1;
    // 0xbbd5db8  mov rcx,[rbp+0x2E0]
    rcx = FQ(frame, 0x2E0);
    // 0xbbd5dbf  jmp short 0xBBD5DC8
    goto L_bbd5dc8;

L_bbd5dc1:
    // 0xbbd5dc1  lea rcx,[rbp+0x2E0]
    rcx = reinterpret_cast<uintptr_t>(rbpPtr + 0x2E0);

L_bbd5dc8:
    // 0xbbd5dc8  cmp rsi,0x16
    // 0xbbd5dcc  mov r8d,0x16
    r8 = 0x16;
    // 0xbbd5dd2  cmovb r8,rsi
    if (rsi < 0x16) r8 = rsi;
    // 0xbbd5dd6  lea rdx,[0xF7CA28E]   "MeshFallbackForwardPBR"
    rdx = imageBase() + kGlobalF7CA28E;
    // 0xbbd5ddd  call 0xEEC6EB0   (import:memcmp thunk)
    rax = (uintptr_t)std::memcmp(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (std::size_t)r8);
    // 0xbbd5de2  cmp rsi,0x16
    // 0xbbd5de6  jne 0xBBD5EB8
    if (rsi != 0x16) { goto loc_bbd5e57; }
    // 0xbbd5dec  test eax,eax
    // 0xbbd5dee  jne 0xBBD5EB8
    if ((int32_t)rax != 0) { goto loc_bbd5e57; }
    // 0xbbd5df4  mov rax,[rbp+0x3C0]
    rax = FQ(frame, kSlotA2Spill);
    // 0xbbd5dfb  mov rax,[rax+0x108]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x108);
    // 0xbbd5e02  lea rcx,[rax+0x10]
    rcx = rax + 0x10;
    // 0xbbd5e06  test rax,rax
    // 0xbbd5e09  lea rax,[0x1232E708]   [data_1232e708]
    rdx = imageBase() + kGlobal1232E708;
    // 0xbbd5e10  cmovne rax,rcx
    if (rax != 0) rdx = rcx;
    rax = rdx;
    // 0xbbd5e14  mov rcx,0x4367F75F5EAF8969
    rcx = 0x4367F75F5EAF8969ULL;
    // 0xbbd5e1e  cmp [rax],rcx
    // 0xbbd5e21  jne 0xBBD5EB8
    if (*reinterpret_cast<uintptr_t*>(rax) != rcx) { goto loc_bbd5e57; }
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
    if (rdi == 0) goto loc_bbd5e7e;
    // 0xbbd5e52  cmp byte ptr [rdi],1
    // 0xbbd5e55  jne short 0xBBD5E7E
    if (*reinterpret_cast<uint8_t*>(rdi) != 1) goto loc_bbd5e7e;

    // ---- CHUNK BOUNDARY at 0xbbd5e57 ----
    // Sync state for chunk 2 entry (fallthrough from 0xbbd5e55)
    // Callee-saved regs + xmm6 go into ChunkState_c00; scratch regs live in frame
    goto loc_bbd5e57;

    // boundary fallthrough -> chunk 2

    // CHUNK 0xbbd5e57..0xbbd7549
loc_bbd5e57:
// 0xbbd5e57  mov rax,[0x128C5040]
rax = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x128C5040);
// 0xbbd5e5e  test rax,rax
// 0xbbd5e61  je 0xBBD6CE6
if (rax == 0) goto loc_bbd6ce6;
// 0xbbd5e67  lock inc dword ptr [rax+8]
*reinterpret_cast<std::uint32_t*>(rax + 8) += 1;
// 0xbbd5e6b  mov rdi,[0x128C5038]
rdi = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x128C5038);
// 0xbbd5e72  mov rsi,[0x128C5040]
rsi = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x128C5040);
// 0xbbd5e79  jmp 0xBBD6CE8
goto loc_bbd6ce8;
// 0xbbd5e7e  mov qword ptr [rbp+0x310],0
loc_bbd5e7e: *reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]) = 0;
// 0xbbd5e89  mov byte ptr [rbp+0x318],0
frame[0x318 + 0x80] = 0;
// 0xbbd5e90  lea rcx,[0x128C4FD0]
rcx = imageBase() + 0x128C4FD0;
// 0xbbd5e97  call 0x3B2020
sub_3b2020(rcx);
// 0xbbd5e9c  lea r15,[rbp+0x238]
r15 = reinterpret_cast<std::uint64_t>(&frame[0x238 + 0x80]);

loc_bbd5ea3:
// 0xbbd5ea3  cmp byte ptr [rbp+0x318],1
// 0xbbd5eaa  jne short 0xBBD5EB8
if (frame[0x318 + 0x80] != 1) goto loc_bbd5eb8;
// 0xbbd5eac  mov rcx,[rbp+0x310]
rcx = *reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]);
// 0xbbd5eb3  call 0x3B2020
sub_3b2020(rcx);

loc_bbd5eb8:
// 0xbbd5eb8  mov eax,[rbp+0x1A4]
eax = frame[0x1A4 + 0x80];
// 0xbbd5ebe  or al,r13b
eax |= static_cast<std::uint8_t>(r13);
// 0xbbd5ec1  mov rdi,[rbp+0x3C0]
rdi = *reinterpret_cast<uintptr_t*>(&frame[0x3C0 + 0x80]);
// 0xbbd5ec8  jne short 0xBBD5F12
if (eax != 0) goto loc_bbd5f12;
// 0xbbd5eca  mov rcx,[rbp+0x1B0]
rcx = *reinterpret_cast<uintptr_t*>(&frame[0x1B0 + 0x80]);
// 0xbbd5ed1  mov rsi,[rcx+0x10]
rsi = *reinterpret_cast<std::uint64_t*>(rcx + 0x10);
// 0xbbd5ed5  cmp qword ptr [rcx+0x18],0x10
// 0xbbd5eda  jb short 0xBBD5EE6
if (*reinterpret_cast<std::uint64_t*>(rcx + 0x18) < 0x10) goto loc_bbd5ee6;
// 0xbbd5edc  mov rax,[rbp+0x1B0]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x1B0 + 0x80]);
// 0xbbd5ee3  mov rcx,[rax]
rcx = *reinterpret_cast<std::uint64_t*>(rax);

loc_bbd5ee6:
// 0xbbd5ee6  cmp rsi,0x1A
// 0xbbd5eea  mov r8d,0x1A
// 0xbbd5ef0  cmovb r8,rsi
r8d = 0x1A;
if (rsi < 0x1A) r8d = static_cast<std::uint32_t>(rsi);
// 0xbbd5ef4  lea rdx,[0xF51FE82]
rdx = imageBase() + 0xF51FE82;
// 0xbbd5efb  call 0xEEC6EB0   (import:memcmp thunk)
rax = (uintptr_t)std::memcmp(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (std::size_t)r8d);
eax = (uint32_t)rax;
// 0xbbd5f00  cmp rsi,0x1A
// 0xbbd5f04  jne 0xBBD6111
if (rsi != 0x1A) goto loc_bbd6111;
// 0xbbd5f0a  test eax,eax
// 0xbbd5f0c  jne 0xBBD6111
if (eax != 0) goto loc_bbd6111;
loc_bbd5f12:
// 0xbbd5f12  mov rax,[rdi+0x118]
rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x118);
// 0xbbd5f19  mov rcx,[rax+0xD8]
rcx = *reinterpret_cast<std::uint64_t*>(rax + 0xD8);
// 0xbbd5f20  mov rdx,[rax+0xE0]
rdx = *reinterpret_cast<std::uint64_t*>(rax + 0xE0);
// 0xbbd5f27  mov rcx,[rcx+0x40]
rcx = *reinterpret_cast<std::uint64_t*>(rcx + 0x40);
// 0xbbd5f2b  mov rbx,[rdx+0x40]
rbx = *reinterpret_cast<std::uint64_t*>(rdx + 0x40);
// 0xbbd5f2f  mov rax,[rax+0xE8]
rax = *reinterpret_cast<std::uint64_t*>(rax + 0xE8);
// 0xbbd5f36  mov rsi,[rax+0x40]
rsi = *reinterpret_cast<std::uint64_t*>(rax + 0x40);
// 0xbbd5f3a  movups xmm0,[rcx]
// 0xbbd5f3d  movaps [rbp+0x310],xmm0
frame_write_xmm(state, 0x310, *reinterpret_cast<Xmm*>(rcx));
// 0xbbd5f44  mov qword ptr [rbp+0x1B8],1
*reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]) = 1;
// 0xbbd5f4f  lea rdi,[rbp+0x310]
rdi = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd5f56  mov [rbp+0x1C0],rdi
*reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]) = rdi;
// 0xbbd5f5d  mov rax,[rbp+0x268]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x268 + 0x80]);
// 0xbbd5f64  movzx edx,word ptr [rbp+0x272]
edx = *reinterpret_cast<uint16_t*>(&frame[0x272 + 0x80]);
// 0xbbd5f6b  mov ecx,edx
ecx = edx;
// 0xbbd5f6d  shl ecx,4
ecx <<= 4;
// 0xbbd5f70  mov r8,rax
r8 = rax;
// 0xbbd5f73  test edx,edx
// 0xbbd5f75  je short 0xBBD5FA8
if (edx == 0) goto loc_bbd5fa8;
// 0xbbd5f77  mov r9,[0x12ADF290]
r9 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF290);
// 0xbbd5f7e  xor r8d,r8d
r8d = 0;
// 0xbbd5f81  nop [rax+rax]

loc_bbd5f90:
// 0xbbd5f90  mov r10,[rax+r8]
r10 = *reinterpret_cast<std::uint64_t*>(rax + r8);
// 0xbbd5f94  cmp [r10+0x28],r9
// 0xbbd5f98  je short 0xBBD5FA5
if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == r9) goto loc_bbd5fa5;
// 0xbbd5f9a  add r8,0x10
r8 += 0x10;
// 0xbbd5f9e  cmp rcx,r8
// 0xbbd5fa1  jne short 0xBBD5F90
if (rcx != r8) goto loc_bbd5f90;
// 0xbbd5fa3  jmp short 0xBBD5FF1
goto loc_bbd5ff1;

loc_bbd5fa5:
// 0xbbd5fa5  add r8,rax
r8 += rax;

loc_bbd5fa8:
// 0xbbd5fa8  lea r9,[rax+rcx]
r9 = rax + rcx;
// 0xbbd5fac  cmp r8,r9
// 0xbbd5faf  jae short 0xBBD5FF1
if (r8 >= r9) goto loc_bbd5ff1;
// 0xbbd5fb1  sub r8d,eax
r8d = static_cast<std::uint32_t>(r8) - eax;
// 0xbbd5fb4  shr r8d,4
r8d >>= 4;
// 0xbbd5fb8  mov [rbp+0x3D0],r8w
*reinterpret_cast<uint16_t*>(&frame[0x3D0 + 0x80]) = static_cast<std::uint16_t>(r8d);
// 0xbbd5fc0  mov byte ptr [rbp+0x3D2],1
frame[0x3D2 + 0x80] = 1;
// 0xbbd5fc7  lea rdx,[rbp+0x3D0]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x3D0 + 0x80]);
// 0xbbd5fce  lea r8,[rbp+0x1B8]
r8 = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd5fd5  mov rcx,r15
rcx = r15;
// 0xbbd5fd8  call 0x5679DB0
sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0xbbd5fdd  nop
// 0xbbd5fde  mov rax,[rbp+0x268]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x268 + 0x80]);
// 0xbbd5fe5  movzx edx,word ptr [rbp+0x272]
edx = *reinterpret_cast<uint16_t*>(&frame[0x272 + 0x80]);
// 0xbbd5fec  mov ecx,edx
ecx = edx;
// 0xbbd5fee  shl ecx,4
ecx <<= 4;

loc_bbd5ff1:
// 0xbbd5ff1  movsd xmm0,[rbx]
// 0xbbd5ff5  movups [rbp+0x310],xmm0
frame_write_xmm(state, 0x310, *reinterpret_cast<Xmm*>(rbx));
// 0xbbd5ffc  mov qword ptr [rbp+0x1B8],1
*reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]) = 1;
// 0xbbd6007  mov [rbp+0x1C0],rdi
*reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]) = rdi;
// 0xbbd600e  mov r8,rax
r8 = rax;
// 0xbbd6011  test dx,dx
// 0xbbd6014  je short 0xBBD603C
if (edx == 0) goto loc_bbd603C;
// 0xbbd6016  mov r9,[0x12ADF298]
r9 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF298);
// 0xbbd601d  xor r8d,r8d
r8d = 0;

loc_bbd6020:
// 0xbbd6020  mov r10,[rax+r8]
r10 = *reinterpret_cast<std::uint64_t*>(rax + r8);
// 0xbbd6024  cmp [r10+0x28],r9
// 0xbbd6028  je short 0xBBD6039
if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == r9) goto loc_bbd6039;
// 0xbbd602a  add r8,0x10
r8 += 0x10;
// 0xbbd602e  cmp rcx,r8
// 0xbbd6031  jne short 0xBBD6020
if (rcx != r8) goto loc_bbd6020;
// 0xbbd6033  mov dx,1
edx = 1;
// 0xbbd6037  jmp short 0xBBD6085
goto loc_bbd6085;

loc_bbd6039:
// 0xbbd6039  add r8,rax
r8 += rax;

loc_bbd603C:
// 0xbbd603c  lea r9,[rax+rcx]
r9 = rax + rcx;
// 0xbbd6040  cmp r8,r9
// 0xbbd6043  jae short 0xBBD6085
if (r8 >= r9) goto loc_bbd6085;
// 0xbbd6045  sub r8d,eax
r8d = static_cast<std::uint32_t>(r8) - eax;
// 0xbbd6048  shr r8d,4
r8d >>= 4;
// 0xbbd604c  mov [rbp+0x3D0],r8w
*reinterpret_cast<uint16_t*>(&frame[0x3D0 + 0x80]) = static_cast<std::uint16_t>(r8d);
// 0xbbd6054  mov byte ptr [rbp+0x3D2],1
frame[0x3D2 + 0x80] = 1;
// 0xbbd605b  lea rdx,[rbp+0x3D0]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x3D0 + 0x80]);
// 0xbbd6062  lea r8,[rbp+0x1B8]
r8 = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd6069  mov rcx,r15
rcx = r15;
// 0xbbd606c  call 0x5679DB0
sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0xbbd6071  nop
// 0xbbd6072  mov rax,[rbp+0x268]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x268 + 0x80]);
// 0xbbd6079  movzx edx,word ptr [rbp+0x272]
edx = *reinterpret_cast<uint16_t*>(&frame[0x272 + 0x80]);
// 0xbbd6080  mov ecx,edx
ecx = edx;
// 0xbbd6082  shl ecx,4
ecx <<= 4;

loc_bbd6085:
// 0xbbd6085  movups xmm0,[rsi]
// 0xbbd6088  movaps [rbp+0x310],xmm0
frame_write_xmm(state, 0x310, *reinterpret_cast<Xmm*>(rsi));
// 0xbbd608f  mov qword ptr [rbp+0x1B8],1
*reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]) = 1;
// 0xbbd609a  mov [rbp+0x1C0],rdi
*reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]) = rdi;
// 0xbbd60a1  mov r8,rax
r8 = rax;
// 0xbbd60a4  test dx,dx
// 0xbbd60a7  je short 0xBBD60D5
if (edx == 0) goto loc_bbd60D5;
// 0xbbd60a9  mov rdx,[0x12ADF2A0]
rdx = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2A0);
// 0xbbd60b0  mov r9,rcx
r9 = rcx;
// 0xbbd60b3  mov r8,rax
r8 = rax;
// 0xbbd60b6  nop [rax+rax]

loc_bbd60c0:
// 0xbbd60c0  mov r10,[r8]
r10 = *reinterpret_cast<std::uint64_t*>(r8);
// 0xbbd60c3  cmp [r10+0x28],rdx
// 0xbbd60c7  je short 0xBBD60D5
if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == rdx) goto loc_bbd60D5;
// 0xbbd60c9  add r8,0x10
r8 += 0x10;
// 0xbbd60cd  add r9,0xFFFFFFFFFFFFFFF0
r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd60d1  jne short 0xBBD60C0
if (rcx != r8) goto loc_bbd60c0;
// 0xbbd60d3  jmp short 0xBBD610A
goto loc_bbd610A;

loc_bbd60D5:
// 0xbbd60d5  add rcx,rax
rcx += rax;
// 0xbbd60d8  cmp r8,rcx
// 0xbbd60db  jae short 0xBBD610A
if (r8 >= rcx) goto loc_bbd610A;
// 0xbbd60dd  sub r8d,eax
r8d = static_cast<std::uint32_t>(r8) - eax;
// 0xbbd60e0  shr r8d,4
r8d >>= 4;
// 0xbbd60e4  mov [rbp+0x3D0],r8w
*reinterpret_cast<uint16_t*>(&frame[0x3D0 + 0x80]) = static_cast<std::uint16_t>(r8d);
// 0xbbd60ec  mov byte ptr [rbp+0x3D2],1
frame[0x3D2 + 0x80] = 1;
// 0xbbd60f3  lea rdx,[rbp+0x3D0]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x3D0 + 0x80]);
// 0xbbd60fa  lea r8,[rbp+0x1B8]
r8 = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd6101  mov rcx,r15
rcx = r15;
// 0xbbd6104  call 0x5679DB0
sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0xbbd6109  nop

loc_bbd610A:
// 0xbbd610a  mov rdi,[rbp+0x3C0]
rdi = *reinterpret_cast<uintptr_t*>(&frame[0x3C0 + 0x80]);

loc_bbd6111:
// 0xbbd6111  movups xmm0,[rdi+0x138]
// 0xbbd6118  movaps [rbp+0x310],xmm0
frame_write_xmm(state, 0x310, *reinterpret_cast<Xmm*>(rdi + 0x138));
// 0xbbd611f  mov qword ptr [rbp+0x1B8],1
*reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]) = 1;
// 0xbbd612a  lea rsi,[rbp+0x310]
rsi = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd6131  mov [rbp+0x1C0],rsi
*reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]) = rsi;
// 0xbbd6138  mov rax,[rbp+0x268]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x268 + 0x80]);
// 0xbbd613f  movzx r8d,word ptr [rbp+0x272]
r8d = *reinterpret_cast<uint16_t*>(&frame[0x272 + 0x80]);
// 0xbbd6147  mov edx,r8d
edx = r8d;
// 0xbbd614a  shl edx,4
edx <<= 4;
// 0xbbd614d  mov rcx,rax
rcx = rax;
// 0xbbd6150  test r8d,r8d
// 0xbbd6153  je short 0xBBD6185
if (r8d == 0) goto loc_bbd6185;
// 0xbbd6155  mov r8,[0x12ADF2B8]
r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2B8);
// 0xbbd615c  mov r9,rdx
r9 = rdx;
// 0xbbd615f  mov rcx,rax
rcx = rax;
// 0xbbd6162  nop [rax+rax]

loc_bbd6170:
// 0xbbd6170  mov r10,[rcx]
r10 = *reinterpret_cast<std::uint64_t*>(rcx);
// 0xbbd6173  cmp [r10+0x28],r8
// 0xbbd6177  je short 0xBBD6185
if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == r8) goto loc_bbd6185;
// 0xbbd6179  add rcx,0x10
rcx += 0x10;
// 0xbbd617d  add r9,0xFFFFFFFFFFFFFFF0
r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd6181  jne short 0xBBD6170
if (rax != rcx) goto loc_bbd6170;
// 0xbbd6183  jmp short 0xBBD61B7
goto loc_bbd61B7;

loc_bbd6185:
// 0xbbd6185  add rdx,rax
rdx += rax;
// 0xbbd6188  cmp rcx,rdx
// 0xbbd618b  jae short 0xBBD61B7
if (rcx >= rdx) goto loc_bbd61B7;
// 0xbbd618d  sub ecx,eax
ecx = ecx - eax;
// 0xbbd618f  shr ecx,4
ecx >>= 4;
// 0xbbd6192  mov [rbp+0x3D0],cx
*reinterpret_cast<uint16_t*>(&frame[0x3D0 + 0x80]) = static_cast<std::uint16_t>(ecx);
// 0xbbd6199  mov byte ptr [rbp+0x3D2],1
frame[0x3D2 + 0x80] = 1;
// 0xbbd61a0  lea rdx,[rbp+0x3D0]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x3D0 + 0x80]);
// 0xbbd61a7  lea r8,[rbp+0x1B8]
r8 = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd61ae  mov rcx,r15
rcx = r15;
// 0xbbd61b1  call 0x5679DB0
sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0xbbd61b6  nop

loc_bbd61B7:
// 0xbbd61b7  mov rax,[rbp+0x3C0]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x3C0 + 0x80]);
// 0xbbd61be  movss xmm0,[rax+0x150]
// 0xbbd61c6  cmp byte ptr [rax+0xDC],1
// 0xbbd61cd  jne 0xBBD6258
if (*reinterpret_cast<std::uint8_t*>(rax + 0xDC) != 1) goto loc_bbd6258;
// 0xbbd61d3  movsd xmm1,[0xEFD32F0]
// 0xbbd61db  movsd [rbp+0x310],xmm1
{
    Xmm tmp{}; *reinterpret_cast<double*>(tmp.b) = *reinterpret_cast<const double*>(imageBase() + 0xEFD32F0);
    frame_write_xmm(state, 0x310, tmp);
}
// 0xbbd61e3  movss [rbp+0x318],xmm0
*reinterpret_cast<float*>(&frame[0x318 + 0x80]) = *reinterpret_cast<const float*>(&rsi);
// xmm0 low 32 bits = rsi low 32 bits (from movss xmm0,[rax+0x150] earlier)
// Actually xmm0 was loaded from [rax+0x150], store low 32 bits
{
    float v = *reinterpret_cast<const float*>(rax + 0x150);
    *reinterpret_cast<float*>(&frame[0x318 + 0x80]) = v;
}
// 0xbbd61eb  mov dword ptr [rbp+0x31C],0
*reinterpret_cast<std::uint32_t*>(&frame[0x31C + 0x80]) = 0;
// 0xbbd61f5  mov qword ptr [rbp+0x1B8],1
*reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]) = 1;
// 0xbbd6200  mov [rbp+0x1C0],rsi
*reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]) = rsi;
// 0xbbd6207  mov rax,[rbp+0x268]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x268 + 0x80]);
// 0xbbd620e  movzx r8d,word ptr [rbp+0x272]
r8d = *reinterpret_cast<uint16_t*>(&frame[0x272 + 0x80]);
// 0xbbd6216  mov edx,r8d
edx = r8d;
// 0xbbd6219  shl edx,4
edx <<= 4;
// 0xbbd621c  mov rcx,rax
rcx = rax;
// 0xbbd621f  test r8d,r8d
// 0xbbd6222  je 0xBBD62C5
if (r8d == 0) goto loc_bbd62C5;
// 0xbbd6228  mov r8,[0x12ADF2C0]
r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2C0);
// 0xbbd622f  mov r9,rdx
r9 = rdx;
// 0xbbd6232  mov rcx,rax
rcx = rax;
// 0xbbd6235  nop [rax+rax]

loc_bbd6240:
// 0xbbd6240  mov r10,[rcx]
r10 = *reinterpret_cast<std::uint64_t*>(rcx);
// 0xbbd6243  cmp [r10+0x28],r8
// 0xbbd6247  je short 0xBBD62C5
if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == r8) goto loc_bbd62C5;
// 0xbbd6249  add rcx,0x10
rcx += 0x10;
// 0xbbd624d  add r9,0xFFFFFFFFFFFFFFF0
r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd6251  jne short 0xBBD6240
if (rax != rcx) goto loc_bbd6240;
// 0xbbd6253  jmp 0xBBD632B
goto loc_bbd632B;

loc_bbd6258:
// 0xbbd6258  movsd xmm1,[rax+0x148]
// 0xbbd6260  xorps xmm2,xmm2
// 0xbbd6263  movss xmm2,xmm0
// 0xbbd6267  movlhps xmm1,xmm2
{
    double v1 = *reinterpret_cast<const double*>(rax + 0x148);
    float v0 = *reinterpret_cast<const float*>(&rsi); // xmm0 low 32 bits
    Xmm tmp{}; *reinterpret_cast<double*>(tmp.b) = v1; *reinterpret_cast<float*>(&tmp.b[8]) = v0;
    frame_write_xmm(state, 0x310, tmp);
}
// 0xbbd626a  movups [rbp+0x310],xmm1
// (done above)
// 0xbbd6271  mov qword ptr [rbp+0x1B8],1
*reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]) = 1;
// 0xbbd627c  mov [rbp+0x1C0],rsi
*reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]) = rsi;
// 0xbbd6283  mov rax,[rbp+0x268]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x268 + 0x80]);
// 0xbbd628a  movzx r8d,word ptr [rbp+0x272]
r8d = *reinterpret_cast<uint16_t*>(&frame[0x272 + 0x80]);
// 0xbbd6292  mov edx,r8d
edx = r8d;
// 0xbbd6295  shl edx,4
edx <<= 4;
// 0xbbd6298  mov rcx,rax
rcx = rax;
// 0xbbd629b  test r8d,r8d
// 0xbbd629e  je short 0xBBD62F9
if (r8d == 0) goto loc_bbd62F9;
// 0xbbd62a0  mov r8,[0x12ADF2C0]
r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2C0);
// 0xbbd62a7  mov r9,rdx
r9 = rdx;
// 0xbbd62aa  mov rcx,rax
rcx = rax;
// 0xbbd62ad  nop [rax]

loc_bbd62b0:
// 0xbbd62b0  mov r10,[rcx]
r10 = *reinterpret_cast<std::uint64_t*>(rcx);
// 0xbbd62b3  cmp [r10+0x28],r8
// 0xbbd62b7  je short 0xBBD62F9
if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == r8) goto loc_bbd62F9;
// 0xbbd62b9  add rcx,0x10
rcx += 0x10;
// 0xbbd62bd  add r9,0xFFFFFFFFFFFFFFF0
r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd62c1  jne short 0xBBD62B0
if (rax != rcx) goto loc_bbd62b0;
// 0xbbd62c3  jmp short 0xBBD632B
goto loc_bbd632B;

loc_bbd62C5:
// 0xbbd62c5  add rdx,rax
rdx += rax;
// 0xbbd62c8  cmp rcx,rdx
// 0xbbd62cb  jae short 0xBBD632B
if (rcx >= rdx) goto loc_bbd632B;
// 0xbbd62cd  sub ecx,eax
ecx = ecx - eax;
// 0xbbd62cf  shr ecx,4
ecx >>= 4;
// 0xbbd62d2  mov [rbp+0x3D0],cx
*reinterpret_cast<uint16_t*>(&frame[0x3D0 + 0x80]) = static_cast<std::uint16_t>(ecx);
// 0xbbd62d9  mov byte ptr [rbp+0x3D2],1
frame[0x3D2 + 0x80] = 1;
// 0xbbd62e0  lea rdx,[rbp+0x3D0]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x3D0 + 0x80]);
// 0xbbd62e7  lea r8,[rbp+0x1B8]
r8 = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd62ee  mov rcx,r15
rcx = r15;
// 0xbbd62f1  call 0x5679DB0
sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0xbbd62f6  nop
// 0xbbd62f7  jmp short 0xBBD632B
goto loc_bbd632B;

loc_bbd62F9:
// 0xbbd62f9  add rdx,rax
rdx += rax;
// 0xbbd62fc  cmp rcx,rdx
// 0xbbd62ff  jae short 0xBBD632B
if (rcx >= rdx) goto loc_bbd632B;
// 0xbbd6301  sub ecx,eax
ecx = ecx - eax;
// 0xbbd6303  shr ecx,4
ecx >>= 4;
// 0xbbd6306  mov [rbp+0x3D0],cx
*reinterpret_cast<uint16_t*>(&frame[0x3D0 + 0x80]) = static_cast<std::uint16_t>(ecx);
// 0xbbd630d  mov byte ptr [rbp+0x3D2],1
frame[0x3D2 + 0x80] = 1;
// 0xbbd6314  lea rdx,[rbp+0x3D0]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x3D0 + 0x80]);
// 0xbbd631b  lea r8,[rbp+0x1B8]
r8 = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd6322  mov rcx,r15
rcx = r15;
// 0xbbd6325  call 0x5679DB0
sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0xbbd632a  nop

loc_bbd632B:
// 0xbbd632b  mov rdi,[rbp+0x3C0]
rdi = *reinterpret_cast<uintptr_t*>(&frame[0x3C0 + 0x80]);
// 0xbbd6332  mov rax,[rdi+0x108]
rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x108);
// 0xbbd6339  test rax,rax
// 0xbbd633c  je short 0xBBD6344
if (rax == 0) goto loc_bbd6344;
// 0xbbd633e  mov rsi,[rax+0x40]
rsi = *reinterpret_cast<std::uint64_t*>(rax + 0x40);
// 0xbbd6342  jmp short 0xBBD6346
goto loc_bbd6346;

loc_bbd6344:
// 0xbbd6344  xor esi,esi
esi = 0;

loc_bbd6346:
// 0xbbd6346  add rsi,0x98
rsi += 0x98;
// 0xbbd634d  mov qword ptr [rbp+0x318],0
*reinterpret_cast<uintptr_t*>(&frame[0x318 + 0x80]) = 0;
// 0xbbd6358  mov qword ptr [rbp+0x320],0xB
*reinterpret_cast<uintptr_t*>(&frame[0x320 + 0x80]) = 0xB;
// 0xbbd6363  mov qword ptr [rbp+0x328],0xF
*reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]) = 0xF;
// 0xbbd636e  mov rax,0x415F56555F455355
rax = 0x415F56555F455355ULL;
// 0xbbd6378  mov [rbp+0x310],rax
*reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]) = rax;
// 0xbbd637f  mov dword ptr [rbp+0x317],0x4D494E41
*reinterpret_cast<std::uint32_t*>(&frame[0x317 + 0x80]) = 0x4D494E41;
// 0xbbd6389  lea rbx,[rbp+0x310]
rbx = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd6390  mov rcx,rsi
rcx = rsi;
// 0xbbd6393  mov rdx,rbx
rdx = rbx;
// 0xbbd6396  call 0x16F1A20   (UNRESOLVED: direct call via imageBase() + 0x16F1A20)
rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(imageBase() + kGlobal16F1A20))(rcx, rdx);
// 0xbbd639b  nop
// 0xbbd639c  test rax,rax
// 0xbbd639f  je short 0xBBD63AA
if (rax == 0) goto loc_bbd63AA;
// 0xbbd63a1  movups xmm7,[rdi+0x120]
// 0xbbd63a8  jmp short 0xBBD63B1
frame_write_xmm(state, 0x400, *reinterpret_cast<Xmm*>(rdi + 0x120));
goto loc_bbd63B1;

loc_bbd63AA:
// 0xbbd63aa  movaps xmm7,[0xF0A9630]
{
    Xmm tmp{}; for (int _i = 0; _i < 16; _i++) tmp.b[_i] = reinterpret_cast<const std::uint8_t*>(imageBase() + 0xF0A9630)[_i];
    xmm7 = tmp;
}
// 0xbbd63a8 (jmp to loc_bbd63b1, fallthrough)

loc_bbd63B1:
// 0xbbd63b1  mov rax,[rbp+0x328]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]);
// 0xbbd63b8  cmp rax,0x10
// 0xbbd63bc  jb short 0xBBD63F6
if (rax < 0x10) goto loc_bbd63F6;
// 0xbbd63be  mov rcx,[rbp+0x310]
rcx = *reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]);
// 0xbbd63c5  lea rdx,[rax+1]
rdx = rax + 1;
// 0xbbd63c9  cmp rdx,0x1000
// 0xbbd63d0  jb short 0xBBD63F1
if (rdx < 0x1000) goto loc_bbd63F1;
// 0xbbd63d2  mov r8,[rcx-8]
r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
// 0xbbd63d6  add rcx,0xFFFFFFFFFFFFFFF8
rcx += 0xFFFFFFFFFFFFFFF8ULL;
// 0xbbd63da  sub rcx,r8
rcx -= r8;
// 0xbbd63dd  cmp rcx,0x20
// 0xbbd63e1  jae 0xBBD6EEA
if (rcx >= 0x20) goto loc_bbd6EEA;
// 0xbbd63e7  add rax,0x28
rax += 0x28;
// 0xbbd63eb  mov rdx,rax
rdx = rax;
// 0xbbd63ee  mov rcx,r8
rcx = r8;

loc_bbd63F1:
// 0xbbd63f1  call 0xE935700
sub_e935700(reinterpret_cast<void*>(rcx), rdx);

loc_bbd63F6:
// 0xbbd63f6  movaps [rbp+0x310],xmm7
frame_write_xmm(state, 0x310, xmm7);
// 0xbbd63fd  mov qword ptr [rbp+0x1B8],1
*reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]) = 1;
// 0xbbd6408  mov [rbp+0x1C0],rbx
*reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]) = rbx;
// 0xbbd640f  mov rax,[rbp+0x268]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x268 + 0x80]);
// 0xbbd6416  movzx r8d,word ptr [rbp+0x272]
r8d = *reinterpret_cast<uint16_t*>(&frame[0x272 + 0x80]);
// 0xbbd641e  mov edx,r8d
edx = r8d;
// 0xbbd6421  shl edx,4
edx <<= 4;
// 0xbbd6424  mov rcx,rax
rcx = rax;
// 0xbbd6427  test r8d,r8d
// 0xbbd642a  je short 0xBBD6455
if (r8d == 0) goto loc_bbd6455;
// 0xbbd642c  mov r8,[0x12ADF2D8]
r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2D8);
// 0xbbd6433  mov r9,rdx
r9 = rdx;
// 0xbbd6436  mov rcx,rax
rcx = rax;
// 0xbbd6439  nop [rax]

loc_bbd6440:
// 0xbbd6440  mov r10,[rcx]
r10 = *reinterpret_cast<std::uint64_t*>(rcx);
// 0xbbd6443  cmp [r10+0x28],r8
// 0xbbd6447  je short 0xBBD6455
if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == r8) goto loc_bbd6455;
// 0xbbd6449  add rcx,0x10
rcx += 0x10;
// 0xbbd644d  add r9,0xFFFFFFFFFFFFFFF0
r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd6451  jne short 0xBBD6440
if (rax != rcx) goto loc_bbd6440;
// 0xbbd6453  jmp short 0xBBD6487
goto loc_bbd6487;

loc_bbd6455:
// 0xbbd6455  add rdx,rax
rdx += rax;
// 0xbbd6458  cmp rcx,rdx
// 0xbbd645b  jae short 0xBBD6487
if (rcx >= rdx) goto loc_bbd6487;
// 0xbbd645d  sub ecx,eax
ecx = ecx - eax;
// 0xbbd645f  shr ecx,4
ecx >>= 4;
// 0xbbd6462  mov [rbp+0x3D0],cx
*reinterpret_cast<uint16_t*>(&frame[0x3D0 + 0x80]) = static_cast<std::uint16_t>(ecx);
// 0xbbd6469  mov byte ptr [rbp+0x3D2],1
frame[0x3D2 + 0x80] = 1;
// 0xbbd6470  lea rdx,[rbp+0x3D0]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x3D0 + 0x80]);
// 0xbbd6477  lea r8,[rbp+0x1B8]
r8 = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd647e  mov rcx,r15
rcx = r15;
// 0xbbd6481  call 0x5679DB0
sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0xbbd6486  nop

loc_bbd6487:
// 0xbbd6487  mov qword ptr [rbp+0x318],0
*reinterpret_cast<uintptr_t*>(&frame[0x318 + 0x80]) = 0;
// 0xbbd6492  mov qword ptr [rbp+0x320],0xB
*reinterpret_cast<uintptr_t*>(&frame[0x320 + 0x80]) = 0xB;
// 0xbbd649d  mov qword ptr [rbp+0x328],0xF
*reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]) = 0xF;
// 0xbbd64a8  mov rax,[0xF7C789B]
rax = *reinterpret_cast<std::uint64_t*>(imageBase() + 0xF7C789B);
// 0xbbd64af  mov [rbp+0x310],rax
*reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]) = rax;
// 0xbbd64b6  mov eax,[0xF7C78A2]
eax = *reinterpret_cast<std::uint32_t*>(imageBase() + 0xF7C78A2);
// 0xbbd64bc  mov [rbp+0x317],eax
*reinterpret_cast<std::uint32_t*>(&frame[0x317 + 0x80]) = eax;
// 0xbbd64c2  lea rbx,[rbp+0x310]
rbx = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd64c9  mov rcx,rsi
rcx = rsi;
// 0xbbd64cc  mov rdx,rbx
rdx = rbx;
// 0xbbd64cf  call 0x16F1A20   (UNRESOLVED: direct call via imageBase() + 0x16F1A20)
rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(imageBase() + kGlobal16F1A20))(rcx, rdx);
// 0xbbd64d4  nop
// 0xbbd64d5  test rax,rax
// 0xbbd64d8  mov rax,[rbp+0x3C0]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x3C0 + 0x80]);
// 0xbbd64df  je short 0xBBD64F8
if (rax == 0) goto loc_bbd64F8;
// 0xbbd64e1  mov rax,[rax+0x118]
rax = *reinterpret_cast<std::uint64_t*>(rax + 0x118);
// 0xbbd64e8  mov rax,[rax+0xD0]
rax = *reinterpret_cast<std::uint64_t*>(rax + 0xD0);
// 0xbbd64ef  mov rax,[rax+0x40]
rax = *reinterpret_cast<std::uint64_t*>(rax + 0x40);
// 0xbbd64f3  movups xmm7,[rax]
{
    Xmm tmp{}; for (int _i = 0; _i < 16; _i++) tmp.b[_i] = reinterpret_cast<const std::uint8_t*>(rax)[_i];
    xmm7 = tmp;
}
// 0xbbd64f6  jmp short 0xBBD64FB
goto loc_bbd64FB;

loc_bbd64F8:
// 0xbbd64f8  xorps xmm7,xmm7
xmm7 = {};

loc_bbd64FB:
// 0xbbd64fb  mov rax,[rbp+0x328]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]);
// 0xbbd6502  cmp rax,0x10
// 0xbbd6506  jb short 0xBBD6540
if (rax < 0x10) goto loc_bbd6540;
// 0xbbd6508  mov rcx,[rbp+0x310]
rcx = *reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]);
// 0xbbd650f  lea rdx,[rax+1]
rdx = rax + 1;
// 0xbbd6513  cmp rdx,0x1000
// 0xbbd651a  jb short 0xBBD653B
if (rdx < 0x1000) goto loc_bbd653B;
// 0xbbd651c  mov r8,[rcx-8]
r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
// 0xbbd6520  add rcx,0xFFFFFFFFFFFFFFF8
rcx += 0xFFFFFFFFFFFFFFF8ULL;
// 0xbbd6524  sub rcx,r8
rcx -= r8;
// 0xbbd6527  cmp rcx,0x20
// 0xbbd652b  jae 0xBBD6EEA
if (rcx >= 0x20) goto loc_bbd6EEA;
// 0xbbd6531  add rax,0x28
rax += 0x28;
// 0xbbd6535  mov rdx,rax
rdx = rax;
// 0xbbd6538  mov rcx,r8
rcx = r8;

loc_bbd653B:
// 0xbbd653b  call 0xE935700
sub_e935700(reinterpret_cast<void*>(rcx), rdx);

loc_bbd6540:
// 0xbbd6540  movaps [rbp+0x310],xmm7
frame_write_xmm(state, 0x310, xmm7);
// 0xbbd6547  mov qword ptr [rbp+0x1B8],1
*reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]) = 1;
// 0xbbd6552  mov [rbp+0x1C0],rbx
*reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]) = rbx;
// 0xbbd6559  mov rax,[rbp+0x268]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x268 + 0x80]);
// 0xbbd6560  movzx r8d,word ptr [rbp+0x272]
r8d = *reinterpret_cast<uint16_t*>(&frame[0x272 + 0x80]);
// 0xbbd6568  mov edx,r8d
edx = r8d;
// 0xbbd656b  shl edx,4
edx <<= 4;
// 0xbbd656e  mov rcx,rax
rcx = rax;
// 0xbbd6571  test r8d,r8d
// 0xbbd6574  je short 0xBBD65A5
if (r8d == 0) goto loc_bbd65A5;
// 0xbbd6576  mov r8,[0x12ADF2D0]
r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2D0);
// 0xbbd657d  mov r9,rdx
r9 = rdx;
// 0xbbd6580  mov rcx,rax
rcx = rax;
// 0xbbd6583  nop [rax+rax]

loc_bbd6590:
// 0xbbd6590  mov r10,[rcx]
r10 = *reinterpret_cast<std::uint64_t*>(rcx);
// 0xbbd6593  cmp [r10+0x28],r8
// 0xbbd6597  je short 0xBBD65A5
if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == r8) goto loc_bbd65A5;
// 0xbbd6599  add rcx,0x10
rcx += 0x10;
// 0xbbd659d  add r9,0xFFFFFFFFFFFFFFF0
r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd65a1  jne short 0xBBD6590
if (rax != rcx) goto loc_bbd6590;
// 0xbbd65a3  jmp short 0xBBD65D7
goto loc_bbd65D7;

loc_bbd65A5:
// 0xbbd65a5  add rdx,rax
rdx += rax;
// 0xbbd65a8  cmp rcx,rdx
// 0xbbd65ab  jae short 0xBBD65D7
if (rcx >= rdx) goto loc_bbd65D7;
// 0xbbd65ad  sub ecx,eax
ecx = ecx - eax;
// 0xbbd65af  shr ecx,4
ecx >>= 4;
// 0xbbd65b2  mov [rbp+0x3D0],cx
*reinterpret_cast<uint16_t*>(&frame[0x3D0 + 0x80]) = static_cast<std::uint16_t>(ecx);
// 0xbbd65b9  mov byte ptr [rbp+0x3D2],1
frame[0x3D2 + 0x80] = 1;
// 0xbbd65c0  lea rdx,[rbp+0x3D0]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x3D0 + 0x80]);
// 0xbbd65c7  lea r8,[rbp+0x1B8]
r8 = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd65ce  mov rcx,r15
rcx = r15;
// 0xbbd65d1  call 0x5679DB0
sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0xbbd65d6  nop

loc_bbd65D7:
// 0xbbd65d7  xorps xmm0,xmm0
// 0xbbd65da  movaps [rbp+0x320],xmm0
*reinterpret_cast<uintptr_t*>(&frame[0x320 + 0x80]) = 0;
*reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]) = 0;
// 0xbbd65e1  movaps [rbp+0x310],xmm0
*reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]) = 0;
*reinterpret_cast<uintptr_t*>(&frame[0x318 + 0x80]) = 0;
// 0xbbd65e8  mov rcx,[0x1233E1A8]
rcx = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x1233E1A8);
// 0xbbd65ef  mov rax,[rcx]
rax = *reinterpret_cast<std::uint64_t*>(rcx);
// 0xbbd65f2  mov rax,[rax+8]
rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
// 0xbbd65f6  mov edx,0x20
edx = 0x20;
// 0xbbd65fb  call qword ptr [0xF99FFA0]
{
    // CFG guard: call through RAX (target set by mov rax,[rax+8] at 0xbbd65f2)
    reinterpret_cast<void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(rax)(
        rcx, rdx, r8, r9);
}
// 0xbbd6601  nop
// 0xbbd6602  mov rbx,rax
rbx = rax;
// 0xbbd6605  test rax,rax
// 0xbbd6608  je 0xBBD6EBC
if (rax == 0) goto loc_bbd6ebc;

loc_bbd660E:
// 0xbbd660e  mov [rbp+0x310],rbx
*reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]) = rbx;
// 0xbbd6615  mov qword ptr [rbp+0x320],0x10
*reinterpret_cast<uintptr_t*>(&frame[0x320 + 0x80]) = 0x10;
// 0xbbd6620  mov qword ptr [rbp+0x328],0x1F
*reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]) = 0x1F;
// 0xbbd662b  movups [rbx],xmm6
{
    Xmm tmp{}; for (int _i = 0; _i < 16; _i++) tmp.b[_i] = reinterpret_cast<const std::uint8_t*>(rbx)[_i];
    xmm6 = tmp; // model: xmm6 = [rbx]
}
// 0xbbd662e  mov byte ptr [rbx+0x10],0
*reinterpret_cast<std::uint8_t*>(rbx + 0x10) = 0;
// 0xbbd6632  lea rbx,[rbp+0x310]
rbx = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd6639  mov rcx,rsi
rcx = rsi;
// 0xbbd663c  mov rdx,rbx
rdx = rbx;
// 0xbbd663f  call 0x16F1A20   (UNRESOLVED: direct call via imageBase() + 0x16F1A20)
rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(imageBase() + kGlobal16F1A20))(rcx, rdx);
// 0xbbd6644  nop
// 0xbbd6645  test rax,rax
// 0xbbd6648  mov rdi,[rbp+0x3C0]
rdi = *reinterpret_cast<uintptr_t*>(&frame[0x3C0 + 0x80]);
// 0xbbd664f  je short 0xBBD6668
if (rax == 0) goto loc_bbd6668;
// 0xbbd6651  mov rax,[rdi+0x118]
rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x118);
// 0xbbd6658  mov rax,[rax+0xF0]
rax = *reinterpret_cast<std::uint64_t*>(rax + 0xF0);
// 0xbbd665f  mov rax,[rax+0x40]
rax = *reinterpret_cast<std::uint64_t*>(rax + 0x40);
// 0xbbd6663  movups xmm6,[rax]
{
    Xmm tmp{}; for (int _i = 0; _i < 16; _i++) tmp.b[_i] = reinterpret_cast<const std::uint8_t*>(rax)[_i];
    xmm6 = tmp;
}
// 0xbbd6666  jmp short 0xBBD666B
goto loc_bbd666B;

loc_bbd6668:
// 0xbbd6668  xorps xmm6,xmm6
xmm6 = {};

loc_bbd666B:
// 0xbbd666b  mov rax,[rbp+0x328]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]);
// 0xbbd6672  cmp rax,0x10
// 0xbbd6676  jb short 0xBBD66B0
if (rax < 0x10) goto loc_bbd66B0;
// 0xbbd6678  mov rcx,[rbp+0x310]
rcx = *reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]);
// 0xbbd667f  lea rdx,[rax+1]
rdx = rax + 1;
// 0xbbd6683  cmp rdx,0x1000
// 0xbbd668a  jb short 0xBBD66AB
if (rdx < 0x1000) goto loc_bbd66AB;
// 0xbbd668c  mov r8,[rcx-8]
r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
// 0xbbd6690  add rcx,0xFFFFFFFFFFFFFFF8
rcx += 0xFFFFFFFFFFFFFFF8ULL;
// 0xbbd6694  sub rcx,r8
rcx -= r8;
// 0xbbd6697  cmp rcx,0x20
// 0xbbd669b  jae 0xBBD6EEA
if (rcx >= 0x20) goto loc_bbd6EEA;
// 0xbbd66a1  add rax,0x28
rax += 0x28;
// 0xbbd66a5  mov rdx,rax
rdx = rax;
// 0xbbd66a8  mov rcx,r8
rcx = r8;

loc_bbd66AB:
// 0xbbd66ab  call 0xE935700
sub_e935700(reinterpret_cast<void*>(rcx), rdx);

loc_bbd66B0:
// 0xbbd66b0  movaps [rbp+0x310],xmm6
frame_write_xmm(state, 0x310, xmm6);
// 0xbbd66b7  mov qword ptr [rbp+0x1B8],1
*reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]) = 1;
// 0xbbd66c2  mov [rbp+0x1C0],rbx
*reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]) = rbx;
// 0xbbd66c9  mov rax,[rbp+0x268]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x268 + 0x80]);
// 0xbbd66d0  movzx edx,word ptr [rbp+0x272]
edx = *reinterpret_cast<uint16_t*>(&frame[0x272 + 0x80]);
// 0xbbd66d7  mov ecx,edx
ecx = edx;
// 0xbbd66d9  shl ecx,4
ecx <<= 4;
// 0xbbd66dc  mov r8,rax
r8 = rax;
// 0xbbd66df  test edx,edx
// 0xbbd66e1  je short 0xBBD670C
if (edx == 0) goto loc_bbd670C;
// 0xbbd66e3  mov r9,[0x12ADF2B0]
r9 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2B0);
// 0xbbd66ea  xor r8d,r8d
r8d = 0;
// 0xbbd66ed  nop [rax]

loc_bbd66f0:
// 0xbbd66f0  mov r10,[rax+r8]
r10 = *reinterpret_cast<std::uint64_t*>(rax + r8);
// 0xbbd66f4  cmp [r10+0x28],r9
// 0xbbd66f8  je short 0xBBD6709
if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == r9) goto loc_bbd6709;
// 0xbbd66fa  add r8,0x10
r8 += 0x10;
// 0xbbd66fe  cmp rcx,r8
// 0xbbd6701  jne short 0xBBD66F0
if (rcx != r8) goto loc_bbd66f0;
// 0xbbd6703  mov dx,1
edx = 1;
// 0xbbd6707  jmp short 0xBBD675C
goto loc_bbd675C;

loc_bbd6709:
// 0xbbd6709  add r8,rax
r8 += rax;

loc_bbd670C:
// 0xbbd670c  lea r9,[rax+rcx]
r9 = rax + rcx;
// 0xbbd6710  cmp r8,r9
// 0xbbd6713  jae short 0xBBD675C
if (r8 >= r9) goto loc_bbd675C;
// 0xbbd6715  sub r8d,eax
r8d = static_cast<std::uint32_t>(r8) - eax;
// 0xbbd6718  shr r8d,4
r8d >>= 4;
// 0xbbd671c  mov [rbp+0x3D0],r8w
*reinterpret_cast<uint16_t*>(&frame[0x3D0 + 0x80]) = static_cast<std::uint16_t>(r8d);
// 0xbbd6724  mov byte ptr [rbp+0x3D2],1
frame[0x3D2 + 0x80] = 1;
// 0xbbd672b  lea rdx,[rbp+0x3D0]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x3D0 + 0x80]);
// 0xbbd6732  lea r8,[rbp+0x1B8]
r8 = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd6739  mov rcx,r15
rcx = r15;
// 0xbbd673c  call 0x5679DB0
sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0xbbd6741  nop
// 0xbbd6742  mov rax,[rbp+0x268]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x268 + 0x80]);
// 0xbbd6749  movzx edx,word ptr [rbp+0x272]
edx = *reinterpret_cast<uint16_t*>(&frame[0x272 + 0x80]);
// 0xbbd6750  mov ecx,edx
ecx = edx;
// 0xbbd6752  shl ecx,4
ecx <<= 4;
// 0xbbd6755  mov rdi,[rbp+0x3C0]
rdi = *reinterpret_cast<uintptr_t*>(&frame[0x3C0 + 0x80]);

loc_bbd675C:
// 0xbbd675c  movups xmm0,[rdi+0x130]
// 0xbbd6763  shufps xmm0,xmm0,0
{
    float v = *reinterpret_cast<const float*>(rdi + 0x130);
    Xmm tmp{}; *reinterpret_cast<float*>(tmp.b) = v; *reinterpret_cast<float*>(&tmp.b[4]) = v; *reinterpret_cast<float*>(&tmp.b[8]) = v; *reinterpret_cast<float*>(&tmp.b[12]) = v;
    // 0xbbd6767  movaps [rbp+0x310],xmm0
    frame_write_xmm(state, 0x310, tmp);
}
// 0xbbd676e  mov qword ptr [rbp+0x1B8],1
*reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]) = 1;
// 0xbbd6779  mov [rbp+0x1C0],rbx
*reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]) = rbx;
// 0xbbd6780  mov r8,rax
r8 = rax;
// 0xbbd6783  test dx,dx
// 0xbbd6786  je short 0xBBD67B5
if (edx == 0) goto loc_bbd67B5;
// 0xbbd6788  mov rdx,[0x12ADF2C8]
rdx = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2C8);
// 0xbbd678f  mov r9,rcx
r9 = rcx;
// 0xbbd6792  mov r8,rax
r8 = rax;
// 0xbbd6795  nop [rax+rax]

loc_bbd67a0:
// 0xbbd67a0  mov r10,[r8]
r10 = *reinterpret_cast<std::uint64_t*>(r8);
// 0xbbd67a3  cmp [r10+0x28],rdx
// 0xbbd67a7  je short 0xBBD67B5
if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == rdx) goto loc_bbd67B5;
// 0xbbd67a9  add r8,0x10
r8 += 0x10;
// 0xbbd67ad  add r9,0xFFFFFFFFFFFFFFF0
r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd67b1  jne short 0xBBD67A0
if (rcx != r8) goto loc_bbd67a0;
// 0xbbd67b3  jmp short 0xBBD67EA
goto loc_bbd67EA;

loc_bbd67B5:
// 0xbbd67b5  add rcx,rax
rcx += rax;
// 0xbbd67b8  cmp r8,rcx
// 0xbbd67bb  jae short 0xBBD67EA
if (r8 >= rcx) goto loc_bbd67EA;
// 0xbbd67bd  sub r8d,eax
r8d = static_cast<std::uint32_t>(r8) - eax;
// 0xbbd67c0  shr r8d,4
r8d >>= 4;
// 0xbbd67c4  mov [rbp+0x3D0],r8w
*reinterpret_cast<uint16_t*>(&frame[0x3D0 + 0x80]) = static_cast<std::uint16_t>(r8d);
// 0xbbd67cc  mov byte ptr [rbp+0x3D2],1
frame[0x3D2 + 0x80] = 1;
// 0xbbd67d3  lea rdx,[rbp+0x3D0]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x3D0 + 0x80]);
// 0xbbd67da  lea r8,[rbp+0x1B8]
r8 = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd67e1  mov rcx,r15
rcx = r15;
// 0xbbd67e4  call 0x5679DB0
sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0xbbd67e9  nop

loc_bbd67EA:
// 0xbbd67ea  mov eax,[0x12ADF328]
eax = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF328);
// 0xbbd67f0  mov ecx,[0x128767C8]
ecx = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x128767C8);
// 0xbbd67f6  mov rdx,gs:[0x58]
// 0xbbd67ff  mov rcx,[rdx+rcx*8]
    { std::uint32_t _ti = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x128767C8); std::uintptr_t _teb = __readgsqword(0x58); rcx = *reinterpret_cast<std::uint64_t*>(_teb + (std::uintptr_t)_ti * 8); }
// 0xbbd6803  cmp eax,[rcx+4]
// 0xbbd6809  jg 0xBBD7022
if (eax > *reinterpret_cast<std::uint32_t*>(rcx + 4)) goto loc_bbd7022;

loc_bbd680f:
// 0xbbd680f  mov qword ptr [rbp+0x318],0
*reinterpret_cast<uintptr_t*>(&frame[0x318 + 0x80]) = 0;
// 0xbbd681a  mov qword ptr [rbp+0x320],0xE
*reinterpret_cast<uintptr_t*>(&frame[0x320 + 0x80]) = 0xE;
// 0xbbd6825  mov qword ptr [rbp+0x328],0xF
*reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]) = 0xF;
// 0xbbd6830  mov rax,[0xF7CB1A5]
rax = *reinterpret_cast<std::uint64_t*>(imageBase() + 0xF7CB1A5);
// 0xbbd6837  mov [rbp+0x310],rax
*reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]) = rax;
// 0xbbd683e  mov rax,[0xF7CB1AB]
rax = *reinterpret_cast<std::uint64_t*>(imageBase() + 0xF7CB1AB);
// 0xbbd6845  mov [rbp+0x316],rax
*reinterpret_cast<std::uint64_t*>(&frame[0x316 + 0x80]) = rax;
// 0xbbd684c  lea rbx,[rbp+0x310]
rbx = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd6853  mov rcx,rsi
rcx = rsi;
// 0xbbd6856  mov rdx,rbx
rdx = rbx;
// 0xbbd6859  call 0x16F1A20   (UNRESOLVED: direct call via imageBase() + 0x16F1A20)
rax = (*reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(imageBase() + kGlobal16F1A20))(rcx, rdx);
// 0xbbd685e  nop
// 0xbbd685f  mov rsi,rax
rsi = rax;
// 0xbbd6862  mov rax,[rbp+0x328]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]);
// 0xbbd6869  cmp rax,0x10
// 0xbbd686d  jb short 0xBBD68A7
if (rax < 0x10) goto loc_bbd68A7;
// 0xbbd686f  mov rcx,[rbp+0x310]
rcx = *reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]);
// 0xbbd6876  lea rdx,[rax+1]
rdx = rax + 1;
// 0xbbd687a  cmp rdx,0x1000
// 0xbbd6881  jb short 0xBBD68A2
if (rdx < 0x1000) goto loc_bbd68A2;
// 0xbbd6883  mov r8,[rcx-8]
r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
// 0xbbd6887  add rcx,0xFFFFFFFFFFFFFFF8
rcx += 0xFFFFFFFFFFFFFFF8ULL;
// 0xbbd688b  sub rcx,r8
rcx -= r8;
// 0xbbd688e  cmp rcx,0x20
// 0xbbd6892  jae 0xBBD6EEA
if (rcx >= 0x20) goto loc_bbd6EEA;
// 0xbbd6898  add rax,0x28
rax += 0x28;
// 0xbbd689c  mov rdx,rax
rdx = rax;
// 0xbbd689f  mov rcx,r8
rcx = r8;

loc_bbd68A2:
// 0xbbd68a2  call 0xE935700
sub_e935700(reinterpret_cast<void*>(rcx), rdx);

loc_bbd68A7:
// 0xbbd68a7  test rsi,rsi
// 0xbbd68aa  je short 0xBBD68B1
if (rsi == 0) goto loc_bbd68B1;
// 0xbbd68ac  xorps xmm0,xmm0
// 0xbbd68af  jmp short 0xBBD68B9
{
    Xmm tmp{}; frame_write_xmm(state, 0x310, tmp);
}
goto loc_bbd68B9;

loc_bbd68B1:
// 0xbbd68b1  movss xmm0,[0xEEE7C00]
{
    float v = *reinterpret_cast<const float*>(imageBase() + 0xEEE7C00);
    Xmm tmp{}; *reinterpret_cast<float*>(tmp.b) = v;
    frame_write_xmm(state, 0x310, tmp);
}

loc_bbd68B9:
// 0xbbd68b9  shufps xmm0,xmm0,0
{
    Xmm v = frame_read_xmm(state, 0x310);
    float f0 = *reinterpret_cast<float*>(v.b);
    Xmm tmp{}; *reinterpret_cast<float*>(tmp.b) = f0; *reinterpret_cast<float*>(&tmp.b[4]) = f0; *reinterpret_cast<float*>(&tmp.b[8]) = f0; *reinterpret_cast<float*>(&tmp.b[12]) = f0;
    frame_write_xmm(state, 0x310, tmp);
}
// 0xbbd68bd  movaps [rbp+0x310],xmm0
// (done above)
// 0xbbd68c4  mov qword ptr [rbp+0x1B8],1
*reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]) = 1;
// 0xbbd68cf  mov [rbp+0x1C0],rbx
*reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]) = rbx;
// 0xbbd68d6  mov rax,[rbp+0x268]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x268 + 0x80]);
// 0xbbd68dd  movzx r8d,word ptr [rbp+0x272]
r8d = *reinterpret_cast<uint16_t*>(&frame[0x272 + 0x80]);
// 0xbbd68e5  mov edx,r8d
edx = r8d;
// 0xbbd68e8  shl edx,4
edx <<= 4;
// 0xbbd68eb  mov rcx,rax
rcx = rax;
// 0xbbd68ee  test r8d,r8d
// 0xbbd68f1  je short 0xBBD6915
if (r8d == 0) goto loc_bbd6915;
// 0xbbd68f3  mov r8,[0x12ADF320]
r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF320);
// 0xbbd68fa  mov r9,rdx
r9 = rdx;
// 0xbbd68fd  mov rcx,rax
rcx = rax;

loc_bbd6900:
// 0xbbd6900  mov r10,[rcx]
r10 = *reinterpret_cast<std::uint64_t*>(rcx);
// 0xbbd6903  cmp [r10+0x28],r8
// 0xbbd6907  je short 0xBBD6915
if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == r8) goto loc_bbd6915;
// 0xbbd6909  add rcx,0x10
rcx += 0x10;
// 0xbbd690d  add r9,0xFFFFFFFFFFFFFFF0
r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd6911  jne short 0xBBD6900
if (rax != rcx) goto loc_bbd6900;
// 0xbbd6913  jmp short 0xBBD6947
goto loc_bbd6947;

loc_bbd6915:
// 0xbbd6915  add rdx,rax
rdx += rax;
// 0xbbd6918  cmp rcx,rdx
// 0xbbd691b  jae short 0xBBD6947
if (rcx >= rdx) goto loc_bbd6947;
// 0xbbd691d  sub ecx,eax
ecx = ecx - eax;
// 0xbbd691f  shr ecx,4
ecx >>= 4;
// 0xbbd6922  mov [rbp+0x3D0],cx
*reinterpret_cast<uint16_t*>(&frame[0x3D0 + 0x80]) = static_cast<std::uint16_t>(ecx);
// 0xbbd6929  mov byte ptr [rbp+0x3D2],1
frame[0x3D2 + 0x80] = 1;
// 0xbbd6930  lea rdx,[rbp+0x3D0]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x3D0 + 0x80]);
// 0xbbd6937  lea r8,[rbp+0x1B8]
r8 = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd693e  mov rcx,r15
rcx = r15;
// 0xbbd6941  call 0x5679DB0
sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0xbbd6946  nop

loc_bbd6947:
// 0xbbd6947  mov eax,[0x12ADF338]
eax = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF338);
// 0xbbd694d  mov ecx,[0x128767C8]
ecx = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x128767C8);
// 0xbbd6953  mov rdx,gs:[0x58]
// 0xbbd695c  mov rcx,[rdx+rcx*8]
{ std::uint32_t _ti = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x128767C8); std::uintptr_t _teb = __readgsqword(0x58); rcx = *reinterpret_cast<std::uint64_t*>(_teb + (std::uintptr_t)_ti * 8); }
// 0xbbd6960  cmp eax,[rcx+4]
// 0xbbd6966  jg 0xBBD7094
if (eax > *reinterpret_cast<std::uint32_t*>(rcx + 4)) goto loc_bbd7094;

loc_bbd696c:
// 0xbbd696c  mov rcx,[rbp+0x1B0]
rcx = *reinterpret_cast<uintptr_t*>(&frame[0x1B0 + 0x80]);
// 0xbbd6973  mov rsi,[rcx+0x10]
rsi = *reinterpret_cast<std::uint64_t*>(rcx + 0x10);
// 0xbbd6977  cmp qword ptr [rcx+0x18],0x10
// 0xbbd697c  jb short 0xBBD6981
if (*reinterpret_cast<std::uint64_t*>(rcx + 0x18) < 0x10) goto loc_bbd6981;
// 0xbbd697e  mov rcx,[rcx]
rcx = *reinterpret_cast<std::uint64_t*>(rcx);

loc_bbd6981:
// 0xbbd6981  cmp rsi,0x1C
// 0xbbd6985  mov r8d,0x1C
// 0xbbd698b  cmovb r8,rsi
r8d = 0x1C;
if (rsi < 0x1C) r8d = static_cast<std::uint32_t>(rsi);
// 0xbbd698f  lea rdx,[0xF51FE4F]
rdx = imageBase() + 0xF51FE4F;
// 0xbbd6996  mov rdi,rcx
rdi = rcx;
// 0xbbd6999  call 0xEEC6EB0   (import:memcmp thunk)
rax = (uintptr_t)std::memcmp(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (std::size_t)r8d);
eax = (uint32_t)rax;
// 0xbbd699e  cmp rsi,0x1C
// 0xbbd69a2  jne short 0xBBD69B2
// 0xbbd69a4  test eax,eax
// 0xbbd69a6  jne short 0xBBD69B2
// Path: rsi == 0x1C && eax == 0 → bbd69a8: xmm0 = [0xF43E8A4] → bbd69ef
// Path: otherwise → bbd69b2 (second sub_eec6eb0 call)
if (!(rsi == 0x1C && eax == 0)) {
    // 0xbbd69b2  cmp rsi,0x23
    // 0xbbd69b6  mov r8d,0x23
    // 0xbbd69bc  cmovb r8,rsi
    r8d = 0x23;
    if (rsi < 0x23) r8d = static_cast<std::uint32_t>(rsi);
    // 0xbbd69c0  lea rdx,[0xF51FE2B]
    rdx = imageBase() + 0xF51FE2B;
    // 0xbbd69c7  mov rcx,rdi
    rcx = rdi;
    // 0xbbd69ca  call 0xEEC6EB0   (import:memcmp thunk)
    rax = (uintptr_t)std::memcmp(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (std::size_t)r8d);
    eax = (uint32_t)rax;
    // 0xbbd69cf  test eax,eax
    // 0xbbd69d1  je short 0xBBD69DE
    if (eax == 0) {
        // bbd69de: movss xmm0,[0xF43E8A4]
        *reinterpret_cast<float*>(xmm0_val.b) = *reinterpret_cast<const float*>(imageBase() + 0xF43E8A4);
        // 0xbbd69e6  cmp rsi,0x23
        // 0xbbd69ea  je short 0xBBD69EF
        if (rsi != 0x23) {
            // fall through to bbd69ec: xorps xmm0,xmm0
            xmm0_val = {};
        }
    } else {
        // bbd69d3: xorps xmm0,xmm0
        xmm0_val = {};
        // rsi == 0x23 → jmp bbd69ef (xmm0 stays 0)
        // rsi != 0x23 → fall to bbd69ec (xorps again, still 0)
    }
} else {
    // bbd69a8: movss xmm0,[0xF43E8A4]
    *reinterpret_cast<float*>(xmm0_val.b) = *reinterpret_cast<const float*>(imageBase() + 0xF43E8A4);
}
// bbd69ef: shufps xmm0,xmm0,0
{
    float f0 = *reinterpret_cast<float*>(xmm0_val.b);
    Xmm tmp2{}; *reinterpret_cast<float*>(tmp2.b) = f0; *reinterpret_cast<float*>(&tmp2.b[4]) = f0; *reinterpret_cast<float*>(&tmp2.b[8]) = f0; *reinterpret_cast<float*>(&tmp2.b[12]) = f0;
    // 0xbbd69f3  movaps [rbp+0x310],xmm0
    frame_write_xmm(state, 0x310, tmp2);
}
// 0xbbd69fa  mov qword ptr [rbp+0x1B8],1
*reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]) = 1;
// 0xbbd6a05  mov [rbp+0x1C0],rbx
*reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]) = rbx;
// 0xbbd6a0c  mov rax,[rbp+0x268]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x268 + 0x80]);
// 0xbbd6a13  movzx r8d,word ptr [rbp+0x272]
r8d = *reinterpret_cast<uint16_t*>(&frame[0x272 + 0x80]);
// 0xbbd6a1b  mov edx,r8d
edx = r8d;
// 0xbbd6a1e  shl edx,4
edx <<= 4;
// 0xbbd6a21  mov rcx,rax
rcx = rax;
// 0xbbd6a24  test r8d,r8d
// 0xbbd6a27  je short 0xBBD6A55
if (r8d == 0) goto loc_bbd6A55;
// 0xbbd6a29  mov r8,[0x12ADF330]
r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF330);
// 0xbbd6a30  mov r9,rdx
r9 = rdx;
// 0xbbd6a33  mov rcx,rax
rcx = rax;
// 0xbbd6a36  nop [rax+rax]

loc_bbd6a40:
// 0xbbd6a40  mov r10,[rcx]
r10 = *reinterpret_cast<std::uint64_t*>(rcx);
// 0xbbd6a43  cmp [r10+0x28],r8
// 0xbbd6a47  je short 0xBBD6A55
if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == r8) goto loc_bbd6A55;
// 0xbbd6a49  add rcx,0x10
rcx += 0x10;
// 0xbbd6a4d  add r9,0xFFFFFFFFFFFFFFF0
r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd6a51  jne short 0xBBD6A40
if (rax != rcx) goto loc_bbd6a40;
// 0xbbd6a53  jmp short 0xBBD6A87
goto loc_bbd6A87;

loc_bbd6A55:
// 0xbbd6a55  add rdx,rax
rdx += rax;
// 0xbbd6a58  cmp rcx,rdx
// 0xbbd6a5b  jae short 0xBBD6A87
if (rcx >= rdx) goto loc_bbd6A87;
// 0xbbd6a5d  sub ecx,eax
ecx = ecx - eax;
// 0xbbd6a5f  shr ecx,4
ecx >>= 4;
// 0xbbd6a62  mov [rbp+0x3D0],cx
*reinterpret_cast<uint16_t*>(&frame[0x3D0 + 0x80]) = static_cast<std::uint16_t>(ecx);
// 0xbbd6a69  mov byte ptr [rbp+0x3D2],1
frame[0x3D2 + 0x80] = 1;
// 0xbbd6a70  lea rdx,[rbp+0x3D0]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x3D0 + 0x80]);
// 0xbbd6a77  lea r8,[rbp+0x1B8]
r8 = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd6a7e  mov rcx,r15
rcx = r15;
// 0xbbd6a81  call 0x5679DB0
sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0xbbd6a86  nop

loc_bbd6A87:
// 0xbbd6a87  mov eax,[0x12ADF348]
eax = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF348);
// 0xbbd6a8d  mov ecx,[0x128767C8]
ecx = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x128767C8);
// 0xbbd6a93  mov rdx,gs:[0x58]
// 0xbbd6a9c  mov rcx,[rdx+rcx*8]
{ std::uint32_t _ti = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x128767C8); std::uintptr_t _teb = __readgsqword(0x58); rcx = *reinterpret_cast<std::uint64_t*>(_teb + (std::uintptr_t)_ti * 8); }
// 0xbbd6aa0  cmp eax,[rcx+4]
// 0xbbd6aa6  jg 0xBBD7106
if (eax > *reinterpret_cast<std::uint32_t*>(rcx + 4)) goto loc_bbd7106;

loc_bbd6aac:
// 0xbbd6aac  mov rax,[rbp+0xD8]
rax = *reinterpret_cast<uintptr_t*>(&frame[0xD8 + 0x80]);
// 0xbbd6ab3  cmp byte ptr [rax],0
// 0xbbd6ab6  jne short 0xBBD6ABD
// 0xbbd6ab8  xorps xmm0,xmm0   (taken when *rax == 0)
// 0xbbd6abd  movss xmm0,[0xEEC8060]  (taken when *rax != 0)
// 0xbbd6ac5  shufps xmm0,xmm0,0
{
    Xmm xmm0_val;
    if (*reinterpret_cast<std::uint8_t*>(rax) != 0) {
        *reinterpret_cast<float*>(xmm0_val.b) = *reinterpret_cast<const float*>(imageBase() + 0xEEC8060);
    } else {
        xmm0_val = {};
    }
    float f0 = *reinterpret_cast<float*>(xmm0_val.b);
    Xmm tmp2{}; *reinterpret_cast<float*>(tmp2.b) = f0; *reinterpret_cast<float*>(&tmp2.b[4]) = f0; *reinterpret_cast<float*>(&tmp2.b[8]) = f0; *reinterpret_cast<float*>(&tmp2.b[12]) = f0;
    // 0xbbd6ac9  movaps [rbp+0x310],xmm0
    frame_write_xmm(state, 0x310, tmp2);
}
// 0xbbd6ad0  mov qword ptr [rbp+0x1B8],1
*reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]) = 1;
// 0xbbd6adb  mov [rbp+0x1C0],rbx
*reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]) = rbx;
// 0xbbd6ae2  mov rax,[rbp+0x268]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x268 + 0x80]);
// 0xbbd6ae9  movzx r8d,word ptr [rbp+0x272]
r8d = *reinterpret_cast<uint16_t*>(&frame[0x272 + 0x80]);
// 0xbbd6af1  mov edx,r8d
edx = r8d;
// 0xbbd6af4  shl edx,4
edx <<= 4;
// 0xbbd6af7  mov rcx,rax
rcx = rax;
// 0xbbd6afa  test r8d,r8d
// 0xbbd6afd  je short 0xBBD6B25
if (r8d == 0) goto loc_bbd6B25;
// 0xbbd6aff  mov r8,[0x12ADF340]
r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF340);
// 0xbbd6b06  mov r9,rdx
r9 = rdx;
// 0xbbd6b09  mov rcx,rax
rcx = rax;
// 0xbbd6b0c  nop [rax]

loc_bbd6b10:
// 0xbbd6b10  mov r10,[rcx]
r10 = *reinterpret_cast<std::uint64_t*>(rcx);
// 0xbbd6b13  cmp [r10+0x28],r8
// 0xbbd6b17  je short 0xBBD6B25
if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == r8) goto loc_bbd6B25;
// 0xbbd6b19  add rcx,0x10
rcx += 0x10;
// 0xbbd6b1d  add r9,0xFFFFFFFFFFFFFFF0
r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd6b21  jne short 0xBBD6B10
if (rax != rcx) goto loc_bbd6b10;
// 0xbbd6b23  jmp short 0xBBD6B57
goto loc_bbd6B57;

loc_bbd6B25:
// 0xbbd6b25  add rdx,rax
rdx += rax;
// 0xbbd6b28  cmp rcx,rdx
// 0xbbd6b2b  jae short 0xBBD6B57
if (rcx >= rdx) goto loc_bbd6B57;
// 0xbbd6b2d  sub ecx,eax
ecx = ecx - eax;
// 0xbbd6b2f  shr ecx,4
ecx >>= 4;
// 0xbbd6b32  mov [rbp+0x3D0],cx
*reinterpret_cast<uint16_t*>(&frame[0x3D0 + 0x80]) = static_cast<std::uint16_t>(ecx);
// 0xbbd6b39  mov byte ptr [rbp+0x3D2],1
frame[0x3D2 + 0x80] = 1;
// 0xbbd6b40  lea rdx,[rbp+0x3D0]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x3D0 + 0x80]);
// 0xbbd6b47  lea r8,[rbp+0x1B8]
r8 = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd6b4e  mov rcx,r15
rcx = r15;
// 0xbbd6b51  call 0x5679DB0
sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
// 0xbbd6b56  nop

loc_bbd6B57:
// 0xbbd6b57  mov r8,[rbp+0x3C0]
r8 = *reinterpret_cast<uintptr_t*>(&frame[0x3C0 + 0x80]);
// 0xbbd6b5e  cmp qword ptr [r8+0x88],0
// 0xbbd6b66  je short 0xBBD6BBA
if (*reinterpret_cast<std::uint64_t*>(r8 + 0x88) == 0) goto loc_bbd6BBA;
// 0xbbd6b68  mov rax,[r8+0x108]
rax = *reinterpret_cast<std::uint64_t*>(r8 + 0x108);
// 0xbbd6b6f  mov rcx,[rax+0x40]
rcx = *reinterpret_cast<std::uint64_t*>(rax + 0x40);
// 0xbbd6b73  xor eax,eax
eax = 0;
// 0xbbd6b75  cmp byte ptr [rcx+0x1AD],0
// 0xbbd6b7c  sete al
eax = (*reinterpret_cast<std::uint8_t*>(rcx + 0x1AD) == 0) ? 1 : 0;
// 0xbbd6b7f  cmp byte ptr [rcx+0x1AE],0
// 0xbbd6b86  lea edx,[rax+4]
edx = eax + 4;
// 0xbbd6b89  movzx edx,dl
edx = static_cast<std::uint8_t>(edx);
// 0xbbd6b8c  cmovne edx,eax
if (*reinterpret_cast<std::uint8_t*>(rcx + 0x1AE) != 0) edx = eax;
// 0xbbd6b8f  lea eax,[rdx+0x10]
eax = edx + 0x10;
// 0xbbd6b92  cmp byte ptr [rcx+0x1AF],0
// 0xbbd6b99  movzx eax,al
eax = static_cast<std::uint8_t>(eax);
// 0xbbd6b9c  cmovne eax,edx
if (*reinterpret_cast<std::uint8_t*>(rcx + 0x1AF) != 0) eax = edx;
// 0xbbd6b9f  movzx ecx,byte ptr [rcx+0x1AC]
ecx = *reinterpret_cast<std::uint8_t*>(rcx + 0x1AC);
// 0xbbd6ba6  test cl,0xFB
// 0xbbd6ba9  mov rdi,[rbp+0x308]
rdi = *reinterpret_cast<uintptr_t*>(&frame[0x308 + 0x80]);
// 0xbbd6bb0  jne short 0xBBD6BDD
if ((ecx & 0xFB) != 0) goto loc_bbd6BDD;
// 0xbbd6bb2  or al,0x40
eax |= 0x40;
// 0xbbd6bb4  mov cx,0x500
ecx = 0x500;
// 0xbbd6bb8  jmp short 0xBBD6BDF
goto loc_bbd6BDF;

loc_bbd6BBA:
// 0xbbd6bba  mov rax,[rbp+0x230]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x230 + 0x80]);
// 0xbbd6bc1  mov rcx,[rbp+0x308]
rcx = *reinterpret_cast<uintptr_t*>(&frame[0x308 + 0x80]);
// 0xbbd6bc8  mov [rcx],rax
*reinterpret_cast<std::uint64_t*>(rcx) = rax;
// 0xbbd6bcb  add rcx,8
rcx += 8;
// 0xbbd6bcf  mov rdx,r15
rdx = r15;
// 0xbbd6bd2  call 0xE869FF0
sub_e869ff0(rcx, rdx);
// 0xbbd6bd7  nop
// 0xbbd6bd8  jmp 0xBBD6CB2
goto loc_bbd6CB2;

loc_bbd6BDD:
// 0xbbd6bdd  xor ecx,ecx
ecx = 0;

loc_bbd6BDF:
// 0xbbd6bdf  mov rdx,[rbp+0x278]
rdx = *reinterpret_cast<uintptr_t*>(&frame[0x278 + 0x80]);
// 0xbbd6be6  movzx r10d,word ptr [rbp+0x282]
r10d = *reinterpret_cast<uint16_t*>(&frame[0x282 + 0x80]);
// 0xbbd6bee  mov r9d,r10d
r9d = r10d;
// 0xbbd6bf1  shl r9d,4
r9d <<= 4;
// 0xbbd6bf5  lea r9,[r9+r9*2]
r9 = static_cast<std::uint64_t>(r9d) * 3;
// 0xbbd6bf9  mov rbx,rdx
rbx = rdx;
// 0xbbd6bfc  test r10,r10
// 0xbbd6bff  je short 0xBBD6C25
if (r10d == 0) goto loc_bbd6C25;
// 0xbbd6c01  mov r10,[0x12ADF288]
r10 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF288);
// 0xbbd6c08  mov r11,r9
r11 = r9;
// 0xbbd6c0b  mov rbx,rdx
rbx = rdx;
// 0xbbd6c0e  xchg ax,ax

loc_bbd6c10:
// 0xbbd6c10  mov rsi,[rbx]
rsi = *reinterpret_cast<std::uint64_t*>(rbx);
// 0xbbd6c13  cmp [rsi+0x28],r10
// 0xbbd6c17  je short 0xBBD6C25
if (*reinterpret_cast<std::uint64_t*>(rsi + 0x28) == r10) goto loc_bbd6C25;
// 0xbbd6c19  add rbx,0x30
rbx += 0x30;
// 0xbbd6c1d  add r11,0xFFFFFFFFFFFFFFD0
r11 += 0xFFFFFFFFFFFFFFD0ULL;
// 0xbbd6c21  jne short 0xBBD6C10
if (r8 != rbx) goto loc_bbd6c10;
// 0xbbd6c23  jmp short 0xBBD6C9B
goto loc_bbd6C9B;

loc_bbd6C25:
// 0xbbd6c25  add r9,rdx
r9 += rdx;
// 0xbbd6c28  cmp rbx,r9
// 0xbbd6c2b  jae short 0xBBD6C9B
if (rbx >= r9) goto loc_bbd6C9B;
// 0xbbd6c2d  add r8,8
r8 += 8;
// 0xbbd6c31  sub ebx,edx
ebx = ebx - edx;
// 0xbbd6c33  shr ebx,4
ebx >>= 4;
// 0xbbd6c36  imul edx,ebx,0xFFFFAAAB
edx = static_cast<std::uint32_t>(static_cast<std::uint64_t>(ebx) * 0xFFFFAAABULL);
// 0xbbd6c3c  mov [rbp+0x1B8],dx
*reinterpret_cast<uint16_t*>(&frame[0x1B8 + 0x80]) = static_cast<std::uint16_t>(edx);
// 0xbbd6c43  mov byte ptr [rbp+0x1BA],1
frame[0x1BA + 0x80] = 1;
// 0xbbd6c4a  movzx eax,al
eax = eax & 0xFF;
// 0xbbd6c4d  movzx ecx,cx
ecx = ecx & 0xFFFF;
// 0xbbd6c50  or ecx,eax
ecx |= eax;
// 0xbbd6c52  mov [rbp+0x310],cx
*reinterpret_cast<uint16_t*>(&frame[0x310 + 0x80]) = static_cast<std::uint16_t>(ecx);
// 0xbbd6c59  mov dword ptr [rbp+0x314],0
*reinterpret_cast<std::uint32_t*>(&frame[0x314 + 0x80]) = 0;
// 0xbbd6c63  mov byte ptr [rbp+0x318],0
frame[0x318 + 0x80] = 0;
// 0xbbd6c6a  mov byte ptr [rbp+0x31C],1
frame[0x31C + 0x80] = 1;
// 0xbbd6c71  mov dword ptr [rsp+0x20],0
*reinterpret_cast<std::uint32_t*>(&frame[0x20]) = 0; // rsp = rbp-0x80, so rsp+0x20 = rbp-0x60 = frame[-0x60+0x80] = frame[0x20]
// 0xbbd6c79  lea rcx,[rbp+0x230]
rcx = reinterpret_cast<std::uint64_t>(&frame[0x230 + 0x80]);
// 0xbbd6c80  lea rdx,[rbp+0x1B8]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd6c87  lea r9,[rbp+0x310]
r9 = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd6c8e  call 0xBCABA00
sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
// 0xbbd6c93  nop
// 0xbbd6c94  mov rdi,[rbp+0x308]
rdi = *reinterpret_cast<uintptr_t*>(&frame[0x308 + 0x80]);

loc_bbd6C9B:
// 0xbbd6c9b  mov rax,[rbp+0x230]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x230 + 0x80]);
// 0xbbd6ca2  mov [rdi],rax
*reinterpret_cast<std::uint64_t*>(rdi) = rax;
// 0xbbd6ca5  lea rcx,[rdi+8]
rcx = rdi + 8;
// 0xbbd6ca9  mov rdx,r15
rdx = r15;
// 0xbbd6cac  call 0xE869FF0
sub_e869ff0(rcx, rdx);
// 0xbbd6cb1  nop

loc_bbd6CB2:
// 0xbbd6cb2  mov rax,[rbp+0x2B0]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x2B0 + 0x80]);
// 0xbbd6cb9  mov rdi,[rbp+0x308]
rdi = *reinterpret_cast<uintptr_t*>(&frame[0x308 + 0x80]);
// 0xbbd6cc0  mov [rdi+0x80],rax
*reinterpret_cast<std::uint64_t*>(rdi + 0x80) = rax;
// 0xbbd6cc7  mov byte ptr [rdi+0x88],1
*reinterpret_cast<std::uint8_t*>(rdi + 0x88) = 1;
// 0xbbd6cce  jmp 0xBBD59E7
 goto L_bbd59e7;
// 0xbbd6cd3  lea r15,[rbp+0x238]
loc_bbd6cd3: r15 = reinterpret_cast<std::uint64_t>(&frame[0x238 + 0x80]);
// 0xbbd6cda  mov rcx,[rbp+0x398]
rcx = *reinterpret_cast<uintptr_t*>(&frame[0x398 + 0x80]);
// 0xbbd6ce1  jmp 0xBBD5CD0
 goto L_bbd5cd0;

loc_bbd6ce6:
// 0xbbd6ce6  xor esi,esi
esi = 0;
loc_bbd6ce8:
// 0xbbd6ce8  mov rbx,[0x128C5048]
rbx = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x128C5048);
// 0xbbd6cef  mov [rbp+0x310],r15
*reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]) = r15;
// 0xbbd6cf6  mov byte ptr [rbp+0x318],1
frame[0x318 + 0x80] = 1;
// 0xbbd6cfd  mov [rbp+0x320],rdi
*reinterpret_cast<uintptr_t*>(&frame[0x320 + 0x80]) = rdi;
// 0xbbd6d04  mov [rbp+0x328],rsi
*reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]) = rsi;
// 0xbbd6d0b  mov [rbp+0x330],rbx
*reinterpret_cast<uintptr_t*>(&frame[0x330 + 0x80]) = rbx;
// 0xbbd6d12  test rdi,rdi
// 0xbbd6d15  lea r15,[rbp+0x238]
r15 = reinterpret_cast<std::uint64_t>(&frame[0x238 + 0x80]);
// 0xbbd6d1c  je 0xBBD6DEE
if (rdi == 0) goto loc_bbd6dee;
// 0xbbd6d22  cmp byte ptr [rdi],1
// 0xbbd6d25  jne 0xBBD6DEE
if (*reinterpret_cast<std::uint8_t*>(rdi) != 1) goto loc_bbd6dee;
// 0xbbd6d2b  mov rax,[rbx]
rax = *reinterpret_cast<std::uint64_t*>(rbx);
// 0xbbd6d2e  mov rax,[rax+8]
rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
// 0xbbd6d32  mov rcx,rbx
rcx = rbx;
// 0xbbd6d35  call qword ptr [0xF99FFA0]
{
    // CFG guard: call through RAX (target set by mov rax,[rax+8] at 0xbbd6d2e)
    reinterpret_cast<bool(*)(std::uint64_t)>(rax)(rcx);
}
// 0xbbd6d3b  nop
// 0xbbd6d3c  test al,al
// 0xbbd6d3e  je 0xBBD6DEE
if ((rax & 0xFF) == 0) goto loc_bbd6dee;
// 0xbbd6d44  cmp byte ptr [rdi],0
// 0xbbd6d47  jne short 0xBBD6D54
if (*reinterpret_cast<std::uint8_t*>(rdi) != 0) goto loc_bbd6d54;
// 0xbbd6d49  mov dword ptr [0],0xDEADC0DE
*reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DE; // intentional null-deref crash

loc_bbd6d54:
// 0xbbd6d54  mov rax,[rbx]
rax = *reinterpret_cast<std::uint64_t*>(rbx);
// 0xbbd6d57  mov rax,[rax+0x270]
rax = *reinterpret_cast<std::uint64_t*>(rax + 0x270);
// 0xbbd6d5e  lea rdx,[rbp+0x1B8]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd6d65  mov rcx,rbx
rcx = rbx;
// 0xbbd6d68  call qword ptr [0xF99FFA0]
{
    // CFG guard: call through RAX (target set by mov rax,[rax+0x270] at 0xbbd6d57)
    reinterpret_cast<void(*)(std::uint64_t, std::uint64_t)>(rax)(rcx, rdx);
}
// 0xbbd6d6e  nop
// 0xbbd6d6f  mov rdi,[rbp+0x1B8]
rdi = *reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]);
// 0xbbd6d76  lea rcx,[rbp+0x1B8]
rcx = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd6d7d  call 0x7E6D0
sub_7e6d0(rcx);
// 0xbbd6d82  mov eax,[0x12ADF318]
eax = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF318);
// 0xbbd6d88  mov ecx,[0x128767C8]
ecx = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x128767C8);
// 0xbbd6d8e  mov rdx,gs:[0x58]
// 0xbbd6d97  mov rcx,[rdx+rcx*8]
{ std::uint32_t _ti = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x128767C8); std::uintptr_t _teb = __readgsqword(0x58); rcx = *reinterpret_cast<std::uint64_t*>(_teb + (std::uintptr_t)_ti * 8); }
// 0xbbd6d9b  cmp eax,[rcx+4]
// 0xbbd6da1  jg 0xBBD743B
if (eax > *reinterpret_cast<std::uint32_t*>(rcx + 4)) goto loc_bbd743b;

loc_bbd6da7:
// 0xbbd6da7  movss xmm0,[rdi+0xEC]
{
    float v = *reinterpret_cast<const float*>(rdi + 0xEC);
    Xmm tmp{}; *reinterpret_cast<float*>(tmp.b) = v;
    // 0xbbd6daf  mov dword ptr [rbp+0x1B8],0
    *reinterpret_cast<std::uint32_t*>(&frame[0x1B8 + 0x80]) = 0;
    // 0xbbd6db9  movss [rbp+0x1BC],xmm0
    *reinterpret_cast<float*>(&frame[0x1BC + 0x80]) = v;
}
// 0xbbd6dc1  mov qword ptr [rbp+0x1C0],0
*reinterpret_cast<uintptr_t*>(&frame[0x1C0 + 0x80]) = 0;
// 0xbbd6dcc  lea r8,[0x12ADF310]
r8 = imageBase() + 0x12ADF310;
// 0xbbd6dd3  lea rcx,[rbp+0x230]
rcx = reinterpret_cast<std::uint64_t>(&frame[0x230 + 0x80]);
// 0xbbd6dda  lea rdx,[rbp+0x3D0]
rdx = reinterpret_cast<std::uint64_t>(&frame[0x3D0 + 0x80]);
// 0xbbd6de1  lea r9,[rbp+0x1B8]
r9 = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd6de8  call 0x66A0EC0
sub_66a0ec0(rcx, rdx, r8, r9);
// 0xbbd6ded  nop

loc_bbd6dee:
// 0xbbd6dee  lea rax,[rbp+0x320]
rax = reinterpret_cast<std::uint64_t>(&frame[0x320 + 0x80]);
// 0xbbd6df5  xorps xmm0,xmm0
// 0xbbd6df8  movups [rax],xmm0
*reinterpret_cast<std::uint64_t*>(rax) = 0;
*reinterpret_cast<std::uint64_t*>(rax + 8) = 0;
// 0xbbd6dfb  test rsi,rsi
// 0xbbd6dfe  je 0xBBD5EA3
if (rsi == 0) goto loc_bbd5ea3;
// 0xbbd6e04  lock dec dword ptr [rsi+8]
*reinterpret_cast<std::int32_t*>(rsi + 8) -= 1;
// 0xbbd6e08  jne short 0xBBD6E2F
// (removed bogus rsi!=0 check; ZF from dec governs)
// Actually jne tests ZF from the dec, not rsi itself
// dec dword ptr [rsi+8] sets ZF if result is 0
{
    std::int32_t v = *reinterpret_cast<std::int32_t*>(rsi + 8);
    if (v != 0) goto loc_bbd6e2f;
}
// 0xbbd6e0a  mov rax,[rsi]
rax = *reinterpret_cast<std::uint64_t*>(rsi);
// 0xbbd6e0d  mov rax,[rax]
rax = *reinterpret_cast<std::uint64_t*>(rax);
// 0xbbd6e10  mov rcx,rsi
rcx = rsi;
// 0xbbd6e13  call qword ptr [0xF99FFA0]
{
    // CFG guard: call through RAX (target set by mov rax,[rax] at 0xbbd6e0d)
    reinterpret_cast<void(*)(std::uint64_t)>(rax)(rcx);
}
// 0xbbd6e19  lock dec dword ptr [rsi+0xC]
*reinterpret_cast<std::int32_t*>(rsi + 0xC) -= 1;
// 0xbbd6e1d  jne short 0xBBD6E2F
{
    std::int32_t v = *reinterpret_cast<std::int32_t*>(rsi + 0xC);
    if (v != 0) goto loc_bbd6e2f;
}
// 0xbbd6e1f  mov rax,[rsi]
rax = *reinterpret_cast<std::uint64_t*>(rsi);
// 0xbbd6e22  mov rax,[rax+8]
rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
// 0xbbd6e26  mov rcx,rsi
rcx = rsi;
// 0xbbd6e29  call qword ptr [0xF99FFA0]
{
    // CFG guard: call through RAX (target set by mov rax,[rax] at 0xbbd6e0d pattern)
    reinterpret_cast<void(*)(std::uint64_t)>(rax)(rcx);
}

loc_bbd6e2f:
// 0xbbd6e2f  mov rsi,[rbp+0x328]
rsi = *reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]);
// 0xbbd6e36  mov qword ptr [rbp+0x330],0
*reinterpret_cast<uintptr_t*>(&frame[0x330 + 0x80]) = 0;
// 0xbbd6e41  test rsi,rsi
// 0xbbd6e44  je 0xBBD5EA3
if (rsi == 0) goto loc_bbd5ea3;
// 0xbbd6e4a  lock dec dword ptr [rsi+8]
*reinterpret_cast<std::int32_t*>(rsi + 8) -= 1;
// 0xbbd6e4e  jne 0xBBD5EA3
{
    std::int32_t v = *reinterpret_cast<std::int32_t*>(rsi + 8);
    if (v != 0) goto loc_bbd5ea3;
}
// 0xbbd6e54  mov rax,[rsi]
rax = *reinterpret_cast<std::uint64_t*>(rsi);
// 0xbbd6e57  mov rax,[rax]
rax = *reinterpret_cast<std::uint64_t*>(rax);
// 0xbbd6e5a  mov rcx,rsi
rcx = rsi;
// 0xbbd6e5d  call qword ptr [0xF99FFA0]
{
    // CFG guard: call through RAX (target set by mov rax,[rax] at 0xbbd6e54)
    reinterpret_cast<void(*)(std::uint64_t)>(rax)(rcx);
}
// 0xbbd6e63  lock dec dword ptr [rsi+0xC]
*reinterpret_cast<std::int32_t*>(rsi + 0xC) -= 1;
// 0xbbd6e67  jne 0xBBD5EA3
{
    std::int32_t v = *reinterpret_cast<std::int32_t*>(rsi + 0xC);
    if (v != 0) goto loc_bbd5ea3;
}
// 0xbbd6e6d  mov rax,[rsi]
rax = *reinterpret_cast<std::uint64_t*>(rsi);
// 0xbbd6e70  mov rax,[rax+8]
rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
// 0xbbd6e74  mov rcx,rsi
rcx = rsi;
// 0xbbd6e77  call qword ptr [0xF99FFA0]
{
    // CFG guard: call through RAX (target set by mov rax,[rax+8] at 0xbbd6e70)
    reinterpret_cast<void(*)(std::uint64_t)>(rax)(rcx);
}
// 0xbbd6e7d  jmp 0xBBD5EA3
 goto loc_bbd5ea3;

loc_bbd6e82:
// 0xbbd6e82  mov ecx,0x20
ecx = 0x20;
// 0xbbd6e87  mov rsi,rax
rsi = rax;
// 0xbbd6e8a  call 0x9BC830
sub_9bc830(ecx);
// 0xbbd6e8f  mov rax,rsi
rax = rsi;
// 0xbbd6e92  jmp 0xBBD4AB2
 goto L_bbd4ab2;

loc_bbd6e97:
// 0xbbd6e97  mov ecx,0x20
ecx = 0x20;
// 0xbbd6e9c  mov rsi,rax
rsi = rax;
// 0xbbd6e9f  call 0x9BC830
sub_9bc830(ecx);
// 0xbbd6ea4  mov rax,rsi
rax = rsi;
// 0xbbd6ea7  jmp 0xBBD4974
 goto L_bbd4974;

loc_bbd6eac:
// 0xbbd6eac  mov ecx,0x20
ecx = 0x20;
// 0xbbd6eb1  call 0x9BC830
sub_9bc830(ecx);
// 0xbbd6eb6  nop
// 0xbbd6eb7  jmp 0xBBD551E
 goto L_bbd551e;

loc_bbd6ebc:
// 0xbbd6ebc  mov ecx,0x20
ecx = 0x20;
// 0xbbd6ec1  call 0x9BC830
sub_9bc830(ecx);
// 0xbbd6ec6  nop
// 0xbbd6ec7  jmp 0xBBD660E
goto loc_bbd660E;

loc_bbd6ecc:
// 0xbbd6ecc  mov rcx,r15
rcx = r15;
// 0xbbd6ecf  call 0x9BC830
sub_9bc830(ecx);
// 0xbbd6ed4  nop
// 0xbbd6ed5  jmp 0xBBD56B3
 goto L_bbd56b3;

loc_bbd6eda:
// 0xbbd6eda  mov rcx,r15
rcx = r15;
// 0xbbd6edd  call 0x9BC830
sub_9bc830(ecx);
// 0xbbd6ee2  nop
// 0xbbd6ee3  xor ebx,ebx
ebx = 0;
// 0xbbd6ee5  jmp 0xBBD56DE
 goto L_bbd56de;

loc_bbd6EEA:
// 0xbbd6eea  mov qword ptr [rsp+0x20],0
*reinterpret_cast<std::uint32_t*>(&frame[0x20]) = 0;
// 0xbbd6ef3  xor ecx,ecx
ecx = 0;
// 0xbbd6ef5  xor edx,edx
edx = 0;
// 0xbbd6ef7  xor r8d,r8d
r8d = 0;
// 0xbbd6efa  xor r9d,r9d
r9d = 0;
// 0xbbd6efd  call qword ptr [0xF9A8C78]
{
    using Fn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    auto fn = native::gameData<Fn>(0xF9A8C78);
    // Indirect call through data slot 0xF9A8C78 (not in lift set or boundary table)
    fn(rcx, rdx, r8, r9);
}
// 0xbbd6f03  nop

// 0xbbd6f04  mov ecx,5
ecx = 5;
// 0xbbd6f09  call 0xEEC5A00
sub_eec5a00(ecx);
// 0xbbd6f0e  nop
// 0xbbd6f0f  mov dword ptr [rcx+0xE4],0x7FFFFFFE
*reinterpret_cast<std::uint32_t*>(rcx + 0xE4) = 0x7FFFFFFE;
// 0xbbd6f19  mov ecx,6
ecx = 6;
// 0xbbd6f1e  call 0xEEC5A00
sub_eec5a00(ecx);
// 0xbbd6f23  nop
// 0xbbd6f24  call 0x75720
sub_75720();
// 0xbbd6f29  nop
// 0xbbd6f2a  lea rcx,[0x129CA5E0]
rcx = imageBase() + 0x129CA5E0;
// 0xbbd6f31  call 0xE938CB0
sub_e938cb0(rcx);
// 0xbbd6f36  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
// 0xbbd6f3d  jne 0xBBD58F8
if (*reinterpret_cast<std::uint32_t*>(imageBase() + 0x129CA5E0) != 0xFFFFFFFF) goto L_bbd58f8;
// 0xbbd6f43  lea rcx,[0x129CA568]
rcx = imageBase() + 0x129CA568;
// 0xbbd6f4a  call 0x567DB00
sub_567db00(reinterpret_cast<void*>(rcx));
// 0xbbd6f4f  nop
// 0xbbd6f50  lea rcx,[0x567DBA0]
rcx = 0x567DBA0;
// 0xbbd6f57  call 0xE935740
sub_e935740(rcx);
// 0xbbd6f5c  lea rcx,[0x129CA5E0]
rcx = imageBase() + 0x129CA5E0;
// 0xbbd6f63  call 0xE938D70
sub_e938d70(rcx);
// 0xbbd6f68  jmp 0xBBD58F8
 goto L_bbd58f8;

loc_bbd6f6d:
// 0xbbd6f6d  lea rcx,[0x129CA5E0]
rcx = imageBase() + 0x129CA5E0;
// 0xbbd6f74  call 0xE938CB0
sub_e938cb0(rcx);
// 0xbbd6f79  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
// 0xbbd6f80  jne 0xBBD54AE
if (*reinterpret_cast<std::uint32_t*>(imageBase() + 0x129CA5E0) != 0xFFFFFFFF) goto L_bbd54ae;
// 0xbbd6f86  lea rcx,[0x129CA568]
rcx = imageBase() + 0x129CA568;
// 0xbbd6f8d  call 0x567DB00
sub_567db00(reinterpret_cast<void*>(rcx));
// 0xbbd6f92  nop
// 0xbbd6f93  lea rcx,[0x567DBA0]
rcx = 0x567DBA0;
// 0xbbd6f9a  call 0xE935740
sub_e935740(rcx);
// 0xbbd6f9f  lea rcx,[0x129CA5E0]
rcx = imageBase() + 0x129CA5E0;
// 0xbbd6fa6  call 0xE938D70
sub_e938d70(rcx);
// 0xbbd6fab  jmp 0xBBD54AE
 goto L_bbd54ae;

loc_bbd6fb0:
// 0xbbd6fb0  lea rcx,[0x12ADF308]
rcx = imageBase() + 0x12ADF308;
// 0xbbd6fb7  call 0xE938CB0
sub_e938cb0(rcx);
// 0xbbd6fbc  cmp dword ptr [0x12ADF308],0xFFFFFFFF
// 0xbbd6fc3  jne 0xBBD5B37
if (*reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF308) != 0xFFFFFFFF) goto L_bbd5b37;
// 0xbbd6fc9  lea rdx,[0xF56398C]
rdx = imageBase() + 0xF56398C;
// 0xbbd6fd0  lea rsi,[rbp+0x310]
rsi = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd6fd7  mov rcx,rsi
rcx = rsi;
// 0xbbd6fda  call 0x79580
sub_79580(rcx);
// 0xbbd6fdf  nop
// 0xbbd6fe0  mov rdx,[rbp+0x320]
rdx = *reinterpret_cast<uintptr_t*>(&frame[0x320 + 0x80]);
// 0xbbd6fe7  cmp qword ptr [rbp+0x328],0x10
// 0xbbd6fef  jb short 0xBBD6FF8
if (*reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]) < 0x10) goto loc_bbd6ff8;
// 0xbbd6ff1  mov rsi,[rbp+0x310]
rsi = *reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]);

loc_bbd6ff8:
// 0xbbd6ff8  test rdx,rdx
// 0xbbd6ffb  je 0xBBD717E
if (rdx == 0) goto loc_bbd717e;
// 0xbbd7001  mov eax,edx
eax = edx;
// 0xbbd7003  and eax,3
eax &= 3;
// 0xbbd7006  cmp rdx,4
// 0xbbd700a  jae 0xBBD71AB
if (rdx >= 4) goto loc_bbd71ab;
// 0xbbd7010  mov rcx,0xCBF29CE484222325
rcx = 0xCBF29CE484222325ULL;
// 0xbbd701a  xor r8d,r8d
r8d = 0;
// 0xbbd701d  jmp 0xBBD71FD
goto loc_bbd71fd;

loc_bbd7022:
// 0xbbd7022  lea rcx,[0x12ADF328]
rcx = imageBase() + 0x12ADF328;
// 0xbbd7029  call 0xE938CB0
sub_e938cb0(rcx);
// 0xbbd702e  cmp dword ptr [0x12ADF328],0xFFFFFFFF
// 0xbbd7035  jne 0xBBD680F
if (*reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF328) != 0xFFFFFFFF) goto loc_bbd680f;
// 0xbbd703b  lea rdx,[0xF5BF57E]
rdx = imageBase() + 0xF5BF57E;
// 0xbbd7042  lea rbx,[rbp+0x310]
rbx = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd7049  mov rcx,rbx
rcx = rbx;
// 0xbbd704c  call 0x79580
sub_79580(rcx);
// 0xbbd7051  nop
// 0xbbd7052  mov rdx,[rbp+0x320]
rdx = *reinterpret_cast<uintptr_t*>(&frame[0x320 + 0x80]);
// 0xbbd7059  cmp qword ptr [rbp+0x328],0x10
// 0xbbd7061  jb short 0xBBD706A
if (*reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]) < 0x10) goto loc_bbd706a;
// 0xbbd7063  mov rbx,[rbp+0x310]
rbx = *reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]);

loc_bbd706a:
// 0xbbd706a  test rdx,rdx
// 0xbbd706d  je 0xBBD718D
if (rdx == 0) goto loc_bbd718d;
// 0xbbd7073  mov eax,edx
eax = edx;
// 0xbbd7075  and eax,3
eax &= 3;
// 0xbbd7078  cmp rdx,4
// 0xbbd707c  jae 0xBBD7246
if (rdx >= 4) goto loc_bbd7246;
// 0xbbd7082  mov rcx,0xCBF29CE484222325
rcx = 0xCBF29CE484222325ULL;
// 0xbbd708c  xor r8d,r8d
r8d = 0;
// 0xbbd708f  jmp 0xBBD7298
goto loc_bbd7298;

loc_bbd7094:
// 0xbbd7094  lea rcx,[0x12ADF338]
rcx = imageBase() + 0x12ADF338;
// 0xbbd709b  call 0xE938CB0
sub_e938cb0(rcx);
// 0xbbd70a0  cmp dword ptr [0x12ADF338],0xFFFFFFFF
// 0xbbd70a7  jne 0xBBD696C
if (*reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF338) != 0xFFFFFFFF) goto loc_bbd696c;
// 0xbbd70ad  lea rdx,[0xF5BF447]
rdx = imageBase() + 0xF5BF447;
// 0xbbd70b4  lea rsi,[rbp+0x310]
rsi = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd70bb  mov rcx,rsi
rcx = rsi;
// 0xbbd70be  call 0x79580
sub_79580(rcx);
// 0xbbd70c3  nop
// 0xbbd70c4  mov rdx,[rbp+0x320]
rdx = *reinterpret_cast<uintptr_t*>(&frame[0x320 + 0x80]);
// 0xbbd70cb  cmp qword ptr [rbp+0x328],0x10
// 0xbbd70d3  jb short 0xBBD70DC
if (*reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]) < 0x10) goto loc_bbd70dc;
// 0xbbd70d5  mov rsi,[rbp+0x310]
rsi = *reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]);

loc_bbd70dc:
// 0xbbd70dc  test rdx,rdx
// 0xbbd70df  je 0xBBD719C
if (rdx == 0) goto loc_bbd719c;
// 0xbbd70e5  mov eax,edx
eax = edx;
// 0xbbd70e7  and eax,3
eax &= 3;
// 0xbbd70ea  cmp rdx,4
// 0xbbd70ee  jae 0xBBD72E1
if (rdx >= 4) goto loc_bbd72e1;
// 0xbbd70f4  mov rcx,0xCBF29CE484222325
rcx = 0xCBF29CE484222325ULL;
// 0xbbd70fe  xor r8d,r8d
r8d = 0;
// 0xbbd7101  jmp 0xBBD7333
goto loc_bbd7333;

loc_bbd7106:
// 0xbbd7106  lea rcx,[0x12ADF348]
rcx = imageBase() + 0x12ADF348;
// 0xbbd710d  call 0xE938CB0
sub_e938cb0(rcx);
// 0xbbd7112  cmp dword ptr [0x12ADF348],0xFFFFFFFF
// 0xbbd7119  jne 0xBBD6AAC
if (*reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF348) != 0xFFFFFFFF) goto loc_bbd6aac;
// 0xbbd711f  lea rdx,[0xF5DAB0B]
rdx = imageBase() + 0xF5DAB0B;
// 0xbbd7126  lea rsi,[rbp+0x310]
rsi = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd712d  mov rcx,rsi
rcx = rsi;
// 0xbbd7130  call 0x79580
sub_79580(rcx);
// 0xbbd7135  nop
// 0xbbd7136  mov rcx,[rbp+0x320]
rcx = *reinterpret_cast<uintptr_t*>(&frame[0x320 + 0x80]);
// 0xbbd713d  cmp qword ptr [rbp+0x328],0x10
// 0xbbd7145  jb short 0xBBD714E
if (*reinterpret_cast<uintptr_t*>(&frame[0x328 + 0x80]) < 0x10) goto loc_bbd714e;
// 0xbbd7147  mov rsi,[rbp+0x310]
rsi = *reinterpret_cast<uintptr_t*>(&frame[0x310 + 0x80]);

loc_bbd714e:
// 0xbbd714e  test rcx,rcx
// 0xbbd7151  je 0xBBD7409
if (rcx == 0) goto loc_bbd7409;
// 0xbbd7157  mov eax,ecx
eax = ecx;
// 0xbbd7159  and eax,3
eax &= 3;
// 0xbbd715c  cmp rcx,4
// 0xbbd7160  jae 0xBBD737C
if (rcx >= 4) goto loc_bbd737c;
// 0xbbd7166  mov rcx,0xCBF29CE484222325
rcx = 0xCBF29CE484222325ULL;
// 0xbbd7170  mov [rbp+0x3B0],rcx
*reinterpret_cast<uintptr_t*>(&frame[0x3B0 + 0x80]) = rcx;
// 0xbbd7177  xor edx,edx
edx = 0;
// 0xbbd7179  jmp 0xBBD73DF
goto loc_bbd73df;

loc_bbd717e:
// 0xbbd717e  mov rcx,0xCBF29CE484222325
rcx = 0xCBF29CE484222325ULL;
// 0xbbd7188  jmp 0xBBD721B
goto loc_bbd721b;

loc_bbd718d:
// 0xbbd718d  mov rcx,0xCBF29CE484222325
rcx = 0xCBF29CE484222325ULL;
// 0xbbd7197  jmp 0xBBD72B6
goto loc_bbd72b6;

loc_bbd719c:
// 0xbbd719c  mov rcx,0xCBF29CE484222325
rcx = 0xCBF29CE484222325ULL;
// 0xbbd71a6  jmp 0xBBD7351
goto loc_bbd7351;

loc_bbd71ab:
// 0xbbd71ab  and rdx,0xFFFFFFFFFFFFFFFC
rdx &= 0xFFFFFFFFFFFFFFFCULL;
// 0xbbd71af  mov rcx,0xCBF29CE484222325
rcx = 0xCBF29CE484222325ULL;
// 0xbbd71b9  xor r8d,r8d
r8d = 0;

loc_bbd71bc:
// 0xbbd71bc  movzx r9d,byte ptr [rsi+r8]
r9d = *reinterpret_cast<const std::uint8_t*>(rsi + r8);
// 0xbbd71c1  xor r9,rcx
r9 ^= rcx;
// 0xbbd71c4  imul r9,r12
r9 = static_cast<std::uint64_t>(r9d) * r12;
// 0xbbd71c8  movzx ecx,byte ptr [rsi+r8+1]
ecx = *reinterpret_cast<const std::uint8_t*>(rsi + r8 + 1);
// 0xbbd71ce  xor rcx,r9
rcx ^= r9;
// 0xbbd71d1  imul rcx,r12
rcx *= r12;
// 0xbbd71d5  movzx r9d,byte ptr [rsi+r8+2]
r9d = *reinterpret_cast<const std::uint8_t*>(rsi + r8 + 2);
// 0xbbd71db  xor r9,rcx
r9 ^= rcx;
// 0xbbd71de  imul r9,r12
r9 = static_cast<std::uint64_t>(r9d) * r12;
// 0xbbd71e2  movzx ecx,byte ptr [rsi+r8+3]
ecx = *reinterpret_cast<const std::uint8_t*>(rsi + r8 + 3);
// 0xbbd71e8  xor rcx,r9
rcx ^= r9;
// 0xbbd71eb  imul rcx,r12
rcx *= r12;
// 0xbbd71ef  add r8,4
r8 += 4;
// 0xbbd71f3  cmp rdx,r8
// 0xbbd71f6  jne short 0xBBD71BC
if (rdx != r8) goto loc_bbd71bc;
// 0xbbd71f8  test rax,rax
// 0xbbd71fb  je short 0xBBD721B
if (rax == 0) goto loc_bbd721b;

loc_bbd71fd:
// 0xbbd71fd  add rsi,r8
rsi += r8;
// 0xbbd7200  xor edx,edx
edx = 0;
// 0xbbd7202  mov r8,rcx
r8 = rcx;

loc_bbd7205:
// 0xbbd7205  movzx ecx,byte ptr [rsi+rdx]
ecx = *reinterpret_cast<const std::uint8_t*>(rsi + rdx);
// 0xbbd7209  xor rcx,r8
rcx ^= r8;
// 0xbbd720c  imul rcx,r12
rcx *= r12;
// 0xbbd7210  inc rdx
rdx++;
// 0xbbd7213  mov r8,rcx
r8 = rcx;
// 0xbbd7216  cmp rax,rdx
// 0xbbd7219  jne short 0xBBD7205
if (rax != rdx) goto loc_bbd7205;

loc_bbd721b:
// 0xbbd721b  mov [0x12ADF300],rcx
*reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF300) = rcx;
// 0xbbd7222  lea rcx,[rbp+0x310]
rcx = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd7229  call 0x73150
sub_73150(rcx);
// 0xbbd722e  lea rcx,[0x12ADF308]
rcx = imageBase() + 0x12ADF308;
// 0xbbd7235  call 0xE938D70
sub_e938d70(rcx);
// 0xbbd723a  mov rsi,[rbp+0x398]
rsi = *reinterpret_cast<uintptr_t*>(&frame[0x398 + 0x80]);
// 0xbbd7241  jmp 0xBBD5B37
 goto L_bbd5b37;

loc_bbd7246:
// 0xbbd7246  and rdx,0xFFFFFFFFFFFFFFFC
rdx &= 0xFFFFFFFFFFFFFFFCULL;
// 0xbbd724a  mov rcx,0xCBF29CE484222325
rcx = 0xCBF29CE484222325ULL;
// 0xbbd7254  xor r8d,r8d
r8d = 0;

loc_bbd7257:
// 0xbbd7257  movzx r9d,byte ptr [rbx+r8]
r9d = *reinterpret_cast<const std::uint8_t*>(rbx + r8);
// 0xbbd725c  xor r9,rcx
r9 ^= rcx;
// 0xbbd725f  imul r9,r12
r9 = static_cast<std::uint64_t>(r9d) * r12;
// 0xbbd7263  movzx ecx,byte ptr [rbx+r8+1]
ecx = *reinterpret_cast<const std::uint8_t*>(rbx + r8 + 1);
// 0xbbd7269  xor rcx,r9
rcx ^= r9;
// 0xbbd726c  imul rcx,r12
rcx *= r12;
// 0xbbd7270  movzx r9d,byte ptr [rbx+r8+2]
r9d = *reinterpret_cast<const std::uint8_t*>(rbx + r8 + 2);
// 0xbbd7276  xor r9,rcx
r9 ^= rcx;
// 0xbbd7279  imul r9,r12
r9 = static_cast<std::uint64_t>(r9d) * r12;
// 0xbbd727d  movzx ecx,byte ptr [rbx+r8+3]
ecx = *reinterpret_cast<const std::uint8_t*>(rbx + r8 + 3);
// 0xbbd7283  xor rcx,r9
rcx ^= r9;
// 0xbbd7286  imul rcx,r12
rcx *= r12;
// 0xbbd728a  add r8,4
r8 += 4;
// 0xbbd728e  cmp rdx,r8
// 0xbbd7291  jne short 0xBBD7257
if (rdx != r8) goto loc_bbd7257;
// 0xbbd7293  test rax,rax
// 0xbbd7296  je short 0xBBD72B6
if (rax == 0) goto loc_bbd72b6;

loc_bbd7298:
// 0xbbd7298  add rbx,r8
rbx += r8;
// 0xbbd729b  xor edx,edx
edx = 0;
// 0xbbd729d  mov r8,rcx
r8 = rcx;

loc_bbd72a0:
// 0xbbd72a0  movzx ecx,byte ptr [rbx+rdx]
ecx = *reinterpret_cast<const std::uint8_t*>(rbx + rdx);
// 0xbbd72a4  xor rcx,r8
rcx ^= r8;
// 0xbbd72a7  imul rcx,r12
rcx *= r12;
// 0xbbd72ab  inc rdx
rdx++;
// 0xbbd72ae  mov r8,rcx
r8 = rcx;
// 0xbbd72b1  cmp rax,rdx
// 0xbbd72b4  jne short 0xBBD72A0
if (rax != rdx) goto loc_bbd72a0;

loc_bbd72b6:
// 0xbbd72b6  mov [0x12ADF320],rcx
*reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF320) = rcx;
// 0xbbd72bd  lea rcx,[rbp+0x310]
rcx = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd72c4  call 0x73150
sub_73150(rcx);
// 0xbbd72c9  lea rcx,[0x12ADF328]
rcx = imageBase() + 0x12ADF328;
// 0xbbd72d0  call 0xE938D70
sub_e938d70(rcx);
// 0xbbd72d5  lea r15,[rbp+0x238]
r15 = reinterpret_cast<std::uint64_t>(&frame[0x238 + 0x80]);
// 0xbbd72dc  jmp 0xBBD680F
goto loc_bbd680f;

loc_bbd72e1:
// 0xbbd72e1  and rdx,0xFFFFFFFFFFFFFFFC
rdx &= 0xFFFFFFFFFFFFFFFCULL;
// 0xbbd72e5  mov rcx,0xCBF29CE484222325
rcx = 0xCBF29CE484222325ULL;
// 0xbbd72ef  xor r8d,r8d
r8d = 0;

loc_bbd72f2:
// 0xbbd72f2  movzx r9d,byte ptr [rsi+r8]
r9d = *reinterpret_cast<const std::uint8_t*>(rsi + r8);
// 0xbbd72f7  xor r9,rcx
r9 ^= rcx;
// 0xbbd72fa  imul r9,r12
r9 = static_cast<std::uint64_t>(r9d) * r12;
// 0xbbd72fe  movzx ecx,byte ptr [rsi+r8+1]
ecx = *reinterpret_cast<const std::uint8_t*>(rsi + r8 + 1);
// 0xbbd7304  xor rcx,r9
rcx ^= r9;
// 0xbbd7307  imul rcx,r12
rcx *= r12;
// 0xbbd730b  movzx r9d,byte ptr [rsi+r8+2]
r9d = *reinterpret_cast<const std::uint8_t*>(rsi + r8 + 2);
// 0xbbd7311  xor r9,rcx
r9 ^= rcx;
// 0xbbd7314  imul r9,r12
r9 = static_cast<std::uint64_t>(r9d) * r12;
// 0xbbd7318  movzx ecx,byte ptr [rsi+r8+3]
ecx = *reinterpret_cast<const std::uint8_t*>(rsi + r8 + 3);
// 0xbbd731e  xor rcx,r9
rcx ^= r9;
// 0xbbd7321  imul rcx,r12
rcx *= r12;
// 0xbbd7325  add r8,4
r8 += 4;
// 0xbbd7329  cmp rdx,r8
// 0xbbd732c  jne short 0xBBD72F2
if (rdx != r8) goto loc_bbd72f2;
// 0xbbd732e  test rax,rax
// 0xbbd7331  je short 0xBBD7351
if (rax == 0) goto loc_bbd7351;

loc_bbd7333:
// 0xbbd7333  add rsi,r8
rsi += r8;
// 0xbbd7336  xor edx,edx
edx = 0;
// 0xbbd7338  mov r8,rcx
r8 = rcx;

loc_bbd733b:
// 0xbbd733b  movzx ecx,byte ptr [rsi+rdx]
ecx = *reinterpret_cast<const std::uint8_t*>(rsi + rdx);
// 0xbbd733f  xor rcx,r8
rcx ^= r8;
// 0xbbd7342  imul rcx,r12
rcx *= r12;
// 0xbbd7346  inc rdx
rdx++;
// 0xbbd7349  mov r8,rcx
r8 = rcx;
// 0xbbd734c  cmp rax,rdx
// 0xbbd734f  jne short 0xBBD733B
if (rax != rdx) goto loc_bbd733b;

loc_bbd7351:
// 0xbbd7351  mov [0x12ADF330],rcx
*reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF330) = rcx;
// 0xbbd7358  lea rcx,[rbp+0x310]
rcx = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd735f  call 0x73150
sub_73150(rcx);
// 0xbbd7364  lea rcx,[0x12ADF338]
rcx = imageBase() + 0x12ADF338;
// 0xbbd736b  call 0xE938D70
sub_e938d70(rcx);
// 0xbbd7370  lea r15,[rbp+0x238]
r15 = reinterpret_cast<std::uint64_t>(&frame[0x238 + 0x80]);
// 0xbbd7377  jmp 0xBBD696C
goto loc_bbd696c;

loc_bbd737c:
// 0xbbd737c  and rcx,0xFFFFFFFFFFFFFFFC
rcx &= 0xFFFFFFFFFFFFFFFCULL;
// 0xbbd7380  mov rdx,0xCBF29CE484222325
rdx = 0xCBF29CE484222325ULL;
// 0xbbd738a  mov [rbp+0x3B0],rdx
*reinterpret_cast<uintptr_t*>(&frame[0x3B0 + 0x80]) = rdx;
// 0xbbd7391  xor edx,edx
edx = 0;

loc_bbd7393:
// 0xbbd7393  movzx r8d,byte ptr [rsi+rdx]
r8d = *reinterpret_cast<const std::uint8_t*>(rsi + rdx);
// 0xbbd7398  xor r8,[rbp+0x3B0]
r8 ^= *reinterpret_cast<uintptr_t*>(&frame[0x3B0 + 0x80]);
// 0xbbd739f  imul r8,r12
r8 = static_cast<std::uint64_t>(r8d) * r12;
// 0xbbd73a3  movzx r9d,byte ptr [rsi+rdx+1]
r9d = *reinterpret_cast<const std::uint8_t*>(rsi + rdx + 1);
// 0xbbd73a9  xor r9,r8
r9 ^= r8;
// 0xbbd73ac  imul r9,r12
r9 = static_cast<std::uint64_t>(r9d) * r12;
// 0xbbd73b0  movzx r8d,byte ptr [rsi+rdx+2]
r8d = *reinterpret_cast<const std::uint8_t*>(rsi + rdx + 2);
// 0xbbd73b6  xor r8,r9
r8 ^= r9;
// 0xbbd73b9  imul r8,r12
r8 = static_cast<std::uint64_t>(r8d) * r12;
// 0xbbd73bd  movzx r9d,byte ptr [rsi+rdx+3]
r9d = *reinterpret_cast<const std::uint8_t*>(rsi + rdx + 3);
// 0xbbd73c3  xor r9,r8
r9 ^= r8;
// 0xbbd73c6  imul r9,r12
r9 = static_cast<std::uint64_t>(r9d) * r12;
// 0xbbd73ca  mov [rbp+0x3B0],r9
*reinterpret_cast<uintptr_t*>(&frame[0x3B0 + 0x80]) = r9;
// 0xbbd73d1  add rdx,4
rdx += 4;
// 0xbbd73d5  cmp rcx,rdx
// 0xbbd73d8  jne short 0xBBD7393
if (rcx != rdx) goto loc_bbd7393;
// 0xbbd73da  test rax,rax
// 0xbbd73dd  je short 0xBBD7409
if (rax == 0) goto loc_bbd7409;

loc_bbd73df:
// 0xbbd73df  add rsi,rdx
rsi += rdx;
// 0xbbd73e2  xor ecx,ecx
ecx = 0;
// 0xbbd73e4  mov rdx,[rbp+0x3B0]
rdx = *reinterpret_cast<uintptr_t*>(&frame[0x3B0 + 0x80]);

loc_bbd73eb:
// 0xbbd73eb  movzx r8d,byte ptr [rsi+rcx]
r8d = *reinterpret_cast<const std::uint8_t*>(rsi + rcx);
// 0xbbd73f0  xor r8,rdx
r8 ^= rdx;
// 0xbbd73f3  imul r8,r12
r8 = static_cast<std::uint64_t>(r8d) * r12;
// 0xbbd73f7  inc rcx
rcx++;
// 0xbbd73fa  mov [rbp+0x3B0],r8
*reinterpret_cast<uintptr_t*>(&frame[0x3B0 + 0x80]) = r8;
// 0xbbd7401  mov rdx,r8
rdx = r8;
// 0xbbd7404  cmp rax,rcx
// 0xbbd7407  jne short 0xBBD73EB
if (rax != rcx) goto loc_bbd73eb;

loc_bbd7409:
// 0xbbd7409  mov rax,[rbp+0x3B0]
rax = *reinterpret_cast<uintptr_t*>(&frame[0x3B0 + 0x80]);
// 0xbbd7410  mov [0x12ADF340],rax
*reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF340) = rax;
// 0xbbd7417  lea rcx,[rbp+0x310]
rcx = reinterpret_cast<std::uint64_t>(&frame[0x310 + 0x80]);
// 0xbbd741e  call 0x73150
sub_73150(rcx);
// 0xbbd7423  lea rcx,[0x12ADF348]
rcx = imageBase() + 0x12ADF348;
// 0xbbd742a  call 0xE938D70
sub_e938d70(rcx);
// 0xbbd742f  lea r15,[rbp+0x238]
r15 = reinterpret_cast<std::uint64_t>(&frame[0x238 + 0x80]);
// 0xbbd7436  jmp 0xBBD6AAC
goto loc_bbd6aac;

loc_bbd743b:
// 0xbbd743b  lea rcx,[0x12ADF318]
rcx = imageBase() + 0x12ADF318;
// 0xbbd7442  call 0xE938CB0
sub_e938cb0(rcx);
// 0xbbd7447  cmp dword ptr [0x12ADF318],0xFFFFFFFF
// 0xbbd744e  jne 0xBBD6DA7
if (*reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF318) != 0xFFFFFFFF) goto loc_bbd6da7;

// 0xbbd7454  lea rdx,[0xF5BD58B]
rdx = imageBase() + 0xF5BD58B;
// 0xbbd745b  lea rbx,[rbp+0x1B8]
rbx = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd7462  mov rcx,rbx
rcx = rbx;
// 0xbbd7465  call 0x79580
sub_79580(rcx);
// 0xbbd746a  nop
// 0xbbd746b  mov rdx,[rbp+0x1C8]
rdx = *reinterpret_cast<uintptr_t*>(&frame[0x1C8 + 0x80]);
// 0xbbd7472  cmp qword ptr [rbp+0x1D0],0x10
// 0xbbd747a  jb short 0xBBD7483
if (*reinterpret_cast<uintptr_t*>(&frame[0x1D0 + 0x80]) < 0x10) goto loc_bbd7483;
// 0xbbd747c  mov rbx,[rbp+0x1B8]
rbx = *reinterpret_cast<uintptr_t*>(&frame[0x1B8 + 0x80]);

loc_bbd7483:
// 0xbbd7483  test rdx,rdx
// 0xbbd7486  je short 0xBBD74A2
if (rdx == 0) goto loc_bbd74a2;
// 0xbbd7488  mov eax,edx
eax = edx;
// 0xbbd748a  and eax,3
eax &= 3;
// 0xbbd748d  cmp rdx,4
// 0xbbd7491  jae short 0xBBD74AE
if (rdx >= 4) goto loc_bbd74ae;
// 0xbbd7493  mov rcx,0xCBF29CE484222325
rcx = 0xCBF29CE484222325ULL;
// 0xbbd749d  xor r8d,r8d
r8d = 0;
// 0xbbd74a0  jmp short 0xBBD7500
goto loc_bbd7500;

loc_bbd74a2:
// 0xbbd74a2  mov rcx,0xCBF29CE484222325
rcx = 0xCBF29CE484222325ULL;
// 0xbbd74ac  jmp short 0xBBD751E
goto loc_bbd751e;

loc_bbd74ae:
// 0xbbd74ae  and rdx,0xFFFFFFFFFFFFFFFC
rdx &= 0xFFFFFFFFFFFFFFFCULL;
// 0xbbd74b2  mov rcx,0xCBF29CE484222325
rcx = 0xCBF29CE484222325ULL;
// 0xbbd74bc  xor r8d,r8d
r8d = 0;

loc_bbd74bf:
// 0xbbd74bf  movzx r9d,byte ptr [rbx+r8]
r9d = *reinterpret_cast<const std::uint8_t*>(rbx + r8);
// 0xbbd74c4  xor r9,rcx
r9 ^= rcx;
// 0xbbd74c7  imul r9,r12
r9 = static_cast<std::uint64_t>(r9d) * r12;
// 0xbbd74cb  movzx ecx,byte ptr [rbx+r8+1]
ecx = *reinterpret_cast<const std::uint8_t*>(rbx + r8 + 1);
// 0xbbd74d1  xor rcx,r9
rcx ^= r9;
// 0xbbd74d4  imul rcx,r12
rcx *= r12;
// 0xbbd74d8  movzx r9d,byte ptr [rbx+r8+2]
r9d = *reinterpret_cast<const std::uint8_t*>(rbx + r8 + 2);
// 0xbbd74de  xor r9,rcx
r9 ^= rcx;
// 0xbbd74e1  imul r9,r12
r9 = static_cast<std::uint64_t>(r9d) * r12;
// 0xbbd74e5  movzx ecx,byte ptr [rbx+r8+3]
ecx = *reinterpret_cast<const std::uint8_t*>(rbx + r8 + 3);
// 0xbbd74eb  xor rcx,r9
rcx ^= r9;
// 0xbbd74ee  imul rcx,r12
rcx *= r12;
// 0xbbd74f2  add r8,4
r8 += 4;
// 0xbbd74f6  cmp rdx,r8
// 0xbbd74f9  jne short 0xBBD74BF
if (rdx != r8) goto loc_bbd74bf;
// 0xbbd74fb  test rax,rax
// 0xbbd74fe  je short 0xBBD751E
if (rax == 0) goto loc_bbd751e;

loc_bbd7500:
// 0xbbd7500  add rbx,r8
rbx += r8;
// 0xbbd7503  xor edx,edx
edx = 0;
// 0xbbd7505  mov r8,rcx
r8 = rcx;

loc_bbd7508:
// 0xbbd7508  movzx ecx,byte ptr [rbx+rdx]
ecx = *reinterpret_cast<const std::uint8_t*>(rbx + rdx);
// 0xbbd750c  xor rcx,r8
rcx ^= r8;
// 0xbbd750f  imul rcx,r12
rcx *= r12;
// 0xbbd7513  inc rdx
rdx++;
// 0xbbd7516  mov r8,rcx
r8 = rcx;
// 0xbbd7519  cmp rax,rdx
// 0xbbd751c  jne short 0xBBD7508
if (rax != rdx) goto loc_bbd7508;

loc_bbd751e:
// 0xbbd751e  mov [0x12ADF310],rcx
*reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF310) = rcx;
// 0xbbd7525  lea rcx,[rbp+0x1B8]
rcx = reinterpret_cast<std::uint64_t>(&frame[0x1B8 + 0x80]);
// 0xbbd752c  call 0x73150
sub_73150(rcx);
// 0xbbd7531  lea rcx,[0x12ADF318]
rcx = imageBase() + 0x12ADF318;
// 0xbbd7538  call 0xE938D70
sub_e938d70(rcx);
// 0xbbd753d  lea r15,[rbp+0x238]
r15 = reinterpret_cast<std::uint64_t>(&frame[0x238 + 0x80]);
// 0xbbd7544  jmp 0xBBD6DA7
goto loc_bbd6da7;
// 0xbbd7549  nop [rax]  -- end of chunk

}

#if 0
0xbbd4867  call 0x358C40
0xbbd48c6  call 0xE93BF00
0xbbd491f  call 0xE935700
0xbbd4965  call qword ptr [0xF99FFA0]
0xbbd49b8  call 0x358C40
0xbbd4a07  call 0xE935700
0xbbd4aa3  call qword ptr [0xF99FFA0]
0xbbd4aee  call 0x358C40
0xbbd4b3d  call 0xE935700
0xbbd4c17  call 0xEEC6EB0
0xbbd4c33  call 0xEEC6EB0
0xbbd4cf2  call 0xEEC7570
0xbbd4d0d  call 0x9D6D0
0xbbd4d3b  call 0xEEC7570
0xbbd4d56  call 0x9D6D0
0xbbd4d72  call 0xEEC6EC0
0xbbd5255  call qword ptr [0xF99FFA0]
0xbbd526f  call 0xEEC59F0
0xbbd53b8  call 0x567D280
0xbbd541e  call 0x58F330
0xbbd5431  call 0x567CF50
0xbbd544c  call 0x567D9F0
0xbbd5466  call 0x567D280
0xbbd550b  call qword ptr [0xF99FFA0]
0xbbd5569  call qword ptr [0xF99FFA0]
0xbbd5580  call qword ptr [0xF99FFA0]
0xbbd56a0  call qword ptr [0xF99FFA0]
0xbbd56cb  call qword ptr [0xF99FFA0]
0xbbd56fa  call 0xEEC6EC0
0xbbd571f  call 0x9B020
0xbbd577f  call 0x567DBB0
0xbbd5792  call 0x567E2B0
0xbbd57a6  call 0x567E2B0
0xbbd57cd  call 0xBCBF730
0xbbd57da  call 0x82BE0
0xbbd57e6  call 0x82BE0
0xbbd581b  call qword ptr [0xF99FFA0]
0xbbd5831  call qword ptr [0xF99FFA0]
0xbbd5852  call qword ptr [0xF99FFA0]
0xbbd5868  call qword ptr [0xF99FFA0]
0xbbd5872  call 0x82BE0
0xbbd58a6  call 0xEEC5A10
0xbbd58c0  call qword ptr [0xF99FFA0]
0xbbd5931  call qword ptr [0xF99FFA0]
0xbbd5947  call qword ptr [0xF99FFA0]
0xbbd59b4  call qword ptr [0xF99FFA0]
0xbbd59ce  call qword ptr [0xF99FFA0]
0xbbd59ff  call qword ptr [0xF99FFA0]
0xbbd5a15  call qword ptr [0xF99FFA0]
0xbbd5a5b  call 0xE935700
0xbbd5ac7  call 0xE86B370
0xbbd5aef  call qword ptr [0xF99FFA0]
0xbbd5b05  call qword ptr [0xF99FFA0]
0xbbd5b64  call 0xEEC6EB0
0xbbd5b92  call 0xEEC6EB0
0xbbd5bae  call 0xEEC6EB0
0xbbd5bca  call 0xEEC6EB0
0xbbd5cb1  call 0x5679DB0
0xbbd5cf0  call 0xEEC6EB0
0xbbd5da1  call 0x5679DB0
0xbbd5ddd  call 0xEEC6EB0
0xbbd5e31  call 0xE943178
0xbbd5e41  call 0xE94319C
0xbbd5e97  call 0x3B2020
0xbbd5eb3  call 0x3B2020
0xbbd5efb  call 0xEEC6EB0
0xbbd5fd8  call 0x5679DB0
0xbbd606c  call 0x5679DB0
0xbbd6104  call 0x5679DB0
0xbbd61b1  call 0x5679DB0
0xbbd62f1  call 0x5679DB0
0xbbd6325  call 0x5679DB0
0xbbd6396  call 0x16F1A20
0xbbd63f1  call 0xE935700
0xbbd6481  call 0x5679DB0
0xbbd64cf  call 0x16F1A20
0xbbd653b  call 0xE935700
0xbbd65d1  call 0x5679DB0
0xbbd65fb  call qword ptr [0xF99FFA0]
0xbbd663f  call 0x16F1A20
0xbbd66ab  call 0xE935700
0xbbd673c  call 0x5679DB0
0xbbd67e4  call 0x5679DB0
0xbbd6859  call 0x16F1A20
0xbbd68a2  call 0xE935700
0xbbd6941  call 0x5679DB0
0xbbd6999  call 0xEEC6EB0
0xbbd69ca  call 0xEEC6EB0
0xbbd6a81  call 0x5679DB0
0xbbd6b51  call 0x5679DB0
0xbbd6bd2  call 0xE869FF0
0xbbd6c8e  call 0xBCABA00
0xbbd6cac  call 0xE869FF0
0xbbd6d35  call qword ptr [0xF99FFA0]
0xbbd6d68  call qword ptr [0xF99FFA0]
0xbbd6d7d  call 0x7E6D0
0xbbd6de8  call 0x66A0EC0
0xbbd6e13  call qword ptr [0xF99FFA0]
0xbbd6e29  call qword ptr [0xF99FFA0]
0xbbd6e5d  call qword ptr [0xF99FFA0]
0xbbd6e77  call qword ptr [0xF99FFA0]
0xbbd6e8a  call 0x9BC830
0xbbd6e9f  call 0x9BC830
0xbbd6eb1  call 0x9BC830
0xbbd6ec1  call 0x9BC830
0xbbd6ecf  call 0x9BC830
0xbbd6edd  call 0x9BC830
0xbbd6efd  call qword ptr [0xF9A8C78]
0xbbd6f09  call 0xEEC5A00
0xbbd6f1e  call 0xEEC5A00
0xbbd6f24  call 0x75720
0xbbd6f31  call 0xE938CB0
0xbbd6f4a  call 0x567DB00
0xbbd6f57  call 0xE935740
0xbbd6f63  call 0xE938D70
0xbbd6f74  call 0xE938CB0
0xbbd6f8d  call 0x567DB00
0xbbd6f9a  call 0xE935740
0xbbd6fa6  call 0xE938D70
0xbbd6fb7  call 0xE938CB0
0xbbd6fda  call 0x79580
0xbbd7029  call 0xE938CB0
0xbbd704c  call 0x79580
0xbbd709b  call 0xE938CB0
0xbbd70be  call 0x79580
0xbbd710d  call 0xE938CB0
0xbbd7130  call 0x79580
0xbbd7229  call 0x73150
0xbbd7235  call 0xE938D70
0xbbd72c4  call 0x73150
0xbbd72d0  call 0xE938D70
0xbbd735f  call 0x73150
0xbbd736b  call 0xE938D70
0xbbd741e  call 0x73150
0xbbd742a  call 0xE938D70
0xbbd7442  call 0xE938CB0
0xbbd7465  call 0x79580
0xbbd752c  call 0x73150
0xbbd7538  call 0xE938D70
#endif

// Layout assertion (header has full frame offset assertions)
static_assert(Sub_bbd46c0_FrameOffsets::FR_KEY_ARRAY == 0xE0, "frame layout key array");
static_assert(Sub_bbd46c0_FrameOffsets::FR_A0_SPILL == 0x308, "frame layout a0 spill");
static_assert(Sub_bbd46c0_FrameOffsets::FR_MARKER == 0x3E8, "frame layout marker");

// LIFT_FN registry entry
LIFT_FN(sub_bbd46c0, "sub_bbd46c0", 0xBBD46C0, native::sub_bbd46c0, nullptr);

} // namespace native
