// LIFT 0xe81bf30 size 0x1727 1.26.62.01 TextureD3D12::create

#pragma once
#include <cstddef>
#include <cstdint>

namespace native::d3d12 {

// Forward declarations for UNRESOLVED callees (in neither native_functions.tsv nor native_boundary.tsv).
// These are blockers per hard rules; forward-declared here to allow source compilation but liftcheck reports them.
uint64_t sub_ebd1590(uint32_t ecx);
uint8_t sub_ebd1570(uint32_t ecx);
bool sub_ebd1550(uint8_t cl);
bool sub_ebd1560(uint32_t ecx);
void* sub_ebce430(void* rcx, uint8_t dl);

// Boundary wrappers for callees listed in docs/data/native_boundary.tsv (crt/vendor/alloc).
namespace boundary {
    void sub_e9e7970(size_t size);       // crt __chkstk (alloca probe), rva 0xe9e7970
    void sub_e951550(void*);              // crt __security_check_cookie, rva 0xe951550
    void* sub_ebd1a30(void* rcx, void* rdx, uint32_t r8, uint32_t r9, void* s1, void* s2, void* s3);
    void* sub_ebd21c0(void* rcx, void* rdx, uint32_t r8, void* r9);
    bool sub_ebd3c60(void* rcx, void* rdx, uint32_t r8, void* r9, void* s1, uint32_t s2);
}

// Lifted callees (declared in their own headers, called by native symbol).
uint64_t sub_e815590(void* rcx, void* rdx, uint32_t r8d, uint32_t r9d);
void* sub_e928fb0(void* rcx, void* rdx, uint32_t r8d, void* r9d);
void sub_e92a800(void* rcx);
void* sub_eec6ec0(void* dst, const void* src, size_t n);

// TextureD3D12 struct layout (observed field accesses in this function) [V] pack/e81bf30.md listing.
struct TextureD3D12 {
    std::uint8_t pad0x00[0x98];
    uint32_t f98;   // +0x98
    uint32_t f9c;   // +0x9c
    uint32_t fa0;   // +0xa0
    uint32_t fa4;   // +0xa4
    uint32_t fa8;   // +0xa8
    std::uint8_t pad0xac[2];
    uint8_t fae;    // +0xae
    uint8_t faf;    // +0xaf
    uint8_t fb0;    // +0xb0
    uint8_t fb1;    // +0xb1
    uint8_t fb2;    // +0xb2
};

// Input struct (r9 points to this).
struct CreateTextureInput {
    std::uint8_t pad0x00[0x10];
    uint32_t f10;   // +0x10
    std::uint8_t pad0x14[0xc];
    uint32_t f20;   // +0x20
    uint32_t f24;   // +0x24
    uint32_t f28;   // +0x28
    uint16_t f2c;   // +0x2c
    uint8_t f2e;    // +0x2e
    std::uint8_t pad0x2f;
    uint8_t f30;    // +0x30
};

static_assert(offsetof(TextureD3D12, f98) == 0x98, "");
static_assert(offsetof(TextureD3D12, f9c) == 0x9c, "");
static_assert(offsetof(TextureD3D12, fa0) == 0xa0, "");
static_assert(offsetof(TextureD3D12, fa4) == 0xa4, "");
static_assert(offsetof(TextureD3D12, fa8) == 0xa8, "");
static_assert(offsetof(TextureD3D12, fae) == 0xae, "");
static_assert(offsetof(TextureD3D12, faf) == 0xaf, "");
static_assert(offsetof(TextureD3D12, fb0) == 0xb0, "");
static_assert(offsetof(TextureD3D12, fb1) == 0xb1, "");
static_assert(offsetof(TextureD3D12, fb2) == 0xb2, "");
static_assert(sizeof(TextureD3D12) >= 0xb3, "");

static_assert(offsetof(CreateTextureInput, f10) == 0x10, "");
static_assert(offsetof(CreateTextureInput, f20) == 0x20, "");
static_assert(offsetof(CreateTextureInput, f24) == 0x24, "");
static_assert(offsetof(CreateTextureInput, f28) == 0x28, "");
static_assert(offsetof(CreateTextureInput, f2c) == 0x2c, "");
static_assert(offsetof(CreateTextureInput, f2e) == 0x2e, "");
static_assert(offsetof(CreateTextureInput, f30) == 0x30, "");
static_assert(sizeof(CreateTextureInput) >= 0x31, "");

static constexpr std::uint32_t kCookieRva = 0x1230A0C0;
static constexpr std::uint32_t kFormatTableRva = 0x12ADF818 + 0x15AC;
static constexpr std::uint32_t kFormatPropsRva = 0xF4ED700;
static constexpr std::uint32_t kDeviceContextRva = 0x12BB4910;
static constexpr std::uint32_t kDimensionTableRva = 0x1285DC90;
static constexpr std::uint32_t kFeatureLevelRva = 0x1285DC0C;
static constexpr std::uint32_t kResDescTemplate1Rva = 0xF4ED290;
static constexpr std::uint32_t kResDescTemplate2Rva = 0xF4ED280;
static constexpr std::uint32_t kResDescTemplate3Rva = 0xF4ED2C0;
static constexpr std::uint32_t kDeviceVtableRva = 0xF99FFA0;
static constexpr std::uint32_t kAllocatorRva = 0xF9A8930;
static constexpr std::uint32_t kAllocatorAllocRva = 0xF9A8938;
static constexpr std::uint32_t kAllocatorFreeRva = 0xF9A8940;
static constexpr std::uint32_t kUploadHeapMgrRva = 0x12ADF800;
static constexpr std::uint32_t kSubresourceDataRva = 0xF4EDF20;
static constexpr std::uint32_t kLCreateUploadStrRva = 0xF848A62;
static constexpr std::uint32_t kMemcpyIatRva = 0xF9A8A98;

uint8_t TextureD3D12_create(TextureD3D12* self, void* pDevice, void* pAllocator, CreateTextureInput* pCreateInfo, void* pOutResource, void* pOutView, uint8_t flags);

} // namespace native::d3d12
