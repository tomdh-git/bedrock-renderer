// LIFT 0xc27fcc0 size 0x34b 1.26.62.01 sub_c27fcc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c27fcc0.h"


namespace native::helpers {

// Layout assertions (mirror sub_c27fcc0.h; every [reg+off] access has an offsetof static_assert).
static_assert(offsetof(sub_c27fcc0_vector, begin) == 0x0, "sub_0xc27fcc0 vector+0x0 field");
static_assert(offsetof(sub_c27fcc0_vector, end) == 0x8, "sub_0xc27fcc0 vector+0x8 field");
static_assert(offsetof(sub_c27fcc0_vector, cap) == 0x10, "sub_0xc27fcc0 vector+0x10 field");

static_assert(offsetof(sub_c27fcc0_element, f0) == 0x0, "sub_0xc27fcc0 element+0x0 field");
static_assert(offsetof(sub_c27fcc0_element, f8) == 0x8, "sub_0xc27fcc0 element+0x8 field");
static_assert(offsetof(sub_c27fcc0_element, f10) == 0x10, "sub_0xc27fcc0 element+0x10 field");
static_assert(offsetof(sub_c27fcc0_element, f18) == 0x18, "sub_0xc27fcc0 element+0x18 field");

static_assert(offsetof(sub_c27fcc0_refcounted, f0) == 0x0, "sub_0xc27fcc0 refcounted+0x0 field");
static_assert(offsetof(sub_c27fcc0_refcounted, f8) == 0x8, "sub_0xc27fcc0 refcounted+0x8 field");

// Callees. sub_e935700 is lift-set (forward-declared in the header, called through its
// native symbol). sub_75740 (boundary=stl) and sub_9bc830 (boundary=alloc) are game
// functions. sub_eea6040 is never named: the guarded indirect call `call qword ptr
// [0xF99FFA0]` dispatches to the vtable-slot / function-pointer value held in RAX.
using AllocFn = void* (*)(void* allocator, std::uint64_t size);
using FailFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
using DtorFn = void (*)(void* object);

// 32-bit strong refcount at object+0x8 (lock inc / lock dec dword).
static inline void refcount_inc(void* obj) {
    volatile std::uint32_t* cnt =
        reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<char*>(obj) + 8);
    *cnt = *cnt + 1;  // unlocked equivalent for the single-threaded lift; original uses lock prefix
}
static inline bool refcount_dec_to_zero(void* obj) {
    volatile std::uint32_t* cnt =
        reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<char*>(obj) + 8);
    *cnt = *cnt - 1;  // unlocked equivalent; original uses lock dec prefix
    return *cnt == 0;
}
// 32-bit weak refcount at object+0xC.
static inline bool weakcount_dec_to_zero(void* obj) {
    volatile std::uint32_t* cnt =
        reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<char*>(obj) + 0xC);
    *cnt = *cnt - 1;  // unlocked equivalent; original uses lock dec prefix
    return *cnt == 0;
}

// Copy one 32-byte element from src to dst with refcount handling on src[+0x10].
// Mirrors blocks 15/16 (before-position copy), 22/23 (after-position copy),
// 28/29 (insert-at-end copy) and the insert at blocks 9/10/11.
static inline void copy_element(uint8_t* dst, const uint8_t* src) {
    *reinterpret_cast<void**>(dst + 0) = *reinterpret_cast<void** const*>(src + 0);
    *reinterpret_cast<std::uint64_t*>(dst + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(dst + 0x10) = 0;
    void* const ref_target = *reinterpret_cast<void** const*>(src + 0x10);
    if (ref_target != nullptr) {
        refcount_inc(ref_target);  // lock inc dword ptr [src+0x10+8]
    }
    *reinterpret_cast<void**>(dst + 8) = *reinterpret_cast<void** const*>(src + 8);
    *reinterpret_cast<void**>(dst + 0x10) = *reinterpret_cast<void** const*>(src + 0x10);
    *reinterpret_cast<std::uint8_t*>(dst + 0x18) =
        *reinterpret_cast<const std::uint8_t*>(src + 0x18);
}

LIFT_FN(sub_c27fcc0, "sub_c27fcc0", 0xc27fcc0, sub_c27fcc0, nullptr);

// Verbatim call instructions from the disassembly of [0xc27fcc0, 0xc28000b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc27fd5a  call qword ptr [0xF99FFA0]
0xc27fd8b  call qword ptr [0xF99FFA0]
0xc27fd9c  call 0x9BC830
0xc27ff62  call qword ptr [0xF99FFA0]
0xc27ff79  call qword ptr [0xF99FFA0]
0xc27ffaf  call 0xE935700
0xc27ffdf  call 0x9BC830
0xc27ffec  call 0x75740
0xc280004  call qword ptr [0xF9A8C78]
#endif

void sub_c27fcc0(void* vector, void* position_arg, void* value) {
    // 0xc27fcc0..0xc27fd25: basic block 0 (prologue + new_count / new_cap computation)
    sub_c27fcc0_vector* vec = static_cast<sub_c27fcc0_vector*>(vector);       // rcx -> rsi
    const uint8_t* const begin = static_cast<const uint8_t*>(vec->begin);     // [rcx+0]  r13
    const uint8_t* const end = static_cast<const uint8_t*>(vec->end);         // [rcx+8]
    const uint8_t* const cap = static_cast<const uint8_t*>(vec->cap);         // [rcx+0x10]
    const uint8_t* const position = static_cast<const uint8_t*>(position_arg);  // rdx (a1) -> r14
    const sub_c27fcc0_element* const val =
        static_cast<const sub_c27fcc0_element*>(value);                       // r8 (a2) -> r15

    const std::uintptr_t maxv = 0x7FFFFFFFFFFFFFFULL;                         // rcx
    const std::uintptr_t old_count =
        (reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(begin)) >> 5;  // sar r12,5
    const std::uintptr_t new_count = old_count + 1ULL;                        // inc r12
    const std::uintptr_t old_cap =
        (reinterpret_cast<std::uintptr_t>(cap) - reinterpret_cast<std::uintptr_t>(begin)) >> 5;  // sar r9,5
    const std::uintptr_t half = old_cap >> 1;                                 // shr rax,1
    const std::uintptr_t r10 = maxv - half;                                   // sub r10,rax
    std::uintptr_t new_cap = half + old_cap;                                  // add rax,r9
    if (new_cap <= new_count) new_cap = new_count;                           // cmovbe rax,r12 (unsigned)
    if (old_cap > r10) new_cap = maxv;                                       // cmova rax,rcx (unsigned)
    // 0xc27fd1b  shr rdx,0x3B ; 0xc27fd1f  jne 0xC27FFEC  (new_cap >> 59 != 0 -> overflow)
    if ((new_cap >> 0x3B) != 0) {
        // 0xc27ffec..0xc27fff1: basic block 48
        ::native::sub_75740();
        // 0xc27fff1..0xc28000b: basic block 49 (invalid-parameter handler, four zero args)
        reinterpret_cast<FailFn>(::native::gameData<void*>(0xF9A8C78))(0, 0, 0, 0);
        __assume(0);
    }

    // 0xc27fd25..0xc27fd34: basic block 1 (mov r15,r8; mov rdi,rax; shl rdi,5; test; je block 8)
    // 0xc27fd34..0xc27fd3c: basic block 2 (cmp new_cap,0x80; jb block 6 small alloc)
    // 0xc27fd3c..0xc27fd45: basic block 3 (cmp new_cap,maxv; je block 48 overflow)
    std::uint8_t* buffer = nullptr;                                          // rbx / rdi base
    if (new_cap != 0) {
        const bool large = !(new_cap < 0x80ULL);                            // new_cap >=u 0x80
        if (!large) {
            // 0xc27fd7a..0xc27fd99: basic block 6 (small allocation, size = new_cap*32)
            const std::uint64_t alloc_size = static_cast<std::uint64_t>(new_cap) << 5;  // rdi
            void* const allocator = ::native::gameData<void*>(0x1233E1A8);   // mov rcx,[0x1233E1A8]
            void* const vtable = *reinterpret_cast<void** volatile*>(allocator);  // mov rax,[rcx]
            void* const alloc_fn =
                *reinterpret_cast<void** volatile*>(reinterpret_cast<char*>(vtable) + 8);  // mov rax,[rax+8]
            void* const raw = reinterpret_cast<AllocFn>(alloc_fn)(allocator, alloc_size);  // call [0xF99FFA0]
            if (raw == nullptr) {
                // 0xc27fd99..0xc27fda1: basic block 7 (sub_9bc830 noreturn) -> block 8 (rbx = 0)
                ::native::sub_9bc830(alloc_size);
                __assume(0);
            }
            buffer = reinterpret_cast<std::uint8_t*>(raw);                    // mov rbx,rax
        } else {
            // 0xc27fd3c..0xc27fd45: basic block 3 (overflow sentinel)
            if (new_cap == maxv) {
                ::native::sub_75740();
                reinterpret_cast<FailFn>(::native::gameData<void*>(0xF9A8C78))(0, 0, 0, 0);
                __assume(0);
            }
            // 0xc27fd45..0xc27fd69: basic block 4 (large allocation, size = new_cap*32 + 0x27)
            std::uint64_t alloc_size = (static_cast<std::uint64_t>(new_cap) << 5) + 0x27ULL;  // rbx = rdi+0x27
            void* const allocator = ::native::gameData<void*>(0x1233E1A8);
            void* const vtable = *reinterpret_cast<void** volatile*>(allocator);
            void* const alloc_fn =
                *reinterpret_cast<void** volatile*>(reinterpret_cast<char*>(vtable) + 8);
            void* raw = reinterpret_cast<AllocFn>(alloc_fn)(allocator, alloc_size);  // call [0xF99FFA0]
            if (raw == nullptr) {
                // 0xc27ffd9..0xc27ffec: basic block 47 (sub_9bc830 noreturn; rax = 0) -> block 5
                ::native::sub_9bc830(alloc_size);
                __assume(0);
            }
            // 0xc27fd69..0xc27fd7a: basic block 5 (align up to 32, stash real pointer at -8)
            buffer = reinterpret_cast<std::uint8_t*>(
                (reinterpret_cast<std::uintptr_t>(raw) + 0x27ULL) & ~0x1fULL);
            *reinterpret_cast<void**>(buffer - 8) = raw;                      // mov [rbx-8],rax
        }
    } else {
        // 0xc27fda1..0xc27fda3: basic block 8 (xor ebx,ebx)
        buffer = nullptr;
    }

    // 0xc27fda3..0xc27fdc5: basic block 9 (insert value at insert_dst; refcount value[+0x10])
    // 0xc27fdc5..0xc27fdc9: basic block 10 (lock inc dword ptr [rdx+8])
    // 0xc27fdc9..0xc27fdf1: basic block 11 (rest of value fields; load begin/end)
    const std::uintptr_t offset =
        reinterpret_cast<std::uintptr_t>(position) - reinterpret_cast<std::uintptr_t>(begin);  // rax = r14-r13
    uint8_t* const insert_dst = buffer + offset;                             // rcx = rbx+rax
    copy_element(insert_dst, reinterpret_cast<const uint8_t*>(value));

    // 0xc27fde1  mov r15,[rsi]; 0xc27fde4  mov rcx,[rsi+8]  (reload begin/end)
    // 0xc27fde8  cmp r14,rcx; je 0xC27FEBB  (position == end -> block 25)
    // 0xc27fdf1  cmp r15,r14; je 0xC27FE4F  (begin == position -> block 19)
    if (position != end) {
        // 0xc27fdf6..0xc27fe4f: basic blocks 13/14/15/16/17/18 (copy [begin, position))
        for (std::uintptr_t idx = 0; begin + idx != position; idx += 0x20) {
            copy_element(buffer + idx, begin + idx);
        }
        // 0xc27fe4b  mov rcx,[rsi+8]
        // 0xc27fe4f..0xc27fe58: basic block 19 (position == end -> block 31; here it is not)
        // 0xc27fe58..0xc27fe66: basic block 20 (after_dst = insert_dst + 0x20; idx2 = 0)
        // 0xc27fe66..0xc27feb4: basic blocks 21/22/23/24 (copy [position, end))
        uint8_t* const after_dst = insert_dst + 0x20;
        for (std::uintptr_t idx2 = 0; position + idx2 != end; idx2 += 0x20) {
            copy_element(after_dst + idx2, position + idx2);
        }
    } else {
        // 0xc27febb..0xc27ff1e: basic blocks 25/26/27/28/29/30 (position == end: copy [begin,end))
        for (std::uintptr_t idx3 = 0; begin + idx3 != position; idx3 += 0x20) {
            copy_element(buffer + idx3, begin + idx3);
        }
        // 0xc27ff1b  mov r15,[rsi]
    }

    // 0xc27ff1e..0xc27ff27: basic block 32 (test begin; je block 46 -> skip destroy/free)
    if (begin != nullptr) {
        // 0xc27ff27..0xc27ff84: basic blocks 33/34/35/36/37/38/39/40/41 (destroy old elements)
        uint8_t* destroy = const_cast<uint8_t*>(begin);
        while (destroy != end) {
            void* const ref_target = *reinterpret_cast<void** const*>(destroy + 0x10);
            if (ref_target != nullptr && refcount_dec_to_zero(ref_target)) {
                // 0xc27ff59..0xc27ff6f: basic block 39 (slot-0 dtor, then weak dec)
                void* const vtable = *reinterpret_cast<void** volatile*>(ref_target);
                reinterpret_cast<DtorFn>(*reinterpret_cast<void** volatile*>(vtable))(ref_target);
                if (weakcount_dec_to_zero(ref_target)) {
                    // 0xc27ff6f..0xc27ff81: basic block 40 (slot-1 dtor)
                    reinterpret_cast<DtorFn>(
                        *reinterpret_cast<void** volatile*>(reinterpret_cast<char*>(vtable) + 8))(ref_target);
                }
            }
            destroy += 0x20;  // 0xc27ff40  add r15,0x20
        }
        // 0xc27ff81  mov r15,[rsi]
        // 0xc27ff84..0xc27ff94: basic block 42 (rdx = cap - begin; cmp 0x1000; jb block 45)
        const std::uintptr_t old_cap_bytes =
            reinterpret_cast<std::uintptr_t>(cap) - reinterpret_cast<std::uintptr_t>(begin);
        uint8_t* free_base = const_cast<uint8_t*>(begin);
        if (old_cap_bytes >= 0x1000ULL) {
            // 0xc27ff94..0xc27ffa5: basic block 43 (real_ptr = [begin-8]; delta check)
            void* const real_ptr =
                *reinterpret_cast<void** const*>(reinterpret_cast<const char*>(begin) - 8);
            const std::uintptr_t delta =
                reinterpret_cast<std::uintptr_t>(begin) - 8 -
                reinterpret_cast<std::uintptr_t>(real_ptr);
            if (delta >= 0x20ULL) {
                // 0xc27fff1..0xc28000b: basic block 49 (invalid-parameter handler)
                reinterpret_cast<FailFn>(::native::gameData<void*>(0xF9A8C78))(0, 0, 0, 0);
                __assume(0);
            }
            // 0xc27ffa5..0xc27ffac: basic block 44 (rdx += 0x27; r15 = real_ptr)
            free_base = reinterpret_cast<uint8_t*>(real_ptr);
        }
        // 0xc27ffac..0xc27ffb4: basic block 45 (sub_e935700(free_base))
        ::native::sub_e935700(free_base);
    }

    // 0xc27ffb4..0xc27ffd9: basic block 46 (commit new vector state + ret)
    vec->begin = buffer;                                                     // mov [rsi],rbx
    vec->end = buffer + new_count * 0x20ULL;                                 // shl r12,5; add r12,rbx
    vec->cap = buffer + static_cast<std::uintptr_t>(new_cap) * 0x20ULL;      // add rdi,rbx
}

} // namespace native::helpers