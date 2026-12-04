// LIFT 0xbb3e2b0 size 0x293e 1.26.62.01 sub_bb3e2b0 chunk 2/2 header

#pragma once

#include <cstdint>
#include <cstddef>
#include <emmintrin.h>

// Layout constants for sub_bb3e2b0 frame and heap object
namespace native::sub_bb3e2b0 {

// Frame layout relative to RBP
constexpr std::ptrdiff_t kFrameSize = 0x468;
constexpr std::ptrdiff_t kRbpOffset = 0x80;  // lea rbp, [rsp+0x80]

// Saved registers
constexpr std::ptrdiff_t kSavedR15 = 0x368;
constexpr std::ptrdiff_t kSavedR14 = 0x398;
constexpr std::ptrdiff_t kSavedA0 = 0x390;
constexpr std::ptrdiff_t kSavedA1 = 0x398;  // overwritten with r14 later
constexpr std::ptrdiff_t kSavedA1SubObj = 0x3A0;  // r14+0x10
constexpr std::ptrdiff_t kFrameMarker = 0x3A8;
constexpr std::ptrdiff_t kSavedXmm6 = 0x3B0;
constexpr std::ptrdiff_t kSavedXmm7 = 0x3C0;
constexpr std::ptrdiff_t kSavedXmm8 = 0x3D0;

// Source string staging area
constexpr std::ptrdiff_t kSrcStrPtr = 0x240;
constexpr std::ptrdiff_t kSrcStrSize = 0x250;
constexpr std::ptrdiff_t kSrcStrCapacity = 0x258;

// Heap object (0xF8 bytes) at r14
constexpr std::ptrdiff_t kObjVtable = 0x0;
constexpr std::ptrdiff_t kObjRefCount = 0x8;  // 0x100000001
constexpr std::ptrdiff_t kObjVtable2 = 0x10;
constexpr std::ptrdiff_t kObjStrPtr = 0x80;
constexpr std::ptrdiff_t kObjStrLen = 0xE8;
constexpr std::ptrdiff_t kObjStrCap = 0xF0;
constexpr std::ptrdiff_t kObjVectorPtr = 0xD8;  // rbx points here

// Stack arguments (entry rsp+8 = rbp+0x430)
constexpr std::ptrdiff_t kStackArg0 = 0x450;  // resource pointer, destroyed by sub_655CEA0
constexpr std::ptrdiff_t kStackArg1 = 0x458;
constexpr std::ptrdiff_t kStackArg2 = 0x460;  // rdi (container)
constexpr std::ptrdiff_t kStackArg3 = 0x468;  // rsi (container)
constexpr std::ptrdiff_t kStackArg4 = 0x470;
constexpr std::ptrdiff_t kStackArg5 = 0x478;
constexpr std::ptrdiff_t kStackArg6 = 0x480;
constexpr std::ptrdiff_t kStackArg7 = 0x488;
constexpr std::ptrdiff_t kStackArg8 = 0x490;
constexpr std::ptrdiff_t kStackArg9 = 0x498;  // float (movss)
constexpr std::ptrdiff_t kStackArg10 = 0x4A0; // byte

// Other frame temps
constexpr std::ptrdiff_t kTemp238 = 0x238;
constexpr std::ptrdiff_t kTemp2F0 = 0x2F0;
constexpr std::ptrdiff_t kTemp330 = 0x330;
constexpr std::ptrdiff_t kTemp320 = 0x320;
constexpr std::ptrdiff_t kTemp1F0 = 0x1F0;
constexpr std::ptrdiff_t kTemp208 = 0x208;
constexpr std::ptrdiff_t kTempD8 = 0xD8;
constexpr std::ptrdiff_t kTempF0 = 0xF0;
constexpr std::ptrdiff_t kTemp18 = 0x18;
constexpr std::ptrdiff_t kTemp30 = 0x30;
constexpr std::ptrdiff_t kTemp60 = 0x60;
constexpr std::ptrdiff_t kTemp78 = 0x78;
constexpr std::ptrdiff_t kTemp90 = 0x90;
constexpr std::ptrdiff_t kTemp100 = 0x100;
constexpr std::ptrdiff_t kTemp118 = 0x118;
constexpr std::ptrdiff_t kTemp128 = 0x128;
constexpr std::ptrdiff_t kTemp130 = 0x130;
constexpr std::ptrdiff_t kTemp170 = 0x170;
constexpr std::ptrdiff_t kTemp1A8 = 0x1A8;
constexpr std::ptrdiff_t kTemp1B8 = 0x1B8;
constexpr std::ptrdiff_t kTemp1C0 = 0x1C0;
constexpr std::ptrdiff_t kTemp1D8 = 0x1D8;
constexpr std::ptrdiff_t kTemp370 = 0x370;
constexpr std::ptrdiff_t kTemp380 = 0x380;
constexpr std::ptrdiff_t kTemp308 = 0x308;
constexpr std::ptrdiff_t kTemp88 = 0x88;

// Data addresses
constexpr uintptr_t kDataF99FFA0 = 0xF99FFA0;  // alloc slot
constexpr uintptr_t kDataF9A8C78 = 0xF9A8C78;  // CFG dispatch guard
constexpr uintptr_t kData1233E1A8 = 0x1233E1A8;
constexpr uintptr_t kDataF5B3B88 = 0xF5B3B88;  // "CombineVoxelLighting"
constexpr uintptr_t kDataF5424BC = 0xF5424BC;  // "DirtyVolumeKeys"
constexpr uintptr_t kDataF54C749 = 0xF54C749;  // "PerGroupLerps"
constexpr uintptr_t kDataF56EC95 = 0xF56EC95;  // "VoxelBuffer"
constexpr uintptr_t kDataF56EC6F = 0xF56EC6F;  // "TransitioningVoxelBuffer"
constexpr uintptr_t kDataF56EBC1 = 0xF56EBC1;  // "TransitioningGpuEntryBuffer"
constexpr uintptr_t kDataF516F3F = 0xF516F3F;  // "TransitioningGpuEntryBufferCapacity"
constexpr uintptr_t kDataF530B86 = 0xF530B86;  // "TransitioningVolumesLayerCount"
constexpr uintptr_t kDataF5711D7 = 0xF5711D7;  // "TransitioningAmbientScalar"
constexpr uintptr_t kData12ADE658 = 0x12ADE658;
constexpr uintptr_t kData12ADE668 = 0x12ADE668;
constexpr uintptr_t kData12ADF3D0 = 0x12ADF3D0;
constexpr uintptr_t kData12ADF3E0 = 0x12ADF3E0;
constexpr uintptr_t kData12ADE678 = 0x12ADE678;
constexpr uintptr_t kData12ADE688 = 0x12ADE688;
constexpr uintptr_t kData12ADE698 = 0x12ADE698;
constexpr uintptr_t kData12ADE6A8 = 0x12ADE6A8;
constexpr uintptr_t kData12ADE6B8 = 0x12ADE6B8;
constexpr uintptr_t kData12ADE6C8 = 0x12ADE6C8;
constexpr uintptr_t kData12ADF3C8 = 0x12ADF3C8;
constexpr uintptr_t kData12ADF3D8 = 0x12ADF3D8;
constexpr uintptr_t kData12ADE670 = 0x12ADE670;
constexpr uintptr_t kData12ADE680 = 0x12ADE680;
constexpr uintptr_t kData12ADE690 = 0x12ADE690;
constexpr uintptr_t kData12ADE6A0 = 0x12ADE6A0;
constexpr uintptr_t kData12ADE6B0 = 0x12ADE6B0;
constexpr uintptr_t kData12ADE6C0 = 0x12ADE6C0;

// Hash constant
constexpr uint64_t kFnvOffsetBasis = 0xCBF29CE484222325;
constexpr uint64_t kFnvPrime = 0x100000001B3;
constexpr uint64_t kFnvPrimeAlt = 0x100000001B3;  // same, used in AmbientScalar

// Allocator helper removed - allocation logic is inlined in chunk source to avoid hollow lift

// Refcounted object release helper: the exe does lock dec [obj+8], if zero calls vtable[0](obj),
// then lock dec [obj+0xC], if zero calls vtable[1](obj). Both go through CFG guard at 0xF99FFA0.
// We bypass the guard and call the vtable functions directly.
static inline void release_refcounted_object(uintptr_t obj) {
    if (obj == 0) return;
    uint32_t* rc1 = reinterpret_cast<uint32_t*>(obj + 8);
    if (_InterlockedDecrement(rc1) == 0) {
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(obj));
        void (*d0)(void*) = reinterpret_cast<void(*)(void*)>(vt[0]);
        d0(reinterpret_cast<void*>(obj));
    }
    uint32_t* rc2 = reinterpret_cast<uint32_t*>(obj + 0xC);
    if (_InterlockedDecrement(rc2) == 0) {
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(obj));
        void (*d1)(void*) = reinterpret_cast<void(*)(void*)>(vt[1]);
        d1(reinterpret_cast<void*>(obj));
    }
}

// Chunk state passed from chunk 1
struct ChunkState {
    // Preserved registers across chunk boundary
    uint64_t rdi;   // signed string length
    uint64_t r12;   // [rbp+0x258] source string capacity
    uint64_t r13;   // [rbp+0x240] source string pointer
    uint64_t r14;   // heap object (0xF8 bytes)
    uint64_t r15;   // scratch
    uint64_t rbp;   // frame base
    uint64_t rsp;   // stack pointer
    
    // Frame pointer
    uint8_t* frameBase() const { return reinterpret_cast<uint8_t*>(rbp); }
    
    // Frame slots - saved registers
    uint64_t& slot_saved_r15() { return *reinterpret_cast<uint64_t*>(rbp + kSavedR15); }
    uint64_t& slot_saved_r14() { return *reinterpret_cast<uint64_t*>(rbp + kSavedR14); }
    uint64_t& slot_saved_a0() { return *reinterpret_cast<uint64_t*>(rbp + kSavedA0); }
    uint64_t& slot_saved_a1_subobj() { return *reinterpret_cast<uint64_t*>(rbp + kSavedA1SubObj); }
    uint64_t& slot_frame_marker() { return *reinterpret_cast<uint64_t*>(rbp + kFrameMarker); }
    __m128& slot_xmm6() { return *reinterpret_cast<__m128*>(rbp + kSavedXmm6); }
    __m128& slot_xmm7() { return *reinterpret_cast<__m128*>(rbp + kSavedXmm7); }
    __m128& slot_xmm8() { return *reinterpret_cast<__m128*>(rbp + kSavedXmm8); }
    
    // Source string
    char*& src_str_ptr() { return *reinterpret_cast<char**>(rbp + kSrcStrPtr); }
    uint64_t& src_str_size() { return *reinterpret_cast<uint64_t*>(rbp + kSrcStrSize); }
    uint64_t& src_str_cap() { return *reinterpret_cast<uint64_t*>(rbp + kSrcStrCapacity); }
    
    // Stack args
    uint64_t& stack_arg0() { return *reinterpret_cast<uint64_t*>(rbp + kStackArg0); }
    uint64_t& stack_arg1() { return *reinterpret_cast<uint64_t*>(rbp + kStackArg1); }
    
    // Temps
    uint64_t& temp_238() { return *reinterpret_cast<uint64_t*>(rbp + kTemp238); }
    uint64_t& temp_2F0() { return *reinterpret_cast<uint64_t*>(rbp + kTemp2F0); }
    uint64_t& temp_330() { return *reinterpret_cast<uint64_t*>(rbp + kTemp330); }
    uint64_t& temp_320() { return *reinterpret_cast<uint64_t*>(rbp + kTemp320); }
    uint64_t& temp_1F0() { return *reinterpret_cast<uint64_t*>(rbp + kTemp1F0); }
    uint64_t& temp_208() { return *reinterpret_cast<uint64_t*>(rbp + kTemp208); }
    uint64_t& temp_D8() { return *reinterpret_cast<uint64_t*>(rbp + kTempD8); }
    uint64_t& temp_F0() { return *reinterpret_cast<uint64_t*>(rbp + kTempF0); }
    uint64_t& temp_18() { return *reinterpret_cast<uint64_t*>(rbp + kTemp18); }
    uint64_t& temp_30() { return *reinterpret_cast<uint64_t*>(rbp + kTemp30); }
    uint64_t& temp_60() { return *reinterpret_cast<uint64_t*>(rbp + kTemp60); }
    uint64_t& temp_78() { return *reinterpret_cast<uint64_t*>(rbp + kTemp78); }
    uint64_t& temp_90() { return *reinterpret_cast<uint64_t*>(rbp + kTemp90); }
    uint64_t& temp_100() { return *reinterpret_cast<uint64_t*>(rbp + kTemp100); }
    uint64_t& temp_118() { return *reinterpret_cast<uint64_t*>(rbp + kTemp118); }
    uint64_t& temp_128() { return *reinterpret_cast<uint64_t*>(rbp + kTemp128); }
    uint64_t& temp_130() { return *reinterpret_cast<uint64_t*>(rbp + kTemp130); }
    uint64_t& temp_170() { return *reinterpret_cast<uint64_t*>(rbp + kTemp170); }
    uint64_t& temp_1A8() { return *reinterpret_cast<uint64_t*>(rbp + kTemp1A8); }
    uint64_t& temp_1B8() { return *reinterpret_cast<uint64_t*>(rbp + kTemp1B8); }
    uint64_t& temp_1C0() { return *reinterpret_cast<uint64_t*>(rbp + kTemp1C0); }
    uint64_t& temp_1D8() { return *reinterpret_cast<uint64_t*>(rbp + kTemp1D8); }
    uint64_t& temp_370() { return *reinterpret_cast<uint64_t*>(rbp + kTemp370); }
    uint64_t& temp_380() { return *reinterpret_cast<uint64_t*>(rbp + kTemp380); }
    uint64_t& temp_308() { return *reinterpret_cast<uint64_t*>(rbp + kTemp308); }
    uint64_t& temp_88() { return *reinterpret_cast<uint64_t*>(rbp + kTemp88); }
    
    // Heap object access
    uint64_t* obj() const { return reinterpret_cast<uint64_t*>(r14); }
    uint64_t& obj_vtable() const { return obj()[kObjVtable / 8]; }
    uint64_t& obj_refcount() const { return obj()[kObjRefCount / 8]; }
    uint64_t& obj_vtable2() const { return obj()[kObjVtable2 / 8]; }
    uint64_t& obj_str_ptr() const { return obj()[kObjStrPtr / 8]; }
    uint64_t& obj_str_len() const { return obj()[kObjStrLen / 8]; }
    uint64_t& obj_str_cap() const { return obj()[kObjStrCap / 8]; }
    uint64_t* obj_vector_ptr() const { return reinterpret_cast<uint64_t*>(r14 + kObjVectorPtr); }
};

// Static assert on layout constants
static_assert(kObjStrLen == 0xE8, "obj_str_len offset");
static_assert(kObjStrCap == 0xF0, "obj_str_cap offset");
static_assert(kObjVectorPtr == 0xD8, "obj_vector_ptr offset");

} // namespace native::sub_bb3e2b0