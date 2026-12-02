// LIFT 0x67e6730 size 0x214 1.26.62.01 sub_67e6730
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e6730.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_675fb30.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

namespace native { void* ThreadLocalObject_get(void* self); }

namespace native::helpers {

LIFT_FN(sub_67e6730, "sub_67e6730", 0x67e6730, sub_67e6730, nullptr);

// Verbatim call instructions from the disassembly of [0x67e6730, 0x67e6944) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x67e6758  call 0x5ABA5C0
0x67e67aa  call qword ptr [0xF99FFA0]
0x67e67b9  call 0x675FB30
0x67e67d1  call qword ptr [0xF99FFA0]
0x67e67fd  call 0x675F3B0
0x67e682d  call qword ptr [0xF99FFA0]
0x67e6860  call 0x1EF6F90
0x67e6878  call qword ptr [0xF99FFA0]
0x67e68a4  call 0x678D690
0x67e68dc  call qword ptr [0xF99FFA0]
0x67e68fc  call 0xEEC6EC0
0x67e6915  call 0x5ABA6D0
0x67e692d  call qword ptr [0xF99FFA0]
#endif

// Boundary / game callees not exposed by the included lifted headers.
extern "C" void sub_1ef6f90(void* rcx, void* rdx, void* r8);
extern "C" void sub_5aba6d0(void* rcx, void* rdx, void* r8);

struct VectorBase;
struct Element;
uintptr_t sub_678d690(VectorBase*, const Element*);

// Guarded virtual entry: the object is passed in rcx and the guard id in dl.
using GuardEntry = std::uint8_t(*)(void*, std::uint8_t);

// Field layout for sub_67e6730_FrameData / sub_67e6730_DrawCommand is guarded by the
// offsetof static_assert checks in sub_67e6730.h.
uintptr_t sub_67e6730(void* self, void* a2, void* a3, void* a4, void* a5) {
    void* rdi = a4;
    void* rbx = a3;
    void* r14 = a2;

    // 0x67e6758  call 0x5ABA5C0  per-thread frame-data block into rsi
    void* rsi = ::native::ThreadLocalObject_get(self);
    auto* fd = reinterpret_cast<sub_67e6730_FrameData*>(rsi);

    // 0x67e6760..0x67e678f  zero the 0xC8-byte draw-command template on the stack
    sub_67e6730_DrawCommand record{};
    std::uint8_t guardToken = 0;

    // 0x67e6730..0x67e6846 block 0
    {
        // 0x67e679a..0x67e67b0  guarded virtual call, id 0x4A, token kept
        {
            void* obj = ::native::gameData<void*>(0x1233E1B0);
            void** vt = *reinterpret_cast<void***>(obj);
            guardToken = reinterpret_cast<GuardEntry>(vt[2])(obj, 0x4A);
        }

        // 0x67e67b3..0x67e67be  sub_675fb30(rsi+0x648, a2)
        sub_675fb30(reinterpret_cast<DrawItemPool*>(&fd->vec648Begin), reinterpret_cast<DrawItem*>(r14));

        // 0x67e67bf..0x67e67d7  guarded virtual call with the saved token
        {
            void* obj = ::native::gameData<void*>(0x1233E1B0);
            void** vt = *reinterpret_cast<void***>(obj);
            reinterpret_cast<GuardEntry>(vt[2])(obj, guardToken);
        }

        // 0x67e67d8..0x67e67ef  last index of the 0x48-byte record pool
        std::uint32_t d648 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(fd->vec648End))
                           - static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(fd->vec648Begin));
        d648 >>= 3;
        d648 *= 0xFFFF8E39u;
        d648 -= 1u;
        record.last648 = static_cast<std::uint16_t>(d648);

        // 0x67e67f3..0x67e67fd  sub_675f3b0(rsi+0x780, a3)
        sub_675f3b0(reinterpret_cast<void*>(&fd->vec780Begin), rbx);

        // 0x67e6802..0x67e6819  last index of the 0x58-byte record pool
        std::uint32_t d780 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(fd->vec780End))
                           - static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(fd->vec780Begin));
        d780 >>= 3;
        d780 *= 0xFFFF8BA3u;
        d780 -= 1u;
        record.last780 = static_cast<std::uint16_t>(d780);

        // 0x67e681d..0x67e6833  guarded virtual call, id 0x4A, token kept
        {
            void* obj = ::native::gameData<void*>(0x1233E1B0);
            void** vt = *reinterpret_cast<void***>(obj);
            guardToken = reinterpret_cast<GuardEntry>(vt[2])(obj, 0x4A);
        }

        std::uintptr_t end8a8 = reinterpret_cast<std::uintptr_t>(fd->vec8a0End);
        std::uintptr_t cap8b0 = reinterpret_cast<std::uintptr_t>(fd->vec8a0Cap);
        if (end8a8 != cap8b0) {
            // 0x67e6846..0x67e6854 block 1: store the a4 word at end, advance by 2
            *reinterpret_cast<std::uint16_t*>(end8a8) = *reinterpret_cast<std::uint16_t*>(rdi);
            fd->vec8a0End = reinterpret_cast<void*>(end8a8 + 2);
        } else {
            // 0x67e6856..0x67e6865 block 2: grow the vector, then append the a4 word
            sub_1ef6f90(reinterpret_cast<void*>(&fd->vec8a0Begin), reinterpret_cast<void*>(end8a8), rdi);
        }
    }

    // 0x67e6866..0x67e68ef block 3
    {
        // 0x67e6866..0x67e687e  guarded virtual call with the saved token
        {
            void* obj = ::native::gameData<void*>(0x1233E1B0);
            void** vt = *reinterpret_cast<void***>(obj);
            reinterpret_cast<GuardEntry>(vt[2])(obj, guardToken);
        }

        // 0x67e6886..0x67e6896  last index of the uint16 record pool
        std::uint32_t d8a0 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(fd->vec8a0End))
                           - static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(fd->vec8a0Begin));
        d8a0 >>= 1;
        d8a0 -= 1u;
        record.last8a0 = static_cast<std::uint16_t>(d8a0);

        // 0x67e689a..0x67e68a4  sub_678d690(rsi+0x5d0, a5)
        sub_678d690(reinterpret_cast<VectorBase*>(&fd->vec5d0Begin), reinterpret_cast<const Element*>(a5));

        // 0x67e68a9  command header
        record.header = 0x42001001ull;

        // 0x67e68b1..0x67e68c8  last index of the 0x60-byte record pool
        std::uint32_t d5d0 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(fd->vec5d0End))
                           - static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(fd->vec5d0Begin));
        d5d0 >>= 5;
        d5d0 *= 0xFFFFAAABu;
        d5d0 -= 1u;
        record.last5d0 = static_cast<std::uint16_t>(d5d0);

        // 0x67e68cc..0x67e68e2  guarded virtual call, id 0x4A, token kept
        {
            void* obj = ::native::gameData<void*>(0x1233E1B0);
            void** vt = *reinterpret_cast<void***>(obj);
            guardToken = reinterpret_cast<GuardEntry>(vt[2])(obj, 0x4A);
        }

        std::uintptr_t endRec = reinterpret_cast<std::uintptr_t>(fd->recordsEnd);
        std::uintptr_t capRec = reinterpret_cast<std::uintptr_t>(fd->recordsCap);
        if (endRec != capRec) {
            // 0x67e68ef..0x67e6909 block 4: copy the template into the slot, advance by 0xC8
            sub_eec6ec0(reinterpret_cast<void*>(endRec), static_cast<void*>(&record), 0xC8);
            fd->recordsEnd = reinterpret_cast<void*>(endRec + 0xC8);
        } else {
            // 0x67e690b..0x67e691a block 5: grow the record vector, then append the template
            sub_5aba6d0(rsi, reinterpret_cast<void*>(endRec), static_cast<void*>(&record));
        }
    }

    // 0x67e691b..0x67e6944 block 6
    {
        // 0x67e691b..0x67e6933  guarded virtual call with the saved token; result stays in rax
        void* obj = ::native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(obj);
        return static_cast<uintptr_t>(reinterpret_cast<GuardEntry>(vt[2])(obj, guardToken));
    }
}

} // namespace native::helpers
