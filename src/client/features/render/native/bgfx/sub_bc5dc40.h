#pragma once


namespace native::bgfx {

// sub_bc5dc40 - Frame-graph builder helper. Lifted from [0xbc5dc40, 0xbc5ddab), size 0x16b,
// Minecraft Windows 1.26.62.01.
// Every offset below is read or written by the function [V]; per-instruction address cites
// live in sub_bc5dc40.cpp.

// Element structure (0x48 bytes each) in the array at a0+0x8.
//   +0x00 void*   ptr          // compared with a1+0x0
//   +0x08 uint8   flag8        // byte flag, tested for zero/one
//   +0x09 uint8   pad09[0x18-0x09]  // padding
//   +0x18 uint64  data18       // qword, used in jump table cases
//   +0x20 uint8   pad20[0x30-0x20]  // padding
//   +0x30 uint8   state        // jump table index (0..6)
//   +0x31 uint8   pad31[0x38-0x31]  // padding
//   +0x38 uint64  data38       // qword
//   +0x40 uint8   flag40       // byte flag
//   +0x41 uint8   pad41[0x48-0x41]  // padding to 0x48
struct SubBc5dc40Element {
    void* ptr;           // +0x00 [R]
    std::uint8_t flag8;  // +0x08 [R]
    std::uint8_t pad09[0x18 - 0x09];
    std::uint64_t data18; // +0x18 [R/W]
    std::uint8_t pad20[0x30 - 0x20];
    std::uint8_t state;  // +0x30 [R] jump table index 0..6
    std::uint8_t pad31[0x38 - 0x31];
    std::uint64_t data38; // +0x38 [R/W]
    std::uint8_t flag40;  // +0x40 [R/W]
    std::uint8_t pad41[0x48 - 0x41];
};
static_assert(offsetof(SubBc5dc40Element, ptr) == 0x00, "sub_bc5dc40: element ptr +0x00");
static_assert(offsetof(SubBc5dc40Element, flag8) == 0x08, "sub_bc5dc40: element flag8 +0x08");
static_assert(offsetof(SubBc5dc40Element, data18) == 0x18, "sub_bc5dc40: element data18 +0x18");
static_assert(offsetof(SubBc5dc40Element, state) == 0x30, "sub_bc5dc40: element state +0x30");
static_assert(offsetof(SubBc5dc40Element, data38) == 0x38, "sub_bc5dc40: element data38 +0x38");
static_assert(offsetof(SubBc5dc40Element, flag40) == 0x40, "sub_bc5dc40: element flag40 +0x40");
static_assert(sizeof(SubBc5dc40Element) == 0x48, "sub_bc5dc40: element sizeof 0x48");

// Array header at a0+0x08 (points to this struct).
//   +0x08 SubBc5dc40Element* begin
//   +0x10 SubBc5dc40Element* end
struct SubBc5dc40Array {
    std::uint8_t pad00[0x08];
    SubBc5dc40Element* begin; // +0x08 [R]
    SubBc5dc40Element* end;   // +0x10 [R/W]
};
static_assert(offsetof(SubBc5dc40Array, begin) == 0x08, "sub_bc5dc40: array begin +0x08");
static_assert(offsetof(SubBc5dc40Array, end) == 0x10, "sub_bc5dc40: array end +0x10");
static_assert(sizeof(SubBc5dc40Array) >= 0x18, "sub_bc5dc40: array sizeof >=0x18");

// a1 structure: +0x00 void* ptr (compared with element.ptr)
struct SubBc5dc40Arg1 {
    void* ptr; // +0x00 [R]
};
static_assert(offsetof(SubBc5dc40Arg1, ptr) == 0x00, "sub_bc5dc40: arg1 ptr +0x00");

// Image data referenced by the function (VA = imageBase() + RVA):
static constexpr std::uintptr_t kJumpTableRva = 0x00F441300; // lea rcx,[0xF441300]

// Callee declarations.
// sub_bc5dfe0: lifted header src/client/features/render/native/bgfx/sub_bc5dfe0.h
void sub_bc5dfe0(void* a0);

// sub_b432e0: boundary (docs/data/native_boundary.tsv, class other-subsystem).
// Called on error path (element flag8 != 1 or element.ptr != arg1.ptr or element.flag40 != a2_lobyte).
// The original calls it then executes int3 (crash), so it is modelled noreturn.
[[noreturn]] void sub_b432e0();

// sub_bc5dc40 (0xbc5dc40, size 0x16b).
// x64 Microsoft ABI: RCX=a0 (container), RDX=a1 (match ptr), R8=a2 (u32 flag byte).
// Returns void.
void sub_bc5dc40(void* a0, void* a1, std::uint32_t a2);

} // namespace native::bgfx

// sub_567b9d0: UNRESOLVED CALL at 0xbc5dcea. Neither in lift set nor in boundary file.
// Signature from call site (0xbc5dce7): RCX=selector (int64), RDX=stackSlotPtr (void*), R8=elemData (void*)
extern "C" void sub_567b9d0(std::int64_t selector, void* stackSlotPtr, void* elemData);