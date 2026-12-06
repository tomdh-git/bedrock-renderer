// LIFT 0xc288990 size 0x1f82 1.26.62.01 per-frame loader tracked-list merge (from endFrame)
// CHUNK 0xc288990..0xc28a010
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c288990_c00.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::dragon {
namespace {

// Element layout: 16 bytes, [0]=payload, [8]=control block.  The control block
// holds the refcount at +0xC and the release function at *(control)+8.
// Copy-with-incref zeroes the destination first, then copies only when the
// source control block is non-null, then increments the refcount.
inline void zero_elem(std::uintptr_t p) {
    std::memset(reinterpret_cast<void*>(p), 0, kC00ElemSize);
}

inline void copy_elem_inc(std::uintptr_t dst, std::uintptr_t src) {
    zero_elem(dst);
    const std::uintptr_t control = *reinterpret_cast<std::uintptr_t*>(src + 8);
    if (control != 0) {
        *reinterpret_cast<std::uintptr_t*>(dst) = *reinterpret_cast<std::uintptr_t*>(src);
        *reinterpret_cast<std::uintptr_t*>(dst + 8) = control;
        ++*reinterpret_cast<std::uint32_t*>(control + kC00RefcountOffset);
    }
}

// The original decrements the refcount with lock dec; the single decrement is
// what matters here, and the release call goes through the function pointer
// loaded from the control block's vtable slot 1 (never the 0xF99FFA0 thunk).
inline void release_elem(std::uintptr_t p) {
    const std::uintptr_t control = *reinterpret_cast<std::uintptr_t*>(p + 8);
    if (control == 0)
        return;
    if (--*reinterpret_cast<std::uint32_t*>(control + kC00RefcountOffset) != 0)
        return;
    const std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(control);
    const std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
    reinterpret_cast<void (*)(void*)>(fn)(reinterpret_cast<void*>(control));
}

// Move one 16-byte element from the old buffer into the new buffer: zero the
// destination, copy both qwords, then zero the source.
inline void move_elem(std::uintptr_t dst, std::uintptr_t src) {
    zero_elem(dst);
    *reinterpret_cast<std::uintptr_t*>(dst) = *reinterpret_cast<std::uintptr_t*>(src);
    *reinterpret_cast<std::uintptr_t*>(dst + 8) = *reinterpret_cast<std::uintptr_t*>(src + 8);
    zero_elem(src);
}

// One tracked-list/vector merge pass.  list_off selects the intrusive list
// head (the list is circular: head.next == &head at the end), vec_off selects
// the vector's begin/end/capacity trio.  max_err_pc is the continuation used
// by the original when the requested count exceeds the sentinel limit.
inline void merge_pass(ChunkState_c288990_c00& s, std::uintptr_t list_off,
                       std::uintptr_t vec_off, std::uintptr_t max_err_pc) {
    const std::uintptr_t list_end = s.r12 + list_off;
    std::uintptr_t rbp = *reinterpret_cast<std::uintptr_t*>(s.r12 + list_off);
    s.rbp = rbp;
    s.r14 = list_end;
    if (rbp == list_end)
        return;
    s.xmm6 = _mm_setzero_si128();
    s.slot48 = list_end;

    // 0xc2889d6..0xc28a005: node walk, tag filter, append or grow, release
    // the source elements, then advance to the next node.
    for (;;) {
        // 0xc2889ed: only nodes tagged 1 are merged.
        if (*reinterpret_cast<std::uint8_t*>(rbp + kC00NodeTag) != 1) {
            rbp = *reinterpret_cast<std::uintptr_t*>(rbp + kC00NodeNext);
            s.rbp = rbp;
            if (rbp == list_end)
                return;
            continue;
        }
        // 0xc2889f3: source range.
        std::uintptr_t r13 = *reinterpret_cast<std::uintptr_t*>(rbp + kC00NodeBegin);
        std::uintptr_t rdi = *reinterpret_cast<std::uintptr_t*>(rbp + kC00NodeEnd);
        if (r13 == rdi) {
            rbp = *reinterpret_cast<std::uintptr_t*>(rbp + kC00NodeNext);
            s.rbp = rbp;
            if (rbp == list_end)
                return;
            continue;
        }

        // 0xc288a00: destination room.
        std::uintptr_t r15 = *reinterpret_cast<std::uintptr_t*>(s.r12 + vec_off + 8);
        rdi -= r13;
        std::uintptr_t r14 = rdi >> 4;
        const std::uintptr_t cap_end =
            *reinterpret_cast<std::uintptr_t*>(s.r12 + vec_off + 0x10);
        const std::uintptr_t room = cap_end - r15;

        if (rdi <= room) {
            // 0xc288af8: append in place.
            *reinterpret_cast<std::uintptr_t*>(s.r12 + vec_off + 8) = r15 + rdi;
            if ((rdi & 0x10) != 0) {
                copy_elem_inc(r15, r13);
                r15 += 0x10;
                r13 += 0x10;
                r14 -= 1;
            }
            if (rdi != 0x10) {
                std::uintptr_t rax = 0;
                for (;;) {
                    copy_elem_inc(r15 + rax, r13 + rax);
                    copy_elem_inc(r15 + rax + 0x10, r13 + rax + 0x10);
                    rax += 0x20;
                    r14 -= 2;
                    if (r14 == 0)
                        break;
                }
            }
        } else {
            // 0xc288a29: grow the vector.
            std::uintptr_t rsi = *reinterpret_cast<std::uintptr_t*>(s.r12 + vec_off);
            const std::uintptr_t used = r15 - rsi;
            std::uintptr_t new_count = used >> 4;
            const std::uintptr_t max_count = s.rbx - new_count;
            if (r14 > max_count) {
                s.next_pc = max_err_pc;
                return;
            }
            new_count += r14;

            // 0xc288a50: geometric growth, capped by the sentinel.
            const std::uintptr_t old_cap = (cap_end - rsi) >> 4;
            const std::uintptr_t half = old_cap >> 1;
            const std::uintptr_t limit = s.rbx - half;
            std::uintptr_t new_cap = half + old_cap;
            if (new_cap <= new_count)
                new_cap = new_count;
            s.slot28 = new_count;
            if (old_cap > limit)
                new_cap = s.rbx;
            if ((new_cap >> 0x3C) != 0) {
                s.next_pc = 0xc28a8d0;
                return;
            }
            std::uintptr_t new_bytes = new_cap << 4;
            s.slot30 = new_bytes;

            std::uintptr_t alloc_raw = 0;
            if (new_cap == 0) {
                // 0xc288bd0: no allocation.
                alloc_raw = 0;
            } else if (new_cap < 0x100) {
                // 0xc288baa: small allocation, exact byte count.
                void* allocator = native::gameData<void*>(kC00AllocatorSlot);
                const std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
                const std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
                alloc_raw = reinterpret_cast<std::uintptr_t>(
                    reinterpret_cast<void* (*)(void*, std::uintptr_t)>(fn)(
                        allocator, new_bytes));
                if (alloc_raw == 0) {
                    sub_9bc830(s.slot30);
                    alloc_raw = 0;
                }
            } else {
                // 0xc288aa8: large allocation, header + alignment.
                if (new_cap >= 0x0FFFFFFFFFFFFFFEull) {
                    s.next_pc = 0xc28a8d0;
                    return;
                }
                new_bytes += 0x27;
                s.slot40 = new_bytes;
                void* allocator = native::gameData<void*>(kC00AllocatorSlot);
                const std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
                const std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
                alloc_raw = reinterpret_cast<std::uintptr_t>(
                    reinterpret_cast<void* (*)(void*, std::uintptr_t)>(fn)(
                        allocator, new_bytes));
                if (alloc_raw == 0)
                    sub_9bc830(s.slot40);
                // 0xc288ae4: store the raw pointer before the aligned block.
                const std::uintptr_t aligned = (alloc_raw + 0x27) & ~std::uintptr_t{0x1F};
                *reinterpret_cast<std::uintptr_t*>(aligned - 8) = alloc_raw;
                alloc_raw = aligned;
            }

            // 0xc288bd2: copy the new elements after the used prefix.
            std::uintptr_t dst = used + alloc_raw;
            s.r12 = s.slot38;
            if ((rdi & 0x10) != 0) {
                copy_elem_inc(dst, r13);
                dst += 0x10;
                r13 += 0x10;
                r14 -= 1;
            }
            if (rdi != 0x10) {
                std::uintptr_t rax = 0;
                for (;;) {
                    copy_elem_inc(dst + rax, r13 + rax);
                    copy_elem_inc(dst + rax + 0x10, r13 + rax + 0x10);
                    rax += 0x20;
                    r14 -= 2;
                    if (r14 == 0)
                        break;
                }
            }

            // 0xc288c2c / 0xc288ce0: move the used prefix into the new block.
            if (rsi != r15) {
                std::uintptr_t rax = 0;
                for (;;) {
                    move_elem(alloc_raw + rax, rsi + rax);
                    rax += 0x10;
                    if (rsi + rax != r15)
                        continue;
                    break;
                }
            }

            // 0xc288d0b: release the old buffer's elements and deallocate it.
            std::uintptr_t old_begin =
                *reinterpret_cast<std::uintptr_t*>(s.r12 + vec_off);
            if (old_begin != 0) {
                const std::uintptr_t old_end =
                    *reinterpret_cast<std::uintptr_t*>(s.r12 + vec_off + 8);
                if (old_begin != old_end) {
                    std::uintptr_t cur = old_begin;
                    do {
                        release_elem(cur);
                        cur += 0x10;
                    } while (cur != old_end);
                    old_begin = *reinterpret_cast<std::uintptr_t*>(s.r12 + vec_off);
                }
                std::uintptr_t size =
                    *reinterpret_cast<std::uintptr_t*>(s.r12 + vec_off + 0x10) -
                    old_begin;
                if (size >= 0x1000) {
                    // 0xc288d73: the aligned block carries its raw pointer at -8.
                    const std::uintptr_t raw =
                        *reinterpret_cast<std::uintptr_t*>(old_begin - 8);
                    const std::uintptr_t offset = (old_begin - 8) - raw;
                    if (offset >= 0x20) {
                        s.next_pc = 0xc28a8d5;
                        return;
                    }
                    size += 0x27;
                    old_begin = raw;
                }
                sub_e935700(reinterpret_cast<void*>(old_begin), size);
            }

            // 0xc288d97: install the new buffer.
            *reinterpret_cast<std::uintptr_t*>(s.r12 + vec_off) = alloc_raw;
            const std::uintptr_t new_end = (s.slot28 << 4) + alloc_raw;
            *reinterpret_cast<std::uintptr_t*>(s.r12 + vec_off + 8) = new_end;
            *reinterpret_cast<std::uintptr_t*>(s.r12 + vec_off + 0x10) =
                s.slot30 + alloc_raw;
            s.rbx = kC00Sentinel;
        }

        // 0xc288dc8: release the source elements now in the vector, then clear
        // the node's end pointer.  An already-empty source skips both.
        const std::uintptr_t src = *reinterpret_cast<std::uintptr_t*>(rbp + kC00NodeBegin);
        const std::uintptr_t src_end = *reinterpret_cast<std::uintptr_t*>(rbp + kC00NodeEnd);
        if (src != src_end) {
            std::uintptr_t cur = src;
            do {
                release_elem(cur);
                cur += 0x10;
            } while (cur != src_end);
            *reinterpret_cast<std::uintptr_t*>(rbp + kC00NodeEnd) =
                *reinterpret_cast<std::uintptr_t*>(rbp + kC00NodeBegin);
        }

        // 0xc2889e0: advance the node chain.
        rbp = *reinterpret_cast<std::uintptr_t*>(rbp + kC00NodeNext);
        s.rbp = rbp;
        if (rbp == list_end)
            return;
    }
}

} // namespace

// 0xc288990: chunk entry.  The five merge passes run in the original order;
// pass 6 only performs its entry test and hands the node chain to chunk 2.
void chunk_c288990_c00(ChunkState_c288990_c00& s) {
    // 0xc289ffd: secondary loop-tail entry used by chunk 2.
    if (s.entry_pc == 0xc289ffd) {
        *reinterpret_cast<std::uintptr_t*>(s.rbp + kC00NodeEnd) =
            *reinterpret_cast<std::uintptr_t*>(s.rbp + kC00NodeBegin);
        s.next_pc = 0xc28a010;
        return;
    }

    // 0xc288990..0xc2889d5: prologue image.  r12=this, r14=&list1, rbp=list1
    // head, rbx=sentinel, [rsp+0x38]=this, xmm6=0, [rsp+0x48]=&list1.
    s.next_pc = 0;
    s.slot38 = s.r12;
    s.rbx = kC00Sentinel;
    s.r14 = s.r12 + kC00ListOffsets[0];
    s.rbp = *reinterpret_cast<std::uintptr_t*>(s.r12 + kC00ListOffsets[0]);
    s.slot48 = s.r12 + kC00ListOffsets[0];

    // 0xc2889d6..0xc288e19: pass 1 (list +0x688, vector +0x4C8).
    merge_pass(s, kC00ListOffsets[0], kC00VectorOffsets[0], 0xc28a8ee);
    if (s.next_pc != 0)
        return;

    // 0xc288e1a..0xc289289: pass 2 (list +0x8D0, vector +0x710).
    merge_pass(s, kC00ListOffsets[1], kC00VectorOffsets[1], 0xc28a8f3);
    if (s.next_pc != 0)
        return;

    // 0xc28928a..0xc2896f9: pass 3 (list +0xB18, vector +0x958).
    merge_pass(s, kC00ListOffsets[2], kC00VectorOffsets[2], 0xc28a8f8);
    if (s.next_pc != 0)
        return;

    // 0xc2896fa..0xc289b69: pass 4 (list +0x1020, vector +0xE60).
    merge_pass(s, kC00ListOffsets[3], kC00VectorOffsets[3], 0xc28a8fd);
    if (s.next_pc != 0)
        return;

    // 0xc289b6a..0xc289fd9: pass 5 (list +0xDA8, vector +0xBE8).
    merge_pass(s, kC00ListOffsets[4], kC00VectorOffsets[4], 0xc28a902);
    if (s.next_pc != 0)
        return;

    // 0xc289fda..0xc28a005: pass 6 entry (list +0x1280).  Its processing is
    // chunk 2; here only the head test, xmm6=0, [rsp+0x48]=&list6 and the jump
    // to 0xc28a01d.
    const std::uintptr_t list6 = s.r12 + kC00ListOffsets[5];
    s.r14 = list6;
    s.rbp = *reinterpret_cast<std::uintptr_t*>(s.r12 + kC00ListOffsets[5]);
    if (s.rbp == list6) {
        s.next_pc = 0xc28a44a;
        return;
    }
    s.xmm6 = _mm_setzero_si128();
    s.slot48 = list6;
    s.next_pc = 0xc28a01d;
}

LIFT_FN(chunk_c288990_c00, "sub_c288990 chunk c00 (0xc288990..0xc28a010)",
        0xc288990, chunk_c288990_c00, nullptr);

} // namespace native::dragon

#if 0
// Verbatim call quotes from the 0xc288990..0xc28a010 disassembly.
0xc288990  push r15
0xc28a005  nop [rax+rax]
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
#endif
