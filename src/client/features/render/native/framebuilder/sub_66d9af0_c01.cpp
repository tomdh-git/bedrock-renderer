// LIFT 0x66d9af0 size 0x8bb7 1.26.62.01 batch-actor extractor
// CHUNK 0x66db2e1..0x66dcae0
// Covered instruction range: 0x66db2e1..0x66dcae0 (whole chunk).
//
// 0x66db2e1  mov rcx,[rbp+0x358]
// 0x66dcada  nop [rax+rax]
#include "sub_66d9af0_c01.h"
#include "client/features/render/native/Lift.h"

#include <cstring>
#include <intrin.h>

namespace native::framebuilder {
using Off = ChunkC01Offsets;

// ---- raw frame / object memory access (no alignment assumptions) ----
static inline uint8_t rd8(uint64_t a) { return *reinterpret_cast<const uint8_t*>(a); }
static inline uint16_t rd16(uint64_t a) { return *reinterpret_cast<const uint16_t*>(a); }
static inline uint32_t rd32(uint64_t a) { return *reinterpret_cast<const uint32_t*>(a); }
static inline uint64_t rd64(uint64_t a) { return *reinterpret_cast<const uint64_t*>(a); }
static inline void wr32(uint64_t a, uint32_t v) { *reinterpret_cast<uint32_t*>(a) = v; }
static inline void wr64(uint64_t a, uint64_t v) { *reinterpret_cast<uint64_t*>(a) = v; }
static inline Xmm66d9af0 load128(uint64_t a) {
    Xmm66d9af0 v;
    std::memcpy(&v, reinterpret_cast<const void*>(a), 0x10);
    return v;
}
static inline void store128(uint64_t a, const Xmm66d9af0& v) {
    std::memcpy(reinterpret_cast<void*>(a), &v, 0x10);
}

// mov eax,[0x129F9100] / mov ecx,[0x128767C8] / mov rdx,gs:[0x58] /
// mov rcx,[rdx+rcx*8] / cmp eax,[rcx+4]: the second dword of the TLS block.
static inline uint32_t tls_sequence() {
    const uint32_t index = gameData<uint32_t>(Off::D_128767C8);
    const uintptr_t teb = __readgsqword(0x58);
    const uintptr_t block =
        *reinterpret_cast<const uintptr_t*>(teb + static_cast<uintptr_t>(index) * 8);
    return *reinterpret_cast<const uint32_t*>(block + 4);
}

// One uniform binding, the block repeated fourteen times in the chunk.
// 0x66db4a5..0x66db638 is the first copy; the other copies are cited beside
// their call sites below. The 16-byte key is always the value stored at
// [rbp+0x4A0] before the scan, and the map is the actor object in rbx.
static inline uint64_t bind_key16(ChunkState_66d9af0_c01& s, uint64_t map,
                                  const Xmm66d9af0& value, uint64_t hashConst,
                                  uint64_t r12, uint64_t r13, uint32_t slotAddr) {
    // 0x66db4a5..0x66db4b1 (and the same movaps in every copy)
    store128(reinterpret_cast<uint64_t>(s.addr(Off::F_4A0)), value);
    // 0x66db4b1..0x66db4c8
    const uint64_t entries = rd64(map + Off::M_BEGIN);
    const uint32_t count = rd16(map + Off::M_COUNT);
    if (count == 0) {
        return 0;
    }
    const uint64_t slot = rd64(static_cast<uint64_t>(imageBase()) + slotAddr);
    // 0x66db4c8..0x66db4f1: scan the 16-byte entries for key->hash == slot
    uint64_t entry = entries;
    uint64_t remain = static_cast<uint64_t>(count) << 4;
    for (;;) {
        if (rd64(rd64(entry) + Off::M_KEY_HASH) == slot) {
            break;
        }
        entry += 0x10;
        remain -= 0x10;
        if (remain == 0) {
            break;
        }
    }
    const uint64_t end = entries + (static_cast<uint64_t>(count) << 4);
    if (entry >= end) {
        return 0;
    }
    // 0x66db4f1..0x66db521: entry index, slot index and the capacity check
    const uint32_t offset = static_cast<uint32_t>(entry - entries);
    const uint32_t ei = offset & 0xFFFF0u;
    const uint32_t slotIndex = rd16(entries + ei + 8);
    if (rd64(map + Off::M_LIMIT) <= static_cast<uint64_t>(slotIndex)) {
        return Off::EXIT_66E2217;
    }
    const uint32_t index = offset >> 4;
    // 0x66db521..0x66db53c: store the value and mark the entry present
    const uint64_t values = rd64(map + Off::M_VALUES);
    store128(values + static_cast<uint64_t>(slotIndex), value);
    *reinterpret_cast<uint8_t*>(entries + ei + 0xC) = 1;
    // 0x66db53c..0x66db578: fold the entry offset into the map hash
    uint64_t d = (static_cast<uint64_t>(static_cast<uint8_t>(index)) ^ r12) * r13;
    d ^= static_cast<uint64_t>(static_cast<uint8_t>(offset >> 12));
    d *= r13;
    uint64_t h = rd64(map + Off::M_HASH);
    h = ((h >> 2) + (h << 6) + hashConst + d) ^ h;
    wr64(map + Off::M_HASH, h);
    // 0x66db57c: call 0x19932C0, hash of the 16-byte key
    const uint64_t digest = sub_19932c0(s.addr(Off::F_4A0), 0x10, 0);
    // 0x66db581..0x66db5eb: fold the eight hash bytes into the map hash
    uint64_t acc = (static_cast<uint64_t>(static_cast<uint8_t>(digest)) ^ r12) * r13;
    acc = (acc ^ static_cast<uint64_t>(static_cast<uint8_t>(digest >> 8))) * r13;
    acc = (acc ^ static_cast<uint64_t>(static_cast<uint8_t>(digest >> 16))) * r13;
    acc = (acc ^ static_cast<uint64_t>(static_cast<uint8_t>(digest >> 24))) * r13;
    acc = (acc ^ static_cast<uint64_t>(static_cast<uint8_t>(digest >> 32))) * r13;
    acc = (acc ^ static_cast<uint64_t>(static_cast<uint8_t>(digest >> 40))) * r13;
    acc = (acc ^ static_cast<uint64_t>(static_cast<uint8_t>(digest >> 48))) * r13;
    acc = (acc ^ static_cast<uint64_t>(static_cast<uint8_t>(digest >> 56))) * r13;
    // 0x66db5eb..0x66db610
    const uint64_t h2 = ((h >> 2) + (h << 6) + 0x9E3779B9ull + acc) ^ h;
    wr64(map + Off::M_HASH, h2);
    return 0;
}

static inline uint64_t sub_66d9af0_c01_step(ChunkState_66d9af0_c01& s, uint64_t entry_rva) {
    uint64_t rax = s.rax, rbx = s.rbx, rcx = s.rcx, rdx = s.rdx;
    uint64_t rsi = s.rsi, rdi = s.rdi, r8 = s.r8, r9 = s.r9;
    uint64_t r10 = s.r10, r11 = s.r11, r12 = s.r12, r13 = s.r13;
    uint64_t r14 = s.r14, r15 = s.r15;
    Xmm66d9af0 xmm15 = s.xmm15;
    Xmm66d9af0 val;
    uint64_t ex = 0;
    uint64_t key = 0;
    uint64_t entries = 0;
    uint64_t slots = 0;
    uint64_t count = 0;
    uint32_t seq = 0;
    auto sync = [&]() {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
        s.rsi = rsi; s.rdi = rdi; s.r8 = r8; s.r9 = r9;
        s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15;
        s.xmm15 = xmm15;
    };
    switch (entry_rva) {
    case 0x66db2e1: goto loc_66db2e1;
    case 0x66db300: goto loc_66db300;
    default: break;
    }

    // 0x66db2e1..0x66db2f7: advance the per-instance cursor, load xmm15
loc_66db2e1:
    rcx = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_358)));
    xmm15 = load128(rcx);
    rcx += 0x10;
    wr64(reinterpret_cast<uint64_t>(s.addr(Off::F_358)), rcx);
    goto loc_66db304;

    // 0x66db300..0x66db302: alternate entry, xmm15 comes from the live xmm7
loc_66db300:
    xmm15 = s.xmm7;

    // 0x66db304..0x66db38c: per-instance description and record setup
loc_66db304:
    rcx = rax * 0x58;
    rax = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_7A8)));
    rcx += rd64(rax + 0x70);
    wr64(reinterpret_cast<uint64_t>(s.addr(Off::F_E0)), rcx);
    rax = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_330)));
    rdx = rax + rax * 2;
    rdx <<= 5;
    rdx += rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_F8)));
    rax += rax * 4;
    rcx = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_100)));
    rsi = rcx + rax * 4;
    rax = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_338)));
    rax = static_cast<uint64_t>(rd16(rax));
    wr64(reinterpret_cast<uint64_t>(s.addr(Off::F_718)), rax);
    wr64(reinterpret_cast<uint64_t>(s.addr(Off::F_6A8)), rdx + 0x10);
    wr64(reinterpret_cast<uint64_t>(s.addr(Off::F_6B0)), rdx + 0x28);
    wr64(reinterpret_cast<uint64_t>(s.addr(Off::F_320)), rdx + 0x40);
    wr64(reinterpret_cast<uint64_t>(s.addr(Off::F_778)), rdx);
    wr64(reinterpret_cast<uint64_t>(s.addr(Off::F_328)), rdx + 0x50);
    rax = 0;
    wr64(reinterpret_cast<uint64_t>(s.addr(Off::F_7C8)), rsi);
    goto loc_66db3d7;

    // 0x66db3d7..0x66db432: per-instance loop head and the emit test
loc_66db3d7:
    if (rax >= rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_718)))) {
        sync();
        return Off::EXIT_66DB1D0;
    }
    rcx = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_7A8)));
    if (r10 >= rd64(rcx + 0xE0)) {
        sync();
        return Off::EXIT_66E2217;
    }
    wr64(reinterpret_cast<uint64_t>(s.addr(Off::F_728)), rbx);
    wr64(reinterpret_cast<uint64_t>(s.addr(Off::F_3C0)), rax);
    rax = r10 + r10 * 8;
    rdx = rax * 8;
    rdx += rd64(rcx + 0xE8);
    rbx = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_750)));
    rax <<= 4;
    if (rd8(rbx + rax + Off::A_FLAGS) == 0) {
        goto loc_66db390;
    }
    // 0x66db432..0x66db4a5: selected instance, resolve group handle and key
    wr64(reinterpret_cast<uint64_t>(s.addr(Off::F_748)), rdx);
    rcx = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_480)));
    wr64(reinterpret_cast<uint64_t>(s.addr(Off::F_6C0)), r10);
    rcx = static_cast<uint64_t>(rd16(rcx + r10 * 2));
    rdx = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_738)));
    r14 = static_cast<uint64_t>(rd32(rdx + rcx * 4));
    rbx += rax;
    rax = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_7B0)));
    seq = rd32(rax + 0x70);
    wr32(reinterpret_cast<uint64_t>(s.addr(Off::F_730)), seq);
    key = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_740)));
    // 0x66db46a..0x66db49d: first key is four floats from the key object
    val.lo = static_cast<uint64_t>(rd32(key + Off::K_04)) |
             (static_cast<uint64_t>(rd32(key + 0x08)) << 32);
    val.hi = static_cast<uint64_t>(rd32(key + 0x0C)) |
             (static_cast<uint64_t>(rd32(key + 0x10)) << 32);
    wr32(reinterpret_cast<uint64_t>(s.addr(Off::F_7D0)), static_cast<uint32_t>(r14));
    // 0x66db4a5..0x66db638: bind 0x129F8320 = key floats 0
    ex = bind_key16(s, rbx, val, rdi, r12, r13, Off::D_129F8320);
    if (ex != 0) { sync(); return ex; }
    rdi = 0x9E3779B9ull;
    // 0x66db638..0x66db7d8: bind 0x129F8328 = key qword at +0x14
    val.lo = rd64(key + Off::K_14);
    val.hi = 0;
    ex = bind_key16(s, rbx, val, rdi, r12, r13, Off::D_129F8328);
    if (ex != 0) { sync(); return ex; }
    rdi = 0x9E3779B9ull;

    // 0x66db7d8..0x66db9a8: bind 0x129F8330 = key floats 1
    val.lo = static_cast<uint64_t>(rd32(key + Off::K_1C)) |
             (static_cast<uint64_t>(rd32(key + 0x20)) << 32);
    val.hi = static_cast<uint64_t>(rd32(key + 0x24)) |
             (static_cast<uint64_t>(rd32(key + 0x28)) << 32);
    ex = bind_key16(s, rbx, val, rdi, r12, r13, Off::D_129F8330);
    if (ex != 0) { sync(); return ex; }
    rdi = 0x9E3779B9ull;

    // 0x66db9a8..0x66dbb48: bind 0x129F8340 = xmm13
    val = s.xmm13;
    ex = bind_key16(s, rbx, val, rdi, r12, r13, Off::D_129F8340);
    if (ex != 0) { sync(); return ex; }
    rdi = 0x9E3779B9ull;

    // 0x66dbb48..0x66dbce8: bind 0x129F8348 = first 16 bytes of the description
    rax = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_7A8)));
    val = load128(rax);
    ex = bind_key16(s, rbx, val, rdi, r12, r13, Off::D_129F8348);
    if (ex != 0) { sync(); return ex; }
    rdi = 0x9E3779B9ull;

    // 0x66dbce8..0x66dbe98: bind 0x129F8338 = broadcast of xmm8 lane 0 when
    // r14 bit 2 is set, otherwise zero
    if ((r14 & 4) != 0) {
        const uint64_t lane = s.xmm8.lo & 0xFFFFFFFFull;
        val.lo = lane | (lane << 32);
        val.hi = val.lo;
    } else {
        val.lo = 0;
        val.hi = 0;
    }
    ex = bind_key16(s, rbx, val, rdi, r12, r13, Off::D_129F8338);
    if (ex != 0) { sync(); return ex; }
    rdi = 0x9E3779B9ull;

    // 0x66dbe98..0x66dc048: flag-gated bind 0x129F8360 = xmm12
    if ((r14 & 0x81000) != 0) {
        val = s.xmm12;
        ex = bind_key16(s, rbx, val, rdi, r12, r13, Off::D_129F8360);
        if (ex != 0) { sync(); return ex; }
        rdi = 0x9E3779B9ull;
    }

    // 0x66dc048..0x66dc1f0: flag-gated bind 0x129F8368 = xmm15
    if ((r14 & 0x200000) != 0) {
        val = xmm15;
        ex = bind_key16(s, rbx, val, rdi, r12, r13, Off::D_129F8368);
        if (ex != 0) { sync(); return ex; }
        rdi = 0x9E3779B9ull;
    }

    // 0x66dc1f0..0x66dc389: store the actor object and bind 0x129F8368 = xmm9
    // only when bit 7 of r14b is set
    wr64(reinterpret_cast<uint64_t>(s.addr(Off::F_7C0)), rbx);
    if ((r14 & 0x80) == 0) {
        goto loc_66dc6f0;
    }
    val = s.xmm9;
    ex = bind_key16(s, rbx, val, rdi, r12, r13, Off::D_129F8368);
    if (ex != 0) { sync(); return ex; }
    rdi = 0x9E3779B9ull;

    // 0x66dc389..0x66dc560: two TLS scope guards, then bind 0x129F90F8 = xmm11
    seq = gameData<uint32_t>(Off::D_129F9100);
    if (seq > tls_sequence()) { sync(); return Off::EXIT_66DFB48; }
    seq = gameData<uint32_t>(Off::D_129F9110);
    if (seq > tls_sequence()) { sync(); return Off::EXIT_66DFBC9; }
    val = s.xmm11;
    ex = bind_key16(s, rbx, val, rdi, r12, r13, Off::D_129F90F8);
    if (ex != 0) { sync(); return ex; }
    rdi = 0x9E3779B9ull;

    // 0x66dc560..0x66dc6f0: bind 0x129F9108 = xmm9
    val = s.xmm9;
    ex = bind_key16(s, rbx, val, rdi, r12, r13, Off::D_129F9108);
    if (ex != 0) { sync(); return ex; }
    rdi = 0x9E3779B9ull;

    // 0x66dc6f0..0x66dc8b8: flag-gated bind 0x129F9118 = xmm14
loc_66dc6f0:
    seq = tls_sequence();
    if ((r14 & 0x600) != 0) {
        if (gameData<uint32_t>(Off::D_129F9120) > seq) { sync(); return Off::EXIT_66DFA25; }
        val = s.xmm14;
        ex = bind_key16(s, rbx, val, rdi, r12, r13, Off::D_129F9118);
        if (ex != 0) { sync(); return ex; }
        rdi = 0x9E3779B9ull;
        seq = tls_sequence();
    }
    // 0x66dc8d1..0x66dca80: flag-gated bind 0x129F9128 = xmm6
loc_66dc8d1:
    if ((r14 & 0x4000) != 0) {
        if (gameData<uint32_t>(Off::D_129F9130) > seq) { sync(); return Off::EXIT_66DFC4A; }
        val = s.xmm6;
        ex = bind_key16(s, rbx, val, rdi, r12, r13, Off::D_129F9128);
        if (ex != 0) { sync(); return ex; }
        rdi = 0x9E3779B9ull;
        seq = tls_sequence();
    }
    // 0x66dca99..0x66dcada: last scope guard, optional skip, final bind setup
loc_66dca99:
    if (gameData<uint32_t>(Off::D_129F9140) > seq) { sync(); return Off::EXIT_66DF614; }
    if ((r14 & 0x1000) != 0) { sync(); return Off::EXIT_66DCB00; }
    val = s.xmm9;
    store128(reinterpret_cast<uint64_t>(s.addr(Off::F_4A0)), val);
    entries = rd64(rbx + Off::M_BEGIN);
    count = static_cast<uint64_t>(rd16(rbx + Off::M_COUNT));
    rdx = count << 4;
    rcx = entries;
    r8 = count;
    rax = entries;
    if (count == 0) {
        sync();
        return Off::EXIT_66DCB4C;
    }
    r8 = gameData<uint64_t>(Off::D_129F9138);
    r9 = rdx;
    sync();
    return Off::EXIT_66DCAE0;

    // 0x66db390..0x66db3d7: actor not emitting, advance both cursors and loop
loc_66db390:
    seq = static_cast<uint32_t>(rd16(rdx + 0x18));
    if (r15 == 0) {
        seq = 0;
    }
    rcx = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_7B0)));
    if (rd32(rcx + 0x70) != 1) {
        seq = 0;
    }
    r15 += static_cast<uint64_t>(seq) << 6;
    rbx = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_728)));
    rbx += static_cast<uint64_t>(rd16(rdx + 0x18)) << 6;
    rax = rd64(reinterpret_cast<uint64_t>(s.addr(Off::F_3C0))) + 1;
    r10 += 1;
    rdi = 0x9E3779B9ull;
    goto loc_66db3d7;
}

// Verbatim call quotes from the chunk (machine-checked against the exe).
#if 0
0x66db2e1  mov rcx,[rbp+0x358]
0x66dcada  nop [rax+rax]
0x66db57c  call 0x19932C0
0x66db71c  call 0x19932C0
0x66db8ec  call 0x19932C0
0x66dba8c  call 0x19932C0
0x66dbc2c  call 0x19932C0
0x66dbddc  call 0x19932C0
0x66dbf8c  call 0x19932C0
0x66dc134  call 0x19932C0
0x66dc2cd  call 0x19932C0
0x66dc4a4  call 0x19932C0
0x66dc62d  call 0x19932C0
0x66dc7fc  call 0x19932C0
0x66dc9c4  call 0x19932C0
#endif

LIFT_FN(sub_66d9af0_c01, "sub_66d9af0", 0x66d9af0, native::framebuilder::sub_66d9af0_c01_step, nullptr);

} // namespace native::framebuilder
