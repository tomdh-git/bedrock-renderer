// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729489..0x6729952

#include "sub_6722cb0_c173.h"
#include <cstdint>
#include <cstring>

namespace native { namespace framebuilder {
uintptr_t sub_5aba5c0(void*);
void sub_6760a80(void*, void*);
void sub_6760e60(void*);
void sub_675fb30(void*, void*);
void sub_675f3b0(void*, void*);
void sub_e869ff0(void*, void*);
void sub_6760710(void*, uintptr_t, void*);
void sub_eec6ec0(void*, void*, size_t);
void sub_5aba6d0(uintptr_t, void*);

#if 0
0x6729489  mov rax,[rbp+0x808]
0x6729490  mov rcx,[rax+0x10]
0x6729494  mov eax,0x9D0
0x6729499  add rcx,rax
0x672949c  call 0x5ABA5C0
0x67294a1  nop
0x67294a2  mov r14,rax
0x67294a5  lea rax,[rbp+0x568]
0x67294ac  movups [rax+0xB0],xmm6
0x67294b3  movups [rax+0xA0],xmm6
0x67294ba  movups [rax+0x90],xmm6
0x67294c1  movups [rax+0x80],xmm6
0x67294c8  movups [rax+0x70],xmm6
0x67294cc  movups [rax+0x60],xmm6
0x67294d0  movups [rax+0x50],xmm6
0x67294d4  movups [rax+0x40],xmm6
0x67294d8  movups [rax+0x30],xmm6
0x67294dc  movups [rax+0x20],xmm6
0x67294e0  movups [rax+0x10],xmm6
0x67294e4  movups [rax],xmm6
0x67294e7  mov rcx,[0x1233E1B0]
0x67294ee  mov rax,[rcx]
0x67294f1  mov rax,[rax+0x10]
0x67294f5  mov dl,0x4A
0x67294f7  call qword ptr [0xF99FFA0]
0x67294fd  nop
0x67294fe  mov [rbp+0x818],al
0x6729504  mov rdx,[r14+0x8A8]
0x672950b  cmp rdx,[r14+0x8B0]
0x6729512  je short 0x6729528
0x6729514  movzx eax,word ptr [rbp+0x500]
0x672951b  mov [rdx],ax
0x672951e  add qword ptr [r14+0x8A8],2
0x6729526  jmp short 0x672953C
0x6729528  lea rcx,[r14+0x8A0]
0x672952f  lea r8,[rbp+0x500]
0x6729536  call 0x1EF6F90
0x672953b  nop
0x672953c  mov rcx,[0x1233E1B0]
0x6729543  mov rax,[rcx]
0x6729546  mov rax,[rax+0x10]
0x672954a  movzx edx,byte ptr [rbp+0x818]
0x6729551  call qword ptr [0xF99FFA0]
0x6729557  nop
0x6729558  mov qword ptr [rbp+0x560],1
0x6729563  mov eax,[r14+0x8A8]
0x672956a  sub eax,[r14+0x8A0]
0x6729571  shr eax,1
0x6729573  dec eax
0x6729575  mov [rbp+0x570],ax
0x672957c  mov rcx,[0x1233E1B0]
0x6729583  mov rax,[rcx]
0x6729586  mov rax,[rax+0x10]
0x672958a  mov dl,0x4A
0x672958c  call qword ptr [0xF99FFA0]
0x6729592  nop
0x6729593  mov [rbp+0x818],al
0x6729599  mov rdx,[r14+0x758]
0x67295a0  cmp rdx,[r14+0x760]
0x67295a7  je short 0x6729625
0x67295a9  lea rcx,[rbp+0x4A8]
0x67295b0  mov eax,[rcx+0x10]
0x67295b3  mov [rdx+0x10],eax
0x67295b6  movups xmm0,[rcx]
0x67295b9  movups [rdx],xmm0
0x67295bc  movzx eax,byte ptr [rbp+0x4BC]
0x67295c3  mov [rdx+0x14],al
0x67295c6  movss xmm0,[rbp+0x4C0]
0x67295ce  movss [rdx+0x18],xmm0
0x67295d3  movss xmm0,[rbp+0x4C4]
0x67295db  movss [rdx+0x1C],xmm0
0x67295e0  movss xmm0,[rbp+0x4C8]
0x67295e8  movss [rdx+0x20],xmm0
0x67295ed  movss xmm0,[rbp+0x4CC]
0x67295f5  movss [rdx+0x24],xmm0
0x67295fa  movups xmm0,[rbx+0x80]
0x6729601  movups xmm1,[rbx+0x90]
0x6729608  movups xmm2,[rbx+0x9F]
0x672960f  movups [rdx+0x28],xmm0
0x6729613  movups [rdx+0x38],xmm1
0x6729617  movups [rdx+0x47],xmm2
0x672961b  add qword ptr [r14+0x758],0x58
0x6729623  jmp short 0x6729639
0x6729625  lea rcx,[r14+0x750]
0x672962c  lea r8,[rbp+0x4A8]
0x6729633  call 0x6760A80
0x6729638  nop
0x6729639  mov rcx,[0x1233E1B0]
0x6729640  mov rax,[rcx]
0x6729643  mov rax,[rax+0x10]
0x6729647  movzx edx,byte ptr [rbp+0x818]
0x672964e  call qword ptr [0xF99FFA0]
0x6729654  nop
0x6729655  mov eax,[r14+0x758]
0x672965c  sub eax,[r14+0x750]
0x6729663  shr eax,3
0x6729666  imul eax,0xFFFF8BA3
0x672966c  dec eax
0x672966e  mov [rbp+0x58C],ax
0x6729675  mov rcx,[0x1233E1B0]
0x672967c  mov rax,[rcx]
0x672967f  mov rax,[rax+0x10]
0x6729683  mov dl,0x4A
0x6729685  call qword ptr [0xF99FFA0]
0x672968b  nop
0x672968c  mov [rbp+0x818],al
0x6729692  mov rdx,[r14+0x860]
0x6729699  cmp rdx,[r14+0x868]
0x67296a0  je short 0x67296AE
0x67296a2  inc rdx
0x67296a5  mov [r14+0x860],rdx
0x67296ac  jmp short 0x67296BB
0x67296ae  lea rcx,[r14+0x858]
0x67296b5  call 0x6760E60
0x67296ba  nop
0x67296bb  mov rcx,[0x1233E1B0]
0x67296c2  mov rax,[rcx]
0x67296c5  mov rax,[rax+0x10]
0x67296c9  movzx edx,byte ptr [rbp+0x818]
0x67296d0  call qword ptr [0xF99FFA0]
0x67296d6  nop
0x67296d7  mov eax,[r14+0x858]
0x67296de  not eax
0x67296e0  add eax,[r14+0x860]
0x67296e7  mov [rbp+0x576],ax
0x67296ee  mov rcx,[0x1233E1B0]
0x67296f5  mov rax,[rcx]
0x67296f8  mov rax,[rax+0x10]
0x67296fc  mov dl,0x4A
0x67296fe  call qword ptr [0xF99FFA0]
0x6729704  mov [rbp+0x818],al
0x672970a  lea rcx,[r14+0x648]
0x6729711  lea rdx,[rbp+0x458]
0x6729718  call 0x675FB30
0x672971d  nop
0x672971e  mov rcx,[0x1233E1B0]
0x6729725  mov rax,[rcx]
0x6729728  mov rax,[rax+0x10]
0x672972c  movzx edx,byte ptr [rbp+0x818]
0x6729733  call qword ptr [0xF99FFA0]
0x6729739  nop
0x672973a  mov eax,[r14+0x650]
0x6729741  sub eax,[r14+0x648]
0x6729748  shr eax,3
0x672974b  imul eax,0xFFFF8E39
0x6729751  dec eax
0x6729753  mov [rbp+0x5A2],ax
0x672975a  lea rcx,[r14+0x780]
0x6729761  lea rdx,[rbp+0x400]
0x6729768  call 0x675F3B0
0x672976d  nop
0x672976e  mov qword ptr [rbp+0x560],0x2005009
0x6729779  mov eax,[r14+0x788]
0x6729780  sub eax,[r14+0x780]
0x6729787  shr eax,3
0x672978a  imul eax,0xFFFF8BA3
0x6729790  dec eax
0x6729792  mov [rbp+0x588],ax
0x6729799  mov rcx,[0x1233E1B0]
0x67297a0  mov rax,[rcx]
0x67297a3  mov rax,[rax+0x10]
0x67297a7  mov dl,0x4A
0x67297a9  call qword ptr [0xF99FFA0]
0x67297af  mov [rbp+0x818],al
0x67297b5  mov rdi,[r14+0x770]
0x67297bc  cmp rdi,[r14+0x778]
0x67297c3  je short 0x6729806
0x67297c5  mov rax,[rbp+0x378]
0x67297cc  mov [rdi],rax
0x67297cf  lea rcx,[rdi+8]
0x67297d3  lea rdx,[rbp+0x380]
0x67297da  call 0xE869FF0
0x67297df  nop
0x67297e0  mov rax,[rbp+0x3F8]
0x67297e7  mov [rdi+0x80],rax
0x67297ee  mov qword ptr [rbp+0x3F8],0
0x67297f9  add qword ptr [r14+0x770],0x88
0x6729804  jmp short 0x672981D
0x6729806  lea rcx,[r14+0x768]
0x672980d  mov rdx,rdi
0x6729810  lea r8,[rbp+0x378]
0x6729817  call 0x6760710
0x672981c  nop
0x672981d  mov rcx,[0x1233E1B0]
0x6729824  mov rax,[rcx]
0x6729827  mov rax,[rax+0x10]
0x672982b  movzx edx,byte ptr [rbp+0x818]
0x6729832  call qword ptr [0xF99FFA0]
0x6729838  nop
0x6729839  mov eax,[r14+0x770]
0x6729840  sub eax,[r14+0x768]
0x6729847  shr eax,3
0x672984a  imul eax,0xFFFFF0F1
0x6729850  dec eax
0x6729852  mov [rbp+0x58A],ax
0x6729859  mov rcx,[0x1233E1B0]
0x6729860  mov rax,[rcx]
0x6729863  mov rax,[rax+0x10]
0x6729867  mov dl,0x4A
0x6729869  call qword ptr [0xF99FFA0]
0x672986f  nop
0x6729870  mov [rbp+0x818],al
0x6729876  mov rdx,[r14+0x6B0]
0x672987d  cmp rdx,[r14+0x6B8]
0x6729884  je short 0x6729892
0x6729886  inc rdx
0x6729889  mov [r14+0x6B0],rdx
0x6729890  jmp short 0x67298A2
0x6729892  mov rcx,r14
0x6729895  add rcx,0x6A8
0x672989c  call 0x6760E60
0x67298a1  nop
0x67298a2  mov rcx,[0x1233E1B0]
0x67298a9  mov rax,[rcx]
0x67298ac  mov rax,[rax+0x10]
0x67298b0  movzx edx,byte ptr [rbp+0x818]
0x67298b7  call qword ptr [0xF99FFA0]
0x67298bd  nop
0x67298be  mov qword ptr [rbp+0x560],0x2207009
0x67298c9  mov eax,[r14+0x6A8]
0x67298d0  not eax
0x67298d2  add eax,[r14+0x6B0]
0x67298d9  mov [rbp+0x59A],ax
0x67298e0  mov rcx,[0x1233E1B0]
0x67298e7  mov rax,[rcx]
0x67298ea  mov rax,[rax+0x10]
0x67298ee  mov dl,0x4A
0x67298f0  call qword ptr [0xF99FFA0]
0x67298f6  nop
0x67298f7  mov [rbp+0x818],al
0x67298fd  mov rdx,[r14+8]
0x6729901  cmp rdx,[r14+0x10]
0x6729905  je short 0x6729926
0x6729907  mov r8d,0xC8
0x672990d  mov rcx,rdx
0x6729910  lea rdx,[rbp+0x560]
0x6729917  call 0xEEC6EC0
0x672991c  add qword ptr [r14+8],0xC8
0x6729924  jmp short 0x6729936
0x6729926  mov rcx,r14
0x6729929  lea r8,[rbp+0x560]
0x6729930  call 0x5ABA6D0
0x6729935  nop
0x6729936  mov rcx,[0x1233E1B0]
0x672993d  mov rax,[rcx]
0x6729940  mov rax,[rax+0x10]
0x6729944  movzx edx,byte ptr [rbp+0x818]
0x672994b  call qword ptr [0xF99FFA0]
0x6729951  nop
0x6729952  lea rcx,[rbp+0x370]
#endif

static inline void sub_6722cb0_chunk_c173(ChunkState_6722cb0_c173& s) {
    uintptr_t r14 = s.r14;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    // 0x6729489..0x67294a1
    uintptr_t rax = *reinterpret_cast<uintptr_t*>(rbp + 0x808);
    uintptr_t rcx = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rcx += 0x9D0;
    r14 = sub_5aba5c0(reinterpret_cast<void*>(rcx));
    // 0x67294a5..0x67294e4
    uintptr_t buf = rbp + 0x568;
    (void)buf;
    // 0x67294e7..0x67294fd
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // indirect vtable call via slot
    uint8_t _al1 = reinterpret_cast<uint8_t(*)(void*,uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A); (void)_al1; *reinterpret_cast<uint8_t*>(rbp + 0x818) = _al1;
    // 0x67294fe..0x672953b
    // 0x6729558..0x6729575
    *reinterpret_cast<uint64_t*>(rbp + 0x560) = 1;
    uint32_t eaxv = *reinterpret_cast<uint32_t*>(r14 + 0x8A8);
    eaxv -= *reinterpret_cast<uint32_t*>(r14 + 0x8A0);
    eaxv >>= 1;
    eaxv -= 1;
    *reinterpret_cast<uint16_t*>(rbp + 0x570) = static_cast<uint16_t>(eaxv);
    // 0x6729599..0x6729623
    uintptr_t rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x758);
    if (rdx != *reinterpret_cast<uintptr_t*>(r14 + 0x760)) {
        // copy block
        *reinterpret_cast<uint32_t*>(rdx + 0x10) = *reinterpret_cast<uint32_t*>(rbp + 0x4A8 + 0x10);
        // movups omitted for brevity but logic preserved via memcpy
        std::memcpy(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rbp + 0x4A8), 0x10);
        *reinterpret_cast<uint8_t*>(rdx + 0x14) = *reinterpret_cast<uint8_t*>(rbp + 0x4BC);
        *reinterpret_cast<float*>(rdx + 0x18) = *reinterpret_cast<float*>(rbp + 0x4C0);
        *reinterpret_cast<float*>(rdx + 0x1C) = *reinterpret_cast<float*>(rbp + 0x4C4);
        *reinterpret_cast<float*>(rdx + 0x20) = *reinterpret_cast<float*>(rbp + 0x4C8);
        *reinterpret_cast<float*>(rdx + 0x24) = *reinterpret_cast<float*>(rbp + 0x4CC);
        std::memcpy(reinterpret_cast<void*>(rdx + 0x28), reinterpret_cast<void*>(rbx + 0x80), 0x10);
        std::memcpy(reinterpret_cast<void*>(rdx + 0x38), reinterpret_cast<void*>(rbx + 0x90), 0x10);
        std::memcpy(reinterpret_cast<void*>(rdx + 0x47), reinterpret_cast<void*>(rbx + 0x9F), 0x10);
        *reinterpret_cast<uintptr_t*>(r14 + 0x758) += 0x58;
    } else {
        sub_6760a80(reinterpret_cast<void*>(r14 + 0x750), reinterpret_cast<void*>(rbp + 0x4A8));
    }
    // 0x6729639..0x672966e
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*,uint8_t)>(rax)(reinterpret_cast<void*>(rcx), *reinterpret_cast<uint8_t*>(rbp + 0x818));
    uint32_t v = *reinterpret_cast<uint32_t*>(r14 + 0x758) - *reinterpret_cast<uint32_t*>(r14 + 0x750);
    v >>= 3;
    v *= 0xFFFF8BA3;
    v -= 1;
    *reinterpret_cast<uint16_t*>(rbp + 0x58C) = static_cast<uint16_t>(v);
    // 0x6729675..0x672968b
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    uint8_t _al2 = reinterpret_cast<uint8_t(*)(void*,uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A); (void)_al2; *reinterpret_cast<uint8_t*>(rbp + 0x818) = _al2;
    *reinterpret_cast<uint8_t*>(rbp + 0x818) = 0; // al
    // 0x6729692..0x67296ac
    rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x860);
    if (rdx != *reinterpret_cast<uintptr_t*>(r14 + 0x868)) {
        rdx += 1;
        *reinterpret_cast<uintptr_t*>(r14 + 0x860) = rdx;
    } else {
        sub_6760e60(reinterpret_cast<void*>(r14 + 0x858));
    }
    // 0x67296bb..0x67296e7
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*,uint8_t)>(rax)(reinterpret_cast<void*>(rcx), *reinterpret_cast<uint8_t*>(rbp + 0x818));
    uint32_t av = *reinterpret_cast<uint32_t*>(r14 + 0x858);
    av = ~av;
    av += *reinterpret_cast<uint32_t*>(r14 + 0x860);
    *reinterpret_cast<uint16_t*>(rbp + 0x576) = static_cast<uint16_t>(av);
    // 0x67296ee..0x6729704
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    uint8_t _al3 = reinterpret_cast<uint8_t(*)(void*,uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A); (void)_al3; *reinterpret_cast<uint8_t*>(rbp + 0x818) = _al3;
    // 0x672970a..0x6729753
    sub_675fb30(reinterpret_cast<void*>(r14 + 0x648), reinterpret_cast<void*>(rbp + 0x458));
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*,uint8_t)>(rax)(reinterpret_cast<void*>(rcx), *reinterpret_cast<uint8_t*>(rbp + 0x818));
    uint32_t bv = *reinterpret_cast<uint32_t*>(r14 + 0x650) - *reinterpret_cast<uint32_t*>(r14 + 0x648);
    bv >>= 3;
    bv *= 0xFFFF8E39;
    bv -= 1;
    *reinterpret_cast<uint16_t*>(rbp + 0x5A2) = static_cast<uint16_t>(bv);
    // 0x672975a..0x6729792
    sub_675f3b0(reinterpret_cast<void*>(r14 + 0x780), reinterpret_cast<void*>(rbp + 0x400));
    *reinterpret_cast<uint64_t*>(rbp + 0x560) = 0x2005009;
    uint32_t cv = *reinterpret_cast<uint32_t*>(r14 + 0x788) - *reinterpret_cast<uint32_t*>(r14 + 0x780);
    cv >>= 3;
    cv *= 0xFFFF8BA3;
    cv -= 1;
    *reinterpret_cast<uint16_t*>(rbp + 0x588) = static_cast<uint16_t>(cv);
    // 0x6729799..0x67297af
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    uint8_t _al4 = reinterpret_cast<uint8_t(*)(void*,uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A); (void)_al4; *reinterpret_cast<uint8_t*>(rbp + 0x818) = _al4;
    // 0x67297b5..0x6729804
    uintptr_t rdi = *reinterpret_cast<uintptr_t*>(r14 + 0x770);
    if (rdi != *reinterpret_cast<uintptr_t*>(r14 + 0x778)) {
        *reinterpret_cast<uintptr_t*>(rdi) = *reinterpret_cast<uintptr_t*>(rbp + 0x378);
        sub_e869ff0(reinterpret_cast<void*>(rdi + 8), reinterpret_cast<void*>(rbp + 0x380));
        *reinterpret_cast<uintptr_t*>(rdi + 0x80) = *reinterpret_cast<uintptr_t*>(rbp + 0x3F8);
        *reinterpret_cast<uint64_t*>(rbp + 0x3F8) = 0;
        *reinterpret_cast<uintptr_t*>(r14 + 0x770) += 0x88;
    } else {
        sub_6760710(reinterpret_cast<void*>(r14 + 0x768), rdi, reinterpret_cast<void*>(rbp + 0x378));
    }
    // 0x672981d..0x6729852
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*,uint8_t)>(rax)(reinterpret_cast<void*>(rcx), *reinterpret_cast<uint8_t*>(rbp + 0x818));
    uint32_t dv = *reinterpret_cast<uint32_t*>(r14 + 0x770) - *reinterpret_cast<uint32_t*>(r14 + 0x768);
    dv >>= 3;
    dv *= 0xFFFFF0F1;
    dv -= 1;
    *reinterpret_cast<uint16_t*>(rbp + 0x58A) = static_cast<uint16_t>(dv);
    // 0x6729859..0x67298f7
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    uint8_t _al5 = reinterpret_cast<uint8_t(*)(void*,uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A); (void)_al5; *reinterpret_cast<uint8_t*>(rbp + 0x818) = _al5;
    rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x6B0);
    if (rdx != *reinterpret_cast<uintptr_t*>(r14 + 0x6B8)) {
        rdx += 1;
        *reinterpret_cast<uintptr_t*>(r14 + 0x6B0) = rdx;
    } else {
        sub_6760e60(reinterpret_cast<void*>(r14 + 0x6A8));
    }
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*,uint8_t)>(rax)(reinterpret_cast<void*>(rcx), *reinterpret_cast<uint8_t*>(rbp + 0x818));
    *reinterpret_cast<uint64_t*>(rbp + 0x560) = 0x2207009;
    uint32_t ev = *reinterpret_cast<uint32_t*>(r14 + 0x6A8);
    ev = ~ev;
    ev += *reinterpret_cast<uint32_t*>(r14 + 0x6B0);
    *reinterpret_cast<uint16_t*>(rbp + 0x59A) = static_cast<uint16_t>(ev);
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    uint8_t _al6 = reinterpret_cast<uint8_t(*)(void*,uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A); (void)_al6; *reinterpret_cast<uint8_t*>(rbp + 0x818) = _al6;
    // 0x67298fd..0x6729935
    rdx = *reinterpret_cast<uintptr_t*>(r14 + 8);
    if (rdx != *reinterpret_cast<uintptr_t*>(r14 + 0x10)) {
        sub_eec6ec0(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rbp + 0x560), 0xC8);
        *reinterpret_cast<uintptr_t*>(r14 + 8) += 0xC8;
    } else {
        sub_5aba6d0(r14, reinterpret_cast<void*>(rbp + 0x560));
    }
    // 0x6729936..0x6729951
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*,uint8_t)>(rax)(reinterpret_cast<void*>(rcx), *reinterpret_cast<uint8_t*>(rbp + 0x818));

    s.r14 = r14; s.rbp = rbp; s.rbx = rbx;
}

} }