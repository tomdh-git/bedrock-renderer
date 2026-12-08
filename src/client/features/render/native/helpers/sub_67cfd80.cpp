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

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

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

extern "C" void sub_82be0(void* rcx);
extern "C" void sub_58f330(void* rcx, void* rdx, void* r8);
extern "C" void sub_9bc830(std::uint32_t size);
extern "C" void sub_e935740(void* rcx);
extern "C" void sub_e938cb0(void* rcx);
extern "C" void sub_e938d70(void* rcx);

namespace native::helpers {

LIFT_FN(sub_67cfd80, "sub_67cfd80", 0x67cfd80, sub_67cfd80, nullptr);

namespace {
void releaseSharedControl(void* control) {
    if (control == nullptr) return;
    std::uint8_t* c = reinterpret_cast<std::uint8_t*>(control);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(c + 0x08)) == 0) {
        void** vt = *reinterpret_cast<void***>(c);
        reinterpret_cast<void(*)(void*)>(vt[0])(control);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(c + 0x0C)) == 0)
            reinterpret_cast<void(*)(void*)>(vt[1])(control);
    }
}
} // namespace

void* sub_67cfd80(void* self, void* out, void* key, void* loader,
                  const void* arg5, const void* arg6) {
    auto* a0 = reinterpret_cast<sub_67cfd80_rcx*>(self);
    auto* outPair = reinterpret_cast<void**>(out);
    const std::uint64_t keyLo = *reinterpret_cast<const std::uint64_t*>(key);
    const std::uint64_t keyHi = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(key) + 8);

    void* const mutex = reinterpret_cast<std::uint8_t*>(a0) + 0x98;
    std::uint32_t* const mutexCount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(a0) + 0xE4);

    std::uint8_t savedTag = 0;
    void* savedMutexArg = nullptr;
    std::uint8_t reloaded = 0;
    sub_67cfd80_r15* entry = nullptr;
    void* holder = nullptr;
    void* rbx = nullptr;
    void* ref_ptr = nullptr;
    bool found = false;
    void* holderPtr = nullptr;
    __m128i loaded = _mm_setzero_si128();
    void* oldCtrl = nullptr;
    void* f178 = nullptr;
    void* ctrl = nullptr;
    sub_67cfd80_r15* current = nullptr;
    sub_67cfd80_r15* bucketHead = nullptr;
    sub_67cfd80_r15* first = nullptr;
    sub_67cfd80_r15* sentinel = nullptr;
    std::uint8_t* bucketsBase = nullptr;
    std::uint64_t bucketOffset = 0;
    std::uint64_t hashIndex = 0;
    std::uint8_t* keyBytes = nullptr;
    std::uint64_t fnv = 0;

    alignas(16) std::uint8_t map_out[16];
    alignas(16) std::uint8_t map_out2[16];
    alignas(16) std::uint8_t aa710_out[0x40];
    alignas(16) std::uint8_t ctx_out[0x40];
    std::uint64_t nameDesc[2] = {0,0};
    void* outResource[2] = {nullptr, nullptr};

    // tag
    {
        void* alloc = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(alloc);
        using TagFn = std::uint8_t (__fastcall*)(void*, std::uint8_t);
        savedTag = reinterpret_cast<TagFn>(vt[2])(alloc, 0x30);
    }
    int lockResult = native::sub_eec59f0(reinterpret_cast<struct _Mtx*>(mutex));
    if (lockResult != 0) goto L_error5;
    savedMutexArg = mutex;
    if (*mutexCount == 0x7FFFFFFF) goto L_overflow;

    // hash
    fnv = 0xCBF29CE484222325ULL;
    keyBytes = const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(key));
    for (int i = 8; i < 16; ++i)
        fnv = (fnv ^ keyBytes[i]) * 0x100000001B3ULL;
    hashIndex = (keyLo << 6) + (keyLo >> 2) + 0x9E3779B9ULL + fnv;
    hashIndex ^= keyLo;
    hashIndex &= a0->f70;
    bucketOffset = hashIndex << 4;
    bucketsBase = reinterpret_cast<std::uint8_t*>(a0->f58);
    first = reinterpret_cast<sub_67cfd80_r15*>(*reinterpret_cast<void**>(bucketsBase + bucketOffset + 8));
    sentinel = reinterpret_cast<sub_67cfd80_r15*>(a0->f48);

    if (first == sentinel) { reloaded = 0; goto L_secondInsert; }
    bucketHead = reinterpret_cast<sub_67cfd80_r15*>(*reinterpret_cast<void**>(bucketsBase + bucketOffset));
    current = first;
    found = false;
    if (current->f10 == keyLo && current->f18 == keyHi) found = true;
    if (!found) {
        for (;;) {
            if (current == bucketHead) break;
            current = current->f8;
            if (current->f10 == keyLo && current->f18 == keyHi) {
                if (current == sentinel) break;
                found = true;
                break;
            }
        }
    }
    if (!found) { reloaded = 0; goto L_secondInsert; }

    // FOUND path (stale hit)
    {
        auto* mapOut = reinterpret_cast<sub_567d280_rdx*>(map_out);
        sub_567d280(self, mapOut, reinterpret_cast<sub_567d280_r8*>(const_cast<void*>(key)));
        auto* node = reinterpret_cast<sub_67cfd80_r15*>(mapOut->node);
        void* rdxPtr = a0->f88;
        if (rdxPtr == a0->f90) {
            sub_58f330(reinterpret_cast<void*>(&a0->f80), rdxPtr, reinterpret_cast<void*>(&node->f20));
            goto L_secondCall;
        }
        *reinterpret_cast<__m128i*>(rdxPtr) = _mm_setzero_si128();
        void* ctrl = node->f28;
        if (ctrl != nullptr) _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(ctrl) + 8));
        *reinterpret_cast<void**>(rdxPtr) = node->f20;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdxPtr) + 8) = node->f28;
        a0->f88 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdxPtr) + 0x10);
L_secondCall:
        sub_567cf50(self, key, node);
        reloaded = 1;
        sub_567d9f0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(a0) + 0x40), current);
    }

L_secondInsert:
    {
        auto* mapOut2 = reinterpret_cast<sub_567d280_rdx*>(map_out2);
        sub_567d280(self, mapOut2, reinterpret_cast<sub_567d280_r8*>(const_cast<void*>(key)));
        entry = reinterpret_cast<sub_67cfd80_r15*>(mapOut2->node);
        holder = (entry != nullptr) ? entry->f20 : nullptr;
        if (holder == nullptr) goto L_alloc;
        entry->f30 = 1;
    }

L_holderLoaded:
    rbx = (holder != nullptr) ? *reinterpret_cast<void**>(holder) : nullptr;
    if (rbx == nullptr) goto L_loadResource;
    {
        std::uint32_t guard = native::gameData<std::uint32_t>(0x129CA5E0);
        std::uint32_t tlsIndex = native::gameData<std::uint32_t>(0x128767C8);
        std::uintptr_t teb = __readgsqword(0x58);
        std::uintptr_t tls = *reinterpret_cast<const std::uintptr_t*>(teb + static_cast<std::uintptr_t>(tlsIndex) * 8);
        if (static_cast<std::int32_t>(guard) > static_cast<std::int32_t>(*reinterpret_cast<const std::uint32_t*>(tls + 4))) {
            goto L_staticInit;
        }
    }
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x10) != 0) goto L_outPairZero;

L_loadResource:
    nameDesc[0] = *reinterpret_cast<const std::uint64_t*>(arg5);
    nameDesc[1] = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(arg5) + 8);
    sub_aa710(aa710_out, const_cast<void*>(arg6));
    sub_67d0420(ctx_out, nameDesc, reinterpret_cast<std::uint64_t>(aa710_out), nullptr);
    std::uint8_t tmp16[16];
    sub_567e2b0(tmp16, ctx_out);
    sub_567e2b0(map_out2, tmp16);
    frame_f158 = reloaded;
    (void)frame_f158;
    native::bgfx::sub_bcbf730(reinterpret_cast<native::bgfx::sub_bcbf730_loader*>(loader), outResource, map_out2);
    sub_82be0(map_out2);
    sub_82be0(tmp16);
    void* holderPtr = entry ? entry->f20 : nullptr;
    __m128i loaded = *reinterpret_cast<__m128i*>(outResource);
    *reinterpret_cast<__m128i*>(outResource) = _mm_setzero_si128();
    void* oldCtrl = (holderPtr != nullptr) ? *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(holderPtr) + 8) : nullptr;
    if (holderPtr != nullptr) *reinterpret_cast<__m128i*>(holderPtr) = loaded;
    releaseSharedControl(oldCtrl);
    void* f178 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(outResource) + 0x08);
    (void)f178;
    releaseSharedControl(f178);
    sub_82be0(ctx_out);

L_outPairZero:
    *reinterpret_cast<std::uint64_t*>(out) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out) + 8) = 0;
    ref_ptr = (entry != nullptr) ? entry->f28 : nullptr;
    if (ref_ptr != nullptr) _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(ref_ptr) + 8));
    ref_ptr = (entry != nullptr) ? entry->f28 : nullptr;

L_setOut:
    {
        std::uint8_t bl = savedTag;
        void* holder2 = (entry != nullptr) ? entry->f20 : nullptr;
        *reinterpret_cast<void**>(out) = holder2;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(out) + 8) = ref_ptr;
        sub_eec5a10(reinterpret_cast<_Mtx_t>(savedMutexArg));
        void* alloc = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(alloc);
        using TagFn = std::uint8_t (__fastcall*)(void*, std::uint8_t);
        reinterpret_cast<TagFn>(vt[2])(alloc, bl);
        return out;
    }

L_alloc:
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(alloc);
        using AllocFn = void* (__fastcall*)(void*, std::uint32_t);
        void* block = reinterpret_cast<AllocFn>(vt[1])(alloc, 0x20);
        if (block == nullptr) {
            sub_9bc830(0x20);
        }
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(block) + 8) = 0x100000001ULL;
        *reinterpret_cast<void**>(block) = reinterpret_cast<void*>(native::imageBase() + 0xF09AA70);
        void* rbx_local = reinterpret_cast<std::uint8_t*>(block) + 0x10;
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(block) + 0x10) = _mm_setzero_si128();
        if (entry != nullptr) entry->f20 = rbx_local;
        void* oldCtrl = (entry != nullptr) ? entry->f28 : nullptr;
        if (entry != nullptr) entry->f28 = block;
        if (oldCtrl != nullptr) releaseSharedControl(oldCtrl);
        if (entry != nullptr) entry->f30 = 1;
        holder = (entry != nullptr) ? entry->f20 : nullptr;
        if (holder != nullptr) goto L_holderLoaded;
        goto L_outPairZero;
    }

L_staticInit:
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x129CA5E0));
    if (native::gameData<std::uint32_t>(0x129CA5E0) != 0xFFFFFFFFu) goto L_chainRecheck;
    sub_567db00(reinterpret_cast<sub_567db00_rcx*>(native::imageBase() + 0x129CA568));
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x567DBA0));
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129CA5E0));
    goto L_chainRecheck;

L_chainRecheck:
    if (rbx != nullptr && *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x10) != 0) goto L_outPairZero;
    goto L_loadResource;

L_error5:
    native::sub_eec5a00(5);
    *mutexCount = 0x7FFFFFFE;
    native::sub_eec5a00(6);
    goto L_staticInit;

L_overflow:
    *mutexCount = 0x7FFFFFFE;
    native::sub_eec5a00(6);
    goto L_staticInit;
}

} // namespace native::helpers

static_assert(sizeof(void*) == 8, "sub_67cfd80: x64 ABI, pointer-sized address space");