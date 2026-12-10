// LIFT 0x67c1790 size 0x20fe 1.26.62.01 BgfxFrameBuilder slot 17

#include "sub_67c1790.h"
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

// Prologue: 8 pushes + sub rsp,0x48 + lea rbp,[rsp+0x40] + movaps [rbp-0x10],xmm6 + mov [rbp-0x18],sentinel
// 0x67c1790..0x67c17b4
void sub_67c1790(void* this_ptr) {
    BgfxFrameBuilder* rsi = static_cast<BgfxFrameBuilder*>(this_ptr);
    std::uint8_t* const self = static_cast<std::uint8_t*>(static_cast<void*>(rsi));

    // Field 0x738: plain vector free (no element loop)
    // 0x67c17b4..0x67c1809
    fb_release_head_67c1790(self + fb67c1790_fields::kField_738);

    // Field 0x720: element loop with dtor sub_6694560 (stride 0x248)
    // 0x67c1809..0x67c188c
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_720)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_720 + 0x08);
        while (it != last) {                                     // 0x67c1830..0x67c1842
            native::sub_6694560(it);                             // 0x67c1833
            it += fb67c1790_elem::kStride_720;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_720);

    // Field 0x708: shared_ptr release loop (stride 0x40, two refcounts at +0x18 and +0x08)
    // 0x67c188c..0x67c197f
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_708)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_708 + 0x08);
        while (it != last) {                                     // 0x67c18c9..0x67c1934
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x18));
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x08));
            it += fb67c1790_elem::kStride_708;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_708);

    // Field 0x6F0: plain vector free
    // 0x67c197f..0x67c19d4
    fb_release_head_67c1790(self + fb67c1790_fields::kField_6F0);

    // Field 0x6D8: plain vector free
    // 0x67c19d4..0x67c1a29
    fb_release_head_67c1790(self + fb67c1790_fields::kField_6D8);

    // Field 0x6C0: plain vector free
    // 0x67c1a29..0x67c1a7e
    fb_release_head_67c1790(self + fb67c1790_fields::kField_6C0);

    // Field 0x6A8: plain vector free
    // 0x67c1a7e..0x67c1ad3
    fb_release_head_67c1790(self + fb67c1790_fields::kField_6A8);

    // Field 0x690: plain vector free
    // 0x67c1ad3..0x67c1b28
    fb_release_head_67c1790(self + fb67c1790_fields::kField_690);

    // Field 0x678: plain vector free
    // 0x67c1b28..0x67c1b7d
    fb_release_head_67c1790(self + fb67c1790_fields::kField_678);

    // Field 0x660: plain vector free
    // 0x67c1b7d..0x67c1bd2
    fb_release_head_67c1790(self + fb67c1790_fields::kField_660);

    // Field 0x648: plain vector free
    // 0x67c1bd2..0x67c1c27
    fb_release_head_67c1790(self + fb67c1790_fields::kField_648);

    // Field 0x630: inner vector destructor loop (stride 0x48, inner buffer at [elem], cap [elem+0x10], only if byte [elem+0x40] == 1)
    // 0x67c1c27..0x67c1ceb
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_630)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_630 + 0x08);
        while (it != last) {                                     // 0x67c1c6f..0x67c1ca3
            // Check flag at elem+0x40
            uint8_t flag = *reinterpret_cast<uint8_t*>(it + 0x40);
            if (flag == 1) {
                // Inner buffer at [elem]
                void* inner_begin = *reinterpret_cast<void**>(it);
                if (inner_begin != nullptr) {
                    void* inner_cap = *reinterpret_cast<void**>(it + 0x10);
                    fb_free_67c1790(inner_begin, inner_cap);                // 0x67c1c56
                    // Zero inner head
                    std::uint8_t* inner_begin_u8 = static_cast<std::uint8_t*>(inner_begin);
                    *reinterpret_cast<std::uint64_t*>(inner_begin_u8) = 0;
                    *reinterpret_cast<std::uint64_t*>(inner_begin_u8 + 0x08) = 0;
                    *reinterpret_cast<std::uint64_t*>(inner_begin_u8 + 0x10) = 0;
                }
            }
            it += fb67c1790_elem::kStride_630;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_630);

    // Field 0x618: plain vector free
    // 0x67c1ceb..0x67c1d40
    fb_release_head_67c1790(self + fb67c1790_fields::kField_618);

    // Field 0x600: plain vector free
    // 0x67c1d40..0x67c1d95
    fb_release_head_67c1790(self + fb67c1790_fields::kField_600);

    // Field 0x5E8: plain vector free
    // 0x67c1d95..0x67c1dea
    fb_release_head_67c1790(self + fb67c1790_fields::kField_5E8);

    // Field 0x5D0: plain vector free
    // 0x67c1dea..0x67c1e3f
    fb_release_head_67c1790(self + fb67c1790_fields::kField_5D0);

    // Field 0x5B8: element loop with dtor sub_673cef0 (stride 0x60)
    // 0x67c1e3f..0x67c1eb9
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_5B8)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_5B8 + 0x08);
        while (it != last) {                                     // 0x67c1e60..0x67c1e6f
            native::sub_673cef0(it);                             // 0x67c1e63
            it += fb67c1790_elem::kStride_5B8;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_5B8);

    // Field 0x5A0: plain vector free
    // 0x67c1eb9..0x67c1f0e
    fb_release_head_67c1790(self + fb67c1790_fields::kField_5A0);

    // Field 0x588: plain vector free
    // 0x67c1f0e..0x67c1f63
    fb_release_head_67c1790(self + fb67c1790_fields::kField_588);

    // Field 0x570: heap-buffer release loop (stride 0x30, uses game heap at [0x1233E1A8] and CFG thunk)
    // 0x67c1f63..0x67c2054
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_570)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_570 + 0x08);
        while (it != last) {                                     // 0x67c1f99..0x67c2009
            // rbx = [elem] (pointer to buffer array)
            void* rbx = *reinterpret_cast<void**>(it);
            // r12 = [elem+8] (count of sub-buffers)
            uint32_t count = *reinterpret_cast<uint32_t*>(it + 8);
            if (count != 0) {
                // Each sub-buffer is 0x20 bytes (shl r12, 5)
                for (uint32_t i = 0; i < count; ++i) {
                    void* sub_buf = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + i * 0x20 + 8);
                    if (!sub_buf) continue;
                    // refcount at sub_buf+0xC
                    long* ref = reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(sub_buf) + 0xC);
                    if (_InterlockedDecrement(ref) == 0) {
                        void** vtable = *reinterpret_cast<void***>(sub_buf);
                        using Fn = void(*)(void*);
                        reinterpret_cast<Fn>(vtable[1])(sub_buf);
                    }
                }
            }
            // After inner loop, rbx = [elem] again
            rbx = *reinterpret_cast<void**>(it);
            // Check if there's a heap buffer at [elem+0x10]
            void* heap_buf = *reinterpret_cast<void**>(it + 0x10);
            if (heap_buf != rbx) {
                // Game heap at [0x1233E1A8]
                uintptr_t game_heap = game_heap_ptr();
                if (game_heap && rbx) {
                    void* heap_vtable = *reinterpret_cast<void**>(game_heap);
                    using FreeFn = void(*)(uintptr_t, void*);
                    reinterpret_cast<FreeFn>(reinterpret_cast<void**>(heap_vtable)[2])(game_heap, rbx);
                }
            }
            it += fb67c1790_elem::kStride_570;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_570);

    // Field 0x558: plain vector free
    // 0x67c2054..0x67c20a9
    fb_release_head_67c1790(self + fb67c1790_fields::kField_558);

    // Field 0x540: plain vector free
    // 0x67c20a9..0x67c20fe
    fb_release_head_67c1790(self + fb67c1790_fields::kField_540);

    // Field 0x528: shared_ptr at +0x38 (two refcounts, stride 0x130)
    // 0x67c20fe..0x67c21bb
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_528)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_528 + 0x08);
        while (it != last) {                                     // 0x67c2154..0x67c121a7
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x38));
            it += fb67c1790_elem::kStride_528;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_528);

    // Field 0x510: plain vector free
    // 0x67c21bb..0x67c2210
    fb_release_head_67c1790(self + fb67c1790_fields::kField_510);

    // Field 0x4F8: plain vector free
    // 0x67c2210..0x67c2265
    fb_release_head_67c1790(self + fb67c1790_fields::kField_4F8);

    // Field 0x4E0: plain vector free
    // 0x67c2265..0x67c22ba
    fb_release_head_67c1790(self + fb67c1790_fields::kField_4E0);

    // Field 0x4C8: plain vector free
    // 0x67c22ba..0x67c230f
    fb_release_head_67c1790(self + fb67c1790_fields::kField_4C8);

    // Field 0x4B0: plain vector free
    // 0x67c230f..0x67c2364
    fb_release_head_67c1790(self + fb67c1790_fields::kField_4B0);

    // Field 0x498: inner vector destructor loop (stride 0x18, inner buffer at [elem], cap [elem+0x10])
    // 0x67c2364..0x67c2427
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_498)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_498 + 0x08);
        while (it != last) {                                     // 0x67c2390..0x67c2414
            void* inner_begin = *reinterpret_cast<void**>(it);
            if (inner_begin != nullptr) {
                void* inner_cap = *reinterpret_cast<void**>(it + 0x10);
                fb_free_67c1790(inner_begin, inner_cap);                // 0x67c2390
                // Zero inner head
                std::uint8_t* inner_begin_u8 = static_cast<std::uint8_t*>(inner_begin);
                *reinterpret_cast<std::uint64_t*>(inner_begin_u8) = 0;
                *reinterpret_cast<std::uint64_t*>(inner_begin_u8 + 0x08) = 0;
                *reinterpret_cast<std::uint64_t*>(inner_begin_u8 + 0x10) = 0;
            }
            it += fb67c1790_elem::kStride_498;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_498);

    // Fields 0x480..0x258: plain vector frees (15 fields)
    fb_release_head_67c1790(self + fb67c1790_fields::kField_480);  // 0x67c2427..0x67c247c
    fb_release_head_67c1790(self + fb67c1790_fields::kField_468);  // 0x67c247c..0x67c24d1
    fb_release_head_67c1790(self + fb67c1790_fields::kField_450);  // 0x67c24d1..0x67c2526
    fb_release_head_67c1790(self + fb67c1790_fields::kField_438);  // 0x67c2526..0x67c257b
    fb_release_head_67c1790(self + fb67c1790_fields::kField_420);  // 0x67c257b..0x67c25d0
    fb_release_head_67c1790(self + fb67c1790_fields::kField_408);  // 0x67c25d0..0x67c2625
    fb_release_head_67c1790(self + fb67c1790_fields::kField_3F0);  // 0x67c2625..0x67c267a
    fb_release_head_67c1790(self + fb67c1790_fields::kField_3D8);  // 0x67c267a..0x67c26cf
    fb_release_head_67c1790(self + fb67c1790_fields::kField_3C0);  // 0x67c26cf..0x67c2724
    fb_release_head_67c1790(self + fb67c1790_fields::kField_3A8);  // 0x67c2724..0x67c2779
    fb_release_head_67c1790(self + fb67c1790_fields::kField_390);  // 0x67c2779..0x67c27ce
    fb_release_head_67c1790(self + fb67c1790_fields::kField_378);  // 0x67c27ce..0x67c2823
    fb_release_head_67c1790(self + fb67c1790_fields::kField_360);  // 0x67c2823..0x67c2878
    fb_release_head_67c1790(self + fb67c1790_fields::kField_348);  // 0x67c2878..0x67c28cd
    fb_release_head_67c1790(self + fb67c1790_fields::kField_330);  // 0x67c28cd..0x67c2922

    // Field 0x318: plain vector free
    // 0x67c2922..0x67c2977
    fb_release_head_67c1790(self + fb67c1790_fields::kField_318);

    // Field 0x300: plain vector free
    // 0x67c2977..0x67c29cc
    fb_release_head_67c1790(self + fb67c1790_fields::kField_300);

    // Field 0x2E8: plain vector free
    // 0x67c29cc..0x67c2a21
    fb_release_head_67c1790(self + fb67c1790_fields::kField_2E8);

    // Field 0x2D0: plain vector free
    // 0x67c2a21..0x67c2a76
    fb_release_head_67c1790(self + fb67c1790_fields::kField_2D0);

    // Field 0x2B8: plain vector free
    // 0x67c2a76..0x67c2acb
    fb_release_head_67c1790(self + fb67c1790_fields::kField_2B8);

    // Field 0x2A0: plain vector free
    // 0x67c2acb..0x67c2b20
    fb_release_head_67c1790(self + fb67c1790_fields::kField_2A0);

    // Field 0x288: plain vector free
    // 0x67c2b20..0x67c2b75
    fb_release_head_67c1790(self + fb67c1790_fields::kField_288);

    // Field 0x270: plain vector free
    // 0x67c2b75..0x67c2bca
    fb_release_head_67c1790(self + fb67c1790_fields::kField_270);

    // Field 0x258: plain vector free
    // 0x67c2bca..0x67c2c1f
    fb_release_head_67c1790(self + fb67c1790_fields::kField_258);

    // Field 0x240: element loop with dtor sub_67b8030 (stride 0xB00)
    // 0x67c2c1f..0x67c2c9c
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_240)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_240 + 0x08);
        while (it != last) {                                     // 0x67c2c43
            native::sub_67b8030(it);                             // 0x67c2c43
            it += fb67c1790_elem::kStride_240;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_240);

    // === CHUNK 1: fields 0x228..0x000 ===

    // Field 0x228: plain vector free
    // 0x67c2c9c..0x67c2cf0
    fb_release_head_67c1790(self + fb67c1790_fields::kField_228);

    // Field 0x210: plain vector free
    // 0x67c2cf1..0x67c2d45
    fb_release_head_67c1790(self + fb67c1790_fields::kField_210);

    // Field 0x1F8: plain vector free
    // 0x67c2d46..0x67c2d9a
    fb_release_head_67c1790(self + fb67c1790_fields::kField_1F8);

    // Field 0x1E0: plain vector free
    // 0x67c2d9b..0x67c2def
    fb_release_head_67c1790(self + fb67c1790_fields::kField_1E0);

    // Field 0x1C8: plain vector free
    // 0x67c2df0..0x67c2e44
    fb_release_head_67c1790(self + fb67c1790_fields::kField_1C8);

    // Field 0x1B0: elements 0x50, shared_ptr at element+0x48
    // 0x67c2e45..0x67c2ef5
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_1B0)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_1B0 + 0x08);
        while (it != last) {                                     // 0x67c2e63..0x67c2e77
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x48));
            it += fb67c1790_elem::kStride_1B0;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_1B0);

    // Field 0x198: plain vector free
    // 0x67c2ef8..0x67c2f4c
    fb_release_head_67c1790(self + fb67c1790_fields::kField_198);

    // Field 0x180: plain vector free
    // 0x67c2f4d..0x67c2fa1
    fb_release_head_67c1790(self + fb67c1790_fields::kField_180);

    // Field 0x168: plain vector free
    // 0x67c2fa2..0x67c2ff6
    fb_release_head_67c1790(self + fb67c1790_fields::kField_168);

    // Field 0x150: elements 0x20, each holds an inner vector at element+0x08 (capacity at element+0x18)
    // 0x67c2ff7..0x67c30cb
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_150)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_150 + 0x08);
        while (it != last) {                                     // 0x67c3015..0x67c3043
            void* const inner = *reinterpret_cast<void**>(it + 0x08);
            if (inner != nullptr) {                              // 0x67c3049..0x67c304c
                void* const capacity = *reinterpret_cast<void**>(it + 0x18);
                fb_free_67c1790(inner, capacity);                // 0x67c302b
                *reinterpret_cast<std::uint64_t*>(it + 0x08) = 0;  // 0x67c3030
                *reinterpret_cast<std::uint64_t*>(it + 0x10) = 0;
                *reinterpret_cast<std::uint64_t*>(it + 0x18) = 0;  // 0x67c3034
            }
            it += fb67c1790_elem::kStride_150;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_150);

    // Field 0x138: plain vector free
    // 0x67c30cc..0x67c3120
    fb_release_head_67c1790(self + fb67c1790_fields::kField_138);

    // Field 0x120: elements 0x40, destructor sub_66ad730 per element
    // 0x67c3121..0x67c3198
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_120)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_120 + 0x08);
        while (it != last) {                                     // 0x67c313b..0x67c314f
            native::sub_66ad730(it);                             // 0x67c3143
            it += fb67c1790_elem::kStride_120;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_120);

    // Field 0x108: plain vector free
    // 0x67c3199..0x67c31ed
    fb_release_head_67c1790(self + fb67c1790_fields::kField_108);

    // Field 0xF0: elements 0x38, shared_ptr at element+0x18 then +0x08
    // 0x67c31ee..0x67c32de
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_0F0)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_0F0 + 0x08);
        while (it != last) {                                     // 0x67c320c..0x67c3227
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x18));
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x08));
            it += fb67c1790_elem::kStride_0F0;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_0F0);

    // Field 0xD8: elements 0x38, shared_ptr at element+0x18 then +0x08
    // 0x67c32df..0x67c33ce
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_0D8)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_0D8 + 0x08);
        while (it != last) {                                     // 0x67c32fd..0x67c3317
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x18));
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x08));
            it += fb67c1790_elem::kStride_0D8;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_0D8);

    // Field 0xC0: elements 0x40, shared_ptr at element+0x18 then +0x08
    // 0x67c33cf..0x67c34be
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_0C0)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_0C0 + 0x08);
        while (it != last) {                                     // 0x67c33ed..0x67c3407
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x18));
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x08));
            it += fb67c1790_elem::kStride_0C0;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_0C0);

    // Field 0xA8: plain vector free
    // 0x67c34bf..0x67c3513
    fb_release_head_67c1790(self + fb67c1790_fields::kField_0A8);

    // Field 0x90: elements 0x10, shared_ptr at element+0x08
    // 0x67c3514..0x67c35c7
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_090)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_090 + 0x08);
        while (it != last) {                                     // 0x67c3532..0x67c3547
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x08));
            it += fb67c1790_elem::kStride_090;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_090);

    // Field 0x78: plain vector free
    // 0x67c35c8..0x67c3616
    fb_release_head_67c1790(self + fb67c1790_fields::kField_078);

    // Field 0x60: elements 0x58, shared_ptr at element+0x08
    // 0x67c3617..0x67c36c4
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_060)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_060 + 0x08);
        while (it != last) {                                     // 0x67c362c..0x67c3647
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x08));
            it += fb67c1790_elem::kStride_060;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_060);

    // Field 0x48: plain vector free
    // 0x67c36c5..0x67c3710
    fb_release_head_67c1790(self + fb67c1790_fields::kField_048);

    // Field 0x30: elements 0x2B0; sub-object at element+0x250 is destroyed first (boundary sub_a10cc0), then sub_566d350
    // 0x67c3711..0x67c3794
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_030)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_030 + 0x08);
        while (it != last) {                                     // 0x67c3722..0x67c374e
            boundary::sub_a10cc0(it + fb67c1790_elem::kSubObj_030);    // 0x67c3737
            native::sub_566d350(it);                             // 0x67c373f
            it += fb67c1790_elem::kStride_030;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_030);

    // Field 0x18: elements 0xF18, destructor sub_6638a50 per element
    // 0x67c3795..0x67c3808
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_018)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_018 + 0x08);
        while (it != last) {                                     // 0x67c37a6..0x67c37c2
            native::sub_6638a50(it);                             // 0x67c37b3
            it += fb67c1790_elem::kStride_018;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_018);

    // Field 0x000: elements 0x250, destructor sub_566d350 per element
    // This head is the object base itself, so the clear after the free stores at [rsi].
    // 0x67c3809..0x67c3878
    if (void* first = *reinterpret_cast<void**>(self + fb67c1790_fields::kField_000)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + fb67c1790_fields::kField_000 + 0x08);
        while (it != last) {                                     // 0x67c3815..0x67c3832
            native::sub_566d350(it);                             // 0x67c3823
            it += fb67c1790_elem::kStride_000;
        }
    }
    fb_release_head_67c1790(self + fb67c1790_fields::kField_000);

    // Epilogue: restore xmm6 from [rbp-0x10], add rsp,0x48, pop rbx,rdi,rsi,r12,r13,r14,r15,rbp, ret
    // 0x67c3879..0x67c388d
    return;
}

// Verbatim instruction quotes for liftcheck (all 116 calls in function range 0x67c1790..0x67c388e)
#if 0
0x67c17f6  call 0xE935700
0x67c1833  call 0x6694560
0x67c1879  call 0xE935700
0x67c18e1  call qword ptr [0xF99FFA0]
0x67c18f7  call qword ptr [0xF99FFA0]
0x67c1918  call qword ptr [0xF99FFA0]
0x67c192e  call qword ptr [0xF99FFA0]
0x67c196b  call 0xE935700
0x67c19c1  call 0xE935700
0x67c1a16  call 0xE935700
0x67c1a6b  call 0xE935700
0x67c1ac0  call 0xE935700
0x67c1b15  call 0xE935700
0x67c1b6a  call 0xE935700
0x67c1bbf  call 0xE935700
0x67c1c14  call 0xE935700
0x67c1c56  call 0xE935700
0x67c1cd8  call 0xE935700
0x67c1d2d  call 0xE935700
0x67c1d82  call 0xE935700
0x67c1dd7  call 0xE935700
0x67c1e2c  call 0xE935700
0x67c1e63  call 0x673CEF0
0x67c1ea6  call 0xE935700
0x67c1efb  call 0xE935700
0x67c1f50  call 0xE935700
0x67c1fd0  call qword ptr [0xF99FFA0]
0x67c2002  call qword ptr [0xF99FFA0]
0x67c2040  call 0xE935700
0x67c2096  call 0xE935700
0x67c20eb  call 0xE935700
0x67c2154  call qword ptr [0xF99FFA0]
0x67c216a  call qword ptr [0xF99FFA0]
0x67c21a7  call 0xE935700
0x67c21fd  call 0xE935700
0x67c2252  call 0xE935700
0x67c22a7  call 0xE935700
0x67c22fc  call 0xE935700
0x67c2351  call 0xE935700
0x67c2390  call 0xE935700
0x67c2414  call 0xE935700
0x67c2469  call 0xE935700
0x67c24be  call 0xE935700
0x67c2513  call 0xE935700
0x67c2568  call 0xE935700
0x67c25bd  call 0xE935700
0x67c2612  call 0xE935700
0x67c2667  call 0xE935700
0x67c26bc  call 0xE935700
0x67c2711  call 0xE935700
0x67c2766  call 0xE935700
0x67c27bb  call 0xE935700
0x67c2810  call 0xE935700
0x67c2865  call 0xE935700
0x67c28ba  call 0xE935700
0x67c290f  call 0xE935700
0x67c2964  call 0xE935700
0x67c29b9  call 0xE935700
0x67c2a0e  call 0xE935700
0x67c2a63  call 0xE935700
0x67c2ab8  call 0xE935700
0x67c2b0d  call 0xE935700
0x67c2b62  call 0xE935700
0x67c2bb7  call 0xE935700
0x67c2c0c  call 0xE935700
0x67c2c43  call 0x67B8030
0x67c2c89  call 0xE935700
0x67c2cde  call 0xE935700
0x67c2d33  call 0xE935700
0x67c2d88  call 0xE935700
0x67c2ddd  call 0xE935700
0x67c2e32  call 0xE935700
0x67c2e91  call qword ptr [0xF99FFA0]
0x67c2ea7  call qword ptr [0xF99FFA0]
0x67c2ee4  call 0xE935700
0x67c2f3a  call 0xE935700
0x67c2f8f  call 0xE935700
0x67c2fe4  call 0xE935700
0x67c302b  call 0xE935700
0x67c3082  call qword ptr [0xF9A8C78]
0x67c30b9  call 0xE935700
0x67c310e  call 0xE935700
0x67c3143  call 0x66AD730
0x67c3186  call 0xE935700
0x67c31db  call 0xE935700
0x67c3241  call qword ptr [0xF99FFA0]
0x67c3257  call qword ptr [0xF99FFA0]
0x67c3278  call qword ptr [0xF99FFA0]
0x67c328e  call qword ptr [0xF99FFA0]
0x67c32cb  call 0xE935700
0x67c3331  call qword ptr [0xF99FFA0]
0x67c3347  call qword ptr [0xF99FFA0]
0x67c3368  call qword ptr [0xF99FFA0]
0x67c337e  call qword ptr [0xF99FFA0]
0x67c33bb  call 0xE935700
0x67c3421  call qword ptr [0xF99FFA0]
0x67c3437  call qword ptr [0xF99FFA0]
0x67c3458  call qword ptr [0xF99FFA0]
0x67c346e  call qword ptr [0xF99FFA0]
0x67c34ab  call 0xE935700
0x67c3501  call 0xE935700
0x67c3561  call qword ptr [0xF99FFA0]
0x67c3577  call qword ptr [0xF99FFA0]
0x67c35b4  call 0xE935700
0x67c3604  call 0xE935700
0x67c3661  call qword ptr [0xF99FFA0]
0x67c3677  call qword ptr [0xF99FFA0]
0x67c36b1  call 0xE935700
0x67c36fe  call 0xE935700
0x67c3737  call 0xA10CC0
0x67c373f  call 0x566D350
0x67c3782  call 0xE935700
0x67c37b3  call 0x6638A50
0x67c37f6  call 0xE935700
0x67c3823  call 0x566D350
0x67c3866  call 0xE935700
0x67c3879  movaps xmm6,[rbp-0x10]
0x67c387d  add rsp,0x48
0x67c3881  pop rbx
0x67c3882  pop rdi
0x67c3883  pop rsi
0x67c3884  pop r12
0x67c3886  pop r13
0x67c3888  pop r14
0x67c388a  pop r15
0x67c388c  pop rbp
0x67c388d  ret
#endif

} // namespace native::framebuilder

LIFT_FN(sub_67c1790, "sub_67c1790", 0x67c1790, native::framebuilder::sub_67c1790, nullptr);
