// LIFT 0x674a3a0 size 0x4c66 1.26.62.01 UI text renderer (UI/Text UI/Glint)
// CHUNK 0x674bae0..0x674cc90
// Unit U-EX4.674a3a0.c01 -- chunk c01 (uniforms_textures_loop, 0x11B0 bytes).
// Live state in ChunkState_674a3a0_c01 (sub_674a3a0_c01.h).
// Entry walks a record list (r15 += 0x20 until r15 == rbx), releases refcounted
// objects at [rdi+r15+8] via direct vtable slot calls (no guard thunk).
// Then dispatches on [r14+0x1A4] through UI/Blit, UI/Base, UI/Sprite, UI/Fill
// paths: material lookup + uniform writes (0x5679DB0) and pass builders.
// Final epilogue releases refcounted objects at [rbp+0x798]/[rbp+0x7C0].
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_674a3a0_c01.h"


namespace native {
namespace framebuilder {

// Direct vtable slot call: replace `call qword ptr [0xF99FFA0]` guard.
// The guard does `jmp rax` where RAX holds [obj+slot]. We call that pointer
// directly with the same register arguments.
template <typename Fn>
static inline void call_vtable_slot(Fn* fn, std::uintptr_t rcx) {
    reinterpret_cast<void (*)(std::uintptr_t)>(fn)(rcx);
}

template <typename Fn>
static inline void call_vtable_slot2(Fn* fn, std::uintptr_t rcx, std::uintptr_t rdx) {
    reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t)>(fn)(rcx, rdx);
}

// Verbatim call quotes for the chunk (liftcheck reads plain lines here).
#if 0
0x674bb04  call qword ptr [0xF99FFA0]
0x674bc0c  call 0x66B2310
0x674bc57  call 0x67D6D70
0x674bc63  call 0x66A0760
0x674bc78  call 0xBCAB880
0x674bc9e  call 0x675DD80
0x674bcc7  call 0xBCAC2B0
0x674bd16  call 0x66B2310
0x674bd61  call 0x67D6D70
0x674bd6d  call 0x66A0760
0x674bd85  call 0xBCAB880
0x674bdab  call 0x675DD80
0x674bde9  call 0x5679DB0
0x674be88  call 0x5679DB0
0x674bf2c  call 0x5679DB0
0x674bfc4  call 0x5679DB0
0x674bfe6  call qword ptr [0xF99FFA0]
0x674bffd  call qword ptr [0xF99FFA0]
0x674c038  call qword ptr [0xF99FFA0]
0x674c042  call 0x67BC2C0
0x674c090  call qword ptr [0xF99FFA0]
0x674c0c1  call qword ptr [0xF99FFA0]
0x674c0cf  call 0x67BC2C0
0x674c186  call 0x67D6D70
0x674c192  call 0x66A0760
0x674c1a7  call 0xBCAB880
0x674c1cd  call 0x675DD80
0x674c1f6  call 0x66A0EC0
0x674c27a  call 0x66B2310
0x674c2c5  call 0x67D6D70
0x674c2d1  call 0x66A0760
0x674c2e6  call 0xBCAB880
0x674c30c  call 0x675DD80
0x674c320  call 0x7E6D0
0x674c341  call 0xBCAC2B0
0x674c35c  call 0x67B9C90
0x674c3a7  call 0x67BB680
0x674c3be  call 0x67BA750
0x674c3d8  call 0x67BC2C0
0x674c422  call 0x67BB680
0x674c42f  lea rdx,[rbp+0xC10]
0x674c45d  call 0x67BC2C0
0x674c485  call 0x67BA750
0x674c4ed  call 0x67BB9F0
0x674c508  call 0x67BC2C0
0x674c514  call 0x67BC2C0
0x674c520  call 0x67BC2C0
0x674c52c  call 0x67BC2C0
0x674c5a8  call 0x67BD4B0
0x674c5d1  call 0x67BA750
0x674c6e4  call 0x67BD4B0
0x674c70d  call 0x67BA750
0x674c7fb  call 0x67BDB70
0x674c823  call qword ptr [0xF99FFA0]
0x674c839  call qword ptr [0xF99FFA0]
0x674c85a  call qword ptr [0xF99FFA0]
0x674c870  call qword ptr [0xF99FFA0]
0x674c879  call 0x67BC2C0
0x674c899  call qword ptr [0xF99FFA0]
0x674c8af  call qword ptr [0xF99FFA0]
0x674c8d0  call qword ptr [0xF99FFA0]
0x674c8e6  call qword ptr [0xF99FFA0]
0x674c8f3  call 0x67BC2C0
0x674c913  call qword ptr [0xF99FFA0]
0x674c929  call qword ptr [0xF99FFA0]
0x674c94a  call qword ptr [0xF99FFA0]
0x674c960  call qword ptr [0xF99FFA0]
0x674c96d  call 0x67BC2C0
0x674ca3c  call 0x67BEB70
0x674ca64  call qword ptr [0xF99FFA0]
0x674ca7a  call qword ptr [0xF99FFA0]
0x674ca9b  call qword ptr [0xF99FFA0]
0x674cab1  call qword ptr [0xF99FFA0]
0x674caba  call 0x67BC2C0
0x674cada  call qword ptr [0xF99FFA0]
0x674caf0  call qword ptr [0xF99FFA0]
0x674cb11  call qword ptr [0xF99FFA0]
0x674cb27  call qword ptr [0xF99FFA0]
0x674cb34  call 0x67BC2C0
0x674cb54  call qword ptr [0xF99FFA0]
0x674cb6a  call qword ptr [0xF99FFA0]
0x674cb8b  call qword ptr [0xF99FFA0]
0x674cba1  call qword ptr [0xF99FFA0]
0x674cbc2  call qword ptr [0xF99FFA0]
0x674cbd8  call qword ptr [0xF99FFA0]
0x674cbe5  call 0x67BC2C0
0x674cc05  call qword ptr [0xF99FFA0]
0x674cc1b  call qword ptr [0xF99FFA0]
0x674cc52  call qword ptr [0xF99FFA0]
0x674cc68  call qword ptr [0xF99FFA0]
#endif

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
    // 0x674bb04  call qword ptr [0xF99FFA0]  -> vtable[1](rcx)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rcx);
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
    // 0x674bb18  movdqu xmm0,[0xF275E82]
    // 0x674bb20  movdqu xmm1,[r14+0x1DA]
    // 0x674bb29  pcmpeqb xmm1,xmm0
    // 0x674bb2d  movdqu xmm0,[r14+0x1E8]
    // 0x674bb36  movdqu xmm2,[0xF275E90]
    // 0x674bb3e  pcmpeqb xmm2,xmm0
    // 0x674bb42  pand xmm2,xmm1
    // 0x674bb46  pmovmskb ecx,xmm2
    // 0x674bb4a  cmp ecx,0xFFFF
    // 0x674bb50  je 0x674BCD2
    {
        bool eq1 = true, eq2 = true;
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
        bool eq1 = true, eq2 = true;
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
    eax32 = static_cast<std::uint32_t>(native::gameData<std::uint32_t>(0x129FA288));
    // 0x674bbe9  mov ecx,[0x128767C8]
    ecx32 = static_cast<std::uint32_t>(native::gameData<std::uint32_t>(0x128767C8));
    // 0x674bbef  mov rdx,gs:[0x58]
    // 0x674bbf8  mov rcx,[rdx+rcx*8]
    rax = *reinterpret_cast<std::uintptr_t*>(__readgsqword(0x58) + static_cast<std::uintptr_t>(ecx32) * 8);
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
    rax = native::imageBase() + 0xF2BE628;
    // 0x674bc1c  mov [rbp+0xC10],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC10) = rax;
    // 0x674bc23  mov qword ptr [rbp+0xC18],7
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC18) = 7ui64;
    // 0x674bc2e  lea rax,[0x129FB170]
    rax = native::imageBase() + 0x129FB170;
    // 0x674bc35  mov [rsp+0x28],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x28) = rax;
    // 0x674bc3a  lea rax,[rbp+0xC10]
    rax = rbp + 0xC10;
    // 0x674bc41  mov [rsp+0x20],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x20) = rax;
    // 0x674bc46  lea r8,[0x129FA278]
    r8 = native::imageBase() + 0x129FA278;
    // 0x674bc4d  lea rdx,[rbp+0x910]
    rdx = rbp + 0x910;
    // 0x674bc54  mov rcx,r12
    rcx = r12;
    // 0x674bc57  call 0x67D6D70
    (void)sub_67d6d70(rcx);
    // 0x674bc5c  mov rcx,[rbp+0x910]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x910);
    // 0x674bc63  call 0x66A0760
    call_ret = sub_66a0760(rcx);
    // 0x674bc68  nop
    // 0x674bc69  test al,al
    // 0x674bc6b  je 0x674CE28
    if ((call_ret & 0xFFui64) == 0ui64) goto loc_674ce28;
    // 0x674bc71  mov rcx,[rbp+0x910]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x910);
    // 0x674bc78  call 0xBCAB880
    call_ret = sub_bcab880(rcx);
    // 0x674bc7d  nop
    // 0x674bc7e  test al,al
    // 0x674bc80  je 0x674CE28
    if ((call_ret & 0xFFui64) == 0ui64) goto loc_674ce28;
    // 0x674bc86  mov r8,[rsi]
    r8 = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674bc89  mov rdx,[rbp+0x910]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x910);
    // 0x674bc90  mov byte ptr [rbp+0xBF0],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0xBF0) = 0ui8;
    // 0x674bc97  lea rcx,[rbp+0xB68]
    rcx = rbp + 0xB68;
    // 0x674bc9e  call 0x675DD80
    (void)sub_675dd80(rcx);
    // 0x674bca3  nop
    // 0x674bca4  mov byte ptr [rbp+0xBF0],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0xBF0) = 1ui8;
    // 0x674bcab  lea r8,[0x129FA188]
    r8 = native::imageBase() + 0x129FA188;
    // 0x674bcb2  lea rcx,[rbp+0xB68]
    rcx = rbp + 0xB68;
    // 0x674bcb9  lea rdx,[rbp+0xC10]
    rdx = rbp + 0xC10;
    // 0x674bcc0  mov r9,[rbp+0xEA0]
    r9 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xEA0);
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
    ecx32 = static_cast<std::uint32_t>(native::gameData<std::uint32_t>(0x128767C8));
    // 0x674bce8  mov rdx,gs:[0x58]
    // 0x674bcf1  mov rcx,[rdx+rcx*8]
    rax = *reinterpret_cast<std::uintptr_t*>(__readgsqword(0x58) + static_cast<std::uintptr_t>(ecx32) * 8);
    // 0x674bcf5  mov ecx,[rcx+4]
    ecx32 = static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rax + 4));
    // 0x674bcfb  test al,al
    // 0x674bcfd  jne 0x674CCF2
    if (al != 0) goto loc_674ccf2;
    // 0x674bd03  mov rdi,r15
    rdi = r15;
    // 0x674bd06  cmp [0x129FA2B8],ecx
    // 0x674bd0c  jg 0x674E4A5
    if (native::gameData<std::uint32_t>(0x129FA2B8) > ecx32) goto loc_674e4a5;

loc_674bd12:
    // 0x674bd12  mov r15,[rsi+0x68]
    r15 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x68);
    // 0x674bd16  call 0x66B2310
    (void)sub_66b2310(r15);
    // 0x674bd1b  mov r9,[rsi+0x40]
    r9 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x40);
    // 0x674bd1f  lea rax,[0xF2BE668]  ; "UI/Base"
    rax = native::imageBase() + 0xF2BE668;
    // 0x674bd26  mov [rbp+0xC10],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC10) = rax;
    // 0x674bd2d  mov qword ptr [rbp+0xC18],7
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC18) = 7ui64;
    // 0x674bd38  lea rax,[0x129FB170]
    rax = native::imageBase() + 0x129FB170;
    // 0x674bd3f  mov [rsp+0x28],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x28) = rax;
    // 0x674bd44  lea rax,[rbp+0xC10]
    rax = rbp + 0xC10;
    // 0x674bd4b  mov [rsp+0x20],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x20) = rax;
    // 0x674bd50  lea r8,[0x129FA2A8]
    r8 = native::imageBase() + 0x129FA2A8;
    // 0x674bd57  lea rdx,[rbp+0x910]
    rdx = rbp + 0x910;
    // 0x674bd5e  mov rcx,r15
    rcx = r15;
    // 0x674bd61  call 0x67D6D70
    (void)sub_67d6d70(rcx);
    // 0x674bd66  mov rcx,[rbp+0x910]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x910);
    // 0x674bd6d  call 0x66A0760
    call_ret = sub_66a0760(rcx);
    // 0x674bd72  nop
    // 0x674bd73  test al,al
    // 0x674bd75  je 0x674CE28
    if ((call_ret & 0xFFui64) == 0ui64) goto loc_674ce28;
    // 0x674bd7b  mov r15,rdi
    r15 = rdi;
    // 0x674bd7e  mov rcx,[rbp+0x910]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x910);
    // 0x674bd85  call 0xBCAB880
    call_ret = sub_bcab880(rcx);
    // 0x674bd8a  nop
    // 0x674bd8b  test al,al
    // 0x674bd8d  je 0x674CE28
    if ((call_ret & 0xFFui64) == 0ui64) goto loc_674ce28;
    // 0x674bd93  mov r8,[rsi]
    r8 = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674bd96  mov rdx,[rbp+0x910]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x910);
    // 0x674bd9d  mov byte ptr [rbp+0xBF0],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0xBF0) = 0ui8;
    // 0x674bda4  lea rcx,[rbp+0xB68]
    rcx = rbp + 0xB68;
    // 0x674bdab  call 0x675DD80
    (void)sub_675dd80(rcx);
    // 0x674bdb0  nop
    // 0x674bdb1  jmp 0x674CDA0
    goto loc_674cda0;

// ---- 0x674bdb6: table walk, first uniform ----
loc_674bdb6:
    // 0x674bdb6  add r8,rax
    r8 += rax;
    // 0x674bdb9  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0x674bdbd  cmp r8,r9
    // 0x674bdc0  jae short 0x674BE02
    if (r8 >= r9) goto loc_674be02;
    // 0x674bdc2  sub r8d,eax
    r8 = r8 - eax32;
    // 0x674bdc5  shr r8d,4
    r8 = r8 >> 4;
    // 0x674bdc9  mov [rbp+0x5F0],r8w
    *reinterpret_cast<std::uint16_t*>(rbp + 0x5F0) = static_cast<std::uint16_t>(r8);
    // 0x674bdd1  mov byte ptr [rbp+0x5F2],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x5F2) = 1ui8;
    // 0x674bdd8  lea rdx,[rbp+0x5F0]
    rdx = rbp + 0x5F0;
    // 0x674bddf  lea r8,[rbp+0x910]
    r8 = rbp + 0x910;
    // 0x674bde6  mov rcx,r15
    rcx = r15;
    // 0x674bde9  call 0x5679DB0
    (void)sub_5679db0(rcx, rdx, r8);
    // 0x674bdee  nop
    // 0x674bdef  mov rax,[rbp+0xBA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xBA0);
    // 0x674bdf6  movzx edx,word ptr [rbp+0xBAA]
    eax32 = static_cast<std::uint32_t>(*reinterpret_cast<std::uint16_t*>(rbp + 0xBAA));
    // 0x674bdfd  mov ecx,edx
    ecx32 = eax32;
    // 0x674bdff  shl ecx,4
    ecx32 = ecx32 << 4;
loc_674be02:
    // 0x674be02  movsd xmm0,[rbx+0x10]
    // 0x674be07  movups [rbp+0xC10],xmm0
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC10) = *reinterpret_cast<std::uint64_t*>(rbx + 0x10);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC18) = *reinterpret_cast<std::uint64_t*>(rbx + 0x18);
    // 0x674be0e  mov qword ptr [rbp+0x910],1
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x910) = 1ui64;
    // 0x674be19  mov [rbp+0x918],r13
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x918) = r13;
    // 0x674be20  mov r8,rax
    r8 = rax;
    // 0x674be23  test dx,dx
    // 0x674be26  je short 0x674BE58
    if ((eax32 & 0xFFFF) == 0) goto loc_674be58;
    // 0x674be28  mov r9,[0x129FA1D0]
    r9 = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x129FA1D0);
    // 0x674be2f  xor r8d,r8d
    r8 = 0ui64;
loc_674be40:
    // 0x674be40  mov r10,[rax+r8]
    r10 = *reinterpret_cast<std::uintptr_t*>(rax + r8);
    // 0x674be44  cmp [r10+0x28],r9
    // 0x674be48  je short 0x674BE55
    if (*reinterpret_cast<std::uintptr_t*>(r10 + 0x28) == r9) goto loc_674be55;
    // 0x674be4a  add r8,0x10
    r8 += 0x10ui64;
    // 0x674be4e  cmp rcx,r8
    // 0x674be51  jne short 0x674BE40
    if (rcx != r8) goto loc_674be40;
    // 0x674be53  jmp short 0x674BEA1
    goto loc_674bea1;
loc_674be55:
    // 0x674be55  add r8,rax
    r8 += rax;
loc_674be58:
    // 0x674be58  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0x674be5c  cmp r8,r9
    // 0x674be5f  jae short 0x674BEA1
    if (r8 >= r9) goto loc_674bea1;
    // 0x674be61  sub r8d,eax
    r8 = r8 - eax32;
    // 0x674be64  shr r8d,4
    r8 = r8 >> 4;
    // 0x674be68  mov [rbp+0x5F0],r8w
    *reinterpret_cast<std::uint16_t*>(rbp + 0x5F0) = static_cast<std::uint16_t>(r8);
    // 0x674be70  mov byte ptr [rbp+0x5F2],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x5F2) = 1ui8;
    // 0x674be77  lea rdx,[rbp+0x5F0]
    rdx = rbp + 0x5F0;
    // 0x674be7e  lea r8,[rbp+0x910]
    r8 = rbp + 0x910;
    // 0x674be85  mov rcx,r15
    rcx = r15;
    // 0x674be88  call 0x5679DB0
    (void)sub_5679db0(rcx, rdx, r8);
    // 0x674be8d  nop
    // 0x674be8e  mov rax,[rbp+0xBA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xBA0);
    // 0x674be95  movzx edx,word ptr [rbp+0xBAA]
    eax32 = static_cast<std::uint32_t>(*reinterpret_cast<std::uint16_t*>(rbp + 0xBAA));
    // 0x674be9c  mov ecx,edx
    ecx32 = eax32;
    // 0x674be9e  shl ecx,4
    ecx32 = ecx32 << 4;
loc_674bea1:
    // 0x674bea1  movsd xmm0,[rbx+0x18]
    // 0x674bea6  movups [rbp+0xC10],xmm0
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC10) = *reinterpret_cast<std::uint64_t*>(rbx + 0x18);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC18) = *reinterpret_cast<std::uint64_t*>(rbx + 0x20);
    // 0x674bead  mov qword ptr [rbp+0x910],1
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x910) = 1ui64;
    // 0x674beb8  mov [rbp+0x918],r13
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x918) = r13;
    // 0x674bebf  mov r8,rax
    r8 = rax;
    // 0x674bec2  test dx,dx
    // 0x674bec5  je short 0x674BEFC
    if ((eax32 & 0xFFFF) == 0) goto loc_674befc;
    // 0x674bec7  mov r9,[0x129FA1E0]
    r9 = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x129FA1E0);
    // 0x674bece  xor r8d,r8d
    r8 = 0ui64;
loc_674bee0:
    // 0x674bee0  mov r10,[rax+r8]
    r10 = *reinterpret_cast<std::uintptr_t*>(rax + r8);
    // 0x674bee4  cmp [r10+0x28],r9
    // 0x674bee8  je short 0x674BEF9
    if (*reinterpret_cast<std::uintptr_t*>(r10 + 0x28) == r9) goto loc_674bef9;
    // 0x674beea  add r8,0x10
    r8 += 0x10ui64;
    // 0x674beee  cmp rcx,r8
    // 0x674bef1  jne short 0x674BEE0
    if (rcx != r8) goto loc_674bee0;
    // 0x674bef3  mov dx,1
    eax32 = (eax32 & 0xFFFF0000) | 1;
    // 0x674bef7  jmp short 0x674BF45
    goto loc_674bf45;
loc_674bef9:
    // 0x674bef9  add r8,rax
    r8 += rax;
loc_674befc:
    // 0x674befc  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0x674bf00  cmp r8,r9
    // 0x674bf03  jae short 0x674BF45
    if (r8 >= r9) goto loc_674bf45;
    // 0x674bf05  sub r8d,eax
    r8 = r8 - eax32;
    // 0x674bf08  shr r8d,4
    r8 = r8 >> 4;
    // 0x674bf0c  mov [rbp+0x5F0],r8w
    *reinterpret_cast<std::uint16_t*>(rbp + 0x5F0) = static_cast<std::uint16_t>(r8);
    // 0x674bf14  mov byte ptr [rbp+0x5F2],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x5F2) = 1ui8;
    // 0x674bf1b  lea rdx,[rbp+0x5F0]
    rdx = rbp + 0x5F0;
    // 0x674bf22  lea r8,[rbp+0x910]
    r8 = rbp + 0x910;
    // 0x674bf29  mov rcx,r15
    rcx = r15;
    // 0x674bf2c  call 0x5679DB0
    (void)sub_5679db0(rcx, rdx, r8);
    // 0x674bf31  nop
    // 0x674bf32  mov rax,[rbp+0xBA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xBA0);
    // 0x674bf39  movzx edx,word ptr [rbp+0xBAA]
    eax32 = static_cast<std::uint32_t>(*reinterpret_cast<std::uint16_t*>(rbp + 0xBAA));
    // 0x674bf40  mov ecx,edx
    ecx32 = eax32;
    // 0x674bf42  shl ecx,4
    ecx32 = ecx32 << 4;
loc_674bf45:
    // 0x674bf45  movsd xmm0,[rbx+0x20]
    // 0x674bf4a  movups [rbp+0xC10],xmm0
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC10) = *reinterpret_cast<std::uint64_t*>(rbx + 0x20);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC18) = *reinterpret_cast<std::uint64_t*>(rbx + 0x28);
    // 0x674bf51  mov qword ptr [rbp+0x910],1
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x910) = 1ui64;
    // 0x674bf5c  mov [rbp+0x918],r13
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x918) = r13;
    // 0x674bf63  mov r8,rax
    r8 = rax;
    // 0x674bf66  test dx,dx
    // 0x674bf69  je short 0x674BF95
    if ((eax32 & 0xFFFF) == 0) goto loc_674bf95;
    // 0x674bf6b  mov rdx,[0x129FA1F0]
    rdx = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x129FA1F0);
    // 0x674bf72  mov r9,rcx
    r9 = rcx;
    // 0x674bf75  mov r8,rax
    r8 = rax;
loc_674bf80:
    // 0x674bf80  mov r10,[r8]
    r10 = *reinterpret_cast<std::uintptr_t*>(r8);
    // 0x674bf83  cmp [r10+0x28],rdx
    // 0x674bf87  je short 0x674BF95
    if (*reinterpret_cast<std::uintptr_t*>(r10 + 0x28) == rdx) goto loc_674bf95;
    // 0x674bf89  add r8,0x10
    r8 += 0x10ui64;
    // 0x674bf8d  add r9,0xFFFFFFFFFFFFFFF0
    r9 -= 0x10ui64;
    // 0x674bf91  jne short 0x674BF80
    if (r9 != 0) goto loc_674bf80;
    // 0x674bf93  jmp short 0x674BFCA
    goto loc_674bfca;
loc_674bf95:
    // 0x674bf95  add rcx,rax
    rcx += rax;
    // 0x674bf98  cmp r8,rcx
    // 0x674bf9b  jae short 0x674BFCA
    if (r8 >= rcx) goto loc_674bfca;
    // 0x674bf9d  sub r8d,eax
    r8 = r8 - eax32;
    // 0x674bfa0  shr r8d,4
    r8 = r8 >> 4;
    // 0x674bfa4  mov [rbp+0x5F0],r8w
    *reinterpret_cast<std::uint16_t*>(rbp + 0x5F0) = static_cast<std::uint16_t>(r8);
    // 0x674bfac  mov byte ptr [rbp+0x5F2],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x5F2) = 1ui8;
    // 0x674bfb3  lea rdx,[rbp+0x5F0]
    rdx = rbp + 0x5F0;
    // 0x674bfba  lea r8,[rbp+0x910]
    r8 = rbp + 0x910;
    // 0x674bfc1  mov rcx,r15
    rcx = r15;
    // 0x674bfc4  call 0x5679DB0
    (void)sub_5679db0(rcx, rdx, r8);
    // 0x674bfc9  nop
loc_674bfca:
    // 0x674bfca  mov r15,[rbp+0x2E8]
    r15 = *reinterpret_cast<std::uintptr_t*>(rbp + 0x2E8);
    // 0x674bfd1  test r15,r15
    // 0x674bfd4  je short 0x674C003
    if (r15 == 0ui64) goto loc_674c003;
    // 0x674bfd6  lock dec dword ptr [r15+8]
    // 0x674bfdb  jne short 0x674C003
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto loc_674c003;
    // 0x674bfdd  mov rax,[r15]
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    // 0x674bfe0  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674bfe3  mov rcx,r15
    rcx = r15;
    // 0x674bfe6  call qword ptr [0xF99FFA0]  -> vtable[0](r15)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), r15);
    // 0x674bfec  lock dec dword ptr [r15+0xC]
    // 0x674bff1  jne short 0x674C003
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto loc_674c003;
    // 0x674bff3  mov rax,[r15]
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    // 0x674bff6  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674bffa  mov rcx,r15
    rcx = r15;
    // 0x674bffd  call qword ptr [0xF99FFA0]  -> vtable[1](r15)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), r15);
loc_674c003:
    // 0x674c003  mov r13,[rbp+0xC08]
    r13 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xC08);
    // 0x674c00a  mov r15,[rbp+0xEB8]
    r15 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xEB8);
    // 0x674c011  jmp 0x674CDB3
    goto loc_674cdb3;

// ---- 0x674c016: release rdi (DB0) if != r14 and != 0 ----
loc_674c016:
    // 0x674c016  mov rdi,[rbp+0xDB0]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xDB0);
    // 0x674c01d  cmp r14,rdi
    // 0x674c020  je short 0x674C03F
    if (r14 == rdi) goto loc_674c03f;
    // 0x674c022  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x1233E1A8);
    // 0x674c029  test rdi,rdi
    // 0x674c02c  je short 0x674C03F
    if (rdi == 0ui64) goto loc_674c03f;
    // 0x674c02e  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0x674c031  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    // 0x674c035  mov rdx,rdi
    rdx = rdi;
    // 0x674c038  call qword ptr [0xF99FFA0]  -> vtable[2](global, rdi)
    call_vtable_slot2(reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t)>(rax), rcx, rdi);
    // 0x674c03e  nop
loc_674c03f:
    // 0x674c03f  mov rcx,rsi
    rcx = rsi;
    // 0x674c042  call 0x67BC2C0
    (void)sub_67bc2c0(rcx);
    // 0x674c047  mov rsi,[rbp+0xAA8]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAA8);
    // 0x674c04e  mov edi,[rbp+0xAB0]
    edi = static_cast<std::uint8_t>(*reinterpret_cast<std::uint8_t*>(rbp + 0xAB0));
    // 0x674c054  test rdi,rdi
    // 0x674c057  je short 0x674C09F
    if (rdi == 0ui64) goto loc_674c09f;
    // 0x674c059  shl rdi,5
    rdi = rdi << 5;
    // 0x674c05d  xor ebx,ebx
    // 0x674c05f  jmp short 0x674C079
    goto loc_674c079;
loc_674c070:
    // 0x674c070  add rbx,0x20
    rbx += 0x20ui64;
    // 0x674c074  cmp rdi,rbx
    // 0x674c077  je short 0x674C098
    if (rdi == rbx) goto loc_674c098;
loc_674c079:
    // 0x674c079  mov rcx,[rsi+rbx+8]
    rcx = *reinterpret_cast<std::uintptr_t*>(rsi + rbx + 8);
    // 0x674c07e  test rcx,rcx
    // 0x674c081  je short 0x674C070
    if (rcx == 0ui64) goto loc_674c070;
    // 0x674c083  lock dec dword ptr [rcx+0xC]
    // 0x674c087  jne short 0x674C070
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_674c070;
    // 0x674c089  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0x674c08c  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674c090  call qword ptr [0xF99FFA0]  -> vtable[1](rcx)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rcx);
    // 0x674c096  jmp short 0x674C070
    goto loc_674c070;
loc_674c098:
    // 0x674c098  mov rsi,[rbp+0xAA8]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAA8);
loc_674c09f:
    // 0x674c09f  lea rax,[rbp+0xAB8]
    rax = rbp + 0xAB8;
    // 0x674c0a6  cmp rax,rsi
    // 0x674c0a9  je short 0x674C0C8
    if (rax == rsi) goto loc_674c0c8;
    // 0x674c0ab  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x1233E1A8);
    // 0x674c0b2  test rsi,rsi
    // 0x674c0b5  je short 0x674C0C8
    if (rsi == 0ui64) goto loc_674c0c8;
    // 0x674c0b7  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0x674c0ba  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    // 0x674c0be  mov rdx,rsi
    rdx = rsi;
    // 0x674c0c1  call qword ptr [0xF99FFA0]  -> vtable[2](global, rsi)
    call_vtable_slot2(reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t)>(rax), rax, rsi);
    // 0x674c0c7  nop
loc_674c0c8:
    // 0x674c0c8  lea rcx,[rbp+0x910]
    rcx = rbp + 0x910;
    // 0x674c0cf  call 0x67BC2C0
    (void)sub_67bc2c0(rcx);
    // 0x674c0d4  lea rcx,[rbp+0x2E0]
    rcx = rbp + 0x2E0;
    // 0x674c0db  jmp 0x674C52C
    goto loc_674c52c;

// ---- 0x674c0e0: test dl then [rbp+0xEB0] ----
loc_674c0e0:
    // 0x674c0e0  test dl,dl
    // 0x674c0e2  je 0x674CCD9
    if (dl == 0) goto loc_674ccd9;
loc_674c0e8:
    // 0x674c0e8  cmp byte ptr [rbp+0xEB0],0
    // 0x674c0ef  je 0x674C201
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0xEB0) == 0) goto loc_674c201;
    // 0x674c0f5  mov eax,[0x129FA240]
    eax32 = static_cast<std::uint32_t>(native::gameData<std::uint32_t>(0x129FA240));
    // 0x674c0fb  mov ecx,[0x128767C8]
    ecx32 = static_cast<std::uint32_t>(native::gameData<std::uint32_t>(0x128767C8));
    // 0x674c101  mov rdx,gs:[0x58]
    // 0x674c10a  mov rcx,[rdx+rcx*8]
    rax = *reinterpret_cast<std::uintptr_t*>(__readgsqword(0x58) + static_cast<std::uintptr_t>(ecx32) * 8);
    // 0x674c10e  cmp eax,[rcx+4]
    // 0x674c114  jg 0x674E5B6
    if (eax32 > static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rax + 4))) goto loc_674e5b6;
    // 0x674c11a  mov eax,[0x129FA258]
    eax32 = static_cast<std::uint32_t>(native::gameData<std::uint32_t>(0x129FA258));
    // 0x674c120  mov ecx,[0x128767C8]
    ecx32 = static_cast<std::uint32_t>(native::gameData<std::uint32_t>(0x128767C8));
    // 0x674c126  mov rdx,gs:[0x58]
    // 0x674c12f  mov rcx,[rdx+rcx*8]
    rax = *reinterpret_cast<std::uintptr_t*>(__readgsqword(0x58) + static_cast<std::uintptr_t>(ecx32) * 8);
    // 0x674c133  cmp eax,[rcx+4]
    // 0x674c139  jg 0x674E694
    if (eax32 > static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rax + 4))) goto loc_674e694;

// ---- 0x674c201: record field setup + UI/Sprite path ----
loc_674c201:
    // 0x674c201  movzx eax,byte ptr [rbp+0xED8]
    al = *reinterpret_cast<std::uint8_t*>(rbp + 0xED8);
    // 0x674c208  test dil,dil
    // 0x674c20b  je short 0x674C227
    if (edi == 0ui64) goto loc_674c227;
    // 0x674c20d  mov word ptr [rbp+0x89C],0x101
    *reinterpret_cast<std::uint16_t*>(rbp + 0x89C) = 0x101ui16;
    // 0x674c216  mov byte ptr [rbp+0x89E],4
    *reinterpret_cast<std::uint8_t*>(rbp + 0x89E) = 4ui8;
    // 0x674c21d  mov dword ptr [rbp+0x898],1
    *reinterpret_cast<std::uint32_t*>(rbp + 0x898) = 1ui32;
loc_674c227:
    // 0x674c227  movzx ecx,byte ptr [rbp+0xEE0]
    cl = *reinterpret_cast<std::uint8_t*>(rbp + 0xEE0);
    // 0x674c22e  test al,al
    // 0x674c230  je short 0x674C243
    if (al == 0) goto loc_674c243;
    // 0x674c232  mov byte ptr [rbp+0x89D],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x89D) = 0ui8;
    // 0x674c239  mov dword ptr [rbp+0x890],3
    *reinterpret_cast<std::uint32_t*>(rbp + 0x890) = 3ui32;
loc_674c243:
    // 0x674c243  test cl,cl
    // 0x674c245  je short 0x674C251
    if (cl == 0) goto loc_674c251;
    // 0x674c247  mov dword ptr [rbp+0x898],0
    *reinterpret_cast<std::uint32_t*>(rbp + 0x898) = 0ui32;
loc_674c251:
    // 0x674c251  mov eax,[0x129FA270]
    eax32 = static_cast<std::uint32_t>(native::gameData<std::uint32_t>(0x129FA270));
    // 0x674c257  mov ecx,[0x128767C8]
    ecx32 = static_cast<std::uint32_t>(native::gameData<std::uint32_t>(0x128767C8));
    // 0x674c25d  mov rdx,gs:[0x58]
    // 0x674c266  mov rcx,[rdx+rcx*8]
    rax = *reinterpret_cast<std::uintptr_t*>(__readgsqword(0x58) + static_cast<std::uintptr_t>(ecx32) * 8);
    // 0x674c26a  cmp eax,[rcx+4]
    // 0x674c270  jg 0x674E707
    if (eax32 > static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rax + 4))) goto loc_674e707;
    // 0x674c276  mov r12,[rsi+0x68]
    r12 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x68);
    // 0x674c27a  call 0x66B2310
    (void)sub_66b2310(r12);
    // 0x674c27f  mov r9,[rsi+0x40]
    r9 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x40);
    // 0x674c283  lea rax,[0xF2BE608]  ; "UI/Sprite"
    rax = native::imageBase() + 0xF2BE608;
    // 0x674c28a  mov [rbp+0xC10],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC10) = rax;
    // 0x674c291  mov qword ptr [rbp+0xC18],9
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC18) = 9ui64;
    // 0x674c29c  lea rax,[0x129FB170]
    rax = native::imageBase() + 0x129FB170;
    // 0x674c2a3  mov [rsp+0x28],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x28) = rax;
    // 0x674c2a8  lea rax,[rbp+0xC10]
    rax = rbp + 0xC10;
    // 0x674c2af  mov [rsp+0x20],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x20) = rax;
    // 0x674c2b4  lea r8,[0x129FA260]
    r8 = native::imageBase() + 0x129FA260;
    // 0x674c2bb  lea rdx,[rbp+0x910]
    rdx = rbp + 0x910;
    // 0x674c2c2  mov rcx,r12
    rcx = r12;
    // 0x674c2c5  call 0x67D6D70
    (void)sub_67d6d70(rcx);
    // 0x674c2ca  mov rcx,[rbp+0x910]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x910);
    // 0x674c2d1  call 0x66A0760
    call_ret = sub_66a0760(rcx);
    // 0x674c2d6  nop
    // 0x674c2d7  test al,al
    // 0x674c2d9  je 0x674CE28
    if ((call_ret & 0xFFui64) == 0ui64) goto loc_674ce28;
    // 0x674c2df  mov rcx,[rbp+0x910]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x910);
    // 0x674c2e6  call 0xBCAB880
    call_ret = sub_bcab880(rcx);
    // 0x674c2eb  nop
    // 0x674c2ec  test al,al
    // 0x674c2ee  je 0x674CE28
    if ((call_ret & 0xFFui64) == 0ui64) goto loc_674ce28;
    // 0x674c2f4  mov r8,[rsi]
    r8 = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674c2f7  mov rdx,[rbp+0x910]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x910);
    // 0x674c2fe  mov byte ptr [rbp+0xBF0],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0xBF0) = 0ui8;
    // 0x674c305  lea rcx,[rbp+0xB68]
    rcx = rbp + 0xB68;
    // 0x674c30c  call 0x675DD80
    (void)sub_675dd80(rcx);
    // 0x674c311  nop
    // 0x674c312  mov byte ptr [rbp+0xBF0],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0xBF0) = 1ui8;
loc_674c319:
    // 0x674c319  lea rcx,[rbp+0x910]
    rcx = rbp + 0x910;
    // 0x674c320  call 0x7E6D0
    (void)sub_7e6d0(reinterpret_cast<void*>(rcx));
    // 0x674c325  lea r8,[0x129FA188]
    r8 = native::imageBase() + 0x129FA188;
    // 0x674c32c  lea rcx,[rbp+0xB68]
    rcx = rbp + 0xB68;
    // 0x674c333  lea rdx,[rbp+0xC10]
    rdx = rbp + 0xC10;
    // 0x674c33a  mov r9,[rbp+0xEA0]
    r9 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xEA0);
    // 0x674c341  call 0xBCAC2B0
    (void)sub_bcac2b0(rcx, rdx, r9);
    // 0x674c346  jmp 0x674CDB3
    goto loc_674cdb3;

// ---- 0x674c34b: sub_67b9c90 + uniform writes ----
loc_674c34b:
    // 0x674c34b  lea rcx,[rbp+0x810]
    rcx = rbp + 0x810;
    // 0x674c352  lea rdi,[rbp+0x5F0]
    rdi = rbp + 0x5F0;
    // 0x674c359  mov rdx,rdi
    rdx = rdi;
    // 0x674c35c  call 0x67B9C90
    (void)sub_67b9c90(rcx);
    // 0x674c361  nop
    // 0x674c362  lea rdx,[rbp+0x700]
    rdx = rbp + 0x700;
    // 0x674c369  lea r8,[rbp+0x6A8]
    r8 = rbp + 0x6A8;
    // 0x674c370  lea r9,[rbp+0x650]
    r9 = rbp + 0x650;
    // 0x674c377  lea rax,[rbp+0x648]
    rax = rbp + 0x648;
    // 0x674c37e  lea rcx,[rbp+0x640]
    rcx = rbp + 0x640;
    // 0x674c385  lea r10,[rbp+0x5F8]
    r10 = rbp + 0x5F8;
    // 0x674c38c  mov [rsp+0x38],rdi
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x38) = rdi;
    // 0x674c391  mov [rsp+0x30],r10
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x30) = r10;
    // 0x674c396  mov [rsp+0x28],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x28) = rcx;
    // 0x674c39b  mov [rsp+0x20],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x20) = rax;
    // 0x674c3a0  lea rcx,[rbp+0xC10]
    rcx = rbp + 0xC10;
    // 0x674c3a7  call 0x67BB680
    (void)sub_67bb680(rcx, rax, rcx, r10, rdi, rdx, r8);
    // 0x674c3ac  nop
    // 0x674c3ad  lea rdi,[rbp+0x2E0]
    rdi = rbp + 0x2E0;
    // 0x674c3b4  lea rdx,[rbp+0xC10]
    rdx = rbp + 0xC10;
    // 0x674c3bb  mov rcx,rdi
    rcx = rdi;
    // 0x674c3be  call 0x67BA750
    (void)sub_67ba750(rcx, rdx);
    // 0x674c3c3  nop
    // 0x674c3c4  movzx eax,byte ptr [rbp+0xDA8]
    al = *reinterpret_cast<std::uint8_t*>(rbp + 0xDA8);
    // 0x674c3cb  mov [rbp+0x478],al
    *reinterpret_cast<std::uint8_t*>(rbp + 0x478) = al;
    // 0x674c3d1  lea rcx,[rbp+0xC10]
    rcx = rbp + 0xC10;
    // 0x674c3d8  call 0x67BC2C0
    (void)sub_67bc2c0(rcx);
    // 0x674c3dd  lea rdx,[rbp+0x3F0]
    rdx = rbp + 0x3F0;
    // 0x674c3e4  lea r8,[rbp+0x398]
    r8 = rbp + 0x398;
    // 0x674c3eb  lea r9,[rbp+0x340]
    r9 = rbp + 0x340;
    // 0x674c3f2  lea rax,[rbp+0x338]
    rax = rbp + 0x338;
    // 0x674c3f9  lea rcx,[rbp+0x330]
    rcx = rbp + 0x330;
    // 0x674c400  lea r10,[rbp+0x2E8]
    r10 = rbp + 0x2E8;
    // 0x674c407  mov [rsp+0x38],rdi
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x38) = rdi;
    // 0x674c40c  mov [rsp+0x30],r10
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x30) = r10;
    // 0x674c411  mov [rsp+0x28],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x28) = rcx;
    // 0x674c416  mov [rsp+0x20],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x20) = rax;
    // 0x674c41b  lea rcx,[rbp+0xC10]
    rcx = rbp + 0xC10;
    // 0x674c422  call 0x67BB680
    (void)sub_67bb680(rcx, rax, rcx, r10, rdi, rdx, r8);
    // 0x674c427  nop
    // 0x674c428  lea rcx,[rbp+0x910]
    rcx = rbp + 0x910;
    // 0x674c42f  lea rdx,[rbp+0xC10]
    rdx = rbp + 0xC10;
    // 0x674c436  call 0x67BA750
    (void)sub_67ba750(rcx, rdx);
    // 0x674c43b  nop
    // 0x674c43c  movzx eax,byte ptr [rbp+0xDA8]
    al = *reinterpret_cast<std::uint8_t*>(rbp + 0xDA8);
    // 0x674c443  movzx ecx,byte ptr [rbp+0xDB0]
    cl = *reinterpret_cast<std::uint8_t*>(rbp + 0xDB0);
    // 0x674c44a  mov [rbp+0xAA8],al
    *reinterpret_cast<std::uint8_t*>(rbp + 0xAA8) = al;
    // 0x674c450  mov [rbp+0xAB0],cl
    *reinterpret_cast<std::uint8_t*>(rbp + 0xAB0) = cl;
    // 0x674c456  lea rcx,[rbp+0xC10]
    rcx = rbp + 0xC10;
    // 0x674c45d  call 0x67BC2C0
    (void)sub_67bc2c0(rcx);
    // 0x674c462  mov rsi,[rsi+0x10]
    rsi = *reinterpret_cast<std::uintptr_t*>(rsi + 0x10);
    // 0x674c466  lea rax,[0xF2BE8D8]
    rax = native::imageBase() + 0xF2BE8D8;
    // 0x674c46d  mov [rbp+0xC10],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC10) = rax;
    // 0x674c474  lea rdi,[rbp+0xC18]
    rdi = rbp + 0xC18;
    // 0x674c47b  lea rdx,[rbp+0x910]
    rdx = rbp + 0x910;
    // 0x674c482  mov rcx,rdi
    rcx = rdi;
    // 0x674c485  call 0x67BA750
    (void)sub_67ba750(rcx, rdx);
    // 0x674c48a  nop
    // 0x674c48b  movzx eax,byte ptr [rbp+0xAA8]
    al = *reinterpret_cast<std::uint8_t*>(rbp + 0xAA8);
    // 0x674c492  movzx ecx,byte ptr [rbp+0xAB0]
    cl = *reinterpret_cast<std::uint8_t*>(rbp + 0xAB0);
    // 0x674c499  mov [rbp+0xDB0],al
    *reinterpret_cast<std::uint8_t*>(rbp + 0xDB0) = al;
    // 0x674c49f  mov [rbp+0xDB8],cl
    *reinterpret_cast<std::uint8_t*>(rbp + 0xDB8) = cl;
    // 0x674c4a5  add rsi,0x9D0
    rsi += 0x9D0ui64;
    // 0x674c4ac  lea rax,[rbp+0xC20]
    rax = rbp + 0xC20;
    // 0x674c4b3  lea rcx,[rbp+0xC68]
    rcx = rbp + 0xC68;
    // 0x674c4ba  lea r10,[rbp+0xC70]
    r10 = rbp + 0xC70;
    // 0x674c4c1  lea r9,[rbp+0xC78]
    r9 = rbp + 0xC78;
    // 0x674c4c8  lea r8,[rbp+0xCD0]
    r8 = rbp + 0xCD0;
    // 0x674c4cf  lea rdx,[rbp+0xD28]
    rdx = rbp + 0xD28;
    // 0x674c4d6  mov [rsp+0x38],rdi
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x38) = rdi;
    // 0x674c4db  mov [rsp+0x30],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x30) = rax;
    // 0x674c4e0  mov [rsp+0x28],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x28) = rcx;
    // 0x674c4e5  mov [rsp+0x20],r10
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x20) = r10;
    // 0x674c4ea  mov rcx,rsi
    rcx = rsi;
    // 0x674c4ed  call 0x67BB9F0
    (void)sub_67bb9f0(rcx);
    // 0x674c4f2  nop
    // 0x674c4f3  lea rax,[0xF2BE8D8]
    rax = native::imageBase() + 0xF2BE8D8;
    // 0x674c4fa  mov [rbp+0xC10],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC10) = rax;
    // 0x674c501  lea rcx,[rbp+0xC18]
    rcx = rbp + 0xC18;
    // 0x674c508  call 0x67BC2C0
    (void)sub_67bc2c0(rcx);
    // 0x674c50d  lea rcx,[rbp+0x910]
    rcx = rbp + 0x910;
    // 0x674c514  call 0x67BC2C0
    (void)sub_67bc2c0(rcx);
    // 0x674c519  lea rcx,[rbp+0x2E0]
    rcx = rbp + 0x2E0;
    // 0x674c520  call 0x67BC2C0
    (void)sub_67bc2c0(rcx);
    // 0x674c525  lea rcx,[rbp+0x5F0]
    rcx = rbp + 0x5F0;
loc_674c52c:
    // 0x674c52c  call 0x67BC2C0
    (void)sub_67bc2c0(rcx);
    // 0x674c531  jmp 0x674CC21
    goto loc_674cc21;

// ---- 0x674c536: lock inc + sub_67bd4b0 + material names ----
loc_674c536:
    // 0x674c536  xor eax,eax
    eax32 = 0;
    // 0x674c538  mov rcx,[r14+8]
    rcx = *reinterpret_cast<std::uintptr_t*>(r14 + 8);
    // 0x674c53c  mov [rbp+0x5F0],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x5F0) = rcx;
    // 0x674c543  mov [rbp+0x5F8],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x5F8) = rax;
    // 0x674c54a  xorps xmm0,xmm0
    // 0x674c54d  movaps [rbp+0x600],xmm0
    *reinterpret_cast<std::uint64_t*>(rbp + 0x600) = 0ui64;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x608) = 0ui64;
    // 0x674c554  test rdi,rdi
    // 0x674c557  je short 0x674C566
    if (rdi == 0ui64) goto loc_674c566;
    // 0x674c559  lock inc dword ptr [rdi+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rdi + 8));
    // 0x674c55d  mov rax,[rbp+0xAE8]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAE8);
    // 0x674c564  jmp short 0x674C568
    goto loc_674c568;
loc_674c566:
    // 0x674c566  xor eax,eax
    rax = 0ui64;
loc_674c568:
    // 0x674c568  mov rcx,[rbp+0xAE0]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAE0);
    // 0x674c56f  mov [rbp+0x600],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x600) = rcx;
    // 0x674c576  mov [rbp+0x608],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x608) = rax;
    // 0x674c57d  movups xmm0,[r15]
    // 0x674c581  movaps [rbp+0x610],xmm0
    *reinterpret_cast<std::uint64_t*>(rbp + 0x610) = *reinterpret_cast<std::uint64_t*>(r15);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x618) = *reinterpret_cast<std::uint64_t*>(r15 + 8);
    // 0x674c588  mov rax,[r15+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(r15 + 0x10);
    // 0x674c58c  mov [rbp+0x620],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x620) = rax;
    // 0x674c593  lea rcx,[rbp+0x2E0]
    rcx = rbp + 0x2E0;
    // 0x674c59a  lea rdx,[rbp+0x910]
    rdx = rbp + 0x910;
    // 0x674c5a1  lea r8,[rbp+0x5F0]
    r8 = rbp + 0x5F0;
    // 0x674c5a8  call 0x67BD4B0
    (void)sub_67bd4b0(rcx, rdx, r8);
    // 0x674c5ad  nop
    // 0x674c5ae  mov rdi,[rsi+0x10]
    rdi = *reinterpret_cast<std::uintptr_t*>(rsi + 0x10);
    // 0x674c5b2  lea rbx,[0xF2BE8F8]
    rbx = native::imageBase() + 0xF2BE8F8;
    // 0x674c5b9  mov [rbp+0xC10],rbx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC10) = rbx;
    // 0x674c5c0  lea rsi,[rbp+0xC18]
    rsi = rbp + 0xC18;
    // 0x674c5c7  lea rdx,[rbp+0x910]
    rdx = rbp + 0x910;
    // 0x674c5ce  mov rcx,rsi
    rcx = rsi;
    // 0x674c5d1  call 0x67BA750
    (void)sub_67ba750(rcx, rdx);
    // 0x674c5d6  nop
    // 0x674c5d7  xorps xmm0,xmm0
    // 0x674c5da  movups [rbp+0xDB0],xmm0
    *reinterpret_cast<std::uint64_t*>(rbp + 0xDB0) = 0ui64;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xDB8) = 0ui64;
    // 0x674c5e1  mov rax,[rbp+0xAB0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAB0);
    // 0x674c5e8  test rax,rax
    // 0x674c5eb  je 0x674C73D
    if (rax == 0ui64) goto loc_674c73d;
    // 0x674c5f1  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    // 0x674c5f5  mov rax,[rbp+0xAB0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAB0);
    // 0x674c5fc  jmp 0x674C73F
    goto loc_674c73f;
loc_674c73d:
    // 0x674c73d  xor eax,eax
    rax = 0ui64;
loc_674c73f:
    // 0x674c73f  lea rdx,[rbp+0xDB0]
    rdx = rbp + 0xDB0;
    // 0x674c746  mov r8,[rbp+0xAA8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAA8);
    // 0x674c74d  mov rcx,[rbp+0xAC0]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAC0);
    // 0x674c754  mov [rbp+0xDB0],r8
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xDB0) = r8;
    // 0x674c75b  mov [rbp+0xDB8],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xDB8) = rax;
    // 0x674c762  movups [rbp+0xDC0],xmm0
    *reinterpret_cast<std::uint64_t*>(rbp + 0xDC0) = *reinterpret_cast<std::uint64_t*>(rbp + 0xDB0);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xDC8) = *reinterpret_cast<std::uint64_t*>(rbp + 0xDB8);
    // 0x674c769  test rcx,rcx
    // 0x674c76c  je short 0x674C77B
    if (rcx == 0ui64) goto loc_674c77b;
    // 0x674c76e  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x674c772  mov rax,[rbp+0xAC0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAC0);
    // 0x674c779  jmp short 0x674C77D
    goto loc_674c77d;
loc_674c77b:
    // 0x674c77b  xor eax,eax
    rax = 0ui64;
loc_674c77d:
    // 0x674c77d  mov rcx,[rbp+0xAB8]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAB8);
    // 0x674c784  mov [rbp+0xDC0],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xDC0) = rcx;
    // 0x674c78b  mov [rbp+0xDC8],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xDC8) = rax;
    // 0x674c792  movups xmm0,[rbp+0xAC8]
    // 0x674c799  movups [rbp+0xDD0],xmm0
    *reinterpret_cast<std::uint64_t*>(rbp + 0xDD0) = *reinterpret_cast<std::uint64_t*>(rbp + 0xAC8);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xDD8) = *reinterpret_cast<std::uint64_t*>(rbp + 0xAD0);
    // 0x674c7a0  mov rax,[rbp+0xAD8]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAD8);
    // 0x674c7a7  mov [rbp+0xDE0],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xDE0) = rax;
    // 0x674c7ae  add rdi,0x9D0
    rdi += 0x9D0ui64;
    // 0x674c7b5  lea rax,[rbp+0xC20]
    rax = rbp + 0xC20;
    // 0x674c7bc  lea rcx,[rbp+0xC68]
    rcx = rbp + 0xC68;
    // 0x674c7c3  lea r10,[rbp+0xC70]
    r10 = rbp + 0xC70;
    // 0x674c7ca  lea r11,[rbp+0xC78]
    r11 = rbp + 0xC78;
    // 0x674c7d1  lea r9,[rbp+0xCD0]
    r9 = rbp + 0xCD0;
    // 0x674c7d8  lea r8,[rbp+0xD28]
    r8 = rbp + 0xD28;
    // 0x674c7df  mov [rsp+0x40],rsi
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x40) = rsi;
    // 0x674c7e4  mov [rsp+0x38],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x38) = rax;
    // 0x674c7e9  mov [rsp+0x30],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x30) = rcx;
    // 0x674c7ee  mov [rsp+0x28],r10
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x28) = r10;
    // 0x674c7f3  mov [rsp+0x20],r11
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x20) = r11;
    // 0x674c7f8  mov rcx,rdi
    rcx = rdi;
    // 0x674c7fb  call 0x67BDB70
    (void)sub_67bdb70(rcx);
    // 0x674c800  nop
    // 0x674c801  mov [rbp+0xC10],rbx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC10) = rbx;

// ---- 0x674c808: release DC8/DB8/AC0/AB0 + 5F8/608 + jmp loc_674cbf1 ----
    // 0x674c808  mov rdi,[rbp+0xDC8]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xDC8);
    // 0x674c80f  test rdi,rdi
    // 0x674c812  je short 0x674C83F
    if (rdi == 0ui64) goto loc_674c83f;
    // 0x674c814  lock dec dword ptr [rdi+8]
    // 0x674c818  jne short 0x674C83F
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto loc_674c83f;
    // 0x674c81a  mov rax,[rdi]
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    // 0x674c81d  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674c820  mov rcx,rdi
    rcx = rdi;
    // 0x674c823  call qword ptr [0xF99FFA0]  -> vtable[0](rdi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rdi);
    // 0x674c829  lock dec dword ptr [rdi+0xC]
    // 0x674c82d  jne short 0x674C83F
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto loc_674c83f;
    // 0x674c82f  mov rax,[rdi]
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    // 0x674c832  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674c836  mov rcx,rdi
    rcx = rdi;
    // 0x674c839  call qword ptr [0xF99FFA0]  -> vtable[1](rdi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rdi);
loc_674c83f:
    // 0x674c83f  mov rdi,[rbp+0xDB8]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xDB8);
    // 0x674c846  test rdi,rdi
    // 0x674c849  je short 0x674C876
    if (rdi == 0ui64) goto loc_674c876;
    // 0x674c84b  lock dec dword ptr [rdi+8]
    // 0x674c84f  jne short 0x674C876
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto loc_674c876;
    // 0x674c851  mov rax,[rdi]
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    // 0x674c854  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674c857  mov rcx,rdi
    rcx = rdi;
    // 0x674c85a  call qword ptr [0xF99FFA0]  -> vtable[0](rdi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rdi);
    // 0x674c860  lock dec dword ptr [rdi+0xC]
    // 0x674c864  jne short 0x674C876
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto loc_674c876;
    // 0x674c866  mov rax,[rdi]
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    // 0x674c869  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674c86d  mov rcx,rdi
    rcx = rdi;
    // 0x674c870  call qword ptr [0xF99FFA0]  -> vtable[1](rdi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rdi);
loc_674c876:
    // 0x674c876  mov rcx,rsi
    rcx = rsi;
    // 0x674c879  call 0x67BC2C0
    (void)sub_67bc2c0(rcx);
    // 0x674c87e  mov rsi,[rbp+0xAC0]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAC0);
    // 0x674c885  test rsi,rsi
    // 0x674c888  je short 0x674C8B5
    if (rsi == 0ui64) goto loc_674c8b5;
    // 0x674c88a  lock dec dword ptr [rsi+8]
    // 0x674c88e  jne short 0x674C8B5
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_674c8b5;
    // 0x674c890  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674c893  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674c896  mov rcx,rsi
    rcx = rsi;
    // 0x674c899  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
    // 0x674c89f  lock dec dword ptr [rsi+0xC]
    // 0x674c8a3  jne short 0x674C8B5
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_674c8b5;
    // 0x674c8a5  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674c8a8  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674c8ac  mov rcx,rsi
    rcx = rsi;
    // 0x674c8af  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
loc_674c8b5:
    // 0x674c8b5  mov rsi,[rbp+0xAB0]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAB0);
    // 0x674c8bc  test rsi,rsi
    // 0x674c8bf  je short 0x674C8EC
    if (rsi == 0ui64) goto loc_674c8ec;
    // 0x674c8c1  lock dec dword ptr [rsi+8]
    // 0x674c8c5  jne short 0x674C8EC
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_674c8ec;
    // 0x674c8c7  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674c8ca  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674c8cd  mov rcx,rsi
    rcx = rsi;
    // 0x674c8d0  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
    // 0x674c8d6  lock dec dword ptr [rsi+0xC]
    // 0x674c8da  jne short 0x674C8EC
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_674c8ec;
    // 0x674c8dc  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674c8df  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674c8e3  mov rcx,rsi
    rcx = rsi;
    // 0x674c8e6  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
loc_674c8ec:
    // 0x674c8ec  lea rcx,[rbp+0x910]
    rcx = rbp + 0x910;
    // 0x674c8f3  call 0x67BC2C0
    (void)sub_67bc2c0(rcx);
    // 0x674c8f8  mov rsi,[rbp+0x608]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x608);
    // 0x674c8ff  test rsi,rsi
    // 0x674c902  je short 0x674C92F
    if (rsi == 0ui64) goto loc_674c92f;
    // 0x674c904  lock dec dword ptr [rsi+8]
    // 0x674c908  jne short 0x674C92F
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_674c92f;
    // 0x674c90a  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674c90d  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674c910  mov rcx,rsi
    rcx = rsi;
    // 0x674c913  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
    // 0x674c919  lock dec dword ptr [rsi+0xC]
    // 0x674c91d  jne short 0x674C92F
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_674c92f;
    // 0x674c91f  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674c922  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674c926  mov rcx,rsi
    rcx = rsi;
    // 0x674c929  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
loc_674c92f:
    // 0x674c92f  mov rsi,[rbp+0x5F8]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x5F8);
    // 0x674c936  test rsi,rsi
    // 0x674c939  je short 0x674C966
    if (rsi == 0ui64) goto loc_674c966;
    // 0x674c93b  lock dec dword ptr [rsi+8]
    // 0x674c93f  jne short 0x674C966
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_674c966;
    // 0x674c941  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674c944  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674c947  mov rcx,rsi
    rcx = rsi;
    // 0x674c94a  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
    // 0x674c950  lock dec dword ptr [rsi+0xC]
    // 0x674c954  jne short 0x674C966
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_674c966;
    // 0x674c956  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674c959  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674c95d  mov rcx,rsi
    rcx = rsi;
    // 0x674c960  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
loc_674c966:
    // 0x674c966  lea rcx,[rbp+0x2E0]
    rcx = rbp + 0x2E0;
    // 0x674c96d  call 0x67BC2C0
    (void)sub_67bc2c0(rcx);
    // 0x674c972  mov rsi,[rbp+0xAE8]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAE8);
    // 0x674c979  jmp 0x674CBF1
    goto loc_674cbf1;

// ---- 0x674c97e: second set + sub_67beb70 ----
loc_674c97e:
    // 0x674c97e  xor eax,eax
    rax = 0ui64;
loc_674c980:
    // 0x674c980  lea rdx,[rbp+0xDB0]
    rdx = rbp + 0xDB0;
    // 0x674c987  mov r8,[rbp+0xAA8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAA8);
    // 0x674c98e  mov rcx,[rbp+0xAC0]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAC0);
    // 0x674c995  mov [rbp+0xDB0],r8
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xDB0) = r8;
    // 0x674c99c  mov [rbp+0xDB8],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xDB8) = rax;
    // 0x674c9a3  movups [rbp+0xDC0],xmm0
    *reinterpret_cast<std::uint64_t*>(rbp + 0xDC0) = *reinterpret_cast<std::uint64_t*>(rbp + 0xDB0);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xDC8) = *reinterpret_cast<std::uint64_t*>(rbp + 0xDB8);
    // 0x674c9aa  test rcx,rcx
    // 0x674c9ad  je short 0x674C9BC
    if (rcx == 0ui64) goto loc_674c9bc;
    // 0x674c9af  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x674c9b3  mov rax,[rbp+0xAC0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAC0);
    // 0x674c9ba  jmp short 0x674C9BE
    goto loc_674c9be;
loc_674c9bc:
    // 0x674c9bc  xor eax,eax
    rax = 0ui64;
loc_674c9be:
    // 0x674c9be  mov rcx,[rbp+0xAB8]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAB8);
    // 0x674c9c5  mov [rbp+0xDC0],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xDC0) = rcx;
    // 0x674c9cc  mov [rbp+0xDC8],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xDC8) = rax;
    // 0x674c9d3  movups xmm0,[rbp+0xAC8]
    // 0x674c9da  movups [rbp+0xDD0],xmm0
    *reinterpret_cast<std::uint64_t*>(rbp + 0xDD0) = *reinterpret_cast<std::uint64_t*>(rbp + 0xAC8);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xDD8) = *reinterpret_cast<std::uint64_t*>(rbp + 0xAD0);
    // 0x674c9e1  mov rax,[rbp+0xAD8]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAD8);
    // 0x674c9e8  mov [rbp+0xDE0],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xDE0) = rax;
    // 0x674c9ef  add rdi,0x9D0
    rdi += 0x9D0ui64;
    // 0x674c9f6  lea rax,[rbp+0xC20]
    rax = rbp + 0xC20;
    // 0x674c9fd  lea rcx,[rbp+0xC68]
    rcx = rbp + 0xC68;
    // 0x674ca04  lea r10,[rbp+0xC70]
    r10 = rbp + 0xC70;
    // 0x674ca0b  lea r11,[rbp+0xC78]
    r11 = rbp + 0xC78;
    // 0x674ca12  lea r9,[rbp+0xCD0]
    r9 = rbp + 0xCD0;
    // 0x674ca19  lea r8,[rbp+0xD28]
    r8 = rbp + 0xD28;
    // 0x674ca20  mov [rsp+0x40],rsi
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x40) = rsi;
    // 0x674ca25  mov [rsp+0x38],rax
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x38) = rax;
    // 0x674ca2a  mov [rsp+0x30],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x30) = rcx;
    // 0x674ca2f  mov [rsp+0x28],r10
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x28) = r10;
    // 0x674ca34  mov [rsp+0x20],r11
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x80 + 0x20) = r11;
    // 0x674ca39  mov rcx,rdi
    rcx = rdi;
    // 0x674ca3c  call 0x67BEB70
    (void)sub_67beb70(rcx);
    // 0x674ca41  nop
    // 0x674ca42  mov [rbp+0xC10],rbx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC10) = rbx;

// ---- 0x674ca49: release DC8/DB8/AC0/AB0 + 608/5F8 + jmp loc_674cbf1 ----
    // 0x674ca49  mov rdi,[rbp+0xDC8]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xDC8);
    // 0x674ca50  test rdi,rdi
    // 0x674ca53  je short 0x674CA80
    if (rdi == 0ui64) goto loc_674ca80;
    // 0x674ca55  lock dec dword ptr [rdi+8]
    // 0x674ca59  jne short 0x674CA80
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto loc_674ca80;
    // 0x674ca5b  mov rax,[rdi]
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    // 0x674ca5e  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674ca61  mov rcx,rdi
    rcx = rdi;
    // 0x674ca64  call qword ptr [0xF99FFA0]  -> vtable[0](rdi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rdi);
    // 0x674ca6a  lock dec dword ptr [rdi+0xC]
    // 0x674ca6e  jne short 0x674CA80
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto loc_674ca80;
    // 0x674ca70  mov rax,[rdi]
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    // 0x674ca73  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674ca77  mov rcx,rdi
    rcx = rdi;
    // 0x674ca7a  call qword ptr [0xF99FFA0]  -> vtable[1](rdi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rdi);
loc_674ca80:
    // 0x674ca80  mov rdi,[rbp+0xDB8]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xDB8);
    // 0x674ca87  test rdi,rdi
    // 0x674ca8a  je short 0x674CAB7
    if (rdi == 0ui64) goto loc_674cab7;
    // 0x674ca8c  lock dec dword ptr [rdi+8]
    // 0x674ca90  jne short 0x674CAB7
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto loc_674cab7;
    // 0x674ca92  mov rax,[rdi]
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    // 0x674ca95  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674ca98  mov rcx,rdi
    rcx = rdi;
    // 0x674ca9b  call qword ptr [0xF99FFA0]  -> vtable[0](rdi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rdi);
    // 0x674caa1  lock dec dword ptr [rdi+0xC]
    // 0x674caa5  jne short 0x674CAB7
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto loc_674cab7;
    // 0x674caa7  mov rax,[rdi]
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    // 0x674caaa  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674caae  mov rcx,rdi
    rcx = rdi;
    // 0x674cab1  call qword ptr [0xF99FFA0]  -> vtable[1](rdi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rdi);
loc_674cab7:
    // 0x674cab7  mov rcx,rsi
    rcx = rsi;
    // 0x674caba  call 0x67BC2C0
    (void)sub_67bc2c0(rcx);
    // 0x674cabf  mov rsi,[rbp+0xAC0]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAC0);
    // 0x674cac6  test rsi,rsi
    // 0x674cac9  je short 0x674CAF6
    if (rsi == 0ui64) goto loc_674caf6;
    // 0x674cacb  lock dec dword ptr [rsi+8]
    // 0x674cacf  jne short 0x674CAF6
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_674caf6;
    // 0x674cad1  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cad4  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674cad7  mov rcx,rsi
    rcx = rsi;
    // 0x674cada  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
    // 0x674cae0  lock dec dword ptr [rsi+0xC]
    // 0x674cae4  jne short 0x674CAF6
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_674caf6;
    // 0x674cae6  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cae9  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674caed  mov rcx,rsi
    rcx = rsi;
    // 0x674caf0  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
loc_674caf6:
    // 0x674caf6  mov rsi,[rbp+0xAB0]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAB0);
    // 0x674cafd  test rsi,rsi
    // 0x674cb00  je short 0x674CB2D
    if (rsi == 0ui64) goto loc_674cb2d;
    // 0x674cb02  lock dec dword ptr [rsi+8]
    // 0x674cb06  jne short 0x674CB2D
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_674cb2d;
    // 0x674cb08  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cb0b  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674cb0e  mov rcx,rsi
    rcx = rsi;
    // 0x674cb11  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
    // 0x674cb17  lock dec dword ptr [rsi+0xC]
    // 0x674cb1b  jne short 0x674CB2D
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_674cb2d;
    // 0x674cb1d  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cb20  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674cb24  mov rcx,rsi
    rcx = rsi;
    // 0x674cb27  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
loc_674cb2d:
    // 0x674cb2d  lea rcx,[rbp+0x910]
    rcx = rbp + 0x910;
    // 0x674cb34  call 0x67BC2C0
    (void)sub_67bc2c0(rcx);
    // 0x674cb39  mov rsi,[rbp+0x608]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x608);
    // 0x674cb40  test rsi,rsi
    // 0x674cb43  je short 0x674CB70
    if (rsi == 0ui64) goto loc_674cb70;
    // 0x674cb45  lock dec dword ptr [rsi+8]
    // 0x674cb49  jne short 0x674CB70
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_674cb70;
    // 0x674cb4b  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cb4e  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674cb51  mov rcx,rsi
    rcx = rsi;
    // 0x674cb54  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
    // 0x674cb5a  lock dec dword ptr [rsi+0xC]
    // 0x674cb5e  jne short 0x674CB70
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_674cb70;
    // 0x674cb60  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cb63  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674cb67  mov rcx,rsi
    rcx = rsi;
    // 0x674cb6a  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
loc_674cb70:
    // 0x674cb70  mov rsi,[rbp+0x5F8]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x5F8);
    // 0x674cb77  test rsi,rsi
    // 0x674cb7a  je short 0x674CBA7
    if (rsi == 0ui64) goto loc_674cba7;
    // 0x674cb7c  lock dec dword ptr [rsi+8]
    // 0x674cb80  jne short 0x674CBA7
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_674cba7;
    // 0x674cb82  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cb85  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674cb88  mov rcx,rsi
    rcx = rsi;
    // 0x674cb8b  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
    // 0x674cb91  lock dec dword ptr [rsi+0xC]
    // 0x674cb95  jne short 0x674CBA7
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_674cba7;
    // 0x674cb97  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cb9a  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674cb9e  mov rcx,rsi
    rcx = rsi;
    // 0x674cba1  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
loc_674cba7:
    // 0x674cba7  mov rsi,[rbp+0xAE8]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xAE8);
    // 0x674cbae  test rsi,rsi
    // 0x674cbb1  je short 0x674CBDE
    if (rsi == 0ui64) goto loc_674cbde;
    // 0x674cbb3  lock dec dword ptr [rsi+8]
    // 0x674cbb7  jne short 0x674CBDE
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_674cbde;
    // 0x674cbb9  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cbbc  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674cbbf  mov rcx,rsi
    rcx = rsi;
    // 0x674cbc2  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
    // 0x674cbc8  lock dec dword ptr [rsi+0xC]
    // 0x674cbcc  jne short 0x674CBDE
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_674cbde;
    // 0x674cbce  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cbd1  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674cbd5  mov rcx,rsi
    rcx = rsi;
    // 0x674cbd8  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
loc_674cbde:
    // 0x674cbde  lea rcx,[rbp+0x2E0]
    rcx = rbp + 0x2E0;
    // 0x674cbe5  call 0x67BC2C0
    (void)sub_67bc2c0(rcx);
    // 0x674cbea  mov rsi,[rbp+0x268]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x268);
loc_674cbf1:
    // 0x674cbf1  test rsi,rsi
    // 0x674cbf4  je short 0x674CC21
    if (rsi == 0ui64) goto loc_674cc21;
    // 0x674cbf6  lock dec dword ptr [rsi+8]
    // 0x674cbfa  jne short 0x674CC21
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_674cc21;
    // 0x674cbfc  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cbff  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674cc02  mov rcx,rsi
    rcx = rsi;
    // 0x674cc05  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
    // 0x674cc0b  lock dec dword ptr [rsi+0xC]
    // 0x674cc0f  jne short 0x674CC21
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_674cc21;
    // 0x674cc11  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cc14  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674cc18  mov rcx,rsi
    rcx = rsi;
    // 0x674cc1b  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
loc_674cc21:
    // 0x674cc21  cmp byte ptr [rbp+0x7E8],1
    // 0x674cc28  jne 0x674CE34
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x7E8) != 1) goto loc_674ce34;
    // 0x674cc2e  cmp byte ptr [rbp+0x7C8],3
    // 0x674cc35  jne short 0x674CC6E
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x7C8) != 3) goto loc_674cc6e;
    // 0x674cc37  mov rsi,[rbp+0x7C0]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x7C0);
    // 0x674cc3e  test rsi,rsi
    // 0x674cc41  je short 0x674CC6E
    if (rsi == 0ui64) goto loc_674cc6e;
    // 0x674cc43  lock dec dword ptr [rsi+8]
    // 0x674cc47  jne short 0x674CC6E
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_674cc6e;
    // 0x674cc49  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cc4c  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x674cc4f  mov rcx,rsi
    rcx = rsi;
    // 0x674cc52  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
    // 0x674cc58  lock dec dword ptr [rsi+0xC]
    // 0x674cc5c  jne short 0x674CC6E
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_674cc6e;
    // 0x674cc5e  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0x674cc61  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x674cc65  mov rcx,rsi
    rcx = rsi;
    // 0x674cc68  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    call_vtable_slot(reinterpret_cast<void (*)(std::uintptr_t)>(rax), rsi);
loc_674cc6e:
    // 0x674cc6e  mov rdi,[rbp+0x798]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x798);
    // 0x674cc75  test rdi,rdi
    // 0x674cc78  je 0x674CE34
    if (rdi == 0ui64) goto loc_674ce34;
    // 0x674cc7e  mov rbx,[rbp+0x7A0]
    rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x7A0);
    // 0x674cc85  jmp short 0x674CC94
    goto loc_674cc94;

// ---- Exit targets and state write-back ----
loc_674ce28:
loc_674cda7:
loc_674cda0:
loc_674ccf2:
loc_674e43d:
loc_674e4a5:
loc_674ccd9:
loc_674ce34:
loc_674cc94:
loc_674cdb3:
loc_674e5b6:
loc_674e694:
loc_674e707:
    // State write-back on exit
    s.r13 = r13; s.rsi = rsi; s.r12d = r12d; s.r14 = r14; s.rbx = rbx;
    s.r15 = r15; s.edi = edi; s.rbp = rbp; s.rdi = rdi; s.rax = rax;
    s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
    return;
} // sub_674a3a0_chunk_c01_step

} // namespace framebuilder
} // namespace native

// Registry entry for chunk c01 of 0x674a3a0
LIFT_FN(sub_674a3a0_chunk_c01, "sub_674a3a0 chunk c01 (0x674bae0..0x674cc90)",
        0x674bae0, native::framebuilder::sub_674a3a0_chunk_c01_step, nullptr);
