// LIFT 0xe8698f0 size 0x39a 1.26.62.01
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e8698f0.h"


namespace native::d3d12 {

namespace {

// data_1233e1b0: global object pointer
inline void*& data_1233e1b0() {
    return *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
}

// Layout assertions for structs accessed by this function
struct alignas(8) SubE8698F0_A0 {
    uint8_t pad_0x0[0x60];
    void* entries;        // +0x60
    uint16_t limit;       // +0x68
    uint16_t pad_0x6A;    // +0x6A (padding to align hash_state to 8)
    uint32_t pad_0x6C;    // +0x6C
    uint64_t hash_state;  // +0x70
};
static_assert(offsetof(SubE8698F0_A0, entries) == 0x60, "a0+0x60 entries pointer");
static_assert(offsetof(SubE8698F0_A0, limit) == 0x68, "a0+0x68 limit");
static_assert(offsetof(SubE8698F0_A0, hash_state) == 0x70, "a0+0x70 hash state");

struct alignas(1) SubE8698F0_Entry {
    uint8_t pad_0x0[0x8];  // +0x0..0x7
    uint64_t ptr;          // +0x8
    uint32_t val10;        // +0x10
    uint8_t pad_0x14[1];   // +0x14
    uint8_t val15;         // +0x15
    uint16_t pad_0x16;     // +0x16..0x17
    uint32_t val18;        // +0x18
    uint8_t pad_0x1C[4];   // +0x1C..0x1F
};
static_assert(sizeof(SubE8698F0_Entry) == 0x20, "entry size 0x20");
static_assert(offsetof(SubE8698F0_Entry, ptr) == 0x8, "entry+0x8 ptr");
static_assert(offsetof(SubE8698F0_Entry, val10) == 0x10, "entry+0x10 val10");
static_assert(offsetof(SubE8698F0_Entry, val15) == 0x15, "entry+0x15 val15");
static_assert(offsetof(SubE8698F0_Entry, val18) == 0x18, "entry+0x18 val18");

struct alignas(1) SubE8698F0_A1 {
    uint16_t count;        // +0x0
    uint8_t data[0x1C];    // +0x2..0x1D (enough for all accessed bytes)
};
static_assert(offsetof(SubE8698F0_A1, count) == 0x0, "a1+0x0 count");
static_assert(sizeof(SubE8698F0_A1) >= 0x1E, "a1 data size");

struct alignas(8) SubE8698F0_A3 {
    uint64_t ptr;          // +0x0
    uint32_t val8;         // +0x8
    uint32_t pad_0xC;      // +0xC
};
static_assert(offsetof(SubE8698F0_A3, ptr) == 0x0, "a3+0x0 ptr");
static_assert(offsetof(SubE8698F0_A3, val8) == 0x8, "a3+0x8 val");

} // namespace

extern "C" void sub_e8698f0(void* a0, void* a1, uint32_t a2, void* a3) {
    auto* const a0_struct = reinterpret_cast<SubE8698F0_A0*>(a0);
    auto* const a1_struct = reinterpret_cast<SubE8698F0_A1*>(a1);
    auto* const a3_struct = reinterpret_cast<SubE8698F0_A3*>(a3);
    const uint8_t a2_val = static_cast<uint8_t>(a2);

    // 0xe869915..0xe869925: call [vfptr+0x10](data_1233e1b0) -- CFG thunk [0xF99FFA0] bypassed; call vtable entry directly
    {
        void* obj = data_1233e1b0();
        uintptr_t vfptr = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t vfptr_entry = *reinterpret_cast<uintptr_t*>(vfptr + 0x10);
        using Fn = std::uintptr_t(*)(void*);
        reinterpret_cast<Fn>(vfptr_entry)(obj);
    }

    // 0xe86992b..0xe869933: compare a1->count vs a0->limit
    const uint16_t idx = a1_struct->count;
    if (idx <= a0_struct->limit) {
        // 0xe869c63..0xe869c76: call [vfptr+0x10](data_1233e1b0) -- CFG thunk [0xF99FFA0] bypassed; call vtable entry directly
        void* obj = data_1233e1b0();
        uintptr_t vfptr = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t vfptr_entry = *reinterpret_cast<uintptr_t*>(vfptr + 0x10);
        using Fn = std::uintptr_t(*)(void*);
        reinterpret_cast<Fn>(vfptr_entry)(obj);
        return;
    }

    // 0xe869939..0xe869959: write entry at a0->entries[idx]
    auto* entries = reinterpret_cast<SubE8698F0_Entry*>(a0_struct->entries);
    auto& entry = entries[idx];

    entry.val15 = a2_val;                    // [rdx+rcx+0x15] = bl
    entry.ptr = a3_struct->ptr;              // [rdx+rcx+8] = r9 (a3+0x0)
    entry.val10 = a3_struct->val8;           // [rdx+rcx+0x10] = r9d (a3+0x8)
    entry.val18 = a2;                        // [rdx+rcx+0x18] = r8d (original a2)

    // 0xe86995e..0xe869c5f: Hash mixing on a0->hash_state (a0+0x70)
    // Replicate the exact memory operations from the disassembly
    uint64_t hash = a0_struct->hash_state;
    const uint64_t fnv_offset = 0xCBF29CE484222325ULL;
    const uint64_t fnv_prime = 0x100000001B3ULL;
    const uint32_t magic = 0x9E3779B9;

    // The entry bytes start at entry+0x8 (entry.ptr)
    const uint8_t* entry_bytes = reinterpret_cast<const uint8_t*>(&entry.ptr);

    // Helper lambda for the mix operation repeated many times
    auto mix_byte = [&](uint8_t byte_val) {
        uint64_t v = byte_val;
        v ^= fnv_offset;
        v *= fnv_prime;
        uint64_t h = hash;
        h = (h << 6) + v;
        uint64_t h2 = h;
        h2 >>= 2;
        h2 += magic;
        h2 += h;
        h2 ^= hash;
        hash = h2;
        a0_struct->hash_state = hash;
    };

    // Mix sequence from 0xe8699dc..0xe869b98
    // Byte at entry+0x8 (entry_bytes[0]) - low 2 bits
    mix_byte(entry_bytes[0] & 3);
    // Byte at entry+0x8 >> 2 & 3
    mix_byte((entry_bytes[0] >> 2) & 3);
    // Byte at entry+0x8 >> 4 & 3
    mix_byte((entry_bytes[0] >> 4) & 3);
    // Byte at entry+0x8 >> 6
    mix_byte(entry_bytes[0] >> 6);

    // Byte at entry+0x9 (entry_bytes[1]) - low 2 bits
    mix_byte(entry_bytes[1] & 3);
    // Byte at entry+0x9 >> 2 & 3
    mix_byte((entry_bytes[1] >> 2) & 3);

    // Bytes at entry+0xC, +0xD, +0xE, +0xF (entry_bytes[4..7])
    // The disassembly processes these as a 64-bit FNV-1a then mixes the result
    // But it only loads 4 bytes (+0xC..+0xF) into a 32-bit register
    // Then processes all 8 bytes of that register (upper 4 bytes are 0)
    // Then at 0xe869c14..0xe869c5f it processes bytes at entry+0x18..+0x1B

    // For the 4 bytes at +0xC..+0xF (entry_bytes[4..7]):
    uint64_t fnv_acc = 0;
    // First byte at +0xC (entry_bytes[4]) - but disassembly starts with +0x9 at 0xe869afb
    // Actually the sequence at 0xe869afb starts with entry+0x9 again
    // Then +0xD, +0xE, +0xF
    // This is very specific - let me just replicate the exact bytes read

    // From disassembly:
    // 0xe869afb: entry+0x9 (entry_bytes[1])
    // 0xe869b00: FNV on that byte
    // 0xe869b07: entry+0xD (entry_bytes[5])
    // 0xe869b13: entry+0xE (entry_bytes[6])
    // 0xe869b1f: entry+0xF (entry_bytes[7])
    // Then processes the accumulated 32-bit hash as 8 bytes (with upper 4 bytes = 0)

    fnv_acc = entry_bytes[1];  // +0x9
    fnv_acc ^= fnv_offset;
    fnv_acc *= fnv_prime;

    fnv_acc ^= entry_bytes[5]; // +0xD
    fnv_acc *= fnv_prime;

    fnv_acc ^= entry_bytes[6]; // +0xE
    fnv_acc *= fnv_prime;

    fnv_acc ^= entry_bytes[7]; // +0xF
    fnv_acc *= fnv_prime;

    // Now process all 8 bytes of fnv_acc (low 4 bytes have data, high 4 are 0)
    for (int byte_idx = 0; byte_idx < 8; ++byte_idx) {
        uint8_t b = static_cast<uint8_t>(fnv_acc >> (byte_idx * 8));
        uint64_t v = b;
        v ^= fnv_offset;
        v *= fnv_prime;
        uint64_t h = hash;
        h = (h << 6) + v;
        uint64_t h2 = h;
        h2 >>= 2;
        h2 += magic;
        h2 += h;
        h2 ^= hash;
        hash = h2;
        a0_struct->hash_state = hash;
    }

    // Now process bytes at entry+0x18, +0x19, +0x1A, +0x1B (entry_bytes[0x10..0x13])
    // These correspond to entry.val18 (4 bytes at +0x18)
    const uint8_t* entry_bytes_18 = reinterpret_cast<const uint8_t*>(&entry.val18);
    for (int byte_idx = 0; byte_idx < 4; ++byte_idx) {
        uint64_t v = entry_bytes_18[byte_idx];
        v ^= fnv_offset;
        v *= fnv_prime;
        uint64_t h = hash;
        h = (h << 6) + v;
        uint64_t h2 = h;
        h2 >>= 2;
        h2 += magic;
        h2 += h;
        h2 ^= hash;
        hash = h2;
        a0_struct->hash_state = hash;
    }

    // Final mix at 0xe869b9b..0xe869bb3: combines hash with shifted version
    uint64_t rbx = hash;
    uint64_t rdi = hash;
    rdi >>= 2;
    rdi += magic;
    rdi += rbx;
    rdi ^= hash;
    hash = rdi;
    a0_struct->hash_state = hash;
}

// Verbatim log of every call instruction in [0xe8698f0, 0xe869c8a)
#if 0
0xe869925  call qword ptr [0xF99FFA0]
0xe869c76  call qword ptr [0xF99FFA0]
#endif

LIFT_FN(sub_e8698f0, "sub_e8698f0", 0xe8698f0, sub_e8698f0, nullptr);

} // namespace native::d3d12