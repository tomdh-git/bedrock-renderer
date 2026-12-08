// LIFT 0xe87bd50 size 0x2cc 1.26.62.01 sub_e87bd50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e87bd50.h"
#include "client/features/render/native/helpers/sub_a0c60.h"
#include "client/features/render/native/helpers/sub_aa710.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <new>

extern "C" void sub_9bc830(std::uint64_t);
extern "C" void sub_82cf0(void*);

namespace native::helpers {

LIFT_FN(sub_e87bd50, "sub_e87bd50", 0xe87bd50, sub_e87bd50, nullptr);

// Verbatim call instructions from the disassembly of [0xe87bd50, 0xe87c01c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// 0xe87bdfa and 0xe87be32: indirect vtable-slot calls through the value in RAX
//   (allocator_vtable[1], data slot 0xF99FFA0 = sub_eea6040 thunk, never called by name).
// 0xe87c015: indirect data-slot call via native::gameData<Fn>(0xF9A8C78).
#if 0
0xe87bdfa  call qword ptr [0xF99FFA0]
0xe87be32  call qword ptr [0xF99FFA0]
0xe87be44  call 0x9BC830
0xe87be81  call 0xAA710
0xe87bebc  call 0xA0C60
0xe87beff  call 0xA0C60
0xe87bf3f  call 0xAA710
0xe87bf83  call 0x82CF0
0xe87bfbf  call 0xE935700
0xe87bff0  call 0x9BC830
0xe87bffd  call 0x75740
0xe87c015  call qword ptr [0xF9A8C78]
#endif

// Layout assertions for field offsets observed in the disassembly (also in the header).
static_assert(offsetof(sub_e87bd50_rcx, begin) == 0x0, "rcx begin at +0x0");
static_assert(offsetof(sub_e87bd50_rcx, end) == 0x8, "rcx end at +0x8");
static_assert(offsetof(sub_e87bd50_rcx, capacity_end) == 0x10, "rcx capacity_end at +0x10");
static_assert(offsetof(sub_e87bd50_rax, vtable) == 0x0, "rax vtable at +0x0");
static_assert(offsetof(sub_e87bd50_rax, alloc_fn) == 0x8, "rax alloc_fn at +0x8");
static_assert(offsetof(sub_e87bd50_rsp, fail_slot) == 0x20, "rsp fail_slot at +0x20");
static_assert(offsetof(sub_e87bd50_rsp, frame_base) == 0x70, "rsp frame_base at +0x70");

void* sub_e87bd50(sub_e87bd50_rcx* self, void* pos, void* element_src) {
    void* old_begin = nullptr;
    std::uint64_t new_size = 0;
    std::uint64_t capacity = 0;
    std::uint64_t half_capacity = 0;
    std::uint64_t limit = 0;
    std::uint64_t candidate = 0;
    void* element_src_reg = nullptr;
    void* insert_pos = pos;
    std::uint64_t insert_offset = 0;
    std::uint64_t alloc_size = 0;
    std::uint64_t request_size = 0;
    void* element_dest = nullptr;
    void* dest_after = nullptr;
    void* new_begin = nullptr;
    void* old_end = nullptr;
    void* alloc_result = nullptr;
    std::uintptr_t aligned = 0;
    std::uint64_t index = 0;
    std::uint64_t capacity_bytes = 0;
    void* block_header = nullptr;
    std::uintptr_t block_start = 0;
    void* free_ptr = nullptr;
    void* free_result;
    void* allocator_ctx = nullptr;
    void** allocator_vtable = nullptr;
    using AllocatorFn = void* (*)(void*, std::uint64_t);
    AllocatorFn alloc_fn = nullptr;

    // 0xe87bd50..0xe87bdb3  prologue + element-count/capacity computation
    L_0xe87bd50:;
    old_begin = self->begin;
    new_size = ((reinterpret_cast<std::uintptr_t>(self->end) - reinterpret_cast<std::uintptr_t>(old_begin)) >> 6) + 1;
    capacity = (reinterpret_cast<std::uintptr_t>(self->capacity_end) - reinterpret_cast<std::uintptr_t>(old_begin)) >> 6;
    half_capacity = capacity >> 1;
    limit = 0x3FFFFFFFFFFFFFFULL - half_capacity;
    candidate = half_capacity + capacity;
    if (candidate <= new_size) candidate = new_size;
    if (capacity > limit) candidate = 0x3FFFFFFFFFFFFFFULL;

    // 0xe87bdb3..0xe87bdba  candidate >> 0x3A != 0 -> too large
    if ((candidate >> 0x3A) != 0) goto L_0xe87bffd;

    // 0xe87bdc0..0xe87bdd6  insert offset + allocation size
    L_0xe87bdc0:;
    element_src_reg = element_src;
    insert_offset = reinterpret_cast<std::uintptr_t>(insert_pos) - reinterpret_cast<std::uintptr_t>(old_begin);
    alloc_size = candidate << 6;
    if (candidate == 0) goto L_0xe87be4d;

    // 0xe87bdd8..0xe87bde0  small allocation: no alignment
    L_0xe87bdd8:;
    if (candidate < 0x40) goto L_0xe87be21;

    // 0xe87bde2..0xe87be03  aligned allocation path (request = size | 0x27)
    L_0xe87bde2:;
    request_size = alloc_size | 0x27;
    allocator_ctx = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void***>(allocator_ctx);
    alloc_fn = reinterpret_cast<AllocatorFn>(allocator_vtable[1]);
    alloc_result = alloc_fn(allocator_ctx, request_size);
    if (alloc_result == nullptr) goto L_0xe87bfea;

    // 0xe87be09..0xe87be1f  align result, stash raw pointer before it
    L_0xe87be09:;
    aligned = (reinterpret_cast<std::uintptr_t>(alloc_result) + 0x27) & ~static_cast<std::uintptr_t>(0x1F);
    *reinterpret_cast<void**>(aligned - 8) = alloc_result;
    new_begin = reinterpret_cast<void*>(aligned);
    element_src_reg = element_src;
    goto L_0xe87be4f;

    // 0xe87be21..0xe87be3f  unaligned allocation path
    L_0xe87be21:;
    allocator_ctx = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void***>(allocator_ctx);
    alloc_fn = reinterpret_cast<AllocatorFn>(allocator_vtable[1]);
    alloc_result = alloc_fn(allocator_ctx, alloc_size);
    if (alloc_result != nullptr) {
        new_begin = alloc_result;
        goto L_0xe87be4f;
    }

    // 0xe87be41..0xe87be48  allocation failure handler
    L_0xe87be41:;
    sub_9bc830(alloc_size);

    // 0xe87be4d  zero-sized allocation
    L_0xe87be4d:;
    new_begin = nullptr;

    // 0xe87be4f..0xe87be92  construct inserted element, then copy the head gap
    L_0xe87be4f:;
    element_dest = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + insert_offset);
    dest_after = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(element_dest) + 0x40);
    sub_aa710(element_dest, element_src_reg);
    old_begin = self->begin;
    old_end = self->end;
    if (insert_pos == old_end) goto L_0xe87bf1c;

    L_0xe87be9b:;
    if (old_begin == insert_pos) goto L_0xe87bee2;

    // 0xe87bea4..0xe87bedc  copy [old_begin, insert_pos) with sub_a0c60
    L_0xe87bea4:;
    index = 0;
    do {
        void* copy_dst = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + index);
        void* copy_src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + index);
        sub_a0c60(copy_dst, copy_src);
        index += 0x40;
    } while (reinterpret_cast<std::uintptr_t>(old_begin) + index != reinterpret_cast<std::uintptr_t>(insert_pos));

    // 0xe87bede  re-read end
    L_0xe87bede:;
    old_end = self->end;

    // 0xe87bee2..0xe87beeb  copy [insert_pos, old_end) after the inserted element
    L_0xe87bee2:;
    if (insert_pos == old_end) goto L_0xe87bf61;

    L_0xe87beeb:;
    index = 0;
    do {
        void* copy_dst = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dest_after) + index);
        void* copy_src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(insert_pos) + index);
        sub_a0c60(copy_dst, copy_src);
        index += 0x40;
    } while (reinterpret_cast<std::uintptr_t>(insert_pos) + index != reinterpret_cast<std::uintptr_t>(old_end));

    L_0xe87bf1a:;
    goto L_0xe87bf61;

    // 0xe87bf1c..0xe87bf23  insert at head: construct copies with sub_aa710
    L_0xe87bf1c:;
    if (old_begin == insert_pos) goto L_0xe87bf64;

    L_0xe87bf25:;
    index = 0;
    do {
        void* copy_dst = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + index);
        void* copy_src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + index);
        sub_aa710(copy_dst, copy_src);
        index += 0x40;
    } while (reinterpret_cast<std::uintptr_t>(old_begin) + index != reinterpret_cast<std::uintptr_t>(insert_pos));

    // 0xe87bf61  re-read begin
    L_0xe87bf61:;
    old_begin = self->begin;

    // 0xe87bf64..0xe87bf94  destroy and free the old buffer
    L_0xe87bf64:;
    if (old_begin == nullptr) goto L_0xe87bfc4;

    L_0xe87bf71:;
    old_end = self->end;
    if (old_begin == old_end) goto L_0xe87bf94;

    L_0xe87bf80:;
    sub_82cf0(old_begin);
    old_begin = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + 0x40);
    if (old_begin != old_end) goto L_0xe87bf80;

    L_0xe87bf91:;
    old_begin = self->begin;

    L_0xe87bf94:;
    free_ptr = old_begin;
    capacity_bytes = reinterpret_cast<std::uintptr_t>(self->capacity_end) - reinterpret_cast<std::uintptr_t>(old_begin);
    if (capacity_bytes < 0x1000) goto L_0xe87bfbc;

    L_0xe87bfa4:;
    block_header = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(old_begin) - 8);
    block_start = reinterpret_cast<std::uintptr_t>(old_begin) - 8 - reinterpret_cast<std::uintptr_t>(block_header);
    if (block_start >= 0x20) goto L_0xe87c002;
    capacity_bytes |= 0x27;
    free_ptr = block_header;

    L_0xe87bfbc:;
    using FreeFn = void* (*)(std::uint64_t, std::uint64_t);
    free_result = reinterpret_cast<FreeFn>(native::sub_e935700)(reinterpret_cast<std::uint64_t>(free_ptr), capacity_bytes);

    L_0xe87bfc4:;
    self->begin = new_begin;
    self->end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + (new_size << 6));
    self->capacity_end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + alloc_size);
    return free_result;

    // 0xe87bfea..0xe87bff8  second allocation-failure path, then retry alignment
    L_0xe87bfea:;
    sub_9bc830(request_size);
    alloc_result = nullptr;
    goto L_0xe87be09;

    // 0xe87bffd..0xe87c01b  too-large allocation: call game+0x75740 then fail handler
    L_0xe87bffd:;
    // 0xe87bffd: call 0x75740 -- internal game function, not a harness-provided
    // boundary export, so call it via imageBase() + RVA like any other game address.
    // Register setup at the call: rcx = candidate >> 0x3A, rdx = insert position,
    // r8 = r9 = element source (values the exe has live at this point).
    using TooLargeFn = void(*)(std::uint64_t, void*, void*, void*);
    reinterpret_cast<TooLargeFn>(native::imageBase() + 0x75740)(static_cast<std::uint64_t>(candidate >> 0x3A), insert_pos, element_src_reg, element_src_reg);
    {
        using FailHandler = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        FailHandler fail = native::gameData<FailHandler>(0xF9A8C78);
        fail(0, 0, 0, 0);
    }
    __assume(0);

    L_0xe87c002:;
    {
        using FailHandler = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        FailHandler fail = native::gameData<FailHandler>(0xF9A8C78);
        fail(0, 0, 0, 0);
    }
    __assume(0);
}

} // namespace native::helpers
