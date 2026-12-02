#pragma once

#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c28b720.h"
#include "client/features/render/native/helpers/sub_9bd3c0.h"

// sub_c28b100 (0xc28b100, size 0x529, 1.26.62.01): loader destructor.
// RCX = a0 (loader object), return void.
//
// Field layout recovered from the disassembly (all offsets relative to a0):
//   0x00/0x08/0x10  vector of 0x10-byte elements {unused, refcounted object}
//   0x18            region passed to sub_6ae330
//   0x30  (0x38)    inline storage of the reviewable object at +0x68
//   0x68            pointer to the reviewable object (inline when == a0+0x30)
//   0x70/0x78       sentinel list of 0x28-byte nodes
//   0x80  (0x50)    lock block; state dword at +0x4C (0xCC)
//   0xD0            object destroyed by sub_9bd3c0
//   0xD8  (0x38)    inline storage of the reviewable object at +0x110
//   0x110           pointer to the reviewable object (inline when == a0+0xD8)
//   0x118/0x120     sentinel list of 0x38-byte nodes (inner elements 0x18 bytes)
//   0x128 (0x50)    lock block; state dword at +0x4C (0x174)
//   0x178           object destroyed by sub_9bd3c0
//   0x180 (0x38)    inline storage of the reviewable object at +0x1B8
//   0x1B8           pointer to the reviewable object (inline when == a0+0x180)
//   0x1C0/0x1C8     sentinel list of 0x38-byte nodes (inner elements 0x10 bytes)
//   0x1D0 (0x50)    lock block; state dword at +0x4C (0x21C)
//   0x220           object destroyed by sub_9bd3c0

// 0x50-byte lock block used three times ([V] rdis dis 0xc28b127..0xc28b14e,
// 0xc28b28f..0xc28b2b6, 0xc28b42f..0xc28b45e). The state dword at +0x4C is compared
// with 0x7FFFFFFF and replaced with 0x7FFFFFFE before the error throw.
struct SubC28b100Lock {
    std::uint8_t block[0x4C];
    std::int32_t state;                        // +0x4C
};
static_assert(sizeof(SubC28b100Lock) == 0x50, "sub_c28b100: lock block is 0x50 bytes");
static_assert(offsetof(SubC28b100Lock, state) == 0x4C, "sub_c28b100: lock state at +0x4C");

struct SubC28b100Loader {
    void* vecBegin;                            // +0x00
    void* vecEnd;                              // +0x08
    void* vecCap;                              // +0x10
    std::uint8_t region18[0x18];               // +0x18..0x30
    std::uint8_t inline30[0x38];               // +0x30..0x68
    void* object68;                            // +0x68
    void* list3Next;                           // +0x70
    void* list3Prev;                           // +0x78
    SubC28b100Lock lock80;                     // +0x80..0xD0
    void* objectD0;                            // +0xD0
    std::uint8_t inlineD8[0x38];               // +0xD8..0x110
    void* object110;                           // +0x110
    void* list2Next;                           // +0x118
    void* list2Prev;                           // +0x120
    SubC28b100Lock lock128;                    // +0x128..0x178
    void* object178;                           // +0x178
    std::uint8_t inline180[0x38];              // +0x180..0x1B8
    void* object1B8;                           // +0x1B8
    void* list1Next;                           // +0x1C0
    void* list1Prev;                           // +0x1C8
    SubC28b100Lock lock1D0;                    // +0x1D0..0x220
    void* object220;                           // +0x220
};
static_assert(offsetof(SubC28b100Loader, vecBegin) == 0x00, "sub_c28b100: vector begin at +0x00");
static_assert(offsetof(SubC28b100Loader, vecEnd) == 0x08, "sub_c28b100: vector end at +0x08");
static_assert(offsetof(SubC28b100Loader, vecCap) == 0x10, "sub_c28b100: vector cap at +0x10");
static_assert(offsetof(SubC28b100Loader, region18) == 0x18, "sub_c28b100: region at +0x18");
static_assert(offsetof(SubC28b100Loader, inline30) == 0x30, "sub_c28b100: inline storage at +0x30");
static_assert(offsetof(SubC28b100Loader, object68) == 0x68, "sub_c28b100: object at +0x68");
static_assert(offsetof(SubC28b100Loader, list3Next) == 0x70, "sub_c28b100: list3 next at +0x70");
static_assert(offsetof(SubC28b100Loader, list3Prev) == 0x78, "sub_c28b100: list3 prev at +0x78");
static_assert(offsetof(SubC28b100Loader, lock80) == 0x80, "sub_c28b100: lock at +0x80");
static_assert(offsetof(SubC28b100Loader, objectD0) == 0xD0, "sub_c28b100: object at +0xD0");
static_assert(offsetof(SubC28b100Loader, inlineD8) == 0xD8, "sub_c28b100: inline storage at +0xD8");
static_assert(offsetof(SubC28b100Loader, object110) == 0x110, "sub_c28b100: object at +0x110");
static_assert(offsetof(SubC28b100Loader, list2Next) == 0x118, "sub_c28b100: list2 next at +0x118");
static_assert(offsetof(SubC28b100Loader, list2Prev) == 0x120, "sub_c28b100: list2 prev at +0x120");
static_assert(offsetof(SubC28b100Loader, lock128) == 0x128, "sub_c28b100: lock at +0x128");
static_assert(offsetof(SubC28b100Loader, object178) == 0x178, "sub_c28b100: object at +0x178");
static_assert(offsetof(SubC28b100Loader, inline180) == 0x180, "sub_c28b100: inline storage at +0x180");
static_assert(offsetof(SubC28b100Loader, object1B8) == 0x1B8, "sub_c28b100: object at +0x1B8");
static_assert(offsetof(SubC28b100Loader, list1Next) == 0x1C0, "sub_c28b100: list1 next at +0x1C0");
static_assert(offsetof(SubC28b100Loader, list1Prev) == 0x1C8, "sub_c28b100: list1 prev at +0x1C8");
static_assert(offsetof(SubC28b100Loader, lock1D0) == 0x1D0, "sub_c28b100: lock at +0x1D0");
static_assert(offsetof(SubC28b100Loader, object220) == 0x220, "sub_c28b100: object at +0x220");
static_assert(offsetof(SubC28b100Loader, lock80) + 0x4C == 0xCC, "sub_c28b100: lock80 state at +0xCC");
static_assert(offsetof(SubC28b100Loader, lock128) + 0x4C == 0x174, "sub_c28b100: lock128 state at +0x174");
static_assert(offsetof(SubC28b100Loader, lock1D0) + 0x4C == 0x21C, "sub_c28b100: lock1D0 state at +0x21C");

// Node of the lists at +0x1C0 and +0x118: {next, prev, value}. The value of the
// +0x1C0 list is 0x28 bytes: 8 unknown, vector at value+0x08 (node+0x18),
// flag byte at value+0x20 (node+0x30). The +0x118 list has the same node size
// and the same range/flag positions, but its inner elements are 0x18 bytes.
struct SubC28b100ListNode {
    void* next;                                // +0x00
    void* prev;                                // +0x08
    void* value00;                             // +0x10
    void* vecBegin;                            // +0x18
    void* vecEnd;                              // +0x20
    void* vecCap;                              // +0x28
    std::uint8_t flag;                         // +0x30
    std::uint8_t pad[7];                       // +0x31..0x38
};
static_assert(sizeof(SubC28b100ListNode) == 0x38, "sub_c28b100: list node size 0x38");
static_assert(offsetof(SubC28b100ListNode, vecBegin) == 0x18, "sub_c28b100: node vector begin at +0x18");
static_assert(offsetof(SubC28b100ListNode, vecEnd) == 0x20, "sub_c28b100: node vector end at +0x20");
static_assert(offsetof(SubC28b100ListNode, vecCap) == 0x28, "sub_c28b100: node vector cap at +0x28");
static_assert(offsetof(SubC28b100ListNode, flag) == 0x30, "sub_c28b100: node flag at +0x30");

// Node of the list at +0x70: {next, prev, 0x18-byte value}.
struct SubC28b100ListNode28 {
    void* next;                                // +0x00
    void* prev;                                // +0x08
    std::uint8_t value[0x18];                  // +0x10..0x28
};
static_assert(sizeof(SubC28b100ListNode28) == 0x28, "sub_c28b100: list3 node size 0x28");

// Refcounted object stored in the inner ranges: vtable at +0x00, refcount dword
// at +0x0C. It is released by a lock-dec at +0x0C followed by vtable slot 1.
struct SubC28b100RefCounted {
    void** vfptr;                              // +0x00
    std::uint32_t pad08;                       // +0x08..0x0C
    std::int32_t count0C;                      // +0x0C
};
static_assert(offsetof(SubC28b100RefCounted, count0C) == 0x0C, "sub_c28b100: refcount at +0x0C");

// Inner element of the list at +0x1C0 (stride 0x10).
struct SubC28b100Elem10 {
    void* pad00;                               // +0x00
    SubC28b100RefCounted* ref08;               // +0x08
};
static_assert(sizeof(SubC28b100Elem10) == 0x10, "sub_c28b100: list1 inner element 0x10");

// Inner element of the list at +0x118 (stride 0x18): a refcounted object at +0x08
// and a virtual object at +0x10 released through vtable slot 0 with flag 1.
struct SubC28b100Elem18 {
    void* pad00;                               // +0x00
    SubC28b100RefCounted* ref08;               // +0x08
    void* object10;                            // +0x10
};
static_assert(sizeof(SubC28b100Elem18) == 0x18, "sub_c28b100: list2 inner element 0x18");

namespace native {

// Lifted callees (lift set; called through their native symbols).
// sub_6ae330 and sub_e935700 come from sub_c28b720.h, sub_9bd3c0 from sub_9bd3c0.h.
// The three stack-callee forwarders below are one-instruction tail jumps:
//   sub_eec59f0 -> _Mtx_lock        (int, mutex pointer in RCX)
//   sub_eec5a10 -> _Mtx_unlock      (void, mutex pointer in RCX)
//   sub_eec5a00 -> std::_Throw_Cpp_error (noreturn, int in ECX)
int sub_eec59f0(void* mutex);
void sub_eec5a10(void* mutex);
[[noreturn]] void sub_eec5a00(int errorCode);

// sub_c28b100 (0xc28b100, size 0x529, 1.26.62.01): loader destructor. RCX = a0, void.
void sub_c28b100(void* a0);

} // namespace native
