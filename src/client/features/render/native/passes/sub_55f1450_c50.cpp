// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x563aeb5..0x563c698
//
// Chunk 51/54 of sub_55f1450. Entirely cold static-initialisation code: 29
// name-hash stores (FNV-1a over a temporary std::string), twelve thread-safe
// static guards, one allocator call per allocation site, and two std::span
// initialisers calling 0x5668AC0. Every block ends by jumping to a sibling
// chunk; the chunk has no normal fall-through entry other than the FNV loop at
// 0x563AEB5. Step function; live register file in ChunkState_55f1450_c50.
//
// First instruction: 0x563aeb5  movzx r10d,byte ptr [rax+r9]
// Last  instruction: 0x563c692  jne 0x560BBE5
#include "sub_55f1450_c50.h"

#include <cstdint>
#include <cstring>

namespace native::passes {

// Raw frame access helpers: every access below is a plain [rbp+off] operand of
// the original, translated to the same width.
static inline uint64_t ld64(uintptr_t a) { return *reinterpret_cast<uint64_t*>(a); }
static inline uint32_t ld32(uintptr_t a) { return *reinterpret_cast<uint32_t*>(a); }
static inline void st64(uintptr_t a, uint64_t v) { *reinterpret_cast<uint64_t*>(a) = v; }

// The FNV-1a hash tables below all use h = (h ^ byte) * 0x100000001B3 (the
// multiply-after-xor form selected by this build for static name keys). The
// unrolled blocks are translated literally; the helper is only used to keep the
// instantiation of xmm15 visible.
static inline void save_xmm15(uintptr_t rbp, unsigned char (&xmm15)[16]) {
    std::memcpy(xmm15, reinterpret_cast<const void*>(rbp + kOff_55f1450_xmm15_save), 16);
}

static inline void sub_55f1450_chunk_c50(ChunkState_55f1450_c50& s) {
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
    alignas(16) unsigned char xmm13[16] = {};
    alignas(16) unsigned char xmm14[16] = {};
    alignas(16) unsigned char xmm15[16] = {};
    save_xmm15(rbp, xmm15);

    // ---- entry dispatch: each cold block of this chunk is a legal resume point ----
    switch (s.resume) {
    case 0:
    case 0x563AEB5: goto L_0x563AEB5;
    case 0x563AEFB: goto L_0x563AEFB;
    case 0x563AF00: goto L_0x563AF00;
    case 0x563AF09: goto L_0x563AF09;
    case 0x563AF2A: goto L_0x563AF2A;
    case 0x563AF4E: goto L_0x563AF4E;
    case 0x563AF55: goto L_0x563AF55;
    case 0x563AF9B: goto L_0x563AF9B;
    case 0x563AFA0: goto L_0x563AFA0;
    case 0x563AFA9: goto L_0x563AFA9;
    case 0x563AFCA: goto L_0x563AFCA;
    case 0x563AFEE: goto L_0x563AFEE;
    case 0x563AFF5: goto L_0x563AFF5;
    case 0x563B03B: goto L_0x563B03B;
    case 0x563B040: goto L_0x563B040;
    case 0x563B049: goto L_0x563B049;
    case 0x563B06A: goto L_0x563B06A;
    case 0x563B08E: goto L_0x563B08E;
    case 0x563B095: goto L_0x563B095;
    case 0x563B0DB: goto L_0x563B0DB;
    case 0x563B0E0: goto L_0x563B0E0;
    case 0x563B0E9: goto L_0x563B0E9;
    case 0x563B10A: goto L_0x563B10A;
    case 0x563B12E: goto L_0x563B12E;
    case 0x563B135: goto L_0x563B135;
    case 0x563B17B: goto L_0x563B17B;
    case 0x563B180: goto L_0x563B180;
    case 0x563B189: goto L_0x563B189;
    case 0x563B1AA: goto L_0x563B1AA;
    case 0x563B1CE: goto L_0x563B1CE;
    case 0x563B1D5: goto L_0x563B1D5;
    case 0x563B21B: goto L_0x563B21B;
    case 0x563B220: goto L_0x563B220;
    case 0x563B229: goto L_0x563B229;
    case 0x563B24A: goto L_0x563B24A;
    case 0x563B26E: goto L_0x563B26E;
    case 0x563B275: goto L_0x563B275;
    case 0x563B2BB: goto L_0x563B2BB;
    case 0x563B2C0: goto L_0x563B2C0;
    case 0x563B2C9: goto L_0x563B2C9;
    case 0x563B2EA: goto L_0x563B2EA;
    case 0x563B30E: goto L_0x563B30E;
    case 0x563B315: goto L_0x563B315;
    case 0x563B35B: goto L_0x563B35B;
    case 0x563B360: goto L_0x563B360;
    case 0x563B369: goto L_0x563B369;
    case 0x563B38A: goto L_0x563B38A;
    case 0x563B3AE: goto L_0x563B3AE;
    case 0x563B3B5: goto L_0x563B3B5;
    case 0x563B3FB: goto L_0x563B3FB;
    case 0x563B400: goto L_0x563B400;
    case 0x563B409: goto L_0x563B409;
    case 0x563B42A: goto L_0x563B42A;
    case 0x563B44E: goto L_0x563B44E;
    case 0x563B455: goto L_0x563B455;
    case 0x563B49B: goto L_0x563B49B;
    case 0x563B4A0: goto L_0x563B4A0;
    case 0x563B4A9: goto L_0x563B4A9;
    case 0x563B4CA: goto L_0x563B4CA;
    case 0x563B4EE: goto L_0x563B4EE;
    case 0x563B507: goto L_0x563B507;
    case 0x563B524: goto L_0x563B524;
    case 0x563B534: goto L_0x563B534;
    case 0x563B54D: goto L_0x563B54D;
    case 0x563B56A: goto L_0x563B56A;
    case 0x563B578: goto L_0x563B578;
    case 0x563B588: goto L_0x563B588;
    case 0x563B58F: goto L_0x563B58F;
    case 0x563B5D5: goto L_0x563B5D5;
    case 0x563B5DA: goto L_0x563B5DA;
    case 0x563B5E3: goto L_0x563B5E3;
    case 0x563B604: goto L_0x563B604;
    case 0x563B628: goto L_0x563B628;
    case 0x563B62F: goto L_0x563B62F;
    case 0x563B675: goto L_0x563B675;
    case 0x563B67A: goto L_0x563B67A;
    case 0x563B683: goto L_0x563B683;
    case 0x563B6A4: goto L_0x563B6A4;
    case 0x563B6C8: goto L_0x563B6C8;
    case 0x563B6CF: goto L_0x563B6CF;
    case 0x563B715: goto L_0x563B715;
    case 0x563B71A: goto L_0x563B71A;
    case 0x563B723: goto L_0x563B723;
    case 0x563B744: goto L_0x563B744;
    case 0x563B768: goto L_0x563B768;
    case 0x563B76F: goto L_0x563B76F;
    case 0x563B7B5: goto L_0x563B7B5;
    case 0x563B7BA: goto L_0x563B7BA;
    case 0x563B7C3: goto L_0x563B7C3;
    case 0x563B7E4: goto L_0x563B7E4;
    case 0x563B808: goto L_0x563B808;
    case 0x563B80F: goto L_0x563B80F;
    case 0x563B855: goto L_0x563B855;
    case 0x563B85A: goto L_0x563B85A;
    case 0x563B863: goto L_0x563B863;
    case 0x563B884: goto L_0x563B884;
    case 0x563B8A8: goto L_0x563B8A8;
    case 0x563B8B6: goto L_0x563B8B6;
    case 0x563B8C7: goto L_0x563B8C7;
    case 0x563B8CE: goto L_0x563B8CE;
    case 0x563B914: goto L_0x563B914;
    case 0x563B919: goto L_0x563B919;
    case 0x563B922: goto L_0x563B922;
    case 0x563B943: goto L_0x563B943;
    case 0x563B97E: goto L_0x563B97E;
    case 0x563B985: goto L_0x563B985;
    case 0x563B9CB: goto L_0x563B9CB;
    case 0x563B9D0: goto L_0x563B9D0;
    case 0x563B9D9: goto L_0x563B9D9;
    case 0x563B9FA: goto L_0x563B9FA;
    case 0x563BA35: goto L_0x563BA35;
    case 0x563BA3C: goto L_0x563BA3C;
    case 0x563BA82: goto L_0x563BA82;
    case 0x563BA87: goto L_0x563BA87;
    case 0x563BA90: goto L_0x563BA90;
    case 0x563BAB1: goto L_0x563BAB1;
    case 0x563BAEC: goto L_0x563BAEC;
    case 0x563BAF3: goto L_0x563BAF3;
    case 0x563BB39: goto L_0x563BB39;
    case 0x563BB3E: goto L_0x563BB3E;
    case 0x563BB47: goto L_0x563BB47;
    case 0x563BB68: goto L_0x563BB68;
    case 0x563BBA3: goto L_0x563BBA3;
    case 0x563BBAA: goto L_0x563BBAA;
    case 0x563BBF0: goto L_0x563BBF0;
    case 0x563BBF5: goto L_0x563BBF5;
    case 0x563BBFE: goto L_0x563BBFE;
    case 0x563BC1F: goto L_0x563BC1F;
    case 0x563BC43: goto L_0x563BC43;
    case 0x563BC4A: goto L_0x563BC4A;
    case 0x563BC90: goto L_0x563BC90;
    case 0x563BC95: goto L_0x563BC95;
    case 0x563BC9E: goto L_0x563BC9E;
    case 0x563BCBF: goto L_0x563BCBF;
    case 0x563BCE3: goto L_0x563BCE3;
    case 0x563BCEA: goto L_0x563BCEA;
    case 0x563BD30: goto L_0x563BD30;
    case 0x563BD35: goto L_0x563BD35;
    case 0x563BD3E: goto L_0x563BD3E;
    case 0x563BD5F: goto L_0x563BD5F;
    case 0x563BD83: goto L_0x563BD83;
    case 0x563BD8A: goto L_0x563BD8A;
    case 0x563BDD0: goto L_0x563BDD0;
    case 0x563BDD5: goto L_0x563BDD5;
    case 0x563BDDE: goto L_0x563BDDE;
    case 0x563BDFF: goto L_0x563BDFF;
    case 0x563BE23: goto L_0x563BE23;
    case 0x563BE2A: goto L_0x563BE2A;
    case 0x563BE70: goto L_0x563BE70;
    case 0x563BE75: goto L_0x563BE75;
    case 0x563BE7E: goto L_0x563BE7E;
    case 0x563BE9F: goto L_0x563BE9F;
    case 0x563BEC3: goto L_0x563BEC3;
    case 0x563BECA: goto L_0x563BECA;
    case 0x563BF10: goto L_0x563BF10;
    case 0x563BF15: goto L_0x563BF15;
    case 0x563BF1E: goto L_0x563BF1E;
    case 0x563BF3F: goto L_0x563BF3F;
    case 0x563BF63: goto L_0x563BF63;
    case 0x563BF7C: goto L_0x563BF7C;
    case 0x563BFA1: goto L_0x563BFA1;
    case 0x563BFA8: goto L_0x563BFA8;
    case 0x563BFC2: goto L_0x563BFC2;
    case 0x563BFD2: goto L_0x563BFD2;
    case 0x563BFDA: goto L_0x563BFDA;
    case 0x563BFF3: goto L_0x563BFF3;
    case 0x563C018: goto L_0x563C018;
    case 0x563C01F: goto L_0x563C01F;
    case 0x563C039: goto L_0x563C039;
    case 0x563C049: goto L_0x563C049;
    case 0x563C051: goto L_0x563C051;
    case 0x563C06A: goto L_0x563C06A;
    case 0x563C0B8: goto L_0x563C0B8;
    case 0x563C0D1: goto L_0x563C0D1;
    case 0x563C0F6: goto L_0x563C0F6;
    case 0x563C0FD: goto L_0x563C0FD;
    case 0x563C117: goto L_0x563C117;
    case 0x563C127: goto L_0x563C127;
    case 0x563C12F: goto L_0x563C12F;
    case 0x563C148: goto L_0x563C148;
    case 0x563C16D: goto L_0x563C16D;
    case 0x563C174: goto L_0x563C174;
    case 0x563C18E: goto L_0x563C18E;
    case 0x563C19E: goto L_0x563C19E;
    case 0x563C1A6: goto L_0x563C1A6;
    case 0x563C1BF: goto L_0x563C1BF;
    case 0x563C1E4: goto L_0x563C1E4;
    case 0x563C1EB: goto L_0x563C1EB;
    case 0x563C205: goto L_0x563C205;
    case 0x563C215: goto L_0x563C215;
    case 0x563C21D: goto L_0x563C21D;
    case 0x563C236: goto L_0x563C236;
    case 0x563C25B: goto L_0x563C25B;
    case 0x563C262: goto L_0x563C262;
    case 0x563C27C: goto L_0x563C27C;
    case 0x563C28C: goto L_0x563C28C;
    case 0x563C294: goto L_0x563C294;
    case 0x563C29B: goto L_0x563C29B;
    case 0x563C2E1: goto L_0x563C2E1;
    case 0x563C2E6: goto L_0x563C2E6;
    case 0x563C2EF: goto L_0x563C2EF;
    case 0x563C310: goto L_0x563C310;
    case 0x563C334: goto L_0x563C334;
    case 0x563C33B: goto L_0x563C33B;
    case 0x563C381: goto L_0x563C381;
    case 0x563C386: goto L_0x563C386;
    case 0x563C38F: goto L_0x563C38F;
    case 0x563C3B0: goto L_0x563C3B0;
    case 0x563C3D4: goto L_0x563C3D4;
    case 0x563C3DB: goto L_0x563C3DB;
    case 0x563C421: goto L_0x563C421;
    case 0x563C426: goto L_0x563C426;
    case 0x563C42F: goto L_0x563C42F;
    case 0x563C450: goto L_0x563C450;
    case 0x563C474: goto L_0x563C474;
    case 0x563C48D: goto L_0x563C48D;
    case 0x563C4B2: goto L_0x563C4B2;
    case 0x563C4B9: goto L_0x563C4B9;
    case 0x563C4D3: goto L_0x563C4D3;
    case 0x563C4E3: goto L_0x563C4E3;
    case 0x563C4EB: goto L_0x563C4EB;
    case 0x563C504: goto L_0x563C504;
    case 0x563C552: goto L_0x563C552;
    case 0x563C56B: goto L_0x563C56B;
    case 0x563C590: goto L_0x563C590;
    case 0x563C597: goto L_0x563C597;
    case 0x563C5B1: goto L_0x563C5B1;
    case 0x563C5C1: goto L_0x563C5C1;
    case 0x563C5C9: goto L_0x563C5C9;
    case 0x563C5D7: goto L_0x563C5D7;
    case 0x563C5DE: goto L_0x563C5DE;
    case 0x563C624: goto L_0x563C624;
    case 0x563C629: goto L_0x563C629;
    case 0x563C632: goto L_0x563C632;
    case 0x563C653: goto L_0x563C653;
    case 0x563C67F: goto L_0x563C67F;
    default: goto L_0x563AEB5;
    }

L_0x563AEB5:
    // 0x563aeb5  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563aeba  xor r10,rdx
    r10 ^= rdx;
    // 0x563aebd  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563aec7  imul r10,r11
    r10 *= r11;
    // 0x563aecb  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563aed1  xor rdx,r10
    rdx ^= r10;
    // 0x563aed4  imul rdx,r11
    rdx *= r11;
    // 0x563aed8  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563aede  xor r10,rdx
    r10 ^= rdx;
    // 0x563aee1  imul r10,r11
    r10 *= r11;
    // 0x563aee5  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563aeeb  xor rdx,r10
    rdx ^= r10;
    // 0x563aeee  imul rdx,r11
    rdx *= r11;
    // 0x563aef2  add r9,4
    r9 += 4;
    // 0x563aef6  cmp r8,r9
    // 0x563aef9  jne short 0x563AEB5
    if (r8 != r9) goto L_0x563AEB5;
L_0x563AEFB:
    // 0x563aefb  test rcx,rcx
    // 0x563aefe  je short 0x563AF2A
    if (rcx == 0) goto L_0x563AF2A;
L_0x563AF00:
    // 0x563af00  add rax,r9
    rax += r9;
    // 0x563af03  mov r9,rdx
    r9 = rdx;
    // 0x563af06  xor r8d,r8d
    r8 = 0;
L_0x563AF09:
    // 0x563af09  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563af0e  xor rdx,r9
    rdx ^= r9;
    // 0x563af11  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563af1b  imul rdx,r9
    rdx *= r9;
    // 0x563af1f  inc r8
    ++r8;
    // 0x563af22  mov r9,rdx
    r9 = rdx;
    // 0x563af25  cmp rcx,r8
    // 0x563af28  jne short 0x563AF09
    if (rcx != r8) goto L_0x563AF09;
L_0x563AF2A:
    // 0x563af2a  mov [0x129C9AE8],rdx
    st64(imageBase() + 0x129C9AE8, rdx);
    // 0x563af31  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563af38  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563af3d  lea rcx,[0x129C9AF0]
    rcx = imageBase() + 0x129C9AF0;
    // 0x563af44  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563af49  jmp 0x55FAC74
    goto R_0x55FAC74;
L_0x563AF4E:
    // 0x563af4e  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563af52  xor r9d,r9d
    r9 = 0;
L_0x563AF55:
    // 0x563af55  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563af5a  xor r10,rdx
    r10 ^= rdx;
    // 0x563af5d  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563af67  imul r10,r11
    r10 *= r11;
    // 0x563af6b  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563af71  xor rdx,r10
    rdx ^= r10;
    // 0x563af74  imul rdx,r11
    rdx *= r11;
    // 0x563af78  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563af7e  xor r10,rdx
    r10 ^= rdx;
    // 0x563af81  imul r10,r11
    r10 *= r11;
    // 0x563af85  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563af8b  xor rdx,r10
    rdx ^= r10;
    // 0x563af8e  imul rdx,r11
    rdx *= r11;
    // 0x563af92  add r9,4
    r9 += 4;
    // 0x563af96  cmp r8,r9
    // 0x563af99  jne short 0x563AF55
    if (r8 != r9) goto L_0x563AF55;
L_0x563AF9B:
    // 0x563af9b  test rcx,rcx
    // 0x563af9e  je short 0x563AFCA
    if (rcx == 0) goto L_0x563AFCA;
L_0x563AFA0:
    // 0x563afa0  add rax,r9
    rax += r9;
    // 0x563afa3  mov r9,rdx
    r9 = rdx;
    // 0x563afa6  xor r8d,r8d
    r8 = 0;
L_0x563AFA9:
    // 0x563afa9  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563afae  xor rdx,r9
    rdx ^= r9;
    // 0x563afb1  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563afbb  imul rdx,r9
    rdx *= r9;
    // 0x563afbf  inc r8
    ++r8;
    // 0x563afc2  mov r9,rdx
    r9 = rdx;
    // 0x563afc5  cmp rcx,r8
    // 0x563afc8  jne short 0x563AFA9
    if (rcx != r8) goto L_0x563AFA9;
L_0x563AFCA:
    // 0x563afca  mov [0x129C9AF8],rdx
    st64(imageBase() + 0x129C9AF8, rdx);
    // 0x563afd1  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563afd8  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563afdd  lea rcx,[0x129C9B00]
    rcx = imageBase() + 0x129C9B00;
    // 0x563afe4  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563afe9  jmp 0x55FAC99
    goto R_0x55FAC99;
L_0x563AFEE:
    // 0x563afee  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563aff2  xor r9d,r9d
    r9 = 0;
L_0x563AFF5:
    // 0x563aff5  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563affa  xor r10,rdx
    r10 ^= rdx;
    // 0x563affd  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b007  imul r10,r11
    r10 *= r11;
    // 0x563b00b  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b011  xor rdx,r10
    rdx ^= r10;
    // 0x563b014  imul rdx,r11
    rdx *= r11;
    // 0x563b018  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b01e  xor r10,rdx
    r10 ^= rdx;
    // 0x563b021  imul r10,r11
    r10 *= r11;
    // 0x563b025  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b02b  xor rdx,r10
    rdx ^= r10;
    // 0x563b02e  imul rdx,r11
    rdx *= r11;
    // 0x563b032  add r9,4
    r9 += 4;
    // 0x563b036  cmp r8,r9
    // 0x563b039  jne short 0x563AFF5
    if (r8 != r9) goto L_0x563AFF5;
L_0x563B03B:
    // 0x563b03b  test rcx,rcx
    // 0x563b03e  je short 0x563B06A
    if (rcx == 0) goto L_0x563B06A;
L_0x563B040:
    // 0x563b040  add rax,r9
    rax += r9;
    // 0x563b043  mov r9,rdx
    r9 = rdx;
    // 0x563b046  xor r8d,r8d
    r8 = 0;
L_0x563B049:
    // 0x563b049  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b04e  xor rdx,r9
    rdx ^= r9;
    // 0x563b051  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b05b  imul rdx,r9
    rdx *= r9;
    // 0x563b05f  inc r8
    ++r8;
    // 0x563b062  mov r9,rdx
    r9 = rdx;
    // 0x563b065  cmp rcx,r8
    // 0x563b068  jne short 0x563B049
    if (rcx != r8) goto L_0x563B049;
L_0x563B06A:
    // 0x563b06a  mov [0x129C9B08],rdx
    st64(imageBase() + 0x129C9B08, rdx);
    // 0x563b071  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563b078  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563b07d  lea rcx,[0x129C9B10]
    rcx = imageBase() + 0x129C9B10;
    // 0x563b084  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b089  jmp 0x55FACBE
    goto R_0x55FACBE;
L_0x563B08E:
    // 0x563b08e  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563b092  xor r9d,r9d
    r9 = 0;
L_0x563B095:
    // 0x563b095  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563b09a  xor r10,rdx
    r10 ^= rdx;
    // 0x563b09d  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b0a7  imul r10,r11
    r10 *= r11;
    // 0x563b0ab  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b0b1  xor rdx,r10
    rdx ^= r10;
    // 0x563b0b4  imul rdx,r11
    rdx *= r11;
    // 0x563b0b8  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b0be  xor r10,rdx
    r10 ^= rdx;
    // 0x563b0c1  imul r10,r11
    r10 *= r11;
    // 0x563b0c5  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b0cb  xor rdx,r10
    rdx ^= r10;
    // 0x563b0ce  imul rdx,r11
    rdx *= r11;
    // 0x563b0d2  add r9,4
    r9 += 4;
    // 0x563b0d6  cmp r8,r9
    // 0x563b0d9  jne short 0x563B095
    if (r8 != r9) goto L_0x563B095;
L_0x563B0DB:
    // 0x563b0db  test rcx,rcx
    // 0x563b0de  je short 0x563B10A
    if (rcx == 0) goto L_0x563B10A;
L_0x563B0E0:
    // 0x563b0e0  add rax,r9
    rax += r9;
    // 0x563b0e3  mov r9,rdx
    r9 = rdx;
    // 0x563b0e6  xor r8d,r8d
    r8 = 0;
L_0x563B0E9:
    // 0x563b0e9  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b0ee  xor rdx,r9
    rdx ^= r9;
    // 0x563b0f1  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b0fb  imul rdx,r9
    rdx *= r9;
    // 0x563b0ff  inc r8
    ++r8;
    // 0x563b102  mov r9,rdx
    r9 = rdx;
    // 0x563b105  cmp rcx,r8
    // 0x563b108  jne short 0x563B0E9
    if (rcx != r8) goto L_0x563B0E9;
L_0x563B10A:
    // 0x563b10a  mov [0x129C9B18],rdx
    st64(imageBase() + 0x129C9B18, rdx);
    // 0x563b111  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563b118  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563b11d  lea rcx,[0x129C9B20]
    rcx = imageBase() + 0x129C9B20;
    // 0x563b124  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b129  jmp 0x55FAF81
    goto R_0x55FAF81;
L_0x563B12E:
    // 0x563b12e  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563b132  xor r9d,r9d
    r9 = 0;
L_0x563B135:
    // 0x563b135  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563b13a  xor r10,rdx
    r10 ^= rdx;
    // 0x563b13d  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b147  imul r10,r11
    r10 *= r11;
    // 0x563b14b  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b151  xor rdx,r10
    rdx ^= r10;
    // 0x563b154  imul rdx,r11
    rdx *= r11;
    // 0x563b158  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b15e  xor r10,rdx
    r10 ^= rdx;
    // 0x563b161  imul r10,r11
    r10 *= r11;
    // 0x563b165  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b16b  xor rdx,r10
    rdx ^= r10;
    // 0x563b16e  imul rdx,r11
    rdx *= r11;
    // 0x563b172  add r9,4
    r9 += 4;
    // 0x563b176  cmp r8,r9
    // 0x563b179  jne short 0x563B135
    if (r8 != r9) goto L_0x563B135;
L_0x563B17B:
    // 0x563b17b  test rcx,rcx
    // 0x563b17e  je short 0x563B1AA
    if (rcx == 0) goto L_0x563B1AA;
L_0x563B180:
    // 0x563b180  add rax,r9
    rax += r9;
    // 0x563b183  mov r9,rdx
    r9 = rdx;
    // 0x563b186  xor r8d,r8d
    r8 = 0;
L_0x563B189:
    // 0x563b189  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b18e  xor rdx,r9
    rdx ^= r9;
    // 0x563b191  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b19b  imul rdx,r9
    rdx *= r9;
    // 0x563b19f  inc r8
    ++r8;
    // 0x563b1a2  mov r9,rdx
    r9 = rdx;
    // 0x563b1a5  cmp rcx,r8
    // 0x563b1a8  jne short 0x563B189
    if (rcx != r8) goto L_0x563B189;
L_0x563B1AA:
    // 0x563b1aa  mov [0x129C9B28],rdx
    st64(imageBase() + 0x129C9B28, rdx);
    // 0x563b1b1  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563b1b8  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563b1bd  lea rcx,[0x129C9B30]
    rcx = imageBase() + 0x129C9B30;
    // 0x563b1c4  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b1c9  jmp 0x55FB060
    goto R_0x55FB060;
L_0x563B1CE:
    // 0x563b1ce  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563b1d2  xor r9d,r9d
    r9 = 0;
L_0x563B1D5:
    // 0x563b1d5  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563b1da  xor r10,rdx
    r10 ^= rdx;
    // 0x563b1dd  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b1e7  imul r10,r11
    r10 *= r11;
    // 0x563b1eb  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b1f1  xor rdx,r10
    rdx ^= r10;
    // 0x563b1f4  imul rdx,r11
    rdx *= r11;
    // 0x563b1f8  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b1fe  xor r10,rdx
    r10 ^= rdx;
    // 0x563b201  imul r10,r11
    r10 *= r11;
    // 0x563b205  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b20b  xor rdx,r10
    rdx ^= r10;
    // 0x563b20e  imul rdx,r11
    rdx *= r11;
    // 0x563b212  add r9,4
    r9 += 4;
    // 0x563b216  cmp r8,r9
    // 0x563b219  jne short 0x563B1D5
    if (r8 != r9) goto L_0x563B1D5;
L_0x563B21B:
    // 0x563b21b  test rcx,rcx
    // 0x563b21e  je short 0x563B24A
    if (rcx == 0) goto L_0x563B24A;
L_0x563B220:
    // 0x563b220  add rax,r9
    rax += r9;
    // 0x563b223  mov r9,rdx
    r9 = rdx;
    // 0x563b226  xor r8d,r8d
    r8 = 0;
L_0x563B229:
    // 0x563b229  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b22e  xor rdx,r9
    rdx ^= r9;
    // 0x563b231  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b23b  imul rdx,r9
    rdx *= r9;
    // 0x563b23f  inc r8
    ++r8;
    // 0x563b242  mov r9,rdx
    r9 = rdx;
    // 0x563b245  cmp rcx,r8
    // 0x563b248  jne short 0x563B229
    if (rcx != r8) goto L_0x563B229;
L_0x563B24A:
    // 0x563b24a  mov [0x129C9B38],rdx
    st64(imageBase() + 0x129C9B38, rdx);
    // 0x563b251  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563b258  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563b25d  lea rcx,[0x129C9B40]
    rcx = imageBase() + 0x129C9B40;
    // 0x563b264  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b269  jmp 0x55FB125
    goto R_0x55FB125;
L_0x563B26E:
    // 0x563b26e  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563b272  xor r9d,r9d
    r9 = 0;
L_0x563B275:
    // 0x563b275  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563b27a  xor r10,rdx
    r10 ^= rdx;
    // 0x563b27d  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b287  imul r10,r11
    r10 *= r11;
    // 0x563b28b  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b291  xor rdx,r10
    rdx ^= r10;
    // 0x563b294  imul rdx,r11
    rdx *= r11;
    // 0x563b298  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b29e  xor r10,rdx
    r10 ^= rdx;
    // 0x563b2a1  imul r10,r11
    r10 *= r11;
    // 0x563b2a5  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b2ab  xor rdx,r10
    rdx ^= r10;
    // 0x563b2ae  imul rdx,r11
    rdx *= r11;
    // 0x563b2b2  add r9,4
    r9 += 4;
    // 0x563b2b6  cmp r8,r9
    // 0x563b2b9  jne short 0x563B275
    if (r8 != r9) goto L_0x563B275;
L_0x563B2BB:
    // 0x563b2bb  test rcx,rcx
    // 0x563b2be  je short 0x563B2EA
    if (rcx == 0) goto L_0x563B2EA;
L_0x563B2C0:
    // 0x563b2c0  add rax,r9
    rax += r9;
    // 0x563b2c3  mov r9,rdx
    r9 = rdx;
    // 0x563b2c6  xor r8d,r8d
    r8 = 0;
L_0x563B2C9:
    // 0x563b2c9  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b2ce  xor rdx,r9
    rdx ^= r9;
    // 0x563b2d1  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b2db  imul rdx,r9
    rdx *= r9;
    // 0x563b2df  inc r8
    ++r8;
    // 0x563b2e2  mov r9,rdx
    r9 = rdx;
    // 0x563b2e5  cmp rcx,r8
    // 0x563b2e8  jne short 0x563B2C9
    if (rcx != r8) goto L_0x563B2C9;
L_0x563B2EA:
    // 0x563b2ea  mov [0x129C9B98],rdx
    st64(imageBase() + 0x129C9B98, rdx);
    // 0x563b2f1  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563b2f8  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563b2fd  lea rcx,[0x129C9BA0]
    rcx = imageBase() + 0x129C9BA0;
    // 0x563b304  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b309  jmp 0x55FB7B0
    goto R_0x55FB7B0;
L_0x563B30E:
    // 0x563b30e  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563b312  xor r9d,r9d
    r9 = 0;
L_0x563B315:
    // 0x563b315  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563b31a  xor r10,rdx
    r10 ^= rdx;
    // 0x563b31d  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b327  imul r10,r11
    r10 *= r11;
    // 0x563b32b  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b331  xor rdx,r10
    rdx ^= r10;
    // 0x563b334  imul rdx,r11
    rdx *= r11;
    // 0x563b338  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b33e  xor r10,rdx
    r10 ^= rdx;
    // 0x563b341  imul r10,r11
    r10 *= r11;
    // 0x563b345  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b34b  xor rdx,r10
    rdx ^= r10;
    // 0x563b34e  imul rdx,r11
    rdx *= r11;
    // 0x563b352  add r9,4
    r9 += 4;
    // 0x563b356  cmp r8,r9
    // 0x563b359  jne short 0x563B315
    if (r8 != r9) goto L_0x563B315;
L_0x563B35B:
    // 0x563b35b  test rcx,rcx
    // 0x563b35e  je short 0x563B38A
    if (rcx == 0) goto L_0x563B38A;
L_0x563B360:
    // 0x563b360  add rax,r9
    rax += r9;
    // 0x563b363  mov r9,rdx
    r9 = rdx;
    // 0x563b366  xor r8d,r8d
    r8 = 0;
L_0x563B369:
    // 0x563b369  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b36e  xor rdx,r9
    rdx ^= r9;
    // 0x563b371  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b37b  imul rdx,r9
    rdx *= r9;
    // 0x563b37f  inc r8
    ++r8;
    // 0x563b382  mov r9,rdx
    r9 = rdx;
    // 0x563b385  cmp rcx,r8
    // 0x563b388  jne short 0x563B369
    if (rcx != r8) goto L_0x563B369;
L_0x563B38A:
    // 0x563b38a  mov [0x129C9BA8],rdx
    st64(imageBase() + 0x129C9BA8, rdx);
    // 0x563b391  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563b398  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563b39d  lea rcx,[0x129C9BB0]
    rcx = imageBase() + 0x129C9BB0;
    // 0x563b3a4  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b3a9  jmp 0x55FB82C
    goto R_0x55FB82C;
L_0x563B3AE:
    // 0x563b3ae  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563b3b2  xor r9d,r9d
    r9 = 0;
L_0x563B3B5:
    // 0x563b3b5  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563b3ba  xor r10,rdx
    r10 ^= rdx;
    // 0x563b3bd  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b3c7  imul r10,r11
    r10 *= r11;
    // 0x563b3cb  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b3d1  xor rdx,r10
    rdx ^= r10;
    // 0x563b3d4  imul rdx,r11
    rdx *= r11;
    // 0x563b3d8  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b3de  xor r10,rdx
    r10 ^= rdx;
    // 0x563b3e1  imul r10,r11
    r10 *= r11;
    // 0x563b3e5  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b3eb  xor rdx,r10
    rdx ^= r10;
    // 0x563b3ee  imul rdx,r11
    rdx *= r11;
    // 0x563b3f2  add r9,4
    r9 += 4;
    // 0x563b3f6  cmp r8,r9
    // 0x563b3f9  jne short 0x563B3B5
    if (r8 != r9) goto L_0x563B3B5;
L_0x563B3FB:
    // 0x563b3fb  test rcx,rcx
    // 0x563b3fe  je short 0x563B42A
    if (rcx == 0) goto L_0x563B42A;
L_0x563B400:
    // 0x563b400  add rax,r9
    rax += r9;
    // 0x563b403  mov r9,rdx
    r9 = rdx;
    // 0x563b406  xor r8d,r8d
    r8 = 0;
L_0x563B409:
    // 0x563b409  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b40e  xor rdx,r9
    rdx ^= r9;
    // 0x563b411  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b41b  imul rdx,r9
    rdx *= r9;
    // 0x563b41f  inc r8
    ++r8;
    // 0x563b422  mov r9,rdx
    r9 = rdx;
    // 0x563b425  cmp rcx,r8
    // 0x563b428  jne short 0x563B409
    if (rcx != r8) goto L_0x563B409;
L_0x563B42A:
    // 0x563b42a  mov [0x129C9BB8],rdx
    st64(imageBase() + 0x129C9BB8, rdx);
    // 0x563b431  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563b438  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563b43d  lea rcx,[0x129C9BC0]
    rcx = imageBase() + 0x129C9BC0;
    // 0x563b444  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b449  jmp 0x55FB975
    goto R_0x55FB975;
L_0x563B44E:
    // 0x563b44e  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563b452  xor r9d,r9d
    r9 = 0;
L_0x563B455:
    // 0x563b455  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563b45a  xor r10,rdx
    r10 ^= rdx;
    // 0x563b45d  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b467  imul r10,r11
    r10 *= r11;
    // 0x563b46b  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b471  xor rdx,r10
    rdx ^= r10;
    // 0x563b474  imul rdx,r11
    rdx *= r11;
    // 0x563b478  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b47e  xor r10,rdx
    r10 ^= rdx;
    // 0x563b481  imul r10,r11
    r10 *= r11;
    // 0x563b485  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b48b  xor rdx,r10
    rdx ^= r10;
    // 0x563b48e  imul rdx,r11
    rdx *= r11;
    // 0x563b492  add r9,4
    r9 += 4;
    // 0x563b496  cmp r8,r9
    // 0x563b499  jne short 0x563B455
    if (r8 != r9) goto L_0x563B455;
L_0x563B49B:
    // 0x563b49b  test rcx,rcx
    // 0x563b49e  je short 0x563B4CA
    if (rcx == 0) goto L_0x563B4CA;
L_0x563B4A0:
    // 0x563b4a0  add rax,r9
    rax += r9;
    // 0x563b4a3  mov r9,rdx
    r9 = rdx;
    // 0x563b4a6  xor r8d,r8d
    r8 = 0;
L_0x563B4A9:
    // 0x563b4a9  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b4ae  xor rdx,r9
    rdx ^= r9;
    // 0x563b4b1  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b4bb  imul rdx,r9
    rdx *= r9;
    // 0x563b4bf  inc r8
    ++r8;
    // 0x563b4c2  mov r9,rdx
    r9 = rdx;
    // 0x563b4c5  cmp rcx,r8
    // 0x563b4c8  jne short 0x563B4A9
    if (rcx != r8) goto L_0x563B4A9;
L_0x563B4CA:
    // 0x563b4ca  mov [0x129C9C28],rdx
    st64(imageBase() + 0x129C9C28, rdx);
    // 0x563b4d1  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563b4d8  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563b4dd  lea rcx,[0x129C9C30]
    rcx = imageBase() + 0x129C9C30;
    // 0x563b4e4  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b4e9  jmp 0x55FF46E
    goto R_0x55FF46E;
L_0x563B4EE:
    // 0x563b4ee  lea rcx,[0x129C13C0]
    rcx = imageBase() + 0x129C13C0;
    // 0x563b4f5  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563b4fa  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0x563b501  jne 0x55F3432
    if (ld32(imageBase() + 0x129C13C0) != 0xFFFFFFFFu) goto R_0x55F3432;
L_0x563B507:
    // 0x563b507  lea rcx,[0x4E05030]
    rcx = imageBase() + 0x4E05030;
    // 0x563b50e  call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    // 0x563b513  lea rcx,[0x129C13C0]
    rcx = imageBase() + 0x129C13C0;
    // 0x563b51a  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b51f  jmp 0x55F3432
    goto R_0x55F3432;
L_0x563B524:
    // 0x563b524  mov ecx,0x20
    rcx = 0x20;
    // 0x563b529  call 0x9BC830
    rax = boundary::sub_9bc830(rcx);
    // 0x563b52e  nop
    // 0x563b52f  jmp 0x5632CEF
    goto R_0x5632CEF;
L_0x563B534:
    // 0x563b534  lea rcx,[0x129C13C0]
    rcx = imageBase() + 0x129C13C0;
    // 0x563b53b  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563b540  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0x563b547  jne 0x55F6118
    if (ld32(imageBase() + 0x129C13C0) != 0xFFFFFFFFu) goto R_0x55F6118;
L_0x563B54D:
    // 0x563b54d  lea rcx,[0x4E05030]
    rcx = imageBase() + 0x4E05030;
    // 0x563b554  call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    // 0x563b559  lea rcx,[0x129C13C0]
    rcx = imageBase() + 0x129C13C0;
    // 0x563b560  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b565  jmp 0x55F6118
    goto R_0x55F6118;
L_0x563B56A:
    // 0x563b56a  mov rcx,rbx
    rcx = rbx;
    // 0x563b56d  call 0x9BC830
    rax = boundary::sub_9bc830(rcx);
    // 0x563b572  nop
    // 0x563b573  jmp 0x562B91F
    goto R_0x562B91F;
L_0x563B578:
    // 0x563b578  mov rcx,rsi
    rcx = rsi;
    // 0x563b57b  call 0x9BC830
    rax = boundary::sub_9bc830(rcx);
    // 0x563b580  nop
    // 0x563b581  xor edi,edi
    rdi = 0;
    // 0x563b583  jmp 0x562B954
    goto R_0x562B954;
L_0x563B588:
    // 0x563b588  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563b58c  xor r9d,r9d
    r9 = 0;
L_0x563B58F:
    // 0x563b58f  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563b594  xor r10,rdx
    r10 ^= rdx;
    // 0x563b597  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b5a1  imul r10,r11
    r10 *= r11;
    // 0x563b5a5  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b5ab  xor rdx,r10
    rdx ^= r10;
    // 0x563b5ae  imul rdx,r11
    rdx *= r11;
    // 0x563b5b2  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b5b8  xor r10,rdx
    r10 ^= rdx;
    // 0x563b5bb  imul r10,r11
    r10 *= r11;
    // 0x563b5bf  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b5c5  xor rdx,r10
    rdx ^= r10;
    // 0x563b5c8  imul rdx,r11
    rdx *= r11;
    // 0x563b5cc  add r9,4
    r9 += 4;
    // 0x563b5d0  cmp r8,r9
    // 0x563b5d3  jne short 0x563B58F
    if (r8 != r9) goto L_0x563B58F;
L_0x563B5D5:
    // 0x563b5d5  test rcx,rcx
    // 0x563b5d8  je short 0x563B604
    if (rcx == 0) goto L_0x563B604;
L_0x563B5DA:
    // 0x563b5da  add rax,r9
    rax += r9;
    // 0x563b5dd  mov r9,rdx
    r9 = rdx;
    // 0x563b5e0  xor r8d,r8d
    r8 = 0;
L_0x563B5E3:
    // 0x563b5e3  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b5e8  xor rdx,r9
    rdx ^= r9;
    // 0x563b5eb  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b5f5  imul rdx,r9
    rdx *= r9;
    // 0x563b5f9  inc r8
    ++r8;
    // 0x563b5fc  mov r9,rdx
    r9 = rdx;
    // 0x563b5ff  cmp rcx,r8
    // 0x563b602  jne short 0x563B5E3
    if (rcx != r8) goto L_0x563B5E3;
L_0x563B604:
    // 0x563b604  mov [0x129C9B48],rdx
    st64(imageBase() + 0x129C9B48, rdx);
    // 0x563b60b  lea rcx,[rbp+0x2C00]
    rcx = rbp + 0x2C00;
    // 0x563b612  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563b617  lea rcx,[0x129C9B50]
    rcx = imageBase() + 0x129C9B50;
    // 0x563b61e  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b623  jmp 0x55FB1E9
    goto R_0x55FB1E9;
L_0x563B628:
    // 0x563b628  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563b62c  xor r9d,r9d
    r9 = 0;
L_0x563B62F:
    // 0x563b62f  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563b634  xor r10,rdx
    r10 ^= rdx;
    // 0x563b637  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b641  imul r10,r11
    r10 *= r11;
    // 0x563b645  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b64b  xor rdx,r10
    rdx ^= r10;
    // 0x563b64e  imul rdx,r11
    rdx *= r11;
    // 0x563b652  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b658  xor r10,rdx
    r10 ^= rdx;
    // 0x563b65b  imul r10,r11
    r10 *= r11;
    // 0x563b65f  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b665  xor rdx,r10
    rdx ^= r10;
    // 0x563b668  imul rdx,r11
    rdx *= r11;
    // 0x563b66c  add r9,4
    r9 += 4;
    // 0x563b670  cmp r8,r9
    // 0x563b673  jne short 0x563B62F
    if (r8 != r9) goto L_0x563B62F;
L_0x563B675:
    // 0x563b675  test rcx,rcx
    // 0x563b678  je short 0x563B6A4
    if (rcx == 0) goto L_0x563B6A4;
L_0x563B67A:
    // 0x563b67a  add rax,r9
    rax += r9;
    // 0x563b67d  mov r9,rdx
    r9 = rdx;
    // 0x563b680  xor r8d,r8d
    r8 = 0;
L_0x563B683:
    // 0x563b683  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b688  xor rdx,r9
    rdx ^= r9;
    // 0x563b68b  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b695  imul rdx,r9
    rdx *= r9;
    // 0x563b699  inc r8
    ++r8;
    // 0x563b69c  mov r9,rdx
    r9 = rdx;
    // 0x563b69f  cmp rcx,r8
    // 0x563b6a2  jne short 0x563B683
    if (rcx != r8) goto L_0x563B683;
L_0x563B6A4:
    // 0x563b6a4  mov [0x129C9B58],rdx
    st64(imageBase() + 0x129C9B58, rdx);
    // 0x563b6ab  lea rcx,[rbp+0x2C00]
    rcx = rbp + 0x2C00;
    // 0x563b6b2  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563b6b7  lea rcx,[0x129C9B60]
    rcx = imageBase() + 0x129C9B60;
    // 0x563b6be  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b6c3  jmp 0x55FB20E
    goto R_0x55FB20E;
L_0x563B6C8:
    // 0x563b6c8  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563b6cc  xor r9d,r9d
    r9 = 0;
L_0x563B6CF:
    // 0x563b6cf  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563b6d4  xor r10,rdx
    r10 ^= rdx;
    // 0x563b6d7  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b6e1  imul r10,r11
    r10 *= r11;
    // 0x563b6e5  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b6eb  xor rdx,r10
    rdx ^= r10;
    // 0x563b6ee  imul rdx,r11
    rdx *= r11;
    // 0x563b6f2  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b6f8  xor r10,rdx
    r10 ^= rdx;
    // 0x563b6fb  imul r10,r11
    r10 *= r11;
    // 0x563b6ff  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b705  xor rdx,r10
    rdx ^= r10;
    // 0x563b708  imul rdx,r11
    rdx *= r11;
    // 0x563b70c  add r9,4
    r9 += 4;
    // 0x563b710  cmp r8,r9
    // 0x563b713  jne short 0x563B6CF
    if (r8 != r9) goto L_0x563B6CF;
L_0x563B715:
    // 0x563b715  test rcx,rcx
    // 0x563b718  je short 0x563B744
    if (rcx == 0) goto L_0x563B744;
L_0x563B71A:
    // 0x563b71a  add rax,r9
    rax += r9;
    // 0x563b71d  mov r9,rdx
    r9 = rdx;
    // 0x563b720  xor r8d,r8d
    r8 = 0;
L_0x563B723:
    // 0x563b723  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b728  xor rdx,r9
    rdx ^= r9;
    // 0x563b72b  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b735  imul rdx,r9
    rdx *= r9;
    // 0x563b739  inc r8
    ++r8;
    // 0x563b73c  mov r9,rdx
    r9 = rdx;
    // 0x563b73f  cmp rcx,r8
    // 0x563b742  jne short 0x563B723
    if (rcx != r8) goto L_0x563B723;
L_0x563B744:
    // 0x563b744  mov [0x129C9B68],rdx
    st64(imageBase() + 0x129C9B68, rdx);
    // 0x563b74b  lea rcx,[rbp+0x2C00]
    rcx = rbp + 0x2C00;
    // 0x563b752  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563b757  lea rcx,[0x129C9B70]
    rcx = imageBase() + 0x129C9B70;
    // 0x563b75e  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b763  jmp 0x55FB233
    goto R_0x55FB233;
L_0x563B768:
    // 0x563b768  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563b76c  xor r9d,r9d
    r9 = 0;
L_0x563B76F:
    // 0x563b76f  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563b774  xor r10,rdx
    r10 ^= rdx;
    // 0x563b777  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b781  imul r10,r11
    r10 *= r11;
    // 0x563b785  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b78b  xor rdx,r10
    rdx ^= r10;
    // 0x563b78e  imul rdx,r11
    rdx *= r11;
    // 0x563b792  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b798  xor r10,rdx
    r10 ^= rdx;
    // 0x563b79b  imul r10,r11
    r10 *= r11;
    // 0x563b79f  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b7a5  xor rdx,r10
    rdx ^= r10;
    // 0x563b7a8  imul rdx,r11
    rdx *= r11;
    // 0x563b7ac  add r9,4
    r9 += 4;
    // 0x563b7b0  cmp r8,r9
    // 0x563b7b3  jne short 0x563B76F
    if (r8 != r9) goto L_0x563B76F;
L_0x563B7B5:
    // 0x563b7b5  test rcx,rcx
    // 0x563b7b8  je short 0x563B7E4
    if (rcx == 0) goto L_0x563B7E4;
L_0x563B7BA:
    // 0x563b7ba  add rax,r9
    rax += r9;
    // 0x563b7bd  mov r9,rdx
    r9 = rdx;
    // 0x563b7c0  xor r8d,r8d
    r8 = 0;
L_0x563B7C3:
    // 0x563b7c3  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b7c8  xor rdx,r9
    rdx ^= r9;
    // 0x563b7cb  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b7d5  imul rdx,r9
    rdx *= r9;
    // 0x563b7d9  inc r8
    ++r8;
    // 0x563b7dc  mov r9,rdx
    r9 = rdx;
    // 0x563b7df  cmp rcx,r8
    // 0x563b7e2  jne short 0x563B7C3
    if (rcx != r8) goto L_0x563B7C3;
L_0x563B7E4:
    // 0x563b7e4  mov [0x129C9B78],rdx
    st64(imageBase() + 0x129C9B78, rdx);
    // 0x563b7eb  lea rcx,[rbp+0x2C00]
    rcx = rbp + 0x2C00;
    // 0x563b7f2  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563b7f7  lea rcx,[0x129C9B80]
    rcx = imageBase() + 0x129C9B80;
    // 0x563b7fe  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b803  jmp 0x55FB258
    goto R_0x55FB258;
L_0x563B808:
    // 0x563b808  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563b80c  xor r9d,r9d
    r9 = 0;
L_0x563B80F:
    // 0x563b80f  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563b814  xor r10,rdx
    r10 ^= rdx;
    // 0x563b817  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b821  imul r10,r11
    r10 *= r11;
    // 0x563b825  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b82b  xor rdx,r10
    rdx ^= r10;
    // 0x563b82e  imul rdx,r11
    rdx *= r11;
    // 0x563b832  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b838  xor r10,rdx
    r10 ^= rdx;
    // 0x563b83b  imul r10,r11
    r10 *= r11;
    // 0x563b83f  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b845  xor rdx,r10
    rdx ^= r10;
    // 0x563b848  imul rdx,r11
    rdx *= r11;
    // 0x563b84c  add r9,4
    r9 += 4;
    // 0x563b850  cmp r8,r9
    // 0x563b853  jne short 0x563B80F
    if (r8 != r9) goto L_0x563B80F;
L_0x563B855:
    // 0x563b855  test rcx,rcx
    // 0x563b858  je short 0x563B884
    if (rcx == 0) goto L_0x563B884;
L_0x563B85A:
    // 0x563b85a  add rax,r9
    rax += r9;
    // 0x563b85d  mov r9,rdx
    r9 = rdx;
    // 0x563b860  xor r8d,r8d
    r8 = 0;
L_0x563B863:
    // 0x563b863  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b868  xor rdx,r9
    rdx ^= r9;
    // 0x563b86b  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b875  imul rdx,r9
    rdx *= r9;
    // 0x563b879  inc r8
    ++r8;
    // 0x563b87c  mov r9,rdx
    r9 = rdx;
    // 0x563b87f  cmp rcx,r8
    // 0x563b882  jne short 0x563B863
    if (rcx != r8) goto L_0x563B863;
L_0x563B884:
    // 0x563b884  mov [0x129C9B88],rdx
    st64(imageBase() + 0x129C9B88, rdx);
    // 0x563b88b  lea rcx,[rbp+0x2C00]
    rcx = rbp + 0x2C00;
    // 0x563b892  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563b897  lea rcx,[0x129C9B90]
    rcx = imageBase() + 0x129C9B90;
    // 0x563b89e  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b8a3  jmp 0x55FB27D
    goto R_0x55FB27D;
L_0x563B8A8:
    // 0x563b8a8  mov rcx,r14
    rcx = r14;
    // 0x563b8ab  call 0x9BC830
    rax = boundary::sub_9bc830(rcx);
    // 0x563b8b0  nop
    // 0x563b8b1  jmp 0x562D5BD
    goto R_0x562D5BD;
L_0x563B8B6:
    // 0x563b8b6  mov rcx,r14
    rcx = r14;
    // 0x563b8b9  call 0x9BC830
    rax = boundary::sub_9bc830(rcx);
    // 0x563b8be  nop
    // 0x563b8bf  xor r12d,r12d
    r12 = 0;
    // 0x563b8c2  jmp 0x562D5E9
    goto R_0x562D5E9;
L_0x563B8C7:
    // 0x563b8c7  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563b8cb  xor r9d,r9d
    r9 = 0;
L_0x563B8CE:
    // 0x563b8ce  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563b8d3  xor r10,rdx
    r10 ^= rdx;
    // 0x563b8d6  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b8e0  imul r10,r11
    r10 *= r11;
    // 0x563b8e4  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b8ea  xor rdx,r10
    rdx ^= r10;
    // 0x563b8ed  imul rdx,r11
    rdx *= r11;
    // 0x563b8f1  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b8f7  xor r10,rdx
    r10 ^= rdx;
    // 0x563b8fa  imul r10,r11
    r10 *= r11;
    // 0x563b8fe  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b904  xor rdx,r10
    rdx ^= r10;
    // 0x563b907  imul rdx,r11
    rdx *= r11;
    // 0x563b90b  add r9,4
    r9 += 4;
    // 0x563b90f  cmp r8,r9
    // 0x563b912  jne short 0x563B8CE
    if (r8 != r9) goto L_0x563B8CE;
L_0x563B914:
    // 0x563b914  test rcx,rcx
    // 0x563b917  je short 0x563B943
    if (rcx == 0) goto L_0x563B943;
L_0x563B919:
    // 0x563b919  add rax,r9
    rax += r9;
    // 0x563b91c  mov r9,rdx
    r9 = rdx;
    // 0x563b91f  xor r8d,r8d
    r8 = 0;
L_0x563B922:
    // 0x563b922  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b927  xor rdx,r9
    rdx ^= r9;
    // 0x563b92a  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b934  imul rdx,r9
    rdx *= r9;
    // 0x563b938  inc r8
    ++r8;
    // 0x563b93b  mov r9,rdx
    r9 = rdx;
    // 0x563b93e  cmp rcx,r8
    // 0x563b941  jne short 0x563B922
    if (rcx != r8) goto L_0x563B922;
L_0x563B943:
    // 0x563b943  mov [0x129C9938],rdx
    st64(imageBase() + 0x129C9938, rdx);
    // 0x563b94a  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563b951  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563b956  lea rcx,[0x129C9940]
    rcx = imageBase() + 0x129C9940;
    // 0x563b95d  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563b962  movaps xmm13,[rbp+0x2BF0]
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + 0x2BF0), 16);
    // 0x563b96a  mov r14,[rbp+0x2790]
    r14 = ld64(rbp + 0x2790);
    // 0x563b971  movaps xmm14,[rbp+0x22D0]
    std::memcpy(xmm14, reinterpret_cast<const void*>(rbp + 0x22D0), 16);
    // 0x563b979  jmp 0x55F910C
    goto R_0x55F910C;
L_0x563B97E:
    // 0x563b97e  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563b982  xor r9d,r9d
    r9 = 0;
L_0x563B985:
    // 0x563b985  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563b98a  xor r10,rdx
    r10 ^= rdx;
    // 0x563b98d  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563b997  imul r10,r11
    r10 *= r11;
    // 0x563b99b  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563b9a1  xor rdx,r10
    rdx ^= r10;
    // 0x563b9a4  imul rdx,r11
    rdx *= r11;
    // 0x563b9a8  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563b9ae  xor r10,rdx
    r10 ^= rdx;
    // 0x563b9b1  imul r10,r11
    r10 *= r11;
    // 0x563b9b5  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563b9bb  xor rdx,r10
    rdx ^= r10;
    // 0x563b9be  imul rdx,r11
    rdx *= r11;
    // 0x563b9c2  add r9,4
    r9 += 4;
    // 0x563b9c6  cmp r8,r9
    // 0x563b9c9  jne short 0x563B985
    if (r8 != r9) goto L_0x563B985;
L_0x563B9CB:
    // 0x563b9cb  test rcx,rcx
    // 0x563b9ce  je short 0x563B9FA
    if (rcx == 0) goto L_0x563B9FA;
L_0x563B9D0:
    // 0x563b9d0  add rax,r9
    rax += r9;
    // 0x563b9d3  mov r9,rdx
    r9 = rdx;
    // 0x563b9d6  xor r8d,r8d
    r8 = 0;
L_0x563B9D9:
    // 0x563b9d9  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563b9de  xor rdx,r9
    rdx ^= r9;
    // 0x563b9e1  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563b9eb  imul rdx,r9
    rdx *= r9;
    // 0x563b9ef  inc r8
    ++r8;
    // 0x563b9f2  mov r9,rdx
    r9 = rdx;
    // 0x563b9f5  cmp rcx,r8
    // 0x563b9f8  jne short 0x563B9D9
    if (rcx != r8) goto L_0x563B9D9;
L_0x563B9FA:
    // 0x563b9fa  mov [0x129C9948],rdx
    st64(imageBase() + 0x129C9948, rdx);
    // 0x563ba01  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563ba08  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563ba0d  lea rcx,[0x129C9950]
    rcx = imageBase() + 0x129C9950;
    // 0x563ba14  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563ba19  movaps xmm13,[rbp+0x2BF0]
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + 0x2BF0), 16);
    // 0x563ba21  mov r14,[rbp+0x2790]
    r14 = ld64(rbp + 0x2790);
    // 0x563ba28  movaps xmm14,[rbp+0x22D0]
    std::memcpy(xmm14, reinterpret_cast<const void*>(rbp + 0x22D0), 16);
    // 0x563ba30  jmp 0x55F9131
    goto R_0x55F9131;
L_0x563BA35:
    // 0x563ba35  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563ba39  xor r9d,r9d
    r9 = 0;
L_0x563BA3C:
    // 0x563ba3c  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563ba41  xor r10,rdx
    r10 ^= rdx;
    // 0x563ba44  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563ba4e  imul r10,r11
    r10 *= r11;
    // 0x563ba52  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563ba58  xor rdx,r10
    rdx ^= r10;
    // 0x563ba5b  imul rdx,r11
    rdx *= r11;
    // 0x563ba5f  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563ba65  xor r10,rdx
    r10 ^= rdx;
    // 0x563ba68  imul r10,r11
    r10 *= r11;
    // 0x563ba6c  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563ba72  xor rdx,r10
    rdx ^= r10;
    // 0x563ba75  imul rdx,r11
    rdx *= r11;
    // 0x563ba79  add r9,4
    r9 += 4;
    // 0x563ba7d  cmp r8,r9
    // 0x563ba80  jne short 0x563BA3C
    if (r8 != r9) goto L_0x563BA3C;
L_0x563BA82:
    // 0x563ba82  test rcx,rcx
    // 0x563ba85  je short 0x563BAB1
    if (rcx == 0) goto L_0x563BAB1;
L_0x563BA87:
    // 0x563ba87  add rax,r9
    rax += r9;
    // 0x563ba8a  mov r9,rdx
    r9 = rdx;
    // 0x563ba8d  xor r8d,r8d
    r8 = 0;
L_0x563BA90:
    // 0x563ba90  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563ba95  xor rdx,r9
    rdx ^= r9;
    // 0x563ba98  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563baa2  imul rdx,r9
    rdx *= r9;
    // 0x563baa6  inc r8
    ++r8;
    // 0x563baa9  mov r9,rdx
    r9 = rdx;
    // 0x563baac  cmp rcx,r8
    // 0x563baaf  jne short 0x563BA90
    if (rcx != r8) goto L_0x563BA90;
L_0x563BAB1:
    // 0x563bab1  mov [0x129C9958],rdx
    st64(imageBase() + 0x129C9958, rdx);
    // 0x563bab8  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563babf  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563bac4  lea rcx,[0x129C9960]
    rcx = imageBase() + 0x129C9960;
    // 0x563bacb  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563bad0  movaps xmm13,[rbp+0x2BF0]
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + 0x2BF0), 16);
    // 0x563bad8  mov r14,[rbp+0x2790]
    r14 = ld64(rbp + 0x2790);
    // 0x563badf  movaps xmm14,[rbp+0x22D0]
    std::memcpy(xmm14, reinterpret_cast<const void*>(rbp + 0x22D0), 16);
    // 0x563bae7  jmp 0x55F9156
    goto R_0x55F9156;
L_0x563BAEC:
    // 0x563baec  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563baf0  xor r9d,r9d
    r9 = 0;
L_0x563BAF3:
    // 0x563baf3  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563baf8  xor r10,rdx
    r10 ^= rdx;
    // 0x563bafb  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563bb05  imul r10,r11
    r10 *= r11;
    // 0x563bb09  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563bb0f  xor rdx,r10
    rdx ^= r10;
    // 0x563bb12  imul rdx,r11
    rdx *= r11;
    // 0x563bb16  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563bb1c  xor r10,rdx
    r10 ^= rdx;
    // 0x563bb1f  imul r10,r11
    r10 *= r11;
    // 0x563bb23  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563bb29  xor rdx,r10
    rdx ^= r10;
    // 0x563bb2c  imul rdx,r11
    rdx *= r11;
    // 0x563bb30  add r9,4
    r9 += 4;
    // 0x563bb34  cmp r8,r9
    // 0x563bb37  jne short 0x563BAF3
    if (r8 != r9) goto L_0x563BAF3;
L_0x563BB39:
    // 0x563bb39  test rcx,rcx
    // 0x563bb3c  je short 0x563BB68
    if (rcx == 0) goto L_0x563BB68;
L_0x563BB3E:
    // 0x563bb3e  add rax,r9
    rax += r9;
    // 0x563bb41  mov r9,rdx
    r9 = rdx;
    // 0x563bb44  xor r8d,r8d
    r8 = 0;
L_0x563BB47:
    // 0x563bb47  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563bb4c  xor rdx,r9
    rdx ^= r9;
    // 0x563bb4f  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563bb59  imul rdx,r9
    rdx *= r9;
    // 0x563bb5d  inc r8
    ++r8;
    // 0x563bb60  mov r9,rdx
    r9 = rdx;
    // 0x563bb63  cmp rcx,r8
    // 0x563bb66  jne short 0x563BB47
    if (rcx != r8) goto L_0x563BB47;
L_0x563BB68:
    // 0x563bb68  mov [0x129C9968],rdx
    st64(imageBase() + 0x129C9968, rdx);
    // 0x563bb6f  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563bb76  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563bb7b  lea rcx,[0x129C9970]
    rcx = imageBase() + 0x129C9970;
    // 0x563bb82  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563bb87  movaps xmm13,[rbp+0x2BF0]
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + 0x2BF0), 16);
    // 0x563bb8f  mov r14,[rbp+0x2790]
    r14 = ld64(rbp + 0x2790);
    // 0x563bb96  movaps xmm14,[rbp+0x22D0]
    std::memcpy(xmm14, reinterpret_cast<const void*>(rbp + 0x22D0), 16);
    // 0x563bb9e  jmp 0x55F917B
    goto R_0x55F917B;
L_0x563BBA3:
    // 0x563bba3  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563bba7  xor r9d,r9d
    r9 = 0;
L_0x563BBAA:
    // 0x563bbaa  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563bbaf  xor r10,rdx
    r10 ^= rdx;
    // 0x563bbb2  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563bbbc  imul r10,r11
    r10 *= r11;
    // 0x563bbc0  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563bbc6  xor rdx,r10
    rdx ^= r10;
    // 0x563bbc9  imul rdx,r11
    rdx *= r11;
    // 0x563bbcd  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563bbd3  xor r10,rdx
    r10 ^= rdx;
    // 0x563bbd6  imul r10,r11
    r10 *= r11;
    // 0x563bbda  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563bbe0  xor rdx,r10
    rdx ^= r10;
    // 0x563bbe3  imul rdx,r11
    rdx *= r11;
    // 0x563bbe7  add r9,4
    r9 += 4;
    // 0x563bbeb  cmp r8,r9
    // 0x563bbee  jne short 0x563BBAA
    if (r8 != r9) goto L_0x563BBAA;
L_0x563BBF0:
    // 0x563bbf0  test rcx,rcx
    // 0x563bbf3  je short 0x563BC1F
    if (rcx == 0) goto L_0x563BC1F;
L_0x563BBF5:
    // 0x563bbf5  add rax,r9
    rax += r9;
    // 0x563bbf8  mov r9,rdx
    r9 = rdx;
    // 0x563bbfb  xor r8d,r8d
    r8 = 0;
L_0x563BBFE:
    // 0x563bbfe  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563bc03  xor rdx,r9
    rdx ^= r9;
    // 0x563bc06  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563bc10  imul rdx,r9
    rdx *= r9;
    // 0x563bc14  inc r8
    ++r8;
    // 0x563bc17  mov r9,rdx
    r9 = rdx;
    // 0x563bc1a  cmp rcx,r8
    // 0x563bc1d  jne short 0x563BBFE
    if (rcx != r8) goto L_0x563BBFE;
L_0x563BC1F:
    // 0x563bc1f  mov [0x129C9BC8],rdx
    st64(imageBase() + 0x129C9BC8, rdx);
    // 0x563bc26  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563bc2d  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563bc32  lea rcx,[0x129C9BD0]
    rcx = imageBase() + 0x129C9BD0;
    // 0x563bc39  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563bc3e  jmp 0x55FBB1E
    goto R_0x55FBB1E;
L_0x563BC43:
    // 0x563bc43  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563bc47  xor r9d,r9d
    r9 = 0;
L_0x563BC4A:
    // 0x563bc4a  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563bc4f  xor r10,rdx
    r10 ^= rdx;
    // 0x563bc52  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563bc5c  imul r10,r11
    r10 *= r11;
    // 0x563bc60  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563bc66  xor rdx,r10
    rdx ^= r10;
    // 0x563bc69  imul rdx,r11
    rdx *= r11;
    // 0x563bc6d  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563bc73  xor r10,rdx
    r10 ^= rdx;
    // 0x563bc76  imul r10,r11
    r10 *= r11;
    // 0x563bc7a  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563bc80  xor rdx,r10
    rdx ^= r10;
    // 0x563bc83  imul rdx,r11
    rdx *= r11;
    // 0x563bc87  add r9,4
    r9 += 4;
    // 0x563bc8b  cmp r8,r9
    // 0x563bc8e  jne short 0x563BC4A
    if (r8 != r9) goto L_0x563BC4A;
L_0x563BC90:
    // 0x563bc90  test rcx,rcx
    // 0x563bc93  je short 0x563BCBF
    if (rcx == 0) goto L_0x563BCBF;
L_0x563BC95:
    // 0x563bc95  add rax,r9
    rax += r9;
    // 0x563bc98  mov r9,rdx
    r9 = rdx;
    // 0x563bc9b  xor r8d,r8d
    r8 = 0;
L_0x563BC9E:
    // 0x563bc9e  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563bca3  xor rdx,r9
    rdx ^= r9;
    // 0x563bca6  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563bcb0  imul rdx,r9
    rdx *= r9;
    // 0x563bcb4  inc r8
    ++r8;
    // 0x563bcb7  mov r9,rdx
    r9 = rdx;
    // 0x563bcba  cmp rcx,r8
    // 0x563bcbd  jne short 0x563BC9E
    if (rcx != r8) goto L_0x563BC9E;
L_0x563BCBF:
    // 0x563bcbf  mov [0x129C9BD8],rdx
    st64(imageBase() + 0x129C9BD8, rdx);
    // 0x563bcc6  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563bccd  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563bcd2  lea rcx,[0x129C9BE0]
    rcx = imageBase() + 0x129C9BE0;
    // 0x563bcd9  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563bcde  jmp 0x55FBC50
    goto R_0x55FBC50;
L_0x563BCE3:
    // 0x563bce3  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563bce7  xor r9d,r9d
    r9 = 0;
L_0x563BCEA:
    // 0x563bcea  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563bcef  xor r10,rdx
    r10 ^= rdx;
    // 0x563bcf2  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563bcfc  imul r10,r11
    r10 *= r11;
    // 0x563bd00  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563bd06  xor rdx,r10
    rdx ^= r10;
    // 0x563bd09  imul rdx,r11
    rdx *= r11;
    // 0x563bd0d  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563bd13  xor r10,rdx
    r10 ^= rdx;
    // 0x563bd16  imul r10,r11
    r10 *= r11;
    // 0x563bd1a  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563bd20  xor rdx,r10
    rdx ^= r10;
    // 0x563bd23  imul rdx,r11
    rdx *= r11;
    // 0x563bd27  add r9,4
    r9 += 4;
    // 0x563bd2b  cmp r8,r9
    // 0x563bd2e  jne short 0x563BCEA
    if (r8 != r9) goto L_0x563BCEA;
L_0x563BD30:
    // 0x563bd30  test rcx,rcx
    // 0x563bd33  je short 0x563BD5F
    if (rcx == 0) goto L_0x563BD5F;
L_0x563BD35:
    // 0x563bd35  add rax,r9
    rax += r9;
    // 0x563bd38  mov r9,rdx
    r9 = rdx;
    // 0x563bd3b  xor r8d,r8d
    r8 = 0;
L_0x563BD3E:
    // 0x563bd3e  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563bd43  xor rdx,r9
    rdx ^= r9;
    // 0x563bd46  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563bd50  imul rdx,r9
    rdx *= r9;
    // 0x563bd54  inc r8
    ++r8;
    // 0x563bd57  mov r9,rdx
    r9 = rdx;
    // 0x563bd5a  cmp rcx,r8
    // 0x563bd5d  jne short 0x563BD3E
    if (rcx != r8) goto L_0x563BD3E;
L_0x563BD5F:
    // 0x563bd5f  mov [0x129C9BE8],rdx
    st64(imageBase() + 0x129C9BE8, rdx);
    // 0x563bd66  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563bd6d  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563bd72  lea rcx,[0x129C9BF0]
    rcx = imageBase() + 0x129C9BF0;
    // 0x563bd79  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563bd7e  jmp 0x55FBC91
    goto R_0x55FBC91;
L_0x563BD83:
    // 0x563bd83  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563bd87  xor r9d,r9d
    r9 = 0;
L_0x563BD8A:
    // 0x563bd8a  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563bd8f  xor r10,rdx
    r10 ^= rdx;
    // 0x563bd92  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563bd9c  imul r10,r11
    r10 *= r11;
    // 0x563bda0  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563bda6  xor rdx,r10
    rdx ^= r10;
    // 0x563bda9  imul rdx,r11
    rdx *= r11;
    // 0x563bdad  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563bdb3  xor r10,rdx
    r10 ^= rdx;
    // 0x563bdb6  imul r10,r11
    r10 *= r11;
    // 0x563bdba  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563bdc0  xor rdx,r10
    rdx ^= r10;
    // 0x563bdc3  imul rdx,r11
    rdx *= r11;
    // 0x563bdc7  add r9,4
    r9 += 4;
    // 0x563bdcb  cmp r8,r9
    // 0x563bdce  jne short 0x563BD8A
    if (r8 != r9) goto L_0x563BD8A;
L_0x563BDD0:
    // 0x563bdd0  test rcx,rcx
    // 0x563bdd3  je short 0x563BDFF
    if (rcx == 0) goto L_0x563BDFF;
L_0x563BDD5:
    // 0x563bdd5  add rax,r9
    rax += r9;
    // 0x563bdd8  mov r9,rdx
    r9 = rdx;
    // 0x563bddb  xor r8d,r8d
    r8 = 0;
L_0x563BDDE:
    // 0x563bdde  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563bde3  xor rdx,r9
    rdx ^= r9;
    // 0x563bde6  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563bdf0  imul rdx,r9
    rdx *= r9;
    // 0x563bdf4  inc r8
    ++r8;
    // 0x563bdf7  mov r9,rdx
    r9 = rdx;
    // 0x563bdfa  cmp rcx,r8
    // 0x563bdfd  jne short 0x563BDDE
    if (rcx != r8) goto L_0x563BDDE;
L_0x563BDFF:
    // 0x563bdff  mov [0x129C9BF8],rdx
    st64(imageBase() + 0x129C9BF8, rdx);
    // 0x563be06  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563be0d  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563be12  lea rcx,[0x129C9C00]
    rcx = imageBase() + 0x129C9C00;
    // 0x563be19  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563be1e  jmp 0x55FBD28
    goto R_0x55FBD28;
L_0x563BE23:
    // 0x563be23  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563be27  xor r9d,r9d
    r9 = 0;
L_0x563BE2A:
    // 0x563be2a  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563be2f  xor r10,rdx
    r10 ^= rdx;
    // 0x563be32  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563be3c  imul r10,r11
    r10 *= r11;
    // 0x563be40  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563be46  xor rdx,r10
    rdx ^= r10;
    // 0x563be49  imul rdx,r11
    rdx *= r11;
    // 0x563be4d  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563be53  xor r10,rdx
    r10 ^= rdx;
    // 0x563be56  imul r10,r11
    r10 *= r11;
    // 0x563be5a  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563be60  xor rdx,r10
    rdx ^= r10;
    // 0x563be63  imul rdx,r11
    rdx *= r11;
    // 0x563be67  add r9,4
    r9 += 4;
    // 0x563be6b  cmp r8,r9
    // 0x563be6e  jne short 0x563BE2A
    if (r8 != r9) goto L_0x563BE2A;
L_0x563BE70:
    // 0x563be70  test rcx,rcx
    // 0x563be73  je short 0x563BE9F
    if (rcx == 0) goto L_0x563BE9F;
L_0x563BE75:
    // 0x563be75  add rax,r9
    rax += r9;
    // 0x563be78  mov r9,rdx
    r9 = rdx;
    // 0x563be7b  xor r8d,r8d
    r8 = 0;
L_0x563BE7E:
    // 0x563be7e  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563be83  xor rdx,r9
    rdx ^= r9;
    // 0x563be86  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563be90  imul rdx,r9
    rdx *= r9;
    // 0x563be94  inc r8
    ++r8;
    // 0x563be97  mov r9,rdx
    r9 = rdx;
    // 0x563be9a  cmp rcx,r8
    // 0x563be9d  jne short 0x563BE7E
    if (rcx != r8) goto L_0x563BE7E;
L_0x563BE9F:
    // 0x563be9f  mov [0x129C9C08],rdx
    st64(imageBase() + 0x129C9C08, rdx);
    // 0x563bea6  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563bead  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563beb2  lea rcx,[0x129C9C10]
    rcx = imageBase() + 0x129C9C10;
    // 0x563beb9  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563bebe  jmp 0x55FBD63
    goto R_0x55FBD63;
L_0x563BEC3:
    // 0x563bec3  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563bec7  xor r9d,r9d
    r9 = 0;
L_0x563BECA:
    // 0x563beca  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563becf  xor r10,rdx
    r10 ^= rdx;
    // 0x563bed2  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563bedc  imul r10,r11
    r10 *= r11;
    // 0x563bee0  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563bee6  xor rdx,r10
    rdx ^= r10;
    // 0x563bee9  imul rdx,r11
    rdx *= r11;
    // 0x563beed  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563bef3  xor r10,rdx
    r10 ^= rdx;
    // 0x563bef6  imul r10,r11
    r10 *= r11;
    // 0x563befa  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563bf00  xor rdx,r10
    rdx ^= r10;
    // 0x563bf03  imul rdx,r11
    rdx *= r11;
    // 0x563bf07  add r9,4
    r9 += 4;
    // 0x563bf0b  cmp r8,r9
    // 0x563bf0e  jne short 0x563BECA
    if (r8 != r9) goto L_0x563BECA;
L_0x563BF10:
    // 0x563bf10  test rcx,rcx
    // 0x563bf13  je short 0x563BF3F
    if (rcx == 0) goto L_0x563BF3F;
L_0x563BF15:
    // 0x563bf15  add rax,r9
    rax += r9;
    // 0x563bf18  mov r9,rdx
    r9 = rdx;
    // 0x563bf1b  xor r8d,r8d
    r8 = 0;
L_0x563BF1E:
    // 0x563bf1e  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563bf23  xor rdx,r9
    rdx ^= r9;
    // 0x563bf26  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563bf30  imul rdx,r9
    rdx *= r9;
    // 0x563bf34  inc r8
    ++r8;
    // 0x563bf37  mov r9,rdx
    r9 = rdx;
    // 0x563bf3a  cmp rcx,r8
    // 0x563bf3d  jne short 0x563BF1E
    if (rcx != r8) goto L_0x563BF1E;
L_0x563BF3F:
    // 0x563bf3f  mov [0x129C9C18],rdx
    st64(imageBase() + 0x129C9C18, rdx);
    // 0x563bf46  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563bf4d  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563bf52  lea rcx,[0x129C9C20]
    rcx = imageBase() + 0x129C9C20;
    // 0x563bf59  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563bf5e  jmp 0x55FBDF6
    goto R_0x55FBDF6;
L_0x563BF63:
    // 0x563bf63  lea rcx,[0x129C9C40]
    rcx = imageBase() + 0x129C9C40;
    // 0x563bf6a  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563bf6f  cmp dword ptr [0x129C9C40],0xFFFFFFFF
    // 0x563bf76  jne 0x560B1ED
    if (ld32(imageBase() + 0x129C9C40) != 0xFFFFFFFFu) goto R_0x560B1ED;
L_0x563BF7C:
    // 0x563bf7c  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563bf83  lea rdx,[0xF598F47]
    rdx = imageBase() + 0xF598F47;
    // 0x563bf8a  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563bf8f  nop
    // 0x563bf90  cmp qword ptr [rbp+0x27B8],0x10
    // 0x563bf98  lea rax,[rbp+0x27A0]
    rax = rbp + 0x27A0;
    // 0x563bf9f  jb short 0x563BFA8
    if (ld64(rbp + 0x27B8) < 0x10) goto L_0x563BFA8;
L_0x563BFA1:
    // 0x563bfa1  mov rax,[rbp+0x27A0]
    rax = ld64(rbp + 0x27A0);
L_0x563BFA8:
    // 0x563bfa8  mov r8,[rbp+0x27B0]
    r8 = ld64(rbp + 0x27B0);
    // 0x563bfaf  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325;
    // 0x563bfb9  test r8,r8
    // 0x563bfbc  je 0x563C974
    if (r8 == 0) goto R_0x563C974;
L_0x563BFC2:
    // 0x563bfc2  mov ecx,r8d
    rcx = r8 & 0xFFFFFFFFull;
    // 0x563bfc5  and ecx,3
    rcx &= 3;
    // 0x563bfc8  cmp r8,4
    // 0x563bfcc  jae 0x563C8F8
    if (r8 >= 4) goto R_0x563C8F8;
L_0x563BFD2:
    // 0x563bfd2  xor r9d,r9d
    r9 = 0;
    // 0x563bfd5  jmp 0x563C94A
    goto R_0x563C94A;
L_0x563BFDA:
    // 0x563bfda  lea rcx,[0x129C9C50]
    rcx = imageBase() + 0x129C9C50;
    // 0x563bfe1  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563bfe6  cmp dword ptr [0x129C9C50],0xFFFFFFFF
    // 0x563bfed  jne 0x560B254
    if (ld32(imageBase() + 0x129C9C50) != 0xFFFFFFFFu) goto R_0x560B254;
L_0x563BFF3:
    // 0x563bff3  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563bffa  lea rdx,[0xF525767]
    rdx = imageBase() + 0xF525767;
    // 0x563c001  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563c006  nop
    // 0x563c007  cmp qword ptr [rbp+0x27B8],0x10
    // 0x563c00f  lea rax,[rbp+0x27A0]
    rax = rbp + 0x27A0;
    // 0x563c016  jb short 0x563C01F
    if (ld64(rbp + 0x27B8) < 0x10) goto L_0x563C01F;
L_0x563C018:
    // 0x563c018  mov rax,[rbp+0x27A0]
    rax = ld64(rbp + 0x27A0);
L_0x563C01F:
    // 0x563c01f  mov r8,[rbp+0x27B0]
    r8 = ld64(rbp + 0x27B0);
    // 0x563c026  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325;
    // 0x563c030  test r8,r8
    // 0x563c033  je 0x563CA14
    if (r8 == 0) goto R_0x563CA14;
L_0x563C039:
    // 0x563c039  mov ecx,r8d
    rcx = r8 & 0xFFFFFFFFull;
    // 0x563c03c  and ecx,3
    rcx &= 3;
    // 0x563c03f  cmp r8,4
    // 0x563c043  jae 0x563C998
    if (r8 >= 4) goto R_0x563C998;
L_0x563C049:
    // 0x563c049  xor r9d,r9d
    r9 = 0;
    // 0x563c04c  jmp 0x563C9EA
    goto R_0x563C9EA;
L_0x563C051:
    // 0x563c051  lea rcx,[0x129C9CB0]
    rcx = imageBase() + 0x129C9CB0;
    // 0x563c058  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563c05d  cmp dword ptr [0x129C9CB0],0xFFFFFFFF
    // 0x563c064  jne 0x560BD54
    if (ld32(imageBase() + 0x129C9CB0) != 0xFFFFFFFFu) goto R_0x560BD54;
L_0x563C06A:
    // 0x563c06a  movdqa [rbp+0xFB0],xmm15
    std::memcpy(reinterpret_cast<void*>(rbp + 0xFB0), xmm15, 16);
    // 0x563c073  lea rax,[0xF539A84]
    rax = imageBase() + 0xF539A84;
    // 0x563c07a  mov [rbp+0x1200],rax
    st64(rbp + 0x1200, rax);
    // 0x563c081  mov qword ptr [rbp+0x1208],0x10
    st64(rbp + 0x1208, 0x10);
    // 0x563c08c  lea rcx,[0x129C9CA0]
    rcx = imageBase() + 0x129C9CA0;
    // 0x563c093  lea rdx,[rbp+0x1200]
    rdx = rbp + 0x1200;
    // 0x563c09a  lea r8,[rbp+0xFB0]
    r8 = rbp + 0xFB0;
    // 0x563c0a1  call 0x5668AC0
    rax = native::helpers::sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x563c0a6  nop
    // 0x563c0a7  lea rcx,[0x129C9CB0]
    rcx = imageBase() + 0x129C9CB0;
    // 0x563c0ae  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563c0b3  jmp 0x560BD54
    goto R_0x560BD54;
L_0x563C0B8:
    // 0x563c0b8  lea rcx,[0x129C9CC0]
    rcx = imageBase() + 0x129C9CC0;
    // 0x563c0bf  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563c0c4  cmp dword ptr [0x129C9CC0],0xFFFFFFFF
    // 0x563c0cb  jne 0x560BDDC
    if (ld32(imageBase() + 0x129C9CC0) != 0xFFFFFFFFu) goto R_0x560BDDC;
L_0x563C0D1:
    // 0x563c0d1  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563c0d8  lea rdx,[0xF5C6BAE]
    rdx = imageBase() + 0xF5C6BAE;
    // 0x563c0df  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563c0e4  nop
    // 0x563c0e5  cmp qword ptr [rbp+0x27B8],0x10
    // 0x563c0ed  lea rax,[rbp+0x27A0]
    rax = rbp + 0x27A0;
    // 0x563c0f4  jb short 0x563C0FD
    if (ld64(rbp + 0x27B8) < 0x10) goto L_0x563C0FD;
L_0x563C0F6:
    // 0x563c0f6  mov rax,[rbp+0x27A0]
    rax = ld64(rbp + 0x27A0);
L_0x563C0FD:
    // 0x563c0fd  mov r8,[rbp+0x27B0]
    r8 = ld64(rbp + 0x27B0);
    // 0x563c104  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325;
    // 0x563c10e  test r8,r8
    // 0x563c111  je 0x563CAB4
    if (r8 == 0) goto R_0x563CAB4;
L_0x563C117:
    // 0x563c117  mov ecx,r8d
    rcx = r8 & 0xFFFFFFFFull;
    // 0x563c11a  and ecx,3
    rcx &= 3;
    // 0x563c11d  cmp r8,4
    // 0x563c121  jae 0x563CA38
    if (r8 >= 4) goto R_0x563CA38;
L_0x563C127:
    // 0x563c127  xor r9d,r9d
    r9 = 0;
    // 0x563c12a  jmp 0x563CA8A
    goto R_0x563CA8A;
L_0x563C12F:
    // 0x563c12f  lea rcx,[0x129C9CD0]
    rcx = imageBase() + 0x129C9CD0;
    // 0x563c136  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563c13b  cmp dword ptr [0x129C9CD0],0xFFFFFFFF
    // 0x563c142  jne 0x560C0F8
    if (ld32(imageBase() + 0x129C9CD0) != 0xFFFFFFFFu) goto R_0x560C0F8;
L_0x563C148:
    // 0x563c148  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563c14f  lea rdx,[0xF54FCBA]
    rdx = imageBase() + 0xF54FCBA;
    // 0x563c156  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563c15b  nop
    // 0x563c15c  cmp qword ptr [rbp+0x27B8],0x10
    // 0x563c164  lea rax,[rbp+0x27A0]
    rax = rbp + 0x27A0;
    // 0x563c16b  jb short 0x563C174
    if (ld64(rbp + 0x27B8) < 0x10) goto L_0x563C174;
L_0x563C16D:
    // 0x563c16d  mov rax,[rbp+0x27A0]
    rax = ld64(rbp + 0x27A0);
L_0x563C174:
    // 0x563c174  mov r8,[rbp+0x27B0]
    r8 = ld64(rbp + 0x27B0);
    // 0x563c17b  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325;
    // 0x563c185  test r8,r8
    // 0x563c188  je 0x563CB54
    if (r8 == 0) goto R_0x563CB54;
L_0x563C18E:
    // 0x563c18e  mov ecx,r8d
    rcx = r8 & 0xFFFFFFFFull;
    // 0x563c191  and ecx,3
    rcx &= 3;
    // 0x563c194  cmp r8,4
    // 0x563c198  jae 0x563CAD8
    if (r8 >= 4) goto R_0x563CAD8;
L_0x563C19E:
    // 0x563c19e  xor r9d,r9d
    r9 = 0;
    // 0x563c1a1  jmp 0x563CB2A
    goto R_0x563CB2A;
L_0x563C1A6:
    // 0x563c1a6  lea rcx,[0x129C9CE0]
    rcx = imageBase() + 0x129C9CE0;
    // 0x563c1ad  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563c1b2  cmp dword ptr [0x129C9CE0],0xFFFFFFFF
    // 0x563c1b9  jne 0x560C11D
    if (ld32(imageBase() + 0x129C9CE0) != 0xFFFFFFFFu) goto R_0x560C11D;
L_0x563C1BF:
    // 0x563c1bf  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563c1c6  lea rdx,[0xF558B31]
    rdx = imageBase() + 0xF558B31;
    // 0x563c1cd  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563c1d2  nop
    // 0x563c1d3  cmp qword ptr [rbp+0x27B8],0x10
    // 0x563c1db  lea rax,[rbp+0x27A0]
    rax = rbp + 0x27A0;
    // 0x563c1e2  jb short 0x563C1EB
    if (ld64(rbp + 0x27B8) < 0x10) goto L_0x563C1EB;
L_0x563C1E4:
    // 0x563c1e4  mov rax,[rbp+0x27A0]
    rax = ld64(rbp + 0x27A0);
L_0x563C1EB:
    // 0x563c1eb  mov r8,[rbp+0x27B0]
    r8 = ld64(rbp + 0x27B0);
    // 0x563c1f2  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325;
    // 0x563c1fc  test r8,r8
    // 0x563c1ff  je 0x563CBF4
    if (r8 == 0) goto R_0x563CBF4;
L_0x563C205:
    // 0x563c205  mov ecx,r8d
    rcx = r8 & 0xFFFFFFFFull;
    // 0x563c208  and ecx,3
    rcx &= 3;
    // 0x563c20b  cmp r8,4
    // 0x563c20f  jae 0x563CB78
    if (r8 >= 4) goto R_0x563CB78;
L_0x563C215:
    // 0x563c215  xor r9d,r9d
    r9 = 0;
    // 0x563c218  jmp 0x563CBCA
    goto R_0x563CBCA;
L_0x563C21D:
    // 0x563c21d  lea rcx,[0x129C9CF0]
    rcx = imageBase() + 0x129C9CF0;
    // 0x563c224  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563c229  cmp dword ptr [0x129C9CF0],0xFFFFFFFF
    // 0x563c230  jne 0x560C142
    if (ld32(imageBase() + 0x129C9CF0) != 0xFFFFFFFFu) goto R_0x560C142;
L_0x563C236:
    // 0x563c236  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563c23d  lea rdx,[0xF52D78E]
    rdx = imageBase() + 0xF52D78E;
    // 0x563c244  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563c249  nop
    // 0x563c24a  cmp qword ptr [rbp+0x27B8],0x10
    // 0x563c252  lea rax,[rbp+0x27A0]
    rax = rbp + 0x27A0;
    // 0x563c259  jb short 0x563C262
    if (ld64(rbp + 0x27B8) < 0x10) goto L_0x563C262;
L_0x563C25B:
    // 0x563c25b  mov rax,[rbp+0x27A0]
    rax = ld64(rbp + 0x27A0);
L_0x563C262:
    // 0x563c262  mov r8,[rbp+0x27B0]
    r8 = ld64(rbp + 0x27B0);
    // 0x563c269  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325;
    // 0x563c273  test r8,r8
    // 0x563c276  je 0x563CC94
    if (r8 == 0) goto R_0x563CC94;
L_0x563C27C:
    // 0x563c27c  mov ecx,r8d
    rcx = r8 & 0xFFFFFFFFull;
    // 0x563c27f  and ecx,3
    rcx &= 3;
    // 0x563c282  cmp r8,4
    // 0x563c286  jae 0x563CC18
    if (r8 >= 4) goto R_0x563CC18;
L_0x563C28C:
    // 0x563c28c  xor r9d,r9d
    r9 = 0;
    // 0x563c28f  jmp 0x563CC6A
    goto R_0x563CC6A;
L_0x563C294:
    // 0x563c294  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563c298  xor r9d,r9d
    r9 = 0;
L_0x563C29B:
    // 0x563c29b  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563c2a0  xor r10,rdx
    r10 ^= rdx;
    // 0x563c2a3  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563c2ad  imul r10,r11
    r10 *= r11;
    // 0x563c2b1  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563c2b7  xor rdx,r10
    rdx ^= r10;
    // 0x563c2ba  imul rdx,r11
    rdx *= r11;
    // 0x563c2be  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563c2c4  xor r10,rdx
    r10 ^= rdx;
    // 0x563c2c7  imul r10,r11
    r10 *= r11;
    // 0x563c2cb  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563c2d1  xor rdx,r10
    rdx ^= r10;
    // 0x563c2d4  imul rdx,r11
    rdx *= r11;
    // 0x563c2d8  add r9,4
    r9 += 4;
    // 0x563c2dc  cmp r8,r9
    // 0x563c2df  jne short 0x563C29B
    if (r8 != r9) goto L_0x563C29B;
L_0x563C2E1:
    // 0x563c2e1  test rcx,rcx
    // 0x563c2e4  je short 0x563C310
    if (rcx == 0) goto L_0x563C310;
L_0x563C2E6:
    // 0x563c2e6  add rax,r9
    rax += r9;
    // 0x563c2e9  mov r9,rdx
    r9 = rdx;
    // 0x563c2ec  xor r8d,r8d
    r8 = 0;
L_0x563C2EF:
    // 0x563c2ef  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563c2f4  xor rdx,r9
    rdx ^= r9;
    // 0x563c2f7  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563c301  imul rdx,r9
    rdx *= r9;
    // 0x563c305  inc r8
    ++r8;
    // 0x563c308  mov r9,rdx
    r9 = rdx;
    // 0x563c30b  cmp rcx,r8
    // 0x563c30e  jne short 0x563C2EF
    if (rcx != r8) goto L_0x563C2EF;
L_0x563C310:
    // 0x563c310  mov [0x129CA028],rdx
    st64(imageBase() + 0x129CA028, rdx);
    // 0x563c317  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563c31e  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563c323  lea rcx,[0x129CA030]
    rcx = imageBase() + 0x129CA030;
    // 0x563c32a  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563c32f  jmp 0x55FDC63
    goto R_0x55FDC63;
L_0x563C334:
    // 0x563c334  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563c338  xor r9d,r9d
    r9 = 0;
L_0x563C33B:
    // 0x563c33b  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563c340  xor r10,rdx
    r10 ^= rdx;
    // 0x563c343  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563c34d  imul r10,r11
    r10 *= r11;
    // 0x563c351  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563c357  xor rdx,r10
    rdx ^= r10;
    // 0x563c35a  imul rdx,r11
    rdx *= r11;
    // 0x563c35e  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563c364  xor r10,rdx
    r10 ^= rdx;
    // 0x563c367  imul r10,r11
    r10 *= r11;
    // 0x563c36b  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563c371  xor rdx,r10
    rdx ^= r10;
    // 0x563c374  imul rdx,r11
    rdx *= r11;
    // 0x563c378  add r9,4
    r9 += 4;
    // 0x563c37c  cmp r8,r9
    // 0x563c37f  jne short 0x563C33B
    if (r8 != r9) goto L_0x563C33B;
L_0x563C381:
    // 0x563c381  test rcx,rcx
    // 0x563c384  je short 0x563C3B0
    if (rcx == 0) goto L_0x563C3B0;
L_0x563C386:
    // 0x563c386  add rax,r9
    rax += r9;
    // 0x563c389  mov r9,rdx
    r9 = rdx;
    // 0x563c38c  xor r8d,r8d
    r8 = 0;
L_0x563C38F:
    // 0x563c38f  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563c394  xor rdx,r9
    rdx ^= r9;
    // 0x563c397  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563c3a1  imul rdx,r9
    rdx *= r9;
    // 0x563c3a5  inc r8
    ++r8;
    // 0x563c3a8  mov r9,rdx
    r9 = rdx;
    // 0x563c3ab  cmp rcx,r8
    // 0x563c3ae  jne short 0x563C38F
    if (rcx != r8) goto L_0x563C38F;
L_0x563C3B0:
    // 0x563c3b0  mov [0x129CA038],rdx
    st64(imageBase() + 0x129CA038, rdx);
    // 0x563c3b7  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563c3be  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563c3c3  lea rcx,[0x129CA040]
    rcx = imageBase() + 0x129CA040;
    // 0x563c3ca  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563c3cf  jmp 0x55FDE4D
    goto R_0x55FDE4D;
L_0x563C3D4:
    // 0x563c3d4  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563c3d8  xor r9d,r9d
    r9 = 0;
L_0x563C3DB:
    // 0x563c3db  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563c3e0  xor r10,rdx
    r10 ^= rdx;
    // 0x563c3e3  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563c3ed  imul r10,r11
    r10 *= r11;
    // 0x563c3f1  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563c3f7  xor rdx,r10
    rdx ^= r10;
    // 0x563c3fa  imul rdx,r11
    rdx *= r11;
    // 0x563c3fe  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563c404  xor r10,rdx
    r10 ^= rdx;
    // 0x563c407  imul r10,r11
    r10 *= r11;
    // 0x563c40b  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563c411  xor rdx,r10
    rdx ^= r10;
    // 0x563c414  imul rdx,r11
    rdx *= r11;
    // 0x563c418  add r9,4
    r9 += 4;
    // 0x563c41c  cmp r8,r9
    // 0x563c41f  jne short 0x563C3DB
    if (r8 != r9) goto L_0x563C3DB;
L_0x563C421:
    // 0x563c421  test rcx,rcx
    // 0x563c424  je short 0x563C450
    if (rcx == 0) goto L_0x563C450;
L_0x563C426:
    // 0x563c426  add rax,r9
    rax += r9;
    // 0x563c429  mov r9,rdx
    r9 = rdx;
    // 0x563c42c  xor r8d,r8d
    r8 = 0;
L_0x563C42F:
    // 0x563c42f  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563c434  xor rdx,r9
    rdx ^= r9;
    // 0x563c437  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563c441  imul rdx,r9
    rdx *= r9;
    // 0x563c445  inc r8
    ++r8;
    // 0x563c448  mov r9,rdx
    r9 = rdx;
    // 0x563c44b  cmp rcx,r8
    // 0x563c44e  jne short 0x563C42F
    if (rcx != r8) goto L_0x563C42F;
L_0x563C450:
    // 0x563c450  mov [0x129CA048],rdx
    st64(imageBase() + 0x129CA048, rdx);
    // 0x563c457  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563c45e  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563c463  lea rcx,[0x129CA050]
    rcx = imageBase() + 0x129CA050;
    // 0x563c46a  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563c46f  jmp 0x55FDE79
    goto R_0x55FDE79;
L_0x563C474:
    // 0x563c474  lea rcx,[0x129C9C60]
    rcx = imageBase() + 0x129C9C60;
    // 0x563c47b  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563c480  cmp dword ptr [0x129C9C60],0xFFFFFFFF
    // 0x563c487  jne 0x560B715
    if (ld32(imageBase() + 0x129C9C60) != 0xFFFFFFFFu) goto R_0x560B715;
L_0x563C48D:
    // 0x563c48d  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563c494  lea rdx,[0xF5C6BAE]
    rdx = imageBase() + 0xF5C6BAE;
    // 0x563c49b  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563c4a0  nop
    // 0x563c4a1  cmp qword ptr [rbp+0x27B8],0x10
    // 0x563c4a9  lea rax,[rbp+0x27A0]
    rax = rbp + 0x27A0;
    // 0x563c4b0  jb short 0x563C4B9
    if (ld64(rbp + 0x27B8) < 0x10) goto L_0x563C4B9;
L_0x563C4B2:
    // 0x563c4b2  mov rax,[rbp+0x27A0]
    rax = ld64(rbp + 0x27A0);
L_0x563C4B9:
    // 0x563c4b9  mov r8,[rbp+0x27B0]
    r8 = ld64(rbp + 0x27B0);
    // 0x563c4c0  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325;
    // 0x563c4ca  test r8,r8
    // 0x563c4cd  je 0x563CD6A
    if (r8 == 0) goto R_0x563CD6A;
L_0x563C4D3:
    // 0x563c4d3  mov ecx,r8d
    rcx = r8 & 0xFFFFFFFFull;
    // 0x563c4d6  and ecx,3
    rcx &= 3;
    // 0x563c4d9  cmp r8,4
    // 0x563c4dd  jae 0x563CCEE
    if (r8 >= 4) goto R_0x563CCEE;
L_0x563C4E3:
    // 0x563c4e3  xor r9d,r9d
    r9 = 0;
    // 0x563c4e6  jmp 0x563CD40
    goto R_0x563CD40;
L_0x563C4EB:
    // 0x563c4eb  lea rcx,[0x129C9C78]
    rcx = imageBase() + 0x129C9C78;
    // 0x563c4f2  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563c4f7  cmp dword ptr [0x129C9C78],0xFFFFFFFF
    // 0x563c4fe  jne 0x560B73A
    if (ld32(imageBase() + 0x129C9C78) != 0xFFFFFFFFu) goto R_0x560B73A;
L_0x563C504:
    // 0x563c504  movdqa [rbp+0xFA0],xmm15
    std::memcpy(reinterpret_cast<void*>(rbp + 0xFA0), xmm15, 16);
    // 0x563c50d  lea rax,[0xF539A84]
    rax = imageBase() + 0xF539A84;
    // 0x563c514  mov [rbp+0x11F0],rax
    st64(rbp + 0x11F0, rax);
    // 0x563c51b  mov qword ptr [rbp+0x11F8],0x10
    st64(rbp + 0x11F8, 0x10);
    // 0x563c526  lea rcx,[0x129C9C68]
    rcx = imageBase() + 0x129C9C68;
    // 0x563c52d  lea rdx,[rbp+0x11F0]
    rdx = rbp + 0x11F0;
    // 0x563c534  lea r8,[rbp+0xFA0]
    r8 = rbp + 0xFA0;
    // 0x563c53b  call 0x5668AC0
    rax = native::helpers::sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x563c540  nop
    // 0x563c541  lea rcx,[0x129C9C78]
    rcx = imageBase() + 0x129C9C78;
    // 0x563c548  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563c54d  jmp 0x560B73A
    goto R_0x560B73A;
L_0x563C552:
    // 0x563c552  lea rcx,[0x129C9D00]
    rcx = imageBase() + 0x129C9D00;
    // 0x563c559  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563c55e  cmp dword ptr [0x129C9D00],0xFFFFFFFF
    // 0x563c565  jne 0x5611650
    if (ld32(imageBase() + 0x129C9D00) != 0xFFFFFFFFu) goto R_0x5611650;
L_0x563C56B:
    // 0x563c56b  lea rcx,[rbp+0x2EF0]
    rcx = rbp + 0x2EF0;
    // 0x563c572  lea rdx,[0xF54B9AC]
    rdx = imageBase() + 0xF54B9AC;
    // 0x563c579  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563c57e  nop
    // 0x563c57f  cmp qword ptr [rbp+0x2F08],0x10
    // 0x563c587  lea rax,[rbp+0x2EF0]
    rax = rbp + 0x2EF0;
    // 0x563c58e  jb short 0x563C597
    if (ld64(rbp + 0x2F08) < 0x10) goto L_0x563C597;
L_0x563C590:
    // 0x563c590  mov rax,[rbp+0x2EF0]
    rax = ld64(rbp + 0x2EF0);
L_0x563C597:
    // 0x563c597  mov r8,[rbp+0x2F00]
    r8 = ld64(rbp + 0x2F00);
    // 0x563c59e  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325;
    // 0x563c5a8  test r8,r8
    // 0x563c5ab  je 0x563CE0A
    if (r8 == 0) goto R_0x563CE0A;
L_0x563C5B1:
    // 0x563c5b1  mov ecx,r8d
    rcx = r8 & 0xFFFFFFFFull;
    // 0x563c5b4  and ecx,3
    rcx &= 3;
    // 0x563c5b7  cmp r8,4
    // 0x563c5bb  jae 0x563CD8E
    if (r8 >= 4) goto R_0x563CD8E;
L_0x563C5C1:
    // 0x563c5c1  xor r9d,r9d
    r9 = 0;
    // 0x563c5c4  jmp 0x563CDE0
    goto R_0x563CDE0;
L_0x563C5C9:
    // 0x563c5c9  mov rcx,rbx
    rcx = rbx;
    // 0x563c5cc  call 0x9BC830
    rax = boundary::sub_9bc830(rcx);
    // 0x563c5d1  nop
    // 0x563c5d2  jmp 0x562D718
    goto R_0x562D718;
L_0x563C5D7:
    // 0x563c5d7  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= ~3ull;
    // 0x563c5db  xor r9d,r9d
    r9 = 0;
L_0x563C5DE:
    // 0x563c5de  movzx r10d,byte ptr [rax+r9]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9));
    // 0x563c5e3  xor r10,rdx
    r10 ^= rdx;
    // 0x563c5e6  mov r11,0x100000001B3
    r11 = 0x100000001B3;
    // 0x563c5f0  imul r10,r11
    r10 *= r11;
    // 0x563c5f4  movzx edx,byte ptr [rax+r9+1]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 1));
    // 0x563c5fa  xor rdx,r10
    rdx ^= r10;
    // 0x563c5fd  imul rdx,r11
    rdx *= r11;
    // 0x563c601  movzx r10d,byte ptr [rax+r9+2]
    r10 = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 2));
    // 0x563c607  xor r10,rdx
    r10 ^= rdx;
    // 0x563c60a  imul r10,r11
    r10 *= r11;
    // 0x563c60e  movzx edx,byte ptr [rax+r9+3]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r9 + 3));
    // 0x563c614  xor rdx,r10
    rdx ^= r10;
    // 0x563c617  imul rdx,r11
    rdx *= r11;
    // 0x563c61b  add r9,4
    r9 += 4;
    // 0x563c61f  cmp r8,r9
    // 0x563c622  jne short 0x563C5DE
    if (r8 != r9) goto L_0x563C5DE;
L_0x563C624:
    // 0x563c624  test rcx,rcx
    // 0x563c627  je short 0x563C653
    if (rcx == 0) goto L_0x563C653;
L_0x563C629:
    // 0x563c629  add rax,r9
    rax += r9;
    // 0x563c62c  mov r9,rdx
    r9 = rdx;
    // 0x563c62f  xor r8d,r8d
    r8 = 0;
L_0x563C632:
    // 0x563c632  movzx edx,byte ptr [rax+r8]
    rdx = static_cast<uint64_t>(*reinterpret_cast<const uint8_t*>(rax + r8));
    // 0x563c637  xor rdx,r9
    rdx ^= r9;
    // 0x563c63a  mov r9,0x100000001B3
    r9 = 0x100000001B3;
    // 0x563c644  imul rdx,r9
    rdx *= r9;
    // 0x563c648  inc r8
    ++r8;
    // 0x563c64b  mov r9,rdx
    r9 = rdx;
    // 0x563c64e  cmp rcx,r8
    // 0x563c651  jne short 0x563C632
    if (rcx != r8) goto L_0x563C632;
L_0x563C653:
    // 0x563c653  mov [0x129C9858],rdx
    st64(imageBase() + 0x129C9858, rdx);
    // 0x563c65a  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563c661  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563c666  lea rcx,[0x129C9860]
    rcx = imageBase() + 0x129C9860;
    // 0x563c66d  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563c672  movaps xmm13,[rbp+0x2BF0]
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + 0x2BF0), 16);
    // 0x563c67a  jmp 0x55F870D
    goto R_0x55F870D;
L_0x563C67F:
    // 0x563c67f  lea rcx,[0x129C9C88]
    rcx = imageBase() + 0x129C9C88;
    // 0x563c686  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563c68b  cmp dword ptr [0x129C9C88],0xFFFFFFFF
    // 0x563c692  jne 0x560BBE5
    if (ld32(imageBase() + 0x129C9C88) != 0xFFFFFFFFu) goto R_0x560BBE5;
    // 0x563c698  (falls through into the next chunk)
    goto R_0x563C698;

    // ---- resume points in sibling chunks (finished == 2) ----
R_0x55F3432:
    s.resume = 0x55F3432;
    s.finished = 2;
    goto c50_writeback;
R_0x55F6118:
    s.resume = 0x55F6118;
    s.finished = 2;
    goto c50_writeback;
R_0x55F870D:
    s.resume = 0x55F870D;
    s.finished = 2;
    goto c50_writeback;
R_0x55F910C:
    s.resume = 0x55F910C;
    s.finished = 2;
    goto c50_writeback;
R_0x55F9131:
    s.resume = 0x55F9131;
    s.finished = 2;
    goto c50_writeback;
R_0x55F9156:
    s.resume = 0x55F9156;
    s.finished = 2;
    goto c50_writeback;
R_0x55F917B:
    s.resume = 0x55F917B;
    s.finished = 2;
    goto c50_writeback;
R_0x55FAC74:
    s.resume = 0x55FAC74;
    s.finished = 2;
    goto c50_writeback;
R_0x55FAC99:
    s.resume = 0x55FAC99;
    s.finished = 2;
    goto c50_writeback;
R_0x55FACBE:
    s.resume = 0x55FACBE;
    s.finished = 2;
    goto c50_writeback;
R_0x55FAF81:
    s.resume = 0x55FAF81;
    s.finished = 2;
    goto c50_writeback;
R_0x55FB060:
    s.resume = 0x55FB060;
    s.finished = 2;
    goto c50_writeback;
R_0x55FB125:
    s.resume = 0x55FB125;
    s.finished = 2;
    goto c50_writeback;
R_0x55FB1E9:
    s.resume = 0x55FB1E9;
    s.finished = 2;
    goto c50_writeback;
R_0x55FB20E:
    s.resume = 0x55FB20E;
    s.finished = 2;
    goto c50_writeback;
R_0x55FB233:
    s.resume = 0x55FB233;
    s.finished = 2;
    goto c50_writeback;
R_0x55FB258:
    s.resume = 0x55FB258;
    s.finished = 2;
    goto c50_writeback;
R_0x55FB27D:
    s.resume = 0x55FB27D;
    s.finished = 2;
    goto c50_writeback;
R_0x55FB7B0:
    s.resume = 0x55FB7B0;
    s.finished = 2;
    goto c50_writeback;
R_0x55FB82C:
    s.resume = 0x55FB82C;
    s.finished = 2;
    goto c50_writeback;
R_0x55FB975:
    s.resume = 0x55FB975;
    s.finished = 2;
    goto c50_writeback;
R_0x55FBB1E:
    s.resume = 0x55FBB1E;
    s.finished = 2;
    goto c50_writeback;
R_0x55FBC50:
    s.resume = 0x55FBC50;
    s.finished = 2;
    goto c50_writeback;
R_0x55FBC91:
    s.resume = 0x55FBC91;
    s.finished = 2;
    goto c50_writeback;
R_0x55FBD28:
    s.resume = 0x55FBD28;
    s.finished = 2;
    goto c50_writeback;
R_0x55FBD63:
    s.resume = 0x55FBD63;
    s.finished = 2;
    goto c50_writeback;
R_0x55FBDF6:
    s.resume = 0x55FBDF6;
    s.finished = 2;
    goto c50_writeback;
R_0x55FDC63:
    s.resume = 0x55FDC63;
    s.finished = 2;
    goto c50_writeback;
R_0x55FDE4D:
    s.resume = 0x55FDE4D;
    s.finished = 2;
    goto c50_writeback;
R_0x55FDE79:
    s.resume = 0x55FDE79;
    s.finished = 2;
    goto c50_writeback;
R_0x55FF46E:
    s.resume = 0x55FF46E;
    s.finished = 2;
    goto c50_writeback;
R_0x560B1ED:
    s.resume = 0x560B1ED;
    s.finished = 2;
    goto c50_writeback;
R_0x560B254:
    s.resume = 0x560B254;
    s.finished = 2;
    goto c50_writeback;
R_0x560B715:
    s.resume = 0x560B715;
    s.finished = 2;
    goto c50_writeback;
R_0x560B73A:
    s.resume = 0x560B73A;
    s.finished = 2;
    goto c50_writeback;
R_0x560BBE5:
    s.resume = 0x560BBE5;
    s.finished = 2;
    goto c50_writeback;
R_0x560BD54:
    s.resume = 0x560BD54;
    s.finished = 2;
    goto c50_writeback;
R_0x560BDDC:
    s.resume = 0x560BDDC;
    s.finished = 2;
    goto c50_writeback;
R_0x560C0F8:
    s.resume = 0x560C0F8;
    s.finished = 2;
    goto c50_writeback;
R_0x560C11D:
    s.resume = 0x560C11D;
    s.finished = 2;
    goto c50_writeback;
R_0x560C142:
    s.resume = 0x560C142;
    s.finished = 2;
    goto c50_writeback;
R_0x5611650:
    s.resume = 0x5611650;
    s.finished = 2;
    goto c50_writeback;
R_0x562B91F:
    s.resume = 0x562B91F;
    s.finished = 2;
    goto c50_writeback;
R_0x562B954:
    s.resume = 0x562B954;
    s.finished = 2;
    goto c50_writeback;
R_0x562D5BD:
    s.resume = 0x562D5BD;
    s.finished = 2;
    goto c50_writeback;
R_0x562D5E9:
    s.resume = 0x562D5E9;
    s.finished = 2;
    goto c50_writeback;
R_0x562D718:
    s.resume = 0x562D718;
    s.finished = 2;
    goto c50_writeback;
R_0x5632CEF:
    s.resume = 0x5632CEF;
    s.finished = 2;
    goto c50_writeback;
R_0x563C698:
    s.resume = 0x563C698;
    s.finished = 2;
    goto c50_writeback;
R_0x563C8F8:
    s.resume = 0x563C8F8;
    s.finished = 2;
    goto c50_writeback;
R_0x563C94A:
    s.resume = 0x563C94A;
    s.finished = 2;
    goto c50_writeback;
R_0x563C974:
    s.resume = 0x563C974;
    s.finished = 2;
    goto c50_writeback;
R_0x563C998:
    s.resume = 0x563C998;
    s.finished = 2;
    goto c50_writeback;
R_0x563C9EA:
    s.resume = 0x563C9EA;
    s.finished = 2;
    goto c50_writeback;
R_0x563CA14:
    s.resume = 0x563CA14;
    s.finished = 2;
    goto c50_writeback;
R_0x563CA38:
    s.resume = 0x563CA38;
    s.finished = 2;
    goto c50_writeback;
R_0x563CA8A:
    s.resume = 0x563CA8A;
    s.finished = 2;
    goto c50_writeback;
R_0x563CAB4:
    s.resume = 0x563CAB4;
    s.finished = 2;
    goto c50_writeback;
R_0x563CAD8:
    s.resume = 0x563CAD8;
    s.finished = 2;
    goto c50_writeback;
R_0x563CB2A:
    s.resume = 0x563CB2A;
    s.finished = 2;
    goto c50_writeback;
R_0x563CB54:
    s.resume = 0x563CB54;
    s.finished = 2;
    goto c50_writeback;
R_0x563CB78:
    s.resume = 0x563CB78;
    s.finished = 2;
    goto c50_writeback;
R_0x563CBCA:
    s.resume = 0x563CBCA;
    s.finished = 2;
    goto c50_writeback;
R_0x563CBF4:
    s.resume = 0x563CBF4;
    s.finished = 2;
    goto c50_writeback;
R_0x563CC18:
    s.resume = 0x563CC18;
    s.finished = 2;
    goto c50_writeback;
R_0x563CC6A:
    s.resume = 0x563CC6A;
    s.finished = 2;
    goto c50_writeback;
R_0x563CC94:
    s.resume = 0x563CC94;
    s.finished = 2;
    goto c50_writeback;
R_0x563CCEE:
    s.resume = 0x563CCEE;
    s.finished = 2;
    goto c50_writeback;
R_0x563CD40:
    s.resume = 0x563CD40;
    s.finished = 2;
    goto c50_writeback;
R_0x563CD6A:
    s.resume = 0x563CD6A;
    s.finished = 2;
    goto c50_writeback;
R_0x563CD8E:
    s.resume = 0x563CD8E;
    s.finished = 2;
    goto c50_writeback;
R_0x563CDE0:
    s.resume = 0x563CDE0;
    s.finished = 2;
    goto c50_writeback;
R_0x563CE0A:
    s.resume = 0x563CE0A;
    s.finished = 2;
    goto c50_writeback;

c50_writeback:
    // Shared tail: publish all 14 integer register-file fields.
    s.rbx = rbx;
    s.rbp = rbp;
    s.rdi = rdi;
    s.rsi = rsi;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
    return;
}

} // namespace native::passes

#if 0
// Verbatim call log for [0x563aeb5, 0x563c698): every `call` instruction
// in the range, plain address + mnemonic.
0x563af38  call 0x73150
0x563af44  call 0xE938D70
0x563afd8  call 0x73150
0x563afe4  call 0xE938D70
0x563b078  call 0x73150
0x563b084  call 0xE938D70
0x563b118  call 0x73150
0x563b124  call 0xE938D70
0x563b1b8  call 0x73150
0x563b1c4  call 0xE938D70
0x563b258  call 0x73150
0x563b264  call 0xE938D70
0x563b2f8  call 0x73150
0x563b304  call 0xE938D70
0x563b398  call 0x73150
0x563b3a4  call 0xE938D70
0x563b438  call 0x73150
0x563b444  call 0xE938D70
0x563b4d8  call 0x73150
0x563b4e4  call 0xE938D70
0x563b4f5  call 0xE938CB0
0x563b50e  call 0xE935740
0x563b51a  call 0xE938D70
0x563b529  call 0x9BC830
0x563b53b  call 0xE938CB0
0x563b554  call 0xE935740
0x563b560  call 0xE938D70
0x563b56d  call 0x9BC830
0x563b57b  call 0x9BC830
0x563b612  call 0x73150
0x563b61e  call 0xE938D70
0x563b6b2  call 0x73150
0x563b6be  call 0xE938D70
0x563b752  call 0x73150
0x563b75e  call 0xE938D70
0x563b7f2  call 0x73150
0x563b7fe  call 0xE938D70
0x563b892  call 0x73150
0x563b89e  call 0xE938D70
0x563b8ab  call 0x9BC830
0x563b8b9  call 0x9BC830
0x563b951  call 0x73150
0x563b95d  call 0xE938D70
0x563ba08  call 0x73150
0x563ba14  call 0xE938D70
0x563babf  call 0x73150
0x563bacb  call 0xE938D70
0x563bb76  call 0x73150
0x563bb82  call 0xE938D70
0x563bc2d  call 0x73150
0x563bc39  call 0xE938D70
0x563bccd  call 0x73150
0x563bcd9  call 0xE938D70
0x563bd6d  call 0x73150
0x563bd79  call 0xE938D70
0x563be0d  call 0x73150
0x563be19  call 0xE938D70
0x563bead  call 0x73150
0x563beb9  call 0xE938D70
0x563bf4d  call 0x73150
0x563bf59  call 0xE938D70
0x563bf6a  call 0xE938CB0
0x563bf8a  call 0x79580
0x563bfe1  call 0xE938CB0
0x563c001  call 0x79580
0x563c058  call 0xE938CB0
0x563c0a1  call 0x5668AC0
0x563c0ae  call 0xE938D70
0x563c0bf  call 0xE938CB0
0x563c0df  call 0x79580
0x563c136  call 0xE938CB0
0x563c156  call 0x79580
0x563c1ad  call 0xE938CB0
0x563c1cd  call 0x79580
0x563c224  call 0xE938CB0
0x563c244  call 0x79580
0x563c31e  call 0x73150
0x563c32a  call 0xE938D70
0x563c3be  call 0x73150
0x563c3ca  call 0xE938D70
0x563c45e  call 0x73150
0x563c46a  call 0xE938D70
0x563c47b  call 0xE938CB0
0x563c49b  call 0x79580
0x563c4f2  call 0xE938CB0
0x563c53b  call 0x5668AC0
0x563c548  call 0xE938D70
0x563c559  call 0xE938CB0
0x563c579  call 0x79580
0x563c5cc  call 0x9BC830
0x563c661  call 0x73150
0x563c66d  call 0xE938D70
0x563c686  call 0xE938CB0
#endif

LIFT_FN(sub_55f1450_c50, "sub_55f1450", 0x55F1450, native::sub_55f1450, nullptr);
