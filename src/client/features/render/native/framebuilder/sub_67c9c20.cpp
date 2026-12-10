// LIFT 0x67c9c20 size 0x966 1.26.62.01 Frame renderer - Frame


#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67c9c20.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"
#include "client/features/render/native/helpers/sub_c267b90.h"
#include "client/features/render/native/helpers/sub_c270330.h"
#include "client/features/render/native/helpers/sub_a784c0.h"
#include "client/features/render/native/helpers/sub_67ca960.h"
#include "client/features/render/native/helpers/sub_67cab00.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/dragon/sub_e8feb10.h"

namespace native
{
    extern "C" std::uint32_t sub_eec58f0();

    namespace helpers
    {
        std::uintptr_t sub_77a1400(void* self, std::uint32_t flags);
    }
}

static_assert(sizeof(::native::framebuilder::DeclareState) == 0x78, "DeclareState layout");
static_assert(sizeof(::native::framebuilder::FrameTemp) == 0x48, "FrameTemp layout");

static ::native::Boundary<void, std::uint64_t> bnd_9bc830("sub_9bc830");
static ::native::Boundary<void> bnd_75740("sub_75740");
static ::native::Boundary<void, void*> bnd_4305e0("sub_4305e0");
static ::native::Boundary<void, void*> bnd_e938cb0("sub_e938cb0");
static ::native::Boundary<void, void*> bnd_e938d70("sub_e938d70");
static ::native::Boundary<void, void*> bnd_e935740("sub_e935740");
static ::native::Boundary<void, void*> bnd_e9432f8("sub_e9432f8");

namespace
{
    inline std::uint8_t* imageBaseBytes()
    {
        return reinterpret_cast<std::uint8_t*>(::native::imageBase());
    }

    inline void load16(void* dst, std::uintptr_t rva)
    {
        std::memcpy(dst, imageBaseBytes() + rva, 16);
    }

    inline void zero16(void* dst)
    {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(dst), _mm_setzero_si128());
    }

    inline void* tlsBlock()
    {
        std::uint8_t* tlsArray = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        std::uint32_t index = *reinterpret_cast<std::uint32_t*>(imageBaseBytes() + 0x128767C8);
        return *reinterpret_cast<void**>(tlsArray + 8 * static_cast<std::uintptr_t>(index));
    }

    static void* allocateThunk(std::uintptr_t size)
    {
        std::uint8_t* img = imageBaseBytes();
        void* iface = *reinterpret_cast<void**>(img + 0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(iface);
        using AllocFn = void* (*)(void*, std::uintptr_t);
        AllocFn fn = reinterpret_cast<AllocFn>(vtable[1]);
        return fn(iface, size);
    }

    static void releaseControl(void* control)
    {
        if (!control)
            return;
        std::uint8_t* bytes = static_cast<std::uint8_t*>(control);
        if (--*reinterpret_cast<std::uint32_t*>(bytes + 0x08) == 0)
        {
            void** vtable = *reinterpret_cast<void***>(control);
            reinterpret_cast<void (*)(void*)>(vtable[0])(control);
            if (--*reinterpret_cast<std::uint32_t*>(bytes + 0x0C) == 0)
            {
                vtable = *reinterpret_cast<void***>(control);
                reinterpret_cast<void (*)(void*)>(vtable[1])(control);
            }
        }
    }

    static void failFast()
    {
        using TerminateFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        TerminateFn fn = *reinterpret_cast<TerminateFn*>(imageBaseBytes() + 0xF9A8C78);
        fn(0, 0, 0, 0, 0);
    }
}

namespace native::framebuilder
{
    void sub_67c9c20(FrameTask* self)
    {
        // 0x67c9c20..0x67ca586
        std::uint8_t* const img = imageBaseBytes();
        std::uint8_t* frameObject;
        FrameContext* initialContext;
        std::uint8_t* renderer;
        std::uint64_t duplicate[2];
        std::uint64_t source16[2];
        std::uint64_t sourceB16[2];
        FrameTemp temp;
        DeclareState decl;
        FrameSetDescriptor setDescriptor;
        FrameSetDescriptor tempDescriptor;
        DeclareStats stats;
        void* tracker;
        std::uint8_t enabled;
        std::uint32_t threadId;
        void* tls;
        void* slot;
        void* tlsBegin;
        void* tlsEnd;
        void* candidate;
        void* payload;
        void* controlBlock;
        void* sentinel;
        void* object;
        void* control;
        DeclVecElem* oldBegin;
        DeclVecElem* oldEnd;
        DeclVecElem* oldCap;
        std::uintptr_t oldBytes;
        std::uintptr_t count;
        std::uintptr_t newCap;
        std::uintptr_t rawA;
        std::uintptr_t limitA;
        std::uintptr_t availA;
        std::uintptr_t newBytes;
        void* newBlock;
        std::uintptr_t requested;
        std::uintptr_t rawBlock;
        std::uintptr_t i;
        std::uint8_t* declBytes;
        std::uint8_t* tempBytes;

        // 0x67c9c20..0x67c9c92
        frameObject = static_cast<std::uint8_t*>(self->holder);
        initialContext = *reinterpret_cast<FrameContext**>(self->contextSlot);
        renderer = static_cast<std::uint8_t*>(initialContext->renderer);
        duplicate[0] = reinterpret_cast<std::uint64_t>(renderer);
        duplicate[1] = duplicate[0];
        tempBytes = reinterpret_cast<std::uint8_t*>(&temp);
        temp.tag = img + 0xF2BEBD0;
        temp.active = 0;
        declBytes = reinterpret_cast<std::uint8_t*>(&decl);

        // 0x67c9c56..0x67c9c92
        if (*reinterpret_cast<std::int32_t*>(img + 0x128CC420) >
            *reinterpret_cast<std::int32_t*>(static_cast<std::uint8_t*>(tlsBlock()) + 0x04))
            goto slowGuardA;

    Lc98:
        // 0x67c9c98..0x67c9cc2
        threadId = ::native::sub_eec58f0();
        tls = tlsBlock();
        if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(tls) + 0xBB8) == 0)
        {
            *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(tls) + 0xBB8) = 1;
            std::uint32_t savedThreadId = threadId;
            bnd_e9432f8(img + 0x3B4570);
            threadId = savedThreadId;
        }

        // 0x67c9cc2..0x67c9d3c
        load16(source16, 0xF2BDE50);
        load16(sourceB16, 0xF2BDE60);
        tls = tlsBlock();
        tlsEnd = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(tls) + 0xBA8);
        tlsBegin = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(tls) + 0xBA0);
        slot = img + 0x128CC3D0;
        candidate = tlsEnd;
        while (candidate != tlsBegin)
        {
            void* entry = static_cast<std::uint8_t*>(candidate) - 0x10;
            if (*reinterpret_cast<void**>(entry) == static_cast<void*>(img + 0x128CC3D0))
            {
                candidate = entry;
                slot = static_cast<std::uint8_t*>(entry) + 0x08;
                break;
            }
            candidate = entry;
        }
        if (*reinterpret_cast<std::int32_t*>(slot) == static_cast<std::int32_t>(threadId))
            goto Le00;

        // 0x67c9d42..0x67c9e00
        temp.id1[0] = sourceB16[0] + duplicate[0];
        temp.id1[1] = sourceB16[1] + duplicate[1];
        temp.id0[0] = source16[0] + duplicate[0];
        temp.id0[1] = source16[1] + duplicate[1];
        temp.p0 = renderer + 0x958;
        temp.p1 = renderer + 0x710;
        temp.p2 = renderer + 0x4C8;
        temp.active = 1;
        {
            static const std::uint32_t offsets[7] = {0x4F8, 0x740, 0x988, 0xE90, 0xC18, 0x10F0, 0x1338};
            for (i = 0; i < 7; ++i)
            {
                void* node = ::native::helpers::sub_a784c0(renderer + *(offsets + i));
                *reinterpret_cast<void**>(node) = frameObject;
                *(static_cast<std::uint8_t*>(node) + 0x08) = 0;
                *(static_cast<std::uint8_t*>(node) + 0x10) = 1;
            }
        }

    Le00:
        // 0x67c9e00..0x67c9e67
        zero16(declBytes + 0x68);
        zero16(declBytes + 0x08);
        zero16(declBytes + 0x18);
        zero16(declBytes + 0x28);
        zero16(declBytes + 0x38);
        zero16(declBytes + 0x48);
        zero16(declBytes + 0x51);

        // 0x67c9e2c..0x67c9e67
        sentinel = allocateThunk(0x30);
        if (!sentinel)
            bnd_9bc830(0x30);
        *reinterpret_cast<void**>(sentinel) = sentinel;
        *reinterpret_cast<void**>(static_cast<std::uint8_t*>(sentinel) + 0x08) = sentinel;
        *reinterpret_cast<void**>(static_cast<std::uint8_t*>(sentinel) + 0x10) = sentinel;
        *reinterpret_cast<std::uint16_t*>(static_cast<std::uint8_t*>(sentinel) + 0x18) = 0x101;
        decl.sentinel = sentinel;

        // 0x67c9e6e..0x67c9eec
        controlBlock = allocateThunk(0x48);
        if (!controlBlock)
            bnd_9bc830(0x48);
        *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(controlBlock) + 0x08) = 1;
        *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(controlBlock) + 0x0C) = 1;
        *reinterpret_cast<void**>(controlBlock) = img + 0xEFCF2D0;
        zero16(static_cast<std::uint8_t*>(controlBlock) + 0x18);
        zero16(static_cast<std::uint8_t*>(controlBlock) + 0x28);
        *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(controlBlock) + 0x38) = 0xF;
        *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(controlBlock) + 0x40) = 0;
        payload = static_cast<std::uint8_t*>(controlBlock) + 0x10;
        *reinterpret_cast<void**>(payload) = img + 0xF2BEBE0;
        tempDescriptor.object = payload;
        tempDescriptor.control = controlBlock;

        // 0x67c9eec..0x67c9f07
        if (decl.itemsEnd != decl.itemsCap)
        {
            decl.itemsEnd->object = payload;
            decl.itemsEnd->control = controlBlock;
            ++decl.itemsEnd;
            goto L186;
        }

        // 0x67c9f0c..0x67ca182
        oldBegin = decl.itemsBegin;
        oldEnd = decl.itemsEnd;
        oldCap = decl.itemsCap;
        oldBytes = reinterpret_cast<std::uintptr_t>(oldEnd) - reinterpret_cast<std::uintptr_t>(oldBegin);
        count = oldBytes >> 4;
        newCap = count + 1;
        rawA = count >> 1;
        limitA = 0x0FFFFFFFFFFFFFFFULL;
        availA = limitA - rawA;
        rawA = rawA + count;
        if (rawA <= newCap)
            rawA = newCap;
        if (count > availA)
            rawA = limitA;
        if ((rawA >> 0x3C) != 0)
            bnd_75740();
        newBytes = rawA << 4;
        newBlock = nullptr;
        if (rawA != 0)
        {
            if (rawA < 0x100)
            {
                newBlock = allocateThunk(newBytes);
                if (!newBlock)
                    bnd_9bc830(newBytes);
            }
            else
            {
                if (rawA >= 0xFFFFFFFFFFFFFFEULL)
                    bnd_75740();
                requested = newBytes + 0x27;
                newBlock = allocateThunk(requested);
                if (!newBlock)
                    bnd_9bc830(requested);
                rawBlock = reinterpret_cast<std::uintptr_t>(newBlock);
                newBlock = reinterpret_cast<void*>((rawBlock + 0x27) & ~static_cast<std::uintptr_t>(0x1F));
                *reinterpret_cast<std::uintptr_t*>(static_cast<std::uint8_t*>(newBlock) - 0x08) = rawBlock;
            }
        }
        reinterpret_cast<DeclVecElem*>(newBlock)[count].object = payload;
        reinterpret_cast<DeclVecElem*>(newBlock)[count].control = controlBlock;
        for (i = 0; i < count; ++i)
        {
            *(reinterpret_cast<DeclVecElem*>(newBlock) + i) = *(oldBegin + i);
            zero16(oldBegin + i);
        }
        for (i = 0; i < count; ++i)
            releaseControl((oldBegin + i)->control);
        if (oldBegin)
        {
            std::uintptr_t blockSize = reinterpret_cast<std::uintptr_t>(oldCap) - reinterpret_cast<std::uintptr_t>(oldBegin);
            void* blockBase = oldBegin;
            if (blockSize >= 0x1000)
            {
                std::uint64_t header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(oldBegin) - 0x08);
                std::uintptr_t delta = reinterpret_cast<std::uintptr_t>(oldBegin) - 0x08 - header;
                if (delta >= 0x20)
                    failFast();
                blockSize += 0x27;
                blockBase = reinterpret_cast<void*>(header);
            }
            ::native::sub_e935700(reinterpret_cast<std::uint64_t>(blockBase), blockSize);
        }
        decl.itemsBegin = reinterpret_cast<DeclVecElem*>(newBlock);
        decl.itemsEnd = reinterpret_cast<DeclVecElem*>(static_cast<std::uint8_t*>(newBlock) + newCap * 16);
        decl.itemsCap = reinterpret_cast<DeclVecElem*>(static_cast<std::uint8_t*>(newBlock) + newBytes);

    L186:
        // 0x67ca186..0x67ca1f2
        decl.node = decl.itemsBegin->object;
        {
            FrameContext* bgfx = *reinterpret_cast<FrameContext**>(self->contextSlot);
            ::native::helpers::sub_77a1400(img + 0x1244FD00, 4);
            if (*reinterpret_cast<std::uint32_t*>(img + 0x12ADF818) == 0 && bgfx->ended == 0)
                bgfx->ended = 1;
            if (bgfx->pipelineCache)
                ::native::sub_e8feb10(reinterpret_cast<::PipelineDiskCache*>(bgfx->pipelineCache));
            if (bgfx->ended == 0)
            {
                std::uint32_t value = *reinterpret_cast<std::uint32_t*>(img + 0x12ADF818) + 0xFFFFFFF9u;
                ::native::helpers::sub_c267b90(bgfx->resources, static_cast<std::uint32_t>(value < 2));
                ::native::helpers::sub_c270330(static_cast<std::uint8_t*>(static_cast<void*>(bgfx)) + 0x58);
            }
        }

        // 0x67ca1f3..0x67ca218
        if (*reinterpret_cast<std::int32_t*>(img + 0x129FB378) >
            *reinterpret_cast<std::int32_t*>(static_cast<std::uint8_t*>(tlsBlock()) + 0x04))
            goto slowGuardB;

    L218:
        // 0x67ca218..0x67ca24d
        tracker = img + 0x129FB240;
        enabled = 0;
        stats.f08 = 0;
        stats.flagC8 = 0;
        enabled = static_cast<std::uint8_t>(::native::helpers::sub_39a7d40(tracker, &stats, &tempDescriptor));
        object = self->declarator;

        // 0x67ca24d..0x67ca31b
        control = nullptr;
        setDescriptor.flag = 0;
        if (self->hasSet == 1)
        {
            zero16(&setDescriptor);
            control = self->setControl;
            if (control)
                ++*reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(control) + 0x08);
            setDescriptor.object = self->setObject;
            setDescriptor.control = control;
            setDescriptor.value[0] = self->setId[0];
            setDescriptor.value[1] = self->setId[1];
            setDescriptor.ptr = self->setPayload;
            setDescriptor.flag = 1;
            tempDescriptor.flag = 0;
            zero16(&tempDescriptor);
            if (control)
                ++*reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(control) + 0x08);
            tempDescriptor.object = setDescriptor.object;
            tempDescriptor.control = control;
            tempDescriptor.value[0] = setDescriptor.value[0];
            tempDescriptor.value[1] = setDescriptor.value[1];
            tempDescriptor.ptr = setDescriptor.ptr;
            tempDescriptor.flag = 1;
        }
        else
        {
            tempDescriptor.flag = 0;
        }

        // 0x67ca322..0x67ca33d
        {
            void** vtable = *reinterpret_cast<void***>(object);
            using DeclareFn = void (*)(void*, void*, void*, void*);
            DeclareFn declareFn = reinterpret_cast<DeclareFn>(vtable[1]);
            declareFn(object, &decl, self->frameResources, &tempDescriptor);
        }

        // 0x67ca33e..0x67ca375
        if (control && setDescriptor.flag == 1)
            releaseControl(control);

        // 0x67ca37b..0x67ca399
        if (enabled == 1)
            ::native::helpers::sub_77a2500(
                img + 0x1244FD00,
                reinterpret_cast<::native::helpers::sub_77a2500_rdx*>(&stats),
                reinterpret_cast<::native::helpers::sub_77a2500_r8*>(static_cast<std::uint8_t*>(tracker) + 0x60));

        // 0x67ca399..0x67ca3ec
        {
            FrameContext* bgfx = *reinterpret_cast<FrameContext**>(self->contextSlot);
            zero16(&tempDescriptor);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&tempDescriptor) + 0x10) = 0;
            ::native::sub_c270460(
                bgfx,
                static_cast<std::uint8_t*>(self->frameResources) + 0x268,
                &decl,
                self->holder,
                &tempDescriptor);
            bnd_4305e0(&tempDescriptor);
            ::native::helpers::sub_67ca960(&decl);
            ::native::helpers::sub_67cab00(&temp);
        }
        goto Lfinish;

    slowGuardA:
        // 0x67ca46c..0x67ca4d0
        bnd_e938cb0(img + 0x128CC420);
        if (*reinterpret_cast<std::int32_t*>(img + 0x128CC420) == -1)
        {
            *reinterpret_cast<std::uint32_t*>(img + 0x128CC3D0) = 0;
            zero16(img + 0x128CC3D8);
            zero16(img + 0x128CC3E8);
            zero16(img + 0x128CC3F8);
            zero16(img + 0x128CC408);
            *reinterpret_cast<std::uint64_t*>(img + 0x128CC418) = 0;
            {
                std::uint32_t id = ::native::sub_eec58f0();
                *reinterpret_cast<std::uint32_t*>(img + 0x128CC3D0) = id;
            }
            bnd_e938d70(img + 0x128CC420);
        }
        goto Lc98;

    slowGuardB:
        // 0x67ca4d5..0x67ca55b
        bnd_e938cb0(img + 0x129FB378);
        if (*reinterpret_cast<std::int32_t*>(img + 0x129FB378) == -1)
        {
            struct NameView
            {
                void* data;
                std::uint64_t size;
            };
            NameView nameView;
            std::uint8_t local16[16];
            nameView.data = img + 0xF5D115C;
            nameView.size = 0x16;
            std::memcpy(local16, img + 0xF2BEC00, 16);
            ::native::helpers::sub_2fe330(
                reinterpret_cast<::native::helpers::sub_2fe330_rcx*>(img + 0x129FB240),
                reinterpret_cast<const ::native::helpers::sub_2fe330_rdx*>(local16),
                1,
                reinterpret_cast<::native::helpers::sub_2fe330_r9*>(&nameView),
                0x228B22,
                img + 0xF2BEBB0);
            bnd_e935740(img + 0x67CADE0);
            bnd_e938d70(img + 0x129FB378);
        }
        goto L218;

    Lfinish:
        return;
    }
}

#if 0
67c9c9d  call 0xEEC58F0
67c9d63  call 0xA784C0
67c9d7a  call 0xA784C0
67c9d91  call 0xA784C0
67c9da8  call 0xA784C0
67c9dbf  call 0xA784C0
67c9dd6  call 0xA784C0
67c9df0  call 0xA784C0
67c9e43  call qword ptr [0xF99FFA0]
67c9e81  call qword ptr [0xF99FFA0]
67c9f96  call qword ptr [0xF99FFA0]
67c9fc8  call qword ptr [0xF99FFA0]
67c9fde  call 0x9BC830
67ca112  call qword ptr [0xF99FFA0]
67ca129  call qword ptr [0xF99FFA0]
67ca164  call 0xE935700
67ca1a0  call 0x77A1400
67ca1c1  call 0xE8FEB10
67ca1e0  call 0xC267B90
67ca1ed  call 0xC270330
67ca244  call 0x39A7D40
67ca337  call qword ptr [0xF99FFA0]
67ca35e  call qword ptr [0xF99FFA0]
67ca375  call qword ptr [0xF99FFA0]
67ca393  call 0x77A2500
67ca3cd  call 0xC270460
67ca3da  call 0x4305E0
67ca3e3  call 0x67CA960
67ca3ec  call 0x67CAB00
67ca430  call 0xE9432F8
67ca442  call 0x9BC830
67ca452  call 0x9BC830
67ca461  call 0x9BC830
67ca473  call 0xE938CB0
67ca4b9  call 0xEEC58F0
67ca4cb  call 0xE938D70
67ca4dc  call 0xE938CB0
67ca53d  call 0x2FE330
67ca54a  call 0xE935740
67ca556  call 0xE938D70
67ca560  call 0x75740
67ca566  call 0x75740
67ca57f  call qword ptr [0xF9A8C78]
#endif

LIFT_FN(sub_67c9c20, "Frame renderer - Frame", 0x67c9c20, ::native::framebuilder::sub_67c9c20, nullptr);
