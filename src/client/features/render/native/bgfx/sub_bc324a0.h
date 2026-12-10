#pragma once

namespace native::bgfx {

// Frame layout for sub_bc324a0 (0xbc324a0..0xbc3431c, size 0x1e7c)
// rbp frame base at rsp+0x80, total frame size 0xC98
static constexpr std::size_t kFrameSize = 0xC98;

// rbp-relative offsets for arguments and key locals [proven from disassembly]
static constexpr std::size_t kThisOff    = 0xB28; // [rbp+0xB28] this/obj (rcx in)
static constexpr std::size_t kR8dOff     = 0xBAC; // [rbp+0xBAC] r8d in
static constexpr std::size_t kR9Off      = 0xB48; // [rbp+0xB48] r9+8
static constexpr std::size_t kA1Off      = 0xBC0; // [rbp+0xBC0] a1 (rdx in)
static constexpr std::size_t kA1_18Off   = 0xB40; // [rbp+0xB40] a1+0x18
static constexpr std::size_t kA1_28Off   = 0xB30; // [rbp+0xB30] a1+0x28
static constexpr std::size_t kA1_60Off   = 0xB38; // [rbp+0xB38] a1+0x60
static constexpr std::size_t kCursorOff  = 0xBB0; // [rbp+0xBB0] cursor (a1+0x10)
static constexpr std::size_t kR15Off     = 0xC80; // [rbp+0xC80] saved r15 (points to a1+0x10)
static constexpr std::size_t kR14SaveOff = 0xBD8; // [rbp+0xBD8] saved r14
static constexpr std::size_t kRdiSaveOff = 0xBE8; // [rbp+0xBE8] saved rdi
static constexpr std::size_t kXmm6SaveOff= 0xC00; // [rbp+0xC00] saved xmm6 (movaps)

// String buffers (small string optimization, 0xF cap)
static constexpr std::size_t kStr1BufOff = 0xA60; // [rbp+0xA60] string buffer 1 (16 bytes)
static constexpr std::size_t kStr1LenOff = 0xA70; // [rbp+0xA70] string buffer 1 length
static constexpr std::size_t kStr1CapOff = 0xA78; // [rbp+0xA78] string buffer 1 capacity
static constexpr std::size_t kStr2BufOff = 0xB50; // [rbp+0xB50] string buffer 2
static constexpr std::size_t kStr3BufOff = 0xB60; // [rbp+0xB60] string buffer 3
static constexpr std::size_t kStr4PtrOff = 0xB70; // [rbp+0xB70] string buffer 4 ptr (heap when cap>=0x10)
static constexpr std::size_t kStr4LenOff = 0xB80; // [rbp+0xB80] string buffer 4 length
static constexpr std::size_t kStr4CapOff = 0xB88; // [rbp+0xB88] string buffer 4 capacity
static constexpr std::size_t kStr5LenOff = 0xB90; // [rbp+0xB90] string buffer 5 length
static constexpr std::size_t kStr5Len2Off= 0xB98; // [rbp+0xB98] string buffer 5 length (duplicate?)
static constexpr std::size_t kStr5CapOff = 0xBA0; // [rbp+0xBA0] string buffer 5 capacity

// Work areas for SIMD copies
static constexpr std::size_t kWork590Off = 0x590; // [rbp+0x590] work area
static constexpr std::size_t kWork5A0Off = 0x5A0; // [rbp+0x5A0] work area
static constexpr std::size_t kWork5B0Off = 0x5B0; // [rbp+0x5B0] work area
static constexpr std::size_t kWork5C0Off = 0x5C0; // [rbp+0x5C0] work area

// Layout assertions
static_assert(kFrameSize == 0xC98, "frame size");
static_assert(kThisOff == 0xB28, "this offset");
static_assert(kR8dOff == 0xBAC, "r8d offset");
static_assert(kR9Off == 0xB48, "r9 offset");
static_assert(kA1Off == 0xBC0, "a1 offset");
static_assert(kA1_18Off == 0xB40, "a1+0x18 offset");
static_assert(kA1_28Off == 0xB30, "a1+0x28 offset");
static_assert(kA1_60Off == 0xB38, "a1+0x60 offset");
static_assert(kCursorOff == 0xBB0, "cursor offset");
static_assert(kR15Off == 0xC80, "r15 offset");
static_assert(kR14SaveOff == 0xBD8, "r14 save offset");
static_assert(kRdiSaveOff == 0xBE8, "rdi save offset");
static_assert(kXmm6SaveOff == 0xC00, "xmm6 save offset");
static_assert(kStr1BufOff == 0xA60, "str1 buffer offset");
static_assert(kStr1LenOff == 0xA70, "str1 length offset");
static_assert(kStr1CapOff == 0xA78, "str1 capacity offset");
static_assert(kStr2BufOff == 0xB50, "str2 buffer offset");
static_assert(kStr3BufOff == 0xB60, "str3 buffer offset");
static_assert(kStr4PtrOff == 0xB70, "str4 ptr offset");
static_assert(kStr4LenOff == 0xB80, "str4 length offset");
static_assert(kStr4CapOff == 0xB88, "str4 capacity offset");
static_assert(kStr5LenOff == 0xB90, "str5 length offset");
static_assert(kStr5Len2Off == 0xB98, "str5 length2 offset");
static_assert(kStr5CapOff == 0xBA0, "str5 capacity offset");
static_assert(kWork590Off == 0x590, "work 590 offset");
static_assert(kWork5A0Off == 0x5A0, "work 5A0 offset");
static_assert(kWork5B0Off == 0x5B0, "work 5B0 offset");
static_assert(kWork5C0Off == 0x5C0, "work 5C0 offset");

} // namespace native::bgfx