#pragma once

namespace native {
namespace framebuilder {

// FrameBuilder (a0 / rcx) layout observed in sub_6640ae0.
// Only fields directly accessed by this function are declared; the real object is larger.
#pragma pack(push, 1)
struct FrameBuilder {
    void*           vptr;          // +0x000: vtable pointer
    std::uint8_t    pad0x08[0x18];
    void*           f20;           // +0x020: ptr -> object with field at +0x3A8
    void*           f28;           // +0x028: ptr -> object with fields at +0x18, +0xE60, +0x20
    std::uint8_t    pad0x30[0xC0];
    uintptr_t       fF0;           // +0x0F0: u64
    std::uint8_t    pad0xF8[0x8];
    void*           f100;          // +0x100: pointer-sized field (address taken)
    std::uint8_t    pad0x108[0x158];
    uintptr_t       f260;          // +0x260: u64
    uint64_t        f268[2];       // +0x268: 16 bytes (xmm load/store, no alignment requirement)
    std::uint8_t    pad0x278[0xE0];
    void*           f358;          // +0x358: ptr -> object with byte at +0x6A1
    std::uint8_t    pad0x360[0xC];   // +0x360..0x36B padding
    std::uint32_t   f36C;          // +0x36C: u32
    std::uint8_t    f370;          // +0x370: u8
    std::uint8_t    pad0x371[0xF];
    uintptr_t       f380;          // +0x380: u64
};
#pragma pack(pop)

static_assert(offsetof(FrameBuilder, vptr) == 0x000, "FrameBuilder vptr offset");
static_assert(offsetof(FrameBuilder, f20)  == 0x020, "FrameBuilder f20 offset");
static_assert(offsetof(FrameBuilder, f28)  == 0x028, "FrameBuilder f28 offset");
static_assert(offsetof(FrameBuilder, fF0)  == 0x0F0, "FrameBuilder fF0 offset");
static_assert(offsetof(FrameBuilder, f100) == 0x100, "FrameBuilder f100 offset");
static_assert(offsetof(FrameBuilder, f260) == 0x260, "FrameBuilder f260 offset");
static_assert(offsetof(FrameBuilder, f268) == 0x268, "FrameBuilder f268 offset");
static_assert(offsetof(FrameBuilder, f358) == 0x358, "FrameBuilder f358 offset");
static_assert(offsetof(FrameBuilder, f36C) == 0x36C, "FrameBuilder f36C offset");
static_assert(offsetof(FrameBuilder, f370) == 0x370, "FrameBuilder f370 offset");
static_assert(offsetof(FrameBuilder, f380) == 0x380, "FrameBuilder f380 offset");
static_assert(sizeof(FrameBuilder) >= 0x388, "FrameBuilder sizeof lower bound");

// Light argument (a1 / rdx) — 16-byte struct loaded via movups
#pragma pack(push, 1)
struct LightArg {
    uint64_t data[2]; // +0x0: 16 bytes
};
#pragma pack(pop)
static_assert(offsetof(LightArg, data) == 0x0, "LightArg data offset");
static_assert(sizeof(LightArg) >= 0x10, "LightArg sizeof lower bound");

// FrameBuilder insert light wrapper (Light group, slot) — 0x6640ae0, size 0x214
// x64 Microsoft ABI: rcx = FrameBuilder* (a0), rdx = LightArg* (a1).
// Returns void.
extern "C" void sub_6640ae0(FrameBuilder* a0, LightArg* a1);

} // namespace framebuilder

// Forward declarations for lift-set callees (already lifted elsewhere)
namespace helpers {
bool sub_39a7d40(void* a0, void* a1); // signature from sub_39a7d40.h: bool sub_39a7d40(void*, void*, void*)
void sub_77a2500(void* a0, void* a1, void* a2); // signature from sub_77a2500.h
uintptr_t sub_2fe330(void* a0, const void* a1, std::uint32_t a2, void* a3, std::uint32_t a4, void* a5); // signature from sub_2fe330.h
}

// sub_6640d80 is in native::framebuilder
namespace framebuilder {
void sub_6640d80(void* a0, void* a1);
}

// Forward declarations for boundary-as-lift callees (classified '?' in native_boundary_candidates.tsv, treated as lift per X0b5)
void sub_e938cb0(void* p); // rcx = &[0x129FAB10]
void sub_e938d70(void* p); // rcx = &[0x129FAB10]
void sub_e935740(void* p); // rcx = [0x675AE60]

} // namespace native
