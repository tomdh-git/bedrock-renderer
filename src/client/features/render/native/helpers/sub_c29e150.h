#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c29e150, reverse-engineered from the disassembly
// of [0xc29e150, 0xc29e4f8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are decisions.
// One struct per base register that is dereferenced. The struct is packed (#pragma pack(1))
// so every declared field sits exactly at its observed offset and offsetof() matches it.
// The real object may have compiler-inserted alignment padding, so sizeof is a lower bound.

// Struct for base register rcx (the `self` / a0 argument) [proven base, names are decisions]
// +0x00 vtable  R   0xc29e1d5:R  (vtable pointer of self object)
// +0x18 f18     R   0xc29e198:R, 0xc29e1c2:R  (stored into r14)
#pragma pack(push, 1)
struct sub_c29e150_rcx {
    void* vtable;   // +0x00
    std::uint8_t pad0x08[0x10];   // +0x08..+0x17 padding (no observed access)
    void* f18;      // +0x18
};
#pragma pack(pop)

// Struct for base register rdx (the `a1` argument) [proven base, names are decisions]
// +0x00 vtable  R   0xc29e189:R, 0xc29e1b3:R
// +0x08 obj_ptr R   0xc29e17c:R, 0xc29e18c:R  (pointer to managed object; refcount at +8)
#pragma pack(push, 1)
struct sub_c29e150_rdx {
    void* vtable;   // +0x00
    void* obj_ptr;  // +0x08
};
#pragma pack(pop)

// Struct for base register r8 (the `a3` argument) [proven base, names are decisions]
// +0x00 vtable  R   0xc29e39e:R, 0xc29e3b3:R, 0xc29e3d6:R, 0xc29e3eb:R,
//                   0xc29e40a:R, 0xc29e41f:R, 0xc29e46e:R, 0xc29e483:R,
//                   0xc29e4a2:R, 0xc29e4b7:R  (vtable in release pattern)
// +0x08 refcount RW 0xc29e398:RW, 0xc29e3d0:RW, 0xc29e404:RW, 0xc29e468:RW, 0xc29e49c:RW
// +0x0c weak_count RW 0xc29e3ad:RW, 0xc29e3e5:RW, 0xc29e419:RW, 0xc29e47d:RW, 0xc29e4b1:RW
#pragma pack(push, 1)
struct sub_c29e150_r8 {
    void* vtable;         // +0x00
    std::uint32_t refcount;  // +0x08
    std::uint32_t weak_count; // +0x0c
};
#pragma pack(pop)

// Struct for base register r14 (= self->f18) [proven base, names are decisions]
// +0x58 f58  R   0xc29e34f:R  (passed to sub_abd50)
#pragma pack(push, 1)
struct sub_c29e150_r14 {
    std::uint8_t pad0x00[0x58];   // +0x00..+0x57 padding (no observed access)
    void* f58;      // +0x58
};
#pragma pack(pop)

// Struct for base register rax (used for multiple objects: the 0x18-byte allocated
// block, the 0x40-byte allocated block, and vtable pointers in release patterns)
// +0x00 vtable   R/W   0xc29e1d5:R, 0xc29e209:W, 0xc29e250:R, 0xc29e253:R,
//                 0xc29e265:R, 0xc29e2df:R, 0xc29e309:W, 0xc29e31b:W,
//                 0xc29e37e:R, 0xc29e381:R, 0xc29e3a1:R, 0xc29e3d9:R,
//                 0xc29e40d:R, 0xc29e43a:R, 0xc29e43d:R, 0xc29e44f:R,
//                 0xc29e471:R, 0xc29e4a5:R, 0xc29e4b7:R
// +0x08 refcount R/W   0xc29e185:RW, 0xc29e1a1:RW, 0xc29e1d8:R, 0xc29e1fe:W,
//                 0xc29e226:RW, 0xc29e23e:RW, 0xc29e24a:RW, 0xc29e268:R,
//                 0xc29e297:RW, 0xc29e2e2:R, 0xc29e30c:W, 0xc29e32b:RW,
//                 0xc29e3b6:R, 0xc29e3ee:R, 0xc29e422:R, 0xc29e434:RW,
//                 0xc29e452:R, 0xc29e486:R, 0xc29e4ba:R
// +0x10 field10  W     0xc29e213:W  (dword zero)
// +0x14 field14  W     0xc29e21a:W  (byte zero)
// +0x20 f20      R/W   0xc29e31e:W, 0xc29e33b:W, 0xc29e343:R, 0xc29e381:R
// +0x28 f28      W     0xc29e33f:W
// +0x30 f30      W     0xc29e347:W  (movups 16 bytes = two pointers)
#pragma pack(push, 1)
struct sub_c29e150_rax {
    void* vtable;       // +0x00
    std::uint64_t refcount;  // +0x08
    std::uint32_t field10;   // +0x10
    std::uint8_t field14;    // +0x14
    std::uint8_t pad0x15[0xB]; // +0x15..+0x1F padding
    void* f20;          // +0x20
    void* f28;          // +0x28
    void* f30[2];       // +0x30
};
#pragma pack(pop)

// Struct for base register rbp (stack frame, rbp = rsp + 0x80)
// +0x00 f0  W   0xc29e2b3:W, 0xc29e2c0:W, 0xc29e32f:R  (vtable from a1)
// +0x08 f8  W   0xc29e2c4:W, 0xc29e333:R  (refcount/managed-object ptr from a1)
// +0x10 f10 W   0xc29e2c8:W  (self / a0)
// +0x18 f18 W   0xc29e2cc:W  (a3)
// +0x20 f20 W   0xc29e235:W, 0xc29e242:W, 0xc29e277:W  (data ptr or block ptr)
// +0x28 f28 W   0xc29e246:W, 0xc29e27b:W, 0xc29e493:R  (block ptr or 0)
// +0x30 f30 W   0xc29e21e:W, 0xc29e22a:R, 0xc29e2a7:R  (data ptr = rbx+0x10)
// +0x38 f38 W   0xc29e222:W, 0xc29e22e:R, 0xc29e28e:R, 0xc29e29b:R, 0xc29e3fb:R  (block ptr)
// +0x40 f40 W   0xc29e178:W, 0xc29e190:W, 0xc29e1a5:R, 0xc29e1b6:W  (vtable from a1)
// +0x48 f48 W   0xc29e194:W, 0xc29e1a9:R, 0xc29e1ba:W, 0xc29e45f:R  (managed object ptr from a1)
// +0x58 f58 W   0xc29e1ad:W, 0xc29e1c6:W, 0xc29e2a3:R, 0xc29e322:R, 0xc29e3ca:R  (managed object ptr or 0)
// +0x60 f60 W   0xc29e167:W  (security cookie)
#pragma pack(push, 1)
struct sub_c29e150_rbp {
    void* f0;       // +0x00
    void* f8;       // +0x08
    void* f10;      // +0x10
    void* f18;      // +0x18
    void* f20;      // +0x20
    void* f28;      // +0x28
    void* f30;      // +0x30
    void* f38;      // +0x38
    void* f40;      // +0x40
    void* f48;      // +0x48
    std::uint8_t pad0x50[0x8];   // +0x50..+0x57 padding (no observed access)
    void* f58;      // +0x58
    std::uint64_t f60; // +0x60
};
#pragma pack(pop)

// Struct for base register rsp (frame pointer slot)
// +0x80 f80  R   0xc29e15f:R  (frame pointer read for lea rbp)
#pragma pack(push, 1)
struct sub_c29e150_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;    // +0x80
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c29e150_rcx, vtable) == 0x0, "sub_0xc29e150 rcx+0x0 field");
static_assert(offsetof(sub_c29e150_rcx, f18) == 0x18, "sub_0xc29e150 rcx+0x18 field");
static_assert(sizeof(sub_c29e150_rcx) >= 0x20, "sub_0xc29e150 rcx sizeof lower bound");

static_assert(offsetof(sub_c29e150_rdx, vtable) == 0x0, "sub_0xc29e150 rdx+0x0 field");
static_assert(offsetof(sub_c29e150_rdx, obj_ptr) == 0x8, "sub_0xc29e150 rdx+0x8 field");
static_assert(sizeof(sub_c29e150_rdx) >= 0x10, "sub_0xc29e150 rdx sizeof lower bound");

static_assert(offsetof(sub_c29e150_r8, vtable) == 0x0, "sub_0xc29e150 r8+0x0 field");
static_assert(offsetof(sub_c29e150_r8, refcount) == 0x8, "sub_0xc29e150 r8+0x8 field");
static_assert(offsetof(sub_c29e150_r8, weak_count) == 0xc, "sub_0xc29e150 r8+0xc field");
static_assert(sizeof(sub_c29e150_r8) >= 0x10, "sub_0xc29e150 r8 sizeof lower bound");

static_assert(offsetof(sub_c29e150_r14, f58) == 0x58, "sub_0xc29e150 r14+0x58 field");
static_assert(sizeof(sub_c29e150_r14) >= 0x60, "sub_0xc29e150 r14 sizeof lower bound");

static_assert(offsetof(sub_c29e150_rax, vtable) == 0x0, "sub_0xc29e150 rax+0x0 field");
static_assert(offsetof(sub_c29e150_rax, refcount) == 0x8, "sub_0xc29e150 rax+0x8 field");
static_assert(offsetof(sub_c29e150_rax, field10) == 0x10, "sub_0xc29e150 rax+0x10 field");
static_assert(offsetof(sub_c29e150_rax, field14) == 0x14, "sub_0xc29e150 rax+0x14 field");
static_assert(offsetof(sub_c29e150_rax, f20) == 0x20, "sub_0xc29e150 rax+0x20 field");
static_assert(offsetof(sub_c29e150_rax, f28) == 0x28, "sub_0xc29e150 rax+0x28 field");
static_assert(offsetof(sub_c29e150_rax, f30) == 0x30, "sub_0xc29e150 rax+0x30 field");
static_assert(sizeof(sub_c29e150_rax) >= 0x40, "sub_0xc29e150 rax sizeof lower bound");

static_assert(offsetof(sub_c29e150_rbp, f0) == 0x0, "sub_0xc29e150 rbp+0x0 field");
static_assert(offsetof(sub_c29e150_rbp, f8) == 0x8, "sub_0xc29e150 rbp+0x8 field");
static_assert(offsetof(sub_c29e150_rbp, f10) == 0x10, "sub_0xc29e150 rbp+0x10 field");
static_assert(offsetof(sub_c29e150_rbp, f18) == 0x18, "sub_0xc29e150 rbp+0x18 field");
static_assert(offsetof(sub_c29e150_rbp, f20) == 0x20, "sub_0xc29e150 rbp+0x20 field");
static_assert(offsetof(sub_c29e150_rbp, f28) == 0x28, "sub_0xc29e150 rbp+0x28 field");
static_assert(offsetof(sub_c29e150_rbp, f30) == 0x30, "sub_0xc29e150 rbp+0x30 field");
static_assert(offsetof(sub_c29e150_rbp, f38) == 0x38, "sub_0xc29e150 rbp+0x38 field");
static_assert(offsetof(sub_c29e150_rbp, f40) == 0x40, "sub_0xc29e150 rbp+0x40 field");
static_assert(offsetof(sub_c29e150_rbp, f48) == 0x48, "sub_0xc29e150 rbp+0x48 field");
static_assert(offsetof(sub_c29e150_rbp, f58) == 0x58, "sub_0xc29e150 rbp+0x58 field");
static_assert(offsetof(sub_c29e150_rbp, f60) == 0x60, "sub_0xc29e150 rbp+0x60 field");
static_assert(sizeof(sub_c29e150_rbp) >= 0x68, "sub_0xc29e150 rbp sizeof lower bound");

static_assert(offsetof(sub_c29e150_rsp, f80) == 0x80, "sub_0xc29e150 rsp+0x80 field");
static_assert(sizeof(sub_c29e150_rsp) >= 0x81, "sub_0xc29e150 rsp sizeof lower bound");

// Forward declaration of boundary allocation-failure handler (sub_9bc830).
void sub_9bc830(std::uint64_t size);

// Signature (x64 Microsoft ABI). rcx = self (a0), rdx = a1 (intrusive_ptr-like),
// r8 = a3. r9 is not read by this function. Return value in rax is indeterminate
// at the epilogue (last operation is a void deallocator/destructor call).
uintptr_t sub_c29e150(void* self, void* a1, void* a3);

} // namespace native::helpers
