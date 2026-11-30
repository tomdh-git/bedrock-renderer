#pragma once

namespace native {

// Chunk 2 of sub_bc68e40: bgfx render-thread command buffer interpreter,
// case 0x09 tail + epilogue, range 0xbc6a600..0xbc6a9c3 (1.26.62.01).
//
// Live state handed to the chunk step function. rcx/rdx are the x64 ABI args:
//   rcx = Context*   (ctx)
//   rdx = CommandBuffer*  (cmdbuf); [cmdbuf+0] = position, cmdbuf+8 = data pointer.
// r8/r9 are stored/forwarded only and are not part of the chunk's live state.
// Layout matches the x64 ABI register save area and stack frame:
//   ctx at +0x00, pos at +0x08, pad_0x0C at +0x0C, data at +0x10,
//   rbx at +0x18, r12 at +0x20, r14 at +0x28, r15 at +0x30, rbp at +0x38,
//   stack[0x108] at +0x40. Total size 0x148.
struct ChunkState_bc6a600 {
    void* ctx;                    // +0x00
    std::uint32_t pos;            // +0x08
    std::uint32_t pad_0x0C;       // +0x0C: padding for 8-byte alignment
    std::uint8_t* data;           // +0x10
    std::uint8_t* rbx;            // +0x18
    std::uint64_t r12;            // +0x20
    std::uint64_t r14;            // +0x28
    std::uint64_t r15;            // +0x30
    std::uint64_t rbp;            // +0x38
    std::uint8_t stack[0x108];    // +0x40
};

// Forward declarations for lift-set callees (each lifted by its own unit).
void sub_ebce390(void* out, const std::uint8_t* src, std::uint32_t count);  // 0xebce390 byte reader
void sub_bc6abd0(void* ctx, void* cmdbuf);                                   // 0xbc6abd0 flush/emit
// 0xbc68840 begin/init step: (rcx=out struct, rdx=cmdbuf, r8=&ctx+0x1EBF2F2, r9d=byte) -> rax
void* sub_bc68840(void* out_struct, void* cmdbuf, void* arg3, std::uint32_t arg4);

}  // namespace native