#pragma once

#include <cstddef>
#include <cstdint>

namespace native::dragon {

struct TaskSchedulerState_c25b1a0 {
    std::uint32_t state0;
    std::uint16_t state4;
    std::byte pad06[2];
    std::uint32_t state8;
    std::byte pad0c[4];
    void* owner;
    void* workersBegin;
    void* workersEnd;
    void* workersCapacity;
    void* arg9;
    std::byte pad38[0x50];
    std::byte state88[0x10];
    std::byte state98[0x10];
    std::byte traceA8[0x70];
    void* group118;
    std::uint32_t groupCount120;
    std::byte pad124[4];
    void* group128;
    std::uint32_t groupCount130;
    std::byte pad134[4];
    std::uint64_t queueCount138;
    std::uint32_t queueCount140;
    std::byte pad144[4];
    std::uint64_t queueCount148;
};

static_assert(offsetof(TaskSchedulerState_c25b1a0, state0) == 0x00);
static_assert(offsetof(TaskSchedulerState_c25b1a0, state4) == 0x04);
static_assert(offsetof(TaskSchedulerState_c25b1a0, state8) == 0x08);
static_assert(offsetof(TaskSchedulerState_c25b1a0, owner) == 0x10);
static_assert(offsetof(TaskSchedulerState_c25b1a0, workersBegin) == 0x18);
static_assert(offsetof(TaskSchedulerState_c25b1a0, workersEnd) == 0x20);
static_assert(offsetof(TaskSchedulerState_c25b1a0, workersCapacity) == 0x28);
static_assert(offsetof(TaskSchedulerState_c25b1a0, arg9) == 0x30);
static_assert(offsetof(TaskSchedulerState_c25b1a0, state88) == 0x88);
static_assert(offsetof(TaskSchedulerState_c25b1a0, state98) == 0x98);
static_assert(offsetof(TaskSchedulerState_c25b1a0, traceA8) == 0xa8);
static_assert(offsetof(TaskSchedulerState_c25b1a0, group118) == 0x118);
static_assert(offsetof(TaskSchedulerState_c25b1a0, groupCount120) == 0x120);
static_assert(offsetof(TaskSchedulerState_c25b1a0, group128) == 0x128);
static_assert(offsetof(TaskSchedulerState_c25b1a0, groupCount130) == 0x130);
static_assert(offsetof(TaskSchedulerState_c25b1a0, queueCount138) == 0x138);
static_assert(offsetof(TaskSchedulerState_c25b1a0, queueCount140) == 0x140);
static_assert(offsetof(TaskSchedulerState_c25b1a0, queueCount148) == 0x148);
static_assert(sizeof(TaskSchedulerState_c25b1a0) == 0x150);

extern "C" void* sub_c25b1a0(void* self, void* owner, const void* workerRange, void* arg9);

} // namespace native::dragon
