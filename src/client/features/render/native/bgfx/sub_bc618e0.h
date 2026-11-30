#pragma once

#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/native/bgfx/sub_bc60f10.h"

namespace native {

struct SideTable;

} // namespace native

namespace native::bgfx {

// Forward declarations
struct InnerObj;
struct RefCounted;

// Item (rcx/rsi = first argument)
struct Item {
    InnerObj* inner;                      // +0x00
    std::uint32_t field0x08;              // +0x08
    std::uint32_t xaddResult;             // +0x0C
    std::uint16_t field0x10;              // +0x10
    std::uint16_t arg2Value;              // +0x12
    std::uint8_t pad0x14[104];            // +0x14..0x7B (0x7C - 0x14 = 104)
    std::uint32_t field0x7C;              // +0x7C
    std::uint8_t pad0x80[30];             // +0x80..0x9D (0x9E - 0x80 = 30)
    std::uint16_t field0x9E;              // +0x9E
    std::uint8_t pad0xA0[32];             // +0xA0..0xBF (0xC0 - 0xA0 = 32)
    std::uint64_t field0xC0;              // +0xC0
    std::uint32_t field0xC8;              // +0xC8
    std::uint16_t field0xCC;              // +0xCC
    std::uint8_t pad0xCE[2];              // +0xCE..0xCF
    std::uint32_t field0xD0;              // +0xD0
    std::uint32_t field0xD4;              // +0xD4
    std::uint8_t pad0xD8[8];              // +0xD8..0xDF
    // Overlapping fields at +0xE0: dword field0xE0 with byte sub-fields at +0xE2, +0xE3
    union {
        std::uint32_t field0xE0;
        struct {
            std::uint16_t field0xE0_low;
            std::uint8_t field0xE2;
            std::uint8_t field0xE3;
        };
    };
    std::uint8_t pad0xE4[92];             // +0xE4..0x13F (0x140 - 0xE4 = 92)
    std::uint8_t buf0x140[1300];          // +0x140..0x653 (0x514 = 1300)
    std::uint32_t hash;                   // +0x654
    std::uint8_t pad0x658[40];            // +0x658..0x67F (0x680 - 0x658 = 40)
    native::SideTable* src;               // +0x680
    std::uint8_t flag688;                 // +0x688
    std::uint8_t pad0x689[3];             // +0x689..0x68B
    std::uint32_t field0x68C;             // +0x68C
    std::uint32_t field0x690;             // +0x690
    std::uint32_t field0x694;             // +0x694
    std::uint32_t field0x698;             // +0x698
    std::uint8_t pad0x69C[16];            // +0x69C..0x6AB
    std::uint8_t index;                   // +0x6AC
    std::uint8_t flag6AD;                 // +0x6AD
};                                        // size >= 0x6AE

// InnerObj (reached via Item->inner) - only define fields we access directly
struct InnerObj {
    void* vptr;                           // +0x000000
    std::uint8_t pad0x0008[14438360];     // to +0x00DC57E0
    void** entryArray;                    // +0x00DC57E0
    std::uint32_t atomicCounter;          // +0x00DC57E8
    std::uint8_t pad0xDC57EC[19358004];   // to +0x0014700
    std::uint64_t* u64Array;              // +0x0014700
    std::uint8_t pad0x14708[524280];      // to +0x0094700
    std::uint16_t* u16Array;              // +0x0094700
    std::uint8_t pad0x94708[6141112];     // to +0x008B4700
    void* sideTables;                     // +0x008B4700
    std::uint8_t pad0x8B4708[1800280];    // to +0x00B4700
    std::uint8_t pad0xB4700[14408136];    // to +0xE748C8
    __m128 field_E748C8;                  // +0xE748C8
    __m128 field_E748D8;                  // +0xE748D8
    __m128 field_E748E8;                  // +0xE748E8
    void* field_E748F8;                   // +0xE748F8
    void* field_E74900;                   // +0xE74900
    RefCounted* field_E74908;             // +0xE74908
    __m128 field_E74910;                  // +0xE74910
    __m128 field_E74920;                  // +0xE74920
    __m128 field_E74930;                  // +0xE74930
    __m128 field_E74940;                  // +0xE74940
    __m128 field_E74950;                  // +0xE74950
    __m128 field_E74960;                  // +0xE74960
    __m128 field_E74970;                  // +0xE74970
    void* field_E74980;                   // +0xE74980
};                                        // size >= 0xE74988

// RefCountedVtbl
struct RefCountedVtbl {
    void (*slot0)(void* self);   // +0x00  release/destroy
    void (*slot1)(void* self);   // +0x08  another release
};

// RefCounted object (arg4 = r15)
struct RefCounted {
    RefCountedVtbl* vptr;          // +0x00
    std::int32_t ref1;             // +0x08
    std::int32_t ref2;             // +0x0C
    std::uint8_t pad0x10[16];      // +0x10..0x1F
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
};                                 // size >= 0xC0

// Layout assertions (only for fields where compiler layout matches exactly)
static_assert(offsetof(Item, inner) == 0x00, "Item::inner at +0x00");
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

// Allocator interface (from image slot 0x12ADF800)
struct AllocatorI {
    void* vptr;                    // +0x00
};
static_assert(offsetof(AllocatorI, vptr) == 0x00, "AllocatorI::vptr at +0x00");
using ReallocFn = void* (*)(void* alloc, void* ptr, std::uint32_t size,
                            std::uint32_t align, const char* file, std::uint32_t line);

// Global data references (absolute addresses resolved through imageBase)
inline std::uint32_t* s_ctx() {                                          // mov rax,[0x12AE1748]
    return *reinterpret_cast<std::uint32_t**>(
        RewriteRegistry::imageBase() + 0x12AE1748ull);
}

inline void* g_allocator() {                                             // mov rcx,[0x12ADF800]
    return *reinterpret_cast<void**>(
        RewriteRegistry::imageBase() + 0x12ADF800ull);
}

inline ReallocFn allocator_realloc(void* alloc) {                        // mov rax,[rcx]; mov rax,[rax+8]
    void** vtable = *reinterpret_cast<void***>(alloc);
    return reinterpret_cast<ReallocFn>(vtable[1]);
}

inline std::uintptr_t security_cookie() {                                // mov rax,[0x1230A0C0]
    return *reinterpret_cast<std::uintptr_t*>(
        RewriteRegistry::imageBase() + 0x1230A0C0ull);
}

inline const __m128& global_const_vec() {                                // movaps xmm0,[0xF441420]
    return *reinterpret_cast<const __m128*>(
        RewriteRegistry::imageBase() + 0xF441420ull);
}

// Lift set callees (exact ABI from their dossiers)
extern "C" void sub_bc60d10(void* encoder);                              // 0xbc60d10
extern "C" void sub_bc76610(void* self, const void* data, std::uint32_t len); // 0xbc76610
extern "C" void sub_bc7a7c0(void* storage, std::uint32_t idx);           // 0xbc7a7c0
extern "C" void sub_eec6ec0(void* dst, const void* src, std::size_t n);  // 0xeec6ec0 (memcpy)
extern "C" void commitSideTable(native::Frame* frame, std::uint32_t idx, const native::SideTable* src); // 0xbc60f10

// Boundary callees
extern "C" void sub_eec6ed0(void* dst, std::uint8_t val, std::size_t n); // 0xeec6ed0 (memset)
extern "C" void __declspec(noreturn) sub_e951550(std::uintptr_t cookie); // 0xe951550 (__security_check_cookie)

// Lifted function: x64 Microsoft ABI
// rcx = Item*, rdx = arg2 (u16), r8 = arg3 (const void*), r9 = arg4 (RefCounted*)
// 5th arg (u32) at [rsp+0x28] relative to caller, read via [rsp+0xD0] in callee
// 6th arg (u32) at [rsp+0x30] relative to caller, read via [rsp+0xD8] in callee
void sub_bc618e0(Item* item, std::uint16_t arg2, const void* arg3, RefCounted* arg4,
                 std::uint32_t arg5, std::uint32_t arg6);

} // namespace native::bgfx