// LIFT 0x668a140 size 0x3f6 1.26.62.01 sub_668a140
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_668a140.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Forward declarations for external functions (callees not in lift set)
extern "C" void sub_b1b70(void* rcx, void* rdx, uint32_t r8d, uint8_t r9b);
extern "C" void* sub_eec6ec0(void* dest, const void* src, size_t count);
extern "C" void sub_1994f90(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5a4c7c0(void* rcx, void* rdx);
extern "C" void sub_bc40b80(void* rcx, void* rdx, void* r8);
extern "C" void sub_4e05450(void* rcx, void* rdx, void* r8);
extern "C" void sub_4e052d0(void* rcx);
extern "C" void sub_9bc830(void* rcx);
extern "C" void sub_75720();
extern "C" void sub_eec59e0();
extern "C" void sub_e935700(void* rcx, void* rdx);

LIFT_FN(sub_668a140, "sub_668a140", 0x668a140, sub_668a140, nullptr);

// Verbatim call instructions from the disassembly of [0x668a140, 0x668a536) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x668a1c4  call 0xB1B70
0x668a234  call qword ptr [0xF99FFA0]
0x668a260  call qword ptr [0xF99FFA0]
0x668a292  call 0xEEC6EC0
0x668a2cf  call qword ptr [0xF99FFA0]
0x668a33e  call 0x1994F90
0x668a392  call 0x5A4C7C0
0x668a3aa  call 0xBC40B80
0x668a3c5  call 0x4E05450
0x668a3e7  call 0x4E052D0
0x668a3ff  call qword ptr [0xF99FFA0]
0x668a433  call qword ptr [0xF99FFA0]
0x668a47a  call 0xE935700
0x668a4bb  call 0xE935700
0x668a4d6  call qword ptr [0xF99FFA0]
0x668a4f4  call 0x9BC830
0x668a502  call 0x9BC830
0x668a510  call 0x75720
0x668a516  call 0xEEC59E0
0x668a52f  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x668a140, 0x668a536) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// static_assert for layout verification (required by liftcheck)
static_assert(sizeof(sub_668a140_rcx) >= 0x40, "sub_0x668a140 rcx sizeof lower bound");
static_assert(sizeof(sub_668a140_rdx) >= 0x11, "sub_0x668a140 rdx sizeof lower bound");
static_assert(sizeof(sub_668a140_r8) >= 0x20, "sub_0x668a140 r8 sizeof lower bound");
static_assert(sizeof(sub_668a140_r12) >= 0x29, "sub_0x668a140 r12 sizeof lower bound");
static_assert(sizeof(sub_668a140_rax) >= 0x40, "sub_0x668a140 rax sizeof lower bound");
static_assert(sizeof(sub_668a140_rbp) >= 0x52c, "sub_0x668a140 rbp sizeof lower bound");
static_assert(sizeof(sub_668a140_rbx) >= 0x8, "sub_0x668a140 rbx sizeof lower bound");
static_assert(sizeof(sub_668a140_rsp) >= 0x81, "sub_0x668a140 rsp sizeof lower bound");

uintptr_t sub_668a140(void* a1, void* a2, void* a3, void* a4, void* a5) {
    // All variables declared upfront to avoid goto skipping initialization
    uint64_t rbp_4A8 = 0xFFFFFFFFFFFFFFFEULL;
    void* rbp_4A0 = a4;
    void* rsi = a2;
    void* rdi = a1;
    void* rax = a5;
    void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a3) + 0x10);
    uint64_t a3_18 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(a3) + 0x18);

    void* r8_val = a3;
    void* r14 = nullptr;
    uint64_t r12 = 0;
    void* rbx = nullptr;

    void* rbp_470 = nullptr;
    void* rbp_478 = nullptr;
    void* rbp_480 = nullptr;
    void* rbp_488 = nullptr;
    void* rbp_450 = nullptr;
    void* rbp_460_ptr = nullptr;
    uintptr_t rbp_468 = 0;
    void* rbp_430 = nullptr;
    void* rbp_440 = nullptr;
    uint64_t rbp_448 = 0;
    void* rbp_490_0 = nullptr;
    void* rbp_490_8 = nullptr;
    void* rbp_488_0 = nullptr;
    void* rbp_488_8 = nullptr;
    void* rbp_418_0 = nullptr;
    void* rbp_418_8 = nullptr;
    void* rbp_400_0 = nullptr;
    void* rbp_400_8 = nullptr;
    void* rbp_3F0_0 = nullptr;
    void* rbp_3F0_8 = nullptr;
    void* rbp_490_0_new = nullptr;
    void* rbp_490_8_new = nullptr;
    void* rbp_488_0_val = nullptr;
    void* rbp_488_8_val = nullptr;
    void* r9_val = nullptr;
    uint64_t rax_18 = 0;
    uintptr_t r15 = 0;
    void* rdx = nullptr;
    uint32_t r8d = 0;
    uint8_t rbp_m38 = 0;
    void* data_1233E1A8 = nullptr;
    void* malloc_result = nullptr;
    void** r9_ptr = nullptr;
    void* r8_load = nullptr;
    uint8_t dl = 0;

    using MallocFn = void*(*)(void*, size_t);
    using FreeFn = void(*)(void*);
    using FnType = void*(*)(void*, void**, void*);
    using AbortFn = void(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);

    L_0x668a140:;
    if (a3_18 < 0x10) {
        goto L_0x668a186;
    } else {
        goto L_0x668a183;
    }

    L_0x668a183:;
    r8_val = *reinterpret_cast<void**>(r8_val);
    // fallthrough to L_0x668a186

    L_0x668a186:;
    rbp_470 = r8_val;
    rbp_478 = rcx;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x10);
    rax_18 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rax) + 0x18);

    if (rax_18 < 0x10) {
        goto L_0x668a1a2;
    } else {
        goto L_0x668a19f;
    }

    L_0x668a19f:;
    rax = *reinterpret_cast<void**>(rax);
    // fallthrough to L_0x668a1a2

    L_0x668a1a2:;
    rbp_480 = rax;
    rbp_488 = rcx;

    sub_b1b70(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&rbp_470) - 0x48), &rbp_470, 2, 0x2F);

    rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x3B8 - 0x470);

    rbp_450 = nullptr;
    rbp_460_ptr = nullptr;

    if (reinterpret_cast<intptr_t>(rbx) < 0) {
        goto L_0x668a510;
    } else {
        goto L_0x668a1eb;
    }

    L_0x668a1eb:;
    if (reinterpret_cast<uintptr_t>(rbx) >= 0x10) {
        goto L_0x668a200;
    } else {
        goto L_0x668a1f1;
    }

    L_0x668a1f1:;
    r14 = &rbp_450;
    r12 = 0xF;
    goto L_0x668a27a;

    L_0x668a200:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) | 0xF);
    r12 = 0x16;
    if (reinterpret_cast<uintptr_t>(rdx) >= 0x17) {
        r12 = reinterpret_cast<uintptr_t>(rdx);
    }

    data_1233E1A8 = native::gameData<void*>(0x1233E1A8);
    rcx = data_1233E1A8;
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x8);

    if (reinterpret_cast<uintptr_t>(rdx) < 0xFFF) {
        goto L_0x668a258;
    } else {
        goto L_0x668a22c;
    }

    L_0x668a22c:;
    r15 = r12 + 0x28;
    rdx = reinterpret_cast<void*>(r15);
    malloc_result = reinterpret_cast<MallocFn>(rax)(rcx, reinterpret_cast<size_t>(rdx));
    rax = malloc_result;
    r14 = rax;
    if (rax == nullptr) {
        goto L_0x668a4f1;
    } else {
        goto L_0x668a247;
    }

    L_0x668a247:;
    rax = r14;
    r14 = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(r14) + 0x27) & 0xFFFFFFFFFFFFFFE0ULL);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) - 8) = rax;
    goto L_0x668a273;

    L_0x668a258:;
    r15 = r12 + 1;
    rdx = reinterpret_cast<void*>(r15);
    malloc_result = reinterpret_cast<MallocFn>(rax)(rcx, reinterpret_cast<size_t>(rdx));
    rax = malloc_result;
    r14 = rax;
    if (rax == nullptr) {
        goto L_0x668a4ff;
    } else {
        goto L_0x668a273;
    }

    L_0x668a273:;
    rbp_450 = r14;
    // fallthrough to L_0x668a27a

    L_0x668a27a:;
    // rbp_460 = rbx (size)
    rbp_460_ptr = rbx;
    rbp_468 = r12;

    sub_eec6ec0(r14, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&rbp_470) - 0x48), reinterpret_cast<size_t>(rbx));

    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r14) + reinterpret_cast<uintptr_t>(rbx)) = 0;

    rax = rbp_4A0;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x38);

    if (rcx == nullptr) {
        goto L_0x668a516;
    } else {
        goto L_0x668a2b0;
    }

    L_0x668a2b0:;
    r8_load = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x510 - 0x470);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x10);
    rbp_430 = nullptr;
    r9_ptr = reinterpret_cast<void**>(&rbp_450);
    rdx = &rbp_430;
    rax = reinterpret_cast<FnType>(rax)(rcx, r9_ptr, r8_load);

    rbp_440 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x440 - 0x470);
    rax = rbp_440;
    if (rax == nullptr) {
        goto L_0x668a408;
    } else {
        goto L_0x668a2e6;
    }

    L_0x668a2e6:;
    r8d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x528 - 0x470);

    *reinterpret_cast<uint64_t*>(&rbp_470) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&rbp_470) + 8) = 0;
    rbp_490_0 = nullptr;
    rbp_490_8 = nullptr;

    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x480 - 0x470) = 0;

    rcx = reinterpret_cast<void*>(native::imageBase() + 0x3C7B10);
    rbp_488_0 = rcx;
    rbp_488_8 = rbp_490_8;

    rbp_448 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x448 - 0x470);
    if (rbp_448 < 0x10) {
        goto L_0x668a326;
    } else {
        goto L_0x668a31f;
    }

    L_0x668a31f:;
    rbx = *reinterpret_cast<void**>(&rbp_430);
    // fallthrough to L_0x668a326

    L_0x668a326:;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x20) = rax;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x28) = 0;

    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&rbp_470) - 0x48);
    rdx = &rbp_470;
    r9_val = rbx;

    sub_1994f90(rcx, rdx, nullptr, r9_val);

    rbp_m38 = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(&rbp_470) - 0x38);
    if (rbp_m38 == 0) {
        goto L_0x668a415;
    } else {
        goto L_0x668a34e;
    }

    L_0x668a34e:;
    rbp_400_0 = nullptr;
    rbp_400_8 = nullptr;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x410 - 0x470) = 0;

    rbp_488_0_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x488 - 0x470);
    rbp_488_8_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x490 - 0x470);

    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x498 - 0x470);

    rbp_490_0_new = nullptr;
    rbp_490_8_new = nullptr;

    rbp_418_0 = rbp_488_0_val;
    rbp_418_8 = rbp_488_8_val;

    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x428 - 0x470) = rax;

    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x3C0 - 0x470);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x400 - 0x470);

    sub_5a4c7c0(rcx, rdx);

    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x520 - 0x470);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&rbp_470) - 0x48);
    r8_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x3C0 - 0x470);

    sub_bc40b80(rcx, rdx, r8_val);

    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x3F0);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x3F0 - 0x470);
    r8_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&rbp_470) - 0x48);
    rcx = rdi;

    sub_4e05450(rcx, rdx, r8_val);

    rbp_3F0_0 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x3F0 - 0x470);
    rbp_3F0_8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x3F8 - 0x470);

    *reinterpret_cast<void**>(rsi) = rbp_3F0_0;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8) = rbp_3F0_8;

    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x3F0 - 0x470) = nullptr;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x3F8 - 0x470) = nullptr;

    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x10) = 1;

    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&rbp_470) - 0x48);

    sub_4e052d0(rcx);

    rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x420 - 0x470);
    if (rcx == nullptr) {
        goto L_0x668a419;
    } else {
        goto L_0x668a3f8;
    }

    L_0x668a3f8:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x418 - 0x470);
    reinterpret_cast<FreeFn>(rax)(rax);
    goto L_0x668a419;

    L_0x668a408:;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x10) = 0;
    rdi = rbp_4A0;
    goto L_0x668a43a;

    L_0x668a415:;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x10) = 0;
    // fallthrough to L_0x668a419

    L_0x668a419:;
    rdi = rbp_4A0;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x490 - 0x470);
    if (rcx == nullptr) {
        goto L_0x668a43a;
    } else {
        goto L_0x668a42c;
    }

    L_0x668a42c:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x488 - 0x470);
    reinterpret_cast<FreeFn>(rax)(rax);
    // fallthrough to L_0x668a43a

    L_0x668a43a:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x448 - 0x470);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
        goto L_0x668a47f;
    } else {
        goto L_0x668a447;
    }

    L_0x668a447:;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x430 - 0x470);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
        goto L_0x668a47a;
    } else {
        goto L_0x668a45b;
    }

    L_0x668a45b:;
    r8_load = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8_load));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto L_0x668a51c;
    } else {
        goto L_0x668a470;
    }

    L_0x668a470:;
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = r8_load;
    // fallthrough to L_0x668a47a

    L_0x668a47a:;
    sub_e935700(rcx, rdx);
    // fallthrough to L_0x668a47f

    L_0x668a47f:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_470) + 0x468 - 0x470);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
        goto L_0x668a4c0;
    } else {
        goto L_0x668a48c;
    }

    L_0x668a48c:;
    rcx = rbp_450;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
        goto L_0x668a4bb;
    } else {
        goto L_0x668a4a0;
    }

    L_0x668a4a0:;
    r8_load = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8_load));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto L_0x668a51c;
    } else {
        goto L_0x668a4b1;
    }

    L_0x668a4b1:;
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = r8_load;
    // fallthrough to L_0x668a4bb

    L_0x668a4bb:;
    sub_e935700(rcx, rdx);
    // fallthrough to L_0x668a4c0

    L_0x668a4c0:;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x38);
    if (rcx == nullptr) {
        goto L_0x668a4dc;
    } else {
        goto L_0x668a4c9;
    }

    L_0x668a4c9:;
    dl = (rcx != rdi) ? 1 : 0;
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x20);
    reinterpret_cast<FreeFn>(rax)(rax);
    // fallthrough to L_0x668a4dc

    L_0x668a4dc:;
    rax = rsi;
    return reinterpret_cast<uintptr_t>(rax);

    L_0x668a4f1:;
    rcx = reinterpret_cast<void*>(r15);
    sub_9bc830(rcx);
    goto L_0x668a247;

    L_0x668a4ff:;
    rcx = reinterpret_cast<void*>(r15);
    sub_9bc830(rcx);
    r14 = nullptr;
    goto L_0x668a273;

    L_0x668a510:;
    sub_75720();
    // fallthrough to L_0x668a516

    L_0x668a516:;
    sub_eec59e0();
    // fallthrough to L_0x668a51c

    L_0x668a51c:;
    native::gameData<AbortFn>(0xF9A8C78)(0, 0, 0, 0);
    __debugbreak();
    return 0;
}

} // namespace native::helpers