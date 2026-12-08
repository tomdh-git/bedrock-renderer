// LIFT 0xbcd7480 size 0x15c 1.26.62.01 sub_bcd7480
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd7480.h"
#include "client/features/render/native/helpers/sub_19932c0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

// CRT abort helper reached on the out-of-range path (0xbcd75d6: call 0x78ED0).
extern "C" void sub_78ed0();

namespace native::helpers {

LIFT_FN(sub_bcd7480, "sub_bcd7480", 0xbcd7480, sub_bcd7480, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd7480, 0xbcd75dc).
#if 0
0xbcd74c6  call 0xEEC6EC0
0xbcd752c  call 0x19932C0
0xbcd75d6  call 0x78ED0
#endif

// Layout assertions (mirrors the header).
static_assert(offsetof(sub_bcd7480_rcx, elementCount) == 0x20, "sub_bcd7480 rcx+0x20");
static_assert(offsetof(sub_bcd7480_rcx, elementBase) == 0x28, "sub_bcd7480 rcx+0x28");
static_assert(offsetof(sub_bcd7480_rcx, descriptorTable) == 0x30, "sub_bcd7480 rcx+0x30");
static_assert(offsetof(sub_bcd7480_rcx, hashState) == 0x70, "sub_bcd7480 rcx+0x70");
static_assert(sizeof(sub_bcd7480_rcx) >= 0x78, "sub_bcd7480 rcx sizeof lower bound");
static_assert(offsetof(sub_bcd7480_rdx, packedIndex) == 0x0, "sub_bcd7480 rdx+0x0");
static_assert(sizeof(sub_bcd7480_rdx) >= 0x2, "sub_bcd7480 rdx sizeof lower bound");
static_assert(offsetof(sub_bcd7480_r8, count) == 0x0, "sub_bcd7480 r8+0x0");
static_assert(offsetof(sub_bcd7480_r8, data) == 0x8, "sub_bcd7480 r8+0x8");
static_assert(sizeof(sub_bcd7480_r8) >= 0x10, "sub_bcd7480 r8 sizeof lower bound");

std::uintptr_t sub_bcd7480(sub_bcd7480_rcx* context, sub_bcd7480_rdx* args, sub_bcd7480_r8* resources) {
    constexpr std::uint64_t kFnvOffset = 0xCBF29CE484222325ull;
    constexpr std::uint64_t kFnvPrime  = 0x100000001B3ull;
    constexpr std::uint64_t kGolden    = 0x9E3779B9ull;

    // 0xbcd7480..0xbcd74a8: prologue, descriptor lookup, bounds check.
    const std::uint16_t packedIndex = args->packedIndex;                          // 0xbcd748f movzx eax,word ptr [rdx]
    const std::uintptr_t descriptorTable = reinterpret_cast<std::uintptr_t>(context->descriptorTable); // 0xbcd7492 mov rcx,[rcx+0x30]
    const std::uint32_t entryOffset = static_cast<std::uint32_t>(packedIndex) << 4; // 0xbcd7496 shl eax,4
    const std::uint16_t indexedLimit = *reinterpret_cast<const std::uint16_t*>(    // 0xbcd7499 movzx ecx,word ptr [rcx+rax+8]
        descriptorTable + entryOffset + 8);
    if (context->elementCount <= indexedLimit) {                                  // 0xbcd749e cmp / 0xbcd74a2 jbe
        goto L_0xbcd75d6;
    }

    // 0xbcd74a8..0xbcd74b7: non-null count check.
    {
        const std::uintptr_t resourceCount = resources->count;                    // 0xbcd74ab mov r8,[r8]
        if (resourceCount == 0) {                                                 // 0xbcd74ae test / 0xbcd74b1 je
            goto L_0xbcd75d6;
        }

        // 0xbcd74b7..0xbcd752c: bulk copy of indexedLimit + elementBase, then first hash mix.
        const std::uintptr_t destination = context->elementBase + indexedLimit;    // 0xbcd74ba add rcx,[rsi+0x28]
        void* resourceData = resources->data;                                     // 0xbcd74be mov rdx,[rdi+8]
        const std::uintptr_t copySize = resourceCount << 6;                       // 0xbcd74c2 shl r8,6
        sub_eec6ec0(reinterpret_cast<void*>(destination), resourceData, copySize); // 0xbcd74c6 call 0xEEC6EC0

        const std::uint8_t lowByte  = static_cast<std::uint8_t>(packedIndex & 0xFF);   // 0xbcd74ce movzx ecx,al
        const std::uint8_t highByte = static_cast<std::uint8_t>(packedIndex >> 8);     // 0xbcd74d1 shr eax,8
        std::uint64_t hash = context->hashState;                                  // 0xbcd74d4 mov rdx,[rsi+0x70]

        std::uint64_t mix = static_cast<std::uint64_t>(lowByte);                  // 0xbcd74e2..0xbcd74f6
        mix ^= kFnvOffset;
        mix *= kFnvPrime;
        mix ^= static_cast<std::uint64_t>(highByte);
        mix *= kFnvPrime;
        mix += (hash << 6) + (hash >> 2) + kGolden;                               // 0xbcd74fa..0xbcd7514
        mix ^= hash;                                                              // 0xbcd7517 xor r8,rdx
        context->hashState = mix;                                                 // 0xbcd751a mov [rsi+0x70],r8

        // 0xbcd751e..0xbcd752c: second call setup.
        const std::uintptr_t count2 = resources->count;                           // 0xbcd751e mov rdx,[rdi]
        void* data2 = resources->data;                                            // 0xbcd7521 mov rcx,[rdi+8]
        const std::uintptr_t size2 = count2 << 6;                                 // 0xbcd7525 shl rdx,6
        const std::uint64_t result = static_cast<std::uint64_t>(                  // 0xbcd7529 xor r8d,r8d / 0xbcd752c call
            sub_19932c0(data2, size2, 0));

        // 0xbcd7531..0xbcd75c5: hash all eight bytes of the result, then fold back.
        const std::uint64_t mixBase = context->hashState;                         // 0xbcd7560 mov rax,[rsi+0x70]
        std::uint64_t v = static_cast<std::uint64_t>(static_cast<std::uint8_t>(result)); // 0xbcd7540 movzx r11d,al
        v ^= kFnvOffset;                                                          // 0xbcd7564 xor r11,r15
        v *= kFnvPrime;                                                           // 0xbcd7567
        v ^= static_cast<std::uint8_t>(result >> 8);                              // 0xbcd756b xor rdi,r11
        v *= kFnvPrime;                                                           // 0xbcd756e
        v ^= static_cast<std::uint8_t>(result >> 16);                             // 0xbcd7572..0xbcd7579
        v *= kFnvPrime;
        v ^= static_cast<std::uint8_t>(result >> 24);                             // 0xbcd757d..0xbcd7580
        v *= kFnvPrime;
        v ^= static_cast<std::uint8_t>(result >> 32);                             // 0xbcd7584..0xbcd758b
        v *= kFnvPrime;
        v ^= static_cast<std::uint8_t>(result >> 40);                             // 0xbcd758f..0xbcd7596
        v *= kFnvPrime;
        v ^= static_cast<std::uint8_t>(result >> 48);                             // 0xbcd759a..0xbcd75a0
        v *= kFnvPrime;
        v ^= static_cast<std::uint8_t>(result >> 56);                             // 0xbcd75a4..0xbcd75a7
        v *= kFnvPrime;

        std::uint64_t finalMix = (mixBase << 6) + (mixBase >> 2) + kGolden + v;   // 0xbcd75ab..0xbcd75bf
        finalMix ^= mixBase;                                                      // 0xbcd75c2 xor r8,rax
        context->hashState = finalMix;                                            // 0xbcd75c5 mov [rsi+0x70],r8

        // 0xbcd75c9..0xbcd75d5: epilogue; rax still holds the pre-fold hash.
        return static_cast<std::uintptr_t>(mixBase);
    }

    // 0xbcd75d6..0xbcd75dc: out-of-range/empty path.
L_0xbcd75d6:
    sub_78ed0();
    return 0;
}

} // namespace native::helpers
