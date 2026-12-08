#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
// Dest string object. size read at 0x568CBED, written at 0x568CCF6;
// capacity read at 0x568CCBC, written at 0x568CCFB; words copied at 0x568CD00.
struct StringObj {
    union {
        void* heap;           // f0
        void* f0[2];          // f0, f8
        char inline_buf[16];  // 0x00..0x0F
    };
    std::uint64_t size;      // f10
    std::uint64_t capacity;  // f18
};
// Source view: data read at 0x568CC16, size read at 0x568CBF8.
struct SrcStringObj {
    const void* data;   // f0
    std::int64_t size;  // f8
};
// Object reached through game global 0x1233E1A8; [object] is read at 0x568CC48.
struct AllocatorObject {
    void** table;  // f0
};
#pragma pack(pop)
static_assert(offsetof(StringObj, heap) == 0x0);
static_assert(offsetof(StringObj, f0) == 0x0);
static_assert(offsetof(StringObj, inline_buf) == 0x0);
static_assert(offsetof(StringObj, size) == 0x10);
static_assert(offsetof(StringObj, capacity) == 0x18);
static_assert(sizeof(StringObj) == 0x20);
static_assert(offsetof(SrcStringObj, data) == 0x0);
static_assert(offsetof(SrcStringObj, size) == 0x8);
static_assert(offsetof(AllocatorObject, table) == 0x0);

extern "C" void sub_75720();
extern "C" void sub_78ed0();
extern "C" void sub_9bc830(void* bytes);
extern "C" void sub_e935700(void* pointer, std::uint64_t bytes);
extern "C" void* sub_eec6ec0(void* destination, const void* source, std::uint64_t count);

using MallocFn = void* (*)(void*, std::uint64_t);
using TerminateFn = void (*)(void*, void*, void*, void*, std::uint64_t);

StringObj* sub_568cbe0(StringObj* destination, const SrcStringObj* source);
}
