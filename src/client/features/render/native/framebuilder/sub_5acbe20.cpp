// LIFT 0x5acbe20 size 0x139 1.26.62.01 insert<BlitFlipbook>
#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"
#include "client/features/render/native/framebuilder/sub_5acbe20.h"

namespace native::framebuilder {

LIFT_FN(sub_5acbe20, "sub_5acbe20", 0x5acbe20, sub_5acbe20, nullptr);

static_assert(offsetof(BlitFlipbookFrame, variant) == 0x70, "variant at rbp+0x10");
static_assert(offsetof(BlitFlipbookVariant, mTag) == 0x08, "InsertVariant tag at +8");
static_assert(sizeof(BlitFlipbookFrame) == 0xa8, "BlitFlipbookFrame size 0xa8");

// Verbatim call instructions from the disassembly of [0x5acbe20, 0x5acbf59).
// Plain lines, two spaces after the address: parsed by tools/sigs/verify_oc.py.
#if 0
0x5acbe88  call 0x39A7D40
0x5acbea9  call qword ptr [0xF99FFA0]
0x5acbec8  call 0x77A2500
0x5acbee1  call 0xE938CB0
0x5acbf36  call 0x2FE330
0x5acbf43  call 0xE935740
0x5acbf4f  call 0xE938D70
#endif

using BlitFlipbookInsertFn = std::uintptr_t (*)(void*, void*);

// 0x5acbe20..0x5acbe42
// Prologue (push rbp/rsi/rdi/rbx, sub rsp,0xC8, lea rbp,[rsp+0x80], frame cookie -2),
// save rdx in rdi and rcx in rsi, then the MSVC thread-safe static-init guard:
// eax = data_129cfd68, ecx = data_128767c8, rdx = gs:[0x58], rcx = [rdx+rcx*8],
// compare eax with [rcx+4] (signed); jump to the init block when eax is greater.
std::uintptr_t sub_5acbe20(void* builder, void* description) {
    BlitFlipbookFrame frame;
    frame.frameCookie = 0xFFFFFFFFFFFFFFFEULL; // 0x5acbe33

    void* rdi = description; // 0x5acbe3b
    void* rsi = builder;     // 0x5acbe3e

    void* timer = nullptr;
    void* source = nullptr;
    std::uint8_t started = 0;
    void* vtable = nullptr;
    BlitFlipbookInsertFn insert = nullptr;
    std::uintptr_t result = 0;

    const std::uint32_t guardState = native::gameData<std::uint32_t>(0x129CFD68); // 0x5acbe41
    const std::uint32_t tlsIndex = native::gameData<std::uint32_t>(0x128767C8);   // 0x5acbe47
    void* const tlsBase = reinterpret_cast<void*>(__readgsqword(0x58));            // 0x5acbe4d
    const std::uintptr_t tlsSlot = *reinterpret_cast<std::uintptr_t*>(
        reinterpret_cast<std::uintptr_t>(tlsBase) + static_cast<std::uintptr_t>(tlsIndex) * 8); // 0x5acbe56
    const std::uint32_t tlsValue = *reinterpret_cast<std::uint32_t*>(tlsSlot + 4); // 0x5acbe5a
    if (static_cast<std::int32_t>(guardState) > static_cast<std::int32_t>(tlsValue)) { // 0x5acbe60
        goto L_5acbeda;
    }

L_5acbe62:
    // 0x5acbe62..0x5acbe8d
    // [rbp+0x20] = &data_129cfc30, [rbp+0x28] = 0, rbx = &[rbp+0x30],
    // [rbp+0x38] = 0, [rbp-0x18] = 0, r8 = &[rbp-0x50], rdx = rbx,
    // call sub_39a7d40(self = data_129cfc30, out = rbx, src = r8); store AL to [rbp+0x28].
    frame.objectPtr = reinterpret_cast<void*>(native::imageBase() + 0x129CFC30); // 0x5acbe62..0x5acbe69
    frame.flag = 0;                                                              // 0x5acbe6d
    timer = &frame.timer;                                                        // 0x5acbe71
    frame.timer.elapsed = 0;                                                     // 0x5acbe75
    frame.src.enabled = 0;                                                       // 0x5acbe7d
    source = &frame.src;                                                         // 0x5acbe81
    started = static_cast<std::uint8_t>(native::helpers::sub_39a7d40(
        reinterpret_cast<void*>(native::imageBase() + 0x129CFC30), timer, source)); // 0x5acbe88
    frame.flag = started;                                                        // 0x5acbe8d

    // 0x5acbe90..0x5acbea9
    // InsertVariant = { description, tag 1 } at [rbp+0x10]; rax = [rsi]; rax = [rax+0x360];
    // call the Effect group insert slot with rcx = builder, rdx = &variant.
    frame.variant.mDescription = rdi;                                            // 0x5acbe90
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&frame.variant) + 8) = 1; // 0x5acbe94
    vtable = *reinterpret_cast<void**>(rsi);                                     // 0x5acbe98
    insert = *reinterpret_cast<BlitFlipbookInsertFn*>(
        reinterpret_cast<std::uintptr_t>(vtable) + 0x360);                       // 0x5acbe9b
    result = insert(rsi, &frame.variant);                                        // 0x5acbea2..0x5acbea9
    // 0x5acbeaf nop

    // 0x5acbeb0..0x5acbecd
    // If sub_39a7d40 reported the profiler zone active, close it:
    // r8 = [rbp+0x20] + 0x60, rcx = &data_1244fd00, rdx = rbx, call sub_77a2500.
    if (frame.flag == 1) {                                                       // 0x5acbeb0..0x5acbeb4
        void* const r8 = reinterpret_cast<void*>(
            reinterpret_cast<std::uintptr_t>(frame.objectPtr) + 0x60);           // 0x5acbeb6..0x5acbeba
        native::helpers::sub_77a2500(
            reinterpret_cast<void*>(native::imageBase() + 0x1244FD00),           // 0x5acbebe
            reinterpret_cast<native::helpers::sub_77a2500_rdx*>(timer),          // 0x5acbec5
            reinterpret_cast<native::helpers::sub_77a2500_r8*>(r8));             // 0x5acbec5
    }
    // 0x5acbecd nop

    // 0x5acbece..0x5acbed9
    // Epilogue: add rsp,0xC8; pop rbx/rdi/rsi/rbp; ret. RAX is the insert slot's return.
    return result;                                                               // 0x5acbece..0x5acbed9

L_5acbeda:
    // 0x5acbeda..0x5acbeed
    // rcx = &data_129cfd68; call sub_e938cb0 (init header); if data_129cfd68 != -1, retry main.
    sub_e938cb0(&native::gameData<std::uint32_t>(0x129CFD68));                    // 0x5acbeda..0x5acbee1
    if (native::gameData<std::uint32_t>(0x129CFD68) != 0xFFFFFFFF) {             // 0x5acbee6
        goto L_5acbe62;                                                          // 0x5acbeed
    }

    // 0x5acbef3..0x5acbf36
    // Build the static zone object: label = "FrameBuilder - Insert" (length 0x15) at [rbp],
    // 16-byte constant from data_f0bcbf8 at [rbp-0x10]; stack args zero and &data_f276918;
    // call sub_2fe330(rcx = data_129cfc30, rdx = rbp-0x10, r8b = 1, r9 = rbp).
    frame.label.ptr = reinterpret_cast<const char*>(native::imageBase() + 0xF52E07A); // 0x5acbef3..0x5acbefa
    frame.label.length = 0x15;                                                        // 0x5acbefe
    _mm_storeu_si128(reinterpret_cast<__m128i*>(frame.a1),
                    _mm_loadu_si128(reinterpret_cast<const __m128i*>(
                        native::imageBase() + 0xF0BCBF8)));                            // 0x5acbf06..0x5acbf0d
    void* const stackArg28 = reinterpret_cast<void*>(native::imageBase() + 0xF276918); // 0x5acbf11..0x5acbf18
    // 0x5acbf1d mov dword ptr [rsp+0x20],0
    native::helpers::sub_2fe330(
        reinterpret_cast<native::helpers::sub_2fe330_rcx*>(native::imageBase() + 0x129CFC30), // 0x5acbf25
        reinterpret_cast<const native::helpers::sub_2fe330_rdx*>(frame.a1),                    // 0x5acbf2c
        1,                                                                                    // 0x5acbf33
        reinterpret_cast<native::helpers::sub_2fe330_r9*>(&frame.label),                      // 0x5acbf30
        0,                                                                                    // 0x5acbf1d
        stackArg28);                                                                          // 0x5acbf36
    // 0x5acbf3b nop

    // 0x5acbf3c..0x5acbf54
    // rcx = &sub_5af27c0; call sub_e935740; rcx = &data_129cfd68; call sub_e938d70;
    // jump back to the main path.
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x5AF27C0));            // 0x5acbf3c..0x5acbf43
    sub_e938d70(&native::gameData<std::uint32_t>(0x129CFD68));                         // 0x5acbf48..0x5acbf4f
    goto L_5acbe62;                                                                    // 0x5acbf54
}

} // namespace native::framebuilder
