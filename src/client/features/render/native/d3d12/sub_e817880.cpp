// LIFT 0xe817880 size 0x37b 1.26.62.01 sub_e817880
#include "sub_e817880.h"

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e80ecb0.h"
#include "client/features/render/native/d3d12/sub_e81ac80.h"
#include "client/features/render/native/helpers/sub_ebce390.h"
#include "client/features/render/native/d3d12/sub_e817790.h"
#include "client/features/render/native/d3d12/sub_e834040.h"
#include "client/features/render/native/d3d12/sub_e82d960.h"
#include "client/features/render/native/helpers/sub_e9241b0.h"

#include <cstdint>

// Layout assertions for every offset this lift touches [V: operand in the listing].
static_assert(native::kRecF10 == 0x10, "e817880: rec+0x10 u16 cleared to 0xFFFF");
static_assert(native::kRecF18 == 0x18, "e817880: rec+0x18 swapchain");
static_assert(native::kRecF20 == 0x20, "e817880: rec+0x20 window");
static_assert(native::kRecF30 == 0x30, "e817880: rec+0x30 window-list index");
static_assert(native::kRecF32 == 0x32, "e817880: rec+0x32 flag");
static_assert(native::kRecF33 == 0x33, "e817880: rec+0x33 attachment count");
static_assert(native::kRecF64 == 0x64, "e817880: rec+0x64 u8 cleared");
static_assert(native::kCtxWindowCount == 0x2F8, "e817880: ctx+0x2F8 window count");
static_assert(native::kCtxWindowList == 0x2FA, "e817880: ctx+0x2FA window list");
static_assert(native::kCtxCmdContext == 0x19F58, "e817880: ctx+0x19F58 cmd context");
static_assert(native::kCtxRecordBase == 0xC97698, "e817880: ctx+0xC97698 record base");
static_assert(native::kCtxCmdQueue == 0xCC9268, "e817880: ctx+0xCC9268 cmd queue");
static_assert(native::kCtxStateBase == 0x3C549F8, "e817880: ctx+0x3C549F8 state base");
static_assert(native::kVtSlot61 == 0x1E8, "e817880: vtbl slot 61 at +0x1E8");
static_assert(native::kVtRelease == 0x010, "e817880: Release slot 2 at +0x10");
static_assert(native::kVtSlot9 == 0x048, "e817880: slot 9 at +0x48");
static_assert(native::kVtSlot15 == 0x078, "e817880: slot 15 at +0x78");
static_assert(native::kVtSlot20 == 0x0A0, "e817880: slot 20 at +0xA0");
static_assert(native::kRecordStride == 0x68, "e817880: record stride 0x68");
static_assert(native::kMaxRecords == 128, "e817880: 128 records (0x3400 / 0x68)");

namespace native {

namespace {

// docs/data/native_boundary.tsv row 0xe951550 = crt (__security_check_cookie, noreturn on failure).
Boundary<void, std::uintptr_t> sub_e951550("sub_e951550");

// Guarded-call thunk types: the original does `mov rax,<target>; call qword ptr [0xF99FFA0]`
// where [0xF99FFA0] holds sub_eea6040 (`jmp rax`), i.e. an indirect call to <target> with the
// registers already loaded. Lifted code calls <target> directly through the loaded slot [V].
using Slot61Fn  = void (*)(void* self, std::uint32_t a2, void* a3, std::uint32_t a4); // 0xe8178c7
using ReleaseFn = void (*)(void* self);                                               // 0xe81795f, 0xe817b0d
using Slot15Fn  = std::uint32_t (*)(void* self, std::uint32_t a2);                    // 0xe817a9c (rdx=2)
using Slot9Fn   = void (*)(void* self, std::uint32_t index, void* iid, void** out);   // 0xe817ace
using Slot20Fn  = void (*)(void* self, void* resource, std::uint32_t a3, std::uintptr_t handle); // 0xe817aef

// vtable slot read: *(void**)(*(void**)object + byteOffset) [V: `mov rax,[rcx]; mov rax,[rax+off]`].
void* vtableSlot(void* object, std::size_t byteOffset) {
    return *reinterpret_cast<void**>(static_cast<std::uint8_t*>(*reinterpret_cast<void**>(object)) + byteOffset);
}

} // namespace

extern "C" void sub_e817880(void* thisPtr, std::uint16_t fbHandle, void* nwh, std::uint32_t createArg, std::uint32_t stackArg4) {
    std::uint8_t* const self = static_cast<std::uint8_t*>(thisPtr);

    // 0xe817880..0xe8178b8: prologue (8 pushes, sub rsp,0xA8), args saved to callee-saved
    // registers, /GS cookie = [0x1230A0C0] ^ rsp stored at [rsp+0xA0].
    std::uintptr_t cookie = 0;
    const std::uintptr_t frame = reinterpret_cast<std::uintptr_t>(&cookie);
    cookie = gameData<std::uintptr_t>(kCookieRVA) ^ frame;

    // 0xe8178b8..0xe8178cd: rax = this->vtbl; rax = [rax+0x1E8]; edx = 0; call [0xF99FFA0].
    {
        const auto slot61 = reinterpret_cast<Slot61Fn>(vtableSlot(thisPtr, kVtSlot61));
        slot61(thisPtr, 0, nwh, createArg);
    }

    // 0xe8178cd..0xe8178f0: wait/flush on the command queue, then acquire the command context.
    sub_e80ecb0(self + kCtxCmdQueue, 0xFFFFFFFFu);
    *reinterpret_cast<void**>(self + kCtxCmdContext) = sub_e81ac80(self + kCtxCmdQueue);

    // 0xe8178f0..0xe817973: scan the 128 framebuffer records (stride 0x68); for every record
    // whose +0x20 window equals nwh, release its +0x18 object and clear the record.
    std::uint8_t* const recordBase = self + kCtxRecordBase;
    for (std::uintptr_t off = 0; off != kMaxRecords * kRecordStride; off += kRecordStride) {
        std::uint8_t* const rec = recordBase + off;
        if (*reinterpret_cast<void**>(rec + kRecF20) != nwh)
            continue;
        void* const swapchain = *reinterpret_cast<void**>(rec + kRecF18);
        if (swapchain != nullptr) {
            const auto release = reinterpret_cast<ReleaseFn>(vtableSlot(swapchain, kVtRelease));
            release(swapchain);
            *reinterpret_cast<void**>(rec + kRecF18) = nullptr;
        }
        *reinterpret_cast<void**>(rec + kRecF20) = nullptr;
        *reinterpret_cast<std::uint8_t*>(rec + kRecF33) = 0;
        *reinterpret_cast<std::uint8_t*>(rec + kRecF64) = 0;
        *reinterpret_cast<std::uint16_t*>(rec + kRecF10) = 0xFFFFu;
        *reinterpret_cast<std::uint16_t*>(rec + kRecF30) = 0xFFFFu;
    }

    // 0xe817973..0xe8179a9: append fbHandle to the window list; rec = base + fbHandle*0x68.
    const std::uint16_t oldCount = *reinterpret_cast<std::uint16_t*>(self + kCtxWindowCount);
    *reinterpret_cast<std::uint16_t*>(self + kCtxWindowCount) = static_cast<std::uint16_t>(oldCount + 1);
    *reinterpret_cast<std::uint16_t*>(self + kCtxWindowList + static_cast<std::size_t>(oldCount) * 2) = fbHandle;
    const std::uintptr_t recOff = static_cast<std::uintptr_t>(fbHandle) * kRecordStride;
    std::uint8_t* const rec = recordBase + recOff;

    // 0xe8179a9..0xe8179ff: copy the 0x48-byte descriptor template from global+0x19F90, patch
    // it with the two args and the window, and create the swapchain into rec+0x18.
    std::uint8_t desc[0x48];
    sub_ebce390(desc, reinterpret_cast<void*>(gameData<std::uintptr_t>(kGlobalRVA) + 0x19F90), 0x48);
    *reinterpret_cast<std::uint32_t*>(desc + 0x00) = createArg;
    *reinterpret_cast<std::uint32_t*>(desc + 0x04) = stackArg4;
    *reinterpret_cast<void**>(desc + 0x30) = nwh;

    std::int32_t createHr = 0;
    {
        std::uint8_t* const g = reinterpret_cast<std::uint8_t*>(gameData<std::uintptr_t>(kGlobalRVA));
        createHr = static_cast<std::int32_t>(helpers::sub_e9241b0(
            reinterpret_cast<helpers::sub_e9241b0_rcx*>(g + 0x58),
            reinterpret_cast<helpers::sub_e9241b0_rdx*>(*reinterpret_cast<void**>(g + kCtxCmdQueue)),
            reinterpret_cast<helpers::sub_e9241b0_r8*>(desc),
            reinterpret_cast<helpers::sub_e9241b0_r9*>(rec + kRecF18)));
    }

    // 0xe8179ff..0xe817a1c: eax < 0 -> finalize; [rsp+0x6C] (desc+0x1C) == 0 -> finalize.
    if (createHr >= 0) {
        const std::uint32_t backbufferCount = *reinterpret_cast<std::uint32_t*>(desc + 0x1C);
        if (backbufferCount != 0) {
            // 0xe817a1c..0xe817a60: device from global+0x400 (r15) and the record-index math
            // ((rec - global + 0xFF368968) >> 3) * 0x27627628 & 0x7FFF8 | 3.
            std::uint8_t* const g0 = reinterpret_cast<std::uint8_t*>(gameData<std::uintptr_t>(kGlobalRVA));
            void* const device = *reinterpret_cast<void**>(g0 + 0x400);
            std::uint32_t idx = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rec))
                              - static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(g0));
            idx += 0xFF368968u;
            idx >>= 3;
            const std::uintptr_t r14 = static_cast<std::uintptr_t>((idx * 0x27627628u) & 0x7FFF8u) | 3u;
            std::uint32_t i = 0;
            // 0xe817a60..0xe817b18: per-backbuffer view setup.
            for (;;) {
                std::uint8_t* const g = reinterpret_cast<std::uint8_t*>(gameData<std::uintptr_t>(kGlobalRVA));
                void* tmp = nullptr;
                sub_45eb70(*reinterpret_cast<void**>(g + 8), &tmp); // 0xe817a75..0xe817a7c
                void* const device15 = *reinterpret_cast<void**>(g + 0x400);
                const auto slot15 = reinterpret_cast<Slot15Fn>(vtableSlot(device15, kVtSlot15));
                const std::uint32_t elemSize = slot15(device15, 2); // 0xe817a9c
                const std::uintptr_t handle = static_cast<std::uintptr_t>(elemSize)
                                            * (static_cast<std::uintptr_t>(static_cast<std::uint8_t>(i)) + r14)
                                            + reinterpret_cast<std::uintptr_t>(tmp);
                void* const swapchain = *reinterpret_cast<void**>(rec + kRecF18);
                const auto slot9 = reinterpret_cast<Slot9Fn>(vtableSlot(swapchain, kVtSlot9));
                void* view = nullptr;
                slot9(swapchain, i, reinterpret_cast<void*>(imageBase() + kIID_RVA), &view); // 0xe817ace
                const auto slot20 = reinterpret_cast<Slot20Fn>(vtableSlot(device, kVtSlot20));
                slot20(device, view, 0, handle); // 0xe817aef
                if (view != nullptr) {
                    const auto release = reinterpret_cast<ReleaseFn>(vtableSlot(view, kVtRelease));
                    release(view); // 0xe817b0d
                }
                ++i;
                if (i == backbufferCount) // 0xe817a60..0xe817a68
                    break;
            }
        }
    }

    // 0xe817b18..0xe817b2e: finalize the record.
    *reinterpret_cast<void**>(rec + kRecF20) = nwh;
    *reinterpret_cast<std::uint16_t*>(rec + kRecF30) = oldCount;
    *reinterpret_cast<std::uint8_t*>(rec + kRecF32) = 1;

    // 0xe817b2e..0xe817b49: sub_e817790([this+0x3C549F8] + 0x2C670, fbHandle, 0).
    sub_e817790(reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(self + kCtxStateBase) + 0x2C670), fbHandle, 0);

    // 0xe817b49..0xe817b66: rdi = [this+0x19F58]; sub_e834040(rdi+0x2C6A8, [rdi+0x30], fbHandle, 0).
    std::uint8_t* const cmdCtx = *reinterpret_cast<std::uint8_t**>(self + kCtxCmdContext);
    d3d12::sub_e834040(cmdCtx + 0x2C6A8, *reinterpret_cast<void**>(cmdCtx + 0x30), fbHandle, 0);

    // 0xe817b66..0xe817bbf: if [cmdCtx+0x2C6A8]->record[+0x33] != 0, transition every attachment
    // entry (6-byte stride, u16 handle at +0) that is not 0xFFFF.
    std::uint8_t* const slotBase = *reinterpret_cast<std::uint8_t**>(cmdCtx + 0x2C6A8);
    if (slotBase[recOff + 0x33] != 0) {
        std::uint8_t* const slotRec = slotBase + recOff;
        std::uint8_t* entry = slotRec + 0x34;
        for (std::uintptr_t n = 0;; ++n) {
            const std::uint16_t texHandle = *reinterpret_cast<std::uint16_t*>(entry);
            if (texHandle != 0xFFFFu)
                d3d12::sub_e82d960(cmdCtx + 0x14458, *reinterpret_cast<void**>(cmdCtx + 0x30), texHandle, 0); // 0xe817bb4
            const std::uint8_t count = slotRec[0x33];
            entry += 6;
            if (n + 1 >= static_cast<std::uintptr_t>(count)) // 0xe817b90..0xe817b9d
                break;
        }
    }

    // 0xe817bbf..0xe817be9: /GS check and epilogue.
    if (gameData<std::uintptr_t>(kCookieRVA) == (cookie ^ frame))
        return;
    // 0xe817bea..0xe817bfa: cookie mismatch -> __security_check_cookie, noreturn.
    sub_e951550(cookie ^ frame);
    __assume(false);
}

// Verbatim call instructions in [0xe817880, 0xe817bfb) (rdis dis output, two spaces after address):
#if 0
0xe8178c7  call qword ptr [0xF99FFA0]
0xe8178dc  call 0xE80ECB0
0xe8178e4  call 0xE81AC80
0xe81795f  call qword ptr [0xF99FFA0]
0xe8179c3  call 0xEBCE390
0xe8179ff  call 0xE9241B0
0xe817a7c  call 0x45EB70
0xe817a9c  call qword ptr [0xF99FFA0]
0xe817ace  call qword ptr [0xF99FFA0]
0xe817aef  call qword ptr [0xF99FFA0]
0xe817b0d  call qword ptr [0xF99FFA0]
0xe817b44  call 0xE817790
0xe817b61  call 0xE834040
0xe817bb4  call 0xE82D960
0xe817bf5  call 0xE951550
#endif

LIFT_FN(sub_e817880, "sub_e817880", 0xE817880, sub_e817880, nullptr);

} // namespace native
