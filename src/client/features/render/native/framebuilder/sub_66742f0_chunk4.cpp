// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// CHUNK 0x6677181..0x66783ea

#include "client/features/render/native/framebuilder/sub_66742f0_chunk4.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Internal basic-block entries of this chunk (defined below in address order).
uint64_t sub_6677181(Sub66742f0_C04_State& st);
uint64_t sub_6677385(Sub66742f0_C04_State& st);
uint64_t sub_6677398(Sub66742f0_C04_State& st);
uint64_t sub_667738c(Sub66742f0_C04_State& st);
uint64_t sub_6677393(Sub66742f0_C04_State& st);
uint64_t sub_667744e(Sub66742f0_C04_State& st);
uint64_t sub_66774ab(Sub66742f0_C04_State& st);
uint64_t sub_66774f4(Sub66742f0_C04_State& st);
uint64_t sub_66775db(Sub66742f0_C04_State& st);
uint64_t sub_6677702(Sub66742f0_C04_State& st);
uint64_t sub_66778d7(Sub66742f0_C04_State& st);
uint64_t sub_66778e7(Sub66742f0_C04_State& st);
uint64_t sub_66778f7(Sub66742f0_C04_State& st);
uint64_t sub_66778de(Sub66742f0_C04_State& st);
uint64_t sub_66779c2(Sub66742f0_C04_State& st);
uint64_t sub_6677a24(Sub66742f0_C04_State& st);
uint64_t sub_6677ba0(Sub66742f0_C04_State& st);
uint64_t sub_6677c26(Sub66742f0_C04_State& st);
uint64_t sub_6677cbe(Sub66742f0_C04_State& st);
uint64_t sub_6677cce(Sub66742f0_C04_State& st);
uint64_t sub_6677cde(Sub66742f0_C04_State& st);
uint64_t sub_6677cfa(Sub66742f0_C04_State& st);
uint64_t sub_6677d0d(Sub66742f0_C04_State& st);
uint64_t sub_6677de7(Sub66742f0_C04_State& st);
uint64_t sub_6677e44(Sub66742f0_C04_State& st);
uint64_t sub_6677e8d(Sub66742f0_C04_State& st);
uint64_t sub_6677f77(Sub66742f0_C04_State& st);
uint64_t sub_66780b3(Sub66742f0_C04_State& st);
uint64_t sub_66783ae(Sub66742f0_C04_State& st);
uint64_t sub_66783be(Sub66742f0_C04_State& st);
uint64_t sub_66783ce(Sub66742f0_C04_State& st);
uint64_t sub_66783d1(Sub66742f0_C04_State& st);
uint64_t sub_6678327(Sub66742f0_C04_State& st);

// Verbatim calls and boundary instructions of 0x6677181..0x66783ea.
#if 0
0x66771D5  call 0x66A6190
0x66772B1  call 0xE869FF0
0x66773F7  call 0x67D47F0
0x6677407  call 0x66A66F0
0x6677431  call qword ptr [0xF99FFA0]
0x6677448  call qword ptr [0xF99FFA0]
0x667748C  call qword ptr [0xF99FFA0]
0x66774A3  call qword ptr [0xF99FFA0]
0x66774EF  call 0xE935700
0x6677538  call qword ptr [0xF99FFA0]
0x667754F  call qword ptr [0xF99FFA0]
0x6677595  call 0xE86B370
0x66775BE  call qword ptr [0xF99FFA0]
0x66775D5  call qword ptr [0xF99FFA0]
0x667766D  call 0x5679DB0
0x66776FC  call 0x5679DB0
0x6677753  call 0x66A6190
0x6677815  call 0xE869FF0
0x6677970  call 0x67D3850
0x667797D  call 0x66A65B0
0x66779A6  call qword ptr [0xF99FFA0]
0x66779BC  call qword ptr [0xF99FFA0]
0x6677A06  call qword ptr [0xF99FFA0]
0x6677A1C  call qword ptr [0xF99FFA0]
0x6677A99  call 0x66B2730
0x6677B6B  call 0xE869FF0
0x6677D93  call 0x67D2F80
0x6677DA0  call 0x66A6470
0x6677DCA  call qword ptr [0xF99FFA0]
0x6677DE1  call qword ptr [0xF99FFA0]
0x6677E25  call qword ptr [0xF99FFA0]
0x6677E3C  call qword ptr [0xF99FFA0]
0x6677E88  call 0xE935700
0x6677ED4  call qword ptr [0xF99FFA0]
0x6677EEB  call qword ptr [0xF99FFA0]
0x6677F31  call 0xE86B370
0x6677F5A  call qword ptr [0xF99FFA0]
0x6677F71  call qword ptr [0xF99FFA0]
0x6678006  call 0x5679DB0
0x66780AD  call 0x5679DB0
0x6678137  call 0x66A6190
0x66781B4  call 0x66B2730
0x6678266  call 0xE869FF0
0x6678454  call 0x66A65B0
0x667847E  call qword ptr [0xF99FFA0]
0x6678495  call qword ptr [0xF99FFA0]
0x66784D8  call qword ptr [0xF99FFA0]
0x66784EF  call qword ptr [0xF99FFA0]
0x667853B  call 0xE935700
0x6678558  call 0x66A6060
#endif

namespace {

// Unaligned frame accessors: the original uses mov/movups/movss/movsd, never
// an alignment assumption, so every width is copied bytewise.
inline uint8_t  ld1(const void* p) { uint8_t v;  std::memcpy(&v, p, 1); return v; }
inline uint16_t ld2(const void* p) { uint16_t v; std::memcpy(&v, p, 2); return v; }
inline uint32_t ld4(const void* p) { uint32_t v; std::memcpy(&v, p, 4); return v; }
inline uint64_t ld8(const void* p) { uint64_t v; std::memcpy(&v, p, 8); return v; }
inline float    ld4f(const void* p) { float v; std::memcpy(&v, p, 4); return v; }
inline __m128   ld16(const void* p) { __m128 v;  std::memcpy(&v, p, 16); return v; }
inline void st1(void* p, uint8_t v)  { std::memcpy(p, &v, 1); }
inline void st2(void* p, uint16_t v) { std::memcpy(p, &v, 2); }
inline void st4(void* p, uint32_t v) { std::memcpy(p, &v, 4); }
inline void st4f(void* p, float v)   { std::memcpy(p, &v, 4); }
inline void st8(void* p, uint64_t v) { std::memcpy(p, &v, 8); }
inline void st16(void* p, __m128 v)  { std::memcpy(p, &v, 16); }

inline uint8_t*  base(Sub66742f0_C04_State& s) { return s.frame; }
inline uint8_t*  ctx(Sub66742f0_C04_State& s)  { return reinterpret_cast<uint8_t*>(s.rsi); }
inline uint8_t*  pay(Sub66742f0_C04_State& s)  { return reinterpret_cast<uint8_t*>(s.rdi); }

inline uint8_t  R1(Sub66742f0_C04_State& s, int32_t o) { return ld1(base(s) + o); }
inline uint16_t R2(Sub66742f0_C04_State& s, int32_t o) { return ld2(base(s) + o); }
inline uint32_t R4(Sub66742f0_C04_State& s, int32_t o) { return ld4(base(s) + o); }
inline uint64_t R8(Sub66742f0_C04_State& s, int32_t o) { return ld8(base(s) + o); }
inline __m128   R16(Sub66742f0_C04_State& s, int32_t o) { return ld16(base(s) + o); }
inline void W1(Sub66742f0_C04_State& s, int32_t o, uint8_t v)  { st1(base(s) + o, v); }
inline void W2(Sub66742f0_C04_State& s, int32_t o, uint16_t v) { st2(base(s) + o, v); }
inline void W4(Sub66742f0_C04_State& s, int32_t o, uint32_t v) { st4(base(s) + o, v); }
inline void W8(Sub66742f0_C04_State& s, int32_t o, uint64_t v) { st8(base(s) + o, v); }
inline void W16(Sub66742f0_C04_State& s, int32_t o, __m128 v)  { st16(base(s) + o, v); }

inline __m128 zero128() { __m128 z; std::memset(&z, 0, sizeof(z)); return z; }

// lock inc dword ptr [object + 8]
inline void inc_ref(void* object) {
    auto* rc = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(object) + 8);
    rc->fetch_add(1, std::memory_order_seq_cst);
}

// Virtual destructor bypass: rax=[object]; rax=[rax+slot]; rcx=object;
// call qword ptr [0xF99FFA0] (the slot forwards to rax).  The target pointer
// is read from the object's vtable, exactly like the instruction sequence.
inline void call_vslot(void* object, size_t slot) {
    using Fn = void (*)(void*);
    void** vtbl = *reinterpret_cast<void***>(object);
    Fn fn = reinterpret_cast<Fn>(vtbl[slot]);
    fn(object);
}

// lock dec [object+8]; if it reaches 0 destroy the object, then lock dec
// [object+0xC]; if that reaches 0 release the block.  Matches the repeated
// 0x6676f08..0x6676f23 / 0x6677043..0x667705a / 0x6677431..0x6677448 /
// 0x667748c..0x66774a3 / 0x6677538..0x667754f / 0x66775be..0x66775d5 sequences.
inline void release_block(void* object) {
    if (!object) return;
    auto* strong = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(object) + 8);
    if (strong->fetch_sub(1, std::memory_order_seq_cst) != 1) return;
    call_vslot(object, 0);
    auto* weak = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(object) + 0xC);
    if (weak->fetch_sub(1, std::memory_order_seq_cst) != 1) return;
    call_vslot(object, 1);
}

inline uint8_t* image_base() {
    return reinterpret_cast<uint8_t*>(RewriteRegistry::imageBase());
}

} // namespace

// ===========================================================================
// 0x6677181..0x6677385 -- chunk entry: load xmm6-xmm9 from frame, call
// sub_66a6190, build first record, dispatch via jump table 0xF2BF540.
// ===========================================================================
uint64_t sub_6677181(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    // 0x6677181..0x66771BC: load xmm6..xmm9 from frame, store to matrix area
    st.xmm6 = R16(st, FRAME_VEC_A0);
    st.xmm7 = R16(st, FRAME_VEC_B0);
    st.xmm8 = R16(st, FRAME_VEC_C0);
    st.xmm9 = R16(st, FRAME_VEC_D0);
    W16(st, FRAME_MATRIX_PTR_430 + 0x00, st.xmm6);
    W16(st, FRAME_MATRIX_PTR_430 + 0x10, st.xmm7);
    W16(st, FRAME_MATRIX_PTR_430 + 0x20, st.xmm8);
    W16(st, FRAME_MATRIX_PTR_430 + 0x30, st.xmm9);
    W1(st, FRAME_MATRIX_TAG_470, 0);

    // 0x66771C4..0x66771DA: sub_66a6190(context, [rbp+0x3A0], rbx)
    uint64_t rdx = ld8(rsi);
    sub_66a6190(rbp + FRAME_VIEW_3A0, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(st.rbx));

    // 0x66771DB..0x66771E3: mov r15w,[rdi+0xE0]
    st.r15 = ld2(rdi + 0xE0);

    // 0x66771E3..0x6677280: build record at [rbp+0x204]
    W4(st, FRAME_RECORD_204 + 0x00, 2);
    W1(st, FRAME_RECORD_204 + 0x04, 7);
    W4(st, FRAME_RECORD_204 + 0x08, 0);
    W2(st, FRAME_RECORD_204 + 0x0C, 1);
    W1(st, FRAME_RECORD_204 + 0x0E, 2);
    W4(st, FRAME_RECORD_204 + 0x10, 0);
    W1(st, FRAME_RECORD_204 + 0x14, 1);
    W16(st, FRAME_RECORD_204 + 0x18, zero128());
    W4(st, FRAME_RECORD_204 + 0x28, 0xFFFFFFE0u);
    W8(st, FRAME_RECORD_204 + 0x2C, 0);
    W1(st, FRAME_RECORD_204 + 0x34, 8);
    W8(st, FRAME_RECORD_204 + 0x38, 0);
    W4(st, FRAME_RECORD_204 + 0x40, 0);
    W1(st, FRAME_RECORD_204 + 0x44, 8);
    W8(st, FRAME_RECORD_204 + 0x48, 0);
    W8(st, FRAME_RECORD_204 + 0x4E, 0);
    W1(st, FRAME_RECORD_204 + 0x5A, 0xFF);
    // movlps [rbp+0x25C],xmm9 - store low 64 bits of xmm9
    __m128 xmm9_lo = st.xmm9;
    uint64_t xmm9_lo_u64;
    std::memcpy(&xmm9_lo_u64, &xmm9_lo, 8);
    W8(st, FRAME_RECORD_204 + 0x5C, xmm9_lo_u64);
    // unpckhpd xmm0,xmm0; movss [rbp+0x264],xmm0
    // unpckhpd duplicates the high 64-bit double to both halves
    // then movss stores the low 32 bits as float
    double xmm9_high;
    uint64_t xmm9_bits;
    std::memcpy(&xmm9_bits, &st.xmm9, 8); // low 64 bits
    std::memcpy(&xmm9_high, reinterpret_cast<uint8_t*>(&st.xmm9) + 8, 8); // high 64 bits
    float xmm0_lo = static_cast<float>(xmm9_high);
    st4f(base(st) + FRAME_RECORD_204 + 0x60, xmm0_lo);
    W8(st, FRAME_RECORD_204 + 0x64, R8(st, 0x128));

    // 0x66772A7..0x66772B1: sub_e869ff0(&[rbp+0x270], r14)
    sub_e869ff0(rbp + 0x270, reinterpret_cast<void*>(st.r14));

    // 0x66772B7..0x66772E5: set up view pointers and move [rbp+0x1A8]
    st.r11 = reinterpret_cast<uint64_t>(rbp + FRAME_RECORD_204);
    st.r10 = R8(st, 0x1A8);
    W8(st, 0x270 + 0x18, st.r10);
    W8(st, 0x1A8, 0);

    // 0x66772EC..0x6677340: copy matrices to [rbp+0x2F0..0x330], set tag
    st.r9 = reinterpret_cast<uint64_t>(rbp + 0x2F0);
    W16(st, 0x2F0, st.xmm6);
    W16(st, 0x300, st.xmm7);
    W16(st, 0x310, st.xmm8);
    W16(st, 0x320, st.xmm9);
    W1(st, 0x330, 0);
    st.r8 = reinterpret_cast<uint64_t>(rbp + 0x338);
    __m128 xmm0_view = R16(st, FRAME_VIEW_3A0);
    __m128 xmm1_view = R16(st, FRAME_VIEW_3A0 + 0x10);
    W8(st, FRAME_VIEW_3A0 + 0x08, 0);
    W16(st, 0x338, xmm0_view);
    W16(st, FRAME_VIEW_3A0 + 0x10, zero128());
    W16(st, 0x348, xmm1_view);
    st.rcx = R8(st, FRAME_VIEW_3A0 + 0x30);
    W8(st, 0x358, st.rcx);
    W1(st, FRAME_RECORD_TAG_328, 0xFF);

    // 0x6677355..0x6677367: cmp tag, dispatch via jump table 0xF2BF540
    uint8_t tag = R1(st, FRAME_DESC_3D8);
    if (tag > 3) {
        st.next_rva = 0x667AC0B;
        return st.next_rva;
    }

    // 0x667736D..0x6677382: jmp table [0xF2BF540]
    st.rdx = reinterpret_cast<uint64_t>(rbp + FRAME_OPT_360);
    st.r14 = reinterpret_cast<uint64_t>(image_base()) + JUMP_TABLE_540_RVA;
    uint64_t r12 = ld4(reinterpret_cast<void*>(st.r14 + tag * 4));
    r12 += st.r14;
    if (r12 == reinterpret_cast<uint64_t>(image_base()) + 0x6677385) return sub_6677385(st);
    if (r12 == reinterpret_cast<uint64_t>(image_base()) + 0x667738C) return sub_667738c(st);
    if (r12 == reinterpret_cast<uint64_t>(image_base()) + 0x6677393) return sub_6677393(st);
    if (r12 == reinterpret_cast<uint64_t>(image_base()) + 0x6677398) return sub_6677398(st);
    st.next_rva = r12;
    return st.next_rva;
}

// ===========================================================================
// 0x6677385..0x667738C -- jump table index 0
// ===========================================================================
uint64_t sub_6677385(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x6677385..0x6677393: mov rdx,[rbp+0x3C8]; mov [rbp+0x360],rdx; jmp 0x667AC05
    W8(st, FRAME_OPT_360, R8(st, FRAME_DESC_3C8));
    st.next_rva = 0x667AC05;
    return st.next_rva;
}

// ===========================================================================
// 0x667738C..0x6677393 -- jump table index 2 (fallthrough to index 0)
// ===========================================================================
uint64_t sub_667738c(Sub66742f0_C04_State& st) {
    // Same as index 0
    return sub_6677385(st);
}

// ===========================================================================
// 0x6677393..0x6677398 -- jump table index 3
// ===========================================================================
uint64_t sub_6677393(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x6677393..0x6677398: xor edx,edx; mov r11,[rbp+0x3C8]; mov [rbp+0x360],r11; jmp 0x667AC05
    W8(st, FRAME_OPT_360, R8(st, FRAME_DESC_3C8));
    W8(st, FRAME_OPT_368, 0);
    st.next_rva = 0x667AC05;
    return st.next_rva;
}

// ===========================================================================
// 0x6677398..0x66773FD -- jump table index 1: complex descriptor setup
// ===========================================================================
uint64_t sub_6677398(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    // 0x6677398..0x66773E4: descriptor copy and sub_67d47f0 call
    st.rdx = 0;
    st.r11 = R8(st, FRAME_DESC_3C8);
    W8(st, FRAME_OPT_360, st.r11);
    W8(st, FRAME_OPT_368, 0);
    st.rcx = R8(st, FRAME_DESC_3F0);
    W8(st, FRAME_OPT_388, st.rcx);
    __m128 xmm0_desc = R16(st, FRAME_DESC_3E0);
    W16(st, FRAME_OPT_378, xmm0_desc);
    st.rdx = reinterpret_cast<uint64_t>(rbp + FRAME_OPT_390);
    W2(st, FRAME_OPT_390, R2(st, FRAME_MATRIX_PTR_430));
    st.rcx = ld4(rsi + 0x10);
    st.rcx += 0x9D0;
    // stack args for sub_67d47f0
    st8(base(st) + 0x30, st.r12);
    st8(base(st) + 0x28, st.rax);
    st8(base(st) + 0x20, st.r10);
    // call sub_67d47f0(rcx, rdx, r8, r9, a5, a6)
    sub_67d47f0(reinterpret_cast<void*>(st.rcx), reinterpret_cast<void*>(st.rdx),
                st.r8, st.r9, st.rax, st.r12);

    // 0x66773FD..0x6677407: lea rbx,[rbp+0x200]; call sub_66a66f0
    st.rbx = reinterpret_cast<uint64_t>(rbp + FRAME_TEMP_200);
    sub_66a66f0(reinterpret_cast<void*>(st.rbx));

    // 0x667740C..0x667744E: if tag==3 release [rbp+0x3D0] (shared_ptr)
    if (R1(st, FRAME_DESC_3D8) == 3) {
        st.r14 = R8(st, FRAME_OPT_3D0);
        if (st.r14 != 0) {
            release_block(reinterpret_cast<void*>(st.r14));
        }
    }

    // fallthrough to 0x667744E
    return sub_667744e(st);
}

// ===========================================================================
// 0x667744E..0x66774AB -- loop over elements at [rbp+0x3A8..0x3B0)
// ===========================================================================
uint64_t sub_667744e(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);

    // 0x667744E..0x6677467: init loop
    st.r15 = R8(st, FRAME_VIEW_3A0 + 0x08);
    st.r13 = R8(st, FRAME_VIEW_3A0 + 0x10);
    if (st.r15 == st.r13) {
        return sub_66774ab(st);
    }

    // loop body at 0x6677463..0x66774AB
    while (true) {
        // 0x6677463..0x6677467: add r15,0x28; cmp r15,r13
        st.r15 += 0x28;
        if (st.r15 >= st.r13) break;

        // 0x6677467..0x6677471: cmp byte [r15+0x18], 2
        uint8_t elem_type = ld1(reinterpret_cast<uint8_t*>(st.r15) + 0x18);
        if (elem_type != 2) continue;

        // 0x6677471..0x66774A9: process element with release
        st.r14 = ld8(reinterpret_cast<uint8_t*>(st.r15) + 8);
        if (st.r14 != 0) {
            release_block(reinterpret_cast<void*>(st.r14));
        }
    }

    return sub_66774ab(st);
}

// ===========================================================================
// 0x66774AB..0x66774F4 -- matrix buffer check
// ===========================================================================
uint64_t sub_66774ab(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);

    // 0x66774AB..0x66774B2: cmp byte [rbp+0x470], 1
    if (R1(st, FRAME_MATRIX_TAG_470) != 1) {
        return sub_66774f4(st);
    }

    // 0x66774B4..0x66774BE: mov rcx,[rbp+0x430]; test rcx,rcx
    st.rcx = R8(st, FRAME_MATRIX_PTR_430);
    if (st.rcx == 0) {
        return sub_66774f4(st);
    }

    // 0x66774C0..0x66774E8: size check
    st.rdx = R8(st, FRAME_MATRIX_END_440);
    st.rdx -= st.rcx;
    if (st.rdx < 0x1000) {
        // call sub_e935700(rcx)
        sub_e935700(reinterpret_cast<void*>(st.rcx));
    } else {
        st.rax = ld8(reinterpret_cast<uint8_t*>(st.rcx) - 8);
        st.rcx -= 8;
        st.rcx -= st.rax;
        if (st.rcx >= 0x20) {
            st.rdx |= 0x27;
            st.next_rva = 0x667D178;
            return st.next_rva;
        }
        sub_e935700(reinterpret_cast<void*>(st.rax));
    }

    return sub_66774f4(st);
}

// ===========================================================================
// 0x66774F4..0x66775DB -- shared_ptr copy + setup
// ===========================================================================
uint64_t sub_66774f4(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    // 0x66774F4..0x6677505: mov r15,[rsi]; zero xmm0; store to [rbp+0x200]
    st.r15 = ld8(rsi);
    W16(st, FRAME_TEMP_200, zero128());

    // 0x6677505..0x667756C: copy shared_ptr from [rax+8] where rax=[rbp+0x60]
    st.rax = R8(st, 0x60);
    st.rcx = ld8(reinterpret_cast<uint8_t*>(st.rax) + 8);
    if (st.rcx == 0) {
        st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax));
        W8(st, FRAME_TEMP_200, st.rax);
        W8(st, FRAME_TEMP_200 + 8, 0);
    } else {
        inc_ref(reinterpret_cast<void*>(st.rcx));
        st.r14 = R8(st, FRAME_RECORD_204 + 0x04);
        __m128 xmm0_sp = ld16(reinterpret_cast<void*>(st.rcx));
        W16(st, FRAME_TEMP_200, xmm0_sp);
        if (st.r14 != 0) {
            release_block(reinterpret_cast<void*>(st.r14));
        }
    }

    // 0x667756C..0x6677595: load visitor target, call sub_e86b370
    st.rax = R8(st, FRAME_TEMP_200);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax) + 0x18);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax));
    W8(st, 0x128, st.rax);
    st.r14 = reinterpret_cast<uint64_t>(rbp + FRAME_SETUNIFORM_130);
    st.r8 = ld8(reinterpret_cast<void*>(st.r15));
    st.rdx = ld8(reinterpret_cast<uint8_t*>(st.rax) + 0x170);
    st.rcx = st.r14;
    sub_e86b370(reinterpret_cast<void*>(st.rcx), st.rdx, st.r8);

    // 0x667759B..0x66775DB: update owner, release old shared_ptr
    W8(st, 0x1A8, st.r15);
    st.r15 = R8(st, FRAME_RECORD_204 + 0x04);
    if (st.r15 != 0) {
        release_block(reinterpret_cast<void*>(st.r15));
    }

    return sub_66775db(st);
}

// ===========================================================================
// 0x66775DB..0x6677702 -- uniform lookup + record build
// ===========================================================================
uint64_t sub_66775db(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    // 0x66775DB..0x667763D: first uniform lookup (key 0x129F8C20)
    float xmm0_lo = ld4f(rdi + 0x38);
    __m128 xmm0_set = _mm_set1_ps(xmm0_lo);
    W16(st, FRAME_TEMP_200, xmm0_set);
    W8(st, FRAME_VIEW_3A0, 1);
    W8(st, FRAME_VIEW_3A0 + 8, st.rbx);
    st.rax = R8(st, FRAME_MAP_PTR_160);
    st.rdx = R2(st, FRAME_MAP_LEN_16A);
    st.rcx = st.rdx << 4;
    st.r8 = st.rax;
    if (st.rdx != 0) {
        st.r9 = ld8(image_base() + VISITOR_KEY6_RVA);
        st.r8 = 0;
        while (true) {
            uint64_t entry = ld8(reinterpret_cast<uint8_t*>(st.rax) + st.r8);
            if (ld8(reinterpret_cast<uint8_t*>(entry) + VISITOR_KEY_BD8) == st.r9) {
                st.r8 += st.rax;
                break;
            }
            st.r8 += 0x10;
            if (st.rcx == st.r8) { st.rdx = 1; break; }
        }
    } else {
        st.r9 = st.rax + st.rcx;
        if (st.r8 < st.r9) {
            uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
            W2(st, FRAME_MATRIX_PTR_430, static_cast<uint16_t>(r8d));
            W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
            sub_5679db0(rbp + FRAME_MATRIX_PTR_430, rbp + FRAME_VIEW_3A0, reinterpret_cast<void*>(st.r15));
        }
    }

    // 0x667763D..0x6677686: second uniform lookup (key 0x129F8C10)
    W16(st, FRAME_TEMP_200, ld16(rdi + 0x18));
    W8(st, FRAME_VIEW_3A0, 1);
    W8(st, FRAME_VIEW_3A0 + 8, st.rbx);
    st.rax = R8(st, FRAME_MAP_PTR_160);
    st.rdx = R2(st, FRAME_MAP_LEN_16A);
    st.rcx = st.rdx << 4;
    st.r8 = st.rax;
    if (st.rdx != 0) {
        st.rdx = ld8(image_base() + VISITOR_KEY7_RVA);
        st.r9 = st.rcx;
        st.r8 = st.rax;
        while (true) {
            uint64_t entry = ld8(reinterpret_cast<uint8_t*>(st.r8));
            if (ld8(reinterpret_cast<uint8_t*>(entry) + VISITOR_KEY_BD8) == st.rdx) {
                break;
            }
            st.r8 += 0x10;
            st.r9 -= 0x10;
            if (st.r9 == 0) break;
        }
        if (st.r8 < st.rax + st.rcx) {
            uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
            W2(st, FRAME_MATRIX_PTR_430, static_cast<uint16_t>(r8d));
            W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
            sub_5679db0(rbp + FRAME_MATRIX_PTR_430, rbp + FRAME_VIEW_3A0, reinterpret_cast<void*>(st.r15));
        }
    } else {
        st.rcx += st.rax;
        if (st.r8 < st.rcx) {
            uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
            W2(st, FRAME_MATRIX_PTR_430, static_cast<uint16_t>(r8d));
            W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
            sub_5679db0(rbp + FRAME_MATRIX_PTR_430, rbp + FRAME_VIEW_3A0, reinterpret_cast<void*>(st.r15));
        }
    }

    // 0x6677702..0x6677753: reload xmm6..xmm9, call sub_66a6190
    st.xmm6 = R16(st, FRAME_VEC_A0);
    st.xmm7 = R16(st, FRAME_VEC_B0);
    st.xmm8 = R16(st, FRAME_VEC_C0);
    st.xmm9 = R16(st, FRAME_VEC_D0);
    W16(st, FRAME_MATRIX_PTR_430 + 0x00, st.xmm6);
    W16(st, FRAME_MATRIX_PTR_430 + 0x10, st.xmm7);
    W16(st, FRAME_MATRIX_PTR_430 + 0x20, st.xmm8);
    W16(st, FRAME_MATRIX_PTR_430 + 0x30, st.xmm9);
    W1(st, FRAME_MATRIX_TAG_470, 0);
    st.rdi = ld2(rdi + 0xE0);
    st.rax = ld8(rsi);
    st.r8 = reinterpret_cast<uint64_t>(rdi + 0x40);
    st.rcx = reinterpret_cast<uint64_t>(rbp + FRAME_VIEW_3A0);
    sub_66a6190(reinterpret_cast<void*>(st.rcx), reinterpret_cast<void*>(st.rax), reinterpret_cast<void*>(st.r8));

    // fallthrough to next section
    return sub_6677702(st);
}

// ===========================================================================
// 0x6677702..0x66778D7 -- second record build + dispatch via jump table 0xF2BF5A0
// ===========================================================================
uint64_t sub_6677702(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    // 0x6677702..0x667780B: build record at [rbp+0x204]
    W4(st, FRAME_RECORD_204 + 0x00, 0);
    W1(st, FRAME_RECORD_204 + 0x04, 7);
    W4(st, FRAME_RECORD_204 + 0x08, 0);
    W2(st, FRAME_RECORD_204 + 0x0C, 0x101);
    W1(st, FRAME_RECORD_204 + 0x0E, 2);
    W4(st, FRAME_RECORD_204 + 0x10, 1);
    W1(st, FRAME_RECORD_204 + 0x14, 1);
    W16(st, FRAME_RECORD_204 + 0x18, zero128());
    W16(st, FRAME_RECORD_204 + 0x24, zero128());
    W4(st, FRAME_RECORD_204 + 0x34, 0xFFFFFFE0u);
    W8(st, FRAME_RECORD_204 + 0x38, 0);
    W1(st, FRAME_RECORD_204 + 0x40, 8);
    W8(st, FRAME_RECORD_204 + 0x44, 0);
    W8(st, FRAME_RECORD_204 + 0x4C, 0);
    W8(st, FRAME_RECORD_204 + 0x52, 0);
    W1(st, FRAME_RECORD_204 + 0x5A, 0xFF);
    W8(st, FRAME_RECORD_204 + 0x5C, R8(st, 0x128));
    st.rcx = reinterpret_cast<uint64_t>(rbp + 0x268);
    st.rdx = st.r14;
    sub_e869ff0(reinterpret_cast<void*>(st.rcx), reinterpret_cast<void*>(st.rdx));

    // 0x667781B..0x6677887: set up view, dispatch via jump table 0xF2BF5A0
    st.rax = reinterpret_cast<uint64_t>(rbp + FRAME_RECORD_204);
    st.rcx = R8(st, 0x1A8);
    W8(st, 0x2E0, st.rcx);
    W8(st, 0x1A8, 0);
    st.r9 = reinterpret_cast<uint64_t>(rbp + 0x2E8);
    W16(st, 0x2E8, st.xmm6);
    W16(st, 0x2F8, st.xmm7);
    W16(st, 0x308, st.xmm8);
    W16(st, 0x318, st.xmm9);
    W1(st, 0x328, 0);
    st.r8 = reinterpret_cast<uint64_t>(rbp + 0x330);
    __m128 xmm0_view2 = R16(st, FRAME_VIEW_3A0);
    __m128 xmm1_view2 = R16(st, FRAME_VIEW_3A0 + 0x10);
    W8(st, FRAME_VIEW_3A0 + 0x08, 0);
    W16(st, 0x330, xmm0_view2);
    W16(st, FRAME_VIEW_3A0 + 0x10, zero128());
    W16(st, 0x340, xmm1_view2);
    st.rcx = R8(st, FRAME_VIEW_3A0 + 0x30);
    W8(st, 0x350, st.rcx);
    W1(st, FRAME_RECORD_TAG_328 + 0x40, 0xFF); // [rbp+0x368]

    uint8_t tag2 = R1(st, FRAME_DESC_3D8);
    if (tag2 > 3) {
        st.next_rva = 0x6677933;
        return st.next_rva;
    }

    // 0x66778BF..0x66778D4: jmp table [0xF2BF5A0]
    st.rdx = reinterpret_cast<uint64_t>(rbp + 0x358);
    st.r10 = reinterpret_cast<uint64_t>(image_base()) + JUMP_TABLE_5A0_RVA;
    uint64_t r11 = ld4(reinterpret_cast<void*>(st.r10 + tag2 * 4));
    r11 += st.r10;
    if (r11 == reinterpret_cast<uint64_t>(image_base()) + 0x66778D7) return sub_66778d7(st);
    if (r11 == reinterpret_cast<uint64_t>(image_base()) + 0x66778E7) return sub_66778e7(st);
    if (r11 == reinterpret_cast<uint64_t>(image_base()) + 0x66778F7) return sub_66778f7(st);
    if (r11 == reinterpret_cast<uint64_t>(image_base()) + 0x66778DE) return sub_66778de(st);
    st.next_rva = r11;
    return st.next_rva;
}

// ===========================================================================
// 0x66778D7..0x66778E7 -- jump table 0xF2BF5A0 index 0
// ===========================================================================
uint64_t sub_66778d7(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x66778D7..0x66778E5: mov rdx,[rbp+0x3C8]; mov [rbp+0x358],rdx; jmp 0x667792D
    W8(st, 0x358, R8(st, FRAME_DESC_3C8));
    st.next_rva = 0x667792D;
    return st.next_rva;
}

// ===========================================================================
// 0x66778E7..0x66778F7 -- jump table 0xF2BF5A0 index 1
// ===========================================================================
uint64_t sub_66778e7(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x66778E7..0x66778F5: lea r10,[rbp+0x3C8]; movups xmm0,[r10]; movups [rdx],xmm0; jmp 0x667792D
    __m128 xmm0_desc2 = R16(st, FRAME_DESC_3C8);
    st16(reinterpret_cast<void*>(st.rdx), xmm0_desc2);
    st.next_rva = 0x667792D;
    return st.next_rva;
}

// ===========================================================================
// 0x66778F7..0x667790D -- jump table 0xF2BF5A0 index 2
// ===========================================================================
uint64_t sub_66778f7(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x66778F7..0x667790D: xorps xmm0,xmm0; movups [rdx],xmm0; mov rdx,[rbp+0x3D0]; test rdx,rdx
    __m128 xmm0_zero = zero128();
    st16(reinterpret_cast<void*>(st.rdx), xmm0_zero);
    st.rdx = R8(st, FRAME_OPT_3D0);
    if (st.rdx == 0) {
        st.next_rva = 0x6677916;
        return st.next_rva;
    }
    inc_ref(reinterpret_cast<void*>(st.rdx));
    st.rdx = R8(st, FRAME_OPT_3D0);
    st.next_rva = 0x6677918;
    return st.next_rva;
}

// ===========================================================================
// 0x667790D..0x667792D -- jump table 0xF2BF5A0 index 3 (fallthrough)
// ===========================================================================
uint64_t sub_66778de(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x667790D..0x6677916: xor edx,edx
    // 0x6677916..0x6677918: jmp 0x6677918 (fallthrough)
    // 0x6677918..0x667792D: mov r10,[rbp+0x3C8]; mov [rbp+0x358],r10; mov [rbp+0x360],rdx; mov [rbp+0x368],cl
    st.r10 = R8(st, FRAME_DESC_3C8);
    W8(st, 0x358, st.r10);
    W8(st, 0x360, st.rdx);
    W1(st, 0x368, static_cast<uint8_t>(st.rcx));
    st.next_rva = 0x667792D;
    return st.next_rva;
}

// ===========================================================================
// 0x667792D..0x66779C2 -- continuation: call sub_67d3850, sub_66a65b0, release
// ===========================================================================
uint64_t sub_667792d(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    // 0x667792D..0x6677970: mov rcx,[rbp+0x3F0]; mov [rbp+0x380],rcx; movaps xmm0,[rbp+0x3E0]; movups [rbp+0x370],xmm0
    // lea rdx,[rbp+0x388]; mov [rbp+0x388],di; mov ecx,0x9D0; add rcx,[rsi+0x10]; call sub_67d3850
    st.rcx = R8(st, FRAME_DESC_3F0);
    W8(st, 0x380, st.rcx);
    __m128 xmm0_desc3 = R16(st, FRAME_DESC_3E0);
    W16(st, 0x370, xmm0_desc3);
    st.rdx = reinterpret_cast<uint64_t>(rbp + 0x388);
    W2(st, 0x388, static_cast<uint16_t>(st.rdi));
    st.rcx = 0x9D0;
    st.rcx += ld8(rsi + 0x10);
    st8(base(st) + 0x28, st.r12);
    st8(base(st) + 0x20, st.rax);
    sub_67d3850(reinterpret_cast<void*>(st.rcx), reinterpret_cast<void*>(st.rdx),
                st.r8, st.r9);

    // 0x6677976..0x6677982: lea rcx,[rbp+0x200]; call sub_66a65b0
    st.rcx = reinterpret_cast<uint64_t>(rbp + FRAME_TEMP_200);
    sub_66a65b0(reinterpret_cast<void*>(st.rcx));

    // 0x6677982..0x66779C2: if tag==3 release [rbp+0x3D0]
    if (R1(st, FRAME_DESC_3D8) == 3) {
        st.rsi = R8(st, FRAME_OPT_3D0);
        if (st.rsi != 0) {
            release_block(reinterpret_cast<void*>(st.rsi));
        }
    }

    // fallthrough to 0x66779C2
    return sub_66779c2(st);
}

// ===========================================================================
// 0x66779C2..0x6677A24 -- loop over elements at [rbp+0x3A8..0x3B0) (second pass)
// ===========================================================================
uint64_t sub_66779c2(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);

    // 0x66779C2..0x66779DF: init loop
    st.rdi = R8(st, FRAME_VIEW_3A0 + 0x08);
    st.rbx = R8(st, FRAME_VIEW_3A0 + 0x10);
    if (st.rdi == st.rbx) {
        st.next_rva = 0x667B27A;
        return st.next_rva;
    }

    // loop body
    while (true) {
        st.rdi += 0x28;
        if (st.rdi >= st.rbx) break;
        uint8_t elem_type = ld1(reinterpret_cast<uint8_t*>(st.rdi) + 0x18);
        if (elem_type != 2) continue;
        st.rsi = ld8(reinterpret_cast<uint8_t*>(st.rdi) + 8);
        if (st.rsi != 0) {
            release_block(reinterpret_cast<void*>(st.rsi));
        }
    }

    st.next_rva = 0x667B27A;
    return st.next_rva;
}

// ===========================================================================
// 0x6677A24..0x6677BA0 -- matrix buffer check + sub_66b2730 call
// ===========================================================================
uint64_t sub_6677a24(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    // 0x6677A24..0x6677A99: set up shared_ptr args, call sub_66b2730
    st.r8 = 0;
    st.r9 = ld8(rdi + 0xA0);
    W8(st, FRAME_TEMP_200, st.r9);
    W8(st, FRAME_TEMP_200 + 8, st.r8);
    st.r8 = ld8(rdi + 0x88);
    __m128 xmm0_zero = zero128();
    W16(st, FRAME_VEC_A0, xmm0_zero);
    st.r9 = ld8(reinterpret_cast<uint8_t*>(st.r8) + 8);
    if (st.r9 != 0) {
        inc_ref(reinterpret_cast<void*>(st.r9));
    }
    st.r8 = ld8(reinterpret_cast<uint8_t*>(st.r8));
    W8(st, FRAME_SP_A0, st.r8);
    W8(st, FRAME_SP_A0 + 8, st.r9);
    st8(base(st) + 0x28, st.rax);
    st8(base(st) + 0x20, st.rcx);
    st4(base(st) + 0x30, 0);
    st.rcx = reinterpret_cast<uint64_t>(rbp + FRAME_VIEW_3A0);
    st.r8 = reinterpret_cast<uint64_t>(rbp + FRAME_SP_A0);
    st.r9 = reinterpret_cast<uint64_t>(rbp + FRAME_TEMP_200);
    sub_66b2730(reinterpret_cast<void*>(st.rcx), reinterpret_cast<void*>(st.rdx),
                reinterpret_cast<void*>(st.r8), reinterpret_cast<void*>(st.r9),
                0, 0, 0);

    // 0x6677A9F..0x6677BA0: build record, dispatch via matrix tag
    st.r15 = ld2(rdi + 0x1EC);
    // movlps [rbp+0x204],xmm9
    __m128 xmm9_lo2 = st.xmm9;
    uint64_t xmm9_lo_u64_2;
    std::memcpy(&xmm9_lo_u64_2, &xmm9_lo2, 8);
    W8(st, 0x204, xmm9_lo_u64_2);
    st4f(base(st) + 0x20C, ld4f(reinterpret_cast<void*>(&st.xmm8)));
    W4(st, 0x214, 2);
    W1(st, 0x218, 7);
    W4(st, 0x21C, 0);
    W2(st, 0x220, 1);
    W1(st, 0x222, 5);
    W4(st, 0x224, 0);
    W1(st, 0x228, 1);
    __m128 xmm0_zero2 = zero128();
    W16(st, 0x22C, xmm0_zero2);
    W16(st, 0x238, xmm0_zero2);
    W4(st, 0x23C, 0xFFFFFFE0u);
    W8(st, 0x240, 0);
    W1(st, 0x248, 8);
    W8(st, 0x24C, 0);
    W4(st, 0x254, 0);
    W1(st, 0x258, 8);
    W8(st, 0x25C, 0);
    W8(st, 0x262, 0);
    W1(st, 0x26A, 0xFF);
    W8(st, 0x270, R8(st, 0x128));
    st.rcx = reinterpret_cast<uint64_t>(rbp + 0x278);
    st.rdx = st.r14;
    sub_e869ff0(reinterpret_cast<void*>(st.rcx), reinterpret_cast<void*>(st.rdx));

    // 0x6677B71..0x6677BA0: set owner, matrix tag dispatch
    st.rax = R8(st, 0x1A8);
    W8(st, 0x2F0, st.rax);
    W8(st, 0x1A8, 0);
    W1(st, FRAME_RECORD_TAG_338, 0xFF);
    uint8_t tag3 = R1(st, FRAME_MATRIX_TAG_470);
    if (tag3 > 2) {
        st.next_rva = 0x6677C2C;
        return st.next_rva;
    }
    if (tag3 == 1) {
        // inline copy 4 xmm registers
        __m128 xmm0_m = R16(st, FRAME_MATRIX_PTR_430 + 0x00);
        __m128 xmm1_m = R16(st, FRAME_MATRIX_PTR_430 + 0x10);
        __m128 xmm2_m = R16(st, FRAME_MATRIX_PTR_430 + 0x20);
        __m128 xmm3_m = R16(st, FRAME_MATRIX_PTR_430 + 0x30);
        W16(st, 0x2F8, xmm0_m);
        W16(st, 0x308, xmm1_m);
        W16(st, 0x318, xmm2_m);
        W16(st, 0x328, xmm3_m);
    } else if (tag3 == 2) {
        // external pointer
        st.rcx = R8(st, FRAME_MATRIX_PTR_430);
        W8(st, 0x2F8, st.rcx);
        W8(st, FRAME_MATRIX_END_440, 0);
    } else { // tag == 0
        // inline copy 4 xmm registers
        __m128 xmm0_m = R16(st, FRAME_MATRIX_PTR_430 + 0x00);
        __m128 xmm1_m = R16(st, FRAME_MATRIX_PTR_430 + 0x10);
        __m128 xmm2_m = R16(st, FRAME_MATRIX_PTR_430 + 0x20);
        __m128 xmm3_m = R16(st, FRAME_MATRIX_PTR_430 + 0x30);
        W16(st, 0x2E8, xmm0_m);
        W16(st, 0x2F8, xmm1_m);
        W16(st, 0x308, xmm2_m);
        W16(st, 0x318, xmm3_m);
    }

    return sub_6677c26(st);
}

// ===========================================================================
// 0x6677BA0..0x6677C26 -- matrix tag 0/2 continuation
// ===========================================================================
uint64_t sub_6677ba0(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);

    // 0x6677BA0..0x6677BE0: cmp tag, dispatch
    uint8_t tag = R1(st, FRAME_MATRIX_TAG_470);
    if (tag > 2) {
        return sub_6677c26(st); // loc_6677c2c
    }
    if (tag == 0) {
        // inline copy
        __m128 xmm0_m = R16(st, FRAME_MATRIX_PTR_430 + 0x00);
        __m128 xmm1_m = R16(st, FRAME_MATRIX_PTR_430 + 0x10);
        __m128 xmm2_m = R16(st, FRAME_MATRIX_PTR_430 + 0x20);
        __m128 xmm3_m = R16(st, FRAME_MATRIX_PTR_430 + 0x30);
        W16(st, 0x2F8, xmm0_m);
        W16(st, 0x308, xmm1_m);
        W16(st, 0x318, xmm2_m);
        W16(st, 0x328, xmm3_m);
        return sub_6677c26(st);
    }
    if (tag == 2) {
        // external
        st.rcx = R8(st, FRAME_MATRIX_PTR_430);
        W8(st, 0x2F8, st.rcx);
        W8(st, FRAME_MATRIX_END_440, 0);
        return sub_6677c26(st);
    }
    // tag == 1
    st.rcx = R8(st, FRAME_MATRIX_END_440);
    W8(st, FRAME_MATRIX_END_440, 0);
    __m128 xmm0_m1 = R16(st, FRAME_MATRIX_PTR_430 + 0x00);
    __m128 xmm1_zero = zero128();
    W16(st, FRAME_MATRIX_PTR_430 + 0x00, xmm1_zero);
    W16(st, 0x2F8, xmm0_m1);
    W8(st, 0x308, st.rcx);

    return sub_6677c26(st);
}

// ===========================================================================
// 0x6677C26..0x6677CBE -- record build + dispatch via jump table 0xF2BF5B0
// ===========================================================================
uint64_t sub_6677c26(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    // 0x6677C26..0x6677CBE: build record and dispatch
    st.r12 = reinterpret_cast<uint64_t>(rbp + FRAME_RECORD_204);
    st.rax = reinterpret_cast<uint64_t>(rbp + 0x214);
    st.r9 = reinterpret_cast<uint64_t>(rbp + 0x2E8);
    st.r8 = reinterpret_cast<uint64_t>(rbp + 0x340);
    __m128 xmm0_v = R16(st, FRAME_VIEW_3A0);
    __m128 xmm1_v = R16(st, FRAME_VIEW_3A0 + 0x10);
    W8(st, FRAME_VIEW_3A0 + 0x08, 0);
    W16(st, 0x340, xmm0_v);
    __m128 xmm0_zero3 = zero128();
    W16(st, FRAME_VIEW_3A0 + 0x10, xmm0_zero3);
    W16(st, 0x350, xmm1_v);
    st.rcx = R8(st, FRAME_VIEW_3A0 + 0x30);
    W8(st, 0x360, st.rcx);
    W1(st, 0x378, 0xFF);

    uint8_t tag4 = R1(st, FRAME_DESC_3D8);
    if (tag4 > 3) {
        st.next_rva = 0x6677D50;
        return st.next_rva;
    }

    // 0x6677C9C..0x6677CBB: jmp table [0xF2BF5B0]
    st.rdx = reinterpret_cast<uint64_t>(rbp + 0x368);
    st.r14 = reinterpret_cast<uint64_t>(image_base()) + JUMP_TABLE_5B0_RVA;
    uint64_t r13 = ld4(reinterpret_cast<void*>(st.r14 + tag4 * 4));
    r13 += st.r14;
    if (r13 == reinterpret_cast<uint64_t>(image_base()) + 0x6677CBE) return sub_6677cbe(st);
    if (r13 == reinterpret_cast<uint64_t>(image_base()) + 0x6677CCE) return sub_6677cce(st);
    if (r13 == reinterpret_cast<uint64_t>(image_base()) + 0x6677CDE) return sub_6677cde(st);
    if (r13 == reinterpret_cast<uint64_t>(image_base()) + 0x6677CFA) return sub_6677cfa(st);
    if (r13 == reinterpret_cast<uint64_t>(image_base()) + 0x6677D0D) return sub_6677d0d(st);
    st.next_rva = r13;
    return st.next_rva;
}

// ===========================================================================
// 0x6677CBE..0x6677CCE -- jump table 0xF2BF5B0 index 0
// ===========================================================================
uint64_t sub_6677cbe(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x6677CBE..0x6677CCC: mov rdx,[rbp+0x3C8]; mov [rbp+0x368],rdx; jmp 0x6677D4A
    W8(st, 0x368, R8(st, FRAME_DESC_3C8));
    st.next_rva = 0x6677D4A;
    return st.next_rva;
}

// ===========================================================================
// 0x6677CCE..0x6677CDE -- jump table 0xF2BF5B0 index 1
// ===========================================================================
uint64_t sub_6677cce(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x6677CCE..0x6677CDC: lea r14,[rbp+0x3C8]; movups xmm0,[r14]; movups [rdx],xmm0; jmp 0x6677D4A
    __m128 xmm0_desc4 = R16(st, FRAME_DESC_3C8);
    st16(reinterpret_cast<void*>(st.rdx), xmm0_desc4);
    st.next_rva = 0x6677D4A;
    return st.next_rva;
}

// ===========================================================================
// 0x6677CDE..0x6677D0D -- jump table 0xF2BF5B0 index 2
// ===========================================================================
uint64_t sub_6677cde(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x6677CDE..0x6677D0D: movups [rdx],xmm0; mov rdx,[rbp+0x3D0]; test rdx,rdx
    __m128 xmm0_desc = R16(st, FRAME_DESC_3C8);
    st16(reinterpret_cast<void*>(st.rdx), xmm0_desc);
    st.rdx = R8(st, FRAME_OPT_3D0);
    if (st.rdx == 0) {
        st.next_rva = 0x6677D33;
        return st.next_rva;
    }
    inc_ref(reinterpret_cast<void*>(st.rdx));
    st.rdx = R8(st, FRAME_OPT_3D0);
    st.next_rva = 0x6677D35;
    return st.next_rva;
}

// ===========================================================================
// 0x6677D0D..0x6677D50 -- jump table 0xF2BF5B0 index 3 (two variants)
// ===========================================================================
uint64_t sub_6677cfa(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x6677D0D..0x6677D4A: lea r14,[rbp+0x3C8]; movups xmm0,[r14]; movups [rdx],xmm0; jmp 0x667AC05
    __m128 xmm0_desc5 = R16(st, FRAME_DESC_3C8);
    st16(reinterpret_cast<void*>(st.rdx), xmm0_desc5);
    st.next_rva = 0x667AC05;
    return st.next_rva;
}

uint64_t sub_6677d0d(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x6677D0D..0x6677D33: xorps xmm0,xmm0; movups [rdx],xmm0; mov rdx,[rbp+0x3D0]; test rdx,rdx
    __m128 xmm0_zero4 = zero128();
    st16(reinterpret_cast<void*>(st.rdx), xmm0_zero4);
    st.rdx = R8(st, FRAME_OPT_3D0);
    if (st.rdx == 0) {
        st.next_rva = 0x667ABEE;
        return st.next_rva;
    }
    inc_ref(reinterpret_cast<void*>(st.rdx));
    st.rdx = R8(st, FRAME_OPT_3D0);
    st.next_rva = 0x667ABF0;
    return st.next_rva;
}

// ===========================================================================
// 0x6677D33..0x6677D50 -- fallthrough for jump table 0xF2BF5B0
// ===========================================================================
uint64_t sub_6677d33(Sub66742f0_C04_State& st) {
    // 0x6677D33: xor edx,edx
    st.rdx = 0;
    return sub_6677d35(st);
}

uint64_t sub_6677d35(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x6677D35..0x6677D4A: mov r14,[rbp+0x3C8]; mov [rbp+0x368],r14; mov [rbp+0x370],rdx
    st.r14 = R8(st, FRAME_DESC_3C8);
    W8(st, 0x368, st.r14);
    W8(st, 0x370, st.rdx);
    return sub_6677d4a(st);
}

uint64_t sub_6677d4a(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x6677D4A: mov [rbp+0x378],cl
    W1(st, 0x378, static_cast<uint8_t>(st.rcx));
    return sub_6677d50(st);
}

// ===========================================================================
// 0x6677D50..0x6677DE7 -- jump table 0xF2BF5B0 index >3: call sub_67d2f80, sub_66a6470
// ===========================================================================
uint64_t sub_6677d50(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    // 0x6677D50..0x6677D93: mov rcx,[rbp+0x3F0]; mov [rbp+0x390],rcx; movaps xmm0,[rbp+0x3E0]; movups [rbp+0x380],xmm0
    // lea rdx,[rbp+0x398]; mov [rbp+0x398],r15w; mov ecx,0x9D0; add rcx,[rsi+0x10]; call sub_67d2f80
    st.rcx = R8(st, FRAME_DESC_3F0);
    W8(st, 0x390, st.rcx);
    __m128 xmm0_desc6 = R16(st, FRAME_DESC_3E0);
    W16(st, 0x380, xmm0_desc6);
    st.rdx = reinterpret_cast<uint64_t>(rbp + 0x398);
    W2(st, 0x398, static_cast<uint16_t>(st.r15));
    st.rcx = 0x9D0;
    st.rcx += ld8(rsi + 0x10);
    st8(base(st) + 0x30, st.rax);
    st8(base(st) + 0x28, st.r10);
    st8(base(st) + 0x20, st.r11);
    sub_67d2f80(reinterpret_cast<void*>(st.rcx), reinterpret_cast<void*>(st.rdx),
                st.r8, st.r9, 0, 0);

    // 0x6677D99..0x6677DA0: lea rcx,[rbp+0x200]; call sub_66a6470
    st.rcx = reinterpret_cast<uint64_t>(rbp + FRAME_TEMP_200);
    sub_66a6470(reinterpret_cast<void*>(st.rcx));

    // 0x6677DA5..0x6677DE7: if tag==3 release [rbp+0x3D0]
    if (R1(st, FRAME_DESC_3D8) == 3) {
        st.r14 = R8(st, FRAME_OPT_3D0);
        if (st.r14 != 0) {
            release_block(reinterpret_cast<void*>(st.r14));
        }
    }

    return sub_6677de7(st);
}

// ===========================================================================
// 0x6677DE7..0x6677E44 -- loop over elements at [rbp+0x3A8..0x3B0) (third pass)
// ===========================================================================
uint64_t sub_6677de7(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);

    // 0x6677DE7..0x6677E00: init loop
    st.r15 = R8(st, FRAME_VIEW_3A0 + 0x08);
    st.r13 = R8(st, FRAME_VIEW_3A0 + 0x10);
    if (st.r15 == st.r13) {
        return sub_6677e44(st);
    }

    // loop body
    while (true) {
        st.r15 += 0x28;
        if (st.r15 >= st.r13) break;
        uint8_t elem_type = ld1(reinterpret_cast<uint8_t*>(st.r15) + 0x18);
        if (elem_type != 2) continue;
        st.r14 = ld8(reinterpret_cast<uint8_t*>(st.r15) + 8);
        if (st.r14 != 0) {
            release_block(reinterpret_cast<void*>(st.r14));
        }
    }

    return sub_6677e44(st);
}

// ===========================================================================
// 0x6677E44..0x6677E8D -- matrix buffer check (third pass)
// ===========================================================================
uint64_t sub_6677e44(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);

    // 0x6677E44..0x6677E4B: cmp byte [rbp+0x470], 1
    if (R1(st, FRAME_MATRIX_TAG_470) != 1) {
        return sub_6677e8d(st);
    }

    // 0x6677E4D..0x6677E57: mov rcx,[rbp+0x430]; test rcx,rcx
    st.rcx = R8(st, FRAME_MATRIX_PTR_430);
    if (st.rcx == 0) {
        return sub_6677e8d(st);
    }

    // 0x6677E59..0x6677E88: size check
    st.rdx = R8(st, FRAME_MATRIX_END_440);
    st.rdx -= st.rcx;
    if (st.rdx < 0x1000) {
        sub_e935700(reinterpret_cast<void*>(st.rcx));
    } else {
        st.rax = ld8(reinterpret_cast<uint8_t*>(st.rcx) - 8);
        st.rcx -= 8;
        st.rcx -= st.rax;
        if (st.rcx >= 0x20) {
            st.rdx |= 0x27;
            st.next_rva = 0x667D178;
            return st.next_rva;
        }
        sub_e935700(reinterpret_cast<void*>(st.rax));
    }

    return sub_6677e8d(st);
}

// ===========================================================================
// 0x6677E8D..0x6677F77 -- shared_ptr copy + setup (third pass, from [rbp+0x100])
// ===========================================================================
uint64_t sub_6677e8d(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    // 0x6677E8D..0x6677EA1: mov r15,[rsi]; zero xmm0; store to [rbp+0x200]
    st.r15 = ld8(rsi);
    W16(st, FRAME_TEMP_200, zero128());

    // 0x6677EA1..0x6677F08: copy shared_ptr from [rax+8] where rax=[rbp+0x100]
    st.rax = R8(st, 0x100);
    st.rcx = ld8(reinterpret_cast<uint8_t*>(st.rax) + 8);
    if (st.rcx == 0) {
        st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax));
        W8(st, FRAME_TEMP_200, st.rax);
        W8(st, FRAME_TEMP_200 + 8, 0);
    } else {
        inc_ref(reinterpret_cast<void*>(st.rcx));
        st.r14 = R8(st, FRAME_RECORD_204 + 0x04);
        __m128 xmm0_sp2 = ld16(reinterpret_cast<void*>(st.rcx));
        W16(st, FRAME_TEMP_200, xmm0_sp2);
        if (st.r14 != 0) {
            release_block(reinterpret_cast<void*>(st.r14));
        }
    }

    // 0x6677F08..0x6677F31: load visitor target, call sub_e86b370
    st.rax = R8(st, FRAME_TEMP_200);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax) + 0x18);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax));
    W8(st, 0x128, st.rax);
    st.r14 = reinterpret_cast<uint64_t>(rbp + FRAME_SETUNIFORM_130);
    st.r8 = ld8(reinterpret_cast<void*>(st.r15));
    st.rdx = ld8(reinterpret_cast<uint8_t*>(st.rax) + 0x170);
    st.rcx = st.r14;
    sub_e86b370(reinterpret_cast<void*>(st.rcx), st.rdx, st.r8);

    // 0x6677F37..0x6677F77: update owner, release old shared_ptr
    W8(st, 0x1A8, st.r15);
    st.r15 = R8(st, FRAME_RECORD_204 + 0x04);
    if (st.r15 != 0) {
        release_block(reinterpret_cast<void*>(st.r15));
    }

    return sub_6677f77(st);
}

// ===========================================================================
// 0x6677F77..0x66780B3 -- uniform lookup + record build (third pass)
// ===========================================================================
uint64_t sub_6677f77(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    // 0x6677F77..0x667801F: first uniform lookup (key 0x129F8BD8)
    __m128 xmm0_lo3 = _mm_movelh_ps(st.xmm6, st.xmm7);
    W16(st, FRAME_TEMP_200, xmm0_lo3);
    W8(st, FRAME_VIEW_3A0, 1);
    W8(st, FRAME_VIEW_3A0 + 8, st.r12);
    st.rax = R8(st, FRAME_MAP_PTR_160);
    st.rdx = R2(st, FRAME_MAP_LEN_16A);
    st.rcx = st.rdx << 4;
    st.r8 = st.rax;
    if (st.rdx != 0) {
        st.r9 = ld8(image_base() + VISITOR_KEY1_RVA);
        st.r8 = 0;
        while (true) {
            uint64_t entry = ld8(reinterpret_cast<uint8_t*>(st.rax) + st.r8);
            if (ld8(reinterpret_cast<uint8_t*>(entry) + VISITOR_KEY_BD8) == st.r9) {
                st.r8 += st.rax;
                break;
            }
            st.r8 += 0x10;
            if (st.rcx == st.r8) { st.rdx = 1; break; }
        }
    } else {
        st.r9 = st.rax + st.rcx;
        if (st.r8 < st.r9) {
            uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
            W2(st, FRAME_MATRIX_PTR_430, static_cast<uint16_t>(r8d));
            W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
            sub_5679db0(rbp + FRAME_MATRIX_PTR_430, rbp + FRAME_VIEW_3A0, reinterpret_cast<void*>(st.r14));
        }
    }

    // 0x667801F..0x66780B3: second uniform lookup (key 0x129F8BE8)
    // movsd xmm1,[rdi]; movss xmm0,[rdi+8]
    __m128 xmm0_di8 = ld16(rdi); // load 16 bytes, low 8 bytes = double
    float xmm0_lo4 = ld4f(rdi + 8);
    W16(st, FRAME_TEMP_200, xmm0_di8);
    st4f(base(st) + FRAME_TEMP_200 + 8, xmm0_lo4);
    W4(st, FRAME_TEMP_200 + 0xC, 0x3F800000u);
    W8(st, FRAME_VIEW_3A0, 1);
    W8(st, FRAME_VIEW_3A0 + 8, st.r12);
    st.rax = R8(st, FRAME_MAP_PTR_160);
    st.rdx = R2(st, FRAME_MAP_LEN_16A);
    st.rcx = st.rdx << 4;
    st.r8 = st.rax;
    if (st.rdx != 0) {
        st.rdx = ld8(image_base() + VISITOR_KEY2_RVA);
        st.r9 = st.rcx;
        st.r8 = st.rax;
        while (true) {
            uint64_t entry = ld8(reinterpret_cast<uint8_t*>(st.r8));
            if (ld8(reinterpret_cast<uint8_t*>(entry) + VISITOR_KEY_BD8) == st.rdx) {
                break;
            }
            st.r8 += 0x10;
            st.r9 -= 0x10;
            if (st.r9 == 0) break;
        }
        if (st.r8 < st.rax + st.rcx) {
            uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
            W2(st, FRAME_MATRIX_PTR_430, static_cast<uint16_t>(r8d));
            W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
            sub_5679db0(rbp + FRAME_MATRIX_PTR_430, rbp + FRAME_VIEW_3A0, reinterpret_cast<void*>(st.r14));
        }
    } else {
        st.rcx += st.rax;
        if (st.r8 < st.rcx) {
            uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
            W2(st, FRAME_MATRIX_PTR_430, static_cast<uint16_t>(r8d));
            W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
            sub_5679db0(rbp + FRAME_MATRIX_PTR_430, rbp + FRAME_VIEW_3A0, reinterpret_cast<void*>(st.r14));
        }
    }

    // 0x66780B3..0x667812D: load matrix from [rdi+0xC..0x3C], call sub_66a6190 or sub_66b2730
    __m128 xmm0_m2 = ld16(rdi + 0xC);
    W16(st, FRAME_MATRIX_PTR_430 + 0x00, xmm0_m2);
    __m128 xmm0_m3 = ld16(rdi + 0x1C);
    W16(st, FRAME_MATRIX_PTR_430 + 0x10, xmm0_m3);
    __m128 xmm0_m4 = ld16(rdi + 0x2C);
    W16(st, FRAME_MATRIX_PTR_430 + 0x20, xmm0_m4);
    __m128 xmm0_m5 = ld16(rdi + 0x3C);
    W16(st, FRAME_MATRIX_PTR_430 + 0x30, xmm0_m5);
    W1(st, FRAME_MATRIX_TAG_470, 0);

    uint32_t eax_val = ld4(rdi + 0xB0);
    st.rdx = ld8(rsi);
    if (eax_val == 0 || ld1(rdi + 0x80) != 1 || eax_val >= ld4(rdi + 0x7C)) {
        st.rcx = reinterpret_cast<uint64_t>(rbp + FRAME_VIEW_3A0);
        st.r8 = st.rbx;
        sub_66a6190(reinterpret_cast<void*>(st.rcx), reinterpret_cast<void*>(st.rdx), reinterpret_cast<void*>(st.r8));
        return sub_66781ba(st);
    }

    // 0x6678102..0x66781B4: call sub_66b2730 with shared_ptr
    __m128 xmm0_zero5 = zero128();
    W16(st, FRAME_TEMP_200, xmm0_zero5);
    st.rcx = ld8(rdi + 0x60);
    st.rcx = ld4(reinterpret_cast<uint8_t*>(st.rcx) + 4);
    st.r8 = ld8(rdi + 0xA8);
    if (st.r8 != 0) {
        inc_ref(reinterpret_cast<void*>(st.r8));
    }
    st.r9 = ld8(rdi + 0xA0);
    W8(st, FRAME_TEMP_200, st.r9);
    W8(st, FRAME_TEMP_200 + 8, st.r8);
    st.r8 = ld8(rdi + 0x88);
    W16(st, FRAME_VEC_A0, xmm0_zero5);
    st.r9 = ld8(reinterpret_cast<uint8_t*>(st.r8) + 8);
    if (st.r9 != 0) {
        inc_ref(reinterpret_cast<void*>(st.r9));
    }
    st.r8 = ld8(reinterpret_cast<uint8_t*>(st.r8));
    W8(st, FRAME_SP_A0, st.r8);
    W8(st, FRAME_SP_A0 + 8, st.r9);
    st8(base(st) + 0x28, st.rax);
    st8(base(st) + 0x20, st.rcx);
    st4(base(st) + 0x30, 0);
    st.rcx = reinterpret_cast<uint64_t>(rbp + FRAME_VIEW_3A0);
    st.r8 = reinterpret_cast<uint64_t>(rbp + FRAME_SP_A0);
    st.r9 = reinterpret_cast<uint64_t>(rbp + FRAME_TEMP_200);
    sub_66b2730(reinterpret_cast<void*>(st.rcx), reinterpret_cast<void*>(st.rdx),
                reinterpret_cast<void*>(st.r8), reinterpret_cast<void*>(st.r9),
                0, 0, 0);

    return sub_66781ba(st);
}

// ===========================================================================
// 0x66781BA..0x6678327 -- final record build + dispatch to chunk 5
// ===========================================================================
uint64_t sub_66781ba(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    // 0x66781BA..0x6678266: build record at [rbp+0x204]
    st.rbx = ld2(rdi + 0x1EC);
    W4(st, FRAME_RECORD_204 + 0x00, 0);
    W1(st, FRAME_RECORD_204 + 0x04, 7);
    W4(st, FRAME_RECORD_204 + 0x08, 0);
    W2(st, FRAME_RECORD_204 + 0x0C, 0x101);
    W1(st, FRAME_RECORD_204 + 0x0E, 2);
    W4(st, FRAME_RECORD_204 + 0x10, 0);
    W1(st, FRAME_RECORD_204 + 0x14, 1);
    __m128 xmm0_zero6 = zero128();
    W16(st, FRAME_RECORD_204 + 0x18, xmm0_zero6);
    W16(st, FRAME_RECORD_204 + 0x24, xmm0_zero6);
    W1(st, FRAME_RECORD_204 + 0x34, 8);
    W8(st, FRAME_RECORD_204 + 0x38, 0);
    W4(st, FRAME_RECORD_204 + 0x40, 0);
    W1(st, FRAME_RECORD_204 + 0x44, 8);
    W8(st, FRAME_RECORD_204 + 0x48, 0);
    W8(st, FRAME_RECORD_204 + 0x50, 0);
    W1(st, FRAME_RECORD_204 + 0x5A, 0xFF);
    W8(st, FRAME_RECORD_204 + 0x5C, R8(st, 0x128));
    st.rcx = reinterpret_cast<uint64_t>(rbp + 0x268);
    st.rdx = st.r14;
    sub_e869ff0(reinterpret_cast<void*>(st.rcx), reinterpret_cast<void*>(st.rdx));

    // 0x667826C..0x6678321: matrix tag dispatch, set record tag
    st.rax = R8(st, 0x1A8);
    W8(st, 0x2E0, st.rax);
    W8(st, 0x1A8, 0);
    W1(st, FRAME_RECORD_TAG_328, 0xFF);
    uint8_t tag5 = R1(st, FRAME_MATRIX_TAG_470);
    if (tag5 > 2) {
        return sub_66782f0(st);
    }
    if (tag5 == 0) {
        __m128 xmm0_m6 = R16(st, FRAME_MATRIX_PTR_430 + 0x00);
        __m128 xmm1_m6 = R16(st, FRAME_MATRIX_PTR_430 + 0x10);
        __m128 xmm2_m6 = R16(st, FRAME_MATRIX_PTR_430 + 0x20);
        __m128 xmm3_m6 = R16(st, FRAME_MATRIX_PTR_430 + 0x30);
        W16(st, 0x2E8, xmm0_m6);
        W16(st, 0x2F8, xmm1_m6);
        W16(st, 0x308, xmm2_m6);
        W16(st, 0x318, xmm3_m6);
        return sub_6678321(st);
    }
    if (tag5 == 2) {
        st.rcx = R8(st, FRAME_MATRIX_PTR_430);
        W8(st, 0x2E8, st.rcx);
        W8(st, FRAME_MATRIX_END_440, 0);
        return sub_6678321(st);
    }
    // tag == 1
    st.rcx = R8(st, FRAME_MATRIX_END_440);
    W8(st, FRAME_MATRIX_END_440, 0);
    __m128 xmm0_m7 = R16(st, FRAME_MATRIX_PTR_430 + 0x00);
    __m128 xmm1_zero2 = zero128();
    W16(st, FRAME_MATRIX_PTR_430 + 0x00, xmm1_zero2);
    W16(st, 0x2E8, xmm0_m7);
    W8(st, 0x2F8, st.rcx);

    return sub_6678321(st);
}

uint64_t sub_66782f0(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x66782F0..0x6678321: cmp ecx,2; mov rcx,[rbp+0x440]; mov qword [rbp+0x440],0; movaps xmm0,[rbp+0x430]; xorps xmm1,xmm1; movaps [rbp+0x430],xmm1; movups [rbp+0x2E8],xmm0; mov [rbp+0x2F8],rcx
    uint8_t tag6 = R1(st, FRAME_MATRIX_TAG_470);
    if (tag6 != 2) {
        return sub_6678327(st);
    }
    st.rcx = R8(st, FRAME_MATRIX_END_440);
    W8(st, FRAME_MATRIX_END_440, 0);
    __m128 xmm0_m8 = R16(st, FRAME_MATRIX_PTR_430 + 0x00);
    __m128 xmm1_zero3 = zero128();
    W16(st, FRAME_MATRIX_PTR_430 + 0x00, xmm1_zero3);
    W16(st, 0x2E8, xmm0_m8);
    W8(st, 0x2F8, st.rcx);
    return sub_6678321(st);
}

uint64_t sub_6678321(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x6678321: mov [rbp+0x328],al
    W1(st, FRAME_RECORD_TAG_328, static_cast<uint8_t>(st.rax));
    return sub_6678327(st);
}

// ===========================================================================
// 0x6678327..0x66783EA -- final dispatch via jump table 0xF2BF5C0
// ===========================================================================
uint64_t sub_6678327(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);

    // 0x6678327..0x6678390: set up dispatch args
    st.r12 = reinterpret_cast<uint64_t>(rbp + FRAME_RECORD_204);
    st.rax = reinterpret_cast<uint64_t>(rbp + 0x260);
    st.r9 = reinterpret_cast<uint64_t>(rbp + 0x2E8);
    st.r8 = reinterpret_cast<uint64_t>(rbp + 0x330);
    __m128 xmm0_v2 = R16(st, FRAME_VIEW_3A0);
    __m128 xmm1_v2 = R16(st, FRAME_VIEW_3A0 + 0x10);
    W8(st, FRAME_VIEW_3A0 + 0x08, 0);
    W16(st, 0x330, xmm0_v2);
    __m128 xmm0_zero7 = zero128();
    W16(st, FRAME_VIEW_3A0 + 0x10, xmm0_zero7);
    W16(st, 0x340, xmm1_v2);
    st.rcx = R8(st, FRAME_VIEW_3A0 + 0x30);
    W8(st, 0x360, st.rcx);
    W1(st, 0x368, 0xFF);

    uint8_t tag7 = R1(st, FRAME_DESC_3D8);
    if (tag7 > 3) {
        st.next_rva = 0x6678407;
        return st.next_rva;
    }

    // 0x6678396..0x66783AB: jmp table [0xF2BF5C0]
    st.rdx = reinterpret_cast<uint64_t>(rbp + 0x358);
    st.r10 = reinterpret_cast<uint64_t>(image_base()) + JUMP_TABLE_5C0_RVA;
    uint64_t r11 = ld4(reinterpret_cast<void*>(st.r10 + tag7 * 4));
    r11 += st.r10;
    if (r11 == reinterpret_cast<uint64_t>(image_base()) + 0x66783AE) return sub_66783ae(st);
    if (r11 == reinterpret_cast<uint64_t>(image_base()) + 0x66783BE) return sub_66783be(st);
    if (r11 == reinterpret_cast<uint64_t>(image_base()) + 0x66783CE) return sub_66783ce(st);
    if (r11 == reinterpret_cast<uint64_t>(image_base()) + 0x66783D1) return sub_66783d1(st);
    st.next_rva = r11;
    return st.next_rva;
}

// ===========================================================================
// 0x66783AE..0x66783BE -- jump table 0xF2BF5C0 index 0
// ===========================================================================
uint64_t sub_66783ae(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x66783AE..0x66783BC: mov rdx,[rbp+0x3C8]; mov [rbp+0x358],rdx; jmp 0x6678401
    W8(st, 0x358, R8(st, FRAME_DESC_3C8));
    st.next_rva = 0x6678401;
    return st.next_rva;
}

// ===========================================================================
// 0x66783BE..0x66783CE -- jump table 0xF2BF5C0 index 1
// ===========================================================================
uint64_t sub_66783be(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x66783BE..0x66783CC: lea r10,[rbp+0x3C8]; movups xmm0,[r10]; movups [rdx],xmm0; jmp 0x6678401
    __m128 xmm0_desc7 = R16(st, FRAME_DESC_3C8);
    st16(reinterpret_cast<void*>(st.rdx), xmm0_desc7);
    st.next_rva = 0x6678401;
    return st.next_rva;
}

// ===========================================================================
// 0x66783CE..0x66783D1 -- jump table 0xF2BF5C0 index 2
// ===========================================================================
uint64_t sub_66783ce(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x66783CE..0x66783D1: movups [rdx],xmm0; mov rdx,[rbp+0x3D0]; test rdx,rdx
    // xmm0 at this point contains the descriptor from FRAME_DESC_3C8 (16 bytes)
    __m128 xmm0_desc = R16(st, FRAME_DESC_3C8);
    st16(reinterpret_cast<void*>(st.rdx), xmm0_desc);
    st.rdx = R8(st, FRAME_OPT_3D0);
    if (st.rdx == 0) {
        st.next_rva = 0x66783EA;
        return st.next_rva;
    }
    inc_ref(reinterpret_cast<void*>(st.rdx));
    st.rdx = R8(st, FRAME_OPT_3D0);
    st.next_rva = 0x66783EC;
    return st.next_rva;
}

// ===========================================================================
// 0x66783D1..0x66783EA -- jump table 0xF2BF5C0 index 3 (fallthrough)
// ===========================================================================
uint64_t sub_66783d1(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x66783D1..0x66783DB: movups [rdx],xmm0; mov rdx,[rbp+0x3D0]; test rdx,rdx
    // xmm0 at this point contains the descriptor from FRAME_DESC_3C8 (16 bytes)
    __m128 xmm0_desc = R16(st, FRAME_DESC_3C8);
    st16(reinterpret_cast<void*>(st.rdx), xmm0_desc);
    st.rdx = R8(st, FRAME_OPT_3D0);
    if (st.rdx == 0) {
        return sub_66783ea(st);
    }
    inc_ref(reinterpret_cast<void*>(st.rdx));
    st.rdx = R8(st, FRAME_OPT_3D0);
    return sub_66783ec(st);
}

// ===========================================================================
// 0x66783EA..0x66783EC -- fallthrough for jump table 0xF2BF5C0 (chunk 5 entry)
// ===========================================================================
uint64_t sub_66783ea(Sub66742f0_C04_State& st) {
    // 0x66783EA: xor edx,edx
    st.rdx = 0;
    return sub_66783ec(st);
}

uint64_t sub_66783ec(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x66783EC..0x66783FA: mov r10,[rbp+0x3C8]; mov [rbp+0x358],r10; mov [rbp+0x360],rdx
    st.r10 = R8(st, FRAME_DESC_3C8);
    W8(st, 0x358, st.r10);
    W8(st, 0x360, st.rdx);
    // 0x6678401: mov [rbp+0x368],cl
    W1(st, 0x368, static_cast<uint8_t>(st.rcx));
    // This is the entry point for chunk 5 (0x66783EA)
    st.next_rva = 0x66783EA;
    return st.next_rva;
}

uint64_t sub_6678401(Sub66742f0_C04_State& st) {
    uint8_t* rbp = base(st);
    // 0x6678401: mov [rbp+0x368],cl
    W1(st, 0x368, static_cast<uint8_t>(st.rcx));
    st.next_rva = 0x66783EA;
    return st.next_rva;
}

} // namespace native

// Registry entry for this chunk's entry point (the assembled function
// sub_66742f0 registers its public entry; chunk entries are internal steps).
LIFT_FN(sub_6677181, "sub_6677181", 0x6677181, native::sub_6677181, nullptr);