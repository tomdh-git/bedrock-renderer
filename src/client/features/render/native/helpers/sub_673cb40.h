#pragma once

namespace native::helpers {

// sub_673cb40 (0x673cb40, size 0x140, 1.26.62.01): item group visitor.
// Releases references on an embedded refcounted object and an array of
// refcounted items, then clears inline buffer regions. Returns void.
// x64 Microsoft ABI: RCX = self (this), return void. No null guards and no SEH
// exist in the original; none are added.
//
// Layout of the self object at the offsets this function accesses:
//   +0xF0   (R, address taken): buffer region begin pointer       0x673cc0d lea rdi,[rsi+0xF0]
//   +0x100  (R/W, 8 bytes): buffer region end pointer             0x673cc1c mov rdx,[rsi+0x100]
//   +0x130  (R, 1 byte):  buffer handling flag; only when == 1    0x673cc04 cmp byte [rsi+0x130],1
//   +0x148  (R/W, 8 bytes): array start pointer                   0x673cb8e mov rbx,[rsi+0x148]
//   +0x150  (R/W, 8 bytes): array end pointer                     0x673cba1 mov r15,[rsi+0x150]
//   +0x170  (R, 8 bytes): refcounted object pointer               0x673cb57 mov rdi,[rsi+0x170]
//   +0x178  (R, 1 byte):  type flag byte; proceed only when == 3  0x673cb4e cmp byte [rcx+0x178],3
//
// Heap object at +0x170:
//   +0x00  (R, 8 bytes): vfptr [0]=destroy, [1]=dealloc           0x673cb69/0x673cb7e mov rax,[rdi]; 0x673cb6c/0x673cb81 mov rax,[rax(+8)]
//   +0x08  (RW, 4 bytes): refcount                                0x673cb63 lock dec dword [rdi+8]
//   +0x0C  (RW, 4 bytes): dealloc count                           0x673cb78 lock dec dword [rdi+0xC]
//
// Array element at rbx (stride 0x28):
//   +0x08  (R, 8 bytes): item object pointer                      0x673cbbf mov rdi,[rbx+8]
//   +0x18  (R, 1 byte): item type flag; processed only when == 2  0x673cbb9 cmp byte [rbx+0x18],2
//
// Heap object at element+0x08:
//   +0x00  (R, 8 bytes): vfptr                                    0x673cbce/0x673cbe3 mov rax,[rdi]; 0x673cbd1/0x673cbe6 mov rax,[rax(+8)]
//   +0x08  (RW, 4 bytes): refcount                                0x673cbc8 lock dec dword [rdi+8]
//   +0x0C  (RW, 4 bytes): dealloc count                           0x673cbdd lock dec dword [rdi+0xC]
//
// The structs below are packed so offsetof() matches observed offsets exactly.

#pragma pack(push, 1)
struct sub_673cb40_rcx {
    std::uint8_t pad0x00[0xf0];   // +0x00..+0xef
    std::uint8_t f0xf0;           // +0xf0: buffer region begin (address taken)
    std::uint8_t pad0xf1[0xf];    // +0xf1..+0xff
    void* bufferEnd;              // +0x100: buffer region end pointer
    std::uint8_t pad0x108[0x28];  // +0x108..+0x12f
    std::uint8_t bufferFlag;      // +0x130: buffer handling flag
    std::uint8_t pad0x131[0x17];  // +0x131..+0x147
    void* arrayStart;             // +0x148: array start pointer
    std::uint64_t arrayEnd;       // +0x150: array end pointer
    std::uint8_t pad0x158[0x18];  // +0x158..+0x16f
    void* refcountedObj;          // +0x170: refcounted object pointer
    std::uint8_t typeFlag;        // +0x178: type flag byte
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_673cb40_rbx {
    std::uint8_t pad0x00[0x8];    // +0x00..+0x07
    void* itemObj;                // +0x08: item object pointer
    std::uint8_t pad0x10[0x8];    // +0x10..+0x17
    std::uint8_t itemType;        // +0x18: item type flag
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_673cb40_rdi {
    void* vfptr[2];               // +0x00: vfptr [0]=destroy [1]=dealloc
    // +0x08: refcount (lock dec dword) - overlapping access, no separate field
    // +0x0C: dealloc count (lock dec dword) - overlapping access, no separate field
    std::uint64_t f10;            // +0x10: written when rdi = &self+0xF0 (self+0x100 = 0)
};
#pragma pack(pop)

static_assert(offsetof(sub_673cb40_rcx, f0xf0) == 0xf0, "sub_0x673cb40 rcx+0xf0 field");
static_assert(offsetof(sub_673cb40_rcx, bufferEnd) == 0x100, "sub_0x673cb40 rcx+0x100 field");
static_assert(offsetof(sub_673cb40_rcx, bufferFlag) == 0x130, "sub_0x673cb40 rcx+0x130 field");
static_assert(offsetof(sub_673cb40_rcx, arrayStart) == 0x148, "sub_0x673cb40 rcx+0x148 field");
static_assert(offsetof(sub_673cb40_rcx, arrayEnd) == 0x150, "sub_0x673cb40 rcx+0x150 field");
static_assert(offsetof(sub_673cb40_rcx, refcountedObj) == 0x170, "sub_0x673cb40 rcx+0x170 field");
static_assert(offsetof(sub_673cb40_rcx, typeFlag) == 0x178, "sub_0x673cb40 rcx+0x178 field");
static_assert(sizeof(sub_673cb40_rcx) >= 0x179, "sub_0x673cb40 rcx sizeof lower bound");

static_assert(offsetof(sub_673cb40_rbx, itemObj) == 0x8, "sub_0x673cb40 rbx+0x8 field");
static_assert(offsetof(sub_673cb40_rbx, itemType) == 0x18, "sub_0x673cb40 rbx+0x18 field");
static_assert(sizeof(sub_673cb40_rbx) >= 0x19, "sub_0x673cb40 rbx sizeof lower bound");

static_assert(offsetof(sub_673cb40_rdi, vfptr) == 0x0, "sub_0x673cb40 rdi+0x0 field");
static_assert(offsetof(sub_673cb40_rdi, f10) == 0x10, "sub_0x673cb40 rdi+0x10 field");
static_assert(sizeof(sub_673cb40_rdi) >= 0x18, "sub_0x673cb40 rdi sizeof lower bound");

// sub_673cb40 (0x673cb40, size 0x140, 1.26.62.01).
void sub_673cb40(void* self);

} // namespace native::helpers

namespace native {

// sub_e935700 (0xe935700, lift set): called through its native symbol.
// ABI: single argument in RCX, result in RAX; no other input register read.
void* sub_e935700(void* a0);

} // namespace native
