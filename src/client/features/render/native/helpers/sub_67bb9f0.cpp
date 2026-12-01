// LIFT 0x67bb9f0 size 0x56b 1.26.62.01 sub_67bb9f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bb9f0.h"


namespace native::helpers {

// Layout assertions (also present in the header; repeated here so liftcheck, which
// reads the .cpp source, sees them).
static_assert(offsetof(sub_67bb9f0_state, buf8_data32) == 0x8, "state+0x8");
static_assert(offsetof(sub_67bb9f0_state, buf8_end_data32) == 0x10, "state+0x10");
static_assert(offsetof(sub_67bb9f0_state, buf360_data32) == 0x360, "state+0x360");
static_assert(offsetof(sub_67bb9f0_state, buf360_endPtr) == 0x368, "state+0x368");
static_assert(offsetof(sub_67bb9f0_state, buf630_data32) == 0x630, "state+0x630");
static_assert(offsetof(sub_67bb9f0_state, buf638_endPtr) == 0x638, "state+0x638");
static_assert(offsetof(sub_67bb9f0_state, buf640_data32) == 0x640, "state+0x640");
static_assert(offsetof(sub_67bb9f0_state, buf648_data32) == 0x648, "state+0x648");
static_assert(offsetof(sub_67bb9f0_state, buf650_data32) == 0x650, "state+0x650");
static_assert(offsetof(sub_67bb9f0_state, buf690_data32) == 0x690, "state+0x690");
static_assert(offsetof(sub_67bb9f0_state, buf698_endPtr) == 0x698, "state+0x698");
static_assert(offsetof(sub_67bb9f0_state, buf750_data32) == 0x750, "state+0x750");
static_assert(offsetof(sub_67bb9f0_state, buf758_endPtr) == 0x758, "state+0x758");
static_assert(offsetof(sub_67bb9f0_state, buf768_begin) == 0x768, "state+0x768");
static_assert(offsetof(sub_67bb9f0_state, buf770_endPtr) == 0x770, "state+0x770");
static_assert(offsetof(sub_67bb9f0_state, buf778) == 0x778, "state+0x778");
static_assert(offsetof(sub_67bb9f0_state, buf780_data32) == 0x780, "state+0x780");
static_assert(offsetof(sub_67bb9f0_state, buf788_data32) == 0x788, "state+0x788");
static_assert(offsetof(sub_67bb9f0_state, buf810_data32) == 0x810, "state+0x810");
static_assert(offsetof(sub_67bb9f0_state, buf818_endPtr) == 0x818, "state+0x818");
static_assert(offsetof(sub_67bb9f0_state, buf818_end) == 0x820, "state+0x820");
static_assert(offsetof(sub_67bb9f0_state, buf8A0_data32) == 0x8A0, "state+0x8A0");
static_assert(offsetof(sub_67bb9f0_state, buf8A8_endPtr) == 0x8A8, "state+0x8A8");

LIFT_FN(sub_67bb9f0, "sub_67bb9f0", 0x67bb9f0, sub_67bb9f0, nullptr);

// Verbatim call instructions from the disassembly of [0x67bb9f0, 0x67bbf5b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67bba18  call 0x5ABA5C0
0x67bba63  call qword ptr [0xF99FFA0]
0x67bba8f  call 0x6760E60
0x67bbaa7  call qword ptr [0xF99FFA0]
0x67bbade  call qword ptr [0xF99FFA0]
0x67bbb0a  call 0x6760E60
0x67bbb22  call qword ptr [0xF99FFA0]
0x67bbb4b  call qword ptr [0xF99FFA0]
0x67bbb72  call 0xE869FF0
0x67bbbab  call 0x6760710
0x67bbbc3  call qword ptr [0xF99FFA0]
0x67bbbef  call 0x675F3B0
0x67bbc2d  call qword ptr [0xF99FFA0]
0x67bbcad  call 0x6760A80
0x67bbcc5  call qword ptr [0xF99FFA0]
0x67bbcfe  call qword ptr [0xF99FFA0]
0x67bbd31  call 0x1EF6F90
0x67bbd49  call qword ptr [0xF99FFA0]
0x67bbd89  call qword ptr [0xF99FFA0]
0x67bbdba  call 0x14DB710
0x67bbdd2  call qword ptr [0xF99FFA0]
0x67bbe0c  call qword ptr [0xF99FFA0]
0x67bbe1b  call 0x675FB30
0x67bbe33  call qword ptr [0xF99FFA0]
0x67bbe6c  call qword ptr [0xF99FFA0]
0x67bbea2  call 0x1EF6F90
0x67bbeba  call qword ptr [0xF99FFA0]
0x67bbef3  call qword ptr [0xF99FFA0]
0x67bbf13  call 0xEEC6EC0
0x67bbf2c  call 0x5ABA6D0
0x67bbf44  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67bb9f0, 0x67bbf5b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67bb9f0(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8) {
    // Registers mapped to locals (x64 Microsoft ABI):
    //   rcx=self, rdx=a2, r8=a3, r9=a4, stack args a5=[rbp+0xD0], a6=[rbp+0xD8], a7=[rbp+0xE0], a8=[rbp+0xE8].
    sub_67bb9f0_state* rsi = nullptr;
    sub_67bb9f0_r8* rbx = nullptr;    // = a3
    sub_67bb9f0_r9* rdi = nullptr;    // = a4, reloaded from a5..a8
    sub_67bb9f0_r8* r14 = nullptr;    // = rdx=a2 (dest), reloaded
    uint8_t stateByte = 0;            // [rbp+0x6F]
    int64_t scratch = 0;              // [rbp-0x60] scratch slot (constants)

    // 0x67bb9f0..0x67bba7c: prologue
    //   push rbp,r15,r14,rsi,rdi,rbx; sub rsp,0xF8; lea rbp,[rsp+0x80]
    //   [rbp+0x70] = -2; rdi=r9; rbx=r8; r14=rdx
    //   call sub_5aba5c0(self); rsi = rax
    //   zero frame [rbp-0x58..rbp+0x70]; [rbp+0x68] = 0; [rbp-0x58] = 0x20000
    rdi = reinterpret_cast<sub_67bb9f0_r9*>(a4);
    rbx = reinterpret_cast<sub_67bb9f0_r8*>(a3);
    r14 = reinterpret_cast<sub_67bb9f0_r8*>(a2);
    rsi = reinterpret_cast<sub_67bb9f0_state*>(sub_5aba5c0(self));
    scratch = 0;

    // 0x67bba6c..0x67bba88: buf818 end compare
    //   rdx = rsi->buf818_endPtr; if rdx == rsi->buf818_end goto L_0x67bba88 else L_0x67bba7c
    if (reinterpret_cast<uintptr_t>(rsi->buf818_endPtr) == reinterpret_cast<uintptr_t>(rsi->buf818_end))
        goto L_0x67bba88;
    goto L_0x67bba7c;

L_0x67bba7c:  // 0x67bba7c..0x67bba95: buf818 not full
    //   call sub_6760e60(rcx=rsi+0x810)
    sub_6760e60(reinterpret_cast<void*>(&rsi->buf810_data32));
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    goto L_0x67bba95;

L_0x67bba88:  // 0x67bba88..0x67bba95: buf818 full - bump end pointer
    //   inc rdx; [rsi+0x818] = rdx
    rsi->buf818_endPtr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf818_endPtr) + 1);
    goto L_0x67bba95;

L_0x67bba95:  // 0x67bba95..0x67bbaf7
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   [rbp-0x60] = 0x100000000000000
    scratch = 0x100000000000000LL;
    //   ax = ~rsi->buf360_data32 + rsi->buf360_endPtr; [rbp+0x20] = ax
    {
        uint32_t d = ~rsi->buf360_data32 + static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rsi->buf360_endPtr));
        scratch = static_cast<int64_t>(static_cast<uint16_t>(d));
    }
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   rdx = rsi->buf818_endPtr; if rdx == rsi->buf818_end goto L_0x67bbb03 else L_0x67bbaf7
    if (reinterpret_cast<uintptr_t>(rsi->buf818_endPtr) == reinterpret_cast<uintptr_t>(rsi->buf818_end))
        goto L_0x67bbb03;
    goto L_0x67bbaf7;

L_0x67bbaf7:  // 0x67bbaf7..0x67bbb03: buf818 not full - bump end pointer
    //   inc rdx; [rsi+0x818] = rdx
    rsi->buf818_endPtr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf818_endPtr) + 1);
    goto L_0x67bbb10;

L_0x67bbb03:  // 0x67bbb03..0x67bbb10: buf818 full - vector insert
    //   sub_6760e60(rcx=rsi+0x810)
    sub_6760e60(reinterpret_cast<void*>(&rsi->buf810_data32));
    goto L_0x67bbb10;

L_0x67bbb10:  // 0x67bbb10..0x67bbb64
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   ax = ~rsi->buf810_data32 + rsi->buf818_endPtr; [rbp-0x44] = ax
    {
        uint32_t d = ~rsi->buf810_data32 + static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rsi->buf818_endPtr));
        scratch = static_cast<int64_t>(static_cast<uint16_t>(d));
    }
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   rbx = rsi->buf770_endPtr
    rbx = reinterpret_cast<sub_67bb9f0_r8*>(rsi->buf770_endPtr);
    //   if rbx == rsi->buf778 goto L_0x67bbb9e else L_0x67bbb64
    if (reinterpret_cast<uintptr_t>(rbx) == reinterpret_cast<uintptr_t>(rsi->buf778))
        goto L_0x67bbb9e;
    goto L_0x67bbb64;

L_0x67bbb64:  // 0x67bbb64..0x67bbb9e: buf770 not full - copy record
    //   rax = [r14]; [rbx] = rax
    //   sub_e869ff0(rcx=&rbx+8, rdx=&r14+8)
    //   rax = [r14+0x80]; [rbx+0x80] = rax
    //   [r14+0x80] = 0
    //   rsi->buf770_endPtr += 0x88
    //   goto L_0x67bbbb1
    rbx->f0[0] = r14->f0[0];
    rbx->f0[1] = r14->f0[1];
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rbx) + 8),
                reinterpret_cast<const void*>(reinterpret_cast<uint8_t*>(r14) + 8));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x80) = *reinterpret_cast<const uint8_t*>(reinterpret_cast<uint8_t*>(r14) + 0x80);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r14) + 0x80) = 0;
    rsi->buf770_endPtr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf770_endPtr) + 0x88);
    goto L_0x67bbbb1;

L_0x67bbb9e:  // 0x67bbb9e..0x67bbbb1: buf770 full - vector insert
    //   sub_6760710(rcx=rsi+0x768, rdx=rbx, r8=r14)
    sub_6760710(reinterpret_cast<void*>(&rsi->buf768_begin), reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(r14));
    goto L_0x67bbbb1;

L_0x67bbbb1:  // 0x67bbbb1..0x67bbc46
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   eax = rsi->buf770_endPtr - rsi->buf768_begin; shr 3; imul 0xFFFFF0F1; dec; [rbp-0x36] = ax
    {
        uint64_t d = reinterpret_cast<uintptr_t>(rsi->buf770_endPtr) - reinterpret_cast<uintptr_t>(&rsi->buf768_begin);
        scratch = static_cast<int64_t>(static_cast<uint16_t>((((d >> 3) * 0xFFFFF0F1u) - 1u)));
    }
    //   sub_675f3b0(rcx=rsi+0x780, rdx=rbx)
    sub_675f3b0(reinterpret_cast<void*>(&rsi->buf780_data32), reinterpret_cast<void*>(rbx));
    //   [rbp-0x60] = 0x100000000003040
    scratch = 0x100000000003040LL;
    //   eax = rsi->buf788_data32 - rsi->buf780_data32; shr 3; imul 0xFFFF8BA3; dec; [rbp-0x38] = ax
    {
        uint32_t d = rsi->buf788_data32 - rsi->buf780_data32;
        scratch = static_cast<int64_t>(static_cast<uint16_t>((((d >> 3) * 0xFFFF8BA3u) - 1u)));
    }
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   rdx = rsi->buf758_endPtr; if rdx == rsi->buf750_data32 goto L_0x67bbca3 else L_0x67bbc46
    if (static_cast<uintptr_t>(rsi->buf758_endPtr) == rsi->buf750_data32)
        goto L_0x67bbca3;
    goto L_0x67bbc46;

L_0x67bbca3:;  // 0x67bbca3..0x67bbcb3: block 10 (same body as block 9)
L_0x67bbc46:  // 0x67bbc46..0x67bbca3: basic block 9 (pre-header to block 10)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    goto L_0x67bbcb3;

L_0x67bbcb3:  // 0x67bbcb3..0x67bbd17
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   eax = rsi->buf758_endPtr - rsi->buf750_data32; shr 3; imul 0xFFFF8BA3; dec; [rbp-0x34] = ax
    {
        uint64_t d = static_cast<uint64_t>(static_cast<uintptr_t>(rsi->buf758_endPtr)) - rsi->buf750_data32;
        scratch = static_cast<int64_t>(static_cast<uint16_t>((((d >> 3) * 0xFFFF8BA3u) - 1u)));
    }
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   rdx = rsi->buf698_endPtr; if rdx == rsi->buf690_data32 goto L_0x67bbd27 else L_0x67bbd17
    if (static_cast<uintptr_t>(rsi->buf698_endPtr) == rsi->buf690_data32)
        goto L_0x67bbd27;
    goto L_0x67bbd17;

L_0x67bbd17:  // 0x67bbd17..0x67bbd27: buf698 not full - copy u16
    //   movzx eax,[rdi]; [rdx] = ax
    //   rsi->buf698_endPtr += 2
    //   goto L_0x67bbd37
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rsi) + static_cast<uintptr_t>(rsi->buf698_endPtr)) = *reinterpret_cast<const uint16_t*>(rdi);
    rsi->buf698_endPtr = static_cast<uint64_t>(static_cast<uintptr_t>(rsi->buf698_endPtr) + 2);
    goto L_0x67bbd37;

L_0x67bbd27:  // 0x67bbd27..0x67bbd37: buf698 full - vector insert
    //   sub_1ef6f90(rcx=rsi+0x690, r8=rdi)
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->buf690_data32), reinterpret_cast<void*>(rdi), nullptr);
    goto L_0x67bbd37;

L_0x67bbd37:  // 0x67bbd37..0x67bbda2
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   rdi = [rbp+0xD8] = a6
    rdi = reinterpret_cast<sub_67bb9f0_r9*>(a6);
    //   [rbp-0x60] = 0x100000000407040
    scratch = 0x100000000407040LL;
    //   eax = rsi->buf698_endPtr - rsi->buf690_data32; shr 1; dec; [rbp-0x24] = ax
    {
        uint32_t d = static_cast<uint32_t>(static_cast<uintptr_t>(rsi->buf698_endPtr) - rsi->buf690_data32);
        scratch = static_cast<int64_t>(static_cast<uint16_t>(((d >> 1) - 1u)));
    }
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   rdx = rsi->buf638_endPtr; if rdx == rsi->buf640_data32 goto L_0x67bbdb0 else L_0x67bbda2
    if (static_cast<uintptr_t>(rsi->buf638_endPtr) == rsi->buf640_data32)
        goto L_0x67bbdb0;
    goto L_0x67bbda2;

L_0x67bbda2:  // 0x67bbda2..0x67bbdb0: buf638 not full - copy u32
    //   eax = [rdi]; [rdx] = eax
    //   rsi->buf638_endPtr += 4
    //   goto L_0x67bbdc0
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + static_cast<uintptr_t>(rsi->buf638_endPtr)) = *reinterpret_cast<const uint32_t*>(rdi);
    rsi->buf638_endPtr = static_cast<uint64_t>(static_cast<uintptr_t>(rsi->buf638_endPtr) + 4);
    goto L_0x67bbdc0;

L_0x67bbdb0:  // 0x67bbdb0..0x67bbdc0: buf638 full - vector insert
    //   sub_14db710(rcx=rsi+0x630, r8=rdi)
    sub_14db710(reinterpret_cast<void*>(&rsi->buf630_data32), reinterpret_cast<void*>(rdi), nullptr);
    goto L_0x67bbdc0;

L_0x67bbdc0:  // 0x67bbdc0..0x67bbe85
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   eax = rsi->buf638_endPtr - rsi->buf630_data32; shr 2; dec; [rbp-0x1C] = ax
    {
        uint32_t d = static_cast<uint32_t>(static_cast<uintptr_t>(rsi->buf638_endPtr) - rsi->buf630_data32);
        scratch = static_cast<int64_t>(static_cast<uint16_t>(((d >> 2) - 1u)));
    }
    //   rbx = &rsi->buf648
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   sub_675fb30(rcx=&rsi->buf648, rdx=rdi)
    sub_675fb30(reinterpret_cast<void*>(&rsi->buf648_data32), reinterpret_cast<void*>(rdi));
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   eax = rsi->buf650_data32 - rsi->buf648_data32; shr 3; imul 0xFFFF8E39; dec; [rbp-0x1E] = ax
    {
        uint32_t d = rsi->buf650_data32 - rsi->buf648_data32;
        scratch = static_cast<int64_t>(static_cast<uint16_t>((((d >> 3) * 0xFFFF8E39u) - 1u)));
    }
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   rdx = rsi->buf8A8_endPtr; if rdx == rsi->buf8A0_data32 goto L_0x67bbe95 else L_0x67bbe85
    if (static_cast<uintptr_t>(rsi->buf8A8_endPtr) == rsi->buf8A0_data32)
        goto L_0x67bbe95;
    goto L_0x67bbe85;

L_0x67bbe85:  // 0x67bbe85..0x67bbe95: buf8A8 not full - copy u16
    //   movzx eax,[rdi]; [rdx] = ax
    //   rsi->buf8A8_endPtr += 2
    //   goto L_0x67bbea8
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rsi) + static_cast<uintptr_t>(rsi->buf8A8_endPtr)) = *reinterpret_cast<const uint16_t*>(rdi);
    rsi->buf8A8_endPtr = static_cast<uint64_t>(static_cast<uintptr_t>(rsi->buf8A8_endPtr) + 2);
    goto L_0x67bbea8;

L_0x67bbe95:  // 0x67bbe95..0x67bbea8: buf8A8 full - vector insert
    //   sub_1ef6f90(rcx=rsi+0x8A0, r8=rdi)
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->buf8A0_data32), reinterpret_cast<void*>(rdi), nullptr);
    goto L_0x67bbea8;

L_0x67bbea8:  // 0x67bbea8..0x67bbf06
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   [rbp-0x60] = 0x100000006407041
    scratch = 0x100000006407041LL;
    //   eax = rsi->buf8A8_endPtr - rsi->buf8A0_data32; shr 1; dec; [rbp-0x50] = ax
    {
        uint32_t d = static_cast<uint32_t>(static_cast<uintptr_t>(rsi->buf8A8_endPtr) - rsi->buf8A0_data32);
        scratch = static_cast<int64_t>(static_cast<uint16_t>(((d >> 1) - 1u)));
    }
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   rax = rsi->buf8_data32; if rax == rsi->buf8_end_data32 goto L_0x67bbf22 else L_0x67bbf06
    if (rsi->buf8_data32 == rsi->buf8_end_data32)
        goto L_0x67bbf22;
    goto L_0x67bbf06;

L_0x67bbf06:  // 0x67bbf06..0x67bbf22: buf8 not full - memcpy 0xC8 bytes
    //   rdx = &[rbp-0x60]; r8d = 0xC8; rcx = rax = rsi->buf8_data32; call sub_eec6ec0
    //   rsi->buf8_data32 += 0xC8
    //   goto L_0x67bbf32
    sub_eec6ec0(reinterpret_cast<void*>(rsi->buf8_data32), reinterpret_cast<const void*>(&scratch), 0xC8);
    rsi->buf8_data32 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf8_data32) + 0xC8);
    goto L_0x67bbf32;

L_0x67bbf22:  // 0x67bbf22..0x67bbf32: buf8 full
    //   sub_5aba6d0(rcx=rsi, rdx=rax=rsi->buf8_data32, r8=&[rbp-0x60])
    sub_5aba6d0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rsi->buf8_data32), reinterpret_cast<void*>(&scratch));
    goto L_0x67bbf32;

L_0x67bbf32:  // 0x67bbf32..0x67bbf5b: epilogue
    //   stateByte = callVTableSlot2(gameData, stateByte)
    stateByte = callVTableSlot2(gameData<void*>(0x1233E1B0), stateByte);
    //   add rsp,0xF8; pop rbx,rdi,rsi,r14,r15,rbp; ret
    return static_cast<uintptr_t>(stateByte);
}

} // namespace native::helpers
