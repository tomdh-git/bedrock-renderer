// LIFT 0xbc660a0 size 0x9ab 1.26.62.01 bgfx::Context::shutdown sequence
#include "client/features/render/native/bgfx/sub_bc660a0.h"
#include "client/features/render/native/Lift.h"

namespace native {

static_assert(kCtxShutdownByte == 0x1EBF19E, "sub_bc660a0 ctx shutdown byte");
static_assert(kCtxFramePtr == 0x1CFD0C8, "sub_bc660a0 ctx frame ptr");
static_assert(kFramePreCmdPos == 0xDC5818, "sub_bc660a0 frame pre cmd pos");
static_assert(kFramePostCmdPos == 0xE05820, "sub_bc660a0 frame post cmd pos");
static_assert(kViewStride == 0x700, "sub_bc660a0 view stride");

// Verbatim call quotes for verify_oc (plain lines, not comments)
// 0xbc660f1  call 0xEBCE390
// 0xbc66101  call 0xBC65800
// 0xbc66133  call 0xEBCE390
// 0xbc6615f  call 0xEBCE390
// 0xbc661bc  call qword ptr [0xF99FFA0]
// 0xbc661ef  call 0xEBCE390
// 0xbc6621b  call 0xEBCE390
// 0xbc66278  call qword ptr [0xF99FFA0]
// 0xbc66293  call 0xBC732E0
// 0xbc662b2  call 0xEBDBF10
// 0xbc662c2  call 0xBC79ED0
// 0xbc662cc  call 0xEBDBF20
// 0xbc66307  call 0xEBCE390
// 0xbc66335  call 0xEBCE390
// 0xbc66393  call qword ptr [0xF99FFA0]
// 0xbc663ce  call 0xEBCE390
// 0xbc663fc  call 0xEBCE390
// 0xbc6645a  call qword ptr [0xF99FFA0]
// 0xbc6649e  call 0xBC732E0
// 0xbc664e5  call 0xEBCE390
// 0xbc66513  call 0xEBCE390
// 0xbc66571  call qword ptr [0xF99FFA0]
// 0xbc6657c  call 0xBC65800
// 0xbc665ae  call 0xEBCE390
// 0xbc665da  call 0xEBCE390
// 0xbc66637  call qword ptr [0xF99FFA0]
// 0xbc6666a  call 0xEBCE390
// 0xbc66696  call 0xEBCE390
// 0xbc666f3  call qword ptr [0xF99FFA0]
// 0xbc666fe  call 0xBC65800
// 0xbc66708  call 0xBC65800
// 0xbc66733  call 0xEBCE390
// 0xbc66743  call 0xBC65800
// 0xbc66787  call 0xEBCE390
// 0xbc66793  call 0xEBDB740
// 0xbc66810  call qword ptr [0xF99FFA0]
// 0xbc66852  call 0xBC769C0
// 0xbc66861  call 0xBC769C0
// 0xbc668e1  call r10
// 0xbc66934  call r10
// 0xbc66975  call qword ptr [0xF99FFA0]
// 0xbc669ac  call qword ptr [0xF99FFA0]
// 0xbc669e3  call qword ptr [0xF99FFA0]
// 0xbc66a0e  call 0xEBDBC90
// 0xbc66a31  call 0xEBDBC90

#if 0
0xbc660f1  call 0xEBCE390
0xbc66101  call 0xBC65800
0xbc66133  call 0xEBCE390
0xbc6615f  call 0xEBCE390
0xbc661bc  call qword ptr [0xF99FFA0]
0xbc661ef  call 0xEBCE390
0xbc6621b  call 0xEBCE390
0xbc66278  call qword ptr [0xF99FFA0]
0xbc66293  call 0xBC732E0
0xbc662b2  call 0xEBDBF10
0xbc662c2  call 0xBC79ED0
0xbc662cc  call 0xEBDBF20
0xbc66307  call 0xEBCE390
0xbc66335  call 0xEBCE390
0xbc66393  call qword ptr [0xF99FFA0]
0xbc663ce  call 0xEBCE390
0xbc663fc  call 0xEBCE390
0xbc6645a  call qword ptr [0xF99FFA0]
0xbc6649e  call 0xBC732E0
0xbc664e5  call 0xEBCE390
0xbc66513  call 0xEBCE390
0xbc66571  call qword ptr [0xF99FFA0]
0xbc6657c  call 0xBC65800
0xbc665ae  call 0xEBCE390
0xbc665da  call 0xEBCE390
0xbc66637  call qword ptr [0xF99FFA0]
0xbc6666a  call 0xEBCE390
0xbc66696  call 0xEBCE390
0xbc666f3  call qword ptr [0xF99FFA0]
0xbc666fe  call 0xBC65800
0xbc66708  call 0xBC65800
0xbc66733  call 0xEBCE390
0xbc66743  call 0xBC65800
0xbc66787  call 0xEBCE390
0xbc66793  call 0xEBDB740
0xbc66810  call qword ptr [0xF99FFA0]
0xbc66852  call 0xBC769C0
0xbc66861  call 0xBC769C0
0xbc668e1  call r10
0xbc66934  call r10
0xbc66975  call qword ptr [0xF99FFA0]
0xbc669ac  call qword ptr [0xF99FFA0]
0xbc669e3  call qword ptr [0xF99FFA0]
0xbc66a0e  call 0xEBDBC90
0xbc66a31  call 0xEBDBC90
#endif

static void* rendererObject() {
    return reinterpret_cast<void*>(native::gameData<uint64_t>(gData_12ADF800));
}

static void* rendererContext() {
    return reinterpret_cast<void*>(native::gameData<uint64_t>(gData_12AE1748));
}

// Inline the post-command emit + push pattern directly (no helper) to guarantee
// exact call ordering matching the disassembly: memcpy(opcode,1), store pos,
// memcpy(handle,2), store pos+2, push handle, optional vtable[1](g,obj,0,0x10).
// Queue count/array writes use `frame` (same base as command buffer writes),
// matching disassembly: [rax+0xE498AC] and [rax+0xE478AC] where rax = frame ptr.
static void emitPost(void* frame, void* handleObj, std::uint8_t opcode,
                     std::uintptr_t handleOffset,
                     std::uintptr_t queueCount, std::uintptr_t queueArray,
                     void* g) {
    std::uint32_t postPos = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(frame) + kFramePostCmdPos);
    sub_ebce390(reinterpret_cast<char*>(frame) + postPos + kFramePostCmdData, &opcode, 1u);
    std::uint32_t aligned = (postPos & 0xFFFFFFFEu) + 2u;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(frame) + kFramePostCmdPos) = aligned;
    sub_ebce390(reinterpret_cast<char*>(frame) + aligned + kFramePostCmdData,
                reinterpret_cast<char*>(handleObj) + handleOffset, 2u);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(frame) + kFramePostCmdPos) = aligned + 2;
    std::uint16_t handle = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(handleObj) + handleOffset);
    std::uint16_t count = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(frame) + queueCount);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(frame) + queueArray + count * 2) = handle;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(frame) + queueCount) = static_cast<std::uint16_t>(count + 1);
    if (g != nullptr) {
        void** vtable = reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(g));
        Vtable1Fn fn = reinterpret_cast<Vtable1Fn>(vtable[1]);
        fn(g, handleObj, 0u, 0x10u);
    }
}

void sub_bc660a0(void* ctx) {
    void* r15 = ctx;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(r15) + kCtxShutdownByte) &= 0xFB;

    // 0xbc660cb..0xbc66101
    {
        void* frame = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxFramePtr);
        std::uint8_t cmdByte = 1;
        std::uint32_t prePos = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(frame) + kFramePreCmdPos);
        sub_ebce390(reinterpret_cast<char*>(frame) + prePos + kFramePreCmdData, &cmdByte, 1u);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(frame) + kFramePreCmdPos) = prePos + 1;
    }
    bgfx::sub_bc65800(r15, 0u);

    // 0xbc66106..0xbc661c2
    {
        void* frame = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxFramePtr);
        void* handleObj = *reinterpret_cast<void**>(reinterpret_cast<char*>(frame) + kFrameHandle1);
        void* g = rendererObject();
        emitPost(frame, handleObj, 0x1F, kHandleU16_12, kCtxQueueACount, kCtxQueueAArray, g);
    }

    // 0xbc661c2..0xbc6627e
    {
        void* frame = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxFramePtr);
        void* handleObj = *reinterpret_cast<void**>(reinterpret_cast<char*>(frame) + kFrameHandle2);
        void* g = rendererObject();
        emitPost(frame, handleObj, 0x1E, kHandleU16_10, kCtxQueueBCount, kCtxQueueBArray, g);
    }

    // 0xbc6627e..0xbc66298
    {
        std::uint16_t handle25C = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + kCtxHandle25C);
        if (handle25C != 0xFFFF) {
            sub_bc732e0(rendererContext(), handle25C);
        }
    }

    // 0xbc66298..0xbc662d2
    {
        void* rCtx = rendererContext();
        void* lockEvent = reinterpret_cast<char*>(rCtx) + 0x1C0;
        sub_ebdbf10(lockEvent);
        std::uint16_t handle1F0 = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + kCtxHandle1F0);
        if (handle1F0 != 0xFFFF) {
            helpers::sub_bc79ed0(rCtx, handle1F0);
        }
        sub_ebdbf20(lockEvent);
    }

    // 0xbc662d2..0xbc66399
    {
        void* rCtx = rendererContext();
        void* frame = *reinterpret_cast<void**>(reinterpret_cast<char*>(rCtx) + kCtxFramePtr);
        void* handleObj = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxHandle1F8);
        void* g = rendererObject();
        emitPost(frame, handleObj, 0x1F, kHandleU16_12, kCtxQueueACount, kCtxQueueAArray, g);
    }

    // 0xbc66399..0xbc66460
    {
        void* rCtx = rendererContext();
        void* frame = *reinterpret_cast<void**>(reinterpret_cast<char*>(rCtx) + kCtxFramePtr);
        void* handleObj = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxHandle200);
        void* g = rendererObject();
        emitPost(frame, handleObj, 0x1E, kHandleU16_10, kCtxQueueBCount, kCtxQueueBArray, g);
    }

    // 0xbc66460..0xbc66577: if data_12adf818 != 0: drain loop, then Phase 5a;
    // if 0: skip both drain loop and Phase 5a, jump straight to frame sync #2
    if (native::gameData<uint32_t>(gData_12ADF818) != 0) {
        uint32_t count = native::gameData<uint32_t>(gData_12AE0D70);
        for (uint32_t i = 0; i < count; ++i) {
            std::uint16_t h = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + kCtxHandleArray + i * 2);
            if (h != 0xFFFF) {
                sub_bc732e0(rendererContext(), h);
                *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + kCtxHandleArray + i * 2) = 0xFFFF;
            }
        }
        // 0xbc664b0..0xbc66577: Phase 5a - post-cmd 0x1F + handle from ctx+0x1EBF260
        {
            void* rCtx = rendererContext();
            void* frame = *reinterpret_cast<void**>(reinterpret_cast<char*>(rCtx) + kCtxFramePtr);
            void* handleObj = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxHandle260);
            void* g = rendererObject();
            emitPost(frame, handleObj, 0x1F, kHandleU16_12, kCtxQueueACount, kCtxQueueAArray, g);
        }
    }

    // 0xbc66577..0xbc6663d
    {
        bgfx::sub_bc65800(r15, 0u);
        void* frame = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxFramePtr);
        void* handleObj = *reinterpret_cast<void**>(reinterpret_cast<char*>(frame) + kFrameHandle1);
        void* g = rendererObject();
        emitPost(frame, handleObj, 0x1F, kHandleU16_12, kCtxQueueACount, kCtxQueueAArray, g);
    }

    // 0xbc6663d..0xbc666f9
    {
        void* frame = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxFramePtr);
        void* handleObj = *reinterpret_cast<void**>(reinterpret_cast<char*>(frame) + kFrameHandle2);
        void* g = rendererObject();
        emitPost(frame, handleObj, 0x1E, kHandleU16_10, kCtxQueueBCount, kCtxQueueBArray, g);
    }

    // 0xbc666f9..0xbc6670d
    {
        bgfx::sub_bc65800(r15, 0u);
        bgfx::sub_bc65800(r15, 0u);
    }

    // 0xbc6670d..0xbc66748
    {
        void* frame = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxFramePtr);
        std::uint8_t cmdByte = 0x1A;
        std::uint32_t postPos = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(frame) + kFramePostCmdPos);
        sub_ebce390(reinterpret_cast<char*>(frame) + postPos + kFramePostCmdData, &cmdByte, 1u);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(frame) + kFramePostCmdPos) = postPos + 1;
        bgfx::sub_bc65800(r15, 0u);
    }

    // 0xbc66748..0xbc66816
    {
        void* viewCtx = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxViewArray);
        void* frameContainer = *reinterpret_cast<void**>(viewCtx);
        void** tailArray = *reinterpret_cast<void***>(reinterpret_cast<char*>(frameContainer) + kViewCtxFrameTailArray);
        std::uint8_t slot = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(viewCtx) + kViewSlot);
        void* tail = tailArray[slot];
        std::uint32_t tailUsed = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tail) + kFrameTailUsed);
        if (tailUsed + 4u < *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tail) + kFrameTailSize)) {
            std::uint32_t val = 1;
            sub_ebce390(reinterpret_cast<char*>(tail) + tailUsed + kFrameTailData, &val, 4u);
        }
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tail) + kFrameTailUsed) = 0;
        uint64_t qpc = boundary::sub_ebdb740();
        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(viewCtx) + kViewQpc) = qpc;

        void* listPtr = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxViewList);
        std::uint16_t* list = reinterpret_cast<std::uint16_t*>(listPtr);
        std::uint16_t idx = list[1];
        std::uint16_t idAtIdx = list[2 + idx];
        std::uint16_t count = list[0];
        count--;
        list[0] = count;
        std::uint16_t lastId = list[2 + count];
        // Store order must match the disassembly exactly: list[2+count]=0, then
        // list[2+idx+lastId]=idAtIdx, then list[2+idx]=lastId. When 2+count ==
        // 2+idx+lastId the two stores alias and the original leaves idAtIdx there,
        // so the volatile stores below are emitted in source order and not reordered.
        volatile std::uint16_t* vlist = list;
        vlist[2 + count] = 0;
        vlist[2 + idx + lastId] = idAtIdx;
        // store C: the disassembly uses rcx, which at bc667d9 holds idAtIdx (it was
        // overwritten at bc667b2 with list[2+idx]), so this is list[idAtIdx+2] = lastId,
        // NOT list[2+idx] = lastId. When idx==0 and lastId==0 both stores alias list[2],
        // and the original leaves idAtIdx there (store B after store A; store C targets
        // a different element unless idAtIdx == 2+idx).
        vlist[idAtIdx + 2] = lastId;

        void* g = rendererObject();
        if (g != nullptr) {
            void** vtable = reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(g));
            Vtable1Fn fn = reinterpret_cast<Vtable1Fn>(vtable[1]);
            fn(g, listPtr, 0u, 0u);
        }
    }

    // 0xbc66816..0xbc6693d
    {
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxViewList) = nullptr;
        uint32_t viewCount = native::gameData<uint32_t>(gData_12AE0DAC);
        if (viewCount != 0) {
            void* g = rendererObject();
            for (uint32_t i = 0; i < viewCount; ++i) {
                void* view = reinterpret_cast<char*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxViewArray)) + i * kViewStride;
                void* chainHead = *reinterpret_cast<void**>(reinterpret_cast<char*>(view) + kViewChainHead);
                if (chainHead != nullptr) {
                    uintptr_t r13 = 0x400;
                    for (;;) {
                        void* rsi = reinterpret_cast<char*>(chainHead) + r13;
                        if (g != nullptr) {
                            void* entry = *reinterpret_cast<void**>(rsi);
                            void** vtable = reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(g));
                            Vtable1Fn fn = reinterpret_cast<Vtable1Fn>(vtable[1]);
                            fn(g, entry, 0u, 0u);
                        }
                        *reinterpret_cast<uint64_t*>(rsi) = 0;
                        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(rsi) + 8) = 0;
                        if (r13 == 0) break;
                        r13 -= 0x10;
                    }
                    if (g != nullptr) {
                        void** vtable = reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(g));
                        Vtable1Fn fn = reinterpret_cast<Vtable1Fn>(vtable[1]);
                        fn(g, chainHead, 0u, 0u);
                    }
                    *reinterpret_cast<void**>(reinterpret_cast<char*>(view) + kViewChainHead) = nullptr;
                }
                bgfx::sub_bc769c0(reinterpret_cast<char*>(view) + kViewStateD0);
                bgfx::sub_bc769c0(reinterpret_cast<char*>(view) + kViewStateB0);
            }
        }
    }

    // 0xbc6693d..0xbc669e9
    {
        void* g = rendererObject();
        if (g != nullptr) {
            void** vtable = reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(g));
            Vtable1Fn fn = reinterpret_cast<Vtable1Fn>(vtable[1]);
            fn(g, *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxViewArray), 0u, 0x40u);
        }
        g = rendererObject();
        if (g != nullptr) {
            void** vtable = reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(g));
            Vtable1Fn fn = reinterpret_cast<Vtable1Fn>(vtable[1]);
            fn(g, *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxField13D08), 0u, 0u);
        }
        g = rendererObject();
        if (g != nullptr) {
            void** vtable = reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(g));
            Vtable1Fn fn = reinterpret_cast<Vtable1Fn>(vtable[1]);
            fn(g, *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxField13CF8), 0u, 0u);
        }
    }

    // 0xbc669e9..0xbc66a13
    {
        void* begin1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxArray1Begin);
        void* end1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxArray1End);
        uint64_t count1 = (reinterpret_cast<uintptr_t>(end1) - reinterpret_cast<uintptr_t>(begin1)) >> 4;
        boundary::sub_ebdbc90(begin1, count1, 0x10u, sub_bc76e60);
    }

    // 0xbc66a13..0xbc66a31
    {
        void* begin2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxArray2Begin);
        void* end2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + kCtxArray2End);
        uint64_t count2 = (reinterpret_cast<uintptr_t>(end2) - reinterpret_cast<uintptr_t>(begin2)) >> 4;
        boundary::sub_ebdbc90(begin2, count2, 0x10u, sub_bc76e60);
    }
}

LIFT_FN(sub_bc660a0, "sub_bc660a0", 0xbc660a0, sub_bc660a0, nullptr);

} // namespace native
