// LIFT 0xe8698f0 size 0x39a 1.26.62.01 sub_e8698f0
#include "sub_e8698f0.h"

#include "client/features/render/native/Lift.h"

namespace native { namespace d3d12 {

namespace {

inline void*& data_1233e1b0() {
    return *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
}

constexpr std::uint64_t kFnvOffset = 0xCBF29CE484222325ULL;
constexpr std::uint64_t kFnvPrime  = 0x100000001B3ULL;
constexpr std::uint64_t kMagic     = 0x9E3779B9ULL;

using GuardFn = std::uintptr_t (*)(void*, void*, std::uint32_t, void*);

// Guard #2 through vfptr[0x10]: (obj, guard1_ret_lo32, vfptr[0x10], a3)
inline void guard_call_2(void* obj, std::uint32_t guard1_ret_lo32,
                         std::uintptr_t vfptr_entry, void* a3) {
    reinterpret_cast<GuardFn>(vfptr_entry)(
        obj,
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(guard1_ret_lo32) & 0xFFFFFFFFull),
        static_cast<std::uint32_t>(vfptr_entry),
        a3);
}

inline std::uint64_t mix_hash(std::uint64_t H, std::uint64_t v) {
    return (((H >> 2) + kMagic + (H << 6) + v) ^ H);
}

// FNV-1a over 4 bytes, offset basis kFnvOffset.
inline std::uint64_t fnv4(const std::uint8_t* p) {
    std::uint64_t h = kFnvOffset;
    h = (h ^ p[0]) * kFnvPrime;
    h = (h ^ p[1]) * kFnvPrime;
    h = (h ^ p[2]) * kFnvPrime;
    h = (h ^ p[3]) * kFnvPrime;
    return h;
}

// Fold over 8 bytes: bytes 0-6 use (h ^ b) * P, final byte 7 is XORed only.
inline std::uint64_t fold8(const std::uint8_t* p) {
    std::uint64_t h = kFnvOffset;
    h = (h ^ p[0]) * kFnvPrime;
    h = (h ^ p[1]) * kFnvPrime;
    h = (h ^ p[2]) * kFnvPrime;
    h = (h ^ p[3]) * kFnvPrime;
    h = (h ^ p[4]) * kFnvPrime;
    h = (h ^ p[5]) * kFnvPrime;
    h = (h ^ p[6]) * kFnvPrime;
    h = h ^ p[7];
    return h;
}

} // namespace

extern "C" void sub_e8698f0(void* a0, void* a1, std::uint32_t a2, void* a3, std::uint32_t a4) {
    auto* const a0_struct = reinterpret_cast<SubE8698F0_A0*>(a0);
    auto* const a1_struct = reinterpret_cast<SubE8698F0_A1*>(a1);
    auto* const a3_struct = reinterpret_cast<SubE8698F0_A3*>(a3);
    const std::uint8_t a2_byte = static_cast<std::uint8_t>(a2);

    // 0xe8698f0..0xe869912: prologue; capture args and global object
    void* const obj = data_1233e1b0();
    const std::uintptr_t vfptr = *reinterpret_cast<std::uintptr_t*>(obj);
    const std::uintptr_t vfptr_entry = *reinterpret_cast<std::uintptr_t*>(vfptr + 0x10);
    // 0xe869923 mov dl,0x31: low byte of the a1/rdx argument becomes 0x31
    void* const a1_tagged = reinterpret_cast<void*>(
        (reinterpret_cast<std::uintptr_t>(a1) & ~0xFFull) | 0x31ull);

    // 0xe869915..0xe869925: guard call #1 -> vfptr[0x10](obj, a1|0x31, a2, a3)
    const std::uintptr_t guard1_ret =
        reinterpret_cast<GuardFn>(vfptr_entry)(obj, a1_tagged, a2, a3);

    // 0xe86992b..0xe869933: cmp [a0+0x6A], count; jbe skips the write/hash
    const std::uint16_t idx = a1_struct->count;
    if (a0_struct->limit <= idx) {
        // 0xe869c63..0xe869c76: guard call #2 -> vfptr[0x10](obj, guard1_ret_lo32, vfptr[0x10], a3)
        guard_call_2(obj, static_cast<std::uint32_t>(guard1_ret), vfptr_entry, a3);
        return;
    }

    // 0xe869939..0xe869959: write entry a0->entries[idx]
    auto* const entries = reinterpret_cast<SubE8698F0_Entry*>(a0_struct->entries);
    auto& entry = entries[idx];

    entry.val15 = a2_byte;             // 0xe869944 [rdx+rcx+0x15] = bl
    entry.ptr = a3_struct->ptr;        // 0xe86994b [rdx+rcx+8] = a3+0x0
    entry.val8 = a3_struct->val8;      // 0xe869954 [rdx+rcx+0x10] = a3+0x8
    entry.val18 = a4;                  // 0xe869959 [rdx+rcx+0x18] = 5th param (r8d)

    // 0xe86995e..0xe869c5f: hash mixing on a0->hash_state
    const std::uint8_t* const eb = reinterpret_cast<const std::uint8_t*>(&entry.ptr);
    std::uint64_t H = a0_struct->hash_state;

    // count mix: H = mix(H, (((count&0xFF)^OFF)*P ^ (count>>8))*P)   (0xe86995e..0xe8699b0)
    {
        const std::uint64_t count = idx;
        const std::uint64_t v_count =
            (((count & 0xFFULL) ^ kFnvOffset) * kFnvPrime ^ (count >> 8)) * kFnvPrime;
        H = mix_hash(H, v_count);
    }

    // Mix 1: part = a2_byte              (0xe8699b3..0xe8699d8)
    H = mix_hash(H, (a2_byte ^ kFnvOffset) * kFnvPrime);
    a0_struct->hash_state = H;
    // Mix 2: part = eb[0] & 3            (0xe8699dc..0xe869a05)
    H = mix_hash(H, ((eb[0] & 3) ^ kFnvOffset) * kFnvPrime);
    a0_struct->hash_state = H;
    // Mix 3: part = (eb[0]>>2)&3         (0xe869a09..0xe869a38)
    H = mix_hash(H, (((eb[0] >> 2) & 3) ^ kFnvOffset) * kFnvPrime);
    a0_struct->hash_state = H;
    // Mix 4: part = (eb[0]>>4)&3         (0xe869a3c..0xe869a68)
    H = mix_hash(H, (((eb[0] >> 4) & 3) ^ kFnvOffset) * kFnvPrime);
    a0_struct->hash_state = H;
    // Mix 5: part = eb[0] >> 6           (0xe869a6c..0xe869a97)  (no &3 mask)
    H = mix_hash(H, ((eb[0] >> 6) ^ kFnvOffset) * kFnvPrime);
    a0_struct->hash_state = H;
    // Mix 6: part = eb[1] & 3            (0xe869a9b..0xe869ac4)
    H = mix_hash(H, ((eb[1] & 3) ^ kFnvOffset) * kFnvPrime);
    a0_struct->hash_state = H;
    // Mix 7: part = (eb[1]>>2)&3         (0xe869ac8..0xe869af7)
    H = mix_hash(H, (((eb[1] >> 2) & 3) ^ kFnvOffset) * kFnvPrime);
    a0_struct->hash_state = H;

    // Mix 8: fold8(fnv4(entry[0xC..0xF])) * P  (0xe869afb..0xe869bb6)
    {
        const std::uint64_t h4 = fnv4(eb + 4);
        const std::uint64_t v_C = fold8(reinterpret_cast<const std::uint8_t*>(&h4)) * kFnvPrime;
        H = mix_hash(H, v_C);
        a0_struct->hash_state = H;
    }

    // Mix 9: part = eb[8] == entry[0x10] = val8 byte 0  (0xe869bba..0xe869be1)
    H = mix_hash(H, ((eb[8] ^ kFnvOffset) * kFnvPrime));
    a0_struct->hash_state = H;
    // Mix 10: part = eb[1] >> 4 == entry[0x9]>>4  (0xe869be5..0xe869c10)  (no &3 mask)
    H = mix_hash(H, (((eb[1] >> 4) ^ kFnvOffset) * kFnvPrime));
    a0_struct->hash_state = H;
    // Mix 11: fnv4(entry[0x18..0x1B]) == val18 bytes  (0xe869c14..0xe869c5f)
    {
        const std::uint64_t v_18 = fnv4(eb + 0x10);
        H = mix_hash(H, v_18);
        a0_struct->hash_state = H;
    }

    // 0xe869c63..0xe869c76: guard call #2, then return
    guard_call_2(obj, static_cast<std::uint32_t>(guard1_ret), vfptr_entry, a3);
}

static_assert(offsetof(SubE8698F0_A0, entries) == 0x60, "sub_e8698f0 a0+0x60 entries");
static_assert(offsetof(SubE8698F0_A0, limit) == 0x6A, "sub_e8698f0 a0+0x6A limit");
static_assert(offsetof(SubE8698F0_A0, hash_state) == 0x70, "sub_e8698f0 a0+0x70 hash_state");
static_assert(offsetof(SubE8698F0_Entry, ptr) == 0x8, "sub_e8698f0 entry+0x8 ptr");
static_assert(offsetof(SubE8698F0_Entry, val8) == 0x10, "sub_e8698f0 entry+0x10 val8");
static_assert(offsetof(SubE8698F0_Entry, val15) == 0x15, "sub_e8698f0 entry+0x15 val15");
static_assert(offsetof(SubE8698F0_Entry, val18) == 0x18, "sub_e8698f0 entry+0x18 val18");
static_assert(sizeof(SubE8698F0_Entry) == 0x20, "sub_e8698f0 entry size 0x20");
static_assert(offsetof(SubE8698F0_A1, count) == 0x0, "sub_e8698f0 a1+0x0 count");
static_assert(offsetof(SubE8698F0_A3, ptr) == 0x0, "sub_e8698f0 a3+0x0 ptr");
static_assert(offsetof(SubE8698F0_A3, val8) == 0x8, "sub_e8698f0 a3+0x8 val8");

#if 0
// Verbatim call instructions of [0xe8698f0, 0xe869c8a), copied from rdis.exe output.
0xe869925  call qword ptr [0xF99FFA0]   ; guard #1: vfptr[0x10](obj, a1|0x31, a2, a3) via CFG slot
0xe869c76  call qword ptr [0xF99FFA0]   ; guard #2: vfptr[0x10](obj, guard1_ret_lo32, vfptr[0x10], a3) via CFG slot
#endif

LIFT_FN(sub_e8698f0, "sub_e8698f0", 0xe8698f0, sub_e8698f0, nullptr);

} } // namespace native::d3d12
