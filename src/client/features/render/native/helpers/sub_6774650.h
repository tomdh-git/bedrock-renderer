#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6774650, reverse-engineered from the disassembly
// of [0x6774650, 0x67747a9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are chosen by
// the lift to make the C++ match the reads/writes/calls in order.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex> unless renamed.

// Ref-counted object: +0x0 vtable pointer, +0x8 strong refcount (lock dec dword),
// +0xC weak refcount (lock dec dword). vtable[0]/vtable[1] are read from vtable+0/vtable+8,
// NOT from rdi+8/rdi+0x10.
// Base register: rdi. Dereferenced at 0x6774686/0x677469b/0x67746ee/0x6774703
// and per-item at 0x67746df/0x67746ee/0x6774703.
#pragma pack(push, 1)
struct sub_6774650_ref {
    void* vtable;              // +0x00: vtable pointer (R at 0x6774686/0x677469b/0x67746ee/0x6774703)
    std::uint32_t strong;      // +0x08: strong refcount, lock dec dword (R/W at 0x6774680/0x67746e8)
    std::uint32_t weak;        // +0x0C: weak refcount, lock dec dword (R/W at 0x6774695/0x67746fd)
};
#pragma pack(pop)

// Item in the item group array, stride 0x28: +0x8 child refcounted object pointer, +0x18 type byte
// Base register: rbx. Dereferenced at 0x67746df ([rbx+8]) and 0x67746d9 ([rbx+0x18]).
#pragma pack(push, 1)
struct sub_6774650_item {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* child;                 // +0x08: child object pointer (R at 0x67746df)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t type;           // +0x18: item type byte (cmp with 2 at 0x67746d9)
};
#pragma pack(pop)

// Self object (this/rcx/rsi base). Fields at +0x10..+0x1A8 observed.
// Base register: rcx/rsi.
#pragma pack(push, 1)
struct sub_6774650_state {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* buffer_base;            // +0x10: heap buffer base pointer (R at 0x6774740 via [rdi])
    std::uint8_t pad0x18[0x8];    // +0x18..+0x1f padding (no observed access)
    std::uint64_t buffer_end;     // +0x20: buffer end / size field (R at 0x6774748)
    std::uint8_t pad0x28[0x28];   // +0x28..+0x4f padding (no observed access)
    std::uint8_t flag50;          // +0x50: flag byte, ==1 check (R at 0x6774736)
    std::uint8_t pad0x51[0x7];    // +0x51..+0x57 padding (no observed access)
    std::uint8_t flag58;          // +0x58: flag byte, ==1 check (R at 0x6774730)
    std::uint8_t pad0x59[0x2f];   // +0x59..+0x87 padding (no observed access)
    void* f88;                    // +0x88: sub-object pointer, passed to sub_675e290 (R via lea at 0x6774724)
    std::uint8_t pad0x90[0xc8];   // +0x90..+0x157 padding (no observed access)
    void* items;                  // +0x158: start of item array (R at 0x67746ab, W at 0x6774718)
    std::uint64_t items_end;      // +0x160: end of item array, exclusive (R at 0x67746be, W at 0x6774718+8)
    std::uint8_t pad0x168[0x18];  // +0x168..+0x17f padding (no observed access)
    void* ref_obj;                // +0x180: refcounted object, released if non-null (R at 0x6774674)
    std::uint8_t kind;            // +0x188: kind byte, ==3 check (R at 0x677466b)
    std::uint8_t pad0x189[0x1f];  // +0x189..+0x1a7 padding (no observed access)
    std::uint8_t loaded;          // +0x1a8: loaded flag byte, ==1 check (R at 0x677465e)
};
#pragma pack(pop)

static_assert(offsetof(sub_6774650_ref, vtable) == 0x00, "sub_0x6774650 ref+0x0 field");
static_assert(offsetof(sub_6774650_ref, strong) == 0x08, "sub_0x6774650 ref+0x8 field");
static_assert(offsetof(sub_6774650_ref, weak) == 0x0c, "sub_0x6774650 ref+0xc field");
static_assert(sizeof(sub_6774650_ref) >= 0x10, "sub_0x6774650 ref sizeof lower bound");

static_assert(offsetof(sub_6774650_item, child) == 0x08, "sub_0x6774650 item+0x8 field");
static_assert(offsetof(sub_6774650_item, type) == 0x18, "sub_0x6774650 item+0x18 field");
static_assert(sizeof(sub_6774650_item) >= 0x19, "sub_0x6774650 item sizeof lower bound");

static_assert(offsetof(sub_6774650_state, buffer_base) == 0x10, "sub_0x6774650 state+0x10 field");
static_assert(offsetof(sub_6774650_state, buffer_end) == 0x20, "sub_0x6774650 state+0x20 field");
static_assert(offsetof(sub_6774650_state, flag50) == 0x50, "sub_0x6774650 state+0x50 field");
static_assert(offsetof(sub_6774650_state, flag58) == 0x58, "sub_0x6774650 state+0x58 field");
static_assert(offsetof(sub_6774650_state, f88) == 0x88, "sub_0x6774650 state+0x88 field");
static_assert(offsetof(sub_6774650_state, items) == 0x158, "sub_0x6774650 state+0x158 field");
static_assert(offsetof(sub_6774650_state, items_end) == 0x160, "sub_0x6774650 state+0x160 field");
static_assert(offsetof(sub_6774650_state, ref_obj) == 0x180, "sub_0x6774650 state+0x180 field");
static_assert(offsetof(sub_6774650_state, kind) == 0x188, "sub_0x6774650 state+0x188 field");
static_assert(offsetof(sub_6774650_state, loaded) == 0x1a8, "sub_0x6774650 state+0x1a8 field");
static_assert(sizeof(sub_6774650_state) >= 0x1a9, "sub_0x6774650 state sizeof lower bound");

// Signature (x64 Microsoft ABI). No return value is stored to RAX on any exit path
// before `ret`, so the function is treated as void.
// 0x6774650  push r15; 0x6774652  push r14; 0x6774654  push rsi; 0x6774655  push rdi
void sub_6774650(void* self);

} // namespace native::helpers
