// LIFT 0x66861e0 size 0x16d 1.26.62.01 sub_66861e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66861e0.h"


// sub_eec59e0 (0xeec59e0, lift set, already lifted): tail-forwards to
// std::_Xbad_function_call, never returns. x64 Microsoft ABI: void(void).
namespace native { void sub_eec59e0(void); }

namespace native::helpers {

LIFT_FN(sub_66861e0, "sub_66861e0", 0x66861e0, sub_66861e0, nullptr);

// Layout assertions (mirror of sub_66861e0.h): every field read or written is pinned
// to its observed offset.
static_assert(offsetof(sub_66861e0_rcx, f0) == 0x0, "sub_66861e0 rcx+0x0");
static_assert(offsetof(sub_66861e0_rcx, f20) == 0x20, "sub_66861e0 rcx+0x20");
static_assert(offsetof(sub_66861e0_rcx, f28) == 0x28, "sub_66861e0 rcx+0x28");
static_assert(offsetof(sub_66861e0_rcx, ff0) == 0xf0, "sub_66861e0 rcx+0xf0");
static_assert(offsetof(sub_66861e0_rcx, f100) == 0x100, "sub_66861e0 rcx+0x100");
static_assert(offsetof(sub_66861e0_rcx, f260) == 0x260, "sub_66861e0 rcx+0x260");
static_assert(offsetof(sub_66861e0_rcx, f268) == 0x268, "sub_66861e0 rcx+0x268");
static_assert(offsetof(sub_66861e0_rcx, f358) == 0x358, "sub_66861e0 rcx+0x358");
static_assert(offsetof(sub_66861e0_rcx, f36c) == 0x36c, "sub_66861e0 rcx+0x36c");
static_assert(offsetof(sub_66861e0_rcx, f370) == 0x370, "sub_66861e0 rcx+0x370");
static_assert(offsetof(sub_66861e0_rcx, f380) == 0x380, "sub_66861e0 rcx+0x380");
static_assert(offsetof(sub_66861e0_rdx, f38) == 0x38, "sub_66861e0 rdx+0x38");

static_assert(offsetof(sub_66861e0_rax, f10) == 0x10, "sub_66861e0 rax+0x10");
static_assert(offsetof(sub_66861e0_rax, f18) == 0x18, "sub_66861e0 rax+0x18");
static_assert(offsetof(sub_66861e0_rax, f230) == 0x230, "sub_66861e0 rax+0x230");
static_assert(offsetof(sub_66861e0_rax, f3a8) == 0x3a8, "sub_66861e0 rax+0x3a8");
static_assert(offsetof(sub_66861e0_rax, f6a1) == 0x6a1, "sub_66861e0 rax+0x6a1");
static_assert(offsetof(sub_66861e0_rax, fe60) == 0xe60, "sub_66861e0 rax+0xe60");
static_assert(sizeof(sub_66861e0_rax) >= 0xe61, "sub_66861e0 rax sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x66861e0, 0x668634d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66862c5  call qword ptr [0xF99FFA0]
0x6686310  call qword ptr [0xF99FFA0]
0x6686337  call 0xEEC59E0
0x6686347  call 0xE951550
#endif

// Ranges: every instruction of [0x66861e0, 0x668634d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66861e0(void* self, void* a1) {
    auto* a0 = reinterpret_cast<sub_66861e0_rcx*>(self);
    auto* b1 = reinterpret_cast<sub_66861e0_rdx*>(a1);

    // Function-scope temporaries (declared up-front so the goto-based control flow below
    // never bypasses an initialization).
    std::uint8_t frame[0xA8];
    std::uintptr_t cookie = 0;
    std::uint64_t rax = 0;
    std::uint32_t eax = 0;
    std::uint8_t al = 0;

    // 0x66861e0..0x66862cf: basic block 0
    // 0x66861e0  push rsi
    // 0x66861e1  push rdi
    // 0x66861e2  sub rsp,0xA8
    // 0x66861e9  mov rsi,rcx
    // 0x66861ec  mov rax,[0x1230A0C0]
    // 0x66861f3  xor rax,rsp
    // 0x66861f6  mov [rsp+0xA0],rax
    cookie = native::gameData<std::uintptr_t>(0x1230A0C0) ^ reinterpret_cast<std::uintptr_t>(frame);
    *reinterpret_cast<std::uintptr_t*>(frame + 0xA0) = cookie;
    // 0x66861fe  mov rax,[rcx+0xF0]
    // 0x6686205  mov [rsp+0x28],rax
    *reinterpret_cast<std::uint64_t*>(frame + 0x28) = reinterpret_cast<std::uint64_t>(a0->ff0);
    // 0x668620a  mov eax,[0x12ADF818]
    // 0x6686210  add eax,0xFFFFFFF9
    // 0x6686213  cmp eax,2
    // 0x6686216  setb [rsp+0x30]
    std::uint32_t g = native::gameData<std::uint32_t>(0x12ADF818);
    *reinterpret_cast<std::uint8_t*>(frame + 0x30) = static_cast<std::uint8_t>((g - 7u) < 2u);
    // 0x668621b  mov rax,[rcx+0x380]
    // 0x6686222  mov [rsp+0x38],rax
    *reinterpret_cast<std::uint64_t*>(frame + 0x38) = reinterpret_cast<std::uint64_t>(a0->f380);
    // 0x6686227  lea rax,[rcx+0x100]
    // 0x668622e  mov [rsp+0x40],rax
    *reinterpret_cast<std::uint64_t*>(frame + 0x40) = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(a0) + 0x100);
    // 0x6686233  mov rax,[rcx+0x260]
    // 0x668623a  mov [rsp+0x48],rax
    *reinterpret_cast<std::uint64_t*>(frame + 0x48) = reinterpret_cast<std::uint64_t>(a0->f260);
    // 0x668623f  mov rax,[rcx+0x28]
    // 0x6686243  mov rax,[rax+0x18]
    std::uint64_t base = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a0->f28) + 0x18);
    // 0x6686247  movq xmm0,rax
    // 0x668624c  pshufd xmm0,xmm0,0x44
    // 0x6686251  movdqa xmm1,[0xF2BDDE0]
    // 0x6686259  paddq xmm1,xmm0
    // 0x668625d  paddq xmm0,[0xF2BDDF0]
    // 0x6686268  movdqu [rsp+0x60],xmm0
    // 0x668626e  movdqu [rsp+0x50],xmm1
    std::uint64_t k0_lo = native::gameData<std::uint64_t>(0xF2BDDE0);
    std::uint64_t k0_hi = native::gameData<std::uint64_t>(0xF2BDDE8);
    std::uint64_t k1_lo = native::gameData<std::uint64_t>(0xF2BDDF0);
    std::uint64_t k1_hi = native::gameData<std::uint64_t>(0xF2BDDF8);
    *reinterpret_cast<std::uint64_t*>(frame + 0x50) = k0_lo + base;
    *reinterpret_cast<std::uint64_t*>(frame + 0x58) = k0_hi + base;
    *reinterpret_cast<std::uint64_t*>(frame + 0x60) = base + k1_lo;
    *reinterpret_cast<std::uint64_t*>(frame + 0x68) = base + k1_hi;
    // 0x6686265  mov rdi,rdx
    // 0x6686274  lea rcx,[rax+0xE60]
    // 0x668627b  mov [rsp+0x70],rcx
    *reinterpret_cast<std::uint64_t*>(frame + 0x70) = base + 0xE60;
    // 0x6686280  add rax,0x20
    // 0x6686284  mov [rsp+0x78],rax
    *reinterpret_cast<std::uint64_t*>(frame + 0x78) = base + 0x20;
    // 0x6686289  movups xmm0,[rsi+0x268]
    // 0x6686290  movups [rsp+0x80],xmm0
    *reinterpret_cast<std::uint64_t*>(frame + 0x80) = a0->f268[0];
    *reinterpret_cast<std::uint64_t*>(frame + 0x88) = a0->f268[1];
    // 0x6686298  mov rax,[rsi+0x20]
    // 0x668629c  mov rax,[rax+0x3A8]
    // 0x66862a3  mov [rsp+0x90],rax
    *reinterpret_cast<std::uint64_t*>(frame + 0x90) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a0->f20) + 0x3A8);
    // 0x66862ab  mov eax,[rsi+0x36C]
    // 0x66862b1  mov [rsp+0x98],eax
    *reinterpret_cast<std::uint32_t*>(frame + 0x98) = a0->f36c;
    // 0x66862b8  mov rax,[rsi]
    // 0x66862bb  mov rax,[rax+0x230]
    // 0x66862c2  mov rcx,rsi
    // 0x66862c5  call qword ptr [0xF99FFA0]
    std::uint64_t vt1 = reinterpret_cast<std::uint64_t>(a0->f0);
    std::uint64_t fn1 = *reinterpret_cast<std::uint64_t*>(vt1 + 0x230);
    al = reinterpret_cast<bool (*)(void*)>(fn1)(self) ? 1u : 0u;
    // 0x66862cb  test al,al
    // 0x66862cd  je short 0x66862E4
    if (al == 0) goto L_0x66862e4;

    // 0x66862cf..0x66862db: basic block 1
    // 0x66862cf  mov rax,[rsi+0x358]
    // 0x66862d6  test rax,rax
    // 0x66862d9  je short 0x66862E4
    L_0x66862cf:;
    rax = reinterpret_cast<std::uint64_t>(a0->f358);
    if (rax == 0) goto L_0x66862e4;

    // 0x66862db..0x66862e4: basic block 2
    // 0x66862db  movzx eax,byte ptr [rax+0x6A1]
    // 0x66862e2  jmp short 0x66862E6
    L_0x66862db:;
    eax = *reinterpret_cast<std::uint8_t*>(rax + 0x6A1);
    al = static_cast<std::uint8_t>(eax);
    goto L_0x66862e6;

    // 0x66862e4..0x66862e6: basic block 3
    // 0x66862e4  xor eax,eax
    L_0x66862e4:;
    al = 0;

    L_0x66862e6:;
    // 0x66862e6..0x6686304: basic block 4
    // 0x66862e6  mov [rsp+0x9C],al
    *reinterpret_cast<std::uint8_t*>(frame + 0x9C) = al;
    // 0x66862ed  movzx eax,byte ptr [rsi+0x370]
    // 0x66862f4  mov [rsp+0x9D],al
    al = a0->f370;
    *reinterpret_cast<std::uint8_t*>(frame + 0x9D) = al;
    // 0x66862fb  mov rcx,[rdi+0x38]
    // 0x66862ff  test rcx,rcx
    // 0x6686302  je short 0x6686337
    rax = reinterpret_cast<std::uint64_t>(b1->f38);
    if (rax == 0) goto L_0x6686337;

    // 0x6686304..0x668632d: basic block 5
    // 0x6686304  mov rax,[rcx]
    // 0x6686307  mov rax,[rax+0x10]
    // 0x668630b  lea rdx,[rsp+0x28]
    // 0x6686310  call qword ptr [0xF99FFA0]
    {
        std::uint64_t vt2 = *reinterpret_cast<std::uint64_t*>(rax);
        std::uint64_t fn2 = *reinterpret_cast<std::uint64_t*>(vt2 + 0x10);
        reinterpret_cast<void (*)(void*, void*)>(fn2)(reinterpret_cast<void*>(rax), frame + 0x28);
    }
    // 0x6686316  mov rax,[rsp+0xA0]
    // 0x668631e  xor rax,rsp
    // 0x6686321  mov rcx,[0x1230A0C0]
    // 0x6686328  cmp rcx,rax
    // 0x668632b  jne short 0x668633C
    {
        std::uintptr_t chk = *reinterpret_cast<std::uintptr_t*>(frame + 0xA0) ^ reinterpret_cast<std::uintptr_t>(frame);
        if (chk != native::gameData<std::uintptr_t>(0x1230A0C0)) goto L_0x668633c;
    }
    goto L_0x668632d;

    // 0x6686337..0x668633c: basic block 7
    // 0x6686337  call 0xEEC59E0
    L_0x6686337:;
    native::sub_eec59e0();

    // 0x668633c..0x668634d: basic block 8
    // 0x668633c  mov rcx,[rsp+0xA0]
    // 0x6686344  xor rcx,rsp
    // 0x6686347  call 0xE951550
    // 0x668634c  int3
    L_0x668633c:;
    {
        std::uintptr_t chk = *reinterpret_cast<std::uintptr_t*>(frame + 0xA0) ^ reinterpret_cast<std::uintptr_t>(frame);
        static native::Boundary<std::uintptr_t, std::uintptr_t> gsFail("sub_e951550");
        gsFail(chk);
    }
    __assume(false);

    // 0x668632d..0x6686337: basic block 6
    // 0x668632d  add rsp,0xA8
    // 0x6686334  pop rdi
    // 0x6686335  pop rsi
    // 0x6686336  ret
    L_0x668632d:;
    return;
}

} // namespace native::helpers