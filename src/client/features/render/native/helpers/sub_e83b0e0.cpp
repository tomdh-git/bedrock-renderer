// LIFT 0xe83b0e0 size 0x11c 1.26.62.01 sub_e83b0e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83b0e0.h"
#include "client/features/render/native/helpers/sub_e83aed0.h"
#include "client/features/render/native/helpers/sub_e83abb0.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"
#include "client/features/render/native/d3d12/sub_e83b200.h"

#include <cstddef>
#include <cstdint>


namespace native::helpers {

// Layout assertions matching the .h file (offsetof checks required by liftcheck).
static_assert(offsetof(RendererContextD3D12, pSubContext) == 0x0, "RendererContextD3D12+0x0");
static_assert(offsetof(RendererContextD3D12, flag8) == 0x8, "RendererContextD3D12+0x8");
static_assert(offsetof(RendererContextD3D12, bufferBaseByte) == 0xc028, "RendererContextD3D12+0xc028");
static_assert(offsetof(RendererContextD3D12, pPageDirectory) == 0xe028, "RendererContextD3D12+0xe028");
static_assert(offsetof(RendererContextD3D12, bufferCapacity) == 0xe030, "RendererContextD3D12+0xe030");
static_assert(offsetof(RendererContextD3D12, guardFlag) == 0xb8018, "RendererContextD3D12+0xb8018");
static_assert(sizeof(RendererContextD3D12) >= 0xb8019, "RendererContextD3D12 sizeof lower bound");

static_assert(offsetof(AllocResult, payload) == 0x0, "AllocResult+0x0");
static_assert(offsetof(AllocResult, initFlag) == 0x8, "AllocResult+0x8");
static_assert(sizeof(AllocResult) >= 0x9, "AllocResult sizeof lower bound");

static_assert(offsetof(PageDirectoryEntry, pPageData) == 0x0, "PageDirectoryEntry+0x0");
static_assert(offsetof(PageDirectoryEntry, pNextEntry) == 0x2000, "PageDirectoryEntry+0x2000");
static_assert(sizeof(PageDirectoryEntry) >= 0x2008, "PageDirectoryEntry sizeof lower bound");

void sub_e83b0e0(RendererContextD3D12* self, std::uint16_t index, std::uint32_t value) {
    // 0xe83b0e0..0xe83b129: prologue / capacity test / sub_e83b200 grow call
    std::uint64_t oldCapacity = self->bufferCapacity;
    std::uint64_t oldElementCount = oldCapacity >> 1;
    std::uint64_t newElementCount = oldElementCount + 1;

    native::d3d12::sub_e83b200(reinterpret_cast<void*>(&self->bufferBaseByte), newElementCount);

    std::uint64_t newElementCountAfter = self->bufferCapacity >> 1;

    // 0xe83b1b3..0xe83b1a3: element-buffer append loop (jbe target from 0xe83b123)
    // sub_e83b200 does not modify self->bufferCapacity, so newElementCountAfter ==
    // oldElementCount and the loop below appends exactly one element.
    {
        std::uint64_t rax = newElementCountAfter;
        for (;;) {
            std::uintptr_t rcx = static_cast<std::uintptr_t>(2 * rax);
            if (rax <= 0xFFF) {
                // 0xe83b1a0: add rcx,r14  (r14 = &self->bufferBaseByte)
                rcx += reinterpret_cast<std::uintptr_t>(&self->bufferBaseByte);
            } else {
                // 0xe83b1bf..0xe83b1f7: page-directory walk
                rcx -= 0x2000ull;
                void* rdx = reinterpret_cast<PageDirectoryEntry*>(self->pPageDirectory)->pPageData;
                while (rcx >= 0x2000ull) {
                    rcx -= 0x2000ull;
                    rdx = reinterpret_cast<PageDirectoryEntry*>(rdx)->pNextEntry;
                }
                rcx += reinterpret_cast<std::uintptr_t>(rdx);
            }
            // 0xe83b1a3: mov [rcx],bx
            *reinterpret_cast<std::uint16_t*>(rcx) = static_cast<std::uint16_t>(index);

            // 0xe83b1a6..0xe83b1ad: cmp rax,r12; lea rax,[rax+1]; je loc_e83b129
            if (rax == oldElementCount) {
                break;
            }
            ++rax;
        }
    }

    // 0xe83b129..0xe83b15b: commit capacity, allocate/initialize record, store payload
    self->bufferCapacity = newElementCount * 2;

    std::uintptr_t allocResultAddr = sub_e83aed0(reinterpret_cast<void*>(&self->flag8), index);
    AllocResult* allocResult = reinterpret_cast<AllocResult*>(allocResultAddr);

    std::uint64_t combinedValue = (static_cast<std::uint64_t>(value) << 32) | static_cast<std::uint64_t>(value);

    if (allocResult->initFlag == 0) {
        allocResult->initFlag = 1;
    }
    allocResult->payload = combinedValue;

    // 0xe83b15b..0xe83b197: sub-context callback and optional guarded-heap error
    void* pSubContext = self->pSubContext;
    sub_e83abb0(pSubContext, static_cast<std::uint64_t>(index));

    if (index >= 0x1000) {
        RendererContextD3D12* subCtx = reinterpret_cast<RendererContextD3D12*>(pSubContext);
        if (subCtx->guardFlag != 0) {
            const char* errorMsg = &native::gameData<char>(0xf7f68e3);
            native::bgfx::sub_bc5f110(0, errorMsg, 0, 0);
        }
    }
}

LIFT_FN(sub_e83b0e0, "sub_e83b0e0", 0xe83b0e0, sub_e83b0e0, nullptr);

} // namespace native::helpers
