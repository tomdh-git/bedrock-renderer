#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e8ffc10, reverse-engineered from the disassembly
// of [0xe8ffc10, 0xe900299), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Field names below are [open] (chosen for readability); offsets are [proven] and fixed.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e8ffc10_rcx {
    void* vfptr;           // +0x00: void* R // vtable-call slot(s) slot 1,slot 2,slot 5  (R/W cited: 0xe8ffd24:R, 0xe8ffd87:R)
    std::uint64_t sentinel;// +0x08: std::uint64_t R  (R/W cited: 0xe8ffcb0:R, 0xe8ffd15:R, 0xe8ffe52:R, 0xe900018:R, 0xe900172:R, 0xe9001f5:R)
    std::int64_t size;     // +0x10: void* R/RW // vtable-call slot(s) slot 1,slot 2  (R/W cited: 0xe8ffd0b:R, 0xe8ffd5c:R, 0xe9001d3:RW)
    void* bucket_table;    // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 5,slot 6  (R/W cited: 0xe8ffcb4:R, 0xe8ffe56:R, 0xe8fff14:R, 0xe8fff4b:W, 0xe9000b8:R, 0xe90017d:R, 0xe9001e5:R)
    void* table_end;       // +0x20: void* R/W // vtable-call slot(s) slot 1,slot 2  (R/W cited: 0xe8ffe5a:R, 0xe8fff53:W)
    std::uint64_t count28; // +0x28: std::uint64_t R/W  (R/W cited: 0xe8fff18:R, 0xe8fff57:W)
    std::uint64_t bucket_count;// +0x30: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0xe8ffca9:R, 0xe900010:W, 0xe9000b4:R, 0xe900176:R, 0xe9001e9:R)
    std::uint64_t f38;     // +0x38: std::uint64_t R/W  (R/W cited: 0xe8ffd8b:R, 0xe900014:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e8ffc10_rdx {
    void* entry_ptr;   // +0x00: void* R/W // vtable-call slot(s) slot 1,slot 2  (R/W cited: 0xe8ffcef:W, 0xe8ffef0:R, 0xe900218:W)
    std::uint8_t flag; // +0x08: std::uint8_t W  (R/W cited: 0xe8ffcf3:W, 0xe90021c:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e8ffc10_r8 {
    void* key_ptr;     // +0x00: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5  (R/W cited: 0xe8ffc36:R, 0xe8ffcc6:R, 0xe8ffd46:R, 0xe8ffe94:R, 0xe8fff8d:RW, 0xe8fffb0:W, 0xe8fffdd:RW, 0xe900000:W, 0xe90001c:R, 0xe900055:R, 0xe9000dc:R, 0xe9000ec:W, 0xe90011f:R, 0xe900126:W, 0xe90012d:W, 0xe900134:W, 0xe90014c:W, 0xe9001bf:R, 0xe9001de:W)
    // +0x01..+0x07: std::uint8_t R  (subsumed by key_ptr; overlapping access, no separate field)
    void* key_next;    // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3  (R/W cited: 0xe8ffe97:R, 0xe8ffef3:R, 0xe9000e8:R, 0xe9000ef:R, 0xe9000f6:R, 0xe9000fd:W, 0xe900101:W, 0xe900105:W, 0xe900115:R, 0xe900122:R, 0xe900129:R, 0xe90013b:W, 0xe90013f:W, 0xe900148:R, 0xe90014f:R, 0xe900156:R, 0xe90015d:W, 0xe900161:W, 0xe900165:W, 0xe9001b5:R, 0xe9001cf:R, 0xe9001e1:W)
    std::uint64_t key_hash; // +0x10: std::uint64_t R  (R/W cited: 0xe900058:R, 0xe9000d2:R, 0xe9000d6:R, 0xe900119:R, 0xe900197:R, 0xe9001b9:R)
    // +0x11..+0x17: std::uint8_t R  (subsumed by key_hash; overlapping access, no separate field)
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e8ffc10_r11 {
    std::uint8_t byte_flag; // +0x00: std::uint8_t W  (R/W cited: 0xe9000f3:W, 0xe900153:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e8ffc10_rax {
    std::uint8_t byte_flag;   // +0x00: std::uint8_t W  (R/W cited: 0xe9000fa:W, 0xe90015a:W, 0xe9001d7:W)
    std::uint8_t pad0x01[0x7]; // +0x01..+0x07 padding (no observed access)
    void* next;     // +0x08: void* R/W // vtable-call slot(s) slot 1,slot 2,slot 5  (R/W cited: 0xe8ffce5:R, 0xe8ffd27:R, 0xe900130:R, 0xe900137:W, 0xe9001da:W)
    void* prev_key; // +0x10: void* R/W  (R/W cited: 0xe8ffcc9:R, 0xe8ffce9:R, 0xe8ffd49:W, 0xe900193:R)
    std::uint64_t pair[2]; // +0x18: std::uint64_t[2] W  (R/W cited: 0xe8ffd50:W)
    // +0x27: std::uint8_t R  (R/W cited: 0xe8ffe89:R)  [subsumed by pair]
    std::uint64_t count28; // +0x28: std::uint64_t W  (R/W cited: 0xe8ffd54:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e8ffc10_rbp {
    std::uint64_t cookie; // +0x00: std::uint64_t W  (R/W cited: 0xe8ffc25:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e8ffc10_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t saved_value;   // +0x20: std::uint64_t W  (R/W cited: 0xe90027f:W)
    std::uint8_t pad0x28[0x38];   // +0x28..+0x5f padding (no observed access)
    std::uint8_t hash_byte;   // +0x60: std::uint8_t R  (R/W cited: 0xe8ffc20:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e8ffc10_rcx, vfptr) == 0x0, "sub_0xe8ffc10 rcx+0x0 field");
static_assert(offsetof(sub_e8ffc10_rcx, sentinel) == 0x8, "sub_0xe8ffc10 rcx+0x8 field");
static_assert(offsetof(sub_e8ffc10_rcx, size) == 0x10, "sub_0xe8ffc10 rcx+0x10 field");
static_assert(offsetof(sub_e8ffc10_rcx, bucket_table) == 0x18, "sub_0xe8ffc10 rcx+0x18 field");
static_assert(offsetof(sub_e8ffc10_rcx, table_end) == 0x20, "sub_0xe8ffc10 rcx+0x20 field");
static_assert(offsetof(sub_e8ffc10_rcx, count28) == 0x28, "sub_0xe8ffc10 rcx+0x28 field");
static_assert(offsetof(sub_e8ffc10_rcx, bucket_count) == 0x30, "sub_0xe8ffc10 rcx+0x30 field");
static_assert(offsetof(sub_e8ffc10_rcx, f38) == 0x38, "sub_0xe8ffc10 rcx+0x38 field");
static_assert(sizeof(sub_e8ffc10_rcx) >= 0x40, "sub_0xe8ffc10 rcx sizeof lower bound");

static_assert(offsetof(sub_e8ffc10_rdx, entry_ptr) == 0x0, "sub_0xe8ffc10 rdx+0x0 field");
static_assert(offsetof(sub_e8ffc10_rdx, flag) == 0x8, "sub_0xe8ffc10 rdx+0x8 field");
static_assert(sizeof(sub_e8ffc10_rdx) >= 0x9, "sub_0xe8ffc10 rdx sizeof lower bound");

static_assert(offsetof(sub_e8ffc10_r8, key_ptr) == 0x0, "sub_0xe8ffc10 r8+0x0 field");
static_assert(offsetof(sub_e8ffc10_r8, key_next) == 0x8, "sub_0xe8ffc10 r8+0x8 field");
static_assert(offsetof(sub_e8ffc10_r8, key_hash) == 0x10, "sub_0xe8ffc10 r8+0x10 field");
static_assert(sizeof(sub_e8ffc10_r8) >= 0x18, "sub_0xe8ffc10 r8 sizeof lower bound");

static_assert(offsetof(sub_e8ffc10_r11, byte_flag) == 0x0, "sub_0xe8ffc10 r11+0x0 field");
static_assert(sizeof(sub_e8ffc10_r11) >= 0x1, "sub_0xe8ffc10 r11 sizeof lower bound");

static_assert(offsetof(sub_e8ffc10_rax, byte_flag) == 0x0, "sub_0xe8ffc10 rax+0x0 field");
static_assert(offsetof(sub_e8ffc10_rax, next) == 0x8, "sub_0xe8ffc10 rax+0x8 field");
static_assert(offsetof(sub_e8ffc10_rax, prev_key) == 0x10, "sub_0xe8ffc10 rax+0x10 field");
static_assert(offsetof(sub_e8ffc10_rax, pair) == 0x18, "sub_0xe8ffc10 rax+0x18 field");
static_assert(offsetof(sub_e8ffc10_rax, count28) == 0x28, "sub_0xe8ffc10 rax+0x28 field");
static_assert(sizeof(sub_e8ffc10_rax) >= 0x30, "sub_0xe8ffc10 rax sizeof lower bound");

static_assert(offsetof(sub_e8ffc10_rbp, cookie) == 0x0, "sub_0xe8ffc10 rbp+0x0 field");
static_assert(sizeof(sub_e8ffc10_rbp) >= 0x8, "sub_0xe8ffc10 rbp sizeof lower bound");

static_assert(offsetof(sub_e8ffc10_rsp, saved_value) == 0x20, "sub_0xe8ffc10 rsp+0x20 field");
static_assert(offsetof(sub_e8ffc10_rsp, hash_byte) == 0x60, "sub_0xe8ffc10 rsp+0x60 field");
static_assert(sizeof(sub_e8ffc10_rsp) >= 0x61, "sub_0xe8ffc10 rsp sizeof lower bound");

// Constants from the disassembly.
static constexpr std::uint64_t kFnvOffsetBasis = 0xCBF29CE484222325ULL;
static constexpr std::uint64_t kFnvPrime = 0x100000001B3ULL;
static constexpr std::uint64_t kSizeSentinel = 0x555555555555555ULL;
static constexpr std::uint64_t kMinBucketCount = 9;
static constexpr std::uint64_t kBucketSize = 0x10;   // each bucket slot is 16 bytes
static constexpr std::uint64_t kNodeSize = 0x30;     // each entry node is 48 bytes
static constexpr std::uint64_t kLargeThreshold = 0x81;
static constexpr std::uint64_t kMaxBucketCount = 0x800000000000001ULL;
static constexpr std::uint64_t kAlignmentMask = 0xFFFFFFFFFFFFFFE0ULL; // 32-byte align
static constexpr std::uint64_t kAlignmentPad = 0x27;
static constexpr std::uint64_t kLargeBufThreshold = 0x1000;
static constexpr std::uint64_t kMaxHeaderDelta = 0x20;
static constexpr std::uintptr_t kRvaData1233E1A8 = 0x1233E1A8; // global allocator interface pointer
static constexpr std::uintptr_t kRvaSlotF99FFA0 = 0xF99FFA0;   // sub_eea6040 vendor thunk slot (read via vfptr[1], not directly)
static constexpr std::uintptr_t kRvaSlotF9A8C78 = 0xF9A8C78;   // fail handler data slot
static constexpr std::uintptr_t kRvaFailMsg1 = 0xF5B2BCD;      // length_error message
static constexpr std::uintptr_t kRvaFailMsg2 = 0xF53078E;      // length_error message
static constexpr std::uintptr_t kRvaFloatConst = 0xEEE6700;    // float constant for ceilf adjustment
static constexpr std::uint64_t kAlignmentMask4 = 0xFFFFFFFFFFFFFFFCULL; // align down to 4

// sub_eea6040: vendor/allocator boundary through the allocator interface's vfptr[1].
// The exe reads the global allocator interface at [0x1233E1A8], loads vfptr (slot 0),
// then calls vfptr[1] as __fastcall(allocator_iface, size).
using AllocFn = void* (*)(void* alloc_iface, std::uintptr_t size);

// Callee declarations: these functions are defined in namespace native;
// call them as ::native::sub_eec5850, ::native::sub_eec73f0, ::native::sub_e935700.
// sub_9bc830 is declared locally in the .cpp.

// Fail handler via data slot 0xF9A8C78: void(uint64_t,uint64_t,uint64_t,uint64_t) noreturn.
using FailHandlerFn = void (__cdecl*)(void*, void*, void*, void*);

// Signature (x64 Microsoft ABI): RCX=self, RDX=out, R8=key(8 bytes), return RAX=out.
// 0xe8ffc10  push rbp; 0xe8ffc11  push r15; ...
uintptr_t sub_e8ffc10(void* self, void* out, const std::uint64_t* key);

} // namespace native::helpers
