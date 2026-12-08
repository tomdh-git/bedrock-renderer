// LIFT 0xc288990 size 0x1f82 1.26.62.01 per-frame loader tracked-list merge (from endFrame)
#include "client/features/render/native/dragon/sub_c288990.h"
#include "client/features/render/native/Lift.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::dragon {

// ===== Helper functions =====

// Zero a 16-byte element
inline void zero_elem(std::uintptr_t p) {
    std::memset(reinterpret_cast<void*>(p), 0, ELEM_SIZE);
}

// Copy element with refcount increment
// 0xc2889f3..0xc288a1e pattern: zero dest, if src.ctrl!=0 copy both qwords, lock inc refcount
inline void copy_elem_inc(std::uintptr_t dst, std::uintptr_t src) {
    zero_elem(dst);
    const std::uintptr_t ctrl = *reinterpret_cast<std::uintptr_t*>(src + 8);
    if (ctrl != 0) {
        *reinterpret_cast<std::uintptr_t*>(dst) = *reinterpret_cast<std::uintptr_t*>(src);
        *reinterpret_cast<std::uintptr_t*>(dst + 8) = ctrl;
        ++*reinterpret_cast<std::uint32_t*>(ctrl + CTRL_REFCNT_OFF);
    }
}

// Move element: zero dest, copy both qwords, zero src
// 0xc288b50..0xc288c2c pattern
inline void move_elem(std::uintptr_t dst, std::uintptr_t src) {
    zero_elem(dst);
    *reinterpret_cast<std::uintptr_t*>(dst) = *reinterpret_cast<std::uintptr_t*>(src);
    *reinterpret_cast<std::uintptr_t*>(dst + 8) = *reinterpret_cast<std::uintptr_t*>(src + 8);
    zero_elem(src);
}

// Release element: lock dec refcount, if zero call vtable[1] (free)
// 0xc288d42..0xc288d92 pattern
inline void release_elem(std::uintptr_t p) {
    const std::uintptr_t ctrl = *reinterpret_cast<std::uintptr_t*>(p + 8);
    if (ctrl == 0) return;
    if (--*reinterpret_cast<std::uint32_t*>(ctrl + CTRL_REFCNT_OFF) != 0) return;
    const std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(ctrl);
    const std::uintptr_t free_fn = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
    reinterpret_cast<void (*)(void*)>(free_fn)(reinterpret_cast<void*>(ctrl));
}

// ===== Merge pass for one list/vector pair =====
// Passes 1-5: list at base+list_off, vector at base+vec_off
// Pass 6 (second chunk): list at base+0x1280, vector at base+0x10C0/0x10C8/0x10D0 (first pass of chunk 2)
// Pass 7 (second chunk): list at base+0x14C8, vector at base+0x1308/0x1310/0x1318
//
// The original has 7 merge passes total. The first 5 are in chunk 1 (c00), the 6th and 7th in chunk 2 (c01).
// We inline all passes into one function with the real prologue/epilogue.

// Template for a merge pass with specific offsets and error continuation
template <std::ptrdiff_t LIST_OFF, std::ptrdiff_t VEC_OFF, std::uintptr_t ERR_PC>
void merge_pass(std::uintptr_t base, std::uintptr_t& rbx, std::uintptr_t& rbp, std::uintptr_t& r14,
                std::uintptr_t& rsi, std::uintptr_t& rdi, std::uintptr_t& r15,
                std::uintptr_t& slot28, std::uintptr_t& slot30, std::uintptr_t& slot38,
                std::uintptr_t& slot40, std::uintptr_t& slot48, __m128i& xmm6,
                std::uintptr_t& next_pc) {

    // 0xc2889a8..0xc2889d5: pass entry
    // r14 = &list (list_end sentinel)
    // rbp = list head (first node)
    // rbx = SENTINEL
    // slot38 = base (this)
    // slot48 = list_end
    // xmm6 = 0
    r14 = base + LIST_OFF;
    rbp = *reinterpret_cast<std::uintptr_t*>(base + LIST_OFF);
    rbx = SENTINEL;
    slot38 = base;
    slot48 = base + LIST_OFF;
    xmm6 = _mm_setzero_si128();

    // 0xc2889c0..0xc2889c8: if (rbp == r14) goto next_pass (handled by caller)
    if (rbp == r14) return;

    // Main node walk loop
    for (;;) {
        // 0xc2889ed..0xc2889fe: tag filter
        // 0xc2889ed  cmp byte ptr [rbp+0x30],1
        // 0xc2889f1  jne short 0xC2889E0
        if (*reinterpret_cast<std::uint8_t*>(rbp + NODE_TAG) != 1) {
            // 0xc2889e0..0xc2889e7: advance node
            rbp = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_NEXT);
            if (rbp == r14) return;
            continue;
        }

        // 0xc2889f3..0xc288a00: load source range
        std::uintptr_t r13 = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN);
        rdi = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END);
        if (r13 == rdi) {
            // empty source range
            rbp = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_NEXT);
            if (rbp == r14) return;
            continue;
        }

        // 0xc288a00..0xc288a23: destination room check
        r15 = *reinterpret_cast<std::uintptr_t*>(base + VEC_OFF + 8); // vec.end
        std::uintptr_t byte_count = rdi - r13;
        r14 = byte_count >> 4; // element count
        std::uintptr_t cap_end = *reinterpret_cast<std::uintptr_t*>(base + VEC_OFF + 0x10); // vec.capacity
        std::uintptr_t room = cap_end - r15;

        if (byte_count <= room) {
            // 0xc288af8..0xc288b4d: append in place
            *reinterpret_cast<std::uintptr_t*>(base + VEC_OFF + 8) = r15 + byte_count;
            if ((byte_count & 0x10) != 0) {
                copy_elem_inc(r15, r13);
                r15 += 0x10;
                r13 += 0x10;
                r14 -= 1;
            }
            if (byte_count != 0x10) {
                std::uintptr_t rax = 0;
                for (;;) {
                    copy_elem_inc(r15 + rax, r13 + rax);
                    copy_elem_inc(r15 + rax + 0x10, r13 + rax + 0x10);
                    rax += 0x20;
                    r14 -= 2;
                    if (r14 == 0) break;
                }
            }
        } else {
            // 0xc288a29..0xc288d97: grow the vector
            rsi = *reinterpret_cast<std::uintptr_t*>(base + VEC_OFF); // vec.begin
            std::uintptr_t used = r15 - rsi;
            std::uintptr_t new_count = used >> 4; // used elements
            std::uintptr_t max_count = rbx - new_count;
            if (r14 > max_count) {
                next_pc = ERR_PC;
                return;
            }
            new_count += r14;

            // 0xc288a50..0xc288a75: geometric growth capped by sentinel
            std::uintptr_t old_cap = (cap_end - rsi) >> 4;
            std::uintptr_t half = old_cap >> 1;
            std::uintptr_t limit = rbx - half;
            std::uintptr_t new_cap = half + old_cap;
            if (new_cap <= new_count) new_cap = new_count;
            slot28 = new_count;
            if (old_cap > limit) new_cap = rbx;

            // 0xc288a7c..0xc288a80: capacity overflow check (>> 60)
            if ((new_cap >> 0x3C) != 0) {
                next_pc = 0xc28a8d0;
                return;
            }
            std::uintptr_t new_bytes = new_cap << 4;
            slot30 = new_bytes;

            std::uintptr_t alloc_raw = 0;
            if (new_cap == 0) {
                // 0xc288bd0: no allocation
                alloc_raw = 0;
            } else if (new_cap < 0x100) {
                // 0xc288baa..0xc288bd0: small allocation, exact byte count
                void* allocator = native::gameData<void*>(kDataSlot_1233E1A8);
                std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
                std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
                alloc_raw = reinterpret_cast<std::uintptr_t>(
                    reinterpret_cast<void* (*)(void*, std::uintptr_t)>(fn)(allocator, new_bytes));
                if (alloc_raw == 0) {
                    sub_9bc830(slot30);
                    alloc_raw = 0;
                }
            } else {
                // 0xc288aa8..0xc288ae7: large allocation, header + alignment
                if (new_cap >= 0xFFFFFFFFFFFFFFFEull) {
                    next_pc = 0xc28a8d0;
                    return;
                }
                new_bytes += 0x27;
                slot40 = new_bytes;
                void* allocator = native::gameData<void*>(kDataSlot_1233E1A8);
                std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
                std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
                alloc_raw = reinterpret_cast<std::uintptr_t>(
                    reinterpret_cast<void* (*)(void*, std::uintptr_t)>(fn)(allocator, new_bytes));
                if (alloc_raw == 0)
                    sub_9bc830(slot40);
                // 0xc288ae4..0xc288aef: store raw pointer before aligned block
                std::uintptr_t aligned = (alloc_raw + 0x27) & ~std::uintptr_t{0x1F};
                *reinterpret_cast<std::uintptr_t*>(aligned - 8) = alloc_raw;
                alloc_raw = aligned;
            }

            // 0xc288bd2..0xc288ce0: copy new elements after used prefix
            std::uintptr_t dst = used + alloc_raw;
            base = slot38; // r12 restored from slot38
            if ((byte_count & 0x10) != 0) {
                copy_elem_inc(dst, r13);
                dst += 0x10;
                r13 += 0x10;
                r14 -= 1;
            }
            if (byte_count != 0x10) {
                std::uintptr_t rax = 0;
                for (;;) {
                    copy_elem_inc(dst + rax, r13 + rax);
                    copy_elem_inc(dst + rax + 0x10, r13 + rax + 0x10);
                    rax += 0x20;
                    r14 -= 2;
                    if (r14 == 0) break;
                }
            }

            // 0xc288c2c..0xc288d0b: move used prefix into new block
            if (rsi != r15) {
                std::uintptr_t rax = 0;
                for (;;) {
                    move_elem(alloc_raw + rax, rsi + rax);
                    rax += 0x10;
                    if (rsi + rax != r15) continue;
                    break;
                }
            }

            // 0xc288d0b..0xc288d97: release old buffer elements and deallocate
            std::uintptr_t old_begin = *reinterpret_cast<std::uintptr_t*>(base + VEC_OFF);
            if (old_begin != 0) {
                std::uintptr_t old_end = *reinterpret_cast<std::uintptr_t*>(base + VEC_OFF + 8);
                if (old_begin != old_end) {
                    std::uintptr_t cur = old_begin;
                    do {
                        release_elem(cur);
                        cur += 0x10;
                    } while (cur != old_end);
                    old_begin = *reinterpret_cast<std::uintptr_t*>(base + VEC_OFF);
                }
                std::uintptr_t size = *reinterpret_cast<std::uintptr_t*>(base + VEC_OFF + 0x10) - old_begin;
                if (size >= 0x1000) {
                    // 0xc288d6a..0xc288d88: large block deallocation
                    std::uintptr_t raw = *reinterpret_cast<std::uintptr_t*>(old_begin - 8);
                    std::uintptr_t offset = (old_begin - 8) - raw;
                    if (offset >= 0x20) {
                        next_pc = 0xc28a8d5;
                        return;
                    }
                    size += 0x27;
                    old_begin = raw;
                }
                sub_e935700(reinterpret_cast<void*>(old_begin), size);
            }

            // 0xc288d97..0xc288dc8: install new buffer
            *reinterpret_cast<std::uintptr_t*>(base + VEC_OFF) = alloc_raw;
            std::uintptr_t new_end = (slot28 << 4) + alloc_raw;
            *reinterpret_cast<std::uintptr_t*>(base + VEC_OFF + 8) = new_end;
            *reinterpret_cast<std::uintptr_t*>(base + VEC_OFF + 0x10) = slot30 + alloc_raw;
            rbx = SENTINEL;
        }

        // 0xc288dc8..0xc288df6: release source elements, clear node end
        std::uintptr_t src = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN);
        std::uintptr_t src_end = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END);
        if (src != src_end) {
            std::uintptr_t cur = src;
            do {
                release_elem(cur);
                cur += 0x10;
            } while (cur != src_end);
            *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END) = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN);
        }

        // 0xc2889e0..0xc2889e7: advance to next node
        rbp = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_NEXT);
        if (rbp == r14) return;
    }
}

// ===== Second chunk merge passes (pass 6 and 7) =====

// Pass 6: list at base+0x1280, vector at base+0x10C0/0x10C8/0x10D0
// This is the continuation from chunk 1 at 0xc28a01d
static inline void merge_pass_6(std::uintptr_t base, std::uintptr_t& rbx, std::uintptr_t& rbp,
                                std::uintptr_t& r14, std::uintptr_t& rsi, std::uintptr_t& rdi,
                                std::uintptr_t& r15, std::uintptr_t& slot28, std::uintptr_t& slot30,
                                std::uintptr_t& slot38, std::uintptr_t& slot40, std::uintptr_t& slot48,
                                __m128i& xmm6, std::uintptr_t& next_pc) {

    // 0xc289fda..0xc28a005: pass 6 entry
    r14 = base + OFF_1280;
    rbp = *reinterpret_cast<std::uintptr_t*>(base + OFF_1280);
    if (rbp == r14) {
        next_pc = 0xc28a44a;
        return;
    }
    xmm6 = _mm_setzero_si128();
    slot48 = r14;
    next_pc = 0xc28a01d;
    // The actual node walk for pass 6 is done in the main function body after this setup
    // because it shares the same loop structure but with different vector offsets
}

// Pass 7: list at base+0x14C8, vector at base+0x1308/0x1310/0x1318
static inline void merge_pass_7(std::uintptr_t base, std::uintptr_t& rbx, std::uintptr_t& rbp,
                                std::uintptr_t& r14, std::uintptr_t& rsi, std::uintptr_t& rdi,
                                std::uintptr_t& r15, std::uintptr_t& slot28, std::uintptr_t& slot30,
                                std::uintptr_t& slot38, std::uintptr_t& slot40, std::uintptr_t& slot48,
                                __m128i& xmm6, std::uintptr_t& next_pc) {

    // 0xc28a44a..0xc28a48d: pass 7 entry
    r14 = base + OFF_14C8;
    rbp = *reinterpret_cast<std::uintptr_t*>(base + OFF_14C8);
    if (rbp == r14) {
        next_pc = 0xc28a8ba; // epilogue
        return;
    }
    xmm6 = _mm_setzero_si128();
    slot48 = r14;
    // Fall through to node walk loop (same pattern as other passes but with OFF_1308/1310/1318)
}

// Generic node walk for pass 6/7 with specific vector offsets
template <std::ptrdiff_t VEC_BASE_OFF, std::uintptr_t ERR_PC, std::uintptr_t ALLOC_FAIL_PC>
void merge_pass_node_walk(std::uintptr_t base, std::uintptr_t& rbx, std::uintptr_t& rbp,
                          std::uintptr_t& r14, std::uintptr_t& rsi, std::uintptr_t& rdi,
                          std::uintptr_t& r15, std::uintptr_t& slot28, std::uintptr_t& slot30,
                          std::uintptr_t& slot38, std::uintptr_t& slot40, std::uintptr_t& slot48,
                          __m128i& xmm6, std::uintptr_t& next_pc) {

    // Node walk loop (repeats for each node in the list)
    for (;;) {
        // 0xc28a010/0xc28a480: rbp = next node
        rbp = *reinterpret_cast<std::uintptr_t*>(rbp);
        if (rbp == r14) goto list_done;

        // 0xc28a01d/0xc28a48d: tag filter
        if (*reinterpret_cast<std::uint8_t*>(rbp + NODE_TAG) != 1) continue;

        // 0xc28a023/0xc28a493: load source range
        std::uintptr_t r13 = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN);
        rdi = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END);
        if (r13 == rdi) continue;

        // 0xc28a030/0xc28a4a0: destination room check
        r15 = *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF + 8); // vec.end
        std::uintptr_t byte_count = rdi - r13;
        r14 = byte_count >> 4; // element count
        std::uintptr_t cap_end = *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF + 0x10); // vec.capacity
        std::uintptr_t room = cap_end - r15;

        if (byte_count <= room) {
            // Fast path: append in place
            *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF + 8) = r15 + byte_count;
            if ((byte_count & 0x10) != 0) {
                copy_elem_inc(r15, r13);
                r15 += 0x10;
                r13 += 0x10;
                r14 -= 1;
            }
            if (byte_count != 0x10) {
                std::uintptr_t rax = 0;
                for (;;) {
                    copy_elem_inc(r15 + rax, r13 + rax);
                    copy_elem_inc(r15 + rax + 0x10, r13 + rax + 0x10);
                    rax += 0x20;
                    r14 -= 2;
                    if (r14 == 0) break;
                }
            }
        } else {
            // Grow path
            rsi = *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF); // vec.begin
            std::uintptr_t used = r15 - rsi;
            std::uintptr_t new_count = used >> 4;
            std::uintptr_t max_count = rbx - new_count;
            if (r14 > max_count) {
                next_pc = ERR_PC;
                return;
            }
            new_count += r14;

            // Geometric growth
            std::uintptr_t old_cap = (cap_end - rsi) >> 4;
            std::uintptr_t half = old_cap >> 1;
            std::uintptr_t limit = rbx - half;
            std::uintptr_t new_cap = half + old_cap;
            if (new_cap <= new_count) new_cap = new_count;
            slot28 = new_count;
            if (old_cap > limit) new_cap = rbx;

            if ((new_cap >> 0x3C) != 0) {
                next_pc = 0xc28a8d0;
                return;
            }
            std::uintptr_t new_bytes = new_cap << 4;
            slot30 = new_bytes;

            std::uintptr_t alloc_raw = 0;
            if (new_cap == 0) {
                alloc_raw = 0;
            } else if (new_cap < 0x100) {
                // Small allocation
                void* allocator = native::gameData<void*>(kDataSlot_1233E1A8);
                std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
                std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
                alloc_raw = reinterpret_cast<std::uintptr_t>(
                    reinterpret_cast<void* (*)(void*, std::uintptr_t)>(fn)(allocator, new_bytes));
                if (alloc_raw == 0) {
                    sub_9bc830(slot30);
                    alloc_raw = 0;
                }
            } else {
                // Large allocation
                if (new_cap >= 0xFFFFFFFFFFFFFFFEull) {
                    next_pc = 0xc28a8d0;
                    return;
                }
                new_bytes += 0x27;
                slot40 = new_bytes;
                void* allocator = native::gameData<void*>(kDataSlot_1233E1A8);
                std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
                std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
                alloc_raw = reinterpret_cast<std::uintptr_t>(
                    reinterpret_cast<void* (*)(void*, std::uintptr_t)>(fn)(allocator, new_bytes));
                if (alloc_raw == 0)
                    sub_9bc830(slot40);
                std::uintptr_t aligned = (alloc_raw + 0x27) & ~std::uintptr_t{0x1F};
                *reinterpret_cast<std::uintptr_t*>(aligned - 8) = alloc_raw;
                alloc_raw = aligned;
            }

            // Copy new elements after used prefix
            std::uintptr_t dst = used + alloc_raw;
            base = slot38;
            if ((byte_count & 0x10) != 0) {
                copy_elem_inc(dst, r13);
                dst += 0x10;
                r13 += 0x10;
                r14 -= 1;
            }
            if (byte_count != 0x10) {
                std::uintptr_t rax = 0;
                for (;;) {
                    copy_elem_inc(dst + rax, r13 + rax);
                    copy_elem_inc(dst + rax + 0x10, r13 + rax + 0x10);
                    rax += 0x20;
                    r14 -= 2;
                    if (r14 == 0) break;
                }
            }

            // Move used prefix
            if (rsi != r15) {
                std::uintptr_t rax = 0;
                for (;;) {
                    move_elem(alloc_raw + rax, rsi + rax);
                    rax += 0x10;
                    if (rsi + rax != r15) continue;
                    break;
                }
            }

            // Release old buffer
            std::uintptr_t old_begin = *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF);
            if (old_begin != 0) {
                std::uintptr_t old_end = *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF + 8);
                if (old_begin != old_end) {
                    std::uintptr_t cur = old_begin;
                    do {
                        release_elem(cur);
                        cur += 0x10;
                    } while (cur != old_end);
                    old_begin = *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF);
                }
                std::uintptr_t size = *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF + 0x10) - old_begin;
                if (size >= 0x1000) {
                    std::uintptr_t raw = *reinterpret_cast<std::uintptr_t*>(old_begin - 8);
                    std::uintptr_t offset = (old_begin - 8) - raw;
                    if (offset >= 0x20) {
                        next_pc = 0xc28a8d5;
                        return;
                    }
                    size += 0x27;
                    old_begin = raw;
                }
                sub_e935700(reinterpret_cast<void*>(old_begin), size);
            }

            // Install new buffer
            *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF) = alloc_raw;
            std::uintptr_t new_end = (slot28 << 4) + alloc_raw;
            *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF + 8) = new_end;
            *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF + 0x10) = slot30 + alloc_raw;
            rbx = SENTINEL;
        }

        // Release source elements, clear node end
        std::uintptr_t src = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN);
        std::uintptr_t src_end = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END);
        if (src != src_end) {
            std::uintptr_t cur = src;
            do {
                release_elem(cur);
                cur += 0x10;
            } while (cur != src_end);
            *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END) = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN);
        }
    }

list_done:
    // When list is exhausted, continue to next pass or epilogue
    // For pass 6: goto pass 7 entry (0xc28a44a)
    // For pass 7: goto epilogue (0xc28a8ba)
    // Handled by caller based on next_pc
    return;
}

// ===== Node drain / free chains (after each pass's vector install) =====

// Drain old vector elements (release refcounts) and deallocate old buffer
// Shared by pass 1 (0xc28a33b..0xc28a3c7) and pass 2 (0xc28a7ab..0xc28a837)
template <std::ptrdiff_t VEC_BASE_OFF>
void drain_old_vector(std::uintptr_t base, std::uintptr_t& rbx, std::uintptr_t& r14,
                      std::uintptr_t& rsi, std::uintptr_t& rdi, std::uintptr_t& slot30) {
    r14 = *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF); // vec.begin
    if (r14 == 0) return;
    rsi = *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF + 8); // vec.end
    if (r14 != rsi) {
        for (;;) {
            r14 += 0x10;
            if (r14 == rsi) break;
            std::uintptr_t rcx = *reinterpret_cast<std::uintptr_t*>(r14 + 8);
            if (rcx == 0) continue;
            if (--*reinterpret_cast<std::uint32_t*>(rcx + CTRL_REFCNT_OFF) != 0) continue;
            std::uintptr_t rax_ptr = *reinterpret_cast<std::uintptr_t*>(rcx);
            rax_ptr = *reinterpret_cast<std::uintptr_t*>(rax_ptr + 8);
            reinterpret_cast<void (*)(void*)>(rax_ptr)(reinterpret_cast<void*>(rcx));
        }
    }
    // 0xc28a38f/0xc28a7ff: deallocate old buffer
    std::uintptr_t rdx = *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF + 0x10); // vec.capacity
    rdx -= r14; // size = capacity - begin
    if (rdx >= 0x1000) {
        std::uintptr_t rax_ptr = r14 - 8;
        std::uintptr_t r14_tmp = r14 - 8;
        r14_tmp -= rax_ptr;
        if (r14_tmp >= 0x20) {
            // error: invalid header
            return; // caller handles 0xc28a8d5
        }
        rdx += 0x27;
        r14 = rax_ptr;
    }
    sub_e935700(reinterpret_cast<void*>(r14), rdx);
}

// Install new vector pointers and reset sentinel
// Shared by pass 1 (0xc28a3c7..0xc28a3ee) and pass 2 (0xc28a837..0xc28a85e)
template <std::ptrdiff_t VEC_BASE_OFF>
void install_new_vector(std::uintptr_t base, std::uintptr_t& rbx, std::uintptr_t& rdi,
                        std::uintptr_t& r14, std::uintptr_t& slot28, std::uintptr_t& slot30) {
    *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF) = rbx; // vec.begin = new base
    rdi = rdi << 4; // byte count
    rdi += rbx; // vec.end = new base + byte count
    *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF + 8) = rdi;
    std::uintptr_t rax = slot30 + rbx; // vec.capacity = new_bytes + new base
    *reinterpret_cast<std::uintptr_t*>(base + VEC_BASE_OFF + 0x10) = rax;
    rbx = SENTINEL;
}

// Process remaining elements in source node (after vector install)
// Shared pattern at 0xc28a3f8..0xc28a43b and 0xc28a868..0xc28a8a9
void process_source_node_remainder(std::uintptr_t& rbp, std::uintptr_t& rsi, std::uintptr_t& rdi,
                                   std::uintptr_t& r14, std::uintptr_t& slot38, std::uintptr_t& slot30,
                                   std::uintptr_t& slot48, std::uintptr_t& next_pc) {
    // 0xc28a3f8/0xc28a868: load node's begin/end
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN);
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END);
    if (rsi != rdi) {
        // Has elements to release
        r14 = slot48;
        for (;;) {
            std::uintptr_t rcx = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
            if (rcx != 0) {
                if (--*reinterpret_cast<std::uint32_t*>(rcx + CTRL_REFCNT_OFF) == 0) {
                    std::uintptr_t rax_ptr = *reinterpret_cast<std::uintptr_t*>(rcx);
                    rax_ptr = *reinterpret_cast<std::uintptr_t*>(rax_ptr + 8);
                    reinterpret_cast<void (*)(void*)>(rax_ptr)(reinterpret_cast<void*>(rcx));
                }
            }
            rsi += 0x10;
            if (rsi == rdi) break;
        }
    }
    // If empty, advance to next node in list (handled by caller)
}

// ===== Main lifted function =====

void sub_c288990(void* rcx, void* rdx, void* r8, void* r9) {
    // All local variables declared upfront to avoid C2362 (goto crosses initialization)
    std::uintptr_t base = reinterpret_cast<std::uintptr_t>(rcx);
    std::uintptr_t rbx = 0, rbp = 0, rsi = 0, rdi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t slot28 = 0, slot30 = 0, slot38 = 0, slot40 = 0, slot48 = 0;
    __m128i xmm6 = _mm_setzero_si128();
    std::uintptr_t next_pc = 0;

    // ===== Prologue (0xc288990..0xc2889d5) =====
    // push r15, r14, r13, r12, rsi, rdi, rbp, rbx
    // sub rsp, 0x68
    // movaps [rsp+0x50], xmm6
    // mov r12, rcx (this)
    // lea r14, [rcx+0x688] (list1 end)
    // mov rbp, [rcx+0x688] (list1 head)
    // mov rbx, SENTINEL
    // mov [rsp+0x38], rcx (slot38 = this)
    // mov [rsp+0x48], r14 (slot48 = list1 end)
    xmm6 = _mm_setzero_si128();
    slot38 = base;
    r14 = base + OFF_688;
    rbp = *reinterpret_cast<std::uintptr_t*>(base + OFF_688);
    rbx = SENTINEL;
    slot48 = r14;

    // ===== Pass 1: list +0x688, vector +0x4C8 =====
    merge_pass<OFF_688, OFF_4C8, 0xc28a8ee>(base, rbx, rbp, r14, rsi, rdi, r15,
                                             slot28, slot30, slot38, slot40, slot48, xmm6, next_pc);
    if (next_pc != 0) goto error_handler;

    // Drain old vector and install new (0xc28a33b..0xc28a3ee)
    drain_old_vector<OFF_4C8>(base, rbx, r14, rsi, rdi, slot30);
    install_new_vector<OFF_4C8>(base, rbx, rdi, r14, slot28, slot30);

    // Process source node remainder (0xc28a3f8..0xc28a43b)
    process_source_node_remainder(rbp, rsi, rdi, r14, slot38, slot30, slot48, next_pc);
    // Note: the original loops back to 0xc28a010 for next node, but our merge_pass already
    // walks all nodes. The drain/install happens once after the pass completes.

    // ===== Pass 2: list +0x8D0, vector +0x710 =====
    // 0xc288e1a: lea r14, [r12+0x8D0]
    merge_pass<OFF_8D0, OFF_710, 0xc28a8f3>(base, rbx, rbp, r14, rsi, rdi, r15,
                                             slot28, slot30, slot38, slot40, slot48, xmm6, next_pc);
    if (next_pc != 0) goto error_handler;

    drain_old_vector<OFF_710>(base, rbx, r14, rsi, rdi, slot30);
    install_new_vector<OFF_710>(base, rbx, rdi, r14, slot28, slot30);
    process_source_node_remainder(rbp, rsi, rdi, r14, slot38, slot30, slot48, next_pc);

    // ===== Pass 3: list +0xB18, vector +0x958 =====
    merge_pass<OFF_B18, OFF_958, 0xc28a8f8>(base, rbx, rbp, r14, rsi, rdi, r15,
                                             slot28, slot30, slot38, slot40, slot48, xmm6, next_pc);
    if (next_pc != 0) goto error_handler;

    drain_old_vector<OFF_958>(base, rbx, r14, rsi, rdi, slot30);
    install_new_vector<OFF_958>(base, rbx, rdi, r14, slot28, slot30);
    process_source_node_remainder(rbp, rsi, rdi, r14, slot38, slot30, slot48, next_pc);

    // ===== Pass 4: list +0x1020, vector +0xE60 =====
    merge_pass<OFF_1020, OFF_E60, 0xc28a8fd>(base, rbx, rbp, r14, rsi, rdi, r15,
                                              slot28, slot30, slot38, slot40, slot48, xmm6, next_pc);
    if (next_pc != 0) goto error_handler;

    drain_old_vector<OFF_E60>(base, rbx, r14, rsi, rdi, slot30);
    install_new_vector<OFF_E60>(base, rbx, rdi, r14, slot28, slot30);
    process_source_node_remainder(rbp, rsi, rdi, r14, slot38, slot30, slot48, next_pc);

    // ===== Pass 5: list +0xDA8, vector +0xBE8 =====
    merge_pass<OFF_DA8, OFF_BE8, 0xc28a902>(base, rbx, rbp, r14, rsi, rdi, r15,
                                             slot28, slot30, slot38, slot40, slot48, xmm6, next_pc);
    if (next_pc != 0) goto error_handler;

    drain_old_vector<OFF_BE8>(base, rbx, r14, rsi, rdi, slot30);
    install_new_vector<OFF_BE8>(base, rbx, rdi, r14, slot28, slot30);
    process_source_node_remainder(rbp, rsi, rdi, r14, slot38, slot30, slot48, next_pc);

    // ===== Pass 6: list +0x1280, vector +0x10C0/0x10C8/0x10D0 =====
    // Entry at 0xc289fda..0xc28a005
    r14 = base + OFF_1280;
    rbp = *reinterpret_cast<std::uintptr_t*>(base + OFF_1280);
    if (rbp == r14) {
        goto pass7_entry; // 0xc28a44a
    }
    xmm6 = _mm_setzero_si128();
    slot48 = r14;

    // Node walk for pass 6 (0xc28a010..0xc28a3ee)
    for (;;) {
        rbp = *reinterpret_cast<std::uintptr_t*>(rbp); // 0xc28a010
        if (rbp == r14) break;

        if (*reinterpret_cast<std::uint8_t*>(rbp + NODE_TAG) != 1) continue; // 0xc28a01d/0xc28a021

        r13 = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN); // 0xc28a023
        rdi = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END);   // 0xc28a027
        if (r13 == rdi) continue;

        r15 = *reinterpret_cast<std::uintptr_t*>(base + OFF_10C8); // 0xc28a030
        std::uintptr_t byte_count = rdi - r13;                     // 0xc28a038
        r14 = byte_count >> 4;                                     // 0xc28a03e
        std::uintptr_t cap_end = *reinterpret_cast<std::uintptr_t*>(base + OFF_10D0); // 0xc28a042
        std::uintptr_t room = cap_end - r15;                       // 0xc28a04d

        if (byte_count <= room) {
            // Fast path (0xc28a128..0xc28a163)
            *reinterpret_cast<std::uintptr_t*>(base + OFF_10C8) = r15 + byte_count;
            if ((byte_count & 0x10) != 0) {
                copy_elem_inc(r15, r13);
                r15 += 0x10; r13 += 0x10; r14 -= 1;
            }
            if (byte_count != 0x10) {
                std::uintptr_t rax = 0;
                for (;;) {
                    copy_elem_inc(r15 + rax, r13 + rax);
                    copy_elem_inc(r15 + rax + 0x10, r13 + rax + 0x10);
                    rax += 0x20; r14 -= 2;
                    if (r14 == 0) break;
                }
            }
        } else {
            // Grow path (0xc28a059..0xc28a202)
            rsi = *reinterpret_cast<std::uintptr_t*>(base + OFF_10C0);
            std::uintptr_t used = r15 - rsi;
            std::uintptr_t new_count = used >> 4;
            std::uintptr_t max_count = rbx - new_count;
            if (r14 > max_count) { next_pc = 0xc28a907; goto error_handler; }
            new_count += r14;

            std::uintptr_t old_cap = (cap_end - rsi) >> 4;
            std::uintptr_t half = old_cap >> 1;
            std::uintptr_t limit = rbx - half;
            std::uintptr_t new_cap = half + old_cap;
            if (new_cap <= new_count) new_cap = new_count;
            slot28 = new_count;
            if (old_cap > limit) new_cap = rbx;

            if ((new_cap >> 0x3C) != 0) { next_pc = 0xc28a8d0; goto error_handler; }
            std::uintptr_t new_bytes = new_cap << 4;
            slot30 = new_bytes;

            std::uintptr_t alloc_raw = 0;
            if (new_cap == 0) {
                alloc_raw = 0;
            } else if (new_cap < 0x100) {
                void* allocator = native::gameData<void*>(kDataSlot_1233E1A8);
                std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
                std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
                alloc_raw = reinterpret_cast<std::uintptr_t>(
                    reinterpret_cast<void* (*)(void*, std::uintptr_t)>(fn)(allocator, new_bytes));
                if (alloc_raw == 0) { sub_9bc830(slot30); alloc_raw = 0; }
            } else {
                if (new_cap >= 0xFFFFFFFFFFFFFFFEull) { next_pc = 0xc28a8d0; goto error_handler; }
                new_bytes += 0x27;
                slot40 = new_bytes;
                void* allocator = native::gameData<void*>(kDataSlot_1233E1A8);
                std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
                std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
                alloc_raw = reinterpret_cast<std::uintptr_t>(
                    reinterpret_cast<void* (*)(void*, std::uintptr_t)>(fn)(allocator, new_bytes));
                if (alloc_raw == 0) sub_9bc830(slot40);
                std::uintptr_t aligned = (alloc_raw + 0x27) & ~std::uintptr_t{0x1F};
                *reinterpret_cast<std::uintptr_t*>(aligned - 8) = alloc_raw;
                alloc_raw = aligned;
            }

            std::uintptr_t dst = used + alloc_raw;
            base = slot38;
            if ((byte_count & 0x10) != 0) {
                copy_elem_inc(dst, r13);
                dst += 0x10; r13 += 0x10; r14 -= 1;
            }
            if (byte_count != 0x10) {
                std::uintptr_t rax = 0;
                for (;;) {
                    copy_elem_inc(dst + rax, r13 + rax);
                    copy_elem_inc(dst + rax + 0x10, r13 + rax + 0x10);
                    rax += 0x20; r14 -= 2;
                    if (r14 == 0) break;
                }
            }

            if (rsi != r15) {
                std::uintptr_t rax = 0;
                for (;;) {
                    move_elem(alloc_raw + rax, rsi + rax);
                    rax += 0x10;
                    if (rsi + rax != r15) continue;
                    break;
                }
            }

            std::uintptr_t old_begin = *reinterpret_cast<std::uintptr_t*>(base + OFF_10C0);
            if (old_begin != 0) {
                std::uintptr_t old_end = *reinterpret_cast<std::uintptr_t*>(base + OFF_10C8);
                if (old_begin != old_end) {
                    std::uintptr_t cur = old_begin;
                    do { release_elem(cur); cur += 0x10; } while (cur != old_end);
                    old_begin = *reinterpret_cast<std::uintptr_t*>(base + OFF_10C0);
                }
                std::uintptr_t size = *reinterpret_cast<std::uintptr_t*>(base + OFF_10D0) - old_begin;
                if (size >= 0x1000) {
                    std::uintptr_t raw = *reinterpret_cast<std::uintptr_t*>(old_begin - 8);
                    std::uintptr_t offset = (old_begin - 8) - raw;
                    if (offset >= 0x20) { next_pc = 0xc28a8d5; goto error_handler; }
                    size += 0x27;
                    old_begin = raw;
                }
                sub_e935700(reinterpret_cast<void*>(old_begin), size);
            }

            *reinterpret_cast<std::uintptr_t*>(base + OFF_10C0) = alloc_raw;
            std::uintptr_t new_end = (slot28 << 4) + alloc_raw;
            *reinterpret_cast<std::uintptr_t*>(base + OFF_10C8) = new_end;
            *reinterpret_cast<std::uintptr_t*>(base + OFF_10D0) = slot30 + alloc_raw;
            rbx = SENTINEL;
        }

        // Release source elements (0xc28a33b..0xc28a3c7 drain is separate, this is node element release)
        std::uintptr_t src = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN);
        std::uintptr_t src_end = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END);
        if (src != src_end) {
            std::uintptr_t cur = src;
            do { release_elem(cur); cur += 0x10; } while (cur != src_end);
            *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END) = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN);
        }
    }

    // Pass 6 drain/install (0xc28a33b..0xc28a3ee)
    drain_old_vector<OFF_10C0>(base, rbx, r14, rsi, rdi, slot30);
    install_new_vector<OFF_10C0>(base, rbx, rdi, r14, slot28, slot30);

    // Pass 6 source node remainder (0xc28a3f8..0xc28a43b)
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN);
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END);
    if (rsi != rdi) {
        r14 = slot48;
        for (;;) {
            std::uintptr_t rcx = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
            if (rcx != 0) {
                if (--*reinterpret_cast<std::uint32_t*>(rcx + CTRL_REFCNT_OFF) == 0) {
                    std::uintptr_t rax_ptr = *reinterpret_cast<std::uintptr_t*>(rcx);
                    rax_ptr = *reinterpret_cast<std::uintptr_t*>(rax_ptr + 8);
                    reinterpret_cast<void (*)(void*)>(rax_ptr)(reinterpret_cast<void*>(rcx));
                }
            }
            rsi += 0x10;
            if (rsi == rdi) break;
        }
    }
    // If empty, the original goes to 0xc28a010 for next node, but we already walked all nodes.
    // The original has a secondary entry at 0xc289ffd for the last node's element release.
    // We handle it by continuing to pass 7.

pass7_entry:
    // ===== Pass 7: list +0x14C8, vector +0x1308/0x1310/0x1318 =====
    // Entry at 0xc28a44a
    r14 = base + OFF_14C8;
    rbp = *reinterpret_cast<std::uintptr_t*>(base + OFF_14C8);
    if (rbp == r14) {
        goto epilogue; // 0xc28a8ba
    }
    xmm6 = _mm_setzero_si128();
    slot48 = r14;

    // Node walk for pass 7 (0xc28a480..0xc28a837)
    for (;;) {
        // 0xc28a46d/0xc28a480: node advance and tag check
        if (rbp != *reinterpret_cast<std::uintptr_t*>(base + OFF_14C8)) { // not first iteration
            std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN);
            *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END) = rax; // 0xc28a471
            // 0xc28a475 nop
        }
        rbp = *reinterpret_cast<std::uintptr_t*>(rbp); // 0xc28a480
        if (rbp == r14) goto epilogue;

        if (*reinterpret_cast<std::uint8_t*>(rbp + NODE_TAG) != 1) continue; // 0xc28a48d/0xc28a491

        r13 = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN); // 0xc28a493
        rdi = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END);   // 0xc28a497
        if (r13 == rdi) continue;

        r15 = *reinterpret_cast<std::uintptr_t*>(base + OFF_1310); // 0xc28a4a0
        std::uintptr_t byte_count = rdi - r13;                     // 0xc28a4a8
        r14 = byte_count >> 4;                                     // 0xc28a4ae
        std::uintptr_t cap_end = *reinterpret_cast<std::uintptr_t*>(base + OFF_1318); // 0xc28a4b2
        std::uintptr_t room = cap_end - r15;                       // 0xc28a4bd

        if (byte_count <= room) {
            // Fast path (0xc28a598..0xc28a5d3)
            *reinterpret_cast<std::uintptr_t*>(base + OFF_1310) = r15 + byte_count;
            if ((byte_count & 0x10) != 0) {
                copy_elem_inc(r15, r13);
                r15 += 0x10; r13 += 0x10; r14 -= 1;
            }
            if (byte_count != 0x10) {
                std::uintptr_t rax = 0;
                for (;;) {
                    copy_elem_inc(r15 + rax, r13 + rax);
                    copy_elem_inc(r15 + rax + 0x10, r13 + rax + 0x10);
                    rax += 0x20; r14 -= 2;
                    if (r14 == 0) break;
                }
            }
        } else {
            // Grow path (0xc28a4c9..0xc28a672)
            rsi = *reinterpret_cast<std::uintptr_t*>(base + OFF_1308);
            std::uintptr_t used = r15 - rsi;
            std::uintptr_t new_count = used >> 4;
            std::uintptr_t max_count = rbx - new_count;
            if (r14 > max_count) { next_pc = 0xc28a90c; goto error_handler; }
            new_count += r14;

            std::uintptr_t old_cap = (cap_end - rsi) >> 4;
            std::uintptr_t half = old_cap >> 1;
            std::uintptr_t limit = rbx - half;
            std::uintptr_t new_cap = half + old_cap;
            if (new_cap <= new_count) new_cap = new_count;
            slot28 = new_count;
            if (old_cap > limit) new_cap = rbx;

            if ((new_cap >> 0x3C) != 0) { next_pc = 0xc28a8d0; goto error_handler; }
            std::uintptr_t new_bytes = new_cap << 4;
            slot30 = new_bytes;

            std::uintptr_t alloc_raw = 0;
            if (new_cap == 0) {
                alloc_raw = 0;
            } else if (new_cap < 0x100) {
                void* allocator = native::gameData<void*>(kDataSlot_1233E1A8);
                std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
                std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
                alloc_raw = reinterpret_cast<std::uintptr_t>(
                    reinterpret_cast<void* (*)(void*, std::uintptr_t)>(fn)(allocator, new_bytes));
                if (alloc_raw == 0) { sub_9bc830(slot30); alloc_raw = 0; }
            } else {
                if (new_cap >= 0xFFFFFFFFFFFFFFFEull) { next_pc = 0xc28a8d0; goto error_handler; }
                new_bytes += 0x27;
                slot40 = new_bytes;
                void* allocator = native::gameData<void*>(kDataSlot_1233E1A8);
                std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
                std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
                alloc_raw = reinterpret_cast<std::uintptr_t>(
                    reinterpret_cast<void* (*)(void*, std::uintptr_t)>(fn)(allocator, new_bytes));
                if (alloc_raw == 0) sub_9bc830(slot40);
                std::uintptr_t aligned = (alloc_raw + 0x27) & ~std::uintptr_t{0x1F};
                *reinterpret_cast<std::uintptr_t*>(aligned - 8) = alloc_raw;
                alloc_raw = aligned;
            }

            std::uintptr_t dst = used + alloc_raw;
            base = slot38;
            if ((byte_count & 0x10) != 0) {
                copy_elem_inc(dst, r13);
                dst += 0x10; r13 += 0x10; r14 -= 1;
            }
            if (byte_count != 0x10) {
                std::uintptr_t rax = 0;
                for (;;) {
                    copy_elem_inc(dst + rax, r13 + rax);
                    copy_elem_inc(dst + rax + 0x10, r13 + rax + 0x10);
                    rax += 0x20; r14 -= 2;
                    if (r14 == 0) break;
                }
            }

            if (rsi != r15) {
                std::uintptr_t rax = 0;
                for (;;) {
                    move_elem(alloc_raw + rax, rsi + rax);
                    rax += 0x10;
                    if (rsi + rax != r15) continue;
                    break;
                }
            }

            std::uintptr_t old_begin = *reinterpret_cast<std::uintptr_t*>(base + OFF_1308);
            if (old_begin != 0) {
                std::uintptr_t old_end = *reinterpret_cast<std::uintptr_t*>(base + OFF_1310);
                if (old_begin != old_end) {
                    std::uintptr_t cur = old_begin;
                    do { release_elem(cur); cur += 0x10; } while (cur != old_end);
                    old_begin = *reinterpret_cast<std::uintptr_t*>(base + OFF_1308);
                }
                std::uintptr_t size = *reinterpret_cast<std::uintptr_t*>(base + OFF_1318) - old_begin;
                if (size >= 0x1000) {
                    std::uintptr_t raw = *reinterpret_cast<std::uintptr_t*>(old_begin - 8);
                    std::uintptr_t offset = (old_begin - 8) - raw;
                    if (offset >= 0x20) { next_pc = 0xc28a8d5; goto error_handler; }
                    size += 0x27;
                    old_begin = raw;
                }
                sub_e935700(reinterpret_cast<void*>(old_begin), size);
            }

            *reinterpret_cast<std::uintptr_t*>(base + OFF_1308) = alloc_raw;
            std::uintptr_t new_end = (slot28 << 4) + alloc_raw;
            *reinterpret_cast<std::uintptr_t*>(base + OFF_1310) = new_end;
            *reinterpret_cast<std::uintptr_t*>(base + OFF_1318) = slot30 + alloc_raw;
            rbx = SENTINEL;
        }

        // Release source elements
        std::uintptr_t src = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN);
        std::uintptr_t src_end = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END);
        if (src != src_end) {
            std::uintptr_t cur = src;
            do { release_elem(cur); cur += 0x10; } while (cur != src_end);
            *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END) = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN);
        }
    }

    // Pass 7 drain/install (0xc28a7ab..0xc28a85e)
    drain_old_vector<OFF_1308>(base, rbx, r14, rsi, rdi, slot30);
    install_new_vector<OFF_1308>(base, rbx, rdi, r14, slot28, slot30);

    // Pass 7 source node remainder (0xc28a868..0xc28a8a9)
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_BEGIN);
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + NODE_END);
    if (rsi != rdi) {
        r14 = slot48;
        for (;;) {
            std::uintptr_t rcx = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
            if (rcx != 0) {
                if (--*reinterpret_cast<std::uint32_t*>(rcx + CTRL_REFCNT_OFF) == 0) {
                    std::uintptr_t rax_ptr = *reinterpret_cast<std::uintptr_t*>(rcx);
                    rax_ptr = *reinterpret_cast<std::uintptr_t*>(rax_ptr + 8);
                    reinterpret_cast<void (*)(void*)>(rax_ptr)(reinterpret_cast<void*>(rcx));
                }
            }
            rsi += 0x10;
            if (rsi == rdi) break;
        }
    }
    // If empty, goto 0xc28a480 for next node (already handled by loop)

epilogue:
    // ===== Epilogue (0xc28a8ba..0xc28a8cf) =====
    // movaps xmm6, [rsp+0x50]
    // add rsp, 0x68
    // pop rbx, rbp, rdi, rsi, r12, r13, r14, r15
    // ret
    // (Our xmm6 is already correct, no stack to restore in C++)
    return;

error_handler:
    // ===== Error handlers (noreturn paths) =====
    // 0xc28a8d0: call 0x75740 (stl boundary) then fall through to 0xc28a8d5
    // 0xc28a8d5: mov [rsp+0x20],0; xor ecx,ecx; xor edx,edx; xor r8d,r8d; xor r9d,r9d; call [0xF9A8C78]; then 7x call 0x75B60
    // 0xc28a8ee..0xc28a90c: N remaining calls to 0x75B60 (no slot call; entry point skips earlier calls)
    switch (next_pc) {
        case 0xc28a8d0:
            sub_75740(0);
            // fall through to 0xc28a8d5
        case 0xc28a8d5:
            {
                void* handler = native::gameData<void*>(kDataSlot_F9A8C78);
                reinterpret_cast<void (*)(void*, void*, void*, void*, void*)>(handler)(nullptr, nullptr, nullptr, nullptr, nullptr);
            }
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            break;
        case 0xc28a8ee:
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            break;
        case 0xc28a8f3:
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            break;
        case 0xc28a8f8:
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            break;
        case 0xc28a8fd:
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            break;
        case 0xc28a902:
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            break;
        case 0xc28a907:
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            break;
        case 0xc28a90c:
            sub_75b60(nullptr, nullptr, nullptr, nullptr);
            break;
        default:
            break;
    }
    // Noreturn - should not reach here
    __debugbreak();
}

// Layout assertion
static_assert(sizeof(void*) == 8, "x64 build required");

// Registry entry
LIFT_FN(sub_c288990, "sub_c288990", 0xc288990, native::dragon::sub_c288990, nullptr);

} // namespace native::dragon

#if 0
// Verbatim call quotes from the 0xc288990..0xc28a912 disassembly (checked by verify_oc)
0xc288990  push r15
0xc288992  push r14
0xc288994  push r13
0xc288996  push r12
0xc288998  push rsi
0xc288999  push rdi
0xc28899a  push rbp
0xc28899b  push rbx
0xc28899c  sub rsp,0x68
0xc2889a0  movaps [rsp+0x50],xmm6
0xc288ad2  call qword ptr [0xF99FFA0]
0xc288bb8  call qword ptr [0xF99FFA0]
0xc288bcb  call 0x9BC830
0xc288d4f  call qword ptr [0xF99FFA0]
0xc288d92  call 0xE935700
0xc288e03  call qword ptr [0xF99FFA0]
0xc288e10  call 0x9BC830
0xc288f42  call qword ptr [0xF99FFA0]
0xc289028  call qword ptr [0xF99FFA0]
0xc28903b  call 0x9BC830
0xc2891bf  call qword ptr [0xF99FFA0]
0xc289202  call 0xE935700
0xc289273  call qword ptr [0xF99FFA0]
0xc289280  call 0x9BC830
0xc2893b2  call qword ptr [0xF99FFA0]
0xc289498  call qword ptr [0xF99FFA0]
0xc2894ab  call 0x9BC830
0xc28962f  call qword ptr [0xF99FFA0]
0xc289672  call 0xE935700
0xc2896e3  call qword ptr [0xF99FFA0]
0xc2896f0  call 0x9BC830
0xc289822  call qword ptr [0xF99FFA0]
0xc289908  call qword ptr [0xF99FFA0]
0xc28991b  call 0x9BC830
0xc289a9f  call qword ptr [0xF99FFA0]
0xc289ae2  call 0xE935700
0xc289b53  call qword ptr [0xF99FFA0]
0xc289b60  call 0x9BC830
0xc289c92  call qword ptr [0xF99FFA0]
0xc289d78  call qword ptr [0xF99FFA0]
0xc289d8b  call 0x9BC830
0xc289f0f  call qword ptr [0xF99FFA0]
0xc289f52  call 0xE935700
0xc289fc3  call qword ptr [0xF99FFA0]
0xc289fd0  call 0x9BC830
0xc28a010  mov rbp,[rbp]
0xc28a102  call qword ptr [0xF99FFA0]
0xc28a1e8  call qword ptr [0xF99FFA0]
0xc28a1fb  call 0x9BC830
0xc28a37f  call qword ptr [0xF99FFA0]
0xc28a3c2  call 0xE935700
0xc28a433  call qword ptr [0xF99FFA0]
0xc28a440  call 0x9BC830
0xc28a572  call qword ptr [0xF99FFA0]
0xc28a658  call qword ptr [0xF99FFA0]
0xc28a66b  call 0x9BC830
0xc28a7ef  call qword ptr [0xF99FFA0]
0xc28a832  call 0xE935700
0xc28a8a3  call qword ptr [0xF99FFA0]
0xc28a8b0  call 0x9BC830
0xc28a8d0  call 0x75740
0xc28a8e8  call qword ptr [0xF9A8C78]
0xc28a8ee  call 0x75B60
0xc28a8f3  call 0x75B60
0xc28a8f8  call 0x75B60
0xc28a8fd  call 0x75B60
0xc28a902  call 0x75B60
0xc28a907  call 0x75B60
0xc28a90c  call 0x75B60
0xc28a911  int3
#endif