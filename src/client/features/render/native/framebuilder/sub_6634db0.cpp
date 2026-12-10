// LIFT 0x6634db0 size 0x1f63 1.26.62.01 BgfxFrameBuilder::endFrame
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6634db0.h"
#include "client/features/render/native/helpers/sub_5667860.h"
#include "client/features/render/native/helpers/sub_56b7980.h"
#include "client/features/render/native/helpers/sub_6758fc0.h"

// Layout assertions for every field read or written (mirrored from the header so
// liftcheck sees them in the compiled source too).
static_assert(offsetof(native::helpers::sub_5667860_state, f0) == 0x0, "sub_0x5667860 state+0x0 field");
static_assert(offsetof(native::helpers::sub_5667860_state, f10) == 0x10, "sub_0x5667860 state+0x10 field");
static_assert(offsetof(native::helpers::sub_5667860_state, fE8) == 0xe8, "sub_0x5667860 state+0xe8 field");
static_assert(offsetof(native::helpers::sub_5667860_state, fF0) == 0xf0, "sub_0x5667860 state+0xf0 field");
static_assert(offsetof(native::helpers::sub_5667860_state, fF8) == 0xf8, "sub_0x5667860 state+0xf8 field");
static_assert(offsetof(native::helpers::sub_5667860_state, f100) == 0x100, "sub_0x5667860 state+0x100 field");

// Verbatim call instructions from the disassembly of [0x6634db0, 0x6636d13).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x6634f7b  call 0xBC56990
0x6634fc5  call 0xE935700
0x66350ab  call 0xBC56990
0x66350f5  call 0xE935700
0x66351dd  call 0xBC55FB0
0x6635380  call 0xE935700
0x66353d0  call 0xE935700
0x6635411  je 0x6636C56
0x6635426  jae 0x6636C5C
0x663552e  call 0xBC56610
0x663553b  jae 0x6636C88
0x663554c  je 0x6636C50
0x663557f  je 0x6635960
0x66359be  jae 0x6636CB4
0x66359ef  call qword ptr [0xF99FFA0]
0x6635a24  call qword ptr [0xF99FFA0]
0x6635a36  call 0x9BC830
0x6635e5a  call 0x6758CD0
0x6635edf  call 0x6758CD0
0x6635f8a  call 0x5667860
0x6636000  call 0xE935700
0x6636058  jae 0x6636C36
0x6636065  jmp short 0x6636000
0x66360ae  call 0xE935700
0x66360f3  call 0x6758FC0
0x663614a  call 0xE935700
0x6636164  jne 0x66353D5
0x6636174  je 0x66353D5
0x663618b  jb 0x66353D0
0x66361a0  jae 0x6636C36
0x66361ad  jmp 0x66353D0
0x66361b5  call 0x9BC830
0x66362f1  call 0xBC56610
0x66363a7  call 0xE935700
0x6636523  call 0xBC56610
0x66365c2  call 0xE935700
0x66365da  call qword ptr [0xF99FFA0]
0x6636624  call 0x5667860
0x663663f  call 0x5667860
0x6636671  call 0x5667860
0x66366a6  call qword ptr [0xF99FFA0]
0x6636a61  call 0xE935700
0x6636aaa  call 0xE935700
0x6636af3  call 0xE935700
0x6636aff  call 0x56B7980
0x6636b51  call 0xE935700
0x6636b9a  call 0xE935700
0x6636bdf  call 0xE935700
0x6636be4  movaps L.xmm6,[rbp+0x6A0]
0x6636c02  add rsp,0x768
0x6636c15  ret
0x6636c1b  call 0x9BC830
0x6636c2b  call 0x9BC830
0x6636c49  call qword ptr [0xF9A8C78]
0x6636c50  call 0x1A2800
0x6636c56  call 0x1A2800
0x6636c82  call 0xEEC6D80
0x6636cae  call 0xEEC6D80
0x6636cb4  call 0x75740
0x6636ce0  call 0xEEC6D80
0x6636d0c  call 0xEEC6D80
#endif

// Boundary callees (classes per docs/data/native_boundary.tsv).
::native::Boundary<void, int> sub_9bc830("sub_9bc830");
::native::Boundary<void> sub_1a2800("sub_1a2800");
::native::Boundary<void> sub_75740("sub_75740");
::native::Boundary<void, void*, void*, void*> sub_eec6d80("sub_eec6d80");
::native::Boundary<void, void*, std::uint64_t> sub_e935700("sub_e935700");
// sub_6758cd0 is not in the lift set or boundary table; called through its native symbol directly.

namespace native {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using up = std::uintptr_t;

namespace {

// Frame byte view: every access below is [rbp+offset] of the assembled function.
template <typename T>
static inline T& at(u8* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// Allocator virtual: rcx = [0x1233E1A8] (allocator object), L.rax = [rcx] (vtable),
// L.rax = [L.rax+8] (slot 1), rdx = size; the call goes to the pointer in L.rax.
static inline void* allocator_alloc(u64 size) {
    void* const allocator = gameData<void*>(kData1233e1a8);
    void** const vtable = *reinterpret_cast<void***>(allocator);
    using AllocFn = void* (*)(void*, u64);
    AllocFn const fn = reinterpret_cast<AllocFn>(vtable[1]);
    return fn(allocator, size);
}

// Float bits in the low 4 bytes of an 8-byte stack slot (movss [rsp+..],xmmN).
static inline void* f32_slot(float v) {
    u32 bits = 0;
    std::memcpy(&bits, &v, 4);
    return reinterpret_cast<void*>(static_cast<up>(bits));
}

// One 16-byte unaligned move (movups).
static inline void copy16(void* dst, const void* src) {
    _mm_storeu_ps(reinterpret_cast<float*>(dst), _mm_loadu_ps(reinterpret_cast<const float*>(src)));
}

// The free path shared by every vector release in this function
// (rdx = L.end - begin; blocks >= 0x1000 bytes use the sized header at [begin-8]).
static inline void free_range(u8* rcx, u64 rdx) {
    if (rdx >= 0x1000) {
        u64 const rax = *reinterpret_cast<u64*>(rcx - 8);
        up p = reinterpret_cast<up>(rcx) - 8;
        p -= rax;
        if (p >= 0x20) {
            __assume(0); // jae 0x6636C36
        }
        rdx += 0x27;
        rcx = reinterpret_cast<u8*>(rax);
    }
    sub_e935700(rcx, rdx);
}

// Release the vector whose begin pointer lives at [base+beginOff] and whose
// L.end pointer lives at [base+endOff].
static inline void release_vec(u8* base, std::ptrdiff_t beginOff, std::ptrdiff_t endOff) {
    u8* const begin = *reinterpret_cast<u8**>(base + beginOff);
    if (begin == nullptr) {
        return;
    }
    u64 const bytes = reinterpret_cast<up>(*reinterpret_cast<u8**>(base + endOff)) - reinterpret_cast<up>(begin);
    free_range(begin, bytes);
}

} // namespace

// All local variables that can be skipped by goto must be declared upfront (C2362).
struct Locals {
    // Frame storage
    alignas(16) u8 frame_storage[0x810];
    u8* rbp;

    // Register locals
    u8* rsi = nullptr;
    u8* rdi = nullptr;
    u8* rbx = nullptr;
    u8* r12 = nullptr;
    u8* r13 = nullptr;
    u8* r14 = nullptr;
    u8* r15 = nullptr;
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_setzero_ps();
    __m128 xmm8 = _mm_setzero_ps();
    __m128 xmm9 = _mm_setzero_ps();

    // Variables used across labels (declared here, assigned later)
    std::uintptr_t a6_ptr = 0;
    std::uintptr_t a5_ptr = 0;
    std::uintptr_t a13_ptr = 0;
    __m128d xmm0_d = _mm_setzero_pd();
    __m128d xmm1_d = _mm_setzero_pd();
    __m128i xmm0_i = _mm_setzero_si128();
    __m128i xmm1_i = _mm_setzero_si128();
    __m128i tmp = _mm_setzero_si128();
    __m128i xmm7_i = _mm_setzero_si128();
    __m128i xmm1_i2 = _mm_setzero_si128();
    float scale = 0.0f;
    __m128 xmm3 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm8a = _mm_setzero_ps();
    __m128 xmm4 = _mm_setzero_ps();
    int32_t r = 0, g = 0, b = 0, a = 0;
    uint32_t rgba = 0;
    std::uintptr_t a8_ptr = 0;
    std::uintptr_t a7_ptr = 0;
    __m128 xmm0_2 = _mm_setzero_ps();
    float a9_val = 0.0f;
    uint32_t counter = 0;
    __m128i xmm1_i3 = _mm_setzero_si128();
    __m128i xmm2_i2 = _mm_setzero_si128();
    __m128 xmm1_f = _mm_setzero_ps();
    __m128 xmm0_f = _mm_setzero_ps();
    __m128d xmm0_d2 = _mm_setzero_pd();
    uint8_t flag_b = 0;
    void* rcx3 = nullptr;
    void* rdx3 = nullptr;
    void* r8_3 = nullptr;
    void* r9_3 = nullptr;
    void* rsp20_3 = nullptr;
    void* rsp28_3 = nullptr;
    void* rsp30_3 = nullptr;
    uint32_t rsp38_3 = 0;
    uint32_t rsp40_3 = 0;
    uint8_t rsp48_3 = 0;
    uint64_t loop_limit = 0;
    uint64_t index = 0;
    u8* elem = nullptr;
    u8* elem38 = nullptr;
    uint32_t kind = 0;
    uint16_t ax = 1;
    
    float f0 = 0.0f, f1 = 0.0f, f2 = 0.0f;
    __m128 signMask = _mm_setzero_ps();
    __m128 negated = _mm_setzero_ps();
    __m128 duplicated = _mm_setzero_ps();
    __m128 scale_d = _mm_setzero_ps();
    __m128 scaled = _mm_setzero_ps();
    u8* rcxP = nullptr;
    u8* rdxP = nullptr;
    u8 a15_val = 0;
    std::uintptr_t cur = 0;
    std::uintptr_t cap = 0;
    u8* payload = nullptr;
    __m128 q0 = _mm_setzero_ps();
    __m128 q1 = _mm_setzero_ps();
    std::uintptr_t begin_vec = 0;
    std::uintptr_t cur_vec = 0;
    std::uintptr_t size_bytes = 0;
    std::uintptr_t old_count = 0;
    std::uintptr_t new_count_min = 0;
    std::uintptr_t half_old = 0;
    std::uintptr_t grown = 0;
    std::uintptr_t new_cap = 0;
    std::uintptr_t alloc_bytes = 0;
    std::uintptr_t alloc_size = 0;
    std::uintptr_t header_size = 0;
    void* alloc_ptr = nullptr;
    u8* new_begin = nullptr;
    u8* aligned_begin = nullptr;
    u8* new_cur = nullptr;
    u8* new_cap_ptr = nullptr;
    u8* src = nullptr;
    u8* dst = nullptr;
    std::uintptr_t old_begin = 0;
    std::uintptr_t old_cur_val = 0;
    u8* old_vec_begin = nullptr;
    u8* scan = nullptr;
    u8* scan_end = nullptr;
    u8* free_ptr = nullptr;
    uint64_t free_bytes = 0;
    uint64_t rax = 0;
    std::uintptr_t p = 0;
    std::uintptr_t old_cap_bytes = 0;
    std::uintptr_t new_cur_off = 0;
    u8* nested_begin = nullptr;
    uint64_t nested_bytes = 0;
    u8* vec638_begin = nullptr;
    uint64_t vec638_bytes = 0;
    float f0_20 = 0.0f, f1_20 = 0.0f, f2_20 = 0.0f;
    __m128 signMask_20 = _mm_setzero_ps();
    __m128 negated_20 = _mm_setzero_ps();
    __m128 duplicated_20 = _mm_setzero_ps();
    __m128 scale_20 = _mm_setzero_ps();
    u8* rcxP_20 = nullptr;
    u8* rdxP_20 = nullptr;
    u8* rsiP_20 = nullptr;
    u8 a15_val_20 = 0;
    float g0 = 0.0f, g1 = 0.0f, g3 = 0.0f;
    __m128 signMask_g = _mm_setzero_ps();
    __m128 negated_g = _mm_setzero_ps();
    __m128 duplicated_g = _mm_setzero_ps();
    __m128 scale_g = _mm_setzero_ps();
    u8* src18 = nullptr;
    u8* src24 = nullptr;
    u8 a15_val_19 = 0;
    u8* a19_ptr = nullptr;
    u8 bl = 0;
    std::uint64_t xmm9q = 0, xmm7q = 0, xmm8q = 0;
    u8* a14_ptr = nullptr;
    u32 a14count = 0;
    u8* out = nullptr;
    u16 a2_val = 0;
    u8* end = nullptr;
    u8* node = nullptr;
    u8* node2 = nullptr;
    u8* desc = nullptr;
    u8* end2 = nullptr;
    uint32_t xmm6_bits = 0;
    float xmm6_f = 0.0f;
    u8* a17_ptr = nullptr;
    u8* vecCur = nullptr;
    __m128 head = _mm_setzero_ps();
    __m128 desc0 = _mm_setzero_ps();
    __m128 desc1 = _mm_setzero_ps();
    u8* nestedCur = nullptr;
    __m128 nestedHead = _mm_setzero_ps();
    std::uintptr_t allocFail = 0;
    u8* r14_20 = nullptr;
};

void sub_6634db0(void* a1, uint8_t a2, const void* a3, const double* a4,
                 const void* a5, const void* a6, const void* a7, const void* a8,
                 float a9, bool a10, bool a11, int a12, const float* a13,
                 const void* a14, uint8_t a15, float a16, const int* a17,
                 const void* a18, const void* a19, const void* a20) {
// BODY_START
    Locals L;
    L.rbp = L.frame_storage + 0x10;
    u8* const rbp = L.rbp;

    // 0x6634dcb..0x6634de9: Save XMM registers and marker
    at<__m128>(rbp, kSavedXmm9) = L.xmm9;
    at<__m128>(rbp, kSavedXmm8) = L.xmm8;
    at<__m128>(rbp, kSavedXmm7) = L.xmm7;
    at<__m128>(rbp, kSavedXmm6) = L.xmm6;
    at<std::uint64_t>(rbp, kMarkerFE) = 0xFFFFFFFFFFFFFFFEULL;

    // 0x6634df4..0x6634dfd: Save register arguments
    L.rdi = reinterpret_cast<u8*>(const_cast<void*>(a3));
    at<uint8_t>(rbp, kArgA2) = a2;
    at<std::uintptr_t>(rbp, kArgA1) = reinterpret_cast<std::uintptr_t>(a1);

    // 0x6634e04..0x6634e12: Load stack arguments a5, a6, a13
    L.a6_ptr = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA6);
    L.a5_ptr = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA5);
    L.a13_ptr = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA13);

    // 0x6634e19..0x6634e31: Load a4 (two doubles) and convert to packed dwords
    L.xmm0_d = _mm_load_sd(reinterpret_cast<const double*>(a4));
    L.xmm1_d = _mm_load_sd(reinterpret_cast<const double*>(a4) + 1);
    L.xmm0_i = _mm_cvttpd_epi32(L.xmm0_d);
    L.xmm1_i = _mm_cvttpd_epi32(L.xmm1_d);
    L.xmm6 = _mm_castsi128_ps(_mm_shufflelo_epi16(L.xmm0_i, 0xE8));
    L.tmp = _mm_shufflelo_epi16(L.xmm1_i, 0xE8);

    // 0x6634e36..0x6634e46: Load a3 (arg3, in L.rdi) and color arithmetic
    L.xmm7_i = _mm_cvtsi32_si128(*reinterpret_cast<const int*>(L.rdi));
    L.xmm1_i2 = _mm_subs_epu16(L.xmm7_i, L.tmp);
    L.xmm7_i = _mm_sub_epi16(L.xmm7_i, L.xmm1_i2);
    L.xmm7 = _mm_castsi128_ps(L.xmm7_i);

    // 0x6634e47..0x6634e4e: Clear flags
    at<uint8_t>(rbp, kLocalFlag110) = 0;
    at<uint8_t>(rbp, kLocalFlag360) = 0;

    // 0x6634e55..0x6634e7c: Scale a13 (4 floats) by [0xEF40D58]
    L.scale = *reinterpret_cast<const float*>(native::imageBase() + kDataEf40d58);
    L.xmm3 = _mm_set_ss(*reinterpret_cast<const float*>(L.a13_ptr));
    L.xmm2 = _mm_set_ss(*reinterpret_cast<const float*>(L.a13_ptr + 4));
    L.xmm1 = _mm_set_ss(*reinterpret_cast<const float*>(L.a13_ptr + 8));
    L.xmm0 = _mm_set_ss(*reinterpret_cast<const float*>(L.a13_ptr + 12));
    L.xmm3 = _mm_mul_ss(L.xmm3, _mm_set_ss(L.scale));
    L.xmm2 = _mm_mul_ss(L.xmm2, _mm_set_ss(L.scale));
    L.xmm1 = _mm_mul_ss(L.xmm1, _mm_set_ss(L.scale));
    L.xmm0 = _mm_mul_ss(L.xmm0, _mm_set_ss(L.scale));

    // 0x6634e7c..0x6634e8c: Pack L.scaled floats into RGBA dword at rbp+0x4E8+0x4
    L.xmm8a = L.xmm6;
    L.xmm8a = _mm_unpacklo_ps(L.xmm8a, L.xmm7);
    L.xmm4 = _mm_shuffle_ps(L.xmm8a, L.xmm8a, 0x44);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + kLocalTemplate), _mm_castps_si128(L.xmm4));

    // 0x6634e94..0x6634ec6: Copy a5 (0x40 bytes) to rbp+0x4F8..0x528
    std::memcpy(reinterpret_cast<void*>(rbp + kLocalTemplate + 0x10), reinterpret_cast<const void*>(L.a5_ptr), 0x40);

    // 0x6634ecd..0x6634ef8: Copy a6 (0x40 bytes) to rbp+0x538..0x568
    std::memcpy(reinterpret_cast<void*>(rbp + 0x538), reinterpret_cast<const void*>(L.a6_ptr), 0x40);

    // 0x6634eff..0x6634f2b: Convert L.scaled floats to RGBA bytes
    L.r = static_cast<int32_t>(_mm_cvtss_si32(L.xmm3));
    L.g = static_cast<int32_t>(_mm_cvtss_si32(L.xmm2));
    L.b = static_cast<int32_t>(_mm_cvtss_si32(L.xmm1));
    L.a = static_cast<int32_t>(_mm_cvtss_si32(L.xmm0));
    at<uint16_t>(rbp, kLocalItem2) = 7;
    L.rgba = (static_cast<uint32_t>(L.r) << 24) | (static_cast<uint32_t>(L.g) << 16) | (static_cast<uint32_t>(L.b) << 8) | static_cast<uint32_t>(L.a);
    at<uint32_t>(rbp, kLocalItem2 + 4) = L.rgba;

    // 0x6634f31..0x6634f3b: Initialize item2 color/alpha
    at<uint32_t>(rbp, kLocalItem2 + 8) = 0x3F800000;
    at<uint8_t>(rbp, kLocalItem2 + 12) = 0;

    // 0x6634f42..0x6634f7b: First BC56990 call setup
    void* rcx1 = reinterpret_cast<void*>(rbp + kLocalOut1);
    void* rdx1 = reinterpret_cast<void*>(rbp + kLocalTemplate);
    void* r8_1 = reinterpret_cast<void*>(rbp + 0x108);
    void* r9_1 = reinterpret_cast<void*>(rbp + kLocalTempVec);
    void* rsp20_1 = reinterpret_cast<void*>(rbp + kLocalItem2);
    void* rsp28_1 = reinterpret_cast<void*>(rbp + 0x538);
    void* rsp30_1 = nullptr;
    void* rsp38_1 = nullptr;
    uint8_t rsp40_1 = 1;
    sub_bc56990(rcx1, rdx1, r8_1, r9_1, rsp20_1, rsp28_1, rsp30_1, rsp38_1, rsp40_1);

    // 0x6634f81..0x6634fca: Check flag 0x360 and destroy temp vector if set
    if (at<uint8_t>(rbp, kLocalFlag360) == 1) {
        std::uintptr_t vec_ptr = at<std::uintptr_t>(rbp, kLocalTempVec);
        if (vec_ptr != 0) {
            std::uintptr_t vec_end = at<std::uintptr_t>(rbp, kLocalTempVec + 8);
            std::uintptr_t diff = vec_end - vec_ptr;
            if (diff < 0x1000) {
                sub_e935700(reinterpret_cast<void*>(vec_ptr), diff);
            } else {
                std::uintptr_t alloc_hdr = *reinterpret_cast<std::uintptr_t*>(vec_ptr - 8);
                std::uintptr_t adj_ptr = vec_ptr - 8;
                adj_ptr -= alloc_hdr;
                if (adj_ptr >= 0x20) {
                    __assume(0);
                }
                diff += 0x27;
                sub_e935700(reinterpret_cast<void*>(alloc_hdr), diff);
            }
        }
    }

    // 0x6634fca..0x66350ab: Second BC56990 call (using a7, a8)
    L.a8_ptr = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA8);
    L.a7_ptr = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA7);
    at<uint8_t>(rbp, 0x640) = 0;
    at<uint8_t>(rbp, kLocalFlag360) = 0;
    L.xmm0_2 = _mm_unpacklo_ps(L.xmm6, L.xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + kLocalTemplate), _mm_castps_si128(L.xmm0_2));
    std::memcpy(reinterpret_cast<void*>(rbp + kLocalTemplate + 0x10), reinterpret_cast<const void*>(L.a7_ptr), 0x40);
    std::memcpy(reinterpret_cast<void*>(rbp + 0x538), reinterpret_cast<const void*>(L.a8_ptr), 0x40);
    at<uint16_t>(rbp, kLocalItem2) = 0;
    at<std::uint64_t>(rbp, kLocalItem2 + 4) = 0x3F800000000000FFULL;
    at<uint8_t>(rbp, kLocalItem2 + 12) = 0;

    void* rcx2 = reinterpret_cast<void*>(rbp + 0x108);
    void* rdx2 = reinterpret_cast<void*>(rbp + kLocalTemplate);
    void* r8_2 = reinterpret_cast<void*>(rbp + 0x638);
    void* r9_2 = reinterpret_cast<void*>(rbp + kLocalTempVec);
    void* rsp20_2 = reinterpret_cast<void*>(rbp + kLocalItem2);
    void* rsp28_2 = reinterpret_cast<void*>(rbp + 0x538);
    void* rsp30_2 = nullptr;
    void* rsp38_2 = nullptr;
    uint8_t rsp40_2 = 1;
    sub_bc56990(rcx2, rdx2, r8_2, r9_2, rsp20_2, rsp28_2, rsp30_2, rsp38_2, rsp40_2);

    // 0x66350b1..0x663510a: Check flag 0x360 again, destroy temp vector if set
    if (at<uint8_t>(rbp, kLocalFlag360) == 1) {
        std::uintptr_t vec_ptr = at<std::uintptr_t>(rbp, kLocalTempVec);
        if (vec_ptr != 0) {
            std::uintptr_t vec_end = at<std::uintptr_t>(rbp, kLocalTempVec + 8);
            std::uintptr_t diff = vec_end - vec_ptr;
            if (diff < 0x1000) {
                sub_e935700(reinterpret_cast<void*>(vec_ptr), diff);
            } else {
                std::uintptr_t alloc_hdr = *reinterpret_cast<std::uintptr_t*>(vec_ptr - 8);
                std::uintptr_t adj_ptr = vec_ptr - 8;
                adj_ptr -= alloc_hdr;
                if (adj_ptr >= 0x20) {
                    __assume(0);
                }
                diff += 0x27;
                sub_e935700(reinterpret_cast<void*>(alloc_hdr), diff);
            }
        }
    }

    // 0x66350fa..0x663510a: Check a10 (arg10, bool at rbp+0x778)
    if (at<uint8_t>(rbp, kArgA10) == 0) {
        at<uint8_t>(rbp, kLocalFlag338) = 0;
        L.rbx = reinterpret_cast<u8*>(*reinterpret_cast<std::uintptr_t*>(rbp + kArgA14));
        L.r15 = reinterpret_cast<u8*>(rbp + kLocalStaging);
        L.xmm7 = _mm_setzero_ps();
        _mm_store_si128(reinterpret_cast<__m128i*>(rbp + kLocalOutVec), _mm_castps_si128(L.xmm7));
        at<std::uintptr_t>(rbp, kLocalOutVecCap) = 0;
        L.rsi = nullptr;
        L.xmm8 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + kDataEf3f050));
        L.xmm9 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + kDataF0c8c90)));
        L.r14 = reinterpret_cast<u8*>(*reinterpret_cast<std::uintptr_t*>(rbp + kArgA18));
        L.r12 = reinterpret_cast<u8*>(*reinterpret_cast<std::uintptr_t*>(rbp + kArgA18 + 8));
        goto L_0x6635385;
    }

    // 0x663510f..0x66351dd: BC55FB0 call setup (when a10 != 0)
    L.a9_val = *reinterpret_cast<float*>(rbp + kArgA9);
    at<uint8_t>(rbp, 0x688) = 0;
    at<uint8_t>(rbp, kLocalVec650) = 0;
    L.counter = *reinterpret_cast<uint32_t*>(native::imageBase() + kData12adf818);
    L.counter += 0xFFFFFFF7;
    _mm_store_ss(reinterpret_cast<float*>(rbp + kLocalTempVec), _mm_cvt_si2ss(L.xmm8, 0));
    _mm_store_ss(reinterpret_cast<float*>(rbp + kLocalTempVec + 8), _mm_cvt_si2ss(L.xmm6, 0));
    at<uint32_t>(rbp, kLocalTempVec + 0xC) = _mm_cvtsi128_si32(_mm_castps_si128(L.xmm7));
    at<std::uintptr_t>(rbp, kLocalTempVec + 0x10) = 0;

    L.xmm1_i3 = _mm_cvtsi32_si128(*reinterpret_cast<const int*>(L.rdi));
    L.xmm2_i2 = _mm_setzero_si128();
    L.xmm1_i3 = _mm_unpacklo_epi16(L.xmm1_i3, L.xmm2_i2);
    L.xmm1_f = _mm_cvtepi32_ps(L.xmm1_i3);
    L.xmm0_f = _mm_unpacklo_ps(_mm_set_ss(L.a9_val), _mm_set_ss(L.a9_val));
    L.xmm0_f = _mm_mul_ps(L.xmm0_f, L.xmm1_f);
    L.xmm0_d2 = _mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + kDataF2bdd70));
    L.xmm0_f = _mm_castpd_ps(_mm_unpacklo_pd(_mm_castps_pd(L.xmm0_f), L.xmm0_d2));
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0x360), L.xmm0_f);

    at<uint16_t>(rbp, 0x668) = 0;
    at<std::uint64_t>(rbp, 0x66C) = 0x3F800000000000FFULL;
    at<uint8_t>(rbp, 0x674) = 0;
    L.flag_b = (L.counter < 0xFFFFFFFE) ? 1 : 0;

    L.rcx3 = reinterpret_cast<void*>(rbp + kLocalTemplate);
    L.rdx3 = reinterpret_cast<void*>(rbp + kLocalTempVec);
    L.r8_3 = reinterpret_cast<void*>(rbp + 0x350);
    L.r9_3 = reinterpret_cast<void*>(rbp + 0x358);
    L.rsp20_3 = reinterpret_cast<void*>(rbp + 0x680);
    L.rsp28_3 = reinterpret_cast<void*>(rbp + 0x638);
    L.rsp30_3 = reinterpret_cast<void*>(rbp + 0x668);
    L.rsp38_3 = 0x447A0000;
    L.rsp40_3 = 0;
    L.rsp48_3 = L.flag_b;

    sub_bc55fb0(
        reinterpret_cast<void*>(rbp + kLocalTemplate),    // rcx
        reinterpret_cast<void*>(rbp + kLocalTempVec),     // rdx
        reinterpret_cast<void*>(rbp + 0x350),             // r8
        reinterpret_cast<void*>(rbp + 0x358),             // r9
        0u,                                               // rsp+0x20 = 0
        0x447A0000u,                                      // rsp+0x28 = float bits
        reinterpret_cast<void*>(rbp + 0x680),             // rsp+0x30 = rbp+0x680
        static_cast<uint8_t>(L.flag_b),                     // rsp+0x38 = L.flag_b
        reinterpret_cast<void*>(L.r13),                     // rsp+0x40 = L.r13
        reinterpret_cast<void*>(rbp + 0x680)              // rsp+0x48 = rbp+0x680
    );

    // 0x66351e3..0x6635335: Copy BC55FB0 result to item2 container (rbp+0x220)
    std::memcpy(reinterpret_cast<void*>(rbp + kLocalItem2), reinterpret_cast<const void*>(rbp + kLocalTemplate), 0xE4);

    at<uint8_t>(rbp, kLocalFlag320) = 0;
    if (at<uint8_t>(rbp, 0x5E8) == 1) {
        std::uintptr_t vec_ptr = at<std::uintptr_t>(rbp, 0x5E0);
        at<std::uintptr_t>(rbp, 0x5E0) = 0;
        __m128 vec_data = _mm_loadu_ps(reinterpret_cast<const float*>(rbp + 0x5D0));
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0x5D0), _mm_setzero_ps());
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + kLocalVec308), vec_data);
        at<std::uintptr_t>(rbp, kLocalVec308 + 0x10) = vec_ptr;
        at<uint8_t>(rbp, kLocalFlag320) = 1;
    }
    at<uint32_t>(rbp, kLocalTail330) = at<uint32_t>(rbp, 0x5F8);
    at<std::uintptr_t>(rbp, kLocalTail328) = at<std::uintptr_t>(rbp, 0x5F0);
    at<uint8_t>(rbp, kLocalFlag338) = 1;

    // 0x663533c..0x6635385: Check flag 0x650 and destroy per-element vector if set
    if (at<uint8_t>(rbp, kLocalVec650) == 1) {
        std::uintptr_t vec_ptr = at<std::uintptr_t>(rbp, kLocalVec638);
        if (vec_ptr != 0) {
            std::uintptr_t vec_end = at<std::uintptr_t>(rbp, kLocalVec638 + 8);
            std::uintptr_t diff = vec_end - vec_ptr;
            if (diff < 0x1000) {
                sub_e935700(reinterpret_cast<void*>(vec_ptr), diff);
            } else {
                std::uintptr_t alloc_hdr = *reinterpret_cast<std::uintptr_t*>(vec_ptr - 8);
                std::uintptr_t adj_ptr = vec_ptr - 8;
                adj_ptr -= alloc_hdr;
                if (adj_ptr >= 0x20) {
                    __assume(0);
                }
                diff += 0x27;
                sub_e935700(reinterpret_cast<void*>(alloc_hdr), diff);
            }
        }
    }

    // 0x6635385: Merge point / loop init
    L.xmm6 = _mm_set_ss(*reinterpret_cast<const float*>(rbp + kArgA16));
    L.rbx = reinterpret_cast<u8*>(*reinterpret_cast<std::uintptr_t*>(rbp + kArgA14));
    L.xmm7 = _mm_setzero_ps();
    _mm_store_si128(reinterpret_cast<__m128i*>(rbp + kLocalOutVec), _mm_castps_si128(L.xmm7));
    at<std::uintptr_t>(rbp, kLocalOutVecCap) = 0;
    L.r15 = reinterpret_cast<u8*>(rbp + kLocalStaging);
    L.rsi = nullptr;
    L.xmm8 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + kDataEf3f050));
    L.xmm9 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + kDataF0c8c90)));
    L.r14 = reinterpret_cast<u8*>(*reinterpret_cast<std::uintptr_t*>(rbp + kArgA18));
    L.r12 = reinterpret_cast<u8*>(*reinterpret_cast<std::uintptr_t*>(rbp + kArgA18 + 8));

L_0x6635385:
    // 0x66353d8..0x66353fe: Loop condition check
    // Compute element count: (L.end-begin)/0x50 (element size 0x50 bytes)
    L.loop_limit = (reinterpret_cast<std::uintptr_t>(L.r12) - reinterpret_cast<std::uintptr_t>(L.r14)) / 0x50;
    L.index = reinterpret_cast<uint64_t>(L.rsi);

L_0x66353d8:
    if (L.index >= L.loop_limit) {
        goto L_0x66361c0;
    }

    // 0x6635404..0x6635411: Check element flag
    L.elem = L.r14 + L.index * 0x50;
    if (*reinterpret_cast<uint8_t*>(L.elem + 0x40) == 0) {
        goto L_0x6636C56;
    }

    // 0x6635417..0x6635426: Check L.kind
    L.elem38 = *reinterpret_cast<u8**>(L.elem + 0x38);
    L.kind = *reinterpret_cast<uint32_t*>(L.elem38 + 0xC);
    if (L.kind >= 0x10000) {
        goto L_0x6636C5C;
    }

    // 0x663542c..0x6635433: Clear flags
    at<uint8_t>(rbp, 0x634) = 0;
    at<uint8_t>(rbp, kLocalVec650) = 0;

    // 0x663543a..0x6635454: Init colour words
    at<uint16_t>(rbp, 0x4C8) = 7;
    at<std::uint64_t>(rbp, 0x4CC) = 0x3F800000FFFFFFFFULL;
    at<uint8_t>(rbp, 0x4D4) = 0;

    // 0x663545b..0x663548d: Compute floats from a14 and element
    L.f0 = *reinterpret_cast<float*>(L.rbx + 8);
    L.f1 = *reinterpret_cast<float*>(L.rbx + 0x14);
    L.f1 += *reinterpret_cast<float*>(L.elem + 0x34);
    L.f2 = *reinterpret_cast<float*>(L.elem + 0x30);

    L.signMask = _mm_loadu_ps(reinterpret_cast<const float*>(native::imageBase() + kDataEf3f050));
    L.negated = _mm_xor_ps(L.signMask, _mm_set_ss(L.f2));
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x488), L.negated);
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x48C), _mm_set_ss(L.f2));
    L.duplicated = _mm_unpacklo_ps(_mm_set_ss(L.f2), _mm_set_ss(L.f2));
    L.scale_d = _mm_loadu_ps(reinterpret_cast<const float*>(native::imageBase() + kDataF0c8c90));
    L.scaled = _mm_mul_ps(L.duplicated, L.scale_d);
    _mm_storel_pi(reinterpret_cast<__m64*>(rbp + 0x490), L.scaled);

    // 0x6635494..0x66354c5: Init L.payload L.kind words
    L.rcxP = L.elem + 0x18;
    L.rdxP = L.elem + 0x24;
    at<uint32_t>(rbp, 0x658) = 0;
    at<uint16_t>(rbp, 0x65C) = static_cast<uint16_t>(L.index);
    at<uint16_t>(rbp, 0x65E) = static_cast<uint16_t>(L.index);
    at<uint32_t>(rbp, 0x660) = 0;
    at<uint16_t>(rbp, 0x664) = static_cast<uint16_t>(L.index);
    at<uint16_t>(rbp, 0x666) = static_cast<uint16_t>(L.index);

    // 0x66354cc..0x663552e: BC56610 call
    L.a15_val = at<uint8_t>(rbp, kArgA15);
    sub_bc56610(
        reinterpret_cast<void*>(rbp + kLocalTemplate),   // rcx
        reinterpret_cast<void*>(rbp + 0x660),             // rdx
        reinterpret_cast<void*>(rbp + 0x4C8),             // r8
        L.elem,                                             // r9
        L.rdxP,                                             // rsp+0x20
        L.rcxP,                                             // rsp+0x28
        reinterpret_cast<void*>(rbp + 0x488),            // rsp+0x30
        f32_slot(L.f0),                                     // rsp+0x38
        f32_slot(L.f1),                                     // rsp+0x40
        reinterpret_cast<void*>(L.r13),                    // rsp+0x48
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(L.a15_val)), // rsp+0x50
        reinterpret_cast<void*>(rbp + kLocalTempVec),     // rsp+0x58
        reinterpret_cast<void*>(rbp + 0x62C)             // rsp+0x60
    );

    // 0x6635534..0x663553b: Check L.index < 0x100
    if (L.index >= 0x100) {
        goto L_0x6636C88;
    }

    // 0x6635541..0x663554c: Store L.index byte in staging, check element flag
    at<uint8_t>(rbp, kLocalStaging) = static_cast<uint8_t>(L.index);
    if (*reinterpret_cast<uint8_t*>(L.elem + 0x40) == 0) {
        goto L_0x6636C50;
    }

    // 0x6635552..0x663556b: Copy a20 L.payload to staging
    L.payload = *reinterpret_cast<u8**>(L.elem + 0x38);
    L.q0 = _mm_loadu_ps(reinterpret_cast<const float*>(L.payload));
    L.q1 = _mm_loadu_ps(reinterpret_cast<const float*>(L.payload + 0x10));
    _mm_storeu_ps(reinterpret_cast<float*>(L.r15 + 0x14), L.q1);
    _mm_storeu_ps(reinterpret_cast<float*>(L.r15 + 4), L.q0);
    at<uint8_t>(rbp, kLocalStaging + 0x24) = *reinterpret_cast<uint8_t*>(L.elem + 0x48);

    // 0x6635571..0x663557f: Check if vector needs growth
    L.cur = at<std::uintptr_t>(rbp, kLocalOutVec + 8);
    L.cap = at<std::uintptr_t>(rbp, kLocalOutVecCap);
    if (L.cur == L.cap) {
        // Vector growth path (abbreviated - full translation in the source)
        // 0x6635960..0x663610f
        at<std::uintptr_t>(rbp, 0x4D8) = L.index;

        L.begin_vec = at<std::uintptr_t>(rbp, kLocalOutVec);
        L.cur_vec = at<std::uintptr_t>(rbp, kLocalOutVec + 8);
        L.size_bytes = L.cur_vec - L.begin_vec;
        L.old_count = L.size_bytes / 0x140;
        L.new_count_min = L.old_count + 1;
        L.half_old = L.old_count / 2;
        L.grown = L.old_count + L.half_old;
        L.new_cap = (L.grown >= L.new_count_min) ? L.grown : L.new_count_min;

        if (L.new_cap > 0xCCCCCCCCCCCCCCull) L.new_cap = 0xCCCCCCCCCCCCCCull;
        if (L.new_cap >= 0xCCCCCCCCCCCCCDull) {
            goto L_0x6636CB4;
        }

        if (L.new_cap == 0) {
            at<std::uintptr_t>(rbp, kLocalOutVec) = 0;
            at<std::uintptr_t>(rbp, kLocalOutVec + 8) = 0;
            at<std::uintptr_t>(rbp, kLocalOutVecCap) = 0;
        } else {
            L.alloc_bytes = L.new_cap * 0x140;
            L.alloc_size = L.alloc_bytes;
            L.header_size = (L.new_cap >= 0xD) ? 0x27 : 0;
            if (L.header_size) L.alloc_size += L.header_size;

            // Allocator virtual: rcx=[0x1233E1A8], L.rax=[rcx], L.rax=[L.rax+8], rdx=size
            L.alloc_ptr = allocator_alloc(L.alloc_size);
            if (L.alloc_ptr == nullptr) {
                goto L_0x66361B2;
            }

            L.new_begin = reinterpret_cast<u8*>(L.alloc_ptr);
            L.aligned_begin = L.header_size ? (L.new_begin + L.header_size) : L.new_begin;
            if (L.header_size) {
                *reinterpret_cast<std::uintptr_t*>(L.aligned_begin - 8) = reinterpret_cast<std::uintptr_t>(L.alloc_ptr);
            }

            L.new_cur = L.aligned_begin + L.size_bytes;
            L.new_cap_ptr = L.aligned_begin + L.alloc_bytes;

            // Save new vector pointers in temp vector 0x348
            at<std::uintptr_t>(rbp, kLocalTempVec) = reinterpret_cast<std::uintptr_t>(rbp + kLocalOutVec);
            at<std::uintptr_t>(rbp, kLocalTempVec + 8) = reinterpret_cast<std::uintptr_t>(L.aligned_begin);
            at<std::uintptr_t>(rbp, kLocalTempVec + 0x10) = L.new_cap;
            at<std::uintptr_t>(rbp, kLocalTempVec + 0x18) = reinterpret_cast<std::uintptr_t>(L.new_cap_ptr);
            at<std::uintptr_t>(rbp, kLocalTempVec + 0x20) = reinterpret_cast<std::uintptr_t>(L.new_cap_ptr);

            // Copy first item template fields
            *reinterpret_cast<std::uintptr_t*>(L.aligned_begin + 0x10) = *reinterpret_cast<std::uintptr_t*>(rbp + kLocalTemplate + 0x10);
            _mm_storeu_ps(reinterpret_cast<float*>(L.aligned_begin), _mm_loadu_ps(reinterpret_cast<const float*>(rbp + kLocalTemplate)));
            for (int i = 0; i < 47; ++i) {
                float val = *reinterpret_cast<float*>(rbp + kLocalTemplate + 0x18 + i * 4);
                *reinterpret_cast<float*>(L.aligned_begin + 0x18 + i * 4) = val;
            }
            _mm_storeu_ps(reinterpret_cast<float*>(L.aligned_begin + 0xD4), _mm_loadu_ps(reinterpret_cast<const float*>(L.r15 - 0x44)));
            *reinterpret_cast<uint32_t*>(L.aligned_begin + 0xE4) = *reinterpret_cast<uint32_t*>(L.r15 - 0x34);
            *reinterpret_cast<uint8_t*>(L.aligned_begin + 0x100) = 0;

            if (at<uint8_t>(rbp, kLocalTempVec2Own) == 1) {
                u8* nested_cur = *reinterpret_cast<u8**>(rbp + kLocalTempVec2 + 8);
                *reinterpret_cast<std::uintptr_t*>(rbp + kLocalTempVec2 + 8) = 0;
                __m128 nested_head = _mm_loadu_ps(reinterpret_cast<const float*>(rbp + kLocalTempVec2));
                _mm_storeu_ps(reinterpret_cast<float*>(rbp + kLocalTempVec2), _mm_setzero_ps());
                _mm_storeu_ps(reinterpret_cast<float*>(L.aligned_begin + 0xE8), nested_head);
                *reinterpret_cast<std::uintptr_t*>(L.aligned_begin + 0xF8) = reinterpret_cast<std::uintptr_t>(nested_cur);
                *reinterpret_cast<uint8_t*>(L.aligned_begin + 0x100) = 1;
            }

            at<std::uintptr_t>(rbp, kLocalStaging) = reinterpret_cast<std::uintptr_t>(L.r15);

            // Move/copy old elements to new buffer
            L.old_begin = at<std::uintptr_t>(rbp, kLocalOutVec);
            L.old_cur_val = at<std::uintptr_t>(rbp, kLocalOutVec + 8);

            at<std::uintptr_t>(rbp, 0x668) = reinterpret_cast<std::uintptr_t>(L.aligned_begin);
            at<std::uintptr_t>(rbp, 0x670) = reinterpret_cast<std::uintptr_t>(L.aligned_begin);
            at<std::uintptr_t>(rbp, 0x678) = reinterpret_cast<std::uintptr_t>(rbp + kLocalOutVec);

            L.src = reinterpret_cast<u8*>(L.old_begin);
            L.dst = L.aligned_begin;
            while (L.src != reinterpret_cast<u8*>(L.old_cur_val)) {
                sub_6758cd0(L.dst, L.src);
                *reinterpret_cast<std::uintptr_t*>(L.dst + 0x135 - 0x140) = *reinterpret_cast<std::uintptr_t*>(L.src + 0x135);
                _mm_storeu_ps(reinterpret_cast<float*>(L.dst + 0x118), _mm_loadu_ps(reinterpret_cast<const float*>(L.src + 0x118)));
                _mm_storeu_ps(reinterpret_cast<float*>(L.dst + 0x128), _mm_loadu_ps(reinterpret_cast<const float*>(L.src + 0x128)));
                L.dst += 0x140;
                L.src += 0x140;
            }

            at<std::uintptr_t>(rbp, 0x670) = reinterpret_cast<std::uintptr_t>(L.dst);
            at<std::uintptr_t>(rbp, kLocalStaging) = reinterpret_cast<std::uintptr_t>(L.aligned_begin);
            at<std::uintptr_t>(rbp, 0x668) = reinterpret_cast<std::uintptr_t>(L.new_cap_ptr);
            at<std::uintptr_t>(rbp, 0x670) = reinterpret_cast<std::uintptr_t>(L.new_cap_ptr);
            at<std::uintptr_t>(rbp, 0x678) = reinterpret_cast<std::uintptr_t>(rbp + kLocalOutVec);

            // Clear temp vec 0x350
            at<std::uintptr_t>(rbp, kLocalTempVec + 8) = 0;

            // Free old buffer elements with flag at +0x100
            L.old_vec_begin = reinterpret_cast<u8*>(L.old_begin);
            if (L.old_vec_begin != nullptr) {
                L.scan = L.old_vec_begin;
                L.scan_end = reinterpret_cast<u8*>(L.old_cur_val);
                while (L.scan != L.scan_end) {
                    if (*reinterpret_cast<uint8_t*>(L.scan + 0x100) == 1) {
                        L.free_ptr = *reinterpret_cast<u8**>(L.scan + 0xE8);
                        if (L.free_ptr != nullptr) {
                            L.free_bytes = *reinterpret_cast<std::uintptr_t*>(L.scan + 0xF8) - reinterpret_cast<std::uintptr_t>(L.free_ptr);
                            if (L.free_bytes >= 0x1000) {
                                L.rax = *reinterpret_cast<uint64_t*>(L.free_ptr - 8);
                                L.p = reinterpret_cast<std::uintptr_t>(L.free_ptr) - 8;
                                L.p -= L.rax;
                                if (L.p >= 0x20) {
                                    goto L_0x6636C36;
                                }
                                sub_e935700(reinterpret_cast<void*>(L.rax), L.free_bytes + 0x27);
                            } else {
                                sub_e935700(L.free_ptr, L.free_bytes);
                            }
                        }
                    }
                    L.scan += 0x140;
                }

                L.old_cap_bytes = at<std::uintptr_t>(rbp, kLocalOutVecCap) - L.old_begin;
                if (L.old_cap_bytes >= 0x1000) {
                    L.rax = *reinterpret_cast<uint64_t*>(L.old_vec_begin - 8);
                    L.p = L.old_begin - 8;
                    L.p -= L.rax;
                    if (L.p >= 0x20) {
                        goto L_0x6636C36;
                    }
                    sub_e935700(reinterpret_cast<void*>(L.rax), L.old_cap_bytes + 0x27);
                } else {
                    sub_e935700(L.old_vec_begin, L.old_cap_bytes);
                }
            }

            // Install new vector
            at<std::uintptr_t>(rbp, kLocalOutVec) = reinterpret_cast<std::uintptr_t>(L.aligned_begin);
            L.new_cur_off = L.old_count * 0x140;
            at<std::uintptr_t>(rbp, kLocalOutVec + 8) = reinterpret_cast<std::uintptr_t>(L.aligned_begin) + L.new_cur_off;
            at<std::uintptr_t>(rbp, kLocalOutVecCap) = reinterpret_cast<std::uintptr_t>(L.aligned_begin) + L.new_cap * 0x140;

            // 0x66360ec: lea rcx,[rbp+0x348]; call 0x6758FC0
            sub_6758fc0(reinterpret_cast<void*>(rbp + kLocalTempVec));

            // 0x66360f8: lea L.r15,[rbp+0x600]; lea L.r13,[rbp+0x638]
            L.r15 = reinterpret_cast<u8*>(rbp + kLocalStaging);
            L.r13 = reinterpret_cast<u8*>(rbp + kLocalVec638);

            // 0x6636106: cmp byte ptr [rbp+0x5E8],1; jne 0x663615D
            if (at<uint8_t>(rbp, kLocalTempVec2Own) == 1) {
                L.nested_begin = *reinterpret_cast<u8**>(rbp + kLocalTempVec2);
                if (L.nested_begin != nullptr) {
                    L.nested_bytes = at<std::uintptr_t>(rbp, kLocalTempVec2 + 8) - reinterpret_cast<std::uintptr_t>(L.nested_begin);
                    if (L.nested_bytes >= 0x1000) {
                        L.rax = *reinterpret_cast<uint64_t*>(L.nested_begin - 8);
                        L.p = reinterpret_cast<std::uintptr_t>(L.nested_begin) - 8;
                        L.p -= L.rax;
                        if (L.p >= 0x20) {
                            goto L_0x6636C36;
                        }
                        sub_e935700(reinterpret_cast<void*>(L.rax), L.nested_bytes + 0x27);
                    } else {
                        sub_e935700(L.nested_begin, L.nested_bytes);
                    }
                }
                _mm_storeu_ps(reinterpret_cast<float*>(L.r15 - 0x30), _mm_setzero_ps());
                at<std::uintptr_t>(rbp, kLocalTempVec2 + 8) = 0;
            }

            // 0x663615d: cmp byte ptr [rbp+0x650],1; jne 0x66353D5
            if (at<uint8_t>(rbp, kLocalVec650) == 1) {
                L.vec638_begin = *reinterpret_cast<u8**>(rbp + kLocalVec638);
                if (L.vec638_begin != nullptr) {
                    L.vec638_bytes = at<std::uintptr_t>(rbp, kLocalVec638End) - reinterpret_cast<std::uintptr_t>(L.vec638_begin);
                    if (L.vec638_bytes >= 0x1000) {
                        L.rax = *reinterpret_cast<uint64_t*>(L.vec638_begin - 8);
                        L.p = reinterpret_cast<std::uintptr_t>(L.vec638_begin) - 8;
                        L.p -= L.rax;
                        if (L.p >= 0x20) {
                            goto L_0x6636C36;
                        }
                        sub_e935700(reinterpret_cast<void*>(L.rax), L.vec638_bytes + 0x27);
                    } else {
                        sub_e935700(L.vec638_begin, L.vec638_bytes);
                    }
                }
            }

            // Reload L.rbx (a14) and continue loop
            L.rbx = reinterpret_cast<u8*>(*reinterpret_cast<std::uintptr_t*>(rbp + kArgA14));
            L.index++;
            goto L_0x66353d8;
        }
    }

    // Fast path - append to existing capacity (0x6635585..0x6635943)
    L.dst = reinterpret_cast<u8*>(L.cur);
    *reinterpret_cast<std::uintptr_t*>(L.dst + 0x10) = *reinterpret_cast<std::uintptr_t*>(rbp + kLocalTemplate + 0x10);
    _mm_storeu_ps(reinterpret_cast<float*>(L.dst), _mm_loadu_ps(reinterpret_cast<const float*>(rbp + kLocalTemplate)));
    for (int i = 0; i < 47; ++i) {
        float val = *reinterpret_cast<float*>(rbp + kLocalTemplate + 0x18 + i * 4);
        *reinterpret_cast<float*>(L.dst + 0x18 + i * 4) = val;
    }
    _mm_storeu_ps(reinterpret_cast<float*>(L.dst + 0xD4), _mm_loadu_ps(reinterpret_cast<const float*>(L.r15 - 0x44)));
    *reinterpret_cast<uint32_t*>(L.dst + 0xE4) = *reinterpret_cast<uint32_t*>(L.r15 - 0x34);
    *reinterpret_cast<uint8_t*>(L.dst + 0x100) = 0;

    if (at<uint8_t>(rbp, kLocalTempVec2Own) == 1) {
        u8* nested_cur = *reinterpret_cast<u8**>(rbp + kLocalTempVec2 + 8);
        *reinterpret_cast<std::uintptr_t*>(rbp + kLocalTempVec2 + 8) = 0;
        __m128 nested_head = _mm_loadu_ps(reinterpret_cast<const float*>(rbp + kLocalTempVec2));
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + kLocalTempVec2), _mm_setzero_ps());
        _mm_storeu_ps(reinterpret_cast<float*>(L.dst + 0xE8), nested_head);
        *reinterpret_cast<std::uintptr_t*>(L.dst + 0xF8) = reinterpret_cast<std::uintptr_t>(nested_cur);
        *reinterpret_cast<uint8_t*>(L.dst + 0x100) = 1;
    }

    *reinterpret_cast<uint32_t*>(L.dst + 0x110) = *reinterpret_cast<uint32_t*>(L.r15 - 8);
    *reinterpret_cast<std::uintptr_t*>(L.dst + 0x108) = *reinterpret_cast<std::uintptr_t*>(L.r15 - 0x10);
    _mm_storeu_ps(reinterpret_cast<float*>(L.dst + 0x118), _mm_loadu_ps(reinterpret_cast<const float*>(L.r15)));
    _mm_storeu_ps(reinterpret_cast<float*>(L.dst + 0x128), _mm_loadu_ps(reinterpret_cast<const float*>(L.r15 + 0x10)));
    *reinterpret_cast<std::uintptr_t*>(L.dst + 0x135) = *reinterpret_cast<std::uintptr_t*>(L.r15 + 0x1D);

    at<std::uintptr_t>(rbp, kLocalOutVec + 8) = L.cur + 0x140;

    if (at<uint8_t>(rbp, kLocalTempVec2Own) == 1) {
        L.nested_begin = *reinterpret_cast<u8**>(rbp + kLocalTempVec2);
        if (L.nested_begin != nullptr) {
            L.nested_bytes = at<std::uintptr_t>(rbp, kLocalTempVec2 + 8) - reinterpret_cast<std::uintptr_t>(L.nested_begin);
            if (L.nested_bytes >= 0x1000) {
                L.rax = *reinterpret_cast<uint64_t*>(L.nested_begin - 8);
                L.p = reinterpret_cast<std::uintptr_t>(L.nested_begin) - 8;
                L.p -= L.rax;
                if (L.p >= 0x20) {
                    goto L_0x6636C36;
                }
                sub_e935700(reinterpret_cast<void*>(L.rax), L.nested_bytes + 0x27);
            } else {
                sub_e935700(L.nested_begin, L.nested_bytes);
            }
        }
        _mm_storeu_ps(reinterpret_cast<float*>(L.r15 - 0x30), _mm_setzero_ps());
        at<std::uintptr_t>(rbp, kLocalTempVec2 + 8) = 0;
    }

    if (at<uint8_t>(rbp, kLocalVec650) == 1) {
        L.vec638_begin = *reinterpret_cast<u8**>(rbp + kLocalVec638);
        if (L.vec638_begin != nullptr) {
            L.vec638_bytes = at<std::uintptr_t>(rbp, kLocalVec638End) - reinterpret_cast<std::uintptr_t>(L.vec638_begin);
            if (L.vec638_bytes >= 0x1000) {
                L.rax = *reinterpret_cast<uint64_t*>(L.vec638_begin - 8);
                L.p = reinterpret_cast<std::uintptr_t>(L.vec638_begin) - 8;
                L.p -= L.rax;
                if (L.p >= 0x20) {
                    goto L_0x6636C36;
                }
                sub_e935700(reinterpret_cast<void*>(L.rax), L.vec638_bytes + 0x27);
            } else {
                sub_e935700(L.vec638_begin, L.vec638_bytes);
            }
        }
    }

    // Loop continues: inc L.rsi, jump back to loop condition
    L.rbx = reinterpret_cast<u8*>(*reinterpret_cast<std::uintptr_t*>(rbp + kArgA14));
    L.index++;
    goto L_0x66353d8;

L_0x66361c0:
    // 0x66361c0..0x66361de: a20 presence + element-count bound
    L.r14_20 = *reinterpret_cast<u8**>(rbp + kArgA20);
    if (*reinterpret_cast<uint8_t*>(L.r14_20 + 0x40) != 0) {
        u32 const n = *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(L.r14_20 + 0x38) + 0xC);
        if (n >= 0x10000) {
            goto L_0x6636CE6;
        }
    }

    // 0x66361e4..0x6636254: Reset per-element temp vector 0x638 and colour/rotation scratch
    at<uint8_t>(rbp, 0x670) = 0;
    at<uint8_t>(rbp, kLocalFlag360) = 0;
    at<uint16_t>(rbp, kLocalVec638) = 7;
    at<std::uint64_t>(rbp, kLocalVec638 + 4) = 0x3F800000FFFFFFFFULL;
    at<uint8_t>(rbp, kLocalVec638 + 12) = 0;

    L.f0_20 = *reinterpret_cast<float*>(L.rbx + 8);
    L.f1_20 = *reinterpret_cast<float*>(L.rbx + 0x14);
    L.f1_20 += *reinterpret_cast<float*>(L.r14_20 + 0x34);
    L.f2_20 = *reinterpret_cast<float*>(L.r14_20 + 0x30);

    L.signMask_20 = _mm_loadu_ps(reinterpret_cast<const float*>(native::imageBase() + kDataEf3f050));
    L.negated_20 = _mm_xor_ps(L.signMask_20, _mm_set_ss(L.f2_20));
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x498), L.negated_20);
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x49C), _mm_set_ss(L.f2_20));
    L.duplicated_20 = _mm_unpacklo_ps(_mm_set_ss(L.f2_20), _mm_set_ss(L.f2_20));
    L.scale_20 = _mm_loadu_ps(reinterpret_cast<const float*>(native::imageBase() + kDataF0c8c90));
    _mm_storel_pi(reinterpret_cast<__m64*>(rbp + 0x4A0), _mm_mul_ps(L.duplicated_20, L.scale_20));

    // 0x663625c..0x66362f6: First final item -- BC56610 into template 0x4E8
    L.rcxP_20 = L.r14_20 + 0x18;
    L.rdxP_20 = L.r14_20 + 0x24;
    at<uint32_t>(rbp, 0x4C8) = 0;
    at<uint16_t>(rbp, 0x4CC) = 1;
    at<uint16_t>(rbp, 0x4CE) = 1;
    at<uint32_t>(rbp, 0x62C) = 0;
    at<uint16_t>(rbp, 0x630) = 1;
    at<uint16_t>(rbp, 0x632) = 1;

    L.rsiP_20 = rbp + 0x668;
    L.a15_val_20 = at<uint8_t>(rbp, kArgA15);
    sub_bc56610(
        reinterpret_cast<void*>(rbp + kLocalTemplate),
        reinterpret_cast<void*>(rbp + 0x62C),
        reinterpret_cast<void*>(rbp + 0x4C8),
        L.r14_20,
        L.rdxP_20,
        L.rcxP_20,
        reinterpret_cast<void*>(rbp + 0x498),
        f32_slot(L.f0_20),
        f32_slot(L.f1_20),
        reinterpret_cast<void*>(L.r13),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(L.a15_val_20)),
        reinterpret_cast<void*>(rbp + kLocalTempVec),
        L.rsiP_20
    );

    // 0x66362f7..0x663635d: Staging item 0x600
    at<uint8_t>(rbp, kLocalStaging) = 0;
    if (*reinterpret_cast<uint8_t*>(L.r14_20 + 0x40) == 1) {
        L.payload = *reinterpret_cast<u8**>(L.r14_20 + 0x38);
        L.q0 = _mm_loadu_ps(reinterpret_cast<const float*>(L.payload));
        L.q1 = _mm_loadu_ps(reinterpret_cast<const float*>(L.payload + 0x10));
        _mm_storeu_ps(reinterpret_cast<float*>(L.r15 + 0x14), L.q1);
        _mm_storeu_ps(reinterpret_cast<float*>(L.r15 + 4), L.q0);
    } else {
        at<uint8_t>(rbp, kLocalStaging + 4) = 3;
        *reinterpret_cast<std::uint64_t*>(rbp + kLocalStaging + 8) = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kDataF24a610);
        at<uint32_t>(rbp, kLocalStaging + 0x10) = 0x800;
        *reinterpret_cast<std::uint64_t*>(rbp + kLocalStaging + 0x14) = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kDataF24a620);
        *reinterpret_cast<std::uint64_t*>(rbp + kLocalStaging + 0x1C) = 1;
    }
    at<uint8_t>(rbp, kLocalStaging + 0x24) = *reinterpret_cast<uint8_t*>(L.r14_20 + 0x48);

    // 0x6636363..0x66363a7: Release temp vector 0x348 when owned
    if (at<uint8_t>(rbp, kLocalFlag360) == 1) {
        u8* begin = *reinterpret_cast<u8**>(rbp + kLocalTempVec);
        if (begin != nullptr) {
            std::uint64_t bytes = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<u8**>(rbp + kLocalTempVec + 8)) - reinterpret_cast<std::uintptr_t>(begin);
            if (bytes >= 0x1000) {
                L.rax = *reinterpret_cast<std::uint64_t*>(begin - 8);
                L.p = reinterpret_cast<std::uintptr_t>(begin) - 8;
                L.p -= L.rax;
                if (L.p >= 0x20) {
                    goto L_0x6636C36;
                }
                bytes += 0x27;
                sub_e935700(reinterpret_cast<void*>(L.rax), bytes);
            } else {
                sub_e935700(begin, bytes);
            }
        }
    }

    // 0x66363ac..0x6636403: a19 descriptor
    L.a19_ptr = *reinterpret_cast<u8**>(rbp + kArgA19);
    L.bl = 0;
    L.xmm9q = 0;
    L.xmm7q = 0;
    L.xmm8q = 0;
    if (*reinterpret_cast<uint8_t*>(L.a19_ptr + 0x40) == 1) {
        L.p = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<u8**>(L.a19_ptr + 0x38));
        L.bl = *reinterpret_cast<u8*>(L.p);
        at<uint8_t>(rbp, 0x662) = reinterpret_cast<u8*>(L.p)[3];
        at<uint16_t>(rbp, 0x660) = *reinterpret_cast<uint16_t*>(L.p + 1);
        L.xmm9q = *reinterpret_cast<std::uint64_t*>(L.p + 4);
        L.xmm7q = *reinterpret_cast<std::uint64_t*>(L.p + 0x10);
        L.xmm8q = *reinterpret_cast<std::uint64_t*>(L.p + 0x18);
    } else {
        L.xmm8q = *reinterpret_cast<uint32_t*>(native::imageBase() + kDataEfd33b4);
        L.xmm7q = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kDataF24a620);
        L.xmm9q = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kDataF24a610);
        L.bl = 3;
    }

    // 0x6636403..0x6636415: a14 element-count bound
    L.a14_ptr = *reinterpret_cast<u8**>(rbp + kArgA14);
    L.a14count = *reinterpret_cast<u32*>(L.a14_ptr + 0x40);
    if (L.a14count >= 0x10000) {
        goto L_0x6636CBA;
    }

    // 0x663641b..0x66364c4: Reset a19 temp vector 0x638 and second colour scratch 0x4A8
    at<uint8_t>(rbp, 0x4D0) = 0;
    at<uint8_t>(rbp, kLocalVec650) = 0;
    at<uint16_t>(rbp, 0x668) = 7;
    at<std::uint64_t>(rbp, 0x66C) = 0x3F800000FFFFFFFFULL;
    at<uint8_t>(rbp, 0x674) = 0;

    L.g0 = *reinterpret_cast<float*>(L.a14_ptr + 8);
    L.g1 = *reinterpret_cast<float*>(L.a14_ptr + 0x1C);
    L.g1 += *reinterpret_cast<float*>(L.a19_ptr + 0x34);
    L.g3 = *reinterpret_cast<float*>(L.a19_ptr + 0x30);

    L.signMask_g = _mm_loadu_ps(reinterpret_cast<const float*>(native::imageBase() + kDataEf3f050));
    L.negated_g = _mm_xor_ps(L.signMask_g, _mm_set_ss(L.g3));
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x4A8), L.negated_g);
    _mm_store_ss(reinterpret_cast<float*>(rbp + 0x4AC), _mm_set_ss(L.g3));
    L.duplicated_g = _mm_unpacklo_ps(_mm_set_ss(L.g3), _mm_set_ss(L.g3));
    L.scale_g = _mm_loadu_ps(reinterpret_cast<const float*>(native::imageBase() + kDataF0c8c90));
    _mm_storel_pi(reinterpret_cast<__m64*>(rbp + 0x4B0), _mm_mul_ps(L.duplicated_g, L.scale_g));

    L.src18 = L.a19_ptr + 0x18;
    L.src24 = L.a19_ptr + 0x24;
    at<uint32_t>(rbp, 0x62C) = 0;
    at<uint16_t>(rbp, 0x630) = static_cast<uint16_t>(L.a14count);
    at<uint16_t>(rbp, 0x632) = static_cast<uint16_t>(L.a14count);
    at<uint32_t>(rbp, 0x658) = 0;
    at<uint16_t>(rbp, 0x65C) = static_cast<uint16_t>(L.a14count);
    at<uint16_t>(rbp, 0x65E) = static_cast<uint16_t>(L.a14count);

    // 0x66364cc..0x6636528: Second final item -- BC56610 into a19 temp vector 0x348
    L.a15_val_19 = at<uint8_t>(rbp, kArgA15);
    sub_bc56610(
        reinterpret_cast<void*>(rbp + kLocalTempVec),
        reinterpret_cast<void*>(rbp + 0x658),
        reinterpret_cast<void*>(rbp + 0x62C),
        reinterpret_cast<void*>(L.a19_ptr),
        L.src24,
        L.src18,
        reinterpret_cast<void*>(rbp + 0x4A8),
        f32_slot(L.g0),
        f32_slot(L.g1),
        reinterpret_cast<void*>(rbp + 0x668),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(L.a15_val_19)),
        reinterpret_cast<void*>(L.r13),
        reinterpret_cast<void*>(rbp + 0x4C8)
    );

    // 0x6636529..0x663657e: Assemble a19 descriptor copy at 0x460
    at<uint8_t>(rbp, kLocalDesc460) = 0;
    at<uint8_t>(rbp, 0x464) = L.bl;
    at<uint16_t>(rbp, 0x465) = at<uint16_t>(rbp, 0x660);
    at<uint8_t>(rbp, 0x467) = at<uint8_t>(rbp, 0x662);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x468) = L.xmm9q;
    at<uint32_t>(rbp, 0x470) = L.a14count;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x474) = L.xmm7q;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x47C) = L.xmm8q;
    at<uint8_t>(rbp, 0x484) = *reinterpret_cast<uint8_t*>(L.a19_ptr + 0x48);

    L.out = reinterpret_cast<u8*>(*reinterpret_cast<std::uintptr_t*>(rbp + kArgA1));

    // 0x6636577..0x66365c7: Release 0x638 vector built by second item
    if (at<uint8_t>(rbp, kLocalVec650) == 1) {
        u8* begin = *reinterpret_cast<u8**>(rbp + kLocalVec638);
        if (begin != nullptr) {
            std::uint64_t bytes = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<u8**>(rbp + kLocalVec638End)) - reinterpret_cast<std::uintptr_t>(begin);
            if (bytes >= 0x1000) {
                L.rax = *reinterpret_cast<std::uint64_t*>(begin - 8);
                L.p = reinterpret_cast<std::uintptr_t>(begin) - 8;
                L.p -= L.rax;
                if (L.p >= 0x20) {
                    goto L_0x6636C36;
                }
                bytes += 0x27;
                sub_e935700(reinterpret_cast<void*>(L.rax), bytes);
            } else {
                sub_e935700(begin, bytes);
            }
        }
    }

    // 0x66365c7..0x66365e7: Allocate 2-byte L.node through allocator virtual
    L.node = reinterpret_cast<u8*>(allocator_alloc(2));
    if (L.node == nullptr) {
        goto L_0x6636C16;
    }

L_0x66365ed:
    // 0x66365ed..0x6636613: Publish L.node, copy to output
    L.a2_val = at<uint8_t>(rbp, kArgA2);
    *reinterpret_cast<u8**>(rbp + kLocalVec638) = L.node;
    L.end = L.node + 2;
    *reinterpret_cast<u8**>(rbp + kLocalVec638End) = L.end;
    *reinterpret_cast<u16*>(L.node) = L.a2_val;
    *reinterpret_cast<u8**>(rbp + kLocalVec638 + 8) = L.end;
    L.out[0] = static_cast<u8>(L.a2_val);

    // 0x6636615..0x6636677: Three sub-object copies into output object
    *reinterpret_cast<u8**>(rbp + 0x4D8) = L.out + 8;
    sub_5667860(reinterpret_cast<void*>(L.out + 8), reinterpret_cast<void*>(rbp + kLocalOut1));

    *reinterpret_cast<u8**>(rbp + 0x4C0) = L.out + 0x120;
    sub_5667860(reinterpret_cast<void*>(L.out + 0x120), reinterpret_cast<void*>(rbp + 0x108));

    *reinterpret_cast<u8**>(rbp + kArgA2) = L.out + 0x238;
    L.out[0x350] = 0;
    if (at<uint8_t>(rbp, kLocalFlag338) == 1) {
        sub_5667860(reinterpret_cast<void*>(L.out + 0x238), reinterpret_cast<void*>(rbp + kLocalItem2));
        L.out[0x350] = 1;
    }

    // 0x663667e..0x66366b3: Clear output byte vector, allocate 2-byte L.node
    _mm_storeu_ps(reinterpret_cast<float*>(L.out + 0x358), _mm_setzero_ps());
    *reinterpret_cast<std::uint64_t*>(L.out + 0x368) = 0;
    L.node2 = reinterpret_cast<u8*>(allocator_alloc(2));
    if (L.node2 == nullptr) {
        goto L_0x6636C26;
    }

L_0x66366b9:
    // 0x66366b9..0x66366f3: Publish second byte vector, copy first L.node's word
    L.desc = rbp + kLocalDesc460;
    *reinterpret_cast<u8**>(L.out + 0x358) = L.node2;
    L.end2 = L.node2 + 2;
    *reinterpret_cast<u8**>(L.out + 0x368) = L.end2;
    *reinterpret_cast<u16*>(L.node2) = *reinterpret_cast<u16*>(L.node);
    *reinterpret_cast<u8**>(L.out + 0x360) = L.end2;
    L.xmm6_bits = 0;
    L.xmm6_f = _mm_cvtss_f32(L.xmm6);
    std::memcpy(&L.xmm6_bits, &L.xmm6_f, 4);
    *reinterpret_cast<uint32_t*>(L.out + 0x370) = L.xmm6_bits;
    L.a17_ptr = *reinterpret_cast<u8**>(rbp + kArgA17);
    *reinterpret_cast<uint32_t*>(L.out + 0x374) = *reinterpret_cast<uint32_t*>(L.a17_ptr);

    // 0x66366f9..0x6636723: Move output item vector
    L.vecCur = *reinterpret_cast<u8**>(rbp + kLocalOutVecCap);
    at<std::uintptr_t>(rbp, kLocalOutVecCap) = 0;
    L.head = _mm_loadu_ps(reinterpret_cast<const float*>(rbp + kLocalOutVec));
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + kLocalOutVec), _mm_setzero_ps());
    _mm_storeu_ps(reinterpret_cast<float*>(L.out + 0x378), L.head);
    *reinterpret_cast<u8**>(L.out + 0x388) = L.vecCur;

    // 0x663672a..0x66367d9: Copy temp vector region 0x348..0x40F to output 0x390..0x457
    copy16(L.out + 0x390, rbp + kLocalTempVec);
    *reinterpret_cast<std::uint64_t*>(L.out + 0x3A0) = *reinterpret_cast<std::uint64_t*>(rbp + kLocalTempVec + 0x10);
    copy16(L.out + 0x3A8, rbp + kLocalTempVec + 0x18);
    copy16(L.out + 0x3B8, rbp + kLocalTempVec + 0x28);
    copy16(L.out + 0x3C8, rbp + kLocalTempVec + 0x38);
    copy16(L.out + 0x3D8, rbp + kLocalTempVec + 0x48);
    copy16(L.out + 0x3E8, rbp + kLocalTempVec + 0x58);
    copy16(L.out + 0x3F8, rbp + kLocalTempVec + 0x68);
    copy16(L.out + 0x408, rbp + kLocalTempVec + 0x78);
    copy16(L.out + 0x418, rbp + kLocalTempVec + 0x88);
    copy16(L.out + 0x428, rbp + kLocalTempVec + 0x98);
    copy16(L.out + 0x438, rbp + kLocalTempVec + 0xA8);
    copy16(L.out + 0x448, rbp + kLocalTempVec + 0xB8);

    // 0x66367e0..0x663681a: Tail fields of temp region
    *reinterpret_cast<std::uint64_t*>(L.out + 0x458) = *reinterpret_cast<std::uint64_t*>(rbp + kLocalTempVec + 0xC8);
    *reinterpret_cast<uint32_t*>(L.out + 0x460) = *reinterpret_cast<uint32_t*>(rbp + kLocalTempVec + 0xD0);
    copy16(L.out + 0x464, rbp + kLocalTempVec + 0xD4);
    *reinterpret_cast<uint32_t*>(L.out + 0x474) = *reinterpret_cast<uint32_t*>(rbp + kLocalTempVec + 0xE4);
    L.out[0x490] = 0;

    // 0x6636821..0x6636858: Move nested vector 0x430 when owned
    if (at<uint8_t>(rbp, kLocalVec448) == 1) {
        L.nestedCur = *reinterpret_cast<u8**>(rbp + kLocalVec440);
        *reinterpret_cast<std::uint64_t*>(rbp + kLocalVec440) = 0;
        L.nestedHead = _mm_loadu_ps(reinterpret_cast<const float*>(rbp + kLocalVec430));
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + kLocalVec430), _mm_setzero_ps());
        _mm_storeu_ps(reinterpret_cast<float*>(L.out + 0x478), L.nestedHead);
        *reinterpret_cast<u8**>(L.out + 0x488) = L.nestedCur;
        L.out[0x490] = 1;
    }

    // 0x663685f..0x6636892: Tail dwords/qwords and descriptor
    *reinterpret_cast<uint32_t*>(L.out + 0x4A0) = *reinterpret_cast<uint32_t*>(rbp + kLocalTempVec + 0x110);
    *reinterpret_cast<std::uint64_t*>(L.out + 0x498) = *reinterpret_cast<std::uint64_t*>(rbp + kLocalTempVec + 0x108);
    *reinterpret_cast<std::uint64_t*>(L.out + 0x4C5) = *reinterpret_cast<std::uint64_t*>(L.desc + 0x1D);
    L.desc0 = _mm_loadu_ps(reinterpret_cast<const float*>(L.desc));
    L.desc1 = _mm_loadu_ps(reinterpret_cast<const float*>(L.desc + 0x10));
    _mm_storeu_ps(reinterpret_cast<float*>(L.out + 0x4B8), L.desc1);
    _mm_storeu_ps(reinterpret_cast<float*>(L.out + 0x4A8), L.desc0);

    // 0x6636899..0x6636983: Copy item template 0x4E8..0x5CF to output 0x4D0
    copy16(L.out + 0x4D0, rbp + kLocalTemplate);
    *reinterpret_cast<std::uint64_t*>(L.out + 0x4E0) = *reinterpret_cast<std::uint64_t*>(rbp + kLocalTemplate + 0x10);
    copy16(L.out + 0x4E8, rbp + kLocalTemplate + 0x18);
    copy16(L.out + 0x4F8, rbp + kLocalTemplate + 0x28);
    copy16(L.out + 0x508, rbp + kLocalTemplate + 0x38);
    copy16(L.out + 0x518, rbp + kLocalTemplate + 0x48);
    copy16(L.out + 0x528, rbp + kLocalTemplate + 0x58);
    copy16(L.out + 0x538, rbp + kLocalTemplate + 0x68);
    copy16(L.out + 0x548, rbp + kLocalTemplate + 0x78);
    copy16(L.out + 0x558, rbp + kLocalTemplate + 0x88);
    copy16(L.out + 0x568, rbp + kLocalTemplate + 0x98);
    copy16(L.out + 0x578, rbp + kLocalTemplate + 0xA8);
    copy16(L.out + 0x588, rbp + kLocalTemplate + 0xB8);
    *reinterpret_cast<std::uint64_t*>(L.out + 0x598) = *reinterpret_cast<std::uint64_t*>(rbp + kLocalTemplate + 0xC8);
    *reinterpret_cast<uint32_t*>(L.out + 0x5A0) = *reinterpret_cast<uint32_t*>(rbp + kLocalTemplate + 0xD0);
    copy16(L.out + 0x5A4, rbp + kLocalTemplate + 0xD4);
    *reinterpret_cast<uint32_t*>(L.out + 0x5B4) = *reinterpret_cast<uint32_t*>(rbp + kLocalTemplate + 0xE4);

    // 0x6636989..0x66369ca: Move template's nested vector 0x5D0 when owned
    L.out[0x5D0] = 0;
    if (at<uint8_t>(rbp, kLocalTempVec2Own) == 1) {
        L.nestedCur = *reinterpret_cast<u8**>(rbp + kLocalTempVec2 + 8);
        *reinterpret_cast<std::uint64_t*>(rbp + kLocalTempVec2 + 8) = 0;
        L.nestedHead = _mm_loadu_ps(reinterpret_cast<const float*>(rbp + kLocalTempVec2));
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + kLocalTempVec2), _mm_setzero_ps());
        _mm_storeu_ps(reinterpret_cast<float*>(L.out + 0x5B8), L.nestedHead);
        *reinterpret_cast<u8**>(L.out + 0x5C8) = L.nestedCur;
        L.out[0x5D0] = 1;
    }

    // 0x66369d1..0x6636a20: Template tails, staging item, a11/a12
    *reinterpret_cast<uint32_t*>(L.out + 0x5E0) = at<uint32_t>(rbp, kLocalTail5F8);
    *reinterpret_cast<std::uint64_t*>(L.out + 0x5D8) = at<std::uint64_t>(rbp, kLocalTail5F0);
    {
        u8* staging = L.r15;
        copy16(L.out + 0x5E8, staging);
        copy16(L.out + 0x5F8, staging + 0x10);
        *reinterpret_cast<std::uint64_t*>(L.out + 0x605) = *reinterpret_cast<std::uint64_t*>(staging + 0x1D);
    }
    L.out[0x610] = at<uint8_t>(rbp, kArgA11);
    *reinterpret_cast<uint32_t*>(L.out + 0x614) = at<uint32_t>(rbp, kArgA12);

    // 0x6636a26..0x6636a61: Release first item L.node vector 0x638
    release_vec(rbp, kLocalVec638, kLocalVec638End);

    // 0x6636a66..0x6636aaa: Release nested vector 0x430
    if (at<uint8_t>(rbp, kLocalVec448) == 1) {
        release_vec(rbp, kLocalVec430, kLocalVec440);
    }

    // 0x6636aaf..0x6636af3: Release template's nested vector 0x5D0
    if (at<uint8_t>(rbp, kLocalTempVec2Own) == 1) {
        release_vec(rbp, kLocalTempVec2, kLocalTempVec2 + 8);
    }

    // 0x6636af8..0x6636aff: Destroy output item vector 0x680
    sub_56b7980(reinterpret_cast<void*>(rbp + kLocalOutVec));

    // 0x6636b04..0x6636b51: Release vector 0x308
    if (at<uint8_t>(rbp, kLocalFlag338) == 1) {
        if ((at<uint8_t>(rbp, kLocalFlag320) & 1) != 0) {
            release_vec(rbp, kLocalVec308, kLocalVec308End);
        }
    }

    // 0x6636b56..0x6636b9a: Release vector 0x1F0
    if (at<uint8_t>(rbp, 0x208) == 1) {
        release_vec(rbp, 0x1F0, 0x200);
    }

    // 0x6636b9f..0x6636bdf: Release vector 0xD8
    if (at<uint8_t>(rbp, 0xF0) == 1) {
        release_vec(rbp, 0xD8, 0xE8);
    }

    // 0x6636be4..0x6636c15: Epilogue
    L.xmm6 = at<__m128>(rbp, kSavedXmm6);
    // add rsp,0x768; 8 pops; ret (implicit in C++)

    // Cold label block (0x6636c16..0x6636d13)
L_0x6636C16:
    sub_9bc830(2);
    goto L_0x66365ed;

L_0x6636C26:
    sub_9bc830(2);
    goto L_0x66366b9;

L_0x6636C36:
    // 0x6636c36..0x6636c4f: 15-way allocation-size failure
    {
        void** slot = reinterpret_cast<void**>(native::imageBase() + kDataF9a8c78);
        L.allocFail = reinterpret_cast<std::uintptr_t>(*slot);
        reinterpret_cast<void(*)()>(L.allocFail)();
    }
    sub_1a2800();
    __assume(0);

L_0x6636C50:
    sub_1a2800();
    __assume(0);

L_0x6636C56:
    sub_1a2800();
    __assume(0);

L_0x6636C5C:
    // Throw entry 1 - L.kind >= 0x10000 (staged at rbp+0x4E8)
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + kLocalTemplate + 8), _mm_setzero_ps());
    at<std::uintptr_t>(rbp, kLocalTemplate) = native::imageBase() + kDataF08e738;
    sub_eec6d80(reinterpret_cast<void*>(rbp + kLocalTemplate), reinterpret_cast<void*>(native::imageBase() + kDataFb3b080), nullptr);
    __assume(0);

L_0x6636C88:
    // Throw entry 2 - L.index >= 0x100 (staged at rbp+0x348)
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + kLocalTempVec + 8), _mm_setzero_ps());
    at<std::uintptr_t>(rbp, kLocalTempVec) = native::imageBase() + kDataF08e738;
    sub_eec6d80(reinterpret_cast<void*>(rbp + kLocalTempVec), reinterpret_cast<void*>(native::imageBase() + kDataFb3b080), nullptr);
    __assume(0);

L_0x6636CB4:
    // Throw entry 3 - count >= 0xCCCCCCCCCCCCCD
    sub_75740();
    __assume(0);

L_0x6636CBA:
    // Throw entry 4 - L.kind >= 0x10000 (staged at rbp+0x348)
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + kLocalTempVec + 8), _mm_setzero_ps());
    at<std::uintptr_t>(rbp, kLocalTempVec) = native::imageBase() + kDataF08e738;
    sub_eec6d80(reinterpret_cast<void*>(rbp + kLocalTempVec), reinterpret_cast<void*>(native::imageBase() + kDataFb3b080), nullptr);
    __assume(0);

L_0x6636CE6:
    // Throw entry 5 - L.kind >= 0x10000 (staged at rbp+0x4E8)
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + kLocalTemplate + 8), _mm_setzero_ps());
    at<std::uintptr_t>(rbp, kLocalTemplate) = native::imageBase() + kDataF08e738;
    sub_eec6d80(reinterpret_cast<void*>(rbp + kLocalTemplate), reinterpret_cast<void*>(native::imageBase() + kDataFb3b080), nullptr);
    __assume(0);

L_0x66361B2:
    // Alloc failure path for vector growth - jump to alloc failure entry 1
    goto L_0x6636C16;

// BODY_END
// Registry entry
LIFT_FN(sub_6634db0, "sub_6634db0", 0x6634DB0, native::sub_6634db0, nullptr);
}

} // namespace native