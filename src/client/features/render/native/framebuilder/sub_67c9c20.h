#pragma once


namespace native::framebuilder
{
#pragma pack(push, 1)

    // Task object passed in rcx to the frame renderer lambda.
    struct FrameTask
    {
        std::uint8_t  unknown00[0x08];   // 0x00
        void*         holder;            // 0x08 frame object
        void*         frameResources;    // 0x10
        std::uint8_t  unknown18[0x08];   // 0x18
        void*         contextSlot;       // 0x20 pointer to context pointer
        void*         declarator;        // 0x28
        std::uint8_t  unknown30[0x08];   // 0x30
        void*         setObject;         // 0x38
        void*         setControl;        // 0x40
        std::uint64_t setId[2];          // 0x48
        void*         setPayload;        // 0x58
        std::uint8_t  hasSet;            // 0x60
    };
    static_assert(offsetof(FrameTask, holder) == 0x08, "FrameTask::holder");
    static_assert(offsetof(FrameTask, frameResources) == 0x10, "FrameTask::frameResources");
    static_assert(offsetof(FrameTask, contextSlot) == 0x20, "FrameTask::contextSlot");
    static_assert(offsetof(FrameTask, declarator) == 0x28, "FrameTask::declarator");
    static_assert(offsetof(FrameTask, setObject) == 0x38, "FrameTask::setObject");
    static_assert(offsetof(FrameTask, setControl) == 0x40, "FrameTask::setControl");
    static_assert(offsetof(FrameTask, setId) == 0x48, "FrameTask::setId");
    static_assert(offsetof(FrameTask, setPayload) == 0x58, "FrameTask::setPayload");
    static_assert(offsetof(FrameTask, hasSet) == 0x60, "FrameTask::hasSet");
    static_assert(sizeof(FrameTask) >= 0x61, "FrameTask size");

    // Context object reached through FrameTask::contextSlot.
    struct FrameContext
    {
        void*         pipelineCache;     // 0x00
        std::uint8_t  unknown08[0x08];   // 0x08
        void*         resources;         // 0x10
        void*         renderer;          // 0x18
        std::uint8_t  unknown20[0x15];   // 0x20
        std::uint8_t  ended;             // 0x35
        std::uint8_t  unknown36[0x22];   // 0x36
        std::uint8_t  tail;              // 0x58
        std::uint8_t  unknown59[0x07];   // 0x59
    };
    static_assert(offsetof(FrameContext, pipelineCache) == 0x00, "FrameContext::pipelineCache");
    static_assert(offsetof(FrameContext, resources) == 0x10, "FrameContext::resources");
    static_assert(offsetof(FrameContext, renderer) == 0x18, "FrameContext::renderer");
    static_assert(offsetof(FrameContext, ended) == 0x35, "FrameContext::ended");
    static_assert(offsetof(FrameContext, tail) == 0x58, "FrameContext::tail");
    static_assert(sizeof(FrameContext) >= 0x60, "FrameContext size");

    // Element of the declare state's element vector.
    struct DeclVecElem
    {
        void* object;                    // 0x00
        void* control;                   // 0x08
    };
    static_assert(offsetof(DeclVecElem, object) == 0x00, "DeclVecElem::object");
    static_assert(offsetof(DeclVecElem, control) == 0x08, "DeclVecElem::control");
    static_assert(sizeof(DeclVecElem) == 0x10, "DeclVecElem size");

    // Declare state built on the stack and handed to the declarator and endFrame.
    struct DeclareState
    {
        std::uint8_t  unknown00[0x08];   // 0x00
        DeclVecElem*  itemsBegin;        // 0x08
        DeclVecElem*  itemsEnd;          // 0x10
        DeclVecElem*  itemsCap;          // 0x18
        std::uint8_t  unknown20[0x30];   // 0x20
        void*         node;              // 0x50
        std::uint8_t  unknown58[0x10];   // 0x58
        void*         sentinel;          // 0x68
        std::uint8_t  unknown70[0x08];   // 0x70
    };
    static_assert(offsetof(DeclareState, itemsBegin) == 0x08, "DeclareState::itemsBegin");
    static_assert(offsetof(DeclareState, itemsEnd) == 0x10, "DeclareState::itemsEnd");
    static_assert(offsetof(DeclareState, itemsCap) == 0x18, "DeclareState::itemsCap");
    static_assert(offsetof(DeclareState, node) == 0x50, "DeclareState::node");
    static_assert(offsetof(DeclareState, sentinel) == 0x68, "DeclareState::sentinel");
    static_assert(sizeof(DeclareState) == 0x78, "DeclareState size");

    // Frame set descriptor shared between the task and the declarator.
    struct FrameSetDescriptor
    {
        void*         object;            // 0x00
        void*         control;           // 0x08
        std::uint64_t value[2];          // 0x10
        void*         ptr;               // 0x20
        std::uint8_t  flag;              // 0x28
        std::uint8_t  unknown29[0x07];   // 0x29
    };
    static_assert(offsetof(FrameSetDescriptor, object) == 0x00, "FrameSetDescriptor::object");
    static_assert(offsetof(FrameSetDescriptor, control) == 0x08, "FrameSetDescriptor::control");
    static_assert(offsetof(FrameSetDescriptor, value) == 0x10, "FrameSetDescriptor::value");
    static_assert(offsetof(FrameSetDescriptor, ptr) == 0x20, "FrameSetDescriptor::ptr");
    static_assert(offsetof(FrameSetDescriptor, flag) == 0x28, "FrameSetDescriptor::flag");
    static_assert(sizeof(FrameSetDescriptor) == 0x30, "FrameSetDescriptor size");

    // Result block filled by the declare tracker.
    struct DeclareStats
    {
        std::uint64_t f00;               // 0x00
        std::uint64_t f08;               // 0x08
        std::uint8_t  unknown10[0xB8];   // 0x10
        std::uint8_t  flagC8;            // 0xC8
        std::uint8_t  unknownC9[0x07];   // 0xC9
    };
    static_assert(offsetof(DeclareStats, f08) == 0x08, "DeclareStats::f08");
    static_assert(offsetof(DeclareStats, flagC8) == 0xC8, "DeclareStats::flagC8");
    static_assert(sizeof(DeclareStats) == 0xD0, "DeclareStats size");

    // Per-thread temporary descriptor tagged with its vtable-like key.
    struct FrameTemp
    {
        void*         tag;               // 0x00
        std::uint64_t id1[2];            // 0x08
        std::uint64_t id0[2];            // 0x18
        void*         p0;                // 0x28
        void*         p1;                // 0x30
        void*         p2;                // 0x38
        std::uint8_t  active;            // 0x40
        std::uint8_t  unknown41[0x07];   // 0x41
    };
    static_assert(offsetof(FrameTemp, tag) == 0x00, "FrameTemp::tag");
    static_assert(offsetof(FrameTemp, id1) == 0x08, "FrameTemp::id1");
    static_assert(offsetof(FrameTemp, id0) == 0x18, "FrameTemp::id0");
    static_assert(offsetof(FrameTemp, p0) == 0x28, "FrameTemp::p0");
    static_assert(offsetof(FrameTemp, p1) == 0x30, "FrameTemp::p1");
    static_assert(offsetof(FrameTemp, p2) == 0x38, "FrameTemp::p2");
    static_assert(offsetof(FrameTemp, active) == 0x40, "FrameTemp::active");
    static_assert(sizeof(FrameTemp) == 0x48, "FrameTemp size");

#pragma pack(pop)

    static_assert(sizeof(void*) == 8, "x64 target required");

    void sub_67c9c20(FrameTask* self);
}

namespace native
{
    // 0xc270460: BgfxContext::endFrame (lift set; own unit lifts it).
    // rcx=this, rdx=DragonFrameResources&, r8=Declarator&, r9=IntraFrameAllocator&,
    // stack 5th = vector<HashedString>&&.
    void sub_c270460(void* self, void* frameRes, void* declarator, void* alloc, void* hashedStrings);
}
