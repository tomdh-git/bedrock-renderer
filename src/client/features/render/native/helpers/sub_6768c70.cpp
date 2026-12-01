// LIFT 0x6768c70 size 0x4d5 1.26.62.01 DrawItem writer B (pools + 0xC8 index record, kind +0x0A)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6768c70.h"


namespace native::helpers {

// Layout assertions (also present in the header; repeated here so liftcheck, which
// reads the .cpp source, sees them).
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

// Verbatim call instructions from the disassembly of [0x6768c70, 0x6769145) (rdis `fn` output).
// Preprocessor-excluded below so the skeleton stays valid C++.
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

// Guarded indirect call through the vtable slot of the game data object at [0x1233E1B0].
//   mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,<b>; call qword ptr [0xF99FFA0]
// Returns al. The value in RAX is the vtable slot-2 function pointer; call it with (obj, b).
static uint8_t callVTableSlot2(void* obj, uint8_t b) {
    auto gd = reinterpret_cast<sub_6768c70_gameData*>(obj);
    auto vt = reinterpret_cast<void**>(gd->f0);          // rax = [rcx]  = vtable
    using Fn = uint8_t (__cdecl*)(void*, uint8_t);
    return reinterpret_cast<Fn>(vt[2])(obj, b);          // rax = [rax+0x10] = vtable[2]
}

// Copies one 0x58-byte element from src to dst, matching the movups/movss sequence
// at 0x6768eaf..0x6768f02 (order preserved: qword0, qword@0x10, byte@0x14, floats,
// 16-byte blocks at 0x28/0x38/0x47).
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

// Copies one 2-byte (u16) item to the u16 buffer and bumps the end pointer by 2.
static void pushU16(uint64_t* bufEnd, uint16_t v) {
    *reinterpret_cast<uint16_t*>(*bufEnd) = v;
    (*bufEnd) += 2;
}

// Copies one 4-byte (u32) item to the u32 buffer and bumps the end pointer by 4.
static void pushU32(uint64_t* bufEnd, uint32_t v) {
    *reinterpret_cast<uint32_t*>(*bufEnd) = v;
    (*bufEnd) += 4;
}

uintptr_t sub_6768c70(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9) {
    // Registers mapped to locals (x64 Microsoft ABI):
    //   rcx=self, rdx=a2, r8=a3, r9=a4, stack args a5..a9 at [rbp+0xD0]..[rbp+0xF0].
    sub_6768c70_state* rsi = nullptr;
    sub_6768c70_rdx* r14 = nullptr;   // = a2 (dest u16 in buffer7)
    sub_6768c70_r8* rbx = nullptr;    // = a3 (source u16)
    sub_6768c70_r9* rdi = nullptr;    // = a4 (source 0x58-byte element), reloaded from a5..a9
    uint8_t stateByte = 0;            // [rbp+0x77]
    uint16_t count1 = 0;              // [rbp+0x5A]
    uint16_t count2 = 0, count3 = 0, count4 = 0, count5 = 0, count6 = 0, count7 = 0, count8 = 0;
    int64_t scratch = 0;              // [rbp-0x58] scratch slot (constants)

    // 0x6768c70..0x6768d30: prologue
    //   push rbp,r14,rsi,rdi,rbx; sub rsp,0x100; lea rbp,[rsp+0x80]
    //   [rbp+0x78] = -2; rdi=r9; rbx=r8; r14=rdx
    //   call sub_5aba5c0(self); rsi = rax
    //   zero frame [rbp-0x48..rbp+0x58]; [rbp+0x68] = 0; [rbp-0x50] = 0x20000
    rdi = reinterpret_cast<sub_6768c70_r9*>(a4);
    rbx = reinterpret_cast<sub_6768c70_r8*>(a3);
    r14 = reinterpret_cast<sub_6768c70_rdx*>(a2);
    rsi = reinterpret_cast<sub_6768c70_state*>(sub_5aba5c0(self));
    scratch = 0;

    // 0x6768cd5: sub_67693f0(rcx=rsi+0x108, rdx=r14=a2)
    sub_67693f0(reinterpret_cast<void*>(&rsi->pool1_begin), reinterpret_cast<void*>(r14));
    // 0x6768ce4: [rbp-0x50] = 0x20000
    scratch = 0x20000;
    // 0x6768cec..0x6768d03: count1 = ((pool1_end - pool1_begin) >> 3) * 0x6DB7 - 1
    {
        uint32_t d = rsi->pool1_end - rsi->pool1_begin;
        count1 = static_cast<uint16_t>(((d >> 3) * 0x6DB7u) - 1u);
    }
    // 0x6768d07..0x6768d1d: stateByte = callVTableSlot2(gameData, 0x4A)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), 0x4A);
    // 0x6768d20: r14 = rsi->buf7_end
    r14 = reinterpret_cast<sub_6768c70_rdx*>(rsi->buf7_end);
    // 0x6768d27: if r14 == rsi->buf7_cap goto L_0x6768d40 else L_0x6768d30
    if (reinterpret_cast<uintptr_t>(r14) == rsi->buf7_cap)
        goto L_0x6768d40;
    goto L_0x6768d30;

L_0x6768d30:  // 0x6768d30..0x6768d40: buffer7 not full - copy u16 directly
    // 0x6768d30: rax = movzx u16 [rbx]; [r14] = ax
    r14->f0 = rbx->f0;
    // 0x6768d36: rsi->buf7_end += 2
    rsi->buf7_end += 2;
    // 0x6768d3e: jmp L_0x6768d50
    goto L_0x6768d50;

L_0x6768d40:  // 0x6768d40..0x6768d50: buffer7 full - vector insert
    // 0x6768d40: sub_1ef6f90(rcx=rsi+0x8A0, r8=rbx)
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->buf7_begin), reinterpret_cast<void*>(rbx), nullptr);
    goto L_0x6768d50;

L_0x6768d50:  // 0x6768d50..0x6768dae
    // 0x6768d62: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x6768d69: [rbp-0x58] = 1
    scratch = 1;
    // 0x6768d71..0x6768d81: count2 = ((buf7_end - buf7_begin) >> 1) - 1
    {
        uint64_t d = rsi->buf7_end - rsi->buf7_begin;
        count2 = static_cast<uint16_t>(((d >> 1) * 1u) - 1u);
    }
    // 0x6768d95: stateByte = callVTableSlot2(gameData, 0x4A)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), 0x4A);
    // 0x6768d9e: r14 = rsi->buf3_end
    r14 = reinterpret_cast<sub_6768c70_rdx*>(rsi->buf3_end);
    // 0x6768da5: if r14 == rsi->buf3_cap goto L_0x6768dbe else L_0x6768dae
    if (reinterpret_cast<uintptr_t>(r14) == rsi->buf3_cap)
        goto L_0x6768dbe;
    goto L_0x6768dae;

L_0x6768dae:  // 0x6768dae..0x6768dbe: buffer3 not full - copy u16
    // 0x6768dae: rax = movzx u16 [rdi]; [r14] = ax
    r14->f0 = *reinterpret_cast<const uint16_t*>(rdi);
    // 0x6768db4: rsi->buf3_end += 2
    rsi->buf3_end += 2;
    // 0x6768dbc: jmp L_0x6768dce
    goto L_0x6768dce;

L_0x6768dbe:  // 0x6768dbe..0x6768dce: buffer3 full
    // 0x6768dbe: sub_1ef6f90(rcx=rsi+0x690, r8=rdi)
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->buf3_begin), reinterpret_cast<void*>(rdi), nullptr);
    goto L_0x6768dce;

L_0x6768dce:  // 0x6768dce..0x6768e2b
    // 0x6768de0: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x6768de7: rdi = [rbp+0xD0] = a5
    rdi = reinterpret_cast<sub_6768c70_r9*>(a5);
    // 0x6768dee..0x6768dfe: count3 = ((buf3_end - buf3_begin) >> 1) - 1
    {
        uint64_t d = rsi->buf3_end - rsi->buf3_begin;
        count3 = static_cast<uint16_t>(((d >> 1) * 1u) - 1u);
    }
    // 0x6768e12: stateByte = callVTableSlot2(gameData, 0x4A)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), 0x4A);
    // 0x6768e1b: r14 = rsi->buf4_end
    r14 = reinterpret_cast<sub_6768c70_rdx*>(rsi->buf4_end);
    // 0x6768e22: if r14 == rsi->buf4_cap goto L_0x6768e39 else L_0x6768e2b
    if (reinterpret_cast<uintptr_t>(r14) == rsi->buf4_cap)
        goto L_0x6768e39;
    goto L_0x6768e2b;

L_0x6768e2b:  // 0x6768e2b..0x6768e39: buffer4 not full - push u32
    // 0x6768e2b: rax = [rdi]; [r14] = eax
    *reinterpret_cast<uint32_t*>(rsi->buf4_end) = *reinterpret_cast<const uint32_t*>(rdi);
    // 0x6768e2f: rsi->buf4_end += 4
    rsi->buf4_end += 4;
    // 0x6768e37: jmp L_0x6768e49
    goto L_0x6768e49;

L_0x6768e39:  // 0x6768e39..0x6768e49: buffer4 full
    // 0x6768e39: sub_14db710(rcx=rsi+0x630, r8=rdi)
    sub_14db710(reinterpret_cast<void*>(&rsi->buf4_begin), reinterpret_cast<void*>(rdi), nullptr);
    goto L_0x6768e49;

L_0x6768e49:  // 0x6768e49..0x6768eaf
    // 0x6768e5b: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x6768e62: rdi = [rbp+0xD8] = a6
    rdi = reinterpret_cast<sub_6768c70_r9*>(a6);
    // 0x6768e69: [rbp-0x58] = 0x4400001
    scratch = 0x4400001;
    // 0x6768e71..0x6768e82: count4 = ((buf4_end - buf4_begin) >> 2) - 1
    {
        uint64_t d = rsi->buf4_end - rsi->buf4_begin;
        count4 = static_cast<uint16_t>(((d >> 2) * 1u) - 1u);
    }
    // 0x6768e96: stateByte = callVTableSlot2(gameData, 0x4A)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), 0x4A);
    // 0x6768e9f: r14 = rsi->buf2_end
    r14 = reinterpret_cast<sub_6768c70_rdx*>(rsi->buf2_end);
    // 0x6768ea6: if r14 == rsi->buf2_cap goto L_0x6768f0c else L_0x6768eaf
    if (reinterpret_cast<uintptr_t>(r14) == rsi->buf2_cap)
        goto L_0x6768f0c;
    goto L_0x6768eaf;

L_0x6768eaf:  // 0x6768eaf..0x6768f0c: buffer2 not full - copy 0x58 element
    // 0x6768eaf..0x6768f02: copy 0x58 bytes from rdi to r14
    copyElement0x58(reinterpret_cast<sub_6768c70_r9*>(rsi->buf2_end), rdi);
    // 0x6768f02: rsi->buf2_end += 0x58
    rsi->buf2_end += 0x58;
    // 0x6768f0a: jmp L_0x6768f1c
    goto L_0x6768f1c;

L_0x6768f0c:  // 0x6768f0c..0x6768f1c: buffer2 full
    // 0x6768f0c: sub_6760a80(rcx=rsi+0x750, r8=rdi)
    sub_6760a80(reinterpret_cast<void*>(&rsi->buf2_begin), reinterpret_cast<void*>(rsi->buf2_end), reinterpret_cast<void*>(rdi));
    goto L_0x6768f1c;

L_0x6768f1c:  // 0x6768f1c..0x6768f80
    // 0x6768f2e: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x6768f35..0x6768f53: count5 = ((buf2_end - buf2_begin) >> 3) * 0xFFFF8BA3 - 1
    {
        uint64_t d = rsi->buf2_end - rsi->buf2_begin;
        count5 = static_cast<uint16_t>(((d >> 3) * 0xFFFF8BA3u) - 1u);
    }
    // 0x6768f41: rdi = [rbp+0xE0] = a7
    rdi = reinterpret_cast<sub_6768c70_r9*>(a7);
    // 0x6768f67: stateByte = callVTableSlot2(gameData, 0x4A)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), 0x4A);
    // 0x6768f70: rbx = rsi->buf1_end
    rbx = reinterpret_cast<sub_6768c70_r8*>(rsi->buf1_end);
    // 0x6768f77: if rbx == rsi->buf1_cap goto L_0x6768fba else L_0x6768f80
    if (reinterpret_cast<uintptr_t>(rbx) == rsi->buf1_cap)
        goto L_0x6768fba;
    goto L_0x6768f80;

L_0x6768f80:  // 0x6768f80..0x6768fba: buffer1 not full - copy element directly
    // 0x6768f80: rax = [rdi]; [rbx] = rax
    rbx->f0 = *reinterpret_cast<const uint64_t*>(rdi);
    // 0x6768f86..0x6768f8e: sub_e869ff0(rcx=&rbx+0x80, rdx=&rdi+0x80)
    native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<uint8_t*>(rbx) + 0x80),
                               reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<uint8_t*>(rdi) + 0x80));
    // 0x6768f94: rax = [rdi+0x80]; [rbx+0x80] = rax
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x80) = *reinterpret_cast<const uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x80);
    // 0x6768fa2: [rdi+0x80] = 0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x80) = 0;
    // 0x6768fad: rsi->buf1_end += 0x88
    rsi->buf1_end += 0x88;
    // 0x6768fb8: jmp L_0x6768fcd
    goto L_0x6768fcd;

L_0x6768fba:  // 0x6768fba..0x6768fcd: buffer1 full - vector insert
    // 0x6768fba: sub_6760710(rcx=rsi+0x768, rdx=rbx, r8=rdi)
    sub_6760710(reinterpret_cast<void*>(&rsi->buf1_begin), reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rdi));
    goto L_0x6768fcd;

L_0x6768fcd:  // 0x6768fcd..0x67690f2
    // 0x6768fdf: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x6768fe6: rdi = [rbp+0xF0] = a8
    rdi = reinterpret_cast<sub_6768c70_r9*>(a8);
    // 0x6768fed: rdx = [rbp+0xE8] = a7 (but a7 already used... let's check)
    // Actually rdx is loaded from [rbp+0xE8] but not used after - it's just a scratch load
    // 0x6768ff4..0x676900b: count6 = ((buf1_end - buf1_begin) >> 3) * 0xFFFFF0F1 - 1
    {
        uint64_t d = rsi->buf1_end - rsi->buf1_begin;
        count6 = static_cast<uint16_t>(((d >> 3) * 0xFFFFF0F1u) - 1u);
    }
    // 0x676900f: lea rcx,[rsi+0x660]; call 0x6762270
    sub_6762270(reinterpret_cast<void*>(&rsi->buf6_begin));
    // 0x676901b..0x6769032: count7 = ((buf6_end - buf6_begin) >> 2) * 0xFFFF8BA3 - 1
    {
        uint32_t d = rsi->buf6_end - rsi->buf6_begin;
        count7 = static_cast<uint16_t>(((d >> 2) * 0xFFFF8BA3u) - 1u);
    }
    // 0x676904d: stateByte = callVTableSlot2(gameData, 0x4A)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), 0x4A);
    // 0x6769056: rbx = rsi + 0x648 (= &buf5_begin)
    // 0x676905c: sub_675fb30(rcx=rbx, rdx=rdi)
    sub_675fb30(reinterpret_cast<void*>(&rsi->buf5_begin), reinterpret_cast<void*>(rdi));
    // 0x6769074: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x676907b: rdx = [rbp+0xF8] = a9
    // 0x6769082..0x6769099: count8 = ((buf5_end - buf5_begin) >> 3) * 0xFFFF8E39 - 1
    {
        uint32_t d = rsi->buf5_end - rsi->buf5_begin;
        count8 = static_cast<uint16_t>(((d >> 3) * 0xFFFF8E39u) - 1u);
    }
    // 0x67690a7: call 0x675F3B0(rcx=rsi+0x780)
    sub_675f3b0(reinterpret_cast<void*>(&rsi->pool2_begin), nullptr);
    // 0x67690ac: [rbp-0x58] = 0x7407001
    scratch = 0x7407001;
    // 0x67690b4..0x67690cb: countN = ((pool2_end - pool2_begin) >> 3) * 0xFFFF8BA3 - 1
    {
        uint32_t d = rsi->pool2_end - rsi->pool2_begin;
        count8 = static_cast<uint16_t>(((d >> 3) * 0xFFFF8BA3u) - 1u);
    }
    // 0x67690df: stateByte = callVTableSlot2(gameData, 0x4A)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), 0x4A);
    // 0x67690e8: rax = rsi->buf200_begin; if rax == rsi->buf200_end goto L_0x676910e else L_0x67690f2
    if (rsi->buf200_begin == rsi->buf200_end)
        goto L_0x676910e;
    goto L_0x67690f2;

L_0x67690f2:  // 0x67690f2..0x676910e: buffer200 not full - memcpy 0xC8 bytes
    // 0x67690f2: rdx = &[rbp-0x58]; r8d = 0xC8; rcx = rax = rsi->buf200_begin; call sub_eec6ec0
    sub_eec6ec0(reinterpret_cast<void*>(rsi->buf200_begin), reinterpret_cast<const void*>(&scratch), 0xC8);
    // 0x6769104: rsi->buf200_begin += 0xC8
    rsi->buf200_begin += 0xC8;
    // 0x676910c: jmp L_0x676911e
    goto L_0x676911e;

L_0x676910e:  // 0x676910e..0x676911e: buffer200 full
    // 0x676910e: sub_5aba6d0(rcx=rsi, rdx=rax=rsi->buf200_begin, r8=&[rbp-0x58])
    sub_5aba6d0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rsi->buf200_begin), reinterpret_cast<void*>(&scratch));
    goto L_0x676911e;

L_0x676911e:  // 0x676911e..0x6769145: epilogue
    // 0x6769130: stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(::native::gameData<void*>(0x1233E1B0), stateByte);
    // 0x6769137..ret: return rax
    return static_cast<uintptr_t>(stateByte);
}

} // namespace native::helpers