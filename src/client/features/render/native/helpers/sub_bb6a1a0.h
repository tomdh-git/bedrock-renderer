#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Layouts for sub_bb6a1a0, recovered from the operands of [0xbb6a1a0, 0xbb6a9ea).
// Every offset below is a direct instruction operand; names describe the role the
// surrounding code gives the storage.

#pragma pack(push, 1)
struct sub_bb6a1a0_a0 {
    std::uint64_t f0;   // +0x00  written with the cached hash value
    std::uint64_t f8;   // +0x08  written with the vector allocation result
};
#pragma pack(pop)
static_assert(offsetof(sub_bb6a1a0_a0, f0) == 0x00, "sub_bb6a1a0: a0+0x00");
static_assert(offsetof(sub_bb6a1a0_a0, f8) == 0x08, "sub_bb6a1a0: a0+0x08");
static_assert(sizeof(sub_bb6a1a0_a0) >= 0x10, "sub_bb6a1a0: a0 size");

#pragma pack(push, 1)
struct sub_bb6a1a0_vec {
    void* f0;            // +0x00  record begin
    void* f8;            // +0x08  record end
};
#pragma pack(pop)
static_assert(offsetof(sub_bb6a1a0_vec, f0) == 0x00, "sub_bb6a1a0: vec+0x00");
static_assert(offsetof(sub_bb6a1a0_vec, f8) == 0x08, "sub_bb6a1a0: vec+0x08");
static_assert(sizeof(sub_bb6a1a0_vec) >= 0x10, "sub_bb6a1a0: vec size");

#pragma pack(push, 1)
struct sub_bb6a1a0_a2 {
    void* f0;            // +0x00  first member of the second argument
};
#pragma pack(pop)
static_assert(offsetof(sub_bb6a1a0_a2, f0) == 0x00, "sub_bb6a1a0: a2+0x00");

#pragma pack(push, 1)
struct sub_bb6a1a0_a6 {
    std::uint8_t pad0x00[0x30];  // +0x00..+0x2f
    double f30;                  // +0x30
    float f38;                   // +0x38
    std::uint8_t pad0x3c[0x04];  // +0x3c..+0x3f
    double f40;                  // +0x40
    float f48;                   // +0x48
};
#pragma pack(pop)
static_assert(offsetof(sub_bb6a1a0_a6, f30) == 0x30, "sub_bb6a1a0: a6+0x30");
static_assert(offsetof(sub_bb6a1a0_a6, f38) == 0x38, "sub_bb6a1a0: a6+0x38");
static_assert(offsetof(sub_bb6a1a0_a6, f40) == 0x40, "sub_bb6a1a0: a6+0x40");
static_assert(offsetof(sub_bb6a1a0_a6, f48) == 0x48, "sub_bb6a1a0: a6+0x48");
static_assert(sizeof(sub_bb6a1a0_a6) >= 0x4c, "sub_bb6a1a0: a6 size");

// Temporary shared object returned by sub_a78940; the function releases it with
// the two reference counts at +0x08/+0x0c when the whole block is retired.
#pragma pack(push, 1)
struct sub_bb6a1a0_refobj {
    void* f0;                   // +0x00  vtable pointer
    std::uint32_t f8;           // +0x08  strong count
    std::uint32_t fc;           // +0x0c  weak count
};
#pragma pack(pop)
static_assert(offsetof(sub_bb6a1a0_refobj, f0) == 0x00, "sub_bb6a1a0: ref+0x00");
static_assert(offsetof(sub_bb6a1a0_refobj, f8) == 0x08, "sub_bb6a1a0: ref+0x08");
static_assert(offsetof(sub_bb6a1a0_refobj, fc) == 0x0c, "sub_bb6a1a0: ref+0x0c");
static_assert(sizeof(sub_bb6a1a0_refobj) >= 0x10, "sub_bb6a1a0: ref size");

#pragma pack(push, 1)
struct sub_bb6a1a0_temp {
    void* f0;                   // +0x00  returned record pointer
    void* f8;                   // +0x08  returned control block pointer
    std::uint64_t f10;          // +0x10  returned extent value
};
#pragma pack(pop)
static_assert(offsetof(sub_bb6a1a0_temp, f0) == 0x00, "sub_bb6a1a0: temp+0x00");
static_assert(offsetof(sub_bb6a1a0_temp, f8) == 0x08, "sub_bb6a1a0: temp+0x08");
static_assert(offsetof(sub_bb6a1a0_temp, f10) == 0x10, "sub_bb6a1a0: temp+0x10");
static_assert(sizeof(sub_bb6a1a0_temp) >= 0x18, "sub_bb6a1a0: temp size");

// 0x50-byte output record produced per input element.
#pragma pack(push, 1)
struct sub_bb6a1a0_out {
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    std::uint64_t f38;
    std::uint8_t f40[0x10];
};
#pragma pack(pop)
static_assert(offsetof(sub_bb6a1a0_out, f0) == 0x00, "sub_bb6a1a0: out+0x00");
static_assert(offsetof(sub_bb6a1a0_out, f4) == 0x04, "sub_bb6a1a0: out+0x04");
static_assert(offsetof(sub_bb6a1a0_out, f8) == 0x08, "sub_bb6a1a0: out+0x08");
static_assert(offsetof(sub_bb6a1a0_out, fc) == 0x0c, "sub_bb6a1a0: out+0x0c");
static_assert(offsetof(sub_bb6a1a0_out, f10) == 0x10, "sub_bb6a1a0: out+0x10");
static_assert(offsetof(sub_bb6a1a0_out, f14) == 0x14, "sub_bb6a1a0: out+0x14");
static_assert(offsetof(sub_bb6a1a0_out, f18) == 0x18, "sub_bb6a1a0: out+0x18");
static_assert(offsetof(sub_bb6a1a0_out, f1c) == 0x1c, "sub_bb6a1a0: out+0x1c");
static_assert(offsetof(sub_bb6a1a0_out, f20) == 0x20, "sub_bb6a1a0: out+0x20");
static_assert(offsetof(sub_bb6a1a0_out, f24) == 0x24, "sub_bb6a1a0: out+0x24");
static_assert(offsetof(sub_bb6a1a0_out, f28) == 0x28, "sub_bb6a1a0: out+0x28");
static_assert(offsetof(sub_bb6a1a0_out, f2c) == 0x2c, "sub_bb6a1a0: out+0x2c");
static_assert(offsetof(sub_bb6a1a0_out, f30) == 0x30, "sub_bb6a1a0: out+0x30");
static_assert(offsetof(sub_bb6a1a0_out, f34) == 0x34, "sub_bb6a1a0: out+0x34");
static_assert(offsetof(sub_bb6a1a0_out, f38) == 0x38, "sub_bb6a1a0: out+0x38");
static_assert(offsetof(sub_bb6a1a0_out, f40) == 0x40, "sub_bb6a1a0: out+0x40");
static_assert(sizeof(sub_bb6a1a0_out) == 0x50, "sub_bb6a1a0: out size");

#pragma pack(push, 1)
struct sub_bb6a1a0_rgb {
    float f0;
    float f4;
    float f8;
};
#pragma pack(pop)
static_assert(offsetof(sub_bb6a1a0_rgb, f0) == 0x00, "sub_bb6a1a0: rgb+0x00");
static_assert(offsetof(sub_bb6a1a0_rgb, f4) == 0x04, "sub_bb6a1a0: rgb+0x04");
static_assert(offsetof(sub_bb6a1a0_rgb, f8) == 0x08, "sub_bb6a1a0: rgb+0x08");
static_assert(sizeof(sub_bb6a1a0_rgb) >= 0x0c, "sub_bb6a1a0: rgb size");

// One input record, stride 0x248. The key sits at +0x00 and the float block
// copied into the working area starts at +0xf4.
#pragma pack(push, 1)
struct sub_bb6a1a0_elem {
    std::uint16_t f0;            // +0x000
    std::uint8_t pad0x02[0xf2];  // +0x002..+0x0f3
    float fF4[4];                // +0x0f4..+0x103
    float f104;                  // +0x104
    float f108;                  // +0x108
    float f10C;                  // +0x10c
};
#pragma pack(pop)
static_assert(offsetof(sub_bb6a1a0_elem, f0) == 0x000, "sub_bb6a1a0: elem+0x000");
static_assert(offsetof(sub_bb6a1a0_elem, fF4) == 0x0f4, "sub_bb6a1a0: elem+0x0f4");
static_assert(offsetof(sub_bb6a1a0_elem, f104) == 0x104, "sub_bb6a1a0: elem+0x104");
static_assert(offsetof(sub_bb6a1a0_elem, f108) == 0x108, "sub_bb6a1a0: elem+0x108");
static_assert(offsetof(sub_bb6a1a0_elem, f10C) == 0x10c, "sub_bb6a1a0: elem+0x10c");
static_assert(sizeof(sub_bb6a1a0_elem) >= 0x110, "sub_bb6a1a0: elem size");

// Small-string layout used at [rbp-0x50] and [rbp+0x158].
#pragma pack(push, 1)
struct sub_bb6a1a0_string {
    union storage_t {
        char buf[16];
        char* ptr;
    } storage;                   // +0x00
    std::uint64_t size;          // +0x10
    std::uint64_t cap;           // +0x18
};
#pragma pack(pop)
static_assert(offsetof(sub_bb6a1a0_string, storage) == 0x00, "sub_bb6a1a0: string+0x00");
static_assert(offsetof(sub_bb6a1a0_string, size) == 0x10, "sub_bb6a1a0: string+0x10");
static_assert(offsetof(sub_bb6a1a0_string, cap) == 0x18, "sub_bb6a1a0: string+0x18");
static_assert(sizeof(sub_bb6a1a0_string) >= 0x20, "sub_bb6a1a0: string size");

// Header pair passed to sub_bc09250 at [rbp-0x50] and [rbp+0x128].
#pragma pack(push, 1)
struct sub_bb6a1a0_hdr {
    std::uint32_t size;          // +0x00
    std::uint32_t stride;        // +0x04
};
#pragma pack(pop)
static_assert(offsetof(sub_bb6a1a0_hdr, size) == 0x00, "sub_bb6a1a0: hdr+0x00");
static_assert(offsetof(sub_bb6a1a0_hdr, stride) == 0x04, "sub_bb6a1a0: hdr+0x04");
static_assert(sizeof(sub_bb6a1a0_hdr) == 0x08, "sub_bb6a1a0: hdr size");

static_assert(sizeof(void*) == 8, "sub_bb6a1a0: x64 pointers");

// x64 Microsoft ABI: rcx=a0, rdx=a1, r8=a2, r9b=a3, [rsp+0x28]=a4,
// [rsp+0x30]=a5, [rsp+0x38]=a6, [rsp+0x40]=a7; rax=a0 on return.
void* sub_bb6a1a0(void* a0, void* a1, void* a2, std::uint8_t a3,
                  void* a4, std::uint8_t a5, void* a6, void* a7);

} // namespace native::helpers
