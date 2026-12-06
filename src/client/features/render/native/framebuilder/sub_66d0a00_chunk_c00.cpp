// LIFT 0x66d0a00 size 0x738b 1.26.62.01 bodyActor pass
// CHUNK 0x66d0a00..0x66d21c1

#include "sub_66d0a00_chunk_c00.h"
#include "client/features/render/native/Lift.h"

#include <cstring>

// Chunk 1/6 of 0x66d0a00: prologue, item extraction and the first sixteen
// uniform/texture value writes.  Chunk state lives in ChunkC00State
// (frame[off] == [rbp+off]) and is documented in docs/functions/66d0a00.md
// section 'Chunk state'.

#if 0
0x66d0a00  push rbp
0x66d0a9f  call 0xBB68930
0x66d0b3e  call 0x4DF8370
0x66d0b91  call 0x4E019A0
0x66d0bb7  call 0x66D8F60
0x66d0be9  call 0x67DA040
0x66d0c6d  call qword ptr [0xF99FFA0]
0x66d0c87  call qword ptr [0xF99FFA0]
0x66d0dd6  call qword ptr [0xF99FFA0]
0x66d0dec  call qword ptr [0xF99FFA0]
0x66d0e2f  call 0xE86B370
0x66d0e57  call qword ptr [0xF99FFA0]
0x66d0e6d  call qword ptr [0xF99FFA0]
0x66d0f1c  call 0x5679DB0
0x66d0fbc  call 0x5679DB0
0x66d105c  call 0x5679DB0
0x66d1101  call 0x5679DB0
0x66d11ab  call 0x5679DB0
0x66d1275  call 0x5679DB0
0x66d1325  call 0x5679DB0
0x66d13d5  call 0x5679DB0
0x66d1485  call 0x5679DB0
0x66d1580  call 0x5679DB0
0x66d1628  call 0x5679DB0
0x66d1705  call 0x5679DB0
0x66d17e5  call 0x5679DB0
0x66d196c  call 0x5679DB0
0x66d1a35  call 0x5679DB0
0x66d1afc  call 0x5679DB0
0x66d1b37  call 0x5679DB0
0x66d1c05  call 0x5679DB0
0x66d1cd5  call 0x5679DB0
0x66d1e15  call 0x5679DB0
0x66d1e4d  call 0x5679DB0
0x66d2023  call 0x5679DB0
0x66d20e3  call 0x5679DB0
0x66d21a3  call 0x5679DB0
0x66d21be  shl ecx,4
#endif

namespace native::framebuilder {

namespace {

using O = ChunkC00Offsets;

template <class T>
inline T mld(uint64_t addr) {
    T v;
    std::memcpy(&v, reinterpret_cast<const void*>(static_cast<uintptr_t>(addr)),
                sizeof(T));
    return v;
}

template <class T>
inline void mst(uint64_t addr, T v) {
    std::memcpy(reinterpret_cast<void*>(static_cast<uintptr_t>(addr)), &v,
                sizeof(T));
}

inline Xmm16 mldx(uint64_t addr) {
    Xmm16 v;
    std::memcpy(&v, reinterpret_cast<const void*>(static_cast<uintptr_t>(addr)),
                sizeof(v));
    return v;
}

inline void stx(ChunkC00State& s, uint32_t off, Xmm16 v) {
    std::memcpy(s.frame + off, &v, sizeof(v));
}

inline Xmm16 x_u64(uint64_t v) { return Xmm16{v, 0}; }

// movss xmm0,[m] ; shufps xmm0,xmm0,0 : four copies of the low 32-bit lane.
inline Xmm16 x_bcast32(uint32_t bits) {
    const uint64_t both = (static_cast<uint64_t>(bits) << 32) | bits;
    return Xmm16{both, both};
}

// lock inc dword ptr [ctrl+8] of a shared_ptr control block.
inline void addref_shared(uint64_t ctrl) {
    ++*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ctrl) + 8);
}

// The two shared_ptr release slots the exe reaches through the compiler
// indirect-call guard at 0xF99FFA0 (the real target is the vtable slot loaded
// into rax: [ctrl] then [ctrl+8]).
inline void release_shared(uint64_t ctrl) {
    uint8_t* p = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ctrl));
    if (--*reinterpret_cast<uint32_t*>(p + 8) == 0) {
        void** vt = *reinterpret_cast<void***>(p);
        reinterpret_cast<void (*)(void*)>(vt[0])(p);
        if (--*reinterpret_cast<uint32_t*>(p + 0xC) == 0) {
            vt = *reinterpret_cast<void***>(p);
            reinterpret_cast<void (*)(void*)>(vt[1])(p);
        }
    }
}

// TLS epoch guard: mov eax,[guard]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58];
// mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg <cold>.  False means the cold path
// runs (the name table is initialised lazily there).
inline bool tls_ok(uint32_t guard_rva) {
    const uint32_t guard = native::gameData<uint32_t>(guard_rva);
    const uint32_t index = native::gameData<uint32_t>(0x128767C8);
    const uint64_t teb = __readgsqword(0x58);
    const uint64_t slot = mld<uint64_t>(teb + static_cast<uint64_t>(index) * 8);
    return !(static_cast<int32_t>(guard) >
             static_cast<int32_t>(mld<uint32_t>(slot + 4)));
}

// Linear scan of the uniform block table: rax = base [rbp+0xD18], count =
// word [rbp+0xD22], entries are 16 bytes and the key sits at entry+0x28.
// The caller performs the read of the key global only when the tested count is
// non-zero (the exe orders test before the mov of the key).
inline bool uni_find(uint64_t base, uint16_t count, uint16_t gate,
                     uint32_t key_rva, uint16_t& idx) {
    if (gate == 0) return false;
    const uint64_t key = native::gameData<uint64_t>(key_rva);
    for (uint32_t i = 0; i < count; ++i) {
        const uint64_t entry = mld<uint64_t>(base + i * 16u);
        if (mld<uint64_t>(entry + 0x28) == key) {
            idx = static_cast<uint16_t>(i);
            return true;
        }
    }
    return false;
}

// Variant 1: value descriptor at [rbp+0x7E0] (qword 1, pointer at 0x7E8) and
// the index written to [rbp+0x4D0]/[rbp+0x4D2].
inline void uni_v1(ChunkC00State& s, uint32_t key_rva, Xmm16 value,
                   bool gate_mul4 = false) {
    stx(s, O::S_A50, value);
    s.st<uint64_t>(O::S_7E0, 1);
    s.st<uint64_t>(O::S_7E8,
                   static_cast<uint64_t>(
                       reinterpret_cast<uintptr_t>(s.addr(O::S_A50))));
    const uint64_t base = s.ld<uint64_t>(O::S_D18);
    const uint16_t count = s.ld<uint16_t>(O::S_D22);
    const uint16_t gate = gate_mul4 ? static_cast<uint16_t>(count << 4) : count;
    uint16_t idx = 0;
    if (uni_find(base, count, gate, key_rva, idx)) {
        s.st<uint16_t>(O::S_4D0, idx);
        s.st<uint8_t>(O::S_4D2, 1);
        sub_5679db0(s.addr(O::S_CE8), s.addr(O::S_4D0), s.addr(O::S_7E0));
    }
}

// Value store only (0x66d11d7..0x66d11fb form): 16 bytes at [rbp+0xA50],
// qword 1 at [rbp+0x7E0], pointer at [rbp+0x7E8].
inline void uni_v1_store_only(ChunkC00State& s, Xmm16 value) {
    stx(s, O::S_A50, value);
    s.st<uint64_t>(O::S_7E0, 1);
    s.st<uint64_t>(O::S_7E8,
                   static_cast<uint64_t>(
                       reinterpret_cast<uintptr_t>(s.addr(O::S_A50))));
}

// Variant 2: the value was already written to [rbp+0xA50]; the pointer at
// [rbp+0xA58] is stored first, then the index goes to [rbp+0x7E0]/[rbp+0x7E2]
// and the value block is &[rbp+0xA50].
inline void uni_v2_tail(ChunkC00State& s, uint32_t key_rva, uint64_t ptr_a58) {
    s.st<uint64_t>(O::S_A58, ptr_a58);
    const uint64_t base = s.ld<uint64_t>(O::S_D18);
    const uint16_t count = s.ld<uint16_t>(O::S_D22);
    uint16_t idx = 0;
    if (uni_find(base, count, count, key_rva, idx)) {
        s.st<uint16_t>(O::S_7E0, idx);
        s.st<uint8_t>(O::S_7E2, 1);
        sub_5679db0(s.addr(O::S_CE8), s.addr(O::S_7E0), s.addr(O::S_A50));
    }
}

}  // namespace

// Returns 0 to continue at 0x66d21c1 (chunk c01), otherwise the RVA of the
// cross-chunk continuation the original jumps to.
uint64_t chunk_c00_step(ChunkC00State& s, uintptr_t rcx, uintptr_t rdx,
                        uintptr_t r8, uintptr_t r9, uintptr_t a5) {
    static_assert(ChunkC00Offsets::S_A50 == 0xA50,
                  "chunk c00 layout: value block at rbp+0xA50");
    static_assert(ChunkC00Offsets::S_D90 == 0xD90,
                  "chunk c00 layout: flag save at rbp+0xD90");

    uint64_t& rbx = s.rbx;
    uint64_t& rsi = s.rsi;
    uint64_t& rdi = s.rdi;
    uint64_t& r12 = s.r12;
    uint64_t& r13 = s.r13;
    uint64_t& r14 = s.r14;
    uint64_t& r15 = s.r15;

    uint64_t rax = 0, rcxv = 0, rdxv = 0, r8v = 0, r9v = 0, r10 = 0,
             r11 = 0;

    // 0x66d0a00..0x66d0a41 prologue: callee-saved registers are the state
    // fields; the frame pointer is frame[0].  xmm6 is saved at rbp+0xDA0, the
    // guard cookie is 0xFFFFFFFFFFFFFFFE, then rdi=a3, r15=a2, [D70]=this,
    // [D78]=a4 and rax=[a3].
    s.st<Xmm16>(O::S_DA0, s.xmm6);
    s.st<uint64_t>(O::S_D98, 0xFFFFFFFFFFFFFFFEull);
    s.st<uint64_t>(O::S_D78, r9);
    rdi = r8;
    r15 = rdx;
    s.st<uint64_t>(O::S_D70, rcx);
    // The fifth call-site argument arrives in the caller's stack slot that the
    // original reads as [rbp+0xE20].
    s.st<uint64_t>(O::S_E20, a5);

    // 0x66d0a41..0x66d0a65
    const uint64_t a3obj = mld<uint64_t>(r8);
    r14 = mld<uint8_t>(a3obj + 0x151);
    if (static_cast<uint8_t>(r14) != 0) {
        rbx = 0;
    } else if (mld<uint8_t>(a3obj + 0x150) == 0) {
        rbx = mld<uint8_t>(a3obj + 0x1CE);
    } else {
        rbx = 0;
    }

    // 0x66d0a65..0x66d0a91
    rax = mld<uint64_t>(a3obj + 0x140);
    if (rax == 0) {
        rsi = 0;
        if (mld<uint8_t>(rsi + 0x25C) == 1) goto L_66d0a7e;
    } else {
        rsi = mld<uint64_t>(rax + 0x40);
        if (mld<uint8_t>(rsi + 0x25C) == 1) goto L_66d0a7e;
    }

    // 0x66d0a91..0x66d0ab7
    {
        const uint64_t rdx98 = rsi + 0x98;
        sub_bb68930(s.addr(O::S_A50), reinterpret_cast<void*>(rdx98));
        const uint32_t ecx = s.ld<uint32_t>(O::S_A50);
        mst<uint64_t>(rsi + 0x258, 0x100000000ull | ecx);
    }
    goto L_66d0abe;

L_66d0a7e:
    // 0x66d0a7e  mov ecx,[rsi+0x258]
    rcxv = mld<uint32_t>(rsi + 0x258);
    goto L_66d0abe;

L_66d0abe:
    // 0x66d0abe..0x66d0aed
    rdxv = s.ld<uint64_t>(O::S_E20);
    {
        const uint32_t eax = static_cast<uint32_t>(r14);
        const uint8_t al = static_cast<uint8_t>(eax ^ 1);
        uint32_t esi = static_cast<uint8_t>(rbx);
        s.st<uint64_t>(O::S_D90, rcxv);
        esi |= static_cast<uint32_t>(rcxv);
        s.st<uint32_t>(O::S_75C, esi);
        uint8_t cl = (esi & 0x5001) != 0 ? 1 : 0;
        cl = static_cast<uint8_t>(cl | al);
        s.st<uint32_t>(O::S_CD4, static_cast<uint32_t>(rbx));
        if (cl != 0) goto L_66d0c92;
    }
    // 0x66d0af3
    rax = mld<uint64_t>(rdi);

L_66d0af6:
    // 0x66d0af6..0x66d0b0f
    rcxv = s.ld<uint64_t>(O::S_E20);
    r10 = mld<uint8_t>(rcxv + 0x118);
    r10 ^= 1;  // xor r10b,1
    r11 = 0;
    r12 = 0;
    r8v = 0;

L_66d0b12:
    // 0x66d0b12..0x66d0bee
    s.st<uint32_t>(O::S_D80, static_cast<uint32_t>(r11));
    s.st<uint8_t>(O::S_D8B, static_cast<uint8_t>(r14));
    s.st<uint32_t>(O::S_D68, static_cast<uint32_t>(r10));
    {
        const uint64_t item = mld<uint64_t>(rax + 0x140);
        const uint64_t rcx40 = mld<uint64_t>(item + 0x40);
        const uint32_t r9d = mld<uint8_t>(r15 + 0x74);
        sub_4df8370(reinterpret_cast<void*>(rcx40), s.addr(O::S_108),
                    reinterpret_cast<void*>(r8v), r9d);
    }
    rbx = mld<uint64_t>(r15 + 0x68);
    stx(s, O::S_3D0, mldx(s.ld<uint64_t>(O::S_108)));
    r14 = mld<uint64_t>(r15 + 0x40);
    s.st<uint64_t>(O::S_18, static_cast<uint64_t>(
                                 reinterpret_cast<uintptr_t>(s.addr(O::S_28))));
    s.st<uint64_t>(O::S_20, 0x700000000ull);
    rax = s.ld<uint64_t>(O::S_118);
    {
        const uint32_t edx = s.ld<uint32_t>(O::S_120);
        s.st<uint64_t>(O::S_A50, rax);
        sub_4e019a0(s.addr(O::S_18), edx, s.addr(O::S_A50),
                    s.addr(O::S_A50));
    }
    stx(s, O::S_3E0, mldx(s.ld<uint64_t>(O::S_108)));
    sub_66d8f60(s.addr(O::S_A50), s.addr(O::S_3E0), s.addr(O::S_18));
    sub_67da040(reinterpret_cast<void*>(rbx), s.addr(O::S_460),
                s.addr(O::S_A50), reinterpret_cast<void*>(r14),
                s.addr(O::S_3D0), s.addr(O::S_118));

    // 0x66d0bef..0x66d0c02
    rbx = s.ld<uint64_t>(O::S_460);
    r14 = mld<uint64_t>(rbx);
    if (r14 == 0) return 0x66D6108;

    // 0x66d0c02..0x66d0c2c
    {
        const uint32_t guard = native::gameData<uint32_t>(0x129CA5E0);
        const uint32_t index = native::gameData<uint32_t>(0x128767C8);
        const uint64_t teb = __readgsqword(0x58);
        const uint64_t slot =
            mld<uint64_t>(teb + static_cast<uint64_t>(index) * 8);
        if (static_cast<int32_t>(guard) >
            static_cast<int32_t>(mld<uint32_t>(slot + 4)))
            return 0x66D6197;
    }
    if (mld<uint8_t>(r14 + 0x10) != 1) return 0x66D6108;

    // 0x66d0c32..0x66d0c8d
    rax = mld<uint64_t>(rbx + 8);
    if (rax == 0) goto L_66d0d7d;
    ++*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(rax) + 8);
    rax = mld<uint64_t>(rbx);
    rbx = mld<uint64_t>(rbx + 8);
    rax = mld<uint64_t>(rax + 0x18);
    r14 = mld<uint64_t>(rax);
    if (rbx == 0) goto L_66d0d87;
    release_shared(rbx);
    goto L_66d0d87;

L_66d0d7d:
    // 0x66d0d7d..0x66d0d84
    rax = mld<uint64_t>(rbx);
    rax = mld<uint64_t>(rax + 0x18);
    r14 = mld<uint64_t>(rax);

L_66d0d87:
    // 0x66d0d87..0x66d0e73
    if (r14 == 0) return 0x66D6108;
    r14 = mld<uint64_t>(r15);
    rax = s.ld<uint64_t>(O::S_460);
    stx(s, O::S_A50, Xmm16{0, 0});
    {
        const uint64_t ctrl = mld<uint64_t>(rax + 8);
        if (ctrl == 0) goto L_66d0df4;
        ++*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ctrl) + 8);
        rbx = s.ld<uint64_t>(O::S_A58);
        stx(s, O::S_A50, mldx(rax));
        if (rbx == 0) goto L_66d0e09;
        release_shared(rbx);
        goto L_66d0e09;
    }

L_66d0df4:
    // 0x66d0df4..0x66d0dfe
    rax = mld<uint64_t>(rax);
    s.st<uint64_t>(O::S_A50, rax);
    s.st<uint64_t>(O::S_A58, 0);

L_66d0e09:
    // 0x66d0e09..0x66d0e73
    rax = s.ld<uint64_t>(O::S_A50);
    rax = mld<uint64_t>(rax + 0x18);
    rax = mld<uint64_t>(rax);
    s.st<uint64_t>(O::S_CE0, rax);
    {
        const uint64_t r8a = mld<uint64_t>(r14);
        rdxv = mld<uint64_t>(rax + 0x170);
        sub_e86b370(s.addr(O::S_CE8), reinterpret_cast<void*>(rdxv),
                    reinterpret_cast<void*>(r8a));
    }
    s.st<uint64_t>(O::S_D60, r14);
    rbx = s.ld<uint64_t>(O::S_A58);
    if (rbx != 0) release_shared(rbx);

L_66d0c92:
    // 0x66d0c92..0x66d0d78  cold-path selection taken from 0x66d0aed
    rax = s.ld<uint64_t>(O::S_D78);
    if (mld<uint8_t>(rax + 0x130) != 1) goto L_66d0ce6;
    rax = mld<uint64_t>(rdi);
    if ((s.ld<uint8_t>(O::S_D90) & 8) == 0) goto L_66d0cfd;

L_66d0cae:
    // 0x66d0cae..0x66d0ce1
    r12 = static_cast<uint32_t>(rsi) & 1u;
    if (static_cast<uint8_t>(r14) == 0) goto L_66d0d23;
    {
        uint64_t rcx40 = mld<uint64_t>(rax + 0x140);
        rcx40 = mld<uint64_t>(rcx40 + 0x40);
        r11 = 0;
        if (mld<uint8_t>(rcx40 + 0x185) == 1) {
            r10 = 0;
            r8v = 0;
            goto L_66d0af6;
        }
        r10 = 0;
        r8v = 0;
        goto L_66d0b12;
    }

L_66d0ce6:
    // 0x66d0ce6..0x66d0cfb
    rax = mld<uint64_t>(rdi);
    {
        uint64_t rcx40 = mld<uint64_t>(rax + 0x140);
        rcx40 = mld<uint64_t>(rcx40 + 0x40);
        if (mld<uint8_t>(rcx40 + 0x185) == 0) goto L_66d0cae;
    }

L_66d0cfd:
    // 0x66d0cfd..0x66d0d21
    r10 = mld<uint8_t>(rdxv + 0x118);
    r10 ^= 1;
    r12 = 0;
    r11 = 0;
    r8v = 0;
    if (static_cast<uint8_t>(r14) != 0) goto L_66d0b12;
    goto L_66d0d26;

L_66d0d23:
    // 0x66d0d23  xor r10d,r10d
    r10 = 0;

L_66d0d26:
    // 0x66d0d26..0x66d0d78
    {
        const uint32_t edx = mld<uint32_t>(r15 + 0x70);
        uint32_t ecx = 0;
        if (mld<uint8_t>(rax + 0x150) == 0) {
            // 0x66d0d37..0x66d0d44
            r8v = (edx == 1) ? 1 : 0;
            ecx = static_cast<uint32_t>(r10);
            const uint8_t cl =
                static_cast<uint8_t>(static_cast<uint8_t>(ecx ^ 1) &
                                     static_cast<uint8_t>(r8v));
            ecx = cl;
        }
        // 0x66d0d47..0x66d0d78
        const uint32_t r9d = ecx;
        const uint8_t r9b =
            static_cast<uint8_t>(r9d | static_cast<uint8_t>(r14));
        uint8_t dl = (edx == 1) ? 1 : 0;
        dl = static_cast<uint8_t>(dl | r9b);
        r8v = 0;
        r11 = 0;
        if (dl != 1) goto L_66d0b12;
        const uint32_t ecx2 = static_cast<uint8_t>(ecx);
        r8v = (r9b != 0) ? ecx2 : 2;
        r11 = 1;
        goto L_66d0b12;
    }

    // ---- 0x66d0e73..0x66d12f5 first uniform value writes ------------------
    // Every lookup stores a 16-byte value at [rbp+0xA50], claims the uniform
    // index from the [rbp+0xD18]/[rbp+0xD22] table and calls sub_5679DB0 with
    // the value descriptor at [rbp+0x7E0] (or 0x7E0 index / 0xA50 value for
    // the second form).

    // 0x66d0e73..0x66d0f32  key [0x129F8320], value [rdi+0x38]
    uni_v1(s, 0x129F8320, mldx(rdi + 0x38));

    // 0x66d0f35..0x66d0fd2  key [0x129F8328], movsd [rdi+0x48] (upper lane 0)
    uni_v1(s, 0x129F8328, x_u64(mld<uint64_t>(rdi + 0x48)));

    // 0x66d0fd5..0x66d1072  key [0x129F8330], value [rdi+0x50]
    uni_v1(s, 0x129F8330, mldx(rdi + 0x50));

    // 0x66d1075..0x66d1117  key [0x129F8340], value [rdi+0x28]
    uni_v1(s, 0x129F8340, mldx(rdi + 0x28));

    // 0x66d111d..0x66d11b8  key [0x129F8348], value [rdi+0x70]
    uni_v1(s, 0x129F8348, mldx(rdi + 0x70));

    // 0x66d11c6..0x66d127a  key [0x129F8338]; value is 0 or a broadcast of
    // the float at [0xEEC8060] (test r11b,4 with r11=[rbp+0xD90]).
    {
        uint32_t bits = 0;
        if ((static_cast<uint8_t>(s.ld<uint64_t>(O::S_D90)) & 4) != 0)
            bits = mld<uint32_t>(0xEEC8060);
        s.st<uint32_t>(O::S_D6C, static_cast<uint32_t>(r12));
        uni_v1(s, 0x129F8338, x_bcast32(bits));
    }

    // 0x66d127b..0x66d132a  test D90,0x81000 ; key [0x129F8360] ; [rdi+0x18]
    if ((static_cast<uint32_t>(s.ld<uint64_t>(O::S_D90)) & 0x81000u) != 0) {
        uni_v1(s, 0x129F8360, mldx(rdi + 0x18));
    }

    // 0x66d1332..0x66d13db  test D90,0x200000 ; key [0x129F8368] ; [rdi+0xA4]
    if ((static_cast<uint32_t>(s.ld<uint64_t>(O::S_D90)) & 0x200000u) != 0) {
        uni_v1(s, 0x129F8368, mldx(rdi + 0xA4));
    }

    // 0x66d13e2..0x66d148a  test bl,bl ; jns skip ; key [0x129F8368] ;
    // [rdi+0x8C]
    if ((static_cast<uint8_t>(s.ld<uint64_t>(O::S_D90)) & 0x80u) != 0) {
        uni_v1(s, 0x129F8368, mldx(rdi + 0x8C));
    }

    // 0x66d148b..0x66d14cf  two lazy name-table guards
    if (!tls_ok(0x129F8FA0)) return 0x66D66BA;
    if (!tls_ok(0x129F8FB0)) return 0x66D672C;

    // 0x66d14d5..0x66d1596  key [0x129F8F98], movsd [rdi+0x9C]
    uni_v1(s, 0x129F8F98, x_u64(mld<uint64_t>(rdi + 0x9C)));

    // 0x66d1599..0x66d162d  key [0x129F8FA8], value [rdi+8]; the exe tests
    // dx = (count<<4) here, so the gate is the shifted count.
    uni_v1(s, 0x129F8FA8, mldx(rdi + 8), true);

    // 0x66d1635..0x66d170a  test D90,0x600 ; guard ; key [0x129F8FB8] ;
    // [rdi+0x60]
    if ((static_cast<uint32_t>(s.ld<uint64_t>(O::S_D90)) & 0x600u) != 0) {
        if (!tls_ok(0x129F8FC0)) return 0x66D656A;
        uni_v1(s, 0x129F8FB8, mldx(rdi + 0x60));
    }

    // 0x66d1712..0x66d17ea  test D90,0x4000 ; guard ; key [0x129F8FC8] ;
    // value = the 16-byte constant at [0xEF40DE0]
    r14 = s.ld<uint64_t>(O::S_D78);
    if ((static_cast<uint32_t>(s.ld<uint64_t>(O::S_D90)) & 0x4000u) != 0) {
        if (!tls_ok(0x129F8FD0)) return 0x66D67A9;
        uni_v1(s, 0x129F8FC8,
               mldx(native::imageBase() + 0xEF40DE0ull));
    }

    // 0x66d17f9..0x66d196c  [a4+0x130]==1: this actor's material texture id
    // (mov [rbp+0xA50],rax is an 8-byte write; the upper lane is untouched),
    // pointer [rbp+0xA58]=a4, key [0x129F8FD8].
    if (mld<uint8_t>(r14 + 0x130) == 1) {
        if (!tls_ok(0x129F8FE0)) return 0x66D681B;
        const uint64_t v = mld<uint64_t>(r14 + 0x70);
        s.st<uint64_t>(O::S_A50, v);
        if (v == 0xFFFFFFFFFFFFFFFFull) return 0x66D5F14;
        uni_v2_tail(s, 0x129F8FD8, r14);
        goto L_66d1972;
    }

    // 0x66d1801  mov r15,[rbp+0xE20]
    r15 = s.ld<uint64_t>(O::S_E20);

    // 0x66d189c..0x66d1b3c  [a2arg+0x118]==1: mov [rbp+0xA58]=r15,
    // key [0x129F9008]; otherwise jump straight to 0x66d1ce2.
    if (mld<uint8_t>(r15 + 0x118) == 1) {
        if (!tls_ok(0x129F9010)) return 0x66D6B4F;
        const uint64_t v = mld<uint64_t>(r15 + 0x80);
        s.st<uint64_t>(O::S_A50, v);
        if (v == 0xFFFFFFFFFFFFFFFFull) return 0x66D5F14;
        uni_v2_tail(s, 0x129F9008, r15);
        goto L_66d1b3d;
    }
    goto L_66d1ce2;

L_66d1972:
    // 0x66d1972..0x66d1a3a  key [0x129F8FE8] from [a4+0xE8],
    // pointer [rbp+0xA58] = a4+0x78
    if (!tls_ok(0x129F8FF0)) return 0x66D688D;
    {
        const uint64_t rcx78 = s.ld<uint64_t>(O::S_D78);
        const uint64_t v = mld<uint64_t>(rcx78 + 0xE8);
        s.st<uint64_t>(O::S_A50, v);
        if (v == 0xFFFFFFFFFFFFFFFFull) return 0x66D5F14;
        uni_v2_tail(s, 0x129F8FE8, rcx78 + 0x78);
    }

L_66d1a3b:
    // 0x66d1a3b..0x66d1b02  key [0x129F8FF8]; mov qword [A50],4 ;
    // pointer [rbp+0xA58] = [a4]+0xF0
    if (!tls_ok(0x129F9000)) return 0x66D6971;
    {
        const uint64_t p = s.ld<uint64_t>(O::S_D78) + 0xF0;
        s.st<uint64_t>(O::S_A50, 4);
        uni_v2_tail(s, 0x129F8FF8, p);
    }
    goto L_66d1cdb;

L_66d1b3d:
    // 0x66d1b3d..0x66d1c0a  key [0x129F9018] from [E20+0x108],
    // pointer [rbp+0xA58] = [E20]+0x88
    if (!tls_ok(0x129F9020)) return 0x66D6BC1;
    {
        const uint64_t e20 = s.ld<uint64_t>(O::S_E20);
        const uint64_t v = mld<uint64_t>(e20 + 0x108);
        s.st<uint64_t>(O::S_A50, v);
        if (v == 0xFFFFFFFFFFFFFFFFull) return 0x66D5F14;
        uni_v2_tail(s, 0x129F9018, e20 + 0x88);
    }

L_66d1c0b:
    // 0x66d1c0b..0x66d1cd5  key [0x129F9028]; movups [E20+0x110] shufps 0
    if (!tls_ok(0x129F9030)) return 0x66D6C39;
    {
        const uint64_t e20 = s.ld<uint64_t>(O::S_E20);
        uni_v1(s, 0x129F9028, x_bcast32(mld<uint32_t>(e20 + 0x110)));
    }

L_66d1cdb:
    // 0x66d1cdb  mov rbx,[rbp+0xD90]
    rbx = s.ld<uint64_t>(O::S_D90);

L_66d1ce2:
    // 0x66d1ce2..0x66d1e52  key [0x129F9038]; value 0 or the [0xEF40DE0]
    // constant, selected by D90 bit 0x1000.
    if (!tls_ok(0x129F9040)) return 0x66D61DA;
    if ((static_cast<uint32_t>(s.ld<uint64_t>(O::S_D90)) & 0x1000u) != 0)
        uni_v1(s, 0x129F9038, mldx(native::imageBase() + 0xEF40DE0ull));
    else
        uni_v1(s, 0x129F9038, Xmm16{0, 0});

    // 0x66d1e53..0x66d1ee1  four lazy name-table guards
    if (!tls_ok(0x129F9050)) return 0x66D624C;
    if (!tls_ok(0x129F9060)) return 0x66D62BE;
    if (!tls_ok(0x129F9070)) return 0x66D6330;
    if (!tls_ok(0x129F9080)) return 0x66D63A2;

    // 0x66d1ee7..0x66d1f3a
    rdxv = mld<uint64_t>(rdi);
    if (mld<uint8_t>(rdxv + 0x174) != 1) goto L_66d1f6c;

    // 0x66d1ef3..0x66d2023  key [0x129F9048], movss [rdi+0x164] broadcast
    uni_v1(s, 0x129F9048, x_bcast32(mld<uint32_t>(rdxv + 0x164)));
    // 0x66d2029  mov rdx,[rdi]; 0x66d202c  mov rax,[rbp+0xD18];
    // 0x66d2033  movzx r8d,word [rbp+0xD22]; 0x66d203b shl ecx,4
    rdxv = mld<uint64_t>(rdi);
    rax = s.ld<uint64_t>(O::S_D18);
    r8v = s.ld<uint16_t>(O::S_D22);

L_66d2041:
    // 0x66d2041..0x66d21be  key [0x129F9058], movss [rdx+0x168] broadcast.
    // The scan's test is r8w = the count; a miss jumps to 0x66d21c1 (c01).
    uni_v1(s, 0x129F9058, x_bcast32(mld<uint32_t>(rdxv + 0x168)));
    return 0;

L_66d1f6c:
    // 0x66d1f6c..0x66d20e3  key [0x129F9048], movss [this+0x3E0] broadcast
    rax = s.ld<uint64_t>(O::S_D70);
    uni_v1(s, 0x129F9048, x_bcast32(mld<uint32_t>(rax + 0x3E0)));
    // 0x66d20e9..0x66d20f9
    rax = s.ld<uint64_t>(O::S_D18);

L_66d20fc:
    // 0x66d20fc..0x66d2165  key [0x129F9058], value [this+0x3E4] broadcast;
    // test dx=(count<<4).  All three outcomes leave the chunk: found and
    // gate==0 continue at 0x66d2234, a miss at 0x66d2281 (both c01).
    {
        const uint64_t self = s.ld<uint64_t>(O::S_D70);
        uni_v1_store_only(s, x_bcast32(mld<uint32_t>(self + 0x3E4)));
        const uint64_t base = s.ld<uint64_t>(O::S_D18);
        const uint16_t count = s.ld<uint16_t>(O::S_D22);
        const uint16_t gate = static_cast<uint16_t>(count << 4);
        uint16_t idx = 0;
        if (gate != 0 &&
            uni_find(base, count, gate, 0x129F9058, idx))
            return 0x66D2234;
        if (gate != 0) return 0x66D2281;
        return 0x66D2234;
    }
}

}  // namespace native::framebuilder

LIFT_FN(chunk_c00, "sub_66d0a00", 0x66D0A00,
        native::framebuilder::chunk_c00_step, nullptr);


