// LIFT 0xc261680 size 0x6d6 1.26.62.01 sub_c261680
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c261680.h"

#include "client/features/render/native/helpers/sub_772520.h"
#include "client/features/render/native/helpers/sub_775d90.h"
#include "client/features/render/native/helpers/sub_62f1240.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <intrin.h>

extern "C" void sub_75720();

namespace native::helpers {

static_assert(sizeof(void*) == 8, "x64");
static_assert(offsetof(sub_c261680_rcx, f48) == 0x48, "sub_c261680 rcx+0x48 field");
static_assert(offsetof(sub_c261680_node, f78) == 0x78, "sub_c261680 node+0x78 field");

LIFT_FN(sub_c261680, "sub_c261680", 0xc261680, sub_c261680, nullptr);

#if 0
0xc2616da  call 0x772520
0xc261722  call 0x775D90
0xc26174f  call 0xE935700
0xc26175c  call 0xE935700
0xc2617cb  call qword ptr [0xF99FFA0]
0xc26183a  call qword ptr [0xF99FFA0]
0xc261865  call qword ptr [0xF99FFA0]
0xc261890  call 0xEEC6EC0
0xc261909  call 0x62F1240
0xc261936  call qword ptr [0xF99FFA0]
0xc26195c  call qword ptr [0xF99FFA0]
0xc261972  call qword ptr [0xF99FFA0]
0xc2619b9  call 0x9BC830
0xc2619c7  call 0x9BC830
0xc2619d5  call 0x9BC830
0xc261a17  call 0xE935700
0xc261a59  call 0xE935700
0xc261a90  call 0xE935700
0xc261a9d  call 0xE935700
0xc261ae4  call qword ptr [0xF99FFA0]
0xc261b53  call qword ptr [0xF99FFA0]
0xc261b87  call qword ptr [0xF99FFA0]
0xc261bb5  call 0xEEC6EC0
0xc261c48  call 0x62F1240
0xc261c75  call qword ptr [0xF99FFA0]
0xc261c9c  call qword ptr [0xF99FFA0]
0xc261cb3  call qword ptr [0xF99FFA0]
0xc261cfe  call 0x9BC830
0xc261d0c  call 0x9BC830
0xc261d1a  call 0x9BC830
0xc261d2c  call 0x75720
0xc261d36  call 0x75720
0xc261d4f  call qword ptr [0xF9A8C78]
#endif

// 0xc261d3c: heap-corruption path: call the data-slot function with null arguments.
[[noreturn]] static void sub_c261680_unreachable() {
    auto fn = reinterpret_cast<void (*)(void*, void*, void*, void*)>(
        ::native::gameData<void*>(0xF9A8C78));
    fn(nullptr, nullptr, nullptr, nullptr);
    for (;;) {
    }
}

// 0xc2617cb / 0xc26183a / 0xc261865 / ...: allocate through the allocator object's vtable slot 1.
static void* sub_c261680_allocate(std::uint64_t size) {
    void* allocator = ::native::gameData<void*>(0x1233e1a8);
    void* vtable = *reinterpret_cast<void**>(allocator);
    void* fn = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vtable) + 8);
    return reinterpret_cast<void* (*)(void*, std::uint64_t)>(fn)(allocator, size);
}

// 0xc261944 .. 0xc261978 / 0xc261c83 .. 0xc261cc0: dispose of a node that was not stored.
static void sub_c261680_cleanup(void* owned) {
    using u8 = std::uint8_t;
    using u64 = std::uint64_t;
    auto* n = static_cast<sub_c261680_node*>(owned);
    if (n->f78 != nullptr) {
        void* inner = reinterpret_cast<u8*>(owned) + 0x40;
        std::uint8_t nonlocal = (n->f78 != inner) ? 1 : 0;
        void* vtable = *reinterpret_cast<void**>(n->f78);
        void* fn = *reinterpret_cast<void**>(static_cast<u8*>(vtable) + 0x20);
        reinterpret_cast<void (*)(void*, std::uint8_t)>(fn)(n->f78, nonlocal);
        n->f78 = nullptr;
    }
    if (n->f30 != nullptr) {
        auto* ref = static_cast<sub_c261680_ref*>(n->f30);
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
                sub_c261680_unreachable();
            }
            ::native::sub_e935700(stored, bytes + 0x27);
        }
    }
    ::native::sub_e935700(reinterpret_cast<std::uintptr_t>(owned), 0x88);
}

std::uintptr_t sub_c261680(void* self_arg, void* a1_arg, void* a2_arg, void* a3_arg,
                           std::uint32_t, void*, void**) {
    using u8 = std::uint8_t;
    using u32 = std::uint32_t;
    using u64 = std::uint64_t;

    auto* self = static_cast<sub_c261680_rcx*>(self_arg);
    auto* moved = static_cast<sub_c261680_r9*>(a3_arg);

    // The game reads its 5th/6th/7th arguments at [rbp+0xB0/0xB8/0xC0]. With
    // `sub rsp,0xC8; lea rbp,[rsp+0x80]` that is rsp_entry+0x68/0x70/0x78 —
    // not the normal C++ parameter homes. Both the game and this lift are
    // called from the same harness frame, so read the return-address slot at
    // those exact offsets to see what the game sees.
    std::uintptr_t* stack = reinterpret_cast<std::uintptr_t*>(_AddressOfReturnAddress());
    std::uint32_t a5 = *reinterpret_cast<std::uint32_t*>(stack + 0xD);
    void* a6 = reinterpret_cast<void**>(stack)[0xE];
    void** a7 = reinterpret_cast<void***>(stack)[0xF];
    auto* arr = static_cast<sub_c261680_a6*>(a6);

    // 0xc261680..0xc2616e0: stash the a3 string payload, then reset a3 in place.
    alignas(16) u64 copy[4];
    copy[0] = moved->f0[0];
    copy[1] = moved->f0[1];
    copy[2] = moved->f10;
    copy[3] = moved->f18;
    moved->f10 = 0;
    moved->f18 = 0xF;
    void* saved = a3_arg;
    *reinterpret_cast<u8*>(saved) = 0;
    sub_772520(self_arg, a1_arg, a2_arg, copy);

    // 0xc2616e0..0xc261715: initialise the output vector and byte flag.
    u8* vector = reinterpret_cast<u8*>(self) + 0x150;
    self->f150 = nullptr;
    self->f158 = nullptr;
    self->f160 = nullptr;
    self->f58 = 0;

    const void* source = (self->f50 < 0x10)
                             ? static_cast<const void*>(reinterpret_cast<u8*>(self) + 0x38)
                             : static_cast<const void*>(self->f38);
    const u64 sourceLen = reinterpret_cast<u64>(self->f48);

    auto addNode = [&](void* raw, u32 element) {
        auto* n = static_cast<sub_c261680_node*>(raw);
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
                void* p = sub_c261680_allocate(cap + 1);
                if (p == nullptr) {
                    sub_9bc830(cap + 1);
                }
                dst = static_cast<u8*>(p);
            } else {
                void* p = sub_c261680_allocate(cap + 0x28);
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
        n->f40 = reinterpret_cast<void*>(::native::imageBase() + 0xF4783C0);
        n->f48 = *a7;
        n->f78 = reinterpret_cast<u8*>(raw) + 0x40;
        void* slot = raw;
        void* endptr = self->f158;
        if (endptr == self->f160) {
            sub_62f1240(vector, endptr, &slot);
        } else {
            slot = nullptr;
            *reinterpret_cast<void**>(endptr) = raw;
            self->f158 = static_cast<u8*>(endptr) + 8;
        }
        if (slot != nullptr) {
            sub_c261680_cleanup(slot);
        }
    };

    if (arr->f0 == 0) {
        // 0xc261a79: one node per qword of a1's [0x20, 0x28) range.
        u8* begin = reinterpret_cast<u8*>(a1_arg) + 0x20;
        u8* end = reinterpret_cast<u8*>(a1_arg) + 0x28;
        u64 count = static_cast<u64>(end - begin) >> 3;
        u64 index = 0;
        for (;;) {
            if (index >= count) {
                break;
            }
            void* raw = sub_c261680_allocate(0x88);
            if (raw == nullptr) {
                sub_9bc830(0x88);
            }
            addNode(raw, 0);
            ++index;
        }
    } else {
        // 0xc26171b..0xc261a17: one node per matching dword of the a6 array.
        sub_775d90_rdx selected;
        sub_775d90(static_cast<sub_775d90_rcx*>(a1_arg), &selected);
        u8* cursor = reinterpret_cast<u8*>(arr->f8);
        u8* stop = cursor + arr->f0 * 4;
        for (;;) {
            if (cursor == stop) {
                break;
            }
            bool found = false;
            u8* p = reinterpret_cast<u8*>(selected.f0);
            u8* q = reinterpret_cast<u8*>(selected.f8);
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
            void* raw = sub_c261680_allocate(0x88);
            if (raw == nullptr) {
                sub_9bc830(0x88);
            }
            addNode(raw, *reinterpret_cast<u32*>(cursor));
            cursor += 4;
        }
        // 0xc2619e2..0xc261a17: release the temporary vector.
        if (selected.f0 != nullptr) {
            u8* buffer = reinterpret_cast<u8*>(selected.f0);
            u64 bytes = static_cast<u64>(reinterpret_cast<u8*>(selected.f8) - reinterpret_cast<u8*>(selected.f0));
            if (bytes < 0x1000) {
                ::native::sub_e935700(reinterpret_cast<std::uintptr_t>(buffer), bytes);
            } else {
                u64 stored = *reinterpret_cast<u64*>(buffer - 8);
                u64 diff = reinterpret_cast<u64>(buffer - 8) - stored;
                if (diff >= 0x20) {
                    sub_c261680_unreachable();
                }
                ::native::sub_e935700(stored, bytes + 0x27);
            }
        }
    }

    // 0xc261a1c..0xc261a5e: destroy the moved-from a3 string (it was reset to SSO above).
    auto* tail = static_cast<sub_c261680_r9*>(saved);
    if (tail->f18 >= 0x10) {
        u8* buffer = reinterpret_cast<u8*>(tail->f0[0]);
        u64 bytes = tail->f18 + 1;
        if (bytes < 0x1000) {
            ::native::sub_e935700(reinterpret_cast<std::uintptr_t>(buffer), bytes);
        } else {
            u64 stored = *reinterpret_cast<u64*>(buffer - 8);
            u64 diff = reinterpret_cast<u64>(buffer - 8) - stored;
            if (diff >= 0x20) {
                sub_c261680_unreachable();
            }
            ::native::sub_e935700(stored, bytes + 0x27);
        }
    }
    return reinterpret_cast<std::uintptr_t>(self);
}

} // namespace native::helpers
