#pragma once


#include "sub_c2919d0.h"

namespace native {

// ---------------------------------------------------------------------------
// sub_c291640 (0xc291640, size 0x301, 1.26.62.01) - BgfxFrameBuilder slot 16
// Processes two string parameters (name, key) and calls MaterialRepository::get
// All offsets below come straight from the instruction operands of the
// disassembly of [0xc291640, 0xc291941).
// ---------------------------------------------------------------------------

// MSVC std::string layout (x64, SSO buffer 16 bytes):
//   SSO:   +0x00 _Buf[16], +0x10 _Mysize, +0x18 _Myres (capacity)
//   Heap:  +0x00 _Ptr,      +0x08 _Mysize, +0x10 _Myres
static constexpr std::ptrdiff_t kStrOff_Buf   = 0x00;
static constexpr std::ptrdiff_t kStrOff_Ptr   = 0x00;
static constexpr std::ptrdiff_t kStrOff_Size  = 0x10; // SSO: +0x10, Heap: +0x08 -> unified access via [obj+0x10] for size in original
static constexpr std::ptrdiff_t kStrOff_Cap   = 0x18; // SSO: +0x18, Heap: +0x10 -> unified access via [obj+0x18] for cap in original
static constexpr std::size_t    kStrSsoBufSize = 0x10;
static constexpr std::size_t    kStrSsoMaxLen  = 0xF;  // 15 chars + null

// Stack frame layout (rbp = rsp + 0x80 after 'sub rsp,0x88; lea rbp,[rsp+0x80]')
// Saved registers (push order: rbp,r15,r14,r13,r12,rsi,rdi,rbx) are BELOW rbp.
// Frame locals at negative offsets from rbp:
static constexpr std::ptrdiff_t kStk_keyBuf    = -0x30; // key string buffer/ptr (16 bytes)
static constexpr std::ptrdiff_t kStk_keySize   = -0x20; // key string size
static constexpr std::ptrdiff_t kStk_keyCap    = -0x18; // key string capacity
static constexpr std::ptrdiff_t kStk_savedKey  = -0x10; // saved original key param (r9)
static constexpr std::ptrdiff_t kStk_savedName = -0x08; // saved original name param (r8)
static constexpr std::ptrdiff_t kStk_nameBuf   = -0x50; // name string buffer/ptr (16 bytes)
static constexpr std::ptrdiff_t kStk_nameSize  = -0x40; // name string size
static constexpr std::ptrdiff_t kStk_nameCap   = -0x38; // name string capacity

// Exe globals (loaded as native::imageBase() + rva, never folded to a constant).
// kRva_allocator and kRva_failHandler are defined in sub_c2919d0.h
static constexpr std::uintptr_t kRva_allocThunk    = 0xF99FFA0;   // allocator thunk (sub_eea6040) - compiler guard, NOT a real callee

// External callees (signatures match the call sites in the disassembly).
// Lift-set callees are called through their native symbol; boundary/alloc
// callees are plain extern "C" declarations per native_boundary.tsv.
extern "C" void     sub_75720();                                      // 0x75720 stl (noreturn, invalid string size)
extern "C" void     sub_9bc830(std::uint64_t);                        // 0x9bc830 alloc/free boundary
extern "C" std::uint64_t sub_eec6ec0(std::uint64_t, std::uint64_t, std::uint64_t); // 0xeec6ec0 memcpy lift
extern "C" std::uint64_t sub_e935700(std::uint64_t, std::uint64_t);   // 0xe935700 large-block free lift
// sub_c2919d0 is in the lift set, declared in sub_c2919d0.h.

// Signature (x64 Microsoft ABI):
//   RCX = this (BgfxFrameBuilder*)
//   RDX = out (std::shared_ptr<Material>*)
//   R8  = name (std::string, by value)
//   R9  = key  (std::string, by value)
// Returns: RAX = out pointer (same as RDX input)
void* sub_c291640(void* this_ptr, void* out, void* name, void* key);

static_assert(sizeof(void*) == 8, "sub_c291640: x64 ABI, pointer-sized address space");
static_assert(kStrSsoBufSize == 0x10, "sub_c291640: SSO buffer size");
static_assert(kStrSsoMaxLen == 0xF, "sub_c291640: SSO max length");

} // namespace native
