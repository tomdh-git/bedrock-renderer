// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// CHUNK 0x6679445..0x667a35c

#include "client/features/render/native/framebuilder/sub_66742f0_chunk7.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Internal basic-block entries of this chunk (defined below in address order).
void sub_6679b17(Sub66742f0_C07_State& st);
void sub_6679c65(Sub66742f0_C07_State& st);
void sub_667a128(Sub66742f0_C07_State& st);
void sub_667a26d(Sub66742f0_C07_State& st);

// Verbatim calls and boundary instructions of 0x6679445..0x667a35c.
#if 0
0x6679445  mov rcx,[rbp+0x3F0]
0x6679488  call 0x67D2F80
0x6679495  call 0x66A6470
0x66794bf  call qword ptr [0xF99FFA0]
0x66794d6  call qword ptr [0xF99FFA0]
0x667951c  call qword ptr [0xF99FFA0]
0x6679533  call qword ptr [0xF99FFA0]
0x667957f  call 0xE935700
0x66795cb  call qword ptr [0xF99FFA0]
0x66795e2  call qword ptr [0xF99FFA0]
0x6679629  call 0xE86B370
0x6679654  call qword ptr [0xF99FFA0]
0x667966d  call qword ptr [0xF99FFA0]
0x66796fc  call 0x5679DB0
0x66797a4  call 0x5679DB0
0x66797b9  call 0xAA6580
0x66797cb  call 0xAA6580
0x6679815  call 0x66A6190
0x66798ca  call 0xE869FF0
0x6679a2b  call 0x67D4020
0x6679a38  call 0x66A65B0
0x6679a61  call qword ptr [0xF99FFA0]
0x6679a77  call qword ptr [0xF99FFA0]
0x6679ab9  call qword ptr [0xF99FFA0]
0x6679acf  call qword ptr [0xF99FFA0]
0x6679b60  call 0x67D2F80
0x6679b70  call 0x66A6470
0x6679b9c  call qword ptr [0xF99FFA0]
0x6679bb5  call qword ptr [0xF99FFA0]
0x6679bfb  call qword ptr [0xF99FFA0]
0x6679c14  call qword ptr [0xF99FFA0]
0x6679c60  call 0xE935700
0x6679cd5  call qword ptr [0xF99FFA0]
0x6679cee  call qword ptr [0xF99FFA0]
0x6679d35  call 0xE86B370
0x6679d5f  call qword ptr [0xF99FFA0]
0x6679d77  call qword ptr [0xF99FFA0]
0x6679e1c  call 0x5679DB0
0x6679ec4  call 0x5679DB0
0x6679f14  call 0x66A6190
0x6679ffe  call 0xE869FF0
0x667a171  call 0x67D2F80
0x667a17e  call 0x66A6470
0x667a1a8  call qword ptr [0xF99FFA0]
0x667a1bf  call qword ptr [0xF99FFA0]
0x667a205  call qword ptr [0xF99FFA0]
0x667a21c  call qword ptr [0xF99FFA0]
0x667a268  call 0xE935700
0x667a2b4  call qword ptr [0xF99FFA0]
0x667a2cb  call qword ptr [0xF99FFA0]
0x667a312  call 0xE86B370
0x667a33d  call qword ptr [0xF99FFA0]
0x667a356  call qword ptr [0xF99FFA0]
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

inline uint8_t* base(Sub66742f0_C07_State& s) { return s.frame; }
inline uint8_t* ctx(Sub66742f0_C07_State& s)  { return reinterpret_cast<uint8_t*>(s.rsi); }
inline uint8_t* pay(Sub66742f0_C07_State& s)  { return reinterpret_cast<uint8_t*>(s.rdi); }

inline uint8_t  R1(Sub66742f0_C07_State& s, int32_t o) { return ld1(base(s) + o); }
inline uint16_t R2(Sub66742f0_C07_State& s, int32_t o) { return ld2(base(s) + o); }
inline uint32_t R4(Sub66742f0_C07_State& s, int32_t o) { return ld4(base(s) + o); }
inline uint64_t R8(Sub66742f0_C07_State& s, int32_t o) { return ld8(base(s) + o); }
inline __m128   R16(Sub66742f0_C07_State& s, int32_t o) { return ld16(base(s) + o); }
inline void W1(Sub66742f0_C07_State& s, int32_t o, uint8_t v)  { st1(base(s) + o, v); }
inline void W2(Sub66742f0_C07_State& s, int32_t o, uint16_t v) { st2(base(s) + o, v); }
inline void W4(Sub66742f0_C07_State& s, int32_t o, uint32_t v) { st4(base(s) + o, v); }
inline void W8(Sub66742f0_C07_State& s, int32_t o, uint64_t v) { st8(base(s) + o, v); }
inline void W16(Sub66742f0_C07_State& s, int32_t o, __m128 v)  { st16(base(s) + o, v); }

inline __m128 zero128() { __m128 z; std::memset(&z, 0, sizeof(z)); return z; }

inline float low_float(__m128 v) {
    float f; std::memcpy(&f, &v, 4); return f;
}
inline uint64_t low_qword(__m128 v) {
    uint64_t q; std::memcpy(&q, &v, 8); return q;
}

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
// [object+0xC]; if that reaches 0 release the block.
inline void release_block(void* object) {
    if (!object) return;
    auto* strong = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(object) + 8);
    if (strong->fetch_sub(1, std::memory_order_seq_cst) != 1) return;
    call_vslot(object, 0); // 0x66794bf / 0x667951c / 0x66795cb / 0x6679654
    auto* weak = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(object) + 0xC);
    if (weak->fetch_sub(1, std::memory_order_seq_cst) != 1) return;
    call_vslot(object, 1); // 0x66794d6 / 0x6679533 / 0x66795e2 / 0x667966d
}

inline uint8_t* image_base() {
    return reinterpret_cast<uint8_t*>(RewriteRegistry::imageBase());
}

// 0x6679584..0x66795ff, 0x6679c8c..0x6679d0b, 0x667a26d..0x667a2e8:
// copy the shared_ptr at [rbp+src_off] to [rbp+0x200].  The control block is
// add-ref'd before the old [rbp+0x208] is read and released.
inline void sp_copy(Sub66742f0_C07_State& st, int32_t src_off) {
    uint8_t* rbp = base(st);
    uint64_t src = R8(st, src_off);
    W16(st, FRAME_TEMP_200, zero128());
    uint64_t ctrl = ld8(reinterpret_cast<uint8_t*>(src) + 8);
    if (ctrl != 0) {
        inc_ref(reinterpret_cast<void*>(ctrl));
        uint64_t old = R8(st, FRAME_TEMP_200 + 8);
        W16(st, FRAME_TEMP_200, ld16(reinterpret_cast<void*>(src)));
        if (old != 0) release_block(reinterpret_cast<void*>(old));
    } else {
        W8(st, FRAME_TEMP_200, ld8(reinterpret_cast<void*>(src)));
        W8(st, FRAME_TEMP_200 + 8, 0);
    }
    (void)rbp;
}

// Material-map search shared by the four uniform setters.  map/count come from
// [rbp+0x160]/[rbp+0x16A]; entries are 0x10 bytes, each pointing at an object
// whose key lives at +0x28.  Returns the absolute entry address in out.
// 0x66796a6..0x66796c9, 0x6679753..0x6679775,
// 0x6679dc6..0x6679de9, 0x6679e73..0x6679e95.
inline bool map_find(uint8_t* map, uint16_t count, uint32_t key_rva, uint64_t& out) {
    if (count == 0) return false;
    uint64_t key = ld8(image_base() + key_rva);
    uint64_t off = 0;
    uint64_t len = static_cast<uint64_t>(count) << 4;
    for (;;) {
        uint64_t entry = ld8(map + off);
        if (ld8(reinterpret_cast<uint8_t*>(entry) + MATERIAL_KEY) == key) {
            out = reinterpret_cast<uint64_t>(map) + off;
            return true;
        }
        off += MATERIAL_ENTRY_STRIDE;
        if (off == len) return false;
    }
}

// Free the matrix buffer left at [rbp+0x430] when tag [rbp+0x470] == 1.
// Returns true when the original leaves the chunk for 0x667D178; rcx/rdx then
// hold the header gap and the byte size, as the original does at the jump.
// 0x667953b..0x6679584, 0x6679c1c..0x6679c65, 0x667a224..0x667a26d.
inline bool matrix_free(Sub66742f0_C07_State& st) {
    if (R1(st, FRAME_MATRIX_TAG_470) != 1) return false;
    uint64_t rcx = R8(st, FRAME_MATRIX_PTR_430);
    if (rcx == 0) return false;
    uint64_t rdx = R8(st, FRAME_MATRIX_END_440) - rcx;
    if (rdx < 0x1000) {
        sub_e935700(reinterpret_cast<void*>(rcx));
        return false;
    }
    uint64_t rax = ld8(reinterpret_cast<uint8_t*>(rcx) - 8);
    uint64_t gap = (rcx - 8) - rax;
    if (gap >= 0x20) {
        st.rcx = gap;
        st.rdx = rdx;
        st.next_rva = 0x667D178;
        return true;
    }
    sub_e935700(reinterpret_cast<void*>(rax));
    return false;
}

} // namespace

// ===========================================================================
// 0x6679445..0x667949a -- material entry 1: build descriptor 1, dispatch it,
// then construct the visitor scratch block.
// ===========================================================================
void sub_6679445(Sub66742f0_C07_State& st) {
    uint8_t* rbp = base(st);
    // 0x6679445..0x6679488
    W8(st, FRAME_CALLDESC_390, R8(st, FRAME_DESC_3F0));
    W16(st, FRAME_CALLDESC_380, R16(st, FRAME_DESC_3E0));
    W2(st, FRAME_CALLDESC_398, static_cast<uint16_t>(st.r12));
    uint64_t rcx = 0x9D0 + ld8(reinterpret_cast<uint8_t*>(st.rsi) + 0x10);
    sub_67d2f80(reinterpret_cast<void*>(rcx),
                rbp + FRAME_CALLDESC_398,
                st.r8, st.r9, st.r11, st.r10, st.rax);
    // 0x6679495
    sub_66a6470(rbp + FRAME_TEMP_200);
    // 0x667949a..0x66794dc: destroy the incoming variant when it owns tag 3.
    if (R1(st, FRAME_OPT_TAG_3D8) == 3) {
        uint64_t ctrl = R8(st, FRAME_OPT_CTRL_3D0);
        if (ctrl != 0) release_block(reinterpret_cast<void*>(ctrl));
    }
    // 0x66794dc..0x667953b: release the element array (r12/r13/r15 only).
    uint64_t r12e = R8(st, FRAME_VIEW_3A0 + 8);
    if (r12e != 0) {
        uint64_t r13e = R8(st, FRAME_VIEW_3A0 + 0x10);
        while (r12e != r13e) {
            if (ld1(reinterpret_cast<uint8_t*>(r12e) + ELEMENT_TAG) == 2) {
                uint64_t r15e = ld8(reinterpret_cast<uint8_t*>(r12e) + ELEMENT_CTRL);
                if (r15e != 0) release_block(reinterpret_cast<void*>(r15e));
            }
            r12e += ELEMENT_STRIDE;
        }
    }
    // 0x667953b..0x6679584: release the matrix storage.
    if (matrix_free(st)) return;
    sub_6679584(st);
}

// ===========================================================================
// 0x6679584..0x6679673 -- shared material setup: copy the shared_ptr at
// [rbp+0x118] into [rbp+0x200], resolve the visitor target at [rbp+0x128] and
// bind the material owner at 0x130.
// ===========================================================================
void sub_6679584(Sub66742f0_C07_State& st) {
    uint8_t* rbp = base(st);
    uint64_t r12 = ld8(reinterpret_cast<uint8_t*>(st.rsi)); // [rsi]
    // 0x6679584..0x66795ff
    sp_copy(st, FRAME_SHARED_118);
    // 0x66795ff..0x6679673
    uint64_t obj = R8(st, FRAME_TEMP_200);
    obj = ld8(reinterpret_cast<uint8_t*>(obj) + 0x18);
    obj = ld8(reinterpret_cast<uint8_t*>(obj));
    W8(st, FRAME_TYPE_128, obj);
    uint64_t arg8 = ld8(reinterpret_cast<uint8_t*>(r12));
    uint64_t argdx = ld8(reinterpret_cast<uint8_t*>(obj) + 0x170);
    sub_e86b370(rbp + FRAME_SETUNIFORM_130, argdx, arg8);
    W8(st, FRAME_OWNER_1A8, r12);
    uint64_t old = R8(st, FRAME_TEMP_200 + 8);
    if (old != 0) release_block(reinterpret_cast<void*>(old));

    // 0x6679673..0x6679715: first uniform vector (copied XMM6) and lookup.
    W16(st, FRAME_TEMP_200, st.xmm6);
    W8(st, FRAME_VIEW_3A0, 1);
    W8(st, FRAME_VIEW_3A0 + 8, st.r14);
    uint8_t* map = reinterpret_cast<uint8_t*>(R8(st, FRAME_MAP_PTR_160));
    uint16_t count = R2(st, FRAME_MAP_LEN_16A);
    uint64_t found = 0;
    if (map_find(map, count, UNIFORM_KEY1_RVA, found)) {
        // 0x66796cc..0x6679701
        uint64_t end = reinterpret_cast<uint64_t>(map)
                     + (static_cast<uint64_t>(count) << 4);
        if (found < end) {
            W2(st, FRAME_MATRIX_PTR_430,
               static_cast<uint16_t>((static_cast<uint32_t>(found - reinterpret_cast<uint64_t>(map))) >> 4));
            W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
            sub_5679db0(rbp + FRAME_SETUNIFORM_130,
                        rbp + FRAME_MATRIX_PTR_430,
                        rbp + FRAME_VIEW_3A0);
        }
        // 0x6679702..0x6679712
        map = reinterpret_cast<uint8_t*>(R8(st, FRAME_MAP_PTR_160));
        count = R2(st, FRAME_MAP_LEN_16A);
    }

    // 0x6679715..0x66797aa: second uniform vector
    // {double [rdi+0x18], float [rdi+0x20], 1.0f} and lookup.
    W8(st, FRAME_TEMP_200, ld8(pay(st) + 0x18));
    st4f(rbp + FRAME_TEMP_200 + 8, ld4f(pay(st) + 0x20));
    st4f(rbp + FRAME_TEMP_200 + 0xC, 1.0f);
    W8(st, FRAME_VIEW_3A0, 1);
    W8(st, FRAME_VIEW_3A0 + 8, st.r14);
    if (count != 0) {
        uint64_t key2 = ld8(image_base() + UNIFORM_KEY2_RVA);
        uint64_t cur = reinterpret_cast<uint64_t>(map);
        uint64_t remain = static_cast<uint64_t>(count) << 4;
        for (;;) {
            uint64_t entry = ld8(reinterpret_cast<uint8_t*>(cur));
            if (ld8(reinterpret_cast<uint8_t*>(entry) + MATERIAL_KEY) == key2) {
                // 0x6679775..0x66797a9
                uint64_t end = reinterpret_cast<uint64_t>(map)
                             + (static_cast<uint64_t>(count) << 4);
                if (cur < end) {
                    W2(st, FRAME_MATRIX_PTR_430,
                       static_cast<uint16_t>((static_cast<uint32_t>(cur - reinterpret_cast<uint64_t>(map))) >> 4));
                    W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
                    sub_5679db0(rbp + FRAME_SETUNIFORM_130,
                                rbp + FRAME_MATRIX_PTR_430,
                                rbp + FRAME_VIEW_3A0);
                }
                break;
            }
            cur += MATERIAL_ENTRY_STRIDE;
            remain -= 0x10;
            if (remain == 0) break; // 0x6679771 jne; 0x6679773 jmp
        }
    }

    // 0x66797aa..0x66797cb: two mat4 products.
    sub_aa6580(rbp + FRAME_MAT_60, rbp + FRAME_MAT_A0, pay(st) + 0x24);
    sub_aa6580(rbp + FRAME_VEC_20, rbp + FRAME_MAT_60, rbp + FRAME_MAT_M20);
    // 0x66797d1..0x6679808
    st.xmm6 = R16(st, FRAME_VEC_20);
    st.xmm7 = R16(st, FRAME_VEC_20 + 0x10);
    st.xmm8 = R16(st, FRAME_VEC_20 + 0x20);
    st.xmm9 = R16(st, FRAME_VEC_20 + 0x30);
    W16(st, FRAME_MATRIX_PTR_430, st.xmm6);
    W16(st, FRAME_MATRIX_END_440, st.xmm7);
    W16(st, FRAME_MATRIX_END_440 + 0x10, st.xmm8);
    W16(st, FRAME_MATRIX_END_440 + 0x20, st.xmm9);
    W1(st, FRAME_MATRIX_TAG_470, 0);
    // 0x6679808..0x6679815
    sub_66a6190(rbp + FRAME_VIEW_3A0,
                reinterpret_cast<void*>(ld8(reinterpret_cast<uint8_t*>(st.rsi))),
                reinterpret_cast<void*>(st.rbx));

    // 0x667981b..0x66799ee: stage record 1 at [rbp+0x204].
    uint16_t di = ld2(pay(st) + 0xD0);
    st.rdi = (st.rdi & ~static_cast<uint64_t>(0xFFFF)) | static_cast<uint64_t>(di);
    W4(st, FRAME_RECORD_204 + 0x00, 0);
    W1(st, FRAME_RECORD_204 + 0x04, 7);
    W4(st, FRAME_RECORD_204 + 0x08, 0);
    W2(st, FRAME_RECORD_204 + 0x0C, 0x101);
    W1(st, FRAME_RECORD_204 + 0x0E, 2);
    W4(st, FRAME_RECORD_204 + 0x10, 0);
    W1(st, FRAME_RECORD_204 + 0x14, 1);
    __m128 xmm10 = zero128();
    st.xmm10 = xmm10;
    W16(st, FRAME_RECORD_204 + 0x18, xmm10);
    W16(st, FRAME_RECORD_204 + 0x24, xmm10);
    W1(st, FRAME_RECORD_204 + 0x34, 8);
    W8(st, FRAME_RECORD_204 + 0x38, 0);
    W4(st, FRAME_RECORD_204 + 0x40, 0);
    W1(st, FRAME_RECORD_204 + 0x44, 8);
    W8(st, FRAME_RECORD_204 + 0x48, 0);
    W8(st, FRAME_RECORD_204 + 0x4E, 0);
    W1(st, FRAME_RECORD_204 + 0x56, 0xFF);
    W8(st, FRAME_RECORD_204 + 0x5C, R8(st, FRAME_TYPE_128));
    sub_e869ff0(rbp + FRAME_RECORD_204 + 0x64, rbp + FRAME_SETUNIFORM_130);
    W8(st, FRAME_RECORD_204 + 0xDC, R8(st, FRAME_OWNER_1A8));
    W8(st, FRAME_OWNER_1A8, 0);
    W16(st, FRAME_RECORD_204 + 0xE4, st.xmm6);
    W16(st, FRAME_RECORD_204 + 0xF4, st.xmm7);
    W16(st, FRAME_RECORD_204 + 0x104, st.xmm8);
    W16(st, FRAME_RECORD_204 + 0x114, st.xmm9);
    W1(st, FRAME_RECORD_204 + 0x124, 0);
    __m128 save3b0 = R16(st, FRAME_VIEW_3A0 + 0x10);
    W16(st, FRAME_RECORD_204 + 0x12C, R16(st, FRAME_VIEW_3A0));
    W8(st, FRAME_VIEW_3A0 + 8, 0);
    W16(st, FRAME_VIEW_3A0 + 0x10, xmm10);
    W16(st, FRAME_RECORD_204 + 0x13C, save3b0);
    W8(st, FRAME_RECORD_204 + 0x14C, R8(st, FRAME_VIEW_3A0 + 0x20));
    W1(st, FRAME_RECORD_TAG_368, 0xFF);

    // 0x667996e..0x66799ee: copy the variant payload according to tag 0x3D8.
    uint8_t tag = R1(st, FRAME_OPT_TAG_3D8);
    st.rcx = tag;
    if (tag <= 3) {
        if (tag == 1) {
            // 0x6679992..0x66799a0
            W8(st, FRAME_CALLDESC_358, R8(st, FRAME_OPT_3C8));
        } else if (tag == 2) {
            // 0x66799a2..0x66799b0
            W16(st, FRAME_CALLDESC_358, R16(st, FRAME_OPT_3C8));
        } else if (tag == 3) {
            // 0x66799b2..0x66799e1
            W16(st, FRAME_CALLDESC_358, zero128());
            uint64_t ctrl = R8(st, FRAME_OPT_CTRL_3D0);
            if (ctrl != 0) {
                inc_ref(reinterpret_cast<void*>(ctrl));
                ctrl = R8(st, FRAME_OPT_CTRL_3D0);
            }
            W8(st, FRAME_CALLDESC_358, R8(st, FRAME_OPT_3C8));
            W8(st, FRAME_CALLDESC_360, ctrl);
        }
        // 0x66799e8
        W1(st, FRAME_RECORD_TAG_368, tag);
    }

    // 0x66799ee..0x6679a3d: descriptor 2 and second visitor call.
    W8(st, FRAME_CALLDESC_380, R8(st, FRAME_DESC_3F0));
    W16(st, FRAME_CALLDESC_370, R16(st, FRAME_DESC_3E0));
    W2(st, FRAME_CALLDESC_388, static_cast<uint16_t>(st.rdi));
    uint64_t rcx = 0x9D0 + ld8(reinterpret_cast<uint8_t*>(st.rsi) + 0x10);
    sub_67d4020(reinterpret_cast<void*>(rcx),
                rbp + FRAME_CALLDESC_388,
                st.r8, st.r9,
                reinterpret_cast<uint64_t>(rbp + FRAME_RECORD_204 + 0x5C),
                reinterpret_cast<uint64_t>(rbp + FRAME_RECORD_204));
    sub_66a65b0(rbp + FRAME_TEMP_200);

    // 0x6679a7d..0x6679ad7: release the element array via RDI/RSI/RBX.
    uint64_t rdi_e = R8(st, FRAME_VIEW_3A0 + 8);
    st.rdi = rdi_e;
    if (rdi_e != 0) {
        uint64_t rbx_e = R8(st, FRAME_VIEW_3A0 + 0x10);
        st.rbx = rbx_e;
        while (rdi_e != rbx_e) {
            if (ld1(reinterpret_cast<uint8_t*>(rdi_e) + ELEMENT_TAG) == 2) {
                uint64_t rsi_e = ld8(reinterpret_cast<uint8_t*>(rdi_e) + ELEMENT_CTRL);
                st.rsi = rsi_e;
                if (rsi_e != 0) release_block(reinterpret_cast<void*>(rsi_e));
            }
            rdi_e += ELEMENT_STRIDE;
        }
        st.rdi = rdi_e;
    }

    // 0x6679ad7..0x6679b00
    if (R1(st, FRAME_MATRIX_TAG_470) == 1) {
        uint64_t mptr = R8(st, FRAME_MATRIX_PTR_430);
        if (mptr != 0) {
            st.rcx = mptr;
            st.rdx = R8(st, FRAME_MATRIX_END_440);
            st.next_rva = 0x667BF70;
            return;
        }
    }
    st.next_rva = 0x667BF9D;
}

// ===========================================================================
// 0x6679b00..0x6679b17 -- material entry 2 prefix: variant object/control
// header.  RAX still carries the value whose low byte becomes [rbp+0x378].
// ===========================================================================
void sub_6679b00(Sub66742f0_C07_State& st) {
    st.rcx = 0; // 0x6679b00  xor ecx,ecx
    uint64_t rdx = R8(st, FRAME_OPT_3C8);
    W8(st, FRAME_CALLDESC_368, rdx);
    W8(st, FRAME_CALLDESC_370, st.rcx);
    sub_6679b17(st);
}

// ===========================================================================
// 0x6679b17..0x6679bbb -- material entry 2 descriptor and visitor scratch.
// ===========================================================================
void sub_6679b17(Sub66742f0_C07_State& st) {
    uint8_t* rbp = base(st);
    // 0x6679b17..0x6679b60
    W1(st, FRAME_RECORD2_TAG_378, static_cast<uint8_t>(st.rax));
    W8(st, FRAME_CALLDESC_390, R8(st, FRAME_DESC_3F0));
    W16(st, FRAME_CALLDESC_380, R16(st, FRAME_DESC_3E0));
    W2(st, FRAME_CALLDESC_398, static_cast<uint16_t>(st.r12));
    uint64_t rcx = 0x9D0 + ld8(reinterpret_cast<uint8_t*>(st.rsi) + 0x10);
    sub_67d2f80(reinterpret_cast<void*>(rcx),
                rbp + FRAME_CALLDESC_398,
                st.r8, st.r9, st.r14, st.r10, st.r11);
    // 0x6679b66..0x6679b70
    st.r15 = reinterpret_cast<uint64_t>(rbp + FRAME_TEMP_200);
    sub_66a6470(rbp + FRAME_TEMP_200);
    // 0x6679b75..0x6679bbb
    if (R1(st, FRAME_OPT_TAG_3D8) == 3) {
        uint64_t ctrl = R8(st, FRAME_OPT_CTRL_3D0);
        st.r12 = ctrl;
        if (ctrl != 0) release_block(reinterpret_cast<void*>(ctrl));
    }
    // 0x6679bbb..0x6679c1c
    uint64_t cur = R8(st, FRAME_VIEW_3A0 + 8);
    st.r13 = cur;
    if (cur != 0) {
        uint64_t end = R8(st, FRAME_VIEW_3A0 + 0x10);
        while (cur != end) {
            if (ld1(reinterpret_cast<uint8_t*>(cur) + ELEMENT_TAG) == 2) {
                uint64_t ctrl = ld8(reinterpret_cast<uint8_t*>(cur) + ELEMENT_CTRL);
                st.r12 = ctrl;
                if (ctrl != 0) release_block(reinterpret_cast<void*>(ctrl));
            }
            cur += ELEMENT_STRIDE;
        }
        st.r13 = cur;
        st.r14 = end;
    }
    // 0x6679c1c..0x6679c65
    if (matrix_free(st)) return;
    sub_6679c65(st);
}

// ===========================================================================
// 0x6679c65..0x6679f1a -- material 2: payload gate, owner rebind, two uniform
// vectors, two mat4 products and the visitor call.
// ===========================================================================
void sub_6679c65(Sub66742f0_C07_State& st) {
    uint8_t* rbp = base(st);
    // 0x6679c65..0x6679c8c
    if (ld1(pay(st) + 0x122) != 1) {
        st.next_rva = 0x667B440;
        return;
    }
    if (ld1(pay(st) + 0x74) == 0) {
        st.xmm8 = _mm_load_ss(reinterpret_cast<const float*>(image_base() + FLOAT_EF40D30_RVA));
    } else {
        st.xmm8 = _mm_load_ss(reinterpret_cast<const float*>(image_base() + FLOAT_EEE7C00_RVA));
    }

    // 0x6679c8c..0x6679d7d
    uint64_t r13 = ld8(reinterpret_cast<uint8_t*>(st.rsi)); // [rsi]
    sp_copy(st, FRAME_SHARED_118);
    uint64_t obj = R8(st, FRAME_TEMP_200);
    obj = ld8(reinterpret_cast<uint8_t*>(obj) + 0x18);
    obj = ld8(reinterpret_cast<uint8_t*>(obj));
    W8(st, FRAME_TYPE_128, obj);
    uint64_t arg8 = ld8(reinterpret_cast<uint8_t*>(r13));
    uint64_t argdx = ld8(reinterpret_cast<uint8_t*>(obj) + 0x170);
    sub_e86b370(rbp + FRAME_SETUNIFORM_130, argdx, arg8);
    W8(st, FRAME_OWNER_1A8, r13);
    uint64_t old = R8(st, FRAME_TEMP_200 + 8);
    st.r13 = old;
    if (old != 0) release_block(reinterpret_cast<void*>(old));

    // 0x6679d7d..0x6679e35: vector {XMM13.xy, [rbp-0x30].x, XMM8.x}.
    W8(st, FRAME_TEMP_200, low_qword(st.xmm13));
    __m128 m30 = R16(st, FRAME_MAT_M30);
    st4f(rbp + FRAME_TEMP_200 + 8, low_float(m30));
    st4f(rbp + FRAME_TEMP_200 + 0xC, low_float(st.xmm8));
    W8(st, FRAME_VIEW_3A0, 1);
    W8(st, FRAME_VIEW_3A0 + 8, st.r15);
    uint8_t* map = reinterpret_cast<uint8_t*>(R8(st, FRAME_MAP_PTR_160));
    uint16_t count = R2(st, FRAME_MAP_LEN_16A);
    uint64_t found = 0;
    if (map_find(map, count, UNIFORM_KEY3_RVA, found)) {
        uint64_t end = reinterpret_cast<uint64_t>(map)
                     + (static_cast<uint64_t>(count) << 4);
        if (found < end) {
            W2(st, FRAME_MATRIX_PTR_430,
               static_cast<uint16_t>((static_cast<uint32_t>(found - reinterpret_cast<uint64_t>(map))) >> 4));
            W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
            sub_5679db0(rbp + FRAME_SETUNIFORM_130,
                        rbp + FRAME_MATRIX_PTR_430,
                        rbp + FRAME_VIEW_3A0);
        }
        map = reinterpret_cast<uint8_t*>(R8(st, FRAME_MAP_PTR_160));
        count = R2(st, FRAME_MAP_LEN_16A);
    }

    // 0x6679e35..0x6679eca: vector
    // {double [rdi+0x18], float [rdi+0x20], 1.0f} and lookup.
    W8(st, FRAME_TEMP_200, ld8(pay(st) + 0x18));
    st4f(rbp + FRAME_TEMP_200 + 8, ld4f(pay(st) + 0x20));
    st4f(rbp + FRAME_TEMP_200 + 0xC, 1.0f);
    W8(st, FRAME_VIEW_3A0, 1);
    W8(st, FRAME_VIEW_3A0 + 8, st.r15);
    if (count != 0) {
        uint64_t key4 = ld8(image_base() + UNIFORM_KEY4_RVA);
        uint64_t cur = reinterpret_cast<uint64_t>(map);
        uint64_t remain = static_cast<uint64_t>(count) << 4;
        for (;;) {
            uint64_t entry = ld8(reinterpret_cast<uint8_t*>(cur));
            if (ld8(reinterpret_cast<uint8_t*>(entry) + MATERIAL_KEY) == key4) {
                uint64_t end = reinterpret_cast<uint64_t>(map)
                             + (static_cast<uint64_t>(count) << 4);
                if (cur < end) {
                    W2(st, FRAME_MATRIX_PTR_430,
                       static_cast<uint16_t>((static_cast<uint32_t>(cur - reinterpret_cast<uint64_t>(map))) >> 4));
                    W1(st, FRAME_MATRIX_PTR_430 + 2, 1);
                    sub_5679db0(rbp + FRAME_SETUNIFORM_130,
                                rbp + FRAME_MATRIX_PTR_430,
                                rbp + FRAME_VIEW_3A0);
                }
                break;
            }
            cur += MATERIAL_ENTRY_STRIDE;
            remain -= 0x10;
            if (remain == 0) break; // 0x6679e91 jne; 0x6679e93 jmp
        }
    }

    // 0x6679eca..0x6679f1a
    st.xmm6 = R16(st, FRAME_MAT_60);
    st.xmm7 = R16(st, FRAME_MAT_60 + 0x10);
    st.xmm8 = R16(st, FRAME_MAT_60 + 0x20);
    st.xmm9 = R16(st, FRAME_MAT_60 + 0x30);
    W16(st, FRAME_MATRIX_PTR_430, st.xmm6);
    W16(st, FRAME_MATRIX_END_440, st.xmm7);
    W16(st, FRAME_MATRIX_END_440 + 0x10, st.xmm8);
    W16(st, FRAME_MATRIX_END_440 + 0x20, st.xmm9);
    W1(st, FRAME_MATRIX_TAG_470, 0);
    sub_66a6190(rbp + FRAME_VIEW_3A0,
                reinterpret_cast<void*>(ld8(reinterpret_cast<uint8_t*>(st.rsi))),
                reinterpret_cast<void*>(st.rbx));

    // 0x6679f1a..0x667a094: stage record 2 at [rbp+0x204].
    __m128 xmm0 = _mm_load_ss(reinterpret_cast<const float*>(image_base() + FLOAT_EFD3240_RVA));
    xmm0 = _mm_add_ss(xmm0, st.xmm11);
    st.r13 = (st.r13 & ~static_cast<uint64_t>(0xFFFF))
           | static_cast<uint64_t>(ld2(pay(st) + 0x120));
    __m128 xmm1 = ld16(image_base() + CONST_F0A9700_RVA);
    xmm1 = _mm_add_ps(xmm1, st.xmm12);
    W8(st, FRAME_RECORD_204 + 0x00, low_qword(xmm1));
    st4f(rbp + FRAME_RECORD_204 + 0x08, low_float(xmm0));
    W4(st, FRAME_RECORD_204 + 0x10, 2);
    W1(st, FRAME_RECORD_204 + 0x14, 7);
    W4(st, FRAME_RECORD_204 + 0x18, 0);
    W2(st, FRAME_RECORD_204 + 0x1C, 1);
    W1(st, FRAME_RECORD_204 + 0x1E, 5);
    W4(st, FRAME_RECORD_204 + 0x20, 1);
    W1(st, FRAME_RECORD_204 + 0x24, 0);
    __m128 xmm10 = zero128();
    st.xmm10 = xmm10;
    W16(st, FRAME_RECORD_204 + 0x28, xmm10);
    W4(st, FRAME_RECORD_204 + 0x38, 0xFFFFFFE0u);
    W8(st, FRAME_RECORD_204 + 0x3C, 0);
    W1(st, FRAME_RECORD_204 + 0x44, 8);
    W8(st, FRAME_RECORD_204 + 0x48, 0);
    W4(st, FRAME_RECORD_204 + 0x50, 0);
    W1(st, FRAME_RECORD_204 + 0x54, 8);
    W8(st, FRAME_RECORD_204 + 0x58, 0);
    W8(st, FRAME_RECORD_204 + 0x5E, 0);
    W1(st, FRAME_RECORD_204 + 0x66, 0xFF);
    W8(st, FRAME_RECORD_204 + 0x6C, R8(st, FRAME_TYPE_128));
    sub_e869ff0(rbp + FRAME_RECORD_204 + 0x74, rbp + FRAME_SETUNIFORM_130);
    W8(st, FRAME_RECORD_204 + 0xEC, R8(st, FRAME_OWNER_1A8));
    W8(st, FRAME_OWNER_1A8, 0);
    W16(st, FRAME_RECORD_204 + 0xF4, st.xmm6);
    W16(st, FRAME_RECORD_204 + 0x104, st.xmm7);
    W16(st, FRAME_RECORD_204 + 0x114, st.xmm8);
    W16(st, FRAME_RECORD_204 + 0x124, st.xmm9);
    W1(st, FRAME_RECORD_204 + 0x134, 0);
    __m128 save3b0 = R16(st, FRAME_VIEW_3A0 + 0x10);
    W16(st, FRAME_RECORD_204 + 0x13C, R16(st, FRAME_VIEW_3A0));
    W8(st, FRAME_VIEW_3A0 + 8, 0);
    W16(st, FRAME_VIEW_3A0 + 0x10, xmm10);
    W16(st, FRAME_RECORD_204 + 0x14C, save3b0);
    W8(st, FRAME_RECORD_204 + 0x15C, R8(st, FRAME_VIEW_3A0 + 0x20));
    W1(st, FRAME_RECORD2_TAG_378, 0xFF);

    // 0x667a094..0x667a111: tag switch for record 2's variant payload.
    uint8_t tag = R1(st, FRAME_OPT_TAG_3D8);
    st.rax = tag;
    if (tag > 3) {
        st.next_rva = 0x667B2ED;
        return;
    }
    if (tag == 1) {
        // 0x667a0bc..0x667a0ca
        W8(st, FRAME_CALLDESC_368, R8(st, FRAME_OPT_3C8));
        st.next_rva = 0x667B2E7;
        return;
    }
    if (tag == 2) {
        // 0x667a0cf..0x667a0e1
        W16(st, FRAME_CALLDESC_368, R16(st, FRAME_OPT_3C8));
        st.next_rva = 0x667B2E7;
        return;
    }
    if (tag == 3) {
        // 0x667a0e6..0x667a10c
        W16(st, FRAME_CALLDESC_368, zero128());
        uint64_t ctrl = R8(st, FRAME_OPT_CTRL_3D0);
        if (ctrl == 0) {
            st.rcx = 0;
            st.next_rva = 0x667B2D0;
            return;
        }
        inc_ref(reinterpret_cast<void*>(ctrl));
        st.rcx = R8(st, FRAME_OPT_CTRL_3D0);
        st.next_rva = 0x667B2D2;
        return;
    }
    st.next_rva = 0x667B2E7;
}

// ===========================================================================
// 0x667a111..0x667a128 -- material entry 3 prefix: variant object/control
// header.  RCX's low byte becomes [rbp+0x378].
// ===========================================================================
void sub_667a111(Sub66742f0_C07_State& st) {
    st.rdx = 0; // 0x667a111  xor edx,edx
    st.r15 = R8(st, FRAME_OPT_3C8);
    W8(st, FRAME_CALLDESC_368, st.r15);
    W8(st, FRAME_CALLDESC_370, st.rdx);
    sub_667a128(st);
}

// ===========================================================================
// 0x667a128..0x667a183 -- material entry 3 descriptor and visitor scratch.
// ===========================================================================
void sub_667a128(Sub66742f0_C07_State& st) {
    uint8_t* rbp = base(st);
    // 0x667a128..0x667a171
    W1(st, FRAME_RECORD2_TAG_378, static_cast<uint8_t>(st.rcx));
    W8(st, FRAME_CALLDESC_390, R8(st, FRAME_DESC_3F0));
    W16(st, FRAME_CALLDESC_380, R16(st, FRAME_DESC_3E0));
    W2(st, FRAME_CALLDESC_398, static_cast<uint16_t>(st.r12));
    uint64_t rcx = 0x9D0 + ld8(reinterpret_cast<uint8_t*>(st.rsi) + 0x10);
    sub_67d2f80(reinterpret_cast<void*>(rcx),
                rbp + FRAME_CALLDESC_398,
                st.r8, st.r9, st.r11, st.r10, st.rax);
    // 0x667a177..0x667a17e
    sub_66a6470(rbp + FRAME_TEMP_200);
    // 0x667a183..0x667a1c5
    if (R1(st, FRAME_OPT_TAG_3D8) == 3) {
        uint64_t ctrl = R8(st, FRAME_OPT_CTRL_3D0);
        if (ctrl != 0) release_block(reinterpret_cast<void*>(ctrl));
    }
    // 0x667a1c5..0x667a224
    uint64_t cur = R8(st, FRAME_VIEW_3A0 + 8);
    st.r12 = cur;
    if (cur != 0) {
        uint64_t end = R8(st, FRAME_VIEW_3A0 + 0x10);
        while (cur != end) {
            if (ld1(reinterpret_cast<uint8_t*>(cur) + ELEMENT_TAG) == 2) {
                uint64_t ctrl = ld8(reinterpret_cast<uint8_t*>(cur) + ELEMENT_CTRL);
                st.r15 = ctrl;
                if (ctrl != 0) release_block(reinterpret_cast<void*>(ctrl));
            }
            cur += ELEMENT_STRIDE;
        }
        st.r12 = cur;
        st.r13 = end;
    }
    // 0x667a224..0x667a26d
    if (matrix_free(st)) return;
    sub_667a26d(st);
}

// ===========================================================================
// 0x667a26d..0x667a35c -- material 3 setup: copy the shared_ptr at
// [rbp+0xF0], resolve the target, bind the owner and continue in chunk 8.
// ===========================================================================
void sub_667a26d(Sub66742f0_C07_State& st) {
    uint8_t* rbp = base(st);
    // 0x667a26d..0x667a2e8
    uint64_t r12 = ld8(reinterpret_cast<uint8_t*>(st.rsi)); // [rsi]
    sp_copy(st, FRAME_SHARED_F0);
    // 0x667a2e8..0x667a35c
    uint64_t obj = R8(st, FRAME_TEMP_200);
    obj = ld8(reinterpret_cast<uint8_t*>(obj) + 0x18);
    obj = ld8(reinterpret_cast<uint8_t*>(obj));
    W8(st, FRAME_TYPE_128, obj);
    uint64_t arg8 = ld8(reinterpret_cast<uint8_t*>(r12));
    uint64_t argdx = ld8(reinterpret_cast<uint8_t*>(obj) + 0x170);
    st.r15 = reinterpret_cast<uint64_t>(rbp + FRAME_SETUNIFORM_130);
    sub_e86b370(reinterpret_cast<void*>(st.r15), argdx, arg8);
    W8(st, FRAME_OWNER_1A8, r12);
    uint64_t old = R8(st, FRAME_TEMP_200 + 8);
    if (old != 0) release_block(reinterpret_cast<void*>(old));
    st.next_rva = 0x667A35C;
}

} // namespace native

// Registry entry for this chunk's entry point (the assembled function
// sub_66742f0 registers its public entry; chunk entries are internal steps).
LIFT_FN(sub_6679445, "sub_6679445", 0x6679445, native::sub_6679445, nullptr);
