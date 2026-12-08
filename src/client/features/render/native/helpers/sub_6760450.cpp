// LIFT 0x6760450 size 0x110 1.26.62.01 sub_6760450
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6760450.h"
#include "client/features/render/native/helpers/sub_6760560.h"


namespace native::helpers {

// Layout assertions for the state struct (offsets proven from the disassembly).
static_assert(offsetof(sub_6760450_state, f00) == 0x0, "sub_6760450 state+0x0 field");
static_assert(offsetof(sub_6760450_state, f04) == 0x4, "sub_6760450 state+0x4 field");
static_assert(offsetof(sub_6760450_state, f08) == 0x8, "sub_6760450 state+0x8 field");
static_assert(offsetof(sub_6760450_state, f0c) == 0xc, "sub_6760450 state+0xc field");
static_assert(offsetof(sub_6760450_state, f10) == 0x10, "sub_6760450 state+0x10 field");
static_assert(offsetof(sub_6760450_state, f14) == 0x14, "sub_6760450 state+0x14 field");
static_assert(offsetof(sub_6760450_state, f18) == 0x18, "sub_6760450 state+0x18 field");
static_assert(offsetof(sub_6760450_state, f1c) == 0x1c, "sub_6760450 state+0x1c field");
static_assert(offsetof(sub_6760450_state, f20) == 0x20, "sub_6760450 state+0x20 field");
static_assert(offsetof(sub_6760450_state, f24) == 0x24, "sub_6760450 state+0x24 field");
static_assert(offsetof(sub_6760450_state, f28) == 0x28, "sub_6760450 state+0x28 field");
static_assert(offsetof(sub_6760450_state, f2c) == 0x2c, "sub_6760450 state+0x2c field");
static_assert(offsetof(sub_6760450_state, f30) == 0x30, "sub_6760450 state+0x30 field");
static_assert(offsetof(sub_6760450_state, f34) == 0x34, "sub_6760450 state+0x34 field");
static_assert(offsetof(sub_6760450_state, f38) == 0x38, "sub_6760450 state+0x38 field");
static_assert(offsetof(sub_6760450_state, f3c) == 0x3c, "sub_6760450 state+0x3c field");
static_assert(offsetof(sub_6760450_state, f40) == 0x40, "sub_6760450 state+0x40 field");
static_assert(sizeof(sub_6760450_state) >= 0x41, "sub_6760450 state sizeof lower bound");

LIFT_FN(sub_6760450, "sub_6760450", 0x6760450, sub_6760450, nullptr);

// Verbatim call instructions from the disassembly of [0x6760450, 0x6760560) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676054e  call 0x6760560
#endif

void sub_6760450(void* dest, void* src) {
    auto* d = reinterpret_cast<sub_6760450_state*>(dest);
    auto* s = reinterpret_cast<sub_6760450_state*>(src);

    // 0x6760450..0x6760469: block 0
    // push rsi; push rbx; sub rsp,0x28; mov r8,rdx
    // movzx ebx,byte ptr [rdx+0x40]
    // movzx eax,bl
    // cmp eax,1
    // jg 0x6760521
    std::uint8_t bl = s->f40;
    std::uint32_t eax = bl;
    if (static_cast<std::int32_t>(eax) > 1) goto L_0x6760521;
    goto L_0x6760469;

L_0x6760469:
    // 0x6760469..0x6760471: block 1
    // test eax,eax
    // jne 0x676052E
    if (eax != 0) goto L_0x676052e;
    goto L_0x6760471;

L_0x6760471:
    // 0x6760471..0x6760521: block 2
    // movss xmm0,[r8]; movss [rcx],xmm0   (+0x00)
    // movss xmm0,[r8+4]; movss [rcx+4],xmm0   (+0x04)
    // movss xmm0,[r8+8]; movss [rcx+8],xmm0   (+0x08)
    // movss xmm0,[r8+0xC]; movss [rcx+0xC],xmm0   (+0x0c)
    // movss xmm0,[r8+0x10]; movss [rcx+0x10],xmm0   (+0x10)
    // movss xmm0,[r8+0x14]; movss [rcx+0x14],xmm0   (+0x14)
    // movss xmm0,[r8+0x18]; movss [rcx+0x18],xmm0   (+0x18)
    // movss xmm0,[r8+0x1C]; movss [rcx+0x1C],xmm0   (+0x1c)
    // movss xmm0,[r8+0x20]; movss [rcx+0x20],xmm0   (+0x20)
    // movss xmm0,[r8+0x24]; movss [rcx+0x24],xmm0   (+0x24)
    // movss xmm0,[r8+0x28]; movss [rcx+0x28],xmm0   (+0x28)
    // movss xmm0,[r8+0x2C]; movss [rcx+0x2C],xmm0   (+0x2c)
    // movss xmm0,[r8+0x30]; movss [rcx+0x30],xmm0   (+0x30)
    // movss xmm0,[r8+0x34]; movss [rcx+0x34],xmm0   (+0x34)
    // movss xmm0,[r8+0x38]; movss [rcx+0x38],xmm0   (+0x38)
    // movss xmm0,[r8+0x3C]; movss [rcx+0x3C],xmm0   (+0x3c)
    // jmp short 0x6760556
    d->f00 = s->f00;
    d->f04 = s->f04;
    d->f08 = s->f08;
    d->f0c = s->f0c;
    d->f10 = s->f10;
    d->f14 = s->f14;
    d->f18 = s->f18;
    d->f1c = s->f1c;
    d->f20 = s->f20;
    d->f24 = s->f24;
    d->f28 = s->f28;
    d->f2c = s->f2c;
    d->f30 = s->f30;
    d->f34 = s->f34;
    d->f38 = s->f38;
    d->f3c = s->f3c;
    goto L_0x6760556;

L_0x6760521:
    // 0x6760521..0x6760526: block 3
    // cmp eax,2
    // jne short 0x6760559
    if (eax != 2) goto L_0x6760559;
    goto L_0x6760526;

L_0x6760526:
    // 0x6760526..0x676052e: block 4
    // mov rax,[r8]      ; qword R at +0x0
    // mov [rcx],rax     ; qword W at +0x0
    // jmp short 0x6760556
    d->f00 = s->f00;
    d->f04 = s->f04;
    goto L_0x6760556;

L_0x676052e:
    // 0x676052e..0x6760556: block 5
    // xorps xmm0,xmm0
    // movups [rcx],xmm0          ; 16-byte zero W at +0x0 (f00,f04,f08,f0c)
    // mov qword ptr [rcx+0x10],0 ; 8-byte zero W at +0x10 (f10,f14)
    // lea r9,[r8+8]
    // mov rdx,[r8+8]             ; qword R at +0x8
    // sub rdx,[r8]               ; qword R at +0x0
    // sar rdx,6                  ; arithmetic (signed) shift right by 6
    // mov rsi,rcx
    // call 0x6760560             ; sub_6760560(dest, count, src, src+8)
    // mov rcx,rsi
    d->f00 = 0.0f;
    d->f04 = 0.0f;
    d->f08 = 0.0f;
    d->f0c = 0.0f;
    d->f10 = 0.0f;
    d->f14 = 0.0f;
    {
        const std::uint64_t q0 = *reinterpret_cast<const std::uint64_t*>(s);
        const std::uint64_t q8 = *reinterpret_cast<const std::uint64_t*>(
            reinterpret_cast<const std::uint8_t*>(s) + 8);
        // `sar` is an arithmetic (sign-preserving) shift; use signed int64 so a
        // negative (q8 - q0) stays negative instead of becoming a huge logical value.
        const std::uint64_t count = static_cast<std::uint64_t>(
            static_cast<std::int64_t>(q8 - q0) >> 6);
        void* const src_end = reinterpret_cast<void*>(
            reinterpret_cast<std::uint8_t*>(src) + 8);
        sub_6760560(dest, count, src, src_end);
    }
    goto L_0x6760556;

L_0x6760556:
    // 0x6760556..0x6760559: block 6
    // mov [rcx+0x40],bl
    d->f40 = bl;
    goto L_0x6760559;

L_0x6760559:
    // 0x6760559..0x6760560: block 7 (epilogue)
    // add rsp,0x28; pop rbx; pop rsi; ret
    return;
}

} // namespace native::helpers
