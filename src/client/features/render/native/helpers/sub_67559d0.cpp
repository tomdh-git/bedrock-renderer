// LIFT 0x67559d0 size 0x180 1.26.62.01 sub_67559d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67559d0.h"


namespace native {
    void sub_6755b50(std::uintptr_t a1, void* container);
    void* sub_e935700(void* a0);
}

namespace native::helpers {

uintptr_t sub_67559d0(void* self) {
    auto* const a0 = static_cast<sub_67559d0_rcx*>(self);
    sub_67559d0_rcx* const rsi = a0;

    // All block locals declared up front so gotos never skip an initialization.
    void* object_d = nullptr;
    void* rcx = nullptr;
    void* object_c = nullptr;
    void* object_b = nullptr;
    void** vfptr_d = nullptr;
    void* vf4_d = nullptr;
    void** vfptr_c = nullptr;
    void* vf4_c = nullptr;
    void** vfptr_b = nullptr;
    void* vf4_b = nullptr;
    std::uintptr_t rax = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t r8_val = 0;
    std::uintptr_t rcx_adj = 0;
    std::uintptr_t cmp_rcx = 0;
    std::uintptr_t r8_val2 = 0;
    std::uintptr_t rcx_adj2 = 0;
    std::uintptr_t cmp_rcx2 = 0;
    std::uintptr_t fatal_fn = 0;

    // 0x67559d0..0x6755a00: basic block 0
    // 0x67559d0  push rsi
    // 0x67559d1  sub rsp,0x30
    // 0x67559d5  mov rsi,rcx
    // 0x67559d8  lea r8,[rcx+0x160]
    void* const container = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(self) + 0x160);
    // 0x67559df  movsx rcx,byte ptr [rcx+0x1A0]
    // 0x67559e7  inc rcx
    const std::uintptr_t a1 = static_cast<std::uintptr_t>(static_cast<int8_t>(a0->delta) + 1);
    // 0x67559ea  lea rdx,[rsp+0x2F]  (RDX not read by callee)
    // 0x67559ef  call 0x6755B50
    native::sub_6755b50(a1, container);

    // 0x67559f4  mov rcx,[rsi+0x158]
    // 0x67559fb  test rcx,rcx
    // 0x67559fe  je short 0x6755A25   -> if object_d == 0 goto L_0x6755a25
    // 0x67559fe  je short 0x6755A25   -> if object_d != 0 goto L_0x6755a00
    object_d = rsi->object_d;
    if (object_d == nullptr) goto L_0x6755a25;
    goto L_0x6755a00;

    L_0x6755a00:
    // 0x6755a00  lea rax,[rsi+0x120]
    // 0x6755a07  cmp rcx,rax
    // 0x6755a0a  setne dl             (DL dead)
    // 0x6755a0d  mov rax,[rcx]
    // 0x6755a10  mov rax,[rax+0x20]
    vfptr_d = reinterpret_cast<void**>(object_d);
    vf4_d = vfptr_d[4];
    // 0x6755a14  call qword ptr [0xF99FFA0]  -> vf4_d(object_d)
    reinterpret_cast<void(*)(void*)>(vf4_d)(object_d);
    // 0x6755a1a  mov qword ptr [rsi+0x158],0
    rsi->object_d = nullptr;
    goto L_0x6755a25;

    L_0x6755a25:
    // 0x6755a25  mov rax,[rsi+0xE0]
    // 0x6755a2c  cmp rax,0x10
    // 0x6755a30  jb short 0x6755A6A   -> if count_c <u 0x10 goto L_0x6755a6a
    // 0x6755a30  jb short 0x6755A6A   -> if count_c >=u 0x10 goto L_0x6755a32
    rax = rsi->count_c;
    if (rax < 0x10) goto L_0x6755a6a;
    goto L_0x6755a32;

    L_0x6755a32:
    // 0x6755a32  mov rcx,[rsi+0xC8]
    // 0x6755a39  lea rdx,[rax+1]
    // 0x6755a3d  cmp rdx,0x1000
    // 0x6755a44  jb short 0x6755A65   -> if count_c+1 <u 0x1000 goto L_0x6755a65
    // 0x6755a44  jb short 0x6755A65   -> if count_c+1 >=u 0x1000 goto L_0x6755a46
    rcx = rsi->buffer_c;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x6755a65;
    goto L_0x6755a46;

    L_0x6755a46:
    // 0x6755a46  mov r8,[rcx-8]
    // 0x6755a4a  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6755a4e  sub rcx,r8
    // 0x6755a51  cmp rcx,0x20
    // 0x6755a55  jae 0x6755B36        -> if (buffer_c-8) - [buffer_c-8] >=u 0x20 goto L_0x6755b36
    // 0x6755a55  jae 0x6755B36        -> if <u 0x20 goto L_0x6755a5b
    r8_val = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
    rcx_adj = reinterpret_cast<std::uintptr_t>(rcx) - 8;
    cmp_rcx = rcx_adj - r8_val;
    if (cmp_rcx >= 0x20) goto L_0x6755b36;
    goto L_0x6755a5b;

    L_0x6755a5b:
    // 0x6755a5b  add rax,0x28
    // 0x6755a5f  mov rdx,rax
    // 0x6755a62  mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = reinterpret_cast<void*>(r8_val);
    goto L_0x6755a65;

    L_0x6755a65:
    // 0x6755a65  call 0xE935700
    native::sub_e935700(rcx);
    goto L_0x6755a6a;

    L_0x6755a6a:
    // 0x6755a6a  mov qword ptr [rsi+0xD8],0
    // 0x6755a75  mov qword ptr [rsi+0xE0],0xF
    // 0x6755a80  mov byte ptr [rsi+0xC8],0
    rsi->size_c = 0;
    rsi->count_c = 0xF;
    *reinterpret_cast<std::uint8_t*>(&rsi->buffer_c) = 0;
    // 0x6755a87  mov rcx,[rsi+0xA8]
    // 0x6755a8e  test rcx,rcx
    // 0x6755a91  je short 0x6755AB5   -> if object_c == 0 goto L_0x6755ab5
    // 0x6755a91  je short 0x6755AB5   -> if object_c != 0 goto L_0x6755a93
    object_c = rsi->object_c;
    if (object_c == nullptr) goto L_0x6755ab5;
    goto L_0x6755a93;

    L_0x6755a93:
    // 0x6755a93  lea rax,[rsi+0x70]
    // 0x6755a97  cmp rcx,rax
    // 0x6755a9a  setne dl             (DL dead)
    // 0x6755a9d  mov rax,[rcx]
    // 0x6755aa0  mov rax,[rax+0x20]
    vfptr_c = reinterpret_cast<void**>(object_c);
    vf4_c = vfptr_c[4];
    // 0x6755aa4  call qword ptr [0xF99FFA0]  -> vf4_c(object_c)
    reinterpret_cast<void(*)(void*)>(vf4_c)(object_c);
    // 0x6755aaa  mov qword ptr [rsi+0xA8],0
    rsi->object_c = nullptr;
    goto L_0x6755ab5;

    L_0x6755ab5:
    // 0x6755ab5  mov rcx,[rsi+0x68]
    // 0x6755ab9  test rcx,rcx
    // 0x6755abc  je short 0x6755ADD   -> if object_b == 0 goto L_0x6755add
    // 0x6755abc  je short 0x6755ADD   -> if object_b != 0 goto L_0x6755abe
    object_b = rsi->object_b;
    if (object_b == nullptr) goto L_0x6755add;
    goto L_0x6755abe;

    L_0x6755abe:
    // 0x6755abe  lea rax,[rsi+0x30]
    // 0x6755ac2  cmp rcx,rax
    // 0x6755ac5  setne dl             (DL dead)
    // 0x6755ac8  mov rax,[rcx]
    // 0x6755acb  mov rax,[rax+0x20]
    vfptr_b = reinterpret_cast<void**>(object_b);
    vf4_b = vfptr_b[4];
    // 0x6755acf  call qword ptr [0xF99FFA0]  -> vf4_b(object_b)
    reinterpret_cast<void(*)(void*)>(vf4_b)(object_b);
    // 0x6755ad5  mov qword ptr [rsi+0x68],0
    rsi->object_b = nullptr;
    goto L_0x6755add;

    L_0x6755add:
    // 0x6755add  cmp byte ptr [rsi+0x28],1
    // 0x6755ae1  jne short 0x6755B30  -> if mode_a != 1 goto L_0x6755b30
    // 0x6755ae1  jne short 0x6755B30  -> if mode_a == 1 goto L_0x6755ae3
    if (rsi->mode_a != 1) goto L_0x6755b30;
    goto L_0x6755ae3;

    L_0x6755ae3:
    // 0x6755ae3  mov rax,[rsi+0x18]
    // 0x6755ae7  cmp rax,0x10
    // 0x6755aeb  jb short 0x6755B1D   -> if count_a <u 0x10 goto L_0x6755b1d
    // 0x6755aeb  jb short 0x6755B1D   -> if count_a >=u 0x10 goto L_0x6755aed
    rax = rsi->count_a;
    if (rax < 0x10) goto L_0x6755b1d;
    goto L_0x6755aed;

    L_0x6755aed:
    // 0x6755aed  mov rcx,[rsi]
    // 0x6755af0  lea rdx,[rax+1]
    // 0x6755af4  cmp rdx,0x1000
    // 0x6755afb  jb short 0x6755B18   -> if count_a+1 <u 0x1000 goto L_0x6755b18
    // 0x6755afb  jb short 0x6755B18   -> if count_a+1 >=u 0x1000 goto L_0x6755afd
    rcx = rsi->vtable;
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x6755b18;
    goto L_0x6755afd;

    L_0x6755afd:
    // 0x6755afd  mov r8,[rcx-8]
    // 0x6755b01  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6755b05  sub rcx,r8
    // 0x6755b08  cmp rcx,0x20
    // 0x6755b0c  jae short 0x6755B36  -> if (vtable-8) - [vtable-8] >=u 0x20 goto L_0x6755b36
    // 0x6755b0c  jae short 0x6755B36  -> if <u 0x20 goto L_0x6755b0e
    r8_val2 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
    rcx_adj2 = reinterpret_cast<std::uintptr_t>(rcx) - 8;
    cmp_rcx2 = rcx_adj2 - r8_val2;
    if (cmp_rcx2 >= 0x20) goto L_0x6755b36;
    goto L_0x6755b0e;

    L_0x6755b0e:
    // 0x6755b0e  add rax,0x28
    // 0x6755b12  mov rdx,rax
    // 0x6755b15  mov rcx,r8
    rax += 0x28;
    rdx = rax;
    rcx = reinterpret_cast<void*>(r8_val2);
    goto L_0x6755b18;

    L_0x6755b18:
    // 0x6755b18  call 0xE935700
    native::sub_e935700(rcx);
    goto L_0x6755b1d;

    L_0x6755b1d:
    // 0x6755b1d  mov qword ptr [rsi+0x10],0
    // 0x6755b25  mov qword ptr [rsi+0x18],0xF
    // 0x6755b2d  mov byte ptr [rsi],0
    rsi->size_a = 0;
    rsi->count_a = 0xF;
    *reinterpret_cast<std::uint8_t*>(&rsi->vtable) = 0;
    goto L_0x6755b30;

    L_0x6755b30:
    // 0x6755b30  add rsp,0x30
    // 0x6755b34  pop rsi
    // 0x6755b35  ret
    return 0;

    L_0x6755b36:
    // 0x6755b36  mov qword ptr [rsp+0x20],0
    // 0x6755b3f  xor ecx,ecx
    // 0x6755b41  xor edx,edx
    // 0x6755b43  xor r8d,r8d
    // 0x6755b46  xor r9d,r9d
    // 0x6755b49  call qword ptr [0xF9A8C78]
    // 0x6755b4f  int3
    fatal_fn = native::gameData<std::uintptr_t>(0xF9A8C78);
    reinterpret_cast<void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(fatal_fn)(0, 0, 0, 0);
    __debugbreak();
    return 0;
}

LIFT_FN(sub_67559d0, "sub_67559d0", 0x67559d0, sub_67559d0, nullptr);

} // namespace native::helpers
