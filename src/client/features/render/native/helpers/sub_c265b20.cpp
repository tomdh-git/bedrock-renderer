// LIFT 0xc265b20 size 0x6d6 1.26.62.01 sub_c265b20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c265b20.h"

#include "client/features/render/native/helpers/sub_772520.h"
#include "client/features/render/native/helpers/sub_775d90.h"
#include "client/features/render/native/helpers/sub_62f1240.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <intrin.h>

extern "C" void sub_75720();

namespace native::helpers {

static_assert(sizeof(void*) == 8, "x64");

LIFT_FN(sub_c265b20, "sub_c265b20", 0xc265b20, sub_c265b20, nullptr);

#if 0
0xc265b7a  call 0x772520
0xc265bc2  call 0x775D90
0xc265bef  call 0xE935700
0xc265bfc  call 0xE935700
0xc265c6b  call qword ptr [0xF99FFA0]
0xc265cda  call qword ptr [0xF99FFA0]
0xc265d05  call qword ptr [0xF99FFA0]
0xc265d30  call 0xEEC6EC0
0xc265da9  call 0x62F1240
0xc265dd6  call qword ptr [0xF99FFA0]
0xc265dfc  call qword ptr [0xF99FFA0]
0xc265e12  call qword ptr [0xF99FFA0]
0xc265e59  call 0x9BC830
0xc265e67  call 0x9BC830
0xc265e75  call 0x9BC830
0xc265eb7  call 0xE935700
0xc265ef9  call 0xE935700
0xc265f30  call 0xE935700
0xc265f3d  call 0xE935700
0xc265f84  call qword ptr [0xF99FFA0]
0xc265ff3  call qword ptr [0xF99FFA0]
0xc266027  call qword ptr [0xF99FFA0]
0xc266055  call 0xEEC6EC0
0xc2660e8  call 0x62F1240
0xc266115  call qword ptr [0xF99FFA0]
0xc26613c  call qword ptr [0xF99FFA0]
0xc266153  call qword ptr [0xF99FFA0]
0xc26619e  call 0x9BC830
0xc2661ac  call 0x9BC830
0xc2661ba  call 0x9BC830
0xc2661cc  call 0x75720
0xc2661d6  call 0x75720
0xc2661ef  call qword ptr [0xF9A8C78]
#endif

// 0xc2661dc: heap-corruption path: call the data-slot function with null arguments.
[[noreturn]] static void sub_c265b20_unreachable() {
    auto fn = reinterpret_cast<void (*)(void*, void*, void*, void*, void*)>(
        ::native::gameData<void*>(0xF9A8C78));
    fn(nullptr, nullptr, nullptr, nullptr, nullptr);
    for (;;) {
    }
}

// 0xc265c58 / 0xc265f71: allocate through the allocator object's vtable slot 1.
static void* sub_c265b20_allocate(std::uint64_t size) {
    void* allocator = ::native::gameData<void*>(0x1233e1a8);
    void* vtable = *reinterpret_cast<void**>(allocator);
    void* fn = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vtable) + 8);
    return reinterpret_cast<void* (*)(void*, std::uint64_t)>(fn)(allocator, size);
}

// 0xc265daf..0xc265e49 / 0xc2660ee..0xc266191: dispose of a node that was not stored.
static void sub_c265b20_cleanup(void* owned) {
    using u8 = std::uint8_t;
    using u64 = std::uint64_t;
    auto* n = static_cast<sub_c265b20_node*>(owned);
    if (n->f78 != nullptr) {
        void* inner = reinterpret_cast<u8*>(owned) + 0x40;
        std::uint8_t nonlocal = (n->f78 != inner) ? 1 : 0;
        void* vtable = *reinterpret_cast<void**>(n->f78);
        void* fn = *reinterpret_cast<void**>(static_cast<u8*>(vtable) + 0x20);
        reinterpret_cast<void (*)(void*, std::uint8_t)>(fn)(n->f78, nonlocal);
        n->f78 = nullptr;
    }
    if (n->f30 != nullptr) {
        auto* ref = static_cast<sub_c265b20_ref*>(n->f30);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref->f8)) == 0) {
            void* vtable = *reinterpret_cast<void**>(ref);
            void* fn = *reinterpret_cast<void**>(vtable);
            reinterpret_cast<void (*)(void*)>(fn)(ref);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref->fc)) == 0) {
                void* vtable2 = *reinterpret_cast<void**>(ref);
                void* fn2 = *reinterpret_cast<void**>(static_cast<u8*>(vtable2) + 8);
                reinterpret_cast<void (*)(void*)>(fn2)(ref);
            }
        }
    }
    if (n->f18 >= 0x10) {
        auto* buffer = static_cast<u8*>(n->f0[0]);
        u64 bytes = n->f18 + 1;
        if (bytes < 0x1000) {
            ::native::sub_e935700(reinterpret_cast<std::uintptr_t>(buffer), bytes);
        } else {
            u64 stored = *reinterpret_cast<u64*>(buffer - 8);
            u64 diff = reinterpret_cast<u64>(buffer - 8) - stored;
            if (diff >= 0x20) {
                sub_c265b20_unreachable();
            }
            ::native::sub_e935700(stored, bytes + 0x27);
        }
    }
    ::native::sub_e935700(reinterpret_cast<std::uintptr_t>(owned), 0x88);
}

std::uintptr_t sub_c265b20(void* self, void* a2, void* arg3, void* a3,
                           std::uint32_t a5, void* a6, void** a7) {
    using u8 = std::uint8_t;
    using u32 = std::uint32_t;
    using u64 = std::uint64_t;

    auto* out = static_cast<sub_c265b20_rcx*>(self);
    auto* moved = static_cast<sub_c265b20_r9*>(a3);
    auto* list = static_cast<sub_c265b20_a6*>(a6);

    // 0xc265b4d..0xc265b76: stash the a3 string payload, then reset a3 in place.
    alignas(16) u64 copy[4];
    copy[0] = moved->f0[0];
    copy[1] = moved->f0[1];
    copy[2] = moved->f10;
    copy[3] = moved->f18;
    moved->f10 = 0;
    moved->f18 = 0xF;
    void* saved = a3;
    *reinterpret_cast<u8*>(saved) = 0;
    sub_772520(self, a2, arg3, copy);

    // 0xc265b80..0xc265ba8: initialise the output vector and byte flag.
    void* vector = reinterpret_cast<u8*>(self) + 0x150;
    out->f150 = nullptr;
    out->f158 = nullptr;
    out->f160 = nullptr;
    out->f58 = 0;

    const void* source = (out->f50 < 0x10)
                             ? static_cast<const void*>(reinterpret_cast<u8*>(self) + 0x38)
                             : static_cast<const void*>(out->f38);
    const u64 sourceLen = reinterpret_cast<u64>(out->f48);

    auto addNode = [&](void* raw, u32 element) {
        auto* n = static_cast<sub_c265b20_node*>(raw);
        n->f0[0] = nullptr;
        n->f0[1] = nullptr;
        n->f10 = 0;
        n->f18 = 0;
        if (static_cast<std::int64_t>(sourceLen) < 0) {
            sub_75720();
        }
        u64 cap = 0xF;
        u8* dst = static_cast<u8*>(raw);
        if (sourceLen >= 0x10) {
            u64 need = sourceLen | 0xF;
            cap = (need < 0x17) ? 0x16 : need;
            if (need < 0xFFF) {
                void* p = sub_c265b20_allocate(cap + 1);
                if (p == nullptr) {
                    sub_9bc830(cap + 1);
                }
                dst = static_cast<u8*>(p);
            } else {
                void* p = sub_c265b20_allocate(cap + 0x28);
                if (p == nullptr) {
                    sub_9bc830(cap + 0x28);
                }
                dst = reinterpret_cast<u8*>((reinterpret_cast<u64>(p) + 0x27) & ~u64(0x1F));
                *reinterpret_cast<void**>(dst - 8) = p;
            }
            n->f0[0] = dst;
        }
        n->f10 = sourceLen;
        n->f18 = cap;
        sub_eec6ec0(dst, source, static_cast<std::size_t>(sourceLen));
        dst[sourceLen] = 0;
        n->f20 = a5;
        n->f24 = element;
        n->f28 = 0;
        n->f30 = nullptr;
        n->f38 = self;
        n->f40 = (void*) (::native::imageBase() + 0xF478610);
        n->f48 = *reinterpret_cast<void**>(a7);
        n->f78 = reinterpret_cast<u8*>(raw) + 0x40;
        void* slot = raw;
        void* endptr = out->f158;
        if (endptr == out->f160) {
            sub_62f1240(vector, endptr, &slot);
        } else {
            slot = nullptr;
            *reinterpret_cast<void**>(endptr) = raw;
            out->f158 = static_cast<u8*>(endptr) + 8;
        }
        if (slot != nullptr) {
            sub_c265b20_cleanup(slot);
        }
    };

    if (list->f0 == 0) {
        // 0xc265f19..0xc266197: one node per element of the a2 vector.
        u64 index = 0;
        for (;;) {
            auto* src = static_cast<u8*>(static_cast<sub_775d90_rcx*>(a2)->f20);
            auto* srcEnd = static_cast<u8*>(static_cast<sub_775d90_rcx*>(a2)->f28);
            u64 count = static_cast<u64>(srcEnd - src) >> 3;
            if (index >= count) {
                break;
            }
            void* raw = sub_c265b20_allocate(0x88);
            if (raw == nullptr) {
                sub_9bc830(0x88);
            }
            addNode(raw, 0);
            ++index;
        }
    } else {
        // 0xc265bbb..0xc265e82: one node per matching element of the a6 array.
        sub_775d90_rdx selected;
        sub_775d90(static_cast<sub_775d90_rcx*>(a2), &selected);
        u8* cursor = static_cast<u8*>(list->f8);
        u8* stop = cursor + list->f0 * 4;
        for (;;) {
            if (cursor == stop) {
                break;
            }
            bool found = false;
            u8* p = selected.f0;
            u8* q = selected.f8;
            if (p != q) {
                u32 value = *reinterpret_cast<u32*>(cursor);
                while (true) {
                    if (*reinterpret_cast<u32*>(p) == value) {
                        found = true;
                        break;
                    }
                    p += 4;
                    if (p == q) {
                        break;
                    }
                }
            }
            if (!found) {
                cursor += 4;
                continue;
            }
            void* raw = sub_c265b20_allocate(0x88);
            if (raw == nullptr) {
                sub_9bc830(0x88);
            }
            addNode(raw, *reinterpret_cast<u32*>(cursor));
            cursor += 4;
        }
        // 0xc265e82..0xc265ebc: release the temporary vector.
        if (selected.f0 != nullptr) {
            u8* buffer = selected.f0;
            u64 bytes = static_cast<u64>(selected.f10 - selected.f0);
            if (bytes < 0x1000) {
                ::native::sub_e935700(reinterpret_cast<std::uintptr_t>(buffer), bytes);
            } else {
                u64 stored = *reinterpret_cast<u64*>(buffer - 8);
                u64 diff = reinterpret_cast<u64>(buffer - 8) - stored;
                if (diff >= 0x20) {
                    sub_c265b20_unreachable();
                }
                ::native::sub_e935700(stored, bytes + 0x27);
            }
        }
    }

    // 0xc265ebc: destroy the moved-from a3 string (it was reset to SSO above).
    auto* tail = static_cast<sub_c265b20_r9*>(saved);
    if (tail->f18 >= 0x10) {
        u8* buffer = reinterpret_cast<u8*>(tail->f0[0]);
        u64 bytes = tail->f18 + 1;
        if (bytes < 0x1000) {
            ::native::sub_e935700(reinterpret_cast<std::uintptr_t>(buffer), bytes);
        } else {
            u64 stored = *reinterpret_cast<u64*>(buffer - 8);
            u64 diff = reinterpret_cast<u64>(buffer - 8) - stored;
            if (diff >= 0x20) {
                sub_c265b20_unreachable();
            }
            ::native::sub_e935700(stored, bytes + 0x27);
        }
    }
    return reinterpret_cast<std::uintptr_t>(self);
}

} // namespace native::helpers
