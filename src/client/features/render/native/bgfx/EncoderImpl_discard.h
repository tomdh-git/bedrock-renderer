#pragma once


namespace native {

// Forward declarations for the lifted function signature.
// Full definitions with exact game layout are in EncoderImpl_discard.cpp.
struct EncoderImpl;
struct SideTable;
struct Binding;

// Layout constants used by 0xbc60d10 [V].
static constexpr std::size_t kBindingBase = 0x140;          // m_bind array
static constexpr std::size_t kBindingStride = 0x28;         // bytes per binding
static constexpr std::uint32_t kBindingCount = 33;          // rax runs 0x167..0x667 step 0x28
static constexpr std::size_t kSideTableEntryCount = 65;     // 0x410 / 0x10 entries
static constexpr std::size_t kSideTableBytes = 0x410;       // bytes zeroed in the side table
static constexpr std::size_t kSideTableCountOffset = 0x410; // u32 count after the entries

// 0xbc60d10, size 0x1fc: void bgfx::EncoderImpl::discard(EncoderImpl* this);
// x64 Microsoft ABI: rcx = this, returns void.
extern "C" void EncoderImpl_discard(EncoderImpl* encoder);

} // namespace native