// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// CHUNK 0x66783ea..0x6678ac7

#include "client/features/render/native/framebuilder/sub_66742f0_chunk5.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Internal basic-block entries of this chunk (defined below in address order).
void sub_667844a(Sub66742f0_C05_State& st);
void sub_6678459(Sub66742f0_C05_State& st);
void sub_667849b(Sub66742f0_C05_State& st);
void sub_66784f7(Sub66742f0_C05_State& st);
void sub_6678540(Sub66742f0_C05_State& st);
void sub_6678566(Sub66742f0_C05_State& st);

// Verbatim calls and boundary instructions of 0x66783ea..0x6678ac7.
#if 0
0x66783ea  xor edx,edx
0x6678444  call 0x67D4020
0x6678454  call 0x66A65B0
0x667847e  call qword ptr [0xF99FFA0]
0x6678495  call qword ptr [0xF99FFA0]
0x66784d8  call qword ptr [0xF99FFA0]
0x66784ef  call qword ptr [0xF99FFA0]
0x667853b  call 0xE935700
0x6678558  call 0x66A6060
0x6678596  call 0xE935700
0x6678620  call qword ptr [0xF99FFA0]
0x6678637  call qword ptr [0xF99FFA0]
0x667867a  call 0xE86B370
0x66786a3  call qword ptr [0xF99FFA0]
0x66786ba  call qword ptr [0xF99FFA0]
0x6678770  call 0x5679DB0
0x6678828  call 0x5679DB0
0x66788c4  call 0x66A6190
0x6678936  call 0x66B2730
0x6678a08  call 0xE869FF0
0x6678ac1  mov [rbp+0x338],al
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

inline uint8_t*  base(Sub66742f0_C05_State& s) { return s.frame; }
inline uint8_t*  ctx(Sub66742f0_C05_State& s)  { return reinterpret_cast<uint8_t*>(s.rsi); }
inline uint8_t*  pay(Sub66742f0_C05_State& s)  { return reinterpret_cast<uint8_t*>(s.rdi); }

inline uint8_t  R1(Sub66742f0_C05_State& s, int32_t o) { return ld1(base(s) + o); }
inline uint16_t R2(Sub66742f0_C05_State& s, int32_t o) { return ld2(base(s) + o); }
inline uint32_t R4(Sub66742f0_C05_State& s, int32_t o) { return ld4(base(s) + o); }
inline uint64_t R8(Sub66742f0_C05_State& s, int32_t o) { return ld8(base(s) + o); }
inline __m128   R16(Sub66742f0_C05_State& s, int32_t o) { return ld16(base(s) + o); }
inline void W1(Sub66742f0_C05_State& s, int32_t o, uint8_t v)  { st1(base(s) + o, v); }
inline void W2(Sub66742f0_C05_State& s, int32_t o, uint16_t v) { st2(base(s) + o, v); }
inline void W4(Sub66742f0_C05_State& s, int32_t o, uint32_t v) { st4(base(s) + o, v); }
inline void W8(Sub66742f0_C05_State& s, int32_t o, uint64_t v) { st8(base(s) + o, v); }
inline void W16(Sub66742f0_C05_State& s, int32_t o, __m128 v)  { st16(base(s) + o, v); }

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
// 0x667846e..0x6678495 / 0x66784c8..0x66784ef / 0x6678610..0x6678637 /
// 0x6678693..0x66786ba sequences.
inline void release_block(void* object) {
    if (!object) return;
    auto* strong = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(object) + 8);
    if (strong->fetch_sub(1, std::memory_order_seq_cst) != 1) return;
    call_vslot(object, 0); // 0x667847e / 0x66784d8 / 0x6678620 / 0x66786a3
    auto* weak = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(object) + 0xC);
    if (weak->fetch_sub(1, std::memory_order_seq_cst) != 1) return;
    call_vslot(object, 1); // 0x6678495 / 0x66784ef / 0x6678637 / 0x66786ba
}

inline uint8_t* image_base() {
    return reinterpret_cast<uint8_t*>(RewriteRegistry::imageBase());
}

} // namespace

// ===========================================================================
// 0x66783ea..0x6678449 -- build the visitor descriptor and dispatch it.
// ===========================================================================
void sub_66783ea(Sub66742f0_C05_State& st) {
    st.rdx = 0;          // 0x66783ea  xor edx,edx
    sub_66783ec(st);     // fallthrough at 0x66783ec (also entered from 0x66783e8)
}

void sub_66783ec(Sub66742f0_C05_State& st) {
    uint8_t* rbp = base(st);
    // 0x66783ec..0x6678407: descriptor copy {-4 qword, variant ctrl, cl, ...}
    uint64_t r10 = R8(st, FRAME_OPT_3C8);
    W8(st, FRAME_CALLDESC_358, r10);
    W8(st, FRAME_CALLDESC_360, st.rdx);
    W1(st, FRAME_CALLDESC_368, static_cast<uint8_t>(st.rcx));
    W8(st, FRAME_CALLDESC_380, R8(st, FRAME_DESC_3F0));
    W16(st, FRAME_CALLDESC_370, R16(st, FRAME_DESC_3E0));
    W2(st, FRAME_CALLDESC_388, static_cast<uint16_t>(st.rbx));
    // 0x6678423..0x6678449: rcx = context->[0x10] + 0x9D0, args 5/6 = rax/r12.
    uint64_t rcx = 0x9D0 + ld8(ctx(st) + 0x10);
    (void)rbp;
    sub_67d4020(reinterpret_cast<void*>(rcx),
                base(st) + FRAME_CALLDESC_388,
                st.r8, st.r9,
                st.rax, st.r12);
    sub_667844a(st); // fallthrough at 0x667844a
}

// ===========================================================================
// 0x667844a..0x6678459 -- construct the 0x200-byte visitor scratch block.
// ===========================================================================
void sub_667844a(Sub66742f0_C05_State& st) {
    // 0x667844a..0x6678454: r13 = &[rbp+0x200]; sub_66a65b0(r13)
    st.r13 = reinterpret_cast<uint64_t>(base(st) + FRAME_TEMP_200);
    sub_66a65b0(base(st) + FRAME_TEMP_200);
    sub_6678459(st); // fallthrough at 0x6678459
}

// ===========================================================================
// 0x6678459..0x667849b -- destroy variant at [rbp+0x3D8] when tag == 3.
// ===========================================================================
void sub_6678459(Sub66742f0_C05_State& st) {
    // 0x6678459..0x6678462
    if (R1(st, FRAME_OPT_TAG_3D8) == 3) {
        uint64_t r14 = R8(st, FRAME_OPT_CTRL_3D0);
        // 0x6678469..0x6678495: test r14,r14; lock dec [r14+8]; ...; lock dec [r14+0xC]
        release_block(reinterpret_cast<void*>(r14));
    }
    sub_667849b(st); // fallthrough at 0x667849b
}

// ===========================================================================
// 0x667849b..0x66784f7 -- destroy array [rbp+0x3A8..0x3B0), stride 0x28,
// only elements whose byte +0x18 == 2 (and whose pointer +0x8 is non-null).
// ===========================================================================
void sub_667849b(Sub66742f0_C05_State& st) {
    uint64_t rbx = R8(st, FRAME_VIEW_3A0 + 0x08); // [rbp+0x3A8]
    if (rbx != 0) {                                // 0x66784a2 .. 0x66784a5
        uint64_t r15 = R8(st, FRAME_VIEW_3A0 + 0x10); // [rbp+0x3B0]
        for (;;) {
            // 0x66784b4..0x66784b7: cmp rbx,r15; je done
            if (rbx == r15) break;
            // 0x66784b9..0x66784c6
            if (ld1(reinterpret_cast<uint8_t*>(rbx) + 0x18) == 2) {
                uint64_t r14 = ld8(reinterpret_cast<uint8_t*>(rbx) + 0x08);
                if (r14 != 0) {
                    // 0x66784c8..0x66784ef: lock dec [r14+8] / [r14+0xC]
                    release_block(reinterpret_cast<void*>(r14));
                }
            }
            rbx += 0x28; // 0x66784b0  add rbx,0x28
        }
    }
    sub_66784f7(st); // fallthrough at 0x66784f7
}

// ===========================================================================
// 0x66784f7..0x6678540 -- free the matrix storage left by the previous chunk
// when its tag byte [rbp+0x470] == 1.
// ===========================================================================
void sub_66784f7(Sub66742f0_C05_State& st) {
    // 0x66784f7..0x667850a
    if (R1(st, FRAME_MATRIX_TAG_470) == 1) {
        uint64_t rcx = R8(st, FRAME_MATRIX_PTR_430);
        if (rcx != 0) {
            uint64_t rdx = R8(st, FRAME_MATRIX_END_440) - rcx; // 0x667850c..0x6678513
            if (rdx < 0x1000) {                                // 0x6678516..0x667851d
                // 0x667853b  call 0xE935700 -- rcx = pointer (rdx = size is dead)
                sub_e935700(reinterpret_cast<void*>(rcx));
            } else {
                // 0x667851f..0x667852e: aligned allocation header at [rcx-8]
                uint64_t rax = ld8(reinterpret_cast<uint8_t*>(rcx) - 8);
                uint64_t base_gap = (rcx - 8) - rax;
                if (base_gap >= 0x20) {
                    st.rcx = base_gap;
                    st.rdx = rdx;
                    st.next_rva = 0x667D178; // 0x667852e  jae 0x667D178
                    return;
                }
                // 0x6678534..0x667853b: rdx |= 0x27; rcx = rax; call 0xE935700
                sub_e935700(reinterpret_cast<void*>(rax));
            }
        }
    }
    sub_6678540(st); // fallthrough at 0x6678540
}

// ===========================================================================
// 0x6678540..0x6678566 -- payload gate and visitor-target lookup.
// ===========================================================================
void sub_6678540(Sub66742f0_C05_State& st) {
    // 0x6678540..0x6678547
    if (ld1(pay(st) + 0x108) != 1) { st.next_rva = 0x6679413; return; }
    // 0x667854d..0x6678558
    uint64_t rcx = st.rdi + 0xB8;
    W8(st, -0x30, rcx);
    if (!sub_66a6060(reinterpret_cast<void*>(rcx))) {
        st.next_rva = 0x6679413; // 0x6678560  je 0x6679413
        return;
    }
    sub_6678566(st); // fallthrough at 0x6678566
}

// ===========================================================================
// 0x6678566..0x6678596 -- clamp element count to 3 and enter the loop.
// ===========================================================================
void sub_6678566(Sub66742f0_C05_State& st) {
    // 0x6678566..0x6678577: ecx = min(count, 3) (cmovb)
    uint32_t eax = ld4(pay(st) + 0x1E8);
    uint32_t ecx = (eax < 3) ? eax : 3;
    W4(st, -0x40, ecx);
    // 0x667857a..0x6678594
    W8(st, -0x48, st.rdi + 0x110);
    st.xmm8 = zero128();
    float k = PULSE_SCALE;                  // 0x6678585  movss xmm9,[0xF215E90]
    st.xmm9 = zero128();
    std::memcpy(&st.xmm9, &k, 4);
    st.rbx = 0;
    sub_66785a1(st); // 0x6678594  jmp short 0x66785A1
}

// ===========================================================================
// 0x6678596..0x66785a1 -- loop re-entry after the per-element cleanup.
// ===========================================================================
void sub_6678596(Sub66742f0_C05_State& st) {
    // 0x6678596  call 0xE935700 -- rcx still holds the matrix buffer
    sub_e935700(reinterpret_cast<void*>(st.rcx));
    sub_667859b(st);
}

void sub_667859b(Sub66742f0_C05_State& st) {
    // 0x667859b..0x667859f
    st.rcx = R8(st, -0x48);
    st.rbx = static_cast<uint32_t>(st.rbx) + 1; // 0x667859f  inc ebx
    sub_66785a1(st);
}

// ===========================================================================
// 0x66785a1..0x6678ac7 -- one visitor iteration: locate the editor element,
// resolve its material, stage the render record, then hand off to the shared
// record builder at 0x6678ac7.
// ===========================================================================
void sub_66785a1(Sub66742f0_C05_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    // 0x66785a1..0x66785b5: loop bound and "element id != 0" filter.
    if (static_cast<uint32_t>(st.rbx) >= R4(st, -0x40)) {
        st.next_rva = 0x6679413; // 0x66785a4  jae 0x6679413
        return;
    }
    uint64_t rax = static_cast<uint64_t>(static_cast<uint32_t>(st.rbx)) * 9;
    uint8_t* rcx = reinterpret_cast<uint8_t*>(R8(st, -0x48));
    if (ld4(rcx + rax * 8 + EDITOR_ELEMENT_ID) == 0) {
        st.rbx = static_cast<uint32_t>(st.rbx) + 1; // 0x667859f  inc ebx
        sub_66785a1(st);                            // 0x66785b5  je 0x667859F
        return;
    }
    // 0x66785b7..0x66785c8
    W8(st, FRAME_INDEX_1F0, st.rbx);
    uint8_t* r15 = rcx + rax * 8;
    float elem_x38;
    uint32_t bits38 = ld4(r15 + EDITOR_ELEMENT_X38);
    std::memcpy(&elem_x38, &bits38, 4);
    st.xmm10 = zero128();
    std::memcpy(&st.xmm10, &elem_x38, 4);
    st.xmm11 = zero128();
    std::memcpy(&st.xmm11, r15 + EDITOR_ELEMENT_X30, 8);
    st.r15 = reinterpret_cast<uint64_t>(r15);

    // 0x66785ce..0x66785d5
    if (ld1(rdi + 0x1EE) != 1) {
        st.next_rva = 0x6678CF7; // 0x66785d5  jne 0x6678CF7
        return;
    }

    // 0x66785db..0x6678654: shared_ptr copy [rbp+0x100] -> [rbp+0x200].
    uint64_t rbx_ctx = ld8(rsi);
    uint64_t src = R8(st, FRAME_SHARED_100);
    W16(st, FRAME_TEMP_200, st.xmm8);
    uint64_t ctrl = ld8(reinterpret_cast<uint8_t*>(src) + 8);
    if (ctrl != 0) {
        inc_ref(reinterpret_cast<void*>(ctrl)); // 0x66785f6
        uint64_t old = R8(st, FRAME_TEMP_200 + 8);
        W16(st, FRAME_TEMP_200, ld16(reinterpret_cast<uint8_t*>(src)));
        if (old != 0) {
            release_block(reinterpret_cast<void*>(old)); // 0x6678610..0x667863d
        }
    } else {
        W8(st, FRAME_TEMP_200, ld8(reinterpret_cast<uint8_t*>(src)));     // 0x667863f
        W8(st, FRAME_TEMP_200 + 8, 0);                                    // 0x6678649
    }

    // 0x6678654..0x6678680
    uint64_t obj = R8(st, FRAME_TEMP_200);
    obj = ld8(reinterpret_cast<uint8_t*>(obj) + 0x18);
    obj = ld8(reinterpret_cast<uint8_t*>(obj));
    W8(st, FRAME_TYPE_128, obj);
    uint64_t arg_r8 = ld8(reinterpret_cast<uint8_t*>(rbx_ctx));
    uint64_t arg_rdx = ld8(reinterpret_cast<uint8_t*>(obj) + 0x170);
    sub_e86b370(base(st) + FRAME_SETUNIFORM_130, arg_rdx, arg_r8);
    W8(st, FRAME_OWNER_1A8, rbx_ctx);
    release_block(reinterpret_cast<void*>(R8(st, FRAME_TEMP_200 + 8))); // 0x6678687..0x66786ba

    // 0x66786c0..0x66786e2: vec3 view {xmm6.xy, xmm7, elem[0x44]*0.45f}.
    float pulse = ld4f(r15 + EDITOR_ELEMENT_SCALE) * PULSE_SCALE;
    uint64_t lo6 = 0;
    std::memcpy(&lo6, &st.xmm6, 8);
    W8(st, FRAME_TEMP_200, lo6);
    float x7 = 0.0f;
    std::memcpy(&x7, &st.xmm7, 4);
    st4f(base(st) + FRAME_TEMP_200 + 8, x7);
    st4f(base(st) + FRAME_TEMP_200 + 0xC, pulse);
    W8(st, FRAME_VIEW_3A0, 1);
    W8(st, FRAME_VIEW_3A0 + 8, reinterpret_cast<uint64_t>(base(st) + FRAME_TEMP_200));

    // 0x66786f4..0x6678789: first material lookup (key at [0x129F8BD8]).
    uint64_t arr = R8(st, FRAME_MAP_PTR_160);
    uint16_t len = R2(st, FRAME_MAP_LEN_16A);
    uint64_t byteLen = static_cast<uint64_t>(len) << 4;
    uint64_t r8 = arr;
    bool notfound = false;
    if (len != 0) {
        uint64_t key1 = ld8(image_base() + VISITOR_KEY1_RVA);
        r8 = 0;
        for (;;) {
            uint64_t entry = ld8(reinterpret_cast<uint8_t*>(arr) + r8);
            if (ld8(reinterpret_cast<uint8_t*>(entry) + VISITOR_KEY_BD8) == key1) {
                r8 += arr; // 0x6678739
                break;
            }
            r8 += 0x10;
            if (byteLen == r8) { len = 1; notfound = true; break; } // 0x6678733
        }
    }
    if (!notfound) {
        // 0x667873c..0x6678776
        uint64_t end = arr + byteLen;
        if (r8 < end) {
            W2(st, FRAME_MATRIX_PTR_430, static_cast<uint16_t>((static_cast<uint32_t>(r8 - arr)) >> 4));
            W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
            sub_5679db0(base(st) + FRAME_SETUNIFORM_130,
                        base(st) + FRAME_MATRIX_PTR_430,
                        base(st) + FRAME_VIEW_3A0); // 0x6678770
            arr = R8(st, FRAME_MAP_PTR_160);
            len = R2(st, FRAME_MAP_LEN_16A);
            byteLen = static_cast<uint64_t>(len) << 4;
        }
    }

    // 0x6678789..0x667882e: vec4 view {[rdi].xy, [rdi+8], 1.0f} + second lookup
    // (key at [0x129F8BE8]).
    uint64_t q = ld8(rdi);
    W8(st, FRAME_TEMP_200, q);
    st4f(base(st) + FRAME_TEMP_200 + 8, ld4f(rdi + 8));
    st4f(base(st) + FRAME_TEMP_200 + 0xC, 1.0f);
    W8(st, FRAME_VIEW_3A0, 1);
    W8(st, FRAME_VIEW_3A0 + 8, reinterpret_cast<uint64_t>(base(st) + FRAME_TEMP_200));
    r8 = arr;
    if (len != 0) {
        uint64_t key2 = ld8(image_base() + VISITOR_KEY2_RVA);
        uint64_t r9 = byteLen;
        for (;;) {
            uint64_t entry = ld8(reinterpret_cast<uint8_t*>(r8));
            if (ld8(reinterpret_cast<uint8_t*>(entry) + VISITOR_KEY_BD8) == key2) {
                uint64_t end = arr + byteLen; // 0x66787f5..0x66787f8
                if (r8 < end) {
                    W2(st, FRAME_MATRIX_PTR_430,
                       static_cast<uint16_t>((static_cast<uint32_t>(r8 - arr)) >> 4));
                    W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
                    sub_5679db0(base(st) + FRAME_SETUNIFORM_130,
                                base(st) + FRAME_MATRIX_PTR_430,
                                base(st) + FRAME_VIEW_3A0); // 0x6678828
                }
                break;
            }
            r8 += 0x10;
            r9 -= 0x10;
            if (r9 == 0) break; // 0x66787f3  jmp 0x667882E
        }
    }

    // 0x667882e..0x6678864: copy the element matrix into the frame variant and
    // mark it inline-owned (tag 0).
    W16(st, FRAME_MATRIX_PTR_430, ld16(r15 + 0x00));
    W16(st, FRAME_MATRIX_PTR_430 + 0x10, ld16(r15 + 0x10));
    W16(st, FRAME_MATRIX_PTR_430 + 0x20, ld16(r15 + 0x20));
    W16(st, FRAME_MATRIX_PTR_430 + 0x30, ld16(r15 + 0x30));
    W1(st, FRAME_MATRIX_TAG_470, 0);

    // 0x6678864..0x667893c: payload gate and the two material-instance calls.
    if (ld1(rdi + 0x108) == 0) {
        st.next_rva = 0x667D192; // 0x667886b  je 0x667D192
        return;
    }
    uint32_t eax = ld4(r15 + EDITOR_ELEMENT_ID);
    uint64_t rdx_ctx = ld8(rsi); // 0x6678875
    bool explicit_path = (eax != 0)
                      && (ld1(rdi + 0xD8) == 1)
                      && (eax < ld4(rdi + 0xD4));
    if (!explicit_path) {
        // 0x66788b9..0x66788ca
        sub_66a6190(base(st) + FRAME_VIEW_3A0,
                    reinterpret_cast<void*>(rdx_ctx),
                    reinterpret_cast<void*>(R8(st, -0x30)));
    } else {
        // 0x667888d..0x6678936
        uint64_t b8 = ld8(rdi + 0xB8);
        uint32_t count = ld4(reinterpret_cast<uint8_t*>(b8) + 4);
        W16(st, FRAME_SP_A0, zero128());
        uint64_t ctrl1 = ld8(rdi + 0x100);
        if (ctrl1 != 0) inc_ref(reinterpret_cast<void*>(ctrl1)); // 0x66788ab
        W8(st, FRAME_SP_A0, ld8(rdi + 0xF8));
        W8(st, FRAME_SP_A0 + 8, ctrl1);
        uint64_t pair = ld8(rdi + 0xE0);
        W16(st, FRAME_SP_M20, zero128());
        uint64_t ctrl2 = ld8(reinterpret_cast<uint8_t*>(pair) + 8);
        if (ctrl2 != 0) inc_ref(reinterpret_cast<void*>(ctrl2)); // 0x66788f9
        uint64_t obj2 = ld8(reinterpret_cast<uint8_t*>(pair));
        W8(st, FRAME_SP_M20, obj2);
        W8(st, FRAME_SP_M20 + 8, ctrl2);
        sub_66b2730(base(st) + FRAME_VIEW_3A0,
                    reinterpret_cast<void*>(rdx_ctx),
                    base(st) + FRAME_SP_M20,
                    base(st) + FRAME_SP_A0,
                    static_cast<uint64_t>(count),
                    static_cast<uint64_t>(eax),
                    0); // 0x6678936
    }

    // 0x667893c..0x66789ec: stage the render group record at [rbp+0x214].
    st.r14 = ld2(rdi + 0x1EC); // 0x667893c  mov r14w,[rdi+0x1EC]
    std::memcpy(rbp + 0x204, &st.xmm11, 8); // 0x6678944
    float x10 = 0.0f;
    std::memcpy(&x10, &st.xmm10, 4);
    st4f(rbp + 0x20C, x10);                 // 0x667894c
    W4(st, FRAME_RECORD_214 + 0x00, 2);
    W1(st, FRAME_RECORD_214 + 0x04, 7);
    W4(st, FRAME_RECORD_214 + 0x08, 0);
    W2(st, FRAME_RECORD_214 + 0x0C, 1);
    W1(st, FRAME_RECORD_214 + 0x0E, 5);
    W4(st, FRAME_RECORD_214 + 0x10, 0);
    W1(st, FRAME_RECORD_214 + 0x14, 1);
    W16(st, FRAME_RECORD_214 + 0x18, zero128());
    W4(st, FRAME_RECORD_214 + 0x28, 0xFFFFFFE0u);
    W8(st, FRAME_RECORD_214 + 0x2C, 0);
    W1(st, FRAME_RECORD_214 + 0x34, 8);
    W8(st, FRAME_RECORD_214 + 0x38, 0);
    W4(st, FRAME_RECORD_214 + 0x40, 0);
    W1(st, FRAME_RECORD_214 + 0x44, 8);
    W8(st, FRAME_RECORD_214 + 0x4E, 0);
    W8(st, FRAME_RECORD_214 + 0x48, 0);
    W1(st, FRAME_RECORD_214 + 0x56, 0xFF);
    W8(st, FRAME_RECORD_214 + 0x5C, R8(st, FRAME_TYPE_128));
    // 0x66789fa..0x6678a0d: copy the 0x78-byte MoveStruct into the record.
    sub_e869ff0(base(st) + FRAME_RECORD_MOVE_278, base(st) + FRAME_SETUNIFORM_130);
    W8(st, FRAME_RECORD_214 + 0xDC, R8(st, FRAME_OWNER_1A8));
    W8(st, FRAME_OWNER_1A8, 0);
    W1(st, FRAME_RECORD_214 + 0x124, 0xFF);

    // 0x6678a2e..0x6678ac1: move the staged matrix depending on tag byte 0x470.
    uint8_t tag = R1(st, FRAME_MATRIX_TAG_470);
    uint32_t selector = tag;
    if (selector <= 1) {
        if (selector == 0) {
            // 0x6678a41..0x6678a7b: 4x16-byte inline copy.
            W16(st, FRAME_RECORD_PAYLOAD + 0x00, R16(st, FRAME_MATRIX_PTR_430));
            W16(st, FRAME_RECORD_PAYLOAD + 0x10, R16(st, FRAME_MATRIX_PTR_430 + 0x10));
            W16(st, FRAME_RECORD_PAYLOAD + 0x20, R16(st, FRAME_MATRIX_PTR_430 + 0x20));
            W16(st, FRAME_RECORD_PAYLOAD + 0x30, R16(st, FRAME_MATRIX_PTR_430 + 0x30));
        } else {
            // 0x6678a92..0x6678aba: move out the external buffer and clear it.
            uint64_t rcx = R8(st, FRAME_MATRIX_END_440);
            W8(st, FRAME_MATRIX_END_440, 0);
            __m128 v = R16(st, FRAME_MATRIX_PTR_430);
            W16(st, FRAME_MATRIX_PTR_430, zero128());
            W16(st, FRAME_RECORD_PAYLOAD, v);
            W8(st, FRAME_RECORD_PAYLOAD + 0x10, rcx);
        }
        W1(st, FRAME_RECORD_TAG, tag); // 0x6678ac1  mov [rbp+0x338],al
    } else if (selector == 2) {
        // 0x6678a82..0x6678a90
        W8(st, FRAME_RECORD_PAYLOAD, R8(st, FRAME_MATRIX_PTR_430));
        W1(st, FRAME_RECORD_TAG, tag);
    }

    // 0x6678ac7 is the first instruction of the next chunk; the record builder
    // continues there (default selector > 2 also lands here).
    st.next_rva = 0x6678AC7; // first instruction of the next chunk
}

} // namespace native

// Registry entry for this chunk's entry point (the assembled function
// sub_66742f0 registers its public entry; chunk entries are internal steps).
LIFT_FN(sub_66783ea, "sub_66783ea", 0x66783EA, native::sub_66783ea, nullptr);
