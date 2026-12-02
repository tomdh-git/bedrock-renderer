// LIFT 0xc25b1a0 size 0x960 1.26.62.01 task scheduler
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c25b1a0.h"
#include "client/features/render/native/helpers/sub_1d2c10.h"
#include "client/features/render/native/helpers/sub_c264090.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_775d90.h"
#include "client/features/render/native/bgfx/sub_bc40a30.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native::dragon {
static_assert(sizeof(void*) == 8, "sub_c25b1a0 x64 ABI");
namespace {
native::Boundary<void, void*, void*, void*, void*> g_75b60{"sub_75b60"};
native::Boundary<void*, void*, int, std::uint64_t> g_eec6ed0{"sub_eec6ed0"};
native::Boundary<void, void*, void*, void*> g_7cd250{"sub_7cd250"};
native::Boundary<void, void*, const void*, std::uint16_t> g_7709c0{"sub_7709c0"};
struct WorkerVector { void** first; void** last; void** limit; };
struct WorkerEntry { void* worker; void* scheduler; std::uint8_t active; std::uint8_t pad[7]; };
struct TextView { const char* data; std::uint64_t length; std::uint64_t capacity; };
struct StringRef { const char* data; std::uint64_t length; };
using AllocFn = void* (*)(void*, std::uint64_t);
using InvalidFn = void (*)(void*, void*, void*, void*, void*);

void invalid_parameter() {
    // 0xc25bae1..0xc25baff
    native::gameData<InvalidFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
    g_75b60(nullptr, nullptr, nullptr, nullptr);
    __debugbreak();
}

void* allocate(std::uint64_t bytes) {
    // 0xc25b229..0xc25b242; 0xc25b25f..0xc25b276; 0xc25b2ad..0xc25b2c6;
    // 0xc25b326..0xc25b33f; 0xc25b38e..0xc25b3a7; 0xc25b3f6..0xc25b40f;
    // 0xc25b45e..0xc25b478; 0xc25b5cf..0xc25b5e9; 0xc25b600..0xc25b61a;
    // 0xc25b7c0..0xc25b7da; 0xc25b7f1..0xc25b80b
    void* allocator = native::gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void**>(allocator);
    void* function = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
    return reinterpret_cast<AllocFn>(function)(allocator, bytes);
}

void init_queue(void* queue, void* vtable) {
    // 0xc25b2d3..0xc25b326; 0xc25b34c..0xc25b38e; 0xc25b3b4..0xc25b3f6;
    // 0xc25b41c..0xc25b45e; 0xc25b484..0xc25b4c9
    *reinterpret_cast<void**>(queue) = vtable;
    *reinterpret_cast<std::uint64_t*>(static_cast<std::byte*>(queue) + 8) = 0x100000001;
    g_eec6ed0(static_cast<std::byte*>(queue) + 0x10, 0, 0x268);
    native::helpers::sub_1d2c10(static_cast<std::byte*>(queue) + 0x10, 0x400);
}

void append_worker(WorkerVector& vector, WorkerEntry& value) {
    // 0xc25b580..0xc25b5c8; 0xc25b770..0xc25b7b9
    if (vector.last == vector.limit) {
        g_7cd250(&vector, nullptr, &value);
    } else {
        std::memcpy(vector.last, &value, sizeof(value));
        ++vector.last;
    }
}

void append_workers(WorkerVector& vector, std::uint64_t count, void* data,
                    void* owner, void* scheduler) {
    // 0xc25b54b..0xc25b5cd; 0xc25b708..0xc25b7be
    WorkerEntry entry{owner, scheduler, 0, {}};
    g_7cd250(&vector, nullptr, &entry);
    auto** items = static_cast<void**>(data);
    for (std::uint64_t index = 0; index != count; ++index) {
        entry.worker = items[index];
        entry.scheduler = scheduler;
        entry.active = 1;
        append_worker(vector, entry);
    }
}

void release_vector(WorkerVector& vector) {
    // 0xc25b6ce..0xc25b703; 0xc25b8bc..0xc25b8f1
    if (!vector.first) return;
    std::size_t bytes = reinterpret_cast<std::uintptr_t>(vector.limit) - reinterpret_cast<std::uintptr_t>(vector.first);
    if (bytes >= 0x1000) {
        void* base = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vector.first) - 8);
        std::uintptr_t delta = reinterpret_cast<std::uintptr_t>(vector.first) - 8 - reinterpret_cast<std::uintptr_t>(base);
        if (delta >= 0x20) {
            invalid_parameter();
            return;
        }
        native::sub_e935700(base);
    } else {
        native::sub_e935700(vector.first);
    }
}

void release_text(const TextView& text) {
    // 0xc25b685..0xc25b6bf; 0xc25b873..0xc25b8ad
    if (text.capacity < 0x10) return;
    if (text.capacity + 1 >= 0x1000) {
        auto* base = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(text.data) - 8);
        std::uintptr_t delta = reinterpret_cast<std::uintptr_t>(text.data) - 8 - reinterpret_cast<std::uintptr_t>(base);
        if (delta >= 0x20) {
            invalid_parameter();
            return;
        }
        native::sub_e935700(base);
    } else {
        native::sub_e935700(const_cast<char*>(text.data));
    }
}

void* make_group(const char* bytes, std::uint64_t length, WorkerVector& workers,
                 void* stackEntry, TextView& text) {
    // 0xc25b5cf..0xc25b675; 0xc25b7c0..0xc25b863
    void* control = allocate(0x20);
    if (!control) native::bgfx::sub_9bc830(0x20);
    void* stringStorage = allocate(0x20);
    if (!stringStorage) native::bgfx::sub_9bc830(0x20);
    text = {static_cast<const char*>(stringStorage), length, 0x1f};
    std::memcpy(stringStorage, bytes, static_cast<std::size_t>(length));
    static_cast<char*>(stringStorage)[length] = 0;
    *reinterpret_cast<void**>(static_cast<std::byte*>(control) + 8) = control;
    using GroupFn = void* (*)(void*, void*, const void*, const void*, void*);
    reinterpret_cast<GroupFn>(&native::helpers::sub_c264090)(
        static_cast<std::byte*>(control) + 0x10, control, &text, &workers, stackEntry);
    return control;
}
} // namespace

extern "C" void* sub_c25b1a0(void* self, void* owner, const void* workerRange, void* arg9) {
    auto* state = static_cast<TaskSchedulerState_c25b1a0*>(self);
    auto* raw = static_cast<std::byte*>(self);
    auto* ownerBytes = static_cast<std::byte*>(owner);
    auto* range = static_cast<void* const*>(workerRange);
    // 0xc25b1a0..0xc25b1fb
    state->state0 = 0;
    state->state4 = 0;
    state->state8 = 0;
    state->owner = owner;
    std::uint64_t count = reinterpret_cast<std::uintptr_t>(range[0]);
    void* rangeData = range[1];
    std::memset(raw + 0x18, 0, 0x10);
    state->workersCapacity = nullptr;

    // 0xc25b203..0xc25b29d
    if (count != 0) {
        if ((count >> 61) != 0) {
            // 0xc25bafa..0xc25baff
            g_75b60(nullptr, nullptr, nullptr, nullptr);
            __debugbreak();
        }
        std::uint64_t bytes = count * 8;
        void* allocation = nullptr;
        if (count >= 0x200) {
            allocation = allocate(bytes + 0x27);
            // 0xc25bac3..0xc25bacd
            if (!allocation) native::bgfx::sub_9bc830(bytes + 0x27);
            auto aligned = (reinterpret_cast<std::uintptr_t>(allocation) + 0x27) & ~std::uintptr_t(0x1f);
            *reinterpret_cast<void**>(aligned - 8) = allocation;
            allocation = reinterpret_cast<void*>(aligned);
        } else {
            allocation = allocate(bytes);
            // 0xc25bad2..0xc25badc
            if (!allocation) native::bgfx::sub_9bc830(bytes);
        }
        state->workersBegin = allocation;
        state->workersEnd = allocation;
        state->workersCapacity = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(allocation) + bytes);
        native::sub_eec6de0(allocation, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rangeData) + 0), bytes);
        state->workersEnd = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(allocation) + bytes);
    }
    state->arg9 = arg9;

    // 0xc25b2a1..0xc25b4f0
    auto* queueTable = &native::gameData<std::byte>(0xF0E4640);
    for (std::size_t i = 0; i != 5; ++i) {
        void* block = allocate(0x278);
        // 0xc25ba33..0xc25ba7e
        if (!block) native::bgfx::sub_9bc830(0x278);
        init_queue(block, queueTable);
        *reinterpret_cast<void**>(raw + 0x38 + i * 0x10) = static_cast<std::byte*>(block) + 0x10;
        *reinterpret_cast<void**>(raw + 0x40 + i * 0x10) = block;
    }
    std::memset(raw + 0x88, 0, 0x20);

    // 0xc25b4f7..0xc25b54b
    const char* traceName = &native::gameData<char>(0xF56AF2B);
    StringRef trace{traceName, 0x17};
    g_7709c0(raw + 0xA8, &trace, 0x3c);

    // 0xc25b54b..0xc25b5cd
    WorkerVector workers{};
    std::byte groupScratch[0x18]{};
    append_workers(workers, count, rangeData, owner, raw + 0xA8);

    // 0xc25b5cf..0xc25b708; cold allocations 0xc25ba83..0xc25ba9e
    TextView group1Text{};
    void* group1 = make_group(&native::gameData<char>(0xF573001), 0x13, workers, groupScratch, group1Text);
    state->group118 = group1;
    release_text(group1Text);
    state->groupCount120 = 0;
    release_vector(workers);
    workers = {};

    // 0xc25b708..0xc25b8f6; cold allocations 0xc25baa3..0xc25babe
    std::memset(groupScratch, 0, sizeof(groupScratch));
    TextView group2Text{};
    void* group2 = make_group(&native::gameData<char>(0xF573371), 0x1c, workers, groupScratch, group2Text);
    state->group128 = group2;
    release_text(group2Text);
    state->groupCount130 = 0;
    release_vector(workers);

    // 0xc25b8f6..0xc25ba32
    state->queueCount138 = 0;
    state->queueCount140 = 0;
    state->queueCount148 = 0;
    native::helpers::sub_775d90_rdx perfResult{};
    native::helpers::sub_775d90(reinterpret_cast<native::helpers::sub_775d90_rcx*>(owner),
                                &perfResult);
    state->state0 = *reinterpret_cast<std::uint32_t*>(perfResult.f0);
    auto* ownerQueue = *reinterpret_cast<std::byte**>(ownerBytes + 0x20);
    auto* ownerEnd = *reinterpret_cast<std::byte**>(ownerBytes + 0x28);
    state->queueCount148 += (reinterpret_cast<std::uintptr_t>(ownerEnd) - reinterpret_cast<std::uintptr_t>(ownerQueue)) >> 3;
    auto** workerItems = static_cast<void**>(rangeData);
    for (std::uint64_t index = 0; index != count; ++index) {
        auto* queue = static_cast<std::byte*>(workerItems[index]);
        auto* begin = *reinterpret_cast<std::byte**>(queue + 0x20);
        auto* end = *reinterpret_cast<std::byte**>(queue + 0x28);
        state->queueCount148 += (reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(begin)) >> 3;
    }
    std::uint64_t perfBytes = reinterpret_cast<std::uintptr_t>(perfResult.f10) -
                              reinterpret_cast<std::uintptr_t>(perfResult.f0);
    if (perfBytes >= 0x1000) {
        auto* base = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(perfResult.f0) - 8);
        std::uintptr_t delta = reinterpret_cast<std::uintptr_t>(perfResult.f0) - 8 -
                               reinterpret_cast<std::uintptr_t>(base);
        if (delta >= 0x20) {
            invalid_parameter();
        } else {
            native::sub_e935700(base);
        }
    } else {
        native::sub_e935700(perfResult.f0);
    }
    return self;
}

// Verbatim call instructions from 0xc25b1a0..0xc25bb00.
#if 0
0xc25b23c  call qword ptr [0xF99FFA0]
0xc25b270  call qword ptr [0xF99FFA0]
0xc25b298  call 0xEEC6DE0
0xc25b2c0  call qword ptr [0xF99FFA0]
0xc25b2fe  call 0xEEC6ED0
0xc25b30c  call 0x1D2C10
0xc25b339  call qword ptr [0xF99FFA0]
0xc25b366  call 0xEEC6ED0
0xc25b374  call 0x1D2C10
0xc25b3a1  call qword ptr [0xF99FFA0]
0xc25b3ce  call 0xEEC6ED0
0xc25b3dc  call 0x1D2C10
0xc25b409  call qword ptr [0xF99FFA0]
0xc25b436  call 0xEEC6ED0
0xc25b444  call 0x1D2C10
0xc25b471  call qword ptr [0xF99FFA0]
0xc25b49e  call 0xEEC6ED0
0xc25b4ac  call 0x1D2C10
0xc25b516  call 0x7709C0
0xc25b555  call 0x7CD250
0xc25b5c3  call 0x7CD250
0xc25b5e2  call qword ptr [0xF99FFA0]
0xc25b613  call qword ptr [0xF99FFA0]
0xc25b675  call 0xC264090
0xc25b6bf  call 0xE935700
0xc25b703  call 0xE935700
0xc25b747  call 0x7CD250
0xc25b7b4  call 0x7CD250
0xc25b7d3  call qword ptr [0xF99FFA0]
0xc25b804  call qword ptr [0xF99FFA0]
0xc25b863  call 0xC264090
0xc25b8ad  call 0xE935700
0xc25b8f1  call 0xE935700
0xc25b928  call 0x775D90
0xc25ba10  call 0xE935700
0xc25ba38  call 0x9BC830
0xc25ba48  call 0x9BC830
0xc25ba58  call 0x9BC830
0xc25ba68  call 0x9BC830
0xc25ba78  call 0x9BC830
0xc25ba88  call 0x9BC830
0xc25ba98  call 0x9BC830
0xc25baa8  call 0x9BC830
0xc25bab8  call 0x9BC830
0xc25bac8  call 0x9BC830
0xc25bad5  call 0x9BC830
0xc25baf4  call qword ptr [0xF9A8C78]
0xc25bafa  call 0x75B60
#endif

LIFT_FN(sub_c25b1a0, "sub_c25b1a0", 0xc25b1a0, native::dragon::sub_c25b1a0, nullptr);
} // namespace native::dragon
