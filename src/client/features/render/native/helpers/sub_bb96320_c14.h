// CHUNK 0xbbaae3f..0xbbac5ee
#pragma once

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native::helpers {

// Chunk 15/19 of sub_bb96320 (0xbb96320, size 0x196ae). Range
// [0xbbaae3f, 0xbbac5ee): render target state setup, string/vector management,
// element list iteration with predicate filtering, vector growth, and draw
// call setup for render passes.
//
// Live state entering 0xbbaae3f: the rbp frame base, and the live
// RBX/RSI/RDI/R12/R13/R14/R15 registers. The chunk reads/writes many
// frame slots for nested loop state, vector/string management, and
// render target state.
#pragma pack(push, 1)
struct Sub_bb96320_c14_State {
    std::uint8_t* frame;   // +0x00: rbp frame base
    std::uint64_t rbx;     // +0x08: live RBX
    std::uint64_t rsi;     // +0x10: live RSI
    std::uint64_t rdi;     // +0x18: live RDI
    std::uint64_t r12;     // +0x20: live R12
    std::uint64_t r13;     // +0x28: live R13
    std::uint64_t r14;     // +0x30: live R14
    std::uint64_t r15;     // +0x38: live R15
    double xmm6;           // +0x40: zero vector (xmm6 spilled by prologue)
    double xmm7;           // +0x48: saved xmm7 (non-volatile)
};
#pragma pack(pop)

// Offsets into State
static constexpr std::size_t kSub_bb96320_c14_frame = 0x00;
static constexpr std::size_t kSub_bb96320_c14_rbx   = 0x08;
static constexpr std::size_t kSub_bb96320_c14_rsi   = 0x10;
static constexpr std::size_t kSub_bb96320_c14_rdi   = 0x18;
static constexpr std::size_t kSub_bb96320_c14_r12   = 0x20;
static constexpr std::size_t kSub_bb96320_c14_r13   = 0x28;
static constexpr std::size_t kSub_bb96320_c14_r14   = 0x30;
static constexpr std::size_t kSub_bb96320_c14_r15   = 0x38;
static constexpr std::size_t kSub_bb96320_c14_xmm6  = 0x40;
static constexpr std::size_t kSub_bb96320_c14_xmm7  = 0x48;

// Offsets into frame (rbp-relative) used in this chunk
static constexpr std::ptrdiff_t kOff_150  = 0x150;
static constexpr std::ptrdiff_t kOff_170  = 0x170;
static constexpr std::ptrdiff_t kOff_190  = 0x190;
static constexpr std::ptrdiff_t kOff_1A4  = 0x1A4;
static constexpr std::ptrdiff_t kOff_1E8  = 0x1E8;
static constexpr std::ptrdiff_t kOff_1F0  = 0x1F0;
static constexpr std::ptrdiff_t kOff_1F8  = 0x1F8;
static constexpr std::ptrdiff_t kOff_200  = 0x200;
static constexpr std::ptrdiff_t kOff_208  = 0x208;
static constexpr std::ptrdiff_t kOff_210  = 0x210;
static constexpr std::ptrdiff_t kOff_218  = 0x218;
static constexpr std::ptrdiff_t kOff_220  = 0x220;
static constexpr std::ptrdiff_t kOff_230  = 0x230;
static constexpr std::ptrdiff_t kOff_240  = 0x240;
static constexpr std::ptrdiff_t kOff_250  = 0x250;
static constexpr std::ptrdiff_t kOff_258  = 0x258;
static constexpr std::ptrdiff_t kOff_260  = 0x260;
static constexpr std::ptrdiff_t kOff_268  = 0x268;
static constexpr std::ptrdiff_t kOff_278  = 0x278;
static constexpr std::ptrdiff_t kOff_280  = 0x280;
static constexpr std::ptrdiff_t kOff_298  = 0x298;
static constexpr std::ptrdiff_t kOff_2A8  = 0x2A8;
static constexpr std::ptrdiff_t kOff_2B8  = 0x2B8;
static constexpr std::ptrdiff_t kOff_2C8  = 0x2C8;
static constexpr std::ptrdiff_t kOff_2D8  = 0x2D8;
static constexpr std::ptrdiff_t kOff_2E8  = 0x2E8;
static constexpr std::ptrdiff_t kOff_2F8  = 0x2F8;
static constexpr std::ptrdiff_t kOff_308  = 0x308;
static constexpr std::ptrdiff_t kOff_32C  = 0x32C;
static constexpr std::ptrdiff_t kOff_33C  = 0x33C;
static constexpr std::ptrdiff_t kOff_34C  = 0x34C;
static constexpr std::ptrdiff_t kOff_35C  = 0x35C;
static constexpr std::ptrdiff_t kOff_36C  = 0x36C;
static constexpr std::ptrdiff_t kOff_37C  = 0x37C;
static constexpr std::ptrdiff_t kOff_38C  = 0x38C;
static constexpr std::ptrdiff_t kOff_39C  = 0x39C;
static constexpr std::ptrdiff_t kOff_3DC  = 0x3DC;
static constexpr std::ptrdiff_t kOff_3E0  = 0x3E0;
static constexpr std::ptrdiff_t kOff_3F0  = 0x3F0;
static constexpr std::ptrdiff_t kOff_434  = 0x434;
static constexpr std::ptrdiff_t kOff_438  = 0x438;
static constexpr std::ptrdiff_t kOff_440  = 0x440;
static constexpr std::ptrdiff_t kOff_450  = 0x450;
static constexpr std::ptrdiff_t kOff_458  = 0x458;
static constexpr std::ptrdiff_t kOff_460  = 0x460;
static constexpr std::ptrdiff_t kOff_468  = 0x468;
static constexpr std::ptrdiff_t kOff_4A0  = 0x4A0;
static constexpr std::ptrdiff_t kOff_4A8  = 0x4A8;
static constexpr std::ptrdiff_t kOff_4B0  = 0x4B0;
static constexpr std::ptrdiff_t kOff_4C0  = 0x4C0;
static constexpr std::ptrdiff_t kOff_4C8  = 0x4C8;
static constexpr std::ptrdiff_t kOff_4D0  = 0x4D0;
static constexpr std::ptrdiff_t kOff_500  = 0x500;
static constexpr std::ptrdiff_t kOff_508  = 0x508;
static constexpr std::ptrdiff_t kOff_510  = 0x510;
static constexpr std::ptrdiff_t kOff_518  = 0x518;
static constexpr std::ptrdiff_t kOff_520  = 0x520;
static constexpr std::ptrdiff_t kOff_528  = 0x528;
static constexpr std::ptrdiff_t kOff_530  = 0x530;
static constexpr std::ptrdiff_t kOff_550  = 0x550;
static constexpr std::ptrdiff_t kOff_558  = 0x558;
static constexpr std::ptrdiff_t kOff_568  = 0x568;
static constexpr std::ptrdiff_t kOff_578  = 0x578;
static constexpr std::ptrdiff_t kOff_580  = 0x580;
static constexpr std::ptrdiff_t kOff_598  = 0x598;
static constexpr std::ptrdiff_t kOff_5A8  = 0x5A8;
static constexpr std::ptrdiff_t kOff_5B8  = 0x5B8;
static constexpr std::ptrdiff_t kOff_5C8  = 0x5C8;
static constexpr std::ptrdiff_t kOff_5D8  = 0x5D8;
static constexpr std::ptrdiff_t kOff_5E8  = 0x5E8;
static constexpr std::ptrdiff_t kOff_5F8  = 0x5F8;
static constexpr std::ptrdiff_t kOff_608  = 0x608;
static constexpr std::ptrdiff_t kOff_62C  = 0x62C;
static constexpr std::ptrdiff_t kOff_63C  = 0x63C;
static constexpr std::ptrdiff_t kOff_64C  = 0x64C;
static constexpr std::ptrdiff_t kOff_65C  = 0x65C;
static constexpr std::ptrdiff_t kOff_66C  = 0x66C;
static constexpr std::ptrdiff_t kOff_67C  = 0x67C;
static constexpr std::ptrdiff_t kOff_68C  = 0x68C;
static constexpr std::ptrdiff_t kOff_69C  = 0x69C;
static constexpr std::ptrdiff_t kOff_6DC  = 0x6DC;
static constexpr std::ptrdiff_t kOff_6E0  = 0x6E0;
static constexpr std::ptrdiff_t kOff_6F0  = 0x6F0;
static constexpr std::ptrdiff_t kOff_734  = 0x734;
static constexpr std::ptrdiff_t kOff_738  = 0x738;
static constexpr std::ptrdiff_t kOff_740  = 0x740;
static constexpr std::ptrdiff_t kOff_750  = 0x750;
static constexpr std::ptrdiff_t kOff_758  = 0x758;
static constexpr std::ptrdiff_t kOff_760  = 0x760;
static constexpr std::ptrdiff_t kOff_768  = 0x768;
static constexpr std::ptrdiff_t kOff_7A0  = 0x7A0;
static constexpr std::ptrdiff_t kOff_7B0  = 0x7B0;
static constexpr std::ptrdiff_t kOff_7C0  = 0x7C0;
static constexpr std::ptrdiff_t kOff_7C8  = 0x7C8;
static constexpr std::ptrdiff_t kOff_7E0  = 0x7E0;
static constexpr std::ptrdiff_t kOff_7E8  = 0x7E8;
static constexpr std::ptrdiff_t kOff_7F0  = 0x7F0;
static constexpr std::ptrdiff_t kOff_810  = 0x810;
static constexpr std::ptrdiff_t kOff_818  = 0x818;
static constexpr std::ptrdiff_t kOff_820  = 0x820;
static constexpr std::ptrdiff_t kOff_828  = 0x828;
static constexpr std::ptrdiff_t kOff_830  = 0x830;
static constexpr std::ptrdiff_t kOff_838  = 0x838;
static constexpr std::ptrdiff_t kOff_840  = 0x840;
static constexpr std::ptrdiff_t kOff_848  = 0x848;
static constexpr std::ptrdiff_t kOff_850  = 0x850;
static constexpr std::ptrdiff_t kOff_858  = 0x858;
static constexpr std::ptrdiff_t kOff_868  = 0x868;
static constexpr std::ptrdiff_t kOff_878  = 0x878;
static constexpr std::ptrdiff_t kOff_888  = 0x888;
static constexpr std::ptrdiff_t kOff_898  = 0x898;
static constexpr std::ptrdiff_t kOff_8A8  = 0x8A8;
static constexpr std::ptrdiff_t kOff_8B8  = 0x8B8;
static constexpr std::ptrdiff_t kOff_8C8  = 0x8C8;
static constexpr std::ptrdiff_t kOff_8EC  = 0x8EC;
static constexpr std::ptrdiff_t kOff_8FC  = 0x8FC;
static constexpr std::ptrdiff_t kOff_90C  = 0x90C;
static constexpr std::ptrdiff_t kOff_91C  = 0x91C;
static constexpr std::ptrdiff_t kOff_92C  = 0x92C;
static constexpr std::ptrdiff_t kOff_93C  = 0x93C;
static constexpr std::ptrdiff_t kOff_94C  = 0x94C;
static constexpr std::ptrdiff_t kOff_95C  = 0x95C;
static constexpr std::ptrdiff_t kOff_96C  = 0x96C;
static constexpr std::ptrdiff_t kOff_99C  = 0x99C;
static constexpr std::ptrdiff_t kOff_9A0  = 0x9A0;
static constexpr std::ptrdiff_t kOff_9B0  = 0x9B0;
static constexpr std::ptrdiff_t kOff_9F4  = 0x9F4;
static constexpr std::ptrdiff_t kOff_9F8  = 0x9F8;
static constexpr std::ptrdiff_t kOff_A00  = 0xA00;
static constexpr std::ptrdiff_t kOff_A08  = 0xA08;
static constexpr std::ptrdiff_t kOff_A10  = 0xA10;
static constexpr std::ptrdiff_t kOff_A18  = 0xA18;
static constexpr std::ptrdiff_t kOff_A20  = 0xA20;
static constexpr std::ptrdiff_t kOff_A28  = 0xA28;
static constexpr std::ptrdiff_t kOff_A30  = 0xA30;
static constexpr std::ptrdiff_t kOff_A60  = 0xA60;
static constexpr std::ptrdiff_t kOff_A68  = 0xA68;
static constexpr std::ptrdiff_t kOff_A70  = 0xA70;
static constexpr std::ptrdiff_t kOff_A78  = 0xA78;
static constexpr std::ptrdiff_t kOff_A88  = 0xA88;
static constexpr std::ptrdiff_t kOff_A90  = 0xA90;
static constexpr std::ptrdiff_t kOff_AA0  = 0xAA0;
static constexpr std::ptrdiff_t kOff_AB0  = 0xAB0;
static constexpr std::ptrdiff_t kOff_AB8  = 0xAB8;
static constexpr std::ptrdiff_t kOff_AC0  = 0xAC0;
static constexpr std::ptrdiff_t kOff_AC8  = 0xAC8;
static constexpr std::ptrdiff_t kOff_AD0  = 0xAD0;
static constexpr std::ptrdiff_t kOff_B00  = 0xB00;
static constexpr std::ptrdiff_t kOff_B08  = 0xB08;
static constexpr std::ptrdiff_t kOff_B10  = 0xB10;
static constexpr std::ptrdiff_t kOff_B18  = 0xB18;
static constexpr std::ptrdiff_t kOff_B20  = 0xB20;
static constexpr std::ptrdiff_t kOff_B30  = 0xB30;
static constexpr std::ptrdiff_t kOff_B38  = 0xB38;
static constexpr std::ptrdiff_t kOff_B40  = 0xB40;
static constexpr std::ptrdiff_t kOff_B48  = 0xB48;
static constexpr std::ptrdiff_t kOff_B50  = 0xB50;
static constexpr std::ptrdiff_t kOff_B58  = 0xB58;
static constexpr std::ptrdiff_t kOff_B60  = 0xB60;
static constexpr std::ptrdiff_t kOff_B68  = 0xB68;
static constexpr std::ptrdiff_t kOff_B70  = 0xB70;
static constexpr std::ptrdiff_t kOff_B78  = 0xB78;
static constexpr std::ptrdiff_t kOff_B80  = 0xB80;
static constexpr std::ptrdiff_t kOff_B90  = 0xB90;
static constexpr std::ptrdiff_t kOff_B98  = 0xB98;
static constexpr std::ptrdiff_t kOff_BA8  = 0xBA8;
static constexpr std::ptrdiff_t kOff_BB0  = 0xBB0;
static constexpr std::ptrdiff_t kOff_BB8  = 0xBB8;
static constexpr std::ptrdiff_t kOff_BC0  = 0xBC0;
static constexpr std::ptrdiff_t kOff_C60  = 0xC60;
static constexpr std::ptrdiff_t kOff_C68  = 0xC68;

// Macro for accessing frame slots
#define FRAME_PTR(state, offset) (state->frame + offset)
#define FRAME_REF_T(state, offset, type) *reinterpret_cast<type*>(FRAME_PTR(state, offset))
#define FRAME_U64(state, offset) FRAME_REF_T(state, offset, std::uint64_t)
#define FRAME_U32(state, offset) FRAME_REF_T(state, offset, std::uint32_t)
#define FRAME_U16(state, offset) FRAME_REF_T(state, offset, std::uint16_t)
#define FRAME_U8(state, offset)  FRAME_REF_T(state, offset, std::uint8_t)
#define FRAME_XMM(state, offset) FRAME_REF_T(state, offset, __m128i)
#define FRAME_XMMD(state, offset) FRAME_REF_T(state, offset, __m128d)

// 16-byte vector slot (movups/movupd/movaps all copy 16 bytes).
struct Vec16 { std::uint64_t a, b; };
#define V16(state, offset) FRAME_REF_T(state, offset, Vec16)

// Pointer to &frame[off] for by-reference arguments.
#define P64(state, offset) FRAME_PTR(state, offset)

// static_asserts for State layout
static_assert(offsetof(Sub_bb96320_c14_State, frame) == kSub_bb96320_c14_frame,
              "sub_bb96320 c14 state frame offset");
static_assert(offsetof(Sub_bb96320_c14_State, rbx)   == kSub_bb96320_c14_rbx,
              "sub_bb96320 c14 state rbx offset");
static_assert(offsetof(Sub_bb96320_c14_State, rsi)   == kSub_bb96320_c14_rsi,
              "sub_bb96320 c14 state rsi offset");
static_assert(offsetof(Sub_bb96320_c14_State, rdi)   == kSub_bb96320_c14_rdi,
              "sub_bb96320 c14 state rdi offset");
static_assert(offsetof(Sub_bb96320_c14_State, r12)   == kSub_bb96320_c14_r12,
              "sub_bb96320 c14 state r12 offset");
static_assert(offsetof(Sub_bb96320_c14_State, r13)   == kSub_bb96320_c14_r13,
              "sub_bb96320 c14 state r13 offset");
static_assert(offsetof(Sub_bb96320_c14_State, r14)   == kSub_bb96320_c14_r14,
              "sub_bb96320 c14 state r14 offset");
static_assert(offsetof(Sub_bb96320_c14_State, r15)   == kSub_bb96320_c14_r15,
              "sub_bb96320 c14 state r15 offset");
static_assert(offsetof(Sub_bb96320_c14_State, xmm6)  == kSub_bb96320_c14_xmm6,
              "sub_bb96320 c14 state xmm6 offset");
static_assert(offsetof(Sub_bb96320_c14_State, xmm7)  == kSub_bb96320_c14_xmm7,
              "sub_bb96320 c14 state xmm7 offset");
static_assert(sizeof(Sub_bb96320_c14_State) == 0x50,
              "sub_bb96320 c14 state size");

// Frame window size constant for layout assertion
static constexpr std::size_t kSub_bb96320_frame_size = 0xC78;
static_assert(kOff_C68 < kSub_bb96320_frame_size,
              "frame offsets fit within 0xC78 frame");

// Forward declarations of callees in this chunk.
// Lift-set callees (call via native symbol):
extern "C" void sub_5696ad0(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t,
                            std::uint64_t, std::uint64_t);
extern "C" void sub_a78940(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" void sub_eec6de0(std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" void sub_eec6ec0(std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" void sub_655cea0(std::uint64_t);
extern "C" void sub_76a8a0(std::uint64_t, std::uint64_t);
extern "C" void sub_9d6d0(std::uint64_t, std::size_t);
extern "C" void sub_e935700();
extern "C" void sub_568b0d0(std::uint64_t, std::uint64_t, int);
extern "C" void sub_e93b480(std::uint64_t, std::uint64_t, std::uint32_t);
extern "C" void sub_5689800(std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" void sub_bb93c60(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" void sub_5669ae0(std::uint64_t);

// Boundary callees (docs/data/native_boundary.tsv):
namespace boundary {
extern "C" void sub_9bc830(std::size_t);                 // alloc (noreturn)
extern "C" void sub_75720();                             // stl
extern "C" void sub_bbaf53c();                           // stl
extern "C" void sub_bbaf65b();                           // os/error
extern "C" void sub_bbaf765();                           // os/error
extern "C" void sub_bbaf785();                           // os/error
extern "C" void sub_bbaf791();                           // os/error
extern "C" void sub_bbaf9af();                           // os/error
extern "C" void sub_bbaf9b5();                           // os/error
}

// Indirect calls through data slot 0xF99FFA0 (vendor thunk -> sub_eea6040).
// Per the indirect-call rule, these are called as function pointers loaded
// from the vtable slot at call time. The slot holds the allocator/object
// vtable pointer; the call targets are the function pointers at offsets
// +8 (allocate), +0x10 (predicate), +0x20 (release), slot 0 (destroy).
// We forward-declare the thunk target for the call-site signature.
extern "C" void* sub_eea6040_allocate(void* rcx, void* rdx);
extern "C" bool sub_eea6040_predicate(void* rcx, void* rdx);
extern "C" void sub_eea6040_release(void* rcx, std::uint8_t rdl);
extern "C" void sub_eea6040_destroy(void* rcx);

// Game globals touched by the chunk - the game ONLY takes their address (lea),
// never loads from them. Use native::imageBase() + rva directly.
// Referenced data RVAs in this chunk (address-only, do NOT read via gameData):
//   0xF4403B0 (data_f4403b0) - vtable pointer (address taken via lea)
//   0xF4403E0 (data_f4403e0) - vtable pointer (address taken via lea)
//   0x1233E1A8 (data_1233e1a8) - allocator vtable (address taken via lea)
//   0x12ADF118 (data_12adf118) - TLS slot (address taken via lea)
//   0xF99FFA0 (data_f99ffa0) - vendor CFG thunk pointer (sub_eea6040).
//     The game loads vtable slots into RAX and calls through this thunk.
//     Lifted code must call the vtable slot function pointer directly (in RAX),
//     NEVER read or call through 0xF99FFA0.

// Step function for chunk 15/19; called by the assembled sub_bb96320 with the
// live state above.
void sub_bb96320_c14_step(Sub_bb96320_c14_State* state);

} // namespace native::helpers
