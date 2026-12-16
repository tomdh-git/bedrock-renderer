#pragma once

#include <cstdint>
#include <cstddef>
#include <emmintrin.h>

// Forward declarations for callees in the lift set
namespace native {
    void sub_5698290(void* rcx, void* rdx, void* r8);
    void sub_bc56990(void* rcx, void* rdx, void* r8, void* stack32, void* stack40, void* stack48, uint8_t stack56);
    void sub_566a450(void* rcx, void* rdx, void* r8);
    void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9, void* stack32, void* stack40, void* stack48);
    void sub_5669ae0(void* rcx);
    void sub_5667e70(void* rcx);
    void sub_56cba60(void* rcx, void* rdx, uint64_t r8);
    void sub_568ad40(void* rcx, void* rdx);
    void sub_568b0d0(void* rcx, void* rdx, uint64_t r8);
    void sub_a78940(uint64_t rcx, void* rdx, uint64_t r8, uint32_t r9);
    void sub_eec6de0(uint64_t rcx, void* rdx, uint64_t r8);
    void sub_eec6d80(uint64_t rcx, void* rdx);
    void sub_eec6ec0(uint64_t rcx, void* rdx, uint64_t r8);
    void sub_eec73f0(float xmm0);  // floorf equivalent
    void sub_e935700(void* rcx, void* rdx, uint64_t r8, uint64_t r9);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
    void sub_bc11940(void* rcx, void* rdx, void* r8, void* r9);
    void sub_655cea0(void* rcx);
    void sub_9d6d0(void* rcx, uint64_t rdx);
    void sub_76a8a0(void* rcx, void* rdx);
    void sub_9bc830(void* rcx);
    void sub_78ed0(void);
    void sub_75720(void* rcx, void* rdx, void* r8, void* r9);
    void sub_75b60(void* rcx);
    void sub_79580(void* rcx, void* rdx);
    void sub_73150(void* rcx);
}

// Data slot RVAs (accessed via native::gameData)
constexpr uintptr_t kDataF99FFA0 = 0xF99FFA0;  // sub_eea6040 (vendor thunk)
constexpr uintptr_t kDataF9A8C78 = 0xF9A8C78;  // unknown target
constexpr uintptr_t kDataF43FAA0 = 0xF43FAA0;
constexpr uintptr_t kDataF43FAD0 = 0xF43FAD0;
constexpr uintptr_t kDataF43FB00 = 0xF43FB00;
constexpr uintptr_t kData1233E1A8 = 0x1233E1A8;
constexpr uintptr_t kData12ADEC28 = 0x12ADEC28;
constexpr uintptr_t kData12ADEC30 = 0x12ADEC30;
constexpr uintptr_t kData128767C8 = 0x128767C8;
constexpr uintptr_t kDataF64FA4B = 0xF64FA4B;  // "l][DeferredWater]"
constexpr uintptr_t kDataF64FA3B = 0xF64FA3B;  // "[ClearDepthNormal][DeferredWater]"
constexpr uintptr_t kDataF16E894 = 0xF16E894;
constexpr uintptr_t kDataEEE6700 = 0xEEE6700;
constexpr uintptr_t kDataF7E41CA = 0xF7E41CA;  // "Color0"
constexpr uintptr_t kDataFB3B080 = 0xFB3B080;
constexpr uintptr_t kDataF08E738 = 0xF08E738;

// Frame layout constants (offsets from rbp)
constexpr std::ptrdiff_t kFrameSize = 0x1018;  // 0xF98 + 0x80 to cover [rsp, rsp+0xF98) where rsp = rbp - 0x80
constexpr std::ptrdiff_t kRbpOffset = 0x80;    // rbp = rsp + 0x80, so frame[0] = rsp, frame[kRbpOffset] = rbp

struct SubBb78240State {
    uint64_t rbp;
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint8_t frame[kFrameSize];
};

static_assert(sizeof(SubBb78240State) == 8*8 + kFrameSize, "SubBb78240State layout");
static_assert(offsetof(SubBb78240State, frame) == 8*8, "SubBb78240State frame offset");
static_assert(kFrameSize == 0x1018, "Frame size mismatch");

namespace native {
    void sub_bb78240_chunk1(SubBb78240State& state, uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4);
    void sub_bb78240_chunk2(SubBb78240State& state);
}
