// LIFT 0x675b8a0 size 0x26b 1.26.62.01 sub_675b8a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675b8a0.h"


// Layout assertions for liftcheck
static_assert(sizeof(native::helpers::FrameGraphNode) >= 0xd8, "FrameGraphNode layout");
static_assert(sizeof(native::helpers::FrameGraphNodeConst) >= 0xd8, "FrameGraphNodeConst layout");
static_assert(offsetof(native::helpers::FrameGraphNode, refCount) == 0x8, "FrameGraphNode refCount offset");
static_assert(offsetof(native::helpers::FrameGraphNode, ssLen) == 0x28, "FrameGraphNode ssLen offset");
static_assert(offsetof(native::helpers::FrameGraphNode, ssCap) == 0x40, "FrameGraphNode ssCap offset");

namespace native::helpers {

LIFT_FN(sub_675b8a0, "sub_675b8a0", 0x675b8a0, sub_675b8a0, nullptr);

#if 0
0x675b8e4  call qword ptr [0xF99FFA0]
0x675b8fa  call qword ptr [0xF99FFA0]
0x675b952  call 0xE935700
0x675bb04  call qword ptr [0xF9A8C78]
#endif

extern "C" void sub_e935700(void* ptr, std::uint64_t size);

FrameGraphNode* sub_675b8a0(FrameGraphNode* dest, FrameGraphNodeConst* src) {
    std::uint32_t* srcRefCount = src->refCount;
    if (srcRefCount == nullptr) {
        srcRefCount = nullptr; // L_0x675b8c0: xor eax,eax
    } else {
        // 0x675b8b6..0x675b8c0
        _InterlockedIncrement(reinterpret_cast<long*>(srcRefCount + 2)); // [rax+8] weak +1
        srcRefCount = src->refCount;
    }

    // 0x675b8c2..0x675b8d5
    dest->vtable = src->vtable;
    std::uint32_t* oldDestRefCount = dest->refCount;
    dest->refCount = srcRefCount;
    if (oldDestRefCount != nullptr) {
        // 0x675b8d5..0x675b8db
        long weakAfter = _InterlockedDecrement(reinterpret_cast<long*>(oldDestRefCount + 2)); // [rbx+8] weak -1
        if (weakAfter == 0) {
            // 0x675b8db..0x675b8ea
            void** vtable = *reinterpret_cast<void***>(oldDestRefCount);
            using ReleaseFn = void(*)(void*);
            ReleaseFn release = reinterpret_cast<ReleaseFn>(vtable[0]);
            release(oldDestRefCount);
            // 0x675b8ea..0x675b8ee
            long strongAfter = _InterlockedDecrement(reinterpret_cast<long*>(oldDestRefCount + 3)); // [rbx+0xC] strong -1
            if (strongAfter == 0) {
                // 0x675b8f0..0x675b900
                void** vtable2 = *reinterpret_cast<void***>(oldDestRefCount);
                using DeleteFn = void(*)(void*);
                DeleteFn deleteFn = reinterpret_cast<DeleteFn>(vtable2[1]);
                deleteFn(oldDestRefCount);
            }
        }
    }

    // 0x675b900..0x675b915
    dest->data2 = src->data2;
    dest->data1[0] = src->data1[0];
    dest->data1[1] = src->data1[1];
    if (dest == reinterpret_cast<FrameGraphNode*>(src)) {
        goto COPY_FLOATS;
    }

    // 0x675b915..0x675b923
    {
        std::uint64_t destCap = dest->ssCap;
        if (destCap >= 0x10) {
            // 0x675b923..0x675b933 / 0x675b933..0x675b94f
            void* heapPtr = reinterpret_cast<void*>(dest->ssLen); // *(&dest->ssLen) low 8 bytes
            std::uint64_t newSize = destCap + 1;
            if (newSize < 0x1000) {
                // 0x675b952
                sub_e935700(heapPtr, newSize);
            } else {
                std::uint64_t allocHeader = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(heapPtr) - 8);
                char* headerPtr = reinterpret_cast<char*>(heapPtr) - 8;
                std::uint64_t diff = reinterpret_cast<std::uint64_t>(headerPtr) - allocHeader;
                if (diff >= 0x20) {
                    goto ABORT_PATH;
                }
                std::uint64_t freeSize = destCap + 0x28;
                void* freePtr = reinterpret_cast<void*>(allocHeader);
                sub_e935700(freePtr, freeSize);
            }
        }
        // 0x675b957..0x675b991
        const char* srcStrBuf = reinterpret_cast<const char*>(&src->ssLen);
        dest->ssPtr = 0;
        dest->ssCap = 0xF;
        dest->ssLen = 0;
        *reinterpret_cast<__m128i*>(&dest->ssLen) = *reinterpret_cast<const __m128i*>(srcStrBuf);
        *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&dest->ssLen) + 0x10) =
            *reinterpret_cast<const __m128i*>(srcStrBuf + 0x10);
        src->ssPtr = 0;
        src->ssCap = 0xF;
        src->ssLen = 0;
    }

    // 0x675b991..0x675bae6
COPY_FLOATS:;
    dest->flags2 = src->flags2;
    dest->flags1 = src->flags1;
    dest->flags3 = src->flags3;

    dest->matRow0[0] = src->matRow0[0];
    dest->matRow0[1] = src->matRow0[1];
    dest->matRow1[0] = src->matRow1[0];
    dest->matRow1[1] = src->matRow1[1];
    dest->matRow2[0] = src->matRow2[0];
    dest->matRow2[1] = src->matRow2[1];
    // 0x675b9b2..0x675b9bc: movups [rsi+0x7E], xmm3 (16 bytes)
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(dest) + 0x7E) =
        *reinterpret_cast<const __m128i*>(reinterpret_cast<const char*>(src) + 0x7E);

    dest->param0 = src->param0;
    dest->param1 = src->param1;
    dest->param2 = src->param2;
    dest->param3 = src->param3;
    dest->param4 = src->param4;
    dest->param5 = src->param5;
    dest->param6 = src->param6;
    dest->param7 = src->param7;
    dest->param8 = src->param8;
    dest->param9 = src->param9;
    dest->param10 = src->param10;
    dest->param11 = src->param11;
    dest->param12 = src->param12;
    dest->param13 = src->param13;
    dest->param14 = src->param14;
    dest->param15 = src->param15;
    dest->param16 = src->param16;
    dest->param17 = src->param17;

    // 0x675bae6..0x675baf0
    return dest;

    // 0x675baf1..0x675bb0b (abort path)
ABORT_PATH:;
    using AbortFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    native::gameData<AbortFn>(0xF9A8C78)(0, 0, 0, 0);
    return dest;
}

} // namespace native::helpers