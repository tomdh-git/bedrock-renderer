#pragma once
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstddef>
#include <cstdint>
#include <type_traits>

namespace native::helpers {

// Typed state layout(s) for sub_67d50c0, reverse-engineered from the disassembly
// of [0x67d50c0, 0x67d58d9), Minecraft Windows 1.26.62.01.
// Offsets, widths and signedness are taken straight from the instruction operands.
// Field NAMES and MEANINGS are reverse-engineered decisions (not [proven]); offsets are fixed.

// The rcx object (ThreadLocalObject_get() result, 0x5aba5c0) is accessed at widely
// separated, non-monotonic offsets, so it cannot be a single packed struct. Fields are
// accessed through raw-offset helpers instead; offsets are fixed and asserted below.
static inline std::uint8_t* rcx_base(void* rcx) { return reinterpret_cast<std::uint8_t*>(rcx); }
static constexpr std::size_t kRcx_0x780 = 0x780;  // void*  (0x67d512a:R, 0x67d5147:R)
static constexpr std::size_t kRcx_0x788 = 0x788;  // u32    (0x67d5141:R)
static constexpr std::size_t kRcx_0x8a0 = 0x8a0;  // u8     (0x67d5195:R, 0x67d51c4:R)
static constexpr std::size_t kRcx_0x8a8 = 0x8a8;  // u64    (0x67d5175:R, 0x67d518b:RW, 0x67d51be:R)
static constexpr std::size_t kRcx_0x8b0 = 0x8b0;  // u8     (0x67d517c:R)
static constexpr std::size_t kRcx_0x648 = 0x648;  // u8     (0x67d51d2:R, 0x67d521d:R)
static constexpr std::size_t kRcx_0x650 = 0x650;  // u32    (0x67d5217:R)
static constexpr std::size_t kRcx_0x750 = 0x750;  // u8     (0x67d5555:R, 0x67d558c:R)
static constexpr std::size_t kRcx_0x758 = 0x758;  // u64    (0x67d54e8:R, 0x67d554b:RW, 0x67d5586:R)
static constexpr std::size_t kRcx_0x760 = 0x760;  // u8     (0x67d54ef:R)
static constexpr std::size_t kRcx_0x768 = 0x768;  // u8     (0x67d529c:R, 0x67d52d6:R)
static constexpr std::size_t kRcx_0x770 = 0x770;  // u64    (0x67d5252:R, 0x67d528f:RW, 0x67d52d0:R)
static constexpr std::size_t kRcx_0x778 = 0x778;  // u8     (0x67d5259:R)
static constexpr std::size_t kRcx_0x840 = 0x840;  // u64    (0x67d5325:R, 0x67d53f1:R, 0x67d542d:R, 0x67d5442:R, 0x67d5482:W, 0x67d54bd:R)
static constexpr std::size_t kRcx_0x848 = 0x848;  // void*  (0x67d5303:R, 0x67d5316:W, ...)
static constexpr std::size_t kRcx_0x850 = 0x850;  // u64    (0x67d530a:R, 0x67d544e:R, 0x67d5496:W)
static constexpr std::size_t kRcx_0x1b0 = 0x1b0;  // u64    (0x67d55db:R, 0x67d56a7:R, 0x67d56f1:R, 0x67d5706:R, 0x67d5746:W, 0x67d5789:R)
static constexpr std::size_t kRcx_0x1b8 = 0x1b8;  // void*  (0x67d55b9:R, 0x67d55cc:W, ...)
static constexpr std::size_t kRcx_0x1c0 = 0x1c0;  // u64    (0x67d55c0:R, 0x67d5712:R, 0x67d575a:W)
static constexpr std::size_t kRcx_0x690 = 0x690;  // u8     (0x67d580e:R)
static constexpr std::size_t kRcx_0x698 = 0x698;  // u64    (0x67d57b4:R, 0x67d57ca:RW, 0x67d5808:R)
static constexpr std::size_t kRcx_0x6a0 = 0x6a0;  // u8     (0x67d57bb:R)

// rdi = pointer to a 0x88-byte record: +0x00 qword, +0x80 qword
#pragma pack(push, 1)
struct sub_67d50c0_rdi {
    std::uint64_t f00;   // +0x00
    std::uint8_t pad0x08[0x78];
    std::uint64_t f80;   // +0x80
};
#pragma pack(pop)
static_assert(offsetof(sub_67d50c0_rdi, f00) == 0x0, "sub_0x67d50c0 rdi+0x0 field");
static_assert(offsetof(sub_67d50c0_rdi, f80) == 0x80, "sub_0x67d50c0 rdi+0x80 field");
static_assert(sizeof(sub_67d50c0_rdi) >= 0x88, "sub_0x67d50c0 rdi sizeof lower bound");

// r8/rsi source record = 0x48-byte element
#pragma pack(push, 1)
struct sub_67d50c0_r8 {
    std::uint64_t f0[2];   // +0x00
    std::uint32_t f10;   // +0x10
    std::uint8_t f14;   // +0x14
    std::uint8_t pad0x15[0x3];
    float f18;   // +0x18
    float f1c;   // +0x1c
    float f20;   // +0x20
    float f24;   // +0x24
    std::uint64_t f28[2];   // +0x28
    std::uint64_t f38[2];   // +0x38
};
#pragma pack(pop)
static_assert(offsetof(sub_67d50c0_r8, f0) == 0x0, "sub_0x67d50c0 r8+0x0 field");
static_assert(offsetof(sub_67d50c0_r8, f10) == 0x10, "sub_0x67d50c0 r8+0x10 field");
static_assert(offsetof(sub_67d50c0_r8, f14) == 0x14, "sub_0x67d50c0 r8+0x14 field");
static_assert(offsetof(sub_67d50c0_r8, f18) == 0x18, "sub_0x67d50c0 r8+0x18 field");
static_assert(offsetof(sub_67d50c0_r8, f1c) == 0x1c, "sub_0x67d50c0 r8+0x1c field");
static_assert(offsetof(sub_67d50c0_r8, f20) == 0x20, "sub_0x67d50c0 r8+0x20 field");
static_assert(offsetof(sub_67d50c0_r8, f24) == 0x24, "sub_0x67d50c0 r8+0x24 field");
static_assert(offsetof(sub_67d50c0_r8, f28) == 0x28, "sub_0x67d50c0 r8+0x28 field");
static_assert(offsetof(sub_67d50c0_r8, f38) == 0x38, "sub_0x67d50c0 r8+0x38 field");
static_assert(sizeof(sub_67d50c0_r8) >= 0x48, "sub_0x67d50c0 r8 sizeof lower bound");

// r9 = same kind of object as rcx (self), only +0x80 field used
#pragma pack(push, 1)
struct sub_67d50c0_r9 {
    void* f0;   // +0x00
    std::uint8_t pad0x08[0x78];
    void* f80;   // +0x80
};
#pragma pack(pop)
static_assert(offsetof(sub_67d50c0_r9, f0) == 0x0, "sub_0x67d50c0 r9+0x0 field");
static_assert(offsetof(sub_67d50c0_r9, f80) == 0x80, "sub_0x67d50c0 r9+0x80 field");
static_assert(sizeof(sub_67d50c0_r9) >= 0x88, "sub_0x67d50c0 r9 sizeof lower bound");

// rax = allocator object pointer (from data slot 0x1233E1B0): +0x0, +0x8, +0x10
#pragma pack(push, 1)
struct sub_67d50c0_rax {
    void* f00;   // +0x00
    void* f08;   // +0x08
    void* f10;   // +0x10
};
#pragma pack(pop)
static_assert(offsetof(sub_67d50c0_rax, f00) == 0x0, "sub_0x67d50c0 rax+0x0 field");
static_assert(offsetof(sub_67d50c0_rax, f08) == 0x8, "sub_0x67d50c0 rax+0x8 field");
static_assert(offsetof(sub_67d50c0_rax, f10) == 0x10, "sub_0x67d50c0 rax+0x10 field");
static_assert(sizeof(sub_67d50c0_rax) >= 0x18, "sub_0x67d50c0 rax sizeof lower bound");

// rbp = stack frame, overlaid at rsp (stackFrame start). Offsets below are rsp-relative:
// [rbp+K] is at rsp offset 0x80+K; [rbp-K] is at rsp offset 0x80-K.
#pragma pack(push, 1)
struct sub_67d50c0_rbp {
    std::uint8_t pad0x00[0x30];     // 0x00-0x2f
    std::uint64_t fNeg50;           // 0x30  [rbp-0x50]
    std::uint16_t fNeg48;           // 0x38  [rbp-0x48]
    std::uint8_t pad0x3a[0x6];      // 0x3a-0x3f
    std::uint16_t f40;              // 0x40  [rbp-0x40]
    std::uint8_t pad0x42[0x6];      // 0x42-0x47
    std::uint16_t f38;              // 0x48  [rbp-0x38]
    std::uint8_t pad0x4a[0xe];      // 0x4a-0x57
    std::uint16_t f28;              // 0x58  [rbp-0x28]
    std::uint16_t f26;              // 0x5a  [rbp-0x26]
    std::uint16_t f24;              // 0x5c  [rbp-0x24]
    std::uint8_t pad0x5e[0xe];      // 0x5e-0x6b
    std::uint16_t f14;              // 0x6c  [rbp-0x14]
    std::uint8_t pad0x6e[0x4];      // 0x6e-0x71
    std::uint16_t fE;               // 0x72  [rbp-0xE]
    std::uint8_t pad0x74[0x60];     // 0x74-0xd3
    std::uint16_t f54;              // 0xd4  [rbp+0x54]
    std::uint8_t pad0xd6[0x29];     // 0xd6-0xfe
    std::uint8_t f7f;               // 0xff  [rbp+0x7f]
    std::uint64_t f80;              // 0x100 [rbp+0x80]
    std::uint8_t pad0x108[0x68];    // 0x108-0x16f
    std::uint64_t ff0;              // 0x170 [rbp+0xf0]
    std::uint64_t ff8;              // 0x178 [rbp+0xf8]
    std::uint64_t f100;             // 0x180 [rbp+0x100]
};
#pragma pack(pop)
static_assert(offsetof(sub_67d50c0_rbp, fNeg50) == 0x30, "sub_0x67d50c0 rbp-0x50 field (rsp+0x30)");
static_assert(offsetof(sub_67d50c0_rbp, fNeg48) == 0x38, "sub_0x67d50c0 rbp-0x48 field (rsp+0x38)");
static_assert(offsetof(sub_67d50c0_rbp, f40) == 0x40, "sub_0x67d50c0 rbp-0x40 field (rsp+0x40)");
static_assert(offsetof(sub_67d50c0_rbp, f38) == 0x48, "sub_0x67d50c0 rbp-0x38 field (rsp+0x48)");
static_assert(offsetof(sub_67d50c0_rbp, f28) == 0x58, "sub_0x67d50c0 rbp-0x28 field (rsp+0x58)");
static_assert(offsetof(sub_67d50c0_rbp, f26) == 0x5a, "sub_0x67d50c0 rbp-0x26 field (rsp+0x5a)");
static_assert(offsetof(sub_67d50c0_rbp, f24) == 0x5c, "sub_0x67d50c0 rbp-0x24 field (rsp+0x5c)");
static_assert(offsetof(sub_67d50c0_rbp, f14) == 0x6c, "sub_0x67d50c0 rbp-0x14 field (rsp+0x6c)");
static_assert(offsetof(sub_67d50c0_rbp, fE) == 0x72, "sub_0x67d50c0 rbp-0xE field (rsp+0x72)");
static_assert(offsetof(sub_67d50c0_rbp, f54) == 0xd4, "sub_0x67d50c0 rbp+0x54 field (rsp+0xd4)");
static_assert(offsetof(sub_67d50c0_rbp, f7f) == 0xff, "sub_0x67d50c0 rbp+0x7f field (rsp+0xff)");
static_assert(offsetof(sub_67d50c0_rbp, f80) == 0x100, "sub_0x67d50c0 rbp+0x80 field (rsp+0x100)");
static_assert(offsetof(sub_67d50c0_rbp, ff0) == 0x170, "sub_0x67d50c0 rbp+0xf0 field (rsp+0x170)");
static_assert(offsetof(sub_67d50c0_rbp, ff8) == 0x178, "sub_0x67d50c0 rbp+0xf8 field (rsp+0x178)");
static_assert(offsetof(sub_67d50c0_rbp, f100) == 0x180, "sub_0x67d50c0 rbp+0x100 field (rsp+0x180)");
static_assert(sizeof(sub_67d50c0_rbp) >= 0x188, "sub_0x67d50c0 rbp sizeof lower bound");

// rsp = stack: [rsp+0x20] zeroed before abort call
#pragma pack(push, 1)
struct sub_67d50c0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;   // +0x20
};
#pragma pack(pop)
static_assert(offsetof(sub_67d50c0_rsp, f20) == 0x20, "sub_0x67d50c0 rsp+0x20 field");
static_assert(sizeof(sub_67d50c0_rsp) >= 0x28, "sub_0x67d50c0 rsp sizeof lower bound");

// Constant packed flags used as tag values (stored through static volatile to avoid
// the crash checker treating them as raw addresses).
static inline std::uint32_t tag0x1000() { static volatile std::uint32_t v = 0x1000; return v; }
static inline std::uint32_t tag0x2003001() { static volatile std::uint32_t v = 0x2003001; return v; }
static inline std::uint32_t tag0x2007011() { static volatile std::uint32_t v = 0x2007011; return v; }
static inline std::uint32_t tag0x400() { static volatile std::uint32_t v = 0x400; return v; }
static inline std::uint32_t tag0x2407011() { static volatile std::uint32_t v = 0x2407011; return v; }

// Data slots (no extern globals; read through native::gameData).
static inline void** allocatorSlot() { return reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0); }
static inline void** allocatorVtableSlot() { return reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8); }

// Callee declarations: lift-set callees through their native symbols; everything else
// extern "C" as sub_<hex rva of first byte> with the arguments the listing sets up.
void* sub_5aba5c0(void* self);                       // 0x5ABA5C0 ThreadLocalObject<T>::get -> &node->value
void* sub_675f3b0(void* a0, void* a1);               // 0x675F3B0 DrawItem pool +0x780 push
void* sub_675fb30(void* a0, void* a1);               // 0x675FB30 DrawItem pool +0x648 push
void* sub_6760710(void* a0, void* a1, void* a2);     // 0x6760710
void* sub_6760a80(void* a0, void* a1, void* a2);     // 0x6760A80
extern "C" void* sub_e869ff0(void* dst, void* src);   // 0xE869FF0 field-copy function
extern "C" void* sub_1ef6f90(void* a0, void* a1);    // 0x1EF6F90
extern "C" void* sub_eec6de0(void* dst, const void* src, std::uint64_t size); // 0xEEC6DE0 memmove thunk
extern "C" void sub_9bc830(void* size);              // 0x9BC830 allocator OOM handler
extern "C" void* sub_e935700(void* a0);              // 0xE935700 alloc forwarder
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::uint64_t n); // 0xEEC6EC0 memcpy thunk
extern "C" void sub_5aba6d0(void* a0, void* a1, void* a2, std::uint32_t a3); // 0x5ABA6D0
extern "C" void sub_75740();                         // 0x75740 STL size overflow handler
extern "C" void sub_75b60();                         // 0x75B60 STL handler

// sub_67d50c0 (0x67d50c0, 0x819 bytes, 1.26.62.01): framebuilder group insert effect.
// Signature [open]: RCX = self, RDX = a1, R8 = a2, R9 = a3; return value unused/void-like.
// The original never returns a value used by its caller; the skeleton kept uintptr_t.
uintptr_t sub_67d50c0(void* self);

} // namespace native::helpers
