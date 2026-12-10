#pragma once
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

struct RenderChunkFogAlphaDrawBuilderOffsets {
    static constexpr uint32_t FRAME_SIZE = 0x988;
    static constexpr uint32_t CANARY_OFF = 0x858;
    static constexpr uint32_t XMM_SAVE_OFF = 0x860;
    static constexpr uint32_t XMM_SAVE_SIZE = 0xA0;
    static constexpr uint32_t ARG1_SPILL = 0x778;
    static constexpr uint32_t ARG2_SPILL = 0x838;
    static constexpr uint32_t ARG4_SPILL = 0x108;
    static constexpr uint32_t ARG5_STACK = 0x970;
    static constexpr uint32_t ARG6_STACK = 0x978;
    static constexpr uint32_t ARG7_STACK = 0x980;
    static constexpr uint32_t ARG8_STACK = 0x988;
    static constexpr uint32_t ARG9_STACK = 0x990;
    static constexpr uint32_t ARG10_STACK = 0x998;
};

static_assert(RenderChunkFogAlphaDrawBuilderOffsets::FRAME_SIZE == 0x988, "RenderChunkFogAlpha frame size");

// Boundary wrappers (stl/crt/alloc/other-subsystem) - never call raw addresses.
namespace boundary {
    [[noreturn]] void sub_73150(void* rcx);
    [[noreturn]] void sub_78ed0(void* rcx);
    [[noreturn]] void sub_79580(void* rcx);
    [[noreturn]] void sub_1166e0(void* rcx);
    [[noreturn]] void sub_9bc830(void* rcx);
    [[noreturn]] void sub_b432e0(void* rcx);
    [[noreturn]] void sub_14db710(void* rcx);
    [[noreturn]] void sub_1770a70(void* rcx);
    [[noreturn]] void sub_1ef6f90(void* rcx);
    [[noreturn]] void sub_5aba6d0(void* rcx);
    [[noreturn]] void sub_e938cb0(void* rcx);
    [[noreturn]] void sub_e938d70(void* rcx);
}

// Forward declarations of lift-set callees (native symbols).
void sub_aa6580(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_5679db0(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_5ab9970(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_5aba5c0(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_675f3b0(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_675fb30(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6760710(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6760a80(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6760e60(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6764990(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6765870(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_67693f0(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6769ee0(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_676a670(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_678c4c0(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_678e1d0(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_678e420(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_678f640(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6791420(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6791730(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6791880(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6791f20(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6791dd0(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6792160(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6792400(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6792570(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6792810(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6792980(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_6792c20(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_67e1660(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_67e1840(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_67e2190(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_67e23f0(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_67e2540(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_67e40a0(uint64_t, uint64_t, uint64_t, uint64_t);
void sub_e86b370(uint64_t, uint64_t, uint64_t, uint64_t);

void sub_670b6e0(void* a1, void* a2, void* a3, void* a4, void* a5, uint8_t a6, uint8_t a7, uint8_t a8, void* a9, void* a10);

} // namespace native::framebuilder
