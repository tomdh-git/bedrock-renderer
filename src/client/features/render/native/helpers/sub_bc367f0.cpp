// LIFT 0xbc367f0 size 0x2a0 1.26.62.01 sub_bc367f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc367f0.h"
#include "client/features/render/native/helpers/sub_56c9fc0.h"


namespace native::helpers {

LIFT_FN(sub_bc367f0, "sub_bc367f0", 0xbc367f0, sub_bc367f0, nullptr);

// Layout assertions for the lifted structs (also in .h)
static_assert(sizeof(sub_bc367f0_dst) >= 0x3a8, "dst sizeof");
static_assert(sizeof(sub_bc367f0_src) >= 0x3a8, "src sizeof");

// Verbatim call instructions from the disassembly of [0xbc367f0, 0xbc36a90) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc3683f  call 0x56C9FC0
0xbc36a4d  call qword ptr [0xF99FFA0]
0xbc36a73  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0xbc367f0, 0xbc36a90) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_bc367f0_dst* sub_bc367f0(sub_bc367f0_dst* dest, sub_bc367f0_src* src) {
    // Pre-declare all variables to avoid goto initialization skipping errors
    const float* src_floats = nullptr;
    float* dest_floats = nullptr;
    void* rcx_val = nullptr;
    alignas(16) std::uint64_t xmm0_storage[2];
    void* rdi_val = nullptr;
    void* rdx_val = nullptr;
    void** vtable = nullptr;
    void* rax_result = nullptr;
    void* rcx_ptr = nullptr;
    std::uint8_t dl = 0;
    std::uint32_t ecx = 0;
    // Function pointers for vtable calls (pre-declared to avoid goto init skipping)
    void* (*fn_slot1)(void*, void*) = nullptr;
    void (*fn_slot4)(void*, std::uint8_t) = nullptr;

    // 0xbc367f0..0xbc36863: basic block 0
    // 0xbc367f0  push rbp
    // 0xbc367f1  push rsi
    // 0xbc367f2  push rdi
    // 0xbc367f3  push rbx
    // 0xbc367f4  sub rsp,0x38
    // 0xbc367f8  lea rbp,[rsp+0x30]
    // 0xbc367fd  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbc36805  mov rsi,rdx
    // 0xbc36808  xorps xmm0,xmm0
    // 0xbc3680b  movups [rcx+0x10],xmm0
    // 0xbc3680f  movups [rcx],xmm0
    // 0xbc36812  movups xmm0,[rdx]
    // 0xbc36815  movups xmm1,[rdx+0x10]
    // 0xbc36819  movups [rcx+0x10],xmm1
    // 0xbc3681d  movups [rcx],xmm0
    // 0xbc36820  mov qword ptr [rdx+0x10],0
    // 0xbc36828  mov qword ptr [rdx+0x18],0xF
    // 0xbc36830  mov byte ptr [rdx],0
    // 0xbc36833  mov [rbp-8],rcx
    // 0xbc36837  add rcx,0x20
    // 0xbc3683b  add rdx,0x20
    // 0xbc3683f  call 0x56C9FC0
    // 0xbc36844  nop
    // 0xbc36845  mov rbx,[rbp-8]
    // 0xbc36849  mov byte ptr [rbx+0x328],0xFF
    // 0xbc36850  movzx eax,byte ptr [rsi+0x328]
    // 0xbc36857  movzx ecx,al
    // 0xbc3685a  cmp ecx,1
    // 0xbc3685d  jg 0xBC3696D
    // -> if u32(u32(u8(*u8(a1+0x328)))) >s 0x1 goto L_0xbc3696d
    // -> if u32(u32(u8(*u8(a1+0x328)))) <=s 0x1 goto L_0xbc36863
    L_0xbc367f0:;
    // Zero dest f0[2] and f10[2] (16 bytes at +0x0 and +0x10)
    dest->f0[0] = 0;
    dest->f0[1] = 0;
    dest->f10[0] = 0;
    dest->f10[1] = 0;

    // Copy src f0[2] and f10[2] to dest (16 bytes each)
    dest->f0[0] = src->f0[0];
    dest->f0[1] = src->f0[1];
    dest->f10[0] = src->f10[0];
    dest->f10[1] = src->f10[1];

    // Zero src f10[0], set src f10[1] (at +0x18) to 0xF, zero src f0[0] (byte at +0x0)
    src->f10[0] = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(src) + 0x18) = 0xF;
    *reinterpret_cast<std::uint8_t*>(src) = 0;

    // Call sub_56c9fc0 with dest+0x20, src+0x20 (cast to RenderResource*)
    sub_56c9fc0(
        reinterpret_cast<RenderResource*>(reinterpret_cast<std::uintptr_t>(dest) + 0x20),
        reinterpret_cast<RenderResource*>(reinterpret_cast<std::uintptr_t>(src) + 0x20)
    );

    // rbx = dest
    // Set dest f328 to 0xFF
    dest->f328 = 0xFF;

    // Load src f328, zero-extend to ecx
    ecx = static_cast<std::uint32_t>(src->f328);

    // if (ecx > 1) goto L_0xbc3696d
    if (ecx > 1) {
        goto L_0xbc3696d;
    }

    // 0xbc36863..0xbc3686b: basic block 1
    // 0xbc36863  test ecx,ecx
    // 0xbc36865  jne 0xBC36982
    // -> if u32(u32(u8(*u8(a1+0x328)))) != 0 goto L_0xbc36982
    // -> if u32(u32(u8(*u8(a1+0x328)))) == 0 goto L_0xbc3686b
    L_0xbc36863:;
    // if (ecx != 0) goto L_0xbc36982
    if (ecx != 0) {
        goto L_0xbc36982;
    }

    // 0xbc3686b..0xbc3696d: basic block 2
    // 0xbc3686b  movss xmm0,[rsi+0x2E8]
    // 0xbc36873  movss [rbx+0x2E8],xmm0
    // 0xbc3687b  movss xmm0,[rsi+0x2EC]
    // 0xbc36883  movss [rbx+0x2EC],xmm0
    // 0xbc3688b  movss xmm0,[rsi+0x2F0]
    // 0xbc36893  movss [rbx+0x2F0],xmm0
    // 0xbc3689b  movss xmm0,[rsi+0x2F4]
    // 0xbc368a3  movss [rbx+0x2F4],xmm0
    // 0xbc368ab  movss xmm0,[rsi+0x2F8]
    // 0xbc368b3  movss [rbx+0x2F8],xmm0
    // 0xbc368bb  movss xmm0,[rsi+0x2FC]
    // 0xbc368c3  movss [rbx+0x2FC],xmm0
    // 0xbc368cb  movss xmm0,[rsi+0x300]
    // 0xbc368d3  movss [rbx+0x300],xmm0
    // 0xbc368db  movss xmm0,[rsi+0x304]
    // 0xbc368e3  movss [rbx+0x304],xmm0
    // 0xbc368eb  movss xmm0,[rsi+0x308]
    // 0xbc368f3  movss [rbx+0x308],xmm0
    // 0xbc368fb  movss xmm0,[rsi+0x30C]
    // 0xbc36903  movss [rbx+0x30C],xmm0
    // 0xbc3690b  movss xmm0,[rsi+0x310]
    // 0xbc36913  movss [rbx+0x310],xmm0
    // 0xbc3691b  movss xmm0,[rsi+0x314]
    // 0xbc36923  movss [rbx+0x314],xmm0
    // 0xbc3692b  movss xmm0,[rsi+0x318]
    // 0xbc36933  movss [rbx+0x318],xmm0
    // 0xbc3693b  movss xmm0,[rsi+0x31C]
    // 0xbc36943  movss [rbx+0x31C],xmm0
    // 0xbc3694b  movss xmm0,[rsi+0x320]
    // 0xbc36953  movss [rbx+0x320],xmm0
    // 0xbc3695b  movss xmm0,[rsi+0x324]
    // 0xbc36963  movss [rbx+0x324],xmm0
    // 0xbc3696b  jmp short 0xBC369B3
    // -> if jmp goto L_0xbc369b3
    L_0xbc3686b:;
    // Copy 16 floats from src+0x2E8 to dest+0x2E8 (0x2E8 to 0x324 inclusive, step 4)
    // src has f2e8[2] (16 bytes = 4 floats) at 0x2e8, then f2f8_ptr (8 bytes) at 0x2f8 overlaps with floats at 0x2f8 and 0x2fc
    // then floats at 0x300-0x324 (10 floats)
    // dest has f2e8[4] (16 bytes) at 0x2e8, f2f8 at 0x2f8, f2fc at 0x2fc, f300-f324 (10 floats) at 0x300-0x324
    src_floats = reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src) + 0x2E8);
    dest_floats = reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(dest) + 0x2E8);
    for (int idx = 0; idx < 16; ++idx) {
        dest_floats[idx] = src_floats[idx];
    }
    goto L_0xbc369b3;

    // 0xbc3696d..0xbc36972: basic block 3
    // 0xbc3696d  cmp ecx,2
    // 0xbc36970  jne short 0xBC369B9
    // -> if u32(u32(u8(*u8(a1+0x328)))) != 0x2 goto L_0xbc369b9
    // -> if u32(u32(u8(*u8(a1+0x328)))) == 0x2 goto L_0xbc36972
    L_0xbc3696d:;
    if (ecx != 2) {
        goto L_0xbc369b9;
    }

    // 0xbc36972..0xbc36982: basic block 4
    // 0xbc36972  mov rcx,[rsi+0x2E8]
    // 0xbc36979  mov [rbx+0x2E8],rcx
    // 0xbc36980  jmp short 0xBC369B3
    // -> if jmp goto L_0xbc369b3
    L_0xbc36972:;
    // Copy 8 bytes (void*) from src+0x2E8 to dest+0x2E8
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(dest) + 0x2E8) =
        *reinterpret_cast<void* const*>(reinterpret_cast<std::uintptr_t>(src) + 0x2E8);
    goto L_0xbc369b3;

    // 0xbc36982..0xbc369b3: basic block 5
    // 0xbc36982  mov rcx,[rsi+0x2F8]
    // 0xbc36989  mov qword ptr [rsi+0x2F8],0
    // 0xbc36994  movups xmm0,[rsi+0x2E8]
    // 0xbc3699b  xorps xmm1,xmm1
    // 0xbc3699e  movups [rsi+0x2E8],xmm1
    // 0xbc369a5  movups [rbx+0x2E8],xmm0
    // 0xbc369ac  mov [rbx+0x2F8],rcx
    // -> if fallthrough goto L_0xbc369b3
    L_0xbc36982:;
    // Load src+0x2F8 (void*) into rcx_val
    rcx_val = *reinterpret_cast<void* const*>(reinterpret_cast<std::uintptr_t>(src) + 0x2F8);
    // Zero src+0x2F8
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(src) + 0x2F8) = nullptr;
    // Load 16 bytes from src+0x2E8
    std::memcpy(xmm0_storage, reinterpret_cast<const void*>(reinterpret_cast<std::uintptr_t>(src) + 0x2E8), 16);
    // Zero src+0x2E8 (16 bytes)
    std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(src) + 0x2E8), 0, 16);
    // Store xmm0 to dest+0x2E8 (16 bytes)
    std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dest) + 0x2E8), xmm0_storage, 16);
    // Store rcx_val to dest+0x2F8
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(dest) + 0x2F8) = rcx_val;
    // fallthrough to L_0xbc369b3

    // 0xbc369b3..0xbc369b9: basic block 6
    // 0xbc369b3  mov [rbx+0x328],al
    // -> if fallthrough goto L_0xbc369b9
    L_0xbc369b3:;
    dest->f328 = static_cast<std::uint8_t>(ecx);

    // 0xbc369b9..0xbc36a2a: basic block 7
    // 0xbc369b9  mov rax,[rsi+0x330]
    // 0xbc369c0  mov [rbx+0x330],rax
    // 0xbc369c7  xorps xmm0,xmm0
    // 0xbc369ca  movups [rbx+0x338],xmm0
    // 0xbc369d1  mov rax,[rsi+0x338]
    // 0xbc369d8  mov [rbx+0x338],rax
    // 0xbc369df  mov rax,[rsi+0x340]
    // 0xbc369e6  mov [rbx+0x340],rax
    // 0xbc369ed  movups [rsi+0x338],xmm0
    // 0xbc369f4  movups [rbx+0x348],xmm0
    // 0xbc369fb  mov qword ptr [rbx+0x358],0
    // 0xbc36a06  movzx eax,byte ptr [rsi+0x360]
    // 0xbc36a0d  mov [rbx+0x360],al
    // 0xbc36a13  mov qword ptr [rbx+0x3A0],0
    // 0xbc36a1e  mov rcx,[rsi+0x3A0]
    // 0xbc36a25  test rcx,rcx
    // 0xbc36a28  je short 0xBC36A84
    // -> if *(a1+0x3A0) == 0 goto L_0xbc36a84
    // -> if *(a1+0x3A0) != 0 goto L_0xbc36a2a
    L_0xbc369b9:;
    dest->f330 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(src) + 0x330);
    // Zero 16 bytes at dest+0x338 (f338, f340)
    std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dest) + 0x338), 0, 16);
    dest->f338 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(src) + 0x338);
    dest->f340 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(src) + 0x340);
    // Zero 16 bytes at src+0x338
    std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(src) + 0x338), 0, 16);
    // Zero 16 bytes at dest+0x348 (f348[2])
    std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dest) + 0x348), 0, 16);
    dest->f358 = 0;
    dest->f360 = src->f360;
    dest->f3a0 = 0;

    rcx_ptr = src->f3a0;
    if (rcx_ptr == nullptr) {
        goto L_0xbc36a84;
    }

    // 0xbc36a2a..0xbc36a36: basic block 8
    // 0xbc36a2a  lea rdi,[rsi+0x368]
    // 0xbc36a31  cmp rcx,rdi
    // 0xbc36a34  je short 0xBC36A3F
    // -> if *(a1+0x3A0) == a1+0x368 goto L_0xbc36a3f
    // -> if *(a1+0x3A0) != a1+0x368 goto L_0xbc36a36
    L_0xbc36a2a:;
    rdi_val = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(src) + 0x368);
    if (rcx_ptr == rdi_val) {
        goto L_0xbc36a3f;
    }

    // 0xbc36a36..0xbc36a3f: basic block 9
    // 0xbc36a36  mov [rbx+0x3A0],rcx
    // 0xbc36a3d  jmp short 0xBC36A79
    // -> if jmp goto L_0xbc36a79
    L_0xbc36a36:;
    dest->f3a0 = reinterpret_cast<std::uint64_t>(rcx_ptr);
    goto L_0xbc36a79;

    // 0xbc36a3f..0xbc36a66: basic block 10
    // 0xbc36a3f  lea rdx,[rbx+0x368]
    // 0xbc36a46  mov rax,[rcx]
    // 0xbc36a49  mov rax,[rax+8]
    // 0xbc36a4d  call qword ptr [0xF99FFA0]
    // 0xbc36a53  mov [rbx+0x3A0],rax
    // 0xbc36a5a  mov rcx,[rsi+0x3A0]
    // 0xbc36a61  test rcx,rcx
    // 0xbc36a64  je short 0xBC36A84
    // -> if *(a1+0x3A0) == 0 goto L_0xbc36a84
    // -> if *(a1+0x3A0) != 0 goto L_0xbc36a66
    L_0xbc36a3f:;
    rdx_val = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dest) + 0x368);
    // rcx_ptr is the object pointer (src->f3a0)
    // Load vtable from rcx_ptr
    vtable = *reinterpret_cast<void***>(rcx_ptr);
    // Get function pointer at slot 1 (offset 8)
    fn_slot1 = reinterpret_cast<void* (*)(void*, void*)>(vtable[1]);
    // Call through the guard (the value in rax is the function pointer)
    rax_result = fn_slot1(rcx_ptr, rdx_val);
    dest->f3a0 = reinterpret_cast<std::uint64_t>(rax_result);

    rcx_ptr = src->f3a0;
    if (rcx_ptr == nullptr) {
        goto L_0xbc36a84;
    }

    // 0xbc36a66..0xbc36a79: basic block 11
    // 0xbc36a66  cmp rcx,rdi
    // 0xbc36a69  setne dl
    // 0xbc36a6c  mov rax,[rcx]
    // 0xbc36a6f  mov rax,[rax+0x20]
    // 0xbc36a73  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc36a79
    L_0xbc36a66:;
    // Compare rcx_ptr with rdi_val (src+0x368)
    dl = (rcx_ptr != rdi_val) ? 1 : 0;
    // Load vtable from rcx_ptr
    vtable = *reinterpret_cast<void***>(rcx_ptr);
    // Get function pointer at slot 4 (offset 0x20)
    fn_slot4 = reinterpret_cast<void (*)(void*, std::uint8_t)>(vtable[4]);
    // Call through the guard
    fn_slot4(rcx_ptr, dl);
    // fallthrough to L_0xbc36a79

    // 0xbc36a79..0xbc36a84: basic block 12
    // 0xbc36a79  mov qword ptr [rsi+0x3A0],0
    // -> if fallthrough goto L_0xbc36a84
    L_0xbc36a79:;
    src->f3a0 = nullptr;

    // 0xbc36a84..0xbc36a90: basic block 13
    // 0xbc36a84  mov rax,rbx
    // 0xbc36a87  add rsp,0x38
    // 0xbc36a8b  pop rbx
    // 0xbc36a8c  pop rdi
    // 0xbc36a8d  pop rsi
    // 0xbc36a8e  pop rbp
    // 0xbc36a8f  ret
    // -> (fall-through / ret / end)
    L_0xbc36a84:;
    return dest;
}

} // namespace native::helpers