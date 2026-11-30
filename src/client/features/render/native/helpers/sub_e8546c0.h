#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e8546c0, reverse-engineered from the disassembly
// of [0xe8546c0, 0xe8547c8), Minecraft Windows 1.26.62.01.
// Offsets and widths come straight from the instruction operands; field names
// are assigned by the lifter. Offsets are never moved.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly
// at its observed offset and offsetof() matches it.

// Base register rsi = a1, the object whose virtual function is invoked.
//   +0x00  vtable pointer             (R: 0xe854745  mov rax,[rsi])
#pragma pack(push, 1)
struct sub_e8546c0_rsi {
    void* f0;   // +0x00: vtable pointer
};
#pragma pack(pop)

// Base register rax = the vtable pointer loaded from rsi->f0.
//   +0xd0  vtable slot 26, called as a virtual function (R: 0xe854748  mov rax,[rax+0xD0])
#pragma pack(push, 1)
struct sub_e8546c0_vtable {
    std::uint8_t pad0x00[0xd0];
    void* fD0;  // +0xd0: vtable slot 26 (virtual-function target)
};
#pragma pack(pop)

// Base register rbx = a2, an array of 8-byte stride entries.
//   +0x00 u16 field        (R: 0xe854718  movzx r8d,word ptr [rbx+rax*8])
//   +0x04 u32 field        (R: 0xe854713  mov r9d,[rbx+rax*8+4])
#pragma pack(push, 1)
struct sub_e8546c0_entry {
    std::uint16_t f0;         // +0x00
    std::uint8_t pad0x02[0x2];
    std::uint32_t f4;         // +0x04
};
#pragma pack(pop)

static_assert(offsetof(sub_e8546c0_rsi, f0) == 0x0, "sub_0xe8546c0 rsi+0x0 field");
static_assert(sizeof(sub_e8546c0_rsi) >= 0x8, "sub_0xe8546c0 rsi sizeof lower bound");

static_assert(offsetof(sub_e8546c0_vtable, fD0) == 0xd0, "sub_0xe8546c0 rax/vtable+0xd0 field");
static_assert(sizeof(sub_e8546c0_vtable) >= 0xd8, "sub_0xe8546c0 vtable sizeof lower bound");

static_assert(offsetof(sub_e8546c0_entry, f0) == 0x0, "sub_0xe8546c0 rbx/entry+0x0 field");
static_assert(offsetof(sub_e8546c0_entry, f4) == 0x4, "sub_0xe8546c0 rbx/entry+0x4 field");
static_assert(sizeof(sub_e8546c0_entry) == 0x8, "sub_0xe8546c0 entry stride 8");

// Signature (x64 Microsoft ABI):
//   0xe8546db  mov edi,r9d   ; arg4 = entry count
//   0xe8546de  mov rbx,r8    ; arg3 = entries array (8-byte stride)
//   0xe8546e1  mov rsi,rdx   ; arg2 = vtable object (a1)
//   0xe8546e4  mov r14,rcx   ; arg1 = base (context + 0x4165EB8 passed to sub_e854990)
uintptr_t sub_e8546c0(void* self, void* a1, void* entries, std::uint32_t count);

} // namespace native::helpers
