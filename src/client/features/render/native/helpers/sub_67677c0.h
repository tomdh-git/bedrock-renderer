#pragma once

namespace native::helpers {

// VecBase: base register rcx (a0) - vector-like { begin, end } with refcounted elements
// +0x00: void* begin  // R/W cited: 0x67677e4:R, 0x6767828:R, 0x6767869:RW, 0x676788e:RW, 0x67678c1:R, 0x67678f0:R, 0x676792c:R, 0x6767933:W, 0x6767964:R, 0x6767975:W
// +0x08: void* end    // R cited: 0x67677e7:R, 0x6767820:R, 0x6767825:R, 0x6767941:R, 0x676795b:R, 0x6767980:R
// Element refcount accessed via *(begin+8)+0xC, destructor via *(*(begin+8)+8)
#pragma pack(push, 1)
struct VecBase {
    void* begin;
    void* end;
};
#pragma pack(pop)

// SrcRange: base register rdx (a1) - source range { current }
// +0x00: void* current  // R/W cited: 0x67677e1:R, 0x6767825:R, 0x676786d:R, 0x6767874:W, 0x6767892:R, 0x6767899:W, 0x676793a:R
#pragma pack(push, 1)
struct SrcRange {
    void* current;
};
#pragma pack(pop)

// EndPtr: base register r8 (a2) - end pointer for a0
// +0x00: uint64_t end  // R cited: 0x676789c:R, 0x676794a:R
#pragma pack(push, 1)
struct EndPtr {
    std::uint64_t end;
};
#pragma pack(pop)

// DestBuf: base register r9 (a3) - destination buffer for moved elements (40-byte stride, 32-byte element)
// +0x00: uint64_t elem0_lo  // W cited: 0x6767805:W, 0x67678f8:W
// +0x08: uint64_t elem0_hi  // R cited: 0x67678a5:R
// +0x10: uint64_t elem1_lo  // W cited: 0x6767813:W, 0x6767926:W
// +0x18: uint64_t elem1_hi  // R cited: 0x67678af:R
// +0x20: padding to 0x28 stride
#pragma pack(push, 1)
struct DestBuf {
    std::uint64_t elem0_lo;
    std::uint64_t elem0_hi;
    std::uint64_t elem1_lo;
    std::uint64_t elem1_hi;
};
#pragma pack(pop)

// Element: 32-byte element structure in the vector (a0)
// +0x00: uint64_t lo  // R/W
// +0x08: RefCounted* ref  // R (vtable at +0, refcount at +0xC, dtor at vtable[1])
// +0x10: uint64_t hi_lo  // R/W
// +0x18: uint32_t hi_hi  // R (part of 16-byte hi)
// +0x1C: uint32_t hi_hi2 // R (accessed at 0x67678b8/0x67678bb)
#pragma pack(push, 1)
struct Element {
    std::uint64_t lo;
    void* ref;  // RefCounted*
    std::uint64_t hi_lo;
    std::uint32_t hi_hi;
    std::uint32_t hi_hi2;
};
#pragma pack(pop)

// RefCounted: reference-counted object header
// +0x00: void* vtable
// +0x08: uint32_t padding_or_data
// +0x0C: uint32_t refcount  // lock dec at [rcx+0xC]
// dtor is at vtable[1] (vtable+8)
#pragma pack(push, 1)
struct RefCounted {
    void* vtable;
    std::uint32_t pad08;
    std::uint32_t refcount;
};
#pragma pack(pop)

// Stack frame: base register rsp
// +0x20: xmm6 save slot (16 bytes)
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];
    __m128 xmm6_save;
};
#pragma pack(pop)

static_assert(offsetof(VecBase, begin) == 0x0, "VecBase begin offset");
static_assert(offsetof(VecBase, end) == 0x8, "VecBase end offset");
static_assert(sizeof(VecBase) >= 0x10, "VecBase sizeof lower bound");

static_assert(offsetof(SrcRange, current) == 0x0, "SrcRange current offset");
static_assert(sizeof(SrcRange) >= 0x8, "SrcRange sizeof lower bound");

static_assert(offsetof(EndPtr, end) == 0x0, "EndPtr end offset");
static_assert(sizeof(EndPtr) >= 0x8, "EndPtr sizeof lower bound");

static_assert(offsetof(DestBuf, elem0_lo) == 0x0, "DestBuf elem0_lo offset");
static_assert(offsetof(DestBuf, elem0_hi) == 0x8, "DestBuf elem0_hi offset");
static_assert(offsetof(DestBuf, elem1_lo) == 0x10, "DestBuf elem1_lo offset");
static_assert(offsetof(DestBuf, elem1_hi) == 0x18, "DestBuf elem1_hi offset");
static_assert(sizeof(DestBuf) >= 0x20, "DestBuf sizeof lower bound");

static_assert(offsetof(Element, lo) == 0x0, "Element lo offset");
static_assert(offsetof(Element, ref) == 0x8, "Element ref offset");
static_assert(offsetof(Element, hi_lo) == 0x10, "Element hi_lo offset");
static_assert(offsetof(Element, hi_hi) == 0x18, "Element hi_hi offset");
static_assert(offsetof(Element, hi_hi2) == 0x1C, "Element hi_hi2 offset");
static_assert(sizeof(Element) >= 0x20, "Element sizeof lower bound");

static_assert(offsetof(RefCounted, vtable) == 0x0, "RefCounted vtable offset");
static_assert(offsetof(RefCounted, pad08) == 0x8, "RefCounted pad08 offset");
static_assert(offsetof(RefCounted, refcount) == 0xC, "RefCounted refcount offset");
static_assert(sizeof(RefCounted) >= 0x10, "RefCounted sizeof lower bound");

static_assert(offsetof(StackFrame, xmm6_save) == 0x20, "StackFrame xmm6_save offset");
static_assert(sizeof(StackFrame) >= 0x30, "StackFrame sizeof lower bound");

// External destructor thunk at [0xF99FFA0] = sub_eea6040
// Called as: dtor(refcounted_object)
using DtorFn = void(*)(RefCounted*);

// Signature (x64 Microsoft ABI)
void sub_67677c0(VecBase* a0, SrcRange* a1, EndPtr* a2, DestBuf* a3);

} // namespace native::helpers