// LIFT 0xbcd6840 size 0x42a 1.26.62.01 sub_bcd6840
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd6840.h"
#include "client/features/render/native/helpers/sub_aad30.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bcd6840, "sub_bcd6840", 0xbcd6840, sub_bcd6840, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd6840, 0xbcd6c6a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd68d9  call qword ptr [0xF99FFA0]
0xbcd6900  call qword ptr [0xF99FFA0]
0xbcd6927  call 0xEEC6EC0
0xbcd69c3  call qword ptr [0xF99FFA0]
0xbcd69ef  call qword ptr [0xF99FFA0]
0xbcd6a1e  call 0xEEC6EC0
0xbcd6a38  call 0x110E50
0xbcd6a53  call 0x110E50
0xbcd6b0c  call qword ptr [0xF99FFA0]
0xbcd6b38  call qword ptr [0xF99FFA0]
0xbcd6b70  call 0xEEC6EC0
0xbcd6bbd  call 0xAAD30
0xbcd6c04  call 0x9BC830
0xbcd6c14  call 0x9BC830
0xbcd6c22  call 0x9BC830
0xbcd6c2b  call 0x9BC830
0xbcd6c39  call 0x9BC830
0xbcd6c47  call 0x75720
0xbcd6c4d  call 0x75720
0xbcd6c5b  call 0x75720
0xbcd6c64  call 0x9BC830
#endif

// Layout assertions for liftcheck
static_assert(offsetof(RenderResourceDesc, string1_sso) == 0x0, "layout check");
static_assert(offsetof(RenderResourceDesc, string1_len) == 0x10, "layout check");
static_assert(offsetof(RenderResourceDesc, string1_cap) == 0x18, "layout check");
static_assert(offsetof(RenderResourceDesc, field20) == 0x20, "layout check");
static_assert(offsetof(RenderResourceDesc, field28) == 0x28, "layout check");
static_assert(offsetof(RenderResourceDesc, string2_sso) == 0x30, "layout check");
static_assert(offsetof(RenderResourceDesc, string2_len) == 0x40, "layout check");
static_assert(offsetof(RenderResourceDesc, string2_cap) == 0x48, "layout check");
static_assert(offsetof(RenderResourceDesc, field50) == 0x50, "layout check");
static_assert(offsetof(RenderResourceDesc, string3_sso_1) == 0x58, "layout check");
static_assert(offsetof(RenderResourceDesc, string3_sso_2) == 0x80, "layout check");
static_assert(offsetof(RenderResourceDesc, string3_ptr) == 0xa8, "layout check");
static_assert(offsetof(RenderResourceDesc, string3_len) == 0xb8, "layout check");
static_assert(offsetof(RenderResourceDesc, string3_cap) == 0xc0, "layout check");
static_assert(offsetof(RenderResourceDesc, field_c8) == 0xc8, "layout check");
static_assert(offsetof(RenderResourceDesc, flag_d0) == 0xd0, "layout check");
static_assert(offsetof(RenderResourceDesc, string4_sso) == 0xd8, "layout check");
static_assert(offsetof(RenderResourceDesc, flag_118) == 0x118, "layout check");
static_assert(offsetof(RenderResourceDesc, field_120) == 0x120, "layout check");
static_assert(offsetof(RenderResourceDesc, field_124) == 0x124, "layout check");

static_assert(offsetof(RenderResourceDescConst, string1_sso) == 0x0, "layout check");
static_assert(offsetof(RenderResourceDescConst, string1_len) == 0x10, "layout check");
static_assert(offsetof(RenderResourceDescConst, string1_cap) == 0x18, "layout check");
static_assert(offsetof(RenderResourceDescConst, vtable_ptr) == 0x20, "layout check");
static_assert(offsetof(RenderResourceDescConst, field28) == 0x28, "layout check");
static_assert(offsetof(RenderResourceDescConst, string2_data) == 0x30, "layout check");
static_assert(offsetof(RenderResourceDescConst, string2_len) == 0x40, "layout check");
static_assert(offsetof(RenderResourceDescConst, string2_cap) == 0x48, "layout check");
static_assert(offsetof(RenderResourceDescConst, field50) == 0x50, "layout check");
static_assert(offsetof(RenderResourceDescConst, string3_sso_1) == 0x58, "layout check");
static_assert(offsetof(RenderResourceDescConst, string3_sso_2) == 0x80, "layout check");
static_assert(offsetof(RenderResourceDescConst, string3_ptr) == 0xa8, "layout check");
static_assert(offsetof(RenderResourceDescConst, string3_len) == 0xb8, "layout check");
static_assert(offsetof(RenderResourceDescConst, string3_cap) == 0xc0, "layout check");
static_assert(offsetof(RenderResourceDescConst, field_c8) == 0xc8, "layout check");
static_assert(offsetof(RenderResourceDescConst, flag_d0) == 0xd0, "layout check");
static_assert(offsetof(RenderResourceDescConst, string4_sso) == 0xd8, "layout check");
static_assert(offsetof(RenderResourceDescConst, flag_118) == 0x118, "layout check");
static_assert(offsetof(RenderResourceDescConst, field_120) == 0x120, "layout check");
static_assert(offsetof(RenderResourceDescConst, field_124) == 0x124, "layout check");

// Global allocator instance at 0x1233E1A8
// Allocator vtable slot 1 (offset 8) is the allocate function
// Called via guarded indirect call through slot 0xF99FFA0 (sub_eea6040 thunk)
using AllocFn = void*(__fastcall*)(void* allocator, std::uint64_t size);

// Error handler (sub_75720) - noreturn, likely std::terminate or invalid_parameter
extern "C" void __fastcall sub_75720();

// Allocator helper (sub_9bc830) - called on allocation failure
extern "C" void __fastcall sub_9bc830(std::uint64_t size);

// String copy helper (sub_110e50) - copies string SSO/heap data
extern "C" void __fastcall sub_110e50(void* dest, const void* src);

// Memcpy (sub_eec6ec0) - declared in sub_eec6ec0.h
// extern "C" void* __fastcall sub_eec6ec0(void* dest, const void* src, std::uint64_t count);

// Access global allocator instance
inline void* get_allocator_instance() {
    return native::gameData<void*>(0x1233E1A8);
}

inline AllocFn get_alloc_fn() {
    void* allocator = get_allocator_instance();
    void** vtable = *reinterpret_cast<void***>(allocator);
    return reinterpret_cast<AllocFn>(vtable[1]); // slot 1 at offset 8
}

// Helper: allocate string buffer with SSO/heap logic matching the original
// Returns pointer to allocated buffer (for heap) or nullptr for SSO
// On failure, calls sub_9bc830 and retries once
static void* allocate_string_buffer(std::uint64_t len, std::uint64_t& out_capacity) {
    const std::uint64_t large_threshold = 0xFFF;
    std::uint64_t alloc_size = (len | 0xF);
    std::uint64_t alloc_cap = 0x16;
    if (alloc_size >= 0x17) alloc_cap = alloc_size;
    
    AllocFn alloc_fn = get_alloc_fn();
    void* allocator = get_allocator_instance();
    
    if (alloc_size >= large_threshold) {
        // Large allocation: size + 0x28, then align to 32 bytes, store original ptr at aligned-8
        std::uint64_t large_alloc_size = alloc_cap + 0x28;
        void* allocated = alloc_fn(allocator, large_alloc_size);
        if (!allocated) {
            sub_9bc830(large_alloc_size);
            allocated = alloc_fn(allocator, large_alloc_size);
        }
        if (!allocated) return nullptr;
        std::uintptr_t aligned = (std::uintptr_t)allocated + 0x27;
        aligned &= ~0x1F;
        *reinterpret_cast<void**>(aligned - 8) = allocated;
        out_capacity = alloc_cap;
        return reinterpret_cast<void*>(aligned);
    } else {
        // Small allocation: size + 1
        std::uint64_t small_alloc_size = alloc_cap + 1;
        void* allocated = alloc_fn(allocator, small_alloc_size);
        if (!allocated) {
            sub_9bc830(small_alloc_size);
            allocated = alloc_fn(allocator, small_alloc_size);
        }
        out_capacity = alloc_cap;
        return allocated;
    }
}

// Helper: get source string data pointer (heap or SSO)
static const void* get_src_string_ptr(const RenderResourceDescConst* src, std::uint64_t cap, const void* sso_base) {
    if (cap >= 0x10) {
        return *reinterpret_cast<const void* const*>(sso_base);
    } else {
        return sso_base;
    }
}

RenderResourceDesc* sub_bcd6840(RenderResourceDesc* dest, const RenderResourceDescConst* src) {
    __m128i zero = _mm_setzero_si128();
    
    // 0xbcd6840..0xbcd687b: basic block 0
    // Zero initialize string1 len/cap and SSO buffer
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&dest->string1_len), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(dest->string1_sso), zero);
    
    std::uint64_t src_string1_len = src->string1_len;
    std::uint64_t src_string1_cap = src->string1_cap;
    
    // 0xbcd687e..0xbcd6887: check for negative length
    if ((std::int64_t)src_string1_len < 0) {
        sub_75720();
    }
    
    // 0xbcd6887..0xbcd688d/0xbcd68a6: SSO vs heap for string1
    const void* src_string1_ptr = get_src_string_ptr(src, src_string1_cap, src->string1_sso);
    
    if (src_string1_len <= 0xF) {
        // 0xbcd688d..0xbcd68a6: SSO path
        dest->string1_len = src_string1_len;
        dest->string1_cap = 0xF;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(dest->string1_sso),
                         _mm_loadu_si128(reinterpret_cast<const __m128i*>(src->string1_sso)));
    } else {
        // 0xbcd68a6..: heap allocation path
        std::uint64_t cap1;
        void* heap_ptr1 = allocate_string_buffer(src_string1_len, cap1);
        if (!heap_ptr1) {
            // Allocation failed even after retry - original hits int3 at 0xbcd6c69
            __debugbreak();
        }
        *reinterpret_cast<void**>(dest->string1_sso) = heap_ptr1;
        dest->string1_len = src_string1_len;
        dest->string1_cap = cap1;
        std::uint64_t copy_len1 = src_string1_len + 1;
        sub_eec6ec0(heap_ptr1, src_string1_ptr, copy_len1);
    }
    
    // 0xbcd692c..0xbcd6953: basic block 10 - copy string2 header fields
    dest->field28 = src->field28;
    dest->field20 = src->vtable_ptr;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&dest->string2_len), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(dest->string2_sso), zero);
    
    std::uint64_t src_string2_len = src->string2_len;
    std::uint64_t src_string2_cap = src->string2_cap;
    const void* src_string2_ptr = get_src_string_ptr(src, src_string2_cap, &src->string2_data);
    
    // 0xbcd695d..0xbcd696a: check for negative length
    if ((std::int64_t)src_string2_len < 0) {
        sub_75720();
    }
    
    // 0xbcd696a..0xbcd6978/0xbcd698f: SSO vs heap for string2
    if (src_string2_len <= 0xF) {
        // 0xbcd6978..0xbcd698f: SSO path
        dest->string2_len = src_string2_len;
        dest->string2_cap = 0xF;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(dest->string2_sso),
                         _mm_loadu_si128(reinterpret_cast<const __m128i*>(src_string2_ptr)));
    } else {
        // 0xbcd698f..: heap allocation path
        std::uint64_t cap2;
        void* heap_ptr2 = allocate_string_buffer(src_string2_len, cap2);
        if (!heap_ptr2) {
            __debugbreak();
        }
        *reinterpret_cast<void**>(dest->string2_sso) = heap_ptr2;
        dest->string2_len = src_string2_len;
        dest->string2_cap = cap2;
        std::uint64_t copy_len2 = src_string2_len + 1;
        sub_eec6ec0(heap_ptr2, src_string2_ptr, copy_len2);
    }
    
    // 0xbcd6a23..0xbcd6a79: basic block 21 - copy field50 and string3 SSO parts
    dest->field50 = src->field50;
    sub_110e50(dest->string3_sso_1, src->string3_sso_1);
    sub_110e50(dest->string3_sso_2, src->string3_sso_2);
    dest->flag_d0 = 0;
    
    // 0xbcd6a6c..0xbcd6a73/0xbcd6a79: check flag_d0
    bool process_string3_heap = (src->flag_d0 == 1);
    
    // Pre-declare string3 variables to avoid goto skipping initialization
    std::uint64_t src_string3_len = 0;
    std::uint64_t src_string3_cap = 0;
    const void* src_string3_ptr = nullptr;
    
    if (process_string3_heap) {
        // 0xbcd6a79..0xbcd6a94: zero initialize string3 heap ptr, len, cap
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&dest->string3_len), zero); // len, cap at 0xB8
        dest->string3_ptr = nullptr; // ptr at 0xA8
        
        src_string3_len = src->string3_len;
        src_string3_cap = src->string3_cap;
        src_string3_ptr = get_src_string_ptr(src, src_string3_cap, &src->string3_ptr);
        
        // 0xbcd6aa4..0xbcd6aad: check for negative length
        if ((std::int64_t)src_string3_len < 0) {
            sub_75720();
        }
        
        // 0xbcd6aad..0xbcd6ab3/0xbcd6ad0: SSO vs heap for string3
        if (src_string3_len <= 0xF) {
            // 0xbcd6ab3..0xbcd6ad0: SSO path
            dest->string3_len = src_string3_len;
            dest->string3_cap = 0xF;
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&dest->string3_ptr),
                             _mm_loadu_si128(reinterpret_cast<const __m128i*>(src_string3_ptr)));
        } else {
            // 0xbcd6ad0..: heap allocation path
            std::uint64_t cap3;
            void* heap_ptr3 = allocate_string_buffer(src_string3_len, cap3);
            if (!heap_ptr3) {
                // Original sets r14=0 and continues, but memcpy with null would crash
                // We'll set null pointer and skip memcpy
                dest->string3_ptr = nullptr;
                dest->string3_len = src_string3_len;
                dest->string3_cap = cap3;
            } else {
                dest->string3_ptr = heap_ptr3;
                dest->string3_len = src_string3_len;
                dest->string3_cap = cap3;
                std::uint64_t copy_len3 = src_string3_len + 1;
                sub_eec6ec0(heap_ptr3, src_string3_ptr, copy_len3);
            }
        }
        
        // 0xbcd6b7d..0xbcd6b92: basic block 33
        dest->field_c8 = src->field_c8;
        dest->flag_d0 = 1;
        
        // 0xbcd6b92..0xbcd6ba3: basic block 34
        dest->flag_118 = 0;
        if (src->flag_118 == 1) {
            // 0xbcd6ba3..0xbcd6bcf: basic block 35 - copy string4 via sub_aad30
            sub_aad30(dest->string4_sso, src->string4_sso);
            dest->flag_118 = 1;
        }
    } else {
        // 0xbcd6b92..0xbcd6ba1/0xbcd6bcf: skip string3 heap and string4 copy
        dest->flag_118 = 0;
    }
    
    // 0xbcd6bcf..0xbcd6bfe: basic block 36 - copy tail fields and return
    dest->field_124 = src->field_124;
    dest->field_120 = src->field_120;
    return dest;
}

} // namespace native::helpers