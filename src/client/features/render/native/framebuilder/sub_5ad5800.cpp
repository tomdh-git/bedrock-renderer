// LIFT 0x5ad5800 size 0x139 1.26.62.01 insert<Weather> thin clone (Sky tag 9), fully reversed
#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"
#include "client/features/render/native/framebuilder/sub_5ad5800.h"

namespace native::framebuilder {

LIFT_FN(sub_5ad5800, "sub_5ad5800", 0x5ad5800, sub_5ad5800, nullptr);

static_assert(offsetof(WeatherFrame, variant) == 0x70, "variant at rbp+0x10");
static_assert(offsetof(WeatherVariant, mTag) == 0x08, "InsertVariant tag at +8");
static_assert(sizeof(WeatherFrame) == 0xa8, "WeatherFrame size 0xa8");

// Verbatim call instructions from the disassembly of [0x5ad5800, 0x5ad5939).
// Plain lines, two spaces after the address: parsed by tools/sigs/verify_oc.py.
#if 0
0x5ad5868  call 0x39A7D40
0x5ad5889  call qword ptr [0xF99FFA0]
0x5ad58a8  call 0x77A2500
0x5ad58c1  call 0xE938CB0
0x5ad5916  call 0x2FE330
0x5ad5923  call 0xE935740
0x5ad592f  call 0xE938D70
#endif

using WeatherInsertFn = std::uintptr_t (*)(void*, void*);

// 0x5ad5800..0x5ad5842
// Prologue (push rbp/rsi/rdi/rbx, sub rsp,0xC8, lea rbp,[rsp+0x80], frame cookie -2),
// save rdx in rdi and rcx in rsi, then the MSVC thread-safe static-init guard:
// eax = data_129cfea8, ecx = data_128767c8, rdx = gs:[0x58], rcx = [rdx+rcx*8],
// compare eax with [rcx+4] (signed); jump to the init block when eax is greater.
std::uintptr_t sub_5ad5800(void* builder, void* description) {
    WeatherFrame frame;
    frame.frameCookie = 0xFFFFFFFFFFFFFFFEULL; // 0x5ad5813

    void* rdi = description; // 0x5ad581b
    void* rsi = builder;     // 0x5ad581e

    void* timer = nullptr;
    void* source = nullptr;
    std::uint8_t started = 0;
    void* vtable = nullptr;
    WeatherInsertFn insert = nullptr;
    std::uintptr_t result = 0;

    const std::uint32_t guardState = native::gameData<std::uint32_t>(0x129CFEA8); // 0x5ad5821
    const std::uint32_t tlsIndex = native::gameData<std::uint32_t>(0x128767C8);   // 0x5ad5827
    void* const tlsBase = reinterpret_cast<void*>(__readgsqword(0x58));            // 0x5ad582d
    const std::uintptr_t tlsSlot = *reinterpret_cast<std::uintptr_t*>(
        reinterpret_cast<std::uintptr_t>(tlsBase) + static_cast<std::uintptr_t>(tlsIndex) * 8); // 0x5ad5836
    const std::uint32_t tlsValue = *reinterpret_cast<std::uint32_t*>(tlsSlot + 4); // 0x5ad583a
    if (static_cast<std::int32_t>(guardState) > static_cast<std::int32_t>(tlsValue)) { // 0x5ad5840
        goto L_5ad58ba;
    }

L_5ad5842:
    // 0x5ad5842..0x5ad586d
    // [rbp+0x20] = &data_129cfd70, [rbp+0x28] = 0, rbx = &[rbp+0x30],
    // [rbp+0x38] = 0, [rbp-0x18] = 0, r8 = &[rbp-0x50], rdx = rbx,
    // call sub_39a7d40(self = data_129cfd70, out = rbx, src = r8); store AL to [rbp+0x28].
    frame.objectPtr = reinterpret_cast<void*>(native::imageBase() + 0x129CFD70); // 0x5ad5842..0x5ad5849
    frame.flag = 0;                                                              // 0x5ad584d
    timer = &frame.timer;                                                        // 0x5ad5851
    frame.timer.elapsed = 0;                                                     // 0x5ad5855
    frame.src.enabled = 0;                                                       // 0x5ad585d
    source = &frame.src;                                                         // 0x5ad5861
    started = static_cast<std::uint8_t>(native::helpers::sub_39a7d40(
        reinterpret_cast<void*>(native::imageBase() + 0x129CFD70), timer, source)); // 0x5ad5868
    frame.flag = started;                                                        // 0x5ad586d

    // 0x5ad5870..0x5ad5890
    // InsertVariant = { description, tag 9 } at [rbp+0x10]; rax = [rsi]; rax = [rax+0x370];
    // call the Sky group insert slot with rcx = builder, rdx = &variant.
    frame.variant.mDescription = rdi;                                            // 0x5ad5870
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&frame.variant) + 8) = 9; // 0x5ad5874
    vtable = *reinterpret_cast<void**>(rsi);                                     // 0x5ad5878
    insert = *reinterpret_cast<WeatherInsertFn*>(
        reinterpret_cast<std::uintptr_t>(vtable) + 0x370);                       // 0x5ad587b
    result = insert(rsi, &frame.variant);                                        // 0x5ad5882..0x5ad5889
    // 0x5ad588f nop

    // 0x5ad5890..0x5ad58ae
    // If sub_39a7d40 reported the profiler zone active, close it:
    // r8 = [rbp+0x20] + 0x60, rcx = &data_1244fd00, rdx = rbx, call sub_77a2500.
    if (frame.flag == 1) {                                                       // 0x5ad5890..0x5ad5894
        void* const r8 = reinterpret_cast<void*>(
            reinterpret_cast<std::uintptr_t>(frame.objectPtr) + 0x60);           // 0x5ad5896..0x5ad589a
        native::helpers::sub_77a2500(
            reinterpret_cast<void*>(native::imageBase() + 0x1244FD00),           // 0x5ad589e
            reinterpret_cast<native::helpers::sub_77a2500_rdx*>(timer),          // 0x5ad58a5
            reinterpret_cast<native::helpers::sub_77a2500_r8*>(r8));             // 0x5ad58a5
    }
    // 0x5ad58ad nop

    // 0x5ad58ae..0x5ad58b9
    // Epilogue: add rsp,0xC8; pop rbx/rdi/rsi/rbp; ret. RAX is the insert slot's return.
    return result;                                                               // 0x5ad58ae..0x5ad58b9

L_5ad58ba:
    // 0x5ad58ba..0x5ad58cd
    // rcx = &data_129cfea8; call sub_e938cb0 (init header); if data_129cfea8 != -1, retry main.
    sub_e938cb0(&native::gameData<std::uint32_t>(0x129CFEA8));                    // 0x5ad58ba..0x5ad58c1
    if (native::gameData<std::uint32_t>(0x129CFEA8) != 0xFFFFFFFF) {             // 0x5ad58c6
        goto L_5ad5842;                                                          // 0x5ad58cd
    }

    // 0x5ad58d3..0x5ad5916
    // Build the static zone object: label = "FrameBuilder - Insert" (length 0x15) at [rbp],
    // 16-byte constant from data_f0bcbf8 at [rbp-0x10]; stack args zero and &data_f276938;
    // call sub_2fe330(rcx = data_129cfd70, rdx = rbp-0x10, r8b = 1, r9 = rbp).
    frame.label.ptr = reinterpret_cast<const char*>(native::imageBase() + 0xF52E07A); // 0x5ad58d3..0x5ad58da
    frame.label.length = 0x15;                                                        // 0x5ad58de
    _mm_storeu_si128(reinterpret_cast<__m128i*>(frame.a1),
                    _mm_loadu_si128(reinterpret_cast<const __m128i*>(
                        native::imageBase() + 0xF0BCBF8)));                            // 0x5ad58e6..0x5ad58ed
    void* const stackArg28 = reinterpret_cast<void*>(native::imageBase() + 0xF276938); // 0x5ad58f1..0x5ad58f8
    // 0x5ad58fd mov dword ptr [rsp+0x20],0
    native::helpers::sub_2fe330(
        reinterpret_cast<native::helpers::sub_2fe330_rcx*>(native::imageBase() + 0x129CFD70), // 0x5ad5905
        reinterpret_cast<const native::helpers::sub_2fe330_rdx*>(frame.a1),                    // 0x5ad590c
        1,                                                                                    // 0x5ad5913
        reinterpret_cast<native::helpers::sub_2fe330_r9*>(&frame.label),                      // 0x5ad5910
        0,                                                                                    // 0x5ad58fd
        stackArg28);                                                                          // 0x5ad5916
    // 0x5ad5916..0x5ad591c
    // 0x5ad591b nop

    // 0x5ad591c..0x5ad5934
    // rcx = &sub_5af27d0; call sub_e935740; rcx = &data_129cfea8; call sub_e938d70;
    // jump back to the main path.
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x5AF27D0));            // 0x5ad591c..0x5ad5923
    sub_e938d70(&native::gameData<std::uint32_t>(0x129CFEA8));                         // 0x5ad5928..0x5ad592f
    goto L_5ad5842;                                                                    // 0x5ad5934
}

} // namespace native::framebuilder
