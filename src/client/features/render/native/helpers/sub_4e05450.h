#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_4e05450, reverse-engineered from the disassembly
// of [0x4e05450, 0x4e05843), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RenderContext {
    std::uint8_t pad0x00[0x258];   // +0x00..+0x257 padding (no observed access)
    std::uint8_t hasActiveTransaction;   // +0x258: bool R  (R/W cited: 0x4e0546a:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct TransactionOutput {
    std::uint64_t ptr[2];   // +0x00: void*[2] R/W  (R/W cited: 0x4e057ac:W, 0x4e057c0:W, 0x4e057d5:R)
    // +0x08: std::uint64_t R  (R/W cited: 0x4e057ea:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct TransactionInput {
    void* vtable[2];   // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 6,slot 7  (R/W cited: 0x4e054da:R, 0x4e05535:R, 0x4e05685:R, 0x4e05784:R, 0x4e057d2:R, 0x4e057e7:R)
    // +0x08: std::uint32_t RW  (R/W cited: 0x4e057cc:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x0c: std::uint32_t RW  (R/W cited: 0x4e057e1:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* vtable2;   // +0x10: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x4e0567d:R)
    std::uint64_t refCount[2];   // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x4e05698:R, 0x4e056bd:W)
    std::uint64_t stringData[2];   // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x4e0569d:R, 0x4e056ad:W)
    // +0x30: std::uint64_t W  (R/W cited: 0x4e056b5:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t flags;   // +0x38: std::uint32_t R  (R/W cited: 0x4e056ce:R)
    std::uint16_t nameLength;   // +0x3c: std::uint16_t R  (R/W cited: 0x4e056c2:R)
    std::uint8_t pad0x3e[0x2];   // +0x3e..+0x3f padding (no observed access)
    std::uint64_t resourcePtr[2];   // +0x40: std::uint64_t[2] R/W  (R/W cited: 0x4e056e4:R, 0x4e056e9:W)
    void* resourceVtable;   // +0x50: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x4e056d8:R, 0x4e056dc:W)
    std::uint64_t resourceData[2];   // +0x58: std::uint64_t[2] R/W  (R/W cited: 0x4e05708:R, 0x4e0570d:W)
    void* callbackVtable;   // +0x68: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x4e056fc:R, 0x4e05700:W)
    std::uint64_t callbackData[2];   // +0x70: std::uint64_t[2] R  (R/W cited: 0x4e05720:R)
    std::uint8_t callbackType;   // +0x80: std::uint8_t R  (R/W cited: 0x4e0572c:R)
    std::uint8_t pad0x81[0x1a7];   // +0x81..+0x227 padding (no observed access)
    std::uint8_t isValid;   // +0x228: std::uint8_t R  (R/W cited: 0x4e05635:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct TransactionObject {
    void* vtable;   // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x4e0550e:W, 0x4e05554:W, 0x4e055ea:R, 0x4e055ed:R, 0x4e055ff:R, 0x4e05616:R, 0x4e05654:W, 0x4e0566c:W, 0x4e0574c:R, 0x4e05787:R)
    // +0x01: std::uint8_t R  (R/W cited: 0x4e0548d:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* refCountAndVtable[2];   // +0x08: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 6,slot 7  (R/W cited: 0x4e054dd:R, 0x4e05503:W, 0x4e05538:R, 0x4e05559:W, 0x4e055e4:RW, 0x4e05602:R, 0x4e05619:R, 0x4e05657:W, 0x4e05672:W, 0x4e0574f:R)
    // +0x0c: std::uint32_t RW  (R/W cited: 0x4e055f9:RW, 0x4e05649:RW, 0x4e0565f:RW, 0x4e05746:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x0f: std::uint64_t W  (R/W cited: 0x4e05561:W)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x10: std::uint64_t[2] RW/W  (R/W cited: 0x4e0551f:W, 0x4e0565b:W, 0x4e0579e:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x12: std::uint8_t RW  (R/W cited: 0x4e057a5:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t padding18[2];   // +0x18: std::uint64_t[2] W  (R/W cited: 0x4e05569:W, 0x4e05679:W)
    // +0x1c: std::uint32_t W  (R/W cited: 0x4e05570:W)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x1f: std::uint32_t W  (R/W cited: 0x4e05527:W)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x20: std::uint64_t[2] W  (R/W cited: 0x4e0557a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t ownerOffset;   // +0x28: std::uint8_t W  (R/W cited: 0x4e055cb:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint64_t id;   // +0x30: std::uint64_t W  (R/W cited: 0x4e0557e:W)
    std::uint64_t timestamp;   // +0x38: std::uint64_t W  (R/W cited: 0x4e05586:W)
    std::uint32_t status;   // +0x40: std::uint32_t W  (R/W cited: 0x4e0558e:W)
    std::uint8_t pad0x44[0x1];   // +0x44..+0x44 padding (no observed access)
    std::uint8_t type;   // +0x45: std::uint8_t W  (R/W cited: 0x4e05595:W)
    std::uint8_t pad0x46[0x12];   // +0x46..+0x57 padding (no observed access)
    std::uint64_t inputData[2];   // +0x58: std::uint64_t[2] W  (R/W cited: 0x4e05689:W)
    std::uint8_t inputType;   // +0x68: std::uint8_t W  (R/W cited: 0x4e05599:W, 0x4e05681:W)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint64_t resourceHandles[2];   // +0x70: std::uint64_t[2] W  (R/W cited: 0x4e0559d:W, 0x4e05694:W, 0x4e056a9:W)
    std::uint64_t callbackHandles[2];   // +0x80: std::uint64_t[2] W  (R/W cited: 0x4e055af:W, 0x4e0568d:W, 0x4e056a2:W)
    std::uint64_t extraData[2];   // +0x90: std::uint64_t[2] W  (R/W cited: 0x4e055b6:W, 0x4e056d2:W)
    // +0x94: std::uint8_t W  (R/W cited: 0x4e056c7:W)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x98: std::uint64_t[2] W  (R/W cited: 0x4e056ee:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t flags2;   // +0xa0: std::uint32_t W  (R/W cited: 0x4e055bd:W)
    std::uint8_t pad0xa4[0x4];   // +0xa4..+0xa7 padding (no observed access)
    std::uint8_t resourceCount;   // +0xa8: std::uint8_t W  (R/W cited: 0x4e056f5:W)
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf padding (no observed access)
    std::uint64_t callbackPtrs[2];   // +0xb0: std::uint64_t[2] W  (R/W cited: 0x4e05712:W)
    std::uint8_t callbackCount;   // +0xc0: std::uint8_t W  (R/W cited: 0x4e05719:W)
    std::uint8_t pad0xc1[0x7];   // +0xc1..+0xc7 padding (no observed access)
    std::uint64_t userData[2];   // +0xc8: std::uint64_t[2] W  (R/W cited: 0x4e05725:W)
    std::uint8_t priority;   // +0xd8: std::uint8_t W  (R/W cited: 0x4e05734:W)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf padding (no observed access)
    std::uint8_t finalFlag;   // +0xe0: std::uint8_t W  (R/W cited: 0x4e0573a:W)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t exceptionHandler;   // +0x20: std::uint64_t W  (R/W cited: 0x4e05829:W)
    std::uint8_t pad0x28[0x48];   // +0x28..+0x6f padding (no observed access)
    std::uint8_t savedRbp;   // +0x70: std::uint8_t R  (R/W cited: 0x4e0545a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(RenderContext, hasActiveTransaction) == 0x258, "sub_0x4e05450 rcx+0x258 field");
static_assert(sizeof(RenderContext) >= 0x259, "sub_0x4e05450 rcx sizeof lower bound");

static_assert(offsetof(TransactionOutput, ptr) == 0x0, "sub_0x4e05450 rdx+0x0 field");
static_assert(sizeof(TransactionOutput) >= 0x10, "sub_0x4e05450 rdx sizeof lower bound");

static_assert(offsetof(TransactionInput, vtable) == 0x0, "sub_0x4e05450 r8+0x0 field");
static_assert(offsetof(TransactionInput, vtable2) == 0x10, "sub_0x4e05450 r8+0x10 field");
static_assert(offsetof(TransactionInput, refCount) == 0x18, "sub_0x4e05450 r8+0x18 field");
static_assert(offsetof(TransactionInput, stringData) == 0x28, "sub_0x4e05450 r8+0x28 field");
static_assert(offsetof(TransactionInput, flags) == 0x38, "sub_0x4e05450 r8+0x38 field");
static_assert(offsetof(TransactionInput, nameLength) == 0x3c, "sub_0x4e05450 r8+0x3c field");
static_assert(offsetof(TransactionInput, resourcePtr) == 0x40, "sub_0x4e05450 r8+0x40 field");
static_assert(offsetof(TransactionInput, resourceVtable) == 0x50, "sub_0x4e05450 r8+0x50 field");
static_assert(offsetof(TransactionInput, resourceData) == 0x58, "sub_0x4e05450 r8+0x58 field");
static_assert(offsetof(TransactionInput, callbackVtable) == 0x68, "sub_0x4e05450 r8+0x68 field");
static_assert(offsetof(TransactionInput, callbackData) == 0x70, "sub_0x4e05450 r8+0x70 field");
static_assert(offsetof(TransactionInput, callbackType) == 0x80, "sub_0x4e05450 r8+0x80 field");
static_assert(offsetof(TransactionInput, isValid) == 0x228, "sub_0x4e05450 r8+0x228 field");
static_assert(sizeof(TransactionInput) >= 0x229, "sub_0x4e05450 r8 sizeof lower bound");

static_assert(offsetof(TransactionObject, vtable) == 0x0, "sub_0x4e05450 rax+0x0 field");
static_assert(offsetof(TransactionObject, refCountAndVtable) == 0x8, "sub_0x4e05450 rax+0x8 field");
static_assert(offsetof(TransactionObject, padding18) == 0x18, "sub_0x4e05450 rax+0x18 field");
static_assert(offsetof(TransactionObject, ownerOffset) == 0x28, "sub_0x4e05450 rax+0x28 field");
static_assert(offsetof(TransactionObject, id) == 0x30, "sub_0x4e05450 rax+0x30 field");
static_assert(offsetof(TransactionObject, timestamp) == 0x38, "sub_0x4e05450 rax+0x38 field");
static_assert(offsetof(TransactionObject, status) == 0x40, "sub_0x4e05450 rax+0x40 field");
static_assert(offsetof(TransactionObject, type) == 0x45, "sub_0x4e05450 rax+0x45 field");
static_assert(offsetof(TransactionObject, inputData) == 0x58, "sub_0x4e05450 rax+0x58 field");
static_assert(offsetof(TransactionObject, inputType) == 0x68, "sub_0x4e05450 rax+0x68 field");
static_assert(offsetof(TransactionObject, resourceHandles) == 0x70, "sub_0x4e05450 rax+0x70 field");
static_assert(offsetof(TransactionObject, callbackHandles) == 0x80, "sub_0x4e05450 rax+0x80 field");
static_assert(offsetof(TransactionObject, extraData) == 0x90, "sub_0x4e05450 rax+0x90 field");
static_assert(offsetof(TransactionObject, flags2) == 0xa0, "sub_0x4e05450 rax+0xa0 field");
static_assert(offsetof(TransactionObject, resourceCount) == 0xa8, "sub_0x4e05450 rax+0xa8 field");
static_assert(offsetof(TransactionObject, callbackPtrs) == 0xb0, "sub_0x4e05450 rax+0xb0 field");
static_assert(offsetof(TransactionObject, callbackCount) == 0xc0, "sub_0x4e05450 rax+0xc0 field");
static_assert(offsetof(TransactionObject, userData) == 0xc8, "sub_0x4e05450 rax+0xc8 field");
static_assert(offsetof(TransactionObject, priority) == 0xd8, "sub_0x4e05450 rax+0xd8 field");
static_assert(offsetof(TransactionObject, finalFlag) == 0xe0, "sub_0x4e05450 rax+0xe0 field");
static_assert(sizeof(TransactionObject) >= 0xe1, "sub_0x4e05450 rax sizeof lower bound");

static_assert(offsetof(StackFrame, exceptionHandler) == 0x20, "sub_0x4e05450 rsp+0x20 field");
static_assert(offsetof(StackFrame, savedRbp) == 0x70, "sub_0x4e05450 rsp+0x70 field");
static_assert(sizeof(StackFrame) >= 0x71, "sub_0x4e05450 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
void* sub_a77be0(void* self, void* arg);
void* sub_1771500(void* self, void* slot_entry, void* arg3);

// Boundary functions (not lifted, called via gameData)
using AllocFn = void*(*)(std::uint32_t size);
using FreeFn = void(*)(void* ptr);
using StringCopyFn = void(*)(void* dst, void* src, std::uint64_t len, void* allocator);

// Signature (x64 Microsoft ABI)
std::uintptr_t sub_4e05450(RenderContext* self, TransactionOutput* output, TransactionInput* input);

} // namespace native::helpers