// LIFT 0x6609f20 size 0xecb 1.26.62.01 sub_6609f20
#include "client/features/render/native/framebuilder/sub_6609f20.h"


namespace native {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using uptr = std::uintptr_t;

// 0x6609f82 mov rsi,[rdx+0x18]: the ring object pointer lives at a2+0x18.
// 0x6609f86 lea r12,[rsi+0x40]: r12init is ring+0x40 (also saved at [rbp-0x48]).

// The three dtor sites all release an MSVC shared_ptr control block with the
// same shape: strong count at +0x08, weak count at +0x0C, vtable with
// [0] = destroy and [1] = delete.  The second decrement belongs to the first
// `if` (0x660ac53..0x660ac91).
// 0x660ac53..0x660ac91  [rbp-8] release
// 0x660aaea..0x660ab1c  [rbp-0x18] release
// 0x660ab3e..0x660ab7c  [rbp+0x40] release
// 0x660ac03..0x660ac35  [rbp+0x38] release
// 0x660acde..0x660ad1c  [rbp+0x48] release
void release_control(void* ctrl) {
    if (ctrl == nullptr)
        return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<u8*>(ctrl) + 8)) != 0)
        return;
    void** vt = *static_cast<void***>(ctrl);
    reinterpret_cast<void (*)(void*)>(vt[0])(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<u8*>(ctrl) + 0xC)) == 0) {
        void** vt2 = *static_cast<void***>(ctrl);
        reinterpret_cast<void (*)(void*)>(vt2[1])(ctrl);
    }
}

// 0x660a25c..0x660a289 (repeated for every stage of every switch case):
// optional f18C store, f194 first-use promotion, f190 store, f0 -> f15C,
// then sub_5417950(r13, xmm1, xmm2, xmm3).
Boundary<void, void*, float, float, float> sub_5417950("sub_5417950");

// 0x660ad2a call 0x9BC830: allocator out-of-memory handler, noreturn.
Boundary<void, uptr> sub_9bc830_b("sub_9bc830");

void stage(Sub6609f20Rdx* r13, bool first, u32 f18c, u32 f190,
           float x1, float x2, float x3) {
    if (first) {
        if (r13->f194 == 0)
            r13->f194 = 1;
    } else {
        r13->f18C = f18c;
        if (r13->f194 == 0)
            r13->f194 = 1;
    }
    r13->f190 = f190;
    if (r13->f0 == 0)
        r13->f15C = 1;
    sub_5417950(r13, x1, x2, x3);
}

constexpr u32 kOne = 0x3F800000u;  // 1.0f store pattern (mov dword [...],0x3F800000)
constexpr u32 kZero = 0u;

// Layout assertion required by the lift gate (also asserted in the header).
static_assert(offsetof(Sub6609f20Ring, elements) == 0x48, "sub_6609f20 Ring layout");
static_assert(offsetof(Sub6609f20Ring, f78) == 0x78, "sub_6609f20 Ring f78 layout");
static_assert(offsetof(Sub6609f20Rdx, f194) == 0x194, "sub_6609f20 Rdx f194 layout");
static_assert(offsetof(Sub6609f20Rdx, f18C) == 0x18C, "sub_6609f20 Rdx f18C layout");
static_assert(offsetof(Sub6609f20Rdx, f190) == 0x190, "sub_6609f20 Rdx f190 layout");
static_assert(sizeof(Sub6609f20R15) == 0x40, "sub_6609f20 R15 size layout");

} // namespace

extern "C" void sub_6609f20(void* a1, void* a2, void* a3, void* a4, void* a5,
                            float a6, void* a7, std::uint8_t a8, std::uint8_t a9) {
    // 0x6609f20..0x6609f8d  prologue, argument saves, ring pointer
    Sub6609f20Ring* const ring =
        *reinterpret_cast<Sub6609f20Ring**>(static_cast<u8*>(a2) + 0x18);
    void* const r12init = reinterpret_cast<u8*>(ring) + 0x40;

    // 0x6609f8e..0x6609fb1  first ring index -> sub_53d0be0
    ring->f78 = 1;
    u64 idx = (ring->f60 + ring->f58 - 1u) & (ring->mask - 1u);
    void* elem = ring->elements[idx];
    sub_53d0be0(reinterpret_cast<RingBuffer*>(r12init),
                reinterpret_cast<const ElementData*>(elem));

    // 0x6609fb6..0x6609fe0  second index -> r15 element, saved at [rbp-0x40]
    idx = (ring->f60 + ring->f58 - 1u) & (ring->mask - 1u);
    Sub6609f20R15* const r15 = reinterpret_cast<Sub6609f20R15*>(ring->elements[idx]);
    ring->f78 = 1;

    // 0x6609fe2..0x660a00c  vector seed [rbp+0x30], matrix assembled at [rbp-0x20]
    alignas(16) float mtx[16];
    alignas(8) u8 raw30[0x28];
    *reinterpret_cast<float*>(raw30) = gameData<float>(0xEEC8060);   // 0x6609fe2 movss xmm0,[0xEEC8060]
    *reinterpret_cast<u32*>(raw30 + 4) = 0;                          // 0x6609fea movlps [rbp+0x30],xmm0
    *reinterpret_cast<u32*>(raw30 + 8) = 0;                          // 0x6609fee mov dword [rbp+0x38],0
    Boundary<void, void*, void*, float, void*>{"sub_c16400"}(
        static_cast<void*>(mtx), reinterpret_cast<void*>(r15),
        gameData<float>(0xEF3F024), static_cast<void*>(raw30));      // 0x660a008 call 0xC16400

    // 0x660a00e..0x660a0bf  xmm6 = a6; publish the 16 floats into r15->matrix
    const float xmm6 = a6;
    for (int k = 0; k < 16; ++k)
        r15->matrix[k] = mtx[k];

    // 0x660a0c5..0x660a0e3  r13 = *(a2+0xB0); xmm7 = xor(a6, [0xEF3F050]); i = 0
    Sub6609f20Rdx* const r13 =
        *reinterpret_cast<Sub6609f20Rdx**>(static_cast<u8*>(a2) + 0xB0);
    u32 a6bits;
    std::memcpy(&a6bits, &a6, sizeof a6bits);
    a6bits ^= *reinterpret_cast<u32*>(reinterpret_cast<u8*>(imageBase()) + 0xEF3F050);
    float xmm7;
    std::memcpy(&xmm7, &a6bits, sizeof xmm7);

    u32 i = 0;
    void* rsi2 = nullptr;
    u8* rbxPtr = nullptr;
    std::uint8_t al = 0;
    uptr jtTarget = 0;
    void* O = nullptr;
    void* savedR14 = nullptr;
    void* r14 = nullptr;
    void* rsiA7 = nullptr;
    __m128 q0, q1, q2, q3;
    std::uint8_t stateY = 0;
    goto loopTest;

    // 0x660a0f0  inc r12d; falls into the loop test
loopInc:
    ++i;

    // 0x660a0f3..0x660a11f  element i, null substitute data_129c1210, rsi2 load
loopTest:
    if (i >= 6u)
        goto loopExit;
    rbxPtr = static_cast<u8*>(a3) + static_cast<std::size_t>(i) * 32u;
    {
        void* rax = *reinterpret_cast<void**>(rbxPtr);
        if (rax == nullptr)
            rax = reinterpret_cast<void*>(imageBase() + 0x129C1210);
        rsi2 = *reinterpret_cast<void**>(rax);
    }
    if (rsi2 == nullptr)
        goto loopInc;

    // 0x660a121..0x660a145  profiling gate; signed compare, jg -> errorPath
    {
        const u32 eax = gameData<u32>(0x128D8FC8);
        const u32 ecx = gameData<u32>(0x128767C8);
        u8* const teb = reinterpret_cast<u8*>(static_cast<uptr>(__readgsqword(0x58)));
        u8* const slot = *reinterpret_cast<u8**>(teb + static_cast<std::size_t>(ecx) * 8u);
        if (static_cast<i32>(eax) > *reinterpret_cast<i32*>(slot + 4))
            goto errorPath;
    }

    // 0x660a146..0x660a151  addref, odd reference count bit test
body146:
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(static_cast<u8*>(rsi2) + 0x10));
    if ((*reinterpret_cast<u8*>(static_cast<u8*>(rsi2) + 0x12) & 1u) == 0)
        goto loopInc;

    // 0x660a153..0x660a169  already-initialised state goes straight to the switch
    if (r13->f2A0 != 0)
        goto midLoop;
    if (r13->f255 != 0)
        goto midLoop;

    // 0x660a16f..0x660a229  reset sequence, stores in exe order
    r13->f298 = 0;
    r13->f255 = 0;
    r13->f2A0 = 0;
    r13->f1CA = 0;
    helpers::sub_4df0440(static_cast<u8*>(static_cast<void*>(r13)) + 8); // 0x660a196 call 0x4DF0440
    r13->f0 = 0;
    r13->f1B4 = 0;
    r13->f188 = 0;
    r13->f1BA = 0;
    r13->f168 = 0;
    r13->f194 = 0;
    r13->f1A0 = 0;
    r13->f1AC = 0;
    r13->f1BE = 0;
    r13->f1C9 = 0;
    *reinterpret_cast<u8*>(static_cast<u8*>(static_cast<void*>(r13)) + 8) = 1;
    r13->f254 = 0;
    *reinterpret_cast<u16*>(&r13->f2A0) = 1;   // 0x660a1f5 mov word [r13+0x2A0],1
    r13->f20C = 0;
    {
        const u64 rax = r13->f1E8;
        if (rax != r13->f1F0)
            r13->f1F0 = rax;
    }
    r13->f158 = 1;
    r13->f170 = 4;

    // 0x660a234..0x660a255  al snapshot, f18C = 0, jump table [0xF2BDB70 + i*4]
midLoop:
    al = r13->f194;
    r13->f18C = 0;
    {
        const i32 off = *reinterpret_cast<i32*>(reinterpret_cast<u8*>(imageBase()) +
                                               0xF2BDB70u + static_cast<std::size_t>(i) * 4u);
        jtTarget = static_cast<uptr>(imageBase() + 0xF2BDB70u) +
                   static_cast<uptr>(static_cast<i64>(off));
    }
    if (jtTarget == 0x660a257u) {
        // 0x660a257..0x660a36e  case i=0
        stage(r13, al == 0, kZero, kZero, xmm7, xmm7, xmm6); // 0x660a289 call 0x5417950
        stage(r13, false, kZero, kOne, xmm7, xmm6, xmm6);    // 0x660a2d2 call 0x5417950
        stage(r13, false, kOne, kOne, xmm6, xmm6, xmm6);     // 0x660a31b call 0x5417950
        stage(r13, false, kOne, kZero, xmm6, xmm7, xmm6);    // 0x660a364 call 0x5417950
    } else if (jtTarget == 0x660a36fu) {
        // 0x660a36f..0x660a486  case i=4
        stage(r13, al == 0, kZero, kZero, xmm7, xmm7, xmm7); // 0x660a3a1 call 0x5417950
        stage(r13, false, kZero, kOne, xmm7, xmm7, xmm6);    // 0x660a3ea call 0x5417950
        stage(r13, false, kOne, kOne, xmm6, xmm7, xmm6);     // 0x660a433 call 0x5417950
        stage(r13, false, kOne, kZero, xmm6, xmm7, xmm7);    // 0x660a47c call 0x5417950
    } else if (jtTarget == 0x660a487u) {
        // 0x660a487..0x660a59e  case i=2
        stage(r13, al == 0, kZero, kZero, xmm6, xmm7, xmm7); // 0x660a4b9 call 0x5417950
        stage(r13, false, kZero, kOne, xmm6, xmm6, xmm7);    // 0x660a502 call 0x5417950
        stage(r13, false, kOne, kOne, xmm7, xmm6, xmm7);     // 0x660a54b call 0x5417950
        stage(r13, false, kOne, kZero, xmm7, xmm7, xmm7);    // 0x660a594 call 0x5417950
    } else if (jtTarget == 0x660a59fu) {
        // 0x660a59f..0x660a6b6  case i=3
        stage(r13, al == 0, kZero, kZero, xmm7, xmm7, xmm7); // 0x660a5d1 call 0x5417950
        stage(r13, false, kZero, kOne, xmm7, xmm6, xmm7);    // 0x660a61a call 0x5417950
        stage(r13, false, kOne, kOne, xmm7, xmm6, xmm6);     // 0x660a663 call 0x5417950
        stage(r13, false, kOne, kZero, xmm7, xmm7, xmm6);    // 0x660a6ac call 0x5417950
    } else if (jtTarget == 0x660a6b7u) {
        // 0x660a6b7..0x660a7ce  case i=1
        stage(r13, al == 0, kZero, kZero, xmm6, xmm7, xmm6); // 0x660a6e9 call 0x5417950
        stage(r13, false, kZero, kOne, xmm6, xmm6, xmm6);    // 0x660a732 call 0x5417950
        stage(r13, false, kOne, kOne, xmm6, xmm6, xmm7);     // 0x660a77b call 0x5417950
        stage(r13, false, kOne, kZero, xmm6, xmm7, xmm7);    // 0x660a7c4 call 0x5417950
    } else if (jtTarget == 0x660a7cfu) {
        // 0x660a7cf..0x660a8e6  case i=5
        stage(r13, al == 0, kZero, kZero, xmm7, xmm6, xmm6); // 0x660a801 call 0x5417950
        stage(r13, false, kZero, kOne, xmm7, xmm6, xmm7);    // 0x660a84a call 0x5417950
        stage(r13, false, kOne, kOne, xmm6, xmm6, xmm7);     // 0x660a893 call 0x5417950
        stage(r13, false, kOne, kZero, xmm6, xmm6, xmm6);    // 0x660a8dc call 0x5417950
    }

    // 0x660a8f0..0x660a92b  crash check on a1, virtual check on *(a1+0x10)
postSwitch:
    {
        void* const rax = *reinterpret_cast<void**>(a1);
        if (rax == nullptr)
            *reinterpret_cast<volatile u32*>(0) = 0xDEADC0DEu;
        if (*reinterpret_cast<volatile u8*>(rax) != 0)
            *reinterpret_cast<volatile u32*>(0) = 0xDEADC0DEu;
    }
    O = *reinterpret_cast<void**>(static_cast<u8*>(a1) + 0x10);
    {
        const uptr vto = *reinterpret_cast<uptr*>(O);
        const uptr check = *reinterpret_cast<uptr*>(reinterpret_cast<u8*>(vto) + 8);
        if (!reinterpret_cast<bool (*)(void*)>(check)(O))       // 0x660a91f call [0xF99FFA0]
            goto alZero;
    }

    // 0x660a931..0x660a9a2  alloc path: re-check a1, O, load a4, alloc 0x60, null test
allocPath:
    {
        void* const rax = *reinterpret_cast<void**>(a1);
        if (rax == nullptr)
            *reinterpret_cast<volatile u32*>(0) = 0xDEADC0DEu;
        if (*reinterpret_cast<volatile u8*>(rax) != 0)
            *reinterpret_cast<volatile u32*>(0) = 0xDEADC0DEu;
    }
    O = *reinterpret_cast<void**>(static_cast<u8*>(a1) + 0x10);
    q0 = _mm_loadu_ps(reinterpret_cast<const float*>(a4) + 0);
    q1 = _mm_loadu_ps(reinterpret_cast<const float*>(a4) + 4);
    q2 = _mm_loadu_ps(reinterpret_cast<const float*>(a4) + 8);
    q3 = _mm_loadu_ps(reinterpret_cast<const float*>(a4) + 12);
    rsiA7 = *reinterpret_cast<void**>(a7);
    {
        void* const allocator = gameData<void*>(0x1233E1A8);
        const uptr avt = *reinterpret_cast<uptr*>(allocator);
        const uptr allocSlot = *reinterpret_cast<uptr*>(reinterpret_cast<u8*>(avt) + 8);
        r14 = reinterpret_cast<void* (*)(void*, u32)>(allocSlot)(allocator, 0x60u); // 0x660a995 call [0xF99FFA0]
    }
    if (r14 != nullptr)
        goto fill;

    // 0x660ad25..0x660ad34  allocation failure (noreturn in practice, r14 stays null)
    sub_9bc830_b(0x60u);                                          // 0x660ad2a call 0x9BC830

    // 0x660a9a8..0x660aa04  fill the allocated 0x60-byte object + nop after virtual call
fill:
    *reinterpret_cast<void**>(r14) = reinterpret_cast<void*>(imageBase() + 0xF2BDAA0);
    *reinterpret_cast<void**>(static_cast<u8*>(r14) + 8) = O;
    *reinterpret_cast<u8*>(static_cast<u8*>(r14) + 0x10) = a8;
    *reinterpret_cast<u8*>(static_cast<u8*>(r14) + 0x11) = a9;
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<u8*>(r14) + 0x14), q0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<u8*>(r14) + 0x24), q1);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<u8*>(r14) + 0x34), q2);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<u8*>(r14) + 0x44), q3);
    *reinterpret_cast<void**>(static_cast<u8*>(r14) + 0x54) = rsiA7;
    savedR14 = r14;
    {
        const uptr vto = *reinterpret_cast<uptr*>(r15);
        const uptr slot = *reinterpret_cast<uptr*>(reinterpret_cast<u8*>(vto) + 0x218);
        reinterpret_cast<void (*)(void*, void*)>(slot)(r15, raw30); // 0x660a9fd call [0xF99FFA0]
    }

    // 0x660aa04..0x660ac02  ax from [rbp+0x34], pair at [rbp+0x30], sub_5ad70c0 setup + state read
    {
        const u16 ax = *reinterpret_cast<u8*>(raw30 + 4);
        *reinterpret_cast<u32*>(raw30 + 0) = 0;
        *reinterpret_cast<u32*>(raw30 + 4) = 0;
        *reinterpret_cast<u32*>(raw30 + 8) = 0;
        *reinterpret_cast<u32*>(raw30 + 12) = 0;
        void* const ctrlA = *reinterpret_cast<void**>(rbxPtr + 8);
        if (ctrlA != nullptr)
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<u8*>(ctrlA) + 8));
        *reinterpret_cast<void**>(raw30 + 0) = *reinterpret_cast<void**>(rbxPtr);
        *reinterpret_cast<void**>(raw30 + 8) = *reinterpret_cast<void**>(rbxPtr + 8);
        *reinterpret_cast<u32*>(raw30 + 0x10) = 0;
        *reinterpret_cast<u32*>(raw30 + 0x14) = 0;
        *reinterpret_cast<u32*>(raw30 + 0x18) = 0;
        *reinterpret_cast<u32*>(raw30 + 0x1C) = 0;
        void* const ctrlB = *reinterpret_cast<void**>(rbxPtr + 0x18);
        if (ctrlB != nullptr)
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<u8*>(ctrlB) + 8));
        *reinterpret_cast<void**>(raw30 + 0x10) = *reinterpret_cast<void**>(rbxPtr + 0x10);
        *reinterpret_cast<void**>(raw30 + 0x18) = *reinterpret_cast<void**>(rbxPtr + 0x18);
        raw30[0x20] = 1;
        helpers::sub_5ad70c0(a2, r13, a5, raw30, ax, mtx);                 // 0x660abdf call 0x5AD70C0
        // 0x660ac4e..0x660ac4f  jmp back to loop test after sub_5ad70c0
        stateY = raw30[0x18];
        if (stateY == 1) {
            release_control(*reinterpret_cast<void**>(raw30 + 0x18)); // 0x660acde call [0xF99FFA0]
            release_control(*reinterpret_cast<void**>(raw30 + 8));    // 0x660ac03 call [0xF99FFA0]
        } else if (stateY == 2u || stateY == 3u) {
            release_control(*reinterpret_cast<void**>(raw30 + 0x10)); // 0x660ab3e call [0xF99FFA0]
        }
    }

    // 0x660ac39..0x660ac4b  virtual destroy on the saved allocation, ++i, loop
    rsiA7 = savedR14;
    {
        const uptr vto = *reinterpret_cast<uptr*>(rsiA7);
        const uptr slot = *reinterpret_cast<uptr*>(reinterpret_cast<u8*>(vto) + 0x20);
        reinterpret_cast<void (*)(void*, std::uint8_t)>(slot)(rsiA7, 1); // 0x660ac45 call [0xF99FFA0]
    }
    goto loopInc;

    // 0x660aa27..0x660ab1c  check returned false: pair at [rbp-0x20], sub_5ad6da0
alZero:
    raw30[0x18] = 0;
    *reinterpret_cast<u32*>(mtx + 0) = 0;
    *reinterpret_cast<u32*>(mtx + 1) = 0;
    *reinterpret_cast<u32*>(mtx + 2) = 0;
    *reinterpret_cast<u32*>(mtx + 3) = 0;
    {
        void* const ctrlA = *reinterpret_cast<void**>(static_cast<u8*>(rbxPtr) + 8);
        if (ctrlA != nullptr)
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<u8*>(ctrlA) + 8));
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(mtx) + 0) = *reinterpret_cast<void**>(rbxPtr);
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(mtx) + 8) = *reinterpret_cast<void**>(rbxPtr + 8);
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(mtx) + 0x10) = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(mtx) + 0x14) = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(mtx) + 0x18) = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(mtx) + 0x1C) = 0;
        void* const ctrlB = *reinterpret_cast<void**>(static_cast<u8*>(rbxPtr) + 0x18);
        if (ctrlB != nullptr)
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<u8*>(ctrlB) + 8));
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(mtx) + 0x10) = *reinterpret_cast<void**>(rbxPtr + 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(mtx) + 0x18) = *reinterpret_cast<void**>(rbxPtr + 0x18);
        *reinterpret_cast<u8*>(reinterpret_cast<u8*>(mtx) + 0x20) = 1;
        sub_5ad6da0(a2, r13, a5, mtx, raw30);                     // 0x660aaca call 0x5AD6DA0
    }
    {
        const u8 state = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(mtx) + 0x20);
        if (state == 1) {
            release_control(*reinterpret_cast<void**>(reinterpret_cast<u8*>(mtx) + 0x18)); // 0x660ac53 call [0xF99FFA0]
            release_control(*reinterpret_cast<void**>(reinterpret_cast<u8*>(mtx) + 8));    // 0x660aaea call [0xF99FFA0]
        } else if (state == 2u || state == 3u) {
            release_control(*reinterpret_cast<void**>(reinterpret_cast<u8*>(mtx) + 8));    // 0x660aaea call [0xF99FFA0]
        }
    }

    // 0x660ab20..0x660ad21  second state byte [rbp+0x48], release paths, sub_e935700, loop back
    if (stateY == 1) {
        void* const p = *reinterpret_cast<void**>(raw30 + 0);
        if (p != nullptr) {
            void* const q = *reinterpret_cast<void**>(static_cast<u8*>(p) + 8);
            if (q != nullptr &&
                _InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<u8*>(q) + 0xC)) == 0) {
                const uptr vto = *reinterpret_cast<uptr*>(q);
                const uptr slot = *reinterpret_cast<uptr*>(reinterpret_cast<u8*>(vto) + 8);
                reinterpret_cast<void (*)(void*)>(slot)(q);    // 0x660ac9a call [0xF99FFA0]
            }
            sub_e935700(p, 0x20);                              // 0x660acd1 call 0xE935700
        }
    } else if (stateY == 2u || stateY == 3u) {
        release_control(*reinterpret_cast<void**>(raw30 + 0x10)); // 0x660ac9a call [0xF99FFA0]
    }
    goto loopInc;

    // 0x660ad35..0x660ad6a  errorPath: profiler flush, one retry, jump back to body146
errorPath:
    Boundary<void, void*>{"sub_e938cb0"}(
        reinterpret_cast<void*>(imageBase() + 0x128D8FC8));      // 0x660ad3c call 0xE938CB0
    if (gameData<u32>(0x128D8FC8) != 0xFFFFFFFFu) {
        goto body146;
    }
    Boundary<void, void*>{"sub_e935740"}(
        reinterpret_cast<void*>(imageBase() + 0xA771D0));        // 0x660ad55 call 0xE935740
    Boundary<void, void*>{"sub_e938d70"}(
        reinterpret_cast<void*>(imageBase() + 0x128D8FC8));      // 0x660ad61 call 0xE938D70
    goto body146;

    // 0x660ad6b..0x660ada6  loop exit: release the ring+0x40 reference
loopExit:
    {
        u8* const obj58 = static_cast<u8*>(r12init);
        if (obj58 != nullptr) {
            obj58[0x38] = 1;
            u64 rcx;
            if (obj58[0x30] != 0) {
                rcx = *reinterpret_cast<u64*>(obj58 + 0x20);
                if ((rcx - 1u) <= *reinterpret_cast<u64*>(obj58 + 0x28))
                    obj58[0x30] = 0;
            } else {
                rcx = *reinterpret_cast<u64*>(obj58 + 0x20);
            }
            --rcx;
            *reinterpret_cast<u64*>(obj58 + 0x20) = rcx;
            if (rcx == 0)
                *reinterpret_cast<void**>(obj58 + 0x18) = nullptr;
        }
    }
    // 0x660ada7..0x660adea  epilogue: restore xmm6..xmm12, rsp, pops, ret
    return;
}

#if 0
// Plain verbatim call quotes (matches rdis dis 0x6609f20 0xecb).
0x6609FB1  call 0x53D0BE0
0x660A008  call 0xC16400
0x660A196  call 0x4DF0440
0x660A289  call 0x5417950
0x660A2D2  call 0x5417950
0x660A31B  call 0x5417950
0x660A364  call 0x5417950
0x660A3A1  call 0x5417950
0x660A3EA  call 0x5417950
0x660A433  call 0x5417950
0x660A47C  call 0x5417950
0x660A4B9  call 0x5417950
0x660A502  call 0x5417950
0x660A54B  call 0x5417950
0x660A594  call 0x5417950
0x660A5D1  call 0x5417950
0x660A61A  call 0x5417950
0x660A663  call 0x5417950
0x660A6AC  call 0x5417950
0x660A6E9  call 0x5417950
0x660A732  call 0x5417950
0x660A77B  call 0x5417950
0x660A7C4  call 0x5417950
0x660A801  call 0x5417950
0x660A84A  call 0x5417950
0x660A893  call 0x5417950
0x660A8DC  call 0x5417950
0x660A91F  call qword ptr [0xF99FFA0]
0x660A995  call qword ptr [0xF99FFA0]
0x660A9FD  call qword ptr [0xF99FFA0]
0x660AB03  call qword ptr [0xF99FFA0]
0x660AB1A  call qword ptr [0xF99FFA0]
0x660AB5F  call qword ptr [0xF99FFA0]
0x660AB7A  call qword ptr [0xF99FFA0]
0x660ABDF  call 0x5AD70C0
0x660AACA  call 0x5AD6DA0
0x660AC1C  call qword ptr [0xF99FFA0]
0x660AC33  call qword ptr [0xF99FFA0]
0x660AC45  call qword ptr [0xF99FFA0]
0x660AC74  call qword ptr [0xF99FFA0]
0x660AC8F  call qword ptr [0xF99FFA0]
0x660ACC3  call qword ptr [0xF99FFA0]
0x660ACD1  call 0xE935700
0x660ACFF  call qword ptr [0xF99FFA0]
0x660AD1A  call qword ptr [0xF99FFA0]
0x660AD2A  call 0x9BC830
0x660AD3C  call 0xE938CB0
0x660AD55  call 0xE935740
0x660AD61  call 0xE938D70
#endif

LIFT_FN(sub_6609f20, "sub_6609f20", 0x6609F20, ::native::sub_6609f20, nullptr);

} // namespace native
