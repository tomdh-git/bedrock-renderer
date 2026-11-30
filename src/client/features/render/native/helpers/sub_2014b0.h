#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_2014b0, reverse-engineered from the disassembly
// of [0x2014b0, 0x20168b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/self and rsp). Field f<hex> is at
// offset 0x<hex>.
//
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register rcx (the growable buffer object, 'self').
//   +0x00 data  : pointer to the element buffer            (R 0x20154e:[rsi], W 0x2015CB:[rsi])
//   +0x10 length: number of elements currently stored      (R 0x2014C0:[rcx+0x10], W 0x201540:[rsi+0x10])
//   +0x18 capacity: total room in the element buffer       (R 0x2014E9:[rcx+0x18], W 0x201544:[rsi+0x18])
// Note: +0x18 is used as an integer size throughout this function (compared against 0x10,
// 0x1000, used in the growth computation), so it is typed std::uint64_t, not a pointer.
#pragma pack(push, 1)
struct sub_2014b0_self {
    void* data;            // +0x00: element buffer pointer   (R/W cited: 0x20154e:R, 0x2015CB:W)
    std::uint8_t pad0x08[0x10 - 0x08];
    std::uint64_t length;  // +0x10: element count            (R/W cited: 0x2014C0:R, 0x201540:W)
    std::uint64_t capacity;// +0x18: buffer capacity          (R/W cited: 0x2014E9:R, 0x201544:W)
};
#pragma pack(pop)

// Struct for base register rsp (callee-saved scratch slots).
//   +0x20: scratch qword written by the fail path           (W 0x201671:[rsp+0x20])
//   +0x90: flag byte consumed as the sub_eec6ed0 'edx' arg  (R 0x201538:[rsp+0x90])
// Note: the prologue only reserves 0x28 bytes, so +0x90 lies in the caller's frame; the
// original reads/writes it at that rsp-relative offset verbatim.
#pragma pack(push, 1)
struct sub_2014b0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;       // +0x20: fail-path scratch qword (W cited: 0x201671:W)
    std::uint8_t pad0x28[0x90 - 0x28];
    std::uint8_t f90;        // +0x90: flag byte (R cited: 0x201538:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_2014b0_self, data) == 0x0, "sub_0x2014b0 self+0x0 field");
static_assert(offsetof(sub_2014b0_self, length) == 0x10, "sub_0x2014b0 self+0x10 field");
static_assert(offsetof(sub_2014b0_self, capacity) == 0x18, "sub_0x2014b0 self+0x18 field");
static_assert(sizeof(sub_2014b0_self) >= 0x20, "sub_0x2014b0 self sizeof lower bound");

static_assert(offsetof(sub_2014b0_rsp, f20) == 0x20, "sub_0x2014b0 rsp+0x20 field");
static_assert(offsetof(sub_2014b0_rsp, f90) == 0x90, "sub_0x2014b0 rsp+0x90 field");
static_assert(sizeof(sub_2014b0_rsp) >= 0x91, "sub_0x2014b0 rsp sizeof lower bound");

// Forward-declared lift-set callees used by this lift (defined in their own lifted sources).
namespace native {
void* sub_e935700(void* a0);
} // namespace native

namespace native::helpers {
void* sub_eec6ec0(void* dst, const void* src, size_t n);
} // namespace native::helpers

// Boundary callees used directly by this lift (game functions, resolved by the testbed
// forwarder at their exact entry RVAs).
extern "C" void sub_75720();           // boundary=stl, 0x75720
extern "C" void sub_75740();           // boundary=stl, 0x75740
extern "C" void sub_9bc830(void* ptr); // boundary=alloc, 0x9bc830 (free)

// 0xEEC6ED0 is a CRT memory import thunk (boundary=crt, jmp qword ptr [IAT]); called directly
// with (dest = RCX, byte = EDX, src = R8) as observed at 0x20156a and 0x2015C2.
extern "C" void* sub_eec6ed0(void* dest, std::uint8_t c, const void* src);

// Signature (x64 Microsoft ABI):
//   RCX = a0  (self, growable buffer object)
//   RDX = a1  (element count to append)
//   R9  = a2  (source element pointer)
//   Return: RAX = self
// The function makes calls to sub_75720/sub_75740 (stl), sub_9bc830 (alloc),
// sub_eec6ec0/sub_e935700 (lift set), sub_eec6ed0 (crt), and two guarded indirect
// allocator calls through the vtable slot at data RVA 0x1233E1A8 (target = RAX, never
// sub_eea6040 by name) plus one import-slot call at data RVA 0xF9A8C78.
uintptr_t sub_2014b0(void* self, std::uintptr_t n, std::uint8_t* source);

} // namespace native::helpers
