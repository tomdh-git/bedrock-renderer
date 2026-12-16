#pragma once

#include <cstddef>
#include <cstdint>

// Forward declarations for lift-classified callees of sub_bcdba70 that have no
// lifted header yet (docs/data/native_boundary.tsv). Exact ABI as observed at
// the call sites in sub_bcdba70.cpp; definitions come from their owner units.
namespace native {
void sub_73150(void* a0);
void* sub_79580(void* a0, const void* a1);
void sub_9bc830(std::uint32_t size);
void* sub_9bd2e0(void* a0);
void sub_e938cb0(void* guard);
void sub_e938d70(void* guard);
void sub_eec5870(void* obj, std::uint32_t flag);
} // namespace native

namespace native::helpers {

// Layout structures observed directly in [0xbcdba70, 0xbcdcc99) (1.26.62.01).
#pragma pack(push, 1)
struct SubBcdba70UniformBindings {
    std::uint8_t pad0x00[0x30];
    void* uniformPtr;           // +0x30 ([rbp+0x00] in frame)
    std::uint8_t pad0x38[0x02];
    std::uint16_t uniformCount; // +0x3A ([rbp+0x0A] in frame)
    std::uint8_t pad0x3C[0x04];
    void* samplerPtr;           // +0x40 ([rbp+0x10] in frame)
    std::uint8_t pad0x48[0x02];
    std::uint16_t samplerCount; // +0x4A ([rbp+0x1A] in frame)
    std::uint8_t pad0x4C[0x2C];
    void* sourcePtr;            // +0x78 ([rbp+0x48] in frame)
};

struct SubBcdba70BindingEntry {
    std::uint8_t pad0x00[0x28];
    std::uint64_t nameHash;     // +0x28
};

struct SubBcdba70SharedPtr {
    void* ptr;                  // +0x00
    void* ctrl;                 // +0x08
};

struct SubBcdba70RefCtrl {
    void** vtable;              // +0x00 (_Destroy at [0], _Delete_this at [1])
    std::uint32_t strongRefs;   // +0x08
    std::uint32_t weakRefs;     // +0x0C
};

struct SubBcdba70ResourceHolder {
    std::uint8_t pad0x00[0x18];
    void* inner;                // +0x18
};

struct SubBcdba70ShaderStage {
    std::uint8_t pad0x00[0x170];
    void* layout;               // +0x170
};

struct SubBcdba70MsvcString {
    std::uint8_t buf[0x10];     // +0x00
    std::uint64_t size;         // +0x10
    std::uint64_t capacity;     // +0x18
};

struct SubBcdba70MsvcVector {
    void* first;                // +0x00
    void* last;                 // +0x08
    void* end;                  // +0x10
};

struct SubBcdba70ListNode {
    SubBcdba70ListNode* next;   // +0x00
    SubBcdba70ListNode* prev;   // +0x08
};
#pragma pack(pop)

static_assert(offsetof(SubBcdba70UniformBindings, uniformPtr) == 0x30);
static_assert(offsetof(SubBcdba70UniformBindings, uniformCount) == 0x3A);
static_assert(offsetof(SubBcdba70UniformBindings, samplerPtr) == 0x40);
static_assert(offsetof(SubBcdba70UniformBindings, samplerCount) == 0x4A);
static_assert(offsetof(SubBcdba70UniformBindings, sourcePtr) == 0x78);
static_assert(sizeof(SubBcdba70UniformBindings) >= 0x80);

static_assert(offsetof(SubBcdba70BindingEntry, nameHash) == 0x28);
static_assert(offsetof(SubBcdba70SharedPtr, ptr) == 0x00);
static_assert(offsetof(SubBcdba70SharedPtr, ctrl) == 0x08);
static_assert(offsetof(SubBcdba70RefCtrl, strongRefs) == 0x08);
static_assert(offsetof(SubBcdba70RefCtrl, weakRefs) == 0x0C);
static_assert(offsetof(SubBcdba70ResourceHolder, inner) == 0x18);
static_assert(offsetof(SubBcdba70ShaderStage, layout) == 0x170);
static_assert(offsetof(SubBcdba70MsvcString, size) == 0x10);
static_assert(offsetof(SubBcdba70MsvcString, capacity) == 0x18);
static_assert(offsetof(SubBcdba70MsvcVector, last) == 0x08);
static_assert(offsetof(SubBcdba70MsvcVector, end) == 0x10);
static_assert(offsetof(SubBcdba70ListNode, prev) == 0x08);

// Frame and global RVA constants for 0xbcdba70 (1.26.62.01).
inline constexpr std::size_t kBcdba70FrameSize = 0x448;
inline constexpr std::ptrdiff_t kBcdba70RbpBias = 0x80;

inline constexpr std::uint32_t kRvaTlsIndex                 = 0x128767C8;
inline constexpr std::uint32_t kRvaSamplerTagWord           = 0x128C1A5A;
inline constexpr std::uint32_t kRvaAllocator                = 0x1233E1A8;
inline constexpr std::uint32_t kRvaInvalidParam             = 0x0F9A8C78;
inline constexpr std::uint32_t kRvaScopedObjectVtbl         = 0x0F25C7F0;
inline constexpr std::uint32_t kRvaResourceKey              = 0x12AE29F0;

inline constexpr std::uint32_t kRvaGuardSpecConv            = 0x12AE2A00;
inline constexpr std::uint32_t kRvaHashCubeMap              = 0x12AE2A08;
inline constexpr std::uint32_t kRvaGuardCubeMap             = 0x12AE2A10;
inline constexpr std::uint32_t kRvaHashConvolutionType      = 0x12AE2A18;
inline constexpr std::uint32_t kRvaGuardConvolutionType     = 0x12AE2A20;
inline constexpr std::uint32_t kRvaHashConvolutionParams    = 0x12AE2A28;
inline constexpr std::uint32_t kRvaGuardConvolutionParams   = 0x12AE2A30;
inline constexpr std::uint32_t kRvaHashCurrentFace          = 0x12AE2A38;
inline constexpr std::uint32_t kRvaGuardCurrentFace         = 0x12AE2A40;
inline constexpr std::uint32_t kRvaHashColor0               = 0x12AE2A48;
inline constexpr std::uint32_t kRvaGuardColor0              = 0x12AE2A50;

inline constexpr std::uint32_t kRvaStrSpecularConvolution   = 0x0F58503D;
inline constexpr std::uint32_t kRvaStrCubeMap               = 0x0F57E110;
inline constexpr std::uint32_t kRvaStrConvolutionType       = 0x0F5CBCDC;
inline constexpr std::uint32_t kRvaStrConvolutionParameters = 0x0F54B7FD;
inline constexpr std::uint32_t kRvaStrCurrentFace           = 0x0F5EA814;
inline constexpr std::uint32_t kRvaStrColor0                = 0x0F7E41CA;
inline constexpr std::uint32_t kRvaStrClearSpecularIbl      = 0x0F7CAF7E;

inline constexpr std::uint32_t kRvaFloatConvType            = 0x0EEC8060;
inline constexpr std::uint32_t kRvaDoubleConst              = 0x0EFD3400;

// Exact x64 Microsoft ABI signature of sub_bcdba70 (0xbcdba70, size 0x1229):
//   RCX = a0, RDX = a1, R8 = a2, R9 = a3,
//   [entry rsp + 0x28 .. +0x68] = p5 .. p13 ([rbp+0x430] .. [rbp+0x470]).
void sub_bcdba70(
    void* a0,
    void* a1,
    void* a2,
    void* a3,
    void* p5,
    void* p6,
    void* p7,
    std::uint8_t p8,
    std::uint32_t p9,
    std::uint32_t p10,
    std::uint16_t p11,
    std::uint16_t p12,
    std::uint32_t p13);

} // namespace native::helpers
