// LIFT 0x67612a0 size 0x1b3 1.26.62.01 sub_67612a0
// offsetof static_assert layout checks are in the header.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67612a0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_6761590.h"
#include "client/features/render/native/helpers/sub_67627d0.h"
#include "client/features/render/native/helpers/sub_6762900.h"
#include "client/features/render/native/helpers/sub_6764400.h"

namespace native::helpers {

LIFT_FN(sub_67612a0, "sub_67612a0", 0x67612a0, sub_67612a0, nullptr);

#if 0
0x67612c7  call 0x6762900
0x67612f3  call 0x6764400
0x6761332  call 0x6761590
0x6761374  call 0x67627D0
0x67613a6  call 0x6764400
0x67613de  call 0x6761590
0x676142d  call 0x67627D0
0x6761439  call 0x67627D0
0x6761442  call 0x67627D0
#endif

uintptr_t sub_67612a0(void* self) {
    // 0x67612a0..0x6761453 basic block 0
    using Rbp = sub_67612a0_rbp;
    using Rdx = sub_67612a0_rdx;
    using Rsp = sub_67612a0_rsp;

    alignas(8) unsigned char rbpbuf[sizeof(Rbp)];
    Rbp* rbp = reinterpret_cast<Rbp*>(rbpbuf);
    alignas(8) unsigned char rspbuf[sizeof(Rsp)];
    Rsp* rsp = reinterpret_cast<Rsp*>(rspbuf);

    void* rdi = nullptr;
    void* rsi = self;

    // 0x67612b2 mov qword ptr [rbp+0x528],-2
    rbp->f528 = 0xFFFFFFFFFFFFFFFEULL;

    // 0x67612c0 lea rdi,[rbp-0x48]
    rdi = &rbp->f10 - 0x58;
    // 0x67612c4 mov rdx,rdi
    // 0x67612c7 call 0x6762900
    sub_6762900(rdi, rdi);

    // 0x67612cc lea rdx,[rbp+0x110]
    // 0x67612d3 lea r8,[rbp+0x88]
    // 0x67612da lea r9,[rbp+0x58]
    // 0x67612de lea rax,[rbp+0x10]
    // 0x67612e2 mov [rsp+0x28],rdi
    // 0x67612e7 mov [rsp+0x20],rax
    // 0x67612ec lea rcx,[rbp+0x350]
    // 0x67612f3 call 0x6764400
    rsp->f20 = reinterpret_cast<unsigned char>(&rbp->f10);
    rsp->f28 = reinterpret_cast<unsigned char>(rdi);
    sub_6764400(&rbp->f350, &rbp->f110, &rbp->f88, &rbp->f58);

    // 0x67612f9 mov eax,[rbp+0x168]
    // 0x67612ff mov [rbp+0x500],eax
    rbp->f500 = *reinterpret_cast<std::uint32_t*>(&rbp->f168);
    // 0x6761305 movzx eax,word ptr [rbp+0x170]
    // 0x676130c mov [rbp+0x508],ax
    rbp->f508 = *reinterpret_cast<std::uint16_t*>(&rbp->f170);
    // 0x6761313 movzx eax,word ptr [rbp+0x178]
    // 0x676131a mov [rbp+0x510],ax
    rbp->f510 = *reinterpret_cast<std::uint16_t*>(&rbp->f178);

    // 0x6761321 lea rdi,[rbp+0x180]
    rdi = &rbp->f180;
    // 0x6761328 lea rdx,[rbp+0x350]
    // 0x676132f mov rcx,rdi
    // 0x6761332 call 0x6761590
    sub_6761590(&rbp->f180, &rbp->f350);

    // 0x6761338 mov eax,[rbp+0x500]
    // 0x676133e mov [rbp+0x330],eax
    rbp->f330 = rbp->f500;
    // 0x6761344 movzx eax,word ptr [rbp+0x508]
    // 0x676134b mov [rbp+0x338],ax
    rbp->f338 = rbp->f508;
    // 0x6761352 movzx eax,word ptr [rbp+0x510]
    // 0x6761359 mov [rbp+0x340],ax
    rbp->f340 = rbp->f510;
    // 0x6761360 movzx eax,byte ptr [rbp+0x518]
    // 0x6761367 mov [rbp+0x348],al
    rbp->f348 = rbp->f518;

    // 0x676136d lea rcx,[rbp+0x350]
    // 0x6761374 call 0x67627D0
    sub_67627d0(&rbp->f350);

    // 0x6761379 lea rdx,[rbp+0x2D8]
    // 0x6761380 lea r8,[rbp+0x250]
    // 0x6761387 lea r9,[rbp+0x220]
    // 0x676138e lea rax,[rbp+0x1D8]
    // 0x6761395 mov [rsp+0x28],rdi
    // 0x676139a mov [rsp+0x20],rax
    // 0x676139f lea rcx,[rbp+0x350]
    // 0x67613a6 call 0x6764400
    rsp->f20 = reinterpret_cast<unsigned char>(&rbp->f1d8);
    rsp->f28 = reinterpret_cast<unsigned char>(rdi);
    sub_6764400(&rbp->f350, &rbp->f2d8, &rbp->f250, &rbp->f220);

    // 0x67613ac mov eax,[rbp+0x330]
    // 0x67613b2 mov [rbp+0x500],eax
    rbp->f500 = rbp->f330;
    // 0x67613b8 movzx eax,word ptr [rbp+0x338]
    // 0x67613bf mov [rbp+0x508],ax
    rbp->f508 = rbp->f338;
    // 0x67613c6 movzx eax,word ptr [rbp+0x340]
    // 0x67613cd mov [rbp+0x510],ax
    rbp->f510 = rbp->f340;

    // 0x67613d4 lea rdx,[rbp+0x350]
    // 0x67613db mov rcx,rsi
    // 0x67613de call 0x6761590
    sub_6761590(reinterpret_cast<void*>(rsi), &rbp->f350);

    // 0x67613e4 mov eax,[rbp+0x500]
    // 0x67613ea mov [rsi+0x1B0],eax
    reinterpret_cast<Rdx*>(rsi)->f1b0 = static_cast<std::uint8_t>(rbp->f500);
    // 0x67613f0 movzx eax,word ptr [rbp+0x508]
    // 0x67613f7 mov [rsi+0x1B8],ax
    reinterpret_cast<Rdx*>(rsi)->f1b8 = static_cast<std::uint8_t>(rbp->f508);
    // 0x67613fe movzx eax,word ptr [rbp+0x510]
    // 0x6761405 mov [rsi+0x1C0],ax
    reinterpret_cast<Rdx*>(rsi)->f1c0 = static_cast<std::uint8_t>(rbp->f510);
    // 0x676140c movzx eax,byte ptr [rbp+0x518]
    // 0x6761413 mov [rsi+0x1C8],al
    reinterpret_cast<Rdx*>(rsi)->f1c8 = rbp->f518;
    // 0x6761419 movzx eax,byte ptr [rbp+0x520]
    // 0x6761420 mov [rsi+0x1D0],al
    reinterpret_cast<Rdx*>(rsi)->f1d0 = rbp->f520;

    // 0x6761426 lea rcx,[rbp+0x350]
    // 0x676142d call 0x67627D0
    sub_67627d0(&rbp->f350);
    // 0x6761432 lea rcx,[rbp+0x180]
    // 0x6761439 call 0x67627D0
    sub_67627d0(&rbp->f180);
    // 0x676143e lea rcx,[rbp-0x48]
    // 0x6761442 call 0x67627D0
    sub_67627d0(reinterpret_cast<void*>(&rbp->f10 - 0x58));

    // 0x6761448 add rsp,0x5B0
    // 0x676144f pop rdi
    // 0x6761450 pop rsi
    // 0x6761451 pop rbp
    // 0x6761452 ret
    return reinterpret_cast<uintptr_t>(rsi);
}

} // namespace native::helpers