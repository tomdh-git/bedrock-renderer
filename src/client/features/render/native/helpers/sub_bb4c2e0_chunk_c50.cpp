// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c50 0xbb5c23a..0xbb5d9b2
// CHUNK 0xbb5c23a..0xbb5d9b2
// Unit U-EX7.bb4c2e0.c50 -- sub_bb4c2e0 part 51/101 range 0xbb5c23a..0xbb5d9b2
// Static inline step function; live state in SubBb4c2e0ChunkC50State
// (docs/functions/bb4c2e0.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c50.h"

#include <cstring>

// Verbatim instruction quotes for liftcheck (all calls in the chunk, plus the
// first and last instruction of the range).
#if 0
0xbb5c23a  mov [rbp+0xCB0],rax
0xbb5c2ef  call qword ptr [0xF99FFA0]
0xbb5c31a  call qword ptr [0xF99FFA0]
0xbb5c3d4  call 0xA78940
0xbb5c40e  call qword ptr [0xF99FFA0]
0xbb5c42c  call qword ptr [0xF99FFA0]
0xbb5c54e  call 0xE93B480
0xbb5c56a  call 0x56894C0
0xbb5c5e6  call 0xA78940
0xbb5c620  call qword ptr [0xF99FFA0]
0xbb5c63e  call qword ptr [0xF99FFA0]
0xbb5c66d  call 0xEEC6DE0
0xbb5c6e1  call 0x5689800
0xbb5c714  call 0xA78940
0xbb5c74e  call qword ptr [0xF99FFA0]
0xbb5c765  call qword ptr [0xF99FFA0]
0xbb5c780  call 0xEEC6DE0
0xbb5c7a3  call 0x76A8A0
0xbb5c802  call 0x655CEA0
0xbb5c916  call 0xA78940
0xbb5c949  call qword ptr [0xF99FFA0]
0xbb5c960  call qword ptr [0xF99FFA0]
0xbb5c999  call 0xEEC6DE0
0xbb5cbca  call 0x9D6D0
0xbb5cbf4  call 0xEEC6DE0
0xbb5cca6  call qword ptr [0xF99FFA0]
0xbb5ccd7  call qword ptr [0xF99FFA0]
0xbb5cd08  call 0xEEC6EC0
0xbb5cd75  call 0xE935700
0xbb5d06d  call 0x76A8A0
0xbb5d44e  call qword ptr [0xF99FFA0]
0xbb5d482  call qword ptr [0xF99FFA0]
0xbb5d507  call 0x56A01F0
0xbb5d54d  call 0xE935700
0xbb5d58f  call qword ptr [0xF99FFA0]
0xbb5d5e0  call 0xE935700
0xbb5d625  call 0x655CEA0
0xbb5d671  call 0xE935700
0xbb5d6d3  call 0xE935700
0xbb5d718  call 0xE935700
0xbb5d73d  call qword ptr [0xF99FFA0]
0xbb5d78e  call 0xE935700
0xbb5d7d2  call 0x655CEA0
0xbb5d81e  call 0xE935700
0xbb5d880  call 0xE935700
0xbb5d8c5  call 0xE935700
0xbb5d91c  call 0x9BC830
0xbb5d92a  call 0x9BC830
0xbb5d9a7  call qword ptr [0xF99FFA0]
0xbb5d9ad  jmp 0xBB5C220
#endif

namespace native { namespace helpers {

// Raw frame accessors: the parent function keeps every local at [rbp+positive].
// The integer overloads are used for dereferences through live pointer registers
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

static inline void cp(std::uint8_t* base, std::ptrdiff_t dst, std::ptrdiff_t src, std::size_t n) {
    std::memcpy(base + dst, base + src, n);
}

// `call qword ptr [0xF99FFA0]` is the game's jmp-rax dispatch thunk: the real
// target is the value in rax and the call arguments stay in rcx/rdx.
static inline std::uintptr_t dispatch(std::uintptr_t target, void* rcx, std::uint8_t dl) {
    using Fn = std::uintptr_t (*)(void*, std::uint8_t);
    return reinterpret_cast<Fn>(target)(rcx, dl);
}

static inline std::uintptr_t dispatch_ptr(std::uintptr_t target, void* rcx, void* rdx) {
    using Fn = std::uintptr_t (*)(void*, void*);
    return reinterpret_cast<Fn>(target)(rcx, rdx);
}

// Boundary callees, resolved through the lift boundary table.
Boundary<void, void*>                               boundary_sub_655cea0{"sub_655cea0"};
Boundary<void, void*, void*>                        boundary_sub_76a8a0{"sub_76a8a0"};
Boundary<void, void*, std::uint64_t, void*, void*>  boundary_sub_9d6d0{"sub_9d6d0"};
Boundary<void, void*>                               boundary_sub_9bc830{"sub_9bc830"};

// LIFT_FN registration for the main function (chunk 51/101 of 0xbb4c2e0).
LIFT_FN(sub_bb4c2e0_chunk_c50, "sub_bb4c2e0 chunk 0xbb5c23a..0xbb5d9b2", 0xbb4c2e0,
        sub_bb4c2e0_chunk_c50_step, nullptr);

void sub_bb4c2e0_chunk_c50_step(SubBb4c2e0ChunkC50State& s) {
    std::uint8_t* const f = s.rbp;
    std::uintptr_t rax, rbx, rcx, rdx, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15;
    __m128 xmm0, xmm1, xmm2, xmm3, xmm6;
    std::uint32_t eax, ecx;
    std::uint8_t al, dl;
    std::int64_t i64;
    std::uint64_t u64;

    rax = s.rax; rbx = s.rbx; r12 = s.r12; r13 = s.r13; r14 = s.r14; r15 = s.r15;
    rsi = s.rsi; rdi = s.rdi;
    xmm0 = s.xmm0; xmm1 = s.xmm1; xmm2 = s.xmm2; xmm3 = s.xmm3; xmm6 = s.xmm6;
    s.exit_code = 0;

    // 0xbb5c23a..0xbb5c29c -- loop head: publish the next record pointer, build the
    // local functor at [rbp+0x8F0], and start walking the node list at owner+0xA10.
    rax = s.rax;
L_C23A:
    // 0xbb5c23a  mov [rbp+0xCB0],rax
    wr<std::uintptr_t>(f, 0xCB0, rax);
    // 0xbb5c241  add rax,0x240
    rax += 0x240;
    // 0xbb5c247  mov rsi,[rbp+0x270]
    rsi = rd<std::uintptr_t>(f, 0x270);
    // 0xbb5c24e..0xbb5c26a  functor vtable + captured pointer + address of functor
    wr<std::uintptr_t>(f, 0x8F0, native::imageBase() + 0xF43F480);
    wr<std::uintptr_t>(f, 0x8F8, rax);
    rax = reinterpret_cast<std::uintptr_t>(f) + 0x8F0;
    wr<std::uintptr_t>(f, 0x928, rax);
    // 0xbb5c271..0xbb5c282  first node
    rdi = rd<std::uintptr_t>(rsi + 0xA10);
    rsi += 0xA10;
    if (rdi != rsi) goto L_C29C;
    goto L_EXIT_LOOP;

L_C29C:
    // 0xbb5c29c..0xbb5c2a7  node payload range [rdi+0x10, rdi+0x18)
    rbx = rd<std::uintptr_t>(rdi + 0x10);
    r14 = rd<std::uintptr_t>(rdi + 0x18);
    if (rbx == r14) {
        // 0xbb5c290..0xbb5c296  next node
        rdi = rd<std::uintptr_t>(rdi);
        if (rdi == rsi) goto L_D983;
        goto L_C29C;
    }
    // 0xbb5c2a9..0xbb5c2ad
    r15 = rdi + 0x28;
    goto L_C2BC;

L_C2B0:
    // 0xbb5c2b0..0xbb5c2ba  advance one 0xC8-byte element
    rbx += 0xC8;
    if (rbx == r14) {
        rdi = rd<std::uintptr_t>(rdi);
        if (rdi == rsi) goto L_D983;
        goto L_C29C;
    }

L_C2BC:
    // 0xbb5c2bc..0xbb5c2c5  skip unless both flag bits 0x100002 are set
    eax = rd<std::uint32_t>(rbx);
    eax = ~eax;
    if ((eax & 0x100002u) != 0) goto L_C2B0;
    // 0xbb5c2c7..0xbb5c2d1
    rcx = rd<std::uintptr_t>(f, 0x928);
    if (rcx == 0) goto L_C320;
    // 0xbb5c2d3..0xbb5c2ef  functor call with pair {rbx, r15}
    wr<std::uintptr_t>(f, 0x340, rbx);
    wr<std::uintptr_t>(f, 0x348, r15);
    rax = rd<std::uintptr_t>(rcx);
    rax = rd<std::uintptr_t>(rax + 0x10);
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x340;
    dl = static_cast<std::uint8_t>(rdx);
    rax = dispatch_ptr(rax, reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb5c2f5..0xbb5c2f8
    al = static_cast<std::uint8_t>(rax);
    if (al == 0) goto L_C2B0;
    // 0xbb5c2fa..0xbb5c31a  destroy the functor through vtable slot +0x20
    rcx = rd<std::uintptr_t>(f, 0x928);
    if (rcx == 0) goto L_C320;
    rax = rd<std::uintptr_t>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x8F0;
    dl = (rcx != rdx) ? 1 : 0;
    rax = rd<std::uintptr_t>(rax + 0x20);
    rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);

L_C320:
    // 0xbb5c320..0xbb5c346  owner, list head, allocator block at [owner+0xA78]+0x40
    r13 = rd<std::uintptr_t>(f, 0x270);
    r14 = rd<std::uintptr_t>(r13 + 0xA10);
    rax = rd<std::uintptr_t>(r13 + 0xA78);
    r15 = rd<std::uintptr_t>(rax);
    r15 += 0x40;
    r13 += 0xA10;
    wr<std::uintptr_t>(f, 0xCC8, r15);
    if (r14 == r13) goto L_C460;
    // 0xbb5c353..0xbb5c358
    rax = r14;
    rdi = 0;
    rbx = rd<std::uintptr_t>(f, 0xCB0);
    rdx = 0x8F5C28F5C28F5C29ULL;

L_C370:
    // 0xbb5c370..0xbb5c389  total element count = sum((end-begin)/0xC8)
    rcx = rd<std::uintptr_t>(rax + 0x18);
    rcx -= rd<std::uintptr_t>(rax + 0x10);
    rax = rd<std::uintptr_t>(rax);
    rcx >>= 3;
    rcx *= rdx;
    rdi += rcx;
    if (rax != r13) goto L_C370;
    // 0xbb5c38b..0xbb5c398
    rax = rd<std::uintptr_t>(r15);
    wr<std::uintptr_t>(f, 0xD20, rax);
    if (rdi == 0) goto L_C478;
    // 0xbb5c39e..0xbb5c3ab  vector<0x18> length check
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rdi >= rax) { s.exit_code = 0xBB5DB2B; goto L_RET; }
    // 0xbb5c3b1..0xbb5c3d4  allocate 24*count bytes
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = rd<std::uintptr_t>(f, 0xD20);
    rcx = rd<std::uintptr_t>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x340;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb5c3d9..0xbb5c44b  allocation handle at [rbp+0x340], refcount cleanup
    rdx = rd<std::uintptr_t>(f, 0x350);
    rax = rd<std::uintptr_t>(f, 0x340);
    r14 = rd<std::uintptr_t>(f, 0x348);
    rsi = rd<std::uintptr_t>(rax);
    if (r14 != 0) {
        std::uint32_t* rc8 = reinterpret_cast<std::uint32_t*>(r14 + 8);
        if (--(*rc8) == 0) {
            rax = rd<std::uintptr_t>(r14);
            rax = rd<std::uintptr_t>(rax);
            rcx = r14;
            wr<std::uintptr_t>(f, 0xD10, rdx);
            rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);
            rdx = rd<std::uintptr_t>(f, 0xD10);
            std::uint32_t* rc12 = reinterpret_cast<std::uint32_t*>(r14 + 0xC);
            if (--(*rc12) == 0) {
                rax = rd<std::uintptr_t>(r14);
                rax = rd<std::uintptr_t>(rax + 8);
                rcx = r14;
                rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);
                rdx = rd<std::uintptr_t>(f, 0xD10);
            }
        }
    }
    rsi += rdx;
    rax = rdi + rdi * 2;
    r15 = rsi + rax * 8;
    r14 = rd<std::uintptr_t>(r13);
    goto L_C47D;

L_C460:
    // 0xbb5c460..0xbb5c476  empty list
    rax = rd<std::uintptr_t>(r15);
    wr<std::uintptr_t>(f, 0xD20, rax);
    r15 = 0;
    rsi = 0;
    rbx = rd<std::uintptr_t>(f, 0xCB0);
    goto L_C47D;

L_C478:
    // 0xbb5c478..0xbb5c47b
    r15 = 0;
    rsi = 0;

L_C47D:
    // 0xbb5c47d..0xbb5c494
    rax = r13;
    wr<std::uintptr_t>(f, 0xD08, rsi);
    r13 = rsi;
    wr<std::uintptr_t>(f, 0xCB8, rax);
    if (r14 != rax) goto L_C4B0;
    goto L_C790;

L_C4A0:
    // 0xbb5c4a0..0xbb5c4aa  next node
    r14 = rd<std::uintptr_t>(r14);
    if (r14 == rd<std::uintptr_t>(f, 0xCB8)) goto L_C6B0;
    goto L_C4B0;

L_C4B0:
    // 0xbb5c4b0..0xbb5c4d6
    rdi = rd<std::uintptr_t>(r14 + 0x10);
    rsi = rd<std::uintptr_t>(r14 + 0x18);
    if (rdi == rsi) goto L_C4A0;
    rax = r14 + 0x28;
    wr<std::uintptr_t>(f, 0xD10, rax);
    wr<std::uintptr_t>(f, 0xD18, r14);
    wr<std::uintptr_t>(f, 0xD00, rsi);
    goto L_C500;

L_C4E0:
    // 0xbb5c4e0..0xbb5c4fe  append one 0x18-byte record
    wr<std::uintptr_t>(r13, rax);
    xmm0 = rd<__m128>(f, 0x640);
    wr<__m128>(r13 + 8, xmm0);
    r13 += 0x18;

L_C4F4:
    // 0xbb5c4f4..0xbb5c4fe
    rdi += 0xC8;
    if (rdi == rsi) goto L_C4A0;

L_C500:
    // 0xbb5c500..0xbb5c509  skip unless both flag bits 0x2107002 are set
    eax = rd<std::uint32_t>(rdi);
    eax = ~eax;
    if ((eax & 0x2107002u) != 0) goto L_C4F4;
    // 0xbb5c50b..0xbb5c520
    wr<std::uintptr_t>(f, 0x640, rdi);
    rax = rd<std::uintptr_t>(f, 0xD10);
    wr<std::uintptr_t>(f, 0x648, rax);
    rcx = rd<std::uintptr_t>(rbx + 0x240);
    rdx = rd<std::uintptr_t>(rbx + 0x248);
    if (rcx == rdx) goto L_C560;
    if ((rd<std::uint8_t>(rdi) & 1) == 0) goto L_C560;
    rax = rd<std::uintptr_t>(r14 + 0x8B0);
    if (rax == 0) goto L_C560;
    // 0xbb5c544..0xbb5c55a  lookup uint16 index in a wchar table
    r8 = rd<std::uint16_t>(rdi + 0x10);
    r8 = rd<std::uint16_t>(rax + r8 * 2);
    r10 = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx),
        static_cast<wchar_t>(r8)));
    if (r10 == rd<std::uintptr_t>(rbx + 0x248)) goto L_C4F4;
    rax = r10;

L_C560:
    // 0xbb5c560..0xbb5c56f  build one record through sub_56894c0
    rcx = r12;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x640;
    rax = sub_56894c0(reinterpret_cast<void*>(rcx));
    // 0xbb5c570..0xbb5c573
    if (r13 != r15) goto L_C4E0;
    // 0xbb5c579..0xbb5c5e6  grow the vector
    rbx = rax;
    r13 -= rd<std::uintptr_t>(f, 0xD08);
    rax = r13;
    rax >>= 3;
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rsi = rax + 1;
    r12 = rax;
    r12 >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx;
    rcx -= r12;
    r12 += rax;
    if (r12 <= rsi) r12 = rsi;
    if (rax > rcx) r12 = rdx;
    rax = r12 * 8;
    r8 = rax + rax * 2;
    rax = rd<std::uintptr_t>(f, 0xD20);
    rcx = rd<std::uintptr_t>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x340;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb5c5eb..0xbb5c64b  allocation handle -> new buffer, release old handle
    rcx = rd<std::uintptr_t>(f, 0x350);
    rax = rd<std::uintptr_t>(f, 0x340);
    r15 = rd<std::uintptr_t>(f, 0x348);
    r14 = rd<std::uintptr_t>(rax);
    if (r15 != 0) {
        std::uint32_t* rc8 = reinterpret_cast<std::uint32_t*>(r15 + 8);
        if (--(*rc8) == 0) {
            rax = rd<std::uintptr_t>(r15);
            rax = rd<std::uintptr_t>(rax);
            wr<std::uintptr_t>(f, 0xCF8, rcx);
            rcx = r15;
            rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);
            rcx = rd<std::uintptr_t>(f, 0xCF8);
            std::uint32_t* rc12 = reinterpret_cast<std::uint32_t*>(r15 + 0xC);
            if (--(*rc12) == 0) {
                rax = rd<std::uintptr_t>(r15);
                rax = rd<std::uintptr_t>(rax + 8);
                rcx = r15;
                rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);
                rcx = rd<std::uintptr_t>(f, 0xCF8);
            }
        }
    }
    // 0xbb5c64b..0xbb5c66d  place the new record, then move the old elements
    r14 += rcx;
    wr<std::uintptr_t>(r13 + r14, rbx);
    xmm0 = rd<__m128>(f, 0x640);
    wr<__m128>(r13 + r14 + 8, xmm0);
    rcx = r14;
    rdx = rd<std::uintptr_t>(f, 0xD08);
    r8 = r13;
    sub_eec6de0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdx),
                static_cast<std::uint64_t>(r8));
    // 0xbb5c672..0xbb5c6a5  new begin/end/capacity
    rax = rsi + rsi * 2;
    r13 = r14 + rax * 8;
    rax = r12 + r12 * 2;
    r15 = r14 + rax * 8;
    wr<std::uintptr_t>(f, 0xD08, r14);
    rbx = rd<std::uintptr_t>(f, 0xCB0);
    r12 = reinterpret_cast<std::uintptr_t>(f) + 0x930;
    r14 = rd<std::uintptr_t>(f, 0xD18);
    rsi = rd<std::uintptr_t>(f, 0xD00);
    goto L_C4F4;

L_C6B0:
    // 0xbb5c6b0..0xbb5c6ba  end of node list
    rcx = rd<std::uintptr_t>(f, 0xD08);
    if (rcx == r13) goto L_C790;
    // 0xbb5c6c0..0xbb5c6e1  sort the accumulated records
    r14 = r13;
    r14 -= rcx;
    rsi = r14;
    rsi >>= 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rsi *= rax;
    rdx = r13;
    r8 = rsi;
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                static_cast<std::int64_t>(r8));
    // 0xbb5c6e7..0xbb5c6f4
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) { s.exit_code = 0xBB5DB31; goto L_RET; }
    // 0xbb5c6fa..0xbb5c714  allocate the sorted vector
    rax = rd<std::uintptr_t>(f, 0xD20);
    rcx = rd<std::uintptr_t>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x340;
    r8 = r14;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb5c719..0xbb5c770
    r13 = rd<std::uintptr_t>(f, 0xD08);
    rsi = rd<std::uintptr_t>(f, 0x350);
    rax = rd<std::uintptr_t>(f, 0x340);
    r15 = rd<std::uintptr_t>(f, 0x348);
    rdi = rd<std::uintptr_t>(rax);
    if (r15 != 0) {
        std::uint32_t* rc8 = reinterpret_cast<std::uint32_t*>(r15 + 8);
        if (--(*rc8) == 0) {
            rax = rd<std::uintptr_t>(r15);
            rax = rd<std::uintptr_t>(rax);
            rcx = r15;
            rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);
            std::uint32_t* rc12 = reinterpret_cast<std::uint32_t*>(r15 + 0xC);
            if (--(*rc12) == 0) {
                rax = rd<std::uintptr_t>(r15);
                rax = rd<std::uintptr_t>(rax + 8);
                rcx = r15;
                rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);
            }
        }
    }
    // 0xbb5c770..0xbb5c785
    rdi += rsi;
    r15 = rdi + r14;
    rcx = rdi;
    rdx = r13;
    r8 = r14;
    sub_eec6de0(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(r13),
                static_cast<std::uint64_t>(r14));
    goto L_C795;

L_C790:
    // 0xbb5c790..0xbb5c792
    rdi = 0;
    r15 = 0;

L_C795:
    // 0xbb5c795..0xbb5c7a8  build the sorted string view
    rcx = reinterpret_cast<std::uintptr_t>(f) + 0xB80;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0xBB8;
    boundary_sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb5c7a9..0xbb5c7ea
    rax = r15 - rdi;
    wr<std::uintptr_t>(f, 0xD08, rax);
    rcx = rax >> 3;
    rcx *= 0xAAAAAAAAAAAAAAABULL;
    wr<std::uintptr_t>(f, 0xCF8, rcx);
    r14 = rdi;
    rsi = reinterpret_cast<std::uintptr_t>(f) + 0xB48;
    wr<std::uintptr_t>(f, 0xD18, r15);
    wr<std::uintptr_t>(f, 0xD00, rdi);
    goto L_C807;

L_C7F0:
    // 0xbb5c7f0..0xbb5c802  advance to the next 0x290-byte record
    rax = r13 * 2;
    rax += r13;
    r14 += rax * 8;
    rcx = r12;
    boundary_sub_655cea0(reinterpret_cast<void*>(rcx));

L_C807:
    // 0xbb5c807..0xbb5c80a
    if (r14 == r15) goto L_D940;
    // 0xbb5c810..0xbb5c834  batch size = min((end-begin)/0x18, 0x200)
    r13 = r15 - r14;
    r13 >>= 3;
    r13 *= 0xAAAAAAAAAAAAAAABULL;
    if (r13 >= 0x200) r13 = 0x200;
    // 0xbb5c838..0xbb5c880  record header at [rbp+0x930]
    rax = rd<std::uintptr_t>(rbx + 0x258);
    wr<std::uintptr_t>(f, 0x930, rax);
    wr<__m128>(rsi - 0x210, xmm6);
    rax = rd<std::uintptr_t>(rbx + 0x268);
    if (rax != 0) {
        std::uint32_t* rc = reinterpret_cast<std::uint32_t*>(rax + 8);
        ++(*rc);
        rax = rd<std::uintptr_t>(rbx + 0x268);
    } else {
        rax = 0;
    }
    rcx = rd<std::uintptr_t>(rbx + 0x260);
    wr<std::uintptr_t>(f, 0x938, rcx);
    wr<std::uintptr_t>(f, 0x940, rax);
    wr<__m128>(rsi - 0x200, xmm6);
    wr<std::uintptr_t>(rsi - 0x1F0, 0);
    wr<std::uint8_t>(f, 0x960, 1);
    wr<std::uint8_t>(f, 0x990, 0);
    rax = rd<std::uintptr_t>(f, 0xCC8);
    wr<std::uintptr_t>(f, 0x968, rax);
    rax = rd<std::uintptr_t>(f, 0xD20);
    wr<std::uintptr_t>(f, 0x970, rax);
    wr<__m128>(rsi - 0x1D0, xmm6);
    wr<std::uintptr_t>(rsi - 0x1C0, 0);
    // 0xbb5c8d5..0xbb5c8ef
    if (r15 == rdi) goto L_C9AF;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rd<std::uintptr_t>(f, 0xCF8) >= rax) { s.exit_code = 0xBB5DACB; goto L_RET; }
    // 0xbb5c8f5..0xbb5c916  copy the batch into the record
    r12 = r14;
    rax = rd<std::uintptr_t>(f, 0xD20);
    rcx = rd<std::uintptr_t>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x340;
    r8 = rd<std::uintptr_t>(f, 0xD08);
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb5c91b..0xbb5c970
    rsi = rd<std::uintptr_t>(f, 0x350);
    rax = rd<std::uintptr_t>(f, 0x340);
    r15 = rd<std::uintptr_t>(f, 0x348);
    r14 = rd<std::uintptr_t>(rax);
    if (r15 != 0) {
        std::uint32_t* rc8 = reinterpret_cast<std::uint32_t*>(r15 + 8);
        if (--(*rc8) == 0) {
            rax = rd<std::uintptr_t>(r15);
            rax = rd<std::uintptr_t>(rax);
            rcx = r15;
            rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);
            std::uint32_t* rc12 = reinterpret_cast<std::uint32_t*>(r15 + 0xC);
            if (--(*rc12) == 0) {
                rax = rd<std::uintptr_t>(r15);
                rax = rd<std::uintptr_t>(rax + 8);
                rcx = r15;
                rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);
            }
        }
    }
    // 0xbb5c970..0xbb5c9ac
    r14 += rsi;
    wr<std::uintptr_t>(f, 0x978, r14);
    wr<std::uintptr_t>(f, 0x980, r14);
    r8 = rd<std::uintptr_t>(f, 0xD08);
    rsi = r14 + r8;
    wr<std::uintptr_t>(f, 0x988, rsi);
    rcx = r14;
    rdx = rdi;
    sub_eec6de0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdi),
                static_cast<std::uint64_t>(r8));
    wr<std::uintptr_t>(f, 0x980, rsi);
    rsi = reinterpret_cast<std::uintptr_t>(f) + 0xB48;
    r14 = r12;

L_C9AF:
    // 0xbb5c9af..0xbb5ca37  record metadata
    rax = r14 - rdi;
    rax >>= 3;
    rax *= 0xAAAAAAAAAAAAAAABULL;
    wr<std::uint8_t>(f, 0x990, 1);
    wr<std::uintptr_t>(f, 0x998, rax);
    cp(f, 0x9A8, 0x118, 0x10);
    cp(f, 0x9B8, 0x128, 0x10);
    cp(f, 0x9C8, 0x138, 0x10);
    cp(f, 0x9D8, 0x148, 0x10);
    cp(f, 0x9E8, 0x158, 0x10);
    cp(f, 0x9F8, 0x168, 0x10);
    cp(f, 0xA08, 0x178, 0x10);
    cp(f, 0xA18, 0x188, 0x10);
    // 0xbb5ca45..0xbb5ca58
    rcx = rbx + 0x198;
    eax = rd<std::uint32_t>(rcx + 0x10);
    wr<std::uint32_t>(rsi - 0x110, eax);
    xmm0 = rd<__m128>(rcx);
    wr<__m128>(rsi - 0x120, xmm0);
    cp(f, 0xA3C, 0x1AC, 0x10);
    cp(f, 0xA4C, 0x1BC, 0x10);
    cp(f, 0xA5C, 0x1CC, 0x10);
    cp(f, 0xA6C, 0x1DC, 0x10);
    cp(f, 0xA7C, 0x1EC, 0x10);
    cp(f, 0xA8C, 0x1FC, 0x10);
    cp(f, 0xA9C, 0x20C, 0x10);
    cp(f, 0xAAC, 0x21C, 0x10);
    rax = rbx + 0x22C;
    xmm0 = rd<__m128>(rax);
    wr<__m128>(rsi - 0x8C, xmm0);
    wr<std::uint8_t>(f, 0xB44, 0);
    // 0xbb5cae7..0xbb5cb5f  optional sub-record at [rbp+0x290]
    if (rd<std::uint8_t>(f, 0x308) == 1) {
        rax = reinterpret_cast<std::uintptr_t>(f) + 0x290;
        xmm0 = rd<__m128>(rax);
        xmm1 = rd<__m128>(rax + 0x10);
        wr<__m128>(rsi - 0x6C, xmm1);
        wr<__m128>(rsi - 0x7C, xmm0);
        wr<std::uint8_t>(f, 0xB00, 0);
        if (rd<std::uint8_t>(f, 0x2C4) == 1) {
            eax = rd<std::uint8_t>(f, 0x2B0);
            wr<std::uint8_t>(f, 0xAEC, static_cast<std::uint8_t>(eax));
            xmm0 = rd<__m128>(f, 0x2B4);
            wr<__m128>(f, 0xAF0, xmm0);
            wr<std::uint8_t>(f, 0xB00, 1);
        }
        rax = reinterpret_cast<std::uintptr_t>(f) + 0x290;
        xmm0 = rd<__m128>(rax + 0x38);
        xmm1 = rd<__m128>(rax + 0x48);
        xmm2 = rd<__m128>(rax + 0x58);
        xmm3 = rd<__m128>(rax + 0x66);
        wr<__m128>(rsi - 0x16, xmm3);
        wr<__m128>(rsi - 0x24, xmm2);
        wr<__m128>(rsi - 0x34, xmm1);
        wr<__m128>(rsi - 0x44, xmm0);
        wr<std::uint8_t>(f, 0xB44, 1);
    }

    // 0xbb5cb66..0xbb5cb90  finish the record header
    wr<std::uintptr_t>(f, 0xD10, r14);
    rax = rd<std::uintptr_t>(f, 0x998);
    rax += r13;
    wr<std::uintptr_t>(f, 0x9A0, rax);
    wr<__m128>(rsi + 0x10, xmm6);
    wr<__m128>(rsi, xmm6);
    wr<std::uint64_t>(f, 0xB68, 0xF);
    wr<std::uint64_t>(f, 0xB70, 0);
    // 0xbb5cb9b..0xbb5cbba  source string at [rbp+0xB88]
    r14 = rd<std::uintptr_t>(f, 0xB98);
    if (rd<std::uint64_t>(f, 0xBA0) >= 0x10) {
        r9 = rd<std::uintptr_t>(f, 0xB88);
    } else {
        r9 = reinterpret_cast<std::uintptr_t>(f) + 0xB88;
    }
    // 0xbb5cbba..0xbb5cc02  assign into [rbp+0xB50]
    if (r14 > 0xF) {
        rcx = reinterpret_cast<std::uintptr_t>(f) + 0xB50;
        rdx = r14;
        boundary_sub_9d6d0(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx),
                           nullptr, reinterpret_cast<void*>(r9));
    } else {
        wr<std::uintptr_t>(f, 0xB60, r14);
        rcx = reinterpret_cast<std::uintptr_t>(f) + 0xB50;
        rdx = r9;
        r8 = r14;
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                    static_cast<std::uint64_t>(r8));
        wr<std::uint8_t>(f, 0xB50 + r14, 0);
    }
    // 0xbb5cc02..0xbb5cc4c  second string at [rbp+0xCD0]
    rax = rd<std::uintptr_t>(f, 0xB80);
    wr<std::uintptr_t>(f, 0xB48, rax);
    r15 = rd<std::uintptr_t>(f, 0xCE0);
    if (rd<std::uint64_t>(f, 0xCE8) >= 0x10) {
        r14 = rd<std::uintptr_t>(f, 0xCD0);
    } else {
        r14 = reinterpret_cast<std::uintptr_t>(f) + 0xCD0;
    }
    wr<__m128>(f, 0xC80, xmm6);
    wr<std::uint64_t>(f, 0xC90, 0);
    wr<std::uint64_t>(f, 0xC98, 0xF);
    if (r15 == 0) { s.exit_code = 0xBB5D9B2; goto L_RET; }
    // 0xbb5cc55..0xbb5cc72  allocate the copied string buffer
    wr<__m128>(f, 0xC30, xmm6);
    if (static_cast<std::int64_t>(r15) < 0) { s.exit_code = 0xBB5DAA7; goto L_RET; }
    // 0xbb5cc62..0xbb5cc72
    rdi = 0xF;
    r12 = reinterpret_cast<std::uintptr_t>(f) + 0xC30;
    if (r15 < 0x10) goto L_CCF1;
    // 0xbb5cc74..0xbb5cc9a
    rdx = r15;
    rdx |= 0xF;
    rdi = 0x16;
    if (rdx >= 0x17) rdi = rdx;
    rcx = rd<std::uintptr_t>(native::imageBase() + 0x1233E1A8);
    rax = rd<std::uintptr_t>(rcx);
    rax = rd<std::uintptr_t>(rax + 8);
    if (rdx < 0xFFF) goto L_CCD0;
    // 0xbb5cc9f..0xbb5ccb3  large allocation
    rsi = rdi + 0x28;
    rdx = rsi;
    dl = static_cast<std::uint8_t>(rdx);
    rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);
    r12 = rax;
    if (rax == 0) goto L_D919;
    goto L_CCB9;

L_CCB9:
    // 0xbb5ccb9..0xbb5ccc7  align the large block and keep its raw pointer
    rax = r12;
    r12 += 0x27;
    r12 &= 0xFFFFFFFFFFFFFFE0ULL;
    wr<std::uintptr_t>(r12 - 8, rax);
    goto L_CCEA;

L_CCD0:
    // 0xbb5ccd0..0xbb5cce4  small allocation
    rsi = rdi + 1;
    rdx = rsi;
    dl = static_cast<std::uint8_t>(rdx);
    rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);
    r12 = rax;
    if (rax == 0) goto L_D927;

L_CCEA:
    // 0xbb5ccea..0xbb5ccef
    wr<std::uintptr_t>(f, 0xC30, r12);

L_CCF1:
    // 0xbb5ccf1..0xbb5cd0d  copy string bytes and terminate
    wr<std::uintptr_t>(f, 0xC40, r15);
    wr<std::uintptr_t>(f, 0xC48, rdi);
    rcx = r12;
    rdx = r14;
    r8 = r15;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                static_cast<std::size_t>(r8));
    wr<std::uint8_t>(r12 + r15, 0);
    // 0xbb5cd12..0xbb5cd75  release the previous string buffer if heap-backed
    rax = rd<std::uintptr_t>(f, 0xC98);
    rsi = reinterpret_cast<std::uintptr_t>(f) + 0xB48;
    rdi = reinterpret_cast<std::uintptr_t>(f) + 0x660;
    r14 = reinterpret_cast<std::uintptr_t>(f) + 0x360;
    r12 = reinterpret_cast<std::uintptr_t>(f) + 0x930;
    r15 = rd<std::uintptr_t>(f, 0xD18);
    if (rax >= 0x10) {
        rcx = rd<std::uintptr_t>(f, 0xC80);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = rd<std::uintptr_t>(rcx - 8);
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            rcx -= r8;
            if (rcx >= 0x20) { s.exit_code = 0xBB5DA6D; goto L_RET; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx));
    }
    // 0xbb5cd7a..0xbb5cdc8  move the newly built string into the record
    xmm0 = rd<__m128>(f, 0xC30);
    xmm1 = rd<__m128>(f, 0xC40);
    wr<__m128>(f, 0xC20, xmm1);
    wr<__m128>(f, 0xC10, xmm0);
    wr<__m128>(f, 0x640, xmm0);
    wr<__m128>(f, 0x650, xmm1);
    wr<std::uint64_t>(f, 0xC20, 0);
    wr<std::uint64_t>(f, 0xC28, 0xF);
    wr<std::uint8_t>(f, 0xC10, 0);
    xmm0 = rd<__m128>(f, 0x930);
    wr<__m128>(f, 0x660, xmm0);
    rax = rd<std::uintptr_t>(f, 0x940);
    wr<std::uintptr_t>(f, 0x670, rax);
    wr<__m128>(rsi - 0x210, xmm6);
    wr<__m128>(rdi + 0x18, xmm6);
    wr<std::uintptr_t>(rdi + 0x28, 0);
    // 0xbb5cdf0..0xbb5ce4c
    eax = rd<std::uint8_t>(f, 0x960);
    ecx = rd<std::uint8_t>(f, 0x990);
    wr<std::uint8_t>(f, 0x690, static_cast<std::uint8_t>(eax));
    wr<std::uint8_t>(f, 0x6C0, 0);
    if (static_cast<std::uint8_t>(ecx) == 1) {
        rax = rd<std::uintptr_t>(f, 0x988);
        wr<std::uintptr_t>(f, 0x988, 0);
        xmm0 = rd<__m128>(f, 0x968);
        xmm1 = rd<__m128>(f, 0x978);
        wr<__m128>(f, 0x698, xmm0);
        wr<__m128>(f, 0x978, xmm6);
        wr<__m128>(f, 0x6A8, xmm1);
        wr<std::uintptr_t>(f, 0x6B8, rax);
        wr<std::uint8_t>(f, 0x6C0, 1);
    }
    // 0xbb5ce53..0xbb5ce5a
    xmm0 = rd<__m128>(rsi - 0x1B0);
    wr<__m128>(rdi + 0x68, xmm0);
    // 0xbb5ce5e..0xbb5cec7  eight 16-byte metadata copies
    xmm0 = rd<__m128>(f, 0x9A8); wr<__m128>(f, 0x6D8, xmm0);
    xmm0 = rd<__m128>(f, 0x9B8); wr<__m128>(f, 0x6E8, xmm0);
    xmm0 = rd<__m128>(f, 0x9C8); wr<__m128>(f, 0x6F8, xmm0);
    xmm0 = rd<__m128>(f, 0x9D8); wr<__m128>(f, 0x708, xmm0);
    xmm0 = rd<__m128>(f, 0x9E8); wr<__m128>(f, 0x718, xmm0);
    xmm0 = rd<__m128>(f, 0x9F8); wr<__m128>(f, 0x728, xmm0);
    xmm0 = rd<__m128>(f, 0xA08); wr<__m128>(f, 0x738, xmm0);
    xmm0 = rd<__m128>(f, 0xA18); wr<__m128>(f, 0x748, xmm0);
    // 0xbb5cece..0xbb5cee1
    eax = rd<std::uint32_t>(rsi - 0x110);
    wr<std::uint32_t>(rdi + 0x108, eax);
    xmm0 = rd<__m128>(rsi - 0x120);
    wr<__m128>(rdi + 0xF8, xmm0);
    // 0xbb5cee8..0xbb5cf51  eight 16-byte metadata copies
    xmm0 = rd<__m128>(f, 0xA3C); wr<__m128>(f, 0x76C, xmm0);
    xmm0 = rd<__m128>(f, 0xA4C); wr<__m128>(f, 0x77C, xmm0);
    xmm0 = rd<__m128>(f, 0xA5C); wr<__m128>(f, 0x78C, xmm0);
    xmm0 = rd<__m128>(f, 0xA6C); wr<__m128>(f, 0x79C, xmm0);
    xmm0 = rd<__m128>(f, 0xA7C); wr<__m128>(f, 0x7AC, xmm0);
    xmm0 = rd<__m128>(f, 0xA8C); wr<__m128>(f, 0x7BC, xmm0);
    xmm0 = rd<__m128>(f, 0xA9C); wr<__m128>(f, 0x7CC, xmm0);
    xmm0 = rd<__m128>(f, 0xAAC); wr<__m128>(f, 0x7DC, xmm0);
    // 0xbb5cf58..0xbb5cf66
    xmm0 = rd<__m128>(rsi - 0x8C);
    wr<__m128>(rdi + 0x18C, xmm0);
    wr<std::uint8_t>(f, 0x874, 0);
    // 0xbb5cf6d..0xbb5cfbe  optional sub-record
    if (rd<std::uint8_t>(f, 0xB44) == 1) {
        xmm0 = rd<__m128>(rsi - 0x7C);
        xmm1 = rd<__m128>(rsi - 0x6C);
        wr<__m128>(rdi + 0x1AC, xmm1);
        wr<__m128>(rdi + 0x19C, xmm0);
        wr<std::uint8_t>(f, 0x830, 0);
        if (rd<std::uint8_t>(f, 0xB00) == 1) {
            eax = rd<std::uint8_t>(f, 0xAEC);
            wr<std::uint8_t>(f, 0x81C, static_cast<std::uint8_t>(eax));
            xmm0 = rd<__m128>(f, 0xAF0);
            wr<__m128>(f, 0x820, xmm0);
            wr<std::uint8_t>(f, 0x830, 1);
        }
        xmm0 = rd<__m128>(rsi - 0x44);
        xmm1 = rd<__m128>(rsi - 0x34);
        xmm2 = rd<__m128>(rsi - 0x24);
        xmm3 = rd<__m128>(rsi - 0x16);
        wr<__m128>(rdi + 0x202, xmm3);
        wr<__m128>(rdi + 0x1F4, xmm2);
        wr<__m128>(rdi + 0x1E4, xmm1);
        wr<__m128>(rdi + 0x1D4, xmm0);
        wr<std::uint8_t>(f, 0x874, 1);
    }
    // 0xbb5cff1..0xbb5d03c
    wr<std::uint64_t>(f, 0x8A0, 0);
    rax = reinterpret_cast<std::uintptr_t>(f) + 0xB50;
    xmm0 = rd<__m128>(rax);
    xmm1 = rd<__m128>(rax + 0x10);
    wr<__m128>(rdi + 0x230, xmm1);
    wr<__m128>(rdi + 0x220, xmm0);
    wr<std::uint64_t>(f, 0xB60, 0);
    wr<std::uint64_t>(f, 0xB68, 0xF);
    wr<std::uint8_t>(f, 0xB50, 0);
    rax = rd<std::uintptr_t>(f, 0xB48);
    wr<std::uintptr_t>(f, 0x878, rax);
    // 0xbb5d043..0xbb5d06d  second local functor and string copy
    wr<std::uintptr_t>(f, 0x8A8, native::imageBase() + 0xF43F4B0);
    rax = reinterpret_cast<std::uintptr_t>(f) + 0x8A8;
    wr<std::uintptr_t>(f, 0x8E0, rax);
    rcx = reinterpret_cast<std::uintptr_t>(f) + 0xBE0;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0xCD0;
    boundary_sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb5d072..0xbb5d126  move the [rbp+0xBE0] string into [rbp+0xC80]
    // and build the [rbp+0xC30] string from the [rbp+0x630] source.
    rax = rd<std::uintptr_t>(f, 0xBE0);
    rcx = rd<std::uintptr_t>(f, 0xBE8);
    rdx = rd<std::uintptr_t>(f, 0xC00);
    wr<std::uint64_t>(f, 0xC00, 0xF);
    wr<std::uint8_t>(f, 0xBE8, 0);
    wr<std::uint64_t>(f, 0xCA8, 0);
    wr<std::uintptr_t>(f, 0xC88, rcx);
    wr<std::uintptr_t>(f, 0xC80, rax);
    xmm0 = rd<__m128>(f, 0xBF0);
    r8 = rd<std::uintptr_t>(f, 0xBF0);
    wr<std::uint64_t>(f, 0xBF8, 0);
    wr<std::uintptr_t>(f, 0xC90, r8);
    r8 = rd<std::uintptr_t>(f, 0x630);
    xmm1 = rd<__m128>(r8);
    r8 = reinterpret_cast<std::uintptr_t>(f) + 0xC60;
    wr<__m128>(r8, xmm1);
    wr<std::uint64_t>(f, 0xC98, 0);
    wr<std::uint64_t>(f, 0xCA0, 0xF);
    wr<std::uint8_t>(f, 0xC88, 0);
    wr<std::uint64_t>(f, 0xC58, 0);
    wr<std::uintptr_t>(f, 0xC38, rcx);
    wr<__m128>(f, 0xC40, xmm0);
    wr<std::uintptr_t>(f, 0xC50, rdx);
    wr<std::uintptr_t>(f, 0xC30, rax);

    // 0xbb5d12d..0xbb5d17b  move the [rbp+0x640] string to [rbp+0x340] and
    // the [rbp+0x660] block to [rbp+0x360].
    xmm0 = rd<__m128>(f, 0x640);
    xmm1 = rd<__m128>(f, 0x650);
    wr<__m128>(f, 0x340, xmm0);
    wr<__m128>(f, 0x350, xmm1);
    wr<std::uint64_t>(f, 0x650, 0);
    wr<std::uint64_t>(f, 0x658, 0xF);
    wr<std::uint8_t>(f, 0x640, 0);
    xmm0 = rd<__m128>(f, 0x660);
    wr<__m128>(f, 0x360, xmm0);
    rax = rd<std::uintptr_t>(f, 0x670);
    wr<std::uintptr_t>(f, 0x370, rax);

    // 0xbb5d182..0xbb5d18b  reset the copied containers.
    wr<__m128>(rdi, 8, xmm6);
    wr<__m128>(r14, 0x18, xmm6);
    wr<std::uint64_t>(r14, 0x28, 0);

    // 0xbb5d193..0xbb5d1f6  copy the optional [rbp+0x690] sub-record.
    eax = rd<std::uint8_t>(f, 0x690);
    ecx = rd<std::uint8_t>(f, 0x6C0);
    wr<std::uint8_t>(f, 0x390, static_cast<std::uint8_t>(eax));
    wr<std::uint8_t>(f, 0x3C0, 0);
    if (static_cast<std::uint8_t>(ecx) == 1) {
        rax = rd<std::uintptr_t>(f, 0x6B8);
        wr<std::uint64_t>(f, 0x6B8, 0);
        xmm0 = rd<__m128>(f, 0x698);
        xmm1 = rd<__m128>(f, 0x6A8);
        wr<__m128>(f, 0x398, xmm0);
        wr<__m128>(f, 0x6A8, xmm6);
        wr<__m128>(f, 0x3A8, xmm1);
        wr<std::uintptr_t>(f, 0x3B8, rax);
        wr<std::uint8_t>(f, 0x3C0, 1);
    }

    // 0xbb5d1f6..0xbb5d268  copy the 16-byte metadata blocks.
    xmm0 = rd<__m128>(rdi, 0x68);
    wr<__m128>(r14, 0x68, xmm0);
    xmm0 = rd<__m128>(f, 0x6D8);
    xmm1 = rd<__m128>(f, 0x6E8);
    xmm2 = rd<__m128>(f, 0x6F8);
    xmm3 = rd<__m128>(f, 0x708);
    wr<__m128>(f, 0x3D8, xmm0);
    wr<__m128>(f, 0x3E8, xmm1);
    wr<__m128>(f, 0x3F8, xmm2);
    wr<__m128>(f, 0x408, xmm3);
    xmm0 = rd<__m128>(f, 0x718); wr<__m128>(f, 0x418, xmm0);
    xmm0 = rd<__m128>(f, 0x728); wr<__m128>(f, 0x428, xmm0);
    xmm0 = rd<__m128>(f, 0x738); wr<__m128>(f, 0x438, xmm0);
    xmm0 = rd<__m128>(f, 0x748); wr<__m128>(f, 0x448, xmm0);

    // 0xbb5d26f..0xbb5d283
    eax = rd<std::uint32_t>(rdi, 0x108);
    wr<std::uint32_t>(r14, 0x108, eax);
    xmm0 = rd<__m128>(rdi, 0xF8);
    wr<__m128>(r14, 0xF8, xmm0);

    // 0xbb5d28b..0xbb5d2f4
    xmm0 = rd<__m128>(f, 0x76C);
    xmm1 = rd<__m128>(f, 0x77C);
    wr<__m128>(f, 0x46C, xmm0);
    wr<__m128>(f, 0x47C, xmm1);
    xmm0 = rd<__m128>(f, 0x78C); wr<__m128>(f, 0x48C, xmm0);
    xmm0 = rd<__m128>(f, 0x79C); wr<__m128>(f, 0x49C, xmm0);
    xmm0 = rd<__m128>(f, 0x7AC); wr<__m128>(f, 0x4AC, xmm0);
    xmm0 = rd<__m128>(f, 0x7BC); wr<__m128>(f, 0x4BC, xmm0);
    xmm0 = rd<__m128>(f, 0x7CC); wr<__m128>(f, 0x4CC, xmm0);
    xmm0 = rd<__m128>(f, 0x7DC); wr<__m128>(f, 0x4DC, xmm0);

    // 0xbb5d2fb..0xbb5d30a
    xmm0 = rd<__m128>(rdi, 0x18C);
    wr<__m128>(r14, 0x18C, xmm0);
    wr<std::uint8_t>(f, 0x574, 0);

    // 0xbb5d311..0xbb5d3b8  copy the optional sub-record guarded by [rbp+0x874].
    rdx = rd<std::uintptr_t>(f, 0xCC0);
    if (rd<std::uint8_t>(f, 0x874) == 1) {
        xmm0 = rd<__m128>(rdi, 0x19C);
        xmm1 = rd<__m128>(rdi, 0x1AC);
        wr<__m128>(r14, 0x1AC, xmm1);
        wr<__m128>(r14, 0x19C, xmm0);
        wr<std::uint8_t>(f, 0x530, 0);
        if (rd<std::uint8_t>(f, 0x830) == 1) {
            eax = rd<std::uint8_t>(f, 0x81C);
            wr<std::uint8_t>(f, 0x51C, static_cast<std::uint8_t>(eax));
            xmm0 = rd<__m128>(f, 0x820);
            wr<__m128>(f, 0x520, xmm0);
            wr<std::uint8_t>(f, 0x530, 1);
        }
        xmm0 = rd<__m128>(rdi, 0x1D4);
        xmm1 = rd<__m128>(rdi, 0x1E4);
        xmm2 = rd<__m128>(rdi, 0x1F4);
        xmm3 = rd<__m128>(rdi, 0x202);
        wr<__m128>(r14, 0x202, xmm3);
        wr<__m128>(r14, 0x1F4, xmm2);
        wr<__m128>(r14, 0x1E4, xmm1);
        wr<__m128>(r14, 0x1D4, xmm0);
        wr<std::uint8_t>(f, 0x574, 1);
    }

    // 0xbb5d3b8..0xbb5d413
    wr<std::uint64_t>(f, 0x5A0, 0);
    xmm0 = rd<__m128>(rdi, 0x220);
    xmm1 = rd<__m128>(rdi, 0x230);
    wr<__m128>(r14, 0x230, xmm1);
    wr<__m128>(r14, 0x220, xmm0);
    wr<std::uint64_t>(f, 0x890, 0);
    wr<std::uint64_t>(f, 0x898, 0xF);
    wr<std::uint8_t>(f, 0x880, 0);
    rax = rd<std::uintptr_t>(f, 0x878);
    rcx = rd<std::uintptr_t>(f, 0x8E0);
    wr<std::uintptr_t>(f, 0x578, rax);
    wr<std::uint64_t>(f, 0x5E0, 0);

    // 0xbb5d41e..0xbb5d48f  move or copy the local functor.
    if (rcx == 0) goto L_D49A;
    rax = reinterpret_cast<std::uintptr_t>(f) + 0x8A8;
    if (rcx != rax) {
        wr<std::uintptr_t>(f, 0x5E0, rcx);
        goto L_D48F;
    }
    rax = rd<std::uintptr_t>(rcx);
    rax = rd<std::uintptr_t>(rax + 8);
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x5A8;
    rax = dispatch_ptr(rax, reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdx = rd<std::uintptr_t>(f, 0xCC0);
    wr<std::uintptr_t>(f, 0x5E0, rax);
    rcx = rd<std::uintptr_t>(f, 0x8E0);
    if (rcx == 0) goto L_D49A;
    rax = reinterpret_cast<std::uintptr_t>(f) + 0x8A8;
    dl = (rcx != rax) ? 1 : 0;
    rax = rd<std::uintptr_t>(rcx);
    rax = rd<std::uintptr_t>(rax + 0x20);
    rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);
    rdx = rd<std::uintptr_t>(f, 0xCC0);

L_D48F:
    // 0xbb5d48f..0xbb5d49a
    wr<std::uint64_t>(f, 0x8E0, 0);

L_D49A:
    // 0xbb5d49a..0xbb5d507
    wr<std::uint64_t>(f, 0x610, 0);
    rcx = reinterpret_cast<std::uintptr_t>(f) + 0xC60;
    xmm0 = rd<__m128>(rcx - 0x28);
    xmm1 = rd<__m128>(rcx - 0x18);
    wr<__m128>(r14, 0x2A0, xmm1);
    wr<__m128>(r14, 0x290, xmm0);
    wr<std::uint64_t>(f, 0xC48, 0);
    wr<std::uint64_t>(f, 0xC50, 0xF);
    wr<std::uint8_t>(f, 0xC38, 0);
    rax = rd<std::uintptr_t>(f, 0xC30);
    wr<std::uintptr_t>(f, 0x5E8, rax);
    xmm0 = rd<__m128>(rcx);
    wr<__m128>(r14, 0x2B8, xmm0);
    rcx = rdx;
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x340;
    r8 = 0;
    sub_56a01f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                static_cast<std::uint32_t>(r8));

    // 0xbb5d50c..0xbb5d552  release the [rbp+0x608] string buffer.
    rax = rd<std::uintptr_t>(f, 0x608);
    if (rax >= 0x10) {
        rcx = rd<std::uintptr_t>(f, 0x5F0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = rd<std::uintptr_t>(rcx - 8);
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            rcx -= r8;
            if (rcx >= 0x20) { s.exit_code = 0xBB5DA6D; goto L_RET; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx));
    }

    // 0xbb5d552..0xbb5d5e5  clear the buffers and release the [rbp+0x5E0] functor.
    wr<std::uint64_t>(f, 0x600, 0);
    wr<std::uint64_t>(f, 0x608, 0xF);
    wr<std::uint8_t>(f, 0x5F0, 0);
    rcx = rd<std::uintptr_t>(f, 0x5E0);
    if (rcx != 0) {
        rax = reinterpret_cast<std::uintptr_t>(f) + 0x5A8;
        dl = (rcx != rax) ? 1 : 0;
        rax = rd<std::uintptr_t>(rcx);
        rax = rd<std::uintptr_t>(rax + 0x20);
        rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);
        wr<std::uint64_t>(f, 0x5E0, 0);
    }
    rax = rd<std::uintptr_t>(f, 0x598);
    if (rax >= 0x10) {
        rcx = rd<std::uintptr_t>(f, 0x580);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = rd<std::uintptr_t>(rcx - 8);
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            rcx -= r8;
            if (rcx >= 0x20) { s.exit_code = 0xBB5DA6D; goto L_RET; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx));
    }

    // 0xbb5d5e5..0xbb5d625  clear the [rbp+0x590] buffer and destroy the [r14] record.
    wr<std::uint64_t>(f, 0x590, 0);
    wr<std::uint64_t>(f, 0x598, 0xF);
    wr<std::uint8_t>(f, 0x580, 0);
    if (rd<std::uint8_t>(f, 0x3C0) == 1 && rd<std::uintptr_t>(f, 0x3A8) != 0) {
        wr<__m128>(r14, 0x48, xmm6);
        wr<std::uint64_t>(r14, 0x58, 0);
    }
    boundary_sub_655cea0(reinterpret_cast<void*>(r14));

    // 0xbb5d62a..0xbb5d676
    rax = rd<std::uintptr_t>(f, 0x358);
    r14 = rd<std::uintptr_t>(f, 0xD10);
    if (rax >= 0x10) {
        rcx = rd<std::uintptr_t>(f, 0x340);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = rd<std::uintptr_t>(rcx - 8);
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            rcx -= r8;
            if (rcx >= 0x20) { s.exit_code = 0xBB5DA6D; goto L_RET; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx));
    }

    // 0xbb5d676..0xbb5d6d8
    wr<std::uint64_t>(f, 0x350, 0);
    wr<std::uint64_t>(f, 0x358, 0xF);
    wr<std::uint8_t>(f, 0x340, 0);
    rax = rd<std::uintptr_t>(f, 0xCA0);
    if (rax >= 0x10) {
        rcx = rd<std::uintptr_t>(f, 0xC88);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = rd<std::uintptr_t>(rcx - 8);
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            rcx -= r8;
            if (rcx >= 0x20) { s.exit_code = 0xBB5DA6D; goto L_RET; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx));
    }

    // 0xbb5d6d8..0xbb5d71d
    rax = rd<std::uintptr_t>(f, 0xC00);
    if (rax >= 0x10) {
        rcx = rd<std::uintptr_t>(f, 0xBE8);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = rd<std::uintptr_t>(rcx - 8);
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            rcx -= r8;
            if (rcx >= 0x20) { s.exit_code = 0xBB5DA6D; goto L_RET; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx));
    }

    // 0xbb5d71d..0xbb5d74e
    rcx = rd<std::uintptr_t>(f, 0x8E0);
    if (rcx != 0) {
        rax = reinterpret_cast<std::uintptr_t>(f) + 0x8A8;
        dl = (rcx != rax) ? 1 : 0;
        rax = rd<std::uintptr_t>(rcx);
        rax = rd<std::uintptr_t>(rax + 0x20);
        rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);
        wr<std::uint64_t>(f, 0x8E0, 0);
    }

    // 0xbb5d74e..0xbb5d793
    rax = rd<std::uintptr_t>(f, 0x898);
    if (rax >= 0x10) {
        rcx = rd<std::uintptr_t>(f, 0x880);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = rd<std::uintptr_t>(rcx - 8);
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            rcx -= r8;
            if (rcx >= 0x20) { s.exit_code = 0xBB5DA6D; goto L_RET; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx));
    }

    // 0xbb5d793..0xbb5d7d2
    wr<std::uint64_t>(f, 0x890, 0);
    wr<std::uint64_t>(f, 0x898, 0xF);
    wr<std::uint8_t>(f, 0x880, 0);
    if (rd<std::uint8_t>(f, 0x6C0) == 1 && rd<std::uintptr_t>(f, 0x6A8) != 0) {
        wr<__m128>(rdi, 0x48, xmm6);
        wr<std::uint64_t>(rdi, 0x58, 0);
    }
    boundary_sub_655cea0(reinterpret_cast<void*>(rdi));

    // 0xbb5d7d7..0xbb5d823
    rax = rd<std::uintptr_t>(f, 0x658);
    rdi = rd<std::uintptr_t>(f, 0xD00);
    if (rax >= 0x10) {
        rcx = rd<std::uintptr_t>(f, 0x640);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = rd<std::uintptr_t>(rcx - 8);
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            rcx -= r8;
            if (rcx >= 0x20) { s.exit_code = 0xBB5DA6D; goto L_RET; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx));
    }

    // 0xbb5d823..0xbb5d885
    wr<std::uint64_t>(f, 0x650, 0);
    wr<std::uint64_t>(f, 0x658, 0xF);
    wr<std::uint8_t>(f, 0x640, 0);
    rax = rd<std::uintptr_t>(f, 0xC28);
    if (rax >= 0x10) {
        rcx = rd<std::uintptr_t>(f, 0xC10);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = rd<std::uintptr_t>(rcx - 8);
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            rcx -= r8;
            if (rcx >= 0x20) { s.exit_code = 0xBB5DA6D; goto L_RET; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx));
    }

    // 0xbb5d885..0xbb5d8ca
    rax = rd<std::uintptr_t>(f, 0xB68);
    if (rax >= 0x10) {
        rcx = rd<std::uintptr_t>(f, 0xB50);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = rd<std::uintptr_t>(rcx - 8);
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            rcx -= r8;
            if (rcx >= 0x20) { s.exit_code = 0xBB5DA6D; goto L_RET; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx));
    }

    // 0xbb5d8ca..0xbb5d914
    wr<std::uint64_t>(f, 0xB60, 0);
    wr<std::uint64_t>(f, 0xB68, 0xF);
    wr<std::uint8_t>(f, 0xB50, 0);
    if (rd<std::uint8_t>(f, 0x990) == 1 && rd<std::uintptr_t>(f, 0x978) != 0) {
        wr<__m128>(rsi - 0x1D0, xmm6);
        wr<std::uint64_t>(rsi - 0x1C0, 0);
    }
    goto L_C7F0;

L_D919:
    // 0xbb5d919..0xbb5d922  large-allocation failure
    rcx = rsi;
    boundary_sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_CCB9;

L_D927:
    // 0xbb5d927..0xbb5d938  small-allocation failure
    rcx = rsi;
    boundary_sub_9bc830(reinterpret_cast<void*>(rcx));
    r12 = 0;
    goto L_CCEA;

L_D940:
    // 0xbb5d940..0xbb5d97e  release the [rbp+0xBA0] string and return to the loop head.
    rax = rd<std::uintptr_t>(f, 0xBA0);
    if (rax < 0x10) goto L_EXIT_LOOP;
    rcx = rd<std::uintptr_t>(f, 0xB88);
    rdx = rax + 1;
    if (rdx < 0x1000) { s.exit_code = 0xBB5C21B; goto L_RET; }
    r8 = rd<std::uintptr_t>(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx < 0x20) { s.exit_code = 0xBB5C211; goto L_RET; }
    s.exit_code = 0xBB5DA6D; goto L_RET;

L_D983:
    // 0xbb5d983..0xbb5d9ad  destroy the [rbp+0x928] functor and return to the loop head.
    rcx = rd<std::uintptr_t>(f, 0x928);
    if (rcx == 0) goto L_EXIT_LOOP;
    rax = rd<std::uintptr_t>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(f) + 0x8F0;
    dl = (rcx != rdx) ? 1 : 0;
    rax = rd<std::uintptr_t>(rax + 0x20);
    rax = dispatch(rax, reinterpret_cast<void*>(rcx), dl);
    goto L_EXIT_LOOP;

L_EXIT_LOOP:
    s.exit_code = 0;

L_RET:
    s.rax_out = rax;
    s.rbx_out = rbx;
    s.r12_out = r12;
    s.r13_out = r13;
    s.r14_out = r14;
    s.r15_out = r15;
    s.rsi_out = rsi;
    s.rdi_out = rdi;
}

} } // namespace native::helpers
