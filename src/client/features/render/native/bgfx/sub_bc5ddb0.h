#pragma once


#include "client/features/render/native/bgfx/sub_bc5dc40.h"
#include "client/features/render/native/helpers/sub_567bce0.h"

namespace native::bgfx {

// sub_bc5ddb0 - Frame-graph builder helper. Lifted from [0xbc5ddb0, 0xbc5de9c), size 0xec,
// Minecraft Windows 1.26.62.01.
// Every offset below is read or written by the function [V]; per-instruction address cites
// live in sub_bc5ddb0.cpp.

// The function uses the sub_567bce0_element layout (0x48 bytes) for the stack-allocated
// source element and the destination vector element. Offsets used:
//   +0x00  f0[0] (qword)     = a1[0]
//   +0x08  f0[1] (qword)     low byte = 0
//   +0x10  f10   (qword)     low dword = (a3&0xFF)<<16 | w
//   +0x30  f30   (byte)      = 5 (discriminant)
//   +0x38  f38   (qword)     = 0
//   +0x40  f40   (byte)      = 0
// Stride 0x48 per element.

// The vector at a0+8 follows sub_567bce0_vector layout:
//   +0x00  allocator holder
//   +0x08  begin
//   +0x10  end
//   +0x18  capacity end

// Image data referenced by the function (VA = imageBase() + RVA):
static constexpr std::uintptr_t kSubBc5ddb0JumpTableRva = 0x00F44131C; // lea rcx,[0xF44131C]

// Callee declarations (lift set, from their headers).
//   native::bgfx::sub_bc5dc40(void* a0, void* a1, std::uint32_t a2)      [sub_bc5dc40.h]
//   native::helpers::sub_567bce0(vector*, element*, element*)            [sub_567bce0.h]

// sub_bc5ddb0 (0xbc5ddb0, size 0xec).
// x64 Microsoft ABI: RCX=a0, RDX=a1, R8=a2, R9=a3 (uint32_t).
// Returns void.
void sub_bc5ddb0(void* a0, void* a1, void* a2, std::uint32_t a3);

} // namespace native::bgfx