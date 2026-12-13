#pragma once


// sub_bc5daf0 (0xbc5daf0, size 0x120, 1.26.62.01).
// Layouts taken from the instruction operands [V] of the disassembly of
// [0xbc5daf0, 0xbc5dc10). Every offset below is read or written by the function;
// per-instruction address cites live in sub_bc5daf0.cpp.

namespace native::bgfx {

// 0x16-byte element stored at container+0x20 (begin20..end28), copied 16 bytes at a time.
struct Bc5daf0Elem16 {
    void* f00;   // +0x00  [a3->f00]
    void* f08;   // +0x08  [a3->refObj]
};
static_assert(offsetof(Bc5daf0Elem16, f00) == 0x00, "sub_bc5daf0: elem16 f00 +0x00");
static_assert(offsetof(Bc5daf0Elem16, f08) == 0x08, "sub_bc5daf0: elem16 f08 +0x08");
static_assert(sizeof(Bc5daf0Elem16) == 0x10, "sub_bc5daf0: elem16 sizeof 0x10");

// 0x48-byte element built on the stack ([rbp-0x50..rbp-0x8]) and copied into the array at
// container+0x08.
struct Bc5daf0Elem48 {
    void* ptr;           // +0x00  [a2->ptr]
    std::uint8_t flag08; // +0x08  = 0
    std::uint8_t pad09[0x10 - 0x09];
    void* f10;           // +0x10  (a3->f00 ? a3->f00->f18 : 0)
    void* f18;           // +0x18  [a4->f00]
    std::uint32_t f20;   // +0x20  [a4->f08]
    std::uint8_t f24;    // +0x24  arg5 (stack [rsp+0x28])
    std::uint8_t pad25[0x28 - 0x25];
    std::uint8_t f28;    // +0x28  arg6 (stack [rsp+0x30])
    std::uint8_t pad29[0x30 - 0x29];
    std::uint8_t state;  // +0x30  = 3
    std::uint8_t pad31[0x38 - 0x31];
    std::uint64_t data38;// +0x38  = 0
    std::uint8_t flag40; // +0x40  arg6
    std::uint8_t pad41[0x48 - 0x41];
};
static_assert(offsetof(Bc5daf0Elem48, ptr) == 0x00, "sub_bc5daf0: elem48 ptr +0x00");
static_assert(offsetof(Bc5daf0Elem48, flag08) == 0x08, "sub_bc5daf0: elem48 flag08 +0x08");
static_assert(offsetof(Bc5daf0Elem48, f10) == 0x10, "sub_bc5daf0: elem48 f10 +0x10");
static_assert(offsetof(Bc5daf0Elem48, f18) == 0x18, "sub_bc5daf0: elem48 f18 +0x18");
static_assert(offsetof(Bc5daf0Elem48, f20) == 0x20, "sub_bc5daf0: elem48 f20 +0x20");
static_assert(offsetof(Bc5daf0Elem48, f24) == 0x24, "sub_bc5daf0: elem48 f24 +0x24");
static_assert(offsetof(Bc5daf0Elem48, f28) == 0x28, "sub_bc5daf0: elem48 f28 +0x28");
static_assert(offsetof(Bc5daf0Elem48, state) == 0x30, "sub_bc5daf0: elem48 state +0x30");
static_assert(offsetof(Bc5daf0Elem48, data38) == 0x38, "sub_bc5daf0: elem48 data38 +0x38");
static_assert(offsetof(Bc5daf0Elem48, flag40) == 0x40, "sub_bc5daf0: elem48 flag40 +0x40");
static_assert(sizeof(Bc5daf0Elem48) == 0x48, "sub_bc5daf0: elem48 sizeof 0x48");

// Array header pointed to by container+0x08: begin@+0x10, end@+0x18 (elements are Bc5daf0Elem48).
struct Bc5daf0ArrayHdr {
    std::uint8_t pad00[0x10];
    Bc5daf0Elem48* begin; // +0x10 [R/W]
    Bc5daf0Elem48* end;   // +0x18 [R/W]
};
static_assert(offsetof(Bc5daf0ArrayHdr, begin) == 0x10, "sub_bc5daf0: arrayHdr begin +0x10");
static_assert(offsetof(Bc5daf0ArrayHdr, end) == 0x18, "sub_bc5daf0: arrayHdr end +0x18");
static_assert(sizeof(Bc5daf0ArrayHdr) == 0x20, "sub_bc5daf0: arrayHdr sizeof 0x20");

// arg1 (rcx): container. +0x08 = pointer to Bc5daf0ArrayHdr; +0x20/+0x28 = begin/end of a
// Bc5daf0Elem16 array.
struct Bc5daf0Container {
    std::uint8_t pad00[0x08];
    Bc5daf0ArrayHdr* hdr08;   // +0x08 [R] pointer to array header
    std::uint8_t pad10[0x20 - 0x10];
    Bc5daf0Elem16* begin20;   // +0x20 [R/W]
    Bc5daf0Elem16* end28;     // +0x28 [R/W]
};
static_assert(offsetof(Bc5daf0Container, hdr08) == 0x08, "sub_bc5daf0: container hdr08 +0x08");
static_assert(offsetof(Bc5daf0Container, begin20) == 0x20, "sub_bc5daf0: container begin20 +0x20");
static_assert(offsetof(Bc5daf0Container, end28) == 0x28, "sub_bc5daf0: container end28 +0x28");
static_assert(sizeof(Bc5daf0Container) == 0x30, "sub_bc5daf0: container sizeof 0x30");

// arg2 (rdx): +0x00 ptr
struct Bc5daf0Arg1 {
    void* ptr; // +0x00 [R]
};
static_assert(offsetof(Bc5daf0Arg1, ptr) == 0x00, "sub_bc5daf0: arg1 ptr +0x00");

// arg3 (r8): +0x00 f00 (pointer to an object whose f18 is at +0x18), +0x08 refObj
// (refcounted object; strong count at +8 is lock-inc'd).
struct Bc5daf0Arg3 {
    void* f00;   // +0x00 [R] -> f18 read at +0x18
    void* refObj;// +0x08 [R/W] strong refcount at +8
};
static_assert(offsetof(Bc5daf0Arg3, f00) == 0x00, "sub_bc5daf0: arg3 f00 +0x00");
static_assert(offsetof(Bc5daf0Arg3, refObj) == 0x08, "sub_bc5daf0: arg3 refObj +0x08");

// arg4 (r9): +0x00 f00, +0x08 f08
struct Bc5daf0Arg4 {
    void* f00;   // +0x00 [R]
    std::uint32_t f08; // +0x08 [R]
};
static_assert(offsetof(Bc5daf0Arg4, f00) == 0x00, "sub_bc5daf0: arg4 f00 +0x00");
static_assert(offsetof(Bc5daf0Arg4, f08) == 0x08, "sub_bc5daf0: arg4 f08 +0x08");

// x64 Microsoft ABI: rcx=a1(container), rdx=a2, r8=a3, r9=a4,
// stack [rsp+0x28]=a5(byte), stack [rsp+0x30]=a6(byte). Returns void.
void sub_bc5daf0(
    Bc5daf0Container* a1,
    Bc5daf0Arg1* a2,
    Bc5daf0Arg3* a3,
    Bc5daf0Arg4* a4,
    std::uint8_t a5,
    std::uint8_t a6
);

// Callee declarations (all in the lift set, already lifted; called through their native symbols).
// sub_bc5dc40: header sub_bc5dc40.h (native::bgfx)
// sub_567bce0: header sub_567bce0.h (native::helpers)
// sub_bc5e400: header sub_bc5e400.h (native)

} // namespace native::bgfx
