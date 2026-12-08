#pragma once

namespace native::helpers {

// Typed state layout(s) for merge per-thread pending jobs into loader+0x18 (drops jobs of dead resources), reverse-engineered from the disassembly
// of [0x67591e0, 0x675946d), Minecraft Windows 1.26.62.01. Offsets/widths/signedness come straight from the instruction operands; field NAMES
// reflect the observed use. One struct per base register that is dereferenced. The struct is packed (#pragma pack(1)) so every declared field sits
// exactly at its observed offset and offsetof() matches it. The real object may have compiler-inserted alignment padding, so sizeof is a lower bound.

// rcx / rax: a ref-counted resource object { vtable@0, refCount@8, weakCount@0xC }.
//   [rcx+8] is the refcount, cmpxchg'd to increment and lock-dec'd to release.
//   [rcx+0xC] is the weak count, lock-inc'd/dec'd.
//   [rcx] is the vtable; slot 0 is release(this,1), slot 1 is destroy(this).
#pragma pack(push, 1)
struct sub_67591e0_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 vtable pointer (no separate field; see rax/rbx/rcx f0)
    std::uint32_t refCount;      // +0x08: std::uint32_t R/RW  (R/W cited: 0x675928a:R, 0x6759297:RW)
    std::uint32_t weakCount;     // +0x0c: std::uint32_t RW    (R/W cited: 0x675931c:RW)
};
#pragma pack(pop)

// rdx: the loader+0x18 queue object (the `self`/a1 parameter). f40 is the job-list head slot.
// f0/f10 record the rdx register when it is reused as a local destination pointer during the element move.
#pragma pack(push, 1)
struct sub_67591e0_rdx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  (rdx reused as local dest ptr; W cited: 0x675930d:W, 0x6759315:W)
    std::uint8_t f10;      // +0x10: std::uint8_t W      (rdx reused as local dest ptr; W cited: 0x675932c:W)
    std::uint8_t pad0x11[0x2f];   // +0x11..+0x3f padding (no observed access)
    void* head;            // +0x40: void* R             (R/W cited: 0x675920e:R)  job-list head / sentinel slot
};
#pragma pack(pop)

// r12: a job-list node { next@0, pad, listBegin@0x18, listEnd@0x20, pad, activeFlag@0x30 }.
//   listEnd is reset to listBegin when the node's jobs have been drained (drops jobs of dead resources).
#pragma pack(push, 1)
struct sub_67591e0_r12 {
    void* next;            // +0x00: void* R             (R/W cited: 0x6759230:R)   intrusive next-node pointer
    std::uint8_t pad0x08[0x10];   // +0x08..+0x17 padding (no observed access)
    void* listBegin;       // +0x18: void* R             (R/W cited: 0x6759224:R, 0x6759245:R, 0x67593f0:R)
    void* listEnd;         // +0x20: void* R/W           (R/W cited: 0x6759229:W, 0x675924a:R, 0x67593f5:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint8_t activeFlag;     // +0x30: std::uint8_t R  (R/W cited: 0x675923d:R)  ==1 means drain this node
};
#pragma pack(pop)

// r13: one 0x18-byte queue element { ptr@0, ctrl@8, extra@0x10 }.
//   ptr is the resource, ctrl its control block, extra an owned sub-object.
#pragma pack(push, 1)
struct sub_67591e0_r13 {
    void* ptr;             // +0x00: void* R             (R/W cited: 0x675929e:R)
    void* ctrl;            // +0x08: void* R             (R/W cited: 0x6759281:R, 0x67592a6:R) control block
    void* extra;           // +0x10: void* R/W           (R/W cited: 0x67592f3:R, 0x67592f7:W)
};
#pragma pack(pop)

// r14: destination vector header passed to sub_1289960 as a0 (={begin,end,cap} of 0x18-byte elements).
#pragma pack(push, 1)
struct sub_67591e0_r14 {
    void* f0;              // +0x00: void* R             (R/W cited: 0x675934d:R)
};
#pragma pack(pop)

// r15: a control block { vtable@0, refCount@8, weakCount@0xC }.
//   refCount@8 is lock-inc'd when an element is adopted and lock-dec'd on release.
//   weakCount@0xC is lock-dec'd; hitting 0 runs the vtable[1] destroyer.
#pragma pack(push, 1)
struct sub_67591e0_r15 {
    void* vtable;          // +0x00: void* R             (R/W cited: 0x675936e:R, 0x6759384:R, 0x67593b8:R, 0x67593d2:R, 0x6759426:R, 0x6759446:R)
    std::uint32_t refCount;// +0x08: std::uint32_t RW    (R/W cited: 0x67592da:RW, 0x6759367:RW, 0x67593ad:RW)
    std::uint32_t weakCount;// +0x0c: std::uint32_t RW   (R/W cited: 0x675937d:RW, 0x67593c7:RW, 0x6759440:RW)
};
#pragma pack(pop)

// rax: a ref-counted resource object { vtable@0, refCount@8 }.
//   [rax+8] is the refcount, read by cmpxchg to adopt an element.
#pragma pack(push, 1)
struct sub_67591e0_rax {
    void* vtable;          // +0x00: void* R             (R/W cited: 0x6759258:R)     vtable pointer
    void* destroySlot;     // +0x08: void* R             (R/W cited: 0x6759387:R, 0x67593d5:R, 0x6759449:R) vtable slot 1 (destroyer)
};
#pragma pack(pop)

// rbx: the destination object (a2 parameter, *r8) { vecHeader@0x18, cursor@0x20, end@0x28 }.
//   cursor@0x20 and end@0x28 delimit the free region of the destination job array.
#pragma pack(push, 1)
struct sub_67591e0_rbx {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    void* vecHeader;              // +0x18: void* R       (R/W cited: 0x675925b:R)    lea'd address of destination vector header
    void* cursor;                 // +0x20: void* R/RW    (R/W cited: 0x6759303:R, 0x6759330:RW)
    std::uint8_t end;             // +0x28: std::uint8_t R (R/W cited: 0x6759307:R)   [subsumed: compared against cursor]
};
#pragma pack(pop)

// rsi: during the per-node drain cleanup, walks elements { ctrl@8, extra@0x10 }.
//   rdx: reused as a local destination-pointer base (see sub_67591e0_rdx f0/f10).
#pragma pack(push, 1)
struct sub_67591e0_rsi {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* ctrl;                  // +0x08: void* R       (R/W cited: 0x6759437:R)
    void* extra;                 // +0x10: void* R       (R/W cited: 0x675941d:R)
};
#pragma pack(pop)

// rsp: rbp frame setup only (lea rbp,[rsp+0x80]); no real field access.
#pragma pack(push, 1)
struct sub_67591e0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;             // +0x80: std::uint8_t R  (R/W cited: 0x67591f3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67591e0_rcx, refCount) == 0x8, "sub_0x67591e0 rcx+0x8 field");
static_assert(offsetof(sub_67591e0_rcx, weakCount) == 0xc, "sub_0x67591e0 rcx+0xc field");
static_assert(sizeof(sub_67591e0_rcx) >= 0x10, "sub_0x67591e0 rcx sizeof lower bound");

static_assert(offsetof(sub_67591e0_rdx, f0) == 0x0, "sub_0x67591e0 rdx+0x0 field");
static_assert(offsetof(sub_67591e0_rdx, f10) == 0x10, "sub_0x67591e0 rdx+0x10 field");
static_assert(offsetof(sub_67591e0_rdx, head) == 0x40, "sub_0x67591e0 rdx+0x40 field");
static_assert(sizeof(sub_67591e0_rdx) >= 0x48, "sub_0x67591e0 rdx sizeof lower bound");

static_assert(offsetof(sub_67591e0_r12, next) == 0x0, "sub_0x67591e0 r12+0x0 field");
static_assert(offsetof(sub_67591e0_r12, listBegin) == 0x18, "sub_0x67591e0 r12+0x18 field");
static_assert(offsetof(sub_67591e0_r12, listEnd) == 0x20, "sub_0x67591e0 r12+0x20 field");
static_assert(offsetof(sub_67591e0_r12, activeFlag) == 0x30, "sub_0x67591e0 r12+0x30 field");
static_assert(sizeof(sub_67591e0_r12) >= 0x31, "sub_0x67591e0 r12 sizeof lower bound");

static_assert(offsetof(sub_67591e0_r13, ptr) == 0x0, "sub_0x67591e0 r13+0x0 field");
static_assert(offsetof(sub_67591e0_r13, ctrl) == 0x8, "sub_0x67591e0 r13+0x8 field");
static_assert(offsetof(sub_67591e0_r13, extra) == 0x10, "sub_0x67591e0 r13+0x10 field");
static_assert(sizeof(sub_67591e0_r13) >= 0x18, "sub_0x67591e0 r13 sizeof lower bound");

static_assert(offsetof(sub_67591e0_r14, f0) == 0x0, "sub_0x67591e0 r14+0x0 field");
static_assert(sizeof(sub_67591e0_r14) >= 0x8, "sub_0x67591e0 r14 sizeof lower bound");

static_assert(offsetof(sub_67591e0_r15, vtable) == 0x0, "sub_0x67591e0 r15+0x0 field");
static_assert(offsetof(sub_67591e0_r15, refCount) == 0x8, "sub_0x67591e0 r15+0x8 field");
static_assert(offsetof(sub_67591e0_r15, weakCount) == 0xc, "sub_0x67591e0 r15+0xc field");
static_assert(sizeof(sub_67591e0_r15) >= 0x10, "sub_0x67591e0 r15 sizeof lower bound");

static_assert(offsetof(sub_67591e0_rax, vtable) == 0x0, "sub_0x67591e0 rax+0x0 field");
static_assert(offsetof(sub_67591e0_rax, destroySlot) == 0x8, "sub_0x67591e0 rax+0x8 field");
static_assert(sizeof(sub_67591e0_rax) >= 0x10, "sub_0x67591e0 rax sizeof lower bound");

static_assert(offsetof(sub_67591e0_rbx, vecHeader) == 0x18, "sub_0x67591e0 rbx+0x18 field");
static_assert(offsetof(sub_67591e0_rbx, cursor) == 0x20, "sub_0x67591e0 rbx+0x20 field");
static_assert(offsetof(sub_67591e0_rbx, end) == 0x28, "sub_0x67591e0 rbx+0x28 field");
static_assert(sizeof(sub_67591e0_rbx) >= 0x29, "sub_0x67591e0 rbx sizeof lower bound");

static_assert(offsetof(sub_67591e0_rsi, ctrl) == 0x8, "sub_0x67591e0 rsi+0x8 field");
static_assert(offsetof(sub_67591e0_rsi, extra) == 0x10, "sub_0x67591e0 rsi+0x10 field");
static_assert(sizeof(sub_67591e0_rsi) >= 0x18, "sub_0x67591e0 rsi sizeof lower bound");

static_assert(offsetof(sub_67591e0_rsp, f80) == 0x80, "sub_0x67591e0 rsp+0x80 field");
static_assert(sizeof(sub_67591e0_rsp) >= 0x81, "sub_0x67591e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = self (loader+0x18 queue), rdx = a2 (source pending-jobs object),
// r8 = a3 (address of a stack slot holding an RCX value; rdx is reused as a local destination pointer,
// so its original contents count as a leftover register argument).
// Return value is not explicitly set by the original; the epilogue returns whatever rax holds.
uintptr_t sub_67591e0(void* self, void* a2, void* a3);

} // namespace native::helpers
