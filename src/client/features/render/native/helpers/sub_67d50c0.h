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
// separated, non-monotonic offsets, so its fields are addressed through fixed offsets.
static inline std::uint8_t* rcx_base(void* rcx) { return reinterpret_cast<std::uint8_t*>(rcx); }
static constexpr std::size_t kRcx_0x008 = 0x008;  // u64 begin  (0x67d5835:R)
static constexpr std::size_t kRcx_0x010 = 0x010;  // u64 end    (0x67d5839:R)
static constexpr std::size_t kRcx_0x1b0 = 0x1b0;  // u64 begin  (0x67d55db:R, 0x67d56a7:R, 0x67d56f1:R, 0x67d5706:R, 0x67d5746:W, 0x67d5789:R)
static constexpr std::size_t kRcx_0x1b8 = 0x1b8;  // u64 end    (0x67d55b9:R, 0x67d55cc:W, 0x67d5697:R, 0x67d56bc:R, 0x67d574d:W, 0x67d5791:R)
static constexpr std::size_t kRcx_0x1c0 = 0x1c0;  // u64 cap    (0x67d55c0:R, 0x67d5712:R, 0x67d575a:W)
static constexpr std::size_t kRcx_0x648 = 0x648;  // u64 begin  (0x67d51d2:R, 0x67d521d:R)
static constexpr std::size_t kRcx_0x650 = 0x650;  // u64 end    (0x67d5217:R)
static constexpr std::size_t kRcx_0x690 = 0x690;  // u64 begin  (0x67d57d7:R, 0x67d580e:R)
static constexpr std::size_t kRcx_0x698 = 0x698;  // u64 end    (0x67d57b4:R, 0x67d57ca:RW, 0x67d5808:R)
static constexpr std::size_t kRcx_0x6a0 = 0x6a0;  // u64 cap    (0x67d57bb:R)
static constexpr std::size_t kRcx_0x750 = 0x750;  // u64 begin  (0x67d5555:R, 0x67d558c:R)
static constexpr std::size_t kRcx_0x758 = 0x758;  // u64 end    (0x67d54e8:R, 0x67d554b:RW, 0x67d5586:R)
static constexpr std::size_t kRcx_0x760 = 0x760;  // u64 cap    (0x67d54ef:R)
static constexpr std::size_t kRcx_0x768 = 0x768;  // u64 begin  (0x67d529c:R, 0x67d52d6:R)
static constexpr std::size_t kRcx_0x770 = 0x770;  // u64 end    (0x67d5252:R, 0x67d528f:RW, 0x67d52d0:R)
static constexpr std::size_t kRcx_0x778 = 0x778;  // u64 cap    (0x67d5259:R)
static constexpr std::size_t kRcx_0x780 = 0x780;  // u64 begin  (0x67d512a:R, 0x67d5147:R)
static constexpr std::size_t kRcx_0x788 = 0x788;  // u64 end    (0x67d5141:R)
static constexpr std::size_t kRcx_0x840 = 0x840;  // u64 begin  (0x67d5325:R, 0x67d53f1:R, 0x67d542d:R, 0x67d5442:R, 0x67d5482:W, 0x67d54bd:R)
static constexpr std::size_t kRcx_0x848 = 0x848;  // u64 end    (0x67d5303:R, 0x67d5316:W, 0x67d53b6:R, 0x67d5406:R, 0x67d548c:W, 0x67d54c5:R)
static constexpr std::size_t kRcx_0x850 = 0x850;  // u64 cap    (0x67d530a:R, 0x67d544e:R, 0x67d5496:W)
static constexpr std::size_t kRcx_0x8a0 = 0x8a0;  // u64 begin  (0x67d5195:R, 0x67d51c4:R)
static constexpr std::size_t kRcx_0x8a8 = 0x8a8;  // u64 end    (0x67d5175:R, 0x67d518b:RW, 0x67d51be:R)
static constexpr std::size_t kRcx_0x8b0 = 0x8b0;  // u64 cap    (0x67d517c:R)

// 0x1233E1A8 and 0x1233E1B0 each hold a pointer to an object whose first qword is
// its dispatch table; the game loads [object], then indexes the table.
struct sub_67d50c0_object {
    void* table;   // +0x00  (0x67d5163/0x67d538a/0x67d5640 read [object])
};
static_assert(offsetof(sub_67d50c0_object, table) == 0x0, "sub_67d50c0 object table offset");

struct sub_67d50c0_table {
    void* unknown00;   // +0x00
    void* fn08;        // +0x08  (0x67d538d, 0x67d53cb, 0x67d5643, 0x67d5681 read [table+8])
    void* fn10;        // +0x10  (0x67d5166, 0x67d51af, 0x67d51e3 read [table+0x10])
};
static_assert(offsetof(sub_67d50c0_table, unknown00) == 0x0, "sub_67d50c0 table+0x0 field");
static_assert(offsetof(sub_67d50c0_table, fn08) == 0x8, "sub_67d50c0 table+0x8 field");
static_assert(offsetof(sub_67d50c0_table, fn10) == 0x10, "sub_67d50c0 table+0x10 field");

// r9/a3 record: 0x88-byte element copied by block 4.
#pragma pack(push, 1)
struct sub_67d50c0_rdi {
    std::uint64_t f00;   // +0x00
    std::uint8_t pad0x08[0x78];
    std::uint64_t f80;   // +0x80
};
#pragma pack(pop)
static_assert(offsetof(sub_67d50c0_rdi, f00) == 0x0, "sub_67d50c0 rdi+0x0 field");
static_assert(offsetof(sub_67d50c0_rdi, f80) == 0x80, "sub_67d50c0 rdi+0x80 field");
static_assert(sizeof(sub_67d50c0_rdi) >= 0x88, "sub_67d50c0 rdi sizeof lower bound");

// a5 record: 0x58-byte element copied by block 28.
#pragma pack(push, 1)
struct sub_67d50c0_r8 {
    std::uint64_t f0[2];    // +0x00
    std::uint32_t f10;      // +0x10
    std::uint8_t f14;       // +0x14
    std::uint8_t pad0x15[0x3];
    float f18;              // +0x18
    float f1c;              // +0x1c
    float f20;              // +0x20
    float f24;              // +0x24
    std::uint8_t f28[0x30]; // +0x28 .. +0x57 (tail copied as bytes)
};
#pragma pack(pop)
static_assert(offsetof(sub_67d50c0_r8, f0) == 0x0, "sub_67d50c0 r8+0x0 field");
static_assert(offsetof(sub_67d50c0_r8, f10) == 0x10, "sub_67d50c0 r8+0x10 field");
static_assert(offsetof(sub_67d50c0_r8, f14) == 0x14, "sub_67d50c0 r8+0x14 field");
static_assert(offsetof(sub_67d50c0_r8, f18) == 0x18, "sub_67d50c0 r8+0x18 field");
static_assert(offsetof(sub_67d50c0_r8, f1c) == 0x1c, "sub_67d50c0 r8+0x1c field");
static_assert(offsetof(sub_67d50c0_r8, f20) == 0x20, "sub_67d50c0 r8+0x20 field");
static_assert(offsetof(sub_67d50c0_r8, f24) == 0x24, "sub_67d50c0 r8+0x24 field");
static_assert(offsetof(sub_67d50c0_r8, f28) == 0x28, "sub_67d50c0 r8+0x28 field");
static_assert(sizeof(sub_67d50c0_r8) >= 0x58, "sub_67d50c0 r8 sizeof lower bound");

// rbp-relative local frame. rbp = rsp+0x80, so rbp+K is at stack offset 0x80+K.
#pragma pack(push, 1)
struct sub_67d50c0_rbp {
    std::uint8_t pad0x00[0x30];     // 0x00-0x2f
    std::uint64_t fNeg50;           // 0x30  [rbp-0x50], tag qword
    std::uint64_t fNeg48;           // 0x38  [rbp-0x48], qword 0x400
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
};
#pragma pack(pop)
static_assert(offsetof(sub_67d50c0_rbp, fNeg50) == 0x30, "sub_67d50c0 rbp-0x50 field");
static_assert(offsetof(sub_67d50c0_rbp, fNeg48) == 0x38, "sub_67d50c0 rbp-0x48 field");
static_assert(offsetof(sub_67d50c0_rbp, f40) == 0x40, "sub_67d50c0 rbp-0x40 field");
static_assert(offsetof(sub_67d50c0_rbp, f38) == 0x48, "sub_67d50c0 rbp-0x38 field");
static_assert(offsetof(sub_67d50c0_rbp, f28) == 0x58, "sub_67d50c0 rbp-0x28 field");
static_assert(offsetof(sub_67d50c0_rbp, f26) == 0x5a, "sub_67d50c0 rbp-0x26 field");
static_assert(offsetof(sub_67d50c0_rbp, f24) == 0x5c, "sub_67d50c0 rbp-0x24 field");
static_assert(offsetof(sub_67d50c0_rbp, f14) == 0x6c, "sub_67d50c0 rbp-0x14 field");
static_assert(offsetof(sub_67d50c0_rbp, fE) == 0x72, "sub_67d50c0 rbp-0xE field");
static_assert(offsetof(sub_67d50c0_rbp, f54) == 0xd4, "sub_67d50c0 rbp+0x54 field");
static_assert(offsetof(sub_67d50c0_rbp, f7f) == 0xff, "sub_67d50c0 rbp+0x7f field");
static_assert(offsetof(sub_67d50c0_rbp, f80) == 0x100, "sub_67d50c0 rbp+0x80 field");
static_assert(sizeof(sub_67d50c0_rbp) >= 0x108, "sub_67d50c0 rbp sizeof lower bound");

// Constant tag values stored through a function-local static volatile.
static inline std::uint32_t tag0x1000() { static volatile std::uint32_t v = 0x1000; return v; }
static inline std::uint32_t tag0x2003001() { static volatile std::uint32_t v = 0x2003001; return v; }
static inline std::uint32_t tag0x2007011() { static volatile std::uint32_t v = 0x2007011; return v; }
static inline std::uint32_t tag0x400() { static volatile std::uint32_t v = 0x400; return v; }
static inline std::uint32_t tag0x2407011() { static volatile std::uint32_t v = 0x2407011; return v; }

// Data slots (no extern globals; read through native::imageBase()).
static inline void** allocatorSlot() { return reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0); }
static inline void** allocatorVtableSlot() { return reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8); }

// Callee declarations: lift-set callees through their native symbols; boundary or
// not-yet-lifted targets as sub_<hex rva of first byte> with the arguments set up.
void* sub_5aba5c0(void* self);                       // 0x5ABA5C0 ThreadLocalObject<T>::get
void* sub_675f3b0(void* a0, void* a1);               // 0x675F3B0 DrawItem pool +0x780 push
void* sub_675fb30(void* a0, void* a1);               // 0x675FB30 DrawItem pool +0x648 push
void* sub_6760710(void* a0, void* a1, void* a2);     // 0x6760710
void* sub_6760a80(void* a0, void* a1, void* a2);     // 0x6760A80
extern "C" void* sub_e869ff0(void* dst, void* src);  // 0xE869FF0 field-copy function
extern "C" void* sub_1ef6f90(void* vec, void* end, void* value); // 0x1EF6F90 vector push slow path
extern "C" void* sub_eec6de0(void* dst, const void* src, std::uint64_t size); // 0xEEC6DE0 memmove thunk
extern "C" void sub_9bc830(void* size);              // 0x9BC830 allocator OOM handler
extern "C" void* sub_e935700(void* ptr, std::uint64_t size); // 0xE935700 sized delete thunk
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::uint64_t n); // 0xEEC6EC0 memcpy thunk
extern "C" void sub_5aba6d0(void* a0, void* a1, void* a2); // 0x5ABA6D0 vector emplace slow path
extern "C" void sub_75740();                         // 0x75740 STL size overflow handler
extern "C" void sub_75b60();                         // 0x75B60 STL handler

// sub_67d50c0 (0x67d50c0, 0x819 bytes, 1.26.62.01): framebuilder group insert effect.
// RCX = thread-local frame-data object; RDX/R8/R9 = first three value args; the
// 0x67d5223/0x67d54b6/0x67d577a reads of [rbp+0xF0]/[rbp+0xF8]/[rbp+0x100] are the
// 5th/6th/7th stack arguments.
uintptr_t sub_67d50c0(void* self, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);

} // namespace native::helpers
