// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// CHUNK 0x6678ac7..0x6679445

#include "client/features/render/native/framebuilder/sub_66742f0_chunk6.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Verbatim calls and boundary instructions of 0x6678ac7..0x6679445.
// 0x6678bfa  call 0x67D2F80
// 0x6678c03  call 0x66A6470
// 0x6678c2d  call qword ptr [0xF99FFA0]
// 0x6678c44  call qword ptr [0xF99FFA0]
// 0x6678c88  call qword ptr [0xF99FFA0]
// 0x6678c9f  call qword ptr [0xF99FFA0]
// 0x6678ceb  call 0xE935700
// 0x6678d3c  call qword ptr [0xF99FFA0]
// 0x6678d53  call qword ptr [0xF99FFA0]
// 0x6678d96  call 0xE86B370
// 0x6678dbf  call qword ptr [0xF99FFA0]
// 0x6678dd6  call qword ptr [0xF99FFA0]
// 0x6678e80  call 0x5679DB0
// 0x6678f38  call 0x5679DB0
// 0x6678fd4  call 0x66A6190
// 0x6679046  call 0x66B2730
// 0x6679118  call 0xE869FF0
// 0x667930a  call 0x67D2F80
// 0x6679313  call 0x66A6470
// 0x667933d  call qword ptr [0xF99FFA0]
// 0x6679354  call qword ptr [0xF99FFA0]
// 0x6679398  call qword ptr [0xF99FFA0]
// 0x66793af  call qword ptr [0xF99FFA0]

namespace {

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

inline uint8_t* base(Sub66742f0_C06_State& s) { return s.frame; }
inline uint8_t* ctx(Sub66742f0_C06_State& s)  { return reinterpret_cast<uint8_t*>(s.rsi); }
inline uint8_t* pay(Sub66742f0_C06_State& s)  { return reinterpret_cast<uint8_t*>(s.rdi); }

inline uint8_t  R1(Sub66742f0_C06_State& s, int32_t o) { return ld1(base(s) + o); }
inline uint16_t R2(Sub66742f0_C06_State& s, int32_t o) { return ld2(base(s) + o); }
inline uint32_t R4(Sub66742f0_C06_State& s, int32_t o) { return ld4(base(s) + o); }
inline uint64_t R8(Sub66742f0_C06_State& s, int32_t o) { return ld8(base(s) + o); }
inline __m128   R16(Sub66742f0_C06_State& s, int32_t o) { return ld16(base(s) + o); }
inline void W1(Sub66742f0_C06_State& s, int32_t o, uint8_t v)  { st1(base(s) + o, v); }
inline void W2(Sub66742f0_C06_State& s, int32_t o, uint16_t v) { st2(base(s) + o, v); }
inline void W4(Sub66742f0_C06_State& s, int32_t o, uint32_t v) { st4(base(s) + o, v); }
inline void W8(Sub66742f0_C06_State& s, int32_t o, uint64_t v) { st8(base(s) + o, v); }
inline void W16(Sub66742f0_C06_State& s, int32_t o, __m128 v)  { st16(base(s) + o, v); }

inline __m128 zero128() { __m128 z; std::memset(&z, 0, sizeof(z)); return z; }

inline void inc_ref(void* object) {
    auto* rc = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(object) + 8);
    rc->fetch_add(1, std::memory_order_seq_cst);
}

inline void call_vslot(void* object, size_t slot) {
    using Fn = void (*)(void*);
    void** vtbl = *reinterpret_cast<void***>(object);
    Fn fn = reinterpret_cast<Fn>(vtbl[slot]);
    fn(object);
}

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

void sub_6678ac7(Sub66742f0_C06_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    // 0x6678ac7..0x6678bfa : shared visitor call 1 setup.
    // 0x6678ac7..0x6678bfa: [rbp+0x398] = r14w ([rdi+0x1EC] carried from chunk 5).
    W2(st, FRAME_INDEXWORD_398, static_cast<uint16_t>(st.r14));
    // 0x6678bfa: rcx = [rsi+0x10] + 0x9D0; rdx = &[rbp+0x398];
    // r8 = &[rbp+0x340]; r9 = &[rbp+0x2F8]; a5 = [rbp+0x270]; a6 = rdx; a7 = r12.
    // 0x6678bfa  call 0x67D2F80
    uint64_t rcx = 0x9D0 + ld8(rsi + 0x10);
    sub_67d2f80(reinterpret_cast<void*>(rcx),
                rbp + FRAME_INDEXWORD_398,
                reinterpret_cast<uint64_t>(rbp + FRAME_ARRAY_340),
                reinterpret_cast<uint64_t>(rbp + FRAME_RECORD_PAYLOAD),
                R8(st, FRAME_RECORD_OBJ_270),
                st.rdx, st.r12);
    // 0x6678c03: sub_66a6470(rcx = r13 = &[rbp+0x200]).
    // 0x6678c03  call 0x66A6470
    sub_66a6470(rbp + FRAME_TEMP_200);

    // 0x6678c2d..0x6678dd6: four two-counter release sequences.
    // 0x6678c2d..0x6678c44: release the temporary at [rbp+0x208].
    // 0x6678c2d  call qword ptr [0xF99FFA0]
    // 0x6678c44  call qword ptr [0xF99FFA0]
    release_block(reinterpret_cast<void*>(ld8(rbp + 0x208)));
    // 0x6678c88..0x6678c9f: release the temporary at [rbp+0x108].
    // 0x6678c88  call qword ptr [0xF99FFA0]
    // 0x6678c9f  call qword ptr [0xF99FFA0]
    release_block(reinterpret_cast<void*>(ld8(rbp + 0x108)));
    // 0x6678d09..0x6678d70: shared_ptr copy [rbp+0x100] -> [rbp+0x200] with refcount,
    // then release old at [rbp+0x208].
    // 0x6678d09  movaps [rbp+0x200],xmm8
    W16(st, FRAME_TEMP_200, zero128());
    // 0x6678d0d  mov rcx,[rax+8]  (rax = [rbp+0x100])
    // 0x6678d10  test rcx,rcx
    // 0x6678d12  lock inc dword ptr [rcx+8]
    // 0x6678d16  mov r14,[rbp+0x208]
    uint64_t shared_obj = ld8(rbp + 0x100);
    uint64_t shared_ctrl = ld8(rbp + 0x108);
    uint64_t r14 = ld8(rbp + 0x208);
    if (shared_ctrl != 0) {
        // lock inc dword ptr [rcx+8]
        inc_ref(reinterpret_cast<void*>(shared_ctrl));
        // 0x6678d1d  movups xmm0,[rax]
        // 0x6678d20  movaps [rbp+0x200],xmm0
        W8(st, FRAME_TEMP_200, shared_obj);
        W8(st, FRAME_TEMP_200 + 8, shared_ctrl);
        // 0x6678d27  test r14,r14
        // 0x6678d2a  je short 0x6678D70
        if (r14 != 0) {
            // 0x6678d2c  lock dec dword ptr [r14+8]
            // 0x6678d31  jne short 0x6678D70
            // 0x6678d33  mov rax,[r14]
            // 0x6678d36  mov rax,[rax]
            // 0x6678d39  mov rcx,r14
            // 0x6678d3c  call qword ptr [0xF99FFA0]
            // 0x6678d42  lock dec dword ptr [r14+0xC]
            // 0x6678d47  jne short 0x6678D70
            // 0x6678d49  mov rax,[r14]
            // 0x6678d4c  mov rax,[rax+8]
            // 0x6678d50  mov rcx,r14
            // 0x6678d53  call qword ptr [0xF99FFA0]
            release_block(reinterpret_cast<void*>(r14));
        }
    } else {
        // 0x6678d5b  mov rax,[rax]
        // 0x6678d5e  mov [rbp+0x200],rax
        // 0x6678d65  mov qword ptr [rbp+0x208],0
        W8(st, FRAME_TEMP_200, shared_obj);
        W8(st, FRAME_TEMP_200 + 8, 0);
    }
    // 0x6678d70: continuation
    // 0x6678dbf..0x6678dd6: release the temporary at [rbp+0x3D0].
    // 0x6678dbf  call qword ptr [0xF99FFA0]
    // 0x6678dd6  call qword ptr [0xF99FFA0]
    release_block(reinterpret_cast<void*>(R8(st, FRAME_OPT_CTRL_3D0)));

    // 0x6678ceb..0x6678d7d: free the buffer carried at [rbp+0x200].
    {
        uint64_t ptr = ld8(rbp + FRAME_TEMP_200);
        if (ptr != 0) {
            uint64_t sz = ld8(rbp + FRAME_TEMP_200 + 8);
            if (sz == 0) sz = 0;
            if (sz < 0x1000) {
                // 0x6678ceb  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(ptr));
            } else {
                uint64_t hdr = ld8(reinterpret_cast<uint8_t*>(ptr) - 8);
                uint64_t gap = (ptr - 8) - hdr;
                if (gap >= 0x20) {
                    st.rcx = gap;
                    st.rdx = sz | 0x27;
                    st.next_rva = 0x667D178;
                    return;
                }
                // 0x6678ceb  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(hdr));
            }
        }
    }

    // 0x6678d96: sub_e86b370(&[rbp+0x130], [rax+0x170], [rbx]).
    // 0x6678d96  call 0xE86B370
    {
        uint64_t obj = R8(st, FRAME_TYPE_128);
        uint64_t arg_rdx = ld8(reinterpret_cast<uint8_t*>(obj) + 0x170);
        uint64_t arg_r8 = ld8(reinterpret_cast<uint8_t*>(rsi));
        sub_e86b370(rbp + FRAME_SETUNIFORM_130, arg_rdx, arg_r8);
    }

    // 0x6678e80 / 0x6678f38: sub_5679db0(&[rbp+0x130], &[rbp+0x430], &[rbp+0x3A0]).
    // 0x6678e80  call 0x5679DB0
    sub_5679db0(rbp + FRAME_SETUNIFORM_130,
                rbp + FRAME_MATRIX_PTR_430,
                rbp + FRAME_VIEW_3A0);
    // 0x6678f38: second uniform with the element matrix re-staged.
    W16(st, FRAME_MATRIX_PTR_430,     ld16(rdi + 0x00));
    W16(st, FRAME_MATRIX_PTR_430 + 0x10, ld16(rdi + 0x10));
    W16(st, FRAME_MATRIX_PTR_430 + 0x20, ld16(rdi + 0x20));
    W16(st, FRAME_MATRIX_PTR_430 + 0x30, ld16(rdi + 0x30));
    W1(st,  FRAME_MATRIX_TAG_470, 0);
    // 0x6678f38  call 0x5679DB0
    sub_5679db0(rbp + FRAME_SETUNIFORM_130,
                rbp + FRAME_MATRIX_PTR_430,
                rbp + FRAME_VIEW_3A0);

    // 0x6678fd4 / 0x6679046: instance / geometry call.
    uint32_t elem_id = ld4(rdi + 0x40);
    bool explicit_path = (elem_id != 0)
                      && (ld1(rdi + 0xD8) == 1)
                      && (elem_id < ld4(rdi + 0xD4));
    if (explicit_path) {
        uint64_t b8 = ld8(rdi + 0xB8);
        uint32_t count = ld4(reinterpret_cast<uint8_t*>(b8) + 4);
        W16(st, FRAME_SP_A0, zero128());
        uint64_t ctrl1 = ld8(rdi + 0x100);
        if (ctrl1 != 0) inc_ref(reinterpret_cast<void*>(ctrl1));
        W8(st, FRAME_SP_A0, ld8(rdi + 0xF8));
        W8(st, FRAME_SP_A0 + 8, ctrl1);
        uint64_t pair = ld8(rdi + 0xE0);
        W16(st, FRAME_SP_M20, zero128());
        uint64_t ctrl2 = ld8(reinterpret_cast<uint8_t*>(pair) + 8);
        if (ctrl2 != 0) inc_ref(reinterpret_cast<void*>(ctrl2));
        W8(st, FRAME_SP_M20, ld8(reinterpret_cast<uint8_t*>(pair)));
        W8(st, FRAME_SP_M20 + 8, ctrl2);
        // 0x6679046  call 0x66B2730
        sub_66b2730(rbp + FRAME_VIEW_3A0,
                    reinterpret_cast<void*>(ld8(rsi)),
                    rbp + FRAME_SP_M20,
                    rbp + FRAME_SP_A0,
                    static_cast<uint64_t>(count),
                    static_cast<uint64_t>(elem_id), 0);
    } else {
        // 0x6678fd4  call 0x66A6190
        sub_66a6190(rbp + FRAME_VIEW_3A0,
                    reinterpret_cast<void*>(ld8(rsi)),
                    reinterpret_cast<void*>(R8(st, -0x30)));
    }

    // 0x667904c..0x6679118: stage the render group record at [rbp+0x214].
    st.r14 = ld2(rdi + 0x1EC);
    std::memcpy(rbp + 0x204, &st.xmm11, 8);
    float x10 = 0.0f;
    std::memcpy(&x10, &st.xmm10, 4);
    st4f(rbp + 0x20C, x10);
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
    // 0x6679118: sub_e869ff0(&[rbp+0x278], &[rbp+0x130]).
    // 0x6679118  call 0xE869FF0
    sub_e869ff0(rbp + FRAME_RECORD_MOVE_278, rbp + FRAME_SETUNIFORM_130);
    W8(st, FRAME_RECORD_214 + 0xDC, R8(st, FRAME_OWNER_1A8));
    W8(st, FRAME_OWNER_1A8, 0);
    W1(st, FRAME_RECORD_214 + 0x124, 0xFF);

    // Tag switch on [rbp+0x470]: 0 -> inline copy, 1 -> move, 2 -> copy ptr.
    {
        uint8_t tag = R1(st, FRAME_MATRIX_TAG_470);
        uint32_t sel = tag;
        if (sel == 0) {
            W16(st, FRAME_RECORD_PAYLOAD + 0x00, R16(st, FRAME_MATRIX_PTR_430));
            W16(st, FRAME_RECORD_PAYLOAD + 0x10, R16(st, FRAME_MATRIX_PTR_430 + 0x10));
            W16(st, FRAME_RECORD_PAYLOAD + 0x20, R16(st, FRAME_MATRIX_PTR_430 + 0x20));
            W16(st, FRAME_RECORD_PAYLOAD + 0x30, R16(st, FRAME_MATRIX_PTR_430 + 0x30));
        } else if (sel == 1) {
            uint64_t end = R8(st, FRAME_MATRIX_END_440);
            W8(st, FRAME_MATRIX_END_440, 0);
            __m128 v = R16(st, FRAME_MATRIX_PTR_430);
            W16(st, FRAME_MATRIX_PTR_430, zero128());
            W16(st, FRAME_RECORD_PAYLOAD, v);
            W8(st, FRAME_RECORD_PAYLOAD + 0x10, end);
        } else if (sel == 2) {
            W8(st, FRAME_RECORD_PAYLOAD, R8(st, FRAME_MATRIX_PTR_430));
        }
        W1(st, FRAME_RECORD_TAG, tag);
    }

    // 0x66791d7..0x66792a7: restore view fields and variant tag dispatch.
    {
        __m128 xmm0 = R16(st, FRAME_VIEW_3A0);
        __m128 xmm1 = R16(st, FRAME_VIEW_3A0 + 0x10);
        W16(st, FRAME_ARRAY_340, xmm0);
        W8(st, FRAME_VIEW_CUR_3A8, 0);
        W16(st, FRAME_VIEW_END_3B0, zero128());
        W16(st, FRAME_ARRAY_SAVE_350, xmm1);
        W8(st, FRAME_DESC_QWORD_360, R8(st, FRAME_DESC_3E0 + 0x10));
        W1(st, FRAME_OPT_TAG_3D8 + 1, 0xFF); // [rbp+0x378] = 0xFF
    }

    // Variant tag switch on [rbp+0x3D8] (jump table [0xF2BF5E0], 4 cases).
    {
        uint8_t tag = R1(st, FRAME_OPT_TAG_3D8);
        if (tag == 0) {
            W8(st, FRAME_CALLDESC_368, R8(st, FRAME_OPT_3C8));
        } else if (tag == 1) {
            W16(st, FRAME_CALLDESC_368, R16(st, FRAME_OPT_3C8));
        } else if (tag == 2) {
            W16(st, FRAME_CALLDESC_368, zero128());
            uint64_t ctrl = R8(st, FRAME_OPT_CTRL_3D0);
            if (ctrl != 0) {
                inc_ref(reinterpret_cast<void*>(ctrl));
                W8(st, FRAME_CALLDESC_368 + 8, ctrl);
            }
            W8(st, FRAME_CALLDESC_368, R8(st, FRAME_OPT_3C8));
        }
        // common: descriptor field copy + second visitor call.
        W8(st, FRAME_INDEXWORD_398, static_cast<uint16_t>(st.r14));
        rcx = 0x9D0 + ld8(rsi + 0x10);
        // 0x667930a: sub_67d2f80(...).
        // 0x667930a  call 0x67D2F80
        sub_67d2f80(reinterpret_cast<void*>(rcx),
                    rbp + FRAME_INDEXWORD_398,
                    reinterpret_cast<uint64_t>(rbp + FRAME_ARRAY_340),
                    reinterpret_cast<uint64_t>(rbp + FRAME_RECORD_PAYLOAD),
                    R8(st, FRAME_RECORD_OBJ_270),
                    st.rdx, st.r12);
        // 0x6679313: sub_66a6470(rcx = r13 = &[rbp+0x200]).
        // 0x6679313  call 0x66A6470
        sub_66a6470(rbp + FRAME_TEMP_200);
        // 0x667933d..0x66793af: release variant when tag == 3.
        // 0x667933d  call qword ptr [0xF99FFA0]
        // 0x6679354  call qword ptr [0xF99FFA0]
        if (tag == 3) {
            uint64_t ctrl = R8(st, FRAME_OPT_CTRL_3D0);
            release_block(reinterpret_cast<void*>(ctrl));
        }
    }

    // 0x667935a: destroy array [rbp+0x3A8..0x3B0), stride 0x28, tag == 2 elements.
    {
        uint64_t rbx = R8(st, FRAME_VIEW_CUR_3A8);
        if (rbx != 0) {
            uint64_t r15 = R8(st, FRAME_VIEW_END_3B0);
            while (rbx != r15) {
                if (ld1(reinterpret_cast<uint8_t*>(rbx) + ELEMENT_TAG) == 2) {
                    uint64_t r14 = ld8(reinterpret_cast<uint8_t*>(rbx) + ELEMENT_CTRL);
                    // 0x6679398  call qword ptr [0xF99FFA0]
                    // 0x66793af  call qword ptr [0xF99FFA0]
                    release_block(reinterpret_cast<void*>(r14));
                }
                rbx += ELEMENT_STRIDE;
            }
        }
    }

    // 0x66793b7: matrix-storage tag switch + free.
    {
        uint8_t tag = R1(st, FRAME_MATRIX_TAG_470);
        st.rbx = R8(st, FRAME_INDEX_1F0);
        if (tag == 1) {
            st.next_rva = 0x667859b;
            return;
        }
        uint64_t rcxptr = R8(st, FRAME_MATRIX_PTR_430);
        if (rcxptr == 0) {
            st.next_rva = 0x667859b;
            return;
        }
        uint64_t rdx = R8(st, FRAME_MATRIX_END_440) - rcxptr;
        if (rdx < 0x1000) {
            sub_e935700(reinterpret_cast<void*>(rcxptr));
            st.next_rva = 0x6678596;
            return;
        }
        uint64_t hdr = ld8(reinterpret_cast<uint8_t*>(rcxptr) - 8);
        uint64_t gap = (rcxptr - 8) - hdr;
        if (gap >= 0x20) {
            st.rcx = gap;
            st.rdx = rdx | 0x27;
            st.next_rva = 0x667D178;
            return;
        }
        st.rcx = hdr;
        st.next_rva = 0x6678596;
        return;
    }

    // 0x6679413..0x6679445: final exit decision.
    {
        uint64_t rsi_slot = R8(st, 0x108);
        if (rsi_slot != 0) {
            st.next_rva = 0x667CC75;
            return;
        }
        // 0x6679428: reset descriptor fields then fall into chunk 7.
        st.rdx = 0;
        st.r15 = R8(st, FRAME_OPT_3C8);
        W8(st, FRAME_CALLDESC_368, st.r15);
        W8(st, FRAME_CALLDESC_370, st.rdx);
        W1(st, FRAME_OPT_TAG_3D8 + 1, static_cast<uint8_t>(st.rcx));
        st.next_rva = 0x667CCA0;
        return;
    }
}

} // namespace native

// Registry entry for this chunk's entry point (the assembled function
// sub_66742f0 registers its public entry; chunk entries are internal steps).
LIFT_FN(sub_6678ac7, "sub_6678ac7", 0x6678AC7, native::sub_6678ac7, nullptr);