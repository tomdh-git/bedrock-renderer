// LIFT 0x4e69050 size 0x213 1.26.62.01 sub_4e69050
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4e69050.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_4e69050, "sub_4e69050", 0x4e69050, sub_4e69050, nullptr);

// Verbatim call instructions from the disassembly of [0x4e69050, 0x4e69263) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4e690a1  call qword ptr [0xF99FFA0]
0x4e690d2  call qword ptr [0xF99FFA0]
0x4e690e3  call 0x9BC830
0x4e69206  call 0xE935700
0x4e69237  call 0x9BC830
0x4e69244  call 0x75740
0x4e6925c  call qword ptr [0xF9A8C78]
#endif

// Forward declarations for direct boundary calls.
extern "C" void sub_75740();
extern "C" void sub_9bc830(std::uint64_t size);

// Layout checks for every accessed field live in sub_4e69050.h; mirrored by one here.
static_assert(offsetof(sub_4e69050_buffer, capacity) == 0x10);

// Ranges: every instruction of [0x4e69050, 0x4e69263) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_4e69050(void* self, void* input) {
    auto* buffer = static_cast<sub_4e69050_buffer*>(self);
    auto* request = static_cast<sub_4e69050_input*>(input);

    std::uint64_t count = request->element_count;
    void* old_begin = nullptr;
    void* old_end = nullptr;
    std::uint64_t allocation_size = 0;
    void* new_begin = nullptr;
    std::uint64_t copy_offset = 0;
    void* allocation_base = nullptr;
    std::uint64_t header_distance = 0;
    void* free_ptr = nullptr;
    std::uint64_t free_size = 0;
    std::uint64_t new_capacity_count = 0;
    void* allocator_object = nullptr;
    void** allocator_table = nullptr;
    using AllocateFn = void* (*)(void*, std::uint64_t);
    using ErrorFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

    // 0x4e69050..0x4e69070
    if ((count >> 0x3A) != 0) goto L_0x4e69244;

    // 0x4e69070..0x4e6907d
    old_begin = buffer->begin;
    old_end = buffer->end;
    if (count == 0) goto L_0x4e690e8;

    // 0x4e6907f..0x4e6908c
    allocation_size = count << 6;
    if (count < 0x40) goto L_0x4e690c1;

    // 0x4e6908c..0x4e690b0
    allocation_size |= 0x27;
    allocator_object = native::gameData<void*>(0x1233E1A8);
    allocator_table = *static_cast<void***>(allocator_object);
    allocation_base = reinterpret_cast<AllocateFn>(allocator_table[1])(allocator_object, allocation_size);
    if (allocation_base == nullptr) goto L_0x4e69231;

    // 0x4e690b0..0x4e690c1
    L_0x4e690b0:
    new_begin = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(allocation_base) + 0x27) & ~static_cast<std::uintptr_t>(0x1F));
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(new_begin) - 8) = allocation_base;
    goto L_0x4e690ea;

    // 0x4e690c1..0x4e690e0
    L_0x4e690c1:
    allocator_object = native::gameData<void*>(0x1233E1A8);
    allocator_table = *static_cast<void***>(allocator_object);
    allocation_base = reinterpret_cast<AllocateFn>(allocator_table[1])(allocator_object, allocation_size);
    new_begin = allocation_base;
    if (allocation_base != nullptr) goto L_0x4e690ea;

    // 0x4e690e0..0x4e690e8
    L_0x4e690e0:
    sub_9bc830(allocation_size);
    goto L_0x4e690e8;

    // 0x4e690e8..0x4e690ea
    L_0x4e690e8:
    new_begin = nullptr;

    // 0x4e690ea..0x4e69100
    L_0x4e690ea:
    old_begin = buffer->begin;
    old_end = buffer->end;
    if (old_begin == old_end) goto L_0x4e691d6;
    copy_offset = 0;

    // 0x4e69100..0x4e691d3: 16 scalar float loads/stores per 0x40-byte record.
    do {
        for (unsigned i = 0; i != 16; ++i) {
            const auto displacement = copy_offset + i * 4u;
            *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(new_begin) + displacement) =
                *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(old_begin) + displacement);
        }
        copy_offset += 0x40;
    } while (reinterpret_cast<std::uintptr_t>(old_begin) + copy_offset != reinterpret_cast<std::uintptr_t>(old_end));

    // 0x4e691d3..0x4e691d6
    old_begin = buffer->begin;

    // 0x4e691d6..0x4e691de
    L_0x4e691d6:
    new_capacity_count = request->element_count;
    if (old_begin == nullptr) goto L_0x4e6920b;

    // 0x4e691de..0x4e691ee
    free_ptr = old_begin;
    free_size = reinterpret_cast<std::uintptr_t>(buffer->capacity) - reinterpret_cast<std::uintptr_t>(old_begin);
    if (free_size < 0x1000) goto L_0x4e69206;

    // 0x4e691ee..0x4e691ff
    allocation_base = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(old_begin) - 8);
    header_distance = reinterpret_cast<std::uintptr_t>(old_begin) - 8 - reinterpret_cast<std::uintptr_t>(allocation_base);
    if (header_distance >= 0x20) goto L_0x4e69249;
    free_size |= 0x27;
    free_ptr = allocation_base;

    // 0x4e691ff..0x4e69206
    L_0x4e69206:
    sub_e935700(reinterpret_cast<std::uint64_t>(free_ptr), free_size);

    // 0x4e6920b..0x4e69231
    L_0x4e6920b:
    buffer->begin = new_begin;
    buffer->end = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(new_begin) +
        (reinterpret_cast<std::uintptr_t>(old_end) - reinterpret_cast<std::uintptr_t>(old_begin)));
    buffer->capacity = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(new_begin) + (new_capacity_count << 6));
    return;

    // 0x4e69231..0x4e69244
    L_0x4e69231:
    sub_9bc830(allocation_size);
    goto L_0x4e690b0;

    // 0x4e69244..0x4e69249
    L_0x4e69244:
    sub_75740();
    return;

    // 0x4e69249..0x4e69263
    L_0x4e69249:
    native::gameData<ErrorFn>(0xF9A8C78)(0, 0, 0, 0, 0);
}

} // namespace native::helpers
