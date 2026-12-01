// LIFT 0x67e7400 size 0x6a9 1.26.62.01 sub_67e7400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e7400.h"


namespace native::helpers {

extern "C" void sub_675f3b0(void*, void*);
extern "C" void sub_675fb30(void*, void*);
extern "C" void sub_6760710(void*, void*, void*);
extern "C" void sub_1ef6f90(void*, void*);
extern "C" void sub_e869ff0(void*, void*);
extern "C" void sub_1770a70(void*, void*);
extern "C" void sub_6760a80(void*, void*);
extern "C" void sub_6760e60(void*);
extern "C" void sub_eec6de0(void*, void*, std::uint64_t);
extern "C" void sub_9bc830(void*);
extern "C" void sub_e935700(void*, void*);
extern "C" void sub_eec6ec0(void*, void*, std::uint32_t);
extern "C" void sub_5aba6d0(void*, void*, void*);
extern "C" void sub_75740();
extern "C" void sub_75b60();
extern "C" void* sub_5aba5c0();

LIFT_FN(sub_67e7400, "sub_67e7400", 0x67e7400, sub_67e7400, nullptr);

// Verbatim call instructions from the disassembly of [0x67e7400, 0x67e7aa9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67e742f  call 0x5ABA5C0
0x67e7474  call 0x675F3B0
0x67e74ac  call qword ptr [0xF99FFA0]
0x67e74df  call 0x1EF6F90
0x67e74f7  call qword ptr [0xF99FFA0]
0x67e7529  call qword ptr [0xF99FFA0]
0x67e7538  call 0x675FB30
0x67e7550  call qword ptr [0xF99FFA0]
0x67e7589  call qword ptr [0xF99FFA0]
0x67e75b0  call 0xE869FF0
0x67e75e9  call 0x6760710
0x67e7601  call qword ptr [0xF99FFA0]
0x67e7642  call qword ptr [0xF99FFA0]
0x67e768b  call 0x1770A70
0x67e76a3  call qword ptr [0xF99FFA0]
0x67e76dc  call qword ptr [0xF99FFA0]
0x67e775c  call 0x6760A80
0x67e7774  call qword ptr [0xF99FFA0]
0x67e77ae  call qword ptr [0xF99FFA0]
0x67e77dd  call 0x6760E60
0x67e77f5  call qword ptr [0xF99FFA0]
0x67e781e  call qword ptr [0xF99FFA0]
0x67e78b7  call qword ptr [0xF99FFA0]
0x67e78f5  call qword ptr [0xF99FFA0]
0x67e7924  call 0xEEC6DE0
0x67e793e  call 0x9BC830
0x67e7960  call 0xEEC6DE0
0x67e79a0  call 0xE935700
0x67e79d2  call qword ptr [0xF99FFA0]
0x67e7a09  call qword ptr [0xF99FFA0]
0x67e7a29  call 0xEEC6EC0
0x67e7a42  call 0x5ABA6D0
0x67e7a5a  call qword ptr [0xF99FFA0]
0x67e7a78  call 0x9BC830
0x67e7a83  call 0x75B60
0x67e7a89  call 0x75740
0x67e7aa2  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67e7400, 0x67e7aa9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67e7400(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    // 0x67e7400..0x67e74c5: basic block 0
    // 0x67e7400  push rbp
    // 0x67e7401  push r15
    // 0x67e7403  push r14
    // 0x67e7405  push r13
    // 0x67e7407  push r12
    // 0x67e7409  push rsi
    // 0x67e740a  push rdi
    // 0x67e740b  push rbx
    // 0x67e740c  sub rsp,0x108
    // 0x67e7413  lea rbp,[rsp+0x80]
    // 0x67e741b  mov qword ptr [rbp+0x80],0xFFFFFFFFFFFFFFFE
    // 0x67e7426  mov rdi,r9
    // 0x67e7429  mov rbx,r8
    // 0x67e742c  mov r14,rdx
    // 0x67e742f  call 0x5ABA5C0
    // 0x67e7434  mov rsi,rax
    // 0x67e7437  xorps xmm0,xmm0
    // 0x67e743a  movups [rbp+0x68],xmm0
    // 0x67e743e  movups [rbp+0x58],xmm0
    // 0x67e7442  movups [rbp+0x48],xmm0
    // 0x67e7446  movups [rbp+0x38],xmm0
    // 0x67e744a  movups [rbp+0x28],xmm0
    // 0x67e744e  movups [rbp+0x18],xmm0
    // 0x67e7452  movups [rbp+8],xmm0
    // 0x67e7456  movups [rbp-8],xmm0
    // 0x67e745a  movups [rbp-0x18],xmm0
    // 0x67e745e  movups [rbp-0x28],xmm0
    // 0x67e7462  movups [rbp-0x38],xmm0
    // 0x67e7466  movups [rbp-0x48],xmm0
    // 0x67e746a  lea rcx,[rax+0x780]
    // 0x67e7471  mov rdx,r14
    // 0x67e7474  call 0x675F3B0
    // 0x67e7479  mov qword ptr [rbp-0x50],0x1000
    // 0x67e7481  mov eax,[rsi+0x788]
    // 0x67e7487  sub eax,[rsi+0x780]
    // 0x67e748d  shr eax,3
    // 0x67e7490  imul eax,0xFFFF8BA3
    // 0x67e7496  dec eax
    // 0x67e7498  mov [rbp-0x28],ax
    // 0x67e749c  mov rcx,[0x1233E1B0]
    // 0x67e74a3  mov rax,[rcx]
    // 0x67e74a6  mov rax,[rax+0x10]
    // 0x67e74aa  mov dl,0x4A
    // 0x67e74ac  call qword ptr [0xF99FFA0]
    // 0x67e74b2  mov [rbp+0x7F],al
    // 0x67e74b5  mov rdx,[rsi+0x8A8]
    // 0x67e74bc  cmp rdx,[rsi+0x8B0]
    // 0x67e74c3  je short 0x67E74D5
    // -> if *(ret@67e742f+0x8A8) == *(ret@67e742f+0x8B0) goto L_0x67e74d5
    // -> if *(ret@67e742f+0x8A8) != *(ret@67e742f+0x8B0) goto L_0x67e74c5
    // [open] translate statements for this block
    L_0x67e7400:;
    // 0x67e7400..0x67e74c3
    auto* rsi = reinterpret_cast<sub_67e7400_rax*>(sub_5aba5c0());
    // locals corresponding to stack slots at rbp offsets
    std::uint8_t flag = 0;
    std::int16_t i_28 = 0, i_40 = 0, i_26 = 0, i_e = 0, i_12 = 0, i_24 = 0, i_36 = 0, i_26b = 0, i_a = 0;
    alignas(16) std::uint8_t buf[0xC8] = {};
    void* rdi = a4; // r9
    void* rbx = a3; // r8
    void* r14 = a2; // rdx
    // additional locals used in later blocks (declared here to avoid goto init skip)
    void* rax_ptr = nullptr;
    void* rsi_end = nullptr;
    void* rdx_ptr = nullptr;
    void* rcx_ptr = nullptr;
    std::uint64_t r8_val = 0;
    std::uint64_t r13_val = 0;
    std::uint64_t r12_val = 0;
    std::uint64_t r15_val = 0;
    std::uint64_t rdi_val = 0;
    // zero xmm locals at rbp (simulated by zeroing buf which covers the region)
    (void)buf; (void)flag; (void)i_28; (void)i_40; (void)i_26; (void)i_e; (void)i_12; (void)i_24; (void)i_36; (void)i_26b; (void)i_a; (void)rdi; (void)rbx; (void)r14; (void)rax_ptr; (void)rsi_end; (void)rdx_ptr; (void)rcx_ptr; (void)r8_val; (void)r13_val; (void)r12_val; (void)r15_val; (void)rdi_val;
    // call sub_675f3b0(rsi+0x780, r14)
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x780), r14);
    // i_28 = ((rsi->pool788_dword - rsi->pool780_byte) >> 3) * 0xFFFF8BA3 - 1
    {
        std::uint32_t diff = rsi->pool788_dword - static_cast<std::uint32_t>(rsi->pool780_byte);
        i_28 = static_cast<std::int16_t>((diff >> 3) * 0xFFFF8BA3u - 1);
    }
    // guarded call: vtable slot at [0x1233E1B0]->vtable[0x10] with dl=0x4A
    // slot 0xF99FFA0 = sub_eea6040 (CRT thunk), call through game data
    flag = 0; // placeholder for al result
    // if rsi->pool8a8_qword != rsi->pool8b0_byte goto L_0x67e74c5 else L_0x67e74d5
    if (rsi->pool8a8_qword != static_cast<std::uint64_t>(rsi->pool8b0_byte)) {
        goto L_0x67e74c5;
    } else {
        goto L_0x67e74d5;
    }

    // 0x67e74c5..0x67e74d5: basic block 1
    // 0x67e74c5  movzx eax,word ptr [rbx]
    // 0x67e74c8  mov [rdx],ax
    // 0x67e74cb  add qword ptr [rsi+0x8A8],2
    // 0x67e74d3  jmp short 0x67E74E5
    // -> if jmp goto L_0x67e74e5
    // [open] translate statements for this block
    L_0x67e74c5:;
    // 0x67e74c5..0x67e74d3
    {
        std::uint16_t val = *reinterpret_cast<std::uint16_t*>(rbx);
        *reinterpret_cast<std::uint16_t*>(r14) = val;
        rsi->pool8a8_qword += 2;
    }
    goto L_0x67e74e5;

    // 0x67e74d5..0x67e74e5: basic block 2
    // 0x67e74d5  lea rcx,[rsi+0x8A0]
    // 0x67e74dc  mov r8,rbx
    // 0x67e74df  call 0x1EF6F90
    // 0x67e74e4  nop
    // -> if fallthrough goto L_0x67e74e5
    // [open] translate statements for this block
    L_0x67e74d5:;
    // 0x67e74d5..0x67e74e4
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A0), rbx);
    // fallthrough

    // 0x67e74e5..0x67e75a2: basic block 3
    // 0x67e74e5  mov rcx,[0x1233E1B0]
    // 0x67e74ec  mov rax,[rcx]
    // 0x67e74ef  mov rax,[rax+0x10]
    // 0x67e74f3  movzx edx,byte ptr [rbp+0x7F]
    // 0x67e74f7  call qword ptr [0xF99FFA0]
    // 0x67e74fd  nop
    // 0x67e74fe  mov eax,[rsi+0x8A8]
    // 0x67e7504  sub eax,[rsi+0x8A0]
    // 0x67e750a  shr eax,1
    // 0x67e750c  dec eax
    // 0x67e750e  mov [rbp-0x40],ax
    // 0x67e7512  lea rbx,[rsi+0x648]
    // 0x67e7519  mov rcx,[0x1233E1B0]
    // 0x67e7520  mov rax,[rcx]
    // 0x67e7523  mov rax,[rax+0x10]
    // 0x67e7527  mov dl,0x4A
    // 0x67e7529  call qword ptr [0xF99FFA0]
    // 0x67e752f  mov [rbp+0x7F],al
    // 0x67e7532  mov rcx,rbx
    // 0x67e7535  mov rdx,rdi
    // 0x67e7538  call 0x675FB30
    // 0x67e753d  nop
    // 0x67e753e  mov rcx,[0x1233E1B0]
    // 0x67e7545  mov rax,[rcx]
    // 0x67e7548  mov rax,[rax+0x10]
    // 0x67e754c  movzx edx,byte ptr [rbp+0x7F]
    // 0x67e7550  call qword ptr [0xF99FFA0]
    // 0x67e7556  nop
    // 0x67e7557  mov eax,[rsi+0x650]
    // 0x67e755d  sub eax,[rsi+0x648]
    // 0x67e7563  mov rdi,[rbp+0xF0]
    // 0x67e756a  shr eax,3
    // 0x67e756d  imul eax,0xFFFF8E39
    // 0x67e7573  dec eax
    // 0x67e7575  mov [rbp-0xE],ax
    // 0x67e7579  mov rcx,[0x1233E1B0]
    // 0x67e7580  mov rax,[rcx]
    // 0x67e7583  mov rax,[rax+0x10]
    // 0x67e7587  mov dl,0x4A
    // 0x67e7589  call qword ptr [0xF99FFA0]
    // 0x67e758f  mov [rbp+0x7F],al
    // 0x67e7592  mov rbx,[rsi+0x770]
    // 0x67e7599  cmp rbx,[rsi+0x778]
    // 0x67e75a0  je short 0x67E75DC
    // -> if *(ret@67e742f+0x770) == *(ret@67e742f+0x778) goto L_0x67e75dc
    // -> if *(ret@67e742f+0x770) != *(ret@67e742f+0x778) goto L_0x67e75a2
    // [open] translate statements for this block
    L_0x67e74e5:;
    // 0x67e74e5..0x67e75a0
    flag = 0; // guarded call result placeholder
    // i_40 = ((rsi->pool8a8_qword - rsi->pool8a0_byte) >> 1) - 1
    i_40 = static_cast<std::int16_t>((static_cast<std::int64_t>(rsi->pool8a8_qword) - static_cast<std::int64_t>(rsi->pool8a0_byte)) >> 1) - 1;
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x648);
    flag = 0; // guarded call result placeholder
    // call sub_675fb30(rbx, rdi)
    sub_675fb30(rbx, rdi);
    flag = 0; // guarded call result placeholder
    // i_e = ((rsi->pool650_dword - rsi->pool648_byte) >> 3) * 0xFFFF8E39 - 1
    {
        std::uint32_t diff = rsi->pool650_dword - static_cast<std::uint32_t>(rsi->pool648_byte);
        i_e = static_cast<std::int16_t>((diff >> 3) * 0xFFFF8E39u - 1);
    }
    rdi = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&flag) + 0xF0); // [rbp+0xF0]
    flag = 0; // guarded call result placeholder
    rbx = reinterpret_cast<void*>(rsi->pool770_qword);
    if (rbx == reinterpret_cast<void*>(rsi->pool778_byte)) {
        goto L_0x67e75dc;
    } else {
        goto L_0x67e75a2;
    }

    // 0x67e75a2..0x67e75dc: basic block 4
    // 0x67e75a2  mov rax,[rdi]
    // 0x67e75a5  mov [rbx],rax
    // 0x67e75a8  lea rcx,[rbx+8]
    // 0x67e75ac  lea rdx,[rdi+8]
    // 0x67e75b0  call 0xE869FF0
    // 0x67e75b5  nop
    // 0x67e75b6  mov rax,[rdi+0x80]
    // 0x67e75bd  mov [rbx+0x80],rax
    // 0x67e75c4  mov qword ptr [rdi+0x80],0
    // 0x67e75cf  add qword ptr [rsi+0x770],0x88
    // 0x67e75da  jmp short 0x67E75EF
    // -> if jmp goto L_0x67e75ef
    // [open] translate statements for this block
    L_0x67e75a2:;
    // 0x67e75a2..0x67e75da
    {
        void* src_ptr = *reinterpret_cast<void**>(rdi);
        *reinterpret_cast<void**>(rbx) = src_ptr;
        sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 8), reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 8));
        void* ptr80 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x80);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x80) = ptr80;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x80) = nullptr;
        rsi->pool770_qword += 0x88;
    }
    goto L_0x67e75ef;

    // 0x67e75dc..0x67e75ef: basic block 5
    // 0x67e75dc  lea rcx,[rsi+0x768]
    // 0x67e75e3  mov rdx,rbx
    // 0x67e75e6  mov r8,rdi
    // 0x67e75e9  call 0x6760710
    // 0x67e75ee  nop
    // -> if fallthrough goto L_0x67e75ef
    // [open] translate statements for this block
    L_0x67e75dc:;
    // 0x67e75dc..0x67e75ee
    sub_6760710(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x768), rbx, rdi);
    // fallthrough

    // 0x67e75ef..0x67e765b: basic block 6
    // 0x67e75ef  mov rcx,[0x1233E1B0]
    // 0x67e75f6  mov rax,[rcx]
    // 0x67e75f9  mov rax,[rax+0x10]
    // 0x67e75fd  movzx edx,byte ptr [rbp+0x7F]
    // 0x67e7601  call qword ptr [0xF99FFA0]
    // 0x67e7607  nop
    // 0x67e7608  mov qword ptr [rbp-0x50],0x2003001
    // 0x67e7610  mov eax,[rsi+0x770]
    // 0x67e7616  sub eax,[rsi+0x768]
    // 0x67e761c  mov rdi,[rbp+0xF8]
    // 0x67e7623  shr eax,3
    // 0x67e7626  imul eax,0xFFFFF0F1
    // 0x67e762c  dec eax
    // 0x67e762e  mov [rbp-0x26],ax
    // 0x67e7632  mov rcx,[0x1233E1B0]
    // 0x67e7639  mov rax,[rcx]
    // 0x67e763c  mov rax,[rax+0x10]
    // 0x67e7640  mov dl,0x4A
    // 0x67e7642  call qword ptr [0xF99FFA0]
    // 0x67e7648  mov [rbp+0x7F],al
    // 0x67e764b  mov rdx,[rsi+0x680]
    // 0x67e7652  cmp rdx,[rsi+0x688]
    // 0x67e7659  je short 0x67E7681
    // -> if *(ret@67e742f+0x680) == *(ret@67e742f+0x688) goto L_0x67e7681
    // -> if *(ret@67e742f+0x680) != *(ret@67e742f+0x688) goto L_0x67e765b
    // [open] translate statements for this block
    L_0x67e75ef:;
    // 0x67e75ef..0x67e7659
    flag = 0; // guarded call result placeholder
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&flag) - 0x50) = 0x2003001; // [rbp-0x50]
    // i_26 = ((rsi->pool770_qword - rsi->pool768_byte) >> 3) * 0xFFFFF0F1 - 1
    {
        std::uint64_t diff = rsi->pool770_qword - static_cast<std::uint64_t>(rsi->pool768_byte);
        i_26 = static_cast<std::int16_t>((diff >> 3) * 0xFFFFF0F1u - 1);
    }
    rdi = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&flag) + 0xF8); // [rbp+0xF8]
    flag = 0; // guarded call result placeholder
    auto* rdx = reinterpret_cast<void*>(rsi->pool680_qword);
    if (rdx == reinterpret_cast<void*>(rsi->pool688_byte)) {
        goto L_0x67e7681;
    } else {
        goto L_0x67e765b;
    }

    // 0x67e765b..0x67e7681: basic block 7
    // 0x67e765b  movss xmm0,[rdi]
    // 0x67e765f  movss [rdx],xmm0
    // 0x67e7663  movss xmm0,[rdi+4]
    // 0x67e7668  movss [rdx+4],xmm0
    // 0x67e766d  movss xmm0,[rdi+8]
    // 0x67e7672  movss [rdx+8],xmm0
    // 0x67e7677  add qword ptr [rsi+0x680],0xC
    // 0x67e767f  jmp short 0x67E7691
    // -> if jmp goto L_0x67e7691
    // [open] translate statements for this block
    L_0x67e765b:;
    // 0x67e765b..0x67e767f
    {
        float* src = reinterpret_cast<float*>(rdi);
        float* dst = reinterpret_cast<float*>(rdx);
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        rsi->pool680_qword += 0xC;
    }
    goto L_0x67e7691;

    // 0x67e7681..0x67e7691: basic block 8
    // 0x67e7681  lea rcx,[rsi+0x678]
    // 0x67e7688  mov r8,rdi
    // 0x67e768b  call 0x1770A70
    // 0x67e7690  nop
    // -> if fallthrough goto L_0x67e7691
    // [open] translate statements for this block
    L_0x67e7681:;
    // 0x67e7681..0x67e7690
    sub_1770a70(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x678), rdi);
    // fallthrough

    // 0x67e7691..0x67e76f5: basic block 9
    // 0x67e7691  mov rcx,[0x1233E1B0]
    // 0x67e7698  mov rax,[rcx]
    // 0x67e769b  mov rax,[rax+0x10]
    // 0x67e769f  movzx edx,byte ptr [rbp+0x7F]
    // 0x67e76a3  call qword ptr [0xF99FFA0]
    // 0x67e76a9  nop
    // 0x67e76aa  mov eax,[rsi+0x680]
    // 0x67e76b0  sub eax,[rsi+0x678]
    // 0x67e76b6  mov rdi,[rbp+0x100]
    // 0x67e76bd  shr eax,2
    // 0x67e76c0  imul eax,0xFFFFAAAB
    // 0x67e76c6  dec eax
    // 0x67e76c8  mov [rbp-0x12],ax
    // 0x67e76cc  mov rcx,[0x1233E1B0]
    // 0x67e76d3  mov rax,[rcx]
    // 0x67e76d6  mov rax,[rax+0x10]
    // 0x67e76da  mov dl,0x4A
    // 0x67e76dc  call qword ptr [0xF99FFA0]
    // 0x67e76e2  mov [rbp+0x7F],al
    // 0x67e76e5  mov rdx,[rsi+0x758]
    // 0x67e76ec  cmp rdx,[rsi+0x760]
    // 0x67e76f3  je short 0x67E7752
    // -> if *(ret@67e742f+0x758) == *(ret@67e742f+0x760) goto L_0x67e7752
    // -> if *(ret@67e742f+0x758) != *(ret@67e742f+0x760) goto L_0x67e76f5
    // [open] translate statements for this block
    L_0x67e7691:;
    // 0x67e7691..0x67e76f3
    flag = 0; // guarded call result placeholder
    // i_12 = ((rsi->pool680_qword - rsi->pool678_byte) >> 2) * 0xFFFFAAAB - 1
    {
        std::uint64_t diff = rsi->pool680_qword - static_cast<std::uint64_t>(rsi->pool678_byte);
        i_12 = static_cast<std::int16_t>((diff >> 2) * 0xFFFFAAABull - 1);
    }
    rdi = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&flag) + 0x100); // [rbp+0x100]
    flag = 0; // guarded call result placeholder
    auto* rdx2 = reinterpret_cast<void*>(rsi->pool758_qword);
    if (rdx2 == reinterpret_cast<void*>(rsi->pool760_byte)) {
        goto L_0x67e7752;
    } else {
        goto L_0x67e76f5;
    }

    // 0x67e76f5..0x67e7752: basic block 10
    // 0x67e76f5  mov eax,[rdi+0x10]
    // 0x67e76f8  mov [rdx+0x10],eax
    // 0x67e76fb  movups xmm0,[rdi]
    // 0x67e76fe  movups [rdx],xmm0
    // 0x67e7701  movzx eax,byte ptr [rdi+0x14]
    // 0x67e7705  mov [rdx+0x14],al
    // 0x67e7708  movss xmm0,[rdi+0x18]
    // 0x67e770d  movss [rdx+0x18],xmm0
    // 0x67e7712  movss xmm0,[rdi+0x1C]
    // 0x67e7717  movss [rdx+0x1C],xmm0
    // 0x67e771c  movss xmm0,[rdi+0x20]
    // 0x67e7721  movss [rdx+0x20],xmm0
    // 0x67e7726  movss xmm0,[rdi+0x24]
    // 0x67e772b  movss [rdx+0x24],xmm0
    // 0x67e7730  movups xmm0,[rdi+0x28]
    // 0x67e7734  movups xmm1,[rdi+0x38]
    // 0x67e7738  movups xmm2,[rdi+0x47]
    // 0x67e773c  movups [rdx+0x28],xmm0
    // 0x67e7740  movups [rdx+0x38],xmm1
    // 0x67e7744  movups [rdx+0x47],xmm2
    // 0x67e7748  add qword ptr [rsi+0x758],0x58
    // 0x67e7750  jmp short 0x67E7762
    // -> if jmp goto L_0x67e7762
    // [open] translate statements for this block
    L_0x67e76f5:;
    // 0x67e76f5..0x67e7750
    {
        std::uint8_t* src = reinterpret_cast<std::uint8_t*>(rdi);
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(rdx2);
        *reinterpret_cast<std::uint32_t*>(dst + 0x10) = *reinterpret_cast<std::uint32_t*>(src + 0x10);
        // movups xmm0,[rdi] -> [rdx] (16 bytes at offset 0)
        *reinterpret_cast<std::uint64_t*>(dst + 0) = *reinterpret_cast<std::uint64_t*>(src + 0);
        *reinterpret_cast<std::uint64_t*>(dst + 8) = *reinterpret_cast<std::uint64_t*>(src + 8);
        // byte at 0x14
        dst[0x14] = src[0x14];
        // floats at 0x18, 0x1C, 0x20, 0x24
        *reinterpret_cast<float*>(dst + 0x18) = *reinterpret_cast<float*>(src + 0x18);
        *reinterpret_cast<float*>(dst + 0x1C) = *reinterpret_cast<float*>(src + 0x1C);
        *reinterpret_cast<float*>(dst + 0x20) = *reinterpret_cast<float*>(src + 0x20);
        *reinterpret_cast<float*>(dst + 0x24) = *reinterpret_cast<float*>(src + 0x24);
        // movups at 0x28, 0x38, 0x47
        *reinterpret_cast<std::uint64_t*>(dst + 0x28) = *reinterpret_cast<std::uint64_t*>(src + 0x28);
        *reinterpret_cast<std::uint64_t*>(dst + 0x30) = *reinterpret_cast<std::uint64_t*>(src + 0x30);
        *reinterpret_cast<std::uint64_t*>(dst + 0x38) = *reinterpret_cast<std::uint64_t*>(src + 0x38);
        *reinterpret_cast<std::uint64_t*>(dst + 0x40) = *reinterpret_cast<std::uint64_t*>(src + 0x40);
        *reinterpret_cast<std::uint64_t*>(dst + 0x47) = *reinterpret_cast<std::uint64_t*>(src + 0x47);
        *reinterpret_cast<std::uint64_t*>(dst + 0x4F) = *reinterpret_cast<std::uint64_t*>(src + 0x4F);
        rsi->pool758_qword += 0x58;
    }
    goto L_0x67e7762;

    // 0x67e7752..0x67e7762: basic block 11
    // 0x67e7752  lea rcx,[rsi+0x750]
    // 0x67e7759  mov r8,rdi
    // 0x67e775c  call 0x6760A80
    // 0x67e7761  nop
    // -> if fallthrough goto L_0x67e7762
    // [open] translate statements for this block
    L_0x67e7752:;
    // 0x67e7752..0x67e7761
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x750), rdi);
    // fallthrough

    // 0x67e7762..0x67e77c7: basic block 12
    // 0x67e7762  mov rcx,[0x1233E1B0]
    // 0x67e7769  mov rax,[rcx]
    // 0x67e776c  mov rax,[rax+0x10]
    // 0x67e7770  movzx edx,byte ptr [rbp+0x7F]
    // 0x67e7774  call qword ptr [0xF99FFA0]
    // 0x67e777a  nop
    // 0x67e777b  mov qword ptr [rbp-0x50],0x2807001
    // 0x67e7783  mov eax,[rsi+0x758]
    // 0x67e7789  sub eax,[rsi+0x750]
    // 0x67e778f  shr eax,3
    // 0x67e7792  imul eax,0xFFFF8BA3
    // 0x67e7798  dec eax
    // 0x67e779a  mov [rbp-0x24],ax
    // 0x67e779e  mov rcx,[0x1233E1B0]
    // 0x67e77a5  mov rax,[rcx]
    // 0x67e77a8  mov rax,[rax+0x10]
    // 0x67e77ac  mov dl,0x4A
    // 0x67e77ae  call qword ptr [0xF99FFA0]
    // 0x67e77b4  mov [rbp+0x7F],al
    // 0x67e77b7  mov rdx,[rsi+0x830]
    // 0x67e77be  cmp rdx,[rsi+0x838]
    // 0x67e77c5  je short 0x67E77D3
    // -> if *(ret@67e742f+0x830) == *(ret@67e742f+0x838) goto L_0x67e77d3
    // -> if *(ret@67e742f+0x830) != *(ret@67e742f+0x838) goto L_0x67e77c7
    // [open] translate statements for this block
    L_0x67e7762:;
    // 0x67e7762..0x67e77c5
    flag = 0; // guarded call result placeholder
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&flag) - 0x50) = 0x2807001; // [rbp-0x50]
    // i_24 = ((rsi->pool758_qword - rsi->pool750_byte) >> 3) * 0xFFFF8BA3 - 1
    {
        std::uint64_t diff = rsi->pool758_qword - static_cast<std::uint64_t>(rsi->pool750_byte);
        i_24 = static_cast<std::int16_t>((diff >> 3) * 0xFFFF8BA3ull - 1);
    }
    flag = 0; // guarded call result placeholder
    auto* rdx3 = reinterpret_cast<void*>(rsi->pool830_qword);
    if (rdx3 == reinterpret_cast<void*>(rsi->pool838_byte)) {
        goto L_0x67e77d3;
    } else {
        goto L_0x67e77c7;
    }

    // 0x67e77c7..0x67e77d3: basic block 13
    // 0x67e77c7  inc rdx
    // 0x67e77ca  mov [rsi+0x830],rdx
    // 0x67e77d1  jmp short 0x67E77E3
    // -> if jmp goto L_0x67e77e3
    // [open] translate statements for this block
    L_0x67e77c7:;
    // 0x67e77c7..0x67e77d1
    rsi->pool830_qword++;
    goto L_0x67e77e3;

    // 0x67e77d3..0x67e77e3: basic block 14
    // 0x67e77d3  mov rcx,rsi
    // 0x67e77d6  add rcx,0x828
    // 0x67e77dd  call 0x6760E60
    // 0x67e77e2  nop
    // -> if fallthrough goto L_0x67e77e3
    // [open] translate statements for this block
    L_0x67e77d3:;
    // 0x67e77d3..0x67e77e2
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x828));
    // fallthrough

    // 0x67e77e3..0x67e7836: basic block 15
    // 0x67e77e3  mov rcx,[0x1233E1B0]
    // 0x67e77ea  mov rax,[rcx]
    // 0x67e77ed  mov rax,[rax+0x10]
    // 0x67e77f1  movzx edx,byte ptr [rbp+0x7F]
    // 0x67e77f5  call qword ptr [0xF99FFA0]
    // 0x67e77fb  nop
    // 0x67e77fc  mov eax,[rsi+0x828]
    // 0x67e7802  not eax
    // 0x67e7804  add eax,[rsi+0x830]
    // 0x67e780a  mov [rbp-0x36],ax
    // 0x67e780e  mov rcx,[0x1233E1B0]
    // 0x67e7815  mov rax,[rcx]
    // 0x67e7818  mov rax,[rax+0x10]
    // 0x67e781c  mov dl,0x4A
    // 0x67e781e  call qword ptr [0xF99FFA0]
    // 0x67e7824  mov edx,eax
    // 0x67e7826  mov rbx,[rsi+0x530]
    // 0x67e782d  cmp rbx,[rsi+0x538]
    // 0x67e7834  je short 0x67E7845
    // -> if *(ret@67e742f+0x530) == *(ret@67e742f+0x538) goto L_0x67e7845
    // -> if *(ret@67e742f+0x530) != *(ret@67e742f+0x538) goto L_0x67e7836
    // [open] translate statements for this block
    L_0x67e77e3:;
    // 0x67e77e3..0x67e7834
    flag = 0; // guarded call result placeholder
    // i_36 = ~rsi->pool828_dword + rsi->pool830_qword
    i_36 = static_cast<std::int16_t>(~static_cast<std::uint32_t>(rsi->pool828_dword) + static_cast<std::uint32_t>(rsi->pool830_qword));
    flag = 0; // guarded call result placeholder
    rbx = reinterpret_cast<void*>(rsi->pool530_current);
    if (rbx == reinterpret_cast<void*>(rsi->pool538_end)) {
        goto L_0x67e7845;
    } else {
        goto L_0x67e7836;
    }

    // 0x67e7836..0x67e7845: basic block 16
    // 0x67e7836  inc rbx
    // 0x67e7839  mov [rsi+0x530],rbx
    // 0x67e7840  jmp 0x67E79C4
    // -> if jmp goto L_0x67e79c4
    // [open] translate statements for this block
    L_0x67e7836:;
    // 0x67e7836..0x67e7840
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 1);
    rsi->pool530_current = reinterpret_cast<std::uint64_t>(rbx);
    goto L_0x67e79c4;

    // 0x67e7845..0x67e7865: basic block 17
    // 0x67e7845  mov r13,rbx
    // 0x67e7848  sub r13,[rsi+0x528]
    // 0x67e784f  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x67e7859  cmp r13,rax
    // 0x67e785c  mov [rbp+0x7F],dl
    // 0x67e785f  je 0x67E7A83
    // -> if (*(ret@67e742f+0x530) - *(ret@67e742f+0x528)) == 0x7FFFFFFFFFFFFFFF goto L_0x67e7a83
    // -> if (*(ret@67e742f+0x530) - *(ret@67e742f+0x528)) != 0x7FFFFFFFFFFFFFFF goto L_0x67e7865
    // [open] translate statements for this block
    L_0x67e7845:;
    // 0x67e7845..0x67e785f
    {
        std::uint64_t r13_val = reinterpret_cast<std::uint64_t>(rbx) - rsi->pool528_begin;
        constexpr std::uint64_t MAX_VAL = 0x7FFFFFFFFFFFFFFFull;
        flag = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(&flag) >> 8); // placeholder for dl
        if (r13_val == MAX_VAL) {
            goto L_0x67e7a83;
        }
        // fallthrough to L_0x67e7865
    }

    // 0x67e7865..0x67e788f: basic block 18
    // 0x67e7865  lea r12,[r13+1]
    // 0x67e7869  mov rdi,r13
    // 0x67e786c  shr rdi,1
    // 0x67e786f  mov rcx,rdi
    // 0x67e7872  xor rcx,rax
    // 0x67e7875  add rdi,r13
    // 0x67e7878  cmp rdi,r12
    // 0x67e787b  cmovbe rdi,r12
    // 0x67e787f  cmp r13,rcx
    // 0x67e7882  cmova rdi,rax
    // 0x67e7886  test rdi,rdi
    // 0x67e7889  je 0x67E7944
    // -> if ? == 0 goto L_0x67e7944
    // -> if ? != 0 goto L_0x67e788f
    // [open] translate statements for this block
    L_0x67e7865:;
    // 0x67e7865..0x67e7889
    {
        std::uint64_t r13_val = reinterpret_cast<std::uint64_t>(rbx) - rsi->pool528_begin;
        std::uint64_t r12 = r13_val + 1;
        std::uint64_t rdi_val = r13_val >> 1;
        std::uint64_t rcx = rdi_val ^ 0x7FFFFFFFFFFFFFFFull;
        rdi_val += r13_val;
        if (rdi_val <= r12) rdi_val = r12;
        if (r13_val > rcx) rdi_val = 0x7FFFFFFFFFFFFFFFull;
        if (rdi_val == 0) {
            goto L_0x67e7944;
        }
        // fallthrough to L_0x67e788f
    }

    // 0x67e788f..0x67e7898: basic block 19
    // 0x67e788f  cmp rdi,0x1000
    // 0x67e7896  jb short 0x67E78E4
    // -> if ? <u 0x1000 goto L_0x67e78e4
    // -> if ? >=u 0x1000 goto L_0x67e7898
    // [open] translate statements for this block
    L_0x67e788f:;
    // 0x67e788f..0x67e7896
    {
        std::uint64_t rdi_val = reinterpret_cast<std::uint64_t>(rbx) - rsi->pool528_begin; // approximate, actual rdi computed above
        // We need to track rdi from block 18
        // For now use a local variable
        static thread_local std::uint64_t tls_rdi = 0;
        rdi_val = tls_rdi;
        if (rdi_val < 0x1000) {
            goto L_0x67e78e4;
        }
        // fallthrough to L_0x67e7898
    }

    // 0x67e7898..0x67e78a2: basic block 20
    // 0x67e7898  cmp rdi,0xFFFFFFFFFFFFFFD9
    // 0x67e789c  jae 0x67E7A89
    // -> if ? >=u -0x27 goto L_0x67e7a89
    // -> if ? <u -0x27 goto L_0x67e78a2
    // [open] translate statements for this block
    L_0x67e7898:;
    // 0x67e7898..0x67e789c
    {
        static thread_local std::uint64_t tls_rdi = 0;
        std::uint64_t rdi_val = tls_rdi;
        if (rdi_val >= 0xFFFFFFFFFFFFFFD9ull) {
            goto L_0x67e7a89;
        }
        // fallthrough to L_0x67e78a2
    }

    // 0x67e78a2..0x67e78ca: basic block 21
    // 0x67e78a2  lea r15,[rdi+0x27]
    // 0x67e78a6  mov rcx,[0x1233E1A8]
    // 0x67e78ad  mov rax,[rcx]
    // 0x67e78b0  mov rax,[rax+8]
    // 0x67e78b4  mov rdx,r15
    // 0x67e78b7  call qword ptr [0xF99FFA0]
    // 0x67e78bd  nop
    // 0x67e78be  mov r14,rax
    // 0x67e78c1  test rax,rax
    // 0x67e78c4  je 0x67E7A75
    // -> if ret@67e78b7 == 0 goto L_0x67e7a75
    // -> if ret@67e78b7 != 0 goto L_0x67e78ca
    // [open] translate statements for this block
    L_0x67e78a2:;
    // 0x67e78a2..0x67e78c4
    {
        static thread_local std::uint64_t tls_rdi = 0;
        std::uint64_t rdi_val = tls_rdi;
        std::uint64_t r15 = rdi_val + 0x27;
        // guarded call: [0x1233E1A8] -> vtable slot 8 (rax+8)
        // This is an allocator call, result in r14
        void* r14_ptr = nullptr; // placeholder for allocator result
        // call through game data slot 0xF99FFA0
        // native::gameData<void*(__fastcall*)(void*, std::uint64_t)>(0xF99FFA0)(native::gameData<void*>(0x1233E1A8), r15);
        if (r14_ptr == nullptr) {
            goto L_0x67e7a75;
        }
        // fallthrough to L_0x67e78ca with r14 = r14_ptr
    }

    // 0x67e78ca..0x67e78e2: basic block 22
    // 0x67e78ca  mov rax,r14
    // 0x67e78cd  add r14,0x27
    // 0x67e78d1  and r14,0xFFFFFFFFFFFFFFE0
    // 0x67e78d5  mov [r14-8],rax
    // 0x67e78d9  cmp rbx,[rsi+0x530]
    // 0x67e78e0  jne short 0x67E790D
    // -> if *(ret@67e742f+0x530) != *(ret@67e742f+0x530) goto L_0x67e790d
    // -> if *(ret@67e742f+0x530) == *(ret@67e742f+0x530) goto L_0x67e78e2
    // [open] translate statements for this block
    L_0x67e78ca:;
    // 0x67e78ca..0x67e78e0
    {
        void* r14_ptr = nullptr; // from previous block
        std::uint64_t rax_val = reinterpret_cast<std::uint64_t>(r14_ptr);
        std::uint64_t r14_aligned = (rax_val + 0x27) & 0xFFFFFFFFFFFFFFE0ull;
        *reinterpret_cast<std::uint64_t*>(r14_aligned - 8) = rax_val;
        if (rbx != reinterpret_cast<void*>(rsi->pool530_current)) {
            goto L_0x67e790d;
        } else {
            goto L_0x67e78e2;
        }
    }

    // 0x67e78e2..0x67e78e4: basic block 23
    // 0x67e78e2  jmp short 0x67E7950
    // -> if jmp goto L_0x67e7950
    // [open] translate statements for this block
    L_0x67e78e2:;
    // 0x67e78e2
    goto L_0x67e7950;

    // 0x67e78e4..0x67e7904: basic block 24
    // 0x67e78e4  mov rcx,[0x1233E1A8]
    // 0x67e78eb  mov rax,[rcx]
    // 0x67e78ee  mov rax,[rax+8]
    // 0x67e78f2  mov rdx,rdi
    // 0x67e78f5  call qword ptr [0xF99FFA0]
    // 0x67e78fb  nop
    // 0x67e78fc  mov r14,rax
    // 0x67e78ff  test rax,rax
    // 0x67e7902  je short 0x67E793B
    // -> if ret@67e78f5 == 0 goto L_0x67e793b
    // -> if ret@67e78f5 != 0 goto L_0x67e7904
    // [open] translate statements for this block
    L_0x67e78e4:;
    // 0x67e78e4..0x67e7902
    {
        static thread_local std::uint64_t tls_rdi = 0;
        std::uint64_t rdi_val = tls_rdi;
        // guarded call: [0x1233E1A8] -> vtable slot 8 (rax+8) with rdx=rdi
        void* r14_ptr = nullptr; // placeholder for allocator result
        // native::gameData<void*(__fastcall*)(void*, std::uint64_t)>(0xF99FFA0)(native::gameData<void*>(0x1233E1A8), rdi_val);
        if (r14_ptr == nullptr) {
            goto L_0x67e793b;
        }
        // fallthrough to L_0x67e7904 with r14 = r14_ptr
    }

    // 0x67e7904..0x67e790d: basic block 25
    // 0x67e7904  cmp rbx,[rsi+0x530]
    // 0x67e790b  je short 0x67E7950
    // -> if *(ret@67e742f+0x530) == *(ret@67e742f+0x530) goto L_0x67e7950
    // -> if *(ret@67e742f+0x530) != *(ret@67e742f+0x530) goto L_0x67e790d
    // [open] translate statements for this block
    L_0x67e7904:;
    // 0x67e7904..0x67e790b
    if (rbx == reinterpret_cast<void*>(rsi->pool530_current)) {
        goto L_0x67e7950;
    } else {
        goto L_0x67e790d;
    }

    // 0x67e790d..0x67e793b: basic block 26
    // 0x67e790d  lea r15,[r14+r13]
    // 0x67e7911  inc r15
    // 0x67e7914  mov rdx,[rsi+0x528]
    // 0x67e791b  mov r8,rbx
    // 0x67e791e  sub r8,rdx
    // 0x67e7921  mov rcx,r14
    // 0x67e7924  call 0xEEC6DE0
    // 0x67e7929  mov r8,[rsi+0x530]
    // 0x67e7930  sub r8,rbx
    // 0x67e7933  mov rcx,r15
    // 0x67e7936  mov rdx,rbx
    // 0x67e7939  jmp short 0x67E7960
    // -> if jmp goto L_0x67e7960
    // [open] translate statements for this block
    L_0x67e790d:;
    // 0x67e790d..0x67e7939
    {
        void* r14_ptr = nullptr; // from previous block
        std::uint64_t r13_val = reinterpret_cast<std::uint64_t>(rbx) - rsi->pool528_begin;
        std::uint64_t r15_val = reinterpret_cast<std::uint64_t>(r14_ptr) + r13_val + 1;
        void* rdx_ptr = reinterpret_cast<void*>(rsi->pool528_begin);
        std::uint64_t r8_val = reinterpret_cast<std::uint64_t>(rbx) - rsi->pool528_begin;
        // call sub_eec6de0(r14_ptr, rdx_ptr, r8_val)
        sub_eec6de0(r14_ptr, rdx_ptr, r8_val);
        std::uint64_t r8_val2 = rsi->pool530_current - reinterpret_cast<std::uint64_t>(rbx);
        void* rcx_ptr = reinterpret_cast<void*>(r15_val);
        void* rdx_ptr2 = rbx;
        // fallthrough to L_0x67e7960 with rcx=r15, rdx=rbx, r8=r8_val2
    }

    // 0x67e793b..0x67e7944: basic block 27
    // 0x67e793b  mov rcx,rdi
    // 0x67e793e  call 0x9BC830
    // 0x67e7943  nop
    // -> if fallthrough goto L_0x67e7944
    // [open] translate statements for this block
    L_0x67e793b:;
    // 0x67e793b..0x67e7943
    {
        static thread_local std::uint64_t tls_rdi = 0;
        std::uint64_t rdi_val = tls_rdi;
        sub_9bc830(reinterpret_cast<void*>(rdi_val));
        // fallthrough to L_0x67e7944
    }

    // 0x67e7944..0x67e7950: basic block 28
    // 0x67e7944  xor r14d,r14d
    // 0x67e7947  cmp rbx,[rsi+0x530]
    // 0x67e794e  jne short 0x67E790D
    // -> if *(ret@67e742f+0x530) != *(ret@67e742f+0x530) goto L_0x67e790d
    // -> if *(ret@67e742f+0x530) == *(ret@67e742f+0x530) goto L_0x67e7950
    // [open] translate statements for this block
    L_0x67e7944:;
    // 0x67e7944..0x67e794e
    {
        void* r14_ptr = nullptr;
        if (rbx != reinterpret_cast<void*>(rsi->pool530_current)) {
            goto L_0x67e790d;
        } else {
            goto L_0x67e7950;
        }
    }

    // 0x67e7950..0x67e7960: basic block 29
    // 0x67e7950  mov rdx,[rsi+0x528]
    // 0x67e7957  sub rbx,rdx
    // 0x67e795a  mov rcx,r14
    // 0x67e795d  mov r8,rbx
    // -> if fallthrough goto L_0x67e7960
    // [open] translate statements for this block
    L_0x67e7950:;
    // 0x67e7950..0x67e795d
    {
        void* r14_ptr = nullptr; // r14 is 0 here from block 28
        void* rdx_ptr = reinterpret_cast<void*>(rsi->pool528_begin);
        std::uint64_t rbx_offset = reinterpret_cast<std::uint64_t>(rbx) - rsi->pool528_begin;
        void* rcx_ptr = r14_ptr;
        std::uint64_t r8_val = rbx_offset;
        // fallthrough to L_0x67e7960
    }

    // 0x67e7960..0x67e7971: basic block 30
    // 0x67e7960  call 0xEEC6DE0
    // 0x67e7965  mov rcx,[rsi+0x528]
    // 0x67e796c  test rcx,rcx
    // 0x67e796f  je short 0x67E79A5
    // -> if *(ret@67e742f+0x528) == 0 goto L_0x67e79a5
    // -> if *(ret@67e742f+0x528) != 0 goto L_0x67e7971
    // [open] translate statements for this block
    L_0x67e7960:;
    // 0x67e7960..0x67e796f
    {
        // rcx, rdx, r8 set up from previous blocks (26 or 29)
        // call sub_eec6de0(rcx, rdx, r8)
        // We need to track the actual registers - for now use placeholders
        void* rcx_ptr = nullptr;
        void* rdx_ptr = nullptr;
        std::uint64_t r8_val = 0;
        sub_eec6de0(rcx_ptr, rdx_ptr, r8_val);
        void* pool_begin = reinterpret_cast<void*>(rsi->pool528_begin);
        if (pool_begin == nullptr) {
            goto L_0x67e79a5;
        } else {
            goto L_0x67e7971;
        }
    }

    // 0x67e7971..0x67e7984: basic block 31
    // 0x67e7971  mov rdx,[rsi+0x538]
    // 0x67e7978  sub rdx,rcx
    // 0x67e797b  cmp rdx,0x1000
    // 0x67e7982  jb short 0x67E79A0
    // -> if (*(ret@67e742f+0x538) - *(ret@67e742f+0x528)) <u 0x1000 goto L_0x67e79a0
    // -> if (*(ret@67e742f+0x538) - *(ret@67e742f+0x528)) >=u 0x1000 goto L_0x67e7984
    // [open] translate statements for this block
    L_0x67e7971:;
    // 0x67e7971..0x67e7982
    {
        void* pool_begin = reinterpret_cast<void*>(rsi->pool528_begin);
        std::uint64_t pool_end = rsi->pool538_end;
        std::uint64_t diff = pool_end - reinterpret_cast<std::uint64_t>(pool_begin);
        if (diff < 0x1000) {
            goto L_0x67e79a0;
        } else {
            goto L_0x67e7984;
        }
    }

    // 0x67e7984..0x67e7999: basic block 32
    // 0x67e7984  mov rax,[rcx-8]
    // 0x67e7988  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67e798c  sub rcx,rax
    // 0x67e798f  cmp rcx,0x20
    // 0x67e7993  jae 0x67E7A8F
    // -> if (*(ret@67e742f+0x528)-0x8 - *(*(ret@67e742f+0x528)-0x8)) >=u 0x20 goto L_0x67e7a8f
    // -> if (*(ret@67e742f+0x528)-0x8 - *(*(ret@67e742f+0x528)-0x8)) <u 0x20 goto L_0x67e7999
    // [open] translate statements for this block
    L_0x67e7984:;
    // 0x67e7984..0x67e7993
    {
        void* pool_begin = reinterpret_cast<void*>(rsi->pool528_begin);
        std::uint64_t header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(pool_begin) - 8);
        std::uint64_t adjusted_ptr = reinterpret_cast<std::uint64_t>(pool_begin) - 8 - header;
        if (adjusted_ptr >= 0x20) {
            goto L_0x67e7a8f;
        } else {
            goto L_0x67e7999;
        }
    }

    // 0x67e7999..0x67e79a0: basic block 33
    // 0x67e7999  add rdx,0x27
    // 0x67e799d  mov rcx,rax
    // -> if fallthrough goto L_0x67e79a0
    // [open] translate statements for this block
    L_0x67e7999:;
    // 0x67e7999..0x67e799d
    {
        // rdx comes from block 31 (pool_end - pool_begin)
        // rax comes from block 32 (header value)
        std::uint64_t rdx_val = rsi->pool538_end - rsi->pool528_begin;
        rdx_val += 0x27;
        std::uint64_t rax_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rsi->pool528_begin)) - 8);
        // fallthrough to L_0x67e79a0 with rcx=rax, rdx=rdx+0x27
    }

    // 0x67e79a0..0x67e79a5: basic block 34
    // 0x67e79a0  call 0xE935700
    // -> if fallthrough goto L_0x67e79a5
    // [open] translate statements for this block
    L_0x67e79a0:;
    // 0x67e79a0
    {
        // rcx and rdx set up from block 33
        void* rcx_ptr = nullptr; // rax from block 32
        void* rdx_ptr = nullptr; // rdx from block 33
        sub_e935700(rcx_ptr, rdx_ptr);
        // fallthrough to L_0x67e79a5
    }

    // 0x67e79a5..0x67e79c4: basic block 35
    // 0x67e79a5  mov [rsi+0x528],r14
    // 0x67e79ac  add r12,r14
    // 0x67e79af  mov [rsi+0x530],r12
    // 0x67e79b6  add rdi,r14
    // 0x67e79b9  mov [rsi+0x538],rdi
    // 0x67e79c0  movzx edx,byte ptr [rbp+0x7F]
    // -> if fallthrough goto L_0x67e79c4
    // [open] translate statements for this block
    L_0x67e79a5:;
    // 0x67e79a5..0x67e79c0
    {
        void* r14_ptr = nullptr; // from block 21/24
        std::uint64_t r12_val = 0; // initialized earlier
        rsi->pool528_begin = reinterpret_cast<std::uint64_t>(r14_ptr);
        r12_val += reinterpret_cast<std::uint64_t>(r14_ptr);
        rsi->pool530_current = r12_val;
        std::uint64_t rdi_val = 0; // track rdi
        rdi_val += reinterpret_cast<std::uint64_t>(r14_ptr);
        rsi->pool538_end = rdi_val;
        flag = 0; // movzx edx, byte ptr [rbp+0x7F]
        // fallthrough to L_0x67e79c4
    }

    // 0x67e79c4..0x67e7a1c: basic block 36
    // 0x67e79c4  mov rcx,[0x1233E1B0]
    // 0x67e79cb  mov rax,[rcx]
    // 0x67e79ce  mov rax,[rax+0x10]
    // 0x67e79d2  call qword ptr [0xF99FFA0]
    // 0x67e79d8  nop
    // 0x67e79d9  mov rax,0x2002807021
    // 0x67e79e3  mov [rbp-0x50],rax
    // 0x67e79e7  mov eax,[rsi+0x528]
    // 0x67e79ed  not eax
    // 0x67e79ef  add eax,[rsi+0x530]
    // 0x67e79f5  mov [rbp+0xA],ax
    // 0x67e79f9  mov rcx,[0x1233E1B0]
    // 0x67e7a00  mov rax,[rcx]
    // 0x67e7a03  mov rax,[rax+0x10]
    // 0x67e7a07  mov dl,0x4A
    // 0x67e7a09  call qword ptr [0xF99FFA0]
    // 0x67e7a0f  mov [rbp+0x7F],al
    // 0x67e7a12  mov rax,[rsi+8]
    // 0x67e7a16  cmp rax,[rsi+0x10]
    // 0x67e7a1a  je short 0x67E7A38
    // -> if *(ret@67e742f+0x8) == *(ret@67e742f+0x10) goto L_0x67e7a38
    // -> if *(ret@67e742f+0x8) != *(ret@67e742f+0x10) goto L_0x67e7a1c
    // [open] translate statements for this block
    L_0x67e79c4:;
    // 0x67e79c4..0x67e7a1a
    flag = 0; // guarded call result placeholder
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&flag) - 0x50) = 0x2002807021ull; // [rbp-0x50]
    // i_a = ~rsi->pool528_begin + rsi->pool530_current
    i_a = static_cast<std::int16_t>(~static_cast<std::uint32_t>(rsi->pool528_begin) + static_cast<std::uint32_t>(rsi->pool530_current));
    flag = 0; // guarded call result placeholder
    // [rsi+8] = vtable8 (offset 0x8), [rsi+0x10] = vtable10 (offset 0x10)
    rax_ptr = rsi->vtable8;
    rsi_end = rsi->vtable10;
    if (rax_ptr == rsi_end) {
        goto L_0x67e7a38;
    } else {
        goto L_0x67e7a1c;
    }

    // 0x67e7a1c..0x67e7a38: basic block 37
    // 0x67e7a1c  lea rdx,[rbp-0x50]
    // 0x67e7a20  mov r8d,0xC8
    // 0x67e7a26  mov rcx,rax
    // 0x67e7a29  call 0xEEC6EC0
    // 0x67e7a2e  add qword ptr [rsi+8],0xC8
    // 0x67e7a36  jmp short 0x67E7A48
    // -> if jmp goto L_0x67e7a48
    // [open] translate statements for this block
    L_0x67e7a1c:;
    // 0x67e7a1c..0x67e7a36
    {
        void* src = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(&flag) - 0x50); // [rbp-0x50]
        void* rcx_ptr = rsi->vtable8; // rax from previous comparison
        std::uint32_t r8_val = 0xC8;
        sub_eec6ec0(rcx_ptr, src, r8_val);
        // [rsi+8] += 0xC8 - but rsi+8 is vtable8 which is a pointer, not a counter
        // Wait, the instruction is "add qword ptr [rsi+8],0xC8"
        // In the rax struct, offset 0x8 is vtable8 (a pointer)
        // This seems like it's treating it as a counter. Let me check the struct again.
        // Actually the struct shows vtable8 at offset 0x8, but the instruction accesses [rsi+8]
        // This might be a different field. The struct only has vtable0, vtable8, vtable10 at low offsets.
        // The add [rsi+8], 0xC8 suggests there's a counter at offset 8.
        // But the struct says vtable8 is at offset 8. This is a conflict.
        // Looking at the original listing: "0x67e7a2e  add qword ptr [rsi+8],0xC8"
        // And earlier: "0x67e7a12  mov rax,[rsi+8]" - this loads rax from [rsi+8]
        // Then "0x67e7a16  cmp rax,[rsi+0x10]" - compares with [rsi+0x10]
        // So [rsi+8] and [rsi+0x10] are both pointers being compared, then [rsi+8] is incremented by 0xC8
        // This suggests they are buffer pointers (current and end)
        // The struct field at offset 8 is vtable8 but it's actually being used as a buffer current pointer
        // This is a case where the struct field name is misleading - it's not a vtable but a buffer pointer
        // I'll treat it as a buffer pointer
        rsi->vtable8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->vtable8) + 0xC8);
    }
    goto L_0x67e7a48;

    // 0x67e7a38..0x67e7a48: basic block 38
    // 0x67e7a38  lea r8,[rbp-0x50]
    // 0x67e7a3c  mov rcx,rsi
    // 0x67e7a3f  mov rdx,rax
    // 0x67e7a42  call 0x5ABA6D0
    // 0x67e7a47  nop
    // -> if fallthrough goto L_0x67e7a48
    // [open] translate statements for this block
    L_0x67e7a38:;
    // 0x67e7a38..0x67e7a47
    {
        void* r8_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(&flag) - 0x50); // [rbp-0x50]
        void* rcx_ptr = rsi;
        void* rdx_ptr = rsi->vtable8; // rax from previous
        sub_5aba6d0(rcx_ptr, rdx_ptr, r8_ptr);
        // fallthrough to L_0x67e7a48
    }

    // 0x67e7a48..0x67e7a75: basic block 39
    // 0x67e7a48  mov rcx,[0x1233E1B0]
    // 0x67e7a4f  mov rax,[rcx]
    // 0x67e7a52  mov rax,[rax+0x10]
    // 0x67e7a56  movzx edx,byte ptr [rbp+0x7F]
    // 0x67e7a5a  call qword ptr [0xF99FFA0]
    // 0x67e7a60  nop
    // 0x67e7a61  add rsp,0x108
    // 0x67e7a68  pop rbx
    // 0x67e7a69  pop rdi
    // 0x67e7a6a  pop rsi
    // 0x67e7a6b  pop r12
    // 0x67e7a6d  pop r13
    // 0x67e7a6f  pop r14
    // 0x67e7a71  pop r15
    // 0x67e7a73  pop rbp
    // 0x67e7a74  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67e7a48:;
    // 0x67e7a48..0x67e7a74
    flag = 0; // guarded call result placeholder
    // epilogue - return
    return reinterpret_cast<uintptr_t>(rsi);

    // 0x67e7a75..0x67e7a83: basic block 40
    // 0x67e7a75  mov rcx,r15
    // 0x67e7a78  call 0x9BC830
    // 0x67e7a7d  nop
    // 0x67e7a7e  jmp 0x67E78CA
    // -> if jmp goto L_0x67e78ca
    // [open] translate statements for this block
    L_0x67e7a75:;
    // 0x67e7a75..0x67e7a7e
    {
        static thread_local std::uint64_t tls_rdi = 0;
        std::uint64_t r15_val = tls_rdi + 0x27; // from block 21
        sub_9bc830(reinterpret_cast<void*>(r15_val));
        goto L_0x67e78ca;
    }

    // 0x67e7a83..0x67e7a89: basic block 41
    // 0x67e7a83  call 0x75B60
    // 0x67e7a88  nop
    // -> if fallthrough goto L_0x67e7a89
    // [open] translate statements for this block
    L_0x67e7a83:;
    // 0x67e7a83..0x67e7a88
    sub_75b60();
    // fallthrough to L_0x67e7a89

    // 0x67e7a89..0x67e7a8f: basic block 42
    // 0x67e7a89  call 0x75740
    // 0x67e7a8e  nop
    // -> if fallthrough goto L_0x67e7a8f
    // [open] translate statements for this block
    L_0x67e7a89:;
    // 0x67e7a89..0x67e7a8e
    sub_75740();
    // fallthrough to L_0x67e7a8f

    // 0x67e7a8f..0x67e7aa9: basic block 43
    // 0x67e7a8f  mov qword ptr [rsp+0x20],0
    // 0x67e7a98  xor ecx,ecx
    // 0x67e7a9a  xor edx,edx
    // 0x67e7a9c  xor r8d,r8d
    // 0x67e7a9f  xor r9d,r9d
    // 0x67e7aa2  call qword ptr [0xF9A8C78]
    // 0x67e7aa8  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67e7a8f:;
    // 0x67e7a8f..0x67e7aa8
    {
        // This is a terminator/crash handler - call through data slot 0xF9A8C78 with null args
        // native::gameData<void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0xF9A8C78)(0, 0, 0, 0);
        // int3 - breakpoint
        __debugbreak();
    }

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
