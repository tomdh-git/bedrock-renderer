// LIFT 0x67d5ce0 size 0x30f 1.26.62.01 sub_67d5ce0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d5ce0.h"

namespace native::helpers {

LIFT_FN(sub_67d5ce0, "sub_67d5ce0", 0x67d5ce0, sub_67d5ce0, nullptr);

#if 0
0x67d5da7  call qword ptr [0xF99FFA0]
0x67d5dd8  call qword ptr [0xF99FFA0]
0x67d5de9  call 0x9BC830
0x67d5f85  call 0xE935700
0x67d5fc3  call 0x9BC830
0x67d5fd0  call 0x75740
0x67d5fe8  call qword ptr [0xF9A8C78]
#endif

static_assert(offsetof(LightVector, begin) == 0x0, "sub_0x67d5ce0 static_assert in cpp");

void sub_67d5ce0(LightVector* self, LightElement* insert_pos, const LightElement* value) {
    std::uint8_t* begin = nullptr;
    std::uint64_t current_count = 0;
    std::uint64_t capacity = 0;
    std::uint64_t new_count = 0;
    std::uint64_t new_capacity = 0;
    constexpr std::uint64_t MAX_CAP = 0xCCCCCCCCCCCCCCCULL;
    const LightElement* src_elem = value;
    LightElement* insert_ptr = insert_pos;
    std::uint64_t alloc_bytes = 0;
    void* allocator_obj = nullptr;
    void* new_buffer = nullptr;
    std::uint8_t* aligned_ptr = nullptr;
    std::uintptr_t insert_offset = 0;
    std::uint8_t* old_begin = nullptr;
    std::uint8_t* old_end = nullptr;
    std::uint64_t copy_offset = 0;
    std::uint8_t* new_after_insert = nullptr;
    std::uint64_t copy_after_offset = 0;
    std::uint64_t capacity_bytes = 0;
    void* original_ptr = nullptr;
    std::uintptr_t offset = 0;

    // 0x67d5ce0..0x67d5d5b
    begin = static_cast<std::uint8_t*>(self->begin);
    current_count = (self->size - reinterpret_cast<std::uintptr_t>(begin)) / 0x14;
    capacity = (reinterpret_cast<std::uintptr_t>(self->capacity_end) - reinterpret_cast<std::uintptr_t>(begin)) / 0x14;
    new_count = current_count + 1;

    new_capacity = capacity + (capacity >> 1);
    if (new_capacity <= new_count) new_capacity = new_count;
    if (capacity > (MAX_CAP - (capacity >> 1))) new_capacity = MAX_CAP;
    if (new_capacity >= 0xCCCCCCCCCCCCCCDULL) goto L_0x67d5fd0;

    // 0x67d5d5b..0x67d5d6a
    src_elem = value;
    insert_ptr = insert_pos;
    if (new_capacity == 0) goto L_0x67d5dee;

    // 0x67d5d6a..0x67d5d7f
    alloc_bytes = new_capacity * 0x14;
    if (new_capacity < 0xCD) goto L_0x67d5dc7;

    // 0x67d5d7f..0x67d5d92
    if (new_capacity >= 0xCCCCCCCCCCCCCCBULL) goto L_0x67d5fd0;

    // 0x67d5d92..0x67d5db6
    alloc_bytes += 0x27;
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    {
        void** vtable = *reinterpret_cast<void***>(allocator_obj);
        auto allocate = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtable[1]);
        new_buffer = allocate(allocator_obj, alloc_bytes);
    }
    if (!new_buffer) goto L_0x67d5fbd;
    goto L_0x67d5db6;

L_0x67d5db6:
    aligned_ptr = static_cast<std::uint8_t*>(new_buffer);
    aligned_ptr += 0x27;
    aligned_ptr = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(aligned_ptr) & ~0x1Full);
    *reinterpret_cast<void**>(aligned_ptr - 8) = new_buffer;
    goto L_0x67d5df0;

L_0x67d5dc7:
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    {
        void** vtable = *reinterpret_cast<void***>(allocator_obj);
        auto allocate = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtable[1]);
        new_buffer = allocate(allocator_obj, new_capacity * 0x14);
    }
    aligned_ptr = static_cast<std::uint8_t*>(new_buffer);
    if (aligned_ptr) goto L_0x67d5df0;
    goto L_0x67d5de6;

L_0x67d5de6:
    aligned_ptr = static_cast<std::uint8_t*>(reinterpret_cast<void* (*)(std::uint64_t)>(native::imageBase() + 0x9bc830)(new_capacity * 0x14));
    goto L_0x67d5dee;

L_0x67d5dee:
    aligned_ptr = nullptr;

L_0x67d5df0:
    insert_offset = reinterpret_cast<std::uintptr_t>(insert_ptr) - reinterpret_cast<std::uintptr_t>(begin);
    {
        LightElement* elem = reinterpret_cast<LightElement*>(aligned_ptr + insert_offset);
        elem->x = src_elem->x;
        elem->y = src_elem->y;
        elem->z = src_elem->z;
        elem->flags = src_elem->flags;
        elem->color = src_elem->color;
    }
    old_begin = begin;
    old_end = reinterpret_cast<std::uint8_t*>(self->size);
    if (reinterpret_cast<std::uint8_t*>(insert_ptr) == old_end) goto L_0x67d5efb;
    if (old_begin == reinterpret_cast<std::uint8_t*>(insert_ptr)) goto L_0x67d5e9d;

L_0x67d5e3f:
    copy_offset = 0;
    while (true) {
        LightElement* oe = reinterpret_cast<LightElement*>(old_begin + copy_offset);
        LightElement* ne = reinterpret_cast<LightElement*>(aligned_ptr + copy_offset);
        ne->x = oe->x; ne->y = oe->y; ne->z = oe->z;
        ne->color = oe->color; ne->flags = oe->flags;
        copy_offset += 0x14;
        if (old_begin + copy_offset == reinterpret_cast<std::uint8_t*>(insert_ptr)) break;
    }
    old_end = reinterpret_cast<std::uint8_t*>(self->size);

L_0x67d5e9d:
    if (reinterpret_cast<std::uint8_t*>(insert_ptr) == old_end) goto L_0x67d5f55;

L_0x67d5ea6:
    new_after_insert = aligned_ptr + insert_offset + 0x14;
    copy_after_offset = 0;
    while (true) {
        LightElement* oe = reinterpret_cast<LightElement*>(reinterpret_cast<std::uint8_t*>(insert_ptr) + copy_after_offset);
        LightElement* ne = reinterpret_cast<LightElement*>(new_after_insert + copy_after_offset);
        ne->x = oe->x; ne->y = oe->y; ne->z = oe->z;
        ne->color = oe->color; ne->flags = oe->flags;
        copy_after_offset += 0x14;
        if (reinterpret_cast<std::uint8_t*>(insert_ptr) + copy_after_offset == old_end) break;
    }
    goto L_0x67d5f55;

L_0x67d5efb:
    if (old_begin == reinterpret_cast<std::uint8_t*>(insert_ptr)) goto L_0x67d5f58;

L_0x67d5f00:
    copy_offset = 0;
    while (true) {
        LightElement* oe = reinterpret_cast<LightElement*>(old_begin + copy_offset);
        LightElement* ne = reinterpret_cast<LightElement*>(aligned_ptr + copy_offset);
        ne->x = oe->x; ne->y = oe->y; ne->z = oe->z;
        ne->color = oe->color; ne->flags = oe->flags;
        copy_offset += 0x14;
        if (old_begin + copy_offset == reinterpret_cast<std::uint8_t*>(insert_ptr)) break;
    }

L_0x67d5f55:
    ;
L_0x67d5f58:
    if (!old_begin) goto L_0x67d5f8a;

    capacity_bytes = reinterpret_cast<std::uintptr_t>(self->capacity_end) - reinterpret_cast<std::uintptr_t>(old_begin);
    if (capacity_bytes < 0x1000) {
        sub_e935700(old_begin, capacity_bytes, nullptr, nullptr);
        goto L_0x67d5f8a;
    }

    original_ptr = *reinterpret_cast<void**>(old_begin - 8);
    offset = (reinterpret_cast<std::uintptr_t>(old_begin) - 8) - reinterpret_cast<std::uintptr_t>(original_ptr);
    if (offset >= 0x20) goto L_0x67d5fd5;

    sub_e935700(original_ptr, capacity_bytes + 0x27, nullptr, nullptr);

L_0x67d5f8a:
    self->begin = aligned_ptr;
    self->size = reinterpret_cast<std::uintptr_t>(aligned_ptr) + new_count * 0x14;
    self->capacity_end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(aligned_ptr) + new_capacity * 0x14);
    return;

L_0x67d5fbd:
    aligned_ptr = static_cast<std::uint8_t*>(reinterpret_cast<void* (*)(std::uint64_t)>(native::imageBase() + 0x9bc830)(new_capacity * 0x14));
    goto L_0x67d5db6;

L_0x67d5fd0:
    reinterpret_cast<void (*)(std::uint64_t)>(native::imageBase() + 0x75740)(capacity);

L_0x67d5fd5:
    native::gameData<void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0xF9A8C78)(0, 0, 0, 0);
    __debugbreak();
    __debugbreak();
}

} // namespace native::helpers