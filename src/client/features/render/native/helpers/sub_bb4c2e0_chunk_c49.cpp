// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0_chunk_c49
// CHUNK 0xbb5aa54..0xbb5c23a
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c49.h"

#include <cstring>
#include <intrin.h>

namespace native { namespace helpers {

// Frame accessors: the parent function keeps every local at [rbp+positive].
// Integer overloads are used for dereferences through live pointer registers
// (rbx, r12..r15, rsi, rdi) exactly as the original instructions do.
template <class T>
static inline T rd(std::uint8_t* base, std::ptrdiff_t off = 0) {
    T value;
    std::memcpy(&value, base + off, sizeof(T));
    return value;
}

template <class T>
static inline T rd(std::uintptr_t base, std::ptrdiff_t off = 0) {
    T value;
    std::memcpy(&value, reinterpret_cast<void*>(base + off), sizeof(T));
    return value;
}

template <class T>
static inline void wr(std::uint8_t* base, std::ptrdiff_t off, T value) {
    std::memcpy(base + off, &value, sizeof(T));
}

template <class T>
static inline void wr(std::uintptr_t base, std::ptrdiff_t off, T value) {
    std::memcpy(reinterpret_cast<void*>(base + off), &value, sizeof(T));
}

template <class T>
static inline void wr(std::uint8_t* base, T value) {
    wr(base, 0, value);
}

template <class T>
static inline void wr(std::uintptr_t base, T value) {
    wr(base, 0, value);
}

// `call qword ptr [0xF99FFA0]` is the game's jmp-rax dispatch thunk: the real
// target is the value in rax and the call arguments stay in rcx/rdx.
static inline std::uintptr_t dispatch_rcx_dl(std::uintptr_t target, void* rcx, std::uint8_t dl) {
    using Fn = std::uintptr_t (*)(void*, std::uint8_t);
    return reinterpret_cast<Fn>(target)(rcx, dl);
}

static inline std::uintptr_t dispatch_rcx_rdx(std::uintptr_t target, void* rcx, void* rdx) {
    using Fn = std::uintptr_t (*)(void*, void*);
    return reinterpret_cast<Fn>(target)(rcx, rdx);
}

static inline std::uintptr_t dispatch_rcx_ptr(std::uintptr_t target, void* rcx, std::uintptr_t rdx) {
    using Fn = std::uintptr_t (*)(void*, std::uintptr_t);
    return reinterpret_cast<Fn>(target)(rcx, rdx);
}

// Boundary callees, resolved through the lift boundary table.
Boundary<void>                            boundary_sub_bb5aa40{"sub_bb5aa40"};
Boundary<void>                            boundary_sub_bb5db97{"sub_bb5db97"};
Boundary<void>                            boundary_sub_bb5db9d{"sub_bb5db9d"};
Boundary<void>                            boundary_sub_bb5db19{"sub_bb5db19"};
Boundary<void>                            boundary_sub_bb5db01{"sub_bb5db01"};
Boundary<void>                            boundary_sub_bb5d9b2{"sub_bb5d9b2"};
Boundary<void>                            boundary_sub_bb5d9b7{"sub_bb5d9b7"};
Boundary<void>                            boundary_sub_bb58f99{"sub_bb58f99"};
Boundary<void, void*>                     boundary_sub_655cea0{"sub_655cea0"};
Boundary<void, void*, void*>              boundary_sub_76a8a0{"sub_76a8a0"};
Boundary<void, void*, std::uint64_t, std::uint64_t> boundary_sub_9d6d0{"sub_9d6d0"};
Boundary<void, void*>                     boundary_sub_9bc830{"sub_9bc830"};
Boundary<void, void*, void*, std::uint32_t> boundary_sub_eec6ec0{"sub_eec6ec0"};
Boundary<void, void*, std::size_t>        boundary_sub_bb5da6d{"sub_bb5da6d"};

// LIFT_FN registration for the main function (chunk 50/101 of 0xbb4c2e0).
LIFT_FN(sub_bb4c2e0_chunk_c49, "sub_bb4c2e0 chunk 0xbb5aa54..0xbb5c23a", 0xbb4c2e0,
        sub_bb4c2e0_chunk_c49_step, nullptr);

// Verbatim instruction quotes for liftcheck (all calls in the chunk, plus the
// first and last instruction of the range).
#if 0
0xbb5aa54  lea rax,[r13+0x240]
0xbb5aa98  jmp short 0xBB5AA40
0xbb5aaa6  je 0xBB5C1E2
0xbb5ab02  call qword ptr [0xF99FFA0]
0xbb5ab2d  call qword ptr [0xF99FFA0]
0xbb5abe4  call 0xA78940
0xbb5ac16  call qword ptr [0xF99FFA0]
0xbb5ac2c  call qword ptr [0xF99FFA0]
0xbb5ad62  call 0xE93B480
0xbb5ad7e  call 0x56894C0
0xbb5adfd  call 0xA78940
0xbb5ae37  call qword ptr [0xF99FFA0]
0xbb5ae55  call qword ptr [0xF99FFA0]
0xbb5ae83  call 0xEEC6DE0
0xbb5aeed  call 0x5689800
0xbb5af23  call 0xA78940
0xbb5af56  call qword ptr [0xF99FFA0]
0xbb5af6d  call qword ptr [0xF99FFA0]
0xbb5af93  call 0xEEC6DE0
0xbb5afb2  call 0x76A8A0
0xbb5b01f  call 0x655CEA0
0xbb5b139  call 0xA78940
0xbb5b16c  call qword ptr [0xF99FFA0]
0xbb5b183  call qword ptr [0xF99FFA0]
0xbb5b1c0  call 0xEEC6DE0
0xbb5b40a  call 0x9D6D0
0xbb5b434  call 0xEEC6DE0
0xbb5b548  call 0xEEC6EC0
0xbb5b5af  call 0xE935700
0xbb5b59f  jae 0xBB5DA6D
0xbb5bd44  call 0x56A01F0
0xbb5bd8a  call 0xE935700
0xbb5be1d  call 0xE935700
0xbb5be61  call 0x655CEA0
0xbb5bead  call 0xE935700
0xbb5bf0f  call 0xE935700
0xbb5bf44  jae 0xBB5DA6D
0xbb5bf79  call qword ptr [0xF99FFA0]
0xbb5c00e  call 0x655CEA0
0xbb5c05a  call 0xE935700
0xbb5c0ac  jae 0xBB5DA6D
0xbb5c0bc  call 0xE935700
0xbb5c101  call 0xE935700
0xbb5c15b  call 0x9BC830
0xbb5c169  call 0x9BC830
0xbb5c1c4  call 0xE935700
0xbb5c21b  call 0xE935700
0xbb5c206  call qword ptr [0xF99FFA0]
0xbb5c234  je 0xBB5D9B7
#endif

void sub_bb4c2e0_chunk_c49_step(SubBb4c2e0ChunkC49State& s) {
    std::uint8_t* const f = s.rbp;
    std::uintptr_t rax, rbx, rcx, rdx, rsi, rdi, r8, r9, r12, r13, r14, r15;
    std::uintptr_t allocator = 0;
    __m128 xmm0, xmm1, xmm2, xmm3, xmm6;
    std::uint32_t eax, ecx;
    std::uint8_t al, dl;
    std::int64_t i64;
    std::uint64_t u64;
    std::uintptr_t mulc = 0;
    std::uint32_t rflags = 0;

    rax = s.rax; rbx = s.rbx; rcx = s.rcx; rdx = s.rdx;
    rsi = s.rsi; rdi = s.rdi; r8 = s.r8; r9 = s.r9;
    r12 = s.r12; r13 = s.r13; r14 = s.r14; r15 = s.r15;
    xmm0 = s.xmm0; xmm1 = s.xmm1; xmm2 = s.xmm2; xmm3 = s.xmm3; xmm6 = s.xmm6;
    s.exit_code = 0;

L_AA54:
    // 0xbb5aa54..0xbb5aa98
    // loc_bb5aa54:
    rax = r13 + 0x240;
    rsi = rd<std::uintptr_t>(f, 0x270);
    rcx = native::imageBase() + 0xF43F360;
    wr<std::uintptr_t>(f, 0x8F0, rcx);
    wr<std::uintptr_t>(f, 0x8F8, rax);
    rax = reinterpret_cast<std::uintptr_t>(f) + 0x8F0;
    wr<std::uintptr_t>(f, 0x928, rax);
    rdi = rd<std::uintptr_t>(rsi + 0xA10);
    rsi += 0xA10;
    if (rdi != rsi) goto L_AAAC;
    boundary_sub_bb5aa40();
    s.exit_code = 2;
    goto writeback;

L_AAAC:
    // 0xbb5aaac..0xbb5aab9
    rbx = rd<std::uintptr_t>(rdi + 0x10);
    r14 = rd<std::uintptr_t>(rdi + 0x18);
    if (rbx == r14) goto L_AAA0;
    r15 = rdi + 0x28;
    goto L_AACC;

L_AAA0:
    // 0xbb5aaa0..0xbb5aaa9
    rdi = rd<std::uintptr_t>(rdi);
    if (rdi == rsi) goto L_C1E2;
    goto L_AAAC;

L_AAC0:
    // 0xbb5aac0..0xbb5aaca
    rbx += 0xC8;
    if (rbx == r14) goto L_AAA0;

L_AACC:
    // 0xbb5aacc..0xbb5aad8
    if ((rd<std::uint8_t>(rbx) & 8) == 0) goto L_AAC0;
    rax = rd<std::uintptr_t>(rbx + 8);
    if ((rax & 0x10) == 0) goto L_AAC0;

    // 0xbb5aada..0xbb5ab33
    rcx = rd<std::uintptr_t>(f, 0x928);
    if (rcx == 0) goto L_AB33;
    wr<std::uintptr_t>(f, 0x340, rbx);
    wr<std::uintptr_t>(f, 0x348, r15);
    rax = rd<std::uintptr_t>(rcx);
    rax = rd<std::uintptr_t>(rax + 0x10);
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x340;
    // 0xbb5ab02  call qword ptr [0xF99FFA0]
    {
        dl = dispatch_rcx_dl(rax, reinterpret_cast<void*>(rcx), (rcx != rdx) ? 1 : 0);
        if (dl == 0) goto L_AAC0;
    }
    rcx = rd<std::uintptr_t>(f, 0x928);
    if (rcx == 0) goto L_AB33;
    rax = rd<std::uintptr_t>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x8F0;
    dl = (rcx != rdx) ? 1 : 0;
    rax = rd<std::uintptr_t>(rax + 0x20);
    // 0xbb5ab2d  call qword ptr [0xF99FFA0]
    {
        dispatch_rcx_dl(rax, reinterpret_cast<void*>(rcx), dl);
    }

L_AB33:
    // 0xbb5ab33..0xbb5ab60
    r14 = rd<std::uintptr_t>(f, 0x270);
    r9 = rd<std::uintptr_t>(r14 + 0xA10);
    rax = rd<std::uintptr_t>(r14 + 0xA78);
    r8 = rd<std::uintptr_t>(rax) + 0x40;
    r14 += 0xA10;
    wr<std::uintptr_t>(f, 0xCC8, r8);
    if (r9 == r14) goto L_AC60;

    // 0xbb5ab66..0xbb5ab99
    rax = r9;
    rdi = 0;
    mulc = 0x8F5C28F5C28F5C29;
L_AB80:
    // 0xbb5ab80..0xbb5ab99
    rcx = rd<std::uintptr_t>(rax + 0x18) - rd<std::uintptr_t>(rax + 0x10);
    rax = rd<std::uintptr_t>(rax);
    rcx >>= 3;
    rcx = __emulu(rcx, mulc);
    rdi += rcx;
    if (rax != r14) goto L_AB80;

    // 0xbb5ab9b..0xbb5aba8
    rax = rd<std::uintptr_t>(r8);
    wr<std::uintptr_t>(f, 0xD18, rax);
    if (rdi == 0) goto L_AC6A;
    rax = 0xAAAAAAAAAAAAAAB;
    if (rdi >= rax) { boundary_sub_bb5db97(); s.exit_code = 6; goto writeback; }
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = rd<std::uintptr_t>(f, 0xD18);
    rcx = rd<std::uintptr_t>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x340;
    // 0xbb5abe4  call 0xA78940  ; -> sub_a78940
    sub_a78940(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), r9);
    // 0xbb5abe9..0xbb5ac05
    rcx = rd<std::uintptr_t>(f, 0x350);
    rax = rd<std::uintptr_t>(f, 0x340);
    r15 = rd<std::uintptr_t>(f, 0x348);
    r12 = rd<std::uintptr_t>(rax);
    if (r15 == 0) goto L_AE62;
    // 0xbb5ae20  lock dec dword ptr [r15+8]
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(r15 + 8)) != 0) goto L_AE62;
    rax = rd<std::uintptr_t>(r15);
    rax = rd<std::uintptr_t>(rax);
    wr<std::uintptr_t>(f, 0xCF8, rcx);
    rcx = r15;
    // 0xbb5ae37  call qword ptr [0xF99FFA0]
    {
        dispatch_rcx_dl(rax, reinterpret_cast<void*>(rcx), 0);
    }
    rcx = rd<std::uintptr_t>(f, 0xCF8);
    // 0xbb5ae44  lock dec dword ptr [r15+0xC]
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(r15 + 0xC)) != 0) goto L_AE62;
    rax = rd<std::uintptr_t>(r15);
    rax = rd<std::uintptr_t>(rax + 8);
    rcx = r15;
    // 0xbb5ae55  call qword ptr [0xF99FFA0]
    {
        dispatch_rcx_dl(rax, reinterpret_cast<void*>(rcx), 0);
    }
    rcx = rd<std::uintptr_t>(f, 0xCF8);

L_AE62:
    // 0xbb5ae62..0xbb5ae83
    r12 += rcx;
    wr<std::uintptr_t>(rsi + r12, rdi);
    xmm0 = rd<__m128>(f, 0x640);
    wr<__m128>(rsi + r12 + 8, xmm0);
    rcx = r12;
    rdx = rd<std::uintptr_t>(f, 0xD20);
    r8 = rsi;
    // 0xbb5ae83  call 0xEEC6DE0  ; -> sub_eec6de0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0xbb5ae88..0xbb5aeb0
    rax = r13 * 3;
    rsi = r12 + rax * 8;
    rax = rbx * 3;
    r15 = r12 + rax * 8;
    rbx = r12;
    r12 = reinterpret_cast<std::uintptr_t>(f) + 0xB48;
    r13 = rd<std::uintptr_t>(f, 0xCB0);
    goto L_ACF2;

L_AEC0:
    // 0xbb5aec0..0xbb5aef2
    if (rbx == rsi) goto L_AFA0;
    rdi = rsi - rbx;
    r15 = rdi >> 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    r15 = __emulu(r15, rax);
    rcx = rbx;
    rdx = rsi;
    r8 = r15;
    // 0xbb5aeed  call 0x5689800  ; -> sub_5689800
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);

    // 0xbb5af06..0xbb5af23
    rax = 0xAAAAAAAAAAAAAAB;
    if (r15 >= rax) { boundary_sub_bb5db9d(); s.exit_code = 6; goto writeback; }
    r14 = rbx;
    rax = rd<std::uintptr_t>(f, 0xD18);
    rcx = rd<std::uintptr_t>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x340;
    r8 = rdi;
    // 0xbb5af23  call 0xA78940  ; -> sub_a78940
    sub_a78940(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), r9);

    // 0xbb5af29..0xbb5af44
    rsi = rd<std::uintptr_t>(f, 0x350);
    rax = rd<std::uintptr_t>(f, 0x340);
    r15 = rd<std::uintptr_t>(f, 0x348);
    rbx = rd<std::uintptr_t>(rax);
    if (r15 == 0) goto L_AF80;
    // 0xbb5af46  lock dec dword ptr [r15+8]
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(r15 + 8)) != 0) goto L_AF80;
    rax = rd<std::uintptr_t>(r15);
    rax = rd<std::uintptr_t>(rax);
    rcx = r15;
    // 0xbb5af56  call qword ptr [0xF99FFA0]
    {
        dispatch_rcx_dl(rax, reinterpret_cast<void*>(rcx), 0);
    }
    // 0xbb5af5c  lock dec dword ptr [r15+0xC]
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(r15 + 0xC)) != 0) goto L_AF80;
    rax = rd<std::uintptr_t>(r15);
    rax = rd<std::uintptr_t>(rax + 8);
    rcx = r15;
    // 0xbb5af6d  call qword ptr [0xF99FFA0]
    {
        dispatch_rcx_dl(rax, reinterpret_cast<void*>(rcx), 0);
    }

L_AF80:
    // 0xbb5af80..0xbb5af93
    rcx = rbx + rsi;
    rbx = rcx + rdi;
    rdx = r14;
    r8 = rdi;
    rdi = rcx;
    // 0xbb5af93  call 0xEEC6DE0  ; -> sub_eec6de0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto L_AFA4;

L_AFA0:
    // 0xbb5afa0..0xbb5afa2
    rdi = 0;
    rbx = 0;

L_AFA4:
    // 0xbb5afa4..0xbb5afb7
    rcx = reinterpret_cast<std::uintptr_t>(f) + 0xB80;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0xBB8;
    // 0xbb5afb2  call 0x76A8A0  ; -> sub_76a8a0
    boundary_sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = rbx - rdi;
    wr<std::uintptr_t>(f, 0xD08, rax);
    rcx = rax >> 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    rcx = __emulu(rcx, rax);
    wr<std::uintptr_t>(f, 0xCB8, rcx);
    rax = r13 + 0x198;
    wr<std::uintptr_t>(f, 0xD20, rax);
    rax = r13 + 0x22C;
    wr<std::uintptr_t>(f, 0xD00, rax);
    r14 = rdi;
    wr<std::uintptr_t>(f, 0xCF8, rbx);
    wr<std::uintptr_t>(f, 0xD10, rdi);
    goto L_B024;

L_B010:
    // 0xbb5b010..0xbb5b01f
    rax = rsi + rsi * 2;
    r14 = r14 + rax * 8;
    rcx = reinterpret_cast<std::uintptr_t>(f) + 0x930;
    // 0xbb5b01f  call 0x655CEA0  ; -> sub_655cea0
    boundary_sub_655cea0(reinterpret_cast<void*>(rcx));

L_B024:
    // 0xbb5b024..0xbb5b132
    if (r14 == rbx) goto L_C180;
    rsi = rbx;
    rsi -= r14;
    rsi >>= 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    rsi = __emulu(rsi, rax);
    if (rsi > 0x200) rsi = 0x200;
    rax = rd<std::uintptr_t>(r13 + 0x258);
    wr<std::uintptr_t>(f, 0x930, rax);
    wr<__m128>(f + 0xB48 - 0x210, xmm6);
    rax = rd<std::uintptr_t>(r13 + 0x268);
    if (rax == 0) goto L_B090;
    // 0xbb5b078  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<std::uint32_t*>(rax + 8));
    rax = rd<std::uintptr_t>(r13 + 0x268);
    goto L_B092;

L_B090:
    // 0xbb5b090
    rax = 0;

L_B092:
    // 0xbb5b092..0xbb5b0ca
    rcx = rd<std::uintptr_t>(r13 + 0x260);
    wr<std::uintptr_t>(f, 0x938, rcx);
    wr<std::uintptr_t>(f, 0x940, rax);
    wr<__m128>(f + 0xB48 - 0x200, xmm6);
    wr<std::uintptr_t>(f + 0xB48 - 0x1F0, 0);
    wr<std::uint8_t>(f, 0x960, 1);
    wr<std::uint8_t>(f, 0x990, 0);
    rax = rd<std::uintptr_t>(f, 0xCC8);
    wr<std::uintptr_t>(f, 0x968, rax);
    rax = rd<std::uintptr_t>(f, 0xD18);
    wr<std::uintptr_t>(f, 0x970, rax);
    wr<__m128>(f + 0xB48 - 0x1D0, xmm6);
    wr<std::uintptr_t>(f + 0xB48 - 0x1C0, 0);
    if (rbx == rdi) goto L_B1CC;

    // 0xbb5b104..0xbb5b132
    rax = 0xAAAAAAAAAAAAAAB;
    if (rd<std::uintptr_t>(f, 0xCB8) >= rax) { boundary_sub_bb5db19(); s.exit_code = 6; goto writeback; }
    rax = rd<std::uintptr_t>(f, 0xD18);
    rcx = rd<std::uintptr_t>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x340;
    r8 = rd<std::uintptr_t>(f, 0xD08);
    // 0xbb5b132  call 0xA78940
// 0xbb5b139  call 0xA78940  ; -> sub_a78940
    sub_a78940(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), r9);

    // 0xbb5b13f..0xbb5b190
    rbx = rd<std::uintptr_t>(f, 0x350);
    rax = rd<std::uintptr_t>(f, 0x340);
    r15 = rd<std::uintptr_t>(f, 0x348);
    rdi = rd<std::uintptr_t>(rax);
    if (r15 == 0) goto L_B190;
    // 0xbb5b15c  lock dec dword ptr [r15+8]
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(r15 + 8)) != 0) goto L_B190;
    rax = rd<std::uintptr_t>(r15);
    rax = rd<std::uintptr_t>(rax);
    rcx = r15;
    // 0xbb5b16c  call qword ptr [0xF99FFA0]
    {
        dispatch_rcx_dl(rax, reinterpret_cast<void*>(rcx), 0);
    }
    // 0xbb5b172  lock dec dword ptr [r15+0xC]
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(r15 + 0xC)) != 0) goto L_B190;
    rax = rd<std::uintptr_t>(r15);
    rax = rd<std::uintptr_t>(rax + 8);
    rcx = r15;
    // 0xbb5b183  call qword ptr [0xF99FFA0]
    {
        dispatch_rcx_dl(rax, reinterpret_cast<void*>(rcx), 0);
    }

L_B190:
    // 0xbb5b190..0xbb5b1c5
    rdi += rbx;
    wr<std::uintptr_t>(f, 0x978, rdi);
    wr<std::uintptr_t>(f, 0x980, rdi);
    r8 = rd<std::uintptr_t>(f, 0xD08);
    rbx = rdi + r8;
    wr<std::uintptr_t>(f, 0x988, rbx);
    rcx = rdi;
    rdi = rd<std::uintptr_t>(f, 0xD10);
    rdx = rdi;
    // 0xbb5b1bd  call 0xEEC6DE0
// 0xbb5b1c0  call 0xEEC6DE0  ; -> sub_eec6de0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rdi));
    wr<std::uintptr_t>(f, 0x980, rbx);

L_B1CC:
    // 0xbb5b1cc..0xbb5b2ae
    rax = r14;
    rax -= rdi;
    rax >>= 3;
    rcx = 0xAAAAAAAAAAAAAAAB;
    rax = __emulu(rax, rcx);
    wr<std::uint8_t>(f, 0x990, 1);
    wr<std::uintptr_t>(f, 0x998, rax);
    xmm0 = rd<__m128>(r13 + 0x118); wr<__m128>(f, 0x9A8, xmm0);
    xmm0 = rd<__m128>(r13 + 0x128); wr<__m128>(f, 0x9B8, xmm0);
    xmm0 = rd<__m128>(r13 + 0x138); wr<__m128>(f, 0x9C8, xmm0);
    xmm0 = rd<__m128>(r13 + 0x148); wr<__m128>(f, 0x9D8, xmm0);
    xmm0 = rd<__m128>(r13 + 0x158); wr<__m128>(f, 0x9E8, xmm0);
    xmm0 = rd<__m128>(r13 + 0x168); wr<__m128>(f, 0x9F8, xmm0);
    xmm0 = rd<__m128>(r13 + 0x178); wr<__m128>(f, 0xA08, xmm0);
    xmm0 = rd<__m128>(r13 + 0x188); wr<__m128>(f, 0xA18, xmm0);
    rcx = rd<std::uintptr_t>(f, 0xD20);
    eax = rd<std::uint32_t>(rcx + 0x10);
    wr<std::uint32_t>(f + 0xB48 - 0x110, eax);
    xmm0 = rd<__m128>(rcx); wr<__m128>(f + 0xB48 - 0x120, xmm0);
    xmm0 = rd<__m128>(r13 + 0x1AC); wr<__m128>(f, 0xA3C, xmm0);
    xmm0 = rd<__m128>(r13 + 0x1BC); wr<__m128>(f, 0xA4C, xmm0);
    xmm0 = rd<__m128>(r13 + 0x1CC); wr<__m128>(f, 0xA5C, xmm0);
    xmm0 = rd<__m128>(r13 + 0x1DC); wr<__m128>(f, 0xA6C, xmm0);
    xmm0 = rd<__m128>(r13 + 0x1EC); wr<__m128>(f, 0xA7C, xmm0);
    xmm0 = rd<__m128>(r13 + 0x1FC); wr<__m128>(f, 0xA8C, xmm0);
    xmm0 = rd<__m128>(r13 + 0x20C); wr<__m128>(f, 0xA9C, xmm0);
    xmm0 = rd<__m128>(r13 + 0x21C); wr<__m128>(f, 0xAAC, xmm0);
    rax = rd<std::uintptr_t>(f, 0xD00);
    xmm0 = rd<__m128>(rax);
    wr<__m128>(f + 0xB48 - 0x8C, xmm0);
    wr<std::uint8_t>(f, 0xB44, 0);
    if (rd<std::uint8_t>(f, 0x308) != 1) goto L_B3A9;

    // 0xbb5b327..0xbb5b341
    rax = reinterpret_cast<std::uintptr_t>(f) + 0x290;
    xmm0 = rd<__m128>(rax);
    xmm1 = rd<__m128>(rax + 0x10);
    wr<__m128>(f + 0xB48 - 0x6C, xmm1);
    wr<__m128>(f + 0xB48 - 0x7C, xmm0);
    wr<std::uint8_t>(f, 0xB00, 0);
    if (rd<std::uint8_t>(f, 0x2C4) != 1) goto L_B373;

    // 0xbb5b351..0xbb5b36c
    al = rd<std::uint8_t>(f, 0x2B0);
    wr<std::uint8_t>(f, 0xAEC, al);
    xmm0 = rd<__m128>(reinterpret_cast<std::uintptr_t>(f) + 0x2B4);
    wr<__m128>(f, 0xAF0, xmm0);
    wr<std::uint8_t>(f, 0xB00, 1);

L_B373:
    // 0xbb5b373..0xbb5b3a2
    rax = reinterpret_cast<std::uintptr_t>(f) + 0x290;
    xmm0 = rd<__m128>(rax + 0x38);
    xmm1 = rd<__m128>(rax + 0x48);
    xmm2 = rd<__m128>(rax + 0x58);
    xmm3 = rd<__m128>(rax + 0x66);
    wr<__m128>(f + 0xB48 - 0x16, xmm3);
    wr<__m128>(f + 0xB48 - 0x24, xmm2);
    wr<__m128>(f + 0xB48 - 0x34, xmm1);
    wr<__m128>(f + 0xB48 - 0x44, xmm0);
    wr<std::uint8_t>(f, 0xB44, 1);

L_B3A9:
    // 0xbb5b3a9..0xbb5b3db
    rax = rd<std::uintptr_t>(f, 0x998);
    rax += rsi;
    wr<std::uintptr_t>(f, 0x9A0, rax);
    wr<__m128>(f + 0xB48 + 0x10, xmm6);
    wr<__m128>(f + 0xB48, xmm6);
    wr<std::uintptr_t>(f, 0xB68, 0xF);
    wr<std::uintptr_t>(f, 0xB70, 0);
    rdi = rd<std::uintptr_t>(f, 0xB98);
    u64 = rd<std::uintptr_t>(f, 0xBA0);
    r9 = reinterpret_cast<std::uintptr_t>(f) + 0xB88;
    if (u64 < 0x10) goto L_B3FA;
    r9 = rd<std::uintptr_t>(f, 0xB88);

L_B3FA:
    // 0xbb5b3fa..0xbb5b441
    if (rdi <= 0xF) goto L_B420;
    rcx = reinterpret_cast<std::uintptr_t>(f) + 0xB50;
    rdx = rdi;
    // 0xbb5b40a  call 0x9D6D0  ; -> sub_9d6d0
    boundary_sub_9d6d0(reinterpret_cast<void*>(rcx), rdx, u64);
    goto L_B441;

L_B420:
    // 0xbb5b420..0xbb5b441
    wr<std::uintptr_t>(f, 0xB60, rdi);
    rcx = reinterpret_cast<std::uintptr_t>(f) + 0xB50;
    rdx = r9;
    r8 = rdi;
    // 0xbb5b434  call 0xEEC6DE0  ; -> sub_eec6de0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    wr<std::uint8_t>(f + 0xB50 + rdi, 0);

L_B441:
    // 0xbb5b441..0xbb5b48e
    rax = rd<std::uintptr_t>(f, 0xB80);
    wr<std::uintptr_t>(f, 0xB48, rax);
    r12 = rd<std::uintptr_t>(f, 0xCE0);
    u64 = rd<std::uintptr_t>(f, 0xCE8);
    rdi = reinterpret_cast<std::uintptr_t>(f) + 0xCD0;
    if (u64 < 0x10) goto L_B46E;
    rdi = rd<std::uintptr_t>(f, 0xCD0);

L_B46E:
    // 0xbb5b46e..0xbb5b48e
    wr<__m128>(f, 0xC80, xmm6);
    wr<std::uintptr_t>(f, 0xC90, 0);
    wr<std::uintptr_t>(f, 0xC98, 0xF);
    if (r12 == 0) { boundary_sub_bb5d9b2(); s.exit_code = 4; goto writeback; }
    wr<__m128>(f, 0xC30, xmm6);
    if ((std::intptr_t)r12 < 0) { boundary_sub_bb5db01(); s.exit_code = 4; goto writeback; }
    rbx = 0xF;
    r13 = reinterpret_cast<std::uintptr_t>(f) + 0xC30;
    if (r12 < 0x10) goto L_B531;

    // 0xbb5b4b3..0xbb5b4dc
    rdx = r12;
    rdx |= 0xF;
    if (rdx < 0x17) rbx = 0x16;
    else rbx = rdx;
    allocator = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = rd<std::uintptr_t>(allocator);
    rax = rd<std::uintptr_t>(rax + 8);
    if (rdx < 0x1000) goto L_B510;

    // 0xbb5b4de..0xbb5b507
    r15 = rbx + 0x28;
    rdx = r15;
    // 0xbb5b4e5  call qword ptr [0xF99FFA0]
    {
        rax = dispatch_rcx_rdx(rax, reinterpret_cast<void*>(allocator), reinterpret_cast<void*>(rdx));
    }
    r13 = rax;
    if (rax == 0) goto L_C158;
    goto L_B4F8;

L_B510:
    // 0xbb5b510..0xbb5b52a
    r15 = rbx + 1;
    rdx = r15;
    // 0xbb5b517  call qword ptr [0xF99FFA0]
    {
        rax = dispatch_rcx_rdx(rax, reinterpret_cast<void*>(allocator), reinterpret_cast<void*>(rdx));
    }
    r13 = rax;
    if (rax == 0) goto L_C166;

L_B4F8:
    // 0xbb5b4f8..0xbb5b52a
    rax = r13;
    r13 += 0x27;
    r13 &= 0xFFFFFFFFFFFFFFE0;
    wr<std::uintptr_t>(r13 - 8, rax);
    goto L_B52A;

L_B52A:
    // 0xbb5b52a..0xbb5b54d
    wr<std::uintptr_t>(f, 0xC30, r13);
    wr<std::uintptr_t>(f, 0xC40, r12);
    wr<std::uintptr_t>(f, 0xC48, rbx);
    rcx = r13;
    rdx = rdi;
    r8 = r12;
    // 0xbb5b548  call 0xEEC6EC0  ; -> sub_eec6ec0
    boundary_sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    wr<std::uint8_t>(r13 + r12, 0);

L_B531:
    // 0xbb5b531..0xbb5b54d
    wr<std::uintptr_t>(f, 0xC40, r12);
    wr<std::uintptr_t>(f, 0xC48, rbx);
    rcx = r13;
    rdx = rdi;
    r8 = r12;
    // 0xbb5b548  call 0xEEC6EC0  ; -> sub_eec6ec0
    boundary_sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    wr<std::uint8_t>(r13 + r12, 0);

L_B5B4:
    // 0xbb5b5b4..0xbb5b5de
    xmm0 = rd<__m128>(f, 0xC30);
    xmm1 = rd<__m128>(f, 0xC40);
    wr<__m128>(f, 0xC20, xmm1);
    wr<__m128>(f, 0xC10, xmm0);
    wr<__m128>(f, 0x640, xmm0);
    wr<__m128>(f, 0x650, xmm1);
    wr<std::uintptr_t>(f, 0xC20, 0);
    wr<std::uintptr_t>(f, 0xC28, 0xF);
    wr<std::uint8_t>(f, 0xC10, 0);
    xmm0 = rd<__m128>(f, 0x930);
    wr<__m128>(f, 0x660, xmm0);
    rax = rd<std::uintptr_t>(f, 0x940);
    wr<std::uintptr_t>(f, 0x670, rax);
    wr<__m128>(f + 0xB48 - 0x210, xmm6);
    wr<__m128>(rdi + 0x18, xmm6);
    wr<std::uintptr_t>(rdi + 0x28, 0);
    al = rd<std::uint8_t>(f, 0x960);
    dl = rd<std::uint8_t>(f, 0x990);
    wr<std::uint8_t>(f, 0x690, al);
    wr<std::uint8_t>(f, 0x6C0, 0);
    if (dl != 1) goto L_B68F;

    // 0xbb5b64c..0xbb5b688
    rax = rd<std::uintptr_t>(f, 0x988);
    wr<std::uintptr_t>(f, 0x988, 0);
    xmm0 = rd<__m128>(f, 0x968);
    xmm1 = rd<__m128>(f, 0x978);
    wr<__m128>(f, 0x698, xmm0);
    wr<__m128>(f, 0x978, xmm6);
    wr<__m128>(f, 0x6A8, xmm1);
    wr<std::uintptr_t>(f, 0x6B8, rax);
    wr<std::uint8_t>(f, 0x6C0, 1);

L_B68F:
    // 0xbb5b68f..0xbb5b7a3
    xmm0 = rd<__m128>(f + 0xB48 - 0x1B0);
    wr<__m128>(rdi + 0x68, xmm0);
    xmm0 = rd<__m128>(f, 0x9A8);
    xmm1 = rd<__m128>(f, 0x9B8);
    xmm2 = rd<__m128>(f, 0x9C8);
    xmm3 = rd<__m128>(f, 0x9D8);
    wr<__m128>(f, 0x6D8, xmm0);
    wr<__m128>(f, 0x6E8, xmm1);
    wr<__m128>(f, 0x6F8, xmm2);
    wr<__m128>(f, 0x708, xmm3);
    xmm0 = rd<__m128>(f, 0x9E8);
    wr<__m128>(f, 0x718, xmm0);
    xmm0 = rd<__m128>(f, 0x9F8);
    wr<__m128>(f, 0x728, xmm0);
    xmm0 = rd<__m128>(f, 0xA08);
    wr<__m128>(f, 0x738, xmm0);
    xmm0 = rd<__m128>(f, 0xA18);
    wr<__m128>(f, 0x748, xmm0);
    eax = rd<std::uint32_t>(f + 0xB48 - 0x110);
    wr<std::uint32_t>(rdi + 0x108, eax);
    xmm0 = rd<__m128>(f + 0xB48 - 0x120);
    wr<__m128>(rdi + 0xF8, xmm0);
    xmm0 = rd<__m128>(f, 0xA3C);
    xmm1 = rd<__m128>(f, 0xA4C);
    wr<__m128>(f, 0x76C, xmm0);
    wr<__m128>(f, 0x77C, xmm1);
    xmm0 = rd<__m128>(f, 0xA5C);
    wr<__m128>(f, 0x78C, xmm0);
    xmm0 = rd<__m128>(f, 0xA6C);
    wr<__m128>(f, 0x79C, xmm0);
    xmm0 = rd<__m128>(f, 0xA7C);
    wr<__m128>(f, 0x7AC, xmm0);
    xmm0 = rd<__m128>(f, 0xA8C);
    wr<__m128>(f, 0x7BC, xmm0);
    xmm0 = rd<__m128>(f, 0xA9C);
    wr<__m128>(f, 0x7CC, xmm0);
    xmm0 = rd<__m128>(f, 0xAAC);
    wr<__m128>(f, 0x7DC, xmm0);
    xmm0 = rd<__m128>(f + 0xB48 - 0x8C);
    wr<__m128>(rdi + 0x18C, xmm0);
    wr<std::uint8_t>(f, 0x874, 0);
    if (rd<std::uint8_t>(f, 0xB44) != 1) goto L_B845;

    // 0xbb5b7be..0xbb5b80a
    xmm0 = rd<__m128>(f + 0xB48 - 0x7C);
    xmm1 = rd<__m128>(f + 0xB48 - 0x6C);
    wr<__m128>(rdi + 0x1AC, xmm1);
    wr<__m128>(rdi + 0x19C, xmm0);
    wr<std::uint8_t>(f, 0x830, 0);
    if (rd<std::uint8_t>(f, 0xB00) != 1) goto L_B80A;
    al = rd<std::uint8_t>(f, 0xAEC);
    wr<std::uint8_t>(f, 0x81C, al);
    xmm0 = rd<__m128>(f, 0xAF0);
    wr<__m128>(f, 0x820, xmm0);
    wr<std::uint8_t>(f, 0x830, 1);

L_B80A:
    // 0xbb5b80a..0xbb5b83e
    xmm0 = rd<__m128>(f + 0xB48 - 0x44);
    xmm1 = rd<__m128>(f + 0xB48 - 0x34);
    xmm2 = rd<__m128>(f + 0xB48 - 0x24);
    xmm3 = rd<__m128>(f + 0xB48 - 0x16);
    wr<__m128>(rdi + 0x202, xmm3);
    wr<__m128>(rdi + 0x1F4, xmm2);
    wr<__m128>(rdi + 0x1E4, xmm1);
    wr<__m128>(rdi + 0x1D4, xmm0);
    wr<std::uint8_t>(f, 0x874, 1);

L_B845:
    // 0xbb5b845..0xbb5b8c6
    wr<std::uintptr_t>(f, 0x8A0, 0);
    rax = reinterpret_cast<std::uintptr_t>(f) + 0xB50;
    xmm0 = rd<__m128>(rax);
    xmm1 = rd<__m128>(rax + 0x10);
    wr<__m128>(rdi + 0x230, xmm1);
    wr<__m128>(rdi + 0x220, xmm0);
    wr<std::uintptr_t>(f, 0xB60, 0);
    wr<std::uintptr_t>(f, 0xB68, 0xF);
    wr<std::uint8_t>(f, 0xB50, 0);
    rax = rd<std::uintptr_t>(f, 0xB48);
    wr<std::uintptr_t>(f, 0x878, rax);
    rax = native::imageBase() + 0xF43F390;
    wr<std::uintptr_t>(f, 0x8A8, rax);
    rax = reinterpret_cast<std::uintptr_t>(f) + 0x8A8;
    wr<std::uintptr_t>(f, 0x8E0, rax);
    rcx = reinterpret_cast<std::uintptr_t>(f) + 0xBE0;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0xCD0;
    // 0xbb5b8c1  call 0x76A8A0  ; -> sub_76a8a0
    boundary_sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = rd<std::uintptr_t>(f, 0xBE0);
    rcx = rd<std::uintptr_t>(f, 0xBE8);
    rdx = rd<std::uintptr_t>(f, 0xC00);
    wr<std::uintptr_t>(f, 0xC00, 0xF);
    wr<std::uint8_t>(f, 0xBE8, 0);
    wr<std::uintptr_t>(f, 0xCA8, 0);
    wr<std::uintptr_t>(f, 0xC88, rcx);
    wr<std::uintptr_t>(f, 0xC80, rax);
    xmm0 = rd<__m128>(f, 0xBF0);
    r8 = rd<std::uintptr_t>(f, 0xBF0);
    wr<std::uintptr_t>(f, 0xBF8, 0);
    wr<std::uintptr_t>(f, 0xC90, r8);
    r8 = rd<std::uintptr_t>(f, 0x630);
    xmm1 = rd<__m128>(r8);
    r8 = reinterpret_cast<std::uintptr_t>(f) + 0xC60;
    wr<__m128>(r8, xmm1);
    wr<std::uintptr_t>(f, 0xC98, 0);
    wr<std::uintptr_t>(f, 0xCA0, 0xF);
    wr<std::uint8_t>(f, 0xC88, 0);
    wr<std::uintptr_t>(f, 0xC58, 0);
    wr<std::uintptr_t>(f, 0xC38, rcx);
    wr<__m128>(f, 0xC40, xmm0);
    wr<std::uintptr_t>(f, 0xC50, rdx);
    wr<std::uintptr_t>(f, 0xC30, rax);
    xmm0 = rd<__m128>(f, 0x640);
    xmm1 = rd<__m128>(f, 0x650);
    wr<__m128>(f, 0x340, xmm0);
    wr<__m128>(f, 0x350, xmm1);
    wr<std::uintptr_t>(f, 0x650, 0);
    wr<std::uintptr_t>(f, 0x658, 0xF);
    wr<std::uint8_t>(f, 0x640, 0);
    xmm0 = rd<__m128>(f, 0x660);
    wr<__m128>(f, 0x360, xmm0);
    rax = rd<std::uintptr_t>(f, 0x670);
    wr<std::uintptr_t>(f, 0x370, rax);
    wr<__m128>(rdi + 8, xmm6);
    wr<__m128>(f + 0x360 + 0x18, xmm6);
    wr<std::uintptr_t>(f + 0x360 + 0x28, 0);
    al = rd<std::uint8_t>(f, 0x690);
    dl = rd<std::uint8_t>(f, 0x6C0);
    wr<std::uint8_t>(f, 0x390, al);
    wr<std::uint8_t>(f, 0x3C0, 0);
    if (dl != 1) goto L_BA49;

    // 0xbb5ba06..0xbb5ba42
    rax = rd<std::uintptr_t>(f, 0x6B8);
    wr<std::uintptr_t>(f, 0x6B8, 0);
    xmm0 = rd<__m128>(f, 0x698);
    xmm1 = rd<__m128>(f, 0x6A8);
    wr<__m128>(f, 0x398, xmm0);
    wr<__m128>(f, 0x6A8, xmm6);
    wr<__m128>(f, 0x3A8, xmm1);
    wr<std::uintptr_t>(f, 0x3B8, rax);
    wr<std::uint8_t>(f, 0x3C0, 1);

L_BA49:
    // 0xbb5ba49..0xbb5ba51
    xmm0 = rd<__m128>(rdi + 0x68);
    wr<__m128>(f + 0x360 + 0x68, xmm0);
    xmm0 = rd<__m128>(f, 0x6D8);
    xmm1 = rd<__m128>(f, 0x6E8);
    xmm2 = rd<__m128>(f, 0x6F8);
    xmm3 = rd<__m128>(f, 0x708);
    wr<__m128>(f, 0x3D8, xmm0);
    wr<__m128>(f, 0x3E8, xmm1);
    wr<__m128>(f, 0x3F8, xmm2);
    wr<__m128>(f, 0x408, xmm3);
    xmm0 = rd<__m128>(f, 0x718);
    wr<__m128>(f, 0x418, xmm0);
    xmm0 = rd<__m128>(f, 0x728);
    wr<__m128>(f, 0x428, xmm0);
    xmm0 = rd<__m128>(f, 0x738);
    wr<__m128>(f, 0x438, xmm0);
    xmm0 = rd<__m128>(f, 0x748);
    wr<__m128>(f, 0x448, xmm0);
    eax = rd<std::uint32_t>(rdi + 0x108);
    wr<std::uint32_t>(f + 0x360 + 0x108, eax);
    xmm0 = rd<__m128>(rdi + 0xF8);
    wr<__m128>(f + 0x360 + 0xF8, xmm0);
    xmm0 = rd<__m128>(f, 0x76C);
    xmm1 = rd<__m128>(f, 0x77C);
    wr<__m128>(f, 0x46C, xmm0);
    wr<__m128>(f, 0x47C, xmm1);
    xmm0 = rd<__m128>(f, 0x78C);
    wr<__m128>(f, 0x48C, xmm0);
    xmm0 = rd<__m128>(f, 0x79C);
    wr<__m128>(f, 0x49C, xmm0);
    xmm0 = rd<__m128>(f, 0x7AC);
    wr<__m128>(f, 0x4AC, xmm0);
    xmm0 = rd<__m128>(f, 0x7BC);
    wr<__m128>(f, 0x4BC, xmm0);
    xmm0 = rd<__m128>(f, 0x7CC);
    wr<__m128>(f, 0x4CC, xmm0);
    xmm0 = rd<__m128>(f, 0x7DC);
    wr<__m128>(f, 0x4DC, xmm0);
    xmm0 = rd<__m128>(rdi + 0x18C);
    wr<__m128>(f + 0x360 + 0x18C, xmm0);
    wr<std::uint8_t>(f, 0x574, 0);
    if (rd<std::uint8_t>(f, 0x874) != 1) goto L_BC01;

    // 0xbb5bb74..0xbb5bbc2
    xmm0 = rd<__m128>(rdi + 0x19C);
    xmm1 = rd<__m128>(rdi + 0x1AC);
    wr<__m128>(f + 0x360 + 0x1AC, xmm1);
    wr<__m128>(f + 0x360 + 0x19C, xmm0);
    wr<std::uint8_t>(f, 0x530, 0);
    if (rd<std::uint8_t>(f, 0x830) != 1) goto L_BBC2;
    al = rd<std::uint8_t>(f, 0x81C);
    wr<std::uint8_t>(f, 0x51C, al);
    xmm0 = rd<__m128>(f, 0x820);
    wr<__m128>(f, 0x520, xmm0);
    wr<std::uint8_t>(f, 0x530, 1);

L_BBC2:
    // 0xbb5bbc2..0xbb5bc01
    xmm0 = rd<__m128>(rdi + 0x1D4);
    xmm1 = rd<__m128>(rdi + 0x1E4);
    xmm2 = rd<__m128>(rdi + 0x1F4);
    xmm3 = rd<__m128>(rdi + 0x202);
    wr<__m128>(f + 0x360 + 0x202, xmm3);
    wr<__m128>(f + 0x360 + 0x1F4, xmm2);
    wr<__m128>(f + 0x360 + 0x1E4, xmm1);
    wr<__m128>(f + 0x360 + 0x1D4, xmm0);
    wr<std::uint8_t>(f, 0x574, 1);

L_BC01:
    // 0xbb5bc01..0xbb5bc45
    wr<std::uintptr_t>(f, 0x5A0, 0);
    xmm0 = rd<__m128>(rdi + 0x220);
    xmm1 = rd<__m128>(rdi + 0x230);
    wr<__m128>(f + 0x360 + 0x230, xmm1);
    wr<__m128>(f + 0x360 + 0x220, xmm0);
    wr<std::uintptr_t>(f, 0x890, 0);
    wr<std::uintptr_t>(f, 0x898, 0xF);
    wr<std::uint8_t>(f, 0x880, 0);
    rax = rd<std::uintptr_t>(f, 0x878);
    rcx = rd<std::uintptr_t>(f, 0x8E0);
    wr<std::uintptr_t>(f, 0x578, rax);
    wr<std::uintptr_t>(f, 0x5E0, 0);
    if (rcx == 0) goto L_BCDA;
    rax = reinterpret_cast<std::uintptr_t>(f) + 0x8A8;
    if (rcx == rax) goto L_BC80;
    wr<std::uintptr_t>(f, 0x5E0, rcx);
    goto L_BCCF;

L_BC80:
    // 0xbb5bc80..0xbb5bcc8
    rax = rd<std::uintptr_t>(rcx);
    rax = rd<std::uintptr_t>(rax + 8);
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x5A8;
    // 0xbb5bc8e  call qword ptr [0xF99FFA0]
    {
        rax = dispatch_rcx_ptr(rax, reinterpret_cast<void*>(rcx), rdx);
    }
    rdx = rd<std::uintptr_t>(f, 0xCC0);
    wr<std::uintptr_t>(f, 0x5E0, rax);
    rcx = rd<std::uintptr_t>(f, 0x8E0);
    if (rcx == 0) goto L_BCDA;
    rax = reinterpret_cast<std::uintptr_t>(f) + 0x8A8;
    dl = (rcx != rax) ? 1 : 0;
    rax = rd<std::uintptr_t>(rcx);
    rax = rd<std::uintptr_t>(rax + 0x20);
    // 0xbb5bcc2  call qword ptr [0xF99FFA0]
    {
        dispatch_rcx_dl(rax, reinterpret_cast<void*>(rcx), dl);
    }
    rdx = rd<std::uintptr_t>(f, 0xCC0);

L_BCCF:
    // 0xbb5bccf..0xbb5bcda
    wr<std::uintptr_t>(f, 0x8E0, 0);

L_BCDA:
    // 0xbb5bcda..0xbb5be5e
    wr<std::uintptr_t>(f, 0x610, 0);
    rcx = reinterpret_cast<std::uintptr_t>(f) + 0xC60;
    xmm0 = rd<__m128>(rcx - 0x28);
    xmm1 = rd<__m128>(rcx - 0x18);
    wr<__m128>(f + 0x360 + 0x2A0, xmm1);
    wr<__m128>(f + 0x360 + 0x290, xmm0);
    wr<std::uintptr_t>(f, 0xC48, 0);
    wr<std::uintptr_t>(f, 0xC50, 0xF);
    wr<std::uint8_t>(f, 0xC38, 0);
    rax = rd<std::uintptr_t>(f, 0xC30);
    wr<std::uintptr_t>(f, 0x5E8, rax);
    xmm0 = rd<__m128>(rcx);
    wr<__m128>(f + 0x360 + 0x2B8, xmm0);
    rcx = rdx;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x340;
    r8 = 0;
    // 0xbb5bd41  call 0x56A01F0
// 0xbb5bd44  call 0x56A01F0  ; -> sub_56a01f0
    sub_56a01f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);

    // 0xbb5bd4a..0xbb5bd8a
    rax = rd<std::uintptr_t>(f, 0x608);
    if (rax < 0x10) goto L_BD8F;
    rcx = rd<std::uintptr_t>(f, 0x5F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_BD8A;
    r8 = rd<std::uintptr_t>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { boundary_sub_bb5da6d(reinterpret_cast<void*>(rcx), rax + 0x28); s.exit_code = 6; goto writeback; }
    rdx = rax + 0x28;
    rcx = r8;

L_BD8A:
    // 0xbb5bd8a  call 0xE935700  ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_BD8F:
    // 0xbb5bd8f..0xbb5be22
    wr<std::uintptr_t>(f, 0x600, 0);
    wr<std::uintptr_t>(f, 0x608, 0xF);
    wr<std::uint8_t>(f, 0x5F0, 0);
    rcx = rd<std::uintptr_t>(f, 0x5E0);
    if (rcx == 0) goto L_BDDD;
    rax = reinterpret_cast<std::uintptr_t>(f) + 0x5A8;
    dl = (rcx != rax) ? 1 : 0;
    rax = rd<std::uintptr_t>(rcx);
    rax = rd<std::uintptr_t>(rax + 0x20);
    // 0xbb5bdcc  call qword ptr [0xF99FFA0]
    {
        dispatch_rcx_dl(rax, reinterpret_cast<void*>(rcx), dl);
    }
    wr<std::uintptr_t>(f, 0x5E0, 0);

L_BDDD:
    // 0xbb5bddd..0xbb5be5e
    rax = rd<std::uintptr_t>(f, 0x598);
    if (rax < 0x10) goto L_BE22;
    rcx = rd<std::uintptr_t>(f, 0x580);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_BE1D;
    r8 = rd<std::uintptr_t>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { boundary_sub_bb5da6d(reinterpret_cast<void*>(rcx), rax + 0x28); s.exit_code = 6; goto writeback; }
    rdx = rax + 0x28;
    rcx = r8;

L_BE1D:
    // 0xbb5be1d  call 0xE935700  ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_BE22:
    // 0xbb5be22..0xbb5be5e
    wr<std::uintptr_t>(f, 0x590, 0);
    wr<std::uintptr_t>(f, 0x598, 0xF);
    wr<std::uint8_t>(f, 0x580, 0);
    if (rd<std::uint8_t>(f, 0x3C0) != 1) goto L_BE5E;
    if (rd<std::uintptr_t>(f, 0x3A8) == 0) goto L_BE5E;
    wr<__m128>(f + 0x360 + 0x48, xmm6);
    wr<std::uintptr_t>(f + 0x360 + 0x58, 0);

L_BE5E:
    // 0xbb5be5e..0xbb5beb2
    rcx = rbx;
    // 0xbb5be61  call 0x655CEA0  ; -> sub_655cea0
    boundary_sub_655cea0(reinterpret_cast<void*>(rcx));
    rax = rd<std::uintptr_t>(f, 0x358);
    if (rax < 0x10) goto L_BEB2;
    rcx = rd<std::uintptr_t>(f, 0x340);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_BEAD;
    r8 = rd<std::uintptr_t>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { boundary_sub_bb5da6d(reinterpret_cast<void*>(rcx), rax + 0x28); s.exit_code = 6; goto writeback; }
    rdx = rax + 0x28;
    rcx = r8;

L_BEAD:
    // 0xbb5bead  call 0xE935700  ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_BEB2:
    // 0xbb5beb2..0xbb5becf
    wr<std::uintptr_t>(f, 0x350, 0);
    wr<std::uintptr_t>(f, 0x358, 0xF);
    wr<std::uint8_t>(f, 0x340, 0);
    rax = rd<std::uintptr_t>(f, 0xCA0);
    if (rax < 0x10) goto L_BF14;
    rcx = rd<std::uintptr_t>(f, 0xC88);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_BF0F;
    r8 = rd<std::uintptr_t>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { boundary_sub_bb5da6d(reinterpret_cast<void*>(rcx), rax + 0x28); s.exit_code = 6; goto writeback; }
    rdx = rax + 0x28;
    rcx = r8;

L_BF0F:
    // 0xbb5bf0f  call 0xE935700  ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_BF14:
    // 0xbb5bf14..0xbb5bf59
    rax = rd<std::uintptr_t>(f, 0xC00);
    if (rax < 0x10) goto L_BF59;
    rcx = rd<std::uintptr_t>(f, 0xBE8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_BF54;
    r8 = rd<std::uintptr_t>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { boundary_sub_bb5da6d(reinterpret_cast<void*>(rcx), rax + 0x28); s.exit_code = 6; goto writeback; }
    rdx = rax + 0x28;
    rcx = r8;

L_BF54:
    // 0xbb5bf54  call 0xE935700  ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_BF59:
    // 0xbb5bf59..0xbb5bf8a
    rcx = rd<std::uintptr_t>(f, 0x8E0);
    if (rcx == 0) goto L_BF8A;
    rax = reinterpret_cast<std::uintptr_t>(f) + 0x8A8;
    dl = (rcx != rax) ? 1 : 0;
    rax = rd<std::uintptr_t>(rcx);
    rax = rd<std::uintptr_t>(rax + 0x20);
    // 0xbb5bf79  call qword ptr [0xF99FFA0]
    {
        dispatch_rcx_dl(rax, reinterpret_cast<void*>(rcx), dl);
    }
    wr<std::uintptr_t>(f, 0x8E0, 0);

L_BF8A:
    // 0xbb5bf8a..0xbb5bfcf
    rax = rd<std::uintptr_t>(f, 0x898);
    if (rax < 0x10) goto L_BFCF;
    rcx = rd<std::uintptr_t>(f, 0x880);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_BFCA;
    r8 = rd<std::uintptr_t>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { boundary_sub_bb5da6d(reinterpret_cast<void*>(rcx), rax + 0x28); s.exit_code = 6; goto writeback; }
    rdx = rax + 0x28;
    rcx = r8;

L_BFCA:
    // 0xbb5bfca  call 0xE935700  ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_BFCF:
    // 0xbb5bfcf..0xbb5c00b
    wr<std::uintptr_t>(f, 0x890, 0);
    wr<std::uintptr_t>(f, 0x898, 0xF);
    wr<std::uint8_t>(f, 0x880, 0);
    if (rd<std::uint8_t>(f, 0x6C0) != 1) goto L_C00B;
    if (rd<std::uintptr_t>(f, 0x6A8) == 0) goto L_C00B;
    wr<__m128>(rdi + 0x48, xmm6);
    wr<std::uintptr_t>(rdi + 0x58, 0);

L_C00B:
    // 0xbb5c00b..0xbb5c05f
    rcx = rdi;
    // 0xbb5c00e  call 0x655CEA0  ; -> sub_655cea0
    boundary_sub_655cea0(reinterpret_cast<void*>(rcx));
    rax = rd<std::uintptr_t>(f, 0x658);
    if (rax < 0x10) goto L_C05F;
    rcx = rd<std::uintptr_t>(f, 0x640);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_C05A;
    r8 = rd<std::uintptr_t>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { boundary_sub_bb5da6d(reinterpret_cast<void*>(rcx), rax + 0x28); s.exit_code = 6; goto writeback; }
    rdx = rax + 0x28;
    rcx = r8;

L_C05A:
    // 0xbb5c05a  call 0xE935700  ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_C05F:
    // 0xbb5c05f..0xbb5c0c1
    wr<std::uintptr_t>(f, 0x650, 0);
    wr<std::uintptr_t>(f, 0x658, 0xF);
    wr<std::uint8_t>(f, 0x640, 0);
    rax = rd<std::uintptr_t>(f, 0xC28);
    if (rax < 0x10) goto L_C0C1;
    rcx = rd<std::uintptr_t>(f, 0xC10);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_C0BC;
    r8 = rd<std::uintptr_t>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { boundary_sub_bb5da6d(reinterpret_cast<void*>(rcx), rax + 0x28); s.exit_code = 6; goto writeback; }
    rdx = rax + 0x28;
    rcx = r8;

L_C0BC:
    // 0xbb5c0bc  call 0xE935700  ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_C0C1:
    // 0xbb5c0c1..0xbb5c106
    rax = rd<std::uintptr_t>(f, 0xB68);
    if (rax < 0x10) goto L_C106;
    rcx = rd<std::uintptr_t>(f, 0xB50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_C101;
    r8 = rd<std::uintptr_t>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { boundary_sub_bb5da6d(reinterpret_cast<void*>(rcx), rax + 0x28); s.exit_code = 6; goto writeback; }
    rdx = rax + 0x28;
    rcx = r8;

L_C101:
    // 0xbb5c101  call 0xE935700  ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_C106:
    // 0xbb5c106..0xbb5c147
    wr<std::uintptr_t>(f, 0xB60, 0);
    wr<std::uintptr_t>(f, 0xB68, 0xF);
    wr<std::uint8_t>(f, 0xB50, 0);
    if (rd<std::uint8_t>(f, 0x990) != 1) goto L_B010;
    if (rd<std::uintptr_t>(f, 0x978) == 0) goto L_B010;
    wr<__m128>(f + 0xB48 - 0x1D0, xmm6);
    wr<std::uintptr_t>(f + 0xB48 - 0x1C0, 0);
    goto L_B010;

L_C158:
    // 0xbb5c158..0xbb5c160
    rcx = r15;
    // 0xbb5c15b  call 0x9BC830  ; -> sub_9bc830
    boundary_sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_B4F8;

L_C166:
    // 0xbb5c166..0xbb5c172
    rcx = r15;
    // 0xbb5c169  call 0x9BC830  ; -> sub_9bc830
    boundary_sub_9bc830(reinterpret_cast<void*>(rcx));
    r13 = 0;

L_C180:
    // 0xbb5c180..0xbb5c1e2
    rax = rd<std::uintptr_t>(f, 0xBA0);
    if (rax < 0x10) goto L_AA40;
    rcx = rd<std::uintptr_t>(f, 0xB88);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_C1C4;
    r8 = rd<std::uintptr_t>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { boundary_sub_bb5da6d(reinterpret_cast<void*>(rcx), rax + 0x28); s.exit_code = 6; goto writeback; }
    rdx = rax + 0x28;
    rcx = r8;

L_C1C4:
    // 0xbb5c1c4  call 0xE935700
// 0xbb5c21b  call 0xE935700  ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    r13 += 0x290;
    if (r13 != rd<std::uintptr_t>(f, 0xC78)) goto L_AA54;

L_C1DD:
    // 0xbb5c1dd  jmp 0xBB58F99
    boundary_sub_bb58f99();
    s.exit_code = 3;
    goto writeback;

L_C1E2:
    // 0xbb5c1e2..0xbb5c20c
    rcx = rd<std::uintptr_t>(f, 0x928);
    if (rcx == 0) goto L_AA40;
    rax = rd<std::uintptr_t>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x8F0;
    dl = (rcx != rdx) ? 1 : 0;
    rax = rd<std::uintptr_t>(rax + 0x20);
    // 0xbb5c206  call qword ptr [0xF99FFA0]
    {
        dispatch_rcx_dl(rax, reinterpret_cast<void*>(rcx), dl);
    }
    goto L_AA40;

L_AA40:
    // 0xbb5aa40 boundary
    boundary_sub_bb5aa40();
    s.exit_code = 2;
    goto writeback;

L_AC60:
    // 0xbb5ac60..0xbb5ac6a
    rax = rd<std::uintptr_t>(r8);
    wr<std::uintptr_t>(f, 0xD18, rax);

L_AC6A:
    // 0xbb5ac6a..0xbb5ac6f
    r15 = 0;
    rbx = 0;

L_ACF2:
    // 0xbb5acf2..0xbb5ad02
    r14 += 0xC8;
    if (r14 == rd<std::uintptr_t>(f, 0xD10)) goto L_AC90;

L_AD02:
    // 0xbb5ad02..0xbb5ad70
    eax = rd<std::uint32_t>(r14);
    eax = ~eax;
    if (eax & 0x2007008) goto L_ACF2;
    rax = rd<std::uintptr_t>(r14 + 8);
    if ((rax & 0x10) == 0) goto L_ACF2;
    wr<std::uintptr_t>(f, 0x640, r14);
    rax = rd<std::uintptr_t>(f, 0xD08);
    wr<std::uintptr_t>(f, 0x648, rax);
    rcx = rd<std::uintptr_t>(r13 + 0x240);
    rdx = rd<std::uintptr_t>(r13 + 0x248);
    if (rcx == rdx) goto L_AD70;
    if ((rd<std::uint8_t>(r14) & 1) == 0) goto L_AD70;
    rax = rd<std::uintptr_t>(rd<std::uintptr_t>(f, 0xD00) + 0x8B0);
    if (rax == 0) goto L_AD70;
    r8 = rd<std::uint16_t>(r14 + 0x10);
    r8 = rd<std::uint16_t>(rax + r8 * 2);
    // 0xbb5ad62  call 0xE93B480  ; -> sub_e93b480
    sub_e93b480(r13 + 0x240, r13 + 0x248, r8, r14);

L_AD70:
    // 0xbb5ad70..0xbb5ad9a
    rcx = reinterpret_cast<std::uintptr_t>(f) + 0x930;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x640;
    // 0xbb5ad7e  call 0x56894C0  ; -> sub_56894c0
    sub_56894c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdi = rax;
    if (rsi != r15) goto L_ACE0;
    wr<std::uintptr_t>(f, 0xD20, rbx);
    rsi -= rbx;
    rax = rsi >> 3;
    rcx = 0xAAAAAAAAAAAAAAAB;
    rax = __emulu(rax, rcx);
    r13 = rax + 1;
    rbx = rax;
    rbx >>= 1;
    rdx = 0xAAAAAAAAAAAAAAA;
    rcx = rdx - rbx;
    rbx += rax;
    if (rbx <= r13) rbx = r13;
    if (rax > rcx) rbx = rdx;
    rax = rbx * 8;
    r8 = rax + rax * 2;
    rax = rd<std::uintptr_t>(f, 0xD18);
    rcx = rd<std::uintptr_t>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x340;
    // 0xbb5adfd  call 0xA78940  ; -> sub_a78940
    sub_a78940(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), r9);

    // 0xbb5ae03..0xbb5ae1e
    rcx = rd<std::uintptr_t>(f, 0x350);
    rax = rd<std::uintptr_t>(f, 0x340);
    r15 = rd<std::uintptr_t>(f, 0x348);
    r12 = rd<std::uintptr_t>(rax);
    if (r15 == 0) goto L_AE62;
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(r15 + 8)) != 0) goto L_AE62;
    rax = rd<std::uintptr_t>(r15);
    rax = rd<std::uintptr_t>(rax);
    wr<std::uintptr_t>(f, 0xCF8, rcx);
    rcx = r15;
    {
        dispatch_rcx_dl(rax, reinterpret_cast<void*>(rcx), 0);
    }
    rcx = rd<std::uintptr_t>(f, 0xCF8);
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(r15 + 0xC)) != 0) goto L_AE62;
    rax = rd<std::uintptr_t>(r15);
    rax = rd<std::uintptr_t>(rax + 8);
    rcx = r15;
    {
        dispatch_rcx_dl(rax, reinterpret_cast<void*>(rcx), 0);
    }
    rcx = rd<std::uintptr_t>(f, 0xCF8);

L_ACE0:
    // 0xbb5ace0..0xbb5acf2
    wr<std::uintptr_t>(rsi, rdi);
    xmm0 = rd<__m128>(f, 0x640);
    wr<__m128>(rsi + 8, xmm0);
    rsi += 0x18;
    goto L_ACF2;

L_AC90:
    // 0xbb5ac90..0xbb5ac9a
    r9 = rd<std::uintptr_t>(f, 0xD00);
    r9 = rd<std::uintptr_t>(r9);
    r14 = rd<std::uintptr_t>(f, 0xCB8);
    if (r9 == r14) goto L_AEC0;
    goto L_ACaa;

L_ACaa:
    // 0xbb5acaa..0xbb5acc3
    r14 = rd<std::uintptr_t>(r9 + 0x10);
    rax = rd<std::uintptr_t>(r9 + 0x18);
    wr<std::uintptr_t>(f, 0xD10, rax);
    if (r14 == rax) goto L_AC90;
    rax = r9 + 0x28;
    wr<std::uintptr_t>(f, 0xD08, rax);
    goto L_AD02;

writeback:
    s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
    s.rsi = rsi; s.rdi = rdi; s.r8 = r8; s.r9 = r9;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.xmm0 = xmm0; s.xmm1 = xmm1; s.xmm2 = xmm2; s.xmm3 = xmm3; s.xmm6 = xmm6;
    s.rflags = rflags;
}

} } // namespace native::helpers
