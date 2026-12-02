#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Layout constants recovered from the disassembly of 0xe817880 (size 0x37b, 1.26.62.01).
// Every offset below is a [reg+off] operand seen in the listing [V].

// RendererContextD3D12 ('this' / rcx) fields touched [V]:
inline constexpr std::size_t kCtxWindowCount   = 0x02F8;   // u16  movzx ecx,word [rdi+0x2F8]  (0xe817973)
inline constexpr std::size_t kCtxWindowList    = 0x02FA;   // u16[128]  [rdi+rcx*2+0x2FA]     (0xe817989)
inline constexpr std::size_t kCtxCmdContext    = 0x19F58;  // void*  mov [rdi+0x19F58],rax   (0xe8178e9)
inline constexpr std::size_t kCtxStateBase     = 0x3C549F8;// base for sub_e817790 arg       (0xe817b33)
inline constexpr std::size_t kCtxRecordBase    = 0xC97698; // framebuffer record array base  (0xe8178f0)
inline constexpr std::size_t kCtxCmdQueue      = 0xCC9268; // command queue                  (0xe8178cd)

// Framebuffer record (0x68 bytes each, at this + kCtxRecordBase + handle*0x68) [V]:
inline constexpr std::size_t kRecF10   = 0x10; // u16  cleared to 0xFFFF (0xe81791e)
inline constexpr std::size_t kRecF18   = 0x18; // void* swapchain (0xe81794b, 0xe817965)
inline constexpr std::size_t kRecF20   = 0x20; // void* window handle (0xe817900, 0xe817941)
inline constexpr std::size_t kRecF30   = 0x30; // u16  window-list index (0xe817929, 0xe817b26)
inline constexpr std::size_t kRecF32   = 0x32; // u8   flag set to 1     (0xe817b2a)
inline constexpr std::size_t kRecF33   = 0x33; // u8   attachment count  (0xe81790c, 0xe817b72)
inline constexpr std::size_t kRecF34   = 0x34; // attachment entries (6 bytes each) (0xe817b7e)
inline constexpr std::size_t kRecF64   = 0x64; // u8  cleared to 0       (0xe817915)
static_assert(kRecF34 + 6 <= 0x68, "e817880: attachment entries fit within 0x68 record");
static_assert(kRecF64 < 0x68, "e817880: +0x64 within record");

// Vtable byte offsets read before guarded calls (slot index = offset / 8) [V]:
inline constexpr std::size_t kVtSlot61   = 0x1E8;  // mov rax,[rax+0x1E8] -> slot 61   (0xe8178bb)
inline constexpr std::size_t kVtRelease  = 0x010;  // mov rax,[rax+0x10]  -> slot 2    (0xe81795b)
inline constexpr std::size_t kVtSlot9    = 0x048;  // mov rax,[rax+0x48]  -> slot 9    (0xe817abd)
inline constexpr std::size_t kVtSlot15   = 0x078;  // mov rax,[rax+0x78]  -> slot 15   (0xe817a93)
inline constexpr std::size_t kVtSlot20   = 0x0A0;  // mov rax,[rax+0xA0]  -> slot 20   (0xe817adf)
static_assert(kVtSlot61 / 8 == 61, "e817880: slot 61 at vtable +0x1E8");
static_assert(kVtRelease / 8 == 2, "e817880: Release slot 2 at vtable +0x10");
static_assert(kVtSlot9 / 8 == 9, "e817880: GetBuffer slot 9 at vtable +0x48");
static_assert(kVtSlot15 / 8 == 15, "e817880: slot 15 at vtable +0x78");
static_assert(kVtSlot20 / 8 == 20, "e817880: CreateRTV slot 20 at vtable +0xA0");

// Guarded-call thunk data slot and globals [V]:
inline constexpr std::uintptr_t kThunkSlot   = 0xF99FFA0;  // call qword ptr [0xF99FFA0]
inline constexpr std::uintptr_t kCookieRVA   = 0x1230A0C0; // /GS stack cookie
inline constexpr std::uintptr_t kGlobalRVA   = 0x12BB4910; // global state pointer
inline constexpr std::uintptr_t kIID_RVA     = 0xF4ED2C0;  // IID_GUID for GetBuffer

// Record stride and window-list capacity [V]:
inline constexpr std::size_t kRecordStride   = 0x68;
inline constexpr std::size_t kMaxRecords     = 0x3400 / 0x68; // 128

// x64 Microsoft ABI: rcx = this, dx = fbHandle (u16), r8 = nwh, r9d = createArg,
// stack arg at [rsp+0x110] = stackArg4 (u32). Returns void (no meaningful rax at ret).
extern "C" void sub_e817880(void* thisPtr, std::uint16_t fbHandle, void* nwh, std::uint32_t createArg, std::uint32_t stackArg4);

} // namespace native

// Callee 0x45eb70 (lift: docs/data/native_boundary.tsv row 0x45eb70). Its disassembly is
// `mov rax,[rcx]; mov rax,[rax+0x48]; jmp [0xF99FFA0]` (0x45eb70..0x45eb7e): it forwards rcx
// AND rdx unchanged to vtable[9] and returns its rax. The call site here passes the out pointer
// in rdx (0xe817a75..0xe817a7c), so the declaration keeps both live arguments.
extern "C" void sub_45eb70(void* a1, void** a2);
