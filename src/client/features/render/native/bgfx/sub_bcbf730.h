#pragma once

#include <cstddef>
#include <cstdint>

// ResourceLoader::loadAsync (0xbcbf730, size 0xc69, 1.26.62.01).
//
// ABI, recovered from the caller at 0x675e701:
//   0x675e6f0  lea rdx,[rbp+0x140]      ; out: std::shared_ptr<Resource>*
//   0x675e6f7  lea r8,[rbp+0xA0]        ; req: const LoadRequest*
//   0x675e6fe  mov rcx,rdi              ; self: ResourceLoader*
//   0x675e701  call 0xBCBF730
// The callee returns RAX = RSI = RDX (the out pointer), so the C signature is
//   std::shared_ptr<Resource>* loadAsync(ResourceLoader*, std::shared_ptr<Resource>*, const LoadRequest*)
// with the two-word shared_ptr pair written through *out.
//
// Only the fields touched by this function are modelled.  All offsets are from
// the disassembly of 0xbcbf730 (see the .cpp for the per-block citations).

namespace native::bgfx {

struct sub_bcbf730_control {
    void*         vtable;   // +0x00  imageBase()+0xF44BEB0 (std::_Ref_count_obj2<Resource>)
    std::uint32_t strong;   // +0x08
    std::uint32_t weak;     // +0x0C
};
static_assert(offsetof(sub_bcbf730_control, vtable) == 0x00, "control.vtable");
static_assert(offsetof(sub_bcbf730_control, strong) == 0x08, "control.strong");
static_assert(offsetof(sub_bcbf730_control, weak)   == 0x0C, "control.weak");
static_assert(sizeof(sub_bcbf730_control) == 0x10, "control size");

struct sub_bcbf730_resource {
    void*         f00;       // +0x00  zeroed at construction
    void*         f08;       // +0x08  zeroed at construction
    std::uint8_t  requested; // +0x10  set to 1 just before return
    std::uint8_t  pad_0x11[7];
    void*         extra;     // +0x18  0x18-byte heap vector, zeroed
};
static_assert(offsetof(sub_bcbf730_resource, requested) == 0x10, "resource.requested");
static_assert(offsetof(sub_bcbf730_resource, extra)     == 0x18, "resource.extra");
static_assert(sizeof(sub_bcbf730_resource) == 0x20, "resource size");

// The 0x30 make_shared block: control header at +0x00, Resource at +0x10.
struct sub_bcbf730_shared_block {
    sub_bcbf730_control  control;
    sub_bcbf730_resource resource;
};
static_assert(offsetof(sub_bcbf730_shared_block, resource) == 0x10, "shared_block.resource");
static_assert(sizeof(sub_bcbf730_shared_block) == 0x30, "shared_block size");

struct sub_bcbf730_job {
    void*         vtable;        // +0x00  imageBase()+0xF44BED0
    void*         resource;      // +0x08
    void*         control;       // +0x10
    std::uint8_t  optional[0x40];// +0x18  optional callback (zeroed)
    std::uint8_t  request[0x78]; // +0x58  LoadRequest moved in by 0x567e2b0
    std::uint8_t  reloaded;      // +0xD0  copied from request+0x78
    std::uint8_t  pad_0xD1[7];
    void*         context;       // +0xD8  self+0x228
};
static_assert(offsetof(sub_bcbf730_job, resource) == 0x08, "job.resource");
static_assert(offsetof(sub_bcbf730_job, control)  == 0x10, "job.control");
static_assert(offsetof(sub_bcbf730_job, request)  == 0x58, "job.request");
static_assert(offsetof(sub_bcbf730_job, reloaded) == 0xD0, "job.reloaded");
static_assert(offsetof(sub_bcbf730_job, context)  == 0xD8, "job.context");
static_assert(sizeof(sub_bcbf730_job) == 0xE0, "job size");

struct sub_bcbf730_request {
    std::uint8_t pad_0x00[0x78];
    std::uint8_t reloaded;       // +0x78
};
static_assert(offsetof(sub_bcbf730_request, reloaded) == 0x78, "request.reloaded");

struct sub_bcbf730_pending {
    void* resource;   // +0x00  weak_ptr<Resource>._Ptr
    void* control;    // +0x08  weak_ptr<Resource>._Rep
    void* job;        // +0x10  Job*
};
static_assert(offsetof(sub_bcbf730_pending, resource) == 0x00, "pending.resource");
static_assert(offsetof(sub_bcbf730_pending, control)  == 0x08, "pending.control");
static_assert(offsetof(sub_bcbf730_pending, job)      == 0x10, "pending.job");
static_assert(sizeof(sub_bcbf730_pending) == 0x18, "pending size");

// Payload of a per-thread list node (+0x10 inside the 0x38 node).
struct sub_bcbf730_block {
    void*         allocator;   // +0x00
    void*         begin;       // +0x08
    void*         end;         // +0x10
    void*         capacity;    // +0x18
    std::uint8_t  constructed;// +0x20
    std::uint8_t  pad_0x21[7];
};
static_assert(offsetof(sub_bcbf730_block, allocator)  == 0x00, "block.allocator");
static_assert(offsetof(sub_bcbf730_block, begin)      == 0x08, "block.begin");
static_assert(offsetof(sub_bcbf730_block, end)        == 0x10, "block.end");
static_assert(offsetof(sub_bcbf730_block, capacity)   == 0x18, "block.capacity");
static_assert(offsetof(sub_bcbf730_block, constructed)== 0x20, "block.constructed");
static_assert(sizeof(sub_bcbf730_block) == 0x28, "block size");

struct sub_bcbf730_node {
    sub_bcbf730_node*  next;   // +0x00
    sub_bcbf730_node*  prev;   // +0x08
    sub_bcbf730_block  block;  // +0x10
};
static_assert(offsetof(sub_bcbf730_node, next)  == 0x00, "node.next");
static_assert(offsetof(sub_bcbf730_node, prev)  == 0x08, "node.prev");
static_assert(offsetof(sub_bcbf730_node, block) == 0x10, "node.block");
static_assert(sizeof(sub_bcbf730_node) == 0x38, "node size");

struct sub_bcbf730_loader {
    std::uint8_t  pad_0x000[0x18];
    void*         pending_vtable; // +0x018  vector<PendingLoad> passed to 0x17716b0
    void*         pending_begin;  // +0x020
    void*         pending_end;    // +0x028
    std::uint8_t  pad_0x030[0xE0];
    void*         block_factory;  // +0x110  callable; vtable[2] constructs a block
    void*         block_head;     // +0x118  intrusive list sentinel
    void*         block_tail;     // +0x120
    std::uint8_t  block_mutex[0x4C]; // +0x128
    std::uint32_t block_count;    // +0x174
    std::uint32_t block_tls;      // +0x178  TLS slot for the per-thread map
    std::uint8_t  pad_0x17C[0xAC];
    std::uint8_t  context;        // +0x228  only its address is stored in job+0xD8
    std::uint8_t  pad_0x229[0x47];
    std::uint8_t  disabled;       // +0x270
};
static_assert(offsetof(sub_bcbf730_loader, pending_vtable) == 0x018, "loader.pending_vtable");
static_assert(offsetof(sub_bcbf730_loader, pending_begin)  == 0x020, "loader.pending_begin");
static_assert(offsetof(sub_bcbf730_loader, pending_end)    == 0x028, "loader.pending_end");
static_assert(offsetof(sub_bcbf730_loader, block_factory)  == 0x110, "loader.block_factory");
static_assert(offsetof(sub_bcbf730_loader, block_head)     == 0x118, "loader.block_head");
static_assert(offsetof(sub_bcbf730_loader, block_tail)     == 0x120, "loader.block_tail");
static_assert(offsetof(sub_bcbf730_loader, block_mutex)    == 0x128, "loader.block_mutex");
static_assert(offsetof(sub_bcbf730_loader, block_count)    == 0x174, "loader.block_count");
static_assert(offsetof(sub_bcbf730_loader, block_tls)      == 0x178, "loader.block_tls");
static_assert(offsetof(sub_bcbf730_loader, context)        == 0x228, "loader.context");
static_assert(offsetof(sub_bcbf730_loader, disabled)       == 0x270, "loader.disabled");

// ABI of the lifted entry point.  rcx = self, rdx = out, r8 = req; rax = out.
void* sub_bcbf730(sub_bcbf730_loader* self, void* out, const void* req);

} // namespace native::bgfx
