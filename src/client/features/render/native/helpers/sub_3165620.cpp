// LIFT 0x3165620 size 0x137 1.26.62.01 sub_3165620
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_3165620.h"


namespace native::helpers {

LIFT_FN(sub_3165620, "sub_3165620", 0x3165620, sub_3165620, nullptr);

extern "C" uintptr_t sub_9b8d610(void* container, const std::uint16_t* key);

static void call_e938cb0(void* p) { reinterpret_cast<void(*)(void*)>(native::imageBase() + 0xE938CB0)(p); }
static void call_e938d70(void* p) { reinterpret_cast<void(*)(void*)>(native::imageBase() + 0xE938D70)(p); }

static std::uint32_t& g_guard()     { return native::gameData<std::uint32_t>(0x1294A594); }
static std::uint32_t& g_tlsIndex()  { return native::gameData<std::uint32_t>(0x128767C8); }
static std::uint16_t& g_slotIndex() { return native::gameData<std::uint16_t>(0x1294A590); }
static volatile std::uint16_t& g_counter() { return native::gameData<volatile std::uint16_t>(0x128E97DC); }

static std::int32_t tlsEpoch() {
    const std::uint32_t index = g_tlsIndex();
    std::uint8_t* const teb = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
    std::uint8_t* const slot = *reinterpret_cast<std::uint8_t**>(teb + static_cast<std::uintptr_t>(index) * 8);
    return reinterpret_cast<const sub_3165620_rdx*>(slot)->tlsEpoch;
}

static_assert(offsetof(sub_3165620_rcx, containerAt68) == 0x68, "sub_3165620 rcx+0x68 field");
static_assert(sizeof(sub_3165620_rcx) >= 0x70, "sub_3165620 rcx sizeof lower bound");
static_assert(offsetof(sub_3165620_rdx, tlsEpoch) == 0x04, "sub_3165620 rdx+0x04 field");
static_assert(sizeof(sub_3165620_rdx) >= 0x08, "sub_3165620 rdx sizeof lower bound");
static_assert(offsetof(sub_3165620_rsp, keyFirst) == 0x24, "sub_3165620 rsp+0x24 field");
static_assert(offsetof(sub_3165620_rsp, keySecond) == 0x26, "sub_3165620 rsp+0x26 field");
static_assert(sizeof(sub_3165620_rsp) >= 0x28, "sub_3165620 rsp sizeof lower bound");

#if 0
0x316565f  call 0x9B8D610
0x31656a9  call 0x9B8D610
0x31656d0  call 0xE938CB0
0x3165700  call 0xE938D70
0x316571a  call 0xE938CB0
0x316574a  call 0xE938D70
#endif

uintptr_t sub_3165620(void* self) {
    sub_3165620_rcx* const a0 = static_cast<sub_3165620_rcx*>(self);
    sub_3165620_rsp stackKeys;
    std::uintptr_t rax = 0;
    std::uintptr_t container = 0;
    std::uint16_t oldCounter = 0;

    container = reinterpret_cast<std::uintptr_t>(a0) + 8;
    if (static_cast<std::int32_t>(g_guard()) > tlsEpoch()) goto L_0x31656c3;

L_0x316564e:;
    stackKeys.keyFirst = g_slotIndex();
    rax = sub_9b8d610(reinterpret_cast<void*>(container), &stackKeys.keyFirst);
    if (rax == 0) goto L_0x316566f;
    goto L_0x3165669;

L_0x3165669:;
    rax += 8;
    goto L_0x31656bc;

L_0x316566f:;
    container = reinterpret_cast<std::uintptr_t>(a0->containerAt68) + 0x30;
    if (static_cast<std::int32_t>(g_guard()) > tlsEpoch()) goto L_0x316570d;

L_0x3165698:;
    stackKeys.keySecond = g_slotIndex();
    rax = sub_9b8d610(reinterpret_cast<void*>(container), &stackKeys.keySecond);
    {
        const std::uintptr_t result = rax;
        rax += 8;
        if (result == 0) rax = result;
    }

L_0x31656bc:;
    return rax;

L_0x31656c3:;
    call_e938cb0(reinterpret_cast<void*>(&g_guard()));
    if (g_guard() != 0xFFFFFFFFu) goto L_0x316564e;

L_0x31656e5:;
    oldCounter = static_cast<std::uint16_t>(
        _InterlockedExchangeAdd16(reinterpret_cast<volatile short*>(&g_counter()), 1));
    g_slotIndex() = oldCounter;
    call_e938d70(reinterpret_cast<void*>(&g_guard()));
    goto L_0x316564e;

L_0x316570d:;
    call_e938cb0(reinterpret_cast<void*>(&g_guard()));
    if (g_guard() != 0xFFFFFFFFu) goto L_0x3165698;

L_0x316572f:;
    oldCounter = static_cast<std::uint16_t>(
        _InterlockedExchangeAdd16(reinterpret_cast<volatile short*>(&g_counter()), 1));
    g_slotIndex() = oldCounter;
    call_e938d70(reinterpret_cast<void*>(&g_guard()));
    goto L_0x3165698;
}

} // namespace native::helpers
