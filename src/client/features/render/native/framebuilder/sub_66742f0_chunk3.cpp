// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// CHUNK 0x66765cd..0x6677181

#include "client/features/render/native/framebuilder/sub_66742f0_chunk3.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Internal basic-block entries of this chunk (defined below in address order).
uint64_t sub_66767f2(Sub66742f0_C03_State& st);
uint64_t sub_6676800(Sub66742f0_C03_State& st);
uint64_t sub_6676805(Sub66742f0_C03_State& st);
uint64_t sub_6676851(Sub66742f0_C03_State& st);
uint64_t sub_66768e6(Sub66742f0_C03_State& st);
uint64_t sub_6676b1b(Sub66742f0_C03_State& st);
uint64_t sub_6676b29(Sub66742f0_C03_State& st);
uint64_t sub_6676b2e(Sub66742f0_C03_State& st);
uint64_t sub_6676b7a(Sub66742f0_C03_State& st);
uint64_t sub_6676c0f(Sub66742f0_C03_State& st);
uint64_t sub_6676e3b(Sub66742f0_C03_State& st);
uint64_t sub_6676e49(Sub66742f0_C03_State& st);
uint64_t sub_6676e4e(Sub66742f0_C03_State& st);
uint64_t sub_6676f2e(Sub66742f0_C03_State& st);
uint64_t sub_6676f41(Sub66742f0_C03_State& st);
uint64_t sub_6676f67(Sub66742f0_C03_State& st);
uint64_t sub_6676f78(Sub66742f0_C03_State& st);
uint64_t sub_6676f8b(Sub66742f0_C03_State& st);
uint64_t sub_6676fdc(Sub66742f0_C03_State& st);
uint64_t sub_6677060(Sub66742f0_C03_State& st);

// Verbatim calls and boundary instructions of 0x66765cd..0x6677181.
#if 0
0x66765dc  call 0xAA6580
0x66765ee  call 0xAA6580
0x667663c  call 0x66A6190
0x667671d  call 0xE869FF0
0x6676838  call 0x5679DB0
0x66768E0  call 0x5679DB0
0x6676943  call 0x66A6190
0x6676A33  call 0xE869FF0
0x6676B61  call 0x5679DB0
0x6676C09  call 0x5679DB0
0x6676C57  call 0x66A6190
0x6676D66  call 0xE869FF0
0x6676F08  call qword ptr [0xF99FFA0]
0x6676F23  call qword ptr [0xF99FFA0]
0x6676F57  lock inc dword ptr [rdx+8]
0x6676F5B  mov rdx,[rbp+0x3D0]
0x6676FA6  lock inc dword ptr [rcx+8]
0x6676FAA  mov rcx,[rbp+0x3D0]
0x6676FCC  lock inc dword ptr [rdx+8]
0x667701A  call 0xE86B370
0x6677043  call qword ptr [0xF99FFA0]
0x667705A  call qword ptr [0xF99FFA0]
0x66770EC  call 0x5679DB0
0x667717B  call 0x5679DB0
0x66771D5  call 0x66A6190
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

inline uint8_t*  base(Sub66742f0_C03_State& s) { return s.frame; }
inline uint8_t*  ctx(Sub66742f0_C03_State& s)  { return reinterpret_cast<uint8_t*>(s.rsi); }
inline uint8_t*  pay(Sub66742f0_C03_State& s)  { return reinterpret_cast<uint8_t*>(s.rdi); }

inline uint8_t  R1(Sub66742f0_C03_State& s, int32_t o) { return ld1(base(s) + o); }
inline uint16_t R2(Sub66742f0_C03_State& s, int32_t o) { return ld2(base(s) + o); }
inline uint32_t R4(Sub66742f0_C03_State& s, int32_t o) { return ld4(base(s) + o); }
inline uint64_t R8(Sub66742f0_C03_State& s, int32_t o) { return ld8(base(s) + o); }
inline __m128   R16(Sub66742f0_C03_State& s, int32_t o) { return ld16(base(s) + o); }
inline void W1(Sub66742f0_C03_State& s, int32_t o, uint8_t v)  { st1(base(s) + o, v); }
inline void W2(Sub66742f0_C03_State& s, int32_t o, uint16_t v) { st2(base(s) + o, v); }
inline void W4(Sub66742f0_C03_State& s, int32_t o, uint32_t v) { st4(base(s) + o, v); }
inline void W8(Sub66742f0_C03_State& s, int32_t o, uint64_t v) { st8(base(s) + o, v); }
inline void W16(Sub66742f0_C03_State& s, int32_t o, __m128 v)  { st16(base(s) + o, v); }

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
// 0x66765cd..0x66767f2 -- chunk entry: build vector frame and dispatch to
// case 1 sub-table.
// ===========================================================================
uint64_t sub_66765cd(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    // 0x66765cd..0x66765ee: sub_aa6580 twice (vector math setup)
    sub_aa6580(rbp + FRAME_VEC_60, rbp + FRAME_VEC_A0, rdi + 0x24);
    sub_aa6580(rbp + FRAME_VEC_20, rbp + FRAME_VEC_60, rbp + FRAME_SP_M20);

    // 0x66765f4..0x6676628: copy xmm9..xmm12 -> [rbp+0x430..0x460], clear tag
    W16(st, FRAME_MATRIX_PTR_430 + 0x00, R16(st, FRAME_VEC_20));
    W16(st, FRAME_MATRIX_PTR_430 + 0x10, R16(st, FRAME_VEC_20 + 0x10));
    W16(st, FRAME_MATRIX_PTR_430 + 0x20, R16(st, FRAME_VEC_20 + 0x20));
    W16(st, FRAME_MATRIX_PTR_430 + 0x30, R16(st, FRAME_VEC_20 + 0x30));
    W1(st, FRAME_MATRIX_TAG_470, 0);

    // 0x667662f..0x6676641: sub_66a6190(context, [rbp+0x3A0], rbx)
    uint64_t rdx = ld8(rsi);
    sub_66a6190(rbp + FRAME_VIEW_3A0, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(st.rbx));

    // 0x6676642..0x6676651: addss xmm7,[data_efd3240]; addps xmm8,[data_f0a9700]
    float add7 = ld4f(image_base() + 0xEFD3240);
    st4f(reinterpret_cast<void*>(&st.xmm7), ld4f(reinterpret_cast<void*>(&st.xmm7)) + add7);
    __m128 add8 = ld16(image_base() + 0xF0A9700);
    st.xmm8 = _mm_add_ps(st.xmm8, add8);

    // 0x6676652..0x66766ea: build record at [rbp+0x204] (case 1 header)
    st.r12 = ld2(rdi + 0xD0);
    st16(rbp + FRAME_RECORD_204, st.xmm8);
    st4f(rbp + FRAME_RECORD_204 + 0x08, ld4f(reinterpret_cast<void*>(&st.xmm7)));
    W4(st, FRAME_RECORD_204 + 0x10, 2);
    W1(st, FRAME_RECORD_204 + 0x14, 7);
    W4(st, FRAME_RECORD_204 + 0x18, 0);
    W2(st, FRAME_RECORD_204 + 0x1C, 1);
    W1(st, FRAME_RECORD_204 + 0x1E, 5);
    W4(st, FRAME_RECORD_204 + 0x20, 0);
    W1(st, FRAME_RECORD_204 + 0x24, 1);
    st16(rbp + FRAME_RECORD_204 + 0x28, zero128());
    W4(st, FRAME_RECORD_204 + 0x38, 0xFFFFFFE0u);
    W8(st, FRAME_RECORD_204 + 0x3C, 0);
    W1(st, FRAME_RECORD_204 + 0x44, 8);
    W8(st, FRAME_RECORD_204 + 0x48, 0);
    W4(st, FRAME_RECORD_204 + 0x50, 0);
    W1(st, FRAME_RECORD_204 + 0x54, 8);
    W8(st, FRAME_RECORD_204 + 0x58, 0);
    W8(st, FRAME_RECORD_204 + 0x5E, 0);
    W1(st, FRAME_RECORD_204 + 0x66, 0xFF);
    W8(st, FRAME_RECORD_MOVE_278 - 8, R8(st, 0x128));

    // 0x6676713..0x6676722: sub_e869ff0(&[rbp+0x278], r15)
    sub_e869ff0(rbp + FRAME_RECORD_MOVE_278, reinterpret_cast<void*>(st.r15));

    // 0x6676723..0x66767d0: set up view [rbp+0x2F8..0x338], compare tag, dispatch
    st.r11 = reinterpret_cast<uint64_t>(rbp + FRAME_RECORD_204);
    st.r10 = R8(st, 0x1A8);
    W8(st, FRAME_RECORD_MOVE_278 + 0x18, st.r10);
    W8(st, 0x1A8, 0);

    W16(st, FRAME_MATRIX_2F8 + 0x00, R16(st, FRAME_VEC_20));
    W16(st, FRAME_MATRIX_2F8 + 0x10, R16(st, FRAME_VEC_20 + 0x10));
    W16(st, FRAME_MATRIX_2F8 + 0x20, R16(st, FRAME_VEC_20 + 0x20));
    W16(st, FRAME_MATRIX_2F8 + 0x30, R16(st, FRAME_VEC_20 + 0x30));
    W1(st, FRAME_RECORD_TAG, 0);

    W16(st, FRAME_MATRIX_340 + 0x00, R16(st, FRAME_VIEW_3A0));
    W16(st, FRAME_MATRIX_340 + 0x10, R16(st, FRAME_VIEW_3A0 + 0x10));
    W8(st, FRAME_VIEW_3A0 + 0x08, 0);
    W16(st, FRAME_MATRIX_340 + 0x20, R16(st, FRAME_VIEW_3A0 + 0x20));
    W8(st, FRAME_MATRIX_340 + 0x30, R8(st, FRAME_VIEW_3A0 + 0x30));
    W1(st, FRAME_OPT_TAG_3D8 + 0x40, 0xFF);
    W8(st, FRAME_OPT_CTRL_3D0, R8(st, FRAME_VIEW_3A0 + 0x30));

    uint8_t tag = R1(st, FRAME_OPT_TAG_3D8);
    if (tag > 3) {
        st.next_rva = 0x6679445;
        return st.next_rva;
    }

    // 0x66767da..0x66767ef: jmp case 1 sub-table [0xF2BF620]
    st.rdx = reinterpret_cast<uint64_t>(rbp + 0x368);
    st.r15 = reinterpret_cast<uint64_t>(image_base()) + JUMP_TABLE_620_RVA;
    uint64_t r13 = ld4(reinterpret_cast<void*>(st.r15 + tag * 4));
    r13 += st.r15;
    // dispatch to sub-table target
    if (r13 == reinterpret_cast<uint64_t>(image_base()) + 0x66767f2) return sub_66767f2(st);
    if (r13 == reinterpret_cast<uint64_t>(image_base()) + 0x6676800) return sub_6676800(st);
    if (r13 == reinterpret_cast<uint64_t>(image_base()) + 0x6676805) return sub_6676805(st);
    if (r13 == reinterpret_cast<uint64_t>(image_base()) + 0x6676851) return sub_6676851(st);
    st.next_rva = r13;
    return st.next_rva;
}

// ===========================================================================
// 0x66767f2..0x6676800 -- case 1, sub-table index 0
// ===========================================================================
uint64_t sub_66767f2(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    W8(st, 0x368, R8(st, 0x3C8));
    st.next_rva = 0x667943F;
    return st.next_rva;
}

// ===========================================================================
// 0x6676800..0x6676805 -- case 1, sub-table index 1
// ===========================================================================
uint64_t sub_6676800(Sub66742f0_C03_State& st) {
    st.next_rva = 0x667943F;
    return st.next_rva;
}

// ===========================================================================
// 0x6676805..0x6676851 -- case 1, sub-table index 2 (loop over array)
// ===========================================================================
uint64_t sub_6676805(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint64_t r8 = st.r8 + st.rax;
    uint64_t r9 = st.rax + st.rcx;
    if (r8 >= r9) {
        return sub_6676851(st);
    }
    uint32_t r8d = static_cast<uint32_t>(r8 - st.rax) >> 4;
    W2(st, FRAME_MATRIX_PTR_430, static_cast<uint16_t>(r8d));
    W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
    sub_5679db0(rbp + FRAME_MATRIX_PTR_430, rbp + FRAME_VIEW_3A0, reinterpret_cast<void*>(st.r15));
    st.rax = R8(st, 0x160);
    uint16_t dx = R2(st, 0x16A);
    uint32_t ecx = dx << 4;

    // fallthrough to 0x6676851
    return sub_6676851(st);
}

// ===========================================================================
// 0x6676851..0x66768e6 -- case 1, sub-table index 3 / fallthrough
// ===========================================================================
uint64_t sub_6676851(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    float xmm0_lo = ld4f(rdi + 0x20);
    double xmm1_val = ld4f(rdi + 0x18);
    st8(rbp + 0x200, *reinterpret_cast<uint64_t*>(&xmm1_val));
    st4f(rbp + 0x208, xmm0_lo);
    W4(st, 0x20C, 0x3F800000u);
    W8(st, FRAME_VIEW_3A0, 1);
    W8(st, FRAME_VIEW_3A0 + 8, st.r12);

    st.r8 = st.rax;
    uint16_t dx = R2(st, FRAME_MAP_LEN_16A);
    if (dx != 0) {
        uint64_t key = ld8(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + VISITOR_KEY1_RVA));
        st.rdx = key;
        st.r9 = st.rcx;
        st.r8 = st.rax;
        bool found = false;
        while (true) {
            uint64_t entry = ld8(reinterpret_cast<void*>(st.r8));
            if (ld8(reinterpret_cast<uint8_t*>(entry) + VISITOR_KEY_BD8) == key) {
                found = true;
                break;
            }
            st.r8 += 0x10;
            st.r9 -= 0x10;
            if (st.r9 == 0) break;
        }
        if (found) {
            st.rcx += st.rax;
            if (st.r8 >= st.rcx) {
                // jump to 0x66768e6
            } else {
                uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
                W2(st, FRAME_MATRIX_PTR_430, static_cast<uint16_t>(r8d));
                W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
                sub_5679db0(rbp + FRAME_MATRIX_PTR_430, rbp + FRAME_VIEW_3A0, reinterpret_cast<void*>(st.r15));
            }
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

    // fallthrough to 0x66768e6
    return sub_66768e6(st);
}

// ===========================================================================
// 0x66768e6..0x6676b1b -- case 1 post-lookup: build record and call sub_e869ff0
// ===========================================================================
uint64_t sub_66768e6(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    W16(st, -0x30, st.xmm12);
    W16(st, 0x1F0, st.xmm9);
    st.xmm8 = R16(st, 0x60);
    __m128 xmm0 = R16(st, 0x70);
    st.xmm9 = R16(st, 0x80);
    st.xmm12 = R16(st, 0x90);
    W16(st, FRAME_MATRIX_PTR_430 + 0x00, st.xmm8);
    W16(st, -0x40, xmm0);
    W16(st, FRAME_MATRIX_PTR_430 + 0x10, xmm0);
    W16(st, FRAME_MATRIX_PTR_430 + 0x20, st.xmm9);
    W16(st, FRAME_MATRIX_PTR_430 + 0x30, st.xmm12);
    W1(st, FRAME_MATRIX_TAG_470, 0);

    uint64_t rdx2 = ld8(rsi);
    sub_66a6190(rbp + FRAME_VIEW_3A0, reinterpret_cast<void*>(rdx2), reinterpret_cast<void*>(st.r14));

    st.xmm14 = _mm_mul_ps(st.xmm14, zero128());
    st.xmm10 = _mm_mul_ps(st.xmm10, zero128());
    st.xmm10 = _mm_add_ps(st.xmm10, st.xmm14);
    st.xmm7 = _mm_mul_ps(st.xmm7, zero128());
    st.xmm7 = _mm_add_ps(st.xmm7, st.xmm15);
    st.xmm7 = _mm_add_ps(st.xmm7, st.xmm10);
    float xmm6_lo = ld4f(reinterpret_cast<void*>(&st.xmm6));
    float xmm11_lo = ld4f(reinterpret_cast<void*>(&st.xmm11));
    xmm6_lo += xmm11_lo;
    st4f(reinterpret_cast<void*>(&st.xmm6), xmm6_lo);
    float xmm13_lo = ld4f(reinterpret_cast<void*>(&st.xmm13));
    xmm6_lo += xmm13_lo;
    st4f(reinterpret_cast<void*>(&st.xmm6), xmm6_lo);

    st.r12 = ld2(rdi + 0x120);
    st.xmm14 = st.xmm7;
    st16(rbp + FRAME_RECORD_204, st.xmm7);
    st4f(rbp + FRAME_RECORD_204 + 0x08, ld4f(reinterpret_cast<void*>(&st.xmm6)));
    W4(st, FRAME_RECORD_204 + 0x10, 2);
    W1(st, FRAME_RECORD_204 + 0x14, 7);
    W4(st, FRAME_RECORD_204 + 0x18, 0);
    W2(st, FRAME_RECORD_204 + 0x1C, 0x101);
    W1(st, FRAME_RECORD_204 + 0x1E, 2);
    W4(st, FRAME_RECORD_204 + 0x20, 0);
    W1(st, FRAME_RECORD_204 + 0x24, 0);
    st16(rbp + FRAME_RECORD_204 + 0x28, zero128());
    st16(rbp + FRAME_RECORD_204 + 0x34, zero128());
    W1(st, FRAME_RECORD_204 + 0x44, 8);
    W8(st, FRAME_RECORD_204 + 0x48, 0);
    W4(st, FRAME_RECORD_204 + 0x50, 0);
    W1(st, FRAME_RECORD_204 + 0x54, 8);
    W8(st, FRAME_RECORD_204 + 0x58, 0);
    W8(st, FRAME_RECORD_204 + 0x5E, 0);
    W1(st, FRAME_RECORD_204 + 0x66, 0xFF);
    W8(st, FRAME_RECORD_MOVE_278 - 8, R8(st, 0x128));

    sub_e869ff0(rbp + FRAME_RECORD_MOVE_278, reinterpret_cast<void*>(st.r15));

    st.r11 = reinterpret_cast<uint64_t>(rbp + FRAME_RECORD_204);
    st.r10 = reinterpret_cast<uint64_t>(rbp + FRAME_RECORD_204 + 0x10);
    st.r14 = reinterpret_cast<uint64_t>(rbp + FRAME_RECORD_MOVE_278 - 8);
    uint64_t rax_1a8 = R8(st, 0x1A8);
    W8(st, FRAME_RECORD_MOVE_278 + 0x18, rax_1a8);
    W8(st, 0x1A8, 0);

    W16(st, FRAME_MATRIX_2F8 + 0x00, st.xmm8);
    W16(st, FRAME_MATRIX_2F8 + 0x10, R16(st, -0x40));
    W16(st, FRAME_MATRIX_2F8 + 0x20, st.xmm9);
    W16(st, FRAME_MATRIX_2F8 + 0x30, st.xmm12);
    W1(st, FRAME_RECORD_TAG, 0);

    W16(st, FRAME_MATRIX_340 + 0x00, R16(st, FRAME_VIEW_3A0));
    W16(st, FRAME_MATRIX_340 + 0x10, R16(st, FRAME_VIEW_3A0 + 0x10));
    W8(st, FRAME_VIEW_3A0 + 0x08, 0);
    W16(st, FRAME_MATRIX_340 + 0x20, R16(st, FRAME_VIEW_3A0 + 0x20));
    W8(st, FRAME_MATRIX_340 + 0x30, R8(st, FRAME_VIEW_3A0 + 0x30));
    W1(st, FRAME_OPT_TAG_3D8 + 0x40, 0xFF);
    W8(st, FRAME_OPT_CTRL_3D0, R8(st, FRAME_VIEW_3A0 + 0x30));

    st.xmm11 = st.xmm7;
    st.xmm12 = st.xmm14;
    st.xmm13 = R16(st, 0x1F0);

    uint8_t tag2 = R1(st, FRAME_OPT_TAG_3D8);
    if (tag2 > 3) {
        st.next_rva = 0x6679B1D;
        return st.next_rva;
    }

    st.rcx = reinterpret_cast<uint64_t>(image_base()) + JUMP_TABLE_5F0_RVA;
    int32_t rdx_off = ld4(reinterpret_cast<void*>(st.rcx + tag2 * 4));
    uint64_t rdx2_ = st.rcx + rdx_off;
    if (rdx2_ == reinterpret_cast<uint64_t>(image_base()) + 0x6676b1b) return sub_6676b1b(st);
    if (rdx2_ == reinterpret_cast<uint64_t>(image_base()) + 0x6676b29) return sub_6676b29(st);
    if (rdx2_ == reinterpret_cast<uint64_t>(image_base()) + 0x6676b2e) return sub_6676b2e(st);
    if (rdx2_ == reinterpret_cast<uint64_t>(image_base()) + 0x6676b7a) return sub_6676b7a(st);
    st.next_rva = rdx2_;
    return st.next_rva;
}

// ===========================================================================
// 0x6676b1b..0x6676b29 -- case 5, sub-table index 0
// ===========================================================================
uint64_t sub_6676b1b(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    W8(st, 0x368, R8(st, 0x3C8));
    st.next_rva = 0x6679B17;
    return st.next_rva;
}

// ===========================================================================
// 0x6676b29..0x6676b2e -- case 5, sub-table index 1
// ===========================================================================
uint64_t sub_6676b29(Sub66742f0_C03_State& st) {
    st.next_rva = 0x6679B17;
    return st.next_rva;
}

// ===========================================================================
// 0x6676b2e..0x6676b7a -- case 5, sub-table index 2 (loop over array)
// ===========================================================================
uint64_t sub_6676b2e(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint64_t r8 = st.r8 + st.rax;
    uint64_t r9 = st.rax + st.rcx;
    if (r8 >= r9) {
        return sub_6676b7a(st);
    }
    uint32_t r8d = static_cast<uint32_t>(r8 - st.rax) >> 4;
    W2(st, FRAME_MATRIX_PTR_430, static_cast<uint16_t>(r8d));
    W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
    sub_5679db0(rbp + FRAME_MATRIX_PTR_430, rbp + FRAME_VIEW_3A0, reinterpret_cast<void*>(st.r15));
    st.rax = R8(st, 0x160);
    uint16_t dx = R2(st, 0x16A);
    uint32_t ecx = dx << 4;

    // fallthrough to 0x6676b7a
    return sub_6676b7a(st);
}

// ===========================================================================
// 0x6676b7a..0x6676c0f -- case 5, sub-table index 3 / fallthrough
// ===========================================================================
uint64_t sub_6676b7a(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    float xmm0_lo = ld4f(rdi + 0x20);
    double xmm1_val = ld4f(rdi + 0x18);
    st8(rbp + 0x200, *reinterpret_cast<uint64_t*>(&xmm1_val));
    st4f(rbp + 0x208, xmm0_lo);
    W4(st, 0x20C, 0x3F800000u);
    W8(st, FRAME_VIEW_3A0, 1);
    W8(st, FRAME_VIEW_3A0 + 8, st.r14);

    st.r8 = st.rax;
    uint16_t dx = R2(st, FRAME_MAP_LEN_16A);
    if (dx != 0) {
        uint64_t key = ld8(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + VISITOR_KEY3_RVA));
        st.rdx = key;
        st.r9 = st.rcx;
        st.r8 = st.rax;
        bool found = false;
        while (true) {
            uint64_t entry = ld8(reinterpret_cast<void*>(st.r8));
            if (ld8(reinterpret_cast<uint8_t*>(entry) + VISITOR_KEY_BD8) == key) {
                found = true;
                break;
            }
            st.r8 += 0x10;
            st.r9 -= 0x10;
            if (st.r9 == 0) break;
        }
        if (found) {
            st.rcx += st.rax;
            if (st.r8 >= st.rcx) {
                // jump to 0x6676c0f
            } else {
                uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
                W2(st, FRAME_MATRIX_PTR_430, static_cast<uint16_t>(r8d));
                W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
                sub_5679db0(rbp + FRAME_MATRIX_PTR_430, rbp + FRAME_VIEW_3A0, reinterpret_cast<void*>(st.r15));
            }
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

    // fallthrough to 0x6676c0f
    return sub_6676c0f(st);
}

// ===========================================================================
// 0x6676c0f..0x6676e3b -- case 5 post-lookup: build record and call sub_e869ff0
// ===========================================================================
uint64_t sub_6676c0f(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    st.xmm12 = R16(st, 0x20);
    st.xmm13 = R16(st, 0x30);
    st.xmm14 = R16(st, 0x40);
    st.xmm15 = R16(st, 0x50);
    W16(st, FRAME_MATRIX_PTR_430 + 0x00, st.xmm12);
    W16(st, FRAME_MATRIX_PTR_430 + 0x10, st.xmm13);
    W16(st, FRAME_MATRIX_PTR_430 + 0x20, st.xmm14);
    W16(st, FRAME_MATRIX_PTR_430 + 0x30, st.xmm15);
    W1(st, FRAME_MATRIX_TAG_470, 0);

    uint64_t rdx2 = ld8(rsi);
    sub_66a6190(rbp + FRAME_VIEW_3A0, reinterpret_cast<void*>(rdx2), reinterpret_cast<void*>(st.rbx));

    __m128 xmm0_ = _mm_shuffle_ps(st.xmm9, st.xmm11, 0x11);
    xmm0_ = _mm_shuffle_ps(xmm0_, st.xmm11, 0xE2);
    xmm0_ = _mm_mul_ps(xmm0_, st.xmm8);
    __m128 xmm1_ = _mm_unpacklo_ps(st.xmm11, st.xmm9);
    xmm1_ = _mm_add_ps(xmm1_, xmm0_);
    xmm0_ = _mm_unpackhi_ps(st.xmm11, st.xmm9);
    xmm0_ = _mm_mul_ps(xmm0_, st.xmm8);
    xmm0_ = _mm_add_ps(xmm0_, xmm1_);
    st.xmm9 = _mm_shuffle_ps(st.xmm9, st.xmm11, 0x33);
    st.xmm9 = _mm_shuffle_ps(st.xmm9, st.xmm11, 0xE2);
    st.xmm9 = _mm_add_ps(st.xmm9, xmm0_);
    st.xmm9 = _mm_add_ps(st.xmm9, st.xmm10);

    st.r12 = ld2(rdi + 0xD0);
    st16(rbp + FRAME_RECORD_204, st.xmm9);
    st4f(rbp + FRAME_RECORD_204 + 0x08, ld4f(reinterpret_cast<void*>(&st.xmm7)));
    W4(st, FRAME_RECORD_204 + 0x10, 2);
    W1(st, FRAME_RECORD_204 + 0x14, 7);
    W4(st, FRAME_RECORD_204 + 0x18, 0);
    W2(st, FRAME_RECORD_204 + 0x1C, 1);
    W1(st, FRAME_RECORD_204 + 0x1E, 5);
    W4(st, FRAME_RECORD_204 + 0x20, 0);
    W1(st, FRAME_RECORD_204 + 0x24, 1);
    st16(rbp + FRAME_RECORD_204 + 0x28, zero128());
    W4(st, FRAME_RECORD_204 + 0x38, 0xFFFFFFE0u);
    W8(st, FRAME_RECORD_204 + 0x3C, 0);
    W1(st, FRAME_RECORD_204 + 0x44, 8);
    W8(st, FRAME_RECORD_204 + 0x48, 0);
    W4(st, FRAME_RECORD_204 + 0x50, 0);
    W1(st, FRAME_RECORD_204 + 0x54, 8);
    W8(st, FRAME_RECORD_204 + 0x58, 0);
    W8(st, FRAME_RECORD_204 + 0x5E, 0);
    W1(st, FRAME_RECORD_204 + 0x66, 0xFF);
    W8(st, FRAME_RECORD_MOVE_278 - 8, R8(st, 0x128));

    sub_e869ff0(rbp + FRAME_RECORD_MOVE_278, reinterpret_cast<void*>(st.r15));

    st.r10 = reinterpret_cast<uint64_t>(rbp + FRAME_RECORD_204 + 0x10);
    st.r11 = reinterpret_cast<uint64_t>(rbp + FRAME_RECORD_MOVE_278 - 8);
    uint64_t rax_1a8 = R8(st, 0x1A8);
    W8(st, FRAME_RECORD_MOVE_278 + 0x18, rax_1a8);
    W8(st, 0x1A8, 0);

    W16(st, FRAME_MATRIX_2F8 + 0x00, st.xmm12);
    W16(st, FRAME_MATRIX_2F8 + 0x10, st.xmm13);
    W16(st, FRAME_MATRIX_2F8 + 0x20, st.xmm14);
    W16(st, FRAME_MATRIX_2F8 + 0x30, st.xmm15);
    W1(st, FRAME_RECORD_TAG, 0);

    W16(st, FRAME_MATRIX_340 + 0x00, R16(st, FRAME_VIEW_3A0));
    W16(st, FRAME_MATRIX_340 + 0x10, R16(st, FRAME_VIEW_3A0 + 0x10));
    W8(st, FRAME_VIEW_3A0 + 0x08, 0);
    W16(st, FRAME_MATRIX_340 + 0x20, R16(st, FRAME_VIEW_3A0 + 0x20));
    W8(st, FRAME_MATRIX_340 + 0x30, R8(st, FRAME_VIEW_3A0 + 0x30));
    W1(st, FRAME_OPT_TAG_3D8 + 0x40, 0xFF);
    W8(st, FRAME_OPT_CTRL_3D0, R8(st, FRAME_VIEW_3A0 + 0x30));

    uint8_t tag3 = R1(st, FRAME_OPT_TAG_3D8);
    if (tag3 > 3) {
        st.next_rva = 0x667A12E;
        return st.next_rva;
    }

    st.rdx = reinterpret_cast<uint64_t>(rbp + 0x368);
    st.r15 = reinterpret_cast<uint64_t>(image_base()) + JUMP_TABLE_640_RVA;
    uint64_t r13_ = ld4(reinterpret_cast<void*>(st.r15 + tag3 * 4));
    r13_ += st.r15;
    if (r13_ == reinterpret_cast<uint64_t>(image_base()) + 0x6676e3b) return sub_6676e3b(st);
    if (r13_ == reinterpret_cast<uint64_t>(image_base()) + 0x6676e49) return sub_6676e49(st);
    if (r13_ == reinterpret_cast<uint64_t>(image_base()) + 0x6676e4e) return sub_6676e4e(st);
    st.next_rva = r13_;
    return st.next_rva;
}

// ===========================================================================
// 0x6676e3b..0x6676e49 -- case 6, sub-table index 0
// ===========================================================================
uint64_t sub_6676e3b(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    W8(st, 0x368, R8(st, 0x3C8));
    st.next_rva = 0x667A128;
    return st.next_rva;
}

// ===========================================================================
// 0x6676e49..0x6676e4e -- case 6, sub-table index 1
// ===========================================================================
uint64_t sub_6676e49(Sub66742f0_C03_State& st) {
    st.next_rva = 0x667A128;
    return st.next_rva;
}

// ===========================================================================
// 0x6676e4e..0x6676f2e -- case 6, shared error entry (case 2)
// ===========================================================================
uint64_t sub_6676e4e(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    st.rax = ld8(reinterpret_cast<void*>(st.rax));
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax) + 0x18);
    st.r15 = ld8(reinterpret_cast<uint8_t*>(st.rax));
    if (st.r15 == 0) {
        st.next_rva = 0x667CC35;
        return st.next_rva;
    }

    uint32_t eax = ld4(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x129F8CA0));
    uint32_t ecx = ld4(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + THREAD_LOCAL_INDEX));
    uint64_t gs_base = __readgsqword(TLS_BASE_OFFSET);
    uint64_t rcx = ld8(reinterpret_cast<uint8_t*>(gs_base) + ecx * 8);
    if (eax > ld4(reinterpret_cast<uint8_t*>(rcx) + 4)) {
        st.next_rva = 0x667DBF0;
        return st.next_rva;
    }

    eax = ld4(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x129F8CB0));
    ecx = ld4(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + THREAD_LOCAL_INDEX));
    gs_base = __readgsqword(TLS_BASE_OFFSET);
    rcx = ld8(reinterpret_cast<uint8_t*>(gs_base) + ecx * 8);
    if (eax > ld4(reinterpret_cast<uint8_t*>(rcx) + 4)) {
        st.next_rva = 0x667DC62;
        return st.next_rva;
    }

    if (ld1(rdi + 0xE2) != 1) {
        st.next_rva = 0x667C107;
        return st.next_rva;
    }

    st.r15 = ld8(rsi);
    st.rax = R8(st, 0x60);
    __m128 xmm0 = zero128();
    W16(st, 0x200, xmm0);
    st.rcx = ld8(reinterpret_cast<uint8_t*>(st.rax) + 8);
    if (st.rcx == 0) {
        st.next_rva = 0x667A7F7;
        return st.next_rva;
    }

    inc_ref(reinterpret_cast<void*>(st.rcx));
    st.r14 = R8(st, 0x208);
    __m128 xmm0_ = ld16(reinterpret_cast<uint8_t*>(st.rax));
    W16(st, 0x200, xmm0_);

    if (st.r14 == 0) {
        st.next_rva = 0x667A80C;
        return st.next_rva;
    }

    auto* strong14 = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(st.r14) + 8);
    if (strong14->fetch_sub(1, std::memory_order_seq_cst) != 1) {
        st.next_rva = 0x667A80C;
        return st.next_rva;
    }
    call_vslot(reinterpret_cast<void*>(st.r14), 0);

    auto* weak14 = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(st.r14) + 0xC);
    if (weak14->fetch_sub(1, std::memory_order_seq_cst) != 1) {
        st.next_rva = 0x667A80C;
        return st.next_rva;
    }
    call_vslot(reinterpret_cast<void*>(st.r14), 1);

    st.next_rva = 0x667A80C;
    return st.next_rva;
}

// ===========================================================================
// 0x6676f2e..0x6676f41 -- case 6, shared error entry (case 3)
// ===========================================================================
uint64_t sub_6676f2e(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdx = reinterpret_cast<uint8_t*>(st.rdx);

    st.r15 = reinterpret_cast<uint64_t>(rbp + 0x3C8);
    __m128 xmm0_ = R16(st, 0x3C8);
    st16(rdx, xmm0_);
    st.next_rva = 0x667943F;
    return st.next_rva;
}

// ===========================================================================
// 0x6676f41..0x6676f67 -- case 6, shared error entry (case 4)
// ===========================================================================
uint64_t sub_6676f41(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdx = reinterpret_cast<uint8_t*>(st.rdx);

    __m128 xmm0 = zero128();
    st16(rdx, xmm0);
    st.rdx = R8(st, 0x3D0);
    if (st.rdx == 0) {
        st.next_rva = 0x6679428;
        return st.next_rva;
    }
    inc_ref(reinterpret_cast<void*>(st.rdx));
    st.next_rva = 0x667942A;
    return st.next_rva;
}

// ===========================================================================
// 0x6676f67..0x6676f78 -- case 6, shared error entry (case 5)
// ===========================================================================
uint64_t sub_6676f67(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* r15 = reinterpret_cast<uint8_t*>(st.r15);
    uint8_t* r11 = reinterpret_cast<uint8_t*>(st.r11);

    __m128 xmm0_ = ld16(r15);
    st16(r11 + 0x164, xmm0_);
    st.next_rva = 0x6679B17;
    return st.next_rva;
}

// ===========================================================================
// 0x6676f78..0x6676f8b -- case 6, shared error entry (case 6)
// ===========================================================================
uint64_t sub_6676f78(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdx = reinterpret_cast<uint8_t*>(st.rdx);

    st.r15 = reinterpret_cast<uint64_t>(rbp + 0x3C8);
    __m128 xmm0_ = R16(st, 0x3C8);
    st16(rdx, xmm0_);
    st.next_rva = 0x667A128;
    return st.next_rva;
}

// ===========================================================================
// 0x6676f8b..0x6676fdc -- case 6, shared error entry (case 7)
// ===========================================================================
uint64_t sub_6676f8b(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* r11 = reinterpret_cast<uint8_t*>(st.r11);

    __m128 xmm0 = zero128();
    st16(r11 + 0x164, xmm0);
    st.rcx = R8(st, 0x3D0);
    if (st.rcx == 0) {
        st.next_rva = 0x6679B00;
        return st.next_rva;
    }
    inc_ref(reinterpret_cast<void*>(st.rcx));
    st.next_rva = 0x6679B02;
    return st.next_rva;
}

// ===========================================================================
// 0x6676fdc..0x6677060 -- case 6, shared error entry (case 8)
// ===========================================================================
uint64_t sub_6676fdc(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);

    st.rax = ld8(reinterpret_cast<void*>(st.rax));
    W8(st, 0x200, st.rax);
    W8(st, 0x208, 0);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax) + 0x18);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax));
    W8(st, 0x128, st.rax);
    st.r14 = reinterpret_cast<uint64_t>(rbp + 0x130);
    uint64_t r8_ = ld8(reinterpret_cast<uint8_t*>(st.r15));
    uint64_t rdx_ = ld8(reinterpret_cast<uint8_t*>(st.rax) + 0x170);
    sub_e86b370(rbp + 0x130, rdx_, r8_);
    W8(st, 0x1A8, st.r15);
    st.r15 = R8(st, 0x208);
    if (st.r15 == 0) {
        // fallthrough to 0x6677060
    } else {
        auto* strong15 = reinterpret_cast<std::atomic<uint32_t>*>(
            reinterpret_cast<uint8_t*>(st.r15) + 8);
        if (strong15->fetch_sub(1, std::memory_order_seq_cst) != 1) {
            // fallthrough to 0x6677060
        } else {
            call_vslot(reinterpret_cast<void*>(st.r15), 0);
            auto* weak15 = reinterpret_cast<std::atomic<uint32_t>*>(
                reinterpret_cast<uint8_t*>(st.r15) + 0xC);
            if (weak15->fetch_sub(1, std::memory_order_seq_cst) != 1) {
                // fallthrough to 0x6677060
            } else {
                call_vslot(reinterpret_cast<void*>(st.r15), 1);
            }
        }
    }
    // fallthrough to 0x6677060
    return sub_6677060(st);
}

// ===========================================================================
// 0x6677060..0x6677181 -- case 6 post-shared_ptr: build final record and
// dispatch to next chunk
// ===========================================================================
uint64_t sub_6677060(Sub66742f0_C03_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    __m128 xmm0 = zero128();
    W16(st, 0x200, xmm0);
    W8(st, FRAME_VIEW_3A0, 1);
    W8(st, FRAME_VIEW_3A0 + 8, st.rbx);
    st.rax = R8(st, 0x160);
    uint16_t dx = R2(st, 0x16A);
    uint32_t ecx = dx << 4;
    st.r8 = st.rax;
    if (dx != 0) {
        uint64_t key = ld8(image_base() + VISITOR_KEY4_RVA);
        st.r9 = key;
        st.r8 = 0;
        while (true) {
            uint64_t entry = ld8(reinterpret_cast<uint8_t*>(st.rax) + st.r8);
            if (ld8(reinterpret_cast<uint8_t*>(entry) + VISITOR_KEY_BD8) == key) {
                st.r8 += st.rax;
                break;
            }
            st.r8 += 0x10;
            if (ecx == st.r8) { dx = 1; break; }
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

    // 0x6677105: second lookup with key at 0x129F8C48
    st.rax = R8(st, 0x160);
    dx = R2(st, 0x16A);
    ecx = dx << 4;
    st.r8 = st.rax;
    if (dx != 0) {
        uint64_t key = ld8(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + VISITOR_KEY5_RVA));
        st.rdx = key;
        st.r9 = st.rcx;
        st.r8 = st.rax;
        while (true) {
            uint64_t entry = ld8(reinterpret_cast<void*>(st.r8));
            if (ld8(reinterpret_cast<uint8_t*>(entry) + VISITOR_KEY_BD8) == key) {
                break;
            }
            st.r8 += 0x10;
            st.r9 -= 0x10;
            if (st.r9 == 0) break;
        }
        if (st.r8 < st.rcx + st.rax) {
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

    // 0x6677181: first instruction of next chunk
    st.next_rva = 0x6677181;
    return st.next_rva;
}

} // namespace native

// Registry entry for this chunk's entry point (the assembled function
// sub_66742f0 registers its public entry; chunk entries are internal steps).
LIFT_FN(sub_66765cd, "sub_66765cd", 0x66765CD, native::sub_66765cd, nullptr);