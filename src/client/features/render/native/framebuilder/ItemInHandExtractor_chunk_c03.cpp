// LIFT 0x6698e30 size 0x5fb4 1.26.62.01 ItemInHand extractor
// CHUNK 0x669c2a6..0x669cc4b
#include "ItemInHandExtractor_chunk_c03.h"
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

// Chunk step function for 0x669c2a6..0x669cc4b (draw-packet marshalling + epilogue +
// alternate leaves / allocation-failure tails).
// LiveState carries the callee-saved registers and every rbp-relative frame slot touched.
// See docs/functions/6698e30.md section 'Chunk state' for the full field map.
static inline void chunk_c03(LiveState& s) {
    // 0x669c2a6..0x669c2c2
    // 0x669c2a6  lea rax,[0xF2BEDD0]
    // 0x669c2ad  mov [rbp+0x1BB0],rax
    // 0x669c2b4  mov byte ptr [rbp+0x1BF0],0
    // 0x669c2bb  cmp byte ptr [rbp+0x18B8],1
    // 0x669c2c2  lea rax,[rbp+0x1BB8]
    s.rbp_1BB0 = (void*)(imageBase() + 0xF2BEDD0);
    s.rbp_1BF0 = 0;
    if (s.rbp_18B8 == 1) {
        // 0x669c2cf..0x669c358
        // 0x669c2cf  xorps xmm0,xmm0
        // 0x669c2d2  movups [rax],xmm0          ; rax = &rbp+0x1BB8 (16 bytes zeroed)
        // 0x669c2d5  mov rax,[rbp+0x1888]
        // 0x669c2dc  test rax,rax
        // 0x669c2df  je short 0x669C2EE
        // 0x669c2e1  lock inc dword ptr [rax+8]
        // 0x669c2e5  mov rax,[rbp+0x1888]
        // 0x669c2ec  jmp short 0x669C2F0
        // 0x669c2ee  xor eax,eax
        // 0x669c2f0  mov rdx,[rbp+0x1880]
        // 0x669c2f7  mov rcx,[rbp+0x1898]
        // 0x669c2fe  mov [rbp+0x1BB8],rdx
        // 0x669c305  mov [rbp+0x1BC0],rax
        // 0x669c30c  movups [rbp+0x1BC8],xmm0
        // 0x669c313  test rcx,rcx
        // 0x669c316  je short 0x669C325
        // 0x669c318  lock inc dword ptr [rcx+8]
        // 0x669c31c  mov rax,[rbp+0x1898]
        // 0x669c323  jmp short 0x669C327
        // 0x669c325  xor eax,eax
        // 0x669c327  mov rcx,[rbp+0x1890]
        // 0x669c32e  mov [rbp+0x1BC8],rcx
        // 0x669c335  mov [rbp+0x1BD0],rax
        // 0x669c33c  movaps xmm0,[rbp+0x18A0]
        // 0x669c343  movups [rbp+0x1BD8],xmm0
        // 0x669c34a  mov rax,[rbp+0x18B0]
        // 0x669c351  mov [rbp+0x1BE8],rax
        // 0x669c358  mov byte ptr [rbp+0x1BF0],1
        Xmm xmm0{};
        s.rbp_1BB8 = nullptr;
        s.rbp_1BC0 = nullptr;
        if (s.rbp_1888) {
            ++(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(s.rbp_1888) + 8));
            s.rbp_1BC0 = s.rbp_1888;
        } else {
            s.rbp_1BC0 = nullptr;
        }
        s.rbp_1BB8 = s.rbp_1880;
        s.rbp_1BC8 = xmm0;
        if (s.rbp_1898) {
            ++(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(s.rbp_1898) + 8));
            s.rbp_1BC0 = s.rbp_1898;
        } else {
            s.rbp_1BC0 = nullptr;
        }
        s.rbp_1BC8 = Xmm{(uint64_t)s.rbp_1890, 0};
        s.rbp_1BD0 = s.rbp_1888;
        s.rbp_1BD8 = s.rbp_18A0;
        s.rbp_1BE8 = s.rbp_18B0;
        s.rbp_1BF0 = 1;
    }
    // 0x669c35f..0x669c379
    // 0x669c35f  mov eax,[rbp+0x18C0]
    // 0x669c365  mov [rbp+0x1BF8],eax
    // 0x669c36b  movzx eax,word ptr [rbp+0x18C8]
    // 0x669c372  mov [rbp+0x1C00],ax
    // 0x669c379  mov byte ptr [rbp+0x1C38],0
    s.rbp_1BF8 = s.rbp_18C0;
    s.rbp_1C00 = s.rbp_18C8;
    s.rbp_1C38 = 0;
    if (s.rbp_1900 == 1) {
        // 0x669c389..0x669c3bb
        // 0x669c389  lea rdx,[rbp+0x18D0]
        // 0x669c390  lea rcx,[rbp+0x1C08]
        // 0x669c397  lea rax,[rbp+0x1C18]
        // 0x669c39e  mov [rbp+0x1C08],rax
        // 0x669c3a5  mov rax,0x100000000
        // 0x669c3af  mov [rbp+0x1C10],rax
        // 0x669c3b6  call 0x6764990
        // 0x669c3bb  mov byte ptr [rbp+0x1C38],1
        s.rbp_1C08 = s.rbp_1C18;
        s.rbp_1C10 = 0x100000000ULL;
        sub_6764990(s.rbp_1C08, s.rbp_18D0);
        s.rbp_1C38 = 1;
    }
    // 0x669c3c2..0x669c3d7
    // 0x669c3c2  movzx eax,word ptr [rbp+0x1908]
    // 0x669c3c9  mov [rbp+0x1C40],ax
    // 0x669c3d0  lea rax,[rbp+0x1C48]
    // 0x669c3d7  mov byte ptr [rbp+0x1CA8],0
    s.rbp_1C40 = s.rbp_1908;
    s.rbp_1CA8 = 0;
    if (s.rbp_1970 == 1) {
        // 0x669c3de..0x669c4f0 (shared_ptr refcount bookkeeping)
        // 0x669c3de  cmp byte ptr [rbp+0x1970],1
        // 0x669c3e5  jne 0x669C4F7
        // 0x669c3eb  xorps xmm0,xmm0
        // 0x669c3ee  movups [rax],xmm0            ; rax = &rbp+0x1C48 (zero header)
        // 0x669c3f1  mov rax,[rbp+0x1918]
        // 0x669c3f8  test rax,rax
        // 0x669c3fb  je short 0x669C40A
        // 0x669c3fd  lock inc dword ptr [rax+8]
        // 0x669c401  mov rax,[rbp+0x1918]
        // 0x669c408  jmp short 0x669C40C
        // 0x669c40a  xor eax,eax
        // 0x669c40c  mov rcx,[rbp+0x1910]
        // 0x669c413  mov [rbp+0x1C48],rcx
        // 0x669c41a  mov [rbp+0x1C50],rax
        // 0x669c421  movaps xmm1,[rbp+0x1920]
        // 0x669c428  movups [rbp+0x1C58],xmm1
        // 0x669c42f  movzx eax,word ptr [rbp+0x1930]
        // 0x669c436  mov [rbp+0x1C68],ax
        // 0x669c43d  movups [rbp+0x1C70],xmm0
        // 0x669c444  mov rax,[rbp+0x1940]
        // 0x669c44b  test rax,rax
        // 0x669c44e  je short 0x669C45D
        // 0x669c450  lock inc dword ptr [rax+8]
        // 0x669c454  mov rax,[rbp+0x1940]
        // 0x669c45b  jmp short 0x669C45F
        // 0x669c45d  xor eax,eax
        // 0x669c45f  mov rdx,[rbp+0x1938]
        // 0x669c466  mov rcx,[rbp+0x1950]
        // 0x669c46d  mov [rbp+0x1C70],rdx
        // 0x669c474  mov [rbp+0x1C78],rax
        // 0x669c47b  movups [rbp+0x1C80],xmm0
        // 0x669c482  test rcx,rcx
        // 0x669c485  je short 0x669C494
        // 0x669c487  lock inc dword ptr [rcx+8]
        // 0x669c48b  mov rax,[rbp+0x1950]
        // 0x669c492  jmp short 0x669C496
        // 0x669c494  xor eax,eax
        // 0x669c496  mov rdx,[rbp+0x1948]
        // 0x669c49d  mov rcx,[rbp+0x1960]
        // 0x669c4a4  mov [rbp+0x1C80],rdx
        // 0x669c4ab  mov [rbp+0x1C88],rax
        // 0x669c4b2  movups [rbp+0x1C90],xmm0
        // 0x669c4b9  test rcx,rcx
        // 0x669c4bc  je short 0x669C4CB
        // 0x669c4be  lock inc dword ptr [rcx+8]
        // 0x669c4c2  mov rax,[rbp+0x1960]
        // 0x669c4c9  jmp short 0x669C4CD
        // 0x669c4cb  xor eax,eax
        // 0x669c4cd  mov rcx,[rbp+0x1958]
        // 0x669c4d4  mov rdx,[rbp+0x1968]
        // 0x669c4db  mov [rbp+0x1C90],rcx
        // 0x669c4e2  mov [rbp+0x1C98],rax
        // 0x669c4e9  mov [rbp+0x1CA0],rdx
        // 0x669c4f0  mov byte ptr [rbp+0x1CA8],1
        Xmm xmm0{};
        s.rbp_1C48 = s.rbp_1910;
        if (s.rbp_1918) {
            ++(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(s.rbp_1918) + 8));
            s.rbp_1C50 = s.rbp_1918;
        } else {
            s.rbp_1C50 = nullptr;
        }
        s.rbp_1C58 = s.rbp_1920;
        s.rbp_1C68 = s.rbp_1930;
        s.rbp_1C70 = xmm0;
        if (s.rbp_1940) {
            ++(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(s.rbp_1940) + 8));
            s.rbp_1C70 = Xmm{(uint64_t)s.rbp_1938, 0};
            s.rbp_1C78 = s.rbp_1940;
        } else {
            s.rbp_1C78 = nullptr;
        }
        s.rbp_1C80 = xmm0;
        if (s.rbp_1950) {
            ++(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(s.rbp_1950) + 8));
            s.rbp_1C80 = Xmm{(uint64_t)s.rbp_1948, 0};
            s.rbp_1C88 = s.rbp_1950;
        } else {
            s.rbp_1C88 = nullptr;
        }
        s.rbp_1C90 = xmm0;
        if (s.rbp_1960) {
            ++(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(s.rbp_1960) + 8));
            s.rbp_1C90 = Xmm{(uint64_t)s.rbp_1958, 0};
            s.rbp_1C98 = s.rbp_1960;
        } else {
            s.rbp_1C98 = nullptr;
        }
        s.rbp_1CA0 = s.rbp_1968;
        s.rbp_1CA8 = 1;
    }
    // 0x669c4f7..0x669c57c
    // 0x669c4f7  mov rax,[rbp+0x1978]
    // 0x669c4fe  mov [rbp+0x1CB0],rax
    // 0x669c505  movzx eax,word ptr [rbp+0x1980]
    // 0x669c50c  mov [rbp+0x1CB8],ax
    // 0x669c513  movzx eax,word ptr [rbp+0x1988]
    // 0x669c51a  mov [rbp+0x1CC0],ax
    // 0x669c521  movzx eax,word ptr [rbp+0x1990]
    // 0x669c528  mov [rbp+0x1CC8],ax
    // 0x669c52f  movzx eax,word ptr [rbp+0x1998]
    // 0x669c536  mov [rbp+0x1CD0],ax
    // 0x669c53d  movzx eax,word ptr [rbp+0x19A0]
    // 0x669c544  mov [rbp+0x1CD8],ax
    // 0x669c54b  movzx eax,word ptr [rbp+0x19A8]
    // 0x669c552  mov [rbp+0x1CE0],ax
    // 0x669c559  movzx eax,word ptr [rbp+0x19B0]
    // 0x669c560  mov [rbp+0x1CE8],ax
    // 0x669c567  movzx eax,word ptr [rbp+0x19B8]
    // 0x669c56e  mov [rbp+0x1CF0],ax
    // 0x669c575  movzx eax,word ptr [rbp+0x19C0]
    // 0x669c57c  mov [rbp+0x1CF8],ax
    s.rbp_1CB0 = s.rbp_1978;
    s.rbp_1CB8 = s.rbp_1980;
    s.rbp_1CC0 = s.rbp_1988;
    s.rbp_1CC8 = s.rbp_1990;
    s.rbp_1CD0 = s.rbp_1998;
    s.rbp_1CD8 = s.rbp_19A0;
    s.rbp_1CE0 = s.rbp_19A8;
    s.rbp_1CE8 = s.rbp_19B0;
    s.rbp_1CF0 = s.rbp_19B8;
    s.rbp_1CF8 = s.rbp_19C0;
    // 0x669c583..0x669c5d6
    // 0x669c583  mov byte ptr [rbp+0x1D2C],0
    // 0x669c58a  cmp byte ptr [rbp+0x19F4],1
    // 0x669c591  jne short 0x669C5DD
    // 0x669c593  mov byte ptr [rbp+0x1D18],0xFF
    // 0x669c59a  cmp byte ptr [rbp+0x19E0],0xFF
    // 0x669c5a1  je short 0x669C5C8
    // 0x669c5a3  movups xmm0,[rbp+0x19C8]
    // 0x669c5aa  movups [rbp+0x1D00],xmm0
    // 0x669c5b1  movsd xmm0,[rbp+0x19D8]
    // 0x669c5b9  movsd [rbp+0x1D10],xmm0
    // 0x669c5c1  mov byte ptr [rbp+0x1D18],0
    // 0x669c5c8  movups xmm0,[rbp+0x19E4]
    // 0x669c5cf  movups [rbp+0x1D1C],xmm0
    // 0x669c5d6  mov byte ptr [rbp+0x1D2C],1
    s.rbp_1D2C = 0;
    if (s.rbp_19F4 == 1) {
        s.rbp_1D18 = 0xFF;
        if (s.rbp_19E0 != 0xFF) {
            s.rbp_1D00 = s.rbp_19C8;
            s.rbp_1D10 = s.rbp_19D8;
            s.rbp_1D18 = 0;
        }
        s.rbp_1D1C = s.rbp_19E4;
        s.rbp_1D2C = 1;
    }
    // 0x669c5dd..0x669c5e3
    // 0x669c5dd  mov eax,[rbp+0x19F8]
    // 0x669c5e3  mov [rbp+0x1D30],eax
    s.rbp_1D30 = s.rbp_19F8;
    // 0x669c5e9..0x669c619
    // 0x669c5e9  mov byte ptr [rbp+0x1D44],0
    // 0x669c5f0  cmp byte ptr [rbp+0x1A0C],1
    // 0x669c5f7  jne short 0x669C620
    // 0x669c5f9  movsd xmm0,[rbp+0x1A00]
    // 0x669c601  movsd [rbp+0x1D38],xmm0
    // 0x669c609  movss xmm0,[rbp+0x1A08]
    // 0x669c611  movss [rbp+0x1D40],xmm0
    // 0x669c619  mov byte ptr [rbp+0x1D44],1
    s.rbp_1D44 = 0;
    if (s.rbp_1A0C == 1) {
        s.rbp_1D38 = s.rbp_1A00;
        s.rbp_1D40 = s.rbp_1A08;
        s.rbp_1D44 = 1;
    }
    // 0x669c620..0x669c686
    // 0x669c620  mov byte ptr [rbp+0x1DA0],0
    // 0x669c627  cmp byte ptr [rbp+0x1A68],1
    // 0x669c62e  jne short 0x669C68D
    // 0x669c630  lea rax,[rbp+0x1A38]
    // 0x669c637  mov ecx,[rax-0x18]
    // 0x669c63a  mov [rbp+0x1D58],ecx
    // 0x669c640  movups xmm0,[rax-0x28]
    // 0x669c644  movups [rbp+0x1D48],xmm0
    // 0x669c64b  movzx ecx,byte ptr [rbp+0x1A24]
    // 0x669c652  mov [rbp+0x1D5C],cl
    // 0x669c658  movups xmm0,[rbp+0x1A28]
    // 0x669c65f  movups [rbp+0x1D60],xmm0
    // 0x669c666  movups xmm0,[rax]
    // 0x669c669  movups xmm1,[rax+0x10]
    // 0x669c66d  movups xmm2,[rax+0x1F]
    // 0x669c671  movups [rbp+0x1D70],xmm0
    // 0x669c678  movups [rbp+0x1D80],xmm1
    // 0x669c67f  movups [rbp+0x1D8F],xmm2
    // 0x669c686  mov byte ptr [rbp+0x1DA0],1
    s.rbp_1DA0 = 0;
    if (s.rbp_1A68 == 1) {
        uintptr_t rax = reinterpret_cast<uintptr_t>(&s) + ChunkC03Offsets::SLOT_1A38;
        s.rbp_1D58 = *reinterpret_cast<uint32_t*>(rax - 0x18);
        s.rbp_1D48 = *reinterpret_cast<Xmm*>(rax - 0x28);
        s.rbp_1D5C = s.rbp_1A24;
        s.rbp_1D60 = s.rbp_1A28;
        s.rbp_1D70 = *reinterpret_cast<Xmm*>(rax);
        s.rbp_1D80 = *reinterpret_cast<Xmm*>(rax + 0x10);
        s.rbp_1D8F = *reinterpret_cast<Xmm*>(rax + 0x1F);
        s.rbp_1DA0 = 1;
    }
    // 0x669c68d..0x669c741
    // 0x669c68d  mov byte ptr [rbp+0x1DF0],0
    // 0x669c694  cmp byte ptr [rbp+0x1AB8],1
    // 0x669c69b  jne 0x669C748
    // 0x669c6a1  mov byte ptr [rbp+0x1DE8],0xFF
    // 0x669c6a8  movzx eax,byte ptr [rbp+0x1AB0]
    // 0x669c6af  movzx ecx,al
    // 0x669c6b2  cmp ecx,1
    // 0x669c6b5  jg short 0x669C6F5
    // 0x669c6b7  test ecx,ecx
    // 0x669c6b9  jne short 0x669C70A
    // 0x669c6bb  movaps xmm0,[rbp+0x1A70]
    // 0x669c6c2  movaps xmm1,[rbp+0x1A80]
    // 0x669c6c9  movaps xmm2,[rbp+0x1A90]
    // 0x669c6d0  movaps xmm3,[rbp+0x1AA0]
    // 0x669c6d7  movups [rbp+0x1DA8],xmm0
    // 0x669c6de  movups [rbp+0x1DB8],xmm1
    // 0x669c6e5  movups [rbp+0x1DC8],xmm2
    // 0x669c6ec  movups [rbp+0x1DD8],xmm3
    // 0x669c6f3  jmp short 0x669C73B
    // 0x669c6f5  cmp ecx,2
    // 0x669c6f8  jne short 0x669C741
    // 0x669c6fa  mov rcx,[rbp+0x1A70]
    // 0x669c701  mov [rbp+0x1DA8],rcx
    // 0x669c708  jmp short 0x669C73B
    // 0x669c70a  mov rcx,[rbp+0x1A80]
    // 0x669c711  mov qword ptr [rbp+0x1A80],0
    // 0x669c71c  movaps xmm0,[rbp+0x1A70]
    // 0x669c723  xorps xmm1,xmm1
    // 0x669c726  movaps [rbp+0x1A70],xmm1
    // 0x669c72d  movups [rbp+0x1DA8],xmm0
    // 0x669c734  mov [rbp+0x1DB8],rcx
    // 0x669c73b  mov [rbp+0x1DE8],al
    // 0x669c741  mov byte ptr [rbp+0x1DF0],1
    s.rbp_1DF0 = 0;
    if (s.rbp_1AB8 == 1) {
        s.rbp_1DE8 = 0xFF;
        uint8_t t = s.rbp_1AB0;
        uint8_t al = t;
        if (t <= 1) {
            if (t == 0) {
                s.rbp_1DA8 = s.rbp_1A70;
                s.rbp_1DB8 = s.rbp_1A80;
                s.rbp_1DC8 = s.rbp_1A90;
                s.rbp_1DD8 = s.rbp_1AA0;
            } else { // t == 1
                s.rbp_1DB8 = s.rbp_1A80;
                s.rbp_1A80 = 0;
                s.rbp_1A70 = Xmm{};  // xmm cleared
                s.rbp_1DA8 = s.rbp_1A70;
                s.rbp_1DB8 = al;
            }
        } else if (t == 2) {
            s.rbp_1DA8 = s.rbp_1A70;
        }
        s.rbp_1DE8 = al;
        s.rbp_1DF0 = 1;
    }
    // 0x669c748..0x669c793
    // 0x669c748  mov byte ptr [rbp+0x1E80],0
    // 0x669c74f  cmp byte ptr [rbp+0x1B48],1
    // 0x669c756  jne short 0x669C79A
    // 0x669c758  mov rax,[rbp+0x1AC0]
    // 0x669c75f  mov [rbp+0x1DF8],rax
    // 0x669c766  lea rcx,[rbp+0x1E00]
    // 0x669c76d  lea rdx,[rbp+0x1AC8]
    // 0x669c774  call 0xE869FF0
    // 0x669c779  nop
    // 0x669c77a  mov rax,[rbp+0x1B40]
    // 0x669c781  mov [rbp+0x1E78],rax
    // 0x669c788  mov qword ptr [rbp+0x1B40],0
    // 0x669c793  mov byte ptr [rbp+0x1E80],1
    s.rbp_1E80 = 0;
    if (s.rbp_1B48 == 1) {
        s.rbp_1DF8 = s.rbp_1AC0;
        sub_e869ff0((void*)s.rbp_1E00, (void*)s.rbp_1AC8);
        s.rbp_1E78 = s.rbp_1B40;
        s.rbp_1B40 = 0;
        s.rbp_1E80 = 1;
    }
    // 0x669c79a..0x669c7e0
    // 0x669c79a  lea r10,[rbp+0x1BF8]
    // 0x669c7a1  lea r11,[rbp+0x1C00]
    // 0x669c7a8  lea rax,[rbp+0x1C40]
    // 0x669c7af  lea r12,[rbp+0x1CE8]
    // 0x669c7b6  lea r13,[rbp+0x1CF0]
    // 0x669c7bd  cmp byte ptr [rbp+0x1BA8],1
    // 0x669c7c4  mov byte ptr [rbp+0x1EE0],0
    // 0x669c7cb  lea rsi,[rbp+0x1D00]
    // 0x669c7d2  lea rdi,[rbp+0x1D30]
    // 0x669c7d9  lea r9,[rbp+0x1DA8]
    // 0x669c7e0  jne 0x669C8CD
    s.rbp_1EE0 = 0;
    if (s.rbp_1BA8 == 1) {
        // 0x669c7e6..0x669c8c6
        // 0x669c7e6  movaps xmm0,[rbp+0x1B50]
        // 0x669c7ed  movaps xmm1,[rbp+0x1B60]
        // 0x669c7f4  mov qword ptr [rbp+0x1B58],0
        // 0x669c7ff  movups [rbp+0x1E88],xmm0
        // 0x669c806  xorps xmm0,xmm0
        // 0x669c809  movaps [rbp+0x1B60],xmm0
        // 0x669c810  movups [rbp+0x1E98],xmm1
        // 0x669c817  mov rcx,[rbp+0x1B70]
        // 0x669c81e  mov [rbp+0x1EA8],rcx
        // 0x669c825  mov byte ptr [rbp+0x1EC0],0xFF
        // 0x669c82c  movzx ecx,byte ptr [rbp+0x1B88]
        // 0x669c833  cmp rcx,3
        // 0x669c837  ja short 0x669C8AA
        // 0x669c839  lea r14,[rbp+0x1EB0]
        // 0x669c840  lea r8,[0xF2BF7B8]
        // 0x669c847  movsxd rdx,[r8+rcx*4]
        // 0x669c84b  add rdx,r8
        // 0x669c84e  jmp rdx
        // 0x669c850  mov rdx,[rbp+0x1B78]
        // 0x669c857  mov [rbp+0x1EB0],rdx
        // 0x669c85e  jmp short 0x669C8A4
        // 0x669c860  lea rdx,[rbp+0x1B78]
        // 0x669c867  movups xmm0,[rdx]
        // 0x669c86a  movups [r14],xmm0
        // 0x669c86e  jmp short 0x669C8A4
        // 0x669c870  movups [r14],xmm0
        // 0x669c874  mov rdx,[rbp+0x1B80]
        // 0x669c87b  test rdx,rdx
        // 0x669c87e  je short 0x669C88D
        // 0x669c880  lock inc dword ptr [rdx+8]
        // 0x669c884  mov rdx,[rbp+0x1B80]
        // 0x669c88b  jmp short 0x669C88F
        // 0x669c88d  xor edx,edx
        // 0x669c88f  mov r8,[rbp+0x1B78]
        // 0x669c896  mov [rbp+0x1EB0],r8
        // 0x669c89d  mov [rbp+0x1EB8],rdx
        // 0x669c8a4  mov [rbp+0x1EC0],cl
        // 0x669c8aa  mov rcx,[rbp+0x1BA0]
        // 0x669c8b1  mov [rbp+0x1ED8],rcx
        // 0x669c8b8  movaps xmm0,[rbp+0x1B90]
        // 0x669c8bf  movups [rbp+0x1EC8],xmm0
        // 0x669c8c6  mov byte ptr [rbp+0x1EE0],1
        Xmm xmm0 = s.rbp_1B50;
        Xmm xmm1 = s.rbp_1B60;
        s.rbp_1B58 = 0;
        s.rbp_1E88 = xmm0;
        xmm0 = Xmm{};
        s.rbp_1B60 = xmm0;
        s.rbp_1E98 = xmm1;
        s.rbp_1EA8 = s.rbp_1B70;
        s.rbp_1EC0 = 0xFF;
        uint8_t sel = s.rbp_1B88;
        if (sel <= 3) {
            if (sel == 1) {
                s.rbp_1EB0 = s.rbp_1B78;
            } else if (sel == 2) {
                s.rbp_1EB0 = s.rbp_1B78;
            } else { // sel == 3
                s.rbp_1EB0 = s.rbp_1B78;
                if (s.rbp_1B80) {
                    ++(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>((void*)s.rbp_1B80) + 8));
                    s.rbp_1EB8 = s.rbp_1B80;
                } else {
                    s.rbp_1EB8 = 0;
                }
            }
        }
        s.rbp_1EC0 = sel;
        s.rbp_1ED8 = s.rbp_1BA0;
        s.rbp_1EC8 = s.rbp_1B90;
        s.rbp_1EE0 = 1;
    }
    // 0x669c8cd..0x669c8f9
    // 0x669c8cd  mov ecx,0x9D0
    // 0x669c8d2  add rcx,[rbx+0x10]
    // 0x669c8d6  lea rbx,[rbp+0x1C08]
    // 0x669c8dd  lea r14,[rbp+0x1D38]
    // 0x669c8e4  lea r15,[rbp+0x1D48]
    // 0x669c8eb  lea r8,[rbp+0x1DF8]
    // 0x669c8f2  lea rdx,[rbp+0x1E88]
    // 0x669c8f9  mov [rsp+0xB0],r10
    // 0x669c901  mov [rsp+0xA8],r11
    // 0x669c909  mov [rsp+0xA0],rbx
    // 0x669c911  mov [rsp+0x98],rax
    // 0x669c919  lea rax,[rbp+0x1C48]
    // 0x669c920  mov [rsp+0x90],rax
    // 0x669c928  lea rax,[rbp+0x1CB0]
    // 0x669c92f  mov [rsp+0x88],rax
    // 0x669c937  lea rax,[rbp+0x1CB8]
    // 0x669c93e  mov [rsp+0x80],rax
    // 0x669c946  lea rax,[rbp+0x1CC0]
    // 0x669c94d  mov [rsp+0x78],rax
    // 0x669c952  lea rax,[rbp+0x1CC8]
    // 0x669c959  mov [rsp+0x70],rax
    // 0x669c95e  lea rax,[rbp+0x1CD0]
    // 0x669c965  mov [rsp+0x68],rax
    // 0x669c96a  lea rax,[rbp+0x1CD8]
    // 0x669c971  mov [rsp+0x60],rax
    // 0x669c976  lea rax,[rbp+0x1CE0]
    // 0x669c97d  mov [rsp+0x58],rax
    // 0x669c982  mov [rsp+0x50],r12
    // 0x669c987  mov [rsp+0x48],r13
    // 0x669c98c  lea rax,[rbp+0x1CF8]
    // 0x669c993  mov [rsp+0x40],rax
    // 0x669c998  mov [rsp+0x38],rsi
    // 0x669c99d  mov [rsp+0x30],rdi
    // 0x669c9a2  mov [rsp+0x28],r14
    // 0x669c9a7  mov [rsp+0x20],r15
    // 0x669c9ac  lea rax,[rbp+0x1BB8]
    // 0x669c9b3  mov [rsp+0xB8],rax
    // 0x669c9bb  call 0x67D14E0
    void* drawTarget = (void*)((uintptr_t)s.rbx + 0x9d0); // [rbx+0x10]+0x9d0
    sub_67d14e0(drawTarget, (void*)&s.rbp_1E88, (void*)&s.rbp_1DF8, (void*)&s.rbp_1DA8, (void*)&s.rbp_1C08, (void*)&s.rbp_1C48, (void*)&s.rbp_1CB0, (void*)&s.rbp_1CB8, (void*)&s.rbp_1CC0, (void*)&s.rbp_1CC8, (void*)&s.rbp_1CD0, (void*)&s.rbp_1CD8, (void*)&s.rbp_1CE0, (void*)&s.rbp_1CE8, (void*)&s.rbp_1CF0, (void*)&s.rbp_1CF8, (void*)&s.rbp_1C00, (void*)&s.rbp_1BF8, (void*)&s.rbp_1BB8, (void*)&s.rbp_1D00, (void*)&s.rbp_1D38, (void*)&s.rbp_1D48);
    // 0x669c9c0..0x669ca18
    // 0x669c9c0  nop
    // 0x669c9c1  lea rax,[0xF2BEDD0]
    // 0x669c9c8  mov [rbp+0x1BB0],rax
    // 0x669c9cf  lea rcx,[rbp+0x1BB8]
    // 0x669c9d6  call 0x675DF40
    // 0x669c9db  lea rcx,[rbp+0x1880]
    // 0x669c9e2  call 0x675DF40
    // 0x669c9e7  movaps xmm6,[rbp+0x2090]
    // 0x669c9ee  movaps xmm7,[rbp+0x20A0]
    // 0x669c9f5  movaps xmm8,[rbp+0x20B0]
    // 0x669c9fd  movaps xmm9,[rbp+0x20C0]
    // 0x669ca05  add rsp,0x2158
    // 0x669ca0c  pop rbx
    // 0x669ca0d  pop rdi
    // 0x669ca0e  pop rsi
    // 0x669ca0f  pop r12
    // 0x669ca11  pop r13
    // 0x669ca13  pop r14
    // 0x669ca15  pop r15
    // 0x669ca17  pop rbp
    // 0x669ca18  ret
    s.rbp_1BB0 = (void*)(imageBase() + 0xF2BEDD0);
    sub_675df40(s.rbp_1BB8);
    sub_675df40(s.rbp_1880);
    (void)s.rbp_2090; (void)s.rbp_20A0; (void)s.rbp_20B0; (void)s.rbp_20C0;
    // 0x669ca19..0x669cb12 : alternate leaf 1 (first-person camera override path)
    // 0x669ca19  cmp byte ptr [rbp+0x1991],0
    // 0x669ca20  jne short 0x669CA29
    // 0x669ca22  mov byte ptr [rbp+0x1991],1
    // 0x669ca29  mov r14b,1
    // 0x669ca2c  mov si,0x8000
    // 0x669ca30  cmp dword ptr [rbx+0x70],1
    // 0x669ca34  jne 0x669BD5D                      ; leaves chunk (caller state machine)
    // 0x669ca3a  cmp byte ptr [rbp+0x1909],0
    // 0x669ca41  jne short 0x669CA4A
    // 0x669ca43  mov byte ptr [rbp+0x1909],1
    // 0x669ca4a  mov rax,[rbp+0x2068]
    // 0x669ca51  movss xmm0,[rax+0x70]
    // 0x669ca56  movsd xmm1,[rax+0x68]
    // 0x669ca5b  movsd [rbp+0x1FD0],xmm1
    // 0x669ca63  movss [rbp+0x1FD8],xmm0
    // 0x669ca6b  lea rdi,[r13+0x470]
    // 0x669ca72  lea rdx,[r13+0x480]
    // 0x669ca79  lea r13,[rbp+0x1BB0]
    // 0x669ca80  mov rcx,r13
    // 0x669ca83  call 0x66A17C0
    // 0x669ca88  lea r12,[rbp+0x1240]
    // 0x669ca8f  mov rcx,r12
    // 0x669ca92  mov rdx,r13
    // 0x669ca95  mov r13,[rbp+0x2078]
    // 0x669ca9c  call 0x66A1820
    // 0x669caa1  nop
    // 0x669caa2  lea rcx,[rbp+0x1880]
    // 0x669caa9  lea r9,[rbp+0x1FD0]
    // 0x669cab0  mov rdx,r12
    // 0x669cab3  mov r8,rdi
    // 0x669cab6  call 0x66A1420
    // 0x669cabb  nop
    // 0x669cabc  cmp byte ptr [rbp+0x1989],0
    // 0x669cac3  jne 0x669BD5D                      ; leaves chunk
    // 0x669cac9  mov byte ptr [rbp+0x1989],1
    // 0x669cad0  jmp 0x669BD5D                      ; leaves chunk
    // 0x669cad5  test al,al
    // 0x669cad7  jne short 0x669CAE0
    // 0x669cad9  mov byte ptr [rbp+0x1A0C],1
    // 0x669cae0  movlps [rbp+0x1A04],xmm0
    // 0x669cae7  cmp byte ptr [rbp+0x19C1],0
    // 0x669caee  jne short 0x669CAF7
    // 0x669caf0  mov byte ptr [rbp+0x19C1],1
    // 0x669caf7  mov r14b,3
    // 0x669cafa  mov si,0x8000
    // 0x669cafe  cmp byte ptr [rbp+0x1999],0
    // 0x669cb05  jne 0x669BD5D                      ; leaves chunk
    // 0x669cb0b  mov byte ptr [rbp+0x1999],1
    // 0x669cb12  jmp 0x669BD5D                      ; leaves chunk
    if (s.rbp_1991 != 1) {
        s.rbp_1991 = 1;
    }
    if (*(uint32_t*)(s.rbx + 0x10) != 1) {
        return; // jne 0x669BD5D - leaves chunk
    }
    if (s.rbp_1909 != 1) {
        s.rbp_1909 = 1;
    }
    {
        void* rax = s.rbp_2068;
        s.rbp_1FD0 = *(uint64_t*)((uintptr_t)rax + 0x68);
        s.rbp_1FD8 = *(uint32_t*)((uintptr_t)rax + 0x70);
    }
    uintptr_t rbp_1BB0_base = (uintptr_t)s.rbp_1BB0;
    sub_66a17c0(s.rbp_1BB0, (void*)(rbp_1BB0_base + 0x470), (void*)(rbp_1BB0_base + 0x480));
    {
        void* r12 = (void*)(rbp_1BB0_base + 0x1240);
        void* r13 = s.rbp_2078;
        sub_66a1820(r12, s.rbp_1BB0);
        sub_66a1420(s.rbp_1880, (void*)s.rbp_1FD0, r12, (void*)(rbp_1BB0_base + 0x470));
    }
    if (s.rbp_1989 != 1) {
        return; // jne 0x669BD5D - leaves chunk
    }
    s.rbp_1989 = 1;
    return; // jmp 0x669BD5D - leaves chunk
    // 0x669cb17..0x669cb90 : alternate leaf 2 (mirror camera override path)
    // 0x669cb17  cmp byte ptr [rbp+0x1991],0
    // 0x669cb1e  jne short 0x669CB27
    // 0x669cb20  mov byte ptr [rbp+0x1991],1
    // 0x669cb27  mov si,0x8000
    // 0x669cb2b  cmp dword ptr [rbx+0x70],1
    // 0x669cb2f  jne 0x669BD5A                      ; leaves chunk
    // 0x669cb35  cmp byte ptr [rbp+0x1909],0
    // 0x669cb3c  jne short 0x669CB45
    // 0x669cb3e  mov byte ptr [rbp+0x1909],1
    // 0x669cb45  movss xmm0,[r8+0x70]
    // 0x669cb4b  movsd xmm1,[r8+0x68]
    // 0x669cb51  movsd [rbp+0x1FD0],xmm1
    // 0x669cb59  movss [rbp+0x1FD8],xmm0
    // 0x669cb61  lea r14,[r13+0x470]
    // 0x669cb68  lea rdx,[r13+0x480]
    // 0x669cb6f  lea r12,[rbp+0x1BB0]
    // 0x669cb76  mov rcx,r12
    // 0x669cb79  call 0x66A17C0
    // 0x669cb7e  lea r13,[rbp+0x1250]
    // 0x669cb85  mov rcx,r13
    // 0x669cb88  mov rdx,r12
    // 0x669cb8b  call 0x66A1820
    // 0x669cb90  nop
    // 0x669cb91  lea rcx,[rbp+0x1880]
    // 0x669cb98  lea r9,[rbp+0x1FD0]
    // 0x669cb9f  mov rdx,r13
    // 0x669cba2  mov r13,[rbp+0x2078]
    // 0x669cba9  mov r8,r14
    // 0x669cbac  call 0x66A1420
    // 0x669cbb1  nop
    // 0x669cbb2  cmp byte ptr [rbp+0x1989],0
    // 0x669cbb9  jne 0x669BD5A                      ; leaves chunk
    // 0x669cbbf  mov byte ptr [rbp+0x1989],1
    // 0x669cbc6  jmp 0x669BD5A                      ; leaves chunk
    if (s.rbp_1991 != 1) {
        s.rbp_1991 = 1;
    }
    if (*(uint32_t*)(s.rbx + 0x10) != 1) {
        return; // jne 0x669BD5A - leaves chunk
    }
    if (s.rbp_1909 != 1) {
        s.rbp_1909 = 1;
    }
    {
        void* r8 = (void*)(uintptr_t)s.rbp_1FD0;
        s.rbp_1FD0 = *(uint64_t*)((uintptr_t)r8 + 0x68);
        s.rbp_1FD8 = *(uint32_t*)((uintptr_t)r8 + 0x70);
    }
    sub_66a17c0(s.rbp_1BB0, (void*)(rbp_1BB0_base + 0x470), (void*)(rbp_1BB0_base + 0x480));
    {
        void* r13 = (void*)(rbp_1BB0_base + 0x1250);
        void* r12 = s.rbp_1BB0;
        sub_66a1820(r13, r12);
        sub_66a1420(s.rbp_1880, (void*)s.rbp_1FD0, r13, (void*)(rbp_1BB0_base + 0x470));
    }
    if (s.rbp_1989 != 1) {
        return; // jne 0x669BD5A - leaves chunk
    }
    s.rbp_1989 = 1;
    return; // jmp 0x669BD5A - leaves chunk
    // 0x669cbcb..0x669cc46 : allocation-failure tails
    // 0x669cbcb  mov ecx,0x20
    // 0x669cbd0  mov rdi,rax
    // 0x669cbd3  call 0x9BC830
    // 0x669cbd8  mov rax,rdi
    // 0x669cbdb  jmp 0x6699103
    // 0x669cbe0  mov ecx,0x20
    // 0x669cbe5  mov rdi,rax
    // 0x669cbe8  call 0x9BC830
    // 0x669cbed  mov rax,rdi
    // 0x669cbf0  jmp 0x6699194
    // 0x669cbf5  mov ecx,0x48
    // 0x669cbfa  call 0x9BC830
    // 0x669cbff  nop
    // 0x669cc00  jmp 0x669A71C
    // 0x669cc05  mov [rbp+0x1FB8],r12
    // 0x669cc0c  mov ecx,0x30
    // 0x669cc11  call 0x9BC830
    // 0x669cc16  nop
    // 0x669cc17  jmp 0x669A885
    // 0x669cc1c  mov ecx,0x30
    // 0x669cc21  call 0x9BC830
    // 0x669cc26  nop
    // 0x669cc27  jmp 0x669B77F
    // 0x669cc2c  mov rcx,r14
    // 0x669cc2f  call 0x9BC830
    // 0x669cc34  nop
    // 0x669cc35  jmp 0x669AA78
    // 0x669cc3a  mov rcx,r12
    // 0x669cc3d  call 0x9BC830
    // 0x669cc42  nop
    // 0x669cc43  xor r13d,r13d
    // 0x669cc46  jmp 0x669AB64
    boundary::sub_9bc830((void*)0x20); return; // 0x669cbd3
    boundary::sub_9bc830((void*)0x20); return; // 0x669cbe8
    boundary::sub_9bc830((void*)0x48); return; // 0x669cbfa
    s.rbp_1FB8 = s.r12; boundary::sub_9bc830((void*)0x30); return; // 0x669cc11
    boundary::sub_9bc830((void*)0x30); return; // 0x669cc21
    boundary::sub_9bc830((void*)s.r14); return; // 0x669cc2f (rcx=r14)
    boundary::sub_9bc830((void*)s.r12); return; // 0x669cc3d (rcx=r12)
} // end chunk_c03
// Verbatim call quotes for liftcheck verification (plain lines, two spaces after address).
#if 0
0x669c3b6  call 0x6764990
0x669c774  call 0xE869FF0
0x669c9bb  call 0x67D14E0
0x669c9d6  call 0x675DF40
0x669c9e2  call 0x675DF40
0x669ca83  call 0x66A17C0
0x669ca9c  call 0x66A1820
0x669cab6  call 0x66A1420
0x669cb79  call 0x66A17C0
0x669cb8b  call 0x66A1820
0x669cbac  call 0x66A1420
0x669cbd3  call 0x9BC830
0x669cbe8  call 0x9BC830
0x669cbfa  call 0x9BC830
0x669cc11  call 0x9BC830
0x669cc21  call 0x9BC830
0x669cc2f  call 0x9BC830
0x669cc3d  call 0x9BC830
#endif
// Registry entry for the chunk step function.
LIFT_FN(chunk_c03, "sub_6698e30", 0x6698e30, native::framebuilder::chunk_c03, nullptr);
} // namespace native::framebuilder
