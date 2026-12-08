#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c2834c0, reverse-engineered from the disassembly
// of [0xc2834c0, 0xc28371d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (first argument, "dst" frame) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameState {
    void* vtable[2];           // +0x00: vtable pointers for ref-counted interface (R/W cited: 0xc2834f3:R, 0xc2834fe:W, 0xc283580:W, 0xc283628:R, 0xc28363d:R)
    // +0x08: ref count (overlaps vtable[1]) (R/W cited: 0xc28357c:R, 0xc283622:RW)
    // +0x0c: weak ref count (overlaps vtable[1]) (R/W cited: 0xc283637:RW)
    std::uint64_t data10[2];   // +0x10: 128-bit data block (R cited: 0xc283501:R, 0xc283505:R)
    // +0x1c: overlaps data10[1] (R cited: 0xc283509:R)
    std::uint8_t byte20;       // +0x20: single byte (W cited: 0xc2835d2:W)
    std::uint8_t pad0x21[0x7]; // +0x21..+0x27 padding
    std::uint32_t dword28;     // +0x28: dword (W cited: 0xc2835cb:W) (4-byte write via mov [rdi+0x28],eax)
    std::uint8_t pad0x2c[0x4]; // +0x2c..+0x2f padding
    std::uint64_t data30[2];   // +0x30: 128-bit data block (R/W cited: 0xc283517:R, 0xc28351b:R, 0xc28352c:W)
    std::uint64_t data40[2];   // +0x40: 128-bit data block (R/W cited: 0xc283528:R, 0xc283530:W)
    // +0x48: overlaps data40[1] (R cited: 0xc283524:R)
    std::uint64_t data50[2];   // +0x50: 128-bit data block (R/W cited: 0xc283539:R, 0xc283552:W)
    std::uint64_t data60[2];   // +0x60: 128-bit data block (R/W cited: 0xc28354e:R, 0xc283556:W, 0xc2835f8:R)
    void* ptr70;               // +0x70: pointer (R/W cited: 0xc283542:R, 0xc283546:W)
    void* ptr78;               // +0x78: pointer (R/W cited: 0xc28356a:R, 0xc283608:W)
};
#pragma pack(pop)

// Struct for base register rdx (second argument, "src" frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FrameStateSrc {
    void* vtable[2];           // +0x00: vtable pointers for ref-counted interface (R/W cited: 0xc283576:R, 0xc283579:W, 0xc28361a:W, 0xc2836b4:R, 0xc2836c9:R)
    // +0x08: ref count (overlaps vtable[1]) (R/W cited: 0xc283616:R, 0xc2836ae:RW)
    // +0x0c: weak ref count (overlaps vtable[1]) (R/W cited: 0xc2836c3:RW)
    std::uint64_t data10[2];   // +0x10: 128-bit data block (R cited: 0xc2835b8:R, 0xc2835bc:R)
    void* ptr20;               // +0x20: pointer (R cited: 0xc2835c4:R, 0xc2835ce:R)
    std::uint32_t dword28;     // +0x28: dword (R cited: 0xc2835c8:R)
    std::uint8_t pad0x2c[0x4]; // +0x2c..+0x2f padding
    std::uint8_t byte30;       // +0x30: byte (R cited: 0xc2835d6:R)
    std::uint8_t pad0x31[0x17]; // +0x31..+0x47 padding
    std::uint8_t byte48;       // +0x48: byte (R cited: 0xc2835e5:R)
    std::uint8_t pad0x49[0x17]; // +0x49..+0x5f padding
    std::uint8_t byte60;       // +0x60: byte (R cited: 0xc2835f4:R)
    std::uint8_t pad0x61[0x17]; // +0x61..+0x77 padding
    void* ptr78;               // +0x78: pointer (R/W cited: 0xc283604:R, 0xc283698:W)
};
#pragma pack(pop)

// Struct for base register r12 (points to src+0x20) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct SrcPtr20 {
    std::uint64_t ptr;         // +0x00: pointer (W cited: 0xc283662:W)
    std::uint32_t dword08;     // +0x08: dword (W cited: 0xc283658:W)
    std::uint8_t pad0x0c[0x4]; // +0x0c..+0x0f padding
};
#pragma pack(pop)

// Struct for base register r15 (points to dst+0x10) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct DstData10 {
    std::uint64_t data[2];     // +0x00: 128-bit data block (W cited: 0xc2835c0:W)
};
#pragma pack(pop)

// Struct for base register rax (vtable dereference) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct VTable {
    void (*dtor0)(void*);      // +0x00: destructor slot 0 (R cited: 0xc283591:R, 0xc28362b:R, 0xc2836b7:R)
    void (*dtor1)(void*);      // +0x08: destructor slot 1 (R cited: 0xc2835a6:R, 0xc283640:R, 0xc2836cc:R)
};
#pragma pack(pop)

// Struct for base register rbp (points to src+0x10) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct SrcData10 {
    std::uint64_t data[2];     // +0x00: 128-bit data block (W cited: 0xc283650:W)
};
#pragma pack(pop)

// Struct for base register rbx (ref-counted object from dst+0x8 or src+0x8) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct RefCountedObj {
    VTable* vtable;            // +0x00: vtable pointer (R cited: 0xc28358e:R, 0xc2835a3:R, 0xc28364d:R)
    std::uint32_t ref_count;   // +0x08: reference count (R/W cited: 0xc283588:RW, 0xc283622:RW, 0xc2836ae:RW)
    std::uint32_t weak_count;  // +0x0c: weak reference count (R/W cited: 0xc28359d:RW, 0xc283637:RW, 0xc2836c3:RW)
};
#pragma pack(pop)

// Stack frame layout [proven base, [open] name/meaning] - matches byte-granular scaffold layout
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f
    std::uint8_t f20;             // +0x20: byte (R/W cited: 0xc2834f6:W, 0xc28360c:R, 0xc283611:W)
    std::uint8_t pad0x21[0x7];    // +0x21..+0x27
    std::uint64_t f28;            // +0x28: qword (R cited: 0xc2836a4:R)
    std::uint8_t f30;             // +0x30: byte (R/W cited: 0xc283512:W, 0xc2835b3:R)
    std::uint8_t pad0x31[0xb];    // +0x31..+0x3b
    std::uint64_t f3c[2];         // +0x3c: qword[2] (W cited: 0xc28350d:W)
    std::uint8_t pad0x4c[0x4];    // +0x4c..+0x4f
    std::uint8_t f50;             // +0x50: byte (R/W cited: 0xc28351f:W, 0xc283669:R)
    std::uint8_t pad0x51[0xf];    // +0x51..+0x5f
    std::uint8_t f60;             // +0x60: byte (W cited: 0xc283534:W)
    std::uint8_t pad0x61[0x7];    // +0x61..+0x67
    std::uint8_t f68;             // +0x68: byte (R cited: 0xc283676:R)
    std::uint8_t pad0x69[0x7];    // +0x69..+0x6f
    std::uint8_t f70;             // +0x70: byte (W cited: 0xc28353d:W)
    std::uint8_t pad0x71[0xf];    // +0x71..+0x7f
    std::uint8_t f80;             // +0x80: byte (R/W cited: 0xc28355a:W, 0xc283683:R)
    std::uint8_t pad0x81[0xf];    // +0x81..+0x8f
    std::uint8_t f90;             // +0x90: byte (W cited: 0xc283562:W)
    std::uint8_t pad0x91[0x7];    // +0x91..+0x97
    std::uint64_t f98;            // +0x98: qword (R/W cited: 0xc28356e:W, 0xc283690:R)
    std::uint8_t pad0xa0[0x8];    // +0xa0..+0xa7
    std::uint64_t fa8;            // +0xa8: qword (R/W cited: 0xc2834eb:W, 0xc2836d9:R, 0xc28370c:R)
    std::uint8_t fb0;             // +0xb0: byte (R/W cited: 0xc2834d3:W, 0xc2836f0:R)
    std::uint8_t pad0xb1[0xf];    // +0xb1..+0xbf
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(FrameState, vtable) == 0x0, "FrameState vtable offset");
static_assert(offsetof(FrameState, data10) == 0x10, "FrameState data10 offset");
static_assert(offsetof(FrameState, byte20) == 0x20, "FrameState byte20 offset");
static_assert(offsetof(FrameState, dword28) == 0x28, "FrameState dword28 offset");
static_assert(offsetof(FrameState, data30) == 0x30, "FrameState data30 offset");
static_assert(offsetof(FrameState, data40) == 0x40, "FrameState data40 offset");
static_assert(offsetof(FrameState, data50) == 0x50, "FrameState data50 offset");
static_assert(offsetof(FrameState, data60) == 0x60, "FrameState data60 offset");
static_assert(offsetof(FrameState, ptr70) == 0x70, "FrameState ptr70 offset");
static_assert(offsetof(FrameState, ptr78) == 0x78, "FrameState ptr78 offset");
static_assert(sizeof(FrameState) >= 0x80, "FrameState sizeof lower bound");

static_assert(offsetof(FrameStateSrc, vtable) == 0x0, "FrameStateSrc vtable offset");
static_assert(offsetof(FrameStateSrc, data10) == 0x10, "FrameStateSrc data10 offset");
static_assert(offsetof(FrameStateSrc, ptr20) == 0x20, "FrameStateSrc ptr20 offset");
static_assert(offsetof(FrameStateSrc, dword28) == 0x28, "FrameStateSrc dword28 offset");
static_assert(offsetof(FrameStateSrc, byte30) == 0x30, "FrameStateSrc byte30 offset");
static_assert(offsetof(FrameStateSrc, byte48) == 0x48, "FrameStateSrc byte48 offset");
static_assert(offsetof(FrameStateSrc, byte60) == 0x60, "FrameStateSrc byte60 offset");
static_assert(offsetof(FrameStateSrc, ptr78) == 0x78, "FrameStateSrc ptr78 offset");
static_assert(sizeof(FrameStateSrc) >= 0x80, "FrameStateSrc sizeof lower bound");

static_assert(offsetof(SrcPtr20, ptr) == 0x0, "SrcPtr20 ptr offset");
static_assert(offsetof(SrcPtr20, dword08) == 0x8, "SrcPtr20 dword08 offset");
static_assert(sizeof(SrcPtr20) >= 0x10, "SrcPtr20 sizeof lower bound");

static_assert(offsetof(DstData10, data) == 0x0, "DstData10 data offset");
static_assert(sizeof(DstData10) >= 0x10, "DstData10 sizeof lower bound");

static_assert(offsetof(VTable, dtor0) == 0x0, "VTable dtor0 offset");
static_assert(offsetof(VTable, dtor1) == 0x8, "VTable dtor1 offset");
static_assert(sizeof(VTable) >= 0x10, "VTable sizeof lower bound");

static_assert(offsetof(SrcData10, data) == 0x0, "SrcData10 data offset");
static_assert(sizeof(SrcData10) >= 0x10, "SrcData10 sizeof lower bound");

static_assert(offsetof(RefCountedObj, vtable) == 0x0, "RefCountedObj vtable offset");
static_assert(offsetof(RefCountedObj, ref_count) == 0x8, "RefCountedObj ref_count offset");
static_assert(offsetof(RefCountedObj, weak_count) == 0xC, "RefCountedObj weak_count offset");
static_assert(sizeof(RefCountedObj) >= 0x10, "RefCountedObj sizeof lower bound");

static_assert(offsetof(StackFrame, f20) == 0x20, "StackFrame f20 offset");
static_assert(offsetof(StackFrame, f28) == 0x28, "StackFrame f28 offset");
static_assert(offsetof(StackFrame, f30) == 0x30, "StackFrame f30 offset");
static_assert(offsetof(StackFrame, f3c) == 0x3c, "StackFrame f3c offset");
static_assert(offsetof(StackFrame, f50) == 0x50, "StackFrame f50 offset");
static_assert(offsetof(StackFrame, f60) == 0x60, "StackFrame f60 offset");
static_assert(offsetof(StackFrame, f68) == 0x68, "StackFrame f68 offset");
static_assert(offsetof(StackFrame, f70) == 0x70, "StackFrame f70 offset");
static_assert(offsetof(StackFrame, f80) == 0x80, "StackFrame f80 offset");
static_assert(offsetof(StackFrame, f90) == 0x90, "StackFrame f90 offset");
static_assert(offsetof(StackFrame, f98) == 0x98, "StackFrame f98 offset");
static_assert(offsetof(StackFrame, fa8) == 0xa8, "StackFrame fa8 offset");
static_assert(offsetof(StackFrame, fb0) == 0xb0, "StackFrame fb0 offset");
static_assert(sizeof(StackFrame) >= 0xc0, "StackFrame sizeof lower bound");

// Forward declarations for callees in the lift set
uintptr_t sub_c27ed70(void* rcx);
void sub_c280a80(void* rcx, void* rdx);
uintptr_t sub_c280b90(void* rcx, void* rdx);

// Boundary function (CRT security cookie check)
extern "C" void __security_check_cookie(uintptr_t cookie);

// Signature (x64 Microsoft ABI): sub_c2834c0(FrameState* dst, FrameStateSrc* src) -> uintptr_t (stack cookie on failure path)
uintptr_t sub_c2834c0(FrameState* dst, FrameStateSrc* src);

} // namespace native::helpers