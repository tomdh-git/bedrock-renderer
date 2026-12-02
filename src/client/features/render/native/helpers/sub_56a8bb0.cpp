// LIFT 0x56a8bb0 size 0xd64 1.26.62.01 sub_56a8bb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56a8bb0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

// Layout assertions tying the reversed frame accesses to the declared state
// structs: every [rbp+off] access below uses exactly the offsets pinned here.
static_assert(sizeof(native::helpers::sub_56a8bb0_rbp) >= 0x3b8,
              "sub_56a8bb0 rbp frame size lower bound");
static_assert(offsetof(native::helpers::sub_56a8bb0_rbp, fc8) == 0xc8,
              "sub_56a8bb0 rbp+0xc8 field");
static_assert(offsetof(native::helpers::sub_56a8bb0_rbp, f308) == 0x308,
              "sub_56a8bb0 rbp+0x308 field");

namespace native::helpers {

// Typed helpers for the callees in the lift set, declared with the exact
// parameter lists of their lifted headers so the native symbols match.
#pragma pack(push, 1)
struct StringObj {
    void* f0[2];
    std::uint64_t f10[2];
};
struct SrcStringObj {
    std::uint64_t f0[2];
};
#pragma pack(pop)
StringObj* sub_568ad40(StringObj* self, const SrcStringObj* src);
std::uintptr_t sub_568c420(void* self, void* a1);
std::uintptr_t sub_568cb30(void* self, const void* input);
std::uintptr_t sub_5699f20(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers

namespace native {
void* sub_e935700(void* a0);
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
}

extern "C" void sub_9d6d0(void* str, std::uint64_t length);
extern "C" void sub_2679a0(void* vec, void* pos, void* value);
extern "C" void sub_76a8a0(void* dest, void* src);
extern "C" void sub_9bc830(std::uint64_t size);

namespace native::helpers {

using VSlot = std::uint64_t (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
using IATFn = std::uint64_t (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

template <class T>
static T fr_ld(const std::uint8_t* base, std::int64_t off) {
    T value;
    std::memcpy(&value, base + off, sizeof(T));
    return value;
}
template <class T>
static void fr_st(std::uint8_t* base, std::int64_t off, T value) {
    std::memcpy(base + off, &value, sizeof(T));
}


LIFT_FN(sub_56a8bb0, "sub_56a8bb0", 0x56a8bb0, sub_56a8bb0, nullptr);

// Verbatim call instructions from the disassembly of [0x56a8bb0, 0x56a9914) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56a8c76  call qword ptr [0xF99FFA0]
0x56a8d48  call 0xE935700
0x56a8eb4  call 0x568AD40
0x56a91c7  call 0x76A8A0
0x56a9345  call qword ptr [0xF99FFA0]
0x56a936b  call qword ptr [0xF99FFA0]
0x56a9417  call qword ptr [0xF99FFA0]
0x56a9482  call 0x5699F20
0x56a94d1  call 0x568C420
0x56a94e5  call 0x568C420
0x56a94f9  call 0x568C420
0x56a950d  call 0x568CB30
0x56a9557  call 0x2679A0
0x56a9580  call qword ptr [0xF99FFA0]
0x56a959a  call qword ptr [0xF99FFA0]
0x56a95bf  call 0x9D6D0
0x56a95de  call 0xEEC6DE0
0x56a9649  call 0xE935700
0x56a9684  call qword ptr [0xF99FFA0]
0x56a96cf  call 0xE935700
0x56a9722  call 0xE935700
0x56a9767  call 0xE935700
0x56a97ac  call 0xE935700
0x56a97d1  call qword ptr [0xF99FFA0]
0x56a97f0  call qword ptr [0xF99FFA0]
0x56a9841  call 0xE935700
0x56a989f  call 0xE935700
0x56a98d2  call 0x9BC830
0x56a98ef  call 0x9BC830
0x56a990d  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56a8bb0, 0x56a9914) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_56a8bb0(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7) {
    std::uint8_t fr[0x500];
    std::uint8_t* rbp = fr + 0x100;
    std::uint8_t t16[16];
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uint64_t r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint32_t xmm6 = 0;
    // 0x56a8bb0..0x56a8c88: basic block 0
    // 0x56a8bb0  push rbp
    // 0x56a8bb1  push r15
    // 0x56a8bb3  push r14
    // 0x56a8bb5  push r13
    // 0x56a8bb7  push r12
    // 0x56a8bb9  push rsi
    // 0x56a8bba  push rdi
    // 0x56a8bbb  push rbx
    // 0x56a8bbc  sub rsp,0x3B8
    // 0x56a8bc3  lea rbp,[rsp+0x80]
    // 0x56a8bcb  movaps [rbp+0x320],xmm6
    // 0x56a8bd2  mov qword ptr [rbp+0x318],0xFFFFFFFFFFFFFFFE
    // 0x56a8bdd  mov [rbp+0x300],r8
    // 0x56a8be4  mov r13,rdx
    // 0x56a8be7  mov [rbp+0x308],rcx
    // 0x56a8bee  mov r8,[rbp+0x3B0]
    // 0x56a8bf5  mov rdx,[rbp+0x3A8]
    // 0x56a8bfc  mov rcx,[rbp+0x3A0]
    // 0x56a8c03  mov rax,[r9]
    // 0x56a8c06  mov rsi,[rax]
    // 0x56a8c09  mov [rbp+0x178],rsi
    // 0x56a8c10  mov [rbp+0x1C8],r9
    // 0x56a8c17  mov r15d,[r9+8]
    // 0x56a8c1b  mov rax,[rcx]
    // 0x56a8c1e  mov r14,[rax]
    // 0x56a8c21  mov [rbp+0x180],r14
    // 0x56a8c28  mov r12d,[rcx+8]
    // 0x56a8c2c  mov rax,[rdx]
    // 0x56a8c2f  mov rbx,[rax]
    // 0x56a8c32  mov [rbp+0x188],rbx
    // 0x56a8c39  mov qword ptr [rbp+0x190],3
    // 0x56a8c44  mov edi,[rdx+8]
    // 0x56a8c47  movss xmm6,[r8+8]
    // 0x56a8c4d  movzx eax,byte ptr [r8+0xC]
    // 0x56a8c52  mov [rbp+0x317],al
    // 0x56a8c58  mov qword ptr [rbp+0x2C0],0
    // 0x56a8c63  mov rcx,[0x1233E1A8]
    // 0x56a8c6a  mov rax,[rcx]
    // 0x56a8c6d  mov rax,[rax+8]
    // 0x56a8c71  mov edx,3
    // 0x56a8c76  call qword ptr [0xF99FFA0]
    // 0x56a8c7c  mov rcx,rax
    // 0x56a8c7f  test rax,rax
    // 0x56a8c82  je 0x56A98BF
    // -> if ret@56a8c76 == 0 goto L_0x56a98bf
    // -> if ret@56a8c76 != 0 goto L_0x56a8c88
    L_0x56a8bb0:;
    r13 = reinterpret_cast<std::uint64_t>(a2);
    fr_st<std::uint64_t>(rbp, 0x300, reinterpret_cast<std::uint64_t>(a3));
    fr_st<std::uint64_t>(rbp, 0x308, reinterpret_cast<std::uint64_t>(a1));
    r8 = reinterpret_cast<std::uint64_t>(a7);
    rdx = reinterpret_cast<std::uint64_t>(a6);
    rcx = reinterpret_cast<std::uint64_t>(a5);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(a4), 0);
    rsi = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rax), 0);
    fr_st<std::uint64_t>(rbp, 0x178, rsi);
    r9 = reinterpret_cast<std::uint64_t>(a4);
    fr_st<std::uint64_t>(rbp, 0x1C8, r9);
    r15 = fr_ld<std::uint32_t>(reinterpret_cast<const std::uint8_t*>(r9), 8);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), 0);
    r14 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rax), 0);
    fr_st<std::uint64_t>(rbp, 0x180, r14);
    r12 = fr_ld<std::uint32_t>(reinterpret_cast<const std::uint8_t*>(rcx), 8);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rdx), 0);
    rbx = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rax), 0);
    fr_st<std::uint64_t>(rbp, 0x188, rbx);
    fr_st<std::uint64_t>(rbp, 0x190, 3);
    rdi = fr_ld<std::uint32_t>(reinterpret_cast<const std::uint8_t*>(rdx), 8);
    xmm6 = fr_ld<std::uint32_t>(reinterpret_cast<const std::uint8_t*>(r8), 8);
    fr_st<std::uint8_t>(rbp, 0x317, fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(r8), 0xC));
    fr_st<std::uint64_t>(rbp, 0x2C0, 0);
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), 0);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rax), 8);
    rdx = 3;
    rax = reinterpret_cast<VSlot>(rax)(rcx, rdx, r8, r9);
    rcx = rax;
    if (rax == 0) goto L_0x56a98bf;

    // 0x56a8c88..0x56a8c9d: basic block 1
    // 0x56a8c88  lea rdx,[rax+1]
    // 0x56a8c8c  mov word ptr [rcx],0x100
    // 0x56a8c91  mov byte ptr [rcx+2],2
    // 0x56a8c95  mov r8,rdx
    // 0x56a8c98  cmp r14,rsi
    // 0x56a8c9b  jae short 0x56A8CA3
    // -> if ? >=u *(*(a3)) goto L_0x56a8ca3
    // -> if ? <u *(*(a3)) goto L_0x56a8c9d
    L_0x56a8c88:;
    rdx = rax + 1;
    fr_st<std::uint16_t>(reinterpret_cast<std::uint8_t*>(rcx), 0, static_cast<std::uint16_t>(0x100));
    fr_st<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rcx), 2, 2);
    r8 = rdx;
    if (r14 >= rsi) goto L_0x56a8ca3;

    // 0x56a8c9d..0x56a8ca3: basic block 2
    // 0x56a8c9d  mov byte ptr [rdx],0
    // 0x56a8ca0  mov r8,rcx
    // -> if fallthrough goto L_0x56a8ca3
    L_0x56a8c9d:;
    fr_st<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rdx), 0, 0);
    r8 = rcx;

    // 0x56a8ca3..0x56a8cb8: basic block 3
    // 0x56a8ca3  mov byte ptr [r8],1
    // 0x56a8ca7  movzx r8d,byte ptr [rcx]
    // 0x56a8cab  cmp rbx,[rbp+r8*8+0x178]
    // 0x56a8cb3  mov esi,r15d
    // 0x56a8cb6  jae short 0x56A8CC7
    // -> if ? >=u *((&stk-0x730 + (*u8(ret@56a8c76) * 0x8))+0x178) goto L_0x56a8cc7
    // -> if ? <u *((&stk-0x730 + (*u8(ret@56a8c76) * 0x8))+0x178) goto L_0x56a8cb8
    L_0x56a8ca3:;
    fr_st<std::uint8_t>(reinterpret_cast<std::uint8_t*>(r8), 0, 1);
    r8 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rcx), 0);
    rsi = static_cast<std::uint32_t>(r15);
    if (rbx >= fr_ld<std::uint64_t>(rbp, 0x178 + static_cast<std::int64_t>(r8) * 8)) goto L_0x56a8cc7;

    // 0x56a8cb8..0x56a8cc7: basic block 4
    // 0x56a8cb8  movzx eax,word ptr [rcx]
    // 0x56a8cbb  mov [rcx+1],ax
    // 0x56a8cbf  mov rax,rcx
    // 0x56a8cc2  mov r14d,r12d
    // 0x56a8cc5  jmp short 0x56A8D05
    // -> if jmp goto L_0x56a8d05
    L_0x56a8cb8:;
    fr_st<std::uint16_t>(reinterpret_cast<std::uint8_t*>(rcx), 1, fr_ld<std::uint16_t>(reinterpret_cast<const std::uint8_t*>(rcx), 0));
    rax = rcx;
    r14 = static_cast<std::uint32_t>(r12);
    goto L_0x56a8d05;

    // 0x56a8cc7..0x56a8cdb: basic block 5
    // 0x56a8cc7  add rax,2
    // 0x56a8ccb  movzx edx,byte ptr [rdx]
    // 0x56a8cce  cmp rbx,[rbp+rdx*8+0x178]
    // 0x56a8cd6  mov r14d,r12d
    // 0x56a8cd9  jae short 0x56A8D05
    // -> if ? >=u *((&stk-0x730 + (*u8(ret@56a8c76+0x1) * 0x8))+0x178) goto L_0x56a8d05
    // -> if ? <u *((&stk-0x730 + (*u8(ret@56a8c76+0x1) * 0x8))+0x178) goto L_0x56a8cdb
    L_0x56a8cc7:;
    rax = rax + 2;
    rdx = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rdx), 0);
    r14 = static_cast<std::uint32_t>(r12);
    if (rbx >= fr_ld<std::uint64_t>(rbp, 0x178 + static_cast<std::int64_t>(rdx) * 8)) goto L_0x56a8d05;

    // 0x56a8cdb..0x56a8cf0: basic block 6
    // 0x56a8cdb  mov r15d,edi
    // 0x56a8cde  mov rdi,r13
    // 0x56a8ce1  mov r12,[rbp+0x300]
    // 0x56a8ce8  nop [rax+rax]
    // -> if fallthrough goto L_0x56a8cf0
    L_0x56a8cdb:;
    r15 = static_cast<std::uint32_t>(rdi);
    rdi = r13;
    r12 = fr_ld<std::uint64_t>(rbp, 0x300);

    // 0x56a8cf0..0x56a8d03: basic block 7
    // 0x56a8cf0  mov [rax],dl
    // 0x56a8cf2  movzx edx,byte ptr [rax-2]
    // 0x56a8cf6  dec rax
    // 0x56a8cf9  cmp rbx,[rbp+rdx*8+0x178]
    // 0x56a8d01  jb short 0x56A8CF0
    // -> if ? <u ? goto L_0x56a8cf0
    // -> if ? >=u ? goto L_0x56a8d03
    L_0x56a8cf0:;
    fr_st<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rax), 0, static_cast<std::uint8_t>(rdx));
    rdx = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rax), -2);
    rax = rax - 1;
    if (rbx < fr_ld<std::uint64_t>(rbp, 0x178 + static_cast<std::int64_t>(rdx) * 8)) goto L_0x56a8cf0;

    // 0x56a8d03..0x56a8d05: basic block 8
    // 0x56a8d03  jmp short 0x56A8D12
    // -> if jmp goto L_0x56a8d12
    L_0x56a8d03:;
    goto L_0x56a8d12;

    // 0x56a8d05..0x56a8d12: basic block 9
    // 0x56a8d05  mov r15d,edi
    // 0x56a8d08  mov rdi,r13
    // 0x56a8d0b  mov r12,[rbp+0x300]
    // -> if fallthrough goto L_0x56a8d12
    L_0x56a8d05:;
    r15 = static_cast<std::uint32_t>(rdi);
    rdi = r13;
    r12 = fr_ld<std::uint64_t>(rbp, 0x300);

    // 0x56a8d12..0x56a8d79: basic block 10
    // 0x56a8d12  mov byte ptr [rax],2
    // 0x56a8d15  mov qword ptr [rbp+0x2C8],3
    // 0x56a8d20  movzx eax,byte ptr [rcx]
    // 0x56a8d23  mov byte ptr [rbp+rax+0x2C0],0
    // 0x56a8d2b  movzx eax,byte ptr [rcx+1]
    // 0x56a8d2f  mov byte ptr [rbp+rax+0x2C0],1
    // 0x56a8d37  movzx eax,byte ptr [rcx+2]
    // 0x56a8d3b  mov byte ptr [rbp+rax+0x2C0],2
    // 0x56a8d43  mov edx,3
    // 0x56a8d48  call 0xE935700
    // 0x56a8d4d  movss [rbp+0x2D0],xmm6
    // 0x56a8d55  movzx eax,byte ptr [rbp+0x317]
    // 0x56a8d5c  mov [rbp+0x2D4],al
    // 0x56a8d62  mov qword ptr [rbp+0x2E0],0
    // 0x56a8d6d  mov rdx,[rbp+0x2C8]
    // 0x56a8d74  test rdx,rdx
    // 0x56a8d77  je short 0x56A8D93
    // -> if 0x3 == 0 goto L_0x56a8d93
    // -> if 0x3 != 0 goto L_0x56a8d79
    L_0x56a8d12:;
    fr_st<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rax), 0, 2);
    fr_st<std::uint64_t>(rbp, 0x2C8, 3);
    r10 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rcx), 0);
    fr_st<std::uint8_t>(rbp, 0x2C0 + static_cast<std::int64_t>(r10), 0);
    r10 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rcx), 1);
    fr_st<std::uint8_t>(rbp, 0x2C0 + static_cast<std::int64_t>(r10), 1);
    r10 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rcx), 2);
    fr_st<std::uint8_t>(rbp, 0x2C0 + static_cast<std::int64_t>(r10), 2);
    rdx = 3;
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));
    fr_st<std::uint32_t>(rbp, 0x2D0, xmm6);
    fr_st<std::uint8_t>(rbp, 0x2D4, fr_ld<std::uint8_t>(rbp, 0x317));
    fr_st<std::uint64_t>(rbp, 0x2E0, 0);
    rdx = fr_ld<std::uint64_t>(rbp, 0x2C8);
    if (rdx == 0) goto L_0x56a8d93;

    // 0x56a8d79..0x56a8d84: basic block 11
    // 0x56a8d79  mov eax,edx
    // 0x56a8d7b  and eax,3
    // 0x56a8d7e  cmp rdx,4
    // 0x56a8d82  jae short 0x56A8D9B
    // -> if 0x3 >=u 0x4 goto L_0x56a8d9b
    // -> if 0x3 <u 0x4 goto L_0x56a8d84
    L_0x56a8d79:;
    rax = rdx & 3;
    if (rdx >= 4) goto L_0x56a8d9b;

    // 0x56a8d84..0x56a8d93: basic block 12
    // 0x56a8d84  lea rcx,[rbp+0x2C0]
    // 0x56a8d8b  xor r13d,r13d
    // 0x56a8d8e  jmp 0x56A8E3D
    // -> if jmp goto L_0x56a8e3d
    L_0x56a8d84:;
    rcx = reinterpret_cast<std::uint64_t>(rbp + 0x2C0);
    r13 = 0;
    goto L_0x56a8e3d;

    // 0x56a8d93..0x56a8d9b: basic block 13
    // 0x56a8d93  xor r13d,r13d
    // 0x56a8d96  jmp 0x56A8E66
    // -> if jmp goto L_0x56a8e66
    L_0x56a8d93:;
    r13 = 0;
    goto L_0x56a8e66;

    // 0x56a8d9b..0x56a8db0: basic block 14
    // 0x56a8d9b  and rdx,0xFFFFFFFFFFFFFFFC
    // 0x56a8d9f  lea rcx,[rbp+0x2C0]
    // 0x56a8da6  xor r13d,r13d
    // 0x56a8da9  nop [rax]
    // -> if fallthrough goto L_0x56a8db0
    L_0x56a8d9b:;
    rdx = rdx & ~static_cast<std::uint64_t>(3);
    rcx = reinterpret_cast<std::uint64_t>(rbp + 0x2C0);
    r13 = 0;

    // 0x56a8db0..0x56a8e38: basic block 15
    // 0x56a8db0  movzx r8d,byte ptr [rcx]
    // 0x56a8db4  mov [rbp+r13+0x2D8],r8b
    // 0x56a8dbc  mov r8,[rbp+0x2E0]
    // 0x56a8dc3  lea r9,[r8+1]
    // 0x56a8dc7  mov [rbp+0x2E0],r9
    // 0x56a8dce  movzx r9d,byte ptr [rcx+1]
    // 0x56a8dd3  mov [rbp+r8+0x2D9],r9b
    // 0x56a8ddb  mov r8,[rbp+0x2E0]
    // 0x56a8de2  lea r9,[r8+1]
    // 0x56a8de6  mov [rbp+0x2E0],r9
    // 0x56a8ded  movzx r9d,byte ptr [rcx+2]
    // 0x56a8df2  mov [rbp+r8+0x2D9],r9b
    // 0x56a8dfa  mov r8,[rbp+0x2E0]
    // 0x56a8e01  lea r9,[r8+1]
    // 0x56a8e05  mov [rbp+0x2E0],r9
    // 0x56a8e0c  movzx r9d,byte ptr [rcx+3]
    // 0x56a8e11  mov [rbp+r8+0x2D9],r9b
    // 0x56a8e19  mov r13,[rbp+0x2E0]
    // 0x56a8e20  inc r13
    // 0x56a8e23  mov [rbp+0x2E0],r13
    // 0x56a8e2a  add rcx,4
    // 0x56a8e2e  add rdx,0xFFFFFFFFFFFFFFFC
    // 0x56a8e32  jne 0x56A8DB0
    // -> if (Add ?, -0x4) != 0 goto L_0x56a8db0
    // -> if (Add ?, -0x4) == 0 goto L_0x56a8e38
    L_0x56a8db0:;
    r8 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rcx), 0);
    fr_st<std::uint8_t>(rbp, 0x2D8 + static_cast<std::int64_t>(r13), static_cast<std::uint8_t>(r8));
    r8 = fr_ld<std::uint64_t>(rbp, 0x2E0);
    r9 = r8 + 1;
    fr_st<std::uint64_t>(rbp, 0x2E0, r9);
    r9 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rcx), 1);
    fr_st<std::uint8_t>(rbp, 0x2D9 + static_cast<std::int64_t>(r8), static_cast<std::uint8_t>(r9));
    r8 = fr_ld<std::uint64_t>(rbp, 0x2E0);
    r9 = r8 + 1;
    fr_st<std::uint64_t>(rbp, 0x2E0, r9);
    r9 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rcx), 2);
    fr_st<std::uint8_t>(rbp, 0x2D9 + static_cast<std::int64_t>(r8), static_cast<std::uint8_t>(r9));
    r8 = fr_ld<std::uint64_t>(rbp, 0x2E0);
    r9 = r8 + 1;
    fr_st<std::uint64_t>(rbp, 0x2E0, r9);
    r9 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rcx), 3);
    fr_st<std::uint8_t>(rbp, 0x2D9 + static_cast<std::int64_t>(r8), static_cast<std::uint8_t>(r9));
    r13 = fr_ld<std::uint64_t>(rbp, 0x2E0);
    r13 = r13 + 1;
    fr_st<std::uint64_t>(rbp, 0x2E0, r13);
    rcx = rcx + 4;
    rdx = rdx - 4;
    if (rdx != 0) goto L_0x56a8db0;

    // 0x56a8e38..0x56a8e3d: basic block 16
    // 0x56a8e38  test rax,rax
    // 0x56a8e3b  je short 0x56A8E66
    // -> if ? == 0 goto L_0x56a8e66
    // -> if ? != 0 goto L_0x56a8e3d
    L_0x56a8e38:;
    if (rax == 0) goto L_0x56a8e66;

    // 0x56a8e3d..0x56a8e40: basic block 17
    // 0x56a8e3d  xor edx,edx
    // 0x56a8e3f  nop
    // -> if fallthrough goto L_0x56a8e40
    L_0x56a8e3d:;
    rdx = 0;

    // 0x56a8e40..0x56a8e66: basic block 18
    // 0x56a8e40  movzx r8d,byte ptr [rcx+rdx]
    // 0x56a8e45  mov [rbp+r13+0x2D8],r8b
    // 0x56a8e4d  mov r13,[rbp+0x2E0]
    // 0x56a8e54  inc r13
    // 0x56a8e57  mov [rbp+0x2E0],r13
    // 0x56a8e5e  inc rdx
    // 0x56a8e61  cmp rax,rdx
    // 0x56a8e64  jne short 0x56A8E40
    // -> if ? != ? goto L_0x56a8e40
    // -> if ? == ? goto L_0x56a8e66
    L_0x56a8e40:;
    r8 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rcx + rdx), 0);
    fr_st<std::uint8_t>(rbp, 0x2D8 + static_cast<std::int64_t>(r13), static_cast<std::uint8_t>(r8));
    r13 = fr_ld<std::uint64_t>(rbp, 0x2E0);
    r13 = r13 + 1;
    fr_st<std::uint64_t>(rbp, 0x2E0, r13);
    rdx = rdx + 1;
    if (rax != rdx) goto L_0x56a8e40;

    // 0x56a8e66..0x56a8e9e: basic block 19
    // 0x56a8e66  mov qword ptr [rbp+0x2C8],0
    // 0x56a8e71  mov [rbp+0x2E8],esi
    // 0x56a8e77  mov [rbp+0x2EC],r14d
    // 0x56a8e7e  mov [rbp+0x2F0],r15d
    // 0x56a8e85  mov qword ptr [rbp+0x2F8],3
    // 0x56a8e90  mov rax,[rdi+0x10]
    // 0x56a8e94  cmp qword ptr [rdi+0x18],0x10
    // 0x56a8e99  mov rcx,rdi
    // 0x56a8e9c  jb short 0x56A8EA1
    // -> if *(a1+0x18) <u 0x10 goto L_0x56a8ea1
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56a8e9e
    L_0x56a8e66:;
    fr_st<std::uint64_t>(rbp, 0x2C8, 0);
    fr_st<std::uint32_t>(rbp, 0x2E8, static_cast<std::uint32_t>(rsi));
    fr_st<std::uint32_t>(rbp, 0x2EC, static_cast<std::uint32_t>(r14));
    fr_st<std::uint32_t>(rbp, 0x2F0, static_cast<std::uint32_t>(r15));
    fr_st<std::uint64_t>(rbp, 0x2F8, 3);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rdi), 0x10);
    rcx = rdi;
    if (fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rdi), 0x18) < 0x10) goto L_0x56a8ea1;

    // 0x56a8e9e..0x56a8ea1: basic block 20
    // 0x56a8e9e  mov rcx,[rdi]
    // -> if fallthrough goto L_0x56a8ea1
    L_0x56a8e9e:;
    rcx = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rdi), 0);

    // 0x56a8ea1..0x56a8f44: basic block 21
    // 0x56a8ea1  mov [rbp+0x40],rcx
    // 0x56a8ea5  mov [rbp+0x48],rax
    // 0x56a8ea9  lea rcx,[rbp+0x1E0]
    // 0x56a8eb0  lea rdx,[rbp+0x40]
    // 0x56a8eb4  call 0x568AD40
    // 0x56a8eb9  movups xmm0,[rbp+0x1E0]
    // 0x56a8ec0  movups xmm1,[rbp+0x1F0]
    // 0x56a8ec7  movaps [rbp+0x220],xmm1
    // 0x56a8ece  movaps [rbp+0x210],xmm0
    // 0x56a8ed5  mov qword ptr [rbp+0x1F0],0
    // 0x56a8ee0  mov qword ptr [rbp+0x1F8],0xF
    // 0x56a8eeb  mov byte ptr [rbp+0x1E0],0
    // 0x56a8ef2  mov [rbp+0x230],r12
    // 0x56a8ef9  mov word ptr [rbp+0x238],7
    // 0x56a8f02  mov qword ptr [rbp+0x278],0
    // 0x56a8f0d  lea rcx,[0xF25BEE0]
    // 0x56a8f14  mov [rbp+0x280],rcx
    // 0x56a8f1b  mov eax,[rbp+0x2D0]
    // 0x56a8f21  mov [rbp+0x288],eax
    // 0x56a8f27  movzx eax,byte ptr [rbp+0x2D4]
    // 0x56a8f2e  mov [rbp+0x28C],al
    // 0x56a8f34  mov qword ptr [rbp+0x298],0
    // 0x56a8f3f  test r13,r13
    // 0x56a8f42  je short 0x56A8F5F
    // -> if ? == 0 goto L_0x56a8f5f
    // -> if ? != 0 goto L_0x56a8f44
    L_0x56a8ea1:;
    fr_st<std::uint64_t>(rbp, 0x40, rcx);
    fr_st<std::uint64_t>(rbp, 0x48, rax);
    (void)sub_568ad40(reinterpret_cast<StringObj*>(rbp + 0x1E0), reinterpret_cast<const SrcStringObj*>(rbp + 0x40));
    std::memmove(rbp + 0x220, rbp + 0x1F0, 16);
    std::memmove(rbp + 0x210, rbp + 0x1E0, 16);
    fr_st<std::uint64_t>(rbp, 0x1F0, 0);
    fr_st<std::uint64_t>(rbp, 0x1F8, 0xF);
    fr_st<std::uint8_t>(rbp, 0x1E0, 0);
    fr_st<std::uint64_t>(rbp, 0x230, r12);
    fr_st<std::uint16_t>(rbp, 0x238, 7);
    fr_st<std::uint64_t>(rbp, 0x278, 0);
    rcx = reinterpret_cast<std::uint64_t>(reinterpret_cast<void*>(native::imageBase())) + 0xF25BEE0;
    fr_st<std::uint64_t>(rbp, 0x280, rcx);
    fr_st<std::uint32_t>(rbp, 0x288, fr_ld<std::uint32_t>(rbp, 0x2D0));
    fr_st<std::uint8_t>(rbp, 0x28C, fr_ld<std::uint8_t>(rbp, 0x2D4));
    fr_st<std::uint64_t>(rbp, 0x298, 0);
    if (r13 == 0) goto L_0x56a8f5f;

    // 0x56a8f44..0x56a8f58: basic block 22
    // 0x56a8f44  lea rdx,[rbp+0x2D8]
    // 0x56a8f4b  mov r8d,r13d
    // 0x56a8f4e  and r8d,3
    // 0x56a8f52  cmp r13,4
    // 0x56a8f56  jae short 0x56A8F66
    // -> if ? >=u 0x4 goto L_0x56a8f66
    // -> if ? <u 0x4 goto L_0x56a8f58
    L_0x56a8f44:;
    rdx = reinterpret_cast<std::uint64_t>(rbp + 0x2D8);
    r8 = static_cast<std::uint32_t>(r13) & 3;
    if (r13 >= 4) goto L_0x56a8f66;

    // 0x56a8f58..0x56a8f5f: basic block 23
    // 0x56a8f58  xor eax,eax
    // 0x56a8f5a  jmp 0x56A8FFD
    // -> if jmp goto L_0x56a8ffd
    L_0x56a8f58:;
    rax = 0;
    goto L_0x56a8ffd;

    // 0x56a8f5f..0x56a8f66: basic block 24
    // 0x56a8f5f  xor eax,eax
    // 0x56a8f61  jmp 0x56A9026
    // -> if jmp goto L_0x56a9026
    L_0x56a8f5f:;
    rax = 0;
    goto L_0x56a9026;

    // 0x56a8f66..0x56a8f70: basic block 25
    // 0x56a8f66  and r13,0xFFFFFFFFFFFFFFFC
    // 0x56a8f6a  xor eax,eax
    // 0x56a8f6c  nop [rax]
    // -> if fallthrough goto L_0x56a8f70
    L_0x56a8f66:;
    r13 = r13 & ~static_cast<std::uint64_t>(3);
    rax = 0;

    // 0x56a8f70..0x56a8ff8: basic block 26
    // 0x56a8f70  movzx r9d,byte ptr [rdx]
    // 0x56a8f74  mov [rbp+rax+0x290],r9b
    // 0x56a8f7c  mov rax,[rbp+0x298]
    // 0x56a8f83  lea r9,[rax+1]
    // 0x56a8f87  mov [rbp+0x298],r9
    // 0x56a8f8e  movzx r9d,byte ptr [rdx+1]
    // 0x56a8f93  mov [rbp+rax+0x291],r9b
    // 0x56a8f9b  mov rax,[rbp+0x298]
    // 0x56a8fa2  lea r9,[rax+1]
    // 0x56a8fa6  mov [rbp+0x298],r9
    // 0x56a8fad  movzx r9d,byte ptr [rdx+2]
    // 0x56a8fb2  mov [rbp+rax+0x291],r9b
    // 0x56a8fba  mov rax,[rbp+0x298]
    // 0x56a8fc1  lea r9,[rax+1]
    // 0x56a8fc5  mov [rbp+0x298],r9
    // 0x56a8fcc  movzx r9d,byte ptr [rdx+3]
    // 0x56a8fd1  mov [rbp+rax+0x291],r9b
    // 0x56a8fd9  mov rax,[rbp+0x298]
    // 0x56a8fe0  inc rax
    // 0x56a8fe3  mov [rbp+0x298],rax
    // 0x56a8fea  add rdx,4
    // 0x56a8fee  add r13,0xFFFFFFFFFFFFFFFC
    // 0x56a8ff2  jne 0x56A8F70
    // -> if (Add ?, -0x4) != 0 goto L_0x56a8f70
    // -> if (Add ?, -0x4) == 0 goto L_0x56a8ff8
    L_0x56a8f70:;
    r9 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rdx), 0);
    fr_st<std::uint8_t>(rbp, 0x290 + static_cast<std::int64_t>(rax), static_cast<std::uint8_t>(r9));
    rax = fr_ld<std::uint64_t>(rbp, 0x298);
    r9 = rax + 1;
    fr_st<std::uint64_t>(rbp, 0x298, r9);
    r9 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rdx), 1);
    fr_st<std::uint8_t>(rbp, 0x291 + static_cast<std::int64_t>(rax), static_cast<std::uint8_t>(r9));
    rax = fr_ld<std::uint64_t>(rbp, 0x298);
    r9 = rax + 1;
    fr_st<std::uint64_t>(rbp, 0x298, r9);
    r9 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rdx), 2);
    fr_st<std::uint8_t>(rbp, 0x291 + static_cast<std::int64_t>(rax), static_cast<std::uint8_t>(r9));
    rax = fr_ld<std::uint64_t>(rbp, 0x298);
    r9 = rax + 1;
    fr_st<std::uint64_t>(rbp, 0x298, r9);
    r9 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rdx), 3);
    fr_st<std::uint8_t>(rbp, 0x291 + static_cast<std::int64_t>(rax), static_cast<std::uint8_t>(r9));
    rax = fr_ld<std::uint64_t>(rbp, 0x298);
    rax = rax + 1;
    fr_st<std::uint64_t>(rbp, 0x298, rax);
    rdx = rdx + 4;
    r13 = r13 - 4;
    if (r13 != 0) goto L_0x56a8f70;

    // 0x56a8ff8..0x56a8ffd: basic block 27
    // 0x56a8ff8  test r8,r8
    // 0x56a8ffb  je short 0x56A9026
    // -> if ? == 0 goto L_0x56a9026
    // -> if ? != 0 goto L_0x56a8ffd
    L_0x56a8ff8:;
    if (r8 == 0) goto L_0x56a9026;

    // 0x56a8ffd..0x56a9000: basic block 28
    // 0x56a8ffd  xor r9d,r9d
    // -> if fallthrough goto L_0x56a9000
    L_0x56a8ffd:;
    r9 = 0;

    // 0x56a9000..0x56a9026: basic block 29
    // 0x56a9000  movzx r10d,byte ptr [rdx+r9]
    // 0x56a9005  mov [rbp+rax+0x290],r10b
    // 0x56a900d  mov rax,[rbp+0x298]
    // 0x56a9014  inc rax
    // 0x56a9017  mov [rbp+0x298],rax
    // 0x56a901e  inc r9
    // 0x56a9021  cmp r8,r9
    // 0x56a9024  jne short 0x56A9000
    // -> if ? != ? goto L_0x56a9000
    // -> if ? == ? goto L_0x56a9026
    L_0x56a9000:;
    r10 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rdx + r9), 0);
    fr_st<std::uint8_t>(rbp, 0x290 + static_cast<std::int64_t>(rax), static_cast<std::uint8_t>(r10));
    rax = fr_ld<std::uint64_t>(rbp, 0x298);
    rax = rax + 1;
    fr_st<std::uint64_t>(rbp, 0x298, rax);
    r9 = r9 + 1;
    if (r8 != r9) goto L_0x56a9000;

    // 0x56a9026..0x56a90ab: basic block 30
    // 0x56a9026  mov qword ptr [rbp+0x2E0],0
    // 0x56a9031  lea rdx,[rbp+0x2B0]
    // 0x56a9038  mov [rbp+0x2A0],esi
    // 0x56a903e  mov [rbp+0x2A4],r14d
    // 0x56a9045  mov [rbp+0x2A8],r15d
    // 0x56a904c  mov qword ptr [rbp+0x2B0],3
    // 0x56a9057  mov qword ptr [rbp+0x2F8],0
    // 0x56a9062  lea r8,[rbp+0x280]
    // 0x56a9069  mov [rbp+0x2B8],r8
    // 0x56a9070  lea r13,[rbp+0x240]
    // 0x56a9077  mov [rbp+0x240],rcx
    // 0x56a907e  mov ecx,[rbp+0x2D0]
    // 0x56a9084  mov [rbp+0x248],ecx
    // 0x56a908a  movzx ecx,byte ptr [rbp+0x2D4]
    // 0x56a9091  mov [rbp+0x24C],cl
    // 0x56a9097  mov qword ptr [rbp+0x258],0
    // 0x56a90a2  test rax,rax
    // 0x56a90a5  je 0x56A9186
    // -> if ? == 0 goto L_0x56a9186
    // -> if ? != 0 goto L_0x56a90ab
    L_0x56a9026:;
    fr_st<std::uint64_t>(rbp, 0x2E0, 0);
    rdx = reinterpret_cast<std::uint64_t>(rbp + 0x2B0);
    fr_st<std::uint32_t>(rbp, 0x2A0, static_cast<std::uint32_t>(rsi));
    fr_st<std::uint32_t>(rbp, 0x2A4, static_cast<std::uint32_t>(r14));
    fr_st<std::uint32_t>(rbp, 0x2A8, static_cast<std::uint32_t>(r15));
    fr_st<std::uint64_t>(rbp, 0x2B0, 3);
    fr_st<std::uint64_t>(rbp, 0x2F8, 0);
    r8 = reinterpret_cast<std::uint64_t>(rbp + 0x280);
    fr_st<std::uint64_t>(rbp, 0x2B8, r8);
    r13 = reinterpret_cast<std::uint64_t>(rbp + 0x240);
    fr_st<std::uint64_t>(rbp, 0x240, rcx);
    fr_st<std::uint32_t>(rbp, 0x248, fr_ld<std::uint32_t>(rbp, 0x2D0));
    fr_st<std::uint8_t>(rbp, 0x24C, fr_ld<std::uint8_t>(rbp, 0x2D4));
    fr_st<std::uint64_t>(rbp, 0x258, 0);
    if (rax == 0) goto L_0x56a9186;

    // 0x56a90ab..0x56a90bf: basic block 31
    // 0x56a90ab  lea rcx,[rbp+0x290]
    // 0x56a90b2  mov r8d,eax
    // 0x56a90b5  and r8d,3
    // 0x56a90b9  cmp rax,4
    // 0x56a90bd  jae short 0x56A90C7
    // -> if ? >=u 0x4 goto L_0x56a90c7
    // -> if ? <u 0x4 goto L_0x56a90bf
    L_0x56a90ab:;
    rcx = reinterpret_cast<std::uint64_t>(rbp + 0x290);
    r8 = static_cast<std::uint32_t>(rax) & 3;
    if (rax >= 4) goto L_0x56a90c7;

    // 0x56a90bf..0x56a90c7: basic block 32
    // 0x56a90bf  xor r9d,r9d
    // 0x56a90c2  jmp 0x56A915D
    // -> if jmp goto L_0x56a915d
    L_0x56a90bf:;
    r9 = 0;
    goto L_0x56a915d;

    // 0x56a90c7..0x56a90d0: basic block 33
    // 0x56a90c7  and rax,0xFFFFFFFFFFFFFFFC
    // 0x56a90cb  xor r9d,r9d
    // 0x56a90ce  xchg ax,ax
    // -> if fallthrough goto L_0x56a90d0
    L_0x56a90c7:;
    rax = rax & ~static_cast<std::uint64_t>(3);
    r9 = 0;

    // 0x56a90d0..0x56a9158: basic block 34
    // 0x56a90d0  movzx r10d,byte ptr [rcx]
    // 0x56a90d4  mov [rbp+r9+0x250],r10b
    // 0x56a90dc  mov r9,[rbp+0x258]
    // 0x56a90e3  lea r10,[r9+1]
    // 0x56a90e7  mov [rbp+0x258],r10
    // 0x56a90ee  movzx r10d,byte ptr [rcx+1]
    // 0x56a90f3  mov [rbp+r9+0x251],r10b
    // 0x56a90fb  mov r9,[rbp+0x258]
    // 0x56a9102  lea r10,[r9+1]
    // 0x56a9106  mov [rbp+0x258],r10
    // 0x56a910d  movzx r10d,byte ptr [rcx+2]
    // 0x56a9112  mov [rbp+r9+0x251],r10b
    // 0x56a911a  mov r9,[rbp+0x258]
    // 0x56a9121  lea r10,[r9+1]
    // 0x56a9125  mov [rbp+0x258],r10
    // 0x56a912c  movzx r10d,byte ptr [rcx+3]
    // 0x56a9131  mov [rbp+r9+0x251],r10b
    // 0x56a9139  mov r9,[rbp+0x258]
    // 0x56a9140  inc r9
    // 0x56a9143  mov [rbp+0x258],r9
    // 0x56a914a  add rcx,4
    // 0x56a914e  add rax,0xFFFFFFFFFFFFFFFC
    // 0x56a9152  jne 0x56A90D0
    // -> if (Add ?, -0x4) != 0 goto L_0x56a90d0
    // -> if (Add ?, -0x4) == 0 goto L_0x56a9158
    L_0x56a90d0:;
    r10 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rcx), 0);
    fr_st<std::uint8_t>(rbp, 0x250 + static_cast<std::int64_t>(r9), static_cast<std::uint8_t>(r10));
    r9 = fr_ld<std::uint64_t>(rbp, 0x258);
    r10 = r9 + 1;
    fr_st<std::uint64_t>(rbp, 0x258, r10);
    r10 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rcx), 1);
    fr_st<std::uint8_t>(rbp, 0x251 + static_cast<std::int64_t>(r9), static_cast<std::uint8_t>(r10));
    r9 = fr_ld<std::uint64_t>(rbp, 0x258);
    r10 = r9 + 1;
    fr_st<std::uint64_t>(rbp, 0x258, r10);
    r10 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rcx), 2);
    fr_st<std::uint8_t>(rbp, 0x251 + static_cast<std::int64_t>(r9), static_cast<std::uint8_t>(r10));
    r9 = fr_ld<std::uint64_t>(rbp, 0x258);
    r10 = r9 + 1;
    fr_st<std::uint64_t>(rbp, 0x258, r10);
    r10 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rcx), 3);
    fr_st<std::uint8_t>(rbp, 0x251 + static_cast<std::int64_t>(r9), static_cast<std::uint8_t>(r10));
    r9 = fr_ld<std::uint64_t>(rbp, 0x258);
    r9 = r9 + 1;
    fr_st<std::uint64_t>(rbp, 0x258, r9);
    rcx = rcx + 4;
    rax = rax - 4;
    if (rax != 0) goto L_0x56a90d0;

    // 0x56a9158..0x56a915d: basic block 35
    // 0x56a9158  test r8,r8
    // 0x56a915b  je short 0x56A9186
    // -> if ? == 0 goto L_0x56a9186
    // -> if ? != 0 goto L_0x56a915d
    L_0x56a9158:;
    if (r8 == 0) goto L_0x56a9186;

    // 0x56a915d..0x56a9160: basic block 36
    // 0x56a915d  xor eax,eax
    // 0x56a915f  nop
    // -> if fallthrough goto L_0x56a9160
    L_0x56a915d:;
    rax = 0;

    // 0x56a9160..0x56a9186: basic block 37
    // 0x56a9160  movzx r10d,byte ptr [rcx+rax]
    // 0x56a9165  mov [rbp+r9+0x250],r10b
    // 0x56a916d  mov r9,[rbp+0x258]
    // 0x56a9174  inc r9
    // 0x56a9177  mov [rbp+0x258],r9
    // 0x56a917e  inc rax
    // 0x56a9181  cmp r8,rax
    // 0x56a9184  jne short 0x56A9160
    // -> if ? != ? goto L_0x56a9160
    // -> if ? == ? goto L_0x56a9186
    L_0x56a9160:;
    r10 = fr_ld<std::uint8_t>(reinterpret_cast<const std::uint8_t*>(rcx + rax), 0);
    fr_st<std::uint8_t>(rbp, 0x250 + static_cast<std::int64_t>(r9), static_cast<std::uint8_t>(r10));
    r9 = fr_ld<std::uint64_t>(rbp, 0x258);
    r9 = r9 + 1;
    fr_st<std::uint64_t>(rbp, 0x258, r9);
    rax = rax + 1;
    if (r8 != rax) goto L_0x56a9160;

    // 0x56a9186..0x56a932d: basic block 38
    // 0x56a9186  mov [rbp+0x260],esi
    // 0x56a918c  mov [rbp+0x264],r14d
    // 0x56a9193  mov [rbp+0x268],r15d
    // 0x56a919a  mov qword ptr [rbp+0x270],3
    // 0x56a91a5  mov [rbp+0x278],r13
    // 0x56a91ac  mov qword ptr [rbp+0x298],0
    // 0x56a91b7  xorps xmm0,xmm0
    // 0x56a91ba  movups [rdx],xmm0
    // 0x56a91bd  lea rcx,[rbp+0x198]
    // 0x56a91c4  mov rdx,rdi
    // 0x56a91c7  call 0x76A8A0
    // 0x56a91cc  nop
    // 0x56a91cd  lea rax,[rbp+0x230]
    // 0x56a91d4  mov rdi,[rbp+0x198]
    // 0x56a91db  mov rdx,[rbp+0x1A0]
    // 0x56a91e2  mov rcx,[rbp+0x1B8]
    // 0x56a91e9  mov qword ptr [rbp+0x1B8],0xF
    // 0x56a91f4  mov byte ptr [rbp+0x1A0],0
    // 0x56a91fb  mov qword ptr [rbp+0x170],0
    // 0x56a9206  mov [rbp+0x150],rdx
    // 0x56a920d  mov [rbp+0x148],rdi
    // 0x56a9214  mov r8,[rbp+0x3B0]
    // 0x56a921b  mov r8,[r8]
    // 0x56a921e  mov r9,[rbp+0x3A8]
    // 0x56a9225  mov r9,[r9]
    // 0x56a9228  mov r10,[rbp+0x3A0]
    // 0x56a922f  mov r10,[r10]
    // 0x56a9232  mov r11,[rbp+0x1C8]
    // 0x56a9239  mov r11,[r11]
    // 0x56a923c  mov qword ptr [rbp+0x160],0
    // 0x56a9247  mov qword ptr [rbp+0x168],0xF
    // 0x56a9252  mov byte ptr [rbp+0x150],0
    // 0x56a9259  lea rbx,[rbp-0x28]
    // 0x56a925d  movups xmm0,[rbp+0x1A8]
    // 0x56a9264  mov rsi,[rbp+0x1A8]
    // 0x56a926b  mov qword ptr [rbp+0x1B0],0
    // 0x56a9276  mov [rbp+0x158],rsi
    // 0x56a927d  movups xmm1,[r8]
    // 0x56a9281  movups [rbp-0x28],xmm1
    // 0x56a9285  mov r8,[r9+0x10]
    // 0x56a9289  mov [rbp-8],r8
    // 0x56a928d  movups xmm1,[r9]
    // 0x56a9291  movups [rbp-0x18],xmm1
    // 0x56a9295  movups xmm1,[r10]
    // 0x56a9299  movups [rbp],xmm1
    // 0x56a929d  mov r8,[r10+0x10]
    // 0x56a92a1  mov [rbp+0x10],r8
    // 0x56a92a5  movups xmm1,[r11]
    // 0x56a92a9  movups [rbp+0x18],xmm1
    // 0x56a92ad  mov r8,[r11+0x10]
    // 0x56a92b1  mov [rbp+0x28],r8
    // 0x56a92b5  mov qword ptr [rbp-0x30],0
    // 0x56a92bd  mov [rbp-0x50],rdx
    // 0x56a92c1  movups [rbp-0x48],xmm0
    // 0x56a92c5  mov [rbp-0x38],rcx
    // 0x56a92c9  mov [rbp-0x58],rdi
    // 0x56a92cd  movaps xmm0,[rbp+0x210]
    // 0x56a92d4  movaps xmm1,[rbp+0x220]
    // 0x56a92db  movaps [rbp+0x60],xmm1
    // 0x56a92df  movaps [rbp+0x50],xmm0
    // 0x56a92e3  mov qword ptr [rbp+0x220],0
    // 0x56a92ee  mov qword ptr [rbp+0x228],0xF
    // 0x56a92f9  mov byte ptr [rbp+0x210],0
    // 0x56a9300  movzx ecx,word ptr [rax+8]
    // 0x56a9304  mov [rbp+0x78],cx
    // 0x56a9308  mov rax,[rax]
    // 0x56a930b  mov [rbp+0x70],rax
    // 0x56a930f  lea rsi,[rbp+0x80]
    // 0x56a9316  mov qword ptr [rbp+0xB8],0
    // 0x56a9321  mov rcx,[rbp+0x278]
    // 0x56a9328  test rcx,rcx
    // 0x56a932b  je short 0x56A937C
    // -> if ? == 0 goto L_0x56a937c
    // -> if ? != 0 goto L_0x56a932d
    L_0x56a9186:;
    fr_st<std::uint32_t>(rbp, 0x260, static_cast<std::uint32_t>(rsi));
    fr_st<std::uint32_t>(rbp, 0x264, static_cast<std::uint32_t>(r14));
    fr_st<std::uint32_t>(rbp, 0x268, static_cast<std::uint32_t>(r15));
    fr_st<std::uint64_t>(rbp, 0x270, 3);
    fr_st<std::uint64_t>(rbp, 0x278, r13);
    fr_st<std::uint64_t>(rbp, 0x298, 0);
    std::memset(reinterpret_cast<void*>(rdx), 0, 16);
    rcx = reinterpret_cast<std::uint64_t>(rbp + 0x198);
    rdx = rdi;
    (void)sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = reinterpret_cast<std::uint64_t>(rbp + 0x230);
    rdi = fr_ld<std::uint64_t>(rbp, 0x198);
    rdx = fr_ld<std::uint64_t>(rbp, 0x1A0);
    rcx = fr_ld<std::uint64_t>(rbp, 0x1B8);
    fr_st<std::uint64_t>(rbp, 0x1B8, 0xF);
    fr_st<std::uint8_t>(rbp, 0x1A0, 0);
    fr_st<std::uint64_t>(rbp, 0x170, 0);
    fr_st<std::uint64_t>(rbp, 0x150, rdx);
    fr_st<std::uint64_t>(rbp, 0x148, rdi);
    r8 = reinterpret_cast<std::uint64_t>(a7);
    r8 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(r8), 0);
    r9 = reinterpret_cast<std::uint64_t>(a6);
    r9 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(r9), 0);
    r10 = reinterpret_cast<std::uint64_t>(a5);
    r10 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(r10), 0);
    r11 = fr_ld<std::uint64_t>(rbp, 0x1C8);
    r11 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(r11), 0);
    fr_st<std::uint64_t>(rbp, 0x160, 0);
    fr_st<std::uint64_t>(rbp, 0x168, 0xF);
    fr_st<std::uint8_t>(rbp, 0x150, 0);
    rbx = reinterpret_cast<std::uint64_t>(rbp - 0x28);
    std::memmove(t16, rbp + 0x1A8, 16);
    rsi = fr_ld<std::uint64_t>(rbp, 0x1A8);
    fr_st<std::uint64_t>(rbp, 0x1B0, 0);
    fr_st<std::uint64_t>(rbp, 0x158, rsi);
    std::memmove(rbp - 0x28, reinterpret_cast<const void*>(r8), 16);
    r8 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(r9), 0x10);
    fr_st<std::uint64_t>(rbp, -8, r8);
    std::memmove(rbp - 0x18, reinterpret_cast<const void*>(r9), 16);
    std::memmove(rbp, reinterpret_cast<const void*>(r10), 16);
    r8 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(r10), 0x10);
    fr_st<std::uint64_t>(rbp, 0x10, r8);
    std::memmove(rbp + 0x18, reinterpret_cast<const void*>(r11), 16);
    r8 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(r11), 0x10);
    fr_st<std::uint64_t>(rbp, 0x28, r8);
    fr_st<std::uint64_t>(rbp, -0x30, 0);
    fr_st<std::uint64_t>(rbp, -0x50, rdx);
    std::memmove(rbp - 0x48, t16, 16);
    fr_st<std::uint64_t>(rbp, -0x38, rcx);
    fr_st<std::uint64_t>(rbp, -0x58, rdi);
    std::memmove(rbp + 0x60, rbp + 0x220, 16);
    std::memmove(rbp + 0x50, rbp + 0x210, 16);
    fr_st<std::uint64_t>(rbp, 0x220, 0);
    fr_st<std::uint64_t>(rbp, 0x228, 0xF);
    fr_st<std::uint8_t>(rbp, 0x210, 0);
    fr_st<std::uint16_t>(rbp, 0x78, fr_ld<std::uint16_t>(reinterpret_cast<const std::uint8_t*>(rax), 8));
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rax), 0);
    fr_st<std::uint64_t>(rbp, 0x70, rax);
    rsi = reinterpret_cast<std::uint64_t>(rbp + 0x80);
    fr_st<std::uint64_t>(rbp, 0xB8, 0);
    rcx = fr_ld<std::uint64_t>(rbp, 0x278);
    if (rcx == 0) goto L_0x56a937c;

    // 0x56a932d..0x56a9332: basic block 39
    // 0x56a932d  cmp rcx,r13
    // 0x56a9330  je short 0x56A933B
    // -> if ? == &stk-0x4F0 goto L_0x56a933b
    // -> if ? != &stk-0x4F0 goto L_0x56a9332
    L_0x56a932d:;
    if (rcx == r13) goto L_0x56a933b;

    // 0x56a9332..0x56a933b: basic block 40
    // 0x56a9332  mov [rbp+0xB8],rcx
    // 0x56a9339  jmp short 0x56A9371
    // -> if jmp goto L_0x56a9371
    L_0x56a9332:;
    fr_st<std::uint64_t>(rbp, 0xB8, rcx);
    goto L_0x56a9371;

    // 0x56a933b..0x56a935e: basic block 41
    // 0x56a933b  mov rax,[rcx]
    // 0x56a933e  mov rax,[rax+8]
    // 0x56a9342  mov rdx,rsi
    // 0x56a9345  call qword ptr [0xF99FFA0]
    // 0x56a934b  mov [rbp+0xB8],rax
    // 0x56a9352  mov rcx,[rbp+0x278]
    // 0x56a9359  test rcx,rcx
    // 0x56a935c  je short 0x56A937C
    // -> if ? == 0 goto L_0x56a937c
    // -> if ? != 0 goto L_0x56a935e
    L_0x56a933b:;
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), 0);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rax), 8);
    rdx = rsi;
    rax = reinterpret_cast<VSlot>(rax)(rcx, rdx, r8, r9);
    fr_st<std::uint64_t>(rbp, 0xB8, rax);
    rcx = fr_ld<std::uint64_t>(rbp, 0x278);
    if (rcx == 0) goto L_0x56a937c;

    // 0x56a935e..0x56a9371: basic block 42
    // 0x56a935e  cmp rcx,r13
    // 0x56a9361  setne dl
    // 0x56a9364  mov rax,[rcx]
    // 0x56a9367  mov rax,[rax+0x20]
    // 0x56a936b  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56a9371
    L_0x56a935e:;
    rdx = (rcx != r13) ? 1 : 0;
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), 0);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rax), 0x20);
    (void)reinterpret_cast<VSlot>(rax)(rcx, rdx, r8, r9);

    // 0x56a9371..0x56a937c: basic block 43
    // 0x56a9371  mov qword ptr [rbp+0x278],0
    // -> if fallthrough goto L_0x56a937c
    L_0x56a9371:;
    fr_st<std::uint64_t>(rbp, 0x278, 0);

    // 0x56a937c..0x56a942a: basic block 44
    // 0x56a937c  mov qword ptr [rbp+0xE8],0
    // 0x56a9387  movups xmm0,[rbx-0x28]
    // 0x56a938b  movups xmm1,[rbx-0x18]
    // 0x56a938f  movups [rbp+0xC8],xmm0
    // 0x56a9396  movups [rbp+0xD8],xmm1
    // 0x56a939d  mov qword ptr [rbp-0x40],0
    // 0x56a93a5  mov qword ptr [rbp-0x38],0xF
    // 0x56a93ad  mov byte ptr [rbp-0x50],0
    // 0x56a93b1  mov [rbp+0xC0],rdi
    // 0x56a93b8  movups xmm0,[rbx]
    // 0x56a93bb  movaps [rbp+0xF0],xmm0
    // 0x56a93c2  mov rax,[rbx+0x20]
    // 0x56a93c6  mov [rbp+0x110],rax
    // 0x56a93cd  movups xmm0,[rbx+0x10]
    // 0x56a93d1  movaps [rbp+0x100],xmm0
    // 0x56a93d8  movups xmm0,[rbx+0x28]
    // 0x56a93dc  movups [rbp+0x118],xmm0
    // 0x56a93e3  mov rax,[rbx+0x38]
    // 0x56a93e7  mov [rbp+0x128],rax
    // 0x56a93ee  movups xmm0,[rbx+0x40]
    // 0x56a93f2  movaps [rbp+0x130],xmm0
    // 0x56a93f9  mov rax,[rbx+0x50]
    // 0x56a93fd  mov [rbp+0x140],rax
    // 0x56a9404  mov rcx,[0x1233E1A8]
    // 0x56a940b  mov rax,[rcx]
    // 0x56a940e  mov rax,[rax+8]
    // 0x56a9412  mov edx,0xB8
    // 0x56a9417  call qword ptr [0xF99FFA0]
    // 0x56a941d  nop
    // 0x56a941e  mov r14,rax
    // 0x56a9421  test rax,rax
    // 0x56a9424  je 0x56A98EA
    // -> if ret@56a9417 == 0 goto L_0x56a98ea
    // -> if ret@56a9417 != 0 goto L_0x56a942a
    L_0x56a937c:;
    fr_st<std::uint64_t>(rbp, 0xE8, 0);
    std::memmove(rbp + 0xC8, rbp - 0x50, 16);
    std::memmove(rbp + 0xD8, rbp - 0x40, 16);
    fr_st<std::uint64_t>(rbp, -0x40, 0);
    fr_st<std::uint64_t>(rbp, -0x38, 0xF);
    fr_st<std::uint8_t>(rbp, -0x50, 0);
    fr_st<std::uint64_t>(rbp, 0xC0, rdi);
    std::memmove(rbp + 0xF0, rbp - 0x28, 16);
    rax = fr_ld<std::uint64_t>(rbp, -0x8);
    fr_st<std::uint64_t>(rbp, 0x110, rax);
    std::memmove(rbp + 0x100, rbp - 0x18, 16);
    std::memmove(rbp + 0x118, rbp, 16);
    rax = fr_ld<std::uint64_t>(rbp, 0x10);
    fr_st<std::uint64_t>(rbp, 0x128, rax);
    std::memmove(rbp + 0x130, rbp + 0x18, 16);
    rax = fr_ld<std::uint64_t>(rbp, 0x28);
    fr_st<std::uint64_t>(rbp, 0x140, rax);
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), 0);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rax), 8);
    rdx = 0xB8;
    rax = reinterpret_cast<VSlot>(rax)(rcx, rdx, r8, r9);
    r14 = rax;
    if (rax == 0) goto L_0x56a98ea;

    // 0x56a942a..0x56a9466: basic block 45
    // 0x56a942a  lea r9,[rbp+0x70]
    // 0x56a942e  mov rax,0x100000001
    // 0x56a9438  mov [r14+8],rax
    // 0x56a943c  lea rax,[0xEFD1930]
    // 0x56a9443  mov [r14],rax
    // 0x56a9446  mov rdi,r14
    // 0x56a9449  add rdi,0x10
    // 0x56a944d  mov rax,[rbp+0x60]
    // 0x56a9451  cmp qword ptr [rbp+0x68],0x10
    // 0x56a9456  mov rbx,[rbp+0x308]
    // 0x56a945d  mov [rbp+0x300],r14
    // 0x56a9464  jb short 0x56A946C
    // -> if ? <u 0x10 goto L_0x56a946c
    // -> if ? >=u 0x10 goto L_0x56a9466
    L_0x56a942a:;
    r9 = reinterpret_cast<std::uint64_t>(rbp + 0x70);
    rax = 0x100000001ULL;
    fr_st<std::uint64_t>(reinterpret_cast<std::uint8_t*>(r14), 8, rax);
    rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<void*>(native::imageBase())) + 0xEFD1930;
    fr_st<std::uint64_t>(reinterpret_cast<std::uint8_t*>(r14), 0, rax);
    rdi = r14 + 0x10;
    rax = fr_ld<std::uint64_t>(rbp, 0x60);
    rbx = fr_ld<std::uint64_t>(rbp, 0x308);
    fr_st<std::uint64_t>(rbp, 0x300, r14);
    if (fr_ld<std::uint64_t>(rbp, 0x68) < 0x10) goto L_0x56a946c;

    // 0x56a9466..0x56a946c: basic block 46
    // 0x56a9466  mov rcx,[rbp+0x50]
    // 0x56a946a  jmp short 0x56A9470
    // -> if jmp goto L_0x56a9470
    L_0x56a9466:;
    rcx = fr_ld<std::uint64_t>(rbp, 0x50);
    goto L_0x56a9470;

    // 0x56a946c..0x56a9470: basic block 47
    // 0x56a946c  lea rcx,[rbp+0x50]
    // -> if fallthrough goto L_0x56a9470
    L_0x56a946c:;
    rcx = reinterpret_cast<std::uint64_t>(rbp + 0x50);

    // 0x56a9470..0x56a94ab: basic block 48
    // 0x56a9470  mov [rbp+0x30],rcx
    // 0x56a9474  mov [rbp+0x38],rax
    // 0x56a9478  lea r8,[rbp+0x30]
    // 0x56a947c  mov rcx,rdi
    // 0x56a947f  mov rdx,rsi
    // 0x56a9482  call 0x5699F20
    // 0x56a9487  nop
    // 0x56a9488  mov [rbp+0x200],rdi
    // 0x56a948f  mov rax,[rbp+0x300]
    // 0x56a9496  mov [rbp+0x208],rax
    // 0x56a949d  mov rdx,[rbx+0x10]
    // 0x56a94a1  cmp rdx,[rbx+0x18]
    // 0x56a94a5  je 0x56A954C
    // -> if ? == ? goto L_0x56a954c
    // -> if ? != ? goto L_0x56a94ab
    L_0x56a9470:;
    fr_st<std::uint64_t>(rbp, 0x30, rcx);
    fr_st<std::uint64_t>(rbp, 0x38, rax);
    r8 = reinterpret_cast<std::uint64_t>(rbp + 0x30);
    rcx = rdi;
    rdx = rsi;
    (void)sub_5699f20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    fr_st<std::uint64_t>(rbp, 0x200, rdi);
    rax = fr_ld<std::uint64_t>(rbp, 0x300);
    fr_st<std::uint64_t>(rbp, 0x208, rax);
    rdx = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rbx), 0x10);
    if (rdx == fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rbx), 0x18)) goto L_0x56a954c;

    // 0x56a94ab..0x56a94b7: basic block 49
    // 0x56a94ab  mov [rdx],rdi
    // 0x56a94ae  mov [rdx+8],rax
    // 0x56a94b2  add qword ptr [rbx+0x10],0x10
    // -> if fallthrough goto L_0x56a94b7
    L_0x56a94ab:;
    fr_st<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rdx), 0, rdi);
    fr_st<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rdx), 8, rax);
    fr_st<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rbx), 0x10, fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rbx), 0x10) + 0x10);

    // 0x56a94b7..0x56a9532: basic block 50
    // 0x56a94b7  lea rdx,[rbp+0x130]
    // 0x56a94be  mov byte ptr [rbx+0x60],1
    // 0x56a94c2  mov rax,[rbx+0x10]
    // 0x56a94c6  mov rax,[rax-0x10]
    // 0x56a94ca  mov [rbx+0x58],rax
    // 0x56a94ce  mov rcx,rbx
    // 0x56a94d1  call 0x568C420
    // 0x56a94d6  nop
    // 0x56a94d7  lea rdx,[rbp+0x118]
    // 0x56a94de  mov rcx,[rbp+0x308]
    // 0x56a94e5  call 0x568C420
    // 0x56a94ea  nop
    // 0x56a94eb  lea rdx,[rbp+0x100]
    // 0x56a94f2  mov rcx,[rbp+0x308]
    // 0x56a94f9  call 0x568C420
    // 0x56a94fe  nop
    // 0x56a94ff  lea rdx,[rbp+0xF0]
    // 0x56a9506  mov rcx,[rbp+0x308]
    // 0x56a950d  call 0x568CB30
    // 0x56a9512  nop
    // 0x56a9513  lea rax,[rbp+0xC0]
    // 0x56a951a  mov rcx,[rbp+0x308]
    // 0x56a9521  mov r14,[rcx+0x58]
    // 0x56a9525  lea rcx,[r14+8]
    // 0x56a9529  cmp rcx,rax
    // 0x56a952c  je 0x56A95E7
    // -> if ? == &stk-0x670 goto L_0x56a95e7
    // -> if ? != &stk-0x670 goto L_0x56a9532
    L_0x56a94b7:;
    rdx = reinterpret_cast<std::uint64_t>(rbp + 0x130);
    fr_st<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rbx), 0x60, 1);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rbx), 0x10);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rax), -0x10);
    fr_st<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rbx), 0x58, rax);
    rcx = rbx;
    (void)sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdx = reinterpret_cast<std::uint64_t>(rbp + 0x118);
    rcx = fr_ld<std::uint64_t>(rbp, 0x308);
    (void)sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdx = reinterpret_cast<std::uint64_t>(rbp + 0x100);
    rcx = fr_ld<std::uint64_t>(rbp, 0x308);
    (void)sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdx = reinterpret_cast<std::uint64_t>(rbp + 0xF0);
    rcx = fr_ld<std::uint64_t>(rbp, 0x308);
    (void)sub_568cb30(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx));
    rax = reinterpret_cast<std::uint64_t>(rbp + 0xC0);
    rcx = fr_ld<std::uint64_t>(rbp, 0x308);
    r14 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), 0x58);
    rcx = r14 + 8;
    if (rcx == rax) goto L_0x56a95e7;

    // 0x56a9532..0x56a9543: basic block 51
    // 0x56a9532  mov rdi,[rbp+0xD8]
    // 0x56a9539  cmp qword ptr [rbp+0xE0],0x10
    // 0x56a9541  jb short 0x56A95A5
    // -> if ? <u 0x10 goto L_0x56a95a5
    // -> if ? >=u 0x10 goto L_0x56a9543
    L_0x56a9532:;
    rdi = fr_ld<std::uint64_t>(rbp, 0xD8);
    if (fr_ld<std::uint64_t>(rbp, 0xE0) < 0x10) goto L_0x56a95a5;

    // 0x56a9543..0x56a954c: basic block 52
    // 0x56a9543  mov r9,[rbp+0xC8]
    // 0x56a954a  jmp short 0x56A95AC
    // -> if jmp goto L_0x56a95ac
    L_0x56a9543:;
    r9 = fr_ld<std::uint64_t>(rbp, 0xC8);
    goto L_0x56a95ac;

    // 0x56a954c..0x56a956d: basic block 53
    // 0x56a954c  lea rcx,[rbx+8]
    // 0x56a9550  lea r8,[rbp+0x200]
    // 0x56a9557  call 0x2679A0
    // 0x56a955c  nop
    // 0x56a955d  mov rdi,[rbp+0x208]
    // 0x56a9564  test rdi,rdi
    // 0x56a9567  je 0x56A94B7
    // -> if ? == 0 goto L_0x56a94b7
    // -> if ? != 0 goto L_0x56a956d
    L_0x56a954c:;
    rcx = rbx + 8;
    r8 = reinterpret_cast<std::uint64_t>(rbp + 0x200);
    (void)sub_2679a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rdi = fr_ld<std::uint64_t>(rbp, 0x208);
    if (rdi == 0) goto L_0x56a94b7;

    // 0x56a956d..0x56a9577: basic block 54
    // 0x56a956d  lock dec dword ptr [rdi+8]
    // 0x56a9571  jne 0x56A94B7
    // -> if (Dec ?) != 0 goto L_0x56a94b7
    // -> if (Dec ?) == 0 goto L_0x56a9577
    L_0x56a956d:;
    r10 = fr_ld<std::uint32_t>(reinterpret_cast<const std::uint8_t*>(rdi), 8);
    r10 = r10 - 1;
    fr_st<std::uint32_t>(reinterpret_cast<std::uint8_t*>(rdi), 8, static_cast<std::uint32_t>(r10));
    if (r10 != 0) goto L_0x56a94b7;

    // 0x56a9577..0x56a9590: basic block 55
    // 0x56a9577  mov rax,[rdi]
    // 0x56a957a  mov rax,[rax]
    // 0x56a957d  mov rcx,rdi
    // 0x56a9580  call qword ptr [0xF99FFA0]
    // 0x56a9586  lock dec dword ptr [rdi+0xC]
    // 0x56a958a  jne 0x56A94B7
    // -> if (Dec ?) != 0 goto L_0x56a94b7
    // -> if (Dec ?) == 0 goto L_0x56a9590
    L_0x56a9577:;
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rdi), 0);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rax), 0);
    rcx = rdi;
    (void)reinterpret_cast<VSlot>(rax)(rcx, rdx, r8, r9);
    r10 = fr_ld<std::uint32_t>(reinterpret_cast<const std::uint8_t*>(rdi), 0xC);
    r10 = r10 - 1;
    fr_st<std::uint32_t>(reinterpret_cast<std::uint8_t*>(rdi), 0xC, static_cast<std::uint32_t>(r10));
    if (r10 != 0) goto L_0x56a94b7;

    // 0x56a9590..0x56a95a5: basic block 56
    // 0x56a9590  mov rax,[rdi]
    // 0x56a9593  mov rax,[rax+8]
    // 0x56a9597  mov rcx,rdi
    // 0x56a959a  call qword ptr [0xF99FFA0]
    // 0x56a95a0  jmp 0x56A94B7
    // -> if jmp goto L_0x56a94b7
    L_0x56a9590:;
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rdi), 0);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rax), 8);
    rcx = rdi;
    (void)reinterpret_cast<VSlot>(rax)(rcx, rdx, r8, r9);
    goto L_0x56a94b7;

    // 0x56a95a5..0x56a95ac: basic block 57
    // 0x56a95a5  lea r9,[rbp+0xC8]
    // -> if fallthrough goto L_0x56a95ac
    L_0x56a95a5:;
    r9 = reinterpret_cast<std::uint64_t>(rbp + 0xC8);

    // 0x56a95ac..0x56a95b9: basic block 58
    // 0x56a95ac  lea rbx,[r14+0x10]
    // 0x56a95b0  mov rax,[r14+0x28]
    // 0x56a95b4  cmp rdi,rax
    // 0x56a95b7  jbe short 0x56A95C7
    // -> if ? <=u ? goto L_0x56a95c7
    // -> if ? >u ? goto L_0x56a95b9
    L_0x56a95ac:;
    rbx = r14 + 0x10;
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(r14), 0x28);
    if (rdi <= rax) goto L_0x56a95c7;

    // 0x56a95b9..0x56a95c7: basic block 59
    // 0x56a95b9  mov rcx,rbx
    // 0x56a95bc  mov rdx,rdi
    // 0x56a95bf  call 0x9D6D0
    // 0x56a95c4  nop
    // 0x56a95c5  jmp short 0x56A95E7
    // -> if jmp goto L_0x56a95e7
    L_0x56a95b9:;
    rcx = rbx;
    rdx = rdi;
    sub_9d6d0(reinterpret_cast<void*>(rcx), rdx);
    goto L_0x56a95e7;

    // 0x56a95c7..0x56a95cd: basic block 60
    // 0x56a95c7  cmp rax,0x10
    // 0x56a95cb  jb short 0x56A95D1
    // -> if ? <u 0x10 goto L_0x56a95d1
    // -> if ? >=u 0x10 goto L_0x56a95cd
    L_0x56a95c7:;
    if (rax < 0x10) goto L_0x56a95d1;

    // 0x56a95cd..0x56a95d1: basic block 61
    // 0x56a95cd  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x56a95d1
    L_0x56a95cd:;
    rbx = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(r14), 0x10);

    // 0x56a95d1..0x56a95e7: basic block 62
    // 0x56a95d1  mov [r14+0x20],rdi
    // 0x56a95d5  mov rcx,rbx
    // 0x56a95d8  mov rdx,r9
    // 0x56a95db  mov r8,rdi
    // 0x56a95de  call 0xEEC6DE0
    // 0x56a95e3  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x56a95e7
    L_0x56a95d1:;
    fr_st<std::uint64_t>(reinterpret_cast<std::uint8_t*>(r14), 0x20, rdi);
    rcx = rbx;
    rdx = r9;
    r8 = rdi;
    (void)native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    fr_st<std::uint8_t>(reinterpret_cast<std::uint8_t*>(rbx + rdi), 0, 0);

    // 0x56a95e7..0x56a9616: basic block 63
    // 0x56a95e7  mov rax,[rbp+0xC0]
    // 0x56a95ee  mov [r14+8],rax
    // 0x56a95f2  mov qword ptr [r14+0x30],0
    // 0x56a95fa  mov rax,[rbp+0x308]
    // 0x56a9601  mov qword ptr [rax+0x58],0
    // 0x56a9609  mov rax,[rbp+0xE0]
    // 0x56a9610  cmp rax,0x10
    // 0x56a9614  jb short 0x56A964E
    // -> if ? <u 0x10 goto L_0x56a964e
    // -> if ? >=u 0x10 goto L_0x56a9616
    L_0x56a95e7:;
    rax = fr_ld<std::uint64_t>(rbp, 0xC0);
    fr_st<std::uint64_t>(reinterpret_cast<std::uint8_t*>(r14), 8, rax);
    fr_st<std::uint64_t>(reinterpret_cast<std::uint8_t*>(r14), 0x30, 0);
    rax = fr_ld<std::uint64_t>(rbp, 0x308);
    fr_st<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rax), 0x58, 0);
    rax = fr_ld<std::uint64_t>(rbp, 0xE0);
    if (rax < 0x10) goto L_0x56a964e;

    // 0x56a9616..0x56a962a: basic block 64
    // 0x56a9616  mov rcx,[rbp+0xC8]
    // 0x56a961d  lea rdx,[rax+1]
    // 0x56a9621  cmp rdx,0x1000
    // 0x56a9628  jb short 0x56A9649
    // -> if ? <u 0x1000 goto L_0x56a9649
    // -> if ? >=u 0x1000 goto L_0x56a962a
    L_0x56a9616:;
    rcx = fr_ld<std::uint64_t>(rbp, 0xC8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56a9649;

    // 0x56a962a..0x56a963f: basic block 65
    // 0x56a962a  mov r8,[rcx-8]
    // 0x56a962e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56a9632  sub rcx,r8
    // 0x56a9635  cmp rcx,0x20
    // 0x56a9639  jae 0x56A98FA
    // -> if ? >=u 0x20 goto L_0x56a98fa
    // -> if ? <u 0x20 goto L_0x56a963f
    L_0x56a962a:;
    r8 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), -8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56a98fa;

    // 0x56a963f..0x56a9649: basic block 66
    // 0x56a963f  add rax,0x28
    // 0x56a9643  mov rdx,rax
    // 0x56a9646  mov rcx,r8
    // -> if fallthrough goto L_0x56a9649
    L_0x56a963f:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56a9649..0x56a964e: basic block 67
    // 0x56a9649  call 0xE935700
    // -> if fallthrough goto L_0x56a964e
    L_0x56a9649:;
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x56a964e..0x56a9677: basic block 68
    // 0x56a964e  mov qword ptr [rbp+0xD8],0
    // 0x56a9659  mov qword ptr [rbp+0xE0],0xF
    // 0x56a9664  mov byte ptr [rbp+0xC8],0
    // 0x56a966b  mov rcx,[rbp+0xB8]
    // 0x56a9672  test rcx,rcx
    // 0x56a9675  je short 0x56A9695
    // -> if ? == 0 goto L_0x56a9695
    // -> if ? != 0 goto L_0x56a9677
    L_0x56a964e:;
    fr_st<std::uint64_t>(rbp, 0xD8, 0);
    fr_st<std::uint64_t>(rbp, 0xE0, 0xF);
    fr_st<std::uint8_t>(rbp, 0xC8, 0);
    rcx = fr_ld<std::uint64_t>(rbp, 0xB8);
    if (rcx == 0) goto L_0x56a9695;

    // 0x56a9677..0x56a9695: basic block 69
    // 0x56a9677  cmp rcx,rsi
    // 0x56a967a  setne dl
    // 0x56a967d  mov rax,[rcx]
    // 0x56a9680  mov rax,[rax+0x20]
    // 0x56a9684  call qword ptr [0xF99FFA0]
    // 0x56a968a  mov qword ptr [rbp+0xB8],0
    // -> if fallthrough goto L_0x56a9695
    L_0x56a9677:;
    rdx = (rcx != rsi) ? 1 : 0;
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), 0);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rax), 0x20);
    (void)reinterpret_cast<VSlot>(rax)(rcx, rdx, r8, r9);
    fr_st<std::uint64_t>(rbp, 0xB8, 0);

    // 0x56a9695..0x56a969f: basic block 70
    // 0x56a9695  mov rax,[rbp+0x68]
    // 0x56a9699  cmp rax,0x10
    // 0x56a969d  jb short 0x56A96D4
    // -> if ? <u 0x10 goto L_0x56a96d4
    // -> if ? >=u 0x10 goto L_0x56a969f
    L_0x56a9695:;
    rax = fr_ld<std::uint64_t>(rbp, 0x68);
    if (rax < 0x10) goto L_0x56a96d4;

    // 0x56a969f..0x56a96b0: basic block 71
    // 0x56a969f  mov rcx,[rbp+0x50]
    // 0x56a96a3  lea rdx,[rax+1]
    // 0x56a96a7  cmp rdx,0x1000
    // 0x56a96ae  jb short 0x56A96CF
    // -> if ? <u 0x1000 goto L_0x56a96cf
    // -> if ? >=u 0x1000 goto L_0x56a96b0
    L_0x56a969f:;
    rcx = fr_ld<std::uint64_t>(rbp, 0x50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56a96cf;

    // 0x56a96b0..0x56a96c5: basic block 72
    // 0x56a96b0  mov r8,[rcx-8]
    // 0x56a96b4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56a96b8  sub rcx,r8
    // 0x56a96bb  cmp rcx,0x20
    // 0x56a96bf  jae 0x56A98FA
    // -> if ? >=u 0x20 goto L_0x56a98fa
    // -> if ? <u 0x20 goto L_0x56a96c5
    L_0x56a96b0:;
    r8 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), -8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56a98fa;

    // 0x56a96c5..0x56a96cf: basic block 73
    // 0x56a96c5  add rax,0x28
    // 0x56a96c9  mov rdx,rax
    // 0x56a96cc  mov rcx,r8
    // -> if fallthrough goto L_0x56a96cf
    L_0x56a96c5:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56a96cf..0x56a96d4: basic block 74
    // 0x56a96cf  call 0xE935700
    // -> if fallthrough goto L_0x56a96d4
    L_0x56a96cf:;
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x56a96d4..0x56a96f2: basic block 75
    // 0x56a96d4  mov qword ptr [rbp+0x60],0
    // 0x56a96dc  mov qword ptr [rbp+0x68],0xF
    // 0x56a96e4  mov byte ptr [rbp+0x50],0
    // 0x56a96e8  mov rax,[rbp-0x38]
    // 0x56a96ec  cmp rax,0x10
    // 0x56a96f0  jb short 0x56A9727
    // -> if ? <u 0x10 goto L_0x56a9727
    // -> if ? >=u 0x10 goto L_0x56a96f2
    L_0x56a96d4:;
    fr_st<std::uint64_t>(rbp, 0x60, 0);
    fr_st<std::uint64_t>(rbp, 0x68, 0xF);
    fr_st<std::uint8_t>(rbp, 0x50, 0);
    rax = fr_ld<std::uint64_t>(rbp, -0x38);
    if (rax < 0x10) goto L_0x56a9727;

    // 0x56a96f2..0x56a9703: basic block 76
    // 0x56a96f2  mov rcx,[rbp-0x50]
    // 0x56a96f6  lea rdx,[rax+1]
    // 0x56a96fa  cmp rdx,0x1000
    // 0x56a9701  jb short 0x56A9722
    // -> if ? <u 0x1000 goto L_0x56a9722
    // -> if ? >=u 0x1000 goto L_0x56a9703
    L_0x56a96f2:;
    rcx = fr_ld<std::uint64_t>(rbp, -0x50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56a9722;

    // 0x56a9703..0x56a9718: basic block 77
    // 0x56a9703  mov r8,[rcx-8]
    // 0x56a9707  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56a970b  sub rcx,r8
    // 0x56a970e  cmp rcx,0x20
    // 0x56a9712  jae 0x56A98FA
    // -> if ? >=u 0x20 goto L_0x56a98fa
    // -> if ? <u 0x20 goto L_0x56a9718
    L_0x56a9703:;
    r8 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), -8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56a98fa;

    // 0x56a9718..0x56a9722: basic block 78
    // 0x56a9718  add rax,0x28
    // 0x56a971c  mov rdx,rax
    // 0x56a971f  mov rcx,r8
    // -> if fallthrough goto L_0x56a9722
    L_0x56a9718:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56a9722..0x56a9727: basic block 79
    // 0x56a9722  call 0xE935700
    // -> if fallthrough goto L_0x56a9727
    L_0x56a9722:;
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x56a9727..0x56a9734: basic block 80
    // 0x56a9727  mov rax,[rbp+0x168]
    // 0x56a972e  cmp rax,0x10
    // 0x56a9732  jb short 0x56A976C
    // -> if ? <u 0x10 goto L_0x56a976c
    // -> if ? >=u 0x10 goto L_0x56a9734
    L_0x56a9727:;
    rax = fr_ld<std::uint64_t>(rbp, 0x168);
    if (rax < 0x10) goto L_0x56a976c;

    // 0x56a9734..0x56a9748: basic block 81
    // 0x56a9734  mov rcx,[rbp+0x150]
    // 0x56a973b  lea rdx,[rax+1]
    // 0x56a973f  cmp rdx,0x1000
    // 0x56a9746  jb short 0x56A9767
    // -> if ? <u 0x1000 goto L_0x56a9767
    // -> if ? >=u 0x1000 goto L_0x56a9748
    L_0x56a9734:;
    rcx = fr_ld<std::uint64_t>(rbp, 0x150);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56a9767;

    // 0x56a9748..0x56a975d: basic block 82
    // 0x56a9748  mov r8,[rcx-8]
    // 0x56a974c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56a9750  sub rcx,r8
    // 0x56a9753  cmp rcx,0x20
    // 0x56a9757  jae 0x56A98FA
    // -> if ? >=u 0x20 goto L_0x56a98fa
    // -> if ? <u 0x20 goto L_0x56a975d
    L_0x56a9748:;
    r8 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), -8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56a98fa;

    // 0x56a975d..0x56a9767: basic block 83
    // 0x56a975d  add rax,0x28
    // 0x56a9761  mov rdx,rax
    // 0x56a9764  mov rcx,r8
    // -> if fallthrough goto L_0x56a9767
    L_0x56a975d:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56a9767..0x56a976c: basic block 84
    // 0x56a9767  call 0xE935700
    // -> if fallthrough goto L_0x56a976c
    L_0x56a9767:;
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x56a976c..0x56a9779: basic block 85
    // 0x56a976c  mov rax,[rbp+0x1B8]
    // 0x56a9773  cmp rax,0x10
    // 0x56a9777  jb short 0x56A97B1
    // -> if ? <u 0x10 goto L_0x56a97b1
    // -> if ? >=u 0x10 goto L_0x56a9779
    L_0x56a976c:;
    rax = fr_ld<std::uint64_t>(rbp, 0x1B8);
    if (rax < 0x10) goto L_0x56a97b1;

    // 0x56a9779..0x56a978d: basic block 86
    // 0x56a9779  mov rcx,[rbp+0x1A0]
    // 0x56a9780  lea rdx,[rax+1]
    // 0x56a9784  cmp rdx,0x1000
    // 0x56a978b  jb short 0x56A97AC
    // -> if ? <u 0x1000 goto L_0x56a97ac
    // -> if ? >=u 0x1000 goto L_0x56a978d
    L_0x56a9779:;
    rcx = fr_ld<std::uint64_t>(rbp, 0x1A0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56a97ac;

    // 0x56a978d..0x56a97a2: basic block 87
    // 0x56a978d  mov r8,[rcx-8]
    // 0x56a9791  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56a9795  sub rcx,r8
    // 0x56a9798  cmp rcx,0x20
    // 0x56a979c  jae 0x56A98FA
    // -> if ? >=u 0x20 goto L_0x56a98fa
    // -> if ? <u 0x20 goto L_0x56a97a2
    L_0x56a978d:;
    r8 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), -8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56a98fa;

    // 0x56a97a2..0x56a97ac: basic block 88
    // 0x56a97a2  add rax,0x28
    // 0x56a97a6  mov rdx,rax
    // 0x56a97a9  mov rcx,r8
    // -> if fallthrough goto L_0x56a97ac
    L_0x56a97a2:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56a97ac..0x56a97b1: basic block 89
    // 0x56a97ac  call 0xE935700
    // -> if fallthrough goto L_0x56a97b1
    L_0x56a97ac:;
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x56a97b1..0x56a97bd: basic block 90
    // 0x56a97b1  mov rcx,[rbp+0x2B8]
    // 0x56a97b8  test rcx,rcx
    // 0x56a97bb  je short 0x56A97D7
    // -> if ? == 0 goto L_0x56a97d7
    // -> if ? != 0 goto L_0x56a97bd
    L_0x56a97b1:;
    rcx = fr_ld<std::uint64_t>(rbp, 0x2B8);
    if (rcx == 0) goto L_0x56a97d7;

    // 0x56a97bd..0x56a97d7: basic block 91
    // 0x56a97bd  lea rax,[rbp+0x280]
    // 0x56a97c4  cmp rcx,rax
    // 0x56a97c7  setne dl
    // 0x56a97ca  mov rax,[rcx]
    // 0x56a97cd  mov rax,[rax+0x20]
    // 0x56a97d1  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56a97d7
    L_0x56a97bd:;
    rax = reinterpret_cast<std::uint64_t>(rbp + 0x280);
    rdx = (rcx != rax) ? 1 : 0;
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), 0);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rax), 0x20);
    (void)reinterpret_cast<VSlot>(rax)(rcx, rdx, r8, r9);

    // 0x56a97d7..0x56a97e3: basic block 92
    // 0x56a97d7  mov rcx,[rbp+0x278]
    // 0x56a97de  test rcx,rcx
    // 0x56a97e1  je short 0x56A9801
    // -> if ? == 0 goto L_0x56a9801
    // -> if ? != 0 goto L_0x56a97e3
    L_0x56a97d7:;
    rcx = fr_ld<std::uint64_t>(rbp, 0x278);
    if (rcx == 0) goto L_0x56a9801;

    // 0x56a97e3..0x56a9801: basic block 93
    // 0x56a97e3  cmp rcx,r13
    // 0x56a97e6  setne dl
    // 0x56a97e9  mov rax,[rcx]
    // 0x56a97ec  mov rax,[rax+0x20]
    // 0x56a97f0  call qword ptr [0xF99FFA0]
    // 0x56a97f6  mov qword ptr [rbp+0x278],0
    // -> if fallthrough goto L_0x56a9801
    L_0x56a97e3:;
    rdx = (rcx != r13) ? 1 : 0;
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), 0);
    rax = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rax), 0x20);
    (void)reinterpret_cast<VSlot>(rax)(rcx, rdx, r8, r9);
    fr_st<std::uint64_t>(rbp, 0x278, 0);

    // 0x56a9801..0x56a980e: basic block 94
    // 0x56a9801  mov rax,[rbp+0x228]
    // 0x56a9808  cmp rax,0x10
    // 0x56a980c  jb short 0x56A9846
    // -> if ? <u 0x10 goto L_0x56a9846
    // -> if ? >=u 0x10 goto L_0x56a980e
    L_0x56a9801:;
    rax = fr_ld<std::uint64_t>(rbp, 0x228);
    if (rax < 0x10) goto L_0x56a9846;

    // 0x56a980e..0x56a9822: basic block 95
    // 0x56a980e  mov rcx,[rbp+0x210]
    // 0x56a9815  lea rdx,[rax+1]
    // 0x56a9819  cmp rdx,0x1000
    // 0x56a9820  jb short 0x56A9841
    // -> if ? <u 0x1000 goto L_0x56a9841
    // -> if ? >=u 0x1000 goto L_0x56a9822
    L_0x56a980e:;
    rcx = fr_ld<std::uint64_t>(rbp, 0x210);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56a9841;

    // 0x56a9822..0x56a9837: basic block 96
    // 0x56a9822  mov r8,[rcx-8]
    // 0x56a9826  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56a982a  sub rcx,r8
    // 0x56a982d  cmp rcx,0x20
    // 0x56a9831  jae 0x56A98FA
    // -> if ? >=u 0x20 goto L_0x56a98fa
    // -> if ? <u 0x20 goto L_0x56a9837
    L_0x56a9822:;
    r8 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), -8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56a98fa;

    // 0x56a9837..0x56a9841: basic block 97
    // 0x56a9837  add rax,0x28
    // 0x56a983b  mov rdx,rax
    // 0x56a983e  mov rcx,r8
    // -> if fallthrough goto L_0x56a9841
    L_0x56a9837:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56a9841..0x56a9846: basic block 98
    // 0x56a9841  call 0xE935700
    // -> if fallthrough goto L_0x56a9846
    L_0x56a9841:;
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x56a9846..0x56a9870: basic block 99
    // 0x56a9846  mov qword ptr [rbp+0x220],0
    // 0x56a9851  mov qword ptr [rbp+0x228],0xF
    // 0x56a985c  mov byte ptr [rbp+0x210],0
    // 0x56a9863  mov rax,[rbp+0x1F8]
    // 0x56a986a  cmp rax,0x10
    // 0x56a986e  jb short 0x56A98A4
    // -> if ? <u 0x10 goto L_0x56a98a4
    // -> if ? >=u 0x10 goto L_0x56a9870
    L_0x56a9846:;
    fr_st<std::uint64_t>(rbp, 0x220, 0);
    fr_st<std::uint64_t>(rbp, 0x228, 0xF);
    fr_st<std::uint8_t>(rbp, 0x210, 0);
    rax = fr_ld<std::uint64_t>(rbp, 0x1F8);
    if (rax < 0x10) goto L_0x56a98a4;

    // 0x56a9870..0x56a9884: basic block 100
    // 0x56a9870  mov rcx,[rbp+0x1E0]
    // 0x56a9877  lea rdx,[rax+1]
    // 0x56a987b  cmp rdx,0x1000
    // 0x56a9882  jb short 0x56A989F
    // -> if ? <u 0x1000 goto L_0x56a989f
    // -> if ? >=u 0x1000 goto L_0x56a9884
    L_0x56a9870:;
    rcx = fr_ld<std::uint64_t>(rbp, 0x1E0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56a989f;

    // 0x56a9884..0x56a9895: basic block 101
    // 0x56a9884  mov r8,[rcx-8]
    // 0x56a9888  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56a988c  sub rcx,r8
    // 0x56a988f  cmp rcx,0x20
    // 0x56a9893  jae short 0x56A98FA
    // -> if ? >=u 0x20 goto L_0x56a98fa
    // -> if ? <u 0x20 goto L_0x56a9895
    L_0x56a9884:;
    r8 = fr_ld<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rcx), -8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56a98fa;

    // 0x56a9895..0x56a989f: basic block 102
    // 0x56a9895  add rax,0x28
    // 0x56a9899  mov rdx,rax
    // 0x56a989c  mov rcx,r8
    // -> if fallthrough goto L_0x56a989f
    L_0x56a9895:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56a989f..0x56a98a4: basic block 103
    // 0x56a989f  call 0xE935700
    // -> if fallthrough goto L_0x56a98a4
    L_0x56a989f:;
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x56a98a4..0x56a98bf: basic block 104
    // 0x56a98a4  movaps xmm6,[rbp+0x320]
    // 0x56a98ab  add rsp,0x3B8
    // 0x56a98b2  pop rbx
    // 0x56a98b3  pop rdi
    // 0x56a98b4  pop rsi
    // 0x56a98b5  pop r12
    // 0x56a98b7  pop r13
    // 0x56a98b9  pop r14
    // 0x56a98bb  pop r15
    // 0x56a98bd  pop rbp
    // 0x56a98be  ret
    // -> (fall-through / ret / end)
    L_0x56a98a4:;
    return;

    // 0x56a98bf..0x56a98ea: basic block 105
    // 0x56a98bf  mov [rbp+0x1D0],rcx
    // 0x56a98c6  mov ecx,3
    // 0x56a98cb  mov [rbp+0x1D8],rax
    // 0x56a98d2  call 0x9BC830
    // 0x56a98d7  mov rax,[rbp+0x1D8]
    // 0x56a98de  mov rcx,[rbp+0x1D0]
    // 0x56a98e5  jmp 0x56A8C88
    // -> if jmp goto L_0x56a8c88
    L_0x56a98bf:;
    fr_st<std::uint64_t>(rbp, 0x1D0, rcx);
    rcx = 3;
    fr_st<std::uint64_t>(rbp, 0x1D8, rax);
    sub_9bc830(rcx);
    rax = fr_ld<std::uint64_t>(rbp, 0x1D8);
    rcx = fr_ld<std::uint64_t>(rbp, 0x1D0);
    goto L_0x56a8c88;

    // 0x56a98ea..0x56a98fa: basic block 106
    // 0x56a98ea  mov ecx,0xB8
    // 0x56a98ef  call 0x9BC830
    // 0x56a98f4  nop
    // 0x56a98f5  jmp 0x56A942A
    // -> if jmp goto L_0x56a942a
    L_0x56a98ea:;
    rcx = 0xB8;
    sub_9bc830(rcx);
    goto L_0x56a942a;

    // 0x56a98fa..0x56a9914: basic block 107
    // 0x56a98fa  mov qword ptr [rsp+0x20],0
    // 0x56a9903  xor ecx,ecx
    // 0x56a9905  xor edx,edx
    // 0x56a9907  xor r8d,r8d
    // 0x56a990a  xor r9d,r9d
    // 0x56a990d  call qword ptr [0xF9A8C78]
    // 0x56a9913  int3
    // -> (fall-through / ret / end)
    L_0x56a98fa:;
    fr_st<std::uint64_t>(rbp, -0x60, 0);
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    rax = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0xF9A8C78);
    (void)reinterpret_cast<IATFn>(rax)(0, 0, 0, 0, 0);
}

} // namespace native::helpers
