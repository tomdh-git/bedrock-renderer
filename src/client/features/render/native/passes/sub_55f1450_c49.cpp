// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x56396b7..0x563aeb5
//
// Chunk 50/54 of sub_55f1450. The entry label 0x56396B7 is the store/release
// tail of the 32nd inlined FNV-1a name hash of chunk 49/54: it publishes
// rdx to 0x129C9848, destroys the scratch std::string at [rbp+0x27A0] with
// 0x73150, releases the paired static guard 0x129C9850 with 0xE938D70 and
// resumes 0x55F8053. The rest of the chunk is 36 more copies of the same
// inlined hash tail (heads 0x56396E3 .. 0x563AE0E) plus the first two
// instructions (mask, zero) of copy 37 at 0x563AEAE, whose store and release
// live in chunk 51/54. Each copy hashes the buffer at rax (length rcx, rounded
// length r8) with a four-byte unrolled multiply-after-xor loop and a byte tail,
// then publishes its digest and releases its guard.
//
// Every complete copy has exactly three externally reachable labels, and the
// sibling chunks jump to all three: the head (masking), head+0x52 (the
// `add rax,r9` before the byte tail) and head+0x7C (the digest store). The
// dispatcher below accepts all of them, plus the chunk entry and the split
// head 0x563AEAE. Every block ends by recording its continuation RVA in
// s.resume with s.finished = 2 and returning through c49_writeback.
//
// First instruction: 0x56396b7  mov [0x129C9848],rdx
// Last  instruction: 0x563aeb2  xor r9d,r9d
#include "sub_55f1450_c49.h"

#include <cstdint>
#include <cstring>

namespace native::passes {

// Raw frame access helpers: every access below is a plain [rbp+off] operand of
// the original, translated to the same width.
static inline uint64_t ld64(uintptr_t a) { return *reinterpret_cast<uint64_t*>(a); }
static inline void st64(uintptr_t a, uint64_t v) { *reinterpret_cast<uint64_t*>(a) = v; }

// FNV-1a 64-bit multiplier and offset basis used by every tail. The listing
// reloads the multiplier into r11 at each unrolled round and into r9 at each
// byte round, so the helper keeps the same register assignments.
constexpr uintptr_t kFnv1aPrime_55f1450 = static_cast<uintptr_t>(0x100000001B3ull);

// One complete four-byte unrolled round group:
//   and r8,0xFFFFFFFFFFFFFFFC
//   xor r9d,r9d
// loc: movzx r10d,[rax+r9] / xor r10,rdx / mov r11,prime / imul r10,r11
//      movzx edx,[rax+r9+1] / xor rdx,r10 / imul rdx,r11
//      movzx r10d,[rax+r9+2] / xor r10,rdx / imul r10,r11
//      movzx edx,[rax+r9+3] / xor rdx,r10 / imul rdx,r11
//      add r9,4 / cmp r8,r9 / jne loc
// The loop is bottom-tested (it runs once even for a zero rounded length), as
// in the listing; the caller guarantees r8 is a multiple of four.
static inline void fnv_rounds_55f1450(uintptr_t rax, uintptr_t& rdx, uintptr_t& r8,
                                      uintptr_t& r9, uintptr_t& r10, uintptr_t& r11) {
    r8 &= ~static_cast<uintptr_t>(3);
    r9 = 0;
    do {
        r10 = *reinterpret_cast<const uint8_t*>(rax + r9);
        r10 ^= rdx;
        r11 = kFnv1aPrime_55f1450;
        r10 *= r11;
        rdx = *reinterpret_cast<const uint8_t*>(rax + r9 + 1);
        rdx ^= r10;
        rdx *= r11;
        r10 = *reinterpret_cast<const uint8_t*>(rax + r9 + 2);
        r10 ^= rdx;
        r10 *= r11;
        rdx = *reinterpret_cast<const uint8_t*>(rax + r9 + 3);
        rdx ^= r10;
        rdx *= r11;
        r9 += 4;
    } while (r8 != r9);
}

// Byte tail shared by the head path (when rcx != 0) and the external
// head+0x52 entry point:
//   add rax,r9 / mov r9,rdx / xor r8d,r8d
// loc: movzx edx,[rax+r8] / xor rdx,r9 / mov r9,prime / imul rdx,r9
//      inc r8 / mov r9,rdx / cmp rcx,r8 / jne loc
// r9 ends equal to rdx, exactly as the listing leaves it.
static inline void fnv_bytes_55f1450(uintptr_t& rax, uintptr_t rcx, uintptr_t& rdx,
                                     uintptr_t& r8, uintptr_t& r9) {
    rax += r9;
    r9 = rdx;
    r8 = 0;
    do {
        rdx = *reinterpret_cast<const uint8_t*>(rax + r8);
        rdx ^= r9;
        r9 = kFnv1aPrime_55f1450;
        rdx *= r9;
        ++r8;
        r9 = rdx;
    } while (rcx != r8);
}

// The 36 complete hash copies of this chunk. `tail` selects the instructions
// between the guard release and the jump:
//   0: movaps xmm13,[rbp+0x2BF0]
//   1: movaps xmm13,[rbp+0x2BF0]; mov r14,[rbp+0x2790]
//   2: mov rsi,[rbp+0x3258]; movaps xmm13,[rbp+0x2BF0]
//   3: mov rsi,[rbp+0x3258]
//   4: (no reload at all)
struct C49HashBlock {
    uintptr_t head;    // first instruction (and r8,0xFFFFFFFFFFFFFFFC)
    uintptr_t digest;  // mov [digest],rdx
    uintptr_t guard;   // lea rcx,[guard] handed to 0xE938D70
    uintptr_t next;    // continuation RVA
    uint8_t tail;      // reload kind listed above
};

// Symbolic names for the five reload shapes observed at the end of a block.
// The numeric values match the `tail` column of the table below.
enum C49TailReload : uint8_t {
    kC49TailXmm13      = 0,  // movaps xmm13,[rbp+0x2BF0]
    kC49TailXmm13R14   = 1,  // movaps xmm13,[rbp+0x2BF0]; mov r14,[rbp+0x2790]
    kC49TailRsiXmm13   = 2,  // mov rsi,[rbp+0x3258]; movaps xmm13,[rbp+0x2BF0]
    kC49TailRsi        = 3,  // mov rsi,[rbp+0x3258]
    kC49TailNone       = 4,  // the continuation reloads nothing here
};

static const C49HashBlock kC49Blocks[] = {
    // 0x56396e3..0x563978a
    {0x56396E3, 0x129C9868, 0x129C9870, 0x55F87C5, 0},
    // 0x563978b..0x5639832
    {0x563978B, 0x129C9878, 0x129C9880, 0x55F884D, 0},
    // 0x5639833..0x56398da
    {0x5639833, 0x129C9888, 0x129C9890, 0x55F8872, 0},
    // 0x56398db..0x5639982
    {0x56398DB, 0x129C9898, 0x129C98A0, 0x55F8897, 0},
    // 0x5639983..0x5639a2a
    {0x5639983, 0x129C98A8, 0x129C98B0, 0x55F88BC, 0},
    // 0x5639a2b..0x5639ad9
    {0x5639A2B, 0x129C98B8, 0x129C98C0, 0x55F89DB, 1},
    // 0x5639ada..0x5639b88
    {0x5639ADA, 0x129C98C8, 0x129C98D0, 0x55F8B0E, 1},
    // 0x5639b89..0x5639c37
    {0x5639B89, 0x129C98D8, 0x129C98E0, 0x55F8B85, 1},
    // 0x5639c38..0x5639ce6
    {0x5639C38, 0x129C98E8, 0x129C98F0, 0x55F8C13, 1},
    // 0x5639ce7..0x5639d95
    {0x5639CE7, 0x129C98F8, 0x129C9900, 0x55F8CA1, 1},
    // 0x5639d96..0x5639e44
    {0x5639D96, 0x129C9908, 0x129C9910, 0x55F8E38, 1},
    // 0x5639e45..0x5639ef3
    {0x5639E45, 0x129C9918, 0x129C9920, 0x55F8E5D, 1},
    // 0x5639ef4..0x5639fa2
    {0x5639EF4, 0x129C9928, 0x129C9930, 0x55F8E82, 1},
    // 0x5639fa3..0x563a051
    {0x5639FA3, 0x129C9978, 0x129C9980, 0x55F984A, 1},
    // 0x563a052..0x563a100
    {0x563A052, 0x129C9988, 0x129C9990, 0x55F986F, 1},
    // 0x563a101..0x563a1a8
    {0x563A101, 0x129C9998, 0x129C99A0, 0x55F9A52, 0},
    // 0x563a1a9..0x563a250
    {0x563A1A9, 0x129C99A8, 0x129C99B0, 0x55F9AF6, 0},
    // 0x563a251..0x563a2ff
    {0x563A251, 0x129C99B8, 0x129C99C0, 0x55F9BE7, 2},
    // 0x563a300..0x563a3a7
    {0x563A300, 0x129C99C8, 0x129C99D0, 0x55F9C77, 0},
    // 0x563a3a8..0x563a44f
    {0x563A3A8, 0x129C99D8, 0x129C99E0, 0x55F9E7F, 0},
    // 0x563a450..0x563a4f7
    {0x563A450, 0x129C99E8, 0x129C99F0, 0x55F9F22, 0},
    // 0x563a4f8..0x563a5a6
    {0x563A4F8, 0x129C99F8, 0x129C9A00, 0x55F9FD2, 2},
    // 0x563a5a7..0x563a64e
    {0x563A5A7, 0x129C9A08, 0x129C9A10, 0x55FA137, 0},
    // 0x563a64f..0x563a6f6
    {0x563A64F, 0x129C9A18, 0x129C9A20, 0x55FA1DD, 0},
    // 0x563a6f7..0x563a79e
    {0x563A6F7, 0x129C9A28, 0x129C9A30, 0x55FA2C9, 0},
    // 0x563a79f..0x563a846
    {0x563A79F, 0x129C9A38, 0x129C9A40, 0x55FA369, 0},
    // 0x563a847..0x563a8ee
    {0x563A847, 0x129C9A48, 0x129C9A50, 0x55FA4B2, 0},
    // 0x563a8ef..0x563a996
    {0x563A8EF, 0x129C9A58, 0x129C9A60, 0x55FA53A, 0},
    // 0x563a997..0x563aa3e
    {0x563A997, 0x129C9A68, 0x129C9A70, 0x55FA774, 0},
    // 0x563aa3f..0x563aae6
    {0x563AA3F, 0x129C9A78, 0x129C9A80, 0x55FA80E, 0},
    // 0x563aae7..0x563ab8d
    {0x563AAE7, 0x129C9A88, 0x129C9A90, 0x55FA8F3, 3},
    // 0x563ab8e..0x563ac2d
    {0x563AB8E, 0x129C9A98, 0x129C9AA0, 0x55FA989, 4},
    // 0x563ac2e..0x563accd
    {0x563AC2E, 0x129C9AA8, 0x129C9AB0, 0x55FAA25, 4},
    // 0x563acce..0x563ad6d
    {0x563ACCE, 0x129C9AB8, 0x129C9AC0, 0x55FAAAD, 4},
    // 0x563ad6e..0x563ae0d
    {0x563AD6E, 0x129C9AC8, 0x129C9AD0, 0x55FAB29, 4},
    // 0x563ae0e..0x563aead
    {0x563AE0E, 0x129C9AD8, 0x129C9AE0, 0x55FABD5, 4},
};
constexpr size_t kC49BlockCount = sizeof(kC49Blocks) / sizeof(kC49Blocks[0]);
static_assert(kC49BlockCount == 36, "sub_55f1450_c49: expected 36 complete hash blocks");
static_assert(kRva_55f1450_c49_entry_digest + 0x20 == kRva_55f1450_c49_first_digest,
              "sub_55f1450_c49: first complete block follows the entry pair");
static_assert(kRva_55f1450_c49_last_digest + 0x10 == kRva_55f1450_c49_split_digest,
              "sub_55f1450_c49: split-head digest follows the last complete block");
static_assert(kRva_55f1450_c49_entry_digest + 8 == kRva_55f1450_c49_entry_guard,
              "sub_55f1450_c49: entry guard follows its digest");

static inline void sub_55f1450_chunk_c49(ChunkState_55f1450_c49& s) {
    uintptr_t rbx = s.rbx;
    uintptr_t rbp = s.rbp;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    uintptr_t r10 = s.r10;
    uintptr_t r11 = 0;
    alignas(16) unsigned char xmm13[16] = {};

    // ---- entry dispatch: the chunk entry, the split head and, for every
    // complete block, its head / head+0x52 / head+0x7C resume points. A value
    // outside that set takes the chunk entry, matching the sibling default.
    const uintptr_t resume = s.resume;
    size_t row_index = kC49BlockCount;  // sentinel: entry / split head
    unsigned phase = 0;
    if (resume == 0 || resume == kChunk_55f1450_c49_lo) {
        goto L_0x56396B7;
    }
    if (resume == kRva_55f1450_c49_split_head) {
        goto L_0x563AEAE;
    }
    for (size_t bi = 0; bi < kC49BlockCount; ++bi) {
        if (resume == kC49Blocks[bi].head) {
            row_index = bi;
            phase = 0;
            goto L_hash_run;
        }
        if (resume == kC49Blocks[bi].head + 0x52) {
            row_index = bi;
            phase = 1;
            goto L_hash_run;
        }
        if (resume == kC49Blocks[bi].head + 0x7C) {
            row_index = bi;
            phase = 2;
            goto L_hash_run;
        }
    }
    goto L_0x56396B7;

    // ---- 0x56396b7..0x56396de: tail 32 of chunk 49/54 -----------------------
L_0x56396B7:
    st64(imageBase() + kRva_55f1450_c49_entry_digest, rdx);
    boundary::sub_73150(reinterpret_cast<void*>(rbp + kOff_55f1450_strA));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + kRva_55f1450_c49_entry_guard));
    std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + kOff_55f1450_xmm13_work), 16);
    s.resume = 0x55F8053;
    s.finished = 2;
    goto c49_writeback;

    // ---- 0x563aeae..0x563aeb2: split head of copy 37 -----------------------
    // 0x563aeae  and r8,0xFFFFFFFFFFFFFFFC
    // 0x563aeb2  xor r9d,r9d
    // The remainder of this copy is chunk 51/54, starting at 0x563AEB5.
L_0x563AEAE:
    r8 &= ~static_cast<uintptr_t>(3);
    r9 = 0;
    s.resume = kChunk_55f1450_c49_hi;
    s.finished = 2;
    goto c49_writeback;

    // ---- one of the 36 complete hash copies ---------------------------------
    // Dispatcher phase: 0 = head (mask + rounds + optional byte tail),
    // 1 = head+0x52 (byte tail only), 2 = head+0x7C (digest store only).
L_hash_run: {
    const C49HashBlock& b = kC49Blocks[row_index];
    if (phase == 0) {
        fnv_rounds_55f1450(rax, rdx, r8, r9, r10, r11);
        if (rcx != 0) {
            fnv_bytes_55f1450(rax, rcx, rdx, r8, r9);
        }
    } else if (phase == 1) {
        fnv_bytes_55f1450(rax, rcx, rdx, r8, r9);
    }
    // 0x...7c  mov [digest],rdx
    st64(imageBase() + b.digest, rdx);
    // 0x...83  lea rcx,[rbp+0x27A0] / 0x...8a  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rbp + kOff_55f1450_strA));
    // 0x...8f  lea rcx,[guard] / 0x...96  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + b.guard));
    switch (b.tail) {
    case kC49TailXmm13:
        // 0x...9c  movaps xmm13,[rbp+0x2BF0]
        std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + kOff_55f1450_xmm13_work), 16);
        break;
    case kC49TailXmm13R14:
        std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + kOff_55f1450_xmm13_work), 16);
        r14 = ld64(rbp + kOff_55f1450_r14_work);
        break;
    case kC49TailRsiXmm13:
        rsi = ld64(rbp + kOff_55f1450_rsi_work);
        std::memcpy(xmm13, reinterpret_cast<const void*>(rbp + kOff_55f1450_xmm13_work), 16);
        break;
    case kC49TailRsi:
        rsi = ld64(rbp + kOff_55f1450_rsi_work);
        break;
    case kC49TailNone:
        break;
    }
    s.resume = b.next;
    s.finished = 2;
    goto c49_writeback;
}

c49_writeback:
    // Shared tail: publish all 14 integer register-file fields.
    s.rbx = rbx;
    s.rbp = rbp;
    s.rdi = rdi;
    s.rsi = rsi;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
    return;
}
} // namespace native::passes

#if 0
// Verbatim call log for [0x56396b7, 0x563aeb5): every `call` instruction in
// the range, plain address + mnemonic. All targets are boundary routines
// (docs/data/native_boundary.tsv: 0x73150 stl string dtor, 0xE938D70 os static
// guard); there are no indirect calls in this chunk.
0x56396C5  call 0x73150
0x56396D1  call 0xE938D70
0x563976D  call 0x73150
0x5639779  call 0xE938D70
0x5639815  call 0x73150
0x5639821  call 0xE938D70
0x56398BD  call 0x73150
0x56398C9  call 0xE938D70
0x5639965  call 0x73150
0x5639971  call 0xE938D70
0x5639A0D  call 0x73150
0x5639A19  call 0xE938D70
0x5639AB5  call 0x73150
0x5639AC1  call 0xE938D70
0x5639B64  call 0x73150
0x5639B70  call 0xE938D70
0x5639C13  call 0x73150
0x5639C1F  call 0xE938D70
0x5639CC2  call 0x73150
0x5639CCE  call 0xE938D70
0x5639D71  call 0x73150
0x5639D7D  call 0xE938D70
0x5639E20  call 0x73150
0x5639E2C  call 0xE938D70
0x5639ECF  call 0x73150
0x5639EDB  call 0xE938D70
0x5639F7E  call 0x73150
0x5639F8A  call 0xE938D70
0x563A02D  call 0x73150
0x563A039  call 0xE938D70
0x563A0DC  call 0x73150
0x563A0E8  call 0xE938D70
0x563A18B  call 0x73150
0x563A197  call 0xE938D70
0x563A233  call 0x73150
0x563A23F  call 0xE938D70
0x563A2DB  call 0x73150
0x563A2E7  call 0xE938D70
0x563A38A  call 0x73150
0x563A396  call 0xE938D70
0x563A432  call 0x73150
0x563A43E  call 0xE938D70
0x563A4DA  call 0x73150
0x563A4E6  call 0xE938D70
0x563A582  call 0x73150
0x563A58E  call 0xE938D70
0x563A631  call 0x73150
0x563A63D  call 0xE938D70
0x563A6D9  call 0x73150
0x563A6E5  call 0xE938D70
0x563A781  call 0x73150
0x563A78D  call 0xE938D70
0x563A829  call 0x73150
0x563A835  call 0xE938D70
0x563A8D1  call 0x73150
0x563A8DD  call 0xE938D70
0x563A979  call 0x73150
0x563A985  call 0xE938D70
0x563AA21  call 0x73150
0x563AA2D  call 0xE938D70
0x563AAC9  call 0x73150
0x563AAD5  call 0xE938D70
0x563AB71  call 0x73150
0x563AB7D  call 0xE938D70
0x563AC18  call 0x73150
0x563AC24  call 0xE938D70
0x563ACB8  call 0x73150
0x563ACC4  call 0xE938D70
0x563AD58  call 0x73150
0x563AD64  call 0xE938D70
0x563ADF8  call 0x73150
0x563AE04  call 0xE938D70
0x563AE98  call 0x73150
0x563AEA4  call 0xE938D70

// Range boundary quotes.
0x56396B7  mov [0x129C9848],rdx
0x563AEB2  xor r9d,r9d
#endif

LIFT_FN(sub_55f1450_c49, "sub_55f1450", 0x55F1450, native::sub_55f1450, nullptr);
