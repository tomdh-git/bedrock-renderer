// LIFT 0xe905d00 size 0x1ec 1.26.62.01 sub_e905d00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e905d00.h"


namespace native::helpers {

LIFT_FN(sub_e905d00, "sub_e905d00", 0xe905d00, sub_e905d00, nullptr);

// Layout assertions mirroring sub_e905d00_rdx (offsetof must match observed offsets)
static_assert(offsetof(sub_e905d00_rdx, b0) == 0x0, "sub_0xe905d00 rdx+0x0 field");
static_assert(offsetof(sub_e905d00_rdx, b1) == 0x1, "sub_0xe905d00 rdx+0x1 field");
static_assert(offsetof(sub_e905d00_rdx, b2) == 0x2, "sub_0xe905d00 rdx+0x2 field");
static_assert(offsetof(sub_e905d00_rdx, b3) == 0x3, "sub_0xe905d00 rdx+0x3 field");
static_assert(offsetof(sub_e905d00_rdx, b4) == 0x4, "sub_0xe905d00 rdx+0x4 field");
static_assert(offsetof(sub_e905d00_rdx, b5) == 0x5, "sub_0xe905d00 rdx+0x5 field");
static_assert(offsetof(sub_e905d00_rdx, b6) == 0x6, "sub_0xe905d00 rdx+0x6 field");
static_assert(offsetof(sub_e905d00_rdx, b7) == 0x7, "sub_0xe905d00 rdx+0x7 field");
static_assert(offsetof(sub_e905d00_rdx, b8) == 0x8, "sub_0xe905d00 rdx+0x8 field");
static_assert(offsetof(sub_e905d00_rdx, bc) == 0xc, "sub_0xe905d00 rdx+0xc field");
static_assert(offsetof(sub_e905d00_rdx, bd) == 0xd, "sub_0xe905d00 rdx+0xd field");
static_assert(offsetof(sub_e905d00_rdx, be) == 0xe, "sub_0xe905d00 rdx+0xe field");
static_assert(offsetof(sub_e905d00_rdx, bf) == 0xf, "sub_0xe905d00 rdx+0xf field");
static_assert(offsetof(sub_e905d00_rdx, b10) == 0x10, "sub_0xe905d00 rdx+0x10 field");
static_assert(offsetof(sub_e905d00_rdx, b14) == 0x14, "sub_0xe905d00 rdx+0x14 field");
static_assert(offsetof(sub_e905d00_rdx, b15) == 0x15, "sub_0xe905d00 rdx+0x15 field");
static_assert(offsetof(sub_e905d00_rdx, b16) == 0x16, "sub_0xe905d00 rdx+0x16 field");
static_assert(offsetof(sub_e905d00_rdx, b17) == 0x17, "sub_0xe905d00 rdx+0x17 field");
static_assert(offsetof(sub_e905d00_rdx, b18) == 0x18, "sub_0xe905d00 rdx+0x18 field");
static_assert(offsetof(sub_e905d00_rdx, b19) == 0x19, "sub_0xe905d00 rdx+0x19 field");
static_assert(offsetof(sub_e905d00_rdx, b1a) == 0x1a, "sub_0xe905d00 rdx+0x1a field");
static_assert(offsetof(sub_e905d00_rdx, b1b) == 0x1b, "sub_0xe905d00 rdx+0x1b field");

// Verbatim call instructions from the disassembly of [0xe905d00, 0xe905eec) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
#endif

uintptr_t sub_e905d00(void* self, void* buffer) {
    // 0xe905d00..0xe905eec: basic block 0
    // 0xe905d00  push rsi
    // 0xe905d01  push rdi
    // 0xe905d02  movzx r9d,byte ptr [rdx]
    // 0xe905d06  movzx ecx,byte ptr [rdx+1]
    // 0xe905d0a  mov r8,0xCBF29CE484222325
    // 0xe905d14  xor r9,r8
    // 0xe905d17  mov rax,0x100000001B3
    // 0xe905d21  imul r9,rax
    // 0xe905d25  xor r9,rcx
    // 0xe905d28  imul r9,rax
    // 0xe905d2c  mov ecx,0x9E3779B9
    // 0xe905d31  add r9,rcx
    // 0xe905d34  movzx r10d,byte ptr [rdx+2]
    // 0xe905d39  movzx r11d,byte ptr [rdx+3]
    // 0xe905d3e  xor r10,r8
    // 0xe905d41  imul r10,rax
    // 0xe905d45  xor r10,r11
    // 0xe905d48  imul r10,rax
    // 0xe905d4c  mov r11,r9
    // 0xe905d4f  shl r11,6
    // 0xe905d53  add r11,r10
    // 0xe905d56  mov r10,r9
    // 0xe905d59  shr r10,2
    // 0xe905d5d  add r10,rcx
    // 0xe905d60  add r10,r11
    // 0xe905d63  xor r10,r9
    // 0xe905d66  movzx r9d,byte ptr [rdx+4]
    // 0xe905d6b  xor r9,r8
    // 0xe905d6e  imul r9,rax
    // 0xe905d72  movzx r11d,byte ptr [rdx+5]
    // 0xe905d77  xor r11,r9
    // 0xe905d7a  imul r11,rax
    // 0xe905d7e  movzx r9d,byte ptr [rdx+6]
    // 0xe905d83  xor r9,r11
    // 0xe905d86  imul r9,rax
    // 0xe905d8a  movzx r11d,byte ptr [rdx+7]
    // 0xe905d8f  xor r11,r9
    // 0xe905d92  imul r11,rax
    // 0xe905d96  mov rsi,r10
    // 0xe905d99  shl rsi,6
    // 0xe905d9d  mov r9,r10
    // 0xe905da0  shr r9,2
    // 0xe905da4  add r9,rsi
    // 0xe905da7  add r9,rcx
    // 0xe905daa  add r9,r11
    // 0xe905dad  xor r9,r10
    // 0xe905db0  movzx r11d,word ptr [rdx+8]
    // 0xe905db5  movzx r10d,r11b
    // 0xe905db9  shr r11d,8
    // 0xe905dbd  xor r10,r8
    // 0xe905dc0  imul r10,rax
    // 0xe905dc4  xor r10,r11
    // 0xe905dc7  imul r10,rax
    // 0xe905dcb  add r10,rcx
    // 0xe905dce  movzx r11d,byte ptr [rdx+0xC]
    // 0xe905dd3  xor r11,r8
    // 0xe905dd6  imul r11,rax
    // 0xe905dda  movzx esi,byte ptr [rdx+0xD]
    // 0xe905dde  xor rsi,r11
    // 0xe905de1  imul rsi,rax
    // 0xe905de5  movzx r11d,byte ptr [rdx+0xE]
    // 0xe905dea  xor r11,rsi
    // 0xe905ded  imul r11,rax
    // 0xe905df1  movzx esi,byte ptr [rdx+0xF]
    // 0xe905df5  xor rsi,r11
    // 0xe905df8  imul rsi,rax
    // 0xe905dfc  mov r11,r10
    // 0xe905dff  shl r11,6
    // 0xe905e03  mov rdi,r10
    // 0xe905e06  shr rdi,2
    // 0xe905e0a  add rdi,r11
    // 0xe905e0d  add rdi,rcx
    // 0xe905e10  add rdi,rsi
    // 0xe905e13  xor rdi,r10
    // 0xe905e16  movzx r10d,byte ptr [rdx+0x10]
    // 0xe905e1b  xor r10,r8
    // 0xe905e1e  imul r10,rax
    // 0xe905e22  mov r11,rdi
    // 0xe905e25  shl r11,6
    // 0xe905e29  add r11,r10
    // 0xe905e2c  mov rsi,rdi
    // 0xe905e2f  shr rsi,2
    // 0xe905e33  add rsi,rcx
    // 0xe905e36  add rsi,r11
    // 0xe905e39  xor rsi,rdi
    // 0xe905e3c  mov r11,r9
    // 0xe905e3f  shl r11,6
    // 0xe905e43  mov r10,r9
    // 0xe905e46  shr r10,2
    // 0xe905e4a  add r10,r11
    // 0xe905e4d  add r10,rcx
    // 0xe905e50  add r10,rsi
    // 0xe905e53  xor r10,r9
    // 0xe905e56  movzx r9d,byte ptr [rdx+0x14]
    // 0xe905e5b  xor r9,r8
    // 0xe905e5e  imul r9,rax
    // 0xe905e62  movzx r11d,byte ptr [rdx+0x15]
    // 0xe905e67  xor r11,r9
    // 0xe905e6a  imul r11,rax
    // 0xe905e6e  movzx r9d,byte ptr [rdx+0x16]
    // 0xe905e73  xor r9,r11
    // 0xe905e76  imul r9,rax
    // 0xe905e7a  movzx r11d,byte ptr [rdx+0x17]
    // 0xe905e7f  xor r11,r9
    // 0xe905e82  imul r11,rax
    // 0xe905e86  mov rsi,r10
    // 0xe905e89  shl rsi,6
    // 0xe905e8d  add rsi,r11
    // 0xe905e90  mov r9,r10
    // 0xe905e93  shr r9,2
    // 0xe905e97  add r9,rcx
    // 0xe905e9a  add r9,rsi
    // 0xe905e9d  xor r9,r10
    // 0xe905ea0  movzx r10d,byte ptr [rdx+0x18]
    // 0xe905ea5  xor r10,r8
    // 0xe905ea8  imul r10,rax
    // 0xe905eac  movzx r8d,byte ptr [rdx+0x19]
    // 0xe905eb1  xor r8,r10
    // 0xe905eb4  imul r8,rax
    // 0xe905eb8  movzx r10d,byte ptr [rdx+0x1A]
    // 0xe905ebd  xor r10,r8
    // 0xe905ec0  imul r10,rax
    // 0xe905ec4  movzx edx,byte ptr [rdx+0x1B]
    // 0xe905ec8  xor rdx,r10
    // 0xe905ecb  imul rdx,rax
    // 0xe905ecf  mov r8,r9
    // 0xe905ed2  shl r8,6
    // 0xe905ed6  add r8,rdx
    // 0xe905ed9  mov rax,r9
    // 0xe905edc  shr rax,2
    // 0xe905ee0  add rax,rcx
    // 0xe905ee3  add rax,r8
    // 0xe905ee6  xor rax,r9
    // 0xe905ee9  pop rdi
    // 0xe905eea  pop rsi
    // 0xe905eeb  ret
    // -> (fall-through / ret / end)

    // The buffer pointer arrives in rdx (2nd x64 argument). `self` (rcx, 1st
    // argument) is not dereferenced as a pointer by the function body; rcx is
    // reused as a scratch register holding b1 and then the basis constant.
    auto* a1 = reinterpret_cast<const sub_e905d00_rdx*>(buffer);

    uint64_t r8  = 0xCBF29CE484222325ULL;
    uint64_t rax = 0x100000001B3ULL;
    uint64_t rcx = 0x9E3779B9ULL;

    uint64_t r9 = (uint64_t)a1->b0;
    r9 ^= r8;
    r9 *= rax;
    r9 ^= (uint64_t)a1->b1;
    r9 *= rax;
    rcx = 0x9E3779B9ULL;
    r9 += rcx;

    uint64_t r10 = (uint64_t)a1->b2;
    r10 ^= r8;
    r10 *= rax;
    r10 ^= (uint64_t)a1->b3;
    r10 *= rax;

    uint64_t r11 = r9;
    r11 <<= 6;
    r11 += r10;

    r10 = r9;
    r10 >>= 2;
    r10 += rcx;
    r10 += r11;
    r10 ^= r9;

    r9 = (uint64_t)a1->b4;
    r9 ^= r8;
    r9 *= rax;
    r11 = (uint64_t)a1->b5;
    r11 ^= r9;
    r11 *= rax;
    r9 = (uint64_t)a1->b6;
    r9 ^= r11;
    r9 *= rax;
    r11 = (uint64_t)a1->b7;
    r11 ^= r9;
    r11 *= rax;

    uint64_t rsi = r10;
    rsi <<= 6;
    r9 = r10;
    r9 >>= 2;
    r9 += rsi;
    r9 += rcx;
    r9 += r11;
    r9 ^= r10;

    uint64_t word = (uint64_t)a1->b8;
    uint64_t lo = (uint64_t)(uint8_t)word;
    uint64_t hi = word >> 8;
    r10 = lo;
    r10 ^= r8;
    r10 *= rax;
    r10 ^= hi;
    r10 *= rax;
    r10 += rcx;

    r11 = (uint64_t)a1->bc;
    r11 ^= r8;
    r11 *= rax;
    rsi = (uint64_t)a1->bd;
    rsi ^= r11;
    rsi *= rax;
    r11 = (uint64_t)a1->be;
    r11 ^= rsi;
    r11 *= rax;
    rsi = (uint64_t)a1->bf;
    rsi ^= r11;
    rsi *= rax;

    r11 = r10;
    r11 <<= 6;
    uint64_t rdi = r10;
    rdi >>= 2;
    rdi += r11;
    rdi += rcx;
    rdi += rsi;
    rdi ^= r10;

    r10 = (uint64_t)a1->b10;
    r10 ^= r8;
    r10 *= rax;

    r11 = rdi;
    r11 <<= 6;
    r11 += r10;
    rsi = rdi;
    rsi >>= 2;
    rsi += rcx;
    rsi += r11;
    rsi ^= rdi;

    r11 = r9;
    r11 <<= 6;
    r10 = r9;
    r10 >>= 2;
    r10 += r11;
    r10 += rcx;
    r10 += rsi;
    r10 ^= r9;

    r9 = (uint64_t)a1->b14;
    r9 ^= r8;
    r9 *= rax;
    r11 = (uint64_t)a1->b15;
    r11 ^= r9;
    r11 *= rax;
    r9 = (uint64_t)a1->b16;
    r9 ^= r11;
    r9 *= rax;
    r11 = (uint64_t)a1->b17;
    r11 ^= r9;
    r11 *= rax;

    rsi = r10;
    rsi <<= 6;
    rsi += r11;
    r9 = r10;
    r9 >>= 2;
    r9 += rcx;
    r9 += rsi;
    r9 ^= r10;

    r10 = (uint64_t)a1->b18;
    r10 ^= r8;
    r10 *= rax;
    uint64_t r8b = (uint64_t)a1->b19;
    r8b ^= r10;
    r8b *= rax;
    r10 = (uint64_t)a1->b1a;
    r10 ^= r8b;
    r10 *= rax;
    uint64_t edx = (uint64_t)a1->b1b;
    edx ^= r10;
    edx *= rax;

    r8 = r9;
    r8 <<= 6;
    r8 += edx;
    rax = r9;
    rax >>= 2;
    rax += rcx;
    rax += r8;
    rax ^= r9;

    return (uintptr_t)rax;
}

} // namespace native::helpers
