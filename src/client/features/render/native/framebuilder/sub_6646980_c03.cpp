// LIFT 0x6646980 size 0x9425 1.26.62.01 Item group visitor (_insert slot 0x378), dispatch reversed
// CHUNK 0x664b09e..0x664c895 (part 4/7, item-group visitor shared machinery)
//
// Instruction coverage: every instruction in [0x664b09e, 0x664c895) is translated.
// First instruction: 0x664b09e  nop
// Last instruction:  0x664c893  jne short 0x664C89C
//
// Verbatim call quotes (plain lines for verify_oc):
#if 0
0x664b153  call 0xE869FF0
0x664b7bc  call 0x66D0A00
0x664b81e  call 0xE935700
0x664b853  call 0xE935700
0x664b96a  call 0x6769EE0
0x664b99c  call qword ptr [0xF99FFA0]
0x664ba24  call 0x676A670
0x664ba63  call 0x6764990
0x664ba87  call 0x6764990
0x664bb0c  call 0xE869FF0
0x664bd2d  call qword ptr [0xF99FFA0]
0x664bd43  call qword ptr [0xF99FFA0]
0x664bd7a  call 0x66A0F60
0x664bcc5  call 0x673CC80
0x664c009  call 0xE935700
0x664c08a  call 0x67750C0
0x664c0d9  call 0x67DC7E0
0x664c0e6  call 0x66E6240
0x664c114  call 0x67750C0
0x664c163  call 0x67DCFE0
0x664c170  call 0x66E6240
0x664c18d  call 0x67750C0
0x664c1dc  call 0x67DD8B0
0x664c1e9  call 0x66E6240
0x664c1f5  call 0x66E6240
0x664c22b  call qword ptr [0xF99FFA0]
0x664c241  call qword ptr [0xF99FFA0]
0x664c283  call qword ptr [0xF99FFA0]
0x664c299  call qword ptr [0xF99FFA0]
0x664c2bc  call qword ptr [0xF99FFA0]
0x664c2d2  call qword ptr [0xF99FFA0]
0x664c391  call 0x67D0750
0x664c3b5  call qword ptr [0xF99FFA0]
0x664c3cc  call qword ptr [0xF99FFA0]
0x664c409  call qword ptr [0xF99FFA0]
0x664c420  call qword ptr [0xF99FFA0]
0x664c45f  call 0xE869FF0
0x664c4a9  call 0xE86A0D0
0x664c4c2  call 0xE869FF0
0x664c518  call 0x67D0B00
0x664c558  call 0xE935700
0x664c6a9  call qword ptr [0xF99FFA0]
0x664c6be  call 0x66E6C20
0x664c72d  call 0x66E6380
#endif

#include "client/features/render/native/framebuilder/sub_6646980_c03.h"

namespace native {
namespace framebuilder {

// ---- helper: image base (delegates to Lift.h / RewriteRegistry) ----
inline uptr imageBase() { return ::native::imageBase(); }

inline u64 loadSlot(uptr slotRva) {
    return *(u64*)(imageBase() + slotRva);
}

// `call qword ptr [0xF99FFA0]`: compiler indirect-call guard, target is the RAX pointer.
static inline u64 call_guard1(u64 target, u64 rcx) {
    return reinterpret_cast<GuardFn1>(target)(reinterpret_cast<void*>(rcx));
}
static inline u64 call_guard2(u64 target, u64 rcx, u64 rdx) {
    return reinterpret_cast<GuardFn2>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
}
static inline u64 call_guard3(u64 target, u64 rcx, u64 rdx, u64 r8) {
    return reinterpret_cast<GuardFn3>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
}
static inline u64 call_guard4(u64 target, u64 rcx, u64 rdx, u64 r8, u64 r9) {
    return reinterpret_cast<GuardFn4>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
}

// ---- chunk step function ----
static inline uintptr_t sub_6646980_c03_step(ChunkState_6646980_c03& s, XmmState_6646980_c03& x) {
    // Map entry to label
    switch (s.entry) {
        case 0: s.entry = ChunkState_6646980_c03::kEntryStart; break;
        case ChunkState_6646980_c03::kEntryStart: goto L_664b09e;
        case ChunkState_6646980_c03::kEntryB1C8: goto L_664b1c8;
        case ChunkState_6646980_c03::kEntryB1DD: goto L_664b1dd;
        case ChunkState_6646980_c03::kEntryB210: goto L_664b210;
        case ChunkState_6646980_c03::kEntryB216: goto L_664b216;
        case ChunkState_6646980_c03::kEntryB3A1: goto L_664b3a1;
        case ChunkState_6646980_c03::kEntryB38E: goto L_664b38e;
        case ChunkState_6646980_c03::kEntryB4C1: goto L_664b4c1;
        case ChunkState_6646980_c03::kEntryB493: goto L_664b493;
        case ChunkState_6646980_c03::kEntryB831: goto L_664b831;
        case ChunkState_6646980_c03::kEntryB817: goto L_664b817;
        case ChunkState_6646980_c03::kEntryB860: goto L_664b860;
        case ChunkState_6646980_c03::kEntryB84B: goto L_664b84b;
        case ChunkState_6646980_c03::kEntryB871: goto L_664b871;
        case ChunkState_6646980_c03::kEntryB8A6: goto L_664b8a6;
        case ChunkState_6646980_c03::kEntryB8A8: goto L_664b8a8;
        case ChunkState_6646980_c03::kEntryED47: return ChunkState_6646980_c03::kEntryED47;
        case ChunkState_6646980_c03::kEntryDC94: return ChunkState_6646980_c03::kEntryDC94;
        case ChunkState_6646980_c03::kEntryDC05: return ChunkState_6646980_c03::kEntryDC05;
        case ChunkState_6646980_c03::kEntryCA5F: return ChunkState_6646980_c03::kEntryCA5F;
        case ChunkState_6646980_c03::kEntryCA59: return ChunkState_6646980_c03::kEntryCA59;
        case ChunkState_6646980_c03::kEntryCA42: return ChunkState_6646980_c03::kEntryCA42;
        case ChunkState_6646980_c03::kEntryCA44: return ChunkState_6646980_c03::kEntryCA44;
        case ChunkState_6646980_c03::kEntryD525: return ChunkState_6646980_c03::kEntryD525;
        case ChunkState_6646980_c03::kEntryD51F: return ChunkState_6646980_c03::kEntryD51F;
        case ChunkState_6646980_c03::kEntryD508: return ChunkState_6646980_c03::kEntryD508;
        case ChunkState_6646980_c03::kEntryD50A: return ChunkState_6646980_c03::kEntryD50A;
        case ChunkState_6646980_c03::kEntryE4E9: return ChunkState_6646980_c03::kEntryE4E9;
        case ChunkState_6646980_c03::kEntryE4E3: return ChunkState_6646980_c03::kEntryE4E3;
        case ChunkState_6646980_c03::kEntryCDAF: return ChunkState_6646980_c03::kEntryCDAF;
        case ChunkState_6646980_c03::kEntryC041: goto L_664c041;
        case ChunkState_6646980_c03::kEntryC0F0: goto L_664c0f0;
        case ChunkState_6646980_c03::kEntryC177: goto L_664c177;
        case ChunkState_6646980_c03::kEntryC1EE: goto L_664c1ee;
        case ChunkState_6646980_c03::kEntryC2A1: goto L_664c2a1;
        case ChunkState_6646980_c03::kEntryC247: goto L_664c247;
        case ChunkState_6646980_c03::kEntryC2D8: goto L_664c2d8;
        case ChunkState_6646980_c03::kEntryD4D3: return ChunkState_6646980_c03::kEntryD4D3;
        case ChunkState_6646980_c03::kEntryCDEB: return ChunkState_6646980_c03::kEntryCDEB;
        case ChunkState_6646980_c03::kEntryCDD4: return ChunkState_6646980_c03::kEntryCDD4;
        case ChunkState_6646980_c03::kEntryCDD6: return ChunkState_6646980_c03::kEntryCDD6;
        case ChunkState_6646980_c03::kEntryEAA8: return ChunkState_6646980_c03::kEntryEAA8;
        case ChunkState_6646980_c03::kEntryC6C9: goto L_664c6c9;
        case ChunkState_6646980_c03::kEntryC70C: goto L_664c70c;
        case ChunkState_6646980_c03::kEntryC738: goto L_664c738;
        case ChunkState_6646980_c03::kEntryC811: goto L_664c811;
        case ChunkState_6646980_c03::kEntryC878: goto L_664c878;
        case ChunkState_6646980_c03::kEntryC8D0: goto L_664c8d0;
        case ChunkState_6646980_c03::kEntryC9E3: goto L_664c9e3;
        case ChunkState_6646980_c03::kEntryC9B4: goto L_664c9b4;
        case ChunkState_6646980_c03::kEntryCC04: return ChunkState_6646980_c03::kEntryCC04;
        case ChunkState_6646980_c03::kEntryCC08: return ChunkState_6646980_c03::kEntryCC08;
        case ChunkState_6646980_c03::kEntryCBA6: return ChunkState_6646980_c03::kEntryCBA6;
        case ChunkState_6646980_c03::kEntryCBA8: return ChunkState_6646980_c03::kEntryCBA8;
        default: goto L_664b09e;
    }

L_664b09e: // 0x664b09e..0x664b150
    // 0x664b09e  nop
    // 0x664b09f  mov dword ptr [rbp+0x5A4],8
    s.wr<u32>(0x5A4, 8);
    // 0x664b0a9  mov byte ptr [rbp+0x5A8],7
    s.wr<u8>(0x5A8, 7);
    // 0x664b0b0  mov dword ptr [rbp+0x5AC],1
    s.wr<u32>(0x5AC, 1);
    // 0x664b0ba  mov word ptr [rbp+0x5B0],0x101
    s.wr<u16>(0x5B0, 0x101);
    // 0x664b0c3  mov byte ptr [rbp+0x5B2],4
    s.wr<u8>(0x5B2, 4);
    // 0x664b0ca  mov dword ptr [rbp+0x5B4],0
    s.wr<u32>(0x5B4, 0);
    // 0x664b0d4  mov byte ptr [rbp+0x5B8],0
    s.wr<u8>(0x5B8, 0);
    // 0x664b0db  pxor xmm0,xmm0
    x.xmm0 = _mm_setzero_ps();
    // 0x664b0df  movdqu [rbp+0x5BC],xmm0
    s.wr<__m128>(0x5BC, x.xmm0);
    // 0x664b0e7  movdqu [rbp+0x5C8],xmm0
    s.wr<__m128>(0x5C8, x.xmm0);
    // 0x664b0ef  mov byte ptr [rbp+0x5D8],8
    s.wr<u8>(0x5D8, 8);
    // 0x664b0f6  mov qword ptr [rbp+0x5DC],0
    s.wr<u64>(0x5DC, 0);
    // 0x664b101  mov dword ptr [rbp+0x5E4],0
    s.wr<u32>(0x5E4, 0);
    // 0x664b10b  mov byte ptr [rbp+0x5E8],8
    s.wr<u8>(0x5E8, 8);
    // 0x664b112  mov qword ptr [rbp+0x5EC],0
    s.wr<u64>(0x5EC, 0);
    // 0x664b11d  mov qword ptr [rbp+0x5F2],0
    s.wr<u64>(0x5F2, 0);
    // 0x664b128  mov byte ptr [rbp+0x5FA],0xFF
    s.wr<u8>(0x5FA, 0xFF);
    // 0x664b12f  movlps [rbp+0x5FC],xmm7
    s.wr<__m128>(0x5FC, x.xmm7); // movlps stores low 64 bits
    // 0x664b136  movd [rbp+0x604],xmm6
    s.wr<u32>(0x604, _mm_cvtsi128_si32(_mm_castps_si128(x.xmm6))); // movd stores low 32 bits
    // 0x664b13e  mov rax,[rbp+0x10]
    s.rax = s.rd<u64>(0x10);
    // 0x664b142  mov [rbp+0x608],rax
    s.wr<u64>(0x608, s.rax);
    // 0x664b149  lea rcx,[rbp+0x610]
    s.rcx = s.raw(0x610);
    // 0x664b150  mov rdx,r14
    s.rdx = s.r14;
    // 0x664b153  call 0xE869FF0
    sub_e869ff0((void*)s.rcx, (void*)s.rdx);
    // 0x664b158  nop
    // fall through

L_664b159: // 0x664b159..0x664b186
    // 0x664b159  mov rax,[rbp+0x90]
    s.rax = s.rd<u64>(0x90);
    // 0x664b160  mov [rbp+0x688],rax
    s.wr<u64>(0x688, s.rax);
    // 0x664b167  mov qword ptr [rbp+0x90],0
    s.wr<u64>(0x90, 0);
    // 0x664b172  mov byte ptr [rbp+0x6D0],0xFF
    s.wr<u8>(0x6D0, 0xFF);
    // 0x664b179  movzx eax,byte ptr [rbp+0x780]
    s.rax = s.rd<u8>(0x780);
    // 0x664b180  movzx ecx,al
    s.rcx = s.rax & 0xFF;
    // 0x664b183  cmp ecx,1
    // 0x664b186  jg short 0x664B1C8
    if ((int32_t)s.rcx > 1) {
        s.entry = ChunkState_6646980_c03::kEntryB1C8;
        return 0;
    }
    // 0x664b188  test ecx,ecx
    // 0x664b18a  jne short 0x664B1DD
    if (s.rcx != 0) {
        s.entry = ChunkState_6646980_c03::kEntryB1DD;
        return 0;
    }
    // fall through to L_664b18c

L_664b18c: // 0x664b18c..0x664b1c6
    // 0x664b18c  movdqa xmm0,[rbp+0x740]
    x.xmm0 = s.rd<__m128>(0x740);
    // 0x664b194  movaps xmm1,[rbp+0x750]
    x.xmm1 = s.rd<__m128>(0x750);
    // 0x664b19b  movaps xmm2,[rbp+0x760]
    x.xmm2 = s.rd<__m128>(0x760);
    // 0x664b1a2  movaps xmm3,[rbp+0x770]
    x.xmm3 = s.rd<__m128>(0x770);
    // 0x664b1a9  movdqu [rbp+0x690],xmm0
    s.wr<__m128>(0x690, x.xmm0);
    // 0x664b1b1  movups [rbp+0x6A0],xmm1
    s.wr<__m128>(0x6A0, x.xmm1);
    // 0x664b1b8  movups [rbp+0x6B0],xmm2
    s.wr<__m128>(0x6B0, x.xmm2);
    // 0x664b1bf  movups [rbp+0x6C0],xmm3
    s.wr<__m128>(0x6C0, x.xmm3);
    // 0x664b1c6  jmp short 0x664B210
    s.entry = ChunkState_6646980_c03::kEntryB210;
    return 0;

L_664b1c8: // 0x664b1c8..0x664b1db
    // 0x664b1c8  cmp ecx,2
    // 0x664b1cb  jne short 0x664B216
    if ((int32_t)s.rcx != 2) {
        s.entry = ChunkState_6646980_c03::kEntryB216;
        return 0;
    }
    // 0x664b1cd  mov rcx,[rbp+0x740]
    s.rcx = s.rd<u64>(0x740);
    // 0x664b1d4  mov [rbp+0x690],rcx
    s.wr<u64>(0x690, s.rcx);
    // 0x664b1db  jmp short 0x664B210
    s.entry = ChunkState_6646980_c03::kEntryB210;
    return 0;

L_664b1dd: // 0x664b1dd..0x664b210
    // 0x664b1dd  mov rcx,[rbp+0x750]
    s.rcx = s.rd<u64>(0x750);
    // 0x664b1e4  mov qword ptr [rbp+0x750],0
    s.wr<u64>(0x750, 0);
    // 0x664b1ef  movdqa xmm0,[rbp+0x740]
    x.xmm0 = s.rd<__m128>(0x740);
    // 0x664b1f7  xorps xmm1,xmm1
    x.xmm1 = _mm_setzero_ps();
    // 0x664b1fa  movaps [rbp+0x740],xmm1
    s.wr<__m128>(0x740, x.xmm1);
    // 0x664b201  movdqu [rbp+0x690],xmm0
    s.wr<__m128>(0x690, x.xmm0);
    // 0x664b209  mov [rbp+0x6A0],rcx
    s.wr<u64>(0x6A0, s.rcx);
    // fall through

L_664b210: // 0x664b210
    // 0x664b210  mov [rbp+0x6D0],al
    s.wr<u8>(0x6D0, (u8)s.rax);
    // fall through

L_664b216: // 0x664b216..0x664b298
    // 0x664b216  lea rax,[rbp+0x5A4]
    s.rax = s.raw(0x5A4);
    // 0x664b21d  lea r10,[rbp+0x5FC]
    s.r10 = s.raw(0x5FC);
    // 0x664b224  lea r11,[rbp+0x608]
    s.r11 = s.raw(0x608);
    // 0x664b22b  lea r9,[rbp+0x690]
    s.r9 = s.raw(0x690);
    // 0x664b232  lea r8,[rbp+0x6D8]
    s.r8 = s.raw(0x6D8);
    // 0x664b239  mov [rbp+0x6D8],si
    s.wr<u16>(0x6D8, (u16)s.rsi);
    // 0x664b240  lea rdx,[rbp+0x6E0]
    s.rdx = s.raw(0x6E0);
    // 0x664b247  movaps xmm0,[rbp+0x7C0]
    x.xmm0 = s.rd<__m128>(0x7C0);
    // 0x664b24e  movaps xmm1,[rbp+0x7D0]
    x.xmm1 = s.rd<__m128>(0x7D0);
    // 0x664b255  mov qword ptr [rbp+0x7C8],0
    s.wr<u64>(0x7C8, 0);
    // 0x664b260  movups [rbp+0x6E0],xmm0
    s.wr<__m128>(0x6E0, x.xmm0);
    // 0x664b267  xorps xmm0,xmm0
    x.xmm0 = _mm_setzero_ps();
    // 0x664b26a  movaps [rbp+0x7D0],xmm0
    s.wr<__m128>(0x7D0, x.xmm0);
    // 0x664b271  movups [rbp+0x6F0],xmm1
    s.wr<__m128>(0x6F0, x.xmm1);
    // 0x664b278  mov rcx,[rbp+0x7E0]
    s.rcx = s.rd<u64>(0x7E0);
    // 0x664b27f  mov [rbp+0x700],rcx
    s.wr<u64>(0x700, s.rcx);
    // 0x664b286  mov byte ptr [rbp+0x718],0xFF
    s.wr<u8>(0x718, 0xFF);
    // 0x664b28d  movzx ecx,byte ptr [rbp+0x7F8]
    s.rcx = s.rd<u8>(0x7F8);
    // 0x664b294  cmp rcx,3
    // 0x664b298  ja 0x664CA5F
    if (s.rcx > 3) {
        return ChunkState_6646980_c03::kEntryCA5F;
    }
    // fall through

L_664b29e: // 0x664b29e..0x664b2b5
    // 0x664b29e  lea rsi,[rbp+0x708]
    s.rsi = s.raw(0x708);
    // 0x664b2a5  lea rdi,[0xF2BF2FC]
    s.rdi = imageBase() + kDataF2BF2FC;
    // 0x664b2ac  movsxd rbx,[rdi+rcx*4]
    s.rbx = (int32_t)*(int32_t*)(s.rdi + s.rcx * 4);
    // 0x664b2b0  add rbx,rdi
    s.rbx += s.rdi;
    // 0x664b2b3  jmp rbx
    // Indirect jump through jump table - dispatch to one of 4 targets
    // Targets: 0x664b2b5, 0x664b2c8, 0x664b3c2, 0x664b8a6
    // We model this as a switch on the index
    switch ((int32_t)*(int32_t*)(imageBase() + kDataF2BF2FC + s.rcx * 4)) {
        case 0: // 0x664b2b5
            s.entry = ChunkState_6646980_c03::kEntryCA59;
            return 0;
        case 1: // 0x664b2c8
            goto L_664b2c8;
        case 2: // 0x664b3c2
            goto L_664b3c2;
        case 3: // 0x664b8a6
            s.entry = ChunkState_6646980_c03::kEntryB8A6;
            return 0;
    }
    // fall through (should not happen)

L_664b2b5: // 0x664b2b5..0x664b2c8
    // 0x664b2b5  mov rsi,[rbp+0x7E8]
    s.rsi = s.rd<u64>(0x7E8);
    // 0x664b2bc  mov [rbp+0x708],rsi
    s.wr<u64>(0x708, s.rsi);
    // 0x664b2c3  jmp 0x664CA59
    return ChunkState_6646980_c03::kEntryCA59;

L_664b2c8: // 0x664b2c8..0x664b3a1
    // 0x664b2c8  lea rdx,[rbp+0x5A0]
    s.rdx = s.raw(0x5A0);
    // 0x664b2cf  xor r8d,r8d
    s.r8 = 0;
    // 0x664b2d2  shl r8,4
    s.r8 <<= 4;
    // 0x664b2d6  movups xmm4,[rdx]
    x.xmm4 = s.rd<__m128>(0x5A0);
    // 0x664b2d9  movups [rbp+r8+0x220],xmm4
    s.wr<__m128>(0x220 + s.r8, x.xmm4);
    // 0x664b2e2  inc qword ptr [rbp+0x290]
    s.wr<u64>(0x290, s.rd<u64>(0x290) + 1);
    // 0x664b2e9  mov qword ptr [rbp+0x610],0
    s.wr<u64>(0x610, 0);
    // 0x664b2f4  mov qword ptr [rbp+0x308],0
    s.wr<u64>(0x308, 0);
    // 0x664b2ff  mov rdx,[rbp+0x688]
    s.rdx = s.rd<u64>(0x688);
    // 0x664b306  test rdx,rdx
    // 0x664b309  je 0x664B3A1
    if (s.rdx == 0) {
        s.entry = ChunkState_6646980_c03::kEntryB3A1;
        goto L_664b3a1;
    }
    // 0x664b30f  lea rcx,[rbp+0x298]
    s.rcx = s.raw(0x298);
    // 0x664b316  mov r8,0xFFFFFFFFFFFFFFF
    s.r8 = 0xFFFFFFFFFFFFFFFF;
    // 0x664b320  mov r9,rdx
    s.r9 = s.rdx;
    // 0x664b323  and r9,r8
    s.r9 &= s.r8;
    // 0x664b326  cmp r9,1
    // 0x664b32a  jne short 0x664B331
    if (s.r9 != 1) {
        goto L_664b331;
    }
    // 0x664b32c  xor r8d,r8d
    s.r8 = 0;
    // 0x664b32f  jmp short 0x664B38E
    s.entry = ChunkState_6646980_c03::kEntryB38E;
    goto L_664b38e;

L_664b331: // 0x664b331..0x664b38e
    // 0x664b331  dec rdx
    s.rdx--;
    // 0x664b334  and rdx,r8
    s.rdx &= s.r8;
    // 0x664b337  inc rdx
    s.rdx++;
    // 0x664b33a  mov r9,rdx
    s.r9 = s.rdx;
    // 0x664b33d  and r9,0xFFFFFFFFFFFFFFFE
    s.r9 &= 0xFFFFFFFFFFFFFFFE;
    // 0x664b341  xor r8d,r8d
    s.r8 = 0;

L_664b344: // 0x664b344..0x664b387 (loop)
    // 0x664b344  shl r8,4
    s.r8 <<= 4;
    // 0x664b348  movups xmm4,[rax]
    x.xmm4 = s.rd<__m128>((u64)s.rax);
    // 0x664b34b  movups [rcx+r8],xmm4
    s.wr<__m128>((u64)s.rcx + s.r8, x.xmm4);
    // 0x664b350  mov r8,[rbp+0x308]
    s.r8 = s.rd<u64>(0x308);
    // 0x664b357  inc r8
    s.r8++;
    // 0x664b35a  mov [rbp+0x308],r8
    s.wr<u64>(0x308, s.r8);
    // 0x664b361  shl r8,4
    s.r8 <<= 4;
    // 0x664b365  movups xmm4,[rax+0x10]
    x.xmm4 = s.rd<__m128>((u64)s.rax + 0x10);
    // 0x664b369  movups [rcx+r8],xmm4
    s.wr<__m128>((u64)s.rcx + s.r8, x.xmm4);
    // 0x664b36e  mov r8,[rbp+0x308]
    s.r8 = s.rd<u64>(0x308);
    // 0x664b375  inc r8
    s.r8++;
    // 0x664b378  mov [rbp+0x308],r8
    s.wr<u64>(0x308, s.r8);
    // 0x664b37f  add rax,0x20
    s.rax += 0x20;
    // 0x664b383  add r9,0xFFFFFFFFFFFFFFFE
    s.r9 -= 2;
    // 0x664b387  jne short 0x664B344
    if (s.r9 != 0) {
        goto L_664b344;
    }
    // 0x664b389  test dl,1
    // 0x664b38c  je short 0x664B3A1
    if ((s.rdx & 1) == 0) {
        s.entry = ChunkState_6646980_c03::kEntryB3A1;
        goto L_664b3a1;
    }
    // fall through

L_664b38e: // 0x664b38e..0x664b3a1
    // 0x664b38e  shl r8,4
    s.r8 <<= 4;
    // 0x664b392  movups xmm4,[rax]
    x.xmm4 = s.rd<__m128>((u64)s.rax);
    // 0x664b395  movups [rcx+r8],xmm4
    s.wr<__m128>((u64)s.rcx + s.r8, x.xmm4);
    // 0x664b39a  inc qword ptr [rbp+0x308]
    s.wr<u64>(0x308, s.rd<u64>(0x308) + 1);
    // fall through

L_664b3a1: // 0x664b3a1..0x664b3bd
    // 0x664b3a1  movups [rbp+0x310],xmm0
    s.wr<__m128>(0x310, x.xmm0);
    // 0x664b3a8  movups [rbp+0x320],xmm1
    s.wr<__m128>(0x320, x.xmm1);
    // 0x664b3af  movups [rbp+0x330],xmm2
    s.wr<__m128>(0x330, x.xmm2);
    // 0x664b3b6  movups [rbp+0x340],xmm3
    s.wr<__m128>(0x340, x.xmm3);
    // 0x664b3bd  jmp 0x664B4C1
    s.entry = ChunkState_6646980_c03::kEntryB4C1;
    return 0;

L_664b3c2: // 0x664b3c2..0x664b493
    // 0x664b3c2  xor edx,edx
    s.rdx = 0;
    // 0x664b3c4  shl rdx,4
    s.r8 = 0; // r8d = 0 (from xor r8d,r8d at 0x664b3c4 which is actually rdx)
    // 0x664b3c8  movups xmm4,[r14]
    x.xmm4 = s.rd<__m128>(0x740); // [r14] maps to r14 value - below
    // 0x664b3cc  movups [rbp+rdx+0x220],xmm4
    s.wr<__m128>(0x220 + s.rdx, x.xmm4);
    // 0x664b3d4  inc qword ptr [rbp+0x290]
    s.wr<u64>(0x290, s.rd<u64>(0x290) + 1);
    // 0x664b3db  mov qword ptr [rbp+0x610],0
    s.wr<u64>(0x610, 0);
    // 0x664b3e6  mov qword ptr [rbp+0x308],0
    s.wr<u64>(0x308, 0);
    // 0x664b3f1  mov rdx,[rbp+0x688]
    s.rdx = s.rd<u64>(0x688);
    // 0x664b3f8  test rdx,rdx
    // 0x664b3fb  je 0x664B493
    if (s.rdx == 0) {
        s.entry = ChunkState_6646980_c03::kEntryB493;
        goto L_664b493;
    }
    // 0x664b401  lea rcx,[rbp+0x298]
    s.rcx = s.raw(0x298);
    // 0x664b408  mov r8,0xFFFFFFFFFFFFFFF
    s.r8 = 0xFFFFFFFFFFFFFFFF;
    // 0x664b412  mov r9,rdx
    s.r9 = s.rdx;
    // 0x664b415  and r9,r8
    s.r9 &= s.r8;
    // 0x664b418  cmp r9,1
    // 0x664b41c  jne short 0x664B423
    if (s.r9 != 1) {
        goto L_664b423;
    }
    // 0x664b41e  xor r8d,r8d
    s.r8 = 0;
    // 0x664b421  jmp short 0x664B480
    s.entry = ChunkState_6646980_c03::kEntryB480;
    goto L_664b480;

L_664b423: // 0x664b423..0x664b480
    // 0x664b423  dec rdx
    s.rdx--;
    // 0x664b426  and rdx,r8
    s.rdx &= s.r8;
    // 0x664b429  inc rdx
    s.rdx++;
    // 0x664b42c  mov r9,rdx
    s.r9 = s.rdx;
    // 0x664b42f  and r9,0xFFFFFFFFFFFFFFFE
    s.r9 &= 0xFFFFFFFFFFFFFFFE;
    // 0x664b433  xor r8d,r8d
    s.r8 = 0;

L_664b436: // 0x664b436..0x664b479 (loop)
    // 0x664b436  shl r8,4
    s.r8 <<= 4;
    // 0x664b43a  movups xmm4,[rax]
    x.xmm4 = s.rd<__m128>((u64)s.rax);
    // 0x664b43d  movups [rcx+r8],xmm4
    s.wr<__m128>((u64)s.rcx + s.r8, x.xmm4);
    // 0x664b442  mov r8,[rbp+0x308]
    s.r8 = s.rd<u64>(0x308);
    // 0x664b449  inc r8
    s.r8++;
    // 0x664b44c  mov [rbp+0x308],r8
    s.wr<u64>(0x308, s.r8);
    // 0x664b453  shl r8,4
    s.r8 <<= 4;
    // 0x664b457  movups xmm4,[rax+0x10]
    x.xmm4 = s.rd<__m128>((u64)s.rax + 0x10);
    // 0x664b45b  movups [rcx+r8],xmm4
    s.wr<__m128>((u64)s.rcx + s.r8, x.xmm4);
    // 0x664b460  mov r8,[rbp+0x308]
    s.r8 = s.rd<u64>(0x308);
    // 0x664b467  inc r8
    s.r8++;
    // 0x664b46a  mov [rbp+0x308],r8
    s.wr<u64>(0x308, s.r8);
    // 0x664b471  add rax,0x20
    s.rax += 0x20;
    // 0x664b475  add r9,0xFFFFFFFFFFFFFFFE
    s.r9 -= 2;
    // 0x664b479  jne short 0x664B436
    if (s.r9 != 0) {
        goto L_664b436;
    }
    // 0x664b47b  test dl,1
    // 0x664b47e  je short 0x664B493
    if ((s.rdx & 1) == 0) {
        s.entry = ChunkState_6646980_c03::kEntryB493;
        goto L_664b493;
    }
    // fall through

L_664b480: // 0x664b480..0x664b493
    // 0x664b480  shl r8,4
    s.r8 <<= 4;
    // 0x664b484  movups xmm4,[rax]
    x.xmm4 = s.rd<__m128>((u64)s.rax);
    // 0x664b487  movups [rcx+r8],xmm4
    s.wr<__m128>((u64)s.rcx + s.r8, x.xmm4);
    // 0x664b48c  inc qword ptr [rbp+0x308]
    s.wr<u64>(0x308, s.rd<u64>(0x308) + 1);
    // fall through

L_664b493: // 0x664b493..0x664b4c1
    // 0x664b493  mov qword ptr [rbp+0x688],0
    s.wr<u64>(0x688, 0);
    // 0x664b49e  movups [rbp+0x310],xmm0
    s.wr<__m128>(0x310, x.xmm0);
    // 0x664b4a5  movups [rbp+0x320],xmm1
    s.wr<__m128>(0x320, x.xmm1);
    // 0x664b4ac  movups [rbp+0x330],xmm2
    s.wr<__m128>(0x330, x.xmm2);
    // 0x664b4b3  movups [rbp+0x340],xmm3
    s.wr<__m128>(0x340, x.xmm3);
    // 0x664b4ba  mov byte ptr [rbp+0x350],1
    s.wr<u8>(0x350, 1);
    // fall through

L_664b4c1: // 0x664b4c1..0x664b7c1
    // 0x664b4c1  mov [rbp+0x5A0],rdi
    s.wr<u64>(0x5A0, s.rdi);
    // 0x664b4c8  mov rax,[rsi+0xF8]
    s.rax = s.rd<u64>(0xF8);
    // 0x664b4cf  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b4d3  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b4d7  movss [rbp+0x5A8],xmm0
    s.wr<float>(0x5A8, _mm_cvtss_f32(x.xmm0));
    // 0x664b4df  movss xmm0,[rax+4]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 4));
    // 0x664b4e4  movss [rbp+0x5AC],xmm0
    s.wr<float>(0x5AC, _mm_cvtss_f32(x.xmm0));
    // 0x664b4ec  movss xmm0,[rax+8]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 8));
    // 0x664b4f1  movss [rbp+0x5B0],xmm0
    s.wr<float>(0x5B0, _mm_cvtss_f32(x.xmm0));
    // 0x664b4f9  movss xmm0,[rax+0xC]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 0xC));
    // 0x664b4fe  movss [rbp+0x5B4],xmm0
    s.wr<float>(0x5B4, _mm_cvtss_f32(x.xmm0));
    // 0x664b506  mov rax,[rsi+0xD0]
    s.rax = s.rd<u64>(0xD0);
    // 0x664b50d  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b511  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b515  movss [rbp+0x5B8],xmm0
    s.wr<float>(0x5B8, _mm_cvtss_f32(x.xmm0));
    // 0x664b51d  movss xmm0,[rax+4]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 4));
    // 0x664b522  movss [rbp+0x5BC],xmm0
    s.wr<float>(0x5BC, _mm_cvtss_f32(x.xmm0));
    // 0x664b52a  movss xmm0,[rax+8]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 8));
    // 0x664b52f  movss [rbp+0x5C0],xmm0
    s.wr<float>(0x5C0, _mm_cvtss_f32(x.xmm0));
    // 0x664b537  movss xmm0,[rax+0xC]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 0xC));
    // 0x664b53c  movss [rbp+0x5C4],xmm0
    s.wr<float>(0x5C4, _mm_cvtss_f32(x.xmm0));
    // 0x664b544  mov rax,[rsi+0xF0]
    s.rax = s.rd<u64>(0xF0);
    // 0x664b54b  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b54f  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b553  movss [rbp+0x5C8],xmm0
    s.wr<float>(0x5C8, _mm_cvtss_f32(x.xmm0));
    // 0x664b55b  movss xmm0,[rax+4]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 4));
    // 0x664b560  movss [rbp+0x5CC],xmm0
    s.wr<float>(0x5CC, _mm_cvtss_f32(x.xmm0));
    // 0x664b568  movss xmm0,[rax+8]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 8));
    // 0x664b56d  movss [rbp+0x5D0],xmm0
    s.wr<float>(0x5D0, _mm_cvtss_f32(x.xmm0));
    // 0x664b575  movss xmm0,[rax+0xC]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 0xC));
    // 0x664b57a  movss [rbp+0x5D4],xmm0
    s.wr<float>(0x5D4, _mm_cvtss_f32(x.xmm0));
    // 0x664b582  mov rax,[rsi+0xD8]
    s.rax = s.rd<u64>(0xD8);
    // 0x664b589  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b58d  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b591  movss [rbp+0x5D8],xmm0
    s.wr<float>(0x5D8, _mm_cvtss_f32(x.xmm0));
    // 0x664b599  movss xmm0,[rax+4]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 4));
    // 0x664b59e  movss [rbp+0x5DC],xmm0
    s.wr<float>(0x5DC, _mm_cvtss_f32(x.xmm0));
    // 0x664b5a6  movss xmm0,[rax+8]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 8));
    // 0x664b5ab  movss [rbp+0x5E0],xmm0
    s.wr<float>(0x5E0, _mm_cvtss_f32(x.xmm0));
    // 0x664b5b3  movss xmm0,[rax+0xC]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 0xC));
    // 0x664b5b8  movss [rbp+0x5E4],xmm0
    s.wr<float>(0x5E4, _mm_cvtss_f32(x.xmm0));
    // 0x664b5c0  mov rax,[rsi+0xE0]
    s.rax = s.rd<u64>(0xE0);
    // 0x664b5c7  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b5cb  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b5cf  movss [rbp+0x5E8],xmm0
    s.wr<float>(0x5E8, _mm_cvtss_f32(x.xmm0));
    // 0x664b5d7  movss xmm0,[rax+4]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 4));
    // 0x664b5dc  movss [rbp+0x5EC],xmm0
    s.wr<float>(0x5EC, _mm_cvtss_f32(x.xmm0));
    // 0x664b5e4  mov rax,[rsi+0xE8]
    s.rax = s.rd<u64>(0xE8);
    // 0x664b5eb  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b5ef  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b5f3  movss [rbp+0x5F0],xmm0
    s.wr<float>(0x5F0, _mm_cvtss_f32(x.xmm0));
    // 0x664b5fb  movss xmm0,[rax+4]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 4));
    // 0x664b600  movss [rbp+0x5F4],xmm0
    s.wr<float>(0x5F4, _mm_cvtss_f32(x.xmm0));
    // 0x664b608  movss xmm0,[rax+8]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 8));
    // 0x664b60d  movss [rbp+0x5F8],xmm0
    s.wr<float>(0x5F8, _mm_cvtss_f32(x.xmm0));
    // 0x664b615  movss xmm0,[rax+0xC]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 0xC));
    // 0x664b61a  movss [rbp+0x5FC],xmm0
    s.wr<float>(0x5FC, _mm_cvtss_f32(x.xmm0));
    // 0x664b622  mov rax,[rsi+0x108]
    s.rax = s.rd<u64>(0x108);
    // 0x664b629  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b62d  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b631  movss [rbp+0x600],xmm0
    s.wr<float>(0x600, _mm_cvtss_f32(x.xmm0));
    // 0x664b639  movss xmm0,[rax+4]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 4));
    // 0x664b63e  movss [rbp+0x604],xmm0
    s.wr<float>(0x604, _mm_cvtss_f32(x.xmm0));
    // 0x664b646  movss xmm0,[rax+8]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 8));
    // 0x664b64b  movss [rbp+0x608],xmm0
    s.wr<float>(0x608, _mm_cvtss_f32(x.xmm0));
    // 0x664b653  movss xmm0,[rax+0xC]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 0xC));
    // 0x664b658  movss [rbp+0x60C],xmm0
    s.wr<float>(0x60C, _mm_cvtss_f32(x.xmm0));
    // 0x664b660  mov rax,[rsi+0x70]
    s.rax = s.rd<u64>(0x70);
    // 0x664b664  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b668  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b66c  movss [rbp+0x610],xmm0
    s.wr<float>(0x610, _mm_cvtss_f32(x.xmm0));
    // 0x664b674  movss xmm0,[rax+4]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 4));
    // 0x664b679  movss [rbp+0x614],xmm0
    s.wr<float>(0x614, _mm_cvtss_f32(x.xmm0));
    // 0x664b681  movss xmm0,[rax+8]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 8));
    // 0x664b686  movss [rbp+0x618],xmm0
    s.wr<float>(0x618, _mm_cvtss_f32(x.xmm0));
    // 0x664b68e  movss xmm0,[rax+0xC]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 0xC));
    // 0x664b693  movss [rbp+0x61C],xmm0
    s.wr<float>(0x61C, _mm_cvtss_f32(x.xmm0));
    // 0x664b69b  mov rax,[rsi+0x78]
    s.rax = s.rd<u64>(0x78);
    // 0x664b69f  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b6a3  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b6a7  movss [rbp+0x620],xmm0
    s.wr<float>(0x620, _mm_cvtss_f32(x.xmm0));
    // 0x664b6af  movss xmm0,[rax+4]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 4));
    // 0x664b6b4  movss [rbp+0x624],xmm0
    s.wr<float>(0x624, _mm_cvtss_f32(x.xmm0));
    // 0x664b6bc  mov rax,[rsi+0x80]
    s.rax = s.rd<u64>(0x80);
    // 0x664b6c3  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b6c7  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b6cb  movss [rbp+0x628],xmm0
    s.wr<float>(0x628, _mm_cvtss_f32(x.xmm0));
    // 0x664b6d3  mov rax,[rsi+0x110]
    s.rax = s.rd<u64>(0x110);
    // 0x664b6da  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b6de  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b6e2  movss [rbp+0x62C],xmm0
    s.wr<float>(0x62C, _mm_cvtss_f32(x.xmm0));
    // 0x664b6ea  movss xmm0,[rax+4]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 4));
    // 0x664b6ef  movss [rbp+0x630],xmm0
    s.wr<float>(0x630, _mm_cvtss_f32(x.xmm0));
    // 0x664b6f7  mov rax,[rsi+0x118]
    s.rax = s.rd<u64>(0x118);
    // 0x664b6fe  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b702  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b706  movss [rbp+0x634],xmm0
    s.wr<float>(0x634, _mm_cvtss_f32(x.xmm0));
    // 0x664b70e  movss xmm0,[rax+4]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 4));
    // 0x664b713  movss [rbp+0x638],xmm0
    s.wr<float>(0x638, _mm_cvtss_f32(x.xmm0));
    // 0x664b71b  mov rax,[rsi+0x120]
    s.rax = s.rd<u64>(0x120);
    // 0x664b722  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b726  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b72a  movss [rbp+0x63C],xmm0
    s.wr<float>(0x63C, _mm_cvtss_f32(x.xmm0));
    // 0x664b732  movss xmm0,[rax+4]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 4));
    // 0x664b737  movss [rbp+0x640],xmm0
    s.wr<float>(0x640, _mm_cvtss_f32(x.xmm0));
    // 0x664b73f  mov rax,[rsi+0x100]
    s.rax = s.rd<u64>(0x100);
    // 0x664b746  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b74a  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b74e  movss [rbp+0x644],xmm0
    s.wr<float>(0x644, _mm_cvtss_f32(x.xmm0));
    // 0x664b756  movss xmm0,[rax+4]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 4));
    // 0x664b75b  movss [rbp+0x648],xmm0
    s.wr<float>(0x648, _mm_cvtss_f32(x.xmm0));
    // 0x664b763  movss xmm0,[rax+8]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 8));
    // 0x664b768  movss [rbp+0x64C],xmm0
    s.wr<float>(0x64C, _mm_cvtss_f32(x.xmm0));
    // 0x664b770  movss xmm0,[rax+0xC]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax + 0xC));
    // 0x664b775  movss [rbp+0x650],xmm0
    s.wr<float>(0x650, _mm_cvtss_f32(x.xmm0));
    // 0x664b77d  mov rax,[rsi+0x150]
    s.rax = s.rd<u64>(0x150);
    // 0x664b784  mov rax,[rax+0x40]
    s.rax = s.rd<u64>(0x40);
    // 0x664b788  movss xmm0,[rax]
    x.xmm0 = _mm_set_ss(s.rd<float>((u64)s.rax));
    // 0x664b78c  movss [rbp+0x654],xmm0
    s.wr<float>(0x654, _mm_cvtss_f32(x.xmm0));
    // 0x664b794  mov byte ptr [rbp+0x6A0],0
    s.wr<u8>(0x6A0, 0);
    // 0x664b79b  lea rax,[rbp+0x10]
    s.rax = s.raw(0x10);
    // 0x664b79f  mov [rsp+0x20],rax
    // (rsp stores relative to stk; rsp+0x20 = stk[0x20])
    s.wr<u64>(0x20, s.rax);
    // 0x664b7a4  lea r8,[rbp+0x5A0]
    s.r8 = s.raw(0x5A0);
    // 0x664b7ab  lea r9,[rbp+0x220]
    s.r9 = s.raw(0x220);
    // 0x664b7b2  mov rcx,rbx
    s.rcx = s.rbx;
    // 0x664b7b5  mov rdx,[rbp+0x8A0]
    s.rdx = s.rd<u64>(0x8A0);
    // 0x664b7bc  call 0x66D0A00
    sub_66d0a00((void*)s.rcx, (void*)s.rdx, (void*)s.r8, (void*)s.r9);
    // 0x664b7c1  nop
    // fall through

L_664b7c2: // 0x664b7c2..0x664b831
    // 0x664b7c2  cmp byte ptr [rbp+0x6A0],1
    // 0x664b7c9  jne 0x664EBD7
    if (s.rd<u8>(0x6A0) != 1) {
        return ChunkState_6646980_c03::kEntryED47;
    }
    // 0x664b7cf  cmp byte ptr [rbp+0x698],0
    // 0x664b7d6  jne 0x664EBD7
    if (s.rd<u8>(0x698) != 0) {
        return ChunkState_6646980_c03::kEntryED47;
    }
    // 0x664b7dc  mov rcx,[rbp+0x670]
    s.rcx = s.rd<u64>(0x670);
    // 0x664b7e3  test rcx,rcx
    // 0x664b7e6  je short 0x664B831
    if (s.rcx == 0) {
        s.entry = ChunkState_6646980_c03::kEntryB831;
        goto L_664b831;
    }
    // 0x664b7e8  mov rdx,[rbp+0x680]
    s.rdx = s.rd<u64>(0x680);
    // 0x664b7ef  sub rdx,rcx
    s.rdx -= s.rcx;
    // 0x664b7f2  cmp rdx,0x1000
    // 0x664b7f9  jb short 0x664B817
    if (s.rdx < 0x1000) {
        s.entry = ChunkState_6646980_c03::kEntryB817;
        goto L_664b817;
    }
    // 0x664b7fb  mov rax,[rcx-8]
    s.rax = s.rd<u64>((u64)s.rcx - 8);
    // 0x664b7ff  add rcx,0xFFFFFFFFFFFFFFF8
    s.rcx -= 8;
    // 0x664b803  sub rcx,rax
    s.rcx -= s.rax;
    // 0x664b806  cmp rcx,0x20
    // 0x664b80a  jae 0x664EF5A
    if (s.rcx >= 0x20) {
        return ChunkState_6646980_c03::kEntryED47;
    }
    // 0x664b810  add rdx,0x27
    s.rdx += 0x27;
    // 0x664b814  mov rcx,rax
    s.rcx = s.rax;
    // fall through

L_664b817: // 0x664b817..0x664b831
    // 0x664b817  lea rsi,[rbp+0x670]
    s.rsi = s.raw(0x670);
    // 0x664b81e  call 0xE935700
    sub_e935700((void*)s.rcx, (void*)s.rdx);
    // 0x664b823  xorps xmm0,xmm0
    x.xmm0 = _mm_setzero_ps();
    // 0x664b826  movups [rsi],xmm0
    s.wr<__m128>(0x670, x.xmm0);
    // 0x664b829  mov qword ptr [rsi+0x10],0
    s.wr<u64>(0x680, 0);
    // fall through

L_664b831: // 0x664b831..0x664b860
    // 0x664b831  mov rax,[rbp+0x660]
    s.rax = s.rd<u64>(0x660);
    // 0x664b838  mov rcx,[rax+8]
    s.rcx = s.rd<u64>((u64)s.rax + 8);
    // 0x664b83c  mov qword ptr [rcx],0
    s.wr<u64>((u64)s.rcx, 0);
    // 0x664b843  mov rcx,[rax]
    s.rcx = s.rd<u64>((u64)s.rax);
    // 0x664b846  test rcx,rcx
    // 0x664b849  je short 0x664B860
    if (s.rcx == 0) {
        s.entry = ChunkState_6646980_c03::kEntryB860;
        goto L_664b860;
    }
    // fall through

L_664b84b: // 0x664b84b (loop)
    // 0x664b84b  mov rsi,[rcx]
    s.rsi = s.rd<u64>((u64)s.rcx);
    // 0x664b84e  mov edx,0x28
    s.rdx = 0x28;
    // 0x664b853  call 0xE935700
    sub_e935700((void*)s.rcx, (void*)s.rdx);
    // 0x664b858  mov rcx,rsi
    s.rcx = s.rsi;
    // 0x664b85b  test rsi,rsi
    // 0x664b85e  jne short 0x664B84B
    if (s.rsi != 0) {
        goto L_664b84b;
    }
    // fall through

L_664b860: // 0x664b860..0x664b871
    // 0x664b860  mov rcx,[rbp+0x660]
    s.rcx = s.rd<u64>(0x660);
    // 0x664b867  mov edx,0x28
    s.rdx = 0x28;
    // 0x664b86c  jmp 0x664EBD2
    return 0x664EBD2;

L_664b871: // 0x664b871..0x664b8a6
    // 0x664b871  lea rdi,[rbp+0x7E8]
    s.rdi = s.raw(0x7E8);
    // 0x664b878  movups xmm0,[rdi]
    x.xmm0 = s.rd<__m128>((u64)s.rdi);
    // 0x664b87b  movups [rsi],xmm0
    s.wr<__m128>((u64)s.rsi, x.xmm0);
    // 0x664b87e  jmp 0x664CA59
    return 0x664CA59;

L_664b8a6: // 0x664b8a6..0x664b8e4
    // 0x664b8a6  xor ecx,ecx
    s.rcx = 0;
L_664b8a8:
    // 0x664b8a8  mov rdx,[rbp+0x768]
    s.rdx = s.rd<u64>(0x768);
    // 0x664b8af  mov [rbp+0x700],rdx
    s.wr<u64>(0x700, s.rdx);
    // 0x664b8b6  mov [rbp+0x708],rcx
    s.wr<u64>(0x708, s.rcx);
    // 0x664b8bd  mov [rbp+0x710],al
    s.wr<u8>(0x710, (u8)s.rax);
    // 0x664b8c3  mov rax,[rbp+0x790]
    s.rax = s.rd<u64>(0x790);
    // 0x664b8ca  mov [rbp+0x728],rax
    s.wr<u64>(0x728, s.rax);
    // 0x664b8d1  movaps xmm0,[rbp+0x780]
    x.xmm0 = s.rd<__m128>(0x780);
    // 0x664b8d8  movups [rbp+0x718],xmm0
    s.wr<__m128>(0x718, x.xmm0);
    // 0x664b8df  movd xmm0,[rdi+0x38]
    x.xmm0 = _mm_set_ps(0,0,0,(float)s.rd<u32>((u64)s.rdi + 0x38));
    // 0x664b8e4  movsd xmm1,[rdi+0x30]
    x.xmm1 = _mm_castpd_ps(_mm_set_sd(s.rd<double>((u64)s.rdi + 0x30)));
    // 0x664b8e9  movsd [rbp-0x10],xmm1
    s.wr<double>(-0x10, _mm_cvtsd_f64(_mm_castps_pd(x.xmm1)));
    // 0x664b8ee  movd [rbp-8],xmm0
    s.wr<u32>(-8, _mm_cvtsi128_si32(_mm_castps_si128(x.xmm0)));
    // fall through

L_664b8f3: // 0x664b8f3..0x664b90b
    // 0x664b8f3  mov r8,[rbx+0x480]
    s.r8 = s.rd<u64>((u64)s.rbx + 0x480);
    // 0x664b8fa  mov rcx,[rbx+0x488]
    s.rcx = s.rd<u64>((u64)s.rbx + 0x488);
    // 0x664b901  mov rax,rcx
    s.rax = s.rcx;
    // 0x664b904  sub rax,r8
    s.rax -= s.r8;
    // 0x664b907  cmp rax,0xFFFFFFFFFFFFFFD0
    // 0x664b90b  je 0x664ED47
    if (s.rax == 0xFFFFFFFFFFFFFFD0) {
        return 0x664ED47;
    }
    // fall through

L_664b911: // 0x664b911..0x664b937
    // 0x664b911  test r8,r8
    // 0x664b914  setne dl
    s.rdx = (s.r8 != 0) ? 1 : 0;
    // 0x664b917  test rcx,rcx
    // 0x664b91a  sete r9b
    s.r9 = (s.rcx != 0) ? 1 : 0;
    // 0x664b91e  or r9b,dl
    s.r9 |= s.rdx;
    // 0x664b921  je 0x664ED47
    if (s.r9 == 0) {
        return 0x664ED47;
    }
    // 0x664b927  lea rdi,[rbp+0x5A4]
    s.rdi = s.raw(0x5A4);
    // fall through

L_664b92e: // 0x664b92e..0x664b945
    // 0x664b92e  cmp rcx,r8
    // 0x664b931  je 0x664DC94
    if (s.rcx == s.r8) {
        return 0x664DC94;
    }
    // 0x664b937  cmp qword ptr [rbx+0x470],0
    // 0x664b93f  je 0x664DC94
    if (s.rd<u64>((u64)s.rbx + 0x470) == 0) {
        return 0x664DC94;
    }
    // 0x664b945  sar rax,4
    s.rax = (int64_t)s.rax >> 4;
    // fall through

L_664b949: // 0x664b949..0x664b984
    // 0x664b949  mov rdx,0xAAAAAAAAAAAAAAAB
    s.rdx = 0xAAAAAAAAAAAAAAAB;
    // 0x664b953  imul rdx,rax
    s.rdx *= s.rax;
    // 0x664b957  mov dword ptr [rsp+0x20],0x41800000
    s.wr<u32>(0x20, 0x41800000);
    // 0x664b95f  lea rcx,[rbp+0x850]
    s.rcx = s.raw(0x850);
    // 0x664b966  lea r9,[rbp-0x10]
    s.r9 = s.raw(-0x10);
    // 0x664b96a  call 0x6769EE0
    sub_6769ee0((void*)s.rcx, (void*)s.rdx, (void*)s.r8, (void*)s.r9);
    // 0x664b96f  nop
    // 0x664b970  mov rsi,[rbp+0x850]
    s.rsi = s.rd<u64>(0x850);
    // 0x664b977  mov r13,[rbp+0x858]
    s.r13 = s.rd<u64>(0x858);
    // 0x664b97e  mov r15,rsi
    s.r15 = s.rsi;
    // 0x664b981  cmp rsi,r13
    // 0x664b984  je 0x664DC05
    if (s.rsi == s.r13) {
        return 0x664DC05;
    }
    // fall through

L_664b98a: // 0x664b98a..0x664b9c1
    // 0x664b98a  mov rcx,[rbx+0x470]
    s.rcx = s.rd<u64>((u64)s.rbx + 0x470);
    // 0x664b991  mov rax,[rcx]
    s.rax = s.rd<u64>((u64)s.rcx);
    // 0x664b994  mov rax,[rax+0x48]
    s.rax = s.rd<u64>((u64)s.rax + 0x48);
    // 0x664b998  lea rdx,[rbp+0x10]
    s.rdx = s.raw(0x10);
    // 0x664b99c  call qword ptr [0xF99FFA0]
    call_guard4(s.rax, s.rcx, s.rdx, s.r8, s.r9);
    // 0x664b9a2  nop
    // 0x664b9a3  mov rbx,[rbp+0x850]
    s.rbx = s.rd<u64>(0x850);
    // 0x664b9aa  mov rdi,[rbp+0x858]
    s.rdi = s.rd<u64>(0x858);
    // 0x664b9b1  mov rax,rdi
    s.rax = s.rdi;
    // 0x664b9b4  sub rax,rbx
    s.rax -= s.rbx;
    // 0x664b9b7  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x664b9bb  je 0x664ED47
    if (s.rax == 0xFFFFFFFFFFFFFFE0) {
        return 0x664ED47;
    }
    // fall through

L_664b9c1: // 0x664b9c1..0x664b9e9
    // 0x664b9c1  test rbx,rbx
    // 0x664b9c4  setne al
    s.rax = (s.rbx != 0) ? 1 : 0;
    // 0x664b9d8  setne al
    s.rax = (s.rbx != 0) ? 1 : 0;
    // 0x664b9db  cmp rdi,rbx
    // 0x664b9de  sete cl
    s.rcx = (s.rdi != s.rbx) ? 1 : 0;
    // 0x664b9e1  or cl,al
    s.rcx |= s.rax;
    // 0x664b9e3  je 0x664ED47
    if (s.rcx == 0) {
        return 0x664ED47;
    }
    // fall through

L_664b9e9: // 0x664b9e9..0x664ba1b
    // 0x664b9e9  lea rax,[rbp+0x1B0]
    s.rax = s.raw(0x1B0);
    // 0x664b9f0  mov [rbp+0x1A0],rax
    s.wr<u64>(0x1A0, s.rax);
    // 0x664b9f7  mov rax,0x100000000
    s.rax = 0x100000000;
    // 0x664ba01  mov [rbp+0x1A8],rax
    s.wr<u64>(0x1A8, s.rax);
    // 0x664ba08  cmp rdi,rbx
    // 0x664ba0b  je short 0x664BA33
    if (s.rdi == s.rbx) {
        s.entry = ChunkState_6646980_c03::kEntryCA59; // placeholder, actual target is BA33
        return 0;
    }
    // 0x664ba0d  lea r15,[rbp+0x1A0]
    s.r15 = s.raw(0x1A0);
    // 0x664ba14  lea r12,[rbp+0x220]
    s.r12 = s.raw(0x220);
    // fall through

L_664ba1b: // 0x664ba1b..0x664ba33
    // 0x664ba1b  mov rcx,r15
    s.rcx = s.r15;
    // 0x664ba1e  mov rdx,r12
    s.rdx = s.r12;
    // 0x664ba21  mov r8,rbx
    s.r8 = s.rbx;
    // 0x664ba24  call 0x676A670
    sub_676a670((void*)s.rcx, (void*)s.rdx, (void*)s.r8);
    // 0x664ba29  nop
    // 0x664ba2a  add rbx,0x20
    s.rbx += 0x20;
    // 0x664ba2e  cmp rbx,rdi
    // 0x664ba31  jne short 0x664BA1B
    if (s.rbx != s.rdi) {
        goto L_664ba1b;
    }
    // fall through

L_664ba33: // 0x664ba33..0x664ba63
    // 0x664ba33  lea rdi,[rbp+0x200]
    s.rdi = s.raw(0x200);
    // 0x664ba3a  mov [rbp+0x1F0],rdi
    s.wr<u64>(0x1F0, s.rdi);
    // 0x664ba41  mov r15,0x100000000
    s.r15 = 0x100000000;
    // 0x664ba4b  mov [rbp+0x1F8],r15
    s.wr<u64>(0x1F8, s.r15);
    // 0x664ba52  lea rbx,[rbp+0x1F0]
    s.rbx = s.raw(0x1F0);
    // 0x664ba59  lea rdx,[rbp+0x1A0]
    s.rdx = s.raw(0x1A0);
    // 0x664ba60  mov rcx,rbx
    s.rcx = s.rbx;
    // 0x664ba63  call 0x6764990
    sub_6764990((void*)s.rcx, (void*)s.rdx);
    // fall through

L_664ba68: // 0x664ba68..0x664ba87
    // 0x664ba68  lea rax,[rbp+0x230]
    s.rax = s.raw(0x230);
    // 0x664ba6f  mov [rbp+0x220],rax
    s.wr<u64>(0x220, s.rax);
    // 0x664ba76  mov [rbp+0x228],r15
    s.wr<u64>(0x228, s.r15);
    // 0x664ba7d  lea rcx,[rbp+0x220]
    s.rcx = s.raw(0x220);
    // 0x664ba84  mov rdx,rbx
    s.rdx = s.rbx;
    // 0x664ba87  call 0x6764990
    sub_6764990((void*)s.rcx, (void*)s.rdx);
    // fall through

L_664ba8c: // 0x664ba8c..0x664bb02
    // 0x664ba8c  lea rax,[rbp+0x5A4]
    s.rax = s.raw(0x5A4);
    // 0x664ba93  movups xmm0,[rax]
    x.xmm0 = s.rd<__m128>((u64)s.rax);
    // 0x664ba96  movups [rbp+0x268],xmm0
    s.wr<__m128>(0x268, x.xmm0);
    // 0x664ba9d  mov eax,[rax+0x10]
    s.rax = s.rd<u32>((u64)s.rax + 0x10);
    // 0x664baa0  mov [rbp+0x278],eax
    s.wr<u32>(0x278, s.rax);
    // 0x664baa6  movzx eax,byte ptr [rbp+0x5B8]
    s.rax = s.rd<u8>(0x5B8);
    // 0x664baad  mov [rbp+0x27C],al
    s.wr<u8>(0x27C, (u8)s.rax);
    // 0x664bab3  movups xmm0,[rbp+0x5BC]
    x.xmm0 = s.rd<__m128>(0x5BC);
    // 0x664baba  movups [rbp+0x280],xmm0
    s.wr<__m128>(0x280, x.xmm0);
    // 0x664bac1  movups xmm0,[rbp+0x5CC]
    x.xmm0 = s.rd<__m128>(0x5CC);
    // 0x664bac8  movups [rbp+0x290],xmm0
    s.wr<__m128>(0x290, x.xmm0);
    // 0x664bacf  movups xmm0,[rbp+0x5DC]
    x.xmm0 = s.rd<__m128>(0x5DC);
    // 0x664bad6  movups [rbp+0x2A0],xmm0
    s.wr<__m128>(0x2A0, x.xmm0);
    // 0x664badd  movdqu xmm0,[rbp+0x5EB]
    x.xmm0 = s.rd<__m128>(0x5EB);
    // 0x664bae5  movdqu [rbp+0x2AF],xmm0
    s.wr<__m128>(0x2AF, x.xmm0);
    // 0x664baed  mov rax,[rbp+0x600]
    s.rax = s.rd<u64>(0x600);
    // 0x664baf4  mov [rbp+0x2C0],rax
    s.wr<u64>(0x2C0, s.rax);
    // 0x664bafb  lea r15,[rbp+0x2C8]
    s.r15 = s.raw(0x2C8);
    // fall through

L_664bb02: // 0x664bb02..0x664bb12
    // 0x664bb02  mov rcx,r15
    s.rcx = s.r15;
    // 0x664bb05  lea rdx,[rbp+0x608]
    s.rdx = s.raw(0x608);
    // 0x664bb0c  call 0xE869FF0
    sub_e869ff0((void*)s.rcx, (void*)s.rdx);
    // 0x664bb11  nop
    // fall through

L_664bb12: // 0x664bb12..0x664bb45
    // 0x664bb12  mov rax,[rbp+0x680]
    s.rax = s.rd<u64>(0x680);
    // 0x664bb19  mov [rbp+0x340],rax
    s.wr<u64>(0x340, s.rax);
    // 0x664bb20  mov qword ptr [rbp+0x680],0
    s.wr<u64>(0x680, 0);
    // 0x664bb2b  mov byte ptr [rbp+0x388],0xFF
    s.wr<u8>(0x388, 0xFF);
    // 0x664bb32  movzx eax,byte ptr [rbp+0x6C8]
    s.rax = s.rd<u8>(0x6C8);
    // 0x664bb39  movzx ecx,al
    s.rcx = s.rax & 0xFF;
    // 0x664bb3c  cmp ecx,1
    // 0x664bb3f  jg short 0x664BB81
    if ((int32_t)s.rcx > 1) {
        s.entry = ChunkState_6646980_c03::kEntryCA59; // placeholder
        return 0;
    }
    // 0x664bb41  test ecx,ecx
    // 0x664bb43  jne short 0x664BB96
    if (s.rcx != 0) {
        s.entry = ChunkState_6646980_c03::kEntryCA59; // placeholder
        return 0;
    }
    // fall through

L_664bb45: // 0x664bb45..0x664bb81
    // 0x664bb45  movdqu xmm0,[rbp+0x688]
    x.xmm0 = s.rd<__m128>(0x688);
    // 0x664bb4d  movups xmm1,[rbp+0x698]
    x.xmm1 = s.rd<__m128>(0x698);
    // 0x664bb54  movups xmm2,[rbp+0x6A8]
    x.xmm2 = s.rd<__m128>(0x6A8);
    // 0x664bb5b  movups xmm3,[rbp+0x6B8]
    x.xmm3 = s.rd<__m128>(0x6B8);
    // 0x664bb62  movdqu [rbp+0x348],xmm0
    s.wr<__m128>(0x348, x.xmm0);
    // 0x664bb6a  movups [rbp+0x358],xmm1
    s.wr<__m128>(0x358, x.xmm1);
    // 0x664bb71  movups [rbp+0x368],xmm2
    s.wr<__m128>(0x368, x.xmm2);
    // 0x664bb78  movups [rbp+0x378],xmm3
    s.wr<__m128>(0x378, x.xmm3);
    // 0x664bb7f  jmp short 0x664BBC9
    s.entry = 0x664BBC9;
    return 0;

L_664bb81: // 0x664bb81..0x664bb96
    // 0x664bb81  cmp ecx,2
    // 0x664bb84  jne short 0x664BBCF
    if ((int32_t)s.rcx != 2) {
        s.entry = 0x664BBCF;
        return 0;
    }
    // 0x664bb86  mov rcx,[rbp+0x688]
    s.rcx = s.rd<u64>(0x688);
    // 0x664bb8d  mov [rbp+0x348],rcx
    s.wr<u64>(0x348, s.rcx);
    // 0x664bb94  jmp short 0x664BBC9
    s.entry = 0x664BBC9;
    return 0;

L_664bb96: // 0x664bb96..0x664bbcf
    // 0x664bb96  mov rcx,[rbp+0x698]
    s.rcx = s.rd<u64>(0x698);
    // 0x664bb9d  mov qword ptr [rbp+0x698],0
    s.wr<u64>(0x698, 0);
    // 0x664bba8  movdqu xmm0,[rbp+0x688]
    x.xmm0 = s.rd<__m128>(0x688);
    // 0x664bbb0  xorps xmm1,xmm1
    x.xmm1 = _mm_setzero_ps();
    // 0x664bbb3  movups [rbp+0x688],xmm1
    s.wr<__m128>(0x688, x.xmm1);
    // 0x664bbba  movdqu [rbp+0x348],xmm0
    s.wr<__m128>(0x348, x.xmm0);
    // 0x664bbc2  mov [rbp+0x358],rcx
    s.wr<u64>(0x358, s.rcx);
    // fall through

L_664bbc9: // 0x664bbc9
    // 0x664bbc9  mov [rbp+0x388],al
    s.wr<u8>(0x388, (u8)s.rax);
    // fall through

L_664bbcf: // 0x664bbcf..0x664bc35
    // 0x664bbcf  lea rax,[rbp+0x718]
    s.rax = s.raw(0x718);
    // 0x664bbd6  movzx ecx,word ptr [rbp+0x6D0]
    s.rcx = s.rd<u16>(0x6D0);
    // 0x664bbdd  mov [rbp+0x390],cx
    s.wr<u16>(0x390, (u16)s.rcx);
    // 0x664bbe4  movups xmm0,[rbp+0x6D8]
    x.xmm0 = s.rd<__m128>(0x6D8);
    // 0x664bbeb  mov qword ptr [rbp+0x6E0],0
    s.wr<u64>(0x6E0, 0);
    // 0x664bbf6  movups [rbp+0x398],xmm0
    s.wr<__m128>(0x398, x.xmm0);
    // 0x664bbfd  movups xmm0,[rbp+0x6E8]
    x.xmm0 = s.rd<__m128>(0x6E8);
    // 0x664bc04  xorps xmm1,xmm1
    x.xmm1 = _mm_setzero_ps();
    // 0x664bc07  movups [rbp+0x6E8],xmm1
    s.wr<__m128>(0x6E8, x.xmm1);
    // 0x664bc0e  movups [rbp+0x3A8],xmm0
    s.wr<__m128>(0x3A8, x.xmm0);
    // 0x664bc15  mov rcx,[rbp+0x6F8]
    s.rcx = s.rd<u64>(0x6F8);
    // 0x664bc1c  mov [rbp+0x3B8],rcx
    s.wr<u64>(0x3B8, s.rcx);
    // 0x664bc23  mov byte ptr [rbp+0x3D0],0xFF
    s.wr<u8>(0x3D0, 0xFF);
    // 0x664bc2a  movzx ecx,byte ptr [rbp+0x710]
    s.rcx = s.rd<u8>(0x710);
    // 0x664bc31  cmp rcx,3
    // 0x664bc35  ja 0x664D525
    if (s.rcx > 3) {
        return 0x664D525;
    }
    // fall through

L_664bc3b: // 0x664bc3b..0x664bc53
    // 0x664bc3b  lea rdx,[rbp+0x3C0]
    s.rdx = s.raw(0x3C0);
    // 0x664bc42  lea r8,[0xF2BF35C]
    s.r8 = imageBase() + kDataF2BF35C;
    // 0x664bc49  movsxd r9,[r8+rcx*4]
    s.r9 = (int32_t)*(int32_t*)(s.r8 + s.rcx * 4);
    // 0x664bc4d  add r9,r8
    s.r9 += s.r8;
    // 0x664bc50  jmp r9
    // Indirect jump - dispatch
    switch ((int32_t)*(int32_t*)(imageBase() + kDataF2BF35C + s.rcx * 4)) {
        case 0: // 0x664bc53
            goto L_664bc53;
        case 1: // 0x664b871
            s.entry = 0x664CA59;
            return 0;
        case 2: // 0x664c32a
            goto L_664c32a;
        case 3: // 0x664c336
            goto L_664c336;
    }
    // fall through

L_664bc53: // 0x664bc53..0x664bc66
    // 0x664bc53  mov rdx,[rbp+0x700]
    s.rdx = s.rd<u64>(0x700);
    // 0x664bc5a  mov [rbp+0x3C0],rdx
    s.wr<u64>(0x3C0, s.rdx);
    // 0x664bc61  jmp 0x664D51F
    return 0x664D51F;

L_664bc66: // 0x664bc66..0x664bcad
    // 0x664bc66  xor eax,eax
    s.rax = 0;
    // 0x664bc68  mov rcx,[rbp+0x880]
    s.rcx = s.rd<u64>(0x880);
    // 0x664bc6f  mov [rbp+0x130],rcx
    s.wr<u64>(0x130, s.rcx);
    // 0x664bc76  mov [rbp+0x138],rax
    s.wr<u64>(0x138, s.rax);
    // 0x664bc7d  lea rax,[rbp+0x580]
    s.rax = s.raw(0x580);
    // 0x664bc84  mov [rsp+0x38],rax
    s.wr<u64>(0x38, s.rax);
    // 0x664bc89  mov rax,rbp
    s.rax = s.rbp;
    // 0x664bc8c  mov [rsp+0x30],rax
    s.wr<u64>(0x30, s.rax);
    // 0x664bc91  mov [rsp+0x20],r15
    s.wr<u64>(0x20, s.r15);
    // 0x664bc96  mov dword ptr [rsp+0x48],0xFFFFFF00
    s.wr<u32>(0x48, 0xFFFFFF00u);
    // 0x664bc9e  mov dword ptr [rsp+0x40],0xFFFFFF00
    s.wr<u32>(0x40, 0xFFFFFF00u);
    // 0x664bca6  mov word ptr [rsp+0x28],0x3000
    s.wr<u16>(0x28, 0x3000);
    // 0x664bcad  lea rcx,[rbp+0x7C0]
    s.rcx = s.raw(0x7C0);
    // 0x664bcb4  lea rdx,[rbp+0x130]
    s.rdx = s.raw(0x130);
    // 0x664bcbb  mov r8b,1
    s.r8 = 1;
    // 0x664bcbe  mov r9,0xFFFFFFFFFFFFFFFF
    s.r9 = 0xFFFFFFFFFFFFFFFF;
    // 0x664bcc5  call 0x673CC80
    sub_673cc80((void*)s.rcx, (void*)s.rdx, (void*)s.r8, (void*)s.r9);
    // 0x664bcca  movzx r15d,word ptr [rdi+0x22]
    s.r15 = s.rd<u16>((u64)s.rdi + 0x22);
    // fall through

L_664bcca: // 0x664bcca..0x664bceb
    // 0x664bccf  mov rax,[rdi]
    s.rax = s.rd<u64>((u64)s.rdi);
    // 0x664bcd2  pxor xmm0,xmm0
    x.xmm0 = _mm_setzero_ps();
    // 0x664bcd6  movdqa [rbp-0x10],xmm0
    s.wr<__m128>(-0x10, x.xmm0);
    // 0x664bcdb  mov rcx,[rax+0x1B0]
    s.rcx = s.rd<u64>((u64)s.rax + 0x1B0);
    // 0x664bce2  test rcx,rcx
    // 0x664bce5  je short 0x664BCEB
    if (s.rcx == 0) {
        goto L_664bceb;
    }
    // 0x664bce7  movzx ecx,word ptr [rcx+0x10]
    s.rcx = s.rd<u16>((u64)s.rcx + 0x10);
L_664bceb: // 0x664bceb..0x664bd04
    // 0x664bceb  mov rcx,[rax+0x1B8]
    s.rcx = s.rd<u64>((u64)s.rax + 0x1B8);
    // 0x664bcf2  test rcx,rcx
    // 0x664bcf5  je short 0x664BD04
    if (s.rcx == 0) {
        goto L_664bd04;
    }
    // 0x664bcf7  lock inc dword ptr [rcx+8]
    s.wr<u32>((u64)s.rcx + 8, s.rd<u32>((u64)s.rcx + 8) + 1);
    // 0x664bcfb  mov rcx,[rax+0x1B8]
    s.rcx = s.rd<u64>((u64)s.rax + 0x1B8);
    // 0x664bd02  jmp short 0x664BD06
    goto L_664bd06;
L_664bd04: // 0x664bd04..0x664bd06
    // 0x664bd04  xor ecx,ecx
    s.rcx = 0;
L_664bd06: // 0x664bd06..0x664bd11
    // 0x664bd06  mov rax,[rax+0x1B0]
    s.rax = s.rd<u64>((u64)s.rax + 0x1B0);
    // 0x664bd0d  mov [rbp-0x10],rax
    s.wr<u64>(-0x10, s.rax);
    // 0x664bd11  mov rdi,[rbp-8]
    s.rdi = s.rd<u64>(-8);
    // 0x664bd15  mov [rbp-8],rcx
    s.wr<u64>(-8, s.rcx);
    // 0x664bd19  test rdi,rdi
    // 0x664bd1c  je short 0x664BD49
    if (s.rdi == 0) {
        goto L_664bd49;
    }
    // 0x664bd1e  lock dec dword ptr [rdi+8]
    s.wr<u32>((u64)s.rdi + 8, s.rd<u32>((u64)s.rdi + 8) - 1);
    // 0x664bd22  jne short 0x664BD49
    if (s.rd<u32>((u64)s.rdi + 8) != 0) {
        goto L_664bd49;
    }
    // 0x664bd24  mov rax,[rdi]
    s.rax = s.rd<u64>((u64)s.rdi);
    // 0x664bd27  mov rax,[rax]
    s.rax = s.rd<u64>((u64)s.rax);
    // 0x664bd2a  mov rcx,rdi
    s.rcx = s.rdi;
    // 0x664bd2d  call qword ptr [0xF99FFA0]
    call_guard1(s.rd<u64>((u64)s.rdi), s.rcx);
    // 0x664bd33  lock dec dword ptr [rdi+0xC]
    s.wr<u32>((u64)s.rdi + 0xC, s.rd<u32>((u64)s.rdi + 0xC) - 1);
    // 0x664bd37  jne short 0x664BD49
    if (s.rd<u32>((u64)s.rdi + 0xC) != 0) {
        goto L_664bd49;
    }
    // 0x664bd39  mov rax,[rdi]
    s.rax = s.rd<u64>((u64)s.rdi);
    // 0x664bd3c  mov rax,[rax+8]
    s.rax = s.rd<u64>((u64)s.rax + 8);
    // 0x664bd40  mov rcx,rdi
    s.rcx = s.rdi;
    // 0x664bd43  call qword ptr [0xF99FFA0]
    call_guard1(s.rd<u64>((u64)s.rdi), s.rcx);
L_664bd49: // 0x664bd49..0x664bd5a
    // 0x664bd49  mov r8,[rbx+0x3B8]
    s.r8 = s.rd<u64>((u64)s.rbx + 0x3B8);
    // 0x664bd50  mov rax,[rbp+0x8A0]
    s.rax = s.rd<u64>(0x8A0);
    // 0x664bd57  mov rdx,[rax]
    s.rdx = s.rd<u64>((u64)s.rax);
    // 0x664bd5a  mov [rsp+0x20],r14d
    s.wr<u32>(0x20, (u32)s.r14);
    // 0x664bd5f  mov dword ptr [rsp+0x30],0
    s.wr<u32>(0x30, 0);
    // 0x664bd67  mov dword ptr [rsp+0x28],0
    s.wr<u32>(0x28, 0);
    // 0x664bd6f  lea rcx,[rbp+0x740]
    s.rcx = s.raw(0x740);
    // 0x664bd76  lea r9,[rbp-0x10]
    s.r9 = s.raw(-0x10);
    // 0x664bd7a  call 0x66A0F60
    sub_66a0f60((void*)s.rcx, (void*)s.rdx, (void*)s.r8, (void*)s.r9);
    // 0x664bd7f  nop
    // fall through

L_664bd80: // 0x664bd80..0x664bdb6
    // 0x664bd80  movaps xmm0,[0xF2BDE10]
    x.xmm0 = *(__m128*)(imageBase() + kDataF2BDE10);
    // 0x664bd87  mulps xmm6,xmm0
    x.xmm6 = _mm_mul_ps(x.xmm6, x.xmm0);
    // 0x664bd8a  mulps xmm7,xmm0
    x.xmm7 = _mm_mul_ps(x.xmm7, x.xmm0);
    // 0x664bd8d  mulps xmm8,xmm0
    x.xmm8 = _mm_mul_ps(x.xmm8, x.xmm0);
    // 0x664bd91  movaps [rbp+0x140],xmm6
    s.wr<__m128>(0x140, x.xmm6);
    // 0x664bd98  movaps [rbp+0x150],xmm7
    s.wr<__m128>(0x150, x.xmm7);
    // 0x664bd9f  movaps [rbp+0x160],xmm8
    s.wr<__m128>(0x160, x.xmm8);
    // 0x664bda7  movaps [rbp+0x170],xmm9
    s.wr<__m128>(0x170, x.xmm9);
    // 0x664bdaf  mov byte ptr [rbp+0x180],0
    s.wr<u8>(0x180, 0);
    // 0x664bdb6  xorps xmm0,xmm0
    x.xmm0 = _mm_setzero_ps();
    // 0x664bdb9  movaps [rbp+0x220],xmm0
    s.wr<__m128>(0x220, x.xmm0);
    // fall through

L_664bdc0: // 0x664bdc0..0x664bddb
    // 0x664bdc0  mov rax,[rbp+0x7C8]
    s.rax = s.rd<u64>(0x7C8);
    // 0x664bdc7  test rax,rax
    // 0x664bdca  je short 0x664BDD9
    if (s.rax == 0) {
        goto L_664bdd9;
    }
    // 0x664bdcc  lock inc dword ptr [rax+8]
    s.wr<u32>((u64)s.rax + 8, s.rd<u32>((u64)s.rax + 8) + 1);
    // 0x664bdd0  mov rax,[rbp+0x7C8]
    s.rax = s.rd<u64>(0x7C8);
    // 0x664bdd7  jmp short 0x664BDDB
    goto L_664bddb;
L_664bdd9: // 0x664bdd9..0x664bddb
    // 0x664bdd9  xor eax,eax
    s.rax = 0;
L_664bddb: // 0x664bddb..0x664be13
    // 0x664bddb  mov rcx,[rbp+0x7C0]
    s.rcx = s.rd<u64>(0x7C0);
    // 0x664bde2  mov [rbp+0x220],rcx
    s.wr<u64>(0x220, s.rcx);
    // 0x664bde9  mov [rbp+0x228],rax
    s.wr<u64>(0x228, s.rax);
    // 0x664bdf0  movups xmm1,[rbp+0x7D0]
    x.xmm1 = s.rd<__m128>(0x7D0);
    // 0x664bdf7  movaps [rbp+0x230],xmm1
    s.wr<__m128>(0x230, x.xmm1);
    // 0x664bdfe  movzx eax,word ptr [rbp+0x7E0]
    s.rax = s.rd<u16>(0x7E0);
    // 0x664be05  mov [rbp+0x240],ax
    s.wr<u16>(0x240, (u16)s.rax);
    // 0x664be0c  movups [rbp+0x248],xmm0
    s.wr<__m128>(0x248, x.xmm0);
    // fall through

L_664be13: // 0x664be13..0x664be2e
    // 0x664be13  mov rax,[rbp+0x7F0]
    s.rax = s.rd<u64>(0x7F0);
    // 0x664be1a  test rax,rax
    // 0x664be1d  je short 0x664BE2C
    if (s.rax == 0) {
        goto L_664be2c;
    }
    // 0x664be1f  lock inc dword ptr [rax+8]
    s.wr<u32>((u64)s.rax + 8, s.rd<u32>((u64)s.rax + 8) + 1);
    // 0x664be23  mov rax,[rbp+0x7F0]
    s.rax = s.rd<u64>(0x7F0);
    // 0x664be2a  jmp short 0x664BE2E
    goto L_664be2e;
L_664be2c: // 0x664be2c..0x664be2e
    // 0x664be2c  xor eax,eax
    s.rax = 0;
L_664be2e: // 0x664be2e..0x664be51
    // 0x664be2e  mov rdx,[rbp+0x7E8]
    s.rdx = s.rd<u64>(0x7E8);
    // 0x664be35  mov rcx,[rbp+0x800]
    s.rcx = s.rd<u64>(0x800);
    // 0x664be3c  mov [rbp+0x248],rdx
    s.wr<u64>(0x248, s.rdx);
    // 0x664be43  mov [rbp+0x250],rax
    s.wr<u64>(0x250, s.rax);
    // 0x664be4a  movups [rbp+0x258],xmm0
    s.wr<__m128>(0x258, x.xmm0);
    // 0x664be51  test rcx,rcx
    // 0x664be54  je short 0x664BE63
    if (s.rcx == 0) {
        goto L_664be63;
    }
    // 0x664be56  lock inc dword ptr [rcx+8]
    s.wr<u32>((u64)s.rcx + 8, s.rd<u32>((u64)s.rcx + 8) + 1);
    // 0x664be5a  mov rax,[rbp+0x800]
    s.rax = s.rd<u64>(0x800);
    // 0x664be61  jmp short 0x664BE65
    goto L_664be65;
L_664be63: // 0x664be63..0x664be65
    // 0x664be63  xor eax,eax
    s.rax = 0;
L_664be65: // 0x664be65..0x664be81
    // 0x664be65  mov rdx,[rbp+0x7F8]
    s.rdx = s.rd<u64>(0x7F8);
    // 0x664be6c  mov rcx,[rbp+0x810]
    s.rcx = s.rd<u64>(0x810);
    // 0x664be73  mov [rbp+0x258],rdx
    s.wr<u64>(0x258, s.rdx);
    // 0x664be7a  mov [rbp+0x260],rax
    s.wr<u64>(0x260, s.rax);
    // 0x664be81  movups [rbp+0x268],xmm0
    s.wr<__m128>(0x268, x.xmm0);
    // 0x664be88  test rcx,rcx
    // 0x664be8b  je short 0x664BE9A
    if (s.rcx == 0) {
        goto L_664be9a;
    }
    // 0x664be8d  lock inc dword ptr [rcx+8]
    s.wr<u32>((u64)s.rcx + 8, s.rd<u32>((u64)s.rcx + 8) + 1);
    // 0x664be91  mov rax,[rbp+0x810]
    s.rax = s.rd<u64>(0x810);
    // 0x664be98  jmp short 0x664BE9C
    goto L_664be9c;
L_664be9a: // 0x664be9a..0x664be9c
    // 0x664be9a  xor eax,eax
    s.rax = 0;
L_664be9c: // 0x664be9c..0x664bf1e
    // 0x664be9c  mov rcx,[rbp+0x808]
    s.rcx = s.rd<u64>(0x808);
    // 0x664bea3  mov rdx,[rbp+0x818]
    s.rdx = s.rd<u64>(0x818);
    // 0x664beaa  mov [rbp+0x268],rcx
    s.wr<u64>(0x268, s.rcx);
    // 0x664beb1  mov [rbp+0x270],rax
    s.wr<u64>(0x270, s.rdx);
    // 0x664beb8  mov [rbp+0x278],rdx
    s.wr<u64>(0x278, s.rdx);
    // 0x664bebf  mov [rbp+0x280],r15w
    s.wr<u16>(0x280, (u16)s.r15);
    // 0x664bec7  movaps xmm0,[rbp+0x740]
    x.xmm0 = s.rd<__m128>(0x740);
    // 0x664bece  movaps xmm1,[rbp+0x750]
    x.xmm1 = s.rd<__m128>(0x750);
    // 0x664bed5  mov qword ptr [rbp+0x748],0
    s.wr<u64>(0x748, 0);
    // 0x664bee0  movups [rbp+0x288],xmm0
    s.wr<__m128>(0x288, x.xmm0);
    // 0x664bee7  xorps xmm0,xmm0
    x.xmm0 = _mm_setzero_ps();
    // 0x664beea  movaps [rbp+0x750],xmm0
    s.wr<__m128>(0x750, x.xmm0);
    // 0x664bef1  movups [rbp+0x298],xmm1
    s.wr<__m128>(0x298, x.xmm1);
    // 0x664bef8  mov rax,[rbp+0x760]
    s.rax = s.rd<u64>(0x760);
    // 0x664beff  mov [rbp+0x2A8],rax
    s.wr<u64>(0x2A8, s.rax);
    // 0x664bf06  mov byte ptr [rbp+0x2C0],0xFF
    s.wr<u8>(0x2C0, 0xFF);
    // 0x664bf0d  movzx eax,byte ptr [rbp+0x778]
    s.rax = s.rd<u8>(0x778);
    // 0x664bf14  cmp rax,3
    // 0x664bf18  ja 0x664E4E9
    if (s.rax > 3) {
        return 0x664E4E9;
    }
    // fall through

L_664bf1e: // 0x664bf1e..0x664bf33 (jump table dispatch)
    // 0x664bf1e  lea rcx,[rbp+0x2B0]
    s.rcx = s.raw(0x2B0);
    // 0x664bf25  lea rdx,[0xF2BF33C]
    s.rdx = imageBase() + kDataF2BF33C;
    // 0x664bf2c  movsxd r8,[rdx+rax*4]
    s.r8 = (int32_t)*(int32_t*)(s.rdx + s.rax * 4);
    // 0x664bf30  add r8,rdx
    s.r8 += s.rdx;
    // 0x664bf33  jmp r8
    // Jump table at 0xF2BF33C: cases 0=0x664bf36, 1=0x664bf49, 2/3=shared tail 0x664bf5c
    switch ((int32_t)*(int32_t*)(imageBase() + kDataF2BF33C + s.rax * 4)) {
        case 0: // 0x664bf36
            goto L_664bf36;
        case 1: // 0x664bf49
            goto L_664bf49;
        default: // cases 2,3 -> 0x664bf5c
            goto L_664bf5c;
    }

L_664bf36: // 0x664bf36..0x664bf44
    // 0x664bf36  mov rcx,[rbp+0x768]
    s.rcx = s.rd<u64>(0x768);
    // 0x664bf3d  mov [rbp+0x2B0],rcx
    s.wr<u64>(0x2B0, s.rcx);
    // 0x664bf44  jmp 0x664E4E3
    return 0x664E4E3;

L_664bf49: // 0x664bf49..0x664bf56
    // 0x664bf49  lea rdx,[rbp+0x7E8]
    s.rdx = s.raw(0x7E8);
    // 0x664bf50  movups xmm0,[rdx]
    x.xmm0 = s.rd<__m128>((u64)s.rdx);
    // 0x664bf53  movups [rcx],xmm0
    s.wr<__m128>((u64)s.rcx, x.xmm0);
    // 0x664bf56  mov [rbp+0x398],al
    s.wr<u8>(0x398, (u8)s.rax);
    // fall through to L_664bf5c

L_664bf5c: // 0x664bf5c..0x664bf78
    // 0x664bf5c  movaps xmm0,[rbp+0x800]
    x.xmm0 = s.rd<__m128>(0x800);
    // 0x664bf63  movups [rbp+0x3A0],xmm0
    s.wr<__m128>(0x3A0, x.xmm0);
    // 0x664bf6a  mov rax,[rbp+0x810]
    s.rax = s.rd<u64>(0x810);
    // 0x664bf71  mov [rbp+0x3B0],rax
    s.wr<u64>(0x3B0, s.rax);
    // 0x664bf78  jmp 0x664C041
    s.entry = ChunkState_6646980_c03::kEntryC041;
    return 0;
L_664c009: // 0x664c009..0x664c023
    // 0x664c009  call 0xE935700
    sub_e935700((void*)s.rcx, (void*)s.rdx);
    // 0x664c00e  xorps xmm0,xmm0
    x.xmm0 = _mm_setzero_ps();
    // 0x664c011  movaps [rbp+0x5A0],xmm0
    s.wr<__m128>(0x5A0, x.xmm0);
    // 0x664c018  mov qword ptr [rbp+0x5B0],0
    s.wr<u64>(0x5B0, 0);
    // 0x664c023  jmp short 0x664C041
    s.entry = ChunkState_6646980_c03::kEntryC041;
    return 0;

L_664c025: // 0x664c025..0x664c041
    // 0x664c025  mov rax,[rbp+0x810]
    s.rax = s.rd<u64>(0x810);
    // 0x664c02c  mov [rbp+0x3B0],rax
    s.wr<u64>(0x3B0, s.rax);
    // 0x664c033  movaps xmm0,[rbp+0x800]
    x.xmm0 = s.rd<__m128>(0x800);
    // 0x664c03a  movups [rbp+0x3A0],xmm0
    s.wr<__m128>(0x3A0, x.xmm0);
    // fall through

L_664c041: // 0x664c041..0x664c0eb
    // 0x664c041  lea r10,[rbp+0x224]
    s.r10 = s.raw(0x224);
    // 0x664c048  lea rcx,[rbp+0x27C]
    s.rcx = s.raw(0x27C);
    // 0x664c04f  lea rax,[rbp+0x288]
    s.rax = s.raw(0x288);
    // 0x664c056  lea r9,[rbp+0x2D0]
    s.r9 = s.raw(0x2D0);
    // 0x664c05d  lea r8,[rbp+0x358]
    s.r8 = s.raw(0x358);
    // 0x664c064  lea rdx,[rbp+0x360]
    s.rdx = s.raw(0x360);
    // 0x664c06b  cmp byte ptr [rdi+0x89],1
    // 0x664c072  jne short 0x664C0F0
    if (s.rd<u8>((u64)s.rdi + 0x89) != 1) {
        s.entry = ChunkState_6646980_c03::kEntryC0F0;
        return 0;
    }
    // 0x664c074  mov [rsp+0x30],r10
    s.wr<u64>(0x30, s.r10);
    // 0x664c079  mov [rsp+0x28],rcx
    s.wr<u64>(0x28, s.rcx);
    // 0x664c07e  mov [rsp+0x20],rax
    s.wr<u64>(0x20, s.rax);
    // 0x664c083  lea rcx,[rbp+0x5A0]
    s.rcx = s.raw(0x5A0);
    // 0x664c08a  call 0x67750C0
    sub_67750c0((void*)s.rcx, (void*)s.rdx, (void*)s.r8, (void*)s.r9);
    // 0x664c08f  nop
    // 0x664c090  mov ecx,0x9D0
    s.rcx = 0x9D0;
    // 0x664c095  mov rax,[rbp+0x8A0]
    s.rax = s.rd<u64>(0x8A0);
    // 0x664c09c  add rcx,[rax+0x10]
    s.rcx += s.rd<u64>((u64)s.rax + 0x10);
    // 0x664c0a0  lea rax,[rbp+0x5A4]
    s.rax = s.raw(0x5A4);
    // 0x664c0a7  lea r10,[rbp+0x5FC]
    s.r10 = s.raw(0x5FC);
    // 0x664c0ae  lea r11,[rbp+0x608]
    s.r11 = s.raw(0x608);
    // 0x664c0b5  lea r9,[rbp+0x650]
    s.r9 = s.raw(0x650);
    // 0x664c0bc  lea r8,[rbp+0x6D8]
    s.r8 = s.raw(0x6D8);
    // 0x664c0c3  lea rdx,[rbp+0x6E0]
    s.rdx = s.raw(0x6E0);
    // 0x664c0ca  mov [rsp+0x30],rax
    s.wr<u64>(0x30, s.rax);
    // 0x664c0cf  mov [rsp+0x28],r10
    s.wr<u64>(0x28, s.r10);
    // 0x664c0d4  mov [rsp+0x20],r11
    s.wr<u64>(0x20, s.r11);
    // 0x664c0d9  call 0x67DC7E0
    sub_67dc7e0((void*)s.rcx, (void*)s.rdx, (void*)s.r8, (void*)s.r9);
    // 0x664c0de  nop
    // 0x664c0df  lea rcx,[rbp+0x5A0]
    s.rcx = s.raw(0x5A0);
    // 0x664c0e6  call 0x66E6240
    sub_66e6240((void*)s.rcx);
    // 0x664c0eb  jmp 0x664C1EE
    s.entry = ChunkState_6646980_c03::kEntryC1EE;
    return 0;

L_664c0f0: // 0x664c0f0..0x664c175
    // 0x664c0f0  mov r11,[rbp+0x8A0]
    s.r11 = s.rd<u64>(0x8A0);
    // 0x664c0f7  cmp dword ptr [r11+0x70],2
    // 0x664c0fc  jne short 0x664C177
    if (s.rd<u32>((u64)s.r11 + 0x70) != 2) {
        s.entry = ChunkState_6646980_c03::kEntryC177;
        return 0;
    }
    // 0x664c0fe  mov [rsp+0x30],r10
    s.wr<u64>(0x30, s.r10);
    // 0x664c103  mov [rsp+0x28],rcx
    s.wr<u64>(0x28, s.rcx);
    // 0x664c108  mov [rsp+0x20],rax
    s.wr<u64>(0x20, s.rax);
    // 0x664c10d  lea rcx,[rbp+0x5A0]
    s.rcx = s.raw(0x5A0);
    // 0x664c114  call 0x67750C0
    sub_67750c0((void*)s.rcx, (void*)s.rdx, (void*)s.r8, (void*)s.r9);
    // 0x664c119  nop
    // 0x664c11a  mov ecx,0x9D0
    s.rcx = 0x9D0;
    // 0x664c11f  mov rax,[rbp+0x8A0]
    s.rax = s.rd<u64>(0x8A0);
    // 0x664c126  add rcx,[rax+0x10]
    s.rcx += s.rd<u64>((u64)s.rax + 0x10);
    // 0x664c12a  lea rax,[rbp+0x5A4]
    s.rax = s.raw(0x5A4);
    // 0x664c131  lea r10,[rbp+0x5FC]
    s.r10 = s.raw(0x5FC);
    // 0x664c138  lea r11,[rbp+0x608]
    s.r11 = s.raw(0x608);
    // 0x664c13f  lea r9,[rbp+0x650]
    s.r9 = s.raw(0x650);
    // 0x664c146  lea r8,[rbp+0x6D8]
    s.r8 = s.raw(0x6D8);
    // 0x664c14d  lea rdx,[rbp+0x6E0]
    s.rdx = s.raw(0x6E0);
    // 0x664c154  mov [rsp+0x30],rax
    s.wr<u64>(0x30, s.rax);
    // 0x664c159  mov [rsp+0x28],r10
    s.wr<u64>(0x28, s.r10);
    // 0x664c15e  mov [rsp+0x20],r11
    s.wr<u64>(0x20, s.r11);
    // 0x664c163  call 0x67DCFE0
    sub_67dcfe0((void*)s.rcx, (void*)s.rdx, (void*)s.r8, (void*)s.r9);
    // 0x664c168  nop
    // 0x664c169  lea rcx,[rbp+0x5A0]
    s.rcx = s.raw(0x5A0);
    // 0x664c170  call 0x66E6240
    sub_66e6240((void*)s.rcx);
    // 0x664c175  jmp short 0x664C1EE
    s.entry = ChunkState_6646980_c03::kEntryC1EE;
    return 0;

L_664c177: // 0x664c177..0x664c1e1
    // 0x664c177  mov [rsp+0x30],r10
    s.wr<u64>(0x30, s.r10);
    // 0x664c17c  mov [rsp+0x28],rcx
    s.wr<u64>(0x28, s.rcx);
    // 0x664c181  mov [rsp+0x20],rax
    s.wr<u64>(0x20, s.rax);
    // 0x664c186  lea rcx,[rbp+0x5A0]
    s.rcx = s.raw(0x5A0);
    // 0x664c18d  call 0x67750C0
    sub_67750c0((void*)s.rcx, (void*)s.rdx, (void*)s.r8, (void*)s.r9);
    // 0x664c192  nop
    // 0x664c193  mov ecx,0x9D0
    s.rcx = 0x9D0;
    // 0x664c198  mov rax,[rbp+0x8A0]
    s.rax = s.rd<u64>(0x8A0);
    // 0x664c19f  add rcx,[rax+0x10]
    s.rcx += s.rd<u64>((u64)s.rax + 0x10);
    // 0x664c1a3  lea rax,[rbp+0x5A4]
    s.rax = s.raw(0x5A4);
    // 0x664c1aa  lea r10,[rbp+0x5FC]
    s.r10 = s.raw(0x5FC);
    // 0x664c1b1  lea r11,[rbp+0x608]
    s.r11 = s.raw(0x608);
    // 0x664c1b8  lea r9,[rbp+0x650]
    s.r9 = s.raw(0x650);
    // 0x664c1bf  lea r8,[rbp+0x6D8]
    s.r8 = s.raw(0x6D8);
    // 0x664c1c6  lea rdx,[rbp+0x6E0]
    s.rdx = s.raw(0x6E0);
    // 0x664c1cd  mov [rsp+0x30],rax
    s.wr<u64>(0x30, s.rax);
    // 0x664c1d2  mov [rsp+0x28],r10
    s.wr<u64>(0x28, s.r10);
    // 0x664c1d7  mov [rsp+0x20],r11
    s.wr<u64>(0x20, s.r11);
    // 0x664c1dc  call 0x67DD8B0
    sub_67dd8b0((void*)s.rcx, (void*)s.rdx, (void*)s.r8, (void*)s.r9);
    // 0x664c1e1  nop
    // 0x664c1e2  lea rcx,[rbp+0x5A0]
    s.rcx = s.raw(0x5A0);
    // 0x664c1e9  call 0x66E6240
    sub_66e6240((void*)s.rcx);
    // fall through

L_664c1ee: // 0x664c1ee..0x664c1fa
    // 0x664c1ee  lea rcx,[rbp+0x220]
    s.rcx = s.raw(0x220);
    // 0x664c1f5  call 0x66E6240
    sub_66e6240((void*)s.rcx);
    // fall through

L_664c1fa: // 0x664c1fa..0x664c247
    // 0x664c1fa  cmp byte ptr [rbp+0x818],1
    // 0x664c201  jne 0x664C2A1
    if (s.rd<u8>(0x818) != 1) {
        s.entry = ChunkState_6646980_c03::kEntryC2A1;
        return 0;
    }
    // 0x664c207  cmp byte ptr [rbp+0x7F8],3
    // 0x664c20e  jne short 0x664C247
    if (s.rd<u8>(0x7F8) != 3) {
        s.entry = ChunkState_6646980_c03::kEntryC247;
        goto L_664c247;
    }
    // 0x664c210  mov rsi,[rbp+0x7F0]
    s.rsi = s.rd<u64>(0x7F0);
    // 0x664c217  test rsi,rsi
    // 0x664c21a  je short 0x664C247
    if (s.rsi == 0) {
        s.entry = ChunkState_6646980_c03::kEntryC247;
        goto L_664c247;
    }
    // 0x664c21c  lock dec dword ptr [rsi+8]
    s.wr<u32>((u64)s.rsi + 8, s.rd<u32>((u64)s.rsi + 8) - 1);
    // 0x664c220  jne short 0x664C247
    if (s.rd<u32>((u64)s.rsi + 8) != 0) {
        s.entry = ChunkState_6646980_c03::kEntryC247;
        goto L_664c247;
    }
    // 0x664c222  mov rax,[rsi]
    s.rax = s.rd<u64>((u64)s.rsi);
    // 0x664c225  mov rax,[rax]
    s.rax = s.rd<u64>((u64)s.rax);
    // 0x664c228  mov rcx,rsi
    s.rcx = s.rsi;
    // 0x664c22b  call qword ptr [0xF99FFA0]
    call_guard1(s.rd<u64>((u64)s.rsi), s.rcx);
    // 0x664c231  lock dec dword ptr [rsi+0xC]
    s.wr<u32>((u64)s.rsi + 0xC, s.rd<u32>((u64)s.rsi + 0xC) - 1);
    // 0x664c235  jne short 0x664C247
    if (s.rd<u32>((u64)s.rsi + 0xC) != 0) {
        s.entry = ChunkState_6646980_c03::kEntryC247;
        goto L_664c247;
    }
    // 0x664c237  mov rax,[rsi]
    s.rax = s.rd<u64>((u64)s.rsi);
    // 0x664c23a  mov rax,[rax+8]
    s.rax = s.rd<u64>((u64)s.rax + 8);
    // 0x664c23e  mov rcx,rsi
    s.rcx = s.rsi;
    // 0x664c241  call qword ptr [0xF99FFA0]
    call_guard1(s.rd<u64>((u64)s.rsi), s.rcx);
L_664c247: // 0x664c247..0x664c25c
    // 0x664c247  mov rdi,[rbp+0x7C8]
    s.rdi = s.rd<u64>(0x7C8);
    // 0x664c24e  test rdi,rdi
    // 0x664c251  je short 0x664C2A1
    if (s.rdi == 0) {
        s.entry = ChunkState_6646980_c03::kEntryC2A1;
        return 0;
    }
    // 0x664c253  mov rbx,[rbp+0x7D0]
    s.rbx = s.rd<u64>(0x7D0);
    // 0x664c25a  jmp short 0x664C260
    goto L_664c260;
L_664c25c: // 0x664c25c..0x664c260
    // 0x664c25c  add rdi,0x28
    s.rdi += 0x28;
L_664c260: // 0x664c260..0x664c2a1
    // 0x664c260  cmp rdi,rbx
    // 0x664c263  je short 0x664C2A1
    if (s.rdi == s.rbx) {
        goto L_664c2a1;
    }
    // 0x664c265  cmp byte ptr [rdi+0x18],2
    // 0x664c269  jne short 0x664C25C
    if (s.rd<u8>((u64)s.rdi + 0x18) != 2) {
        goto L_664c25c;
    }
    // 0x664c26b  mov rsi,[rdi+8]
    s.rsi = s.rd<u64>((u64)s.rdi + 8);
    // 0x664c26f  test rsi,rsi
    // 0x664c272  je short 0x664C25C
    if (s.rsi == 0) {
        goto L_664c25c;
    }
    // 0x664c274  lock dec dword ptr [rsi+8]
    s.wr<u32>((u64)s.rsi + 8, s.rd<u32>((u64)s.rsi + 8) - 1);
    // 0x664c278  jne short 0x664C25C
    if (s.rd<u32>((u64)s.rsi + 8) != 0) {
        goto L_664c25c;
    }
    // 0x664c27a  mov rax,[rsi]
    s.rax = s.rd<u64>((u64)s.rsi);
    // 0x664c27d  mov rax,[rax]
    s.rax = s.rd<u64>((u64)s.rax);
    // 0x664c280  mov rcx,rsi
    s.rcx = s.rsi;
    // 0x664c283  call qword ptr [0xF99FFA0]
    call_guard1(s.rd<u64>((u64)s.rsi), s.rcx);
    // 0x664c289  lock dec dword ptr [rsi+0xC]
    s.wr<u32>((u64)s.rsi + 0xC, s.rd<u32>((u64)s.rsi + 0xC) - 1);
    // 0x664c28d  jne short 0x664C25C
    if (s.rd<u32>((u64)s.rsi + 0xC) != 0) {
        goto L_664c25c;
    }
    // 0x664c28f  mov rax,[rsi]
    s.rax = s.rd<u64>((u64)s.rsi);
    // 0x664c292  mov rax,[rax+8]
    s.rax = s.rd<u64>((u64)s.rax + 8);
    // 0x664c296  mov rcx,rsi
    s.rcx = s.rsi;
    // 0x664c299  call qword ptr [0xF99FFA0]
    call_guard1(s.rd<u64>((u64)s.rsi), s.rcx);
    // 0x664c29f  jmp short 0x664C25C
    goto L_664c25c;

L_664c2a1: // 0x664c2a1..0x664c2d8
    // 0x664c2a1  mov rsi,[rbp+0x888]
    s.rsi = s.rd<u64>(0x888);
    // 0x664c2a8  test rsi,rsi
    // 0x664c2ab  je short 0x664C2D8
    if (s.rsi == 0) {
        goto L_664c2d8;
    }
    // 0x664c2ad  lock dec dword ptr [rsi+8]
    s.wr<u32>((u64)s.rsi + 8, s.rd<u32>((u64)s.rsi + 8) - 1);
    // 0x664c2b1  jne short 0x664C2D8
    if (s.rd<u32>((u64)s.rsi + 8) != 0) {
        goto L_664c2d8;
    }
    // 0x664c2b3  mov rax,[rsi]
    s.rax = s.rd<u64>((u64)s.rsi);
    // 0x664c2b6  mov rax,[rax]
    s.rax = s.rd<u64>((u64)s.rax);
    // 0x664c2b9  mov rcx,rsi
    s.rcx = s.rsi;
    // 0x664c2bc  call qword ptr [0xF99FFA0]
    call_guard1(s.rd<u64>((u64)s.rsi), s.rcx);
    // 0x664c2c2  lock dec dword ptr [rsi+0xC]
    s.wr<u32>((u64)s.rsi + 0xC, s.rd<u32>((u64)s.rsi + 0xC) - 1);
    // 0x664c2c6  jne short 0x664C2D8
    if (s.rd<u32>((u64)s.rsi + 0xC) != 0) {
        goto L_664c2d8;
    }
    // 0x664c2c8  mov rax,[rsi]
    s.rax = s.rd<u64>((u64)s.rsi);
    // 0x664c2cb  mov rax,[rax+8]
    s.rax = s.rd<u64>((u64)s.rax + 8);
    // 0x664c2cf  mov rcx,rsi
    s.rcx = s.rsi;
    // 0x664c2d2  call qword ptr [0xF99FFA0]
    call_guard1(s.rd<u64>((u64)s.rsi), s.rcx);
    // fall through

L_664c2d8: // 0x664c2d8..0x664c2f5
    // 0x664c2d8  mov rax,[rbp+0x1B8]
    s.rax = s.rd<u64>(0x1B8);
    // 0x664c2df  cmp rax,0x10
    // 0x664c2e3  jb 0x664EBD7
    if (s.rax < 0x10) {
        return 0x664EBD7;
    }
    // 0x664c2e9  mov rcx,[rbp+0x1A0]
    s.rcx = s.rd<u64>(0x1A0);
    // 0x664c2f0  jmp 0x664D4D3
    return 0x664D4D3;

L_664c2f5: // 0x664c2f5..0x664c302
    // 0x664c2f5  lea rdx,[rbp+0x768]
    s.rdx = s.raw(0x768);
    // 0x664c2fc  movups xmm0,[rdx]
    x.xmm0 = s.rd<__m128>((u64)s.rdx);
    // 0x664c2ff  movups [rcx],xmm0
    s.wr<__m128>((u64)s.rcx, x.xmm0);
    // 0x664c302  jmp 0x664CDEB
    return 0x664CDEB;

L_664c307: // 0x664c307..0x664c314
    // 0x664c307  movups [rcx],xmm0
    s.wr<__m128>((u64)s.rcx, x.xmm0);
    // 0x664c30a  mov rcx,[rbp+0x770]
    s.rcx = s.rd<u64>(0x770);
    // 0x664c311  test rcx,rcx
    // 0x664c314  je 0x664CDD4
    if (s.rcx == 0) {
        return 0x664CDD4;
    }
    // 0x664c31a  lock inc dword ptr [rcx+8]
    s.wr<u32>((u64)s.rcx + 8, s.rd<u32>((u64)s.rcx + 8) + 1);
    // 0x664c31e  mov rcx,[rbp+0x770]
    s.rcx = s.rd<u64>(0x770);
    // 0x664c325  jmp 0x664CDD6
    return 0x664CDD6;

L_664c32a: // 0x664c32a..0x664c336
    // 0x664c32a  movups xmm0,[r14]
    x.xmm0 = s.rd<__m128>((u64)s.r14);
    // 0x664c32e  movups [rdx],xmm0
    s.wr<__m128>((u64)s.rdx, x.xmm0);
    // 0x664c331  jmp 0x664D51F
    return 0x664D51F;

L_664c336: // 0x664c336..0x664c35c
    // 0x664c336  xorps xmm0,xmm0
    x.xmm0 = _mm_setzero_ps();
    // 0x664c339  movups [rdx],xmm0
    s.wr<__m128>((u64)s.rdx, x.xmm0);
    // 0x664c33c  mov rdx,[rbp+0x708]
    s.rdx = s.rd<u64>(0x708);
    // 0x664c343  test rdx,rdx
    // 0x664c346  je 0x664D508
    if (s.rdx == 0) {
        return 0x664D508;
    }
    // 0x664c34c  lock inc dword ptr [rdx+8]
    s.wr<u32>((u64)s.rdx + 8, s.rd<u32>((u64)s.rdx + 8) + 1);
    // 0x664c350  mov rdx,[rbp+0x708]
    s.rdx = s.rd<u64>(0x708);
    // 0x664c357  jmp 0x664D50A
    return 0x664D50A;

L_664c35c: // 0x664c35c..0x664c391
    // 0x664c35c  xor ecx,ecx
    s.rcx = 0;
    // 0x664c35e  mov rdx,[rbp+0x7E8]
    s.rdx = s.rd<u64>(0x7E8);
    // 0x664c365  mov [rbp+0x38],rdx
    s.wr<u64>(0x38, s.rdx);
    // 0x664c369  mov [rbp+0x40],rcx
    s.wr<u64>(0x40, s.rcx);
    // 0x664c36d  mov [rbp+0x48],al
    s.wr<u8>(0x48, (u8)s.rax);
    // 0x664c370  mov rax,[rbp+0x810]
    s.rax = s.rd<u64>(0x810);
    // 0x664c377  mov [rbp+0x60],rax
    s.wr<u64>(0x60, s.rax);
    // 0x664c37b  movaps xmm0,[rbp+0x800]
    x.xmm0 = s.rd<__m128>(0x800);
    // 0x664c382  movaps [rbp+0x50],xmm0
    s.wr<__m128>(0x50, x.xmm0);
    // 0x664c386  lea rcx,[rbp+0x4E0]
    s.rcx = s.raw(0x4E0);
    // 0x664c38d  lea rdx,[rbp+0x10]
    s.rdx = s.raw(0x10);
    // 0x664c391  call 0x67D0750
    sub_67d0750((void*)s.rcx, (void*)s.rdx);
    // fall through
L_664c558: ;
L_664c55d: ;
L_664c59a: ;
L_664c5a3: ;
L_664c5c6: ;
L_664c5e9: ;
L_664c5f9: ;
L_664c671: ;
L_664c6c9: ;
L_664c70c: ;
L_664c738: ;
L_664c76f: ;
L_664c771: ;
L_664c7a2: ;
L_664c7b9: ;
L_664c7c9: ;
L_664c7ea: ;
L_664c803: ;
L_664c811: ;
L_664c821: ;
L_664c84a: ;
L_664c878: ;
L_664c89c: ;
L_664c8d0: ;
L_664c9b4: ;
L_664c9e3: ;
L_664ca42: ;
L_664ca44: ;
L_664ca59: ;
L_664ca5f: ;
L_664cba6: ;
L_664cba8: ;
L_664cc04: ;
L_664cc08: ;
L_664cdaf: ;
L_664cdd4: ;
L_664cdd6: ;
L_664cdeb: ;
    return 0x664c895;

} // function

} // namespace framebuilder
} // namespace native