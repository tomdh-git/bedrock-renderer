#pragma once


namespace native {

// Layout recovered from the disassembly of 0xe838560 (size 0x8fb, 1.26.62.01).
// This function manages a ring-buffer / queue structure with multiple head/tail pointers,
// a capacity mask, and per-element storage. It takes a context pointer in rcx.
// Every offset below is an instruction [reg+off] seen in the listing [V].

// One element of the array at context+0x20. Stride implied by [rax+r12*8] indexing.
struct E838560Element {
    void*        field00;      // +0x00  written: mov [rax],r15/r14
    void*        field08;      // +0x08  written: mov [rax+8],r14/rbx
    __m128       field10;      // +0x10  written: movups [rax+0x10],xmm0
    __m128       field20;      // +0x20  written: movups [rax+0x20],xmm1
};
static_assert(sizeof(E838560Element) == 0x30, "e838560: element size is 0x30 (two __m128 at +0x10/+0x20)");
static_assert(offsetof(E838560Element, field00) == 0x00, "e838560: field00 at +0x00");
static_assert(offsetof(E838560Element, field08) == 0x08, "e838560: field08 at +0x08");
static_assert(offsetof(E838560Element, field10) == 0x10, "e838560: field10 at +0x10");
static_assert(offsetof(E838560Element, field20) == 0x20, "e838560: field20 at +0x20");

// The context object (self / rcx). Only the fields 0xe838560 touches are named:
// Using #pragma pack(1) to guarantee exact layout matching the binary.
#pragma pack(push, 1)
struct E838560Context {
    void*              begin;           // +0x00
    void*              refObj;          // +0x08
    std::uint8_t       pad0[8];         // +0x10..0x18 (8 bytes padding)
    void*              vtableObj;       // +0x18
    void*              arrayPtr;        // +0x20
    std::uint64_t      capacityMask;    // +0x28
    std::uint64_t      indexMask;       // +0x30
    std::uint64_t      counter;         // +0x38
    void*              ptr40;           // +0x40
    std::uint64_t      val48;           // +0x48
    std::uint64_t      val50;           // +0x50
    std::uint64_t      val58;           // +0x58
    std::uint64_t      val60;           // +0x60
    std::uint64_t      val68;           // +0x68
    std::uint64_t      val70;           // +0x70
    std::uint64_t      val78;           // +0x78
    std::uint8_t       pad1[8];         // +0x80..0x88 (8 bytes padding)
    std::uint64_t      val88;           // +0x88
};
#pragma pack(pop)
static_assert(offsetof(E838560Context, begin)        == 0x00, "e838560: begin at +0x00");
static_assert(offsetof(E838560Context, refObj)       == 0x08, "e838560: refObj at +0x08");
static_assert(offsetof(E838560Context, vtableObj)    == 0x18, "e838560: vtableObj at +0x18");
static_assert(offsetof(E838560Context, arrayPtr)     == 0x20, "e838560: arrayPtr at +0x20");
static_assert(offsetof(E838560Context, capacityMask) == 0x28, "e838560: capacityMask at +0x28");
static_assert(offsetof(E838560Context, indexMask)    == 0x30, "e838560: indexMask at +0x30");
static_assert(offsetof(E838560Context, counter)      == 0x38, "e838560: counter at +0x38");
static_assert(offsetof(E838560Context, ptr40)        == 0x40, "e838560: ptr40 at +0x40");
static_assert(offsetof(E838560Context, val48)        == 0x48, "e838560: val48 at +0x48");
static_assert(offsetof(E838560Context, val50)        == 0x50, "e838560: val50 at +0x50");
static_assert(offsetof(E838560Context, val58)        == 0x58, "e838560: val58 at +0x58");
static_assert(offsetof(E838560Context, val60)        == 0x60, "e838560: val60 at +0x60");
static_assert(offsetof(E838560Context, val68)        == 0x68, "e838560: val68 at +0x68");
static_assert(offsetof(E838560Context, val70)        == 0x70, "e838560: val70 at +0x70");
static_assert(offsetof(E838560Context, val78)        == 0x78, "e838560: val78 at +0x78");
static_assert(offsetof(E838560Context, val88)        == 0x88, "e838560: val88 at +0x88");
static_assert(sizeof(E838560Context) == 0x90, "e838560: context footprint touched up to +0x90");

// Read-only data / globals referenced by the function [V]: game globals are read with
// native::gameData<T>(rva) in the lift; raw addresses are never used as pointers.
static constexpr std::uintptr_t kSub6B35400   = 0x6B35400u;  // call 0x6B35400 (boundary: sub_6b35400)
static constexpr std::uintptr_t kSub9BC830    = 0x9BC830u;   // call 0x9BC830 (boundary: sub_9bc830)

// vtable byte offsets read before each guarded call (slot index = offset / 8) [V].
static constexpr std::uintptr_t kVslot6B35400 = 0x00u; // 0xe8386df/7f3/8e7/aeb/c11/d2c lea rcx,[rsi+0x18] -> call 0x6B35400 via [rcx] (slot 0)
static constexpr std::uintptr_t kVslotAlloc   = 0x30u; // 0xe838725/838/92c/a2c/b31/c57/d72 mov rax,[rax+8] -> call qword ptr [rax+0x30] (slot 6)
static_assert(kVslot6B35400 / 8 == 0x00u, "e838560: vtable slot 0x00 = index 0");
static_assert(kVslotAlloc   / 8 == 0x06u, "e838560: vtable slot 0x30 = index 6");

// x64 Microsoft ABI: rcx = context. Return: void. [V]
extern "C" void sub_e838560(E838560Context* ctx);

} // namespace native