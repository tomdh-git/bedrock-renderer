#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_b1b70, reverse-engineered from the disassembly
// of [0xb1b70, 0xb1ef0), Minecraft Windows 1.26.62.01.
// Offsets/widths come straight from the instruction operands; field names reflect
// the role each field plays in the routine (a path-component joiner/UTF-8 encoder).

// a0 (entry rcx, moved to rsi): output buffer, memset to 0x408 bytes at entry.
//   +0x000  char buffer[0x400]  : bytes are appended one at a time, NUL terminated.
//   +0x400  std::uint64_t len   : current number of bytes written (the append cursor).
#pragma pack(push, 1)
struct PathBuf {
    char buf[0x400];        // +0x000: appended bytes, buf[len] is the terminator
    std::uint64_t len;      // +0x400: append cursor / byte count
};
#pragma pack(pop)

// a1 (entry rdx, moved to rbx): array of 16-byte elements, one per path component.
//   +0x00  const std::uint8_t* p0       : source cursor (r13).
//   +0x08  std::uint64_t remaining      : remaining byte count (r12).
#pragma pack(push, 1)
struct Elem {
    const std::uint8_t* p0;     // +0x00: source pointer handed to the decoder
    std::uint64_t remaining;    // +0x08: bytes left to decode in this component
};
#pragma pack(pop)

static_assert(offsetof(PathBuf, buf) == 0x0, "sub_0xb1b70 a0+0x0 buffer");
static_assert(offsetof(PathBuf, len) == 0x400, "sub_0xb1b70 a0+0x400 length");
static_assert(sizeof(PathBuf) >= 0x408, "sub_0xb1b70 a0 sizeof lower bound");

static_assert(offsetof(Elem, p0) == 0x0, "sub_0xb1b70 a1+0x0 source pointer");
static_assert(offsetof(Elem, remaining) == 0x8, "sub_0xb1b70 a1+0x8 remaining");
static_assert(sizeof(Elem) >= 0x10, "sub_0xb1b70 a1 element stride");

// Signature (x64 Microsoft ABI), derived from the prologue and epilogue:
//   rcx = a0 output buffer (returned unchanged in rax via rsi)
//   rdx = a1 component array
//   r8  = a2 component count
//   r9b = a3 separator byte
// Returns a0 (the output buffer pointer).
void* sub_b1b70(void* a0, const Elem* a1, std::uint64_t a2, std::uint8_t a3);

} // namespace native::helpers