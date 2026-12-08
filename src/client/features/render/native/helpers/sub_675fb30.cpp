// LIFT 0x675fb30 size 0x728 1.26.62.01 DrawItem pool +0x648 push (0x48 transform variant)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675fb30.h"

#include <cstdint>
#include <immintrin.h>

namespace native::helpers {

// Layout assertions (liftcheck requirement)
static_assert(sizeof(DrawItem) == 0x48, "DrawItem size 0x48");
static_assert(offsetof(DrawItem, m00) == 0x00, "DrawItem m00 at +0x00");
static_assert(offsetof(DrawItem, m01) == 0x04, "DrawItem m01 at +0x04");
static_assert(offsetof(DrawItem, m02) == 0x08, "DrawItem m02 at +0x08");
static_assert(offsetof(DrawItem, m03) == 0x0c, "DrawItem m03 at +0x0c");
static_assert(offsetof(DrawItem, m10) == 0x10, "DrawItem m10 at +0x10");
static_assert(offsetof(DrawItem, m11) == 0x14, "DrawItem m11 at +0x14");
static_assert(offsetof(DrawItem, m12) == 0x18, "DrawItem m12 at +0x18");
static_assert(offsetof(DrawItem, m13) == 0x1c, "DrawItem m13 at +0x1c");
static_assert(offsetof(DrawItem, m20) == 0x20, "DrawItem m20 at +0x20");
static_assert(offsetof(DrawItem, m21) == 0x24, "DrawItem m21 at +0x24");
static_assert(offsetof(DrawItem, m22) == 0x28, "DrawItem m22 at +0x28");
static_assert(offsetof(DrawItem, m23) == 0x2c, "DrawItem m23 at +0x2c");
static_assert(offsetof(DrawItem, m30) == 0x30, "DrawItem m30 at +0x30");
static_assert(offsetof(DrawItem, m31) == 0x34, "DrawItem m31 at +0x34");
static_assert(offsetof(DrawItem, m32) == 0x38, "DrawItem m32 at +0x38");
static_assert(offsetof(DrawItem, m33) == 0x3c, "DrawItem m33 at +0x3c");
static_assert(offsetof(DrawItem, tag) == 0x40, "DrawItem tag at +0x40");
static_assert(sizeof(DrawItemPool) == 0x18, "DrawItemPool size 0x18");
static_assert(offsetof(DrawItemPool, begin) == 0x00, "DrawItemPool begin at +0x00");
static_assert(offsetof(DrawItemPool, end) == 0x08, "DrawItemPool end at +0x08");
static_assert(offsetof(DrawItemPool, capacity) == 0x10, "DrawItemPool capacity at +0x10");
static_assert(sizeof(PoolGrowState) == 0x28, "PoolGrowState size 0x28");

LIFT_FN(sub_675fb30, "sub_675fb30", 0x675fb30, sub_675fb30, nullptr);

// Verbatim call instructions from the disassembly of [0x675fb30, 0x6760258).
#if 0
0x675fce6  call qword ptr [0xF99FFA0]
0x675fd59  call qword ptr [0xF99FFA0]
0x675fd6d  call 0x9BC830
0x676012b  call 0x6760450
0x676016b  call 0xE935700
0x67601c6  call qword ptr [0xF9A8C78]
0x67601fa  call 0xE935700
0x6760222  call 0x67602C0
0x6760245  call 0x9BC830
0x6760252  call 0x75740
#endif

// 0x675fb68..0x675fd36 / 0x675fd93..0x675fe7f: set dst tag to 0xFF, read src
// tag, then move the payload according to that tag. Returns the tag that was
// read (the function's EAX return value comes from this byte).
static std::uint8_t copyItemVariant(DrawItem* dst, DrawItem* src) {
    dst->tag = 0xFF;
    const std::uint8_t t = src->tag;
    // 0x675fb72 movzx ecx,al zero-extends, so the `jg` at 0x675fb78 is true
    // for every tag value >= 2 (0x80..0xFF included).
    if (t > 1) {
        // 0x675fd09 / 0x675fe55: tag >= 2
        if (t == 2) {
            // 0x675fd0e / 0x675fe5b: copy one qword
            *reinterpret_cast<std::uint64_t*>(dst) = *reinterpret_cast<std::uint64_t*>(src);
            dst->tag = t; // 0x675fd36 / 0x675fe7f
        }
        // any other tag in [3,127]: destination keeps tag 0xFF
    } else if (t != 0) {
        // 0x675fd17 / 0x675fe63: tag 1 or [128,255] — transfer owning pointer
        std::uint8_t* s = reinterpret_cast<std::uint8_t*>(src);
        std::uint8_t* d = reinterpret_cast<std::uint8_t*>(dst);
        const std::uint64_t saved = *reinterpret_cast<std::uint64_t*>(s + 0x10);
        *reinterpret_cast<std::uint64_t*>(s + 0x10) = 0;
        const __m128 v = _mm_loadu_ps(reinterpret_cast<const float*>(s));
        const __m128 z = _mm_setzero_ps();
        _mm_storeu_ps(reinterpret_cast<float*>(s), z);
        _mm_storeu_ps(reinterpret_cast<float*>(d), v);
        *reinterpret_cast<std::uint64_t*>(d + 0x10) = saved;
        dst->tag = t; // 0x675fd36 / 0x675fe7f
    } else {
        // 0x675fb86..0x675fc3d / 0x675fdb5..0x675fe4e: copy 16 floats
        dst->m00 = src->m00;
        dst->m01 = src->m01;
        dst->m02 = src->m02;
        dst->m03 = src->m03;
        dst->m10 = src->m10;
        dst->m11 = src->m11;
        dst->m12 = src->m12;
        dst->m13 = src->m13;
        dst->m20 = src->m20;
        dst->m21 = src->m21;
        dst->m22 = src->m22;
        dst->m23 = src->m23;
        dst->m30 = src->m30;
        dst->m31 = src->m31;
        dst->m32 = src->m32;
        dst->m33 = src->m33;
        dst->tag = t; // 0x675fd36 / 0x675fe7f
    }
    return t;
}

// 0x675fc49..0x6760227: grow the pool, place the new item after the moved
// items, release the old storage, update the pool pointers and call the drain
// guard. Returns the new capacity pointer, which is what the epilogue leaves in
// RAX after sub_67602c0 returns through its early-out at 0x6760383.
static DrawItem* growAndPush(DrawItemPool* self, DrawItem* src, DrawItem* end) {
    const std::uintptr_t used =
        reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(self->begin);
    const std::uint64_t units = static_cast<std::uint64_t>(used >> 3);
    const std::uint64_t oldCount = units * 0x8E38E38E38E38E39ULL; // low 64 bits
    const std::uint64_t need = oldCount + 1;
    const std::uint64_t capMax = 0x38E38E38E38E38EULL;
    const std::uint64_t half = oldCount >> 1;
    std::uint64_t cap = half + oldCount;
    if (cap <= need) cap = need;
    if (oldCount > capMax - half) cap = capMax;
    if (cap >= 0x38E38E38E38E38FULL) {
        sub_75740(); // 0x6760252
    }

    void* base = nullptr;
    if (cap == 0) {
        base = nullptr; // 0x675fd75
    } else {
        std::uint64_t allocSize = cap * 0x48;
        if (cap < 0x39) {
            // 0x675fd45: small allocation, not over-aligned
            void* const obj = native::gameData<void*>(0x1233E1A8);
            void** const vt = *reinterpret_cast<void***>(obj);
            void* const raw =
                reinterpret_cast<void* (*)(void*, std::uint64_t)>(vt[1])(obj, allocSize);
            if (raw) {
                base = raw;
            } else {
                sub_9bc830(reinterpret_cast<void*>(allocSize)); // 0x675fd6d
                base = nullptr;
            }
        } else {
            // 0x675fcc5: large allocation, over-aligned by 0x20
            if (cap == capMax) {
                sub_75740(); // 0x6760252
            }
            allocSize += 0x27;
            void* const obj = native::gameData<void*>(0x1233E1A8);
            void** const vt = *reinterpret_cast<void***>(obj);
            void* raw = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vt[1])(obj, allocSize);
            if (!raw) {
                sub_9bc830(reinterpret_cast<void*>(allocSize)); // 0x6760245
                raw = nullptr;
            }
            const std::uintptr_t aligned =
                (reinterpret_cast<std::uintptr_t>(raw) + 0x27) & ~static_cast<std::uintptr_t>(0x1F);
            *reinterpret_cast<void**>(aligned - 8) = raw; // 0x675fd00
            base = reinterpret_cast<void*>(aligned);
        }
    }

    DrawItem* const dest =
        reinterpret_cast<DrawItem*>(reinterpret_cast<std::uintptr_t>(base) + used);
    DrawItem* const destNext =
        reinterpret_cast<DrawItem*>(reinterpret_cast<std::uintptr_t>(dest) + 0x48);
    copyItemVariant(dest, src); // 0x675fd93..0x675fe7f

    // 0x6760106..0x6760142: move every old item into the new block via sub_6760450
    {
        DrawItem* d = reinterpret_cast<DrawItem*>(base);
        for (DrawItem* s = self->begin; s != end; ++s) {
            d->tag = 0xFF;
            sub_6760450(d, s); // 0x676012b
            ++d;
        }
    }

    // 0x6760142..0x67601ff: release the old per-item blocks and the old array
    DrawItem* const begin = self->begin;
    if (begin) {
        for (DrawItem* it = begin; it != end; ++it) {
            if (it->tag != 1) continue;
            std::uint8_t* p = reinterpret_cast<std::uint8_t*>(it);
            void* const ptr = *reinterpret_cast<void**>(p);
            if (!ptr) continue;
            const std::uintptr_t size =
                reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(p + 0x10)) -
                reinterpret_cast<std::uintptr_t>(ptr);
            if (size < 0x1000) {
                sub_e935700(ptr); // 0x676016b
                _mm_storeu_ps(reinterpret_cast<float*>(it), _mm_setzero_ps());
                *reinterpret_cast<void**>(p + 0x10) = nullptr;
            } else {
                void* const header = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(ptr) - 8);
                const std::uintptr_t off =
                    (reinterpret_cast<std::uintptr_t>(ptr) - 8) -
                    reinterpret_cast<std::uintptr_t>(header);
                if (off < 0x20) {
                    sub_e935700(header); // 0x676016b (via 0x6760164)
                    _mm_storeu_ps(reinterpret_cast<float*>(it), _mm_setzero_ps());
                    *reinterpret_cast<void**>(p + 0x10) = nullptr;
                } else {
                    native::gameData<void (*)()>(0xF9A8C78)(); // 0x67601c6
                }
            }
        }
        std::uintptr_t finalSize =
            reinterpret_cast<std::uintptr_t>(self->capacity) -
            reinterpret_cast<std::uintptr_t>(begin);
        if (finalSize < 0x1000) {
            sub_e935700(begin); // 0x67601fa
        } else {
            void* const header = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(begin) - 8);
            const std::uintptr_t off =
                (reinterpret_cast<std::uintptr_t>(begin) - 8) -
                reinterpret_cast<std::uintptr_t>(header);
            if (off >= 0x20) {
                native::gameData<void (*)()>(0xF9A8C78)(); // 0x67601c6
            }
            finalSize += 0x27;
            sub_e935700(header); // 0x67601fa
        }
    }

    // 0x67601ff..0x6760222
    self->begin = reinterpret_cast<DrawItem*>(base);
    self->end = reinterpret_cast<DrawItem*>(
        reinterpret_cast<std::uintptr_t>(base) + need * 0x48);
    self->capacity = reinterpret_cast<DrawItem*>(
        reinterpret_cast<std::uintptr_t>(base) + cap * 0x48);
    PoolGrowState state{};
    state.self = self;
    state.block = nullptr; // cleared at 0x6760142
    state.capacityCount = cap;
    state.first = dest;
    state.last = destNext;
    sub_67602c0(&state); // 0x6760222
    return self->capacity;
}

DrawItem* sub_675fb30(DrawItemPool* self, DrawItem* src) {
    DrawItem* const end = self->end;
    if (end == self->capacity) {
        return growAndPush(self, src, end); // 0x675fb62 -> 0x675fc49
    }
    // 0x675fb68..0x675fd3b: append in place
    const std::uint8_t tag = copyItemVariant(end, src);
    self->end = end + 1; // 0x675fd3b: add qword ptr [rsi+8],0x48
    return reinterpret_cast<DrawItem*>(static_cast<std::uintptr_t>(tag));
}

} // namespace native::helpers
