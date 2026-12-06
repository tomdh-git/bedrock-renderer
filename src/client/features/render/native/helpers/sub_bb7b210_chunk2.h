// LIFT 0xbb7b210 size 0x2e31 1.26.62.01 sub_bb7b210 chunk 2/2 header

#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for lifted callees
namespace native {
    void sub_568c640(void* rcx, void* rdx, void* r8, void* r9, void* stack_arg);
    void* sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
    void* sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_5669ae0(void* rcx);
    void sub_9d6d0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_9bc830(void* rcx, std::uint32_t size);
    void sub_655cea0(void* rcx);
    void sub_75720(void* rcx);
    void sub_75740(void* rcx);
    void sub_75b60(void* rcx);
    void sub_78ed0(void); // noreturn
    void* sub_eec6ec0(void* rcx, void* rdx); // from dossier calls at 0xbb7c9a1
    void* sub_eec73f0(void* rcx, void* rdx); // from dossier
}

// Boundary callees (via data slots)
// call qword ptr [slot] reads the pointer at imageBase()+slot at call time
// and calls it as a function pointer (never call sub_eea6040 directly).
namespace native::boundary {
    inline void* alloc_thunk(void* fn, void* rcx, void* rdx) {
        // call qword ptr [0xF99FFA0] - the target is the value the exe has in RAX
        // (mov rax,[...]; mov rax,[rax+..]; call rax), never the guard slot itself.
        using fn_t = void*(*)(void*, void*);
        return reinterpret_cast<fn_t>(fn)(rcx, rdx);
    }
    inline void bounds_failure(void* rcx, void* rdx, void* r8, void* r9) {
        // call qword ptr [0xF9A8C78] at 0xbb7dffd
        using fn_t = void(*)(void*, void*, void*, void*);
        fn_t* slot = reinterpret_cast<fn_t*>(reinterpret_cast<uint8_t*>(imageBase()) + 0xF9A8C78);
        (*slot)(rcx, rdx, r8, r9);
    }
}

// Jump table bases (read-only data)
static constexpr std::uint32_t kJumpTable1 = 0xF440B30; // dispatcher at 0xbb7cae2
static constexpr std::uint32_t kJumpTable2 = 0xF440B4C; // dispatcher at 0xbb7cd1a
static constexpr std::uint32_t kJumpTable3 = 0xF440B68; // dispatcher at 0xbb7ce8a
static constexpr std::uint32_t kJumpTable4 = 0xF440B84; // dispatcher at 0xbb7cffa
static constexpr std::uint32_t kJumpTable5 = 0xF440BA0; // dispatcher at 0xbb7d16a
static constexpr std::uint32_t kJumpTable6 = 0xF440BBC; // dispatcher at 0xbb7d2fe

// Global data pointers
static constexpr std::uintptr_t kGlobal_1233E1A8 = 0x1233E1A8; // read at 0xbb7cb8a, 0xbb7d88b

// Frame layout constants (offsets from RBP)
static constexpr std::ptrdiff_t kSlot_CF0 = 0xCF0; // xmm save / temp vector
static constexpr std::ptrdiff_t kSlot_CF8 = 0xCF8; // pointer (rdi saved)
static constexpr std::ptrdiff_t kSlot_D00 = 0xD00; // xmm save / rcx save
static constexpr std::ptrdiff_t kSlot_D08 = 0xD08;
static constexpr std::ptrdiff_t kSlot_D10 = 0xD10;
static constexpr std::ptrdiff_t kSlot_D20 = 0xD20; // byte flag (switch index)
static constexpr std::ptrdiff_t kSlot_D28 = 0xD28; // guard marker
static constexpr std::ptrdiff_t kSlot_D30 = 0xD30; // saved xmm6
static constexpr std::ptrdiff_t kSlot_D40 = 0xD40; // saved xmm7
static constexpr std::ptrdiff_t kSlot_D50 = 0xD50; // saved xmm8
static constexpr std::ptrdiff_t kSlot_D60 = 0xD60; // saved xmm9
static constexpr std::ptrdiff_t kSlot_D70 = 0xD70; // saved xmm10

static constexpr std::ptrdiff_t kSlot_CC0 = 0xCC0; // object pointer (written r13/rdi)
static constexpr std::ptrdiff_t kSlot_CC8 = 0xCC8;
static constexpr std::ptrdiff_t kSlot_CD0 = 0xCD0;
static constexpr std::ptrdiff_t kSlot_CD8 = 0xCD8;
static constexpr std::ptrdiff_t kSlot_CE0 = 0xCE0;
static constexpr std::ptrdiff_t kSlot_CE8 = 0xCE8;
static constexpr std::ptrdiff_t kSlot_CF0_ = 0xCF0; // duplicate name, same as kSlot_CF0

static constexpr std::ptrdiff_t kSlot_C68 = 0xC68; // allocated buffer pointer
static constexpr std::ptrdiff_t kSlot_C70 = 0xC70; // buffer size (0)
static constexpr std::ptrdiff_t kSlot_C78 = 0xC78; // capacity constant 0x13

// Live stack slots from chunk 1 (per TSV)
static constexpr std::ptrdiff_t kSlot_70  = 0x70;
static constexpr std::ptrdiff_t kSlot_78  = 0x78;
static constexpr std::ptrdiff_t kSlot_80  = 0x80;
static constexpr std::ptrdiff_t kSlot_B0  = 0xB0;
static constexpr std::ptrdiff_t kSlot_B4  = 0xB4;
static constexpr std::ptrdiff_t kSlot_C4  = 0xC4;
static constexpr std::ptrdiff_t kSlot_108 = 0x108;
static constexpr std::ptrdiff_t kSlot_118 = 0x118;
static constexpr std::ptrdiff_t kSlot_130 = 0x130;
static constexpr std::ptrdiff_t kSlot_290 = 0x290;
static constexpr std::ptrdiff_t kSlot_2A8 = 0x2A8;
static constexpr std::ptrdiff_t kSlot_2E8 = 0x2E8;
static constexpr std::ptrdiff_t kSlot_2F8 = 0x2F8;
static constexpr std::ptrdiff_t kSlot_308 = 0x308;
static constexpr std::ptrdiff_t kSlot_310 = 0x310;
static constexpr std::ptrdiff_t kSlot_46C = 0x46C;
static constexpr std::ptrdiff_t kSlot_470 = 0x470;
static constexpr std::ptrdiff_t kSlot_480 = 0x480;
static constexpr std::ptrdiff_t kSlot_4D0 = 0x4D0;
static constexpr std::ptrdiff_t kSlot_4E8 = 0x4E8;
static constexpr std::ptrdiff_t kSlot_530 = 0x530;
static constexpr std::ptrdiff_t kSlot_540 = 0x540;
static constexpr std::ptrdiff_t kSlot_548 = 0x548;
static constexpr std::ptrdiff_t kSlot_550 = 0x550;
static constexpr std::ptrdiff_t kSlot_558 = 0x558;
static constexpr std::ptrdiff_t kSlot_598 = 0x598;
static constexpr std::ptrdiff_t kSlot_5A8 = 0x5A8;
static constexpr std::ptrdiff_t kSlot_5B8 = 0x5B8;
static constexpr std::ptrdiff_t kSlot_5C0 = 0x5C0;
static constexpr std::ptrdiff_t kSlot_71C = 0x71C;
static constexpr std::ptrdiff_t kSlot_720 = 0x720;
static constexpr std::ptrdiff_t kSlot_730 = 0x730;
static constexpr std::ptrdiff_t kSlot_780 = 0x780;
static constexpr std::ptrdiff_t kSlot_798 = 0x798;
static constexpr std::ptrdiff_t kSlot_7E0 = 0x7E0;
static constexpr std::ptrdiff_t kSlot_7E8 = 0x7E8;
static constexpr std::ptrdiff_t kSlot_7F0 = 0x7F0;
static constexpr std::ptrdiff_t kSlot_800 = 0x800;
static constexpr std::ptrdiff_t kSlot_808 = 0x808;
static constexpr std::ptrdiff_t kSlot_830 = 0x830;
static constexpr std::ptrdiff_t kSlot_840 = 0x840;
static constexpr std::ptrdiff_t kSlot_850 = 0x850;
static constexpr std::ptrdiff_t kSlot_858 = 0x858;
static constexpr std::ptrdiff_t kSlot_870 = 0x870;
static constexpr std::ptrdiff_t kSlot_888 = 0x888;
static constexpr std::ptrdiff_t kSlot_8A0 = 0x8A0;
static constexpr std::ptrdiff_t kSlot_938 = 0x938;
static constexpr std::ptrdiff_t kSlot_948 = 0x948;
static constexpr std::ptrdiff_t kSlot_950 = 0x950;
static constexpr std::ptrdiff_t kSlot_AAC = 0xAAC;
static constexpr std::ptrdiff_t kSlot_AB0 = 0xAB0;
static constexpr std::ptrdiff_t kSlot_AC0 = 0xAC0;
static constexpr std::ptrdiff_t kSlot_B10 = 0xB10;
static constexpr std::ptrdiff_t kSlot_B28 = 0xB28;
static constexpr std::ptrdiff_t kSlot_B40 = 0xB40;
static constexpr std::ptrdiff_t kSlot_B48 = 0xB48;
static constexpr std::ptrdiff_t kSlot_B58 = 0xB58;
static constexpr std::ptrdiff_t kSlot_B60 = 0xB60;
static constexpr std::ptrdiff_t kSlot_B78 = 0xB78;
static constexpr std::ptrdiff_t kSlot_B90 = 0xB90;
static constexpr std::ptrdiff_t kSlot_BA8 = 0xBA8;
static constexpr std::ptrdiff_t kSlot_BC0 = 0xBC0;
static constexpr std::ptrdiff_t kSlot_BD8 = 0xBD8;
static constexpr std::ptrdiff_t kSlot_BE0 = 0xBE0;
static constexpr std::ptrdiff_t kSlot_BE8 = 0xBE8;
static constexpr std::ptrdiff_t kSlot_BF8 = 0xBF8;
static constexpr std::ptrdiff_t kSlot_C18 = 0xC18;
static constexpr std::ptrdiff_t kSlot_C20 = 0xC20;
static constexpr std::ptrdiff_t kSlot_C28 = 0xC28;
static constexpr std::ptrdiff_t kSlot_C30 = 0xC30;
static constexpr std::ptrdiff_t kSlot_C38 = 0xC38;
static constexpr std::ptrdiff_t kSlot_C40 = 0xC40;
static constexpr std::ptrdiff_t kSlot_C58 = 0xC58;
static constexpr std::ptrdiff_t kSlot_C80 = 0xC80;
static constexpr std::ptrdiff_t kSlot_C88 = 0xC88;
static constexpr std::ptrdiff_t kSlot_C90 = 0xC90;
static constexpr std::ptrdiff_t kSlot_C98 = 0xC98;
static constexpr std::ptrdiff_t kSlot_CA0 = 0xCA0;
static constexpr std::ptrdiff_t kSlot_CA8 = 0xCA8;

// Chunk state passed from chunk 1 to chunk 2 (live registers at 0xbb7c980)
struct Chunk2State {
    // Live GPRs at chunk boundary (per TSV)
    void* rbp;
    void* rsp;
    void* rbx;
    void* rdi;
    void* rsi;
    void* r13;
    void* r15;
    void* r9; // also live per TSV

    // Saved XMM registers (in stack slots)
    // xmm6..xmm10 at [rbp+0xD30..0xD70]

    // Constructor from raw registers (for assembly glue)
    Chunk2State() = default;
};

// Layout assertions
static_assert(sizeof(Chunk2State) == 8 * 8, "Chunk2State must hold 8 live GPRs");
