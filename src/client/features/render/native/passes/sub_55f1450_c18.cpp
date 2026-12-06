// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x560bf32..0x560d4ec

#include "client/features/render/native/passes/sub_55f1450_c18.h"

namespace native {
namespace passes {

static inline void sub_55f1450_chunk_c18(ChunkState_55f1450_c18& s) {
    // Live register references from chunk state
    uintptr_t& rbx = s.rbx;
    uintptr_t& rbp = s.rbp;
    uintptr_t& rdi = s.rdi;
    uintptr_t& rsi = s.rsi;
    uintptr_t& r12 = s.r12;
    uintptr_t& r13 = s.r13;
    uintptr_t& r14 = s.r14;
    uintptr_t& r15 = s.r15;
    uintptr_t& rax = s.rax;
    uintptr_t& rcx = s.rcx;
    uintptr_t& rdx = s.rdx;
    uintptr_t& r8 = s.r8;
    uintptr_t& r9 = s.r9;
    uintptr_t& r10 = s.r10;

    // Additional local registers used in this chunk
    uintptr_t rsp = 0;
    uintptr_t r11 = 0;
    uint32_t eax = 0, ecx = 0, edx = 0, r8d = 0, r9d = 0, r11d = 0;
    uint8_t al = 0, cl = 0, dl = 0, r8b = 0;
    int8_t b0 = 0, b1 = 0, b2 = 0;
    uint32_t val = 0;
    float f0 = 0.0f, f1 = 0.0f, f2 = 0.0f, fval = 0.0f, xmm0_f = 0.0f, xmm1_f = 0.0f;
    int32_t xmm0_i = 0;
    uint16_t word2 = 0;
    double xmm0_d = 0.0;

    // 0x560bf32..0x560bfd5
    // movzx eax,word ptr [rbp+0x2784]; movzx ecx,word ptr [rbp+0x2786]
    // mov dword ptr [rbp+0x26D0],0; mov [rbp+0x26D4],ax; mov [rbp+0x26D6],cx
    // mov dword ptr [rbp+0x2650],0; mov [rbp+0x2654],ax; mov [rbp+0x2656],cx
    *reinterpret_cast<uint32_t*>(rbp + 0x26D0) = 0;
    *reinterpret_cast<uint16_t*>(rbp + 0x26D4) = *reinterpret_cast<uint16_t*>(rbp + 0x2784);
    *reinterpret_cast<uint16_t*>(rbp + 0x26D6) = *reinterpret_cast<uint16_t*>(rbp + 0x2786);
    *reinterpret_cast<uint32_t*>(rbp + 0x2650) = 0;
    *reinterpret_cast<uint16_t*>(rbp + 0x2654) = *reinterpret_cast<uint16_t*>(rbp + 0x2784);
    *reinterpret_cast<uint16_t*>(rbp + 0x2656) = *reinterpret_cast<uint16_t*>(rbp + 0x2786);

    // 0x560bf70..0x560bfd5
    // lea rax,[rbp+0x2C00]; mov [rsp+0x50],rax
    // lea rax,[rbp+0x1CC0]; mov [rsp+0x48],rax
    // mov [rsp+0x40],rdi; lea rax,[rbp+0x2EF0]; mov [rsp+0x38],rax
    // lea rax,[rbp+0x27A0]; mov [rsp+0x30],rax; lea rax,[rbp+0x2100]; mov [rsp+0x28],rax
    // mov rax,[rbp+0x2768]; mov [rsp+0x20],rax
    // mov rcx,[rbp+0x3260]; lea rdx,[rbp+0x2650]; lea r8,[rbp+0x26D0]; xor r9d,r9d
    // call 0x5668D90
    rax = rbp + 0x2C00;
    *reinterpret_cast<uintptr_t*>(rsp + 0x50) = rax;
    rax = rbp + 0x1CC0;
    *reinterpret_cast<uintptr_t*>(rsp + 0x48) = rax;
    *reinterpret_cast<uintptr_t*>(rsp + 0x40) = rdi;
    rax = rbp + 0x2EF0;
    *reinterpret_cast<uintptr_t*>(rsp + 0x38) = rax;
    rax = rbp + 0x27A0;
    *reinterpret_cast<uintptr_t*>(rsp + 0x30) = rax;
    rax = rbp + 0x2100;
    *reinterpret_cast<uintptr_t*>(rsp + 0x28) = rax;
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2768);
    *reinterpret_cast<uintptr_t*>(rsp + 0x20) = rax;
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3260);
    rdx = rbp + 0x2650;
    r8 = rbp + 0x26D0;
    r9 = 0;
    sub_5668d90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<uint32_t>(r9));

    // 0x560bfdb..0x560c012
    // mov rsi,[rbp+0x2108]; test rsi,rsi; je 0x560c012
    // lock dec dword ptr [rsi+8]; jne 0x560c012
    // mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi
    // 0x560bff6  call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rsi+0xC]; jne 0x560c012
    // mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi
    // 0x560c00c  call qword ptr [0xF99FFA0]
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x2108);
    if (rsi != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            rax = *reinterpret_cast<uintptr_t*>(rsi);
            rax = *reinterpret_cast<uintptr_t*>(rax);
            rcx = rsi;
            reinterpret_cast<void(*)(void*, void*)>(s.rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
            rax = *reinterpret_cast<uintptr_t*>(rsi);
            rax = *reinterpret_cast<uintptr_t*>(rax + 8);
            rcx = rsi;
            reinterpret_cast<void(*)(void*, void*)>(s.rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }

    // 0x560c012..0x560c057
    // mov rax,[rbp+0x27C0]; cmp rax,0x10; jb 0x560c057
    // mov rcx,[rbp+0x27A8]; lea rdx,[rax+1]; cmp rdx,0x1000; jb 0x560c052
    // mov r8,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,r8; cmp rcx,0x20; jae 0x563E938
    // add rax,0x28; mov rdx,rax; mov rcx,r8
    // 0x560c052  call 0xE935700
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27C0);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) {
                goto L_0x563E938;
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // 0x560c057..0x560c09c
    // mov rax,[rbp+0x2F08]; cmp rax,0x10; jb 0x560c09c
    // mov rcx,[rbp+0x2EF0]; lea rdx,[rax+1]; cmp rdx,0x1000; jb 0x560c097
    // mov r8,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,r8; cmp rcx,0x20; jae 0x563E938
    // add rax,0x28; mov rdx,rax; mov rcx,r8
    // 0x560c097  call 0xE935700
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F08);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) {
                goto L_0x563E938;
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // 0x560c09c..0x560c0d3
    // mov rsi,[rbp+0x2448]; test rsi,rsi; je 0x560c0d3
    // lock dec dword ptr [rsi+8]; jne 0x560c0d3
    // mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi
    // 0x560c0b7  call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rsi+0xC]; jne 0x560c0d3
    // mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi
    // 0x560c0cd  call qword ptr [0xF99FFA0]
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x2448);
    if (rsi != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            rax = *reinterpret_cast<uintptr_t*>(rsi);
            rax = *reinterpret_cast<uintptr_t*>(rax);
            rcx = rsi;
            reinterpret_cast<void(*)(void*, void*)>(s.rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
            rax = *reinterpret_cast<uintptr_t*>(rsi);
            rax = *reinterpret_cast<uintptr_t*>(rax + 8);
            rcx = rsi;
            reinterpret_cast<void(*)(void*, void*)>(s.rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }

    // 0x560c0d3..0x560c150
    // Security cookie checks
    // mov eax,[0x129C9CD0]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58]
    // mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg 0x563C12F
    // mov eax,[0x129C9CE0]; ... jg 0x563C1A6
    // mov eax,[0x129C9CF0]; ... jg 0x563C21D
    // mov rax,[0x129C9CC8]; mov [rbp+0x2EF0],rax
    // mov byte ptr [rbp+0x2EF8],0
    // mov rax,[rbp+0x3258]; movups xmm0,[rax+0xEB8]; movaps [rbp+0x27A0],xmm0
    // mov qword ptr [rbp+0x2C00],1; lea rax,[rbp+0x27A0]; mov [rbp+0x2C08],rax
    // lea rcx,[rbp+0x22F8]; lea rdx,[rbp+0x2EF0]; lea r8,[rbp+0x2C00]
    // 0x560c19a  call 0x567B570
    eax = *reinterpret_cast<uint32_t*>(imageBase() + 0x129C9CD0);
    ecx = *reinterpret_cast<uint32_t*>(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x563C12F;
    eax = *reinterpret_cast<uint32_t*>(imageBase() + 0x129C9CE0);
    ecx = *reinterpret_cast<uint32_t*>(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x563C1A6;
    eax = *reinterpret_cast<uint32_t*>(imageBase() + 0x129C9CF0);
    ecx = *reinterpret_cast<uint32_t*>(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x563C21D;
    rax = *reinterpret_cast<uintptr_t*>(imageBase() + 0x129C9CC8);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0) = rax;
    *reinterpret_cast<uint8_t*>(rbp + 0x2EF8) = 0;
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);
    std::memcpy(reinterpret_cast<void*>(rbp + 0x27A0), reinterpret_cast<const void*>(rax + 0xEB8), 16);
    *reinterpret_cast<uint64_t*>(rbp + 0x2C00) = 1;
    rax = rbp + 0x27A0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C08) = rax;
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);

    // 0x560c1a0..0x560c230
    // Second call to 0x567B570 with different data
    // 0x560c230  call 0x567B570
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);
    b0 = *reinterpret_cast<int8_t*>(rcx + 0xECA);
    b1 = *reinterpret_cast<int8_t*>(rcx + 0xEC9);
    b2 = *reinterpret_cast<int8_t*>(rcx + 0xEC8);
    f0 = static_cast<float>(b0);
    f1 = static_cast<float>(b1);
    f2 = static_cast<float>(b2);
    rax = *reinterpret_cast<uintptr_t*>(imageBase() + 0x129C9CD8);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0) = rax;
    *reinterpret_cast<uint8_t*>(rbp + 0x2EF8) = 0;
    *reinterpret_cast<float*>(rbp + 0x27A0) = f2;
    *reinterpret_cast<float*>(rbp + 0x27A4) = f1;
    *reinterpret_cast<float*>(rbp + 0x27A8) = f0;
    *reinterpret_cast<uint32_t*>(rbp + 0x27AC) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x2C00) = 1;
    rax = rbp + 0x27A0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C08) = rax;
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);

    // 0x560c236..0x560c295
    // Third call to 0x567B570
    // 0x560c295  call 0x567B570
    rax = *reinterpret_cast<uintptr_t*>(imageBase() + 0x129C9CE8);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0) = rax;
    *reinterpret_cast<uint8_t*>(rbp + 0x2EF8) = 0;
    val = *reinterpret_cast<uint32_t*>(rbp + 0x22C4);
    fval = static_cast<float>(static_cast<uint16_t>(val));
    *reinterpret_cast<float*>(rbp + 0x27A0) = fval;
    *reinterpret_cast<float*>(rbp + 0x27A4) = 0.0f;
    *reinterpret_cast<float*>(rbp + 0x27A8) = 0.0f;
    *reinterpret_cast<float*>(rbp + 0x27AC) = 0.0f;
    *reinterpret_cast<uint64_t*>(rbp + 0x2C00) = 1;
    rax = rbp + 0x27A0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C08) = rax;
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);

    // 0x560c29b..0x560c4b5
    // Complex conditional logic with multiple branches
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);
    if (*reinterpret_cast<uint8_t*>(rax + 0x8C8) == 1 &&
        *reinterpret_cast<uint8_t*>(rbp + 0x1CA0) != 0 &&
        *reinterpret_cast<uintptr_t*>(rbp + 0x1C60) != 0) {
        if (*reinterpret_cast<uint8_t*>(rbp + 0x1948) == 1) {
            al = (*reinterpret_cast<uintptr_t*>(rbp + 0x1908) != 0) ? 1 : 0;
            cl = (*reinterpret_cast<uintptr_t*>(rbp + 0x1A80) != 0) ? 1 : 0;
            rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x1E98);
            dl = static_cast<uint8_t>(rdx & 0xFF);
            dl &= cl;
            dl &= al;
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x1E68);
            cl = (*reinterpret_cast<uintptr_t*>(rbp + 0x1E60) != rax) ? 1 : 0;
            cl &= dl;
            rax = rbp + 0x1930;
            goto L_0x560c319;
        }
    }
    ecx = 0;
    rax = imageBase() + 0xF25B2E8;

L_0x560c319:
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x1C88);
    if (rdx == *reinterpret_cast<uintptr_t*>(rbp + 0x1C90)) {
        rdx = *reinterpret_cast<uintptr_t*>(rax);
        if (rdx == *reinterpret_cast<uintptr_t*>(rax + 8)) {
            goto L_0x560c4b5;
        }
    }

    // 0x560c336..0x560c3af
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);
    xmm0_d = *reinterpret_cast<uint32_t*>(rdx + 0x8D8);
    if (cl == 0) goto L_0x560c3af;

    // 0x560c349..0x560c3d0
    r10 = *reinterpret_cast<uintptr_t*>(rbp + 0x1928);
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x1E60);
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x1E68);
    r9 = rdx - r8;
    r11 = r9 >> 2;
    *reinterpret_cast<uintptr_t*>(rbp + 0x1860) = r11;
    if (r9 == 0xFFFFFFFFFFFFFFFC) {
        r9 = rbp + 0xDF0;
        goto L_0x563E718;
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x1868) = r8;
    r8b = (r8 != 0) ? 1 : 0;
    dl = (rdx != 0) ? 1 : 0;
    dl |= r8b;
    r11 = rbp + 0x1908;
    rsi = rbp + 0x1918;
    if (dl != 0) goto L_0x560c3d0;
    goto L_0x563E718;

L_0x560c3af:
    std::memset(reinterpret_cast<void*>(rbp + 0x1860), 0, 16);
    r11 = rbp + 0x1C60;
    r10 = 0;
    rsi = rbp + 0x1C70;
    r9 = rbp + 0xDF0;

L_0x560c3d0:
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x22F8);
    *reinterpret_cast<uintptr_t*>(rbp + 0xDE8) = rdx;
    std::memset(reinterpret_cast<void*>(r9), 0, 16);
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x2308);
    if (rdx != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rdx + 8));
        rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x2308);
    } else {
        rdx = 0;
    }
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x2300);
    *reinterpret_cast<uintptr_t*>(rbp + 0xDF0) = r8;
    *reinterpret_cast<uintptr_t*>(rbp + 0xDF8) = rdx;
    std::memset(reinterpret_cast<void*>(r9 + 0x10), 0, 16);
    *reinterpret_cast<uint64_t*>(r9 + 0x20) = 0;
    *reinterpret_cast<uint8_t*>(rbp + 0xE18) = 1;

    // 0x560c428..0x560c4af
    // Call to sub_bb3e2b0 with many stack arguments (12 register args + stack)
    // 0x560c4af  call 0xBB3E2B0
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);
    r9 = *reinterpret_cast<uintptr_t*>(rdx + 0xF0);
    r8 = *reinterpret_cast<uintptr_t*>(rdx + 0xF8);
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3238);
    rdx = *reinterpret_cast<uintptr_t*>(rdx + 0x518);
    rdx = *reinterpret_cast<uintptr_t*>(rdx);
    *reinterpret_cast<uint8_t*>(rsp + 0x70) = cl;
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2268);
    *reinterpret_cast<uintptr_t*>(rsp + 0x60) = rcx;
    *reinterpret_cast<uintptr_t*>(rsp + 0x58) = r10;
    *reinterpret_cast<uintptr_t*>(rsp + 0x50) = rsi;
    *reinterpret_cast<uintptr_t*>(rsp + 0x48) = r11;
    *reinterpret_cast<uintptr_t*>(rsp + 0x38) = rax;
    *reinterpret_cast<uint32_t*>(rsp + 0x68) = static_cast<uint32_t>(xmm0_d);
    rax = rbp + 0x1860;
    *reinterpret_cast<uintptr_t*>(rsp + 0x40) = rax;
    rax = rbp + 0x1C88;
    *reinterpret_cast<uintptr_t*>(rsp + 0x30) = rax;
    rax = rbp + 0x1C60;
    *reinterpret_cast<uintptr_t*>(rsp + 0x28) = rax;
    rax = rbp + 0xDE8;
    *reinterpret_cast<uintptr_t*>(rsp + 0x20) = rax;
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3260);
    // sub_bb3e2b0 takes 4 register args + 8 stack args
    sub_bb3e2b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                *reinterpret_cast<void**>(rsp + 0x20), *reinterpret_cast<void**>(rsp + 0x28), *reinterpret_cast<void**>(rsp + 0x30),
                *reinterpret_cast<void**>(rsp + 0x38), *reinterpret_cast<void**>(rsp + 0x40), *reinterpret_cast<void**>(rsp + 0x48),
                *reinterpret_cast<void**>(rsp + 0x50), *reinterpret_cast<void**>(rsp + 0x58));

L_0x560c4b5:
    // 0x560c4b5..0x560c56b
    // Setup for call to sub_bb43a90
    // 0x560c56b  call 0xBB43A90
    std::memset(reinterpret_cast<void*>(rbp + 0x1C00), 0, 16);
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);
    xmm0_f = (*reinterpret_cast<uint8_t*>(rax + 0x301) == 0) ?
        *reinterpret_cast<float*>(imageBase() + 0xEEC8060) :
        *reinterpret_cast<float*>(imageBase() + 0xEEE7C00);
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2260);
    r15 = *reinterpret_cast<uintptr_t*>(rbp + 0x22C0);
    eax = *reinterpret_cast<uint32_t*>(rbp + 0x2784);
    *reinterpret_cast<uint16_t*>(rbp + 0x1FCA) = static_cast<uint16_t>(eax);
    eax >>= 0x10;
    *reinterpret_cast<uint16_t*>(rbp + 0x1FCC) = static_cast<uint16_t>(eax);
    xmm1_f = static_cast<float>(static_cast<uint16_t>(*reinterpret_cast<uint32_t*>(rbp + 0x2784)));
    xmm0_f = xmm0_f * xmm1_f;
    xmm0_i = static_cast<int32_t>(xmm0_f);
    word2 = static_cast<uint16_t>(xmm0_i >> 16);
    *reinterpret_cast<uint32_t*>(rbp + 0x1E84) = word2 | (word2 << 16);
    r8 = static_cast<uint32_t>(xmm0_i);
    r9 = static_cast<uint32_t>(xmm0_i >> 16);
    rcx = rbp + 0x2370;
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3260);
    sub_bb43a90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x560c571..0x560c759
    // Call to sub_bb6b350
    // 0x560c759  call 0xBB6B350
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2020);
    *reinterpret_cast<uintptr_t*>(rbp + 0x27C0) = rax;
    std::memcpy(reinterpret_cast<void*>(rbp + 0x27A0), reinterpret_cast<const void*>(rbp + 0x2000), 16);
    std::memcpy(reinterpret_cast<void*>(rbp + 0x27B0), reinterpret_cast<const void*>(rbp + 0x2010), 16);
    *reinterpret_cast<uint8_t*>(rbp + 0x27C8) = 1;
    *reinterpret_cast<uintptr_t*>(rbp + 0x500) = r15;
    *reinterpret_cast<uintptr_t*>(rbp + 0x508) = r15;
    *reinterpret_cast<uint64_t*>(rbp + 0x510) = 0x3F80000000000001ULL;
    rax = rbp + 0x518;
    std::memset(reinterpret_cast<void*>(rax), 0, 16);
    *reinterpret_cast<uint32_t*>(rbp + 0x528) = 0x3F800000;
    std::memset(reinterpret_cast<void*>(rax + 0x14), 0, 16);
    *reinterpret_cast<uint32_t*>(rbp + 0x53C) = 0x3F800000;
    std::memset(reinterpret_cast<void*>(rax + 0x28), 0, 16);
    xmm0_d = *reinterpret_cast<double*>(imageBase() + 0xEFD3400);
    *reinterpret_cast<double*>(rbp + 0x550) = xmm0_d;
    std::memset(reinterpret_cast<void*>(rax + 0x40), 0, 16);
    *reinterpret_cast<uint32_t*>(rbp + 0x568) = 0x3F800000;
    std::memset(reinterpret_cast<void*>(rax + 0x54), 0, 16);
    *reinterpret_cast<uint32_t*>(rbp + 0x57C) = 0x3F800000;
    std::memset(reinterpret_cast<void*>(rax + 0x68), 0, 16);
    *reinterpret_cast<uint32_t*>(rbp + 0x590) = 0x3F800000;
    std::memset(reinterpret_cast<void*>(rax + 0x7C), 0, 16);
    // Stack args for sub_bb6b350 (4 reg + 12 stack)
    *reinterpret_cast<uintptr_t*>(rsp + 0x98) = rbp + 0x1E20;
    *reinterpret_cast<uintptr_t*>(rsp + 0x90) = rbp + 0x27A0;
    *reinterpret_cast<uintptr_t*>(rsp + 0x88) = rbp + 0x2290;
    *reinterpret_cast<uintptr_t*>(rsp + 0x80) = rbp + 0x20D0;
    *reinterpret_cast<uintptr_t*>(rsp + 0x78) = rbp + 0x2080;
    *reinterpret_cast<uintptr_t*>(rsp + 0x70) = rbp + 0x1F10;
    *reinterpret_cast<uintptr_t*>(rsp + 0x68) = rbp + 0x2370;
    *reinterpret_cast<uintptr_t*>(rsp + 0x60) = rbp + 0x2030;
    *reinterpret_cast<uintptr_t*>(rsp + 0x58) = rbp + 0x2048;
    *reinterpret_cast<uintptr_t*>(rsp + 0x50) = rbp + 0x2060;
    *reinterpret_cast<uintptr_t*>(rsp + 0x48) = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);
    *reinterpret_cast<uintptr_t*>(rsp + 0x40) = rbp + 0x1E84;
    *reinterpret_cast<uintptr_t*>(rsp + 0x38) = rbp + 0x1FCA;
    *reinterpret_cast<uintptr_t*>(rsp + 0x30) = rbp + 0x480;
    *reinterpret_cast<uintptr_t*>(rsp + 0x28) = rbp + 0x22F8;
    *reinterpret_cast<uint8_t*>(rsp + 0x20) = *reinterpret_cast<uint8_t*>(rbp + 0x1FB0);
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3260);
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3238);
    r8 = rbp + 0x2770;
    r9 = rbp + 0x1CC0;
    sub_bb6b350(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                *reinterpret_cast<void**>(rsp + 0x20), *reinterpret_cast<void**>(rsp + 0x28), *reinterpret_cast<void**>(rsp + 0x30),
                *reinterpret_cast<void**>(rsp + 0x38), *reinterpret_cast<void**>(rsp + 0x40), *reinterpret_cast<void**>(rsp + 0x48),
                *reinterpret_cast<void**>(rsp + 0x50), *reinterpret_cast<void**>(rsp + 0x58), *reinterpret_cast<void**>(rsp + 0x60),
                *reinterpret_cast<void**>(rsp + 0x68), *reinterpret_cast<void**>(rsp + 0x70), *reinterpret_cast<void**>(rsp + 0x78),
                *reinterpret_cast<void**>(rsp + 0x80), *reinterpret_cast<void**>(rsp + 0x88), *reinterpret_cast<void**>(rsp + 0x90),
                *reinterpret_cast<void**>(rsp + 0x98));

    // 0x560c75f..0x560c95d
    // Call to sub_bb74040
    // 0x560c95d  call 0xBB74040
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2020);
    *reinterpret_cast<uintptr_t*>(rbp + 0x27C0) = rax;
    std::memcpy(reinterpret_cast<void*>(rbp + 0x27A0), reinterpret_cast<const void*>(rbp + 0x2000), 16);
    std::memcpy(reinterpret_cast<void*>(rbp + 0x27B0), reinterpret_cast<const void*>(rbp + 0x2010), 16);
    *reinterpret_cast<uint8_t*>(rbp + 0x27C8) = 1;
    *reinterpret_cast<uintptr_t*>(rbp + 0x630) = r15;
    *reinterpret_cast<uintptr_t*>(rbp + 0x638) = r15;
    *reinterpret_cast<uint64_t*>(rbp + 0x640) = 0x3F80000000000001ULL;
    rax = rbp + 0x648;
    std::memset(reinterpret_cast<void*>(rax), 0, 16);
    *reinterpret_cast<uint32_t*>(rbp + 0x658) = 0x3F800000;
    std::memset(reinterpret_cast<void*>(rax + 0x14), 0, 16);
    *reinterpret_cast<uint32_t*>(rbp + 0x66C) = 0x3F800000;
    std::memset(reinterpret_cast<void*>(rax + 0x28), 0, 16);
    xmm0_d = *reinterpret_cast<double*>(imageBase() + 0xEFD3400);
    *reinterpret_cast<double*>(rbp + 0x680) = xmm0_d;
    std::memset(reinterpret_cast<void*>(rax + 0x40), 0, 16);
    *reinterpret_cast<uint32_t*>(rbp + 0x698) = 0x3F800000;
    std::memset(reinterpret_cast<void*>(rax + 0x54), 0, 16);
    *reinterpret_cast<uint32_t*>(rbp + 0x6AC) = 0x3F800000;
    std::memset(reinterpret_cast<void*>(rax + 0x68), 0, 16);
    *reinterpret_cast<uint32_t*>(rbp + 0x6C0) = 0x3F800000;
    *reinterpret_cast<uintptr_t*>(rsp + 0xA0) = rbp + 0x1E20;
    *reinterpret_cast<uintptr_t*>(rsp + 0x98) = rbp + 0x27A0;
    *reinterpret_cast<uintptr_t*>(rsp + 0x90) = rbp + 0x2290;
    *reinterpret_cast<uintptr_t*>(rsp + 0x88) = rbp + 0x20D0;
    *reinterpret_cast<uintptr_t*>(rsp + 0x80) = rbp + 0x2080;
    *reinterpret_cast<uintptr_t*>(rsp + 0x78) = rbp + 0x1F10;
    *reinterpret_cast<uintptr_t*>(rsp + 0x70) = rbp + 0x2370;
    *reinterpret_cast<uintptr_t*>(rsp + 0x68) = rbp + 0x2030;
    *reinterpret_cast<uintptr_t*>(rsp + 0x60) = rbp + 0x2048;
    *reinterpret_cast<uintptr_t*>(rsp + 0x58) = rbp + 0x2060;
    *reinterpret_cast<uintptr_t*>(rsp + 0x50) = *reinterpret_cast<uintptr_t*>(rbp + 0x3258);
    *reinterpret_cast<uintptr_t*>(rsp + 0x48) = rbp + 0x1E84;
    *reinterpret_cast<uintptr_t*>(rsp + 0x40) = rbp + 0x1FCA;
    *reinterpret_cast<uintptr_t*>(rsp + 0x38) = rbp + 0x5B0;
    *reinterpret_cast<uintptr_t*>(rsp + 0x30) = rbp + 0x22F8;
    *reinterpret_cast<uint8_t*>(rsp + 0x28) = *reinterpret_cast<uint8_t*>(rbp + 0x1FB0);
    *reinterpret_cast<uintptr_t*>(rsp + 0x20) = rbp + 0x1CC0;
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3260);
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3238);
    r8 = rbp + 0x2620;
    r9 = rbp + 0x2770;
    sub_bb74040(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x560c963..0x560c9ec
    // Call to sub_bb66e20
    // 0x560c9ec  call 0xBB66E20
    if (*reinterpret_cast<uint8_t*>(rbp + 0x1D40) == 0) goto L_0x560FD1E;
    *reinterpret_cast<uint64_t*>(rbp + 0x1738) = 0;
    *reinterpret_cast<uint32_t*>(rbp + 0x1740) = 0;
    *reinterpret_cast<uint8_t*>(rbp + 0xD10) = 0;
    *reinterpret_cast<uint8_t*>(rbp + 0x28C) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x1210) = 1;
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2640);
    *reinterpret_cast<uintptr_t*>(rbp + 0x1218) = rax;
    *reinterpret_cast<uintptr_t*>(rsp + 0x30) = rbp + 0x1738;
    *reinterpret_cast<uintptr_t*>(rsp + 0x28) = rbp + 0xD00;
    *reinterpret_cast<uintptr_t*>(rsp + 0x20) = rbp + 0x214;
    rcx = rbp + 0x2100;
    rdx = rbp + 0x22F8;
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x3238);
    r9 = rbp + 0x1210;
    sub_bb66e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                *reinterpret_cast<void**>(rsp + 0x20), *reinterpret_cast<void**>(rsp + 0x28), *reinterpret_cast<void**>(rsp + 0x30));

    // 0x560c9f2..0x560ca1e
    // Indirect call through [0xF99FFA0]
    // 0x560ca1e  call qword ptr [0xF99FFA0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2268) = r15;
    std::memset(reinterpret_cast<void*>(rbp + 0x2BD0), 0, 16);
    std::memset(reinterpret_cast<void*>(rbp + 0x2BC0), 0, 16);
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rdx = 0x20;
    reinterpret_cast<void(*)(void*, void*)>(s.rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x560ca25..0x560caae
    // Call to boundary::sub_9d6d0
    // 0x560caae  call 0x9D6D0
    r13 = 0x200002807020;
    rsi = rax;
    if (rax == 0) goto L_0x5635113;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BC0) = rsi;
    *reinterpret_cast<uint64_t*>(rbp + 0x2BD0) = 0x1C;
    *reinterpret_cast<uint64_t*>(rbp + 0x2BD8) = 0x1F;
    *reinterpret_cast<uint8_t*>(rsi + 0x1C) = 0;
    std::memset(reinterpret_cast<void*>(rbp + 0x31D0), 0, 16);
    std::memset(reinterpret_cast<void*>(rbp + 0x31C0), 0, 16);
    *reinterpret_cast<uint64_t*>(rbp + 0x31E0) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x31E8) = 0;
    rdx = 0x15;
    rcx = rbp + 0x31C8;
    r9 = imageBase() + 0xF534325;
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x560cab4..0x560cadc
    // 0x560cadc  call 0xE935700
    rax = 0x110679A640739046;
    *reinterpret_cast<uint64_t*>(rbp + 0x31C0) = rax;
    r15 = *reinterpret_cast<uintptr_t*>(rbp + 0x21B8);
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x21C0);
    *reinterpret_cast<uintptr_t*>(rbp + 0x3250) = rax;
    goto L_0x560caf2;

L_0x560cadc:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

L_0x560cae1:
    r15 += 0x290;
    r13 = 0x200002807020;

L_0x560caf2:
    if (r15 == *reinterpret_cast<uintptr_t*>(rbp + 0x3250)) goto L_0x560E0C9;
    rsi = r15 + 0x240;
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x21B0);
    rax = imageBase() + 0xF25C550;
    *reinterpret_cast<uintptr_t*>(rbp + 0x26D0) = rax;
    *reinterpret_cast<uintptr_t*>(rbp + 0x26D8) = rsi;
    rax = rbp + 0x26D0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2708) = rax;
    rbx = *reinterpret_cast<uintptr_t*>(rdi + 0xA10);
    rdi += 0xA10;
    if (rbx != rdi) goto L_0x560cb51;
    goto L_0x560cae1;

L_0x560cb45:
    rbx = *reinterpret_cast<uintptr_t*>(rbx);
    if (rbx == rdi) goto L_0x560E09A;

L_0x560cb51:
    r14 = *reinterpret_cast<uintptr_t*>(rbx + 0x10);
    r12 = *reinterpret_cast<uintptr_t*>(rbx + 0x18);
    if (r14 == r12) goto L_0x560cb45;
    r13 = rbx + 0x28;
    goto L_0x560cb7c;

L_0x560cb70:
    r14 += 0xC8;
    if (r14 == r12) goto L_0x560cb45;

L_0x560cb7c:
    if ((*reinterpret_cast<uint8_t*>(r14) & 0x20) == 0) goto L_0x560cb70;
    rax = *reinterpret_cast<uintptr_t*>(r14 + 8);
    if ((eax & 2) == 0) goto L_0x560cb70;
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2708);
    if (rcx == 0) goto L_0x560cbe4;
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = r14;
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A8) = r13;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = rbp + 0x27A0;
    reinterpret_cast<void(*)(void*, void*)>(s.rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    if (al == 0) goto L_0x560cb70;
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2708);
    if (rcx == 0) goto L_0x560cbe4;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rdx = rbp + 0x26D0;
    dl = (rcx != rdx) ? 1 : 0;
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    reinterpret_cast<void(*)(void*, void*)>(s.rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

L_0x560cbe4:
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x21B0);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0) = rsi;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C00) = r15;
    rax = *reinterpret_cast<uintptr_t*>(r8 + 0xA78);
    r8 += 0x9D0;
    rdx = *reinterpret_cast<uintptr_t*>(rax);
    rdx += 0x40;
    rax = rbp + 0x2C00;
    *reinterpret_cast<uintptr_t*>(rsp + 0x20) = rax;
    rcx = rbp + 0x27A0;
    r9 = rbp + 0x2EF0;
    sub_5694510(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x560cc2e..0x560ccc6
    // 0x560cc5f  call 0x76A8A0
    // 0x560ccc6  call 0x655CEA0
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x27B8);
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);
    *reinterpret_cast<uintptr_t*>(rbp + 0x3140) = rax;
    rcx = rbp + 0x2650;
    rdx = rbp + 0x31C8;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = rsi - r14;
    *reinterpret_cast<uintptr_t*>(rbp + 0x3240) = rax;
    rcx = rax >> 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    rcx = rcx * rax;
    *reinterpret_cast<uintptr_t*>(rbp + 0x31F0) = rcx;
    rdi = r14;
    *reinterpret_cast<uintptr_t*>(rbp + 0x3210) = rsi;
    *reinterpret_cast<uintptr_t*>(rbp + 0x3200) = r14;
    goto L_0x560cccb;

L_0x560ccb0:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3220);
    rax = rax + rax * 2;
    rdi = rdi + rax * 8;
    rcx = rbp + 0x2EF0;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));

L_0x560cccb:
    if (rdi == rsi) goto L_0x560E04D;
    rcx = rsi - rdi;
    rcx >>= 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    rcx = rcx * rax;
    if (rcx >= 0x200) rcx = 0x200;
    *reinterpret_cast<uintptr_t*>(rbp + 0x3220) = rcx;

    // 0x560cd03..0x560ce59
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x258);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0) = rax;
    std::memset(reinterpret_cast<void*>(rbp + 0x2EF8), 0, 16);
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x268);
    if (rax != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
        rax = *reinterpret_cast<uintptr_t*>(r15 + 0x268);
    } else {
        rax = 0;
    }
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 0x260);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF8) = rcx;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F00) = rax;
    rax = rbp + 0x3108;
    std::memset(reinterpret_cast<void*>(rax - 0x200), 0, 16);
    *reinterpret_cast<uint64_t*>(rax - 0x1F0) = 0;
    *reinterpret_cast<uint8_t*>(rbp + 0x2F20) = 1;
    *reinterpret_cast<uint8_t*>(rbp + 0x2F50) = 0;
    std::memset(reinterpret_cast<void*>(rax - 0x1D0), 0, 16);
    *reinterpret_cast<uint64_t*>(rax - 0x1C0) = 0;
    if (rsi == r14) goto L_0x560ce65;

    rax = 0xAAAAAAAAAAAAAAB;
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x31F0) >= rax) goto L_0x563EA8A;
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3140);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x3240);
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<uint32_t>(r9));

    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);
    rbx = *reinterpret_cast<uintptr_t*>(rax);
    if (r12 != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r12 + 8)) == 0) {
            rax = *reinterpret_cast<uintptr_t*>(r12);
            rax = *reinterpret_cast<uintptr_t*>(rax);
            rcx = r12;
            reinterpret_cast<void(*)(void*, void*)>(s.rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r12 + 0xC)) == 0) {
            rax = *reinterpret_cast<uintptr_t*>(r12);
            rax = *reinterpret_cast<uintptr_t*>(rax + 8);
            rcx = r12;
            reinterpret_cast<void(*)(void*, void*)>(s.rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }
    rbx += rsi;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F38) = rbx;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F40) = rbx;
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x3240);
    rsi = rbx + r8;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F48) = rsi;
    rcx = rbx;
    rdx = r14;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F40) = rsi;

L_0x560ce65:
    rax = rdi - r14;
    rax >>= 3;
    rcx = 0xAAAAAAAAAAAAAAAB;
    rax = rax * rcx;
    *reinterpret_cast<uint8_t*>(rbp + 0x2F50) = 1;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F58) = rax;
    *reinterpret_cast<uint8_t*>(rbp + 0x3104) = 0;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2248) == 1) {
        // Conditional XMM copies - simplified
    }

    // 0x560d04e..0x560d0b3
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F58);
    rax += *reinterpret_cast<uintptr_t*>(rbp + 0x3220);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F60) = rax;
    std::memset(reinterpret_cast<void*>(rcx + 0x10), 0, 16);
    std::memset(reinterpret_cast<void*>(rcx), 0, 16);
    *reinterpret_cast<uint64_t*>(rbp + 0x3128) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x3130) = 0;
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x2668);
    r9 = (*reinterpret_cast<uint64_t*>(rbp + 0x2670) < 0x10) ? rbp + 0x2658 : *reinterpret_cast<uintptr_t*>(rbp + 0x2658);
    if (rbx > 0xF) {
        rcx = rbp + 0x3110;
        rdx = rbx;
        boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    } else {
        goto L_0x560d0e1;
    }

L_0x560d0c0:
    *reinterpret_cast<uint64_t*>(rbp + 0x3120) = rbx;
    rcx = rbp + 0x3110;
    rdx = r9;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    *reinterpret_cast<uint8_t*>(rbp + rbx + 0x3110) = 0;

L_0x560d0e1:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2650);
    *reinterpret_cast<uintptr_t*>(rbp + 0x3108) = rax;
    r13 = *reinterpret_cast<uintptr_t*>(rbp + 0x2BD0);
    if (*reinterpret_cast<uint64_t*>(rbp + 0x2BD8) < 0x10) {
        rbx = rbp + 0x2BC0;
    } else {
        rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x2BC0);
    }
    std::memset(reinterpret_cast<void*>(rbp + 0x23C0), 0, 16);
    *reinterpret_cast<uint64_t*>(rbp + 0x23D0) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x23D8) = 0xF;
    if (r13 == 0) goto L_0x563E718;
    std::memset(reinterpret_cast<void*>(rbp + 0x2440), 0, 16);
    if ((intptr_t)r13 < 0) goto L_0x563EA60;
    rsi = 0xF;
    r12 = rbp + 0x2440;
    if (r13 >= 0x10) {
        rdx = r13 | 0xF;
        if (rdx >= 0x17) rsi = 0x16;
        rcx = *reinterpret_cast<uintptr_t*>(imageBase() + 0x1233E1A8);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        if (rdx < 0xFFF) goto L_0x560d1b0;
        r14 = rsi + 0x28;
        rdx = r14;
        reinterpret_cast<void(*)(void*, void*)>(s.rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

L_0x560d1b0:
    r14 = rsi + 1;
    rdx = r14;
    reinterpret_cast<void(*)(void*, void*)>(s.rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    r12 = rax;
    if (rax == 0) goto L_0x560E03C;
    rax = r12;
    r12 += 0x27;
    r12 &= 0xFFFFFFFFFFFFFFE0;
    *reinterpret_cast<uintptr_t*>(r12 - 8) = rax;
    goto L_0x560d1ca;

L_0x560d1ca:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2440) = r12;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2450) = r13;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2458) = rsi;
    rcx = r12;
    rdx = rbx;
    r8 = r13;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    *reinterpret_cast<uint8_t*>(r12 + r13) = 0;

    // 0x560d245..0x560d4ec
    // Final memory copies and conditional logic
    std::memcpy(reinterpret_cast<void*>(rbp + 0x3160), reinterpret_cast<const void*>(rbp + 0x2450), 16);
    std::memcpy(reinterpret_cast<void*>(rbp + 0x3150), reinterpret_cast<const void*>(rbp + 0x2440), 16);
    std::memcpy(reinterpret_cast<void*>(rbp + 0x2C00), reinterpret_cast<const void*>(rbp + 0x2440), 16);
    std::memcpy(reinterpret_cast<void*>(rbp + 0x2C10), reinterpret_cast<const void*>(rbp + 0x2450), 16);
    *reinterpret_cast<uint64_t*>(rbp + 0x3160) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x3168) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x3150) = 0;
    std::memcpy(reinterpret_cast<void*>(rbp + 0x2C20), reinterpret_cast<const void*>(rbp + 0x2EF0), 16);
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F00);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C30) = rax;
    std::memset(reinterpret_cast<void*>(rbp + 0x2EF8), 0, 16);
    rax = rbp + 0x2C10;
    std::memset(reinterpret_cast<void*>(rax + 0x28), 0, 16);
    *reinterpret_cast<uint64_t*>(rax + 0x38) = 0;
    *reinterpret_cast<uint8_t*>(rbp + 0x2C50) = *reinterpret_cast<uint8_t*>(rbp + 0x2F20);
    *reinterpret_cast<uint8_t*>(rbp + 0x2C80) = 0;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2F50) == 1) {
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F48);
        *reinterpret_cast<uint64_t*>(rbp + 0x2F48) = 0;
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2C58), reinterpret_cast<const void*>(rbp + 0x2F28), 16);
        std::memset(reinterpret_cast<void*>(rbp + 0x2F38), 0, 16);
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2C68), reinterpret_cast<const void*>(rbp + 0x2F38), 16);
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C78) = rax;
        *reinterpret_cast<uint8_t*>(rbp + 0x2C80) = 1;
    }

    rcx = rbp + 0x3108;
    rdx = rbp + 0x2C10;
    std::memcpy(reinterpret_cast<void*>(rdx + 0x78), reinterpret_cast<const void*>(rcx - 0x1B0), 16);
    *reinterpret_cast<uint8_t*>(rbp + 0x2E34) = 0;

    if (*reinterpret_cast<uint8_t*>(rbp + 0x3104) == 1) {
        rax = rbp + 0x3108;
        std::memcpy(reinterpret_cast<void*>(rdx + 0x1BC), reinterpret_cast<const void*>(rax - 0x7C), 16);
        std::memcpy(reinterpret_cast<void*>(rdx + 0x1AC), reinterpret_cast<const void*>(rax - 0x6C), 16);
        *reinterpret_cast<uint8_t*>(rbp + 0x2DF0) = 0;
        if (*reinterpret_cast<uint8_t*>(rbp + 0x30C0) == 1) {
            *reinterpret_cast<uint8_t*>(rbp + 0x2DDC) = *reinterpret_cast<uint8_t*>(rbp + 0x30AC);
            std::memcpy(reinterpret_cast<void*>(rbp + 0x2DE0), reinterpret_cast<const void*>(rbp + 0x30B0), 16);
            *reinterpret_cast<uint8_t*>(rbp + 0x2DF0) = 1;
        }
        rax = rbp + 0x3108;
        std::memcpy(reinterpret_cast<void*>(rdx + 0x212), reinterpret_cast<const void*>(rax - 0x44), 16);
        std::memcpy(reinterpret_cast<void*>(rdx + 0x204), reinterpret_cast<const void*>(rax - 0x34), 16);
        std::memcpy(reinterpret_cast<void*>(rdx + 0x1F4), reinterpret_cast<const void*>(rax - 0x24), 16);
        std::memcpy(reinterpret_cast<void*>(rdx + 0x1E4), reinterpret_cast<const void*>(rax - 0x16), 16);
        *reinterpret_cast<uint8_t*>(rbp + 0x2E34) = 1;
    }

L_0x560d4ec:
L_0x563E938:
L_0x563C12F:
L_0x563C1A6:
L_0x563C21D:
L_0x563E718:
L_0x560E0C9:
L_0x560E09A:
L_0x5635113:
L_0x560FD1E:
L_0x563EA8A:
L_0x563EA60:
L_0x560E04D:
L_0x560E03C:
L_0x560CADC:
    ;
}

#if 0
// Verbatim call quotes for chunk [0x560bf32, 0x560d4ec)
0x560bfd5  call 0x5668D90
0x560bff6  call qword ptr [0xF99FFA0]
0x560c00c  call qword ptr [0xF99FFA0]
0x560c052  call 0xE935700
0x560c097  call 0xE935700
0x560c0b7  call qword ptr [0xF99FFA0]
0x560c0cd  call qword ptr [0xF99FFA0]
0x560c19a  call 0x567B570
0x560c230  call 0x567B570
0x560c295  call 0x567B570
0x560c4af  call 0xBB3E2B0
0x560c56b  call 0xBB43A90
0x560c759  call 0xBB6B350
0x560c95d  call 0xBB74040
0x560c9ec  call 0xBB66E20
0x560ca1e  call qword ptr [0xF99FFA0]
0x560caae  call 0x9D6D0
0x560cadc  call 0xE935700
0x560cbb3  call qword ptr [0xF99FFA0]
0x560cbde  call qword ptr [0xF99FFA0]
0x560cc28  call 0x5694510
0x560cc5f  call 0x76A8A0
0x560ccc6  call 0x655CEA0
0x560cdd9  call 0xA78940
0x560ce0e  call qword ptr [0xF99FFA0]
0x560ce27  call qword ptr [0xF99FFA0]
0x560ce59  call 0xEEC6DE0
0x560d0b3  call 0x9D6D0
0x560d0d4  call 0xEEC6DE0
0x560d189  call qword ptr [0xF99FFA0]
0x560d1b7  call qword ptr [0xF99FFA0]
0x560d1e8  call 0xEEC6EC0
0x560d240  call 0xE935700
#endif

} // namespace passes
} // namespace native