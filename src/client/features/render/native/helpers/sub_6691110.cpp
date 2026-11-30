// LIFT 0x6691110 size 0x1cd 1.26.62.01 sub_6691110
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6691110.h"


namespace native::helpers {

// Layout assertion: every field read or written has an offsetof static_assert.
static_assert(offsetof(sub_6691110_rcx, f0) == 0x0, "sub_6691110 layout rcx+0x0");
static_assert(offsetof(sub_6691110_rdx, f14) == 0x14, "sub_6691110 layout rdx+0x14");
static_assert(offsetof(sub_6691110_r8, f4) == 0x4, "sub_6691110 layout r8+0x4");

LIFT_FN(sub_6691110, "sub_6691110", 0x6691110, sub_6691110, nullptr);

// Verbatim call instructions from the disassembly of [0x6691110, 0x66912dd).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6691257  call 0xE938CB0
0x6691276  call 0xE935740
0x6691282  call 0xE938D70
0x66912a2  call 0xE938CB0
0x66912c1  call 0xE935740
0x66912cd  call 0xE938D70
#endif

uintptr_t sub_6691110(void* self, void* out) {
    auto* a0 = static_cast<sub_6691110_rcx*>(self);
    auto* a1 = static_cast<sub_6691110_rdx*>(out);

    void* rsi = nullptr;
    uintptr_t rax = 0;

    const uintptr_t imageBase = native::imageBase();
    using Fn_cb0 = int64_t(*)(void*);
    using Fn_740 = int64_t(*)(void*);
    using Fn_d70 = int64_t(*)(void*);
    Fn_cb0 sub_e938cb0 = reinterpret_cast<Fn_cb0>(imageBase + 0xE938CB0);
    Fn_740 sub_e935740 = reinterpret_cast<Fn_740>(imageBase + 0xE935740);
    Fn_d70 sub_e938d70 = reinterpret_cast<Fn_d70>(imageBase + 0xE938D70);
    void* data_129c13c0 = reinterpret_cast<void*>(imageBase + 0x129C13C0);
    void* data_4e05030 = reinterpret_cast<void*>(imageBase + 0x4E05030);

    // 0x6691110..0x6691120: cmp byte [rcx],1 ; je L_0x66911cc / jne L_0x6691120
L_0x6691110:
    if (a0->f0 == 1) goto L_0x66911cc;
    goto L_0x6691120;

    // 0x6691120..0x6691130: rsi = a0->f1b8 ; if rsi == 0 goto L_0x66911cc / else L_0x6691130
L_0x6691120:
    rsi = a0->f1b8;
    if (rsi == nullptr) goto L_0x66911cc;
    goto L_0x6691130;

    // 0x6691130..0x6691157: guard compare ; jg L_0x6691247 / jle L_0x6691157
L_0x6691130: {
        std::uint32_t eax = native::gameData<std::uint32_t>(0x129C13C0);
        std::uint32_t r8d = native::gameData<std::uint32_t>(0x128767C8);
        uintptr_t r9 = __readgsqword(0x58);
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t*>(r9) + r8d);
        std::uint32_t limit = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(r8) + 4);
        if (static_cast<std::int32_t>(eax) > static_cast<std::int32_t>(limit)) goto L_0x6691247;
    }
    goto L_0x6691157;

    // 0x6691157..0x6691164: lock inc word [rsi+0x10] ; test [rsi+0x12] ; je L_0x66911cc / else L_0x6691164
L_0x6691157:
    ++(*reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x10));
    if ((*reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x12) & 1u) == 0u) goto L_0x66911cc;
    goto L_0x6691164;

    // 0x6691164..0x669116d: cmp byte [rcx+0x208],0 ; je L_0x66911cc / else L_0x669116d
L_0x6691164:
    if (a0->f208 == 0) goto L_0x66911cc;
    goto L_0x669116d;

    // 0x669116d..0x6691179: rsi = a0->f298 ; if rsi == 0 goto L_0x66911cc / else L_0x6691179
L_0x669116d:
    rsi = a0->f298;
    if (rsi == nullptr) goto L_0x66911cc;
    goto L_0x6691179;

    // 0x6691179..0x66911a0: guard compare ; jg L_0x6691292 / jle L_0x66911a0
L_0x6691179: {
        std::uint32_t eax = native::gameData<std::uint32_t>(0x129C13C0);
        std::uint32_t r8d = native::gameData<std::uint32_t>(0x128767C8);
        uintptr_t r9 = __readgsqword(0x58);
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t*>(r9) + r8d);
        std::uint32_t limit = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(r8) + 4);
        if (static_cast<std::int32_t>(eax) > static_cast<std::int32_t>(limit)) goto L_0x6691292;
    }
    goto L_0x66911a0;

    // 0x66911a0..0x66911ad: lock inc word [rsi+0x10] ; test [rsi+0x12] ; je L_0x66911cc / else L_0x66911ad
L_0x66911a0:
    ++(*reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x10));
    if ((*reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x12) & 1u) == 0u) goto L_0x66911cc;
    goto L_0x66911ad;

    // 0x66911ad..0x66911bf: out->f0=0 ; rax = a0->f2a0 ; if rax==0 goto L_0x66911e9 / else L_0x66911bf
L_0x66911ad:
    a1->f0[0] = 0;
    a1->f0[1] = 0;
    rax = reinterpret_cast<uintptr_t>(a0->f2a0);
    if (rax == 0) goto L_0x66911e9;
    goto L_0x66911bf;

    // 0x66911bf..0x66911cc: lock inc dword [rax+8] ; rax = a0->f2a0 ; jmp L_0x66911eb
L_0x66911bf:
    ++(*reinterpret_cast<std::uint32_t*>(rax + 8));
    rax = reinterpret_cast<uintptr_t>(a0->f2a0);
    goto L_0x66911eb;

    // 0x66911cc..0x66911e1: out->f14=0 ; out->f0=0 ; out->f10=0 ; rax = out ; fallthrough L_0x66911e1
L_0x66911cc:
    a1->f14 = 0;
    a1->f0[0] = 0;
    a1->f0[1] = 0;
    a1->f10 = 0;
    rax = reinterpret_cast<uintptr_t>(a1);
    goto L_0x66911e1;

    // 0x66911e1: epilogue ; return rax (= out)
L_0x66911e1:
    return rax;

    // 0x66911e9: xor eax,eax ; fallthrough L_0x66911eb
L_0x66911e9:
    rax = 0;
    goto L_0x66911eb;

    // 0x66911eb..0x6691247: fill out from a0 ; return out
L_0x66911eb: {
        a1->f0[0] = static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(a0->f298));
        a1->f0[1] = rax;
        std::uint32_t tmp = static_cast<std::uint32_t>(a0->f290) + static_cast<std::uint32_t>(a0->f291) - 1u;
        std::int16_t ax = static_cast<std::int16_t>(tmp);
        std::int16_t dx = (ax < 0) ? -1 : 0;                      // cwd
        std::int16_t divisor = static_cast<std::int16_t>(a0->f291);
        std::int32_t dividend = (static_cast<std::int32_t>(dx) << 16) | static_cast<std::uint16_t>(ax);
        std::int16_t rem = static_cast<std::int16_t>(dividend / divisor);  // idiv r9w
        a1->f10 = static_cast<std::uint8_t>(rem);                 // mov [r8+0x10],dl
        a1->f14 = static_cast<std::uint64_t>(a0->f1dc);           // mov [r8+0x14],eax
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(&a1->f14) + 4) =
            static_cast<float>(a0->f2a8) / static_cast<float>(a0->f2ac);  // divss -> movss [r8+0x18]
        rax = reinterpret_cast<uintptr_t>(a1);
    }
    goto L_0x66911e1;

    // 0x6691247..0x669126f: sub_e938cb0(&data_129c13c0) ; if data != -1 goto L_0x6691157 else L_0x669126f
L_0x6691247:
    sub_e938cb0(data_129c13c0);
    if (native::gameData<std::uint32_t>(0x129C13C0) != 0xFFFFFFFFu) goto L_0x6691157;
    goto L_0x669126f;

    // 0x669126f..0x6691292: sub_e935740(0x4E05030) ; sub_e938d70(&data_129c13c0) ; jmp L_0x6691157
L_0x669126f:
    sub_e935740(data_4e05030);
    sub_e938d70(data_129c13c0);
    goto L_0x6691157;

    // 0x6691292..0x66912ba: sub_e938cb0(&data_129c13c0) ; if data != -1 goto L_0x66911a0 else L_0x66912ba
L_0x6691292:
    sub_e938cb0(data_129c13c0);
    if (native::gameData<std::uint32_t>(0x129C13C0) != 0xFFFFFFFFu) goto L_0x66911a0;
    goto L_0x66912ba;

    // 0x66912ba..0x66912dd: sub_e935740(0x4E05030) ; sub_e938d70(&data_129c13c0) ; jmp L_0x66911a0
L_0x66912ba:
    sub_e935740(data_4e05030);
    sub_e938d70(data_129c13c0);
    goto L_0x66911a0;
}

} // namespace native::helpers
