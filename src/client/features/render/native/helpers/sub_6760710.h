#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6760710, reverse-engineered from the disassembly
// of [0x6760710, 0x6760a37), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the vector object) [proven base]
// Offsets: +0x00 begin, +0x08 end, +0x10 capacity
#pragma pack(push, 1)
struct VecBase {
    std::uint64_t begin;   // +0x00: std::uint64_t R  (R/W cited: 0x676072d:R, 0x67607c6:R, 0x67607f7:R)
    std::uint64_t end;     // +0x08: std::uint64_t R  (R/W cited: 0x6760730:R)
    std::uint64_t capacity; // +0x10: std::uint64_t R  (R/W cited: 0x6760750:R)
};
#pragma pack(pop)

// Struct for base register rdx/r8/r15/rbx (element, 0x88 bytes)
#pragma pack(push, 1)
struct Element {
    std::uint64_t data0;   // +0x00: std::uint64_t R  (R/W cited: 0x6760900:R, 0x6760841:R, 0x67608a0:R, 0x6760950:R)
    std::uint8_t  data8;   // +0x08: std::uint8_t  R  (R/W cited: 0x676090b:R, 0x6760850:R, 0x67608aa:R, 0x676095a:R)
    std::uint8_t  pad0x09[0x77]; // +0x09..+0x7f padding
    std::uint64_t data80;  // +0x80: std::uint64_t R/W (R/W cited: 0x6760864:W, 0x6760915:R, 0x6760923:W, 0x676085d:R, 0x676086b:W, 0x67608b4:R, 0x67608c2:W, 0x6760964:R, 0x6760972:W)
};
#pragma pack(pop)

// Struct for base register r9 (temporary vector state during reallocation)
#pragma pack(push, 1)
struct VecTemp {
    std::uint64_t begin;   // +0x00: std::uint64_t R/W (R/W cited: 0x676087e:R, 0x67608a3:W, 0x6760953:W, 0x6760994:R, 0x67609d8:W)
    std::uint64_t end;     // +0x08: std::uint64_t R/W (R/W cited: 0x67607c9:R, 0x67607fa:R, 0x6760881:R, 0x67608a6:R, 0x67608e4:R, 0x6760956:R, 0x67609e9:W)
    std::uint64_t capacity;// +0x10: std::uint64_t R/W (R/W cited: 0x67609a4:R, 0x67609f0:W)
    std::uint8_t  pad0x18[0x68]; // +0x18..+0x7f padding
    std::uint8_t  data80;  // +0x80: std::uint8_t  W  (R/W cited: 0x67608bb:W, 0x676096b:W)
};
#pragma pack(pop)

// Struct for base register r13 (destination element pointer during copy)
#pragma pack(push, 1)
struct DestElement {
    std::uint8_t  data0;   // +0x00: std::uint8_t  W  (R/W cited: 0x6760903:W)
    std::uint8_t  pad0x01[0x7];  // +0x01..+0x07 padding
    std::uint8_t  data8;   // +0x08: std::uint8_t  R  (R/W cited: 0x6760907:R)
    std::uint8_t  pad0x09[0x1e]; // +0x09..+0x26 padding
    std::uint8_t  data27;  // +0x27: std::uint8_t  R  (R/W cited: 0x67607bb:R)
    std::uint8_t  pad0x28[0x58]; // +0x28..+0x7f padding
    std::uint8_t  data80;  // +0x80: std::uint8_t  W  (R/W cited: 0x676091c:W)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame cookie)
#pragma pack(push, 1)
struct FrameCookie {
    std::uint64_t cookie;  // +0x00: std::uint64_t W  (R/W cited: 0x6760725:W)
};
#pragma pack(pop)

// Struct for base register rsp (stack slots)
#pragma pack(push, 1)
struct StackSlots {
    std::uint8_t  pad0x00[0x20];
    std::uint64_t slot20;  // +0x20: std::uint64_t W  (R/W cited: 0x6760a1d:W)
    std::uint8_t  pad0x28[0x38];
    std::uint8_t  slot60;  // +0x60: std::uint8_t  R  (R/W cited: 0x6760720:R)
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(VecBase, begin) == 0x0, "VecBase+0x0");
static_assert(offsetof(VecBase, end) == 0x8, "VecBase+0x8");
static_assert(offsetof(VecBase, capacity) == 0x10, "VecBase+0x10");
static_assert(sizeof(VecBase) >= 0x18, "VecBase sizeof");

static_assert(offsetof(Element, data0) == 0x0, "Element+0x0");
static_assert(offsetof(Element, data8) == 0x8, "Element+0x8");
static_assert(offsetof(Element, data80) == 0x80, "Element+0x80");
static_assert(sizeof(Element) >= 0x88, "Element sizeof");

static_assert(offsetof(VecTemp, begin) == 0x0, "VecTemp+0x0");
static_assert(offsetof(VecTemp, end) == 0x8, "VecTemp+0x8");
static_assert(offsetof(VecTemp, capacity) == 0x10, "VecTemp+0x10");
static_assert(offsetof(VecTemp, data80) == 0x80, "VecTemp+0x80");
static_assert(sizeof(VecTemp) >= 0x81, "VecTemp sizeof");

static_assert(offsetof(DestElement, data0) == 0x0, "DestElement+0x0");
static_assert(offsetof(DestElement, data8) == 0x8, "DestElement+0x8");
static_assert(offsetof(DestElement, data27) == 0x27, "DestElement+0x27");
static_assert(offsetof(DestElement, data80) == 0x80, "DestElement+0x80");
static_assert(sizeof(DestElement) >= 0x81, "DestElement sizeof");

static_assert(offsetof(FrameCookie, cookie) == 0x0, "FrameCookie+0x0");
static_assert(sizeof(FrameCookie) >= 0x8, "FrameCookie sizeof");

static_assert(offsetof(StackSlots, slot20) == 0x20, "StackSlots+0x20");
static_assert(offsetof(StackSlots, slot60) == 0x60, "StackSlots+0x60");
static_assert(sizeof(StackSlots) >= 0x61, "StackSlots sizeof");

// Forward declarations for callees (boundary or lifted)
extern "C" void sub_75740();                    // 0x75740 - size overflow (boundary=stl)
extern "C" void* sub_9bc830(size_t size);       // 0x9bc830 - fallback alloc (boundary=alloc)
extern "C" void sub_e869ff0(void* dst, void* src); // 0xe869ff0 - element copy (lifted)
extern "C" void sub_e935700(void* ptr);         // 0xe935700 - free old buffer (lifted)

// Allocator vtable call through slot [0xF99FFA0] -> sub_eea6040
// Data slot [0x1233E1A8] holds allocator object
// Data slot [0xF9A8C78] holds abort handler

// Signature: (vector* self, Element* position, Element* value) -> returns new element position (uintptr_t)
uintptr_t sub_6760710(VecBase* self, Element* position, Element* value);

} // namespace native::helpers