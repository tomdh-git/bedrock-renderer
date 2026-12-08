// LIFT 0xe80f820 size 0x889 1.26.62.01 sub_e80f820
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80f820.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Game function targets, resolved by the testing DLL (sent to the game image).
extern "C" void sub_e935700(std::uint64_t, std::uint64_t);
extern "C" void* sub_e834c50(void*);
extern "C" void sub_e835490(void*, void*, const void*, const void*);
extern "C" void sub_5e2270(void*);
extern "C" std::uint64_t sub_eec7570(const char*);
extern "C" void sub_eec6ec0(void*, const void*, std::uint64_t);
extern "C" void sub_eec6de0(void*, const void*, std::uint64_t);
extern "C" void sub_9bc830(std::uint64_t);
extern "C" void sub_75720();
extern "C" void sub_75740();
extern "C" void sub_113ea0(void*, void*, void*);
extern "C" void sub_a0850(void*, std::uint64_t, std::uint64_t, const void*, std::uint64_t);

LIFT_FN(sub_e80f820, "sub_e80f820", 0xe80f820, sub_e80f820, nullptr);

// Verbatim call instructions from the disassembly of [0xe80f820, 0xe8100a9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe80f860  call 0xE935700
0xe80f8dc  call qword ptr [0xF9A90A8]
0xe80f96a  call qword ptr [0xF99FFA0]
0xe80f9b7  call 0xEEC7570
0xe80fa11  call qword ptr [0xF99FFA0]
0xe80fa47  call 0x113EA0
0xe80fa8e  call 0xE935700
0xe80faad  call qword ptr [0xF99FFA0]
0xe80fadb  call 0xEEC6EC0
0xe80faeb  call 0xE834C50
0xe80fb16  call 0xE835490
0xe80fb1f  call 0x5E2270
0xe80fb5b  call 0xA0850
0xe80fb8f  call 0xEEC6DE0
0xe80fbd2  call 0xE935700
0xe80fc3a  call qword ptr [0xF99FFA0]
0xe80fca7  call 0xA0850
0xe80fcf3  call qword ptr [0xF99FFA0]
0xe80fd1b  call 0xEEC6EC0
0xe80fd5d  call 0xA0850
0xe80fd84  call 0xEEC6DE0
0xe80fdc7  call 0xE935700
0xe80fdff  call 0xA0850
0xe80fe6d  call 0xEEC7570
0xe80fec3  call qword ptr [0xF99FFA0]
0xe80fef7  call qword ptr [0xF99FFA0]
0xe80ff1f  call 0xEEC6EC0
0xe80ff64  call 0xA0850
0xe80ff9f  call 0xEEC6DE0
0xe80fff3  call 0x9BC830
0xe810001  call 0x9BC830
0xe810011  call 0x9BC830
0xe810022  call 0x9BC830
0xe810032  call 0x9BC830
0xe810040  call 0x9BC830
0xe81004e  call 0x9BC830
0xe810076  call 0x75720
0xe81008f  call qword ptr [0xF9A8C78]
0xe810096  call 0x75720
0xe81009c  call 0x75740
0xe8100a2  call 0x75720
#endif

// 32-byte MSVC std::string / std::wstring layout used by the locals at
// rbp+0x70 (A), rbp+0x50 (B, wide), rbp-0x30 (C) and rbp-0x50 (D):
// union{inline buffer[16] | heap pointer} + size + capacity.
struct alignas(16) LiftStr32 {
    union {
        std::uint8_t buf[16];
        std::uint8_t* ptr;
    };
    std::uint64_t size;
    std::uint64_t cap;
};
static_assert(sizeof(LiftStr32) == 0x20, "sub_e80f820 string layout size");
static_assert(offsetof(LiftStr32, size) == 0x10, "sub_e80f820 string size offset");
static_assert(offsetof(LiftStr32, cap) == 0x18, "sub_e80f820 string capacity offset");

// Allocator call used by the game's std::string: [0x1233E1A8] -> manager,
// manager->vtable[1](manager, bytes). Mirrors the guarded indirect call.
#define GAME_ALLOC(DST, SZ) do { \
    std::uint8_t* mgr_ = native::gameData<std::uint8_t*>(0x1233E1A8); \
    void** vt_ = *reinterpret_cast<void***>(mgr_); \
    void* fn_ = vt_[1]; \
    (DST) = reinterpret_cast<std::uint8_t*>( \
        reinterpret_cast<void* (*)(void*, std::uint64_t)>(fn_)(mgr_, (SZ))); \
} while (0)

#define Z16(p) (*reinterpret_cast<__m128i*>(p) = _mm_setzero_si128())
#define ZU16(p) (_mm_storeu_si128(reinterpret_cast<__m128i*>(p), _mm_setzero_si128()))
#define CL16(d, s) (_mm_storeu_si128(reinterpret_cast<__m128i*>(d), \
    _mm_loadu_si128(reinterpret_cast<const __m128i*>(s))))

// Free a narrow string local (threshold 0x10, sizes cap+1 / cap+0x28).
#define FREE_NARROW(S) do { \
    std::uint64_t cap_ = (S).cap; \
    if (cap_ >= 0x10) { \
        std::uint8_t* p_ = (S).ptr; \
        std::uint64_t n_ = cap_ + 1; \
        if (n_ < 0x1000) { \
            sub_e935700(reinterpret_cast<std::uint64_t>(p_), n_); \
        } else { \
            std::uint8_t* raw_ = *reinterpret_cast<std::uint8_t**>(p_ - 8); \
            std::uint64_t d_ = reinterpret_cast<std::uint64_t>(p_ - 8) - \
                               reinterpret_cast<std::uint64_t>(raw_); \
            if (d_ >= 0x20) goto L_e81007c; \
            sub_e935700(reinterpret_cast<std::uint64_t>(raw_), cap_ + 0x28); \
        } \
    } \
} while (0)

// Free the wide string local (threshold 8, sizes cap*2+2 / cap*2+0x29).
#define FREE_WIDE(S) do { \
    std::uint64_t cap_ = (S).cap; \
    if (cap_ >= 8) { \
        std::uint8_t* p_ = (S).ptr; \
        std::uint64_t n_ = cap_ * 2 + 2; \
        if (n_ < 0x1000) { \
            sub_e935700(reinterpret_cast<std::uint64_t>(p_), n_); \
        } else { \
            std::uint8_t* raw_ = *reinterpret_cast<std::uint8_t**>(p_ - 8); \
            std::uint64_t d_ = reinterpret_cast<std::uint64_t>(p_ - 8) - \
                               reinterpret_cast<std::uint64_t>(raw_); \
            if (d_ >= 0x20) goto L_e81007c; \
            sub_e935700(reinterpret_cast<std::uint64_t>(raw_), cap_ * 2 + 0x29); \
        } \
    } \
} while (0)

// Append N bytes from SRC to A, growing through the game's std::string helper.
#define APPEND_A(SRC, N) do { \
    std::uint64_t cnt_ = (N); \
    std::uint64_t used_ = A.size; \
    std::uint64_t avail_ = A.cap - used_; \
    if (cnt_ > avail_) { \
        sub_a0850(reinterpret_cast<void*>(&A), cnt_, 0, \
                  reinterpret_cast<const void*>(SRC), cnt_); \
    } else { \
        A.size = used_ + cnt_; \
        std::uint8_t* base_ = (A.cap < 0x10) \
            ? reinterpret_cast<std::uint8_t*>(&A) : A.ptr; \
        sub_eec6de0(reinterpret_cast<void*>(base_ + used_), \
                    reinterpret_cast<const void*>(SRC), cnt_); \
        base_[used_ + cnt_] = 0; \
    } \
} while (0)

void sub_e80f820(void* a0, void* a1) {
    LiftStr32 A, B, C, D;
    alignas(16) std::uint8_t conv[0x78];
    std::uint8_t* vec = reinterpret_cast<std::uint8_t*>(a1);
    std::uint8_t* node = reinterpret_cast<std::uint8_t*>(a0);
    std::uint64_t local98 = 0xFFFFFFFFFFFFFFFEULL;
    std::int32_t count = 3;
    (void)local98;

    goto L_e80f898;

    // 0xe81005b..0xe810076: normal return
L_e81005b:
    return;

    // 0xe810076..0xe81007c: invalid-conversion path
L_e810076:
    sub_75720();
    // 0xe81007c..0xe810096: invalid parameter handler
L_e81007c:
    native::gameData<void (*)(void*, void*, void*, void*, void*)>(0xF9A8C78)(
        nullptr, nullptr, nullptr, nullptr, nullptr);
    // 0xe810096..0xe81009c: length_error
L_e810096:
    sub_75720();
    // 0xe81009c..0xe8100a2: length_error
L_e81009c:
    sub_75740();
    // 0xe8100a2..0xe8100a9: terminate
L_e8100a2:
    sub_75720();
    return;

    // 0xe80f820..0xe80f85f: prologue / loop entry
L_e80f898:
    // 0xe80f898..0xe80f8aa: loop guard
    if (node == nullptr) goto L_e81005b;
    if (count <= 0) goto L_e81005b;

    // 0xe80f8aa..0xe80f8cb: A init, load wide name [node+8]
    Z16(&A);
    Z16(&A.size);
    A.cap = 0xF;
    {
        std::uint64_t r13 = *reinterpret_cast<std::uint64_t*>(node + 8);
        if (r13 != 0) {
            // 0xe80f8d1..0xe80fac4: B = std::wstring(wide name)
            Z16(&B);
            Z16(&B.size);
            {
                std::uint64_t len = native::gameData<
                    std::uint64_t (*)(const void*)>(0xF9A90A8)(
                        reinterpret_cast<const void*>(r13));
                // 0xe80f8ef..0xe80f8f2
                if (len >= 0x7FFFFFFFFFFFFFFFULL) goto L_e810096;
                std::uint64_t capw;
                if (len < 8) {
                    // 0xe80fac4 SSO path
                    capw = 7;
                    B.ptr = reinterpret_cast<std::uint8_t*>(&B);
                } else {
                    // 0xe80f90b..0xe80f91f
                    std::uint64_t t = len | 7;
                    if (t > 0x7FFFFFFFFFFFFFFEULL) goto L_e81009c;
                    // 0xe80f925..0xe80f93c
                    capw = (t >= 0xB) ? t : 0xA;
                    if (t >= 0x7FF) {
                        // 0xe80f942..0xe80f98d: over-aligned allocation
                        if (t >= 0x7FFFFFFFFFFFFFECULL) goto L_e81009c;
                        std::uint64_t bytes = capw * 2 + 0x29;
                        std::uint8_t* raw;
                        GAME_ALLOC(raw, bytes);
                        if (raw == nullptr) sub_9bc830(bytes);
                        std::uint64_t al = (reinterpret_cast<std::uint64_t>(raw) + 0x27) &
                                           ~static_cast<std::uint64_t>(0x1F);
                        *reinterpret_cast<std::uint64_t*>(al - 8) =
                            reinterpret_cast<std::uint64_t>(raw);
                        B.ptr = reinterpret_cast<std::uint8_t*>(al);
                    } else {
                        // 0xe80fa98..0xe80fac0: plain allocation
                        std::uint64_t bytes = capw * 2 + 2;
                        std::uint8_t* raw;
                        GAME_ALLOC(raw, bytes);
                        if (raw == nullptr) sub_9bc830(bytes);
                        B.ptr = raw;
                    }
                }
                // 0xe80fac4..0xe80fae0: wmemcpy + NUL
                B.size = len;
                B.cap = capw;
                sub_eec6ec0(reinterpret_cast<void*>(B.ptr),
                            reinterpret_cast<const void*>(r13), len * 2);
                *reinterpret_cast<std::uint16_t*>(B.ptr + len * 2) = 0;
            }
            // 0xe80fae7..0xe80fb1f: wide -> narrow via game converter
            sub_e834c50(reinterpret_cast<void*>(conv));
            {
                std::uint8_t* bdata = (B.cap < 8)
                    ? reinterpret_cast<std::uint8_t*>(&B) : B.ptr;
                std::uint8_t* bend = bdata + B.size * 2;
                sub_e835490(reinterpret_cast<void*>(conv),
                            reinterpret_cast<void*>(&D),
                            reinterpret_cast<const void*>(bdata),
                            reinterpret_cast<const void*>(bend));
            }
            sub_5e2270(reinterpret_cast<void*>(conv));
            // 0xe80fb24..0xe80fb94: A += D
            {
                std::uint8_t* src = (D.cap < 0x10)
                    ? reinterpret_cast<std::uint8_t*>(&D) : D.ptr;
                APPEND_A(src, D.size);
            }
            // 0xe80fb98..0xe80fdc7: free D, free B
            FREE_NARROW(D);
            FREE_WIDE(B);
        } else {
            // 0xe80f9a0: load narrow name [node]
            std::uint64_t r15 = *reinterpret_cast<std::uint64_t*>(node);
            if (r15 != 0) {
                // 0xe80f9ac..0xe80fd89: C = std::string(narrow name)
                Z16(&C);
                Z16(&C.size);
                std::int64_t sl = static_cast<std::int64_t>(
                    sub_eec7570(reinterpret_cast<const char*>(r15)));
                if (sl < 0) goto L_e8100a2;
                std::uint64_t len = static_cast<std::uint64_t>(sl);
                std::uint64_t capv;
                std::uint8_t* p;
                if (len < 0x10) {
                    // 0xe80fd0a SSO path
                    capv = 0xF;
                    p = reinterpret_cast<std::uint8_t*>(&C);
                } else {
                    // 0xe80f9db..0xe80fa04
                    std::uint64_t t = len | 0xF;
                    capv = (t >= 0x17) ? t : 0x16;
                    if (t >= 0xFFF) {
                        // 0xe80fa0a..0xe80fa33: over-aligned allocation
                        std::uint64_t sz = capv + 0x28;
                        std::uint8_t* raw;
                        GAME_ALLOC(raw, sz);
                        if (raw == nullptr) sub_9bc830(sz);
                        std::uint64_t al = (reinterpret_cast<std::uint64_t>(raw) + 0x27) &
                                           ~static_cast<std::uint64_t>(0x1F);
                        *reinterpret_cast<std::uint64_t*>(al - 8) =
                            reinterpret_cast<std::uint64_t>(raw);
                        p = reinterpret_cast<std::uint8_t*>(al);
                    } else {
                        // 0xe80fcec..0xe80fd06: plain allocation
                        std::uint64_t sz = capv + 1;
                        std::uint8_t* raw;
                        GAME_ALLOC(raw, sz);
                        if (raw == nullptr) sub_9bc830(sz);
                        p = raw;
                    }
                }
                // 0xe80fd0a..0xe80fd20: memcpy + NUL
                C.ptr = p;
                C.size = len;
                C.cap = capv;
                sub_eec6ec0(reinterpret_cast<void*>(p),
                            reinterpret_cast<const void*>(r15), len);
                p[len] = 0;
                // 0xe80fd25..0xe80fd8d: A += C
                {
                    std::uint8_t* src = (C.cap < 0x10)
                        ? reinterpret_cast<std::uint8_t*>(&C) : C.ptr;
                    APPEND_A(src, C.size);
                }
                // 0xe80fd8d..0xe80fdc7: free C
                FREE_NARROW(C);
            } else {
                // 0xe80fc1f..0xe80fcd6: "UNKNOWN ObjectName"
                Z16(&C);
                Z16(&C.size);
                std::uint8_t* r15p;
                GAME_ALLOC(r15p, 0x20);
                if (r15p == nullptr) sub_9bc830(0x20);
                C.ptr = r15p;
                C.size = 0x12;
                C.cap = 0x1F;
                *reinterpret_cast<std::uint64_t*>(r15p) = 0x204E574F4E4B4E55ULL;
                *reinterpret_cast<std::uint64_t*>(r15p + 8) = 0x614E7463656A624FULL;
                *reinterpret_cast<std::uint16_t*>(r15p + 0x10) = 0x656D;
                r15p[0x12] = 0;
                {
                    std::uint64_t used = A.size;
                    std::uint64_t avail = A.cap - used;
                    if (0x12ULL > avail) {
                        sub_a0850(reinterpret_cast<void*>(&A), 0x12, 0,
                                  reinterpret_cast<const void*>(r15p), 0x12);
                    } else {
                        A.size = used + 0x12;
                        std::uint8_t* base = (A.cap < 0x10)
                            ? reinterpret_cast<std::uint8_t*>(&A) : A.ptr;
                        *reinterpret_cast<std::uint64_t*>(base + used) =
                            0x204E574F4E4B4E55ULL;
                        *reinterpret_cast<std::uint64_t*>(base + used + 8) =
                            0x614E7463656A624FULL;
                        *reinterpret_cast<std::uint16_t*>(base + used + 0x10) = 0x656D;
                        base[used + 0x12] = 0;
                    }
                }
                // 0xe80fcdf..0xe80fce7: free the temporary
                sub_e935700(reinterpret_cast<std::uint64_t>(r15p), 0x20);
            }
        }
    }

    // 0xe80fdcc..0xe80fe44: A += " allocType "
    {
        std::uint64_t used = A.size;
        std::uint64_t avail = A.cap - used;
        if (0xBULL > avail) {
            sub_a0850(reinterpret_cast<void*>(&A), 0xB, 0,
                      reinterpret_cast<const void*>(native::imageBase() + 0xF840237), 0xB);
        } else {
            A.size = used + 0xB;
            std::uint8_t* base = (A.cap < 0x10)
                ? reinterpret_cast<std::uint8_t*>(&A) : A.ptr;
            *reinterpret_cast<std::uint64_t*>(base + used) = 0x7954636F6C6C6120ULL;
            *reinterpret_cast<std::uint32_t*>(base + used + 7) = 0x20657079U;
            base[used + 0xB] = 0;
        }
    }

    // 0xe80fe44..0xe80fe62: pick alloc-type name
    {
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(node + 0x10) + 1U;
        const void* typ = reinterpret_cast<const void*>(
            native::imageBase() + 0xF7CC3EF);  // "UNKNOWN ALLOCTYPE"
        if (idx <= 0x30U) {
            typ = *reinterpret_cast<const void**>(
                native::imageBase() + 0xF4EE320 +
                static_cast<std::uint64_t>(idx) * 8);
        }
        // 0xe80fe62..0xe80ff0e: C = std::string(type name)
        Z16(&C);
        Z16(&C.size);
        std::int64_t sl = static_cast<std::int64_t>(
            sub_eec7570(reinterpret_cast<const char*>(typ)));
        if (sl < 0) goto L_e810076;
        std::uint64_t len = static_cast<std::uint64_t>(sl);
        std::uint64_t capv;
        std::uint8_t* p;
        if (len < 0x10) {
            // 0xe80ff0e SSO path
            capv = 0xF;
            p = reinterpret_cast<std::uint8_t*>(&C);
        } else {
            // 0xe80fe91..0xe80feba
            std::uint64_t t = len | 0xF;
            capv = (t >= 0x17) ? t : 0x16;
            if (t >= 0xFFF) {
                // 0xe80febc..0xe80fee5: over-aligned allocation
                std::uint64_t sz = capv + 0x28;
                std::uint8_t* raw;
                GAME_ALLOC(raw, sz);
                if (raw == nullptr) sub_9bc830(sz);
                std::uint64_t al = (reinterpret_cast<std::uint64_t>(raw) + 0x27) &
                                   ~static_cast<std::uint64_t>(0x1F);
                *reinterpret_cast<std::uint64_t*>(al - 8) =
                    reinterpret_cast<std::uint64_t>(raw);
                p = reinterpret_cast<std::uint8_t*>(al);
            } else {
                // 0xe80fef0..0xe80ff0a: plain allocation
                std::uint64_t sz = capv + 1;
                std::uint8_t* raw;
                GAME_ALLOC(raw, sz);
                if (raw == nullptr) sub_9bc830(sz);
                p = raw;
            }
        }
        // 0xe80ff0e..0xe80ff24: memcpy + NUL
        C.ptr = p;
        C.size = len;
        C.cap = capv;
        sub_eec6ec0(reinterpret_cast<void*>(p),
                    reinterpret_cast<const void*>(typ), len);
        p[len] = 0;
        // 0xe80ff29..0xe80ffa4: A += C
        {
            std::uint8_t* src = (C.cap < 0x10)
                ? reinterpret_cast<std::uint8_t*>(&C) : C.ptr;
            APPEND_A(src, C.size);
        }
        // 0xe80ffad..0xe80fdc7: free C
        FREE_NARROW(C);
    }

    // 0xe80f865..0xe80f88c: push_back(std::move(A)) fast path
    // 0xe80fa40..0xe80fa47: push_back slow path via game vector helper
    if (*reinterpret_cast<std::uint64_t*>(vec + 8) ==
        *reinterpret_cast<std::uint64_t*>(vec + 0x10)) {
        sub_113ea0(reinterpret_cast<void*>(vec),
                   reinterpret_cast<void*>(
                       *reinterpret_cast<std::uint64_t*>(vec + 8)),
                   reinterpret_cast<void*>(&A));
    } else {
        std::uint8_t* dst = *reinterpret_cast<std::uint8_t**>(vec + 8);
        ZU16(dst);
        ZU16(dst + 0x10);
        CL16(dst, reinterpret_cast<const std::uint8_t*>(&A));
        CL16(dst + 0x10, reinterpret_cast<const std::uint8_t*>(&A) + 0x10);
        *reinterpret_cast<std::uint64_t*>(vec + 8) += 0x20;
    }

    // 0xe80f891..0xe80f898: next node
    --count;
    node = *reinterpret_cast<std::uint8_t**>(node + 0x18);
    goto L_e80f898;
}

} // namespace native::helpers

// static_assert layout checks are in the header
