// LIFT 0xc29cbd0 size 0x3d8 1.26.62.01 sub_c29cbd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c29cbd0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <emmintrin.h>

namespace native::helpers {

extern "C" void sub_e943178(void* mutex);
extern "C" void sub_e94319c(void* mutex);

LIFT_FN(sub_c29cbd0, "sub_c29cbd0", 0xc29cbd0, sub_c29cbd0, nullptr);

static_assert(sizeof(sub_c29cbd0_map) >= 0x2b8, "sub_c29cbd0 map layout");
static_assert(sizeof(sub_c29cbd0_node) >= 0x28, "sub_c29cbd0 node layout");
static_assert(sizeof(sub_c29cbd0_control) >= 0x10, "sub_c29cbd0 control layout");
static_assert(sizeof(sub_c29cbd0_entity) >= 0xa8, "sub_c29cbd0 entity layout");
static_assert(sizeof(sub_c29cbd0_result) >= 0x29, "sub_c29cbd0 result layout");
static_assert(sizeof(sub_c29cbd0_frame) >= 0xc8, "sub_c29cbd0 frame layout");

void sub_c29cbd0(void* a1, void* a2, std::uint64_t a3) {
    alignas(16) std::uint8_t frame_bytes[0xC8];
    auto& fr = *reinterpret_cast<sub_c29cbd0_frame*>(frame_bytes);
    auto* map = static_cast<sub_c29cbd0_map*>(a1);
    auto* out = static_cast<sub_c29cbd0_result*>(a2);
    void* map_mutex = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a1) + 0x278);

    // 0xc29cbd0..0xc29cc31: save the arguments and take the map lock
    fr.fC0 = 0xFFFFFFFFFFFFFFFEull;
    fr.fA8 = a2;
    fr.fB0 = a1;
    fr.fB8 = map_mutex;
    sub_e943178(map_mutex);

    // 0xc29cc36..0xc29cc9e: FNV-1a over the eight key bytes
    std::uint64_t hash = 0xCBF29CE484222325ull;
    constexpr std::uint64_t prime = 0x100000001B3ull;
    for (int i = 0; i < 8; ++i) {
        hash ^= static_cast<std::uint64_t>(static_cast<std::uint8_t>(a3 >> (8 * i)));
        hash *= prime;
    }

    // 0xc29cca2..0xc29ccc6: bucket head
    std::uint64_t entry_offset = (hash & map->bucket_mask) << 4;
    auto* end_node = reinterpret_cast<sub_c29cbd0_node*>(map->end_node);
    auto* node = *reinterpret_cast<sub_c29cbd0_node**>(
        reinterpret_cast<std::uint8_t*>(map->buckets) + entry_offset + 8);
    void* control = nullptr;
    sub_c29cbd0_entity* entity = nullptr;

    if (node == end_node) goto L_cd37;
    if (a3 != node->key) {
        // 0xc29ccd8..0xc29cd1d: walk the bucket chain
        auto* first = *reinterpret_cast<sub_c29cbd0_node**>(
            reinterpret_cast<std::uint8_t*>(map->buckets) + entry_offset);
        for (;;) {
            if (node == first) goto L_cd37;
            node = node->next;
            if (a3 == node->key) break;
        }
    }

    // 0xc29cd1f..0xc29cd35: take a reference on the control block
    if (node == end_node) goto L_cd37;
    control = node->control;
    if (control == nullptr) {
        control = nullptr;
        goto L_cd91;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<std::uint8_t*>(control) + 8));
    control = node->control;
    goto L_cd91;

L_cd37:
    // 0xc29cd37..0xc29cd40: unlock, no value found
    sub_e94319c(map_mutex);
    control = nullptr;
    goto L_cd42;

L_cd42:
    // 0xc29cd42..0xc29cd4d
    out->f28 = 0;
    if (control == nullptr) return;

L_cd4f:
    // 0xc29cd4f..0xc29cd7a: release the referenced control block
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::uint8_t*>(control) + 8)) != 0) return;
    {
        void* vt = *reinterpret_cast<void**>(control);
        reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(vt))(control);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::uint8_t*>(control) + 0xC)) != 0) return;
    {
        void* vt = *reinterpret_cast<void**>(control);
        reinterpret_cast<void(*)(void*)>(
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vt) + 8))(control);
    }
    return;

L_cd91:
    // 0xc29cd91..0xc29cda1: value pointer and unlock
    entity = reinterpret_cast<sub_c29cbd0_entity*>(node->value);
    sub_e94319c(map_mutex);
    if (entity == nullptr) goto L_cd42;

    // 0xc29cda3..0xc29cdf4: build the local range object
    {
        __m128i x = _mm_shuffle_epi32(_mm_cvtsi64_si128(
            static_cast<long long>(reinterpret_cast<std::uintptr_t>(entity))), 0x44);
        __m128i v0 = _mm_add_epi64(native::gameData<__m128i>(0xF479D00), x);
        __m128i v1 = _mm_add_epi64(native::gameData<__m128i>(0xF479D10), x);
        __m128i v2 = _mm_add_epi64(native::gameData<__m128i>(0xF479D20), x);
        __m128i v3 = _mm_add_epi64(native::gameData<__m128i>(0xF479D30), x);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(fr.sse0), v0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(fr.sse1), v1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(fr.sse2), v2);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(fr.sse3), v3);
        fr.f60 = entity;
    }

    // 0xc29cdf4..0xc29ce08
    if (reinterpret_cast<int(*)(void*)>(&sub_eec59f0)(entity) != 0) goto L_cf82;
    if (entity->f4c == 0x7FFFFFFF) goto L_cf91;

    // 0xc29ce0e..0xc29ce30: state dispatch
    entity->f6d = 1;
    if (entity->f68 == 2) goto L_cec2;
    if (entity->f68 == 1) goto L_ceb5;
    if (entity->f68 != 0) goto L_cec8;

    // 0xc29ce36..0xc29cea7: default state, publish through the map vtable
    entity->f68 = 1;
    {
        void* vt = *reinterpret_cast<void**>(a1);
        if (control != nullptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(
                reinterpret_cast<std::uint8_t*>(control) + 8));
        }
        fr.f68 = reinterpret_cast<void*>(native::imageBase() + 0xF479EF0);
        fr.f70 = a1;
        fr.fB0 = entity;
        fr.f78 = entity;
        fr.fB8 = control;
        fr.f80 = control;
        fr.fA0 = &fr.f68;
        void* arg = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vt) + 0x58);
        void* res = reinterpret_cast<void*(*)(void*)>(&sub_abd50)(arg);
        if (res != nullptr) {
            reinterpret_cast<void(*)(void*, void*)>(&sub_5f6920)(res, &fr.f68);
        }
    }
    // 0xc29ce8d..0xc29cead: destroy the temporary
    if (fr.fA0 != nullptr) {
        void* obj = fr.fA0;
        void* vt = *reinterpret_cast<void**>(obj);
        reinterpret_cast<void(*)(void*, bool)>(
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vt) + 0x20))(
                obj, obj != &fr.f68);
    }
    control = fr.fB8;
    entity = reinterpret_cast<sub_c29cbd0_entity*>(fr.fB0);

L_ceb5:
    // 0xc29ceb5..0xc29cebd: finish the probe
    reinterpret_cast<void(*)(void*)>(&sub_eec5a10)(entity);
    goto L_cd42;

L_cec2:
    // 0xc29cec2..0xc29cec6
    goto L_ced2;

L_cec8:
    // 0xc29cec8..0xc29ced0
    if (entity->f6e == 0xFFFF) goto L_cf22;

L_ced2:
    // 0xc29ced2..0xc29cf08: write the result
    {
        __m128i e0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(entity->f88));
        __m128i e1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(entity->f88 + 0x10));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(frame_bytes + 0x7A), e1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(frame_bytes + 0x6A), e0);
        out->f0 = entity->f6e;
        std::memcpy(out->f2, &fr.f68, 0x10);
        std::memcpy(out->f12, &fr.f78, 0x10);
        out->f22 = fr.f88;
        out->f24 = 0;
        out->f28 = 1;
    }

L_cf0c:
    // 0xc29cf0c..0xc29cf14
    reinterpret_cast<void(*)(void*)>(&sub_eec5a10)(entity);
    if (control != nullptr) goto L_cd4f;
    return;

L_cf22:
    // 0xc29cf22..0xc29cf80
    if (entity->f6c != 0) goto L_ceb5;
    fr.fB0 = entity;
    fr.fB8 = control;
    {
        native::Boundary<void, void*> boundary{"sub_c2a2d30"};
        boundary(reinterpret_cast<void*>(frame_bytes + 0x20));
    }
    entity = reinterpret_cast<sub_c29cbd0_entity*>(fr.fB0);
    {
        __m128i e0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(entity->f88));
        __m128i e1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(entity->f88 + 0x10));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(frame_bytes + 0x7A), e1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(frame_bytes + 0x6A), e0);
        out->f0 = entity->f6e;
        std::memcpy(out->f2, &fr.f68, 0x10);
        std::memcpy(out->f12, &fr.f78, 0x10);
        out->f22 = fr.f88;
        out->f24 = 0;
        out->f28 = 1;
    }
    control = fr.fB8;
    goto L_cf0c;

L_cf82:
    // 0xc29cf82..0xc29cf90
    fr.fB8 = control;
    reinterpret_cast<void(*)(void*)>(&sub_eec5a00)(reinterpret_cast<void*>(5));

L_cf91:
    // 0xc29cf91..0xc29cfa7
    fr.fB8 = control;
    entity->f4c = 0x7FFFFFFE;
    reinterpret_cast<void(*)(void*)>(&sub_eec5a00)(reinterpret_cast<void*>(6));
}

} // namespace native::helpers
