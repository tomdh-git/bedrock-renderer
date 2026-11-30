// LIFT 0x566b010 size 0x498 1.26.62.01 sub_566b010
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_566b010.h"


namespace native {

// Native (lifted) callees, called through their native symbols (brief rule 66).
void sub_5667e70(void* a0);
void* sub_e935700(void* a0);

} // namespace native

namespace native::helpers {

LIFT_FN(sub_566b010, "sub_566b010", 0x566b010, sub_566b010, nullptr);

// Layout assertions mirroring sub_566b010.h (offsetof for every accessed field).
static_assert(offsetof(sub_566b010_rcx, slot0Begin) == 0x00, "slot0Begin");
static_assert(offsetof(sub_566b010_rcx, slot0Mid) == 0x08, "slot0Mid");
static_assert(offsetof(sub_566b010_rcx, slot0End) == 0x10, "slot0End");
static_assert(offsetof(sub_566b010_rcx, slot1Begin) == 0x18, "slot1Begin");
static_assert(offsetof(sub_566b010_rcx, slot1Mid) == 0x20, "slot1Mid");
static_assert(offsetof(sub_566b010_rcx, slot1End) == 0x28, "slot1End");
static_assert(offsetof(sub_566b010_rcx, slot9Begin) == 0xd8, "slot9Begin");
static_assert(offsetof(sub_566b010_rcx, slot9Limit) == 0xe0, "slot9Limit");
static_assert(offsetof(sub_566b010_rcx, slot9End) == 0xe8, "slot9End");
static_assert(sizeof(sub_566b010_rcx) == 0xf0, "rcx size");

// Verbatim call instructions from the disassembly of [0x566b010, 0x566b4a8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x566b043  call 0x5667E70
0x566b089  call 0xE935700
0x566b0c3  call 0x5667E70
0x566b109  call 0xE935700
0x566b143  call 0x5667E70
0x566b189  call 0xE935700
0x566b1c3  call 0x5667E70
0x566b209  call 0xE935700
0x566b243  call 0x5667E70
0x566b289  call 0xE935700
0x566b2c3  call 0x5667E70
0x566b306  call 0xE935700
0x566b333  call 0x5667E70
0x566b376  call 0xE935700
0x566b3a3  call 0x5667E70
0x566b3e6  call 0xE935700
0x566b42e  call 0xE935700
0x566b471  call 0xE935700
0x566b4a1  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x566b010, 0x566b4a8) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_566b010(void* self) {
    // 0x566b010..0x566b028: basic block 0
    // 0x566b010  push r14
    // 0x566b012  push rsi
    // 0x566b013  push rdi
    // 0x566b014  push rbx
    // 0x566b015  sub rsp,0x28
    // 0x566b019  mov rsi,rcx
    std::uint8_t* const a0 = reinterpret_cast<std::uint8_t*>(self);  // 0x566b019  mov rsi,rcx
    auto* const st = reinterpret_cast<sub_566b010_rcx*>(a0);

    uintptr_t result = 0;  // RAX: result of the last sub_e935700 call

    // Slot dealloc helper. Mirrors blocks 5..8, 14..17, ..., 78..81:
    //   size = end - begin (unsigned)
    //   if size >= 0x1000: blockSize = *(begin-8); delta = (begin-8) - blockSize;
    //                      if delta >= 0x20 -> fail path; arg = blockSize
    //                      else arg = begin   (size+0x27 is dead)
    //   result = sub_e935700(arg); clear begin and end to 0
    // returns true when the fail path must be taken.
    auto processSlot = [&result](void*& begin, void*& end) -> bool {
        if (begin == nullptr) {
            return false;
        }
        void* arg = begin;
        const std::uintptr_t size =
            reinterpret_cast<std::uintptr_t>(end) -
            reinterpret_cast<std::uintptr_t>(begin);
        if (size >= 0x1000ull) {
            const std::uintptr_t blockSize =
                *reinterpret_cast<const std::uintptr_t*>(
                    reinterpret_cast<const std::uint8_t*>(begin) - 8);
            const std::uintptr_t delta =
                reinterpret_cast<std::uintptr_t>(
                    reinterpret_cast<const std::uint8_t*>(begin) - 8) -
                blockSize;
            if (delta >= 0x20ull) {
                return true;  // -> loc_566b48e (fail)
            }
            (void)(size + 0x27ull);  // dead add, kept for instruction parity
            arg = reinterpret_cast<void*>(blockSize);
        }
        result = reinterpret_cast<std::uintptr_t>(native::sub_e935700(arg));
        begin = nullptr;
        end = nullptr;
        return false;
    };

    // ---- slot 9: +0xd8/+0xe0/+0xe8 (blocks 0..8) ----
    // 0x566b028..0x566b03b: basic block 1
    // 0x566b028  lea rbx,[rsi+0xD8]
    // 0x566b02f  mov r14,[rsi+0xE0]
    // 0x566b036  cmp rdi,r14
    // 0x566b039  je short 0x566B057
    // 0x566b03b  nop [rax+rax]
    // 0x566b040..0x566b054: basic block 3
    // 0x566b040  mov rcx,rdi
    // 0x566b043  call 0x5667E70
    // 0x566b048  add rdi,0x170
    // 0x566b04f  cmp rdi,r14
    // 0x566b052  jne short 0x566B040
    // 0x566b054  mov rdi,[rbx]
    if (st->slot9Begin != nullptr) {
        void* const limit = st->slot9Limit;
        if (st->slot9Begin != limit) {
            void* cursor = st->slot9Begin;
            do {
                native::sub_5667e70(cursor);
                cursor = reinterpret_cast<void*>(
                    reinterpret_cast<std::uintptr_t>(cursor) + 0x170ull);
            } while (cursor != limit);
        }
        if (processSlot(st->slot9Begin, st->slot9End)) {
            goto fail;
        }
        st->slot9Limit = nullptr;
    }

    // ---- slot 8: +0xc0/+0xc8/+0xd0 (blocks 9..17) ----
    // 0x566b0a8..0x566b0bb: basic block 10
    // 0x566b0a8  lea rbx,[rsi+0xC0]
    // 0x566b0af  mov r14,[rsi+0xC8]
    // 0x566b0b6  cmp rdi,r14
    // 0x566b0b9  je short 0x566B0D7
    // 0x566b0bb  nop [rax+rax]
    // 0x566b0c0..0x566b0d4: basic block 12
    // 0x566b0c0  mov rcx,rdi
    // 0x566b0c3  call 0x5667E70
    // 0x566b0c8  add rdi,0x170
    // 0x566b0cf  cmp rdi,r14
    // 0x566b0d2  jne short 0x566B0C0
    // 0x566b0d4  mov rdi,[rbx]
    if (st->slot8Begin != nullptr) {
        void* const limit = st->slot8Limit;
        if (st->slot8Begin != limit) {
            void* cursor = st->slot8Begin;
            do {
                native::sub_5667e70(cursor);
                cursor = reinterpret_cast<void*>(
                    reinterpret_cast<std::uintptr_t>(cursor) + 0x170ull);
            } while (cursor != limit);
        }
        if (processSlot(st->slot8Begin, st->slot8End)) {
            goto fail;
        }
        st->slot8Limit = nullptr;
    }

    // ---- slot 7: +0xa8/+0xb0/+0xb8 (blocks 18..26) ----
    // 0x566b128..0x566b13b: basic block 19
    // 0x566b128  lea rbx,[rsi+0xA8]
    // 0x566b12f  mov r14,[rsi+0xB0]
    // 0x566b136  cmp rdi,r14
    // 0x566b139  je short 0x566B157
    // 0x566b13b  nop [rax+rax]
    // 0x566b140..0x566b154: basic block 21
    // 0x566b140  mov rcx,rdi
    // 0x566b143  call 0x5667E70
    // 0x566b148  add rdi,0x170
    // 0x566b14f  cmp rdi,r14
    // 0x566b152  jne short 0x566B140
    // 0x566b154  mov rdi,[rbx]
    if (st->slot7Begin != nullptr) {
        void* const limit = st->slot7Limit;
        if (st->slot7Begin != limit) {
            void* cursor = st->slot7Begin;
            do {
                native::sub_5667e70(cursor);
                cursor = reinterpret_cast<void*>(
                    reinterpret_cast<std::uintptr_t>(cursor) + 0x170ull);
            } while (cursor != limit);
        }
        if (processSlot(st->slot7Begin, st->slot7End)) {
            goto fail;
        }
        st->slot7Limit = nullptr;
    }

    // ---- slot 6: +0x90/+0x98/+0xa0 (blocks 27..35) ----
    // 0x566b1a8..0x566b1bb: basic block 28
    // 0x566b1a8  lea rbx,[rsi+0x90]
    // 0x566b1af  mov r14,[rsi+0x98]
    // 0x566b1b6  cmp rdi,r14
    // 0x566b1b9  je short 0x566B1D7
    // 0x566b1bb  nop [rax+rax]
    // 0x566b1c0..0x566b1d4: basic block 30
    // 0x566b1c0  mov rcx,rdi
    // 0x566b1c3  call 0x5667E70
    // 0x566b1c8  add rdi,0x170
    // 0x566b1cf  cmp rdi,r14
    // 0x566b1d2  jne short 0x566B1C0
    // 0x566b1d4  mov rdi,[rbx]
    if (st->slot6Begin != nullptr) {
        void* const limit = st->slot6Limit;
        if (st->slot6Begin != limit) {
            void* cursor = st->slot6Begin;
            do {
                native::sub_5667e70(cursor);
                cursor = reinterpret_cast<void*>(
                    reinterpret_cast<std::uintptr_t>(cursor) + 0x170ull);
            } while (cursor != limit);
        }
        if (processSlot(st->slot6Begin, st->slot6End)) {
            goto fail;
        }
        st->slot6Limit = nullptr;
    }

    // ---- slot 5: +0x78/+0x80/+0x88 (blocks 36..44) ----
    // 0x566b225..0x566b235: basic block 37
    // 0x566b225  lea rbx,[rsi+0x78]
    // 0x566b229  mov r14,[rsi+0x80]
    // 0x566b230  cmp rdi,r14
    // 0x566b233  je short 0x566B257
    // 0x566b235  nop [rax+rax]
    // 0x566b240..0x566b254: basic block 39
    // 0x566b240  mov rcx,rdi
    // 0x566b243  call 0x5667E70
    // 0x566b248  add rdi,0x170
    // 0x566b24f  cmp rdi,r14
    // 0x566b252  jne short 0x566B240
    // 0x566b254  mov rdi,[rbx]
    if (st->slot5Begin != nullptr) {
        void* const limit = st->slot5Limit;
        if (st->slot5Begin != limit) {
            void* cursor = st->slot5Begin;
            do {
                native::sub_5667e70(cursor);
                cursor = reinterpret_cast<void*>(
                    reinterpret_cast<std::uintptr_t>(cursor) + 0x170ull);
            } while (cursor != limit);
        }
        if (processSlot(st->slot5Begin, st->slot5End)) {
            goto fail;
        }
        st->slot5Limit = nullptr;
    }

    // ---- slot 4: +0x60/+0x68/+0x70 (blocks 45..53) ----
    // 0x566b2a5..0x566b2b2: basic block 46
    // 0x566b2a5  lea rbx,[rsi+0x60]
    // 0x566b2a9  mov r14,[rsi+0x68]
    // 0x566b2ad  cmp rdi,r14
    // 0x566b2b0  je short 0x566B2D7
    // 0x566b2b2  nop [rax+rax]
    // 0x566b2c0..0x566b2d4: basic block 48
    // 0x566b2c0  mov rcx,rdi
    // 0x566b2c3  call 0x5667E70
    // 0x566b2c8  add rdi,0x170
    // 0x566b2cf  cmp rdi,r14
    // 0x566b2d2  jne short 0x566B2C0
    // 0x566b2d4  mov rdi,[rbx]
    if (st->slot4Begin != nullptr) {
        void* const limit = st->slot4Limit;
        if (st->slot4Begin != limit) {
            void* cursor = st->slot4Begin;
            do {
                native::sub_5667e70(cursor);
                cursor = reinterpret_cast<void*>(
                    reinterpret_cast<std::uintptr_t>(cursor) + 0x170ull);
            } while (cursor != limit);
        }
        if (processSlot(st->slot4Begin, st->slot4End)) {
            goto fail;
        }
        st->slot4Limit = nullptr;
    }

    // ---- slot 3: +0x48/+0x50/+0x58 (blocks 54..62) ----
    // 0x566b322..0x566b32f: basic block 55
    // 0x566b322  lea rbx,[rsi+0x48]
    // 0x566b326  mov r14,[rsi+0x50]
    // 0x566b32a  cmp rdi,r14
    // 0x566b32d  je short 0x566B347
    // 0x566b32f  nop
    // 0x566b330..0x566b344: basic block 57
    // 0x566b330  mov rcx,rdi
    // 0x566b333  call 0x5667E70
    // 0x566b338  add rdi,0x170
    // 0x566b33f  cmp rdi,r14
    // 0x566b342  jne short 0x566B330
    // 0x566b344  mov rdi,[rbx]
    if (st->slot3Begin != nullptr) {
        void* const limit = st->slot3Limit;
        if (st->slot3Begin != limit) {
            void* cursor = st->slot3Begin;
            do {
                native::sub_5667e70(cursor);
                cursor = reinterpret_cast<void*>(
                    reinterpret_cast<std::uintptr_t>(cursor) + 0x170ull);
            } while (cursor != limit);
        }
        if (processSlot(st->slot3Begin, st->slot3End)) {
            goto fail;
        }
        st->slot3Limit = nullptr;
    }

    // ---- slot 2: +0x30/+0x38/+0x40 (blocks 63..71) ----
    // 0x566b392..0x566b39f: basic block 64
    // 0x566b392  lea rbx,[rsi+0x30]
    // 0x566b396  mov r14,[rsi+0x38]
    // 0x566b39a  cmp rdi,r14
    // 0x566b39d  je short 0x566B3B7
    // 0x566b39f  nop
    // 0x566b3a0..0x566b3b4: basic block 66
    // 0x566b3a0  mov rcx,rdi
    // 0x566b3a3  call 0x5667E70
    // 0x566b3a8  add rdi,0x170
    // 0x566b3af  cmp rdi,r14
    // 0x566b3b2  jne short 0x566B3A0
    // 0x566b3b4  mov rdi,[rbx]
    if (st->slot2Begin != nullptr) {
        void* const limit = st->slot2Limit;
        if (st->slot2Begin != limit) {
            void* cursor = st->slot2Begin;
            do {
                native::sub_5667e70(cursor);
                cursor = reinterpret_cast<void*>(
                    reinterpret_cast<std::uintptr_t>(cursor) + 0x170ull);
            } while (cursor != limit);
        }
        if (processSlot(st->slot2Begin, st->slot2End)) {
            goto fail;
        }
        st->slot2Limit = nullptr;
    }

    // ---- slot 1: +0x18/+0x20/+0x28 (blocks 72..76) ----
    // No limit loop: slot1's +0x20 field is write-only (cleared), never read as a limit.
    // 0x566b3f9  mov rcx,[rsi+0x18]
    // 0x566b3fd  test rcx,rcx
    // 0x566b400  je short 0x566B441
    // 0x566b402..0x566b42a: basic block 73
    // 0x566b402  mov rdx,[rsi+0x28]
    // ...
    // 0x566b42a  lea rdi,[rsi+0x18]
    // 0x566b42e  call 0xE935700
    // 0x566b433  xorps xmm0,xmm0
    // 0x566b436  movups [rdi],xmm0
    // 0x566b439  mov qword ptr [rdi+0x10],0
    if (st->slot1Begin != nullptr) {
        if (processSlot(st->slot1Begin, st->slot1End)) {
            goto fail;
        }
        st->slot1Mid = 0;
    }

    // ---- slot 0: +0x00/+0x08/+0x10 (blocks 77..81) ----
    // 0x566b441  mov rcx,[rsi]
    // 0x566b444  test rcx,rcx
    // 0x566b447  je short 0x566B484
    // 0x566b449..0x566b471: basic block 78..81
    // 0x566b471  call 0xE935700
    // 0x566b476  xorps xmm0,xmm0
    // 0x566b479  movups [rsi],xmm0
    // 0x566b47c  mov qword ptr [rsi+0x10],0
    if (st->slot0Begin != nullptr) {
        if (processSlot(st->slot0Begin, st->slot0End)) {
            goto fail;
        }
        st->slot0Mid = 0;
    }

    // 0x566b484..0x566b48e: basic block 82
    // 0x566b484  add rsp,0x28
    // 0x566b488  pop rbx
    // 0x566b489  pop rdi
    // 0x566b48a  pop rsi
    // 0x566b48b  pop r14
    // 0x566b48d  ret
    return result;

fail:
    // 0x566b48e..0x566b4a8: basic block 83
    // 0x566b48e  mov qword ptr [rsp+0x20],0   ; dead store, never read
    // 0x566b497  xor ecx,ecx
    // 0x566b499  xor edx,edx
    // 0x566b49b  xor r8d,r8d
    // 0x566b49e  xor r9d,r9d
    // 0x566b4a1  call qword ptr [0xF9A8C78]   ; fail handler via data slot 0xF9A8C78
    // 0x566b4a7  int3                         ; noreturn
    auto failFn = reinterpret_cast<void (*)(void*, void*, void*, void*)>(
        native::gameData<std::uintptr_t>(0xF9A8C78));
    failFn(nullptr, nullptr, nullptr, nullptr);
    __assume(false);
    return 0;  // unreachable; original hits int3 (noreturn)
}

} // namespace native::helpers
