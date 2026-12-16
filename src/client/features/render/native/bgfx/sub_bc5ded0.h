#pragma once


// Reuse the element and array types from sub_bc5dc40 (same frame-graph builder module).
#include "client/features/render/native/bgfx/sub_bc5dc40.h"

// Reuse the 0x48-byte element record and the vector header from sub_567bce0 (helpers).
#include "client/features/render/native/helpers/sub_567bce0.h"

namespace native::bgfx {

// sub_bc5ded0 - Scene/HUD view-setup task. Lifted from [0xbc5ded0, 0xbc5dfa4), size 0xd4,
// Minecraft Windows 1.26.62.01.
// Every offset below is read or written by the function [V]; per-instruction address cites
// live in sub_bc5ded0.cpp.

using namespace native::helpers;

// Layout of the 0x48-byte source record built on the stack at rbp-0x50 (matches
// sub_567bce0_element). Fields written by sub_bc5ded0 [V]:
//   +0x00 f0[0] = a1ptr                 (8 bytes)
//   +0x08 f0[1].byte0 = 0               (1 byte; bytes +0x09..+0x0F are left as stack garbage)
//   +0x10 f10 = r14                     (8 bytes)
//   +0x18 f18  = NOT written by this fn (read only in the unreachable zeroing block)
//   +0x20 f20  = NOT written by this fn (left as stack garbage)
//   +0x28 f28  = NOT written by this fn (left as stack garbage)
//   +0x30 f30 = 6                       (1 byte)
//   +0x38 f38 = 0                       (8 bytes)
//   +0x40 f40 = 0                       (1 byte)
static_assert(offsetof(sub_567bce0_element, f0) == 0x00, "sub_bc5ded0: source f0 +0x00");
static_assert(offsetof(sub_567bce0_element, f10) == 0x10, "sub_bc5ded0: source f10 +0x10");
static_assert(offsetof(sub_567bce0_element, f18) == 0x18, "sub_bc5ded0: source f18 +0x18");
static_assert(offsetof(sub_567bce0_element, f30) == 0x30, "sub_bc5ded0: source f30 +0x30");
static_assert(offsetof(sub_567bce0_element, f38) == 0x38, "sub_bc5ded0: source f38 +0x38");
static_assert(offsetof(sub_567bce0_element, f40) == 0x40, "sub_bc5ded0: source f40 +0x40");
static_assert(sizeof(sub_567bce0_element) == 0x48, "sub_bc5ded0: source sizeof 0x48");

// Vector header at a0+0x8: +0x10 end, +0x18 cap [V].
static_assert(offsetof(sub_567bce0_vector, f10) == 0x10, "sub_bc5ded0: vector end +0x10");
static_assert(offsetof(sub_567bce0_vector, f18) == 0x18, "sub_bc5ded0: vector cap +0x18");

// SubBc5dc40Element (a2): +0x00 ptr, +0x18 data18 [V] (defined in sub_bc5dc40.h).
static_assert(offsetof(SubBc5dc40Element, ptr) == 0x00, "sub_bc5ded0: element ptr +0x00");
static_assert(offsetof(SubBc5dc40Element, data18) == 0x18, "sub_bc5ded0: element data18 +0x18");

// Jump table for the state switch, a global read at imageBase() + 0xF441338 [V].
static constexpr std::uintptr_t kStateJumpTableRva = 0x00F441338;

// Callee declarations (both in the lift set, called through their native symbols).
// sub_bc5dc40 (0xbc5dc40, lift set) - declared in sub_bc5dc40.h (same namespace).
// sub_567bce0 (0x567bce0, lift set) - declared in sub_567bce0.h (namespace native::helpers).
using native::helpers::sub_567bce0;

// x64 Microsoft ABI: RCX=a0, RDX=a1, R8=a2 (SubBc5dc40Element*). Returns std::uint64_t.
// Not-full path returns 0; full path returns the jump-table target address
// (imageBase()+0xF441338+jt[state]; for state==6 this is the epilogue address).
std::uint64_t sub_bc5ded0(void* a0, void* a1, SubBc5dc40Element* a2);

} // namespace native::bgfx
