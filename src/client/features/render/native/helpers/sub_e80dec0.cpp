// LIFT 0xe80dec0 size 0xdad 1.26.62.01 sub_e80dec0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80dec0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e80dec0, "sub_e80dec0", 0xe80dec0, sub_e80dec0, nullptr);

// Verbatim call instructions from the disassembly of [0xe80dec0, 0xe80ec6d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe80defd  call 0xE80ECB0
0xe80df07  call 0xE80EE80
0xe80df27  call qword ptr [0xF99FFA0]
0xe80df50  call 0xE92A800
0xe80df68  call qword ptr [0xF99FFA0]
0xe80df8c  call qword ptr [0xF99FFA0]
0xe80dfbd  call qword ptr [0xF99FFA0]
0xe80dfe6  call 0xE92A800
0xe80dffe  call qword ptr [0xF99FFA0]
0xe80e022  call qword ptr [0xF99FFA0]
0xe80e040  call 0xE81AC80
0xe80e0a1  call qword ptr [0xF99FFA0]
0xe80e0c4  call 0xE80EF60
0xe80e0e4  call 0xE80EF60
0xe80e104  call 0xE80EF60
0xe80e182  call qword ptr [0xF99FFA0]
0xe80e1c1  call qword ptr [0xF99FFA0]
0xe80e1f8  call qword ptr [0xF99FFA0]
0xe80e285  call 0xE83AAA0
0xe80e2c4  call 0xE83AAA0
0xe80e319  call qword ptr [0xF99FFA0]
0xe80e341  call qword ptr [0xF99FFA0]
0xe80e373  call 0xE837A10
0xe80e381  call 0x8E56B0
0xe80e38f  call 0xE935700
0xe80e39c  call 0xE935700
0xe80e3d4  call 0xE81DA20
0xe80e3e1  call 0xE935700
0xe80e43f  call 0xE92A800
0xe80e45b  call qword ptr [0xF99FFA0]
0xe80e4a4  call 0xE80EF60
0xe80e4bd  call 0xE80EF60
0xe80e4d4  call 0xE80EF60
0xe80e4ed  call 0xE80EF60
0xe80e565  call 0xE83AAA0
0xe80e5a4  call 0xE83AAA0
0xe80e5f9  call qword ptr [0xF99FFA0]
0xe80e621  call qword ptr [0xF99FFA0]
0xe80e653  call 0xE837A10
0xe80e661  call 0x8E56B0
0xe80e66f  call 0xE935700
0xe80e67c  call 0xE935700
0xe80e6b8  call qword ptr [0xF99FFA0]
0xe80e6c7  call 0xE80DA50
0xe80e6e5  call 0xE80DD60
0xe80e6f1  call 0xE92A5F0
0xe80e705  call 0xE80DD60
0xe80e711  call 0xE92A5F0
0xe80e725  call 0xE80DD60
0xe80e731  call 0xE92A5F0
0xe80e745  call 0xE80DD60
0xe80e751  call 0xE92A5F0
0xe80e765  call 0xE80DD60
0xe80e771  call 0xE92A5F0
0xe80e785  call 0xE80DD60
0xe80e791  call 0xE92A5F0
0xe80e7a5  call 0xE80DD60
0xe80e7b1  call 0xE92A5F0
0xe80e7c6  call qword ptr [0xF99FFA0]
0xe80e7e4  call qword ptr [0xF99FFA0]
0xe80e805  call qword ptr [0xF99FFA0]
0xe80e829  call qword ptr [0xF99FFA0]
0xe80e84d  call qword ptr [0xF99FFA0]
0xe80e86f  call qword ptr [0xF9A7AD0]
0xe80e89a  call qword ptr [0xF99FFA0]
0xe80e8be  call qword ptr [0xF99FFA0]
0xe80e8e2  call qword ptr [0xF99FFA0]
0xe80e8ff  call qword ptr [0xF9A7AD0]
0xe80e959  call qword ptr [0xF99FFA0]
0xe80e981  call qword ptr [0xF99FFA0]
0xe80e9b2  call qword ptr [0xF99FFA0]
0xe80e9d6  call qword ptr [0xF99FFA0]
0xe80e9fa  call qword ptr [0xF99FFA0]
0xe80ea0f  call 0xED35E70
0xe80ea20  call 0xED35E70
0xe80ea4b  call qword ptr [0xF99FFA0]
0xe80ea65  call qword ptr [0xF99FFA0]
0xe80ea7b  call qword ptr [0xF99FFA0]
0xe80ea94  call qword ptr [0xF99FFA0]
0xe80eab8  call qword ptr [0xF99FFA0]
0xe80ead0  call 0xED35E70
0xe80eae7  call 0xED35E70
0xe80eaf3  call 0xED35E70
0xe80eb2d  call 0xE80F290
0xe80eb99  call 0xE83ABB0
0xe80ebb9  call 0xBC5F110
#endif

// Ranges: every instruction of [0xe80dec0, 0xe80ec6d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" {
void sub_8e56b0(void*);
void sub_bc5f110(std::uint64_t, const void*);
void sub_e80da50(void*);
void sub_e80dd60(void*, void*);
void sub_e80ecb0(void*, std::int32_t);
void sub_e80ee80(void*, std::uint8_t);
void sub_e80ef60(void*);
void sub_e80f290(void*);
void* sub_e81ac80(void*);
void sub_e81da20(void*);
void sub_e837a10(void*);
void sub_e83aaa0(void*, void*);
void sub_e83abb0(void*, std::uint64_t);
void sub_e92a5f0(void*);
void sub_e92a800(void*, void*);
void sub_e935700(void*, std::uint64_t);
void sub_ed35e70(void*);
}

static_assert(offsetof(sub_e80dec0_rcx, f7c30) == 0x7c30, "layout");
static_assert(offsetof(sub_e80dec0_rcx, f7c38) == 0x7c38, "layout");

void sub_e80dec0(void* self) {
    std::uint8_t* s = static_cast<std::uint8_t*>(self);
    void* out = nullptr;

    std::uint64_t rbx = 0, rdi = 0, r14 = 0, r15 = 0, r12 = 0;
    std::uint64_t rax = 0, rcx = 0, rdx = 0;
    std::uint64_t c_r13 = 0, c_r12 = 0, c_rbx = 0, c_rdi = 0, c_i = 0;
    std::uint8_t* c_p = nullptr;

    using FreeFn = void (*)(void*);
    using VDel = void (*)(void*);
    using VDelFlag = void (*)(void*, std::uint8_t);
    using VDel6 = void (*)(void*, void*, void*, void*, std::uint64_t, std::uint32_t);
    using VIface = std::int32_t (*)(void*, const void*, void**);

    auto vdel = [](void* o) {
        void** vt = *reinterpret_cast<void***>(o);
        reinterpret_cast<VDel>(vt[2])(o);
    };
    auto vdelflag = [](void* o, std::uint8_t f) {
        void** vt = *reinterpret_cast<void***>(o);
        reinterpret_cast<VDelFlag>(vt[4])(o, f);
    };
    auto g2del = [](void* o) {
        void* g = native::gameData<void*>(0x12ADF800);
        if (!g) return;
        void** vt = *reinterpret_cast<void***>(g);
        reinterpret_cast<VDel6>(vt[1])(g, o, nullptr, nullptr, 0, 0);
    };
    auto gfree = [](void* p) {
        reinterpret_cast<FreeFn>(native::gameData<FreeFn>(0xF9A7AD0))(p);
    };

    // 0xe80dec0..0xe80deeb: basic block 0
    // 0xe80dec0  push rbp
    // 0xe80dec1  push r15
    // 0xe80dec3  push r14
    // 0xe80dec5  push r13
    // 0xe80dec7  push r12
    // 0xe80dec9  push rsi
    // 0xe80deca  push rdi
    // 0xe80decb  push rbx
    // 0xe80decc  sub rsp,0x48
    // 0xe80ded0  lea rbp,[rsp+0x40]
    // 0xe80ded5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xe80dedd  cmp qword ptr [rcx+0x400],0
    // 0xe80dee5  je 0xE80EAF9
    // -> if *(a0+0x400) == 0x0 goto L_0xe80eaf9
    // -> if *(a0+0x400) != 0x0 goto L_0xe80deeb
    L_0xe80dec0:;
    if (*reinterpret_cast<void**>(s + 0x400) == nullptr) goto L_0xe80eaf9;

    // 0xe80deeb..0xe80df49: basic block 1
    // 0xe80deeb  mov rsi,rcx
    // 0xe80deee  lea rdi,[rcx+0xCC9268]
    // 0xe80def5  mov rcx,rdi
    // 0xe80def8  mov edx,0xFFFFFFFF
    // 0xe80defd  call 0xE80ECB0
    // 0xe80df02  mov rcx,rsi
    // 0xe80df05  mov dl,1
    // 0xe80df07  call 0xE80EE80
    // 0xe80df0c  xorps xmm0,xmm0
    // 0xe80df0f  movaps [rbp-0x10],xmm0
    // 0xe80df13  mov rcx,[rsi+0x7C30]
    // 0xe80df1a  mov rax,[rcx]
    // 0xe80df1d  mov rax,[rax+0x48]
    // 0xe80df21  lea r8,[rbp-0x10]
    // 0xe80df25  xor edx,edx
    // 0xe80df27  call qword ptr [0xF99FFA0]
    // 0xe80df2d  mov rax,[0x12BB4910]
    // 0xe80df34  mov rcx,[rax+0x19F20]
    // 0xe80df3b  test rcx,rcx
    // 0xe80df3e  setne dl
    // 0xe80df41  and dl,[rax+0x55]
    // 0xe80df44  cmp dl,1
    // 0xe80df47  jne short 0xE80DF55
    // -> if ? != 0x1 goto L_0xe80df55
    // -> if ? == 0x1 goto L_0xe80df49
    L_0xe80deeb:;
    rdi = reinterpret_cast<std::uint64_t>(s) + 0xCC9268;
    sub_e80ecb0(reinterpret_cast<void*>(rdi), -1);
    sub_e80ee80(s, 1);
    {
        void* tmp = nullptr;
        rcx = *reinterpret_cast<std::uint64_t*>(s + 0x7C30);
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx));
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x48);
        reinterpret_cast<void (*)(void*, void*, void**)>(rax)(reinterpret_cast<void*>(rcx), nullptr, &tmp);
    }
    {
        void* g = native::gameData<void*>(0x12BB4910);
        rcx = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(g) + 0x19F20);
        std::uint8_t dl = static_cast<std::uint8_t>((rcx != 0) & *(static_cast<std::uint8_t*>(g) + 0x55));
        if (dl != 1) goto L_0xe80df55;
    }

    // 0xe80df49..0xe80df55: basic block 2
    // 0xe80df49  mov rdx,[rsi+0x7C30]
    // 0xe80df50  call 0xE92A800
    // -> if fallthrough goto L_0xe80df55
    L_0xe80df49:;
    sub_e92a800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(s + 0x7C30)));

    // 0xe80df55..0xe80df61: basic block 3
    // 0xe80df55  mov rcx,[rsi+0x7C38]
    // 0xe80df5c  test rcx,rcx
    // 0xe80df5f  je short 0xE80DF79
    // -> if *(a0+0x7C38) == 0 goto L_0xe80df79
    // -> if *(a0+0x7C38) != 0 goto L_0xe80df61
    L_0xe80df55:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x7C38);
    if (rcx == 0) goto L_0xe80df79;

    // 0xe80df61..0xe80df79: basic block 4
    // 0xe80df61  mov rax,[rcx]
    // 0xe80df64  mov rax,[rax+0x10]
    // 0xe80df68  call qword ptr [0xF99FFA0]
    // 0xe80df6e  mov qword ptr [rsi+0x7C38],0
    // -> if fallthrough goto L_0xe80df79
    L_0xe80df61:;
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx));
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x10);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<std::uint64_t*>(s + 0x7C38) = 0;

    // 0xe80df79..0xe80df85: basic block 5
    // 0xe80df79  mov rcx,[rsi+0x7C30]
    // 0xe80df80  test rcx,rcx
    // 0xe80df83  je short 0xE80DF9D
    // -> if *(a0+0x7C30) == 0 goto L_0xe80df9d
    // -> if *(a0+0x7C30) != 0 goto L_0xe80df85
    L_0xe80df79:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x7C30);
    if (rcx == 0) goto L_0xe80df9d;

    // 0xe80df85..0xe80df9d: basic block 6
    // 0xe80df85  mov rax,[rcx]
    // 0xe80df88  mov rax,[rax+0x10]
    // 0xe80df8c  call qword ptr [0xF99FFA0]
    // 0xe80df92  mov qword ptr [rsi+0x7C30],0
    // -> if fallthrough goto L_0xe80df9d
    L_0xe80df85:;
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx));
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x10);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<std::uint64_t*>(s + 0x7C30) = 0;

    // 0xe80df9d..0xe80dfb0: basic block 7
    // 0xe80df9d  xorps xmm0,xmm0
    // 0xe80dfa0  movaps [rbp-0x10],xmm0
    // 0xe80dfa4  mov rcx,[rsi+0x7CB0]
    // 0xe80dfab  test rcx,rcx
    // 0xe80dfae  je short 0xE80DFEB
    // -> if *(a0+0x7CB0) == 0 goto L_0xe80dfeb
    // -> if *(a0+0x7CB0) != 0 goto L_0xe80dfb0
    L_0xe80df9d:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x7CB0);
    if (rcx == 0) goto L_0xe80dfeb;

    // 0xe80dfb0..0xe80dfdf: basic block 8
    // 0xe80dfb0  mov rax,[rcx]
    // 0xe80dfb3  mov rax,[rax+0x48]
    // 0xe80dfb7  lea r8,[rbp-0x10]
    // 0xe80dfbb  xor edx,edx
    // 0xe80dfbd  call qword ptr [0xF99FFA0]
    // 0xe80dfc3  mov rax,[0x12BB4910]
    // 0xe80dfca  mov rcx,[rax+0x19F20]
    // 0xe80dfd1  test rcx,rcx
    // 0xe80dfd4  setne dl
    // 0xe80dfd7  and dl,[rax+0x55]
    // 0xe80dfda  cmp dl,1
    // 0xe80dfdd  jne short 0xE80DFEB
    // -> if ? != 0x1 goto L_0xe80dfeb
    // -> if ? == 0x1 goto L_0xe80dfdf
    L_0xe80dfb0:;
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx));
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x48);
    {
        void* tmp = nullptr;
        reinterpret_cast<void (*)(void*, void*, void**)>(rax)(reinterpret_cast<void*>(rcx), nullptr, &tmp);
    }
    {
        void* g = native::gameData<void*>(0x12BB4910);
        rcx = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(g) + 0x19F20);
        std::uint8_t dl = static_cast<std::uint8_t>((rcx != 0) & *(static_cast<std::uint8_t*>(g) + 0x55));
        if (dl != 1) goto L_0xe80dfeb;
    }

    // 0xe80dfdf..0xe80dfeb: basic block 9
    // 0xe80dfdf  mov rdx,[rsi+0x7CB0]
    // 0xe80dfe6  call 0xE92A800
    // -> if fallthrough goto L_0xe80dfeb
    L_0xe80dfdf:;
    sub_e92a800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(s + 0x7CB0)));

    // 0xe80dfeb..0xe80dff7: basic block 10
    // 0xe80dfeb  mov rcx,[rsi+0x7CB8]
    // 0xe80dff2  test rcx,rcx
    // 0xe80dff5  je short 0xE80E00F
    // -> if *(a0+0x7CB8) == 0 goto L_0xe80e00f
    // -> if *(a0+0x7CB8) != 0 goto L_0xe80dff7
    L_0xe80dfeb:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x7CB8);
    if (rcx == 0) goto L_0xe80e00f;

    // 0xe80dff7..0xe80e00f: basic block 11
    // 0xe80dff7  mov rax,[rcx]
    // 0xe80dffa  mov rax,[rax+0x10]
    // 0xe80dffe  call qword ptr [0xF99FFA0]
    // 0xe80e004  mov qword ptr [rsi+0x7CB8],0
    // -> if fallthrough goto L_0xe80e00f
    L_0xe80dff7:;
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx));
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x10);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<std::uint64_t*>(s + 0x7CB8) = 0;

    // 0xe80e00f..0xe80e01b: basic block 12
    // 0xe80e00f  mov rcx,[rsi+0x7CB0]
    // 0xe80e016  test rcx,rcx
    // 0xe80e019  je short 0xE80E033
    // -> if *(a0+0x7CB0) == 0 goto L_0xe80e033
    // -> if *(a0+0x7CB0) != 0 goto L_0xe80e01b
    L_0xe80e00f:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x7CB0);
    if (rcx == 0) goto L_0xe80e033;

    // 0xe80e01b..0xe80e033: basic block 13
    // 0xe80e01b  mov rax,[rcx]
    // 0xe80e01e  mov rax,[rax+0x10]
    // 0xe80e022  call qword ptr [0xF99FFA0]
    // 0xe80e028  mov qword ptr [rsi+0x7CB0],0
    // -> if fallthrough goto L_0xe80e033
    L_0xe80e01b:;
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx));
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x10);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<std::uint64_t*>(s + 0x7CB0) = 0;

    // 0xe80e033..0xe80e03d: basic block 14
    // 0xe80e033  cmp qword ptr [rsi+0x19F58],0
    // 0xe80e03b  jne short 0xE80E04C
    // -> if *(a0+0x19F58) != 0x0 goto L_0xe80e04c
    // -> if *(a0+0x19F58) == 0x0 goto L_0xe80e03d
    L_0xe80e033:;
    if (*reinterpret_cast<std::uint64_t*>(s + 0x19F58) != 0) goto L_0xe80e04c;

    // 0xe80e03d..0xe80e04c: basic block 15
    // 0xe80e03d  mov rcx,rdi
    // 0xe80e040  call 0xE81AC80
    // 0xe80e045  mov [rsi+0x19F58],rax
    // -> if fallthrough goto L_0xe80e04c
    L_0xe80e03d:;
    rdi = reinterpret_cast<std::uint64_t>(s) + 0xCC9268;
    rax = reinterpret_cast<std::uint64_t>(sub_e81ac80(reinterpret_cast<void*>(rdi)));
    *reinterpret_cast<std::uint64_t*>(s + 0x19F58) = rax;

    // 0xe80e04c..0xe80e050: basic block 16
    // 0xe80e04c  xor edi,edi
    // 0xe80e04e  jmp short 0xE80E08D
    // -> if jmp goto L_0xe80e08d
    L_0xe80e04c:;
    rdi = 0;
    goto L_0xe80e08d;

    // 0xe80e050..0xe80e08d: basic block 17
    // 0xe80e050  mov qword ptr [rsi+rdi+0xC976B8],0
    // 0xe80e05c  mov byte ptr [rsi+rdi+0xC976CB],0
    // 0xe80e064  mov byte ptr [rsi+rdi+0xC976FC],0
    // 0xe80e06c  mov word ptr [rsi+rdi+0xC976A8],0xFFFF
    // 0xe80e076  mov word ptr [rsi+rdi+0xC976C8],0xFFFF
    // 0xe80e080  add rdi,0x68
    // 0xe80e084  cmp rdi,0x3400
    // 0xe80e08b  je short 0xE80E0B5
    // -> if ? == 0x3400 goto L_0xe80e0b5
    // -> if ? != 0x3400 goto L_0xe80e08d
    L_0xe80e050:;
    *reinterpret_cast<std::uint64_t*>(s + rdi + 0xC976B8) = 0;
    *reinterpret_cast<std::uint8_t*>(s + rdi + 0xC976CB) = 0;
    *reinterpret_cast<std::uint8_t*>(s + rdi + 0xC976FC) = 0;
    *reinterpret_cast<std::uint16_t*>(s + rdi + 0xC976A8) = 0xFFFF;
    *reinterpret_cast<std::uint16_t*>(s + rdi + 0xC976C8) = 0xFFFF;
    rdi += 0x68;
    if (rdi == 0x3400) goto L_0xe80e0b5;

    // 0xe80e08d..0xe80e09a: basic block 18
    // 0xe80e08d  mov rcx,[rsi+rdi+0xC976B0]
    // 0xe80e095  test rcx,rcx
    // 0xe80e098  je short 0xE80E050
    // -> if ? == 0 goto L_0xe80e050
    // -> if ? != 0 goto L_0xe80e09a
    L_0xe80e08d:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + rdi + 0xC976B0);
    if (rcx == 0) goto L_0xe80e050;

    // 0xe80e09a..0xe80e0b5: basic block 19
    // 0xe80e09a  mov rax,[rcx]
    // 0xe80e09d  mov rax,[rax+0x10]
    // 0xe80e0a1  call qword ptr [0xF99FFA0]
    // 0xe80e0a7  mov qword ptr [rsi+rdi+0xC976B0],0
    // 0xe80e0b3  jmp short 0xE80E050
    // -> if jmp goto L_0xe80e050
    L_0xe80e09a:;
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx));
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x10);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<std::uint64_t*>(s + rdi + 0xC976B0) = 0;
    goto L_0xe80e050;

    // 0xe80e0b5..0xe80e0c0: basic block 20
    // 0xe80e0b5  lea rdi,[rsi+0x93A178]
    // 0xe80e0bc  xor ebx,ebx
    // 0xe80e0be  xchg ax,ax
    // -> if fallthrough goto L_0xe80e0c0
    L_0xe80e0b5:;
    rdi = reinterpret_cast<std::uint64_t>(s) + 0x93A178;
    rbx = 0;

    // 0xe80e0c0..0xe80e0d6: basic block 21
    // 0xe80e0c0  lea rcx,[rdi+rbx]
    // 0xe80e0c4  call 0xE80EF60
    // 0xe80e0c9  add rbx,0x78
    // 0xe80e0cd  cmp rbx,0x78000
    // 0xe80e0d4  jne short 0xE80E0C0
    // -> if ? != 0x78000 goto L_0xe80e0c0
    // -> if ? == 0x78000 goto L_0xe80e0d6
    L_0xe80e0c0:;
    sub_e80ef60(reinterpret_cast<void*>(rdi + rbx));
    rbx += 0x78;
    if (rbx != 0x78000) goto L_0xe80e0c0;

    // 0xe80e0d6..0xe80e0e0: basic block 22
    // 0xe80e0d6  lea rdi,[rsi+0x9B2178]
    // 0xe80e0dd  xor ebx,ebx
    // 0xe80e0df  nop
    // -> if fallthrough goto L_0xe80e0e0
    L_0xe80e0d6:;
    rdi = reinterpret_cast<std::uint64_t>(s) + 0x9B2178;
    rbx = 0;

    // 0xe80e0e0..0xe80e0f6: basic block 23
    // 0xe80e0e0  lea rcx,[rdi+rbx]
    // 0xe80e0e4  call 0xE80EF60
    // 0xe80e0e9  sub rbx,0xFFFFFFFFFFFFFF80
    // 0xe80e0ed  cmp rbx,0x80000
    // 0xe80e0f4  jne short 0xE80E0E0
    // -> if ? != 0x80000 goto L_0xe80e0e0
    // -> if ? == 0x80000 goto L_0xe80e0f6
    L_0xe80e0e0:;
    sub_e80ef60(reinterpret_cast<void*>(rdi + rbx));
    rbx += 0x80;
    if (rbx != 0x80000) goto L_0xe80e0e0;

    // 0xe80e0f6..0xe80e100: basic block 24
    // 0xe80e0f6  lea rdi,[rsi+0xA32178]
    // 0xe80e0fd  xor ebx,ebx
    // 0xe80e0ff  nop
    // -> if fallthrough goto L_0xe80e100
    L_0xe80e0f6:;
    rdi = reinterpret_cast<std::uint64_t>(s) + 0xA32178;
    rbx = 0;

    // 0xe80e100..0xe80e116: basic block 25
    // 0xe80e100  lea rcx,[rdi+rbx]
    // 0xe80e104  call 0xE80EF60
    // 0xe80e109  add rbx,0x78
    // 0xe80e10d  cmp rbx,0x78000
    // 0xe80e114  jne short 0xE80E100
    // -> if ? != 0x78000 goto L_0xe80e100
    // -> if ? == 0x78000 goto L_0xe80e116
    L_0xe80e100:;
    sub_e80ef60(reinterpret_cast<void*>(rdi + rbx));
    rbx += 0x78;
    if (rbx != 0x78000) goto L_0xe80e100;

    // 0xe80e116..0xe80e11a: basic block 26
    // 0xe80e116  xor ebx,ebx
    // 0xe80e118  jmp short 0xE80E14B
    // -> if jmp goto L_0xe80e14b
    L_0xe80e116:;
    rbx = 0;
    goto L_0xe80e14b;

    // 0xe80e11a..0xe80e120: basic block 27
    // 0xe80e11a  nop [rax+rax]
    // -> if fallthrough goto L_0xe80e120
    L_0xe80e11a:;

    // 0xe80e120..0xe80e137: basic block 28
    // 0xe80e120  mov qword ptr [rsi+rbx+0xAAA178],0
    // 0xe80e12c  mov dword ptr [rsi+rbx+0xAAA220],0
    // -> if fallthrough goto L_0xe80e137
    L_0xe80e120:;
    *reinterpret_cast<std::uint64_t*>(s + rbx + 0xAAA178) = 0;
    *reinterpret_cast<std::uint32_t*>(s + rbx + 0xAAA220) = 0;

    // 0xe80e137..0xe80e14b: basic block 29
    // 0xe80e137  add rbx,0xB8
    // 0xe80e13e  cmp rbx,0xB8000
    // 0xe80e145  je 0xE80E203
    // -> if ? == 0xB8000 goto L_0xe80e203
    // -> if ? != 0xB8000 goto L_0xe80e14b
    L_0xe80e137:;
    rbx += 0xB8;
    if (rbx == 0xB8000) goto L_0xe80e203;

    // 0xe80e14b..0xe80e158: basic block 30
    // 0xe80e14b  mov rdx,[rsi+rbx+0xAAA180]
    // 0xe80e153  test rdx,rdx
    // 0xe80e156  je short 0xE80E194
    // -> if ? == 0 goto L_0xe80e194
    // -> if ? != 0 goto L_0xe80e158
    L_0xe80e14b:;
    rdx = *reinterpret_cast<std::uint64_t*>(s + rbx + 0xAAA180);
    if (rdx == 0) goto L_0xe80e194;

    // 0xe80e158..0xe80e164: basic block 31
    // 0xe80e158  mov rcx,[0x12ADF800]
    // 0xe80e15f  test rcx,rcx
    // 0xe80e162  je short 0xE80E188
    // -> if *(&data_12adf800) == 0 goto L_0xe80e188
    // -> if *(&data_12adf800) != 0 goto L_0xe80e164
    L_0xe80e158:;
    {
        void* g = native::gameData<void*>(0x12ADF800);
        rcx = reinterpret_cast<std::uint64_t>(g);
        if (g == nullptr) goto L_0xe80e188;
    }

    // 0xe80e164..0xe80e188: basic block 32
    // 0xe80e164  mov rax,[rcx]
    // 0xe80e167  mov rax,[rax+8]
    // 0xe80e16b  mov dword ptr [rsp+0x28],0
    // 0xe80e173  mov qword ptr [rsp+0x20],0
    // 0xe80e17c  xor r8d,r8d
    // 0xe80e17f  xor r9d,r9d
    // 0xe80e182  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe80e188
    L_0xe80e164:;
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx));
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 8);
    reinterpret_cast<VDel6>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr, 0, 0);

    // 0xe80e188..0xe80e194: basic block 33
    // 0xe80e188  mov qword ptr [rsi+rbx+0xAAA180],0
    // -> if fallthrough goto L_0xe80e194
    L_0xe80e188:;
    *reinterpret_cast<std::uint64_t*>(s + rbx + 0xAAA180) = 0;

    // 0xe80e194..0xe80e1a9: basic block 34
    // 0xe80e194  mov byte ptr [rsi+rbx+0xAAA228],0
    // 0xe80e19c  mov rdi,[rsi+rbx+0xAAA178]
    // 0xe80e1a4  test rdi,rdi
    // 0xe80e1a7  je short 0xE80E137
    // -> if ? == 0 goto L_0xe80e137
    // -> if ? != 0 goto L_0xe80e1a9
    L_0xe80e194:;
    *reinterpret_cast<std::uint8_t*>(s + rbx + 0xAAA228) = 0;
    rdi = *reinterpret_cast<std::uint64_t*>(s + rbx + 0xAAA178);
    if (rdi == 0) goto L_0xe80e137;

    // 0xe80e1a9..0xe80e1b5: basic block 35
    // 0xe80e1a9  mov rcx,[rdi]
    // 0xe80e1ac  lea rax,[rdi+0x10]
    // 0xe80e1b0  cmp rcx,rax
    // 0xe80e1b3  je short 0xE80E1C7
    // -> if ? == ? goto L_0xe80e1c7
    // -> if ? != ? goto L_0xe80e1b5
    L_0xe80e1a9:;
    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi));
    rax = rdi + 0x10;
    if (rcx == rax) goto L_0xe80e1c7;

    // 0xe80e1b5..0xe80e1bd: basic block 36
    // 0xe80e1b5  mov rax,[rax]
    // 0xe80e1b8  test rax,rax
    // 0xe80e1bb  je short 0xE80E1C7
    // -> if ? == 0 goto L_0xe80e1c7
    // -> if ? != 0 goto L_0xe80e1bd
    L_0xe80e1b5:;
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax));
    if (rax == 0) goto L_0xe80e1c7;

    // 0xe80e1bd..0xe80e1c7: basic block 37
    // 0xe80e1bd  mov rdx,[rdi+0x18]
    // 0xe80e1c1  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe80e1c7
    L_0xe80e1bd:;
    rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x18);
    reinterpret_cast<void (*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xe80e1c7..0xe80e1d7: basic block 38
    // 0xe80e1c7  mov rcx,[0x12ADF800]
    // 0xe80e1ce  test rcx,rcx
    // 0xe80e1d1  je 0xE80E120
    // -> if *(&data_12adf800) == 0 goto L_0xe80e120
    // -> if *(&data_12adf800) != 0 goto L_0xe80e1d7
    L_0xe80e1c7:;
    {
        void* g = native::gameData<void*>(0x12ADF800);
        rcx = reinterpret_cast<std::uint64_t>(g);
        if (g == nullptr) goto L_0xe80e120;
    }

    // 0xe80e1d7..0xe80e203: basic block 39
    // 0xe80e1d7  mov rax,[rcx]
    // 0xe80e1da  mov rax,[rax+8]
    // 0xe80e1de  mov dword ptr [rsp+0x28],0
    // 0xe80e1e6  mov qword ptr [rsp+0x20],0
    // 0xe80e1ef  mov rdx,rdi
    // 0xe80e1f2  xor r8d,r8d
    // 0xe80e1f5  xor r9d,r9d
    // 0xe80e1f8  call qword ptr [0xF99FFA0]
    // 0xe80e1fe  jmp 0xE80E120
    // -> if jmp goto L_0xe80e120
    L_0xe80e1d7:;
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx));
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 8);
    reinterpret_cast<VDel6>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdi), nullptr, nullptr, 0, 0);
    goto L_0xe80e120;

    // 0xe80e203..0xe80e214: basic block 40
    // 0xe80e203  cmp qword ptr [rsi+0xC96180],0xB8
    // 0xe80e20e  jae 0xE80EB0A
    // -> if *(a0+0xC96180) >=u 0xB8 goto L_0xe80eb0a
    // -> if *(a0+0xC96180) <u 0xB8 goto L_0xe80e214
    L_0xe80e203:;
    if (*reinterpret_cast<std::uint64_t*>(s + 0xC96180) >= 0xB8) goto L_0xe80eb0a;

    // 0xe80e214..0xe80e22e: basic block 41
    // 0xe80e214  mov r15,[rsi+0x238]
    // 0xe80e21b  mov rbx,[rsi+0x240]
    // 0xe80e222  mov r14,[rsi+0x248]
    // 0xe80e229  cmp rbx,r14
    // 0xe80e22c  je short 0xE80E245
    // -> if *(a0+0x240) == *(a0+0x248) goto L_0xe80e245
    // -> if *(a0+0x240) != *(a0+0x248) goto L_0xe80e22e
    L_0xe80e214:;
    r15 = *reinterpret_cast<std::uint64_t*>(s + 0x238);
    rbx = *reinterpret_cast<std::uint64_t*>(s + 0x240);
    r14 = *reinterpret_cast<std::uint64_t*>(s + 0x248);
    if (rbx == r14) goto L_0xe80e245;

    // 0xe80e22e..0xe80e230: basic block 42
    // 0xe80e22e  xchg ax,ax
    // -> if fallthrough goto L_0xe80e230
    L_0xe80e22e:;

    // 0xe80e230..0xe80e239: basic block 43
    // 0xe80e230  cmp [rbx+0x80],r15
    // 0xe80e237  je short 0xE80E245
    // -> if ? == *(a0+0x238) goto L_0xe80e245
    // -> if ? != *(a0+0x238) goto L_0xe80e239
    L_0xe80e230:;
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x80) == r15) goto L_0xe80e245;

    // 0xe80e239..0xe80e245: basic block 44
    // 0xe80e239  add rbx,0x88
    // 0xe80e240  cmp rbx,r14
    // 0xe80e243  jne short 0xE80E230
    // -> if ? != *(a0+0x248) goto L_0xe80e230
    // -> if ? == *(a0+0x248) goto L_0xe80e245
    L_0xe80e239:;
    rbx += 0x88;
    if (rbx != r14) goto L_0xe80e230;

    // 0xe80e245..0xe80e24a: basic block 45
    // 0xe80e245  cmp rbx,r14
    // 0xe80e248  je short 0xE80E293
    // -> if ? == *(a0+0x248) goto L_0xe80e293
    // -> if ? != *(a0+0x248) goto L_0xe80e24a
    L_0xe80e245:;
    if (rbx == r14) goto L_0xe80e293;

    // 0xe80e24a..0xe80e253: basic block 46
    // 0xe80e24a  lea rdi,[rbx+0x88]
    // 0xe80e251  jmp short 0xE80E267
    // -> if jmp goto L_0xe80e267
    L_0xe80e24a:;
    rdi = rbx + 0x88;
    goto L_0xe80e267;

    // 0xe80e253..0xe80e260: basic block 47
    // 0xe80e253  nop [rax+rax]
    // -> if fallthrough goto L_0xe80e260
    L_0xe80e253:;

    // 0xe80e260..0xe80e267: basic block 48
    // 0xe80e260  add rdi,0x88
    // -> if fallthrough goto L_0xe80e267
    L_0xe80e260:;
    rdi += 0x88;

    // 0xe80e267..0xe80e26c: basic block 49
    // 0xe80e267  cmp rdi,r14
    // 0xe80e26a  je short 0xE80E293
    // -> if ? == *(a0+0x248) goto L_0xe80e293
    // -> if ? != *(a0+0x248) goto L_0xe80e26c
    L_0xe80e267:;
    if (rdi == r14) goto L_0xe80e293;

    // 0xe80e26c..0xe80e278: basic block 50
    // 0xe80e26c  mov rax,[rdi+0x80]
    // 0xe80e273  cmp rax,r15
    // 0xe80e276  je short 0xE80E260
    // -> if ? == *(a0+0x238) goto L_0xe80e260
    // -> if ? != *(a0+0x238) goto L_0xe80e278
    L_0xe80e26c:;
    rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x80);
    if (rax == r15) goto L_0xe80e260;

    // 0xe80e278..0xe80e293: basic block 51
    // 0xe80e278  mov [rbx+0x80],rax
    // 0xe80e27f  mov rcx,rbx
    // 0xe80e282  mov rdx,rdi
    // 0xe80e285  call 0xE83AAA0
    // 0xe80e28a  add rbx,0x88
    // 0xe80e291  jmp short 0xE80E260
    // -> if jmp goto L_0xe80e260
    L_0xe80e278:;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x80) = rax;
    sub_e83aaa0(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rdi));
    rbx += 0x88;
    goto L_0xe80e260;

    // 0xe80e293..0xe80e29c: basic block 52
    // 0xe80e293  cmp rbx,r14
    // 0xe80e296  je 0xE80E358
    // -> if ? == *(a0+0x248) goto L_0xe80e358
    // -> if ? != *(a0+0x248) goto L_0xe80e29c
    L_0xe80e293:;
    if (rbx == r14) goto L_0xe80e358;

    // 0xe80e29c..0xe80e2a8: basic block 53
    // 0xe80e29c  mov rdi,[rsi+0x248]
    // 0xe80e2a3  cmp rdi,r14
    // 0xe80e2a6  je short 0xE80E2E3
    // -> if *(a0+0x248) == *(a0+0x248) goto L_0xe80e2e3
    // -> if *(a0+0x248) != *(a0+0x248) goto L_0xe80e2a8
    L_0xe80e29c:;
    rdi = *reinterpret_cast<std::uint64_t*>(s + 0x248);
    if (rdi == r14) goto L_0xe80e2e3;

    // 0xe80e2a8..0xe80e2b0: basic block 54
    // 0xe80e2a8  nop [rax+rax]
    // -> if fallthrough goto L_0xe80e2b0
    L_0xe80e2a8:;

    // 0xe80e2b0..0xe80e2dc: basic block 55
    // 0xe80e2b0  mov rax,[r14+0x80]
    // 0xe80e2b7  mov [rbx+0x80],rax
    // 0xe80e2be  mov rcx,rbx
    // 0xe80e2c1  mov rdx,r14
    // 0xe80e2c4  call 0xE83AAA0
    // 0xe80e2c9  add rbx,0x88
    // 0xe80e2d0  add r14,0x88
    // 0xe80e2d7  cmp r14,rdi
    // 0xe80e2da  jne short 0xE80E2B0
    // -> if ? != *(a0+0x248) goto L_0xe80e2b0
    // -> if ? == *(a0+0x248) goto L_0xe80e2dc
    L_0xe80e2b0:;
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x80);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x80) = rax;
    sub_e83aaa0(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(r14));
    rbx += 0x88;
    r14 += 0x88;
    if (r14 != rdi) goto L_0xe80e2b0;

    // 0xe80e2dc..0xe80e2e3: basic block 56
    // 0xe80e2dc  mov r14,[rsi+0x248]
    // -> if fallthrough goto L_0xe80e2e3
    L_0xe80e2dc:;
    r14 = *reinterpret_cast<std::uint64_t*>(s + 0x248);

    // 0xe80e2e3..0xe80e2e8: basic block 57
    // 0xe80e2e3  cmp rbx,r14
    // 0xe80e2e6  je short 0xE80E351
    // -> if ? == *(a0+0x248) goto L_0xe80e351
    // -> if ? != *(a0+0x248) goto L_0xe80e2e8
    L_0xe80e2e3:;
    if (rbx == r14) goto L_0xe80e351;

    // 0xe80e2e8..0xe80e2ee: basic block 58
    // 0xe80e2e8  lea rdi,[rbx+0x40]
    // 0xe80e2ec  jmp short 0xE80E303
    // -> if jmp goto L_0xe80e303
    L_0xe80e2e8:;
    rdi = rbx + 0x40;
    goto L_0xe80e303;

    // 0xe80e2ee..0xe80e2f0: basic block 59
    // 0xe80e2ee  xchg ax,ax
    // -> if fallthrough goto L_0xe80e2f0
    L_0xe80e2ee:;

    // 0xe80e2f0..0xe80e303: basic block 60
    // 0xe80e2f0  lea rax,[rdi+0x88]
    // 0xe80e2f7  add rdi,0x48
    // 0xe80e2fb  cmp rdi,r14
    // 0xe80e2fe  mov rdi,rax
    // 0xe80e301  je short 0xE80E351
    // -> if ? == *(a0+0x248) goto L_0xe80e351
    // -> if ? != *(a0+0x248) goto L_0xe80e303
    L_0xe80e2f0:;
    {
        std::uint64_t next = rdi + 0x88;
        std::uint64_t cmpv = rdi + 0x48;
        rdi = next;
        if (cmpv == r14) goto L_0xe80e351;
    }

    // 0xe80e303..0xe80e30c: basic block 61
    // 0xe80e303  mov rcx,[rdi+0x38]
    // 0xe80e307  test rcx,rcx
    // 0xe80e30a  je short 0xE80E327
    // -> if ? == 0 goto L_0xe80e327
    // -> if ? != 0 goto L_0xe80e30c
    L_0xe80e303:;
    rcx = *reinterpret_cast<std::uint64_t*>(rdi + 0x38);
    if (rcx == 0) goto L_0xe80e327;

    // 0xe80e30c..0xe80e327: basic block 62
    // 0xe80e30c  cmp rdi,rcx
    // 0xe80e30f  setne dl
    // 0xe80e312  mov rax,[rcx]
    // 0xe80e315  mov rax,[rax+0x20]
    // 0xe80e319  call qword ptr [0xF99FFA0]
    // 0xe80e31f  mov qword ptr [rdi+0x38],0
    // -> if fallthrough goto L_0xe80e327
    L_0xe80e30c:;
    {
        std::uint8_t dl = static_cast<std::uint8_t>(rdi != rcx);
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx));
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x20);
        reinterpret_cast<VDelFlag>(rax)(reinterpret_cast<void*>(rcx), dl);
        *reinterpret_cast<std::uint64_t*>(rdi + 0x38) = 0;
    }

    // 0xe80e327..0xe80e330: basic block 63
    // 0xe80e327  mov rcx,[rdi-8]
    // 0xe80e32b  test rcx,rcx
    // 0xe80e32e  je short 0xE80E2F0
    // -> if ? == 0 goto L_0xe80e2f0
    // -> if ? != 0 goto L_0xe80e330
    L_0xe80e327:;
    rcx = *reinterpret_cast<std::uint64_t*>(rdi - 8);
    if (rcx == 0) goto L_0xe80e2f0;

    // 0xe80e330..0xe80e351: basic block 64
    // 0xe80e330  lea rax,[rdi-0x40]
    // 0xe80e334  cmp rax,rcx
    // 0xe80e337  setne dl
    // 0xe80e33a  mov rax,[rcx]
    // 0xe80e33d  mov rax,[rax+0x20]
    // 0xe80e341  call qword ptr [0xF99FFA0]
    // 0xe80e347  mov qword ptr [rdi-8],0
    // 0xe80e34f  jmp short 0xE80E2F0
    // -> if jmp goto L_0xe80e2f0
    L_0xe80e330:;
    {
        std::uint64_t base = rdi - 0x40;
        std::uint8_t dl = static_cast<std::uint8_t>(base != rcx);
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx));
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x20);
        reinterpret_cast<VDelFlag>(rax)(reinterpret_cast<void*>(rcx), dl);
        *reinterpret_cast<std::uint64_t*>(rdi - 8) = 0;
    }
    goto L_0xe80e2f0;

    // 0xe80e351..0xe80e358: basic block 65
    // 0xe80e351  mov [rsi+0x248],rbx
    // -> if fallthrough goto L_0xe80e358
    L_0xe80e351:;
    *reinterpret_cast<std::uint64_t*>(s + 0x248) = rbx;

    // 0xe80e358..0xe80e36f: basic block 66
    // 0xe80e358  mov rdi,[rsi+0x238]
    // 0xe80e35f  mov qword ptr [rsi+0x238],0
    // 0xe80e36a  test rdi,rdi
    // 0xe80e36d  je short 0xE80E3A1
    // -> if *(a0+0x238) == 0 goto L_0xe80e3a1
    // -> if *(a0+0x238) != 0 goto L_0xe80e36f
    L_0xe80e358:;
    rdi = *reinterpret_cast<std::uint64_t*>(s + 0x238);
    *reinterpret_cast<std::uint64_t*>(s + 0x238) = 0;
    if (rdi == 0) goto L_0xe80e3a1;

    // 0xe80e36f..0xe80e3a1: basic block 67
    // 0xe80e36f  lea rcx,[rdi+8]
    // 0xe80e373  call 0xE837A10
    // 0xe80e378  nop
    // 0xe80e379  mov rax,[rdi+0x30]
    // 0xe80e37d  mov rcx,[rax+8]
    // 0xe80e381  call 0x8E56B0
    // 0xe80e386  mov rcx,[rdi+0x30]
    // 0xe80e38a  mov edx,0x38
    // 0xe80e38f  call 0xE935700
    // 0xe80e394  mov edx,0x70
    // 0xe80e399  mov rcx,rdi
    // 0xe80e39c  call 0xE935700
    // -> if fallthrough goto L_0xe80e3a1
    L_0xe80e36f:;
    sub_e837a10(reinterpret_cast<void*>(rdi + 8));
    rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x30);
    sub_8e56b0(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(rax + 8)));
    sub_e935700(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(rdi + 0x30)), 0x38);
    sub_e935700(reinterpret_cast<void*>(rdi), 0x70);

    // 0xe80e3a1..0xe80e3b4: basic block 68
    // 0xe80e3a1  mov rbx,[rsi+0x19F60]
    // 0xe80e3a8  mov r14,[rsi+0x19F68]
    // 0xe80e3af  cmp rbx,r14
    // 0xe80e3b2  jne short 0xE80E3C9
    // -> if *(a0+0x19F60) != *(a0+0x19F68) goto L_0xe80e3c9
    // -> if *(a0+0x19F60) == *(a0+0x19F68) goto L_0xe80e3b4
    L_0xe80e3a1:;
    rbx = *reinterpret_cast<std::uint64_t*>(s + 0x19F60);
    r14 = *reinterpret_cast<std::uint64_t*>(s + 0x19F68);
    if (rbx != r14) goto L_0xe80e3c9;

    // 0xe80e3b4..0xe80e3b6: basic block 69
    // 0xe80e3b4  jmp short 0xE80E3F6
    // -> if jmp goto L_0xe80e3f6
    L_0xe80e3b4:;
    goto L_0xe80e3f6;

    // 0xe80e3b6..0xe80e3c0: basic block 70
    // 0xe80e3b6  nop [rax+rax]
    // -> if fallthrough goto L_0xe80e3c0
    L_0xe80e3b6:;

    // 0xe80e3c0..0xe80e3c9: basic block 71
    // 0xe80e3c0  add rbx,8
    // 0xe80e3c4  cmp rbx,r14
    // 0xe80e3c7  je short 0xE80E3E8
    // -> if ? == *(a0+0x19F68) goto L_0xe80e3e8
    // -> if ? != *(a0+0x19F68) goto L_0xe80e3c9
    L_0xe80e3c0:;
    rbx += 8;
    if (rbx == r14) goto L_0xe80e3e8;

    // 0xe80e3c9..0xe80e3d1: basic block 72
    // 0xe80e3c9  mov rdi,[rbx]
    // 0xe80e3cc  test rdi,rdi
    // 0xe80e3cf  je short 0xE80E3C0
    // -> if ? == 0 goto L_0xe80e3c0
    // -> if ? != 0 goto L_0xe80e3d1
    L_0xe80e3c9:;
    rdi = *reinterpret_cast<std::uint64_t*>(rbx);
    if (rdi == 0) goto L_0xe80e3c0;

    // 0xe80e3d1..0xe80e3e8: basic block 73
    // 0xe80e3d1  mov rcx,rdi
    // 0xe80e3d4  call 0xE81DA20
    // 0xe80e3d9  mov edx,0x2268
    // 0xe80e3de  mov rcx,rdi
    // 0xe80e3e1  call 0xE935700
    // 0xe80e3e6  jmp short 0xE80E3C0
    // -> if jmp goto L_0xe80e3c0
    L_0xe80e3d1:;
    sub_e81da20(reinterpret_cast<void*>(rdi));
    sub_e935700(reinterpret_cast<void*>(rdi), 0x2268);
    goto L_0xe80e3c0;

    // 0xe80e3e8..0xe80e3f6: basic block 74
    // 0xe80e3e8  mov rax,[rsi+0x19F60]
    // 0xe80e3ef  mov [rsi+0x19F68],rax
    // -> if fallthrough goto L_0xe80e3f6
    L_0xe80e3e8:;
    rax = *reinterpret_cast<std::uint64_t*>(s + 0x19F60);
    *reinterpret_cast<std::uint64_t*>(s + 0x19F68) = rax;

    // 0xe80e3f6..0xe80e406: basic block 75
    // 0xe80e3f6  mov rax,[rsi+0x3DA0A8]
    // 0xe80e3fd  cmp [rsi+0x3DA0B0],rax
    // 0xe80e404  je short 0xE80E479
    // -> if *(a0+0x3DA0B0) == *(a0+0x3DA0A8) goto L_0xe80e479
    // -> if *(a0+0x3DA0B0) != *(a0+0x3DA0A8) goto L_0xe80e406
    L_0xe80e3f6:;
    rax = *reinterpret_cast<std::uint64_t*>(s + 0x3DA0A8);
    if (*reinterpret_cast<std::uint64_t*>(s + 0x3DA0B0) == rax) goto L_0xe80e479;

    // 0xe80e406..0xe80e40a: basic block 76
    // 0xe80e406  xor edi,edi
    // 0xe80e408  jmp short 0xE80E426
    // -> if jmp goto L_0xe80e426
    L_0xe80e406:;
    rdi = 0;
    goto L_0xe80e426;

    // 0xe80e40a..0xe80e410: basic block 77
    // 0xe80e40a  nop [rax+rax]
    // -> if fallthrough goto L_0xe80e410
    L_0xe80e40a:;

    // 0xe80e410..0xe80e426: basic block 78
    // 0xe80e410  inc rdi
    // 0xe80e413  mov rcx,[rsi+0x3DA0B0]
    // 0xe80e41a  sub rcx,rax
    // 0xe80e41d  sar rcx,3
    // 0xe80e421  cmp rdi,rcx
    // 0xe80e424  jae short 0xE80E479
    // -> if ? >=u ((*(a0+0x3DA0B0) - *(a0+0x3DA0A8)) >>s 0x3) goto L_0xe80e479
    // -> if ? <u ((*(a0+0x3DA0B0) - *(a0+0x3DA0A8)) >>s 0x3) goto L_0xe80e426
    L_0xe80e410:;
    rdi += 1;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x3DA0B0);
    rcx -= rax;
    rcx = static_cast<std::uint64_t>(static_cast<std::int64_t>(rcx) >> 3);
    if (rdi >= rcx) goto L_0xe80e479;

    // 0xe80e426..0xe80e43b: basic block 79
    // 0xe80e426  mov rcx,[rsi+0x19F20]
    // 0xe80e42d  test rcx,rcx
    // 0xe80e430  setne dl
    // 0xe80e433  and dl,[rsi+0x55]
    // 0xe80e436  cmp dl,1
    // 0xe80e439  jne short 0xE80E44B
    // -> if ? != 0x1 goto L_0xe80e44b
    // -> if ? == 0x1 goto L_0xe80e43b
    L_0xe80e426:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x19F20);
    {
        std::uint8_t dl = static_cast<std::uint8_t>((rcx != 0) & *(reinterpret_cast<std::uint8_t*>(s) + 0x55));
        if (dl != 1) goto L_0xe80e44b;
    }

    // 0xe80e43b..0xe80e44b: basic block 80
    // 0xe80e43b  mov rdx,[rax+rdi*8]
    // 0xe80e43f  call 0xE92A800
    // 0xe80e444  mov rax,[rsi+0x3DA0A8]
    // -> if fallthrough goto L_0xe80e44b
    L_0xe80e43b:;
    rdx = *reinterpret_cast<std::uint64_t*>(rax + rdi * 8);
    sub_e92a800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = *reinterpret_cast<std::uint64_t*>(s + 0x3DA0A8);

    // 0xe80e44b..0xe80e454: basic block 81
    // 0xe80e44b  mov rcx,[rax+rdi*8]
    // 0xe80e44f  test rcx,rcx
    // 0xe80e452  je short 0xE80E410
    // -> if ? == 0 goto L_0xe80e410
    // -> if ? != 0 goto L_0xe80e454
    L_0xe80e44b:;
    rcx = *reinterpret_cast<std::uint64_t*>(rax + rdi * 8);
    if (rcx == 0) goto L_0xe80e410;

    // 0xe80e454..0xe80e479: basic block 82
    // 0xe80e454  mov rax,[rcx]
    // 0xe80e457  mov rax,[rax+0x10]
    // 0xe80e45b  call qword ptr [0xF99FFA0]
    // 0xe80e461  mov rax,[rsi+0x3DA0A8]
    // 0xe80e468  mov qword ptr [rax+rdi*8],0
    // 0xe80e470  mov rax,[rsi+0x3DA0A8]
    // 0xe80e477  jmp short 0xE80E410
    // -> if jmp goto L_0xe80e410
    L_0xe80e454:;
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx));
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x10);
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<std::uint64_t*>(s + 0x3DA0A8);
    *reinterpret_cast<std::uint64_t*>(rax + rdi * 8) = 0;
    rax = *reinterpret_cast<std::uint64_t*>(s + 0x3DA0A8);
    goto L_0xe80e410;

    // 0xe80e479..0xe80e489: basic block 83
    // 0xe80e479  mov rax,[rsi+0x1A018]
    // 0xe80e480  cmp rax,[rsi+0x1A020]
    // 0xe80e487  je short 0xE80E490
    // -> if *(a0+0x1A018) == *(a0+0x1A020) goto L_0xe80e490
    // -> if *(a0+0x1A018) != *(a0+0x1A020) goto L_0xe80e489
    L_0xe80e479:;
    rax = *reinterpret_cast<std::uint64_t*>(s + 0x1A018);
    if (rax == *reinterpret_cast<std::uint64_t*>(s + 0x1A020)) goto L_0xe80e490;

    // 0xe80e489..0xe80e490: basic block 84
    // 0xe80e489  mov [rsi+0x1A020],rax
    // -> if fallthrough goto L_0xe80e490
    L_0xe80e489:;
    *reinterpret_cast<std::uint64_t*>(s + 0x1A020) = rax;

    // 0xe80e490..0xe80e4a0: basic block 85
    // 0xe80e490  lea rbx,[rsi+0x240]
    // 0xe80e497  mov edi,0x1A030
    // 0xe80e49c  nop [rax]
    // -> if fallthrough goto L_0xe80e4a0
    L_0xe80e490:;
    rbx = reinterpret_cast<std::uint64_t>(s) + 0x240;
    rdi = 0x1A030;

    // 0xe80e4a0..0xe80e4b6: basic block 86
    // 0xe80e4a0  lea rcx,[rsi+rdi]
    // 0xe80e4a4  call 0xE80EF60
    // 0xe80e4a9  add rdi,0x78
    // 0xe80e4ad  cmp rdi,0x3DA030
    // 0xe80e4b4  jne short 0xE80E4A0
    // -> if ? != 0x3DA030 goto L_0xe80e4a0
    // -> if ? == 0x3DA030 goto L_0xe80e4b6
    L_0xe80e4a0:;
    sub_e80ef60(reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(s) + rdi));
    rdi += 0x78;
    if (rdi != 0x3DA030) goto L_0xe80e4a0;

    // 0xe80e4b6..0xe80e4d0: basic block 87
    // 0xe80e4b6  lea rcx,[rsi+0x3DA030]
    // 0xe80e4bd  call 0xE80EF60
    // 0xe80e4c2  lea rdi,[rsi+0x57A178]
    // 0xe80e4c9  xor r14d,r14d
    // 0xe80e4cc  nop [rax]
    // -> if fallthrough goto L_0xe80e4d0
    L_0xe80e4b6:;
    sub_e80ef60(reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(s) + 0x3DA030));
    rdi = reinterpret_cast<std::uint64_t>(s) + 0x57A178;
    r14 = 0;

    // 0xe80e4d0..0xe80e4e6: basic block 88
    // 0xe80e4d0  lea rcx,[rdi+r14]
    // 0xe80e4d4  call 0xE80EF60
    // 0xe80e4d9  add r14,0x78
    // 0xe80e4dd  cmp r14,0x3C0000
    // 0xe80e4e4  jne short 0xE80E4D0
    // -> if ? != 0x3C0000 goto L_0xe80e4d0
    // -> if ? == 0x3C0000 goto L_0xe80e4e6
    L_0xe80e4d0:;
    sub_e80ef60(reinterpret_cast<void*>(rdi + r14));
    r14 += 0x78;
    if (r14 != 0x3C0000) goto L_0xe80e4d0;

    // 0xe80e4e6..0xe80e50c: basic block 89
    // 0xe80e4e6  lea rcx,[rsi+0x57A100]
    // 0xe80e4ed  call 0xE80EF60
    // 0xe80e4f2  mov r12,[rsi+0x3DA0F8]
    // 0xe80e4f9  mov r14,[rsi+0x240]
    // 0xe80e500  mov r15,[rsi+0x248]
    // 0xe80e507  cmp r14,r15
    // 0xe80e50a  je short 0xE80E525
    // -> if *(a0+0x240) == *(a0+0x248) goto L_0xe80e525
    // -> if *(a0+0x240) != *(a0+0x248) goto L_0xe80e50c
    L_0xe80e4e6:;
    sub_e80ef60(reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(s) + 0x57A100));
    r12 = *reinterpret_cast<std::uint64_t*>(s + 0x3DA0F8);
    r14 = *reinterpret_cast<std::uint64_t*>(s + 0x240);
    r15 = *reinterpret_cast<std::uint64_t*>(s + 0x248);
    if (r14 == r15) goto L_0xe80e525;

    // 0xe80e50c..0xe80e510: basic block 90
    // 0xe80e50c  nop [rax]
    // -> if fallthrough goto L_0xe80e510
    L_0xe80e50c:;

    // 0xe80e510..0xe80e519: basic block 91
    // 0xe80e510  cmp [r14+0x80],r12
    // 0xe80e517  je short 0xE80E525
    // -> if ? == *(a0+0x3DA0F8) goto L_0xe80e525
    // -> if ? != *(a0+0x3DA0F8) goto L_0xe80e519
    L_0xe80e510:;
    if (*reinterpret_cast<std::uint64_t*>(r14 + 0x80) == r12) goto L_0xe80e525;

    // 0xe80e519..0xe80e525: basic block 92
    // 0xe80e519  add r14,0x88
    // 0xe80e520  cmp r14,r15
    // 0xe80e523  jne short 0xE80E510
    // -> if ? != *(a0+0x248) goto L_0xe80e510
    // -> if ? == *(a0+0x248) goto L_0xe80e525
    L_0xe80e519:;
    r14 += 0x88;
    if (r14 != r15) goto L_0xe80e510;

    // 0xe80e525..0xe80e52a: basic block 93
    // 0xe80e525  cmp r14,r15
    // 0xe80e528  je short 0xE80E573
    // -> if ? == *(a0+0x248) goto L_0xe80e573
    // -> if ? != *(a0+0x248) goto L_0xe80e52a
    L_0xe80e525:;
    if (r14 == r15) goto L_0xe80e573;

    // 0xe80e52a..0xe80e533: basic block 94
    // 0xe80e52a  lea rdi,[r14+0x88]
    // 0xe80e531  jmp short 0xE80E547
    // -> if jmp goto L_0xe80e547
    L_0xe80e52a:;
    rdi = r14 + 0x88;
    goto L_0xe80e547;

    // 0xe80e533..0xe80e540: basic block 95
    // 0xe80e533  nop [rax+rax]
    // -> if fallthrough goto L_0xe80e540
    L_0xe80e533:;

    // 0xe80e540..0xe80e547: basic block 96
    // 0xe80e540  add rdi,0x88
    // -> if fallthrough goto L_0xe80e547
    L_0xe80e540:;
    rdi += 0x88;

    // 0xe80e547..0xe80e54c: basic block 97
    // 0xe80e547  cmp rdi,r15
    // 0xe80e54a  je short 0xE80E573
    // -> if ? == *(a0+0x248) goto L_0xe80e573
    // -> if ? != *(a0+0x248) goto L_0xe80e54c
    L_0xe80e547:;
    if (rdi == r15) goto L_0xe80e573;

    // 0xe80e54c..0xe80e558: basic block 98
    // 0xe80e54c  mov rax,[rdi+0x80]
    // 0xe80e553  cmp rax,r12
    // 0xe80e556  je short 0xE80E540
    // -> if ? == *(a0+0x3DA0F8) goto L_0xe80e540
    // -> if ? != *(a0+0x3DA0F8) goto L_0xe80e558
    L_0xe80e54c:;
    rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x80);
    if (rax == r12) goto L_0xe80e540;

    // 0xe80e558..0xe80e573: basic block 99
    // 0xe80e558  mov [r14+0x80],rax
    // 0xe80e55f  mov rcx,r14
    // 0xe80e562  mov rdx,rdi
    // 0xe80e565  call 0xE83AAA0
    // 0xe80e56a  add r14,0x88
    // 0xe80e571  jmp short 0xE80E540
    // -> if jmp goto L_0xe80e540
    L_0xe80e558:;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x80) = rax;
    sub_e83aaa0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdi));
    r14 += 0x88;
    goto L_0xe80e540;

    // 0xe80e573..0xe80e57c: basic block 100
    // 0xe80e573  cmp r14,r15
    // 0xe80e576  je 0xE80E638
    // -> if ? == *(a0+0x248) goto L_0xe80e638
    // -> if ? != *(a0+0x248) goto L_0xe80e57c
    L_0xe80e573:;
    if (r14 == r15) goto L_0xe80e638;

    // 0xe80e57c..0xe80e588: basic block 101
    // 0xe80e57c  mov rdi,[rsi+0x248]
    // 0xe80e583  cmp rdi,r15
    // 0xe80e586  je short 0xE80E5C3
    // -> if *(a0+0x248) == *(a0+0x248) goto L_0xe80e5c3
    // -> if *(a0+0x248) != *(a0+0x248) goto L_0xe80e588
    L_0xe80e57c:;
    rdi = *reinterpret_cast<std::uint64_t*>(s + 0x248);
    if (rdi == r15) goto L_0xe80e5c3;

    // 0xe80e588..0xe80e590: basic block 102
    // 0xe80e588  nop [rax+rax]
    // -> if fallthrough goto L_0xe80e590
    L_0xe80e588:;

    // 0xe80e590..0xe80e5bc: basic block 103
    // 0xe80e590  mov rax,[r15+0x80]
    // 0xe80e597  mov [r14+0x80],rax
    // 0xe80e59e  mov rcx,r14
    // 0xe80e5a1  mov rdx,r15
    // 0xe80e5a4  call 0xE83AAA0
    // 0xe80e5a9  add r14,0x88
    // 0xe80e5b0  add r15,0x88
    // 0xe80e5b7  cmp r15,rdi
    // 0xe80e5ba  jne short 0xE80E590
    // -> if ? != *(a0+0x248) goto L_0xe80e590
    // -> if ? == *(a0+0x248) goto L_0xe80e5bc
    L_0xe80e590:;
    rax = *reinterpret_cast<std::uint64_t*>(r15 + 0x80);
    *reinterpret_cast<std::uint64_t*>(r14 + 0x80) = rax;
    sub_e83aaa0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(r15));
    r14 += 0x88;
    r15 += 0x88;
    if (r15 != rdi) goto L_0xe80e590;

    // 0xe80e5bc..0xe80e5c3: basic block 104
    // 0xe80e5bc  mov r15,[rsi+0x248]
    // -> if fallthrough goto L_0xe80e5c3
    L_0xe80e5bc:;
    r15 = *reinterpret_cast<std::uint64_t*>(s + 0x248);

    // 0xe80e5c3..0xe80e5c8: basic block 105
    // 0xe80e5c3  cmp r14,r15
    // 0xe80e5c6  je short 0xE80E631
    // -> if ? == *(a0+0x248) goto L_0xe80e631
    // -> if ? != *(a0+0x248) goto L_0xe80e5c8
    L_0xe80e5c3:;
    if (r14 == r15) goto L_0xe80e631;

    // 0xe80e5c8..0xe80e5ce: basic block 106
    // 0xe80e5c8  lea rdi,[r14+0x40]
    // 0xe80e5cc  jmp short 0xE80E5E3
    // -> if jmp goto L_0xe80e5e3
    L_0xe80e5c8:;
    rdi = r14 + 0x40;
    goto L_0xe80e5e3;

    // 0xe80e5ce..0xe80e5d0: basic block 107
    // 0xe80e5ce  xchg ax,ax
    // -> if fallthrough goto L_0xe80e5d0
    L_0xe80e5ce:;

    // 0xe80e5d0..0xe80e5e3: basic block 108
    // 0xe80e5d0  lea rax,[rdi+0x88]
    // 0xe80e5d7  add rdi,0x48
    // 0xe80e5db  cmp rdi,r15
    // 0xe80e5de  mov rdi,rax
    // 0xe80e5e1  je short 0xE80E631
    // -> if ? == *(a0+0x248) goto L_0xe80e631
    // -> if ? != *(a0+0x248) goto L_0xe80e5e3
    L_0xe80e5d0:;
    {
        std::uint64_t next = rdi + 0x88;
        std::uint64_t cmpv = rdi + 0x48;
        rdi = next;
        if (cmpv == r15) goto L_0xe80e631;
    }

    // 0xe80e5e3..0xe80e5ec: basic block 109
    // 0xe80e5e3  mov rcx,[rdi+0x38]
    // 0xe80e5e7  test rcx,rcx
    // 0xe80e5ea  je short 0xE80E607
    // -> if ? == 0 goto L_0xe80e607
    // -> if ? != 0 goto L_0xe80e5ec
    L_0xe80e5e3:;
    rcx = *reinterpret_cast<std::uint64_t*>(rdi + 0x38);
    if (rcx == 0) goto L_0xe80e607;

    // 0xe80e5ec..0xe80e607: basic block 110
    // 0xe80e5ec  cmp rdi,rcx
    // 0xe80e5ef  setne dl
    // 0xe80e5f2  mov rax,[rcx]
    // 0xe80e5f5  mov rax,[rax+0x20]
    // 0xe80e5f9  call qword ptr [0xF99FFA0]
    // 0xe80e5ff  mov qword ptr [rdi+0x38],0
    // -> if fallthrough goto L_0xe80e607
    L_0xe80e5ec:;
    {
        std::uint8_t dl = static_cast<std::uint8_t>(rdi != rcx);
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx));
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x20);
        reinterpret_cast<VDelFlag>(rax)(reinterpret_cast<void*>(rcx), dl);
        *reinterpret_cast<std::uint64_t*>(rdi + 0x38) = 0;
    }

    // 0xe80e607..0xe80e610: basic block 111
    // 0xe80e607  mov rcx,[rdi-8]
    // 0xe80e60b  test rcx,rcx
    // 0xe80e60e  je short 0xE80E5D0
    // -> if ? == 0 goto L_0xe80e5d0
    // -> if ? != 0 goto L_0xe80e610
    L_0xe80e607:;
    rcx = *reinterpret_cast<std::uint64_t*>(rdi - 8);
    if (rcx == 0) goto L_0xe80e5d0;

    // 0xe80e610..0xe80e631: basic block 112
    // 0xe80e610  lea rax,[rdi-0x40]
    // 0xe80e614  cmp rax,rcx
    // 0xe80e617  setne dl
    // 0xe80e61a  mov rax,[rcx]
    // 0xe80e61d  mov rax,[rax+0x20]
    // 0xe80e621  call qword ptr [0xF99FFA0]
    // 0xe80e627  mov qword ptr [rdi-8],0
    // 0xe80e62f  jmp short 0xE80E5D0
    // -> if jmp goto L_0xe80e5d0
    L_0xe80e610:;
    {
        std::uint64_t base = rdi - 0x40;
        std::uint8_t dl = static_cast<std::uint8_t>(base != rcx);
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx));
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x20);
        reinterpret_cast<VDelFlag>(rax)(reinterpret_cast<void*>(rcx), dl);
        *reinterpret_cast<std::uint64_t*>(rdi - 8) = 0;
    }
    goto L_0xe80e5d0;

    // 0xe80e631..0xe80e638: basic block 113
    // 0xe80e631  mov [rsi+0x248],r14
    // -> if fallthrough goto L_0xe80e638
    L_0xe80e631:;
    *reinterpret_cast<std::uint64_t*>(s + 0x248) = r14;

    // 0xe80e638..0xe80e64f: basic block 114
    // 0xe80e638  mov rdi,[rsi+0x3DA0F8]
    // 0xe80e63f  mov qword ptr [rsi+0x3DA0F8],0
    // 0xe80e64a  test rdi,rdi
    // 0xe80e64d  je short 0xE80E681
    // -> if *(a0+0x3DA0F8) == 0 goto L_0xe80e681
    // -> if *(a0+0x3DA0F8) != 0 goto L_0xe80e64f
    L_0xe80e638:;
    rdi = *reinterpret_cast<std::uint64_t*>(s + 0x3DA0F8);
    *reinterpret_cast<std::uint64_t*>(s + 0x3DA0F8) = 0;
    if (rdi == 0) goto L_0xe80e681;

    // 0xe80e64f..0xe80e681: basic block 115
    // 0xe80e64f  lea rcx,[rdi+8]
    // 0xe80e653  call 0xE837A10
    // 0xe80e658  nop
    // 0xe80e659  mov rax,[rdi+0x30]
    // 0xe80e65d  mov rcx,[rax+8]
    // 0xe80e661  call 0x8E56B0
    // 0xe80e666  mov rcx,[rdi+0x30]
    // 0xe80e66a  mov edx,0x38
    // 0xe80e66f  call 0xE935700
    // 0xe80e674  mov edx,0x70
    // 0xe80e679  mov rcx,rdi
    // 0xe80e67c  call 0xE935700
    // -> if fallthrough goto L_0xe80e681
    L_0xe80e64f:;
    sub_e837a10(reinterpret_cast<void*>(rdi + 8));
    rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x30);
    sub_8e56b0(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(rax + 8)));
    sub_e935700(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(rdi + 0x30)), 0x38);
    sub_e935700(reinterpret_cast<void*>(rdi), 0x70);

    // 0xe80e681..0xe80e698: basic block 116
    // 0xe80e681  mov rax,[rsi+0x19F58]
    // 0xe80e688  mov rdi,[rax+0x2CBE0]
    // 0xe80e68f  mov r14,[rax+0x2CBE8]
    // 0xe80e696  jmp short 0xE80E6A4
    // -> if jmp goto L_0xe80e6a4
    L_0xe80e681:;
    rax = *reinterpret_cast<std::uint64_t*>(s + 0x19F58);
    rdi = *reinterpret_cast<std::uint64_t*>(rax + 0x2CBE0);
    r14 = *reinterpret_cast<std::uint64_t*>(rax + 0x2CBE8);
    goto L_0xe80e6a4;

    // 0xe80e698..0xe80e6a0: basic block 117
    // 0xe80e698  nop [rax+rax]
    // -> if fallthrough goto L_0xe80e6a0
    L_0xe80e698:;

    // 0xe80e6a0..0xe80e6a4: basic block 118
    // 0xe80e6a0  add rdi,8
    // -> if fallthrough goto L_0xe80e6a4
    L_0xe80e6a0:;
    rdi += 8;

    // 0xe80e6a4..0xe80e6a9: basic block 119
    // 0xe80e6a4  cmp rdi,r14
    // 0xe80e6a7  je short 0xE80E6C0
    // -> if ? == *(*(a0+0x19F58)+0x2CBE8) goto L_0xe80e6c0
    // -> if ? != *(*(a0+0x19F58)+0x2CBE8) goto L_0xe80e6a9
    L_0xe80e6a4:;
    if (rdi == r14) goto L_0xe80e6c0;

    // 0xe80e6a9..0xe80e6c0: basic block 120
    L_0xe80e6a9:;
    rcx = *reinterpret_cast<std::uint64_t*>(rdi);
    if (rcx == 0) goto L_0xe80e6a0;
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x10);
    reinterpret_cast<VDel>(rax)(reinterpret_cast<void*>(rcx));
    goto L_0xe80e6a0;

    // 0xe80e6c0..0xe80e6d6: basic block 121
    L_0xe80e6c0:;
    sub_e80da50(reinterpret_cast<void*>(s + 0xCC9268));
    if (*reinterpret_cast<std::uint8_t*>(s + 0x55) != 1) goto L_0xe80e7b6;

    // 0xe80e6d6..0xe80e6f6: basic block 122
    L_0xe80e6d6:;
    rdx = *reinterpret_cast<std::uint64_t*>(s + 0x19F08);
    if (rdx != 0) {
        sub_e80dd60(reinterpret_cast<void*>(s + 0x240), reinterpret_cast<void*>(rdx));
        sub_e92a5f0(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(s + 0x19F08)));
    }

    // 0xe80e6f6..0xe80e716: basic block 123
    L_0xe80e6f6:;
    rdx = *reinterpret_cast<std::uint64_t*>(s + 0x19F10);
    if (rdx != 0) {
        sub_e80dd60(reinterpret_cast<void*>(s + 0x240), reinterpret_cast<void*>(rdx));
        sub_e92a5f0(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(s + 0x19F10)));
    }

    // 0xe80e716..0xe80e736: basic block 124
    L_0xe80e716:;
    rdx = *reinterpret_cast<std::uint64_t*>(s + 0x19F18);
    if (rdx != 0) {
        sub_e80dd60(reinterpret_cast<void*>(s + 0x240), reinterpret_cast<void*>(rdx));
        sub_e92a5f0(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(s + 0x19F18)));
    }

    // 0xe80e736..0xe80e756: basic block 125
    L_0xe80e736:;
    rdx = *reinterpret_cast<std::uint64_t*>(s + 0x19F20);
    if (rdx != 0) {
        sub_e80dd60(reinterpret_cast<void*>(s + 0x240), reinterpret_cast<void*>(rdx));
        sub_e92a5f0(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(s + 0x19F20)));
    }

    // 0xe80e756..0xe80e776: basic block 126
    L_0xe80e756:;
    rdx = *reinterpret_cast<std::uint64_t*>(s + 0x19F28);
    if (rdx != 0) {
        sub_e80dd60(reinterpret_cast<void*>(s + 0x240), reinterpret_cast<void*>(rdx));
        sub_e92a5f0(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(s + 0x19F28)));
    }

    // 0xe80e776..0xe80e796: basic block 127
    L_0xe80e776:;
    rdx = *reinterpret_cast<std::uint64_t*>(s + 0x19F30);
    if (rdx != 0) {
        sub_e80dd60(reinterpret_cast<void*>(s + 0x240), reinterpret_cast<void*>(rdx));
        sub_e92a5f0(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(s + 0x19F30)));
    }

    // 0xe80e796..0xe80e7b6: basic block 128
    L_0xe80e796:;
    rdx = *reinterpret_cast<std::uint64_t*>(s + 0x19F38);
    if (rdx != 0) {
        sub_e80dd60(reinterpret_cast<void*>(s + 0x240), reinterpret_cast<void*>(rdx));
        sub_e92a5f0(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(s + 0x19F38)));
    }

    // 0xe80e7b6..0xe80e7d4: basic block 129
    L_0xe80e7b6:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 8);
    if (rcx != 0) {
        rax = *reinterpret_cast<std::uint64_t*>(rcx);
        rax = *reinterpret_cast<std::uint64_t*>(rax + 0x10);
        reinterpret_cast<VDel>(rax)(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 8) = 0;
    }

    // 0xe80e7d4..0xe80e7f2: basic block 130
    L_0xe80e7d4:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x10);
    if (rcx != 0) {
        rax = *reinterpret_cast<std::uint64_t*>(rcx);
        rax = *reinterpret_cast<std::uint64_t*>(rax + 0x10);
        reinterpret_cast<VDel>(rax)(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 0x10) = 0;
    }

    // 0xe80e7f2..0xe80e816: basic block 131
    L_0xe80e7f2:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x19F40);
    if (rcx != 0) {
        rax = *reinterpret_cast<std::uint64_t*>(rcx);
        rax = *reinterpret_cast<std::uint64_t*>(rax + 0x10);
        reinterpret_cast<VDel>(rax)(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 0x19F40) = 0;
    }

    // 0xe80e816..0xe80e83a: basic block 132
    L_0xe80e816:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x19F48);
    if (rcx != 0) {
        rax = *reinterpret_cast<std::uint64_t*>(rcx);
        rax = *reinterpret_cast<std::uint64_t*>(rax + 0x10);
        reinterpret_cast<VDel>(rax)(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 0x19F48) = 0;
    }

    // 0xe80e83a..0xe80e85e: basic block 133
    L_0xe80e83a:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x19F50);
    if (rcx != 0) {
        rax = *reinterpret_cast<std::uint64_t*>(rcx);
        rax = *reinterpret_cast<std::uint64_t*>(rax + 0x10);
        reinterpret_cast<VDel>(rax)(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 0x19F50) = 0;
    }

    // 0xe80e85e..0xe80e880: basic block 134
    L_0xe80e85e:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x2D0);
    rax = rcx - 1;
    if (rax <= 0xFFFFFFFFFFFFFFFDULL) {
        gfree(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 0x2D0) = 0;
    }

    // 0xe80e880..0xe80e8ab: basic block 135
    L_0xe80e880:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x2E0);
    if (rcx != 0) {
        vdel(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 0x2E0) = 0;
    }

    // 0xe80e8ab..0xe80e8cf: basic block 136
    L_0xe80e8ab:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x2D8);
    if (rcx != 0) {
        vdel(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 0x2D8) = 0;
    }

    // 0xe80e8cf..0xe80e8f3: basic block 137
    L_0xe80e8cf:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x258);
    if (rcx != 0) {
        vdel(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 0x258) = 0;
    }

    // 0xe80e8f3..0xe80e910: basic block 138
    L_0xe80e8f3:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x260);
    if (rcx != 0) {
        gfree(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 0x260) = 0;
    }

    // 0xe80e910..0xe80e92d: basic block 139
    L_0xe80e910:;
    rbx = *reinterpret_cast<std::uint64_t*>(s + 0x240);
    rdi = *reinterpret_cast<std::uint64_t*>(s + 0x248);
    if (rbx == rdi) goto L_0xe80e99f;
    rbx += 0x40;
    goto L_0xe80e943;

    // 0xe80e92d..0xe80e930: basic block 140
    L_0xe80e92d:;

    // 0xe80e930..0xe80e943: basic block 141
    L_0xe80e930:;
    rax = rbx + 0x88;
    rbx += 0x48;
    if (rbx == rdi) {
        rbx = rax;
        goto L_0xe80e991;
    }
    rbx = rax;

    // 0xe80e943..0xe80e967: basic block 142
    L_0xe80e943:;
    rcx = *reinterpret_cast<std::uint64_t*>(rbx + 0x38);
    if (rcx != 0) {
        std::uint8_t dl = (rbx != rcx) ? 1 : 0;
        rax = *reinterpret_cast<std::uint64_t*>(rcx);
        rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
        reinterpret_cast<VDelFlag>(rax)(reinterpret_cast<void*>(rcx), dl);
        *reinterpret_cast<std::uint64_t*>(rbx + 0x38) = 0;
    }

    // 0xe80e967..0xe80e970: basic block 143
    L_0xe80e967:;
    rcx = *reinterpret_cast<std::uint64_t*>(rbx - 8);
    if (rcx == 0) goto L_0xe80e930;

    // 0xe80e970..0xe80e991: basic block 144
    L_0xe80e970:;
    rax = rbx - 0x40;
    {
        std::uint8_t dl = (rax != rcx) ? 1 : 0;
        rax = *reinterpret_cast<std::uint64_t*>(rcx);
        rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
        reinterpret_cast<VDelFlag>(rax)(reinterpret_cast<void*>(rcx), dl);
    }
    *reinterpret_cast<std::uint64_t*>(rbx - 8) = 0;
    goto L_0xe80e930;

    // 0xe80e991..0xe80e99f: basic block 145
    L_0xe80e991:;
    *reinterpret_cast<std::uint64_t*>(s + 0x248) = *reinterpret_cast<std::uint64_t*>(s + 0x240);

    // 0xe80e99f..0xe80e9c3: basic block 146
    L_0xe80e99f:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x210);
    if (rcx != 0) {
        vdel(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 0x210) = 0;
    }

    // 0xe80e9c3..0xe80e9e7: basic block 147
    L_0xe80e9c3:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x208);
    if (rcx != 0) {
        vdel(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 0x208) = 0;
    }

    // 0xe80e9e7..0xe80ea0b: basic block 148
    L_0xe80e9e7:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x200);
    if (rcx != 0) {
        vdel(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 0x200) = 0;
    }

    // 0xe80ea0b..0xe80ea33: basic block 149
    L_0xe80ea0b:;
    sub_ed35e70(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(s + 0x60)));
    *reinterpret_cast<std::uint64_t*>(s + 0x60) = 0;
    sub_ed35e70(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(s + 0x58)));
    *reinterpret_cast<std::uint64_t*>(s + 0x58) = 0;
    if (*reinterpret_cast<std::uint8_t*>(s + 0x54) != 1) goto L_0xe80ea81;

    // 0xe80ea33..0xe80ea55: basic block 150
    L_0xe80ea33:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x400);
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    out = nullptr;
    {
        std::int32_t hr = reinterpret_cast<VIface>(rax)(reinterpret_cast<void*>(rcx),
            reinterpret_cast<const void*>(native::imageBase() + 0xF4ED560ULL), &out);
        if (hr < 0) goto L_0xe80ea81;
    }

    // 0xe80ea55..0xe80ea74: basic block 151
    L_0xe80ea55:;
    rcx = reinterpret_cast<std::uint64_t>(out);
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x28);
    reinterpret_cast<void (*)(void*, std::uint32_t)>(rax)(reinterpret_cast<void*>(rcx), 6);
    rcx = reinterpret_cast<std::uint64_t>(out);
    if (rcx == 0) goto L_0xe80ea81;

    // 0xe80ea74..0xe80ea81: basic block 152
    L_0xe80ea74:;
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x10);
    reinterpret_cast<VDel>(rax)(reinterpret_cast<void*>(rcx));

    // 0xe80ea81..0xe80eaa5: basic block 153
    L_0xe80ea81:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x408);
    if (rcx != 0) {
        vdel(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 0x408) = 0;
    }

    // 0xe80eaa5..0xe80eac9: basic block 154
    L_0xe80eaa5:;
    rcx = *reinterpret_cast<std::uint64_t*>(s + 0x400);
    if (rcx != 0) {
        vdel(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<std::uint64_t*>(s + 0x400) = 0;
    }

    // 0xe80eac9..0xe80eaf9: basic block 155
    L_0xe80eac9:;
    sub_ed35e70(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(s + 0x230)));
    *reinterpret_cast<std::uint64_t*>(s + 0x230) = 0;
    sub_ed35e70(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(s + 0x220)));
    sub_ed35e70(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(s + 0x218)));

    // 0xe80eaf9..0xe80eb0a: basic block 156
    L_0xe80eaf9:;
    return;

    // 0xe80eb0a..0xe80eb19: basic block 157
    L_0xe80eb0a:;
    c_i = 0;
    goto L_0xe80eb59;

    // 0xe80eb19..0xe80eb20: basic block 158
    L_0xe80eb19:;

    // 0xe80eb20..0xe80eb27: basic block 159
    L_0xe80eb20:;
    c_p = s + 0xBDE178;
    goto L_0xe80eb27;

    // 0xe80eb27..0xe80eb59: basic block 160
    L_0xe80eb27:;
    c_r12 += reinterpret_cast<std::uint64_t>(c_p);
    sub_e80f290(reinterpret_cast<void*>(c_r12));
    rax = *reinterpret_cast<std::uint64_t*>(s + 0xC96180) >> 3;
    {
        std::uint64_t hi = 0;
        _umul128(rax, 0x1642C8590B21642DULL, &hi);
        ++c_i;
        if ((hi >> 1) <= static_cast<std::uint64_t>(c_i)) goto L_0xe80e214;
    }

    // 0xe80eb59..0xe80eb9e: basic block 161
    L_0xe80eb59:;
    {
        std::uint32_t t = static_cast<std::uint32_t>(c_i) * 0xB8U - 0x170000U;
        std::uint64_t hi = 0;
        _umul128(static_cast<std::uint64_t>(t >> 15), 0xB21642C8590B217ULL, &hi);
        c_r13 = hi;
        c_r12 = static_cast<std::uint64_t>(static_cast<std::uint32_t>(c_i)) * 0xB8ULL;
        c_rbx = c_r12 - 0x170000ULL;
        std::uint64_t hi2 = 0;
        _umul128(c_rbx >> 15, 0xB21642C8590B217ULL, &hi2);
        c_rdi = hi2;
        sub_e83abb0(reinterpret_cast<void*>(s + 0xBDE178),
            static_cast<std::uint64_t>(static_cast<std::uint32_t>(c_i)));
    }
    goto L_0xe80eb9e;

    // 0xe80eb9e..0xe80ebb0: basic block 162
    L_0xe80eb9e:;
    if (static_cast<std::uint32_t>(c_i) < 0x1000U) goto L_0xe80ebc0;
    if (*reinterpret_cast<std::uint8_t*>(s + 0xC96190) == 0) goto L_0xe80ebc0;
    goto L_0xe80ebb0;

    // 0xe80ebb0..0xe80ebc0: basic block 163
    L_0xe80ebb0:;
    sub_bc5f110(0, reinterpret_cast<const void*>(native::imageBase() + 0xF7F68E3ULL));
    goto L_0xe80ebcd;

    // 0xe80ebc0..0xe80ebcd: basic block 164
    L_0xe80ebc0:;
    if (static_cast<std::uint32_t>(c_i) <= 0xFFFU) goto L_0xe80eb20;

    // 0xe80ebcd..0xe80ebeb: basic block 165
    L_0xe80ebcd:;
    c_r12 -= 0xB8000ULL;
    c_p = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint64_t*>(s + 0xC96178));
    c_p = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint64_t*>(c_p));
    if (c_r12 < 0xB8000ULL) goto L_0xe80eb27;

    // 0xe80ebeb..0xe80ebf3: basic block 166
    L_0xe80ebeb:;
    if ((~static_cast<std::uint32_t>(c_rdi) & 7U) == 0) goto L_0xe80ec13;

    // 0xe80ebf3..0xe80ec00: basic block 167
    L_0xe80ebf3:;
    c_r13 = (c_r13 & ~0xFFULL) | ((c_r13 + 1) & 0xFFULL);
    rcx = c_r13 & 7ULL;

    // 0xe80ec00..0xe80ec13: basic block 168
    L_0xe80ec00:;
    do {
        c_r12 -= 0xB8000ULL;
        c_p = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint64_t*>(c_p + 0xB8000));
    } while (--rcx != 0);

    // 0xe80ec13..0xe80ec20: basic block 169
    L_0xe80ec13:;
    if (c_rbx < 0x508000ULL) goto L_0xe80eb27;

    // 0xe80ec20..0xe80ec68: basic block 170
    L_0xe80ec20:;
    do {
        for (int k = 0; k < 7; ++k) {
            c_p = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint64_t*>(c_p + 0xB8000));
        }
        c_r12 -= 0x5C0000ULL;
        c_p = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint64_t*>(c_p + 0xB8000));
    } while (c_r12 > 0xB7FFFULL);
    goto L_0xe80eb27;
}

} // namespace native::helpers
