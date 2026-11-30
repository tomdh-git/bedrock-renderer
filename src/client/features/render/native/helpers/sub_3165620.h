#pragma once

namespace native::helpers {

// State layouts for sub_3165620, [0x3165620, 0x3165757), Minecraft Windows 1.26.62.01.
// Offsets and widths are proven from the instruction operands; field names are this
// lift's interpretation. Each struct is packed so offsetof() matches the observed
// offset exactly; sizeof is a lower bound (the real object may have more fields).

#pragma pack(push, 1)
// Base register rcx (the self object, saved into rsi at 0x3165626).
// +0x68: pointer to a second container whose +0x30 is passed to the second lookup
//        (R: 0x316566f).
struct sub_3165620_rcx {
    std::uint8_t pad0x00[0x68];
    void* containerAt68;   // +0x68
};
#pragma pack(pop)

// TLS slot addressed by gs:[0x58][data_128767c8].
// +0x04: signed 32-bit epoch compared against data_1294a594 (R: 0x3165646, 0x3165690).
#pragma pack(push, 1)
struct sub_3165620_rdx {
    std::uint8_t pad0x00[0x4];
    std::int32_t tlsEpoch;   // +0x04
};
#pragma pack(pop)

// Stack scratch keys passed by address to sub_9b8d610.
// +0x24: first 16-bit key (W: 0x3165655, R: 0x316565a)
// +0x26: second 16-bit key (W: 0x316569f, R: 0x31656a4)
#pragma pack(push, 1)
struct sub_3165620_rsp {
    std::uint8_t pad0x00[0x24];
    std::uint16_t keyFirst;    // +0x24
    std::uint16_t keySecond;   // +0x26
};
#pragma pack(pop)

static_assert(offsetof(sub_3165620_rcx, containerAt68) == 0x68, "sub_3165620 rcx+0x68 field");
static_assert(sizeof(sub_3165620_rcx) >= 0x70, "sub_3165620 rcx sizeof lower bound");

static_assert(offsetof(sub_3165620_rdx, tlsEpoch) == 0x04, "sub_3165620 rdx+0x04 field");
static_assert(sizeof(sub_3165620_rdx) >= 0x08, "sub_3165620 rdx sizeof lower bound");

static_assert(offsetof(sub_3165620_rsp, keyFirst) == 0x24, "sub_3165620 rsp+0x24 field");
static_assert(offsetof(sub_3165620_rsp, keySecond) == 0x26, "sub_3165620 rsp+0x26 field");
static_assert(sizeof(sub_3165620_rsp) >= 0x28, "sub_3165620 rsp sizeof lower bound");

// Exact x64 Microsoft ABI mirror: RCX = self; RAX = lookup result pointer (or 0).
// The first lookup container is self+8; the second is *(void**)(self+0x68) + 0x30.
uintptr_t sub_3165620(void* self);

} // namespace native::helpers
