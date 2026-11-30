// LIFT 0xbcc7570 size 0x54e 1.26.62.01 sub_bcc7570
// CHUNK 0xbcc7570..0xbcc7abe

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcc7570.h"

namespace native::bgfx {

// Forward declarations for lift-set callees
extern "C" void sub_eec73f0();  // 0xeec73f0 lift (math)
extern "C" void sub_eec5850();  // 0xeec5850 lift (error throw)
extern "C" void sub_e935700();  // 0xe935700 lift (deallocator/free)

// Boundary wrappers
namespace boundary {
    // alloc: 0x9bc830
    inline void* alloc(size_t size) {
        using Fn = void* (*)(size_t);
        return reinterpret_cast<Fn>(native::boundaryAddress("sub_9bc830"))(size);
    }
    // data_f9a8c78: indirect call
    inline void data_f9a8c78(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4) {
        using Fn = void (*)(uint64_t, uint64_t, uint64_t, uint64_t);
        uintptr_t fn_ptr = native::gameData<uint64_t>(0xF9A8C78);
        reinterpret_cast<Fn>(fn_ptr)(a1, a2, a3, a4);
    }
}

// Constants from disassembly
static constexpr uintptr_t kMaxSize = 0xAAAAAAAAAAAAAAA;  // 0xbcc75f5
static constexpr uint32_t kAllocSize = 0x18;              // 0xbcc760d
static constexpr float kFloatHalf = 0.5f;                 // 0xbcc769f [data_eee6700]

// MSVC-compatible bsr (bit scan reverse)
static inline int bsr64(uintptr_t value) {
    unsigned long index;
    _BitScanReverse64(&index, value);
    return static_cast<int>(index);
}

void* sub_bcc7570(void* self, const void* key, void* out_result) {
    // Declare all variables upfront to avoid C2362 (init skipped by goto)
    // All register variables are uintptr_t (64-bit integers), matching x64 registers
    uint8_t* self_ptr = static_cast<uint8_t*>(self);
    const uint8_t* key_ptr = static_cast<const uint8_t*>(key);
    uint8_t* out_result_ptr = static_cast<uint8_t*>(out_result);
    uintptr_t rbx = reinterpret_cast<uintptr_t>(out_result_ptr);

    uintptr_t bucket_array = 0;
    uintptr_t node_sentinel = 0;
    uintptr_t r12 = 0;
    uintptr_t rax = 0;
    uint8_t cl = 0;
    uint8_t dl = 0;
    uintptr_t size = 0;
    uintptr_t r15 = 0;
    float xmm0 = 0.0f;
    float xmm2 = 0.0f;
    float xmm3 = 0.0f;
    uintptr_t alloc_ctx = 0;
    uintptr_t saved_r12 = 0;
    uintptr_t rax_val = 0;
    uintptr_t rcx_val = 0;
    float half_val = 0.0f;
    uintptr_t rdx_val = 0;
    uintptr_t rcx = 0;
    uintptr_t rax_new = 0;
    int bsr_result = 0;
    uintptr_t rcx_bsr = 0;
    uintptr_t r13 = 0;
    uintptr_t r9 = 0;
    uintptr_t old_bucket_array = 0;
    uintptr_t rdx_bucket = 0;
    uintptr_t rax_bucket_end = 0;
    uintptr_t r8 = 0;
    uintptr_t r10 = 0;
    uintptr_t rbx_alloc = 0;
    uintptr_t r14_new = 0;
    uintptr_t r12_val = 0;
    uintptr_t ctx_ptr = 0;
    uintptr_t allocator_fn = 0;
    __m128i xmm0_vec = _mm_setzero_si128();
    uintptr_t rdx_masked = 0;
    uintptr_t r8_idx = 0;
    uintptr_t r10_idx = 0;
    uintptr_t rax_end = 0;
    uintptr_t r9_bucket = 0;
    uintptr_t r8_node = 0;
    uint8_t r10b = 0;
    uint8_t r11b = 0;
    uintptr_t r9_next = 0;
    uintptr_t r10_prev = 0;
    uintptr_t r11_next2 = 0;
    uintptr_t r9_next2 = 0;
    uintptr_t r10_next3 = 0;
    uintptr_t r10_next4 = 0;
    uintptr_t r11_next5 = 0;
    uint8_t dl_key = 0;
    uint8_t r8b_key = 0;

    // r14 = [self+8] (bucket array)
    bucket_array = *reinterpret_cast<uintptr_t*>(self_ptr + 0x8);
    
    // rax = [self+0x18] (node list sentinel)
    node_sentinel = *reinterpret_cast<uintptr_t*>(self_ptr + 0x18);
    
    // r12 = [rax+8] (first node after sentinel)
    r12 = *reinterpret_cast<uintptr_t*>(node_sentinel + 0x8);
    
    if (r12 == bucket_array) {
        goto loc_bcc75eb;
    }

    rax = *reinterpret_cast<uintptr_t*>(node_sentinel);
    
    cl = key_ptr[0];
    dl = key_ptr[1];

    if (cl != *reinterpret_cast<uint8_t*>(r12 + 0x10)) {
        goto loc_bcc75e3;
    }
    if (dl != *reinterpret_cast<uint8_t*>(r12 + 0x11)) {
        goto loc_bcc75e3;
    }

loc_bcc75bf:
    *reinterpret_cast<uintptr_t*>(rbx) = r12;
    *reinterpret_cast<uint8_t*>(rbx + 8) = 0;
    return out_result_ptr;

loc_bcc75d0:
    r12 = *reinterpret_cast<uintptr_t*>(r12 + 0x8);
    if (cl != *reinterpret_cast<uint8_t*>(r12 + 0x10)) {
        goto loc_bcc75e3;
    }
    if (dl != *reinterpret_cast<uint8_t*>(r12 + 0x11)) {
        goto loc_bcc75e3;
    }
    goto loc_bcc75bf;

loc_bcc75e3:
    if (r12 != rax) {
        goto loc_bcc75d0;
    }
    rax = r12;

loc_bcc75eb:
    if (*reinterpret_cast<uintptr_t*>(self_ptr + 0x10) >= kMaxSize) {
        goto loc_bcc7a8a;
    }

    ctx_ptr = native::gameData<uintptr_t>(0x1233E1A8);
    allocator_fn = *reinterpret_cast<uintptr_t*>(ctx_ptr + 8);
    r12 = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, uint32_t)>(allocator_fn)(reinterpret_cast<void*>(ctx_ptr), 0x18));
    if (r12 == 0) {
        goto loc_bcc7a5c;
    }

    *reinterpret_cast<uint16_t*>(r12 + 0x10) = *reinterpret_cast<const uint16_t*>(key_ptr);

    size = *reinterpret_cast<uintptr_t*>(self_ptr + 0x10);
    size++;
    *reinterpret_cast<uintptr_t*>(self_ptr + 0x10) = size;

    r15 = *reinterpret_cast<uintptr_t*>(self_ptr + 0x38);
    xmm0 = *reinterpret_cast<float*>(self_ptr);
    
    if ((intptr_t)r15 >= 0) {
        xmm2 = static_cast<float>(r15);
    } else {
        uintptr_t rcx_temp = r15;
        rcx_temp >>= 1;
        uint32_t eax_temp = r15 & 1;
        rcx_temp |= eax_temp;
        xmm2 = static_cast<float>(rcx_temp);
        xmm2 += xmm2;
    }

    xmm3 = xmm0;
    xmm3 /= xmm2;
    
    if (xmm3 <= xmm0) {
        goto loc_bcc76e5;
    }

    xmm0 /= xmm3;
    sub_eec73f0();
    
    rax_val = _mm_cvtt_ss2si(_mm_set_ss(xmm0));
    rcx_val = rax_val;
    
    half_val = *reinterpret_cast<float*>(native::imageBase() + 0xEEE6700);
    xmm0 -= half_val;
    
    rdx_val = _mm_cvtt_ss2si(_mm_set_ss(xmm0));
    
    rcx_val = static_cast<int64_t>(rcx_val) >> 0x3F;
    rdx_val &= rcx_val;
    rdx_val |= rax_val;
    
    if (rdx_val >= 9) {
        rdx_val = 8;
    }
    
    if (r15 >= rdx_val) {
        goto loc_bcc76e5;
    }
    
    rcx = r15 * 8;
    if (rcx < rdx_val) {
        rcx = rdx_val;
    }
    
    if (r15 >= 0x200) {
        rcx = rdx_val;
    }
    r15 = rcx;

loc_bcc76e5:
    saved_r12 = r12;
    
    if (r15 >= 0x800000000000001ULL) {
        goto loc_bcc7a97;
    }
    
    rax_new = r15 - 1;
    rax_new |= 1;
    
    bsr_result = bsr64(rax_new);
    rcx_bsr = bsr_result + 1;
    
    r13 = 1;
    r13 <<= rcx_bsr;
    
    r9 = 2;
    r9 <<= rcx_bsr;
    
    old_bucket_array = *reinterpret_cast<uintptr_t*>(self_ptr + 0x8);
    rdx_bucket = *reinterpret_cast<uintptr_t*>(self_ptr + 0x18);
    rax_bucket_end = *reinterpret_cast<uintptr_t*>(self_ptr + 0x20);
    r8 = rax_bucket_end;
    r8 -= rdx_bucket;
    
    r10 = r8;
    r10 >>= 3;
    
    if (r10 >= r9) {
        goto loc_bcc7785;
    }
    
    rbx_alloc = 0x10;
    rbx_alloc <<= rcx_bsr;
    
    if (r15 < 0x81) {
        goto loc_bcc77a4;
    }
    
    r15 = rbx_alloc + 0x27;
    r15 &= 0xFFFFFFFFFFFFFFE0;
    
    ctx_ptr = native::gameData<uintptr_t>(0x1233E1A8);
    allocator_fn = *reinterpret_cast<uintptr_t*>(ctx_ptr + 8);
    r14_new = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, uint32_t)>(allocator_fn)(reinterpret_cast<void*>(ctx_ptr), 0x18));
    if (r14_new == 0) {
        goto loc_bcc7a6b;
    }
    
    *reinterpret_cast<uintptr_t*>(r14_new - 8) = rax_new;
    r14_new = (r14_new + 0x27) & 0xFFFFFFFFFFFFFFE0;
    goto loc_bcc77c8;

loc_bcc7785:
    if (rdx_bucket == rax_bucket_end) {
        goto loc_bcc78bc;
    }
    
    r8 += 0xFFFFFFFFFFFFFFF8;
    if (r8 >= 0x18) {
        goto loc_bcc786e;
    }
    
    rcx = rdx_bucket;
    goto loc_bcc78b0;

loc_bcc77a4:
    ctx_ptr = native::gameData<uintptr_t>(0x1233E1A8);
    allocator_fn = *reinterpret_cast<uintptr_t*>(ctx_ptr + 8);
    r14_new = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, uint32_t)>(allocator_fn)(reinterpret_cast<void*>(ctx_ptr), 0x18));
    if (r14_new == 0) {
        goto loc_bcc7a79;
    }
    goto loc_bcc77c8;

loc_bcc77c8:
    rcx = *reinterpret_cast<uintptr_t*>(self_ptr + 0x18);
    rdx_bucket = *reinterpret_cast<uintptr_t*>(self_ptr + 0x28);
    rdx_bucket -= rcx;
    
    if (rdx_bucket == 0) {
        goto loc_bcc77ff;
    }
    if (rdx_bucket < 0x1000) {
        goto loc_bcc77fa;
    }
    
    rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) {
        goto loc_bcc7aa4;
    }
    rdx_bucket += 0x27;
    rcx = rax;

loc_bcc77fa:
    sub_e935700();

loc_bcc77ff:
    *reinterpret_cast<uintptr_t*>(self_ptr + 0x18) = r14_new;
    rax_end = r14_new + rbx_alloc;
    *reinterpret_cast<uintptr_t*>(self_ptr + 0x20) = rax_end;
    *reinterpret_cast<uintptr_t*>(self_ptr + 0x28) = rax_end;
    rbx_alloc -= 8;
    if (rbx_alloc < 0x18) {
        rcx = r14_new;
        goto loc_bcc7860;
    }
    rbx_alloc >>= 3;
    rbx_alloc++;
    rdx_bucket = rbx_alloc;

loc_bcc7860:
    while (rcx < rax_end) {
        *reinterpret_cast<uintptr_t*>(rcx) = saved_r12;
        rcx += 8;
    }
    goto loc_bcc78bc;

loc_bcc781e:
    r12_val = saved_r12;
    xmm0_vec = _mm_set1_epi64x(static_cast<long long>(r12_val));
    
    rdx_masked = rdx_bucket & 0xFFFFFFFFFFFFFFFCULL;
    r8_idx = 0;
    
    while (r8_idx < rdx_masked) {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14_new + r8_idx * 8), xmm0_vec);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14_new + r8_idx * 8 + 0x10), xmm0_vec);
        r8_idx += 4;
    }
    if (rdx_bucket == rdx_masked) {
        goto loc_bcc78bc;
    }
    
    rcx = r14_new + rdx_masked * 8;
    while (rcx < rax_end) {
        *reinterpret_cast<uintptr_t*>(rcx) = r12_val;
        rcx += 8;
    }
    goto loc_bcc78bc;

loc_bcc786e:
    r8 >>= 3;
    r8++;
    r9 = r8;
    r9 &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = rdx_bucket + r9 * 8;
    xmm0_vec = _mm_set1_epi64x(static_cast<long long>(r12_val));
    r10_idx = 0;
    while (r10_idx < r9) {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx_bucket + r10_idx * 8), xmm0_vec);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx_bucket + r10_idx * 8 + 0x10), xmm0_vec);
        r10_idx += 4;
    }
    if (r8 == r9) {
        goto loc_bcc78bc;
    }
    rcx = rdx_bucket + r9 * 8;
    while (rcx < rax_end) {
        *reinterpret_cast<uintptr_t*>(rcx) = r12_val;
        rcx += 8;
    }

loc_bcc78b0:
    while (rcx < rax_end) {
        *reinterpret_cast<uintptr_t*>(rcx) = r12_val;
        rcx += 8;
    }

loc_bcc78bc:
    *reinterpret_cast<uintptr_t*>(self_ptr + 0x30) = r13 - 1;
    *reinterpret_cast<uintptr_t*>(self_ptr + 0x38) = r13;
    
    r14_new = *reinterpret_cast<uintptr_t*>(self_ptr + 0x8);
    rax = *reinterpret_cast<uintptr_t*>(r14_new);
    
    if (rax == saved_r12) {
        goto loc_bcc79bb;
    }
    goto loc_bcc78f0;

loc_bcc78e0:
    *reinterpret_cast<uintptr_t*>(rdx_bucket) = rcx;

loc_bcc78e3:
    *reinterpret_cast<uintptr_t*>(rdx_bucket + 8) = rcx;

loc_bcc78e7:
    if (rax == saved_r12) {
        goto loc_bcc79b7;
    }

loc_bcc78f0:
    rcx = rax;
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rdx_bucket = *reinterpret_cast<uintptr_t*>(self_ptr + 0x18);
    r9_bucket = *reinterpret_cast<uintptr_t*>(rdx_bucket);
    
    if (r9_bucket == saved_r12) {
        goto loc_bcc78e0;
    }
    
    r8_node = *reinterpret_cast<uintptr_t*>(rdx_bucket + 8);
    r10b = *reinterpret_cast<uint8_t*>(rcx + 0x10);
    r11b = *reinterpret_cast<uint8_t*>(rcx + 0x11);
    
    if (r10b != *reinterpret_cast<uint8_t*>(r8_node + 0x10)) {
        goto loc_bcc7950;
    }
    if (r11b != *reinterpret_cast<uint8_t*>(r8_node + 0x11)) {
        goto loc_bcc7950;
    }
    
    r8_node = *reinterpret_cast<uintptr_t*>(r8_node);
    if (r8_node == rcx) {
        goto loc_bcc78e3;
    }
    
    r9_next = *reinterpret_cast<uintptr_t*>(rcx + 8);
    *reinterpret_cast<uintptr_t*>(r9_next) = rax;
    r10_prev = *reinterpret_cast<uintptr_t*>(rax + 8);
    *reinterpret_cast<uintptr_t*>(r10_prev) = r8_node;
    r11_next2 = *reinterpret_cast<uintptr_t*>(r8_node + 8);
    *reinterpret_cast<uintptr_t*>(r11_next2) = rcx;
    *reinterpret_cast<uintptr_t*>(r8_node + 8) = r10_prev;
    *reinterpret_cast<uintptr_t*>(rax + 8) = r9_next;
    *reinterpret_cast<uintptr_t*>(rcx + 8) = r11_next2;
    goto loc_bcc78e3;

loc_bcc7950:
    if (r9_bucket == r8_node) {
        goto loc_bcc798e;
    }
    
    r8_node = *reinterpret_cast<uintptr_t*>(r8_node + 8);
    if (r10b != *reinterpret_cast<uint8_t*>(r8_node + 0x10)) {
        goto loc_bcc7950;
    }
    if (r11b != *reinterpret_cast<uint8_t*>(r8_node + 0x11)) {
        goto loc_bcc7950;
    }
    
    rdx_bucket = *reinterpret_cast<uintptr_t*>(r8_node);
    r8_node = *reinterpret_cast<uintptr_t*>(rcx + 8);
    *reinterpret_cast<uintptr_t*>(r8_node) = rax;
    r9_next2 = *reinterpret_cast<uintptr_t*>(rax + 8);
    *reinterpret_cast<uintptr_t*>(r9_next2) = rdx_bucket;
    r10_next3 = *reinterpret_cast<uintptr_t*>(rdx_bucket + 8);
    *reinterpret_cast<uintptr_t*>(r10_next3) = rcx;
    *reinterpret_cast<uintptr_t*>(rdx_bucket + 8) = r9_next2;
    *reinterpret_cast<uintptr_t*>(rax + 8) = r8_node;
    *reinterpret_cast<uintptr_t*>(rcx + 8) = r10_next3;
    goto loc_bcc78e7;

loc_bcc798e:
    r9_bucket = *reinterpret_cast<uintptr_t*>(rcx + 8);
    *reinterpret_cast<uintptr_t*>(r9_bucket) = rax;
    r10_next4 = *reinterpret_cast<uintptr_t*>(rax + 8);
    *reinterpret_cast<uintptr_t*>(r10_next4) = r8_node;
    r11_next5 = *reinterpret_cast<uintptr_t*>(r8_node + 8);
    *reinterpret_cast<uintptr_t*>(r11_next5) = rcx;
    *reinterpret_cast<uintptr_t*>(r8_node + 8) = r10_next4;
    *reinterpret_cast<uintptr_t*>(rax + 8) = r9_bucket;
    *reinterpret_cast<uintptr_t*>(rcx + 8) = r11_next5;
    *reinterpret_cast<uintptr_t*>(rdx_bucket) = rcx;
    goto loc_bcc78e7;

loc_bcc79b7:
    r14_new = *reinterpret_cast<uintptr_t*>(self_ptr + 0x8);

loc_bcc79bb:
    rcx = *reinterpret_cast<uintptr_t*>(self_ptr + 0x18);
    rax = *reinterpret_cast<uintptr_t*>(rcx + 8);
    
    if (rax == r14_new) {
        goto loc_bcc79fc;
    }
    
    rcx = *reinterpret_cast<uintptr_t*>(rcx);
    dl_key = *reinterpret_cast<uint8_t*>(saved_r12 + 0x10);
    r8b_key = *reinterpret_cast<uint8_t*>(saved_r12 + 0x11);
    
    if (dl_key != *reinterpret_cast<uint8_t*>(rax + 0x10)) {
        goto loc_bcc79e0;
    }
    if (r8b_key == *reinterpret_cast<uint8_t*>(rax + 0x11)) {
        goto loc_bcc79ee;
    }

loc_bcc79e0:
    if (rax == rcx) {
        goto loc_bcc79f9;
    }
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    if (dl_key != *reinterpret_cast<uint8_t*>(rax + 0x10)) {
        goto loc_bcc79e0;
    }

loc_bcc79ee:
    if (r8b_key != *reinterpret_cast<uint8_t*>(rax + 0x11)) {
        goto loc_bcc79e0;
    }
    r14_new = *reinterpret_cast<uintptr_t*>(rax);
    goto loc_bcc79fc;

loc_bcc79f9:
    r14_new = rax;

loc_bcc79fc:
    rdx_bucket = *reinterpret_cast<uintptr_t*>(saved_r12 + 8);
    (*reinterpret_cast<uintptr_t*>(self_ptr + 0x10))++;
    *reinterpret_cast<uintptr_t*>(saved_r12) = r14_new;
    *reinterpret_cast<uintptr_t*>(saved_r12 + 8) = rdx_bucket;
    *reinterpret_cast<uintptr_t*>(rdx_bucket) = saved_r12;
    *reinterpret_cast<uintptr_t*>(r14_new + 8) = saved_r12;
    
    rcx = *reinterpret_cast<uintptr_t*>(self_ptr + 0x18);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    
    if (rax == *reinterpret_cast<uintptr_t*>(self_ptr + 0x8)) {
        goto loc_bcc7a34;
    }
    if (rax == r14_new) {
        goto loc_bcc7a3d;
    }
    *reinterpret_cast<uint8_t*>(rbx + 8) = 1;
    if (*reinterpret_cast<uintptr_t*>(rcx + 8) != rdx_bucket) {
        goto loc_bcc7a42;
    }
    *reinterpret_cast<uintptr_t*>(rcx + 8) = saved_r12;
    goto loc_bcc7a42;

loc_bcc7a34:
    *reinterpret_cast<uintptr_t*>(rcx) = saved_r12;
    *reinterpret_cast<uintptr_t*>(rcx + 8) = saved_r12;
    goto loc_bcc7a40;

loc_bcc7a3d:
    *reinterpret_cast<uintptr_t*>(rcx) = saved_r12;

loc_bcc7a40:
    *reinterpret_cast<uint8_t*>(rbx + 8) = 1;

loc_bcc7a42:
    *reinterpret_cast<uintptr_t*>(rbx) = saved_r12;
    return out_result_ptr;

loc_bcc7a5c:
    saved_r12 = reinterpret_cast<uintptr_t>(native::bgfx::boundary::alloc(0x18));
    goto loc_bcc7624;

loc_bcc7624:
    *reinterpret_cast<uint16_t*>(saved_r12 + 0x10) = *reinterpret_cast<const uint16_t*>(key_ptr);
    size = *reinterpret_cast<uintptr_t*>(self_ptr + 0x10);
    size++;
    *reinterpret_cast<uintptr_t*>(self_ptr + 0x10) = size;
    r15 = *reinterpret_cast<uintptr_t*>(self_ptr + 0x38);
    xmm0 = *reinterpret_cast<float*>(self_ptr);
    if ((intptr_t)r15 >= 0) {
        xmm2 = static_cast<float>(r15);
    } else {
        uintptr_t rcx_temp = r15;
        rcx_temp >>= 1;
        uint32_t eax_temp = r15 & 1;
        rcx_temp |= eax_temp;
        xmm2 = static_cast<float>(rcx_temp);
        xmm2 += xmm2;
    }
    xmm3 = xmm0;
    xmm3 /= xmm2;
    if (xmm3 <= xmm0) {
        goto loc_bcc76e5;
    }
    xmm0 /= xmm3;
    sub_eec73f0();
    rax_val = _mm_cvtt_ss2si(_mm_set_ss(xmm0));
    rcx_val = rax_val;
    half_val = *reinterpret_cast<float*>(native::imageBase() + 0xEEE6700);
    xmm0 -= half_val;
    rdx_val = _mm_cvtt_ss2si(_mm_set_ss(xmm0));
    rcx_val = static_cast<int64_t>(rcx_val) >> 0x3F;
    rdx_val &= rcx_val;
    rdx_val |= rax_val;
    if (rdx_val >= 9) rdx_val = 8;
    if (r15 >= rdx_val) goto loc_bcc76e5;
    rcx = r15 * 8;
    if (rcx < rdx_val) rcx = rdx_val;
    if (r15 >= 0x200) rcx = rdx_val;
    r15 = rcx;
    goto loc_bcc76e5;

loc_bcc7a6b:
    saved_r12 = reinterpret_cast<uintptr_t>(native::bgfx::boundary::alloc(r15));
    goto loc_bcc7774;

loc_bcc7774:
    rax = saved_r12;
    saved_r12 = (saved_r12 + 0x27) & 0xFFFFFFFFFFFFFFE0;
    *reinterpret_cast<uintptr_t*>(saved_r12 - 8) = rax;
    r14_new = saved_r12;
    goto loc_bcc77c8;

loc_bcc7a79:
    saved_r12 = reinterpret_cast<uintptr_t>(native::bgfx::boundary::alloc(rbx_alloc));
    rax = saved_r12;
    saved_r12 = (saved_r12 + 0x27) & 0xFFFFFFFFFFFFFFE0;
    *reinterpret_cast<uintptr_t*>(saved_r12 - 8) = rax_new;
    r14_new = saved_r12;
    *reinterpret_cast<uintptr_t*>(r14_new) = 0;
    goto loc_bcc77c8;

loc_bcc7a8a:
    {
        const char* err_str = reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCD);
        reinterpret_cast<void(*)(const char*)>(native::boundaryAddress("sub_eec5850"))(err_str);
        __assume(0);
    }

loc_bcc7a97:
    {
        const char* err_str2 = reinterpret_cast<const char*>(native::imageBase() + 0xF53078E);
        reinterpret_cast<void(*)(const char*)>(native::boundaryAddress("sub_eec5850"))(err_str2);
        __assume(0);
    }

loc_bcc7aa4:
    boundary::data_f9a8c78(0, 0, 0, 0);
    __assume(0);
}

// Layout assertions for game structs accessed by this function
static_assert(sizeof(Map) == 0x40, "Map size");
static_assert(offsetof(Map, load_factor) == 0x00, "Map::load_factor");
static_assert(offsetof(Map, bucket_array) == 0x08, "Map::bucket_array");
static_assert(offsetof(Map, size) == 0x10, "Map::size");
static_assert(offsetof(Map, node_sentinel) == 0x18, "Map::node_sentinel");
static_assert(offsetof(Map, bucket_end) == 0x20, "Map::bucket_end");
static_assert(offsetof(Map, unk_28) == 0x28, "Map::unk_28");
static_assert(offsetof(Map, mask_minus_1) == 0x30, "Map::mask_minus_1");
static_assert(offsetof(Map, unk_38) == 0x38, "Map::unk_38");

static_assert(sizeof(Node) == 0x18, "Node size");
static_assert(offsetof(Node, next) == 0x00, "Node::next");
static_assert(offsetof(Node, prev) == 0x08, "Node::prev");
static_assert(offsetof(Node, key_bytes) == 0x10, "Node::key_bytes");

// Verbatim log of every call instruction in [0xbcc7570, 0xbcc7abe)
#if 0
0xbcc7612  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcc7692  call 0xEEC73F0                                ; -> sub_eec73f0
0xbcc7761  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcc77b5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcc77fa  call 0xE935700                                ; -> sub_e935700
0xbcc7a61  call 0x9BC830                                 ; -> sub_9bc830
0xbcc7a6e  call 0x9BC830                                 ; -> sub_9bc830
0xbcc7a7c  call 0x9BC830                                 ; -> sub_9bc830
0xbcc7a91  call 0xEEC5850                                ; -> sub_eec5850
0xbcc7a9e  call 0xEEC5850                                ; -> sub_eec5850
0xbcc7ab7  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
#endif

LIFT_FN(sub_bcc7570, "sub_bcc7570", 0xbcc7570, sub_bcc7570, nullptr);

} // namespace native::bgfx