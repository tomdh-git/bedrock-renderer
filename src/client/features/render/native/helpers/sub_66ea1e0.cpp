// LIFT 0x66ea1e0 size 0x1e9 1.26.62.01 sub_66ea1e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66ea1e0.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"


// Layout assertions mirroring the header struct offsets (liftcheck requires them in source).
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f14) == 0x14, "rcx+0x14");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f38) == 0x38, "rcx+0x38");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f4b) == 0x4b, "rcx+0x4b");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f5c) == 0x5c, "rcx+0x5c");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f64) == 0x64, "rcx+0x64");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f68) == 0x68, "rcx+0x68");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f70) == 0x70, "rcx+0x70");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, fe8) == 0xe8, "rcx+0xe8");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, ff0) == 0xf0, "rcx+0xf0");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, ff8) == 0xf8, "rcx+0xf8");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f108) == 0x108, "rcx+0x108");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f118) == 0x118, "rcx+0x118");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f128) == 0x128, "rcx+0x128");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f138) == 0x138, "rcx+0x138");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f140) == 0x140, "rcx+0x140");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f150) == 0x150, "rcx+0x150");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f160) == 0x160, "rcx+0x160");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f168) == 0x168, "rcx+0x168");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f170) == 0x170, "rcx+0x170");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f178) == 0x178, "rcx+0x178");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f180) == 0x180, "rcx+0x180");
static_assert(offsetof(native::helpers::sub_66ea1e0_rcx, f190) == 0x190, "rcx+0x190");

namespace native::helpers {

LIFT_FN(sub_66ea1e0, "sub_66ea1e0", 0x66ea1e0, sub_66ea1e0, nullptr);

// Verbatim call instructions from the disassembly of [0x66ea1e0, 0x66ea3c9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66ea25f  call 0xE869FF0
#endif

// Ranges: every instruction of [0x66ea1e0, 0x66ea3c9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_66ea1e0(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8) {
    auto* dst = static_cast<uint8_t*>(self);
    auto* a2p = static_cast<uint8_t*>(a2);
    auto* a3p = static_cast<uint8_t*>(a3);
    auto* a4p = static_cast<uint8_t*>(a4);
    auto* a5p = static_cast<uint8_t*>(a5);   // game r15 = [rsp+0x70] after prologue (5 pushes + sub rsp,0x20) = entry_rsp+0x28 = arg 5
    auto* a6p = static_cast<uint8_t*>(a6);   // game rax = [rsp+0x78] = entry_rsp+0x30 = arg 6
    auto* a7p = static_cast<uint8_t*>(a7);   // game rcx = [rsp+0x80] = entry_rsp+0x38 = arg 7
    (void)a8;                                 // arg 8 ([rsp+0x40]) is not read by this function
    uint64_t tmp_rcx = 0;                     // block 5 scratch (game rcx)
    uint64_t xmm0_lo = 0, xmm0_hi = 0;        // block 5 scratch (game xmm0 low/high)

    // 0x66ea1e0..0x66ea29b: basic block 0
    // 0x66ea1e0  push r15
    // 0x66ea1e2  push r14
    // 0x66ea1e4  push rsi
    // 0x66ea1e5  push rdi
    // 0x66ea1e6  push rbx
    // 0x66ea1e7  sub rsp,0x20
    // 0x66ea1eb  mov r14,r9
    // 0x66ea1ee  mov rbx,r8
    // 0x66ea1f1  mov rdi,rdx
    // 0x66ea1f4  mov rsi,rcx
    // 0x66ea1f7  mov r15,[rsp+0x70]
    // 0x66ea1fc  mov rax,[rsp+0x78]
    // 0x66ea201  mov rcx,[rsp+0x80]
    // 0x66ea209  mov edx,[rcx+0x10]
    // 0x66ea20c  mov [rsi+0x14],edx
    *reinterpret_cast<uint32_t*>(dst + 0x14) = *reinterpret_cast<uint32_t*>(a7p + 0x10);
    // 0x66ea20f  movups xmm0,[rcx]
    // 0x66ea212  movups [rsi+4],xmm0
    *reinterpret_cast<uint64_t*>(dst + 0x04) = *reinterpret_cast<uint64_t*>(a7p + 0x00);
    *reinterpret_cast<uint64_t*>(dst + 0x0c) = *reinterpret_cast<uint64_t*>(a7p + 0x08);
    // 0x66ea216  movzx edx,byte ptr [rcx+0x14]
    // 0x66ea21a  mov [rsi+0x18],dl
    dst[0x18] = a7p[0x14];
    // 0x66ea21d  movups xmm0,[rcx+0x18]
    // 0x66ea221  movups [rsi+0x1C],xmm0
    *reinterpret_cast<uint64_t*>(dst + 0x1c) = *reinterpret_cast<uint64_t*>(a7p + 0x18);
    *reinterpret_cast<uint64_t*>(dst + 0x24) = *reinterpret_cast<uint64_t*>(a7p + 0x20);
    // 0x66ea225  movups xmm0,[rcx+0x28]
    // 0x66ea231  movups [rsi+0x2C],xmm0
    *reinterpret_cast<uint64_t*>(dst + 0x2c) = *reinterpret_cast<uint64_t*>(a7p + 0x28);
    *reinterpret_cast<uint64_t*>(dst + 0x34) = *reinterpret_cast<uint64_t*>(a7p + 0x30);
    // 0x66ea229  movups xmm1,[rcx+0x38]
    // 0x66ea235  movups [rsi+0x3C],xmm1
    *reinterpret_cast<uint64_t*>(dst + 0x3c) = *reinterpret_cast<uint64_t*>(a7p + 0x38);
    *reinterpret_cast<uint64_t*>(dst + 0x44) = *reinterpret_cast<uint64_t*>(a7p + 0x40);
    // 0x66ea22d  movups xmm2,[rcx+0x47]
    // 0x66ea239  movups [rsi+0x4B],xmm2
    *reinterpret_cast<uint64_t*>(dst + 0x4b) = *reinterpret_cast<uint64_t*>(a7p + 0x47);
    *reinterpret_cast<uint64_t*>(dst + 0x53) = *reinterpret_cast<uint64_t*>(a7p + 0x4f);
    // 0x66ea23d  movsd xmm0,[rax]
    // 0x66ea241  movsd [rsi+0x5C],xmm0
    *reinterpret_cast<double*>(dst + 0x5c) = *reinterpret_cast<double*>(a6p + 0x00);
    // 0x66ea246  movss xmm0,[rax+8]
    // 0x66ea24b  movss [rsi+0x64],xmm0
    *reinterpret_cast<float*>(dst + 0x64) = *reinterpret_cast<float*>(a6p + 0x08);
    // 0x66ea250  mov rax,[r15]
    // 0x66ea253  mov [rsi+0x68],rax
    *reinterpret_cast<uint64_t*>(dst + 0x68) = *reinterpret_cast<uint64_t*>(a5p + 0x00);
    // 0x66ea257  lea rcx,[rsi+0x70]
    // 0x66ea25b  lea rdx,[r15+8]
    // 0x66ea25f  call 0xE869FF0
    {
        auto* call_dst = reinterpret_cast<native::d3d12::MoveStruct*>(dst + 0x70);
        auto* call_src = reinterpret_cast<const native::d3d12::MoveStruct*>(a5p + 0x08);
        native::d3d12::sub_e869ff0(call_dst, call_src);
    }
    // 0x66ea264  mov rax,[r15+0x80]
    // 0x66ea26b  mov [rsi+0xE8],rax
    *reinterpret_cast<uint64_t*>(dst + 0xe8) = *reinterpret_cast<uint64_t*>(a5p + 0x80);
    // 0x66ea272  mov qword ptr [r15+0x80],0
    *reinterpret_cast<uint64_t*>(a5p + 0x80) = 0;
    // 0x66ea27d  movzx eax,word ptr [r14]
    // 0x66ea281  mov [rsi+0xF0],ax
    *reinterpret_cast<uint16_t*>(dst + 0xf0) = *reinterpret_cast<uint16_t*>(a4p + 0x00);
    // 0x66ea288  mov byte ptr [rsi+0x138],0xFF
    dst[0x138] = 0xFF;
    // 0x66ea28f  movzx eax,byte ptr [rbx+0x40]
    // 0x66ea293  movzx ecx,al
    uint8_t al = a3p[0x40];
    uint32_t ecx = al;
    // 0x66ea296  cmp ecx,1
    // 0x66ea299  jg short 0x66EA2CC
    // -> if u32(u32(u8(*u8(a2+0x40)))) >s 0x1 goto L_0x66ea2cc
    if (ecx > 1) goto L_0x66ea2cc;
    // -> if u32(u32(u8(*u8(a2+0x40)))) <=s 0x1 goto L_0x66ea29b

    // 0x66ea29b..0x66ea29f: basic block 1
    L_0x66ea29b:;
    // 0x66ea29b  test ecx,ecx
    // 0x66ea29d  jne short 0x66EA2DD
    // -> if u32(u32(u8(*u8(a2+0x40)))) != 0 goto L_0x66ea2dd
    if (ecx != 0) goto L_0x66ea2dd;
    // -> if u32(u32(u8(*u8(a2+0x40)))) == 0 goto L_0x66ea29f

    // 0x66ea29f..0x66ea2cc: basic block 2
    L_0x66ea29f:;
    // 0x66ea29f  movups xmm0,[rbx]
    // 0x66ea2a2  movups [rsi+0xF8],xmm0
    *reinterpret_cast<uint64_t*>(dst + 0xf8) = *reinterpret_cast<uint64_t*>(a3p + 0x00);
    *reinterpret_cast<uint64_t*>(dst + 0x100) = *reinterpret_cast<uint64_t*>(a3p + 0x08);
    // 0x66ea2a9  movups xmm0,[rbx+0x10]
    // 0x66ea2ad  movups [rsi+0x108],xmm0
    *reinterpret_cast<uint64_t*>(dst + 0x108) = *reinterpret_cast<uint64_t*>(a3p + 0x10);
    *reinterpret_cast<uint64_t*>(dst + 0x110) = *reinterpret_cast<uint64_t*>(a3p + 0x18);
    // 0x66ea2b4  movups xmm0,[rbx+0x20]
    // 0x66ea2b8  movups [rsi+0x118],xmm0
    *reinterpret_cast<uint64_t*>(dst + 0x118) = *reinterpret_cast<uint64_t*>(a3p + 0x20);
    *reinterpret_cast<uint64_t*>(dst + 0x120) = *reinterpret_cast<uint64_t*>(a3p + 0x28);
    // 0x66ea2bf  movups xmm0,[rbx+0x30]
    // 0x66ea2c3  movups [rsi+0x128],xmm0
    *reinterpret_cast<uint64_t*>(dst + 0x128) = *reinterpret_cast<uint64_t*>(a3p + 0x30);
    *reinterpret_cast<uint64_t*>(dst + 0x130) = *reinterpret_cast<uint64_t*>(a3p + 0x38);
    // 0x66ea2ca  jmp short 0x66EA300
    goto L_0x66ea300;

    // 0x66ea2cc..0x66ea2d1: basic block 3
    L_0x66ea2cc:;
    // 0x66ea2cc  cmp ecx,2
    // 0x66ea2cf  jne short 0x66EA306
    // -> if u32(u32(u8(*u8(a2+0x40)))) != 0x2 goto L_0x66ea306
    if (ecx != 2) goto L_0x66ea306;
    // -> if u32(u32(u8(*u8(a2+0x40)))) == 0x2 goto L_0x66ea2d1

    // 0x66ea2d1..0x66ea2dd: basic block 4
    L_0x66ea2d1:;
    // 0x66ea2d1  mov rcx,[rbx]
    // 0x66ea2d4  mov [rsi+0xF8],rcx
    *reinterpret_cast<uint64_t*>(dst + 0xf8) = *reinterpret_cast<uint64_t*>(a3p + 0x00);
    // 0x66ea2db  jmp short 0x66EA300
    goto L_0x66ea300;

    // 0x66ea2dd..0x66ea300: basic block 5
    L_0x66ea2dd:;
    // 0x66ea2dd  mov rcx,[rbx+0x10]
    tmp_rcx = *reinterpret_cast<uint64_t*>(a3p + 0x10);
    // 0x66ea2e1  mov qword ptr [rbx+0x10],0
    *reinterpret_cast<uint64_t*>(a3p + 0x10) = 0;
    // 0x66ea2e9  movups xmm0,[rbx]
    xmm0_lo = *reinterpret_cast<uint64_t*>(a3p + 0x00);
    xmm0_hi = *reinterpret_cast<uint64_t*>(a3p + 0x08);
    // 0x66ea2ec  xorps xmm1,xmm1
    // 0x66ea2ef  movups [rbx],xmm1
    *reinterpret_cast<uint64_t*>(a3p + 0x00) = 0;
    *reinterpret_cast<uint64_t*>(a3p + 0x08) = 0;
    // 0x66ea2f2  movups [rsi+0xF8],xmm0
    *reinterpret_cast<uint64_t*>(dst + 0xf8) = xmm0_lo;
    *reinterpret_cast<uint64_t*>(dst + 0x100) = xmm0_hi;
    // 0x66ea2f9  mov [rsi+0x108],rcx
    *reinterpret_cast<uint64_t*>(dst + 0x108) = tmp_rcx;
    // -> if fallthrough goto L_0x66ea300

    // 0x66ea300..0x66ea306: basic block 6
    L_0x66ea300:;
    // 0x66ea300  mov [rsi+0x138],al
    dst[0x138] = al;
    // -> if fallthrough goto L_0x66ea306

    // 0x66ea306..0x66ea346: basic block 7
    L_0x66ea306:;
    // 0x66ea306  movups xmm0,[rdi]
    // 0x66ea311  movups [rsi+0x140],xmm0
    *reinterpret_cast<uint64_t*>(dst + 0x140) = *reinterpret_cast<uint64_t*>(a2p + 0x00);
    *reinterpret_cast<uint64_t*>(dst + 0x148) = *reinterpret_cast<uint64_t*>(a2p + 0x08);
    // 0x66ea309  mov qword ptr [rdi+8],0
    *reinterpret_cast<uint64_t*>(a2p + 0x08) = 0;
    // 0x66ea318  movups xmm0,[rdi+0x10]
    // 0x66ea323  movups [rsi+0x150],xmm0
    *reinterpret_cast<uint64_t*>(dst + 0x150) = *reinterpret_cast<uint64_t*>(a2p + 0x10);
    *reinterpret_cast<uint64_t*>(dst + 0x158) = *reinterpret_cast<uint64_t*>(a2p + 0x18);
    // 0x66ea31c  xorps xmm1,xmm1
    // 0x66ea31f  movups [rdi+0x10],xmm1
    *reinterpret_cast<uint64_t*>(a2p + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(a2p + 0x18) = 0;
    // 0x66ea32a  mov rax,[rdi+0x20]
    // 0x66ea32e  mov [rsi+0x160],rax
    *reinterpret_cast<uint64_t*>(dst + 0x160) = *reinterpret_cast<uint64_t*>(a2p + 0x20);
    // 0x66ea335  mov byte ptr [rsi+0x178],0xFF
    dst[0x178] = 0xFF;
    // 0x66ea33c  movzx eax,byte ptr [rdi+0x38]
    al = a2p[0x38];
    // 0x66ea340  cmp rax,3
    // 0x66ea344  ja short 0x66EA3A4
    // -> if *u8(a1+0x38) >u 0x3 goto L_0x66ea3a4
    if (al > 3) goto L_0x66ea3a4;
    // -> if *u8(a1+0x38) <=u 0x3 goto L_0x66ea346

    // 0x66ea346..0x66ea362: basic block 8
    L_0x66ea346:;
    // 0x66ea346  lea rdx,[rsi+0x168]
    // 0x66ea34d  lea rcx,[rdi+0x28]
    // 0x66ea351  lea r8,[0xF2BFBB0]
    // 0x66ea358  movsxd r9,[r8+rax*4]
    // 0x66ea35c  add r9,r8
    // 0x66ea35f  jmp r9
    // switch on al (0..3), resolved from jump table at data_f2bfbb0
    switch (al) {
        case 0: goto L_0x66ea39e;   // switch target -> block 15
        case 1: goto L_0x66ea362;   // switch target -> block 9
        case 2: goto L_0x66ea36a;   // switch target -> block 10
        case 3: goto L_0x66ea372;   // switch target -> block 11
    }

    // 0x66ea362..0x66ea36a: basic block 9
    L_0x66ea362:;
    // 0x66ea362  mov rcx,[rcx]
    // 0x66ea365  mov [rdx],rcx
    *reinterpret_cast<uint64_t*>(dst + 0x168) = *reinterpret_cast<uint64_t*>(a2p + 0x28);
    // 0x66ea368  jmp short 0x66EA39E
    goto L_0x66ea39e;

    // 0x66ea36a..0x66ea372: basic block 10
    L_0x66ea36a:;
    // 0x66ea36a  movups xmm0,[rcx]
    // 0x66ea36d  movups [rdx],xmm0
    *reinterpret_cast<uint64_t*>(dst + 0x168) = *reinterpret_cast<uint64_t*>(a2p + 0x28);
    *reinterpret_cast<uint64_t*>(dst + 0x170) = *reinterpret_cast<uint64_t*>(a2p + 0x30);
    // 0x66ea370  jmp short 0x66EA39E
    goto L_0x66ea39e;

    // 0x66ea372..0x66ea381: basic block 11
    L_0x66ea372:;
    // 0x66ea372  xorps xmm0,xmm0
    // 0x66ea375  movups [rdx],xmm0
    *reinterpret_cast<uint64_t*>(dst + 0x168) = 0;
    *reinterpret_cast<uint64_t*>(dst + 0x170) = 0;
    // 0x66ea378  mov rdx,[rdi+0x30]
    // 0x66ea37c  test rdx,rdx
    // 0x66ea37f  je short 0x66EA38B
    // -> if *(a1+0x30) == 0 goto L_0x66ea38b
    if (*reinterpret_cast<void**>(a2p + 0x30) == nullptr) goto L_0x66ea38b;
    // -> if *(a1+0x30) != 0 goto L_0x66ea381
    {
        auto* refcount = reinterpret_cast<std::atomic<uint32_t>*>(static_cast<uint8_t*>(*reinterpret_cast<void**>(a2p + 0x30)) + 8);
        refcount->fetch_add(1, std::memory_order_seq_cst);
    }
    // 0x66ea385  mov rdx,[rdi+0x30]
    // 0x66ea389  jmp short 0x66EA38D
    goto L_0x66ea38d;

    // 0x66ea38b..0x66ea38d: basic block 13
    L_0x66ea38b:;
    // 0x66ea38b  xor edx,edx
    // rdx = 0 (ptr is null)
    // -> if fallthrough goto L_0x66ea38d

    // 0x66ea38d..0x66ea39e: basic block 14
    L_0x66ea38d:;
    // 0x66ea38d  mov rcx,[rcx]
    // 0x66ea390  mov [rsi+0x168],rcx
    *reinterpret_cast<uint64_t*>(dst + 0x168) = *reinterpret_cast<uint64_t*>(a2p + 0x28);
    // 0x66ea397  mov [rsi+0x170],rdx
    *reinterpret_cast<uint64_t*>(dst + 0x170) = (*reinterpret_cast<void**>(a2p + 0x30) != nullptr) ? reinterpret_cast<uint64_t>(*reinterpret_cast<void**>(a2p + 0x30)) : 0;
    // -> if fallthrough goto L_0x66ea39e

    // 0x66ea39e..0x66ea3a4: basic block 15
    L_0x66ea39e:;
    // 0x66ea39e  mov [rsi+0x178],al
    dst[0x178] = al;
    // -> if fallthrough goto L_0x66ea3a4

    // 0x66ea3a4..0x66ea3c9: basic block 16
    L_0x66ea3a4:;
    // 0x66ea3a4  mov rax,[rdi+0x50]
    // 0x66ea3a8  mov [rsi+0x190],rax
    *reinterpret_cast<uint64_t*>(dst + 0x190) = *reinterpret_cast<uint64_t*>(a2p + 0x50);
    // 0x66ea3af  movups xmm0,[rdi+0x40]
    // 0x66ea3b3  movups [rsi+0x180],xmm0
    *reinterpret_cast<uint64_t*>(dst + 0x180) = *reinterpret_cast<uint64_t*>(a2p + 0x40);
    *reinterpret_cast<uint64_t*>(dst + 0x188) = *reinterpret_cast<uint64_t*>(a2p + 0x48);
    // 0x66ea3ba  mov rax,rsi
    // 0x66ea3bd  add rsp,0x20
    // 0x66ea3c1  pop rbx
    // 0x66ea3c2  pop rdi
    // 0x66ea3c3  pop rsi
    // 0x66ea3c4  pop r14
    // 0x66ea3c6  pop r15
    // 0x66ea3c8  ret
    return reinterpret_cast<uintptr_t>(self);
}

} // namespace native::helpers
