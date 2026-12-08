// LIFT 0x14a0c0 size 0x130 1.26.62.01 sub_14a0c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_14a0c0.h"

#include <cstring>
#include <intrin.h>

namespace native::helpers {

extern "C" void sub_14a260(void* self, sub_14a0c0_rdx** savedRdxSlot, sub_14a0c0_r8* a2, std::uint8_t* savedByteSlot, void* frame_f48);
extern "C" void sub_14a430(void* rcx, std::uint32_t edx, std::uint32_t r8d, std::uint32_t r9d);
extern "C" void sub_14abf0(void* rcx, void* savedState, std::uint8_t r8d);

static_assert(offsetof(sub_14a0c0_rcx, f0) == 0x0, "14a0c0 rcx+0x0");
static_assert(offsetof(sub_14a0c0_rcx, f8) == 0x8, "14a0c0 rcx+0x8");
static_assert(sizeof(sub_14a0c0_rcx) >= 0x10, "14a0c0 rcx sizeof");
static_assert(offsetof(sub_14a0c0_rdx, f0) == 0x0, "14a0c0 rdx+0x0");
static_assert(offsetof(sub_14a0c0_rdx, f8) == 0x8, "14a0c0 rdx+0x8");
static_assert(sizeof(sub_14a0c0_rdx) >= 0xc, "14a0c0 rdx sizeof");
static_assert(offsetof(sub_14a0c0_r8, f0) == 0x0, "14a0c0 r8+0x0");
static_assert(offsetof(sub_14a0c0_r8, f8) == 0x8, "14a0c0 r8+0x8");
static_assert(offsetof(sub_14a0c0_r8, fc) == 0xc, "14a0c0 r8+0xc");
static_assert(offsetof(sub_14a0c0_r8, f30) == 0x30, "14a0c0 r8+0x30");
static_assert(sizeof(sub_14a0c0_r8) >= 0x31, "14a0c0 r8 sizeof");
static_assert(offsetof(sub_14a0c0_rax, f0) == 0x0, "14a0c0 rax+0x0");
static_assert(offsetof(sub_14a0c0_rax, f18) == 0x18, "14a0c0 rax+0x18");
static_assert(sizeof(sub_14a0c0_rax) >= 0x20, "14a0c0 rax sizeof");
static_assert(offsetof(sub_14a0c0_rbp, f40) == 0x40, "14a0c0 rbp+0x40");
static_assert(offsetof(sub_14a0c0_rbp, f48) == 0x48, "14a0c0 rbp+0x48");
static_assert(sizeof(sub_14a0c0_rbp) >= 0x50, "14a0c0 rbp sizeof");
static_assert(offsetof(sub_14a0c0_rsp, f20) == 0x20, "14a0c0 rsp+0x20");
static_assert(offsetof(sub_14a0c0_rsp, f80) == 0x80, "14a0c0 rsp+0x80");
static_assert(sizeof(sub_14a0c0_rsp) >= 0x81, "14a0c0 rsp sizeof");

LIFT_FN(sub_14a0c0, "sub_14a0c0", 0x14a0c0, sub_14a0c0, nullptr);

#if 0
0x14a103  call 0x14A260
0x14a143  call qword ptr [0xF99FFA0]
0x14a163  call 0x14A430
0x14a18a  call 0x14ABF0
0x14a1ac  call qword ptr [0xF99FFA0]
0x14a1c2  call qword ptr [0xF99FFA0]
0x14a1dc  call qword ptr [0xF99FFA0]
#endif

uintptr_t sub_14a0c0(void* self, sub_14a0c0_rdx* a1, sub_14a0c0_r8* a2, void* a3, std::uint8_t frame_f40, void* frame_f48) {
    auto* a0 = static_cast<sub_14a0c0_rcx*>(self);

    sub_14a0c0_rdx* saved_rdx = a1;
    std::uint8_t saved_byte = frame_f40;

    void* rax = nullptr;
    sub_14a0c0_rdx* rdxObj = nullptr;
    void* rsi = nullptr;

    void* savedPair[2] = { nullptr, nullptr };
    void* vtableOfA1 = nullptr;
    void* releaseFn = nullptr;

    std::uint8_t saved16[16] = { 0 };

    // 0x14a0c0..0x14a108
    sub_14a260(self, &saved_rdx, a2, &saved_byte, frame_f48);

    // 0x14a109..0x14a124
    rax = a0->f0;
    rdxObj = reinterpret_cast<sub_14a0c0_rdx*>(a0->f8);
    if (rdxObj == nullptr) goto L_0x14a12e;

    // 0x14a124..0x14a12e
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&rdxObj->f8));
    rdxObj = reinterpret_cast<sub_14a0c0_rdx*>(a0->f8);
    goto L_0x14a130;

    // 0x14a12e..0x14a130
L_0x14a12e:
    rdxObj = nullptr;

    // 0x14a130..0x14a143
L_0x14a130:
    savedPair[0] = rax;
    savedPair[1] = reinterpret_cast<void*>(rdxObj);
    vtableOfA1 = reinterpret_cast<void*>(saved_rdx);
    releaseFn = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void***>(vtableOfA1)) + 0x18);
    reinterpret_cast<void (*)(void*, void*)>(releaseFn)(vtableOfA1, savedPair);

    // 0x14a149..0x14a152
    rax = a3;
    if (*reinterpret_cast<void**>(a3) == nullptr) goto L_0x14a190;

    // 0x14a154..0x14a190
    sub_14a430(a0->f0, 0u, 0u, 0u);
    std::memcpy(saved16, a3, 16);
    std::memset(a3, 0, 16);
    sub_14abf0(a0->f0, saved16, a2->f30);

    // 0x14a190..0x14a19d
L_0x14a190:
    rax = a3;
    rsi = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a3) + 8);
    if (rsi == nullptr) goto L_0x14a1c8;

    // 0x14a19d..0x14a1a3
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rsi) + 8)) != 0)
        goto L_0x14a1c8;

    // 0x14a1a3..0x14a1b8
    {
        void* vt = *reinterpret_cast<void**>(rsi);
        reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(vt))(rsi);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rsi) + 0xC)) != 0)
        goto L_0x14a1c8;

    // 0x14a1b8..0x14a1c8
    {
        void* vt = *reinterpret_cast<void**>(rsi);
        reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vt) + 8))(rsi);
    }

    // 0x14a1c8..0x14a1e2
L_0x14a1c8:
    {
        void* frameObj = *reinterpret_cast<void**>(frame_f48);
        if (frameObj != nullptr) {
            void* frameFn = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(frameObj) + 8);
            reinterpret_cast<void (*)(void*)>(frameFn)(frame_f48);
        }
    }
    rsi = self;

    // 0x14a1e2..0x14a1f0
    return reinterpret_cast<uintptr_t>(self);
}

} // namespace native::helpers