#pragma once
#include "client/features/render/native/Lift.h"

namespace native {

// Layout constants for sub_bb418d0 (0xbb418d0, size 0x197b, Minecraft Bedrock 1.26.62.01).
// Frame buffer covers rbp-0x80 .. rbp+0x828 (the a5 stack slot at rbp+0x820).
static constexpr std::uintptr_t kFrameBase         = 0x80;   // rbp-0x80 maps to buffer index 0
static constexpr std::uintptr_t kFrameSize         = 0x8A8;  // covers rbp-0x80 .. rbp+0x828
static constexpr std::uintptr_t kStackAlloc        = 0x838;  // sub rsp, 0x838

// Frame slots (rbp-relative)
static constexpr std::uintptr_t kSlotCallClosure    = (std::uintptr_t)(-0x20); // [rbp-0x20] callable vtable ptr
static constexpr std::uintptr_t kSlotStr1           = (std::uintptr_t)(-0x48); // [rbp-0x48] string data
static constexpr std::uintptr_t kSlotStr1Cap        = (std::uintptr_t)(-0x30); // [rbp-0x30] string capacity
static constexpr std::uintptr_t kSlotWorkObj        = 0x40;  // [rbp+0x40] 0x400-byte work object
static constexpr std::uintptr_t kSlotWorkObjFlag    = 0x2A8; // [rbp+0x2A8] byte flag
static constexpr std::uintptr_t kSlotWorkObjPtr     = 0x2B0; // [rbp+0x2B0] a2+0x128
static constexpr std::uintptr_t kSlotStr2           = 0x2B8; // [rbp+0x2B8] std::string
static constexpr std::uintptr_t kSlotStr3           = 0x2F8; // [rbp+0x2F8] std::string source
static constexpr std::uintptr_t kSlotSharedPtrObj   = 0x300; // [rbp+0x300] shared_ptr object
static constexpr std::uintptr_t kSlotSharedPtrCtrl  = 0x308; // [rbp+0x308] shared_ptr control block
static constexpr std::uintptr_t kSlotParamBlock1    = 0x330; // [rbp+0x330] 0x78-byte param block
static constexpr std::uintptr_t kSlotClosureObj     = 0x3B0; // [rbp+0x3B0] closure vtable+env
static constexpr std::uintptr_t kSlotStr4           = 0x3B0; // [rbp+0x3B0] std::string (cap at +0x18=0x3C8)
static constexpr std::uintptr_t kSlotStr4Cap        = 0x3C8; // [rbp+0x3C8] string capacity
static constexpr std::uintptr_t kSlotXmmBroadcast   = 0x3B0; // [rbp+0x3B0/0x3C0] xmm broadcast
static constexpr std::uintptr_t kSlotParamBlock2    = 0x3D0; // [rbp+0x3D0] second param block
static constexpr std::uintptr_t kSlotJobPtr         = 0x4C0; // [rbp+0x4C0] 0x130-byte job object
static constexpr std::uintptr_t kSlotStr5           = 0x4D0; // [rbp+0x4D0] std::string
static constexpr std::uintptr_t kSlotStr5Cap        = 0x4E8; // [rbp+0x4E8] string capacity
static constexpr std::uintptr_t kSlotItemCopy       = 0x510; // [rbp+0x510] 0x90-byte item copy
static constexpr std::uintptr_t kSlotVecBegin       = 0x588; // [rbp+0x588] vector begin
static constexpr std::uintptr_t kSlotVecEnd         = 0x590; // [rbp+0x590] vector end
static constexpr std::uintptr_t kSlotVecCap         = 0x598; // [rbp+0x598] vector capacity
static constexpr std::uintptr_t kSlotStr6           = 0x5A8; // [rbp+0x5A8] std::string
static constexpr std::uintptr_t kSlotStr6Data       = 0x5B0; // [rbp+0x5B0] string data
static constexpr std::uintptr_t kSlotStr6Cap        = 0x5C8; // [rbp+0x5C8] string capacity
static constexpr std::uintptr_t kSlotStr7           = 0x5D8; // [rbp+0x5D8] std::string
static constexpr std::uintptr_t kSlotStr7Data       = 0x5E0; // [rbp+0x5E0] string data
static constexpr std::uintptr_t kSlotStr7Cap        = 0x5F8; // [rbp+0x5F8] string capacity
static constexpr std::uintptr_t kSlotClosureEnv     = 0x608; // [rbp+0x608] closure env (a4, rbp-0x20, rbp+0x6E0)
static constexpr std::uintptr_t kSlotStr8           = 0x6C0; // [rbp+0x6C0] std::string
static constexpr std::uintptr_t kSlotStr8Cap        = 0x6D8; // [rbp+0x6D8] string capacity
static constexpr std::uintptr_t kSlotVecItems       = 0x6E0; // [rbp+0x6E0] vector of 0x90-byte items
static constexpr std::uintptr_t kSlotVecItemsBegin  = 0x6E8; // [rbp+0x6E8] vector begin
static constexpr std::uintptr_t kSlotVecItemsEnd    = 0x6F0; // [rbp+0x6F0] vector end
static constexpr std::uintptr_t kSlotVecItemsCap    = 0x6F8; // [rbp+0x6F8] vector capacity
static constexpr std::uintptr_t kSlotStrTerrain     = 0x700; // [rbp+0x700] "TerrainAtlasBlit" std::string
static constexpr std::uintptr_t kSlotStrTerrainData = 0x710; // [rbp+0x710] string data
static constexpr std::uintptr_t kSlotStrTerrainSize = 0x720; // [rbp+0x720] string size
static constexpr std::uintptr_t kSlotStrTerrainCap  = 0x728; // [rbp+0x728] string capacity
static constexpr std::uintptr_t kSlotA4Deref        = 0x740; // [rbp+0x740] [a4+0x518] first deref
static constexpr std::uintptr_t kSlotA1Saved        = 0x748; // [rbp+0x748] saved copy of a1
static constexpr std::uintptr_t kSlotPushPtrs1      = 0x750; // [rbp+0x750] push ptrs
static constexpr std::uintptr_t kSlotPushPtrs2      = 0x760; // [rbp+0x760] push ptrs
static constexpr std::uintptr_t kSlotPushPtrs3      = 0x768; // [rbp+0x768] push ptrs
static constexpr std::uintptr_t kSlotPushPtrs4      = 0x770; // [rbp+0x770] push ptrs
static constexpr std::uintptr_t kSlotPushPtrs5      = 0x780; // [rbp+0x780] push ptrs
static constexpr std::uintptr_t kSlotA3             = 0x778; // [rbp+0x778] a3
static constexpr std::uintptr_t kSlotSentinel       = 0x788; // [rbp+0x788] stack-init sentinel -2
static constexpr std::uintptr_t kSlotXmm6           = 0x790; // [rbp+0x790] saved xmm6
static constexpr std::uintptr_t kSlotXmm7           = 0x7A0; // [rbp+0x7A0] saved xmm7
static constexpr std::uintptr_t kSlotA5             = 0x820; // [rbp+0x820] 5th argument pointer

// Global data addresses (RVAs relative to image base)
// Reads use native::gameData<T>(0xRVA); stored addresses use native::imageBase() + 0xRVA
static constexpr std::uintptr_t kDataAllocVtable    = 0x1233E1A8; // allocator vtable pointer
static constexpr std::uintptr_t kDataF99FFA0        = 0xF99FFA0;  // CFG guard thunk slot
static constexpr std::uintptr_t kData128767C8       = 0x128767C8;
static constexpr std::uintptr_t kData12ADF408       = 0x12ADF408;
static constexpr std::uintptr_t kData12ADF3E8       = 0x12ADF3E8;
static constexpr std::uintptr_t kDataF43EFC0        = 0xF43EFC0;
static constexpr std::uintptr_t kDataF43EFF0        = 0xF43EFF0;
static constexpr std::uintptr_t kDataF43E9C0        = 0xF43E9C0;
static constexpr std::uintptr_t kDataF43E9E0        = 0xF43E9E0;
static constexpr std::uintptr_t kDataF25CB70        = 0xF25CB70;
static constexpr std::uintptr_t kDataEFD3400        = 0xEFD3400;
static constexpr std::uintptr_t kDataEFFC800        = 0xEFFC800;
static constexpr std::uintptr_t kStrTerrainAtlas    = 0xF539A0B;  // "TerrainAtlasBlit"
static constexpr std::uintptr_t kDataBC01B50        = 0xBC01B50;
static constexpr std::uintptr_t kDataF9A8C78        = 0xF9A8C78;

// Layout static_asserts
struct sub_bb418d0Layout {
    static_assert(kFrameSize >= 0x828, "frame covers a5 slot");
    static_assert(kStackAlloc == 0x838, "stack allocation size");
    static_assert(kFrameBase == 0x80, "frame base offset");
    static_assert(kSlotA5 == 0x820, "a5 slot");
    static_assert(kSlotVecItemsBegin == 0x6E8 && kSlotVecItemsEnd == 0x6F0, "vector slots");
    static_assert(kSlotXmm6 == 0x790 && kSlotXmm7 == 0x7A0, "xmm save slots");
    static_assert(kSlotSentinel == 0x788, "sentinel slot");
};

// Forward declarations for lifted callees (from native_functions.tsv)
void sub_130ee0(void* rcx, void* rdx, void* r8, void* r9);
void sub_a78940(void* rcx, void* rdx, void* r8, std::uint32_t r9);
void sub_c25a260(void* rcx, void* rdx);
void sub_c25a8d0(void* rcx);
void sub_c260a60(void* rcx, std::uint32_t size);
void sub_67577c0(void* rcx);
void sub_568ad40(void* rcx);
void sub_568c420(void* rcx);
void sub_e935700(void* ptr);
void sub_eec6de0(void* dst, const void* src, std::size_t size);
void sub_eec6ec0(void* rcx, void* rdx, void* r8);

// UNRESOLVED CALLS (in NEITHER native_functions.tsv NOR native_boundary.tsv)
// These are blockers per the rules — forward-declared with observed call-site signatures
void sub_394ae0(void* rdx, void* rcx, void* r8);     // 0xbb41f8d call 0x394AE0
void sub_bc01c50(void* rcx);                          // 0xbb42d52 call 0xBC01C50
void sub_bc0d070(void* rcx);                          // 0xbb41992, 0xbb41ad6 call 0xBC0D070

// Boundary callees (classes per docs/data/native_boundary.tsv)
::native::Boundary<void, void*> sub_655cea0("sub_655cea0");           // stl: string dtor
::native::Boundary<void, void*, void*, void*, void*> sub_75720("sub_75720"); // stl
::native::Boundary<void, void*, void*, void*, void*> sub_75b60("sub_75b60"); // stl
::native::Boundary<void, void*, void*, void*, void*> sub_75740("sub_75740"); // stl
::native::Boundary<void, void*, void*> sub_76a8a0("sub_76a8a0");           // stl: string ctor
::native::Boundary<void> sub_78ed0("sub_78ed0");                              // crt
::native::Boundary<void, void*, void*> sub_79580("sub_79580");              // stl
::native::Boundary<void, std::size_t> sub_9bc830("sub_9bc830");             // alloc
::native::Boundary<void, void*> sub_9d6d0("sub_9d6d0");                     // stl
::native::Boundary<void, void*> sub_e935740("sub_e935740");                 // os
::native::Boundary<void, void*> sub_e938cb0("sub_e938cb0");                 // os
::native::Boundary<void, void*> sub_e938d70("sub_e938d70");                 // os

// CFG guard thunk at [0xF99FFA0] — hard rule: call the pointer in RAX, not sub_eea6040
// The thunk address is loaded from the data slot at call time.

// Signature (x64 Microsoft ABI):
// a1 = hidden sret out pointer (returned in rax), 0x18-byte value (16 bytes + qword at +0x10)
// a2 = structure base (a2+0x128 used)
// a3 = container/result object (fields at +8, +0x10, +0x18, +0x58, +0x60)
// a4 = owner object; [a4+0x518] -> ptr -> ptr
// a5 = 5th stack argument (first stack slot), 0x18-byte value
// Returns a1 in rax.
void* sub_bb418d0(void* a1, char* a2, void* a3, void* a4, const void* a5);

} // namespace native