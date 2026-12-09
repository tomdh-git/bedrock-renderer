// LIFT 0x56894c0 size 0x33b 1.26.62.01 sub_56894c0
#include <cstdint>
#include <cstring>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/bgfx/sub_bcc1910.h"

namespace native::helpers {

static __forceinline std::uint64_t fnv1a_byte(std::uint64_t h, std::uint8_t b) {
    return (h ^ b) * 0x100000001B3ull;
}

static __forceinline std::uint64_t fnv1a_64(std::uint64_t h, std::uint64_t v) {
    return fnv1a_byte(fnv1a_byte(fnv1a_byte(fnv1a_byte(fnv1a_byte(fnv1a_byte(fnv1a_byte(fnv1a_byte(h, static_cast<std::uint8_t>(v)), static_cast<std::uint8_t>(v >> 8)), static_cast<std::uint8_t>(v >> 16)), static_cast<std::uint8_t>(v >> 24)), static_cast<std::uint8_t>(v >> 32)), static_cast<std::uint8_t>(v >> 40)), static_cast<std::uint8_t>(v >> 48)), static_cast<std::uint8_t>(v >> 56));
}

static __forceinline std::uint64_t float_hash(float f) {
    std::uint32_t u;
    std::memcpy(&u, &f, 4);
    if (f == 0.0f) u = 0;
    std::uint64_t h = 0xCBF29CE484222325ull;
    h = fnv1a_byte(h, static_cast<std::uint8_t>(u));
    h = fnv1a_byte(h, static_cast<std::uint8_t>(u >> 8));
    h = fnv1a_byte(h, static_cast<std::uint8_t>(u >> 16));
    h = fnv1a_byte(h, static_cast<std::uint8_t>(u >> 24));
    return h;
}

static __forceinline std::uint64_t mix64(std::uint64_t h, std::uint64_t x) {
    return ((h << 6) + (h >> 2) + 0x9E3779B9ull + x) ^ h;
}

extern "C" void sub_e951550(std::uintptr_t);

std::uintptr_t sub_56894c0(sub_56894c0_Self* self) {
    sub_56894c0_StackFrame f;
    std::uint8_t* fb = reinterpret_cast<std::uint8_t*>(&f);
    *reinterpret_cast<std::uint64_t*>(fb + 0x78) =
        native::gameData<std::uint64_t>(0x1230A0C0) ^ reinterpret_cast<std::uintptr_t>(&f);

    auto* d = self->data;
    auto* c = self->context;
    std::uint16_t idxB = d->indexB;
    std::uint64_t elementOff = static_cast<std::uint64_t>(idxB) * 0x58 + c->elementBase;
    // 0x5689513  call 0xBCC1910  -> sub_bcc1910 (RenderStateDesc -> bgfx state bits,
    // writes 0x58 bytes to fb+0x20; rcx=output, rdx=elementBase+indexB*0x58)
    reinterpret_cast<void*(*)(void*, void*)>(native::imageBase() + 0xbcc1910)(reinterpret_cast<void*>(fb + 0x20), reinterpret_cast<void*>(elementOff));

    std::uint64_t s0 = *reinterpret_cast<std::uint64_t*>(fb + 0x20);
    std::uint64_t s1 = *reinterpret_cast<std::uint64_t*>(fb + 0x28);
    std::uint64_t s2 = *reinterpret_cast<std::uint64_t*>(fb + 0x30);
    std::uint64_t s3 = *reinterpret_cast<std::uint64_t*>(fb + 0x38);
    std::uint64_t e0 = *reinterpret_cast<std::uint64_t*>(fb + 0x40);
    std::uint64_t e1 = *reinterpret_cast<std::uint64_t*>(fb + 0x48);
    std::uint64_t combined = s0 | s1 | s2 | s3 | e0 | e1;

    std::uint64_t h = 0xCBF29CE484222325ull;
    h = fnv1a_64(h, combined);
    h += 0x9E3779B9ull;

    // 0x56895b6  cmp byte ptr [rsp+58],1
    if (fb[0x58] == 1) {
        h = mix64(h, float_hash(*reinterpret_cast<float*>(fb + 0x5c)));
        h = mix64(h, float_hash(*reinterpret_cast<float*>(fb + 0x60)));
        h = mix64(h, float_hash(*reinterpret_cast<float*>(fb + 0x64)));
        h = mix64(h, float_hash(*reinterpret_cast<float*>(fb + 0x68)));
    }

    std::uint16_t idxA = d->indexA;
    auto* ea = reinterpret_cast<sub_56894c0_Element*>(c->elementArrayBase);
    auto& el = ea[idxA];
    std::uint32_t flags = el.flags;
    std::uint64_t mask = el.mask & 0xFFFFFF000000ull;

    std::uint64_t cc = *reinterpret_cast<std::uint64_t*>(fb + 0x78) ^ reinterpret_cast<std::uintptr_t>(&f);
    if (cc != native::gameData<std::uint64_t>(0x1230A0C0)) {
        sub_e951550(cc);
    }

    std::uint64_t q = 0xCBF29CE484222325ull;
    q = fnv1a_byte(q, static_cast<std::uint8_t>(flags));
    q = fnv1a_byte(q, static_cast<std::uint8_t>(flags >> 8));
    q = fnv1a_byte(q, static_cast<std::uint8_t>(flags >> 16));
    q = fnv1a_byte(q, static_cast<std::uint8_t>(flags >> 24));
    std::uint64_t z = mix64(h, q);

    return (mask) | (h & 0xFFFFFFull) | (z & 0xFFFF000000000000ull);
}

LIFT_FN(sub_56894c0, "sub_56894c0", 0x56894c0, sub_56894c0, nullptr);
static_assert(offsetof(sub_56894c0_StackFrame, cookie) == 0x78, "static_assert stack layout");

}
