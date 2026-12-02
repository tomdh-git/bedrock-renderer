// LIFT 0x5682e20 size 0x14c5 1.26.62.01 sub_5682e20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5682e20.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

// Native symbols for every call target in [0x5682e20, 0x56842e5). All targets are
// boundary/lifted game functions resolved by the testing DLL through C linkage.
extern "C" {
void sub_75720(std::uintptr_t);
void sub_75b60(std::uintptr_t);
void sub_78ed0(std::uintptr_t);
void sub_9d6d0(std::uintptr_t, std::uintptr_t);
void sub_76a8a0(std::uintptr_t, std::uintptr_t);
void sub_9bc830(std::uintptr_t);
void sub_655cea0(std::uintptr_t);
void sub_e935700(std::uintptr_t, std::uintptr_t);
void sub_eec6de0(std::uintptr_t, std::uintptr_t, std::uintptr_t);
void sub_eec6ec0(std::uintptr_t, std::uintptr_t, std::uintptr_t);
void sub_568fa60(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
void sub_568ff10(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
void sub_56903d0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
void sub_a78940(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
void sub_568b0d0(std::uintptr_t, std::uintptr_t, std::uintptr_t);
}

LIFT_FN(sub_5682e20, "sub_5682e20", 0x5682e20, sub_5682e20, nullptr);

// Verbatim call instructions from the disassembly of [0x5682e20, 0x56842e5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5682eb6  call 0xE935700
0x5682faa  call qword ptr [0xF99FFA0]
0x5682fe6  call qword ptr [0xF99FFA0]
0x5683070  call 0x568FA60
0x56830a3  call 0x568FF10
0x56830dd  call 0x56903D0
0x5683130  call 0x76A8A0
0x568316d  call 0x655CEA0
0x568326d  call 0xA78940
0x5683296  call qword ptr [0xF99FFA0]
0x56832ac  call qword ptr [0xF99FFA0]
0x56832f0  call 0xEEC6DE0
0x568353e  call 0x9D6D0
0x5683564  call 0xEEC6DE0
0x5683611  call qword ptr [0xF99FFA0]
0x5683648  call qword ptr [0xF99FFA0]
0x5683679  call 0xEEC6EC0
0x56836de  call 0xE935700
0x56839cd  call 0x76A8A0
0x5683d7e  call qword ptr [0xF99FFA0]
0x5683da4  call qword ptr [0xF99FFA0]
0x5683e26  call 0x568B0D0
0x5683e6c  call 0xE935700
0x5683eae  call qword ptr [0xF99FFA0]
0x5683eff  call 0xE935700
0x5683f44  call 0x655CEA0
0x5683f8a  call 0xE935700
0x5683fe3  call 0xE935700
0x5684028  call 0xE935700
0x5684046  call qword ptr [0xF99FFA0]
0x5684097  call 0xE935700
0x56840e5  call 0x655CEA0
0x5684131  call 0xE935700
0x5684193  call 0xE935700
0x56841d8  call 0xE935700
0x5684230  call 0x9BC830
0x568423e  call 0x9BC830
0x56842b9  call 0x78ED0
0x56842d1  call qword ptr [0xF9A8C78]
0x56842d8  call 0x75720
0x56842de  call 0x75B60
#endif

// Ranges: every instruction of [0x5682e20, 0x56842e5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_5682e20(void* self, void* a1, std::uint32_t a2, void* a3,
                 void* a4, std::uint8_t a5, void* a6, void* a7) {
    using u8 = std::uint8_t;
    using u16 = std::uint16_t;
    using u32 = std::uint32_t;
    using u64 = std::uint64_t;
    using i32 = std::int32_t;
    using i64 = std::int64_t;

    alignas(16) u8 stk[0xAA0];
    alignas(16) u8 xmm0[16] = {0};
    alignas(16) u8 xmm1[16] = {0};
    alignas(16) u8 xmm2[16] = {0};
    alignas(16) u8 xmm3[16] = {0};
    alignas(16) u8 xmm6[16] = {0};
    alignas(16) u8 xmm7[16] = {0};
    u8* rbp = stk + 0x80;
    auto M8 = [&](i64 o) -> u8& { return rbp[o]; };
    auto M16 = [&](i64 o) -> u16& { return *reinterpret_cast<u16*>(rbp + o); };
    auto M32 = [&](i64 o) -> u32& { return *reinterpret_cast<u32*>(rbp + o); };
    auto M64 = [&](i64 o) -> u64& { return *reinterpret_cast<u64*>(rbp + o); };
    auto CP = [](void* d, const void* s, u64 n) {
        if (n) std::memcpy(d, s, static_cast<size_t>(n));
    };

    u8* a1b = static_cast<u8*>(a1);
    u64 rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    u64 r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    u8 dilf = 0;
    u64 _cf = 0, _zf = 0, _sf = 0;
    // 0x5682e20..0x5682eac: basic block 0
    // 0x5682e20  push rbp
    // 0x5682e21  push r15
    // 0x5682e23  push r14
    // 0x5682e25  push r13
    // 0x5682e27  push r12
    // 0x5682e29  push rsi
    // 0x5682e2a  push rdi
    // 0x5682e2b  push rbx
    // 0x5682e2c  sub rsp,0xA18
    // 0x5682e33  lea rbp,[rsp+0x80]
    // 0x5682e3b  movaps [rbp+0x980],xmm7
    // 0x5682e42  movaps [rbp+0x970],xmm6
    // 0x5682e49  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE
    // 0x5682e54  mov [rbp+0x8B8],rcx
    // 0x5682e5b  mov r12,[rbp+0xA00]
    // 0x5682e62  mov r14,[rdx+0x10]
    // 0x5682e66  mov rax,[rdx+0x18]
    // 0x5682e6a  mov [rbp+0x8E0],rax
    // 0x5682e71  lea rax,[rdx+0x28]
    // 0x5682e75  mov [rbp+0x8D0],rax
    // 0x5682e7c  lea r15,[rbp+0x7B8]
    // 0x5682e83  add r9,8
    // 0x5682e87  mov [rbp+0x8E8],r9
    // 0x5682e8e  xorps xmm6,xmm6
    // 0x5682e91  mov [rbp+0x958],rdx
    // 0x5682e98  lea rax,[rdx+0x60]
    // 0x5682e9c  mov [rbp+0x8D8],rax
    // 0x5682ea3  mov [rbp+0x964],r8d
    // 0x5682eaa  jmp short 0x5682EC2
    // -> if jmp goto L_0x5682ec2
    // [open] translate statements for this block
    L_0x5682e20:;
    M64(0xA00) = (u64)a4;
    M8(0xA08) = a5;
    M64(0xA10) = (u64)a6;
    M64(0xA18) = (u64)a7;
    M64(0x8B8) = (u64)self;
    r12 = M64(0xA00);
    r14 = *reinterpret_cast<u64*>(a1b + 0x10);
    rax = *reinterpret_cast<u64*>(a1b + 0x18);
    M64(0x8E0) = rax;
    rax = (u64)(a1b + 0x28);
    M64(0x8D0) = rax;
    r15 = (u64)(rbp + 0x7B8);
    r9 = (u64)a3 + 8;
    M64(0x8E8) = r9;
    M64(0x958) = (u64)a1b;
    rax = (u64)(a1b + 0x60);
    M64(0x8D8) = rax;
    M32(0x964) = a2;
    goto L_0x5682ec2;

    // 0x5682eac..0x5682eb6: basic block 1
    // 0x5682eac  add rax,0x28
    // 0x5682eb0  mov rdx,rax
    // 0x5682eb3  mov rcx,r8
    // -> if fallthrough goto L_0x5682eb6
    // [open] translate statements for this block
    L_0x5682eac:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0x5682eb6..0x5682ebb: basic block 2
    // 0x5682eb6  call 0xE935700
    // -> if fallthrough goto L_0x5682ebb
    // [open] translate statements for this block
    L_0x5682eb6:;
    sub_e935700(rcx, rdx);

    // 0x5682ebb..0x5682ec2: basic block 3
    // 0x5682ebb  add r14,0x290
    // -> if fallthrough goto L_0x5682ec2
    // [open] translate statements for this block
    L_0x5682ebb:;
    r14 += 0x290;

    // 0x5682ec2..0x5682ecf: basic block 4
    // 0x5682ec2  cmp r14,[rbp+0x8E0]
    // 0x5682ec9  je 0x5684297
    // -> if ? == ? goto L_0x5684297
    // -> if ? != ? goto L_0x5682ecf
    // [open] translate statements for this block
    L_0x5682ec2:;
    if (r14 == M64(0x8E0)) goto L_0x5684297;

    // 0x5682ecf..0x5682ee3: basic block 5
    // 0x5682ecf  lea rsi,[r14+0x240]
    // 0x5682ed6  cmp byte ptr [rbp+0xA08],0
    // 0x5682edd  je 0x5682FF0
    // -> if ? == 0x0 goto L_0x5682ff0
    // -> if ? != 0x0 goto L_0x5682ee3
    // [open] translate statements for this block
    L_0x5682ecf:;
    rsi = r14 + 0x240;
    if (M8(0xA08) == 0) goto L_0x5682ff0;

    // 0x5682ee3..0x5682f24: basic block 6
    // 0x5682ee3  mov rax,[rbp+0x958]
    // 0x5682eea  mov rdi,[rax+8]
    // 0x5682eee  lea rax,[0xF25B610]
    // 0x5682ef5  mov [rbp+0x560],rax
    // 0x5682efc  mov [rbp+0x568],rsi
    // 0x5682f03  lea rax,[rbp+0x560]
    // 0x5682f0a  mov [rbp+0x598],rax
    // 0x5682f11  mov rbx,[rdi+0xA10]
    // 0x5682f18  add rdi,0xA10
    // 0x5682f1f  cmp rbx,rdi
    // 0x5682f22  jne short 0x5682F5C
    // -> if ? != ? goto L_0x5682f5c
    // -> if ? == ? goto L_0x5682f24
    // [open] translate statements for this block
    L_0x5682ee3:;
    rax = M64(0x958);
    rdi = *reinterpret_cast<u64*>(rax + 8);
    rax = (u64)(native::imageBase() + 0xF25B610);
    M64(0x560) = rax;
    M64(0x568) = rsi;
    rax = (u64)(rbp + 0x560);
    M64(0x598) = rax;
    rbx = *reinterpret_cast<u64*>(rdi + 0xA10);
    rdi += 0xA10;
    if (rbx != rdi) goto L_0x5682f5c;

    // 0x5682f24..0x5682f4a: basic block 7
    // 0x5682f24  xor edi,edi
    // 0x5682f26  lea rax,[0xF25B610]
    // 0x5682f2d  lea rdx,[rbp+0x560]
    // 0x5682f34  mov rcx,rdx
    // 0x5682f37  lea r15,[rbp+0x7B8]
    // 0x5682f3e  mov r12,[rbp+0xA00]
    // 0x5682f45  jmp 0x5682FDC
    // -> if jmp goto L_0x5682fdc
    // [open] translate statements for this block
    L_0x5682f24:;
    rdi = 0;
    rax = (u64)(native::imageBase() + 0xF25B610);
    rdx = (u64)(rbp + 0x560);
    rcx = rdx;
    r15 = (u64)(rbp + 0x7B8);
    r12 = M64(0xA00);
    goto L_0x5682fdc;

    // 0x5682f4a..0x5682f50: basic block 8
    // 0x5682f4a  nop [rax+rax]
    // -> if fallthrough goto L_0x5682f50
    // [open] translate statements for this block
    L_0x5682f4a:;
    ;

    // 0x5682f50..0x5682f5c: basic block 9
    // 0x5682f50  mov rbx,[rbx]
    // 0x5682f53  cmp rbx,rdi
    // 0x5682f56  je 0x5684290
    // -> if ? == ? goto L_0x5684290
    // -> if ? != ? goto L_0x5682f5c
    // [open] translate statements for this block
    L_0x5682f50:;
    rbx = *reinterpret_cast<u64*>(rbx);
    if (rbx == rdi) goto L_0x5684290;

    // 0x5682f5c..0x5682f69: basic block 10
    // 0x5682f5c  mov r15,[rbx+0x10]
    // 0x5682f60  mov r12,[rbx+0x18]
    // 0x5682f64  cmp r15,r12
    // 0x5682f67  je short 0x5682F50
    // -> if ? == ? goto L_0x5682f50
    // -> if ? != ? goto L_0x5682f69
    // [open] translate statements for this block
    L_0x5682f5c:;
    r15 = *reinterpret_cast<u64*>(rbx + 0x10);
    r12 = *reinterpret_cast<u64*>(rbx + 0x18);
    if (r15 == r12) goto L_0x5682f50;

    // 0x5682f69..0x5682f6f: basic block 11
    // 0x5682f69  lea r13,[rbx+0x28]
    // 0x5682f6d  jmp short 0x5682F7C
    // -> if jmp goto L_0x5682f7c
    // [open] translate statements for this block
    L_0x5682f69:;
    r13 = (u64)((u64)((u64)rbx + 0x28));
    goto L_0x5682f7c;

    // 0x5682f6f..0x5682f70: basic block 12
    // 0x5682f6f  nop
    // -> if fallthrough goto L_0x5682f70
    // [open] translate statements for this block
    L_0x5682f6f:;
    ;

    // 0x5682f70..0x5682f7c: basic block 13
    // 0x5682f70  add r15,0xC8
    // 0x5682f77  cmp r15,r12
    // 0x5682f7a  je short 0x5682F50
    // -> if ? == ? goto L_0x5682f50
    // -> if ? != ? goto L_0x5682f7c
    // [open] translate statements for this block
    L_0x5682f70:;
    r15 = r15 + 0xC8ull;
    { u64 _a = (u64)(r15); u64 _b = (u64)(r12); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_zf) goto L_0x5682f50;

    // 0x5682f7c..0x5682f82: basic block 14
    // 0x5682f7c  test byte ptr [r15],8
    // 0x5682f80  je short 0x5682F70
    // -> if (? & 0x8) == 0 goto L_0x5682f70
    // -> if (? & 0x8) != 0 goto L_0x5682f82
    // [open] translate statements for this block
    L_0x5682f7c:;
    { u64 _r = (u64)(*reinterpret_cast<u8*>((u8*)((u64)r15))) & (u64)(0x8ull); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    if (_zf) goto L_0x5682f70;

    // 0x5682f82..0x5682f8b: basic block 15
    // 0x5682f82  mov rax,[r15+8]
    // 0x5682f86  and eax,0x40
    // 0x5682f89  je short 0x5682F70
    // -> if (? & 0x40) == 0 goto L_0x5682f70
    // -> if (? & 0x40) != 0 goto L_0x5682f8b
    // [open] translate statements for this block
    L_0x5682f82:;
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)r15 + 0x8)));
    rax = (u64)(u32)((u32)rax & (u32)0x40ull);
    { u64 _r = (u64)(rax); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    if (_zf) goto L_0x5682f70;

    // 0x5682f8b..0x5682f97: basic block 16
    // 0x5682f8b  mov rcx,[rbp+0x598]
    // 0x5682f92  test rcx,rcx
    // 0x5682f95  je short 0x5682FFF
    // -> if ? == 0 goto L_0x5682fff
    // -> if ? != 0 goto L_0x5682f97
    // [open] translate statements for this block
    L_0x5682f8b:;
    rcx = (u64)(M64(0x598));
    { u64 _r = (u64)(rcx) & (u64)(rcx); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    if (_zf) goto L_0x5682fff;

    // 0x5682f97..0x5682fb5: basic block 17
    // 0x5682f97  mov [rbp-0x50],r15
    // 0x5682f9b  mov [rbp-0x48],r13
    // 0x5682f9f  mov rax,[rcx]
    // 0x5682fa2  mov rax,[rax+0x10]
    // 0x5682fa6  lea rdx,[rbp-0x50]
    // 0x5682faa  call qword ptr [0xF99FFA0]
    // 0x5682fb0  nop
    // 0x5682fb1  test al,al
    // 0x5682fb3  je short 0x5682F70
    // -> if u8(ret@5682faa) == 0 goto L_0x5682f70
    // -> if u8(ret@5682faa) != 0 goto L_0x5682fb5
    // [open] translate statements for this block
    L_0x5682f97:;
    M64(-0x50) = (u64)r15;
    M64(-0x48) = (u64)r13;
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx)));
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax + 0x10)));
    rdx = (u64)((u64)((u64)rbp - 0x50));
    rax = ((u64(*)(u64,u64))rax)(rcx, rdx);
    ;
    { u64 _r = (u64)((u8)(rax & 0xFFull)) & (u64)((u8)(rax & 0xFFull)); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    if (_zf) goto L_0x5682f70;

    // 0x5682fb5..0x5682fb8: basic block 18
    // 0x5682fb5  mov dil,1
    // -> if fallthrough goto L_0x5682fb8
    // [open] translate statements for this block
    L_0x5682fb5:;
    dilf = (u8)(0x1ull);

    // 0x5682fb8..0x5682fd2: basic block 19
    // 0x5682fb8  mov rcx,[rbp+0x598]
    // 0x5682fbf  test rcx,rcx
    // 0x5682fc2  lea r15,[rbp+0x7B8]
    // 0x5682fc9  mov r12,[rbp+0xA00]
    // 0x5682fd0  je short 0x5683010
    // -> if ? == 0 goto L_0x5683010
    // -> if ? != 0 goto L_0x5682fd2
    // [open] translate statements for this block
    L_0x5682fb8:;
    rcx = (u64)(M64(0x598));
    { u64 _r = (u64)(rcx) & (u64)(rcx); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    r15 = (u64)((u64)((u64)rbp + 0x7B8));
    r12 = (u64)(M64(0xA00));
    if (_zf) goto L_0x5683010;

    // 0x5682fd2..0x5682fdc: basic block 20
    // 0x5682fd2  mov rax,[rcx]
    // 0x5682fd5  lea rdx,[rbp+0x560]
    // -> if fallthrough goto L_0x5682fdc
    // [open] translate statements for this block
    L_0x5682fd2:;
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx)));
    rdx = (u64)((u64)((u64)rbp + 0x560));

    // 0x5682fdc..0x5682fee: basic block 21
    // 0x5682fdc  cmp rcx,rdx
    // 0x5682fdf  setne dl
    // 0x5682fe2  mov rax,[rax+0x20]
    // 0x5682fe6  call qword ptr [0xF99FFA0]
    // 0x5682fec  jmp short 0x5683010
    // -> if jmp goto L_0x5683010
    // [open] translate statements for this block
    L_0x5682fdc:;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(rdx); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    rdx = (rdx & ~0xFFull) | (u64)(u8)((_zf ? 0ull : 1ull));
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax + 0x20)));
    rax = ((u64(*)(u64,u64))rax)(rcx, rdx);
    goto L_0x5683010;

    // 0x5682fee..0x5682ff0: basic block 22
    // 0x5682fee  xchg ax,ax
    // -> if fallthrough goto L_0x5682ff0
    // [open] translate statements for this block
    L_0x5682fee:;
    ;

    // 0x5682ff0..0x5682ffd: basic block 23
    // 0x5682ff0  cmp dword ptr [rbp+0x964],2
    // 0x5682ff7  ja 0x5682EBB
    // -> if ? >u 0x2 goto L_0x5682ebb
    // -> if ? <=u 0x2 goto L_0x5682ffd
    // [open] translate statements for this block
    L_0x5682ff0:;
    { u64 _a = (u64)(M32(0x964)); u64 _b = (u64)(0x2ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if ((!_cf && !_zf)) goto L_0x5682ebb;

    // 0x5682ffd..0x5682fff: basic block 24
    // 0x5682ffd  jmp short 0x5683023
    // -> if jmp goto L_0x5683023
    // [open] translate statements for this block
    L_0x5682ffd:;
    goto L_0x5683023;

    // 0x5682fff..0x5683010: basic block 25
    // 0x5682fff  mov dil,1
    // 0x5683002  lea r15,[rbp+0x7B8]
    // 0x5683009  mov r12,[rbp+0xA00]
    // -> if fallthrough goto L_0x5683010
    // [open] translate statements for this block
    L_0x5682fff:;
    dilf = (u8)(0x1ull);
    r15 = (u64)((u64)((u64)rbp + 0x7B8));
    r12 = (u64)(M64(0xA00));

    // 0x5683010..0x5683023: basic block 26
    // 0x5683010  cmp dword ptr [rbp+0x964],3
    // 0x5683017  setb al
    // 0x568301a  test al,dil
    // 0x568301d  je 0x5682EBB
    // -> if ? == 0 goto L_0x5682ebb
    // -> if ? != 0 goto L_0x5683023
    // [open] translate statements for this block
    L_0x5683010:;
    { u64 _a = (u64)(M32(0x964)); u64 _b = (u64)(0x3ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    rax = (rax & ~0xFFull) | (u64)(u8)((_cf ? 1ull : 0ull));
    { u64 _r = (u64)((u8)(rax & 0xFFull)) & (u64)(dilf); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    if (_zf) goto L_0x5682ebb;

    // 0x5683023..0x5683040: basic block 27
    // 0x5683023  mov rax,[rbp+0x958]
    // 0x568302a  mov rax,[rax+8]
    // 0x568302e  lea r8,[rax+0x9D0]
    // 0x5683035  mov ecx,[rbp+0x964]
    // 0x568303b  cmp ecx,1
    // 0x568303e  je short 0x5683077
    // -> if ? == 0x1 goto L_0x5683077
    // -> if ? != 0x1 goto L_0x5683040
    // [open] translate statements for this block
    L_0x5683023:;
    rax = (u64)(M64(0x958));
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax + 0x8)));
    r8 = (u64)((u64)((u64)rax + 0x9D0));
    rcx = (u64)(u32)(M32(0x964));
    { u64 _a = (u64)((u32)rcx); u64 _b = (u64)(0x1ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_zf) goto L_0x5683077;

    // 0x5683040..0x5683044: basic block 28
    // 0x5683040  test ecx,ecx
    // 0x5683042  jne short 0x56830AA
    // -> if ? != 0 goto L_0x56830aa
    // -> if ? == 0 goto L_0x5683044
    // [open] translate statements for this block
    L_0x5683040:;
    { u64 _r = (u64)((u32)rcx) & (u64)((u32)rcx); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    if (!_zf) goto L_0x56830aa;

    // 0x5683044..0x5683077: basic block 29
    // 0x5683044  mov [rbp+0x2B0],rsi
    // 0x568304b  mov rax,[rax+0xA78]
    // 0x5683052  mov rdx,[rax]
    // 0x5683055  add rdx,0x40
    // 0x5683059  lea rax,[rbp+0x5A0]
    // 0x5683060  mov [rsp+0x20],rax
    // 0x5683065  lea rcx,[rbp-0x50]
    // 0x5683069  lea r9,[rbp+0x2B0]
    // 0x5683070  call 0x568FA60
    // 0x5683075  jmp short 0x56830E2
    // -> if jmp goto L_0x56830e2
    // [open] translate statements for this block
    L_0x5683044:;
    M64(0x2B0) = (u64)rsi;
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax + 0xA78)));
    rdx = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax)));
    rdx = rdx + 0x40ull;
    rax = (u64)((u64)((u64)rbp + 0x5A0));
    *reinterpret_cast<u64*>((u8*)((u64)rbp - 0x60)) = (u64)rax;
    rcx = (u64)((u64)((u64)rbp - 0x50));
    r9 = (u64)((u64)((u64)rbp + 0x2B0));
    sub_568fa60(rcx, rdx, r8, r9, M64(-0x60));
    goto L_0x56830e2;

    // 0x5683077..0x56830aa: basic block 30
    // 0x5683077  mov [rbp+0x2B0],rsi
    // 0x568307e  mov rax,[rax+0xA78]
    // 0x5683085  mov rdx,[rax]
    // 0x5683088  add rdx,0x40
    // 0x568308c  lea rax,[rbp+0x5A0]
    // 0x5683093  mov [rsp+0x20],rax
    // 0x5683098  lea rcx,[rbp-0x50]
    // 0x568309c  lea r9,[rbp+0x2B0]
    // 0x56830a3  call 0x568FF10
    // 0x56830a8  jmp short 0x56830E2
    // -> if jmp goto L_0x56830e2
    // [open] translate statements for this block
    L_0x5683077:;
    M64(0x2B0) = (u64)rsi;
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax + 0xA78)));
    rdx = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax)));
    rdx = rdx + 0x40ull;
    rax = (u64)((u64)((u64)rbp + 0x5A0));
    *reinterpret_cast<u64*>((u8*)((u64)rbp - 0x60)) = (u64)rax;
    rcx = (u64)((u64)((u64)rbp - 0x50));
    r9 = (u64)((u64)((u64)rbp + 0x2B0));
    sub_568ff10(rcx, rdx, r8, r9, M64(-0x60));
    goto L_0x56830e2;

    // 0x56830aa..0x56830e2: basic block 31
    // 0x56830aa  mov [rbp+0x5A0],rsi
    // 0x56830b1  mov [rbp+0x2B0],r14
    // 0x56830b8  mov rax,[rax+0xA78]
    // 0x56830bf  mov rdx,[rax]
    // 0x56830c2  add rdx,0x40
    // 0x56830c6  lea rax,[rbp+0x2B0]
    // 0x56830cd  mov [rsp+0x20],rax
    // 0x56830d2  lea rcx,[rbp-0x50]
    // 0x56830d6  lea r9,[rbp+0x5A0]
    // 0x56830dd  call 0x56903D0
    // -> if fallthrough goto L_0x56830e2
    // [open] translate statements for this block
    L_0x56830aa:;
    M64(0x5A0) = (u64)rsi;
    M64(0x2B0) = (u64)r14;
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax + 0xA78)));
    rdx = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax)));
    rdx = rdx + 0x40ull;
    rax = (u64)((u64)((u64)rbp + 0x2B0));
    *reinterpret_cast<u64*>((u8*)((u64)rbp - 0x60)) = (u64)rax;
    rcx = (u64)((u64)((u64)rbp - 0x50));
    r9 = (u64)((u64)((u64)rbp + 0x5A0));
    sub_56903d0(rcx, rdx, r8, r9, M64(-0x60));

    // 0x56830e2..0x5683148: basic block 32
    // 0x56830e2  mov rdi,[rbp-0x38]
    // 0x56830e6  mov rsi,[rbp-0x40]
    // 0x56830ea  mov rax,[rbp-0x48]
    // 0x56830ee  mov [rbp+0x8C8],rax
    // 0x56830f5  movaps xmm7,[rbp-0x50]
    // 0x56830f9  mov rax,rdi
    // 0x56830fc  sub rax,rsi
    // 0x56830ff  mov [rbp+0x950],rax
    // 0x5683106  mov rcx,rax
    // 0x5683109  sar rcx,3
    // 0x568310d  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5683117  imul rcx,rax
    // 0x568311b  mov [rbp+0x8C0],rcx
    // 0x5683122  lea rcx,[rbp+0x7F0]
    // 0x5683129  mov rdx,[rbp+0x8E8]
    // 0x5683130  call 0x76A8A0
    // 0x5683135  mov rcx,rsi
    // 0x5683138  mov [rbp+0x8B0],rdi
    // 0x568313f  mov [rbp+0x948],rsi
    // 0x5683146  jmp short 0x5683175
    // -> if jmp goto L_0x5683175
    // [open] translate statements for this block
    L_0x56830e2:;
    rdi = (u64)(M64(-0x38));
    rsi = (u64)(M64(-0x40));
    rax = (u64)(M64(-0x48));
    M64(0x8C8) = (u64)rax;
    CP(xmm7, (void*)((u64)rbp - 0x50), 16);
    rax = (u64)(rdi);
    rax = rax - rsi;
    M64(0x950) = (u64)rax;
    rcx = (u64)(rax);
    rcx = (u64)((i64)rcx >> 3);
    rax = (u64)(0xAAAAAAAAAAAAAAABull);
    rcx = (u64)(rcx * rax);
    M64(0x8C0) = (u64)rcx;
    rcx = (u64)((u64)((u64)rbp + 0x7F0));
    rdx = (u64)(M64(0x8E8));
    sub_76a8a0(rcx, rdx);
    rcx = (u64)(rsi);
    M64(0x8B0) = (u64)rdi;
    M64(0x948) = (u64)rsi;
    goto L_0x5683175;

    // 0x5683148..0x5683150: basic block 33
    // 0x5683148  nop [rax+rax]
    // -> if fallthrough goto L_0x5683150
    // [open] translate statements for this block
    L_0x5683148:;
    ;

    // 0x5683150..0x5683175: basic block 34
    // 0x5683150  lea rax,[r13*2]
    // 0x5683158  add rax,r13
    // 0x568315b  mov rbx,[rbp+0x940]
    // 0x5683162  lea rbx,[rbx+rax*8]
    // 0x5683166  lea rcx,[rbp+0x5A0]
    // 0x568316d  call 0x655CEA0
    // 0x5683172  mov rcx,rbx
    // -> if fallthrough goto L_0x5683175
    // [open] translate statements for this block
    L_0x5683150:;
    rax = (u64)((u64)( + r13*2));
    rax = rax + r13;
    rbx = (u64)(M64(0x940));
    rbx = (u64)((u64)((u64)rbx + rax*8));
    rcx = (u64)((u64)((u64)rbp + 0x5A0));
    sub_655cea0(rcx);
    rcx = (u64)(rbx);

    // 0x5683175..0x568317e: basic block 35
    // 0x5683175  cmp rcx,rdi
    // 0x5683178  je 0x5684250
    // -> if ? == ? goto L_0x5684250
    // -> if ? != ? goto L_0x568317e
    // [open] translate statements for this block
    L_0x5683175:;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(rdi); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_zf) goto L_0x5684250;

    // 0x568317e..0x56831cf: basic block 36
    // 0x568317e  mov r13,rdi
    // 0x5683181  sub r13,rcx
    // 0x5683184  sar r13,3
    // 0x5683188  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5683192  imul r13,rax
    // 0x5683196  cmp r13,0x200
    // 0x568319d  mov eax,0x200
    // 0x56831a2  cmovae r13,rax
    // 0x56831a6  mov rax,[r14+0x258]
    // 0x56831ad  mov [rbp+0x5A0],rax
    // 0x56831b4  movups [r15-0x210],xmm6
    // 0x56831bc  mov rax,[r14+0x268]
    // 0x56831c3  test rax,rax
    // 0x56831c6  mov [rbp+0x940],rcx
    // 0x56831cd  je short 0x56831E0
    // -> if ? == 0 goto L_0x56831e0
    // -> if ? != 0 goto L_0x56831cf
    // [open] translate statements for this block
    L_0x568317e:;
    r13 = (u64)(rdi);
    r13 = r13 - rcx;
    r13 = (u64)((i64)r13 >> 3);
    rax = (u64)(0xAAAAAAAAAAAAAAABull);
    r13 = (u64)(r13 * rax);
    { u64 _a = (u64)(r13); u64 _b = (u64)(0x200ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    rax = (u64)(u32)(0x200ull);
    if (!_cf) r13 = (u64)(rax);
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)r14 + 0x258)));
    M64(0x5A0) = (u64)rax;
    CP((void*)((u64)r15 - 0x210), xmm6, 16);
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)r14 + 0x268)));
    { u64 _r = (u64)(rax) & (u64)(rax); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    M64(0x940) = (u64)rcx;
    if (_zf) goto L_0x56831e0;

    // 0x56831cf..0x56831dc: basic block 37
    // 0x56831cf  lock inc dword ptr [rax+8]
    // 0x56831d3  mov rax,[r14+0x268]
    // 0x56831da  jmp short 0x56831E2
    // -> if jmp goto L_0x56831e2
    // [open] translate statements for this block
    L_0x56831cf:;
    { u32 _v = ++(*reinterpret_cast<volatile u32*>(&(*reinterpret_cast<u32*>((u8*)((u64)rax + 0x8))))); _zf = (_v == 0); _cf = 0; _sf = ((i32)_v < 0); }
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)r14 + 0x268)));
    goto L_0x56831e2;

    // 0x56831dc..0x56831e0: basic block 38
    // 0x56831dc  nop [rax]
    // -> if fallthrough goto L_0x56831e0
    // [open] translate statements for this block
    L_0x56831dc:;
    ;

    // 0x56831e0..0x56831e2: basic block 39
    // 0x56831e0  xor eax,eax
    // -> if fallthrough goto L_0x56831e2
    // [open] translate statements for this block
    L_0x56831e0:;
    rax = (u64)(u32)((u32)rax ^ (u32)(u32)rax);
    { u64 _r = (u64)(rax); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }

    // 0x56831e2..0x568323b: basic block 40
    // 0x56831e2  mov rcx,[r14+0x260]
    // 0x56831e9  mov [rbp+0x5A8],rcx
    // 0x56831f0  mov [rbp+0x5B0],rax
    // 0x56831f7  movups [r15-0x200],xmm6
    // 0x56831ff  mov qword ptr [r15-0x1F0],0
    // 0x568320a  mov byte ptr [rbp+0x5D0],1
    // 0x5683211  mov byte ptr [rbp+0x600],0
    // 0x5683218  movups [rbp+0x5D8],xmm7
    // 0x568321f  movups [r15-0x1D0],xmm6
    // 0x5683227  mov qword ptr [r15-0x1C0],0
    // 0x5683232  cmp rdi,rsi
    // 0x5683235  je 0x56832FC
    // -> if ? == ? goto L_0x56832fc
    // -> if ? != ? goto L_0x568323b
    // [open] translate statements for this block
    L_0x56831e2:;
    rcx = (u64)(*reinterpret_cast<u64*>((u8*)((u64)r14 + 0x260)));
    M64(0x5A8) = (u64)rcx;
    M64(0x5B0) = (u64)rax;
    CP((void*)((u64)r15 - 0x200), xmm6, 16);
    *reinterpret_cast<u64*>((u8*)((u64)r15 - 0x1F0)) = (u64)0x0ull;
    M8(0x5D0) = (u8)0x1ull;
    M8(0x600) = (u8)0x0ull;
    CP((void*)((u64)rbp + 0x5D8), xmm7, 16);
    CP((void*)((u64)r15 - 0x1D0), xmm6, 16);
    *reinterpret_cast<u64*>((u8*)((u64)r15 - 0x1C0)) = (u64)0x0ull;
    { u64 _a = (u64)(rdi); u64 _b = (u64)(rsi); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_zf) goto L_0x56832fc;

    // 0x568323b..0x5683252: basic block 41
    // 0x568323b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5683245  cmp [rbp+0x8C0],rax
    // 0x568324c  jae 0x56842DE
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56842de
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5683252
    // [open] translate statements for this block
    L_0x568323b:;
    rax = (u64)(0xAAAAAAAAAAAAAABull);
    { u64 _a = (u64)(M64(0x8C0)); u64 _b = (u64)(rax); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_cf) goto L_0x56842de;

    // 0x5683252..0x5683287: basic block 42
    // 0x5683252  mov rax,[rbp+0x8C8]
    // 0x5683259  mov rcx,[rax]
    // 0x568325c  mov r9d,1
    // 0x5683262  lea rdx,[rbp-0x50]
    // 0x5683266  mov r8,[rbp+0x950]
    // 0x568326d  call 0xA78940
    // 0x5683272  nop
    // 0x5683273  mov rbx,[rbp-0x40]
    // 0x5683277  mov rax,[rbp-0x50]
    // 0x568327b  mov rdi,[rbp-0x48]
    // 0x568327f  mov rsi,[rax]
    // 0x5683282  test rdi,rdi
    // 0x5683285  je short 0x56832C0
    // -> if ? == 0 goto L_0x56832c0
    // -> if ? != 0 goto L_0x5683287
    // [open] translate statements for this block
    L_0x5683252:;
    rax = (u64)(M64(0x8C8));
    rcx = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax)));
    r9 = (u64)(u32)(0x1ull);
    rdx = (u64)((u64)((u64)rbp - 0x50));
    r8 = (u64)(M64(0x950));
    sub_a78940(rcx, rdx, r8, r9);
    ;
    rbx = (u64)(M64(-0x40));
    rax = (u64)(M64(-0x50));
    rdi = (u64)(M64(-0x48));
    rsi = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax)));
    { u64 _r = (u64)(rdi) & (u64)(rdi); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    if (_zf) goto L_0x56832c0;

    // 0x5683287..0x568328d: basic block 43
    // 0x5683287  lock dec dword ptr [rdi+8]
    // 0x568328b  jne short 0x56832C0
    // -> if (Dec ?) != 0 goto L_0x56832c0
    // -> if (Dec ?) == 0 goto L_0x568328d
    // [open] translate statements for this block
    L_0x5683287:;
    { u32 _v = --(*reinterpret_cast<volatile u32*>(&(*reinterpret_cast<u32*>((u8*)((u64)rdi + 0x8))))); _zf = (_v == 0); _cf = 0; _sf = ((i32)_v < 0); }
    if (!_zf) goto L_0x56832c0;

    // 0x568328d..0x56832a2: basic block 44
    // 0x568328d  mov rax,[rdi]
    // 0x5683290  mov rax,[rax]
    // 0x5683293  mov rcx,rdi
    // 0x5683296  call qword ptr [0xF99FFA0]
    // 0x568329c  lock dec dword ptr [rdi+0xC]
    // 0x56832a0  jne short 0x56832C0
    // -> if (Dec ?) != 0 goto L_0x56832c0
    // -> if (Dec ?) == 0 goto L_0x56832a2
    // [open] translate statements for this block
    L_0x568328d:;
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rdi)));
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax)));
    rcx = (u64)(rdi);
    rax = ((u64(*)(u64,u64))rax)(rcx, rdx);
    { u32 _v = --(*reinterpret_cast<volatile u32*>(&(*reinterpret_cast<u32*>((u8*)((u64)rdi + 0xC))))); _zf = (_v == 0); _cf = 0; _sf = ((i32)_v < 0); }
    if (!_zf) goto L_0x56832c0;

    // 0x56832a2..0x56832c0: basic block 45
    // 0x56832a2  mov rax,[rdi]
    // 0x56832a5  mov rax,[rax+8]
    // 0x56832a9  mov rcx,rdi
    // 0x56832ac  call qword ptr [0xF99FFA0]
    // 0x56832b2  nop [rax+rax]
    // -> if fallthrough goto L_0x56832c0
    // [open] translate statements for this block
    L_0x56832a2:;
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rdi)));
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax + 0x8)));
    rcx = (u64)(rdi);
    rax = ((u64(*)(u64,u64))rax)(rcx, rdx);
    ;

    // 0x56832c0..0x56832fc: basic block 46
    // 0x56832c0  add rsi,rbx
    // 0x56832c3  mov [rbp+0x5E8],rsi
    // 0x56832ca  mov [rbp+0x5F0],rsi
    // 0x56832d1  mov r8,[rbp+0x950]
    // 0x56832d8  lea rdi,[rsi+r8]
    // 0x56832dc  mov [rbp+0x5F8],rdi
    // 0x56832e3  mov rcx,rsi
    // 0x56832e6  mov rsi,[rbp+0x948]
    // 0x56832ed  mov rdx,rsi
    // 0x56832f0  call 0xEEC6DE0
    // 0x56832f5  mov [rbp+0x5F0],rdi
    // -> if fallthrough goto L_0x56832fc
    // [open] translate statements for this block
    L_0x56832c0:;
    rsi = rsi + rbx;
    M64(0x5E8) = (u64)rsi;
    M64(0x5F0) = (u64)rsi;
    r8 = (u64)(M64(0x950));
    rdi = (u64)((u64)((u64)rsi + (u64)r8));
    M64(0x5F8) = (u64)rdi;
    rcx = (u64)(rsi);
    rsi = (u64)(M64(0x948));
    rdx = (u64)(rsi);
    sub_eec6de0(rcx, rdx, r8);
    M64(0x5F0) = (u64)rdi;

    // 0x56832fc..0x568345f: basic block 47
    // 0x56832fc  mov rax,[rbp+0x940]
    // 0x5683303  sub rax,rsi
    // 0x5683306  sar rax,3
    // 0x568330a  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5683314  imul rax,rcx
    // 0x5683318  mov byte ptr [rbp+0x600],1
    // 0x568331f  mov [rbp+0x608],rax
    // 0x5683326  movups xmm0,[r14+0x118]
    // 0x568332e  movups [rbp+0x618],xmm0
    // 0x5683335  movups xmm0,[r14+0x128]
    // 0x568333d  movups [rbp+0x628],xmm0
    // 0x5683344  movups xmm0,[r14+0x138]
    // 0x568334c  movups [rbp+0x638],xmm0
    // 0x5683353  movups xmm0,[r14+0x148]
    // 0x568335b  movups [rbp+0x648],xmm0
    // 0x5683362  movups xmm0,[r14+0x158]
    // 0x568336a  movups [rbp+0x658],xmm0
    // 0x5683371  movups xmm0,[r14+0x168]
    // 0x5683379  movups [rbp+0x668],xmm0
    // 0x5683380  movups xmm0,[r14+0x178]
    // 0x5683388  movups [rbp+0x678],xmm0
    // 0x568338f  movups xmm0,[r14+0x188]
    // 0x5683397  movups [rbp+0x688],xmm0
    // 0x568339e  lea rcx,[r14+0x198]
    // 0x56833a5  mov eax,[rcx+0x10]
    // 0x56833a8  mov [r15-0x110],eax
    // 0x56833af  movups xmm0,[rcx]
    // 0x56833b2  movups [r15-0x120],xmm0
    // 0x56833ba  movups xmm0,[r14+0x1AC]
    // 0x56833c2  movups [rbp+0x6AC],xmm0
    // 0x56833c9  movups xmm0,[r14+0x1BC]
    // 0x56833d1  movups [rbp+0x6BC],xmm0
    // 0x56833d8  movups xmm0,[r14+0x1CC]
    // 0x56833e0  movups [rbp+0x6CC],xmm0
    // 0x56833e7  movups xmm0,[r14+0x1DC]
    // 0x56833ef  movups [rbp+0x6DC],xmm0
    // 0x56833f6  movups xmm0,[r14+0x1EC]
    // 0x56833fe  movups [rbp+0x6EC],xmm0
    // 0x5683405  movups xmm0,[r14+0x1FC]
    // 0x568340d  movups [rbp+0x6FC],xmm0
    // 0x5683414  movups xmm0,[r14+0x20C]
    // 0x568341c  movups [rbp+0x70C],xmm0
    // 0x5683423  movups xmm0,[r14+0x21C]
    // 0x568342b  movups [rbp+0x71C],xmm0
    // 0x5683432  lea rax,[r14+0x22C]
    // 0x5683439  movups xmm0,[rax]
    // 0x568343c  movups [r15-0x8C],xmm0
    // 0x5683444  mov byte ptr [rbp+0x7B4],0
    // 0x568344b  mov rax,[rbp+0x958]
    // 0x5683452  cmp byte ptr [rax+0xA0],1
    // 0x5683459  jne 0x56834DF
    // -> if ? != 0x1 goto L_0x56834df
    // -> if ? == 0x1 goto L_0x568345f
    // [open] translate statements for this block
    L_0x56832fc:;
    rax = (u64)(M64(0x940));
    rax = rax - rsi;
    rax = (u64)((i64)rax >> 3);
    rcx = (u64)(0xAAAAAAAAAAAAAAABull);
    rax = (u64)(rax * rcx);
    M8(0x600) = (u8)0x1ull;
    M64(0x608) = (u64)rax;
    CP(xmm0, (void*)((u64)r14 + 0x118), 16);
    CP((void*)((u64)rbp + 0x618), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x128), 16);
    CP((void*)((u64)rbp + 0x628), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x138), 16);
    CP((void*)((u64)rbp + 0x638), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x148), 16);
    CP((void*)((u64)rbp + 0x648), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x158), 16);
    CP((void*)((u64)rbp + 0x658), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x168), 16);
    CP((void*)((u64)rbp + 0x668), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x178), 16);
    CP((void*)((u64)rbp + 0x678), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x188), 16);
    CP((void*)((u64)rbp + 0x688), xmm0, 16);
    rcx = (u64)((u64)((u64)r14 + 0x198));
    rax = (u64)(u32)(*reinterpret_cast<u32*>((u8*)((u64)rcx + 0x10)));
    *reinterpret_cast<u32*>((u8*)((u64)r15 - 0x110)) = (u32)(u32)rax;
    CP(xmm0, (void*)((u64)rcx), 16);
    CP((void*)((u64)r15 - 0x120), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x1AC), 16);
    CP((void*)((u64)rbp + 0x6AC), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x1BC), 16);
    CP((void*)((u64)rbp + 0x6BC), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x1CC), 16);
    CP((void*)((u64)rbp + 0x6CC), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x1DC), 16);
    CP((void*)((u64)rbp + 0x6DC), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x1EC), 16);
    CP((void*)((u64)rbp + 0x6EC), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x1FC), 16);
    CP((void*)((u64)rbp + 0x6FC), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x20C), 16);
    CP((void*)((u64)rbp + 0x70C), xmm0, 16);
    CP(xmm0, (void*)((u64)r14 + 0x21C), 16);
    CP((void*)((u64)rbp + 0x71C), xmm0, 16);
    rax = (u64)((u64)((u64)r14 + 0x22C));
    CP(xmm0, (void*)((u64)rax), 16);
    CP((void*)((u64)r15 - 0x8C), xmm0, 16);
    M8(0x7B4) = (u8)0x0ull;
    rax = (u64)(M64(0x958));
    { u64 _a = (u64)(*reinterpret_cast<u8*>((u8*)((u64)rax + 0xA0))); u64 _b = (u64)(0x1ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_zf) goto L_0x56834df;

    // 0x568345f..0x568348b: basic block 48
    // 0x568345f  mov rax,[rbp+0x8D0]
    // 0x5683466  movups xmm0,[rax]
    // 0x5683469  movups xmm1,[rax+0x10]
    // 0x568346d  movups [r15-0x6C],xmm1
    // 0x5683472  movups [r15-0x7C],xmm0
    // 0x5683477  mov byte ptr [rbp+0x770],0
    // 0x568347e  mov rax,[rbp+0x958]
    // 0x5683485  cmp byte ptr [rax+0x5C],1
    // 0x5683489  jne short 0x56834AE
    // -> if ? != 0x1 goto L_0x56834ae
    // -> if ? == 0x1 goto L_0x568348b
    // [open] translate statements for this block
    L_0x568345f:;
    rax = (u64)(M64(0x8D0));
    CP(xmm0, (void*)((u64)rax), 16);
    CP(xmm1, (void*)((u64)rax + 0x10), 16);
    CP((void*)((u64)r15 - 0x6C), xmm1, 16);
    CP((void*)((u64)r15 - 0x7C), xmm0, 16);
    M8(0x770) = (u8)0x0ull;
    rax = (u64)(M64(0x958));
    { u64 _a = (u64)(*reinterpret_cast<u8*>((u8*)((u64)rax + 0x5C))); u64 _b = (u64)(0x1ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_zf) goto L_0x56834ae;

    // 0x568348b..0x56834ae: basic block 49
    // 0x568348b  mov rcx,[rbp+0x958]
    // 0x5683492  movzx eax,byte ptr [rcx+0x48]
    // 0x5683496  mov [rbp+0x75C],al
    // 0x568349c  movups xmm0,[rcx+0x4C]
    // 0x56834a0  movaps [rbp+0x760],xmm0
    // 0x56834a7  mov byte ptr [rbp+0x770],1
    // -> if fallthrough goto L_0x56834ae
    // [open] translate statements for this block
    L_0x568348b:;
    rcx = (u64)(M64(0x958));
    rax = (u64)(u32)((u64)*reinterpret_cast<u8*>((u8*)((u64)rcx + 0x48)));
    M64(0x75C) = (u64)(u8)(rax & 0xFFull);
    CP(xmm0, (void*)((u64)rcx + 0x4C), 16);
    CP((void*)((u64)rbp + 0x760), xmm0, 16);
    M8(0x770) = (u8)0x1ull;

    // 0x56834ae..0x56834df: basic block 50
    // 0x56834ae  mov rax,[rbp+0x8D8]
    // 0x56834b5  movups xmm0,[rax]
    // 0x56834b8  movups xmm1,[rax+0x10]
    // 0x56834bc  movups xmm2,[rax+0x20]
    // 0x56834c0  movups xmm3,[rax+0x2E]
    // 0x56834c4  movups [r15-0x16],xmm3
    // 0x56834c9  movups [r15-0x24],xmm2
    // 0x56834ce  movups [r15-0x34],xmm1
    // 0x56834d3  movups [r15-0x44],xmm0
    // 0x56834d8  mov byte ptr [rbp+0x7B4],1
    // -> if fallthrough goto L_0x56834df
    // [open] translate statements for this block
    L_0x56834ae:;
    rax = (u64)(M64(0x8D8));
    CP(xmm0, (void*)((u64)rax), 16);
    CP(xmm1, (void*)((u64)rax + 0x10), 16);
    CP(xmm2, (void*)((u64)rax + 0x20), 16);
    CP(xmm3, (void*)((u64)rax + 0x2E), 16);
    CP((void*)((u64)r15 - 0x16), xmm3, 16);
    CP((void*)((u64)r15 - 0x24), xmm2, 16);
    CP((void*)((u64)r15 - 0x34), xmm1, 16);
    CP((void*)((u64)r15 - 0x44), xmm0, 16);
    M8(0x7B4) = (u8)0x1ull;

    // 0x56834df..0x5683527: basic block 51
    // 0x56834df  mov rax,[rbp+0x608]
    // 0x56834e6  add rax,r13
    // 0x56834e9  mov [rbp+0x610],rax
    // 0x56834f0  movups [r15+0x10],xmm6
    // 0x56834f5  movups [r15],xmm6
    // 0x56834f9  mov qword ptr [rbp+0x7D8],0xF
    // 0x5683504  mov qword ptr [rbp+0x7E0],0
    // 0x568350f  mov rsi,[rbp+0x808]
    // 0x5683516  cmp qword ptr [rbp+0x810],0x10
    // 0x568351e  lea r9,[rbp+0x7F8]
    // 0x5683525  jb short 0x568352E
    // -> if ? <u 0x10 goto L_0x568352e
    // -> if ? >=u 0x10 goto L_0x5683527
    // [open] translate statements for this block
    L_0x56834df:;
    rax = (u64)(M64(0x608));
    rax = rax + r13;
    M64(0x610) = (u64)rax;
    CP((void*)((u64)r15 + 0x10), xmm6, 16);
    CP((void*)((u64)r15), xmm6, 16);
    M64(0x7D8) = (u64)0xFull;
    M64(0x7E0) = (u64)0x0ull;
    rsi = (u64)(M64(0x808));
    { u64 _a = (u64)(M64(0x810)); u64 _b = (u64)(0x10ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    r9 = (u64)((u64)((u64)rbp + 0x7F8));
    if (_cf) goto L_0x568352e;

    // 0x5683527..0x568352e: basic block 52
    // 0x5683527  mov r9,[rbp+0x7F8]
    // -> if fallthrough goto L_0x568352e
    // [open] translate statements for this block
    L_0x5683527:;
    r9 = (u64)(M64(0x7F8));

    // 0x568352e..0x5683534: basic block 53
    // 0x568352e  cmp rsi,0xF
    // 0x5683532  jbe short 0x5683550
    // -> if ? <=u 0xF goto L_0x5683550
    // -> if ? >u 0xF goto L_0x5683534
    // [open] translate statements for this block
    L_0x568352e:;
    { u64 _a = (u64)(rsi); u64 _b = (u64)(0xFull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if ((_cf || _zf)) goto L_0x5683550;

    // 0x5683534..0x5683546: basic block 54
    // 0x5683534  lea rcx,[rbp+0x7C0]
    // 0x568353b  mov rdx,rsi
    // 0x568353e  call 0x9D6D0
    // 0x5683543  nop
    // 0x5683544  jmp short 0x5683571
    // -> if jmp goto L_0x5683571
    // [open] translate statements for this block
    L_0x5683534:;
    rcx = (u64)((u64)((u64)rbp + 0x7C0));
    rdx = (u64)(rsi);
    sub_9d6d0(rcx, rdx);
    ;
    goto L_0x5683571;

    // 0x5683546..0x5683550: basic block 55
    // 0x5683546  nop [rax+rax]
    // -> if fallthrough goto L_0x5683550
    // [open] translate statements for this block
    L_0x5683546:;
    ;

    // 0x5683550..0x5683571: basic block 56
    // 0x5683550  mov [rbp+0x7D0],rsi
    // 0x5683557  lea rcx,[rbp+0x7C0]
    // 0x568355e  mov rdx,r9
    // 0x5683561  mov r8,rsi
    // 0x5683564  call 0xEEC6DE0
    // 0x5683569  mov byte ptr [rbp+rsi+0x7C0],0
    // -> if fallthrough goto L_0x5683571
    // [open] translate statements for this block
    L_0x5683550:;
    M64(0x7D0) = (u64)rsi;
    rcx = (u64)((u64)((u64)rbp + 0x7C0));
    rdx = (u64)(r9);
    r8 = (u64)(rsi);
    sub_eec6de0(rcx, rdx, r8);
    *reinterpret_cast<u8*>((u8*)((u64)rbp + (u64)rsi + 0x7C0)) = (u8)0x0ull;

    // 0x5683571..0x568358f: basic block 57
    // 0x5683571  mov rax,[rbp+0x7F0]
    // 0x5683578  mov [rbp+0x7B8],rax
    // 0x568357f  mov rsi,[r12+0x10]
    // 0x5683584  cmp qword ptr [r12+0x18],0x10
    // 0x568358a  mov r15,r12
    // 0x568358d  jb short 0x5683593
    // -> if ? <u 0x10 goto L_0x5683593
    // -> if ? >=u 0x10 goto L_0x568358f
    // [open] translate statements for this block
    L_0x5683571:;
    rax = (u64)(M64(0x7F0));
    M64(0x7B8) = (u64)rax;
    rsi = (u64)(*reinterpret_cast<u64*>((u8*)((u64)r12 + 0x10)));
    { u64 _a = (u64)(*reinterpret_cast<u64*>((u8*)((u64)r12 + 0x18))); u64 _b = (u64)(0x10ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    r15 = (u64)(r12);
    if (_cf) goto L_0x5683593;

    // 0x568358f..0x5683593: basic block 58
    // 0x568358f  mov r15,[r12]
    // -> if fallthrough goto L_0x5683593
    // [open] translate statements for this block
    L_0x568358f:;
    r15 = (u64)(*reinterpret_cast<u64*>((u8*)((u64)r12)));

    // 0x5683593..0x56835b9: basic block 59
    // 0x5683593  movaps [rbp+0x910],xmm6
    // 0x568359a  mov qword ptr [rbp+0x920],0
    // 0x56835a5  mov qword ptr [rbp+0x928],0xF
    // 0x56835b0  test rsi,rsi
    // 0x56835b3  je 0x56842B9
    // -> if ? == 0 goto L_0x56842b9
    // -> if ? != 0 goto L_0x56835b9
    // [open] translate statements for this block
    L_0x5683593:;
    CP((void*)((u64)rbp + 0x910), xmm6, 16);
    M64(0x920) = (u64)0x0ull;
    M64(0x928) = (u64)0xFull;
    { u64 _r = (u64)(rsi) & (u64)(rsi); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    if (_zf) goto L_0x56842b9;

    // 0x56835b9..0x56835c6: basic block 60
    // 0x56835b9  movaps [rbp+0x820],xmm6
    // 0x56835c0  js 0x56842D8
    // -> if ? <0 0 goto L_0x56842d8
    // -> if ? >=0 0 goto L_0x56835c6
    // [open] translate statements for this block
    L_0x56835b9:;
    CP((void*)((u64)rbp + 0x820), xmm6, 16);
    if (_sf) goto L_0x56842d8;

    // 0x56835c6..0x56835dd: basic block 61
    // 0x56835c6  mov r12d,0xF
    // 0x56835cc  lea rdi,[rbp+0x820]
    // 0x56835d3  cmp rsi,0x10
    // 0x56835d7  jb 0x5683662
    // -> if ? <u 0x10 goto L_0x5683662
    // -> if ? >=u 0x10 goto L_0x56835dd
    // [open] translate statements for this block
    L_0x56835c6:;
    r12 = (u64)(u32)(0xFull);
    rdi = (u64)((u64)((u64)rbp + 0x820));
    { u64 _a = (u64)(rsi); u64 _b = (u64)(0x10ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5683662;

    // 0x56835dd..0x5683609: basic block 62
    // 0x56835dd  mov rdx,rsi
    // 0x56835e0  or rdx,0xF
    // 0x56835e4  cmp rdx,0x17
    // 0x56835e8  mov r12d,0x16
    // 0x56835ee  cmovae r12,rdx
    // 0x56835f2  mov rcx,[0x1233E1A8]
    // 0x56835f9  mov rax,[rcx]
    // 0x56835fc  mov rax,[rax+8]
    // 0x5683600  cmp rdx,0xFFF
    // 0x5683607  jb short 0x5683640
    // -> if ? <u 0xFFF goto L_0x5683640
    // -> if ? >=u 0xFFF goto L_0x5683609
    // [open] translate statements for this block
    L_0x56835dd:;
    rdx = (u64)(rsi);
    rdx = rdx | 0xFull;
    { u64 _r = (u64)(rdx); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    { u64 _a = (u64)(rdx); u64 _b = (u64)(0x17ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    r12 = (u64)(u32)(0x16ull);
    if (!_cf) r12 = (u64)(rdx);
    rcx = (u64)(native::gameData<u64>(0x1233E1A8));
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx)));
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax + 0x8)));
    { u64 _a = (u64)(rdx); u64 _b = (u64)(0xFFFull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5683640;

    // 0x5683609..0x5683624: basic block 63
    // 0x5683609  lea rbx,[r12+0x28]
    // 0x568360e  mov rdx,rbx
    // 0x5683611  call qword ptr [0xF99FFA0]
    // 0x5683617  nop
    // 0x5683618  mov rdi,rax
    // 0x568361b  test rax,rax
    // 0x568361e  je 0x568422D
    // -> if ret@5683611 == 0 goto L_0x568422d
    // -> if ret@5683611 != 0 goto L_0x5683624
    // [open] translate statements for this block
    L_0x5683609:;
    rbx = (u64)((u64)((u64)r12 + 0x28));
    rdx = (u64)(rbx);
    rax = ((u64(*)(u64,u64))rax)(rcx, rdx);
    ;
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    if (_zf) goto L_0x568422d;

    // 0x5683624..0x5683635: basic block 64
    // 0x5683624  mov rax,rdi
    // 0x5683627  add rdi,0x27
    // 0x568362b  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x568362f  mov [rdi-8],rax
    // 0x5683633  jmp short 0x568365B
    // -> if jmp goto L_0x568365b
    // [open] translate statements for this block
    L_0x5683624:;
    rax = (u64)(rdi);
    rdi = rdi + 0x27ull;
    rdi = rdi & 0xFFFFFFFFFFFFFFE0ull;
    { u64 _r = (u64)(rdi); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    *reinterpret_cast<u64*>((u8*)((u64)rdi - 0x8)) = (u64)rax;
    goto L_0x568365b;

    // 0x5683635..0x5683640: basic block 65
    // 0x5683635  nop [rax+rax]
    // -> if fallthrough goto L_0x5683640
    // [open] translate statements for this block
    L_0x5683635:;
    ;

    // 0x5683640..0x568365b: basic block 66
    // 0x5683640  lea rbx,[r12+1]
    // 0x5683645  mov rdx,rbx
    // 0x5683648  call qword ptr [0xF99FFA0]
    // 0x568364e  nop
    // 0x568364f  mov rdi,rax
    // 0x5683652  test rax,rax
    // 0x5683655  je 0x568423B
    // -> if ret@5683648 == 0 goto L_0x568423b
    // -> if ret@5683648 != 0 goto L_0x568365b
    // [open] translate statements for this block
    L_0x5683640:;
    rbx = (u64)((u64)((u64)r12 + 0x1));
    rdx = (u64)(rbx);
    rax = ((u64(*)(u64,u64))rax)(rcx, rdx);
    ;
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    if (_zf) goto L_0x568423b;

    // 0x568365b..0x5683662: basic block 67
    // 0x568365b  mov [rbp+0x820],rdi
    // -> if fallthrough goto L_0x5683662
    // [open] translate statements for this block
    L_0x568365b:;
    M64(0x820) = (u64)rdi;

    // 0x5683662..0x56836ab: basic block 68
    // 0x5683662  mov [rbp+0x830],rsi
    // 0x5683669  mov [rbp+0x838],r12
    // 0x5683670  mov rcx,rdi
    // 0x5683673  mov rdx,r15
    // 0x5683676  mov r8,rsi
    // 0x5683679  call 0xEEC6EC0
    // 0x568367e  mov byte ptr [rdi+rsi],0
    // 0x5683682  mov rax,[rbp+0x928]
    // 0x5683689  cmp rax,0x10
    // 0x568368d  lea r15,[rbp+0x7B8]
    // 0x5683694  mov r12,[rbp+0xA00]
    // 0x568369b  lea rsi,[rbp+0x518]
    // 0x56836a2  lea rdi,[rbp+0x288]
    // 0x56836a9  jb short 0x56836E3
    // -> if ? <u 0x10 goto L_0x56836e3
    // -> if ? >=u 0x10 goto L_0x56836ab
    // [open] translate statements for this block
    L_0x5683662:;
    M64(0x830) = (u64)rsi;
    M64(0x838) = (u64)r12;
    rcx = (u64)(rdi);
    rdx = (u64)(r15);
    r8 = (u64)(rsi);
    sub_eec6ec0(rcx, rdx, r8);
    *reinterpret_cast<u8*>((u8*)((u64)rdi + (u64)rsi)) = (u8)0x0ull;
    rax = (u64)(M64(0x928));
    { u64 _a = (u64)(rax); u64 _b = (u64)(0x10ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    r15 = (u64)((u64)((u64)rbp + 0x7B8));
    r12 = (u64)(M64(0xA00));
    rsi = (u64)((u64)((u64)rbp + 0x518));
    rdi = (u64)((u64)((u64)rbp + 0x288));
    if (_cf) goto L_0x56836e3;

    // 0x56836ab..0x56836bf: basic block 69
    // 0x56836ab  mov rcx,[rbp+0x910]
    // 0x56836b2  lea rdx,[rax+1]
    // 0x56836b6  cmp rdx,0x1000
    // 0x56836bd  jb short 0x56836DE
    // -> if ? <u 0x1000 goto L_0x56836de
    // -> if ? >=u 0x1000 goto L_0x56836bf
    // [open] translate statements for this block
    L_0x56836ab:;
    rcx = (u64)(M64(0x910));
    rdx = (u64)((u64)((u64)rax + 0x1));
    { u64 _a = (u64)(rdx); u64 _b = (u64)(0x1000ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x56836de;

    // 0x56836bf..0x56836d4: basic block 70
    // 0x56836bf  mov r8,[rcx-8]
    // 0x56836c3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56836c7  sub rcx,r8
    // 0x56836ca  cmp rcx,0x20
    // 0x56836ce  jae 0x56842BE
    // -> if ? >=u 0x20 goto L_0x56842be
    // -> if ? <u 0x20 goto L_0x56836d4
    // [open] translate statements for this block
    L_0x56836bf:;
    r8 = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx - 0x8)));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(0x20ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_cf) goto L_0x56842be;

    // 0x56836d4..0x56836de: basic block 71
    // 0x56836d4  add rax,0x28
    // 0x56836d8  mov rdx,rax
    // 0x56836db  mov rcx,r8
    // -> if fallthrough goto L_0x56836de
    // [open] translate statements for this block
    L_0x56836d4:;
    rax = rax + 0x28ull;
    rdx = (u64)(rax);
    rcx = (u64)(r8);

    // 0x56836de..0x56836e3: basic block 72
    // 0x56836de  call 0xE935700
    // -> if fallthrough goto L_0x56836e3
    // [open] translate statements for this block
    L_0x56836de:;
    sub_e935700(rcx, rdx);

    // 0x56836e3..0x5683780: basic block 73
    // 0x56836e3  movaps xmm0,[rbp+0x820]
    // 0x56836ea  movaps xmm1,[rbp+0x830]
    // 0x56836f1  movaps [rbp+0x900],xmm1
    // 0x56836f8  movaps [rbp+0x8F0],xmm0
    // 0x56836ff  movaps [rbp+0x2B0],xmm0
    // 0x5683706  movaps [rbp+0x2C0],xmm1
    // 0x568370d  mov qword ptr [rbp+0x900],0
    // 0x5683718  mov qword ptr [rbp+0x908],0xF
    // 0x5683723  mov byte ptr [rbp+0x8F0],0
    // 0x568372a  movaps xmm0,[rbp+0x5A0]
    // 0x5683731  movaps [rbp+0x2D0],xmm0
    // 0x5683738  mov rax,[rbp+0x5B0]
    // 0x568373f  mov [rbp+0x2E0],rax
    // 0x5683746  movups [r15-0x210],xmm6
    // 0x568374e  movups [rsi-0x230],xmm6
    // 0x5683755  mov qword ptr [rsi-0x220],0
    // 0x5683760  movzx eax,byte ptr [rbp+0x5D0]
    // 0x5683767  movzx ecx,byte ptr [rbp+0x600]
    // 0x568376e  mov [rbp+0x300],al
    // 0x5683774  mov byte ptr [rbp+0x330],0
    // 0x568377b  cmp cl,1
    // 0x568377e  jne short 0x56837C3
    // -> if ? != 0x1 goto L_0x56837c3
    // -> if ? == 0x1 goto L_0x5683780
    // [open] translate statements for this block
    L_0x56836e3:;
    CP(xmm0, (void*)((u64)rbp + 0x820), 16);
    CP(xmm1, (void*)((u64)rbp + 0x830), 16);
    CP((void*)((u64)rbp + 0x900), xmm1, 16);
    CP((void*)((u64)rbp + 0x8F0), xmm0, 16);
    CP((void*)((u64)rbp + 0x2B0), xmm0, 16);
    CP((void*)((u64)rbp + 0x2C0), xmm1, 16);
    M64(0x900) = (u64)0x0ull;
    M64(0x908) = (u64)0xFull;
    M8(0x8F0) = (u8)0x0ull;
    CP(xmm0, (void*)((u64)rbp + 0x5A0), 16);
    CP((void*)((u64)rbp + 0x2D0), xmm0, 16);
    rax = (u64)(M64(0x5B0));
    M64(0x2E0) = (u64)rax;
    CP((void*)((u64)r15 - 0x210), xmm6, 16);
    CP((void*)((u64)rsi - 0x230), xmm6, 16);
    *reinterpret_cast<u64*>((u8*)((u64)rsi - 0x220)) = (u64)0x0ull;
    rax = (u64)(u32)((u64)M8(0x5D0));
    rcx = (u64)(u32)((u64)M8(0x600));
    M64(0x300) = (u64)(u8)(rax & 0xFFull);
    M8(0x330) = (u8)0x0ull;
    { u64 _a = (u64)((u8)(rcx & 0xFFull)); u64 _b = (u64)(0x1ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_zf) goto L_0x56837c3;

    // 0x5683780..0x56837c3: basic block 74
    // 0x5683780  mov rax,[rbp+0x5F8]
    // 0x5683787  mov qword ptr [rbp+0x5F8],0
    // 0x5683792  movups xmm0,[rbp+0x5D8]
    // 0x5683799  movups xmm1,[rbp+0x5E8]
    // 0x56837a0  movups [rbp+0x308],xmm0
    // 0x56837a7  movups [rbp+0x5E8],xmm6
    // 0x56837ae  movups [rbp+0x318],xmm1
    // 0x56837b5  mov [rbp+0x328],rax
    // 0x56837bc  mov byte ptr [rbp+0x330],1
    // -> if fallthrough goto L_0x56837c3
    // [open] translate statements for this block
    L_0x5683780:;
    rax = (u64)(M64(0x5F8));
    M64(0x5F8) = (u64)0x0ull;
    CP(xmm0, (void*)((u64)rbp + 0x5D8), 16);
    CP(xmm1, (void*)((u64)rbp + 0x5E8), 16);
    CP((void*)((u64)rbp + 0x308), xmm0, 16);
    CP((void*)((u64)rbp + 0x5E8), xmm6, 16);
    CP((void*)((u64)rbp + 0x318), xmm1, 16);
    M64(0x328) = (u64)rax;
    M8(0x330) = (u8)0x1ull;

    // 0x56837c3..0x56838ed: basic block 75
    // 0x56837c3  movups xmm0,[r15-0x1B0]
    // 0x56837cb  movups [rsi-0x1E0],xmm0
    // 0x56837d2  movups xmm0,[rbp+0x618]
    // 0x56837d9  movups xmm1,[rbp+0x628]
    // 0x56837e0  movups xmm2,[rbp+0x638]
    // 0x56837e7  movups xmm3,[rbp+0x648]
    // 0x56837ee  movups [rbp+0x348],xmm0
    // 0x56837f5  movups [rbp+0x358],xmm1
    // 0x56837fc  movups [rbp+0x368],xmm2
    // 0x5683803  movups [rbp+0x378],xmm3
    // 0x568380a  movups xmm0,[rbp+0x658]
    // 0x5683811  movups [rbp+0x388],xmm0
    // 0x5683818  movups xmm0,[rbp+0x668]
    // 0x568381f  movups [rbp+0x398],xmm0
    // 0x5683826  movups xmm0,[rbp+0x678]
    // 0x568382d  movups [rbp+0x3A8],xmm0
    // 0x5683834  movups xmm0,[rbp+0x688]
    // 0x568383b  movups [rbp+0x3B8],xmm0
    // 0x5683842  mov eax,[r15-0x110]
    // 0x5683849  mov [rsi-0x140],eax
    // 0x568384f  movups xmm0,[r15-0x120]
    // 0x5683857  movups [rsi-0x150],xmm0
    // 0x568385e  movups xmm0,[rbp+0x6AC]
    // 0x5683865  movups xmm1,[rbp+0x6BC]
    // 0x568386c  movups [rbp+0x3DC],xmm0
    // 0x5683873  movups [rbp+0x3EC],xmm1
    // 0x568387a  movups xmm0,[rbp+0x6CC]
    // 0x5683881  movups [rbp+0x3FC],xmm0
    // 0x5683888  movups xmm0,[rbp+0x6DC]
    // 0x568388f  movups [rbp+0x40C],xmm0
    // 0x5683896  movups xmm0,[rbp+0x6EC]
    // 0x568389d  movups [rbp+0x41C],xmm0
    // 0x56838a4  movups xmm0,[rbp+0x6FC]
    // 0x56838ab  movups [rbp+0x42C],xmm0
    // 0x56838b2  movups xmm0,[rbp+0x70C]
    // 0x56838b9  movups [rbp+0x43C],xmm0
    // 0x56838c0  movups xmm0,[rbp+0x71C]
    // 0x56838c7  movups [rbp+0x44C],xmm0
    // 0x56838ce  movups xmm0,[r15-0x8C]
    // 0x56838d6  movups [rsi-0xBC],xmm0
    // 0x56838dd  mov byte ptr [rbp+0x4E4],0
    // 0x56838e4  cmp byte ptr [rbp+0x7B4],1
    // 0x56838eb  jne short 0x5683962
    // -> if ? != 0x1 goto L_0x5683962
    // -> if ? == 0x1 goto L_0x56838ed
    // [open] translate statements for this block
    L_0x56837c3:;
    CP(xmm0, (void*)((u64)r15 - 0x1B0), 16);
    CP((void*)((u64)rsi - 0x1E0), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x618), 16);
    CP(xmm1, (void*)((u64)rbp + 0x628), 16);
    CP(xmm2, (void*)((u64)rbp + 0x638), 16);
    CP(xmm3, (void*)((u64)rbp + 0x648), 16);
    CP((void*)((u64)rbp + 0x348), xmm0, 16);
    CP((void*)((u64)rbp + 0x358), xmm1, 16);
    CP((void*)((u64)rbp + 0x368), xmm2, 16);
    CP((void*)((u64)rbp + 0x378), xmm3, 16);
    CP(xmm0, (void*)((u64)rbp + 0x658), 16);
    CP((void*)((u64)rbp + 0x388), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x668), 16);
    CP((void*)((u64)rbp + 0x398), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x678), 16);
    CP((void*)((u64)rbp + 0x3A8), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x688), 16);
    CP((void*)((u64)rbp + 0x3B8), xmm0, 16);
    rax = (u64)(u32)(*reinterpret_cast<u32*>((u8*)((u64)r15 - 0x110)));
    *reinterpret_cast<u32*>((u8*)((u64)rsi - 0x140)) = (u32)(u32)rax;
    CP(xmm0, (void*)((u64)r15 - 0x120), 16);
    CP((void*)((u64)rsi - 0x150), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x6AC), 16);
    CP(xmm1, (void*)((u64)rbp + 0x6BC), 16);
    CP((void*)((u64)rbp + 0x3DC), xmm0, 16);
    CP((void*)((u64)rbp + 0x3EC), xmm1, 16);
    CP(xmm0, (void*)((u64)rbp + 0x6CC), 16);
    CP((void*)((u64)rbp + 0x3FC), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x6DC), 16);
    CP((void*)((u64)rbp + 0x40C), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x6EC), 16);
    CP((void*)((u64)rbp + 0x41C), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x6FC), 16);
    CP((void*)((u64)rbp + 0x42C), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x70C), 16);
    CP((void*)((u64)rbp + 0x43C), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x71C), 16);
    CP((void*)((u64)rbp + 0x44C), xmm0, 16);
    CP(xmm0, (void*)((u64)r15 - 0x8C), 16);
    CP((void*)((u64)rsi - 0xBC), xmm0, 16);
    M8(0x4E4) = (u8)0x0ull;
    { u64 _a = (u64)(M8(0x7B4)); u64 _b = (u64)(0x1ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_zf) goto L_0x5683962;

    // 0x56838ed..0x5683915: basic block 76
    // 0x56838ed  movups xmm0,[r15-0x7C]
    // 0x56838f2  movups xmm1,[r15-0x6C]
    // 0x56838f7  movups [rsi-0x9C],xmm1
    // 0x56838fe  movups [rsi-0xAC],xmm0
    // 0x5683905  mov byte ptr [rbp+0x4A0],0
    // 0x568390c  cmp byte ptr [rbp+0x770],1
    // 0x5683913  jne short 0x5683937
    // -> if ? != 0x1 goto L_0x5683937
    // -> if ? == 0x1 goto L_0x5683915
    // [open] translate statements for this block
    L_0x56838ed:;
    CP(xmm0, (void*)((u64)r15 - 0x7C), 16);
    CP(xmm1, (void*)((u64)r15 - 0x6C), 16);
    CP((void*)((u64)rsi - 0x9C), xmm1, 16);
    CP((void*)((u64)rsi - 0xAC), xmm0, 16);
    M8(0x4A0) = (u8)0x0ull;
    { u64 _a = (u64)(M8(0x770)); u64 _b = (u64)(0x1ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_zf) goto L_0x5683937;

    // 0x5683915..0x5683937: basic block 77
    // 0x5683915  movzx eax,byte ptr [rbp+0x75C]
    // 0x568391c  mov [rbp+0x48C],al
    // 0x5683922  movaps xmm0,[rbp+0x760]
    // 0x5683929  movaps [rbp+0x490],xmm0
    // 0x5683930  mov byte ptr [rbp+0x4A0],1
    // -> if fallthrough goto L_0x5683937
    // [open] translate statements for this block
    L_0x5683915:;
    rax = (u64)(u32)((u64)M8(0x75C));
    M64(0x48C) = (u64)(u8)(rax & 0xFFull);
    CP(xmm0, (void*)((u64)rbp + 0x760), 16);
    CP((void*)((u64)rbp + 0x490), xmm0, 16);
    M8(0x4A0) = (u8)0x1ull;

    // 0x5683937..0x5683962: basic block 78
    // 0x5683937  movups xmm0,[r15-0x44]
    // 0x568393c  movups xmm1,[r15-0x34]
    // 0x5683941  movups xmm2,[r15-0x24]
    // 0x5683946  movups xmm3,[r15-0x16]
    // 0x568394b  movups [rsi-0x46],xmm3
    // 0x568394f  movups [rsi-0x54],xmm2
    // 0x5683953  movups [rsi-0x64],xmm1
    // 0x5683957  movups [rsi-0x74],xmm0
    // 0x568395b  mov byte ptr [rbp+0x4E4],1
    // -> if fallthrough goto L_0x5683962
    // [open] translate statements for this block
    L_0x5683937:;
    CP(xmm0, (void*)((u64)r15 - 0x44), 16);
    CP(xmm1, (void*)((u64)r15 - 0x34), 16);
    CP(xmm2, (void*)((u64)r15 - 0x24), 16);
    CP(xmm3, (void*)((u64)r15 - 0x16), 16);
    CP((void*)((u64)rsi - 0x46), xmm3, 16);
    CP((void*)((u64)rsi - 0x54), xmm2, 16);
    CP((void*)((u64)rsi - 0x64), xmm1, 16);
    CP((void*)((u64)rsi - 0x74), xmm0, 16);
    M8(0x4E4) = (u8)0x1ull;

    // 0x5683962..0x5683b21: basic block 79
    // 0x5683962  mov qword ptr [rbp+0x510],0
    // 0x568396d  lea rax,[rbp+0x7C0]
    // 0x5683974  movups xmm0,[rax]
    // 0x5683977  movups xmm1,[rax+0x10]
    // 0x568397b  movups [rsi-0x18],xmm1
    // 0x568397f  movups [rsi-0x28],xmm0
    // 0x5683983  mov qword ptr [rbp+0x7D0],0
    // 0x568398e  mov qword ptr [rbp+0x7D8],0xF
    // 0x5683999  mov byte ptr [rbp+0x7C0],0
    // 0x56839a0  mov rax,[rbp+0x7B8]
    // 0x56839a7  mov [rbp+0x4E8],rax
    // 0x56839ae  lea rax,[0xF25B640]
    // 0x56839b5  mov [rbp+0x518],rax
    // 0x56839bc  mov [rbp+0x550],rsi
    // 0x56839c3  lea rcx,[rbp+0x880]
    // 0x56839ca  mov rdx,r12
    // 0x56839cd  call 0x76A8A0
    // 0x56839d2  nop
    // 0x56839d3  mov rax,[rbp+0x880]
    // 0x56839da  mov rcx,[rbp+0x888]
    // 0x56839e1  mov rdx,[rbp+0x8A0]
    // 0x56839e8  mov qword ptr [rbp+0x8A0],0xF
    // 0x56839f3  mov byte ptr [rbp+0x888],0
    // 0x56839fa  mov qword ptr [rbp+0x938],0
    // 0x5683a05  mov [rbp+0x918],rcx
    // 0x5683a0c  mov [rbp+0x910],rax
    // 0x5683a13  mov qword ptr [rbp+0x928],0
    // 0x5683a1e  mov qword ptr [rbp+0x930],0xF
    // 0x5683a29  mov byte ptr [rbp+0x918],0
    // 0x5683a30  mov r8,[rbp+0xA18]
    // 0x5683a37  movups xmm0,[r8]
    // 0x5683a3b  lea r10,[rbp+0x850]
    // 0x5683a42  movups [r10],xmm0
    // 0x5683a46  mov r9,[rbp+0xA10]
    // 0x5683a4d  mov r8,[r9+0x10]
    // 0x5683a51  mov [r10+0x20],r8
    // 0x5683a55  movups xmm0,[r9]
    // 0x5683a59  movups [r10+0x10],xmm0
    // 0x5683a5e  mov qword ptr [rbp+0x848],0
    // 0x5683a69  mov [rbp+0x828],rcx
    // 0x5683a70  movups xmm0,[rbp+0x890]
    // 0x5683a77  mov rcx,[rbp+0x890]
    // 0x5683a7e  mov qword ptr [rbp+0x898],0
    // 0x5683a89  mov [rbp+0x920],rcx
    // 0x5683a90  movups [rbp+0x830],xmm0
    // 0x5683a97  mov [rbp+0x840],rdx
    // 0x5683a9e  mov [rbp+0x820],rax
    // 0x5683aa5  movaps xmm0,[rbp+0x2B0]
    // 0x5683aac  movaps xmm1,[rbp+0x2C0]
    // 0x5683ab3  movaps [rbp-0x50],xmm0
    // 0x5683ab7  movaps [rbp-0x40],xmm1
    // 0x5683abb  mov qword ptr [rbp+0x2C0],0
    // 0x5683ac6  mov qword ptr [rbp+0x2C8],0xF
    // 0x5683ad1  mov byte ptr [rbp+0x2B0],0
    // 0x5683ad8  movaps xmm0,[rbp+0x2D0]
    // 0x5683adf  movaps [rbp-0x30],xmm0
    // 0x5683ae3  mov rax,[rbp+0x2E0]
    // 0x5683aea  mov [rbp-0x20],rax
    // 0x5683aee  movups [rsi-0x240],xmm6
    // 0x5683af5  movups [rdi-0x2A0],xmm6
    // 0x5683afc  mov qword ptr [rdi-0x290],0
    // 0x5683b07  movzx eax,byte ptr [rbp+0x300]
    // 0x5683b0e  movzx ecx,byte ptr [rbp+0x330]
    // 0x5683b15  mov [rbp],al
    // 0x5683b18  mov byte ptr [rbp+0x30],0
    // 0x5683b1c  cmp cl,1
    // 0x5683b1f  jne short 0x5683B58
    // -> if ? != 0x1 goto L_0x5683b58
    // -> if ? == 0x1 goto L_0x5683b21
    // [open] translate statements for this block
    L_0x5683962:;
    M64(0x510) = (u64)0x0ull;
    rax = (u64)((u64)((u64)rbp + 0x7C0));
    CP(xmm0, (void*)((u64)rax), 16);
    CP(xmm1, (void*)((u64)rax + 0x10), 16);
    CP((void*)((u64)rsi - 0x18), xmm1, 16);
    CP((void*)((u64)rsi - 0x28), xmm0, 16);
    M64(0x7D0) = (u64)0x0ull;
    M64(0x7D8) = (u64)0xFull;
    M8(0x7C0) = (u8)0x0ull;
    rax = (u64)(M64(0x7B8));
    M64(0x4E8) = (u64)rax;
    rax = (u64)((u64)(native::imageBase() + 0xF25B640));
    M64(0x518) = (u64)rax;
    M64(0x550) = (u64)rsi;
    rcx = (u64)((u64)((u64)rbp + 0x880));
    rdx = (u64)(r12);
    sub_76a8a0(rcx, rdx);
    ;
    rax = (u64)(M64(0x880));
    rcx = (u64)(M64(0x888));
    rdx = (u64)(M64(0x8A0));
    M64(0x8A0) = (u64)0xFull;
    M8(0x888) = (u8)0x0ull;
    M64(0x938) = (u64)0x0ull;
    M64(0x918) = (u64)rcx;
    M64(0x910) = (u64)rax;
    M64(0x928) = (u64)0x0ull;
    M64(0x930) = (u64)0xFull;
    M8(0x918) = (u8)0x0ull;
    r8 = (u64)(M64(0xA18));
    CP(xmm0, (void*)((u64)r8), 16);
    r10 = (u64)((u64)((u64)rbp + 0x850));
    CP((void*)((u64)r10), xmm0, 16);
    r9 = (u64)(M64(0xA10));
    r8 = (u64)(*reinterpret_cast<u64*>((u8*)((u64)r9 + 0x10)));
    *reinterpret_cast<u64*>((u8*)((u64)r10 + 0x20)) = (u64)r8;
    CP(xmm0, (void*)((u64)r9), 16);
    CP((void*)((u64)r10 + 0x10), xmm0, 16);
    M64(0x848) = (u64)0x0ull;
    M64(0x828) = (u64)rcx;
    CP(xmm0, (void*)((u64)rbp + 0x890), 16);
    rcx = (u64)(M64(0x890));
    M64(0x898) = (u64)0x0ull;
    M64(0x920) = (u64)rcx;
    CP((void*)((u64)rbp + 0x830), xmm0, 16);
    M64(0x840) = (u64)rdx;
    M64(0x820) = (u64)rax;
    CP(xmm0, (void*)((u64)rbp + 0x2B0), 16);
    CP(xmm1, (void*)((u64)rbp + 0x2C0), 16);
    CP((void*)((u64)rbp - 0x50), xmm0, 16);
    CP((void*)((u64)rbp - 0x40), xmm1, 16);
    M64(0x2C0) = (u64)0x0ull;
    M64(0x2C8) = (u64)0xFull;
    M8(0x2B0) = (u8)0x0ull;
    CP(xmm0, (void*)((u64)rbp + 0x2D0), 16);
    CP((void*)((u64)rbp - 0x30), xmm0, 16);
    rax = (u64)(M64(0x2E0));
    M64(-0x20) = (u64)rax;
    CP((void*)((u64)rsi - 0x240), xmm6, 16);
    CP((void*)((u64)rdi - 0x2A0), xmm6, 16);
    *reinterpret_cast<u64*>((u8*)((u64)rdi - 0x290)) = (u64)0x0ull;
    rax = (u64)(u32)((u64)M8(0x300));
    rcx = (u64)(u32)((u64)M8(0x330));
    M64(0x0) = (u64)(u8)(rax & 0xFFull);
    M8(0x30) = (u8)0x0ull;
    { u64 _a = (u64)((u8)(rcx & 0xFFull)); u64 _b = (u64)(0x1ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_zf) goto L_0x5683b58;

    // 0x5683b21..0x5683b58: basic block 80
    // 0x5683b21  mov rax,[rbp+0x328]
    // 0x5683b28  mov qword ptr [rbp+0x328],0
    // 0x5683b33  movups xmm0,[rbp+0x308]
    // 0x5683b3a  movups xmm1,[rbp+0x318]
    // 0x5683b41  movups [rbp+8],xmm0
    // 0x5683b45  movups [rbp+0x318],xmm6
    // 0x5683b4c  movups [rbp+0x18],xmm1
    // 0x5683b50  mov [rbp+0x28],rax
    // 0x5683b54  mov byte ptr [rbp+0x30],1
    // -> if fallthrough goto L_0x5683b58
    // [open] translate statements for this block
    L_0x5683b21:;
    rax = (u64)(M64(0x328));
    M64(0x328) = (u64)0x0ull;
    CP(xmm0, (void*)((u64)rbp + 0x308), 16);
    CP(xmm1, (void*)((u64)rbp + 0x318), 16);
    CP((void*)((u64)rbp + 0x8), xmm0, 16);
    CP((void*)((u64)rbp + 0x318), xmm6, 16);
    CP((void*)((u64)rbp + 0x18), xmm1, 16);
    M64(0x28) = (u64)rax;
    M8(0x30) = (u8)0x1ull;

    // 0x5683b58..0x5683c76: basic block 81
    // 0x5683b58  movups xmm0,[rsi-0x1E0]
    // 0x5683b5f  movups [rdi-0x250],xmm0
    // 0x5683b66  movups xmm0,[rbp+0x348]
    // 0x5683b6d  movups xmm1,[rbp+0x358]
    // 0x5683b74  movups xmm2,[rbp+0x368]
    // 0x5683b7b  movups xmm3,[rbp+0x378]
    // 0x5683b82  movups [rbp+0x48],xmm0
    // 0x5683b86  movups [rbp+0x58],xmm1
    // 0x5683b8a  movups [rbp+0x68],xmm2
    // 0x5683b8e  movups [rbp+0x78],xmm3
    // 0x5683b92  movups xmm0,[rbp+0x388]
    // 0x5683b99  movups [rbp+0x88],xmm0
    // 0x5683ba0  movups xmm0,[rbp+0x398]
    // 0x5683ba7  movups [rbp+0x98],xmm0
    // 0x5683bae  movups xmm0,[rbp+0x3A8]
    // 0x5683bb5  movups [rbp+0xA8],xmm0
    // 0x5683bbc  movups xmm0,[rbp+0x3B8]
    // 0x5683bc3  movups [rbp+0xB8],xmm0
    // 0x5683bca  mov eax,[rsi-0x140]
    // 0x5683bd0  mov [rdi-0x1B0],eax
    // 0x5683bd6  movups xmm0,[rsi-0x150]
    // 0x5683bdd  movups [rdi-0x1C0],xmm0
    // 0x5683be4  movups xmm0,[rbp+0x3DC]
    // 0x5683beb  movups xmm1,[rbp+0x3EC]
    // 0x5683bf2  movups [rbp+0xDC],xmm0
    // 0x5683bf9  movups [rbp+0xEC],xmm1
    // 0x5683c00  movups xmm0,[rbp+0x3FC]
    // 0x5683c07  movups [rbp+0xFC],xmm0
    // 0x5683c0e  movups xmm0,[rbp+0x40C]
    // 0x5683c15  movups [rbp+0x10C],xmm0
    // 0x5683c1c  movups xmm0,[rbp+0x41C]
    // 0x5683c23  movups [rbp+0x11C],xmm0
    // 0x5683c2a  movups xmm0,[rbp+0x42C]
    // 0x5683c31  movups [rbp+0x12C],xmm0
    // 0x5683c38  movups xmm0,[rbp+0x43C]
    // 0x5683c3f  movups [rbp+0x13C],xmm0
    // 0x5683c46  movups xmm0,[rbp+0x44C]
    // 0x5683c4d  movups [rbp+0x14C],xmm0
    // 0x5683c54  movups xmm0,[rsi-0xBC]
    // 0x5683c5b  movups [rdi-0x12C],xmm0
    // 0x5683c62  mov byte ptr [rbp+0x1E4],0
    // 0x5683c69  cmp byte ptr [rbp+0x4E4],1
    // 0x5683c70  jne 0x5683CF7
    // -> if ? != 0x1 goto L_0x5683cf7
    // -> if ? == 0x1 goto L_0x5683c76
    // [open] translate statements for this block
    L_0x5683b58:;
    CP(xmm0, (void*)((u64)rsi - 0x1E0), 16);
    CP((void*)((u64)rdi - 0x250), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x348), 16);
    CP(xmm1, (void*)((u64)rbp + 0x358), 16);
    CP(xmm2, (void*)((u64)rbp + 0x368), 16);
    CP(xmm3, (void*)((u64)rbp + 0x378), 16);
    CP((void*)((u64)rbp + 0x48), xmm0, 16);
    CP((void*)((u64)rbp + 0x58), xmm1, 16);
    CP((void*)((u64)rbp + 0x68), xmm2, 16);
    CP((void*)((u64)rbp + 0x78), xmm3, 16);
    CP(xmm0, (void*)((u64)rbp + 0x388), 16);
    CP((void*)((u64)rbp + 0x88), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x398), 16);
    CP((void*)((u64)rbp + 0x98), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x3A8), 16);
    CP((void*)((u64)rbp + 0xA8), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x3B8), 16);
    CP((void*)((u64)rbp + 0xB8), xmm0, 16);
    rax = (u64)(u32)(*reinterpret_cast<u32*>((u8*)((u64)rsi - 0x140)));
    *reinterpret_cast<u32*>((u8*)((u64)rdi - 0x1B0)) = (u32)(u32)rax;
    CP(xmm0, (void*)((u64)rsi - 0x150), 16);
    CP((void*)((u64)rdi - 0x1C0), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x3DC), 16);
    CP(xmm1, (void*)((u64)rbp + 0x3EC), 16);
    CP((void*)((u64)rbp + 0xDC), xmm0, 16);
    CP((void*)((u64)rbp + 0xEC), xmm1, 16);
    CP(xmm0, (void*)((u64)rbp + 0x3FC), 16);
    CP((void*)((u64)rbp + 0xFC), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x40C), 16);
    CP((void*)((u64)rbp + 0x10C), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x41C), 16);
    CP((void*)((u64)rbp + 0x11C), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x42C), 16);
    CP((void*)((u64)rbp + 0x12C), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x43C), 16);
    CP((void*)((u64)rbp + 0x13C), xmm0, 16);
    CP(xmm0, (void*)((u64)rbp + 0x44C), 16);
    CP((void*)((u64)rbp + 0x14C), xmm0, 16);
    CP(xmm0, (void*)((u64)rsi - 0xBC), 16);
    CP((void*)((u64)rdi - 0x12C), xmm0, 16);
    M8(0x1E4) = (u8)0x0ull;
    { u64 _a = (u64)(M8(0x4E4)); u64 _b = (u64)(0x1ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_zf) goto L_0x5683cf7;

    // 0x5683c76..0x5683ca2: basic block 82
    // 0x5683c76  movups xmm0,[rsi-0xAC]
    // 0x5683c7d  movups xmm1,[rsi-0x9C]
    // 0x5683c84  movups [rdi-0x10C],xmm1
    // 0x5683c8b  movups [rdi-0x11C],xmm0
    // 0x5683c92  mov byte ptr [rbp+0x1A0],0
    // 0x5683c99  cmp byte ptr [rbp+0x4A0],1
    // 0x5683ca0  jne short 0x5683CC4
    // -> if ? != 0x1 goto L_0x5683cc4
    // -> if ? == 0x1 goto L_0x5683ca2
    // [open] translate statements for this block
    L_0x5683c76:;
    CP(xmm0, (void*)((u64)rsi - 0xAC), 16);
    CP(xmm1, (void*)((u64)rsi - 0x9C), 16);
    CP((void*)((u64)rdi - 0x10C), xmm1, 16);
    CP((void*)((u64)rdi - 0x11C), xmm0, 16);
    M8(0x1A0) = (u8)0x0ull;
    { u64 _a = (u64)(M8(0x4A0)); u64 _b = (u64)(0x1ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_zf) goto L_0x5683cc4;

    // 0x5683ca2..0x5683cc4: basic block 83
    // 0x5683ca2  movzx eax,byte ptr [rbp+0x48C]
    // 0x5683ca9  mov [rbp+0x18C],al
    // 0x5683caf  movaps xmm0,[rbp+0x490]
    // 0x5683cb6  movaps [rbp+0x190],xmm0
    // 0x5683cbd  mov byte ptr [rbp+0x1A0],1
    // -> if fallthrough goto L_0x5683cc4
    // [open] translate statements for this block
    L_0x5683ca2:;
    rax = (u64)(u32)((u64)M8(0x48C));
    M64(0x18C) = (u64)(u8)(rax & 0xFFull);
    CP(xmm0, (void*)((u64)rbp + 0x490), 16);
    CP((void*)((u64)rbp + 0x190), xmm0, 16);
    M8(0x1A0) = (u8)0x1ull;

    // 0x5683cc4..0x5683cf7: basic block 84
    // 0x5683cc4  movups xmm0,[rsi-0x74]
    // 0x5683cc8  movups xmm1,[rsi-0x64]
    // 0x5683ccc  movups xmm2,[rsi-0x54]
    // 0x5683cd0  movups xmm3,[rsi-0x46]
    // 0x5683cd4  movups [rdi-0xB6],xmm3
    // 0x5683cdb  movups [rdi-0xC4],xmm2
    // 0x5683ce2  movups [rdi-0xD4],xmm1
    // 0x5683ce9  movups [rdi-0xE4],xmm0
    // 0x5683cf0  mov byte ptr [rbp+0x1E4],1
    // -> if fallthrough goto L_0x5683cf7
    // [open] translate statements for this block
    L_0x5683cc4:;
    CP(xmm0, (void*)((u64)rsi - 0x74), 16);
    CP(xmm1, (void*)((u64)rsi - 0x64), 16);
    CP(xmm2, (void*)((u64)rsi - 0x54), 16);
    CP(xmm3, (void*)((u64)rsi - 0x46), 16);
    CP((void*)((u64)rdi - 0xB6), xmm3, 16);
    CP((void*)((u64)rdi - 0xC4), xmm2, 16);
    CP((void*)((u64)rdi - 0xD4), xmm1, 16);
    CP((void*)((u64)rdi - 0xE4), xmm0, 16);
    M8(0x1E4) = (u8)0x1ull;

    // 0x5683cf7..0x5683d5a: basic block 85
    // 0x5683cf7  mov qword ptr [rbp+0x210],0
    // 0x5683d02  movups xmm0,[rsi-0x28]
    // 0x5683d06  movups xmm1,[rsi-0x18]
    // 0x5683d0a  movups [rdi-0x88],xmm1
    // 0x5683d11  movups [rdi-0x98],xmm0
    // 0x5683d18  mov qword ptr [rbp+0x500],0
    // 0x5683d23  mov qword ptr [rbp+0x508],0xF
    // 0x5683d2e  mov byte ptr [rbp+0x4F0],0
    // 0x5683d35  mov rax,[rbp+0x4E8]
    // 0x5683d3c  mov rcx,[rbp+0x550]
    // 0x5683d43  mov [rbp+0x1E8],rax
    // 0x5683d4a  mov qword ptr [rbp+0x250],0
    // 0x5683d55  test rcx,rcx
    // 0x5683d58  je short 0x5683DB5
    // -> if ? == 0 goto L_0x5683db5
    // -> if ? != 0 goto L_0x5683d5a
    // [open] translate statements for this block
    L_0x5683cf7:;
    M64(0x210) = (u64)0x0ull;
    CP(xmm0, (void*)((u64)rsi - 0x28), 16);
    CP(xmm1, (void*)((u64)rsi - 0x18), 16);
    CP((void*)((u64)rdi - 0x88), xmm1, 16);
    CP((void*)((u64)rdi - 0x98), xmm0, 16);
    M64(0x500) = (u64)0x0ull;
    M64(0x508) = (u64)0xFull;
    M8(0x4F0) = (u8)0x0ull;
    rax = (u64)(M64(0x4E8));
    rcx = (u64)(M64(0x550));
    M64(0x1E8) = (u64)rax;
    M64(0x250) = (u64)0x0ull;
    { u64 _r = (u64)(rcx) & (u64)(rcx); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    if (_zf) goto L_0x5683db5;

    // 0x5683d5a..0x5683d5f: basic block 86
    // 0x5683d5a  cmp rcx,rsi
    // 0x5683d5d  je short 0x5683D70
    // -> if ? == &stk-0xED8 goto L_0x5683d70
    // -> if ? != &stk-0xED8 goto L_0x5683d5f
    // [open] translate statements for this block
    L_0x5683d5a:;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(rsi); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_zf) goto L_0x5683d70;

    // 0x5683d5f..0x5683d68: basic block 87
    // 0x5683d5f  mov [rbp+0x250],rcx
    // 0x5683d66  jmp short 0x5683DAA
    // -> if jmp goto L_0x5683daa
    // [open] translate statements for this block
    L_0x5683d5f:;
    M64(0x250) = (u64)rcx;
    goto L_0x5683daa;

    // 0x5683d68..0x5683d70: basic block 88
    // 0x5683d68  nop [rax+rax]
    // -> if fallthrough goto L_0x5683d70
    // [open] translate statements for this block
    L_0x5683d68:;
    ;

    // 0x5683d70..0x5683d97: basic block 89
    // 0x5683d70  mov rax,[rcx]
    // 0x5683d73  mov rax,[rax+8]
    // 0x5683d77  lea rdx,[rbp+0x218]
    // 0x5683d7e  call qword ptr [0xF99FFA0]
    // 0x5683d84  mov [rbp+0x250],rax
    // 0x5683d8b  mov rcx,[rbp+0x550]
    // 0x5683d92  test rcx,rcx
    // 0x5683d95  je short 0x5683DB5
    // -> if ? == 0 goto L_0x5683db5
    // -> if ? != 0 goto L_0x5683d97
    // [open] translate statements for this block
    L_0x5683d70:;
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx)));
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax + 0x8)));
    rdx = (u64)((u64)((u64)rbp + 0x218));
    rax = ((u64(*)(u64,u64))rax)(rcx, rdx);
    M64(0x250) = (u64)rax;
    rcx = (u64)(M64(0x550));
    { u64 _r = (u64)(rcx) & (u64)(rcx); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    if (_zf) goto L_0x5683db5;

    // 0x5683d97..0x5683daa: basic block 90
    // 0x5683d97  cmp rcx,rsi
    // 0x5683d9a  setne dl
    // 0x5683d9d  mov rax,[rcx]
    // 0x5683da0  mov rax,[rax+0x20]
    // 0x5683da4  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5683daa
    // [open] translate statements for this block
    L_0x5683d97:;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(rsi); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    rdx = (rdx & ~0xFFull) | (u64)(u8)((_zf ? 0ull : 1ull));
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx)));
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax + 0x20)));
    rax = ((u64(*)(u64,u64))rax)(rcx, rdx);

    // 0x5683daa..0x5683db5: basic block 91
    // 0x5683daa  mov qword ptr [rbp+0x550],0
    // -> if fallthrough goto L_0x5683db5
    // [open] translate statements for this block
    L_0x5683daa:;
    M64(0x550) = (u64)0x0ull;

    // 0x5683db5..0x5683e39: basic block 92
    // 0x5683db5  mov qword ptr [rbp+0x280],0
    // 0x5683dc0  lea rcx,[rbp+0x850]
    // 0x5683dc7  movups xmm0,[rcx-0x28]
    // 0x5683dcb  movups xmm1,[rcx-0x18]
    // 0x5683dcf  movups [rdi-0x18],xmm1
    // 0x5683dd3  movups [rdi-0x28],xmm0
    // 0x5683dd7  mov qword ptr [rbp+0x838],0
    // 0x5683de2  mov qword ptr [rbp+0x840],0xF
    // 0x5683ded  mov byte ptr [rbp+0x828],0
    // 0x5683df4  mov rax,[rbp+0x820]
    // 0x5683dfb  mov [rbp+0x258],rax
    // 0x5683e02  movups xmm0,[rcx]
    // 0x5683e05  movups [rdi],xmm0
    // 0x5683e08  mov rax,[rcx+0x20]
    // 0x5683e0c  mov [rdi+0x20],rax
    // 0x5683e10  movups xmm0,[rcx+0x10]
    // 0x5683e14  movups [rdi+0x10],xmm0
    // 0x5683e18  mov rcx,[rbp+0x8B8]
    // 0x5683e1f  lea rdx,[rbp-0x50]
    // 0x5683e23  xor r8d,r8d
    // 0x5683e26  call 0x568B0D0
    // 0x5683e2b  nop
    // 0x5683e2c  mov rax,[rbp+0x278]
    // 0x5683e33  cmp rax,0x10
    // 0x5683e37  jb short 0x5683E71
    // -> if ? <u 0x10 goto L_0x5683e71
    // -> if ? >=u 0x10 goto L_0x5683e39
    // [open] translate statements for this block
    L_0x5683db5:;
    M64(0x280) = (u64)0x0ull;
    rcx = (u64)((u64)((u64)rbp + 0x850));
    CP(xmm0, (void*)((u64)rcx - 0x28), 16);
    CP(xmm1, (void*)((u64)rcx - 0x18), 16);
    CP((void*)((u64)rdi - 0x18), xmm1, 16);
    CP((void*)((u64)rdi - 0x28), xmm0, 16);
    M64(0x838) = (u64)0x0ull;
    M64(0x840) = (u64)0xFull;
    M8(0x828) = (u8)0x0ull;
    rax = (u64)(M64(0x820));
    M64(0x258) = (u64)rax;
    CP(xmm0, (void*)((u64)rcx), 16);
    CP((void*)((u64)rdi), xmm0, 16);
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx + 0x20)));
    *reinterpret_cast<u64*>((u8*)((u64)rdi + 0x20)) = (u64)rax;
    CP(xmm0, (void*)((u64)rcx + 0x10), 16);
    CP((void*)((u64)rdi + 0x10), xmm0, 16);
    rcx = (u64)(M64(0x8B8));
    rdx = (u64)((u64)((u64)rbp - 0x50));
    r8 = (u64)(u32)((u32)r8 ^ (u32)(u32)r8);
    { u64 _r = (u64)(r8); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    sub_568b0d0(rcx, rdx, r8);
    ;
    rax = (u64)(M64(0x278));
    { u64 _a = (u64)(rax); u64 _b = (u64)(0x10ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5683e71;

    // 0x5683e39..0x5683e4d: basic block 93
    // 0x5683e39  mov rcx,[rbp+0x260]
    // 0x5683e40  lea rdx,[rax+1]
    // 0x5683e44  cmp rdx,0x1000
    // 0x5683e4b  jb short 0x5683E6C
    // -> if ? <u 0x1000 goto L_0x5683e6c
    // -> if ? >=u 0x1000 goto L_0x5683e4d
    // [open] translate statements for this block
    L_0x5683e39:;
    rcx = (u64)(M64(0x260));
    rdx = (u64)((u64)((u64)rax + 0x1));
    { u64 _a = (u64)(rdx); u64 _b = (u64)(0x1000ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5683e6c;

    // 0x5683e4d..0x5683e62: basic block 94
    // 0x5683e4d  mov r8,[rcx-8]
    // 0x5683e51  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5683e55  sub rcx,r8
    // 0x5683e58  cmp rcx,0x20
    // 0x5683e5c  jae 0x56842BE
    // -> if ? >=u 0x20 goto L_0x56842be
    // -> if ? <u 0x20 goto L_0x5683e62
    // [open] translate statements for this block
    L_0x5683e4d:;
    r8 = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx - 0x8)));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(0x20ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_cf) goto L_0x56842be;

    // 0x5683e62..0x5683e6c: basic block 95
    // 0x5683e62  add rax,0x28
    // 0x5683e66  mov rdx,rax
    // 0x5683e69  mov rcx,r8
    // -> if fallthrough goto L_0x5683e6c
    // [open] translate statements for this block
    L_0x5683e62:;
    rax = rax + 0x28ull;
    rdx = (u64)(rax);
    rcx = (u64)(r8);

    // 0x5683e6c..0x5683e71: basic block 96
    // 0x5683e6c  call 0xE935700
    // -> if fallthrough goto L_0x5683e71
    // [open] translate statements for this block
    L_0x5683e6c:;
    sub_e935700(rcx, rdx);

    // 0x5683e71..0x5683e9a: basic block 97
    // 0x5683e71  mov qword ptr [rbp+0x270],0
    // 0x5683e7c  mov qword ptr [rbp+0x278],0xF
    // 0x5683e87  mov byte ptr [rbp+0x260],0
    // 0x5683e8e  mov rcx,[rbp+0x250]
    // 0x5683e95  test rcx,rcx
    // 0x5683e98  je short 0x5683EBF
    // -> if ? == 0 goto L_0x5683ebf
    // -> if ? != 0 goto L_0x5683e9a
    // [open] translate statements for this block
    L_0x5683e71:;
    M64(0x270) = (u64)0x0ull;
    M64(0x278) = (u64)0xFull;
    M8(0x260) = (u8)0x0ull;
    rcx = (u64)(M64(0x250));
    { u64 _r = (u64)(rcx) & (u64)(rcx); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    if (_zf) goto L_0x5683ebf;

    // 0x5683e9a..0x5683ebf: basic block 98
    // 0x5683e9a  lea rax,[rbp+0x218]
    // 0x5683ea1  cmp rcx,rax
    // 0x5683ea4  setne dl
    // 0x5683ea7  mov rax,[rcx]
    // 0x5683eaa  mov rax,[rax+0x20]
    // 0x5683eae  call qword ptr [0xF99FFA0]
    // 0x5683eb4  mov qword ptr [rbp+0x250],0
    // -> if fallthrough goto L_0x5683ebf
    // [open] translate statements for this block
    L_0x5683e9a:;
    rax = (u64)((u64)((u64)rbp + 0x218));
    { u64 _a = (u64)(rcx); u64 _b = (u64)(rax); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    rdx = (rdx & ~0xFFull) | (u64)(u8)((_zf ? 0ull : 1ull));
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx)));
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax + 0x20)));
    rax = ((u64(*)(u64,u64))rax)(rcx, rdx);
    M64(0x250) = (u64)0x0ull;

    // 0x5683ebf..0x5683ecc: basic block 99
    // 0x5683ebf  mov rax,[rbp+0x208]
    // 0x5683ec6  cmp rax,0x10
    // 0x5683eca  jb short 0x5683F04
    // -> if ? <u 0x10 goto L_0x5683f04
    // -> if ? >=u 0x10 goto L_0x5683ecc
    // [open] translate statements for this block
    L_0x5683ebf:;
    rax = (u64)(M64(0x208));
    { u64 _a = (u64)(rax); u64 _b = (u64)(0x10ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5683f04;

    // 0x5683ecc..0x5683ee0: basic block 100
    // 0x5683ecc  mov rcx,[rbp+0x1F0]
    // 0x5683ed3  lea rdx,[rax+1]
    // 0x5683ed7  cmp rdx,0x1000
    // 0x5683ede  jb short 0x5683EFF
    // -> if ? <u 0x1000 goto L_0x5683eff
    // -> if ? >=u 0x1000 goto L_0x5683ee0
    // [open] translate statements for this block
    L_0x5683ecc:;
    rcx = (u64)(M64(0x1F0));
    rdx = (u64)((u64)((u64)rax + 0x1));
    { u64 _a = (u64)(rdx); u64 _b = (u64)(0x1000ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5683eff;

    // 0x5683ee0..0x5683ef5: basic block 101
    // 0x5683ee0  mov r8,[rcx-8]
    // 0x5683ee4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5683ee8  sub rcx,r8
    // 0x5683eeb  cmp rcx,0x20
    // 0x5683eef  jae 0x56842BE
    // -> if ? >=u 0x20 goto L_0x56842be
    // -> if ? <u 0x20 goto L_0x5683ef5
    // [open] translate statements for this block
    L_0x5683ee0:;
    r8 = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx - 0x8)));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(0x20ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_cf) goto L_0x56842be;

    // 0x5683ef5..0x5683eff: basic block 102
    // 0x5683ef5  add rax,0x28
    // 0x5683ef9  mov rdx,rax
    // 0x5683efc  mov rcx,r8
    // -> if fallthrough goto L_0x5683eff
    // [open] translate statements for this block
    L_0x5683ef5:;
    rax = rax + 0x28ull;
    rdx = (u64)(rax);
    rcx = (u64)(r8);

    // 0x5683eff..0x5683f04: basic block 103
    // 0x5683eff  call 0xE935700
    // -> if fallthrough goto L_0x5683f04
    // [open] translate statements for this block
    L_0x5683eff:;
    sub_e935700(rcx, rdx);

    // 0x5683f04..0x5683f27: basic block 104
    // 0x5683f04  mov qword ptr [rbp+0x200],0
    // 0x5683f0f  mov qword ptr [rbp+0x208],0xF
    // 0x5683f1a  mov byte ptr [rbp+0x1F0],0
    // 0x5683f21  cmp byte ptr [rbp+0x30],1
    // 0x5683f25  jne short 0x5683F40
    // -> if ? != 0x1 goto L_0x5683f40
    // -> if ? == 0x1 goto L_0x5683f27
    // [open] translate statements for this block
    L_0x5683f04:;
    M64(0x200) = (u64)0x0ull;
    M64(0x208) = (u64)0xFull;
    M8(0x1F0) = (u8)0x0ull;
    { u64 _a = (u64)(M8(0x30)); u64 _b = (u64)(0x1ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_zf) goto L_0x5683f40;

    // 0x5683f27..0x5683f2e: basic block 105
    // 0x5683f27  cmp qword ptr [rbp+0x18],0
    // 0x5683f2c  je short 0x5683F40
    // -> if ? == 0x0 goto L_0x5683f40
    // -> if ? != 0x0 goto L_0x5683f2e
    // [open] translate statements for this block
    L_0x5683f27:;
    { u64 _a = (u64)(M64(0x18)); u64 _b = (u64)(0x0ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_zf) goto L_0x5683f40;

    // 0x5683f2e..0x5683f40: basic block 106
    // 0x5683f2e  movups [rdi-0x270],xmm6
    // 0x5683f35  mov qword ptr [rdi-0x260],0
    // -> if fallthrough goto L_0x5683f40
    // [open] translate statements for this block
    L_0x5683f2e:;
    CP((void*)((u64)rdi - 0x270), xmm6, 16);
    *reinterpret_cast<u64*>((u8*)((u64)rdi - 0x260)) = (u64)0x0ull;

    // 0x5683f40..0x5683f5a: basic block 107
    // 0x5683f40  lea rcx,[rbp-0x30]
    // 0x5683f44  call 0x655CEA0
    // 0x5683f49  mov rax,[rbp-0x38]
    // 0x5683f4d  cmp rax,0x10
    // 0x5683f51  mov rdi,[rbp+0x8B0]
    // 0x5683f58  jb short 0x5683F8F
    // -> if ? <u 0x10 goto L_0x5683f8f
    // -> if ? >=u 0x10 goto L_0x5683f5a
    // [open] translate statements for this block
    L_0x5683f40:;
    rcx = (u64)((u64)((u64)rbp - 0x30));
    sub_655cea0(rcx);
    rax = (u64)(M64(-0x38));
    { u64 _a = (u64)(rax); u64 _b = (u64)(0x10ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    rdi = (u64)(M64(0x8B0));
    if (_cf) goto L_0x5683f8f;

    // 0x5683f5a..0x5683f6b: basic block 108
    // 0x5683f5a  mov rcx,[rbp-0x50]
    // 0x5683f5e  lea rdx,[rax+1]
    // 0x5683f62  cmp rdx,0x1000
    // 0x5683f69  jb short 0x5683F8A
    // -> if ? <u 0x1000 goto L_0x5683f8a
    // -> if ? >=u 0x1000 goto L_0x5683f6b
    // [open] translate statements for this block
    L_0x5683f5a:;
    rcx = (u64)(M64(-0x50));
    rdx = (u64)((u64)((u64)rax + 0x1));
    { u64 _a = (u64)(rdx); u64 _b = (u64)(0x1000ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5683f8a;

    // 0x5683f6b..0x5683f80: basic block 109
    // 0x5683f6b  mov r8,[rcx-8]
    // 0x5683f6f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5683f73  sub rcx,r8
    // 0x5683f76  cmp rcx,0x20
    // 0x5683f7a  jae 0x56842BE
    // -> if ? >=u 0x20 goto L_0x56842be
    // -> if ? <u 0x20 goto L_0x5683f80
    // [open] translate statements for this block
    L_0x5683f6b:;
    r8 = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx - 0x8)));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(0x20ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_cf) goto L_0x56842be;

    // 0x5683f80..0x5683f8a: basic block 110
    // 0x5683f80  add rax,0x28
    // 0x5683f84  mov rdx,rax
    // 0x5683f87  mov rcx,r8
    // -> if fallthrough goto L_0x5683f8a
    // [open] translate statements for this block
    L_0x5683f80:;
    rax = rax + 0x28ull;
    rdx = (u64)(rax);
    rcx = (u64)(r8);

    // 0x5683f8a..0x5683f8f: basic block 111
    // 0x5683f8a  call 0xE935700
    // -> if fallthrough goto L_0x5683f8f
    // [open] translate statements for this block
    L_0x5683f8a:;
    sub_e935700(rcx, rdx);

    // 0x5683f8f..0x5683fb0: basic block 112
    // 0x5683f8f  mov qword ptr [rbp-0x40],0
    // 0x5683f97  mov qword ptr [rbp-0x38],0xF
    // 0x5683f9f  mov byte ptr [rbp-0x50],0
    // 0x5683fa3  mov rax,[rbp+0x930]
    // 0x5683faa  cmp rax,0x10
    // 0x5683fae  jb short 0x5683FE8
    // -> if ? <u 0x10 goto L_0x5683fe8
    // -> if ? >=u 0x10 goto L_0x5683fb0
    // [open] translate statements for this block
    L_0x5683f8f:;
    M64(-0x40) = (u64)0x0ull;
    M64(-0x38) = (u64)0xFull;
    M8(-0x50) = (u8)0x0ull;
    rax = (u64)(M64(0x930));
    { u64 _a = (u64)(rax); u64 _b = (u64)(0x10ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5683fe8;

    // 0x5683fb0..0x5683fc4: basic block 113
    // 0x5683fb0  mov rcx,[rbp+0x918]
    // 0x5683fb7  lea rdx,[rax+1]
    // 0x5683fbb  cmp rdx,0x1000
    // 0x5683fc2  jb short 0x5683FE3
    // -> if ? <u 0x1000 goto L_0x5683fe3
    // -> if ? >=u 0x1000 goto L_0x5683fc4
    // [open] translate statements for this block
    L_0x5683fb0:;
    rcx = (u64)(M64(0x918));
    rdx = (u64)((u64)((u64)rax + 0x1));
    { u64 _a = (u64)(rdx); u64 _b = (u64)(0x1000ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5683fe3;

    // 0x5683fc4..0x5683fd9: basic block 114
    // 0x5683fc4  mov r8,[rcx-8]
    // 0x5683fc8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5683fcc  sub rcx,r8
    // 0x5683fcf  cmp rcx,0x20
    // 0x5683fd3  jae 0x56842BE
    // -> if ? >=u 0x20 goto L_0x56842be
    // -> if ? <u 0x20 goto L_0x5683fd9
    // [open] translate statements for this block
    L_0x5683fc4:;
    r8 = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx - 0x8)));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(0x20ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_cf) goto L_0x56842be;

    // 0x5683fd9..0x5683fe3: basic block 115
    // 0x5683fd9  add rax,0x28
    // 0x5683fdd  mov rdx,rax
    // 0x5683fe0  mov rcx,r8
    // -> if fallthrough goto L_0x5683fe3
    // [open] translate statements for this block
    L_0x5683fd9:;
    rax = rax + 0x28ull;
    rdx = (u64)(rax);
    rcx = (u64)(r8);

    // 0x5683fe3..0x5683fe8: basic block 116
    // 0x5683fe3  call 0xE935700
    // -> if fallthrough goto L_0x5683fe8
    // [open] translate statements for this block
    L_0x5683fe3:;
    sub_e935700(rcx, rdx);

    // 0x5683fe8..0x5683ff5: basic block 117
    // 0x5683fe8  mov rax,[rbp+0x8A0]
    // 0x5683fef  cmp rax,0x10
    // 0x5683ff3  jb short 0x568402D
    // -> if ? <u 0x10 goto L_0x568402d
    // -> if ? >=u 0x10 goto L_0x5683ff5
    // [open] translate statements for this block
    L_0x5683fe8:;
    rax = (u64)(M64(0x8A0));
    { u64 _a = (u64)(rax); u64 _b = (u64)(0x10ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x568402d;

    // 0x5683ff5..0x5684009: basic block 118
    // 0x5683ff5  mov rcx,[rbp+0x888]
    // 0x5683ffc  lea rdx,[rax+1]
    // 0x5684000  cmp rdx,0x1000
    // 0x5684007  jb short 0x5684028
    // -> if ? <u 0x1000 goto L_0x5684028
    // -> if ? >=u 0x1000 goto L_0x5684009
    // [open] translate statements for this block
    L_0x5683ff5:;
    rcx = (u64)(M64(0x888));
    rdx = (u64)((u64)((u64)rax + 0x1));
    { u64 _a = (u64)(rdx); u64 _b = (u64)(0x1000ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5684028;

    // 0x5684009..0x568401e: basic block 119
    // 0x5684009  mov r8,[rcx-8]
    // 0x568400d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5684011  sub rcx,r8
    // 0x5684014  cmp rcx,0x20
    // 0x5684018  jae 0x56842BE
    // -> if ? >=u 0x20 goto L_0x56842be
    // -> if ? <u 0x20 goto L_0x568401e
    // [open] translate statements for this block
    L_0x5684009:;
    r8 = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx - 0x8)));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(0x20ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_cf) goto L_0x56842be;

    L_0x568401e:;
    rax = rax + 0x28ull;
    rdx = (u64)(rax);
    rcx = (u64)(r8);
    L_0x5684028:;
    sub_e935700(rcx, rdx);
    L_0x568402d:;
    rcx = (u64)(M64(0x550));
    { u64 _r = (u64)(rcx) & (u64)(rcx); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    if (_zf) goto L_0x5684057;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(rsi); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    rdx = (rdx & ~0xFFull) | (u64)(u8)((_zf ? 0ull : 1ull));
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx)));
    rax = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rax + 0x20)));
    rax = ((u64(*)(u64,u64))rax)(rcx, rdx);
    M64(0x550) = (u64)0x0ull;
    L_0x5684057:;
    rax = (u64)(M64(0x508));
    { u64 _a = (u64)(rax); u64 _b = (u64)(0x10ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x568409c;
    rcx = (u64)(M64(0x4F0));
    rdx = (u64)((u64)((u64)rax + 0x1));
    { u64 _a = (u64)(rdx); u64 _b = (u64)(0x1000ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5684097;
    r8 = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx - 0x8)));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(0x20ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_cf) goto L_0x56842be;
    rax = rax + 0x28ull;
    rdx = (u64)(rax);
    rcx = (u64)(r8);
    L_0x5684097:;
    sub_e935700(rcx, rdx);
    L_0x568409c:;
    M64(0x500) = (u64)0x0ull;
    M64(0x508) = (u64)0xFull;
    M8(0x4F0) = (u8)0x0ull;
    { u64 _a = (u64)(M8(0x330)); u64 _b = (u64)(0x1ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_zf) goto L_0x56840de;
    { u64 _a = (u64)(M64(0x318)); u64 _b = (u64)(0x0ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_zf) goto L_0x56840de;
    CP((void*)((u64)rsi - 0x200), xmm6, 16);
    *reinterpret_cast<u64*>((u8*)((u64)rsi - 0x1F0)) = (u64)0x0ull;
    L_0x56840de:;
    rcx = (u64)((u64)((u64)rbp + 0x2D0));
    sub_655cea0(rcx);
    rax = (u64)(M64(0x2C8));
    { u64 _a = (u64)(rax); u64 _b = (u64)(0x10ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    rsi = (u64)(M64(0x948));
    if (_cf) goto L_0x5684136;
    rcx = (u64)(M64(0x2B0));
    rdx = (u64)((u64)((u64)rax + 0x1));
    { u64 _a = (u64)(rdx); u64 _b = (u64)(0x1000ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5684131;
    r8 = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx - 0x8)));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(0x20ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_cf) goto L_0x56842be;
    rax = rax + 0x28ull;
    rdx = (u64)(rax);
    rcx = (u64)(r8);
    L_0x5684131:;
    sub_e935700(rcx, rdx);
    L_0x5684136:;
    M64(0x2C0) = (u64)0x0ull;
    M64(0x2C8) = (u64)0xFull;
    M8(0x2B0) = (u8)0x0ull;
    rax = (u64)(M64(0x908));
    { u64 _a = (u64)(rax); u64 _b = (u64)(0x10ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5684198;
    rcx = (u64)(M64(0x8F0));
    rdx = (u64)((u64)((u64)rax + 0x1));
    { u64 _a = (u64)(rdx); u64 _b = (u64)(0x1000ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5684193;
    r8 = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx - 0x8)));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(0x20ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_cf) goto L_0x56842be;
    rax = rax + 0x28ull;
    rdx = (u64)(rax);
    rcx = (u64)(r8);
    L_0x5684193:;
    sub_e935700(rcx, rdx);
    L_0x5684198:;
    rax = (u64)(M64(0x7D8));
    { u64 _a = (u64)(rax); u64 _b = (u64)(0x10ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x56841dd;
    rcx = (u64)(M64(0x7C0));
    rdx = (u64)((u64)((u64)rax + 0x1));
    { u64 _a = (u64)(rdx); u64 _b = (u64)(0x1000ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x56841d8;
    r8 = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx - 0x8)));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(0x20ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_cf) goto L_0x56842be;
    rax = rax + 0x28ull;
    rdx = (u64)(rax);
    rcx = (u64)(r8);
    L_0x56841d8:;
    sub_e935700(rcx, rdx);
    L_0x56841dd:;
    M64(0x7D0) = (u64)0x0ull;
    M64(0x7D8) = (u64)0xFull;
    M8(0x7C0) = (u8)0x0ull;
    { u64 _a = (u64)(M8(0x600)); u64 _b = (u64)(0x1ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (!_zf) goto L_0x5683150;
    { u64 _a = (u64)(M64(0x5E8)); u64 _b = (u64)(0x0ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_zf) goto L_0x5683150;
    CP((void*)((u64)r15 - 0x1D0), xmm6, 16);
    *reinterpret_cast<u64*>((u8*)((u64)r15 - 0x1C0)) = (u64)0x0ull;
    goto L_0x5683150;
    L_0x568422d:;
    rcx = (u64)(rbx);
    sub_9bc830(rcx);
    ;
    goto L_0x5683624;
    L_0x568423b:;
    rcx = (u64)(rbx);
    sub_9bc830(rcx);
    ;
    rdi = (u64)(u32)((u32)rdi ^ (u32)(u32)rdi);
    { u64 _r = (u64)(rdi); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    goto L_0x568365b;
    ;
    L_0x5684250:;
    rax = (u64)(M64(0x810));
    { u64 _a = (u64)(rax); u64 _b = (u64)(0x10ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5682ebb;
    rcx = (u64)(M64(0x7F8));
    rdx = (u64)((u64)((u64)rax + 0x1));
    { u64 _a = (u64)(rdx); u64 _b = (u64)(0x1000ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5682eb6;
    r8 = (u64)(*reinterpret_cast<u64*>((u8*)((u64)rcx - 0x8)));
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;
    rcx = rcx - r8;
    { u64 _a = (u64)(rcx); u64 _b = (u64)(0x20ull); _cf = (_a < _b); _zf = (_a == _b); _sf = ((i64)(_a - _b) < 0); }
    if (_cf) goto L_0x5682eac;
    goto L_0x56842be;
    L_0x5684290:;
    rdi = (u64)(u32)((u32)rdi ^ (u32)(u32)rdi);
    { u64 _r = (u64)(rdi); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    goto L_0x5682fb8;
    L_0x5684297:;
    CP(xmm6, (void*)((u64)rbp + 0x970), 16);
    CP(xmm7, (void*)((u64)rbp + 0x980), 16);
    return;
    L_0x56842b9:;
    sub_78ed0(rcx);
    L_0x56842be:;
    *reinterpret_cast<u64*>((u8*)((u64)rbp - 0x60)) = (u64)0x0ull;
    rcx = (u64)(u32)((u32)rcx ^ (u32)(u32)rcx);
    { u64 _r = (u64)(rcx); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    rdx = (u64)(u32)((u32)rdx ^ (u32)(u32)rdx);
    { u64 _r = (u64)(rdx); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    r8 = (u64)(u32)((u32)r8 ^ (u32)(u32)r8);
    { u64 _r = (u64)(r8); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    r9 = (u64)(u32)((u32)r9 ^ (u32)(u32)r9);
    { u64 _r = (u64)(r9); _cf = 0; _zf = (_r == 0); _sf = ((i64)_r < 0); }
    native::gameData<void(*)(u64,u64,u64,u64,u64)>(0xf9a8c78u)(0, 0, 0, 0, 0);
    ;
    L_0x56842d8:;
    sub_75720(rcx);
    ;
    L_0x56842de:;
    sub_75b60(rcx);
    ;
}

} // namespace native::helpers
