#pragma once

// Layout and entry declaration for the assembled 0x66d9af0 batch-actor
// extractor (1.26.62.01, size 0x8bb7).
//
// Frame image: [rbp+off] == frame[off], rbp = rsp + 0x80 after the prologue
// (`sub rsp,0x908` / `lea rbp,[rsp+0x80]`), so every local named below is a
// byte offset inside one 0x908-byte block. The probe type pins those offsets
// and the total frame size at compile time.


namespace native::framebuilder {

constexpr std::uint32_t kFrame66d9af0Size = 0x908;
constexpr std::uint32_t kFrame66d9af0Rbp = 0x80;

struct FrameProbe66d9af0 {
    std::uint8_t  pad_000[0x480];
    std::uint8_t  keys_vector[0x18];         // +0x480 keys vector begin/end/cap
    std::uint8_t  pad_498[0x8];
    std::uint64_t  current_key;              // +0x4A0
    std::uint16_t  slot_index;               // +0x4A8
    std::uint8_t  pad_4AA[0x7A0 - 0x4AA];
    std::uint64_t  builder;                  // +0x7A0 argument 1 (rcx)
    std::uint64_t  desc;                     // +0x7A8 argument 3 (r8)
    std::uint64_t  variant;                  // +0x7B0 argument 2 (rdx)
    std::uint8_t  pad_7B8[0x8];
    std::uint64_t  instance_count;           // +0x7C0
    std::uint64_t  flag_byte;                // +0x7C8
    std::uint64_t  group_record;             // +0x7D0
    std::uint64_t  cookie;                   // +0x7D8
    std::uint8_t  xmm6_slot[16];             // +0x7E0
    std::uint8_t  xmm7_slot[16];             // +0x7F0
    std::uint8_t  xmm8_slot[16];             // +0x800
    std::uint8_t  xmm9_slot[16];             // +0x810
    std::uint8_t  xmm10_slot[16];            // +0x820
    std::uint8_t  xmm11_slot[16];            // +0x830
    std::uint8_t  xmm12_slot[16];            // +0x840
    std::uint8_t  xmm13_slot[16];            // +0x850
    std::uint8_t  xmm14_slot[16];            // +0x860
    std::uint8_t  xmm15_slot[16];            // +0x870
    std::uint8_t  tail[0x908 - 0x880];
};

static_assert(offsetof(FrameProbe66d9af0, keys_vector) == 0x480,
              "keys vector at rbp+0x480");
static_assert(offsetof(FrameProbe66d9af0, current_key) == 0x4A0,
              "current key at rbp+0x4A0");
static_assert(offsetof(FrameProbe66d9af0, slot_index) == 0x4A8,
              "slot index at rbp+0x4A8");
static_assert(offsetof(FrameProbe66d9af0, builder) == 0x7A0,
              "argument 1 home slot at rbp+0x7A0");
static_assert(offsetof(FrameProbe66d9af0, desc) == 0x7A8,
              "argument 3 home slot at rbp+0x7A8");
static_assert(offsetof(FrameProbe66d9af0, variant) == 0x7B0,
              "argument 2 home slot at rbp+0x7B0");
static_assert(offsetof(FrameProbe66d9af0, cookie) == 0x7D8,
              "frame cookie at rbp+0x7D8");
static_assert(offsetof(FrameProbe66d9af0, xmm15_slot) == 0x870,
              "saved xmm15 at rbp+0x870");
static_assert(sizeof(FrameProbe66d9af0) == kFrame66d9af0Size,
              "one 0x908-byte frame");

// The joined entry: (BuilderState*, Variant*, RenderBatchActorDescription*, 4th).
// The fourth argument is never dereferenced by the function; it is kept so the
// declared signature matches the original register contract.
void sub_66d9af0(void* builder, void* variant, void* desc, void* unused_arg4);

} // namespace native::framebuilder
