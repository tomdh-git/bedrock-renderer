#pragma once

#include <cstdint>
#include <cstddef>

#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_ac130.h"
#include "client/features/render/native/bgfx/sub_bc3c6b0.h"
#include "client/features/render/native/helpers/sub_bc453a0.h"
#include "client/features/render/native/helpers/sub_bc45780.h"

namespace native::helpers {

// Typed layouts for sub_c2965e0, recovered from [0xc2965e0, 0xc296815).
// Offsets, widths and signedness come from the instruction operands; the
// names describe the role in this frame-builder destructor.

// Object reached through self+0x78 and self+0x98.
#pragma pack(push, 1)
struct RefCountedFull {
    void* vtable;              // +0x00 R 0xc296729, 0xc29673e, 0xc296760, 0xc296775, 0xc296794
    std::uint32_t strongRefs;  // +0x08 R 0xc2966a8; RW 0xc2966bc, 0xc296723, 0xc29675a
    std::uint32_t weakRefs;    // +0x0C RW 0xc296738, 0xc29676f, 0xc29678e
};
#pragma pack(pop)

// Vtable stored by the first temporary (address imageBase()+0xF479C80).
#pragma pack(push, 1)
struct StateVTable {
    void* slots[4];            // +0x00..+0x1f
    void* slot4;               // +0x20 R 0xc296677
};
#pragma pack(pop)

// Object reached through self+0x70.
#pragma pack(push, 1)
struct Resource1VTable {
    std::uint8_t pad0x00[0x154];  // +0x00..+0x153
    std::uint8_t flag;            // +0x154 R 0xc2966d1
    std::uint8_t pad0x155[0xeb];  // +0x155..+0x23f
    void* callback2;              // +0x240 R 0xc2966e5
};
#pragma pack(pop)

// Stack block at rbp-0x50. The state-destruction stage writes the
// vtable/state pair at +0x00/+0x08 and the holder at +0x38; the frame-builder
// stage reuses +0x00..+0x0f and +0x78 and passes the whole block to slot 0.
#pragma pack(push, 1)
struct DestructionFrame {
    std::uint64_t data0;         // +0x00 W 0xc29662b (pointer), W 0xc2966dd (16-byte move low)
    std::uint64_t data1;         // +0x08 W 0xc29662f (u16), W 0xc2966dd (16-byte move high)
    std::uint8_t pad0x10[0x28];  // +0x10..+0x37
    void* slotPtr;               // +0x38 W 0xc296637; R 0xc296665
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47
    std::uint64_t field48;       // +0x48 (BgfxFrameBuilderSlot0 view)
    std::uint64_t field50;       // +0x50 (BgfxFrameBuilderSlot0 view)
    std::uint8_t pad0x58[0x8];   // +0x58..+0x5f
    void* field60;               // +0x60 (BgfxFrameBuilderSlot0 view)
    std::uint8_t pad0x68[0x8];   // +0x68..+0x6f
    void* field70;               // +0x70 (BgfxFrameBuilderSlot0 view)
    std::uint8_t counter;        // +0x78 W 0xc2966e1; R 0xc296709
    std::uint8_t pad0x79[0xe];   // +0x79..+0x86
    std::uint8_t flag2;          // +0x87 address taken at 0xc296711
    std::uint64_t cookie;        // +0x88 W 0xc2965f2 (compiler frame cookie)
};
#pragma pack(pop)

// The destructor's 'this' object.
#pragma pack(push, 1)
struct BgfxFrameBuilder {
    std::uint16_t state;          // +0x00 R 0xc29661b; W 0xc296681
    std::uint8_t pad0x02[0x1e];   // +0x02..+0x1f
    char* buffer;                 // +0x20 R 0xc2967ab; byte W 0xc2967ec
    std::uint8_t pad0x28[0x8];    // +0x28..+0x2f
    std::uint64_t length;         // +0x30 W 0xc2967dc
    std::uint64_t capacity;       // +0x38 R 0xc2967a1; W 0xc2967e4
    std::uint8_t pad0x40[0x30];   // +0x40..+0x6f
    Resource1VTable* resource1;   // +0x70 R 0xc2966c4
    RefCountedFull* resource2;    // +0x78 R 0xc296694, 0xc2966c8, 0xc296785
    std::uint64_t dataPtr;        // +0x80 R 0xc296686; 16-byte read 0xc2966da
    std::uint64_t dataPtrHigh;    // +0x88 R 0xc2966da
    void* callback;               // +0x90 R 0xc29663b
    RefCountedFull* resource3;    // +0x98 R 0xc29674e
    std::int32_t refCount;        // +0xA0 R 0xc2965fd; W 0xc296611
};
#pragma pack(pop)

static_assert(offsetof(RefCountedFull, vtable) == 0x0, "sub_c2965e0 r2+0x0 vtable");
static_assert(offsetof(RefCountedFull, strongRefs) == 0x8, "sub_c2965e0 r2+0x8 strongRefs");
static_assert(offsetof(RefCountedFull, weakRefs) == 0xC, "sub_c2965e0 r2+0xC weakRefs");
static_assert(sizeof(RefCountedFull) >= 0x10, "sub_c2965e0 r2 size");

static_assert(offsetof(StateVTable, slot4) == 0x20, "sub_c2965e0 vtable+0x20 slot4");
static_assert(sizeof(StateVTable) >= 0x28, "sub_c2965e0 vtable size");

static_assert(offsetof(Resource1VTable, flag) == 0x154, "sub_c2965e0 r1+0x154 flag");
static_assert(offsetof(Resource1VTable, callback2) == 0x240, "sub_c2965e0 r1+0x240 callback2");
static_assert(sizeof(Resource1VTable) >= 0x248, "sub_c2965e0 r1 size");

static_assert(offsetof(DestructionFrame, data0) == 0x0, "sub_c2965e0 frame+0x0 data0");
static_assert(offsetof(DestructionFrame, data1) == 0x8, "sub_c2965e0 frame+0x8 data1");
static_assert(offsetof(DestructionFrame, slotPtr) == 0x38, "sub_c2965e0 frame+0x38 slotPtr");
static_assert(offsetof(DestructionFrame, field48) == 0x48, "sub_c2965e0 frame+0x48 field48");
static_assert(offsetof(DestructionFrame, field50) == 0x50, "sub_c2965e0 frame+0x50 field50");
static_assert(offsetof(DestructionFrame, field60) == 0x60, "sub_c2965e0 frame+0x60 field60");
static_assert(offsetof(DestructionFrame, field70) == 0x70, "sub_c2965e0 frame+0x70 field70");
static_assert(offsetof(DestructionFrame, counter) == 0x78, "sub_c2965e0 frame+0x78 counter");
static_assert(offsetof(DestructionFrame, flag2) == 0x87, "sub_c2965e0 frame+0x87 flag2");
static_assert(offsetof(DestructionFrame, cookie) == 0x88, "sub_c2965e0 frame+0x88 cookie");
static_assert(sizeof(DestructionFrame) >= 0x90, "sub_c2965e0 frame size");

static_assert(offsetof(BgfxFrameBuilder, state) == 0x0, "sub_c2965e0 self+0x0 state");
static_assert(offsetof(BgfxFrameBuilder, buffer) == 0x20, "sub_c2965e0 self+0x20 buffer");
static_assert(offsetof(BgfxFrameBuilder, length) == 0x30, "sub_c2965e0 self+0x30 length");
static_assert(offsetof(BgfxFrameBuilder, capacity) == 0x38, "sub_c2965e0 self+0x38 capacity");
static_assert(offsetof(BgfxFrameBuilder, resource1) == 0x70, "sub_c2965e0 self+0x70 resource1");
static_assert(offsetof(BgfxFrameBuilder, resource2) == 0x78, "sub_c2965e0 self+0x78 resource2");
static_assert(offsetof(BgfxFrameBuilder, dataPtr) == 0x80, "sub_c2965e0 self+0x80 dataPtr");
static_assert(offsetof(BgfxFrameBuilder, dataPtrHigh) == 0x88, "sub_c2965e0 self+0x88 dataPtrHigh");
static_assert(offsetof(BgfxFrameBuilder, callback) == 0x90, "sub_c2965e0 self+0x90 callback");
static_assert(offsetof(BgfxFrameBuilder, resource3) == 0x98, "sub_c2965e0 self+0x98 resource3");
static_assert(offsetof(BgfxFrameBuilder, refCount) == 0xA0, "sub_c2965e0 self+0xA0 refCount");
static_assert(sizeof(BgfxFrameBuilder) >= 0xA4, "sub_c2965e0 self size");

// context is the caller-provided second integer argument (RDX at entry).
// The exe forwards it through the state destructor call after replacing DL
// with the delete-flag bit at 0xc296674.
void sub_c2965e0(BgfxFrameBuilder* self, std::uint64_t context);

} // namespace native::helpers
