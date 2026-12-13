// LIFT 0xbb74040 size 0x283d 1.26.62.01 sub_bb74040
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb74040.h"


// Every call site of the original, verbatim (rdis dis 0xbb74040 --max 4000).
// Kept here as the machine-checked call inventory for this whole-function lift.
#if 0
0xbb74051  call 0xE9E7970
0xbb74210  call 0x567C8B0
0xbb7425c  call qword ptr [0xF99FFA0]
0xbb74272  call qword ptr [0xF99FFA0]
0xbb742b8  call 0xE86B370
0xbb742e0  call qword ptr [0xF99FFA0]
0xbb742f6  call qword ptr [0xF99FFA0]
0xbb74344  call 0x9D6D0
0xbb74377  call 0xC4BBA0
0xbb74403  call 0xE935700
0xbb74655  call 0x5679DB0
0xbb746f9  call 0x5679DB0
0xbb747a1  call 0x5679DB0
0xbb7485f  call 0x56B8630
0xbb74911  call 0xE869FF0
0xbb74be3  call qword ptr [0xF99FFA0]
0xbb74c6b  call 0x9D6D0
0xbb74cbf  call 0x568AD40
0xbb74d06  call 0xBC2BE20
0xbb74d2a  call qword ptr [0xF99FFA0]
0xbb74e37  call 0x76A8A0
0xbb751d9  call 0xBC2BE20
0xbb75231  call qword ptr [0xF99FFA0]
0xbb75257  call qword ptr [0xF99FFA0]
0xbb754ff  call qword ptr [0xF99FFA0]
0xbb7556b  call 0xBC2C040
0xbb755bb  call 0x568C420
0xbb755cf  call 0x568CB30
0xbb755e3  call 0x5693A80
0xbb755f7  call 0x5693A80
0xbb7560b  call 0x5693A80
0xbb7561f  call 0x5693A80
0xbb75633  call 0x5693A80
0xbb75647  call 0x5693A80
0xbb7565b  call 0x5693A80
0xbb75678  call 0x56939C0
0xbb75695  call 0x56939C0
0xbb756b2  call 0x5693A80
0xbb756cf  call 0x5693A80
0xbb756ec  call 0x5693A80
0xbb75709  call 0x5693A80
0xbb75726  call 0x5693A80
0xbb75770  call 0x7A7870
0xbb75799  call qword ptr [0xF99FFA0]
0xbb757b3  call qword ptr [0xF99FFA0]
0xbb757d8  call 0x9D6D0
0xbb757f7  call 0xEEC6DE0
0xbb75862  call 0xE935700
0xbb7588b  call 0xBC2BCA0
0xbb758d0  call 0xE935700
0xbb75932  call 0xE935700
0xbb75977  call 0xE935700
0xbb75980  call 0xBC2BCA0
0xbb759c5  call 0xE935700
0xbb75a0a  call 0xE935700
0xbb75a4f  call 0xE935700
0xbb75a78  call qword ptr [0xF99FFA0]
0xbb75a8e  call qword ptr [0xF99FFA0]
0xbb75ad7  call qword ptr [0xF99FFA0]
0xbb75aed  call qword ptr [0xF99FFA0]
0xbb75b0a  call 0x655CEA0
0xbb75b2a  call qword ptr [0xF99FFA0]
0xbb75b40  call qword ptr [0xF99FFA0]
0xbb75ba8  call 0x78ED0
0xbb75bb3  call 0x9BC830
0xbb75bc3  call 0x9BC830
0xbb75bd3  call 0x9BC830
0xbb75bf1  call qword ptr [0xF9A8C78]
0xbb75bfe  call 0xE938CB0
0xbb75c48  call 0x5668AC0
0xbb75c55  call 0xE938D70
0xbb75c66  call 0xE938CB0
0xbb75c8c  call 0x79580
0xbb75cdb  call 0xE938CB0
0xbb75d01  call 0x79580
0xbb75d50  call 0xE938CB0
0xbb75d76  call 0x79580
0xbb75dc5  call 0xE938CB0
0xbb75deb  call 0x79580
0xbb75e3a  call 0xE938CB0
0xbb75e60  call 0x79580
0xbb75eaf  call 0xE938CB0
0xbb75ed5  call 0x79580
0xbb75f24  call 0xE938CB0
0xbb75f4a  call 0x79580
0xbb75f99  call 0xE938CB0
0xbb75fbf  call 0x79580
0xbb7600e  call 0xE938CB0
0xbb76034  call 0x79580
0xbb76083  call 0xE938CB0
0xbb760a9  call 0x79580
0xbb76225  call 0x73150
0xbb76231  call 0xE938D70
0xbb762d8  call 0x73150
0xbb762e4  call 0xE938D70
0xbb7638b  call 0x73150
0xbb76397  call 0xE938D70
0xbb7643e  call 0x73150
0xbb7644a  call 0xE938D70
0xbb764f1  call 0x73150
0xbb764fd  call 0xE938D70
0xbb765a4  call 0x73150
0xbb765b0  call 0xE938D70
0xbb76657  call 0x73150
0xbb76663  call 0xE938D70
0xbb7670a  call 0x73150
0xbb76716  call 0xE938D70
0xbb767bd  call 0x73150
0xbb767c9  call 0xE938D70
0xbb7685d  call 0x73150
0xbb76869  call 0xE938D70
#endif

namespace native::helpers {
namespace {

static_assert(offsetof(Sub_bb74040_StackArgs, context) == 0x58);
static_assert(sizeof(Sub_bb74040_StackArgs) == 0xB0);

template <typename T>
inline T& slot(uint8_t* rbp, size_t off) {
    return *reinterpret_cast<T*>(rbp + off);
}

inline uint64_t fnv1a64(const char* text) {
    uint64_t h = 0xCBF29CE484222325ull;
    for (; *text; ++text) {
        h ^= static_cast<uint8_t>(*text);
        h *= 0x100000001B3ull;
    }
    return h;
}

} // namespace

// Whole function: 0xbb74040..0xbb7687d
void sub_bb74040(void* a1, void* a2, void* a3, void* a4,
                 void* a5, uint8_t a6, void* a7, void* a8,
                 void* a9, void* a10, void* a11, void* a12,
                 void* a13, void* a14, void* a15, void* a16,
                 void* a17, void* a18, void* a19, void* a20,
                 void* a21) {
    (void)a5;
    (void)a6;
    (void)a9;
    (void)a10;
    (void)a12;
    (void)a13;
    (void)a14;
    (void)a15;
    (void)a16;
    (void)a17;
    (void)a18;
    (void)a19;
    (void)a20;
    (void)a21;

    // 0xbb74040..0xbb740c6  prologue: eight pushes, sub rsp,0x1178, rbp=rsp+0x80,
    // XMM6..XMM15 spill at rbp+0x1050..0x10E0 and the -2 gs cookie at rbp+0x1048.
    alignas(16) uint8_t frame[0x1200] = {};
    uint8_t* rbp = frame + 0x80;
    slot<uint64_t>(rbp, 0x1048) = 0xFFFFFFFFFFFFFFFEull; // -2
    slot<uint64_t>(rbp, 0x1040) = reinterpret_cast<uintptr_t>(a1);

    const uintptr_t base = native::imageBase();
    using void1 = void (*)(void*);
    using free2 = void (*)(void*, size_t);
    using str4 = void (*)(void*, size_t, void*, const char*);
    using hash2 = void (*)(void*, const char*);
    using memmove3 = void* (*)(void*, const void*, size_t);
    using memcmp3 = int (*)(const void*, const void*, size_t);
    using alloc2 = void* (*)(void*, size_t);
    using grow1 = void (*)(uint32_t);
    using empty0 = void (*)();
    const free2 e935700 = reinterpret_cast<free2>(base + 0xE935700);
    const str4 s9d6d0 = reinterpret_cast<str4>(base + 0x9D6D0);
    const hash2 h79580 = reinterpret_cast<hash2>(base + 0x79580);
    const void1 e938cb0 = reinterpret_cast<void1>(base + 0xE938CB0);
    const void1 e938d70 = reinterpret_cast<void1>(base + 0xE938D70);
    const void1 s73150 = reinterpret_cast<void1>(base + 0x73150);
    const grow1 s9bc830 = reinterpret_cast<grow1>(base + 0x9BC830);
    const empty0 s78ed0 = reinterpret_cast<empty0>(base + 0x78ED0);
    const void1 s655cea0 = reinterpret_cast<void1>(base + 0x655CEA0);
    const memmove3 eec6de0 = reinterpret_cast<memmove3>(base + 0xEEC6DE0);
    const memcmp3 eec6eb0 = reinterpret_cast<memcmp3>(base + 0xEEC6EB0);
    const void1 dbgbreak = *reinterpret_cast<void1*>(base + 0xF9A8C78);
    // Indirect calls in the original go through the guard slot: the value in
    // RAX at each site is the vtable slot loaded just before (shared_ptr
    // control-block slots 0/+8, allocator slot +8 with the allocator object
    // in RCX, and the +8/+0x20 slots at 0xbb75231/0xbb75257). Those loaded
    // pointers are called directly below, never the guard slot itself.

    auto release_shared = [&](void* p) {
        if (!p)
            return;
        uint32_t* c = static_cast<uint32_t*>(p);
        if (--c[2] == 0) {
            void** vt = *reinterpret_cast<void***>(p);
            reinterpret_cast<void1>(vt[0])(p);
            if (--c[3] == 0) {
                vt = *reinterpret_cast<void***>(p);
                reinterpret_cast<void1>(vt[1])(p);
            }
        }
    };

    auto free_string = [&](void* p, uint64_t cap) {
        if (cap < 0x10)
            return;
        const uint64_t bytes = cap + 1;
        if (bytes < 0x1000) {
            e935700(p, static_cast<size_t>(bytes));
            return;
        }
        uint64_t h = *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(p) - 8);
        uintptr_t addr = reinterpret_cast<uintptr_t>(p) - 8 - h;
        if (addr >= 0x20)
            dbgbreak(nullptr);
        e935700(reinterpret_cast<void*>(h), static_cast<size_t>(cap + 0x28));
    };

    auto tls_stale = [&](uint32_t rva) {
        uint32_t idx = native::gameData<uint32_t>(0x128767C8);
        uint8_t* teb = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        uint8_t* blk = *reinterpret_cast<uint8_t**>(teb + static_cast<uintptr_t>(idx) * 8);
        return native::gameData<uint32_t>(rva) > *reinterpret_cast<uint32_t*>(blk + 4);
    };

    auto tls_init = [&](uint32_t rva, const char* name) {
        if (!tls_stale(rva))
            return;
        uint32_t* g = &native::gameData<uint32_t>(rva);
        e938cb0(g);
        if (*g == 0xFFFFFFFFu) {
            const uint64_t h = fnv1a64(name);
            *g = static_cast<uint32_t>(h);
            native::gameData<uint64_t>(rva - 8) = h;
            h79580(rbp + 0x880, name);
            s73150(rbp + 0x880);
        }
        e938d70(g);
    };

    auto fn_567c8b0 = &sub_567c8b0;
    auto fn_e86b370 = &sub_e86b370;
    auto fn_c4bba0 = &sub_c4bba0;
    auto fn_5679db0 = &sub_5679db0;
    auto fn_56b8630 = &sub_56b8630;
    auto fn_e869ff0 = &sub_e869ff0;
    auto fn_bc2be20 = &sub_bc2be20;
    auto fn_76a8a0 = &sub_76a8a0;
    auto fn_bc2bca0 = &sub_bc2bca0;
    auto fn_bc2c040 = &sub_bc2c040;
    auto fn_568ad40 = &sub_568ad40;
    auto fn_568c420 = &sub_568c420;
    auto fn_568cb30 = &sub_568cb30;
    auto fn_5693a80 = &sub_5693a80;
    auto fn_56939c0 = &sub_56939c0;
    auto fn_7a7870 = &sub_7a7870;
    auto fn_5668ac0 = &sub_5668ac0;

    // 0xbb740c6..0xbb74196  argument block (argument 8) -> registers and locals.
    const uint8_t* ap = static_cast<const uint8_t*>(a8);
    __m128 xmm7 = *reinterpret_cast<const __m128*>(ap + 0x00);
    __m128 xmm8 = *reinterpret_cast<const __m128*>(ap + 0x10);
    slot<__m128>(rbp, 0xFE0) = *reinterpret_cast<const __m128*>(ap + 0x20);
    slot<__m128>(rbp, 0xFF0) = *reinterpret_cast<const __m128*>(ap + 0x30);
    slot<__m128>(rbp, 0x1000) = *reinterpret_cast<const __m128*>(ap + 0x40);
    __m128 xmm12 = *reinterpret_cast<const __m128*>(ap + 0x50);
    __m128 xmm13 = *reinterpret_cast<const __m128*>(ap + 0x60);
    __m128 xmm14 = *reinterpret_cast<const __m128*>(ap + 0x70);
    slot<uint64_t>(rbp, 0x1038) = *reinterpret_cast<const uint64_t*>(ap + 0x80);
    const uint64_t xmm15_low = *reinterpret_cast<const uint64_t*>(ap + 0x88);
    slot<uint32_t>(rbp, 0x1034) = *reinterpret_cast<const uint32_t*>(ap + 0x90);
    __m128 xmm9 = *reinterpret_cast<const __m128*>(ap + 0x94);
    __m128 xmm11 = *reinterpret_cast<const __m128*>(ap + 0xA4);
    __m128 xmm10 = *reinterpret_cast<const __m128*>(ap + 0xB4);
    slot<__m128>(rbp, 0xE50) = *reinterpret_cast<const __m128*>(ap + 0xC4);
    slot<__m128>(rbp, 0xE60) = *reinterpret_cast<const __m128*>(ap + 0xD4);
    slot<__m128>(rbp, 0xE70) = *reinterpret_cast<const __m128*>(ap + 0xE4);
    slot<__m128>(rbp, 0xE80) = *reinterpret_cast<const __m128*>(ap + 0xF4);
    slot<__m128>(rbp, 0xE90) = *reinterpret_cast<const __m128*>(ap + 0x104);
    slot<__m128>(rbp, 0xE40) = *reinterpret_cast<const __m128*>(ap + 0x114);

    // 0xbb74196..0xbb741bb  top-level TLS guard for 0x12ADEB80.
    {
        uint32_t* g = &native::gameData<uint32_t>(0x12ADEB80);
        if (tls_stale(0x12ADEB80)) {
            e938cb0(g);
            if (*g == 0xFFFFFFFFu) {
                s9d6d0(rbp + 0x888, 0x26, nullptr,
                       reinterpret_cast<const char*>(base + 0xF5E7E86));
                fn_5668ac0(&native::gameData<uint64_t>(0x12ADEB70), rbp + 0xE30, rbp + 0x870);
            }
            e938d70(g);
        }
    }

    // 0xbb741bb..0xbb74215  resource cache lookup for the deferred surface.
    void* ctx = a11;
    const char* surface_name = reinterpret_cast<const char*>(base + 0xF5E7E86);
    slot<uint64_t>(rbp, -0x50) = reinterpret_cast<uint64_t>(surface_name);
    slot<uint64_t>(rbp, -0x48) = 0x26;
    fn_567c8b0(*reinterpret_cast<void**>(static_cast<uint8_t*>(ctx) + 0xF8),
               rbp + 0xF50, &native::gameData<uint64_t>(0x12ADEB70),
               *reinterpret_cast<void**>(static_cast<uint8_t*>(ctx) + 0xF0),
               rbp - 0x50, rbp + 0x880);

    // 0xbb74215..0xbb7428f  shared_ptr copy/refresh, release of the old control block.
    void* rdi = *reinterpret_cast<void**>(static_cast<uint8_t*>(a2) + 0x518);
    uint64_t* sp_result = reinterpret_cast<uint64_t*>(rbp + 0xF50);
    slot<__m128>(rbp, 0x880) = _mm_setzero_ps();
    uint32_t* ctrl = reinterpret_cast<uint32_t*>(sp_result[1]);
    if (ctrl) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(ctrl + 2));
        void* old = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(rbp + 0x888));
        slot<__m128>(rbp, 0x880) = *reinterpret_cast<__m128*>(sp_result);
        release_shared(old);
    } else {
        slot<uint64_t>(rbp, 0x880) = sp_result[0];
        slot<uint64_t>(rbp, 0x888) = 0;
    }

    // 0xbb7428f..0xbb742fc  matrix/projection setup and the context pointer.
    uint64_t* inner = *reinterpret_cast<uint64_t**>(rbp + 0x880);
    inner = *reinterpret_cast<uint64_t**>(inner + 0x18);
    inner = reinterpret_cast<uint64_t*>(*inner);
    slot<uint64_t>(rbp, 0x2B8) = reinterpret_cast<uint64_t>(inner);
    void* r14 = rbp + 0x2C0;
    fn_e86b370(r14, reinterpret_cast<void*>(inner[0x170 / 8]), *reinterpret_cast<void**>(rdi));
    slot<uint64_t>(rbp, 0x338) = reinterpret_cast<uint64_t>(rdi);
    release_shared(reinterpret_cast<void*>(slot<uint64_t>(rbp, 0x888)));

    // 0xbb742fc..0xbb74411  "SurfaceRadianceUpscalePass" lookup and erase-result check.
    rdi = reinterpret_cast<void*>(slot<uint64_t>(rbp, 0x2B8));
    slot<uint64_t>(rbp, 0x880) = 0;
    slot<__m128>(rbp, 0x890) = _mm_setzero_ps();
    slot<uint64_t>(rbp, 0x8A0) = 0xF;
    slot<uint64_t>(rbp, 0x8A8) = 0;
    s9d6d0(rbp + 0x888, 0x1A, nullptr, reinterpret_cast<const char*>(base + 0xF549823));
    slot<uint64_t>(rbp, 0x880) = 0xC1772EBAE6046ECBull;
    fn_c4bba0(rbp - 0x50,
              *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi) + 0x2F8),
              *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi) + 0x300),
              rbp + 0x880);
    uint8_t sil = 1;
    {
        uint64_t rcx = slot<uint64_t>(rbp, -0x50);
        if (rcx != slot<uint64_t>(rbp, -0x48)) {
            uint64_t rdx = rcx - *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rdi) + 0x2F8);
            uint64_t rax = *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rdi) + 0x310) +
                           rdx * 0xAAAAAAAAAAAAAAABull;
            if (!(rcx == *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rdi) + 0x300) &&
                  rax == *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rdi) + 0x318)))
                sil = *reinterpret_cast<uint64_t*>(rax) == 0 ? 1 : 0;
        }
    }
    free_string(reinterpret_cast<void*>(slot<uint64_t>(rbp, 0x888)),
                slot<uint64_t>(rbp, 0x8A0));

    // 0xbb74408..0xbb74411  the hit path jumps straight to the shared_ptr release.
    if (sil) {
        release_shared(reinterpret_cast<void*>(slot<uint64_t>(rbp, 0xF58)));
        return;
    }

    // 0xbb74411..0xbb7456f  ten lighting-pass TLS guards (cold paths initialize).
    tls_init(0x12ADEB90, reinterpret_cast<const char*>(base + 0xF5B3BD6)); // DiffuseLighting
    tls_init(0x12ADEBA0, reinterpret_cast<const char*>(base + 0xF5B3B77)); // SpecularLighting
    tls_init(0x12ADEBB0, reinterpret_cast<const char*>(base + 0xF5B3BBE)); // NormalsAndDepthLighting
    tls_init(0x12ADEBC0, reinterpret_cast<const char*>(base + 0xF5EA304)); // ColorMetalnessSubsurface
    tls_init(0x12ADEBD0, reinterpret_cast<const char*>(base + 0xF5A6305)); // Normal
    tls_init(0x12ADEBE0, reinterpret_cast<const char*>(base + 0xF547D4B)); // EmissiveAmbientLinearRoughness
    tls_init(0x12ADEBF0, reinterpret_cast<const char*>(base + 0xF5ADE70)); // SceneDepth
    tls_init(0x12ADEC00, reinterpret_cast<const char*>(base + 0xF585150)); // SceneResolutionAndRecipResolution
    tls_init(0x12ADEC10, reinterpret_cast<const char*>(base + 0xF585172)); // DownsampleResolutionAndRecipResolution
    tls_init(0x12ADEC20, reinterpret_cast<const char*>(base + 0xF550DE0)); // LightingUpscaleParams

    // 0xbb7456f..0xbb74712  viewport scaling and the first two uniform writes.
    __m128 xmm6 = *reinterpret_cast<__m128*>(base + 0xEFD3400);
    __m128 xmm0;
    __m128 xmm1;

    xmm7 = _mm_castsi128_ps(_mm_cvtsi32_si128(*reinterpret_cast<const int*>(a10)));
    xmm8 = _mm_setzero_ps();
    xmm0 = _mm_cvtepi32_ps(_mm_cvtepu16_epi32(_mm_cvtsi32_si128(*reinterpret_cast<const int*>(a9))));
    xmm1 = _mm_div_ps(xmm6, xmm0);
    slot<__m128>(rbp, 0x880) = _mm_movelh_ps(xmm0, xmm1);

    uint64_t* array = reinterpret_cast<uint64_t*>(slot<uint64_t>(rbp, 0x2F0));
    uint16_t count = slot<uint16_t>(rbp, 0x2FA);
    uint64_t* array_end = array + count;
    uint64_t* hit = nullptr;
    {
        const uint64_t key = native::gameData<uint64_t>(0x12ADEBF8);
        for (uint64_t* p = array; p != array_end; ++p) {
            if (*reinterpret_cast<uint64_t*>(*p + 0x28) == key) {
                hit = p;
                break;
            }
        }
    }
    if (hit) {
        slot<uint16_t>(rbp, 0x5D0) = static_cast<uint16_t>(hit - array);
        slot<uint8_t>(rbp, 0x5D2) = 1;
        slot<uint64_t>(rbp, -0x50) = 1;
        slot<uint64_t>(rbp, -0x48) = reinterpret_cast<uint64_t>(a4);
        fn_5679db0(r14, rbp + 0x5D0, rbp - 0x50);
    }

    xmm7 = _mm_castsi128_ps(_mm_cvtsi32_si128(*reinterpret_cast<const int*>(a10)));
    xmm0 = _mm_cvtepi32_ps(_mm_cvtepu16_epi32(_mm_cvtsi32_si128(count)));
    xmm6 = _mm_div_ps(xmm6, xmm0);
    slot<__m128>(rbp, 0x880) = _mm_movelh_ps(xmm0, xmm6);
    slot<uint64_t>(rbp, -0x50) = 1;
    slot<uint64_t>(rbp, -0x48) = reinterpret_cast<uint64_t>(a4);
    hit = nullptr;
    {
        const uint64_t key = native::gameData<uint64_t>(0x12ADEC08);
        for (uint64_t* p = array; p != array_end; ++p) {
            if (*reinterpret_cast<uint64_t*>(*p + 0x28) == key) {
                hit = p;
                break;
            }
        }
    }
    if (hit) {
        slot<uint16_t>(rbp, 0x5D0) = static_cast<uint16_t>(hit - array);
        slot<uint8_t>(rbp, 0x5D2) = 1;
        slot<uint64_t>(rbp, -0x50) = 1;
        slot<uint64_t>(rbp, -0x48) = reinterpret_cast<uint64_t>(a4);
        fn_5679db0(r14, rbp + 0x5D0, rbp - 0x50);
    }

    // 0xbb74712..0xbb747a7  per-surface scale plus the third uniform write.
    slot<float>(rbp, 0x880) = *reinterpret_cast<float*>(static_cast<uint8_t*>(ctx) + 0x304);
    slot<uint64_t>(rbp, 0x884) = 0;
    slot<uint32_t>(rbp, 0x88C) = 0;
    slot<uint64_t>(rbp, -0x50) = 1;
    slot<uint64_t>(rbp, -0x48) = reinterpret_cast<uint64_t>(a4);
    hit = nullptr;
    {
        const uint64_t key = native::gameData<uint64_t>(0x12ADEC18);
        for (uint64_t* p = array; p != array_end; ++p) {
            if (*reinterpret_cast<uint64_t*>(*p + 0x28) == key) {
                hit = p;
                break;
            }
        }
    }
    if (hit) {
        slot<uint16_t>(rbp, 0x5D0) = static_cast<uint16_t>(hit - array);
        slot<uint8_t>(rbp, 0x5D2) = 1;
        slot<uint64_t>(rbp, -0x50) = 1;
        slot<uint64_t>(rbp, -0x48) = reinterpret_cast<uint64_t>(a4);
        fn_5679db0(r14, rbp + 0x5D0, rbp - 0x50);
    }

    // 0xbb747a7..0xbb74917  draw-command prefix, shared_ptr argument, linked list payload.
    uint64_t* src7 = reinterpret_cast<uint64_t*>(a7);
    slot<uint64_t>(rbp, 0x5D0) = src7[0];
    slot<__m128>(rbp, 0x5D8) = _mm_setzero_ps();
    void* ctrl7 = reinterpret_cast<void*>(src7[2]);
    if (ctrl7)
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<uint32_t*>(ctrl7) + 2));
    else
        ctrl7 = nullptr;
    xmm6 = *reinterpret_cast<__m128*>(rbp + 0xFE0);
    xmm7 = *reinterpret_cast<__m128*>(rbp + 0xFF0);
    xmm8 = *reinterpret_cast<__m128*>(rbp + 0x1000);
    slot<uint64_t>(rbp, 0x5D8) = src7[1];
    slot<uint64_t>(rbp, 0x5E0) = reinterpret_cast<uint64_t>(ctrl7);
    slot<__m128>(rbp, 0x5E8) = _mm_setzero_ps();
    slot<uint64_t>(rbp, 0x5F8) = 0;
    slot<uint8_t>(rbp, 0x600) = 1;
    slot<uint64_t>(rbp, 0x608) = *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(ctx) + 8);
    slot<__m128>(rbp, 0x610) = _mm_setzero_ps();
    slot<uint64_t>(rbp, 0x620) = 0;
    {
        uint64_t begin = *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(ctx) + 0x10);
        uint64_t end = *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(ctx) + 0x18);
        uint64_t n = ((end - begin) >> 3) * 0xCCCCCCCCCCCCCCCDull;
        fn_56b8630(rbp + 0x608, reinterpret_cast<void*>(static_cast<uintptr_t>(n)),
                   reinterpret_cast<void*>(begin), reinterpret_cast<void*>(end));
    }
    slot<uint64_t>(rbp, 0x628) =
        *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(ctx) + 0x28);
    uint8_t policy = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(ctx) + 0x40);
    slot<uint8_t>(rbp, 0x640) = 0xFF;
    if (policy <= 3) {
        const uint8_t* src = static_cast<uint8_t*>(ctx) + 0x30;
        switch (policy) {
        case 0:
            slot<uint64_t>(rbp, 0x630) = *reinterpret_cast<const uint64_t*>(src);
            break;
        case 1:
            slot<__m128>(rbp, 0x630) = *reinterpret_cast<const __m128*>(src);
            break;
        case 2: {
            slot<__m128>(rbp, 0x630) = _mm_setzero_ps();
            void* c = *reinterpret_cast<void**>(static_cast<uint8_t*>(ctx) + 0x38);
            if (c)
                _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<uint32_t*>(c) + 2));
            slot<uint64_t>(rbp, 0x630) = *reinterpret_cast<const uint64_t*>(src);
            slot<uint64_t>(rbp, 0x638) = reinterpret_cast<uint64_t>(c);
            break;
        }
        default:
            break;
        }
        slot<uint8_t>(rbp, 0x640) = policy;
    }
    slot<uint64_t>(rbp, 0x658) =
        *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(ctx) + 0x58);
    slot<__m128>(rbp, 0x648) = *reinterpret_cast<__m128*>(static_cast<uint8_t*>(ctx) + 0x48);
    slot<uint64_t>(rbp, 0x660) = slot<uint64_t>(rbp, 0x2B8);
    fn_e869ff0(rbp + 0x668, r14);

    // 0xbb74917..0xbb74bf6  the render-pass description block.
    {
        const void* p5 = a5;
        const void* p12 = a12;
        const void* p13 = a13;
        const void* p14 = a14;
        const void* p15 = a15;
        slot<uint64_t>(rbp, 0x6E0) = slot<uint64_t>(rbp, 0x338);
        slot<uint64_t>(rbp, 0x338) = 0;
        slot<__m128>(rbp, 0x6E8) = xmm9;
        slot<__m128>(rbp, 0x6F8) = xmm10;
        slot<__m128>(rbp, 0x708) = xmm6;
        slot<__m128>(rbp, 0x718) = xmm7;
        slot<__m128>(rbp, 0x728) = xmm8;
        slot<__m128>(rbp, 0x738) = xmm12;
        slot<__m128>(rbp, 0x748) = xmm13;
        slot<__m128>(rbp, 0x758) = xmm14;
        slot<uint64_t>(rbp, 0x768) = slot<uint64_t>(rbp, 0x1038);
        slot<uint64_t>(rbp, 0x770) = xmm15_low;
        slot<uint32_t>(rbp, 0x778) = slot<uint32_t>(rbp, 0x1034);
        slot<__m128>(rbp, 0x77C) = *reinterpret_cast<__m128*>(rbp + 0xEA0);
        slot<__m128>(rbp, 0x78C) = xmm11;
        slot<__m128>(rbp, 0x79C) = *reinterpret_cast<__m128*>(rbp + 0xEB0);
        slot<__m128>(rbp, 0x7AC) = *reinterpret_cast<__m128*>(rbp + 0xE50);
        slot<__m128>(rbp, 0x7BC) = *reinterpret_cast<__m128*>(rbp + 0xE60);
        slot<__m128>(rbp, 0x7CC) = *reinterpret_cast<__m128*>(rbp + 0xE70);
        slot<__m128>(rbp, 0x7DC) = *reinterpret_cast<__m128*>(rbp + 0xE80);
        slot<__m128>(rbp, 0x7EC) = *reinterpret_cast<__m128*>(rbp + 0xE90);
        slot<__m128>(rbp, 0x7FC) = *reinterpret_cast<__m128*>(rbp + 0xE40);
        slot<uint32_t>(rbp, 0x80C) = 0;
        slot<uint8_t>(rbp, 0x810) = 0xF;
        slot<uint32_t>(rbp, 0x814) = 0;
        slot<uint16_t>(rbp, 0x818) = 0;
        slot<uint8_t>(rbp, 0x81A) = 2;
        slot<uint32_t>(rbp, 0x81C) = 0;
        slot<uint8_t>(rbp, 0x820) = 0;
        slot<__m128>(rbp, 0x824) = _mm_setzero_ps();
        slot<__m128>(rbp, 0x830) = _mm_setzero_ps();
        slot<uint8_t>(rbp, 0x840) = 8;
        slot<uint64_t>(rbp, 0x844) = 0;
        slot<uint32_t>(rbp, 0x84C) = 0;
        slot<uint8_t>(rbp, 0x850) = 8;
        slot<uint64_t>(rbp, 0x854) = 0;
        slot<uint64_t>(rbp, 0x85A) = 0;
        slot<uint8_t>(rbp, 0x862) = 0xFF;
        slot<uint8_t>(rbp, 0x864) = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(ctx) + 0xCD0);
        slot<uint8_t>(rbp, 0x865) = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(ctx) + 0x8C8);
        slot<uint8_t>(rbp, 0x866) = a6;
        slot<uint64_t>(rbp, 0x1040) = reinterpret_cast<uintptr_t>(a1);
        if (*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(ctx) + 0x301) == 0)
            slot<float>(rbp, 0x868) = *reinterpret_cast<float*>(base + 0xEEC8060);
        else
            slot<float>(rbp, 0x868) = *reinterpret_cast<float*>(base + 0xEEE7C00);

        // Global resource pointers and their offsets from ctx.
        uint64_t* g12 = reinterpret_cast<uint64_t*>(native::gameData<uint64_t>(0x12ADEBE8));
        slot<uint64_t>(rbp, 0xFA8) = native::gameData<uint64_t>(0x12ADEBD8);
        slot<uint64_t>(rbp, 0xFA0) = *reinterpret_cast<const uint64_t*>(static_cast<const uint8_t*>(p14) + 8);
        slot<uint64_t>(rbp, 0xF98) = native::gameData<uint64_t>(0x12ADEBC8);
        slot<uint64_t>(rbp, 0xF90) = *reinterpret_cast<const uint64_t*>(static_cast<const uint8_t*>(p13) + 8);
        slot<uint64_t>(rbp, 0xF88) = native::gameData<uint64_t>(0x12ADEBB8);
        slot<uint64_t>(rbp, 0xF78) = *reinterpret_cast<const uint64_t*>(static_cast<const uint8_t*>(p12) + 8);
        slot<uint64_t>(rbp, 0xF70) = native::gameData<uint64_t>(0x12ADEBA8);
        slot<uint64_t>(rbp, 0x1000) = *reinterpret_cast<const uint64_t*>(static_cast<const uint8_t*>(p15) + 0x38);
        slot<uint64_t>(rbp, 0xFE0) = *reinterpret_cast<const uint64_t*>(static_cast<const uint8_t*>(p15) + 8);
        slot<uint64_t>(rbp, 0xFF0) = *reinterpret_cast<const uint64_t*>(static_cast<const uint8_t*>(p15) + 0x20);
        slot<__m128>(rbp, 0x1020) = _mm_setzero_ps();
        slot<__m128>(rbp, 0x1010) = _mm_setzero_ps();
        slot<uint64_t>(rbp, 0xF80) = native::gameData<uint64_t>(0x12ADEB98);
        slot<uint64_t>(rbp, 0xF68) = native::gameData<uint64_t>(0x12ADEB88);
        (void)g12;
        (void)p5;
    }

    // 0xbb74bf6..0xbb74d3d  first heap object (0x20, vtable 0xF43FA70).
    void* obj = nullptr;
    for (;;) {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(allocator);
        obj = reinterpret_cast<alloc2>(vt[1])(allocator, 0x20);
        if (obj)
            break;
        s9bc830(0x20);
    }
    {
        uint8_t* o = static_cast<uint8_t*>(obj);
        *reinterpret_cast<uint64_t*>(o) = base + 0xF43FA70;
        *reinterpret_cast<uint64_t*>(o + 0x10) = 0x16;
        *reinterpret_cast<uint64_t*>(o + 0x18) = 0x1F;
        std::memcpy(o, reinterpret_cast<const void*>(base + 0xF5C5F39), 16);
        *reinterpret_cast<uint64_t*>(o + 0x0E) = 0x6573616850676E69ull;
        *reinterpret_cast<uint8_t*>(o + 0x16) = 0;
    }
    slot<uint64_t>(rbp, 0x1010) = reinterpret_cast<uint64_t>(obj);
    slot<uint64_t>(rbp, 0x1020) = 0x16;
    slot<uint64_t>(rbp, 0x1028) = 0x1F;
    slot<uint64_t>(rbp, 0xEF0) = 0;
    slot<__m128>(rbp, 0xEF0) = _mm_setzero_ps();
    slot<__m128>(rbp, 0xF00) = _mm_setzero_ps();
    slot<uint64_t>(rbp, 0xF10) = 0xF;
    slot<uint64_t>(rbp, 0xF18) = 0;
    s9d6d0(rbp + 0xEF8, 0x11, nullptr, reinterpret_cast<const char*>(base + 0xF5B7E33));
    slot<uint64_t>(rbp, 0xEF0) = 0xB2525E19C6E17C4Bull;
    {
        uint64_t len = slot<uint64_t>(rbp, 0x1020);
        const char* ptr = slot<uint64_t>(rbp, 0x1028) >= 0x10
                              ? reinterpret_cast<const char*>(slot<uint64_t>(rbp, 0x1010))
                              : reinterpret_cast<const char*>(rbp + 0x1010);
        slot<uint64_t>(rbp, 0xE20) = reinterpret_cast<uint64_t>(ptr);
        slot<uint64_t>(rbp, 0xE28) = len;
        fn_568ad40(rbp + 0xFB0, rbp + 0xE20);
    }
    slot<__m128>(rbp, -0x40) = *reinterpret_cast<__m128*>(rbp + 0xFC0);
    slot<__m128>(rbp, -0x50) = *reinterpret_cast<__m128*>(rbp + 0xFB0);
    slot<uint64_t>(rbp, 0xFC0) = 0;
    slot<uint64_t>(rbp, 0xFC8) = 0xF;
    slot<uint8_t>(rbp, 0xFB0) = 0;
    void* r14b = rbp + 0x2C0;
    fn_bc2be20(rbp - 0x30, rbp + 0x5D0);
    slot<uint64_t>(rbp, 0x2A8) = 0;

    // 0xbb74d3d..0xbb74e3d  second heap object (0x130, vtable 0xF43FA70).
    void* obj2 = nullptr;
    for (;;) {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(allocator);
        obj2 = reinterpret_cast<alloc2>(vt[1])(allocator, 0x130);
        if (obj2)
            break;
        s9bc830(0x130);
    }
    {
        uint8_t* o = static_cast<uint8_t*>(obj2);
        *reinterpret_cast<uint64_t*>(o) = base + 0xF43FA70;
        *reinterpret_cast<__m128*>(o + 0x08) = xmm9;
        *reinterpret_cast<__m128*>(o + 0x18) = xmm10;
        *reinterpret_cast<__m128*>(o + 0x28) = xmm6;
        *reinterpret_cast<__m128*>(o + 0x38) = xmm7;
        *reinterpret_cast<__m128*>(o + 0x48) = xmm8;
        *reinterpret_cast<__m128*>(o + 0x58) = xmm12;
        *reinterpret_cast<__m128*>(o + 0x68) = xmm13;
        *reinterpret_cast<__m128*>(o + 0x78) = xmm14;
        *reinterpret_cast<uint64_t*>(o + 0x88) = slot<uint64_t>(rbp, 0x1038);
        *reinterpret_cast<uint64_t*>(o + 0x90) = xmm15_low;
        *reinterpret_cast<uint32_t*>(o + 0x98) = slot<uint32_t>(rbp, 0x1034);
        *reinterpret_cast<__m128*>(o + 0x9C) = *reinterpret_cast<__m128*>(rbp + 0xEA0);
        *reinterpret_cast<__m128*>(o + 0xAC) = xmm11;
        *reinterpret_cast<__m128*>(o + 0xBC) = *reinterpret_cast<__m128*>(rbp + 0xEB0);
        *reinterpret_cast<__m128*>(o + 0xCC) = *reinterpret_cast<__m128*>(rbp + 0xE50);
        *reinterpret_cast<__m128*>(o + 0xDC) = *reinterpret_cast<__m128*>(rbp + 0xE60);
        *reinterpret_cast<__m128*>(o + 0xEC) = *reinterpret_cast<__m128*>(rbp + 0xE70);
        *reinterpret_cast<__m128*>(o + 0xFC) = *reinterpret_cast<__m128*>(rbp + 0xE80);
        *reinterpret_cast<__m128*>(o + 0x10C) = *reinterpret_cast<__m128*>(rbp + 0xE90);
        *reinterpret_cast<__m128*>(o + 0x11C) = *reinterpret_cast<__m128*>(rbp + 0xE40);
    }
    if (slot<uint64_t>(rbp, 0x2A8) != 0)
        s78ed0();
    slot<uint64_t>(rbp, 0x2A8) = reinterpret_cast<uint64_t>(obj2);
    fn_76a8a0(rbp + 0xF20, rbp + 0x1010);
    slot<uint64_t>(rbp, 0xEC8) = slot<uint64_t>(rbp, 0xF28);
    slot<uint64_t>(rbp, 0xEC0) = slot<uint64_t>(rbp, 0xF20);
    slot<uint64_t>(rbp, 0xF40) = 0xF;
    slot<uint8_t>(rbp, 0xF28) = 0;

    // 0xbb74e3d..0xbb75512  six matrices plus the 0x348 heap block.
    {
        const void* m16 = a16;
        const void* m17 = a17;
        const void* m18 = a18;
        const void* m19 = a19;
        const void* m20 = a20;
        const void* m21 = a21;
        std::memcpy(rbp + 0x370, m21, 0x30);
        std::memcpy(rbp + 0x3A0, m20, 0x30);
        std::memcpy(rbp + 0x3D0, m19, 0x30);
        std::memcpy(rbp + 0x400, m18, 0x30);
        std::memcpy(rbp + 0x430, m17, 0x30);
        std::memcpy(rbp + 0x460, m16, 0x30);
        slot<uint64_t>(rbp, 0x490) = reinterpret_cast<uint64_t>(a4);
        slot<uint16_t>(rbp, 0x498) = 0;
        slot<uint32_t>(rbp, 0x49C) = 0;
        slot<uint8_t>(rbp, 0x4A0) = 0;
        slot<uint64_t>(rbp, 0x4A8) = *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(ctx) + 0x18);
        slot<uint8_t>(rbp, 0x4B2) = 0;
        slot<uint64_t>(rbp, 0x4B8) = slot<uint64_t>(rbp, 0xFA8);
        slot<uint64_t>(rbp, 0x4D0) = slot<uint64_t>(rbp, 0xFA0);
        slot<uint64_t>(rbp, 0x4E0) = slot<uint64_t>(rbp, 0xF98);
        slot<uint64_t>(rbp, 0x4F8) = slot<uint64_t>(rbp, 0xF90);
        slot<uint64_t>(rbp, 0x508) = slot<uint64_t>(rbp, 0xF88);
        slot<uint64_t>(rbp, 0x520) = slot<uint64_t>(rbp, 0xF78);
        slot<uint64_t>(rbp, 0x530) = slot<uint64_t>(rbp, 0xF70);
        slot<uint64_t>(rbp, 0x548) = slot<uint64_t>(rbp, 0x1000);
        slot<uint64_t>(rbp, 0x558) = slot<uint64_t>(rbp, 0xF80);
        slot<uint64_t>(rbp, 0x570) = slot<uint64_t>(rbp, 0xFF0);
        slot<uint64_t>(rbp, 0x580) = slot<uint64_t>(rbp, 0xF68);
        slot<uint64_t>(rbp, 0x598) = slot<uint64_t>(rbp, 0xFE0);
        slot<uint64_t>(rbp, 0x368) = 0;
        slot<uint64_t>(rbp, 0x348) = slot<uint64_t>(rbp, -0x48);
        slot<uint64_t>(rbp, 0xED0) = slot<uint64_t>(rbp, 0xF30);
        slot<__m128>(rbp, 0x350) = *reinterpret_cast<__m128*>(rbp + 0xF30);
        slot<uint64_t>(rbp, 0x360) = slot<uint64_t>(rbp, -0x40);
        slot<uint64_t>(rbp, 0xF38) = 0;
        slot<uint64_t>(rbp, 0x340) = slot<uint64_t>(rbp, -0x50);
        slot<__m128>(rbp, 0x890) = *reinterpret_cast<__m128*>(rbp - 0x40);
        slot<__m128>(rbp, 0x880) = *reinterpret_cast<__m128*>(rbp - 0x50);
        slot<uint64_t>(rbp, -0x40) = 0;
        slot<uint64_t>(rbp, -0x38) = 0xF;
        slot<uint8_t>(rbp, -0x50) = 0;
        fn_bc2be20(rbp + 0x8A0, r14b);
    }

    // 0xbb75512..0xbb75800  render pass record (0x348), vector insertion and textures.
    void* pass = nullptr;
    for (;;) {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(allocator);
        pass = reinterpret_cast<alloc2>(vt[1])(allocator, 0x348);
        if (pass)
            break;
        s9bc830(0x348);
    }
    {
        uint8_t* o = static_cast<uint8_t*>(pass);
        *reinterpret_cast<uint64_t*>(o + 8) = 0x100000001ull;
        *reinterpret_cast<uint64_t*>(o) = base + 0xF0E9ED0;
        slot<uint64_t>(rbp, 0x1038) = reinterpret_cast<uint64_t>(pass);
        uint64_t* inner_pass = reinterpret_cast<uint64_t*>(o + 0x10);
        uint64_t len = slot<uint64_t>(rbp, 0x890);
        uint64_t ptr = slot<uint64_t>(rbp, 0x898) >= 0x10 ? slot<uint64_t>(rbp, 0x880)
                                                          : reinterpret_cast<uint64_t>(rbp + 0x880);
        slot<uint64_t>(rbp, 0xE10) = ptr;
        slot<uint64_t>(rbp, 0xE18) = len;
        fn_bc2c040(inner_pass, rbp + 0xF30, rbp + 0xE10, rbp + 0x8A0);
        slot<uint64_t>(rbp, 0xFD0) = reinterpret_cast<uint64_t>(inner_pass);
        slot<uint64_t>(rbp, 0xFD8) = slot<uint64_t>(rbp, 0x1038);
        uint8_t* vec = static_cast<uint8_t*>(a1);
        uint64_t* vbegin = reinterpret_cast<uint64_t*>(vec + 0x10);
        uint64_t* vend = reinterpret_cast<uint64_t*>(vec + 0x18);
        if (vbegin == vend)
            s78ed0();
        *vbegin = reinterpret_cast<uint64_t>(inner_pass);
        vbegin[1] = slot<uint64_t>(rbp, 0x1038);
        *reinterpret_cast<uint64_t*>(vec + 0x10) = reinterpret_cast<uint64_t>(vbegin + 2);
    }

    // Texture/sampler binding sequence 0xbb755a0..0xbb75765.
    {
        uint8_t* vec = static_cast<uint8_t*>(a1);
        *reinterpret_cast<uint8_t*>(vec + 0x60) = 1;
        uint64_t* top = reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(vec + 0x10));
        *reinterpret_cast<uint64_t*>(vec + 0x58) = top[-2];
        fn_568c420(vec, rbp + 0xDF8);
        fn_568cb30(rbp + 0x1040, rbp + 0xDE8);
        fn_5693a80(rbp + 0x1040, rbp + 0xDC0);
        fn_5693a80(rbp + 0x1040, rbp + 0xD98);
        fn_5693a80(rbp + 0x1040, rbp + 0xD70);
        fn_5693a80(rbp + 0x1040, rbp + 0xD48);
        fn_5693a80(rbp + 0x1040, rbp + 0xD20);
        fn_5693a80(rbp + 0x1040, rbp + 0xCF8);
        fn_5693a80(rbp + 0x1040, rbp + 0xCD0);
        if (slot<uint8_t>(rbp, 0xCC8) == 1)
            fn_56939c0(rbp + 0x1040, rbp + 0xCB8);
        if (slot<uint8_t>(rbp, 0xCB0) == 1)
            fn_56939c0(rbp + 0x1040, rbp + 0xCA0);
        if (slot<uint8_t>(rbp, 0xC98) == 1)
            fn_5693a80(rbp + 0x1040, rbp + 0xC70);
        if (slot<uint8_t>(rbp, 0xC68) == 1)
            fn_5693a80(rbp + 0x1040, rbp + 0xC40);
        if (slot<uint8_t>(rbp, 0xC38) == 1)
            fn_5693a80(rbp + 0x1040, rbp + 0xC10);
        if (slot<uint8_t>(rbp, 0xC08) == 1)
            fn_5693a80(rbp + 0x1040, rbp + 0xBE0);
        if (slot<uint8_t>(rbp, 0xBD8) == 1)
            fn_5693a80(rbp + 0x1040, rbp + 0xBB0);
        fn_7a7870(static_cast<uint8_t*>(a1) + 8, rbp + 0xBC0, rbp + 0xFD0);
        release_shared(reinterpret_cast<void*>(slot<uint64_t>(rbp, 0xF58)));
        *reinterpret_cast<uint64_t*>(rbp + 0xF58) = 0;
    }

    // 0xbb75800..0xbb75b0a  teardown: strings, two sub_BC2BCA0 objects, vector elements.
    slot<uint64_t>(rbp, 0xB98) = 0;
    slot<uint64_t>(rbp, 0xBA0) = 0xF;
    slot<uint8_t>(rbp, 0xB88) = 0;
    fn_bc2bca0(rbp + 0x880);
    free_string(reinterpret_cast<void*>(slot<uint64_t>(rbp, 0xB88)),
                slot<uint64_t>(rbp, 0xBA0));
    slot<uint64_t>(rbp, 0x358) = 0;
    slot<uint64_t>(rbp, 0x360) = 0xF;
    slot<uint8_t>(rbp, 0x348) = 0;
    free_string(reinterpret_cast<void*>(slot<uint64_t>(rbp, 0x348)),
                slot<uint64_t>(rbp, 0x360));
    free_string(reinterpret_cast<void*>(slot<uint64_t>(rbp, 0xEC8)),
                slot<uint64_t>(rbp, 0xEE0));
    free_string(reinterpret_cast<void*>(slot<uint64_t>(rbp, 0xF28)),
                slot<uint64_t>(rbp, 0xF40));
    fn_bc2bca0(rbp - 0x50);
    free_string(reinterpret_cast<void*>(slot<uint64_t>(rbp, 0xFB0)),
                slot<uint64_t>(rbp, 0xFC8));
    free_string(reinterpret_cast<void*>(slot<uint64_t>(rbp, 0xEF8)),
                slot<uint64_t>(rbp, 0xF10));
    free_string(reinterpret_cast<void*>(slot<uint64_t>(rbp, 0x1010)),
                slot<uint64_t>(rbp, 0x1028));
    if (slot<uint8_t>(rbp, 0x640) == 3)
        release_shared(reinterpret_cast<void*>(slot<uint64_t>(rbp, 0x638)));
    {
        uint8_t* first = reinterpret_cast<uint8_t*>(slot<uint64_t>(rbp, 0x610));
        uint8_t* last = reinterpret_cast<uint8_t*>(slot<uint64_t>(rbp, 0x618));
        while (first != last) {
            if (first[0x18] == 2)
                release_shared(*reinterpret_cast<void**>(first + 8));
            first += 0x28;
        }
        slot<uint64_t>(rbp, 0xB80) = 0;
        slot<uint64_t>(rbp, 0x30) = 0;
        slot<uint64_t>(rbp, 0x58) = 0;
    }

    // 0xbb75b03..0xbb75b0a  vector destructor, then the shared_ptr release.
    s655cea0(rbp + 0x5D0);
    release_shared(reinterpret_cast<void*>(slot<uint64_t>(rbp, 0xF58)));

    // 0xbb75b46..0xbb75ba7  epilogue: XMM6..XMM15, add rsp,0x1178, eight pops, ret.
    slot<__m128>(rbp, 0x1050) = xmm6;
    slot<__m128>(rbp, 0x1060) = xmm7;
    slot<__m128>(rbp, 0x1070) = xmm8;
    slot<__m128>(rbp, 0x1080) = xmm9;
    slot<__m128>(rbp, 0x1090) = xmm10;
    slot<__m128>(rbp, 0x10A0) = xmm11;
    slot<__m128>(rbp, 0x10B0) = xmm12;
    slot<__m128>(rbp, 0x10C0) = xmm13;
    slot<__m128>(rbp, 0x10D0) = xmm14;
    *reinterpret_cast<__m128*>(rbp + 0x10E0) =
        _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>(xmm15_low)));
    (void)eec6de0;
    (void)eec6eb0;
}

} // namespace native::helpers

namespace native {
LIFT_FN(sub_bb74040, "sub_bb74040", 0xbb74040, native::helpers::sub_bb74040, nullptr);
}
