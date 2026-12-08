// LIFT 0x19932c0 size 0x32d 1.26.62.01 sub_19932c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_19932c0.h"
#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_19932c0, "sub_19932c0", 0x19932c0, sub_19932c0, nullptr);

static_assert(offsetof(sub_19932c0_rcx, f0) == 0x0, "sub_0x19932c0 rcx+0x0 field");
static_assert(offsetof(sub_19932c0_rcx, f8) == 0x8, "sub_0x19932c0 rcx+0x8 field");
static_assert(offsetof(sub_19932c0_rcx, f10) == 0x10, "sub_0x19932c0 rcx+0x10 field");
static_assert(offsetof(sub_19932c0_rcx, f18) == 0x18, "sub_0x19932c0 rcx+0x18 field");
static_assert(sizeof(sub_19932c0_rcx) >= 0x20, "sub_0x19932c0 rcx sizeof lower bound");

std::uint64_t sub_19932c0(const void* input, std::size_t length, std::uint64_t seed) {
    const std::uint64_t PRIME1 = 0xC2B2AE3D27D4EB4FULL;
    const std::uint64_t PRIME2 = 0x27D4EB2F165667C5ULL;
    const std::uint64_t PRIME3 = 0x165667B19E3779F9ULL;
    const std::uint64_t PRIME4 = 0x9E3779B185EBCA87ULL;
    const std::uint64_t PRIME5 = 0x85EBCA77C2B2AE63ULL;
    const std::uint64_t PRIME6 = 0xDEF35B010F796CA9ULL;

    const std::uint8_t* p = static_cast<const std::uint8_t*>(input);
    std::uint64_t h = 0;
    std::size_t remaining = 0;
    std::uint64_t v1 = 0, v2 = 0, v3 = 0, v4 = 0;
    std::uint64_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;
    std::size_t i = 0;

    if (p == nullptr) {
        h = seed + PRIME2;
        goto L_final;
    }

    if (length < 0x20) {
        h = seed + PRIME2;
        goto L_tail_entry;
    }

    {
        const std::uint8_t* end = p + length;
        const std::uint8_t* limit = end - 0x1F;
        v1 = seed + 0x60EA27EEADC0B5D6ULL;
        v2 = seed + PRIME1;
        v3 = seed;
        v4 = seed + 0x61C8864E7A143579ULL;

        while (p < limit) {
            std::uint64_t lane1 = *reinterpret_cast<const std::uint64_t*>(p + 0);
            std::uint64_t lane2 = *reinterpret_cast<const std::uint64_t*>(p + 8);
            std::uint64_t lane3 = *reinterpret_cast<const std::uint64_t*>(p + 0x10);
            std::uint64_t lane4 = *reinterpret_cast<const std::uint64_t*>(p + 0x18);

            t1 = _rotl64(lane1 * PRIME1 + v1, 0x1F);
            v1 = t1 * PRIME4;
            t2 = _rotl64(lane2 * PRIME1 + v2, 0x1F);
            v2 = t2 * PRIME4;
            t3 = _rotl64(lane3 * PRIME1 + v3, 0x1F);
            v3 = t3 * PRIME4;
            t4 = _rotl64(lane4 * PRIME1 + v4, 0x1F);
            v4 = t4 * PRIME4;

            p += 0x20;
        }
    }

    h = _rotl64(v1, 1) + _rotl64(v2, 7) + _rotl64(v3, 0xC) + _rotl64(v4, 0x12);

    {
        std::uint64_t tt = _rotl64(t1 * PRIME6, 0x1F) * PRIME4;
        h ^= tt;
        h = h * PRIME4 + PRIME5;

        tt = _rotl64(t2 * PRIME6, 0x1F) * PRIME4;
        h ^= tt;
        h = h * PRIME4 + PRIME5;

        tt = _rotl64(t3 * PRIME6, 0x1F) * PRIME4;
        h ^= tt;
        h = h * PRIME4 + PRIME5;

        tt = _rotl64(t4 * PRIME6, 0x1F) * PRIME4;
        h ^= tt;
        h = h * PRIME4 + PRIME5;
    }

L_tail_entry:
    h += length;
    remaining = length & 0x1F;

    if (remaining >= 8) {
        std::size_t rbx = remaining - 8;
        if ((rbx & 8) == 0) {
            {
                std::uint64_t k1 = *reinterpret_cast<const std::uint64_t*>(p);
                p += 8;
                k1 *= PRIME1;
                k1 = _rotl64(k1, 0x1F);
                k1 *= PRIME4;
                h ^= k1;
                h = _rotl64(h, 0x1B) * PRIME4 + PRIME5;
            }
            remaining = rbx;
            if (remaining >= 8) goto L_pair_loop;
            goto L_4cf;
        } else {
            if (rbx < 8) goto L_4cf;
            goto L_pair_loop;
        }
    } else {
        goto L_4cf;
    }

L_pair_loop:
    {
        std::uint64_t k1 = *reinterpret_cast<const std::uint64_t*>(p);
        p += 8;
        k1 *= PRIME1;
        k1 = _rotl64(k1, 0x1F);
        k1 *= PRIME4;
        h ^= k1;
        h = _rotl64(h, 0x1B) * PRIME4 + PRIME5;

        std::uint64_t k2 = *reinterpret_cast<const std::uint64_t*>(p);
        p += 8;
        k2 *= PRIME1;
        k2 = _rotl64(k2, 0x1F);
        k2 *= PRIME4;
        h ^= k2;
        h = _rotl64(h, 0x1B) * PRIME4 + PRIME5;

        remaining -= 16;
    }
    if (remaining > 7) goto L_pair_loop;

L_4cf:
    if (remaining >= 4) {
        {
            std::uint32_t k1 = *reinterpret_cast<const std::uint32_t*>(p);
            p += 4;
            std::uint64_t k = static_cast<std::uint64_t>(k1) * PRIME4;
            h ^= k;
            h = _rotl64(h, 0x17) * PRIME1 + PRIME3;
        }
        remaining -= 4;
        if (remaining == 0) goto L_final;
        goto L_byte_tail;
    }
    if (remaining != 0) goto L_byte_tail;
    goto L_final;

L_byte_tail:
    while (remaining != 0) {
        std::uint64_t k = static_cast<std::uint64_t>(*p) * PRIME2;
        h ^= k;
        h = _rotl64(h, 0xB) * PRIME4;
        ++p;
        --remaining;
    }

L_final:
    h ^= h >> 0x21;
    h *= PRIME1;
    h ^= h >> 0x1D;
    h *= PRIME3;
    h ^= h >> 0x20;
    return h;
}

} // namespace native::helpers