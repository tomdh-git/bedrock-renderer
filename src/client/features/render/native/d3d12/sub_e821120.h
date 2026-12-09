#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace native {

// Frame (rbx) offsets for the assembled D3D12 draw executor (0xe821120).
// The function prologue establishes rbx as the stack frame base (after 16-byte alignment).
// All local variables are accessed as rbx+offset. The total frame size is 0xE238 bytes.
namespace frame_e821120 {
    // Arguments saved at entry
    constexpr uint32_t kArgCtx = 0xA0;          // RendererContext* (rcx at entry)
    constexpr uint32_t kArgFrame = 0x168;       // Frame* (r8 at entry)
    constexpr uint32_t kArgExtra = 0x3A8;       // extra args (r9 at entry)

    // Refcount / early-out state
    constexpr uint32_t kSeed = 0x5F0;           // u16 seed
    constexpr uint32_t kFlagByte = 0x608;       // flag byte (must be 1)

    // Zeroed blocks and constants
    constexpr uint32_t kZero4F0 = 0x4F0;        // 16B zero
    constexpr uint32_t kZero500 = 0x500;        // dword = 0
    constexpr uint32_t kDataEFC6AE0 = 0x504;    // 16B from data_efc6ae0
    constexpr uint32_t kOne514 = 0x514;         // dword = 1
    constexpr uint32_t kConst518 = 0x518;       // qword = 0x1FFFF00000000
    constexpr uint32_t kByte522 = 0x522;        // byte = 0
    constexpr uint32_t kWord520 = 0x520;        // word = 0xFFFF
    constexpr uint32_t kWord523 = 0x523;        // word = 0xFF00
    constexpr uint32_t kConst4C0 = 0x4C0;       // qword = 0xFFFFFFFF00000000
    constexpr uint32_t kConst534 = 0x534;       // qword = -1
    constexpr uint32_t kDepthMax = 0x528;       // dword = 0x7FFFFFFF
    constexpr uint32_t kZero52C = 0x52C;        // qword = 0
    constexpr uint32_t kZero4E0 = 0x4E0;        // 16B zero
    constexpr uint32_t kZero670 = 0x670;        // 16B zero
    constexpr uint32_t kZero680 = 0x680;        // 16B zero

    // Buffer management
    constexpr uint32_t kBufPtr = 0x678;         // buffer pointer
    constexpr uint32_t kBufEnd = 0x680;         // buffer end
    constexpr uint32_t kBufCur = 0x688;         // buffer cursor
    constexpr uint32_t kFill690 = 0x690;        // dword = 0xFFFFFFFF then 0
    constexpr uint32_t kFill694 = 0x694;        // 0x100 bytes memset 0xFF

    // Digit/character tables
    constexpr uint32_t kTable794 = 0x794;       // ~0x80 bytes from data_f441720..
    constexpr uint32_t kViewCount = 0x796;      // u16 view count
    constexpr uint32_t kViewRemap = 0x798;      // u16[n] view remap identity table
    constexpr uint32_t kConst814 = 0x814;       // dword = 0x3F003E

    // Frame seed and RendererContext refs
    constexpr uint32_t kFrameFlag = 0x210;      // Frame+0xDC5814 flag word (bit1 derived)
    constexpr uint32_t kViewMatrixPtr = 0x90A8; // Frame+view*0x140+0x310 (view matrix ptr)
    constexpr uint32_t kCtx28 = 0xA8;           // ctx+0x28
    constexpr uint32_t kCtx28_2 = 0x260;        // ctx+0x28 (duplicate)
    constexpr uint32_t kZero268 = 0x268;        // 16B zero
    constexpr uint32_t kZero278 = 0x278;        // 16B zero
    constexpr uint32_t kZero288 = 0x288;        // dword = 0
    constexpr uint32_t kZero290 = 0x290;        // 16B zero
    constexpr uint32_t kArgs238 = 0x2A0;        // [args+0x238]
    constexpr uint32_t kZero2A8 = 0x2A8;        // 16B zero
    constexpr uint32_t kZero2B8 = 0x2B8;        // qword = 0

    // Batch descriptor output
    constexpr uint32_t kBatchDesc = 0x3B0;      // batch descriptor out (16B xmm0/xmm1)

    // Table base pointers materialized
    constexpr uint32_t kDrawHeaders = 0x590;    // Frame+0xB4700
    constexpr uint32_t kProgramTable = 0x5E0;   // ctx+0xB62178
    constexpr uint32_t kIndexBufferTable = 0x588; // ctx+0x9B2178
    constexpr uint32_t kVertexUniformTable = 0x5D8; // ctx+0x93A178
    constexpr uint32_t kFramebufferTable = 0x628; // ctx+0xC97698
    constexpr uint32_t kTable19F90 = 0x620;     // ctx+0x19F90
    constexpr uint32_t kTable19F94 = 0x618;     // ctx+0x19F94
    constexpr uint32_t kTableA32178 = 0x3A0;    // ctx+0xA32178
    constexpr uint32_t kTextureTable = 0x1F8;   // ctx+0xBDE178
    constexpr uint32_t kTable2250 = 0x310;      // ctx+0x2250
    constexpr uint32_t kFrameE748C8 = 0x660;    // Frame+0xE748C8
    constexpr uint32_t kFrameE746DC = 0x658;    // Frame+0xE746DC
    constexpr uint32_t kTableC96198 = 0x640;    // ctx+0xC96198
    constexpr uint32_t kCtx40 = 0x5D0;          // ctx+0x40
    constexpr uint32_t kFrame9457C0 = 0x2F8;    // Frame+0x9457C0
    constexpr uint32_t kTableB62196 = 0x610;    // ctx+0xB62196
    constexpr uint32_t kWord190 = 0x190;        // word = 0xFFFF
    constexpr uint32_t kZero380 = 0x380;        // qword = 0
    constexpr uint32_t kZero21C = 0x21C;        // dword = 0
    constexpr uint32_t kZero330 = 0x330;        // dword = 0
    constexpr uint32_t kZero32C = 0x32C;        // dword = 0
    constexpr uint32_t kZero1A0 = 0x1A0;        // qword = 0
    constexpr uint32_t kZero258 = 0x258;        // dword = 0
    constexpr uint32_t kWord10C = 0x10C;        // word = 0xFFFF

    // Buffer refill / view-remap rebuild
    constexpr uint32_t kBufPtr2 = 0x678;        // buffer pointer (reused)
    constexpr uint32_t kBufEnd2 = 0x680;        // buffer end (reused)
    constexpr uint32_t kFill694_2 = 0x694;      // 0x100 bytes memset 0xFF (reused)
    constexpr uint32_t kFill690_2 = 0x690;      // dword = 0xFFFFFFFF (reused)
    constexpr uint32_t kViewRemap2 = 0x798;     // view remap table (reused)

    // Per-view rect fetch
    constexpr uint32_t kViewId = 0x10E;         // u16 viewId
    constexpr uint32_t kViewId2 = 0x1E8;        // u16 viewId (duplicate)
    constexpr uint32_t kPerViewRecord = 0x318;  // per-view record ptr
    constexpr uint32_t kViewRect = 0x90A8;      // view rectangle (4 u16)
    constexpr uint32_t kFrame300 = 0x5A8;       // Frame+0x300
    constexpr uint32_t kRectMinMax = 0x320;     // min/max rect values
    constexpr uint32_t kViewProjPtr = 0x90A8;   // view matrix ptr (alias)
    constexpr uint32_t kConst3C0 = 0x3C0;       // const double
    constexpr uint32_t kCounters = 0x2C0;       // various packed counters
    constexpr uint32_t kCounter398 = 0x398;
    constexpr uint32_t kCounter2C4 = 0x2C4;
    constexpr uint32_t kCounter2E8 = 0x2E8;
    constexpr uint32_t kCounter5A4 = 0x5A4;
    constexpr uint32_t kCounter5A0 = 0x5A0;
    constexpr uint32_t kCounter2C8 = 0x2C8;
    constexpr uint32_t kCounter2E0 = 0x2E0;
    constexpr uint32_t kCounter630 = 0x630;
    constexpr uint32_t kCounter59C = 0x59C;
    constexpr uint32_t kCounter2CC = 0x2CC;

    // Early-out / rect clamp
    constexpr uint32_t kRectC0 = 0xC0;          // rect fields
    constexpr uint32_t kRectC4 = 0xC4;
    constexpr uint32_t kRectC8 = 0xC8;
    constexpr uint32_t kRectCC = 0xCC;

    // Per-item constants + table offsets
    constexpr uint32_t kItemCount = 0x33C;      // item count accumulator
    constexpr uint32_t kTable14458 = 0x238;     // ctx+0x14458
    constexpr uint32_t kTable14460 = 0x128;     // ctx+0x14460
    constexpr uint32_t kTable20480 = 0x5E8;     // ctx+0x20480
    constexpr uint32_t kPerViewAdvance = 0x318; // per-view record +0x60
    constexpr uint32_t kTable650 = 0x650;       // ctx+0x24
    constexpr uint32_t kViewIdReg = 0x1E8;      // viewId register save
    constexpr uint32_t kTableD174 = 0x5C8;      // local+0xD174 + viewId*0x10
    constexpr uint32_t kTable50A0 = 0x2F0;      // local+0x50A0 + viewId*0x40
    constexpr uint32_t kTable9170 = 0x5C0;      // local+0x9170 + viewId*0x40
    constexpr uint32_t kFrameView40 = 0x5B0;    // Frame + viewId*0x40
    constexpr uint32_t kFrameView360 = 0x5B8;   // Frame + viewId*0x40 + 0x360

    // BRANCH A - program/variant resolve
    constexpr uint32_t kSortKeyShift = 0x160;   // sort key >> 0x15
    constexpr uint32_t kProgramRec = 0x130;     // program record pointer
    constexpr uint32_t kVariantPtr = 0x220;     // created variant pointer
    constexpr uint32_t kVariantKey = 0x3B0;     // variant creation request (0x38 bytes)
    constexpr uint32_t kVariantKeySize = 0x3C0; // variant request +0xC = size
    constexpr uint32_t kVariantKeyBlob = 0x3B8; // variant request +8 = shader blob
    constexpr uint32_t kDrawHeader = 0x1B0;     // draw header pointer
    constexpr uint32_t kDrawRecord = 0x1F0;     // RenderDraw record pointer
    constexpr uint32_t kProgramIdx = 0x160;     // program index (reused)
    constexpr uint32_t kHeaderPtr = 0xF0;       // header pointer
    constexpr uint32_t kFrame8B4700 = 0x200;    // Frame+0x8B4700 base
    constexpr uint32_t kHeaderField = 0x140;    // header-related pointer
    constexpr uint32_t kState178 = 0x178;       // state field
    constexpr uint32_t kWord190_2 = 0x190;      // word = 0xFFFF (reused)
    constexpr uint32_t kZero1A0_2 = 0x1A0;      // qword = 0 (reused)
    constexpr uint32_t kZero14d = 0x14;         // r14d = 0

    // State reset path
    constexpr uint32_t kState4E0 = 0x4E0;       // state save/restore
    constexpr uint32_t kState4E8 = 0x4E8;
    constexpr uint32_t kState4F0 = 0x4F0;
    constexpr uint32_t kState504 = 0x504;
    constexpr uint32_t kState514 = 0x514;
    constexpr uint32_t kState518 = 0x518;
    constexpr uint32_t kState522 = 0x522;
    constexpr uint32_t kState4C0 = 0x4C0;
    constexpr uint32_t kState524 = 0x524;
    constexpr uint32_t kState534 = 0x534;
    constexpr uint32_t kState528 = 0x528;
    constexpr uint32_t kState52C = 0x52C;
    constexpr uint32_t kState520 = 0x520;

    // Item loop head
    constexpr uint32_t kItemIndex = 0x668;      // current item index
    constexpr uint32_t kSortKey = 0x15;         // sort key in r15
    constexpr uint32_t kDrawHeaderIdx = 0x110;  // draw header index

    // Chunk 3 (desc_build_texture_loop) frame offsets
    constexpr uint32_t kBind = 0x2C0;           // bind array base
    constexpr uint32_t kRing = 0xB8;            // upload ring descriptor
    constexpr uint32_t kSrc = 0x110;            // source table pointer
    constexpr uint32_t kTable = 0x180;          // bind-item table pointer
    constexpr uint32_t kSlot = 0xF0;            // bind slot (outer counter)
    constexpr uint32_t kInner = 0x1D0;          // inner item index
    constexpr uint32_t kRec = 0x200;            // current bind-item record address
    constexpr uint32_t kCtx2 = 0xB0;            // texture-heap owner (ctx+0xC96178)
    constexpr uint32_t kCtx = 0x90;             // index/draw heap owner (ctx+0x20460/0x22480)
    constexpr uint32_t kTexObj = 0x238;         // texture page object
    constexpr uint32_t kHandle = 0x140;         // zero-extended texture handle
    constexpr uint32_t kPageBase = 0x128;       // index-page direct table base
    constexpr uint32_t kOut = 0xC0;             // 0x28-byte texture-state descriptor
    constexpr uint32_t kOutSlot = 0xC8;         // [texture record] / qword
    constexpr uint32_t kOutFmt = 0xD0;          // format/type, then texture format byte
    constexpr uint32_t kOutAux = 0xD4;          // aux, then 1
    constexpr uint32_t kOutTag = 0xD8;          // 0xAC3 marker, then zero
    constexpr uint32_t kPageSrc = 0x5E8;        // draw-record direct table base
    constexpr uint32_t kTexTable = 0x1F8;       // texture direct table base (ctx+0xBDE178)
    constexpr uint32_t kTemp = 0x240;           // page/record temporary

    // Chunk 13 (predef_uniform_loop) frame offsets
    constexpr uint32_t kCursor = 0x98;          // u64* write cursor into uniform scratch
    constexpr uint32_t kScratch = 0xA0;         // scratch descriptor: +0x38 = capacity end
    constexpr uint32_t kBeginPtr = 0xA8;        // u64* begin pointer of uniform scratch
    constexpr uint32_t kProgram = 0xF0;         // predefined-uniform entry array base
    constexpr uint32_t kCacheKey = 0x10E;       // u16 matrix generation key
    constexpr uint32_t kCount = 0x110;          // u64 predefined-uniform item count
    constexpr uint32_t kViewIndex = 0x1E8;      // u32 current view index
    constexpr uint32_t kTempVec = 0x3B0;        // 0x40-byte temp matrix
    constexpr uint32_t kTempVecAlt = 0xC0;      // 0x40-byte temp matrix (case 11 grow block)
    constexpr uint32_t kMatrixB = 0x5B0;        // per-view record: +0x360 = 4x4 matrix
    constexpr uint32_t kViewProj = 0x2F0;       // view-projection matrix, 4 rows
    constexpr uint32_t kModelRows = 0x2F8;      // per-row model matrix table (stride 0x40)
    constexpr uint32_t kViewTable = 0x90A0;     // view matrix table (stride 0x40)
    constexpr uint32_t kRect = 0x90A8;          // 4x u16 view rectangle
    constexpr uint32_t kTexel = 0x90AC;         // u32 texel size
    constexpr uint32_t kInvView = 0x90B0;       // inverted view matrix output
    constexpr uint32_t kInvProj = 0x90F0;       // inverted projection matrix output
    constexpr uint32_t kInvViewProj = 0x9130;   // inverted view-projection output
    constexpr uint32_t kCacheView = 0xE174;     // u16 cached generation, inverted view
    constexpr uint32_t kCacheProj = 0xE176;     // u16 cached generation, inverted projection
    constexpr uint32_t kCacheViewProj = 0xE178; // u16 cached generation, inverted view-projection

    // Chunk 11 (branchB_descriptor_bind_uniforms) frame offsets
    constexpr uint32_t kBindCacheLRU = 0x690;   // bind cache LRU head
    constexpr uint32_t kBindCacheNext = 0x692;  // bind cache LRU next
    constexpr uint32_t kBindCacheArray = 0x694; // bind cache array (u16 per entry)
    constexpr uint32_t kSamplerIdx = 0x10C;     // current sampler index
    constexpr uint32_t kStencilRef = 0x240;     // stencil ref pointer
    constexpr uint32_t kBlendFactor = 0x390;    // blend factor flag
    constexpr uint32_t kBlendFactorVal = 0x258; // blend factor value
    constexpr uint32_t kPrimTopology = 0x25C;   // primitive topology
    constexpr uint32_t kScissorRect = 0x520;    // scissor rect index
    constexpr uint32_t kScissorNew = 0x300;     // new scissor rect index
    constexpr uint32_t kPSO = 0x580;            // pipeline state object
    constexpr uint32_t kPSOCurrent = 0x1A0;     // current PSO
    constexpr uint32_t kUniformBegin = 0x330;   // uniform range begin
    constexpr uint32_t kUniformEnd = 0x21C;     // uniform range end
    constexpr uint32_t kProgramIdx2 = 0x160;    // program index
    constexpr uint32_t kProgramRec2 = 0x390;    // program record offset (program*0xF8)
    constexpr uint32_t kVertexConstants = 0x1D0; // num vertex constants
    constexpr uint32_t kFragmentConstants = 0x150; // num fragment constants
    constexpr uint32_t kPredefinedCount = 0x110; // num predefined uniforms

    // Paged-heap constants (shared by multiple chunks)
    namespace heap {
        constexpr uint64_t kTexPageStride = 0xB8;
        constexpr uint64_t kTexPageSize = 0xB8000;
        constexpr uint64_t kTexPageAlloc = 0xB8008;
        constexpr uint64_t kTexMagic = 0x1642C8590B21642Dull;
        constexpr uint64_t kIdxPageStride = 0xC000;
        constexpr uint64_t kIdxPageAlloc = 0xC008;
        constexpr uint64_t kIdxMagic = 0xAAAAAAAAAAAAAAABull;
        constexpr uint64_t kDrawPageStride = 0x2000;
        constexpr uint64_t kDrawPageAlloc = 0x2008;
        constexpr uint64_t kNoFile = 0xF7CC762;        // "NOFILE" allocator source string
        constexpr uint64_t kGuardMsg = 0xF7F68E3;      // guarded paged heap failure text
        constexpr uint64_t kAllocGlobal = 0x12ADF800;  // allocator vtable owner
        constexpr uint64_t kCallSlot = 0xF99FFA0;      // sub_eea6040 indirect-call thunk slot
    }
}

// Layout static assertions
static_assert(sizeof(void*) == 8, "64-bit pointers required");
static_assert(alignof(__m128) == 16, "SSE alignment");

// Function signature for the complete draw executor
// extern "C" void sub_e821120(RendererContext* ctx, DragonFrameResources* args, Frame* frame, void* extra);
using sub_e821120_fn = void(*)(void* ctx, void* args, void* frame, void* extra);

} // namespace native