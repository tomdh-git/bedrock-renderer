// LIFT 0x66a6190 size 0x21f 1.26.62.01 sub_66a6190
// layout checks via static_assert in sub_66a6190.h (offsetof assertions)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66a6190.h"
#include "client/features/render/native/helpers/sub_c2adac0.h"
#include "client/features/render/native/helpers/sub_c2adfd0.h"
#include "client/features/render/native/helpers/sub_c2ae240.h"
#include "client/features/render/native/helpers/sub_675d320.h"

#include <cstddef>
#include <cstdint>

namespace native::helpers {

#if 0
0x66a627a  call 0xC2ADAC0
0x66a629e  call qword ptr [0xF99FFA0]
0x66a62b8  call qword ptr [0xF99FFA0]
0x66a6301  call 0xC2ADFD0
0x66a633d  call 0x675D320
0x66a6352  call 0xC2AE240
0x66a6387  call qword ptr [0xF99FFA0]
0x66a639d  call qword ptr [0xF99FFA0]
0x66a63a8  call 0x1166E0
#endif

// Boundary CRT function reached from the unreachable tag>3 path.
extern "C" void sub_1166e0();

// Stack slot for the array loop (0x66a624b..0x66a62be): p0@0, p1@8, tag@0x18.
#pragma pack(push, 1)
struct LoopSlot {
    void* p0;
    void* p1;
    std::uint8_t pad0x10[8];
    std::uint8_t tag; // +0x18
};
// Stack slot handed to sub_c2adfd0 / sub_c2ae240: data0@0, data1@8, tag@0x10.
struct SrcSlot {
    void* data0;
    void* data1;
    std::uint8_t tag; // +0x10
};
#pragma pack(pop)

static_assert(offsetof(LoopSlot, p0) == 0x00, "loop slot p0");
static_assert(offsetof(LoopSlot, p1) == 0x08, "loop slot p1");
static_assert(offsetof(LoopSlot, tag) == 0x18, "loop slot tag");
static_assert(offsetof(SrcSlot, data0) == 0x00, "src slot data0");
static_assert(offsetof(SrcSlot, data1) == 0x08, "src slot data1");
static_assert(offsetof(SrcSlot, tag) == 0x10, "src slot tag");

// Refcounted object {vtable@0, strong@8, weak@0xc}. Decrement strong; at zero
// call vtable[0], then decrement weak and call vtable[1] when it reaches zero.
// The indirect calls mirror the guarded game call, invoking the loaded slot.
static void release_refcounted(void* obj) {
    if (!obj) {
        return;
    }
    std::uint32_t* counts = reinterpret_cast<std::uint32_t*>(obj);
    if (--counts[2] == 0) { // +0x08 strong
        void** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void (*)(void*)>(vt[0])(obj);
        if (--counts[3] == 0) { // +0x0c weak
            void** vt2 = *reinterpret_cast<void***>(obj);
            reinterpret_cast<void (*)(void*)>(vt2[1])(obj);
        }
    }
}

void* sub_66a6190(void* rcx, void* rdx, void* r8) {
    auto* a0 = reinterpret_cast<sub_66a6190_rcx*>(rcx);
    auto* a1 = reinterpret_cast<sub_66a6190_rdx*>(rdx);
    auto* a2 = reinterpret_cast<sub_66a6190_r8*>(r8);

    // 0x66a6190..0x66a6202: build the result object.
    a0->f0 = *reinterpret_cast<void**>(a1->f0); // 0x66a61bb..0x66a61c1
    a0->f38 = 0;                                // 0x66a61c4
    a0->f40 = 0;                                // 0x66a61c8
    a0->f48 = 0;                                // 0x66a61cf
    a0->f8[0] = 0;                              // 0x66a61da (16 zero bytes)
    a0->f8[1] = 0;
    a0->f18[0] = 0;                             // 0x66a61de (16 zero bytes)
    a0->f18[1] = 0;
    a0->f50 = rdx;                              // 0x66a61e2

    const std::int64_t f1c = a2->f1c;           // 0x66a61e6 (always read)
    std::int64_t r14 = 0;                       // 0x66a61ea
    if (a2->f20 != 0) {                         // 0x66a61ed..0x66a61f2
        r14 = f1c;
    }

    void* begin = a2->f28;                      // 0x66a61f6
    void* end = a2->f30;                        // 0x66a61fa
    if (begin != end) {                         // 0x66a61fe..0x66a6202
        std::size_t off = 8;                    // 0x66a6208 r15d
        std::size_t idx = 0;                    // 0x66a620e r12d
        for (;;) {
            // 0x66a6243..0x66a625c: per-entry value and refcounted pointer.
            std::uint32_t r9d = *reinterpret_cast<std::uint32_t*>(
                reinterpret_cast<std::uintptr_t>(a2->f0) + idx * 8 + 4);
            void** arr = reinterpret_cast<void**>(a2->f28);
            void* curr = arr[off / sizeof(void*)];
            if (curr) {                         // 0x66a6253..0x66a6258
                ++reinterpret_cast<std::uint32_t*>(curr)[2];
            }
            void* prev = arr[(off - 8) / sizeof(void*)];

            // 0x66a625c..0x66a627a: fill the slot and call.
            LoopSlot slot;
            slot.p0 = prev;                     // 0x66a625c..0x66a6261
            slot.p1 = curr;                     // 0x66a6265..0x66a6269
            slot.tag = 2;                       // 0x66a626d
            sub_c2adac0(a0, &slot, 0, static_cast<std::uint64_t>(r9d));
            // 0x66a6280..0x66a62be: tag==2 releases the pointed-to object.
            if (slot.tag == 2) {
                release_refcounted(slot.p1);
            }

            // 0x66a6220..0x66a623d: advance and re-test the array bounds.
            ++idx;
            void* cur_begin = a2->f28;
            void* cur_end = a2->f30;
            std::size_t count =
                (reinterpret_cast<std::uintptr_t>(cur_end) -
                 reinterpret_cast<std::uintptr_t>(cur_begin)) >> 4;
            off += 0x10;
            if (idx >= count) {
                break;
            }
        }
    }

    // 0x66a62c3..0x66a62e8: source slot from a2->f40 and a2->f48.
    SrcSlot src;
    src.data0 = a2->f40;                        // 0x66a62dc..0x66a62e0
    src.data1 = nullptr;
    src.tag = 3;                                // 0x66a62e8
    void* ref = a2->f48;                        // 0x66a62c7
    if (ref) {                                  // 0x66a62cb..0x66a62da
        ++reinterpret_cast<std::uint32_t*>(ref)[2];
        ref = a2->f48;
    }
    src.data1 = ref;                            // 0x66a62e4

    // 0x66a62ec..0x66a6301: storage address is a0+0x28.
    void* smart_ptr_storage = reinterpret_cast<char*>(a0) + 0x28;
    sub_c2adfd0(4,
                reinterpret_cast<SmartPointerContainer*>(&smart_ptr_storage),
                reinterpret_cast<SourceData*>(&src),
                nullptr);                       // 0x66a6301

    std::uint8_t tag = src.tag;                 // 0x66a6306
    if (tag < 3) {                              // 0x66a630a..0x66a630d
        a0->f40 = 0;                            // 0x66a630f
        a0->f48 = static_cast<std::uint64_t>(r14); // 0x66a6316
        return rcx;                             // 0x66a631a
    }
    if (tag != 3) {                             // 0x66a6333
        sub_1166e0();                           // 0x66a63a8
        return rcx;
    }

    // 0x66a6335..0x66a6352: tag==3 path.
    void* r = sub_675d320(reinterpret_cast<char*>(a0->f50) + 8); // 0x66a6335..0x66a633d
    sub_c2ae240(reinterpret_cast<char*>(r) + 0x50,
                reinterpret_cast<void*>(&smart_ptr_storage),
                reinterpret_cast<SourceData*>(&src)); // 0x66a6352

    tag = src.tag;                              // 0x66a6358
    a0->f40 = 0;                                // 0x66a6360
    a0->f48 = static_cast<std::uint64_t>(r14);  // 0x66a6367
    if (tag == 3) {                             // 0x66a636b..0x66a636d
        release_refcounted(src.data1);          // 0x66a636f..0x66a63a3
    }
    return rcx;                                 // 0x66a631a
}

LIFT_FN(sub_66a6190, "sub_66a6190", 0x66a6190, sub_66a6190, nullptr);

} // namespace native::helpers
