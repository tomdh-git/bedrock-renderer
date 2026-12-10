#pragma once


namespace native {

// Layout constants for bgfx::Context::shutdown sequence (0xbc660a0, size 0x9ab, 1.26.62.01).
// Every offset is [V] from the disassembly of 0xbc660a0 (range 0xbc660a0..0xbc66a4b).

// Context (this = rcx) fields
constexpr std::uintptr_t kCtxShutdownByte  = 0x1EBF19E;  // u8, and byte with 0xFB at entry
constexpr std::uintptr_t kCtxFramePtr      = 0x1CFD0C8;  // Frame*
constexpr std::uintptr_t kCtxHandle25C     = 0x1EBF25C;  // u16 handle
constexpr std::uintptr_t kCtxHandle1F0     = 0x1EBF1F0;  // u16 handle
constexpr std::uintptr_t kCtxHandle1F8     = 0x1EBF1F8;  // void* handle object
constexpr std::uintptr_t kCtxHandle200     = 0x1EBF200;  // void* handle object
constexpr std::uintptr_t kCtxHandle260     = 0x1EBF260;  // void* handle object
constexpr std::uintptr_t kCtxHandleArray   = 0x1EBF2BC;  // u16[] handle array
constexpr std::uintptr_t kCtxViewArray     = 0x13D18;    // void* view array base (stride 0x700)
constexpr std::uintptr_t kCtxViewList      = 0x13D20;    // void* handle list: u16 count+0, u16 idx+2, u16 ids+4
constexpr std::uintptr_t kCtxField13D08    = 0x13D08;    // void*
constexpr std::uintptr_t kCtxField13CF8    = 0x13CF8;    // void*
constexpr std::uintptr_t kCtxArray1Begin   = 0x1DE1310;  // void* array begin
constexpr std::uintptr_t kCtxArray1End     = 0x1DE1318;  // void* array end
constexpr std::uintptr_t kCtxArray2Begin   = 0x1DDD2D0;  // void* array begin
constexpr std::uintptr_t kCtxArray2End     = 0x1DDD2D8;  // void* array end

// Frame offsets (from Frame* at ctx+0x1CFD0C8)
constexpr std::uintptr_t kFramePreCmdPos   = 0xDC5818;   // u32
constexpr std::uintptr_t kFramePreCmdData  = 0xDC5820;   // u8[]
constexpr std::uintptr_t kFramePostCmdPos  = 0xE05820;   // u32
constexpr std::uintptr_t kFramePostCmdData = 0xE05828;   // u8[]
constexpr std::uintptr_t kFrameHandle1     = 0xDC5800;   // void* handle object (+0x10/+0x12 u16 handles)
constexpr std::uintptr_t kFrameHandle2     = 0xDC57F8;   // void* handle object (+0x10/+0x12 u16 handles)

// View context offsets (from view object at ctx->+0x13D18 + i*0x700)
constexpr std::uintptr_t kViewChainHead    = 0x680;      // void* chain head
constexpr std::uintptr_t kViewStateB0      = 0x6B0;      // Bc769c0State
constexpr std::uintptr_t kViewStateD0      = 0x6D0;      // Bc769c0State
constexpr std::uintptr_t kViewQpc          = 0x6F8;      // u64 QPC result
constexpr std::uintptr_t kViewSlot         = 0x6AC;      // u8 slot
constexpr std::uintptr_t kViewStride       = 0x700;      // view object stride

// ViewCtx->+0 points to frame container with FrameTail*[] at +0xDC57E0
constexpr std::uintptr_t kViewCtxFrameTailArray = 0xDC57E0;

// FrameTail block (from FrameTail*): +0 u32 size, +4 u32 used, +8 u8[] data
constexpr std::uintptr_t kFrameTailSize    = 0x00;
constexpr std::uintptr_t kFrameTailUsed    = 0x04;
constexpr std::uintptr_t kFrameTailData    = 0x08;

// Handle object offsets (+0x10/+0x12 are u16 handles)
constexpr std::uintptr_t kHandleU16_10     = 0x10;
constexpr std::uintptr_t kHandleU16_12     = 0x12;

// Handle queue offsets (from Frame*): queue A (+0xE498AC count, +0xE478AC array), queue B (+0xE47828 count, +0xE45828 array)
constexpr std::uintptr_t kCtxQueueACount   = 0xE498AC;
constexpr std::uintptr_t kCtxQueueAArray   = 0xE478AC;
constexpr std::uintptr_t kCtxQueueBCount   = 0xE47828;
constexpr std::uintptr_t kCtxQueueBArray   = 0xE45828;

// Globals (VA = imageBase() + rva; read via native::gameData<T>(rva))
constexpr std::uintptr_t gData_12ADF800    = 0x12ADF800;  // uint64_t* renderer object (g)
constexpr std::uintptr_t gData_12AE1748    = 0x12AE1748;  // uint64_t* renderer context (passed to sub_bc732e0/sub_bc79ed0)
constexpr std::uintptr_t gData_12ADF818    = 0x12ADF818;  // uint32_t flag
constexpr std::uintptr_t gData_12AE0D70    = 0x12AE0D70;  // uint32_t count
constexpr std::uintptr_t gData_12AE0DAC    = 0x12AE0DAC;  // uint32_t count

// Forward declarations for lift-set callees (called directly via native symbol)
extern "C" void sub_ebce390(void* dst, const void* src, std::uint32_t count);   // 0xebce390 (memcpy-like)
extern "C" void sub_ebdbf10(void* event);   // 0xebdbf10 (lock wait)
extern "C" void sub_ebdbf20(void* event);   // 0xebdbf20 (lock signal)

namespace bgfx {
extern "C" std::uint32_t sub_bc65800(void* ctx, std::uint32_t flags);   // 0xbc65800
}

extern "C" void sub_bc732e0(void* ctx, std::uint16_t idx);   // 0xbc732e0

namespace bgfx {
extern "C" void sub_bc769c0(void* self);   // 0xbc769c0 (Bc769c0State*)
}

namespace helpers {
extern "C" void sub_bc79ed0(void* self, std::uint32_t arg);   // 0xbc79ed0
}

// Boundary callees (os/crt, declared plain per Context_handoff.cpp pattern)
namespace boundary {
uint64_t sub_ebdb740();   // 0xebdb740 (os) - QPC
void sub_ebdbc90(void* base, std::uint64_t count, std::uint64_t elemSize,
                 int (*compar)(const void*, const void*));  // 0xebdbc90 (crt) - qsort-like
}

// Comparator passed to sub_ebdbc90 (0xbc76e60; address passed as callback, not called directly here)
extern "C" int sub_bc76e60(const void* a, const void* b);

// Vtable slot 1 function type: net effect of `call qword ptr [0xF99FFA0]` / `call r10`
// after `mov rax,[rcx=g]; mov rax,[rax+8]` is a tail call to g->vtable[1](g, arg1, arg2, arg3).
using Vtable1Fn = void (*)(void* g, void* arg1, std::uint64_t arg2, std::uint64_t arg3);

// The lifted function: void sub_bc660a0(void* ctx)
void sub_bc660a0(void* ctx);

// Layout assertions
static_assert(kCtxShutdownByte == 0x1EBF19E, "ctx shutdown byte");
static_assert(kCtxFramePtr == 0x1CFD0C8, "ctx frame ptr");
static_assert(kCtxHandle25C == 0x1EBF25C, "ctx handle 0x1EBF25C");
static_assert(kCtxHandle1F0 == 0x1EBF1F0, "ctx handle 0x1EBF1F0");
static_assert(kCtxHandle1F8 == 0x1EBF1F8, "ctx handle 0x1EBF1F8");
static_assert(kCtxHandle200 == 0x1EBF200, "ctx handle 0x1EBF200");
static_assert(kCtxHandle260 == 0x1EBF260, "ctx handle 0x1EBF260");
static_assert(kCtxHandleArray == 0x1EBF2BC, "ctx handle array");
static_assert(kCtxViewArray == 0x13D18, "ctx view array");
static_assert(kCtxViewList == 0x13D20, "ctx view list");
static_assert(kCtxField13D08 == 0x13D08, "ctx field 0x13D08");
static_assert(kCtxField13CF8 == 0x13CF8, "ctx field 0x13CF8");
static_assert(kCtxArray1Begin == 0x1DE1310, "ctx array1 begin");
static_assert(kCtxArray1End == 0x1DE1318, "ctx array1 end");
static_assert(kCtxArray2Begin == 0x1DDD2D0, "ctx array2 begin");
static_assert(kCtxArray2End == 0x1DDD2D8, "ctx array2 end");
static_assert(kFramePreCmdPos == 0xDC5818, "frame pre cmd pos");
static_assert(kFramePostCmdPos == 0xE05820, "frame post cmd pos");
static_assert(kViewStride == 0x700, "view stride");
static_assert(kViewChainHead == 0x680, "view chain head");
static_assert(kViewStateB0 == 0x6B0, "view state B0");
static_assert(kViewStateD0 == 0x6D0, "view state D0");
static_assert(kViewQpc == 0x6F8, "view QPC");
static_assert(kViewSlot == 0x6AC, "view slot");
static_assert(kViewCtxFrameTailArray == 0xDC57E0, "viewCtx frame tail array");
static_assert(kFrameTailSize == 0x00, "frame tail size");
static_assert(kFrameTailUsed == 0x04, "frame tail used");
static_assert(kFrameTailData == 0x08, "frame tail data");
static_assert(kHandleU16_10 == 0x10, "handle u16 at +0x10");
static_assert(kHandleU16_12 == 0x12, "handle u16 at +0x12");
static_assert(kCtxQueueACount == 0xE498AC, "ctx queue A count");
static_assert(kCtxQueueAArray == 0xE478AC, "ctx queue A array");
static_assert(kCtxQueueBCount == 0xE47828, "ctx queue B count");
static_assert(kCtxQueueBArray == 0xE45828, "ctx queue B array");

} // namespace native
