// LIFT 0xc28b100 size 0x529 1.26.62.01 loader destructor
#include "client/features/render/native/dragon/sub_c28b100.h"

// Whole range of the function: 0xc28b100..0xc28b629
// The prologue saves rbp,r15,r14,r12,rsi,rdi,rbx plus xmm6 and reserves 0x40 bytes of
// stack; the epilogue restores exactly that and returns void (RAX is never given a
// defined value). RCX (the loader object) is moved to RSI at 0xc28b11f.

namespace native {

static_assert(sizeof(void*) == 8, "sub_c28b100: x64");
static_assert(sizeof(SubC28b100Loader) >= 0x228, "sub_c28b100: loader object covers +0x220");
static_assert(offsetof(SubC28b100Loader, object220) == 0x220, "sub_c28b100: object at +0x220");
static_assert(offsetof(SubC28b100Loader, lock1D0) + 0x4C == 0x21C, "sub_c28b100: lock1D0 state at +0x21C");
static_assert(offsetof(SubC28b100ListNode, flag) == 0x30, "sub_c28b100: list node flag at +0x30");

// 0xc28b60f..0xc28b629: the allocation-check failure path. Five zero arguments on the
// stack ([rsp+0x20]=0) and in ecx/edx/r8d/r9d, then `call qword ptr [0xF9A8C78]` (the
// loader-patched CRT invalid-parameter handler), followed by int3: noreturn.
[[noreturn]] static void sub_c28b100_reportFailure() {
    using Fatal = std::uintptr_t(__cdecl*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
    reinterpret_cast<Fatal>(*reinterpret_cast<std::uintptr_t*>(imageBase() + 0xF9A8C78))(
        std::uintptr_t{0}, std::uintptr_t{0}, std::uintptr_t{0}, std::uintptr_t{0}, std::uintptr_t{0});
    __assume(false);
}

void sub_c28b100(void* a0raw) {
    // 0xc28b100..0xc28b11f: prologue; rsi = a0.
    std::uint8_t* const base = static_cast<std::uint8_t*>(a0raw);
    SubC28b100Loader* const self = static_cast<SubC28b100Loader*>(a0raw);

    // 0xc28b122  call 0xC28B720: loader releaseAll (destroy MaterialInstances).
    native::sub_c28b720(a0raw);

    // ---- lock block at +0x1D0, list at +0x1C0 ----
    // 0xc28b127..0xc28b13e: lock the block at +0x1D0; failure throws code 5.
    if (native::sub_eec59f0(base + 0x1D0) != 0) {
        // 0xc28b5af..0xc28b5b9
        native::sub_eec5a00(5);
    }
    // 0xc28b13e..0xc28b14e: the state dword at +0x21C must not be 0x7FFFFFFF.
    if (self->lock1D0.state == 0x7FFFFFFF) {
        // 0xc28b5ba..0xc28b5ce
        self->lock1D0.state = 0x7FFFFFFE;
        native::sub_eec5a00(6);
    }

    // 0xc28b14e..0xc28b1f9: tear down the sentinel list at +0x1C0 (node size 0x38).
    void* const sentinel1 = base + 0x1C0;
    void* node1 = *reinterpret_cast<void**>(base + 0x1C0);
    if (node1 != sentinel1) {
        for (;;) {
            // 0xc28b185..0xc28b1d7: if the node flag is 1 and its inner range is present,
            // release every 0x10-byte element's refcounted object (lock dec at +0x0C,
            // vtable slot 1 at zero), then zero begin/end/cap.
            std::uint8_t* const raw1 = static_cast<std::uint8_t*>(node1);
            if (*reinterpret_cast<std::uint8_t*>(raw1 + 0x30) == 1) {
                std::uint8_t* cur = *reinterpret_cast<std::uint8_t**>(raw1 + 0x18);
                if (cur != nullptr) {
                    std::uint8_t* const end = *reinterpret_cast<std::uint8_t**>(raw1 + 0x20);
                    do {
                        auto* const ref = *reinterpret_cast<SubC28b100RefCounted**>(cur + 0x08);
                        if (ref != nullptr &&
                            _InterlockedDecrement(reinterpret_cast<volatile long*>(
                                reinterpret_cast<std::uint8_t*>(ref) + 0x0C)) == 0) {
                            void** const vt = *reinterpret_cast<void***>(ref);
                            reinterpret_cast<void (*)(void*)>(vt[1])(ref);   // 0xc28b1bf  call qword ptr [0xF99FFA0]
                        }
                        cur += 0x10;
                    } while (cur != end);
                    *reinterpret_cast<void**>(raw1 + 0x18) = nullptr;
                    *reinterpret_cast<void**>(raw1 + 0x20) = nullptr;
                    *reinterpret_cast<void**>(raw1 + 0x28) = nullptr;
                }
            }
            // 0xc28b1df..0xc28b1f9: unlink the node (unless it points at itself), then delete it.
            void* const next = *reinterpret_cast<void**>(node1);
            if (next != node1) {
                void* const prev = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(node1) + 0x08);
                *reinterpret_cast<void**>(prev) = next;
                *reinterpret_cast<void**>(static_cast<std::uint8_t*>(next) + 0x08) = prev;
                *reinterpret_cast<void**>(node1) = node1;
                *reinterpret_cast<void**>(static_cast<std::uint8_t*>(node1) + 0x08) = node1;
            }
            // 0xc28b170..0xc28b183: edx = 0x38, free the node, take the new head.
            native::sub_e935700(node1);                                  // 0xc28b178  call 0xE935700
            node1 = *reinterpret_cast<void**>(base + 0x1C0);
            if (node1 == sentinel1) break;
        }
    }

    // 0xc28b1fe..0xc28b20d: unlock +0x1D0, destroy the object at +0x220.
    native::sub_eec5a10(base + 0x1D0);                                    // 0xc28b201  call 0xEEC5A10
    native::sub_9bd3c0(base + 0x220);                                     // 0xc28b20d  call 0x9BD3C0

    // 0xc28b212..0xc28b25e: unlink whatever the list head still points at, then reset the sentinel.
    {
        void* p = *reinterpret_cast<void**>(base + 0x1C0);
        while (p != sentinel1) {
            void* const n = *reinterpret_cast<void**>(p);
            void* const pr = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(p) + 0x08);
            *reinterpret_cast<void**>(pr) = n;
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(n) + 0x08) = pr;
            *reinterpret_cast<void**>(p) = p;
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(p) + 0x08) = p;
            p = *reinterpret_cast<void**>(base + 0x1C0);
        }
        if (p != sentinel1) {
            void* const pr = *reinterpret_cast<void**>(base + 0x1C8);
            *reinterpret_cast<void**>(pr) = p;
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(p) + 0x08) = pr;
            *reinterpret_cast<void**>(base + 0x1C0) = sentinel1;
            *reinterpret_cast<void**>(base + 0x1C8) = sentinel1;
        }
    }

    // 0xc28b25e..0xc28b28f: release the reviewable object at +0x1B8; the bool argument is
    // true when the object is not in its inline storage at +0x180.
    if (void* p = self->object1B8) {
        void** const vt = *reinterpret_cast<void***>(p);
        reinterpret_cast<void (*)(void*, bool)>(vt[4])(p, p != base + 0x180);   // 0xc28b27e  call qword ptr [0xF99FFA0]
        self->object1B8 = nullptr;
    }

    // ---- lock block at +0x128, list at +0x118 ----
    // 0xc28b28f..0xc28b2b6: lock +0x128; failure throws code 5; state dword +0x174.
    if (native::sub_eec59f0(base + 0x128) != 0) {
        // 0xc28b5cf..0xc28b5d9
        native::sub_eec5a00(5);
    }
    if (self->lock128.state == 0x7FFFFFFF) {
        // 0xc28b5da..0xc28b5ee
        self->lock128.state = 0x7FFFFFFE;
        native::sub_eec5a00(6);
    }

    // 0xc28b2b6..0xc28b38d: tear down the sentinel list at +0x118 (node size 0x38,
    // inner elements 0x18 bytes).
    void* const sentinel2 = base + 0x118;
    void* node2 = *reinterpret_cast<void**>(base + 0x118);
    if (node2 != sentinel2) {
        for (;;) {
            std::uint8_t* const raw2 = static_cast<std::uint8_t*>(node2);
            if (*reinterpret_cast<std::uint8_t*>(raw2 + 0x30) == 1) {
                std::uint8_t* cur = *reinterpret_cast<std::uint8_t**>(raw2 + 0x18);
                if (cur != nullptr) {
                    std::uint8_t* const end = *reinterpret_cast<std::uint8_t**>(raw2 + 0x20);
                    do {
                        // 0xc28b319..0xc28b32d: object at element+0x10, deleting destructor
                        // (vtable slot 0) with flag 1.
                        if (void* obj = *reinterpret_cast<void**>(cur + 0x10)) {
                            void** const vt = *reinterpret_cast<void***>(obj);
                            reinterpret_cast<void (*)(void*, unsigned int)>(vt[0])(obj, 1u);   // 0xc28b32d  call qword ptr [0xF99FFA0]
                        }
                        // 0xc28b333..0xc28b349: refcounted object at element+0x08.
                        auto* const ref = *reinterpret_cast<SubC28b100RefCounted**>(cur + 0x08);
                        if (ref != nullptr &&
                            _InterlockedDecrement(reinterpret_cast<volatile long*>(
                                reinterpret_cast<std::uint8_t*>(ref) + 0x0C)) == 0) {
                            void** const vt = *reinterpret_cast<void***>(ref);
                            reinterpret_cast<void (*)(void*)>(vt[1])(ref);   // 0xc28b349  call qword ptr [0xF99FFA0]
                        }
                        cur += 0x18;
                    } while (cur != end);
                    *reinterpret_cast<void**>(raw2 + 0x18) = nullptr;
                    *reinterpret_cast<void**>(raw2 + 0x20) = nullptr;
                    *reinterpret_cast<void**>(raw2 + 0x28) = nullptr;
                }
            }
            // 0xc28b36f..0xc28b38d: unlink, then delete the node.
            void* const next = *reinterpret_cast<void**>(node2);
            if (next != node2) {
                void* const prev = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(node2) + 0x08);
                *reinterpret_cast<void**>(prev) = next;
                *reinterpret_cast<void**>(static_cast<std::uint8_t*>(next) + 0x08) = prev;
                *reinterpret_cast<void**>(node2) = node2;
                *reinterpret_cast<void**>(static_cast<std::uint8_t*>(node2) + 0x08) = node2;
            }
            native::sub_e935700(node2);                                  // 0xc28b2e8  call 0xE935700
            node2 = *reinterpret_cast<void**>(base + 0x118);
            if (node2 == sentinel2) break;
        }
    }

    // 0xc28b392..0xc28b3a1: unlock +0x128, destroy the object at +0x178.
    native::sub_eec5a10(base + 0x128);                                    // 0xc28b395  call 0xEEC5A10
    native::sub_9bd3c0(base + 0x178);                                     // 0xc28b3a1  call 0x9BD3C0

    // 0xc28b3a6..0xc28b3fe: unlink the remaining head nodes and reset the sentinel.
    {
        void* p = *reinterpret_cast<void**>(base + 0x118);
        while (p != sentinel2) {
            void* const n = *reinterpret_cast<void**>(p);
            void* const pr = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(p) + 0x08);
            *reinterpret_cast<void**>(pr) = n;
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(n) + 0x08) = pr;
            *reinterpret_cast<void**>(p) = p;
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(p) + 0x08) = p;
            p = *reinterpret_cast<void**>(base + 0x118);
        }
        if (p != sentinel2) {
            void* const pr = *reinterpret_cast<void**>(base + 0x120);
            *reinterpret_cast<void**>(pr) = p;
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(p) + 0x08) = pr;
            *reinterpret_cast<void**>(base + 0x118) = sentinel2;
            *reinterpret_cast<void**>(base + 0x120) = sentinel2;
        }
    }

    // 0xc28b3fe..0xc28b42f: release the reviewable object at +0x110 (inline storage +0xD8).
    if (void* p = self->object110) {
        void** const vt = *reinterpret_cast<void***>(p);
        reinterpret_cast<void (*)(void*, bool)>(vt[4])(p, p != base + 0xD8);   // 0xc28b41e  call qword ptr [0xF99FFA0]
        self->object110 = nullptr;
    }

    // ---- lock block at +0x80, list at +0x70 ----
    // 0xc28b42f..0xc28b456: lock +0x80; failure throws code 5; state dword +0xCC.
    if (native::sub_eec59f0(base + 0x80) != 0) {
        // 0xc28b5ef..0xc28b5f9
        native::sub_eec5a00(5);
    }
    if (self->lock80.state == 0x7FFFFFFF) {
        // 0xc28b5fa..0xc28b60e
        self->lock80.state = 0x7FFFFFFE;
        native::sub_eec5a00(6);
    }

    // 0xc28b456..0xc28b48e: tear down the sentinel list at +0x70 (node size 0x28, no
    // inner element range).
    {
        void* const sentinel3 = base + 0x70;
        void* node3 = *reinterpret_cast<void**>(base + 0x70);
        while (node3 != sentinel3) {
            // 0xc28b472..0xc28b48c: unlink, then delete the node.
            void* const next = *reinterpret_cast<void**>(node3);
            if (next != node3) {
                void* const prev = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(node3) + 0x08);
                *reinterpret_cast<void**>(prev) = next;
                *reinterpret_cast<void**>(static_cast<std::uint8_t*>(next) + 0x08) = prev;
                *reinterpret_cast<void**>(node3) = node3;
                *reinterpret_cast<void**>(static_cast<std::uint8_t*>(node3) + 0x08) = node3;
            }
            // 0xc28b460..0xc28b46a: edx = 0x28, free the node, take the new head.
            native::sub_e935700(node3);                                  // 0xc28b465  call 0xE935700
            node3 = *reinterpret_cast<void**>(base + 0x70);
        }
    }

    // 0xc28b48e..0xc28b49d: unlock +0x80, destroy the object at +0xD0.
    native::sub_eec5a10(base + 0x80);                                     // 0xc28b491  call 0xEEC5A10
    native::sub_9bd3c0(base + 0xD0);                                      // 0xc28b49d  call 0x9BD3C0

    // 0xc28b4a2..0xc28b4e5: unlink the remaining head nodes and reset the sentinel.
    {
        void* const sentinel3 = base + 0x70;
        void* p = *reinterpret_cast<void**>(base + 0x70);
        while (p != sentinel3) {
            void* const n = *reinterpret_cast<void**>(p);
            void* const pr = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(p) + 0x08);
            *reinterpret_cast<void**>(pr) = n;
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(n) + 0x08) = pr;
            *reinterpret_cast<void**>(p) = p;
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(p) + 0x08) = p;
            p = *reinterpret_cast<void**>(base + 0x70);
        }
        if (p != sentinel3) {
            void* const pr = *reinterpret_cast<void**>(base + 0x78);
            *reinterpret_cast<void**>(pr) = p;
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(p) + 0x08) = pr;
            *reinterpret_cast<void**>(base + 0x70) = sentinel3;
            *reinterpret_cast<void**>(base + 0x78) = sentinel3;
        }
    }

    // 0xc28b4e5..0xc28b50d: release the reviewable object at +0x68 (inline storage +0x30).
    if (void* p = self->object68) {
        void** const vt = *reinterpret_cast<void***>(p);
        reinterpret_cast<void (*)(void*, bool)>(vt[4])(p, p != base + 0x30);   // 0xc28b4ff  call qword ptr [0xF99FFA0]
        self->object68 = nullptr;
    }

    // 0xc28b50d..0xc28b516: release the region at +0x18.
    native::sub_6ae330(base + 0x18);                                      // 0xc28b511  call 0x6AE330

    // 0xc28b516..0xc28b59c: release the vector at +0x00: every 0x10-byte element's
    // refcounted object (lock dec at +0x0C, vtable slot 1 at zero), then the allocation
    // itself (aligned-header check for blocks of 0x1000 bytes or more), then zero the
    // three vector fields.
    void* const begin = *reinterpret_cast<void**>(base + 0x00);
    if (begin != nullptr) {
        std::uint8_t* cur = static_cast<std::uint8_t*>(begin);
        std::uint8_t* const end = *reinterpret_cast<std::uint8_t**>(base + 0x08);
        while (cur != end) {
            // 0xc28b539..0xc28b555
            auto* const ref = *reinterpret_cast<SubC28b100RefCounted**>(cur + 0x08);
            if (ref != nullptr &&
                _InterlockedDecrement(reinterpret_cast<volatile long*>(
                    reinterpret_cast<std::uint8_t*>(ref) + 0x0C)) == 0) {
                void** const vt = *reinterpret_cast<void***>(ref);
                reinterpret_cast<void (*)(void*)>(vt[1])(ref);           // 0xc28b54f  call qword ptr [0xF99FFA0]
            }
            cur += 0x10;
        }
        // 0xc28b557..0xc28b589
        std::uint8_t* ptr = *reinterpret_cast<std::uint8_t**>(base + 0x00);
        const std::uintptr_t bytes = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(base + 0x10)) -
                                     reinterpret_cast<std::uintptr_t>(ptr);
        if (bytes >= 0x1000) {
            // 0xc28b56a..0xc28b583: *(ptr-8) holds the allocation base; (ptr-8)-base must be < 0x20.
            const std::uintptr_t hdr = *reinterpret_cast<const std::uintptr_t*>(ptr - 8);
            if (reinterpret_cast<std::uintptr_t>(ptr) - 8 - hdr >= 0x20) {
                sub_c28b100_reportFailure();                             // 0xc28b622  call qword ptr [0xF9A8C78]
            }
            ptr = reinterpret_cast<std::uint8_t*>(hdr);
        }
        native::sub_e935700(ptr);                                         // 0xc28b589  call 0xE935700
        *reinterpret_cast<void**>(base + 0x00) = nullptr;
        *reinterpret_cast<void**>(base + 0x08) = nullptr;
        *reinterpret_cast<void**>(base + 0x10) = nullptr;
    }

    // 0xc28b59c..0xc28b5ae: epilogue (xmm6, rsp, rbx, rdi, rsi, r12, r14, r15, rbp, ret).
}

LIFT_FN(sub_c28b100, "sub_c28b100", 0xC28B100, sub_c28b100, nullptr);

} // namespace native

#if 0
0xc28b122  call 0xC28B720
0xc28b131  call 0xEEC59F0
0xc28b178  call 0xE935700
0xc28b1bf  call qword ptr [0xF99FFA0]
0xc28b201  call 0xEEC5A10
0xc28b20d  call 0x9BD3C0
0xc28b27e  call qword ptr [0xF99FFA0]
0xc28b299  call 0xEEC59F0
0xc28b2e8  call 0xE935700
0xc28b32d  call qword ptr [0xF99FFA0]
0xc28b349  call qword ptr [0xF99FFA0]
0xc28b395  call 0xEEC5A10
0xc28b3a1  call 0x9BD3C0
0xc28b41e  call qword ptr [0xF99FFA0]
0xc28b439  call 0xEEC59F0
0xc28b465  call 0xE935700
0xc28b491  call 0xEEC5A10
0xc28b49d  call 0x9BD3C0
0xc28b4ff  call qword ptr [0xF99FFA0]
0xc28b511  call 0x6AE330
0xc28b54f  call qword ptr [0xF99FFA0]
0xc28b589  call 0xE935700
0xc28b5b4  call 0xEEC5A00
0xc28b5c9  call 0xEEC5A00
0xc28b5d4  call 0xEEC5A00
0xc28b5e9  call 0xEEC5A00
0xc28b5f4  call 0xEEC5A00
0xc28b609  call 0xEEC5A00
0xc28b622  call qword ptr [0xF9A8C78]
#endif
