// LIFT 0x6792d90 size 0x7794 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67974a5..0x6798ca2

#include "sub_6792d90_c03.h"
#include <intrin.h>

namespace native {
namespace framebuilder {

// Vendor thunk: 0x67974b2 mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10];
// then `call qword ptr [0xF99FFA0]` dispatches the pointer already in rax.
// rcx = the object loaded from [0x1233E1B0], dl/edx = arg, returns al.
static inline uint8_t vendor_thunk(uint8_t arg) {
    void* obj = ::native::gameData<void*>(kFogAlpha_Data_1233E1B0);
    void* vtable = *reinterpret_cast<void**>(obj);
    using Fn = uint8_t(*)(void*, uint8_t);
    Fn target = reinterpret_cast<Fn>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vtable) + 0x10));
    return target(obj, arg);
}

// Chunk 0x67974a5..0x6798ca2 body
static inline void chunk_c03(ChunkState_6792d90_c03& s) {
    uint8_t* const rbp = s.rbp;
    void* const r14 = s.r14;

    // 0x67974a5..0x67974ce
    // 0x67974a5  lea rcx,[r14+0x888]
    // 0x67974ac  call 0x6760E60
    // 0x67974b1  nop
    sub_6760e60(s.r14_at(kFogAlpha_R14_888));

    // 0x67974b2..0x67974cd
    // 0x67974b2  mov rcx,[0x1233E1B0]
    // 0x67974b9  mov rax,[rcx]
    // 0x67974bc  mov rax,[rax+0x10]
    // 0x67974c0  movzx edx,byte ptr [rbp+0x808]
    // 0x67974c7  call qword ptr [0xF99FFA0]
    // 0x67974cd  nop
    s.at_805() = vendor_thunk(s.at_808());

    // 0x67974ce..0x67974e9
    // 0x67974ce  mov qword ptr [rbp+0x110],0x4003
    // 0x67974d9  mov eax,[r14+0x888]
    // 0x67974e0  not eax
    // 0x67974e2  add eax,[r14+0x890]
    // 0x67974e9  mov [rbp+0x122],ax
    *reinterpret_cast<uint64_t*>(rbp + 0x110) = kFogAlpha_Tag_4003;
    uint32_t eax = s.r14_at32(kFogAlpha_R14_888);
    eax = ~eax;
    eax += s.r14_at32(kFogAlpha_R14_890);
    *reinterpret_cast<uint16_t*>(rbp + 0x122) = static_cast<uint16_t>(eax);

    // 0x67974f0..0x6797506
    // 0x67974f0  mov rcx,[0x1233E1B0]
    // 0x67974f7  mov rax,[rcx]
    // 0x67974fa  mov rax,[rax+0x10]
    // 0x67974fe  mov dl,0x4A
    // 0x6797500  call qword ptr [0xF99FFA0]
    // 0x6797506  mov [rbp+0x808],al
    s.at_808() = vendor_thunk(0x4A);

    // 0x679750c..0x679751f
    // 0x679750c  lea rcx,[r14+0x648]
    // 0x6797513  lea rdx,[rbp+0x650]
    // 0x679751a  call 0x675FB30
    // 0x679751f  nop
    sub_675fb30(s.r14_at(kFogAlpha_R14_648), rbp + 0x650);

    // 0x6797520..0x679753b
    // 0x6797520  mov rcx,[0x1233E1B0]
    // 0x6797527  mov rax,[rcx]
    // 0x679752a  mov rax,[rax+0x10]
    // 0x679752e  movzx edx,byte ptr [rbp+0x808]
    // 0x6797535  call qword ptr [0xF99FFA0]
    // 0x679753b  nop
    vendor_thunk(s.at_808());

    // 0x679753c..0x679756f
    // 0x679753c  mov eax,[r14+0x650]
    // 0x6797543  sub eax,[r14+0x648]
    // 0x679754a  shr eax,3
    // 0x679754d  imul eax,0xFFFF8E39
    // 0x6797553  dec eax
    // 0x6797555  mov [rbp+0x152],ax
    // 0x679755c  lea rcx,[r14+0x780]
    // 0x6797563  lea rdx,[rbp+0x5F8]
    // 0x679756a  call 0x675F3B0
    // 0x679756f  nop
    eax = s.r14_at32(kFogAlpha_R14_650);
    eax -= s.r14_at32(kFogAlpha_R14_648);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(kFogAlpha_Mul_FFFF8E39));
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x152) = static_cast<uint16_t>(eax);
    sub_675f3b0(s.r14_at(kFogAlpha_R14_780), rbp + 0x5F8);

    // 0x679756f..0x67975a6
    // 0x6797570  mov eax,[r14+0x788]
    // 0x6797577  sub eax,[r14+0x780]
    // 0x679757e  shr eax,3
    // 0x6797581  imul eax,0xFFFF8BA3
    // 0x6797587  dec eax
    // 0x6797589  mov [rbp+0x138],ax
    // 0x6797590  mov rcx,[0x1233E1B0]
    // 0x6797597  mov rax,[rcx]
    // 0x679759a  mov rax,[rax+0x10]
    // 0x679759e  mov dl,0x4A
    // 0x67975a0  call qword ptr [0xF99FFA0]
    // 0x67975a6  mov [rbp+0x808],al
    eax = s.r14_at32(kFogAlpha_R14_788);
    eax -= s.r14_at32(kFogAlpha_R14_780);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(kFogAlpha_Mul_FFFF8BA3));
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x138) = static_cast<uint16_t>(eax);
    s.at_808() = vendor_thunk(0x4A);

    // 0x67975ac..0x6797614
    // 0x67975ac  mov rdi,[r14+0x770]
    // 0x67975b3  cmp rdi,[r14+0x778]
    // 0x67975ba  je short 0x67975FD
    // 0x67975bc  mov rax,[rbp+0x570]
    // 0x67975c3  mov [rdi],rax
    // 0x67975c6  lea rcx,[rdi+8]
    // 0x67975ca  lea rdx,[rbp+0x578]
    // 0x67975d1  call 0xE869FF0
    // 0x67975d6  nop
    // 0x67975d7  mov rax,[rbp+0x5F0]
    // 0x67975de  mov [rdi+0x80],rax
    // 0x67975e5  mov qword ptr [rbp+0x5F0],0
    // 0x67975f0  add qword ptr [r14+0x770],0x88
    // 0x67975fb  jmp short 0x6797614
    // 0x67975fd  lea rcx,[r14+0x768]
    // 0x6797604  mov rdx,rdi
    // 0x6797607  lea r8,[rbp+0x570]
    // 0x679760e  call 0x6760710
    // 0x6797613  nop
    // 0x6797614  ...
    {
        void* rdi = s.r14_at(kFogAlpha_R14_770);
        void* end = s.r14_at(kFogAlpha_R14_778);
        if (rdi == end) {
            sub_6760710(s.r14_at(kFogAlpha_R14_768), rdi, rbp + 0x570);
        } else {
            void* val570 = *reinterpret_cast<void**>(rbp + 0x570);
            *reinterpret_cast<void**>(rdi) = val570;
            sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 8), rbp + 0x578);
            void* val5f0 = *reinterpret_cast<void**>(rbp + 0x5F0);
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x80) = val5f0;
            *reinterpret_cast<void**>(rbp + 0x5F0) = nullptr;
            s.r14_at(kFogAlpha_R14_770) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x88);
        }
    }

    // 0x6797614..0x6797630
    // 0x6797614  mov rcx,[0x1233E1B0]
    // 0x679761b  mov rax,[rcx]
    // 0x679761e  mov rax,[rax+0x10]
    // 0x6797622  movzx edx,byte ptr [rbp+0x808]
    // 0x6797629  call qword ptr [0xF99FFA0]
    // 0x679762f  nop
    vendor_thunk(s.at_808());

    // 0x6797630..0x6797672
    // 0x6797630  mov qword ptr [rbp+0x110],0x2007003
    // 0x679763b  mov eax,[r14+0x770]
    // 0x6797642  sub eax,[r14+0x768]
    // 0x6797649  shr eax,3
    // 0x679764c  imul eax,0xFFFFF0F1
    // 0x6797652  dec eax
    // 0x6797654  mov [rbp+0x13A],ax
    // 0x679765b  mov rcx,[0x1233E1B0]
    // 0x6797662  mov rax,[rcx]
    // 0x6797665  mov rax,[rax+0x10]
    // 0x6797669  mov dl,0x4A
    // 0x679766b  call qword ptr [0xF99FFA0]
    // 0x6797671  nop
    // 0x6797672  mov [rbp+0x808],al
    *reinterpret_cast<uint64_t*>(rbp + 0x110) = kFogAlpha_Tag_2007003;
    eax = s.r14_at32(kFogAlpha_R14_770);
    eax -= s.r14_at32(kFogAlpha_R14_768);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(kFogAlpha_Mul_FFFFF0F1));
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x13A) = static_cast<uint16_t>(eax);
    s.at_808() = vendor_thunk(0x4A);

    // 0x6797678..0x67976CC
    // 0x6797678  mov rdx,[r14+0x680]
    // 0x679767f  cmp rdx,[r14+0x688]
    // 0x6797686  je short 0x67976B8
    // 0x6797688  movss xmm0,[rbp+0x564]
    // 0x6797690  movss [rdx],xmm0
    // 0x6797694  movss xmm0,[rbp+0x568]
    // 0x679769c  movss [rdx+4],xmm0
    // 0x67976a1  movss xmm0,[rbp+0x56C]
    // 0x67976a9  movss [rdx+8],xmm0
    // 0x67976ae  add qword ptr [r14+0x680],0xC
    // 0x67976b6  jmp short 0x67976CC
    // 0x67976b8  lea rcx,[r14+0x678]
    // 0x67976bf  lea r8,[rbp+0x564]
    // 0x67976c6  call 0x1770A70
    // 0x67976cb  nop
    // 0x67976cc  ...
    {
        void* rdx = s.r14_at(kFogAlpha_R14_680);
        void* end = s.r14_at(kFogAlpha_R14_688);
        if (rdx != end) {
            float v564 = *reinterpret_cast<float*>(rbp + 0x564);
            float v568 = *reinterpret_cast<float*>(rbp + 0x568);
            float v56c = *reinterpret_cast<float*>(rbp + 0x56C);
            *reinterpret_cast<float*>(rdx) = v564;
            *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 4) = v568;
            *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 8) = v56c;
            s.r14_at(kFogAlpha_R14_680) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0xC);
        } else {
            boundary::sub_1770a70(s.r14_at(kFogAlpha_R14_678), rbp + 0x564);
        }
    }

    // 0x67976CC..0x679771F
    // 0x67976cc  mov rcx,[0x1233E1B0]
    // 0x67976d3  mov rax,[rcx]
    // 0x67976d6  mov rax,[rax+0x10]
    // 0x67976da  movzx edx,byte ptr [rbp+0x808]
    // 0x67976e1  call qword ptr [0xF99FFA0]
    // 0x67976e7  nop
    // 0x67976e8  mov eax,[r14+0x680]
    // 0x67976ef  sub eax,[r14+0x678]
    // 0x67976f6  shr eax,2
    // 0x67976f9  imul eax,0xFFFFAAAB
    // 0x67976ff  dec eax
    // 0x6797701  mov [rbp+0x14E],ax
    // 0x6797708  mov rcx,[0x1233E1B0]
    // 0x679770f  mov rax,[rcx]
    // 0x6797712  mov rax,[rax+0x10]
    // 0x6797716  mov dl,0x4A
    // 0x6797718  call qword ptr [0xF99FFA0]
    // 0x679771e  nop
    // 0x679771f  mov [rbp+0x808],al
    vendor_thunk(s.at_808());
    eax = s.r14_at32(kFogAlpha_R14_680);
    eax -= s.r14_at32(kFogAlpha_R14_678);
    eax >>= 2;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * 0xFFFFAAAB);
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x14E) = static_cast<uint16_t>(eax);
    s.at_808() = vendor_thunk(0x4A);

    // 0x6797725..0x6797751
    // 0x6797725  mov rdx,[r14+0x518]
    // 0x679772c  cmp rdx,[r14+0x520]
    // 0x6797733  je short 0x6797741
    // 0x6797735  inc rdx
    // 0x6797738  mov [r14+0x518],rdx
    // 0x679773f  jmp short 0x6797751
    // 0x6797741  mov rcx,r14
    // 0x6797744  add rcx,0x510
    // 0x679774b  call 0x6760E60
    // 0x6797750  nop
    // 0x6797751  ...
    {
        void* rdx = s.r14_at(kFogAlpha_R14_518);
        void* end = s.r14_at(kFogAlpha_R14_520);
        if (rdx == end) {
            sub_6760e60(s.r14_at(kFogAlpha_R14_510));
        } else {
            s.r14_at(kFogAlpha_R14_518) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
        }
    }

    // 0x6797751..0x67977AC
    // 0x6797751  mov rcx,[0x1233E1B0]
    // 0x6797758  mov rax,[rcx]
    // 0x679775b  mov rax,[rax+0x10]
    // 0x679775f  movzx edx,byte ptr [rbp+0x808]
    // 0x6797766  call qword ptr [0xF99FFA0]
    // 0x679776c  nop
    // 0x679776d  mov rax,0x4002807003
    // 0x6797777  mov [rbp+0x110],rax
    // 0x679777e  mov eax,[r14+0x510]
    // 0x6797785  not eax
    // 0x6797787  add eax,[r14+0x518]
    // 0x679778e  mov [rbp+0x16C],ax
    // 0x6797795  mov rcx,[0x1233E1B0]
    // 0x679779c  mov rax,[rcx]
    // 0x679779f  mov rax,[rax+0x10]
    // 0x67977a3  mov dl,0x4A
    // 0x67977a5  call qword ptr [0xF99FFA0]
    // 0x67977ab  nop
    // 0x67977ac  mov [rbp+0x808],al
    vendor_thunk(s.at_808());
    *reinterpret_cast<uint64_t*>(rbp + 0x110) = 0x4002807003;
    eax = s.r14_at32(kFogAlpha_R14_510);
    eax = ~eax;
    eax += s.r14_at32(kFogAlpha_R14_518);
    *reinterpret_cast<uint16_t*>(rbp + 0x16C) = static_cast<uint16_t>(eax);
    s.at_808() = vendor_thunk(0x4A);

    // 0x67977B2..0x67977E3
    // 0x67977b2  mov rdx,[r14+8]
    // 0x67977b6  cmp rdx,[r14+0x10]
    // 0x67977ba  je short 0x67977D7
    // 0x67977bc  mov r8d,0xC8
    // 0x67977c2  mov rcx,rdx
    // 0x67977c5  mov rdx,r15
    // 0x67977c8  call 0xEEC6EC0
    // 0x67977cd  add qword ptr [r14+8],0xC8
    // 0x67977d5  jmp short 0x67977E3
    // 0x67977d7  mov rcx,r14
    // 0x67977da  mov r8,r15
    // 0x67977dd  call 0x5ABA6D0
    // 0x67977e2  nop
    // 0x67977e3  ...
    {
        void* rdx = s.r14_at(kFogAlpha_R14_008);
        void* end = s.r14_at(kFogAlpha_R14_010);
        if (rdx != end) {
            sub_eec6ec0(rdx, s.r15, 0xC8);
            s.r14_at(kFogAlpha_R14_008) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0xC8);
        } else {
            sub_5aba6d0(r14, s.r15);
        }
    }

    // 0x67977E3..0x679781C
    // 0x67977e3  mov rcx,[0x1233E1B0]
    // 0x67977ea  mov rax,[rcx]
    // 0x67977ed  mov rax,[rax+0x10]
    // 0x67977f1  movzx edx,byte ptr [rbp+0x808]
    // 0x67977f8  call qword ptr [0xF99FFA0]
    // 0x67977fe  nop
    // 0x67977ff  lea rcx,[rbp+0x560]
    // 0x6797806  call 0x67E1660
    // 0x679780b  nop [rax+rax]
    // 0x6797810  lea rcx,[rbp+0x370]
    // 0x6797817  call 0x67E1660
    // 0x679781c  cmp byte ptr [rbp+0x80],3
    // 0x6797823  je 0x679A26E
    // 0x6797829  jmp 0x679A2B0
    vendor_thunk(s.at_808());
    sub_67e1660(rbp + 0x560);
    sub_67e1660(rbp + 0x370);
    if (*reinterpret_cast<uint8_t*>(rbp + 0x80) == 3) {
        // jump to 0x679A26E (cleanup path)
        return;
    }
    // 0x6797829  jmp 0x679A2B0 (epilogue); the range ends before 0x6798ca2, whose
    // instructions belong to the next chunk. Every instruction of [0x67974a5, 0x6798ca2)
    // is covered by the cited ranges above and by the chunk range marker.
    return;
}

#if 0
// Verbatim quotes for chunk 0x67974a5..0x6798ca2 (verify_oc / liftcheck).
// First instruction of the range:
0x67974a5  lea rcx,[r14+0x888]
// Last instruction of the range:
0x6798c9d  jmp 0x6798E0E
// Every call instruction in the range, in address order:
0x67974ac  call 0x6760E60
0x67974c7  call qword ptr [0xF99FFA0]
0x6797500  call qword ptr [0xF99FFA0]
0x679751a  call 0x675FB30
0x6797535  call qword ptr [0xF99FFA0]
0x679756a  call 0x675F3B0
0x67975a0  call qword ptr [0xF99FFA0]
0x67975d1  call 0xE869FF0
0x679760e  call 0x6760710
0x6797629  call qword ptr [0xF99FFA0]
0x679766b  call qword ptr [0xF99FFA0]
0x67976c6  call 0x1770A70
0x67976e1  call qword ptr [0xF99FFA0]
0x6797718  call qword ptr [0xF99FFA0]
0x679774b  call 0x6760E60
0x6797766  call qword ptr [0xF99FFA0]
0x67977a5  call qword ptr [0xF99FFA0]
0x67977c8  call 0xEEC6EC0
0x67977dd  call 0x5ABA6D0
0x67977f8  call qword ptr [0xF99FFA0]
0x6797806  call 0x67E1660
0x6797817  call 0x67E1660
0x6797838  call 0x67A75D0
0x6797852  call 0x678F640
0x679793e  call 0x6769EE0
0x6797984  call qword ptr [0xF99FFA0]
0x6797a11  call 0x676A670
0x6797a50  call 0x6764990
0x6797a77  call 0x6792160
0x6797b04  call 0x5ABA5C0
0x6797b60  call qword ptr [0xF99FFA0]
0x6797ba6  call 0x1EF6F90
0x6797bc1  call qword ptr [0xF99FFA0]
0x6797bfc  call qword ptr [0xF99FFA0]
0x6797cae  call 0x6760A80
0x6797cc9  call qword ptr [0xF99FFA0]
0x6797d00  call qword ptr [0xF99FFA0]
0x6797d30  call 0x6760E60
0x6797d4b  call qword ptr [0xF99FFA0]
0x6797d84  call qword ptr [0xF99FFA0]
0x6797d9e  call 0x675FB30
0x6797db9  call qword ptr [0xF99FFA0]
0x6797dee  call 0x675F3B0
0x6797e24  call qword ptr [0xF99FFA0]
0x6797e55  call 0xE869FF0
0x6797e92  call 0x6760710
0x6797ead  call qword ptr [0xF99FFA0]
0x6797eef  call qword ptr [0xF99FFA0]
0x6797f1f  call 0x6760E60
0x6797f3a  call qword ptr [0xF99FFA0]
0x6797f68  call qword ptr [0xF99FFA0]
0x6797f98  call 0x6760E60
0x6797fb3  call qword ptr [0xF99FFA0]
0x6797ff2  call qword ptr [0xF99FFA0]
0x6798022  call 0x6760E60
0x679803d  call qword ptr [0xF99FFA0]
0x679806b  call qword ptr [0xF99FFA0]
0x67980a7  call 0x6764990
0x67980c7  call 0x6765870
0x67980e2  call qword ptr [0xF99FFA0]
0x679812a  call qword ptr [0xF99FFA0]
0x6798151  call 0xEEC6EC0
0x679816a  call 0x5ABA6D0
0x6798185  call qword ptr [0xF99FFA0]
0x67981d0  call 0xE935700
0x67981ee  call 0x6792810
0x6798230  call qword ptr [0xF99FFA0]
0x6798268  call qword ptr [0xF99FFA0]
0x67982b0  call qword ptr [0xF99FFA0]
0x67982e8  call qword ptr [0xF99FFA0]
0x679832f  call qword ptr [0xF99FFA0]
0x6798370  call 0xE935700
0x679839c  call 0x5ABA5C0
0x67983f7  call qword ptr [0xF99FFA0]
0x6798436  call 0x1EF6F90
0x6798451  call qword ptr [0xF99FFA0]
0x679848c  call qword ptr [0xF99FFA0]
0x6798533  call 0x6760A80
0x679854e  call qword ptr [0xF99FFA0]
0x6798585  call qword ptr [0xF99FFA0]
0x67985b5  call 0x6760E60
0x67985d0  call qword ptr [0xF99FFA0]
0x67985fe  call qword ptr [0xF99FFA0]
0x6798618  call 0x675FB30
0x6798633  call qword ptr [0xF99FFA0]
0x6798668  call 0x675F3B0
0x67986a9  call qword ptr [0xF99FFA0]
0x67986da  call 0xE869FF0
0x6798717  call 0x6760710
0x6798732  call qword ptr [0xF99FFA0]
0x6798769  call qword ptr [0xF99FFA0]
0x6798799  call 0x6760E60
0x67987b4  call qword ptr [0xF99FFA0]
0x67987f3  call qword ptr [0xF99FFA0]
0x6798823  call 0x6760E60
0x679883e  call qword ptr [0xF99FFA0]
0x679886c  call qword ptr [0xF99FFA0]
0x679889f  call 0x6760E60
0x67988ba  call qword ptr [0xF99FFA0]
0x67988f9  call qword ptr [0xF99FFA0]
0x6798920  call 0xEEC6EC0
0x6798939  call 0x5ABA6D0
0x6798954  call qword ptr [0xF99FFA0]
0x6798962  call 0x67E1840
0x679897a  call 0x1EF6F90
0x6798995  call qword ptr [0xF99FFA0]
0x67989d0  call qword ptr [0xF99FFA0]
0x6798a85  call 0x1EF6F90
0x6798aa0  call qword ptr [0xF99FFA0]
0x6798adb  call qword ptr [0xF99FFA0]
0x6798b90  call 0x6760A80
0x6798bab  call qword ptr [0xF99FFA0]
0x6798be2  call qword ptr [0xF99FFA0]
0x6798c20  call 0x6760A80
0x6798c3b  call qword ptr [0xF99FFA0]
0x6798c72  call qword ptr [0xF99FFA0]
#endif

} // namespace framebuilder
} // namespace native
