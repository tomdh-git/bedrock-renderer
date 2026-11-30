#pragma once

namespace native::helpers {

// Typed state layout(s) for runJobs (lock weak, Job::run, collect continuations, count),
// reverse-engineered from the disassembly of [0x12893d0, 0x12895d3).
// Field offsets and widths come straight from the instruction operands; field names are
// chosen to reflect the observed usage. Each struct is packed so offsetof() matches the
// observed offsets exactly; sizeof is a lower bound (the real object may have more fields).

// Base register rcx: the "self" object whose [f0, f8) is the array of 0x18-byte job
// elements being processed.
//   0x1289406: R  rcx->f0   (job array begin)
//   0x1289409: R  rcx->f8   (job array end)
#pragma pack(push, 1)
struct sub_12893d0_rcx {
    void* f0;   // +0x00: job array begin (elements are 0x18 bytes)
    void* f8;   // +0x08: job array end
};
#pragma pack(pop)

// Base register rdx: the output object filled by the function.
//   0x12895a8: W  rdx->f0   (= r12, count)
//   0x12895b3: W  rdx->f8   (= local40, 16 bytes: {data, cursor})
//   0x12895b7: W  rdx->f18  (= local30, limit pointer)
#pragma pack(push, 1)
struct sub_12893d0_rdx {
    std::uint64_t f0;            // +0x00: count of processed jobs
    std::uint64_t f8[2];         // +0x08: collected-continuations buffer {data, cursor} (16 bytes)
    void* f18;                   // +0x18: buffer limit pointer
};
#pragma pack(pop)

// Base register r13: one 0x18-byte job element.
//   0x128944e: R  r13->f0[0] and r13->f0[1]  (movups [r13])
//   0x1289431: R  r13->f0[1]                 (weak ref job, rcx)
//   0x1289453: R  r13->f0[0]                 (gate, rax)
//   0x128947d: R  r13->f10                   (job to run)
//   0x1289497: R/W r13->f10                  (cleared to 0 after run)
#pragma pack(push, 1)
struct sub_12893d0_r13 {
    void* f0[2];    // +0x00: f0[0]=gate flag, f0[1]=weak-ref job pointer
    void* f10;      // +0x10: job pointer to run and release
};
#pragma pack(pop)

// Base register r15: a Job object (refcounted, vtable-driven).
//   0x1289520: R  r15->f0   (vfptr)
//   0x1289515: RW r15->f8   (weak ref count, lock dec)
//   0x128952f: RW r15->fc   (strong ref count, lock dec)
//   0x1289572: R  r15->f0   (vfptr)
//   0x1289592: R  r15->f0   (vfptr)
#pragma pack(push, 1)
struct sub_12893d0_r15 {
    void** f0;      // +0x00: vtable pointer
    std::uint32_t f8;   // +0x08: weak reference count
    std::uint32_t fc;   // +0x0c: strong reference count
};
#pragma pack(pop)

// Base register rax: temporary vtable slot loads (no stable object layout).
#pragma pack(push, 1)
struct sub_12893d0_rax {
    void* f0;   // +0x00: vtable pointer (R/RW)
    void* f8;   // +0x08: vtable slot value (R)
};
#pragma pack(pop)

// Base register rbx: used as &local20 (a job-pointer slot) and as the second-loop array
// iterator; no stable object fields beyond the base address.

// Base register rsp: stack frame scratch, no persistent fields beyond the locals below.

static_assert(offsetof(sub_12893d0_rcx, f0) == 0x0, "sub_12893d0 rcx+0x0 field");
static_assert(offsetof(sub_12893d0_rcx, f8) == 0x8, "sub_12893d0 rcx+0x8 field");
static_assert(sizeof(sub_12893d0_rcx) >= 0x10, "sub_12893d0 rcx sizeof lower bound");

static_assert(offsetof(sub_12893d0_rdx, f0) == 0x0, "sub_12893d0 rdx+0x0 field");
static_assert(offsetof(sub_12893d0_rdx, f8) == 0x8, "sub_12893d0 rdx+0x8 field");
static_assert(offsetof(sub_12893d0_rdx, f18) == 0x18, "sub_12893d0 rdx+0x18 field");
static_assert(sizeof(sub_12893d0_rdx) >= 0x20, "sub_12893d0 rdx sizeof lower bound");

static_assert(offsetof(sub_12893d0_r13, f0) == 0x0, "sub_12893d0 r13+0x0 field");
static_assert(offsetof(sub_12893d0_r13, f10) == 0x10, "sub_12893d0 r13+0x10 field");
static_assert(sizeof(sub_12893d0_r13) >= 0x18, "sub_12893d0 r13 sizeof lower bound");

static_assert(offsetof(sub_12893d0_r15, f0) == 0x0, "sub_12893d0 r15+0x0 field");
static_assert(offsetof(sub_12893d0_r15, f8) == 0x8, "sub_12893d0 r15+0x8 field");
static_assert(offsetof(sub_12893d0_r15, fc) == 0xc, "sub_12893d0 r15+0xc field");
static_assert(sizeof(sub_12893d0_r15) >= 0x10, "sub_12893d0 r15 sizeof lower bound");

static_assert(offsetof(sub_12893d0_rax, f0) == 0x0, "sub_12893d0 rax+0x0 field");
static_assert(offsetof(sub_12893d0_rax, f8) == 0x8, "sub_12893d0 rax+0x8 field");
static_assert(sizeof(sub_12893d0_rax) >= 0x10, "sub_12893d0 rax sizeof lower bound");

// Collected-continuations backing array: {data, cursor, limit} lives at [rbp-0x40] (16
// bytes for data+cursor) with the limit pointer immediately after at [rbp-0x30].
struct alignas(8) sub_12893d0_array {
    void* data;     // +0x00: buffer data pointer  ([rbp-0x40])
    void* cursor;   // +0x08: buffer write cursor  ([rbp-0x38])
    void* limit;    // +0x10: buffer limit pointer ([rbp-0x30])
};

// sub_42a4c0: grow-and-push helper for the collected-continuations array.
// Called as sub_42a4c0(&array, cursor, &local20); it copies *valuePtr into the array,
// growing the buffer when full, and updates data/cursor/limit through arrayBase.
void sub_42a4c0(sub_12893d0_array* arrayBase, void* cursor, void* valuePtr);

// Vtable slot function pointer types used by the indirect calls.
// Slot 0 is a release/destroy; slot 1 is the Job::run entry (outputs a continuation).
using sub_12893d0_release_fn = void(__fastcall*)(void* thisPtr, std::uint64_t flags);
using sub_12893d0_run_fn = void(__fastcall*)(void* thisPtr, void** outContinuation);
using sub_12893d0_void_fn = void(__fastcall*)(void* thisPtr);

// Signature (x64 Microsoft ABI).
// rcx = self, rdx = output; returns the output pointer in rax.
sub_12893d0_rdx* sub_12893d0(sub_12893d0_rcx* self, sub_12893d0_rdx* out);

} // namespace native::helpers
