// LIFT 0x6619c20 size 0x1f4 1.26.62.01 sub_6619c20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6619c20.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6619c20, "sub_6619c20", 0x6619c20, sub_6619c20, nullptr);

namespace {

enum : std::uint32_t {
    kParamsVtableRva = 0xF478950u,
    kThrowVtableRva  = 0xF08E738u,
    kThrowInfoRva    = 0xFB3B080u,
};

// 0x38-byte parameter block handed to the frame builder submission call.
struct sub_6619c20_visualParams {
    void* vtable;                 // +0x00
    std::uint64_t packedSize;     // +0x08
    std::uint32_t flags;          // +0x10
    std::uint8_t scratch[0x24];   // +0x14..+0x37
};

struct sub_6619c20_exceptionObject {
    void* vtable;                 // +0x00
    std::uint64_t zero0;          // +0x08
    std::uint64_t zero1;          // +0x10
};

static_assert(offsetof(sub_6619c20_visualParams, vtable) == 0x00, "params vtable");
static_assert(offsetof(sub_6619c20_visualParams, packedSize) == 0x08, "params size");
static_assert(offsetof(sub_6619c20_visualParams, flags) == 0x10, "params flags");
static_assert(sizeof(sub_6619c20_visualParams) == 0x38, "params sizeof");
static_assert(offsetof(sub_6619c20_exceptionObject, vtable) == 0x00, "ex vtable");

template <typename Fn, typename... Args>
inline void guarded_vcall(void* fnPtr, Args... args) {
    reinterpret_cast<Fn>(fnPtr)(args...);
}

// 0x6619cfc..0x6619d2a, 0x6619d33..0x6619d61, 0x6619d7f.., 0x6619db6..
static void releaseRefcounted(sub_6619c20_refcounted* res) {
    if (res == nullptr) return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&res->strongRefCount)) != 0) return;
    guarded_vcall<void(__fastcall*)(void*)>(reinterpret_cast<void**>(res->vtable)[0], res);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&res->weakRefCount)) == 0) {
        guarded_vcall<void(__fastcall*)(void*)>(reinterpret_cast<void**>(res->vtable)[1], res);
    }
}

} // namespace

uintptr_t sub_6619c20(void* self, std::uint32_t width, std::uint32_t height) {
    auto* thisPtr = static_cast<sub_6619c20_rcx*>(self);

    // 0x6619c20..0x6619c3b
    if (width < 0x10000u) {
        // 0x6619c41..0x6619c49
        thisPtr->width = static_cast<std::uint16_t>(width);

        // 0x6619c50..0x6619c57
        if (height < 0x10000u) {
            // 0x6619c5d
            thisPtr->height = static_cast<std::uint16_t>(height);

            // 0x6619c64..0x6619c7b
            bool noFlags = (thisPtr->flags == 0);
            void* notifyFn = reinterpret_cast<void**>(thisPtr->vtable)[0x54];
            guarded_vcall<void(__fastcall*)(void*, bool)>(notifyFn, thisPtr, noFlags);

            // 0x6619c81..0x6619c95
            auto* rs = static_cast<sub_6619c20_renderState*>(thisPtr->renderState);
            rs->width = width;
            rs->height = height;
            sub_6619c20_frameBuilder* frameBuilder = rs->frameBuilderPtr;
            std::uint32_t stateFlags = rs->stateFlags;

            // 0x6619c9d..0x6619cac
            sub_6619c20_visualParams params;
            std::memcpy(&params.packedSize, reinterpret_cast<char*>(rs) + 0x28, sizeof(params.packedSize));
            params.vtable = reinterpret_cast<void*>(native::imageBase() + kParamsVtableRva);
            params.flags = stateFlags;
            void* owner = static_cast<void*>(&params);

            // 0x6619cb0..0x6619ccb
            void* encoder = frameBuilder->encoder;
            auto queryFn = reinterpret_cast<void*(__fastcall*)(void*)>(native::imageBase() + 0xABD50);
            void* queryResult = queryFn(encoder);
            if (queryResult != nullptr) {
                auto submitFn = reinterpret_cast<void(__fastcall*)(void*, void*)>(native::imageBase() + 0x5F6920);
                submitFn(queryResult, static_cast<void*>(&params));
            }

            // 0x6619ccc..0x6619ce6
            if (owner != nullptr) {
                bool heapAllocated = (owner != static_cast<void*>(&params));
                void* releaseFn = reinterpret_cast<void**>(*reinterpret_cast<void**>(owner))[4];
                guarded_vcall<void(__fastcall*)(void*, bool)>(releaseFn, owner, heapAllocated);
            }

            // 0x6619cec..0x6619d63
            if (thisPtr->resource2Active == 1) {
                releaseRefcounted(static_cast<sub_6619c20_refcounted*>(thisPtr->resource2));
                releaseRefcounted(static_cast<sub_6619c20_refcounted*>(thisPtr->resource1));
                thisPtr->resource2Active = 0;
            }

            // 0x6619d6a..0x6619de1
            if (thisPtr->resource4Active == 1) {
                releaseRefcounted(static_cast<sub_6619c20_refcounted*>(thisPtr->resource4));
                releaseRefcounted(static_cast<sub_6619c20_refcounted*>(thisPtr->resource3));
                thisPtr->resource4Active = 0;
            }

            // 0x6619de8..0x6619df0
            return 0;
        }
    }

    // 0x6619df1..0x6619e13: unsupported size, throw the same exception object
    sub_6619c20_exceptionObject exception;
    exception.zero0 = 0;
    exception.zero1 = 0;
    exception.vtable = reinterpret_cast<void*>(native::imageBase() + kThrowVtableRva);
    auto throwFn = reinterpret_cast<void(__fastcall*)(void*, void*)>(native::imageBase() + 0xEEC6D80);
    throwFn(static_cast<void*>(&exception), reinterpret_cast<void*>(native::imageBase() + kThrowInfoRva));
    return 0;
}

} // namespace native::helpers
