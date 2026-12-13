// LIFT 0xbb3e2b0 size 0x293e 1.26.62.01 sub_bb3e2b0 header

#pragma once


namespace native {

// Layout constants for sub_bb3e2b0 frame and heap object
namespace sub_bb3e2b0_layout {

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
constexpr std::ptrdiff_t kTemp310 = 0x310;
constexpr std::ptrdiff_t kTemp2F8 = 0x2F8;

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

// Static asserts on layout constants
static_assert(kObjStrLen == 0xE8, "obj_str_len offset");
static_assert(kObjStrCap == 0xF0, "obj_str_cap offset");
static_assert(kObjVectorPtr == 0xD8, "obj_vector_ptr offset");
static_assert(kFrameSize == 0x468, "frame size");
static_assert(kRbpOffset == 0x80, "rbp offset from rsp");

} // namespace sub_bb3e2b0_layout

// Exact x64 Microsoft ABI signature of sub_bb3e2b0:
//   int (void* a0 /*rcx*/, void* a1 /*rdx*/, void* a2 /*r8*/,
//        void* a3 /*stack arg 0*/, void* a4, void* a5, void* a6,
//        void* a7, void* a8, void* a9, float a10, uint8_t a11)
extern "C" int sub_bb3e2b0(
    void* a0, void* a1, void* a2,
    void* stack_arg0, void* stack_arg1, void* stack_arg2, void* stack_arg3,
    void* stack_arg4, void* stack_arg5, void* stack_arg6, void* stack_arg7,
    void* stack_arg8, float stack_arg9, uint8_t stack_arg10
);

} // namespace native
