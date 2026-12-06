// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbb99201..0xbb9a8ca
// Unit U-EX7.bb96320.c02 -- sub_bb96320 part 3/19 range 0xbb99201..0xbb9a8ca
// Static inline step function; live state in Sub_bb96320_c02_State (docs/functions/bb96320.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb96320_c02.h"

// Verbatim call instructions from the disassembly of [0xbb99201, 0xbb9a8ca)
// (rdis `dis 0xbb99201` / `dis 0xbb9a485` output). Preprocessor-excluded so the
// skeleton stays valid C++; each is matched by a call in sub_bb96320_c02_step.
#if 0
0xbb99201  call 0xE935700
0xbb9930d  call 0xE935700
0xbb99352  call 0xE935700
0xbb99499  call qword ptr [0xF99FFA0]
0xbb994c4  call qword ptr [0xF99FFA0]
0xbb99507  call 0x56C47D0
0xbb9953f  call 0x76A8A0
0xbb995a7  call 0x655CEA0
0xbb996b1  call 0xA78940
0xbb996e3  call qword ptr [0xF99FFA0]
0xbb996f9  call qword ptr [0xF99FFA0]
0xbb99729  call 0xEEC6DE0
0xbb9995a  call 0x9D6D0
0xbb99984  call 0xEEC6DE0
0xbb99a3f  call qword ptr [0xF99FFA0]
0xbb99a74  call qword ptr [0xF99FFA0]
0xbb99aa5  call 0xEEC6EC0
0xbb99b06  call 0xE935700
0xbb99e11  call 0x76A8A0
0xbb9a21e  call qword ptr [0xF99FFA0]
0xbb9a24b  call qword ptr [0xF99FFA0]
0xbb9a2e9  call 0x568B0D0
0xbb9a32f  call 0xE935700
0xbb9a371  call qword ptr [0xF99FFA0]
0xbb9a3c2  call 0xE935700
0xbb9a411  call 0x655CEA0
0xbb9a456  call 0xE935700
0xbb9a4b8  call 0xE935700
0xbb9a4fd  call 0xE935700
0xbb9a522  call qword ptr [0xF99FFA0]
0xbb9a573  call 0xE935700
0xbb9a5c3  call 0x655CEA0
0xbb9a608  call 0xE935700
0xbb9a66a  call 0xE935700
0xbb9a6af  call 0xE935700
0xbb9a708  call 0x9BC830
0xbb9a717  call 0x9BC830
0xbb9a774  call 0xE935700
0xbb9a7b6  call qword ptr [0xF99FFA0]
0xbb9a899  call qword ptr [0xF99FFA0]
0xbb9a8c4  call qword ptr [0xF99FFA0]
#endif

namespace native { namespace helpers {

static_assert(sizeof(Sub_bb96320_c02_State) == 0x40, "sub_bb96320 c02 state size");

extern void sub_e935700();
extern void sub_56c47d0(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
extern void sub_76a8a0(std::uint64_t, std::uint64_t);
extern void sub_655cea0(std::uint64_t);
extern void sub_a78940(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
extern void sub_eec6de0(std::uint64_t, std::uint64_t);
extern void sub_9d6d0(std::uint64_t, std::uint64_t);
extern void sub_eec6ec0(std::uint64_t, std::uint64_t, std::uint64_t);
extern void sub_568b0d0(std::uint64_t, std::uint64_t, std::uint64_t);
extern void sub_9bc830(std::uint64_t);

// Guard call helper: the exe's `call qword ptr [0xF99FFA0]` dispatches through
// the pointer the listing has in RAX at the call site (a vtable slot loaded
// just before). This never reads the 0xF99FFA0 guard slot itself.
static inline std::uintptr_t guard_call(std::uintptr_t obj, std::ptrdiff_t vslot, std::uintptr_t arg) {
    std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(obj) + vslot);
    return reinterpret_cast<std::uintptr_t(*)(std::uintptr_t, std::uintptr_t)>(fn)(obj, arg);
}

static inline void sub_bb96320_c02_step(Sub_bb96320_c02_State* state) {
    std::uint8_t* const rbp = state->frame;
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = state->rsi, rdi = state->rdi;
    std::uintptr_t r8 = 0, r9 = 0, r10 = 0, r12 = state->r12, r13 = state->r13, r14 = state->r14, r15 = state->r15, rdi_loop = 0;
    __m128i xmm0 = _mm_setzero_si128(), xmm1 = _mm_setzero_si128(), xmm2 = _mm_setzero_si128(), xmm3 = _mm_setzero_si128();
    __m128i xmm6 = _mm_setzero_si128(), xmm7 = _mm_setzero_si128();
    std::uint8_t* const rsp = rbp - 0x80;

    // 0xbb99201  call 0xE935700
    sub_e935700();

    // 0xbb99206..0xbb9923b
    FRAME_U64(state, 0x90) = 5;
    FRAME_U64(state, 0x98) = 0xF;
    FRAME_U8(state, 0x85) = 0;
    FRAME_U32(state, 0x8C) = 0;
    FRAME_U32(state, 0x80) = 0x6E656353u;
    FRAME_U8(state, 0x84) = 0x65;

    // 0xbb99242..0xbb99292
    FRAME_U64(state, 0x7C0) = 0;
    FRAME_U64(state, 0x7D0) = 0xF;
    FRAME_U64(state, 0x7D8) = 0;
    FRAME_U64(state, 0x7C8) = 0xB;
    FRAME_U64(state, 0x7B8) = (std::uintptr_t)&native::gameData<std::uint64_t>(0xF53432Fu);
    FRAME_U32(state, 0x7BF) = (std::uint32_t)(std::uintptr_t)&native::gameData<std::uint64_t>(0xF534336u);
    FRAME_U64(state, 0x7B0) = 0xAE2D576F32B04C19ULL;

    // 0xbb99299..0xbb992ae
    r13 = FRAME_U64(state, 0x158);
    rax = FRAME_U64(state, 0x160);
    FRAME_U64(state, 0x1F8) = rax;
    xmm6 = _mm_setzero_si128();

    // 0xbb992b2..0xbb992b9
    if (r13 != FRAME_U64(state, 0x1F8)) goto L_0xbba1f74;

    // 0xbb992bf..0xbb992ec
    rax = FRAME_U64(state, 0x7D0);
    rsi = FRAME_U64(state, 0xB30);
    rdi = FRAME_U64(state, 0xC78);
    if (rax < 0x10) goto L_0xbb99312;
    rcx = FRAME_U64(state, 0x7B8);
    rdx = rax + 1;
    if (rdx >= 0x1000) goto L_0xbb9930d;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0xbbaf65b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

L_0xbb9930d:
    // 0xbb9930d  call 0xE935700
    sub_e935700();

L_0xbb99312:
    // 0xbb99312..0xbb99352
    rax = FRAME_U64(state, 0x98);
    if (rax < 0x10) goto L_0xbb99357;
    rcx = FRAME_U64(state, 0x80);
    rdx = rax + 1;
    if (rdx >= 0x1000) goto L_0xbb99352;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0xbbaf65b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

L_0xbb99352:
    // 0xbb99352  call 0xE935700
    sub_e935700();

L_0xbb99357:
    // 0xbb99357..0xbb99367
    if (*reinterpret_cast<std::uint8_t*>(rdi + 0x78) == 1) {
        if (*reinterpret_cast<std::uint8_t*>(rdi + 0x71) != 0) goto L_0xbba64f8;
    }

L_0xbb99367:
    // 0xbb99367..0xbb993bc
    FRAME_U64(state, 0xB90) = 5;
    FRAME_U64(state, 0xB98) = 0xF;
    FRAME_U8(state, 0xB85) = 0;
    FRAME_U32(state, 0xB8C) = 0;
    FRAME_U32(state, 0xB80) = 0x6E656353u;
    FRAME_U8(state, 0xB84) = 0x65;
    rax = FRAME_U64(state, 0x158);
    rcx = FRAME_U64(state, 0x160);
    FRAME_U64(state, 0x1F0) = rcx;
    xmm6 = _mm_setzero_si128();

    // 0xbb993bc  jmp 0xBBA3382
    goto L_0xbba3382;

    // 0xbb993d0..0xbb993de
L_0xbb993d0:
    rsi += 0x290;
    if (rsi == FRAME_U64(state, 0xB70)) goto L_0xbb98c41;

    // 0xbb993e4..0xbb99428
L_0xbb993e4:
    rdi = rsi + 0x240;
    rbx = FRAME_U64(state, 0x150);
    rax = (std::uintptr_t)&native::gameData<std::uint64_t>(0xF43FED0u);
    FRAME_U64(state, 0xA28) = rax;
    FRAME_U64(state, 0xA30) = rdi;
    rax = FRAME_U64(state, 0xA28);
    FRAME_U64(state, 0xA60) = rax;
    r14 = *reinterpret_cast<std::uintptr_t*>(rbx + 0xA10);
    rbx += 0xA10;
    if (r14 != rbx) goto L_0xbb9943c;
    goto L_0xbb993d0;

L_0xbb99430:
    // 0xbb99430..0xbb99436
    r14 = *reinterpret_cast<std::uintptr_t*>(r14);
    if (r14 == rbx) goto L_0xbb9a792;

L_0xbb9943c:
    // 0xbb9943c..0xbb9944d
    r15 = *reinterpret_cast<std::uintptr_t*>(r14 + 0x10);
    r12 = *reinterpret_cast<std::uintptr_t*>(r14 + 0x18);
    if (r15 == r12) goto L_0xbb99430;
    r13 = r14 + 0x28;
    goto L_0xbb9945c;

L_0xbb99450:
    // 0xbb99450..0xbb9946f
    r15 += 0xC8;
    if (r15 == r12) goto L_0xbb99430;

L_0xbb9945c:
    // 0xbb9945c..0xbb9947b
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = ~rax;
    rcx = 0x4000000000000008ULL;
    if ((rax & rcx) != 0) goto L_0xbb99450;
    rcx = FRAME_U64(state, 0xA60);
    if (rcx == 0) goto L_0xbb994ca;
    FRAME_U64(state, 0x200) = r15;
    FRAME_U64(state, 0x208) = r13;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    rdx = FRAME_U64(state, 0x200);
    // 0xbb99499  call qword ptr [0xF99FFA0]
    rax = guard_call(rcx, 0x10, reinterpret_cast<std::uintptr_t>(&FRAME_U64(state, 0x200)));
    if ((rax & 0xFF) == 0) goto L_0xbb99450;
    rcx = FRAME_U64(state, 0xA60);
    if (rcx == 0) goto L_0xbb994ca;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = FRAME_U64(state, 0xA28);
    rdx = (rdx & ~0xFFull) | (std::uint64_t)(rcx != rdx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb994c4  call qword ptr [0xF99FFA0]
    rax = guard_call(rcx, 0x20, rdx);

L_0xbb994ca:
    // 0xbb994ca..0xbb99507
    r8 = FRAME_U64(state, 0x150);
    FRAME_U64(state, 0x500) = rdi;
    rax = *reinterpret_cast<std::uintptr_t*>(r8 + 0xA78);
    r8 += 0x9D0;
    rdx = *reinterpret_cast<std::uintptr_t*>(rax);
    rdx += 0x40;
    rax = (std::uintptr_t)(rbp + 0x7E0);
    *reinterpret_cast<std::uintptr_t*>(rsp + 0x20) = rax;
    rcx = FRAME_U64(state, 0x200);
    r9 = FRAME_U64(state, 0x500);
    sub_56c47d0(rcx, rdx, r9, 0);

    // 0xbb9950d..0xbb9957f
    r15 = FRAME_U64(state, 0x218);
    r12 = FRAME_U64(state, 0x210);
    rax = FRAME_U64(state, 0x208);
    FRAME_U64(state, 0xBB0) = rax;
    xmm7 = *reinterpret_cast<__m128i*>(rbp + 0x200);
    rcx = FRAME_U64(state, 0xA70);
    rdx = (std::uintptr_t)&native::gameData<std::uint64_t>(0x12ADF070u);
    sub_76a8a0(rcx, rdx);
    rax = r15 - r12;
    FRAME_U64(state, 0xBB8) = rax;
    rcx = rax;
    rcx >>= 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx *= rax;
    FRAME_U64(state, 0xBA8) = rcx;
    r13 = r12;
    rdi_loop = FRAME_U64(state, 0x9F8);
    FRAME_U64(state, 0xB78) = rsi;

L_0xbb995ac:
    // 0xbb995ac..0xbb995af
    if (r13 == r15) goto L_0xbb9a730;
    rcx = r15 - r13;
    rcx >>= 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx *= rax;
    if (rcx >= 0x200) rcx = 0x200;
    FRAME_U64(state, 0xBC0) = rcx;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi + 0x258);
    FRAME_U64(state, 0x7E0) = rax;
    xmm0 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(rdi_loop - 0x210) = xmm0;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi + 0x268);
    if (rax == 0) {
        rax = 0;
    } else {
        std::atomic<std::int32_t>& ref0 = *reinterpret_cast<std::atomic<std::int32_t>*>(rax + 8);
        ref0.fetch_add(1, std::memory_order_seq_cst);
        rax = *reinterpret_cast<std::uintptr_t*>(rsi + 0x268);
    }
    rcx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x260);
    FRAME_U64(state, 0x7E8) = rcx;
    FRAME_U64(state, 0x7F0) = rax;
    *reinterpret_cast<__m128i*>(rdi_loop - 0x200) = xmm0;
    *reinterpret_cast<std::uintptr_t*>(rdi_loop - 0x1F0) = 0;
    FRAME_U8(state, 0x810) = 1;
    FRAME_U8(state, 0x840) = 0;
    *reinterpret_cast<__m128i*>(rdi_loop - 0x1D0) = xmm0;
    *reinterpret_cast<std::uintptr_t*>(rdi_loop - 0x1C0) = 0;
    if (r15 == r12) goto L_0xbb9ab3c;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (FRAME_U64(state, 0xBA8) >= rax) goto L_0xbbaf68d;
    rax = FRAME_U64(state, 0xBB0);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    r9 = 1;
    rdx = FRAME_U64(state, 0x200);
    r8 = FRAME_U64(state, 0xBB8);
    sub_a78940(rcx, rdx, r9, r8);
    rbx = FRAME_U64(state, 0x210);
    rax = FRAME_U64(state, 0x200);
    rdi = FRAME_U64(state, 0x208);
    rsi = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0xbb9ab00;
    {
        std::atomic<std::int32_t>& ref1 = *reinterpret_cast<std::atomic<std::int32_t>*>(rdi + 8);
        if (ref1.fetch_sub(1, std::memory_order_seq_cst) != 1) goto L_0xbb9ab00;
    }
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    // 0xbb996e3  call qword ptr [0xF99FFA0]
    rax = guard_call(rcx, 0x00, 0);
    {
        std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(rdi + 0xC);
        if (ref2.fetch_sub(1, std::memory_order_seq_cst) != 1) goto L_0xbb9ab00;
    }
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    // 0xbb996f9  call qword ptr [0xF99FFA0]
    rax = guard_call(rcx, 0x08, 0);

L_0xbb9ab00:
    // 0xbb99700..0xbb99735
    rsi += rbx;
    FRAME_U64(state, 0x828) = rsi;
    FRAME_U64(state, 0x830) = rsi;
    r8 = FRAME_U64(state, 0xBB8);
    rbx = rsi + r8;
    FRAME_U64(state, 0x838) = rbx;
    rcx = rsi;
    rdx = r12;
    sub_eec6de0(rcx, rdx);
    FRAME_U64(state, 0x830) = rbx;
    rdi_loop = FRAME_U64(state, 0x9F8);

L_0xbb9973c:
    // 0xbb9973c..0xbb9987d
    rax = r13 - r12;
    rax >>= 3;
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    FRAME_U8(state, 0x840) = 1;
    FRAME_U64(state, 0x848) = rax;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x118);
    *reinterpret_cast<__m128i*>(rbp + 0x858) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x128);
    *reinterpret_cast<__m128i*>(rbp + 0x868) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x138);
    *reinterpret_cast<__m128i*>(rbp + 0x878) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x148);
    *reinterpret_cast<__m128i*>(rbp + 0x888) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x158);
    *reinterpret_cast<__m128i*>(rbp + 0x898) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x168);
    *reinterpret_cast<__m128i*>(rbp + 0x8A8) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x178);
    *reinterpret_cast<__m128i*>(rbp + 0x8B8) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x188);
    *reinterpret_cast<__m128i*>(rbp + 0x8C8) = xmm0;
    rcx = rsi + 0x198;
    rax = *reinterpret_cast<std::uint32_t*>(rcx + 0x10);
    *reinterpret_cast<std::uint32_t*>(rdi_loop - 0x110) = (std::uint32_t)rax;
    xmm0 = *reinterpret_cast<__m128i*>(rcx);
    *reinterpret_cast<__m128i*>(rdi_loop - 0x120) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x1AC);
    *reinterpret_cast<__m128i*>(rbp + 0x8EC) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x1BC);
    *reinterpret_cast<__m128i*>(rbp + 0x8FC) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x1CC);
    *reinterpret_cast<__m128i*>(rbp + 0x90C) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x1DC);
    *reinterpret_cast<__m128i*>(rbp + 0x91C) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x1EC);
    *reinterpret_cast<__m128i*>(rbp + 0x92C) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x1FC);
    *reinterpret_cast<__m128i*>(rbp + 0x93C) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x20C);
    *reinterpret_cast<__m128i*>(rbp + 0x94C) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rsi + 0x21C);
    *reinterpret_cast<__m128i*>(rbp + 0x95C) = xmm0;
    rax = rsi + 0x22C;
    xmm0 = *reinterpret_cast<__m128i*>(rax);
    *reinterpret_cast<__m128i*>(rdi_loop - 0x8C) = xmm0;
    FRAME_U8(state, 0x9F4) = 0;
    if (FRAME_U8(state, 0x1E8) == 1) {
        rax = FRAME_U64(state, 0x170);
        xmm0 = *reinterpret_cast<__m128i*>(rax);
        xmm1 = *reinterpret_cast<__m128i*>(rax + 0x10);
        *reinterpret_cast<__m128i*>(rdi_loop - 0x6C) = xmm1;
        *reinterpret_cast<__m128i*>(rdi_loop - 0x7C) = xmm0;
        FRAME_U8(state, 0x9B0) = 0;
        if (FRAME_U8(state, 0x1A4) == 1) {
            FRAME_U8(state, 0x99C) = FRAME_U8(state, 0x190);
            xmm0 = *reinterpret_cast<__m128i*>(FRAME_U64(state, 0x194));
            *reinterpret_cast<__m128i*>(rbp + 0x9A0) = xmm0;
            FRAME_U8(state, 0x9B0) = 1;
        }
        rax = FRAME_U64(state, 0x170);
        xmm0 = *reinterpret_cast<__m128i*>(rbp + 0x170 + 0x38);
        xmm1 = *reinterpret_cast<__m128i*>(FRAME_U64(state, 0x170) + 0x48);
        xmm2 = *reinterpret_cast<__m128i*>(FRAME_U64(state, 0x170) + 0x58);
        xmm3 = *reinterpret_cast<__m128i*>(FRAME_U64(state, 0x170) + 0x66);
        *reinterpret_cast<__m128i*>(rdi_loop - 0x16) = xmm3;
        *reinterpret_cast<__m128i*>(rdi_loop - 0x24) = xmm2;
        *reinterpret_cast<__m128i*>(rdi_loop - 0x34) = xmm1;
        *reinterpret_cast<__m128i*>(rdi_loop - 0x44) = xmm0;
        FRAME_U8(state, 0x9F4) = 1;
    }
    rax = FRAME_U64(state, 0x848);
    rax += FRAME_U64(state, 0xBC0);
    FRAME_U64(state, 0x850) = rax;
    xmm0 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(rdi_loop + 0x10) = xmm0;
    *reinterpret_cast<__m128i*>(rdi_loop) = xmm0;
    FRAME_U64(state, 0xA18) = 0xF;
    FRAME_U64(state, 0xA20) = 0;
    rsi = FRAME_U64(state, 0xA88);
    rax = FRAME_U64(state, 0xA90);
    r9 = FRAME_U64(state, 0xA78);
    if (rax >= 0x10) {
        r9 = FRAME_U64(state, 0xA78);
    }
    if (rsi <= 0xF) {
        FRAME_U64(state, 0xA10) = rsi;
        rcx = FRAME_U64(state, 0xA00);
        rdx = r9;
        r8 = rsi;
        sub_eec6de0(rcx, rdx);
    } else {
        rcx = FRAME_U64(state, 0xA00);
        rdx = rsi;
        sub_9d6d0(rcx, rdx);
    }
    rax = FRAME_U64(state, 0xA70);
    FRAME_U64(state, 0x9F8) = rax;
    rsi = FRAME_U64(state, 0xB90);
    rax = FRAME_U64(state, 0xB98);
    rbx = FRAME_U64(state, 0xB80);
    if (rax >= 0x10) {
        rbx = FRAME_U64(state, 0xB80);
    }
    FRAME_XMMD(state, 0xB40) = _mm_setzero_pd();
    FRAME_U64(state, 0xB50) = 0;
    FRAME_U64(state, 0xB58) = 0xF;
    if (rsi == 0) goto L_0xbbaf53c;
    FRAME_XMMD(state, 0xAA0) = _mm_setzero_pd();
    if ((std::int64_t)rsi < 0) goto L_0xbbaf67b;
    rsi = r13;
    r13 = r12;
    r12 = r15;
    r15 = 0xF;
    rdi = FRAME_U64(state, 0xAA0);
    if (rsi >= 0x10) {
        rdx = rsi | 0xF;
        if (rdx >= 0x17) r15 = 0x16;
        if (rdx > 0x16) r15 = rdx;
        rcx = (std::uintptr_t)&native::gameData<std::uint64_t>(0x1233E1A8u);
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        if (rdx >= 0xFFF) {
            rdx = r15 + 0x28;
            rax = guard_call(rcx, 0x08, rdx);
            if (rax == 0) goto L_0xbb9bb10;
            rdi = rax;
            rax = rdi;
            rdi += 0x27;
            rdi &= 0xFFFFFFFFFFFFFFE0ULL;
            *reinterpret_cast<std::uintptr_t*>(rdi - 8) = rax;
        } else {
            rdx = r15 + 1;
            rax = guard_call(rcx, 0x08, rdx);
            if (rax == 0) goto L_0xbb9bb1f;
            rdi = rax;
        }
    }
    FRAME_U64(state, 0xAA0) = rdi;
    FRAME_U64(state, 0xAB0) = rsi;
    FRAME_U64(state, 0xAB8) = r15;
    rcx = rdi;
    rdx = rbx;
    r8 = rsi;
    sub_eec6ec0(rcx, rdx, r8);
    *reinterpret_cast<std::uint8_t*>(rdi + rsi) = 0;
    rax = FRAME_U64(state, 0xB58);
    rdi_loop = FRAME_U64(state, 0x9F8);
    rdi = FRAME_U64(state, 0xB30);
    r14 = r12;
    r12 = r13;
    r13 = rsi;
    rsi = FRAME_U64(state, 0xB78);
    if (rax < 0x10) goto L_0xbb9af21;
    rcx = FRAME_U64(state, 0xB40);
    rdx = rax + 1;
    if (rdx >= 0x1000) {
        r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0xbbaf65b;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    }
    sub_e935700();

L_0xbb9af21:;
// Chunk boundary 0xbb9a8ca (exclusive): cross-chunk cold-block targets
// (jumps to code belonging to other chunks). Defined empty so this unit
// compiles standalone.
L_0xbba1f74:;
L_0xbbaf65b:;
L_0xbba64f8:;
L_0xbb98c41:;
L_0xbb99a52:;
L_0xbb9a730:;
L_0xbb9a792:;
L_0xbb9ab3c:;
L_0xbbaf53c:;
L_0xbbaf67b:;
L_0xbbaf68d:;
L_0xbb9bb10:;
L_0xbb9bb1f:;
L_0xbba3382:;
    return;
}

LIFT_FN(sub_bb96320_chunk_c02, "sub_bb96320 chunk 0xbb99201..0xbb9a8ca", 0xbb96320, sub_bb96320_c02_step, nullptr);

} } // namespace native::helpers
