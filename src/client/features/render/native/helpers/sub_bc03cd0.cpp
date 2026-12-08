// LIFT 0xbc03cd0 size 0x107 1.26.62.01 sub_bc03cd0
#include <cstdint>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc03cd0.h"
#include "client/features/render/native/helpers/sub_56c9740.h"


namespace native::helpers {

LIFT_FN(sub_bc03cd0, "sub_bc03cd0", 0xbc03cd0, sub_bc03cd0, nullptr);

#if 0
0xbc03cf9  call qword ptr [0xF99FFA0]
0xbc03d4d  call 0xE935700
0xbc03d64  call 0x56C9740
0xbc03d9e  call 0xE935700
0xbc03dd0  call qword ptr [0xF9A8C78]
#endif

static_assert(offsetof(sub_bc03cd0_rcx, vtablePtr) == 0x368,
    "sub_bc03cd0 rcx+0x368 vtablePtr offset");

void sub_bc03cd0(void* self) {
    auto* const thisObj = static_cast<sub_bc03cd0_rcx*>(self);

    // 0xbc03cd0..0xbc03cff
    void* vtablePtr = thisObj->vtablePtr;
    if (vtablePtr != nullptr) {
        uint8_t dl = static_cast<uint8_t>(
            vtablePtr != reinterpret_cast<void*>(&thisObj->field330));
        void** vtable = *reinterpret_cast<void***>(vtablePtr);
        void* slotFn = vtable[4];
        reinterpret_cast<void(*)(void*, uint8_t)>(slotFn)(vtablePtr, dl);
        thisObj->vtablePtr = nullptr;
    }

    uint64_t len = 0;
    void* stringPtr = nullptr;
    uintptr_t newLen = 0;

    // 0xbc03d0a..0xbc03d58
    if (thisObj->flag328 == 1) {
        auto* buffer = reinterpret_cast<sub_bc03cd0_rdi*>(&thisObj->bufferFlag);
        void* bufferStart = buffer->bufferPtr[0];
        if (bufferStart != nullptr) {
            uintptr_t bufferEnd = thisObj->bufferEnd;
            uintptr_t diff = bufferEnd - reinterpret_cast<uintptr_t>(bufferStart);
            if (diff < 0x1000) {
                sub_e935700(bufferStart, diff);
            } else {
                uintptr_t* allocHeader = *reinterpret_cast<uintptr_t**>(
                    reinterpret_cast<uintptr_t>(bufferStart) - 8);
                uintptr_t adjustedPtr = reinterpret_cast<uintptr_t>(bufferStart) - 8;
                uintptr_t headerDiff = adjustedPtr - reinterpret_cast<uintptr_t>(allocHeader);
                if (headerDiff >= 0x20) {
                    goto L_0xbc03dbd;
                }
                diff |= 0x27u;
                uintptr_t rcxVal = reinterpret_cast<uintptr_t>(allocHeader);
                sub_e935700(reinterpret_cast<void*>(rcxVal), diff);
            }
            buffer->bufferPtr[0] = nullptr;
            buffer->bufferPtr[1] = nullptr;
            buffer->field10 = 0;
        }
    }

    // 0xbc03d60..0xbc03da3
    sub_56c9740(&thisObj->field20);
    len = thisObj->length;
    if (len < 0x10) {
        goto L_0xbc03da3;
    }

    stringPtr = thisObj->stringData;
    newLen = len + 1;
    if (newLen < 0x1000) {
        sub_e935700(stringPtr, newLen);
    } else {
        uintptr_t* stringAllocHeader = *reinterpret_cast<uintptr_t**>(
            reinterpret_cast<uintptr_t>(stringPtr) - 8);
        uintptr_t stringAdjustedPtr = reinterpret_cast<uintptr_t>(stringPtr) - 8;
        uintptr_t stringHeaderDiff = stringAdjustedPtr - reinterpret_cast<uintptr_t>(stringAllocHeader);
        if (stringHeaderDiff >= 0x20) {
            goto L_0xbc03dbd;
        }
        newLen += 0x28;
        uintptr_t rcxVal2 = reinterpret_cast<uintptr_t>(stringAllocHeader);
        sub_e935700(reinterpret_cast<void*>(rcxVal2), newLen);
    }

    L_0xbc03da3:;
    thisObj->field10 = 0;
    thisObj->length = 0xF;
    *reinterpret_cast<uint8_t*>(thisObj) = 0;
    return;

    L_0xbc03dbd:;
    using FnType = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
    FnType fatalFn = ::native::gameData<FnType>(0xF9A8C78);
    fatalFn(0, 0, 0, 0);
}

} // namespace native::helpers
