#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6638a50, reverse-engineered from the disassembly
// of [0x6638a50, 0x6639243), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct BgfxFrameBuilder {
    std::uint8_t pad0x00[0x330];   // +0x00..+0x32f padding (no observed access)
    std::uint64_t field_330;       // +0x330: std::uint64_t R
    std::uint8_t pad0x338[0x588];  // +0x338..+0x8bf padding (no observed access)
    void* field_8c0;               // +0x8c0: void* R/W // vtable-call slot(s) slot 102,slot 280
    std::uint8_t pad0x8c8[0x150];  // +0x8c8..+0xa17 padding (no observed access)
    void* field_a18;               // +0xa18: void* R // vtable-call slot(s) slot 102,slot 280,slot 325
    std::uint8_t pad0xa20[0x8];    // +0xa20..+0xa27 padding (no observed access)
    std::uint64_t field_a28;       // +0xa28: std::uint64_t R
    std::uint8_t pad0xa30[0x310];  // +0xa30..+0xd3f padding (no observed access)
    std::uint64_t field_d40;       // +0xd40: std::uint64_t R
    std::uint64_t field_d48;       // +0xd48: std::uint64_t R
    std::uint64_t field_d50;       // +0xd50: std::uint64_t R
    std::uint64_t field_d58;       // +0xd58: std::uint64_t R
    std::uint64_t field_d60;       // +0xd60: std::uint64_t R
    std::uint64_t field_d68;       // +0xd68: std::uint64_t R
    std::uint64_t field_d70;       // +0xd70: std::uint64_t R
    std::uint64_t field_d78;       // +0xd78: std::uint64_t R
    std::uint64_t field_d80;       // +0xd80: std::uint64_t R
    std::uint64_t field_d88;       // +0xd88: std::uint64_t R
    std::uint64_t field_d90;       // +0xd90: std::uint64_t R
    std::uint64_t field_d98;       // +0xd98: std::uint64_t R
    std::uint64_t field_da0;       // +0xda0: std::uint64_t R
    std::uint64_t field_da8;       // +0xda8: std::uint64_t R
    std::uint64_t field_db0;       // +0xdb0: std::uint64_t R
    std::uint64_t field_db8;       // +0xdb8: std::uint64_t R
    void* field_dc0;               // +0xdc0: void* R // vtable-call slot(s) slot 1
    std::uint64_t field_dc8;       // +0xdc8: std::uint64_t R
    std::uint64_t field_dd0;       // +0xdd0: std::uint64_t R
    std::uint8_t field_dd8;        // +0xdd8: std::uint8_t R
    std::uint8_t pad0xdd9[0x7];    // +0xdd9..+0xddf padding (no observed access)
    void* field_de0;               // +0xde0: void* R // vtable-call slot(s) slot 0,slot 1
    std::uint8_t pad0xde8[0x8];    // +0xde8..+0xdef padding (no observed access)
    void* field_df0;               // +0xdf0: void* R // vtable-call slot(s) many slots
    std::uint8_t pad0xdf8[0x8];    // +0xdf8..+0xdff padding (no observed access)
    std::uint64_t field_e00;       // +0xe00: std::uint64_t R
    std::uint8_t pad0xe08[0x40];   // +0xe08..+0xe47 padding (no observed access)
    void* field_e48;               // +0xe48: void* R // vtable-call slot(s) slot 0,slot 1
    std::uint64_t field_e50;       // +0xe50: std::uint64_t R
    std::uint8_t pad0xe58[0x18];   // +0xe58..+0xe6f padding (no observed access)
    void* field_e70;               // +0xe70: void* R // vtable-call slot(s) slot 0,slot 1,slot 2
    std::uint8_t field_e78;        // +0xe78: std::uint8_t R
    std::uint8_t pad0xe79[0x37];   // +0xe79..+0xeaf padding (no observed access)
    void* field_eb0;               // +0xeb0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2
    std::uint8_t pad0xeb8[0x48];   // +0xeb8..+0xeff padding (no observed access)
    void* field_f00;               // +0xf00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2
    std::uint8_t pad0xf08[0x8];    // +0xf08..+0xf0f padding (no observed access)
    void* field_f10;               // +0xf10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6638a50_r8 {
    std::uint64_t f0;   // +0x00: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct VectorPair {
    std::uint64_t begin;    // +0x00: std::uint64_t R/W
    std::uint64_t end;      // +0x08: std::uint64_t R/W
    std::uint64_t capacity; // +0x10: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RefCountedVtable {
    void* vtable[2];       // +0x00: void*[2] R // vtable slots 0,1,2
    std::uint64_t pad10;   // +0x10: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ArrayElement {
    void* vtable_ptr;      // +0x00: void* R // vtable pointer
    void* refcount_ptr;    // +0x08: void* R/RW // refcount (u32 at +0, u32 at +4)
    std::uint8_t pad0x10[0x8]; // +0x10..+0x17 padding
    std::uint8_t type;     // +0x18: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RefCountedObject {
    void* vtable;            // +0x00: void* R/W // vtable pointer
    std::uint32_t refcount1; // +0x08: std::uint32_t RW (lock dec)
    std::uint32_t refcount2; // +0x0c: std::uint32_t RW (lock dec)
    std::uint64_t pad10;     // +0x10: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6638a50_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
};
#pragma pack(pop)

static_assert(offsetof(BgfxFrameBuilder, field_330) == 0x330, "sub_0x6638a50 rcx+0x330 field");
static_assert(offsetof(BgfxFrameBuilder, field_8c0) == 0x8c0, "sub_0x6638a50 rcx+0x8c0 field");
static_assert(offsetof(BgfxFrameBuilder, field_a18) == 0xa18, "sub_0x6638a50 rcx+0xa18 field");
static_assert(offsetof(BgfxFrameBuilder, field_a28) == 0xa28, "sub_0x6638a50 rcx+0xa28 field");
static_assert(offsetof(BgfxFrameBuilder, field_d40) == 0xd40, "sub_0x6638a50 rcx+0xd40 field");
static_assert(offsetof(BgfxFrameBuilder, field_d48) == 0xd48, "sub_0x6638a50 rcx+0xd48 field");
static_assert(offsetof(BgfxFrameBuilder, field_d50) == 0xd50, "sub_0x6638a50 rcx+0xd50 field");
static_assert(offsetof(BgfxFrameBuilder, field_d58) == 0xd58, "sub_0x6638a50 rcx+0xd58 field");
static_assert(offsetof(BgfxFrameBuilder, field_d60) == 0xd60, "sub_0x6638a50 rcx+0xd60 field");
static_assert(offsetof(BgfxFrameBuilder, field_d68) == 0xd68, "sub_0x6638a50 rcx+0xd68 field");
static_assert(offsetof(BgfxFrameBuilder, field_d70) == 0xd70, "sub_0x6638a50 rcx+0xd70 field");
static_assert(offsetof(BgfxFrameBuilder, field_d78) == 0xd78, "sub_0x6638a50 rcx+0xd78 field");
static_assert(offsetof(BgfxFrameBuilder, field_d80) == 0xd80, "sub_0x6638a50 rcx+0xd80 field");
static_assert(offsetof(BgfxFrameBuilder, field_d88) == 0xd88, "sub_0x6638a50 rcx+0xd88 field");
static_assert(offsetof(BgfxFrameBuilder, field_d90) == 0xd90, "sub_0x6638a50 rcx+0xd90 field");
static_assert(offsetof(BgfxFrameBuilder, field_d98) == 0xd98, "sub_0x6638a50 rcx+0xd98 field");
static_assert(offsetof(BgfxFrameBuilder, field_da0) == 0xda0, "sub_0x6638a50 rcx+0xda0 field");
static_assert(offsetof(BgfxFrameBuilder, field_da8) == 0xda8, "sub_0x6638a50 rcx+0xda8 field");
static_assert(offsetof(BgfxFrameBuilder, field_db0) == 0xdb0, "sub_0x6638a50 rcx+0xdb0 field");
static_assert(offsetof(BgfxFrameBuilder, field_db8) == 0xdb8, "sub_0x6638a50 rcx+0xdb8 field");
static_assert(offsetof(BgfxFrameBuilder, field_dc0) == 0xdc0, "sub_0x6638a50 rcx+0xdc0 field");
static_assert(offsetof(BgfxFrameBuilder, field_dc8) == 0xdc8, "sub_0x6638a50 rcx+0xdc8 field");
static_assert(offsetof(BgfxFrameBuilder, field_dd0) == 0xdd0, "sub_0x6638a50 rcx+0xdd0 field");
static_assert(offsetof(BgfxFrameBuilder, field_dd8) == 0xdd8, "sub_0x6638a50 rcx+0xdd8 field");
static_assert(offsetof(BgfxFrameBuilder, field_de0) == 0xde0, "sub_0x6638a50 rcx+0xde0 field");
static_assert(offsetof(BgfxFrameBuilder, field_df0) == 0xdf0, "sub_0x6638a50 rcx+0xdf0 field");
static_assert(offsetof(BgfxFrameBuilder, field_e00) == 0xe00, "sub_0x6638a50 rcx+0xe00 field");
static_assert(offsetof(BgfxFrameBuilder, field_e48) == 0xe48, "sub_0x6638a50 rcx+0xe48 field");
static_assert(offsetof(BgfxFrameBuilder, field_e50) == 0xe50, "sub_0x6638a50 rcx+0xe50 field");
static_assert(offsetof(BgfxFrameBuilder, field_e70) == 0xe70, "sub_0x6638a50 rcx+0xe70 field");
static_assert(offsetof(BgfxFrameBuilder, field_e78) == 0xe78, "sub_0x6638a50 rcx+0xe78 field");
static_assert(offsetof(BgfxFrameBuilder, field_eb0) == 0xeb0, "sub_0x6638a50 rcx+0xeb0 field");
static_assert(offsetof(BgfxFrameBuilder, field_f00) == 0xf00, "sub_0x6638a50 rcx+0xf00 field");
static_assert(offsetof(BgfxFrameBuilder, field_f10) == 0xf10, "sub_0x6638a50 rcx+0xf10 field");
static_assert(sizeof(BgfxFrameBuilder) >= 0xf18, "sub_0x6638a50 rcx sizeof lower bound");

static_assert(offsetof(sub_6638a50_r8, f0) == 0x0, "sub_0x6638a50 r8+0x0 field");
static_assert(sizeof(sub_6638a50_r8) >= 0x8, "sub_0x6638a50 r8 sizeof lower bound");

static_assert(offsetof(VectorPair, begin) == 0x0, "sub_0x6638a50 r14+0x0 field");
static_assert(offsetof(VectorPair, end) == 0x8, "sub_0x6638a50 r14+0x8 field");
static_assert(offsetof(VectorPair, capacity) == 0x10, "sub_0x6638a50 r14+0x10 field");
static_assert(sizeof(VectorPair) >= 0x18, "sub_0x6638a50 r14 sizeof lower bound");

static_assert(offsetof(RefCountedVtable, vtable) == 0x0, "sub_0x6638a50 rax+0x0 field");
static_assert(offsetof(RefCountedVtable, pad10) == 0x10, "sub_0x6638a50 rax+0x10 field");
static_assert(sizeof(RefCountedVtable) >= 0x18, "sub_0x6638a50 rax sizeof lower bound");

static_assert(offsetof(ArrayElement, vtable_ptr) == 0x0, "sub_0x6638a50 rbx+0x0 field");
static_assert(offsetof(ArrayElement, refcount_ptr) == 0x8, "sub_0x6638a50 rbx+0x8 field");
static_assert(offsetof(ArrayElement, type) == 0x18, "sub_0x6638a50 rbx+0x18 field");
static_assert(sizeof(ArrayElement) >= 0x19, "sub_0x6638a50 rbx sizeof lower bound");

static_assert(offsetof(RefCountedObject, vtable) == 0x0, "sub_0x6638a50 rdi+0x0 field");
static_assert(offsetof(RefCountedObject, refcount1) == 0x8, "sub_0x6638a50 rdi+0x8 field");
static_assert(offsetof(RefCountedObject, refcount2) == 0xc, "sub_0x6638a50 rdi+0xc field");
static_assert(offsetof(RefCountedObject, pad10) == 0x10, "sub_0x6638a50 rdi+0x10 field");
static_assert(sizeof(RefCountedObject) >= 0x18, "sub_0x6638a50 rdi sizeof lower bound");

static_assert(offsetof(sub_6638a50_rsp, f20) == 0x20, "sub_0x6638a50 rsp+0x20 field");
static_assert(sizeof(sub_6638a50_rsp) >= 0x28, "sub_0x6638a50 rsp sizeof lower bound");

// Forward declarations for external functions
extern "C" void sub_e935700(void* vec_ptr, uint64_t begin, void* allocator, void* destructor);
extern "C" void sub_566d350(void* self);
using VtableFunc = void(*)(void*);

// Signature (x64 Microsoft ABI)
uintptr_t sub_6638a50(void* self);

} // namespace native::helpers