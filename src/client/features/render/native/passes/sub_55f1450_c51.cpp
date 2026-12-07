// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x563c698..0x563de8d
//
// Chunk 52/54 of sub_55f1450. Cold static-initialisation code: 29 name-hash
// stores (FNV-1a over a temporary std::string), twelve thread-safe static
// guards, one allocator call per allocation site, and two std::span
// initialisers calling 0x5668AC0. Every block ends by jumping to a sibling
// chunk; the chunk has no normal fall-through entry other than the FNV loop.
// Step function; live register file in ChunkState_55f1450_c51.
//
// First instruction: 0x563c698  lea rcx,[0x129C9D20]
// Last  instruction: 0x563de88  jmp 0x5611650
#include "sub_55f1450_c51.h"

#include <cstdint>
#include <cstring>

namespace native::passes {

// Raw frame access helpers: every access below is a plain [rbp+off] operand of
// the original, translated to the same width.
static inline uint64_t ld64(uintptr_t a) { return *reinterpret_cast<uint64_t*>(a); }
static inline uint32_t ld32(uintptr_t a) { return *reinterpret_cast<uint32_t*>(a); }
static inline void st64(uintptr_t a, uint64_t v) { *reinterpret_cast<uint64_t*>(a) = v; }
static inline void st32(uintptr_t a, uint32_t v) { *reinterpret_cast<uint32_t*>(a) = v; }

// The FNV-1a hash tables below all use h = (h ^ byte) * 0x100000001B3 (the
// multiply-after-xor form selected by this build for static name keys). The
// unrolled blocks are translated literally; the helper is only used to keep the
// instantiation of xmm15 visible.
static inline void save_xmm15(uintptr_t rbp, unsigned char (&xmm15)[16]) {
    std::memcpy(xmm15, reinterpret_cast<const void*>(rbp + kOff_55f1450_xmm15_save), 16);
}

static inline void sub_55f1450_chunk_c51(ChunkState_55f1450_c51& s) {
    uintptr_t rbx = s.rbx;
    uintptr_t rbp = s.rbp;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    uintptr_t r10 = s.r10;
    uintptr_t r11 = 0;
    alignas(16) unsigned char xmm15[16] = {};
    save_xmm15(rbp, xmm15);

    // ---- entry dispatch: each cold block of this chunk is a legal resume point ----
    switch (s.resume) {
    case 0:
    case 0x563C698: goto L_0x563C698;
    case 0x563C6A3: goto L_0x563C6A3;
    case 0x563C6B4: goto L_0x563C6B4;
    case 0x563C6D8: goto L_0x563C6D8;
    case 0x563C6DF: goto L_0x563C6DF;
    case 0x563C723: goto L_0x563C723;
    case 0x563C728: goto L_0x563C728;
    case 0x563C731: goto L_0x563C731;
    case 0x563C752: goto L_0x563C752;
    case 0x563C776: goto L_0x563C776;
    case 0x563C77D: goto L_0x563C77D;
    case 0x563C7C1: goto L_0x563C7C1;
    case 0x563C7C6: goto L_0x563C7C6;
    case 0x563C7CF: goto L_0x563C7CF;
    case 0x563C7F0: goto L_0x563C7F0;
    case 0x563C814: goto L_0x563C814;
    case 0x563C81B: goto L_0x563C81B;
    case 0x563C85F: goto L_0x563C85F;
    case 0x563C864: goto L_0x563C864;
    case 0x563C86D: goto L_0x563C86D;
    case 0x563C88E: goto L_0x563C88E;
    case 0x563C8B2: goto L_0x563C8B2;
    case 0x563C8B9: goto L_0x563C8B9;
    case 0x563C8FD: goto L_0x563C8FD;
    case 0x563C902: goto L_0x563C902;
    case 0x563C90B: goto L_0x563C90B;
    case 0x563C92C: goto L_0x563C92C;
    case 0x563C950: goto L_0x563C950;
    case 0x563C957: goto L_0x563C957;
    case 0x563C99B: goto L_0x563C99B;
    case 0x563C9A0: goto L_0x563C9A0;
    case 0x563C9A9: goto L_0x563C9A9;
    case 0x563C9CA: goto L_0x563C9CA;
    case 0x563C9EE: goto L_0x563C9EE;
    case 0x563C9F5: goto L_0x563C9F5;
    case 0x563CA39: goto L_0x563CA39;
    case 0x563CA3E: goto L_0x563CA3E;
    case 0x563CA47: goto L_0x563CA47;
    case 0x563CA68: goto L_0x563CA68;
    case 0x563CA8C: goto L_0x563CA8C;
    case 0x563CA93: goto L_0x563CA93;
    case 0x563CAD7: goto L_0x563CAD7;
    case 0x563CADC: goto L_0x563CADC;
    case 0x563CAE5: goto L_0x563CAE5;
    case 0x563CB06: goto L_0x563CB06;
    case 0x563CB2A: goto L_0x563CB2A;
    case 0x563CB31: goto L_0x563CB31;
    case 0x563CB75: goto L_0x563CB75;
    case 0x563CB7A: goto L_0x563CB7A;
    case 0x563CB83: goto L_0x563CB83;
    case 0x563CBA4: goto L_0x563CBA4;
    case 0x563CBC8: goto L_0x563CBC8;
    case 0x563CBCF: goto L_0x563CBCF;
    case 0x563CC13: goto L_0x563CC13;
    case 0x563CC18: goto L_0x563CC18;
    case 0x563CC21: goto L_0x563CC21;
    case 0x563CC42: goto L_0x563CC42;
    case 0x563CC66: goto L_0x563CC66;
    case 0x563CC6D: goto L_0x563CC6D;
    case 0x563CCB1: goto L_0x563CCB1;
    case 0x563CCB6: goto L_0x563CCB6;
    case 0x563CCBF: goto L_0x563CCBF;
    case 0x563CCE0: goto L_0x563CCE0;
    case 0x563CD04: goto L_0x563CD04;
    case 0x563CD0B: goto L_0x563CD0B;
    case 0x563CD4F: goto L_0x563CD4F;
    case 0x563CD54: goto L_0x563CD54;
    case 0x563CD5D: goto L_0x563CD5D;
    case 0x563CD7E: goto L_0x563CD7E;
    case 0x563CDA2: goto L_0x563CDA2;
    case 0x563CDA9: goto L_0x563CDA9;
    case 0x563CDED: goto L_0x563CDED;
    case 0x563CDF2: goto L_0x563CDF2;
    case 0x563CDFB: goto L_0x563CDFB;
    case 0x563CE1C: goto L_0x563CE1C;
    case 0x563CE40: goto L_0x563CE40;
    case 0x563CE47: goto L_0x563CE47;
    case 0x563CE8B: goto L_0x563CE8B;
    case 0x563CE90: goto L_0x563CE90;
    case 0x563CE99: goto L_0x563CE99;
    case 0x563CEBA: goto L_0x563CEBA;
    case 0x563CEDE: goto L_0x563CEDE;
    case 0x563CEE5: goto L_0x563CEE5;
    case 0x563CF29: goto L_0x563CF29.
    case 0x563CF2E: goto L_0x563CF2E.
    case 0x563CF37: goto L_0x563CF37.
    case 0x563CF58: goto L_0x563CF58.
    case 0x563CF7C: goto L_0x563CF7C.
    case 0x563CF83: goto L_0x563CF83.
    case 0x563CFC7: goto L_0x563CFC7.
    case 0x563CFCC: goto L_0x563CFCC.
    case 0x563CFD5: goto L_0x563CFD5.
    case 0x563CFF6: goto L_0x563CFF6.
    case 0x563D01A: goto L_0x563D01A.
    case 0x563D021: goto L_0x563D021.
    case 0x563D065: goto L_0x563D065.
    case 0x563D06A: goto L_0x563D06A.
    case 0x563D073: goto L_0x563D073.
    case 0x563D094: goto L_0x563D094.
    case 0x563D0B8: goto L_0x563D0B8.
    case 0x563D0BF: goto L_0x563D0BF.
    case 0x563D103: goto L_0x563D103.
    case 0x563D108: goto L_0x563D108.
    case 0x563D111: goto L_0x563D111.
    case 0x563D132: goto L_0x563D132.
    case 0x563D156: goto L_0x563D156.
    case 0x563D15D: goto L_0x563D15D.
    case 0x563D1A1: goto L_0x563D1A1.
    case 0x563D1A6: goto L_0x563D1A6.
    case 0x563D1AF: goto L_0x563D1AF.
    case 0x563D1D0: goto L_0x563D1D0.
    case 0x563D1F4: goto L_0x563D1F4.
    case 0x563D1FB: goto L_0x563D1FB.
    case 0x563D23F: goto L_0x563D23F.
    case 0x563D244: goto L_0x563D244.
    case 0x563D24D: goto L_0x563D24D.
    case 0x563D26E: goto L_0x563D26E.
    case 0x563D292: goto L_0x563D292.
    case 0x563D299: goto L_0x563D299.
    case 0x563D2DD: goto L_0x563D2DD.
    case 0x563D2E2: goto L_0x563D2E2.
    case 0x563D2EB: goto L_0x563D2EB.
    case 0x563D30C: goto L_0x563D30C.
    case 0x563D330: goto L_0x563D330.
    case 0x563D337: goto L_0x563D337.
    case 0x563D37B: goto L_0x563D37B.
    case 0x563D380: goto L_0x563D380.
    case 0x563D389: goto L_0x563D389.
    case 0x563D3AA: goto L_0x563D3AA.
    case 0x563D3CE: goto L_0x563D3CE.
    case 0x563D3D5: goto L_0x563D3D5.
    case 0x563D419: goto L_0x563D419.
    case 0x563D41E: goto L_0x563D41E.
    case 0x563D427: goto L_0x563D427.
    case 0x563D448: goto L_0x563D448.
    case 0x563D46C: goto L_0x563D46C.
    case 0x563D473: goto L_0x563D473.
    case 0x563D4B7: goto L_0x563D4B7.
    case 0x563D4BC: goto L_0x563D4BC.
    case 0x563D4C5: goto L_0x563D4C5.
    case 0x563D4E6: goto L_0x563D4E6.
    case 0x563D50A: goto L_0x563D50A.
    case 0x563D511: goto L_0x563D511.
    case 0x563D555: goto L_0x563D555.
    case 0x563D55A: goto L_0x563D55A.
    case 0x563D563: goto L_0x563D563.
    case 0x563D584: goto L_0x563D584.
    case 0x563D5A8: goto L_0x563D5A8.
    case 0x563D5AF: goto L_0x563D5AF.
    case 0x563D5F3: goto L_0x563D5F3.
    case 0x563D5F8: goto L_0x563D5F8.
    case 0x563D601: goto L_0x563D601.
    case 0x563D622: goto L_0x563D622.
    case 0x563D646: goto L_0x563D646.
    case 0x563D64D: goto L_0x563D64D.
    case 0x563D691: goto L_0x563D691.
    case 0x563D696: goto L_0x563D696.
    case 0x563D69F: goto L_0x563D69F.
    case 0x563D6C0: goto L_0x563D6C0.
    case 0x563D6E4: goto L_0x563D6E4.
    case 0x563D6EB: goto L_0x563D6EB.
    default: goto L_0x563C698;
    }

L_0x563C698:
    // 0x563c698  lea rcx,[0x129C9D20]
    rcx = imageBase() + 0x129C9D20;
    // 0x563c69f  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563c6a4  cmp dword ptr [0x129C9D20],0xFFFFFFFF
    // 0x563c6ab  jne 0x5611A6F
    if (ld32(imageBase() + 0x129C9D20) != 0xFFFFFFFFu) goto R_0x5611A6F;
L_0x563C6A3:
    // 0x563c6a3  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563c6aa  lea rdx,[0xF5C6BAE]
    rdx = imageBase() + 0xF5C6BAE;
    // 0x563c6b1  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x563C6B4:
    // 0x563c6b4  nop
    // 0x563c6b5  cmp qword ptr [rbp+0x27B8],0x10
    // 0x563c6bd  lea rax,[rbp+0x27A0]
    // 0x563c6c4  jb short 0x563C6CD
    if (ld64(rbp + 0x27B8) < 0x10) {
        rax = rbp + 0x27A0;
    } else {
        // 0x563c6c6  mov rax,[rbp+0x27A0]
        rax = ld64(rbp + 0x27A0);
    }
L_0x563C6CD:
    // 0x563c6cd  mov r8,[rbp+0x27B0]
    r8 = ld64(rbp + 0x27B0);
    // 0x563c6d4  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325;
    // 0x563c6de  test r8,r8
    // 0x563c6e1  je 0x563D061
    if (r8 == 0) goto L_0x563D061;
    // 0x563c6e7  mov ecx,r8d
    rcx = static_cast<uint32_t>(r8);
    // 0x563c6ea  and ecx,3
    rcx &= 3;
    // 0x563c6ed  cmp r8,4
    // 0x563c6f1  jae 0x563CFE5
    if (r8 >= 4) goto L_0x563CFE5;
    // 0x563c6f7  xor r9d,r9d
    r9 = 0;
    // 0x563c6fa  jmp 0x563D037
    goto L_0x563D037;
L_0x563C6D8:
    // 0x563c6d8  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563c6dc  xor r9d,r9d
    r9 = 0;
L_0x563C6DF:
    // 0x563c6df  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563c6e4  xor r10,rdx
    r10 ^= rdx;
    // 0x563c6e7  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563c6f1  imul r10,r11
    r10 *= r11;
    // 0x563c6f5  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563c6fb  xor rdx,r10
    rdx ^= r10;
    // 0x563c6fe  imul rdx,r11
    rdx *= r11;
    // 0x563c702  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563c708  xor r10,rdx
    r10 ^= rdx;
    // 0x563c70b  imul r10,r11
    r10 *= r11;
    // 0x563c70f  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563c715  xor rdx,r10
    rdx ^= r10;
    // 0x563c718  imul rdx,r11
    rdx *= r11;
    // 0x563c71c  add r9,4
    r9 += 4;
    // 0x563c720  cmp r8,r9
    // 0x563c723  jne short 0x563C6DF
    if (r8 != r9) goto L_0x563C6DF;
L_0x563C723:
    // 0x563c723  test rcx,rcx
    // 0x563c726  je short 0x563C752
    if (rcx == 0) goto L_0x563C752;
L_0x563C728:
    // 0x563c728  add rax,r9
    rax += r9;
    // 0x563c72b  mov r9,rdx
    r9 = rdx;
    // 0x563c72e  xor r8d,r8d
    r8 = 0;
L_0x563C731:
    // 0x563c731  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563c736  xor rdx,r9
    rdx ^= r9;
    // 0x563c739  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563c743  imul rdx,r9
    rdx *= r9;
    // 0x563c747  inc r8
    ++r8;
    // 0x563c74a  mov r9,rdx
    r9 = rdx;
    // 0x563c74d  cmp rcx,r8
    // 0x563c750  jne short 0x563C731
    if (rcx != r8) goto L_0x563C731;
L_0x563C752:
    // 0x563c752  mov [0x129C9C38],rdx
    st64(imageBase() + 0x129C9C38, rdx);
    // 0x563c759  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563c760  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563c765  lea rcx,[0x129C9C40]
    rcx = imageBase() + 0x129C9C40;
    // 0x563c76c  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563c771  jmp 0x560BBE5
    goto R_0x560BBE5;
L_0x563C776:
    // 0x563c776  lea rcx,[0x129C9D38]
    rcx = imageBase() + 0x129C9D38;
    // 0x563c77d  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563c782  cmp dword ptr [0x129C9D38],0xFFFFFFFF
    // 0x563c789  jne 0x5611A94
    if (ld32(imageBase() + 0x129C9D38) != 0xFFFFFFFFu) goto R_0x5611A94;
L_0x563C77D:
    // 0x563c77d  movdqa [rbp+0xFC0],xmm15
    std::memcpy(reinterpret_cast<void*>(rbp + 0xFC0), xmm15, 16);
    // 0x563c786  lea rax,[0xF539A84]
    rax = imageBase() + 0xF539A84;
    // 0x563c78d  mov [rbp+0x1260],rax
    st64(rbp + 0x1260, rax);
    // 0x563c794  mov qword ptr [rbp+0x1268],0x10
    st64(rbp + 0x1268, 0x10);
    // 0x563c79b  lea rcx,[0x129C9D28]
    rcx = imageBase() + 0x129C9D28;
    // 0x563c7a2  lea rdx,[rbp+0x1260]
    rdx = rbp + 0x1260;
    // 0x563c7a9  lea r8,[rbp+0xFC0]
    r8 = rbp + 0xFC0;
    // 0x563c7b0  call 0x5668AC0
    helpers::sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x563c7b5  nop
    // 0x563c7b6  lea rcx,[0x129C9D38]
    rcx = imageBase() + 0x129C9D38;
    // 0x563c7bd  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563c7c2  jmp 0x5611A94
    goto R_0x5611A94;
L_0x563C7C1:
    // 0x563c7c1  lea rcx,[0x129C13C0]
    rcx = imageBase() + 0x129C13C0;
    // 0x563c7c8  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563c7cd  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0x563c7d4  jne 0x56103BB
    if (ld32(imageBase() + 0x129C13C0) != 0xFFFFFFFFu) goto R_0x56103BB;
L_0x563C7C6:
    // 0x563c7c6  lea rcx,[0x4E05030]
    rcx = imageBase() + 0x4E05030;
    // 0x563c7cd  call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    // 0x563c7d2  lea rcx,[0x129C13C0]
    rcx = imageBase() + 0x129C13C0;
    // 0x563c7d9  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563c7de  jmp 0x56103BB
    goto R_0x56103BB;
L_0x563C7CF:
    // 0x563c7cf  lea rcx,[0x129C9D10]
    rcx = imageBase() + 0x129C9D10;
    // 0x563c7d6  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563c7db  cmp dword ptr [0x129C9D10],0xFFFFFFFF
    // 0x563c7e2  jne 0x561168A
    if (ld32(imageBase() + 0x129C9D10) != 0xFFFFFFFFu) goto R_0x561168A;
L_0x563C7D4:
    // 0x563c7d4  lea rcx,[rbp+0x2EF0]
    rcx = rbp + 0x2EF0;
    // 0x563c7db  lea rdx,[0xF5C6EFA]
    rdx = imageBase() + 0xF5C6EFA;
    // 0x563c7e2  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x563C7E3:
    // 0x563c7e3  nop
    // 0x563c7e4  cmp qword ptr [rbp+0x2F08],0x10
    // 0x563c7ec  lea rax,[rbp+0x2EF0]
    // 0x563c7f3  jb short 0x563C7FC
    if (ld64(rbp + 0x2F08) < 0x10) {
        rax = rbp + 0x2EF0;
    } else {
        // 0x563c7f5  mov rax,[rbp+0x2EF0]
        rax = ld64(rbp + 0x2EF0);
    }
L_0x563C7FC:
    // 0x563c7fc  mov r8,[rbp+0x2F00]
    r8 = ld64(rbp + 0x2F00);
    // 0x563c803  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325;
    // 0x563c80d  test r8,r8
    // 0x563c810  je 0x563D178
    if (r8 == 0) goto L_0x563D178;
    // 0x563c816  mov ecx,r8d
    rcx = static_cast<uint32_t>(r8);
    // 0x563c819  and ecx,3
    rcx &= 3;
    // 0x563c81c  cmp r8,4
    // 0x563c820  jae 0x563D0FC
    if (r8 >= 4) goto L_0x563D0FC;
    // 0x563c826  xor r9d,r9d
    r9 = 0;
    // 0x563c829  jmp 0x563D14E
    goto L_0x563D14E;
L_0x563C814:
    // 0x563c814  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563c818  xor r9d,r9d
    r9 = 0;
L_0x563C81B:
    // 0x563c81b  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563c820  xor r10,rdx
    r10 ^= rdx;
    // 0x563c823  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563c82d  imul r10,r11
    r10 *= r11;
    // 0x563c831  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563c837  xor rdx,r10
    rdx ^= r10;
    // 0x563c83a  imul rdx,r11
    rdx *= r11;
    // 0x563c83e  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563c844  xor r10,rdx
    r10 ^= rdx;
    // 0x563c847  imul r10,r11
    r10 *= r11;
    // 0x563c84b  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563c851  xor rdx,r10
    rdx ^= r10;
    // 0x563c854  imul rdx,r11
    rdx *= r11.
    // 0x563c858  add r9,4
    r9 += 4;
    // 0x563c85c  cmp r8,r9
    // 0x563c85f  jne short 0x563C81B
    if (r8 != r9) goto L_0x563C81B;
L_0x563C85F:
    // 0x563c85f  test rcx,rcx
    // 0x563c862  je short 0x563C88E
    if (rcx == 0) goto L_0x563C88E;
L_0x563C864:
    // 0x563c864  add rax,r9
    rax += r9;
    // 0x563c867  mov r9,rdx
    r9 = rdx;
    // 0x563c86a  xor r8d,r8d
    r8 = 0;
L_0x563C86D:
    // 0x563c86d  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563c872  xor rdx,r9
    rdx ^= r9.
    // 0x563c875  mov r9,0x100000001B3
    r9 = 0x100000001B3.
    // 0x563c87f  imul rdx,r9
    rdx *= r9.
    // 0x563c883  inc r8
    ++r8.
    // 0x563c886  mov r9,rdx
    r9 = rdx.
    // 0x563c889  cmp rcx,r8
    // 0x563c88c  jne short 0x563C86D
    if (rcx != r8) goto L_0x563C86D.
L_0x563C88E:
    // 0x563c88e  mov [0x129C9D08],rdx
    st64(imageBase() + 0x129C9D08, rdx).
    // 0x563c895  lea rcx,[rbp+0x2EF0]
    rcx = rbp + 0x2EF0.
    // 0x563c89c  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx)).
    // 0x563c8a1  lea rcx,[0x129C9D10]
    rcx = imageBase() + 0x129C9D10.
    // 0x563c8a8  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx)).
    // 0x563c8ad  jmp 0x561168A
    goto R_0x561168A.
L_0x563C8B2:
    // 0x563c8b2  lea rcx,[0x129C9D48]
    rcx = imageBase() + 0x129C9D48.
    // 0x563c8b9  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx)).
    // 0x563c8be  cmp dword ptr [0x129C9D48],0xFFFFFFFF
    // 0x563c8c5  jne 0x5623431
    if (ld32(imageBase() + 0x129C9D48) != 0xFFFFFFFFu) goto R_0x5623431.
L_0x563C8B9:
    // 0x563c8b9  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0.
    // 0x563c8c0  lea rdx,[0xF598F47]
    rdx = imageBase() + 0xF598F47.
    // 0x563c8c7  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)).
L_0x563C8C8:
    // 0x563c8c8  nop
    // 0x563c8c9  cmp qword ptr [rbp+0x27B8],0x10
    // 0x563c8d1  lea rax,[rbp+0x27A0]
    // 0x563c8d8  jb short 0x563C8DD
    if (ld64(rbp + 0x27B8) < 0x10) {
        rax = rbp + 0x27A0;
    } else {
        // 0x563c8da  mov rax,[rbp+0x27A0]
        rax = ld64(rbp + 0x27A0);
    }
L_0x563C8DD:
    // 0x563c8dd  mov r8,[rbp+0x27B0]
    r8 = ld64(rbp + 0x27B0);
    // 0x563c8e4  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325.
    // 0x563c8ee  test r8,r8
    // 0x563c8f1  je 0x563D92A
    if (r8 == 0) goto L_0x563D92A.
    // 0x563c8f7  mov ecx,r8d
    rcx = static_cast<uint32_t>(r8).
    // 0x563c8fa  and ecx,3
    rcx &= 3.
    // 0x563c8fd  cmp r8,4
    // 0x563c901  jae 0x563D8AE
    if (r8 >= 4) goto L_0x563D8AE.
    // 0x563c907  xor r9d,r9d
    r9 = 0.
    // 0x563c90a  jmp 0x563D900
    goto L_0x563D900.
L_0x563C8FD:
    // 0x563c8fd  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull.
    // 0x563c901  xor r9d,r9d
    r9 = 0.
L_0x563C902:
    // 0x563c902  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563c907  xor r10,rdx
    r10 ^= rdx.
    // 0x563c90a  mov r11,0x100000001B3
    r11 = 0x100000001B3.
    // 0x563c914  imul r10,r11
    r10 *= r11.
    // 0x563c918  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563c91e  xor rdx,r10
    rdx ^= r10.
    // 0x563c921  imul rdx,r11
    rdx *= r11.
    // 0x563c925  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563c92b  xor r10,rdx
    r10 ^= rdx.
    // 0x563c92e  imul r10,r11
    r10 *= r11.
    // 0x563c932  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563c938  xor rdx,r10
    rdx ^= r10.
    // 0x563c93b  imul rdx,r11
    rdx *= r11.
    // 0x563c93f  add r9,4
    r9 += 4.
    // 0x563c943  cmp r8,r9
    // 0x563c946  jne short 0x563C902
    if (r8 != r9) goto L_0x563C902.
L_0x563C949:
    // 0x563c949  test rcx,rcx
    // 0x563c94c  je short 0x563C97C
    if (rcx == 0) goto L_0x563C97C.
L_0x563C94E:
    // 0x563c94e  add rax,r9
    rax += r9.
    // 0x563c951  mov r9,rdx
    r9 = rdx.
    // 0x563c954  xor r8d,r8d
    r8 = 0.
L_0x563C957:
    // 0x563c957  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8)).
    // 0x563c95c  xor rdx,r9
    rdx ^= r9.
    // 0x563c95f  mov r9,0x100000001B3
    r9 = 0x100000001B3.
    // 0x563c969  imul rdx,r9
    rdx *= r9.
    // 0x563c96d  inc r8
    ++r8.
    // 0x563c970  mov r9,rdx
    r9 = rdx.
    // 0x563c973  cmp rcx,r8
    // 0x563c976  jne short 0x563C957
    if (rcx != r8) goto L_0x563C957.
L_0x563C97C:
    // 0x563c97c  mov [0x129C9D40],rdx
    st64(imageBase() + 0x129C9D40, rdx).
    // 0x563c983  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0.
    // 0x563c98a  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx)).
    // 0x563c98f  lea rcx,[0x129C9D48]
    rcx = imageBase() + 0x129C9D48.
    // 0x563c996  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx)).
    // 0x563c99b  jmp 0x5623431
    goto R_0x5623431.

L_0x563C99B:
    // 0x563c99b  cld
    // 0x563c99c  xor r9d, r9d
    r9 = 0.
    // 0x563c99f  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9)).
    // 0x563c9a4  xor r10, rdx
    r10 ^= rdx.
    // 0x563c9a7  movabs r11, 0x100000001b3
    r11 = 0x100000001B3.
    // 0x563c9b1  imul r10, r11
    r10 *= r11.
    // 0x563c9b5  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1)).
    // 0x563c9bb  xor rdx, r10
    rdx ^= r10.
    // 0x563c9be  imul rdx, r11
    rdx *= r11.
    // 0x563c9c2  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2)).
    // 0x563c9c8  xor r10, rdx
    r10 ^= rdx.
    // 0x563c9cb  imul r10, r11
    r10 *= r11.
    // 0x563c9cf  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3)).
    // 0x563c9d5  xor rdx, r10
    rdx ^= r10.
    // 0x563c9d8  imul rdx, r11
    rdx *= r11.
    // 0x563c9dc  add r9, 4
    r9 += 4.
    // 0x563c9e0  cmp r8, r9
    // 0x563c9e3  jne 0x563c99f
    if (r8 != r9) goto L_0x563C99F.
L_0x563C99F:
    // label for loop back
    // 0x563c9e5  test rcx, rcx
    // 0x563c9e8  je 0x563ca14
    if (rcx == 0) goto L_0x563CA14.
    // 0x563c9ea  add rax, r9
    rax += r9.
    // 0x563c9ed  mov r9, rdx
    r9 = rdx.
    // 0x563c9f0  xor r8d, r8d
    r8 = 0.
L_0x563C9F3:
    // 0x563c9f3  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8)).
    // 0x563c9f8  xor rdx, r9
    rdx ^= r9.
    // 0x563c9fb  movabs r9, 0x100000001b3
    r9 = 0x100000001B3.
    // 0x563ca05  imul rdx, r9
    rdx *= r9.
    // 0x563ca09  inc r8
    ++r8.
    // 0x563ca0c  mov r9, rdx
    r9 = rdx.
    // 0x563ca0f  cmp rcx, r8
    // 0x563ca12  jne 0x563c9f3
    if (rcx != r8) goto L_0x563C9F3.
L_0x563CA14:
    // 0x563ca14  mov qword ptr [rip + 0xd38d22d], rdx
    st64(imageBase() + 0x129C9D48, rdx);  // 0x563ca14 + 0xd38d22d = 0x129C9D48
    // 0x563ca1b  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563ca22  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563ca27  lea rcx, [rip + 0xd38d222]
    rcx = imageBase() + 0x129C9D48;  // 0x563ca27 + 0xd38d222 = 0x129C9D48 (same target)
    // 0x563ca2e  call 0xe938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563ca33  jmp 0x560b254
    goto R_0x560B254;

L_0x563CA38:
    // 0x563ca38  and r8, 0xfffffffffffffffc
    r8 &= ~3ull;
    // 0x563ca3c  xor r9d, r9d
    r9 = 0;
L_0x563CA3F:
    // 0x563ca3f  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563ca44  xor r10, rdx
    r10 ^= rdx;
    // 0x563ca47  movabs r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563ca51  imul r10, r11
    r10 *= r11;
    // 0x563ca55  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563ca5b  xor rdx, r10
    rdx ^= r10;
    // 0x563ca5e  imul rdx, r11
    rdx *= r11;
    // 0x563ca62  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563ca68  xor r10, rdx
    r10 ^= rdx;
    // 0x563ca6b  imul r10, r11
    r10 *= r11;
    // 0x563ca6f  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563ca75  xor rdx, r10
    rdx ^= r10;
    // 0x563ca78  imul rdx, r11
    rdx *= r11;
    // 0x563ca7c  add r9, 4
    r9 += 4;
    // 0x563ca80  cmp r8, r9
    // 0x563ca83  jne 0x563ca3f
    if (r8 != r9) goto L_0x563CA3F;
    // 0x563ca85  test rcx, rcx
    // 0x563ca88  je 0x563cab4
    if (rcx == 0) goto L_0x563CAB4;
    // 0x563ca8a  add rax, r9
    rax += r9;
    // 0x563ca8d  mov r9, rdx
    r9 = rdx;
    // 0x563ca90  xor r8d, r8d
    r8 = 0;
L_0x563CA93:
    // 0x563ca93  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563ca98  xor rdx, r9
    rdx ^= r9;
    // 0x563ca9b  movabs r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563caa5  imul rdx, r9
    rdx *= r9;
    // 0x563caa9  inc r8
    ++r8;
    // 0x563caac  mov r9, rdx
    r9 = rdx;
    // 0x563caaf  cmp rcx, r8
    // 0x563cab2  jne 0x563ca93
    if (rcx != r8) goto L_0x563CA93;
L_0x563CAB4:
    // 0x563cab4  mov qword ptr [rip + 0xd38d1fd], rdx
    st64(imageBase() + 0x129C9D40, rdx);  // 0x563cab4 + 0xd38d1fd = 0x129C9D40
    // 0x563cabb  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563cac2  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563cace  lea rcx, [rip + 0xd38d1f2]
    rcx = imageBase() + 0x129C9D40;  // 0x563cace + 0xd38d1f2 = 0x129C9D40
    // 0x563cad3  jmp 0x560bddc
    goto R_0x560BDDC;

L_0x563CAD8:
    // 0x563cad8  and r8, 0xfffffffffffffffc
    r8 &= ~3ull;
    // 0x563cadc  xor r9d, r9d
    r9 = 0;
L_0x563CADF:
    // 0x563cadf  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563cae4  xor r10, rdx
    r10 ^= rdx;
    // 0x563cae7  movabs r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563caf1  imul r10, r11
    r10 *= r11;
    // 0x563caf5  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563cafb  xor rdx, r10
    rdx ^= r10;
    // 0x563cafe  imul rdx, r11
    rdx *= r11;
    // 0x563cb02  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563cb08  xor r10, rdx
    r10 ^= rdx;
    // 0x563cb0b  imul r10, r11
    r10 *= r11;
    // 0x563cb0f  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563cb15  xor rdx, r10
    rdx ^= r10;
    // 0x563cb18  imul rdx, r11
    rdx *= r11;
    // 0x563cb1c  add r9, 4
    r9 += 4;
    // 0x563cb20  cmp r8, r9
    // 0x563cb23  jne 0x563cadf
    if (r8 != r9) goto L_0x563CADF;
    // 0x563cb25  test rcx, rcx
    // 0x563cb28  je 0x563cb54
    if (rcx == 0) goto L_0x563CB54;
    // 0x563cb2a  add rax, r9
    rax += r9;
    // 0x563cb2d  mov r9, rdx
    r9 = rdx;
    // 0x563cb30  xor r8d, r8d
    r8 = 0;
L_0x563CB33:
    // 0x563cb33  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563cb38  xor rdx, r9
    rdx ^= r9;
    // 0x563cb3b  movabs r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563cb45  imul rdx, r9
    rdx *= r9;
    // 0x563cb49  inc r8
    ++r8;
    // 0x563cb4c  mov r9, rdx
    r9 = rdx;
    // 0x563cb4f  cmp rcx, r8
    // 0x563cb52  jne 0x563cb33
    if (rcx != r8) goto L_0x563CB33;
L_0x563CB54:
    // 0x563cb54  mov qword ptr [rip + 0xd38d16d], rdx
    st64(imageBase() + 0x129C9D48, rdx);  // 0x563cb54 + 0xd38d16d = 0x129C9D48 (different from earlier)
    // 0x563cb5b  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563cb62  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563cb6e  lea rcx, [rip + 0xd38d162]
    rcx = imageBase() + 0x129C9D48;  // 0x563cb6e + 0xd38d162 = 0x129C9D48
    // 0x563cb73  jmp 0x560c0f8
    goto R_0x560C0F8;

L_0x563CB75:
    // 0x563cb78  and r8, 0xfffffffffffffffc
    r8 &= ~3ull;
    // 0x563cb7c  xor r9d, r9d
    r9 = 0;
L_0x563CB7A:
    // 0x563cb7f  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563cb84  xor r10, rdx
    r10 ^= rdx;
    // 0x563cb87  movabs r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563cb91  imul r10, r11
    r10 *= r11;
    // 0x563cb95  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563cb9b  xor rdx, r10
    rdx ^= r10;
    // 0x563cb9e  imul rdx, r11
    rdx *= r11;
    // 0x563cba2  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563cba8  xor r10, rdx
    r10 ^= rdx;
    // 0x563cbab  imul r10, r11
    r10 *= r11;
    // 0x563cbaf  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563cbb5  xor rdx, r10
    rdx ^= r10;
    // 0x563cbb8  imul rdx, r11
    rdx *= r11;
    // 0x563cbbc  add r9, 4
    r9 += 4;
    // 0x563cbc0  cmp r8, r9
    // 0x563cbc3  jne 0x563cb7f
    if (r8 != r9) goto L_0x563CB7A;
    // 0x563cbc5  test rcx, rcx
    // 0x563cbc8  je 0x563cbf4
    if (rcx == 0) goto L_0x563CBF4;
    // 0x563cbca  add rax, r9
    rax += r9;
    // 0x563cbcd  mov r9, rdx
    r9 = rdx;
    // 0x563cbd0  xor r8d, r8d
    r8 = 0;
L_0x563CBD3:
    // 0x563cbd3  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563cbd8  xor rdx, r9
    rdx ^= r9;
    // 0x563cbdb  movabs r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563cbe5  imul rdx, r9
    rdx *= r9;
    // 0x563cbe9  inc r8
    ++r8;
    // 0x563cbec  mov r9, rdx
    r9 = rdx;
    // 0x563cbef  cmp rcx, r8
    // 0x563cbf2  jne 0x563cbd3
    if (rcx != r8) goto L_0x563CBD3;
L_0x563CBF4:
    // 0x563cbf4  mov qword ptr [rip + 0xd38d0dd], rdx
    st64(imageBase() + 0x129C9D40, rdx);  // 0x563cbf4 + 0xd38d0dd = 0x129C9D40
    // 0x563cbfb  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563cc02  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563cc07  lea rcx, [rip + 0xd38d0d2]
    rcx = imageBase() + 0x129C9D40;  // 0x563cc07 + 0xd38d0d2 = 0x129C9D40
    // 0x563cc0e  call 0xe938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563cc13  jmp 0x560c11d
    goto R_0x560C11D;

L_0x563CC18:
    // 0x563cc18  and r8, 0xfffffffffffffffc
    r8 &= ~3ull;
    // 0x563cc1c  xor r9d, r9d
    r9 = 0;
L_0x563CC1F:
    // 0x563cc1f  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563cc24  xor r10, rdx
    r10 ^= rdx;
    // 0x563cc27  movabs r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563cc31  imul r10, r11
    r10 *= r11;
    // 0x563cc35  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563cc3b  xor rdx, r10
    rdx ^= r10;
    // 0x563cc3e  imul rdx, r11
    rdx *= r11;
    // 0x563cc42  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563cc48  xor r10, rdx
    r10 ^= rdx;
    // 0x563cc4b  imul r10, r11
    r10 *= r11;
    // 0x563cc4f  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563cc55  xor rdx, r10
    rdx ^= r10;
    // 0x563cc58  imul rdx, r11
    rdx *= r11;
    // 0x563cc5c  add r9, 4
    r9 += 4;
    // 0x563cc60  cmp r8, r9
    // 0x563cc63  jne 0x563cc1f
    if (r8 != r9) goto L_0x563CC1F;
    // 0x563cc65  test rcx, rcx
    // 0x563cc68  je 0x563cc94
    if (rcx == 0) goto L_0x563CC94;
    // 0x563cc6a  add rax, r9
    rax += r9;
    // 0x563cc6d  mov r9, rdx
    r9 = rdx;
    // 0x563cc70  xor r8d, r8d
    r8 = 0;
L_0x563CC73:
    // 0x563cc73  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563cc78  xor rdx, r9
    rdx ^= r9;
    // 0x563cc7b  movabs r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563cc85  imul rdx, r9
    rdx *= r9;
    // 0x563cc89  inc r8
    ++r8;
    // 0x563cc8c  mov r9, rdx
    r9 = rdx;
    // 0x563cc8f  cmp rcx, r8
    // 0x563cc92  jne 0x563cc73
    if (rcx != r8) goto L_0x563CC73;
L_0x563CC94:
    // 0x563cc94  mov qword ptr [rip + 0xd38d04d], rdx
    st64(imageBase() + 0x129C9D48, rdx);  // 0x563cc94 + 0xd38d04d = 0x129C9D48
    // 0x563cc9b  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563cca2  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563cca7  lea rcx, [rip + 0xd38d042]
    rcx = imageBase() + 0x129C9D48;  // 0x563cca7 + 0xd38d042 = 0x129C9D48
    // 0x563ccae  call 0xe938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563ccb3  jmp 0x560c142
    goto R_0x560C142;

L_0x563CCB8:
    // 0x563ccb8  lea rcx, [rip + 0xd384701]
    rcx = imageBase() + 0x129C13C0;  // 0x563ccb8 + 0xd384701 = 0x129C13C0
    // 0x563ccbf  call 0xe938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563ccc4  cmp dword ptr [rip + 0xd3846f5], -1
    // 0x563cccb  jne 0x56102c0
    if (ld32(imageBase() + 0x129C13C0) != 0xFFFFFFFFu) goto R_0x56102C0;
    // 0x563ccd1  lea rcx, [rip - 0x837ca8]
    rcx = imageBase() + 0x4E05030;  // 0x563ccd1 - 0x837ca8 = 0x4E05030
    // 0x563ccd8  call 0xe935740
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    // 0x563ccdd  lea rcx, [rip + 0xd3846dc]
    rcx = imageBase() + 0x129C13C0;  // 0x563ccdd + 0xd3846dc = 0x129C13C0
    // 0x563cce4  call 0xe938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563cce9  jmp 0x56102c0
    goto R_0x56102C0;

L_0x563CCEE:
    // 0x563ccee  and r8, 0xfffffffffffffffc
    r8 &= ~3ull;
    // 0x563ccf2  xor r9d, r9d
    r9 = 0;
L_0x563CCF5:
    // 0x563ccf5  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563ccfa  xor r10, rdx
    r10 ^= rdx;
    // 0x563ccfd  movabs r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563cd07  imul r10, r11
    r10 *= r11;
    // 0x563cd0b  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563cd11  xor rdx, r10
    rdx ^= r10;
    // 0x563cd14  imul rdx, r11
    rdx *= r11;
    // 0x563cd18  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563cd1e  xor r10, rdx
    r10 ^= rdx;
    // 0x563cd21  imul r10, r11
    r10 *= r11;
    // 0x563cd25  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563cd2b  xor rdx, r10
    rdx ^= r10;
    // 0x563cd2e  imul rdx, r11
    rdx *= r11;
    // 0x563cd32  add r9, 4
    r9 += 4;
    // 0x563cd36  cmp r8, r9
    // 0x563cd39  jne 0x563ccf5
    if (r8 != r9) goto L_0x563CCF5;
    // 0x563cd3b  test rcx, rcx
    // 0x563cd3e  je 0x563cd6a
    if (rcx == 0) goto L_0x563CD6A;
    // 0x563cd40  add rax, r9
    rax += r9;
    // 0x563cd43  mov r9, rdx
    r9 = rdx;
    // 0x563cd46  xor r8d, r8d
    r8 = 0;
L_0x563CD49:
    // 0x563cd49  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563cd4e  xor rdx, r9
    rdx ^= r9;
    // 0x563cd51  movabs r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563cd5b  imul rdx, r9
    rdx *= r9;
    // 0x563cd5f  inc r8
    ++r8;
    // 0x563cd62  mov r9, rdx
    r9 = rdx;
    // 0x563cd65  cmp rcx, r8
    // 0x563cd68  jne 0x563cd49
    if (rcx != r8) goto L_0x563CD49;
L_0x563CD6A:
    // 0x563cd6a  mov qword ptr [rip + 0xd38cee7], rdx
    st64(imageBase() + 0x129C9D38, rdx);  // 0x563cd6a + 0xd38cee7 = 0x129C9D38
    // 0x563cd71  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563cd78  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563cd7d  lea rcx, [rip + 0xd38cedc]
    rcx = imageBase() + 0x129C9D38;  // 0x563cd7d + 0xd38cedc = 0x129C9D38
    // 0x563cd84  call 0xe938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563cd89  jmp 0x560b715
    goto R_0x560B715;

L_0x563CD8E:
    // 0x563cd8e  and r8, 0xfffffffffffffffc
    r8 &= ~3ull;
    // 0x563cd92  xor r9d, r9d
    r9 = 0;
L_0x563CD95:
    // 0x563cd95  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563cd9a  xor r10, rdx
    r10 ^= rdx;
    // 0x563cd9d  movabs r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563cda7  imul r10, r11
    r10 *= r11;
    // 0x563cdab  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563cdb1  xor rdx, r10
    rdx ^= r10;
    // 0x563cdb4  imul rdx, r11
    rdx *= r11;
    // 0x563cdb8  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563cdbe  xor r10, rdx
    r10 ^= rdx;
    // 0x563cdc1  imul r10, r11
    r10 *= r11;
    // 0x563cdc5  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563cdcb  xor rdx, r10
    rdx ^= r10;
    // 0x563cdce  imul rdx, r11
    rdx *= r11;
    // 0x563cdd2  add r9, 4
    r9 += 4;
    // 0x563cdd6  cmp r8, r9
    // 0x563cdd9  jne 0x563cd95
    if (r8 != r9) goto L_0x563CD95;
    // 0x563cddb  test rcx, rcx
    // 0x563cdde  je 0x563ce0a
    if (rcx == 0) goto L_0x563CE0A;
    // 0x563cde0  add rax, r9
    rax += r9;
    // 0x563cde3  mov r9, rdx
    r9 = rdx;
    // 0x563cde6  xor r8d, r8d
    r8 = 0;
L_0x563CDE9:
    // 0x563cde9  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563cdee  xor rdx, r9
    rdx ^= r9;
    // 0x563cdf1  movabs r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563cdfb  imul rdx, r9
    rdx *= r9;
    // 0x563cdff  inc r8
    ++r8;
    // 0x563ce02  mov r9, rdx
    r9 = rdx;
    // 0x563ce05  cmp rcx, r8
    // 0x563ce08  jne 0x563cde9
    if (rcx != r8) goto L_0x563CDE9;
L_0x563CE0A:
    // 0x563ce0a  mov qword ptr [rip + 0xd38cee7], rdx
    st64(imageBase() + 0x129C9D38, rdx);  // 0x563ce0a + 0xd38cee7 = 0x129C9D38 (same as earlier)
    // 0x563ce11  lea rcx, [rbp + 0x2ef0]
    rcx = rbp + 0x2EF0;
    // 0x563ce18  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563ce1d  lea rcx, [rip + 0xd38cedc]
    rcx = imageBase() + 0x129C9D38;  // 0x563ce1d + 0xd38cedc = 0x129C9D38
    // 0x563ce24  call 0xe938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563ce29  jmp 0x5611650
    goto R_0x5611650;

L_0x563CE2E:
    // 0x563ce2e  lea rcx, [rip + 0xd38cf33]
    rcx = imageBase() + 0x129C9D68;  // 0x563ce2e + 0xd38cf33 = 0x129C9D68
    // 0x563ce35  call 0xe938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563ce3a  cmp dword ptr [rip + 0xd38cf27], -1
    // 0x563ce41  jne 0x56251ee
    if (ld32(imageBase() + 0x129C9D68) != 0xFFFFFFFFu) goto R_0x56251EE;
L_0x563CE47:
    // 0x563ce47  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563ce4e  lea rdx, [rip + 0x9f0e985]
    rdx = imageBase() + 0xF54B7B8;  // 0x563ce4e + 0x9f0e985 = 0xF54B7B8
    // 0x563ce55  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x563CE5A:
    // 0x563ce5a  nop
    // 0x563ce5b  cmp qword ptr [rbp + 0x27b8], 0x10
    // 0x563ce63  lea rax, [rbp + 0x27a0]
    // 0x563ce6a  jb 0x563ce73
    if (ld64(rbp + 0x27B8) < 0x10) {
        rax = rbp + 0x27A0;
    } else {
        // 0x563ce6c  mov rax, qword ptr [rbp + 0x27a0]
        rax = ld64(rbp + 0x27A0);
    }
L_0x563CE73:
    // 0x563ce73  mov r8, qword ptr [rbp + 0x27b0]
    r8 = ld64(rbp + 0x27B0);
    // 0x563ce7a  movabs rdx, 0xcbf29ce484222325
    rdx = 0xCBF29CE484222325;
    // 0x563ce84  test r8, r8
    // 0x563ce87  je 0x563d6e4
    if (r8 == 0) goto L_0x563D6E4;
L_0x563CE8D:
    // 0x563ce8d  mov ecx, r8d
    rcx = static_cast<uint32_t>(r8);
    // 0x563ce90  and ecx, 3
    rcx &= 3;
    // 0x563ce93  cmp r8, 4
    // 0x563ce97  jae 0x563d668
    if (r8 >= 4) goto L_0x563D668;
    // 0x563ce9d  xor r9d, r9d
    r9 = 0;
    // 0x563cea0  jmp 0x563d6ba
    goto L_0x563D6BA;
L_0x563CEA5:
    // 0x563cea5  and r8, 0xfffffffffffffffc
    r8 &= ~3ull;
    // 0x563cea9  xor r9d, r9d
    r9 = 0;
L_0x563CEAC:
    // 0x563ceac  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563ceb1  xor r10, rdx
    r10 ^= rdx;
    // 0x563ceb4  movabs r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563cebe  imul r10, r11
    r10 *= r11;
    // 0x563cec2  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563cec8  xor rdx, r10
    rdx ^= r10;
    // 0x563cecb  imul rdx, r11
    rdx *= r11;
    // 0x563cecf  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563ced5  xor r10, rdx
    r10 ^= rdx;
    // 0x563ced8  imul r10, r11
    r10 *= r11;
    // 0x563cedc  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563cee2  xor rdx, r10
    rdx ^= r10;
    // 0x563cee5  imul rdx, r11
    rdx *= r11;
    // 0x563cee9  add r9, 4
    r9 += 4;
    // 0x563ceed  cmp r8, r9
    // 0x563cef0  jne 0x563ceac
    if (r8 != r9) goto L_0x563CEAC;
L_0x563CEF2:
    // 0x563cef2  test rcx, rcx
    // 0x563cef5  je 0x563cf21
    if (rcx == 0) goto L_0x563CF21;
L_0x563CEF7:
    // 0x563cef7  add rax, r9
    rax += r9;
    // 0x563cefa  mov r9, rdx
    r9 = rdx;
    // 0x563cefd  xor r8d, r8d
    r8 = 0;
L_0x563CF00:
    // 0x563cf00  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563cf05  xor rdx, r9
    rdx ^= r9;
    // 0x563cf08  movabs r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563cf12  imul rdx, r9
    rdx *= r9;
    // 0x563cf16  inc r8
    ++r8;
    // 0x563cf19  mov r9, rdx
    r9 = rdx;
    // 0x563cf1c  cmp rcx, r8
    // 0x563cf1f  jne 0x563cf00
    if (rcx != r8) goto L_0x563CF00;
L_0x563CF21:
    // 0x563cf21  mov qword ptr [rip + 0xd38cd58], rdx
    st64(imageBase() + 0x129C9D68, rdx);  // 0x563cf21 + 0xd38cd58 = 0x129C9D68
    // 0x563cf28  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563cf2f  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563cf34  lea rcx, [rip + 0xd38cd4d]
    rcx = imageBase() + 0x129C9D68;  // 0x563cf34 + 0xd38cd4d = 0x129C9D68
    // 0x563cf3b  call 0xe938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563cf40  jmp 0x560bbe5
    goto R_0x560BBE5;

L_0x563CF45:
    // 0x563cf45  and r8, 0xfffffffffffffffc
    r8 &= ~3ull;
    // 0x563cf49  xor r9d, r9d
    r9 = 0;
L_0x563CF4C:
    // 0x563cf4c  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563cf51  xor r10, rdx
    r10 ^= rdx;
    // 0x563cf54  movabs r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563cf5e  imul r10, r11
    r10 *= r11;
    // 0x563cf62  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563cf68  xor rdx, r10
    rdx ^= r10;
    // 0x563cf6b  imul rdx, r11
    rdx *= r11;
    // 0x563cf6f  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563cf75  xor r10, rdx
    r10 ^= rdx;
    // 0x563cf78  imul r10, r11
    r10 *= r11;
    // 0x563cf7c  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563cf82  xor rdx, r10
    rdx ^= r10;
    // 0x563cf85  imul rdx, r11
    rdx *= r11;
    // 0x563cf89  add r9, 4
    r9 += 4;
    // 0x563cf8d  cmp r8, r9
    // 0x563cf90  jne 0x563cf4c
    if (r8 != r9) goto L_0x563CF4C;
L_0x563CF92:
    // 0x563cf92  test rcx, rcx
    // 0x563cf95  je 0x563cfc1
    if (rcx == 0) goto L_0x563CFC1;
L_0x563CF97:
    // 0x563cf97  add rax, r9
    rax += r9;
    // 0x563cf9a  mov r9, rdx
    r9 = rdx;
    // 0x563cf9d  xor r8d, r8d
    r8 = 0;
L_0x563CFA0:
    // 0x563cfa0  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563cfa5  xor rdx, r9
    rdx ^= r9;
    // 0x563cfa8  movabs r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563cfb2  imul rdx, r9
    rdx *= r9;
    // 0x563cfb6  inc r8
    ++r8;
    // 0x563cfb9  mov r9, rdx
    r9 = rdx;
    // 0x563cfbc  cmp rcx, r8
    // 0x563cfbf  jne 0x563cfa0
    if (rcx != r8) goto L_0x563CFA0;
L_0x563CFC1:
    // 0x563cfc1  mov qword ptr [rip + 0xd38ccc8], rdx
    st64(imageBase() + 0x129C9D60, rdx);  // 0x563cfc1 + 0xd38ccc8 = 0x129C9D60
    // 0x563cfc8  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563cfcf  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563cfd4  lea rcx, [rip + 0xd38ccbd]
    rcx = imageBase() + 0x129C9D60;  // 0x563cfd4 + 0xd38ccbd = 0x129C9D60
    // 0x563cfdb  call 0xe938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563cfe0  jmp 0x560bc36
    goto R_0x560BC36;

L_0x563CFE5:
    // 0x563cfe5  and r8, 0xfffffffffffffffc
    r8 &= ~3ull;
    // 0x563cfe9  xor r9d, r9d
    r9 = 0;
L_0x563CFEC:
    // 0x563cfec  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563cff1  xor r10, rdx
    r10 ^= rdx;
    // 0x563cff4  movabs r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563cffe  imul r10, r11
    r10 *= r11;
    // 0x563d002  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563d008  xor rdx, r10
    rdx ^= r10;
    // 0x563d00b  imul rdx, r11
    rdx *= r11;
    // 0x563d00f  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563d015  xor r10, rdx
    r10 ^= rdx;
    // 0x563d018  imul r10, r11
    r10 *= r11;
    // 0x563d01c  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563d022  xor rdx, r10
    rdx ^= r10;
    // 0x563d025  imul rdx, r11
    rdx *= r11;
    // 0x563d029  add r9, 4
    r9 += 4;
    // 0x563d02d  cmp r8, r9
    // 0x563d030  jne 0x563cfec
    if (r8 != r9) goto L_0x563CFEC;
L_0x563D032:
    // 0x563d032  test rcx, rcx
    // 0x563d035  je 0x563d061
    if (rcx == 0) goto L_0x563D061;
L_0x563D037:
    // 0x563d037  add rax, r9
    rax += r9;
    // 0x563d03a  mov r9, rdx
    r9 = rdx;
    // 0x563d03d  xor r8d, r8d
    r8 = 0;
L_0x563D040:
    // 0x563d040  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563d045  xor rdx, r9
    rdx ^= r9;
    // 0x563d048  movabs r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563d052  imul rdx, r9
    rdx *= r9;
    // 0x563d056  inc r8
    ++r8;
    // 0x563d059  mov r9, rdx
    r9 = rdx;
    // 0x563d05c  cmp rcx, r8
    // 0x563d05f  jne 0x563d040
    if (rcx != r8) goto L_0x563D040;
L_0x563D061:
    // 0x563d061  mov qword ptr [rip + 0xd38ccb0], rdx
    st64(imageBase() + 0x129C9D38, rdx);  // 0x563d061 + 0xd38ccb0 = 0x129C9D38
    // 0x563d068  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563d06f  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563d074  lea rcx, [rip + 0xd38cca5]
    rcx = imageBase() + 0x129C9D38;  // 0x563d074 + 0xd38cca5 = 0x129C9D38
    // 0x563d07b  call 0xe938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563d080  jmp 0x5611a6f
    goto R_0x5611A6F;

L_0x563D085:
    // 0x563d085  lea rcx, [rip + 0xd38ccfc]
    rcx = imageBase() + 0x129C9D88;  // 0x563d085 + 0xd38ccfc = 0x129C9D88
    // 0x563d08c  call 0xe938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563d091  cmp dword ptr [rip + 0xd38ccf0], -1
    // 0x563d098  jne 0x562ce78
    if (ld32(imageBase() + 0x129C9D88) != 0xFFFFFFFFu) goto R_0x562CE78;
L_0x563D09E:
    // 0x563d09e  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563d0a5  lea rdx, [rip + 0x9faabbd]
    rdx = imageBase() + 0xF5E7C48;  // 0x563d0a5 + 0x9faabbd = 0xF5E7C48
    // 0x563d0ac  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x563D0B1:
    // 0x563d0b1  nop
    // 0x563d0b2  cmp qword ptr [rbp + 0x27b8], 0x10
    // 0x563d0ba  lea rax, [rbp + 0x27a0]
    // 0x563d0c1  jb 0x563d0ca
    if (ld64(rbp + 0x27B8) < 0x10) {
        rax = rbp + 0x27A0;
    } else {
        // 0x563d0c3  mov rax, qword ptr [rbp + 0x27a0]
        rax = ld64(rbp + 0x27A0);
    }
L_0x563D0CA:
    // 0x563d0ca  mov r8, qword ptr [rbp + 0x27b0]
    r8 = ld64(rbp + 0x27B0);
    // 0x563d0d1  movabs rdx, 0xcbf29ce484222325
    rdx = 0xCBF29CE484222325;
    // 0x563d0db  test r8, r8
    // 0x563d0de  je 0x563d88a
    if (r8 == 0) goto L_0x563D88A;
L_0x563D0E4:
    // 0x563d0e4  mov ecx, r8d
    rcx = static_cast<uint32_t>(r8);
    // 0x563d0e7  and ecx, 3
    rcx &= 3;
    // 0x563d0ea  cmp r8, 4
    // 0x563d0ee  jae 0x563d80e
    if (r8 >= 4) goto L_0x563D80E;
    // 0x563d0f4  xor r9d, r9d
    r9 = 0;
    // 0x563d0f7  jmp 0x563d860
    goto L_0x563D860;

L_0x563D80E:
    // 0x563d80e  and r8, 0xfffffffffffffffc
    r8 &= 0xFFFFFFFFFFFFFFFC;
    // 0x563d812  xor r9d, r9d
    r9 = 0;
L_0x563D815:
    // 0x563d815  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint8_t>(ld8(rax + r9));
    // 0x563d81a  xor r10, rdx
    r10 ^= rdx;
    // 0x563d81d  mov r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563d827  imul r10, r11
    r10 *= r11;
    // 0x563d82b  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint8_t>(ld8(rax + r9 + 1));
    // 0x563d831  xor rdx, r10
    rdx ^= r10;
    // 0x563d834  imul rdx, r11
    rdx *= r11;
    // 0x563d838  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint8_t>(ld8(rax + r9 + 2));
    // 0x563d83e  xor r10, rdx
    r10 ^= rdx;
    // 0x563d841  imul r10, r11
    r10 *= r11;
    // 0x563d845  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint8_t>(ld8(rax + r9 + 3));
    // 0x563d84b  xor rdx, r10
    rdx ^= r10;
    // 0x563d84e  imul rdx, r11
    rdx *= r11;
    // 0x563d852  add r9, 4
    r9 += 4;
    // 0x563d856  cmp r8, r9
    // 0x563d859  jne 0x563d815
    if (r8 != r9) goto L_0x563D815;
    // 0x563d85b  test rcx, rcx
    // 0x563d85e  je 0x563d88a
    if (rcx == 0) goto L_0x563D88A;
L_0x563D860:
    // 0x563d860  add rax, r9
    rax += r9;
    // 0x563d863  mov r9, rdx
    r9 = rdx;
    // 0x563d866  xor r8d, r8d
    r8 = 0;
L_0x563D869:
    // 0x563d869  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint8_t>(ld8(rax + r8));
    // 0x563d86e  xor rdx, r9
    rdx ^= r9;
    // 0x563d871  mov r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563d87b  imul rdx, r9
    rdx *= r9;
    // 0x563d87f  inc r8
    r8++;
    // 0x563d882  mov r9, rdx
    r9 = rdx;
    // 0x563d885  cmp rcx, r8
    // 0x563d888  jne 0x563d869
    if (rcx != r8) goto L_0x563D869;

L_0x563D88A:
    // 0x563d88a  mov qword ptr [rip + 0xd38ccf0], rdx
    st64(imageBase() + 0x129C9D80, rdx);  // data_129c9d80
    // 0x563d891  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563d898  call 0x73150
    // 0x563d898  call sub_73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563d89d  lea rcx, [rip + 0xd38ccf0]
    rcx = imageBase() + 0x129C9D88;  // data_129c9d88
    // 0x563d8a4  call 0xe938d70
    // 0x563d8a4  call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563d8a9  jmp 0x562ce78
    goto R_0x562CE78;

L_0x563D8AE:
    // 0x563d8ae  and r8, 0xfffffffffffffffc
    r8 &= 0xFFFFFFFFFFFFFFFC;
    // 0x563d8b2  xor r9d, r9d
    r9 = 0;
L_0x563D8B5:
    // 0x563d8b5  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint8_t>(ld8(rax + r9));
    // 0x563d8ba  xor r10, rdx
    r10 ^= rdx;
    // 0x563d8bd  mov r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563d8c7  imul r10, r11
    r10 *= r11;
    // 0x563d8cb  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint8_t>(ld8(rax + r9 + 1));
    // 0x563d8d1  xor rdx, r10
    rdx ^= r10;
    // 0x563d8d4  imul rdx, r11
    rdx *= r11;
    // 0x563d8d8  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint8_t>(ld8(rax + r9 + 2));
    // 0x563d8de  xor r10, rdx
    r10 ^= rdx;
    // 0x563d8e1  imul r10, r11
    r10 *= r11;
    // 0x563d8e5  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint8_t>(ld8(rax + r9 + 3));
    // 0x563d8eb  xor rdx, r10
    rdx ^= r10;
    // 0x563d8ee  imul rdx, r11
    rdx *= r11;
    // 0x563d8f2  add r9, 4
    r9 += 4;
    // 0x563d8f6  cmp r8, r9
    // 0x563d8f9  jne 0x563d8b5
    if (r8 != r9) goto L_0x563D8B5;
    // 0x563d8fb  test rcx, rcx
    // 0x563d8fe  je 0x563d92a
    if (rcx == 0) goto L_0x563D92A;
L_0x563D900:
    // 0x563d900  add rax, r9
    rax += r9;
    // 0x563d903  mov r9, rdx
    r9 = rdx;
    // 0x563d906  xor r8d, r8d
    r8 = 0;
L_0x563D909:
    // 0x563d909  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint8_t>(ld8(rax + r8));
    // 0x563d90e  xor rdx, r9
    rdx ^= r9;
    // 0x563d911  mov r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563d91b  imul rdx, r9
    rdx *= r9;
    // 0x563d91f  inc r8
    r8++;
    // 0x563d922  mov r9, rdx
    r9 = rdx;
    // 0x563d925  cmp rcx, r8
    // 0x563d928  jne 0x563d909
    if (rcx != r8) goto L_0x563D909;

L_0x563D92A:
    // 0x563d92a  mov qword ptr [rip + 0xd38ccf0], rdx
    st64(imageBase() + 0x129C9D40, rdx);  // data_129c9d40
    // 0x563d931  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563d938  call 0x73150
    // 0x563d938  call sub_73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563d93d  lea rcx, [rip + 0xd38ccf0]
    rcx = imageBase() + 0x129C9D48;  // data_129c9d48
    // 0x563d944  call 0xe938d70
    // 0x563d944  call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563d949  jmp 0x5623431
    goto R_0x5623431;

L_0x563D94E:
    // 0x563d94e  and r8, 0xfffffffffffffffc
    r8 &= 0xFFFFFFFFFFFFFFFC;
    // 0x563d952  xor r9d, r9d
    r9 = 0;
L_0x563D955:
    // 0x563d955  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint8_t>(ld8(rax + r9));
    // 0x563d95a  xor r10, rdx
    r10 ^= rdx;
    // 0x563d95d  mov r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563d967  imul r10, r11
    r10 *= r11;
    // 0x563d96b  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint8_t>(ld8(rax + r9 + 1));
    // 0x563d971  xor rdx, r10
    rdx ^= r10;
    // 0x563d974  imul rdx, r11
    rdx *= r11;
    // 0x563d978  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint8_t>(ld8(rax + r9 + 2));
    // 0x563d97e  xor r10, rdx
    r10 ^= rdx;
    // 0x563d981  imul r10, r11
    r10 *= r11;
    // 0x563d985  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint8_t>(ld8(rax + r9 + 3));
    // 0x563d98b  xor rdx, r10
    rdx ^= r10;
    // 0x563d98e  imul rdx, r11
    rdx *= r11;
    // 0x563d992  add r9, 4
    r9 += 4;
    // 0x563d996  cmp r8, r9
    // 0x563d999  jne 0x563d955
    if (r8 != r9) goto L_0x563D955;
    // 0x563d99b  test rcx, rcx
    // 0x563d99e  je 0x563d9ca
    if (rcx == 0) goto L_0x563D9CA;
L_0x563D9A0:
    // 0x563d9a0  add rax, r9
    rax += r9;
    // 0x563d9a3  mov r9, rdx
    r9 = rdx;
    // 0x563d9a6  xor r8d, r8d
    r8 = 0;
L_0x563D9A9:
    // 0x563d9a9  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint8_t>(ld8(rax + r8));
    // 0x563d9ae  xor rdx, r9
    rdx ^= r9;
    // 0x563d9b1  mov r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563d9bb  imul rdx, r9
    rdx *= r9;
    // 0x563d9bf  inc r8
    r8++;
    // 0x563d9c2  mov r9, rdx
    r9 = rdx;
    // 0x563d9c5  cmp rcx, r8
    // 0x563d9c8  jne 0x563d9a9
    if (rcx != r8) goto L_0x563D9A9;

L_0x563D9CA:
    // 0x563d9ca  mov qword ptr [rip + 0xd38ccf0], rdx
    st64(imageBase() + 0x129C9D50, rdx);  // data_129c9d50
    // 0x563d9d1  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563d9d8  call 0x73150
    // 0x563d9d8  call sub_73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563d9dd  lea rcx, [rip + 0xd38ccf0]
    rcx = imageBase() + 0x129C9D58;  // data_129c9d58
    // 0x563d9e4  call 0xe938d70
    // 0x563d9e4  call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563d9e9  jmp 0x5623493
    goto R_0x5623493;

L_0x563D9EE:
    // 0x563d9ee  and r8, 0xfffffffffffffffc
    r8 &= 0xFFFFFFFFFFFFFFFC;
    // 0x563d9f2  xor r9d, r9d
    r9 = 0;
L_0x563D9F5:
    // 0x563d9f5  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint8_t>(ld8(rax + r9));
    // 0x563d9fa  xor r10, rdx
    r10 ^= rdx;
    // 0x563d9fd  mov r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563da07  imul r10, r11
    r10 *= r11;
    // 0x563da0b  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint8_t>(ld8(rax + r9 + 1));
    // 0x563da11  xor rdx, r10
    rdx ^= r10;
    // 0x563da14  imul rdx, r11
    rdx *= r11;
    // 0x563da18  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint8_t>(ld8(rax + r9 + 2));
    // 0x563da1e  xor r10, rdx
    r10 ^= rdx;
    // 0x563da21  imul r10, r11
    r10 *= r11;
    // 0x563da25  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint8_t>(ld8(rax + r9 + 3));
    // 0x563da2b  xor rdx, r10
    rdx ^= r10;
    // 0x563da2e  imul rdx, r11
    rdx *= r11;
    // 0x563da32  add r9, 4
    r9 += 4;
    // 0x563da36  cmp r8, r9
    // 0x563da39  jne 0x563d9f5
    if (r8 != r9) goto L_0x563D9F5;
    // 0x563da3b  test rcx, rcx
    // 0x563da3e  je 0x563da6a
    if (rcx == 0) goto L_0x563DA6A;
L_0x563DA40:
    // 0x563da40  add rax, r9
    rax += r9;
    // 0x563da43  mov r9, rdx
    r9 = rdx;
    // 0x563da46  xor r8d, r8d
    r8 = 0;
L_0x563DA49:
    // 0x563da49  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint8_t>(ld8(rax + r8));
    // 0x563da4e  xor rdx, r9
    rdx ^= r9;
    // 0x563da51  mov r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563da5b  imul rdx, r9
    rdx *= r9;
    // 0x563da5f  inc r8
    r8++;
    // 0x563da62  mov r9, rdx
    r9 = rdx;
    // 0x563da65  cmp rcx, r8
    // 0x563da68  jne 0x563da49
    if (rcx != r8) goto L_0x563DA49;

L_0x563DA6A:
    // 0x563da6a  mov qword ptr [rip + 0xd38ccf0], rdx
    st64(imageBase() + 0x129C9D70, rdx);  // data_129c9d70
    // 0x563da71  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563da78  call 0x73150
    // 0x563da78  call sub_73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563da7d  lea rcx, [rip + 0xd38ccf0]
    rcx = imageBase() + 0x129C9D78;  // data_129c9d78
    // 0x563da84  call 0xe938d70
    // 0x563da84  call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563da89  movaps xmm8, xmmword ptr [rbp + 0x1b40]
    xmm8 = ld128(rbp + 0x1B40);
    // 0x563da91  movaps xmm9, xmmword ptr [rbp + 0x1b50]
    xmm9 = ld128(rbp + 0x1B50);
    // 0x563da99  movaps xmm10, xmmword ptr [rbp + 0x1b60]
    xmm10 = ld128(rbp + 0x1B60);
    // 0x563daa1  movaps xmm12, xmmword ptr [rbp + 0x1b20]
    xmm12 = ld128(rbp + 0x1B20);
    // 0x563daa9  movaps xmm13, xmmword ptr [rbp + 0x1b30]
    xmm13 = ld128(rbp + 0x1B30);
    // 0x563dab1  jmp 0x562b779
    goto R_0x562B779;

L_0x563DAB6:
    // 0x563dab6  and r8, 0xfffffffffffffffc
    r8 &= 0xFFFFFFFFFFFFFFFC;
    // 0x563daba  xor r9d, r9d
    r9 = 0;
L_0x563DABD:
    // 0x563dabd  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint8_t>(ld8(rax + r9));
    // 0x563dac2  xor r10, rdx
    r10 ^= rdx;
    // 0x563dac5  mov r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563dacf  imul r10, r11
    r10 *= r11;
    // 0x563dad3  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint8_t>(ld8(rax + r9 + 1));
    // 0x563dad9  xor rdx, r10
    rdx ^= r10;
    // 0x563dadc  imul rdx, r11
    rdx *= r11;
    // 0x563dae0  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint8_t>(ld8(rax + r9 + 2));
    // 0x563dae6  xor r10, rdx
    r10 ^= rdx;
    // 0x563dae9  imul r10, r11
    r10 *= r11;
    // 0x563daed  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint8_t>(ld8(rax + r9 + 3));
    // 0x563daf3  xor rdx, r10
    rdx ^= r10;
    // 0x563daf6  imul rdx, r11
    rdx *= r11;
    // 0x563dafa  add r9, 4
    r9 += 4;
    // 0x563dafe  cmp r8, r9
    // 0x563db01  jne 0x563dabd
    if (r8 != r9) goto L_0x563DABD;
    // 0x563db03  test rcx, rcx
    // 0x563db06  je 0x563db32
    if (rcx == 0) goto L_0x563DB32;
L_0x563DB08:
    // 0x563db08  add rax, r9
    rax += r9;
    // 0x563db0b  mov r9, rdx
    r9 = rdx;
    // 0x563db0e  xor r8d, r8d
    r8 = 0;
L_0x563DB11:
    // 0x563db11  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint8_t>(ld8(rax + r8));
    // 0x563db16  xor rdx, r9
    rdx ^= r9;
    // 0x563db19  mov r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563db23  imul rdx, r9
    rdx *= r9;
    // 0x563db27  inc r8
    r8++;
    // 0x563db2a  mov r9, rdx
    r9 = rdx;
    // 0x563db2d  cmp rcx, r8
    // 0x563db30  jne 0x563db11
    if (rcx != r8) goto L_0x563DB11;

L_0x563DB32:
    // 0x563db32  mov qword ptr [rip + 0xd38ccf0], rdx
    st64(imageBase() + 0x129CA3D0, rdx);  // data_129ca3d0
    // 0x563db39  lea rcx, [rbp + 0x27a0]
    rcx = rbp + 0x27A0;
    // 0x563db40  call 0x73150
    // 0x563db40  call sub_73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563db45  lea rcx, [rip + 0xd38ccf0]
    rcx = imageBase() + 0x129CA3D8;  // data_129ca3d8
    // 0x563db4c  call 0xe938d70
    // 0x563db4c  call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563db51  mov r15, qword ptr [rbp + 0x1fd8]
    r15 = ld64(rbp + 0x1FD8);
    // 0x563db58  mov r12, qword ptr [rbp + 0x1ff8]
    r12 = ld64(rbp + 0x1FF8);
    // 0x563db5f  jmp 0x562ba6f
    goto R_0x562BA6F;

L_0x563DB64:
    // 0x563db64  and r8, 0xfffffffffffffffc
    r8 &= 0xFFFFFFFFFFFFFFFC;
    // 0x563db68  xor r9d, r9d
    r9 = 0;
L_0x563DB6B:
    // 0x563db6b  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint8_t>(ld8(rax + r9));
    // 0x563db70  xor r10, rdx
    r10 ^= rdx;
    // 0x563db73  imul r10, r13
    r10 *= r13;
    // 0x563db77  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint8_t>(ld8(rax + r9 + 1));
    // 0x563db7d  xor rdx, r10
    rdx ^= r10;
    // 0x563db80  imul rdx, r13
    rdx *= r13;
    // 0x563db84  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint8_t>(ld8(rax + r9 + 2));
    // 0x563db8a  xor r10, rdx
    r10 ^= rdx;
    // 0x563db8d  imul r10, r13
    r10 *= r13;
    // 0x563db91  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint8_t>(ld8(rax + r9 + 3));
    // 0x563db97  xor rdx, r10
    rdx ^= r10;
    // 0x563db9a  imul rdx, r13
    rdx *= r13;
    // 0x563db9e  add r9, 4
    r9 += 4;
    // 0x563dba2  cmp r8, r9
    // 0x563dba5  jne 0x563db6b
    if (r8 != r9) goto L_0x563DB6B;
    // 0x563dba7  test rcx, rcx
    // 0x563dbaa  je 0x563dbcc
    if (rcx == 0) goto L_0x563DBCC;
L_0x563DBAC:
    // 0x563dbac  add rax, r9
    rax += r9;
    // 0x563dbaf  mov r9, rdx
    r9 = rdx;
    // 0x563dbb2  xor r8d, r8d
    r8 = 0;
L_0x563DBB5:
    // 0x563dbb5  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint8_t>(ld8(rax + r8));
    // 0x563dbba  xor rdx, r9
    rdx ^= r9;
    // 0x563dbbd  imul rdx, r13
    rdx *= r13;
    // 0x563dbc1  inc r8
    r8++;
    // 0x563dbc4  mov r9, rdx
    r9 = rdx;
    // 0x563dbc7  cmp rcx, r8
    // 0x563dbca  jne 0x563dbb5
    if (rcx != r8) goto L_0x563DBB5;

L_0x563DBCC:
    // 0x563dbcc  mov qword ptr [rip + 0xd38ccf0], rdx
    st64(imageBase() + 0x129C9E68, rdx);  // data_129c9e68
    // 0x563dbd3  lea rcx, [rbp + 0x2c00]
    rcx = rbp + 0x2C00;
    // 0x563dbda  call 0x73150
    // 0x563dbda  call sub_73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563dbdf  lea rcx, [rip + 0xd38ccf0]
    rcx = imageBase() + 0x129C9E70;  // data_129c9e70
    // 0x563dbe6  call 0xe938d70
    // 0x563dbe6  call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563dbeb  movss xmm8, dword ptr [rip + 0x96c128c]
    xmm8 = _mm_set_ss(ld32(imageBase() + 0xEF3F01C));  // data_ef3f01c
    // 0x563dbf3  movaps xmm7, xmmword ptr [rip + 0x96c128c]
    xmm7 = ld128(imageBase() + 0xF25B260);  // data_f25b260
    // 0x563dbfa  jmp 0x56342c9
    goto R_0x56342C9;

L_0x563DBFF:
    // 0x563dbff  and r8, 0xfffffffffffffffc
    r8 &= 0xFFFFFFFFFFFFFFFC;
    // 0x563dc03  xor r9d, r9d
    r9 = 0;
L_0x563DC06:
    // 0x563dc06  movzx r10d, byte ptr [rax + r9]
    r10 = static_cast<uint8_t>(ld8(rax + r9));
    // 0x563dc0b  xor r10, rdx
    r10 ^= rdx;
    // 0x563dc0e  mov r11, 0x100000001b3
    r11 = 0x100000001B3;
    // 0x563dc18  imul r10, r11
    r10 *= r11;
    // 0x563dc1c  movzx edx, byte ptr [rax + r9 + 1]
    rdx = static_cast<uint8_t>(ld8(rax + r9 + 1));
    // 0x563dc22  xor rdx, r10
    rdx ^= r10;
    // 0x563dc25  imul rdx, r11
    rdx *= r11;
    // 0x563dc29  movzx r10d, byte ptr [rax + r9 + 2]
    r10 = static_cast<uint8_t>(ld8(rax + r9 + 2));
    // 0x563dc2f  xor r10, rdx
    r10 ^= rdx;
    // 0x563dc32  imul r10, r11
    r10 *= r11;
    // 0x563dc36  movzx edx, byte ptr [rax + r9 + 3]
    rdx = static_cast<uint8_t>(ld8(rax + r9 + 3));
    // 0x563dc3c  xor rdx, r10
    rdx ^= r10;
    // 0x563dc3f  imul rdx, r11
    rdx *= r11;
    // 0x563dc43  add r9, 4
    r9 += 4;
    // 0x563dc47  cmp r8, r9
    // 0x563dc4a  jne 0x563dc06
    if (r8 != r9) goto L_0x563DC06;
    // 0x563dc4c  test rcx, rcx
    // 0x563dc4f  je 0x563dc7b
    if (rcx == 0) goto L_0x563DC7B;
L_0x563DC51:
    // 0x563dc51  add rax, r9
    rax += r9;
    // 0x563dc54  mov r9, rdx
    r9 = rdx;
    // 0x563dc57  xor r8d, r8d
    r8 = 0;
L_0x563DC5A:
    // 0x563dc5a  movzx edx, byte ptr [rax + r8]
    rdx = static_cast<uint8_t>(ld8(rax + r8));
    // 0x563dc5f  xor rdx, r9
    rdx ^= r9;
    // 0x563dc62  mov r9, 0x100000001b3
    r9 = 0x100000001B3;
    // 0x563dc6c  imul rdx, r9
    rdx *= r9;
    // 0x563dc70  inc r8
    r8++;
    // 0x563dc73  mov r9, rdx
    r9 = rdx;
    // 0x563dc76  cmp rcx, r8
    // 0x563dc79  jne 0x563dc5a
    if (rcx != r8) goto L_0x563DC5A;

L_0x563DC7B:
    // 0x563dc7b  mov qword ptr [rip + 0xd38ccf0], rdx
    st64(imageBase() + 0x129C9E00, rdx);  // data_129c9e00
    // 0x563dc82  lea rcx, [rbp + 0x2440]
    rcx = rbp + 0x2440;
    // 0x563dc89  call 0x73150
    // 0x563dc89  call sub_73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563dc8e  lea rcx, [rip + 0xd38ccf0]
    rcx = imageBase() + 0x129C9E08;  // data_129c9e08
    // 0x563dc95  call 0xe938d70
    // 0x563dc95  call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563dc9a  jmp 0x5632c6c
    goto R_0x5632C6C;

L_0x563DC9F:
    // 0x563dc9f  mov byte ptr [rbp + 0x2448], 0
    st8(rbp + 0x2448, 0);
    // 0x563dca6  mov byte ptr [rbp + 0x27b8], 0
    st8(rbp + 0x27B8, 0);
    // 0x563dcad  mov word ptr [rbp + 0x2c00], 7
    st16(rbp + 0x2C00, 7);
    // 0x563dcb6  mov rax, 0x3f800000ffffffff
    rax = 0x3F800000FFFFFFFF;
    // 0x563dcc0  mov qword ptr [rbp + 0x2c04], rax
    st64(rbp + 0x2C04, rax);
    // 0x563dcc7  mov byte ptr [rbp + 0x2c0c], 0
    st8(rbp + 0x2C0C, 0);
    // 0x563dcce  mov qword ptr [rbp + 0x12f0], 0
    st64(rbp + 0x12F0, 0);
    // 0x563dcd9  mov rdx, qword ptr [rbp + 0x3258]
    rdx = ld64(rbp + 0x3258);
    // 0x563dce0  mov eax, dword ptr [rdx + 0x64]
    rax = ld32(rdx + 0x64);
    // 0x563dce3  movd xmm0, eax
    xmm0 = _mm_cvtsi32_ss(xmm0, static_cast<int>(rax));
    // 0x563dce7  pxor xmm1, xmm1
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    // 0x563dceb  punpcklwd xmm0, xmm1
    xmm0 = _mm_unpacklo_epi16(_mm_cvtsi32_si128(static_cast<int>(rax)), _mm_setzero_si128());
    // 0x563dcef  cvtdq2ps xmm0, xmm0
    xmm0 = _mm_cvtepi32_ps(xmm0);
    // 0x563dcf2  movlps qword ptr [rbp + 0x12f8], xmm0
    st64(rbp + 0x12F8, _mm_cvtss_f32(xmm0));
    // 0x563dcf9  movzx ecx, word ptr [rdx + 0x60]
    rcx = static_cast<uint16_t>(ld16(rdx + 0x60));
    // 0x563dcfd  mov word ptr [rbp + 0x2100], cx
    st16(rbp + 0x2100, static_cast<uint16_t>(rcx));
    // 0x563dd04  movzx edx, word ptr [rdx + 0x62]
    rdx = static_cast<uint16_t>(ld16(rdx + 0x62));
    // 0x563dd08  mov word ptr [rbp + 0x2102], dx
    st16(rbp + 0x2102, static_cast<uint16_t>(rdx));
    // 0x563dd0f  mov dword ptr [rbp + 0x2104], eax
    st32(rbp + 0x2104, static_cast<uint32_t>(rax));
    // 0x563dd15  mov word ptr [rbp + 0xe40], cx
    st16(rbp + 0xE40, static_cast<uint16_t>(rcx));
    // 0x563dd1c  mov word ptr [rbp + 0xe42], dx
    st16(rbp + 0xE42, static_cast<uint16_t>(rdx));
    // 0x563dd23  mov dword ptr [rbp + 0xe44], eax
    st32(rbp + 0xE44, static_cast<uint32_t>(rax));
    // 0x563dd29  lea rax, [rbp + 0x2440]
    rax = rbp + 0x2440;
    // 0x563dd30  mov qword ptr [rsp + 0x48], rax
    st64(rsp + 0x48, rax);
    // 0x563dd35  lea rax, [rbp + 0x27a0]
    rax = rbp + 0x27A0;
    // 0x563dd3c  mov qword ptr [rsp + 0x40], rax
    st64(rsp + 0x40, rax);
    // 0x563dd41  lea rax, [rbp + 0x2c00]
    rax = rbp + 0x2C00;
    // 0x563dd48  mov qword ptr [rsp + 0x30], rax
    st64(rsp + 0x30, rax);
    // 0x563dd4d  mov byte ptr [rsp + 0x38], 1
    st8(rsp + 0x38, 1);
    // 0x563dd52  mov dword ptr [rsp + 0x28], 0x447a0000
    st32(rsp + 0x28, 0x447A0000);
    // 0x563dd5a  mov dword ptr [rsp + 0x20], 0
    st32(rsp + 0x20, 0);
    // 0x563dd62  lea rcx, [rbp + 0x2ef0]
    rcx = rbp + 0x2EF0;
    // 0x563dd69  lea rdx, [rbp + 0xe40]
    rdx = rbp + 0xE40;
    // 0x563dd70  lea r8, [rbp + 0x2100]
    r8 = rbp + 0x2100;
    // 0x563dd77  lea r9, [rbp + 0x12f0]
    r9 = rbp + 0x12F0;
    // 0x563dd7e  call 0xbc55fb0
    // 0x563dd7e  call sub_bc55fb0
    boundary::sub_bc55fb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x563dd83  nop
    // 0x563dd84  cmp byte ptr [rbp + 0x27b8], 1
    // 0x563dd8b  jne 0x563dde2
    if (ld8(rbp + 0x27B8) != 1) goto L_0x563DDE2;
    // 0x563dd8d  mov rcx, qword ptr [rbp + 0x27a0]
    rcx = ld64(rbp + 0x27A0);
    // 0x563dd94  test rcx, rcx
    // 0x563dd97  je 0x563dde2
    if (rcx == 0) goto L_0x563DDE2;
    // 0x563dd99  mov rdx, qword ptr [rbp + 0x27b0]
    rdx = ld64(rbp + 0x27B0);
    // 0x563dda0  sub rdx, rcx
    rdx -= rcx;
    // 0x563dda3  cmp rdx, 0x1000
    // 0x563ddaa  jb 0x563ddc8
    if (rdx < 0x1000) goto L_0x563DDC8;
    // 0x563ddac  mov rax, qword ptr [rcx - 8]
    rax = ld64(rcx - 8);
    // 0x563ddb0  add rcx, 0xfffffffffffffff8
    rcx -= 8;
    // 0x563ddb4  sub rcx, rax
    rcx -= rax;
    // 0x563ddb7  cmp rcx, 0x20
    // 0x563ddbb  jae 0x563e938
    if (rcx >= 0x20) goto R_0x563E938;
    // 0x563ddc1  add rdx, 0x27
    rdx += 0x27;
    // 0x563ddc5  mov rcx, rax
    rcx = rax;

L_0x563DDC8:
    // 0x563ddc8  call 0xe935700
    // 0x563ddc8  call sub_e935700
    boundary::sub_e935700(reinterpret_cast<void*>(rcx));
    // 0x563ddcd  xorps xmm0, xmm0
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    // 0x563ddd0  movaps xmmword ptr [rbp + 0x27a0], xmm0
    st128(rbp + 0x27A0, xmm0);
    // 0x563ddd7  mov qword ptr [rbp + 0x27b0], 0
    st64(rbp + 0x27B0, 0);

L_0x563DDE2:
    // 0x563dde2  xorps xmm0, xmm0
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    // 0x563dde5  movaps xmmword ptr [rbp + 0x2440], xmm0
    st128(rbp + 0x2440, xmm0);
    // 0x563ddec  mov qword ptr [rbp + 0x2450], 0
    st64(rbp + 0x2450, 0);
    // 0x563ddf7  mov byte ptr [rbp + 0x2c38], 0
    st8(rbp + 0x2C38, 0);
    // 0x563ddfe  lea rsi, [rbp + 0x27a0]
    rsi = rbp + 0x27A0;
    // 0x563de05  lea rdx, [rbp + 0x2ef0]
    rdx = rbp + 0x2EF0;
    // 0x563de0c  lea r8, [rbp + 0x2440]
    r8 = rbp + 0x2440;
    // 0x563de13  lea r9, [rbp + 0x2c00]
    r9 = rbp + 0x2C00;
    // 0x563de1a  mov rcx, rsi
    rcx = rsi;
    // 0x563de1d  call 0x566a450
    // 0x563de1d  call sub_566a450
    boundary::sub_566a450(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x563de22  nop
    // 0x563de23  cmp byte ptr [rbp + 0x2c38], 1
    // 0x563de2a  jne 0x563de38
    if (ld8(rbp + 0x2C38) != 1) goto L_0x563DE38;
    // 0x563de2c  lea rcx, [rbp + 0x2c00]
    rcx = rbp + 0x2C00;
    // 0x563de33  call 0x655cea0
    // 0x563de33  call sub_655cea0
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));

L_0x563DE38:
    // 0x563de38  mov rcx, qword ptr [rbp + 0x2440]
    rcx = ld64(rbp + 0x2440);
    // 0x563de3f  test rcx, rcx
    // 0x563de42  je 0x563de8d
    if (rcx == 0) goto L_0x563DE8D;
    // 0x563de44  mov rdx, qword ptr [rbp + 0x2450]
    rdx = ld64(rbp + 0x2450);
    // 0x563de4b  sub rdx, rcx
    rdx -= rcx;
    // 0x563de4e  cmp rdx, 0x1000
    // 0x563de55  jb 0x563de73
    if (rdx < 0x1000) goto L_0x563DE73;
    // 0x563de57  mov rax, qword ptr [rcx - 8]
    rax = ld64(rcx - 8);
    // 0x563de5b  add rcx, 0xfffffffffffffff8
    rcx -= 8;
    // 0x563de5f  sub rcx, rax
    rcx -= rax;
    // 0x563de62  cmp rcx, 0x20
    // 0x563de66  jae 0x563e938
    if (rcx >= 0x20) goto R_0x563E938;
    // 0x563de6c  add rdx, 0x27
    rdx += 0x27;
    // 0x563de70  mov rcx, rax
    rcx = rax;

L_0x563DE73:
    // 0x563de73  call 0xe935700
    // 0x563de73  call sub_e935700
    boundary::sub_e935700(reinterpret_cast<void*>(rcx));
    // 0x563de78  xorps xmm0, xmm0
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    // 0x563de7b  movaps xmmword ptr [rbp + 0x2440], xmm0
    st128(rbp + 0x2440, xmm0);
    // 0x563de82  mov qword ptr [rbp + 0x2450], 0
    st64(rbp + 0x2450, 0);

L_0x563DE8D:
    // 0x563de8d  lea rax, [rbp + 0x16c0]
    rax = rbp + 0x16C0;
    // 0x563de94  mov qword ptr [rbp + 0x2440], rax
    st64(rbp + 0x2440, rax);
    // 0x563de9b  mov dword ptr [rbp + 0x2448], 0x3f800000
    st32(rbp + 0x2448, 0x3F800000);
    // 0x563dea5  mov byte ptr [rbp + 0x244c], 0
    st8(rbp + 0x244C, 0);
    // 0x563deac  mov rax, qword ptr [rbp + 0x3258]
    rax = ld64(rbp + 0x3258);
    // 0x563deb3  mov rdi, qword ptr [rax + 0x60]
    rdi = ld64(rax + 0x60);
    // 0x563deb7  xorps xmm0, xmm0
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    // 0x563deba  movaps xmmword ptr [rbp + 0x2c10], xmm0
    st128(rbp + 0x2C10, xmm0);
    // 0x563dec1  movaps xmmword ptr [rbp + 0x2c00], xmm0
    st128(rbp + 0x2C00, xmm0);
    // 0x563dec8  mov rcx, qword ptr [rip + 0xcce4d38]
    rcx = ld64(imageBase() + 0x1233E1A8);  // data_1233e1a8
    // 0x563decf  mov rax, qword ptr [rcx]
    rax = ld64(rcx);
    // 0x563ded2  mov rax, qword ptr [rax + 8]
    rax = ld64(rax + 8);
    // 0x563ded6  mov edx, 0x20
    rdx = 0x20;
    // 0x563dedb  call qword ptr [rip + 0xa361db0]
    // 0x563dedb  call [data_f99ffa0] = sub_eea6040
    boundary::sub_eea6040(reinterpret_cast<void*>(rax), rdx);
    // 0x563dee1  nop
    // 0x563dee2  mov rbx, rax
    rbx = rax;
    // 0x563dee5  test rax, rax
    // 0x563dee8  je 0x563e9ca
    if (rax == 0) goto R_0x563E9CA;

L_0x563DEEE:
    // 0x563deee  mov qword ptr [rbp + 0x2c00], rbx
    st64(rbp + 0x2C00, rbx);
    // 0x563def5  mov qword ptr [rbp + 0x2c10], 0x1a
    st64(rbp + 0x2C10, 0x1A);
    // 0x563df00  mov qword ptr [rbp + 0x2c18], 0x1f
    st64(rbp + 0x2C18, 0x1F);
    // 0x563df0b  movups xmm0, xmmword ptr [rip + 0x9fb5ed2]
    xmm0 = ld128(imageBase() + 0xF6950C5);  // data_f6950c5 "h][EntitiesInUI]"
    // 0x563df12  movups xmmword ptr [rbx + 0xa], xmm0
    st128(rbx + 0xA, xmm0);
    // 0x563df16  movups xmm0, xmmword ptr [rip + 0x9fb5ec8]
    xmm0 = ld128(imageBase() + 0xF6950BB);  // data_f6950bb "[ClearDepth][EntitiesInUI]"
    // 0x563df1d  movups xmmword ptr [rbx], xmm0
    st128(rbx, xmm0);
    // 0x563df20  mov byte ptr [rbx + 0x1a], 0
    st8(rbx + 0x1A, 0);
    // 0x563df24  lea rdx, [rbp + 0x2c00]
    rdx = rbp + 0x2C00;
    // 0x563df2b  lea r9, [rbp + 0x2440]
    r9 = rbp + 0x2440;
    // 0x563df32  mov rcx, qword ptr [rbp + 0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x563df39  mov r8, rdi
    r8 = rdi;
    // 0x563df3c  call 0x566a880
    // 0x563df3c  call sub_566a880
    boundary::sub_566a880(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x563df41  nop
    // 0x563df42  mov rax, qword ptr [rbp + 0x2c18]
    rax = ld64(rbp + 0x2C18);
    // 0x563df49  cmp rax, 0x10
    // 0x563df4d  jb 0x563df87
    if (rax < 0x10) goto L_0x563DF87;
    // 0x563df4f  mov rcx, qword ptr [rbp + 0x2c00]
    rcx = ld64(rbp + 0x2C00);
    // 0x563df56  lea rdx, [rax + 1]
    rdx = rax + 1;
    // 0x563df5a  cmp rdx, 0x1000
    // 0x563df61  jb 0x563df82
    if (rdx < 0x1000) goto L_0x563DF82;
    // 0x563df63  mov r8, qword ptr [rcx - 8]
    r8 = ld64(rcx - 8);
    // 0x563df67  add rcx, 0xfffffffffffffff8
    rcx -= 8;
    // 0x563df6b  sub rcx, r8
    rcx -= r8;
    // 0x563df6e  cmp rcx, 0x20
    // 0x563df72  jae 0x563e938
    if (rcx >= 0x20) goto R_0x563E938;
    // 0x563df78  add rax, 0x28
    rax += 0x28;
    // 0x563df7c  mov rdx, rax
    rdx = rax;
    // 0x563df7f  mov rcx, r8
    rcx = r8;

L_0x563DF82:
    // 0x563df82  call 0xe935700
    // 0x563df82  call sub_e935700
    boundary::sub_e935700(reinterpret_cast<void*>(rcx));

L_0x563DF87:
    // 0x563df87  mov rax, qword ptr [rbp + 0x3238]
    rax = ld64(rbp + 0x3238);
    // 0x563df8e  mov rax, qword ptr [rax + 0x518]
    rax = ld64(rax + 0x518);
    // 0x563df95  mov rbx, qword ptr [rax]
    rbx = ld64(rax);
    // 0x563df98  mov qword ptr [rbp + 0x2100], rbx
    st64(rbp + 0x2100, rbx);
    // 0x563df9f  mov rcx, qword ptr [rip + 0xcce4d38]
    rcx = ld64(imageBase() + 0x1233E1A8);  // data_1233e1a8
    // 0x563dfa6  mov rax, qword ptr [rcx]
    rax = ld64(rcx);
    // 0x563dfa9  mov rax, qword ptr [rax + 8]
    rax = ld64(rax + 8);
    // 0x563dfad  mov edx, 0x30
    rdx = 0x30;
    // 0x563dfb2  call qword ptr [rip + 0xa361db0]
    // 0x563dfb2  call [data_f99ffa0] = sub_eea6040
    boundary::sub_eea6040(reinterpret_cast<void*>(rax), rdx);
    // 0x563dfb8  nop
    // 0x563dfb9  mov rdi, rax
    rdi = rax;
    // 0x563dfbc  test rax, rax
    // 0x563dfbf  je 0x563e9da
    if (rax == 0) goto R_0x563E9DA;

L_0x563DFC5:
    // 0x563dfc5  mov rax, 0x100000001
    rax = 0x100000001;
    // 0x563dfcf  mov qword ptr [rdi + 8], rax
    st64(rdi + 8, rax);
    // 0x563dfda  lea rax, [rip + 0x9c637a8]
    rax = imageBase() + 0xF25CB70;  // data_f25cb70
    // 0x563dfdd  mov qword ptr [rdi], rax
    st64(rdi, rax);
    // 0x563dfe0  mov rax, rdi
    rax = rdi;
    // 0x563dfe4  add rax, 0x10
    rax += 0x10;
    // 0x563dfe7  mov rcx, qword ptr [rbx]
    rcx = ld64(rbx);
    // 0x563dfea  mov qword ptr [rdi + 0x10], rcx
    st64(rdi + 0x10, rcx);
    // 0x563dfeb  xorps xmm0, xmm0
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    // 0x563dfee  movups xmmword ptr [rdi + 0x18], xmm0
    st128(rdi + 0x18, xmm0);
    // 0x563dff2  mov qword ptr [rdi + 0x28], 0
    st64(rdi + 0x28, 0);
    // 0x563dffa  mov qword ptr [rbp + 0x2108], rax
    st64(rbp + 0x2108, rax);
    // 0x563e001  mov qword ptr [rbp + 0x2110], rdi
    st64(rbp + 0x2110, rdi);
    // 0x563e008  movups xmmword ptr [rbp + 0x2118], xmm0
    st128(rbp + 0x2118, xmm0);
    // 0x563e00f  movups xmmword ptr [rbp + 0x2121], xmm0
    st128(rbp + 0x2121, xmm0);
    // 0x563e016  lea rdi, [rbp + 0xe40]
    rdi = rbp + 0xE40;
    // 0x563e01d  lea rdx, [rbp + 0x2100]
    rdx = rbp + 0x2100;
    // 0x563e024  mov rcx, rdi
    rcx = rdi;
    // 0x563e027  mov r8, qword ptr [rbp + 0x3260]
    r8 = ld64(rbp + 0x3260);
    // 0x563e02e  mov r9, qword ptr [rbp + 0x3238]
    r9 = ld64(rbp + 0x3238);
    // 0x563e035  call 0x566adb0
    // 0x563e035  call sub_566adb0
    boundary::sub_566adb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x563e03a  nop
    // 0x563e03b  mov rax, qword ptr [rbp + 0x3258]
    rax = ld64(rbp + 0x3258);
    // 0x563e042  cmp byte ptr [rax + 0xe0], 1
    // 0x563e049  jne 0x563e0f5
    if (ld8(rax + 0xE0) != 1) goto R_0x563E0F5;
    // 0x563e04f  mov rcx, qword ptr [rbp + 0x1430]
    rcx = ld64(rbp + 0x1430);
    // 0x563e056  mov rax, qword ptr [rbp + 0x1438]
    rax = ld64(rbp + 0x1438);
    // 0x563e05d  mov rdx, rax
    rdx = rax;
    // 0x563e060  sub rdx, rcx
    rdx -= rcx;
    // 0x563e063  mov r8, rdx
    r8 = rdx;
    // 0x563e066  sar r8, 4
    r8 >>= 4;
    // 0x563e06a  mov r9, 0xd37a6f4de9bd37a7
    r9 = 0xD37A6F4DE9BD37A7;
    // 0x563e074  imul r8, r9
    r8 *= r9;
    // 0x563e078  mov qword ptr [rbp + 0x1300], r8
    st64(rbp + 0x1300, r8);
    // 0x563e07f  cmp rdx, 0xfffffffffffffe90
    // 0x563e086  je 0x563e718
    if (rdx == 0xFFFFFFFFFFFFFE90) goto R_0x563E718;
    // 0x563e08c  mov qword ptr [rbp + 0x1308], rcx
    st64(rbp + 0x1308, rcx);
    // 0x563e093  test rcx, rcx
    // 0x563e096  setne cl
    cl = (rcx != 0);
    // 0x563e099  test rax, rax
    // 0x563e09c  sete al
    al = (rax != 0);
    // 0x563e09f  or al, cl
    al |= cl;
    // 0x563e0a1  je 0x563e718
    if (al == 0) goto R_0x563E718;
    // 0x563e0a7  mov qword ptr [rsp + 0x40], r15
    st64(rsp + 0x40, r15);

} // namespace native::passes