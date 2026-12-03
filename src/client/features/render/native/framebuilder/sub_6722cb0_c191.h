#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_size = 0x998;     // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;  // rbp = rsp + 0x80 after prologue

// Offsets addressed by chunk 192/207 (range 0x6729c39..0x672a18c).
constexpr uint64_t kStack_6722cb0_c191_slot_808 = 0x808;    // 0x6729c39  mov rax,[rbp+0x808]
constexpr uint64_t kStack_6722cb0_c191_slot_568 = 0x568;    // 0x6729c55  lea rax,[rbp+0x568] (base for xmm6 stores)
constexpr uint64_t kStack_6722cb0_c191_slot_818 = 0x818;    // 0x6729cae  mov [rbp+0x818],al / 0x6729d43  mov [rbp+0x818],al / 0x6729e3c  mov [rbp+0x818],al / 0x6729ebf  mov [rbp+0x818],al / 0x6729ef4  mov [rbp+0x818],al / 0x6729fe2  mov [rbp+0x818],al / 0x672a02b  mov [rbp+0x818],al / 0x672a06f  mov [rbp+0x818],al / 0x672a0a3  mov [rbp+0x818],al / 0x672a0f1  mov [rbp+0x818],al / 0x672a130  mov [rbp+0x818],al / 0x672a17e  movzx edx,byte ptr [rbp+0x818]
constexpr uint64_t kStack_6722cb0_c191_slot_500 = 0x500;    // 0x6729ccc  movzx eax,word ptr [rbp+0x500] / 0x6729d25  mov [rbp+0x570],ax / 0x6729e1e  mov [rbp+0x58c],ax / 0x6729ea2  mov [rbp+0x576],ax / 0x6729f0e  mov [rbp+0x5a2],ax / 0x6729f42  mov [rbp+0x588],ax / 0x672a00d  mov [rbp+0x58a],ax / 0x672a086  mov [rbp+0x5ec],ax / 0x672a113  mov [rbp+0x59a],ax
constexpr uint64_t kStack_6722cb0_c191_slot_560 = 0x560;    // 0x6729d08  mov [rbp+0x560],1 / 0x6729e87  mov [rbp+0x560],0x4009 / 0x6729e92  mov [rbp+0x560],0x2007009 / 0x672a0fc  mov [rbp+0x560],0x4000000002207009 / 0x672a14a  lea rdx,[rbp+0x560] / 0x672a163  lea r8,[rbp+0x560]
constexpr uint64_t kStack_6722cb0_c191_slot_570 = 0x570;    // 0x6729d25  mov [rbp+0x570],ax
constexpr uint64_t kStack_6722cb0_c191_slot_576 = 0x576;    // 0x6729ea2  mov [rbp+0x576],ax
constexpr uint64_t kStack_6722cb0_c191_slot_58c = 0x58c;    // 0x6729e1e  mov [rbp+0x58c],ax
constexpr uint64_t kStack_6722cb0_c191_slot_58a = 0x58a;    // 0x672a00d  mov [rbp+0x58a],ax
constexpr uint64_t kStack_6722cb0_c191_slot_588 = 0x588;    // 0x6729f42  mov [rbp+0x588],ax
constexpr uint64_t kStack_6722cb0_c191_slot_59a = 0x59a;    // 0x672a113  mov [rbp+0x59a],ax
constexpr uint64_t kStack_6722cb0_c191_slot_5a2 = 0x5a2;    // 0x6729f0e  mov [rbp+0x5a2],ax
constexpr uint64_t kStack_6722cb0_c191_slot_5ec = 0x5ec;    // 0x672a086  mov [rbp+0x5ec],ax
constexpr uint64_t kStack_6722cb0_c191_slot_378 = 0x378;    // 0x6729f75  mov rax,[rbp+0x378]
constexpr uint64_t kStack_6722cb0_c191_slot_380 = 0x380;    // 0x6729f83  lea rdx,[rbp+0x380]
constexpr uint64_t kStack_6722cb0_c191_slot_3f8 = 0x3f8;    // 0x6729f90  mov rax,[rbp+0x3f8] / 0x6729f9e  mov [rbp+0x3f8],0
constexpr uint64_t kStack_6722cb0_c191_slot_4a8 = 0x4a8;    // 0x6729d59  lea rcx,[rbp+0x4a8]
constexpr uint64_t kStack_6722cb0_c191_slot_4bc = 0x4bc;    // 0x6729d6c  movzx eax,byte ptr [rbp+0x4bc]
constexpr uint64_t kStack_6722cb0_c191_slot_4c0 = 0x4c0;    // 0x6729d76  movss xmm0,dword ptr [rbp+0x4c0]
constexpr uint64_t kStack_6722cb0_c191_slot_4c4 = 0x4c4;    // 0x6729d83  movss xmm0,dword ptr [rbp+0x4c4]
constexpr uint64_t kStack_6722cb0_c191_slot_4c8 = 0x4c8;    // 0x6729d90  movss xmm0,dword ptr [rbp+0x4c8]
constexpr uint64_t kStack_6722cb0_c191_slot_4cc = 0x4cc;    // 0x6729d9d  movss xmm0,dword ptr [rbp+0x4cc]
constexpr uint64_t kStack_6722cb0_c191_slot_458 = 0x458;    // 0x6729ed3  lea rdx,[rbp+0x458]
constexpr uint64_t kStack_6722cb0_c191_slot_400 = 0x400;    // 0x6729f1c  lea rdx,[rbp+0x400]
constexpr uint64_t kStack_6722cb0_c191_slot_370 = 0x370;    // 0x672a18c  lea rcx,[rbp+0x370]
constexpr uint64_t kObj_6722cb0_c191 = 0x1233E1B0;          // 0x6729c97/0x6729cf3/0x6729d2c/0x6729e25/0x6729e6b/0x6729ea9/0x6729eb0/0x6729f29/0x6729f50/0x6729fcd/0x672a014/0x672a05a/0x672a061/0x672a0dd/0x672a11a/0x672a170  mov rcx,[0x1233E1B0] (global object)
constexpr uint64_t kVtableSlot_6722cb0_c191 = 0x10;         // 0x6729ca1/0x6729cf6/0x6729d36/0x6729e2f/0x6729e75/0x6729eb3/0x6729f33/0x6729f57/0x6729fe0/0x672a021/0x672a064/0x672a09b/0x672a0e0/0x672a121/0x672a177  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c191 = 0xF99FFA0;      // 0x6729ca7/0x6729d01/0x6729d3c/0x6729e35/0x6729e80/0x6729eb9/0x6729fe9/0x672a02a/0x672a06f/0x672a09d/0x672a0eb/0x672a12a/0x672a17e  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)
constexpr uint8_t  kByte_6722cb0_c191_4A = 0x4A;            // 0x6729ca5/0x6729d3a/0x6729e33/0x6729e79/0x6729eb7/0x6729f59/0x672a022/0x672a09b/0x672a128  mov dl,0x4A
constexpr uint64_t kConst_6722cb0_c191_9D0 = 0x9D0;         // 0x6729c44  mov eax,0x9D0
constexpr uint64_t kConst_6722cb0_c191_1 = 1;               // 0x6729d08  mov [rbp+0x560],1
constexpr uint64_t kConst_6722cb0_c191_4009 = 0x4009;       // 0x6729e87  mov [rbp+0x560],0x4009
constexpr uint64_t kConst_6722cb0_c191_2007009 = 0x2007009; // 0x6729e92  mov [rbp+0x560],0x2007009
constexpr uint64_t kConst_6722cb0_c191_4000000002207009 = 0x4000000002207009ui64; // 0x672a0fc  movabs rax,0x4000000002207009
constexpr uint32_t kImm_6722cb0_c191_C8 = 0xC8;             // 0x672a141  mov r8d,0xC8
constexpr uint32_t kShr_6722cb0_c191_1 = 1;                 // 0x6729d21  shr eax,1 / 0x672a103  shr eax,1 / 0x672a10c  shr eax,1
constexpr uint32_t kShr_6722cb0_c191_3 = 3;                 // 0x6729e13  shr eax,3 / 0x6729f03  shr eax,3 / 0x6729f30  shr eax,3 / 0x672a002  shr eax,3 / 0x672a07d  shr eax,3 / 0x672a10a  shr eax,3
constexpr uint32_t kDec_6722cb0_c191_1 = 1;                 // 0x6729d23  dec eax / 0x6729e1c  dec eax / 0x6729f0c  dec eax / 0x6729f40  dec eax / 0x672a00b  dec eax / 0x672a07f  dec eax / 0x672a10c  dec eax
constexpr uint32_t kMul_6722cb0_c191_FFFF8BA3 = 0xFFFF8BA3; // 0x6729e16  imul eax,eax,0xffff8ba3 / 0x6729f3a  imul eax,eax,0xffff8ba3
constexpr uint32_t kMul_6722cb0_c191_FFFF8E39 = 0xFFFF8E39; // 0x6729f06  imul eax,eax,0xffff8e39
constexpr uint32_t kMul_6722cb0_c191_FFFFF0F1 = 0xFFFFF0F1; // 0x672a005  imul eax,eax,0xfffff0f1
constexpr uint64_t kOff_6722cb0_c191_r14_8a8 = 0x8a8;       // 0x6729cb4  mov rdx,[r14+0x8a8] / 0x6729cce  add qword ptr [r14+0x8a8],2
constexpr uint64_t kOff_6722cb0_c191_r14_8b0 = 0x8b0;       // 0x6729cbb  cmp rdx,[r14+0x8b0]
constexpr uint64_t kOff_6722cb0_c191_r14_8a0 = 0x8a0;       // 0x6729cd8  lea rcx,[r14+0x8a0]
constexpr uint64_t kOff_6722cb0_c191_r14_758 = 0x758;       // 0x6729d49  mov rdx,[r14+0x758] / 0x6729dcb  add qword ptr [r14+0x758],0x58
constexpr uint64_t kOff_6722cb0_c191_r14_760 = 0x760;       // 0x6729d50  cmp rdx,[r14+0x760]
constexpr uint64_t kOff_6722cb0_c191_r14_860 = 0x860;       // 0x6729e42  mov rdx,[r14+0x860] / 0x6729e55  mov qword ptr [r14+0x860],rdx
constexpr uint64_t kOff_6722cb0_c191_r14_868 = 0x868;       // 0x6729e49  cmp rdx,[r14+0x868]
constexpr uint64_t kOff_6722cb0_c191_r14_750 = 0x750;       // 0x6729dd5  lea rcx,[r14+0x750] / 0x6729e0c  sub eax,[r14+0x750]
constexpr uint64_t kOff_6722cb0_c191_r14_858 = 0x858;       // 0x6729e5e  lea rcx,[r14+0x858]
constexpr uint64_t kOff_6722cb0_c191_r14_648 = 0x648;       // 0x6729ec5  lea rcx,[r14+0x648]
constexpr uint64_t kOff_6722cb0_c191_r14_650 = 0x650;       // 0x6729ef5  mov eax,[r14+0x650]
constexpr uint64_t kOff_6722cb0_c191_r14_780 = 0x780;       // 0x6729f15  lea rcx,[r14+0x780] / 0x6729f29  mov eax,[r14+0x780]
constexpr uint64_t kOff_6722cb0_c191_r14_788 = 0x788;       // 0x6729f29  mov eax,[r14+0x788]
constexpr uint64_t kOff_6722cb0_c191_r14_770 = 0x770;       // 0x6729f65  mov rdi,[r14+0x770] / 0x6729fa9  add qword ptr [r14+0x770],0x88
constexpr uint64_t kOff_6722cb0_c191_r14_778 = 0x778;       // 0x6729f6c  cmp rdi,[r14+0x778]
constexpr uint64_t kImm_6722cb0_c191_58 = 0x58;             // 0x6729dcb  add qword ptr [r14+0x758],0x58
constexpr uint64_t kImm_6722cb0_c191_88 = 0x88;             // 0x6729fa9  add qword ptr [r14+0x770],0x88
constexpr uint64_t kOff_6722cb0_c191_r14_768 = 0x768;       // 0x6729fb6  lea rcx,[r14+0x768]
constexpr uint64_t kOff_6722cb0_c191_r14_2d8 = 0x2d8;       // 0x672a031  mov rdx,[r14+0x2d8] / 0x672a044  mov qword ptr [r14+0x2d8],rdx
constexpr uint64_t kOff_6722cb0_c191_r14_2e0 = 0x2e0;       // 0x672a038  cmp rdx,[r14+0x2e0]
constexpr uint64_t kOff_6722cb0_c191_r14_2d0 = 0x2d0;       // 0x672a04d  lea rcx,[r14+0x2d0] / 0x672a076  mov eax,[r14+0x2d0]
constexpr uint64_t kOff_6722cb0_c191_r14_6b0 = 0x6b0;       // 0x672a0aa  mov rdx,[r14+0x6b0] / 0x672a0bd  mov qword ptr [r14+0x6b0],rdx
constexpr uint64_t kOff_6722cb0_c191_r14_6b8 = 0x6b8;       // 0x672a0b1  cmp rdx,[r14+0x6b8]
constexpr uint64_t kOff_6722cb0_c191_r14_6a8 = 0x6a8;       // 0x672a0c6  mov rcx,r14; add rcx,0x6a8 / 0x672a103  mov eax,[r14+0x6a8]
constexpr uint64_t kOff_6722cb0_c191_r14_8 = 0x8;           // 0x672a137  mov rdx,[r14+8] / 0x672a156  add qword ptr [r14+8],0xc8
constexpr uint64_t kOff_6722cb0_c191_r14_10 = 0x10;         // 0x672a13b  cmp rdx,[r14+0x10]
constexpr uint64_t kOff_6722cb0_c191_rbx_80 = 0x80;         // 0x6729daa  movups xmm0,[rbx+0x80]
constexpr uint64_t kOff_6722cb0_c191_rbx_90 = 0x90;         // 0x6729db1  movups xmm1,[rbx+0x90]
constexpr uint64_t kOff_6722cb0_c191_rbx_9f = 0x9f;         // 0x6729db8  movups xmm2,[rbx+0x9f]
constexpr uintptr_t kCallee_6722cb0_c191_5aba5c0 = 0x5ABA5C0;   // 0x6729c4c  call 0x5ABA5C0 (sub_5aba5c0, in lift set)
constexpr uintptr_t kCallee_6722cb0_c191_1ef6f90 = 0x1EF6F90;   // 0x6729ce6  call 0x1EF6F90 (boundary, docs/data/native_boundary.tsv)
constexpr uintptr_t kCallee_6722cb0_c191_6760a80 = 0x6760A80;   // 0x6729de3  call 0x6760A80 (sub_6760a80, in lift set)
constexpr uintptr_t kCallee_6722cb0_c191_6760e60 = 0x6760E60;   // 0x6729e65/0x672a054/0x672a0d0  call 0x6760E60 (sub_6760e60, in lift set)
constexpr uintptr_t kCallee_6722cb0_c191_675fb30 = 0x675FB30;   // 0x6729ed3  call 0x675FB30 (sub_675fb30, in lift set)
constexpr uintptr_t kCallee_6722cb0_c191_675f3b0 = 0x675F3B0;   // 0x6729f1c  call 0x675F3B0 (sub_675f3b0, in lift set)
constexpr uintptr_t kCallee_6722cb0_c191_6760710 = 0x6760710;   // 0x6729fc7  call 0x6760710 (sub_6760710, in lift set)
constexpr uintptr_t kCallee_6722cb0_c191_eec6ec0 = 0xEEC6EC0;   // 0x672a151  call 0xEEC6EC0 (sub_eec6ec0, in lift set)
constexpr uintptr_t kCallee_6722cb0_c191_5aba6d0 = 0x5ABA6D0;   // 0x672a16a  call 0x5ABA6D0 (sub_5aba6d0, in lift set)
constexpr uintptr_t kCallee_6722cb0_c191_e869ff0 = 0xE869FF0;   // 0x6729f8a  call 0xE869FF0 (boundary, docs/data/native_boundary.tsv)
constexpr uintptr_t kCallee_6722cb0_c191_67e1840 = 0x67E1840;   // 0x672a193  call 0x67E1840 (sub_67e1840, in lift set, next chunk)

constexpr uintptr_t kBranchJe_6722cb0_c191_cd8 = 0x6729CD8;     // 0x6729cc2  je 0x6729CD8
constexpr uintptr_t kBranchJmp_6722cb0_c191_cec = 0x6729CEC;     // 0x6729cd6  jmp 0x6729CEC
constexpr uintptr_t kBranchJe_6722cb0_c191_dd5 = 0x6729DD5;     // 0x6729d57  je 0x6729DD5
constexpr uintptr_t kBranchJmp_6722cb0_c191_de9 = 0x6729DE9;     // 0x6729dd3  jmp 0x6729DE9
constexpr uintptr_t kBranchJe_6722cb0_c191_e5e = 0x6729E5E;     // 0x6729e50  je 0x6729E5E
constexpr uintptr_t kBranchJmp_6722cb0_c191_e6b = 0x6729E6B;     // 0x6729e5c  jmp 0x6729E6B
constexpr uintptr_t kBranchJe_6722cb0_c191_e8a = 0x6729E8A;     // 0x6729e5e is je, wait let me check... 0x6729e5e is after je
constexpr uintptr_t kBranchJe_6722cb0_c191_4d = 0x6729E4D;      // 0x6729e50 je 0x6729E5E (target)
constexpr uintptr_t kBranchJe_6722cb0_c191_fb6 = 0x6729FB6;     // 0x6729f73  je 0x6729FB6
constexpr uintptr_t kBranchJmp_6722cb0_c191_fcd = 0x6729FCD;     // 0x6729fb4  jmp 0x6729FCD
constexpr uintptr_t kBranchJe_6722cb0_c191_4d_2 = 0x672A04D;    // 0x672a03f  je 0x672A04D
constexpr uintptr_t kBranchJmp_6722cb0_c191_5a = 0x672A05A;     // 0x672a04b  jmp 0x672A05A
constexpr uintptr_t kBranchJe_6722cb0_c191_c6 = 0x672A0C6;      // 0x672a0b8  je 0x672A0C6
constexpr uintptr_t kBranchJmp_6722cb0_c191_d6 = 0x672A0D6;     // 0x672a0c4  jmp 0x672A0D6
constexpr uintptr_t kBranchJe_6722cb0_c191_160 = 0x672A160;     // 0x672a13f  je 0x672A160
constexpr uintptr_t kBranchJmp_6722cb0_c191_170 = 0x672A170;     // 0x672a15e  jmp 0x672A170

// Chunk state passed to the step function of chunk 192/207 (range 0x6729c39..0x672a18c).
// Live-in registers at 0x6729c39 (docs/data/native_chunks/6722cb0.tsv line 192):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x808], [rbp+0x568..0x618], [rbp+0x818], [rbp+0x500], [rbp+0x4a8], [rbp+0x4bc], [rbp+0x4c0..0x4cc],
// [rbp+0x458], [rbp+0x400], [rbp+0x378], [rbp+0x380], [rbp+0x3f8], [rbp+0x370],
// [r14+0x8a8], [r14+0x8b0], [r14+0x8a0], [r14+0x758], [r14+0x760], [r14+0x860], [r14+0x868], [r14+0x858],
// [r14+0x648], [r14+0x650], [r14+0x780], [r14+0x788], [r14+0x770], [r14+0x778], [r14+0x768],
// [r14+0x2d8], [r14+0x2e0], [r14+0x2d0], [r14+0x6b0], [r14+0x6b8], [r14+0x6a8], [r14+8], [r14+0x10],
// [rbx+0x80], [rbx+0x90], [rbx+0x9f], [0x1233E1B0] (global object)
// and writes [rbp+0x568..0x618] (xmm6), [rbp+0x818], [rbp+0x560], [rbp+0x570], [rbp+0x576], [rbp+0x58c],
// [rbp+0x58a], [rbp+0x588], [rbp+0x59a], [rbp+0x5a2], [rbp+0x5ec], [rbp+0x3f8], [r14+0x8a8], [r14+0x758],
// [r14+0x860], [r14+0x2d8], [r14+0x6b0], [r14+8], r14 (updated from [rbp+0x760]), rdi (updated from [rbp+0x378]/[rbp+0x3f8] and arithmetic).
struct alignas(8) ChunkState_6722cb0_c191 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40
    uintptr_t rdx;   // +0x48
    uintptr_t rsi;   // +0x50
};

static_assert(sizeof(ChunkState_6722cb0_c191) == 0x58, "ChunkState_6722cb0_c191 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c191, r12) == 0x00, "ChunkState_6722cb0_c191 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c191, r13) == 0x08, "ChunkState_6722cb0_c191 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c191, r14) == 0x10, "ChunkState_6722cb0_c191 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c191, r15) == 0x18, "ChunkState_6722cb0_c191 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c191, rax) == 0x20, "ChunkState_6722cb0_c191 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c191, rbp) == 0x28, "ChunkState_6722cb0_c191 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c191, rbx) == 0x30, "ChunkState_6722cb0_c191 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c191, rcx) == 0x38, "ChunkState_6722cb0_c191 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c191, rdi) == 0x40, "ChunkState_6722cb0_c191 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c191, rdx) == 0x48, "ChunkState_6722cb0_c191 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c191, rsi) == 0x50, "ChunkState_6722cb0_c191 rsi offset mismatch");

// Forward declarations for callees in the lift set.
// 0x5ABA5C0 - in lift set (docs/data/native_functions.tsv)
uintptr_t sub_5aba5c0(uintptr_t rcx);
// 0x6760A80 - in lift set (docs/data/native_functions.tsv)
void sub_6760a80(uintptr_t rcx, uintptr_t r8);
// 0x6760E60 - in lift set (docs/data/native_functions.tsv)
void sub_6760e60(uintptr_t rcx);
// 0x675FB30 - in lift set (docs/data/native_functions.tsv)
void sub_675fb30(uintptr_t rcx, uintptr_t rdx);
// 0x675F3B0 - in lift set (docs/data/native_functions.tsv)
void sub_675f3b0(uintptr_t rcx, uintptr_t rdx);
// 0x6760710 - in lift set (docs/data/native_functions.tsv)
void sub_6760710(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
// 0xEEC6EC0 - in lift set (docs/data/native_functions.tsv)
void sub_eec6ec0(uintptr_t rcx, uintptr_t rdx, uint32_t r8d);
// 0x5ABA6D0 - in lift set (docs/data/native_functions.tsv)
void sub_5aba6d0(uintptr_t rcx, uintptr_t r8);

// Boundary callees (not lifted, called via original address).
// 0x1EF6F90 - boundary (docs/data/native_boundary.tsv)
extern "C" void boundary_1ef6f90(uintptr_t rcx, uintptr_t r8);
// 0xE869FF0 - boundary (docs/data/native_boundary.tsv)
extern "C" void boundary_e869ff0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
// 0x67E1840 - in lift set but called from next chunk boundary
void sub_67e1840(uintptr_t rcx);

// Vtable slot +0x10 via CFG guard (vendor boundary thunk sub_eea6040 at 0xF99FFA0).
// The slot holds a `jmp rax` thunk; real target is the vtable slot +0x10 value in rax.
using VtableSlotFn = uint8_t(*)(uintptr_t, uint32_t);

// Signature of the chunk step function: reads the live-in registers, executes [0x6729c39, 0x672a18c),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// Falls through to next chunk 0x672a18c.
static inline void sub_6722cb0_chunk_c191(ChunkState_6722cb0_c191& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 191 (0x6729c39..0x672a18c). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
