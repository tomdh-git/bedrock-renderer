#pragma once

#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6751170, reverse-engineered from the disassembly
// of [0x6751170, 0x675174c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct FrameGraphBuilder {
    std::uint64_t frameData0[2];   // +0x00
    std::uint64_t frameData1[2];   // +0x10
    std::uint64_t passData1[2];    // +0x20
    std::uint64_t passData2[2];    // +0x30
    std::uint64_t passData4[2];    // +0x40
    std::uint64_t passData5[2];    // +0x50
    std::uint64_t passData6[2];    // +0x60
    std::uint64_t passData7[2];    // +0x70
    std::uint64_t passData8[2];    // +0x80
    void* resourcePtr;              // +0x90
    std::uint8_t pad0x98[0x8];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct FrameGraphSource {
    std::uint64_t frameData0[2];   // +0x00
    std::uint64_t frameData1[2];   // +0x10
    std::uint64_t passData1[2];    // +0x20
    std::uint64_t passData2[2];    // +0x30
    std::uint64_t passData3[2];    // +0x40
    std::uint64_t passData4[2];    // +0x50
    std::uint64_t passData5[2];    // +0x60
    std::uint64_t passData6[2];    // +0x70
    std::uint64_t passData7[2];    // +0x80
    void* resourcePtr;              // +0x90
};
#pragma pack(pop)

#pragma pack(push, 1)
struct FrameGraphConfig {
    void* hashTablePtr;             // +0x00
    std::uint8_t pad0x08[0x10];     // +0x08..0x17
    std::uint8_t indexBytes[8];    // +0x18
    float weights[8];               // +0x20
    std::uint8_t useComplexPath;    // +0x40
};
#pragma pack(pop)

#pragma pack(push, 1)
struct FrameGraphHashTables {
    std::uint8_t pad0x00[0x8];      // +0x00..0x07
    void* sentinel0;                // +0x08
    std::uint8_t pad0x10[0x8];      // +0x10..0x17
    const std::uint64_t* entries0;  // +0x18
    std::uint8_t pad0x20[0x10];     // +0x20..0x2f
    std::uint64_t mask0;            // +0x30
    std::uint8_t pad0x38[0x10];     // +0x38..0x47
    void* sentinel1;                // +0x48
    std::uint8_t pad0x50[0x8];      // +0x50..0x57
    const std::uint64_t* entries1;  // +0x58
    std::uint8_t pad0x60[0x10];     // +0x60..0x6f
    std::uint64_t mask1;            // +0x70
    std::uint8_t pad0x78[0x10];     // +0x78..0x87
    void* sentinel2;                // +0x88
    std::uint8_t pad0x90[0x8];      // +0x90..0x97
    const std::uint64_t* entries2;  // +0x98
    std::uint8_t pad0xa0[0x10];     // +0xa0..0xaf
    std::uint64_t mask2;            // +0xb0
    std::uint8_t pad0xb8[0x10];     // +0xb8..0xc7
    void* sentinel3;                // +0xc8
    std::uint8_t pad0xd0[0x8];      // +0xd0..0xd7
    const std::uint64_t* entries3;  // +0xd8
    std::uint8_t pad0xe0[0x10];     // +0xe0..0xef
    std::uint64_t mask3;            // +0xf0
    std::uint8_t pad0xf8[0x10];     // +0xf8..0x107
    void* sentinel4;                // +0x108
    std::uint8_t pad0x110[0x8];     // +0x110..0x117
    const std::uint64_t* entries4;  // +0x118
    std::uint8_t pad0x120[0x10];    // +0x120..0x12f
    std::uint64_t mask4;            // +0x130
    std::uint8_t pad0x138[0x10];    // +0x138..0x147
    void* sentinel5;                // +0x148
    std::uint8_t pad0x150[0x8];     // +0x150..0x157
    const std::uint64_t* entries5;  // +0x158
    std::uint8_t pad0x160[0x10];    // +0x160..0x16f
    std::uint64_t mask5;            // +0x170
    std::uint8_t pad0x178[0x38];    // +0x178..0x1af
    std::uint64_t mask6;            // +0x1b0
    std::uint8_t pad0x1b8[0x10];    // +0x1b8..0x1c7
    void* sentinel6;                // +0x1c8
    std::uint8_t pad0x1d0[0x8];     // +0x1d0..0x1d7
    const std::uint64_t* entries6;  // +0x1d8
    std::uint8_t pad0x1e0[0x10];    // +0x1e0..0x1ef
    std::uint64_t mask7;            // +0x1f0
};
#pragma pack(pop)

#pragma pack(push, 1)
struct HashEntry {
    std::uint8_t pad0x00[0x8];      // +0x00..0x07
    void* next;                     // +0x08
    std::uint8_t keyLow;            // +0x10
    std::uint8_t pad0x11[0x3];      // +0x11..0x13
    float value;                    // +0x14
};
#pragma pack(pop)

static_assert(offsetof(FrameGraphBuilder, frameData0) == 0x0, "sub_0x6751170 rcx+0x0 field");
static_assert(offsetof(FrameGraphBuilder, frameData1) == 0x10, "sub_0x6751170 rcx+0x10 field");
static_assert(offsetof(FrameGraphBuilder, passData1) == 0x20, "sub_0x6751170 rcx+0x20 field");
static_assert(offsetof(FrameGraphBuilder, passData2) == 0x30, "sub_0x6751170 rcx+0x30 field");
static_assert(offsetof(FrameGraphBuilder, passData4) == 0x40, "sub_0x6751170 rcx+0x40 field");
static_assert(offsetof(FrameGraphBuilder, passData5) == 0x50, "sub_0x6751170 rcx+0x50 field");
static_assert(offsetof(FrameGraphBuilder, passData6) == 0x60, "sub_0x6751170 rcx+0x60 field");
static_assert(offsetof(FrameGraphBuilder, passData7) == 0x70, "sub_0x6751170 rcx+0x70 field");
static_assert(offsetof(FrameGraphBuilder, passData8) == 0x80, "sub_0x6751170 rcx+0x80 field");
static_assert(offsetof(FrameGraphBuilder, resourcePtr) == 0x90, "sub_0x6751170 rcx+0x90 field");
static_assert(sizeof(FrameGraphBuilder) >= 0x98, "sub_0x6751170 rcx sizeof lower bound");

static_assert(offsetof(FrameGraphSource, frameData0) == 0x0, "sub_0x6751170 rdx+0x0 field");
static_assert(offsetof(FrameGraphSource, frameData1) == 0x10, "sub_0x6751170 rdx+0x10 field");
static_assert(offsetof(FrameGraphSource, passData1) == 0x20, "sub_0x6751170 rdx+0x20 field");
static_assert(offsetof(FrameGraphSource, passData2) == 0x30, "sub_0x6751170 rdx+0x30 field");
static_assert(offsetof(FrameGraphSource, passData3) == 0x40, "sub_0x6751170 rdx+0x40 field");
static_assert(offsetof(FrameGraphSource, passData4) == 0x50, "sub_0x6751170 rdx+0x50 field");
static_assert(offsetof(FrameGraphSource, passData5) == 0x60, "sub_0x6751170 rdx+0x60 field");
static_assert(offsetof(FrameGraphSource, passData6) == 0x70, "sub_0x6751170 rdx+0x70 field");
static_assert(offsetof(FrameGraphSource, passData7) == 0x80, "sub_0x6751170 rdx+0x80 field");
static_assert(offsetof(FrameGraphSource, resourcePtr) == 0x90, "sub_0x6751170 rdx+0x90 field");
static_assert(sizeof(FrameGraphSource) >= 0x98, "sub_0x6751170 rdx sizeof lower bound");

static_assert(offsetof(FrameGraphConfig, hashTablePtr) == 0x0, "sub_0x6751170 r8+0x0 field");
static_assert(offsetof(FrameGraphConfig, indexBytes) == 0x18, "sub_0x6751170 r8+0x18 field");
static_assert(offsetof(FrameGraphConfig, weights) == 0x20, "sub_0x6751170 r8+0x20 field");
static_assert(offsetof(FrameGraphConfig, useComplexPath) == 0x40, "sub_0x6751170 r8+0x40 field");
static_assert(sizeof(FrameGraphConfig) >= 0x41, "sub_0x6751170 r8 sizeof lower bound");

static_assert(offsetof(FrameGraphHashTables, sentinel0) == 0x8, "sub_0x6751170 r9+0x8 field");
static_assert(offsetof(FrameGraphHashTables, entries0) == 0x18, "sub_0x6751170 r9+0x18 field");
static_assert(offsetof(FrameGraphHashTables, mask0) == 0x30, "sub_0x6751170 r9+0x30 field");
static_assert(offsetof(FrameGraphHashTables, sentinel1) == 0x48, "sub_0x6751170 r9+0x48 field");
static_assert(offsetof(FrameGraphHashTables, entries1) == 0x58, "sub_0x6751170 r9+0x58 field");
static_assert(offsetof(FrameGraphHashTables, mask1) == 0x70, "sub_0x6751170 r9+0x70 field");
static_assert(offsetof(FrameGraphHashTables, sentinel2) == 0x88, "sub_0x6751170 r9+0x88 field");
static_assert(offsetof(FrameGraphHashTables, entries2) == 0x98, "sub_0x6751170 r9+0x98 field");
static_assert(offsetof(FrameGraphHashTables, mask2) == 0xb0, "sub_0x6751170 r9+0xb0 field");
static_assert(offsetof(FrameGraphHashTables, sentinel3) == 0xc8, "sub_0x6751170 r9+0xc8 field");
static_assert(offsetof(FrameGraphHashTables, entries3) == 0xd8, "sub_0x6751170 r9+0xd8 field");
static_assert(offsetof(FrameGraphHashTables, mask3) == 0xf0, "sub_0x6751170 r9+0xf0 field");
static_assert(offsetof(FrameGraphHashTables, sentinel4) == 0x108, "sub_0x6751170 r9+0x108 field");
static_assert(offsetof(FrameGraphHashTables, entries4) == 0x118, "sub_0x6751170 r9+0x118 field");
static_assert(offsetof(FrameGraphHashTables, mask4) == 0x130, "sub_0x6751170 r9+0x130 field");
static_assert(offsetof(FrameGraphHashTables, sentinel5) == 0x148, "sub_0x6751170 r9+0x148 field");
static_assert(offsetof(FrameGraphHashTables, entries5) == 0x158, "sub_0x6751170 r9+0x158 field");
static_assert(offsetof(FrameGraphHashTables, mask5) == 0x170, "sub_0x6751170 r9+0x170 field");
static_assert(offsetof(FrameGraphHashTables, mask6) == 0x1b0, "sub_0x6751170 r9+0x1b0 field");
static_assert(offsetof(FrameGraphHashTables, sentinel6) == 0x1c8, "sub_0x6751170 r9+0x1c8 field");
static_assert(offsetof(FrameGraphHashTables, entries6) == 0x1d8, "sub_0x6751170 r9+0x1d8 field");
static_assert(offsetof(FrameGraphHashTables, mask7) == 0x1f0, "sub_0x6751170 r9+0x1f0 field");
static_assert(sizeof(FrameGraphHashTables) >= 0x1f8, "sub_0x6751170 r9 sizeof lower bound");

static_assert(offsetof(HashEntry, next) == 0x8, "sub_0x6751170 r14/rbx+0x8 field");
static_assert(offsetof(HashEntry, keyLow) == 0x10, "sub_0x6751170 r14/rbx+0x10 field");
static_assert(offsetof(HashEntry, value) == 0x14, "sub_0x6751170 r14/rbx+0x14 field");
static_assert(sizeof(HashEntry) >= 0x18, "sub_0x6751170 r14/rbx sizeof lower bound");

// Signature (x64 Microsoft ABI)
void sub_6751170(FrameGraphBuilder* builder, const FrameGraphSource* source, const FrameGraphConfig* config, const FrameGraphHashTables* tables);

} // namespace native::helpers