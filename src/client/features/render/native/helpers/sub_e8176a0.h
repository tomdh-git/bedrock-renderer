#pragma once

namespace native::helpers {

// Typed state layout(s) for createFrameBuffer(handle, num, attachments) slot 40, fully reversed, reverse-engineered from the disassembly
// of [0xe8176a0, 0xe81778b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (RendererContextD3D12) [proven base]
#pragma pack(push, 1)
struct RendererContextD3D12_e8176a0 {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    void* pDeviceOrResourceManager;   // +0x30: void* R  (R/W cited: 0xe81771b:R, 0xe81776a:R)
    std::uint8_t pad0x38[0x14420];   // +0x38..+0x14457 padding (no observed access)
    std::uint8_t framebufferAttachmentBase;   // +0x14458: std::uint8_t R  (R/W cited: 0xe817742:R)
    std::uint8_t pad0x14459[0x5aff];   // +0x14459..+0x19f57 padding (no observed access)
    void* pFramebufferManager;   // +0x19f58: void* R  (R/W cited: 0xe81770d:R)
    std::uint8_t pad0x19f60[0x12748];   // +0x19f60..+0x2c6a7 padding (no observed access)
    void* pAttachmentArray;   // +0x2c6a8: void* R  (R/W cited: 0xe817714:R, 0xe81772a:R)
    std::uint8_t pad0x2c6b0[0x3c28348];   // +0x2c6b0..+0x3c549f7 padding (no observed access)
    std::uint8_t framebufferCounter;   // +0x3c549f8: std::uint8_t R  (R/W cited: 0xe8176fc:R)
};
#pragma pack(pop)

// Struct for base register r14 (FramebufferSlot, stride 0x68) [proven base]
#pragma pack(push, 1)
struct FramebufferSlot_e8176a0 {
    std::uint16_t attachmentIndex;   // +0x00: std::uint16_t R  (R/W cited: 0xe81775f:R)
};
#pragma pack(pop)

// Struct for base register rbx (FramebufferAttachmentEntry) [proven base]
#pragma pack(push, 1)
struct FramebufferAttachmentEntry_e8176a0 {
    std::uint8_t pad0x00[0x33];   // +0x00..+0x32 padding (no observed access)
    std::uint8_t attachmentCount;   // +0x33: std::uint8_t R  (R/W cited: 0xe817731:R, 0xe817779:R)
    std::uint16_t firstAttachmentIndex;   // +0x34: std::uint16_t R  (R/W cited: 0xe81775f:R, first of array)
    // +0x36: remaining attachment index array (each entry 6 bytes: uint16_t index + 4 bytes padding/data)
    // accessed via r14 = rbx + 0x34, then word ptr [r14] per iteration, r14 += 6
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(RendererContextD3D12_e8176a0, pDeviceOrResourceManager) == 0x30, "sub_0xe8176a0 rcx+0x30 field");
static_assert(offsetof(RendererContextD3D12_e8176a0, framebufferAttachmentBase) == 0x14458, "sub_0xe8176a0 rcx+0x14458 field");
static_assert(offsetof(RendererContextD3D12_e8176a0, pFramebufferManager) == 0x19f58, "sub_0xe8176a0 rcx+0x19f58 field");
static_assert(offsetof(RendererContextD3D12_e8176a0, pAttachmentArray) == 0x2c6a8, "sub_0xe8176a0 rcx+0x2c6a8 field");
static_assert(offsetof(RendererContextD3D12_e8176a0, framebufferCounter) == 0x3c549f8, "sub_0xe8176a0 rcx+0x3c549f8 field");
static_assert(sizeof(RendererContextD3D12_e8176a0) >= 0x3c549f9, "sub_0xe8176a0 rcx sizeof lower bound");

static_assert(offsetof(FramebufferSlot_e8176a0, attachmentIndex) == 0x0, "sub_0xe8176a0 r14+0x0 field");
static_assert(sizeof(FramebufferSlot_e8176a0) >= 0x2, "sub_0xe8176a0 r14 sizeof lower bound");

static_assert(offsetof(FramebufferAttachmentEntry_e8176a0, attachmentCount) == 0x33, "sub_0xe8176a0 rbx+0x33 field");
static_assert(offsetof(FramebufferAttachmentEntry_e8176a0, firstAttachmentIndex) == 0x34, "sub_0xe8176a0 rbx+0x34 field");
static_assert(sizeof(FramebufferAttachmentEntry_e8176a0) >= 0x36, "sub_0xe8176a0 rbx sizeof lower bound");

// Forward declarations for callees in the lift set
namespace d3d12 {
    void sub_e817790(void* ctx, uint32_t handle, uint32_t flags, void* arg3);
    void sub_e819b50(void* framebufferSlot);
    void sub_e834040(void* ctx, void* device, uint32_t handle, uint32_t flags);
    void sub_e82d960(void* ctx, void* device, uint32_t flags);
}
namespace helpers {
    void sub_ebce390(void* dest, const void* src, size_t size);
}

// Signature (x64 Microsoft ABI): member function of RendererContextD3D12
// rcx = this, rdx = handle (uint16_t), r8 = numAttachments (uint8_t), r9 = attachments pointer
void sub_e8176a0(void* self, uint16_t handle, uint8_t numAttachments, const void* attachments);

} // namespace native::helpers