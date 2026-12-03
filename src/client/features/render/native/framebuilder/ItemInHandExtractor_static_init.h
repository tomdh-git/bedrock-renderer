// LIFT 0x6698e30 size 0x5fb4 1.26.62.01 ItemInHand extractor - static init chunk (0x669e78d..0x669ede4)
#pragma once

#include "client/features/render/rewrite/RewriteRegistry.h"

namespace native::framebuilder {

// Forward declarations for callees in the lift set (by RVA name)
void sub_567db00(void* rcx);
void sub_eec5a00(int ecx);
void sub_eec5850(const char* rcx);
void sub_79580(void* rcx, const char* rdx);
void sub_73150(void* rcx);
void sub_bcaba00(void* rcx, void* rdx, void* r8, int r9);
void sub_675df40(void* rcx, void* rdx);
void sub_66a17c0(void* rcx, void* rdx, void* r8);
void sub_66a1820(void* rcx, void* rdx);
void sub_66a1420(void* rcx, void* rdx, void* r8, void* r9);
void sub_67d0750(void* rcx, void* rdx);
void sub_67d0b00(void* rcx, void* rdx);
void sub_67d14e0(void* rcx, void* rdx, void* r8, void* r9, ...);
void sub_673cc80(void* rcx, void* rdx, void* r8, void* r9, ...);
void sub_6693850(void* rcx, void* rdx, void* r8);
void sub_6764990(void* rcx, void* rdx);
void sub_5ab9970(void* rcx, void* rdx);
void sub_56d55e0(void* rcx, void* rdx, void* r8, void* r9);
void sub_e869ff0(void* rcx, void* rdx);
void sub_aa710(void* rcx, void* rdx);
void sub_66a02d0(void* rcx, void* rdx, void* r8, void* r9, void* stack1, void* stack2);
void sub_67cfd80(void* rcx, void* rdx, void* r8, void* r9, void* stack1, void* stack2);
void sub_675dd80(void* rcx, void* rdx, void* r8);
void sub_5679db0(void* rcx, void* rdx, void* r8, void* r9);
void sub_bb68930(void* rcx, void* rdx);
void sub_bbd7c70(void* rcx);
void sub_4dedd00(void* rcx);
void sub_66a08b0(void* rcx);
void sub_bcac390(void* rcx);
void sub_66a0f60(void* rcx, void* rdx, void* r8, void* r9, void* stack1, void* stack2, void* stack3, void* stack4);
void sub_67d1120(void* rcx, void* rdx, void* r8, void* r9, ...);
void sub_e935700(void* rcx); // 0xE935700 - lift

// Boundary forward declarations (resolved via Sigs.json at runtime)
namespace boundary {
    void sub_e938cb0(void* rcx);           // 0xE938CB0 - os (Init_thread_header)
    void sub_e938d70(void* rcx);           // 0xE938D70 - os (Init_thread_footer)
    void sub_e935740(void* rcx);           // 0xE935740 - os (CRT/xmemory helper)
    void sub_79580(void* rcx, const char* rdx); // 0x79580 - stl (string construct)
    void sub_73150(void* rcx);             // 0x73150 - stl (string assign/destruct)
    void sub_eec5a00(int ecx);             // 0xEEC5A00 - lift (counter bump)
    void sub_eec5850(const char* rcx);     // 0xEEC5850 - lift (error/assert)
    void (*sub_f9a8c78)();                 // 0xF9A8C78 - data slot function pointer
    void sub_9bc830(void* rcx);            // 0x9BC830 - alloc (operator new failure, noreturn)
    int sub_78ed0();                       // 0x78ED0 - crt
    void sub_e9e7970(void* rcx);           // 0xE9E7970 - crt (__chkstk)
}

// Static data addresses (guard words and hash storage) - RVAs
static constexpr uintptr_t kGuard_MaterialGroup_Rva         = 0x129CA5E8; // guard at +8 from 0x129CA5E0
static constexpr uintptr_t kHash_MaterialGroup_Rva          = 0x129CA5E0;
static constexpr uintptr_t kGuard_PBRData_Rva               = 0x129F8A38;
static constexpr uintptr_t kHash_PBRData_Rva                = 0x129F8A30;
static constexpr uintptr_t kGuard_MultiplicativeTintColor_Rva = 0x129F8A48;
static constexpr uintptr_t kHash_MultiplicativeTintColor_Rva  = 0x129F8A40;
static constexpr uintptr_t kGuard_DitheringEnabledToggle_Rva  = 0x129F8A58;
static constexpr uintptr_t kHash_DitheringEnabledToggle_Rva   = 0x129F8A50;
static constexpr uintptr_t kGuard_PrevWorld_Rva             = 0x129F8A68;
static constexpr uintptr_t kHash_PrevWorld_Rva              = 0x129F8A60;
static constexpr uintptr_t kGuard_UnorderedMapError_Rva     = 0x129FB170;
static constexpr uintptr_t kHash_UnorderedMapError_Rva      = 0x129FB168;

// String literal RVAs (from .rdata)
// 0xF56395E = "MultiplicativeTintColor"
// 0xF5DAB0B = "DitheringEnabledToggle"
// 0xF5EEBB4 = "PrevWorld"
// 0xF60CFF6 = "PBRData"
// 0xF5B2BCD = "unordered_map/set too long"
// 0xF53078E = "invalid hash bucket count"
static constexpr uintptr_t kStrRva_MultiplicativeTintColor = 0xF56395E;
static constexpr uintptr_t kStrRva_DitheringEnabledToggle  = 0xF5DAB0B;
static constexpr uintptr_t kStrRva_PrevWorld               = 0xF5EEBB4;
static constexpr uintptr_t kStrRva_PBRData                 = 0xF60CFF6;
static constexpr uintptr_t kStrRva_UnorderedMapTooLong     = 0xF5B2BCD;
static constexpr uintptr_t kStrRva_InvalidHashBucketCount  = 0xF53078E;

// FNV-1a 64 constants
static constexpr uint64_t kFNV1a_Basis = 0xCBF29CE484222325ull;
static constexpr uint64_t kFNV1a_Prime = 0x100000001B3ull;

// Other data RVAs referenced
static constexpr uintptr_t kData_129CA568_Rva = 0x129CA568;
static constexpr uintptr_t kData_567DBA0_Rva  = 0x567DBA0;
static constexpr uintptr_t kData_675DEA0_Rva  = 0x675DEA0;

// TLS index pointer for MSVC static init (gs:0x58 -> [0x128767C8])
static constexpr uintptr_t kTlsIndexPtr_Rva = 0x128767C8;

// Frame layout constants (offsets from rbp)
struct StaticInitFrameOffsets {
    // Saved arguments and key pointers
    static constexpr uint32_t SLOT_BUILDER_STATE   = 0x2078; // [rbp+0x2078] = BuilderState* (saved rcx)
    static constexpr uint32_t SLOT_DESC            = 0x2068; // [rbp+0x2068] = ItemInHandDescription* (saved r14)
    static constexpr uint32_t SLOT_BUILDER         = 0x2060; // [rbp+0x2060] = builder state pointer
    static constexpr uint32_t SLOT_ITEM_DATA       = 0x2050; // [rbp+0x2050] = item data pointer
    static constexpr uint32_t SLOT_FRAME_COOKIE    = 0x2088; // [rbp+0x2088] = frame cookie (0xFFFFFFFFFFFFFFFE)
    static constexpr uint32_t SLOT_ITEM_FLAGS      = 0x2087; // [rbp+0x2087] = desc+0x78 (itemFlags byte)
    static constexpr uint32_t SLOT_D78_BIT0        = 0x2077; // [rbp+0x2077] = desc+0x78 & 1
    static constexpr uint32_t SLOT_CTX75_NOT_D79   = 0x2086; // [rbp+0x2086] = ctx75 & !d79 gate
    static constexpr uint32_t SLOT_MAT_VARIANT_FLAG = 0x1FB0; // [rbp+0x1FB0] = material variant flag
    
    // String buffer at [rbp+0x1BB0] (SSO, 16-byte inline + len/cap)
    static constexpr uint32_t SLOT_STRING_BUF      = 0x1BB0; // [rbp+0x1BB0] = string buffer (16+ bytes)
    static constexpr uint32_t SLOT_STRING_LEN      = 0x1BC0; // [rbp+0x1BC0] = string length
    static constexpr uint32_t SLOT_STRING_CAP      = 0x1BC8; // [rbp+0x1BC8] = string capacity
    
    // Draw record at [rbp+0x1880] (0x330 bytes)
    static constexpr uint32_t SLOT_DRAW_REC        = 0x1880; // [rbp+0x1880] = draw record buffer
    static constexpr uint32_t SLOT_DRAW_REC_PTR    = 0x1890; // [rbp+0x1890] = draw record string ptr/len
    static constexpr uint32_t SLOT_DRAW_REC_CAP    = 0x1898; // [rbp+0x1898] = draw record string capacity
    
    // Temp slots
    static constexpr uint32_t SLOT_TEMP_HASH       = 0x2058; // [rbp+0x2058] = temp hash computation
    static constexpr uint32_t SLOT_TEMP_R12        = 0x2070; // [rbp+0x2070] = temp r12 save
    static constexpr uint32_t SLOT_TEMP_R15        = 0x1FB8; // [rbp+0x1FB8] = temp r15 save
    static constexpr uint32_t SLOT_TEMP_FLAG_1A0C  = 0x1A0C; // [rbp+0x1A0C] = temp flag
    static constexpr uint32_t SLOT_TEMP_FLOAT_1A00 = 0x1A00; // [rbp+0x1A00] = temp float
    static constexpr uint32_t SLOT_TEMP_QWORD_1A04 = 0x1A04; // [rbp+0x1A04] = temp qword
    
    // Saved XMM registers (callee-saved)
    static constexpr uint32_t SLOT_XMM6            = 0x2090; // [rbp+0x2090] = xmm6
    static constexpr uint32_t SLOT_XMM7            = 0x20A0; // [rbp+0x20A0] = xmm7
    static constexpr uint32_t SLOT_XMM8            = 0x20B0; // [rbp+0x20B0] = xmm8
    static constexpr uint32_t SLOT_XMM9            = 0x20C0; // [rbp+0x20C0] = xmm9
};

// Chunk state for 0x669e78d..0x669ede4 (static-init-blocks)
struct ItemInHandExtractorStaticInitState {
    // Callee-saved registers (preserved across whole function)
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;   // FrameCtx* (ctx)
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;   // ItemInHandDescription* (desc)
    uint64_t r15;
    uint64_t rbp;   // Frame pointer

    // Frame base accessor
    uint8_t* frame_base() const { return reinterpret_cast<uint8_t*>(rbp); }

    // Stack slot accessors (using frame layout constants)
    uint64_t& slot_builder_state()   { return *reinterpret_cast<uint64_t*>(frame_base() + StaticInitFrameOffsets::SLOT_BUILDER_STATE); }
    uint64_t& slot_desc()            { return *reinterpret_cast<uint64_t*>(frame_base() + StaticInitFrameOffsets::SLOT_DESC); }
    uint64_t& slot_builder()         { return *reinterpret_cast<uint64_t*>(frame_base() + StaticInitFrameOffsets::SLOT_BUILDER); }
    uint64_t& slot_item_data()       { return *reinterpret_cast<uint64_t*>(frame_base() + StaticInitFrameOffsets::SLOT_ITEM_DATA); }
    uint64_t& slot_frame_cookie()    { return *reinterpret_cast<uint64_t*>(frame_base() + StaticInitFrameOffsets::SLOT_FRAME_COOKIE); }
    uint8_t&  slot_item_flags()      { return *reinterpret_cast<uint8_t*>(frame_base() + StaticInitFrameOffsets::SLOT_ITEM_FLAGS); }
    uint8_t&  slot_d78_bit0()        { return *reinterpret_cast<uint8_t*>(frame_base() + StaticInitFrameOffsets::SLOT_D78_BIT0); }
    uint8_t&  slot_ctx75_not_d79()   { return *reinterpret_cast<uint8_t*>(frame_base() + StaticInitFrameOffsets::SLOT_CTX75_NOT_D79); }
    uint8_t&  slot_mat_variant_flag(){ return *reinterpret_cast<uint8_t*>(frame_base() + StaticInitFrameOffsets::SLOT_MAT_VARIANT_FLAG); }
    uint8_t*  slot_string_buf()      { return frame_base() + StaticInitFrameOffsets::SLOT_STRING_BUF; }
    uint64_t& slot_string_len()      { return *reinterpret_cast<uint64_t*>(frame_base() + StaticInitFrameOffsets::SLOT_STRING_LEN); }
    uint64_t& slot_string_cap()      { return *reinterpret_cast<uint64_t*>(frame_base() + StaticInitFrameOffsets::SLOT_STRING_CAP); }
    uint8_t*  slot_draw_rec()        { return frame_base() + StaticInitFrameOffsets::SLOT_DRAW_REC; }
    uint64_t& slot_draw_rec_ptr()    { return *reinterpret_cast<uint64_t*>(frame_base() + StaticInitFrameOffsets::SLOT_DRAW_REC_PTR); }
    uint64_t& slot_draw_rec_cap()    { return *reinterpret_cast<uint64_t*>(frame_base() + StaticInitFrameOffsets::SLOT_DRAW_REC_CAP); }
    uint64_t& slot_temp_hash()       { return *reinterpret_cast<uint64_t*>(frame_base() + StaticInitFrameOffsets::SLOT_TEMP_HASH); }
    uint64_t& slot_temp_r12()        { return *reinterpret_cast<uint64_t*>(frame_base() + StaticInitFrameOffsets::SLOT_TEMP_R12); }
    uint64_t& slot_temp_r15()        { return *reinterpret_cast<uint64_t*>(frame_base() + StaticInitFrameOffsets::SLOT_TEMP_R15); }
    uint8_t&  slot_temp_flag_1a0c()  { return *reinterpret_cast<uint8_t*>(frame_base() + StaticInitFrameOffsets::SLOT_TEMP_FLAG_1A0C); }
    uint32_t& slot_temp_float_1a00() { return *reinterpret_cast<uint32_t*>(frame_base() + StaticInitFrameOffsets::SLOT_TEMP_FLOAT_1A00); }
    uint64_t& slot_temp_qword_1a04() { return *reinterpret_cast<uint64_t*>(frame_base() + StaticInitFrameOffsets::SLOT_TEMP_QWORD_1A04); }
};

// Static assert for frame layout consistency (8 registers = 64 bytes)
static_assert(sizeof(ItemInHandExtractorStaticInitState) == 8 * 8, "Chunk state must be 8 registers (64 bytes)");

// Layout static asserts (required by lift gate)
static_assert(StaticInitFrameOffsets::SLOT_BUILDER_STATE == 0x2078, "SLOT_BUILDER_STATE offset");
static_assert(StaticInitFrameOffsets::SLOT_DESC == 0x2068, "SLOT_DESC offset");
static_assert(StaticInitFrameOffsets::SLOT_STRING_BUF == 0x1BB0, "SLOT_STRING_BUF offset");
static_assert(StaticInitFrameOffsets::SLOT_DRAW_REC == 0x1880, "SLOT_DRAW_REC offset");

// Entry point selectors for the static init blocks
enum class StaticInitBlock : uint32_t {
    MaterialGroup_1       = 0, // 0x669e78d..0x669e7d6 -> jmp 0x66992BA
    ErrorPath_1           = 1, // 0x669e7d7..0x669e7fc
    MultiplicativeTintColor = 2, // 0x669e802..0x669ebc6 -> jmp 0x6699F5F
    DitheringEnabledToggle  = 3, // 0x669e874..0x669ec7d -> jmp 0x669A362
    PrevWorld             = 4, // 0x669e906..0x669ed3a -> jmp 0x669B020
    MaterialGroup_2       = 5, // 0x669e97e..0x669ea1a -> jmp 0x6699446
    MaterialGroup_3       = 6, // 0x669e9cf..0x669eaf1 -> jmp 0x669952A
    UnorderedMapError     = 7, // 0x669ea20..0x669eaf1 -> jmp 0x6699658 (falls through to PBRData)
    PBRData               = 8, // 0x669ea34..0x669eddf -> jmp 0x6699607
    InvalidHashBucketCount = 9, // 0x669ead3..0x669eaee -> jmp 0x6699658
};

// Execute a specific static initialization block
// Returns the RVA to jump back to in the main function (0 if falls through / error)
uint64_t ItemInHandExtractor_StaticInitBlock(
    ItemInHandExtractorStaticInitState& state,
    StaticInitBlock block
);

} // namespace native::framebuilder