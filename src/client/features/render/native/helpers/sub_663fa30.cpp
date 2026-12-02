// LIFT 0x663fa30 size 0xf1 1.26.62.01 sub_663fa30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_663fa30.h"
#include "client/features/render/native/helpers/sub_c29d090.h"
#include "client/features/render/native/helpers/sub_c29e5e0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native::helpers {

// Boundary callee resolved by the testing DLL.
extern "C" void sub_1166e0();                     // crt   = boundary (0x1166e0)
// sub_9bc830 (alloc boundary) is declared by the native boundary headers.

LIFT_FN(sub_663fa30, "sub_663fa30", 0x663fa30, sub_663fa30, nullptr);

// Verbatim call instructions from the disassembly of [0x663fa30, 0x663fb21) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x663fa8d  call 0xC29D090
0x663faa5  call 0xC29E5E0
0x663fabf  call qword ptr [0xF99FFA0]
0x663fb11  call 0x9BC830
0x663fb1b  call 0x1166E0
#endif

// Ranges: every instruction of [0x663fa30, 0x663fb21) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(sizeof(sub_663fa30_rdx) == 0x10, "sub_663fa30 out buffer is 16 bytes");

void* sub_663fa30(sub_663fa30_rcx* self, sub_663fa30_rdx* out, const sub_663fa30_r8* param) {
    std::uint64_t rdi = 0x100000001ull;
    volatile std::uint64_t stk40 = rdi;
    (void)stk40;
    std::uint64_t init[2];
    std::memcpy(init, reinterpret_cast<const void*>(native::imageBase() + 0xF2BDE00), sizeof(init));
    void* h = static_cast<sub_663fa30_ctx*>(self->f28)->f18;
    std::uint32_t flags = param->f0;
    std::uint32_t mode = param->f4;
    std::uint64_t result[2] = {0, 0};
    void* obj = nullptr;

    // 0x663fa30..0x663fa6e: basic block 0
    // 0x663fa30  push rsi
    // 0x663fa31  push rdi
    // 0x663fa32  push rbx
    // 0x663fa33  sub rsp,0x60
    // 0x663fa37  mov rsi,rdx
    // 0x663fa3a  mov r9d,[r8]
    // 0x663fa3d  movzx eax,byte ptr [r8+4]
    // 0x663fa42  mov rcx,[rcx+0x28]
    // 0x663fa46  mov rcx,[rcx+0x18]
    // 0x663fa4a  test byte ptr [r8+8],1
    // 0x663fa4f  mov rdi,0x100000001
    // 0x663fa59  mov [rsp+0x40],rdi
    // 0x663fa5e  movdqa xmm0,[0xF2BDE00]
    // 0x663fa66  movdqa [rsp+0x30],xmm0
    // 0x663fa6c  je short 0x663FA9A
    // -> if (*u8(a2+0x8) & 0x1) == 0 goto L_0x663fa9a
    // -> if (*u8(a2+0x8) & 0x1) != 0 goto L_0x663fa6e
    L_0x663fa30:;
    if ((param->f8 & 1u) == 0) goto L_0x663fa9a;

    // 0x663fa6e..0x663fa72: basic block 1
    // 0x663fa6e  test eax,eax
    // 0x663fa70  je short 0x663FAAC
    // -> if *u8(a2+0x4) == 0 goto L_0x663faac
    // -> if *u8(a2+0x4) != 0 goto L_0x663fa72
    L_0x663fa6e:;
    if (mode == 0) goto L_0x663faac;

    // 0x663fa72..0x663fa7b: basic block 2
    // 0x663fa72  cmp eax,1
    // 0x663fa75  jne 0x663FB1B
    // -> if *u8(a2+0x4) != 0x1 goto L_0x663fb1b
    // -> if *u8(a2+0x4) == 0x1 goto L_0x663fa7b
    L_0x663fa72:;
    if (mode != 1) goto L_0x663fb1b;

    // 0x663fa7b..0x663fa9a: basic block 3
    // 0x663fa7b  mov dword ptr [rsp+0x20],0
    // 0x663fa83  lea rdx,[rsp+0x50]
    // 0x663fa88  lea r8,[rsp+0x30]
    // 0x663fa8d  call 0xC29D090
    // 0x663fa92  movdqa xmm0,[rsp+0x50]
    // 0x663fa98  jmp short 0x663FAFA
    // -> if jmp goto L_0x663fafa
    L_0x663fa7b:;
    {
        volatile std::uint32_t stk20 = 0;
        (void)stk20;
        std::uint64_t out50[2] = {0, 0};
        sub_c29d090(reinterpret_cast<BgfxFrameBuilder*>(h),
                    reinterpret_cast<RefCountedObject*>(out50),
                    reinterpret_cast<FrameInputParams*>(init),
                    reinterpret_cast<RefCountedObject2*>(static_cast<std::uintptr_t>(flags)));
        result[0] = out50[0];
        result[1] = out50[1];
    }
    goto L_0x663fafa;

    // 0x663fa9a..0x663faac: basic block 4
    // 0x663fa9a  lea r8,[rsp+0x30]
    // 0x663fa9f  mov rdx,rsi
    // 0x663faa2  xor r9d,r9d
    // 0x663faa5  call 0xC29E5E0
    // 0x663faaa  jmp short 0x663FAFE
    // -> if jmp goto L_0x663fafe
    L_0x663fa9a:;
    {
        using FrameBuildFn = std::uintptr_t (*)(void*, void*, const void*, std::uintptr_t);
        reinterpret_cast<FrameBuildFn>(&sub_c29e5e0)(
            h, reinterpret_cast<void*>(out), init, 0u);
    }
    goto L_0x663fafe;

    // 0x663faac..0x663faca: basic block 5
    // 0x663faac  mov rcx,[0x1233E1A8]
    // 0x663fab3  mov rax,[rcx]
    // 0x663fab6  mov rax,[rax+8]
    // 0x663faba  mov edx,0x30
    // 0x663fabf  call qword ptr [0xF99FFA0]
    // 0x663fac5  test rax,rax
    // 0x663fac8  je short 0x663FB09
    // -> if ret@663fabf == 0 goto L_0x663fb09
    // -> if ret@663fabf != 0 goto L_0x663faca
    L_0x663faac:;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void* const* vtbl = *reinterpret_cast<void* const* const*>(allocator);
        using AllocFn = void* (*)(void*, std::uint64_t);
        obj = reinterpret_cast<AllocFn>(vtbl[1])(allocator, 0x30u);
    }
    if (obj == nullptr) goto L_0x663fb09;
    goto L_0x663faca;

    // 0x663fcb9 not in this function; block 9 is the null-result cold path.
    // 0x663fb09..0x663fb1b: basic block 9
    // 0x663fb09  mov ecx,0x30
    // 0x663fb0e  mov rbx,rax
    // 0x663fb11  call 0x9BC830
    // 0x663fb16  mov rax,rbx
    // 0x663fb19  jmp short 0x663FACA
    // -> if jmp goto L_0x663faca
    L_0x663fb09:;
    sub_9bc830(0x30u);
    obj = nullptr;
    goto L_0x663faca;

    // 0x663faca..0x663fafa: basic block 6
    // 0x663faca  mov [rax+8],rdi
    // 0x663face  lea rcx,[0xF0A4C40]
    // 0x663fad5  mov [rax],rcx
    // 0x663fad8  mov byte ptr [rax+0x18],0
    // 0x663fadc  mov qword ptr [rax+0x20],0
    // 0x663fae4  mov byte ptr [rax+0x28],1
    // 0x663fae8  movq xmm1,rax
    // 0x663faed  add rax,0x10
    // 0x663faf1  movq xmm0,rax
    // 0x663faf6  punpcklqdq xmm0,xmm1
    // -> if fallthrough goto L_0x663fafa
    L_0x663faca:;
    {
        auto* o = static_cast<sub_663fa30_rax*>(obj);
        o->f8 = rdi;
        o->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF0A4C40);
        o->f18 = 0;
        o->f20 = 0;
        o->f28 = 1;
        const std::uint64_t base = reinterpret_cast<std::uint64_t>(obj);
        result[0] = base + 0x10;
        result[1] = base;
    }
    goto L_0x663fafa;

    // 0x663fafa..0x663fafe: basic block 7
    // 0x663fafa  movdqu [rsi],xmm0
    // -> if fallthrough goto L_0x663fafe
    L_0x663fafa:;
    out->f0[0] = result[0];
    out->f0[1] = result[1];

    // 0x663fafe..0x663fb09: basic block 8
    // 0x663fafe  mov rax,rsi
    // 0x663fb01  add rsp,0x60
    // 0x663fb05  pop rbx
    // 0x663fb06  pop rdi
    // 0x663fb07  pop rsi
    // 0x663fb08  ret
    // -> (fall-through / ret / end)
    L_0x663fafe:;
    return out;

    // 0x663fb1b..0x663fb21: basic block 10
    // 0x663fb1b  call 0x1166E0
    // 0x663fb20  int3
    // -> (fall-through / ret / end)
    L_0x663fb1b:;
    sub_1166e0();
    return nullptr;
}

} // namespace native::helpers
