#pragma once


namespace native::helpers {

// Layout constants for sub_bb45050 (0xbb45050, size 0x227a, 1.26.62.01).
// Frame: rbp = rsp + 0x80 after the prologue; the 0x638-byte frame covers
// [rbp-0x80 .. rbp+0x5B8), accessed in lifted code as frame[d + 0x80] == [rbp+d].
struct SubBb45050Layout {
    static constexpr std::size_t kFrameSize = 0x638;
    static constexpr std::size_t kRbpBias = 0x80;
    static constexpr std::size_t kXmm6Spill = 0x580;
    static constexpr std::size_t kXmm7Spill = 0x590;
    static constexpr std::size_t kXmm8Spill = 0x5A0;
    static constexpr std::size_t kStateFlag = 0x578;
    static constexpr std::size_t kA4Spill = 0x338;
    static constexpr std::size_t kA3Spill = 0x4F8;
    static constexpr std::uint64_t kStateFlagValue = 0xFFFFFFFFFFFFFFFEULL;
    static_assert(kFrameSize == 0x638, "sub_bb45050: frame size 0x638");
    static_assert(kRbpBias == 0x80, "sub_bb45050: rbp bias 0x80");
    static_assert(kXmm8Spill == 0x5A0, "sub_bb45050: xmm8 spill at +0x5A0");
};
static_assert(sizeof(SubBb45050Layout) > 0, "sub_bb45050: layout constant block");

// Forward declarations of lift-set callees referenced by this function.
// (signatures match the lifted headers; only pointers are passed here.)
struct sub_5667860_state;
struct sub_566a450_rcx;
struct sub_566a450_r8;
struct sub_566a450_r9;
struct sub_56b68c0_rcx;
struct sub_56b68c0_rdx;
struct sub_119b5f0_rcx;
struct sub_119b5f0_rdx;

extern "C" std::uint64_t sub_119b5f0(void* dst, void* src);          // 0x119B5F0
extern "C" void* sub_5667860(void* dst, const void* src); // 0x5667860
extern "C" void* sub_5667c80(void* dest, void* src);                                         // 0x5667C80
extern "C" void sub_5667e70(void* a0);                                                       // 0x5667E70
extern "C" std::uintptr_t sub_566a450(void* a0, const void* a1,
                                       void* a2, void* a3);             // 0x566A450
extern "C" void* sub_56b68c0(void* self, void* alloc_param,
                              void* element_src);                                            // 0x56B68C0
extern "C" std::uintptr_t sub_bc56990(void* self, void* a1, void* a2, void* a3, void* a4,
                                      void* a5, void* a6, void* a7, std::uint8_t a8);       // 0xBC56990
extern "C" void sub_e935700(void* ptr, std::uint64_t size);                                   // 0xE935700
extern "C" void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);                // 0xEEC6DE0 (memmove)
extern "C" void sub_bb47bf0(void* a1, void* a2, float a3);                                   // 0xBB47BF0

// Signature (x64 Microsoft ABI): a1=rcx, a2=rdx, a3=r8, a4=r9; returns a1 in rax.
void* sub_bb45050(void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers