#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct StringObj {
    union { void* f0[2]; char inline_buf[16]; };
    std::uint64_t f10;
    std::uint64_t f18;
};
struct SrcStringObj { void* f0; std::int64_t f8; };
struct StackFrame {
    std::uint8_t pad0[0x20];
    std::uint64_t f20;
    std::uint8_t pad28[8];
    void* f30;
    std::uint8_t pad38[8];
    std::uint64_t f40;
    std::uint64_t f48;
};
struct AllocatorObject { void* vtable; };
struct AllocatorVtable { void* slot0; void* allocate; };
#pragma pack(pop)
static_assert(offsetof(StringObj, f0)==0x0);
static_assert(offsetof(StringObj, f10)==0x10);
static_assert(offsetof(StringObj, f18)==0x18);
static_assert(offsetof(SrcStringObj, f0)==0x0);
static_assert(offsetof(SrcStringObj, f8)==0x8);
static_assert(offsetof(StackFrame, f20)==0x20);
static_assert(offsetof(StackFrame, f30)==0x30);
static_assert(offsetof(StackFrame, f40)==0x40);
static_assert(offsetof(StackFrame, f48)==0x48);
static_assert(offsetof(AllocatorObject, vtable)==0);
static_assert(offsetof(AllocatorVtable, allocate)==8);
extern "C" void sub_75720();
extern "C" void sub_78ed0();
extern "C" void sub_9bc830(void*);
extern "C" void sub_e935700(void*, void*);
extern "C" void* sub_eec6ec0(void*, const void*, std::uint64_t);
using MallocFn = void* (*)(void*, std::uint64_t);
using TerminateFn = void (*)(void*, void*, void*, void*);
StringObj* sub_568cbe0(StringObj*, const SrcStringObj*);
}

