// LIFT 0xe81a610 size 0x670 1.26.62.01 reset handler (slot 60, base)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/RendererContextD3D12_resetSlot60.h"
#include "client/features/render/native/helpers/sub_e80afc0.h"
#include "client/features/render/native/helpers/sub_e80b780.h"
#include "client/features/render/native/helpers/sub_e80ee80.h"
#include "client/features/render/native/d3d12/sub_e81a0c0.h"
#include "client/features/render/native/d3d12/sub_e81ac80.h"

#include <cstdint>

namespace {

using Ctx      = native::d3d12::RendererContextD3D12_e81a610;
using Frame    = native::d3d12::FrameContext_e81a610;
using Params   = native::d3d12::ResetParams_e81a610;
using DescA    = native::d3d12::DescA_e81a610;
using DescB    = native::d3d12::DescB_e81a610;
using DescC    = native::d3d12::DescC_e81a610;

// 0xe951550: __security_check_cookie (crt boundary, docs/data/native_boundary.tsv).
// Call site 0xe81ac7a: rcx = cookieSlot ^ rsp. Only reached when the cookie differs.
native::Boundary<void, std::uintptr_t> gSecurityCheck("sub_e951550");

// 0xe81a709, 0xe81a8d6, 0xe81a950, 0xe81a9e7, 0xe81ab00, 0xe81ab28 are
// `call qword ptr [0xF99FFA0]`, the CFG dispatch cell holding sub_eea6040
// (`jmp rax`, vendor boundary). Each one tail-jumps to the rax preloaded from a
// vtable immediately before it, so the lifted code calls that vtable entry
// directly as a function pointer of the same argument shape.
using SubmitFn      = void(__fastcall*)(void*, std::uint64_t, void*);
using AllocFn       = void*(__fastcall*)(void*, void*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
using ReleaseFn     = void(__fastcall*)(void*);
using RootSrvFn     = long(__fastcall*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
using CreateFn      = long(__fastcall*)(void*, void*, std::uint32_t, void*, std::uint32_t, void*, void*, void**);
using ClearStateFn  = void(__fastcall*)(void*);

} // namespace

// vtable-slot 60 reset handler of the base RendererContextD3D12 object.
// rcx = context, rdx = reset params; returns 0 on the unchanged path and the
// original's `mov al,1` value on the reset path.
extern "C" int sub_e81a610(void* self_, const native::d3d12::ResetParams_e81a610* params) {
    auto* self = static_cast<Ctx*>(self_);

    // 0xe81a623..0xe81a635  security cookie (compiler artifact, same shape as the exe)
    std::uintptr_t cookieStore = native::gameData<std::uintptr_t>(native::d3d12::kCookieRva)
                               ^ reinterpret_cast<std::uintptr_t>(&cookieStore);

    std::uint32_t eax = 0;     // emulated eax at the two return points
    std::int32_t hr = 0;       // return of the root-SRV call (0xe81a9e7)
    std::int32_t hr2 = 0;      // return of the create call (0xe81ab00)
    std::uint32_t newFlags = 0;
    std::uint32_t width = 0;
    std::uint32_t height = 0;
    std::uint32_t oldCount = 0;
    std::uint64_t mode = 0;
    void* out = nullptr;
    void* device = nullptr;
    CreateFn create = nullptr;
    DescB descB;
    DescC descC;

    // 0xe81a635..0xe81a655
    const std::uint64_t count = self->f3C55288;
    if (count != 0) {
        std::uint64_t remaining = count << 3;
        std::uint64_t idx = 0;
        void* frames[native::d3d12::kRingSize];   // [rsp+0x60], one qword per entry

        for (;;) {
            // 0xe81a69d..0xe81a6b3  loc_e81a69d
            auto* fc = static_cast<Frame*>(self->rayArray[idx]);
            std::uint64_t tail = self->f3C55B18;
            std::uint64_t slot;
            if (tail == native::d3d12::kRingSize) {
                // 0xe81a660..0xe81a663  movups [rcx],xmm0: head and tail cleared
                self->f3C55B10 = 0;
                self->f3C55B18 = 0;
                slot = 0;
            } else {
                // 0xe81a6b5..0xe81a6d7
                tail += 1;
                slot = (tail == native::d3d12::kRingSize) ? 0 : tail;
                self->f3C55B18 = slot;
                if (slot == self->f3C55B10) {
                    // 0xe81a6d9..0xe81a6f1
                    const std::uint64_t next = slot + 1;
                    self->f3C55B10 = (next == native::d3d12::kRingSize) ? 0 : next;
                }
            }

            // 0xe81a666..0xe81a69b  loc_e81a666
            self->slotIndex[slot] = fc;
            const std::uint64_t fence =
                *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(self->f3C563B0) + 0x28);
            fc->fence = fence;
            fc->inFlight = 1;
            frames[idx] = fc->cmdList;
            idx += 1;
            remaining -= 8;
            if (remaining == 0) break;
        }

        // 0xe81a6f6..0xe81a70f
        void* queue = reinterpret_cast<void*>(self->fCC9268);
        auto submit = reinterpret_cast<SubmitFn>((*reinterpret_cast<void***>(queue))[0x50 / 8]);
        submit(queue, idx, frames);
        self->f3C55288 = 0;
    }

    // 0xe81a71a..0xe81a72e
    self->f19FD8 = (params->flags8 & 0x100u) ? 0x10u : 1u;

    // 0xe81a734..0xe81a77f
    const std::uint32_t bit17 = (params->flags8 >> 0x11) & 1u;
    if (static_cast<std::uint32_t>(self->f19FDC) != bit17) {
        self->f19FDC = static_cast<std::uint8_t>(bit17);
        auto* it = reinterpret_cast<void**>(self->f19F60);
        auto* end = reinterpret_cast<void**>(self->f19F68);
        if (it != end) {
            do {
                // 0xe81a773  call 0xE81A0C0
                sub_e81a0c0(*it);
                ++it;
            } while (it != end);
        }
    }

    // 0xe81a781..0xe81a7a4
    const std::uint8_t al = static_cast<std::uint8_t>(params->flags8 >> 16) >> 6;   // byte +0xA, shr al,6
    std::uint32_t flagsReg = self->f19F80;
    if (((al & 1u) != 0) && ((flagsReg & 0x400000u) == 0)) {
        flagsReg |= 0x400000u;
        self->f19F80 = flagsReg;
        native::gameData<std::uint32_t>(native::d3d12::kGlobalResetWord) = 0xFFFFu;
        self->fC96190 = 0;
        self->fCBCB18 = 0;
        // 0xe81a7c2..0xe81a7f2
        const std::uint64_t slots = self->f3C549F0;
        if (slots != 0) {
            std::uint8_t* p = &self->fCE96E8;
            for (std::uint64_t i = 0; i < slots; ++i) {
                p[i * native::d3d12::kSlotFlagStride] = 0;
            }
        }
    }

    // 0xe81a7f4..0xe81a819
    const std::uint32_t d0 = params->f0;
    const std::uint32_t d4 = params->f4;
    const std::uint32_t d8 = params->flags8;
    flagsReg ^= d8;                                  // 0xe81a808  xor ebp,eax
    const std::uint32_t diff01 = (self->f19F78 ^ d0) | (self->f19F7C ^ d4);
    const bool changed = diff01 != 0;                // 0xe81a80c  setne bl
    if (!changed && ((flagsReg & 0xF8BDFEFFu) == 0)) {
        goto return_zero;                            // 0xe81a819 -> 0xe81ac11
    }

    // 0xe81a81f..0xe81a845
    newFlags = d8 & 0x7FFFFFFFu;
    *reinterpret_cast<std::uint64_t*>(&self->f19F78) = *reinterpret_cast<const std::uint64_t*>(&params->f0);
    self->f19F80 = newFlags;

    width = d0 >> 3;
    if (width < 1) width += 1;                       // 0xe81a83c..0xe81a83f  cmp/adc
    height = d4 >> 4;
    if (height < 1) height += 1;                     // 0xe81a845..0xe81a848  cmp/adc

    // 0xe81a84b..0xe81a878
    oldCount = self->fC9C6C0;
    if (!(self->fC9C6B8 != nullptr
          && static_cast<std::uint16_t>(width) == self->fC9C6C4
          && static_cast<std::uint16_t>(height) == self->fC9C6C6
          && self->fC9C6C8 == 0)) {
        // 0xe81a87e..0xe81a8ea
        self->fC9C6C8 = 0;
        self->fC9C6C4 = static_cast<std::uint16_t>(width);
        self->fC9C6C6 = static_cast<std::uint16_t>(height);
        const std::uint32_t newCount =
            static_cast<std::uint32_t>(static_cast<std::uint16_t>(height))
            * static_cast<std::uint32_t>(static_cast<std::uint16_t>(width));
        self->fC9C6C0 = newCount;

        void* allocated = nullptr;
        void* allocator = native::gameData<void*>(native::d3d12::kAllocatorPtr);
        if (allocator != nullptr) {
            // 0xe81a8bb..0xe81a8e6
            auto alloc = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(allocator))[0x8 / 8]);
            allocated = alloc(allocator, self->fC9C6B8,
                              static_cast<std::uint64_t>(newCount) * 2, 0, 0, 0);
        }
        self->fC9C6B8 = allocated;

        if (newCount > oldCount) {
            // 0xe81a8f6..0xe81a907
            sub_ebce430(static_cast<std::uint8_t*>(allocated) + static_cast<std::uint64_t>(oldCount) * 2,
                        0,
                        static_cast<std::uint32_t>((newCount - oldCount) * 2));
        }
    }

    // 0xe81a90e..0xe81a922
    sub_ebce430(self->fC9C6B8, 0,
                static_cast<std::uint32_t>(self->fC9C6C0 * 2));

    // 0xe81a922..0xe81a938
    self->f19F90 = d0;
    self->f19F94 = d4;
    native::helpers::sub_e80ee80(self, changed ? 1u : 0u);

    // 0xe81a93d..0xe81a961
    if (self->obj2E0 != nullptr) {
        auto release = reinterpret_cast<ReleaseFn>((*reinterpret_cast<void***>(self->obj2E0))[0x10 / 8]);
        release(self->obj2E0);
        self->obj2E0 = nullptr;
    }

    // 0xe81a961..0xe81a9f3
    if (changed) {
        DescA descA{1, 1, 1};                        // [rsp+0x48]
        void* triple[3] = {reinterpret_cast<void*>(self->fCC9268),
                           reinterpret_cast<void*>(self->fCC9268),
                           reinterpret_cast<void*>(self->fCC9268)};   // [rsp+0x60]
        void* owner = self->obj2D8;
        auto rootSrv = reinterpret_cast<RootSrvFn>((*reinterpret_cast<void***>(owner))[0x138 / 8]);
        hr = rootSrv(owner, self->f19FAC, self->f19F90, self->f19F94,
                     self->f19F98, self->f19FBC, &descA, triple);
        if (hr < 0) goto submit_failed;              // 0xe81a9ef
    }

    // 0xe81a9f5..0xe81aa39
    if ((static_cast<std::uint8_t>(flagsReg) & 0x70) != 0) {
        // 0xe81a9fb..0xe81aa29
        native::helpers::sub_e80afc0(self, self->f19F98);
        const std::uint32_t index = (self->f19F80 >> 1) & 0x38;
        mode = *reinterpret_cast<std::uint64_t*>(
            native::imageBase() + native::d3d12::kModeTable + index);
        self->f19FA0 = mode;
        if (static_cast<std::uint32_t>(mode) < 2) goto tail;   // 0xe81aa2b -> 0xe81ac07
    } else {
        // 0xe81aa30..0xe81aa39
        mode = self->f19FA0;
        if (static_cast<std::uint32_t>(mode) < 2) goto tail;   // 0xe81aa39 -> 0xe81ac07
    }

    // 0xe81aa3f..0xe81aab4
    descB.type = 3;
    descB.q08 = 0x400000u;
    descB.q10 = static_cast<std::uint64_t>(self->f19F90);
    descB.d18 = self->f19F94;
    descB.w1E = 1;
    descB.d20 = self->f19F98;
    descB.q24 = self->f19FA0;
    descB.q2C = 0x100000000ull;
    descB.w1C = 1;

    descC.d0 = self->f19F98;
    descC.z04 = 0;
    descC.z08 = 0;
    descC.z0C = 0;
    descC.z10 = 0;

    out = nullptr;                                   // [rsp+0x40]
    device = self->device400;
    create = reinterpret_cast<CreateFn>((*reinterpret_cast<void***>(device))[0xD8 / 8]);
    hr2 = create(device,
                 reinterpret_cast<void*>(native::imageBase() + native::d3d12::kCreateArgBlock),
                 0,
                 &descB,
                 native::gameData<std::uint32_t>(native::d3d12::kCreateArgDword),
                 &descC,
                 reinterpret_cast<void*>(native::imageBase() + native::d3d12::kCreateArgExtra),
                 &out);
    if (hr2 < 0) goto create_failed;                 // 0xe81ab08

    // 0xe81ab0e..0xe81ab2e
    if (descB.type == 1) {
        auto clear = reinterpret_cast<ClearStateFn>((*reinterpret_cast<void***>(out))[0x58 / 8]);
        clear(out);
    }
    self->obj2E0 = out;                              // 0xe81ac00
    goto tail;

submit_failed:
    // 0xe81ab33..0xe81ac5d
    {
        std::uint8_t* fc = native::sub_e81ac80(&self->fCC9268);
        self->f19F58 = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(fc));
        if (self->f19F88 < 5) {
            // 0xe81ab50: eax is still the low half of the new frame pointer
            eax = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(fc));
            goto reset_ret;
        }
        eax = static_cast<std::uint32_t>(hr);
        std::uint32_t reason = 4;                    // 0xe81ab56
        if (hr <= static_cast<std::int32_t>(0x887A0004)) {
            std::uint32_t t = eax + 0x7789F798u;
            if (t <= 0xCu && ((0x1101u >> t) & 1u) != 0) {
                reason = 4;                          // 0xe81ab7e
            } else if (eax == 0x8007000Eu) {
                reason = 3;                          // 0xe81ac68
            } else if (eax == 0x88760826u) {
                reason = 4;                          // 0xe81ab94
            } else {
                reason = 2;                          // 0xe81ab9a -> 0xe81ac61
            }
        } else {
            std::uint32_t t = eax + 0x7785FFFBu;     // 0xe81ac38
            if (t > 0x1Du || ((0x28000007u >> t) & 1u) == 0) {
                reason = 2;                          // 0xe81ac43/0xe81ac4f -> 0xe81ac61
            }
        }
        self->f19F88 = reason;                       // 0xe81ac51
        self->f19F8C = eax;                          // 0xe81ac57
        goto reset_ret;
    }

create_failed:
    // 0xe81ab9f..0xe81ac00
    eax = static_cast<std::uint32_t>(hr2);
    {
        auto* g = *reinterpret_cast<Ctx**>(
            native::imageBase() + native::d3d12::kGlobalContextPtr);
        if (g->f19F88 >= 5) {
            std::uint32_t reason = 4;
            std::uint32_t t = eax + 0x7785FFFBu;
            if (t > 0x1Du || ((0x28000007u >> t) & 1u) == 0) {
                t = eax + 0x7789F798u;
                if (t > 0xCu || ((0x1101u >> t) & 1u) == 0) {
                    if (eax != 0x88760826u) {
                        reason = 3;
                    }
                }
            }
            g->f19F88 = reason;                      // 0xe81abf2
            g->f19F8C = eax;                         // 0xe81abf8
        }
        self->obj2E0 = nullptr;                      // 0xe81abfe/0xe81ac00
    }
    goto tail;

reset_ret:
    // 0xe81ac5d  mov al,1 keeps the upper bits that eax held on each path
    eax = (eax & 0xFFFFFF00u) | 1u;
    goto epilogue;

tail:
    // 0xe81ac07..0xe81ac11
    native::helpers::sub_e80b780(self);
    eax = 0;
    goto epilogue;

return_zero:
    // 0xe81ac11  xor eax,eax
    eax = 0;

epilogue:
    // 0xe81ac13..0xe81ac7f  stack-cookie check (compiler artifact)
    if ((cookieStore ^ reinterpret_cast<std::uintptr_t>(&cookieStore))
        != native::gameData<std::uintptr_t>(native::d3d12::kCookieRva)) {
        gSecurityCheck(cookieStore ^ reinterpret_cast<std::uintptr_t>(&cookieStore));
        __assume(0);
    }
    return static_cast<int>(eax);
}

// LIFT_FN registry entry (RENDER_NATIVE_SPEC.md section 1.4)
LIFT_FN(e81a610, "sub_e81a610", 0xE81A610, sub_e81a610, nullptr);

#if 0
0xe81a709  call qword ptr [0xF99FFA0]
0xe81a773  call 0xE81A0C0
0xe81a8d6  call qword ptr [0xF99FFA0]
0xe81a902  call 0xEBCE430
0xe81a91d  call 0xEBCE430
0xe81a938  call 0xE80EE80
0xe81a950  call qword ptr [0xF99FFA0]
0xe81a9e7  call qword ptr [0xF99FFA0]
0xe81aa04  call 0xE80AFC0
0xe81ab00  call qword ptr [0xF99FFA0]
0xe81ab28  call qword ptr [0xF99FFA0]
0xe81ab3d  call 0xE81AC80
0xe81ac0c  call 0xE80B780
0xe81ac7a  call 0xE951550
#endif
