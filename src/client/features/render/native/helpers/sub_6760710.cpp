// LIFT 0x6760710 size 0x327 1.26.62.01 sub_6760710
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6760710.h"


namespace native::helpers {

LIFT_FN(sub_6760710, "sub_6760710", 0x6760710, sub_6760710, nullptr);

// Verbatim call instructions from the disassembly of [0x6760710, 0x6760a37) (rdis `fn` output).
#if 0
0x67607d0  call qword ptr [0xF99FFA0]
0x6760801  call qword ptr [0xF99FFA0]
0x6760812  call 0x9BC830
0x6760854  call 0xE869FF0
0x67608ae  call 0xE869FF0
0x676090f  call 0xE869FF0
0x676095e  call 0xE869FF0
0x67609cf  call 0xE935700
0x6760a0b  call 0x9BC830
0x6760a18  call 0x75740
0x6760a30  call qword ptr [0xF9A8C78]
#endif

// Element size is 0x88 (136) bytes
constexpr std::uintptr_t ELEMENT_SIZE = 0x88;

using AllocFn = void* (*)(void* allocator, size_t size);
using AbortFn = void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);

uintptr_t sub_6760710(VecBase* self, Element* position, Element* value) {
    // Declare all variables upfront to avoid C2362 errors from goto crossing initialization
    std::uintptr_t begin, end, capacity;
    std::uintptr_t size, cap, new_cap;
    Element* val;
    Element* pos;
    std::uintptr_t pos_offset, alloc_size;
    std::uintptr_t raw_size;
    void* allocator_obj;
    AllocFn alloc_fn;
    void* raw_ptr;
    std::uintptr_t aligned, new_begin;
    std::uintptr_t saved_alloc_size;
    Element* dest_insert;
    std::uintptr_t new_end, new_capacity_ptr;
    VecBase* vec;
    Element* old_begin;
    Element* dest_first;
    std::uint64_t data80;
    std::uintptr_t src_ptr, dst_after_insert, old_end;
    Element* dst;
    Element* src;
    std::uintptr_t old_capacity, old_buffer_size;
    void* alloc_header;
    std::uintptr_t alloc_size_check;
    std::uintptr_t new_end_ptr;
    void* failed_ptr;

    // 0x6760710..0x6760799: basic block 0
    L_0x6760710:;
    begin = self->begin;
    end = self->end;
    capacity = self->capacity;

    size = (end - begin) >> 3;  // size in elements
    cap = (capacity - begin) >> 3;  // capacity in elements
    new_cap = cap + (cap >> 1);  // cap * 1.5
    if (new_cap < size) new_cap = size;
    if (cap > (0x1E1E1E1E1E1E1E1 - (cap >> 1)))
        new_cap = 0x1E1E1E1E1E1E1E1;
    if (new_cap >= 0x1E1E1E1E1E1E1E2)
        goto L_0x6760a18;

    // 0x6760799..0x67607b5: basic block 1
    L_0x6760799:;
    val = value;
    pos = position;
    pos_offset = reinterpret_cast<std::uintptr_t>(pos) - begin;
    alloc_size = new_cap * ELEMENT_SIZE;
    if (new_cap == 0)
        goto L_0x6760817;

    // 0x67607b5..0x67607bb: basic block 2
    L_0x67607b5:;
    if (new_cap < 0x1F)
        goto L_0x67607f0;

    // 0x67607bb..0x67607df: basic block 3
    L_0x67607bb:;
    raw_size = alloc_size + 0x27;
    allocator_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<std::uintptr_t>(allocator_obj) + 8);
    raw_ptr = alloc_fn(allocator_obj, raw_size);
    if (!raw_ptr)
        goto L_0x6760a05;

    // 0x67607df..0x67607f0: basic block 4
    L_0x67607df:;
    aligned = (reinterpret_cast<std::uintptr_t>(raw_ptr) + 0x27) & ~0x1F;
    *reinterpret_cast<void**>(aligned - 8) = raw_ptr;
    new_begin = aligned;
    goto L_0x676081a;

    // 0x67607f0..0x676080f: basic block 5
    L_0x67607f0:;
    allocator_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<std::uintptr_t>(allocator_obj) + 8);
    raw_ptr = alloc_fn(allocator_obj, alloc_size);
    new_begin = reinterpret_cast<std::uintptr_t>(raw_ptr);
    if (raw_ptr)
        goto L_0x676081a;

    // 0x676080f..0x6760817: basic block 6
    L_0x676080f:;
    raw_ptr = sub_9bc830(alloc_size);
    new_begin = reinterpret_cast<std::uintptr_t>(raw_ptr);

    // 0x6760817..0x676081a: basic block 7
    L_0x6760817:;
    if (!raw_ptr)
        new_begin = 0;

    // 0x676081a..0x676088e: basic block 8
    L_0x676081a:;
    saved_alloc_size = alloc_size;
    dest_insert = reinterpret_cast<Element*>(new_begin + pos_offset + ELEMENT_SIZE);
    new_end = new_begin + alloc_size;
    new_capacity_ptr = new_begin + alloc_size;
    vec = self;
    old_begin = reinterpret_cast<Element*>(begin);
    dest_first = reinterpret_cast<Element*>(new_begin + pos_offset);
    dest_first->data0 = old_begin->data0;
    sub_e869ff0(reinterpret_cast<void*>(dest_first + 1),
                reinterpret_cast<void*>(old_begin + 1));
    data80 = old_begin->data80;
    dest_first->data80 = data80;
    old_begin->data80 = 0;
    src_ptr = begin;
    dst_after_insert = new_begin + pos_offset + ELEMENT_SIZE;
    old_end = end;

    // 0x676088e..0x6760893: basic block 9
    L_0x676088e:;
    if (old_begin == pos)
        goto L_0x67608e8;

    // 0x6760893..0x67608a0: basic block 10
    L_0x6760893:;
    dst = reinterpret_cast<Element*>(dst_after_insert);

    // 0x67608a0..0x67608e0: basic block 11 (loop)
    L_0x67608a0:;
    while (src_ptr != reinterpret_cast<std::uintptr_t>(pos)) {
        Element* src_elem = reinterpret_cast<Element*>(src_ptr);
        dst->data0 = src_elem->data0;
        sub_e869ff0(reinterpret_cast<void*>(dst + 1),
                    reinterpret_cast<void*>(src_elem + 1));
        dst->data80 = src_elem->data80;
        src_elem->data80 = 0;
        dst = reinterpret_cast<Element*>(reinterpret_cast<std::uintptr_t>(dst) + ELEMENT_SIZE);
        src_ptr += ELEMENT_SIZE;
    }

    // 0x67608e0..0x67608e8: basic block 12
    L_0x67608e0:;
    old_end = vec->end;

    // 0x67608e8..0x67608f5: basic block 13
    L_0x67608e8:;
    dst_after_insert = reinterpret_cast<std::uintptr_t>(dst);
    if (pos == reinterpret_cast<Element*>(old_end))
        goto L_0x6760990;

    // 0x67608f5..0x6760900: basic block 14
    L_0x67608f5:;

    // 0x6760900..0x6760941: basic block 15 (loop)
    L_0x6760900:;
    src = pos;
    dst = reinterpret_cast<Element*>(dest_insert);
    while (src != reinterpret_cast<Element*>(old_end)) {
        dst->data0 = src->data0;
        sub_e869ff0(reinterpret_cast<void*>(dst + 1),
                    reinterpret_cast<void*>(src + 1));
        dst->data80 = src->data80;
        src->data80 = 0;
        dst = reinterpret_cast<Element*>(reinterpret_cast<std::uintptr_t>(dst) + ELEMENT_SIZE);
        src = reinterpret_cast<Element*>(reinterpret_cast<std::uintptr_t>(src) + ELEMENT_SIZE);
    }
    goto L_0x6760990;

    // 0x6760941..0x6760943: basic block 16
    L_0x6760941:;
    goto L_0x6760990;

    // 0x6760943..0x6760948: basic block 17
    L_0x6760943:;
    if (old_begin == pos)
        goto L_0x6760997;

    // 0x6760948..0x6760950: basic block 18
    L_0x6760948:;
    dst = reinterpret_cast<Element*>(dst_after_insert);

    // 0x6760950..0x6760990: basic block 19 (loop)
    L_0x6760950:;
    src_ptr = begin;
    while (src_ptr != reinterpret_cast<std::uintptr_t>(pos)) {
        Element* src_elem = reinterpret_cast<Element*>(src_ptr);
        dst->data0 = src_elem->data0;
        sub_e869ff0(reinterpret_cast<void*>(dst + 1),
                    reinterpret_cast<void*>(src_elem + 1));
        dst->data80 = src_elem->data80;
        src_elem->data80 = 0;
        dst = reinterpret_cast<Element*>(reinterpret_cast<std::uintptr_t>(dst) + ELEMENT_SIZE);
        src_ptr += ELEMENT_SIZE;
    }

    // 0x6760990..0x6760997: basic block 20
    L_0x6760990:;
    old_begin = reinterpret_cast<Element*>(vec->begin);

    // 0x6760997..0x67609a0: basic block 21
    L_0x6760997:;
    if (!old_begin)
        goto L_0x67609d4;

    // 0x67609a0..0x67609b4: basic block 22
    L_0x67609a0:;
    old_capacity = vec->capacity;
    old_buffer_size = old_capacity - begin;
    if (old_buffer_size < 0x1000)
        goto L_0x67609cc;

    // 0x67609b4..0x67609c5: basic block 23
    L_0x67609b4:;
    alloc_header = *reinterpret_cast<void**>(begin - 8);
    alloc_size_check = begin - 8 - reinterpret_cast<std::uintptr_t>(alloc_header);
    if (alloc_size_check >= 0x20)
        goto L_0x6760a1d;
    old_buffer_size += 0x27;
    alloc_header = *reinterpret_cast<void**>(begin - 8);

    // 0x67609c5..0x67609cc: basic block 24
    L_0x67609c5:;

    // 0x67609cc..0x67609d4: basic block 25
    L_0x67609cc:;
    sub_e935700(alloc_header);

    // 0x67609d4..0x6760a05: basic block 26 (success return)
    L_0x67609d4:;
    vec->begin = new_begin;
    new_end_ptr = new_begin + (size + 1) * ELEMENT_SIZE;
    vec->end = new_end_ptr;
    vec->capacity = new_begin + alloc_size;
    return new_begin + pos_offset;

    // 0x6760a05..0x6760a18: basic block 27 (allocation failure retry)
    L_0x6760a05:;
    failed_ptr = raw_ptr;
    sub_9bc830(reinterpret_cast<std::uintptr_t>(failed_ptr));
    raw_ptr = failed_ptr;
    goto L_0x67607df;

    // 0x6760a18..0x6760a1d: basic block 28 (size overflow)
    L_0x6760a18:;
    sub_75740();

    // 0x6760a1d..0x6760a37: basic block 29 (abort)
    L_0x6760a1d:;
    AbortFn abort_fn = *reinterpret_cast<AbortFn*>(native::imageBase() + 0xF9A8C78);
    abort_fn(0, 0, 0, 0);
    __debugbreak();
    return 0;
}

} // namespace native::helpers