#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc05af0, reverse-engineered from the disassembly
// of [0xbc05af0, 0xbc05d56), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [derived from usage].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Renamed fields to meaningful names based on proven usage patterns.

// Struct for base register rcx (the output string object 'self') [proven base, [derived] name/meaning]
// This is an std::string-like object with SSO (Small String Optimization).
// Layout matches std::basic_string<char> on MSVC x64: [ptr|size|capacity] or SSO buffer.
#pragma pack(push, 1)
struct RenderString {
    // +0x00: union of { char* _Ptr; char _Buf[16]; } - pointer to heap data or SSO buffer
    std::uint64_t _PtrOrBuf[2];
    // +0x10: continuation of SSO buffer / heap pointer (overlaps with _PtrOrBuf)
    std::uint64_t _BufOrPtrHi[2];
    // +0x20: size_t _Mysize (length) - initialized to 0xF (SSO capacity marker = 15)
    std::uint64_t _Mysize;
    // +0x28: size_t _Myres (capacity) - initialized to 0
    std::uint64_t _Myres;
};
#pragma pack(pop)

// Struct for base register rbp (stack frame base) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    // +0x00: qword saved value (initialized to -2 = 0xFFFFFFFFFFFFFFFE)
    std::uint64_t savedValue;
};
#pragma pack(pop)

// Struct for base register rbx (source string object) [proven base, [derived] name/meaning]
// Same layout as RenderString - std::string-like object
#pragma pack(push, 1)
struct RenderStringSrc {
    // +0x00: char* _Ptr (pointer to string data, or SSO buffer start)
    std::uint64_t _Ptr;
    // +0x08: char* _Ptr or char _Buf[...] (SSO buffer or second pointer)
    std::uint64_t _BufOrPtr2;
    // +0x10: padding (no observed access)
    std::uint8_t pad0x10[0x8];
    // +0x18: size_t _Mysize (string length)
    std::uint64_t _Mysize;
    // +0x20: size_t _Myres (capacity)
    std::uint64_t _Myres;
};
#pragma pack(pop)

// Struct for base register rsp (stack pointer) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct StackPointer {
    std::uint8_t pad0x00[0x30];
    // +0x30: byte accessed via rbp (frame base)
    std::uint8_t frameByte;
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.
static_assert(offsetof(RenderString, _PtrOrBuf) == 0x0, "sub_bc05af0 rcx+0x0 field");
static_assert(offsetof(RenderString, _BufOrPtrHi) == 0x10, "sub_bc05af0 rcx+0x10 field");
static_assert(offsetof(RenderString, _Mysize) == 0x20, "sub_bc05af0 rcx+0x20 field");
static_assert(offsetof(RenderString, _Myres) == 0x28, "sub_bc05af0 rcx+0x28 field");
static_assert(sizeof(RenderString) >= 0x30, "sub_bc05af0 rcx sizeof lower bound");

static_assert(offsetof(StackFrame, savedValue) == 0x0, "sub_bc05af0 rbp+0x0 field");
static_assert(sizeof(StackFrame) >= 0x8, "sub_bc05af0 rbp sizeof lower bound");

static_assert(offsetof(RenderStringSrc, _Ptr) == 0x0, "sub_bc05af0 rbx+0x0 field");
static_assert(offsetof(RenderStringSrc, _BufOrPtr2) == 0x8, "sub_bc05af0 rbx+0x8 field");
static_assert(offsetof(RenderStringSrc, _Mysize) == 0x18, "sub_bc05af0 rbx+0x18 field");
static_assert(offsetof(RenderStringSrc, _Myres) == 0x20, "sub_bc05af0 rbx+0x20 field");
static_assert(sizeof(RenderStringSrc) >= 0x28, "sub_bc05af0 rbx sizeof lower bound");

static_assert(offsetof(StackPointer, frameByte) == 0x30, "sub_bc05af0 rsp+0x30 field");
static_assert(sizeof(StackPointer) >= 0x31, "sub_bc05af0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): first arg (RCX) = output string*, second arg (RDX) = int index
// Return: pointer to the output string (RAX)
RenderString* sub_bc05af0(RenderString* self, int32_t index);

} // namespace native::helpers