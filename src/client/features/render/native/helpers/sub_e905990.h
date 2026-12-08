#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e905990, reverse-engineered from the disassembly
// of [0xe905990, 0xe905cda), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Input entry array element (base r8) - array of {uint32_t value; uint16_t type;} terminated by type==0xFFFF
#pragma pack(push, 1)
struct TextureRegionEntry {
    std::uint32_t value;   // +0x00: R (0xe905a05, 0xe905a1a, 0xe905c70)
    std::uint16_t type;    // +0x04: R (0xe905a10, 0xe905c66)
};
#pragma pack(pop)

// Stack frame layout (base rsp)
#pragma pack(push, 1)
struct sub_e905990_frame {
    std::uint8_t pad0x00[0x20];                    // +0x00..0x1F
    std::uint8_t callParam_flag;                   // +0x20: W (0xe905c7e) - passed as byte param to sub_bc74a80
    std::uint8_t pad0x21[0xF];                     // +0x21..0x2F
    TextureRegionEntry entries[17];                // +0x30..0x95: 17 entries of {value, type} (0xe9059f3, 0xe905a1d, 0xe905c83)
    std::uint8_t pad0x96[0x2];                     // +0x96..0x97
    std::uint64_t stackCookie;                     // +0x98: R/W (0xe9059a5, 0xe905c93, 0xe905cc9)
};
#pragma pack(pop)

// Global data pointers (RIP-relative addresses resolved at runtime)
static constexpr std::uintptr_t kSecurityCookiePtr = 0x1230A0C0;   // [data_1230a0c0]
static constexpr std::uintptr_t kBgfxContextPtr    = 0x12AE1748;   // [data_12ae1748]
static constexpr std::uintptr_t kXmmSaveData[6] = {
    0xF4F2140,  // xmm0 save 0 -> rsp+0x30
    0xF4F2150,  // xmm0 save 1 -> rsp+0x40
    0xF4F2160,  // xmm0 save 2 -> rsp+0x50
    0xF4F2170,  // xmm0 save 3 -> rsp+0x60
    0xF4F2180,  // xmm0 save 4 -> rsp+0x70
    0xF4F2190,  // xmm0 save 5 -> rsp+0x80
};

static_assert(offsetof(sub_e905990_frame, callParam_flag) == 0x20, "frame+0x20");
static_assert(offsetof(sub_e905990_frame, entries) == 0x30, "frame+0x30");
static_assert(offsetof(sub_e905990_frame, stackCookie) == 0x98, "frame+0x98");
static_assert(sizeof(sub_e905990_frame) >= 0xA0, "frame size");

// Forward declarations for callees
extern "C" void sub_bc74a80(void* bgfxContext, void* rsi, std::uint32_t count, TextureRegionEntry* entries, std::uint8_t flag);
extern "C" void sub_e951550(std::uintptr_t cookie);  // __security_check_cookie

// Signature: rcx = this (unused), rdx = rsi (passed through), r8 = input entry array
uintptr_t sub_e905990(void* self, void* rsi, const TextureRegionEntry* inputEntries);

} // namespace native::helpers