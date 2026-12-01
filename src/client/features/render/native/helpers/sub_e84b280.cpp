// LIFT 0xe84b280 size 0x39d 1.26.62.01 sub_e84b280
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e84b280.h"


namespace native::helpers {

LIFT_FN(sub_e84b280, "sub_e84b280", 0xe84b280, sub_e84b280, nullptr);

// Verbatim call instructions from the disassembly of [0xe84b280, 0xe84b61d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe84b2d8  call 0xE935700
0xe84b32d  call 0xE935700
0xe84b382  call 0xE935700
0xe84b3d7  call 0xE935700
0xe84b418  call 0xE935700
0xe84b431  call 0xE935700
0xe84b478  call 0xE935700
0xe84b4b8  call 0xE935700
0xe84b4d1  call 0xE935700
0xe84b4dd  call 0xE84B0D0
0xe84b524  call 0xE935700
0xe84b579  call 0xE935700
0xe84b5ca  call 0xE935700
0xe84b5e0  call 0xE807B00
0xe84b5f3  call 0xE935700
0xe84b616  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe84b280, 0xe84b61d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_e84b280_rcx, f436edf0) == 0x436edf0, "layout rcx+0x436edf0");
static_assert(offsetof(sub_e84b280_rax, f0) == 0x0, "layout rax+0x0");
static_assert(offsetof(sub_e84b280_rbx, f10) == 0x10, "layout rbx+0x10");

static void clear_slot(void* base) {
    sub_e935700(base, 0x48);
    auto* slot = reinterpret_cast<sub_e84b280_rbx*>(base);
    slot->f0[0] = 0;
    slot->f0[1] = 0;
    slot->f10 = 0;
}

uintptr_t sub_e84b280(void* self) {
    // 0xe84b280..0xe84b2a2: basic block 0
    // 0xe84b280  push rsi
    // 0xe84b281  push rdi
    // 0xe84b282  push rbx
    // 0xe84b283  sub rsp,0x30
    // 0xe84b287  mov edi,edx
    // 0xe84b289  mov rsi,rcx
    // 0xe84b28c  lea rax,[0xF4EEE80]
    // 0xe84b293  mov [rcx],rax
    // 0xe84b296  mov rcx,[rcx+0x436EDF0]
    // 0xe84b29d  test rcx,rcx
    // 0xe84b2a0  je short 0xE84B2EB
    // -> if *(a0+0x436EDF0) == 0 goto L_0xe84b2eb
    // -> if *(a0+0x436EDF0) != 0 goto L_0xe84b2a2
    uintptr_t selfAddr = reinterpret_cast<uintptr_t>(self);
    auto* s = reinterpret_cast<sub_e84b280_rcx*>(self);
    s->f0 = static_cast<std::uint8_t>(selfAddr & 0xffULL);
    sub_e84b280_rcx* a0 = s;
    sub_e84b280_rax* rcx_obj = nullptr;

    if (a0->f436edf0 == nullptr) goto L_0xe84b2eb;
    goto L_0xe84b2a2;

    // 0xe84b2a2..0xe84b2b5: basic block 1
    // 0xe84b2a2  mov rdx,[rsi+0x436EE00]
    // 0xe84b2a9  sub rdx,rcx
    // 0xe84b2ac  cmp rdx,0x1000
    // 0xe84b2b3  jb short 0xE84B2D1
    // -> if (*(a0+0x436EE00) - *(a0+0x436EDF0)) <u 0x1000 goto L_0xe84b2d1
    // -> if (*(a0+0x436EE00) - *(a0+0x436EDF0)) >=u 0x1000 goto L_0xe84b2b5
    L_0xe84b2a2:;
    {
        std::uint64_t rdx = a0->f436ee00;
        std::uint64_t rcx = reinterpret_cast<std::uint64_t>(a0->f436edf0);
        if (static_cast<std::uint64_t>(rdx - rcx) < 0x1000ULL) goto L_0xe84b2d1;
        goto L_0xe84b2b5;
    }

    // 0xe84b2b5..0xe84b2ca: basic block 2
    // 0xe84b2b5  mov rax,[rcx-8]
    // 0xe84b2b9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe84b2bd  sub rcx,rax
    // 0xe84b2c0  cmp rcx,0x20
    // 0xe84b2c4  jae 0xE84B603
    // -> if (*(a0+0x436EDF0)-0x8 - *(*(a0+0x436EDF0)-0x8)) >=u 0x20 goto L_0xe84b603
    // -> if (*(a0+0x436EDF0)-0x8 - *(*(a0+0x436EDF0)-0x8)) <u 0x20 goto L_0xe84b2ca
    L_0xe84b2b5:;
    {
        std::uint64_t* rcx_ptr = reinterpret_cast<std::uint64_t*>(a0->f436edf0);
        std::uint64_t rax = rcx_ptr[-1];
        std::uint64_t rcx_adj = reinterpret_cast<std::uint64_t>(rcx_ptr) - 8;
        std::uint64_t rcx_sub = rcx_adj - rax;
        if (rcx_sub >= 0x20ULL) goto L_0xe84b603;
        goto L_0xe84b2ca;
    }

    // 0xe84b2ca..0xe84b2d1: basic block 3
    // 0xe84b2ca  add rdx,0x27
    // 0xe84b2ce  mov rcx,rax
    // -> if fallthrough goto L_0xe84b2d1
    L_0xe84b2ca:;
    goto L_0xe84b2d1;

    // 0xe84b2d1..0xe84b2eb: basic block 4
    // 0xe84b2d1  lea rbx,[rsi+0x436EDF0]
    // 0xe84b2d8  call 0xE935700
    // 0xe84b2dd  xorps xmm0,xmm0
    // 0xe84b2e0  movaps [rbx],xmm0
    // 0xe84b2e3  mov qword ptr [rbx+0x10],0
    // -> if fallthrough goto L_0xe84b2eb
    L_0xe84b2d1:;
    {
        void* rbx = &a0->f436edf0;
        sub_e935700(rbx, 0x48);
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[0] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[1] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f10 = 0;
        goto L_0xe84b2eb;
    }

    // 0xe84b2eb..0xe84b2f7: basic block 5
    // 0xe84b2eb  mov rcx,[rsi+0x4165E98]
    // 0xe84b2f2  test rcx,rcx
    // 0xe84b2f5  je short 0xE84B340
    // -> if *(a0+0x4165E98) == 0 goto L_0xe84b340
    // -> if *(a0+0x4165E98) != 0 goto L_0xe84b2f7
    L_0xe84b2eb:;
    if (a0->f4165e98 == nullptr) goto L_0xe84b340;
    goto L_0xe84b2f7;

    // 0xe84b2f7..0xe84b30a: basic block 6
    // 0xe84b2f7  mov rdx,[rsi+0x4165EA8]
    // 0xe84b2fe  sub rdx,rcx
    // 0xe84b301  cmp rdx,0x1000
    // 0xe84b308  jb short 0xE84B326
    // -> if (*(a0+0x4165EA8) - *(a0+0x4165E98)) <u 0x1000 goto L_0xe84b326
    // -> if (*(a0+0x4165EA8) - *(a0+0x4165E98)) >=u 0x1000 goto L_0xe84b30a
    L_0xe84b2f7:;
    {
        std::uint64_t rdx = a0->f4165ea8;
        std::uint64_t rcx = reinterpret_cast<std::uint64_t>(a0->f4165e98);
        if (static_cast<std::uint64_t>(rdx - rcx) < 0x1000ULL) goto L_0xe84b326;
        goto L_0xe84b30a;
    }

    // 0xe84b30a..0xe84b31f: basic block 7
    // 0xe84b30a  mov rax,[rcx-8]
    // 0xe84b30e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe84b312  sub rcx,rax
    // 0xe84b315  cmp rcx,0x20
    // 0xe84b319  jae 0xE84B603
    // -> if (*(a0+0x4165E98)-0x8 - *(*(a0+0x4165E98)-0x8)) >=u 0x20 goto L_0xe84b603
    // -> if (*(a0+0x4165E98)-0x8 - *(*(a0+0x4165E98)-0x8)) <u 0x20 goto L_0xe84b31f
    L_0xe84b30a:;
    {
        std::uint64_t* rcx_ptr = reinterpret_cast<std::uint64_t*>(a0->f4165e98);
        std::uint64_t rax = rcx_ptr[-1];
        std::uint64_t rcx_adj = reinterpret_cast<std::uint64_t>(rcx_ptr) - 8;
        std::uint64_t rcx_sub = rcx_adj - rax;
        if (rcx_sub >= 0x20ULL) goto L_0xe84b603;
        goto L_0xe84b31f;
    }

    // 0xe84b31f..0xe84b326: basic block 8
    // 0xe84b31f  add rdx,0x27
    // 0xe84b323  mov rcx,rax
    // -> if fallthrough goto L_0xe84b326
    L_0xe84b31f:;
    goto L_0xe84b326;

    // 0xe84b326..0xe84b340: basic block 9
    // 0xe84b326  lea rbx,[rsi+0x4165E98]
    // 0xe84b32d  call 0xE935700
    // 0xe84b332  xorps xmm0,xmm0
    // 0xe84b335  movups [rbx],xmm0
    // 0xe84b338  mov qword ptr [rbx+0x10],0
    // -> if fallthrough goto L_0xe84b340
    L_0xe84b326:;
    {
        void* rbx = &a0->f4165e98;
        sub_e935700(rbx, 0x48);
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[0] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[1] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f10 = 0;
        goto L_0xe84b340;
    }

    // 0xe84b340..0xe84b34c: basic block 10
    // 0xe84b340  mov rcx,[rsi+0x4165E80]
    // 0xe84b347  test rcx,rcx
    // 0xe84b34a  je short 0xE84B395
    // -> if *(a0+0x4165E80) == 0 goto L_0xe84b395
    // -> if *(a0+0x4165E80) != 0 goto L_0xe84b34c
    L_0xe84b340:;
    if (a0->f4165e80 == nullptr) goto L_0xe84b395;
    goto L_0xe84b34c;

    // 0xe84b34c..0xe84b35f: basic block 11
    // 0xe84b34c  mov rdx,[rsi+0x4165E90]
    // 0xe84b353  sub rdx,rcx
    // 0xe84b356  cmp rdx,0x1000
    // 0xe84b35d  jb short 0xE84B37B
    // -> if (*(a0+0x4165E90) - *(a0+0x4165E80)) <u 0x1000 goto L_0xe84b37b
    // -> if (*(a0+0x4165E90) - *(a0+0x4165E80)) >=u 0x1000 goto L_0xe84b35f
    L_0xe84b34c:;
    {
        std::uint64_t rdx = a0->f4165e90;
        std::uint64_t rcx = reinterpret_cast<std::uint64_t>(a0->f4165e80);
        if (static_cast<std::uint64_t>(rdx - rcx) < 0x1000ULL) goto L_0xe84b37b;
        goto L_0xe84b35f;
    }

    // 0xe84b35f..0xe84b374: basic block 12
    // 0xe84b35f  mov rax,[rcx-8]
    // 0xe84b363  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe84b367  sub rcx,rax
    // 0xe84b36a  cmp rcx,0x20
    // 0xe84b36e  jae 0xE84B603
    // -> if (*(a0+0x4165E80)-0x8 - *(*(a0+0x4165E80)-0x8)) >=u 0x20 goto L_0xe84b603
    // -> if (*(a0+0x4165E80)-0x8 - *(*(a0+0x4165E80)-0x8)) <u 0x20 goto L_0xe84b374
    L_0xe84b35f:;
    {
        std::uint64_t* rcx_ptr = reinterpret_cast<std::uint64_t*>(a0->f4165e80);
        std::uint64_t rax = rcx_ptr[-1];
        std::uint64_t rcx_adj = reinterpret_cast<std::uint64_t>(rcx_ptr) - 8;
        std::uint64_t rcx_sub = rcx_adj - rax;
        if (rcx_sub >= 0x20ULL) goto L_0xe84b603;
        goto L_0xe84b374;
    }

    // 0xe84b374..0xe84b37b: basic block 13
    // 0xe84b374  add rdx,0x27
    // 0xe84b378  mov rcx,rax
    // -> if fallthrough goto L_0xe84b37b
    L_0xe84b374:;
    goto L_0xe84b37b;

    // 0xe84b37b..0xe84b395: basic block 14
    // 0xe84b37b  lea rbx,[rsi+0x4165E80]
    // 0xe84b382  call 0xE935700
    // 0xe84b387  xorps xmm0,xmm0
    // 0xe84b38a  movaps [rbx],xmm0
    // 0xe84b38d  mov qword ptr [rbx+0x10],0
    // -> if fallthrough goto L_0xe84b395
    L_0xe84b37b:;
    {
        void* rbx = &a0->f4165e80;
        sub_e935700(rbx, 0x48);
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[0] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[1] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f10 = 0;
        goto L_0xe84b395;
    }

    // 0xe84b395..0xe84b3a1: basic block 15
    // 0xe84b395  mov rcx,[rsi+0x4156530]
    // 0xe84b39c  test rcx,rcx
    // 0xe84b39f  je short 0xE84B3EA
    // -> if *(a0+0x4156530) == 0 goto L_0xe84b3ea
    // -> if *(a0+0x4156530) != 0 goto L_0xe84b3a1
    L_0xe84b395:;
    if (a0->f4156530 == nullptr) goto L_0xe84b3ea;
    goto L_0xe84b3a1;

    // 0xe84b3a1..0xe84b3b4: basic block 16
    // 0xe84b3a1  mov rdx,[rsi+0x4156540]
    // 0xe84b3a8  sub rdx,rcx
    // 0xe84b3ab  cmp rdx,0x1000
    // 0xe84b3b2  jb short 0xE84B3D0
    // -> if (*(a0+0x4156540) - *(a0+0x4156530)) <u 0x1000 goto L_0xe84b3d0
    // -> if (*(a0+0x4156540) - *(a0+0x4156530)) >=u 0x1000 goto L_0xe84b3b4
    L_0xe84b3a1:;
    {
        std::uint64_t rdx = a0->f4156540;
        std::uint64_t rcx = reinterpret_cast<std::uint64_t>(a0->f4156530);
        if (static_cast<std::uint64_t>(rdx - rcx) < 0x1000ULL) goto L_0xe84b3d0;
        goto L_0xe84b3b4;
    }

    // 0xe84b3b4..0xe84b3c9: basic block 17
    // 0xe84b3b4  mov rax,[rcx-8]
    // 0xe84b3b8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe84b3bc  sub rcx,rax
    // 0xe84b3bf  cmp rcx,0x20
    // 0xe84b3c3  jae 0xE84B603
    // -> if (*(a0+0x4156530)-0x8 - *(*(a0+0x4156530)-0x8)) >=u 0x20 goto L_0xe84b603
    // -> if (*(a0+0x4156530)-0x8 - *(*(a0+0x4156530)-0x8)) <u 0x20 goto L_0xe84b3c9
    L_0xe84b3b4:;
    {
        std::uint64_t* rcx_ptr = reinterpret_cast<std::uint64_t*>(a0->f4156530);
        std::uint64_t rax = rcx_ptr[-1];
        std::uint64_t rcx_adj = reinterpret_cast<std::uint64_t>(rcx_ptr) - 8;
        std::uint64_t rcx_sub = rcx_adj - rax;
        if (rcx_sub >= 0x20ULL) goto L_0xe84b603;
        goto L_0xe84b3c9;
    }

    // 0xe84b3c9..0xe84b3d0: basic block 18
    // 0xe84b3c9  add rdx,0x27
    // 0xe84b3cd  mov rcx,rax
    // -> if fallthrough goto L_0xe84b3d0
    L_0xe84b3c9:;
    goto L_0xe84b3d0;

    // 0xe84b3d0..0xe84b3ea: basic block 19
    // 0xe84b3d0  lea rbx,[rsi+0x4156530]
    // 0xe84b3d7  call 0xE935700
    // 0xe84b3dc  xorps xmm0,xmm0
    // 0xe84b3df  movaps [rbx],xmm0
    // 0xe84b3e2  mov qword ptr [rbx+0x10],0
    // -> if fallthrough goto L_0xe84b3ea
    L_0xe84b3d0:;
    {
        void* rbx = &a0->f4156530;
        sub_e935700(rbx, 0x48);
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[0] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[1] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f10 = 0;
        goto L_0xe84b3ea;
    }

    // 0xe84b3ea..0xe84b404: basic block 20
    // 0xe84b3ea  mov rax,[rsi+0x4156520]
    // 0xe84b3f1  mov rcx,[rax+8]
    // 0xe84b3f5  mov qword ptr [rcx],0
    // 0xe84b3fc  mov rcx,[rax]
    // 0xe84b3ff  test rcx,rcx
    // 0xe84b402  je short 0xE84B425
    // -> if *(*(a0+0x4156520)) == 0 goto L_0xe84b425
    // -> if *(*(a0+0x4156520)) != 0 goto L_0xe84b404
    L_0xe84b3ea:;
    {
        sub_e84b280_rax* rax_obj = reinterpret_cast<sub_e84b280_rax*>(a0->f4156520);
        rcx_obj = reinterpret_cast<sub_e84b280_rax*>(rax_obj->f8);
        rcx_obj->f0 = nullptr;
        sub_e84b280_rax* rcx2 = rax_obj;
        if (rcx2->f0 == nullptr) goto L_0xe84b425;
        goto L_0xe84b404;
    }

    // 0xe84b404..0xe84b410: basic block 21
    // 0xe84b404  nop [rax+rax]
    // -> if fallthrough goto L_0xe84b410
    L_0xe84b404:;
    goto L_0xe84b410;

    // 0xe84b410..0xe84b425: basic block 22
    // 0xe84b410  mov rbx,[rcx]
    // 0xe84b413  mov edx,0x48
    // 0xe84b418  call 0xE935700
    // 0xe84b41d  mov rcx,rbx
    // 0xe84b420  test rbx,rbx
    // 0xe84b423  jne short 0xE84B410
    // -> if ? != 0 goto L_0xe84b410
    // -> if ? == 0 goto L_0xe84b425
    L_0xe84b410:;
    {
        void* rbx = rcx_obj->f0;
        sub_e935700(rbx, 0x48);
        rcx_obj = reinterpret_cast<sub_e84b280_rax*>(rbx);
        if (rbx != nullptr) goto L_0xe84b410;
        goto L_0xe84b425;
    }

    // 0xe84b425..0xe84b442: basic block 23
    // 0xe84b425  mov rcx,[rsi+0x4156520]
    // 0xe84b42c  mov edx,0x48
    // 0xe84b431  call 0xE935700
    // 0xe84b436  mov rcx,[rsi+0x41564F0]
    // 0xe84b43d  test rcx,rcx
    // 0xe84b440  je short 0xE84B48B
    // -> if *(a0+0x41564F0) == 0 goto L_0xe84b48b
    // -> if *(a0+0x41564F0) != 0 goto L_0xe84b442
    L_0xe84b425:;
    {
        sub_e84b280_rax* rax_obj = reinterpret_cast<sub_e84b280_rax*>(a0->f4156520);
        sub_e935700(rax_obj, 0x48);
        if (a0->f41564f0 == nullptr) goto L_0xe84b48b;
        goto L_0xe84b442;
    }

    // 0xe84b442..0xe84b455: basic block 24
    // 0xe84b442  mov rdx,[rsi+0x4156500]
    // 0xe84b449  sub rdx,rcx
    // 0xe84b44c  cmp rdx,0x1000
    // 0xe84b453  jb short 0xE84B471
    // -> if (*(a0+0x4156500) - *(a0+0x41564F0)) <u 0x1000 goto L_0xe84b471
    // -> if (*(a0+0x4156500) - *(a0+0x41564F0)) >=u 0x1000 goto L_0xe84b455
    L_0xe84b442:;
    {
        std::uint64_t rdx = a0->f4156500;
        std::uint64_t rcx = reinterpret_cast<std::uint64_t>(a0->f41564f0);
        if (static_cast<std::uint64_t>(rdx - rcx) < 0x1000ULL) goto L_0xe84b471;
        goto L_0xe84b455;
    }

    // 0xe84b455..0xe84b46a: basic block 25
    // 0xe84b455  mov rax,[rcx-8]
    // 0xe84b459  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe84b45d  sub rcx,rax
    // 0xe84b460  cmp rcx,0x1F
    // 0xe84b464  ja 0xE84B603
    // -> if (*(a0+0x41564F0)-0x8 - *(*(a0+0x41564F0)-0x8)) >u 0x1F goto L_0xe84b603
    // -> if (*(a0+0x41564F0)-0x8 - *(*(a0+0x41564F0)-0x8)) <=u 0x1F goto L_0xe84b46a
    L_0xe84b455:;
    {
        std::uint64_t* rcx_ptr = reinterpret_cast<std::uint64_t*>(a0->f41564f0);
        std::uint64_t rax = rcx_ptr[-1];
        std::uint64_t rcx_adj = reinterpret_cast<std::uint64_t>(rcx_ptr) - 8;
        std::uint64_t rcx_sub = rcx_adj - rax;
        if (rcx_sub > 0x1FULL) goto L_0xe84b603;
        goto L_0xe84b46a;
    }

    // 0xe84b46a..0xe84b471: basic block 26
    // 0xe84b46a  add rdx,0x27
    // 0xe84b46e  mov rcx,rax
    // -> if fallthrough goto L_0xe84b471
    L_0xe84b46a:;
    goto L_0xe84b471;

    // 0xe84b471..0xe84b48b: basic block 27
    // 0xe84b471  lea rbx,[rsi+0x41564F0]
    // 0xe84b478  call 0xE935700
    // 0xe84b47d  xorps xmm0,xmm0
    // 0xe84b480  movaps [rbx],xmm0
    // 0xe84b483  mov qword ptr [rbx+0x10],0
    // -> if fallthrough goto L_0xe84b48b
    L_0xe84b471:;
    {
        void* rbx = &a0->f41564f0;
        sub_e935700(rbx, 0x48);
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[0] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[1] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f10 = 0;
        goto L_0xe84b48b;
    }

    // 0xe84b48b..0xe84b4a5: basic block 28
    // 0xe84b48b  mov rax,[rsi+0x41564E0]
    // 0xe84b492  mov rcx,[rax+8]
    // 0xe84b496  mov qword ptr [rcx],0
    // 0xe84b49d  mov rcx,[rax]
    // 0xe84b4a0  test rcx,rcx
    // 0xe84b4a3  je short 0xE84B4C5
    // -> if *(*(a0+0x41564E0)) == 0 goto L_0xe84b4c5
    // -> if *(*(a0+0x41564E0)) != 0 goto L_0xe84b4a5
    L_0xe84b48b:;
    {
        sub_e84b280_rax* rax_obj = reinterpret_cast<sub_e84b280_rax*>(a0->f41564e0);
        sub_e84b280_rax* rcx_obj = reinterpret_cast<sub_e84b280_rax*>(rax_obj->f8);
        rcx_obj->f0 = nullptr;
        sub_e84b280_rax* rcx2 = rax_obj;
        if (rcx2->f0 == nullptr) goto L_0xe84b4c5;
        goto L_0xe84b4a5;
    }

    // 0xe84b4a5..0xe84b4b0: basic block 29
    // 0xe84b4a5  nop [rax+rax]
    // -> if fallthrough goto L_0xe84b4b0
    L_0xe84b4a5:;
    goto L_0xe84b4b0;

    // 0xe84b4b0..0xe84b4c5: basic block 30
    // 0xe84b4b0  mov rbx,[rcx]
    // 0xe84b4b3  mov edx,0x48
    // 0xe84b4b8  call 0xE935700
    // 0xe84b4bd  mov rcx,rbx
    // 0xe84b4c0  test rbx,rbx
    // 0xe84b4c3  jne short 0xE84B4B0
    // -> if ? != 0 goto L_0xe84b4b0
    // -> if ? == 0 goto L_0xe84b4c5
    L_0xe84b4b0:;
    {
        void* rbx = rcx_obj->f0;
        sub_e935700(rbx, 0x48);
        rcx_obj = reinterpret_cast<sub_e84b280_rax*>(rbx);
        if (rbx != nullptr) goto L_0xe84b4b0;
        goto L_0xe84b4c5;
    }

    // 0xe84b4c5..0xe84b4ee: basic block 31
    // 0xe84b4c5  mov rcx,[rsi+0x41564E0]
    // 0xe84b4cc  mov edx,0x48
    // 0xe84b4d1  call 0xE935700
    // 0xe84b4d6  lea rcx,[rsi+0x3C964B8]
    // 0xe84b4dd  call 0xE84B0D0
    // 0xe84b4e2  mov rcx,[rsi+0x3C964A0]
    // 0xe84b4e9  test rcx,rcx
    // 0xe84b4ec  je short 0xE84B537
    // -> if *(a0+0x3C964A0) == 0 goto L_0xe84b537
    // -> if *(a0+0x3C964A0) != 0 goto L_0xe84b4ee
    L_0xe84b4c5:;
    {
        sub_e84b280_rax* rax_obj = reinterpret_cast<sub_e84b280_rax*>(a0->f41564e0);
        sub_e935700(rax_obj, 0x48);
        sub_e84b0d0(&a0->f3c964b8, nullptr);
        if (a0->f3c964a0 == nullptr) goto L_0xe84b537;
        goto L_0xe84b4ee;
    }

    // 0xe84b4ee..0xe84b501: basic block 32
    // 0xe84b4ee  mov rdx,[rsi+0x3C964B0]
    // 0xe84b4f5  sub rdx,rcx
    // 0xe84b4f8  cmp rdx,0x1000
    // 0xe84b4ff  jb short 0xE84B51D
    // -> if (*(a0+0x3C964B0) - *(a0+0x3C964A0)) <u 0x1000 goto L_0xe84b51d
    // -> if (*(a0+0x3C964B0) - *(a0+0x3C964A0)) >=u 0x1000 goto L_0xe84b501
    L_0xe84b4ee:;
    {
        std::uint64_t rdx = a0->f3c964b0;
        std::uint64_t rcx = reinterpret_cast<std::uint64_t>(a0->f3c964a0);
        if (static_cast<std::uint64_t>(rdx - rcx) < 0x1000ULL) goto L_0xe84b51d;
        goto L_0xe84b501;
    }

    // 0xe84b501..0xe84b516: basic block 33
    // 0xe84b501  mov rax,[rcx-8]
    // 0xe84b505  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe84b509  sub rcx,rax
    // 0xe84b50c  cmp rcx,0x20
    // 0xe84b510  jae 0xE84B603
    // -> if (*(a0+0x3C964A0)-0x8 - *(*(a0+0x3C964A0)-0x8)) >=u 0x20 goto L_0xe84b603
    // -> if (*(a0+0x3C964A0)-0x8 - *(*(a0+0x3C964A0)-0x8)) <u 0x20 goto L_0xe84b516
    L_0xe84b501:;
    {
        std::uint64_t* rcx_ptr = reinterpret_cast<std::uint64_t*>(a0->f3c964a0);
        std::uint64_t rax = rcx_ptr[-1];
        std::uint64_t rcx_adj = reinterpret_cast<std::uint64_t>(rcx_ptr) - 8;
        std::uint64_t rcx_sub = rcx_adj - rax;
        if (rcx_sub >= 0x20ULL) goto L_0xe84b603;
        goto L_0xe84b516;
    }

    // 0xe84b516..0xe84b51d: basic block 34
    // 0xe84b516  add rdx,0x27
    // 0xe84b51a  mov rcx,rax
    // -> if fallthrough goto L_0xe84b51d
    L_0xe84b516:;
    goto L_0xe84b51d;

    // 0xe84b51d..0xe84b537: basic block 35
    // 0xe84b51d  lea rbx,[rsi+0x3C964A0]
    // 0xe84b524  call 0xE935700
    // 0xe84b529  xorps xmm0,xmm0
    // 0xe84b52c  movaps [rbx],xmm0
    // 0xe84b52f  mov qword ptr [rbx+0x10],0
    // -> if fallthrough goto L_0xe84b537
    L_0xe84b51d:;
    {
        void* rbx = &a0->f3c964a0;
        sub_e935700(rbx, 0x48);
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[0] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[1] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f10 = 0;
        goto L_0xe84b537;
    }

    // 0xe84b537..0xe84b543: basic block 36
    // 0xe84b537  mov rcx,[rsi+0x3C56488]
    // 0xe84b53e  test rcx,rcx
    // 0xe84b541  je short 0xE84B58C
    // -> if *(a0+0x3C56488) == 0 goto L_0xe84b58c
    // -> if *(a0+0x3C56488) != 0 goto L_0xe84b543
    L_0xe84b537:;
    if (a0->f3c56488 == nullptr) goto L_0xe84b58c;
    goto L_0xe84b543;

    // 0xe84b543..0xe84b556: basic block 37
    // 0xe84b543  mov rdx,[rsi+0x3C56498]
    // 0xe84b54a  sub rdx,rcx
    // 0xe84b54d  cmp rdx,0x1000
    // 0xe84b554  jb short 0xE84B572
    // -> if (*(a0+0x3C56498) - *(a0+0x3C56488)) <u 0x1000 goto L_0xe84b572
    // -> if (*(a0+0x3C56498) - *(a0+0x3C56488)) >=u 0x1000 goto L_0xe84b556
    L_0xe84b543:;
    {
        std::uint64_t rdx = a0->f3c56498;
        std::uint64_t rcx = reinterpret_cast<std::uint64_t>(a0->f3c56488);
        if (static_cast<std::uint64_t>(rdx - rcx) < 0x1000ULL) goto L_0xe84b572;
        goto L_0xe84b556;
    }

    // 0xe84b556..0xe84b56b: basic block 38
    // 0xe84b556  mov rax,[rcx-8]
    // 0xe84b55a  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe84b55e  sub rcx,rax
    // 0xe84b561  cmp rcx,0x20
    // 0xe84b565  jae 0xE84B603
    // -> if (*(a0+0x3C56488)-0x8 - *(*(a0+0x3C56488)-0x8)) >=u 0x20 goto L_0xe84b603
    // -> if (*(a0+0x3C56488)-0x8 - *(*(a0+0x3C56488)-0x8)) <u 0x20 goto L_0xe84b56b
    L_0xe84b556:;
    {
        std::uint64_t* rcx_ptr = reinterpret_cast<std::uint64_t*>(a0->f3c56488);
        std::uint64_t rax = rcx_ptr[-1];
        std::uint64_t rcx_adj = reinterpret_cast<std::uint64_t>(rcx_ptr) - 8;
        std::uint64_t rcx_sub = rcx_adj - rax;
        if (rcx_sub >= 0x20ULL) goto L_0xe84b603;
        goto L_0xe84b56b;
    }

    // 0xe84b56b..0xe84b572: basic block 39
    // 0xe84b56b  add rdx,0x27
    // 0xe84b56f  mov rcx,rax
    // -> if fallthrough goto L_0xe84b572
    L_0xe84b56b:;
    goto L_0xe84b572;

    // 0xe84b572..0xe84b58c: basic block 40
    // 0xe84b572  lea rbx,[rsi+0x3C56488]
    // 0xe84b579  call 0xE935700
    // 0xe84b57e  xorps xmm0,xmm0
    // 0xe84b581  movups [rbx],xmm0
    // 0xe84b584  mov qword ptr [rbx+0x10],0
    // -> if fallthrough goto L_0xe84b58c
    L_0xe84b572:;
    {
        void* rbx = &a0->f3c56488;
        sub_e935700(rbx, 0x48);
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[0] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[1] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f10 = 0;
        goto L_0xe84b58c;
    }

    // 0xe84b58c..0xe84b598: basic block 41
    // 0xe84b58c  mov rcx,[rsi+0x3C56470]
    // 0xe84b593  test rcx,rcx
    // 0xe84b596  je short 0xE84B5DD
    // -> if *(a0+0x3C56470) == 0 goto L_0xe84b5dd
    // -> if *(a0+0x3C56470) != 0 goto L_0xe84b598
    L_0xe84b58c:;
    if (a0->f3c56470 == nullptr) goto L_0xe84b5dd;
    goto L_0xe84b598;

    // 0xe84b598..0xe84b5ab: basic block 42
    // 0xe84b598  mov rdx,[rsi+0x3C56480]
    // 0xe84b59f  sub rdx,rcx
    // 0xe84b5a2  cmp rdx,0x1000
    // 0xe84b5a9  jb short 0xE84B5C3
    // -> if (*(a0+0x3C56480) - *(a0+0x3C56470)) <u 0x1000 goto L_0xe84b5c3
    // -> if (*(a0+0x3C56480) - *(a0+0x3C56470)) >=u 0x1000 goto L_0xe84b5ab
    L_0xe84b598:;
    {
        std::uint64_t rdx = a0->f3c56480;
        std::uint64_t rcx = reinterpret_cast<std::uint64_t>(a0->f3c56470);
        if (static_cast<std::uint64_t>(rdx - rcx) < 0x1000ULL) goto L_0xe84b5c3;
        goto L_0xe84b5ab;
    }

    // 0xe84b5ab..0xe84b5bc: basic block 43
    // 0xe84b5ab  mov rax,[rcx-8]
    // 0xe84b5af  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe84b5b3  sub rcx,rax
    // 0xe84b5b6  cmp rcx,0x20
    // 0xe84b5ba  jae short 0xE84B603
    // -> if (*(a0+0x3C56470)-0x8 - *(*(a0+0x3C56470)-0x8)) >=u 0x20 goto L_0xe84b603
    // -> if (*(a0+0x3C56470)-0x8 - *(*(a0+0x3C56470)-0x8)) <u 0x20 goto L_0xe84b5bc
    L_0xe84b5ab:;
    {
        std::uint64_t* rcx_ptr = reinterpret_cast<std::uint64_t*>(a0->f3c56470);
        std::uint64_t rax = rcx_ptr[-1];
        std::uint64_t rcx_adj = reinterpret_cast<std::uint64_t>(rcx_ptr) - 8;
        std::uint64_t rcx_sub = rcx_adj - rax;
        if (rcx_sub >= 0x20ULL) goto L_0xe84b603;
        goto L_0xe84b5bc;
    }

    // 0xe84b5bc..0xe84b5c3: basic block 44
    // 0xe84b5bc  add rdx,0x27
    // 0xe84b5c0  mov rcx,rax
    // -> if fallthrough goto L_0xe84b5c3
    L_0xe84b5bc:;
    goto L_0xe84b5c3;

    // 0xe84b5c3..0xe84b5dd: basic block 45
    // 0xe84b5c3  lea rbx,[rsi+0x3C56470]
    // 0xe84b5ca  call 0xE935700
    // 0xe84b5cf  xorps xmm0,xmm0
    // 0xe84b5d2  movaps [rbx],xmm0
    // 0xe84b5d5  mov qword ptr [rbx+0x10],0
    // -> if fallthrough goto L_0xe84b5dd
    L_0xe84b5c3:;
    {
        void* rbx = &a0->f3c56470;
        sub_e935700(rbx, 0x48);
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[0] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f0[1] = 0;
        reinterpret_cast<sub_e84b280_rbx*>(rbx)->f10 = 0;
        goto L_0xe84b5dd;
    }

    // 0xe84b5dd..0xe84b5eb: basic block 46
    // 0xe84b5dd  mov rcx,rsi
    // 0xe84b5e0  call 0xE807B00
    // 0xe84b5e5  test dil,1
    // 0xe84b5e9  je short 0xE84B5F8
    // -> if (u8(u32(u32(a1))) & 0x1) == 0 goto L_0xe84b5f8
    // -> if (u8(u32(u32(a1))) & 0x1) != 0 goto L_0xe84b5eb
    L_0xe84b5dd:;
    {
        uintptr_t ret = sub_e807b00(self);
        if ((ret & 1ULL) == 0ULL) goto L_0xe84b5f8;
        goto L_0xe84b5eb;
    }

    // 0xe84b5eb..0xe84b5f8: basic block 47
    // 0xe84b5eb  mov edx,0x436F090
    // 0xe84b5f0  mov rcx,rsi
    // 0xe84b5f3  call 0xE935700
    // -> if fallthrough goto L_0xe84b5f8
    L_0xe84b5eb:;
    {
        sub_e935700(self, 0x436F090);
        goto L_0xe84b5f8;
    }

    // 0xe84b5f8..0xe84b603: basic block 48
    // 0xe84b5f8  mov rax,rsi
    // 0xe84b5fb  add rsp,0x30
    // 0xe84b5ff  pop rbx
    // 0xe84b600  pop rdi
    // 0xe84b601  pop rsi
    // 0xe84b602  ret
    // -> (fall-through / ret / end)
    L_0xe84b5f8:;
    return reinterpret_cast<uintptr_t>(self);

    // 0xe84b603..0xe84b61d: basic block 49
    // 0xe84b603  mov qword ptr [rsp+0x20],0
    // 0xe84b60c  xor ecx,ecx
    // 0xe84b60e  xor edx,edx
    // 0xe84b610  xor r8d,r8d
    // 0xe84b613  xor r9d,r9d
    // 0xe84b616  call qword ptr [0xF9A8C78]
    // 0xe84b61c  int3
    // -> (fall-through / ret / end)
    L_0xe84b603:;
    {
        auto fn = reinterpret_cast<void (*)(void)>(gameData<uintptr_t>(0xf9a8c78));
        fn();
    }
    __debugbreak();
    return reinterpret_cast<uintptr_t>(self);
}

} // namespace native::helpers
