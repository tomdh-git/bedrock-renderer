#pragma once
// Layout + live state for chunk 5 of RenderChunkFogAlpha draw-builder (0x670b6e0).
// Range 0x6710d84..0x671254d. All offsets are [rbp+off] in the original frame
// unless they are member offsets of the builder object returned by 0x5ABA5C0.

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native::framebuilder {

struct ChunkC04Offsets {
    static constexpr uint32_t FRAME_SIZE   = 0x988;
    static constexpr uint32_t ARG1_THIS    = 0x778;
    static constexpr uint32_t ARG2_FRAME   = 0x838;

    // allocator bookkeeping bytes written by the guard slot at 0x1233E1B0
    static constexpr uint32_t ALLOC_BYTE   = 0x848;  // second record pass
    static constexpr uint32_t ALLOC_BYTE2  = 0x857;  // first record pass

    // frame staging blocks
    static constexpr uint32_t STAGE_120    = 0x120;  // 0x88 record staged for 0x768
    static constexpr uint32_t STAGE_128    = 0x128;
    static constexpr uint32_t STAGE_130    = 0x130;
    static constexpr uint32_t STAGE_1A8    = 0x1A8;
    static constexpr uint32_t STAGE_1B0    = 0x1B0;
    static constexpr uint32_t STAGE_208    = 0x208;
    static constexpr uint32_t STAGE_260    = 0x260;  // 0x58 record staged for 0x750
    static constexpr uint32_t STAGE_274    = 0x274;
    static constexpr uint32_t STAGE_278    = 0x278;
    static constexpr uint32_t STAGE_27C    = 0x27C;
    static constexpr uint32_t STAGE_280    = 0x280;
    static constexpr uint32_t STAGE_284    = 0x284;
    static constexpr uint32_t STAGE_2B8    = 0x2B8;  // word pushed to 0x8A8
    static constexpr uint32_t STAGE_310    = 0x310;  // 0xC8 record / count staging
    static constexpr uint32_t STAGE_3D0    = 0x3D0;
    static constexpr uint32_t STAGE_578    = 0x578;
    static constexpr uint32_t STAGE_580    = 0x580;
    static constexpr uint32_t STAGE_584    = 0x584;  // three 16-byte tail chunks
    static constexpr uint32_t STAGE_5C8    = 0x5C8;  // 0x88 record for 0x768
    static constexpr uint32_t STAGE_5D0    = 0x5D0;
    static constexpr uint32_t STAGE_5B8    = 0x5B8;  // second 0x88 record
    static constexpr uint32_t STAGE_5C0    = 0x5C0;
    static constexpr uint32_t STAGE_638    = 0x638;
    static constexpr uint32_t STAGE_640    = 0x640;
    static constexpr uint32_t STAGE_648    = 0x648;
    static constexpr uint32_t STAGE_698    = 0x698;
    static constexpr uint32_t STAGE_6A0    = 0x6A0;
    static constexpr uint32_t STAGE_6A8    = 0x6A8;
    static constexpr uint32_t STAGE_6E8    = 0x6E8;
    static constexpr uint32_t STAGE_6F0    = 0x6F0;  // 0x58 record (dead entry block)
    static constexpr uint32_t STAGE_6F8    = 0x6F8;  // 0x58 record
    static constexpr uint32_t STAGE_700    = 0x700;  // 0x58 record
    static constexpr uint32_t STAGE_708    = 0x708;
    static constexpr uint32_t STAGE_70C    = 0x70C;
    static constexpr uint32_t STAGE_710    = 0x710;
    static constexpr uint32_t STAGE_714    = 0x714;
    static constexpr uint32_t STAGE_718    = 0x718;
    static constexpr uint32_t STAGE_71C    = 0x71C;
    static constexpr uint32_t STAGE_720    = 0x720;
    static constexpr uint32_t STAGE_724    = 0x724;
    static constexpr uint32_t STAGE_748    = 0x748;
    static constexpr uint32_t STAGE_750    = 0x750;  // word / record staged for 0x750
    static constexpr uint32_t STAGE_758    = 0x758;
    static constexpr uint32_t STAGE_790    = 0x790;  // small vector of 0x20 elements
    static constexpr uint32_t STAGE_798    = 0x798;
    static constexpr uint32_t STAGE_7A0    = 0x7A0;
    static constexpr uint32_t STAGE_7D0    = 0x7D0;  // small vector of 0x20 elements
    static constexpr uint32_t STAGE_7D8    = 0x7D8;
    static constexpr uint32_t STAGE_7E0    = 0x7E0;
    static constexpr uint32_t STAGE_810    = 0x810;  // vector<0x20>
    static constexpr uint32_t STAGE_818    = 0x818;
    static constexpr uint32_t STAGE_820    = 0x820;
    static constexpr uint32_t STAGE_838    = 0x838;

    // builder member offsets used by this chunk
    static constexpr uint32_t OBJ_VEC8     = 0x8;    // vector<0xC8>, cur 0x8, end 0x10
    static constexpr uint32_t OBJ_VEC8_END = 0x10;
    static constexpr uint32_t OBJ_V2D0     = 0x2D0;  // vector<uint8>, cur 0x2D8, end 0x2E0
    static constexpr uint32_t OBJ_V2D8     = 0x2D8;
    static constexpr uint32_t OBJ_V2E0     = 0x2E0;
    static constexpr uint32_t OBJ_V588     = 0x588;  // vector<0x30>, cur 0x590, end 0x598
    static constexpr uint32_t OBJ_V590     = 0x590;
    static constexpr uint32_t OBJ_V598     = 0x598;
    static constexpr uint32_t OBJ_V618     = 0x618;  // vector<uint8>, cur 0x620, end 0x628
    static constexpr uint32_t OBJ_V620     = 0x620;
    static constexpr uint32_t OBJ_V628     = 0x628;
    static constexpr uint32_t OBJ_V648     = 0x648;  // vector<0x30>, cur 0x650
    static constexpr uint32_t OBJ_V650     = 0x650;
    static constexpr uint32_t OBJ_V6A8     = 0x6A8;  // vector<uint8>, cur 0x6B0, end 0x6B8
    static constexpr uint32_t OBJ_V6B0     = 0x6B0;
    static constexpr uint32_t OBJ_V6B8     = 0x6B8;
    static constexpr uint32_t OBJ_V6C0     = 0x6C0;  // vector<uint8>, cur 0x6C8, end 0x6D0
    static constexpr uint32_t OBJ_V6C8     = 0x6C8;
    static constexpr uint32_t OBJ_V6D0     = 0x6D0;
    static constexpr uint32_t OBJ_V750     = 0x750;  // vector<0x58>, cur 0x758, end 0x760
    static constexpr uint32_t OBJ_V758     = 0x758;
    static constexpr uint32_t OBJ_V760     = 0x760;
    static constexpr uint32_t OBJ_V768     = 0x768;  // vector<0x88>, cur 0x770, end 0x778
    static constexpr uint32_t OBJ_V770     = 0x770;
    static constexpr uint32_t OBJ_V778     = 0x778;
    static constexpr uint32_t OBJ_V780     = 0x780;  // vector<0x58>, cur 0x788
    static constexpr uint32_t OBJ_V788     = 0x788;
    static constexpr uint32_t OBJ_V858     = 0x858;  // vector<uint8>, cur 0x860, end 0x868
    static constexpr uint32_t OBJ_V860     = 0x860;
    static constexpr uint32_t OBJ_V868     = 0x868;
    static constexpr uint32_t OBJ_V8A0     = 0x8A0;  // vector<uint16>, cur 0x8A8, end 0x8B0
    static constexpr uint32_t OBJ_V8A8     = 0x8A8;
    static constexpr uint32_t OBJ_V8B0     = 0x8B0;

    // variant object (r13/r14) fields copied into the 0x584 staging block
    static constexpr uint32_t VARIANT_88   = 0x88;
    static constexpr uint32_t VARIANT_98   = 0x98;
    static constexpr uint32_t VARIANT_A7   = 0xA7;
};

static_assert(ChunkC04Offsets::FRAME_SIZE == 0x988, "frame is 0x988 bytes");
static_assert(ChunkC04Offsets::STAGE_3D0 + 8 <= ChunkC04Offsets::FRAME_SIZE,
              "0x310 zero block must fit the frame");
static_assert(ChunkC04Offsets::STAGE_584 + 0x1D3 <= ChunkC04Offsets::FRAME_SIZE,
              "0x584 tail staging must fit the frame");
static_assert(ChunkC04Offsets::STAGE_838 + 8 <= ChunkC04Offsets::FRAME_SIZE,
              "ARG2 frame pointer slot must fit the frame");
static_assert(ChunkC04Offsets::OBJ_V8B0 + 8 == 0x8B8, "0x8A0 vector layout");

// Live state carried across the chunk boundary. The builder object is recreated
// by 0x5ABA5C0 from [frame+0x838]+0x10+0x9D0. r13 (variant) and r14 are live
// across the whole chunk; xmm6 is the zero vector established by the prologue.
struct LiveStateC04 {
    uint64_t rax;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;
    uint32_t entry_pc;
    alignas(16) uint8_t frame[ChunkC04Offsets::FRAME_SIZE];

    template <typename T>
    T& at(uint32_t off) { return *reinterpret_cast<T*>(frame + off); }
};

static_assert(offsetof(LiveStateC04, frame) % 16 == 0,
              "frame base must stay 16-byte aligned");
static_assert(sizeof(LiveStateC04) >= ChunkC04Offsets::FRAME_SIZE,
              "live state must hold the whole frame");

// Lift-set callees (forward declarations; exact native ABI).
void sub_676a670(void* rcx, void* rdx, void* r8);
void sub_6764990(void* rcx, void* rdx);
void sub_6792160(void* rcx, void* rdx, void* r8, void* r9, void* s20);
void* sub_5aba5c0(void* rcx);
void sub_675fb30(void* rcx, void* rdx);
void sub_675f3b0(void* rcx, void* rdx);
void sub_6760a80(void* rcx, void* rdx, void* r8);
void sub_6760e60(void* rcx, void* rdx);
void sub_6760710(void* rcx, void* rdx, void* r8);
void sub_6765870(void* rcx, void* rdx, void* r8);
void sub_6792810(void* rcx);
uint64_t sub_67e1840(void* rcx);

// Boundary callees (docs/data/native_boundary.tsv).
namespace boundary {
void sub_5aba6d0(void* rcx, void* rdx, void* r8);
void sub_1ef6f90(void* rcx, void* rdx, void* r8);
void sub_e935700(void* rcx, uint64_t rdx);
void sub_e869ff0(void* rcx, void* rdx);
void* sub_eec6ec0(void* rcx, const void* rdx, size_t r8);
}  // namespace boundary

uint64_t chunk_c04(LiveStateC04& s);

}  // namespace native::framebuilder
