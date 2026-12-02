#pragma once
#include <cstddef>
#include <cstdint>

namespace native::d3d12 {

// RendererContextD3D12 layout (partial, from sub_e80bc90 field accesses)
// Base register: rsi (mov rsi, rcx at 0xe80bc96)
// Offsets are [proven] from instruction operands; field names/meanings are [open].
#pragma pack(push, 1)
struct RendererContextD3D12_sub_e80bc90 {
    std::uint8_t pad0x00[0x8];           // +0x00..+0x07
    void* f8;                            // +0x08: void* R  (0xe80bd8c lea rcx,[rsi+8])
    std::uint8_t pad0x10[0x7810];        // +0x10..+0x781f
    void* f7820;                         // +0x7820: void* W/R  (0xe80bd34 W, 0xe80bd6a R)
    void* f7828;                         // +0x7828: void* R  (0xe80bcd2 lea r9,[rsi+0x7828])
    void* f7830;                         // +0x7830: void* R  (0xe80bd71 lea r9,[rsi+0x7830])
    std::uint32_t f7838;                 // +0x7838: uint32_t R  (0xe80bca8 mov eax,[rcx+0x7838])
    std::uint64_t f783c;                 // +0x783c: uint64_t W  (0xe80bd9d mov qword ptr [rsi+0x783c],0)
    std::uint32_t f7844;                 // +0x7844: uint32_t W  (0xe80bda8 mov dword ptr [rsi+0x7844],0)
};
#pragma pack(pop)

// Global pointer at 0x12BB4910 layout (partial)
#pragma pack(push, 1)
struct Global_12BB4910_sub_e80bc90 {
    std::uint8_t pad0x00[0x400];         // +0x00..+0x3ff
    void* f400;                          // +0x400: void* R  (0xe80bccb mov rcx,[rax+0x400])
    std::uint8_t pad0x408[0xcc8e60];     // +0x408..+0xcc9267
    void* fcc9268;                       // +0xcc9268: void* R  (0xe80bd42 mov rcx,[rax+0xcc9268])
};
#pragma pack(pop)

// Vtable layout for object at Global_12BB4910.f400 (partial)
#pragma pack(push, 1)
struct Vtable_Global_f400_sub_e80bc90 {
    std::uint8_t pad0x00[0x138];         // +0x00..+0x137
    void* f138;                          // +0x138: void* R  (0xe80bcdc mov rax,[rax+0x138])
};
#pragma pack(pop)

// Vtable layout for object at Global_12BB4910.fcc9268 (partial)
#pragma pack(push, 1)
struct Vtable_Global_fcc9268_sub_e80bc90 {
    std::uint8_t pad0x00[0x80];          // +0x00..+0x7f
    void* f80;                           // +0x80: void* R  (0xe80bd4c mov rax,[rax+0x80])
};
#pragma pack(pop)

// Vtable layout for object at RendererContextD3D12.f7820 (partial)
#pragma pack(push, 1)
struct Vtable_f7820_sub_e80bc90 {
    std::uint8_t pad0x00[0x40];          // +0x00..+0x3f
    void* f40;                           // +0x40: void* R  (0xe80bd7b mov rax,[rax+0x40])
};
#pragma pack(pop)

// Stack-frame offsets used by sub_e80bc90 (frame base = rsp after sub rsp,0x68).
constexpr std::uint32_t kStackFrameSize = 0x68; // 0xe80bc92  sub rsp,0x68
constexpr std::uint32_t kStkArg4  = 0x20;       // 0xe80bd03  mov [rsp+0x20],rdi   (sub_e815590 arg 5)
constexpr std::uint32_t kStkArg5  = 0x28;       // 0xe80bd10  mov dword ptr [rsp+0x28],0x400 (arg 6)
constexpr std::uint32_t kStkArg6  = 0x30;       // 0xe80bd08  mov dword ptr [rsp+0x30],0 (arg 7)
constexpr std::uint32_t kStk38    = 0x38;       // 0xe80bd1f  lea rdx,[rsp+0x38]
constexpr std::uint32_t kStk40    = 0x40;       // 0xe80bd65  mov [rsp+0x40],rdi
constexpr std::uint32_t kStk54    = 0x54;       // 0xe80bcbc  mov dword ptr [rsp+0x54],1
constexpr std::uint32_t kStk58    = 0x58;       // 0xe80bcb0  mov [rsp+0x58],eax
constexpr std::uint32_t kStk5c    = 0x5c;       // 0xe80bcb4  mov dword ptr [rsp+0x5C],1
constexpr std::uint32_t kStkCookie = 0x60;      // 0xe80bca3  mov [rsp+0x60],rax

static_assert(kStackFrameSize == 0x68, "sub_e80bc90 stack frame size");
static_assert(kStkArg4 == 0x20 && kStkArg5 == 0x28 && kStkArg6 == 0x30,
              "sub_e80bc90 outgoing stack argument slots");
static_assert(kStk38 == 0x38 && kStk40 == 0x40,
              "sub_e80bc90 output/argument stack slots");
static_assert(kStk54 == 0x54 && kStk58 == 0x58 && kStk5c == 0x5c,
              "sub_e80bc90 local stack dwords");
static_assert(kStkCookie == 0x60, "sub_e80bc90 /GS cookie slot");

// Layout assertions
static_assert(offsetof(RendererContextD3D12_sub_e80bc90, f8) == 0x8, "RendererContextD3D12 +0x8");
static_assert(offsetof(RendererContextD3D12_sub_e80bc90, f7820) == 0x7820, "RendererContextD3D12 +0x7820");
static_assert(offsetof(RendererContextD3D12_sub_e80bc90, f7828) == 0x7828, "RendererContextD3D12 +0x7828");
static_assert(offsetof(RendererContextD3D12_sub_e80bc90, f7830) == 0x7830, "RendererContextD3D12 +0x7830");
static_assert(offsetof(RendererContextD3D12_sub_e80bc90, f7838) == 0x7838, "RendererContextD3D12 +0x7838");
static_assert(offsetof(RendererContextD3D12_sub_e80bc90, f783c) == 0x783c, "RendererContextD3D12 +0x783c");
static_assert(offsetof(RendererContextD3D12_sub_e80bc90, f7844) == 0x7844, "RendererContextD3D12 +0x7844");
static_assert(sizeof(RendererContextD3D12_sub_e80bc90) >= 0x7848, "RendererContextD3D12 sizeof lower bound");

static_assert(offsetof(Global_12BB4910_sub_e80bc90, f400) == 0x400, "Global_12BB4910 +0x400");
static_assert(offsetof(Global_12BB4910_sub_e80bc90, fcc9268) == 0xcc9268, "Global_12BB4910 +0xcc9268");
static_assert(sizeof(Global_12BB4910_sub_e80bc90) >= 0xcc9270, "Global_12BB4910 sizeof lower bound");

static_assert(offsetof(Vtable_Global_f400_sub_e80bc90, f138) == 0x138, "Vtable_Global_f400 +0x138");
static_assert(sizeof(Vtable_Global_f400_sub_e80bc90) >= 0x140, "Vtable_Global_f400 sizeof lower bound");

static_assert(offsetof(Vtable_Global_fcc9268_sub_e80bc90, f80) == 0x80, "Vtable_Global_fcc9268 +0x80");
static_assert(sizeof(Vtable_Global_fcc9268_sub_e80bc90) >= 0x88, "Vtable_Global_fcc9268 sizeof lower bound");

static_assert(offsetof(Vtable_f7820_sub_e80bc90, f40) == 0x40, "Vtable_f7820 +0x40");
static_assert(sizeof(Vtable_f7820_sub_e80bc90) >= 0x48, "Vtable_f7820 sizeof lower bound");

// Data symbols referenced (read/address through native::gameData / native::imageBase):
//   0x1230A0C0  __security_cookie
//   0x12BB4910  global object pointer (fields at +0x400 and +0xCC9268)
//   0xF99FFA0   `jmp rax` CFG/allocator thunk slot (sub_eea6040, vendor boundary)
//   0xF4EDCD0   data address passed by lea as r8 to the first vendor thunk
//   0xF847A56   "LTimerQuery" string address passed by lea as r8 to sub_e815590
// Callees:
//   0xE815590   native::helpers::sub_e815590 (lift set; declared in helpers/sub_e815590.h)
//   0xE951550   native::boundary::sub_e951550 (crt)
//   0xEEC6ED0   native::boundary::sub_eec6ed0 (crt memset)
// Signature: sub_e80bc90 (RendererContextD3D12 base slot 58)
//   0xe80bc90  push rsi; 0xe80bc91  push rdi; 0xe80bc92  sub rsp,0x68; 0xe80bc96  mov rsi,rcx
// Returns: void (no return value observed)
void sub_e80bc90(RendererContextD3D12_sub_e80bc90* context) noexcept;

} // namespace native::d3d12
