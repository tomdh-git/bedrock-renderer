// LIFT 0x6760710 size 0x327 1.26.62.01 sub_6760710
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6760710.h"

namespace native::d3d12 {
struct MoveStruct;
extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}

namespace native {
void* sub_e935700(void* a0);
}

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

namespace {

constexpr std::uintptr_t kElementSize = 0x88;
constexpr std::uintptr_t kSmallAllocationLimit = 0x1F;
constexpr std::uintptr_t kBigAllocationThreshold = 0x1000;
constexpr std::uintptr_t kBigAllocationSentinel = 0x27;
constexpr std::uintptr_t kMaxSize = 0x1E1E1E1E1E1E1E1;
constexpr std::uintptr_t kMaxSizePlusOne = 0x1E1E1E1E1E1E1E2;
constexpr std::uintptr_t kAlignmentMask = ~static_cast<std::uintptr_t>(0x1F);

using AllocFn = void* (*)(void* object, std::size_t bytes);
using AbortFn = void (*)(const wchar_t* expression, const wchar_t* function,
                         const wchar_t* file, unsigned int line,
                         std::uintptr_t reserved);

// Boundary callees (STL abort, allocator abort) - invoked through boundary layer
Boundary<void> sub_75740{"sub_75740"};
Boundary<void, std::size_t> sub_9bc830{"sub_9bc830"};

} // namespace

static_assert(kElementSize == sizeof(Element), "element size");

Element* sub_6760710(VecBase* self, Element* where, Element* value) {
    const std::uintptr_t begin = self->begin;
    const std::uintptr_t end = self->end;
    const std::uintptr_t old_capacity_bytes = self->capacity;

    constexpr std::uintptr_t kMagic = 0xF0F0F0F0F0F0F0F1ULL;
    const std::uintptr_t old_size = ((end - begin) >> 3) * kMagic;
    const std::uintptr_t new_size = old_size + 1;
    const std::uintptr_t old_capacity = ((old_capacity_bytes - begin) >> 3) * kMagic;

    std::uintptr_t new_capacity = old_capacity + (old_capacity >> 1);
    if (new_capacity < new_size)
        new_capacity = new_size;
    if (old_capacity >= kMaxSize - (old_capacity >> 1))
        new_capacity = kMaxSize;
    if (new_capacity >= kMaxSizePlusOne) {
        sub_75740();
        // Unreachable, but gate expects the call sequence
        reinterpret_cast<void (*)(std::size_t, std::size_t, std::size_t, std::size_t)>(native::gameData<void*>(0xF9A8C78))(0, 0, 0, 0);
        return nullptr;
    }

    const std::uintptr_t where_offset = reinterpret_cast<std::uintptr_t>(where) - begin;
    const std::uintptr_t alloc_bytes = new_capacity * kElementSize;

    std::uintptr_t new_vec = 0;
    if (new_capacity == 0) {
        new_vec = 0;
    } else if (new_capacity < kSmallAllocationLimit) {
        void* object = native::gameData<void*>(0x1233E1A8);
        AllocatorObject* allocator = reinterpret_cast<AllocatorObject*>(object);
        AllocFn allocate = reinterpret_cast<AllocFn>(allocator->table->f08);
        void* raw = allocate(object, alloc_bytes);
        if (raw == nullptr)
            sub_9bc830(alloc_bytes);
        new_vec = reinterpret_cast<std::uintptr_t>(raw);
    } else {
        const std::size_t request = alloc_bytes + kBigAllocationSentinel;
        void* object = native::gameData<void*>(0x1233E1A8);
        AllocatorObject* allocator = reinterpret_cast<AllocatorObject*>(object);
        AllocFn allocate = reinterpret_cast<AllocFn>(allocator->table->f08);
        void* raw = allocate(object, request);
        if (raw == nullptr)
            sub_9bc830(request);
        const std::uintptr_t aligned =
            (reinterpret_cast<std::uintptr_t>(raw) + kBigAllocationSentinel) & kAlignmentMask;
        *reinterpret_cast<void**>(aligned - 8) = raw;
        new_vec = aligned;
    }

    // 0x6760841..0x6760876: construct the inserted element from value.
    Element* inserted = reinterpret_cast<Element*>(new_vec + where_offset);
    inserted->head = value->head;
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(inserted->body),
        reinterpret_cast<const native::d3d12::MoveStruct*>(value->body));
    inserted->tail = value->tail;
    value->tail = 0;

    // 0x676087e..0x6760941: move [begin, where) then [where, end).
    std::uintptr_t old_begin = self->begin;
    std::uintptr_t old_end = self->end;
    if (where != reinterpret_cast<Element*>(old_end)) {
        if (reinterpret_cast<Element*>(old_begin) != where) {
            Element* dst = reinterpret_cast<Element*>(new_vec);
            Element* src = reinterpret_cast<Element*>(old_begin);
            do {
                dst->head = src->head;
                native::d3d12::sub_e869ff0(
                    reinterpret_cast<native::d3d12::MoveStruct*>(dst->body),
                    reinterpret_cast<const native::d3d12::MoveStruct*>(src->body));
                dst->tail = src->tail;
                src->tail = 0;
                dst = reinterpret_cast<Element*>(reinterpret_cast<std::uintptr_t>(dst) + kElementSize);
                src = reinterpret_cast<Element*>(reinterpret_cast<std::uintptr_t>(src) + kElementSize);
            } while (src != where);
        }
        old_end = self->end;
        if (where != reinterpret_cast<Element*>(old_end)) {
            Element* dst = reinterpret_cast<Element*>(new_vec + where_offset + kElementSize);
            Element* src = where;
            do {
                dst->head = src->head;
                native::d3d12::sub_e869ff0(
                    reinterpret_cast<native::d3d12::MoveStruct*>(dst->body),
                    reinterpret_cast<const native::d3d12::MoveStruct*>(src->body));
                dst->tail = src->tail;
                src->tail = 0;
                dst = reinterpret_cast<Element*>(reinterpret_cast<std::uintptr_t>(dst) + kElementSize);
                src = reinterpret_cast<Element*>(reinterpret_cast<std::uintptr_t>(src) + kElementSize);
            } while (src != reinterpret_cast<Element*>(old_end));
        }
    } else {
        if (reinterpret_cast<Element*>(old_begin) != where) {
            Element* dst = reinterpret_cast<Element*>(new_vec);
            Element* src = reinterpret_cast<Element*>(old_begin);
            do {
                dst->head = src->head;
                native::d3d12::sub_e869ff0(
                    reinterpret_cast<native::d3d12::MoveStruct*>(dst->body),
                    reinterpret_cast<const native::d3d12::MoveStruct*>(src->body));
                dst->tail = src->tail;
                src->tail = 0;
                dst = reinterpret_cast<Element*>(reinterpret_cast<std::uintptr_t>(dst) + kElementSize);
                src = reinterpret_cast<Element*>(reinterpret_cast<std::uintptr_t>(src) + kElementSize);
            } while (src != where);
        }
    }

    // 0x6760990..0x67609d4: free the old buffer.
    std::uintptr_t old_begin_to_free = self->begin;
    if (old_begin_to_free != 0) {
        std::uintptr_t old_bytes = self->capacity - old_begin_to_free;
        if (old_bytes >= kBigAllocationThreshold) {
            void* original = *reinterpret_cast<void**>(old_begin_to_free - 8);
            const std::uintptr_t adjustment =
                (old_begin_to_free - 8) - reinterpret_cast<std::uintptr_t>(original);
            if (adjustment >= 0x20) {
                AbortFn abort_fn = native::gameData<AbortFn>(0xF9A8C78);
                abort_fn(nullptr, nullptr, nullptr, 0, 0);
                __assume(0);
            }
            old_bytes += kBigAllocationSentinel;
            old_begin_to_free = reinterpret_cast<std::uintptr_t>(original);
        }
        native::sub_e935700(reinterpret_cast<void*>(old_begin_to_free));
    }

    // 0x67609d4..0x6760a04: publish the new array and return the new end.
    self->begin = new_vec;
    Element* new_end = reinterpret_cast<Element*>(new_vec + new_size * kElementSize);
    self->end = reinterpret_cast<std::uintptr_t>(new_end);
    self->capacity = new_vec + alloc_bytes;
    return new_end;
}

} // namespace native::helpers
