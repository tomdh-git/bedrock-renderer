// LIFT 0x66d0a00 size 0x738b 1.26.62.01 bodyActor pass
// CHUNK 0x66d4cb3..0x66d5a00
#include "sub_66d0a00_chunk_c03.h"
#include "client/features/render/native/Lift.h"
#include <immintrin.h>

namespace native::framebuilder {

namespace {

template <class T>
inline T mld(uint64_t addr) {
    T v;
    std::memcpy(&v, reinterpret_cast<const void*>(addr), sizeof(T));
    return v;
}

template <class T>
inline void mst(uint64_t addr, T v) {
    std::memcpy(reinterpret_cast<void*>(addr), &v, sizeof(T));
}

inline XmmC03 mldx(uint64_t addr) {
    XmmC03 v;
    std::memcpy(&v, reinterpret_cast<const void*>(addr), sizeof(v));
    return v;
}

inline void mstx(uint64_t addr, XmmC03 v) {
    std::memcpy(reinterpret_cast<void*>(addr), &v, sizeof(v));
}

inline void inc_ref(uint64_t ctrl) {
    ++*reinterpret_cast<uint32_t*>(ctrl + 8);
}

// The exe reaches both vtable slots through the compiler indirect-call guard
// at 0xF99FFA0.  The C++ form calls the loaded slot directly, in the same
// order and with the same argument.
inline void release_shared(uint64_t ctrl) {
    uint32_t* p = reinterpret_cast<uint32_t*>(ctrl);
    if (--p[2] == 0) {
        void** vt = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<void (*)(void*)>(vt[0])(reinterpret_cast<void*>(ctrl));
        if (--p[3] == 0) {
            vt = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<void (*)(void*)>(vt[1])(reinterpret_cast<void*>(ctrl));
        }
    }
}

// 0x66d568b..0x66d56eb and 0x66d57ad..0x66d580d (constants 0xF0837E0,
// 0xF089480, 0xF0FF260, 0xF0FF270).
inline uint32_t pack_color_a(__m128 v) {
    __m128 sc = _mm_mul_ps(v, gameData<__m128>(0xF0837E0));
    __m128i i = _mm_cvttps_epi32(sc);
    __m128i mask = _mm_srai_epi32(i, 31);
    __m128i sub = _mm_cvttps_epi32(_mm_sub_ps(sc, gameData<__m128>(0xF089480)));
    __m128i u = _mm_or_si128(_mm_and_si128(sub, mask), i);
    __m128i sh = _mm_shuffle_epi32(u, 0xF5);
    __m128i p0 = _mm_mul_epu32(u, gameData<__m128i>(0xF0FF260));
    __m128i p1 = _mm_mul_epu32(sh, gameData<__m128i>(0xF0FF270));
    p0 = _mm_shuffle_epi32(p0, 0xE8);
    p1 = _mm_shuffle_epi32(p1, 0xE8);
    __m128i pk = _mm_unpacklo_epi32(p0, p1);
    __m128i s1 = _mm_or_si128(_mm_shuffle_epi32(pk, 0xEE), pk);
    __m128i s2 = _mm_or_si128(_mm_shuffle_epi32(s1, 0x55), s1);
    return static_cast<uint32_t>(_mm_cvtsi128_si32(s2));
}

// 0x66d572a..0x66d5786 uses constant 0xF2760C0 for the first multiply.
inline uint32_t pack_color_b(__m128 v) {
    __m128 sc = _mm_mul_ps(v, gameData<__m128>(0xF0837E0));
    __m128i i = _mm_cvttps_epi32(sc);
    __m128i mask = _mm_srai_epi32(i, 31);
    __m128i sub = _mm_cvttps_epi32(_mm_sub_ps(sc, gameData<__m128>(0xF089480)));
    __m128i u = _mm_or_si128(_mm_and_si128(sub, mask), i);
    __m128i sh = _mm_shuffle_epi32(u, 0xF5);
    __m128i p0 = _mm_mul_epu32(u, gameData<__m128i>(0xF2760C0));
    __m128i p1 = _mm_mul_epu32(sh, gameData<__m128i>(0xF0FF270));
    p0 = _mm_shuffle_epi32(p0, 0xE8);
    p1 = _mm_shuffle_epi32(p1, 0xE8);
    __m128i pk = _mm_unpacklo_epi32(p0, p1);
    __m128i s1 = _mm_or_si128(_mm_shuffle_epi32(pk, 0xEE), pk);
    __m128i s2 = _mm_or_si128(_mm_shuffle_epi32(s1, 0x55), s1);
    return static_cast<uint32_t>(_mm_cvtsi128_si32(s2));
}

}  // namespace

static inline void chunk_c03(ChunkC03State& s) {
    using O = ChunkC03Offsets;
    const XmmC03 zero{0, 0};

    // 0x66d4cb3..0x66d4ced
    // 0x66d4cb3  mov rax,[rbp+0xD70]
    {
        uint64_t d70 = s.ld<uint64_t>(O::S_D70);
        sub_66a0f60(s.addr(O::S_470),
                    reinterpret_cast<void*>(mld<uint64_t>(s.r15)),
                    reinterpret_cast<void*>(mld<uint64_t>(d70 + 0x3B8)),
                    s.addr(O::S_420),
                    static_cast<uint32_t>(s.r12), 0, 0);
    }
    // 0x66d4cec  nop

    // 0x66d4ced..0x66d4db0
    // 0x66d4ced  movaps xmm0,[rbp+0x470]
    {
        XmmC03 x0 = s.ldx(O::S_470);
        XmmC03 x1 = s.ldx(O::S_480);
        s.st<uint64_t>(O::S_478, 0);
        s.stx(O::S_A50, x0);
        s.stx(O::S_480, zero);
        s.stx(O::S_A60, x1);
        s.st<uint64_t>(O::S_A70, s.ld<uint64_t>(O::S_490));
        s.st<uint8_t>(O::S_A88, 0xFF);
        uint8_t al = s.ld<uint8_t>(O::S_4A8);
        if (al <= 3) {
            switch (al) {
            case 0:
                s.st<uint64_t>(O::S_A78, s.ld<uint64_t>(O::S_498));
                break;
            case 1:
                s.stx(O::S_A78, s.ldx(O::S_498));
                break;
            case 2: {
                s.stx(O::S_A78, zero);
                uint64_t ctrl = s.ld<uint64_t>(O::S_4A0);
                uint64_t rcx = 0;
                if (ctrl) {
                    inc_ref(ctrl);
                    rcx = s.ld<uint64_t>(O::S_4A0);
                }
                s.st<uint64_t>(O::S_A78, s.ld<uint64_t>(O::S_498));
                s.st<uint64_t>(O::S_A80, rcx);
                break;
            }
            case 3:
                break;
            }
            s.st<uint8_t>(O::S_A88, al);
        }
    }
    // 0x66d4daa  mov [rbp+0xA88],al

    // 0x66d4db0..0x66d4ddf
    // 0x66d4db0  mov rax,[rbp+0x4C0]
    s.st<uint64_t>(O::S_AA0, s.ld<uint64_t>(O::S_4C0));
    s.stx(O::S_A90, s.ldx(O::S_4B0));
    sub_67d0750(s.addr(O::S_930), s.addr(O::S_A50));
    // 0x66d4dda  call 0x67D0750

    // 0x66d4ddf..0x66d4e1f
    // 0x66d4ddf  cmp byte ptr [rbp+0xA88],3
    if (s.ld<uint8_t>(O::S_A88) == 3) {
        uint64_t ctrl = s.ld<uint64_t>(O::S_A80);
        if (ctrl) release_shared(ctrl);
    }
    // 0x66d4e19  call qword ptr [0xF99FFA0]

    // 0x66d4e1f..0x66d4e7c
    // 0x66d4e1f  mov r12,[rbp+0xA58]
    {
        uint64_t p = s.ld<uint64_t>(O::S_A58);
        if (p) {
            uint64_t end = s.ld<uint64_t>(O::S_A60);
            while (p != end) {
                if (mld<uint8_t>(p + 0x18) == 2) {
                    uint64_t ctrl = mld<uint64_t>(p + 8);
                    if (ctrl) release_shared(ctrl);
                }
                p += 0x28;
            }
        }
    }
    // 0x66d4e7a  jmp short 0x66D4E34

    // 0x66d4e7c..0x66d4ee6
    // 0x66d4e7c  mov rax,[rdi]
    {
        uint64_t obj = mld<uint64_t>(s.rdi);
        uint16_t cx = mld<uint16_t>(obj + 0x1CC);
        if (s.ld<uint8_t>(O::S_7EE) == 0) s.st<uint8_t>(O::S_7EE, 1);
        s.st<uint16_t>(O::S_7EC, cx);
        s.stx(O::S_A50, mldx(obj));
        s.stx(O::S_A60, mldx(obj + 0x10));
        s.stx(O::S_A70, mldx(obj + 0x20));
        s.stx(O::S_A80, mldx(obj + 0x30));
        s.st<uint8_t>(O::S_A90, 0);
        sub_67d0b00(s.addr(O::S_7F0), s.addr(O::S_A50));
    }
    // 0x66d4ee1  call 0x67D0B00

    // 0x66d4ee6..0x66d4f2f
    // 0x66d4ee6  cmp byte ptr [rbp+0xA90],1
    if (s.ld<uint8_t>(O::S_A90) == 1) {
        uint64_t begin = s.ld<uint64_t>(O::S_A50);
        if (begin) {
            uint64_t rdx = s.ld<uint64_t>(O::S_A60) - begin;
            if (rdx < 0x1000) {
                sub_e935700(reinterpret_cast<void*>(begin));
            } else {
                uint64_t rax = mld<uint64_t>(begin - 8);
                uint64_t rcx = begin - 8 - rax;
                if (rcx >= 0x20) return;  // jae 0x66D2D40 - leaves chunk (c01)
                uint64_t dead = rdx | 0x27;
                (void)dead;
                sub_e935700(reinterpret_cast<void*>(rax));
            }
        }
    }
    // 0x66d4f2a  call 0xE935700

    // 0x66d4f2f..0x66d4fc6
    // 0x66d4f2f  mov rax,[rdi]
    {
        uint64_t obj = mld<uint64_t>(s.rdi);
        uint8_t tag = mld<uint8_t>(obj + 0x98);
        if (tag != 0xFF) {
            XmmC03 x2 = mldx(obj + 0x80);
            uint64_t x1 = mld<uint64_t>(obj + 0x90);
            XmmC03 x0 = mldx(obj + 0x9C);
            if (s.ld<uint8_t>(O::S_A4C) == 1) {
                uint8_t a38 = s.ld<uint8_t>(O::S_A38);
                s.stx(O::S_A20, x2);
                s.st<uint64_t>(O::S_A30, x1);
                if (a38 != 0) s.st<uint8_t>(O::S_A38, 0);
                s.stx(O::S_A3C, x0);
            } else {
                s.stx(O::S_A20, x2);
                s.st<uint64_t>(O::S_A30, x1);
                s.st<uint8_t>(O::S_A38, 0);
                s.stx(O::S_A3C, x0);
                s.st<uint8_t>(O::S_A4C, 1);
            }
        } else {
            XmmC03 x0 = mldx(obj + 0x9C);
            s.st<uint8_t>(O::S_A38, 0xFF);
            if (s.ld<uint8_t>(O::S_A4C) == 0) {
                s.stx(O::S_A3C, x0);
                s.st<uint8_t>(O::S_A4C, 1);
            } else {
                s.stx(O::S_A3C, x0);
            }
        }
    }
    // 0x66d4fbf  mov byte ptr [rbp+0xA4C],1

    // 0x66d4fc6..0x66d5006
    // 0x66d4fc6  cmp byte ptr [rbp+0x4A8],3
    if (s.ld<uint8_t>(O::S_4A8) == 3) {
        uint64_t ctrl = s.ld<uint64_t>(O::S_4A0);
        if (ctrl) release_shared(ctrl);
    }
    // 0x66d5000  call qword ptr [0xF99FFA0]

    // 0x66d5006..0x66d5063
    // 0x66d5006  mov r12,[rbp+0x478]
    {
        uint64_t p = s.ld<uint64_t>(O::S_478);
        if (p) {
            uint64_t end = s.ld<uint64_t>(O::S_480);
            while (p != end) {
                if (mld<uint8_t>(p + 0x18) == 2) {
                    uint64_t ctrl = mld<uint64_t>(p + 8);
                    if (ctrl) release_shared(ctrl);
                }
                p += 0x28;
            }
        }
    }
    // 0x66d5061  jmp short 0x66D501B

    // 0x66d5063..0x66d50c1
    // 0x66d5063  mov rcx,[rbp+0xD80]
    {
        uint64_t d80 = s.ld<uint64_t>(O::S_D80);
        uint64_t ctrl = mld<uint64_t>(d80 + 8);
        uint64_t r12v = 0;
        uint64_t r15v = 0;
        if (ctrl) {
            inc_ref(ctrl);
            r12v = mld<uint64_t>(d80);
            r15v = s.ld<uint64_t>(O::S_D90);
            release_shared(ctrl);
        } else {
            r12v = mld<uint64_t>(d80);
            r15v = s.ld<uint64_t>(O::S_D90);
        }
        s.r12 = r12v;
        s.r15 = r15v;
    }
    // 0x66d50af  call qword ptr [0xF99FFA0]

    // 0x66d50c1..0x66d535c
    // 0x66d50c1  test r12,r12
    uint8_t sil = 0;
    bool path_a = false;
    {
        uint8_t cl = (s.r12 != 0) ? 1 : 0;
        uint8_t tag150 = mld<uint8_t>(mld<uint64_t>(s.rdi) + 0x150);
        sil = static_cast<uint8_t>(s.rsi);
        path_a = (tag150 == 1);
        if (!path_a) {
            sil = cl;
            s.rsi = cl;
        }

        s.st<uint64_t>(O::S_A50, s.ld<uint64_t>(O::S_CE0));
        sub_e869ff0(s.addr(O::S_A58), s.addr(O::S_CE8));
        s.st<uint64_t>(O::S_AD0, s.ld<uint64_t>(O::S_D60));
        s.st<uint64_t>(O::S_D60, 0);
        uint8_t a18 = s.ld<uint8_t>(O::S_A18);
        s.st<uint64_t>(O::S_990, s.ld<uint64_t>(O::S_A50));
        if (a18 == 1) {
            sub_e86a0d0(s.addr(O::S_998), s.addr(O::S_A58));
        } else {
            sub_e869ff0(s.addr(O::S_998), s.addr(O::S_A58));
            s.st<uint8_t>(O::S_A18, 1);
        }
        s.st<uint64_t>(O::S_A10, s.ld<uint64_t>(O::S_AD0));
    }
    // 0x66d5355  mov byte ptr [rbp+0x928],1

    // 0x66d535c..0x66d5443
    // 0x66d535c  mov [rbp+0x8D0],eax
    uint32_t eax208 = 0;
    uint8_t r9b = 0;
    uint8_t clv = 0;
    XmmC03 xmm220 = zero;
    {
        eax208 = s.ld<uint32_t>(O::S_208);
        r9b = s.ld<uint8_t>(O::S_20C);
        clv = s.ld<uint8_t>(O::S_21C);
        xmm220 = s.ldx(O::S_220);
        uint8_t* r8p = s.addr(O::S_230);
        uint8_t* rdxp = s.addr(O::S_8F8);
        s.rbx = s.ld<uint64_t>(O::S_D80);
        bool init = s.ld<uint8_t>(O::S_928) == 1;
        if (init) {
            s.st<uint8_t>(O::S_8D4, r9b);
            s.st<uint32_t>(O::S_8E0, s.ld<uint32_t>(O::S_218));
            s.st<uint64_t>(O::S_8D8, s.ld<uint64_t>(O::S_210));
        } else {
            s.st<uint8_t>(O::S_8D4, r9b);
            s.st<uint64_t>(O::S_8DC, s.ld<uint64_t>(O::S_214));
            s.st<uint64_t>(O::S_8D5, s.ld<uint64_t>(O::S_20D));
        }
        XmmC03 c1 = mldx(reinterpret_cast<uint64_t>(r8p));
        XmmC03 c2 = mldx(reinterpret_cast<uint64_t>(r8p + 0x10));
        XmmC03 c3 = mldx(reinterpret_cast<uint64_t>(r8p + 0x1F));
        mstx(reinterpret_cast<uint64_t>(rdxp), c1);
        mstx(reinterpret_cast<uint64_t>(rdxp + 0x1F), c3);
        mstx(reinterpret_cast<uint64_t>(rdxp + 0x10), c2);
        if (!init) s.st<uint8_t>(O::S_928, 1);
    }
    // 0x66d543b  movdqu [rbp+0x8E8],xmm0

    // 0x66d5443..0x66d55a0
    // 0x66d5443  mov rcx,[rdi]
    uint8_t al_state = 0;
    bool go_shared = false;
    if (path_a) {
        s.st<uint32_t>(O::S_8D0, eax208);
        s.st<uint8_t>(O::S_8E4, clv);
        s.stx(O::S_8E8, xmm220);

        if (s.ld<uint8_t>(O::S_7E3) == 0) s.st<uint8_t>(O::S_7E3, 1);
        if (s.ld<uint8_t>(O::S_859) == 0) s.st<uint8_t>(O::S_859, 1);
        if ((sil & 1) != 0) {
            if (s.ld<uint8_t>(O::S_7E9) == 0) s.st<uint8_t>(O::S_7E9, 1);
            al_state = 4;
        } else if (s.ld<uint8_t>(O::S_D68) == 0) {
            if (s.ld<uint8_t>(O::S_7E7) == 0) s.st<uint8_t>(O::S_7E7, 1);
            al_state = 3;
        } else {
            s.st<uint32_t>(O::S_840, s.ld<uint32_t>(O::S_500));
            if (s.ld<uint8_t>(O::S_84C) == 0) s.st<uint8_t>(O::S_84C, 1);
            s.st<uint64_t>(O::S_844, s.ld<uint64_t>(O::S_504));
            if (s.ld<uint8_t>(O::S_7E5) == 0) s.st<uint8_t>(O::S_7E5, 1);
            al_state = 5;
        }
        go_shared = s.r12 != 0;
    } else {
        s.st<uint32_t>(O::S_8D0, eax208);
        s.st<uint8_t>(O::S_8E4, clv);
        s.stx(O::S_8E8, xmm220);

        uint64_t obj0 = mld<uint64_t>(s.rdi);
        uint16_t ax178 = mld<uint16_t>(obj0 + 0x178);
        if (s.ld<uint8_t>(O::S_852) == 0) s.st<uint8_t>(O::S_852, 1);
        s.st<uint16_t>(O::S_850, ax178);
        uint64_t d78 = s.ld<uint64_t>(O::S_D78);
        int mode = 0;
        if (mld<uint8_t>(d78 + 0x130) == 1) {
            mode = ((s.r15 & 8) != 0) ? 0 : 2;
        } else {
            bool t = (s.r15 & 0x1000) == 0;
            uint8_t dl = static_cast<uint8_t>(s.ld<uint32_t>(O::S_D6C)) ^ 1;
            if (t && dl) {
                mode = (s.ld<uint8_t>(O::S_D68) != 0) ? 2 : 0;
            } else {
                mode = 1;
            }
        }
        if (mode == 2) {
            s.st<uint32_t>(O::S_840, s.ld<uint32_t>(O::S_500));
            if (s.ld<uint8_t>(O::S_84C) == 0) s.st<uint8_t>(O::S_84C, 1);
            s.st<uint64_t>(O::S_844, s.ld<uint64_t>(O::S_504));
            if (s.ld<uint8_t>(O::S_859) == 0) s.st<uint8_t>(O::S_859, 1);
            al_state = 2;
            if (s.ld<uint8_t>(O::S_7E5) == 0) s.st<uint8_t>(O::S_7E5, 1);
        } else if (mode == 1) {
            if (s.ld<uint8_t>(O::S_7E9) == 0) s.st<uint8_t>(O::S_7E9, 1);
            al_state = 1;
            if (s.ld<uint8_t>(O::S_859) == 0) s.st<uint8_t>(O::S_859, 1);
        } else {
            if (s.ld<uint8_t>(O::S_7E7) == 0) s.st<uint8_t>(O::S_7E7, 1);
            if (s.ld<uint8_t>(O::S_859) == 0) s.st<uint8_t>(O::S_859, 1);
            al_state = 0;
        }
        uint64_t rcx140 = mld<uint64_t>(obj0 + 0x140);
        uint64_t cmpp = rcx140 ? (rcx140 + 0x10) : s.r13;
        if (mld<uint64_t>(cmpp) == 0x6FA7846F2C0608BBULL) {
            if (s.ld<uint8_t>(O::S_7EB) == 0) s.st<uint8_t>(O::S_7EB, 1);
            s.rsi = 0;
            sil = 0;
        }
        if (s.ld<uint8_t>(O::S_7E1) == 0) s.st<uint8_t>(O::S_7E1, 1);
        go_shared = sil != 0;
    }
    // 0x66d559e  xor eax,eax
    if (!go_shared) return;  // leaves chunk (c04) at 0x66D5B34 / 0x66D5F0A

    // 0x66d55a0..0x66d5600
    // 0x66d55a0  mov rcx,[rcx+0x140]
    // (path A reaches 0x5600 directly at 0x5566; path B has already
    //  performed the 0x140 comparison in the block above.)

    // 0x66d5600..0x66d583c
    // 0x66d5600  movss xmm0,[0xEF40D58]
    {
        float scale = gameData<float>(0xEF40D58);
        uint32_t ecx32 = static_cast<uint32_t>(
            static_cast<int64_t>(mld<float>(s.rdi + 0x34) * scale));
        uint32_t edx32 = static_cast<uint32_t>(
            static_cast<int64_t>(mld<float>(s.rdi + 0x30) * scale));
        edx32 <<= 8;
        uint32_t r8d32 = static_cast<uint32_t>(
            static_cast<int64_t>(mld<float>(s.rdi + 0x2C) * scale));
        edx32 |= ecx32;
        r8d32 <<= 16;
        uint32_t r9d32 = static_cast<uint32_t>(
            static_cast<int64_t>(scale * mld<float>(s.rdi + 0x28)));
        r9d32 <<= 24;
        r9d32 |= r8d32;
        r9d32 |= edx32;
        ecx32 = r9d32 | 0xFF;
        if ((s.r15 & 0x4000) != 0) ecx32 = r9d32;

        edx32 = s.ld<uint32_t>(O::S_CD4) & 8;
        r8d32 = (static_cast<uint32_t>(s.r15) >> 12) & 0x10;
        r8d32 |= edx32;
        if ((s.r15 & 0x600) != 0) {
            r8d32 = static_cast<uint16_t>(r8d32) | 0x20;
            __m128 v = _mm_loadu_ps(reinterpret_cast<const float*>(s.rdi + 0x60));
            edx32 = pack_color_a(v);
        } else {
            edx32 = 0xFFFFFF00u;
        }
        if ((s.r15 & 0x80000) != 0) {
            float f24 = mld<float>(s.rdi + 0x24);
            if (f24 > 0.0f) {
                r8d32 = static_cast<uint16_t>(r8d32) | 0x40;
                float f18 = mld<float>(s.rdi + 0x18);
                float f1c = mld<float>(s.rdi + 0x1C);
                float f20 = mld<float>(s.rdi + 0x20);
                __m128 v = _mm_setr_ps(f20, f1c, f18, f24);
                edx32 = pack_color_b(v);
            }
        }
        uint32_t r15d = (static_cast<uint32_t>(s.r15) << 7) & 0x4000;
        uint32_t r9flags = static_cast<uint16_t>(r8d32);
        r9flags |= r15d;

        uint64_t d78 = s.ld<uint64_t>(O::S_D78);
        uint32_t r10d = 0;
        if (mld<uint8_t>(d78 + 0x130) == 1) {
            __m128 v = _mm_loadu_ps(reinterpret_cast<const float*>(d78));
            ecx32 = pack_color_a(v);
            r9flags = static_cast<uint16_t>(r9flags) | 0x2001;
            al_state = 0;
        } else {
            if (al_state == 2) return;  // je 0x66D5F0A - leaves chunk (c04)
            if (al_state == 4) r10d = 0x1000;
        }
        // 0x66d5837  jmp short 0x66D583C

        // 0x66d583c..0x66d58ed
        // 0x66d583c  xor r11d,r11d
        bool eq2 = (s.r14 == 0xC7637522873FF418ULL);
        if (eq2) edx32 = 0xFFFFFF00u;
        uint32_t r8arg = eq2 ? 1u : static_cast<uint32_t>(al_state);
        if (eq2) r10d = 0;
        uint32_t eax3 = static_cast<uint16_t>(r9flags) | r10d | 2;
        uint64_t objctx = mld<uint64_t>(s.rdi);
        uint64_t a5 = objctx + 0xE0;
        uint64_t a7 = objctx + 0x120;
        uint64_t a8 = objctx + 0x130;
        s.stx(O::S_470, zero);
        uint64_t rbx = s.ld<uint64_t>(O::S_D80);
        uint64_t ctrl = mld<uint64_t>(rbx + 8);
        uint64_t r11 = 0;
        if (ctrl) {
            inc_ref(ctrl);
            r11 = mld<uint64_t>(rbx + 8);
        }
        uint64_t ptr = mld<uint64_t>(rbx);
        s.st<uint64_t>(O::S_470, ptr);
        s.st<uint64_t>(O::S_478, r11);
        sub_673cc80(s.addr(O::S_A50), s.addr(O::S_470),
                    static_cast<uint8_t>(r8arg),
                    0xFFFFFFFFFFFFFFFFULL,
                    reinterpret_cast<void*>(a5),
                    static_cast<uint16_t>(eax3),
                    reinterpret_cast<void*>(a7),
                    reinterpret_cast<void*>(a8),
                    ecx32, edx32);
    }
    // 0x66d58e8  call 0x673CC80

    // 0x66d58ed..0x66d5a00
    // 0x66d58ed  lea rcx,[rbp+0x868]
    if (s.ld<uint8_t>(O::S_8C8) == 1) {
        sub_67d1120(s.addr(O::S_868), s.addr(O::S_A50));
        s.rdi = s.ld<uint64_t>(O::S_AA0);
        return;  // jmp 0x66D5A28 - leaves chunk (c04)
    }
    s.stx(O::S_868, zero);
    {
        uint64_t a58 = s.ld<uint64_t>(O::S_A58);
        uint64_t rax = 0;
        if (a58) {
            inc_ref(a58);
            rax = s.ld<uint64_t>(O::S_A58);
        }
        s.st<uint64_t>(O::S_868, s.ld<uint64_t>(O::S_A50));
        s.st<uint64_t>(O::S_870, rax);
        s.stx(O::S_878, s.ldx(O::S_A60));
        s.st<uint16_t>(O::S_888, s.ld<uint16_t>(O::S_A70));
        s.stx(O::S_890, zero);

        uint64_t a80 = s.ld<uint64_t>(O::S_A80);
        rax = 0;
        if (a80) {
            inc_ref(a80);
            rax = s.ld<uint64_t>(O::S_A80);
        }
        uint64_t a78 = s.ld<uint64_t>(O::S_A78);
        uint64_t a90 = s.ld<uint64_t>(O::S_A90);
        s.st<uint64_t>(O::S_890, a78);
        s.st<uint64_t>(O::S_898, rax);
        s.stx(O::S_8A0, zero);

        rax = 0;
        if (a90) {
            inc_ref(a90);
            rax = s.ld<uint64_t>(O::S_A90);
        }
        uint64_t a88 = s.ld<uint64_t>(O::S_A88);
        uint64_t aa0 = s.ld<uint64_t>(O::S_AA0);
        s.st<uint64_t>(O::S_8A0, a88);
        s.st<uint64_t>(O::S_8A8, rax);
        s.stx(O::S_8B0, zero);

        rax = 0;
        if (aa0) {
            inc_ref(aa0);
            rax = s.ld<uint64_t>(O::S_AA0);
        }
        s.rdi = rax;
        s.rax = s.ld<uint64_t>(O::S_A98);
    }
    // 0x66d59fe  mov rax,[rbp+0xA98]
    // fallthrough 0x66d59fe -> 0x66d5a05 (c04)
}

#if 0
0x66d4ce7  call 0x66A0F60
0x66d4dda  call 0x67D0750
0x66d4e03  call qword ptr [0xF99FFA0]
0x66d4e19  call qword ptr [0xF99FFA0]
0x66d4e5e  call qword ptr [0xF99FFA0]
0x66d4e74  call qword ptr [0xF99FFA0]
0x66d4ee1  call 0x67D0B00
0x66d4f2a  call 0xE935700
0x66d4fea  call qword ptr [0xF99FFA0]
0x66d5000  call qword ptr [0xF99FFA0]
0x66d5045  call qword ptr [0xF99FFA0]
0x66d505b  call qword ptr [0xF99FFA0]
0x66d5099  call qword ptr [0xF99FFA0]
0x66d50af  call qword ptr [0xF99FFA0]
0x66d50f2  call 0xE869FF0
0x66d5138  call 0xE86A0D0
0x66d5172  call 0xE869FF0
0x66d51b8  call 0xE86A0D0
0x66d51d4  call 0xE869FF0
0x66d5276  call 0xE869FF0
0x66d58e8  call 0x673CC80
0x66d5904  call 0x67D1120
#endif

LIFT_FN(chunk_c03, "sub_66d0a00", 0x66d0a00, native::framebuilder::chunk_c03, nullptr);

}  // namespace native::framebuilder
