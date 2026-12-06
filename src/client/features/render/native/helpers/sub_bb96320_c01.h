// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbb97a70..0xbb99201

#pragma once

#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

// Forward declarations for lift-set callees (native symbols, called directly)
// These are in the global native namespace where the lifted functions are defined
namespace native {
void sub_e935700(void* ptr, std::uint64_t size);                         // 0xe935700
void sub_eec6de0(void* dst, const void* src, std::uint64_t size);        // 0xeec6de0
void sub_eec6ec0(void* dst, const void* src, std::uint64_t size);        // 0xeec6ec0
void sub_568b0d0(void* a0, void* a1, std::uint64_t a2);                  // 0x568b0d0
void sub_5682e20(void* a0, void* a1, void* a2, void* a3, void* s20);     // 0x5682e20
void sub_567e510(void* a0, void* a1, void* a2, void* a3, void* s20);     // 0x567e510
void sub_130ee0(void* a0, void* a1, void* a2, void* a3);                 // 0x130ee0
void sub_5693a80(void* self, const void* arg);                           // 0x5693a80
void sub_5695f00(void* a0, void* a1, void* a2);                          // 0x5695f00 (may be called)
void sub_56c5950(void* a0, void* a1, void* a2, void* a3, void* a4);      // 0x56c5950
void sub_a78940(void* a0, void* a1, std::uint64_t a2, std::uint64_t a3); // 0xa78940
} // namespace native

namespace native::helpers {

// Frame window for sub_bb96320 (rbp-relative, 0xC78 bytes total)
#pragma pack(push, 1)
struct Sub_bb96320_c01_FrameWindow {
    std::uint8_t bytes[0xC78];
};
#pragma pack(pop)

// Chunk 2/19 live state passed to the step function
// Live registers at 0xbb97a70 entry: rbp frame, rbx, rsi, rdi, r12, r13, r14, r15,
// [rsp+0x20..0x38] scratch slots, xmm6 (zero vector from prologue xorps at 0xbb964f1).
#pragma pack(push, 1)
struct Sub_bb96320_c01_State {
    std::uint8_t* frame;       // +0x00: rbp frame base
    std::uint64_t rbx;         // +0x08: live RBX (arg2)
    std::uint64_t rsi;         // +0x10: live RSI (arg4)
    std::uint64_t rdi;         // +0x18: live RDI (arg3)
    std::uint64_t r12;         // +0x20: live R12
    std::uint64_t r13;         // +0x28: live R13 (scratch cursor [rbp+0x500])
    std::uint64_t r14;         // +0x30: live R14 (allocated string/object handle)
    std::uint64_t r15;         // +0x38: live R15 (loop cursor, stride 0x170)
    std::uint64_t stack_20;    // +0x40: [rsp+0x20] scratch
    std::uint64_t stack_28;    // +0x48: [rsp+0x28] scratch
    std::uint64_t stack_30;    // +0x50: [rsp+0x30] scratch
    std::uint64_t stack_38;    // +0x58: [rsp+0x38] scratch
    std::uint8_t  xmm6[16];    // +0x60: zero vector (prologue xorps xmm6,xmm6 at 0xbb964f1)
};
#pragma pack(pop)

// Frame offset constants (rbp-relative)
static constexpr std::ptrdiff_t kFrame_200  = 0x200;
static constexpr std::ptrdiff_t kFrame_208  = 0x208;
static constexpr std::ptrdiff_t kFrame_210  = 0x210;
static constexpr std::ptrdiff_t kFrame_218  = 0x218;
static constexpr std::ptrdiff_t kFrame_220  = 0x220;
static constexpr std::ptrdiff_t kFrame_230  = 0x230;
static constexpr std::ptrdiff_t kFrame_250  = 0x250;
static constexpr std::ptrdiff_t kFrame_258  = 0x258;
static constexpr std::ptrdiff_t kFrame_268  = 0x268;
static constexpr std::ptrdiff_t kFrame_278  = 0x278;
static constexpr std::ptrdiff_t kFrame_280  = 0x280;
static constexpr std::ptrdiff_t kFrame_298  = 0x298;
static constexpr std::ptrdiff_t kFrame_3DC  = 0x3DC;
static constexpr std::ptrdiff_t kFrame_3E0  = 0x3E0;
static constexpr std::ptrdiff_t kFrame_3F0  = 0x3F0;
static constexpr std::ptrdiff_t kFrame_434  = 0x434;
static constexpr std::ptrdiff_t kFrame_438  = 0x438;
static constexpr std::ptrdiff_t kFrame_440  = 0x440;
static constexpr std::ptrdiff_t kFrame_450  = 0x450;
static constexpr std::ptrdiff_t kFrame_458  = 0x458;
static constexpr std::ptrdiff_t kFrame_460  = 0x460;
static constexpr std::ptrdiff_t kFrame_468  = 0x468;
static constexpr std::ptrdiff_t kFrame_4A0  = 0x4A0;
static constexpr std::ptrdiff_t kFrame_4A8  = 0x4A8;
static constexpr std::ptrdiff_t kFrame_4B0  = 0x4B0;
static constexpr std::ptrdiff_t kFrame_4C0  = 0x4C0;
static constexpr std::ptrdiff_t kFrame_4C8  = 0x4C8;
static constexpr std::ptrdiff_t kFrame_4D0  = 0x4D0;
static constexpr std::ptrdiff_t kFrame_500  = 0x500;
static constexpr std::ptrdiff_t kFrame_510  = 0x510;
static constexpr std::ptrdiff_t kFrame_518  = 0x518;
static constexpr std::ptrdiff_t kFrame_520  = 0x520;
static constexpr std::ptrdiff_t kFrame_528  = 0x528;
static constexpr std::ptrdiff_t kFrame_530  = 0x530;
static constexpr std::ptrdiff_t kFrame_550  = 0x550;
static constexpr std::ptrdiff_t kFrame_558  = 0x558;
static constexpr std::ptrdiff_t kFrame_568  = 0x568;
static constexpr std::ptrdiff_t kFrame_578  = 0x578;
static constexpr std::ptrdiff_t kFrame_580  = 0x580;
static constexpr std::ptrdiff_t kFrame_598  = 0x598;
static constexpr std::ptrdiff_t kFrame_5A8  = 0x5A8;
static constexpr std::ptrdiff_t kFrame_5B8  = 0x5B8;
static constexpr std::ptrdiff_t kFrame_5C8  = 0x5C8;
static constexpr std::ptrdiff_t kFrame_5D8  = 0x5D8;
static constexpr std::ptrdiff_t kFrame_5E8  = 0x5E8;
static constexpr std::ptrdiff_t kFrame_5F8  = 0x5F8;
static constexpr std::ptrdiff_t kFrame_608  = 0x608;
static constexpr std::ptrdiff_t kFrame_62C  = 0x62C;
static constexpr std::ptrdiff_t kFrame_63C  = 0x63C;
static constexpr std::ptrdiff_t kFrame_64C  = 0x64C;
static constexpr std::ptrdiff_t kFrame_65C  = 0x65C;
static constexpr std::ptrdiff_t kFrame_66C  = 0x66C;
static constexpr std::ptrdiff_t kFrame_67C  = 0x67C;
static constexpr std::ptrdiff_t kFrame_68C  = 0x68C;
static constexpr std::ptrdiff_t kFrame_69C  = 0x69C;
static constexpr std::ptrdiff_t kFrame_6DC  = 0x6DC;
static constexpr std::ptrdiff_t kFrame_6E0  = 0x6E0;
static constexpr std::ptrdiff_t kFrame_6F0  = 0x6F0;
static constexpr std::ptrdiff_t kFrame_734  = 0x734;
static constexpr std::ptrdiff_t kFrame_738  = 0x738;
static constexpr std::ptrdiff_t kFrame_740  = 0x740;
static constexpr std::ptrdiff_t kFrame_750  = 0x750;
static constexpr std::ptrdiff_t kFrame_758  = 0x758;
static constexpr std::ptrdiff_t kFrame_760  = 0x760;
static constexpr std::ptrdiff_t kFrame_768  = 0x768;
static constexpr std::ptrdiff_t kFrame_7A0  = 0x7A0;
static constexpr std::ptrdiff_t kFrame_7B0  = 0x7B0;
static constexpr std::ptrdiff_t kFrame_7C0  = 0x7C0;
static constexpr std::ptrdiff_t kFrame_7C8  = 0x7C8;
static constexpr std::ptrdiff_t kFrame_7D0  = 0x7D0;
static constexpr std::ptrdiff_t kFrame_7E0  = 0x7E0;
static constexpr std::ptrdiff_t kFrame_7E8  = 0x7E8;
static constexpr std::ptrdiff_t kFrame_7F8  = 0x7F8;
static constexpr std::ptrdiff_t kFrame_800  = 0x800;
static constexpr std::ptrdiff_t kFrame_828  = 0x828;
static constexpr std::ptrdiff_t kFrame_840  = 0x840;
static constexpr std::ptrdiff_t kFrame_9F8  = 0x9F8;
static constexpr std::ptrdiff_t kFrame_A00  = 0xA00;
static constexpr std::ptrdiff_t kFrame_A10  = 0xA10;
static constexpr std::ptrdiff_t kFrame_A18  = 0xA18;
static constexpr std::ptrdiff_t kFrame_A28  = 0xA28;
static constexpr std::ptrdiff_t kFrame_A60  = 0xA60;
static constexpr std::ptrdiff_t kFrame_A78  = 0xA78;
static constexpr std::ptrdiff_t kFrame_A90  = 0xA90;
static constexpr std::ptrdiff_t kFrame_AA0  = 0xAA0;
static constexpr std::ptrdiff_t kFrame_AA8  = 0xAA8;
static constexpr std::ptrdiff_t kFrame_AB0  = 0xAB0;
static constexpr std::ptrdiff_t kFrame_AB8  = 0xAB8;
static constexpr std::ptrdiff_t kFrame_AC0  = 0xAC0;
static constexpr std::ptrdiff_t kFrame_AC8  = 0xAC8;
static constexpr std::ptrdiff_t kFrame_AD0  = 0xAD0;
static constexpr std::ptrdiff_t kFrame_B00  = 0xB00;
static constexpr std::ptrdiff_t kFrame_B08  = 0xB08;
static constexpr std::ptrdiff_t kFrame_B10  = 0xB10;
static constexpr std::ptrdiff_t kFrame_B18  = 0xB18;
static constexpr std::ptrdiff_t kFrame_B20  = 0xB20;
static constexpr std::ptrdiff_t kFrame_B30  = 0xB30;
static constexpr std::ptrdiff_t kFrame_B40  = 0xB40;
static constexpr std::ptrdiff_t kFrame_B48  = 0xB48;
static constexpr std::ptrdiff_t kFrame_B50  = 0xB50;
static constexpr std::ptrdiff_t kFrame_B58  = 0xB58;
static constexpr std::ptrdiff_t kFrame_B60  = 0xB60;
static constexpr std::ptrdiff_t kFrame_B68  = 0xB68;
static constexpr std::ptrdiff_t kFrame_B70  = 0xB70;
static constexpr std::ptrdiff_t kFrame_B78  = 0xB78;
static constexpr std::ptrdiff_t kFrame_B80  = 0xB80;
static constexpr std::ptrdiff_t kFrame_B88  = 0xB88;
static constexpr std::ptrdiff_t kFrame_B90  = 0xB90;
static constexpr std::ptrdiff_t kFrame_B98  = 0xB98;
static constexpr std::ptrdiff_t kFrame_BA8  = 0xBA8;
static constexpr std::ptrdiff_t kFrame_BB8  = 0xBB8;
static constexpr std::ptrdiff_t kFrame_BC0  = 0xBC0;
static constexpr std::ptrdiff_t kFrame_C60  = 0xC60;
static constexpr std::ptrdiff_t kFrame_C68  = 0xC68;
static constexpr std::ptrdiff_t kFrame_32C  = 0x32C;
static constexpr std::ptrdiff_t kFrame_33C  = 0x33C;
static constexpr std::ptrdiff_t kFrame_34C  = 0x34C;
static constexpr std::ptrdiff_t kFrame_35C  = 0x35C;
static constexpr std::ptrdiff_t kFrame_36C  = 0x36C;
static constexpr std::ptrdiff_t kFrame_37C  = 0x37C;
static constexpr std::ptrdiff_t kFrame_38C  = 0x38C;
static constexpr std::ptrdiff_t kFrame_39C  = 0x39C;

// Data slot RVAs (accessed via ::native::gameData)
static constexpr uint32_t kDataSlot_F99FFA0 = 0xF99FFA0;  // vendor thunk / CFG dispatch
static constexpr uint32_t kDataSlot_F43FE70 = 0xF43FE70;  // data_f43fe70
static constexpr uint32_t kDataSlot_1233E1A8 = 0x1233E1A8; // allocator vtable (object at this global)

// Layout assertions
static_assert(sizeof(Sub_bb96320_c01_FrameWindow) == 0xC78, "sub_bb96320 frame window size");
static_assert(sizeof(Sub_bb96320_c01_State) == 0x70, "sub_bb96320 c01 state size");
static_assert(offsetof(Sub_bb96320_c01_State, frame)     == 0x00, "state frame offset");
static_assert(offsetof(Sub_bb96320_c01_State, rbx)       == 0x08, "state rbx offset");
static_assert(offsetof(Sub_bb96320_c01_State, rsi)       == 0x10, "state rsi offset");
static_assert(offsetof(Sub_bb96320_c01_State, rdi)       == 0x18, "state rdi offset");
static_assert(offsetof(Sub_bb96320_c01_State, r12)       == 0x20, "state r12 offset");
static_assert(offsetof(Sub_bb96320_c01_State, r13)       == 0x28, "state r13 offset");
static_assert(offsetof(Sub_bb96320_c01_State, r14)       == 0x30, "state r14 offset");
static_assert(offsetof(Sub_bb96320_c01_State, r15)       == 0x38, "state r15 offset");
static_assert(offsetof(Sub_bb96320_c01_State, stack_20)  == 0x40, "state stack_20 offset");
static_assert(offsetof(Sub_bb96320_c01_State, stack_28)  == 0x48, "state stack_28 offset");
static_assert(offsetof(Sub_bb96320_c01_State, stack_30)  == 0x50, "state stack_30 offset");
static_assert(offsetof(Sub_bb96320_c01_State, stack_38)  == 0x58, "state stack_38 offset");
static_assert(offsetof(Sub_bb96320_c01_State, xmm6)      == 0x60, "state xmm6 offset");

// Boundary callees (from docs/data/native_boundary.tsv) - called directly,
// resolved at runtime via native::Boundary or SigManager
extern "C" void sub_76a8a0(void* dst, const void* src);                      // 0x76a8a0 stl
extern "C" void sub_655cea0(void* obj);                                       // 0x655cea0 stl
extern "C" void sub_9d6d0(void* dst, std::uint64_t size, std::uint64_t r8,   // 0x9d6d0 stl
                          const void* src);
__declspec(noreturn) extern "C" void sub_9bc830(std::uint64_t size);                 // 0x9bc830 alloc

// Data slot helpers - use ::native::gameData (global namespace)
static inline void*& data_f43fe70() { return ::native::gameData<void*>(kDataSlot_F43FE70); }
static inline void*  data_1233e1a8()  { return ::native::gameData<void*>(kDataSlot_1233E1A8); }

// Chunk entry point
void sub_bb96320_c01_step(Sub_bb96320_c01_State* state);

} // namespace native::helpers
