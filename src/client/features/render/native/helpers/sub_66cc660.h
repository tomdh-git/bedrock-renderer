#pragma once

namespace native::helpers {

// sub_66cc660 (0x66cc660, size 0x140, 1.26.62.01): BatchActor extractor.
// Lifts [0x66cc660, 0x66cc7a0). x64 Microsoft ABI: RCX = self (this pointer).

// ---------------------------------------------------------------------------
// State layout for base register rcx (the self/this pointer)
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_66cc660_rcx {
    std::uint8_t pad0x00[0x130];   // +0x00..0x12f padding
    void* f130;                    // +0x130: void*  R/W  (0x66cc734:R, 0x66cc76f:W via alias)
    std::uint8_t pad0x138[0x8];    // +0x138..0x13f padding (cleared by movups at 0x66cc76f)
    std::uint64_t f140;            // +0x140: uint64_t R/W (0x66cc73c:R, 0x66cc772:W via alias)
    std::uint8_t pad0x148[0x28];   // +0x148..0x16f padding
    std::uint8_t f170;             // +0x170: uint8_t R   (0x66cc724:R)
    std::uint8_t pad0x171[0xf];    // +0x171..0x17f padding
    void* f180;                    // +0x180: void*  R    (0x66cc6ae:R, 0x66cc6ba:R, 0x66cc718:W via alias)
    std::uint64_t f188;            // +0x188: uint64_t R  (0x66cc6c1:R, 0x66cc71c:W via alias)
    std::uint8_t pad0x190[0x18];   // +0x190..0x1a7 padding (cleared via alias at 0x66cc772)
    void* f1a8;                    // +0x1a8: void*  R/W  (0x66cc677:R)
    std::uint8_t f1b0;             // +0x1b0: uint8_t R   (0x66cc66e:R)
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Element layout for the array at f180 (stride 0x28 = 40 bytes)
// Base register rbx points to each element.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_66cc660_elem {
    std::uint8_t pad0x00[0x8];    // +0x00..0x07 padding
    void* f8;                     // +0x08: void*  R   (0x66cc6df:R)
    std::uint8_t pad0x10[0x8];    // +0x10..0x17 padding
    std::uint8_t f18;             // +0x18: uint8_t R  (0x66cc6d9:R)
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Refcounted object layout (base register rdi when it points to an object
// with a vtable, as read from f1a8 or from elem->f8)
// The lock-dec dword accesses at +0x08 and +0x0C overlap f0[2] (void*[2]);
// they are subsumed by the vtable array field, not declared separately.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_66cc660_refobj {
    void* f0[2];                  // +0x00: void*[2] R   vtable (0x66cc689:R, 0x66cc69e:R, 0x66cc6ee:R, 0x66cc703:R)
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Data-slot RVAs (call qword ptr [slot]; pointer read at call time, brief rule 69)
// ---------------------------------------------------------------------------
static constexpr std::uintptr_t kRvaVtableSlot = 0xF99FFA0;  // sub_eea6040, CFG thunk/vendor
static constexpr std::uintptr_t kRvaFailSlot = 0xF9A8C78;    // fail handler, noreturn path then int3

// ---------------------------------------------------------------------------
// offsetof static_asserts (one per field read or written)
// ---------------------------------------------------------------------------
static_assert(offsetof(sub_66cc660_rcx, f130) == 0x130, "sub_66cc660 rcx+0x130 field");
static_assert(offsetof(sub_66cc660_rcx, f140) == 0x140, "sub_66cc660 rcx+0x140 field");
static_assert(offsetof(sub_66cc660_rcx, f170) == 0x170, "sub_66cc660 rcx+0x170 field");
static_assert(offsetof(sub_66cc660_rcx, f180) == 0x180, "sub_66cc660 rcx+0x180 field");
static_assert(offsetof(sub_66cc660_rcx, f188) == 0x188, "sub_66cc660 rcx+0x188 field");
static_assert(offsetof(sub_66cc660_rcx, f1a8) == 0x1a8, "sub_66cc660 rcx+0x1a8 field");
static_assert(offsetof(sub_66cc660_rcx, f1b0) == 0x1b0, "sub_66cc660 rcx+0x1b0 field");
static_assert(sizeof(sub_66cc660_rcx) >= 0x1b1, "sub_66cc660 rcx sizeof lower bound");

static_assert(offsetof(sub_66cc660_elem, f8) == 0x8, "sub_66cc660 elem+0x8 field");
static_assert(offsetof(sub_66cc660_elem, f18) == 0x18, "sub_66cc660 elem+0x18 field");
static_assert(sizeof(sub_66cc660_elem) >= 0x19, "sub_66cc660 elem sizeof lower bound");

static_assert(offsetof(sub_66cc660_refobj, f0) == 0x0, "sub_66cc660 refobj+0x0 field");
static_assert(sizeof(sub_66cc660_refobj) >= 0x10, "sub_66cc660 refobj sizeof lower bound");

// ---------------------------------------------------------------------------
// Callee declarations
// ---------------------------------------------------------------------------
// sub_e935700 (0xe935700): lift-set callee, tail jump to sub_392960.
// Single argument in RCX, result in RAX. Declared in namespace native.
namespace native {
void* sub_e935700(void* a0);
}

// ---------------------------------------------------------------------------
// Fail handler function pointer type (data slot 0xF9A8C78)
// ---------------------------------------------------------------------------
using FailFn = void (*)(void*, void*, void*, void*);

// ---------------------------------------------------------------------------
// Function signature (x64 Microsoft ABI)
// RCX = self (this pointer). Return value in RAX is undefined except on the
// sub_e935700 path where it is that function's return value.
// ---------------------------------------------------------------------------
uintptr_t sub_66cc660(void* self);

} // namespace native::helpers
