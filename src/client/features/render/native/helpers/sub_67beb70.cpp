// LIFT 0x67beb70 size 0x4aa 1.26.62.01 sub_67beb70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67beb70.h"


namespace native::helpers {

// Layout assertions (also present in the header; repeated here so liftcheck, which
// reads the .cpp source, sees them).
static_assert(offsetof(sub_67beb70_state, buf200_begin) == 0x8, "state+0x8");
static_assert(offsetof(sub_67beb70_state, buf200_end) == 0x10, "state+0x10");
static_assert(offsetof(sub_67beb70_state, pool1_begin) == 0x108, "state+0x108");
static_assert(offsetof(sub_67beb70_state, pool1_end) == 0x110, "state+0x110");
static_assert(offsetof(sub_67beb70_state, buf4_begin) == 0x630, "state+0x630");
static_assert(offsetof(sub_67beb70_state, buf4_end) == 0x638, "state+0x638");
static_assert(offsetof(sub_67beb70_state, buf4_cap) == 0x640, "state+0x640");
static_assert(offsetof(sub_67beb70_state, buf5_begin) == 0x648, "state+0x648");
static_assert(offsetof(sub_67beb70_state, buf5_end) == 0x650, "state+0x650");
static_assert(offsetof(sub_67beb70_state, buf3_begin) == 0x690, "state+0x690");
static_assert(offsetof(sub_67beb70_state, buf3_end) == 0x698, "state+0x698");
static_assert(offsetof(sub_67beb70_state, buf3_cap) == 0x6a0, "state+0x6a0");
static_assert(offsetof(sub_67beb70_state, buf2_begin) == 0x750, "state+0x750");
static_assert(offsetof(sub_67beb70_state, buf2_end) == 0x758, "state+0x758");
static_assert(offsetof(sub_67beb70_state, buf2_cap) == 0x760, "state+0x760");
static_assert(offsetof(sub_67beb70_state, buf1_begin) == 0x768, "state+0x768");
static_assert(offsetof(sub_67beb70_state, buf1_end) == 0x770, "state+0x770");
static_assert(offsetof(sub_67beb70_state, buf1_cap) == 0x778, "state+0x778");
static_assert(offsetof(sub_67beb70_state, pool2_begin) == 0x780, "state+0x780");
static_assert(offsetof(sub_67beb70_state, pool2_end) == 0x788, "state+0x788");
static_assert(offsetof(sub_67beb70_state, buf6_begin) == 0x8a0, "state+0x8a0");
static_assert(offsetof(sub_67beb70_state, buf6_end) == 0x8a8, "state+0x8a8");
static_assert(offsetof(sub_67beb70_state, buf6_cap) == 0x8b0, "state+0x8b0");
static_assert(offsetof(sub_67beb70_frame, count1) == 0x5a, "frame+0x5a");
static_assert(offsetof(sub_67beb70_frame, stateByte) == 0x77, "frame+0x77");
static_assert(offsetof(sub_67beb70_r8, f80) == 0x80, "r8+0x80");
static_assert(offsetof(sub_67beb70_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_67beb70_rdx, f80) == 0x80, "rdx+0x80");
static_assert(offsetof(sub_67beb70_gameData, f10) == 0x10, "gameData+0x10");

LIFT_FN(sub_67beb70, "sub_67beb70", 0x67beb70, sub_67beb70, nullptr);

// Verbatim call instructions from the disassembly of [0x67beb70, 0x67bf01a) (rdis `fn` output).
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67beb96  call 0x5ABA5C0
0x67bebdf  call 0x67693F0
0x67bec17  call qword ptr [0xF99FFA0]
0x67bec3e  call 0xE869FF0
0x67bec77  call 0x6760710
0x67bec8f  call qword ptr [0xF99FFA0]
0x67becc2  call 0x675F3B0
0x67becfa  call qword ptr [0xF99FFA0]
0x67bed7a  call 0x6760A80
0x67bed92  call qword ptr [0xF99FFA0]
0x67bedcb  call qword ptr [0xF99FFA0]
0x67bedfe  call 0x1EF6F90
0x67bee16  call qword ptr [0xF99FFA0]
0x67bee50  call qword ptr [0xF99FFA0]
0x67bee81  call 0x14DB710
0x67bee99  call qword ptr [0xF99FFA0]
0x67beed3  call qword ptr [0xF99FFA0]
0x67beee2  call 0x675FB30
0x67beefa  call qword ptr [0xF99FFA0]
0x67bef33  call qword ptr [0xF99FFA0]
0x67bef69  call 0x1EF6F90
0x67bef81  call qword ptr [0xF99FFA0]
0x67befb4  call qword ptr [0xF99FFA0]
0x67befd4  call 0xEEC6EC0
0x67befed  call 0x5ABA6D0
0x67bf005  call qword ptr [0xF99FFA0]
#endif

// Guarded indirect call through the vtable slot of the game data object at [0x1233E1B0].
//   mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,<b>; call qword ptr [0xF99FFA0]
// Returns al. The value in RAX is the vtable slot-2 function pointer; call it with (obj, b).
static uint8_t callVTableSlot2(void* obj, uint8_t b) {
    auto gd = reinterpret_cast<sub_67beb70_gameData*>(obj);
    auto vt = reinterpret_cast<void**>(gd->f0);          // rax = [rcx]  = vtable
    using Fn = uint8_t (__cdecl*)(void*, uint8_t);
    return reinterpret_cast<Fn>(vt[2])(obj, b);          // rax = [rax+0x10] = vtable[2]
}

// Copies one 0x58-byte element from src to dst, matching the movups/movss sequence
// at 0x67bed19..0x67bed62 (order preserved: qword0, qword@0x10, byte@0x14, floats,
// 16-byte blocks at 0x28/0x38/0x47).
static void copyElement0x58(sub_67beb70_r8* dst, const sub_67beb70_r8* src) {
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

// Copies one 2-byte (u16) item to the u16 buffer and bumps the end pointer by 2.
static void pushU16(void* bufEnd, uint16_t v) {
    *reinterpret_cast<uint16_t*>(bufEnd) = v;
}

// Copies one 4-byte (u32) item to the u32 buffer and bumps the end pointer by 4.
static void pushU32(void* bufEnd, uint32_t v) {
    *reinterpret_cast<uint32_t*>(bufEnd) = v;
}

uintptr_t sub_67beb70(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9) {
    // Registers mapped to locals (x64 Microsoft ABI):
    //   rcx=self, rdx=a2, r8=a3, r9=a4, stack args a5..a9 at [rbp+0xD0]..[rbp+0xF0].
    sub_67beb70_state* rsi = nullptr;
    sub_67beb70_rdx* r14 = nullptr;   // = a2 (dest element in buffer1)
    sub_67beb70_r8* rbx = nullptr;    // = a3 initially, reloaded from a5
    void* rdi = nullptr;              // = a4 initially, reloaded from a6..a9
    uint8_t stateByte = 0;            // [rbp+0x77]
    uint16_t count1 = 0;              // [rbp+0x5A]
    uint16_t count2 = 0, count3 = 0, count4 = 0, count5 = 0, count6 = 0, count7 = 0, count8 = 0;
    int64_t scratch = 0;              // [rbp-0x58]/[rbp-0x48] scratch slot (constants)

    // 0x67beb70..0x67bec30: prologue
    //   push rbp,r14,rsi,rdi,rbx; sub rsp,0x100; lea rbp,[rsp+0x80]
    //   [rbp+0x78] = -2; rdi=r9; rbx=r8; r14=rdx
    //   call sub_5aba5c0(self); rsi = rax
    //   zero frame [rbp-0x48..rbp+0x58]; [rbp+0x68] = 0; [rbp-0x50] = 0x20000
    rdi = a4;
    rbx = reinterpret_cast<sub_67beb70_r8*>(a3);
    r14 = reinterpret_cast<sub_67beb70_rdx*>(a2);
    rsi = reinterpret_cast<sub_67beb70_state*>(sub_5aba5c0(self));
    scratch = 0;

    // 0x67bebd5: sub_67693f0(rcx=rsi+0x108, rdx=r14=a2)
    sub_67693f0(reinterpret_cast<void*>(&rsi->pool1_begin), reinterpret_cast<void*>(r14));
    // 0x67bebe4: [rbp-0x50] = 0x20000
    scratch = 0x20000;
    // 0x67bebec..0x67bec01: count1 = ((pool1_end - pool1_begin) >> 3) * 0x6DB7 - 1
    {
        uint32_t d = rsi->pool1_end - rsi->pool1_begin;
        count1 = static_cast<uint16_t>(((d >> 3) * 0x6DB7u) - 1u);
    }
    // 0x67bec03: [rbp+0x5A] = count1 (ax)
    // 0x67bec07..0x67bec1d: stateByte = callVTableSlot2(gameData, 0x4A)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), 0x4A);
    // 0x67bec20: r14 = rsi->buf1_end
    r14 = reinterpret_cast<sub_67beb70_rdx*>(rsi->buf1_end);
    // 0x67bec27: if r14 == rsi->buf1_cap goto L_0x67bec6a else L_0x67bec30
    if (reinterpret_cast<uintptr_t>(r14) == rsi->buf1_cap)
        goto L_0x67bec6a;
    goto L_0x67bec30;

L_0x67bec30:  // 0x67bec30..0x67bec6a: buffer1 not full - copy element directly
    // 0x67bec30: rax = [rbx]; [r14] = rax
    r14->f0 = rbx->f0[0];
    // 0x67bec36: sub_e869ff0(rcx=&r14+0x80, rdx=&rbx+0x80)
    native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(&r14->f80),
                               reinterpret_cast<const native::d3d12::MoveStruct*>(&rbx->f80));
    // 0x67bec44: rax = [rbx+0x80]; [r14+0x80] = rax
    r14->f80 = rbx->f80;
    // 0x67bec52: [rbx+0x80] = 0
    rbx->f80 = 0;
    // 0x67bec5d: rsi->buf1_end += 0x88
    rsi->buf1_end += 0x88;
    // 0x67bec68: jmp L_0x67bec7d
    goto L_0x67bec7d;

L_0x67bec6a:  // 0x67bec6a..0x67bec7d: buffer1 full - vector insert
    // 0x67bec6a: sub_6760710(rcx=rsi+0x768, rdx=r14, r8=rbx)
    sub_6760710(reinterpret_cast<void*>(&rsi->buf1_begin), reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rbx));
    goto L_0x67bec7d;

L_0x67bec7d:  // 0x67bec7d..0x67bed13
    // 0x67bec8f: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x67bec96: rbx = [rbp+0xD0] = a5
    rbx = reinterpret_cast<sub_67beb70_r8*>(a5);
    // 0x67bec9d..0x67becb2: count2 = ((buf1_end - buf1_begin) >> 3) * 0xFFFFF0F1 - 1
    {
        uint64_t d = rsi->buf1_end - rsi->buf1_begin;
        count2 = static_cast<uint16_t>(((d >> 3) * 0xFFFFF0F1u) - 1u);
    }
    // 0x67becc2: sub_675f3b0(rcx=rsi+0x780, rdx=rdi)
    sub_675f3b0(reinterpret_cast<void*>(&rsi->pool2_begin), rdi);
    // 0x67becc7: [rbp-0x58] = 0x3000
    scratch = 0x3000;
    // 0x67beccf..0x67bece4: count3 = ((pool2_end - pool2_begin) >> 3) * 0xFFFF8BA3 - 1
    {
        uint32_t d = rsi->pool2_end - rsi->pool2_begin;
        count3 = static_cast<uint16_t>(((d >> 3) * 0xFFFF8BA3u) - 1u);
    }
    // 0x67becfa: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x67bed0a: if buf2_end == buf2_cap goto L_0x67bed70 else L_0x67bed13
    if (rsi->buf2_end == rsi->buf2_cap)
        goto L_0x67bed70;
    goto L_0x67bed13;

L_0x67bed13:  // 0x67bed13..0x67bed70: buffer2 not full - copy 0x58 element
    {
        // rdx = rsi->buf2_end (dest element)
        sub_67beb70_r8* dst = reinterpret_cast<sub_67beb70_r8*>(reinterpret_cast<uint8_t*>(rsi) + 0);
        dst = reinterpret_cast<sub_67beb70_r8*>(rsi->buf2_end);
        copyElement0x58(dst, rbx);
    }
    // 0x67bed66: rsi->buf2_end += 0x58
    rsi->buf2_end += 0x58;
    // 0x67bed6e: jmp L_0x67bed80
    goto L_0x67bed80;

L_0x67bed70:  // 0x67bed70..0x67bed80: buffer2 full - vector insert
    // 0x67bed7a: sub_6760a80(rcx=rsi+0x750, rdx=buf2_end(old), r8=rbx)
    sub_6760a80(reinterpret_cast<void*>(&rsi->buf2_begin),
                reinterpret_cast<void*>(rsi->buf2_end),
                reinterpret_cast<void*>(rbx));
    goto L_0x67bed80;

L_0x67bed80:  // 0x67bed80..0x67bede4
    // 0x67bed92: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x67bed99..0x67bedb5: count4 = ((buf2_end - buf2_begin) >> 3) * 0xFFFF8BA3 - 1
    {
        uint64_t d = rsi->buf2_end - rsi->buf2_begin;
        count4 = static_cast<uint16_t>(((d >> 3) * 0xFFFF8BA3u) - 1u);
    }
    // 0x67bedcb: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x67beddb: if buf3_end == buf3_cap goto L_0x67bedf4 else L_0x67bede4
    if (rsi->buf3_end == rsi->buf3_cap)
        goto L_0x67bedf4;
    goto L_0x67bede4;

L_0x67bede4:  // 0x67bede4..0x67bedf4: buffer3 not full - push u16
    // rdi = [rbp+0xD8] = a6
    rdi = a6;
    // 0x67bede4: rax = movzx u16 [rdi]; [rdx=buf3_end] = ax
    pushU16(reinterpret_cast<void*>(rsi->buf3_end), static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rdi)));
    // 0x67bedea: rsi->buf3_end += 2
    rsi->buf3_end += 2;
    // 0x67bedf2: jmp L_0x67bee04
    goto L_0x67bee04;

L_0x67bedf4:  // 0x67bedf4..0x67bee04: buffer3 full
    // rdi = [rbp+0xD8] = a6
    rdi = a6;
    // 0x67bedfe: sub_1ef6f90(rcx=rsi+0x690, r8=rdi)
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->buf3_begin), reinterpret_cast<void*>(rdi), nullptr);
    goto L_0x67bee04;

L_0x67bee04:  // 0x67bee04..0x67bee69
    // 0x67bee16: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x67bee1d: rdi = [rbp+0xE0] = a7
    rdi = a7;
    // 0x67bee24: [rbp-0x58] = 0x407000
    scratch = 0x407000;
    // 0x67bee2c..0x67bee3a: count5 = ((buf3_end - buf3_begin) >> 1) - 1
    {
        uint64_t d = rsi->buf3_end - rsi->buf3_begin;
        count5 = static_cast<uint16_t>(((d >> 1) * 1u) - 1u);
    }
    // 0x67bee50: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x67bee67: if buf4_end == buf4_cap goto L_0x67bee77 else L_0x67bee69
    if (rsi->buf4_end == rsi->buf4_cap)
        goto L_0x67bee77;
    goto L_0x67bee69;

L_0x67bee69:  // 0x67bee69..0x67bee77: buffer4 not full - push u32
    // 0x67bee69: rax = [rdi]; [rdx=buf4_end] = eax
    pushU32(reinterpret_cast<void*>(rsi->buf4_end), *reinterpret_cast<const uint32_t*>(rdi));
    // 0x67bee6d: rsi->buf4_end += 4
    rsi->buf4_end += 4;
    // 0x67bee75: jmp L_0x67bee87
    goto L_0x67bee87;

L_0x67bee77:  // 0x67bee77..0x67bee87: buffer4 full
    // rdi = [rbp+0xE0] = a7
    rdi = a7;
    // 0x67bee81: sub_14db710(rcx=rsi+0x630, r8=rdi)
    sub_14db710(reinterpret_cast<void*>(&rsi->buf4_begin), reinterpret_cast<void*>(rdi), nullptr);
    goto L_0x67bee87;

L_0x67bee87:  // 0x67bee87..0x67bef4c
    // 0x67bee99: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x67beeac..0x67beeb6: count6 = ((buf4_end - buf4_begin) >> 2) - 1
    {
        uint64_t d = rsi->buf4_end - rsi->buf4_begin;
        count6 = static_cast<uint16_t>(((d >> 2) * 1u) - 1u);
    }
    // 0x67beebc: rbx = rsi + 0x648 (= &buf5_begin)
    // 0x67beed3: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x67beee2: sub_675fb30(rcx=rsi+0x648, rdx=rdi)
    sub_675fb30(reinterpret_cast<void*>(&rsi->buf5_begin), rdi);
    // 0x67bef33: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x67bef0d: rdi = [rbp+0xF0] = a9
    rdi = a9;
    // 0x67bef14..0x67bef1d: count7 = ((buf5_end - buf5_begin) >> 3) * 0xFFFF8E39 - 1
    {
        uint32_t d = rsi->buf5_end - rsi->buf5_begin;
        count7 = static_cast<uint16_t>(((d >> 3) * 0xFFFF8E39u) - 1u);
    }
    // 0x67bef33 already done above; 0x67bef39: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x67bef4a: if buf6_end == buf6_cap goto L_0x67bef5c else L_0x67bef4c
    if (rsi->buf6_end == rsi->buf6_cap)
        goto L_0x67bef5c;
    goto L_0x67bef4c;

L_0x67bef4c:  // 0x67bef4c..0x67bef5c: buffer6 not full - push u16
    // rdi = [rbp+0xF0] = a9
    rdi = a9;
    // 0x67bef4c: rax = movzx u16 [rdi]; [rdx=buf6_end] = ax
    pushU16(reinterpret_cast<void*>(rsi->buf6_end), static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rdi)));
    // 0x67bef52: rsi->buf6_end += 2
    rsi->buf6_end += 2;
    // 0x67bef5a: jmp L_0x67bef6f
    goto L_0x67bef6f;

L_0x67bef5c:  // 0x67bef5c..0x67bef6f: buffer6 full
    // 0x67bef69: sub_1ef6f90(rcx=rsi+0x8A0, r8=rdi)
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->buf6_begin), reinterpret_cast<void*>(rdi), nullptr);
    goto L_0x67bef6f;

L_0x67bef6f:  // 0x67bef6f..0x67befc7
    // 0x67bef81: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x67bef88: [rbp-0x58] = 0x6407001
    scratch = 0x6407001;
    // 0x67bef90..0x67bef9e: count8 = ((buf6_end - buf6_begin) >> 1) - 1
    {
        uint64_t d = rsi->buf6_end - rsi->buf6_begin;
        count8 = static_cast<uint16_t>(((d >> 1) * 1u) - 1u);
    }
    // 0x67befb4: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x67befbd: rax = rsi->buf200_begin; if rax == rsi->buf200_end goto L_0x67befe3 else L_0x67befc7
    if (rsi->buf200_begin == rsi->buf200_end)
        goto L_0x67befe3;
    goto L_0x67befc7;

L_0x67befc7:  // 0x67befc7..0x67befe3: buffer200 not full - memcpy 0xC8 bytes
    // 0x67befc7: rdx = &[rbp-0x58]; r8d = 0xC8; rcx = rax = rsi->buf200_begin; call sub_eec6ec0
    scratch = 0x6407001;  // [rbp-0x58] is the scratch slot
    sub_eec6ec0(reinterpret_cast<void*>(rsi->buf200_begin), reinterpret_cast<const void*>(&scratch), 0xC8);
    // 0x67befd9: rsi->buf200_begin += 0xC8
    rsi->buf200_begin += 0xC8;
    // 0x67befe1: jmp L_0x67beff3
    goto L_0x67beff3;

L_0x67befe3:  // 0x67befe3..0x67beff3: buffer200 full
    // 0x67befed: sub_5aba6d0(rcx=rsi, rdx=rax=rsi->buf200_begin, r8=&[rbp-0x58])
    sub_5aba6d0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rsi->buf200_begin), reinterpret_cast<void*>(&scratch));
    goto L_0x67beff3;

L_0x67beff3:  // 0x67beff3..0x67bf01a: epilogue
    // 0x67bf005: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x67bf00c..ret : return rax
    return static_cast<uintptr_t>(stateByte);
}

} // namespace native::helpers
