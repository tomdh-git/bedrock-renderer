#pragma once

#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/native/bgfx/sub_bc60f10.h"

namespace native::bgfx {

// ---------------------------------------------------------------------------
// Layout reconstructed from the disassembly of 0xbc618e0 (size 0x535).
// Every offset below is read or written by that function [V] (cites in the
// .cpp). The two objects are:
//   Item    - the encoder item (rcx)
//   Inner   - the big encoder/frame object reached through Item::inner
// ---------------------------------------------------------------------------

struct InnerObj;
struct RefCounted;

// A 16-byte value with 8-byte alignment: the copies at Inner+0xE748C8/D8/E8
// are `movups` to offsets that are 8 (not 16) aligned in the original object.
struct alignas(8) Vec16 {
    std::uint8_t bytes[16];
};

// Item (rcx / rsi = first argument)
struct Item {
    InnerObj* inner;                      // +0x0000
    std::uint32_t field0x08;              // +0x0008
    std::uint32_t xaddResult;             // +0x000C
    std::uint16_t field0x10;              // +0x0010
    std::uint16_t arg2Value;              // +0x0012
    std::uint8_t pad0x14[0x68];           // +0x0014..0x007B
    std::uint32_t field0x7C;              // +0x007C
    std::uint8_t pad0x80[0x1E];           // +0x0080..0x009D
    std::uint16_t field0x9E;              // +0x009E
    std::uint8_t pad0xA0[0x20];           // +0x00A0..0x00BF
    std::uint64_t field0xC0;              // +0x00C0
    std::uint32_t field0xC8;              // +0x00C8
    std::uint16_t field0xCC;              // +0x00CC
    std::uint8_t pad0xCE[0x02];           // +0x00CE..0x00CF
    std::uint32_t field0xD0;              // +0x00D0
    std::uint32_t field0xD4;              // +0x00D4
    std::uint8_t pad0xD8[0x08];           // +0x00D8..0x00DF
    union {
        std::uint32_t field0xE0;          // +0x00E0 (dword)
        struct {
            std::uint16_t field0xE0_low;  // +0x00E0
            std::uint8_t field0xE2;       // +0x00E2
            std::uint8_t field0xE3;       // +0x00E3
        };
    };
    std::uint8_t pad0xE4[0x5C];           // +0x00E4..0x013F
    std::uint8_t buf0x140[0x514];         // +0x0140..0x0653
    std::uint32_t hash;                   // +0x0654
    std::uint8_t pad0x658[0x28];          // +0x0658..0x067F
    native::SideTable* src;               // +0x0680
    std::uint8_t flag688;                 // +0x0688
    std::uint8_t pad0x689[0x03];          // +0x0689..0x068B
    std::uint32_t field0x68C;             // +0x068C
    std::uint32_t field0x690;             // +0x0690
    std::uint32_t field0x694;             // +0x0694
    std::uint32_t field0x698;             // +0x0698
    std::uint8_t pad0x69C[0x10];          // +0x069C..0x06AB
    std::uint8_t index;                   // +0x06AC
    std::uint8_t flag6AD;                 // +0x06AD
};

// Inner encoder object. The disassembly addresses these as
//   [inner+0x014700], [inner+0x094700], [inner+0x0B4700], [inner+0x8B4700],
//   [inner+0xDC57E0], [inner+0xE748C8] ...
// so the arrays below are inline storage, not pointers.
struct InnerObj {
    void* vptr;                                   // +0x00000000
    std::uint8_t pad0x0008[0x146F8];              // +0x00000008..0x000146FF
    std::uint64_t u64Array[0x10000];              // +0x00014700 (counter*8, 0x80000 bytes)
    std::uint16_t u16Array[0x10000];              // +0x00094700 (counter*2, 0x20000 bytes)
    std::uint8_t dataArea[0x10000][0x80];         // +0x000B4700 (counter*0x80, 0x800000 bytes)
    void* sideTables;                             // +0x008B4700 (pointer filled by GuardedPagedArray::ensure)
    std::uint8_t pad0x8B4708[0x5110D8];           // +0x008B4708..0x00DC57DF
    void** entryArray;                            // +0x00DC57E0
    std::uint32_t atomicCounter;                  // +0x00DC57E8
    std::uint8_t pad0xDC57EC[0xAF0DC];            // +0x00DC57EC..0x00E748C7
    Vec16 field_E748C8;                           // +0x00E748C8
    Vec16 field_E748D8;                           // +0x00E748D8
    Vec16 field_E748E8;                           // +0x00E748E8
    void* field_E748F8;                           // +0x00E748F8
    void* field_E74900;                           // +0x00E74900
    RefCounted* field_E74908;                     // +0x00E74908
    Vec16 field_E74910;                           // +0x00E74910
    Vec16 field_E74920;                           // +0x00E74920
    Vec16 field_E74930;                           // +0x00E74930
    Vec16 field_E74940;                           // +0x00E74940
    Vec16 field_E74950;                           // +0x00E74950
    Vec16 field_E74960;                           // +0x00E74960
    Vec16 field_E74970;                           // +0x00E74970
    void* field_E74980;                           // +0x00E74980
};

// Reference-counted object stored at Inner+0xE74908. ref1 is the object count
// at +0x08, ref2 the weak count at +0x0C (both `lock inc/dec dword`).
struct RefCountedVtbl {
    void (*slot0)(void* self);   // +0x00  _Destroy()      (rcx = this)
    void (*slot1)(void* self);   // +0x08  _Delete_this()  (rcx = this)
};

struct RefCounted {
    RefCountedVtbl* vptr;          // +0x00
    std::int32_t ref1;             // +0x08
    std::int32_t ref2;             // +0x0C
    std::uint8_t pad0x10[0x10];    // +0x10..0x1F
    __m128 field0x20;              // +0x20
    void* field0x30;               // +0x30
    void* field0x38;               // +0x38
    RefCounted* field0x40;         // +0x40
    __m128 field0x48;              // +0x48
    __m128 field0x58;              // +0x58
    __m128 field0x68;              // +0x68
    __m128 field0x78;              // +0x78
    __m128 field0x88;              // +0x88
    __m128 field0x98;              // +0x98
    __m128 field0xA8;              // +0xA8
    void* field0xB8;               // +0xB8
};

// ---------------------------------------------------------------------------
// Layout assertions (every offset is cited in sub_bc618e0.cpp)
// ---------------------------------------------------------------------------
static_assert(offsetof(Item, inner) == 0x00, "Item::inner at +0x00");
static_assert(offsetof(Item, field0x08) == 0x08, "Item::field0x08 at +0x08");
static_assert(offsetof(Item, xaddResult) == 0x0C, "Item::xaddResult at +0x0C");
static_assert(offsetof(Item, field0x10) == 0x10, "Item::field0x10 at +0x10");
static_assert(offsetof(Item, arg2Value) == 0x12, "Item::arg2Value at +0x12");
static_assert(offsetof(Item, field0x7C) == 0x7C, "Item::field0x7C at +0x7C");
static_assert(offsetof(Item, field0x9E) == 0x9E, "Item::field0x9E at +0x9E");
static_assert(offsetof(Item, field0xC0) == 0xC0, "Item::field0xC0 at +0xC0");
static_assert(offsetof(Item, field0xC8) == 0xC8, "Item::field0xC8 at +0xC8");
static_assert(offsetof(Item, field0xCC) == 0xCC, "Item::field0xCC at +0xCC");
static_assert(offsetof(Item, field0xD0) == 0xD0, "Item::field0xD0 at +0xD0");
static_assert(offsetof(Item, field0xD4) == 0xD4, "Item::field0xD4 at +0xD4");
static_assert(offsetof(Item, field0xE0) == 0xE0, "Item::field0xE0 at +0xE0");
static_assert(offsetof(Item, buf0x140) == 0x140, "Item::buf0x140 at +0x140");
static_assert(offsetof(Item, hash) == 0x654, "Item::hash at +0x654");
static_assert(offsetof(Item, src) == 0x680, "Item::src at +0x680");
static_assert(offsetof(Item, flag688) == 0x688, "Item::flag688 at +0x688");
static_assert(offsetof(Item, field0x68C) == 0x68C, "Item::field0x68C at +0x68C");
static_assert(offsetof(Item, field0x690) == 0x690, "Item::field0x690 at +0x690");
static_assert(offsetof(Item, field0x694) == 0x694, "Item::field0x694 at +0x694");
static_assert(offsetof(Item, field0x698) == 0x698, "Item::field0x698 at +0x698");
static_assert(offsetof(Item, index) == 0x6AC, "Item::index at +0x6AC");
static_assert(offsetof(Item, flag6AD) == 0x6AD, "Item::flag6AD at +0x6AD");
static_assert(sizeof(Item) == 0x6B0, "Item must be 0x6B0 bytes");

static_assert(offsetof(InnerObj, u64Array) == 0x14700, "InnerObj::u64Array at +0x14700");
static_assert(offsetof(InnerObj, u16Array) == 0x94700, "InnerObj::u16Array at +0x94700");
static_assert(offsetof(InnerObj, dataArea) == 0xB4700, "InnerObj::dataArea at +0xB4700");
static_assert(offsetof(InnerObj, sideTables) == 0x8B4700, "InnerObj::sideTables at +0x8B4700");
static_assert(offsetof(InnerObj, entryArray) == 0xDC57E0, "InnerObj::entryArray at +0xDC57E0");
static_assert(offsetof(InnerObj, atomicCounter) == 0xDC57E8, "InnerObj::atomicCounter at +0xDC57E8");
static_assert(offsetof(InnerObj, field_E748C8) == 0xE748C8, "InnerObj::field_E748C8 at +0xE748C8");
static_assert(offsetof(InnerObj, field_E74908) == 0xE74908, "InnerObj::field_E74908 at +0xE74908");
static_assert(offsetof(InnerObj, field_E74980) == 0xE74980, "InnerObj::field_E74980 at +0xE74980");
static_assert(sizeof(Vec16) == 16, "Vec16 must be 16 bytes");
static_assert(alignof(Vec16) == 8, "Vec16 must be 8-byte aligned");
static_assert(offsetof(RefCounted, ref1) == 0x08, "RefCounted::ref1 at +0x08");
static_assert(offsetof(RefCounted, ref2) == 0x0C, "RefCounted::ref2 at +0x0C");
static_assert(offsetof(RefCounted, field0x40) == 0x40, "RefCounted::field0x40 at +0x40");

// ---------------------------------------------------------------------------
// Image globals (kept as loads: imageBase()+rva, never the file's value)
// ---------------------------------------------------------------------------
inline std::uint32_t* s_ctx() {                       // 0xbc61a32  mov rax,[0x12AE1748]
    return *reinterpret_cast<std::uint32_t**>(
        RewriteRegistry::imageBase() + 0x12AE1748ull);
}

inline void* g_allocator() {                          // 0xbc61d55  mov rcx,[0x12ADF800]
    return *reinterpret_cast<void**>(
        RewriteRegistry::imageBase() + 0x12ADF800ull);
}

using ReallocFn = void* (*)(void* alloc, void* ptr, std::uint32_t size,
                            std::uint32_t align, const char* file, std::uint32_t line);

inline ReallocFn allocator_realloc(void* alloc) {     // 0xbc61d73  mov rax,[rcx]; mov rax,[rax+8]
    void** vtable = *reinterpret_cast<void***>(alloc);
    return reinterpret_cast<ReallocFn>(vtable[1]);
}

inline std::uintptr_t security_cookie() {             // 0xbc61907  mov rax,[0x1230A0C0]
    return *reinterpret_cast<std::uintptr_t*>(
        RewriteRegistry::imageBase() + 0x1230A0C0ull);
}

inline const __m128& global_const_vec() {             // 0xbc61cc7  movaps xmm0,[0xF441420]
    return *reinterpret_cast<const __m128*>(
        RewriteRegistry::imageBase() + 0xF441420ull);
}

// ---------------------------------------------------------------------------
// Callees
// ---------------------------------------------------------------------------
// Lift-set functions without a header yet: exact ABI from rdis abi.
extern "C" void sub_bc60d10(void* encoder);                                       // a0
extern "C" void sub_bc76610(void* self, const void* data, std::uint32_t len);     // a0,a1,a2
extern "C" void sub_bc7a7c0(void* storage, std::uint32_t idx);                    // a0,a1
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::size_t n);          // memcpy
// 0xbc60f10 is already lifted and declares commitSideTable in sub_bc60f10.h.

// Boundary functions.
extern "C" void* sub_eec6ed0(void* dst, int val, std::size_t n);                  // memset
extern "C" void __declspec(noreturn) sub_e951550(std::uintptr_t cookie);          // __security_check_cookie

// Lifted function: x64 Microsoft ABI.
// rcx = Item*, rdx = arg2 (u16), r8 = arg3 (const void*), r9 = arg4 (RefCounted*),
// arg5 at [rsp+0x28] (read as [rsp+0xD0] after prologue),
// arg6 at [rsp+0x30] (read as [rsp+0xD8] after prologue).
void sub_bc618e0(Item* item, std::uint16_t arg2, const void* arg3, RefCounted* arg4,
                 std::uint32_t arg5, std::uint32_t arg6);

} // namespace native::bgfx
