// LIFT 0xbb47e50 size 0x253 1.26.62.01 sub_bb47e50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb47e50.h"
#include "client/features/render/native/helpers/sub_bb48140.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

// Callees outside the lift set: the testing DLL binds these RVAs to the game.
extern "C" void sub_bc0e8f0(void* rcx, void* rdx, void* r8, void* r9, void* stack5);
extern "C" void sub_bc0ed50(void* rcx, void* rdx, void* r8);

namespace native::helpers {

LIFT_FN(sub_bb47e50, "sub_bb47e50", 0xbb47e50, sub_bb47e50, nullptr);

// Verbatim call instructions from the disassembly of [0xbb47e50, 0xbb480a3) (rdis `fn` output).
#if 0
0xbb47ea5  call 0xBC0E8F0
0xbb47f4d  call 0xBB48140
0xbb47fcc  call 0xBC0ED50
0xbb47fec  call qword ptr [0xF99FFA0]
0xbb48004  call qword ptr [0xF99FFA0]
0xbb48024  call qword ptr [0xF99FFA0]
0xbb4803c  call qword ptr [0xF99FFA0]
0xbb48064  call qword ptr [0xF99FFA0]
0xbb48080  call qword ptr [0xF99FFA0]
#endif

static_assert(sizeof(void*) == 8, "x64 pointer width");

void sub_bb47e50(std::uint32_t a0, void* a1, std::uint32_t a2, void* a3,
                 void* a4, void* a5, void* a6, void* a7,
                 void* a8, void* a9) {
    (void)a4;
    (void)a5;
    (void)a6;
    (void)a7;

    auto* ctx = static_cast<sub_bb47e50_Context*>(a1);
    auto* arg9 = static_cast<sub_bb47e50_ScopedArg*>(a8);

    sub_bb47e50_RangeHolder holder{};
    sub_bb47e50_MatchFunctor functor{};
    sub_bb47e50_SharedPair pair1{};
    sub_bb47e50_SharedPair pair2{};

    auto incref32 = [](void* p) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(p) + 0x8));
    };
    auto release_ctrl = [](void* ctrl) {
        if (ctrl == nullptr) {
            return;
        }
        using VFn = void (*)(void*);
        auto* bytes = static_cast<std::uint8_t*>(ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(bytes + 0x8)) == 0) {
            void** vt = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<VFn>(vt[0])(ctrl);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(bytes + 0xC)) == 0) {
                reinterpret_cast<VFn>(vt[1])(ctrl);
            }
        }
    };

    // 0xbb47e50..0xbb47eb7: basic block 0
    void* src = ctx->ptrA78;
    void* src2 = *reinterpret_cast<void**>(src);
    src2 = static_cast<std::uint8_t*>(src2) + 0x40;
    sub_bc0e8f0(&holder, src2, &ctx->at9d0, &pair2, &functor);

    sub_bb47e50_RangeElement* it = holder.begin;
    sub_bb47e50_RangeElement* end = holder.end;

    // 0xbb47eb7..0xbb47ec0: basic block 1 (alignment nop)
    // 0xbb47ec0..0xbb47ec4: basic block 2 (loop increment)
    // 0xbb47ec4..0xbb47ecd: basic block 3 (loop test)
    for (; it != end; it = reinterpret_cast<sub_bb47e50_RangeElement*>(
             reinterpret_cast<std::uint8_t*>(it) + 0x18)) {
        // 0xbb47ecd..0xbb47ed6: basic block 4
        auto* pa = static_cast<sub_bb47e50_ObjectA*>(it->objectA);
        if (pa == nullptr) {
            continue;
        }
        // 0xbb47ed6..0xbb47edf: basic block 5
        auto* pb = static_cast<sub_bb47e50_ObjectB*>(it->objectB);
        if (pb == nullptr) {
            continue;
        }
        // 0xbb47edf..0xbb47ee5: basic block 6
        if ((pa->flags & 0x8) == 0) {
            continue;
        }
        // 0xbb47ee5..0xbb47ef1: basic block 7
        auto* rec = static_cast<sub_bb47e50_Record*>(pb->array);
        if (rec == nullptr) {
            continue;
        }
        // 0xbb47ef1..0xbb47f04: basic block 8
        std::uint32_t byteOffset =
            static_cast<std::uint32_t>(pa->index) << 6;
        rec = reinterpret_cast<sub_bb47e50_Record*>(
            reinterpret_cast<std::uint8_t*>(rec) + byteOffset);
        if (rec->id38 != a0) {
            continue;
        }
        // 0xbb47f04..0xbb47f0d: basic block 9
        if (static_cast<std::uint32_t>(rec->id3c) != a2) {
            continue;
        }

        // 0xbb47f0d..0xbb47f1a: basic block 10
        functor.ptr = nullptr;
        functor.ctrl = nullptr;
        if (rec->ctrl1 != nullptr) {
            // 0xbb47f1a..0xbb47f1e: basic block 11
            incref32(rec->ctrl1);
        }

        // 0xbb47f1e..0xbb47f60: basic block 12
        functor.ptr = rec->ptr1;
        functor.ctrl = rec->ctrl1;
        functor.extra = rec->payload30;
        std::memcpy(functor.payload, rec->payload20, sizeof(functor.payload));

        {
            using Sub48140Fn = void (*)(void*, void*, void*);
            reinterpret_cast<Sub48140Fn>(&sub_bb48140)(a9, a3, &functor);
        }

        // 0xbb47f60..0xbb47f71: basic block 13
        void* intrusive = rec->ptr0;
        bool extraDispatch = false;
        if (intrusive != nullptr) {
            _InterlockedIncrement16(reinterpret_cast<volatile short*>(
                static_cast<std::uint8_t*>(intrusive) + 0x10));
            extraDispatch =
                (static_cast<std::uint8_t*>(intrusive)[0x12] & 0x1) != 0;
        }

        if (extraDispatch) {
            // 0xbb47f71..0xbb47f8c: basic block 14
            void* target = arg9->ptr100;
            pair2.ptr = nullptr;
            pair2.ctrl = nullptr;
            void* functorCtrl = functor.ctrl;
            // 0xbb47f8c..0xbb47f96: basic block 15
            if (functorCtrl != nullptr) {
                incref32(functorCtrl);
            }
            // 0xbb47f96..0xbb47f98: basic block 16
            // 0xbb47f98..0xbb47fb1: basic block 17
            pair2.ptr = functor.ptr;
            pair2.ctrl = functorCtrl;
            pair1.ptr = nullptr;
            pair1.ctrl = nullptr;
            if (rec->ctrl0 != nullptr) {
                // 0xbb47fb1..0xbb47fb5: basic block 18
                incref32(rec->ctrl0);
            }
            // 0xbb47fb5..0xbb47fdb: basic block 19
            pair1.ptr = rec->ptr0;
            pair1.ctrl = rec->ctrl0;
            sub_bc0ed50(target, &pair1, &pair2);

            // 0xbb47fdb..0xbb47fe2: basic block 20
            // 0xbb47fe2..0xbb47ff9: basic block 21
            // 0xbb47ff9..0xbb4800a: basic block 22
            release_ctrl(pair1.ctrl);
            // 0xbb4800a..0xbb48013: basic block 23
            // 0xbb48013..0xbb4801a: basic block 24
            // 0xbb4801a..0xbb48031: basic block 25
            // 0xbb48031..0xbb48042: basic block 26
            release_ctrl(pair2.ctrl);
        }

        // 0xbb48042..0xbb4804f: basic block 27
        // 0xbb4804f..0xbb4805a: basic block 28
        // 0xbb4805a..0xbb48075: basic block 29
        // 0xbb48075..0xbb4808b: basic block 30
        release_ctrl(functor.ctrl);
    }

    // 0xbb4808b..0xbb480a3: basic block 31 (epilogue)
}

} // namespace native::helpers
