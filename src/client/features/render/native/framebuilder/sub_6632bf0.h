#pragma once
// LIFT 0x6632bf0 size 0x34b 1.26.62.01 deferred texture/buffer transactions flush


// sub_6632bf0 (0x6632bf0, size 0x34b, 1.26.62.01, "deferred texture/buffer transactions flush").
//
// x64 Microsoft ABI:
//   RCX = a0 (DeferredTransactions*, the deferred transaction object)
//   Returns void.
//
// Layout of the deferred-transaction object: two labelled job vectors:
//   texture {begin+0x00, end+0x08, cap+0x10}   (label "Deferred Texture Transactions")
//   buffer  {begin+0x18, end+0x20, cap+0x28}   (label "Deferred Buffer Transactions")
// The vectors are moved to the stack and the originals zeroed, then each vector is
// processed (buffers first, then textures): runJobs converts the labelled vector into
// a continuation list, every continuation is run (vtable[1]) then destroyed (vtable[0](job,1)),
// the continuation storage is freed, and finally the raw 0x18-stride job array is
// walked directly (destroy refObj via vtable[0](refObj,1), release jobObj via strong-dec
// then vtable[1](jobObj)).
struct DeferredTransactions {
    void* textureBegin;   // +0x00  R [0x6632c0e], W [0x6632c33]
    void* textureEnd;     // +0x08  R [0x6632c0e]
    void* textureCap;     // +0x10  R [0x6632c0a], W [0x6632c36]
    void* bufferBegin;    // +0x18  R [0x6632c28]
    void* bufferEnd;      // +0x20  R [0x6632c28], W [0x6632c2f]
    void* bufferCap;      // +0x28  R [0x6632c24]
}; // size 0x30

static_assert(offsetof(DeferredTransactions, textureBegin) == 0x00, "sub_6632bf0 textureBegin +0x00");
static_assert(offsetof(DeferredTransactions, textureEnd) == 0x08, "sub_6632bf0 textureEnd +0x08");
static_assert(offsetof(DeferredTransactions, textureCap) == 0x10, "sub_6632bf0 textureCap +0x10");
static_assert(offsetof(DeferredTransactions, bufferBegin) == 0x18, "sub_6632bf0 bufferBegin +0x18");
static_assert(offsetof(DeferredTransactions, bufferEnd) == 0x20, "sub_6632bf0 bufferEnd +0x20");
static_assert(offsetof(DeferredTransactions, bufferCap) == 0x28, "sub_6632bf0 bufferCap +0x28");
static_assert(sizeof(DeferredTransactions) == 0x30, "sub_6632bf0 DeferredTransactions size 0x30");

// The 0x18-byte labelled job vector the function moves to its own stack frame:
//   texture {begin+0x00, end+0x08, cap+0x10} at [rbp-0x50]
//   buffer  {begin+0x18, end+0x20, cap+0x28} at [rbp-0x30]
// Each vector is then passed by address to runJobs (RCX), and the same stack
// storage is read again by the direct stride-0x18 walk that follows both calls
// (0x6632de5 mov rsi,[rbp-0x30]; 0x6632e79 mov rsi,[rbp-0x50]) and by the raw
// storage frees (0x6632e45 rdx=[rbp-0x20]; 0x6632ee5 rdx=[rbp-0x40]).
struct JobVector {
    void* begin;   // +0x00
    void* end;     // +0x08
    void* cap;     // +0x10
}; // size 0x18

static_assert(sizeof(JobVector) == 0x18, "sub_6632bf0 JobVector size 0x18");
static_assert(offsetof(JobVector, begin) == 0x00, "sub_6632bf0 JobVector begin +0x00");
static_assert(offsetof(JobVector, end) == 0x08, "sub_6632bf0 JobVector end +0x08");
static_assert(offsetof(JobVector, cap) == 0x10, "sub_6632bf0 JobVector cap +0x10");

// One 0x18-byte element of the raw job array walked by the direct (stride-0x18) path:
//   +0x08 jobObj  pointer to a refcounted job (strong at +0xC)
//   +0x10 refObj  pointer to an object destroyed via vtable[0](refObj, 1)
struct JobElem {
    std::uint8_t pad0[0x8];
    void* jobObj;   // +0x08
    void* refObj;   // +0x10
}; // size 0x18

static_assert(sizeof(JobElem) == 0x18, "sub_6632bf0 JobElem size 0x18");
static_assert(offsetof(JobElem, jobObj) == 0x08, "sub_6632bf0 JobElem jobObj +0x08");
static_assert(offsetof(JobElem, refObj) == 0x10, "sub_6632bf0 JobElem refObj +0x10");

// Refcounted object layout read by the direct (stride-0x18) path:
//   +0x00 vtable      (slot 0 = destroyer called with (obj, 1); slot 1 called when strong hits 0)
//   +0x08 weak        (lock dec)
//   +0x0C strong      (lock dec; vtable[1](obj) when it reaches 0)
struct RefCounted {
    void** vtable;   // +0x00
    std::uint32_t weak;   // +0x08
    std::uint32_t strong; // +0x0C
}; // size 0x10

static_assert(sizeof(RefCounted) == 0x10, "sub_6632bf0 RefCounted size 0x10");
static_assert(offsetof(RefCounted, vtable) == 0x00, "sub_6632bf0 RefCounted vtable +0x00");
static_assert(offsetof(RefCounted, weak) == 0x08, "sub_6632bf0 RefCounted weak +0x08");
static_assert(offsetof(RefCounted, strong) == 0x0C, "sub_6632bf0 RefCounted strong +0x0C");

namespace native::helpers {
struct sub_12893d0_rcx;
struct sub_12893d0_rdx;
sub_12893d0_rdx* sub_12893d0(sub_12893d0_rcx*, sub_12893d0_rdx*);
} // namespace native::helpers

namespace native {

// sub_e935700 (0xe935700, lift set): tail jump to sub_392960; single argument in RCX,
// result in RAX (ignored by this function). Forward-declared; defined in sub_e935700.cpp.
void* sub_e935700(void* a0);

// sub_6632bf0 (0x6632bf0, size 0x34b, 1.26.62.01): exact x64 Microsoft ABI mirror.
// RCX = a0. Returns void.
void sub_6632bf0(DeferredTransactions* a0);

} // namespace native
