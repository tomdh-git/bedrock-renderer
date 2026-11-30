#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcbf290, reverse-engineered from the disassembly
// of [0xbcbf290, 0xbcbf3a1), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names are the lifter's
// choice and carry no provenance beyond the observed accesses.
// One struct per base register that is dereferenced. Each struct is packed
// (#pragma pack(1)) so every declared field sits exactly at its observed offset
// and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rbx: stride-0x10 entries of the entry list at a0+0x80.
// +0x08 is the refcounted object pointer loaded into rdi (0xbcbf309:R).
#pragma pack(push, 1)
struct sub_bcbf290_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 no observed access
    void* object;                // +0x08 void* R (R cited: 0xbcbf309:R)
};
#pragma pack(pop)

// Struct for base register rax: walked object/vtable chain starting at *a0->vfptr.
// +0x00 slot 0 is dereferenced as the chain link (0xbcbf31b:R, 0xbcbf344:R);
// +0x08 slot 1 is read (0xbcbf330:R, dead in the delete path);
// +0x30 is a flag byte (0xbcbf340:W, 0xbcbf34d:R).
#pragma pack(push, 1)
struct sub_bcbf290_rax {
    void* f0;                    // +0x00 void* R (R cited: 0xbcbf31b:R, 0xbcbf344:R)
    void* f8;                    // +0x08 void* R (R cited: 0xbcbf330:R)
    std::uint8_t pad0x10[0x20];  // +0x10..+0x2f no observed access
    std::uint8_t f30;            // +0x30 std::uint8_t R/W (R/W cited: 0xbcbf340:W, 0xbcbf34d:R)
};
#pragma pack(pop)

// Struct for base register rdi: refcounted entry object from the list.
// +0x00 vtable pointer (dead reads: 0xbcbf318:R, 0xbcbf32d:R);
// +0x08 strong refcount, interlocked-decremented (0xbcbf312:RW);
// +0x0c weak refcount, interlocked-decremented (0xbcbf327:RW).
#pragma pack(push, 1)
struct sub_bcbf290_rdi {
    void* vtable;                // +0x00 void* R (R cited: 0xbcbf318:R, 0xbcbf32d:R)
    std::uint32_t strongRefs;    // +0x08 std::uint32_t RW lock dec (R/W cited: 0xbcbf312:RW)
    std::uint32_t weakRefs;      // +0x0c std::uint32_t RW lock dec (R/W cited: 0xbcbf327:RW)
};
#pragma pack(pop)

// Struct for base register rcx: the 'this' object (BgfxFrameBuilder).
// +0x08 vtable pointer; *vfptr is slot 0 and is walked as a chain link.
// +0x80/+0x88 are the entry-list begin/end pointers (0x10 stride).
// +0x98 address is passed as struct _Mtx* to the sub_eec59f0/sub_eec5a10 forwarders.
// +0xe4 u32 state compared with 0x7FFFFFFF (0xbcbf2c1:R), written 0x7FFFFFFE (0xbcbf38c:W).
#pragma pack(push, 1)
struct sub_bcbf290_rcx {
    std::uint8_t pad0x00[0x8];            // +0x00..+0x07 no observed access
    void** vfptr;                         // +0x08 void** R (R cited: 0xbcbf2d5:R, 0xbcbf347:R)
    std::uint8_t pad0x10[0x70];           // +0x10..+0x7f no observed access
    sub_bcbf290_rbx* listBegin;           // +0x80 sub_bcbf290_rbx* R (R cited: 0xbcbf2e1:R, 0xbcbf361:R)
    sub_bcbf290_rbx* listEnd;             // +0x88 sub_bcbf290_rbx* R/W (R/W cited: 0xbcbf2e8:R, 0xbcbf368:W)
    std::uint8_t pad0x90[0x8];            // +0x90..+0x97 no observed access
    std::uint8_t mtx;                     // +0x98 std::uint8_t; address taken (lea, 0xbcbf2aa:R-ish, no byte read)
    std::uint8_t pad0x99[0x4b];           // +0x99..+0xe3 no observed access
    std::uint32_t state;                  // +0xe4 std::uint32_t R/W (R/W cited: 0xbcbf2c1:R, 0xbcbf38c:W)
};
#pragma pack(pop)

// Struct for base register rsp: documents the frame pointer setup (lea rbp,[rsp+0x30]).
#pragma pack(push, 1)
struct sub_bcbf290_rsp {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f no observed access
    std::uint8_t f30;             // +0x30 std::uint8_t R (R cited: 0xbcbf29a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bcbf290_rcx, vfptr) == 0x8, "sub_0xbcbf290 rcx+0x8 field");
static_assert(offsetof(sub_bcbf290_rcx, listBegin) == 0x80, "sub_0xbcbf290 rcx+0x80 field");
static_assert(offsetof(sub_bcbf290_rcx, listEnd) == 0x88, "sub_0xbcbf290 rcx+0x88 field");
static_assert(offsetof(sub_bcbf290_rcx, mtx) == 0x98, "sub_0xbcbf290 rcx+0x98 field");
static_assert(offsetof(sub_bcbf290_rcx, state) == 0xe4, "sub_0xbcbf290 rcx+0xe4 field");
static_assert(sizeof(sub_bcbf290_rcx) >= 0xe8, "sub_0xbcbf290 rcx sizeof lower bound");

static_assert(offsetof(sub_bcbf290_rax, f0) == 0x0, "sub_0xbcbf290 rax+0x0 field");
static_assert(offsetof(sub_bcbf290_rax, f8) == 0x8, "sub_0xbcbf290 rax+0x8 field");
static_assert(offsetof(sub_bcbf290_rax, f30) == 0x30, "sub_0xbcbf290 rax+0x30 field");
static_assert(sizeof(sub_bcbf290_rax) >= 0x31, "sub_0xbcbf290 rax sizeof lower bound");

static_assert(offsetof(sub_bcbf290_rbx, object) == 0x8, "sub_0xbcbf290 rbx+0x8 field");
static_assert(sizeof(sub_bcbf290_rbx) >= 0x10, "sub_0xbcbf290 rbx sizeof lower bound");

static_assert(offsetof(sub_bcbf290_rdi, vtable) == 0x0, "sub_0xbcbf290 rdi+0x0 field");
static_assert(offsetof(sub_bcbf290_rdi, strongRefs) == 0x8, "sub_0xbcbf290 rdi+0x8 field");
static_assert(offsetof(sub_bcbf290_rdi, weakRefs) == 0xc, "sub_0xbcbf290 rdi+0xc field");
static_assert(sizeof(sub_bcbf290_rdi) >= 0x10, "sub_0xbcbf290 rdi sizeof lower bound");

static_assert(offsetof(sub_bcbf290_rsp, f30) == 0x30, "sub_0xbcbf290 rsp+0x30 field");
static_assert(sizeof(sub_bcbf290_rsp) >= 0x31, "sub_0xbcbf290 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx is 'this' (copied to rsi at 0xbcbf2a7).
// Every exit is a tail jump to a void forwarder (sub_eec5a10 at 0xbcbf37d,
// sub_eec5a00 at 0xbcbf387/0xbcbf39b; the latter is followed by the terminal
// int3 at 0xbcbf3a0), so the function returns no value of its own.
void sub_bcbf290(void* self);

} // namespace native::helpers
