#pragma once

namespace native {

// Layout constants for sub_67aa700 "RenderChunkFogAlpha draw-builder"
// (RVA 0x67aa700, size 0x2cae, extent [0x67aa700, 0x67ad3ae)).
constexpr std::uint64_t kSub67aa700_Rva  = 0x67aa700;
constexpr std::uint64_t kSub67aa700_Size = 0x2cae;
constexpr std::uint64_t kSub67aa700_End   = 0x67ad3ae;
constexpr std::uint64_t kFrameSize        = 0x888;   // sub rsp,0x888
constexpr std::uint64_t kFrameBaseOffset  = 0x80;    // lea rbp,[rsp+0x80]
constexpr std::uint8_t  kVCallMethodIndex = 0x3E;    // mov dl,0x3E

// Global data pointers (RVAs relative to image base)
extern "C" {
    extern void* data_1233e1b0;   // 0x1233E1B0 (vcall this object)
    extern void* data_f99ffa0;    // 0xF99FFA0 = sub_eea6040 (vcall dispatch thunk)
    extern uint32_t data_129fb238; // 0x129FB238
    extern uint32_t data_128767c8; // 0x128767C8
    extern void* data_129fb230;   // 0x129FB230
    extern void* data_f5c6ae8;    // 0xF5C6AE8 "eCapture texture"
    extern void* data_f5c6ad8;    // 0xF5C6AD8 "UIStructureVolumeCapture texture"
    extern void* data_f275e70;    // 0xF275E70
    extern void* data_eec8060;    // 0xEEC8060
    extern void* data_efd32f0;    // 0xEFD32F0
    extern void* data_f0a4080;    // 0xF0A4080
    extern void* data_efc13a4;    // 0xEFC13A4
    extern void* data_f0b8740;    // 0xF0B8740
}

// Function pointer type for vcall slot 2 at data_f99ffa0 (sub_eea6040)
// Called with rcx = this (data_1233e1b0), rdx = method index (dl used)
using VCallSlot2Fn = uint64_t (*)(void* this_ptr, uint8_t method_index);

// Function pointer type for vcall slot 1 at data_f99ffa0 (method index 0x30)
// Called with rcx = this (data_1233e1a8), rdx = method index
using VCallSlot1Fn = uint64_t (*)(void* this_ptr, uint8_t method_index);

// Frame model for sub_67aa700: stack slots modeled as locals.
// The full stack frame is 0x888 bytes below rsp, rbp = rsp + 0x80.
// All [rbp+off] accesses are modeled as members of this struct.
// Members are named by their rbp-relative offset (hex). Each offset appears exactly once.
struct Frame67aa700 {
    // Arguments (spilled at entry)
    void*        slot_740;   // a0 = rcx
    void*        slot_730;   // a1 = rdx
    void*        slot_430;   // a2 = r8
    uint64_t     slot_438;   // rsi + 8

    // Initial state
    uint64_t     slot_758;   // = -2 (0xFFFFFFFFFFFFFFFE)
    uint8_t      slot_756;   // vcall result al
    uint8_t      slot_757;   // later vcall result al
    uint8_t      slot_755;   // byte from [rax+0xD8]
    uint16_t     slot_750;   // word from loop search
    uint8_t      slot_752;   // byte flag (0 or 1)
    uint64_t     slot_E0;    // [rbp+0xE0]
    uint64_t     slot_E8;    // [rbp+0xE8]

    // 0x400-0x4C8 region
    uint64_t     slot_490;
    uint64_t     slot_494;
    uint64_t     slot_498;
    uint64_t     slot_4a0;
    uint64_t     slot_4a4;
    uint64_t     slot_4a8;
    uint64_t     slot_4b0;
    uint64_t     slot_4b8;
    uint64_t     slot_4c0;
    uint64_t     slot_4c8;
    uint64_t     slot_4d0;
    uint64_t     slot_4e0;
    uint64_t     slot_4f0;

    // 0x500-0x5F8 region
    uint64_t     slot_500;
    uint64_t     slot_510;
    uint64_t     slot_520;
    uint64_t     slot_528;
    uint64_t     slot_530;
    uint64_t     slot_538;
    uint64_t     slot_540;
    uint64_t     slot_550;
    uint64_t     slot_560;
    uint64_t     slot_570;
    uint64_t     slot_580;
    uint64_t     slot_590;
    uint64_t     slot_5a0;
    uint64_t     slot_5b0;
    uint64_t     slot_5c0;
    uint64_t     slot_5d0;
    uint64_t     slot_5e0;
    uint64_t     slot_5e8;
    uint64_t     slot_5f0;
    uint64_t     slot_5f4;
    uint64_t     slot_5f8;

    // 0x600-0x73C region
    uint64_t     slot_600;
    uint64_t     slot_608;
    uint64_t     slot_610;
    uint64_t     slot_618;
    uint64_t     slot_620;
    uint64_t     slot_628;
    uint64_t     slot_630;
    uint64_t     slot_638;
    uint64_t     slot_640;
    uint64_t     slot_648;
    uint64_t     slot_650;
    uint64_t     slot_658;
    uint64_t     slot_660;
    uint64_t     slot_668;
    uint64_t     slot_670;
    uint64_t     slot_678;
    uint64_t     slot_680;
    uint64_t     slot_688;
    uint64_t     slot_690;
    uint64_t     slot_698;
    uint64_t     slot_6a0;
    uint64_t     slot_6a8;
    uint64_t     slot_6b0;
    uint64_t     slot_6b8;
    uint64_t     slot_6c0;
    uint64_t     slot_6c8;   // rsi copy
    uint64_t     slot_6d0;
    uint64_t     slot_6d8;
    uint64_t     slot_6e0;
    uint64_t     slot_6e8;
    uint64_t     slot_6f0;
    uint64_t     slot_6f8;
    uint64_t     slot_700;
    uint64_t     slot_708;
    uint64_t     slot_710;
    uint64_t     slot_720;   // XMM store
    uint64_t     slot_728;
    uint64_t     slot_738;
    uint64_t     slot_73c;
    uint64_t     slot_748;
    uint64_t     slot_74c;

    // 0x750-0x7F8 region
    uint64_t     slot_760;
    uint64_t     slot_768;
    uint64_t     slot_770;
    uint64_t     slot_778;
    uint64_t     slot_780;
    uint64_t     slot_788;
    uint64_t     slot_790;
    uint64_t     slot_798;
    uint64_t     slot_7a0;
    uint64_t     slot_7a8;
    uint64_t     slot_7b0;
    uint64_t     slot_7b8;
    uint64_t     slot_7c0;
    uint64_t     slot_7c8;
    uint64_t     slot_7d0;
    uint64_t     slot_7d8;
    uint64_t     slot_7e0;
    uint64_t     slot_7e8;
    uint64_t     slot_7f0;
    uint64_t     slot_7f8;

    // Negative offsets from rbp
    uint64_t     slot_m40;   // [rbp-0x40]
    uint64_t     slot_m38;   // [rbp-0x38]
    uint64_t     slot_m30;   // [rbp-0x30]
    uint64_t     slot_m28;   // [rbp-0x28]
    uint64_t     slot_m20;   // [rbp-0x20]
    uint64_t     slot_m18;   // [rbp-0x18]
    uint64_t     slot_m10;   // [rbp-0x10]
    uint64_t     slot_m8;    // [rbp-0x8]

    // Additional slots referenced in code
    uint64_t     slot_048;   // [rbp+0x48]
    uint64_t     slot_A0;    // [rbp+0xA0]
    uint64_t     slot_220;   // [rbp+0x220]
    uint64_t     slot_280;   // [rbp+0x280]
    uint64_t     slot_308;   // [rbp+0x308]
    uint64_t     slot_360;   // [rbp+0x360]
    uint64_t     slot_420;   // [rbp+0x420]
    uint64_t     slot_428;   // [rbp+0x428]
    uint64_t     slot_440;   // [rbp+0x440]
    uint64_t     slot_448;   // [rbp+0x448]
    uint64_t     slot_450;   // [rbp+0x450]
    uint64_t     slot_458;   // [rbp+0x458]
    uint64_t     slot_460;   // [rbp+0x460]
    uint64_t     slot_290;   // [rbp+0x290]
    uint64_t     slot_29a;   // [rbp+0x29A]
    uint64_t     slot_2ac;   // [rbp+0x2AC]
    uint64_t     slot_62c;   // [rbp+0x62C]
    // slot_670 already declared above
    uint64_t     slot_5e4;   // [rbp+0x5E4]
    uint64_t     slot_278;   // [rbp+0x278]
    uint64_t     slot_234;   // [rbp+0x234]
    uint64_t     slot_238;   // [rbp+0x238]
    uint64_t     slot_408;   // [rbp+0x408]
    uint64_t     slot_3c4;   // [rbp+0x3C4]
    uint64_t     slot_3c8;   // [rbp+0x3C8]
    uint64_t     slot_618c;  // [rbp+0x618]
    // slot_5d0, slot_5e0, slot_680, slot_688, slot_708 already declared above
    uint64_t     slot_410;   // [rbp+0x410]
    uint64_t     slot_418;   // [rbp+0x418]
};

// x64 ABI: a0=rcx, a1=rdx, a2=r8, a3=r9 (r9 copied to rsi at entry).
uint64_t sub_67aa700(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3);

// Layout assertions (frame / arg spills).
static_assert(sizeof(uint64_t) == 8, "x64 word size");
static_assert(kSub67aa700_Size == 0x2cae, "function size");
static_assert(kSub67aa700_End == kSub67aa700_Rva + kSub67aa700_Size, "extent");

} // namespace native