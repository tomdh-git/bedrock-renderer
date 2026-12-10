#pragma once


#include "../dragon/sub_c291640.h"

namespace native {

// ---------------------------------------------------------------------------
// sub_661edd0 (0x661edd0, size 0x3a5, 1.26.62.01) - BgfxFrameBuilder slot 16
// Iterates 7 slots from a global array at imageBase()+0xF2BE240, processes each
// via the sub_eec7570 thunk (jmp [0xF9A9048]), builds string buffers, calls
// sub_c291640, releases the returned shared_ptr, and frees allocated strings.
// ---------------------------------------------------------------------------

// MSVC std::string layout (x64, SSO buffer 16 bytes):
//   SSO:   +0x00 _Buf[16], +0x10 _Mysize, +0x18 _Myres (capacity)
//   Heap:  +0x00 _Ptr,      +0x08 _Mysize, +0x10 _Myres
//   (kStrOff_*, kStrSsoBufSize, kStrSsoMaxLen defined in sub_c291640.h which is included above)

// Stack frame layout (rbp = rsp + 0x80 after 'sub rsp,0xC8; lea rbp,[rsp+0x80]')
// Saved registers (push order: rbp,r15,r14,r13,r12,rsi,rdi,rbx) are BELOW rbp.
// Frame locals (relative to rbp):
static constexpr std::ptrdiff_t kStk_first_ptr     =  0x00; // [rbp+0x00]  first string ptr / SSO buf
static constexpr std::ptrdiff_t kStk_first_size    =  0x10; // [rbp+0x10]  first string size
static constexpr std::ptrdiff_t kStk_first_cap     =  0x18; // [rbp+0x18]  first string capacity
static constexpr std::ptrdiff_t kStk_shared_ptr    = -0x50; // [rbp-0x50]  shared_ptr._Ptr (out param to sub_c291640)
static constexpr std::ptrdiff_t kStk_shared_cb     = -0x48; // [rbp-0x48]  shared_ptr._Rep (control block)
static constexpr std::ptrdiff_t kStk_third_ptr     = -0x40; // [rbp-0x40]  third string ptr
static constexpr std::ptrdiff_t kStk_third_size    = -0x30; // [rbp-0x30]  third string size
static constexpr std::ptrdiff_t kStk_third_cap     = -0x28; // [rbp-0x28]  third string capacity
static constexpr std::ptrdiff_t kStk_second_ptr    = -0x20; // [rbp-0x20]  second string ptr / SSO buf
static constexpr std::ptrdiff_t kStk_second_size   = -0x10; // [rbp-0x10]  second string size
static constexpr std::ptrdiff_t kStk_second_cap    = -0x08; // [rbp-0x08]  second string capacity
static constexpr std::ptrdiff_t kStk_cookie_661edd0 = 0x28; // [rbp+0x28]  stack cookie
static constexpr std::ptrdiff_t kStk_xmm6_save     =  0x30; // [rbp+0x30]  saved xmm6

// Exe globals (loaded as native::imageBase() + rva, never folded to a constant).
static constexpr std::uintptr_t kRva_slotArray      = 0xF2BE240; // array of 7 pointers (8 bytes each)
static constexpr std::uintptr_t kRva_allocatorVtbl  = 0x1233E1A8; // global allocator vtable pointer
static constexpr std::uintptr_t kRva_allocatorThunk = 0xF99FFA0;  // compiler guard thunk (sub_eea6040) - NOT a real callee
static constexpr std::uintptr_t kRva_eec7570_thunk  = 0xEEC7570;  // thunk: jmp qword ptr [0xF9A9048]
static constexpr std::uintptr_t kRva_eec7570_slot   = 0xF9A9048;  // data slot for sub_eec7570 target
static constexpr std::uintptr_t kRva_terminateSlot  = 0xF9A8C78;  // data slot for termination handler
static constexpr std::uintptr_t kRva_stringData1    = 0xF7D0025;  // 16 bytes of base64 data
static constexpr std::uintptr_t kRva_stringData2    = 0xF7D0015;  // 16 bytes of base64 data
static constexpr std::uintptr_t kRva_stringData3    = 0xF7D0005;  // 16 bytes of base64 data
static constexpr std::uintptr_t kRva_stringData4    = 0xF7CFFF5;  // 16 bytes of base64 data

// External callees (signatures match the call sites in the disassembly).
// Lift-set callees are called through their native symbol.
// Boundary callees are plain extern "C" declarations per native_boundary.tsv.
extern "C" void     sub_75720();                                     // 0x75720 stl (noreturn, invalid string size)
extern "C" void     sub_9bc830(std::uint64_t size);                  // 0x9bc830 alloc/free boundary (allocation failure handler)
extern "C" std::uint64_t sub_eec6ec0(std::uint64_t dst, std::uint64_t src, std::uint64_t len); // 0xeec6ec0 memcpy lift
extern "C" std::uint64_t sub_e935700(std::uint64_t ptr, std::uint64_t size); // 0xe935700 large-block free lift
// sub_c291640 is in the lift set, declared in sub_c291640.h.
// sub_eec7570 is a thunk forwarder (jmp [0xF9A9048]); forward-declared per lift-callee rule.
extern "C" std::int64_t sub_eec7570(void* obj);                      // 0xeec7570 thunk -> jmp [0xF9A9048]

// Function pointer types for indirect calls through vtables/data slots.
// Allocator: called as alloc_fn(vtable_ptr, size) -> pointer.
//   RAX = [[0x1233E1A8]+8] (vtable[1]), RCX = [0x1233E1A8] (vtable ptr), RDX = size.
using AllocFn = void*(*)(void* vtable, std::uint64_t size);

// Shared_ptr control block virtual calls:
//   vtable[0](cb) = destructor, vtable[1](cb) = delete
using DtorFn = void(*)(void* control_block);
using DelFn  = void(*)(void* control_block);

// Termination handler via data slot 0xF9A8C78:
//   call qword ptr [0xF9A8C78] with RCX=0, RDX=0, R8=0, R9=0, [rsp+0x20]=0
using TerminateFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

// Signature (x64 Microsoft ABI):
//   RCX = this (BgfxFrameBuilder*)
// Returns: EAX = 1 (success)
int sub_661edd0(void* this_ptr);

static_assert(sizeof(void*) == 8, "sub_661edd0: x64 ABI, pointer-sized address space");
static_assert(kStrSsoBufSize == 0x10, "sub_661edd0: SSO buffer size");
static_assert(kStrSsoMaxLen == 0xF, "sub_661edd0: SSO max length");
static_assert(kStk_first_cap - kStk_first_size == 0x08, "sub_661edd0: first cap follows size");
static_assert(kStk_first_size - kStk_first_ptr == 0x10, "sub_661edd0: first size follows ptr");
static_assert(kStk_shared_ptr - kStk_shared_cb == -0x08, "sub_661edd0: shared cb follows ptr");

} // namespace native
