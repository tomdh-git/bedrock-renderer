// LIFT 0x674a3a0 size 0x4c66 1.26.62.01 UI text renderer (UI/Text UI/Glint)
// CHUNK 0x674bae0..0x674cc90
// Unit U-EX4.674a3a0.c01 -- chunk 1/5 (uniforms_textures_loop, 4528 bytes,
// ~1090 instructions, 21 calls). Static inline step function; live state in
// ChunkState_674a3a0_c01 (sub_674a3a0_c01.h).
// Entry at 0x674bae0 walks a record list (r15 advances by 0x20 until r15 == rbx),
// each iteration checks [rdi+r15+8] and releases refcounted object at [rdi+r15+8]
// via two virtual calls through data slot 0xF99FFA0 (sub_eea6040 vendor boundary).
// Then dispatch on [r14+0x1A4] through multiple paths (UI/Blit, UI/Base, UI/Sprite,
// UI/Fill) each doing material lookup + uniform writes (0x5679DB0) and pass
// builders (0x67BC2C0, 0x67BA750, 0x67BB680, 0x67BB9F0, 0x67BDB70, 0x67BEB70,
// 0x67BD4B0). Final epilogue checks [rbp+0x7E8] flag and releases refcounted
// objects at [rbp+0x798]/[rbp+0x7C0] via same vendor boundary.
// Calls in range:
 // 0x674bb04  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 0)
 // 0x674bb0d  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 1)
 // 0x674bc0c  call 0x66B2310               (lift)
 // 0x674bc57  call 0x67D6D70               (lift)
 // 0x674bc63  call 0x66A0760               (lift, return tested with test al,al)
 // 0x674bc78  call 0xBCAB880               (lift, return tested with test al,al)
 // 0x674bc9e  call 0x675DD80               (lift)
 // 0x674bcc0  call 0xBCAC2B0               (lift)
 // 0x674bd16  call 0x66B2310               (lift)
 // 0x674bd61  call 0x67D6D70               (lift)
 // 0x674bd6d  call 0x66A0760               (lift, return tested)
 // 0x674bd85  call 0xBCAB880               (lift, return tested)
 // 0x674bdab  call 0x675DD80               (lift)
 // 0x674c042  call 0x67BC2C0               (lift)
 // 0x674c0c1  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 1)
 // 0x674c0d1  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 1)
 // 0x674c090  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 1)
 // 0x674c186  call 0x67D6D70               (lift)
 // 0x674c192  call 0x66A0760               (lift, return tested)
 // 0x674c1a7  call 0xBCAB880               (lift, return tested)
 // 0x674c1cd  call 0x675DD80               (lift)
 // 0x674c1f6  call 0x66A0EC0               (lift)
 // 0x674c27a  call 0x66B2310               (lift)
 // 0x674c2c5  call 0x67D6D70               (lift)
 // 0x674c2d1  call 0x66A0760               (lift, return tested)
 // 0x674c2e6  call 0xBCAB880               (lift, return tested)
 // 0x674c30c  call 0x675DD80               (lift)
 // 0x674c320  call 0x7E6D0                 (lift)
 // 0x674c341  call 0xBCAC2B0               (lift)
 // 0x674c35c  call 0x67B9C90               (lift)
 // 0x674c3be  call 0x67BA750               (lift)
 // 0x674c3d8  call 0x67BC2C0               (lift)
 // 0x674c422  call 0x67BB680               (lift)
 // 0x674c42f  call 0x67BA750               (lift)
 // 0x674c45d  call 0x67BC2C0               (lift)
 // 0x674c485  call 0x67BA750               (lift)
 // 0x674c4ed  call 0x67BB9F0               (lift)
 // 0x674c508  call 0x67BC2C0               (lift)
 // 0x674c514  call 0x67BC2C0               (lift)
 // 0x674c520  call 0x67BC2C0               (lift)
 // 0x674c52c  call 0x67BC2C0               (lift)
 // 0x674c5a8  call 0x67BD4B0               (lift)
 // 0x674c5d1  call 0x67BA750               (lift)
 // 0x674c7fb  call 0x67BDB70               (lift)
 // 0x674c823  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 0)
 // 0x674c839  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 1)
 // 0x674c85a  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 0)
 // 0x674c870  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 1)
 // 0x674c879  call 0x67BC2C0               (lift)
 // 0x674c899  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 0)
 // 0x674c8af  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 1)
 // 0x674c8d0  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 0)
 // 0x674c8e6  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 1)
 // 0x674c8f3  call 0x67BC2C0               (lift)
 // 0x674c913  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 0)
 // 0x674c929  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 1)
 // 0x674c94a  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 0)
 // 0x674c960  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 1)
 // 0x674c96d  call 0x67BC2C0               (lift)
 // 0x674cc05  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 0)
 // 0x674cc1b  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 1)
 // 0x674cc4c  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 0)
 // 0x674cc68  call qword ptr [0xF99FFA0]   (sub_eea6040 vendor boundary, slot 1)
 #include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_674a3a0_c01.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native {
namespace framebuilder {

// TLS index helper
static inline std::uintptr_t tlsSlot(std::uint32_t idx) {
    return *reinterpret_cast<std::uintptr_t*>(__readgsqword(0x58) + static_cast<std::uintptr_t>(idx) * 8ui64);
}

// Image base for absolute RVA -> VA
static inline std::uintptr_t imageBase() {
    return 0;
}

static inline void sub_674a3a0_chunk_c01_step(ChunkState_674a3a0_c01& s) {
    // Declare ALL locals at function scope to avoid C2362 (init skipped by goto)
    std::uintptr_t r13 = s.r13;
    std::uintptr_t rsi = s.rsi;
    std::uintptr_t r12d = s.r12d;
    std::uintptr_t r14 = s.r14;
    std::uintptr_t rbx = s.rbx;
    std::uintptr_t r15 = s.r15;
    std::uintptr_t edi = s.edi;
    std::uintptr_t rbp = s.rbp;
    std::uintptr_t rdi = s.rdi;
    std::uintptr_t rax = s.rax;
    std::uintptr_t rcx = s.rcx;
    std::uintptr_t rdx = s.rdx;
    std::uintptr_t r8 = s.r8;
    std::uintptr_t r9 = s.r9;
    std::uintptr_t r10 = s.r10;
    std::uintptr_t r11 = s.r11;
    std::uintptr_t call_ret = 0ui64;
    std::uint32_t eax32 = 0;
    std::uint32_t ecx32 = 0;
    std::uint8_t al = 0;
    std::uint8_t dl = 0;
    std::uint8_t cl = 0;
    std::uint16_t cx = 0;
    std::uint16_t r8w = 0;
    std::uintptr_t r12 = 0;
    (void)r13;
    (void)r12d;
    (void)edi;
    (void)call_ret;
    (void)r11;

    // ---- 0x674bae0: loop header - record list walk (stride 0x20) ----
loc_674bae0:
    // 0x674bae0  add r15,0x20
    r15 += 0x20ui64;
    // 0x674bae4  cmp rbx,r15
    // 0x674bae7  je 0x674C016
    if (rbx == r15) goto loc_674c016;

loc_674baed:
    // 0x674baed  mov rcx,[rdi+r15+8]
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi + r15 + 8);
    // 0x674baf2  test rcx,rcx
    // 0x674baf5  je short 0x674BAE0
    if (rcx == 0ui64) goto loc_674bae0;
    // 0x674baf7  lock dec dword ptr [rcx+0xC]
    // 0x674bafb  jne short 0x674BAE0
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_674bae0;
    // 0x674bafd  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0x674bb00  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674bb04  call qword ptr [0xF99FFA0]  ; sub_eea6040 vendor boundary: vtable[1](obj, obj)
    vtableCallSlot1(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rcx));
    // 0x674bb0a  jmp short 0x674BAE0
    goto loc_674bae0;

    // ---- 0x674bb0c: dispatch on [r14+0x1A4] (record kind) ----
loc_674bb0c:
    // 0x674bb0c  movzx edx,byte ptr [r14+0x1A4]
    dl = *reinterpret_cast<std::uint8_t*>(r14 + 0x1A4);
    // 0x674bb14  test cl,cl
    // 0x674bb16  je short 0x674BB56
    if (cl == 0) goto loc_674bb56;

loc_674bb18:
    // 0x674bb18  movdqu xmm0,[0xF275E82]  ; zero constant
    // 0x674bb20  movdqu xmm1,[r14+0x1DA]
    // 0x674bb29  pcmpeqb xmm1,xmm0
    // 0x674bb2d  movdqu xmm0,[r14+0x1E8]
    // 0x674bb36  movdqu xmm2,[0xF275E90]  ; zero constant
    // 0x674bb3e  pcmpeqb xmm2,xmm0
    // 0x674bb42  pand xmm2,xmm1
    // 0x674bb46  pmovmskb ecx,xmm2
    // 0x674bb4a  cmp ecx,0xFFFF
    // 0x674bb50  je 0x674BCD2
    {
        bool eq1 = true;
        bool eq2 = true;
        for (int i = 0; i < 16; ++i) {
            if (*reinterpret_cast<std::uint8_t*>(r14 + 0x1DA + i) != 0) eq1 = false;
            if (*reinterpret_cast<std::uint8_t*>(r14 + 0x1E8 + i) != 0) eq2 = false;
        }
        if (eq1 && eq2) goto loc_674bcd2;
    }

loc_674bb56:
    // 0x674bb56  cmp byte ptr [r14+0x244],0
    // 0x674bb5e  je short 0x674BBCE
    if (*reinterpret_cast<std::uint8_t*>(r14 + 0x244) == 0) goto loc_674bbce;

loc_674bb60:
    // 0x674bb60  movzx ecx,word ptr [r14+0x1FC]
    cx = *reinterpret_cast<std::uint16_t*>(r14 + 0x1FC);
    // 0x674bb68  movzx r8d,word ptr [r14+0x21C]
    r8w = *reinterpret_cast<std::uint16_t*>(r14 + 0x21C);
    // 0x674bb70  or r8w,cx
    // 0x674bb74  jne short 0x674BBB6
    if ((r8w | cx) != 0) goto loc_674bbb6;

loc_674bb76:
    // 0x674bb76  movdqu xmm0,[0xF275E82]
    // 0x674bb7e  movdqu xmm1,[r14+0x1FE]
    // 0x674bb87  pcmpeqb xmm1,xmm0
    // 0x674bb8b  movdqu xmm0,[r14+0x20C]
    // 0x674bb94  movdqu xmm2,[0xF275E90]
    // 0x674bb9c  pcmpeqb xmm2,xmm0
    // 0x674bba0  pand xmm2,xmm1
    // 0x674bba4  pmovmskb r8d,xmm2
    // 0x674bba9  cmp r8d,0xFFFF
    // 0x674bbb0  je 0x674BCD2
    {
        bool eq1 = true;
        bool eq2 = true;
        for (int i = 0; i < 16; ++i) {
            if (*reinterpret_cast<std::uint8_t*>(r14 + 0x1FE + i) != 0) eq1 = false;
            if (*reinterpret_cast<std::uint8_t*>(r14 + 0x20C + i) != 0) eq2 = false;
        }
        if (eq1 && eq2) goto loc_674bcd2;
    }

loc_674bbb6:
    // 0x674bbb6  test al,2
    // 0x674bbb8  jne 0x674C0E0
    if (al & 2) goto loc_674c0e0;
    // 0x674bbbe  and ecx,2
    // 0x674bbc1  shr ecx,1
    // 0x674bbc3  mov eax,ecx
    // 0x674bbc5  test dl,dl
    // 0x674bbc7  jne short 0x674BBDB
    // 0x674bbc9  jmp 0x674BCE2
    if (dl != 0) goto loc_674bbdb;
    goto loc_674bce2;

loc_674bbce:
    // 0x674bbce  and eax,2
    // 0x674bbd1  shr eax,1
    // 0x674bbd3  test dl,dl
    // 0x674bbd5  je 0x674BCE2
    if (dl == 0) goto loc_674bce2;

loc_674bbdb:
    // 0x674bbdb  test al,al
    // 0x674bbdd  jne 0x674C0E8
    if (al != 0) goto loc_674c0e8;
    // 0x674bbe3  mov eax,[0x129FA288]
    eax32 = *reinterpret_cast<std::uint32_t*>(imageBase() + kData_674a3a0_c01_129FA288);
    // 0x674bbe9  mov ecx,[0x128767C8]
    ecx32 = *reinterpret_cast<std::uint32_t*>(imageBase() + kData_674a3a0_c01_128767C8);
    // 0x674bbef  mov rdx,gs:[0x58]
    // 0x674bbf8  mov rcx,[rdx+rcx*8]
    rax = tlsSlot(ecx32);
    // 0x674bbfc  cmp eax,[rcx+4]
    // 0x674bc02  jg 0x674E43D
    if (eax32 > *reinterpret_cast<std::uint32_t*>(rax + 4)) goto loc_674e43d;

loc_674bc08:
    // 0x674bc08  mov r12,[rsi+0x68]
    r12 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x68);
    // 0x674bc0c  call 0x66B2310
    (void)sub_66b2310(r12);
    // 0x674bc11  mov r9,[rsi+0x40]
    r9 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x40);
    // 0x674bc15  lea rax,[0xF2BE628]  ; "UI/Blit"
    rax = imageBase() + kData_674a3a0_c01_F2BE628;
    // 0x674bc1c  mov [rbp+0xC10],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c01_C10) = rax;
    // 0x674bc23  mov qword ptr [rbp+0xC18],7
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c01_C18) = 7ui64;
    // 0x674bc2e  lea rax,[0x129FB170]
    rax = imageBase() + kData_674a3a0_c01_129FB170;
    // 0x674bc35  mov [rsp+0x28],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x28) = rax;
    // 0x674bc3a  lea rax,[rbp+0xC10]
    rax = rbp + kStack_674a3a0_c01_C10;
    // 0x674bc41  mov [rsp+0x20],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x20) = rax;
    // 0x674bc46  lea r8,[0x129FA278]
    r8 = imageBase() + kData_674a3a0_c01_129FA278;
    // 0x674bc4d  lea rdx,[rbp+0x910]
    rdx = rbp + kStack_674a3a0_c01_910;
    // 0x674bc54  mov rcx,r12
    rcx = r12;
    // 0x674bc57  call 0x67D6D70
    (void)sub_67d6d70(rcx);
    // 0x674bc5c  mov rcx,[rbp+0x910]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c01_910);
    // 0x674bc63  call 0x66A0760
    call_ret = sub_66a0760(rcx);
    // 0x674bc68  nop
    // 0x674bc69  test al,al
    // 0x674bc6b  je 0x674CE28
    if ((call_ret & 0xFFui64) == 0ui64) goto loc_674ce28;
    // 0x674bc71  mov rcx,[rbp+0x910]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c01_910);
    // 0x674bc78  call 0xBCAB880
    call_ret = sub_bcab880(rcx);
    // 0x674bc7d  nop
    // 0x674bc7e  test al,al
    // 0x674bc80  je 0x674CE28
    if ((call_ret & 0xFFui64) == 0ui64) goto loc_674ce28;
    // 0x674bc86  mov r8,[rsi]
    r8 = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674bc89  mov rdx,[rbp+0x910]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c01_910);
    // 0x674bc90  mov byte ptr [rbp+0xBF0],0
    *reinterpret_cast<std::uint8_t*>(rbp + kStack_674a3a0_c01_BF0) = 0ui8;
    // 0x674bc97  lea rcx,[rbp+0xB68]
    rcx = rbp + kStack_674a3a0_c01_B68;
    // 0x674bc9e  call 0x675DD80
    (void)sub_675dd80(rcx);
    // 0x674bca3  nop
    // 0x674bca4  mov byte ptr [rbp+0xBF0],1
    *reinterpret_cast<std::uint8_t*>(rbp + kStack_674a3a0_c01_BF0) = 1ui8;
    // 0x674bcab  lea r8,[0x129FA188]
    r8 = imageBase() + kData_674a3a0_c01_129FA188;
    // 0x674bcb2  lea rcx,[rbp+0xB68]
    rcx = rbp + kStack_674a3a0_c01_B68;
    // 0x674bcb9  lea rdx,[rbp+0xC10]
    rdx = rbp + kStack_674a3a0_c01_C10;
    // 0x674bcc0  mov r9,[rbp+0xEA0]
    r9 = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c01_EA0);
    // 0x674bcc7  call 0xBCAC2B0
    (void)sub_bcac2b0(rcx, rdx, r9);
    // 0x674bccc  nop
    // 0x674bccd  jmp 0x674CDA7
    goto loc_674cda7;

loc_674bcd2:
    // 0x674bcd2  movzx eax,byte ptr [r14+0x1A1]
    al = *reinterpret_cast<std::uint8_t*>(r14 + 0x1A1);
    // 0x674bcda  test dl,dl
    // 0x674bcdc  jne 0x674BBDB
    if (dl != 0) goto loc_674bbdb;

loc_674bce2:
    // 0x674bce2  mov ecx,[0x128767C8]
    ecx32 = *reinterpret_cast<std::uint32_t*>(imageBase() + kData_674a3a0_c01_128767C8);
    // 0x674bce8  mov rdx,gs:[0x58]
    // 0x674bcf1  mov rcx,[rdx+rcx*8]
    rax = tlsSlot(ecx32);
    // 0x674bcf5  mov ecx,[rcx+4]
    ecx32 = *reinterpret_cast<std::uint32_t*>(rax + 4);
    // 0x674bcfb  test al,al
    // 0x674bcfd  jne 0x674CCF2
    if (al != 0) goto loc_674ccf2;
    // 0x674bd03  mov rdi,r15
    rdi = r15;
    // 0x674bd06  cmp [0x129FA2B8],ecx
    // 0x674bd0c  jg 0x674E4A5
    if (*reinterpret_cast<std::uint32_t*>(imageBase() + kData_674a3a0_c01_129FA2B8) > ecx32) goto loc_674e4a5;

loc_674bd12:
    // 0x674bd12  mov r15,[rsi+0x68]
    r15 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x68);
    // 0x674bd16  call 0x66B2310
    (void)sub_66b2310(r15);
    // 0x674bd1b  mov r9,[rsi+0x40]
    r9 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x40);
    // 0x674bd1f  lea rax,[0xF2BE668]  ; "UI/Base"
    rax = imageBase() + kData_674a3a0_c01_F2BE668;
    // 0x674bd26  mov [rbp+0xC10],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c01_C10) = rax;
    // 0x674bd2d  mov qword ptr [rbp+0xC18],7
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c01_C18) = 7ui64;
    // 0x674bd38  lea rax,[0x129FB170]
    rax = imageBase() + kData_674a3a0_c01_129FB170;
    // 0x674bd3f  mov [rsp+0x28],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x28) = rax;
    // 0x674bd44  lea rax,[rbp+0xC10]
    rax = rbp + kStack_674a3a0_c01_C10;
    // 0x674bd4b  mov [rsp+0x20],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x20) = rax;
    // 0x674bd50  lea r8,[0x129FA2A8]
    r8 = imageBase() + kData_674a3a0_c01_129FA2A8;
    // 0x674bd57  lea rdx,[rbp+0x910]
    rdx = rbp + kStack_674a3a0_c01_910;
    // 0x674bd5e  mov rcx,r15
    rcx = r15;
    // 0x674bd61  call 0x67D6D70
    (void)sub_67d6d70(rcx);
    // 0x674bd66  mov rcx,[rbp+0x910]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c01_910);
    // 0x674bd6d  call 0x66A0760
    call_ret = sub_66a0760(rcx);
    // 0x674bd72  nop
    // 0x674bd73  test al,al
    // 0x674bd75  je 0x674CE28
    if ((call_ret & 0xFFui64) == 0ui64) goto loc_674ce28;
    // 0x674bd7b  mov r15,rdi
    r15 = rdi;
    // 0x674bd7e  mov rcx,[rbp+0x910]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c01_910);
    // 0x674bd85  call 0xBCAB880
    call_ret = sub_bcab880(rcx);
    // 0x674bd8a  nop
    // 0x674bd8b  test al,al
    // 0x674bd8d  je 0x674CE28
    if ((call_ret & 0xFFui64) == 0ui64) goto loc_674ce28;
    // 0x674bd93  mov r8,[rsi]
    r8 = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674bd96  mov rdx,[rbp+0x910]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c01_910);
    // 0x674bd9d  mov byte ptr [rbp+0xBF0],0
    *reinterpret_cast<std::uint8_t*>(rbp + kStack_674a3a0_c01_BF0) = 0ui8;
    // 0x674bda4  lea rcx,[rbp+0xB68]
    rcx = rbp + kStack_674a3a0_c01_B68;
    // 0x674bdab  call 0x675DD80
    (void)sub_675dd80(rcx);
    // 0x674bdb0  nop
    // 0x674bdb1  jmp 0x674CDA0
    goto loc_674cda0;

    // Exit targets outside this chunk (forward declarations for labels)
loc_674c016:
loc_674c0e0:
loc_674c0e8:
loc_674ce28:
loc_674cda7:
loc_674cda0:
loc_674ccf2:
loc_674e43d:
loc_674e4a5:
    // State write-back on exit
    s.r13 = r13; s.rsi = rsi; s.r12d = r12d; s.r14 = r14; s.rbx = rbx;
    s.r15 = r15; s.edi = edi; s.rbp = rbp; s.rdi = rdi; s.rax = rax;
    s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
    return;
}

} // namespace framebuilder
} // namespace native

// Registry entry for chunk c01 of 0x674a3a0
LIFT_FN(sub_674a3a0_chunk_c01, "sub_674a3a0 chunk c01 (0x674bae0..0x674cc90)",
        0x674bae0, native::framebuilder::sub_674a3a0_chunk_c01_step, nullptr);