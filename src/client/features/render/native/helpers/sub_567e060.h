#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

#pragma pack(push, 1)
struct StringView {
    void* data;
    std::uint64_t size;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct StringBuilder {
    void* f0[2];
    std::uint64_t length;
    std::uint64_t capacity;
    void* buffer;
    std::uint64_t bufferSize;
    void* secondBuffer;
    std::uint64_t secondBufferSize;
};
#pragma pack(pop)

static_assert(offsetof(StringBuilder, f0) == 0x0, "StringBuilder f0 offset");
static_assert(offsetof(StringBuilder, length) == 0x10, "StringBuilder length offset");
static_assert(offsetof(StringBuilder, capacity) == 0x18, "StringBuilder capacity offset");
static_assert(offsetof(StringBuilder, buffer) == 0x20, "StringBuilder buffer offset");
static_assert(offsetof(StringBuilder, bufferSize) == 0x28, "StringBuilder bufferSize offset");
static_assert(offsetof(StringBuilder, secondBuffer) == 0x30, "StringBuilder secondBuffer offset");
static_assert(offsetof(StringBuilder, secondBufferSize) == 0x38, "StringBuilder secondBufferSize offset");
static_assert(sizeof(StringBuilder) >= 0x40, "StringBuilder size lower bound");

static_assert(offsetof(StringView, data) == 0x0, "StringView data offset");
static_assert(offsetof(StringView, size) == 0x8, "StringView size offset");
static_assert(sizeof(StringView) >= 0x10, "StringView size lower bound");

using AllocFn = void*(*)(std::uint64_t);
using FreeFn = void(*)(void*);
using MemcpyFn = void*(*)(void*, const void*, std::uint64_t);

StringBuilder* sub_567e060(StringBuilder* self, const StringView* src1, const StringView* src2);

} // namespace native::helpers