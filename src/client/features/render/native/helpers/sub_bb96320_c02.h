// CHUNK 0xbb99201..0xbb9a8ca
#pragma once

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native::helpers {

// Chunk 3/19 of sub_bb96320 (0xbb96320, size 0x196ae). Range
// [0xbb99201, 0xbb9a8ca): "Transparent" string setup, main render loop
// over scene chunks, nested iteration over renderable lists, material
// setup, and vector/string management for draw calls.
//
// Live state entering 0xbb99201: the rbp frame base, and the live
// RBX/RSI/RDI/R12/R13/R14/R15 registers. The chunk reads/writes
// [rbp+0x80]..[rbp+0x98] (first string), [rbp+0x7B0]..[rbp+0x7D8]
// (second string), [rbp+0x158]/[rbp+0x160]/[rbp+0x1F0]/[rbp+0x1F8]
// (loop bounds), [rbp+0x200]..[rbp+0x218] (vector state), and many
// other frame slots for nested loop state.
#pragma pack(push, 1)
struct Sub_bb96320_c02_State {
    std::uint8_t* frame;   // +0x00: rbp frame base
    std::uint64_t rbx;     // +0x08: live RBX (arg2)
    std::uint64_t rsi;     // +0x10: live RSI (arg4)
    std::uint64_t rdi;     // +0x18: live RDI (arg3)
    std::uint64_t r12;     // +0x20: live R12
    std::uint64_t r13;     // +0x28: live R13
    std::uint64_t r14;     // +0x30: live R14
    std::uint64_t r15;     // +0x38: live R15
};
#pragma pack(pop)

// Frame access: use FRAME_OFFSET macro with state->frame
// Offsets into State
static constexpr std::size_t kSub_bb96320_c02_frame = 0x00;
static constexpr std::size_t kSub_bb96320_c02_rbx   = 0x08;
static constexpr std::size_t kSub_bb96320_c02_rsi   = 0x10;
static constexpr std::size_t kSub_bb96320_c02_rdi   = 0x18;
static constexpr std::size_t kSub_bb96320_c02_r12   = 0x20;
static constexpr std::size_t kSub_bb96320_c02_r13   = 0x28;
static constexpr std::size_t kSub_bb96320_c02_r14   = 0x30;
static constexpr std::size_t kSub_bb96320_c02_r15   = 0x38;

// Offsets into frame (rbp-relative)
static constexpr std::size_t kOff_80   = 0x80;
static constexpr std::size_t kOff_84   = 0x84;
static constexpr std::size_t kOff_85   = 0x85;
static constexpr std::size_t kOff_8C   = 0x8C;
static constexpr std::size_t kOff_90   = 0x90;
static constexpr std::size_t kOff_98   = 0x98;
static constexpr std::size_t kOff_150  = 0x150;
static constexpr std::size_t kOff_158  = 0x158;
static constexpr std::size_t kOff_160  = 0x160;
static constexpr std::size_t kOff_170  = 0x170;
static constexpr std::size_t kOff_190  = 0x190;
static constexpr std::size_t kOff_194  = 0x194;
static constexpr std::size_t kOff_1A4  = 0x1A4;
static constexpr std::size_t kOff_1E8  = 0x1E8;
static constexpr std::size_t kOff_1F0  = 0x1F0;
static constexpr std::size_t kOff_1F8  = 0x1F8;
static constexpr std::size_t kOff_200  = 0x200;
static constexpr std::size_t kOff_208  = 0x208;
static constexpr std::size_t kOff_210  = 0x210;
static constexpr std::size_t kOff_218  = 0x218;
static constexpr std::size_t kOff_220  = 0x220;
static constexpr std::size_t kOff_230  = 0x230;
static constexpr std::size_t kOff_250  = 0x250;
static constexpr std::size_t kOff_258  = 0x258;
static constexpr std::size_t kOff_268  = 0x268;
static constexpr std::size_t kOff_278  = 0x278;
static constexpr std::size_t kOff_280  = 0x280;
static constexpr std::size_t kOff_298  = 0x298;
static constexpr std::size_t kOff_2A8  = 0x2A8;
static constexpr std::size_t kOff_2B8  = 0x2B8;
static constexpr std::size_t kOff_2C8  = 0x2C8;
static constexpr std::size_t kOff_2D8  = 0x2D8;
static constexpr std::size_t kOff_2E8  = 0x2E8;
static constexpr std::size_t kOff_2F8  = 0x2F8;
static constexpr std::size_t kOff_308  = 0x308;
static constexpr std::size_t kOff_32C  = 0x32C;
static constexpr std::size_t kOff_33C  = 0x33C;
static constexpr std::size_t kOff_34C  = 0x34C;
static constexpr std::size_t kOff_35C  = 0x35C;
static constexpr std::size_t kOff_36C  = 0x36C;
static constexpr std::size_t kOff_37C  = 0x37C;
static constexpr std::size_t kOff_38C  = 0x38C;
static constexpr std::size_t kOff_39C  = 0x39C;
static constexpr std::size_t kOff_3DC  = 0x3DC;
static constexpr std::size_t kOff_3E0  = 0x3E0;
static constexpr std::size_t kOff_3F0  = 0x3F0;
static constexpr std::size_t kOff_434  = 0x434;
static constexpr std::size_t kOff_438  = 0x438;
static constexpr std::size_t kOff_440  = 0x440;
static constexpr std::size_t kOff_450  = 0x450;
static constexpr std::size_t kOff_458  = 0x458;
static constexpr std::size_t kOff_460  = 0x460;
static constexpr std::size_t kOff_468  = 0x468;
static constexpr std::size_t kOff_4A0  = 0x4A0;
static constexpr std::size_t kOff_4A8  = 0x4A8;
static constexpr std::size_t kOff_4B0  = 0x4B0;
static constexpr std::size_t kOff_4C0  = 0x4C0;
static constexpr std::size_t kOff_4C8  = 0x4C8;
static constexpr std::size_t kOff_4D0  = 0x4D0;
static constexpr std::size_t kOff_500  = 0x500;
static constexpr std::size_t kOff_508  = 0x508;
static constexpr std::size_t kOff_510  = 0x510;
static constexpr std::size_t kOff_518  = 0x518;
static constexpr std::size_t kOff_520  = 0x520;
static constexpr std::size_t kOff_530  = 0x530;
static constexpr std::size_t kOff_550  = 0x550;
static constexpr std::size_t kOff_558  = 0x558;
static constexpr std::size_t kOff_568  = 0x568;
static constexpr std::size_t kOff_578  = 0x578;
static constexpr std::size_t kOff_580  = 0x580;
static constexpr std::size_t kOff_598  = 0x598;
static constexpr std::size_t kOff_5A8  = 0x5A8;
static constexpr std::size_t kOff_5B8  = 0x5B8;
static constexpr std::size_t kOff_5C8  = 0x5C8;
static constexpr std::size_t kOff_5D8  = 0x5D8;
static constexpr std::size_t kOff_5E8  = 0x5E8;
static constexpr std::size_t kOff_5F8  = 0x5F8;
static constexpr std::size_t kOff_608  = 0x608;
static constexpr std::size_t kOff_62C  = 0x62C;
static constexpr std::size_t kOff_63C  = 0x63C;
static constexpr std::size_t kOff_64C  = 0x64C;
static constexpr std::size_t kOff_65C  = 0x65C;
static constexpr std::size_t kOff_66C  = 0x66C;
static constexpr std::size_t kOff_67C  = 0x67C;
static constexpr std::size_t kOff_68C  = 0x68C;
static constexpr std::size_t kOff_69C  = 0x69C;
static constexpr std::size_t kOff_6DC  = 0x6DC;
static constexpr std::size_t kOff_6E0  = 0x6E0;
static constexpr std::size_t kOff_6F0  = 0x6F0;
static constexpr std::size_t kOff_734  = 0x734;
static constexpr std::size_t kOff_738  = 0x738;
static constexpr std::size_t kOff_740  = 0x740;
static constexpr std::size_t kOff_750  = 0x750;
static constexpr std::size_t kOff_758  = 0x758;
static constexpr std::size_t kOff_760  = 0x760;
static constexpr std::size_t kOff_768  = 0x768;
static constexpr std::size_t kOff_7A0  = 0x7A0;
static constexpr std::size_t kOff_7B0  = 0x7B0;
static constexpr std::size_t kOff_7B8  = 0x7B8;
static constexpr std::size_t kOff_7BF  = 0x7BF;
static constexpr std::size_t kOff_7C0  = 0x7C0;
static constexpr std::size_t kOff_7C8  = 0x7C8;
static constexpr std::size_t kOff_7D0  = 0x7D0;
static constexpr std::size_t kOff_7D8  = 0x7D8;
static constexpr std::size_t kOff_7E0  = 0x7E0;
static constexpr std::size_t kOff_7E8  = 0x7E8;
static constexpr std::size_t kOff_7F0  = 0x7F0;
static constexpr std::size_t kOff_7F4  = 0x7F4;
static constexpr std::size_t kOff_7F8  = 0x7F8;
static constexpr std::size_t kOff_810  = 0x810;
static constexpr std::size_t kOff_818  = 0x818;
static constexpr std::size_t kOff_828  = 0x828;
static constexpr std::size_t kOff_830  = 0x830;
static constexpr std::size_t kOff_838  = 0x838;
static constexpr std::size_t kOff_840  = 0x840;
static constexpr std::size_t kOff_848  = 0x848;
static constexpr std::size_t kOff_850  = 0x850;
static constexpr std::size_t kOff_858  = 0x858;
static constexpr std::size_t kOff_868  = 0x868;
static constexpr std::size_t kOff_878  = 0x878;
static constexpr std::size_t kOff_888  = 0x888;
static constexpr std::size_t kOff_898  = 0x898;
static constexpr std::size_t kOff_8A8  = 0x8A8;
static constexpr std::size_t kOff_8B8  = 0x8B8;
static constexpr std::size_t kOff_8C8  = 0x8C8;
static constexpr std::size_t kOff_8EC  = 0x8EC;
static constexpr std::size_t kOff_8FC  = 0x8FC;
static constexpr std::size_t kOff_90C  = 0x90C;
static constexpr std::size_t kOff_91C  = 0x91C;
static constexpr std::size_t kOff_92C  = 0x92C;
static constexpr std::size_t kOff_93C  = 0x93C;
static constexpr std::size_t kOff_94C  = 0x94C;
static constexpr std::size_t kOff_95C  = 0x95C;
static constexpr std::size_t kOff_96C  = 0x96C;
static constexpr std::size_t kOff_99C  = 0x99C;
static constexpr std::size_t kOff_9A0  = 0x9A0;
static constexpr std::size_t kOff_9B0  = 0x9B0;
static constexpr std::size_t kOff_9F4  = 0x9F4;
static constexpr std::size_t kOff_9F8  = 0x9F8;
static constexpr std::size_t kOff_A00  = 0xA00;
static constexpr std::size_t kOff_A08  = 0xA08;
static constexpr std::size_t kOff_A10  = 0xA10;
static constexpr std::size_t kOff_A18  = 0xA18;
static constexpr std::size_t kOff_A20  = 0xA20;
static constexpr std::size_t kOff_A28  = 0xA28;
static constexpr std::size_t kOff_A30  = 0xA30;
static constexpr std::size_t kOff_A60  = 0xA60;
static constexpr std::size_t kOff_A70  = 0xA70;
static constexpr std::size_t kOff_A78  = 0xA78;
static constexpr std::size_t kOff_A88  = 0xA88;
static constexpr std::size_t kOff_A90  = 0xA90;
static constexpr std::size_t kOff_AA0  = 0xAA0;
static constexpr std::size_t kOff_AA8  = 0xAA8;
static constexpr std::size_t kOff_AB0  = 0xAB0;
static constexpr std::size_t kOff_AB8  = 0xAB8;
static constexpr std::size_t kOff_AC0  = 0xAC0;
static constexpr std::size_t kOff_AC8  = 0xAC8;
static constexpr std::size_t kOff_AD0  = 0xAD0;
static constexpr std::size_t kOff_B00  = 0xB00;
static constexpr std::size_t kOff_B08  = 0xB08;
static constexpr std::size_t kOff_B10  = 0xB10;
static constexpr std::size_t kOff_B18  = 0xB18;
static constexpr std::size_t kOff_B20  = 0xB20;
static constexpr std::size_t kOff_B30  = 0xB30;
static constexpr std::size_t kOff_B40  = 0xB40;
static constexpr std::size_t kOff_B48  = 0xB48;
static constexpr std::size_t kOff_B50  = 0xB50;
static constexpr std::size_t kOff_B58  = 0xB58;
static constexpr std::size_t kOff_B60  = 0xB60;
static constexpr std::size_t kOff_B68  = 0xB68;
static constexpr std::size_t kOff_B70  = 0xB70;
static constexpr std::size_t kOff_B78  = 0xB78;
static constexpr std::size_t kOff_B80  = 0xB80;
static constexpr std::size_t kOff_B84  = 0xB84;
static constexpr std::size_t kOff_B85  = 0xB85;
static constexpr std::size_t kOff_B8C  = 0xB8C;
static constexpr std::size_t kOff_B90  = 0xB90;
static constexpr std::size_t kOff_B98  = 0xB98;
static constexpr std::size_t kOff_BA8  = 0xBA8;
static constexpr std::size_t kOff_BB0  = 0xBB0;
static constexpr std::size_t kOff_BB8  = 0xBB8;
static constexpr std::size_t kOff_BC0  = 0xBC0;
static constexpr std::size_t kOff_C60  = 0xC60;
static constexpr std::size_t kOff_C68  = 0xC68;
static constexpr std::size_t kOff_C78  = 0xC78;

// Macro for accessing frame slots
#define FRAME_PTR(state, offset) (state->frame + offset)
#define FRAME_REF_T(state, offset, type) *reinterpret_cast<type*>(FRAME_PTR(state, offset))
#define FRAME_U64(state, offset) FRAME_REF_T(state, offset, std::uint64_t)
#define FRAME_U32(state, offset) FRAME_REF_T(state, offset, std::uint32_t)
#define FRAME_U8(state, offset)  FRAME_REF_T(state, offset, std::uint8_t)
#define FRAME_XMM(state, offset) FRAME_REF_T(state, offset, __m128i)
#define FRAME_XMMD(state, offset) FRAME_REF_T(state, offset, __m128d)

// static_asserts for State layout
static_assert(offsetof(Sub_bb96320_c02_State, frame) == kSub_bb96320_c02_frame,
              "sub_bb96320 c02 state frame offset");
static_assert(offsetof(Sub_bb96320_c02_State, rbx)   == kSub_bb96320_c02_rbx,
              "sub_bb96320 c02 state rbx offset");
static_assert(offsetof(Sub_bb96320_c02_State, rsi)   == kSub_bb96320_c02_rsi,
              "sub_bb96320 c02 state rsi offset");
static_assert(offsetof(Sub_bb96320_c02_State, rdi)   == kSub_bb96320_c02_rdi,
              "sub_bb96320 c02 state rdi offset");
static_assert(offsetof(Sub_bb96320_c02_State, r12)   == kSub_bb96320_c02_r12,
              "sub_bb96320 c02 state r12 offset");
static_assert(offsetof(Sub_bb96320_c02_State, r13)   == kSub_bb96320_c02_r13,
              "sub_bb96320 c02 state r13 offset");
static_assert(offsetof(Sub_bb96320_c02_State, r14)   == kSub_bb96320_c02_r14,
              "sub_bb96320 c02 state r14 offset");
static_assert(offsetof(Sub_bb96320_c02_State, r15)   == kSub_bb96320_c02_r15,
              "sub_bb96320 c02 state r15 offset");
static_assert(sizeof(Sub_bb96320_c02_State) == 0x40,
              "sub_bb96320 c02 state size");

// Forward declarations of callees in this chunk.
// Lift-set callees (call via native symbol):
void sub_e935700();
void sub_a78940(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
void sub_56c47d0(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
void sub_76a8a0(std::uint64_t, std::uint64_t);
void sub_eec6de0(std::uint64_t, std::uint64_t);
void sub_eec6ec0(std::uint64_t, std::uint64_t, std::uint64_t);
void sub_56c4f80(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
void sub_655cea0(std::uint64_t);
// Boundary callees (docs/data/native_boundary.tsv):
void sub_9d6d0(std::uint64_t, std::uint64_t);
void sub_9bc830(std::uint64_t);
void sub_568b0d0(std::uint64_t, std::uint64_t, std::uint64_t);

// Step function for chunk 02/19; called by the assembled sub_bb96320 with the
// live state above.
void sub_bb96320_c02_step(Sub_bb96320_c02_State* state);

} // namespace native::helpers