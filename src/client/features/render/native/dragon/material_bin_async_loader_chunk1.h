#pragma once

// LIFT 0xc26caa0 size 0x1515 1.26.62.01 .material.bin async loader (state machine) chunk 1/2
// CHUNK 0xc26caa0..0xc26dfb5

#include <cstdint>
#include <cstddef>

namespace native {

// Frame layout constants for sub_c26caa0 (0x5D8 bytes total frame, rbp = rsp_after_sub + 0x80)
// Addressable window: [rbp-0x80] .. [rbp+0x500]

// Steady frame constants
static constexpr std::ptrdiff_t kFrameXmm6   = 0x4F0; // 16-byte saved xmm6 (zero)
static constexpr std::ptrdiff_t kFrameXmm7   = 0x500; // 16-byte saved xmm7 (~0)
static constexpr std::ptrdiff_t kFrameEhState = 0x4E8; // EH state initialiser (0xFFFFFFFFFFFFFFFE)

// Argument-derived pointers (spilled in prologue)
static constexpr std::ptrdiff_t kFrameA2         = 0x4D8; // a2 (rdx at entry)
static constexpr std::ptrdiff_t kFrameA1         = 0x1D8; // a1 (rdx at entry)
static constexpr std::ptrdiff_t kFrameA2PlusB0   = 0x3C8; // a2+0xB0
static constexpr std::ptrdiff_t kFrameA2Plus30   = 0x1A0; // a2+0x30
static constexpr std::ptrdiff_t kFrameA2Plus170  = 0x1D0; // a2+0x170
static constexpr std::ptrdiff_t kFrameA2Plus68   = 0x478; // a2+0x68
static constexpr std::ptrdiff_t kFrameA2Plus118  = 0x1C8; // a2+0x118

// State bytes
static constexpr std::ptrdiff_t kFrameStateByte      = 0x188; // outer state 0..3 (drives table 0xF478DBC)
static constexpr std::ptrdiff_t kFrameInnerSelector  = 0x410; // inner selector for state-1 dispatch (0..4)
static constexpr std::ptrdiff_t kFrameResultKind     = 0x4C0; // result-kind byte (0xFF init, then selector)

// String / lookup key objects (std::string-like, 0x30 bytes each: data/cap/size/small-flag)
static constexpr std::ptrdiff_t kFrameKeyString      = 0x220; // primary std::string / lookup key
static constexpr std::ptrdiff_t kFrameKeyStringSize  = 0x240; // size dword of key string
static constexpr std::ptrdiff_t kFrameString2        = 0x250; // second string object
static constexpr std::ptrdiff_t kFrameString3        = 0x290; // third string object
static constexpr std::ptrdiff_t kFrameAllocSlot1     = 0x288; // first allocation pointer
static constexpr std::ptrdiff_t kFrameAllocSlot2     = 0x2C8; // allocation slot
static constexpr std::ptrdiff_t kFrameString4        = 0x2D0; // string object at allocSlot2+0x30

// Result string/cache object (0x38 bytes at 0x3D0)
static constexpr std::ptrdiff_t kFrameResultObj      = 0x3D0;
static constexpr std::ptrdiff_t kFrameResultObjCap   = 0x3E0;
static constexpr std::ptrdiff_t kFrameResultObjSize  = 0x3E8;
static constexpr std::ptrdiff_t kFrameResultObjData  = 0x3F0;

// Allocation base/size tracking
static constexpr std::ptrdiff_t kFrameAllocBase      = 0x448;
static constexpr std::ptrdiff_t kFrameAllocSize      = 0x458;
static constexpr std::ptrdiff_t kFrameAllocCap       = 0x460;
static constexpr std::ptrdiff_t kFrameAllocData      = 0x448; // same as base for small-string
static constexpr std::ptrdiff_t kFrameDwordA2Plus20  = 0x468; // dword copied from [a2+0x20]
static constexpr std::ptrdiff_t kFrameFlag470        = 0x470; // flag byte

// Chunk-2 lookup string
static constexpr std::ptrdiff_t kFrameChunk2String   = 0x480; // 0x30 bytes

// Temporary string images
static constexpr std::ptrdiff_t kFrameTempStringImg  = -0x40; // 0x20 bytes at [rbp-0x40]
static constexpr std::ptrdiff_t kFrameTempStringHdr  = -0x30; // 0x10 bytes copy
static constexpr std::ptrdiff_t kFrameTempDword      = -0x20; // 4 bytes
static constexpr std::ptrdiff_t kFrameTempFlag       = -0x18; // 1 byte

// Pointer scratch
static constexpr std::ptrdiff_t kFramePtrScratch     = 0x28;

// Additional frame slots observed in chunk 1
static constexpr std::ptrdiff_t kFrameE0             = 0xE0;
static constexpr std::ptrdiff_t kFrameF0             = 0xF0;
static constexpr std::ptrdiff_t kFrame100            = 0x100;
static constexpr std::ptrdiff_t kFrame118            = 0x118;
static constexpr std::ptrdiff_t kFrame180            = 0x180;
static constexpr std::ptrdiff_t kFrame190            = 0x190;
static constexpr std::ptrdiff_t kFrame198            = 0x198;
static constexpr std::ptrdiff_t kFrame1A8            = 0x1A8;
static constexpr std::ptrdiff_t kFrame1B0            = 0x1B0;
static constexpr std::ptrdiff_t kFrame1B8            = 0x1B8;
static constexpr std::ptrdiff_t kFrame1C0            = 0x1C0;
static constexpr std::ptrdiff_t kFrame1E8            = 0x1E8;
static constexpr std::ptrdiff_t kFrame1F0            = 0x1F0;
static constexpr std::ptrdiff_t kFrame1F8            = 0x1F8;
static constexpr std::ptrdiff_t kFrame200            = 0x200;
static constexpr std::ptrdiff_t kFrame208            = 0x208;
static constexpr std::ptrdiff_t kFrame210            = 0x210; // 0x20000000 when [0x12ADF818]==2
static constexpr std::ptrdiff_t kFrame214            = 0x214; // byte flag
static constexpr std::ptrdiff_t kFrame218            = 0x218; // 0x8000000 when [0x12ADF818]==2
static constexpr std::ptrdiff_t kFrame21C            = 0x21C; // byte flag
static constexpr std::ptrdiff_t kFrame248            = 0x248;
static constexpr std::ptrdiff_t kFrame258            = 0x258;
static constexpr std::ptrdiff_t kFrame260            = 0x260; // byte
static constexpr std::ptrdiff_t kFrame2E8            = 0x2E8;
static constexpr std::ptrdiff_t kFrame2F8            = 0x2F8;
static constexpr std::ptrdiff_t kFrame300            = 0x300;
static constexpr std::ptrdiff_t kFrame340            = 0x340;
static constexpr std::ptrdiff_t kFrame378            = 0x378;
static constexpr std::ptrdiff_t kFrame380            = 0x380;
static constexpr std::ptrdiff_t kFrame3A0            = 0x3A0;
static constexpr std::ptrdiff_t kFrame3B0            = 0x3B0;
static constexpr std::ptrdiff_t kFrame3C0            = 0x3C0;
static constexpr std::ptrdiff_t kFrame400            = 0x400;
static constexpr std::ptrdiff_t kFrame408            = 0x408;
static constexpr std::ptrdiff_t kFrame418            = 0x418; // string object
static constexpr std::ptrdiff_t kFrame428            = 0x428;
static constexpr std::ptrdiff_t kFrame430            = 0x430;
static constexpr std::ptrdiff_t kFrame460            = 0x460;
static constexpr std::ptrdiff_t kFrame484            = 0x484; // word
static constexpr std::ptrdiff_t kFrame488            = 0x488; // byte
static constexpr std::ptrdiff_t kFrame48C            = 0x48C; // qword
static constexpr std::ptrdiff_t kFrame490            = 0x490; // struct (0x30 bytes?)
static constexpr std::ptrdiff_t kFrame494            = 0x494; // dword
static constexpr std::ptrdiff_t kFrame498            = 0x498; // word
static constexpr std::ptrdiff_t kFrame49C            = 0x49C; // qword
static constexpr std::ptrdiff_t kFrame4A0            = 0x4A0;
static constexpr std::ptrdiff_t kFrame4A4            = 0x4A4; // byte
static constexpr std::ptrdiff_t kFrame4A8            = 0x4A8;
static constexpr std::ptrdiff_t kFrame4AC            = 0x4AC;
static constexpr std::ptrdiff_t kFrame4B0            = 0x4B0;
static constexpr std::ptrdiff_t kFrame4B8            = 0x4B8;
static constexpr std::ptrdiff_t kFrame4C8            = 0x4C8;
static constexpr std::ptrdiff_t kFrame4D0            = 0x4D0; // pointer to [rsi+0x58]
static constexpr std::ptrdiff_t kFrame4E0            = 0x4E0; // allocated result object (0xF0)
static constexpr std::ptrdiff_t kFrame4E8            = 0x4E8; // EH state initialiser

// Jump table RVAs (base-relative int32)
static constexpr std::uintptr_t kJtOuterState    = 0xF478D70; // 4 entries, on [a2+0x1C8]
static constexpr std::uintptr_t kJtState1Inner   = 0xF478D80; // 5 entries, on [a2+0x1A0]
static constexpr std::uintptr_t kJtSubcase1      = 0xF478D94; // 5 entries, at 0xc26dc89
static constexpr std::uintptr_t kJtSubcase2      = 0xF478DA8; // 5 entries, at 0xc26d67e
static constexpr std::uintptr_t kJtFinalise      = 0xF478DBC; // 4 entries, on [rbp+0x188]
static constexpr std::uintptr_t kJtLoopBack      = 0xF478DCC; // 4 entries, on [a2+0x1C8] at end
static constexpr std::uintptr_t kJtExitA1        = 0xF478DDC; // 4 entries, on [a1+0x1C8] after transition

// Data addresses
static constexpr std::uintptr_t kData1233E1A8 = 0x1233E1A8; // allocator context
static constexpr std::uintptr_t kDataF99FFA0  = 0xF99FFA0;  // allocator thunk slot (sub_eea6040)
static constexpr std::uintptr_t kDataF478980  = 0xF478980;
static constexpr std::uintptr_t kDataF478A50  = 0xF478A50;
static constexpr std::uintptr_t kDataF478A80  = 0xF478A80;
static constexpr std::uintptr_t kDataF478AB0  = 0xF478AB0;
static constexpr std::uintptr_t kDataF440E10  = 0xF440E10;
static constexpr std::uintptr_t kDataEFD2D90  = 0xEFD2D90;
static constexpr std::uintptr_t kDataF5831EB  = 0xF5831EB; // "materials.index.json"
static constexpr std::uintptr_t kDataF593224  = 0xF593224; // ".material.bin"
static constexpr std::uintptr_t kData12AE1748 = 0x12AE1748;
static constexpr std::uintptr_t kData12AE16D0 = 0x12AE16D0;
static constexpr std::uintptr_t kData12AE16C0 = 0x12AE16C0;
static constexpr std::uintptr_t kDataF83E118  = 0xF83E118;
static constexpr std::uintptr_t kData12AE1740 = 0x12AE1740;
static constexpr std::uintptr_t kData128CBC00 = 0x128CBC00;
static constexpr std::uintptr_t kDataF9A75A0  = 0xF9A75A0; // slot for sub_eec5870 thunk

// Callee RVAs (lift-set: call via native::sub_<rva>; boundary: call via boundary wrapper)
static constexpr std::uintptr_t kCalleeB2450      = 0xB2450;
static constexpr std::uintptr_t kCallee393660     = 0x393660;
static constexpr std::uintptr_t kCallee3946B0     = 0x3946B0; // boundary (stl)
static constexpr std::uintptr_t kCallee58F1B0     = 0x58F1B0;
static constexpr std::uintptr_t kCallee6AE330     = 0x6AE330;
static constexpr std::uintptr_t kCallee9D6D0      = 0x9D6D0; // boundary (stl)
static constexpr std::uintptr_t kCalleeBC5F110    = 0xBC5F110;
static constexpr std::uintptr_t kCalleeE8FC640    = 0xE8FC640;
static constexpr std::uintptr_t kCalleeE903290    = 0xE903290;
static constexpr std::uintptr_t kCalleeE903360    = 0xE903360;
static constexpr std::uintptr_t kCalleeE935700    = 0xE935700; // lift (forward-declare)
static constexpr std::uintptr_t kCalleeEBCE390    = 0xEBCE390; // lift (forward-declare)
static constexpr std::uintptr_t kCalleeEEC5870    = 0xEEC5870; // UNRESOLVED (thunk to [0xF9A75A0])
static constexpr std::uintptr_t kCallee9BD2E0     = 0x9BD2E0; // boundary (os)
static constexpr std::uintptr_t kCallee24AF560    = 0x24AF560;
static constexpr std::uintptr_t kCallee6611410    = 0x6611410;
static constexpr std::uintptr_t kCallee6755280    = 0x6755280;
static constexpr std::uintptr_t kCallee67559D0    = 0x67559D0;
static constexpr std::uintptr_t kCallee6755B50    = 0x6755B50;
static constexpr std::uintptr_t kCallee6755C40    = 0x6755C40;
static constexpr std::uintptr_t kCallee67580D0    = 0x67580D0;
static constexpr std::uintptr_t kCalleeC25CB40    = 0xC25CB40;
static constexpr std::uintptr_t kCalleeC25CD00    = 0xC25CD00;
static constexpr std::uintptr_t kCalleeEEC6DE0    = 0xEEC6DE0; // lift (forward-declare)
static constexpr std::uintptr_t kCalleeEEC6EC0    = 0xEEC6EC0; // lift (forward-declare)

// Forward declarations for lift-set callees not yet lifted
void* sub_b2450(void*, void*, void*);
void* sub_393660(void*, void*, std::uint32_t);
void* sub_58f1b0(void*, void*);
void* sub_6ae330(void*, void*, void*);
void* sub_24af560(void*, void*, void*);
void* sub_6611410(void*, void*);
void* sub_6755280(void*, void*, void*);
void* sub_67559d0(void*, void*);
void* sub_6755b50(void*, void*, void*, void*);
void* sub_6755c40(void*, void*);
void* sub_67580d0(void*, void*, void*);
void* sub_c25cb40(void*, void*, void*, void*);
void* sub_c25cd00(void*, void*, void*);
void* sub_e8fc640(void*);
void* sub_e903290(void*, void*);
void* sub_e903360(void*);
void* sub_e935700(void*, void*); // forward-declared, lift-set
void* sub_ebce390(void*, void*, void*);
void* sub_eec5870(void*); // UNRESOLVED - thunk via [0xF9A75A0]
void* sub_eec6de0(void*, void*, void*); // forward-declared, lift-set
void* sub_eec6ec0(void*, void*, void*); // forward-declared, lift-set

// Boundary wrappers (resolved from Sigs.json at runtime)
void* boundary_3946b0(void*, void*, void*); // stl
void* boundary_9d6d0(void*, void*, void*);  // stl
void* boundary_bc5f110(void*, void*, void*); // stl?
void* boundary_9bd2e0(void*);                // os
void* boundary_alloc(void*, std::uint32_t);  // alloc (via [0xF99FFA0])

// Chunk state struct - captures all live state at chunk boundaries
struct MaterialBinAsyncLoaderChunkState {
    // Registers live across chunk boundary
    void* rdi_a0;        // a0 (arg 0)
    void* r14_frame228;  // rbp+0x228
    // xmm6=0, xmm7=-1 are constants, not stored

    // Frame slots (all accessed via rbp)
    // We store the frame base pointer and access via offsets
    std::uint8_t* frame_base; // rbp

    // Constructor captures current frame state
    MaterialBinAsyncLoaderChunkState(void* a0, void* a1, void* a2, std::uint8_t* rbp_val)
        : rdi_a0(a0), r14_frame228(rbp_val + 0x228), frame_base(rbp_val) {
        // Frame slots are accessed via frame_base + offset
    }

    // Accessors for frame slots
    template<typename T>
    T& at(std::ptrdiff_t off) { return *reinterpret_cast<T*>(frame_base + off); }

    template<typename T>
    const T& at(std::ptrdiff_t off) const { return *reinterpret_cast<const T*>(frame_base + off); }

    // Key frame slots as typed references
    void*& a2() { return at<void*>(kFrameA2); }
    void*& a1() { return at<void*>(kFrameA1); }
    std::uint8_t& state_byte() { return at<std::uint8_t>(kFrameStateByte); }
    std::uint8_t& inner_selector() { return at<std::uint8_t>(kFrameInnerSelector); }
    std::uint8_t& result_kind() { return at<std::uint8_t>(kFrameResultKind); }
    std::uint8_t& flag_470() { return at<std::uint8_t>(kFrameFlag470); }
    std::uint16_t& word_484() { return at<std::uint16_t>(kFrame484); }
    std::uint8_t& byte_488() { return at<std::uint8_t>(kFrame488); }
    std::uint64_t& qword_48C() { return at<std::uint64_t>(kFrame48C); }
    std::uint32_t& dword_494() { return at<std::uint32_t>(kFrame494); }
    std::uint16_t& word_498() { return at<std::uint16_t>(kFrame498); }
    std::uint64_t& qword_49C() { return at<std::uint64_t>(kFrame49C); }
    std::uint8_t& byte_4A4() { return at<std::uint8_t>(kFrame4A4); }
    std::uint64_t& qword_4A8() { return at<std::uint64_t>(kFrame4A8); }
    std::uint64_t& qword_4B0() { return at<std::uint64_t>(kFrame4B0); }
    std::uint64_t& qword_4B8() { return at<std::uint64_t>(kFrame4B8); }
    std::uint64_t& qword_4D0() { return at<std::uint64_t>(kFrame4D0); }
    void*& qword_4E0() { return at<void*>(kFrame4E0); }
    std::uint64_t& qword_4E8() { return at<std::uint64_t>(kFrame4E8); }
};

// Static asserts for layout verification
static_assert(sizeof(MaterialBinAsyncLoaderChunkState) == 24, "ChunkState size");

} // namespace native