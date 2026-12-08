#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for bgfx::setName(ShaderHandle, name, len), lifted from [0xbc729e0, 0xbc72c1f).
// Offsets/widths come straight from the instruction operands; field names are chosen by the lift.
// One packed struct per dereferenced base register. sizeof is a lower bound (the real object may
// have compiler-inserted alignment padding); offsetof() pins every observed field exactly.

// base rcx/rdi: self (shader handle). f1cfd0c8 = renderer interface pointer at [self + 0x1cfd0c8]
#pragma pack(push, 1)
struct sub_bc729e0_self {
    void* f0;                                    // +0x00: void*   vtable pointer
    std::uint8_t pad0x08[0x1cfd0c0];             // +0x08..+0x1cfd0c7
    void* f1cfd0c8;                              // +0x1cfd0c8: void* R  (0xbc72b1d:R)
};
#pragma pack(pop)

// base r8/rsi: name object { char* data, uint32_t length }
#pragma pack(push, 1)
struct sub_bc729e0_name {
    void* f0;                                    // +0x00: void* R  (0xbc72bc6:R) string data pointer
    std::uint32_t f8;                            // +0x08: std::uint32_t R  (0xbc72a7e:R, 0xbc72b86:R)
};
#pragma pack(pop)

// base r13: self + (handle & 0xFFFF) * 32 name-table entry
#pragma pack(push, 1)
struct sub_bc729e0_entry {
    std::uint8_t pad0x00[0x1e2cab8];             // +0x00..+0x1e2cab7
    void* f1e2cab8;                              // +0x1e2cab8: void* R/W (0xbc72a35:R, 0xbc72a6c:W, 0xbc72ab4:R, 0xbc72b10:W)
    std::uint32_t f1e2cac0;                      // +0x1e2cac0: std::uint32_t R/W (0xbc72a73:W, 0xbc72aa5:R, 0xbc72af4:W)
};
#pragma pack(pop)

// base r14: renderer interface object at [self + 0x1cfd0c8]
#pragma pack(push, 1)
struct sub_bc729e0_render {
    std::uint8_t pad0x00[0xdc5818];              // +0x00..+0xdc5817
    std::uint32_t fdc5818;                       // +0xdc5818: std::uint32_t R/W command-buffer counter
    std::uint8_t pad0xdc581c[4];                 // +0xdc581c..+0xdc581f
    std::uint8_t fdc5820;                        // +0xdc5820: std::uint8_t  command-buffer base (address taken)
};
#pragma pack(pop)

static_assert(offsetof(sub_bc729e0_self, f0) == 0x0, "sub_bc729e0 self+0x0 field");
static_assert(offsetof(sub_bc729e0_self, f1cfd0c8) == 0x1cfd0c8, "sub_bc729e0 self+0x1cfd0c8 field");
static_assert(sizeof(sub_bc729e0_self) >= 0x1cfd0d0, "sub_bc729e0 self sizeof lower bound");

static_assert(offsetof(sub_bc729e0_name, f0) == 0x0, "sub_bc729e0 name+0x0 field");
static_assert(offsetof(sub_bc729e0_name, f8) == 0x8, "sub_bc729e0 name+0x8 field");
static_assert(sizeof(sub_bc729e0_name) >= 0xc, "sub_bc729e0 name sizeof lower bound");

static_assert(offsetof(sub_bc729e0_entry, f1e2cab8) == 0x1e2cab8, "sub_bc729e0 entry+0x1e2cab8 field");
static_assert(offsetof(sub_bc729e0_entry, f1e2cac0) == 0x1e2cac0, "sub_bc729e0 entry+0x1e2cac0 field");
static_assert(sizeof(sub_bc729e0_entry) >= 0x1e2cac4, "sub_bc729e0 entry sizeof lower bound");

static_assert(offsetof(sub_bc729e0_render, fdc5818) == 0xdc5818, "sub_bc729e0 render+0xdc5818 field");
static_assert(offsetof(sub_bc729e0_render, fdc5820) == 0xdc5820, "sub_bc729e0 render+0xdc5820 field");
static_assert(sizeof(sub_bc729e0_render) >= 0xdc5821, "sub_bc729e0 render sizeof lower bound");

// Signature (x64 Microsoft ABI): self = shader handle, handle = shader index, name = string object.
// Returns the name length field plus one ([rsi+8] + 1).
std::uint32_t sub_bc729e0(void* self, std::uint32_t handle, void* name);

} // namespace native::helpers
