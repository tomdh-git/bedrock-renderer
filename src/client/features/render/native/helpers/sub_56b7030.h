#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct FrameBuilderDest {
    void* bufferStart;
    void* bufferCurrent;
    void* bufferEnd;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct SourceRangeStart {
    std::uint64_t ptr;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct SourceRangeEnd {
    std::uint64_t ptr;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct AllocatorVTable {
    void* slot0;
    void* allocate;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct AllocatorInstance {
    AllocatorVTable* vtable;
};
#pragma pack(pop)

static_assert(offsetof(FrameBuilderDest, bufferStart) == 0x0, "FrameBuilderDest+0x0 field");
static_assert(offsetof(FrameBuilderDest, bufferCurrent) == 0x8, "FrameBuilderDest+0x8 field");
static_assert(offsetof(FrameBuilderDest, bufferEnd) == 0x10, "FrameBuilderDest+0x10 field");
static_assert(sizeof(FrameBuilderDest) >= 0x18, "FrameBuilderDest sizeof lower bound");

static_assert(offsetof(SourceRangeStart, ptr) == 0x0, "SourceRangeStart+0x0 field");
static_assert(sizeof(SourceRangeStart) >= 0x8, "SourceRangeStart sizeof lower bound");

static_assert(offsetof(SourceRangeEnd, ptr) == 0x0, "SourceRangeEnd+0x0 field");
static_assert(sizeof(SourceRangeEnd) >= 0x8, "SourceRangeEnd sizeof lower bound");

static_assert(offsetof(AllocatorVTable, slot0) == 0x0, "AllocatorVTable+0x0 field");
static_assert(offsetof(AllocatorVTable, allocate) == 0x8, "AllocatorVTable+0x8 field");
static_assert(sizeof(AllocatorVTable) >= 0x10, "AllocatorVTable sizeof lower bound");

static_assert(offsetof(AllocatorInstance, vtable) == 0x0, "AllocatorInstance+0x0 field");
static_assert(sizeof(AllocatorInstance) >= 0x8, "AllocatorInstance sizeof lower bound");

void sub_56b7030(FrameBuilderDest* dest, std::uint64_t count, SourceRangeStart* srcBegin, SourceRangeEnd* srcEnd);

} // namespace native::helpers
