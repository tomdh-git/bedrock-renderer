#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_20b330, reverse-engineered from the disassembly
// of [0x20b330, 0x20b4f4), Minecraft Windows 1.26.62.01.
// Offsets/widths/signedness come from instruction operands; field names reflect usage.
// One struct per base register that is dereferenced in this function.

// Struct for base register rcx (the 'this' pointer) [proven base]
// Note: +0x0 is the vtable pointer (observed via global access pattern at 0x20b379)
#pragma pack(push, 1)
struct sub_20b330_rcx {
    void* vtable;             // +0x00: vtable pointer                      [R: 0x20b379:R via global]
    std::uint8_t pad0x08[0x50]; // +0x08..+0x57: padding
    std::uint64_t size;       // +0x58: element count (doubles each call)   [R/W: 0x20b358:R, 0x20b4b4:R, 0x20b4cc:W]
    void* head;               // +0x60: pointer to current block            [R/W: 0x20b340:R, 0x20b4c8:W]
};
#pragma pack(pop)

// Struct for base register r14 (old block pointer) [proven base]
#pragma pack(push, 1)
struct sub_20b330_r14 {
    std::uint64_t count;      // +0x00: element count in this block         [R: 0x20b349:R, 0x20b3d3:R]
    std::uint64_t index;      // +0x08: ring index                          [R: 0x20b3c3:R]
    std::uint8_t pad0x10[0x8]; // +0x10..+0x17: padding (no observed access)
    void* items;              // +0x18: pointer to element array            [R: 0x20b3d6:R]
};
#pragma pack(pop)

// Struct for base register rax (new block pointer, from allocation) [proven base]
#pragma pack(push, 1)
struct sub_20b330_rax {
    std::uint64_t oldSize;    // +0x00: previous size (self->size before double) [W: 0x20b4b8:W]
    std::uint64_t mask;       // +0x08: (oldSize-1) & (oldHeadCount-1)    [W: 0x20b3b6:W=0, 0x20b4c4:W]
    std::uint64_t dataStart;  // +0x10: aligned data start pointer          [W: 0x20b4a7:W]
    std::uint64_t dataEnd;    // +0x18: data end pointer                    [W: 0x20b4ab:W]
    void* prevHead;           // +0x20: old block pointer (r14)             [W: 0x20b4a3:W]
};
#pragma pack(pop)

// Struct for base register rdi (destination during copy) [proven base]
// Only offset 0 is written in the copy loop
#pragma pack(push, 1)
struct sub_20b330_rdi {
    std::uint64_t item;       // +0x00: element pointer written in copy     [W: 0x20b3e4:W]
};
#pragma pack(pop)

// Struct for base register rsp (stack frame) [proven base]
#pragma pack(push, 1)
struct sub_20b330_rsp {
    std::uint8_t pad0x00[0x20];
    void* savedSelf;          // +0x20: saved 'this' pointer                [W: 0x20b353:W, R: 0x20b4af:R]
};
#pragma pack(pop)

// sizeof lower bounds (must match skeleton static_asserts)
static_assert(offsetof(sub_20b330_rcx, vtable) == 0x0, "sub_20b330 rcx+0x0");
static_assert(offsetof(sub_20b330_rcx, size) == 0x58, "sub_20b330 rcx+0x58");
static_assert(offsetof(sub_20b330_rcx, head) == 0x60, "sub_20b330 rcx+0x60");
static_assert(sizeof(sub_20b330_rcx) >= 0x68, "sub_20b330 rcx sizeof");

static_assert(offsetof(sub_20b330_r14, count) == 0x00, "sub_20b330 r14+0x0");
static_assert(offsetof(sub_20b330_r14, index) == 0x08, "sub_20b330 r14+0x8");
static_assert(offsetof(sub_20b330_r14, items) == 0x18, "sub_20b330 r14+0x18");
static_assert(sizeof(sub_20b330_r14) >= 0x20, "sub_20b330 r14 sizeof");

static_assert(offsetof(sub_20b330_rax, oldSize) == 0x00, "sub_20b330 rax+0x0");
static_assert(offsetof(sub_20b330_rax, mask) == 0x08, "sub_20b330 rax+0x8");
static_assert(offsetof(sub_20b330_rax, dataStart) == 0x10, "sub_20b330 rax+0x10");
static_assert(offsetof(sub_20b330_rax, dataEnd) == 0x18, "sub_20b330 rax+0x18");
static_assert(offsetof(sub_20b330_rax, prevHead) == 0x20, "sub_20b330 rax+0x20");
static_assert(sizeof(sub_20b330_rax) >= 0x28, "sub_20b330 rax sizeof");

static_assert(offsetof(sub_20b330_rdi, item) == 0x00, "sub_20b330 rdi+0x0");
static_assert(sizeof(sub_20b330_rdi) >= 0x08, "sub_20b330 rdi sizeof");

static_assert(offsetof(sub_20b330_rsp, savedSelf) == 0x20, "sub_20b330 rsp+0x20");
static_assert(sizeof(sub_20b330_rsp) >= 0x28, "sub_20b330 rsp sizeof");

// Function signature: x64 Microsoft ABI, rcx = this, returns new block pointer in rax
void* sub_20b330(sub_20b330_rcx* self);

} // namespace native::helpers