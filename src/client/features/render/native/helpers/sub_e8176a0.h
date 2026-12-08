#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct RendererContextD3D12_e8176a0 {
    std::uint8_t pad0x00[0x30];
    void* pDeviceOrResourceManager;
    std::uint8_t pad0x38[0x14420];
    std::uint8_t framebufferAttachmentBase;
    std::uint8_t pad0x14459[0x5aff];
    void* pFramebufferManager;
    std::uint8_t pad0x19f60[0x12748];
    void* pAttachmentArray;
    std::uint8_t pad0x2c6b0[0x3c28348];
    void* framebufferBase;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct FramebufferSlot_e8176a0 {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    std::uint16_t attachmentIndex;   // +0x30: std::uint16_t W  (R/W cited: 0xe8176c0:W)
    std::uint8_t pad0x32;            // +0x32 padding (no observed access)
    std::uint8_t numAttachments;   // +0x33: std::uint8_t W  (R/W cited: 0xe8176cb:W)
    // +0x34: attachment data copied by sub_ebce390 (memcpy), numAttachments*3 bytes
};
#pragma pack(pop)

#pragma pack(push, 1)
struct FramebufferAttachmentEntry_e8176a0 {
    std::uint8_t pad0x00[0x33];
    std::uint8_t attachmentCount;
    std::uint16_t firstAttachmentIndex;
};
#pragma pack(pop)

static_assert(offsetof(RendererContextD3D12_e8176a0, pDeviceOrResourceManager) == 0x30, "sub_0xe8176a0 rcx+0x30 field");
static_assert(offsetof(RendererContextD3D12_e8176a0, framebufferAttachmentBase) == 0x14458, "sub_0xe8176a0 rcx+0x14458 field");
static_assert(offsetof(RendererContextD3D12_e8176a0, pFramebufferManager) == 0x19f58, "sub_0xe8176a0 rcx+0x19f58 field");
static_assert(offsetof(RendererContextD3D12_e8176a0, pAttachmentArray) == 0x2c6a8, "sub_0xe8176a0 rcx+0x2c6a8 field");
static_assert(offsetof(RendererContextD3D12_e8176a0, framebufferBase) == 0x3c549f8, "sub_0xe8176a0 rcx+0x3c549f8 field");
static_assert(sizeof(RendererContextD3D12_e8176a0) >= 0x3c54a00, "sub_0xe8176a0 rcx sizeof lower bound");

static_assert(offsetof(FramebufferSlot_e8176a0, attachmentIndex) == 0x30, "sub_0xe8176a0 slot+0x30 field");
static_assert(offsetof(FramebufferSlot_e8176a0, numAttachments) == 0x33, "sub_0xe8176a0 slot+0x33 field");
static_assert(sizeof(FramebufferSlot_e8176a0) >= 0x34, "sub_0xe8176a0 slot sizeof lower bound");

static_assert(offsetof(FramebufferAttachmentEntry_e8176a0, attachmentCount) == 0x33, "sub_0xe8176a0 rbx+0x33 field");
static_assert(offsetof(FramebufferAttachmentEntry_e8176a0, firstAttachmentIndex) == 0x34, "sub_0xe8176a0 rbx+0x34 field");
static_assert(sizeof(FramebufferAttachmentEntry_e8176a0) >= 0x36, "sub_0xe8176a0 rbx sizeof lower bound");

namespace d3d12 {
    void sub_e817790(void* ctx, uint32_t handle, uint32_t flags, void* arg3);
    void sub_e819b50(void* framebufferSlot);
    void sub_e834040(void* ctx, void* device, uint32_t handle, uint32_t flags);
    void sub_e82d960(void* ctx, void* device, uint16_t handle, uint32_t newState);
}
namespace helpers {
    void sub_ebce390(void* dest, const void* src, size_t size);
}

void sub_e8176a0(void* self, uint16_t handle, uint8_t numAttachments, const void* attachments);

} // namespace native::helpers