// LIFT 0x55f1450 chunk c05 header - frame-graph builder part 6/54
// Range: 0x55f8a16..0x55fa20c
#pragma once


namespace native::passes {

// Chunk state for 0x55f1450 chunk c05 (0x55f8a16..0x55fa20c)
// Live GPR state at chunk entry passed by reference, one uintptr_t field per live register.
// All memory addressed through rbp frame base (rbp = rsp + 0x80, dynamic frame 0x3398 bytes).
struct ChunkState_55f1450_c05 {
    uintptr_t rbx;   // +0x00 live callee-saved register
    uintptr_t rbp;   // +0x08 frame base
    uintptr_t rdi;   // +0x10 live register
    uintptr_t rsi;   // +0x18 live register
    uintptr_t r12;   // +0x20 live callee-saved register
    uintptr_t r13;   // +0x28 live callee-saved register
    uintptr_t r14;   // +0x30 live callee-saved register
    uintptr_t r15;   // +0x38 live callee-saved register
    uintptr_t rax;   // +0x40 scratch / return value
    uintptr_t rcx;   // +0x48 scratch / first argument
    uintptr_t rdx;   // +0x50 scratch / second argument
    uintptr_t r8;    // +0x58 scratch / third argument
    uintptr_t r9;    // +0x60 scratch / fourth argument
    uintptr_t r10;   // +0x68 scratch register
    uintptr_t r11;   // +0x70 scratch register
};

static_assert(sizeof(ChunkState_55f1450_c05) == 0x78);
static_assert(offsetof(ChunkState_55f1450_c05, rbx) == 0x00);
static_assert(offsetof(ChunkState_55f1450_c05, rbp) == 0x08);
static_assert(offsetof(ChunkState_55f1450_c05, rdi) == 0x10);
static_assert(offsetof(ChunkState_55f1450_c05, rsi) == 0x18);
static_assert(offsetof(ChunkState_55f1450_c05, r12) == 0x20);
static_assert(offsetof(ChunkState_55f1450_c05, r13) == 0x28);
static_assert(offsetof(ChunkState_55f1450_c05, r14) == 0x30);
static_assert(offsetof(ChunkState_55f1450_c05, r15) == 0x38);
static_assert(offsetof(ChunkState_55f1450_c05, rax) == 0x40);
static_assert(offsetof(ChunkState_55f1450_c05, rcx) == 0x48);
static_assert(offsetof(ChunkState_55f1450_c05, rdx) == 0x50);
static_assert(offsetof(ChunkState_55f1450_c05, r8) == 0x58);
static_assert(offsetof(ChunkState_55f1450_c05, r9) == 0x60);
static_assert(offsetof(ChunkState_55f1450_c05, r10) == 0x68);
static_assert(offsetof(ChunkState_55f1450_c05, r11) == 0x70);

// Forward declarations for callees in the lift set
extern "C" void sub_567b570(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
extern "C" void sub_aa6580(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
extern "C" void sub_ab49c0(uintptr_t rcx, uintptr_t rdx);
extern "C" void sub_eec6ed0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
extern "C" void sub_6752c10(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
extern "C" void sub_567c3f0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);

// Boundary callees (resolved via Sigs.json at runtime)
namespace boundary {
    extern "C" void sub_e9e7970(uintptr_t, uintptr_t); // stack allocator
    extern "C" void sub_56362ed(); // security cookie failure
    extern "C" void sub_5636364();
    extern "C" void sub_56363db();
    extern "C" void sub_5636452();
    extern "C" void sub_56364c9();
    extern "C" void sub_5636540();
    extern "C" void sub_56365b7();
    extern "C" void sub_563662e();
    extern "C" void sub_56366a5();
    extern "C" void sub_563671c();
    extern "C" void sub_5636793();
    extern "C" void sub_563680a();
    extern "C" void sub_5636881();
    extern "C" void sub_56368f8();
    extern "C" void sub_563696f();
    extern "C" void sub_56369e6();
    extern "C" void sub_5636a5d();
    extern "C" void sub_5636ad4();
    extern "C" void sub_5637894();
    extern "C" void sub_563790b();
    extern "C" void sub_5637982();
    extern "C" void sub_56379f9();
    extern "C" void sub_56380ed();
} // namespace boundary

// Global data addresses (RVAs relative to image base)
inline constexpr uintptr_t data_129c98b8 = 0x129C98B8;
inline constexpr uintptr_t data_129c98c8 = 0x129C98C8;
inline constexpr uintptr_t data_129c98d0 = 0x129C98D0;
inline constexpr uintptr_t data_129c98d8 = 0x129C98D8;
inline constexpr uintptr_t data_129c98e0 = 0x129C98E0;
inline constexpr uintptr_t data_129c98e8 = 0x129C98E8;
inline constexpr uintptr_t data_129c98f0 = 0x129C98F0;
inline constexpr uintptr_t data_129c98f8 = 0x129C98F8;
inline constexpr uintptr_t data_129c9900 = 0x129C9900;
inline constexpr uintptr_t data_129c9908 = 0x129C9908;
inline constexpr uintptr_t data_129c9910 = 0x129C9910;
inline constexpr uintptr_t data_129c9918 = 0x129C9918;
inline constexpr uintptr_t data_129c9920 = 0x129C9920;
inline constexpr uintptr_t data_129c9928 = 0x129C9928;
inline constexpr uintptr_t data_129c9930 = 0x129C9930;
inline constexpr uintptr_t data_129c9938 = 0x129C9938;
inline constexpr uintptr_t data_129c9940 = 0x129C9940;
inline constexpr uintptr_t data_129c9948 = 0x129C9948;
inline constexpr uintptr_t data_129c9950 = 0x129C9950;
inline constexpr uintptr_t data_129c9958 = 0x129C9958;
inline constexpr uintptr_t data_129c9960 = 0x129C9960;
inline constexpr uintptr_t data_129c9968 = 0x129C9968;
inline constexpr uintptr_t data_129c9970 = 0x129C9970;
inline constexpr uintptr_t data_129c9978 = 0x129C9978;
inline constexpr uintptr_t data_129c9980 = 0x129C9980;
inline constexpr uintptr_t data_129c9988 = 0x129C9988;
inline constexpr uintptr_t data_129c9990 = 0x129C9990;
inline constexpr uintptr_t data_129c9998 = 0x129C9998;
inline constexpr uintptr_t data_129c99a0 = 0x129C99A0;
inline constexpr uintptr_t data_129c99a8 = 0x129C99A8;
inline constexpr uintptr_t data_129c99b0 = 0x129C99B0;
inline constexpr uintptr_t data_129c99b8 = 0x129C99B8;
inline constexpr uintptr_t data_129c99c0 = 0x129C99C0;
inline constexpr uintptr_t data_129c99c8 = 0x129C99C8;
inline constexpr uintptr_t data_129c99d0 = 0x129C99D0;
inline constexpr uintptr_t data_129c99d8 = 0x129C99D8;
inline constexpr uintptr_t data_129c99e0 = 0x129C99E0;
inline constexpr uintptr_t data_129c99e8 = 0x129C99E8;
inline constexpr uintptr_t data_129c99f0 = 0x129C99F0;
inline constexpr uintptr_t data_129c99f8 = 0x129C99F8;
inline constexpr uintptr_t data_129c9a00 = 0x129C9A00;
inline constexpr uintptr_t data_129c9a08 = 0x129C9A08;
inline constexpr uintptr_t data_129c9a10 = 0x129C9A10;
inline constexpr uintptr_t data_129c9a20 = 0x129C9A20;
inline constexpr uintptr_t data_129c9878 = 0x129C9878;
inline constexpr uintptr_t data_129c13c0 = 0x129C13C0;
inline constexpr uintptr_t data_129c95d8 = 0x129C95D8;
inline constexpr uintptr_t data_128767c8 = 0x128767C8; // TLS index
inline constexpr uintptr_t data_eec8060 = 0xEEC8060;
inline constexpr uintptr_t data_efd32f0 = 0xEFD32F0;
inline constexpr uintptr_t data_f092af0 = 0xF092AF0;
inline constexpr uintptr_t data_f0922e0 = 0xF0922E0;
inline constexpr uintptr_t data_efd3334 = 0xEFD3334;
inline constexpr uintptr_t data_f9a8e18 = 0xF9A8E18; // indirect call target
inline constexpr uintptr_t data_f0f60e0 = 0xF0F60E0;
inline constexpr uintptr_t data_ef40e10 = 0xEF40E10;
inline constexpr uintptr_t data_ef40de0 = 0xEF40DE0;
inline constexpr uintptr_t data_efd3400 = 0xEFD3400;
inline constexpr uintptr_t data_f25b270 = 0xF25B270;

// Step function for chunk c05
static inline void sub_55f1450_chunk_c05(ChunkState_55f1450_c05& s);

} // namespace native::passes