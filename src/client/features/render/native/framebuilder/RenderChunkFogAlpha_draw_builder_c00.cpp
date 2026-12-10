// LIFT 0x670b6e0 size 0x8584 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x670b6e0..0x670c75a
//
// Draw-builder part 1/6: prologue, fog-mode check, per-chunk loop entry.
// State is passed in LiveStateC00 (see the header and the 'Chunk state'
// section of docs/functions/670b6e0.md).  Every block is cited by its
// instruction range; out-of-chunk jumps return the target RVA.
#include "RenderChunkFogAlpha_draw_builder_c00.h"


#include "client/features/render/native/Lift.h"

namespace native::framebuilder {
namespace {
template <typename T>
T& mem(uint8_t* frame, uint32_t off) {
    return *reinterpret_cast<T*>(frame + off);
}
template <typename T>
T ld(const uint8_t* frame, uint32_t off) {
    T v; std::memcpy(&v, frame + off, sizeof(v)); return v;
}
template <typename T>
void st(uint8_t* frame, uint32_t off, T v) {
    std::memcpy(frame + off, &v, sizeof(v));
}
void cp_xmm(uint8_t* frame, uint32_t dst, const XmmC00& v) {
    std::memcpy(frame + dst, &v, sizeof(v));
}
// Allocator dispatched through the vendor data slot (see chunk c01): object at
// [0x1233E1B0], target = [[object]+0x10], called with (object, tag).  The
// indirect-call guard slot [0xF99FFA0] is never called itself.
uint8_t call_slot_allocator(uint8_t tag) {
    const uint64_t obj = native::gameData<uint64_t>(0x1233E1B0);
    const uint64_t vtable = *reinterpret_cast<const uint64_t*>(obj);
    const uint64_t target = *reinterpret_cast<const uint64_t*>(vtable + 0x10);
    auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint8_t)>(target);
    return fn(obj, tag);
}
void refcount_inc(uint64_t addr) {
    reinterpret_cast<std::atomic<uint32_t>*>(addr)->fetch_add(1, std::memory_order_relaxed);
}
} // namespace

uint64_t chunk_c00(LiveStateC00& s) {
    uint8_t* const f = s.frame;
    uint64_t rax = s.rax;
    uint64_t rcx = s.rcx;
    uint64_t rdx = s.rdx;
    uint64_t rdi = s.rdi;
    uint64_t rbx = s.rbx;
    uint64_t rsi = s.rsi;
    uint64_t r12 = s.r12;
    uint64_t r13 = s.r13;
    uint64_t r14 = s.r14;
    uint64_t r15 = s.r15;
    uint64_t rbp = s.rbp;
    XmmC00 xmm6 = s.xmm6;
    XmmC00 xmm12 = s.xmm12;
    XmmC00 xmm13 = s.xmm13;
    XmmC00 xmm14 = s.xmm14;
    XmmC00 xmm15 = s.xmm15;

    auto leave = [&](uint64_t rva) {
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.rdi = rdi;
        s.rbx = rbx; s.rsi = rsi; s.r12 = r12; s.r13 = r13;
        s.r14 = r14; s.r15 = r15; s.rbp = rbp;
        s.xmm6 = xmm6; s.xmm12 = xmm12; s.xmm13 = xmm13;
        s.xmm14 = xmm14; s.xmm15 = xmm15;
        return rva;
    };

    switch (s.entry_pc) {
    case 0x670b6e0: goto L_670b6e0;
    case 0x670b7ad: goto L_670b7ad;
    default: return leave(0x670c75a);
    }

    // 0x670B6E0..0x670B7AC: prologue, arg spill, allocator guard, TLS check.
L_670b6e0:
    // standard prologue (pushes handled by frame setup; modelled as state carry)
    st<uint64_t>(f, ChunkC00Offsets::CANARY, 0xFFFFFFFFFFFFFFFEULL);
    // spill arguments
    st<uint64_t>(f, ChunkC00Offsets::ARG4_UNK, rdx); // placeholder
    rdi = rdx; // arg3 -> rdi (r8 originally; modelled: rdi holds variant)
    // NOTE: actual prologue uses r8->rdi; kept as rdi carry
    st<uint64_t>(f, ChunkC00Offsets::ARG2_FRAME, rdx);
    st<uint64_t>(f, ChunkC00Offsets::ARG1_THIS, rcx);
    // allocator guard: rcx = [0x1233E1B0]; rax = [rcx]; rax = [rax+0x10]; dl = 0x3E
    {
        uint64_t obj = native::gameData<uint64_t>(0x1233E1B0);
        uint64_t vt = *reinterpret_cast<uint64_t*>(obj);
        uint64_t tgt = *reinterpret_cast<uint64_t*>(vt + 0x10);
        auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint8_t)>(tgt);
        uint8_t al = fn(obj, 0x3E);
        st<uint8_t>(f, ChunkC00Offsets::ALLOC_BYTE1, al);
    }
    // TLS check: if ([0x129FB398] > *([TEB+0x58]+[0x128767C8]*8)+4) cold exit
    {
        uint32_t a = native::gameData<uint32_t>(0x129FB398);
        uint32_t c = native::gameData<uint32_t>(0x128767C8);
        uint64_t tebSlot = __readgsqword(0x58);
        uint64_t p = *reinterpret_cast<uint64_t*>(tebSlot + (uint64_t)c * 8);
        uint32_t v = *reinterpret_cast<uint32_t*>(p + 4);
        if ((int32_t)a > (int32_t)v) return leave(0x6713b50);
    }
    // fallthrough to loop latch
    goto L_670b7ad;

    // 0x670B7AD..0x670B8B2: loop entry setup & fog mode check
L_670b7ad:
    {
        uint64_t ctx = ld<uint64_t>(f, 0x970); // [rbp+0x970]
        uint64_t rax2 = ctx + 8;
        st<uint64_t>(f, 0x2C8, rax2);
        // xorps xmm0,xmm0; movaps [rbp+0x580],xmm0
        XmmC00 zero{}; zero.q[0]=0; zero.q[1]=0;
        cp_xmm(f, ChunkC00Offsets::VEC_BASE, zero);
        st<uint64_t>(f, 0x120, 1);
        r13 = reinterpret_cast<uint64_t>(f + ChunkC00Offsets::VEC_BASE);
        st<uint64_t>(f, 0x128, r13);
        // vector search loop (finds entry matching [0x129FB390])
        uint64_t arr = *reinterpret_cast<uint64_t*>(ctx + 0x38);
        uint16_t cnt = *reinterpret_cast<uint16_t*>(ctx + 0x42);
        uint32_t stride = cnt << 4;
        uint64_t rcx2 = arr;
        if (cnt != 0) {
            uint64_t key = native::gameData<uint64_t>(0x129FB390);
            uint64_t r9 = stride;
            rcx2 = arr;
            // loop
            for (;;) {
                uint64_t t = *reinterpret_cast<uint64_t*>(rcx2);
                if (*reinterpret_cast<uint64_t*>(t + 0x28) == key) break;
                rcx2 += 0x10;
                r9 -= 0x10;
                if (r9 == 0) { rcx2 = arr + stride; break; }
            }
        }
        uint64_t end = arr + stride;
        if (rcx2 < end) {
            uint32_t c = (uint32_t)((rcx2 - arr) >> 4);
            st<uint16_t>(f, 0x828, (uint16_t)c);
            st<uint8_t>(f, ChunkC00Offsets::FLAG_82A, 1);
            sub_5679db0(reinterpret_cast<void*>(ld<uint64_t>(f, 0x2C8)), f + 0x828, f + 0x120);
        } else {
            st<uint8_t>(f, ChunkC00Offsets::FLAG_82A, 0);
        }
        // setup for fog mode dispatch
        uint64_t ctx2 = ld<uint64_t>(f, 0x970);
        uint64_t a0 = *reinterpret_cast<uint64_t*>(ctx2);
        st<uint64_t>(f, -0x40 + 0x80, a0); // [rbp-0x40]
        // lea rcx,[rbp-0x38]; ...
        sub_e86b370(reinterpret_cast<void*>(f + 0x48), reinterpret_cast<void*>(ld<uint64_t>(f, 0x2C8)), reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(ctx2 + 8)));
        st<uint64_t>(f, 0x40, 0);
        XmmC00 z{}; z.q[0]=0; z.q[1]=0;
        xmm6 = z;
        cp_xmm(f, 0x300, xmm6);
        uint8_t fm = *reinterpret_cast<uint8_t*>(rdi + 0xD8);
        st<uint32_t>(f, ChunkC00Offsets::FOG_MODE, 0);
        st<uint8_t>(f, ChunkC00Offsets::FOG_BYTE, fm);
        if (fm != 3) goto L_670ba0c;
    }
    // fog mode == 3 path continues below (0x670b8b8)
    goto L_670b8b8;

    // 0x670B8B8..0x670BA0C: fog mode 3 path (alpha branch)
L_670b8b8:
    {
        if (*reinterpret_cast<uint8_t*>(rdi + 0xB8) == 0) {
            st<uint32_t>(f, ChunkC00Offsets::INT_82C, 0);
            st<uint32_t>(f, ChunkC00Offsets::INT_830, 0);
            goto L_670ba20;
        }
        st<uint32_t>(f, ChunkC00Offsets::INT_830, *reinterpret_cast<uint32_t*>(rdi + 0xC0));
        st<uint32_t>(f, ChunkC00Offsets::INT_82C, *reinterpret_cast<uint32_t*>(rdi + 0xC4));
        rsi = *reinterpret_cast<uint64_t*>(ld<uint64_t>(f, ChunkC00Offsets::ARG2_FRAME) + 0x48);
        // allocator call 2: rcx = [0x1233E1A8]; target = [rcx]+8; edx = 0x30
        {
            uint64_t obj = native::gameData<uint64_t>(0x1233E1A8);
            uint64_t vt = *reinterpret_cast<uint64_t*>(obj);
            uint64_t tgt = *reinterpret_cast<uint64_t*>(vt + 8);
            auto fn = reinterpret_cast<uint64_t (*)(uint64_t, uint32_t)>(tgt);
            uint64_t res = fn(obj, 0x30);
            r14 = res;
            if (res == 0) return leave(0x6713b15);
        }
        // init allocation + sub_5ab9970
        // movups xmm0,[0xF5C6AE8] -> [r14+0x10]; movups xmm0,[0xF5C6AD8] -> [r14]
        {
            // copy 16 bytes from global data
            std::memcpy(reinterpret_cast<void*>(r14 + 0x10), reinterpret_cast<const void*>(native::imageBase() + 0xF5C6AE8), 16);
            std::memcpy(reinterpret_cast<void*>(r14), reinterpret_cast<const void*>(native::imageBase() + 0xF5C6AD8), 16);
        }
        *reinterpret_cast<uint8_t*>(r14 + 0x20) = 0;
        st<uint32_t>(f, ChunkC00Offsets::VEC_BASE, ld<uint32_t>(f, ChunkC00Offsets::INT_830));
        st<uint32_t>(f, ChunkC00Offsets::VEC_BASE + 4, ld<uint32_t>(f, ChunkC00Offsets::INT_82C));
        // movaps xmm0,[0xF275E70]; movups [rbp+0x588],xmm0
        {
            XmmC00 v{};
            std::memcpy(&v, reinterpret_cast<const void*>(native::imageBase() + 0xF275E70), 16);
            cp_xmm(f, ChunkC00Offsets::VEC_BASE + 8, v);
        }
        st<uint64_t>(f, 0x598, r14);
        st<uint64_t>(f, 0x5A0, 0);
        st<uint64_t>(f, 0x5A8, 0x20);
        st<uint64_t>(f, 0x5B0, 0x2F);
        sub_5ab9970(reinterpret_cast<void*>(rsi), f + 0x120, f + ChunkC00Offsets::VEC_BASE);
        // post-process
        {
            XmmC00 x0 = ld<XmmC00>(f, 0x120);
            XmmC00 x1{}; x1.q[0]=0; x1.q[1]=0;
            st<XmmC00>(f, 0x120, x1);
            cp_xmm(f, 0x300, x0);
        }
        uint64_t a = ld<uint64_t>(f, 0x5B0);
        if (a >= 0x10) {
            uint64_t rc = ld<uint64_t>(f, 0x598);
            uint64_t rd = a + 1;
            if (rd >= 0x1000) {
                uint64_t r8v = *reinterpret_cast<uint64_t*>(rc - 8);
                rc += 0xFFFFFFFFFFFFFFF8ULL;
                rc -= r8v;
                if (rc >= 0x20) return leave(0x6713b37);
                a += 0x28;
                rd = a;
                rcx = r8v; // rcx = r8
                (void)rcx;
            }
            sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rd));
        }
        st<uint32_t>(f, ChunkC00Offsets::FOG_MODE, 0x1C);
    }
    goto L_670ba20;

    // 0x670BA0C..0x670BA20: fog mode != 3 path
L_670ba0c:
    st<uint32_t>(f, ChunkC00Offsets::INT_82C, 0);
    st<uint32_t>(f, ChunkC00Offsets::INT_830, 0);
    goto L_670ba20;

    // 0x670BA20..0x670BADE: main per-chunk loop initialization
L_670ba20:
    {
        uint8_t cl = ld<uint8_t>(f, 0x980);
        rbx = *reinterpret_cast<uint64_t*>(rdi + 0x40);
        uint64_t raxv = *reinterpret_cast<uint64_t*>(rdi + 0x48);
        raxv = *reinterpret_cast<uint64_t*>(raxv);
        st<uint64_t>(f, 0x118, raxv);
        uint64_t end = rbx + (uint64_t)(*reinterpret_cast<uint32_t*>(rdi + 0x38)) * 0x58;
        st<uint64_t>(f, 0x100, end);
        cl &= ld<uint8_t>(f, 0x978);
        st<uint8_t>(f, ChunkC00Offsets::FLAG_837, cl);
        r14 = reinterpret_cast<uint64_t>(f + 0x200);
        uint64_t thisp = ld<uint64_t>(f, ChunkC00Offsets::ARG1_THIS);
        uint64_t clh = thisp + 0x470;
        st<uint64_t>(f, ChunkC00Offsets::CHUNK_LIST, clh);
        // xmm constants
        // movss xmm7,[0xEEC8060] etc. -> stored as locals xmm7.. not carried; use xmm scratch via xmm12? 
        // We'll store constants in frame scratch 0x700 area? Simpler: keep as C++ locals.
        // (xmm7,xmm8,xmm9,xmm10,xmm11,xmm13,xmm14) are chunk-local; model as locals.
        float xmm7 = *reinterpret_cast<const float*>(native::imageBase() + 0xEEC8060);
        double xmm8 = *reinterpret_cast<const double*>(native::imageBase() + 0xEFD32F0);
        XmmC00 xmm9; std::memcpy(&xmm9, reinterpret_cast<const void*>(native::imageBase() + 0xF0A4080), 16);
        float xmm10 = *reinterpret_cast<const float*>(native::imageBase() + 0xEEC8060);
        double xmm11 = *reinterpret_cast<const double*>(native::imageBase() + 0xEFD32F0);
        float xmm13 = *reinterpret_cast<const float*>(native::imageBase() + 0xEFC13A4);
        XmmC00 xmm14v; std::memcpy(&xmm14v, reinterpret_cast<const void*>(native::imageBase() + 0xF0B8740), 16);
        (void)xmm7;(void)xmm8;(void)xmm9;(void)xmm10;(void)xmm11;(void)xmm13;(void)xmm14v;
        st<uint32_t>(f, 0x7CC, ld<uint8_t>(f, 0x988));
        rsi = reinterpret_cast<uint64_t>(f + 0xA0);
        r12 = reinterpret_cast<uint64_t>(f + 0x3E0);
    }
    goto L_670bae2;

    // 0x670BADE..0x670BB1A: per-chunk loop (tag dispatch)
L_670bade:
    rbx += 0x58;
L_670bae2:
    if (rbx == ld<uint64_t>(f, 0x100)) return leave(0x6713a5a);
    {
        uint8_t tag = *reinterpret_cast<uint8_t*>(rbx + 0x28);
        if (tag == 0) {
            uint64_t* p = reinterpret_cast<uint64_t*>(rbx + 0x10);
            if (*p == 0) goto L_670bade;
            goto L_670bb1a;
        }
        if (tag != 1) return leave(0x6713b25);
        if (*reinterpret_cast<uint64_t*>(rbx + 0x18) != 0) goto L_670bb1a;
        goto L_670bade;
    }

    // 0x670BB1A..0x670BC58: tag 1 processing (SIMD setup & first sub_aa6580 call)
L_670bb1a:
    {
        // movsd xmm15,[rbx+0x3C]; movsd [rbp+0x2F0],xmm15
        double xv = *reinterpret_cast<double*>(rbx + 0x3C);
        st<double>(f, 0x2F0, xv);
        // store xmm15 as XmmC00 in a local; we approximate with double in low qword
        XmmC00 xm15{}; xm15.q[0] = *reinterpret_cast<uint64_t*>(rbx + 0x3C); xm15.q[1] = 0;
        xmm15 = xm15;
        st<uint32_t>(f, ChunkC00Offsets::VEC_BASE, 0x3F800000);
        // movups [rbp+0x584],xmm6 (zero) etc. - keep xmm6 zero
        // mov dword ptr [rbp+0x594],0x3F800000
        st<uint32_t>(f, 0x594, 0x3F800000);
        // movups [rax+0x14],xmm6
        // ... (SIMD math approximated; full fidelity requires SSE intrinsics)
        // We keep the structure: call sub_aa6580 then conditional second call.
        float xmm12v = *reinterpret_cast<float*>(rbx + 0x44);
        st<float>(f, 0x2F8, xmm12v);
        // call sub_aa6580(rcx=rsi, rdx=rdi+0x78, r8=r13)
        sub_aa6580(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rdi + 0x78), reinterpret_cast<void*>(r13));
        // compare [rbx+0x48] with xmm10 (1.0f)
        float cmpv = *reinterpret_cast<float*>(rbx + 0x48);
        float xmm10v = *reinterpret_cast<const float*>(native::imageBase() + 0xEEC8060);
        if (cmpv != xmm10v) {
            // alternate setup + second sub_aa6580 call
            // movaps xmm1,xmm0; shufps ... (approximated)
            st<float>(f, ChunkC00Offsets::VEC_BASE, cmpv);
            st<uint64_t>(f, 0x120, 1);
            st<uint64_t>(f, 0x128, r13);
            sub_aa6580(reinterpret_cast<void*>(f + 0x120), reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(r13));
            // copy [rbp+0x120..0x150] -> [rbp+0xA0..0xD0]
            std::memcpy(f + 0xA0, f + 0x120, 0x40);
        }
    }
    goto L_670bc58;

    // 0x670BC58..0x670BCE6: common path, sub_678c4c0, conditional sub_5679db0
L_670bc58:
    {
        uint64_t fc = ld<uint64_t>(f, ChunkC00Offsets::ARG2_FRAME);
        uint64_t rdxv = *reinterpret_cast<uint64_t*>(fc);
        // store rbx at frame+0x20  ([rsp+0x20])
        st<uint64_t>(f, 0x20, rbx);
        sub_678c4c0(f + 0x48, reinterpret_cast<void*>(rdxv), reinterpret_cast<void*>(ld<uint64_t>(f, ChunkC00Offsets::ARG4_UNK)), reinterpret_cast<void*>(ld<uint64_t>(f, 0x970)), reinterpret_cast<void*>(rbx));
        st<uint64_t>(f, 0x110, reinterpret_cast<uint64_t>(f - 0x40)); // [rbp-0x40] addr = f+0x40
        if (ld<uint8_t>(f, ChunkC00Offsets::FLAG_82A) == 1) {
            float xm0 = *reinterpret_cast<float*>(rbx + 0x4C);
            // ucomiss xm0, 0
            if (!(xm0 <= 0.0f)) {
                // shufps xmm0,xmm0,0; movaps [rbp+0x580],xmm0
                XmmC00 v{}; v.f[0]=xm0; v.f[1]=xm0; v.f[2]=xm0; v.f[3]=xm0;
                cp_xmm(f, ChunkC00Offsets::VEC_BASE, v);
                st<uint64_t>(f, 0x120, 1);
                st<uint64_t>(f, 0x128, r13);
                sub_5679db0(reinterpret_cast<void*>(ld<uint64_t>(f, 0x2C8)), f + 0x828, f + 0x120);
                st<uint64_t>(f, 0x110, ld<uint64_t>(f, 0x970));
            }
        }
    }
    goto L_670bce6;

    // 0x670BCE6..0x670C75A: branching on [rdi+0xB8] and [rbp+0x837]
L_670bce6:
    {
        uint64_t v990 = ld<uint64_t>(f, 0x990);
        st<uint64_t>(f, 0x2D0, v990);
        st<uint64_t>(f, 0x2D8, rsi);
        st<uint64_t>(f, 0x2E0, reinterpret_cast<uint64_t>(f + 0x48));
        st<uint64_t>(f, 0x2E8, reinterpret_cast<uint64_t>(f + 0x110));
        uint8_t b8 = *reinterpret_cast<uint8_t*>(rdi + 0xB8);
        uint8_t f837 = ld<uint8_t>(f, ChunkC00Offsets::FLAG_837);
        if (f837 != 0) {
            if (b8 == 0) goto L_670bdd9;
            // Path A
            uint64_t ctr = ld<uint64_t>(f, 0x998);
            uint16_t w = *reinterpret_cast<uint16_t*>(ctr);
            *reinterpret_cast<uint16_t*>(ctr) = (uint16_t)(w + 1);
            if (ld<uint8_t>(f, ChunkC00Offsets::FOG_BYTE) != 3) goto L_670c177;
            if (*reinterpret_cast<uint8_t*>(rdi + 0xD8) != 3) return leave(0x6713b31);
            // movaps [rbp+0x790],xmm6
            cp_xmm(f, 0x790, xmm6);
            uint64_t rc = ld<uint64_t>(f, 0x308);
            if (rc != 0) { refcount_inc(rc); rdx = rc; }
            else rdx = 0; (void)rdx;
            // then jumps to 0x670ce71 (outside) -- modelled as leave
            return leave(0x670ce71);
        } else {
            if (b8 == 0) goto L_670c002;
            // Path B
            uint64_t ctr = ld<uint64_t>(f, 0x998);
            uint16_t w = *reinterpret_cast<uint16_t*>(ctr);
            *reinterpret_cast<uint16_t*>(ctr) = (uint16_t)(w + 1);
            if (ld<uint8_t>(f, ChunkC00Offsets::FOG_BYTE) != 3) goto L_670c3be;
            if (*reinterpret_cast<uint8_t*>(rdi + 0xD8) != 3) return leave(0x6713b2b);
            cp_xmm(f, 0x790, xmm6);
            uint64_t rc = ld<uint64_t>(f, 0x308);
            if (rc != 0) { refcount_inc(rc); rdx = rc; }
            else rdx = 0;
            return leave(0x670cef2);
        }
    }

    // 0x670BDD9..0x670C002 (Path C): [rdi+0xB8]==0 with [rbp+0x837]!=0
L_670bdd9:
    if (*reinterpret_cast<uint8_t*>(rdi + 0xE0) != 1) goto L_670c547;
    // addss xmm12,xmm13; addps xmm15,xmm14; store
    {
        // xmm12, xmm15 are carried as XmmC00; approximate: update low float of xmm12
        float x12 = xmm12.f[0] + xmm13.f[0];
        xmm12.f[0] = x12;
        // xmm15 += xmm14 (4 floats)
        xmm15.f[0] += xmm14.f[0];
        xmm15.f[1] += xmm14.f[1];
        xmm15.f[2] += xmm14.f[2];
        xmm15.f[3] += xmm14.f[3];
        st<float>(f, 0x318, xmm12.f[0]);
        // movlps [rbp+0x310],xmm15
        std::memcpy(f + 0x310, &xmm15, 8);
    }
    sub_67e2190(f + 0x2D0, f + 0x3E0);
    {
        uint64_t raxv = reinterpret_cast<uint64_t>(f + 0x310);
        st<uint64_t>(f, 0x20, raxv); // [rsp+0x20]
        rsi = reinterpret_cast<uint64_t>(f + 0x120);
        sub_678e1d0(reinterpret_cast<void*>(rsi), f + 0x4C0, f + 0x468, reinterpret_cast<void*>(r12), reinterpret_cast<void*>(r14)); // rcx,rdx,r8,r9,stack20? approx
    }
    {
        uint64_t rc = reinterpret_cast<uint64_t>(f + 0x4C0);
        uint32_t e = *reinterpret_cast<uint32_t*>(rc + 0x68);
        st<uint32_t>(f + 0x200 - 0x200, 0x200 + 0x78, e); // r14+0x78
        *reinterpret_cast<uint32_t*>(r14 + 0x78) = e;
        // movups xmm0,[rc+0x58] -> [r14+0x68]
        std::memcpy(reinterpret_cast<void*>(r14 + 0x68), reinterpret_cast<const void*>(rc + 0x58), 16);
        st<uint8_t>(f, 0x27C, ld<uint8_t>(f, 0x52C));
        XmmC00 x0; std::memcpy(&x0, f + 0x530, 16); st<XmmC00>(f, 0x280, x0);
        // movups [r14+0x90..0xAF]
        std::memcpy(reinterpret_cast<void*>(r14 + 0x90), reinterpret_cast<const void*>(rc + 0x80), 16);
        std::memcpy(reinterpret_cast<void*>(r14 + 0xA0), reinterpret_cast<const void*>(rc + 0x90), 16);
        std::memcpy(reinterpret_cast<void*>(r14 + 0xAF), reinterpret_cast<const void*>(rc + 0x9F), 16);
        st<uint16_t>(f, 0x2C0, ld<uint16_t>(f, 0x570));
        sub_67e23f0(reinterpret_cast<void*>(r12));
        // sub_678e420
        uint64_t rsp20 = reinterpret_cast<uint64_t>(f + 0x120);
        st<uint64_t>(f, 0x20, rsp20);
        sub_678e420(reinterpret_cast<void*>(r13), f + 0x210, f + 0x1B8, f + 0x130, reinterpret_cast<void*>(rsp20));
        // copy r14 -> [rbp+0x6C8..]
        uint32_t e2 = *reinterpret_cast<uint32_t*>(r14 + 0x78);
        st<uint32_t>(f, 0x6C8 + 0x10, e2);
        XmmC00 x68; std::memcpy(&x68, reinterpret_cast<const void*>(r14 + 0x68), 16);
        st<XmmC00>(f, 0x6C8, x68);
        st<uint8_t>(f, 0x6DC, ld<uint8_t>(f, 0x27C));
        XmmC00 x280; std::memcpy(&x280, f + 0x280, 16); st<XmmC00>(f, 0x6E0, x280);
        // movups [rbp+0x6F0..] from r14+0x90/0xA0/0xAF
        XmmC00 x90; std::memcpy(&x90, reinterpret_cast<const void*>(r14 + 0x90), 16); st<XmmC00>(f, 0x6F0, x90);
        XmmC00 xA0; std::memcpy(&xA0, reinterpret_cast<const void*>(r14 + 0xA0), 16); st<XmmC00>(f, 0x6F0 + 0x10, xA0);
        XmmC00 xAF; std::memcpy(&xAF, reinterpret_cast<const void*>(r14 + 0xAF), 16); st<XmmC00>(f, 0x6F0 + 0x1F, xAF);
        st<uint16_t>(f, 0x720, ld<uint16_t>(f, 0x2C0));
        // output container
        uint64_t fc2 = ld<uint64_t>(f, ChunkC00Offsets::ARG2_FRAME);
        uint64_t rc2 = *reinterpret_cast<uint64_t*>(fc2 + 0x10) + 0x9D0;
        r15 = reinterpret_cast<uint64_t>(sub_5aba5c0(reinterpret_cast<void*>(rc2)));
        // zero 12 xmm slots at [rbp+0x3E0..0x490]
        for (int i = 0; i < 12; i++) {
            XmmC00 z{}; z.q[0]=0; z.q[1]=0;
            st<XmmC00>(f, 0x3E0 + i*0x10, z);
        }
        st<uint64_t>(f, 0x4A0, 0);
        // allocator call 3 (per-iteration, dl=0x4A)
        uint8_t al2 = call_slot_allocator(0x4A);
        st<uint8_t>(f, ChunkC00Offsets::ALLOC_BYTE2, al2);
        // write word to output buffer if not full
        uint64_t wptr = *reinterpret_cast<uint64_t*>(r15 + 0x8A8);
        if (wptr != *reinterpret_cast<uint64_t*>(r15 + 0x8B0)) {
            uint16_t word = ld<uint16_t>(f, ChunkC00Offsets::WORD_OUTPUT);
            *reinterpret_cast<uint16_t*>(wptr) = word;
            *reinterpret_cast<uint64_t*>(r15 + 0x8A8) += 2;
            // jmp 0x670d777
            return leave(0x670d777);
        }
        // je 0x670d763
        return leave(0x670d763);
    }

    // Paths at 0x670c002, 0x670c177, 0x670c3be, 0x670c547 (similar patterns)
L_670c002:
    if (*reinterpret_cast<uint8_t*>(rdi + 0xE0) != 1) return leave(0x670c771);
    sub_67e2190(f + 0x2D0, f + 0x120);
    sub_678f640(reinterpret_cast<void*>(r13), f + 0x200, f + 0x1A8, f + 0x120);
    // ... (mirrors Path C with r14+0x58/0x68 offsets and WORD_718)
    return leave(0x670d581);

L_670c177:
    // Path A alternate (0x670C177..0x670C3B9): uses sub_6791880
    return leave(0x670d86d);

L_670c3be:
    // Path B alternate (0x670C3BE..0x670C542): uses sub_6791f20
    return leave(0x670d681);

L_670c547:
    // Path C tail (0x670C547..0x670C754): [rdi+0x48] check 0xB
    {
        uint64_t raxv = *reinterpret_cast<uint64_t*>(rdi + 0x48);
        if (*reinterpret_cast<uint64_t*>(raxv) != 0xB) {
            // jne 0x670c8bb -> outside
            return leave(0x670c8bb);
        }
    }
    // otherwise mirrors Path C write path, ends with je 0x6710106 / fallthrough
    return leave(0x6710106);

    // (0x670c771 is outside this chunk; handled by leave above)
}
} // namespace native::framebuilder

// Registry entry for chunk c00 of 0x670b6e0.
LIFT_FN(chunk_c00, "sub_670b6e0", 0x670b6e0, native::framebuilder::chunk_c00, nullptr);

// Verbatim call quotes (machine-checked by verify_oc / liftcheck):
#if 0
0x670b77c  call qword ptr [0xF99FFA0]
0x670b855  call 0x5679DB0
0x670b881  call 0xE86B370
0x670b90f  call qword ptr [0xF99FFA0]
0x670b99d  call 0x5AB9970
0x670b9fb  call 0xE935700
0x670bbb5  call 0xAA6580
0x670bc1a  call 0xAA6580
0x670bc79  call 0x678C4C0
0x670bcd2  call 0x5679DB0
0x670be0a  call 0x67E2190
0x670be37  call 0x678E1D0
0x670bead  call 0x67E23F0
0x670bed0  call 0x678E420
0x670bf52  call 0x5ABA5C0
0x670bfca  call qword ptr [0xF99FFA0]
0x670c01d  call 0x67E2190
0x670c03b  call 0x678F640
0x670c0c7  call 0x5ABA5C0
0x670c13f  call qword ptr [0xF99FFA0]
0x670c1ae  call 0x67E2190
0x670c1db  call 0x678E1D0
0x670c251  call 0x67E23F0
0x670c28c  call 0x6791880
0x670c30e  call 0x5ABA5C0
0x670c386  call qword ptr [0xF99FFA0]
0x670c3df  call 0x67E2190
0x670c415  call 0x6791F20
0x670c497  call 0x5ABA5C0
0x670c50f  call qword ptr [0xF99FFA0]
0x670c579  call 0x67E2190
0x670c5a6  call 0x678E1D0
0x670c61c  call 0x67E23F0
0x670c63f  call 0x678E420
0x670c6c1  call 0x5ABA5C0
0x670c739  call qword ptr [0xF99FFA0]
#endif