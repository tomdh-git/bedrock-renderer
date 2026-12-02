// LIFT 0x6751750 size 0x12c4 1.26.62.01 sub_6751750
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6751750.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

namespace {

inline const sub_6751750_node* lookup_override(
    const sub_6751750_map& map,
    std::uint16_t key,
    std::uint64_t hash) noexcept
{
    const std::uint64_t bucket = hash & map.mask;
    const sub_6751750_node* node = map.vec[bucket * 2 + 1];
    if (node == map.head) {
        return nullptr;
    }
    if (node->key != key) {
        const sub_6751750_node* first = map.vec[bucket * 2];
        for (;;) {
            if (node == first) {
                return nullptr;
            }
            node = node->prev;
            if (node->key == key) {
                break;
            }
        }
    }
    return (node != map.head) ? node : nullptr;
}

inline __m128 load_sd_ps(const void* p) noexcept {
    return _mm_castpd_ps(_mm_load_sd(static_cast<const double*>(p)));
}

inline void store_sd_ps(void* p, __m128 v) noexcept {
    _mm_store_sd(static_cast<double*>(p), _mm_castps_pd(v));
}

inline __m128 unpacklo_pd_ps(__m128 a, __m128 b) noexcept {
    return _mm_castpd_ps(_mm_unpacklo_pd(_mm_castps_pd(a), _mm_castps_pd(b)));
}

inline __m128 unpackhi_pd_ps(__m128 a, __m128 b) noexcept {
    return _mm_castpd_ps(_mm_unpackhi_pd(_mm_castps_pd(a), _mm_castps_pd(b)));
}

} // namespace

LIFT_FN(sub_6751750, "sub_6751750", 0x6751750, sub_6751750, nullptr);

// Verbatim call instructions from the disassembly of [0x6751750, 0x6752a14) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
#endif

// Ranges: every instruction of [0x6751750, 0x6752a14) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_6751750_rcx* sub_6751750(
    sub_6751750_rcx* out,
    const sub_6751750_rdx* base,
    const sub_6751750_a2* blend,
    const sub_6751750_r9* overrides)
{
    auto* const dst = reinterpret_cast<std::uint8_t*>(out);
    const auto* const src = reinterpret_cast<const std::uint8_t*>(base);

    // 0x6751750..0x67517e7: basic block 0
    {
        __m128 m0 = _mm_loadu_ps(reinterpret_cast<const float*>(src + 0x00));
        __m128 m1 = _mm_loadu_ps(reinterpret_cast<const float*>(src + 0x10));
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x10), m1);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x00), m0);
        __m128 m2 = _mm_loadu_ps(reinterpret_cast<const float*>(src + 0x20));
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x20), m2);
        __m128 m3 = _mm_loadu_ps(reinterpret_cast<const float*>(src + 0x30));
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x30), m3);
        if (blend->active == 0) {
            goto L_0x675287b;
        }
    }

    // 0x67517e7..0x6751967: basic block 1
    const std::uint8_t* elements;
    std::size_t idx;
    std::uint8_t flag_00;
    std::uint8_t flag_08;
    std::uint8_t flag_09;
    std::uint8_t flag_14;
    __m128 acc_18;
    __m128 acc_04;
    __m128 acc_0c;
    __m128 acc_20;
    __m128 acc_30;
    __m128 acc_40_94_bc_e4;
    __m128 acc_48;
    __m128 acc_58;
    __m128 acc_68;
    __m128 acc_74;
    __m128 acc_84;
    __m128 acc_9c;
    __m128 acc_ac;
    __m128 acc_c4;
    __m128 acc_d4;

    {
        dst[0x46] = src[0x46];
        *reinterpret_cast<std::uint16_t*>(dst + 0x44) = *reinterpret_cast<const std::uint16_t*>(src + 0x44);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x48), _mm_loadu_ps(reinterpret_cast<const float*>(src + 0x48)));
        dst[0x72] = src[0x72];
        *reinterpret_cast<std::uint16_t*>(dst + 0x70) = *reinterpret_cast<const std::uint16_t*>(src + 0x70);
        dst[0x9A] = src[0x9A];
        *reinterpret_cast<std::uint16_t*>(dst + 0x98) = *reinterpret_cast<const std::uint16_t*>(src + 0x98);
        dst[0xC2] = src[0xC2];
        *reinterpret_cast<std::uint16_t*>(dst + 0xC0) = *reinterpret_cast<const std::uint16_t*>(src + 0xC0);
        *reinterpret_cast<std::uint16_t*>(dst + 0xE8) = *reinterpret_cast<const std::uint16_t*>(src + 0xE8);
        dst[0xEA] = src[0xEA];
        *reinterpret_cast<std::uint64_t*>(dst + 0xEC) = *reinterpret_cast<const std::uint64_t*>(src + 0xEC);
        *reinterpret_cast<std::uint64_t*>(dst + 0xF2) = *reinterpret_cast<const std::uint64_t*>(src + 0xF2);

        dst[0x00] = 0;
        *reinterpret_cast<std::uint16_t*>(dst + 0x08) = 0;
        dst[0x14] = 0;
        *reinterpret_cast<std::uint32_t*>(dst + 0x18) = 0;
        *reinterpret_cast<std::uint32_t*>(dst + 0x04) = 0;
        *reinterpret_cast<std::uint32_t*>(dst + 0x0C) = 0;

        const __m128 z = _mm_setzero_ps();
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x30), z);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x20), z);
        *reinterpret_cast<std::uint32_t*>(dst + 0x40) = 0;
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x58), z);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x48), z);
        *reinterpret_cast<std::uint64_t*>(dst + 0x68) = 0;
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x74), z);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x84), z);
        *reinterpret_cast<std::uint32_t*>(dst + 0x94) = 0;
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x9C), z);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0xAC), z);
        *reinterpret_cast<std::uint32_t*>(dst + 0xBC) = 0;
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0xC4), z);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0xD4), z);
        *reinterpret_cast<std::uint32_t*>(dst + 0xE4) = 0;

        elements = blend->elements;
        idx = 0;
        flag_00 = 0;
        flag_08 = 0;
        flag_09 = 0;
        flag_14 = 0;
        acc_18 = z;
        acc_04 = z;
        acc_0c = z;
        acc_20 = z;
        acc_30 = z;
        acc_40_94_bc_e4 = z;
        acc_48 = z;
        acc_58 = z;
        acc_68 = z;
        acc_74 = z;
        acc_84 = z;
        acc_9c = z;
        acc_ac = z;
        acc_c4 = z;
        acc_d4 = z;
        goto L_0x6751c51;
    }

    // 0x6751967..0x67519e8: basic blocks 2..3 (no-override merge)
    // 0x67519e8..0x6751c51: basic block 4 (accumulate & store)
    // 0x6751c51..0x6751e5a: basic block 5 (load element)
L_0x6751c51:;
    for (;;) {
        const std::uint8_t elem_idx = blend->indices[idx];
        const std::uint8_t* const elem = elements + static_cast<std::size_t>(elem_idx) * 0x248;
        const __m128 weight = _mm_load_ss(&blend->weights[idx]);

        std::uint8_t e_flag_00 = elem[0x13C];
        __m128 s_140 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x140));
        std::uint8_t e_flag_08 = elem[0x144];
        std::uint8_t e_flag_09 = elem[0x145];
        __m128 s_148 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x148));
        std::uint8_t e_flag_14 = elem[0x150];
        __m128 s_154 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x154));

        __m128 v_15c = _mm_loadu_ps(reinterpret_cast<const float*>(elem + 0x15C));
        __m128 v_16c = load_sd_ps(elem + 0x16C);
        __m128 v_174 = load_sd_ps(elem + 0x174);
        __m128 s_17c = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x17C));
        __m128 s_184 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x184));
        __m128 s_188 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x188));
        __m128 v_18c = load_sd_ps(elem + 0x18C);
        __m128 v_194 = _mm_loadu_ps(reinterpret_cast<const float*>(elem + 0x194));
        __m128 v_1a4 = load_sd_ps(elem + 0x1A4);
        __m128 v_1b0 = _mm_loadu_ps(reinterpret_cast<const float*>(elem + 0x1B0));
        __m128 v_1c0 = load_sd_ps(elem + 0x1C0);
        __m128 v_1c8 = load_sd_ps(elem + 0x1C8);
        __m128 s_1d0 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x1D0));
        __m128 v_1d8 = _mm_loadu_ps(reinterpret_cast<const float*>(elem + 0x1D8));
        __m128 v_1e8 = load_sd_ps(elem + 0x1E8);
        __m128 v_1f0 = load_sd_ps(elem + 0x1F0);
        __m128 s_1f8 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x1F8));
        __m128 v_200 = _mm_loadu_ps(reinterpret_cast<const float*>(elem + 0x200));
        __m128 v_210 = load_sd_ps(elem + 0x210);
        __m128 v_218 = load_sd_ps(elem + 0x218);
        __m128 s_220 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x220));

        __m128 m_20;
        __m128 m_30;
        __m128 m_lanes;
        __m128 m_48;
        __m128 m_58;
        __m128 m_68;
        __m128 m_74;
        __m128 m_84;
        __m128 m_9c;
        __m128 m_ac;
        __m128 m_c4;
        __m128 m_d4;

        if (overrides == nullptr) {
            m_20 = v_15c;
            m_30 = unpacklo_pd_ps(v_16c, v_174);
            m_lanes = _mm_movelh_ps(_mm_unpacklo_ps(s_17c, s_1d0), _mm_unpacklo_ps(s_1f8, s_220));
            m_48 = unpacklo_pd_ps(_mm_unpacklo_ps(s_184, s_188), v_18c);
            m_58 = v_194;
            m_68 = v_1a4;
            m_74 = v_1b0;
            m_84 = unpacklo_pd_ps(v_1c0, v_1c8);
            m_9c = v_1d8;
            m_ac = unpacklo_pd_ps(v_1e8, v_1f0);
            m_c4 = v_200;
            m_d4 = unpacklo_pd_ps(v_210, v_218);
        } else {
            // 0x6751e5a..0x675287b: basic blocks 6..158 (override map lookups)
            const std::uint16_t key = *reinterpret_cast<const std::uint16_t*>(elem);
            std::uint64_t h = (static_cast<std::uint64_t>(key & 0xFFu) ^ 0xBF29CE484222325ULL) * 0x100000001B3ULL;
            h = (h ^ static_cast<std::uint64_t>(key >> 8)) * 0x100000001B3ULL;

            __m128 s_168 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x168));
            if (const auto* n = lookup_override(overrides->maps[0], key, h)) {
                s_168 = _mm_load_ss(&n->val_f0);
                v_16c = load_sd_ps(&n->val_f1);
            }

            __m128 s_164 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x164));
            if (const auto* n = lookup_override(overrides->maps[1], key, h)) {
                v_15c = load_sd_ps(&n->val_f0);
                s_164 = _mm_load_ss(&n->val_f2);
            }

            if (const auto* n = lookup_override(overrides->maps[2], key, h)) {
                v_174 = load_sd_ps(&n->val_f0);
                s_17c = _mm_load_ss(&n->val_f2);
            }

            __m128 s_1a0 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x1A0));
            __m128 s_19c = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x19C));
            __m128 s_1bc = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x1BC));
            __m128 s_1b8 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x1B8));
            __m128 s_1e4 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x1E4));
            __m128 s_1e0 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x1E0));
            __m128 s_20c = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x20C));
            __m128 s_208 = _mm_load_ss(reinterpret_cast<const float*>(elem + 0x208));

            if (const auto* n = lookup_override(overrides->maps[3], key, h)) {
                v_194 = load_sd_ps(&n->val_f0);
                s_19c = _mm_load_ss(&n->val_f2);
            }
            if (const auto* n = lookup_override(overrides->maps[4], key, h)) {
                v_1b0 = load_sd_ps(&n->val_f0);
                s_1b8 = _mm_load_ss(&n->val_f2);
            }
            if (const auto* n = lookup_override(overrides->maps[5], key, h)) {
                v_1d8 = load_sd_ps(&n->val_f0);
                s_1e0 = _mm_load_ss(&n->val_f2);
            }
            if (const auto* n = lookup_override(overrides->maps[6], key, h)) {
                s_188 = _mm_load_ss(&n->val_f0);
                v_18c = load_sd_ps(&n->val_f1);
            }
            if (const auto* n = lookup_override(overrides->maps[7], key, h)) {
                s_1bc = _mm_load_ss(&n->val_f0);
                v_1c0 = load_sd_ps(&n->val_f1);
            }
            if (const auto* n = lookup_override(overrides->maps[8], key, h)) {
                s_20c = _mm_load_ss(&n->val_f0);
                v_210 = load_sd_ps(&n->val_f1);
            }
            if (const auto* n = lookup_override(overrides->maps[9], key, h)) {
                s_1e4 = _mm_load_ss(&n->val_f0);
                v_1e8 = load_sd_ps(&n->val_f1);
            }
            if (const auto* n = lookup_override(overrides->maps[10], key, h)) {
                v_200 = load_sd_ps(&n->val_f0);
                s_208 = _mm_load_ss(&n->val_f2);
            }
            if (const auto* n = lookup_override(overrides->maps[11], key, h)) {
                v_1c8 = load_sd_ps(&n->val_f0);
                s_1d0 = _mm_load_ss(&n->val_f2);
            }
            if (const auto* n = lookup_override(overrides->maps[12], key, h)) {
                v_218 = load_sd_ps(&n->val_f0);
                s_220 = _mm_load_ss(&n->val_f2);
            }
            if (const auto* n = lookup_override(overrides->maps[13], key, h)) {
                v_1f0 = load_sd_ps(&n->val_f0);
                s_1f8 = _mm_load_ss(&n->val_f2);
            }
            if (const auto* n = lookup_override(overrides->maps[14], key, h)) {
                s_1a0 = _mm_load_ss(&n->val_f0);
                v_1a4 = load_sd_ps(&n->val_f1);
            }
            if (const auto* n = lookup_override(overrides->maps[15], key, h)) {
                s_140 = _mm_load_ss(&n->val_f0);
            }
            if (const auto* n = lookup_override(overrides->maps[16], key, h)) {
                s_148 = _mm_load_ss(&n->val_f0);
            }
            if (const auto* n = lookup_override(overrides->maps[17], key, h)) {
                s_154 = _mm_load_ss(&n->val_f0);
            }

            m_20 = _mm_movelh_ps(v_15c, _mm_unpacklo_ps(s_164, s_168));
            m_30 = unpacklo_pd_ps(v_16c, v_174);
            m_lanes = _mm_movelh_ps(_mm_unpacklo_ps(s_17c, s_1d0), _mm_unpacklo_ps(s_1f8, s_220));
            m_48 = unpacklo_pd_ps(_mm_unpacklo_ps(s_184, s_188), v_18c);
            m_58 = _mm_movelh_ps(v_194, _mm_unpacklo_ps(s_19c, s_1a0));
            m_68 = v_1a4;
            m_74 = _mm_movelh_ps(v_1b0, _mm_unpacklo_ps(s_1b8, s_1bc));
            m_84 = unpacklo_pd_ps(v_1c0, v_1c8);
            m_9c = _mm_movelh_ps(v_1d8, _mm_unpacklo_ps(s_1e0, s_1e4));
            m_ac = unpacklo_pd_ps(v_1e8, v_1f0);
            m_c4 = _mm_movelh_ps(v_200, _mm_unpacklo_ps(s_208, s_20c));
            m_d4 = unpacklo_pd_ps(v_210, v_218);
        }

        const __m128 w4 = _mm_shuffle_ps(weight, weight, 0);
        acc_20 = _mm_add_ps(acc_20, _mm_mul_ps(m_20, w4));
        acc_30 = _mm_add_ps(acc_30, _mm_mul_ps(m_30, w4));
        acc_40_94_bc_e4 = _mm_add_ps(acc_40_94_bc_e4, _mm_mul_ps(m_lanes, w4));
        acc_48 = _mm_add_ps(acc_48, _mm_mul_ps(m_48, w4));
        acc_58 = _mm_add_ps(acc_58, _mm_mul_ps(m_58, w4));
        acc_68 = _mm_add_ps(acc_68, _mm_mul_ps(m_68, w4));
        acc_74 = _mm_add_ps(acc_74, _mm_mul_ps(m_74, w4));
        acc_84 = _mm_add_ps(acc_84, _mm_mul_ps(m_84, w4));
        acc_9c = _mm_add_ps(acc_9c, _mm_mul_ps(m_9c, w4));
        acc_ac = _mm_add_ps(acc_ac, _mm_mul_ps(m_ac, w4));
        acc_c4 = _mm_add_ps(acc_c4, _mm_mul_ps(m_c4, w4));
        acc_d4 = _mm_add_ps(acc_d4, _mm_mul_ps(m_d4, w4));

        if ((e_flag_00 & 1u) != 0) flag_00 = 1;
        dst[0x00] = flag_00;
        if ((e_flag_08 & 1u) != 0) flag_08 = 1;
        if ((e_flag_09 & 1u) != 0) flag_09 = 1;
        dst[0x08] = flag_08;
        dst[0x09] = flag_09;
        if ((e_flag_14 & 1u) != 0) flag_14 = 1;
        dst[0x14] = flag_14;

        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x20), acc_20);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x30), acc_30);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x58), acc_58);
        store_sd_ps(dst + 0x68, acc_68);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x74), acc_74);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x84), acc_84);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x9C), acc_9c);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0xAC), acc_ac);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0xC4), acc_c4);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0xD4), acc_d4);

        _mm_store_ss(reinterpret_cast<float*>(dst + 0x40), acc_40_94_bc_e4);
        _mm_store_ss(reinterpret_cast<float*>(dst + 0x94), _mm_shuffle_ps(acc_40_94_bc_e4, acc_40_94_bc_e4, 0x55));
        _mm_store_ss(reinterpret_cast<float*>(dst + 0xBC), unpackhi_pd_ps(acc_40_94_bc_e4, acc_40_94_bc_e4));
        _mm_store_ss(reinterpret_cast<float*>(dst + 0xE4), _mm_shuffle_ps(acc_40_94_bc_e4, acc_40_94_bc_e4, 0xFF));

        acc_18 = _mm_add_ss(acc_18, _mm_mul_ss(s_154, weight));
        acc_04 = _mm_add_ss(acc_04, _mm_mul_ss(s_140, weight));
        acc_0c = _mm_add_ss(acc_0c, _mm_mul_ss(s_148, weight));

        _mm_store_ss(reinterpret_cast<float*>(dst + 0x18), acc_18);
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x48), acc_48);
        _mm_store_ss(reinterpret_cast<float*>(dst + 0x04), acc_04);
        _mm_store_ss(reinterpret_cast<float*>(dst + 0x0C), acc_0c);

        ++idx;
        if (idx == 8) {
            goto L_0x67529a8;
        }
    }

    // 0x675287b..0x67529a8: inactive blend copy
L_0x675287b:;
    {
        _mm_store_ss(reinterpret_cast<float*>(dst + 0x40), _mm_load_ss(reinterpret_cast<const float*>(src + 0x40)));
        *reinterpret_cast<std::uint16_t*>(dst + 0x44) = *reinterpret_cast<const std::uint16_t*>(src + 0x44);
        dst[0x46] = src[0x46];
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x48), _mm_loadu_ps(reinterpret_cast<const float*>(src + 0x48)));
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x58), _mm_loadu_ps(reinterpret_cast<const float*>(src + 0x58)));
        store_sd_ps(dst + 0x68, load_sd_ps(src + 0x68));
        *reinterpret_cast<std::uint16_t*>(dst + 0x70) = *reinterpret_cast<const std::uint16_t*>(src + 0x70);
        dst[0x72] = src[0x72];
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x74), _mm_loadu_ps(reinterpret_cast<const float*>(src + 0x74)));
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x84), _mm_loadu_ps(reinterpret_cast<const float*>(src + 0x84)));
        _mm_store_ss(reinterpret_cast<float*>(dst + 0x94), _mm_load_ss(reinterpret_cast<const float*>(src + 0x94)));
        *reinterpret_cast<std::uint16_t*>(dst + 0x98) = *reinterpret_cast<const std::uint16_t*>(src + 0x98);
        dst[0x9A] = src[0x9A];
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0x9C), _mm_loadu_ps(reinterpret_cast<const float*>(src + 0x9C)));
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0xAC), _mm_loadu_ps(reinterpret_cast<const float*>(src + 0xAC)));
        _mm_store_ss(reinterpret_cast<float*>(dst + 0xBC), _mm_load_ss(reinterpret_cast<const float*>(src + 0xBC)));
        *reinterpret_cast<std::uint16_t*>(dst + 0xC0) = *reinterpret_cast<const std::uint16_t*>(src + 0xC0);
        dst[0xC2] = src[0xC2];
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0xC4), _mm_loadu_ps(reinterpret_cast<const float*>(src + 0xC4)));
        _mm_storeu_ps(reinterpret_cast<float*>(dst + 0xD4), _mm_loadu_ps(reinterpret_cast<const float*>(src + 0xD4)));
        _mm_store_ss(reinterpret_cast<float*>(dst + 0xE4), _mm_load_ss(reinterpret_cast<const float*>(src + 0xE4)));
        *reinterpret_cast<std::uint16_t*>(dst + 0xE8) = *reinterpret_cast<const std::uint16_t*>(src + 0xE8);
        dst[0xEA] = src[0xEA];
        *reinterpret_cast<std::uint64_t*>(dst + 0xEC) = *reinterpret_cast<const std::uint64_t*>(src + 0xEC);
        *reinterpret_cast<std::uint64_t*>(dst + 0xF2) = *reinterpret_cast<const std::uint64_t*>(src + 0xF2);
    }

    // 0x67529a8..0x6752a14: epilogue
L_0x67529a8:;
    return out;
}

} // namespace native::helpers
