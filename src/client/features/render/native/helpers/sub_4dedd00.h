#pragma once

#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct RenderContext {
    void* vtable;                    // +0x00
    std::uint32_t refCount;          // +0x08
    std::uint32_t weakRefCount;      // +0x0c
    std::uint32_t field10;           // +0x10 (mov [rsi+0x10],eax)
    std::uint8_t flag14;             // +0x14
    std::uint8_t pad0x15[0x23];     // +0x15..+0x37
    std::uint8_t flag38;             // +0x38
    std::uint8_t pad0x39[0x7];      // +0x39..+0x3f
    std::uint64_t ptr40[2];         // +0x40
    std::uint8_t pad0x50[0x8];      // +0x50..+0x57 (rbx base)
    std::uint64_t ptr58;             // +0x58
    std::uint64_t ptr60;             // +0x60
    std::uint8_t pad0x68[0x38];     // +0x68..+0x9f
    std::uint64_t ptrA0;             // +0xa0
    std::uint64_t ptrA8;             // +0xa8
    std::uint8_t pad0xb0[0x120];    // +0xb0..+0x1cf
    std::uint64_t data1D0;           // +0x1d0 (mov [rsi+0x1d0],r8)
    std::uint64_t data1D8[2];       // +0x1d8
    std::uint64_t data1E8[2];       // +0x1e8
    std::uint64_t data1F8[2];       // +0x1f8
    std::uint64_t data208[2];       // +0x208
    std::uint64_t data218[2];       // +0x218
    std::uint64_t data228[2];       // +0x228
    std::uint8_t pad0x238[0x10];    // +0x238..+0x247
    std::uint8_t flag248;            // +0x248
};
#pragma pack(pop)

#pragma pack(push, 1)
struct SourceData {
    std::uint64_t data0[2];
    std::uint64_t data10[2];
    std::uint64_t data20[2];
    std::uint64_t data30[2];
    std::uint64_t data40[2];
    std::uint64_t data50[2];
    std::uint8_t pad0x60[0xe];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct VTableEntry {
    void* vtable;
    std::uint64_t func8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t savedXmm0;
    std::uint64_t savedRsi;
    std::uint64_t cookie;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct StackArgs {
    std::uint8_t pad0x00[0x20];
    std::uint8_t arg20;
    std::uint8_t pad0x21[0x7];
    std::uint8_t arg28;
    std::uint8_t pad0x29[0x57];
    std::uint8_t rbpBase;
};
#pragma pack(pop)

static_assert(offsetof(RenderContext, vtable) == 0x0, "rva");
static_assert(offsetof(RenderContext, refCount) == 0x8, "rva");
static_assert(offsetof(RenderContext, weakRefCount) == 0xc, "rva");
static_assert(offsetof(RenderContext, field10) == 0x10, "rva");
static_assert(offsetof(RenderContext, flag14) == 0x14, "rva");
static_assert(offsetof(RenderContext, flag38) == 0x38, "rva");
static_assert(offsetof(RenderContext, ptr40) == 0x40, "rva");
static_assert(offsetof(RenderContext, ptr58) == 0x58, "rva");
static_assert(offsetof(RenderContext, ptr60) == 0x60, "rva");
static_assert(offsetof(RenderContext, ptrA0) == 0xa0, "rva");
static_assert(offsetof(RenderContext, ptrA8) == 0xa8, "rva");
static_assert(offsetof(RenderContext, data1D0) == 0x1d0, "rva");
static_assert(offsetof(RenderContext, data1D8) == 0x1d8, "rva");
static_assert(offsetof(RenderContext, data1E8) == 0x1e8, "rva");
static_assert(offsetof(RenderContext, data1F8) == 0x1f8, "rva");
static_assert(offsetof(RenderContext, data208) == 0x208, "rva");
static_assert(offsetof(RenderContext, data218) == 0x218, "rva");
static_assert(offsetof(RenderContext, data228) == 0x228, "rva");
static_assert(offsetof(RenderContext, flag248) == 0x248, "rva");
static_assert(sizeof(RenderContext) >= 0x249, "rva");

static_assert(offsetof(SourceData, data0) == 0x0, "rva");
static_assert(offsetof(SourceData, data10) == 0x10, "rva");
static_assert(offsetof(SourceData, data20) == 0x20, "rva");
static_assert(offsetof(SourceData, data30) == 0x30, "rva");
static_assert(offsetof(SourceData, data40) == 0x40, "rva");
static_assert(offsetof(SourceData, data50) == 0x50, "rva");
static_assert(sizeof(SourceData) >= 0x6e, "rva");

static_assert(offsetof(VTableEntry, vtable) == 0x0, "rva");
static_assert(offsetof(VTableEntry, func8) == 0x8, "rva");
static_assert(sizeof(VTableEntry) >= 0x10, "rva");

static_assert(offsetof(StackFrame, savedXmm0) == 0x0, "rva");
static_assert(offsetof(StackFrame, savedRsi) == 0x8, "rva");
static_assert(offsetof(StackFrame, cookie) == 0x10, "rva");
static_assert(sizeof(StackFrame) >= 0x18, "rva");

static_assert(offsetof(StackArgs, arg20) == 0x20, "rva");
static_assert(offsetof(StackArgs, arg28) == 0x28, "rva");
static_assert(offsetof(StackArgs, rbpBase) == 0x80, "rva");
static_assert(sizeof(StackArgs) >= 0x81, "rva");

void sub_4dedd00(RenderContext* self, SourceData* source);

} // namespace native::helpers