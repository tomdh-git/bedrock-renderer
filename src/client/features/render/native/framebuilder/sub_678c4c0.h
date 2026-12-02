#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Layout constants for sub_678c4c0 (framebuilder, 1.26.62.01).
// Offsets/widths come straight from the instruction operands of
// [0x678c4c0, 0x678cca9). The structs are packed so each declared field sits at
// exactly its observed offset; sizeof is a lower bound (the real objects may
// carry alignment padding that this function never touches).

// Output object (rcx = a0, also r13 in the body): DrawItemGeometry.
#pragma pack(push, 1)
struct sub_678c4c0_out {
    void*          f0;      // +0x00  written from *(*(a1))
    std::uint64_t  f8[2];   // +0x08  movups zero
    std::uint64_t  f18[2];  // +0x18  movups zero
    std::uint8_t   pad28[0x10]; // +0x28..+0x37 (interior container address taken)
    std::uint8_t   f38;     // +0x38  written 0
    std::uint8_t   pad39[7];
    std::uint32_t  f40;     // +0x40  written 0 then startIndex
    std::uint8_t   pad44[4];
    std::uint64_t  f48;     // +0x48  written 0 then indexCount
    void*          f50;     // +0x50  owner (a1)
};

// Draw list entry (5th argument, at [rbp+0xc0]).
struct sub_678c4c0_entry {
    std::uint64_t  f00;     // +0x00  record array / mesh pointer
    std::uint64_t  f08;     // +0x08  second record array
    std::uint8_t   idx10;   // +0x10  index into the selected array
    std::uint8_t   pad11[7];
    std::uint64_t  count18; // +0x18  count (must fit u32)
    std::uint8_t   pad20[8];
    std::uint8_t   variant28; // +0x28  0 or 1
    std::uint8_t   pad29[7];
    std::uint8_t   mode30;  // +0x30  source selector (0/1)
    std::uint8_t   pad31[3];
    std::uint32_t  startIndex34; // +0x34
    std::uint32_t  indexCount38; // +0x38
};

// Record element of the 0x50-stride array at entry->f00 (variant 1).
struct sub_678c4c0_record {
    std::uint8_t   pad00[0x38];
    std::uint64_t  f38;     // +0x38  first argument of sub_c29a1d0
    std::uint8_t   pad40[8];
    std::uint32_t  f48;     // +0x48  second argument of sub_c2aa290
};

// 0x18-stride element of the array at entry->f08 (variant 1 mode 0).
struct sub_678c4c0_element {
    void*          ptr;     // +0x00
    void*          ctrl;    // +0x08  refcounted control block
    std::uint64_t  extra;   // +0x10  not read here
};

// 0x30-byte name/hash descriptor passed by pointer to sub_c29a1d0 (r8).
struct sub_678c4c0_name {
    std::uint64_t  tag;      // +0x00  0x48C1C16A03CAD660
    char           buf[16];  // +0x08  SSO buffer "RenderChunk"
    std::uint64_t  size;     // +0x18  0xB
    std::uint64_t  capacity; // +0x20  0xF
    std::uint64_t  extra;    // +0x28  0
};

// Refcounted control block (strong at +8, weak at +0xC, vtable at +0).
struct sub_678c4c0_ctrl {
    void**               vtable;
    volatile std::int32_t strong;
    volatile std::int32_t weak;
};

// Smart pointer pair.
struct sub_678c4c0_sp {
    void* ptr;
    void* ctrl;
};

// Variant/value scratch reused by sub_c2adac0 (kind at +0x18) and
// sub_c2adfd0 (tag at +0x10).
struct sub_678c4c0_scratch {
    void*          f0;
    void*          f8;
    std::uint8_t   tag;     // +0x10
    std::uint8_t   pad11[7];
    std::uint8_t   kind;    // +0x18
    std::uint8_t   pad19[7];
};

// Mesh node at entry->f00 (variant 0).
struct sub_678c4c0_meshnode {
    std::uint8_t   pad00[0x40];
    std::uint8_t   flag40;  // +0x40  compared with 1
    std::uint8_t   pad41[7];
    void*          f48;     // +0x48
    void*          f50;     // +0x50
    std::uint8_t   pad58[8]; // +0x58..+0x5f (not accessed)
    void*          f60;     // +0x60
    void*          f68;     // +0x68
};

// Mesh reference (a2 = r8): only the trailing smart pointer is read.
struct sub_678c4c0_meshref {
    std::uint8_t   pad00[0x48];
    void*          f48;     // +0x48
    void*          f50;     // +0x50
};
#pragma pack(pop)

static_assert(offsetof(sub_678c4c0_out, f0) == 0x00, "out f0");
static_assert(offsetof(sub_678c4c0_out, f8) == 0x08, "out f8");
static_assert(offsetof(sub_678c4c0_out, f18) == 0x18, "out f18");
static_assert(offsetof(sub_678c4c0_out, f38) == 0x38, "out f38");
static_assert(offsetof(sub_678c4c0_out, f40) == 0x40, "out f40");
static_assert(offsetof(sub_678c4c0_out, f48) == 0x48, "out f48");
static_assert(offsetof(sub_678c4c0_out, f50) == 0x50, "out f50");
static_assert(sizeof(sub_678c4c0_out) >= 0x58, "out size");

static_assert(offsetof(sub_678c4c0_entry, f00) == 0x00, "entry f00");
static_assert(offsetof(sub_678c4c0_entry, f08) == 0x08, "entry f08");
static_assert(offsetof(sub_678c4c0_entry, idx10) == 0x10, "entry idx10");
static_assert(offsetof(sub_678c4c0_entry, count18) == 0x18, "entry count18");
static_assert(offsetof(sub_678c4c0_entry, variant28) == 0x28, "entry variant28");
static_assert(offsetof(sub_678c4c0_entry, mode30) == 0x30, "entry mode30");
static_assert(offsetof(sub_678c4c0_entry, startIndex34) == 0x34, "entry startIndex34");
static_assert(offsetof(sub_678c4c0_entry, indexCount38) == 0x38, "entry indexCount38");
static_assert(sizeof(sub_678c4c0_entry) >= 0x3c, "entry size");

static_assert(offsetof(sub_678c4c0_record, f38) == 0x38, "record f38");
static_assert(offsetof(sub_678c4c0_record, f48) == 0x48, "record f48");

static_assert(offsetof(sub_678c4c0_element, ptr) == 0x00, "element ptr");
static_assert(offsetof(sub_678c4c0_element, ctrl) == 0x08, "element ctrl");

static_assert(offsetof(sub_678c4c0_name, tag) == 0x00, "name tag");
static_assert(offsetof(sub_678c4c0_name, buf) == 0x08, "name buf");
static_assert(offsetof(sub_678c4c0_name, size) == 0x18, "name size");
static_assert(offsetof(sub_678c4c0_name, capacity) == 0x20, "name capacity");
static_assert(offsetof(sub_678c4c0_name, extra) == 0x28, "name extra");

static_assert(offsetof(sub_678c4c0_ctrl, vtable) == 0x00, "ctrl vtable");
static_assert(offsetof(sub_678c4c0_ctrl, strong) == 0x08, "ctrl strong");
static_assert(offsetof(sub_678c4c0_ctrl, weak) == 0x0c, "ctrl weak");

static_assert(offsetof(sub_678c4c0_scratch, f0) == 0x00, "scratch f0");
static_assert(offsetof(sub_678c4c0_scratch, f8) == 0x08, "scratch f8");
static_assert(offsetof(sub_678c4c0_scratch, tag) == 0x10, "scratch tag");
static_assert(offsetof(sub_678c4c0_scratch, kind) == 0x18, "scratch kind");

static_assert(offsetof(sub_678c4c0_meshnode, flag40) == 0x40, "mesh flag40");
static_assert(offsetof(sub_678c4c0_meshnode, f48) == 0x48, "mesh f48");
static_assert(offsetof(sub_678c4c0_meshnode, f50) == 0x50, "mesh f50");
static_assert(offsetof(sub_678c4c0_meshnode, f60) == 0x60, "mesh f60");
static_assert(offsetof(sub_678c4c0_meshnode, f68) == 0x68, "mesh f68");

static_assert(offsetof(sub_678c4c0_meshref, f48) == 0x48, "meshref f48");
static_assert(offsetof(sub_678c4c0_meshref, f50) == 0x50, "meshref f50");

// x64 Microsoft ABI: rcx=a0 (out), rdx=a1 (frame ctx), r8=a2 (mesh ref),
// r9=a3 (pass record, only forwarded on the stack), 5th argument at
// [rbp+0xc0] = entry. The function sets no defined return value.
void sub_678c4c0(void* a0, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
