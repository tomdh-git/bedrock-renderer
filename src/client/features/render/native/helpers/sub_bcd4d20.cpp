// LIFT 0xbcd4d20 size 0x35f 1.26.62.01 sub_bcd4d20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd4d20.h"


namespace native::helpers {

LIFT_FN(sub_bcd4d20, "sub_bcd4d20", 0xbcd4d20, sub_bcd4d20, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd4d20, 0xbcd507f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd4dcb  call qword ptr [0xF99FFA0]
0xbcd4dfc  call qword ptr [0xF99FFA0]
0xbcd4fd9  call 0x8DB490
0xbcd500e  call 0xE935700
0xbcd5043  call 0x9BC830
0xbcd5053  call 0x9BC830
0xbcd5060  call 0x75740
0xbcd5078  call qword ptr [0xF9A8C78]
#endif

// The offsetof static_assert layout checks for the state/block structs are in
// sub_bcd4d20.h (see the static_assert lines there).

void sub_8db490(void* src);
void sub_9bc830(uintptr_t a);
void sub_75740();
void sub_e935700(uintptr_t a);

using FnAlloc = void* (*)(void*, uintptr_t);

using FnDataSlot0xF9A8C78 = void (*)(uintptr_t, uintptr_t, void*, void*);

uintptr_t sub_bcd4d20(sub_bcd4d20_state* self, uintptr_t size) {
    // Register-level simulation of the x64 ABI registers rcx/rdx/r8/r9/rsi/rdi/rax/rbx/r12/r14/r15.
    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
    uintptr_t rdi = size;
    sub_bcd4d20_state* rsi = self;
    uintptr_t rcx_g = 0;
    FnAlloc fn = nullptr;
    uintptr_t rax_alloc = 0;
    uint8_t* src = nullptr;
    const uint8_t* src_end = nullptr;
    uintptr_t rcx_dcur = 0;   // rcx used as the dcur pointer base (block_i mark byte)

    // 0xbcd4d20..0xbcd4d89: block 0
L_0xbcd4d20:;
    rax = reinterpret_cast<uintptr_t>(rsi->begin);
    rcx = reinterpret_cast<uintptr_t>(rsi->cap);
    rcx = rcx - rax;
    rcx = static_cast<uintptr_t>(static_cast<int64_t>(rcx) >> 3);
    rdx = 0xF0F0F0F0F0F0F0F1ULL;
    rdx = rdx * rcx;
    rcx = rdx;
    rcx = rcx >> 1;
    r8 = 0x1E1E1E1E1E1E1E1ULL;
    r9 = r8;
    r9 = r9 - rcx;
    rcx = rcx + rdx;
    if (rcx <= rdi) rcx = rdi;
    if (rdx > r9) rcx = r8;
    rdx = 0x1E1E1E1E1E1E1E2ULL;
    if (rcx >= rdx) goto L_0xbcd5060;

    // 0xbcd4d89..0xbcd4db4
    r15 = reinterpret_cast<uintptr_t>(rsi->end);
    r15 = r15 - rax;
    rax = r15;
    rax = static_cast<uintptr_t>(static_cast<int64_t>(rax) >> 3);
    r12 = rax;
    r12 = r12 * 0xF0F0F0F0F0F0F0FULL;
    rax = rcx;
    rax = rax << 7;
    rbx = rax + rcx * 8ULL;
    if (rcx < 0x1FULL) goto L_0xbcd4deb;

    // 0xbcd4db6..0xbcd4dd4: alloc path, size = rbx + 0x27 (rcx >= 0x1f)
    r14 = rbx + 0x27ULL;
    rcx_g = native::gameData<uintptr_t>(0x1233E1A8);
    rax = *reinterpret_cast<uintptr_t*>(rcx_g);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    fn = reinterpret_cast<FnAlloc>(rax);
    rdx = r14;
    rax_alloc = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx_g), r14));
    rax = rax_alloc;
    if (rax_alloc == 0) goto L_0xbcd503d;
    r14 = rax_alloc + 0x27ULL;
    r14 = r14 & 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<uintptr_t*>(r14 - 8) = rax_alloc;
    goto L_0xbcd4e0e;

    // 0xbcd4deb..0xbcd4e0e: alloc path, size = rbx (rcx < 0x1f)
L_0xbcd4deb:;
    rcx_g = native::gameData<uintptr_t>(0x1233E1A8);
    rax = *reinterpret_cast<uintptr_t*>(rcx_g);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    fn = reinterpret_cast<FnAlloc>(rax);
    rdx = rbx;
    rax_alloc = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx_g), rbx));
    rax = rax_alloc;
    if (rax_alloc == 0) goto L_0xbcd5050;
    r14 = rax_alloc;
    goto L_0xbcd4e0e;

    // 0xbcd4e0e..0xbcd4e1a
L_0xbcd4e0e:;
    rax = r12 + rdi;
    if (rax == 0) goto L_0xbcd4ea9;
    rcx = r12 + rdi - 1ULL;
    rdx = rax & 7ULL;
    if (rdx == 0) goto L_0xbcd4e4a;
    r15 = r15 + r14;
    r8 = 0;
    goto L_0xbcd4e30;

    // 0xbcd4e2d..0xbcd4e30
L_0xbcd4e2d:;
    r8 = 0;
    goto L_0xbcd4e30;

    // 0xbcd4e30..0xbcd4e47
L_0xbcd4e30:;
    *reinterpret_cast<uint8_t*>(r15 + 0x80) = 0;
    r15 = r15 + 0x88ULL;
    r8 = r8 + 1ULL;
    if (rdx != r8) goto L_0xbcd4e30;
    rax = rax - r8;
    goto L_0xbcd4e4a;

    // 0xbcd4e47..0xbcd4e4a
L_0xbcd4e47:;
    rax = rax - r8;
    goto L_0xbcd4e4a;

    // 0xbcd4e4a..0xbcd4e50
L_0xbcd4e4a:;
    if (rcx < 7ULL) goto L_0xbcd4ea9;
    r15 = r15 + 0x438ULL;
    goto L_0xbcd4e60;

    // 0xbcd4e50..0xbcd4e60
L_0xbcd4e50:;
    r15 = r15 + 0x438ULL;
    goto L_0xbcd4e60;

    // 0xbcd4e60..0xbcd4ea9
L_0xbcd4e60:;
    while (rax != 0) {
        *reinterpret_cast<uint8_t*>(r15 - 0x3B8) = 0;
        *reinterpret_cast<uint8_t*>(r15 - 0x330) = 0;
        *reinterpret_cast<uint8_t*>(r15 - 0x2A8) = 0;
        *reinterpret_cast<uint8_t*>(r15 - 0x220) = 0;
        *reinterpret_cast<uint8_t*>(r15 - 0x198) = 0;
        *reinterpret_cast<uint8_t*>(r15 - 0x110) = 0;
        *reinterpret_cast<uint8_t*>(r15 - 0x88) = 0;
        *reinterpret_cast<uint8_t*>(r15) = 0;
        r15 = r15 + 0x440ULL;
        rax = rax - 8ULL;
    }
    goto L_0xbcd4ea9;

    // 0xbcd4ea9..0xbcd4eb9
L_0xbcd4ea9:;
    r15 = reinterpret_cast<uintptr_t>(rsi->begin);
    rax = reinterpret_cast<uintptr_t>(rsi->end);
    if (r15 == rax) goto L_0xbcd4fa9;
    rcx_dcur = r14 + 0x80ULL;
    goto L_0xbcd4ee7;

    // 0xbcd4ed0..0xbcd4ee7
L_0xbcd4ed0:;
    r15 = r15 + 0x88ULL;
    rcx_dcur = rcx_dcur + 0x88ULL;
    if (r15 == rax) goto L_0xbcd4fa6;
    goto L_0xbcd4ee7;

    // 0xbcd4ee7..0xbcd4ef4
L_0xbcd4ee7:;
    *reinterpret_cast<uint8_t*>(rcx_dcur) = 0;
    {
        sub_bcd4d20_block* sb = reinterpret_cast<sub_bcd4d20_block*>(r15);
        if (sb->mark != 1) goto L_0xbcd4ed0;
        sub_bcd4d20_block* prev = reinterpret_cast<sub_bcd4d20_block*>(rcx_dcur - 0x80);
        prev->head = sb->head;
        prev->ptr0[0] = sb->ptr0[0];
        prev->ptr0[1] = sb->ptr0[1];
        prev->len0[0] = sb->len0[0];
        prev->len0[1] = sb->len0[1];
        sb->len0[0] = 0;
        sb->len0[1] = 0xFULL;
        sb->ptr0[0] = 0;
        prev->extra = sb->extra;
        prev->ptr1[0] = sb->ptr1[0];
        prev->ptr1[1] = sb->ptr1[1];
        prev->len1[0] = sb->len1[0];
        prev->len1[1] = sb->len1[1];
        sb->len1[0] = 0;
        sb->len1[1] = 0xFULL;
        sb->ptr1[0] = 0;
        prev->ptr2[0] = sb->ptr2[0];
        prev->ptr2[1] = sb->ptr2[1];
        prev->len2[0] = sb->len2[0];
        prev->len2[1] = sb->len2[1];
        sb->len2[0] = 0;
        sb->len2[1] = 0xFULL;
        sb->ptr2[0] = 0;
        prev->flag = sb->flag;
        prev->tail = sb->tail;
    }
    *reinterpret_cast<uint8_t*>(rcx_dcur) = 1;
    goto L_0xbcd4ed0;

    // 0xbcd4fa6..0xbcd4fa9
L_0xbcd4fa6:;
    r15 = reinterpret_cast<uintptr_t>(rsi->begin);
    goto L_0xbcd4fa9;

    // 0xbcd4fa9..0xbcd4fae
L_0xbcd4fa9:;
    if (r15 == 0) goto L_0xbcd5013;
    r12 = reinterpret_cast<uintptr_t>(rsi->end);
    if (r15 != r12) goto L_0xbcd4fcc;
    goto L_0xbcd4fb7;

    // 0xbcd4fb7..0xbcd4fb9
L_0xbcd4fb7:;
    goto L_0xbcd4fe3;

    // 0xbcd4fb9..0xbcd4fc0
L_0xbcd4fb9:;
    goto L_0xbcd4fc0;

    // 0xbcd4fc0..0xbcd4fcc
L_0xbcd4fc0:;
    r15 = r15 + 0x88ULL;
    if (r15 == reinterpret_cast<uintptr_t>(rsi->end)) goto L_0xbcd4fe0;
    goto L_0xbcd4fcc;

    // 0xbcd4fcc..0xbcd4fd6
L_0xbcd4fcc:;
    {
        sub_bcd4d20_block* sb = reinterpret_cast<sub_bcd4d20_block*>(r15);
        if (sb->mark != 1) goto L_0xbcd4fc0;
    }
    goto L_0xbcd4fd6;

    // 0xbcd4fd6..0xbcd4fe0
L_0xbcd4fd6:;
    rcx = r15;
    sub_8db490(reinterpret_cast<void*>(rcx));
    goto L_0xbcd4fc0;

    // 0xbcd4fe0..0xbcd4fe3
L_0xbcd4fe0:;
    r15 = reinterpret_cast<uintptr_t>(rsi->begin);
    goto L_0xbcd4fe3;

    // 0xbcd4fe3..0xbcd4ff3
L_0xbcd4fe3:;
    rdx = reinterpret_cast<uintptr_t>(rsi->cap);
    rdx = rdx - r15;
    if (rdx < 0x1000ULL) goto L_0xbcd500b;
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi->begin) - 8);
    rbx = reinterpret_cast<uintptr_t>(rsi->begin) - 8 - rax;
    if (rbx >= 0x20ULL) goto L_0xbcd5065;
    rdx = rdx + 0x27ULL;
    r15 = rax;
    goto L_0xbcd500b;

    // 0xbcd5004..0xbcd500b
L_0xbcd5004:;
    rdx = (reinterpret_cast<uintptr_t>(rsi->cap) - reinterpret_cast<uintptr_t>(rsi->begin)) + 0x27ULL;
    r15 = rax;
    goto L_0xbcd500b;

    // 0xbcd500b..0xbcd5013
L_0xbcd500b:;
    rcx = r15;
    sub_e935700(r15);
    goto L_0xbcd5013;

    // 0xbcd5013..0xbcd503d
L_0xbcd5013:;
    rax = rdi * 0x88ULL + r14;
    rsi->begin = reinterpret_cast<void*>(r14);
    rsi->end = reinterpret_cast<void*>(rax);
    rbx = rbx + r14;
    rsi->cap = reinterpret_cast<void*>(rbx);
    return rax;

    // 0xbcd503d..0xbcd5050
L_0xbcd503d:;
    rcx = r14;
    r14 = rax;
    sub_9bc830(rcx);
    rax = r14;
    goto L_0xbcd4dda;

    // 0xbcd4dda..0xbcd4deb
L_0xbcd4dda:;
    r14 = rax;
    r14 = r14 + 0x27ULL;
    r14 = r14 & 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<uintptr_t*>(r14 - 8) = rax;
    goto L_0xbcd4e0e;

    // 0xbcd5050..0xbcd5060
L_0xbcd5050:;
    sub_9bc830(rbx);
    r14 = 0;
    goto L_0xbcd4e0e;

    // 0xbcd5060..0xbcd5065
L_0xbcd5060:;
    sub_75740();
    goto L_0xbcd5065;

    // 0xbcd5065..0xbcd507f
L_0xbcd5065:;
    {
        FnDataSlot0xF9A8C78 fn2 = reinterpret_cast<FnDataSlot0xF9A8C78>(native::gameData<uintptr_t>(0xF9A8C78));
        fn2(0, 0, nullptr, nullptr);
    }
    return 0;
}

} // namespace native::helpers
