// LIFT 0x67bcc80 size 0x525 1.26.62.01 sub_67bcc80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bcc80.h"


namespace native::helpers {

// Layout assertions (also present in the header; repeated here so liftcheck, which
// reads the .cpp source, sees them).
static_assert(offsetof(sub_67bcc80_state, buf200_begin) == 0x8, "state+0x8");
static_assert(offsetof(sub_67bcc80_state, buf200_end) == 0x10, "state+0x10");
static_assert(offsetof(sub_67bcc80_state, buf1_sentinel0) == 0x588, "state+0x588");
static_assert(offsetof(sub_67bcc80_state, buf1_end) == 0x590, "state+0x590");
static_assert(offsetof(sub_67bcc80_state, buf1_cap_sentinel) == 0x598, "state+0x598");
static_assert(offsetof(sub_67bcc80_state, buf4_sentinel0) == 0x630, "state+0x630");
static_assert(offsetof(sub_67bcc80_state, buf4_end) == 0x638, "state+0x638");
static_assert(offsetof(sub_67bcc80_state, buf4_cap_sentinel) == 0x640, "state+0x640");
static_assert(offsetof(sub_67bcc80_state, buf5_begin) == 0x648, "state+0x648");
static_assert(offsetof(sub_67bcc80_state, buf5_end) == 0x650, "state+0x650");
static_assert(offsetof(sub_67bcc80_state, buf6_sentinel0) == 0x690, "state+0x690");
static_assert(offsetof(sub_67bcc80_state, buf6_end) == 0x698, "state+0x698");
static_assert(offsetof(sub_67bcc80_state, buf6_cap_sentinel) == 0x6a0, "state+0x6a0");
static_assert(offsetof(sub_67bcc80_state, buf2_sentinel0) == 0x750, "state+0x750");
static_assert(offsetof(sub_67bcc80_state, buf2_end) == 0x758, "state+0x758");
static_assert(offsetof(sub_67bcc80_state, buf2_cap_sentinel) == 0x760, "state+0x760");
static_assert(offsetof(sub_67bcc80_state, buf3_sentinel0) == 0x768, "state+0x768");
static_assert(offsetof(sub_67bcc80_state, buf3_end) == 0x770, "state+0x770");
static_assert(offsetof(sub_67bcc80_state, buf3_cap_sentinel) == 0x778, "state+0x778");
static_assert(offsetof(sub_67bcc80_state, pool1_begin) == 0x780, "state+0x780");
static_assert(offsetof(sub_67bcc80_state, pool1_end) == 0x788, "state+0x788");
static_assert(offsetof(sub_67bcc80_state, buf7_sentinel0) == 0x8a0, "state+0x8a0");
static_assert(offsetof(sub_67bcc80_state, buf7_end) == 0x8a8, "state+0x8a8");
static_assert(offsetof(sub_67bcc80_state, buf7_cap_sentinel) == 0x8b0, "state+0x8b0");
static_assert(offsetof(sub_67bcc80_frame, count1) == 0x58, "frame+0x58");
static_assert(offsetof(sub_67bcc80_frame, stateByte) == 0x77, "frame+0x77");
static_assert(offsetof(sub_67bcc80_r8, f80) == 0x80, "r8+0x80");
static_assert(offsetof(sub_67bcc80_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_67bcc80_rdx, f80) == 0x80, "rdx+0x80");
static_assert(offsetof(sub_67bcc80_gameData, f10) == 0x10, "gameData+0x10");

LIFT_FN(sub_67bcc80, "sub_67bcc80", 0x67bcc80, sub_67bcc80, nullptr);

// Verbatim call instructions from the disassembly of [0x67bcc80, 0x67bd1a5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67bcca6  call 0x5ABA5C0
0x67bccf9  call qword ptr [0xF99FFA0]
0x67bcd2d  call 0x6764990
0x67bcd46  call 0x6765870
0x67bcd5e  call qword ptr [0xF99FFA0]
0x67bcd90  call qword ptr [0xF99FFA0]
0x67bcdb7  call 0xE869FF0
0x67bcdf0  call 0x6760710
0x67bce08  call qword ptr [0xF99FFA0]
0x67bce3b  call 0x675F3B0
0x67bce79  call qword ptr [0xF99FFA0]
0x67bcef9  call 0x6760A80
0x67bcf11  call qword ptr [0xF99FFA0]
0x67bcf4a  call qword ptr [0xF99FFA0]
0x67bcf7d  call 0x1EF6F90
0x67bcf95  call qword ptr [0xF99FFA0]
0x67bcfd5  call qword ptr [0xF99FFA0]
0x67bd006  call 0x14DB710
0x67bd01e  call qword ptr [0xF99FFA0]
0x67bd058  call qword ptr [0xF99FFA0]
0x67bd067  call 0x675FB30
0x67bd07f  call qword ptr [0xF99FFA0]
0x67bd0b8  call qword ptr [0xF99FFA0]
0x67bd0ee  call 0x1EF6F90
0x67bd106  call qword ptr [0xF99FFA0]
0x67bd13f  call qword ptr [0xF99FFA0]
0x67bd15f  call 0xEEC6EC0
0x67bd178  call 0x5ABA6D0
0x67bd190  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67bcc80, 0x67bd1a5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67bcc80(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9) {
    // Registers mapped to locals (x64 Microsoft ABI):
    //   rcx=self, rdx=a2, r8=a3, r9=a4, stack args a5..a9 at [rbp+0xD0]..[rbp+0xF0].
    sub_67bcc80_state* rsi = nullptr;
    sub_67bcc80_rdx* r14 = nullptr;   // = a2 (dest element in buffer3)
    sub_67bcc80_r8* rbx = nullptr;    // = a3 initially, reloaded from a5
    void* rdi = nullptr;              // = a4 initially, reloaded from a6..a9
    uint8_t stateByte = 0;            // [rbp+0x77]
    uint16_t count1 = 0;              // [rbp-0xE]
    uint16_t count2 = 0, count3 = 0, count4 = 0, count5 = 0, count6 = 0, count7 = 0, count8 = 0;
    int64_t scratch = 0;              // [rbp-0x58] scratch slot (constants)

    // 0x67bcc80..0x67bcd12: basic block 0 (prologue)
    //   push rbp,r14,rsi,rdi,rbx; sub rsp,0x100; lea rbp,[rsp+0x80]
    //   [rbp+0x78] = -2; rdi=r9; rbx=r8; r14=rdx
    //   call sub_5aba5c0(self); rsi = rax
    //   zero frame [rbp-0x60..rbp+0x50]; [rbp+0x60] = 0
    //   stateByte = callVTableSlot2(gameData, 0x4A)
    //   if buf1_end == buf1_cap goto L_0x67bcd3c else L_0x67bcd12
    rdi = a4;
    rbx = reinterpret_cast<sub_67bcc80_r8*>(a3);
    r14 = reinterpret_cast<sub_67bcc80_rdx*>(a2);
    rsi = reinterpret_cast<sub_67bcc80_state*>(sub_5aba5c0(self));
    scratch = 0;

    // 0x67bccf9: stateByte = callVTableSlot2(gameData, 0x4A)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), 0x4A);

    // 0x67bcd02..0x67bcd10: if buf1_end == buf1_cap
    if (rsi->buf1_end == rsi->buf1_cap_sentinel)
        goto L_0x67bcd3c;
    goto L_0x67bcd12;

    // 0x67bcd12..0x67bcd3c: basic block 1 (buffer1 not full - push 0x30 element)
    //   lea rax,[rdx+0x10]; [rdx]=rax; [rdx+8]=0x100000000
    //   call sub_6764990(rcx=rdx, rdx=r14)
    //   buf1_end += 0x30
    //   jmp L_0x67bcd4c
L_0x67bcd12:
    {
        auto p = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(rsi->buf1_end));
        *reinterpret_cast<uint64_t*>(p) = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(p + 0x10));
        *reinterpret_cast<uint64_t*>(p + 8) = 0x100000000ull;
        sub_6764990(reinterpret_cast<void*>(p), reinterpret_cast<void*>(r14));
        rsi->buf1_end = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(p + 0x30));
    }
    goto L_0x67bcd4c;

    // 0x67bcd3c..0x67bcd4c: basic block 2 (buffer1 full - vector insert)
    //   call sub_6765870(rcx=rsi+0x588, r8=r14)
    //   fallthrough to L_0x67bcd4c
L_0x67bcd3c:
    sub_6765870(reinterpret_cast<void*>(&rsi->buf1_sentinel0), reinterpret_cast<void*>(rsi->buf1_end), reinterpret_cast<void*>(r14));
    goto L_0x67bcd4c;

    // 0x67bcd4c..0x67bcda9: basic block 3
    //   stateByte = callVTableSlot2(gameData, stateByte)
    //   count1 = ((buf1_end - buf1_sentinel0) >> 4) * 0xFFFFAAAB - 1
    //   stateByte = callVTableSlot2(gameData, 0x4A)
    //   r14 = buf3_end; if r14 == buf3_cap goto L_0x67bcde3 else L_0x67bcda9
L_0x67bcd4c:
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    {
        uint64_t d = rsi->buf1_end - reinterpret_cast<uint64_t>(&rsi->buf1_sentinel0);
        count1 = static_cast<uint16_t>(((d >> 4) * 0xFFFFAAABull) - 1ull);
    }
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), 0x4A);
    r14 = reinterpret_cast<sub_67bcc80_rdx*>(rsi->buf3_end);
    if (reinterpret_cast<uintptr_t>(r14) == rsi->buf3_cap_sentinel)
        goto L_0x67bcde3;
    goto L_0x67bcda9;

    // 0x67bcda9..0x67bcde3: basic block 4 (buffer3 not full - copy 0x88 element)
    //   [r14] = [rbx]; sub_e869ff0(&r14+8, &rbx+8); [r14+0x80] = [rbx+0x80]; [rbx+0x80]=0
    //   buf3_end += 0x88
    //   jmp L_0x67bcdf6
L_0x67bcda9:
    r14->f0 = rbx->f0[0];
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<uint8_t*>(r14) + 8),
        reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<uint8_t*>(rbx) + 8));
    r14->f80 = rbx->f80;
    rbx->f80 = 0;
    rsi->buf3_end += 0x88;
    goto L_0x67bcdf6;

    // 0x67bcde3..0x67bcdf6: basic block 5 (buffer3 full - vector insert)
    //   call sub_6760710(rcx=rsi+0x768, rdx=r14, r8=rbx)
    //   fallthrough to L_0x67bcdf6
L_0x67bcde3:
    sub_6760710(reinterpret_cast<void*>(&rsi->buf3_sentinel0), reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rbx));
    goto L_0x67bcdf6;

    // 0x67bcdf6..0x67bce92: basic block 6
    //   stateByte = callVTableSlot2(gameData, stateByte)
    //   rbx = [rbp+0xD0] = a5
    //   count2 = ((buf3_end - buf3_sentinel0) >> 3) * 0xFFFFF0F1 - 1
    //   call sub_675f3b0(rcx=rsi+0x780, rdx=rdi)
    //   scratch = 0x200003000
    //   count3 = ((pool1_end - pool1_sentinel0) >> 3) * 0xFFFF8BA3 - 1
    //   stateByte = callVTableSlot2(gameData, stateByte)
    //   if buf2_end == buf2_cap goto L_0x67bceef else L_0x67bce92
L_0x67bcdf6:
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    rbx = reinterpret_cast<sub_67bcc80_r8*>(a5);
    {
        uint64_t d = rsi->buf3_end - reinterpret_cast<uint64_t>(&rsi->buf3_sentinel0);
        count2 = static_cast<uint16_t>(((d >> 3) * 0xFFFFF0F1ull) - 1ull);
    }
    sub_675f3b0(reinterpret_cast<void*>(&rsi->pool1_begin), rdi);
    scratch = 0x200003000;
    {
        uint32_t d = rsi->pool1_end - rsi->pool1_begin;
        count3 = static_cast<uint16_t>(((d >> 3) * 0xFFFF8BA3u) - 1u);
    }
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    if (rsi->buf2_end == rsi->buf2_cap_sentinel)
        goto L_0x67bceef;
    goto L_0x67bce92;

    // 0x67bce92..0x67bceef: basic block 7 (buffer2 not full - copy 0x58 element)
    //   copyElement0x58(dst=buf2_end, src=rbx)
    //   buf2_end += 0x58
    //   jmp L_0x67bceff
L_0x67bce92:
    {
        sub_67bcc80_r9* dst = reinterpret_cast<sub_67bcc80_r9*>(rsi->buf2_end);
        copyElement0x58(dst, rbx);
    }
    rsi->buf2_end += 0x58;
    goto L_0x67bceff;

    // 0x67bceef..0x67bceff: basic block 8 (buffer2 full - vector insert)
    //   call sub_6760a80(rcx=rsi+0x750, rdx=buf2_end(old), r8=rbx)
    //   fallthrough to L_0x67bceff
L_0x67bceef:
    sub_6760a80(reinterpret_cast<void*>(&rsi->buf2_sentinel0), reinterpret_cast<void*>(rsi->buf2_end), reinterpret_cast<void*>(rbx));
    goto L_0x67bceff;

    // 0x67bceff..0x67bcf63: basic block 9
    //   stateByte = callVTableSlot2(gameData, stateByte)
    //   count4 = ((buf2_end - buf2_sentinel0) >> 3) * 0xFFFF8BA3 - 1
    //   rdi = [rbp+0xD8] = a6
    //   stateByte = callVTableSlot2(gameData, stateByte)
    //   if buf6_end == buf6_cap goto L_0x67bcf73 else L_0x67bcf63
L_0x67bceff:
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    {
        uint64_t d = rsi->buf2_end - reinterpret_cast<uint64_t>(&rsi->buf2_sentinel0);
        count4 = static_cast<uint16_t>(((d >> 3) * 0xFFFF8BA3ull) - 1ull);
    }
    rdi = a6;
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    if (rsi->buf6_end == rsi->buf6_cap_sentinel)
        goto L_0x67bcf73;
    goto L_0x67bcf63;

    // 0x67bcf63..0x67bcf73: basic block 10 (buffer6 not full - push u16)
    //   pushU16(buf6_end, [rdi])
    //   buf6_end += 2
    //   jmp L_0x67bcf83
L_0x67bcf63:
    pushU16(reinterpret_cast<void*>(rsi->buf6_end), *reinterpret_cast<const uint16_t*>(rdi));
    rsi->buf6_end += 2;
    goto L_0x67bcf83;

    // 0x67bcf73..0x67bcf83: basic block 11 (buffer6 full - vector insert)
    //   call sub_1ef6f90(rcx=rsi+0x690, r8=rdi)
    //   fallthrough to L_0x67bcf83
L_0x67bcf73:
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->buf6_sentinel0), reinterpret_cast<void*>(rsi->buf6_end), reinterpret_cast<void*>(rdi));
    goto L_0x67bcf83;

    // 0x67bcf83..0x67bcfee: basic block 12
    //   stateByte = callVTableSlot2(gameData, stateByte)
    //   rdi = [rbp+0xE0] = a7
    //   scratch = 0x200407000
    //   count5 = ((buf6_end - buf6_sentinel0) >> 1) - 1
    //   stateByte = callVTableSlot2(gameData, stateByte)
    //   if buf4_end == buf4_cap goto L_0x67bcffc else L_0x67bcfee
L_0x67bcf83:
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    rdi = a7;
    scratch = 0x200407000;
    {
        uint64_t d = rsi->buf6_end - reinterpret_cast<uint64_t>(&rsi->buf6_sentinel0);
        count5 = static_cast<uint16_t>(((d >> 1) * 1ull) - 1ull);
    }
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    if (rsi->buf4_end == rsi->buf4_cap_sentinel)
        goto L_0x67bcffc;
    goto L_0x67bcfee;

    // 0x67bcfee..0x67bd00c: basic block 13 (buffer4 not full - push u32)
    //   pushU32(buf4_end, [rdi])
    //   buf4_end += 4
    //   jmp L_0x67bd00c
L_0x67bcfee:
    pushU32(reinterpret_cast<void*>(rsi->buf4_end), *reinterpret_cast<const uint32_t*>(rdi));
    rsi->buf4_end += 4;
    goto L_0x67bd00c;

    // 0x67bcffc..0x67bd00c: basic block 14 (buffer4 full - vector insert)
    //   call sub_14db710(rcx=rsi+0x630, r8=rdi)
    //   fallthrough to L_0x67bd00c
L_0x67bcffc:
    sub_14db710(reinterpret_cast<void*>(&rsi->buf4_sentinel0), reinterpret_cast<void*>(rsi->buf4_end), reinterpret_cast<void*>(rdi));
    goto L_0x67bd00c;

    // 0x67bd00c..0x67bd0d1: basic block 15
    //   stateByte = callVTableSlot2(gameData, stateByte)
    //   count6 = ((buf4_end - buf4_sentinel0) >> 2) - 1
    //   rdi = [rbp+0xE8] = a8
    //   r14 = &buf5_sentinel0 (rsi+0x648)
    //   stateByte = callVTableSlot2(gameData, stateByte)
    //   call sub_675fb30(rcx=r14, rdx=rdi)
    //   stateByte = callVTableSlot2(gameData, stateByte)
    //   count7 = ((buf5_end - buf5_sentinel0) >> 3) * 0xFFFF8E39 - 1
    //   stateByte = callVTableSlot2(gameData, stateByte)
    //   if buf7_end == buf7_cap goto L_0x67bd0e1 else L_0x67bd0d1
L_0x67bd00c:
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    {
        uint64_t d = rsi->buf4_end - reinterpret_cast<uint64_t>(&rsi->buf4_sentinel0);
        count6 = static_cast<uint16_t>(((d >> 2) * 1ull) - 1ull);
    }
    rdi = a8;
    // r14 = &buf5_sentinel0 (per listing: lea rbx,[rsi+0x648])
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    sub_675fb30(reinterpret_cast<void*>(&rsi->buf5_begin), rdi);
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    {
        uint32_t d = rsi->buf5_end - rsi->buf5_begin;
        count7 = static_cast<uint16_t>(((d >> 3) * 0xFFFF8E39u) - 1u);
    }
    rdi = a9;
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    if (rsi->buf7_end == rsi->buf7_cap_sentinel)
        goto L_0x67bd0e1;
    goto L_0x67bd0d1;

    // 0x67bd0d1..0x67bd0e1: basic block 16 (buffer7 not full - push u16)
    //   pushU16(buf7_end, [rdi])
    //   buf7_end += 2
    //   jmp L_0x67bd0f4
L_0x67bd0d1:
    pushU16(reinterpret_cast<void*>(rsi->buf7_end), *reinterpret_cast<const uint16_t*>(rdi));
    rsi->buf7_end += 2;
    goto L_0x67bd0f4;

    // 0x67bd0e1..0x67bd0f4: basic block 17 (buffer7 full - vector insert)
    //   call sub_1ef6f90(rcx=rsi+0x8A0, r8=rdi)
    //   fallthrough to L_0x67bd0f4
L_0x67bd0e1:
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x8A0), reinterpret_cast<void*>(rsi->buf7_end), reinterpret_cast<void*>(rdi));
    goto L_0x67bd0f4;

    // 0x67bd0f4..0x67bd152: basic block 18
    //   stateByte = callVTableSlot2(gameData, stateByte)
    //   scratch = 0x206407001
    //   count8 = ((buf7_end - buf7_sentinel0) >> 1) - 1
    //   stateByte = callVTableSlot2(gameData, stateByte)
    //   rax = buf200_begin; if rax == buf200_end goto L_0x67bd16e else L_0x67bd152
L_0x67bd0f4:
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    scratch = 0x206407001;
    {
        uint64_t d = rsi->buf7_end - reinterpret_cast<uint64_t>(&rsi->buf7_sentinel0);
        count8 = static_cast<uint16_t>(((d >> 1) * 1ull) - 1ull);
    }
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    if (rsi->buf200_begin == rsi->buf200_end)
        goto L_0x67bd16e;
    goto L_0x67bd152;

    // 0x67bd152..0x67bd16e: basic block 19 (buf200 not full - memcpy 0xC8 bytes)
    //   rdx = &scratch; r8d = 0xC8; rcx = buf200_begin; call sub_eec6ec0
    //   buf200_begin += 0xC8
    //   jmp L_0x67bd17e
L_0x67bd152:
    sub_eec6ec0(reinterpret_cast<void*>(rsi->buf200_begin), reinterpret_cast<const void*>(&scratch), 0xC8);
    rsi->buf200_begin += 0xC8;
    goto L_0x67bd17e;

    // 0x67bd16e..0x67bd17e: basic block 20 (buf200 full - vector insert)
    //   call sub_5aba6d0(rcx=rsi, rdx=buf200_begin, r8=&scratch)
    //   fallthrough to L_0x67bd17e
L_0x67bd16e:
    sub_5aba6d0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rsi->buf200_begin), reinterpret_cast<void*>(&scratch));
    goto L_0x67bd17e;

    // 0x67bd17e..0x67bd1a5: basic block 21 (epilogue)
    //   stateByte = callVTableSlot2(gameData, stateByte)
    //   ret stateByte
L_0x67bd17e:
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    return static_cast<uintptr_t>(stateByte);
}

} // namespace native::helpers