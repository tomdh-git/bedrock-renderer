// LIFT 0x6698e30 size 0x5fb4 1.26.62.01 ItemInHand extractor
// CHUNK 0x669b4b9..0x669c2a6

#include "ItemInHandExtractor_chunk_c02.h"
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

namespace {

// Exact byte-width views into the rbp frame. memcpy keeps the unaligned
// (0x1A04 movlps, 0x1FD2 byte-in-qword, 0x18AC word-in-qword) accesses exact.
template <typename T>
inline T load(const LiveState& s, uint32_t off) {
    static_assert(std::is_trivially_copyable_v<T>, "frame view must be trivial");
    T v;
    std::memcpy(&v, s.frame + off, sizeof(T));
    return v;
}

template <typename T>
inline void store(LiveState& s, uint32_t off, T v) {
    static_assert(std::is_trivially_copyable_v<T>, "frame view must be trivial");
    std::memcpy(s.frame + off, &v, sizeof(T));
}

// A typed view of game memory addressed by a live pointer.
template <typename T>
inline T& ref(uint64_t p) {
    return *reinterpret_cast<T*>(p);
}

// One shared_ptr control-block release. The compiler's indirect-call guard
// (call qword ptr [0xF99FFA0]) is replaced by the pointer it dispatches to:
// slot 0 destroys the object, slot 1 frees the control block, exactly as the
// two lock-dec sites in the original.
inline void release_ref(uint64_t p) {
    if (p == 0)
        return;
    if (--ref<uint32_t>(p + 8) != 0)
        return;
    const uint64_t vtbl = ref<uint64_t>(p);
    reinterpret_cast<void (*)(void*)>(ref<uint64_t>(vtbl))(reinterpret_cast<void*>(p));
    if (--ref<uint32_t>(p + 0xC) != 0)
        return;
    reinterpret_cast<void (*)(void*)>(ref<uint64_t>(vtbl + 8))(reinterpret_cast<void*>(p));
}

} // namespace

uint64_t chunk_c02(LiveState& s) {
    uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
    uint64_t rbx = s.rbx, rsi = s.rsi, rdi = s.rdi, r12 = s.r12;
    uint64_t r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uint64_t found = 0, geo_mask = 0;
    Xmm16 xmm0{}, xmm1{};

    // Write every callee-saved register back before any branch leaves the chunk.
    auto leave = [&](uint64_t rva) -> uint64_t {
        s.rbx = rbx;
        s.rsi = rsi;
        s.rdi = rdi;
        s.r12 = r12;
        s.r13 = r13;
        s.r14 = r14;
        s.r15 = r15;
        return rva;
    };

    // 0x669b4b9..0x669b515 : destroy the transform packet, then free the
    // registry-key payload if the packet owned it.
    rcx = reinterpret_cast<uint64_t>(s.frame + ChunkC02Offsets::TRANSFORM_PACKET);
    rdx = reinterpret_cast<uint64_t>(s.frame + ChunkC02Offsets::KEY_BASE);
    sub_67d0b00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x669b4c7
    if (load<uint8_t>(s, ChunkC02Offsets::KEY_VALID_1BF0) == 1) {
        rcx = load<uint64_t>(s, ChunkC02Offsets::KEY_BASE);
        if (rcx != 0) {
            rdx = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BC0) - rcx;
            if (rdx >= 0x1000) {
                rax = ref<uint64_t>(rcx - 8);
                rcx = (rcx - 8) - rax;
                if (rcx >= 0x20)
                    return leave(0x669E7D7);
                rdx |= 0x27;
                rcx = rax;
            }
            sub_e935700(reinterpret_cast<void*>(rcx), rdx); // 0x669b510
        }
    }

L_669B515:
    // 0x669b515..0x669b5e3 : initialise the 0x58-byte render-state block.
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rsi) + static_cast<uint32_t>(rsi));
    store<uint8_t>(s, ChunkC02Offsets::RS_TAG_1A14, 7);
    store<uint32_t>(s, ChunkC02Offsets::RS_ID_1A18, static_cast<uint32_t>(rbx));
    store<uint8_t>(s, ChunkC02Offsets::RS_BYTE_1A1C, 1);
    store<uint8_t>(s, ChunkC02Offsets::RS_BYTE_1A1E, static_cast<uint8_t>(rdi));
    store<uint32_t>(s, ChunkC02Offsets::RS_DWORD_1A20, 0);
    if (load<uint8_t>(s, ChunkC02Offsets::RS_VALID_1A68) == 0)
        store<uint8_t>(s, ChunkC02Offsets::RS_VALID_1A68, 1);
    store<uint8_t>(s, ChunkC02Offsets::RS_BYTE_1A1D, 1);
    store<uint32_t>(s, ChunkC02Offsets::RS_DWORD_1A38, 0);
    store<uint64_t>(s, ChunkC02Offsets::RS_QWORD_1A3C, 0);
    store<uint8_t>(s, ChunkC02Offsets::RS_BYTE_1A44, 8);
    store<uint64_t>(s, ChunkC02Offsets::RS_QWORD_1A48, 0);
    store<uint32_t>(s, ChunkC02Offsets::RS_DWORD_1A50, 0);
    store<uint8_t>(s, ChunkC02Offsets::RS_BYTE_1A54, 8);
    store<uint64_t>(s, ChunkC02Offsets::RS_QWORD_1A58, 0);
    store<uint64_t>(s, ChunkC02Offsets::RS_QWORD_1A5E, 0);
    store<uint8_t>(s, ChunkC02Offsets::RS_BYTE_1A66, 0xFF);
    store<uint32_t>(s, ChunkC02Offsets::RS_MASK, static_cast<uint32_t>(rsi));
    store<uint8_t>(s, ChunkC02Offsets::RS_BYTE_1A24, 0);
    xmm0 = Xmm16{};
    store<Xmm16>(s, ChunkC02Offsets::RS_XMM_1A28, xmm0);
    rax = load<uint64_t>(s, ChunkC02Offsets::MATERIAL_STATE);
    store<uint64_t>(s, ChunkC02Offsets::KEY_BASE, rax);
    rsi = reinterpret_cast<uint64_t>(s.frame + 0x1BB8);
    rcx = rsi;
    rdx = reinterpret_cast<uint64_t>(s.frame + ChunkC02Offsets::SHADER_STATE);
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x669b5de

    // 0x669b5e4..0x669b717 : copy the material/shader state, then release the
    // 0x28-byte entries of the lookup vector whose tag byte is 2.
    rbx = load<uint64_t>(s, ChunkC02Offsets::BUILDER_2060);
    r15 = (r15 & ~static_cast<uint64_t>(0xFF)) | load<uint8_t>(s, ChunkC02Offsets::GATE_2086);
    rax = load<uint64_t>(s, ChunkC02Offsets::TMP_1FA8);
    store<uint64_t>(s, ChunkC02Offsets::TMP_1C30, rax);
    store<uint64_t>(s, ChunkC02Offsets::TMP_1FA8, 0);
    rax = load<uint8_t>(s, ChunkC02Offsets::BLOB_TAG);
    rcx = load<uint64_t>(s, ChunkC02Offsets::KEY_BASE);
    store<uint64_t>(s, ChunkC02Offsets::MATERIAL_PTR, rcx);
    rcx = reinterpret_cast<uint64_t>(s.frame + ChunkC02Offsets::MATERIAL_BLOB);
    if (static_cast<uint8_t>(rax) == 1)
        goto L_669B64D;
    rdx = rsi;
    sub_e86a0d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x669b62e
    rax = load<uint64_t>(s, ChunkC02Offsets::TMP_1C30);
    store<uint64_t>(s, ChunkC02Offsets::BLOB_DST, rax);
    if (load<uint8_t>(s, ChunkC02Offsets::SRC_TAG_2008) == 3)
        goto L_669B674;
    goto L_669B6AD;

L_669B64D:
    rdx = rsi;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x669b650
    rax = load<uint64_t>(s, ChunkC02Offsets::TMP_1C30);
    store<uint64_t>(s, ChunkC02Offsets::BLOB_DST, rax);
    store<uint8_t>(s, ChunkC02Offsets::BLOB_TAG, 1);
    if (load<uint8_t>(s, ChunkC02Offsets::SRC_TAG_2008) != 3)
        goto L_669B6AD;

L_669B674:
    r14 = load<uint64_t>(s, ChunkC02Offsets::SRC_PTR_2000);
    if (r14 == 0)
        goto L_669B6AD;
    release_ref(r14);
    goto L_669B6AD;

L_669B6AD:
    rsi = load<uint64_t>(s, ChunkC02Offsets::LOOKUP_OUT_CTRL);
    if (rsi == 0)
        goto L_669B717;
    rdi = load<uint64_t>(s, ChunkC02Offsets::LOOKUP_OUT_END);

L_669B6D4:
    if (rsi == rdi)
        goto L_669B717;
    if (ref<uint8_t>(rsi + 0x18) != 2) {
        rsi += 0x28;
        goto L_669B6D4;
    }
    r14 = ref<uint64_t>(rsi + 8);
    release_ref(r14);
    rsi += 0x28;
    goto L_669B6D4;

L_669B717:
    // 0x669b717..0x669b911 : d79 == 1 registry path.
    r8 = load<uint64_t>(s, ChunkC02Offsets::DESC_2068);
    if (ref<uint8_t>(r8 + 0x79) != 1)
        goto L_669B911;
    if (ref<uint8_t>(r8 + 0x150) != 3)
        goto L_669B98F;
    store<uint8_t>(s, ChunkC02Offsets::GEO_OUT_TAG, 0);
    store<uint16_t>(s, ChunkC02Offsets::GEO_OUT_PTR, 0);
    rdi = ref<uint32_t>(r8 + 0x138);
    rsi = ref<uint32_t>(r8 + 0x13C);
    r14 = ref<uint64_t>(rbx + 0x48);
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    rax = ref<uint64_t>(rcx);
    rax = ref<uint64_t>(rax + 8);
    rdx = 0x30;
    rax = reinterpret_cast<uint64_t (*)(void*, uint64_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    r12 = rax;
    if (rax == 0)
        return leave(0x669CC1C);
    xmm0 = native::gameData<Xmm16>(0xF5C6AE8);
    *reinterpret_cast<Xmm16*>(r12 + 0x10) = xmm0;
    xmm0 = native::gameData<Xmm16>(0xF5C6AD8);
    *reinterpret_cast<Xmm16*>(r12) = xmm0;
    *reinterpret_cast<uint8_t*>(r12 + 0x20) = 0;
    store<uint32_t>(s, ChunkC02Offsets::KEY_DWORD_1BB0, static_cast<uint32_t>(rdi));
    store<uint32_t>(s, ChunkC02Offsets::KEY_DWORD_1BB4, static_cast<uint32_t>(rsi));
    store<uint32_t>(s, ChunkC02Offsets::KEY_DWORD_1BB8, 0x1C);
    store<uint16_t>(s, ChunkC02Offsets::KEY_WORD_1BBC, load<uint16_t>(s, ChunkC02Offsets::GEO_OUT_PTR));
    store<uint8_t>(s, ChunkC02Offsets::KEY_BYTE_1BBE, load<uint8_t>(s, ChunkC02Offsets::GEO_OUT_TAG));
    rbx = 0x100000001;
    store<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BC0, rbx);
    store<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BC8, r12);
    store<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BD0, 0);
    store<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BD8, 0x20);
    store<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BE0, 0x2F);
    rdx = reinterpret_cast<uint64_t>(s.frame + ChunkC02Offsets::LOOKUP_OUT_PTR);
    r8 = reinterpret_cast<uint64_t>(s.frame + ChunkC02Offsets::KEY_BASE);
    rcx = r14;
    sub_5ab9970(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x669b819
    r15 = load<uint64_t>(s, ChunkC02Offsets::LOOKUP_OUT_PTR);
    r14 = load<uint64_t>(s, ChunkC02Offsets::LOOKUP_OUT_CTRL);
    xmm0 = Xmm16{};
    store<Xmm16>(s, ChunkC02Offsets::LOOKUP_OUT_PTR, xmm0);
    rax = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BE0);
    if (rax >= 0x10) {
        rcx = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BC8);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ref<uint64_t>(rcx - 8);
            rcx = (rcx - 8) - r8;
            if (rcx >= 0x20)
                return leave(0x669E7D7);
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx); // 0x669b877
    }

L_669B87C:
    // 0x669b87c..0x669b90c : copy the lookup result into the pass record.
    rax = load<uint64_t>(s, ChunkC02Offsets::DESC_2068);
    rax = ref<uint8_t>(rax + 0x7B);
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_197C) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_197C, 1);
    store<uint32_t>(s, ChunkC02Offsets::PASS_TAG_1978, static_cast<uint32_t>(rax));
    rax = ref<uint32_t>(r13 + 0x3B0);
    rax = static_cast<uint32_t>(rax + 1);
    ref<uint16_t>(r13 + 0x3B0) = static_cast<uint16_t>(rax);
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_18C2) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_18C2, 1);
    store<uint16_t>(s, ChunkC02Offsets::SERIAL_18C0, static_cast<uint16_t>(rax));
    if (r14 != 0)
        ++ref<uint32_t>(r14 + 8);
    store<uint8_t>(s, ChunkC02Offsets::LOOKUP_OUT_TAG, load<uint8_t>(s, ChunkC02Offsets::GEO_OUT_TAG));
    store<uint16_t>(s, ChunkC02Offsets::LOOKUP_OUT_PTR, load<uint16_t>(s, ChunkC02Offsets::GEO_OUT_PTR));
    rcx = load<uint64_t>(s, ChunkC02Offsets::DESC_2068);
    rax = ref<uint64_t>(rcx + 0x148);
    if (rax == 0) {
        r12 = 0;
        goto L_669BAD2;
    }
    ++ref<uint32_t>(rax + 8);
    r12 = ref<uint64_t>(rcx + 0x148);

L_669BAD2:
    rax = ref<uint64_t>(rcx + 0x140);
    if (r14 != 0)
        ++ref<uint32_t>(r14 + 8);
    store<uint8_t>(s, ChunkC02Offsets::DRAW_KEY_BYTE, load<uint8_t>(s, ChunkC02Offsets::LOOKUP_OUT_TAG));
    store<uint16_t>(s, ChunkC02Offsets::DRAW_KEY_WORD, load<uint16_t>(s, ChunkC02Offsets::LOOKUP_OUT_PTR));
    if (load<uint8_t>(s, ChunkC02Offsets::DRAW_VALID) != 1)
        goto L_669BBFD;

    // 0x669bb0b..0x669bbf8 : update the existing draw record.
    if (r12 != 0)
        ++ref<uint32_t>(r12 + 8);
    store<uint64_t>(s, ChunkC02Offsets::DRAW_BASE, rax);
    r13 = load<uint64_t>(s, ChunkC02Offsets::DRAW_CTRL_A);
    store<uint64_t>(s, ChunkC02Offsets::DRAW_CTRL_A, r12);
    release_ref(r13);
    if (r14 != 0)
        ++ref<uint32_t>(r14 + 8);
    store<uint64_t>(s, ChunkC02Offsets::DRAW_STR_PTR, r15);
    r13 = load<uint64_t>(s, ChunkC02Offsets::DRAW_STR_CTRL);
    store<uint64_t>(s, ChunkC02Offsets::DRAW_STR_CTRL, r14);
    release_ref(r13);
    store<uint32_t>(s, ChunkC02Offsets::DRAW_KIND, static_cast<uint32_t>(rdi));
    store<uint32_t>(s, ChunkC02Offsets::DRAW_MASK, static_cast<uint32_t>(rsi));
    store<uint32_t>(s, ChunkC02Offsets::DRAW_TAG, 0x1C);
    store<uint16_t>(s, ChunkC02Offsets::DRAW_KEY_WORD, load<uint16_t>(s, ChunkC02Offsets::KEY_DWORD_1BB0));
    store<uint8_t>(s, ChunkC02Offsets::DRAW_KEY_BYTE, load<uint8_t>(s, ChunkC02Offsets::KEY_DWORD_1BB0 + 2));
    store<uint64_t>(s, ChunkC02Offsets::DRAW_BUILDER, rbx);
    rbx = load<uint64_t>(s, ChunkC02Offsets::BUILDER_2060);
    r13 = load<uint64_t>(s, ChunkC02Offsets::BUILDER_ARG_2078);
    goto L_669BC85;

L_669BBFD:
    // 0x669bbfd..0x669bc7e : create the draw record.
    xmm0 = Xmm16{};
    store<Xmm16>(s, ChunkC02Offsets::DRAW_BASE, xmm0);
    if (r12 != 0)
        ++ref<uint32_t>(r12 + 8);
    store<uint64_t>(s, ChunkC02Offsets::DRAW_BASE, rax);
    store<uint64_t>(s, ChunkC02Offsets::DRAW_CTRL_A, r12);
    store<Xmm16>(s, ChunkC02Offsets::DRAW_STR_PTR, xmm0);
    if (r14 != 0)
        ++ref<uint32_t>(r14 + 8);
    store<uint64_t>(s, ChunkC02Offsets::DRAW_STR_PTR, r15);
    store<uint64_t>(s, ChunkC02Offsets::DRAW_STR_CTRL, r14);
    store<uint32_t>(s, ChunkC02Offsets::DRAW_KIND, static_cast<uint32_t>(rdi));
    store<uint32_t>(s, ChunkC02Offsets::DRAW_MASK, static_cast<uint32_t>(rsi));
    store<uint32_t>(s, ChunkC02Offsets::DRAW_TAG, 0x1C);
    store<uint16_t>(s, ChunkC02Offsets::DRAW_KEY_WORD, load<uint16_t>(s, ChunkC02Offsets::KEY_DWORD_1BB0));
    store<uint8_t>(s, ChunkC02Offsets::DRAW_KEY_BYTE, load<uint8_t>(s, ChunkC02Offsets::KEY_DWORD_1BB0 + 2));
    store<uint64_t>(s, ChunkC02Offsets::DRAW_BUILDER, rbx);
    store<uint8_t>(s, ChunkC02Offsets::DRAW_VALID, 1);
    rbx = load<uint64_t>(s, ChunkC02Offsets::BUILDER_2060);

L_669BC85:
    // 0x669bc85..0x669bd5d : release the temporary references.
    r15 = load<uint8_t>(s, ChunkC02Offsets::GATE_2086);
    release_ref(r14);
    release_ref(r12);
    if (r14 != 0) {
        release_ref(r14);
        release_ref(r14);
    }
    rsi = (rsi & ~static_cast<uint64_t>(0xFFFF)) | 0x8000;
    r14 = 0;

L_669BD5D:
    // 0x669bd5d..0x669be56 : secondary geometry lookup and packet build.
    if (static_cast<uint8_t>(r15) == 0)
        return leave(0x669C2A6);
    r13 += 0x1B0;
    rax = load<uint64_t>(s, ChunkC02Offsets::DESC_2068);
    rdx = ref<uint64_t>(rax);
    rcx = rbx;
    r8 = r13;
    rax = reinterpret_cast<uint64_t>(sub_6693850(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8))); // 0x669bd7d
    if (rax == 0)
        return leave(0x669C2A6);
    found = rax;
    rcx = ref<uint64_t>(found + 8);
    if (rcx == 0)
        goto L_669BDED;
    ++ref<uint32_t>(rcx + 8);
    rdi = ref<uint64_t>(found);
    rbx = ref<uint64_t>(found + 8);
    release_ref(rbx);
    rbx = load<uint64_t>(s, ChunkC02Offsets::BUILDER_2060);
    if (rdi == 0)
        return leave(0x669C2A6);
    goto L_669BDF7;

L_669BDED:
    if (ref<uint64_t>(found) == 0)
        return leave(0x669C2A6);

L_669BDF7:
    // 0x669bdf7..0x669bf30 : choose the alternate pair source.
    rcx = static_cast<uint32_t>(rsi);
    rcx |= 0x4000;
    if ((load<uint8_t>(s, ChunkC02Offsets::FLAGS_2087) & 0x40) == 0)
        rcx = static_cast<uint32_t>(rsi);
    geo_mask = rcx & 0xFFFF;
    if ((load<uint32_t>(s, ChunkC02Offsets::ITEM_FLAGS_2050) & 0x800) != 0) {
        xmm0 = Xmm16{};
        store<Xmm16>(s, ChunkC02Offsets::GEO_ALT_PTR, xmm0);
        r10 = reinterpret_cast<uint64_t>(s.frame + ChunkC02Offsets::LOOKUP_OUT_PTR);
        goto L_669BF30;
    }

L_669BE2B:
    xmm0 = Xmm16{};
    store<Xmm16>(s, ChunkC02Offsets::GEO_ALT_PTR, xmm0);
    r8 = load<uint64_t>(s, ChunkC02Offsets::DESC_2068);
    rdx = ref<uint64_t>(r8 + 0x10);
    if (rdx != 0) {
        ++ref<uint32_t>(rdx + 8);
        rdx = ref<uint64_t>(r8 + 0x10);
    } else {
        rdx = 0;
    }
    r10 = reinterpret_cast<uint64_t>(s.frame + ChunkC02Offsets::LOOKUP_OUT_PTR);
    r8 = ref<uint64_t>(r8 + 0x8);
    store<uint64_t>(s, ChunkC02Offsets::GEO_ALT_PTR, r8);
    store<uint64_t>(s, ChunkC02Offsets::GEO_ALT_CTRL, rdx);

L_669BF30:
    // 0x669bf30..0x669bfc1 : copy the found pair and call the packet builder.
    store<Xmm16>(s, ChunkC02Offsets::GEO_SRC_PTR, xmm0);
    rdx = ref<uint64_t>(found + 8);
    if (rdx != 0) {
        ++ref<uint32_t>(rdx + 8);
        rdx = ref<uint64_t>(found + 8);
    } else {
        rdx = 0;
    }
    rax = ref<uint64_t>(found);
    store<uint64_t>(s, ChunkC02Offsets::GEO_SRC_PTR, rax);
    store<uint64_t>(s, ChunkC02Offsets::GEO_SRC_CTRL, rdx);
    rax = load<uint64_t>(s, ChunkC02Offsets::DESC_2068);
    r9 = ref<uint64_t>(rax + 0x120);
    store<Xmm16>(s, ChunkC02Offsets::LOOKUP_OUT_PTR, xmm0);
    store<Xmm16>(s, ChunkC02Offsets::GEO_OUT_PTR, xmm0);
    rcx = reinterpret_cast<uint64_t>(s.frame + ChunkC02Offsets::KEY_BASE);
    rdx = reinterpret_cast<uint64_t>(s.frame + ChunkC02Offsets::GEO_SRC_PTR);
    sub_673cc80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                static_cast<uint32_t>(r14), r9,
                reinterpret_cast<void*>(s.frame + ChunkC02Offsets::GEO_ALT_PTR),
                static_cast<uint16_t>(geo_mask),
                reinterpret_cast<void*>(r10),
                reinterpret_cast<void*>(s.frame + ChunkC02Offsets::GEO_OUT_PTR),
                0xFFFFFF00u, 0xFFFFFF00u); // 0x669bfbc

    // 0x669bfc1..0x669c0f5 : retain the built packet.
    if (load<uint8_t>(s, ChunkC02Offsets::RESULT_VALID) == 1) {
        rcx = reinterpret_cast<uint64_t>(s.frame + ChunkC02Offsets::RESULT_PTR);
        rdx = reinterpret_cast<uint64_t>(s.frame + ChunkC02Offsets::KEY_BASE);
        sub_67d1120(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x669bfd8
        rdi = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1C00);
        goto L_669C0F5;
    }

L_669BFE9:
    xmm0 = Xmm16{};
    store<Xmm16>(s, ChunkC02Offsets::RESULT_PTR, xmm0);
    rax = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BB8);
    if (rax != 0) {
        ++ref<uint32_t>(rax + 8);
        rax = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BB8);
    } else {
        rax = 0;
    }
    rcx = load<uint64_t>(s, ChunkC02Offsets::KEY_BASE);
    store<uint64_t>(s, ChunkC02Offsets::RESULT_PTR, rcx);
    store<uint64_t>(s, ChunkC02Offsets::RESULT_CTRL, rax);
    xmm1 = load<Xmm16>(s, ChunkC02Offsets::KEY_QWORD_1BC0);
    store<Xmm16>(s, ChunkC02Offsets::RESULT_BC0, xmm1);
    store<uint16_t>(s, ChunkC02Offsets::RESULT_BD0, load<uint16_t>(s, ChunkC02Offsets::KEY_QWORD_1BD0));
    store<Xmm16>(s, ChunkC02Offsets::RESULT_BD8_PTR, xmm0);
    rax = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BE0);
    if (rax != 0) {
        ++ref<uint32_t>(rax + 8);
        rax = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BE0);
    } else {
        rax = 0;
    }
    rdx = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BD8);
    rcx = load<uint64_t>(s, ChunkC02Offsets::KEY_VALID_1BF0);
    store<uint64_t>(s, ChunkC02Offsets::RESULT_BD8_PTR, rdx);
    store<uint64_t>(s, ChunkC02Offsets::RESULT_BE0_CTRL, rax);
    store<Xmm16>(s, ChunkC02Offsets::RESULT_BE8_PTR, xmm0);
    if (rcx != 0) {
        ++ref<uint32_t>(rcx + 8);
        rax = load<uint64_t>(s, ChunkC02Offsets::KEY_VALID_1BF0);
    } else {
        rax = 0;
    }
    rdx = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BE8);
    rcx = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1C00);
    store<uint64_t>(s, ChunkC02Offsets::RESULT_BE8_PTR, rdx);
    store<uint64_t>(s, ChunkC02Offsets::RESULT_BF0_CTRL, rax);
    store<Xmm16>(s, ChunkC02Offsets::RESULT_BF8_PTR, xmm0);
    if (rcx != 0) {
        ++ref<uint32_t>(rcx + 8);
        rdi = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1C00);
    } else {
        rdi = 0;
    }
    rax = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BF8);
    rcx = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1C08);
    store<uint64_t>(s, ChunkC02Offsets::RESULT_BF8_PTR, rax);
    store<uint64_t>(s, ChunkC02Offsets::RESULT_C00_CTRL, rdi);
    store<uint64_t>(s, ChunkC02Offsets::RESULT_C08, rcx);
    store<uint8_t>(s, ChunkC02Offsets::RESULT_VALID, 1);

L_669C0F5:
    // 0x669c0f5..0x669c2a6 : release every temporary reference.
    release_ref(rdi);
    rdi = load<uint64_t>(s, ChunkC02Offsets::KEY_VALID_1BF0);
    release_ref(rdi);
    rdi = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BE0);
    release_ref(rdi);
    rdi = load<uint64_t>(s, ChunkC02Offsets::KEY_QWORD_1BB8);
    release_ref(rdi);
    rdi = load<uint64_t>(s, ChunkC02Offsets::GEO_OUT_CTRL);
    release_ref(rdi);
    rdi = load<uint64_t>(s, ChunkC02Offsets::LOOKUP_OUT_CTRL);
    release_ref(rdi);
    rdi = load<uint64_t>(s, ChunkC02Offsets::GEO_SRC_CTRL);
    release_ref(rdi);
    rdi = load<uint64_t>(s, ChunkC02Offsets::GEO_ALT_CTRL);
    release_ref(rdi);
    return leave(0x669C2A6);

L_669B911:
    // 0x669b911..0x669b9f7 : d79 != 1, d78 & 1 == 0, d7A == 1.
    if (load<uint8_t>(s, 0x2077) != 0)
        goto L_669B9F7;
    if (ref<uint8_t>(r8 + 0x7A) != 1)
        goto L_669BA27;
    xmm1 = Xmm16{};
    xmm0 = Xmm16{};
    xmm0.lo = ref<uint64_t>(r8 + 0x6C);
    xmm1.lo = ref<uint32_t>(r8 + 0x68);
    store<uint32_t>(s, ChunkC02Offsets::UV_FLOAT, static_cast<uint32_t>(xmm1.lo));
    if (load<uint8_t>(s, ChunkC02Offsets::UV_VALID) == 0)
        store<uint8_t>(s, ChunkC02Offsets::UV_VALID, 1);
    store<uint64_t>(s, ChunkC02Offsets::UV_DOUBLE, xmm0.lo);
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_19B9) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_19B9, 1);
    if ((ref<uint8_t>(r8 + 0x78) & 0x20) != 0)
        goto L_669BE8A;
    r14 = (r14 & ~static_cast<uint64_t>(0xFF)) | 2;
    rsi = (rsi & ~static_cast<uint64_t>(0xFFFF)) | 0x8800;
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_19A1) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_19A1, 1);
    goto L_669BD5D;

L_669B9F7:
    // 0x669b9f7..0x669ba27 : d78 & 1 == 1, d7B == 1.
    if (ref<uint8_t>(r8 + 0x7B) != 1)
        goto L_669BA71;
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_19A9) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_19A9, 1);
    r14 = (r14 & ~static_cast<uint64_t>(0xFF)) | 4;
    rsi = (rsi & ~static_cast<uint64_t>(0xFFFF)) | 0x9000;
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_1999) != 0)
        goto L_669BD5D;
    return leave(0x669CB0B);

L_669BA27:
    // 0x669ba27..0x669ba71 : d7B == 0 and d7D == 0.
    if (ref<uint8_t>(r8 + 0x7B) != 0)
        goto L_669BE56;
    if (ref<uint8_t>(r8 + 0x7D) != 0)
        goto L_669BE56;
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_19C1) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_19C1, 1);
    if ((ref<uint8_t>(r8 + 0x78) & 0x20) != 0)
        return leave(0x669CB17);
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_18C9) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_18C9, 1);
    return leave(0x669CB27);

L_669BA71:
    // 0x669ba71..0x669bacf : d78 & 1 == 1, d7B != 1, ctx70 in {1,2} and d7A.
    rax = ref<uint32_t>(rbx + 0x70);
    rax = static_cast<uint32_t>(rax - 1);
    rdx = (rax < 2) ? 1u : 0u;
    rcx = ref<uint8_t>(r8 + 0x7A);
    rdx &= rcx;
    if (static_cast<uint8_t>(rdx) != 1)
        goto L_669BEAA;
    xmm1 = Xmm16{};
    xmm0 = Xmm16{};
    xmm0.lo = ref<uint64_t>(r8 + 0x6C);
    xmm1.lo = ref<uint32_t>(r8 + 0x68);
    store<uint32_t>(s, ChunkC02Offsets::UV_FLOAT, static_cast<uint32_t>(xmm1.lo));
    if (load<uint8_t>(s, ChunkC02Offsets::UV_VALID) == 0)
        store<uint8_t>(s, ChunkC02Offsets::UV_VALID, 1);
    store<uint64_t>(s, ChunkC02Offsets::UV_DOUBLE, xmm0.lo);
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_19B9) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_19B9, 1);
    r14 = (r14 & ~static_cast<uint64_t>(0xFF)) | 5;
    return leave(0x669CAFA);

L_669BE56:
    // 0x669be56..0x669be8a : d7B != 0 or d7D != 0.
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_19A9) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_19A9, 1);
    if ((ref<uint8_t>(r8 + 0x78) & 0x20) != 0)
        return leave(0x669CA19);
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_18C9) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_18C9, 1);
    return leave(0x669CA29);

L_669BE8A:
    // 0x669be8a..0x669beaa : kind 2, mask 0x8800.
    r14 = (r14 & ~static_cast<uint64_t>(0xFF)) | 2;
    rsi = (rsi & ~static_cast<uint64_t>(0xFFFF)) | 0x8800;
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_1991) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_1991, 1);
    goto L_669BD5D;

L_669BEAA:
    // 0x669beaa..0x669bf15 : kind 0/1 decision and UV copy.
    rdx = (rax >= 2) ? 1u : 0u;
    rdx |= rcx;
    xmm0 = Xmm16{};
    xmm1 = Xmm16{};
    xmm0.lo = ref<uint64_t>(r8 + 0x6C);
    xmm1.lo = ref<uint32_t>(r8 + 0x68);
    rax = load<uint8_t>(s, ChunkC02Offsets::UV_VALID);
    store<uint32_t>(s, ChunkC02Offsets::UV_FLOAT, static_cast<uint32_t>(xmm1.lo));
    if ((static_cast<uint8_t>(rdx) & 1) == 0)
        return leave(0x669CAD5);
    if (static_cast<uint8_t>(rax) == 0)
        store<uint8_t>(s, ChunkC02Offsets::UV_VALID, 1);
    store<uint64_t>(s, ChunkC02Offsets::UV_DOUBLE, xmm0.lo);
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_19B9) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_19B9, 1);

L_669BEF8:
    rsi = (rsi & ~static_cast<uint64_t>(0xFFFF)) | 0x8000;
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_1999) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_1999, 1);
    r14 = 0;
    goto L_669BD5D;

L_669B98F:
    // 0x669b98f..0x669b9f2 : d79 == 1 but the variant tag is not 3.
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_19B1) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_19B1, 1);
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_1981) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_1981, 1);
    rax = ref<uint8_t>(r8 + 0x7B);
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_197C) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_197C, 1);
    store<uint32_t>(s, ChunkC02Offsets::PASS_TAG_1978, static_cast<uint32_t>(rax));
    rax = ref<uint32_t>(r13 + 0x3B0);
    rax = static_cast<uint32_t>(rax + 1);
    ref<uint16_t>(r13 + 0x3B0) = static_cast<uint16_t>(rax);
    if (load<uint8_t>(s, ChunkC02Offsets::LATCH_18C2) == 0)
        store<uint8_t>(s, ChunkC02Offsets::LATCH_18C2, 1);
    store<uint16_t>(s, ChunkC02Offsets::SERIAL_18C0, static_cast<uint16_t>(rax));
    goto L_669BD56;

L_669BD56:
    rsi = (rsi & ~static_cast<uint64_t>(0xFFFF)) | 0x8000;
    r14 = 0;
    goto L_669BD5D;
}

// Verbatim call quotes for liftcheck verification (plain lines, two spaces).
#if 0
0x669b4b9  lea rcx,[rbp+0x1A70]
0x669b4c7  call 0x67D0B00
0x669b510  call 0xE935700
0x669b5de  call 0xE869FF0
0x669b62e  call 0xE86A0D0
0x669b650  call 0xE869FF0
0x669b690  call qword ptr [0xF99FFA0]
0x669b6a7  call qword ptr [0xF99FFA0]
0x669b6f8  call qword ptr [0xF99FFA0]
0x669b70f  call qword ptr [0xF99FFA0]
0x669b76c  call qword ptr [0xF99FFA0]
0x669b819  call 0x5AB9970
0x669b877  call 0xE935700
0x669bb41  call qword ptr [0xF99FFA0]
0x669bb59  call qword ptr [0xF99FFA0]
0x669bb94  call qword ptr [0xF99FFA0]
0x669bbac  call qword ptr [0xF99FFA0]
0x669bca2  call qword ptr [0xF99FFA0]
0x669bcb9  call qword ptr [0xF99FFA0]
0x669bcd6  call qword ptr [0xF99FFA0]
0x669bcef  call qword ptr [0xF99FFA0]
0x669bd0e  call qword ptr [0xF99FFA0]
0x669bd25  call qword ptr [0xF99FFA0]
0x669bd39  call qword ptr [0xF99FFA0]
0x669bd50  call qword ptr [0xF99FFA0]
0x669bd7d  call 0x6693850
0x669bdba  call qword ptr [0xF99FFA0]
0x669bdd3  call qword ptr [0xF99FFA0]
0x669bfbc  call 0x673CC80
0x669bfd8  call 0x67D1120
0x669c109  call qword ptr [0xF99FFA0]
0x669c11f  call qword ptr [0xF99FFA0]
0x669c140  call qword ptr [0xF99FFA0]
0x669c156  call qword ptr [0xF99FFA0]
0x669c177  call qword ptr [0xF99FFA0]
0x669c18d  call qword ptr [0xF99FFA0]
0x669c1ae  call qword ptr [0xF99FFA0]
0x669c1c4  call qword ptr [0xF99FFA0]
0x669c1e5  call qword ptr [0xF99FFA0]
0x669c1fb  call qword ptr [0xF99FFA0]
0x669c21c  call qword ptr [0xF99FFA0]
0x669c232  call qword ptr [0xF99FFA0]
0x669c253  call qword ptr [0xF99FFA0]
0x669c269  call qword ptr [0xF99FFA0]
0x669c28a  call qword ptr [0xF99FFA0]
0x669c2a0  call qword ptr [0xF99FFA0]
#endif

// Registry entry for the chunk step function.
LIFT_FN(chunk_c02, "sub_6698e30", 0x6698e30, native::framebuilder::chunk_c02, nullptr);

} // namespace native::framebuilder
