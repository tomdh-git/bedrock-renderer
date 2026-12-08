// LIFT 0x6751170 size 0x5dc 1.26.62.01 sub_6751170
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6751170.h"
#include <cstring>
#include <cstdint>
#include <immintrin.h>

namespace native::helpers {

static_assert(sizeof(FrameGraphBuilder) >= 0x98, "static_assert layout check");

LIFT_FN(sub_6751170, "sub_6751170", 0x6751170, sub_6751170, nullptr);

static inline __m128 ld16(const void* p) { __m128 v; std::memcpy(&v, p, 16); return v; }
static inline void st16(void* p, __m128 v) { std::memcpy(p, &v, 16); }
static constexpr std::uint64_t FNV_BASIS = 0xBF29CE484222325ULL;
static constexpr std::uint64_t FNV_PRIME = 0x100000001B3ULL;
static inline __m128 ldss(const void* p) { return _mm_load_ss((const float*)p); }
static inline __m128 ldss_dbl(const void* p) { return _mm_castpd_ps(_mm_load_sd((const double*)p)); }

static const HashEntry* hashLookup(const std::uint64_t* entries, void* sentinel, std::uint64_t mask, std::uint16_t key) {
    std::uint64_t hash = FNV_BASIS;
    hash ^= (key & 0xFF);
    hash *= FNV_PRIME;
    hash ^= ((key >> 8) & 0xFF);
    hash *= FNV_PRIME;
    std::uint64_t bucket = hash & mask;
    const std::uint64_t* slot = entries + bucket * 2;
    const HashEntry* head = reinterpret_cast<const HashEntry*>(slot[1]);
    if (head == reinterpret_cast<const HashEntry*>(sentinel)) return nullptr;
    if (head->keyLow == (key & 0xFF)) return head;
    const HashEntry* terminator = reinterpret_cast<const HashEntry*>(slot[0]);
    const HashEntry* entry = head;
    while (true) {
        if (entry == terminator) return nullptr;
        entry = reinterpret_cast<const HashEntry*>(entry->next);
        if (entry->keyLow == (key & 0xFF)) return entry;
    }
}

void sub_6751170(FrameGraphBuilder* builder, const FrameGraphSource* source, const FrameGraphConfig* config, const FrameGraphHashTables* tables) {
    std::uint8_t* b = reinterpret_cast<std::uint8_t*>(builder);
    const std::uint8_t* s = reinterpret_cast<const std::uint8_t*>(source);
    const std::uint8_t* cfg = reinterpret_cast<const std::uint8_t*>(config);
    const void* hashTablePtr = config->hashTablePtr;

    st16(b + 0x00, ld16(s + 0x00));
    st16(b + 0x10, ld16(s + 0x10));

    if (config->useComplexPath == 0) {
        st16(b + 0x20, ld16(s + 0x20));
        st16(b + 0x30, ld16(s + 0x30));
        st16(b + 0x40, ld16(s + 0x40));
        st16(b + 0x50, ld16(s + 0x50));
        st16(b + 0x60, ld16(s + 0x60));
        st16(b + 0x70, ld16(s + 0x70));
        st16(b + 0x80, ld16(s + 0x80));
        *reinterpret_cast<std::uint64_t*>(b + 0x90) = *reinterpret_cast<const std::uint64_t*>(s + 0x90);
        return;
    }

    st16(b + 0x38, ld16(s + 0x38));
    __m128 zero = _mm_setzero_ps();
    st16(b + 0x18, zero);
    st16(b + 0x28, zero);
    st16(b + 0x48, zero);
    st16(b + 0x58, zero);
    st16(b + 0x68, zero);
    st16(b + 0x78, zero);
    st16(b + 0x88, zero);

    std::uint64_t rdx = 0;
    __m128 xmm0 = zero, xmm1 = zero, xmm2 = zero, xmm3 = zero, xmm4 = zero, xmm5 = zero, xmm6 = zero;
    __m128 xmm7 = zero, xmm8 = zero, xmm9 = zero, xmm10 = zero, xmm11 = zero, xmm12 = zero, xmm13 = zero, xmm14 = zero, xmm15 = zero;
    __m128 stk0x0 = zero, stk0x10 = zero, stk0x20 = zero, stk0x30 = zero, stk0x40 = zero, stk0x50 = zero, stk0x60 = zero;

    goto L_loop_entry;

L_loop_entry: {
    std::uint8_t byteIndex = cfg[0x18 + rdx];
    std::uint64_t rbx = byteIndex * 0x248ULL;
    xmm7 = _mm_set_ss(config->weights[rdx]);
    const std::uint8_t* entryBase = reinterpret_cast<const std::uint8_t*>(hashTablePtr) + rbx;
    xmm14 = ld16(entryBase + 0x74);
    xmm13 = ld16(entryBase + 0x84);
    xmm8 = ld16(entryBase + 0xA4);
    stk0x50 = xmm8;
    xmm11 = ldss_dbl(entryBase + 0xB4);
    xmm8 = ldss_dbl(entryBase + 0xBC);
    stk0x10 = xmm8;
    xmm10 = ld16(entryBase + 0xC4);
    xmm9 = ldss(entryBase + 0xD4);
    xmm8 = ldss(entryBase + 0xD8);
    stk0x40 = xmm8;
    xmm8 = ldss_dbl(entryBase + 0xDC);
    stk0x60 = xmm8;
    xmm8 = ld16(entryBase + 0xE4);
    stk0x20 = xmm8;

    if (tables == nullptr) goto L_compute_entry;

    std::uint16_t key = *reinterpret_cast<const std::uint16_t*>(entryBase);

    {
        const HashEntry* e = hashLookup(tables->entries0, tables->sentinel0, tables->mask0, key);
        if (e) { xmm15 = _mm_set_ss(e->value); stk0x10 = xmm15; }
    }
    xmm15 = ldss(entryBase + 0xC8);
    stk0x0 = xmm15;

    {
        const HashEntry* e = hashLookup(tables->entries1, tables->sentinel1, tables->mask1, key);
        if (e) { xmm15 = _mm_set_ss(e->value); stk0x0 = xmm15; }
    }
    xmm12 = ldss(entryBase + 0xC0);

    {
        const HashEntry* e = hashLookup(tables->entries2, tables->sentinel2, tables->mask2, key);
        if (e) { xmm12 = _mm_set_ss(e->value); }
    }
    xmm8 = ldss(entryBase + 0xD0);
    stk0x30 = xmm8;
    xmm8 = ldss(entryBase + 0xCC);

    {
        const HashEntry* e = hashLookup(tables->entries3, tables->sentinel3, tables->mask3, key);
        if (e) { xmm10 = _mm_set_ss(e->value); }
    }

    {
        const HashEntry* e = hashLookup(tables->entries4, tables->sentinel4, tables->mask4, key);
        if (e) { xmm15 = _mm_set_ss(e->value); stk0x30 = xmm15; }
    }

    {
        const HashEntry* e = hashLookup(tables->entries5, tables->sentinel5, tables->mask5, key);
        if (e) { xmm9 = _mm_set_ss(e->value); }
    }

    {
        std::uint64_t hash = FNV_BASIS;
        hash ^= (key & 0xFF); hash *= FNV_PRIME;
        hash ^= ((key >> 8) & 0xFF); hash *= FNV_PRIME;
        std::uint64_t bucket = (hash & tables->mask6) << 4;
        const std::uint64_t* entries = tables->entries6;
        const HashEntry* head = reinterpret_cast<const HashEntry*>(entries[bucket / 8 + 1]);
        __m128 saved_xmm14 = xmm14;
        xmm8 = _mm_unpacklo_ps(xmm8, stk0x30);
        xmm10 = _mm_unpacklo_ps(xmm10, stk0x0);
        xmm10 = _mm_movehl_ps(xmm10, xmm8);
        xmm8 = stk0x10;
        xmm8 = _mm_unpacklo_ps(xmm8, xmm12);
        stk0x10 = xmm8;

        void* sentinel = tables->sentinel6;
        if (head != reinterpret_cast<const HashEntry*>(sentinel) && head->keyLow != (key & 0xFF)) {
            const HashEntry* terminator = reinterpret_cast<const HashEntry*>(entries[bucket / 8]);
            const HashEntry* entry = head;
            while (true) {
                if (entry == terminator) goto L_compute_entry;
                entry = reinterpret_cast<const HashEntry*>(entry->next);
                if (entry->keyLow == (key & 0xFF)) break;
            }
            if (entry != reinterpret_cast<const HashEntry*>(sentinel)) {
                stk0x0 = saved_xmm14;
                xmm15 = _mm_set_ss(entry->value);
                stk0x40 = xmm15;
                xmm14 = saved_xmm14;
            }
        }
    }

    goto L_compute_entry;
}

L_compute_entry: {
    xmm8 = stk0x20;
    xmm9 = _mm_unpacklo_ps(xmm9, stk0x40);
    xmm9 = _mm_castpd_ps(_mm_unpacklo_pd(_mm_castps_pd(xmm9), _mm_castps_pd(stk0x60)));
    xmm11 = _mm_castpd_ps(_mm_unpacklo_pd(_mm_castps_pd(xmm11), _mm_castps_pd(stk0x10)));
    xmm7 = _mm_shuffle_ps(xmm7, xmm7, 0);
    xmm14 = _mm_mul_ps(xmm14, xmm7);
    xmm0 = _mm_add_ps(xmm0, xmm14);
    xmm13 = _mm_mul_ps(xmm13, xmm7);
    xmm1 = _mm_add_ps(xmm1, xmm13);
    xmm12 = stk0x50;
    xmm12 = _mm_mul_ps(xmm12, xmm7);
    xmm2 = _mm_add_ps(xmm2, xmm12);
    xmm11 = _mm_mul_ps(xmm11, xmm7);
    xmm3 = _mm_add_ps(xmm3, xmm11);
    xmm10 = _mm_mul_ps(xmm10, xmm7);
    xmm4 = _mm_add_ps(xmm4, xmm10);
    xmm9 = _mm_mul_ps(xmm9, xmm7);
    xmm5 = _mm_add_ps(xmm5, xmm9);
    xmm7 = _mm_mul_ps(xmm7, xmm8);
    xmm6 = _mm_add_ps(xmm6, xmm7);

    st16(b + 0x18, xmm0);
    st16(b + 0x28, xmm1);
    st16(b + 0x48, xmm2);
    st16(b + 0x58, xmm3);
    st16(b + 0x68, xmm4);
    st16(b + 0x78, xmm5);
    st16(b + 0x88, xmm6);

    rdx++;
    if (rdx == 8) goto L_epilogue;
    goto L_loop_entry;
}

L_epilogue:
    return;
}

} // namespace native::helpers