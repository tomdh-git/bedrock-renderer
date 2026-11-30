#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c2a7b60, reverse-engineered from the disassembly
// of [0xc2a7b60, 0xc2a7cb1), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced. Offsets/widths come straight
// from the instruction operands [proven]; field NAMES are chosen to match the
// observed access pattern (slot allocator / ring-buffer iterator).
#pragma pack(push, 1)

// rcx = self. Offsets observed: 0x00, 0x20, 0x28, 0x30, 0x38, 0x50, 0x60.
struct sub_c2a7b60_rcx {
    void* f0;                          // +0x00 R  (0xc2a7c41:R via [rcx])
    std::uint8_t pad0x08[0x18];        // +0x08..0x1f
    std::uint64_t f20;                 // +0x20 R  (0xc2a7b74:R, 0xc2a7bab:R)
    void* f28;                         // +0x28 R/W (0xc2a7bc3:RW, 0xc2a7c7a:R, 0xc2a7c92:RW)
    std::uint64_t f30;                 // +0x30 R/W (0xc2a7b7c:R, 0xc2a7ba5:RW)
    void* f38;                         // +0x38 R/W (0xc2a7b78:R, 0xc2a7c55:RW)
    std::uint8_t pad0x40[0x10];        // +0x40..0x4f
    void* f50;                         // +0x50 R  (0xc2a7c64:R)
    std::uint8_t pad0x58[0x8];         // +0x58..0x5f
    void* f60;                         // +0x60 R  (0xc2a7bd0:R) -> r10-struct
};
#pragma pack(pop)

// rdx = out buffer (16-byte write at +0x0).
#pragma pack(push, 1)
struct sub_c2a7b60_rdx {
    std::uint64_t f0[2];               // +0x00 W  (0xc2a7c14:W)
};
#pragma pack(pop)

// r10 = *(rcx+0x60). Offsets observed: 0x00, 0x08, 0x18.
#pragma pack(push, 1)
struct sub_c2a7b60_r10 {
    std::uint64_t f0;                  // +0x00 R  (0xc2a7bf8:R)
    std::uint64_t f8;                  // +0x08 R/W (0xc2a7bd4:R, 0xc2a7c05:R, 0xc2a7c28:W)
    std::uint8_t pad0x10[0x8];         // +0x10..0x17
    std::uint64_t f18;                 // +0x18 R  (0xc2a7bd8:R) -> array of element ptrs
};
#pragma pack(pop)

// rax = *(*(r10+0x18)+0x0+idx)->f8 i.e. element struct. Offsets observed: 0x10, 0x1f, 0x208, 0x230, 0x238, 0x240.
#pragma pack(push, 1)
struct sub_c2a7b60_rax {
    std::uint64_t f0;                  // +0x00 R  (0xc2a7be0:R via [rdi])
    std::uint64_t f8;                  // +0x08 R/W (0xc2a7c05:R, 0xc2a7c28:W)
    std::uint64_t f10;                 // +0x10 R  (0xc2a7c44:R)
    std::uint8_t pad0x18[0x7];         // +0x18..0x1e
    std::uint8_t f1f;                  // +0x1f R  (0xc2a7be6:R cited)
    std::uint8_t pad0x20[0x1e8];       // +0x20..0x207
    std::uint64_t f208;                // +0x208 R/W 64-bit (0xc2a7c17:RW lock xadd r9)
    std::uint8_t pad0x210[0x20];       // +0x210..0x22f
    std::uint32_t f230;                // +0x230 R/W 32-bit (0xc2a7c6d:RW, 0xc2a7c87:W, 0xc2a7c9f:RW)
    std::uint8_t pad0x234[0x4];        // +0x234..0x237
    std::uintptr_t f238;               // +0x238 W 8 bytes (0xc2a7c80:W)
    std::uint8_t f240;                 // +0x240 R  (0xc2a7c30:R)
};
#pragma pack(pop)

// rdi = *rdi (element->f0) -> another struct with f0 read at 0xc2a7be0.
#pragma pack(push, 1)
struct sub_c2a7b60_rdi {
    std::uint64_t f0;                  // +0x00 R  (0xc2a7be0:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_c2a7b60_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_c2a7b60_rcx, f20) == 0x20, "rcx+0x20");
static_assert(offsetof(sub_c2a7b60_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_c2a7b60_rcx, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_c2a7b60_rcx, f38) == 0x38, "rcx+0x38");
static_assert(offsetof(sub_c2a7b60_rcx, f50) == 0x50, "rcx+0x50");
static_assert(offsetof(sub_c2a7b60_rcx, f60) == 0x60, "rcx+0x60");
static_assert(sizeof(sub_c2a7b60_rcx) >= 0x68, "rcx sizeof lower bound");

static_assert(offsetof(sub_c2a7b60_rdx, f0) == 0x0, "rdx+0x0");
static_assert(sizeof(sub_c2a7b60_rdx) >= 0x10, "rdx sizeof lower bound");

static_assert(offsetof(sub_c2a7b60_r10, f0) == 0x0, "r10+0x0");
static_assert(offsetof(sub_c2a7b60_r10, f8) == 0x8, "r10+0x8");
static_assert(offsetof(sub_c2a7b60_r10, f18) == 0x18, "r10+0x18");
static_assert(sizeof(sub_c2a7b60_r10) >= 0x20, "r10 sizeof lower bound");

static_assert(offsetof(sub_c2a7b60_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_c2a7b60_rax, f8) == 0x8, "rax+0x8");
static_assert(offsetof(sub_c2a7b60_rax, f10) == 0x10, "rax+0x10");
static_assert(offsetof(sub_c2a7b60_rax, f1f) == 0x1f, "rax+0x1f");
static_assert(offsetof(sub_c2a7b60_rax, f208) == 0x208, "rax+0x208");
static_assert(offsetof(sub_c2a7b60_rax, f230) == 0x230, "rax+0x230");
static_assert(offsetof(sub_c2a7b60_rax, f238) == 0x238, "rax+0x238");
static_assert(offsetof(sub_c2a7b60_rax, f240) == 0x240, "rax+0x240");
static_assert(sizeof(sub_c2a7b60_rax) >= 0x241, "rax sizeof lower bound");

static_assert(offsetof(sub_c2a7b60_rdi, f0) == 0x0, "rdi+0x0");
static_assert(sizeof(sub_c2a7b60_rdi) >= 0x8, "rdi sizeof lower bound");

// x64 Microsoft ABI. rcx = self, rdx = out buffer (16 bytes). Returns 0 or 1 in al.
uintptr_t sub_c2a7b60(void* self, void* out);

} // namespace native::helpers
