#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Layout constants and static assertions for lifted sub 0xbc63150
// (size 0x35d, bgfx::Context::renderFrame, Minecraft Bedrock 1.26.62.01).
// Every address and offset below is verbatim from the disassembly [V].

static_assert(sizeof(std::uintptr_t) == 8, "sub_bc63150: uintptr_t is 8 bytes on x64");
static_assert(sizeof(std::uint32_t) == 4, "sub_bc63150: uint32_t is 4 bytes");

// Context field offsets [V].
constexpr std::uintptr_t kOffCtxSemaphore = 0x00000080ULL;      // [V] ctx+0x80 semaphore
constexpr std::uintptr_t kOffCtxResetResourcePtr = 0x01CFD0C0ULL; // [V] ctx+0x1CFD0C0 pointer
constexpr std::uintptr_t kOffCtxResetQueuePtr = 0x01CFD0C8ULL;  // [V] ctx+0x1CFD0C8 pointer
constexpr std::uintptr_t kOffCtxResetFlags = 0x01EBF19CULL;     // [V] ctx+0x1EBF19C dword reset flags
constexpr std::uintptr_t kOffCtxUnk1EBF1F0 = 0x01EBF1F0ULL;    // [V] ctx+0x1EBF1F0 (byte)
constexpr std::uintptr_t kOffCtxUnk1EBF260 = 0x01EBF260ULL;    // [V] ctx+0x1EBF260 (byte)
constexpr std::uintptr_t kOffCtxRenderer = 0x01EBF2D0ULL;       // [V] ctx+0x1EBF2D0 renderer object ptr
constexpr std::uintptr_t kOffCtxUnk1EBF2EC = 0x01EBF2ECULL;    // [V] ctx+0x1EBF2EC (byte)
constexpr std::uintptr_t kOffCtxUnk1EBF2ED = 0x01EBF2EDULL;    // [V] ctx+0x1EBF2ED (byte)
constexpr std::uintptr_t kOffCtxUnk1EBF2EE = 0x01EBF2EEULL;    // [V] ctx+0x1EBF2EE (byte)
constexpr std::uintptr_t kOffCtxUnk1EBF2EF = 0x01EBF2EFULL;    // [V] ctx+0x1EBF2EF (byte)
constexpr std::uintptr_t kOffCtxUnk1EBF2F0 = 0x01EBF2F0ULL;    // [V] ctx+0x1EBF2F0 (byte)
constexpr std::uintptr_t kOffCtxUnk1EBF2F1 = 0x01EBF2F1ULL;    // [V] ctx+0x1EBF2F1 (byte)

// Renderer object vtable slot offsets [V].
constexpr std::uintptr_t kVtSlot1 = 0x00000008ULL;
constexpr std::uintptr_t kVtSlot5 = 0x00000028ULL;
constexpr std::uintptr_t kVtSlot6 = 0x00000030ULL;
constexpr std::uintptr_t kVtSlot7 = 0x00000038ULL;
constexpr std::uintptr_t kVtSlot8 = 0x00000040ULL;
constexpr std::uintptr_t kVtSlot9 = 0x00000048ULL;
constexpr std::uintptr_t kVtSlot50 = 0x00000190ULL;
constexpr std::uintptr_t kVtSlot53 = 0x000001A8ULL;

// Reset-resource object offsets [V].
constexpr std::uintptr_t kOffResResetFlags = 0x00DC5810ULL;     // [V] *(ctx+0x1CFD0C0)+0xDC5810 dword
constexpr std::uintptr_t kOffResTimer = 0x00E746C8ULL;         // [V] *(ctx+0x1CFD0C0)+0xE746C8 qword
constexpr std::uintptr_t kOffResUnkE74989 = 0x00E74989ULL;     // [V] *(ctx+0x1CFD0C0)+0xE74989 byte
constexpr std::uintptr_t kOffResDst = 0x00E60E40ULL;           // [V] *(ctx+0x1CFD0C8)+0xE60E40 qword

// Global addresses [V].
constexpr std::uintptr_t kGCookieSecret = 0x1230A0C0ULL;       // [V] GS cookie secret
constexpr std::uintptr_t kGCallbackArray = 0x127CA010ULL;       // [V] global callback array base
constexpr std::uintptr_t kGRenderGuard = 0x12ADF818ULL;        // [V] dword set to 0
constexpr std::uintptr_t kSlotF99FFA0 = 0x0F99FFA0ULL;         // [V] data_f99ffa0 = sub_eea6040 trampoline

// BeginArgs struct passed to sub_bc68840 [V: stores at rsp+0x28..0x67].
// Packed (pack 1) because the disassembly stores field0C (u64) at offset +0x0C,
// which is not naturally aligned for u64.
#pragma pack(push, 1)
struct BeginArgs {
    std::uint64_t field00;     // +0x00 = 0
    std::uint16_t field08;     // +0x08 = 0
    std::uint16_t pad0A;       // +0x0A (padding to +0x0C)
    std::uint64_t field0C;     // +0x0C = 0x2D000000500
    std::uint32_t field14;     // +0x14 = 0
    std::uint16_t field18;     // +0x18 = 8
    std::uint16_t pad1A;       // +0x1A (padding to +0x1C)
    std::uint64_t field1C;     // +0x1C = 0x20000000600000
    std::uint8_t  field24;     // +0x24 = 1
    std::uint8_t  pad25[0x03]; // +0x25..0x27
    std::uint64_t field28[2];  // +0x28..0x37 = 0 (16 bytes)
    std::uint64_t field38;     // +0x38 = 0
};
#pragma pack(pop)
static_assert(sizeof(BeginArgs) == 0x40, "sub_bc63150: BeginArgs size 0x40");
static_assert(offsetof(BeginArgs, field08) == 0x08, "sub_bc63150: BeginArgs field08 at +0x08");
static_assert(offsetof(BeginArgs, field0C) == 0x0C, "sub_bc63150: BeginArgs field0C at +0x0C");
static_assert(offsetof(BeginArgs, field18) == 0x18, "sub_bc63150: BeginArgs field18 at +0x18");
static_assert(offsetof(BeginArgs, field1C) == 0x1C, "sub_bc63150: BeginArgs field1C at +0x1C");
static_assert(offsetof(BeginArgs, field24) == 0x24, "sub_bc63150: BeginArgs field24 at +0x24");
static_assert(offsetof(BeginArgs, field38) == 0x38, "sub_bc63150: BeginArgs field38 at +0x38");

// Renderer vtable slot layout [V].
struct RendererVtableSlots {
    void* slot0;                      // +0x00
    std::uint8_t pad0x08[0x08];       // +0x08..0x0F
    void* slot1;                      // +0x10 (unused)
    std::uint8_t pad0x18[0x10];       // +0x18..0x27
    void* slot5;                      // +0x28
    void* slot6;                      // +0x30
    void* slot7;                      // +0x38
    void* slot8;                      // +0x40
    void* slot9;                      // +0x48
    std::uint8_t pad0x50[0x140];      // +0x50..0x18F
    void* slot50;                     // +0x190
    std::uint8_t pad0x198[0x10];      // +0x198..0x1A7
    void* slot53;                     // +0x1A8
};
static_assert(offsetof(RendererVtableSlots, slot1) == 0x10, "sub_bc63150: vtable slot1 at +0x10");
static_assert(offsetof(RendererVtableSlots, slot5) == 0x28, "sub_bc63150: vtable slot5 at +0x28");
static_assert(offsetof(RendererVtableSlots, slot6) == 0x30, "sub_bc63150: vtable slot6 at +0x30");
static_assert(offsetof(RendererVtableSlots, slot7) == 0x38, "sub_bc63150: vtable slot7 at +0x38");
static_assert(offsetof(RendererVtableSlots, slot8) == 0x40, "sub_bc63150: vtable slot8 at +0x40");
static_assert(offsetof(RendererVtableSlots, slot9) == 0x48, "sub_bc63150: vtable slot9 at +0x48");
static_assert(offsetof(RendererVtableSlots, slot50) == 0x190, "sub_bc63150: vtable slot50 at +0x190");
static_assert(offsetof(RendererVtableSlots, slot53) == 0x1A8, "sub_bc63150: vtable slot53 at +0x1A8");

// unsigned char sub_bc63150(void* ctx /*rcx*/, std::int32_t msecs /*edx*/) returns al
unsigned char sub_bc63150(void* ctx, std::int32_t msecs);
Footprint sub_bc63150_footprint(void* ctx, std::int32_t msecs);

} // namespace native
