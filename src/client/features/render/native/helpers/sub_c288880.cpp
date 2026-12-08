// LIFT 0xc288880 size 0x10d 1.26.62.01 per-frame pending merge driver (7 loaders, from endFrame)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c288880.h"
#include "client/features/render/native/helpers/sub_67591e0.h"


namespace native::helpers {

// Layout assertions (also in sub_c288880.h; repeated here so liftcheck sees them in source).
static_assert(offsetof(sub_c288880_rcx, loader0) == 0x5a0, "sub_0xc288880 rcx+0x5a0 field");
static_assert(offsetof(sub_c288880_rcx, loader1) == 0x710, "sub_0xc288880 rcx+0x710 field");
static_assert(offsetof(sub_c288880_rcx, loader1b) == 0x7e8, "sub_0xc288880 rcx+0x7e8 field");
static_assert(offsetof(sub_c288880_rcx, loader2) == 0x958, "sub_0xc288880 rcx+0x958 field");
static_assert(offsetof(sub_c288880_rcx, loader2b) == 0xa30, "sub_0xc288880 rcx+0xa30 field");
static_assert(offsetof(sub_c288880_rcx, loader3) == 0xbe8, "sub_0xc288880 rcx+0xbe8 field");
static_assert(offsetof(sub_c288880_rcx, loader3b) == 0xcc0, "sub_0xc288880 rcx+0xcc0 field");
static_assert(offsetof(sub_c288880_rcx, loader4) == 0xe60, "sub_0xc288880 rcx+0xe60 field");
static_assert(offsetof(sub_c288880_rcx, loader4b) == 0xf38, "sub_0xc288880 rcx+0xf38 field");
static_assert(offsetof(sub_c288880_rcx, loader5) == 0x10c0, "sub_0xc288880 rcx+0x10c0 field");
static_assert(offsetof(sub_c288880_rcx, loader5b) == 0x1198, "sub_0xc288880 rcx+0x1198 field");
static_assert(offsetof(sub_c288880_rcx, loader6) == 0x1308, "sub_0xc288880 rcx+0x1308 field");
static_assert(sizeof(sub_c288880_rcx) >= 0x1309, "sub_0xc288880 rcx sizeof lower bound");

static_assert(offsetof(sub_c288880_rsp, argSlot) == 0x20, "sub_0xc288880 rsp+0x20 field");
static_assert(offsetof(sub_c288880_rsp, cookie) == 0x28, "sub_0xc288880 rsp+0x28 field");
static_assert(sizeof(sub_c288880_rsp) >= 0x30, "sub_0xc288880 rsp sizeof lower bound");

LIFT_FN(sub_c288880, "sub_c288880", 0xc288880, sub_c288880, nullptr);

// Verbatim call instructions from the disassembly of [0xc288880, 0xc28898d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2888af  call 0x67591E0
0xc2888cc  call 0x67591E0
0xc2888e9  call 0x67591E0
0xc288906  call 0x67591E0
0xc288923  call 0x67591E0
0xc288940  call 0x67591E0
0xc288960  call 0x67591E0
0xc288987  call 0xE951550
#endif

// Ranges: every instruction of [0xc288880, 0xc28898d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c288880(void* self) {
    // Stack frame layout (after `sub rsp,0x30`):
    //   [rsp+0x20] temporary slot holding RCX values passed to sub_67591e0
    //   [rsp+0x28] stack cookie slot
    struct Frame {
        std::uint8_t pad0x00[0x20];
        void* argSlot;                   // +0x20 temp slot for RCX values
        std::uintptr_t cookie;          // +0x28 stack cookie slot
    } frame;

    const std::uintptr_t rsp_base = reinterpret_cast<std::uintptr_t>(&frame);

    // 0xc288880..0xc288979: basic block 0
    // 0xc288880  push rsi
    // 0xc288881  sub rsp,0x30
    // 0xc288885  mov rsi,rcx
    // 0xc288888  mov rax,[0x1230A0C0]
    // 0xc28888f  xor rax,rsp
    // 0xc288892  mov [rsp+0x28],rax
    // 0xc288897  add rcx,0x4C8
    // 0xc28889e  mov [rsp+0x20],rcx
    // 0xc2888a3  lea rdx,[rsi+0x5A0]
    // 0xc2888aa  lea r8,[rsp+0x20]
    // 0xc2888af  call 0x67591E0
    // 0xc2888b4  lea rcx,[rsi+0x710]
    // 0xc2888bb  mov [rsp+0x20],rcx
    // 0xc2888c0  lea rdx,[rsi+0x7E8]
    // 0xc2888c7  lea r8,[rsp+0x20]
    // 0xc2888cc  call 0x67591E0
    // 0xc2888d1  lea rcx,[rsi+0x958]
    // 0xc2888d8  mov [rsp+0x20],rcx
    // 0xc2888dd  lea rdx,[rsi+0xA30]
    // 0xc2888e4  lea r8,[rsp+0x20]
    // 0xc2888e9  call 0x67591E0
    // 0xc2888ee  lea rcx,[rsi+0xE60]
    // 0xc2888f5  mov [rsp+0x20],rcx
    // 0xc2888fa  lea rdx,[rsi+0xF38]
    // 0xc288901  lea r8,[rsp+0x20]
    // 0xc288906  call 0x67591E0
    // 0xc28890b  lea rcx,[rsi+0xBE8]
    // 0xc288912  mov [rsp+0x20],rcx
    // 0xc288917  lea rdx,[rsi+0xCC0]
    // 0xc28891e  lea r8,[rsp+0x20]
    // 0xc288923  call 0x67591E0
    // 0xc288928  lea rcx,[rsi+0x10C0]
    // 0xc28892f  mov [rsp+0x20],rcx
    // 0xc288934  lea rdx,[rsi+0x1198]
    // 0xc28893b  lea r8,[rsp+0x20]
    // 0xc288940  call 0x67591E0
    // 0xc288945  lea rcx,[rsi+0x1308]
    // 0xc28894c  mov [rsp+0x20],rcx
    // 0xc288951  add rsi,0x13E0
    // 0xc288958  lea r8,[rsp+0x20]
    // 0xc28895d  mov rdx,rsi
    // 0xc288960  call 0x67591E0
    // 0xc288965  mov rax,[rsp+0x28]
    // 0xc28896a  xor rax,rsp
    // 0xc28896d  mov rcx,[0x1230A0C0]
    // 0xc288974  cmp rcx,rax
    // 0xc288977  jne short 0xC28897F
    // -> if *(&data_1230a0c0) != ? goto L_0xc28897f
    // -> if *(&data_1230a0c0) == ? goto L_0xc288979
    L_0xc288880:;
    const std::uintptr_t global_cookie = native::gameData<std::uintptr_t>(0x1230A0C0);
    frame.cookie = global_cookie ^ rsp_base;

    frame.argSlot = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x4C8);
    sub_67591e0(frame.argSlot, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x5A0), &frame.argSlot);

    frame.argSlot = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x710);
    sub_67591e0(frame.argSlot, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x7E8), &frame.argSlot);

    frame.argSlot = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x958);
    sub_67591e0(frame.argSlot, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0xA30), &frame.argSlot);

    frame.argSlot = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0xE60);
    sub_67591e0(frame.argSlot, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0xF38), &frame.argSlot);

    frame.argSlot = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0xBE8);
    sub_67591e0(frame.argSlot, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0xCC0), &frame.argSlot);

    frame.argSlot = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x10C0);
    sub_67591e0(frame.argSlot, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x1198), &frame.argSlot);

    frame.argSlot = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x1308);
    sub_67591e0(frame.argSlot, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x13E0), &frame.argSlot);

    const std::uintptr_t check = frame.cookie ^ rsp_base;
    if (native::gameData<std::uintptr_t>(0x1230A0C0) != check) goto L_0xc28897f;
    goto L_0xc288979;

    // 0xc288979..0xc28897f: basic block 1
    // 0xc288979  add rsp,0x30
    // 0xc28897d  pop rsi
    // 0xc28897e  ret
    // -> (fall-through / ret / end)
    L_0xc288979:;
    return check;

    // 0xc28897f..0xc28898d: basic block 2
    // 0xc28897f  mov rcx,[rsp+0x28]
    // 0xc288984  xor rcx,rsp
    // 0xc288987  call 0xE951550
    // 0xc28898c  int3
    // -> (fall-through / ret / end)
    L_0xc28897f:;
    native::Boundary<void, std::uintptr_t> sub_e951550_boundary("sub_e951550");
    sub_e951550_boundary(check);
    __debugbreak(); // int3 - stack cookie check failure (noreturn path)
    return 0; // unreachable
}

} // namespace native::helpers
