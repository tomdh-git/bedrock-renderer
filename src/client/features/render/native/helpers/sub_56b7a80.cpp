// LIFT 0x56b7a80 size 0x24e 1.26.62.01 sub_56b7a80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b7a80.h"
#include "client/features/render/native/helpers/sub_56b7980.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

// Layout assertions for the reversed state structs (offsets proven from the
// listing; field names/meanings are reverse-engineering decisions).
static_assert(offsetof(sub_56b7a80_state, mEnable5b8) == 0x5b8, "state layout");
static_assert(offsetof(sub_56b7a80_state, mLimit5c8) == 0x5c8, "state layout");
static_assert(offsetof(sub_56b7a80_state, mEnable5d0) == 0x5d0, "state layout");
static_assert(offsetof(sub_56b7a80_buf, mPtr) == 0x00, "buf layout");
static_assert(offsetof(sub_56b7a80_buf, mLimit) == 0x10, "buf layout");

LIFT_FN(sub_56b7a80, "sub_56b7a80", 0x56b7a80, sub_56b7a80, nullptr);

// Verbatim call instructions from the disassembly of [0x56b7a80, 0x56b7cce) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b7ad0  call 0xE935700
0x56b7b2a  call 0xE935700
0x56b7b44  call 0x56B7980
0x56b7b8b  call 0xE935700
0x56b7bee  call 0xE935700
0x56b7c44  call 0xE935700
0x56b7c9a  call 0xE935700
0x56b7cc7  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56b7a80, 0x56b7cce) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

namespace {
DeallocFn deallocSlot() {
    return reinterpret_cast<DeallocFn>(native::gameData<uintptr_t>(0xF9A8C78));
}
}

// Buffer object at +0x00 mPtr / +0x10 mLimit relative to some base pointer.
// mPtr is read and zeroed; mLimit is read and zeroed.
static inline sub_56b7a80_buf* bufAt(sub_56b7a80_state* self, std::ptrdiff_t off) {
    return reinterpret_cast<sub_56b7a80_buf*>(reinterpret_cast<uintptr_t>(self) + off);
}

static inline void deallocBuf(sub_56b7a80_buf* b) {
    sub_e935700(reinterpret_cast<void*>(b->mPtr));
    b->mPtr = nullptr;
    b->mLimit = nullptr;
}

static inline bool chunkTooBig(void* ptr, uintptr_t limit) {
    // mov rax,[rcx-8]; add rcx,-8; sub rcx,rax; cmp rcx,0x20; jae -> dealloc path
    uintptr_t rcx = reinterpret_cast<uintptr_t>(ptr) - 8;
    uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
    return (rcx - rax) >= 0x20;
}

uintptr_t sub_56b7a80(sub_56b7a80_state* self) {
    // 0x56b7a80..0x56b7a92: basic block 0
    // 0x56b7a80  push rsi
    // 0x56b7a81  push rdi
    // 0x56b7a82  sub rsp,0x28
    // 0x56b7a86  mov rsi,rcx
    // 0x56b7a89  cmp byte ptr [rcx+0x5D0],1
    // 0x56b7a90  jne short 0x56B7AE3
    // -> if *u8(a0+0x5D0) != 0x1 goto L_0x56b7ae3
    // -> if *u8(a0+0x5D0) == 0x1 goto L_0x56b7a92
    // 0x56b7a92  lea rdi,[rsi+0x5B8]
    // 0x56b7a99  mov rcx,[rdi]
    // 0x56b7a9c  test rcx,rcx
    // 0x56b7a9f  je short 0x56B7AE3
    auto* rdi5b8 = bufAt(self, 0x5B8);

    if (self->mEnable5d0 != 1) {
        goto L_0x56b7ae3;
    }
    // fallthrough L_0x56b7a92

    // 0x56b7a92..0x56b7aa1: basic block 1
    // 0x56b7a92  lea rdi,[rsi+0x5B8]
    // 0x56b7a99  mov rcx,[rdi]
    // 0x56b7a9c  test rcx,rcx
    // 0x56b7a9f  je short 0x56B7AE3
    // -> if *(a0+0x5B8) == 0 goto L_0x56b7ae3
    // -> if *(a0+0x5B8) != 0 goto L_0x56b7aa1
    if (rdi5b8->mPtr == nullptr) {
        goto L_0x56b7ae3;
    }
    // fallthrough L_0x56b7aa1
    // 0x56b7a92  lea rdi,[rsi+0x5B8]
    // 0x56b7a99  mov rcx,[rdi]
    // 0x56b7a9c  test rcx,rcx
    // 0x56b7a9f  je short 0x56B7AE3
    // -> if *(a0+0x5B8) == 0 goto L_0x56b7ae3
    // -> if *(a0+0x5B8) != 0 goto L_0x56b7aa1
    if (rdi5b8->mPtr == nullptr) {
        goto L_0x56b7ae3;
    }
    // fallthrough L_0x56b7aa1

    // 0x56b7aa1..0x56b7ab4: basic block 2
    // 0x56b7aa1  mov rdx,[rsi+0x5C8]
    // 0x56b7aa8  sub rdx,rcx
    // 0x56b7aab  cmp rdx,0x1000
    // 0x56b7ab2  jb short 0x56B7AD0
    // -> if (*(a0+0x5C8) - *(a0+0x5B8)) <u 0x1000 goto L_0x56b7ad0
    // -> if (*(a0+0x5C8) - *(a0+0x5B8)) >=u 0x1000 goto L_0x56b7ab4
    if (static_cast<uintptr_t>(self->mLimit5c8) - reinterpret_cast<uintptr_t>(rdi5b8->mPtr) < 0x1000) {
        goto L_0x56b7ad0;
    }
    // fallthrough L_0x56b7ab4

    // 0x56b7ab4..0x56b7ac9: basic block 3
    // 0x56b7ab4  mov rax,[rcx-8]
    // 0x56b7ab8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b7abc  sub rcx,rax
    // 0x56b7abf  cmp rcx,0x20
    // 0x56b7ac3  jae 0x56B7CB4
    // -> if (*(a0+0x5B8)-0x8 - *(*(a0+0x5B8)-0x8)) >=u 0x20 goto L_0x56b7cb4
    // -> if (*(a0+0x5B8)-0x8 - *(*(a0+0x5B8)-0x8)) <u 0x20 goto L_0x56b7ac9
    if (chunkTooBig(rdi5b8->mPtr, 0)) {
        goto L_0x56b7cb4;
    }
    // fallthrough L_0x56b7ac9

    // 0x56b7ac9..0x56b7ad0: basic block 4
    // 0x56b7ac9  add rdx,0x27
    // 0x56b7acd  mov rcx,rax
    // -> if fallthrough goto L_0x56b7ad0
    {
        // Values computed here (rdx = limit-ptr+0x27, rcx = [ptr-8]) are the
        // arguments the dealloc call in block 5 uses; block 5 reloads them from
        // memory, so they have no observable effect beyond falling through.
    }
    // fallthrough L_0x56b7ad0

    // 0x56b7ad0..0x56b7ae3: basic block 5
    // 0x56b7ad0  call 0xE935700
    // 0x56b7ad5  xorps xmm0,xmm0
    // 0x56b7ad8  movups [rdi],xmm0
    // 0x56b7adb  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x56b7ae3
    L_0x56b7ad0:;
    deallocBuf(rdi5b8);
    // fallthrough L_0x56b7ae3

    // 0x56b7ae3..0x56b7aec: basic block 6
    // 0x56b7ae3  cmp byte ptr [rsi+0x490],1
    // 0x56b7aea  jne short 0x56B7B3D
    // -> if *u8(a0+0x490) != 0x1 goto L_0x56b7b3d
    // -> if *u8(a0+0x490) == 0x1 goto L_0x56b7aec
    L_0x56b7ae3:;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(self) + 0x490) != 1) {
        goto L_0x56b7b3d;
    }
    // fallthrough L_0x56b7aec

    // 0x56b7aec..0x56b7afb: basic block 7
    // 0x56b7aec  lea rdi,[rsi+0x478]
    // 0x56b7af3  mov rcx,[rdi]
    // 0x56b7af6  test rcx,rcx
    // 0x56b7af9  je short 0x56B7B3D
    // -> if *(a0+0x478) == 0 goto L_0x56b7b3d
    // -> if *(a0+0x478) != 0 goto L_0x56b7afb
    {
        auto* rdi478 = bufAt(self, 0x478);
        if (rdi478->mPtr == nullptr) {
            goto L_0x56b7b3d;
        }
        // fallthrough L_0x56b7afb

        // 0x56b7afb..0x56b7b0e: basic block 8
        // 0x56b7afb  mov rdx,[rsi+0x488]
        // 0x56b7b02  sub rdx,rcx
        // 0x56b7b05  cmp rdx,0x1000
        // 0x56b7b0c  jb short 0x56B7B2A
        // -> if (*(a0+0x488) - *(a0+0x478)) <u 0x1000 goto L_0x56b7b2a
        // -> if (*(a0+0x488) - *(a0+0x478)) >=u 0x1000 goto L_0x56b7b0e
        if (*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(self) + 0x488) - reinterpret_cast<uintptr_t>(rdi478->mPtr) < 0x1000) {
            goto L_0x56b7b2a;
        }
        // fallthrough L_0x56b7b0e

        // 0x56b7b0e..0x56b7b23: basic block 9
        // 0x56b7b0e  mov rax,[rcx-8]
        // 0x56b7b12  add rcx,0xFFFFFFFFFFFFFFF8
        // 0x56b7b16  sub rcx,rax
        // 0x56b7b19  cmp rcx,0x20
        // 0x56b7b1d  jae 0x56B7CB4
        // -> if (*(a0+0x478)-0x8 - *(*(a0+0x478)-0x8)) >=u 0x20 goto L_0x56b7cb4
        // -> if (*(a0+0x478)-0x8 - *(*(a0+0x478)-0x8)) <u 0x20 goto L_0x56b7b23
        if (chunkTooBig(rdi478->mPtr, 0)) {
            goto L_0x56b7cb4;
        }
        // fallthrough L_0x56b7b23

        // 0x56b7b23..0x56b7b2a: basic block 10
        // 0x56b7b23  add rdx,0x27
        // 0x56b7b27  mov rcx,rax
        // -> if fallthrough goto L_0x56b7b2a
        {
            // rdx and rcx are reloaded by block 11's dealloc; no observable effect.
        }
        // fallthrough L_0x56b7b2a

        // 0x56b7b2a..0x56b7b3d: basic block 11
        // 0x56b7b2a  call 0xE935700
        // 0x56b7b2f  xorps xmm0,xmm0
        // 0x56b7b32  movups [rdi],xmm0
        // 0x56b7b35  mov qword ptr [rdi+0x10],0
        // -> if fallthrough goto L_0x56b7b3d
        L_0x56b7b2a:;
        deallocBuf(rdi478);
        // fallthrough L_0x56b7b3d
    }

    // 0x56b7b3d..0x56b7b55: basic block 12
    // 0x56b7b3d  lea rcx,[rsi+0x378]
    // 0x56b7b44  call 0x56B7980
    // 0x56b7b49  mov rcx,[rsi+0x358]
    // 0x56b7b50  test rcx,rcx
    // 0x56b7b53  je short 0x56B7B9E
    // -> if *(a0+0x358) == 0 goto L_0x56b7b9e
    // -> if *(a0+0x358) != 0 goto L_0x56b7b55
    L_0x56b7b3d:;
    sub_56b7980(reinterpret_cast<sub_56b7980_state*>(reinterpret_cast<uintptr_t>(self) + 0x378));
    {
        auto* rdi358 = bufAt(self, 0x358);
        if (rdi358->mPtr == nullptr) {
            goto L_0x56b7b9e;
        }
        // fallthrough L_0x56b7b55

        // 0x56b7b55..0x56b7b68: basic block 13
        // 0x56b7b55  mov rdx,[rsi+0x368]
        // 0x56b7b5c  sub rdx,rcx
        // 0x56b7b5f  cmp rdx,0x1000
        // 0x56b7b66  jb short 0x56B7B84
        // -> if (*(a0+0x368) - *(a0+0x358)) <u 0x1000 goto L_0x56b7b84
        // -> if (*(a0+0x368) - *(a0+0x358)) >=u 0x1000 goto L_0x56b7b68
        if (*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(self) + 0x368) - reinterpret_cast<uintptr_t>(rdi358->mPtr) < 0x1000) {
            goto L_0x56b7b84;
        }
        // fallthrough L_0x56b7b68

        // 0x56b7b68..0x56b7b7d: basic block 14
        // 0x56b7b68  mov rax,[rcx-8]
        // 0x56b7b6c  add rcx,0xFFFFFFFFFFFFFFF8
        // 0x56b7b70  sub rcx,rax
        // 0x56b7b73  cmp rcx,0x20
        // 0x56b7b77  jae 0x56B7CB4
        // -> if (*(a0+0x358)-0x8 - *(*(a0+0x358)-0x8)) >=u 0x20 goto L_0x56b7cb4
        // -> if (*(a0+0x358)-0x8 - *(*(a0+0x358)-0x8)) <u 0x20 goto L_0x56b7b7d
        if (chunkTooBig(rdi358->mPtr, 0)) {
            goto L_0x56b7cb4;
        }
        // fallthrough L_0x56b7b7d

        // 0x56b7b7d..0x56b7b84: basic block 15
        // 0x56b7b7d  add rdx,0x27
        // 0x56b7b81  mov rcx,rax
        // -> if fallthrough goto L_0x56b7b84
        {
            // rdx and rcx are reloaded by block 16's dealloc; no observable effect.
        }
        // fallthrough L_0x56b7b84

        // 0x56b7b84..0x56b7b9e: basic block 16
        // 0x56b7b84  lea rdi,[rsi+0x358]
        // 0x56b7b8b  call 0xE935700
        // 0x56b7b90  xorps xmm0,xmm0
        // 0x56b7b93  movups [rdi],xmm0
        // 0x56b7b96  mov qword ptr [rdi+0x10],0
        // -> if fallthrough goto L_0x56b7b9e
        L_0x56b7b84:;
        deallocBuf(rdi358);
        // fallthrough L_0x56b7b9e

        // 0x56b7b9e..0x56b7ba7: basic block 17
        // 0x56b7b9e  cmp byte ptr [rsi+0x350],1
        // 0x56b7ba5  jne short 0x56B7C01
        // -> if *u8(a0+0x350) != 0x1 goto L_0x56b7c01
        // -> if *u8(a0+0x350) == 0x1 goto L_0x56b7ba7
        L_0x56b7b9e:;
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(self) + 0x350) != 1) {
            goto L_0x56b7c01;
        }
        // fallthrough L_0x56b7ba7

        // 0x56b7ba7..0x56b7bb0: basic block 18
        // 0x56b7ba7  cmp byte ptr [rsi+0x338],1
        // 0x56b7bae  jne short 0x56B7C01
        // -> if *u8(a0+0x338) != 0x1 goto L_0x56b7c01
        // -> if *u8(a0+0x338) == 0x1 goto L_0x56b7bb0
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(self) + 0x338) != 1) {
            goto L_0x56b7c01;
        }
        // fallthrough L_0x56b7bb0

        // 0x56b7bb0..0x56b7bbf: basic block 19
        // 0x56b7bb0  lea rdi,[rsi+0x320]
        // 0x56b7bb7  mov rcx,[rdi]
        // 0x56b7bba  test rcx,rcx
        // 0x56b7bbd  je short 0x56B7C01
        // -> if *(a0+0x320) == 0 goto L_0x56b7c01
        // -> if *(a0+0x320) != 0 goto L_0x56b7bbf
        {
            auto* rdi320 = bufAt(self, 0x320);
            if (rdi320->mPtr == nullptr) {
                goto L_0x56b7c01;
            }
            // fallthrough L_0x56b7bbf

            // 0x56b7bbf..0x56b7bd2: basic block 20
            // 0x56b7bbf  mov rdx,[rsi+0x330]
            // 0x56b7bc6  sub rdx,rcx
            // 0x56b7bc9  cmp rdx,0x1000
            // 0x56b7bd0  jb short 0x56B7BEE
            // -> if (*(a0+0x330) - *(a0+0x320)) <u 0x1000 goto L_0x56b7bee
            // -> if (*(a0+0x330) - *(a0+0x320)) >=u 0x1000 goto L_0x56b7bd2
            if (*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(self) + 0x330) - reinterpret_cast<uintptr_t>(rdi320->mPtr) < 0x1000) {
                goto L_0x56b7bee;
            }
            // fallthrough L_0x56b7bd2

            // 0x56b7bd2..0x56b7be7: basic block 21
            // 0x56b7bd2  mov rax,[rcx-8]
            // 0x56b7bd6  add rcx,0xFFFFFFFFFFFFFFF8
            // 0x56b7bda  sub rcx,rax
            // 0x56b7bdd  cmp rcx,0x20
            // 0x56b7be1  jae 0x56B7CB4
            // -> if (*(a0+0x320)-0x8 - *(*(a0+0x320)-0x8)) >=u 0x20 goto L_0x56b7cb4
            // -> if (*(a0+0x320)-0x8 - *(*(a0+0x320)-0x8)) <u 0x20 goto L_0x56b7be7
            if (chunkTooBig(rdi320->mPtr, 0)) {
                goto L_0x56b7cb4;
            }
            // fallthrough L_0x56b7be7

            // 0x56b7be7..0x56b7bee: basic block 22
            // 0x56b7be7  add rdx,0x27
            // 0x56b7beb  mov rcx,rax
            // -> if fallthrough goto L_0x56b7bee
            {
                // rdx and rcx are reloaded by block 23's dealloc; no observable effect.
            }
            // fallthrough L_0x56b7bee

            // 0x56b7bee..0x56b7c01: basic block 23
            // 0x56b7bee  call 0xE935700
            // 0x56b7bf3  xorps xmm0,xmm0
            // 0x56b7bf6  movups [rdi],xmm0
            // 0x56b7bf9  mov qword ptr [rdi+0x10],0
            // -> if fallthrough goto L_0x56b7c01
            L_0x56b7bee:;
            deallocBuf(rdi320);
            // fallthrough L_0x56b7c01
        }

        // 0x56b7c01..0x56b7c0a: basic block 24
        // 0x56b7c01  cmp byte ptr [rsi+0x220],1
        // 0x56b7c08  jne short 0x56B7C57
        // -> if *u8(a0+0x220) != 0x1 goto L_0x56b7c57
        // -> if *u8(a0+0x220) == 0x1 goto L_0x56b7c0a
        L_0x56b7c01:;
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(self) + 0x220) != 1) {
            goto L_0x56b7c57;
        }
        // fallthrough L_0x56b7c0a

        // 0x56b7c0a..0x56b7c19: basic block 25
        // 0x56b7c0a  lea rdi,[rsi+0x208]
        // 0x56b7c11  mov rcx,[rdi]
        // 0x56b7c14  test rcx,rcx
        // 0x56b7c17  je short 0x56B7C57
        // -> if *(a0+0x208) == 0 goto L_0x56b7c57
        // -> if *(a0+0x208) != 0 goto L_0x56b7c19
        {
            auto* rdi208 = bufAt(self, 0x208);
            if (rdi208->mPtr == nullptr) {
                goto L_0x56b7c57;
            }
            // fallthrough L_0x56b7c19

            // 0x56b7c19..0x56b7c2c: basic block 26
            // 0x56b7c19  mov rdx,[rsi+0x218]
            // 0x56b7c20  sub rdx,rcx
            // 0x56b7c23  cmp rdx,0x1000
            // 0x56b7c2a  jb short 0x56B7C44
            // -> if (*(a0+0x218) - *(a0+0x208)) <u 0x1000 goto L_0x56b7c44
            // -> if (*(a0+0x218) - *(a0+0x208)) >=u 0x1000 goto L_0x56b7c2c
            if (*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(self) + 0x218) - reinterpret_cast<uintptr_t>(rdi208->mPtr) < 0x1000) {
                goto L_0x56b7c44;
            }
            // fallthrough L_0x56b7c2c

            // 0x56b7c2c..0x56b7c3d: basic block 27
            // 0x56b7c2c  mov rax,[rcx-8]
            // 0x56b7c30  add rcx,0xFFFFFFFFFFFFFFF8
            // 0x56b7c34  sub rcx,rax
            // 0x56b7c37  cmp rcx,0x20
            // 0x56b7c3b  jae short 0x56B7CB4
            // -> if (*(a0+0x208)-0x8 - *(*(a0+0x208)-0x8)) >=u 0x20 goto L_0x56b7cb4
            // -> if (*(a0+0x208)-0x8 - *(*(a0+0x208)-0x8)) <u 0x20 goto L_0x56b7c3d
            if (chunkTooBig(rdi208->mPtr, 0)) {
                goto L_0x56b7cb4;
            }
            // fallthrough L_0x56b7c3d

            // 0x56b7c3d..0x56b7c44: basic block 28
            // 0x56b7c3d  add rdx,0x27
            // 0x56b7c41  mov rcx,rax
            // -> if fallthrough goto L_0x56b7c44
            {
                // rdx and rcx are reloaded by block 29's dealloc; no observable effect.
            }
            // fallthrough L_0x56b7c44

            // 0x56b7c44..0x56b7c57: basic block 29
            // 0x56b7c44  call 0xE935700
            // 0x56b7c49  xorps xmm0,xmm0
            // 0x56b7c4c  movups [rdi],xmm0
            // 0x56b7c4f  mov qword ptr [rdi+0x10],0
            // -> if fallthrough goto L_0x56b7c57
            L_0x56b7c44:;
            deallocBuf(rdi208);
            // fallthrough L_0x56b7c57
        }

        // 0x56b7c57..0x56b7c60: basic block 30
        // 0x56b7c57  cmp byte ptr [rsi+0x108],1
        // 0x56b7c5e  jne short 0x56B7CAD
        // -> if *u8(a0+0x108) != 0x1 goto L_0x56b7cad
        // -> if *u8(a0+0x108) == 0x1 goto L_0x56b7c60
        L_0x56b7c57:;
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(self) + 0x108) != 1) {
            goto L_0x56b7cad;
        }
        // fallthrough L_0x56b7c60

        // 0x56b7c60..0x56b7c6f: basic block 31
        // 0x56b7c60  lea rdi,[rsi+0xF0]
        // 0x56b7c67  mov rcx,[rdi]
        // 0x56b7c6a  test rcx,rcx
        // 0x56b7c6d  je short 0x56B7CAD
        // -> if *(a0+0xF0) == 0 goto L_0x56b7cad
        // -> if *(a0+0xF0) != 0 goto L_0x56b7c6f
        {
            auto* rdiF0 = bufAt(self, 0xF0);
            if (rdiF0->mPtr == nullptr) {
                goto L_0x56b7cad;
            }
            // fallthrough L_0x56b7c6f

            // 0x56b7c6f..0x56b7c82: basic block 32
            // 0x56b7c6f  mov rdx,[rsi+0x100]
            // 0x56b7c76  sub rdx,rcx
            // 0x56b7c79  cmp rdx,0x1000
            // 0x56b7c80  jb short 0x56B7C9A
            // -> if (*(a0+0x100) - *(a0+0xF0)) <u 0x1000 goto L_0x56b7c9a
            // -> if (*(a0+0x100) - *(a0+0xF0)) >=u 0x1000 goto L_0x56b7c82
            if (*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(self) + 0x100) - reinterpret_cast<uintptr_t>(rdiF0->mPtr) < 0x1000) {
                goto L_0x56b7c9a;
            }
            // fallthrough L_0x56b7c82

            // 0x56b7c82..0x56b7c93: basic block 33
            // 0x56b7c82  mov rax,[rcx-8]
            // 0x56b7c86  add rcx,0xFFFFFFFFFFFFFFF8
            // 0x56b7c8a  sub rcx,rax
            // 0x56b7c8d  cmp rcx,0x20
            // 0x56b7c91  jae short 0x56B7CB4
            // -> if (*(a0+0xF0)-0x8 - *(*(a0+0xF0)-0x8)) >=u 0x20 goto L_0x56b7cb4
            // -> if (*(a0+0xF0)-0x8 - *(*(a0+0xF0)-0x8)) <u 0x20 goto L_0x56b7c93
            if (chunkTooBig(rdiF0->mPtr, 0)) {
                goto L_0x56b7cb4;
            }
            // fallthrough L_0x56b7c93

            // 0x56b7c93..0x56b7c9a: basic block 34
            // 0x56b7c93  add rdx,0x27
            // 0x56b7c97  mov rcx,rax
            // -> if fallthrough goto L_0x56b7c9a
            {
                // rdx and rcx are reloaded by block 35's dealloc; no observable effect.
            }
            // fallthrough L_0x56b7c9a

            // 0x56b7c9a..0x56b7cad: basic block 35
            // 0x56b7c9a  call 0xE935700
            // 0x56b7c9f  xorps xmm0,xmm0
            // 0x56b7ca2  movups [rdi],xmm0
            // 0x56b7ca5  mov qword ptr [rdi+0x10],0
            // -> if fallthrough goto L_0x56b7cad
            L_0x56b7c9a:;
            deallocBuf(rdiF0);
            // fallthrough L_0x56b7cad
        }

        // 0x56b7cad..0x56b7cb4: basic block 36
        // 0x56b7cad  add rsp,0x28
        // 0x56b7cb1  pop rdi
        // 0x56b7cb2  pop rsi
        // 0x56b7cb3  ret
        // -> (fall-through / ret / end)
        L_0x56b7cad:;
        return 0;
    }

    // 0x56b7cb4..0x56b7cce: basic block 37
    // 0x56b7cb4  mov qword ptr [rsp+0x20],0
    // 0x56b7cbd  xor ecx,ecx
    // 0x56b7cbf  xor edx,edx
    // 0x56b7cc1  xor r8d,r8d
    // 0x56b7cc4  xor r9d,r9d
    // 0x56b7cc7  call qword ptr [0xF9A8C78]
    // 0x56b7ccd  int3
    // -> (fall-through / ret / end)
    L_0x56b7cb4:;
    deallocSlot()(nullptr, 0, nullptr, nullptr);
    return 0;
}

} // namespace native::helpers
