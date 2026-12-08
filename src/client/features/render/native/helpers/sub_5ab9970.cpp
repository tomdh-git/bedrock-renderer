// LIFT 0x5ab9970 size 0x37b 1.26.62.01 sub_5ab9970
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5ab9970.h"
#include "client/features/render/native/helpers/sub_a77be0.h"
#include "client/features/render/native/helpers/sub_1771500.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include <emmintrin.h>
#include <intrin.h>

extern "C" void* sub_5ab9da0(void* buffer, void* input);
extern "C" void* sub_9bc830(std::uint32_t size);

namespace native::helpers {

static_assert(sizeof(sub_5ab9970_rcx) >= 0x259, "layout");

LIFT_FN(sub_5ab9970, "sub_5ab9970", 0x5ab9970, sub_5ab9970, nullptr);

#if 0
0x5ab999a  call 0x5AB9DA0
0x5ab99d9  call 0xE935700
0x5ab9a06  call qword ptr [0xF99FFA0]
0x5ab9a61  call qword ptr [0xF99FFA0]
0x5ab9b13  call qword ptr [0xF99FFA0]
0x5ab9b29  call qword ptr [0xF99FFA0]
0x5ab9b42  call qword ptr [0xF99FFA0]
0x5ab9bfb  call qword ptr [0xF99FFA0]
0x5ab9c0c  call 0xA77BE0
0x5ab9c1d  call 0x1771500
0x5ab9c37  call qword ptr [0xF99FFA0]
0x5ab9c83  call qword ptr [0xF99FFA0]
0x5ab9c99  call qword ptr [0xF99FFA0]
0x5ab9ca6  call 0x9BC830
0x5ab9cb6  call 0x9BC830
0x5ab9cc6  call 0x9BC830
0x5ab9ce4  call qword ptr [0xF9A8C78]
#endif

void* sub_5ab9970(void* a0, void* a1, void* a2) {
    void* output = a1;
    void* self = a0;
    void* input = a2;
    alignas(16) unsigned char localString[0x30];
    struct SlotPair { void* first; void* second; };
    alignas(16) SlotPair slot;
    void* localPtr38 = nullptr;
    void* localPtr40 = nullptr;
    void* localPtr10 = nullptr;
    void* selfPlus228 = nullptr;
    void* rcxSlot = nullptr;
    void* oldPrev = nullptr;
    void* tx = nullptr;
    void* obj = nullptr;
    void** vt = nullptr;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    std::uint64_t len = 0;
    void* ptr = nullptr;
    void* allocHeader = nullptr;

    // 0x5ab9970..0x5ab9993: basic block 0
    if (reinterpret_cast<sub_5ab9970_rcx*>(self)->f258 == 0) {
        goto L_0x5ab99e6;
    }

    // 0x5ab9993..0x5ab99a9: basic block 1
    (void)sub_5ab9da0(localString, input);
    len = *reinterpret_cast<std::uint64_t*>(localString + 0x18);
    if (len < 0x10) {
        goto L_0x5ab99de;
    }

    // 0x5ab99a9..0x5ab99ba: basic block 2
    ptr = *reinterpret_cast<void**>(localString + 0x00);
    if (len + 1 < 0x1000) {
        native::sub_e935700(reinterpret_cast<std::uint64_t>(ptr), len + 1);
        goto L_0x5ab99de;
    }

    // 0x5ab99ba..0x5ab99cf: basic block 3
    allocHeader = *reinterpret_cast<void**>(reinterpret_cast<char*>(ptr) - 8);
    if (reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(ptr) - 8) - reinterpret_cast<std::uintptr_t>(allocHeader) >= 0x20) {
        goto L_0x5ab9cd1;
    }

    // 0x5ab99cf..0x5ab99de: basic block 4
    native::sub_e935700(reinterpret_cast<std::uint64_t>(allocHeader), len + 0x28);

    // 0x5ab99de..0x5ab99e6: basic block 5
L_0x5ab99de:
    xmm0 = _mm_setzero_si128();
    goto L_0x5ab9c54;

    // 0x5ab99e6..0x5ab9a19: basic block 6
L_0x5ab99e6:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&slot), _mm_setzero_si128());
    obj = native::gameData<void*>(0x1233e1a8);
    vt = *reinterpret_cast<void***>(obj);
    tx = reinterpret_cast<void*(*)(void*, std::uint32_t)>(vt[1])(obj, 0x30);
    if (tx == nullptr) {
        goto L_0x5ab9ca1;
    }

    // 0x5ab9a19..0x5ab9a74: basic block 7
L_0x5ab9a19:
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tx) + 8) = 0x100000001ULL;
    *reinterpret_cast<void**>(tx) = reinterpret_cast<void*>(native::imageBase() + 0xF215850);
    localPtr38 = reinterpret_cast<void*>(reinterpret_cast<char*>(tx) + 0x10);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x10), _mm_setzero_si128());
    localPtr40 = tx;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tx) + 0x1F) = 0;
    obj = native::gameData<void*>(0x1233e1a8);
    vt = *reinterpret_cast<void***>(obj);
    tx = reinterpret_cast<void*(*)(void*, std::uint32_t)>(vt[1])(obj, 0xA8);
    if (tx == nullptr) {
        goto L_0x5ab9cb1;
    }

    // 0x5ab9a74..0x5ab9b04: basic block 8
L_0x5ab9a74:
    *reinterpret_cast<std::uint16_t*>(tx) = 0xFFFF;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tx) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tx) + 0xF) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tx) + 0x18) = 1;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tx) + 0x1C) = 1;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x20), _mm_setzero_si128());
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tx) + 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tx) + 0x38) = 0xF;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tx) + 0x40) = 0;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(tx) + 0x45) = 0;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(tx) + 0x68) = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x70), _mm_setzero_si128());
    {
        std::uint64_t* counter = reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x12862690);
        std::uint64_t prev = _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(counter), 1);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tx) + 0x80) = prev;
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x90), _mm_setzero_si128());
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tx) + 0xA0) = 0xFFFFFFFFu;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(localPtr40) + 0x28) = tx;
    slot.first = localPtr38;
    oldPrev = slot.second;
    slot.second = localPtr40;
    if (oldPrev == nullptr) {
        goto L_0x5ab9b2f;
    }

    // 0x5ab9b04..0x5ab9b2f: basic block 9
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(oldPrev) + 8)) == 0) {
        void* vtable = *reinterpret_cast<void**>(oldPrev);
        reinterpret_cast<void(*)(void*, std::uint32_t)>(*reinterpret_cast<void**>(vtable))(oldPrev, 1);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(oldPrev) + 0xC)) == 0) {
            void* vtable2 = *reinterpret_cast<void**>(oldPrev);
            reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vtable2) + 8))(oldPrev);
        }
    }

    // 0x5ab9b2f..0x5ab9b55: basic block 10
L_0x5ab9b2f:
    obj = native::gameData<void*>(0x1233e1a8);
    vt = *reinterpret_cast<void***>(obj);
    tx = reinterpret_cast<void*(*)(void*, std::uint32_t)>(vt[1])(obj, 0x98);
    if (tx == nullptr) {
        goto L_0x5ab9cc1;
    }

    // 0x5ab9b55..0x5ab9b96: basic block 11
L_0x5ab9b55:
    selfPlus228 = reinterpret_cast<void*>(reinterpret_cast<char*>(self) + 0x228);
    rcxSlot = slot.second;
    if (rcxSlot == nullptr) {
        goto L_0x5ab9b85;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rcxSlot) + 0xC));
    *reinterpret_cast<void**>(tx) = reinterpret_cast<void*>(native::imageBase() + 0xF275CA0);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(tx) + 8) = slot.first;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(tx) + 0x10) = rcxSlot;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rcxSlot) + 0xC));
    goto L_0x5ab9b96;

    // 0x5ab9b85..0x5ab9b96: basic block 12
L_0x5ab9b85:
    *reinterpret_cast<void**>(tx) = reinterpret_cast<void*>(native::imageBase() + 0xF275CA0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 8), _mm_setzero_si128());

    // 0x5ab9b96..0x5ab9c01: basic block 13
L_0x5ab9b96:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x18), _mm_setzero_si128());
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(input));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x58), xmm1);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(tx) + 0x68) = *reinterpret_cast<void**>(reinterpret_cast<char*>(input) + 0x10);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x80), _mm_setzero_si128());
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x70), _mm_setzero_si128());
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<char*>(input) + 0x18));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<char*>(input) + 0x28));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x80), xmm1);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x70), xmm0);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(input) + 0x28) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(input) + 0x30) = 0xF;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(input) + 0x18) = 0;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(tx) + 0x90) = selfPlus228;
    if (rcxSlot != nullptr && _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rcxSlot) + 0xC)) == 0) {
        void* vtable = *reinterpret_cast<void**>(rcxSlot);
        reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8))(rcxSlot);
    }

    // 0x5ab9c01..0x5ab9c3d: basic block 14
L_0x5ab9c01:
    localPtr10 = tx;
    sub_a77be0(self, &slot);
    sub_1771500(self, &slot, &localPtr10);
    if (localPtr10 != nullptr) {
        void* vtable = *reinterpret_cast<void**>(localPtr10);
        reinterpret_cast<void(*)(void*, std::uint32_t)>(*reinterpret_cast<void**>(vtable))(localPtr10, 1);
    }

    // 0x5ab9c3d..0x5ab9c57: basic block 15
L_0x5ab9c3d:
    if (slot.first == nullptr) {
        goto L_0x5ab9c65;
    }
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(reinterpret_cast<char*>(slot.first) + 0x10));
    _InterlockedExchange8(reinterpret_cast<char*>(reinterpret_cast<char*>(slot.first) + 0x12), 1);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&slot));

    // 0x5ab9c54..0x5ab9c57: basic block 16
L_0x5ab9c54:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output), xmm0);
    goto L_0x5ab9c57;

    // 0x5ab9c65..0x5ab9ca1: basic block 17
L_0x5ab9c65:
    xmm0 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output), xmm0);
    oldPrev = slot.second;
    if (oldPrev == nullptr) {
        goto L_0x5ab9c57;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(oldPrev) + 8)) == 0) {
        void* vtable = *reinterpret_cast<void**>(oldPrev);
        reinterpret_cast<void(*)(void*, std::uint32_t)>(*reinterpret_cast<void**>(vtable))(oldPrev, 1);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(oldPrev) + 0xC)) == 0) {
            void* vtable2 = *reinterpret_cast<void**>(oldPrev);
            reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vtable2) + 8))(oldPrev);
        }
    }

    // 0x5ab9c57..0x5ab9c65: basic block 18
L_0x5ab9c57:
    return output;

    // 0x5ab9ca1..0x5ab9cb1: basic block 19
L_0x5ab9ca1:
    (void)sub_9bc830(0x30);
    goto L_0x5ab9a19;

    // 0x5ab9cb1..0x5ab9cc1: basic block 20
L_0x5ab9cb1:
    (void)sub_9bc830(0xA8);
    goto L_0x5ab9a74;

    // 0x5ab9cc1..0x5ab9cd1: basic block 21
L_0x5ab9cc1:
    (void)sub_9bc830(0x98);
    goto L_0x5ab9b55;

    // 0x5ab9cd1..0x5ab9ceb: basic block 22
L_0x5ab9cd1:
    {
        using ExceptionFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        native::gameData<ExceptionFn>(0xf9a8c78)(0, 0, 0, 0);
    }
    return output;
}

} // namespace native::helpers
