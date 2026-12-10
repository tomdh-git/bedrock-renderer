// LIFT 0xe83d440 size 0x381 1.26.62.01 sub_e83d440
#include "sub_e83d440.h"

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e80ecb0.h"
#include "client/features/render/native/d3d12/Chunk_e82e230_c00.h"
#include "client/features/render/native/helpers/sub_e84ba30.h"
#include "client/features/render/native/helpers/sub_e84b980.h"
#include "client/features/render/native/helpers/sub_e84c560.h"
#include "client/features/render/native/d3d12/sub_e84c7d0.h"
#include "client/features/render/native/d3d12/sub_e84d1b0.h"


// Verbatim call quotes from the function range 0xe83d440..0xe83d7c1.
// Checked by tools/sigs/verify_oc.py and tools/sigs/liftcheck.py.
#if 0
0xe83d491  call 0xE80ECB0
0xe83d4a0  call 0xE84BA30
0xe83d4d6  call 0xE82E230
0xe83d519  call qword ptr [0xF99FFA0]
0xe83d536  call 0xE84C560
0xe83d53e  call 0xE84C7D0
0xe83d54f  call qword ptr [0xF99FFA0]
0xe83d561  call 0xE80ECB0
0xe83d575  call 0xE84B980
0xe83d5df  call 0xE84D1B0
0xe83d608  call 0xE935700
0xe83d6dd  call 0xE84D1B0
0xe83d708  call 0xE935700
#endif

namespace native {

static_assert(sizeof(E83d440Container) == 0x40, "e83d440: container block is 0x40 bytes");
static_assert(offsetof(E83d440Container, head) == 0x08, "e83d440: container head at +0x08");
static_assert(offsetof(E83d440Container, count) == 0x10, "e83d440: container count at +0x10");
static_assert(offsetof(E83d440Container, tableBegin) == 0x18, "e83d440: bucket begin at +0x18");
static_assert(offsetof(E83d440Container, tableEnd) == 0x20, "e83d440: bucket end at +0x20");
static_assert(offsetof(E83d440Container, bucketBytes) == 0x38, "e83d440: bucket byte size at +0x38");

// The two guarded virtual calls run through the compiler's CFG dispatch thunk at
// [0xF99FFA0]. The original loads the function pointer from the object's vtable
// (mov rax,[obj]; mov rax,[rax+off]) and calls THAT pointer, so the lifted code
// calls the same slot value.
using ExecuteFn = int32_t (*)(void* obj, void* global, void** outLocal);
using ReleaseFn = void (*)(void* obj);

extern "C" void sub_e83d440(void* self, void* frame, uint64_t r8arg, uint64_t r9arg) {
    // All locals are declared before the first goto target (C2362).
    uint64_t savedFork = 0;
    uint32_t curIdx = 0;
    uint32_t lastStamp = 0;
    uint8_t rtxFlag = 0;
    void* localVar = nullptr;
    int32_t res32 = 0;
    uint32_t i = 0;
    void* head = nullptr;
    void* cur = nullptr;
    void* nxt = nullptr;
    void* head2 = nullptr;
    void* zeroed = nullptr;
    void** begin = nullptr;
    void** end = nullptr;
    void** p = nullptr;

    auto* const s = static_cast<uint8_t*>(self);

    // 0xe83d440..0xe83d453: prologue; rsi=self; if u8[self+0x4165E78] != 1 goto common
    rtxFlag = *reinterpret_cast<uint8_t*>(s + kSelfRtxFlag);
    if (rtxFlag != 1)
        goto loc_e83d4ae;

    // 0xe83d455..0xe83d46d: frame index delta >= 0xB and resource table non-null
    curIdx = *reinterpret_cast<uint32_t*>(s + kSelfFrameIdx);
    lastStamp = *reinterpret_cast<uint32_t*>(s + kSelfRtxStamp);
    if ((curIdx - lastStamp) < 0xB)
        goto loc_e83d4ae;
    if (*reinterpret_cast<uint64_t*>(s + kSelfResTable) == 0)
        goto loc_e83d4ae;

    // 0xe83d46f..0xe83d476: consume the flag, stamp the frame index
    *reinterpret_cast<uint8_t*>(s + kSelfRtxFlag) = 0;
    *reinterpret_cast<uint32_t*>(s + kSelfRtxStamp) = curIdx;

    // 0xe83d47c..0xe83d491: sub_e80ecb0(self+0xCC9268, 0xFFFFFFFF)
    // 0xe83d491  call 0xE80ECB0
    sub_e80ecb0(s + kSelfCmdListCc, 0xFFFFFFFFu);

    // 0xe83d496..0xe83d4a0: sub_e84ba30(self, (sub_e84ba30_rdx*)(frame+0xE748C8))
    // 0xe83d4a0  call 0xE84BA30
    native::helpers::sub_e84ba30(
        self,
        reinterpret_cast<const native::helpers::sub_e84ba30_rdx*>(
            static_cast<uint8_t*>(frame) + kFrameConfig));

    // 0xe83d4a5..0xe83d4ab: rdx=frame, r8/r9 restored into their argument registers

loc_e83d4ae:
    // 0xe83d4ae..0xe83d4cb: savedFork = [self+0x4165E70]; copy 16 bytes and 4 bytes from frame
    savedFork = *reinterpret_cast<uint64_t*>(s + kSelfFork);
    std::memcpy(s + kSelfTransfer16,
                static_cast<uint8_t*>(frame) + kFrameTransfer16,
                16);
    *reinterpret_cast<uint32_t*>(s + kSelfTransferDword) =
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(frame) + kFrameTransferDword);

    // 0xe83d4d3..0xe83d4d6: base submit
    // 0xe83d4d6  call 0xE82E230
    sub_e82e230(self, frame, r8arg, r9arg);

    // 0xe83d4db..0xe83d4f1: exit when the fork pointer changed or became -1
    if (*reinterpret_cast<uint64_t*>(s + kSelfFork) != savedFork ||
        *reinterpret_cast<uint64_t*>(s + kSelfFork) == UINT64_MAX)
        goto loc_e83d7b7;

    // 0xe83d4f7..0xe83d501: no resource table -> cleanup
    if (*reinterpret_cast<uint64_t*>(s + kSelfResTable) == 0)
        goto loc_e83d555;

    // 0xe83d503..0xe83d521: RTX execute vcall (vtable slot 0) through the CFG thunk;
    // result in eax, negative -> exit
    {
        void* resTable = *reinterpret_cast<void**>(s + kSelfResTable);
        void* obj = *reinterpret_cast<void**>(static_cast<uint8_t*>(resTable) + 0x30);
        void** vtbl = *reinterpret_cast<void***>(obj);
        ExecuteFn execFn = reinterpret_cast<ExecuteFn>(vtbl[0]);
        res32 = execFn(obj,
                       reinterpret_cast<void*>(imageBase() + kRtxGlobalRva),
                       &localVar);
        // 0xe83d519  call qword ptr [0xF99FFA0]
    }
    if (res32 < 0)
        goto loc_e83d7b7;

    // 0xe83d527..0xe83d54f: post-execute helpers, then Release vcall on localVar
    // (slot 2 = +0x10) through the CFG thunk
    // 0xe83d536  call 0xE84C560
    native::helpers::sub_e84c560(self,
                                 *reinterpret_cast<void**>(s + kSelfResTable),
                                 localVar);
    // 0xe83d53e  call 0xE84C7D0
    native::d3d12::sub_e84c7d0(self);
    {
        void* obj2 = localVar;
        void** vtbl2 = *reinterpret_cast<void***>(obj2);
        ReleaseFn relFn = reinterpret_cast<ReleaseFn>(vtbl2[2]);
        relFn(obj2);
        // 0xe83d54f  call qword ptr [0xF99FFA0]
    }

loc_e83d555:
    // 0xe83d555..0xe83d561: wait guard leave
    // 0xe83d561  call 0xE80ECB0
    sub_e80ecb0(s + kSelfCmdListCc, 0xFFFFFFFFu);

    // 0xe83d566..0xe83d584: 0x1000 iterations of sub_e84b980(self, (uint16_t)i)
    for (i = 0; i < 0x1000; ++i) {
        // 0xe83d575  call 0xE84B980
        native::helpers::sub_e84b980(self, static_cast<uint16_t>(i));
    }

    // 0xe83d586..0xe83d5a4: four dword resets
    *reinterpret_cast<uint32_t*>(s + kSelfF415E6C8) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(s + kSelfF415E6BC) = 0;
    *reinterpret_cast<uint32_t*>(s + kSelfF415E690) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(s + kSelfF415E684) = 0;

    // 0xe83d5ae..0xe83d5e4: container 1, count zero -> container 2;
    // (thresh>>3) > count -> sub_e84d1b0(base, head->next, head), then container 2
    {
        uint64_t count = *reinterpret_cast<uint64_t*>(s + kCont1Base + kContCount);
        if (count == 0)
            goto loc_e83d6ac;

        head = *reinterpret_cast<void**>(s + kCont1Base + kContHead);
        uint64_t thresh = *reinterpret_cast<uint64_t*>(s + kCont1Base + kContThresh);
        if ((thresh >> 3) > count) {
            // 0xe83d5df  call 0xE84D1B0
            sub_e84d1b0(s + kCont1Base,
                        *reinterpret_cast<void**>(head),
                        head);
            goto loc_e83d6ac;
        }

        // 0xe83d5e9..0xe83d613: zero *[head+8]; free every node with sub_e935700(node, 0x48)
        zeroed = *reinterpret_cast<void**>(static_cast<uint8_t*>(head) + 8);
        *reinterpret_cast<void**>(zeroed) = nullptr;
        cur = *reinterpret_cast<void**>(head);
        while (cur != nullptr) {
            nxt = *reinterpret_cast<void**>(cur);
            // 0xe83d608  call 0xE935700
            sub_e935700(cur, 0x48);
            cur = nxt;
        }

        // 0xe83d615..0xe83d623: re-read head, make it its own circular sentinel, count = 0
        head2 = *reinterpret_cast<void**>(s + kCont1Base + kContHead);
        *reinterpret_cast<void**>(head2) = head2;
        *reinterpret_cast<void**>(static_cast<uint8_t*>(head2) + 8) = head2;
        *reinterpret_cast<uint64_t*>(s + kCont1Base + kContCount) = 0;

        // 0xe83d62e..0xe83d6aa: refill every bucket with head2
        begin = reinterpret_cast<void**>(*reinterpret_cast<uint64_t*>(s + kCont1Base + kContTableBegin));
        end = reinterpret_cast<void**>(*reinterpret_cast<uint64_t*>(s + kCont1Base + kContTableEnd));
        for (p = begin; p != end; ++p)
            *p = head2;
    }

loc_e83d6ac:
    // 0xe83d6ac..0xe83d6e2: container 2 (base 0x4156518), same shape as container 1
    {
        uint64_t count = *reinterpret_cast<uint64_t*>(s + kCont2Base + kContCount);
        if (count == 0)
            goto loc_e83d7ac;

        head = *reinterpret_cast<void**>(s + kCont2Base + kContHead);
        uint64_t thresh = *reinterpret_cast<uint64_t*>(s + kCont2Base + kContThresh);
        if ((thresh >> 3) > count) {
            // 0xe83d6dd  call 0xE84D1B0
            sub_e84d1b0(s + kCont2Base,
                        *reinterpret_cast<void**>(head),
                        head);
            goto loc_e83d7ac;
        }

        // 0xe83d6e7..0xe83d713: zero *[head+8]; free every node
        zeroed = *reinterpret_cast<void**>(static_cast<uint8_t*>(head) + 8);
        *reinterpret_cast<void**>(zeroed) = nullptr;
        cur = *reinterpret_cast<void**>(head);
        while (cur != nullptr) {
            nxt = *reinterpret_cast<void**>(cur);
            // 0xe83d708  call 0xE935700
            sub_e935700(cur, 0x48);
            cur = nxt;
        }

        // 0xe83d715..0xe83d723: re-read head, sentinel to itself, count = 0
        head2 = *reinterpret_cast<void**>(s + kCont2Base + kContHead);
        *reinterpret_cast<void**>(head2) = head2;
        *reinterpret_cast<void**>(static_cast<uint8_t*>(head2) + 8) = head2;
        *reinterpret_cast<uint64_t*>(s + kCont2Base + kContCount) = 0;

        // 0xe83d72e..0xe83d7aa: refill every bucket with head2
        begin = reinterpret_cast<void**>(*reinterpret_cast<uint64_t*>(s + kCont2Base + kContTableBegin));
        end = reinterpret_cast<void**>(*reinterpret_cast<uint64_t*>(s + kCont2Base + kContTableEnd));
        for (p = begin; p != end; ++p)
            *p = head2;
    }

loc_e83d7ac:
    // 0xe83d7ac..0xe83d7b6: fork = -1 on the cleanup path
    *reinterpret_cast<uint64_t*>(s + kSelfFork) = UINT64_MAX;

loc_e83d7b7:
    // 0xe83d7b7..0xe83d7c0: epilogue, return
    return;
}

} // namespace native

namespace native {
LIFT_FN(sub_e83d440, "sub_e83d440", 0xe83d440, sub_e83d440, nullptr);
} // namespace native
