#pragma once


namespace native::helpers {

// Layout constants (RVAs of the 1.26.62.01 image base).
static constexpr std::uintptr_t kFuncStart        = 0x4E36150;
static constexpr std::uintptr_t kFuncEnd          = 0x4E39B21;
static constexpr std::uintptr_t kFuncSize         = 0x39D1;
static constexpr std::uintptr_t kData_1233E1A8    = 0x1233E1A8;   // global allocator context
static constexpr std::uintptr_t kData_F9A8C78     = 0xF9A8C78;    // __CxxThrowException
static constexpr std::uintptr_t kData_EEC8060     = 0xEEC8060;    // xmm constant
static constexpr std::uintptr_t kData_EECB580     = 0xEECB580;    // xmm constant
static constexpr std::uintptr_t kData_EF40DE0     = 0xEF40DE0;    // xmm6 constant
static constexpr std::uintptr_t kData_F0A9630     = 0xF0A9630;    // xmm0 constant

// Allocator function-pointer type: the real target is vtable[1] loaded into rax
// at each call site; `call qword ptr [0xF99FFA0]` is a CFG guard, not a callee.
// Signature: void* allocate(void* this_ptr, size_t size)
using AllocFn = void*(void* this_ptr, std::uint64_t size);

// Frame layout constants (relative to rbp = rsp + 0x80 after prologue).
struct Sub_4e36150_FrameOffsets {
    // Scratch / spill area
    static constexpr std::ptrdiff_t FR_SCRATCH0     = 0x00;   // +0x00..0x0F
    static constexpr std::ptrdiff_t FR_SCRATCH1     = 0x10;   // +0x10..0x1F
    // Struct temp (result construction)
    static constexpr std::ptrdiff_t FR_STRUCT_TEMP  = 0x20;   // +0x20..0x3F
    // XMM spill / temp
    static constexpr std::ptrdiff_t FR_XMM_TEMP2    = 0x40;   // +0x40..0x5F
    // Loop counter / index
    static constexpr std::ptrdiff_t FR_LOOP_IDX     = 0x60;   // +0x60..0x67
    // Filter/lighting index
    static constexpr std::ptrdiff_t FR_FILTER_IDX   = 0x68;   // +0x68 (4 bytes)
    // Vector size/count
    static constexpr std::ptrdiff_t FR_VEC_COUNT    = 0x70;   // +0x70 (8 bytes)
    // Result pointer (return value)
    static constexpr std::ptrdiff_t FR_RESULT_PTR   = 0x78;   // +0x78 (8 bytes)
    // Saved a3 (render state)
    static constexpr std::ptrdiff_t FR_SAVED_A3     = 0x78;   // +0x78 (8 bytes) - same as FR_RESULT_PTR
    // Pointer to a3+0x108
    static constexpr std::ptrdiff_t FR_A3_108       = 0x80;   // +0x80 (8 bytes)
    // Pointer to a4+0x48
    static constexpr std::ptrdiff_t FR_A4_48        = 0x88;   // +0x88 (8 bytes)
    // Combined flags (shifted)
    static constexpr std::ptrdiff_t FR_FLAGS        = 0x90;   // +0x90 (4 bytes)
    // Word index/counter
    static constexpr std::ptrdiff_t FR_WORD_IDX     = 0x94;   // +0x94 (2 bytes)
    // Vector count (entities)
    static constexpr std::ptrdiff_t FR_ENT_COUNT    = 0x98;   // +0x98 (8 bytes)
    // Saved r12 / vector size
    static constexpr std::ptrdiff_t FR_SAVED_R12    = 0xA0;   // +0xA0 (8 bytes)
    // Word value from stack
    static constexpr std::ptrdiff_t FR_WORD_VAL     = 0xA8;   // +0xA8 (4 bytes)
    // Temp pointer / vector begin
    static constexpr std::ptrdiff_t FR_TEMP_PTR     = 0xB0;   // +0xB0 (8 bytes)
    // Dword temp
    static constexpr std::ptrdiff_t FR_DWORD_TEMP   = 0xB8;   // +0xB8 (4 bytes)
    // Struct temp (shared_ptr array)
    static constexpr std::ptrdiff_t FR_SHARED_PTR_ARR = 0xC0; // +0xC0..0xDF
    // XMM spill
    static constexpr std::ptrdiff_t FR_XMM_SPILL0   = 0xE0;   // +0xE0..0xEF
    static constexpr std::ptrdiff_t FR_XMM_SPILL1   = 0xF0;   // +0xF0..0xFF
    static constexpr std::ptrdiff_t FR_XMM_SPILL2   = 0x100;  // +0x100..0x10F
    static constexpr std::ptrdiff_t FR_XMM_SPILL3   = 0x110;  // +0x110..0x11F
    // Pointer to light data
    static constexpr std::ptrdiff_t FR_LIGHT_PTR    = 0x120;  // +0x120 (8 bytes)
    // Combined entity/light index
    static constexpr std::ptrdiff_t FR_ENT_LIGHT_IDX = 0x128; // +0x128 (8 bytes)
    // Vector count (from a3+0x40/0x38)
    static constexpr std::ptrdiff_t FR_VEC_COUNT2   = 0x130;  // +0x130 (8 bytes)
    // Alloc size for fallback
    static constexpr std::ptrdiff_t FR_ALLOC_FALLBACK = 0x138; // +0x138 (8 bytes)
    // Pointer to current entity
    static constexpr std::ptrdiff_t FR_CUR_ENT      = 0x140;  // +0x140 (8 bytes)
    // Saved a2 (entity vector)
    static constexpr std::ptrdiff_t FR_SAVED_A2     = 0x148;  // +0x148 (8 bytes)
    // Vector count (entities) - duplicate name, different offset
    static constexpr std::ptrdiff_t FR_ENT_COUNT2   = 0x150;  // +0x150 (8 bytes)
    // Word temp
    static constexpr std::ptrdiff_t FR_WORD_TEMP    = 0x158;  // +0x158 (2 bytes)
    // Word counter (output index)
    static constexpr std::ptrdiff_t FR_OUT_IDX      = 0x15E;  // +0x15E (2 bytes)
    // Alloc size for vector growth
    static constexpr std::ptrdiff_t FR_ALLOC_GROW   = 0x160;  // +0x160 (8 bytes)
    // Pointer to global context (rbx+0x338)
    static constexpr std::ptrdiff_t FR_GLOBAL_CTX   = 0x168;  // +0x168 (8 bytes)
    // Saved a3 (render state) - second copy
    static constexpr std::ptrdiff_t FR_SAVED_A3_2   = 0x170;  // +0x170 (8 bytes)
    // Stack canary
    static constexpr std::ptrdiff_t FR_CANARY       = 0x178;  // +0x178 (8 bytes)
    // Saved xmm6..xmm15
    static constexpr std::ptrdiff_t FR_XMM6         = 0x180;  // +0x180..0x18F
    static constexpr std::ptrdiff_t FR_XMM7         = 0x190;  // +0x190..0x19F
    static constexpr std::ptrdiff_t FR_XMM8         = 0x1A0;  // +0x1A0..0x1AF
    static constexpr std::ptrdiff_t FR_XMM9         = 0x1B0;  // +0x1B0..0x1BF
    static constexpr std::ptrdiff_t FR_XMM10        = 0x1C0;  // +0x1C0..0x1CF
    static constexpr std::ptrdiff_t FR_XMM11        = 0x1D0;  // +0x1D0..0x1DF
    static constexpr std::ptrdiff_t FR_XMM12        = 0x1E0;  // +0x1E0..0x1EF
    static constexpr std::ptrdiff_t FR_XMM13        = 0x1F0;  // +0x1F0..0x1FF
    static constexpr std::ptrdiff_t FR_XMM14        = 0x200;  // +0x200..0x20F
    // XMM temp (lighting calc)
    static constexpr std::ptrdiff_t FR_XMM_LIGHT    = 0x240;  // +0x240..0x24F
    static constexpr std::ptrdiff_t FR_XMM_TEMP3    = 0x250;  // +0x250..0x25F
    static constexpr std::ptrdiff_t FR_XMM_TEMP4    = 0x260;  // +0x260..0x26F
    static constexpr std::ptrdiff_t FR_XMM_TEMP5    = 0x270;  // +0x270..0x27F
    // Byte flag
    static constexpr std::ptrdiff_t FR_BYTE_FLAG    = 0x280;  // +0x280 (1 byte)
    // Pointer to global render data
    static constexpr std::ptrdiff_t FR_GLOBAL_RENDER = 0x288; // +0x288 (8 bytes)
};

// Full function signature (x64 Microsoft ABI):
// a1 (rcx): render context (this)
// a2 (rdx): pointer to entity vector (begin/end/capacity)
// a3 (r8): pointer to render state struct (multiple vectors at +0xD8, +0xF0, +0x108, +0xA8, +0xC0, +0x30)
// a4 (r9): pointer to light/particle data
// Returns: pointer to result struct at [rbp+0x78]
extern "C" void* sub_4e36150(void* a1, void* a2, void* a3, void* a4);

// Lift-set callees (forward declarations - already lifted in other units)
extern "C" void* sub_4e3b020(void* rcx);
extern "C" void* sub_4e69050(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void* sub_4e69370(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void* sub_4e698d0(void* rcx);
extern "C" void* sub_4e6ba90(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void* sub_4e6bb90(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void* sub_4e6c130(void* a1, std::uint64_t a2);
extern "C" void* sub_6c339d0(void* rcx);
extern "C" void* sub_6c35d60(void* rcx);
extern "C" void* sub_6c35ea0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void* sub_1eac280(void* rcx, void* rdx, void* r8);

// Boundary wrappers (forward declarations via native::Boundary)
namespace boundary {
    extern "C" void  sub_9bc830(void* rcx, std::uint64_t rdx);        // alloc (deallocator)
    extern "C" void* sub_eec6de0(void* rcx, void* rdx, void* r8);     // alloc (memmove)
    extern "C" void* sub_e935700(void* rcx, std::uint64_t rdx);       // alloc (deallocate)
    extern "C" void* sub_74c870(void* rcx, void* rdx);                // stl (vector grow)
    extern "C" void* sub_2fb1c0(void* rcx, void* rdx);                // stl (vector grow)
    extern "C" void* sub_ec1ed0(void* rcx, void* rdx);                // alloc
    extern "C" void* sub_74c9c0(void* rcx, void* r8);                 // other-subsystem
    extern "C" void* sub_a4ec0(void* rcx, void* r8);                  // other-subsystem
    extern "C" void* sub_116730(void* rcx, void* r8);                 // other-subsystem
    extern "C" void* sub_1197a0(void* rcx, void* r8);                 // other-subsystem
    extern "C" void* sub_1eac280(void* rcx, void* rdx, void* r8);     // other-subsystem
    extern "C" void  sub_75740(void* rcx);                            // alloc
    extern "C" void  sub_75b60(void* rcx);                            // crt (abort/terminate)
    extern "C" void* sub_eaa30(std::uint8_t, std::uint32_t, std::uint32_t, const char*); // logging/assert
}

// Global data accessors
inline std::uint64_t& data_1233e1a8() { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + kData_1233E1A8); }
inline std::uint64_t& data_f9a8c78()  { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + kData_F9A8C78); }
inline const __m128&  data_eec8060()  { return *reinterpret_cast<const __m128*>(native::imageBase() + kData_EEC8060); }
inline const __m128&  data_eecb580()  { return *reinterpret_cast<const __m128*>(native::imageBase() + kData_EECB580); }
inline const __m128&  data_ef40de0()  { return *reinterpret_cast<const __m128*>(native::imageBase() + kData_EF40DE0); }
inline const __m128&  data_f0a9630()  { return *reinterpret_cast<const __m128*>(native::imageBase() + kData_F0A9630); }

// Layout assertions for the frame buffer
static_assert(Sub_4e36150_FrameOffsets::FR_SCRATCH0 == 0x00, "FR_SCRATCH0");
static_assert(Sub_4e36150_FrameOffsets::FR_STRUCT_TEMP == 0x20, "FR_STRUCT_TEMP");
static_assert(Sub_4e36150_FrameOffsets::FR_RESULT_PTR == 0x78, "FR_RESULT_PTR");
static_assert(Sub_4e36150_FrameOffsets::FR_TEMP_PTR == 0xB0, "FR_TEMP_PTR");
static_assert(Sub_4e36150_FrameOffsets::FR_SHARED_PTR_ARR == 0xC0, "FR_SHARED_PTR_ARR");
static_assert(Sub_4e36150_FrameOffsets::FR_SAVED_A3_2 == 0x170, "FR_SAVED_A3_2");
static_assert(Sub_4e36150_FrameOffsets::FR_CANARY == 0x178, "FR_CANARY");
static_assert(Sub_4e36150_FrameOffsets::FR_XMM6 == 0x180, "FR_XMM6");
static_assert(Sub_4e36150_FrameOffsets::FR_XMM14 == 0x200, "FR_XMM14");
static_assert(Sub_4e36150_FrameOffsets::FR_GLOBAL_RENDER == 0x288, "FR_GLOBAL_RENDER");

} // namespace native::helpers