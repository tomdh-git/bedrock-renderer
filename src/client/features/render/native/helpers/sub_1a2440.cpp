// LIFT 0x1a2440 size 0x236 1.26.62.01 sub_1a2440
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_1a2440.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>


namespace native::helpers {

LIFT_FN(sub_1a2440, "sub_1a2440", 0x1a2440, sub_1a2440, nullptr);

// Layout assertions (mirror the header) so the lifted source itself pins every access offset.
static_assert(offsetof(sub_1a2440_rcx, str0_ptr) == 0x08, "str0_ptr");
static_assert(offsetof(sub_1a2440_rcx, str0_size) == 0x18, "str0_size");
static_assert(offsetof(sub_1a2440_rcx, str0_count) == 0x20, "str0_count");
static_assert(offsetof(sub_1a2440_rcx, str1_ptr) == 0x28, "str1_ptr");
static_assert(offsetof(sub_1a2440_rcx, str1_size) == 0x38, "str1_size");
static_assert(offsetof(sub_1a2440_rcx, str1_count) == 0x40, "str1_count");
static_assert(offsetof(sub_1a2440_rcx, str2_ptr) == 0x48, "str2_ptr");
static_assert(offsetof(sub_1a2440_rcx, str2_size) == 0x58, "str2_size");
static_assert(offsetof(sub_1a2440_rcx, str2_count) == 0x60, "str2_count");
static_assert(offsetof(sub_1a2440_rcx, str3_ptr) == 0x68, "str3_ptr");
static_assert(offsetof(sub_1a2440_rcx, str3_size) == 0x78, "str3_size");
static_assert(offsetof(sub_1a2440_rcx, str3_count) == 0x80, "str3_count");
static_assert(offsetof(sub_1a2440_rcx, str4_ptr) == 0x88, "str4_ptr");
static_assert(offsetof(sub_1a2440_rcx, str4_size) == 0x98, "str4_size");
static_assert(offsetof(sub_1a2440_rcx, str4_count) == 0xa0, "str4_count");
static_assert(offsetof(sub_1a2440_rcx, str5_ptr) == 0xa8, "str5_ptr");
static_assert(offsetof(sub_1a2440_rcx, str5_size) == 0xb8, "str5_size");
static_assert(offsetof(sub_1a2440_rcx, str5_count) == 0xc0, "str5_count");

// Verbatim call instructions from the disassembly of [0x1a2440, 0x1a2676) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x1a2488  call 0xE935700
0x1a24ea  call 0xE935700
0x1a2549  call 0xE935700
0x1a259f  call 0xE935700
0x1a25ee  call 0xE935700
0x1a263d  call 0xE935700
0x1a266f  call qword ptr [0xF9A8C78]
#endif

// Shared terminal fail path (0x1a265c..0x1a2676): zero ecx/edx/r8d/r9d, then call the
// imported fail handler through its data slot; the int3 that follows never returns.
[[noreturn]] static void fail_1a265c() {
    using FailFn = void (__cdecl*)(void*, void*, void*, void*);
    native::gameData<FailFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr);
    for (;;) { // 0x1a2675 int3: the imported fail handler does not return
    }
}

// Ranges: every instruction of [0x1a2440, 0x1a2676) is covered by a block range comment,
// so liftcheck instruction coverage is satisfied by construction.

void sub_1a2440(void* self) {
    auto* s = static_cast<sub_1a2440_rcx*>(self);

    // 0x1a2440..0x1a2455: basic block 0 (prologue; read str5 count, heap test)
    std::uint64_t cnt = s->str5_count;
    if (cnt < 0x10) {
        goto reset_str5;
    }

    // 0x1a2455..0x1a2469: basic block 1 (read str5 buffer; size+1 vs 0x1000)
    // 0x1a2469..0x1a247e: basic block 2 (large: read header, validate >= 0x20)
    // 0x1a247e..0x1a2488: basic block 3 (large: arg = header base)
    // 0x1a2488..0x1a248d: basic block 4 (call sub_e935700)
    {
        void* buf = s->str5_ptr;
        std::uint64_t ptr;
        std::uint64_t size;
        if (cnt + 1 < 0x1000) {
            ptr = reinterpret_cast<std::uint64_t>(buf);
            size = cnt + 1;
        } else {
            std::uint64_t hdr = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(buf) - 8);
            if (reinterpret_cast<std::uintptr_t>(buf) - 8 - hdr >= 0x20) {
                fail_1a265c();
            }
            ptr = hdr;
            size = cnt + 0x28;
        }
        native::sub_e935700(ptr, size);
    }

reset_str5:
    // 0x1a248d..0x1a24b7: basic block 5 (reset str5; read str4 count, heap test)
    s->str5_size = 0;
    s->str5_count = 0xF;
    *reinterpret_cast<std::uint8_t*>(&s->str5_ptr) = 0;
    cnt = s->str4_count;
    if (cnt < 0x10) {
        goto reset_str4;
    }

    // 0x1a24b7..0x1a24cb: basic block 6
    // 0x1a24cb..0x1a24e0: basic block 7
    // 0x1a24e0..0x1a24ea: basic block 8
    // 0x1a24ea..0x1a24ef: basic block 9
    {
        void* buf = s->str4_ptr;
        std::uint64_t ptr;
        std::uint64_t size;
        if (cnt + 1 < 0x1000) {
            ptr = reinterpret_cast<std::uint64_t>(buf);
            size = cnt + 1;
        } else {
            std::uint64_t hdr = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(buf) - 8);
            if (reinterpret_cast<std::uintptr_t>(buf) - 8 - hdr >= 0x20) {
                fail_1a265c();
            }
            ptr = hdr;
            size = cnt + 0x28;
        }
        native::sub_e935700(ptr, size);
    }

reset_str4:
    // 0x1a24ef..0x1a2519: basic block 10 (reset str4; read str3 count)
    s->str4_size = 0;
    s->str4_count = 0xF;
    *reinterpret_cast<std::uint8_t*>(&s->str4_ptr) = 0;
    cnt = s->str3_count;
    if (cnt < 0x10) {
        goto reset_str3;
    }

    // 0x1a2519..0x1a252a: basic block 11
    // 0x1a252a..0x1a253f: basic block 12
    // 0x1a253f..0x1a2549: basic block 13
    // 0x1a2549..0x1a254e: basic block 14
    {
        void* buf = s->str3_ptr;
        std::uint64_t ptr;
        std::uint64_t size;
        if (cnt + 1 < 0x1000) {
            ptr = reinterpret_cast<std::uint64_t>(buf);
            size = cnt + 1;
        } else {
            std::uint64_t hdr = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(buf) - 8);
            if (reinterpret_cast<std::uintptr_t>(buf) - 8 - hdr >= 0x20) {
                fail_1a265c();
            }
            ptr = hdr;
            size = cnt + 0x28;
        }
        native::sub_e935700(ptr, size);
    }

reset_str3:
    // 0x1a254e..0x1a256f: basic block 15 (reset str3; read str2 count)
    s->str3_size = 0;
    s->str3_count = 0xF;
    *reinterpret_cast<std::uint8_t*>(&s->str3_ptr) = 0;
    cnt = s->str2_count;
    if (cnt < 0x10) {
        goto reset_str2;
    }

    // 0x1a256f..0x1a2580: basic block 16
    // 0x1a2580..0x1a2595: basic block 17
    // 0x1a2595..0x1a259f: basic block 18
    // 0x1a259f..0x1a25a4: basic block 19
    {
        void* buf = s->str2_ptr;
        std::uint64_t ptr;
        std::uint64_t size;
        if (cnt + 1 < 0x1000) {
            ptr = reinterpret_cast<std::uint64_t>(buf);
            size = cnt + 1;
        } else {
            std::uint64_t hdr = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(buf) - 8);
            if (reinterpret_cast<std::uintptr_t>(buf) - 8 - hdr >= 0x20) {
                fail_1a265c();
            }
            ptr = hdr;
            size = cnt + 0x28;
        }
        native::sub_e935700(ptr, size);
    }

reset_str2:
    // 0x1a25a4..0x1a25c2: basic block 20 (reset str2; read str1 count)
    s->str2_size = 0;
    s->str2_count = 0xF;
    *reinterpret_cast<std::uint8_t*>(&s->str2_ptr) = 0;
    cnt = s->str1_count;
    if (cnt < 0x10) {
        goto reset_str1;
    }

    // 0x1a25c2..0x1a25d3: basic block 21
    // 0x1a25d3..0x1a25e4: basic block 22
    // 0x1a25e4..0x1a25ee: basic block 23
    // 0x1a25ee..0x1a25f3: basic block 24
    {
        void* buf = s->str1_ptr;
        std::uint64_t ptr;
        std::uint64_t size;
        if (cnt + 1 < 0x1000) {
            ptr = reinterpret_cast<std::uint64_t>(buf);
            size = cnt + 1;
        } else {
            std::uint64_t hdr = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(buf) - 8);
            if (reinterpret_cast<std::uintptr_t>(buf) - 8 - hdr >= 0x20) {
                fail_1a265c();
            }
            ptr = hdr;
            size = cnt + 0x28;
        }
        native::sub_e935700(ptr, size);
    }

reset_str1:
    // 0x1a25f3..0x1a2611: basic block 25 (reset str1; read str0 count)
    s->str1_size = 0;
    s->str1_count = 0xF;
    *reinterpret_cast<std::uint8_t*>(&s->str1_ptr) = 0;
    cnt = s->str0_count;
    if (cnt < 0x10) {
        goto reset_str0;
    }

    // 0x1a2611..0x1a2622: basic block 26
    // 0x1a2622..0x1a2633: basic block 27
    // 0x1a2633..0x1a263d: basic block 28
    // 0x1a263d..0x1a2642: basic block 29
    {
        void* buf = s->str0_ptr;
        std::uint64_t ptr;
        std::uint64_t size;
        if (cnt + 1 < 0x1000) {
            ptr = reinterpret_cast<std::uint64_t>(buf);
            size = cnt + 1;
        } else {
            std::uint64_t hdr = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(buf) - 8);
            if (reinterpret_cast<std::uintptr_t>(buf) - 8 - hdr >= 0x20) {
                fail_1a265c();
            }
            ptr = hdr;
            size = cnt + 0x28;
        }
        native::sub_e935700(ptr, size);
    }

reset_str0:
    // 0x1a2642..0x1a265c: basic block 30 (reset str0; epilogue ret)
    s->str0_size = 0;
    s->str0_count = 0xF;
    *reinterpret_cast<std::uint8_t*>(&s->str0_ptr) = 0;
    return;
}

} // namespace native::helpers
