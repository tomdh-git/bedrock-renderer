#pragma once


namespace native::dragon {

#pragma pack(push, 1)
struct BgfxFrameBuilder {
    std::uint8_t pad0x00[0x8];
    std::uint32_t mode;
    std::uint8_t pad0x0c[0x3c];
    void* queue1;
    std::uint8_t pad0x50[0x8];
    void* queue2;
    std::uint8_t pad0x60[0x8];
    void* queue3;
    std::uint8_t pad0x70[0x8];
    void* queue4;
    std::uint8_t pad0x80[0x8];
    void* futureA_ptr;
    void* futureA_ctrl;
    std::uint8_t pad0x98[0xa0];
    void* somePtr;
    std::uint8_t pad0x140[0x10];
    std::uint64_t timestampBase;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct EndFrame_Arg1 {
    std::uint8_t pad0x00[0x38];
    void* ptr;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct EndFrame_Arg2 {
    std::uint8_t pad0x00[0x38];
    void* ptr;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct EndFrame_Arg3 {
    std::uint8_t pad0x00[0x38];
    void* ptr;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct EndFrame_Arg_PointedObject {
    void* vtable;
    std::uint8_t pad0x08[0x8];
    void* vtable_slot2;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct AllocatedObject {
    void* vtable;
    std::uint64_t field_8;
    std::uint8_t pad0x10[0x38];
    void* field_48;
    std::uint8_t pad0x50[0x98];
    void* field_e8;
    std::uint8_t field_f0;
    std::uint8_t pad0xf1[0x7];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct AllocatedObject2 {
    void* vtable;
    std::uint64_t field_8;
    std::uint8_t pad0x10[0x38];
    void* field_48;
    std::uint8_t pad0x50[0x10];
    // +0x50 (16 bytes): { bool arg2HasPtr; uint64_t savedOutPtr } — written by movups from [rbp-0x10]
    std::uint8_t field_50[0x10];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct StackFrame_58 {
    std::uint64_t timestampBase;
    std::uint8_t pad0x08[0x30];
    void* savedPtr1;
};
#pragma pack(pop)

using VTableFn0 = void (*)(void* self);
using VTableFn1 = void (*)(void* self);
using VTableFn2 = void (*)(void* self, void** outPtr, std::uint64_t* timestampBase);
using VTableFn4 = void (*)(void* self, bool flag);

static constexpr std::uintptr_t kVtablePtr1Rva = 0xF478670;
static constexpr std::uintptr_t kVtablePtr2Rva = 0xF478780;
static constexpr std::uintptr_t kDataSlot1233E1A8 = 0x1233E1A8;
static constexpr std::uintptr_t kDataSlotF478830 = 0xF478830;

inline void* kVtablePtr1() { return reinterpret_cast<void*>(native::imageBase() + kVtablePtr1Rva); }
inline void* kVtablePtr2() { return reinterpret_cast<void*>(native::imageBase() + kVtablePtr2Rva); }
inline void* kDataSlot1233E1A8Ptr() { return reinterpret_cast<void*>(native::imageBase() + kDataSlot1233E1A8); }
inline void* kDataSlotF478830Ptr() { return reinterpret_cast<void*>(native::imageBase() + kDataSlotF478830); }

static_assert(offsetof(BgfxFrameBuilder, mode) == 0x8, "mode offset");
static_assert(offsetof(BgfxFrameBuilder, queue1) == 0x48, "queue1 offset");
static_assert(offsetof(BgfxFrameBuilder, queue2) == 0x58, "queue2 offset");
static_assert(offsetof(BgfxFrameBuilder, queue3) == 0x68, "queue3 offset");
static_assert(offsetof(BgfxFrameBuilder, queue4) == 0x78, "queue4 offset");
static_assert(offsetof(BgfxFrameBuilder, futureA_ptr) == 0x88, "futureA_ptr offset");
static_assert(offsetof(BgfxFrameBuilder, futureA_ctrl) == 0x90, "futureA_ctrl offset");
static_assert(offsetof(BgfxFrameBuilder, somePtr) == 0x138, "somePtr offset");
static_assert(offsetof(BgfxFrameBuilder, timestampBase) == 0x150, "timestampBase offset");
static_assert(sizeof(BgfxFrameBuilder) >= 0x158, "BgfxFrameBuilder sizeof lower bound");

static_assert(offsetof(EndFrame_Arg1, ptr) == 0x38, "EndFrame_Arg1 ptr offset");
static_assert(sizeof(EndFrame_Arg1) >= 0x40, "EndFrame_Arg1 sizeof lower bound");

static_assert(offsetof(EndFrame_Arg2, ptr) == 0x38, "EndFrame_Arg2 ptr offset");
static_assert(sizeof(EndFrame_Arg2) >= 0x40, "EndFrame_Arg2 sizeof lower bound");

static_assert(offsetof(EndFrame_Arg3, ptr) == 0x38, "EndFrame_Arg3 ptr offset");
static_assert(sizeof(EndFrame_Arg3) >= 0x40, "EndFrame_Arg3 sizeof lower bound");

static_assert(offsetof(EndFrame_Arg_PointedObject, vtable) == 0x0, "PointedObject vtable offset");
static_assert(offsetof(EndFrame_Arg_PointedObject, vtable_slot2) == 0x10, "PointedObject vtable_slot2 offset");
static_assert(sizeof(EndFrame_Arg_PointedObject) >= 0x18, "PointedObject sizeof lower bound");

static_assert(offsetof(AllocatedObject, vtable) == 0x0, "AllocatedObject vtable offset");
static_assert(offsetof(AllocatedObject, field_8) == 0x8, "AllocatedObject field_8 offset");
static_assert(offsetof(AllocatedObject, field_48) == 0x48, "AllocatedObject field_48 offset");
static_assert(offsetof(AllocatedObject, field_e8) == 0xe8, "AllocatedObject field_e8 offset");
static_assert(sizeof(AllocatedObject) >= 0xf8, "AllocatedObject sizeof lower bound");

static_assert(offsetof(AllocatedObject2, vtable) == 0x0, "AllocatedObject2 vtable offset");
static_assert(offsetof(AllocatedObject2, field_8) == 0x8, "AllocatedObject2 field_8 offset");
static_assert(offsetof(AllocatedObject2, field_48) == 0x48, "AllocatedObject2 field_48 offset");
static_assert(sizeof(AllocatedObject2) >= 0x60, "AllocatedObject2 sizeof lower bound (includes +0x50 field)");

static_assert(offsetof(StackFrame_58, timestampBase) == 0x0, "StackFrame_58 timestampBase offset");
static_assert(offsetof(StackFrame_58, savedPtr1) == 0x38, "StackFrame_58 savedPtr1 offset");
static_assert(sizeof(StackFrame_58) >= 0x40, "StackFrame_58 sizeof lower bound");

void sub_c260050(BgfxFrameBuilder* thisPtr, EndFrame_Arg1* arg1, EndFrame_Arg2* arg2, EndFrame_Arg3* arg3);

} // namespace native::dragon

// Forward declarations for lifted callees (at correct namespaces)
namespace native {
void sub_c25fe20(void* queue);
}

namespace native::helpers {
uintptr_t sub_abd50(void* self);
uintptr_t sub_ac130(void* self, void* a1);
uintptr_t sub_c266ba0(void* self, void* arg2, uintptr_t arg3);
}

namespace native::dragon {
// GraphicsTasks_WaitForPreviousFrame is defined in sub_c25f960.h; forward declare for cast
struct GraphicsTasks_WaitForPreviousFrame;
void sub_c25f960(GraphicsTasks_WaitForPreviousFrame* thisPtr);
}

// Boundary callees (called via native::Boundary to get correct import naming in equiv)
namespace native::boundary {
void* sub_76ee90(void* ctrl);
void* sub_9bc830(std::uint32_t size);
}

// Forward declarations for 'lift' callees not yet lifted (per hard rule: forward-declare exact ABI in own header, name sub_<rva>, namespace native, CALL DIRECTLY; do NOT write Boundary wrappers)
namespace native {
extern "C" uint64_t sub_eec5920();
extern "C" uint64_t sub_eec5930();
extern "C" void sub_e9431a4(std::uint32_t arg);
extern "C" void sub_eec5860(void* self);
extern "C" void sub_eec5870(void* self, int arg);
extern "C" void sub_eec5b90(void* ptr);
extern "C" [[noreturn]] void sub_eec59e0();
}
