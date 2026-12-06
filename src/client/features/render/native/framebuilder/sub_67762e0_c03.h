#pragma once
#include <cstddef>
#include <cstdint>

// Chunk state for sub_67762e0 (RenderChunkFogAlpha draw-builder), chunk 3.
// Range 0x677aa10..0x677c1fa (0x17ea bytes). Entry at sub_677aa20 (0x677aa20).
// The parent function sub_67761b0 has frame: push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0x978; lea rbp,[rsp+0x80].
// rbp is the frame base (0x978 bytes of frame locals) and never changes.
// r12..r15, rbx, rsi, rdi are live callee-saved registers carried across chunk boundaries.
namespace native::framebuilder {

struct alignas(16) LiveStateC03 {
    uint8_t frame[0x978]; // rbp+0x0 .. rbp+0x977 (rbp = rsp+0x80)
    uint64_t rax;
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;
    uint32_t entry_pc; // resume RVA on entry (0x677aa20 on first entry)
    uint8_t  al_guard; // AL from guard call at chunk entry if needed
};

static_assert(sizeof(LiveStateC03) == 0x9D0, "LiveStateC03 size");
static_assert(offsetof(LiveStateC03, frame) == 0, "frame first");
static_assert(offsetof(LiveStateC03, rax) == 0x978, "rax slot");
static_assert(offsetof(LiveStateC03, rbx) == 0x980, "rbx slot");
static_assert(offsetof(LiveStateC03, rsi) == 0x988, "rsi slot");
static_assert(offsetof(LiveStateC03, rdi) == 0x990, "rdi slot");
static_assert(offsetof(LiveStateC03, r12) == 0x998, "r12 slot");
static_assert(offsetof(LiveStateC03, r13) == 0x9A0, "r13 slot");
static_assert(offsetof(LiveStateC03, r14) == 0x9A8, "r14 slot");
static_assert(offsetof(LiveStateC03, r15) == 0x9B0, "r15 slot");
static_assert(offsetof(LiveStateC03, rbp) == 0x9B8, "rbp slot");
static_assert(offsetof(LiveStateC03, entry_pc) == 0x9C0, "entry_pc slot");
static_assert(alignof(LiveStateC03) == 16, "frame needs 16-byte alignment (movaps at rbp+0x500 etc.)");

// Frame offsets used in this chunk (all [rbp+off])
struct ChunkC03Offsets {
    // Zeroed xmm6 stores at entry
    static constexpr uint32_t ZERO_500 = 0x500;
    static constexpr uint32_t ZERO_4F0 = 0x4F0;
    static constexpr uint32_t ZERO_4E0 = 0x4E0;
    static constexpr uint32_t ZERO_4D0 = 0x4D0;
    static constexpr uint32_t ZERO_4C0 = 0x4C0;
    static constexpr uint32_t ZERO_4B0 = 0x4B0;
    static constexpr uint32_t ZERO_4A0 = 0x4A0;

    // Staging / record headers
    static constexpr uint32_t REC_HDR_2C0 = 0x2C0;
    static constexpr uint32_t REC_HDR_110 = 0x110;
    static constexpr uint32_t REC_HDR_3E0 = 0x3E0;
    static constexpr uint32_t REC_HDR_3E8 = 0x3E8;
    static constexpr uint32_t REC_HDR_4A0 = 0x4A0;
    static constexpr uint32_t REC_HDR_4B0 = 0x4B0;
    static constexpr uint32_t REC_HDR_4C0 = 0x4C0;
    static constexpr uint32_t REC_HDR_4D0 = 0x4D0;
    static constexpr uint32_t REC_HDR_570 = 0x570;

    // Word/byte staging
    static constexpr uint32_t WORD_198 = 0x198;
    static constexpr uint32_t WORD_25C = 0x25C;
    static constexpr uint32_t WORD_264 = 0x264;
    static constexpr uint32_t WORD_2A0 = 0x2A0;
    static constexpr uint32_t WORD_2A8 = 0x2A8;
    static constexpr uint32_t WORD_310 = 0x310;
    static constexpr uint32_t WORD_326 = 0x326;
    static constexpr uint32_t WORD_328 = 0x328;
    static constexpr uint32_t WORD_32A = 0x32A;
    static constexpr uint32_t WORD_33E = 0x33E;
    static constexpr uint32_t WORD_342 = 0x342;
    static constexpr uint32_t WORD_35C = 0x35C;
    static constexpr uint32_t WORD_3F0 = 0x3F0;
    static constexpr uint32_t WORD_408 = 0x408;
    static constexpr uint32_t WORD_40A = 0x40A;
    static constexpr uint32_t WORD_41C = 0x41C;
    static constexpr uint32_t WORD_422 = 0x422;
    static constexpr uint32_t WORD_424 = 0x424;
    static constexpr uint32_t WORD_43C = 0x43C;
    static constexpr uint32_t WORD_460 = 0x460;
    static constexpr uint32_t WORD_46C = 0x46C;
    static constexpr uint32_t WORD_492 = 0x492;
    static constexpr uint32_t WORD_4B0 = 0x4B0;
    static constexpr uint32_t WORD_4B2 = 0x4B2;
    static constexpr uint32_t WORD_4C6 = 0x4C6;
    static constexpr uint32_t WORD_4C8 = 0x4C8;
    static constexpr uint32_t WORD_4CA = 0x4CA;
    static constexpr uint32_t WORD_4CC = 0x4CC;
    static constexpr uint32_t WORD_4D8 = 0x4D8;
    static constexpr uint32_t WORD_4DA = 0x4DA;
    static constexpr uint32_t WORD_4E2 = 0x4E2;
    static constexpr uint32_t WORD_4F2 = 0x4F2;
    static constexpr uint32_t WORD_52C = 0x52C;
    static constexpr uint32_t WORD_570 = 0x570;
    static constexpr uint32_t WORD_580 = 0x580;
    static constexpr uint32_t WORD_582 = 0x582;
    static constexpr uint32_t WORD_596 = 0x596;
    static constexpr uint32_t WORD_598 = 0x598;
    static constexpr uint32_t WORD_59A = 0x59A;
    static constexpr uint32_t WORD_59C = 0x59C;
    static constexpr uint32_t WORD_5A8 = 0x5A8;
    static constexpr uint32_t WORD_5AA = 0x5AA;
    static constexpr uint32_t WORD_5B2 = 0x5B2;
    static constexpr uint32_t WORD_5FC = 0x5FC;

    // Byte staging
    static constexpr uint32_t BYTE_80 = 0x80;
    static constexpr uint32_t BYTE_25C = 0x25C;
    static constexpr uint32_t BYTE_264 = 0x264;
    static constexpr uint32_t BYTE_44C = 0x44C;
    static constexpr uint32_t BYTE_490 = 0x490;
    static constexpr uint32_t BYTE_574 = 0x574; // float3 source
    static constexpr uint32_t BYTE_6C4 = 0x6C4;
    static constexpr uint32_t BYTE_6CC = 0x6CC;
    static constexpr uint32_t BYTE_6D0 = 0x6D0;
    static constexpr uint32_t BYTE_6D4 = 0x6D4;
    static constexpr uint32_t BYTE_6D8 = 0x6D8;
    static constexpr uint32_t BYTE_6DC = 0x6DC;
    static constexpr uint32_t BYTE_6E0 = 0x6E0;
    static constexpr uint32_t BYTE_6E8 = 0x6E8;
    static constexpr uint32_t BYTE_6EC = 0x6EC;
    static constexpr uint32_t BYTE_6F0 = 0x6F0;
    static constexpr uint32_t BYTE_6F4 = 0x6F4;
    static constexpr uint32_t BYTE_6F8 = 0x6F8;
    static constexpr uint32_t BYTE_6FC = 0x6FC;
    static constexpr uint32_t BYTE_700 = 0x700;
    static constexpr uint32_t BYTE_704 = 0x704;
    static constexpr uint32_t BYTE_708 = 0x708;
    static constexpr uint32_t BYTE_70C = 0x70C;
    static constexpr uint32_t BYTE_710 = 0x710;
    static constexpr uint32_t BYTE_714 = 0x714;
    static constexpr uint32_t BYTE_718 = 0x718;
    static constexpr uint32_t BYTE_720 = 0x720;
    static constexpr uint32_t BYTE_738 = 0x738;
    static constexpr uint32_t BYTE_740 = 0x740;
    static constexpr uint32_t BYTE_748 = 0x748;
    static constexpr uint32_t BYTE_750 = 0x750;
    static constexpr uint32_t BYTE_754 = 0x754;
    static constexpr uint32_t BYTE_838 = 0x838; // guard result
    static constexpr uint32_t BYTE_847 = 0x847; // guard result (second slot)

    // Vector pointers / counts
    static constexpr uint32_t VEC_110 = 0x110;
    static constexpr uint32_t VEC_120 = 0x120;
    static constexpr uint32_t VEC_198 = 0x198;
    static constexpr uint32_t VEC_1A0 = 0x1A0;
    static constexpr uint32_t VEC_1A8 = 0x1A8;
    static constexpr uint32_t VEC_1B0 = 0x1B0;
    static constexpr uint32_t VEC_1F8 = 0x1F8;
    static constexpr uint32_t VEC_250 = 0x250;
    static constexpr uint32_t VEC_260 = 0x260;
    static constexpr uint32_t VEC_2C0 = 0x2C0;
    static constexpr uint32_t VEC_2D0 = 0x2D0;
    static constexpr uint32_t VEC_2E0 = 0x2E0;
    static constexpr uint32_t VEC_300 = 0x300;
    static constexpr uint32_t VEC_310 = 0x310;
    static constexpr uint32_t VEC_388 = 0x388;
    static constexpr uint32_t VEC_3E0 = 0x3E0;
    static constexpr uint32_t VEC_3F0 = 0x3F0;
    static constexpr uint32_t VEC_4A0 = 0x4A0;
    static constexpr uint32_t VEC_560 = 0x560;
    static constexpr uint32_t VEC_568 = 0x568;
    static constexpr uint32_t VEC_570 = 0x570;
    static constexpr uint32_t VEC_580 = 0x580;
    static constexpr uint32_t VEC_600 = 0x600;
    static constexpr uint32_t VEC_610 = 0x610;
    static constexpr uint32_t VEC_620 = 0x620;
    static constexpr uint32_t VEC_628 = 0x628;
    static constexpr uint32_t VEC_630 = 0x630;
    static constexpr uint32_t VEC_638 = 0x638;
    static constexpr uint32_t VEC_640 = 0x640;
    static constexpr uint32_t VEC_648 = 0x648;
    static constexpr uint32_t VEC_650 = 0x650;
    static constexpr uint32_t VEC_660 = 0x660;
    static constexpr uint32_t VEC_670 = 0x670;
    static constexpr uint32_t VEC_680 = 0x680;
    static constexpr uint32_t VEC_690 = 0x690;
    static constexpr uint32_t VEC_698 = 0x698;
    static constexpr uint32_t VEC_6A0 = 0x6A0;
    static constexpr uint32_t VEC_6A8 = 0x6A8;
    static constexpr uint32_t VEC_6B0 = 0x6B0;
    static constexpr uint32_t VEC_6B8 = 0x6B8;
    static constexpr uint32_t VEC_6C0 = 0x6C0;
    static constexpr uint32_t VEC_6C8 = 0x6C8;
    static constexpr uint32_t VEC_6D0 = 0x6D0;
    static constexpr uint32_t VEC_6D8 = 0x6D8;
    static constexpr uint32_t VEC_6E0 = 0x6E0;
    static constexpr uint32_t VEC_6E8 = 0x6E8;
    static constexpr uint32_t VEC_6F0 = 0x6F0;
    static constexpr uint32_t VEC_6F8 = 0x6F8;
    static constexpr uint32_t VEC_700 = 0x700;
    static constexpr uint32_t VEC_710 = 0x710;
    static constexpr uint32_t VEC_718 = 0x718;
    static constexpr uint32_t VEC_720 = 0x720;
    static constexpr uint32_t VEC_730 = 0x730;
    static constexpr uint32_t VEC_738 = 0x738;
    static constexpr uint32_t VEC_740 = 0x740;
    static constexpr uint32_t VEC_748 = 0x748;
    static constexpr uint32_t VEC_750 = 0x750;
    static constexpr uint32_t VEC_758 = 0x758;
    static constexpr uint32_t VEC_760 = 0x760;
    static constexpr uint32_t VEC_768 = 0x768;
    static constexpr uint32_t VEC_770 = 0x770;
    static constexpr uint32_t VEC_778 = 0x778;
    static constexpr uint32_t VEC_780 = 0x780;
    static constexpr uint32_t VEC_788 = 0x788;
    static constexpr uint32_t VEC_790 = 0x790;
    static constexpr uint32_t VEC_798 = 0x798;
    static constexpr uint32_t VEC_7A0 = 0x7A0;
    static constexpr uint32_t VEC_7A8 = 0x7A8;
    static constexpr uint32_t VEC_800 = 0x800;
    static constexpr uint32_t VEC_808 = 0x808;
    static constexpr uint32_t VEC_810 = 0x810;
    static constexpr uint32_t VEC_820 = 0x820;
    static constexpr uint32_t VEC_828 = 0x828;

    // Release descriptors
    static constexpr uint32_t REC_A_FLAG = 0x6C8;
    static constexpr uint32_t REC_A_PTR  = 0x688;
    static constexpr uint32_t REC_A_END  = 0x698;
    static constexpr uint32_t REC_B_FLAG = 0x6D0;
    static constexpr uint32_t REC_B_PTR  = 0x690;
    static constexpr uint32_t REC_B_END  = 0x6A0;

    // Refcounted objects
    static constexpr uint32_t REF_318 = 0x318;
    static constexpr uint32_t REF_7E8 = 0x7E8;
    static constexpr uint32_t REF_7D8 = 0x7D8;
    static constexpr uint32_t REF_798 = 0x798;
};

// Lift-set callees (forward declarations; exact native ABI).
void sub_e869ff0(void* dst, void* src);
void sub_6760e60(void* vec);
void sub_6760a80(void* vec, void* end, void* src);
void sub_6760710(void* vec, void* end, void* src);
void sub_675fb30(void* a, void* b);
void sub_675f3b0(void* a, void* b);
void sub_6764990(void* a, void* b);
void sub_6765870(void* a, void* b);
void sub_6769ee0(void* out, uint64_t count, void* begin, void* dst, uint32_t tag);
void sub_676a670(void* vec, void* a, void* elem);
void sub_678cf10(void* a, void* b);
void sub_678f640(void* a, void* b, void* c, void* d);
void sub_678f950(void* a, void* b, void* c, void* d, void* e);
void sub_6792160(void* a, void* b, void* c, void* d, void* e);
void sub_6792400(void* a);
void sub_6792570(void* a, void* b, void* c, void* d, void* e);
void sub_6792810(void* a);
void sub_6792c20(void* a);
void sub_67e1660(void* a);
void sub_67e1840(void* a);
void sub_67e2190(void* a, void* b);
void sub_67e23f0(void* a);
void sub_67e2540(void* a, void* b, void* c, void* d, void* e);
void sub_eec6ec0(void* dst, const void* src, uint64_t count);
void sub_eea6040(void); // guard thunk - never called directly, use call_slot_guard
uint64_t sub_5aba5c0(void* obj);
void sub_5aba6d0(void* vec, void* end, void* src);
void sub_14db710(void* vec, void* end, void* src);
void sub_1ef6f90(void* vec, void* end, void* src);
void sub_1770a70(void* vec, void* end, void* src);
void sub_e935700(void* p, uint64_t size);
void sub_677dea0(void* a);
void sub_677deae(void* a);
void sub_677def0(void* a);
void sub_677de96(void* a);
void sub_677e011(void* a);
void sub_677e039(void* a);
void sub_677d8a9(void* a);
void sub_677d816(void* a);
void sub_677bd29(void* a);
void sub_677bc96(void* a);
void sub_677c1fa(void*); // next chunk entry
void sub_677c389(void* a);
void sub_677c49a(void* a);
void sub_677c59a(void* a);
void sub_677c5ae(void* a);
void sub_677c6d0(void* a);
void sub_677c750(void* a);
void sub_677c7dd(void* a);
void sub_677c84e(void* a);
void sub_677ca8e(void* a);
void sub_677cc5d(void* a);
void sub_677ccee(void* a);
void sub_677cd9b(void* a);
void sub_677ce39(void* a);
void sub_677cec0(void* a);
void sub_677cf4f(void* a);
void sub_677d055(void* a);
void sub_677d125(void* a);
void sub_677d217(void* a);
void sub_677d2ab(void* a);
void sub_677d324(void* a);
void sub_677d439(void* a);
void sub_677d4fa(void* a);
void sub_677d508(void* a);
void sub_677d57b(void* a);
void sub_677d5c0(void* a);
void sub_677d5d1(void* a);
void sub_677d5e4(void* a);
void sub_677d656(void* a);
void sub_677d677(void* a);
void sub_677d6aa(void* a);
void sub_677d6fe(void* a);
void sub_677d766(void* a);
void sub_677d7e6(void* a);
void sub_677d80f(void* a);

// Boundary callees (via native::boundary:: wrappers).
namespace boundary {
void sub_5aba6d0(void* rcx, void* rdx, void* r8);
void sub_14db710(void* rcx, void* rdx, void* r8);
void sub_1ef6f90(void* rcx, void* rdx, void* r8);
void sub_1770a70(void* rcx, void* rdx, void* r8);
void sub_e935700(void* rcx, uint64_t rdx);
void sub_e869ff0(void* rcx, void* rdx);
void* sub_eec6ec0(void* rcx, const void* rdx, size_t r8);
void sub_6760e60(void* vec);
void sub_6760a80(void* vec, void* end, void* src);
void sub_6765870(void* a, void* b);
} // namespace boundary

// Game data accessor (from Lift.h)
template <typename T>
T gameData(uint64_t rva);

uint64_t chunk_c03(LiveStateC03& s);

} // namespace native::framebuilder
