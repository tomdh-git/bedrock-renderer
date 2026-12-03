// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726dbe..0x6727128
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c107.h"

#include <immintrin.h>

namespace native {
namespace framebuilder {

// 0x6726dbe..0x6727128 : RenderChunkFogAlpha draw-builder, chunk 108/207 (0x4EA bytes, ~171 instructions, 9 calls).
// Live-in state at 0x6726dbe (docs/data/native_chunks/6722cb0.tsv line 108): r12,r13,r14,r15,r8,rax,rbp,rbx,rcx,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x6726dbe  lea rcx,[rbp+0x510]          rcx = rbp + 0x510
//   0x6726dc5  mov rdx,r15                  rdx = r15
//   0x6726dc8  call 0x67A75D0               lift-set callee sub_67a75d0
//   0x6726dcd  nop
//   0x6726dce  lea rcx,[rbp+0x370]          rcx = rbp + 0x370
//   0x6726dd5  lea rdx,[rbp+0x1F0]          rdx = rbp + 0x1F0
//   0x6726ddc  lea r8,[rbp+0x198]           r8 = rbp + 0x198
//   0x6726de3  mov r9,r15                   r9 = r15
//   0x6726de6  call 0x678F640               lift-set callee sub_678f640
//   0x6726deb  nop
//   0x6726dec  mov eax,[r13+0x60]           eax = *r13[0x60]
//   0x6726df0  lea rcx,[rbp+0x4A8]          rcx = rbp + 0x4A8
//   0x6726df7  mov [rcx+0x10],eax           *rcx[0x10] = eax
//   0x6726dfa  movups xmm0,[r13+0x50]       xmm0 = *r13[0x50]
//   0x6726dff  movups [rcx],xmm0            *rcx = xmm0
//   0x6726e02  movzx eax,byte ptr [rbp+0x254] eax = zero-extend byte at [rbp+0x254]
//   0x6726e09  mov [rbp+0x4BC],al           [rbp+0x4BC] = al
//   0x6726e0f  movups xmm0,[rbp+0x258]      xmm0 = *rbp[0x258]
//   0x6726e16  movups [rbp+0x4C0],xmm0      [rbp+0x4C0] = xmm0
//   0x6726e1d  movups xmm0,[r13+0x78]       xmm0 = *r13[0x78]
//   0x6726e22  movups xmm1,[r13+0x88]       xmm1 = *r13[0x88]
//   0x6726e2a  movups xmm2,[r13+0x97]       xmm2 = *r13[0x97]
//   0x6726e32  movups [rbx+0x9F],xmm2       *rbx[0x9F] = xmm2
//   0x6726e39  movups [rbx+0x90],xmm1       *rbx[0x90] = xmm1
//   0x6726e40  movups [rbx+0x80],xmm0       *rbx[0x80] = xmm0
//   0x6726e47  movzx eax,word ptr [rbp+0x298] eax = zero-extend word at [rbp+0x298]
//   0x6726e4e  mov [rbp+0x500],ax           [rbp+0x500] = ax
//   0x6726e55  mov rax,[rbp+0x748]          rax = *rbp[0x748]
//   0x6726e5c  mov r8,[rax+0x480]           r8 = *rax[0x480]
//   0x6726e63  mov rax,[rax+0x488]          rax = *rax[0x488]
//   0x6726e6a  mov rdx,rax                  rdx = rax
//   0x6726e6d  sub rdx,r8                   rdx -= r8
//   0x6726e70  cmp rdx,0xFFFFFFFFFFFFFFD0   compare rdx with 0xFFFFFFFFFFFFFFD0
//   0x6726e74  je 0x672A30F                 if equal, jump to loc_672a30f (outside chunk)
//   0x6726e7a  test r8,r8                   test r8 with itself
//   0x6726e7d  setne cl                     cl = (r8 != 0)
//   0x6726e80  test rax,rax                 test rax with itself
//   0x6726e83  sete r9b                     r9b = (rax != 0)
//   0x6726e87  or r9b,cl                    r9b |= cl
//   0x6726e8a  je 0x672A30F                 if zero, jump to loc_672a30f (outside chunk)
//   0x6726e90  cmp rax,r8                   compare rax with r8
//   0x6726e93  je 0x67282C9                 if equal, jump to loc_67282c9 (outside chunk)
//   0x6726e99  mov rax,[rbp+0x758]          rax = *rbp[0x758]
//   0x6726ea0  cmp qword ptr [rax],0        compare *rax with 0
//   0x6726ea4  je 0x67282C9                 if zero, jump to loc_67282c9 (outside chunk)
//   0x6726eaa  sar rdx,4                    rdx >>= 4 (arithmetic)
//   0x6726eae  mov rax,0xAAAAAAAAAAAAAAAB   rax = magic multiplier
//   0x6726eb8  imul rdx,rax                 rdx *= rax
//   0x6726ebc  mov dword ptr [rsp+0x20],0x41800000   [rsp+0x20] = 0x41800000 (7.0f)
//   0x6726ec4  lea rcx,[rbp+0x7E0]          rcx = rbp + 0x7E0
//   0x6726ecb  lea r9,[rbp+0x530]           r9 = rbp + 0x530
//   0x6726ed2  call 0x6769EE0               lift-set callee sub_6769ee0
//   0x6726ed7  nop
//   0x6726ed8  mov rax,[rbp+0x7E0]          rax = *rbp[0x7E0]
//   0x6726edf  mov rcx,[rbp+0x7E8]          rcx = *rbp[0x7E8]
//   0x6726ee6  mov r14,rax                  r14 = rax (loop start)
//   0x6726ee9  mov [rbp+0x818],rax          [rbp+0x818] = rax
//   0x6726ef0  mov [rbp+0x558],rcx          [rbp+0x558] = rcx
//   0x6726ef7  cmp rax,rcx                  compare rax with rcx
//   0x6726efa  je 0x6728236                 if equal, jump to loc_6728236 (outside chunk)
//   0x6726f00  mov rax,[rbp+0x758]          rax = *rbp[0x758]
//   0x6726f07  mov rcx,[rax]                rcx = *rax (vtable)
//   0x6726f0a  mov rax,[rcx]                rax = *rcx (vtable[0])
//   0x6726f0d  mov rax,[rax+0x48]           rax = vtable[0x48] (virtual func ptr)
//   0x6726f11  lea rdx,[rbp+0x2A0]          rdx = rbp + 0x2A0
//   0x6726f18  call qword ptr [0xF99FFA0]   CFG guard via vendor thunk; real target = vtable slot +0x48 in RAX
//   0x6726f1e  nop
//   0x6726f1f  mov r14,[rbp+0x7E0]          r14 = *rbp[0x7E0] (reset loop start)
//   0x6726f26  mov rdi,[rbp+0x7E8]          rdi = *rbp[0x7E8] (loop end)
//   0x6726f2d  mov rax,rdi                  rax = rdi
//   0x6726f30  sub rax,r14                  rax -= r14
//   0x6726f33  cmp rax,0xFFFFFFFFFFFFFFE0   compare rax with 0xFFFFFFFFFFFFFFE0
//   0x6726f37  je 0x672A30F                 if equal, jump to loc_672a30f (outside chunk)
//   0x6726f3d  test r14,r14                 test r14 with itself
//   0x6726f40  setne al                     al = (r14 != 0)
//   0x6726f43  test rdi,rdi                 test rdi with itself
//   0x6726f46  sete cl                      cl = (rdi != 0)
//   0x6726f49  or cl,al                     cl |= al
//   0x6726f4b  je 0x672A30F                 if zero, jump to loc_672a30f (outside chunk)
//   0x6726f51  test r14,r14                 test r14 with itself
//   0x6726f54  setne al                     al = (r14 != 0)
//   0x6726f57  cmp rdi,r14                  compare rdi with r14
//   0x6726f5a  sete cl                      cl = (rdi == r14)
//   0x6726f5d  or cl,al                     cl |= al
//   0x6726f5f  je 0x672A30F                 if zero, jump to loc_672a30f (outside chunk)
//   0x6726f65  lea rax,[rbp+0x7B0]          rax = rbp + 0x7B0
//   0x6726f6c  mov [rbp+0x7A0],rax          [rbp+0x7A0] = rax
//   0x6726f73  mov rax,0x100000000          rax = 0x100000000
//   0x6726f7d  mov [rbp+0x7A8],rax          [rbp+0x7A8] = rax
//   0x6726f84  cmp rdi,r14                  compare rdi with r14
//   0x6726f87  je short 0x6726FB0           if equal, jump to loc_6726fb0 (inside chunk)
//   0x6726f89  nop [rax]
// loc_6726f90:
//   0x6726f90  lea rcx,[rbp+0x7A0]          rcx = rbp + 0x7A0
//   0x6726f97  lea rdx,[rbp+0x560]          rdx = rbp + 0x560
//   0x6726f9e  mov r8,r14                   r8 = r14
//   0x6726fa1  call 0x676A670               lift-set callee sub_676a670
//   0x6726fa6  nop
//   0x6726fa7  add r14,0x20                 r14 += 0x20
//   0x6726fab  cmp r14,rdi                  compare r14 with rdi
//   0x6726fae  jne short 0x6726F90          if not equal, jump back to loc_6726f90
// loc_6726fb0:
//   0x6726fb0  lea rax,[rbp+0x770]          rax = rbp + 0x770
//   0x6726fb7  mov [rbp+0x760],rax          [rbp+0x760] = rax
//   0x6726fbe  mov rax,0x100000000          rax = 0x100000000
//   0x6726fc8  mov [rbp+0x768],rax          [rbp+0x768] = rax
//   0x6726fcf  lea rdi,[rbp+0x760]          rdi = rbp + 0x760
//   0x6726fd6  mov rcx,rdi                  rcx = rdi
//   0x6726fd9  lea rdx,[rbp+0x7A0]          rdx = rbp + 0x7A0
//   0x6726fe0  call 0x6764990               lift-set callee sub_6764990
//   0x6726fe5  nop
//   0x6726fe6  mov [rsp+0x20],rdi           [rsp+0x20] = rdi
//   0x6726feb  lea rcx,[rbp+0x560]          rcx = rbp + 0x560
//   0x6726ff2  lea rdx,[rbp+0x458]          rdx = rbp + 0x458
//   0x6726ff9  lea r8,[rbp+0x400]           r8 = rbp + 0x400
//   0x6727000  lea r9,[rbp+0x378]           r9 = rbp + 0x378
//   0x6727007  call 0x6792570               lift-set callee sub_6792570
//   0x672700c  nop
//   0x672700d  lea rcx,[rbp+0x4A8]          rcx = rbp + 0x4A8
//   0x6727014  mov eax,[rcx+0x10]           eax = *rcx[0x10]
//   0x6727017  lea rdx,[rbp+0x6D8]          rdx = rbp + 0x6D8
//   0x672701e  mov [rdx+0x10],eax           *rdx[0x10] = eax
//   0x6727021  movups xmm0,[rcx]            xmm0 = *rcx
//   0x6727024  movups [rdx],xmm0            *rdx = xmm0
//   0x6727027  movzx eax,byte ptr [rbp+0x4BC] eax = zero-extend byte at [rbp+0x4BC]
//   0x672702e  mov [rbp+0x6EC],al           [rbp+0x6EC] = al
//   0x6727034  movups xmm0,[rbp+0x4C0]      xmm0 = *rbp[0x4C0]
//   0x672703b  movups [rbp+0x6F0],xmm0      [rbp+0x6F0] = xmm0
//   0x6727042  movups xmm0,[rbx+0x80]       xmm0 = *rbx[0x80]
//   0x6727049  movups xmm1,[rbx+0x90]       xmm1 = *rbx[0x90]
//   0x6727050  movups xmm2,[rbx+0x9F]       xmm2 = *rbx[0x9F]
//   0x6727057  lea rax,[rbp+0x564]          rax = rbp + 0x564
//   0x672705e  movups [rax+0x1BB],xmm2      *rax[0x1BB] = xmm2
//   0x6727065  movups [rax+0x1AC],xmm1      *rax[0x1AC] = xmm1
//   0x672706c  movups [rax+0x19C],xmm0      *rax[0x19C] = xmm0
//   0x6727073  movzx eax,word ptr [rbp+0x500] eax = zero-extend word at [rbp+0x500]
//   0x672707a  mov [rbp+0x730],ax           [rbp+0x730] = ax
//   0x6727081  mov rax,[rbp+0x808]          rax = *rbp[0x808]
//   0x6727088  mov rcx,[rax+0x10]           rcx = *rax[0x10]
//   0x672708c  mov eax,0x9D0                eax = 0x9D0
//   0x6727091  add rcx,rax                  rcx += rax
//   0x6727094  call 0x5ABA5C0               lift-set callee sub_5aba5c0
//   0x6727099  nop
//   0x672709a  mov r14,rax                  r14 = rax (return value)
//   0x672709d  lea rax,[rbp+0x2A4]          rax = rbp + 0x2A4
//   0x67270a4  movups [rax+0xB4],xmm6       *rax[0xB4] = xmm6
//   0x67270ab  movups [rax+0xA4],xmm6       *rax[0xA4] = xmm6
//   0x67270b2  movups [rax+0x94],xmm6       *rax[0x94] = xmm6
//   0x67270b9  movups [rax+0x84],xmm6       *rax[0x84] = xmm6
//   0x67270c0  movups [rax+0x74],xmm6       *rax[0x74] = xmm6
//   0x67270c4  movups [rax+0x64],xmm6       *rax[0x64] = xmm6
//   0x67270c8  movups [rax+0x54],xmm6       *rax[0x54] = xmm6
//   0x67270cc  movups [rax+0x44],xmm6       *rax[0x44] = xmm6
//   0x67270d0  movups [rax+0x34],xmm6       *rax[0x34] = xmm6
//   0x67270d4  movups [rax+0x24],xmm6       *rax[0x24] = xmm6
//   0x67270d8  movups [rax+0x14],xmm6       *rax[0x14] = xmm6
//   0x67270dc  movups [rax+4],xmm6          *rax[4] = xmm6
//   0x67270e0  mov rcx,[0x1233E1B0]         rcx = *0x1233E1B0 (global object ptr)
//   0x67270e7  mov rax,[rcx]                rax = *rcx (vtable)
//   0x67270ea  mov rax,[rax+0x10]           rax = vtable[0x10] (virtual func ptr)
//   0x67270ee  mov dl,0x4A                  dl = 0x4A
//   0x67270f0  call qword ptr [0xF99FFA0]   CFG guard via vendor thunk; real target = vtable slot +0x10 in RAX
//   0x67270f6  nop
//   0x67270f7  mov [rbp+0x827],al           [rbp+0x827] = al
//   0x67270fd  mov rdx,[r14+0x8A8]          rdx = *r14[0x8A8] (cursor)
//   0x6727104  cmp rdx,[r14+0x8B0]          compare cursor with *r14[0x8B0] (end)
//   0x672710b  je 0x6727AD8                 if equal, jump to loc_6727ad8 (outside chunk)
//   0x6727111  movzx eax,word ptr [rbp+0x730] eax = zero-extend word at [rbp+0x730]
//   0x6727118  mov [rdx],ax                 *rdx = ax
//   0x672711b  add qword ptr [r14+0x8A8],2  *r14[0x8A8] += 2
//   0x6727123  jmp 0x6727AEC                jump to loc_6727aec (outside chunk)
//   First instruction of the range: 0x6726dbe  lea rcx,[rbp+0x510]
//   Last instruction of the range:  0x6727123  jmp 0x6727AEC
static inline void sub_6722cb0_chunk_c107(ChunkState_6722cb0_c107& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t r8 = s.r8;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r15; (void)rsi;

    // rsp computed from rbp (frame-live): rsp = rbp - 0x80
    uintptr_t rsp = rbp - kFrame_6722cb0_rbp_rsp_off;

    // Type for the vtable slot +0x10 virtual function: takes object pointer (rcx) and a byte argument (dl/edx), returns byte in al.
    using VtableSlot10Fn = uint8_t (*)(uintptr_t self, uint32_t value);

    // Type for the vtable slot +0x48 virtual function: takes object pointer (rcx) and a pointer argument (rdx), return value ignored.
    using VtableSlot48Fn = void (*)(uintptr_t self, uintptr_t arg);

    // xmm register tracking (__m128i for 16-byte movups values).
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    __m128i xmm2 = _mm_setzero_si128();
    __m128i xmm6 = _mm_setzero_si128();

    // 0x6726dbe..0x6726dcd
    // 0x6726dbe  lea rcx,[rbp+0x510]
    rcx = rbp + kStack_6722cb0_c107_slot_510;
    // 0x6726dc5  mov rdx,r15
    rdx = r15;
    // 0x6726dc8  call 0x67A75D0
    // 0x6726dcd  nop
    // (call sub_67a75d0; return values not tracked as live-out per TSV)

    // 0x6726dce..0x6726deb
    // 0x6726dce  lea rcx,[rbp+0x370]
    rcx = rbp + kStack_6722cb0_c107_slot_370;
    // 0x6726dd5  lea rdx,[rbp+0x1F0]
    rdx = rbp + kStack_6722cb0_c107_slot_1F0;
    // 0x6726ddc  lea r8,[rbp+0x198]
    r8 = rbp + kStack_6722cb0_c107_slot_198;
    // 0x6726de3  mov r9,r15
    // (r9 not tracked in ChunkState; used only as call arg)
    // 0x6726de6  call 0x678F640
    // 0x6726deb  nop
    // (call sub_678f640)

    // 0x6726dec..0x6726e40
    // 0x6726dec  mov eax,[r13+0x60]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r13 + 0x60);
    // 0x6726df0  lea rcx,[rbp+0x4A8]
    rcx = rbp + kStack_6722cb0_c107_slot_4A8;
    // 0x6726df7  mov [rcx+0x10],eax
    *reinterpret_cast<uint32_t*>(rcx + 0x10) = eax;
    // 0x6726dfa  movups xmm0,[r13+0x50]
    xmm0 = *reinterpret_cast<__m128i*>(r13 + 0x50);
    // 0x6726dff  movups [rcx],xmm0
    *reinterpret_cast<__m128i*>(rcx) = xmm0;
    // 0x6726e02  movzx eax,byte ptr [rbp+0x254]
    eax = static_cast<uint32_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c107_slot_254));
    // 0x6726e09  mov [rbp+0x4BC],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c107_slot_4BC) = static_cast<uint8_t>(eax);
    // 0x6726e0f  movups xmm0,[rbp+0x258]
    xmm0 = *reinterpret_cast<__m128i*>(rbp + kStack_6722cb0_c107_slot_258);
    // 0x6726e16  movups [rbp+0x4C0],xmm0
    *reinterpret_cast<__m128i*>(rbp + kStack_6722cb0_c107_slot_4C0) = xmm0;
    // 0x6726e1d  movups xmm0,[r13+0x78]
    xmm0 = *reinterpret_cast<__m128i*>(r13 + 0x78);
    // 0x6726e22  movups xmm1,[r13+0x88]
    xmm1 = *reinterpret_cast<__m128i*>(r13 + 0x88);
    // 0x6726e2a  movups xmm2,[r13+0x97]
    xmm2 = *reinterpret_cast<__m128i*>(r13 + 0x97);
    // 0x6726e32  movups [rbx+0x9F],xmm2
    *reinterpret_cast<__m128i*>(rbx + 0x9F) = xmm2;
    // 0x6726e39  movups [rbx+0x90],xmm1
    *reinterpret_cast<__m128i*>(rbx + 0x90) = xmm1;
    // 0x6726e40  movups [rbx+0x80],xmm0
    *reinterpret_cast<__m128i*>(rbx + 0x80) = xmm0;

    // 0x6726e47..0x6726e74
    // 0x6726e47  movzx eax,word ptr [rbp+0x298]
    eax = static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c107_slot_298));
    // 0x6726e4e  mov [rbp+0x500],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c107_slot_500) = static_cast<uint16_t>(eax);
    // 0x6726e55  mov rax,[rbp+0x748]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c107_slot_748);
    // 0x6726e5c  mov r8,[rax+0x480]
    r8 = *reinterpret_cast<uintptr_t*>(rax + kStack_6722cb0_c107_slot_758_field);
    // 0x6726e63  mov rax,[rax+0x488]
    rax = *reinterpret_cast<uintptr_t*>(rax + kStack_6722cb0_c107_slot_758_field2);
    // 0x6726e6a  mov rdx,rax
    rdx = rax;
    // 0x6726e6d  sub rdx,r8
    rdx -= r8;
    // 0x6726e70  cmp rdx,0xFFFFFFFFFFFFFFD0
    // 0x6726e74  je 0x672A30F
    if (rdx == kImm_6722cb0_c107_FFFFFFFF_D0) {
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.r8 = r8;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
        return;
    }

    // 0x6726e7a..0x6726e93
    // 0x6726e7a  test r8,r8
    // 0x6726e7d  setne cl
    // 0x6726e80  test rax,rax
    // 0x6726e83  sete r9b
    // 0x6726e87  or r9b,cl
    bool cond = (r8 != 0) || (rax != 0);
    // 0x6726e8a  je 0x672A30F
    if (!cond) {
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.r8 = r8;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
        return;
    }
    // 0x6726e90  cmp rax,r8
    // 0x6726e93  je 0x67282C9
    if (rax == r8) {
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.r8 = r8;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
        return;
    }

    // 0x6726e99..0x6726ea4
    // 0x6726e99  mov rax,[rbp+0x758]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c107_slot_758);
    // 0x6726ea0  cmp qword ptr [rax],0
    // 0x6726ea4  je 0x67282C9
    if (*reinterpret_cast<uintptr_t*>(rax) == 0) {
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.r8 = r8;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
        return;
    }

    // 0x6726eaa..0x6726ed7
    // 0x6726eaa  sar rdx,4
    rdx = static_cast<int64_t>(rdx) >> 4;
    // 0x6726eae  mov rax,0xAAAAAAAAAAAAAAAB
    rax = kImm_6722cb0_c107_AAAAAAAAB;
    // 0x6726eb8  imul rdx,rax
    rdx = static_cast<uint64_t>(static_cast<int64_t>(rdx) * static_cast<int64_t>(rax));
    // 0x6726ebc  mov dword ptr [rsp+0x20],0x41800000
    *reinterpret_cast<uint32_t*>(rsp + kStack_6722cb0_c107_rsp_20) = kImm_6722cb0_c107_41800000;
    // 0x6726ec4  lea rcx,[rbp+0x7E0]
    rcx = rbp + kStack_6722cb0_c107_slot_7E0;
    // 0x6726ecb  lea r9,[rbp+0x530]
    // (r9 not tracked in ChunkState; used only as call arg)
    // 0x6726ed2  call 0x6769EE0
    // 0x6726ed7  nop
    // (call sub_6769ee0)

    // 0x6726ed8..0x6726f1e
    // 0x6726ed8  mov rax,[rbp+0x7E0]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c107_slot_7E0);
    // 0x6726edf  mov rcx,[rbp+0x7E8]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c107_slot_7E8);
    // 0x6726ee6  mov r14,rax
    r14 = rax;
    // 0x6726ee9  mov [rbp+0x818],rax
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c107_slot_818) = rax;
    // 0x6726ef0  mov [rbp+0x558],rcx
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c107_slot_558) = rcx;
    // 0x6726ef7  cmp rax,rcx
    // 0x6726efa  je 0x6728236
    if (rax == rcx) {
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.r8 = r8;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
        return;
    }
    // 0x6726f00  mov rax,[rbp+0x758]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c107_slot_758);
    // 0x6726f07  mov rcx,[rax]
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    // 0x6726f0a  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6726f0d  mov rax,[rax+0x48]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x48);
    // 0x6726f11  lea rdx,[rbp+0x2A0]
    rdx = rbp + kStack_6722cb0_c107_slot_2A0;
    // 0x6726f18  call qword ptr [0xF99FFA0]
    // 0x6726f1e  nop
    {
        auto fn = reinterpret_cast<VtableSlot48Fn>(rax);
        fn(rcx, rdx);
    }

    // 0x6726f1f..0x6726f5f
    // 0x6726f1f  mov r14,[rbp+0x7E0]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c107_slot_7E0);
    // 0x6726f26  mov rdi,[rbp+0x7E8]
    uintptr_t rdi = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c107_slot_7E8);
    // 0x6726f2d  mov rax,rdi
    rax = rdi;
    // 0x6726f30  sub rax,r14
    rax -= r14;
    // 0x6726f33  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x6726f37  je 0x672A30F
    if (rax == kImm_6722cb0_c107_FFFFFFFF_E0) {
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.r8 = r8;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
        return;
    }
    // 0x6726f3d  test r14,r14 ; setne al
    // 0x6726f43  test rdi,rdi ; sete cl
    // 0x6726f49  or cl,al
    cond = (r14 != 0) || (rdi != 0);
    // 0x6726f4b  je 0x672A30F
    if (!cond) {
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.r8 = r8;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
        return;
    }
    // 0x6726f51  test r14,r14 ; setne al
    // 0x6726f57  cmp rdi,r14 ; sete cl
    // 0x6726f5d  or cl,al
    cond = (r14 != 0) || (rdi == r14);
    // 0x6726f5f  je 0x672A30F
    if (!cond) {
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.r8 = r8;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
        return;
    }

    // 0x6726f65..0x6726f89
    // 0x6726f65  lea rax,[rbp+0x7B0]
    rax = rbp + kStack_6722cb0_c107_slot_7B0;
    // 0x6726f6c  mov [rbp+0x7A0],rax
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c107_slot_7A0) = rax;
    // 0x6726f73  mov rax,0x100000000
    rax = kImm_6722cb0_c107_100000000;
    // 0x6726f7d  mov [rbp+0x7A8],rax
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c107_slot_7A8) = rax;
    // 0x6726f84  cmp rdi,r14
    // 0x6726f87  je short 0x6726FB0
    if (rdi == r14) {
        goto loc_6726fb0;
    }
    // 0x6726f89  nop [rax]

    // loc_6726f90: loop body (0x6726f90..0x6726fae)
    do {
        // 0x6726f90  lea rcx,[rbp+0x7A0]
        rcx = rbp + kStack_6722cb0_c107_slot_7A0;
        // 0x6726f97  lea rdx,[rbp+0x560]
        rdx = rbp + kStack_6722cb0_c107_slot_560;
        // 0x6726f9e  mov r8,r14
        r8 = r14;
        // 0x6726fa1  call 0x676A670
        // 0x6726fa6  nop
        // (call sub_676a670)

        // 0x6726fa7  add r14,0x20
        r14 += 0x20;
        // 0x6726fab  cmp r14,rdi
        // 0x6726fae  jne short 0x6726F90
    } while (r14 != rdi);

    // loc_6726fb0: (0x6726fb0..0x672700c)
loc_6726fb0:
    // 0x6726fb0  lea rax,[rbp+0x770]
    rax = rbp + kStack_6722cb0_c107_slot_770;
    // 0x6726fb7  mov [rbp+0x760],rax
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c107_slot_760) = rax;
    // 0x6726fbe  mov rax,0x100000000
    rax = kImm_6722cb0_c107_100000000;
    // 0x6726fc8  mov [rbp+0x768],rax
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c107_slot_768) = rax;
    // 0x6726fcf  lea rdi,[rbp+0x760]
    rdi = rbp + kStack_6722cb0_c107_slot_760;
    // 0x6726fd6  mov rcx,rdi
    rcx = rdi;
    // 0x6726fd9  lea rdx,[rbp+0x7A0]
    rdx = rbp + kStack_6722cb0_c107_slot_7A0;
    // 0x6726fe0  call 0x6764990
    // 0x6726fe5  nop
    // (call sub_6764990)

    // 0x6726fe6  mov [rsp+0x20],rdi
    *reinterpret_cast<uintptr_t*>(rsp + kStack_6722cb0_c107_rsp_20) = rdi;
    // 0x6726feb  lea rcx,[rbp+0x560]
    rcx = rbp + kStack_6722cb0_c107_slot_560;
    // 0x6726ff2  lea rdx,[rbp+0x458]
    rdx = rbp + kStack_6722cb0_c107_slot_458;
    // 0x6726ff9  lea r8,[rbp+0x400]
    r8 = rbp + kStack_6722cb0_c107_slot_400;
    // 0x6727000  lea r9,[rbp+0x378]
    // (r9 not tracked in ChunkState; used only as call arg)
    // 0x6727007  call 0x6792570
    // 0x672700c  nop
    // (call sub_6792570)

    // 0x672700d..0x672706c
    // 0x672700d  lea rcx,[rbp+0x4A8]
    rcx = rbp + kStack_6722cb0_c107_slot_4A8;
    // 0x6727014  mov eax,[rcx+0x10]
    eax = *reinterpret_cast<uint32_t*>(rcx + 0x10);
    // 0x6727017  lea rdx,[rbp+0x6D8]
    rdx = rbp + kStack_6722cb0_c107_slot_6D8;
    // 0x672701e  mov [rdx+0x10],eax
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = eax;
    // 0x6727021  movups xmm0,[rcx]
    xmm0 = *reinterpret_cast<__m128i*>(rcx);
    // 0x6727024  movups [rdx],xmm0
    *reinterpret_cast<__m128i*>(rdx) = xmm0;
    // 0x6727027  movzx eax,byte ptr [rbp+0x4BC]
    eax = static_cast<uint32_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c107_slot_4BC));
    // 0x672702e  mov [rbp+0x6EC],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c107_slot_6EC) = static_cast<uint8_t>(eax);
    // 0x6727034  movups xmm0,[rbp+0x4C0]
    xmm0 = *reinterpret_cast<__m128i*>(rbp + kStack_6722cb0_c107_slot_4C0);
    // 0x672703b  movups [rbp+0x6F0],xmm0
    *reinterpret_cast<__m128i*>(rbp + kStack_6722cb0_c107_slot_6F0) = xmm0;
    // 0x6727042  movups xmm0,[rbx+0x80]
    xmm0 = *reinterpret_cast<__m128i*>(rbx + 0x80);
    // 0x6727049  movups xmm1,[rbx+0x90]
    xmm1 = *reinterpret_cast<__m128i*>(rbx + 0x90);
    // 0x6727050  movups xmm2,[rbx+0x9F]
    xmm2 = *reinterpret_cast<__m128i*>(rbx + 0x9F);
    // 0x6727057  lea rax,[rbp+0x564]
    rax = rbp + kStack_6722cb0_c107_slot_560 + 4; // rbp+0x564
    // 0x672705e  movups [rax+0x1BB],xmm2
    *reinterpret_cast<__m128i*>(rax + 0x1BB) = xmm2;
    // 0x6727065  movups [rax+0x1AC],xmm1
    *reinterpret_cast<__m128i*>(rax + 0x1AC) = xmm1;
    // 0x672706c  movups [rax+0x19C],xmm0
    *reinterpret_cast<__m128i*>(rax + 0x19C) = xmm0;

    // 0x6727073..0x6727099
    // 0x6727073  movzx eax,word ptr [rbp+0x500]
    eax = static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c107_slot_500));
    // 0x672707a  mov [rbp+0x730],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c107_slot_730) = static_cast<uint16_t>(eax);
    // 0x6727081  mov rax,[rbp+0x808]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c107_slot_808);
    // 0x6727088  mov rcx,[rax+0x10]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x672708c  mov eax,0x9D0
    eax = static_cast<uint32_t>(kImm_6722cb0_c107_9D0);
    // 0x6727091  add rcx,rax
    rcx += rax;
    // 0x6727094  call 0x5ABA5C0
    // 0x6727099  nop
    // (call sub_5aba5c0; return value in rax)

    // 0x672709a..0x67270f6
    // 0x672709a  mov r14,rax
    r14 = rax;
    // 0x672709d  lea rax,[rbp+0x2A4]
    rax = rbp + kStack_6722cb0_c107_slot_2A4;
    // 0x67270a4..0x67270dc  movups [rax+offs],xmm6 (zeroing 0xB0 bytes starting at +4)
    *reinterpret_cast<__m128i*>(rax + 0xB4) = xmm6;
    *reinterpret_cast<__m128i*>(rax + 0xA4) = xmm6;
    *reinterpret_cast<__m128i*>(rax + 0x94) = xmm6;
    *reinterpret_cast<__m128i*>(rax + 0x84) = xmm6;
    *reinterpret_cast<__m128i*>(rax + 0x74) = xmm6;
    *reinterpret_cast<__m128i*>(rax + 0x64) = xmm6;
    *reinterpret_cast<__m128i*>(rax + 0x54) = xmm6;
    *reinterpret_cast<__m128i*>(rax + 0x44) = xmm6;
    *reinterpret_cast<__m128i*>(rax + 0x34) = xmm6;
    *reinterpret_cast<__m128i*>(rax + 0x24) = xmm6;
    *reinterpret_cast<__m128i*>(rax + 0x14) = xmm6;
    *reinterpret_cast<__m128i*>(rax + 4) = xmm6;
    // 0x67270e0  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c107);
    // 0x67270e7  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67270ea  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c107_0x10);
    // 0x67270ee  mov dl,0x4A
    // 0x67270f0  call qword ptr [0xF99FFA0]
    // 0x67270f6  nop
    {
        auto fn = reinterpret_cast<VtableSlot10Fn>(rax);
        *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c107_slot_827) = fn(rcx, kByte_6722cb0_c107_4A);
    }
    // 0x67270f7  mov [rbp+0x827],al  (handled in the block above)

    // 0x67270fd..0x6727123
    // 0x67270fd  mov rdx,[r14+0x8A8]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c107_r14_8A8);
    // 0x6727104  cmp rdx,[r14+0x8B0]
    // 0x672710b  je 0x6727AD8
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c107_r14_8B0)) {
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.r8 = r8;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
        return;
    }
    // 0x6727111  movzx eax,word ptr [rbp+0x730]
    eax = static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c107_slot_730));
    // 0x6727118  mov [rdx],ax
    *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(eax);
    // 0x672711b  add qword ptr [r14+0x8A8],2
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c107_r14_8A8) += 2;
    // 0x6727123  jmp 0x6727AEC
    // Jump to loc_6727aec (outside this chunk).
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.r8 = r8;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
    return;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726dbe..0x6727128; ~171 instructions, 9 calls):
0x6726dbe  lea rcx,[rbp+0x510]
0x6726dc5  mov rdx,r15
0x6726dc8  call 0x67A75D0
0x6726dcd  nop
0x6726dce  lea rcx,[rbp+0x370]
0x6726dd5  lea rdx,[rbp+0x1F0]
0x6726ddc  lea r8,[rbp+0x198]
0x6726de3  mov r9,r15
0x6726de6  call 0x678F640
0x6726deb  nop
0x6726dec  mov eax,[r13+0x60]
0x6726df0  lea rcx,[rbp+0x4A8]
0x6726df7  mov [rcx+0x10],eax
0x6726dfa  movups xmm0,[r13+0x50]
0x6726dff  movups [rcx],xmm0
0x6726e02  movzx eax,byte ptr [rbp+0x254]
0x6726e09  mov [rbp+0x4BC],al
0x6726e0f  movups xmm0,[rbp+0x258]
0x6726e16  movups [rbp+0x4C0],xmm0
0x6726e1d  movups xmm0,[r13+0x78]
0x6726e22  movups xmm1,[r13+0x88]
0x6726e2a  movups xmm2,[r13+0x97]
0x6726e32  movups [rbx+0x9F],xmm2
0x6726e39  movups [rbx+0x90],xmm1
0x6726e40  movups [rbx+0x80],xmm0
0x6726e47  movzx eax,word ptr [rbp+0x298]
0x6726e4e  mov [rbp+0x500],ax
0x6726e55  mov rax,[rbp+0x748]
0x6726e5c  mov r8,[rax+0x480]
0x6726e63  mov rax,[rax+0x488]
0x6726e6a  mov rdx,rax
0x6726e6d  sub rdx,r8
0x6726e70  cmp rdx,0xFFFFFFFFFFFFFFD0
0x6726e74  je 0x672A30F
0x6726e7a  test r8,r8
0x6726e7d  setne cl
0x6726e80  test rax,rax
0x6726e83  sete r9b
0x6726e87  or r9b,cl
0x6726e8a  je 0x672A30F
0x6726e90  cmp rax,r8
0x6726e93  je 0x67282C9
0x6726e99  mov rax,[rbp+0x758]
0x6726ea0  cmp qword ptr [rax],0
0x6726ea4  je 0x67282C9
0x6726eaa  sar rdx,4
0x6726eae  mov rax,0xAAAAAAAAAAAAAAAB
0x6726eb8  imul rdx,rax
0x6726ebc  mov dword ptr [rsp+0x20],0x41800000
0x6726ec4  lea rcx,[rbp+0x7E0]
0x6726ecb  lea r9,[rbp+0x530]
0x6726ed2  call 0x6769EE0
0x6726ed7  nop
0x6726ed8  mov rax,[rbp+0x7E0]
0x6726edf  mov rcx,[rbp+0x7E8]
0x6726ee6  mov r14,rax
0x6726ee9  mov [rbp+0x818],rax
0x6726ef0  mov [rbp+0x558],rcx
0x6726ef7  cmp rax,rcx
0x6726efa  je 0x6728236
0x6726f00  mov rax,[rbp+0x758]
0x6726f07  mov rcx,[rax]
0x6726f0a  mov rax,[rcx]
0x6726f0d  mov rax,[rax+0x48]
0x6726f11  lea rdx,[rbp+0x2A0]
0x6726f18  call qword ptr [0xF99FFA0]
0x6726f1e  nop
0x6726f1f  mov r14,[rbp+0x7E0]
0x6726f26  mov rdi,[rbp+0x7E8]
0x6726f2d  mov rax,rdi
0x6726f30  sub rax,r14
0x6726f33  cmp rax,0xFFFFFFFFFFFFFFE0
0x6726f37  je 0x672A30F
0x6726f3d  test r14,r14
0x6726f40  setne al
0x6726f43  test rdi,rdi
0x6726f46  sete cl
0x6726f49  or cl,al
0x6726f4b  je 0x672A30F
0x6726f51  test r14,r14
0x6726f54  setne al
0x6726f57  cmp rdi,r14
0x6726f5a  sete cl
0x6726f5d  or cl,al
0x6726f5f  je 0x672A30F
0x6726f65  lea rax,[rbp+0x7B0]
0x6726f6c  mov [rbp+0x7A0],rax
0x6726f73  mov rax,0x100000000
0x6726f7d  mov [rbp+0x7A8],rax
0x6726f84  cmp rdi,r14
0x6726f87  je short 0x6726FB0
0x6726f89  nop [rax]
0x6726f90  lea rcx,[rbp+0x7A0]
0x6726f97  lea rdx,[rbp+0x560]
0x6726f9e  mov r8,r14
0x6726fa1  call 0x676A670
0x6726fa6  nop
0x6726fa7  add r14,0x20
0x6726fab  cmp r14,rdi
0x6726fae  jne short 0x6726F90
0x6726fb0  lea rax,[rbp+0x770]
0x6726fb7  mov [rbp+0x760],rax
0x6726fbe  mov rax,0x100000000
0x6726fc8  mov [rbp+0x768],rax
0x6726fcf  lea rdi,[rbp+0x760]
0x6726fd6  mov rcx,rdi
0x6726fd9  lea rdx,[rbp+0x7A0]
0x6726fe0  call 0x6764990
0x6726fe5  nop
0x6726fe6  mov [rsp+0x20],rdi
0x6726feb  lea rcx,[rbp+0x560]
0x6726ff2  lea rdx,[rbp+0x458]
0x6726ff9  lea r8,[rbp+0x400]
0x6727000  lea r9,[rbp+0x378]
0x6727007  call 0x6792570
0x672700c  nop
0x672700d  lea rcx,[rbp+0x4A8]
0x6727014  mov eax,[rcx+0x10]
0x6727017  lea rdx,[rbp+0x6D8]
0x672701e  mov [rdx+0x10],eax
0x6727021  movups xmm0,[rcx]
0x6727024  movups [rdx],xmm0
0x6727027  movzx eax,byte ptr [rbp+0x4BC]
0x672702e  mov [rbp+0x6EC],al
0x6727034  movups xmm0,[rbp+0x4C0]
0x672703b  movups [rbp+0x6F0],xmm0
0x6727042  movups xmm0,[rbx+0x80]
0x6727049  movups xmm1,[rbx+0x90]
0x6727050  movups xmm2,[rbx+0x9F]
0x6727057  lea rax,[rbp+0x564]
0x672705e  movups [rax+0x1BB],xmm2
0x6727065  movups [rax+0x1AC],xmm1
0x672706c  movups [rax+0x19C],xmm0
0x6727073  movzx eax,word ptr [rbp+0x500]
0x672707a  mov [rbp+0x730],ax
0x6727081  mov rax,[rbp+0x808]
0x6727088  mov rcx,[rax+0x10]
0x672708c  mov eax,0x9D0
0x6727091  add rcx,rax
0x6727094  call 0x5ABA5C0
0x6727099  nop
0x672709a  mov r14,rax
0x672709d  lea rax,[rbp+0x2A4]
0x67270a4  movups [rax+0xB4],xmm6
0x67270ab  movups [rax+0xA4],xmm6
0x67270b2  movups [rax+0x94],xmm6
0x67270b9  movups [rax+0x84],xmm6
0x67270c0  movups [rax+0x74],xmm6
0x67270c4  movups [rax+0x64],xmm6
0x67270c8  movups [rax+0x54],xmm6
0x67270cc  movups [rax+0x44],xmm6
0x67270d0  movups [rax+0x34],xmm6
0x67270d4  movups [rax+0x24],xmm6
0x67270d8  movups [rax+0x14],xmm6
0x67270dc  movups [rax+4],xmm6
0x67270e0  mov rcx,[0x1233E1B0]
0x67270e7  mov rax,[rcx]
0x67270ea  mov rax,[rax+0x10]
0x67270ee  mov dl,0x4A
0x67270f0  call qword ptr [0xF99FFA0]
0x67270f6  nop
0x67270f7  mov [rbp+0x827],al
0x67270fd  mov rdx,[r14+0x8A8]
0x6727104  cmp rdx,[r14+0x8B0]
0x672710b  je 0x6727AD8
0x6727111  movzx eax,word ptr [rbp+0x730]
0x6727118  mov [rdx],ax
0x672711b  add qword ptr [r14+0x8A8],2
0x6727123  jmp 0x6727AEC
#endif
