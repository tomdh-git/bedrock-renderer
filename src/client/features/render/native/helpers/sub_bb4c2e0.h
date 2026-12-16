#pragma once

#include "client/features/render/native/Lift.h"
#include <cstdint>
#include <cstddef>

namespace native {

// Frame layout constants for sub_bb4c2e0:
//   push rbp,r15,r14,r13,r12,rsi,rdi,rbx  (8 pushes = 0x40)
//   sub rsp,0xDC8
//   lea rbp,[rsp+0x80]  => rbp = rsp_entry - 0xD88
static constexpr std::uintptr_t kFrameBase = 0x80;
static constexpr std::uint32_t kStackAlloc = 0xDC8;
static constexpr std::size_t kFrameSize = 0xE00;

// Key stack slots [rbp+off]
static constexpr std::uintptr_t kSlotArg4Save  = 0x310; // r9 (arg4) spill
static constexpr std::uintptr_t kSlotArg2Save  = 0x318; // rdx (arg2) spill
static constexpr std::uintptr_t kSlotAllocRet  = 0x340; // allocator result
static constexpr std::uintptr_t kSlotStringLen = 0x350; // 0x1B
static constexpr std::uintptr_t kSlotStringCap = 0x358; // 0x1F
static constexpr std::uintptr_t kSlotIdxShift  = 0x630; // rcx << 4
static constexpr std::uintptr_t kSlotStringPtr = 0x640; // computed string ptr
static constexpr std::uintptr_t kSlotOneFloat  = 0x648; // 0x3F800000 (1.0f)
static constexpr std::uintptr_t kSlotFlagByte  = 0xCF7; // byte from [a11]
static constexpr std::uintptr_t kSlotThisSave  = 0xCC0; // rbx (arg1) save
static constexpr std::uintptr_t kSlotAltPtr    = 0xCB0; // alt DepthOnly ptr
static constexpr std::uintptr_t kSlotCookie    = 0xD28; // 0xFFFFFFFFFFFFFFFE
static constexpr std::uintptr_t kSlotXmm6Save  = 0xD30; // xmm6 spill

// Data references (read via native::imageBase()+rva / native::gameData<T>(rva), never file values)
static constexpr std::uintptr_t kDataAllocVtable   = 0x1233E1A8; // allocator object slot
static constexpr std::uintptr_t kDataFailHandler   = 0xF9A8C78;  // fail-handler data slot
static constexpr std::uintptr_t kDataStrShadowCas  = 0xF67D682;  // "][ShadowCascade]"
static constexpr std::uintptr_t kDataStrClearDep   = 0xF67D677;  // "[ClearDepth][ShadowCascade]"
static constexpr std::uintptr_t kDataStrDepthOnly  = 0xF51B4B8;  // "DepthOnly"
static constexpr std::uintptr_t kDataStrDepthOp    = 0xF5BE057;  // "DepthOnlyOpaque"
static constexpr std::uintptr_t kDataStrLyOpaque   = 0xF5BE05E;  // "lyOpaque"
static constexpr std::uintptr_t kDataTables        = 0xF43F0C0;  // lookup tables

struct Bb4c2e0Layout {
    static_assert(kStackAlloc == 0xDC8, "stack alloc size");
    static_assert(kFrameSize >= 0xD38 + 16, "frame covers xmm6 save slot");
};

// Lifted callees (native symbols, declared plain)
void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);
void* sub_a78940(void* rcx, void* rdx, void* r8, void* r9);
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
void* sub_eec6ec0(void* dst, const void* src, std::uint64_t size);
wchar_t* sub_e93b480(wchar_t* first, wchar_t* last, wchar_t ch);
std::uintptr_t sub_56894c0(std::uintptr_t rcx, void* rdx);
std::uintptr_t sub_5689800(void* rcx, void* rdx, std::int64_t r8);
void* sub_56a01f0(void* builder, void* input, std::uint32_t kind);
void* sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9, void* s1, void* s2, const double* s3);
void sub_5669ae0(void* self);
void* sub_5667c80(void* rcx, void* rdx);
void* sub_5667e70(void* rcx);
void sub_5697cc0(void* rcx, void* rdx, void* r8, void* r9);

// Boundary callees (no own lifted file; resolved via native::Boundary)
Boundary<void, void*> sub_9bc830("sub_9bc830");                   // trace/log
Boundary<void, void*> sub_75b60("sub_75b60");                      // stl
Boundary<void, void*> sub_75720("sub_75720");                      // stl
Boundary<void, void*, void*> sub_76a8a0("sub_76a8a0");             // stl
Boundary<void, void*> sub_655cea0("sub_655cea0");                  // stl
Boundary<void, void*, void*, void*> sub_9d6d0("sub_9d6d0");               // stl
Boundary<void*, void*> sub_78ed0("sub_78ed0");                     // crt

// Every `call qword ptr [0xF99FFA0]` in the listing is the compiler's guard dispatch at
// 0xEEA6040 (a `jmp rax` thunk); the lift never calls it. Each site calls the pointer the
// listing has in RAX just before the call, with the arguments the listing sets up.

// sub_bb4c2e0 signature (x64 Microsoft ABI):
//   a1=rcx(this), a2=rdx, a3=r8, a4=r9,
//   a5=[rbp+0xDB0], a6=[rbp+0xDB8], a7=[rbp+0xDC0], a8=[rbp+0xDC8] (dword),
//   a9=[rbp+0xDD0] (dword), a10=[rbp+0xDD8] (dword), a11=[rbp+0xDE0] (ptr to byte),
//   a12=[rbp+0xDE8] (word)
void* sub_bb4c2e0(void* a1, void* a2, void* a3, void* a4, void* a5, std::uint64_t a6,
                  void* a7, std::uint32_t a8, std::uint32_t a9, std::uint32_t a10,
                  const std::uint8_t* a11, std::uint16_t a12);

} // namespace native
