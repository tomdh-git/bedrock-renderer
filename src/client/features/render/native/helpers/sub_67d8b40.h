#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67d8b40, reverse-engineered from the disassembly
// of [0x67d8b40, 0x67d8d08), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct BatchActorContext {
    void* bufferStart;           // +0x00: void* R  (R/W cited: 0x67d8c6e:R, 0x67d8cb8:R)
    std::uint32_t bufferCount;   // +0x08: std::uint32_t R  (R/W cited: 0x67d8c71:R)
    std::uint8_t pad0x0c[0x15c]; // +0x0c..+0x167 padding (no observed access)
    std::uint8_t bufferFlag;     // +0x168: std::uint8_t R  (R/W cited: 0x67d8c1d:R)
    std::uint8_t pad0x169[0xf];  // +0x169..+0x177 padding (no observed access)
    void* bufferEnd;             // +0x178: void* R  (R/W cited: 0x67d8c2c:R)
    std::uint8_t pad0x180[0x28]; // +0x180..+0x1a7 padding (no observed access)
    std::uint8_t extractorFlag;  // +0x1a8: std::uint8_t R  (R/W cited: 0x67d8c14:R)
    std::uint8_t pad0x1a9[0xf];  // +0x1a9..+0x1b7 padding (no observed access)
    void* actorArrayStart;       // +0x1b8: void* R  (R/W cited: 0x67d8b9c:R, 0x67d8ba8:R)
    std::uint64_t actorArrayEnd; // +0x1c0: std::uint64_t R  (R/W cited: 0x67d8baf:R)
    std::uint8_t pad0x1c8[0x18]; // +0x1c8..+0x1df padding (no observed access)
    void* refCountedObj;         // +0x1e0: void* R  (R/W cited: 0x67d8b65:R)
    std::uint8_t refCountedFlag; // +0x1e8: std::uint8_t R  (R/W cited: 0x67d8b5c:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ActorArrayHeader {
    std::uint64_t zeroFill[2];   // +0x00: std::uint64_t[2] W  (R/W cited: 0x67d8c08:W)
    std::uint64_t zeroFill2;     // +0x10: std::uint64_t W  (R/W cited: 0x67d8c0c:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct VTable {
    void* slot0;  // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67d8b7a:R, 0x67d8be1:R, 0x67d8ca9:R, 0x67d8cd0:R)
    void* slot1;  // +0x08: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x67d8b8f:R, 0x67d8bf6:R, 0x67d8cac:R)
    void* slot2;  // +0x10: void* R  (R/W cited: 0x67d8cd3:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t guard;  // +0x00: std::uint64_t W  (R/W cited: 0x67d8b51:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ActorEntry {
    std::uint8_t pad0x00[0x8]; // +0x00..+0x07 padding (no observed access)
    void* refCountedObj;       // +0x08: void* R  (R/W cited: 0x67d8bcf:R)
    std::uint8_t pad0x10[0x8]; // +0x10..+0x17 padding (no observed access)
    std::uint8_t type;         // +0x18: std::uint8_t R  (R/W cited: 0x67d8bc9:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RefCountedObject {
    VTable* vtable;            // +0x00: VTable* R/W  (R/W cited: 0x67d8b77:R, 0x67d8b8c:R, 0x67d8bde:R, 0x67d8bf3:R, 0x67d8c24:R, 0x67d8c63:W)
    std::uint32_t refCount1;   // +0x08: std::uint32_t RW (R/W cited: 0x67d8b71:RW, 0x67d8bd8:RW)
    std::uint32_t refCount2;   // +0x0c: std::uint32_t RW (R/W cited: 0x67d8b86:RW, 0x67d8bed:RW)
    void* field10;             // +0x10: void* W  (R/W cited: 0x67d8c66:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackArgs {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding (no observed access)
    std::uint64_t arg20;        // +0x20: std::uint64_t W  (R/W cited: 0x67d8cee:W)
    std::uint8_t pad0x28[0x8];  // +0x28..+0x2f padding (no observed access)
    std::uint8_t frameMarker;   // +0x30: std::uint8_t R  (R/W cited: 0x67d8b4c:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(BatchActorContext, bufferStart) == 0x0, "sub_0x67d8b40 rcx+0x0 field");
static_assert(offsetof(BatchActorContext, bufferCount) == 0x8, "sub_0x67d8b40 rcx+0x8 field");
static_assert(offsetof(BatchActorContext, bufferFlag) == 0x168, "sub_0x67d8b40 rcx+0x168 field");
static_assert(offsetof(BatchActorContext, bufferEnd) == 0x178, "sub_0x67d8b40 rcx+0x178 field");
static_assert(offsetof(BatchActorContext, extractorFlag) == 0x1a8, "sub_0x67d8b40 rcx+0x1a8 field");
static_assert(offsetof(BatchActorContext, actorArrayStart) == 0x1b8, "sub_0x67d8b40 rcx+0x1b8 field");
static_assert(offsetof(BatchActorContext, actorArrayEnd) == 0x1c0, "sub_0x67d8b40 rcx+0x1c0 field");
static_assert(offsetof(BatchActorContext, refCountedObj) == 0x1e0, "sub_0x67d8b40 rcx+0x1e0 field");
static_assert(offsetof(BatchActorContext, refCountedFlag) == 0x1e8, "sub_0x67d8b40 rcx+0x1e8 field");
static_assert(sizeof(BatchActorContext) >= 0x1e9, "sub_0x67d8b40 rcx sizeof lower bound");

static_assert(offsetof(ActorArrayHeader, zeroFill) == 0x0, "sub_0x67d8b40 r14+0x0 field");
static_assert(offsetof(ActorArrayHeader, zeroFill2) == 0x10, "sub_0x67d8b40 r14+0x10 field");
static_assert(sizeof(ActorArrayHeader) >= 0x18, "sub_0x67d8b40 r14 sizeof lower bound");

static_assert(offsetof(VTable, slot0) == 0x0, "sub_0x67d8b40 rax+0x0 field");
static_assert(offsetof(VTable, slot1) == 0x8, "sub_0x67d8b40 rax+0x8 field");
static_assert(offsetof(VTable, slot2) == 0x10, "sub_0x67d8b40 rax+0x10 field");
static_assert(sizeof(VTable) >= 0x18, "sub_0x67d8b40 rax sizeof lower bound");

static_assert(offsetof(StackFrame, guard) == 0x0, "sub_0x67d8b40 rbp+0x0 field");
static_assert(sizeof(StackFrame) >= 0x8, "sub_0x67d8b40 rbp sizeof lower bound");

static_assert(offsetof(ActorEntry, refCountedObj) == 0x8, "sub_0x67d8b40 rbx+0x8 field");
static_assert(offsetof(ActorEntry, type) == 0x18, "sub_0x67d8b40 rbx+0x18 field");
static_assert(sizeof(ActorEntry) >= 0x19, "sub_0x67d8b40 rbx sizeof lower bound");

static_assert(offsetof(RefCountedObject, vtable) == 0x0, "sub_0x67d8b40 rdi+0x0 field");
static_assert(offsetof(RefCountedObject, refCount1) == 0x8, "sub_0x67d8b40 rdi+0x8 field");
static_assert(offsetof(RefCountedObject, refCount2) == 0xc, "sub_0x67d8b40 rdi+0xc field");
static_assert(offsetof(RefCountedObject, field10) == 0x10, "sub_0x67d8b40 rdi+0x10 field");
static_assert(sizeof(RefCountedObject) >= 0x18, "sub_0x67d8b40 rdi sizeof lower bound");

static_assert(offsetof(StackArgs, arg20) == 0x20, "sub_0x67d8b40 rsp+0x20 field");
static_assert(offsetof(StackArgs, frameMarker) == 0x30, "sub_0x67d8b40 rsp+0x30 field");
static_assert(sizeof(StackArgs) >= 0x31, "sub_0x67d8b40 rsp sizeof lower bound");

// Forward declaration for the callee in the lift set
extern "C" void sub_e935700(std::uint64_t, std::uint64_t, void*, void*);

// Signature (x64 Microsoft ABI) - exact argument and return types derived from usage.
// First argument (rcx) is the BatchActorContext* (this pointer).
// Return value in rax is the bufferStart pointer (original rcx+0).
uintptr_t sub_67d8b40(void* self);

} // namespace native::helpers