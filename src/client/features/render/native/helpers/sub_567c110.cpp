// LIFT 0x567c110 size 0x2da 1.26.62.01 sub_567c110
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567c110.h"
#include "client/features/render/native/helpers/sub_119b5f0.h"


namespace native::helpers {

// Layout assertions (verified against disassembly)
static_assert(offsetof(FrameGraphNode, f0) == 0x0, "FrameGraphNode offset 0x0");
static_assert(offsetof(FrameGraphNode, f10) == 0x10, "FrameGraphNode offset 0x10");
static_assert(offsetof(FrameGraphNode, m00) == 0x18, "FrameGraphNode offset 0x18");
static_assert(offsetof(FrameGraphNode, fd4) == 0xd4, "FrameGraphNode offset 0xd4");
static_assert(offsetof(FrameGraphNode, fe4) == 0xe4, "FrameGraphNode offset 0xe4");
static_assert(offsetof(FrameGraphNode, f108) == 0x108, "FrameGraphNode offset 0x108");
static_assert(offsetof(FrameGraphNode, f110) == 0x110, "FrameGraphNode offset 0x110");
static_assert(offsetof(FrameGraphNode, f118) == 0x118, "FrameGraphNode offset 0x118");
static_assert(offsetof(FrameGraphNode, f120) == 0x120, "FrameGraphNode offset 0x120");
static_assert(sizeof(FrameGraphNode) >= 0x121, "FrameGraphNode sizeof lower bound");

static_assert(offsetof(FrameGraphNodeSrc, f0) == 0x0, "FrameGraphNodeSrc offset 0x0");
static_assert(offsetof(FrameGraphNodeSrc, f10) == 0x10, "FrameGraphNodeSrc offset 0x10");
static_assert(offsetof(FrameGraphNodeSrc, m00) == 0x18, "FrameGraphNodeSrc offset 0x18");
static_assert(offsetof(FrameGraphNodeSrc, fd4) == 0xd4, "FrameGraphNodeSrc offset 0xd4");
static_assert(offsetof(FrameGraphNodeSrc, fe4) == 0xe4, "FrameGraphNodeSrc offset 0xe4");
static_assert(offsetof(FrameGraphNodeSrc, f108) == 0x108, "FrameGraphNodeSrc offset 0x108");
static_assert(offsetof(FrameGraphNodeSrc, f110) == 0x110, "FrameGraphNodeSrc offset 0x110");
static_assert(offsetof(FrameGraphNodeSrc, f118) == 0x118, "FrameGraphNodeSrc offset 0x118");
static_assert(offsetof(FrameGraphNodeSrc, f120) == 0x120, "FrameGraphNodeSrc offset 0x120");
static_assert(sizeof(FrameGraphNodeSrc) >= 0x121, "FrameGraphNodeSrc sizeof lower bound");

LIFT_FN(sub_567c110, "sub_567c110", 0x567c110, sub_567c110, nullptr);

// Verbatim call instructions from the disassembly of [0x567c110, 0x567c3ea) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x567c3a6  call 0x119B5F0
#endif

// 0x567c110..0x567c3ea: single basic block (straight-line code)
FrameGraphNode* sub_567c110(FrameGraphNode* dest, const FrameGraphNodeSrc* src) {
    // 0x567c110..0x567c3e9: prologue and body
    // 0x567c110  push rsi
    // 0x567c111  push rdi
    // 0x567c112  sub rsp,0x28
    // 0x567c116  mov rdi,rdx        ; rdi = src
    // 0x567c119  mov rsi,rcx        ; rsi = dest
    // 0x567c11c  mov rax,[rdx+0x10] ; R src+0x10
    // 0x567c120  mov [rcx+0x10],rax ; W dest+0x10
    dest->f10 = src->f10;

    // 0x567c124  movups xmm0,[rdx]  ; R src+0x0 (16 bytes)
    // 0x567c127  movups [rcx],xmm0  ; W dest+0x0
    dest->f0[0] = src->f0[0];
    dest->f0[1] = src->f0[1];

    // 0x567c12a..0x567c376: copy 47 floats from src+0x18 to dest+0x18 (each 4 bytes)
    // 0x567c12a  movss xmm0,[rdx+0x18] ; 0x567c12f  movss [rcx+0x18],xmm0
    dest->m00 = src->m00;
    // 0x567c134  movss xmm0,[rdx+0x1C] ; 0x567c139  movss [rcx+0x1C],xmm0
    dest->m01 = src->m01;
    // 0x567c13e  movss xmm0,[rdx+0x20] ; 0x567c143  movss [rcx+0x20],xmm0
    dest->m02 = src->m02;
    // 0x567c148  movss xmm0,[rdx+0x24] ; 0x567c14d  movss [rcx+0x24],xmm0
    dest->m03 = src->m03;
    // 0x567c152  movss xmm0,[rdx+0x28] ; 0x567c157  movss [rcx+0x28],xmm0
    dest->m10 = src->m10;
    // 0x567c15c  movss xmm0,[rdx+0x2C] ; 0x567c161  movss [rcx+0x2C],xmm0
    dest->m11 = src->m11;
    // 0x567c166  movss xmm0,[rdx+0x30] ; 0x567c16b  movss [rcx+0x30],xmm0
    dest->m12 = src->m12;
    // 0x567c170  movss xmm0,[rdx+0x34] ; 0x567c175  movss [rcx+0x34],xmm0
    dest->m13 = src->m13;
    // 0x567c17a  movss xmm0,[rdx+0x38] ; 0x567c17f  movss [rcx+0x38],xmm0
    dest->m20 = src->m20;
    // 0x567c184  movss xmm0,[rdx+0x3C] ; 0x567c189  movss [rcx+0x3C],xmm0
    dest->m21 = src->m21;
    // 0x567c18e  movss xmm0,[rdx+0x40] ; 0x567c193  movss [rcx+0x40],xmm0
    dest->m22 = src->m22;
    // 0x567c198  movss xmm0,[rdx+0x44] ; 0x567c19d  movss [rcx+0x44],xmm0
    dest->m23 = src->m23;
    // 0x567c1a2  movss xmm0,[rdx+0x48] ; 0x567c1a7  movss [rcx+0x48],xmm0
    dest->m30 = src->m30;
    // 0x567c1ac  movss xmm0,[rdx+0x4C] ; 0x567c1b1  movss [rcx+0x4C],xmm0
    dest->m31 = src->m31;
    // 0x567c1b6  movss xmm0,[rdx+0x50] ; 0x567c1bb  movss [rcx+0x50],xmm0
    dest->m32 = src->m32;
    // 0x567c1c0  movss xmm0,[rdx+0x54] ; 0x567c1c5  movss [rcx+0x54],xmm0
    dest->m33 = src->m33;
    // 0x567c1ca  movss xmm0,[rdx+0x58] ; 0x567c1cf  movss [rcx+0x58],xmm0
    dest->f58 = src->f58;
    // 0x567c1d4  movss xmm0,[rdx+0x5C] ; 0x567c1d9  movss [rcx+0x5C],xmm0
    dest->f5c = src->f5c;
    // 0x567c1de  movss xmm0,[rdx+0x60] ; 0x567c1e3  movss [rcx+0x60],xmm0
    dest->f60 = src->f60;
    // 0x567c1e8  movss xmm0,[rdx+0x64] ; 0x567c1ed  movss [rcx+0x64],xmm0
    dest->f64 = src->f64;
    // 0x567c1f2  movss xmm0,[rdx+0x68] ; 0x567c1f7  movss [rcx+0x68],xmm0
    dest->f68 = src->f68;
    // 0x567c1fc  movss xmm0,[rdx+0x6C] ; 0x567c201  movss [rcx+0x6C],xmm0
    dest->f6c = src->f6c;
    // 0x567c206  movss xmm0,[rdx+0x70] ; 0x567c20b  movss [rcx+0x70],xmm0
    dest->f70 = src->f70;
    // 0x567c210  movss xmm0,[rdx+0x74] ; 0x567c215  movss [rcx+0x74],xmm0
    dest->f74 = src->f74;
    // 0x567c21a  movss xmm0,[rdx+0x78] ; 0x567c21f  movss [rcx+0x78],xmm0
    dest->f78 = src->f78;
    // 0x567c224  movss xmm0,[rdx+0x7C] ; 0x567c229  movss [rcx+0x7C],xmm0
    dest->f7c = src->f7c;
    // 0x567c22e  movss xmm0,[rdx+0x80] ; 0x567c236  movss [rcx+0x80],xmm0
    dest->f80 = src->f80;
    // 0x567c23e  movss xmm0,[rdx+0x84] ; 0x567c246  movss [rcx+0x84],xmm0
    dest->f84 = src->f84;
    // 0x567c24e  movss xmm0,[rdx+0x88] ; 0x567c256  movss [rcx+0x88],xmm0
    dest->f88 = src->f88;
    // 0x567c25e  movss xmm0,[rdx+0x8C] ; 0x567c266  movss [rcx+0x8C],xmm0
    dest->f8c = src->f8c;
    // 0x567c26e  movss xmm0,[rdx+0x90] ; 0x567c276  movss [rcx+0x90],xmm0
    dest->f90 = src->f90;
    // 0x567c27e  movss xmm0,[rdx+0x94] ; 0x567c286  movss [rcx+0x94],xmm0
    dest->f94 = src->f94;
    // 0x567c28e  movss xmm0,[rdx+0x98] ; 0x567c296  movss [rcx+0x98],xmm0
    dest->f98 = src->f98;
    // 0x567c29e  movss xmm0,[rdx+0x9C] ; 0x567c2a6  movss [rcx+0x9C],xmm0
    dest->f9c = src->f9c;
    // 0x567c2ae  movss xmm0,[rdx+0xA0] ; 0x567c2b6  movss [rcx+0xA0],xmm0
    dest->fa0 = src->fa0;
    // 0x567c2be  movss xmm0,[rdx+0xA4] ; 0x567c2c6  movss [rcx+0xA4],xmm0
    dest->fa4 = src->fa4;
    // 0x567c2ce  movss xmm0,[rdx+0xA8] ; 0x567c2d6  movss [rcx+0xA8],xmm0
    dest->fa8 = src->fa8;
    // 0x567c2de  movss xmm0,[rdx+0xAC] ; 0x567c2e6  movss [rcx+0xAC],xmm0
    dest->fac = src->fac;
    // 0x567c2ee  movss xmm0,[rdx+0xB0] ; 0x567c2f6  movss [rcx+0xB0],xmm0
    dest->fb0 = src->fb0;
    // 0x567c2fe  movss xmm0,[rdx+0xB4] ; 0x567c306  movss [rcx+0xB4],xmm0
    dest->fb4 = src->fb4;
    // 0x567c30e  movss xmm0,[rdx+0xB8] ; 0x567c316  movss [rcx+0xB8],xmm0
    dest->fb8 = src->fb8;
    // 0x567c31e  movss xmm0,[rdx+0xBC] ; 0x567c326  movss [rcx+0xBC],xmm0
    dest->fbc = src->fbc;
    // 0x567c32e  movss xmm0,[rdx+0xC0] ; 0x567c336  movss [rcx+0xC0],xmm0
    dest->fc0 = src->fc0;
    // 0x567c33e  movss xmm0,[rdx+0xC4] ; 0x567c346  movss [rcx+0xC4],xmm0
    dest->fc4 = src->fc4;
    // 0x567c34e  movss xmm0,[rdx+0xC8] ; 0x567c356  movss [rcx+0xC8],xmm0
    dest->fc8 = src->fc8;
    // 0x567c35e  movss xmm0,[rdx+0xCC] ; 0x567c366  movss [rcx+0xCC],xmm0
    dest->fcc = src->fcc;
    // 0x567c36e  movss xmm0,[rdx+0xD0] ; 0x567c376  movss [rcx+0xD0],xmm0
    dest->fd0 = src->fd0;

    // 0x567c37e  movups xmm0,[rdx+0xD4] ; R src+0xD4 (16 bytes)
    // 0x567c385  movups [rcx+0xD4],xmm0  ; W dest+0xD4
    dest->fd4[0] = src->fd4[0];
    dest->fd4[1] = src->fd4[1];

    // 0x567c38c  mov eax,[rdx+0xE4]     ; R src+0xE4 (4 bytes)
    // 0x567c392  mov [rcx+0xE4],eax     ; W dest+0xE4
    dest->fe4 = src->fe4;

    // 0x567c398  add rcx,0xE8           ; dest += 0xE8
    // 0x567c39f  add rdx,0xE8           ; src += 0xE8
    // 0x567c3a6  call 0x119B5F0         ; sub_119b5f0(dest+0xE8, src+0xE8)
    sub_119b5f0(
        reinterpret_cast<sub_119b5f0_rcx*>(reinterpret_cast<char*>(dest) + 0xE8),
        reinterpret_cast<sub_119b5f0_rdx*>(const_cast<char*>(reinterpret_cast<const char*>(src) + 0xE8))
    );

    // 0x567c3ab  mov eax,[rdi+0x110]    ; R original_src+0x110
    // 0x567c3b1  mov [rsi+0x110],eax    ; W original_dest+0x110
    dest->f110 = src->f110;

    // 0x567c3b7  mov rax,[rdi+0x108]    ; R original_src+0x108
    // 0x567c3be  mov [rsi+0x108],rax    ; W original_dest+0x108
    dest->f108 = src->f108;

    // 0x567c3c5  mov rax,[rdi+0x118]    ; R original_src+0x118
    // 0x567c3cc  mov [rsi+0x118],rax    ; W original_dest+0x118
    dest->f118 = src->f118;

    // 0x567c3d3  movzx eax,byte ptr [rdi+0x120] ; R original_src+0x120 (1 byte, zero-extended)
    // 0x567c3da  mov [rsi+0x120],al                  ; W original_dest+0x120
    dest->f120 = src->f120;

    // 0x567c3e0  mov rax,rsi           ; return dest (original rcx)
    // 0x567c3e3  add rsp,0x28
    // 0x567c3e7  pop rdi
    // 0x567c3e8  pop rsi
    // 0x567c3e9  ret
    return dest;
}

} // namespace native::helpers