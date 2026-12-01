#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e875050, reverse-engineered from the disassembly
// of [0xe875050, 0xe87578c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameContext {
    std::uint64_t field_0;       // +0x00: std::uint64_t R  (R/W cited: 0xe875602:R)
    void* listHead;              // +0x08: void* R  (R/W cited: 0xe875075:R, 0xe8750e1:R, 0xe875105:R)
    std::uint64_t counter;       // +0x10: std::uint64_t R/RW/W  (R/W cited: 0xe875065:R, 0xe8750ec:W, 0xe87528d:RW, 0xe8752d8:RW, 0xe8755a7:RW, 0xe8756e1:R)
    void* rangeBegin;            // +0x18: void* R  (R/W cited: 0xe8750f4:R, 0xe875125:R)
    void* rangeEnd;              // +0x20: void* R  (R/W cited: 0xe8750f8:R)
    std::uint64_t field_28;      // +0x28: std::uint64_t R  (R/W cited: 0xe8756d3:R)
    void* tablePtr;              // +0x30: void* R  (R/W cited: 0xe875245:R, 0xe8753d7:R, 0xe875605:R, 0xe875612:R)
    void* field_38;              // +0x38: void* R  (R/W cited: 0xe875079:R, 0xe875616:R)
    void* field_40;              // +0x40: void* R  (R/W cited: 0xe875693:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ScratchByte {
    std::uint8_t byte0;          // +0x00: std::uint8_t W  (R/W cited: 0xe8751a0:W)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StringOrBuffer {
    void* pointers[2];           // +0x00: void*[2] R/W  (R/W cited: 0xe875434:R, 0xe87546e:W, 0xe875645:W, 0xe87565c:R)
    std::uint64_t field_10;      // +0x10: std::uint64_t W  (R/W cited: 0xe875472:W, 0xe875635:W)
    std::uint64_t field_18;      // +0x18: std::uint64_t R/W  (R/W cited: 0xe87563d:W, 0xe875652:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ListNodeRef {
    void* pointers[2];           // +0x00: void*[2] R/W  (R/W cited: 0xe875690:R, 0xe8756c7:W)
    std::uint64_t field_10;      // +0x10: std::uint64_t W  (R/W cited: 0xe8756cb:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ListLinks {
    std::uint64_t next;          // +0x00: std::uint64_t W  (R/W cited: 0xe8750ab:W, 0xe8750e5:W)
    std::uint8_t byte8;          // +0x08: std::uint8_t W  (R/W cited: 0xe8750e8:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// This appears to be a string/buffer object with SSO (small string optimization)
#pragma pack(push, 1)
struct StringBuffer {
    void* next;                  // +0x00: void* R/RW/W  (R/W cited: 0xe875273:R, 0xe8752be:R, 0xe8753b9:RW, 0xe8753f0:R, 0xe8754ce:W, 0xe8754d5:R, 0xe8755c9:RW, 0xe87568d:RW, 0xe875755:W)
    void* prev;                  // +0x08: void* R/W  (R/W cited: 0xe87523c:R, 0xe8754ca:R, 0xe875758:W)
    void* dataPtr;               // +0x10: void* R/W  (R/W cited: 0xe8750a1:R, 0xe875121:R, 0xe875277:R, 0xe8752c2:R, 0xe875321:R, 0xe875327:R, 0xe875551:R, 0xe875596:W, 0xe8755e5:W)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint64_t length;        // +0x20: std::uint64_t R/W  (R/W cited: 0xe875092:R, 0xe87532b:R, 0xe875586:W, 0xe8755d5:W)
    std::uint64_t capacity;      // +0x28: std::uint64_t R/W  (R/W cited: 0xe875096:R, 0xe87531a:R, 0xe875547:R, 0xe87558e:W, 0xe8755dd:W)
    std::uint8_t pad0x30[0x8];   // +0x30..+0x37 padding (no observed access)
    void* field_38;              // +0x38: void* R/W  (R/W cited: 0xe8754fe:R, 0xe875543:W)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    std::uint64_t field_48;      // +0x48: std::uint64_t W  (R/W cited: 0xe875533:W)
    std::uint64_t field_50;      // +0x50: std::uint64_t R/W  (R/W cited: 0xe8754ef:R, 0xe87553b:W)
    std::uint8_t pad0x58[0x8];   // +0x58..+0x5f padding (no observed access)
    void* field_60;              // +0x60: void* R  (R/W cited: 0xe8754c6:R, 0xe8754e1:R)
    std::uint8_t pad0x68[0x8];   // +0x68..+0x6f padding (no observed access)
    void* field_70;              // +0x70: void* R  (R/W cited: 0xe87547a:R, 0xe8754b2:R)
    std::uint8_t pad0x78[0x8];   // +0x78..+0x7f padding (no observed access)
    std::uint64_t field_80;      // +0x80: std::uint64_t R  (R/W cited: 0xe875483:R)
    std::uint8_t pad0x88[0x10];  // +0x88..+0x97 padding (no observed access)
    void* arrayPtr;              // +0x98: void* R  (R/W cited: 0xe8753f3:R, 0xe8753ff:R)
    void* arrayEnd;              // +0xa0: void* R  (R/W cited: 0xe875406:R)
    std::uint64_t arrayCapacity; // +0xa8: std::uint64_t R  (R/W cited: 0xe875437:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct Node {
    void* next;                  // +0x00: void* R  (R/W cited: 0xe8750c0:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint8_t byte10;         // +0x10: std::uint8_t R  (R/W cited: 0xe8750c3:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct ListHead {
    void* links[2];              // +0x00: void*[2] R/W  (R/W cited: 0xe875086:R, 0xe8750b2:R, 0xe8754bb:W)
    std::uint64_t field_10;      // +0x10: std::uint64_t W  (R/W cited: 0xe8754be:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f padding (no observed access)
    std::uint64_t saved_rcx;     // +0x20: std::uint64_t W  (R/W cited: 0xe875772:W)
    std::uint64_t saved_rbp18;   // +0x28: std::uint64_t R/W  (R/W cited: 0xe875129:W, 0xe87524d:R, 0xe8752f3:R, 0xe8752ff:R, 0xe8753df:R, 0xe87571b:R, 0xe875737:R, 0xe875747:R)
    void* saved_rsi;             // +0x30: void* R/W  (R/W cited: 0xe875237:W, 0xe875296:R, 0xe8752b0:R, 0xe8752ec:R, 0xe8755b9:R, 0xe875716:R)
    std::uint64_t saved_rbx8;    // +0x38: std::uint64_t R/W  (R/W cited: 0xe875240:W, 0xe8752e4:R, 0xe875750:R)
    std::uint64_t saved_rbp;     // +0x40: std::uint64_t R/W  (R/W cited: 0xe875315:W, 0xe8754f7:R)
    std::uint8_t saved_r14_or_rax; // +0x48: std::uint8_t R/W  (R/W cited: 0xe8753e9:W, 0xe8755ab:R)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint8_t saved_xmm6;     // +0x50: std::uint8_t R/W  (R/W cited: 0xe875060:W, 0xe87575c:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameContext, field_0) == 0x0, "sub_0xe875050 rcx+0x0 field");
static_assert(offsetof(FrameContext, listHead) == 0x8, "sub_0xe875050 rcx+0x8 field");
static_assert(offsetof(FrameContext, counter) == 0x10, "sub_0xe875050 rcx+0x10 field");
static_assert(offsetof(FrameContext, rangeBegin) == 0x18, "sub_0xe875050 rcx+0x18 field");
static_assert(offsetof(FrameContext, rangeEnd) == 0x20, "sub_0xe875050 rcx+0x20 field");
static_assert(offsetof(FrameContext, field_28) == 0x28, "sub_0xe875050 rcx+0x28 field");
static_assert(offsetof(FrameContext, tablePtr) == 0x30, "sub_0xe875050 rcx+0x30 field");
static_assert(offsetof(FrameContext, field_38) == 0x38, "sub_0xe875050 rcx+0x38 field");
static_assert(offsetof(FrameContext, field_40) == 0x40, "sub_0xe875050 rcx+0x40 field");
static_assert(sizeof(FrameContext) >= 0x48, "sub_0xe875050 rcx sizeof lower bound");

static_assert(offsetof(ScratchByte, byte0) == 0x0, "sub_0xe875050 rdx+0x0 field");
static_assert(sizeof(ScratchByte) >= 0x1, "sub_0xe875050 rdx sizeof lower bound");

static_assert(offsetof(StringOrBuffer, pointers) == 0x0, "sub_0xe875050 r14+0x0 field");
static_assert(offsetof(StringOrBuffer, field_10) == 0x10, "sub_0xe875050 r14+0x10 field");
static_assert(offsetof(StringOrBuffer, field_18) == 0x18, "sub_0xe875050 r14+0x18 field");
static_assert(sizeof(StringOrBuffer) >= 0x20, "sub_0xe875050 r14 sizeof lower bound");

static_assert(offsetof(ListNodeRef, pointers) == 0x0, "sub_0xe875050 r15+0x0 field");
static_assert(offsetof(ListNodeRef, field_10) == 0x10, "sub_0xe875050 r15+0x10 field");
static_assert(sizeof(ListNodeRef) >= 0x18, "sub_0xe875050 r15 sizeof lower bound");

static_assert(offsetof(ListLinks, next) == 0x0, "sub_0xe875050 rax+0x0 field");
static_assert(offsetof(ListLinks, byte8) == 0x8, "sub_0xe875050 rax+0x8 field");
static_assert(sizeof(ListLinks) >= 0x9, "sub_0xe875050 rax sizeof lower bound");

static_assert(offsetof(StringBuffer, next) == 0x0, "sub_0xe875050 rbx+0x0 field");
static_assert(offsetof(StringBuffer, prev) == 0x8, "sub_0xe875050 rbx+0x8 field");
static_assert(offsetof(StringBuffer, dataPtr) == 0x10, "sub_0xe875050 rbx+0x10 field");
static_assert(offsetof(StringBuffer, length) == 0x20, "sub_0xe875050 rbx+0x20 field");
static_assert(offsetof(StringBuffer, capacity) == 0x28, "sub_0xe875050 rbx+0x28 field");
static_assert(offsetof(StringBuffer, field_38) == 0x38, "sub_0xe875050 rbx+0x38 field");
static_assert(offsetof(StringBuffer, field_48) == 0x48, "sub_0xe875050 rbx+0x48 field");
static_assert(offsetof(StringBuffer, field_50) == 0x50, "sub_0xe875050 rbx+0x50 field");
static_assert(offsetof(StringBuffer, field_60) == 0x60, "sub_0xe875050 rbx+0x60 field");
static_assert(offsetof(StringBuffer, field_70) == 0x70, "sub_0xe875050 rbx+0x70 field");
static_assert(offsetof(StringBuffer, field_80) == 0x80, "sub_0xe875050 rbx+0x80 field");
static_assert(offsetof(StringBuffer, arrayPtr) == 0x98, "sub_0xe875050 rbx+0x98 field");
static_assert(offsetof(StringBuffer, arrayEnd) == 0xa0, "sub_0xe875050 rbx+0xa0 field");
static_assert(offsetof(StringBuffer, arrayCapacity) == 0xa8, "sub_0xe875050 rbx+0xa8 field");
static_assert(sizeof(StringBuffer) >= 0xb0, "sub_0xe875050 rbx sizeof lower bound");

static_assert(offsetof(Node, next) == 0x0, "sub_0xe875050 rdi+0x0 field");
static_assert(offsetof(Node, byte10) == 0x10, "sub_0xe875050 rdi+0x10 field");
static_assert(sizeof(Node) >= 0x11, "sub_0xe875050 rdi sizeof lower bound");

static_assert(offsetof(ListHead, links) == 0x0, "sub_0xe875050 rsi+0x0 field");
static_assert(offsetof(ListHead, field_10) == 0x10, "sub_0xe875050 rsi+0x10 field");
static_assert(sizeof(ListHead) >= 0x18, "sub_0xe875050 rsi sizeof lower bound");

static_assert(offsetof(StackFrame, saved_rcx) == 0x20, "sub_0xe875050 rsp+0x20 field");
static_assert(offsetof(StackFrame, saved_rbp18) == 0x28, "sub_0xe875050 rsp+0x28 field");
static_assert(offsetof(StackFrame, saved_rsi) == 0x30, "sub_0xe875050 rsp+0x30 field");
static_assert(offsetof(StackFrame, saved_rbx8) == 0x38, "sub_0xe875050 rsp+0x38 field");
static_assert(offsetof(StackFrame, saved_rbp) == 0x40, "sub_0xe875050 rsp+0x40 field");
static_assert(offsetof(StackFrame, saved_r14_or_rax) == 0x48, "sub_0xe875050 rsp+0x48 field");
static_assert(offsetof(StackFrame, saved_xmm6) == 0x50, "sub_0xe875050 rsp+0x50 field");
static_assert(sizeof(StackFrame) >= 0x51, "sub_0xe875050 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe875050  push r15; 0xe875052  push r14; 0xe875054  push r13; 0xe875056  push r12
uintptr_t sub_e875050(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers