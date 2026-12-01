#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c2623a0, reverse-engineered from the disassembly
// of [0xc2623a0, 0xc262545), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2623a0_rcx {
    void* payload_ptr;   // +0x00: void* R/W  output pair: payload pointer (0xc2624ae:W)
    void* object_ptr;    // +0x08: void* R/W  output pair: allocated object pointer (0xc2623cc:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c2623a0_rdx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* ref_target;            // +0x08: void* R  (0xc262492:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c2623a0_r8 {
    void* vtable;                // +0x00: void* R  vtable pointer (0xc2624c7:R, 0xc2624dc:R, 0xc2624fb:R, 0xc262510:R)
    std::uint32_t ref_count1;    // +0x08: std::uint32_t RW  atomic refcount (0xc2624c1:RW, 0xc2624f5:RW)
    std::uint32_t ref_count2;    // +0x0c: std::uint32_t RW  atomic refcount (0xc2624d6:RW, 0xc26250a:RW)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// 0x18-byte allocated object with vtable and two refcounts
#pragma pack(push, 1)
struct sub_c2623a0_r15 {
    void* vtable;                // +0x00: void* R  vtable pointer (0xc26246c:R, 0xc262482:R)
    std::uint32_t ref_count1;    // +0x08: std::uint32_t RW  atomic refcount (0xc262465:RW)
    std::uint32_t ref_count2;    // +0x0c: std::uint32_t RW  atomic refcount (0xc26247b:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// Same 0x18-byte allocated object, accessed during initialization
#pragma pack(push, 1)
struct sub_c2623a0_rax {
    void* vtable;                // +0x00: void* R/W  vtable pointer (0xc2623fc:W, 0xc26246f:R, 0xc2624ca:R, 0xc2624fe:R)
    std::uint64_t ref_count;     // +0x08: void* R/RW/W  refcount field (0xc2623cf:R, 0xc2623f1:W, 0xc262419:RW, 0xc262436:RW, 0xc262485:R, 0xc2624df:R, 0xc262513:R)
    std::uint8_t flag;           // +0x10: std::uint8_t W  initialization flag (0xc262406:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c2623a0_rbp {
    std::uint64_t cookie;        // +0x00: std::uint64_t W  exception handling cookie (0xc2623b1:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c2623a0_rsp {
    std::uint8_t pad0x00[0x60];  // +0x00..+0x5f padding (no observed access)
    std::uint8_t frame_marker;   // +0x60: std::uint8_t R  frame base reference (0xc2623ac:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c2623a0_rcx, payload_ptr) == 0x0, "sub_0xc2623a0 rcx+0x0 field");
static_assert(offsetof(sub_c2623a0_rcx, object_ptr) == 0x8, "sub_0xc2623a0 rcx+0x8 field");
static_assert(sizeof(sub_c2623a0_rcx) >= 0x10, "sub_0xc2623a0 rcx sizeof lower bound");

static_assert(offsetof(sub_c2623a0_rdx, ref_target) == 0x8, "sub_0xc2623a0 rdx+0x8 field");
static_assert(sizeof(sub_c2623a0_rdx) >= 0x10, "sub_0xc2623a0 rdx sizeof lower bound");

static_assert(offsetof(sub_c2623a0_r8, vtable) == 0x0, "sub_0xc2623a0 r8+0x0 field");
static_assert(offsetof(sub_c2623a0_r8, ref_count1) == 0x8, "sub_0xc2623a0 r8+0x8 field");
static_assert(offsetof(sub_c2623a0_r8, ref_count2) == 0xc, "sub_0xc2623a0 r8+0xc field");
static_assert(sizeof(sub_c2623a0_r8) >= 0x10, "sub_0xc2623a0 r8 sizeof lower bound");

static_assert(offsetof(sub_c2623a0_r15, vtable) == 0x0, "sub_0xc2623a0 r15+0x0 field");
static_assert(offsetof(sub_c2623a0_r15, ref_count1) == 0x8, "sub_0xc2623a0 r15+0x8 field");
static_assert(offsetof(sub_c2623a0_r15, ref_count2) == 0xc, "sub_0xc2623a0 r15+0xc field");
static_assert(sizeof(sub_c2623a0_r15) >= 0x10, "sub_0xc2623a0 r15 sizeof lower bound");

static_assert(offsetof(sub_c2623a0_rax, vtable) == 0x0, "sub_0xc2623a0 rax+0x0 field");
static_assert(offsetof(sub_c2623a0_rax, ref_count) == 0x8, "sub_0xc2623a0 rax+0x8 field");
static_assert(offsetof(sub_c2623a0_rax, flag) == 0x10, "sub_0xc2623a0 rax+0x10 field");
static_assert(sizeof(sub_c2623a0_rax) >= 0x11, "sub_0xc2623a0 rax sizeof lower bound");

static_assert(offsetof(sub_c2623a0_rbp, cookie) == 0x0, "sub_0xc2623a0 rbp+0x0 field");
static_assert(sizeof(sub_c2623a0_rbp) >= 0x8, "sub_0xc2623a0 rbp sizeof lower bound");

static_assert(offsetof(sub_c2623a0_rsp, frame_marker) == 0x60, "sub_0xc2623a0 rsp+0x60 field");
static_assert(sizeof(sub_c2623a0_rsp) >= 0x61, "sub_0xc2623a0 rsp sizeof lower bound");

// Game-image absolute addresses referenced by the listing:
static constexpr std::uintptr_t kAllocatorInterfacePtr = 0x1233E1A8;
static constexpr std::uintptr_t kVtable_EFCC490 = 0xEFCC490;
static constexpr std::uintptr_t kGuardedCallThunk = 0xF99FFA0;  // sub_eea6040
static constexpr std::uintptr_t kSub9bc830 = 0x9BC830;

// External callee signatures
using AllocatorAllocFn = void*(void* allocator, std::uint64_t size);
using FallbackAllocFn = void*(std::uint64_t size);
using VTableSlotFn = void(void* this_ptr);
using SubC2625E0Fn = uintptr_t(void* out_pair, void* allocated_info, void* a3);
using SubC262820Fn = uintptr_t(void* a1, void* a2, void* a3, void* a4);

// Signature (x64 Microsoft ABI):
//   RCX = self (sub_c2623a0_rcx*: output pair [payload_ptr, object_ptr])
//   RDX = a1   (sub_c2623a0_rdx*: +0x8 ref_target)
//   R8  = a2   (sub_c2623a0_r8*: refcounted object with vtable, ref_count1, ref_count2)
//   R9  = a3   (passed to sub_c2625e0)
//   Return: RAX = self
uintptr_t sub_c2623a0(sub_c2623a0_rcx* self, sub_c2623a0_rdx* a1, sub_c2623a0_r8* a2, void* a3);

} // namespace native::helpers