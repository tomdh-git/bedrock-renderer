#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_62f1240, reverse-engineered from the disassembly
// of [0x62f1240, 0x62f168a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field names reflect the recovered
// semantics (vector of 8-byte elements, insert-by-position).
// One struct per base register that is dereferenced. Field sits exactly at its
// observed offset (packed layout); offsetof() static_asserts pin every offset.

// Vector object (base register rcx): +0x00 begin, +0x08 end, +0x10 cap.
// rcx is the this pointer; rsi holds a copy of rcx at 0x62f1250.
#pragma pack(push, 1)
struct sub_62f1240_rcx {
    void* begin;  // +0x00: vector begin pointer - R/W  (cited: 0x62f1253:R, 0x62f134c:R, 0x62f14ba:R, 0x62f14e1:R, 0x62f1518:W)
    void* end;    // +0x08: vector end pointer - R/W    (cited: 0x62f1256:R, 0x62f134f:R, 0x62f13ca:R, 0x62f14c2:R, 0x62f151f:W)
    void* cap;    // +0x10: vector capacity pointer - R/W (cited: 0x62f1264:R, 0x62f14e4:R, 0x62f1527:W)
};
#pragma pack(pop)

// Insert position argument (base register rdx): +0x00 position pointer.
#pragma pack(push, 1)
struct sub_62f1240_rdx {
    std::uint64_t pos;  // +0x00: insert position as raw byte pointer (R/W cited: 0x62f1430:R, 0x62f1433:W)
};
#pragma pack(pop)

// Value to insert (base register r8): +0x00 value pointer (slot*).
#pragma pack(push, 1)
struct sub_62f1240_r8 {
    void* value;  // +0x00: value to insert - R/W  (cited: 0x62f133e:R, 0x62f1341:W, 0x62f13b0:R, 0x62f13b3:W, 0x62f14a0:R, 0x62f14a3:W)
};
#pragma pack(pop)

// Return / scratch (base register rax): +0x00 scratch byte, +0x08 alloc function pointer.
#pragma pack(push, 1)
struct sub_62f1240_rax {
    std::uint8_t f0;          // +0x00: scratch byte - W  (cited: 0x62f13ba:W, 0x62f14aa:W)
    std::uint8_t pad0x01[0x7]; // +0x01..+0x07 padding (no observed access)
    void* alloc_fn;           // +0x08: allocator vtable[1] entry - R  (cited: 0x62f12e4:R, 0x62f1315:R)
};
#pragma pack(pop)

// Return value / iterator (base register rbx): +0x00 scratch byte.
#pragma pack(push, 1)
struct sub_62f1240_rbx {
    std::uint8_t f0;  // +0x00: iterator byte - W  (cited: 0x62f143a:W)
};
#pragma pack(pop)

// Stack scratch (base register rsp): +0x20 zeroed slot on error path.
#pragma pack(push, 1)
struct sub_62f1240_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t zero_slot;      // +0x20: zeroed on error path - W  (cited: 0x62f1670:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_62f1240_rcx, begin) == 0x0, "sub_62f1240 rcx+0x0 field");
static_assert(offsetof(sub_62f1240_rcx, end) == 0x8, "sub_62f1240 rcx+0x8 field");
static_assert(offsetof(sub_62f1240_rcx, cap) == 0x10, "sub_62f1240 rcx+0x10 field");
static_assert(sizeof(sub_62f1240_rcx) >= 0x18, "sub_62f1240 rcx sizeof lower bound");

static_assert(offsetof(sub_62f1240_rdx, pos) == 0x0, "sub_62f1240 rdx+0x0 field");
static_assert(sizeof(sub_62f1240_rdx) >= 0x8, "sub_62f1240 rdx sizeof lower bound");

static_assert(offsetof(sub_62f1240_r8, value) == 0x0, "sub_62f1240 r8+0x0 field");
static_assert(sizeof(sub_62f1240_r8) >= 0x8, "sub_62f1240 r8 sizeof lower bound");

static_assert(offsetof(sub_62f1240_rax, f0) == 0x0, "sub_62f1240 rax+0x0 field");
static_assert(offsetof(sub_62f1240_rax, alloc_fn) == 0x8, "sub_62f1240 rax+0x8 field");
static_assert(sizeof(sub_62f1240_rax) >= 0x10, "sub_62f1240 rax sizeof lower bound");

static_assert(offsetof(sub_62f1240_rbx, f0) == 0x0, "sub_62f1240 rbx+0x0 field");
static_assert(sizeof(sub_62f1240_rbx) >= 0x1, "sub_62f1240 rbx sizeof lower bound");

static_assert(offsetof(sub_62f1240_rsp, zero_slot) == 0x20, "sub_62f1240 rsp+0x20 field");
static_assert(sizeof(sub_62f1240_rsp) >= 0x28, "sub_62f1240 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
// rcx = this (vector*), rdx = insert position, r8 = value to insert.
// return: pointer to the inserted element in the new buffer (rax = new_buf + (pos - begin)).
uintptr_t sub_62f1240(void* self, void* pos, void* value);

// sub_8f22e0 (0x8f22e0): element destructor, called per element on [begin,end) during
// old-buffer teardown. Argument is the element pointer in RCX. Direct callee (lift set).
void sub_8f22e0(void* elem);

// sub_9bc830 (0x9bc830): allocator OOM handler (noreturn), boundary/alloc. Called with RCX = size.
__declspec(noreturn) void sub_9bc830(std::uintptr_t size);

// sub_75740 (0x75740): bad_array_new_length handler (noreturn), boundary/stl. Called with RCX = offending size.
__declspec(noreturn) void sub_75740(std::uintptr_t size);

// sub_e935700 (0xe935700): forward-declared lifted callee (in the lift set), tail jump target.
// Takes the old begin pointer in RCX, returns void* in RAX (same ABI as sub_392960).
void* sub_e935700(void* a0);

} // namespace native::helpers
