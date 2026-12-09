// LIFT 0x67e0fc0 size 0x373 1.26.62.01 sub_67e0fc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e0fc0.h"

#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67e0fc0, "sub_67e0fc0", 0x67e0fc0, sub_67e0fc0, nullptr);

#if 0
0x67e0fe6  call 0x5ABA5C0
0x67e1033  call 0x675F3B0
0x67e106a  call qword ptr [0xF99FFA0]
0x67e1079  call 0x675FB30
0x67e1091  call qword ptr [0xF99FFA0]
0x67e10c3  call qword ptr [0xF99FFA0]
0x67e10f6  call 0x1EF6F90
0x67e110e  call qword ptr [0xF99FFA0]
0x67e1148  call qword ptr [0xF99FFA0]
0x67e116f  call 0xE869FF0
0x67e11a8  call 0x6760710
0x67e11c0  call qword ptr [0xF99FFA0]
0x67e11f9  call qword ptr [0xF99FFA0]
0x67e1242  call 0x1770A70
0x67e125a  call qword ptr [0xF99FFA0]
0x67e1295  call 0x67693F0
0x67e12cd  call qword ptr [0xF99FFA0]
0x67e12ed  call 0xEEC6EC0
0x67e1306  call 0x5ABA6D0
0x67e131e  call qword ptr [0xF99FFA0]
#endif

uintptr_t sub_67e0fc0(void* self, void* a2, void* a3, void* a4) {
    // Frame buffer covering rbp-0x60 to rbp+0xE0 (0x148 bytes + slack)
    // rbp points to frame_buf + 0x60, so rbp[-0x60] = frame_buf[0]
    alignas(16) std::uint8_t frame_buf[0x150] = {};
    std::uint8_t* rbp = frame_buf + 0x60;

    // Read caller-provided values from the original stack
    // Original: rbp = rsp_entry - 0xA8, so [rbp+0xD0] = [rsp_entry + 0x28]
    void** caller_stack = reinterpret_cast<void**>(_AddressOfReturnAddress());
    void* fd0 = caller_stack[5];   // [rbp+0xD0]
    void* fd8 = caller_stack[6];   // [rbp+0xD8]
    void* fe0 = caller_stack[7];   // [rbp+0xE0]

    // Register mapping: rdi=a4, rbx=a3, r14=a2, rsi=thread-local node
    void* rdi = a4;
    void* rbx = a3;
    void* r14 = a2;
    void* rsi = nullptr;

    // 0x67e0fd5: [rbp+0x78] = -1
    *reinterpret_cast<std::uint64_t*>(rbp + 0x78) = 0xFFFFFFFFFFFFFFFEULL;

    // 0x67e0fe6: call 0x5ABA5C0 -> rsi
    rsi = sub_5aba5c0(self);

    // 0x67e1021: [rbp+0x60] = 0
    *reinterpret_cast<std::uint64_t*>(rbp + 0x60) = 0;

    // 0x67e1029..0x67e1033: sub_675f3b0(rsi+0x780, a2)
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x780), r14);

    // 0x67e1053: r14 = rsi + 0x648
    r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x648);

    // 0x67e105a..0x67e106a: guard(0x4A) -> [rbp+0x77]
    // Helper for global vtable slot 2 call
    auto guard_call = [&](std::uint8_t arg) -> std::uint8_t {
        void* globalObj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(globalObj);
        void* target = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        return reinterpret_cast<Fn>(target)(globalObj, arg);
    };
    void* globalObj = native::gameData<void*>(0x1233E1B0);

    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = guard_call(0x4A);

    // 0x67e1073..0x67e1079: sub_675fb30(rsi+0x648, a3)
    sub_675fb30(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x648), rbx);

    // 0x67e107f..0x67e1091: guard([rbp+0x77])
    guard_call(*reinterpret_cast<std::uint8_t*>(rbp + 0x77));

    // 0x67e10b3..0x67e10c9: guard(0x4A) -> [rbp+0x77]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = guard_call(0x4A);

    // 0x67e10cc: rdx = [rsi+0x8A8]; cmp [rsi+0x8B0]; je block2
    void* rdx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8);
    void* rsi_8b0 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8B0);

    if (rdx_val != rsi_8b0) {
        // block 1: [rsi+0x8A8] as u16 = [a4] as u16; [rsi+0x8A8] += 2
        *reinterpret_cast<uint16_t*>(rdx_val) = *reinterpret_cast<uint16_t*>(a4);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8A8) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx_val) + 2);
    } else {
        // block 2: sub_1ef6f90(rsi+0x8A0, rdx_val, a4)
        sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0), rdx_val, a4);
    }

    // block 3:
    // guard([rbp+0x77])
    guard_call(*reinterpret_cast<std::uint8_t*>(rbp + 0x77));

    // rdi = [rbp+0xD0] = fd0
    rdi = fd0;

    // [rbp-0x60] = 0x2001001
    *reinterpret_cast<std::uint64_t*>(rbp - 0x60) = 0x2001001ULL;

    // guard(0x4A) -> [rbp+0x77]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = guard_call(0x4A);

    // rbx = [rsi+0x770]; cmp [rsi+0x778]; je block5
    rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x770);
    void* rsi_778 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x778);

    if (rbx != rsi_778) {
        // block 4: copy element from rdi to rbx
        *reinterpret_cast<void**>(rbx) = *reinterpret_cast<void**>(rdi);
        sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 8),
                    reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 8));
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + 0x80) =
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x80);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x80) = nullptr;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x770) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x88);
    } else {
        // block 5: sub_6760710(rsi+0x768, rbx, rdi)
        sub_6760710(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x768), rbx, rdi);
    }

    // block 6:
    // guard([rbp+0x77])
    guard_call(*reinterpret_cast<std::uint8_t*>(rbp + 0x77));

    // rdi = [rbp+0xD8] = fd8
    rdi = fd8;

    // guard(0x4A) -> [rbp+0x77]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = guard_call(0x4A);

    // rdx = [rsi+0x680]; cmp [rsi+0x688]; je block8
    void* rdx_val2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x680);
    void* rsi_688 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x688);

    if (rdx_val2 != rsi_688) {
        // block 7: copy 3 floats from rdi to [rsi+0x680]; [rsi+0x680] += 0xC
        *reinterpret_cast<float*>(rdx_val2) = *reinterpret_cast<float*>(rdi);
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx_val2) + 4) =
            *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 4);
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx_val2) + 8) =
            *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x680) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx_val2) + 0xC);
    } else {
        // block 8: sub_1770a70(rsi+0x678, rdx_val2, rdi)
        sub_1770a70(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x678), rdx_val2, rdi);
    }

    // block 9:
    // guard([rbp+0x77])
    guard_call(*reinterpret_cast<std::uint8_t*>(rbp + 0x77));

    // rdx = [rbp+0xE0] = fe0
    void* rdx_val3 = fe0;

    // [rbp-0x60] = 0x2803001
    *reinterpret_cast<std::uint64_t*>(rbp - 0x60) = 0x2803001ULL;

    // sub_67693f0(rsi+0x108)
    sub_67693f0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x108), fe0);

    // guard(0x4A) -> [rbp+0x77]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = guard_call(0x4A);

    // rax = [rsi+8]; cmp [rsi+0x10]; je block11
    void* rax_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8);
    void* rsi_10 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x10);

    if (rax_val != rsi_10) {
        // block 10: sub_eec6ec0(rax_val, &[rbp-0x60], 0xC8); [rsi+8] += 0xC8
        sub_eec6ec0(rax_val, rbp - 0x60, 0xC8);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax_val) + 0xC8);
    } else {
        // block 11: sub_5aba6d0(rsi, rax_val, &[rbp-0x60])
        sub_5aba6d0(rsi, rax_val, rbp - 0x60);
    }

    // block 12: guard([rbp+0x77]) -> return value
    *reinterpret_cast<std::uint8_t*>(rbp + 0x77) = guard_call(*reinterpret_cast<std::uint8_t*>(rbp + 0x77));

    // Return value: the function returns [rsi+8]
    return reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8));
}

} // namespace native::helpers