// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbba36d8..0xbba4ea4
// Chunk 10/19: continuation of the vector-growth path from chunk 9/19, the
// per-batch gather of the scene chunk record into the temporary render-item
// structure, the "Scene" string copies, the draw call setup through
// sub_568b0d0, the destruction of every temporary, and the outer chunk loop
// head of the second pass that filters the element list through the
// predicate object.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb96320_c09.h"

#include <cstring>
#include <intrin.h>

namespace native { namespace helpers {

// Verbatim instructions of the chunk range, copied from rdis `dis`.
// Plain lines, two spaces after the address: parsed by tools/sigs/verify_oc.py.
// First instruction, last instruction and every call site:
#if 0
0xbba36d8  mov [rbp+0xBA8],r15
0xbba3745  call 0xA78940
0xbba377e  call qword ptr [0xF99FFA0]
0xbba379b  call qword ptr [0xF99FFA0]
0xbba37cd  call 0xEEC6DE0
0xbba383d  call 0x5689800
0xbba3873  call 0xA78940
0xbba38a5  call qword ptr [0xF99FFA0]
0xbba38bb  call qword ptr [0xF99FFA0]
0xbba38e0  call 0xEEC6DE0
0xbba3903  call 0x76A8A0
0xbba3980  call 0x655CEA0
0xbba3a95  call 0xA78940
0xbba3ac7  call qword ptr [0xF99FFA0]
0xbba3add  call qword ptr [0xF99FFA0]
0xbba3b19  call 0xEEC6DE0
0xbba3d56  call 0x9D6D0
0xbba3d74  call 0xEEC6DE0
0xbba3e29  call qword ptr [0xF99FFA0]
0xbba3e57  call qword ptr [0xF99FFA0]
0xbba3e88  call 0xEEC6EC0
0xbba3eee  call 0xE935700
0xbba41f9  call 0x76A8A0
0xbba45fe  call qword ptr [0xF99FFA0]
0xbba462b  call qword ptr [0xF99FFA0]
0xbba46c9  call 0x568B0D0
0xbba470f  call 0xE935700
0xbba4751  call qword ptr [0xF99FFA0]
0xbba47a2  call 0xE935700
0xbba47f1  call 0x655CEA0
0xbba4836  call 0xE935700
0xbba4898  call 0xE935700
0xbba48dd  call 0xE935700
0xbba4902  call qword ptr [0xF99FFA0]
0xbba4953  call 0xE935700
0xbba49a3  call 0x655CEA0
0xbba49e8  call 0xE935700
0xbba4a4a  call 0xE935700
0xbba4a8f  call 0xE935700
0xbba4ae7  call 0x9BC830
0xbba4af5  call 0x9BC830
0xbba4b81  call qword ptr [0xF99FFA0]
0xbba4bcc  call 0xE935700
0xbba4c30  call 0xE935700
0xbba4d04  call qword ptr [0xF99FFA0]
0xbba4d2f  call qword ptr [0xF99FFA0]
0xbba4df4  call 0xA78940
0xbba4e26  call qword ptr [0xF99FFA0]
0xbba4e3c  call qword ptr [0xF99FFA0]
0xbba4e9f  jmp 0xBBA5200
#endif

// rbp-relative frame access (frame points at rbp).
template <class T>
static inline T& at(void* frame, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(static_cast<std::uint8_t*>(frame) + off);
}

// qword access through an absolute (runtime) pointer held in a register.
static inline std::uint64_t& qw(std::uint64_t addr) {
    return *reinterpret_cast<std::uint64_t*>(addr);
}

// 16-byte frame-to-frame copy (movups/movupd/movaps with frame operands).
static inline void cp16(std::uint8_t* frame, std::ptrdiff_t dst, std::ptrdiff_t src) {
    std::memcpy(frame + dst, frame + src, 16);
}
// 16-byte copy from an absolute pointer into a frame slot.
static inline void cp16a(std::uint8_t* frame, std::ptrdiff_t dst, std::uint64_t src) {
    std::memcpy(frame + dst, reinterpret_cast<void*>(src), 16);
}
static inline void zero16(std::uint8_t* frame, std::ptrdiff_t dst) {
    std::memset(frame + dst, 0, 16);
}

// Locked reference-count helpers (lock dec/inc dword ptr [obj+off]).
static inline std::uint32_t lock_dec(std::uint64_t addr) {
    return static_cast<std::uint32_t>(
        _InterlockedDecrement(reinterpret_cast<volatile long*>(addr)));
}
static inline std::uint32_t lock_inc(std::uint64_t addr) {
    return static_cast<std::uint32_t>(
        _InterlockedIncrement(reinterpret_cast<volatile long*>(addr)));
}

// `mov rax,[rcx]; mov rax,[rax+N]; call qword ptr [0xF99FFA0]`
using AllocFn   = void* (*)(void*, std::size_t);
using CloneFn   = void* (*)(void*, void*);
using PredFn    = bool  (*)(void*, void*);
using ReleaseFn = void   (*)(void*, std::uint8_t);
using DestroyFn = void   (*)(void*);

static inline void* vfn(std::uint64_t obj, std::size_t byte_off) {
    std::uint64_t vtbl = *reinterpret_cast<std::uint64_t*>(obj);
    return *reinterpret_cast<void**>(vtbl + byte_off);
}

// shared_ptr control-block release used after every vector reallocation:
//   lock dec [cb+8]; if zero -> vtable[0](cb); lock dec [cb+0xC];
//   if zero -> vtable[1](cb)
static inline void ctrl_release(std::uint64_t cb) {
    if (cb == 0) {
        return;
    }
    if (lock_dec(cb + 8) != 0) {
        return;
    }
    reinterpret_cast<DestroyFn>(vfn(cb, 0))(reinterpret_cast<void*>(cb));
    if (lock_dec(cb + 0xC) != 0) {
        return;
    }
    reinterpret_cast<DestroyFn>(vfn(cb, 8))(reinterpret_cast<void*>(cb));
}

// MSVC std::string destructor body: if cap >= 0x10 free the heap block,
// handling the 0x1000-byte alignment-header case (cold 0xBBAF65B on
// corruption). data_off holds the buffer pointer, cap_off the capacity.
#define FREE_STR(data_off, cap_off)                                            \
    do {                                                                       \
        std::uint64_t cap_ = Q(cap_off);                                       \
        if (cap_ >= 0x10) {                                                    \
            std::uint64_t p_ = Q(data_off);                                    \
            std::uint64_t n_ = cap_ + 1;                                       \
            if (n_ < 0x1000) {                                                 \
                sub_e935700(p_, n_, 0);                                        \
            } else {                                                           \
                std::uint64_t h_ = *reinterpret_cast<std::uint64_t*>(          \
                    reinterpret_cast<void*>(p_ - 8));                          \
                std::uint64_t d_ = p_ - 8 - h_;                                \
                if (d_ >= 0x20) {                                              \
                    return; /* jae 0xBBAF65B */                                \
                }                                                              \
                sub_e935700(h_, cap_ + 0x28, h_);                              \
            }                                                                  \
        }                                                                      \
    } while (0)

#define Q(off) (*reinterpret_cast<std::uint64_t*>(f + (off)))
#define D(off) (*reinterpret_cast<std::uint32_t*>(f + (off)))
#define B(off) (*reinterpret_cast<std::uint8_t*>(f + (off)))

// Publish the live registers before transferring to a later chunk.
#define SYNC()                                                                 \
    do {                                                                       \
        state->rbx = rbx;                                                      \
        state->rsi = rsi;                                                      \
        state->rdi = rdi;                                                      \
        state->r12 = r12;                                                      \
        state->r13 = r13;                                                      \
        state->r14 = r14;                                                      \
        state->r15 = r15;                                                      \
    } while (0)

// Registry entry for the assembled function 0xbb96320 (chunk 10/19).
LIFT_FN(sub_bb96320_c09, "sub_bb96320 (chunk 10/19)", 0xbba36d8, sub_bb96320_c09_step, nullptr);

void sub_bb96320_c09_step(Sub_bb96320_c09_State* state) {
    std::uint8_t* f = state->frame;
    std::uint64_t rbx = state->rbx, rsi = state->rsi, rdi = state->rdi;
    std::uint64_t r12 = state->r12, r13 = state->r13, r14 = state->r14, r15 = state->r15;
    std::uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uint8_t dl = 0;

    // 0xbba36d8..0xbba3810: grow the temporary vector (24-byte elements) for
    // the pending element, append {r13,rsi,[0xBC0]}, copy the old range.
    Q(0xBA8) = r15;
    r12 -= r15;
    rax = r12;
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABull;
    rax *= rcx;
    r14 = rax + 1;
    r15 = rax;
    r15 >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAull;
    rcx = rdx;
    rcx -= r15;
    r15 += rax;
    if (r15 <= r14) {
        r15 = r14;
    }
    if (rax > rcx) {
        r15 = rdx;
    }
    rax = r15 * 8;
    r8 = rax + rax * 2;
    rax = Q(0xBB0);
    rcx = qw(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uint64_t>(f + 0x200);
    sub_a78940(rcx, rdx, r8, r9);                                   // 0xbba3745

    // 0xbba374b..0xbba37a1: release the previous control block, offset into
    // the new block, store the pending element and copy the old bytes.
    rcx = Q(0x210);
    rax = Q(0x200);
    rbx = Q(0x208);
    rdi = qw(rax);
    if (rbx != 0) {
        if (lock_dec(rbx + 8) == 0) {
            Q(0xB38) = rcx;
            rcx = qw(qw(rbx));
            reinterpret_cast<DestroyFn>(rcx)(reinterpret_cast<void*>(rbx)); // 0xbba377e
            rcx = Q(0xB38);
            if (lock_dec(rbx + 0xC) == 0) {
                rax = qw(rbx);
                rcx = qw(rax + 8);
                rcx = rbx;
                reinterpret_cast<DestroyFn>(rax)(reinterpret_cast<void*>(rbx)); // 0xbba379b
                rcx = Q(0xB38);
            }
        }
    }

    // 0xbba37a8..0xbba3806: append and copy, republish cursor registers.
    rdi += rcx;
    qw(r12 + rdi) = r13;
    qw(r12 + rdi + 8) = rsi;
    rax = Q(0xBC0);
    qw(r12 + rdi + 0x10) = rax;
    rcx = rdi;
    rdx = Q(0xBA8);
    r8 = r12;
    sub_eec6de0(rcx, rdx, r8);                                      // 0xbba37cd
    rax = r14 + r14 * 2;
    r12 = rdi + rax * 8;
    rax = r15 + r15 * 2;
    rbx = rdi + rax * 8;
    r15 = rdi;
    rdi = reinterpret_cast<std::uint64_t>(f + 0x9F8);
    r14 = Q(0xB70);
    r8 = Q(0xBB8);
    r9 = Q(0xB78);
    SYNC();
    return; // jmp 0xBBA3662 (chunk 9 tail)

    // 0xbba3810..0xbba38f5: bulk move of the remaining range into the grown
    // vector and the "Scene" string copy that starts the batch loop.
loc_bba3810:
    if (r15 != r12) {
        rbx = r12 - r15;
        rsi = static_cast<std::uint64_t>(static_cast<std::int64_t>(rbx) >> 3) *
              0xAAAAAAAAAAAAAAABull;
        rcx = r15;
        rdx = r12;
        r8 = rsi;
        sub_5689800(rcx, rdx, r8);                                  // 0xbba383d
        if (rsi >= 0xAAAAAAAAAAAAAABull) {
            SYNC();
            return; // jae 0xBBAF971
        }
        r12 = r15;
        rax = Q(0xBB0);
        rcx = qw(rax);
        r9 = 1;
        rdx = reinterpret_cast<std::uint64_t>(f + 0x200);
        r8 = rbx;
        sub_a78940(rcx, rdx, r8, r9);                               // 0xbba3873
        rsi = Q(0x210);
        rax = Q(0x200);
        rdi = Q(0x208);
        r15 = qw(rax);
        if (rdi != 0) {
            if (lock_dec(rdi + 8) == 0) {
                rax = qw(rdi);
                rax = qw(rax);
                rcx = rdi;
                reinterpret_cast<DestroyFn>(rax)(reinterpret_cast<void*>(rdi)); // 0xbba38a5
                if (lock_dec(rdi + 0xC) == 0) {
                    rax = qw(rdi);
                    rax = qw(rax + 8);
                    rcx = rdi;
                    reinterpret_cast<DestroyFn>(rax)(reinterpret_cast<void*>(rdi)); // 0xbba38bb
                }
            }
        }
        r15 += rsi;
        rsi = r15 + rbx;
        rcx = r15;
        rdx = r12;
        r8 = rbx;
        sub_eec6de0(rcx, rdx, r8);                                  // 0xbba38e0
        rdi = reinterpret_cast<std::uint64_t>(f + 0x9F8);
        goto loc_bba38f5;
    }
    r15 = 0;
    rsi = 0;

    // 0xbba38f5..0xbba3970: copy the TLS "Scene" string into 0xA70 and
    // publish the element range / record cursor.
loc_bba38f5:
    rcx = reinterpret_cast<std::uint64_t>(f + 0xA70);
    rdx = reinterpret_cast<std::uint64_t>(
        &native::gameData<std::uint64_t>(0x12ADF188));
    sub_76a8a0(rcx, rdx);                                           // 0xbba3903
    rax = rsi - r15;
    Q(0xBC0) = rax;
    rcx = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 3) *
          0xAAAAAAAAAAAAAAABull;
    Q(0xA68) = rcx;
    rax = r14 + 0x198;
    Q(0xBB8) = rax;
    rax = r14 + 0x22C;
    Q(0xB78) = rax;
    r13 = r15;
    Q(0xBA8) = r15;
    Q(0xB38) = rsi;
    goto loc_bba3985;

    // 0xbba3970..0xbba3985: advance to the next batch, destroy the previous
    // 0x7E0 temporary, then test for completion.
loc_bba3970:
    rax = r12 + r12 * 2;
    r13 += rax * 8;
    rcx = reinterpret_cast<std::uint64_t>(f + 0x7E0);
    sub_655cea0(rcx);                                               // 0xbba3980

    // 0xbba3985..0xbba3b2c: build the per-batch staging record (0x7E0..0x838)
    // and copy the batch elements into the temporary vector.
loc_bba3985:
    if (r13 == rsi) {
        goto loc_bba4b10;
    }
    r12 = rsi - r13;
    r12 = static_cast<std::uint64_t>(static_cast<std::int64_t>(r12) >> 3) *
          0xAAAAAAAAAAAAAAABull;
    if (r12 >= 0x200) {
        r12 = 0x200;
    }
    rax = qw(r14 + 0x258);
    Q(0x7E0) = rax;
    zero16(f, 0x7E8);
    rax = qw(r14 + 0x268);
    if (rax != 0) {
        lock_inc(rax + 8);
        rax = qw(r14 + 0x268);
    } else {
        rax = 0;
    }
    rcx = qw(r14 + 0x260);
    Q(0x7E8) = rcx;
    Q(0x7F0) = rax;
    zero16(f, 0x7F8);
    Q(0x808) = 0;
    B(0x810) = 1;
    B(0x840) = 0;
    Q(0x818) = Q(0x1F8);
    Q(0x820) = Q(0xBB0);
    zero16(f, 0x828);
    Q(0x838) = 0;
    if (rsi == r15) {
        goto loc_bba3b2c;
    }
    if (Q(0xA68) >= 0xAAAAAAAAAAAAAABull) {
        SYNC();
        return; // jae 0xBBAF747
    }
    rax = Q(0xBB0);
    rcx = qw(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uint64_t>(f + 0x200);
    r8 = Q(0xBC0);
    sub_a78940(rcx, rdx, r8, r9);                                   // 0xbba3a95
    rsi = Q(0x210);
    rax = Q(0x200);
    rbx = Q(0x208);
    rdi = qw(rax);
    if (rbx != 0) {
        if (lock_dec(rbx + 8) == 0) {
            rax = qw(rbx);
            rax = qw(rax);
            rcx = rbx;
            reinterpret_cast<DestroyFn>(rax)(reinterpret_cast<void*>(rbx)); // 0xbba3ac7
            if (lock_dec(rbx + 0xC) == 0) {
                rax = qw(rbx);
                rax = qw(rax + 8);
                rcx = rbx;
                reinterpret_cast<DestroyFn>(rax)(reinterpret_cast<void*>(rbx)); // 0xbba3add
            }
        }
    }
    rdi += rsi;
    Q(0x828) = rdi;
    Q(0x830) = rdi;
    r8 = Q(0xBC0);
    rsi = rdi + r8;
    Q(0x838) = rsi;
    rcx = rdi;
    rdx = r15;
    sub_eec6de0(rcx, rdx, r8);                                      // 0xbba3b19
    Q(0x830) = rsi;
    rdi = reinterpret_cast<std::uint64_t>(f + 0x9F8);

    // 0xbba3b2c..0xbba3d11: snapshot the current record into the 0x810/0x8E8/
    // 0x9F8 staging area.
loc_bba3b2c:
    rax = r13 - r15;
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 3) *
          0xAAAAAAAAAAAAAAABull;
    B(0x840) = 1;
    Q(0x848) = rax;
    cp16a(f, 0x858, r14 + 0x118);
    cp16a(f, 0x868, r14 + 0x128);
    cp16a(f, 0x878, r14 + 0x138);
    cp16a(f, 0x888, r14 + 0x148);
    cp16a(f, 0x898, r14 + 0x158);
    cp16a(f, 0x8A8, r14 + 0x168);
    cp16a(f, 0x8B8, r14 + 0x178);
    cp16a(f, 0x8C8, r14 + 0x188);
    rcx = Q(0xBB8);
    D(0x8E8) = *reinterpret_cast<std::uint32_t*>(rcx + 0x10);
    cp16a(f, 0x8D8, rcx);
    cp16a(f, 0x8EC, r14 + 0x1AC);
    cp16a(f, 0x8FC, r14 + 0x1BC);
    cp16a(f, 0x90C, r14 + 0x1CC);
    cp16a(f, 0x91C, r14 + 0x1DC);
    cp16a(f, 0x92C, r14 + 0x1EC);
    cp16a(f, 0x93C, r14 + 0x1FC);
    cp16a(f, 0x94C, r14 + 0x20C);
    cp16a(f, 0x95C, r14 + 0x21C);
    rax = Q(0xB78);
    cp16a(f, 0x96C, rax);
    B(0x9F4) = 0;
    if (B(0x1E8) == 1) {
        cp16(f, 0x97C, 0x170);
        cp16(f, 0x98C, 0x180);
        B(0x9B0) = 0;
        if (B(0x1A4) == 1) {
            B(0x99C) = B(0x190);
            cp16(f, 0x9A0, 0x194);
            B(0x9B0) = 1;
        }
        cp16(f, 0x9B4, 0x1A8);
        cp16(f, 0x9C4, 0x1B8);
        cp16(f, 0x9D4, 0x1C8);
        cp16(f, 0x9E2, 0x1D6);
        B(0x9F4) = 1;
    }
    rax = Q(0x848) + r12;
    Q(0x850) = rax;
    zero16(f, 0xA08);
    zero16(f, 0x9F8);

    // 0xbba3d11..0xbba3d8f: copy the 0xA78 string into 0xA00, with the
    // length-error path through sub_9d6d0.
    Q(0xA18) = 0xF;
    Q(0xA20) = 0;
    rdi = Q(0xA88);
    r9 = reinterpret_cast<std::uint64_t>(f + 0xA78);
    if (Q(0xA90) >= 0x10) {
        r9 = Q(0xA78);
    }
    if (rdi > 0xF) {
        rcx = reinterpret_cast<std::uint64_t>(f + 0xA00);
        rdx = rdi;
        boundary::sub_9d6d0(rcx, static_cast<std::size_t>(rdx));    // 0xbba3d56
        goto loc_bba3d81;
    }
    Q(0xA10) = rdi;
    rcx = reinterpret_cast<std::uint64_t>(f + 0xA00);
    rdx = r9;
    r8 = rdi;
    sub_eec6de0(rcx, rdx, r8);                                      // 0xbba3d74
    *(reinterpret_cast<std::uint8_t*>(f + 0xA00) + rdi) = 0;
loc_bba3d81:
    rax = Q(0xA70);
    Q(0x9F8) = rax;
    // 0xbba3d8f..0xbba3e92: build the [rbp+0xAA0] string from the [rbp+0xB80]
    // string (length [rbp+0xB90]) and free the old [rbp+0xB40] buffer.
    r15 = Q(0xB90);
    rbx = (Q(0xB98) < 0x10) ? reinterpret_cast<std::uint64_t>(f + 0xB80)
                            : Q(0xB80);
    zero16(f, 0xB40);
    Q(0xB50) = 0;
    Q(0xB58) = 0xF;
    if (r15 == 0) {
        SYNC();
        return; // je 0xBBAF53C
    }
    zero16(f, 0xAA0);
    if (static_cast<std::int64_t>(r15) < 0) {
        SYNC();
        return; // js 0xBBAF711
    }
    r14 = 0xF;
    rdi = reinterpret_cast<std::uint64_t>(f + 0xAA0);
    if (r15 < 0x10) {
        goto loc_bba3e71;
    }
    rdx = r15 | 0xF;
    r14 = 0x16;
    if (rdx >= 0x17) {
        r14 = rdx;
    }
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = qw(rcx);
    rax = qw(rax + 8);
    if (rdx < 0xFFF) {
        goto loc_bba3e50;
    }
    rsi = r14 + 0x28;
    rdx = rsi;
    rdi = reinterpret_cast<std::uint64_t>(
        reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx));
    if (rdi == 0) {
        goto loc_bba4ae4;
    }
loc_bba3e3c:
    rax = rdi;
    rdi = (rdi + 0x27) & ~static_cast<std::uint64_t>(0x1F);
    qw(rdi - 8) = rax;
    goto loc_bba3e6a;
loc_bba3e50:
    rsi = r14 + 1;
    rdx = rsi;
    rdi = reinterpret_cast<std::uint64_t>(
        reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx));
    if (rdi == 0) {
        goto loc_bba4af2;
    }
loc_bba3e6a:
    Q(0xAA0) = rdi;
loc_bba3e71:
    Q(0xAB0) = r15;
    Q(0xAB8) = r14;
    rcx = rdi;
    rdx = rbx;
    r8 = r15;
    sub_eec6ec0(rcx, rdx, r8);                                      // 0xbba3e88
    *reinterpret_cast<std::uint8_t*>(rdi + r15) = 0;
    rax = Q(0xB58);
    rdi = reinterpret_cast<std::uint64_t>(f + 0x9F8);
    r14 = Q(0xB70);
    r15 = Q(0xBA8);
    rsi = Q(0xB38);
    FREE_STR(0xB40, 0xB58);

    // 0xbba3e92..0xbba3ef3: the old [rbp+0xB40] destruction path above, then
    // seed the 0x520 staging record from the 0x7E0 batch object.
loc_bba3ef3:
    cp16(f, 0x7C0, 0xAB0);
    cp16(f, 0x7B0, 0xAA0);
    cp16(f, 0x500, 0xAA0);
    cp16(f, 0x510, 0xAB0);
    Q(0x7C0) = 0;
    Q(0x7C8) = 0xF;
    B(0x7B0) = 0;
    cp16(f, 0x520, 0x7E0);
    Q(0x530) = Q(0x7F0);
    zero16(f, 0x7E8);
    zero16(f, 0x538);
    Q(0x548) = 0;
    B(0x550) = B(0x810);
    B(0x580) = 0;
    if (B(0x840) != 1) {
        goto loc_bba3fd6;
    }
    rax = Q(0x838);
    Q(0x838) = 0;
    cp16(f, 0x558, 0x818);
    cp16(f, 0x568, 0x828);
    zero16(f, 0x828);
    Q(0x578) = rax;
    B(0x580) = 1;

    // 0xbba3fd6..0xbba417b: copy the per-batch staging fields into the 0x520
    // record (0x588..0x6CC) and the optional sub-block.
loc_bba3fd6:
    cp16(f, 0x588, 0x848);
    cp16(f, 0x598, 0x858);
    cp16(f, 0x5A8, 0x868);
    cp16(f, 0x5B8, 0x878);
    cp16(f, 0x5C8, 0x888);
    cp16(f, 0x5D8, 0x898);
    cp16(f, 0x5E8, 0x8A8);
    cp16(f, 0x5F8, 0x8B8);
    cp16(f, 0x608, 0x8C8);
    D(0x628) = D(0x8E8);
    cp16(f, 0x618, 0x8D8);
    cp16(f, 0x62C, 0x8EC);
    cp16(f, 0x63C, 0x8FC);
    cp16(f, 0x64C, 0x90C);
    cp16(f, 0x65C, 0x91C);
    cp16(f, 0x66C, 0x92C);
    cp16(f, 0x67C, 0x93C);
    cp16(f, 0x68C, 0x94C);
    cp16(f, 0x69C, 0x95C);
    cp16(f, 0x6AC, 0x96C);
    B(0x734) = 0;
    if (B(0x9F4) != 1) {
        goto loc_bba417b;
    }
    cp16(f, 0x6BC, 0x97C);
    cp16(f, 0x6CC, 0x98C);
    B(0x6F0) = 0;
    if (B(0x9B0) != 1) {
        goto loc_bba4148;
    }
    B(0x6DC) = B(0x99C);
    cp16(f, 0x6E0, 0x9A0);
    B(0x6F0) = 1;
loc_bba4148:
    cp16(f, 0x722, 0x9E2);
    cp16(f, 0x714, 0x9D4);
    cp16(f, 0x704, 0x9C4);
    cp16(f, 0x6F4, 0x9B4);
    B(0x734) = 1;

    // 0xbba417b..0xbba41ff: move the [rbp+0xA00] string into the 0x740 record,
    // install the 0xF440200 vtable object, copy [rbp+0xB80] to [rbp+0xB00].
loc_bba417b:
    Q(0x760) = 0;
    cp16(f, 0x740, 0xA00);
    cp16(f, 0x750, 0xA10);
    Q(0xA10) = 0;
    Q(0xA18) = 0xF;
    B(0xA00) = 0;
    rax = Q(0x9F8);
    Q(0x738) = rax;
    rax = static_cast<std::uint64_t>(native::imageBase() + 0xF440200);
    Q(0x768) = rax;
    rax = reinterpret_cast<std::uint64_t>(f + 0x768);
    Q(0x7A0) = rax;
    rcx = reinterpret_cast<std::uint64_t>(f + 0xB00);
    rdx = reinterpret_cast<std::uint64_t>(f + 0xB80);
    sub_76a8a0(rcx, rdx);                                           // 0xbba41f9

    // 0xbba41ff..0xbba42d1: splice the 0xB00 string with 0xB40 and snapshot
    // the 0xAD0 descriptor.
    rax = Q(0xB00);
    rcx = Q(0xB08);
    rdx = Q(0xB20);
    Q(0xB20) = 0xF;
    B(0xB08) = 0;
    Q(0xB68) = 0;
    Q(0xB48) = rcx;
    Q(0xB40) = rax;
    Q(0xB58) = 0;
    Q(0xB60) = 0xF;
    B(0xB48) = 0;
    r8 = Q(0xC68);
    cp16a(f, 0xAD0, r8);
    r9 = Q(0xC60);
    r8 = qw(r9 + 0x10);
    Q(0xAF0) = r8;
    cp16a(f, 0xAE0, r9);
    Q(0xAC8) = 0;
    Q(0xAA8) = rcx;
    cp16(f, 0xAB0, 0xB10);
    rcx = Q(0xB10);
    Q(0xB18) = 0;
    Q(0xB50) = rcx;
    Q(0xAC0) = rdx;
    Q(0xAA0) = rax;

    // 0xbba42d1..0xbba43a9: copy the 0x500 string and the 0x520 staging
    // record into 0x200/0x220 for the draw call.
    cp16(f, 0x200, 0x500);
    cp16(f, 0x210, 0x510);
    Q(0x510) = 0;
    Q(0x518) = 0xF;
    B(0x500) = 0;
    cp16(f, 0x220, 0x520);
    Q(0x230) = Q(0x530);
    zero16(f, 0x528);
    zero16(f, 0x238);
    Q(0x248) = 0;
    B(0x250) = B(0x550);
    B(0x280) = 0;
    if (B(0x580) != 1) {
        goto loc_bba43a9;
    }
    rax = Q(0x578);
    Q(0x578) = 0;
    cp16(f, 0x258, 0x558);
    cp16(f, 0x268, 0x568);
    zero16(f, 0x568);
    Q(0x278) = rax;
    B(0x280) = 1;

    // 0xbba43a9..0xbba4572: copy the 0x588 staging fields into the 0x220
    // record and the optional sub-block.
loc_bba43a9:
    cp16(f, 0x288, 0x588);
    cp16(f, 0x298, 0x598);
    cp16(f, 0x2A8, 0x5A8);
    cp16(f, 0x2B8, 0x5B8);
    cp16(f, 0x2C8, 0x5C8);
    cp16(f, 0x2D8, 0x5D8);
    cp16(f, 0x2E8, 0x5E8);
    cp16(f, 0x2F8, 0x5F8);
    cp16(f, 0x308, 0x608);
    D(0x328) = D(0x628);
    cp16(f, 0x318, 0x618);
    cp16(f, 0x32C, 0x62C);
    cp16(f, 0x33C, 0x63C);
    cp16(f, 0x34C, 0x64C);
    cp16(f, 0x35C, 0x65C);
    cp16(f, 0x36C, 0x66C);
    cp16(f, 0x37C, 0x67C);
    cp16(f, 0x38C, 0x68C);
    cp16(f, 0x39C, 0x69C);
    cp16(f, 0x3AC, 0x6AC);
    B(0x434) = 0;
    if (B(0x734) != 1) {
        goto loc_bba4572;
    }
    cp16(f, 0x3BC, 0x6BC);
    cp16(f, 0x3CC, 0x6CC);
    B(0x3F0) = 0;
    if (B(0x6F0) != 1) {
        goto loc_bba4533;
    }
    B(0x3DC) = B(0x6DC);
    cp16(f, 0x3E0, 0x6E0);
    B(0x3F0) = 1;
loc_bba4533:
    cp16(f, 0x422, 0x722);
    cp16(f, 0x414, 0x714);
    cp16(f, 0x404, 0x704);
    cp16(f, 0x3F4, 0x6F4);
    B(0x434) = 1;

    // 0xbba4572..0xbba463c: move the 0x740 string into 0x440 and optionally
    // clone the 0x768 object into 0x4A0.
loc_bba4572:
    Q(0x460) = 0;
    cp16(f, 0x440, 0x740);
    cp16(f, 0x450, 0x750);
    Q(0x750) = 0;
    Q(0x758) = 0xF;
    B(0x740) = 0;
    rax = Q(0x738);
    rcx = Q(0x7A0);
    Q(0x438) = rax;
    Q(0x4A0) = 0;
    if (rcx == 0) {
        goto loc_bba463c;
    }
    rax = reinterpret_cast<std::uint64_t>(f + 0x768);
    if (rcx == rax) {
        goto loc_bba45f0;
    }
    Q(0x4A0) = rcx;
    goto loc_bba4631;
loc_bba45f0:
    rax = qw(rcx);
    rax = qw(rax + 8);
    rdx = reinterpret_cast<std::uint64_t>(f + 0x468);
    rax = reinterpret_cast<std::uint64_t>(
        reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx));
    Q(0x4A0) = rax;
    rcx = Q(0x7A0);
    if (rcx == 0) {
        goto loc_bba463c;
    }
    rax = reinterpret_cast<std::uint64_t>(f + 0x768);
    dl = (rcx != rax) ? 1 : 0;
    rax = qw(rcx);
    rax = qw(rax + 0x20);
    reinterpret_cast<ReleaseFn>(rax)(reinterpret_cast<void*>(rcx), dl); // 0xbba462b
loc_bba4631:
    Q(0x7A0) = 0;

    // 0xbba463c..0xbba46cf: move the 0xAA8 string into 0x4B0, the 0xAD0
    // descriptor into 0x4D8, and submit the draw call.
loc_bba463c:
    Q(0x4D0) = 0;
    cp16(f, 0x4B0, 0xAA8);
    cp16(f, 0x4C0, 0xAB8);
    Q(0xAB8) = 0;
    Q(0xAC0) = 0xF;
    B(0xAA8) = 0;
    rax = Q(0xAA0);
    Q(0x4A8) = rax;
    cp16(f, 0x4D8, 0xAD0);
    Q(0x4F8) = Q(0xAF0);
    cp16(f, 0x4E8, 0xAE0);
    rcx = Q(0xB30);
    rdx = reinterpret_cast<std::uint64_t>(f + 0x200);
    r8 = 0;
    sub_568b0d0(rcx, rdx, r8);                                      // 0xbba46c9

    // 0xbba46cf..0xbba4b10: destroy every temporary in stack order.
    FREE_STR(0x4B0, 0x4C8);
    Q(0x4C0) = 0;
    Q(0x4C8) = 0xF;
    B(0x4B0) = 0;
    rcx = Q(0x4A0);
    if (rcx != 0) {
        rax = reinterpret_cast<std::uint64_t>(f + 0x468);
        dl = (rcx != rax) ? 1 : 0;
        rax = qw(rcx);
        rax = qw(rax + 0x20);
        reinterpret_cast<ReleaseFn>(rax)(reinterpret_cast<void*>(rcx), dl); // 0xbba4751
        Q(0x4A0) = 0;
    }
    FREE_STR(0x440, 0x458);
    Q(0x450) = 0;
    Q(0x458) = 0xF;
    B(0x440) = 0;
    if (B(0x280) == 1 && Q(0x268) != 0) {
        zero16(f, 0x268);
        Q(0x278) = 0;
    }
    rcx = reinterpret_cast<std::uint64_t>(f + 0x220);
    sub_655cea0(rcx);                                               // 0xbba47f1
    FREE_STR(0x200, 0x218);
    Q(0x210) = 0;
    Q(0x218) = 0xF;
    B(0x200) = 0;
    FREE_STR(0xB48, 0xB60);
    FREE_STR(0xB08, 0xB20);
    rcx = Q(0x7A0);
    if (rcx != 0) {
        rax = reinterpret_cast<std::uint64_t>(f + 0x768);
        dl = (rcx != rax) ? 1 : 0;
        rax = qw(rcx);
        rax = qw(rax + 0x20);
        reinterpret_cast<ReleaseFn>(rax)(reinterpret_cast<void*>(rcx), dl); // 0xbba4902
        Q(0x7A0) = 0;
    }
    FREE_STR(0x740, 0x758);
    Q(0x750) = 0;
    Q(0x758) = 0xF;
    B(0x740) = 0;
    if (B(0x580) == 1 && Q(0x568) != 0) {
        zero16(f, 0x568);
        Q(0x578) = 0;
    }
    rcx = reinterpret_cast<std::uint64_t>(f + 0x520);
    sub_655cea0(rcx);                                               // 0xbba49a3
    FREE_STR(0x500, 0x518);
    Q(0x510) = 0;
    Q(0x518) = 0xF;
    B(0x500) = 0;
    FREE_STR(0x7B0, 0x7C8);
    FREE_STR(0xA00, 0xA18);
    Q(0xA10) = 0;
    Q(0xA18) = 0xF;
    B(0xA00) = 0;
    if (B(0x840) == 1 && Q(0x828) != 0) {
        zero16(f, 0x828);
        Q(0x838) = 0;
    }
    goto loc_bba3970;

    // 0xbba4ae4..0xbba4b02: cold allocation-failure entries (noreturn throw).
loc_bba4ae4:
    rcx = rsi;
    boundary::sub_9bc830(rcx);                                      // 0xbba4ae7
    goto loc_bba3e3c;
loc_bba4af2:
    rcx = rsi;
    boundary::sub_9bc830(rcx);                                      // 0xbba4af5
    rdi = 0;
    goto loc_bba3e6a;

    // 0xbba4b10..0xbba4b5d: free the [rbp+0xA78] string and resume chunk 9.
loc_bba4b10:
    rax = Q(0xA90);
    if (rax < 0x10) {
        SYNC();
        return; // jmp 0xBBA3375
    }
    rcx = Q(0xA78);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        SYNC();
        return; // jmp 0xBBA3370
    }
    r8 = qw(rcx - 8);
    rcx = rcx - 8;
    rcx -= r8;
    if (rcx >= 0x20) {
        return; // jae 0xBBAF65B
    }
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    SYNC();
    return; // jmp 0xBBA3370

    // 0xbba4b5d..0xbba4b8c: release the 0xA60 predicate object, resume
    // chunk 9.
loc_bba4b5d:
    rcx = Q(0xA60);
    if (rcx == 0) {
        SYNC();
        return; // je 0xBBA3375
    }
    rax = qw(rcx);
    rdx = reinterpret_cast<std::uint64_t>(f + 0xA28);
    dl = (rcx != rdx) ? 1 : 0;
    rax = qw(rax + 0x20);
    reinterpret_cast<ReleaseFn>(rax)(reinterpret_cast<void*>(rcx), dl); // 0xbba4b81
    SYNC();
    return; // jmp 0xBBA3375

    // 0xbba4b8c..0xbba4c0d: free the [rbp+0xB80] string and reset it to
    // "Scene" before the second pass.
loc_bba4b8c:
    rax = Q(0xB98);
    if (rax >= 0x10) {
        rcx = Q(0xB80);
        rdx = rax + 1;
        if (rdx < 0x1000) {
            goto loc_bba4bcc;
        }
        r8 = qw(rcx - 8);
        rcx = rcx - 8;
        rcx -= r8;
        if (rcx >= 0x20) {
            return; // jae 0xBBAF65B
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
loc_bba4bcc:
        sub_e935700(rcx, rdx, 0);                                   // 0xbba4bcc
    }
loc_bba4bd1:
    Q(0xB90) = 5;
    Q(0xB98) = 0xF;
    Q(0xB85) = 0;
    D(0xB8C) = 0;
    D(0xB80) = 0x6E656353;
    B(0xB84) = 0x65;

    // 0xbba4c0d..0xbba4ea4: second pass over the scene chunks: accumulate the
    // element counts, grow the temporary vector, and filter through the
    // predicate object.
    rax = Q(0x158);
    rcx = Q(0x160);
    Q(0x1F0) = rcx;
    goto loc_bba4c42;

loc_bba4c30:
    sub_e935700(rcx, rdx, 0);                                       // 0xbba4c30
loc_bba4c35:
    rax = Q(0xBA8);
    rax += 0x290;
loc_bba4c42:
    if (rax == Q(0x1F0)) {
        SYNC();
        return; // je 0xBBA64AC
    }
    Q(0xBA8) = rax;
    rax += 0x240;
    rsi = Q(0x150);
    rcx = static_cast<std::uint64_t>(native::imageBase() + 0xF440230);
    Q(0xA28) = rcx;
    Q(0xA30) = rax;
    rax = reinterpret_cast<std::uint64_t>(f + 0xA28);
    Q(0xA60) = rax;
    rdi = qw(rsi + 0xA10);
    rsi += 0xA10;
    if (rdi == rsi) {
        goto loc_bba4c35;
    }
loc_bba4ca0:
    rdi = qw(rdi);
    if (rdi == rsi) {
        SYNC();
        return; // je 0xBBA647D
    }
loc_bba4cac:
    rbx = qw(rdi + 0x10);
    r14 = qw(rdi + 0x18);
    if (rbx == r14) {
        goto loc_bba4ca0;
    }
    r15 = rdi + 0x28;
    goto loc_bba4ccc;
loc_bba4cc0:
    rbx += 0xC8;
    if (rbx == r14) {
        goto loc_bba4ca0;
    }
loc_bba4ccc:
    if ((*reinterpret_cast<std::uint8_t*>(rbx) & 0x20) == 0) {
        goto loc_bba4cc0;
    }
    rax = qw(rbx + 8);
    if ((rax & 0x100) == 0) {
        goto loc_bba4cc0;
    }
    rcx = Q(0xA60);
    if (rcx == 0) {
        goto loc_bba4d35;
    }
    Q(0x200) = rbx;
    Q(0x208) = r15;
    rax = qw(rcx);
    rax = qw(rax + 0x10);
    rdx = reinterpret_cast<std::uint64_t>(f + 0x200);
    if (!reinterpret_cast<PredFn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx))) {
        goto loc_bba4cc0;                                           // 0xbba4d04
    }
    rcx = Q(0xA60);
    if (rcx == 0) {
        goto loc_bba4d35;
    }
    rax = qw(rcx);
    rdx = reinterpret_cast<std::uint64_t>(f + 0xA28);
    dl = (rcx != rdx) ? 1 : 0;
    rax = qw(rax + 0x20);
    reinterpret_cast<ReleaseFn>(rax)(reinterpret_cast<void*>(rcx), dl); // 0xbba4d2f
loc_bba4d35:
    r15 = Q(0x150);
    rdi = qw(r15 + 0xA10);
    rax = qw(r15 + 0xA78);
    r8 = qw(rax);
    r8 += 0x40;
    r15 += 0xA10;
    Q(0x1F8) = r8;
    if (rdi == r15) {
        goto loc_bba4e70;
    }
    r9 = rdi;
    rax = rdi;
    rdi = 0;
    rdx = 0x8F5C28F5C28F5C29ull;
    r14 = Q(0xBA8);
loc_bba4d90:
    rcx = qw(rax + 0x18);
    rcx -= qw(rax + 0x10);
    rax = qw(rax);
    rcx = static_cast<std::uint64_t>(static_cast<std::int64_t>(rcx) >> 3);
    rcx *= rdx;
    rdi += rcx;
    if (rax != r15) {
        goto loc_bba4d90;
    }
    rax = qw(r8);
    Q(0xBB0) = rax;
    if (rdi == 0) {
        goto loc_bba4e88;
    }
    rax = 0xAAAAAAAAAAAAAABull;
    if (rdi >= rax) {
        SYNC();
        return; // jae 0xBBAF983
    }
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = Q(0xBB0);
    rcx = qw(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uint64_t>(f + 0x200);
    sub_a78940(rcx, rdx, r8, r9);                                   // 0xbba4df4
    rbx = Q(0x210);
    rax = Q(0x200);
    rsi = Q(0x208);
    r13 = qw(rax);
    ctrl_release(rsi);
    r13 += rbx;
    rax = rdi + rdi * 2;
    rbx = rax * 8;
    rbx += r13;
    rdi = qw(r15);
    goto loc_bba4e90;
loc_bba4e70:
    rax = qw(r8);
    Q(0xBB0) = rax;
    rbx = 0;
    r13 = 0;
    r14 = Q(0xBA8);
    goto loc_bba4e90;
loc_bba4e88:
    rbx = 0;
    r13 = 0;
    rdi = r9;
loc_bba4e90:
    rsi = r13;
    Q(0xA68) = r15;
    if (rdi != r15) {
        SYNC();
        return; // jne 0xBBA4EC3
    }
    SYNC();
    return; // jmp 0xBBA5200
} } } // namespace native::helpers
