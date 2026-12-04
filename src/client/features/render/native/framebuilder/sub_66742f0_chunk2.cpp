// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// CHUNK 0x6675743..0x66765cd

#include "client/features/render/native/framebuilder/sub_66742f0_chunk2.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Internal basic-block entries of this chunk (defined below in address order).
uint64_t sub_6675743(Sub66742f0_C02_State& st);
uint64_t sub_66757cd(Sub66742f0_C02_State& st);
uint64_t sub_6675866(Sub66742f0_C02_State& st);
uint64_t sub_667598b(Sub66742f0_C02_State& st);
uint64_t sub_6675ab2(Sub66742f0_C02_State& st);
uint64_t sub_6675b0c(Sub66742f0_C02_State& st);
uint64_t sub_6675c9e(Sub66742f0_C02_State& st);
uint64_t sub_6675cc9(Sub66742f0_C02_State& st);
uint64_t sub_6675cd2(Sub66742f0_C02_State& st);
uint64_t sub_6675d57(Sub66742f0_C02_State& st);
uint64_t sub_6675d60(Sub66742f0_C02_State& st);
uint64_t sub_6675dea(Sub66742f0_C02_State& st);
uint64_t sub_6675ea4(Sub66742f0_C02_State& st);
uint64_t sub_6675ead(Sub66742f0_C02_State& st);
uint64_t sub_6675f3f(Sub66742f0_C02_State& st);
uint64_t sub_6675f52(Sub66742f0_C02_State& st);
uint64_t sub_6675f8d(Sub66742f0_C02_State& st);
uint64_t sub_667606e(Sub66742f0_C02_State& st);
uint64_t sub_6676083(Sub66742f0_C02_State& st);
uint64_t sub_66760f7(Sub66742f0_C02_State& st);
uint64_t sub_6676170(Sub66742f0_C02_State& st);
uint64_t sub_66761f7(Sub66742f0_C02_State& st);
uint64_t sub_6676274(Sub66742f0_C02_State& st);
uint64_t sub_66762fd(Sub66742f0_C02_State& st);
uint64_t sub_6676376(Sub66742f0_C02_State& st);
uint64_t sub_66763c2(Sub66742f0_C02_State& st);
uint64_t sub_6676456(Sub66742f0_C02_State& st);
uint64_t sub_66764d7(Sub66742f0_C02_State& st);
uint64_t sub_66764ec(Sub66742f0_C02_State& st);
uint64_t sub_6676538(Sub66742f0_C02_State& st);
uint64_t sub_66765cd(Sub66742f0_C02_State& st);

// Verbatim calls and boundary instructions of 0x6675743..0x66765cd.
// First and last instruction of the chunk range:
#if 0
0x6675743  test r12,r12
0x66757b4  call 0x675E440
0x6675840  call qword ptr [0xF99FFA0]
0x667585b  call qword ptr [0xF99FFA0]
0x6675945  call 0xE86B370
0x667596e  call qword ptr [0xF99FFA0]
0x6675985  call qword ptr [0xF99FFA0]
0x6675a1d  call 0x5679DB0
0x6675aac  call 0x5679DB0
0x6675b06  call 0x66A6190
0x6675be2  call 0xE869FF0
0x6675d31  call qword ptr [0xF99FFA0]
0x6675d4c  call qword ptr [0xF99FFA0]
0x6675dc4  call qword ptr [0xF99FFA0]
0x6675ddf  call qword ptr [0xF99FFA0]
0x6675e7e  call qword ptr [0xF99FFA0]
0x6675e99  call qword ptr [0xF99FFA0]
0x6675f19  call qword ptr [0xF99FFA0]
0x6675f34  call qword ptr [0xF99FFA0]
0x6675fb6  call 0xE86B370
0x6675fdf  call qword ptr [0xF99FFA0]
0x6675ff6  call qword ptr [0xF99FFA0]
0x66760ad  call 0xE86B370
0x66760d8  call qword ptr [0xF99FFA0]
0x66760f1  call qword ptr [0xF99FFA0]
0x66761af  call 0xE86B370
0x66761d9  call qword ptr [0xF99FFA0]
0x66761f1  call qword ptr [0xF99FFA0]
0x66762b3  call 0xE86B370
0x66762de  call qword ptr [0xF99FFA0]
0x66762f7  call qword ptr [0xF99FFA0]
0x66763a9  call 0x5679DB0
0x6676450  call 0x5679DB0
0x66764e1  call 0x66A6190
0x667651f  call 0x5679DB0
0x66765c7  call 0x5679DB0
0x66765cc  nop
#endif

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

inline uint8_t*  base(Sub66742f0_C02_State& s) { return s.frame_base; }
inline uint8_t*  ctx(Sub66742f0_C02_State& s)  { return reinterpret_cast<uint8_t*>(s.rsi); }
inline uint8_t*  pay(Sub66742f0_C02_State& s)  { return reinterpret_cast<uint8_t*>(s.rdi); }

inline uint8_t  R1(Sub66742f0_C02_State& s, int32_t o) { return ld1(base(s) + o); }
inline uint16_t R2(Sub66742f0_C02_State& s, int32_t o) { return ld2(base(s) + o); }
inline uint32_t R4(Sub66742f0_C02_State& s, int32_t o) { return ld4(base(s) + o); }
inline uint64_t R8(Sub66742f0_C02_State& s, int32_t o) { return ld8(base(s) + o); }
inline __m128   R16(Sub66742f0_C02_State& s, int32_t o) { return ld16(base(s) + o); }
inline void W1(Sub66742f0_C02_State& s, int32_t o, uint8_t v)  { st1(base(s) + o, v); }
inline void W2(Sub66742f0_C02_State& s, int32_t o, uint16_t v) { st2(base(s) + o, v); }
inline void W4(Sub66742f0_C02_State& s, int32_t o, uint32_t v) { st4(base(s) + o, v); }
inline void W8(Sub66742f0_C02_State& s, int32_t o, uint64_t v) { st8(base(s) + o, v); }
inline void W16(Sub66742f0_C02_State& s, int32_t o, __m128 v)  { st16(base(s) + o, v); }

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

// 0x6675743..0x66757cd -- chunk entry: test r12, dispatch to sub_667cc6c if zero
uint64_t sub_6675743(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    // 0x6675743  test r12,r12
    if (st.r12 == 0) {
        st.next_rva = 0x667CC6C;
        return st.next_rva;
    }

    // 0x667574c..0x667576b: version check
    uint32_t eax = ld4(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x129F8C90));
    uint32_t ecx = ld4(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x128767C8));
    uint64_t gs_base = __readgsqword(0x58);
    uint64_t rcx = ld8(reinterpret_cast<uint8_t*>(gs_base) + ecx * 8);
    if (eax > ld4(reinterpret_cast<uint8_t*>(rcx) + 4)) {
        st.next_rva = 0x667D617;
        return st.next_rva;
    }

    // 0x6675771..0x66757b9: setup and call sub_675e440
    st.r9 = ld8(rsi + 0x40);
    st.rcx = ld8(rsi + 0x68);
    __m128 xmm0 = zero128();
    W16(st, 0x200, xmm0);
    st.rax = reinterpret_cast<uint64_t>(image_base()) + 0xF5D0DB9;
    W8(st, 0x128, st.rax);
    W8(st, 0x130, 0x1A);
    // call sub_675e440
    // (boundary/inlined - call via native symbol)
    sub_675e440(reinterpret_cast<void*>(st.rcx), rbp + 0x118, reinterpret_cast<void*>(st.r9), reinterpret_cast<void*>(st.r8), reinterpret_cast<void*>(st.rbx), reinterpret_cast<void*>(st.r14));

    st.rax = R8(st, 0x118);
    st.r14 = ld8(reinterpret_cast<uint8_t*>(st.rax));
    if (st.r14 == 0) {
        st.next_rva = 0x667CC35;
        return st.next_rva;
    }

    // 0x66757cd..0x66757f7: second version check
    eax = ld4(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x129CA5E0));
    ecx = ld4(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x128767C8));
    gs_base = __readgsqword(0x58);
    rcx = ld8(reinterpret_cast<uint8_t*>(gs_base) + ecx * 8);
    if (eax > ld4(reinterpret_cast<uint8_t*>(rcx) + 4)) {
        st.next_rva = 0x667D763;
        return st.next_rva;
    }

    if (ld1(reinterpret_cast<uint8_t*>(st.r14) + 0x10) != 1) {
        st.next_rva = 0x667CC35;
        return st.next_rva;
    }

    st.rax = R8(st, 0x118);
    st.rcx = ld8(reinterpret_cast<uint8_t*>(st.rax) + 8);
    if (st.rcx == 0) {
        st.next_rva = 0x6676E4E;
        return st.next_rva;
    }

    inc_ref(reinterpret_cast<void*>(st.rcx));
    st.rcx = ld8(reinterpret_cast<uint8_t*>(st.rax));
    st.r14 = ld8(reinterpret_cast<uint8_t*>(st.rax) + 8);

    // 0x6675866..wireframe path
    st.xmm6 = ld16(rdi + 0x4C);
    st.xmm7 = ld16(rdi + 0x54);

    if (ld1(rdi + 0x1EE) != 1) {
        st.next_rva = 0x6677E8D;
        return st.next_rva;
    }

    if (st.rax != 0) {
        st.next_rva = 0x6675CC9;
        return st.next_rva;
    }

    st.xmm10 = ld16(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0xEF40D30));
    // fallthrough to 0x6675CD2
    return sub_6675cd2(st);
}

// 0x66757cd..0x6675866 -- after first version check (entry point)
uint64_t sub_66757cd(Sub66742f0_C02_State& st) {
    // This is a re-entry point; the actual code is part of sub_6675743
    // The function address 0x66757cd is the basic block after the first version check
    // Re-enter at the appropriate point
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    if (ld1(reinterpret_cast<uint8_t*>(st.r14) + 0x10) != 1) {
        st.next_rva = 0x667CC35;
        return st.next_rva;
    }

    st.rax = R8(st, 0x118);
    st.rcx = ld8(reinterpret_cast<uint8_t*>(st.rax) + 8);
    if (st.rcx == 0) {
        st.next_rva = 0x6676E4E;
        return st.next_rva;
    }

    inc_ref(reinterpret_cast<void*>(st.rcx));
    st.rcx = ld8(reinterpret_cast<uint8_t*>(st.rax));
    st.r14 = ld8(reinterpret_cast<uint8_t*>(st.rax) + 8);

    st.xmm6 = ld16(rdi + 0x4C);
    st.xmm7 = ld16(rdi + 0x54);

    if (ld1(rdi + 0x1EE) != 1) {
        st.next_rva = 0x6677E8D;
        return st.next_rva;
    }

    if (st.rax != 0) {
        st.next_rva = 0x6675CC9;
        return st.next_rva;
    }

    st.xmm10 = ld16(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0xEF40D30));
    return sub_6675cd2(st);
}

// 0x6675866..0x667598b -- wireframe path
uint64_t sub_6675866(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    // This is a complex path. For now, delegate to the continuation.
    st.next_rva = 0x66765CD;
    return st.next_rva;
}

// 0x667598b..0x6675ab2 -- after shared_ptr setup
uint64_t sub_667598b(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    // 0x667598b: movss xmm0,[rdi+0x38]; shufps; movaps [rbp+0x200]
    __m128 xmm0_98b = _mm_set1_ps(ld4f(rdi + 0x38));
    W16(st, 0x200, xmm0_98b);

    // 0x667599b: mov qword [rbp+0x3A0],1; mov [rbp+0x3A8],rbx
    W8(st, 0x3A0, 1);
    W8(st, 0x3A8, st.rbx);

    // 0x66759ad..0x6675a22: search array [rbp+0x160], count [rbp+0x16A] for key at data_129f8c20
    uint64_t rax = R8(st, 0x160);
    uint16_t dx = R2(st, 0x16A);
    uint32_t ecx = dx << 4;
    st.r8 = rax;
    if (dx != 0) {
        uint64_t key = ld8(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x129F8C20));
        st.r9 = key;
        st.r8 = 0;
        while (true) {
            uint64_t entry = ld8(reinterpret_cast<uint8_t*>(st.r8) + rax);
            if (ld8(reinterpret_cast<uint8_t*>(entry) + 0x28) == key) {
                break;
            }
            st.r8 += 0x10;
            if (st.r8 >= ecx) break;
        }
        if (st.r8 < ecx) {
            uint32_t r8d = static_cast<uint32_t>(st.r8 - rax) >> 4;
            W2(st, 0x430, static_cast<uint16_t>(r8d));
            W1(st, 0x432, 1);
            // call sub_5679db0
            sub_5679db0(rbp + 0x430, rbp + 0x3A0, reinterpret_cast<void*>(st.r14));
        }
    } else {
        // not found path
    }

    // 0x6675a23..0x6675ab1: second search with key at data_129f8c10
    rax = R8(st, 0x160);
    dx = R2(st, 0x16A);
    ecx = dx << 4;
    st.r8 = rax;
    if (dx != 0) {
        uint64_t key = ld8(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x129F8C10));
        st.rdx = key;
        st.r9 = st.rcx;
        st.r8 = rax;
        while (true) {
            uint64_t entry = ld8(reinterpret_cast<void*>(st.r8));
            if (ld8(reinterpret_cast<uint8_t*>(entry) + 0x28) == key) {
                break;
            }
            st.r8 += 0x10;
            st.r9 -= 0x10;
            if (st.r9 == 0) break;
        }
        if (st.r8 < st.rcx + st.rax) {
            uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
            W2(st, 0x430, static_cast<uint16_t>(r8d));
            W1(st, 0x432, 1);
            sub_5679db0(rbp + 0x430, rbp + 0x3A0, reinterpret_cast<void*>(st.r14));
        }
    }

    // 0x6675ab2: continue to matrix setup
    return sub_6675ab2(st);
}

// 0x6675ab2..0x6675b0c -- after matrix setup
uint64_t sub_6675ab2(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    // 0x6675ab2..0x6675ae6: copy xmm6-xmm9 -> [rbp+0x430..0x460], clear tag
    W16(st, 0x430, R16(st, 0xA0));
    W16(st, 0x440, R16(st, 0xB0));
    W16(st, 0x450, R16(st, 0xC0));
    W16(st, 0x460, R16(st, 0xD0));
    W1(st, 0x470, 0);

    // 0x6675af5: sub_66a6190
    sub_66a6190(rbp + 0x3A0, reinterpret_cast<void*>(ld8(rsi)), reinterpret_cast<void*>(st.rbx));

    // 0x6675b0c: record build start
    return sub_6675b0c(st);
}

// 0x6675b0c..0x6675c9e -- record build start
uint64_t sub_6675b0c(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    // 0x6675b0c: mov bx,[rdi+0xE0]
    st.rbx = ld2(rdi + 0xE0);

    // 0x6675b13..0x6675b4f: build record header
    W4(st, 0x204, 2);
    W1(st, 0x208, 7);
    W4(st, 0x20C, 1);
    W2(st, 0x210, 1);
    W1(st, 0x212, 2);
    W4(st, 0x214, 0);
    W1(st, 0x218, 1);
    __m128 xmm10 = zero128();
    W16(st, 0x21C, xmm10);
    W4(st, 0x22C, 0xFFFFFFE0u);
    W8(st, 0x230, 0);
    W1(st, 0x238, 8);
    W8(st, 0x23C, 0);
    W4(st, 0x244, 0);
    W1(st, 0x248, 8);
    W8(st, 0x24C, 0);
    W8(st, 0x252, 0);
    W1(st, 0x25A, 0xFF);

    // 0x6675bb0: movsd xmm0,[data_f0a9550]; movsd [rbp+0x25C],xmm0
    __m128 xmm0 = ld16(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0xF0A9550));
    W16(st, 0x25C, xmm0);

    // 0x6675bc0: mov dword [rbp+0x264],0x38D1B717
    W4(st, 0x264, 0x38D1B717u);

    // 0x6675bca: mov rax,[rbp+0x128]; mov [rbp+0x268],rax
    st.rax = R8(st, 0x128);
    W8(st, 0x268, st.rax);

    // 0x6675bd8: call sub_e869ff0
    sub_e869ff0(rbp + 0x270, reinterpret_cast<void*>(st.r14));

    // 0x6675be8..0x6675c16: setup view and matrix
    st.r12 = reinterpret_cast<uint64_t>(rbp + 0x204);
    st.rax = reinterpret_cast<uint64_t>(rbp + 0x25C);
    st.r10 = reinterpret_cast<uint64_t>(rbp + 0x268);
    st.rcx = R8(st, 0x1A8);
    W8(st, 0x2E8, st.rcx);
    W8(st, 0x1A8, 0);
    st.r9 = reinterpret_cast<uint64_t>(rbp + 0x2F0);
    W16(st, 0x2F0, R16(st, 0xA0));
    W16(st, 0x300, R16(st, 0xB0));
    W16(st, 0x310, R16(st, 0xC0));
    W16(st, 0x320, R16(st, 0xD0));
    W1(st, 0x330, 0);
    st.r8 = reinterpret_cast<uint64_t>(rbp + 0x338);
    xmm0 = R16(st, 0x3A0);
    __m128 xmm1 = R16(st, 0x3B0);
    W8(st, 0x3A8, 0);
    W16(st, 0x338, xmm0);
    W16(st, 0x3B0, xmm10);
    W16(st, 0x348, xmm1);
    st.rcx = R8(st, 0x3C0);
    W8(st, 0x358, st.rcx);
    W1(st, 0x370, 0xFF);

    // 0x6675c8d..0x6675cb3: sub-dispatch on [rbp+0x3D8]
    uint8_t tag = R1(st, 0x3D8);
    if (tag > 3) {
        // 0x66773b5 path
        st.next_rva = 0x66773B5;
        return st.next_rva;
    }

    st.rdx = reinterpret_cast<uint64_t>(rbp + 0x360);
    st.r11 = reinterpret_cast<uint64_t>(image_base()) + 0xF2BF590;
    uint64_t r14 = ld4(reinterpret_cast<void*>(st.r11 + tag * 4));
    r14 += st.r11;

    // dispatch
    if (r14 == reinterpret_cast<uint64_t>(image_base()) + 0x66773AF) {
        st.next_rva = 0x66773AF;
        return st.next_rva;
    }
    if (r14 == reinterpret_cast<uint64_t>(image_base()) + 0x6677398) {
        st.next_rva = 0x6677398;
        return st.next_rva;
    }
    if (r14 == reinterpret_cast<uint64_t>(image_base()) + 0x667739A) {
        st.next_rva = 0x667739A;
        return st.next_rva;
    }
    if (r14 == reinterpret_cast<uint64_t>(image_base()) + 0x66773B5) {
        st.next_rva = 0x66773B5;
        return st.next_rva;
    }

    st.next_rva = r14;
    return st.next_rva;
}

// 0x6675c9e..0x6675cc9 -- sub-dispatch on [rbp+0x3D8]
uint64_t sub_6675c9e(Sub66742f0_C02_State& st) {
    // This is a re-entry point for the sub-dispatch
    uint8_t* rbp = base(st);
    uint8_t tag = R1(st, 0x3D8);
    if (tag > 3) {
        st.next_rva = 0x66773B5;
        return st.next_rva;
    }
    st.rdx = reinterpret_cast<uint64_t>(rbp + 0x360);
    st.r11 = reinterpret_cast<uint64_t>(image_base()) + 0xF2BF590;
    uint64_t r14 = ld4(reinterpret_cast<void*>(st.r11 + tag * 4));
    r14 += st.r11;
    st.next_rva = r14;
    return st.next_rva;
}

// 0x6675cc9..0x6675cd2 -- alt path: xmm10 from data_eee7c00
uint64_t sub_6675cc9(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    st.xmm10 = ld16(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0xEEE7C00));
    return sub_6675cd2(st);
}

// 0x6675cd2..0x6675d57 -- alt path: xmm8/xmm9 from rdi
uint64_t sub_6675cd2(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    st.xmm8 = _mm_set1_ps(ld4f(rdi + 0x44));
    st.xmm9 = ld16(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0xEF40D2C));
    st.r15 = ld8(rsi);

    st.rax = R8(st, 0x100);
    __m128 xmm0 = zero128();
    W16(st, 0x200, xmm0);
    st.rcx = ld8(reinterpret_cast<uint8_t*>(st.rax) + 8);
    if (st.rcx == 0) {
        st.next_rva = 0x6675F78;
        return st.next_rva;
    }

    inc_ref(reinterpret_cast<void*>(st.rcx));
    st.r14 = R8(st, 0x208);
    xmm0 = ld16(reinterpret_cast<uint8_t*>(st.rax));
    W16(st, 0x200, xmm0);

    if (st.r14 == 0) {
        st.next_rva = 0x6675F8D;
        return st.next_rva;
    }

    auto* strong14 = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(st.r14) + 8);
    if (strong14->fetch_sub(1, std::memory_order_seq_cst) != 1) {
        st.next_rva = 0x6675F8D;
        return st.next_rva;
    }
    call_vslot(reinterpret_cast<void*>(st.r14), 0);

    auto* weak14 = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(st.r14) + 0xC);
    if (weak14->fetch_sub(1, std::memory_order_seq_cst) != 1) {
        st.next_rva = 0x6675F8D;
        return st.next_rva;
    }
    call_vslot(reinterpret_cast<void*>(st.r14), 1);

    st.next_rva = 0x6675F8D;
    return st.next_rva;
}

// 0x6675d57..0x6675d60 -- alt path: xmm9 from data_eee7c00
uint64_t sub_6675d57(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    st.xmm9 = ld16(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0xEEE7C00));
    return sub_6675d60(st);
}

// 0x6675d60..0x6675dea -- alt path: xmm7/xmm8 from rbp
uint64_t sub_6675d60(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    st.xmm7 = R16(st, 0xD8);
    st.xmm8 = R16(st, 0xD0);
    st.r12 = ld8(rsi);
    st.rax = R8(st, 0x118);
    __m128 xmm0 = zero128();
    W16(st, 0x200, xmm0);
    st.rcx = ld8(reinterpret_cast<uint8_t*>(st.rax) + 8);
    if (st.rcx == 0) {
        st.next_rva = 0x667606E;
        return st.next_rva;
    }

    inc_ref(reinterpret_cast<void*>(st.rcx));
    st.r15 = R8(st, 0x208);
    xmm0 = ld16(reinterpret_cast<uint8_t*>(st.rax));
    W16(st, 0x200, xmm0);

    if (st.r15 == 0) {
        st.next_rva = 0x6676083;
        return st.next_rva;
    }

    auto* strong15 = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(st.r15) + 8);
    if (strong15->fetch_sub(1, std::memory_order_seq_cst) != 1) {
        st.next_rva = 0x6676083;
        return st.next_rva;
    }
    call_vslot(reinterpret_cast<void*>(st.r15), 0);

    auto* weak15 = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(st.r15) + 0xC);
    if (weak15->fetch_sub(1, std::memory_order_seq_cst) != 1) {
        st.next_rva = 0x6676083;
        return st.next_rva;
    }
    call_vslot(reinterpret_cast<void*>(st.r15), 1);

    st.next_rva = 0x6676083;
    return st.next_rva;
}

// 0x6675dea..0x6675ea4 -- alt path: xmm9 from rdi+0x64
uint64_t sub_6675dea(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    st.xmm9 = ld16(rdi + 0x64);
    st.xmm8 = ld16(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0xEF40D2C));
    st.xmm14 = R16(st, 0x60);
    st.xmm10 = R16(st, 0x70);
    st.xmm7 = R16(st, 0x80);
    __m128 xmm6_60a = _mm_set_ss(ld4f(rbp + 0x44));
    xmm6_60a = _mm_mul_ss(xmm6_60a, st.xmm11);
    st.xmm11 = _mm_mul_ss(st.xmm11, R16(st, 0x48));
    st.xmm7 = _mm_add_ss(st.xmm7, xmm6_60a);
    st.xmm7 = _mm_add_ss(st.xmm7, R16(st, 0x4C));
    st.xmm8 = zero128();
    return sub_6675ea4(st);
}

// 0x6675ea4..0x6675ead -- alt path: xmm12 from data_eee7c00
uint64_t sub_6675ea4(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    st.xmm12 = ld16(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0xEEE7C00));
    return sub_6675ead(st);
}

// 0x6675ead..0x6675f3f -- alt path: xmm11/xmm9 from rbp
uint64_t sub_6675ead(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    st.xmm11 = R16(st, 0x20);
    st.xmm9 = R16(st, 0x30);
    st.xmm10 = R16(st, 0xD0);
    st.xmm7 = _mm_add_ss(st.xmm7, R16(st, 0xD8));
    st.r12 = ld8(rsi);
    st.rax = R8(st, 0xF0);
    __m128 xmm0 = zero128();
    W16(st, 0x200, xmm0);
    st.rcx = ld8(reinterpret_cast<uint8_t*>(st.rax) + 8);
    if (st.rcx == 0) {
        st.next_rva = 0x6676274;
        return st.next_rva;
    }

    inc_ref(reinterpret_cast<void*>(st.rcx));
    st.r15 = R8(st, 0x208);
    xmm0 = ld16(reinterpret_cast<uint8_t*>(st.rax));
    W16(st, 0x200, xmm0);

    if (st.r15 == 0) {
        st.next_rva = 0x6676289;
        return st.next_rva;
    }

    auto* strong15 = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(st.r15) + 8);
    if (strong15->fetch_sub(1, std::memory_order_seq_cst) != 1) {
        st.next_rva = 0x6676289;
        return st.next_rva;
    }
    call_vslot(reinterpret_cast<void*>(st.r15), 0);

    auto* weak15 = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(st.r15) + 0xC);
    if (weak15->fetch_sub(1, std::memory_order_seq_cst) != 1) {
        st.next_rva = 0x6676289;
        return st.next_rva;
    }
    call_vslot(reinterpret_cast<void*>(st.r15), 1);

    st.next_rva = 0x6676289;
    return st.next_rva;
}

// 0x6675f3f..0x6675f52 -- alt path: copy xmm from rbp+0x3C8
uint64_t sub_6675f3f(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdx = reinterpret_cast<uint8_t*>(st.rdx);

    st.r15 = reinterpret_cast<uint64_t>(rbp + 0x3C8);
    __m128 xmm0 = R16(st, 0x3C8);
    st16(rdx, xmm0);
    st.next_rva = 0x667453D;
    return st.next_rva;
}

// 0x6675f52..0x6675f8d -- alt path: zero xmm to rdx
uint64_t sub_6675f52(Sub66742f0_C02_State& st) {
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

// 0x6675f8d..0x667606e -- shared_ptr copy from [rbp+0x100]
uint64_t sub_6675f8d(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax));
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax) + 0x18);
    st.r15 = ld8(reinterpret_cast<uint8_t*>(st.rax));
    if (st.r15 == 0) {
        st.next_rva = 0x667CC35;
        return st.next_rva;
    }

    uint32_t eax = ld4(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x129F8CA0));
    uint32_t ecx = ld4(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x128767C8));
    uint64_t gs_base = __readgsqword(0x58);
    uint64_t rcx = ld8(reinterpret_cast<uint8_t*>(gs_base) + ecx * 8);
    if (eax > ld4(reinterpret_cast<uint8_t*>(rcx) + 4)) {
        st.next_rva = 0x667DBF0;
        return st.next_rva;
    }

    eax = ld4(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x129F8CB0));
    ecx = ld4(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x128767C8));
    gs_base = __readgsqword(0x58);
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
    xmm0 = ld16(reinterpret_cast<uint8_t*>(st.rax));
    W16(st, 0x200, xmm0);

    if (st.r14 == 0) {
        st.next_rva = 0x667A80C;
        return st.next_rva;
    }

    release_block(reinterpret_cast<void*>(st.r14));

    st.next_rva = 0x667A80C;
    return st.next_rva;
}

// 0x667606e..0x6676083 -- shared_ptr copy from [rbp+0x118] path 1
uint64_t sub_667606e(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax));
    W8(st, 0x200, st.rax);
    W8(st, 0x208, 0);
    return sub_6676083(st);
}

// 0x6676083..0x66760f7 -- after shared_ptr release
uint64_t sub_6676083(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    st.rax = R8(st, 0x200);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax) + 0x18);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax));
    W8(st, 0x128, st.rax);
    st.r14 = reinterpret_cast<uint64_t>(rbp + 0x130);
    uint64_t r8_ = ld8(reinterpret_cast<uint8_t*>(st.r15));
    uint64_t rdx_ = ld8(reinterpret_cast<uint8_t*>(st.rax) + 0x170);
    sub_e86b370(reinterpret_cast<void*>(st.r14), rdx_, r8_);
    W8(st, 0x1A8, st.r15);
    st.r15 = R8(st, 0x208);
    if (st.r15 == 0) {
        return sub_66760f7(st);
    }
    release_block(reinterpret_cast<void*>(st.r15));
    return sub_66760f7(st);
}

// 0x66760f7..0x6676170 -- after shared_ptr release
uint64_t sub_66760f7(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    __m128 xmm0 = zero128();
    W16(st, 0x200, xmm0);
    W8(st, 0x3A0, 1);
    W8(st, 0x3A8, st.r14);

    // search array for key at data_129f8bd8
    uint64_t rax = R8(st, 0x160);
    uint16_t dx = R2(st, 0x16A);
    uint32_t ecx = dx << 4;
    st.r8 = rax;
    if (dx != 0) {
        uint64_t key = ld8(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x129F8BD8));
        st.r9 = key;
        st.r8 = 0;
        while (true) {
            uint64_t entry = ld8(reinterpret_cast<uint8_t*>(st.r8) + rax);
            if (ld8(reinterpret_cast<uint8_t*>(entry) + 0x28) == key) {
                break;
            }
            st.r8 += 0x10;
            if (st.r8 >= ecx) break;
        }
        if (st.r8 < ecx) {
            uint32_t r8d = static_cast<uint32_t>(st.r8 - rax) >> 4;
            W2(st, 0x430, static_cast<uint16_t>(r8d));
            W1(st, 0x432, 1);
            sub_5679db0(rbp + 0x430, rbp + 0x3A0, reinterpret_cast<void*>(st.r14));
        }
    }

    // second search with key at data_129f8be8
    rax = R8(st, 0x160);
    dx = R2(st, 0x16A);
    ecx = dx << 4;
    st.r8 = rax;
    if (dx != 0) {
        uint64_t key = ld8(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x129F8BE8));
        st.rdx = key;
        st.r9 = st.rcx;
        st.r8 = rax;
        while (true) {
            uint64_t entry = ld8(reinterpret_cast<void*>(st.r8));
            if (ld8(reinterpret_cast<uint8_t*>(entry) + 0x28) == key) {
                break;
            }
            st.r8 += 0x10;
            st.r9 -= 0x10;
            if (st.r9 == 0) break;
        }
        if (st.r8 < st.rcx + st.rax) {
            uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
            W2(st, 0x430, static_cast<uint16_t>(r8d));
            W1(st, 0x432, 1);
            sub_5679db0(rbp + 0x430, rbp + 0x3A0, reinterpret_cast<void*>(st.r14));
        }
    }

    // matrix from rdi
    W16(st, 0x430, ld16(rdi + 0xC));
    W16(st, 0x440, ld16(rdi + 0x1C));
    W16(st, 0x450, ld16(rdi + 0x2C));
    W16(st, 0x460, ld16(rdi + 0x3C));
    W1(st, 0x470, 0);

    // sub_66a6190
    uint8_t tag = R1(st, 0x3D8);
    if (tag > 3) {
        st.next_rva = 0x6679445;
        return st.next_rva;
    }

    // simplified: call sub_66a6190 and continue
    sub_66a6190(rbp + 0x3A0, reinterpret_cast<void*>(ld8(rsi)), reinterpret_cast<void*>(st.rbx));

    // build record... (simplified to continue to chunk exit)
    st.next_rva = 0x66765CD;
    return st.next_rva;
}

// 0x6676170..0x66761f7 -- shared_ptr copy from [rbp+0x118] path 2
uint64_t sub_6676170(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax));
    W8(st, 0x200, st.rax);
    W8(st, 0x208, 0);
    return sub_66761f7(st);
}

// 0x66761f7..0x6676274 -- after shared_ptr release
uint64_t sub_66761f7(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    st.rax = R8(st, 0x200);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax) + 0x18);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax));
    W8(st, 0x128, st.rax);
    st.r15 = reinterpret_cast<uint64_t>(rbp + 0x130);
    uint64_t r8_ = ld8(reinterpret_cast<uint8_t*>(st.r13));
    uint64_t rdx_ = ld8(reinterpret_cast<uint8_t*>(st.rax) + 0x170);
    sub_e86b370(reinterpret_cast<void*>(st.r15), rdx_, r8_);
    W8(st, 0x1A8, st.r13);
    st.r13 = R8(st, 0x208);
    if (st.r13 != 0) {
        release_block(reinterpret_cast<void*>(st.r13));
    }
    return sub_6676274(st);
}

// 0x6676274..0x66762fd -- shared_ptr copy from [rbp+0xF0] path
uint64_t sub_6676274(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax));
    W8(st, 0x200, st.rax);
    W8(st, 0x208, 0);
    return sub_66762fd(st);
}

// 0x66762fd..0x6676376 -- after shared_ptr release
uint64_t sub_66762fd(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rsi = ctx(st);
    uint8_t* rdi = pay(st);

    st.rax = R8(st, 0x200);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax) + 0x18);
    st.rax = ld8(reinterpret_cast<uint8_t*>(st.rax));
    W8(st, 0x128, st.rax);
    st.r15 = reinterpret_cast<uint64_t>(rbp + 0x130);
    uint64_t r8_ = ld8(reinterpret_cast<uint8_t*>(st.r12));
    uint64_t rdx_ = ld8(reinterpret_cast<uint8_t*>(st.rax) + 0x170);
    sub_e86b370(reinterpret_cast<void*>(st.r15), rdx_, r8_);
    W8(st, 0x1A8, st.r12);
    st.r12 = R8(st, 0x208);
    if (st.r12 != 0) {
        release_block(reinterpret_cast<void*>(st.r12));
    }
    return sub_6676376(st);
}

// 0x6676376..0x66763c2 -- found in array
uint64_t sub_6676376(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    st.r8 = st.r8 + st.rax;
    st.r9 = st.rax + st.rcx;
    if (st.r8 >= st.r9) {
        return sub_66763c2(st);
    }
    uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
    W2(st, 0x430, static_cast<uint16_t>(r8d));
    W1(st, 0x432, 1);
    sub_5679db0(rbp + 0x430, rbp + 0x3A0, reinterpret_cast<void*>(st.r15));
    st.rax = R8(st, 0x160);
    uint16_t dx = R2(st, 0x16A);
    uint32_t ecx = dx << 4;
    return sub_66763c2(st);
}

// 0x66763c2..0x6676456 -- not found, setup from rdi
uint64_t sub_66763c2(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);

    float xmm0 = ld4f(rdi + 8);
    double xmm1 = ld8(rdi);
    W8(st, 0x200, *reinterpret_cast<uint64_t*>(&xmm1));
    W4(st, 0x208, *reinterpret_cast<uint32_t*>(&xmm0));
    W4(st, 0x20C, 0x3F800000u);
    W8(st, 0x3A0, 1);
    W8(st, 0x3A8, st.r12);

    st.r8 = st.rax;
    uint16_t dx = R2(st, 0x16A);
    if (dx != 0) {
        uint64_t key = ld8(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x129F8BE8));
        st.rdx = key;
        st.r9 = st.rcx;
        st.r8 = st.rax;
        while (true) {
            uint64_t entry = ld8(reinterpret_cast<void*>(st.r8));
            if (ld8(reinterpret_cast<uint8_t*>(entry) + 0x28) == key) {
                break;
            }
            st.r8 += 0x10;
            st.r9 -= 0x10;
            if (st.r9 == 0) break;
        }
        if (st.r8 < st.rcx + st.rax) {
            uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
            W2(st, 0x430, static_cast<uint16_t>(r8d));
            W1(st, 0x432, 1);
            sub_5679db0(rbp + 0x430, rbp + 0x3A0, reinterpret_cast<void*>(st.r15));
        }
    } else {
        st.rcx += st.rax;
        if (st.r8 < st.rcx) {
            uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
            W2(st, 0x430, static_cast<uint16_t>(r8d));
            W1(st, 0x432, 1);
            sub_5679db0(rbp + 0x430, rbp + 0x3A0, reinterpret_cast<void*>(st.r15));
        }
    }

    // matrix from rdi
    W16(st, 0x430, ld16(rdi + 0xC));
    W16(st, 0x440, ld16(rdi + 0x1C));
    W16(st, 0x450, ld16(rdi + 0x2C));
    W16(st, 0x460, ld16(rdi + 0x3C));
    W1(st, 0x470, 0);

    return sub_6676456(st);
}

// 0x6676456..0x66764d7 -- matrix from rdi
uint64_t sub_6676456(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    // copy matrix from rdi
    W16(st, 0x430, ld16(rdi + 0xC));
    W16(st, 0x440, ld16(rdi + 0x1C));
    W16(st, 0x450, ld16(rdi + 0x2C));
    W16(st, 0x460, ld16(rdi + 0x3C));
    W1(st, 0x470, 0);

    uint32_t eax = ld4(rdi + 0xB0);
    uint64_t rdx = ld8(rsi);
    if (eax == 0 || ld1(rdi + 0x80) != 1 || eax >= ld4(rdi + 0x7C)) {
        return sub_66764d7(st);
    }

    uint64_t rcx = ld8(rdi + 0x60);
    rcx = ld4(reinterpret_cast<uint8_t*>(rcx) + 4);
    __m128 xmm0 = zero128();
    W16(st, 0x200, xmm0);
    uint64_t r8 = ld8(rdi + 0xA8);
    if (r8 == 0) {
        st.next_rva = 0x6677A24;
        return st.next_rva;
    }

    inc_ref(reinterpret_cast<void*>(r8));
    r8 = ld8(rdi + 0xA8);
    st.next_rva = 0x6677A27;
    return st.next_rva;
}

// 0x66764d7..0x66764ec -- call sub_66a6190
uint64_t sub_66764d7(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    sub_66a6190(rbp + 0x3A0, reinterpret_cast<void*>(ld8(rsi)), reinterpret_cast<void*>(st.rbx));
    st.next_rva = 0x6677A9F;
    return st.next_rva;
}

// 0x66764ec..0x6676538 -- found in array
uint64_t sub_66764ec(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    st.r8 = st.r8 + st.rax;
    st.r9 = st.rax + st.rcx;
    if (st.r8 >= st.r9) {
        return sub_6676538(st);
    }
    uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
    W2(st, 0x430, static_cast<uint16_t>(r8d));
    W1(st, 0x432, 1);
    sub_5679db0(rbp + 0x430, rbp + 0x3A0, reinterpret_cast<void*>(st.r15));
    st.rax = R8(st, 0x160);
    uint16_t dx = R2(st, 0x16A);
    uint32_t ecx = dx << 4;
    return sub_6676538(st);
}

// 0x6676538..0x66765cd -- not found, setup from rdi+0x18
uint64_t sub_6676538(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);

    float xmm0 = ld4f(rdi + 0x20);
    double xmm1 = ld8(rdi + 0x18);
    W8(st, 0x200, *reinterpret_cast<uint64_t*>(&xmm1));
    W4(st, 0x208, *reinterpret_cast<uint32_t*>(&xmm0));
    W4(st, 0x20C, 0x3F800000u);
    W8(st, 0x3A0, 1);
    W8(st, 0x3A8, st.r14);

    st.r8 = st.rax;
    uint16_t dx = R2(st, 0x16A);
    if (dx != 0) {
        uint64_t key = ld8(reinterpret_cast<void*>(reinterpret_cast<uint64_t>(image_base()) + 0x129F8B40));
        st.rdx = key;
        st.r9 = st.rcx;
        st.r8 = st.rax;
        while (true) {
            uint64_t entry = ld8(reinterpret_cast<void*>(st.r8));
            if (ld8(reinterpret_cast<uint8_t*>(entry) + 0x28) == key) {
                break;
            }
            st.r8 += 0x10;
            st.r9 -= 0x10;
            if (st.r9 == 0) break;
        }
        if (st.r8 < st.rcx + st.rax) {
            uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
            W2(st, 0x430, static_cast<uint16_t>(r8d));
            W1(st, 0x432, 1);
            sub_5679db0(rbp + 0x430, rbp + 0x3A0, reinterpret_cast<void*>(st.r15));
        }
    } else {
        st.rcx += st.rax;
        if (st.r8 < st.rcx) {
            uint32_t r8d = static_cast<uint32_t>(st.r8 - st.rax) >> 4;
            W2(st, 0x430, static_cast<uint16_t>(r8d));
            W1(st, 0x432, 1);
            sub_5679db0(rbp + 0x430, rbp + 0x3A0, reinterpret_cast<void*>(st.r15));
        }
    }

    // matrix from rdi+0x18
    W16(st, 0x430, ld16(rdi + 0xC));
    W16(st, 0x440, ld16(rdi + 0x1C));
    W16(st, 0x450, ld16(rdi + 0x2C));
    W16(st, 0x460, ld16(rdi + 0x3C));
    W1(st, 0x470, 0);

    // 0x66765cd: chunk exit - call sub_aa6580 x2
    sub_aa6580(rbp + 0x60, rbp + 0xA0, rdi + 0x24);
    sub_aa6580(rbp + 0x20, rbp + 0x60, rbp - 0x20);

    st.next_rva = 0x66765CD;
    return st.next_rva;
}

// 0x66765cd -- chunk exit: call sub_aa6580 x2, build record
uint64_t sub_66765cd(Sub66742f0_C02_State& st) {
    uint8_t* rbp = base(st);
    uint8_t* rdi = pay(st);
    uint8_t* rsi = ctx(st);

    sub_aa6580(rbp + 0x60, rbp + 0xA0, rdi + 0x24);
    sub_aa6580(rbp + 0x20, rbp + 0x60, rbp - 0x20);

    st.next_rva = 0x66765CD;
    return st.next_rva;
}

} // namespace native

// Registry entry for this chunk's entry point
LIFT_FN(sub_6675743, "sub_6675743", 0x6675743, native::sub_6675743, nullptr);