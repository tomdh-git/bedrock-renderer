#pragma once

// sub_bc61560 ("custom item submit (key bit 53)") - layout reconstructed from the disassembly
// of [0xbc61560, 0xbc618d2), size 0x372, Minecraft Windows 1.26.62.01.
// Every offset below is read or written by the function [V]; per-instruction address cites
// live in sub_bc61560.cpp.

namespace native {
struct SideTable;
}

namespace native::bgfx {

struct InnerObj;
struct CustomItem;

// CustomItem (the 'this' / rcx argument, copied to rsi):
//   +0x00 InnerObj*  inner
//   +0x08 u32        (zeroed)
//   +0x0C u32        xadd result (old value of s_ctx slot)
//   +0x10 u16        (zeroed)
//   +0x12 u16        arg2 echo
//   +0x14..0xFF      pad
//   +0x100 __m128i   vec (r8 low qword, r9 high qword)
//   +0x110..0x13F    pad
//   +0x140 u8[0x514] buffer (hashed, then copied out)
//   +0x654 u32       hash (MurmurHash2A finalize)
//   +0x658..0x67F    pad
//   +0x680 SideTable* src
//   +0x688 u8        flag (1 => hash path already done)
//   +0x689..0x68B    pad
//   +0x68C u32       counter (always incremented)
//   +0x690 u32       overflow counter (incremented when atomic >= 0xFFFE)
//   +0x694 u32       copy of field0x698
//   +0x698 u32       entry->field4 value
//   +0x69C..0x6AB    pad
//   +0x6AC u8        index into side table entry array
//   +0x6AD u8        fast-path flag (1 => skip to tail call)
struct CustomItem {
    InnerObj*   inner;                   // +0x00
    std::uint32_t field0x08;             // +0x08
    std::uint32_t xaddResult;            // +0x0C
    std::uint16_t field0x10;             // +0x10
    std::uint16_t arg2Value;             // +0x12
    std::uint8_t pad0x14[0x100 - 0x14];  // +0x14
    __m128i     vec100;                  // +0x100
    std::uint8_t pad0x110[0x140 - 0x110];// +0x110
    std::uint8_t buf0x140[0x514];        // +0x140
    std::uint32_t hash;                  // +0x654
    std::uint8_t pad0x658[0x680 - 0x658];// +0x658
    native::SideTable* src;              // +0x680
    std::uint8_t flag688;                // +0x688
    std::uint8_t pad0x689[0x68C - 0x689];// +0x689
    std::uint32_t field0x68C;            // +0x68C
    std::uint32_t field0x690;            // +0x690
    std::uint32_t field0x694;            // +0x694
    std::uint32_t field0x698;            // +0x698
    std::uint8_t pad0x69C[0x6AC - 0x69C];// +0x69C
    std::uint8_t index;                  // +0x6AC
    std::uint8_t flag6AD;                // +0x6AD
};                                       // sizeof == 0x6AE

// InnerObj (reached via CustomItem->inner):
//   +0x000000 vptr
//   +0x0014700 inline u64 array (written at [inner + 0x14700 + counter*8] - an array in
//              the object, NOT a pointer field: the code indexes rax = inner directly)
//   +0x0094700 inline u16 array (written at [inner + 0x94700 + counter*2])
//   +0x00B4700 data area, 0x80-byte record per counter (__m128i at [inner + 0xB4700 + counter*0x80]);
//              lies inside the 0x94700..0x8B4700 block, not a field of its own
//   +0x008B4700 void* sideTables         (paged storage: ensure() at sub_bc7a7c0, 0x540-byte slot)
//   +0x00DC57E0 void** entryArray        (entry[index] has u32 at +4)
//   +0x00DC57E8 u32  atomic counter
struct InnerObj {
    void*                    vptr;       // +0x000000
    std::uint8_t             pad0x0008[0x14700 - 0x0008];
    std::uint8_t             hashBits0x14700[0x94700 - 0x14700]; // +0x0014700 inline u64 array
    std::uint8_t             index0x94700[0x8B4700 - 0x94700];   // +0x0094700 inline u16 array;
                                                                 //            data area at +0xB4700 (+0x2000)
    void*                    sideTables; // +0x008B4700
    std::uint8_t             pad0x8B4708[0xDC57E0 - 0x8B4708];
    void**                   entryArray; // +0x00DC57E0
    std::uint32_t            atomicCounter; // +0x00DC57E8
};                                       // sizeof == 0xDC57EC

static constexpr std::size_t kInnerHashBitsOffset = 0x0014700; // u64 per counter
static constexpr std::size_t kInnerIndexOffset    = 0x0094700; // u16 per counter
static constexpr std::size_t kInnerDataOffset     = 0x00B4700; // 0x80 bytes per counter
static constexpr std::size_t kInnerSideTablesOffset = 0x008B4700;
static constexpr std::size_t kInnerEntryArrayOffset = 0x00DC57E0;
static constexpr std::size_t kInnerAtomicOffset     = 0x00DC57E8;
static constexpr std::size_t kItemVecOffset       = 0x100;
static constexpr std::size_t kItemBufOffset       = 0x140;
static constexpr std::size_t kItemBufSize         = 0x514;
static constexpr std::size_t kItemSideTableStride = 0x540;

// Callee declarations (lift set - called directly as C++ functions)
extern "C" void sub_bc60d10(void* encoder);                              // 0xbc60d10
extern "C" void sub_bc76610(void* self, const void* data, std::uint32_t len); // 0xbc76610
extern "C" void sub_bc7a7c0(void* storage, std::uint32_t idx);           // 0xbc7a7c0
extern "C" void sub_eec6ec0(void* dst, const void* src, std::size_t n);  // 0xeec6ec0 (memcpy)

// Boundary callees (game's own functions, declared as extern "C" for the lift)
extern "C" void __declspec(noreturn) sub_e951550(std::uintptr_t cookie); // 0xe951550 (__security_check_cookie)

// The lifted function: rcx=CustomItem* (item), rdx=u16 (arg2), r8=void* (vecLow), r9=void* (vecHigh)
void sub_bc61560(CustomItem* item, std::uint16_t arg2, void* vecLow, void* vecHigh);

// Layout assertions
static_assert(offsetof(CustomItem, inner) == 0x00, "sub_bc61560: CustomItem::inner must be at +0x00");
static_assert(offsetof(CustomItem, xaddResult) == 0x0C, "sub_bc61560: CustomItem::xaddResult must be at +0x0C");
static_assert(offsetof(CustomItem, vec100) == 0x100, "sub_bc61560: CustomItem::vec100 must be at +0x100");
static_assert(offsetof(CustomItem, hash) == 0x654, "sub_bc61560: CustomItem::hash must be at +0x654");
static_assert(offsetof(CustomItem, src) == 0x680, "sub_bc61560: CustomItem::src must be at +0x680");
static_assert(offsetof(CustomItem, flag688) == 0x688, "sub_bc61560: CustomItem::flag688 must be at +0x688");
static_assert(offsetof(CustomItem, field0x68C) == 0x68C, "sub_bc61560: CustomItem::field0x68C must be at +0x68C");
static_assert(offsetof(CustomItem, field0x690) == 0x690, "sub_bc61560: CustomItem::field0x690 must be at +0x690");
static_assert(offsetof(CustomItem, field0x694) == 0x694, "sub_bc61560: CustomItem::field0x694 must be at +0x694");
static_assert(offsetof(CustomItem, field0x698) == 0x698, "sub_bc61560: CustomItem::field0x698 must be at +0x698");
static_assert(offsetof(CustomItem, index) == 0x6AC, "sub_bc61560: CustomItem::index must be at +0x6AC");
static_assert(offsetof(CustomItem, flag6AD) == 0x6AD, "sub_bc61560: CustomItem::flag6AD must be at +0x6AD");

static_assert(offsetof(InnerObj, vptr) == 0x000000, "sub_bc61560: InnerObj::vptr must be at +0x000000");
static_assert(offsetof(InnerObj, hashBits0x14700) == kInnerHashBitsOffset, "sub_bc61560: InnerObj hash bits at +0x14700");
static_assert(offsetof(InnerObj, index0x94700) == kInnerIndexOffset, "sub_bc61560: InnerObj index array at +0x94700");
static_assert(offsetof(InnerObj, sideTables) == kInnerSideTablesOffset, "sub_bc61560: InnerObj::sideTables must be at +0x008B4700");
static_assert(offsetof(InnerObj, entryArray) == kInnerEntryArrayOffset, "sub_bc61560: InnerObj::entryArray must be at +0x00DC57E0");
static_assert(offsetof(InnerObj, atomicCounter) == kInnerAtomicOffset, "sub_bc61560: InnerObj::atomicCounter must be at +0x00DC57E8");
static_assert(sizeof(InnerObj) >= 0xDC57EC, "sub_bc61560: InnerObj must cover 0xDC57EC bytes");
static_assert(kInnerDataOffset - kInnerIndexOffset == 0x20000, "sub_bc61560: data area sits 0x20000 into the index block");

} // namespace native::bgfx
