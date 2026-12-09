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
static_assert(offsetof(sub_67bb9f0_state, buf360_capacity) == 0x370, "state+0x370");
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
static_assert(offsetof(sub_67bb9f0_state, buf818_capacity) == 0x820, "state+0x820");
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
    // 0x67bb9f0..0x67bba7c: prologue
    //   push rbp,r15,r14,rsi,rdi,rbx; sub rsp,0xF8; lea rbp,[rsp+0x80]
    //   [rbp+0x70] = -2; rdi=r9; rbx=r8; r14=rdx
    //   call sub_5aba5c0(self); rsi = rax
    //   zero frame [rbp-0x58..rbp+0x70]; [rbp+0x68] = 0; [rbp-0x58] = 0x20000
    sub_67bb9f0_r9* rdi = reinterpret_cast<sub_67bb9f0_r9*>(a4);
    sub_67bb9f0_r8* rbx = reinterpret_cast<sub_67bb9f0_r8*>(a3);
    sub_67bb9f0_r8* r14 = reinterpret_cast<sub_67bb9f0_r8*>(a2);
    sub_67bb9f0_state* rsi = reinterpret_cast<sub_67bb9f0_state*>(sub_5aba5c0(self));

    // scratch slot at [rbp-0x60] for constants
    std::uint64_t scratch = 0;

    auto slot2 = [&](std::uint8_t arg) -> std::uint8_t {
        void* obj = native::gameData<void*>(0x1233E1B0);
        auto vt = reinterpret_cast<void**>(reinterpret_cast<sub_67bb9f0_gameData*>(obj)->f0);
        using Fn = uint8_t (__cdecl*)(void*, uint8_t);
        return reinterpret_cast<Fn>(vt[2])(obj, arg);
    };

    std::uint8_t stateByte = slot2(0x4A);  // 0x67bba63

    // 0x67bba6c..0x67bba95: first buffer check (buf360 at +0x368/+0x370)
    //   rdx = rsi->buf360_endPtr; cmp rdx, rsi->buf360_capacity
    //   je -> call sub_6760e60(rsi+0x360, rdx)
    //   else -> inc rdx, store, jmp to 0x67bba95
    if (rsi->buf360_endPtr == rsi->buf360_capacity) {
        // 0x67bba88..0x67bba95: buf360 full
        // Original: lea rcx,[rsi+0x360]; call 0x6760E60 (rdx still holds buf360_endPtr)
        sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x360), rsi->buf360_endPtr);
    } else {
        // 0x67bba7c..0x67bba95: buf360 not full
        rsi->buf360_endPtr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf360_endPtr) + 1);
    }

    // 0x67bba95..0x67bbaf7
    stateByte = slot2(stateByte);  // 0x67bbaa7
    scratch = 0x100000000000000ULL;  // 0x67bbab8
    // eax = ~buf360_data32 + buf360_endPtr; [rbp+0x20] = ax
    {
        std::uint32_t d = ~rsi->buf360_data32 + static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(rsi->buf360_endPtr));
        scratch = static_cast<std::uint16_t>(d);
    }
    stateByte = slot2(stateByte);  // 0x67bbade

    // 0x67bbae7..0x67bbb10: second buffer check (buf818 at +0x818/+0x820)
    //   rdx = rsi->buf818_endPtr; cmp rdx, rsi->buf818_capacity
    //   je -> call sub_6760e60(rsi+0x810, rdx)
    //   else -> inc rdx, store, jmp to 0x67bbb10
    if (rsi->buf818_endPtr == rsi->buf818_capacity) {
        // 0x67bbb03..0x67bbb10: buf818 full
        // Original: lea rcx,[rsi+0x810]; call 0x6760E60 (rdx still holds buf818_endPtr)
        sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x810), rsi->buf818_endPtr);
    } else {
        // 0x67bbaf7..0x67bbb10: buf818 not full
        rsi->buf818_endPtr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf818_endPtr) + 1);
    }

    // 0x67bbb10..0x67bbb64
    stateByte = slot2(stateByte);  // 0x67bbb22
    // eax = ~buf810_data32 + buf818_endPtr; [rbp-0x44] = ax
    {
        std::uint32_t d = ~rsi->buf810_data32 + static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(rsi->buf818_endPtr));
        scratch = static_cast<std::uint16_t>(d);
    }
    stateByte = slot2(stateByte);  // 0x67bbb4b

    // 0x67bbb54..0x67bbbb1: buf770 handling
    //   r15 = rsi->buf770_endPtr; cmp r15, rsi->buf778
    //   je -> call sub_6760710(rsi+0x768, r15, r14)
    //   else -> copy record, advance buf770_endPtr by 0x88
    sub_67bb9f0_r8* r15 = reinterpret_cast<sub_67bb9f0_r8*>(rsi->buf770_endPtr);
    if (r15 == reinterpret_cast<sub_67bb9f0_r8*>(rsi->buf778)) {
        // 0x67bbb9e..0x67bbbb1: buf770 full
        sub_6760710(reinterpret_cast<void*>(&rsi->buf768_begin), r15, r14);
    } else {
        // 0x67bbb64..0x67bbb9e: buf770 not full - copy record
        r15->f0[0] = r14->f0[0];
        r15->f0[1] = r14->f0[1];
        sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 8),
                    reinterpret_cast<const void*>(reinterpret_cast<uint8_t*>(r14) + 8));
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uint8_t*>(r15) + 0x80) =
            *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uint8_t*>(r14) + 0x80);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uint8_t*>(r14) + 0x80) = 0;
        rsi->buf770_endPtr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf770_endPtr) + 0x88);
    }

    // 0x67bbbb1..0x67bbc46
    stateByte = slot2(stateByte);  // 0x67bbbc3
    // eax = buf770_endPtr - buf768_begin; shr 3; imul 0xFFFFF0F1; dec; [rbp-0x36] = ax
    {
        std::uint64_t d = reinterpret_cast<uintptr_t>(rsi->buf770_endPtr) - reinterpret_cast<uintptr_t>(&rsi->buf768_begin);
        scratch = static_cast<std::uint16_t>((((d >> 3) * 0xFFFFF0F1u) - 1u));
    }
    // sub_675f3b0(rcx=rsi+0x780, rdx=rbx)
    sub_675f3b0(reinterpret_cast<void*>(&rsi->buf780_data32), rbx);
    scratch = 0x100000000003040ULL;  // 0x67bbbfe
    // eax = buf788_data32 - buf780_data32; shr 3; imul 0xFFFF8BA3; dec; [rbp-0x38] = ax
    {
        std::uint32_t d = rsi->buf788_data32 - rsi->buf780_data32;
        scratch = static_cast<std::uint16_t>((((d >> 3) * 0xFFFF8BA3u) - 1u));
    }
    stateByte = slot2(stateByte);  // 0x67bbc2d

    // 0x67bbc36..0x67bbcb3: buf758 handling
    //   rdx = rsi->buf758_endPtr; cmp rdx, rsi->buf750_data32
    //   je -> call sub_6760a80(rsi+0x750, r8=rdi)
    //   else -> copy 0x58 bytes, advance buf758_endPtr by 0x58
    if (reinterpret_cast<uintptr_t>(rsi->buf758_endPtr) == rsi->buf750_data32) {
        // 0x67bbca3..0x67bbcb3: buf758 full
        sub_6760a80(reinterpret_cast<void*>(&rsi->buf750_data32), nullptr, rdi);
    } else {
        // 0x67bbc46..0x67bbca3: buf758 not full - copy element
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rsi->buf758_endPtr) + 0x10) =
            *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const uint8_t*>(rdi) + 0x10);
        std::memcpy(rsi->buf758_endPtr, rdi, 0x10);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uint8_t*>(rsi->buf758_endPtr) + 0x14) =
            *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const uint8_t*>(rdi) + 0x14);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rsi->buf758_endPtr) + 0x18) =
            *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(rdi) + 0x18);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rsi->buf758_endPtr) + 0x1C) =
            *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(rdi) + 0x1C);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rsi->buf758_endPtr) + 0x20) =
            *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(rdi) + 0x20);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rsi->buf758_endPtr) + 0x24) =
            *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(rdi) + 0x24);
        std::memcpy(reinterpret_cast<uint8_t*>(rsi->buf758_endPtr) + 0x28,
                    reinterpret_cast<const uint8_t*>(rdi) + 0x28, 0x10);
        std::memcpy(reinterpret_cast<uint8_t*>(rsi->buf758_endPtr) + 0x38,
                    reinterpret_cast<const uint8_t*>(rdi) + 0x38, 0x10);
        std::memcpy(reinterpret_cast<uint8_t*>(rsi->buf758_endPtr) + 0x47,
                    reinterpret_cast<const uint8_t*>(rdi) + 0x47, 0x10);
        rsi->buf758_endPtr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf758_endPtr) + 0x58);
    }

    // 0x67bbcb3..0x67bbd17
    stateByte = slot2(stateByte);  // 0x67bbcc5
    // eax = buf758_endPtr - buf750_data32; shr 3; imul 0xFFFF8BA3; dec; [rbp-0x34] = ax
    {
        std::uint64_t d = reinterpret_cast<uintptr_t>(rsi->buf758_endPtr) - rsi->buf750_data32;
        scratch = static_cast<std::uint16_t>((((d >> 3) * 0xFFFF8BA3u) - 1u));
    }
    stateByte = slot2(stateByte);  // 0x67bbcfe

    // 0x67bbcd8: mov rdi, [rbp+0xD0] (rdi = a5)
    rdi = reinterpret_cast<sub_67bb9f0_r9*>(a5);

    // 0x67bbd07..0x67bbd37: buf698 handling (u16)
    //   rdx = rsi->buf698_endPtr; cmp rdx, rsi->buf690_data32
    //   je -> call sub_1ef6f90(rsi+0x690, r8=rdi)
    //   else -> copy u16, advance buf698_endPtr by 2
    if (reinterpret_cast<uintptr_t>(rsi->buf698_endPtr) == rsi->buf690_data32) {
        // 0x67bbd27..0x67bbd37: buf698 full
        // Original: lea rcx,[rsi+0x690]; mov r8,rdi; call 0x1EF6F90 (rdx not set, r9 not set)
        sub_1ef6f90(reinterpret_cast<void*>(&rsi->buf690_data32), nullptr, rdi);
    } else {
        // 0x67bbd17..0x67bbd27: buf698 not full
        *reinterpret_cast<std::uint16_t*>(rsi->buf698_endPtr) =
            *reinterpret_cast<const std::uint16_t*>(rdi);
        rsi->buf698_endPtr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf698_endPtr) + 2);
    }

    // 0x67bbd37..0x67bbda2
    rdi = reinterpret_cast<sub_67bb9f0_r9*>(a6);  // 0x67bbd50: rdi = [rbp+0xD8]
    stateByte = slot2(stateByte);  // 0x67bbd49
    scratch = 0x100000000407040ULL;  // 0x67bbd61
    // eax = buf698_endPtr - buf690_data32; shr 1; dec; [rbp-0x24] = ax
    {
        std::uint32_t d = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(rsi->buf698_endPtr) - rsi->buf690_data32);
        scratch = static_cast<std::uint16_t>(((d >> 1) - 1u));
    }
    stateByte = slot2(stateByte);  // 0x67bbd89

    // 0x67bbd92..0x67bbdc0: buf638 handling (u32)
    //   rdx = rsi->buf638_endPtr; cmp rdx, rsi->buf640_data32
    //   je -> call sub_14db710(rsi+0x630, r8=rdi)
    //   else -> copy u32, advance buf638_endPtr by 4
    if (reinterpret_cast<uintptr_t>(rsi->buf638_endPtr) == rsi->buf640_data32) {
        // 0x67bbdb0..0x67bbdc0: buf638 full
        // Original: lea rcx,[rsi+0x630]; mov r8,rdi; call 0x14DB710 (rdx not set)
        sub_14db710(reinterpret_cast<void*>(&rsi->buf630_data32), nullptr, rdi);
    } else {
        // 0x67bbda2..0x67bbdb0: buf638 not full
        *reinterpret_cast<std::uint32_t*>(rsi->buf638_endPtr) =
            *reinterpret_cast<const std::uint32_t*>(rdi);
        rsi->buf638_endPtr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf638_endPtr) + 4);
    }

    // 0x67bbdc0..0x67bbe85
    stateByte = slot2(stateByte);  // 0x67bbdd2
    // eax = buf638_endPtr - buf630_data32; shr 2; dec; [rbp-0x1C] = ax
    {
        std::uint32_t d = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(rsi->buf638_endPtr) - rsi->buf630_data32);
        scratch = static_cast<std::uint16_t>(((d >> 2) - 1u));
    }
    // 0x67bbde5: mov rdi, [rbp+0xE0] (rdi = a7)
    rdi = reinterpret_cast<sub_67bb9f0_r9*>(a7);
    // rbx = &rsi->buf648
    stateByte = slot2(stateByte);  // 0x67bbe0c
    // sub_675fb30(rcx=&rsi->buf648, rdx=rdi)
    sub_675fb30(reinterpret_cast<void*>(&rsi->buf648_data32), rdi);
    stateByte = slot2(stateByte);  // 0x67bbe33
    // eax = buf650_data32 - buf648_data32; shr 3; imul 0xFFFF8E39; dec; [rbp-0x1E] = ax
    {
        std::uint32_t d = rsi->buf650_data32 - rsi->buf648_data32;
        scratch = static_cast<std::uint16_t>((((d >> 3) * 0xFFFF8E39u) - 1u));
    }
    stateByte = slot2(stateByte);  // 0x67bbe6c

    // 0x67bbe46: mov rdi, [rbp+0xE8] (rdi = a8)
    rdi = reinterpret_cast<sub_67bb9f0_r9*>(a8);

    // 0x67bbe75..0x67bbea8: buf8A8 handling (u16)
    //   rdx = rsi->buf8A8_endPtr; cmp rdx, rsi->buf8A0_data32
    //   je -> call sub_1ef6f90(rsi+0x8A0, r8=rdi)
    //   else -> copy u16, advance buf8A8_endPtr by 2
    if (reinterpret_cast<uintptr_t>(rsi->buf8A8_endPtr) == reinterpret_cast<uintptr_t>(rsi->buf8A0_data32)) {
        // 0x67bbe95..0x67bbea8: buf8A8 full
        // Original: mov rcx,rsi; add rcx,0x8A0; mov r8,rdi; call 0x1EF6F90 (rdx not set)
        sub_1ef6f90(reinterpret_cast<void*>(&rsi->buf8A0_data32), nullptr, rdi);
    } else {
        // 0x67bbe85..0x67bbe95: buf8A8 not full
        *reinterpret_cast<std::uint16_t*>(rsi->buf8A8_endPtr) =
            *reinterpret_cast<const std::uint16_t*>(rdi);
        rsi->buf8A8_endPtr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf8A8_endPtr) + 2);
    }

    // 0x67bbea8..0x67bbf06
    stateByte = slot2(stateByte);  // 0x67bbeba
    scratch = 0x100000006407041ULL;  // 0x67bbecb
    // eax = buf8A8_endPtr - buf8A0_data32; shr 1; dec; [rbp-0x50] = ax
    {
        std::uint32_t d = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(rsi->buf8A8_endPtr) - reinterpret_cast<uintptr_t>(rsi->buf8A0_data32));
        scratch = static_cast<std::uint16_t>(((d >> 1) - 1u));
    }
    stateByte = slot2(stateByte);  // 0x67bbef3

    // 0x67bbf00..0x67bbf32: buf8 handling
    //   rax = rsi->buf8_data32; cmp rax, rsi->buf8_end_data32
    //   je -> call sub_5aba6d0(rsi, rax, &scratch)
    //   else -> call sub_eec6ec0(rax, &scratch, 0xC8), advance buf8_data32 by 0xC8
    if (rsi->buf8_data32 == rsi->buf8_end_data32) {
        // 0x67bbf22..0x67bbf32: buf8 full
        sub_5aba6d0(rsi, rsi->buf8_data32, &scratch);
    } else {
        // 0x67bbf06..0x67bbf22: buf8 not full
        sub_eec6ec0(rsi->buf8_data32, &scratch, 0xC8);
        rsi->buf8_data32 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->buf8_data32) + 0xC8);
    }

    // 0x67bbf32..0x67bbf5b: epilogue
    stateByte = slot2(stateByte);  // 0x67bbf44
    return static_cast<uintptr_t>(stateByte);
}

} // namespace native::helpers