#pragma once

#include <cstdint>
#include <cstddef>

namespace native::d3d12 {

// ShaderD3D12 record layout (one per shader type, 0xB8 bytes each, at RendererContextD3D12 + 0xAAA178 + shaderType*0xB8).
// Offsets confirmed [V] from disassembly of [0xe8137b0, 0xe8141d2).
struct ShaderD3D12 {
    uint64_t field_00;        // +0x00
    uint64_t bufferPtr;       // +0x08  points to allocated buffer
    // Stage data: each stage 8 bytes at +0x10 + i*8
    //   +0x10 + i*8: uint16_t uniformIndex
    //   +0x12 + i*8: uint16_t padding
    //   +0x14 + i*8: uint16_t data2
    //   +0x16 + i*8: uint8_t  flags
    //   +0x17 + i*8: uint8_t  padding
    uint8_t  stageData[0x98]; // +0x10..0xA7  (max 19 stages * 8 = 0x98)
    uint32_t hash;            // +0xA8  MurmurHash2A of shader content
    uint16_t numStages;       // +0xAC  total stages in shader binary
    uint16_t pad_AE;          // +0xAE  padding
    uint8_t  stageCount;      // +0xB0  stages actually stored (after filtering)
    uint8_t  pad_B1[7];       // +0xB1..0xB7  padding to 0xB8
};

static_assert(offsetof(ShaderD3D12, field_00) == 0x00, "ShaderD3D12::field_00 at +0x00");
static_assert(offsetof(ShaderD3D12, bufferPtr) == 0x08, "ShaderD3D12::bufferPtr at +0x08");
static_assert(offsetof(ShaderD3D12, stageData) == 0x10, "ShaderD3D12::stageData at +0x10");
static_assert(offsetof(ShaderD3D12, hash) == 0xA8, "ShaderD3D12::hash at +0xA8");
static_assert(offsetof(ShaderD3D12, numStages) == 0xAC, "ShaderD3D12::numStages at +0xAC");
static_assert(offsetof(ShaderD3D12, stageCount) == 0xB0, "ShaderD3D12::stageCount at +0xB0");
static_assert(sizeof(ShaderD3D12) == 0xB8, "ShaderD3D12 size must be 0xB8");

// Shader binary format magic constants
inline constexpr uint32_t kShaderMagicCSH = 0x3485343;  // 'CSH\0'
inline constexpr uint32_t kShaderMagicFSH = 0x5485346;  // 'FSH\0'
inline constexpr uint32_t kShaderMagicVSH = 0x5485356;  // 'VSH\0'

// Uniform index special values
inline constexpr uint32_t kUniformIndexNameHash = 0xE;  // special: hash uniform name
inline constexpr uint32_t kUniformIndexMax = 0xE;       // >= 0xE (except 0xE) = error

// Shader type flag (FSH sets bit 4)
inline constexpr uint8_t kShaderTypeFlagFSH = 0x10;

// Hash table constants (global at 0x12BB4910)
inline constexpr uintptr_t kHashTableBaseRva = 0x12BB4910;
inline constexpr uint32_t kHashTableMask = 0x3FF;  // 1024 entries, linear probe
inline constexpr uint16_t kHashTableEmpty = 0xFFFF;

// Global pointers [V] from disassembly (RVAs)
inline constexpr uintptr_t kRendererInterfacePtr1Rva = 0xF449520;  // [rsp+0x78]
inline constexpr uintptr_t kRendererInterfacePtr2Rva = 0xF449530;  // [rsp+0x80]
inline constexpr uintptr_t kLoggerGlobalRva = 0xF847A07;           // empty string / logger
inline constexpr uintptr_t kAllocGlobalRva = 0x12ADF800;           // allocator
inline constexpr uintptr_t kGuardDispatchRva = 0xF99FFA0;          // sub_eea6040 (jmp rax guard dispatch)
inline constexpr uintptr_t kStrTruncatedMsgRva = 0xF80CD25;        // "MemoryReader: read truncated."
inline constexpr uintptr_t kUnknownFormatMsgRva = 0xF7EB1DA;       // "Unknown shader format %x."

// StrDesc (string descriptor) - used for renderer interface calls
struct StrDesc {
    const char* ptr;   // +0x00
    uint32_t len;      // +0x08
};
static_assert(offsetof(StrDesc, ptr) == 0x00, "StrDesc::ptr at +0x00");
static_assert(offsetof(StrDesc, len) == 0x08, "StrDesc::len at +0x08");
static_assert(sizeof(StrDesc) == 0x10, "StrDesc size 0x10");

// HashMurmur2A state (16 bytes)
struct HashMurmur2A {
    uint32_t m_hash;           // +0x00
    uint32_t m_tail;           // +0x04
    uint32_t m_nbytesInTail;   // +0x08
    uint32_t m_nbytes;         // +0x0C
};
static_assert(sizeof(HashMurmur2A) == 0x10, "HashMurmur2A size 0x10");

// ShaderSource struct matching the argument layout: r8 = ShaderSource* { const void* ptr; uint64_t len; }
struct ShaderSource {
    const void* ptr;
    uint64_t len;
};

// Forward declarations of lift-set callees
namespace native {
    extern "C" void sub_ebce390(void* dst, void* src, uint32_t count);   // memcpy-like
    extern "C" int32_t sub_ebce5e0(const char* str, int32_t maxlen);     // strnlen-like
}
namespace native::bgfx {
    extern "C" void HashMurmur2A_add(HashMurmur2A* self, const void* data, uint32_t len);
    extern "C" void sub_bc5f110(int32_t level, const char* fmt, uintptr_t varg1, uintptr_t varg2);
    extern "C" int sub_bc60100(const char* name);
}

// Renderer interface virtual call signature (observed at each call site: rax loaded from [rendererInterface+8])
using RendererVCall = void(*)(void* renderer, void* arg1, uint32_t arg2, void* arg3);

// Allocator virtual call (through [alloc+8] = alloc->vtable[1])
using AllocVCall = void*(*)(void* alloc, uint32_t size, uint32_t alignment, uint32_t flags, void* context);

// UNRESOLVED CALLS (not in lift set, not in native_boundary.tsv)
// 0xEBCE430 at 0xe814001: memset-like, clears 0x26 bytes at rbx (rcx=rbx, rdx=0, r8d=0x26)
// 0xE333080 at 0xe81407c: takes rcx from [rsp+0x50], returns int compared to 0x13
extern "C" void sub_ebce430(void* dst, uint8_t value, uint32_t count);  // [UNRESOLVED]
extern "C" int32_t sub_e333080(void* arg);  // [UNRESOLVED]

// Boundary: STL terminate
extern "C" void sub_310610();  // boundary (stl)

} // namespace native::d3d12