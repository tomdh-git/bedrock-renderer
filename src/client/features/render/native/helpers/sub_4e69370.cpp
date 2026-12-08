// LIFT 0x4e69370 size 0x555 1.26.62.01 sub_4e69370
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4e69370.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>

// Direct callees that are not part of this unit, named by the RVA of their
// first byte. 0x9bc830 raises the allocation-failure exception (boundary:
// alloc) and 0x75740 the capacity-overflow exception (boundary: stl); both are
// called with the value the listing leaves in RCX and both do not return.
extern "C" [[noreturn]] void sub_9bc830(std::uint64_t bytes);
extern "C" [[noreturn]] void sub_75740(std::uint64_t value);

namespace native::helpers {

// Layout assertions mirroring the struct layout in sub_4e69370.h
static_assert(offsetof(sub_4e69370_vec, data) == 0x0, "sub_0x4e69370 vec+0x0 field");
static_assert(offsetof(sub_4e69370_vec, end) == 0x8, "sub_0x4e69370 vec+0x8 field");
static_assert(offsetof(sub_4e69370_vec, cap_end) == 0x10, "sub_0x4e69370 vec+0x10 field");
static_assert(sizeof(sub_4e69370_vec) >= 0x18, "sub_0x4e69370 vec sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x4e69370, 0x4e698c5).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4e69408  call qword ptr [0xF99FFA0]
0x4e69439  call qword ptr [0xF99FFA0]
0x4e6944a  call 0x9BC830
0x4e69863  call 0xE935700
0x4e69899  call 0x9BC830
0x4e698a6  call 0x75740
0x4e698be  call qword ptr [0xF9A8C78]
#endif

std::uintptr_t sub_4e69370(void* self, void* pos_arg, void* copy_src, std::uint64_t /*a3*/) {
    sub_4e69370_vec* vec = reinterpret_cast<sub_4e69370_vec*>(self);
    const std::uintptr_t pos = reinterpret_cast<std::uintptr_t>(pos_arg);

    // 0x4e69370..0x4e693cb  growth computation: (size + 1) vs 1.5 * capacity
    std::uintptr_t data = reinterpret_cast<std::uintptr_t>(vec->data);
    // The two byte deltas are shifted arithmetically (sar) in the listing, so
    // they are formed as signed 64-bit values before the shift.
    const std::int64_t end_delta =
        static_cast<std::int64_t>(reinterpret_cast<std::uintptr_t>(vec->end)) -
        static_cast<std::int64_t>(data);
    const std::int64_t cap_delta =
        static_cast<std::int64_t>(reinterpret_cast<std::uintptr_t>(vec->cap_end)) -
        static_cast<std::int64_t>(data);
    const std::uint64_t new_size =
        static_cast<std::uint64_t>((end_delta >> 6) + 1);
    const std::uint64_t capacity =
        static_cast<std::uint64_t>(cap_delta >> 6);

    std::uint64_t new_capacity;
    {
        const std::uint64_t max_capacity = 0x3FFFFFFFFFFFFFFULL;
        const std::uint64_t half = capacity >> 1;
        const std::uint64_t room = max_capacity - half;
        const std::uint64_t grown = half + capacity;
        new_capacity = grown > new_size ? grown : new_size;
        if (capacity > room) new_capacity = max_capacity;
    }

    // 0x4e693cb..0x4e693d5  capacity overflow: shr rdx,0x3A
    if ((new_capacity >> 0x3A) != 0) {
        sub_75740(new_capacity);
    }

    // 0x4e693d5..0x4e693ea
    const std::uintptr_t dest_offset = pos - data;        // rdi: byte offset of pos
    const std::uintptr_t alloc_bytes = new_capacity << 6; // rbx: 64 bytes per element

    std::uintptr_t new_buffer;
    if (new_capacity == 0) {
        // 0x4e6944f..0x4e69452
        new_buffer = 0;
    } else if (new_capacity < 0x40) {
        // 0x4e69428..0x4e6944a  small block: plain allocator request
        void* manager = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(manager);
        auto allocate =
            reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtable[1]);
        void* block = allocate(manager, alloc_bytes);
        if (block == nullptr) {
            sub_9bc830(alloc_bytes);
        }
        new_buffer = reinterpret_cast<std::uintptr_t>(block);
    } else {
        // 0x4e693f0..0x4e69426  big block: allocate size|0x27, align to 0x20,
        // keep the raw pointer 8 bytes below the aligned result
        const std::uint64_t request = alloc_bytes | 0x27;
        void* manager = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(manager);
        auto allocate =
            reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtable[1]);
        void* block = allocate(manager, request);
        if (block == nullptr) {
            sub_9bc830(request);
        }
        const std::uintptr_t aligned =
            (reinterpret_cast<std::uintptr_t>(block) + 0x27) &
            ~static_cast<std::uintptr_t>(0x1F);
        *reinterpret_cast<void**>(aligned - 8) = block;
        new_buffer = aligned;
    }

    // 0x4e69452..0x4e69530  store the 16-float value at the insert offset
    *reinterpret_cast<sub_4e69370_r8*>(new_buffer + dest_offset) =
        *reinterpret_cast<const sub_4e69370_r8*>(copy_src);

    // 0x4e69530..0x4e69543  reload data/end, pick the copy shape
    data = reinterpret_cast<std::uintptr_t>(vec->data);
    const std::uintptr_t end = reinterpret_cast<std::uintptr_t>(vec->end);
    if (pos == end) {
        // 0x4e69738..0x4e6982d  pos is at the end: copy [data, pos)
        if (data != pos) {
            for (std::uintptr_t off = 0; data + off != pos; off += 0x40) {
                *reinterpret_cast<sub_4e69370_r8*>(new_buffer + off) =
                    *reinterpret_cast<const sub_4e69370_r8*>(data + off);
            }
        }
    } else if (data == pos) {
        // 0x4e69637..0x4e6972d  pos is at the front: copy [pos, end) one slot up
        for (std::uintptr_t off = 0; pos + off != end; off += 0x40) {
            *reinterpret_cast<sub_4e69370_r8*>(
                new_buffer + dest_offset + 0x40 + off) =
                *reinterpret_cast<const sub_4e69370_r8*>(pos + off);
        }
    } else {
        // 0x4e69550..0x4e69633  copy [data, pos) to the front
        for (std::uintptr_t off = 0; data + off != pos; off += 0x40) {
            *reinterpret_cast<sub_4e69370_r8*>(new_buffer + off) =
                *reinterpret_cast<const sub_4e69370_r8*>(data + off);
        }
        // 0x4e69650..0x4e6972d  copy [pos, end) one slot up
        for (std::uintptr_t off = 0; pos + off != end; off += 0x40) {
            *reinterpret_cast<sub_4e69370_r8*>(
                new_buffer + dest_offset + 0x40 + off) =
                *reinterpret_cast<const sub_4e69370_r8*>(pos + off);
        }
    }

    // 0x4e69833..0x4e69863  release the old block
    const std::uintptr_t old_data = reinterpret_cast<std::uintptr_t>(vec->data);
    if (old_data != 0) {
        const std::uintptr_t old_bytes =
            reinterpret_cast<std::uintptr_t>(vec->cap_end) - old_data;
        if (old_bytes < 0x1000) {
            // 0x4e69863  small block: free(data, size)
            native::sub_e935700(old_data, old_bytes);
        } else {
            // 0x4e6984b..0x4e69860  big block: recover the raw pointer and free it
            void* original = *reinterpret_cast<void**>(old_data - 8);
            const std::uintptr_t adjustment =
                (old_data - 8) - reinterpret_cast<std::uintptr_t>(original);
            if (adjustment >= 0x20) {
                // 0x4e698ab..0x4e698c4  invalid big-block header: the slot
                // handler is invoked with zero registers and a zero stack slot,
                // then the exe traps with int3.
                native::gameData<void (*)(std::uint64_t, std::uint64_t,
                                          std::uint64_t, std::uint64_t,
                                          std::uint64_t)>(0xF9A8C78)(0, 0, 0, 0, 0);
                std::abort();
            }
            native::sub_e935700(reinterpret_cast<std::uintptr_t>(original),
                                old_bytes | 0x27);
        }
    }

    // 0x4e69868..0x4e69892  publish the new storage, return the inserted slot
    vec->data = reinterpret_cast<void*>(new_buffer);
    vec->end = reinterpret_cast<void*>(new_buffer + (new_size << 6));
    vec->cap_end = reinterpret_cast<void*>(new_buffer + alloc_bytes);
    return new_buffer + dest_offset;
}

LIFT_FN(sub_4e69370, "sub_4e69370", 0x4e69370, sub_4e69370, nullptr);

} // namespace native::helpers
