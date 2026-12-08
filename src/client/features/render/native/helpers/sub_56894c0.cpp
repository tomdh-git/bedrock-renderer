// LIFT 0x56894c0 size 0x33b 1.26.62.01 sub_56894c0
#include <cstdint>
#include <cstring>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/bgfx/sub_bcc1910.h"

namespace native::bgfx { extern "C" void* sub_bcc1910(void* a0, void* a1); }

namespace native::helpers {

static inline std::uint64_t fnv1a_byte(std::uint64_t h, std::uint8_t b) {
    return (h ^ b) * 0x100000001B3ull;
}

static inline std::uint64_t hash_bytes(std::uint64_t h, const void* data, std::size_t len) {
    const std::uint8_t* p = static_cast<const std::uint8_t*>(data);
    for (std::size_t i = 0; i < len; ++i) h = fnv1a_byte(h, p[i]);
    return h;
}

static inline std::uint64_t float_hash(float f) {
    std::uint32_t u;
    std::memcpy(&u, &f, 4);
    if (f == 0.0f) u = 0;
    std::uint64_t h = 0xCBF29CE484222325ull;
    for (int i = 0; i < 4; ++i) h = fnv1a_byte(h, (u >> (i * 8)) & 0xFF);
    return h;
}

static inline std::uint64_t mix64(std::uint64_t h, std::uint64_t x) {
    return ((h << 6) + (h >> 2) + 0x9E3779B9ull + x) ^ h;
}

extern "C" void sub_e951550(std::uintptr_t);

std::uintptr_t sub_56894c0(sub_56894c0_Self* self) {
    sub_56894c0_StackFrame f{};
    std::uint8_t* fb = reinterpret_cast<std::uint8_t*>(&f);
    *reinterpret_cast<std::uint64_t*>(fb + 0x78) =
        native::gameData<std::uint64_t>(0x1230A0C0) ^ reinterpret_cast<std::uintptr_t>(&f);

    auto* d = self->data;
    auto* c = self->context;
    std::uint16_t idxB = d->indexB;
    std::uint64_t elementOff = static_cast<std::uint64_t>(idxB) * 0x58 + c->elementBase;
    sub_bcc1910(reinterpret_cast<void*>(fb + 0x20), reinterpret_cast<void*>(elementOff));

    std::uint64_t s0 = *reinterpret_cast<std::uint64_t*>(fb + 0x20);
    std::uint64_t s1 = *reinterpret_cast<std::uint64_t*>(fb + 0x28);
    std::uint64_t s2 = *reinterpret_cast<std::uint64_t*>(fb + 0x30);
    std::uint64_t s3 = *reinterpret_cast<std::uint64_t*>(fb + 0x38);

    std::uint32_t combined_lo =
        (static_cast<std::uint32_t>(s1) | static_cast<std::uint32_t>(s3)) |
        (static_cast<std::uint32_t>(s0) | static_cast<std::uint32_t>(s2));
    std::uint32_t combined_hi =
        (static_cast<std::uint32_t>(s1) | static_cast<std::uint32_t>(s3)) |
        (static_cast<std::uint32_t>(s0 >> 32) | static_cast<std::uint32_t>(s2 >> 32));
    std::uint64_t combined =
        static_cast<std::uint64_t>(combined_lo) | (static_cast<std::uint64_t>(combined_hi) << 32);

    combined |= *reinterpret_cast<std::uint64_t*>(fb + 0x40);
    combined |= *reinterpret_cast<std::uint64_t*>(fb + 0x48);

    std::uint64_t h = 0xCBF29CE484222325ull;
    h = hash_bytes(h, &combined, 8);
    h += 0x9E3779B9ull;

    if (fb[0x58] == 1) {
        float v0 = *reinterpret_cast<float*>(fb + 0x5c);
        if (v0 != 0.0f) h = mix64(h, float_hash(v0));
        float v1 = *reinterpret_cast<float*>(fb + 0x60);
        if (v1 != 0.0f) h = mix64(h, float_hash(v1));
        float v2 = *reinterpret_cast<float*>(fb + 0x64);
        if (v2 != 0.0f) h = mix64(h, float_hash(v2));
        float v3 = *reinterpret_cast<float*>(fb + 0x68);
        if (v3 != 0.0f) h = mix64(h, float_hash(v3));
    }

    std::uint16_t idxA = d->indexA;
    auto* ea = reinterpret_cast<sub_56894c0_Element*>(c->elementArrayBase);
    auto& el = ea[idxA];
    std::uint32_t flags = el.flags;
    std::uint64_t mask = el.mask & 0xFFFFFF000000ull;

    std::uint64_t cc = *reinterpret_cast<std::uint64_t*>(fb + 0x78) ^ reinterpret_cast<std::uintptr_t>(&f);
    if (cc != native::gameData<std::uint64_t>(0x1230A0C0)) {
        sub_e951550(reinterpret_cast<std::uintptr_t>(&f));
    }

    std::uint64_t q = 0xCBF29CE484222325ull;
    q = hash_bytes(q, &flags, 4);
    std::uint64_t z = mix64(h, q);

    return (mask) | (h & 0xFFFFFFull) | (z & 0xFFFF000000000000ull);
}

LIFT_FN(sub_56894c0, "sub_56894c0", 0x56894c0, sub_56894c0, nullptr);
static_assert(offsetof(sub_56894c0_StackFrame, cookie) == 0x78, "static_assert stack layout");

}
