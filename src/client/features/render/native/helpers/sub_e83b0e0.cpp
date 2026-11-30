// LIFT 0xe83b0e0 size 0x11c 1.26.62.01 sub_e83b0e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83b0e0.h"
#include "client/features/render/native/helpers/sub_e83aed0.h"
#include "client/features/render/native/helpers/sub_e83abb0.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"
#include "client/features/render/native/d3d12/sub_e83b200.h"


namespace native::helpers {

// Layout assertions matching the .h file
static_assert(offsetof(RendererContextD3D12, pSubContext) == 0x0, "RendererContextD3D12+0x0");
static_assert(offsetof(RendererContextD3D12, flag8) == 0x8, "RendererContextD3D12+0x8");
static_assert(offsetof(RendererContextD3D12, bufferBaseByte) == 0xc028, "RendererContextD3D12+0xc028");
static_assert(offsetof(RendererContextD3D12, pPageDirectory) == 0xe028, "RendererContextD3D12+0xe028");
static_assert(offsetof(RendererContextD3D12, bufferCapacity) == 0xe030, "RendererContextD3D12+0xe030");
static_assert(offsetof(RendererContextD3D12, guardFlag) == 0xb8018, "RendererContextD3D12+0xb8018");
static_assert(sizeof(RendererContextD3D12) >= 0xb8019, "RendererContextD3D12 sizeof lower bound");

static_assert(offsetof(AllocResult, payload) == 0x0, "AllocResult+0x0");
static_assert(offsetof(AllocResult, initFlag) == 0x8, "AllocResult+0x8");
static_assert(offsetof(AllocResult, nextIndex) == 0x10, "AllocResult+0x10");
static_assert(sizeof(AllocResult) >= 0x11, "AllocResult sizeof lower bound");

static_assert(offsetof(PageDirectoryEntry, pPageData) == 0x0, "PageDirectoryEntry+0x0");
static_assert(offsetof(PageDirectoryEntry, pNextEntry) == 0x2000, "PageDirectoryEntry+0x2000");
static_assert(sizeof(PageDirectoryEntry) >= 0x2008, "PageDirectoryEntry sizeof lower bound");

LIFT_FN(sub_e83b0e0, "sub_e83b0e0", 0xe83b0e0, sub_e83b0e0, nullptr);

// Verbatim call instructions from the disassembly of [0xe83b0e0, 0xe83b1fc) (rdis `fn` output).
#if 0
0xe83b111  call 0xE83B200
0xe83b13d  call 0xE83AED0
0xe83b164  call 0xE83ABB0
0xe83b183  call 0xBC5F110
#endif

void sub_e83b0e0(RendererContextD3D12* self, std::uint16_t index, std::uint32_t value) {
    // 0xe83b0e0..0xe83b129: basic block 0
    std::uintptr_t* bufferBase = reinterpret_cast<std::uintptr_t*>(&self->bufferBaseByte);
    std::uintptr_t oldCapacity = reinterpret_cast<std::uintptr_t>(self->bufferCapacity);
    std::uintptr_t oldElementCount = oldCapacity >> 1;
    std::uintptr_t newElementCount = oldElementCount + 1;

    native::d3d12::sub_e83b200(bufferBase, newElementCount);

    std::uintptr_t newCapacity = reinterpret_cast<std::uintptr_t>(self->bufferCapacity);
    std::uintptr_t newElementCountAfter = newCapacity >> 1;

    if (newElementCountAfter <= oldElementCount) {
        return;
    }

    // 0xe83b129..0xe83b154: basic block 1
    self->bufferCapacity = reinterpret_cast<void*>(newElementCount * 2);

    std::uintptr_t allocResultAddr = sub_e83aed0(&self->flag8, index);
    AllocResult* allocResult = reinterpret_cast<AllocResult*>(allocResultAddr);

    std::uint64_t combinedValue = (static_cast<std::uint64_t>(value) << 32) | value;

    if (allocResult->initFlag != 0) {
        goto L_0xe83b158;
    }

    // 0xe83b154..0xe83b158: basic block 2
    allocResult->initFlag = 1;

    // 0xe83b158..0xe83b171: basic block 3
L_0xe83b158:
    allocResult->payload = combinedValue;

    void* pSubContext = self->pSubContext;
    sub_e83abb0(pSubContext, index);

    if (index < 0x1000) {
        return;
    }

    // 0xe83b171..0xe83b17a: basic block 4
    RendererContextD3D12* subCtx = static_cast<RendererContextD3D12*>(pSubContext);
    if (subCtx->guardFlag == 0) {
        return;
    }

    // 0xe83b17a..0xe83b189: basic block 5
    {
        const char* errorMsg = &native::gameData<char>(0xf7f68e3);
        native::bgfx::sub_bc5f110(0, errorMsg, 0, 0);
    }

    // 0xe83b189..0xe83b197: basic block 6
    return;

    // 0xe83b197..0xe83b1a0: basic block 7
L_0xe83b197:
    ; // nop [rax+rax]

    // 0xe83b1a0..0xe83b1a3: basic block 8
L_0xe83b1a0:
    ; // add rcx,r14

    // 0xe83b1a3..0xe83b1b3: basic block 9
L_0xe83b1a3:
    ; // mov [rcx],bx

    // 0xe83b1b3..0xe83b1bf: basic block 10
L_0xe83b1b3:
    ; // lea rcx,[rax+rax]

    // 0xe83b1bf..0xe83b1d9: basic block 11
L_0xe83b1bf:
    ; // add rcx,0xFFFFFFFFFFFFE000

    // 0xe83b1d9..0xe83b1e0: basic block 12
L_0xe83b1d9:
    ; // nop [rax]

    // 0xe83b1e0..0xe83b1f7: basic block 13
L_0xe83b1e0:
    ; // add rcx,0xFFFFFFFFFFFFE000

    // 0xe83b1f7..0xe83b1fc: basic block 14
L_0xe83b1f7:
    ; // add rcx,rdx
}

} // namespace native::helpers