#pragma once


namespace native::helpers {

// Lift-set callees are declared by their own headers, included by the .cpp:
//   sub_567c8b0 (native::passes, passes/sub_567c8b0.h)
//   sub_e86b370 (helpers/sub_e86b370.h)
//   sub_c4bba0  (helpers/sub_c4bba0.h)
//   sub_5668ac0 (helpers/sub_5668ac0.h)

// Forward declarations for outside callees (lift-classified, not yet lifted)
void sub_bb8dbd0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9, void* a10, void* a11, void* a12, void* a13, void* a14, void* a15);
void sub_e938cb0(void* tls_slot);
void sub_e938d70(void* tls_slot);
void sub_79580(void* str_obj, const char* cstr);
void sub_9bc830(uint32_t size);
void sub_73150(void* a0);
void sub_e935700(void* ptr, uintptr_t size);

// Global data addresses (accessed via native::imageBase() + rva at run time)
inline void* tls_data_12adeef0() { return reinterpret_cast<void*>(native::imageBase() + 0x12ADEEF0); }
inline void* tls_data_12adef00() { return reinterpret_cast<void*>(native::imageBase() + 0x12ADEF00); }
inline void* tls_data_12adef10() { return reinterpret_cast<void*>(native::imageBase() + 0x12ADEF10); }
inline void* tls_data_12adef20() { return reinterpret_cast<void*>(native::imageBase() + 0x12ADEF20); }
inline void* tls_data_12adef30() { return reinterpret_cast<void*>(native::imageBase() + 0x12ADEF30); }
inline void* tls_index_128767c8() { return reinterpret_cast<void*>(native::imageBase() + 0x128767C8); }
inline void* global_12adeee0() { return reinterpret_cast<void*>(native::imageBase() + 0x12ADEEE0); }
inline void* global_12adee30() { return reinterpret_cast<void*>(native::imageBase() + 0x12ADEE30); }
inline void* global_12adef28() { return reinterpret_cast<void*>(native::imageBase() + 0x12ADEF28); }
inline void* global_128c1a58() { return reinterpret_cast<void*>(native::imageBase() + 0x128C1A58); }
inline void* global_12adef18() { return reinterpret_cast<void*>(native::imageBase() + 0x12ADEF18); }
inline void* global_12adef08() { return reinterpret_cast<void*>(native::imageBase() + 0x12ADEF08); }
inline void* global_12adeef8() { return reinterpret_cast<void*>(native::imageBase() + 0x12ADEEF8); }
inline void* global_12adee60() { return reinterpret_cast<void*>(native::imageBase() + 0x12ADEE60); }
inline void* global_1233e1a8() { return reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8); }
inline void* crt_free_thunk_f9a8c78() { return reinterpret_cast<void*>(native::imageBase() + 0xF9A8C78); }

// String literals referenced in the function
inline const char* str_deferred_indirect_specular() { return reinterpret_cast<const char*>(native::imageBase() + 0xF5710A0); }
inline const char* str_ular_shading_phase() { return reinterpret_cast<const char*>(native::imageBase() + 0xF5C5F28); }
inline const char* str_do_indirect_specular_shading_phase() { return reinterpret_cast<const char*>(native::imageBase() + 0xF5C5F1A); }
inline const char* str_color_metalness_subsurface() { return reinterpret_cast<const char*>(native::imageBase() + 0xF5EA304); }
inline const char* str_normal() { return reinterpret_cast<const char*>(native::imageBase() + 0xF5A6305); }
inline const char* str_emissive_ambient_linear_roughness() { return reinterpret_cast<const char*>(native::imageBase() + 0xF547D4B); }
inline const char* str_scene_depth() { return reinterpret_cast<const char*>(native::imageBase() + 0xF5ADE70); }

// Frame layout constants (observed offsets from RBP in the function)
struct FrameLayout {
    static constexpr std::uintptr_t kSavedXmm6 = 0x350;
    static constexpr std::uintptr_t kCookie = 0x348;
    static constexpr std::uintptr_t kArg5 = 0x3E0;   // a5 (6th arg) -> r12
    static constexpr std::uintptr_t kArg6 = 0x3D8;   // a6 (7th arg) -> rbx
    static constexpr std::uintptr_t kArg7 = 0x3E8;   // a7 (8th arg)
    static constexpr std::uintptr_t kArg8 = 0x3F0;   // a8 (9th arg)
    static constexpr std::uintptr_t kArg9 = 0x3F8;   // a9 (10th arg)
    static constexpr std::uintptr_t kArg10 = 0x400;  // a10 (11th arg)
    static constexpr std::uintptr_t kArg11 = 0x408;  // a11 (12th arg)
    static constexpr std::uintptr_t kArg12 = 0x410;  // a12 (13th arg)
    static constexpr std::uintptr_t kArg3_save = 0x3D0; // a3 (4th arg)

    // String descriptor for "DeferredIndirectSpecular"
    static constexpr std::uintptr_t kStrPtr = 0x248;
    static constexpr std::uintptr_t kStrLen = 0x250;

    // Output from sub_567c8b0
    static constexpr std::uintptr_t kSub567c8b0Out = 0x2D0;

    // Large data block copied from r12 (a6/rbx source)
    static constexpr std::uintptr_t kDataBlock = 0x0;  // 0x130 bytes (0x0..0x12F)

    // Shared ptr acquire/release temp
    static constexpr std::uintptr_t kSharedPtrTemp = 0x300; // 16 bytes

    // sub_c4bba0 I/O
    static constexpr std::uintptr_t kC4bba0Out = 0x300; // reuses same area

    // Parameter block for sub_bb8dbd0
    static constexpr std::uintptr_t kParamBlock = 0x198; // 0x198..0x23F

    // Allocation temp
    static constexpr std::uintptr_t kAllocPtr = 0x2E0; // 16 bytes
    static constexpr std::uintptr_t kAllocSize1 = 0x2F0;
    static constexpr std::uintptr_t kAllocSize2 = 0x2F8;

    // Cleanup flags
    static constexpr std::uintptr_t kCleanupFlag = 0x340;
    static constexpr std::uintptr_t kAllocBase = 0x300;
    static constexpr std::uintptr_t kAllocEnd = 0x310;
    static constexpr std::uintptr_t kStringObj = 0x2D8;
};

static_assert(FrameLayout::kSavedXmm6 == 0x350, "FrameLayout kSavedXmm6");
static_assert(FrameLayout::kCookie == 0x348, "FrameLayout kCookie");
static_assert(FrameLayout::kArg5 == 0x3E0, "FrameLayout kArg5");
static_assert(FrameLayout::kArg6 == 0x3D8, "FrameLayout kArg6");
static_assert(FrameLayout::kArg7 == 0x3E8, "FrameLayout kArg7");
static_assert(FrameLayout::kArg8 == 0x3F0, "FrameLayout kArg8");
static_assert(FrameLayout::kArg9 == 0x3F8, "FrameLayout kArg9");
static_assert(FrameLayout::kArg10 == 0x400, "FrameLayout kArg10");
static_assert(FrameLayout::kArg11 == 0x408, "FrameLayout kArg11");
static_assert(FrameLayout::kArg12 == 0x410, "FrameLayout kArg12");
static_assert(FrameLayout::kArg3_save == 0x3D0, "FrameLayout kArg3_save");
static_assert(FrameLayout::kStrPtr == 0x248, "FrameLayout kStrPtr");
static_assert(FrameLayout::kStrLen == 0x250, "FrameLayout kStrLen");
static_assert(FrameLayout::kSub567c8b0Out == 0x2D0, "FrameLayout kSub567c8b0Out");
static_assert(FrameLayout::kDataBlock == 0x0, "FrameLayout kDataBlock");
static_assert(FrameLayout::kSharedPtrTemp == 0x300, "FrameLayout kSharedPtrTemp");
static_assert(FrameLayout::kC4bba0Out == 0x300, "FrameLayout kC4bba0Out");
static_assert(FrameLayout::kParamBlock == 0x198, "FrameLayout kParamBlock");
static_assert(FrameLayout::kAllocPtr == 0x2E0, "FrameLayout kAllocPtr");
static_assert(FrameLayout::kAllocSize1 == 0x2F0, "FrameLayout kAllocSize1");
static_assert(FrameLayout::kAllocSize2 == 0x2F8, "FrameLayout kAllocSize2");
static_assert(FrameLayout::kCleanupFlag == 0x340, "FrameLayout kCleanupFlag");
static_assert(FrameLayout::kAllocBase == 0x300, "FrameLayout kAllocBase");
static_assert(FrameLayout::kAllocEnd == 0x310, "FrameLayout kAllocEnd");
static_assert(FrameLayout::kStringObj == 0x2D8, "FrameLayout kStringObj");

// Main function signature (13 arguments, Microsoft x64 ABI)
// RCX=a0, RDX=a1, R8=a2, R9=a3, stack: a4..a12 at [rsp+0x28]..[rsp+0x68]
void sub_bb8ccb0(
    void* a0,   // RCX
    void* a1,   // RDX
    void* a2,   // R8
    void* a3,   // R9
    void* a4,   // [rsp+0x28] (5th, not read in prologue)
    void* a5,   // [rsp+0x30] -> r12
    void* a6,   // [rsp+0x38] -> rbx
    void* a7,   // [rsp+0x40] -> rax (saved to frame)
    void* a8,   // [rsp+0x48] -> rdx (saved to frame)
    void* a9,   // [rsp+0x50] -> rcx (saved to frame)
    void* a10,  // [rsp+0x58] -> r8 (saved to frame)
    void* a11,  // [rsp+0x60] -> rdx (saved to frame)
    void* a12   // [rsp+0x68] -> rcx (saved to frame)
);

} // namespace native::helpers
