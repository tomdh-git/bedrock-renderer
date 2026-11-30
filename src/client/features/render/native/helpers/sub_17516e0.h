#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_17516e0, reverse-engineered from the disassembly
// of [0x17516e0, 0x1751826), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (destination object) [proven base, names from usage]
// Vector-like object: begin, end, capacity at 0,8,10; field at 18 (8 bytes); f20 at 20; nested at 28; ref at 48
#pragma pack(push, 1)
struct sub_17516e0_rcx {
    void* begin;        // +0x00: void* R/W  (cited: 0x1751709:R, 0x1751723:R, 0x1751796:W, 0x1751749:R, 0x175176a:R)
    void* end;          // +0x08: void* R/W  (cited: 0x1751749:R, 0x175176a:R, 0x1751796:W)
    void* capacity;     // +0x10: void* R    (cited: 0x175170c:R)
    void* f18;          // +0x18: void* W    (cited: 0x1751743:W, 0x175179e:W) -- 8-byte write
    std::uint32_t f20;  // +0x20: uint32_t W (cited: 0x175173c:W, 0x17517a5:W)
    std::uint8_t pad0x24[0x4];
    void* nested_begin; // +0x28: void* R/W  (cited: 0x17517a8:R, 0x175179e:W, 0x17517bb:R)
    std::uint8_t pad0x30[0x10];
    void* f40;          // +0x40: void* W    (cited: 0x17517d9:W) -- 8-byte write
    void* ref_obj;      // +0x48: void* R/W  (cited: 0x17517dd:R, 0x17517e1:W) -- 8-byte
};
#pragma pack(pop)

// Struct for base register rdx (source object) [proven base, names from usage]
#pragma pack(push, 1)
struct sub_17516e0_rdx {
    void* begin;        // +0x00: void* R    (cited: 0x17516f8:R, 0x17517f0:R, 0x1751805:R)
    void* end;          // +0x08: void* R    (cited: 0x17516fb:R) -- refcount at +8, +C
    std::uint8_t pad0x10[0x8];
    void* f18;          // +0x18: void* R    (cited: 0x175173f:R, 0x175179a:R) -- 8-byte read
    std::uint32_t f20;  // +0x20: uint32_t R (cited: 0x1751739:R, 0x17517a2:R)
    std::uint8_t pad0x24[0x4];
    void* f28;          // +0x28: void* R    (cited: 0x17517ac:R)
    void* f30;          // +0x30: void* R    (cited: 0x17517b0:R)
    std::uint8_t pad0x38[0x8];
    void* f40;          // +0x40: void* R    (cited: 0x17517d5:R) -- 8-byte read
    void* ref_obj;      // +0x48: void* R    (cited: 0x17517c0:R, 0x17517cd:R) -- 8-byte
};
#pragma pack(pop)

// Struct for base register r12 (refcounted object at +0x48) [proven base]
#pragma pack(push, 1)
struct sub_17516e0_r12 {
    void* vtable;       // +0x00: void* R    (cited: 0x17517f3:R, 0x1751808:R)
    std::uint32_t refcount1; // +0x08: uint32_t RW (lock inc/dec cited: 0x17517c9:RW, 0x17517ea:RW)
    std::uint32_t refcount2; // +0x0C: uint32_t RW (lock dec cited: 0x17517ff:RW, 0x1751808:R via vtable+8)
};
#pragma pack(pop)

static_assert(offsetof(sub_17516e0_rcx, begin) == 0x0, "sub_0x17516e0 rcx+0x0 field");
static_assert(offsetof(sub_17516e0_rcx, end) == 0x8, "sub_0x17516e0 rcx+0x8 field");
static_assert(offsetof(sub_17516e0_rcx, capacity) == 0x10, "sub_0x17516e0 rcx+0x10 field");
static_assert(offsetof(sub_17516e0_rcx, f18) == 0x18, "sub_0x17516e0 rcx+0x18 field");
static_assert(offsetof(sub_17516e0_rcx, f20) == 0x20, "sub_0x17516e0 rcx+0x20 field");
static_assert(offsetof(sub_17516e0_rcx, nested_begin) == 0x28, "sub_0x17516e0 rcx+0x28 field");
static_assert(offsetof(sub_17516e0_rcx, f40) == 0x40, "sub_0x17516e0 rcx+0x40 field");
static_assert(offsetof(sub_17516e0_rcx, ref_obj) == 0x48, "sub_0x17516e0 rcx+0x48 field");
static_assert(sizeof(sub_17516e0_rcx) >= 0x50, "sub_0x17516e0 rcx sizeof lower bound");

static_assert(offsetof(sub_17516e0_rdx, begin) == 0x0, "sub_0x17516e0 rdx+0x0 field");
static_assert(offsetof(sub_17516e0_rdx, end) == 0x8, "sub_0x17516e0 rdx+0x8 field");
static_assert(offsetof(sub_17516e0_rdx, f18) == 0x18, "sub_0x17516e0 rdx+0x18 field");
static_assert(offsetof(sub_17516e0_rdx, f20) == 0x20, "sub_0x17516e0 rdx+0x20 field");
static_assert(offsetof(sub_17516e0_rdx, f28) == 0x28, "sub_0x17516e0 rdx+0x28 field");
static_assert(offsetof(sub_17516e0_rdx, f30) == 0x30, "sub_0x17516e0 rdx+0x30 field");
static_assert(offsetof(sub_17516e0_rdx, f40) == 0x40, "sub_0x17516e0 rdx+0x40 field");
static_assert(offsetof(sub_17516e0_rdx, ref_obj) == 0x48, "sub_0x17516e0 rdx+0x48 field");
static_assert(sizeof(sub_17516e0_rdx) >= 0x50, "sub_0x17516e0 rdx sizeof lower bound");

static_assert(offsetof(sub_17516e0_r12, vtable) == 0x0, "sub_0x17516e0 r12+0x0 field");
static_assert(offsetof(sub_17516e0_r12, refcount1) == 0x8, "sub_0x17516e0 r12+0x8 field");
static_assert(offsetof(sub_17516e0_r12, refcount2) == 0xC, "sub_0x17516e0 r12+0xC field");
static_assert(sizeof(sub_17516e0_r12) >= 0x10, "sub_0x17516e0 r12 sizeof lower bound");

// Callee signatures (from lifted headers or boundary analysis)
namespace native {
    // sub_eec6de0 == memmove (tail call through IAT slot 0xF9A8AA0 -> VCRUNTIME140!memmove)
    extern "C" void* memmove(void* dst, const void* src, std::uint64_t size);
    inline void* sub_eec6de0(void* dst, const void* src, std::uint64_t size) {
        return memmove(dst, src, size);
    }
    // sub_1d0130 - vector reserve/expand: (this, new_capacity) -> void*
    void* sub_1d0130(void* this_ptr, std::uint64_t new_capacity);
    // sub_c324e0 - copy nested vector: (dst_nested_begin, src_nested_begin, count)
    void sub_c324e0(void* dst, void* src, std::uint64_t count);
    // vtable calls through [0xF99FFA0] (slot holds sub_eea6040 = jmp rax)
    // Calls: [vtable+0] (destructor), [vtable+8] (deleter)
    using VtableFn0 = void(*)(void*);
    using VtableFn1 = void(*)(void*);
}

// Signature: assignment-like operator, returns destination (rcx/rax)
void* sub_17516e0(void* dst, const void* src);

} // namespace native::helpers