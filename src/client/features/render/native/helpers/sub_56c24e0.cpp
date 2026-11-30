// LIFT 0x56c24e0 size 0x429 1.26.62.01 sub_56c24e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c24e0.h"


static_assert(offsetof(native::helpers::sub_56c24e0_container, begin) == 0x0, "sub_0x56c24e0 container+0x0 field");
static_assert(offsetof(native::helpers::sub_56c24e0_container, end) == 0x8, "sub_0x56c24e0 container+0x8 field");
static_assert(offsetof(native::helpers::sub_56c24e0_container, cap_end) == 0x10, "sub_0x56c24e0 container+0x10 field");
static_assert(sizeof(native::helpers::sub_56c24e0_container) >= 0x18, "sub_0x56c24e0 container sizeof lower bound");

namespace native {

// sub_e935700 (0xe935700): lift set, forward-declared in sub_e935700.h.
// Tail jump to sub_392960; argument forwarded in RCX, result in RAX.
// Used here as the free function: sub_e935700(ptr).
void* sub_e935700(void* a0);

// sub_9bc830 (0x9bc830): boundary=alloc, noreturn OOM handler. Argument in RCX = alloc size.
[[noreturn]] void sub_9bc830(std::uint64_t alloc_size);

// sub_75740 (0x75740): boundary=stl, noreturn length_error / overflow handler.
[[noreturn]] void sub_75740();

// sub_75b60 (0x75b60): boundary=stl, noreturn overflow handler.
[[noreturn]] void sub_75b60();

} // namespace native

namespace native::helpers {

// Allocator via vtable slot 1 of the global at 0x1233E1A8, called through the
// guarded indirect call slot [0xF99FFA0]. Mirrors the instruction sequence:
//   rcx = [0x1233E1A8]; rax = [rcx]; rax = [rax+8]; rdx = size; call [0xF99FFA0]
inline void* native_alloc(std::uint64_t size) {
    void* allocator_iface = native::gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void* volatile*>(allocator_iface);
    void* alloc_fn_ptr = *reinterpret_cast<void* volatile*>(
        reinterpret_cast<std::uint8_t*>(vtable) + 8);
    using AllocFn = void* (*)(void*, std::uint64_t);
    return reinterpret_cast<AllocFn>(alloc_fn_ptr)(allocator_iface, size);
}

// Copy 8 bytes (4 words) from src to dst.
static inline void copy8(void* dst, const void* src) {
    *reinterpret_cast<std::uint16_t*>(dst) =
        *reinterpret_cast<const std::uint16_t*>(src);
    *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::uint8_t*>(dst) + 2) =
        *reinterpret_cast<const std::uint16_t*>(
            reinterpret_cast<const std::uint8_t*>(src) + 2);
    *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::uint8_t*>(dst) + 4) =
        *reinterpret_cast<const std::uint16_t*>(
            reinterpret_cast<const std::uint8_t*>(src) + 4);
    *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::uint8_t*>(dst) + 6) =
        *reinterpret_cast<const std::uint16_t*>(
            reinterpret_cast<const std::uint8_t*>(src) + 6);
}

// Copy 16 bytes (2 x 8-byte elements) from src[idx*8..] to dst.
static inline void copy16_indexed(void* dst, const void* src, std::uintptr_t idx) {
    const std::uint8_t* s = reinterpret_cast<const std::uint8_t*>(src) + idx * 8;
    std::uint8_t* d = reinterpret_cast<std::uint8_t*>(dst);
    *reinterpret_cast<std::uint16_t*>(d) = *reinterpret_cast<const std::uint16_t*>(s);
    *reinterpret_cast<std::uint16_t*>(d + 2) =
        *reinterpret_cast<const std::uint16_t*>(s + 2);
    *reinterpret_cast<std::uint16_t*>(d + 4) =
        *reinterpret_cast<const std::uint16_t*>(s + 4);
    *reinterpret_cast<std::uint16_t*>(d + 6) =
        *reinterpret_cast<const std::uint16_t*>(s + 6);
    *reinterpret_cast<std::uint16_t*>(d + 8) =
        *reinterpret_cast<const std::uint16_t*>(s + 0xA);
    *reinterpret_cast<std::uint16_t*>(d + 0xA) =
        *reinterpret_cast<const std::uint16_t*>(s + 0xC);
    *reinterpret_cast<std::uint16_t*>(d + 0xC) =
        *reinterpret_cast<const std::uint16_t*>(s + 0xE);
}

// Fail handler called via [0xF9A8C78] (noreturn).
[[noreturn]] static inline void fail_handler() {
    using FailFn = void (*)(void*, void*, void*, void*);
    auto fail_fn = reinterpret_cast<FailFn>(
        native::gameData<void*>(0xF9A8C78));
    fail_fn(nullptr, nullptr, nullptr, nullptr);
    __assume(false);
}

// Copy n elements (8 bytes each) from src to dst using the 2-per-iteration
// indexed pattern, handling an odd first element separately.
static inline void copy_n_elements(void* dst, const void* src, std::uint64_t n) {
    const bool is_odd = (n & 1) != 0;
    if (is_odd) {
        copy8(dst, src);
        dst = reinterpret_cast<std::uint8_t*>(dst) + 8;
        src = reinterpret_cast<const std::uint8_t*>(src) + 8;
        if (n == 1) {
            return;
        }
    }
    std::uintptr_t rdx_bound = is_odd ? (std::uintptr_t(n) - 1) : std::uintptr_t(n);
    std::uintptr_t idx = 0;
    do {
        copy16_indexed(dst, src, idx);
        dst = reinterpret_cast<std::uint8_t*>(dst) + 0x10;
        idx += 2;
    } while (rdx_bound != idx);
}

uintptr_t sub_56c24e0(void* container, void* src, std::uint64_t new_count) {
    using Container = sub_56c24e0_container;
    auto* c = static_cast<Container*>(container);

    void* rdi_src = src;
    void* rcx_begin = c->begin;
    void* rdx_cap_end = c->cap_end;
    std::uintptr_t rdx_bytes =
        reinterpret_cast<std::uintptr_t>(rdx_cap_end) -
        reinterpret_cast<std::uintptr_t>(rcx_begin);
    std::uintptr_t rax_cap = rdx_bytes >> 3;

    // ----- grow path (new_count > capacity) -----
    if (new_count > rax_cap) {
        // block 1: overflow check on new_count
        if (static_cast<std::int64_t>(new_count) < 0) {
            sub_75b60();
            __assume(false);
        }

        // block 2: compute new capacity
        std::uintptr_t r12 = rax_cap;
        r12 >>= 1;
        constexpr std::uintptr_t kMax = 0x1FFFFFFFFFFFFFFFull;
        std::uintptr_t r9 = kMax - r12;
        r12 += rax_cap;
        if (r12 <= new_count) {
            r12 = new_count;
        }
        if (rax_cap > r9) {
            r12 = kMax;
        }

        if (rcx_begin != nullptr) {
            // block 3: capacity_bytes < 0x1000 check
            if (rdx_bytes >= 0x1000) {
                // block 4: validate allocation header
                void* rax_stored_orig = *reinterpret_cast<void* volatile*>(
                    reinterpret_cast<std::uint8_t*>(rcx_begin) - 8);
                std::uintptr_t rcx_delta =
                    (reinterpret_cast<std::uint8_t*>(rcx_begin) - 8) -
                    reinterpret_cast<std::uint8_t*>(rax_stored_orig);
                if (rcx_delta >= 0x20) {
                    fail_handler();
                }
                rcx_begin = rax_stored_orig;
            }
            // block 6: free old buffer, zero container
            native::sub_e935700(rcx_begin);
            c->begin = nullptr;
            c->cap_end = nullptr;
        }

        // block 7: new capacity overflow check
        if (static_cast<std::int64_t>(r12) < 0) {
            sub_75740();
            __assume(false);
        }

        // block 8: allocation size, small/large split
        std::uintptr_t r14 = r12 * 8;
        bool small_alloc = (r12 < 0x200);

        // block 9: large capacity overflow check
        if (!small_alloc && r12 >= 0x1FFFFFFFFFFFFFFFull) {
            sub_75740();
            __assume(false);
        }

        // block 10/26: allocate
        if (!small_alloc) {
            r14 += 0x27;
        }
        void* r15 = native_alloc(r14);
        if (r15 == nullptr) {
            sub_9bc830(r14);
            __assume(false);
        }

        // block 11: align large alloc result
        void* alloc_result;
        if (!small_alloc) {
            std::uintptr_t rax = reinterpret_cast<std::uintptr_t>(r15) + 0x27;
            rax &= 0xFFFFFFFFFFFFFFFull;
            *reinterpret_cast<void* volatile*>(
                reinterpret_cast<std::uint8_t*>(rax) - 8) = r15;
            alloc_result = reinterpret_cast<void*>(rax);
        } else {
            alloc_result = r15;
        }

        // block 27: common alloc setup
        c->begin = alloc_result;
        c->end = alloc_result;
        c->cap_end = reinterpret_cast<void*>(
            reinterpret_cast<std::uint8_t*>(alloc_result) + r12 * 8);

        // copy new_count elements from src into buffer
        copy_n_elements(c->begin, rdi_src, new_count);
        void* rax_dst = reinterpret_cast<void*>(
            reinterpret_cast<std::uint8_t*>(c->begin) + new_count * 8);
        c->end = rax_dst;
        return reinterpret_cast<std::uintptr_t>(rax_dst);
    }

    // ----- shrink path (new_count <= capacity) -----
    void* rax_end = c->end;
    std::uintptr_t rdx_cur =
        (reinterpret_cast<std::uintptr_t>(rax_end) -
         reinterpret_cast<std::uintptr_t>(rcx_begin)) >> 3;

    if (new_count <= rdx_cur) {
        // block 22: new_count <= current_size
        void* rax_new_end =
            reinterpret_cast<void*>(
                reinterpret_cast<std::uint8_t*>(rcx_begin) +
                new_count * 8);
        if (new_count == 0) {
            c->end = rax_new_end;
            return reinterpret_cast<std::uintptr_t>(rax_new_end);
        }
        if ((new_count & 1) != 0) {
            // block 33: copy first element (odd)
            copy8(rcx_begin, rdi_src);
            if (new_count == 1) {
                c->end = rax_new_end;
                return reinterpret_cast<std::uintptr_t>(rax_new_end);
            }
        }
        // block 35: copy loop
        if (new_count > 1) {
            // block 24/34: even path sets rdx = new_count, r8 = 0
            std::uintptr_t r8_idx = 0;
            void* rcx_dst = rcx_begin;
            const void* rdi_src_cur = rdi_src;
            // If odd, we already copied 1 element; adjust src/dst
            if ((new_count & 1) != 0) {
                rcx_dst = reinterpret_cast<std::uint8_t*>(rcx_dst) + 8;
                rdi_src_cur = reinterpret_cast<const std::uint8_t*>(rdi_src_cur) + 8;
            }
            std::uintptr_t rdx_bound = (new_count & 1) ? (new_count - 1) : new_count;
            do {
                copy16_indexed(rcx_dst, rdi_src_cur, r8_idx);
                rcx_dst = reinterpret_cast<std::uint8_t*>(rcx_dst) + 0x10;
                r8_idx += 2;
            } while (rdx_bound != r8_idx);
        }
        c->end = rax_new_end;
        return reinterpret_cast<std::uintptr_t>(rax_new_end);
    }

    // new_count > current_size but <= capacity
    // block 13: begin == end check
    if (rcx_begin == rax_end) {
        // block 15: nothing to copy, need to add new_count elements
        copy_n_elements(rax_end, rdi_src, new_count);
        void* new_end = reinterpret_cast<void*>(
            reinterpret_cast<std::uint8_t*>(rax_end) + new_count * 8);
        c->end = new_end;
        return reinterpret_cast<std::uintptr_t>(new_end);
    }

    // block 14: copy current_size elements from src to begin
    {
        void* rcx_dst = rcx_begin;
        void* rdi_src_cur = rdi_src;
        do {
            copy8(rcx_dst, rdi_src_cur);
            rcx_dst = reinterpret_cast<std::uint8_t*>(rcx_dst) + 8;
            rdi_src_cur = reinterpret_cast<std::uint8_t*>(rdi_src_cur) + 8;
            rax_end = c->end;
        } while (rcx_dst != rax_end);
        rdi_src = reinterpret_cast<void*>(rdi_src_cur);  // advance source past copied elements
    }

    // block 15: remaining count
    std::uintptr_t rcx_rem = new_count - rdx_cur;
    if (rcx_rem == 0) {
        c->end = rax_end;
        return reinterpret_cast<std::uintptr_t>(rax_end);
    }
    if ((rcx_rem & 1) == 0) {
        // block 18: skip the single-element copy, go to loop
        std::uintptr_t rdx_idx = 0;
        std::uintptr_t rdx_bound = rcx_rem;
        void* rax_dst = rax_end;
        do {
            copy16_indexed(rax_dst, rdi_src, rdx_idx);
            rax_dst = reinterpret_cast<std::uint8_t*>(rax_dst) + 0x10;
            rdx_idx += 2;
        } while (rcx_rem != rdx_idx);
        c->end = rax_dst;
        return reinterpret_cast<std::uintptr_t>(rax_dst);
    }
    // block 17: copy one element
    copy8(rax_end, rdi_src);
    rax_end = reinterpret_cast<std::uint8_t*>(rax_end) + 8;
    rdi_src = reinterpret_cast<void*>(
        const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(rdi_src)) + 8);
    rcx_rem -= 1;
    // block 20: copy loop
    {
        std::uintptr_t rdx_idx = 0;
        void* rax_dst = rax_end;
        do {
            copy16_indexed(rax_dst, rdi_src, rdx_idx);
            rax_dst = reinterpret_cast<std::uint8_t*>(rax_dst) + 0x10;
            rdx_idx += 2;
        } while (rcx_rem != rdx_idx);
        c->end = rax_dst;
        return reinterpret_cast<std::uintptr_t>(rax_dst);
    }
}

// Verbatim call instructions from the disassembly of [0x56c24e0, 0x56c2909):
#if 0
0x56c256e  call 0xE935700
0x56c25cb  call qword ptr [0xF99FFA0]
0x56c2741  call qword ptr [0xF99FFA0]
0x56c28cc  call 0x9BC830
0x56c28db  call 0x9BC830
0x56c28e5  call 0x75740
0x56c28ea  call 0x75B60
0x56c2902  call qword ptr [0xF9A8C78]
#endif

LIFT_FN(sub_56c24e0, "sub_56c24e0", 0x56c24e0, sub_56c24e0, nullptr);

} // namespace native::helpers
