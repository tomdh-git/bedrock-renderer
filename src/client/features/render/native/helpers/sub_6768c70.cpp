// LIFT 0x6768c70 size 0x4d5 1.26.62.01 DrawItem writer B (pools + 0xC8 index record, kind +0x0A)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6768c70.h"

namespace native::helpers {

static_assert(offsetof(sub_6768c70_state, buf200_begin) == 0x8, "state+0x8");
static_assert(offsetof(sub_6768c70_state, buf200_end) == 0x10, "state+0x10");
static_assert(offsetof(sub_6768c70_state, pool1_begin) == 0x108, "state+0x108");
static_assert(offsetof(sub_6768c70_state, pool1_end) == 0x110, "state+0x110");
static_assert(offsetof(sub_6768c70_state, buf4_begin) == 0x630, "state+0x630");
static_assert(offsetof(sub_6768c70_state, buf4_end) == 0x638, "state+0x638");
static_assert(offsetof(sub_6768c70_state, buf4_cap) == 0x640, "state+0x640");
static_assert(offsetof(sub_6768c70_state, buf5_begin) == 0x648, "state+0x648");
static_assert(offsetof(sub_6768c70_state, buf5_end) == 0x650, "state+0x650");
static_assert(offsetof(sub_6768c70_state, buf6_begin) == 0x660, "state+0x660");
static_assert(offsetof(sub_6768c70_state, buf6_end) == 0x668, "state+0x668");
static_assert(offsetof(sub_6768c70_state, buf3_begin) == 0x690, "state+0x690");
static_assert(offsetof(sub_6768c70_state, buf3_end) == 0x698, "state+0x698");
static_assert(offsetof(sub_6768c70_state, buf3_cap) == 0x6a0, "state+0x6a0");
static_assert(offsetof(sub_6768c70_state, buf2_begin) == 0x750, "state+0x750");
static_assert(offsetof(sub_6768c70_state, buf2_end) == 0x758, "state+0x758");
static_assert(offsetof(sub_6768c70_state, buf2_cap) == 0x760, "state+0x760");
static_assert(offsetof(sub_6768c70_state, buf1_begin) == 0x768, "state+0x768");
static_assert(offsetof(sub_6768c70_state, buf1_end) == 0x770, "state+0x770");
static_assert(offsetof(sub_6768c70_state, buf1_cap) == 0x778, "state+0x778");
static_assert(offsetof(sub_6768c70_state, pool2_begin) == 0x780, "state+0x780");
static_assert(offsetof(sub_6768c70_state, pool2_end) == 0x788, "state+0x788");
static_assert(offsetof(sub_6768c70_state, buf7_begin) == 0x8a0, "state+0x8a0");
static_assert(offsetof(sub_6768c70_state, buf7_end) == 0x8a8, "state+0x8a8");
static_assert(offsetof(sub_6768c70_state, buf7_cap) == 0x8b0, "state+0x8b0");
static_assert(offsetof(sub_6768c70_frame, f58) == 0x58, "frame+0x58");
static_assert(offsetof(sub_6768c70_frame, stateByte) == 0x77, "frame+0x77");
static_assert(offsetof(sub_6768c70_frame, fd0) == 0xd0, "frame+0xd0");
static_assert(offsetof(sub_6768c70_frame, fd8) == 0xd8, "frame+0xd8");
static_assert(offsetof(sub_6768c70_frame, fe0) == 0xe0, "frame+0xe0");
static_assert(offsetof(sub_6768c70_frame, fe8) == 0xe8, "frame+0xe8");
static_assert(offsetof(sub_6768c70_frame, ff0) == 0xf0, "frame+0xf0");
static_assert(offsetof(sub_6768c70_frame, ff8) == 0xf8, "frame+0xf8");
static_assert(offsetof(sub_6768c70_r9, f80) == 0x80, "r9+0x80");
static_assert(offsetof(sub_6768c70_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_6768c70_gameData, f10) == 0x10, "gameData+0x10");

LIFT_FN(sub_6768c70, "sub_6768c70", 0x6768c70, sub_6768c70, nullptr);

#if 0
0x6768c96  call 0x5ABA5C0
0x6768cdf  call 0x67693F0
0x6768d17  call qword ptr [0xF99FFA0]
0x6768d4a  call 0x1EF6F90
0x6768d62  call qword ptr [0xF99FFA0]
0x6768d95  call qword ptr [0xF99FFA0]
0x6768dc8  call 0x1EF6F90
0x6768de0  call qword ptr [0xF99FFA0]
0x6768e12  call qword ptr [0xF99FFA0]
0x6768e43  call 0x14DB710
0x6768e5b  call qword ptr [0xF99FFA0]
0x6768e96  call qword ptr [0xF99FFA0]
0x6768f16  call 0x6760A80
0x6768f2e  call qword ptr [0xF99FFA0]
0x6768f67  call qword ptr [0xF99FFA0]
0x6768f8e  call 0xE869FF0
0x6768fc7  call 0x6760710
0x6768fdf  call qword ptr [0xF99FFA0]
0x6769016  call 0x6762270
0x676904d  call qword ptr [0xF99FFA0]
0x676905c  call 0x675FB30
0x6769074  call qword ptr [0xF99FFA0]
0x67690a7  call 0x675F3B0
0x67690df  call qword ptr [0xF99FFA0]
0x67690ff  call 0xEEC6EC0
0x6769118  call 0x5ABA6D0
0x6769130  call qword ptr [0xF99FFA0]
#endif

static uint8_t callVTableSlot2(void* obj, uint8_t b) {
    auto gd = reinterpret_cast<sub_6768c70_gameData*>(obj);
    auto vt = reinterpret_cast<void**>(gd->f0);
    using Fn = uint8_t (__cdecl*)(void*, uint8_t);
    return reinterpret_cast<Fn>(vt[2])(obj, b);
}

static void copyElement0x58(sub_6768c70_r9* dst, const sub_6768c70_r9* src) {
    dst->f0[0] = src->f0[0];
    dst->f0[1] = src->f0[1];
    dst->f10 = src->f10;
    dst->f14 = src->f14;
    dst->f18 = src->f18;
    dst->f1c = src->f1c;
    dst->f20 = src->f20;
    dst->f24 = src->f24;
    dst->f28[0] = src->f28[0];
    dst->f28[1] = src->f28[1];
    dst->f38[0] = src->f38[0];
    dst->f38[1] = src->f38[1];
}

uintptr_t sub_6768c70(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9, void* a10) {
    sub_6768c70_state* rsi = reinterpret_cast<sub_6768c70_state*>(sub_5aba5c0(self));
    sub_6768c70_rdx* r14 = reinterpret_cast<sub_6768c70_rdx*>(a2);
    sub_6768c70_r8* rbx = reinterpret_cast<sub_6768c70_r8*>(a3);
    sub_6768c70_r9* rdi = reinterpret_cast<sub_6768c70_r9*>(a4);
    uint8_t stateByte = 0;
    uint16_t count1 = 0, count2 = 0, count3 = 0, count4 = 0, count5 = 0, count6 = 0, count7 = 0, count8 = 0;
    uint64_t scratch = 0;

    // zero frame (0x6768c9e..0x6768ccd)
    (void)scratch;

    // 0x6768cd5: sub_67693f0(&rsi->pool1_begin, r14=a2)
    sub_67693f0(reinterpret_cast<void*>(&rsi->pool1_begin), reinterpret_cast<void*>(r14));
    // 0x6768ce4: [rbp-0x50] = 0x20000
    scratch = 0x20000;
    // 0x6768cec..0x6768d03: count1
    {
        uint32_t d = rsi->pool1_end - rsi->pool1_begin;
        count1 = static_cast<uint16_t>(((d >> 3) * 0x6DB7u) - 1u);
    }
    // 0x6768d07..0x6768d1d: stateByte = slot2(gameData, 0x4A)
    stateByte = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    // 0x6768d20: r14 = rsi->buf7_end
    r14 = reinterpret_cast<sub_6768c70_rdx*>(rsi->buf7_end);
    // 0x6768d27: if r14 == rsi->buf7_cap goto L_0x6768d40
    if (reinterpret_cast<uintptr_t>(r14) == rsi->buf7_cap)
        goto L_0x6768d40;
    goto L_0x6768d30;

L_0x6768d30:
    // 0x6768d30..0x6768d3e: buffer7 not full - copy u16 directly
    r14->f0 = rbx->f0;
    rsi->buf7_end += 2;
    goto L_0x6768d50;

L_0x6768d40:
    // 0x6768d40..0x6768d50: buffer7 full - vector insert
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->buf7_begin), reinterpret_cast<void*>(rsi->buf7_end), reinterpret_cast<void*>(rbx));
    goto L_0x6768d50;

L_0x6768d50:
    // 0x6768d62: stateByte = slot2(gameData, stateByte)
    stateByte = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), stateByte);
    // 0x6768d69: scratch = 1
    scratch = 1;
    // 0x6768d71..0x6768d81: count2
    {
        uint64_t d = rsi->buf7_end - rsi->buf7_begin;
        count2 = static_cast<uint16_t>(((d >> 1)) - 1u);
    }
    // 0x6768d95: stateByte = slot2(gameData, 0x4A)
    stateByte = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    // 0x6768d9e: r14 = rsi->buf3_end
    r14 = reinterpret_cast<sub_6768c70_rdx*>(rsi->buf3_end);
    // 0x6768da5: if r14 == rsi->buf3_cap goto L_0x6768dbe
    if (reinterpret_cast<uintptr_t>(r14) == rsi->buf3_cap)
        goto L_0x6768dbe;
    goto L_0x6768dae;

L_0x6768dae:
    // 0x6768dae..0x6768dbc: buffer3 not full - copy u16
    *reinterpret_cast<uint16_t*>(rsi->buf3_end) = *reinterpret_cast<const uint16_t*>(rdi);
    rsi->buf3_end += 2;
    goto L_0x6768dce;

L_0x6768dbe:
    // 0x6768dbe..0x6768dce: buffer3 full
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->buf3_begin), reinterpret_cast<void*>(rsi->buf3_end), reinterpret_cast<void*>(rdi));
    goto L_0x6768dce;

L_0x6768dce:
    // 0x6768de0: stateByte = slot2(gameData, stateByte)
    stateByte = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), stateByte);
    // 0x6768de7: rdi = a5
    rdi = reinterpret_cast<sub_6768c70_r9*>(a5);
    // 0x6768dee..0x6768dfe: count3
    {
        uint64_t d = rsi->buf3_end - rsi->buf3_begin;
        count3 = static_cast<uint16_t>(((d >> 1)) - 1u);
    }
    // 0x6768e12: stateByte = slot2(gameData, 0x4A)
    stateByte = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    // 0x6768e1b: r14 = rsi->buf4_end
    r14 = reinterpret_cast<sub_6768c70_rdx*>(rsi->buf4_end);
    // 0x6768e22: if r14 == rsi->buf4_cap goto L_0x6768e39
    if (reinterpret_cast<uintptr_t>(r14) == rsi->buf4_cap)
        goto L_0x6768e39;
    goto L_0x6768e2b;

L_0x6768e2b:
    // 0x6768e2b..0x6768e37: buffer4 not full - push u32
    *reinterpret_cast<uint32_t*>(rsi->buf4_end) = *reinterpret_cast<const uint32_t*>(rdi);
    rsi->buf4_end += 4;
    goto L_0x6768e49;

L_0x6768e39:
    // 0x6768e39..0x6768e49: buffer4 full
    sub_14db710(reinterpret_cast<void*>(&rsi->buf4_begin), reinterpret_cast<void*>(rsi->buf4_end), reinterpret_cast<void*>(rdi));
    goto L_0x6768e49;

L_0x6768e49:
    // 0x6768e5b: stateByte = slot2(gameData, stateByte)
    stateByte = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), stateByte);
    // 0x6768e62: rdi = a6
    rdi = reinterpret_cast<sub_6768c70_r9*>(a6);
    // 0x6768e69: scratch = 0x4400001
    scratch = 0x4400001;
    // 0x6768e71..0x6768e82: count4
    {
        uint64_t d = rsi->buf4_end - rsi->buf4_begin;
        count4 = static_cast<uint16_t>(((d >> 2)) - 1u);
    }
    // 0x6768e96: stateByte = slot2(gameData, 0x4A)
    stateByte = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    // 0x6768e9f: r14 = rsi->buf2_end
    r14 = reinterpret_cast<sub_6768c70_rdx*>(rsi->buf2_end);
    // 0x6768ea6: if r14 == rsi->buf2_cap goto L_0x6768f0c
    if (reinterpret_cast<uintptr_t>(r14) == rsi->buf2_cap)
        goto L_0x6768f0c;
    goto L_0x6768eaf;

L_0x6768eaf:
    // 0x6768eaf..0x6768f02: copy 0x58 bytes from rdi to r14
    copyElement0x58(reinterpret_cast<sub_6768c70_r9*>(rsi->buf2_end), rdi);
    // 0x6768f02: rsi->buf2_end += 0x58
    rsi->buf2_end += 0x58;
    goto L_0x6768f1c;

L_0x6768f0c:
    // 0x6768f0c..0x6768f1c: buffer2 full
    sub_6760a80(reinterpret_cast<void*>(&rsi->buf2_begin), reinterpret_cast<void*>(rsi->buf2_end), reinterpret_cast<void*>(rdi));
    goto L_0x6768f1c;

L_0x6768f1c:
    // 0x6768f2e: stateByte = slot2(gameData, stateByte)
    stateByte = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), stateByte);
    // 0x6768f35..0x6768f53: count5
    {
        uint64_t d = rsi->buf2_end - rsi->buf2_begin;
        count5 = static_cast<uint16_t>(((d >> 3) * 0xFFFF8BA3u) - 1u);
    }
    // 0x6768f41: rdi = a7
    rdi = reinterpret_cast<sub_6768c70_r9*>(a7);
    // 0x6768f67: stateByte = slot2(gameData, 0x4A)
    stateByte = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    // 0x6768f70: rbx = rsi->buf1_end
    rbx = reinterpret_cast<sub_6768c70_r8*>(rsi->buf1_end);
    // 0x6768f77: if rbx == rsi->buf1_cap goto L_0x6768fba
    if (reinterpret_cast<uintptr_t>(rbx) == rsi->buf1_cap)
        goto L_0x6768fba;
    goto L_0x6768f80;

L_0x6768f80:
    // 0x6768f80..0x6768fad: buffer1 not full - copy element directly
    rbx->f0 = *reinterpret_cast<const uint64_t*>(rdi);
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<uint8_t*>(rbx) + 8),
        reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<const uint8_t*>(rdi) + 8));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x80) = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(rdi) + 0x80);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x80) = 0;
    rsi->buf1_end += 0x88;
    goto L_0x6768fcd;

L_0x6768fba:
    // 0x6768fba..0x6768fcd: buffer1 full
    sub_6760710(reinterpret_cast<void*>(&rsi->buf1_begin), reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rdi));
    goto L_0x6768fcd;

L_0x6768fcd:
    // 0x6768fdf: stateByte = slot2(gameData, stateByte)
    stateByte = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), stateByte);
    // 0x6768fe6: rdi = a9
    rdi = reinterpret_cast<sub_6768c70_r9*>(a9);
    // 0x6768fed: rdx = [rbp+0xE8] = a8 (leftover, preserved)
    (void)a8;
    // 0x6768ff4..0x676900b: count6
    {
        uint64_t d = rsi->buf1_end - rsi->buf1_begin;
        count6 = static_cast<uint16_t>(((d >> 3) * 0xFFFFF0F1u) - 1u);
    }
    // 0x676900f: sub_6762270(&rsi->buf6_begin)
    sub_6762270(reinterpret_cast<void*>(&rsi->buf6_begin), a8, a7, a4);
    // 0x676901b..0x6769032: count7
    {
        uint32_t d = rsi->buf6_end - static_cast<uint32_t>(rsi->buf6_begin);
        count7 = static_cast<uint16_t>(((d >> 2) * 0xFFFF8BA3u) - 1u);
    }
    // 0x676904d: stateByte = slot2(gameData, 0x4A)
    stateByte = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    // 0x6769056: rbx = &rsi->buf5_begin
    rbx = reinterpret_cast<sub_6768c70_r8*>(reinterpret_cast<uint8_t*>(&rsi->buf5_begin));
    // 0x676905c: sub_675fb30(&rsi->buf5_begin, rdi)
    sub_675fb30(reinterpret_cast<void*>(&rsi->buf5_begin), reinterpret_cast<void*>(rdi));
    // 0x6769074: stateByte = slot2(gameData, stateByte)
    stateByte = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), stateByte);
    // 0x676907b: rdx = a10
    (void)a10;
    // 0x6769082..0x6769099: count8
    {
        uint64_t d = rsi->buf5_end - static_cast<uint32_t>(rsi->buf5_begin);
        count8 = static_cast<uint16_t>(((d >> 3) * 0xFFFF8E39u) - 1u);
    }
    // 0x676909d..0x67690a7: sub_675f3b0(&rsi->pool2_begin, a9)
    sub_675f3b0(reinterpret_cast<void*>(&rsi->pool2_begin), a10);
    // 0x67690ac: scratch = 0x7407001
    scratch = 0x7407001;
    // 0x67690b4..0x67690cb: countN
    {
        uint32_t d = rsi->pool2_end - rsi->pool2_begin;
        count8 = static_cast<uint16_t>(((d >> 3) * 0xFFFF8BA3u) - 1u);
    }
    // 0x67690df: stateByte = slot2(gameData, 0x4A)
    stateByte = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), 0x4A);
    // 0x67690e8: if buf200_begin == buf200_end goto L_0x676910e
    if (rsi->buf200_begin == rsi->buf200_end)
        goto L_0x676910e;
    goto L_0x67690f2;

L_0x67690f2:
    // 0x67690f2..0x6769104: buffer200 not full - memcpy 0xC8 bytes
    sub_eec6ec0(reinterpret_cast<void*>(rsi->buf200_begin), reinterpret_cast<const void*>(&scratch), 0xC8);
    rsi->buf200_begin += 0xC8;
    goto L_0x676911e;

L_0x676910e:
    // 0x676910e..0x676911d: buffer200 full
    sub_5aba6d0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rsi->buf200_begin), reinterpret_cast<void*>(&scratch));
    goto L_0x676911e;

L_0x676911e:
    // 0x6769130: stateByte = slot2(gameData, stateByte)
    stateByte = callVTableSlot2(reinterpret_cast<void*>(::native::gameData<uintptr_t>(0x1233E1B0)), stateByte);
    // 0x6769137..ret: return rax = stateByte
    return static_cast<uintptr_t>(stateByte);
}

} // namespace native::helpers
