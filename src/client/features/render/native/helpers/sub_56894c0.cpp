// LIFT 0x56894c0 size 0x33b 1.26.62.01 sub_56894c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/bgfx/sub_bcc1910.h"

namespace native::helpers {

static __forceinline std::uint64_t fnv1a_byte(std::uint64_t h, std::uint8_t b) {
    return (h ^ b) * 0x100000001B3ull;
}

static __forceinline std::uint64_t fnv1a_64(std::uint64_t h, std::uint64_t v) {
    h = fnv1a_byte(h, static_cast<std::uint8_t>(v));
    h = fnv1a_byte(h, static_cast<std::uint8_t>(v >> 8));
    h = fnv1a_byte(h, static_cast<std::uint8_t>(v >> 16));
    h = fnv1a_byte(h, static_cast<std::uint8_t>(v >> 24));
    h = fnv1a_byte(h, static_cast<std::uint8_t>(v >> 32));
    h = fnv1a_byte(h, static_cast<std::uint8_t>(v >> 40));
    h = fnv1a_byte(h, static_cast<std::uint8_t>(v >> 48));
    h = fnv1a_byte(h, static_cast<std::uint8_t>(v >> 56));
    return h;
}

static __forceinline std::uint64_t hash32(std::uint32_t u) {
    std::uint64_t h = 0xCBF29CE484222325ull;
    h = fnv1a_byte(h, static_cast<std::uint8_t>(u));
    h = fnv1a_byte(h, static_cast<std::uint8_t>(u >> 8));
    h = fnv1a_byte(h, static_cast<std::uint8_t>(u >> 16));
    h = fnv1a_byte(h, static_cast<std::uint8_t>(u >> 24));
    return h;
}

static __forceinline std::uint64_t float_bits_hash(float f) {
    std::uint32_t u;
    std::memcpy(&u, &f, 4);
    if (f == 0.0f) u = 0;
    return hash32(u);
}

static __forceinline std::uint64_t mix64(std::uint64_t h, std::uint64_t x) {
    return ((h << 6) + (h >> 2) + 0x9E3779B9ull + x) ^ h;
}

extern "C" void sub_e951550(std::uintptr_t);

// Verbatim call instructions from the disassembly of [0x56894c0, 0x56897fb):
// 0x5689513  call 0xBCC1910   -> sub_bcc1910  (rcx = stack frame out, rdx = state element)
// 0x56897F5  call 0xE951550   -> sub_e951550  (stack cookie mismatch handler)

std::uintptr_t sub_56894c0(std::uintptr_t /*reserved*/, sub_56894c0_Self* self) {
    sub_56894c0_StackFrame f;
    std::uint8_t* fb = reinterpret_cast<std::uint8_t*>(&f);

    // 0x56894d0..0x56894da  stack cookie
    *reinterpret_cast<std::uint64_t*>(fb + 0x78) =
        native::gameData<std::uint64_t>(0x1230A0C0) ^ reinterpret_cast<std::uintptr_t>(&f);

    // 0x56894f8..0x5689513  build the state bound to indexB, output written at fb+0x20
    auto* d = self->data;
    auto* c = self->context;
    std::uint64_t elementOff =
        static_cast<std::uint64_t>(d->indexB) * 0x58 + c->elementBase;
    // 0x5689513  call 0xBCC1910  -> sub_bcc1910
    sub_bcc1910(reinterpret_cast<void*>(fb + 0x20),
                reinterpret_cast<void*>(elementOff));

    // 0x5689518..0x5689540  fold the six produced state qwords
    std::uint64_t combined =
        *reinterpret_cast<std::uint64_t*>(fb + 0x20) |
        *reinterpret_cast<std::uint64_t*>(fb + 0x28) |
        *reinterpret_cast<std::uint64_t*>(fb + 0x30) |
        *reinterpret_cast<std::uint64_t*>(fb + 0x38) |
        *reinterpret_cast<std::uint64_t*>(fb + 0x40) |
        *reinterpret_cast<std::uint64_t*>(fb + 0x48);

    // 0x5689540..0x56895b3  FNV-1a over the folded state, then bump by the golden ratio
    std::uint64_t h = fnv1a_64(0xCBF29CE484222325ull, combined);
    h += 0x9E3779B9ull;

    // 0x56895b6..0x568972f  fold the four float parameters when present
    if (fb[0x58] == 1) {
        h = mix64(h, float_bits_hash(f.values[0]));
        h = mix64(h, float_bits_hash(f.values[1]));
        h = mix64(h, float_bits_hash(f.values[2]));
        h = mix64(h, float_bits_hash(f.values[3]));
    }

    // 0x5689732..0x5689763  locate the state entry bound to indexA
    std::uint64_t slotAddr =
        c->elementArrayBase + static_cast<std::uint64_t>(d->indexA) * 0x88;
    auto* slot = reinterpret_cast<sub_56894c0_ArraySlot*>(slotAddr);
    std::uint32_t flags = slot->element->flags;
    std::uint64_t mask = slot->mask & 0xFFFFFF000000ull;

    // 0x5689763..0x5689775  stack cookie verification
    std::uint64_t cc =
        *reinterpret_cast<std::uint64_t*>(fb + 0x78) ^ reinterpret_cast<std::uintptr_t>(&f);
    if (cc != native::gameData<std::uint64_t>(0x1230A0C0)) {
        // 0x56897F5  call 0xE951550 -> sub_e951550
        sub_e951550(cc);
    }

    // 0x5689777..0x56897c3  fold the flags hash into the running hash
    std::uint64_t z = mix64(h, hash32(flags));

    // 0x56897c6..0x56897df  combine mask, low hash bits, and the high mixed bits
    return mask | (h & 0xFFFFFFull) | (z & 0xFFFF000000000000ull);
}

LIFT_FN(sub_56894c0, "sub_56894c0", 0x56894c0, sub_56894c0, nullptr);
static_assert(offsetof(sub_56894c0_StackFrame, cookie) == 0x78,
              "stack frame cookie offset");

} // namespace native::helpers
