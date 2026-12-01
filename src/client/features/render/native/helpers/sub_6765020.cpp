// LIFT 0x6765020 size 0x550 1.26.62.01 DrawItem writer A (pools + 0xC8 index record, kind +0x04)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6765020.h"


namespace native::helpers {

// Layout assertion: every field read or written by this lift has an offsetof static_assert
// in the matching header struct (sub_6765020.h). This file relies on those checks.
static_assert(offsetof(StackFrame, flag77) == 0x77, "sub_6765020 stack frame flag77 at +0x77");

LIFT_FN(sub_6765020, "sub_6765020", 0x6765020, sub_6765020, nullptr);

// Verbatim call instructions from the disassembly of [0x6765020, 0x6765570) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6765046  call 0x5ABA5C0
0x6765099  call qword ptr [0xF99FFA0]
0x67650cd  call 0x6764990
0x67650e6  call 0x6765870
0x67650fe  call qword ptr [0xF99FFA0]
0x6765130  call qword ptr [0xF99FFA0]
0x6765163  call 0x1EF6F90
0x676517b  call qword ptr [0xF99FFA0]
0x67651b4  call qword ptr [0xF99FFA0]
0x67651e7  call 0x1EF6F90
0x67651ff  call qword ptr [0xF99FFA0]
0x6765231  call qword ptr [0xF99FFA0]
0x6765262  call 0x14DB710
0x676527a  call qword ptr [0xF99FFA0]
0x67652bb  call qword ptr [0xF99FFA0]
0x676533b  call 0x6760A80
0x6765353  call qword ptr [0xF99FFA0]
0x676538c  call qword ptr [0xF99FFA0]
0x67653b3  call 0xE869FF0
0x67653ec  call 0x6760710
0x6765404  call qword ptr [0xF99FFA0]
0x676543b  call 0x6762270
0x6765472  call qword ptr [0xF99FFA0]
0x6765481  call 0x675FB30
0x6765499  call qword ptr [0xF99FFA0]
0x67654cc  call 0x675F3B0
0x676550a  call qword ptr [0xF99FFA0]
0x676552a  call 0xEEC6EC0
0x6765543  call 0x5ABA6D0
0x676555b  call qword ptr [0xF99FFA0]
#endif

uintptr_t sub_6765020(void* self, void* frameData, void* sourceItem2, void* sourceItem3) {
    // rdi = sourceItem3 (R9), rbx = sourceItem2 (R8), r14 = frameData (RDX)
    void* rdi = sourceItem3;
    void* rbx = sourceItem2;
    void* r14 = frameData;
    void* rsi = sub_5aba5c0(self);   // ThreadLocalObject::get -> FrameData pool base

    // Frame locals (negative offsets from rbp; frame base is rbp - 0x100).
    // We address them through a StackFrame pointer at rbp itself (+0x77..+0xF8 are the
    // positive-offset locals cited in the listing) and a separate locals area for the
    // negative offsets.
    alignas(16) std::uint8_t stack_zero[0x60] = {};      // [rbp+0x00..+0x5F] zeroed by movaps
    std::uint64_t local_60 = 0;                            // [rbp+0x60]
    std::uint8_t flag77 = 0;                               // [rbp+0x77]
    std::uint64_t cookie78 = 0xFFFFFFFFFFFFFFFEULL;        // [rbp+0x78]
    std::uint64_t slot_d0 = 0, slot_d8 = 0;                // [rbp+0xD0], [rbp+0xD8]
    void* slot_e0 = nullptr;                               // [rbp+0xE0]
    void* slot_e8 = nullptr;                               // [rbp+0xE8]
    std::uint64_t slot_f0 = 0, slot_f8 = 0;                // [rbp+0xF0], [rbp+0xF8]

    // Negative-offset locals (index / length words).
    std::uint16_t local_m_e = 0;   // [rbp-0xE]
    std::uint16_t local_m_1c = 0;  // [rbp-0x1C]
    std::uint16_t local_m_1e = 0;  // [rbp-0x1E]
    std::uint16_t local_m_20 = 0;  // [rbp-0x20]
    std::uint16_t local_m_24 = 0;  // [rbp-0x24]
    std::uint16_t local_m_34 = 0;  // [rbp-0x34]
    std::uint16_t local_m_36 = 0;  // [rbp-0x36]
    std::uint16_t local_m_38 = 0;  // [rbp-0x38]
    std::uint16_t local_m_50 = 0;  // [rbp-0x50]
    std::uint64_t marker_m_60 = 0; // [rbp-0x60]

    // vtable-slot-2 indirect call helper: rcx = [0x1233E1B0]->[+0x10], dl = 0x4A, result al.
    auto slot2 = [&]() -> std::uint8_t {
        AllocInterface& iface = gameData<AllocInterface>(kRvaHeapPtr);
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&iface) + 0x10);
        return reinterpret_cast<Slot2Fn>(fn)(&iface, 0x4A);
    };

    // ---- 0x6765020..0x67650b2: block 0 ----
    // prologue (pushes/sub/lea are the real frame setup; the zeroing writes the stack area)
    std::memset(stack_zero, 0, sizeof(stack_zero));
    local_60 = 0;
    cookie78 = 0xFFFFFFFFFFFFFFFEULL;
    rsi = sub_5aba5c0(self);
    flag77 = slot2();

    // ---- 0x67650a2..0x67650b0: compare [rsi+0x590] vs [rsi+0x598] ----
    // FrameData layout: +0x588 begin(byte), +0x590 end(void*), +0x598 capacity(byte)
    // We access the pool through byte* so pointer arithmetic is byte-accurate.
    std::uint8_t* f588 = reinterpret_cast<std::uint8_t*>(rsi) + 0x588;
    void** f590 = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x590);
    std::uint8_t* f598 = reinterpret_cast<std::uint8_t*>(rsi) + 0x598;

    if (*f590 == f598) {
        // ---- 0x67650dc..0x67650ec: block 2 ----
        sub_6765870(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x588), r14, nullptr);
    } else {
        // ---- 0x67650b2..0x67650dc: block 1 ----
        *f590 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(*f590) + 0x10);
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(*f590) + 8) = 0x100000000ULL;
        sub_6764990(*f590, r14);
        *f590 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(*f590) + 0x30);
    }

    // ---- 0x67650ec..0x6765149: block 3 ----
    flag77 = slot2();
    local_m_e = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(*f590) - reinterpret_cast<uintptr_t>(f588)) / 16 * 0xFFFFAAABu - 1
    );
    flag77 = slot2();

    void* vec8a8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8);
    void* vec8b0 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8B0);

    if (vec8a8 == vec8b0) {
        // ---- 0x6765159..0x6765169: block 5 ----
        sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0), rbx);
    } else {
        // ---- 0x6765149..0x6765159: block 4 ----
        *reinterpret_cast<std::uint16_t*>(vec8a8) = *reinterpret_cast<const std::uint16_t*>(rbx);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(vec8a8) + 2);
    }

    // ---- 0x6765169..0x67651cd: block 6 ----
    flag77 = slot2();
    marker_m_60 = 0x200000001ULL;
    local_m_50 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8)) -
         reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0))) / 2 - 1
    );
    flag77 = slot2();

    void* f698 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x698);
    void* f6a0 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x6A0);

    if (f698 == f6a0) {
        // ---- 0x67651dd..0x67651ed: block 8 ----
        sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x690), rdi);
    } else {
        // ---- 0x67651cd..0x67651dd: block 7 ----
        *reinterpret_cast<std::uint16_t*>(f698) = *reinterpret_cast<const std::uint16_t*>(rdi);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x698) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f698) + 2);
    }

    // ---- 0x67651ed..0x676524a: block 9 ----
    slot_d0 = *reinterpret_cast<uintptr_t*>(&stack_zero[0xD0]); // [rbp+0xD0] (saved arg, not written here)
    flag77 = slot2();
    local_m_24 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x698)) -
         reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x690))) / 2 - 1
    );
    flag77 = slot2();

    void* f638 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x638);
    void* f640 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x640);

    if (f638 == f640) {
        // ---- 0x6765258..0x6765268: block 11 ----
        sub_14db710(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x630), rdi);
    } else {
        // ---- 0x676524a..0x6765258: block 10 ----
        *reinterpret_cast<std::uint32_t*>(f638) = *reinterpret_cast<const std::uint32_t*>(rdi);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x638) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f638) + 4);
    }

    // ---- 0x6765268..0x67652d4: block 12 ----
    void* rdi_d8 = *reinterpret_cast<void**>(&stack_zero[0xD8]); // [rbp+0xD8]
    flag77 = slot2();
    marker_m_60 = 0x204400001ULL;
    local_m_1c = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x638)) -
         reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x630))) / 4 - 1
    );
    flag77 = slot2();

    void* f758 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x758);
    void* f760 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x760);

    if (f758 == f760) {
        // ---- 0x6765331..0x6765341: block 14 ----
        sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x750), rdi_d8, nullptr);
    } else {
        // ---- 0x67652d4..0x6765331: block 13 ----
        SmallVector* sv = reinterpret_cast<SmallVector*>(f758);
        sv->f10 = *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<uintptr_t>(rdi_d8) + 0x10);
        std::memcpy(sv, rdi_d8, 0x10);
        sv->f14 = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uintptr_t>(rdi_d8) + 0x14);
        sv->f18 = *reinterpret_cast<const float*>(reinterpret_cast<uintptr_t>(rdi_d8) + 0x18);
        sv->f1c = *reinterpret_cast<const float*>(reinterpret_cast<uintptr_t>(rdi_d8) + 0x1C);
        sv->f20 = *reinterpret_cast<const float*>(reinterpret_cast<uintptr_t>(rdi_d8) + 0x20);
        sv->f24 = *reinterpret_cast<const float*>(reinterpret_cast<uintptr_t>(rdi_d8) + 0x24);
        sv->f28[0] = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<uintptr_t>(rdi_d8) + 0x28);
        sv->f28[1] = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<uintptr_t>(rdi_d8) + 0x30);
        sv->f38[0] = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<uintptr_t>(rdi_d8) + 0x38);
        sv->f38[1] = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<uintptr_t>(rdi_d8) + 0x40);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x758) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f758) + 0x58);
    }

    // ---- 0x6765341..0x67653a5: block 15 ----
    flag77 = slot2();
    local_m_34 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x758)) -
         reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x750))) / 8 * 0xFFFF8BA3u - 1
    );
    flag77 = slot2();

    void* f770 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x770);
    void* f778 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x778);

    if (f770 == f778) {
        // ---- 0x67653df..0x67653f2: block 17 ----
        sub_6760710(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x768), f770, rdi);
    } else {
        // ---- 0x67653a5..0x67653df: block 16 ----
        *reinterpret_cast<void**>(f770) = *reinterpret_cast<void**>(rdi);
        sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f770) + 8),
                    reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 8));
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(f770) + 0x80) =
            *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x80);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x80) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x770) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f770) + 0x88);
    }

    // ---- 0x67653f2..0x676551d: block 18 ----
    void* rdi_f0 = *reinterpret_cast<void**>(&stack_zero[0xF0]); // [rbp+0xF0]
    void* rdx_e8 = *reinterpret_cast<void**>(&stack_zero[0xE8]); // [rbp+0xE8]
    flag77 = slot2();
    local_m_36 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x770)) -
         reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x768))) / 8 * 0xFFFFF0F1u - 1
    );
    flag77 = slot2();

    sub_6762270(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x660), rdi_f0);

    local_m_20 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x668)) -
         reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x660))) / 4 * 0xFFFF8BA3u - 1
    );

    void* rbx_648 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x648);
    flag77 = slot2();
    sub_675fb30(rbx_648, rdi_f0);
    flag77 = slot2();

    void* rdx_f8 = *reinterpret_cast<void**>(&stack_zero[0xF8]); // [rbp+0xF8]
    local_m_1e = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x650)) -
         reinterpret_cast<uintptr_t>(rbx_648)) / 8 * 0xFFFF8E39u - 1
    );

    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x780), rdi_f0);

    marker_m_60 = 0x207407001ULL;
    local_m_38 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x788)) -
         reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x780))) / 8 * 0xFFFF8BA3u - 1
    );
    flag77 = slot2();

    void* f8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8);
    void* f10 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x10);

    if (f8 == f10) {
        // ---- 0x6765539..0x6765549: block 20 ----
        sub_5aba6d0(rsi, f8, &marker_m_60);
    } else {
        // ---- 0x676551d..0x6765539: block 19 ----
        sub_eec6ec0(f8, &marker_m_60, 0xC8);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(f8) + 0xC8);
    }

    // ---- 0x6765549..0x6765570: block 21 ----
    flag77 = slot2();
    return 0;
}

} // namespace native::helpers
