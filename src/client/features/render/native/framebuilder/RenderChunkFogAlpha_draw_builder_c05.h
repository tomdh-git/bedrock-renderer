// LIFT 0x670b6e0 size 0x8584 1.26.62.01 RenderChunkFogAlpha
// Chunk 5 (c05): epilogue_cold_restart 0x671254d..0x6713c64

#pragma once

#include <cstdint>
#include <cstddef>

// Forward declaration for native::imageBase() - returns uintptr_t (defined in Lift.h)
namespace native {
    inline uintptr_t imageBase();
}

// Forward declarations for callees in lift set
extern "C" void sub_e869ff0(void* rcx, void* rdx, void* r8);
extern "C" void sub_6760710(void* rcx, void* rdx, void* r8);
extern "C" void sub_6760a80(void* rcx, void* r8);
extern "C" void sub_6760e60(void* rcx);
extern "C" void sub_6764990(void* rcx, void* rdx);
extern "C" void sub_6765870(void* rcx, void* r8);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8);
extern "C" void sub_5aba6d0(void* rcx, void* r8);
extern "C" void sub_6792c20(void* rcx);
extern "C" void sub_6792400(void* rcx);
extern "C" void sub_e935700(void* rcx);
extern "C" void sub_675fb30(void* rcx, void* rdx);
extern "C" void sub_675f3b0(void* rcx, void* rdx);
extern "C" void sub_5aba5c0(void* rcx);
extern "C" void sub_1ef6f90(void* rcx, void* r8);
extern "C" void sub_67e1840(void* rcx);
extern "C" void sub_67e23f0(void* rcx);

// Boundary callees (via native::boundary::)
namespace native::boundary {
    extern "C" void sub_eea6040(void* allocator_ctx, uint8_t tag); // called via [0xF99FFA0]
    extern "C" void sub_73150(void* rcx);
    extern "C" void sub_78ed0();
    extern "C" void sub_9bc830(uint32_t ecx);
    extern "C" void sub_670b922();
    extern "C" void sub_b432e0();
    extern "C" void sub_1166e0();
    extern "C" void sub_e938cb0(void* rcx);
    extern "C" void sub_e938d70(void* rcx);
    extern "C" void sub_79580(void* rcx, void* rsi);
    extern "C" void sub_670bad0();
    extern "C" void sub_670b7ad();
    // data slot: [0xF9A8C78] - unknown function pointer
    // data slot: [0x129FB398] - magic static guard
    // data slot: [0x129FB390] - hash output
    // data slot: [0xF60E1A3] - string "RenderChunkFogAlpha"
}

// Global data addresses (read directly via native::imageBase() + rva)
namespace native::data {
    inline uint64_t* const data_1233e1b0 = reinterpret_cast<uint64_t*>(native::imageBase() + 0x1233E1B0);
    inline uint64_t* const data_1233e1a8 = reinterpret_cast<uint64_t*>(native::imageBase() + 0x1233E1A8);
    inline uint8_t* const data_f99ffa0 = reinterpret_cast<uint8_t*>(native::imageBase() + 0xF99FFA0); // sub_eea6040
    inline uint8_t* const data_f9a8c78 = reinterpret_cast<uint8_t*>(native::imageBase() + 0xF9A8C78);
    inline uint32_t* const data_129fb398 = reinterpret_cast<uint32_t*>(native::imageBase() + 0x129FB398);
    inline uint64_t* const data_129fb390 = reinterpret_cast<uint64_t*>(native::imageBase() + 0x129FB390);
    inline const char* const data_f60e1a3 = reinterpret_cast<const char*>(native::imageBase() + 0xF60E1A3);
}

// Frame layout constants (from function 0x670b6e0 prologue)
struct FrameLayout_c05 {
    static constexpr std::ptrdiff_t kSavedRbp       = 0x940;
    static constexpr std::ptrdiff_t kSavedR15       = 0x938;
    static constexpr std::ptrdiff_t kSavedR14       = 0x930;
    static constexpr std::ptrdiff_t kSavedR13       = 0x928;
    static constexpr std::ptrdiff_t kSavedR12       = 0x920;
    static constexpr std::ptrdiff_t kSavedRsi       = 0x918;
    static constexpr std::ptrdiff_t kSavedRdi       = 0x910;
    static constexpr std::ptrdiff_t kSavedRbx       = 0x908;
    static constexpr std::ptrdiff_t kXmmSaveBase    = 0x860; // xmm6..xmm15 (10 regs * 16 = 0xA0)
    static constexpr std::ptrdiff_t kStackCanary    = 0x858; // initialized to 0xFFFFFFFFFFFFFFFE
    static constexpr std::ptrdiff_t kArg4Spill      = 0x108; // r9
    static constexpr std::ptrdiff_t kArg2Spill      = 0x838; // rdx
    static constexpr std::ptrdiff_t kThisSpill      = 0x778; // rcx (this)

    // Key local slots observed in this chunk
    static constexpr std::ptrdiff_t kSlot_5B8       = 0x5B8;
    static constexpr std::ptrdiff_t kSlot_5C0       = 0x5C0;
    static constexpr std::ptrdiff_t kSlot_5A0       = 0x5A0;
    static constexpr std::ptrdiff_t kSlot_5B0       = 0x5B0;
    static constexpr std::ptrdiff_t kSlot_5D0       = 0x5D0;
    static constexpr std::ptrdiff_t kSlot_5E0       = 0x5E0;
    static constexpr std::ptrdiff_t kSlot_5F0       = 0x5F0;
    static constexpr std::ptrdiff_t kSlot_600       = 0x600;
    static constexpr std::ptrdiff_t kSlot_610       = 0x610;
    static constexpr std::ptrdiff_t kSlot_620       = 0x620;
    static constexpr std::ptrdiff_t kSlot_630       = 0x630;
    static constexpr std::ptrdiff_t kSlot_860       = 0x860;
    static constexpr std::ptrdiff_t kSlot_308       = 0x308;
    static constexpr std::ptrdiff_t kSlot_5C8       = 0x5C8;
    static constexpr std::ptrdiff_t kSlot_640       = 0x640;
    static constexpr std::ptrdiff_t kSlot_768       = 0x768;
    static constexpr std::ptrdiff_t kSlot_770       = 0x770;
    static constexpr std::ptrdiff_t kSlot_847       = 0x847;
    static constexpr std::ptrdiff_t kSlot_848       = 0x848;
    static constexpr std::ptrdiff_t kSlot_857       = 0x857;
    static constexpr std::ptrdiff_t kSlot_310       = 0x310;
    static constexpr std::ptrdiff_t kSlot_33A       = 0x33A;
    static constexpr std::ptrdiff_t kSlot_34A       = 0x34A;
    static constexpr std::ptrdiff_t kSlot_362       = 0x362;
    static constexpr std::ptrdiff_t kSlot_39C       = 0x39C;
    static constexpr std::ptrdiff_t kSlot_590       = 0x590;
    static constexpr std::ptrdiff_t kSlot_596       = 0x596;
    static constexpr std::ptrdiff_t kSlot_5A8       = 0x5A8;
    static constexpr std::ptrdiff_t kSlot_5AA       = 0x5AA;
    static constexpr std::ptrdiff_t kSlot_5AC       = 0x5AC;
    static constexpr std::ptrdiff_t kSlot_5BA       = 0x5BA;
    static constexpr std::ptrdiff_t kSlot_5C2       = 0x5C2;
    static constexpr std::ptrdiff_t kSlot_5C6       = 0x5C6;
    static constexpr std::ptrdiff_t kSlot_60C       = 0x60C;
    static constexpr std::ptrdiff_t kSlot_6D8       = 0x6D8;
    static constexpr std::ptrdiff_t kSlot_6E0       = 0x6E0;
    static constexpr std::ptrdiff_t kSlot_120       = 0x120;
    static constexpr std::ptrdiff_t kSlot_128       = 0x128;
    static constexpr std::ptrdiff_t kSlot_130       = 0x130;
    static constexpr std::ptrdiff_t kSlot_1A8       = 0x1A8;
    static constexpr std::ptrdiff_t kSlot_1B0       = 0x1B0;
    static constexpr std::ptrdiff_t kSlot_208       = 0x208;
    static constexpr std::ptrdiff_t kSlot_260       = 0x260;
    static constexpr std::ptrdiff_t kSlot_274       = 0x274;
    static constexpr std::ptrdiff_t kSlot_278       = 0x278;
    static constexpr std::ptrdiff_t kSlot_27C       = 0x27C;
    static constexpr std::ptrdiff_t kSlot_280       = 0x280;
    static constexpr std::ptrdiff_t kSlot_284       = 0x284;
    static constexpr std::ptrdiff_t kSlot_2B8       = 0x2B8;
    static constexpr std::ptrdiff_t kSlot_3E0       = 0x3E0;
    static constexpr std::ptrdiff_t kSlot_578       = 0x578;
    static constexpr std::ptrdiff_t kSlot_580       = 0x580;
    static constexpr std::ptrdiff_t kSlot_698       = 0x698;
    static constexpr std::ptrdiff_t kSlot_6A0       = 0x6A0;
    static constexpr std::ptrdiff_t kSlot_6A8       = 0x6A8;
    static constexpr std::ptrdiff_t kSlot_6B0       = 0x6B0;
    static constexpr std::ptrdiff_t kSlot_780       = 0x780;
    static constexpr std::ptrdiff_t kSlot_790       = 0x790;
    static constexpr std::ptrdiff_t kSlot_798       = 0x798;
    static constexpr std::ptrdiff_t kSlot_7A0       = 0x7A0;
    static constexpr std::ptrdiff_t kSlot_7D0       = 0x7D0;
    static constexpr std::ptrdiff_t kSlot_7D8       = 0x7D8;
    static constexpr std::ptrdiff_t kSlot_7E0       = 0x7E0;
    static constexpr std::ptrdiff_t kSlot_810       = 0x810;
    static constexpr std::ptrdiff_t kSlot_818       = 0x818;
    static constexpr std::ptrdiff_t kSlot_820       = 0x820;
    static constexpr std::ptrdiff_t kSlot_838       = 0x838;
    static constexpr std::ptrdiff_t kSlot_80        = 0x80;
    static constexpr std::ptrdiff_t kSlot_50        = 0x50;
    static constexpr std::ptrdiff_t kSlot_58        = 0x58;
    static constexpr std::ptrdiff_t kSlot_78        = 0x78;
};

// Live state carried into this chunk (from chunk 4 / c04)
struct LiveStateC05 {
    // Callee-saved GPRs (preserved across the whole function)
    uint64_t rbx;
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13; // variant object (a3)
    uint64_t r14; // object with +0x88/+0x98/+0xA7 data
    uint64_t r15; // primary object (obj)

    // Scratch registers read/written across exits
    uint64_t rax;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;

    // Entry PC selector (dispatches to different entry points in this chunk)
    // Valid: 0x671254d (fallthrough from chunk 4), 0x6712591, 0x67125a8, 0x671262f, 0x67126c2, 0x67126cf, 0x6712760, 0x671276d, 0x67127f1, 0x6712804, 0x671289e, 0x67128ab, 0x671293c, 0x671294c, 0x6712a4f, 0x6712acf, 0x6712b55, 0x67130c3, 0x67130d4, 0x67130e7, 0x671318a, 0x671328f, 0x671330f, 0x6713395, 0x671398d, 0x6713999, 0x6713a5a, 0x6713b0f, 0x6713b15, 0x6713b25, 0x6713b2b, 0x6713b31, 0x6713b37
    // Any other value restarts at 0x671254d
    uint32_t entry_pc;

    // Raw frame memory (rbp-relative addressing)
    alignas(16) uint8_t frame[0x988]; // [rbp-0x80 .. rbp+0x908)

    // Helper: typed access to frame slots
    template<typename T>
    T& at(std::ptrdiff_t off) {
        return *reinterpret_cast<T*>(frame + off);
    }
    template<typename T>
    const T& at(std::ptrdiff_t off) const {
        return *reinterpret_cast<const T*>(frame + off);
    }

    // Exit: write live registers back and return next PC
    [[noreturn]] void leave(uint32_t next_pc) {
        // This is a conceptual helper; actual implementation uses goto/return
        // The assembled function will use a trampoline
        __assume(false);
    }
};

// Chunk entry point
extern "C" uint32_t RunChunk_c05(LiveStateC05& state);
