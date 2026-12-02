// LIFT 0xe80ecb0 size 0x1c6 1.26.62.01 sub_e80ecb0
#include "sub_e80ecb0.h"

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e818490.h"
#include "client/features/render/native/d3d12/sub_e81b3b0.h"
#include "client/features/render/native/helpers/sub_eec59e0.h"

// The header carries the layout constants and their static_asserts; this file
// re-checks the two values the ring math depends on.
static_assert(native::kWaitMgrInflight + native::kWaitRingSlots * 8 == native::kWaitMgrRingHead,
              "e80ecb0: ring slots end exactly at the head");
static_assert(native::kWaitVtExecute == 0x50 && native::kWaitVtSignal == 0x70 && native::kWaitVtNotify == 0x10,
              "e80ecb0: vtable byte offsets are the ones loaded before the guarded calls");

namespace native {

namespace {

// 0xe951550: __security_check_cookie (crt boundary). Called at 0xe80ee70 with
// rcx = storedCookie ^ frame when the /GS check fails; it never returns.
Boundary<void, std::uintptr_t> sub_e951550("sub_e951550");

using ExecuteFn = void (*)(void* queue, std::uint64_t count, void* const* lists);
using SignalFn  = void (*)(void* queue, void* fence, std::uint64_t value);
using NotifyFn  = void (*)(void* notify, std::uint64_t* value);

} // namespace

extern "C" void sub_e80ecb0(void* manager, std::uint32_t timeout) {
    // 0xe80ecb0..0xe80ece1: push r15/r14/r12/rsi/rdi/rbx; sub rsp,0x8A8;
    //   esi = timeout; rdi = manager; /GS cookie = [0x1230A0C0] ^ rsp at [rsp+0x8A0];
    //   rax = manager->pending; test rax,rax; je poll.
    std::uintptr_t cookieSlot = 0;
    const std::uintptr_t frame = reinterpret_cast<std::uintptr_t>(&cookieSlot);
    const std::uintptr_t cookieStored = native::gameData<std::uintptr_t>(kWaitCookie) ^ frame;

    auto* const mgr = static_cast<std::uint8_t*>(manager);
    void* staging[kWaitRingSlots]; // [rsp+0x20], one entry per pending context

    std::uint64_t pending = *reinterpret_cast<std::uint64_t*>(mgr + kWaitMgrPending);

    if (pending != 0) {
        // 0xe80ece7..0xe80ecf9: rax = pending * 8 (byte budget); rcx = &ringHead;
        //   edx = 0 (index); xmm0 = 0; jmp loop condition.
        std::uint64_t remaining = pending << 3;
        std::uint64_t* const ringHead = reinterpret_cast<std::uint64_t*>(mgr + kWaitMgrRingHead);
        std::uint64_t index = 0;

        // 0xe80ed00..0xe80ed91: allocate the next in-flight ring slot for each
        //   pending context, then fill that context's frame record and staging entry.
        for (;;) {
            // 0xe80ed3d..0xe80ed70: ctx = cmdLists[index]; count = ringCount;
            //   if count == 0x110 -> zero head+count, slot = 0;
            //   else slot = (count + 1 == 0x110) ? 0 : count + 1; ringCount = slot;
            //   if slot == ringHead -> ringHead = (slot + 1 == 0x110) ? 0 : slot + 1.
            void* const ctx = *reinterpret_cast<void**>(mgr + kWaitMgrCmdLists + index * 8);
            const std::uint64_t count = *reinterpret_cast<std::uint64_t*>(mgr + kWaitMgrRingCount);
            std::uint64_t slot;
            if (count == kWaitRingSlots) {
                // 0xe80ed00..0xe80ed03: movups [rcx],xmm0 (head=0, count=0); xor r9d,r9d.
                ringHead[0] = 0;
                ringHead[1] = 0;
                slot = 0;
            } else {
                // 0xe80ed55..0xe80ed91: inc r10; wrap at 0x110; store count;
                //   advance head when the wrapped count reaches it.
                const std::uint64_t next = count + 1;
                slot = (next == kWaitRingSlots) ? 0 : next;
                *reinterpret_cast<std::uint64_t*>(mgr + kWaitMgrRingCount) = slot;
                if (slot == *ringHead) {
                    const std::uint64_t advanced = slot + 1;
                    *ringHead = (advanced == kWaitRingSlots) ? 0 : advanced;
                }
            }

            // 0xe80ed06..0xe80ed3b: inflight[slot] = ctx; r9 = fence;
            //   ctx->fenceValue = fence->value; ctx->inFlight = 1;
            //   staging[index] = ctx->payload; ++index; remaining -= 8; loop while != 0.
            *reinterpret_cast<void**>(mgr + kWaitMgrInflight + slot * 8) = ctx;
            auto* const fence = *reinterpret_cast<E80ecb0Fence**>(mgr + kWaitMgrFence);
            *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(ctx) + kWaitCtxFenceValue) = fence->value;
            *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(ctx) + kWaitCtxInFlight) = 1;
            staging[index] = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(ctx) + kWaitCtxPayload);
            ++index;
            remaining -= 8;
            if (remaining == 0)
                break;
        }

        // 0xe80ed96..0xe80edab: rcx = manager->queue; rax = vtbl; rax = [rax+0x50];
        //   r8 = &staging; guarded call ExecuteCommandLists(queue, index, staging);
        //   manager->pending = 0.
        void* const queue = *reinterpret_cast<void**>(mgr + kWaitMgrQueue);
        void** const queueVt = *reinterpret_cast<void***>(queue);
        const auto execute = reinterpret_cast<ExecuteFn>(queueVt[kWaitVtExecute / 8]);
        execute(queue, index, staging);
        *reinterpret_cast<std::uint64_t*>(mgr + kWaitMgrPending) = 0;
    }

    // 0xe80edb6..0xe80edd5: rbx = manager->fence; queue = manager->queue;
    //   rdx = fence->object; r8 = fence->value; rax = vtbl[0x70];
    //   guarded call Signal(queue, fence->object, fence->value); ++fence->value.
    auto* const fence = *reinterpret_cast<E80ecb0Fence**>(mgr + kWaitMgrFence);
    {
        void* const queue = *reinterpret_cast<void**>(mgr + kWaitMgrQueue);
        void** const queueVt = *reinterpret_cast<void***>(queue);
        const auto signal = reinterpret_cast<SignalFn>(queueVt[kWaitVtSignal / 8]);
        signal(queue, fence->object, fence->value);
    }
    ++fence->value;

    // 0xe80edd9..0xe80ee1c: r15 = fence->notifyBegin; r12 = fence->notifyEnd;
    //   if equal skip; else per element (stride 0x88): value = fence->value;
    //   notify = elem->notify (+0x78); null -> std::_Xbad_function_call;
    //   guarded call vtbl[0x10](notify, &value).
    if (fence->notifyBegin != fence->notifyEnd) {
        auto* cur = static_cast<E80ecb0NotifyElement*>(fence->notifyBegin); // r15
        auto* const last = static_cast<E80ecb0NotifyElement*>(fence->notifyEnd); // r12
        do {
            std::uint64_t value = fence->value;
            void* const notify = cur->notify;
            if (notify == nullptr)
                sub_eec59e0();
            void** const notifyVt = *reinterpret_cast<void***>(notify);
            const auto callback = reinterpret_cast<NotifyFn>(notifyVt[kWaitVtNotify / 8]);
            callback(notify, &value);
            ++cur;
        } while (cur != last);
    }

    // 0xe80ee1e..0xe80ee33: rcx = fence; call sub_e81b3b0(fence);
    //   rdx = fence->value - 1; rcx = manager; r8d = timeout;
    //   call sub_e818490(manager, fence->value - 1, timeout).
    sub_e81b3b0(fence);
    const std::uint64_t target = fence->value - 1;
    sub_e818490(mgr, target, timeout);

    // 0xe80ee38..0xe80ee75: /GS epilogue. rcx = storedCookie ^ rsp;
    //   cmp rdx,[0x1230A0C0]; jne failure (security check cookie), int3 after it;
    //   success: add rsp,0x8A8; pop rbx/rdi/rsi/r12/r14/r15; ret.
    if (native::gameData<std::uintptr_t>(kWaitCookie) != (cookieStored ^ frame)) {
        // 0xe80ee65..0xe80ee70: failure path; never returns.
        sub_e951550(cookieStored ^ frame);
        __assume(false); // 0xe80ee75 int3 (unreachable)
    }
}

// Verbatim call instructions in [0xe80ecb0, 0xe80ee76) (two spaces after the address):
#if 0
0xe80eda5  call qword ptr [0xF99FFA0]
0xe80edcf  call qword ptr [0xF99FFA0]
0xe80ee0c  call qword ptr [0xF99FFA0]
0xe80ee21  call 0xE81B3B0
0xe80ee33  call 0xE818490
0xe80ee60  call 0xEEC59E0
0xe80ee70  call 0xE951550
#endif

LIFT_FN(e80ecb0, "sub_e80ecb0", 0xE80ECB0, sub_e80ecb0, nullptr);

} // namespace native
