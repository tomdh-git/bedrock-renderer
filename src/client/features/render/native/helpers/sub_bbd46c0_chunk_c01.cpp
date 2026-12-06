// LIFT 0xbbd46c0 size 0x2e89 1.26.62.01 sub_bbd46c0 chunk c01 (0xbbd5e57..0xbbd7549)
#include "sub_bbd46c0_chunk_c01.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbbd46c0 0xbbd5e57 0xbbd7549
0xbbd5e97  call 0x3B2020
0xbbd5eb3  call 0x3B2020
0xbbd5efb  call 0xEEC6EB0
0xbbd5fd8  call 0x5679DB0
0xbbd606c  call 0x5679DB0
0xbbd6104  call 0x5679DB0
0xbbd61b1  call 0x5679DB0
0xbbd62f1  call 0x5679DB0
0xbbd6325  call 0x5679DB0
0xbbd6396  call 0x16F1A20
0xbbd63f1  call 0xE935700
0xbbd6481  call 0x5679DB0
0xbbd64cf  call 0x16F1A20
0xbbd653b  call 0xE935700
0xbbd65d1  call 0x5679DB0
0xbbd65fb  call qword ptr [0xF99FFA0]
0xbbd663f  call 0x16F1A20
0xbbd66ab  call 0xE935700
0xbbd673c  call 0x5679DB0
0xbbd67e4  call 0x5679DB0
0xbbd6859  call 0x16F1A20
0xbbd68a2  call 0xE935700
0xbbd6941  call 0x5679DB0
0xbbd6999  call 0xEEC6EB0
0xbbd69ca  call 0xEEC6EB0
0xbbd6a81  call 0x5679DB0
0xbbd6b51  call 0x5679DB0
0xbbd6bd2  call 0xE869FF0
0xbbd6c8e  call 0xBCABA00
0xbbd6cac  call 0xE869FF0
#endif

namespace native {

// Forward declarations for lift-set callees (native symbols)
void sub_3b2020(std::uint64_t rcx);
void sub_eec6eb0(std::uint64_t rdx, std::uint32_t r8d);
void sub_5679DB0(std::uint64_t rcx, std::uint64_t rdx, std::uint64_t r8);
void sub_16F1A20(std::uint64_t rcx, std::uint64_t rdx);
void sub_e935700();
void sub_e869ff0(std::uint64_t rcx, std::uint64_t rdx);
void sub_bcaba00(std::uint64_t rcx, std::uint64_t rdx, std::uint64_t r9);
void sub_7e6d0(std::uint64_t rcx);
void sub_66a0ec0(std::uint64_t rcx, std::uint64_t rdx, std::uint64_t r8, std::uint64_t r9);
void sub_9bc830(std::uint64_t ecx);
void sub_73150(std::uint64_t rcx);
void sub_e938cb0(std::uint64_t rcx);
void sub_e938d70(std::uint64_t rcx);
void sub_79580(std::uint64_t rcx);
void sub_567db00(std::uint64_t rcx);
void sub_e935740(std::uint64_t rcx);
void sub_eec5a00(std::uint32_t ecx);
void sub_75720();

// CHUNK 0xbbd5e57..0xbbd7549
// Part 1: 0xbbd5e57..0xbbd5f12 - refcount increment, shader path selection

static inline void frame_write_qword(SubBbd46c0ChunkC01State& s, std::ptrdiff_t off, std::uint64_t v) {
    *reinterpret_cast<std::uint64_t*>(&s.frame[off + 0x80]) = v;
}
static inline std::uint64_t frame_read_qword(const SubBbd46c0ChunkC01State& s, std::ptrdiff_t off) {
    return *reinterpret_cast<const std::uint64_t*>(&s.frame[off + 0x80]);
}
static inline void frame_write_byte(SubBbd46c0ChunkC01State& s, std::ptrdiff_t off, std::uint8_t v) {
    s.frame[off + 0x80] = v;
}
static inline std::uint8_t frame_read_byte(const SubBbd46c0ChunkC01State& s, std::ptrdiff_t off) {
    return s.frame[off + 0x80];
}
static inline void frame_write_word(SubBbd46c0ChunkC01State& s, std::ptrdiff_t off, std::uint16_t v) {
    *reinterpret_cast<std::uint16_t*>(&s.frame[off + 0x80]) = v;
}
static inline std::uint16_t frame_read_word(const SubBbd46c0ChunkC01State& s, std::ptrdiff_t off) {
    return *reinterpret_cast<const std::uint16_t*>(&s.frame[off + 0x80]);
}
static inline void frame_write_xmm(SubBbd46c0ChunkC01State& s, std::ptrdiff_t off, const Xmm& v) {
    std::memcpy(&s.frame[off + 0x80], v.b, 16);
}
static inline Xmm frame_read_xmm(const SubBbd46c0ChunkC01State& s, std::ptrdiff_t off) {
    Xmm v{}; std::memcpy(v.b, &s.frame[off + 0x80], 16); return v;
}


void sub_bbd46c0_chunk_c01_step(SubBbd46c0ChunkC01State& state) {
// 0xbbd5e57  mov rax,[0x128C5040]
state.rax = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x128C5040);
// 0xbbd5e5e  test rax,rax
// 0xbbd5e61  je 0xBBD6CE6
if (state.rax == 0) goto loc_bbd6ce6;
// 0xbbd5e67  lock inc dword ptr [rax+8]
*reinterpret_cast<std::uint32_t*>(state.rax + 8) += 1;
// 0xbbd5e6b  mov rdi,[0x128C5038]
state.rdi = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x128C5038);
// 0xbbd5e72  mov rsi,[0x128C5040]
state.rsi = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x128C5040);
// 0xbbd5e79  jmp 0xBBD6CE8
goto loc_bbd6ce8;
// 0xbbd5e7e  mov qword ptr [rbp+0x310],0
loc_bbd5e7e: frame_write_qword(state, 0x310, 0);
// 0xbbd5e89  mov byte ptr [rbp+0x318],0
frame_write_byte(state, 0x318, 0);
// 0xbbd5e90  lea rcx,[0x128C4FD0]
state.rcx = imageBase() + 0x128C4FD0;
// 0xbbd5e97  call 0x3B2020
native::sub_3b2020(state.rcx);
// 0xbbd5e9c  lea r15,[rbp+0x238]
state.r15 = reinterpret_cast<std::uint64_t>(&state.frame[0x238 + 0x80]);

loc_bbd5ea3:
// 0xbbd5ea3  cmp byte ptr [rbp+0x318],1
// 0xbbd5eaa  jne short 0xBBD5EB8
if (frame_read_byte(state, 0x318) != 1) goto loc_bbd5eb8;
// 0xbbd5eac  mov rcx,[rbp+0x310]
state.rcx = frame_read_qword(state, 0x310);
// 0xbbd5eb3  call 0x3B2020
native::sub_3b2020(state.rcx);

loc_bbd5eb8:
// 0xbbd5eb8  mov eax,[rbp+0x1A4]
state.eax = frame_read_byte(state, 0x1A4);
// 0xbbd5ebe  or al,r13b
state.eax |= static_cast<std::uint8_t>(state.r13);
// 0xbbd5ec1  mov rdi,[rbp+0x3C0]
state.rdi = frame_read_qword(state, 0x3C0);
// 0xbbd5ec8  jne short 0xBBD5F12
if (state.eax != 0) goto loc_bbd5f12;
// 0xbbd5eca  mov rcx,[rbp+0x1B0]
state.rcx = frame_read_qword(state, 0x1B0);
// 0xbbd5ed1  mov rsi,[rcx+0x10]
state.rsi = *reinterpret_cast<std::uint64_t*>(state.rcx + 0x10);
// 0xbbd5ed5  cmp qword ptr [rcx+0x18],0x10
// 0xbbd5eda  jb short 0xBBD5EE6
if (*reinterpret_cast<std::uint64_t*>(state.rcx + 0x18) < 0x10) goto loc_bbd5ee6;
// 0xbbd5edc  mov rax,[rbp+0x1B0]
state.rax = frame_read_qword(state, 0x1B0);
// 0xbbd5ee3  mov rcx,[rax]
state.rcx = *reinterpret_cast<std::uint64_t*>(state.rax);

loc_bbd5ee6:
// 0xbbd5ee6  cmp rsi,0x1A
// 0xbbd5eea  mov r8d,0x1A
// 0xbbd5ef0  cmovb r8,rsi
state.r8d = 0x1A;
if (state.rsi < 0x1A) state.r8d = static_cast<std::uint32_t>(state.rsi);
// 0xbbd5ef4  lea rdx,[0xF51FE82]
state.rdx = imageBase() + 0xF51FE82;
// 0xbbd5efb  call 0xEEC6EB0
native::sub_eec6eb0(state.rdx, state.r8d);
// 0xbbd5f00  cmp rsi,0x1A
// 0xbbd5f04  jne 0xBBD6111
if (state.rsi != 0x1A) goto loc_bbd6111;
// 0xbbd5f0a  test eax,eax
// 0xbbd5f0c  jne 0xBBD6111
if (state.eax != 0) goto loc_bbd6111;
loc_bbd5f12:
// 0xbbd5f12  mov rax,[rdi+0x118]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rdi + 0x118);
// 0xbbd5f19  mov rcx,[rax+0xD8]
state.rcx = *reinterpret_cast<std::uint64_t*>(state.rax + 0xD8);
// 0xbbd5f20  mov rdx,[rax+0xE0]
state.rdx = *reinterpret_cast<std::uint64_t*>(state.rax + 0xE0);
// 0xbbd5f27  mov rcx,[rcx+0x40]
state.rcx = *reinterpret_cast<std::uint64_t*>(state.rcx + 0x40);
// 0xbbd5f2b  mov rbx,[rdx+0x40]
state.rbx = *reinterpret_cast<std::uint64_t*>(state.rdx + 0x40);
// 0xbbd5f2f  mov rax,[rax+0xE8]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rax + 0xE8);
// 0xbbd5f36  mov rsi,[rax+0x40]
state.rsi = *reinterpret_cast<std::uint64_t*>(state.rax + 0x40);
// 0xbbd5f3a  movups xmm0,[rcx]
// 0xbbd5f3d  movaps [rbp+0x310],xmm0
frame_write_xmm(state, 0x310, *reinterpret_cast<Xmm*>(state.rcx));
// 0xbbd5f44  mov qword ptr [rbp+0x1B8],1
frame_write_qword(state, 0x1B8, 1);
// 0xbbd5f4f  lea rdi,[rbp+0x310]
state.rdi = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd5f56  mov [rbp+0x1C0],rdi
frame_write_qword(state, 0x1C0, state.rdi);
// 0xbbd5f5d  mov rax,[rbp+0x268]
state.rax = frame_read_qword(state, 0x268);
// 0xbbd5f64  movzx edx,word ptr [rbp+0x272]
state.edx = frame_read_word(state, 0x272);
// 0xbbd5f6b  mov ecx,edx
state.ecx = state.edx;
// 0xbbd5f6d  shl ecx,4
state.ecx <<= 4;
// 0xbbd5f70  mov r8,rax
state.r8 = state.rax;
// 0xbbd5f73  test edx,edx
// 0xbbd5f75  je short 0xBBD5FA8
if (state.edx == 0) goto loc_bbd5fa8;
// 0xbbd5f77  mov r9,[0x12ADF290]
state.r9 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF290);
// 0xbbd5f7e  xor r8d,r8d
state.r8d = 0;
// 0xbbd5f81  nop [rax+rax]

loc_bbd5f90:
// 0xbbd5f90  mov r10,[rax+r8]
state.r10 = *reinterpret_cast<std::uint64_t*>(state.rax + state.r8);
// 0xbbd5f94  cmp [r10+0x28],r9
// 0xbbd5f98  je short 0xBBD5FA5
if (*reinterpret_cast<std::uint64_t*>(state.r10 + 0x28) == state.r9) goto loc_bbd5fa5;
// 0xbbd5f9a  add r8,0x10
state.r8 += 0x10;
// 0xbbd5f9e  cmp rcx,r8
// 0xbbd5fa1  jne short 0xBBD5F90
if (state.rcx != state.r8) goto loc_bbd5f90;
// 0xbbd5fa3  jmp short 0xBBD5FF1
goto loc_bbd5ff1;

loc_bbd5fa5:
// 0xbbd5fa5  add r8,rax
state.r8 += state.rax;

loc_bbd5fa8:
// 0xbbd5fa8  lea r9,[rax+rcx]
state.r9 = state.rax + state.rcx;
// 0xbbd5fac  cmp r8,r9
// 0xbbd5faf  jae short 0xBBD5FF1
if (state.r8 >= state.r9) goto loc_bbd5ff1;
// 0xbbd5fb1  sub r8d,eax
state.r8d = static_cast<std::uint32_t>(state.r8) - state.eax;
// 0xbbd5fb4  shr r8d,4
state.r8d >>= 4;
// 0xbbd5fb8  mov [rbp+0x3D0],r8w
frame_write_word(state, 0x3D0, static_cast<std::uint16_t>(state.r8d));
// 0xbbd5fc0  mov byte ptr [rbp+0x3D2],1
frame_write_byte(state, 0x3D2, 1);
// 0xbbd5fc7  lea rdx,[rbp+0x3D0]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x3D0 + 0x80]);
// 0xbbd5fce  lea r8,[rbp+0x1B8]
state.r8 = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd5fd5  mov rcx,r15
state.rcx = state.r15;
// 0xbbd5fd8  call 0x5679DB0
native::sub_5679DB0(state.rcx, state.rdx, state.r8);
// 0xbbd5fdd  nop
// 0xbbd5fde  mov rax,[rbp+0x268]
state.rax = frame_read_qword(state, 0x268);
// 0xbbd5fe5  movzx edx,word ptr [rbp+0x272]
state.edx = frame_read_word(state, 0x272);
// 0xbbd5fec  mov ecx,edx
state.ecx = state.edx;
// 0xbbd5fee  shl ecx,4
state.ecx <<= 4;

loc_bbd5ff1:
// 0xbbd5ff1  movsd xmm0,[rbx]
// 0xbbd5ff5  movups [rbp+0x310],xmm0
frame_write_xmm(state, 0x310, *reinterpret_cast<Xmm*>(state.rbx));
// 0xbbd5ffc  mov qword ptr [rbp+0x1B8],1
frame_write_qword(state, 0x1B8, 1);
// 0xbbd6007  mov [rbp+0x1C0],rdi
frame_write_qword(state, 0x1C0, state.rdi);
// 0xbbd600e  mov r8,rax
state.r8 = state.rax;
// 0xbbd6011  test dx,dx
// 0xbbd6014  je short 0xBBD603C
if (state.edx == 0) goto loc_bbd603C;
// 0xbbd6016  mov r9,[0x12ADF298]
state.r9 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF298);
// 0xbbd601d  xor r8d,r8d
state.r8d = 0;

loc_bbd6020:
// 0xbbd6020  mov r10,[rax+r8]
state.r10 = *reinterpret_cast<std::uint64_t*>(state.rax + state.r8);
// 0xbbd6024  cmp [r10+0x28],r9
// 0xbbd6028  je short 0xBBD6039
if (*reinterpret_cast<std::uint64_t*>(state.r10 + 0x28) == state.r9) goto loc_bbd6039;
// 0xbbd602a  add r8,0x10
state.r8 += 0x10;
// 0xbbd602e  cmp rcx,r8
// 0xbbd6031  jne short 0xBBD6020
if (state.rcx != state.r8) goto loc_bbd6020;
// 0xbbd6033  mov dx,1
state.edx = 1;
// 0xbbd6037  jmp short 0xBBD6085
goto loc_bbd6085;

loc_bbd6039:
// 0xbbd6039  add r8,rax
state.r8 += state.rax;

loc_bbd603C:
// 0xbbd603c  lea r9,[rax+rcx]
state.r9 = state.rax + state.rcx;
// 0xbbd6040  cmp r8,r9
// 0xbbd6043  jae short 0xBBD6085
if (state.r8 >= state.r9) goto loc_bbd6085;
// 0xbbd6045  sub r8d,eax
state.r8d = static_cast<std::uint32_t>(state.r8) - state.eax;
// 0xbbd6048  shr r8d,4
state.r8d >>= 4;
// 0xbbd604c  mov [rbp+0x3D0],r8w
frame_write_word(state, 0x3D0, static_cast<std::uint16_t>(state.r8d));
// 0xbbd6054  mov byte ptr [rbp+0x3D2],1
frame_write_byte(state, 0x3D2, 1);
// 0xbbd605b  lea rdx,[rbp+0x3D0]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x3D0 + 0x80]);
// 0xbbd6062  lea r8,[rbp+0x1B8]
state.r8 = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd6069  mov rcx,r15
state.rcx = state.r15;
// 0xbbd606c  call 0x5679DB0
native::sub_5679DB0(state.rcx, state.rdx, state.r8);
// 0xbbd6071  nop
// 0xbbd6072  mov rax,[rbp+0x268]
state.rax = frame_read_qword(state, 0x268);
// 0xbbd6079  movzx edx,word ptr [rbp+0x272]
state.edx = frame_read_word(state, 0x272);
// 0xbbd6080  mov ecx,edx
state.ecx = state.edx;
// 0xbbd6082  shl ecx,4
state.ecx <<= 4;

loc_bbd6085:
// 0xbbd6085  movups xmm0,[rsi]
// 0xbbd6088  movaps [rbp+0x310],xmm0
frame_write_xmm(state, 0x310, *reinterpret_cast<Xmm*>(state.rsi));
// 0xbbd608f  mov qword ptr [rbp+0x1B8],1
frame_write_qword(state, 0x1B8, 1);
// 0xbbd609a  mov [rbp+0x1C0],rdi
frame_write_qword(state, 0x1C0, state.rdi);
// 0xbbd60a1  mov r8,rax
state.r8 = state.rax;
// 0xbbd60a4  test dx,dx
// 0xbbd60a7  je short 0xBBD60D5
if (state.edx == 0) goto loc_bbd60D5;
// 0xbbd60a9  mov rdx,[0x12ADF2A0]
state.rdx = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2A0);
// 0xbbd60b0  mov r9,rcx
state.r9 = state.rcx;
// 0xbbd60b3  mov r8,rax
state.r8 = state.rax;
// 0xbbd60b6  nop [rax+rax]

loc_bbd60c0:
// 0xbbd60c0  mov r10,[r8]
state.r10 = *reinterpret_cast<std::uint64_t*>(state.r8);
// 0xbbd60c3  cmp [r10+0x28],rdx
// 0xbbd60c7  je short 0xBBD60D5
if (*reinterpret_cast<std::uint64_t*>(state.r10 + 0x28) == state.rdx) goto loc_bbd60D5;
// 0xbbd60c9  add r8,0x10
state.r8 += 0x10;
// 0xbbd60cd  add r9,0xFFFFFFFFFFFFFFF0
state.r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd60d1  jne short 0xBBD60C0
if (state.rcx != state.r8) goto loc_bbd60c0;
// 0xbbd60d3  jmp short 0xBBD610A
goto loc_bbd610A;

loc_bbd60D5:
// 0xbbd60d5  add rcx,rax
state.rcx += state.rax;
// 0xbbd60d8  cmp r8,rcx
// 0xbbd60db  jae short 0xBBD610A
if (state.r8 >= state.rcx) goto loc_bbd610A;
// 0xbbd60dd  sub r8d,eax
state.r8d = static_cast<std::uint32_t>(state.r8) - state.eax;
// 0xbbd60e0  shr r8d,4
state.r8d >>= 4;
// 0xbbd60e4  mov [rbp+0x3D0],r8w
frame_write_word(state, 0x3D0, static_cast<std::uint16_t>(state.r8d));
// 0xbbd60ec  mov byte ptr [rbp+0x3D2],1
frame_write_byte(state, 0x3D2, 1);
// 0xbbd60f3  lea rdx,[rbp+0x3D0]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x3D0 + 0x80]);
// 0xbbd60fa  lea r8,[rbp+0x1B8]
state.r8 = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd6101  mov rcx,r15
state.rcx = state.r15;
// 0xbbd6104  call 0x5679DB0
native::sub_5679DB0(state.rcx, state.rdx, state.r8);
// 0xbbd6109  nop

loc_bbd610A:
// 0xbbd610a  mov rdi,[rbp+0x3C0]
state.rdi = frame_read_qword(state, 0x3C0);

loc_bbd6111:
// 0xbbd6111  movups xmm0,[rdi+0x138]
// 0xbbd6118  movaps [rbp+0x310],xmm0
frame_write_xmm(state, 0x310, *reinterpret_cast<Xmm*>(state.rdi + 0x138));
// 0xbbd611f  mov qword ptr [rbp+0x1B8],1
frame_write_qword(state, 0x1B8, 1);
// 0xbbd612a  lea rsi,[rbp+0x310]
state.rsi = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd6131  mov [rbp+0x1C0],rsi
frame_write_qword(state, 0x1C0, state.rsi);
// 0xbbd6138  mov rax,[rbp+0x268]
state.rax = frame_read_qword(state, 0x268);
// 0xbbd613f  movzx r8d,word ptr [rbp+0x272]
state.r8d = frame_read_word(state, 0x272);
// 0xbbd6147  mov edx,r8d
state.edx = state.r8d;
// 0xbbd614a  shl edx,4
state.edx <<= 4;
// 0xbbd614d  mov rcx,rax
state.rcx = state.rax;
// 0xbbd6150  test r8d,r8d
// 0xbbd6153  je short 0xBBD6185
if (state.r8d == 0) goto loc_bbd6185;
// 0xbbd6155  mov r8,[0x12ADF2B8]
state.r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2B8);
// 0xbbd615c  mov r9,rdx
state.r9 = state.rdx;
// 0xbbd615f  mov rcx,rax
state.rcx = state.rax;
// 0xbbd6162  nop [rax+rax]

loc_bbd6170:
// 0xbbd6170  mov r10,[rcx]
state.r10 = *reinterpret_cast<std::uint64_t*>(state.rcx);
// 0xbbd6173  cmp [r10+0x28],r8
// 0xbbd6177  je short 0xBBD6185
if (*reinterpret_cast<std::uint64_t*>(state.r10 + 0x28) == state.r8) goto loc_bbd6185;
// 0xbbd6179  add rcx,0x10
state.rcx += 0x10;
// 0xbbd617d  add r9,0xFFFFFFFFFFFFFFF0
state.r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd6181  jne short 0xBBD6170
if (state.rax != state.rcx) goto loc_bbd6170;
// 0xbbd6183  jmp short 0xBBD61B7
goto loc_bbd61B7;

loc_bbd6185:
// 0xbbd6185  add rdx,rax
state.rdx += state.rax;
// 0xbbd6188  cmp rcx,rdx
// 0xbbd618b  jae short 0xBBD61B7
if (state.rcx >= state.rdx) goto loc_bbd61B7;
// 0xbbd618d  sub ecx,eax
state.ecx = state.ecx - state.eax;
// 0xbbd618f  shr ecx,4
state.ecx >>= 4;
// 0xbbd6192  mov [rbp+0x3D0],cx
frame_write_word(state, 0x3D0, static_cast<std::uint16_t>(state.ecx));
// 0xbbd6199  mov byte ptr [rbp+0x3D2],1
frame_write_byte(state, 0x3D2, 1);
// 0xbbd61a0  lea rdx,[rbp+0x3D0]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x3D0 + 0x80]);
// 0xbbd61a7  lea r8,[rbp+0x1B8]
state.r8 = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd61ae  mov rcx,r15
state.rcx = state.r15;
// 0xbbd61b1  call 0x5679DB0
native::sub_5679DB0(state.rcx, state.rdx, state.r8);
// 0xbbd61b6  nop

loc_bbd61B7:
// 0xbbd61b7  mov rax,[rbp+0x3C0]
state.rax = frame_read_qword(state, 0x3C0);
// 0xbbd61be  movss xmm0,[rax+0x150]
// 0xbbd61c6  cmp byte ptr [rax+0xDC],1
// 0xbbd61cd  jne 0xBBD6258
if (*reinterpret_cast<std::uint8_t*>(state.rax + 0xDC) != 1) goto loc_bbd6258;
// 0xbbd61d3  movsd xmm1,[0xEFD32F0]
// 0xbbd61db  movsd [rbp+0x310],xmm1
{
    Xmm tmp{}; *reinterpret_cast<double*>(tmp.b) = *reinterpret_cast<const double*>(imageBase() + 0xEFD32F0);
    frame_write_xmm(state, 0x310, tmp);
}
// 0xbbd61e3  movss [rbp+0x318],xmm0
*reinterpret_cast<float*>(&state.frame[0x318 + 0x80]) = *reinterpret_cast<const float*>(&state.rsi);
// xmm0 low 32 bits = rsi low 32 bits (from movss xmm0,[rax+0x150] earlier)
// Actually xmm0 was loaded from [rax+0x150], store low 32 bits
{
    float v = *reinterpret_cast<const float*>(state.rax + 0x150);
    *reinterpret_cast<float*>(&state.frame[0x318 + 0x80]) = v;
}
// 0xbbd61eb  mov dword ptr [rbp+0x31C],0
*reinterpret_cast<std::uint32_t*>(&state.frame[0x31C + 0x80]) = 0;
// 0xbbd61f5  mov qword ptr [rbp+0x1B8],1
frame_write_qword(state, 0x1B8, 1);
// 0xbbd6200  mov [rbp+0x1C0],rsi
frame_write_qword(state, 0x1C0, state.rsi);
// 0xbbd6207  mov rax,[rbp+0x268]
state.rax = frame_read_qword(state, 0x268);
// 0xbbd620e  movzx r8d,word ptr [rbp+0x272]
state.r8d = frame_read_word(state, 0x272);
// 0xbbd6216  mov edx,r8d
state.edx = state.r8d;
// 0xbbd6219  shl edx,4
state.edx <<= 4;
// 0xbbd621c  mov rcx,rax
state.rcx = state.rax;
// 0xbbd621f  test r8d,r8d
// 0xbbd6222  je 0xBBD62C5
if (state.r8d == 0) goto loc_bbd62C5;
// 0xbbd6228  mov r8,[0x12ADF2C0]
state.r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2C0);
// 0xbbd622f  mov r9,rdx
state.r9 = state.rdx;
// 0xbbd6232  mov rcx,rax
state.rcx = state.rax;
// 0xbbd6235  nop [rax+rax]

loc_bbd6240:
// 0xbbd6240  mov r10,[rcx]
state.r10 = *reinterpret_cast<std::uint64_t*>(state.rcx);
// 0xbbd6243  cmp [r10+0x28],r8
// 0xbbd6247  je short 0xBBD62C5
if (*reinterpret_cast<std::uint64_t*>(state.r10 + 0x28) == state.r8) goto loc_bbd62C5;
// 0xbbd6249  add rcx,0x10
state.rcx += 0x10;
// 0xbbd624d  add r9,0xFFFFFFFFFFFFFFF0
state.r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd6251  jne short 0xBBD6240
if (state.rax != state.rcx) goto loc_bbd6240;
// 0xbbd6253  jmp 0xBBD632B
goto loc_bbd632B;

loc_bbd6258:
// 0xbbd6258  movsd xmm1,[rax+0x148]
// 0xbbd6260  xorps xmm2,xmm2
// 0xbbd6263  movss xmm2,xmm0
// 0xbbd6267  movlhps xmm1,xmm2
{
    double v1 = *reinterpret_cast<const double*>(state.rax + 0x148);
    float v0 = *reinterpret_cast<const float*>(&state.rsi); // xmm0 low 32 bits
    Xmm tmp{}; *reinterpret_cast<double*>(tmp.b) = v1; *reinterpret_cast<float*>(&tmp.b[8]) = v0;
    frame_write_xmm(state, 0x310, tmp);
}
// 0xbbd626a  movups [rbp+0x310],xmm1
// (done above)
// 0xbbd6271  mov qword ptr [rbp+0x1B8],1
frame_write_qword(state, 0x1B8, 1);
// 0xbbd627c  mov [rbp+0x1C0],rsi
frame_write_qword(state, 0x1C0, state.rsi);
// 0xbbd6283  mov rax,[rbp+0x268]
state.rax = frame_read_qword(state, 0x268);
// 0xbbd628a  movzx r8d,word ptr [rbp+0x272]
state.r8d = frame_read_word(state, 0x272);
// 0xbbd6292  mov edx,r8d
state.edx = state.r8d;
// 0xbbd6295  shl edx,4
state.edx <<= 4;
// 0xbbd6298  mov rcx,rax
state.rcx = state.rax;
// 0xbbd629b  test r8d,r8d
// 0xbbd629e  je short 0xBBD62F9
if (state.r8d == 0) goto loc_bbd62F9;
// 0xbbd62a0  mov r8,[0x12ADF2C0]
state.r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2C0);
// 0xbbd62a7  mov r9,rdx
state.r9 = state.rdx;
// 0xbbd62aa  mov rcx,rax
state.rcx = state.rax;
// 0xbbd62ad  nop [rax]

loc_bbd62b0:
// 0xbbd62b0  mov r10,[rcx]
state.r10 = *reinterpret_cast<std::uint64_t*>(state.rcx);
// 0xbbd62b3  cmp [r10+0x28],r8
// 0xbbd62b7  je short 0xBBD62F9
if (*reinterpret_cast<std::uint64_t*>(state.r10 + 0x28) == state.r8) goto loc_bbd62F9;
// 0xbbd62b9  add rcx,0x10
state.rcx += 0x10;
// 0xbbd62bd  add r9,0xFFFFFFFFFFFFFFF0
state.r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd62c1  jne short 0xBBD62B0
if (state.rax != state.rcx) goto loc_bbd62b0;
// 0xbbd62c3  jmp short 0xBBD632B
goto loc_bbd632B;

loc_bbd62C5:
// 0xbbd62c5  add rdx,rax
state.rdx += state.rax;
// 0xbbd62c8  cmp rcx,rdx
// 0xbbd62cb  jae short 0xBBD632B
if (state.rcx >= state.rdx) goto loc_bbd632B;
// 0xbbd62cd  sub ecx,eax
state.ecx = state.ecx - state.eax;
// 0xbbd62cf  shr ecx,4
state.ecx >>= 4;
// 0xbbd62d2  mov [rbp+0x3D0],cx
frame_write_word(state, 0x3D0, static_cast<std::uint16_t>(state.ecx));
// 0xbbd62d9  mov byte ptr [rbp+0x3D2],1
frame_write_byte(state, 0x3D2, 1);
// 0xbbd62e0  lea rdx,[rbp+0x3D0]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x3D0 + 0x80]);
// 0xbbd62e7  lea r8,[rbp+0x1B8]
state.r8 = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd62ee  mov rcx,r15
state.rcx = state.r15;
// 0xbbd62f1  call 0x5679DB0
native::sub_5679DB0(state.rcx, state.rdx, state.r8);
// 0xbbd62f6  nop
// 0xbbd62f7  jmp short 0xBBD632B
goto loc_bbd632B;

loc_bbd62F9:
// 0xbbd62f9  add rdx,rax
state.rdx += state.rax;
// 0xbbd62fc  cmp rcx,rdx
// 0xbbd62ff  jae short 0xBBD632B
if (state.rcx >= state.rdx) goto loc_bbd632B;
// 0xbbd6301  sub ecx,eax
state.ecx = state.ecx - state.eax;
// 0xbbd6303  shr ecx,4
state.ecx >>= 4;
// 0xbbd6306  mov [rbp+0x3D0],cx
frame_write_word(state, 0x3D0, static_cast<std::uint16_t>(state.ecx));
// 0xbbd630d  mov byte ptr [rbp+0x3D2],1
frame_write_byte(state, 0x3D2, 1);
// 0xbbd6314  lea rdx,[rbp+0x3D0]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x3D0 + 0x80]);
// 0xbbd631b  lea r8,[rbp+0x1B8]
state.r8 = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd6322  mov rcx,r15
state.rcx = state.r15;
// 0xbbd6325  call 0x5679DB0
native::sub_5679DB0(state.rcx, state.rdx, state.r8);
// 0xbbd632a  nop

loc_bbd632B:
// 0xbbd632b  mov rdi,[rbp+0x3C0]
state.rdi = frame_read_qword(state, 0x3C0);
// 0xbbd6332  mov rax,[rdi+0x108]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rdi + 0x108);
// 0xbbd6339  test rax,rax
// 0xbbd633c  je short 0xBBD6344
if (state.rax == 0) goto loc_bbd6344;
// 0xbbd633e  mov rsi,[rax+0x40]
state.rsi = *reinterpret_cast<std::uint64_t*>(state.rax + 0x40);
// 0xbbd6342  jmp short 0xBBD6346
goto loc_bbd6346;

loc_bbd6344:
// 0xbbd6344  xor esi,esi
state.esi = 0;

loc_bbd6346:
// 0xbbd6346  add rsi,0x98
state.rsi += 0x98;
// 0xbbd634d  mov qword ptr [rbp+0x318],0
frame_write_qword(state, 0x318, 0);
// 0xbbd6358  mov qword ptr [rbp+0x320],0xB
frame_write_qword(state, 0x320, 0xB);
// 0xbbd6363  mov qword ptr [rbp+0x328],0xF
frame_write_qword(state, 0x328, 0xF);
// 0xbbd636e  mov rax,0x415F56555F455355
state.rax = 0x415F56555F455355ULL;
// 0xbbd6378  mov [rbp+0x310],rax
frame_write_qword(state, 0x310, state.rax);
// 0xbbd637f  mov dword ptr [rbp+0x317],0x4D494E41
*reinterpret_cast<std::uint32_t*>(&state.frame[0x317 + 0x80]) = 0x4D494E41;
// 0xbbd6389  lea rbx,[rbp+0x310]
state.rbx = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd6390  mov rcx,rsi
state.rcx = state.rsi;
// 0xbbd6393  mov rdx,rbx
state.rdx = state.rbx;
// 0xbbd6396  call 0x16F1A20
native::sub_16F1A20(state.rcx, state.rdx);
// 0xbbd639b  nop
// 0xbbd639c  test rax,rax
// 0xbbd639f  je short 0xBBD63AA
if (state.rax == 0) goto loc_bbd63AA;
// 0xbbd63a1  movups xmm7,[rdi+0x120]
// 0xbbd63a8  jmp short 0xBBD63B1
frame_write_xmm(state, 0x400, *reinterpret_cast<Xmm*>(state.rdi + 0x120));
goto loc_bbd63B1;

loc_bbd63AA:
// 0xbbd63aa  movaps xmm7,[0xF0A9630]
{
    Xmm tmp{}; std::memcpy(tmp.b, reinterpret_cast<const std::uint8_t*>(imageBase() + 0xF0A9630), 16);
    state.xmm7 = tmp;
}
// 0xbbd63a8 (jmp to loc_bbd63b1, fallthrough)

loc_bbd63B1:
// 0xbbd63b1  mov rax,[rbp+0x328]
state.rax = frame_read_qword(state, 0x328);
// 0xbbd63b8  cmp rax,0x10
// 0xbbd63bc  jb short 0xBBD63F6
if (state.rax < 0x10) goto loc_bbd63F6;
// 0xbbd63be  mov rcx,[rbp+0x310]
state.rcx = frame_read_qword(state, 0x310);
// 0xbbd63c5  lea rdx,[rax+1]
state.rdx = state.rax + 1;
// 0xbbd63c9  cmp rdx,0x1000
// 0xbbd63d0  jb short 0xBBD63F1
if (state.rdx < 0x1000) goto loc_bbd63F1;
// 0xbbd63d2  mov r8,[rcx-8]
state.r8 = *reinterpret_cast<std::uint64_t*>(state.rcx - 8);
// 0xbbd63d6  add rcx,0xFFFFFFFFFFFFFFF8
state.rcx += 0xFFFFFFFFFFFFFFF8ULL;
// 0xbbd63da  sub rcx,r8
state.rcx -= state.r8;
// 0xbbd63dd  cmp rcx,0x20
// 0xbbd63e1  jae 0xBBD6EEA
if (state.rcx >= 0x20) goto loc_bbd6EEA;
// 0xbbd63e7  add rax,0x28
state.rax += 0x28;
// 0xbbd63eb  mov rdx,rax
state.rdx = state.rax;
// 0xbbd63ee  mov rcx,r8
state.rcx = state.r8;

loc_bbd63F1:
// 0xbbd63f1  call 0xE935700
native::sub_e935700();

loc_bbd63F6:
// 0xbbd63f6  movaps [rbp+0x310],xmm7
frame_write_xmm(state, 0x310, state.xmm7);
// 0xbbd63fd  mov qword ptr [rbp+0x1B8],1
frame_write_qword(state, 0x1B8, 1);
// 0xbbd6408  mov [rbp+0x1C0],rbx
frame_write_qword(state, 0x1C0, state.rbx);
// 0xbbd640f  mov rax,[rbp+0x268]
state.rax = frame_read_qword(state, 0x268);
// 0xbbd6416  movzx r8d,word ptr [rbp+0x272]
state.r8d = frame_read_word(state, 0x272);
// 0xbbd641e  mov edx,r8d
state.edx = state.r8d;
// 0xbbd6421  shl edx,4
state.edx <<= 4;
// 0xbbd6424  mov rcx,rax
state.rcx = state.rax;
// 0xbbd6427  test r8d,r8d
// 0xbbd642a  je short 0xBBD6455
if (state.r8d == 0) goto loc_bbd6455;
// 0xbbd642c  mov r8,[0x12ADF2D8]
state.r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2D8);
// 0xbbd6433  mov r9,rdx
state.r9 = state.rdx;
// 0xbbd6436  mov rcx,rax
state.rcx = state.rax;
// 0xbbd6439  nop [rax]

loc_bbd6440:
// 0xbbd6440  mov r10,[rcx]
state.r10 = *reinterpret_cast<std::uint64_t*>(state.rcx);
// 0xbbd6443  cmp [r10+0x28],r8
// 0xbbd6447  je short 0xBBD6455
if (*reinterpret_cast<std::uint64_t*>(state.r10 + 0x28) == state.r8) goto loc_bbd6455;
// 0xbbd6449  add rcx,0x10
state.rcx += 0x10;
// 0xbbd644d  add r9,0xFFFFFFFFFFFFFFF0
state.r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd6451  jne short 0xBBD6440
if (state.rax != state.rcx) goto loc_bbd6440;
// 0xbbd6453  jmp short 0xBBD6487
goto loc_bbd6487;

loc_bbd6455:
// 0xbbd6455  add rdx,rax
state.rdx += state.rax;
// 0xbbd6458  cmp rcx,rdx
// 0xbbd645b  jae short 0xBBD6487
if (state.rcx >= state.rdx) goto loc_bbd6487;
// 0xbbd645d  sub ecx,eax
state.ecx = state.ecx - state.eax;
// 0xbbd645f  shr ecx,4
state.ecx >>= 4;
// 0xbbd6462  mov [rbp+0x3D0],cx
frame_write_word(state, 0x3D0, static_cast<std::uint16_t>(state.ecx));
// 0xbbd6469  mov byte ptr [rbp+0x3D2],1
frame_write_byte(state, 0x3D2, 1);
// 0xbbd6470  lea rdx,[rbp+0x3D0]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x3D0 + 0x80]);
// 0xbbd6477  lea r8,[rbp+0x1B8]
state.r8 = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd647e  mov rcx,r15
state.rcx = state.r15;
// 0xbbd6481  call 0x5679DB0
native::sub_5679DB0(state.rcx, state.rdx, state.r8);
// 0xbbd6486  nop

loc_bbd6487:
// 0xbbd6487  mov qword ptr [rbp+0x318],0
frame_write_qword(state, 0x318, 0);
// 0xbbd6492  mov qword ptr [rbp+0x320],0xB
frame_write_qword(state, 0x320, 0xB);
// 0xbbd649d  mov qword ptr [rbp+0x328],0xF
frame_write_qword(state, 0x328, 0xF);
// 0xbbd64a8  mov rax,[0xF7C789B]
state.rax = *reinterpret_cast<std::uint64_t*>(imageBase() + 0xF7C789B);
// 0xbbd64af  mov [rbp+0x310],rax
frame_write_qword(state, 0x310, state.rax);
// 0xbbd64b6  mov eax,[0xF7C78A2]
state.eax = *reinterpret_cast<std::uint32_t*>(imageBase() + 0xF7C78A2);
// 0xbbd64bc  mov [rbp+0x317],eax
*reinterpret_cast<std::uint32_t*>(&state.frame[0x317 + 0x80]) = state.eax;
// 0xbbd64c2  lea rbx,[rbp+0x310]
state.rbx = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd64c9  mov rcx,rsi
state.rcx = state.rsi;
// 0xbbd64cc  mov rdx,rbx
state.rdx = state.rbx;
// 0xbbd64cf  call 0x16F1A20
native::sub_16F1A20(state.rcx, state.rdx);
// 0xbbd64d4  nop
// 0xbbd64d5  test rax,rax
// 0xbbd64d8  mov rax,[rbp+0x3C0]
state.rax = frame_read_qword(state, 0x3C0);
// 0xbbd64df  je short 0xBBD64F8
if (state.rax == 0) goto loc_bbd64F8;
// 0xbbd64e1  mov rax,[rax+0x118]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rax + 0x118);
// 0xbbd64e8  mov rax,[rax+0xD0]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rax + 0xD0);
// 0xbbd64ef  mov rax,[rax+0x40]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rax + 0x40);
// 0xbbd64f3  movups xmm7,[rax]
{
    Xmm tmp{}; std::memcpy(tmp.b, reinterpret_cast<const std::uint8_t*>(state.rax), 16);
    state.xmm7 = tmp;
}
// 0xbbd64f6  jmp short 0xBBD64FB
goto loc_bbd64FB;

loc_bbd64F8:
// 0xbbd64f8  xorps xmm7,xmm7
state.xmm7 = {};

loc_bbd64FB:
// 0xbbd64fb  mov rax,[rbp+0x328]
state.rax = frame_read_qword(state, 0x328);
// 0xbbd6502  cmp rax,0x10
// 0xbbd6506  jb short 0xBBD6540
if (state.rax < 0x10) goto loc_bbd6540;
// 0xbbd6508  mov rcx,[rbp+0x310]
state.rcx = frame_read_qword(state, 0x310);
// 0xbbd650f  lea rdx,[rax+1]
state.rdx = state.rax + 1;
// 0xbbd6513  cmp rdx,0x1000
// 0xbbd651a  jb short 0xBBD653B
if (state.rdx < 0x1000) goto loc_bbd653B;
// 0xbbd651c  mov r8,[rcx-8]
state.r8 = *reinterpret_cast<std::uint64_t*>(state.rcx - 8);
// 0xbbd6520  add rcx,0xFFFFFFFFFFFFFFF8
state.rcx += 0xFFFFFFFFFFFFFFF8ULL;
// 0xbbd6524  sub rcx,r8
state.rcx -= state.r8;
// 0xbbd6527  cmp rcx,0x20
// 0xbbd652b  jae 0xBBD6EEA
if (state.rcx >= 0x20) goto loc_bbd6EEA;
// 0xbbd6531  add rax,0x28
state.rax += 0x28;
// 0xbbd6535  mov rdx,rax
state.rdx = state.rax;
// 0xbbd6538  mov rcx,r8
state.rcx = state.r8;

loc_bbd653B:
// 0xbbd653b  call 0xE935700
native::sub_e935700();

loc_bbd6540:
// 0xbbd6540  movaps [rbp+0x310],xmm7
frame_write_xmm(state, 0x310, state.xmm7);
// 0xbbd6547  mov qword ptr [rbp+0x1B8],1
frame_write_qword(state, 0x1B8, 1);
// 0xbbd6552  mov [rbp+0x1C0],rbx
frame_write_qword(state, 0x1C0, state.rbx);
// 0xbbd6559  mov rax,[rbp+0x268]
state.rax = frame_read_qword(state, 0x268);
// 0xbbd6560  movzx r8d,word ptr [rbp+0x272]
state.r8d = frame_read_word(state, 0x272);
// 0xbbd6568  mov edx,r8d
state.edx = state.r8d;
// 0xbbd656b  shl edx,4
state.edx <<= 4;
// 0xbbd656e  mov rcx,rax
state.rcx = state.rax;
// 0xbbd6571  test r8d,r8d
// 0xbbd6574  je short 0xBBD65A5
if (state.r8d == 0) goto loc_bbd65A5;
// 0xbbd6576  mov r8,[0x12ADF2D0]
state.r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2D0);
// 0xbbd657d  mov r9,rdx
state.r9 = state.rdx;
// 0xbbd6580  mov rcx,rax
state.rcx = state.rax;
// 0xbbd6583  nop [rax+rax]

loc_bbd6590:
// 0xbbd6590  mov r10,[rcx]
state.r10 = *reinterpret_cast<std::uint64_t*>(state.rcx);
// 0xbbd6593  cmp [r10+0x28],r8
// 0xbbd6597  je short 0xBBD65A5
if (*reinterpret_cast<std::uint64_t*>(state.r10 + 0x28) == state.r8) goto loc_bbd65A5;
// 0xbbd6599  add rcx,0x10
state.rcx += 0x10;
// 0xbbd659d  add r9,0xFFFFFFFFFFFFFFF0
state.r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd65a1  jne short 0xBBD6590
if (state.rax != state.rcx) goto loc_bbd6590;
// 0xbbd65a3  jmp short 0xBBD65D7
goto loc_bbd65D7;

loc_bbd65A5:
// 0xbbd65a5  add rdx,rax
state.rdx += state.rax;
// 0xbbd65a8  cmp rcx,rdx
// 0xbbd65ab  jae short 0xBBD65D7
if (state.rcx >= state.rdx) goto loc_bbd65D7;
// 0xbbd65ad  sub ecx,eax
state.ecx = state.ecx - state.eax;
// 0xbbd65af  shr ecx,4
state.ecx >>= 4;
// 0xbbd65b2  mov [rbp+0x3D0],cx
frame_write_word(state, 0x3D0, static_cast<std::uint16_t>(state.ecx));
// 0xbbd65b9  mov byte ptr [rbp+0x3D2],1
frame_write_byte(state, 0x3D2, 1);
// 0xbbd65c0  lea rdx,[rbp+0x3D0]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x3D0 + 0x80]);
// 0xbbd65c7  lea r8,[rbp+0x1B8]
state.r8 = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd65ce  mov rcx,r15
state.rcx = state.r15;
// 0xbbd65d1  call 0x5679DB0
native::sub_5679DB0(state.rcx, state.rdx, state.r8);
// 0xbbd65d6  nop

loc_bbd65D7:
// 0xbbd65d7  xorps xmm0,xmm0
// 0xbbd65da  movaps [rbp+0x320],xmm0
frame_write_qword(state, 0x320, 0);
frame_write_qword(state, 0x328, 0);
// 0xbbd65e1  movaps [rbp+0x310],xmm0
frame_write_qword(state, 0x310, 0);
frame_write_qword(state, 0x318, 0);
// 0xbbd65e8  mov rcx,[0x1233E1A8]
state.rcx = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x1233E1A8);
// 0xbbd65ef  mov rax,[rcx]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rcx);
// 0xbbd65f2  mov rax,[rax+8]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rax + 8);
// 0xbbd65f6  mov edx,0x20
state.edx = 0x20;
// 0xbbd65fb  call qword ptr [0xF99FFA0]
{
    // CFG guard: call through RAX (target set by mov rax,[rax+8] at 0xbbd65f2)
    reinterpret_cast<void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(state.rax)(
        state.rcx, state.rdx, state.r8, state.r9);
}
// 0xbbd6601  nop
// 0xbbd6602  mov rbx,rax
state.rbx = state.rax;
// 0xbbd6605  test rax,rax
// 0xbbd6608  je 0xBBD6EBC
if (state.rax == 0) goto loc_bbd6ebc;

loc_bbd660E:
// 0xbbd660e  mov [rbp+0x310],rbx
frame_write_qword(state, 0x310, state.rbx);
// 0xbbd6615  mov qword ptr [rbp+0x320],0x10
frame_write_qword(state, 0x320, 0x10);
// 0xbbd6620  mov qword ptr [rbp+0x328],0x1F
frame_write_qword(state, 0x328, 0x1F);
// 0xbbd662b  movups [rbx],xmm6
{
    Xmm tmp{}; std::memcpy(tmp.b, reinterpret_cast<const std::uint8_t*>(state.rbx), 16);
    state.xmm6 = tmp; // model: xmm6 = [rbx]
}
// 0xbbd662e  mov byte ptr [rbx+0x10],0
*reinterpret_cast<std::uint8_t*>(state.rbx + 0x10) = 0;
// 0xbbd6632  lea rbx,[rbp+0x310]
state.rbx = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd6639  mov rcx,rsi
state.rcx = state.rsi;
// 0xbbd663c  mov rdx,rbx
state.rdx = state.rbx;
// 0xbbd663f  call 0x16F1A20
native::sub_16F1A20(state.rcx, state.rdx);
// 0xbbd6644  nop
// 0xbbd6645  test rax,rax
// 0xbbd6648  mov rdi,[rbp+0x3C0]
state.rdi = frame_read_qword(state, 0x3C0);
// 0xbbd664f  je short 0xBBD6668
if (state.rax == 0) goto loc_bbd6668;
// 0xbbd6651  mov rax,[rdi+0x118]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rdi + 0x118);
// 0xbbd6658  mov rax,[rax+0xF0]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rax + 0xF0);
// 0xbbd665f  mov rax,[rax+0x40]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rax + 0x40);
// 0xbbd6663  movups xmm6,[rax]
{
    Xmm tmp{}; std::memcpy(tmp.b, reinterpret_cast<const std::uint8_t*>(state.rax), 16);
    state.xmm6 = tmp;
}
// 0xbbd6666  jmp short 0xBBD666B
goto loc_bbd666B;

loc_bbd6668:
// 0xbbd6668  xorps xmm6,xmm6
state.xmm6 = {};

loc_bbd666B:
// 0xbbd666b  mov rax,[rbp+0x328]
state.rax = frame_read_qword(state, 0x328);
// 0xbbd6672  cmp rax,0x10
// 0xbbd6676  jb short 0xBBD66B0
if (state.rax < 0x10) goto loc_bbd66B0;
// 0xbbd6678  mov rcx,[rbp+0x310]
state.rcx = frame_read_qword(state, 0x310);
// 0xbbd667f  lea rdx,[rax+1]
state.rdx = state.rax + 1;
// 0xbbd6683  cmp rdx,0x1000
// 0xbbd668a  jb short 0xBBD66AB
if (state.rdx < 0x1000) goto loc_bbd66AB;
// 0xbbd668c  mov r8,[rcx-8]
state.r8 = *reinterpret_cast<std::uint64_t*>(state.rcx - 8);
// 0xbbd6690  add rcx,0xFFFFFFFFFFFFFFF8
state.rcx += 0xFFFFFFFFFFFFFFF8ULL;
// 0xbbd6694  sub rcx,r8
state.rcx -= state.r8;
// 0xbbd6697  cmp rcx,0x20
// 0xbbd669b  jae 0xBBD6EEA
if (state.rcx >= 0x20) goto loc_bbd6EEA;
// 0xbbd66a1  add rax,0x28
state.rax += 0x28;
// 0xbbd66a5  mov rdx,rax
state.rdx = state.rax;
// 0xbbd66a8  mov rcx,r8
state.rcx = state.r8;

loc_bbd66AB:
// 0xbbd66ab  call 0xE935700
native::sub_e935700();

loc_bbd66B0:
// 0xbbd66b0  movaps [rbp+0x310],xmm6
frame_write_xmm(state, 0x310, state.xmm6);
// 0xbbd66b7  mov qword ptr [rbp+0x1B8],1
frame_write_qword(state, 0x1B8, 1);
// 0xbbd66c2  mov [rbp+0x1C0],rbx
frame_write_qword(state, 0x1C0, state.rbx);
// 0xbbd66c9  mov rax,[rbp+0x268]
state.rax = frame_read_qword(state, 0x268);
// 0xbbd66d0  movzx edx,word ptr [rbp+0x272]
state.edx = frame_read_word(state, 0x272);
// 0xbbd66d7  mov ecx,edx
state.ecx = state.edx;
// 0xbbd66d9  shl ecx,4
state.ecx <<= 4;
// 0xbbd66dc  mov r8,rax
state.r8 = state.rax;
// 0xbbd66df  test edx,edx
// 0xbbd66e1  je short 0xBBD670C
if (state.edx == 0) goto loc_bbd670C;
// 0xbbd66e3  mov r9,[0x12ADF2B0]
state.r9 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2B0);
// 0xbbd66ea  xor r8d,r8d
state.r8d = 0;
// 0xbbd66ed  nop [rax]

loc_bbd66f0:
// 0xbbd66f0  mov r10,[rax+r8]
state.r10 = *reinterpret_cast<std::uint64_t*>(state.rax + state.r8);
// 0xbbd66f4  cmp [r10+0x28],r9
// 0xbbd66f8  je short 0xBBD6709
if (*reinterpret_cast<std::uint64_t*>(state.r10 + 0x28) == state.r9) goto loc_bbd6709;
// 0xbbd66fa  add r8,0x10
state.r8 += 0x10;
// 0xbbd66fe  cmp rcx,r8
// 0xbbd6701  jne short 0xBBD66F0
if (state.rcx != state.r8) goto loc_bbd66f0;
// 0xbbd6703  mov dx,1
state.edx = 1;
// 0xbbd6707  jmp short 0xBBD675C
goto loc_bbd675C;

loc_bbd6709:
// 0xbbd6709  add r8,rax
state.r8 += state.rax;

loc_bbd670C:
// 0xbbd670c  lea r9,[rax+rcx]
state.r9 = state.rax + state.rcx;
// 0xbbd6710  cmp r8,r9
// 0xbbd6713  jae short 0xBBD675C
if (state.r8 >= state.r9) goto loc_bbd675C;
// 0xbbd6715  sub r8d,eax
state.r8d = static_cast<std::uint32_t>(state.r8) - state.eax;
// 0xbbd6718  shr r8d,4
state.r8d >>= 4;
// 0xbbd671c  mov [rbp+0x3D0],r8w
frame_write_word(state, 0x3D0, static_cast<std::uint16_t>(state.r8d));
// 0xbbd6724  mov byte ptr [rbp+0x3D2],1
frame_write_byte(state, 0x3D2, 1);
// 0xbbd672b  lea rdx,[rbp+0x3D0]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x3D0 + 0x80]);
// 0xbbd6732  lea r8,[rbp+0x1B8]
state.r8 = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd6739  mov rcx,r15
state.rcx = state.r15;
// 0xbbd673c  call 0x5679DB0
native::sub_5679DB0(state.rcx, state.rdx, state.r8);
// 0xbbd6741  nop
// 0xbbd6742  mov rax,[rbp+0x268]
state.rax = frame_read_qword(state, 0x268);
// 0xbbd6749  movzx edx,word ptr [rbp+0x272]
state.edx = frame_read_word(state, 0x272);
// 0xbbd6750  mov ecx,edx
state.ecx = state.edx;
// 0xbbd6752  shl ecx,4
state.ecx <<= 4;
// 0xbbd6755  mov rdi,[rbp+0x3C0]
state.rdi = frame_read_qword(state, 0x3C0);

loc_bbd675C:
// 0xbbd675c  movups xmm0,[rdi+0x130]
// 0xbbd6763  shufps xmm0,xmm0,0
{
    float v = *reinterpret_cast<const float*>(state.rdi + 0x130);
    Xmm tmp{}; *reinterpret_cast<float*>(tmp.b) = v; *reinterpret_cast<float*>(&tmp.b[4]) = v; *reinterpret_cast<float*>(&tmp.b[8]) = v; *reinterpret_cast<float*>(&tmp.b[12]) = v;
    // 0xbbd6767  movaps [rbp+0x310],xmm0
    frame_write_xmm(state, 0x310, tmp);
}
// 0xbbd676e  mov qword ptr [rbp+0x1B8],1
frame_write_qword(state, 0x1B8, 1);
// 0xbbd6779  mov [rbp+0x1C0],rbx
frame_write_qword(state, 0x1C0, state.rbx);
// 0xbbd6780  mov r8,rax
state.r8 = state.rax;
// 0xbbd6783  test dx,dx
// 0xbbd6786  je short 0xBBD67B5
if (state.edx == 0) goto loc_bbd67B5;
// 0xbbd6788  mov rdx,[0x12ADF2C8]
state.rdx = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF2C8);
// 0xbbd678f  mov r9,rcx
state.r9 = state.rcx;
// 0xbbd6792  mov r8,rax
state.r8 = state.rax;
// 0xbbd6795  nop [rax+rax]

loc_bbd67a0:
// 0xbbd67a0  mov r10,[r8]
state.r10 = *reinterpret_cast<std::uint64_t*>(state.r8);
// 0xbbd67a3  cmp [r10+0x28],rdx
// 0xbbd67a7  je short 0xBBD67B5
if (*reinterpret_cast<std::uint64_t*>(state.r10 + 0x28) == state.rdx) goto loc_bbd67B5;
// 0xbbd67a9  add r8,0x10
state.r8 += 0x10;
// 0xbbd67ad  add r9,0xFFFFFFFFFFFFFFF0
state.r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd67b1  jne short 0xBBD67A0
if (state.rcx != state.r8) goto loc_bbd67a0;
// 0xbbd67b3  jmp short 0xBBD67EA
goto loc_bbd67EA;

loc_bbd67B5:
// 0xbbd67b5  add rcx,rax
state.rcx += state.rax;
// 0xbbd67b8  cmp r8,rcx
// 0xbbd67bb  jae short 0xBBD67EA
if (state.r8 >= state.rcx) goto loc_bbd67EA;
// 0xbbd67bd  sub r8d,eax
state.r8d = static_cast<std::uint32_t>(state.r8) - state.eax;
// 0xbbd67c0  shr r8d,4
state.r8d >>= 4;
// 0xbbd67c4  mov [rbp+0x3D0],r8w
frame_write_word(state, 0x3D0, static_cast<std::uint16_t>(state.r8d));
// 0xbbd67cc  mov byte ptr [rbp+0x3D2],1
frame_write_byte(state, 0x3D2, 1);
// 0xbbd67d3  lea rdx,[rbp+0x3D0]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x3D0 + 0x80]);
// 0xbbd67da  lea r8,[rbp+0x1B8]
state.r8 = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd67e1  mov rcx,r15
state.rcx = state.r15;
// 0xbbd67e4  call 0x5679DB0
native::sub_5679DB0(state.rcx, state.rdx, state.r8);
// 0xbbd67e9  nop

loc_bbd67EA:
// 0xbbd67ea  mov eax,[0x12ADF328]
state.eax = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF328);
// 0xbbd67f0  mov ecx,[0x128767C8]
state.ecx = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x128767C8);
// 0xbbd67f6  mov rdx,gs:[0x58]
// 0xbbd67ff  mov rcx,[rdx+rcx*8]
static constexpr std::uintptr_t kTlsIndex = 0x128767C8;
    state.rcx = *reinterpret_cast<std::uint64_t*>(imageBase() + kTlsIndex * 8 + 0); // gs:[0x58] = TEB base; model as direct array
// 0xbbd6803  cmp eax,[rcx+4]
// 0xbbd6809  jg 0xBBD7022
if (state.eax > *reinterpret_cast<std::uint32_t*>(state.rcx + 4)) goto loc_bbd7022;

loc_bbd680f:
// 0xbbd680f  mov qword ptr [rbp+0x318],0
frame_write_qword(state, 0x318, 0);
// 0xbbd681a  mov qword ptr [rbp+0x320],0xE
frame_write_qword(state, 0x320, 0xE);
// 0xbbd6825  mov qword ptr [rbp+0x328],0xF
frame_write_qword(state, 0x328, 0xF);
// 0xbbd6830  mov rax,[0xF7CB1A5]
state.rax = *reinterpret_cast<std::uint64_t*>(imageBase() + 0xF7CB1A5);
// 0xbbd6837  mov [rbp+0x310],rax
frame_write_qword(state, 0x310, state.rax);
// 0xbbd683e  mov rax,[0xF7CB1AB]
state.rax = *reinterpret_cast<std::uint64_t*>(imageBase() + 0xF7CB1AB);
// 0xbbd6845  mov [rbp+0x316],rax
*reinterpret_cast<std::uint64_t*>(&state.frame[0x316 + 0x80]) = state.rax;
// 0xbbd684c  lea rbx,[rbp+0x310]
state.rbx = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd6853  mov rcx,rsi
state.rcx = state.rsi;
// 0xbbd6856  mov rdx,rbx
state.rdx = state.rbx;
// 0xbbd6859  call 0x16F1A20
native::sub_16F1A20(state.rcx, state.rdx);
// 0xbbd685e  nop
// 0xbbd685f  mov rsi,rax
state.rsi = state.rax;
// 0xbbd6862  mov rax,[rbp+0x328]
state.rax = frame_read_qword(state, 0x328);
// 0xbbd6869  cmp rax,0x10
// 0xbbd686d  jb short 0xBBD68A7
if (state.rax < 0x10) goto loc_bbd68A7;
// 0xbbd686f  mov rcx,[rbp+0x310]
state.rcx = frame_read_qword(state, 0x310);
// 0xbbd6876  lea rdx,[rax+1]
state.rdx = state.rax + 1;
// 0xbbd687a  cmp rdx,0x1000
// 0xbbd6881  jb short 0xBBD68A2
if (state.rdx < 0x1000) goto loc_bbd68A2;
// 0xbbd6883  mov r8,[rcx-8]
state.r8 = *reinterpret_cast<std::uint64_t*>(state.rcx - 8);
// 0xbbd6887  add rcx,0xFFFFFFFFFFFFFFF8
state.rcx += 0xFFFFFFFFFFFFFFF8ULL;
// 0xbbd688b  sub rcx,r8
state.rcx -= state.r8;
// 0xbbd688e  cmp rcx,0x20
// 0xbbd6892  jae 0xBBD6EEA
if (state.rcx >= 0x20) goto loc_bbd6EEA;
// 0xbbd6898  add rax,0x28
state.rax += 0x28;
// 0xbbd689c  mov rdx,rax
state.rdx = state.rax;
// 0xbbd689f  mov rcx,r8
state.rcx = state.r8;

loc_bbd68A2:
// 0xbbd68a2  call 0xE935700
native::sub_e935700();

loc_bbd68A7:
// 0xbbd68a7  test rsi,rsi
// 0xbbd68aa  je short 0xBBD68B1
if (state.rsi == 0) goto loc_bbd68B1;
// 0xbbd68ac  xorps xmm0,xmm0
// 0xbbd68af  jmp short 0xBBD68B9
{
    Xmm tmp{}; frame_write_xmm(state, 0x310, tmp);
}
goto loc_bbd68B9;

loc_bbd68B1:
// 0xbbd68b1  movss xmm0,[0xEEE7C00]
{
    float v = *reinterpret_cast<const float*>(imageBase() + 0xEEE7C00);
    Xmm tmp{}; *reinterpret_cast<float*>(tmp.b) = v;
    frame_write_xmm(state, 0x310, tmp);
}

loc_bbd68B9:
// 0xbbd68b9  shufps xmm0,xmm0,0
{
    Xmm v = frame_read_xmm(state, 0x310);
    float f0 = *reinterpret_cast<float*>(v.b);
    Xmm tmp{}; *reinterpret_cast<float*>(tmp.b) = f0; *reinterpret_cast<float*>(&tmp.b[4]) = f0; *reinterpret_cast<float*>(&tmp.b[8]) = f0; *reinterpret_cast<float*>(&tmp.b[12]) = f0;
    frame_write_xmm(state, 0x310, tmp);
}
// 0xbbd68bd  movaps [rbp+0x310],xmm0
// (done above)
// 0xbbd68c4  mov qword ptr [rbp+0x1B8],1
frame_write_qword(state, 0x1B8, 1);
// 0xbbd68cf  mov [rbp+0x1C0],rbx
frame_write_qword(state, 0x1C0, state.rbx);
// 0xbbd68d6  mov rax,[rbp+0x268]
state.rax = frame_read_qword(state, 0x268);
// 0xbbd68dd  movzx r8d,word ptr [rbp+0x272]
state.r8d = frame_read_word(state, 0x272);
// 0xbbd68e5  mov edx,r8d
state.edx = state.r8d;
// 0xbbd68e8  shl edx,4
state.edx <<= 4;
// 0xbbd68eb  mov rcx,rax
state.rcx = state.rax;
// 0xbbd68ee  test r8d,r8d
// 0xbbd68f1  je short 0xBBD6915
if (state.r8d == 0) goto loc_bbd6915;
// 0xbbd68f3  mov r8,[0x12ADF320]
state.r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF320);
// 0xbbd68fa  mov r9,rdx
state.r9 = state.rdx;
// 0xbbd68fd  mov rcx,rax
state.rcx = state.rax;

loc_bbd6900:
// 0xbbd6900  mov r10,[rcx]
state.r10 = *reinterpret_cast<std::uint64_t*>(state.rcx);
// 0xbbd6903  cmp [r10+0x28],r8
// 0xbbd6907  je short 0xBBD6915
if (*reinterpret_cast<std::uint64_t*>(state.r10 + 0x28) == state.r8) goto loc_bbd6915;
// 0xbbd6909  add rcx,0x10
state.rcx += 0x10;
// 0xbbd690d  add r9,0xFFFFFFFFFFFFFFF0
state.r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd6911  jne short 0xBBD6900
if (state.rax != state.rcx) goto loc_bbd6900;
// 0xbbd6913  jmp short 0xBBD6947
goto loc_bbd6947;

loc_bbd6915:
// 0xbbd6915  add rdx,rax
state.rdx += state.rax;
// 0xbbd6918  cmp rcx,rdx
// 0xbbd691b  jae short 0xBBD6947
if (state.rcx >= state.rdx) goto loc_bbd6947;
// 0xbbd691d  sub ecx,eax
state.ecx = state.ecx - state.eax;
// 0xbbd691f  shr ecx,4
state.ecx >>= 4;
// 0xbbd6922  mov [rbp+0x3D0],cx
frame_write_word(state, 0x3D0, static_cast<std::uint16_t>(state.ecx));
// 0xbbd6929  mov byte ptr [rbp+0x3D2],1
frame_write_byte(state, 0x3D2, 1);
// 0xbbd6930  lea rdx,[rbp+0x3D0]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x3D0 + 0x80]);
// 0xbbd6937  lea r8,[rbp+0x1B8]
state.r8 = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd693e  mov rcx,r15
state.rcx = state.r15;
// 0xbbd6941  call 0x5679DB0
native::sub_5679DB0(state.rcx, state.rdx, state.r8);
// 0xbbd6946  nop

loc_bbd6947:
// 0xbbd6947  mov eax,[0x12ADF338]
state.eax = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF338);
// 0xbbd694d  mov ecx,[0x128767C8]
state.ecx = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x128767C8);
// 0xbbd6953  mov rdx,gs:[0x58]
// 0xbbd695c  mov rcx,[rdx+rcx*8]
state.rcx = *reinterpret_cast<std::uint64_t*>(imageBase() + kTlsIndex * 8 + 0);
// 0xbbd6960  cmp eax,[rcx+4]
// 0xbbd6966  jg 0xBBD7094
if (state.eax > *reinterpret_cast<std::uint32_t*>(state.rcx + 4)) goto loc_bbd7094;

loc_bbd696c:
// 0xbbd696c  mov rcx,[rbp+0x1B0]
state.rcx = frame_read_qword(state, 0x1B0);
// 0xbbd6973  mov rsi,[rcx+0x10]
state.rsi = *reinterpret_cast<std::uint64_t*>(state.rcx + 0x10);
// 0xbbd6977  cmp qword ptr [rcx+0x18],0x10
// 0xbbd697c  jb short 0xBBD6981
if (*reinterpret_cast<std::uint64_t*>(state.rcx + 0x18) < 0x10) goto loc_bbd6981;
// 0xbbd697e  mov rcx,[rcx]
state.rcx = *reinterpret_cast<std::uint64_t*>(state.rcx);

loc_bbd6981:
// 0xbbd6981  cmp rsi,0x1C
// 0xbbd6985  mov r8d,0x1C
// 0xbbd698b  cmovb r8,rsi
state.r8d = 0x1C;
if (state.rsi < 0x1C) state.r8d = static_cast<std::uint32_t>(state.rsi);
// 0xbbd698f  lea rdx,[0xF51FE4F]
state.rdx = imageBase() + 0xF51FE4F;
// 0xbbd6996  mov rdi,rcx
state.rdi = state.rcx;
// 0xbbd6999  call 0xEEC6EB0
native::sub_eec6eb0(state.rdx, state.r8d);
// 0xbbd699e  cmp rsi,0x1C
// 0xbbd69a2  jne short 0xBBD69B2
// 0xbbd69a4  test eax,eax
// 0xbbd69a6  jne short 0xBBD69B2
// Path: rsi == 0x1C && eax == 0 → bbd69a8: xmm0 = [0xF43E8A4] → bbd69ef
// Path: otherwise → bbd69b2 (second sub_eec6eb0 call)
Xmm xmm0_val;
if (!(state.rsi == 0x1C && state.eax == 0)) {
    // 0xbbd69b2  cmp rsi,0x23
    // 0xbbd69b6  mov r8d,0x23
    // 0xbbd69bc  cmovb r8,rsi
    state.r8d = 0x23;
    if (state.rsi < 0x23) state.r8d = static_cast<std::uint32_t>(state.rsi);
    // 0xbbd69c0  lea rdx,[0xF51FE2B]
    state.rdx = imageBase() + 0xF51FE2B;
    // 0xbbd69c7  mov rcx,rdi
    state.rcx = state.rdi;
    // 0xbbd69ca  call 0xEEC6EB0
    native::sub_eec6eb0(state.rdx, state.r8d);
    // 0xbbd69cf  test eax,eax
    // 0xbbd69d1  je short 0xBBD69DE
    if (state.eax == 0) {
        // bbd69de: movss xmm0,[0xF43E8A4]
        *reinterpret_cast<float*>(xmm0_val.b) = *reinterpret_cast<const float*>(imageBase() + 0xF43E8A4);
        // 0xbbd69e6  cmp rsi,0x23
        // 0xbbd69ea  je short 0xBBD69EF
        if (state.rsi != 0x23) {
            // fall through to bbd69ec: xorps xmm0,xmm0
            xmm0_val = {};
        }
    } else {
        // bbd69d3: xorps xmm0,xmm0
        xmm0_val = {};
        // rsi == 0x23 → jmp bbd69ef (xmm0 stays 0)
        // rsi != 0x23 → fall to bbd69ec (xorps again, still 0)
    }
} else {
    // bbd69a8: movss xmm0,[0xF43E8A4]
    *reinterpret_cast<float*>(xmm0_val.b) = *reinterpret_cast<const float*>(imageBase() + 0xF43E8A4);
}
// bbd69ef: shufps xmm0,xmm0,0
{
    float f0 = *reinterpret_cast<float*>(xmm0_val.b);
    Xmm tmp2{}; *reinterpret_cast<float*>(tmp2.b) = f0; *reinterpret_cast<float*>(&tmp2.b[4]) = f0; *reinterpret_cast<float*>(&tmp2.b[8]) = f0; *reinterpret_cast<float*>(&tmp2.b[12]) = f0;
    // 0xbbd69f3  movaps [rbp+0x310],xmm0
    frame_write_xmm(state, 0x310, tmp2);
}
// 0xbbd69fa  mov qword ptr [rbp+0x1B8],1
frame_write_qword(state, 0x1B8, 1);
// 0xbbd6a05  mov [rbp+0x1C0],rbx
frame_write_qword(state, 0x1C0, state.rbx);
// 0xbbd6a0c  mov rax,[rbp+0x268]
state.rax = frame_read_qword(state, 0x268);
// 0xbbd6a13  movzx r8d,word ptr [rbp+0x272]
state.r8d = frame_read_word(state, 0x272);
// 0xbbd6a1b  mov edx,r8d
state.edx = state.r8d;
// 0xbbd6a1e  shl edx,4
state.edx <<= 4;
// 0xbbd6a21  mov rcx,rax
state.rcx = state.rax;
// 0xbbd6a24  test r8d,r8d
// 0xbbd6a27  je short 0xBBD6A55
if (state.r8d == 0) goto loc_bbd6A55;
// 0xbbd6a29  mov r8,[0x12ADF330]
state.r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF330);
// 0xbbd6a30  mov r9,rdx
state.r9 = state.rdx;
// 0xbbd6a33  mov rcx,rax
state.rcx = state.rax;
// 0xbbd6a36  nop [rax+rax]

loc_bbd6a40:
// 0xbbd6a40  mov r10,[rcx]
state.r10 = *reinterpret_cast<std::uint64_t*>(state.rcx);
// 0xbbd6a43  cmp [r10+0x28],r8
// 0xbbd6a47  je short 0xBBD6A55
if (*reinterpret_cast<std::uint64_t*>(state.r10 + 0x28) == state.r8) goto loc_bbd6A55;
// 0xbbd6a49  add rcx,0x10
state.rcx += 0x10;
// 0xbbd6a4d  add r9,0xFFFFFFFFFFFFFFF0
state.r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd6a51  jne short 0xBBD6A40
if (state.rax != state.rcx) goto loc_bbd6a40;
// 0xbbd6a53  jmp short 0xBBD6A87
goto loc_bbd6A87;

loc_bbd6A55:
// 0xbbd6a55  add rdx,rax
state.rdx += state.rax;
// 0xbbd6a58  cmp rcx,rdx
// 0xbbd6a5b  jae short 0xBBD6A87
if (state.rcx >= state.rdx) goto loc_bbd6A87;
// 0xbbd6a5d  sub ecx,eax
state.ecx = state.ecx - state.eax;
// 0xbbd6a5f  shr ecx,4
state.ecx >>= 4;
// 0xbbd6a62  mov [rbp+0x3D0],cx
frame_write_word(state, 0x3D0, static_cast<std::uint16_t>(state.ecx));
// 0xbbd6a69  mov byte ptr [rbp+0x3D2],1
frame_write_byte(state, 0x3D2, 1);
// 0xbbd6a70  lea rdx,[rbp+0x3D0]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x3D0 + 0x80]);
// 0xbbd6a77  lea r8,[rbp+0x1B8]
state.r8 = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd6a7e  mov rcx,r15
state.rcx = state.r15;
// 0xbbd6a81  call 0x5679DB0
native::sub_5679DB0(state.rcx, state.rdx, state.r8);
// 0xbbd6a86  nop

loc_bbd6A87:
// 0xbbd6a87  mov eax,[0x12ADF348]
state.eax = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF348);
// 0xbbd6a8d  mov ecx,[0x128767C8]
state.ecx = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x128767C8);
// 0xbbd6a93  mov rdx,gs:[0x58]
// 0xbbd6a9c  mov rcx,[rdx+rcx*8]
state.rcx = *reinterpret_cast<std::uint64_t*>(imageBase() + kTlsIndex * 8 + 0);
// 0xbbd6aa0  cmp eax,[rcx+4]
// 0xbbd6aa6  jg 0xBBD7106
if (state.eax > *reinterpret_cast<std::uint32_t*>(state.rcx + 4)) goto loc_bbd7106;

loc_bbd6aac:
// 0xbbd6aac  mov rax,[rbp+0xD8]
state.rax = frame_read_qword(state, 0xD8);
// 0xbbd6ab3  cmp byte ptr [rax],0
// 0xbbd6ab6  jne short 0xBBD6ABD
// 0xbbd6ab8  xorps xmm0,xmm0   (taken when *rax == 0)
// 0xbbd6abd  movss xmm0,[0xEEC8060]  (taken when *rax != 0)
// 0xbbd6ac5  shufps xmm0,xmm0,0
{
    Xmm xmm0_val;
    if (*reinterpret_cast<std::uint8_t*>(state.rax) != 0) {
        *reinterpret_cast<float*>(xmm0_val.b) = *reinterpret_cast<const float*>(imageBase() + 0xEEC8060);
    } else {
        xmm0_val = {};
    }
    float f0 = *reinterpret_cast<float*>(xmm0_val.b);
    Xmm tmp2{}; *reinterpret_cast<float*>(tmp2.b) = f0; *reinterpret_cast<float*>(&tmp2.b[4]) = f0; *reinterpret_cast<float*>(&tmp2.b[8]) = f0; *reinterpret_cast<float*>(&tmp2.b[12]) = f0;
    // 0xbbd6ac9  movaps [rbp+0x310],xmm0
    frame_write_xmm(state, 0x310, tmp2);
}
// 0xbbd6ad0  mov qword ptr [rbp+0x1B8],1
frame_write_qword(state, 0x1B8, 1);
// 0xbbd6adb  mov [rbp+0x1C0],rbx
frame_write_qword(state, 0x1C0, state.rbx);
// 0xbbd6ae2  mov rax,[rbp+0x268]
state.rax = frame_read_qword(state, 0x268);
// 0xbbd6ae9  movzx r8d,word ptr [rbp+0x272]
state.r8d = frame_read_word(state, 0x272);
// 0xbbd6af1  mov edx,r8d
state.edx = state.r8d;
// 0xbbd6af4  shl edx,4
state.edx <<= 4;
// 0xbbd6af7  mov rcx,rax
state.rcx = state.rax;
// 0xbbd6afa  test r8d,r8d
// 0xbbd6afd  je short 0xBBD6B25
if (state.r8d == 0) goto loc_bbd6B25;
// 0xbbd6aff  mov r8,[0x12ADF340]
state.r8 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF340);
// 0xbbd6b06  mov r9,rdx
state.r9 = state.rdx;
// 0xbbd6b09  mov rcx,rax
state.rcx = state.rax;
// 0xbbd6b0c  nop [rax]

loc_bbd6b10:
// 0xbbd6b10  mov r10,[rcx]
state.r10 = *reinterpret_cast<std::uint64_t*>(state.rcx);
// 0xbbd6b13  cmp [r10+0x28],r8
// 0xbbd6b17  je short 0xBBD6B25
if (*reinterpret_cast<std::uint64_t*>(state.r10 + 0x28) == state.r8) goto loc_bbd6B25;
// 0xbbd6b19  add rcx,0x10
state.rcx += 0x10;
// 0xbbd6b1d  add r9,0xFFFFFFFFFFFFFFF0
state.r9 += 0xFFFFFFFFFFFFFFF0ULL;
// 0xbbd6b21  jne short 0xBBD6B10
if (state.rax != state.rcx) goto loc_bbd6b10;
// 0xbbd6b23  jmp short 0xBBD6B57
goto loc_bbd6B57;

loc_bbd6B25:
// 0xbbd6b25  add rdx,rax
state.rdx += state.rax;
// 0xbbd6b28  cmp rcx,rdx
// 0xbbd6b2b  jae short 0xBBD6B57
if (state.rcx >= state.rdx) goto loc_bbd6B57;
// 0xbbd6b2d  sub ecx,eax
state.ecx = state.ecx - state.eax;
// 0xbbd6b2f  shr ecx,4
state.ecx >>= 4;
// 0xbbd6b32  mov [rbp+0x3D0],cx
frame_write_word(state, 0x3D0, static_cast<std::uint16_t>(state.ecx));
// 0xbbd6b39  mov byte ptr [rbp+0x3D2],1
frame_write_byte(state, 0x3D2, 1);
// 0xbbd6b40  lea rdx,[rbp+0x3D0]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x3D0 + 0x80]);
// 0xbbd6b47  lea r8,[rbp+0x1B8]
state.r8 = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd6b4e  mov rcx,r15
state.rcx = state.r15;
// 0xbbd6b51  call 0x5679DB0
native::sub_5679DB0(state.rcx, state.rdx, state.r8);
// 0xbbd6b56  nop

loc_bbd6B57:
// 0xbbd6b57  mov r8,[rbp+0x3C0]
state.r8 = frame_read_qword(state, 0x3C0);
// 0xbbd6b5e  cmp qword ptr [r8+0x88],0
// 0xbbd6b66  je short 0xBBD6BBA
if (*reinterpret_cast<std::uint64_t*>(state.r8 + 0x88) == 0) goto loc_bbd6BBA;
// 0xbbd6b68  mov rax,[r8+0x108]
state.rax = *reinterpret_cast<std::uint64_t*>(state.r8 + 0x108);
// 0xbbd6b6f  mov rcx,[rax+0x40]
state.rcx = *reinterpret_cast<std::uint64_t*>(state.rax + 0x40);
// 0xbbd6b73  xor eax,eax
state.eax = 0;
// 0xbbd6b75  cmp byte ptr [rcx+0x1AD],0
// 0xbbd6b7c  sete al
state.eax = (*reinterpret_cast<std::uint8_t*>(state.rcx + 0x1AD) == 0) ? 1 : 0;
// 0xbbd6b7f  cmp byte ptr [rcx+0x1AE],0
// 0xbbd6b86  lea edx,[rax+4]
state.edx = state.eax + 4;
// 0xbbd6b89  movzx edx,dl
state.edx = static_cast<std::uint8_t>(state.edx);
// 0xbbd6b8c  cmovne edx,eax
if (*reinterpret_cast<std::uint8_t*>(state.rcx + 0x1AE) != 0) state.edx = state.eax;
// 0xbbd6b8f  lea eax,[rdx+0x10]
state.eax = state.edx + 0x10;
// 0xbbd6b92  cmp byte ptr [rcx+0x1AF],0
// 0xbbd6b99  movzx eax,al
state.eax = static_cast<std::uint8_t>(state.eax);
// 0xbbd6b9c  cmovne eax,edx
if (*reinterpret_cast<std::uint8_t*>(state.rcx + 0x1AF) != 0) state.eax = state.edx;
// 0xbbd6b9f  movzx ecx,byte ptr [rcx+0x1AC]
state.ecx = *reinterpret_cast<std::uint8_t*>(state.rcx + 0x1AC);
// 0xbbd6ba6  test cl,0xFB
// 0xbbd6ba9  mov rdi,[rbp+0x308]
state.rdi = frame_read_qword(state, 0x308);
// 0xbbd6bb0  jne short 0xBBD6BDD
if ((state.ecx & 0xFB) != 0) goto loc_bbd6BDD;
// 0xbbd6bb2  or al,0x40
state.eax |= 0x40;
// 0xbbd6bb4  mov cx,0x500
state.ecx = 0x500;
// 0xbbd6bb8  jmp short 0xBBD6BDF
goto loc_bbd6BDF;

loc_bbd6BBA:
// 0xbbd6bba  mov rax,[rbp+0x230]
state.rax = frame_read_qword(state, 0x230);
// 0xbbd6bc1  mov rcx,[rbp+0x308]
state.rcx = frame_read_qword(state, 0x308);
// 0xbbd6bc8  mov [rcx],rax
*reinterpret_cast<std::uint64_t*>(state.rcx) = state.rax;
// 0xbbd6bcb  add rcx,8
state.rcx += 8;
// 0xbbd6bcf  mov rdx,r15
state.rdx = state.r15;
// 0xbbd6bd2  call 0xE869FF0
native::sub_e869ff0(state.rcx, state.rdx);
// 0xbbd6bd7  nop
// 0xbbd6bd8  jmp 0xBBD6CB2
goto loc_bbd6CB2;

loc_bbd6BDD:
// 0xbbd6bdd  xor ecx,ecx
state.ecx = 0;

loc_bbd6BDF:
// 0xbbd6bdf  mov rdx,[rbp+0x278]
state.rdx = frame_read_qword(state, 0x278);
// 0xbbd6be6  movzx r10d,word ptr [rbp+0x282]
state.r10d = frame_read_word(state, 0x282);
// 0xbbd6bee  mov r9d,r10d
state.r9d = state.r10d;
// 0xbbd6bf1  shl r9d,4
state.r9d <<= 4;
// 0xbbd6bf5  lea r9,[r9+r9*2]
state.r9 = static_cast<std::uint64_t>(state.r9d) * 3;
// 0xbbd6bf9  mov rbx,rdx
state.rbx = state.rdx;
// 0xbbd6bfc  test r10,r10
// 0xbbd6bff  je short 0xBBD6C25
if (state.r10d == 0) goto loc_bbd6C25;
// 0xbbd6c01  mov r10,[0x12ADF288]
state.r10 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF288);
// 0xbbd6c08  mov r11,r9
state.r11 = state.r9;
// 0xbbd6c0b  mov rbx,rdx
state.rbx = state.rdx;
// 0xbbd6c0e  xchg ax,ax

loc_bbd6c10:
// 0xbbd6c10  mov rsi,[rbx]
state.rsi = *reinterpret_cast<std::uint64_t*>(state.rbx);
// 0xbbd6c13  cmp [rsi+0x28],r10
// 0xbbd6c17  je short 0xBBD6C25
if (*reinterpret_cast<std::uint64_t*>(state.rsi + 0x28) == state.r10) goto loc_bbd6C25;
// 0xbbd6c19  add rbx,0x30
state.rbx += 0x30;
// 0xbbd6c1d  add r11,0xFFFFFFFFFFFFFFD0
state.r11 += 0xFFFFFFFFFFFFFFD0ULL;
// 0xbbd6c21  jne short 0xBBD6C10
if (state.r8 != state.rbx) goto loc_bbd6c10;
// 0xbbd6c23  jmp short 0xBBD6C9B
goto loc_bbd6C9B;

loc_bbd6C25:
// 0xbbd6c25  add r9,rdx
state.r9 += state.rdx;
// 0xbbd6c28  cmp rbx,r9
// 0xbbd6c2b  jae short 0xBBD6C9B
if (state.rbx >= state.r9) goto loc_bbd6C9B;
// 0xbbd6c2d  add r8,8
state.r8 += 8;
// 0xbbd6c31  sub ebx,edx
state.ebx = state.ebx - state.edx;
// 0xbbd6c33  shr ebx,4
state.ebx >>= 4;
// 0xbbd6c36  imul edx,ebx,0xFFFFAAAB
state.edx = static_cast<std::uint32_t>(static_cast<std::uint64_t>(state.ebx) * 0xFFFFAAABULL);
// 0xbbd6c3c  mov [rbp+0x1B8],dx
frame_write_word(state, 0x1B8, static_cast<std::uint16_t>(state.edx));
// 0xbbd6c43  mov byte ptr [rbp+0x1BA],1
frame_write_byte(state, 0x1BA, 1);
// 0xbbd6c4a  movzx eax,al
state.eax = state.eax & 0xFF;
// 0xbbd6c4d  movzx ecx,cx
state.ecx = state.ecx & 0xFFFF;
// 0xbbd6c50  or ecx,eax
state.ecx |= state.eax;
// 0xbbd6c52  mov [rbp+0x310],cx
frame_write_word(state, 0x310, static_cast<std::uint16_t>(state.ecx));
// 0xbbd6c59  mov dword ptr [rbp+0x314],0
*reinterpret_cast<std::uint32_t*>(&state.frame[0x314 + 0x80]) = 0;
// 0xbbd6c63  mov byte ptr [rbp+0x318],0
frame_write_byte(state, 0x318, 0);
// 0xbbd6c6a  mov byte ptr [rbp+0x31C],1
frame_write_byte(state, 0x31C, 1);
// 0xbbd6c71  mov dword ptr [rsp+0x20],0
*reinterpret_cast<std::uint32_t*>(&state.frame[0x20 + 0x80]) = 0; // rsp = rbp-0x80, so rsp+0x20 = rbp-0x60 = frame[-0x60+0x80] = frame[0x20]
// 0xbbd6c79  lea rcx,[rbp+0x230]
state.rcx = reinterpret_cast<std::uint64_t>(&state.frame[0x230 + 0x80]);
// 0xbbd6c80  lea rdx,[rbp+0x1B8]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd6c87  lea r9,[rbp+0x310]
state.r9 = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd6c8e  call 0xBCABA00
native::sub_bcaba00(state.rcx, state.rdx, state.r9);
// 0xbbd6c93  nop
// 0xbbd6c94  mov rdi,[rbp+0x308]
state.rdi = frame_read_qword(state, 0x308);

loc_bbd6C9B:
// 0xbbd6c9b  mov rax,[rbp+0x230]
state.rax = frame_read_qword(state, 0x230);
// 0xbbd6ca2  mov [rdi],rax
*reinterpret_cast<std::uint64_t*>(state.rdi) = state.rax;
// 0xbbd6ca5  lea rcx,[rdi+8]
state.rcx = state.rdi + 8;
// 0xbbd6ca9  mov rdx,r15
state.rdx = state.r15;
// 0xbbd6cac  call 0xE869FF0
native::sub_e869ff0(state.rcx, state.rdx);
// 0xbbd6cb1  nop

loc_bbd6CB2:
// 0xbbd6cb2  mov rax,[rbp+0x2B0]
state.rax = frame_read_qword(state, 0x2B0);
// 0xbbd6cb9  mov rdi,[rbp+0x308]
state.rdi = frame_read_qword(state, 0x308);
// 0xbbd6cc0  mov [rdi+0x80],rax
*reinterpret_cast<std::uint64_t*>(state.rdi + 0x80) = state.rax;
// 0xbbd6cc7  mov byte ptr [rdi+0x88],1
*reinterpret_cast<std::uint8_t*>(state.rdi + 0x88) = 1;
// 0xbbd6cce  jmp 0xBBD59E7
return;
// 0xbbd6cd3  lea r15,[rbp+0x238]
loc_bbd6cd3: state.r15 = reinterpret_cast<std::uint64_t>(&state.frame[0x238 + 0x80]);
// 0xbbd6cda  mov rcx,[rbp+0x398]
state.rcx = frame_read_qword(state, 0x398);
// 0xbbd6ce1  jmp 0xBBD5CD0
return;

loc_bbd6ce6:
// 0xbbd6ce6  xor esi,esi
state.esi = 0;
loc_bbd6ce8:
// 0xbbd6ce8  mov rbx,[0x128C5048]
state.rbx = *reinterpret_cast<std::uint64_t*>(imageBase() + 0x128C5048);
// 0xbbd6cef  mov [rbp+0x310],r15
frame_write_qword(state, 0x310, state.r15);
// 0xbbd6cf6  mov byte ptr [rbp+0x318],1
frame_write_byte(state, 0x318, 1);
// 0xbbd6cfd  mov [rbp+0x320],rdi
frame_write_qword(state, 0x320, state.rdi);
// 0xbbd6d04  mov [rbp+0x328],rsi
frame_write_qword(state, 0x328, state.rsi);
// 0xbbd6d0b  mov [rbp+0x330],rbx
frame_write_qword(state, 0x330, state.rbx);
// 0xbbd6d12  test rdi,rdi
// 0xbbd6d15  lea r15,[rbp+0x238]
state.r15 = reinterpret_cast<std::uint64_t>(&state.frame[0x238 + 0x80]);
// 0xbbd6d1c  je 0xBBD6DEE
if (state.rdi == 0) goto loc_bbd6dee;
// 0xbbd6d22  cmp byte ptr [rdi],1
// 0xbbd6d25  jne 0xBBD6DEE
if (*reinterpret_cast<std::uint8_t*>(state.rdi) != 1) goto loc_bbd6dee;
// 0xbbd6d2b  mov rax,[rbx]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rbx);
// 0xbbd6d2e  mov rax,[rax+8]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rax + 8);
// 0xbbd6d32  mov rcx,rbx
state.rcx = state.rbx;
// 0xbbd6d35  call qword ptr [0xF99FFA0]
{
    // CFG guard: call through RAX (target set by mov rax,[rax+8] at 0xbbd6d2e)
    reinterpret_cast<bool(*)(std::uint64_t)>(state.rax)(state.rcx);
}
// 0xbbd6d3b  nop
// 0xbbd6d3c  test al,al
// 0xbbd6d3e  je 0xBBD6DEE
if ((state.rax & 0xFF) == 0) goto loc_bbd6dee;
// 0xbbd6d44  cmp byte ptr [rdi],0
// 0xbbd6d47  jne short 0xBBD6D54
if (*reinterpret_cast<std::uint8_t*>(state.rdi) != 0) goto loc_bbd6d54;
// 0xbbd6d49  mov dword ptr [0],0xDEADC0DE
*reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DE; // intentional null-deref crash

loc_bbd6d54:
// 0xbbd6d54  mov rax,[rbx]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rbx);
// 0xbbd6d57  mov rax,[rax+0x270]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rax + 0x270);
// 0xbbd6d5e  lea rdx,[rbp+0x1B8]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd6d65  mov rcx,rbx
state.rcx = state.rbx;
// 0xbbd6d68  call qword ptr [0xF99FFA0]
{
    // CFG guard: call through RAX (target set by mov rax,[rax+0x270] at 0xbbd6d57)
    reinterpret_cast<void(*)(std::uint64_t, std::uint64_t)>(state.rax)(state.rcx, state.rdx);
}
// 0xbbd6d6e  nop
// 0xbbd6d6f  mov rdi,[rbp+0x1B8]
state.rdi = frame_read_qword(state, 0x1B8);
// 0xbbd6d76  lea rcx,[rbp+0x1B8]
state.rcx = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd6d7d  call 0x7E6D0
native::sub_7e6d0(state.rcx);
// 0xbbd6d82  mov eax,[0x12ADF318]
state.eax = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF318);
// 0xbbd6d88  mov ecx,[0x128767C8]
state.ecx = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x128767C8);
// 0xbbd6d8e  mov rdx,gs:[0x58]
// 0xbbd6d97  mov rcx,[rdx+rcx*8]
state.rcx = *reinterpret_cast<std::uint64_t*>(imageBase() + kTlsIndex * 8 + 0);
// 0xbbd6d9b  cmp eax,[rcx+4]
// 0xbbd6da1  jg 0xBBD743B
if (state.eax > *reinterpret_cast<std::uint32_t*>(state.rcx + 4)) goto loc_bbd743b;

loc_bbd6da7:
// 0xbbd6da7  movss xmm0,[rdi+0xEC]
{
    float v = *reinterpret_cast<const float*>(state.rdi + 0xEC);
    Xmm tmp{}; *reinterpret_cast<float*>(tmp.b) = v;
    // 0xbbd6daf  mov dword ptr [rbp+0x1B8],0
    *reinterpret_cast<std::uint32_t*>(&state.frame[0x1B8 + 0x80]) = 0;
    // 0xbbd6db9  movss [rbp+0x1BC],xmm0
    *reinterpret_cast<float*>(&state.frame[0x1BC + 0x80]) = v;
}
// 0xbbd6dc1  mov qword ptr [rbp+0x1C0],0
frame_write_qword(state, 0x1C0, 0);
// 0xbbd6dcc  lea r8,[0x12ADF310]
state.r8 = imageBase() + 0x12ADF310;
// 0xbbd6dd3  lea rcx,[rbp+0x230]
state.rcx = reinterpret_cast<std::uint64_t>(&state.frame[0x230 + 0x80]);
// 0xbbd6dda  lea rdx,[rbp+0x3D0]
state.rdx = reinterpret_cast<std::uint64_t>(&state.frame[0x3D0 + 0x80]);
// 0xbbd6de1  lea r9,[rbp+0x1B8]
state.r9 = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd6de8  call 0x66A0EC0
native::sub_66a0ec0(state.rcx, state.rdx, state.r8, state.r9);
// 0xbbd6ded  nop

loc_bbd6dee:
// 0xbbd6dee  lea rax,[rbp+0x320]
state.rax = reinterpret_cast<std::uint64_t>(&state.frame[0x320 + 0x80]);
// 0xbbd6df5  xorps xmm0,xmm0
// 0xbbd6df8  movups [rax],xmm0
*reinterpret_cast<std::uint64_t*>(state.rax) = 0;
*reinterpret_cast<std::uint64_t*>(state.rax + 8) = 0;
// 0xbbd6dfb  test rsi,rsi
// 0xbbd6dfe  je 0xBBD5EA3
if (state.rsi == 0) return;
// 0xbbd6e04  lock dec dword ptr [rsi+8]
*reinterpret_cast<std::int32_t*>(state.rsi + 8) -= 1;
// 0xbbd6e08  jne short 0xBBD6E2F
if (state.rsi != 0) goto loc_bbd6e2f; // simplified: [rsi+8] now 0 means refcount hit 0
// Actually jne tests ZF from the dec, not rsi itself
// dec dword ptr [rsi+8] sets ZF if result is 0
{
    std::int32_t v = *reinterpret_cast<std::int32_t*>(state.rsi + 8);
    if (v != 0) goto loc_bbd6e2f;
}
// 0xbbd6e0a  mov rax,[rsi]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rsi);
// 0xbbd6e0d  mov rax,[rax]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rax);
// 0xbbd6e10  mov rcx,rsi
state.rcx = state.rsi;
// 0xbbd6e13  call qword ptr [0xF99FFA0]
{
    // CFG guard: call through RAX (target set by mov rax,[rax] at 0xbbd6e0d)
    reinterpret_cast<void(*)(std::uint64_t)>(state.rax)(state.rcx);
}
// 0xbbd6e19  lock dec dword ptr [rsi+0xC]
*reinterpret_cast<std::int32_t*>(state.rsi + 0xC) -= 1;
// 0xbbd6e1d  jne short 0xBBD6E2F
{
    std::int32_t v = *reinterpret_cast<std::int32_t*>(state.rsi + 0xC);
    if (v != 0) goto loc_bbd6e2f;
}
// 0xbbd6e1f  mov rax,[rsi]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rsi);
// 0xbbd6e22  mov rax,[rax+8]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rax + 8);
// 0xbbd6e26  mov rcx,rsi
state.rcx = state.rsi;
// 0xbbd6e29  call qword ptr [0xF99FFA0]
{
    // CFG guard: call through RAX (target set by mov rax,[rax] at 0xbbd6e0d pattern)
    reinterpret_cast<void(*)(std::uint64_t)>(state.rax)(state.rcx);
}

loc_bbd6e2f:
// 0xbbd6e2f  mov rsi,[rbp+0x328]
state.rsi = frame_read_qword(state, 0x328);
// 0xbbd6e36  mov qword ptr [rbp+0x330],0
frame_write_qword(state, 0x330, 0);
// 0xbbd6e41  test rsi,rsi
// 0xbbd6e44  je 0xBBD5EA3
if (state.rsi == 0) return;
// 0xbbd6e4a  lock dec dword ptr [rsi+8]
*reinterpret_cast<std::int32_t*>(state.rsi + 8) -= 1;
// 0xbbd6e4e  jne 0xBBD5EA3
{
    std::int32_t v = *reinterpret_cast<std::int32_t*>(state.rsi + 8);
    if (v != 0) return;
}
// 0xbbd6e54  mov rax,[rsi]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rsi);
// 0xbbd6e57  mov rax,[rax]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rax);
// 0xbbd6e5a  mov rcx,rsi
state.rcx = state.rsi;
// 0xbbd6e5d  call qword ptr [0xF99FFA0]
{
    // CFG guard: call through RAX (target set by mov rax,[rax] at 0xbbd6e54)
    reinterpret_cast<void(*)(std::uint64_t)>(state.rax)(state.rcx);
}
// 0xbbd6e63  lock dec dword ptr [rsi+0xC]
*reinterpret_cast<std::int32_t*>(state.rsi + 0xC) -= 1;
// 0xbbd6e67  jne 0xBBD5EA3
{
    std::int32_t v = *reinterpret_cast<std::int32_t*>(state.rsi + 0xC);
    if (v != 0) return;
}
// 0xbbd6e6d  mov rax,[rsi]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rsi);
// 0xbbd6e70  mov rax,[rax+8]
state.rax = *reinterpret_cast<std::uint64_t*>(state.rax + 8);
// 0xbbd6e74  mov rcx,rsi
state.rcx = state.rsi;
// 0xbbd6e77  call qword ptr [0xF99FFA0]
{
    // CFG guard: call through RAX (target set by mov rax,[rax+8] at 0xbbd6e70)
    reinterpret_cast<void(*)(std::uint64_t)>(state.rax)(state.rcx);
}
// 0xbbd6e7d  jmp 0xBBD5EA3
return;

loc_bbd6e82:
// 0xbbd6e82  mov ecx,0x20
state.ecx = 0x20;
// 0xbbd6e87  mov rsi,rax
state.rsi = state.rax;
// 0xbbd6e8a  call 0x9BC830
native::sub_9bc830(state.ecx);
// 0xbbd6e8f  mov rax,rsi
state.rax = state.rsi;
// 0xbbd6e92  jmp 0xBBD4AB2
return;

loc_bbd6e97:
// 0xbbd6e97  mov ecx,0x20
state.ecx = 0x20;
// 0xbbd6e9c  mov rsi,rax
state.rsi = state.rax;
// 0xbbd6e9f  call 0x9BC830
native::sub_9bc830(state.ecx);
// 0xbbd6ea4  mov rax,rsi
state.rax = state.rsi;
// 0xbbd6ea7  jmp 0xBBD4974
return;

loc_bbd6eac:
// 0xbbd6eac  mov ecx,0x20
state.ecx = 0x20;
// 0xbbd6eb1  call 0x9BC830
native::sub_9bc830(state.ecx);
// 0xbbd6eb6  nop
// 0xbbd6eb7  jmp 0xBBD551E
return;

loc_bbd6ebc:
// 0xbbd6ebc  mov ecx,0x20
state.ecx = 0x20;
// 0xbbd6ec1  call 0x9BC830
native::sub_9bc830(state.ecx);
// 0xbbd6ec6  nop
// 0xbbd6ec7  jmp 0xBBD660E
goto loc_bbd660E;

loc_bbd6ecc:
// 0xbbd6ecc  mov rcx,r15
state.rcx = state.r15;
// 0xbbd6ecf  call 0x9BC830
native::sub_9bc830(state.ecx);
// 0xbbd6ed4  nop
// 0xbbd6ed5  jmp 0xBBD56B3
return;

loc_bbd6eda:
// 0xbbd6eda  mov rcx,r15
state.rcx = state.r15;
// 0xbbd6edd  call 0x9BC830
native::sub_9bc830(state.ecx);
// 0xbbd6ee2  nop
// 0xbbd6ee3  xor ebx,ebx
state.ebx = 0;
// 0xbbd6ee5  jmp 0xBBD56DE
return;

loc_bbd6EEA:
// 0xbbd6eea  mov qword ptr [rsp+0x20],0
*reinterpret_cast<std::uint32_t*>(&state.frame[0x20 + 0x80]) = 0;
// 0xbbd6ef3  xor ecx,ecx
state.ecx = 0;
// 0xbbd6ef5  xor edx,edx
state.edx = 0;
// 0xbbd6ef7  xor r8d,r8d
state.r8d = 0;
// 0xbbd6efa  xor r9d,r9d
state.r9d = 0;
// 0xbbd6efd  call qword ptr [0xF9A8C78]
{
    using Fn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    auto fn = native::gameData<Fn>(0xF9A8C78);
    // Indirect call through data slot 0xF9A8C78 (not in lift set or boundary table)
    fn(state.rcx, state.rdx, state.r8, state.r9);
}
// 0xbbd6f03  nop

// 0xbbd6f04  mov ecx,5
state.ecx = 5;
// 0xbbd6f09  call 0xEEC5A00
native::sub_eec5a00(state.ecx);
// 0xbbd6f0e  nop
// 0xbbd6f0f  mov dword ptr [rcx+0xE4],0x7FFFFFFE
*reinterpret_cast<std::uint32_t*>(state.rcx + 0xE4) = 0x7FFFFFFE;
// 0xbbd6f19  mov ecx,6
state.ecx = 6;
// 0xbbd6f1e  call 0xEEC5A00
native::sub_eec5a00(state.ecx);
// 0xbbd6f23  nop
// 0xbbd6f24  call 0x75720
native::sub_75720();
// 0xbbd6f29  nop
// 0xbbd6f2a  lea rcx,[0x129CA5E0]
state.rcx = imageBase() + 0x129CA5E0;
// 0xbbd6f31  call 0xE938CB0
native::sub_e938cb0(state.rcx);
// 0xbbd6f36  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
// 0xbbd6f3d  jne 0xBBD58F8
if (*reinterpret_cast<std::uint32_t*>(imageBase() + 0x129CA5E0) != 0xFFFFFFFF) return;
// 0xbbd6f43  lea rcx,[0x129CA568]
state.rcx = imageBase() + 0x129CA568;
// 0xbbd6f4a  call 0x567DB00
native::sub_567db00(state.rcx);
// 0xbbd6f4f  nop
// 0xbbd6f50  lea rcx,[0x567DBA0]
state.rcx = 0x567DBA0;
// 0xbbd6f57  call 0xE935740
native::sub_e935740(state.rcx);
// 0xbbd6f5c  lea rcx,[0x129CA5E0]
state.rcx = imageBase() + 0x129CA5E0;
// 0xbbd6f63  call 0xE938D70
native::sub_e938d70(state.rcx);
// 0xbbd6f68  jmp 0xBBD58F8
return;

loc_bbd6f6d:
// 0xbbd6f6d  lea rcx,[0x129CA5E0]
state.rcx = imageBase() + 0x129CA5E0;
// 0xbbd6f74  call 0xE938CB0
native::sub_e938cb0(state.rcx);
// 0xbbd6f79  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
// 0xbbd6f80  jne 0xBBD54AE
if (*reinterpret_cast<std::uint32_t*>(imageBase() + 0x129CA5E0) != 0xFFFFFFFF) return;
// 0xbbd6f86  lea rcx,[0x129CA568]
state.rcx = imageBase() + 0x129CA568;
// 0xbbd6f8d  call 0x567DB00
native::sub_567db00(state.rcx);
// 0xbbd6f92  nop
// 0xbbd6f93  lea rcx,[0x567DBA0]
state.rcx = 0x567DBA0;
// 0xbbd6f9a  call 0xE935740
native::sub_e935740(state.rcx);
// 0xbbd6f9f  lea rcx,[0x129CA5E0]
state.rcx = imageBase() + 0x129CA5E0;
// 0xbbd6fa6  call 0xE938D70
native::sub_e938d70(state.rcx);
// 0xbbd6fab  jmp 0xBBD54AE
return;

loc_bbd6fb0:
// 0xbbd6fb0  lea rcx,[0x12ADF308]
state.rcx = imageBase() + 0x12ADF308;
// 0xbbd6fb7  call 0xE938CB0
native::sub_e938cb0(state.rcx);
// 0xbbd6fbc  cmp dword ptr [0x12ADF308],0xFFFFFFFF
// 0xbbd6fc3  jne 0xBBD5B37
if (*reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF308) != 0xFFFFFFFF) return;
// 0xbbd6fc9  lea rdx,[0xF56398C]
state.rdx = imageBase() + 0xF56398C;
// 0xbbd6fd0  lea rsi,[rbp+0x310]
state.rsi = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd6fd7  mov rcx,rsi
state.rcx = state.rsi;
// 0xbbd6fda  call 0x79580
native::sub_79580(state.rcx);
// 0xbbd6fdf  nop
// 0xbbd6fe0  mov rdx,[rbp+0x320]
state.rdx = frame_read_qword(state, 0x320);
// 0xbbd6fe7  cmp qword ptr [rbp+0x328],0x10
// 0xbbd6fef  jb short 0xBBD6FF8
if (frame_read_qword(state, 0x328) < 0x10) goto loc_bbd6ff8;
// 0xbbd6ff1  mov rsi,[rbp+0x310]
state.rsi = frame_read_qword(state, 0x310);

loc_bbd6ff8:
// 0xbbd6ff8  test rdx,rdx
// 0xbbd6ffb  je 0xBBD717E
if (state.rdx == 0) goto loc_bbd717e;
// 0xbbd7001  mov eax,edx
state.eax = state.edx;
// 0xbbd7003  and eax,3
state.eax &= 3;
// 0xbbd7006  cmp rdx,4
// 0xbbd700a  jae 0xBBD71AB
if (state.rdx >= 4) goto loc_bbd71ab;
// 0xbbd7010  mov rcx,0xCBF29CE484222325
state.rcx = 0xCBF29CE484222325ULL;
// 0xbbd701a  xor r8d,r8d
state.r8d = 0;
// 0xbbd701d  jmp 0xBBD71FD
goto loc_bbd71fd;

loc_bbd7022:
// 0xbbd7022  lea rcx,[0x12ADF328]
state.rcx = imageBase() + 0x12ADF328;
// 0xbbd7029  call 0xE938CB0
native::sub_e938cb0(state.rcx);
// 0xbbd702e  cmp dword ptr [0x12ADF328],0xFFFFFFFF
// 0xbbd7035  jne 0xBBD680F
if (*reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF328) != 0xFFFFFFFF) goto loc_bbd680f;
// 0xbbd703b  lea rdx,[0xF5BF57E]
state.rdx = imageBase() + 0xF5BF57E;
// 0xbbd7042  lea rbx,[rbp+0x310]
state.rbx = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd7049  mov rcx,rbx
state.rcx = state.rbx;
// 0xbbd704c  call 0x79580
native::sub_79580(state.rcx);
// 0xbbd7051  nop
// 0xbbd7052  mov rdx,[rbp+0x320]
state.rdx = frame_read_qword(state, 0x320);
// 0xbbd7059  cmp qword ptr [rbp+0x328],0x10
// 0xbbd7061  jb short 0xBBD706A
if (frame_read_qword(state, 0x328) < 0x10) goto loc_bbd706a;
// 0xbbd7063  mov rbx,[rbp+0x310]
state.rbx = frame_read_qword(state, 0x310);

loc_bbd706a:
// 0xbbd706a  test rdx,rdx
// 0xbbd706d  je 0xBBD718D
if (state.rdx == 0) goto loc_bbd718d;
// 0xbbd7073  mov eax,edx
state.eax = state.edx;
// 0xbbd7075  and eax,3
state.eax &= 3;
// 0xbbd7078  cmp rdx,4
// 0xbbd707c  jae 0xBBD7246
if (state.rdx >= 4) goto loc_bbd7246;
// 0xbbd7082  mov rcx,0xCBF29CE484222325
state.rcx = 0xCBF29CE484222325ULL;
// 0xbbd708c  xor r8d,r8d
state.r8d = 0;
// 0xbbd708f  jmp 0xBBD7298
goto loc_bbd7298;

loc_bbd7094:
// 0xbbd7094  lea rcx,[0x12ADF338]
state.rcx = imageBase() + 0x12ADF338;
// 0xbbd709b  call 0xE938CB0
native::sub_e938cb0(state.rcx);
// 0xbbd70a0  cmp dword ptr [0x12ADF338],0xFFFFFFFF
// 0xbbd70a7  jne 0xBBD696C
if (*reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF338) != 0xFFFFFFFF) goto loc_bbd696c;
// 0xbbd70ad  lea rdx,[0xF5BF447]
state.rdx = imageBase() + 0xF5BF447;
// 0xbbd70b4  lea rsi,[rbp+0x310]
state.rsi = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd70bb  mov rcx,rsi
state.rcx = state.rsi;
// 0xbbd70be  call 0x79580
native::sub_79580(state.rcx);
// 0xbbd70c3  nop
// 0xbbd70c4  mov rdx,[rbp+0x320]
state.rdx = frame_read_qword(state, 0x320);
// 0xbbd70cb  cmp qword ptr [rbp+0x328],0x10
// 0xbbd70d3  jb short 0xBBD70DC
if (frame_read_qword(state, 0x328) < 0x10) goto loc_bbd70dc;
// 0xbbd70d5  mov rsi,[rbp+0x310]
state.rsi = frame_read_qword(state, 0x310);

loc_bbd70dc:
// 0xbbd70dc  test rdx,rdx
// 0xbbd70df  je 0xBBD719C
if (state.rdx == 0) goto loc_bbd719c;
// 0xbbd70e5  mov eax,edx
state.eax = state.edx;
// 0xbbd70e7  and eax,3
state.eax &= 3;
// 0xbbd70ea  cmp rdx,4
// 0xbbd70ee  jae 0xBBD72E1
if (state.rdx >= 4) goto loc_bbd72e1;
// 0xbbd70f4  mov rcx,0xCBF29CE484222325
state.rcx = 0xCBF29CE484222325ULL;
// 0xbbd70fe  xor r8d,r8d
state.r8d = 0;
// 0xbbd7101  jmp 0xBBD7333
goto loc_bbd7333;

loc_bbd7106:
// 0xbbd7106  lea rcx,[0x12ADF348]
state.rcx = imageBase() + 0x12ADF348;
// 0xbbd710d  call 0xE938CB0
native::sub_e938cb0(state.rcx);
// 0xbbd7112  cmp dword ptr [0x12ADF348],0xFFFFFFFF
// 0xbbd7119  jne 0xBBD6AAC
if (*reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF348) != 0xFFFFFFFF) goto loc_bbd6aac;
// 0xbbd711f  lea rdx,[0xF5DAB0B]
state.rdx = imageBase() + 0xF5DAB0B;
// 0xbbd7126  lea rsi,[rbp+0x310]
state.rsi = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd712d  mov rcx,rsi
state.rcx = state.rsi;
// 0xbbd7130  call 0x79580
native::sub_79580(state.rcx);
// 0xbbd7135  nop
// 0xbbd7136  mov rcx,[rbp+0x320]
state.rcx = frame_read_qword(state, 0x320);
// 0xbbd713d  cmp qword ptr [rbp+0x328],0x10
// 0xbbd7145  jb short 0xBBD714E
if (frame_read_qword(state, 0x328) < 0x10) goto loc_bbd714e;
// 0xbbd7147  mov rsi,[rbp+0x310]
state.rsi = frame_read_qword(state, 0x310);

loc_bbd714e:
// 0xbbd714e  test rcx,rcx
// 0xbbd7151  je 0xBBD7409
if (state.rcx == 0) goto loc_bbd7409;
// 0xbbd7157  mov eax,ecx
state.eax = state.ecx;
// 0xbbd7159  and eax,3
state.eax &= 3;
// 0xbbd715c  cmp rcx,4
// 0xbbd7160  jae 0xBBD737C
if (state.rcx >= 4) goto loc_bbd737c;
// 0xbbd7166  mov rcx,0xCBF29CE484222325
state.rcx = 0xCBF29CE484222325ULL;
// 0xbbd7170  mov [rbp+0x3B0],rcx
frame_write_qword(state, 0x3B0, state.rcx);
// 0xbbd7177  xor edx,edx
state.edx = 0;
// 0xbbd7179  jmp 0xBBD73DF
goto loc_bbd73df;

loc_bbd717e:
// 0xbbd717e  mov rcx,0xCBF29CE484222325
state.rcx = 0xCBF29CE484222325ULL;
// 0xbbd7188  jmp 0xBBD721B
goto loc_bbd721b;

loc_bbd718d:
// 0xbbd718d  mov rcx,0xCBF29CE484222325
state.rcx = 0xCBF29CE484222325ULL;
// 0xbbd7197  jmp 0xBBD72B6
goto loc_bbd72b6;

loc_bbd719c:
// 0xbbd719c  mov rcx,0xCBF29CE484222325
state.rcx = 0xCBF29CE484222325ULL;
// 0xbbd71a6  jmp 0xBBD7351
goto loc_bbd7351;

loc_bbd71ab:
// 0xbbd71ab  and rdx,0xFFFFFFFFFFFFFFFC
state.rdx &= 0xFFFFFFFFFFFFFFFCULL;
// 0xbbd71af  mov rcx,0xCBF29CE484222325
state.rcx = 0xCBF29CE484222325ULL;
// 0xbbd71b9  xor r8d,r8d
state.r8d = 0;

loc_bbd71bc:
// 0xbbd71bc  movzx r9d,byte ptr [rsi+r8]
state.r9d = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.r8);
// 0xbbd71c1  xor r9,rcx
state.r9 ^= state.rcx;
// 0xbbd71c4  imul r9,r12
state.r9 = static_cast<std::uint64_t>(state.r9d) * state.r12;
// 0xbbd71c8  movzx ecx,byte ptr [rsi+r8+1]
state.ecx = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.r8 + 1);
// 0xbbd71ce  xor rcx,r9
state.rcx ^= state.r9;
// 0xbbd71d1  imul rcx,r12
state.rcx *= state.r12;
// 0xbbd71d5  movzx r9d,byte ptr [rsi+r8+2]
state.r9d = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.r8 + 2);
// 0xbbd71db  xor r9,rcx
state.r9 ^= state.rcx;
// 0xbbd71de  imul r9,r12
state.r9 = static_cast<std::uint64_t>(state.r9d) * state.r12;
// 0xbbd71e2  movzx ecx,byte ptr [rsi+r8+3]
state.ecx = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.r8 + 3);
// 0xbbd71e8  xor rcx,r9
state.rcx ^= state.r9;
// 0xbbd71eb  imul rcx,r12
state.rcx *= state.r12;
// 0xbbd71ef  add r8,4
state.r8 += 4;
// 0xbbd71f3  cmp rdx,r8
// 0xbbd71f6  jne short 0xBBD71BC
if (state.rdx != state.r8) goto loc_bbd71bc;
// 0xbbd71f8  test rax,rax
// 0xbbd71fb  je short 0xBBD721B
if (state.rax == 0) goto loc_bbd721b;

loc_bbd71fd:
// 0xbbd71fd  add rsi,r8
state.rsi += state.r8;
// 0xbbd7200  xor edx,edx
state.edx = 0;
// 0xbbd7202  mov r8,rcx
state.r8 = state.rcx;

loc_bbd7205:
// 0xbbd7205  movzx ecx,byte ptr [rsi+rdx]
state.ecx = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.rdx);
// 0xbbd7209  xor rcx,r8
state.rcx ^= state.r8;
// 0xbbd720c  imul rcx,r12
state.rcx *= state.r12;
// 0xbbd7210  inc rdx
state.rdx++;
// 0xbbd7213  mov r8,rcx
state.r8 = state.rcx;
// 0xbbd7216  cmp rax,rdx
// 0xbbd7219  jne short 0xBBD7205
if (state.rax != state.rdx) goto loc_bbd7205;

loc_bbd721b:
// 0xbbd721b  mov [0x12ADF300],rcx
*reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF300) = state.rcx;
// 0xbbd7222  lea rcx,[rbp+0x310]
state.rcx = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd7229  call 0x73150
native::sub_73150(state.rcx);
// 0xbbd722e  lea rcx,[0x12ADF308]
state.rcx = imageBase() + 0x12ADF308;
// 0xbbd7235  call 0xE938D70
native::sub_e938d70(state.rcx);
// 0xbbd723a  mov rsi,[rbp+0x398]
state.rsi = frame_read_qword(state, 0x398);
// 0xbbd7241  jmp 0xBBD5B37
return;

loc_bbd7246:
// 0xbbd7246  and rdx,0xFFFFFFFFFFFFFFFC
state.rdx &= 0xFFFFFFFFFFFFFFFCULL;
// 0xbbd724a  mov rcx,0xCBF29CE484222325
state.rcx = 0xCBF29CE484222325ULL;
// 0xbbd7254  xor r8d,r8d
state.r8d = 0;

loc_bbd7257:
// 0xbbd7257  movzx r9d,byte ptr [rbx+r8]
state.r9d = *reinterpret_cast<const std::uint8_t*>(state.rbx + state.r8);
// 0xbbd725c  xor r9,rcx
state.r9 ^= state.rcx;
// 0xbbd725f  imul r9,r12
state.r9 = static_cast<std::uint64_t>(state.r9d) * state.r12;
// 0xbbd7263  movzx ecx,byte ptr [rbx+r8+1]
state.ecx = *reinterpret_cast<const std::uint8_t*>(state.rbx + state.r8 + 1);
// 0xbbd7269  xor rcx,r9
state.rcx ^= state.r9;
// 0xbbd726c  imul rcx,r12
state.rcx *= state.r12;
// 0xbbd7270  movzx r9d,byte ptr [rbx+r8+2]
state.r9d = *reinterpret_cast<const std::uint8_t*>(state.rbx + state.r8 + 2);
// 0xbbd7276  xor r9,rcx
state.r9 ^= state.rcx;
// 0xbbd7279  imul r9,r12
state.r9 = static_cast<std::uint64_t>(state.r9d) * state.r12;
// 0xbbd727d  movzx ecx,byte ptr [rbx+r8+3]
state.ecx = *reinterpret_cast<const std::uint8_t*>(state.rbx + state.r8 + 3);
// 0xbbd7283  xor rcx,r9
state.rcx ^= state.r9;
// 0xbbd7286  imul rcx,r12
state.rcx *= state.r12;
// 0xbbd728a  add r8,4
state.r8 += 4;
// 0xbbd728e  cmp rdx,r8
// 0xbbd7291  jne short 0xBBD7257
if (state.rdx != state.r8) goto loc_bbd7257;
// 0xbbd7293  test rax,rax
// 0xbbd7296  je short 0xBBD72B6
if (state.rax == 0) goto loc_bbd72b6;

loc_bbd7298:
// 0xbbd7298  add rbx,r8
state.rbx += state.r8;
// 0xbbd729b  xor edx,edx
state.edx = 0;
// 0xbbd729d  mov r8,rcx
state.r8 = state.rcx;

loc_bbd72a0:
// 0xbbd72a0  movzx ecx,byte ptr [rbx+rdx]
state.ecx = *reinterpret_cast<const std::uint8_t*>(state.rbx + state.rdx);
// 0xbbd72a4  xor rcx,r8
state.rcx ^= state.r8;
// 0xbbd72a7  imul rcx,r12
state.rcx *= state.r12;
// 0xbbd72ab  inc rdx
state.rdx++;
// 0xbbd72ae  mov r8,rcx
state.r8 = state.rcx;
// 0xbbd72b1  cmp rax,rdx
// 0xbbd72b4  jne short 0xBBD72A0
if (state.rax != state.rdx) goto loc_bbd72a0;

loc_bbd72b6:
// 0xbbd72b6  mov [0x12ADF320],rcx
*reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF320) = state.rcx;
// 0xbbd72bd  lea rcx,[rbp+0x310]
state.rcx = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd72c4  call 0x73150
native::sub_73150(state.rcx);
// 0xbbd72c9  lea rcx,[0x12ADF328]
state.rcx = imageBase() + 0x12ADF328;
// 0xbbd72d0  call 0xE938D70
native::sub_e938d70(state.rcx);
// 0xbbd72d5  lea r15,[rbp+0x238]
state.r15 = reinterpret_cast<std::uint64_t>(&state.frame[0x238 + 0x80]);
// 0xbbd72dc  jmp 0xBBD680F
goto loc_bbd680f;

loc_bbd72e1:
// 0xbbd72e1  and rdx,0xFFFFFFFFFFFFFFFC
state.rdx &= 0xFFFFFFFFFFFFFFFCULL;
// 0xbbd72e5  mov rcx,0xCBF29CE484222325
state.rcx = 0xCBF29CE484222325ULL;
// 0xbbd72ef  xor r8d,r8d
state.r8d = 0;

loc_bbd72f2:
// 0xbbd72f2  movzx r9d,byte ptr [rsi+r8]
state.r9d = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.r8);
// 0xbbd72f7  xor r9,rcx
state.r9 ^= state.rcx;
// 0xbbd72fa  imul r9,r12
state.r9 = static_cast<std::uint64_t>(state.r9d) * state.r12;
// 0xbbd72fe  movzx ecx,byte ptr [rsi+r8+1]
state.ecx = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.r8 + 1);
// 0xbbd7304  xor rcx,r9
state.rcx ^= state.r9;
// 0xbbd7307  imul rcx,r12
state.rcx *= state.r12;
// 0xbbd730b  movzx r9d,byte ptr [rsi+r8+2]
state.r9d = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.r8 + 2);
// 0xbbd7311  xor r9,rcx
state.r9 ^= state.rcx;
// 0xbbd7314  imul r9,r12
state.r9 = static_cast<std::uint64_t>(state.r9d) * state.r12;
// 0xbbd7318  movzx ecx,byte ptr [rsi+r8+3]
state.ecx = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.r8 + 3);
// 0xbbd731e  xor rcx,r9
state.rcx ^= state.r9;
// 0xbbd7321  imul rcx,r12
state.rcx *= state.r12;
// 0xbbd7325  add r8,4
state.r8 += 4;
// 0xbbd7329  cmp rdx,r8
// 0xbbd732c  jne short 0xBBD72F2
if (state.rdx != state.r8) goto loc_bbd72f2;
// 0xbbd732e  test rax,rax
// 0xbbd7331  je short 0xBBD7351
if (state.rax == 0) goto loc_bbd7351;

loc_bbd7333:
// 0xbbd7333  add rsi,r8
state.rsi += state.r8;
// 0xbbd7336  xor edx,edx
state.edx = 0;
// 0xbbd7338  mov r8,rcx
state.r8 = state.rcx;

loc_bbd733b:
// 0xbbd733b  movzx ecx,byte ptr [rsi+rdx]
state.ecx = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.rdx);
// 0xbbd733f  xor rcx,r8
state.rcx ^= state.r8;
// 0xbbd7342  imul rcx,r12
state.rcx *= state.r12;
// 0xbbd7346  inc rdx
state.rdx++;
// 0xbbd7349  mov r8,rcx
state.r8 = state.rcx;
// 0xbbd734c  cmp rax,rdx
// 0xbbd734f  jne short 0xBBD733B
if (state.rax != state.rdx) goto loc_bbd733b;

loc_bbd7351:
// 0xbbd7351  mov [0x12ADF330],rcx
*reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF330) = state.rcx;
// 0xbbd7358  lea rcx,[rbp+0x310]
state.rcx = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd735f  call 0x73150
native::sub_73150(state.rcx);
// 0xbbd7364  lea rcx,[0x12ADF338]
state.rcx = imageBase() + 0x12ADF338;
// 0xbbd736b  call 0xE938D70
native::sub_e938d70(state.rcx);
// 0xbbd7370  lea r15,[rbp+0x238]
state.r15 = reinterpret_cast<std::uint64_t>(&state.frame[0x238 + 0x80]);
// 0xbbd7377  jmp 0xBBD696C
goto loc_bbd696c;

loc_bbd737c:
// 0xbbd737c  and rcx,0xFFFFFFFFFFFFFFFC
state.rcx &= 0xFFFFFFFFFFFFFFFCULL;
// 0xbbd7380  mov rdx,0xCBF29CE484222325
state.rdx = 0xCBF29CE484222325ULL;
// 0xbbd738a  mov [rbp+0x3B0],rdx
frame_write_qword(state, 0x3B0, state.rdx);
// 0xbbd7391  xor edx,edx
state.edx = 0;

loc_bbd7393:
// 0xbbd7393  movzx r8d,byte ptr [rsi+rdx]
state.r8d = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.rdx);
// 0xbbd7398  xor r8,[rbp+0x3B0]
state.r8 ^= frame_read_qword(state, 0x3B0);
// 0xbbd739f  imul r8,r12
state.r8 = static_cast<std::uint64_t>(state.r8d) * state.r12;
// 0xbbd73a3  movzx r9d,byte ptr [rsi+rdx+1]
state.r9d = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.rdx + 1);
// 0xbbd73a9  xor r9,r8
state.r9 ^= state.r8;
// 0xbbd73ac  imul r9,r12
state.r9 = static_cast<std::uint64_t>(state.r9d) * state.r12;
// 0xbbd73b0  movzx r8d,byte ptr [rsi+rdx+2]
state.r8d = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.rdx + 2);
// 0xbbd73b6  xor r8,r9
state.r8 ^= state.r9;
// 0xbbd73b9  imul r8,r12
state.r8 = static_cast<std::uint64_t>(state.r8d) * state.r12;
// 0xbbd73bd  movzx r9d,byte ptr [rsi+rdx+3]
state.r9d = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.rdx + 3);
// 0xbbd73c3  xor r9,r8
state.r9 ^= state.r8;
// 0xbbd73c6  imul r9,r12
state.r9 = static_cast<std::uint64_t>(state.r9d) * state.r12;
// 0xbbd73ca  mov [rbp+0x3B0],r9
frame_write_qword(state, 0x3B0, state.r9);
// 0xbbd73d1  add rdx,4
state.rdx += 4;
// 0xbbd73d5  cmp rcx,rdx
// 0xbbd73d8  jne short 0xBBD7393
if (state.rcx != state.rdx) goto loc_bbd7393;
// 0xbbd73da  test rax,rax
// 0xbbd73dd  je short 0xBBD7409
if (state.rax == 0) goto loc_bbd7409;

loc_bbd73df:
// 0xbbd73df  add rsi,rdx
state.rsi += state.rdx;
// 0xbbd73e2  xor ecx,ecx
state.ecx = 0;
// 0xbbd73e4  mov rdx,[rbp+0x3B0]
state.rdx = frame_read_qword(state, 0x3B0);

loc_bbd73eb:
// 0xbbd73eb  movzx r8d,byte ptr [rsi+rcx]
state.r8d = *reinterpret_cast<const std::uint8_t*>(state.rsi + state.rcx);
// 0xbbd73f0  xor r8,rdx
state.r8 ^= state.rdx;
// 0xbbd73f3  imul r8,r12
state.r8 = static_cast<std::uint64_t>(state.r8d) * state.r12;
// 0xbbd73f7  inc rcx
state.rcx++;
// 0xbbd73fa  mov [rbp+0x3B0],r8
frame_write_qword(state, 0x3B0, state.r8);
// 0xbbd7401  mov rdx,r8
state.rdx = state.r8;
// 0xbbd7404  cmp rax,rcx
// 0xbbd7407  jne short 0xBBD73EB
if (state.rax != state.rcx) goto loc_bbd73eb;

loc_bbd7409:
// 0xbbd7409  mov rax,[rbp+0x3B0]
state.rax = frame_read_qword(state, 0x3B0);
// 0xbbd7410  mov [0x12ADF340],rax
*reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF340) = state.rax;
// 0xbbd7417  lea rcx,[rbp+0x310]
state.rcx = reinterpret_cast<std::uint64_t>(&state.frame[0x310 + 0x80]);
// 0xbbd741e  call 0x73150
native::sub_73150(state.rcx);
// 0xbbd7423  lea rcx,[0x12ADF348]
state.rcx = imageBase() + 0x12ADF348;
// 0xbbd742a  call 0xE938D70
native::sub_e938d70(state.rcx);
// 0xbbd742f  lea r15,[rbp+0x238]
state.r15 = reinterpret_cast<std::uint64_t>(&state.frame[0x238 + 0x80]);
// 0xbbd7436  jmp 0xBBD6AAC
goto loc_bbd6aac;

loc_bbd743b:
// 0xbbd743b  lea rcx,[0x12ADF318]
state.rcx = imageBase() + 0x12ADF318;
// 0xbbd7442  call 0xE938CB0
native::sub_e938cb0(state.rcx);
// 0xbbd7447  cmp dword ptr [0x12ADF318],0xFFFFFFFF
// 0xbbd744e  jne 0xBBD6DA7
if (*reinterpret_cast<std::uint32_t*>(imageBase() + 0x12ADF318) != 0xFFFFFFFF) goto loc_bbd6da7;

// 0xbbd7454  lea rdx,[0xF5BD58B]
state.rdx = imageBase() + 0xF5BD58B;
// 0xbbd745b  lea rbx,[rbp+0x1B8]
state.rbx = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd7462  mov rcx,rbx
state.rcx = state.rbx;
// 0xbbd7465  call 0x79580
native::sub_79580(state.rcx);
// 0xbbd746a  nop
// 0xbbd746b  mov rdx,[rbp+0x1C8]
state.rdx = frame_read_qword(state, 0x1C8);
// 0xbbd7472  cmp qword ptr [rbp+0x1D0],0x10
// 0xbbd747a  jb short 0xBBD7483
if (frame_read_qword(state, 0x1D0) < 0x10) goto loc_bbd7483;
// 0xbbd747c  mov rbx,[rbp+0x1B8]
state.rbx = frame_read_qword(state, 0x1B8);

loc_bbd7483:
// 0xbbd7483  test rdx,rdx
// 0xbbd7486  je short 0xBBD74A2
if (state.rdx == 0) goto loc_bbd74a2;
// 0xbbd7488  mov eax,edx
state.eax = state.edx;
// 0xbbd748a  and eax,3
state.eax &= 3;
// 0xbbd748d  cmp rdx,4
// 0xbbd7491  jae short 0xBBD74AE
if (state.rdx >= 4) goto loc_bbd74ae;
// 0xbbd7493  mov rcx,0xCBF29CE484222325
state.rcx = 0xCBF29CE484222325ULL;
// 0xbbd749d  xor r8d,r8d
state.r8d = 0;
// 0xbbd74a0  jmp short 0xBBD7500
goto loc_bbd7500;

loc_bbd74a2:
// 0xbbd74a2  mov rcx,0xCBF29CE484222325
state.rcx = 0xCBF29CE484222325ULL;
// 0xbbd74ac  jmp short 0xBBD751E
goto loc_bbd751e;

loc_bbd74ae:
// 0xbbd74ae  and rdx,0xFFFFFFFFFFFFFFFC
state.rdx &= 0xFFFFFFFFFFFFFFFCULL;
// 0xbbd74b2  mov rcx,0xCBF29CE484222325
state.rcx = 0xCBF29CE484222325ULL;
// 0xbbd74bc  xor r8d,r8d
state.r8d = 0;

loc_bbd74bf:
// 0xbbd74bf  movzx r9d,byte ptr [rbx+r8]
state.r9d = *reinterpret_cast<const std::uint8_t*>(state.rbx + state.r8);
// 0xbbd74c4  xor r9,rcx
state.r9 ^= state.rcx;
// 0xbbd74c7  imul r9,r12
state.r9 = static_cast<std::uint64_t>(state.r9d) * state.r12;
// 0xbbd74cb  movzx ecx,byte ptr [rbx+r8+1]
state.ecx = *reinterpret_cast<const std::uint8_t*>(state.rbx + state.r8 + 1);
// 0xbbd74d1  xor rcx,r9
state.rcx ^= state.r9;
// 0xbbd74d4  imul rcx,r12
state.rcx *= state.r12;
// 0xbbd74d8  movzx r9d,byte ptr [rbx+r8+2]
state.r9d = *reinterpret_cast<const std::uint8_t*>(state.rbx + state.r8 + 2);
// 0xbbd74de  xor r9,rcx
state.r9 ^= state.rcx;
// 0xbbd74e1  imul r9,r12
state.r9 = static_cast<std::uint64_t>(state.r9d) * state.r12;
// 0xbbd74e5  movzx ecx,byte ptr [rbx+r8+3]
state.ecx = *reinterpret_cast<const std::uint8_t*>(state.rbx + state.r8 + 3);
// 0xbbd74eb  xor rcx,r9
state.rcx ^= state.r9;
// 0xbbd74ee  imul rcx,r12
state.rcx *= state.r12;
// 0xbbd74f2  add r8,4
state.r8 += 4;
// 0xbbd74f6  cmp rdx,r8
// 0xbbd74f9  jne short 0xBBD74BF
if (state.rdx != state.r8) goto loc_bbd74bf;
// 0xbbd74fb  test rax,rax
// 0xbbd74fe  je short 0xBBD751E
if (state.rax == 0) goto loc_bbd751e;

loc_bbd7500:
// 0xbbd7500  add rbx,r8
state.rbx += state.r8;
// 0xbbd7503  xor edx,edx
state.edx = 0;
// 0xbbd7505  mov r8,rcx
state.r8 = state.rcx;

loc_bbd7508:
// 0xbbd7508  movzx ecx,byte ptr [rbx+rdx]
state.ecx = *reinterpret_cast<const std::uint8_t*>(state.rbx + state.rdx);
// 0xbbd750c  xor rcx,r8
state.rcx ^= state.r8;
// 0xbbd750f  imul rcx,r12
state.rcx *= state.r12;
// 0xbbd7513  inc rdx
state.rdx++;
// 0xbbd7516  mov r8,rcx
state.r8 = state.rcx;
// 0xbbd7519  cmp rax,rdx
// 0xbbd751c  jne short 0xBBD7508
if (state.rax != state.rdx) goto loc_bbd7508;

loc_bbd751e:
// 0xbbd751e  mov [0x12ADF310],rcx
*reinterpret_cast<std::uint64_t*>(imageBase() + 0x12ADF310) = state.rcx;
// 0xbbd7525  lea rcx,[rbp+0x1B8]
state.rcx = reinterpret_cast<std::uint64_t>(&state.frame[0x1B8 + 0x80]);
// 0xbbd752c  call 0x73150
native::sub_73150(state.rcx);
// 0xbbd7531  lea rcx,[0x12ADF318]
state.rcx = imageBase() + 0x12ADF318;
// 0xbbd7538  call 0xE938D70
native::sub_e938d70(state.rcx);
// 0xbbd753d  lea r15,[rbp+0x238]
state.r15 = reinterpret_cast<std::uint64_t>(&state.frame[0x238 + 0x80]);
// 0xbbd7544  jmp 0xBBD6DA7
goto loc_bbd6da7;
// 0xbbd7549  nop [rax]  -- end of chunk

} // function sub_bbd46c0_chunk_c01_step

} // namespace native
