// LIFT 0x67750c0 size 0x2d4 1.26.62.01 sub_67750c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67750c0.h"


namespace native::helpers {

LIFT_FN(sub_67750c0, "sub_67750c0", 0x67750c0, sub_67750c0, nullptr);

// Verbatim call instructions from the disassembly of [0x67750c0, 0x6775394) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67752a8  call 0xE869FF0
#endif

// Forward declaration for the callee at 0xE869FF0
extern "C" void sub_e869ff0(void* dst, const void* src);

void sub_67750c0(sub_67750c0_rcx* dst, const sub_67750c0_rdx* src1, const sub_67750c0_r8* src2, sub_67750c0_r9* src3, const sub_67750c0_rax* arg5, const void* arg6, const void* arg7) {
    // 0x67750c0..0x6775185: basic block 0
    // Prologue and initial data copies from arg7 (rdx) and arg6 (rcx) to dst (r9)
    // 0x67750c0  push rbp
    // 0x67750c1  push rsi
    // 0x67750c2  push rdi
    // 0x67750c3  push rbx
    // 0x67750c4  sub rsp,0x38
    // 0x67750c8  lea rbp,[rsp+0x30]
    // 0x67750cd  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x67750d5  mov rbx,r9            ; rbx = src3
    // 0x67750d8  mov rdi,r8            ; rdi = src2
    // 0x67750db  mov rsi,rdx           ; rsi = src1
    // 0x67750de  mov r9,rcx            ; r9 = dst
    // 0x67750e1  mov rax,[rbp+0x50]    ; rax = arg5
    // 0x67750e5  mov rcx,[rbp+0x58]    ; rcx = arg6
    // 0x67750e9  mov rdx,[rbp+0x60]    ; rdx = arg7
    // 0x67750ed  mov r8d,[rdx+0x10]    ; r8d = arg7+0x10 (u32)
    // 0x67750f1  mov [r9+0x14],r8d     ; dst+0x14 = arg7+0x10
    // 0x67750f5  movups xmm0,[rdx]     ; xmm0 = arg7+0x00 (16 bytes)
    // 0x67750f8  movups [r9+4],xmm0    ; dst+0x04 = xmm0
    // 0x67750fd  movzx r8d,byte ptr [rdx+0x14]
    // 0x6775102  mov [r9+0x18],r8b     ; dst+0x18 = arg7+0x14 (u8)
    // 0x6775106  movss xmm0,[rdx+0x18]
    // 0x677510b  movss [r9+0x1C],xmm0  ; dst+0x1C = arg7+0x18 (float)
    // 0x6775111  movss xmm0,[rdx+0x1C]
    // 0x6775116  movss [r9+0x20],xmm0  ; dst+0x20 = arg7+0x1C (float)
    // 0x677511c  movss xmm0,[rdx+0x20]
    // 0x6775121  movss [r9+0x24],xmm0  ; dst+0x24 = arg7+0x20 (float)
    // 0x6775127  movss xmm0,[rdx+0x24]
    // 0x677512c  movss [r9+0x28],xmm0  ; dst+0x28 = arg7+0x24 (float)
    // 0x6775132  movups xmm0,[rdx+0x28]
    // 0x6775136  movups xmm1,[rdx+0x38]
    // 0x677513a  movups xmm2,[rdx+0x47]
    // 0x677513e  movups [r9+0x2C],xmm0 ; dst+0x2C = arg7+0x28 (16 bytes)
    // 0x6775143  movups [r9+0x3C],xmm1 ; dst+0x3C = arg7+0x38 (16 bytes)
    // 0x6775148  movups [r9+0x4B],xmm2 ; dst+0x4B = arg7+0x47 (16 bytes, unaligned)
    // 0x677514d  movss xmm0,[rcx]      ; xmm0 = arg6+0x00 (float)
    // 0x6775151  movss [r9+0x5C],xmm0  ; dst+0x5C = arg6+0x00
    // 0x6775157  movss xmm0,[rcx+4]    ; xmm0 = arg6+0x04 (float)
    // 0x677515c  movss [r9+0x60],xmm0  ; dst+0x60 = arg6+0x04
    // 0x6775162  movss xmm0,[rcx+8]    ; xmm0 = arg6+0x08 (float)
    // 0x6775167  movss [r9+0x64],xmm0  ; dst+0x64 = arg6+0x08
    // 0x677516d  mov byte ptr [r9+0xA8],0xFF ; dst+0xA8 = 0xFF
    // 0x6775175  movzx ecx,byte ptr [rax+0x40] ; cl = arg5+0x40 (u8)
    // 0x6775179  movzx edx,cl          ; edx = cl (zero-extended)
    // 0x677517c  cmp edx,1
    // 0x677517f  jg 0x677525C          ; if (edx > 1) goto loc_677525c
    // -> if edx > 1 goto L_0x677525c
    // -> if edx <= 1 goto L_0x6775185
    L_0x67750c0:;
    {
        // Copy from arg7 (rdx) to dst
        dst->f14 = *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(arg7) + 0x10);
        
        // movups [dst+4], [arg7+0] - 16 bytes
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x04) = 
            *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(arg7) + 0x00);
        
        dst->f18 = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(arg7) + 0x14);
        
        // Float copies from arg7
        dst->f1c = *reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(arg7) + 0x18);
        dst->f20 = *reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(arg7) + 0x1C);
        dst->f24 = *reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(arg7) + 0x20);
        dst->f28 = *reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(arg7) + 0x24);
        
        // 16-byte copies from arg7
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x2C) = 
            *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(arg7) + 0x28);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x3C) = 
            *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(arg7) + 0x38);
        // Unaligned 16-byte copy from arg7+0x47 to dst+0x4B
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x4B) = 
            *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(arg7) + 0x47);
        
        // Float copies from arg6 (rcx)
        dst->f5c = *reinterpret_cast<const float*>(arg6);
        dst->f60 = *reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(arg6) + 0x04);
        dst->f64 = *reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(arg6) + 0x08);
        
        dst->fa8 = 0xFF;
        
        std::uint8_t cl = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(arg5) + 0x40);
        std::uint32_t edx = cl;
        
        if (edx > 1) {
            goto L_0x677525c;
        }
    }

    // 0x6775185..0x677518d: basic block 1
    // 0x6775185  test edx,edx
    // 0x6775187  jne 0x677526A       ; if (edx != 0) goto loc_677526a
    // -> if edx != 0 goto L_0x677526a
    // -> if edx == 0 goto L_0x677518d
    L_0x6775185:;
    {
        std::uint8_t cl = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(arg5) + 0x40);
        std::uint32_t edx = cl;
        if (edx != 0) {
            goto L_0x677526a;
        }
    }

    // 0x677518d..0x677525c: basic block 2 (edx == 0)
    // Copy 16 floats from arg5 (rax) to dst+0x68 through dst+0xA4
    // 0x677518d  movss xmm0,[rax]
    // 0x6775191  movss [r9+0x68],xmm0  ; dst+0x68 = arg5+0x00
    // 0x6775197  movss xmm0,[rax+4]
    // 0x677519c  movss [r9+0x6C],xmm0  ; dst+0x6C = arg5+0x04
    // ... (16 floats total: arg5+0x00 through arg5+0x3C -> dst+0x68 through dst+0xA4)
    // 0x677525a  jmp short 0x6775288   ; goto loc_6775288
    // -> if jmp goto L_0x6775288
    L_0x677518d:;
    {
        const float* src = reinterpret_cast<const float*>(arg5);
        dst->f68[0] = src[0];   // +0x00 -> +0x68
        dst->f68[1] = src[1];   // +0x04 -> +0x6C (overlaps f68[1] but struct has f68[2])
        // The struct defines f68 as float[2] at 0x68, then f78 at 0x78
        // So we need to write to the correct offsets
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0x68) = src[0];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0x6C) = src[1];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0x70) = src[2];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0x74) = src[3];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0x78) = src[4];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0x7C) = src[5];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0x80) = src[6];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0x84) = src[7];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0x88) = src[8];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0x8C) = src[9];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0x90) = src[10];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0x94) = src[11];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0x98) = src[12];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0x9C) = src[13];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0xA0) = src[14];
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dst) + 0xA4) = src[15];
        goto L_0x6775288;
    }

    // 0x677525c..0x6775261: basic block 3 (edx > 1)
    // 0x677525c  cmp edx,2
    // 0x677525f  jne short 0x677528F ; if (edx != 2) goto loc_677528f
    // -> if edx != 2 goto L_0x677528f
    // -> if edx == 2 goto L_0x6775261
    L_0x677525c:;
    {
        std::uint8_t cl = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(arg5) + 0x40);
        std::uint32_t edx = cl;
        if (edx != 2) {
            goto L_0x677528f;
        }
    }

    // 0x6775261..0x677526a: basic block 4 (edx == 2)
    // 0x6775261  mov rax,[rax]       ; rax = *arg5
    // 0x6775264  mov [r9+0x68],rax   ; dst+0x68 = rax (8 bytes)
    // 0x6775268  jmp short 0x6775288 ; goto loc_6775288
    // -> if jmp goto L_0x6775288
    L_0x6775261:;
    {
        std::uint64_t rax_val = *reinterpret_cast<const std::uint64_t*>(arg5);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x68) = rax_val;
        goto L_0x6775288;
    }

    // 0x677526a..0x6775288: basic block 5 (edx == 1)
    // 0x677526a  mov rdx,[rax+0x10]  ; rdx = arg5+0x10
    // 0x677526e  mov qword ptr [rax+0x10],0 ; arg5+0x10 = 0
    // 0x6775276  movups xmm0,[rax]   ; xmm0 = arg5+0x00 (16 bytes)
    // 0x6775279  xorps xmm1,xmm1     ; xmm1 = 0
    // 0x677527c  movups [rax],xmm1   ; arg5+0x00 = 0 (16 bytes)
    // 0x677527f  movups [r9+0x68],xmm0 ; dst+0x68 = xmm0 (16 bytes)
    // 0x6775284  mov [r9+0x78],rdx   ; dst+0x78 = rdx
    // -> if fallthrough goto L_0x6775288
    L_0x677526a:;
    {
        std::uint64_t rdx_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(const_cast<sub_67750c0_rax*>(arg5)) + 0x10);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(const_cast<sub_67750c0_rax*>(arg5)) + 0x10) = 0;
        
        __m128 xmm0 = *reinterpret_cast<const __m128*>(arg5);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(const_cast<sub_67750c0_rax*>(arg5)) + 0x00) = _mm_setzero_ps();
        
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x68) = xmm0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x78) = rdx_val;
    }

    // 0x6775288..0x677528f: basic block 6
    // 0x6775288  mov [r9+0xA8],cl    ; dst+0xA8 = cl (original byte from arg5+0x40)
    // -> if fallthrough goto L_0x677528f
    L_0x6775288:;
    {
        std::uint8_t cl = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(arg5) + 0x40);
        dst->fa8 = cl;
    }

    // 0x677528f..0x6775319: basic block 7
    // 0x677528f  mov rax,[rbx]       ; rax = src3+0x00
    // 0x6775292  mov [r9+0xB0],rax   ; dst+0xB0 = rax
    // 0x6775299  lea rcx,[r9+0xB8]   ; rcx = &dst+0xB8
    // 0x67752a0  lea rdx,[rbx+8]     ; rdx = &src3+8
    // 0x67752a4  mov [rbp-8],r9      ; save dst
    // 0x67752a8  call 0xE869FF0      ; sub_e869ff0(dst+0xB8, src3+8)
    // 0x67752ad  nop
    // 0x67752ae  mov rax,[rbx+0x80]  ; rax = src3+0x80
    // 0x67752b5  mov rcx,[rbp-8]     ; rcx = dst
    // 0x67752b9  mov [rcx+0x130],rax ; dst+0x130 = rax
    // 0x67752c0  mov qword ptr [rbx+0x80],0 ; src3+0x80 = 0
    // 0x67752cb  movzx eax,word ptr [rdi] ; eax = src2+0x00 (u16)
    // 0x67752ce  mov [rcx+0x138],ax  ; dst+0x138 = ax (u16)
    // 0x67752d5  movups xmm0,[rsi]   ; xmm0 = src1+0x00 (16 bytes)
    // 0x67752d8  movups xmm1,[rsi+0x10] ; xmm1 = src1+0x10 (16 bytes)
    // 0x67752dc  mov qword ptr [rsi+8],0 ; src1+0x08 = 0
    // 0x67752e4  xorps xmm2,xmm2     ; xmm2 = 0
    // 0x67752e7  movups [rsi+0x10],xmm2 ; src1+0x10 = 0 (16 bytes)
    // 0x67752eb  movups [rcx+0x140],xmm0 ; dst+0x140 = xmm0
    // 0x67752f2  movups [rcx+0x150],xmm1 ; dst+0x150 = xmm1
    // 0x67752f9  mov rax,[rsi+0x20]  ; rax = src1+0x20
    // 0x67752fd  mov [rcx+0x160],rax ; dst+0x160 = rax
    // 0x6775304  mov byte ptr [rcx+0x178],0xFF ; dst+0x178 = 0xFF
    // 0x677530b  movzx r10d,byte ptr [rsi+0x38] ; r10d = src1+0x38 (u8)
    // 0x6775310  cmp r10,3
    // 0x6775314  mov rax,rcx         ; rax = dst
    // 0x6775317  ja short 0x6775375  ; if (r10 > 3) goto loc_6775375
    // -> if r10 > 3 goto L_0x6775375
    // -> if r10 <= 3 goto L_0x6775319
    L_0x677528f:;
    {
        std::uint64_t rax_val = *reinterpret_cast<const std::uint64_t*>(src3);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0xB0) = rax_val;
        
        void* dst_b8 = reinterpret_cast<std::uint8_t*>(dst) + 0xB8;
        const void* src3_8 = reinterpret_cast<const std::uint8_t*>(src3) + 0x08;
        sub_e869ff0(dst_b8, src3_8);
        
        std::uint64_t src3_80 = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(src3) + 0x80);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x130) = src3_80;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(const_cast<sub_67750c0_r9*>(src3)) + 0x80) = 0;
        
        std::uint16_t src2_0 = *reinterpret_cast<const std::uint16_t*>(src2);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x138) = src2_0;
        
        __m128 xmm0 = *reinterpret_cast<const __m128*>(src1);
        __m128 xmm1 = *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(src1) + 0x10);
        
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(const_cast<sub_67750c0_rdx*>(src1)) + 0x08) = 0;
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(const_cast<sub_67750c0_rdx*>(src1)) + 0x10) = _mm_setzero_ps();
        
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x140) = xmm0;
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x150) = xmm1;
        
        std::uint64_t src1_20 = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(src1) + 0x20);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x160) = src1_20;
        
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x178) = 0xFF;
        
        std::uint8_t r10b = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(src1) + 0x38);
        std::uint32_t r10d = r10b;
        
        if (r10d > 3) {
            goto L_0x6775375;
        }
    }

    // 0x6775319..0x6775335: basic block 8 (r10 <= 3, jump table dispatch)
    // 0x6775319  lea rcx,[rax+0x168] ; rcx = &dst+0x168
    // 0x6775320  lea rdx,[rsi+0x28]  ; rdx = &src1+0x28
    // 0x6775324  lea r8,[0xF2BFEAC]  ; r8 = jump table address
    // 0x677532b  movsxd r9,[r8+r10*4] ; r9 = sign-extended jump table entry
    // 0x677532f  add r9,r8           ; r9 = absolute target address
    // 0x6775332  jmp r9              ; jump to case handler
    // Jump table at 0xF2BFEAC (relative to image base):
    //   case 0: 0x677536e (block 14)
    //   case 1: 0x6775335 (block 9)
    //   case 2: 0x677533d (block 10)
    //   case 3: 0x6775345 (block 11)
    // -> switch(r10) { case 0: goto L_0x677536e; case 1: goto L_0x6775335; case 2: goto L_0x677533d; case 3: goto L_0x6775345; }
    L_0x6775319:;
    {
        void* rcx_ptr = reinterpret_cast<std::uint8_t*>(dst) + 0x168;
        const void* rdx_ptr = reinterpret_cast<const std::uint8_t*>(src1) + 0x28;
        std::uint8_t r10b = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(src1) + 0x38);
        
        switch (r10b) {
            case 0: goto L_0x677536e;
            case 1: goto L_0x6775335;
            case 2: goto L_0x677533d;
            case 3: goto L_0x6775345;
            default: goto L_0x677536e; // Should not happen due to ja check
        }
    }

    // 0x6775335..0x677533d: basic block 9 (case 1)
    // 0x6775335  mov rdx,[rdx]       ; rdx = *src1+0x28
    // 0x6775338  mov [rcx],rdx       ; dst+0x168 = rdx (8 bytes)
    // 0x677533b  jmp short 0x677536E ; goto loc_677536e
    // -> if jmp goto L_0x677536e
    L_0x6775335:;
    {
        std::uint64_t rdx_val = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(src1) + 0x28);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x168) = rdx_val;
        goto L_0x677536e;
    }

    // 0x677533d..0x6775345: basic block 10 (case 2)
    // 0x677533d  movups xmm0,[rdx]   ; xmm0 = src1+0x28 (16 bytes)
    // 0x6775340  movups [rcx],xmm0   ; dst+0x168 = xmm0 (16 bytes)
    // 0x6775343  jmp short 0x677536E ; goto loc_677536e
    // -> if jmp goto L_0x677536e
    L_0x677533d:;
    {
        __m128 xmm0 = *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(src1) + 0x28);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x168) = xmm0;
        goto L_0x677536e;
    }

    // 0x6775345..0x6775354: basic block 11 (case 3)
    // 0x6775345  xorps xmm0,xmm0     ; xmm0 = 0
    // 0x6775348  movups [rcx],xmm0   ; dst+0x168 = 0 (16 bytes)
    // 0x677534b  mov rcx,[rsi+0x30]  ; rcx = src1+0x30
    // 0x677534f  test rcx,rcx
    // 0x6775352  je short 0x6775358  ; if (src1+0x30 == 0) goto loc_6775358
    // -> if src1+0x30 == 0 goto L_0x6775358
    // -> if src1+0x30 != 0 goto L_0x6775354
    L_0x6775345:;
    {
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x168) = _mm_setzero_ps();
        
        std::uint64_t rcx_val = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(src1) + 0x30);
        if (rcx_val == 0) {
            goto L_0x6775358;
        }
        
        // 0x6775354..0x6775358: basic block 12
        // 0x6775354  lock inc dword ptr [rcx+8] ; atomic increment refcount at src1+0x30+8
        // -> if fallthrough goto L_0x6775358
        L_0x6775354:;
        {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx_val + 8));
        }
    }

    // 0x6775358..0x677536e: basic block 13
    // 0x6775358  mov rcx,[rsi+0x28]  ; rcx = src1+0x28
    // 0x677535c  mov [rax+0x168],rcx ; dst+0x168 = rcx
    // 0x6775363  mov rcx,[rsi+0x30]  ; rcx = src1+0x30
    // 0x6775367  mov [rax+0x170],rcx ; dst+0x170 = rcx
    // -> if fallthrough goto L_0x677536e
    L_0x6775358:;
    {
        std::uint64_t src1_28 = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(src1) + 0x28);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x168) = src1_28;
        
        std::uint64_t src1_30 = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(src1) + 0x30);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x170) = src1_30;
    }

    // 0x677536e..0x6775375: basic block 14 (case 0 and fallthrough from cases 1,2)
    // 0x677536e  mov [rax+0x178],r10b ; dst+0x178 = r10b (case index)
    // -> if fallthrough goto L_0x6775375
    L_0x677536e:;
    {
        std::uint8_t r10b = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(src1) + 0x38);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x178) = r10b;
    }

    // 0x6775375..0x6775394: basic block 15 (epilogue)
    // 0x6775375  mov rcx,[rsi+0x50]  ; rcx = src1+0x50
    // 0x6775379  mov [rax+0x190],rcx ; dst+0x190 = rcx
    // 0x6775380  movups xmm0,[rsi+0x40] ; xmm0 = src1+0x40 (16 bytes)
    // 0x6775384  movups [rax+0x180],xmm0 ; dst+0x180 = xmm0
    // 0x677538b  add rsp,0x38
    // 0x677538f  pop rbx
    // 0x6775390  pop rdi
    // 0x6775391  pop rsi
    // 0x6775392  pop rbp
    // 0x6775393  ret
    // -> (fall-through / ret / end)
    L_0x6775375:;
    {
        std::uint64_t src1_50 = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(src1) + 0x50);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x190) = src1_50;
        
        __m128 xmm0 = *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(src1) + 0x40);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x180) = xmm0;
        
        return;
    }
}

} // namespace native::helpers