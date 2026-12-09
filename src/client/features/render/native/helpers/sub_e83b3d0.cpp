// LIFT 0xe83b3d0 size 0x3d0 1.26.62.01 sub_e83b3d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83b3d0.h"

#include <cstdint>
#include <cstddef>
#include <emmintrin.h>
#include <atomic>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e83b3d0, "sub_e83b3d0", 0xe83b3d0, sub_e83b3d0, nullptr);

// Verbatim call instructions from the disassembly of [0xe83b3d0, 0xe83b7a0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe83b408  call 0xE83B8C0
0xe83b456  call 0xE943178
0xe83b46a  call 0xE83B9F0
0xe83b4a5  call 0xE94319C
0xe83b4ad  call 0xE943170
0xe83b4be  call 0xE83B9F0
0xe83b556  call 0xE837CA0
0xe83b56e  call 0xE83B8C0
0xe83b5f3  call qword ptr [0xF99FFA0]
0xe83b609  call qword ptr [0xF99FFA0]
0xe83b613  call 0xE94319C
0xe83b660  call qword ptr [0xF99FFA0]
0xe83b67a  call qword ptr [0xF99FFA0]
0xe83b6e2  call qword ptr [0xF99FFA0]
0xe83b6f8  call qword ptr [0xF99FFA0]
0xe83b716  call qword ptr [0xF99FFA0]
0xe83b72c  call qword ptr [0xF99FFA0]
0xe83b750  call qword ptr [0xF99FFA0]
0xe83b766  call qword ptr [0xF99FFA0]
0xe83b770  call 0xE943194
0xe83b78d  call 0x1A2800
0xe83b793  call 0x1A2800
0xe83b799  call 0x1A2800
#endif

// callee not in the lifted set: the testing DLL forwards this symbol to the game.
extern "C" void sub_e943178(void* lock);

extern "C" void* sub_e83b3d0(void* self, void* out, std::size_t size, std::uint8_t alignOrFlags) {
    (void)alignOrFlags;

    RingAllocator* ring = static_cast<RingAllocator*>(self);
    OutDesc local{};   // rbp-0x18, status at rbp+0x18
    OutDesc slow28{};  // rbp-0x28, status at rbp+0x08
    OutDesc slow60{};  // rbp-0x60, status at rbp-0x30
    void* rsi = out;
    const std::uint64_t rdi = static_cast<std::uint64_t>(size);
    void* rdi2 = nullptr;
    void* outOwner = nullptr;
    std::uint8_t al = 0;
    std::uint64_t r8val = 0;
    void* raxb = nullptr;
    void* r11 = nullptr;
    void* rdx = nullptr;
    void* r9 = nullptr;

    // 0xe83b3d0..0xe83b3ff
    {
        std::atomic<std::int64_t>& activeRefs = *reinterpret_cast<std::atomic<std::int64_t>*>(&ring->activeRefs);
        activeRefs.fetch_add(1, std::memory_order_relaxed);
    }
    void* currentBlock = ring->currentBlock;
    if (!currentBlock) goto loc_e83b44e;

    // 0xe83b401..0xe83b413
loc_e83b401:
    helpers::sub_e83b8c0(currentBlock, &local, reinterpret_cast<void*>(rdi));
    if (local.status != 1) goto loc_e83b44e;

    // 0xe83b413..0xe83b424
    {
        std::uint64_t delta = local.f20 + local.f18;
        std::atomic<std::int64_t>& counter = *reinterpret_cast<std::atomic<std::int64_t>*>(&ring->counter18);
        counter.fetch_add(static_cast<std::int64_t>(delta), std::memory_order_relaxed);
    }
    if (local.status == 0) goto loc_e83b789;

    // 0xe83b42a..0xe83b449
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi), _mm_setzero_si128());
    if (!local.owner) goto loc_e83b61d;
loc_e83b43d:
    {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(local.owner) + 0x8);
        ref.fetch_add(1, std::memory_order_relaxed);
    }
    rdi2 = local.owner;
    al = local.status;
    goto loc_e83b621;

    // 0xe83b44e..0xe83b470
loc_e83b44e:
    sub_e943178(ring->lock60);
    helpers::sub_e83b9f0(self, &local, reinterpret_cast<void*>(rdi));
    if (local.status != 1) goto loc_e83b49e;

    // 0xe83b476..0xe83b499
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi), _mm_setzero_si128());
    if (!local.owner) goto loc_e83b5b8;
loc_e83b48d:
    {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(local.owner) + 0x8);
        ref.fetch_add(1, std::memory_order_relaxed);
    }
    rdi2 = local.owner;
    al = local.status;
    goto loc_e83b5bc;

    // 0xe83b49e..0xe83b4c4
loc_e83b49e:
    helpers::sub_e94319c(ring->lock60);
    helpers::sub_e943170(ring->lock60);
    helpers::sub_e83b9f0(self, &local, reinterpret_cast<void*>(rdi));
    if (local.status != 1) goto loc_e83b4ee;

    // 0xe83b4ca..0xe83b4e9
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi), _mm_setzero_si128());
    if (!local.owner) goto loc_e83b685;
loc_e83b4e1:
    {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(local.owner) + 0x8);
        ref.fetch_add(1, std::memory_order_relaxed);
    }
    outOwner = local.owner;
    goto loc_e83b687;

    // 0xe83b4ee..0xe83b508
loc_e83b4ee:
    r8val = ring->blockSize;
    raxb = ring->pool;
    r11 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(raxb) + 0x8);
loc_e83b500:
    r8val += r8val;
    if (r8val < rdi) goto loc_e83b500;

    // 0xe83b508..0xe83b520
loc_e83b508:
    if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(r11) + 0x19) != 0) goto loc_e83b53e;
    rdx = raxb;
loc_e83b512:
    rdx = raxb;
    r9 = r11;

    // 0xe83b520..0xe83b53e
loc_e83b520:
    for (;;) {
        std::uint32_t r10d = 0;
        std::uint64_t key = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(r9) + 0x20);
        if (key < r8val) r10d = 1;
        if (key >= r8val) rdx = r9;
        r10d <<= 4;
        r9 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r9) + static_cast<std::size_t>(r10d));
        if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(r9) + 0x19) == 0) continue;
        break;
    }

    // 0xe83b53e..0xe83b54f
loc_e83b53e:
    if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(rdx) + 0x19) != 0) goto loc_e83b54f;
    if (rdx == raxb) goto loc_e83b54f;
loc_e83b549:
    if (r8val >= *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(rdx) + 0x20)) goto loc_e83b500;

    // 0xe83b54f..0xe83b5a7
loc_e83b54f:
    helpers::sub_e837ca0(self, &slow28, reinterpret_cast<void*>(r8val));
    {
        void* newBlock = slow28.ptr;
        ring->currentBlock = newBlock;
        helpers::sub_e83b8c0(newBlock, &slow60, reinterpret_cast<void*>(rdi));
    }
    if (slow60.status == 0) goto loc_e83b793;
    {
        std::uint64_t delta = slow60.f20 + slow60.f18;
        std::atomic<std::int64_t>& counter = *reinterpret_cast<std::atomic<std::int64_t>*>(&ring->counter18);
        counter.fetch_add(static_cast<std::int64_t>(delta), std::memory_order_relaxed);
    }
    if (slow60.status == 0) goto loc_e83b799;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi), _mm_setzero_si128());
    if (!slow60.owner) goto loc_e83b6a7;
loc_e83b5a7:
    {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(slow60.owner) + 0x8);
        ref.fetch_add(1, std::memory_order_relaxed);
    }
    rdi2 = slow60.owner;
    al = slow60.status;
    goto loc_e83b6ab;

    // 0xe83b5b8..0xe83b5bc
loc_e83b5b8:
    al = 1;
    rdi2 = nullptr;

    // 0xe83b5bc..0xe83b60f
loc_e83b5bc:
    *reinterpret_cast<void**>(rsi) = local.ptr;
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rsi) + 0x8) = rdi2;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x10),
                     _mm_set_epi64x(static_cast<std::int64_t>(local.f18), static_cast<std::int64_t>(local.f10)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x20),
                     _mm_set_epi64x(static_cast<std::int64_t>(local.f28), static_cast<std::int64_t>(local.f20)));
    if (rdi2 != nullptr && al == 1) {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(rdi2) + 0x8);
        if (ref.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            void** vtbl = *reinterpret_cast<void***>(rdi2);
            reinterpret_cast<void (*)(void*)>(vtbl[0])(rdi2);
            std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(rdi2) + 0xC);
            if (ref2.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                void** vtbl2 = *reinterpret_cast<void***>(rdi2);
                reinterpret_cast<void (*)(void*)>(vtbl2[1])(rdi2);
            }
        }
    }

    // 0xe83b60f..0xe83b61d
loc_e83b60f:
    helpers::sub_e94319c(ring->lock60);
    goto loc_e83b775;

    // 0xe83b61d..0xe83b621
loc_e83b61d:
    al = 1;
    rdi2 = nullptr;

    // 0xe83b621..0xe83b685
loc_e83b621:
    *reinterpret_cast<void**>(rsi) = local.ptr;
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rsi) + 0x8) = rdi2;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x10),
                     _mm_set_epi64x(static_cast<std::int64_t>(local.f18), static_cast<std::int64_t>(local.f10)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x20),
                     _mm_set_epi64x(static_cast<std::int64_t>(local.f28), static_cast<std::int64_t>(local.f20)));
    if (rdi2 != nullptr && al == 1) {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(rdi2) + 0x8);
        if (ref.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            void** vtbl = *reinterpret_cast<void***>(rdi2);
            reinterpret_cast<void (*)(void*)>(vtbl[0])(rdi2);
            std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(rdi2) + 0xC);
            if (ref2.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                void** vtbl2 = *reinterpret_cast<void***>(rdi2);
                reinterpret_cast<void (*)(void*)>(vtbl2[1])(rdi2);
            }
        }
    }
    goto loc_e83b775;

    // 0xe83b685..0xe83b687
loc_e83b685:
    outOwner = nullptr;

    // 0xe83b687..0xe83b6a7
loc_e83b687:
    *reinterpret_cast<void**>(rsi) = local.ptr;
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rsi) + 0x8) = outOwner;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x10),
                     _mm_set_epi64x(static_cast<std::int64_t>(local.f18), static_cast<std::int64_t>(local.f10)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x20),
                     _mm_set_epi64x(static_cast<std::int64_t>(local.f28), static_cast<std::int64_t>(local.f20)));
    goto loc_e83b732;

    // 0xe83b6a7..0xe83b6ab
loc_e83b6a7:
    al = 1;
    rdi2 = nullptr;

    // 0xe83b6ab..0xe83b6fe
loc_e83b6ab:
    *reinterpret_cast<void**>(rsi) = slow60.ptr;
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rsi) + 0x8) = rdi2;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x10),
                     _mm_set_epi64x(static_cast<std::int64_t>(slow60.f18), static_cast<std::int64_t>(slow60.f10)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(rsi) + 0x20),
                     _mm_set_epi64x(static_cast<std::int64_t>(slow60.f28), static_cast<std::int64_t>(slow60.f20)));
    if (rdi2 != nullptr && al == 1) {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(rdi2) + 0x8);
        if (ref.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            void** vtbl = *reinterpret_cast<void***>(rdi2);
            reinterpret_cast<void (*)(void*)>(vtbl[0])(rdi2);
            std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(rdi2) + 0xC);
            if (ref2.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                void** vtbl2 = *reinterpret_cast<void***>(rdi2);
                reinterpret_cast<void (*)(void*)>(vtbl2[1])(rdi2);
            }
        }
    }

    // 0xe83b6fe..0xe83b732
loc_e83b6fe:
    rdi2 = slow28.owner;
    if (!rdi2) goto loc_e83b732;
    {
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(rdi2) + 0x8);
        if (ref.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            void** vtbl = *reinterpret_cast<void***>(rdi2);
            reinterpret_cast<void (*)(void*)>(vtbl[0])(rdi2);
            std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(rdi2) + 0xC);
            if (ref2.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                void** vtbl2 = *reinterpret_cast<void***>(rdi2);
                reinterpret_cast<void (*)(void*)>(vtbl2[1])(rdi2);
            }
        }
    }

    // 0xe83b732..0xe83b76c
loc_e83b732:
    if (local.status != 1) goto loc_e83b76c;
    if (!local.owner) goto loc_e83b76c;
    {
        rdi2 = local.owner;
        std::atomic<std::int32_t>& ref = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(rdi2) + 0x8);
        if (ref.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            void** vtbl = *reinterpret_cast<void***>(rdi2);
            reinterpret_cast<void (*)(void*)>(vtbl[0])(rdi2);
            std::atomic<std::int32_t>& ref2 = *reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(rdi2) + 0xC);
            if (ref2.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                void** vtbl2 = *reinterpret_cast<void***>(rdi2);
                reinterpret_cast<void (*)(void*)>(vtbl2[1])(rdi2);
            }
        }
    }

    // 0xe83b76c..0xe83b775
loc_e83b76c:
    helpers::sub_e943194(ring->lock60);
    goto loc_e83b775;

    // 0xe83b775..0xe83b789
loc_e83b775:
    {
        std::atomic<std::int64_t>& activeRefs = *reinterpret_cast<std::atomic<std::int64_t>*>(&ring->activeRefs);
        activeRefs.fetch_sub(1, std::memory_order_relaxed);
    }
    return rsi;

    // 0xe83b789..0xe83b793
loc_e83b789:
    g_boundary_1a2800();
    __assume(0);

    // 0xe83b793..0xe83b799
loc_e83b793:
    g_boundary_1a2800();
    __assume(0);

    // 0xe83b799..0xe83b7a0
loc_e83b799:
    g_boundary_1a2800();
    __assume(0);
}

static_assert(offsetof(OutDesc, status) == 0x30, "sub_e83b3d0 output status offset");

} // namespace native::helpers
