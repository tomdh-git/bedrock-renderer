#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_663a1a0, reverse-engineered from the disassembly
// of [0x663a1a0, 0x663a388). Minecraft Windows 1.26.62.01.
#pragma pack(push, 1)
struct sub_663a1a0_rcx {
    std::uint8_t pad0x00[0x158];
    std::uint64_t frameBuilderComponent;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_663a1a0_rdx {
    std::uint64_t rangeBegin;
    std::uint64_t rangeEnd;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_663a1a0_rax {
    void* vtable;
    void* allocatorFn;
    std::uint64_t padding[2];
    void* destructorFn;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_663a1a0_rbp {
    std::uint64_t iterBegin;
    std::uint64_t iterEnd;
    std::uint64_t allocatedObject;
    std::uint64_t unwindCookie;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_663a1a0_rbx {
    void* globalVtable;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_663a1a0_rsi {
    std::uint8_t pad0x00[0x8];
    std::uint64_t refCountedPtr;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_663a1a0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t errorHandlerArg;
    std::uint8_t pad0x28[0x58];
    std::uint8_t stackCookie;
};
#pragma pack(pop)

static_assert(offsetof(sub_663a1a0_rcx, frameBuilderComponent) == 0x158, "sub_0x663a1a0 rcx+0x158 field");
static_assert(sizeof(sub_663a1a0_rcx) >= 0x160, "sub_0x663a1a0 rcx sizeof lower bound");

static_assert(offsetof(sub_663a1a0_rdx, rangeBegin) == 0x0, "sub_0x663a1a0 rdx+0x0 field");
static_assert(offsetof(sub_663a1a0_rdx, rangeEnd) == 0x8, "sub_0x663a1a0 rdx+0x8 field");
static_assert(sizeof(sub_663a1a0_rdx) >= 0x10, "sub_0x663a1a0 rdx sizeof lower bound");

static_assert(offsetof(sub_663a1a0_rax, vtable) == 0x0, "sub_0x663a1a0 rax+0x0 field");
static_assert(offsetof(sub_663a1a0_rax, allocatorFn) == 0x8, "sub_0x663a1a0 rax+0x8 field");
static_assert(offsetof(sub_663a1a0_rax, padding) == 0x10, "sub_0x663a1a0 rax+0x10 field");
static_assert(offsetof(sub_663a1a0_rax, destructorFn) == 0x20, "sub_0x663a1a0 rax+0x20 field");
static_assert(sizeof(sub_663a1a0_rax) >= 0x28, "sub_0x663a1a0 rax sizeof lower bound");

static_assert(offsetof(sub_663a1a0_rbp, iterBegin) == 0x0, "sub_0x663a1a0 rbp+0x0 field");
static_assert(offsetof(sub_663a1a0_rbp, iterEnd) == 0x8, "sub_0x663a1a0 rbp+0x8 field");
static_assert(offsetof(sub_663a1a0_rbp, allocatedObject) == 0x10, "sub_0x663a1a0 rbp+0x10 field");
static_assert(offsetof(sub_663a1a0_rbp, unwindCookie) == 0x18, "sub_0x663a1a0 rbp+0x18 field");
static_assert(sizeof(sub_663a1a0_rbp) >= 0x20, "sub_0x663a1a0 rbp sizeof lower bound");

static_assert(offsetof(sub_663a1a0_rbx, globalVtable) == 0x0, "sub_0x663a1a0 rbx+0x0 field");
static_assert(sizeof(sub_663a1a0_rbx) >= 0x8, "sub_0x663a1a0 rbx sizeof lower bound");

static_assert(offsetof(sub_663a1a0_rsi, refCountedPtr) == 0x8, "sub_0x663a1a0 rsi+0x8 field");
static_assert(sizeof(sub_663a1a0_rsi) >= 0x10, "sub_0x663a1a0 rsi sizeof lower bound");

static_assert(offsetof(sub_663a1a0_rsp, errorHandlerArg) == 0x20, "sub_0x663a1a0 rsp+0x20 field");
static_assert(offsetof(sub_663a1a0_rsp, stackCookie) == 0x80, "sub_0x663a1a0 rsp+0x80 field");
static_assert(sizeof(sub_663a1a0_rsp) >= 0x81, "sub_0x663a1a0 rsp sizeof lower bound");

#include "client/features/render/native/helpers/sub_675a9e0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"
#include "client/features/render/native/helpers/sub_e935700.h"

void* sub_9bc830(std::uint32_t size);

using VtableThunk = void* (*)(void* vtable, std::uint32_t arg);
using ErrorHandler = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

void sub_663a1a0(void* self, const sub_663a1a0_rdx* range);

} // namespace native::helpers