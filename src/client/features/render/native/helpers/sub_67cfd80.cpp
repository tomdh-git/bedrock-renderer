// LIFT 0x67cfd80 size 0x4f0 1.26.62.01 sub_67cfd80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67cfd80.h"
#include "client/features/render/native/helpers/sub_aa710.h"
#include "client/features/render/native/helpers/sub_567cf50.h"
#include "client/features/render/native/helpers/sub_567d280.h"
#include "client/features/render/native/helpers/sub_567d9f0.h"
#include "client/features/render/native/helpers/sub_567db00.h"
#include "client/features/render/native/helpers/sub_567e2b0.h"
#include "client/features/render/native/helpers/sub_67d0420.h"
#include "client/features/render/native/bgfx/sub_bcbf730.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"


#if 0
0x67cfdc0  call qword ptr [0xF99FFA0]
0x67cfdd3  call 0xEEC59F0
0x67cfee7  call 0x567D280
0x67cff40  call 0x58F330
0x67cff4c  call 0x567CF50
0x67cff5c  call 0x567D9F0
0x67cff6f  call 0x567D280
0x67cffe8  call 0xAA710
0x67d0008  call 0x67D0420
0x67d0016  call 0x567E2B0
0x67d0027  call 0x567E2B0
0x67d0045  call 0xBCBF730
0x67d0052  call 0x82BE0
0x67d005b  call 0x82BE0
0x67d0090  call qword ptr [0xF99FFA0]
0x67d00a6  call qword ptr [0xF99FFA0]
0x67d00c7  call qword ptr [0xF99FFA0]
0x67d00dd  call qword ptr [0xF99FFA0]
0x67d00e7  call 0x82BE0
0x67d011f  call qword ptr [0xF99FFA0]
0x67d017d  call qword ptr [0xF99FFA0]
0x67d0194  call qword ptr [0xF99FFA0]
0x67d01cb  call 0xEEC5A10
0x67d01e0  call qword ptr [0xF99FFA0]
0x67d0201  call 0x9BC830
0x67d0211  call 0xEEC5A00
0x67d0227  call 0xEEC5A00
0x67d0234  call 0xE938CB0
0x67d024d  call 0x567DB00
0x67d025a  call 0xE935740
0x67d0266  call 0xE938D70
#endif

namespace native::helpers {
namespace {

Boundary<void, void*> sub_82be0("sub_82be0");
Boundary<void, void*, void*, void*> sub_58f330("sub_58f330");
Boundary<void, std::uint32_t> sub_9bc830("sub_9bc830");
Boundary<void, void*> sub_e935740("sub_e935740");
Boundary<void, void*> sub_e938cb0("sub_e938cb0");
Boundary<void, void*> sub_e938d70("sub_e938d70");

constexpr std::uintptr_t kTagAllocatorSlot = 0x1233E1B0;
constexpr std::uintptr_t kAllocatorSlot = 0x1233E1A8;
constexpr std::uintptr_t kFnValueRva = 0xF09AA70;
constexpr std::uintptr_t kStaticObjRva = 0x129CA568;
constexpr std::uintptr_t kStaticDtorRva = 0x567DBA0;
constexpr std::uintptr_t kStaticGuardRva = 0x129CA5E0;
constexpr std::uintptr_t kTlsIndexRva = 0x128767C8;

using TagFn = std::uint8_t (__fastcall*)(void*, std::uint8_t);
using AllocFn = void* (__fastcall*)(void*, std::uint32_t);
using DisposeFn = void (__fastcall*)(void*);

std::uint8_t setAllocatorTag(std::uint8_t tag) {
    void* allocator = *reinterpret_cast<void**>(native::imageBase() + kTagAllocatorSlot);
    void** vtable = *reinterpret_cast<void***>(allocator);
    return reinterpret_cast<TagFn>(vtable[2])(allocator, tag);
}

void* allocateBlock(std::uint32_t bytes) {
    void* allocator = *reinterpret_cast<void**>(native::imageBase() + kAllocatorSlot);
    void** vtable = *reinterpret_cast<void***>(allocator);
    return reinterpret_cast<AllocFn>(vtable[1])(allocator, bytes);
}

void releaseSharedControl(void* control) {
    if (control == nullptr) return;
    auto* c = static_cast<std::uint8_t*>(control);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(c + 0x08)) == 0) {
        void** vtable = *reinterpret_cast<void***>(c);
        reinterpret_cast<DisposeFn>(vtable[0])(c);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(c + 0x0C)) == 0)
            reinterpret_cast<DisposeFn>(vtable[1])(c);
    }
}

} // namespace

LIFT_FN(sub_67cfd80, "sub_67cfd80", 0x67cfd80, sub_67cfd80, nullptr);

void* sub_67cfd80(void* self, void* out, void* key, void* loader,
                  const void* arg5, const void* arg6) {
    auto* cache = static_cast<ResourceCache*>(self);
    auto* outPair = static_cast<void**>(out);
    auto* keyValue = static_cast<CacheKey*>(key);

    alignas(16) std::uint8_t aa710_out[0x40] = {};
    alignas(16) std::uint8_t map_out2[0x80] = {};
    alignas(16) std::uint8_t ctx_out[0x40] = {};
    alignas(16) std::uint8_t tmp16[16] = {};
    alignas(16) std::uint8_t nameCopy[16] = {};
    void* outResource[2] = {nullptr, nullptr};

    // function-scope variables that may be skipped by goto
    std::uint64_t fnv = 0;
    std::uint64_t lo = 0;
    std::uint64_t index = 0;
    std::uint64_t bucketOffset = 0;
    CacheEntry* sentinel = nullptr;
    CacheEntry* first = nullptr;
    std::uint8_t* bucket = nullptr;
    CacheEntry* bucketHead = nullptr;
    std::uint64_t hi = 0;
    bool stale = false;
    CacheEntry* foundNode = nullptr;
    const std::uint8_t* keyBytes = nullptr;
    helpers::sub_567d280_rdx inserted2{};
    void* holderPtr = nullptr;

    volatile std::int64_t frameCookie = -2;
    (void)frameCookie;
    const std::uint8_t savedTag = setAllocatorTag(0x30);
    const int lockResult = native::sub_eec59f0(
        reinterpret_cast<struct _Mtx*>(cache->mutex));
    auto raiseError = &native::sub_eec5a00;
    auto* mutexCount = reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(cache) + 0xE4);
    CacheEntry* entry = nullptr;
    void* rbxValue = nullptr;
    void* savedMutexArg = cache->mutex;
    std::uint8_t reloaded = savedTag;

    do {
        bool runStatic = false;

        if (lockResult != 0) {
            raiseError(5);
            *mutexCount = 0x7FFFFFFE;
            raiseError(6);
            entry = reinterpret_cast<CacheEntry*>(cache->mutex);
            rbxValue = key;
            runStatic = true;
            goto SharedTail;
        }

        savedMutexArg = cache->mutex;
        if (*mutexCount == 0x7FFFFFFF) {
            *mutexCount = 0x7FFFFFFE;
            raiseError(6);
            entry = reinterpret_cast<CacheEntry*>(cache->mutex);
            rbxValue = key;
            runStatic = true;
            goto SharedTail;
        }

        // Stale set search (0x67cfe95..0x67cfed8)
        {
            fnv = 0xCBF29CE484222325ULL;
            keyBytes = reinterpret_cast<const std::uint8_t*>(key);
            for (int i = 8; i < 16; ++i) {
                fnv ^= *(keyBytes + i);
                fnv *= 0x100000001B3ULL;
            }
            lo = keyValue->lo;
            index = (lo << 6) + (lo >> 2) + 0x9E3779B9ULL + fnv;
            index ^= lo;
            index &= cache->stale.mask;
            bucketOffset = index << 4;
            sentinel = reinterpret_cast<CacheEntry*>(cache->stale.endNode);
            bucket = reinterpret_cast<std::uint8_t*>(cache->stale.buckets) + bucketOffset;
            first = *reinterpret_cast<CacheEntry**>(bucket + 8);
            bucketHead = *reinterpret_cast<CacheEntry**>(bucket);
            hi = keyValue->hi;

            stale = false;
            foundNode = nullptr;
            if (first != sentinel) {
                CacheEntry* node = first;
                for (;;) {
                    if (node->key0 == lo) {
                        if (node->key1 == hi) {
                            stale = true;
                            foundNode = node;
                            break;
                        }
                    }
                    if (node == bucketHead) break;
                    node = node->next;
                }
                if (stale && foundNode == sentinel) {
                    stale = false;
                    foundNode = nullptr;
                }
            }
        }

        reloaded = 0;

        if (stale) {
            helpers::sub_567d280_rdx inserted{};
            helpers::sub_567d280(cache, &inserted,
                reinterpret_cast<helpers::sub_567d280_r8*>(keyValue));
            CacheEntry* oldEntry = reinterpret_cast<CacheEntry*>(inserted.node);

            void* retiredEnd = cache->retiredEnd;
            if (retiredEnd == cache->retiredCap) {
                sub_58f330(&cache->retiredBegin, retiredEnd, &oldEntry->holder);
            } else {
                *reinterpret_cast<std::uint64_t*>(retiredEnd) = 0;
                *reinterpret_cast<std::uint64_t*>(
                    static_cast<std::uint8_t*>(retiredEnd) + 8) = 0;
                void* control = oldEntry->holderControl;
                if (control != nullptr)
                    _InterlockedIncrement(
                        reinterpret_cast<volatile long*>(
                            static_cast<std::uint8_t*>(control) + 8));
                *reinterpret_cast<void**>(retiredEnd) = oldEntry->holder;
                *reinterpret_cast<void**>(
                    static_cast<std::uint8_t*>(retiredEnd) + 8) =
                    oldEntry->holderControl;
                cache->retiredEnd =
                    static_cast<std::uint8_t*>(retiredEnd) + 0x10;
            }

            helpers::sub_567cf50(cache, keyValue, oldEntry);
            if (foundNode != nullptr)
                helpers::sub_567d9f0(&cache->stale, foundNode);
            reloaded = 1;
        }

        inserted2 = helpers::sub_567d280_rdx{};
        helpers::sub_567d280(cache, &inserted2,
            reinterpret_cast<helpers::sub_567d280_r8*>(keyValue));
        entry = reinterpret_cast<CacheEntry*>(inserted2.node);
        holderPtr = entry->holder;
        if (holderPtr == nullptr) {
            void* block = allocateBlock(0x20);
            if (block == nullptr) {
                sub_9bc830(0x20);
            }
            *reinterpret_cast<std::uint64_t*>(
                static_cast<std::uint8_t*>(block) + 8) = 0x100000001ULL;
            *reinterpret_cast<void**>(block) =
                reinterpret_cast<void*>(native::imageBase() + kFnValueRva);
            std::memset(static_cast<std::uint8_t*>(block) + 0x10, 0, 0x10);
            entry->holder = static_cast<std::uint8_t*>(block) + 0x10;
            void* oldControl = entry->holderControl;
            entry->holderControl = block;
            if (oldControl != nullptr)
                releaseSharedControl(oldControl);
            entry->used = 1;
            holderPtr = entry->holder;
            if (holderPtr == nullptr) {
                goto L_outPairZero;
            }
        } else {
            entry->used = 1;
        }

        rbxValue = (holderPtr != nullptr)
            ? *reinterpret_cast<void**>(holderPtr) : nullptr;
        if (rbxValue != nullptr) {
            const std::uint32_t guard = native::gameData<std::uint32_t>(kStaticGuardRva);
            const std::uint32_t tlsIndex = native::gameData<std::uint32_t>(kTlsIndexRva);
            const std::uintptr_t teb = __readgsqword(0x58);
            const std::uintptr_t tls = *reinterpret_cast<const std::uintptr_t*>(
                teb + static_cast<std::uintptr_t>(tlsIndex) * 8);
            if (static_cast<std::int32_t>(guard) >
                static_cast<std::int32_t>(*reinterpret_cast<const std::uint32_t*>(tls + 4)))
                runStatic = true;
        }

    SharedTail:;
        if (runStatic) {
            sub_e938cb0(
                reinterpret_cast<void*>(native::imageBase() + kStaticGuardRva));
            if (native::gameData<std::uint32_t>(kStaticGuardRva) !=
                0xFFFFFFFFu) {
                goto ChainRecheck;
            }
            sub_567db00(reinterpret_cast<helpers::sub_567db00_rcx*>(
                native::imageBase() + kStaticObjRva));
            sub_e935740(
                reinterpret_cast<void*>(native::imageBase() + kStaticDtorRva));
            sub_e938d70(
                reinterpret_cast<void*>(native::imageBase() + kStaticGuardRva));
        }

    ChainRecheck:;
        if (rbxValue != nullptr &&
            *reinterpret_cast<std::uint8_t*>(
                reinterpret_cast<std::uint8_t*>(rbxValue) + 0x10) != 0)
            goto L_outPairZero;
        goto L_loadResource;

    L_outPairZero:;
        outPair[0] = nullptr;
        outPair[1] = nullptr;
        goto L_setOut;

    L_loadResource:;
        std::memcpy(nameCopy, arg5, 16);

        sub_aa710(aa710_out, const_cast<void*>(arg6));

        sub_67d0420(ctx_out, nameCopy,
            reinterpret_cast<std::uint64_t>(aa710_out), nullptr);

        sub_567e2b0(tmp16, ctx_out);
        sub_567e2b0(map_out2, tmp16);

        *reinterpret_cast<std::uint8_t*>(map_out2 + 0x78) = reloaded;

        native::bgfx::sub_bcbf730(
            reinterpret_cast<native::bgfx::sub_bcbf730_loader*>(loader),
            outResource, map_out2);
        sub_82be0(map_out2);
        sub_82be0(tmp16);

        {
            Holder* holder = static_cast<Holder*>(entry->holder);
            void* newResource = outResource[0];
            void* newControl = outResource[1];
            outResource[0] = nullptr;
            outResource[1] = nullptr;
            void* oldControl = holder->resourceControl;
            holder->resource = newResource;
            holder->resourceControl = newControl;
            releaseSharedControl(oldControl);
        }
        sub_82be0(ctx_out);
        goto L_outPairZero;

    L_setOut:;
        {
            void* holder2 = entry ? entry->holder : nullptr;
            void* ctrlPtr = entry ? entry->holderControl : nullptr;
            if (ctrlPtr != nullptr)
                _InterlockedIncrement(
                    reinterpret_cast<volatile long*>(
                        reinterpret_cast<std::uint8_t*>(ctrlPtr) + 8));
            outPair[0] = holder2;
            outPair[1] = ctrlPtr;
            native::sub_eec5a10(
                reinterpret_cast<_Mtx_t>(savedMutexArg));
            (void)setAllocatorTag(savedTag);
            return out;
        }
    } while (false);

    return out;
}

} // namespace native::helpers

static_assert(sizeof(void*) == 8, "sub_67cfd80: x64 ABI");