// LIFT 0x6698e30 size 0x5fb4 1.26.62.01 ItemInHand extractor
// CHUNK 0x669d983..0x669e78d
#include "ItemInHandExtractor_chunk_c05.h"
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

namespace {
// The eight key tables used by every family, in slot order.
constexpr uint32_t kKeyTable[ChunkC05Offsets::KEY_COUNT] = {
    ChunkC05Offsets::KEY_0, ChunkC05Offsets::KEY_1, ChunkC05Offsets::KEY_2, ChunkC05Offsets::KEY_3,
    ChunkC05Offsets::KEY_4, ChunkC05Offsets::KEY_5, ChunkC05Offsets::KEY_6, ChunkC05Offsets::KEY_7,
};
} // namespace

// Chunk step function for 0x669d983..0x669e78d (static-init-late): two MSVC
// magic-static blocks that fill the six non-Textured ItemInHand material-hash
// families (Color / Prepass / ForwardPBR and their Glint variants).
// LiveState carries the callee-saved registers and the raw rbp frame bytes.
// See docs/functions/6698e30.md section 'Chunk state'.
// entry_rva: block 1 starts at 0x669d983 (fall-through), block 2 is jumped to at 0x669e088.
// Returns the RVA control leaves to (0x6698FEF for block 1, 0x6699014 for block 2).
static inline uint64_t chunk_c05(LiveState& s, uint64_t entry_rva) {
    if (entry_rva == 0x669e088) goto loc_669e088;
    // Default entry: 0x669d983 (block 1).

loc_669d983:
    {
    // 0x669d983..0x669d99c : guard 0x129F88A0 acquire, skip when already initialised
    // 0x669d983  lea rcx,[0x129F88A0]
    // 0x669d98a  call 0xE938CB0
    // 0x669d98f  cmp dword ptr [0x129F88A0],0xFFFFFFFF
    // 0x669d996  jne 0x6698FEF
    // 0x669d99c  mov rdi,rsi
    boundary::sub_e938cb0((void*)(imageBase() + ChunkC05Offsets::GUARD_COLOR));
    if (*reinterpret_cast<uint32_t*>(imageBase() + ChunkC05Offsets::GUARD_COLOR) != 0xFFFFFFFFu) {
        return ChunkC05Offsets::EXIT_COLOR; // 0x669d996  jne 0x6698FEF
    }
    s.rdi = s.rsi;

    // 0x669d99f..0x669dbe5 : "ItemInHandColor", eight slots
    // slot starts: 0x669d99f 0x669d9ee 0x669da36 0x669da7e 0x669dac6 0x669db0e 0x669db56 0x669db9e
    {
        void* const literal = (void*)(imageBase() + ChunkC05Offsets::LIT_COLOR);
        for (uint32_t i = 0; i < ChunkC05Offsets::KEY_COUNT; ++i) {
            // 0x669d99f  lea rdx,[0x129F8390] (key table i)
            // 0x669d9a6  lea rcx,[rbp+0x640]   (destination slot i)
            // 0x669d9ad  lea r8,[rbp+0x1BB0]
            // 0x669d9b4  call 0xAA710
            void* const dest = s.addr(ChunkC05Offsets::DEST_COLOR_BASE + ChunkC05Offsets::DEST_STRIDE * i);
            uint8_t* const strp = s.addr(ChunkC05Offsets::STRP_COLOR_BASE + ChunkC05Offsets::STRP_STRIDE * i);
            sub_aa710(dest, (void*)(imageBase() + *(kKeyTable + i)), s.addr(ChunkC05Offsets::SCRATCH_1BB0));

            // 0x669d9ba  lea rsi,[0xF563CEF] / 0x669d9c1  mov [rbp+0x1498],rsi
            // 0x669d9c8  mov qword ptr [rbp+0x14A0],0xF
            s.at<void*>(ChunkC05Offsets::STRP_COLOR_BASE + ChunkC05Offsets::STRP_STRIDE * i) = literal;
            s.at<uint64_t>(ChunkC05Offsets::STRP_COLOR_BASE + ChunkC05Offsets::STRP_STRIDE * i + 8) =
                ChunkC05Offsets::LIT_COLOR_LEN;

            // 0x669d9d3  lea rcx,[0x129F8720] (hash slot i)
            // 0x669d9da  lea rdx,[rbp+0x1498]
            // 0x669d9e1  lea r8,[rbp+0x640]
            // 0x669d9e8  call 0x66A02D0
            sub_66a02d0((void*)(imageBase() + ChunkC05Offsets::HASH_COLOR_BASE + ChunkC05Offsets::HASH_STRIDE * i),
                        strp, dest);
        }
    }

    // 0x669dbe6..0x669de2c : "ItemInHandPrepass", eight slots
    // slot starts: 0x669dbe6 0x669dc35 0x669dc7d 0x669dcc5 0x669dd0d 0x669dd55 0x669dd9d 0x669dde5
    {
        void* const literal = (void*)(imageBase() + ChunkC05Offsets::LIT_PREPASS);
        for (uint32_t i = 0; i < ChunkC05Offsets::KEY_COUNT; ++i) {
            // 0x669dbe6  lea rdx,[0x129F8390] (key table i)
            // 0x669dbed  lea rcx,[rbp+0x840]   (destination slot i)
            // 0x669dbf4  lea r8,[rbp+0x1BB0]
            // 0x669dbfb  call 0xAA710
            void* const dest = s.addr(ChunkC05Offsets::DEST_PREPASS_BASE + ChunkC05Offsets::DEST_STRIDE * i);
            uint8_t* const strp = s.addr(ChunkC05Offsets::STRP_PREPASS_BASE + ChunkC05Offsets::STRP_STRIDE * i);
            sub_aa710(dest, (void*)(imageBase() + *(kKeyTable + i)), s.addr(ChunkC05Offsets::SCRATCH_1BB0));

            // 0x669dc01  lea rsi,[0xF5491B0] / 0x669dc08  mov [rbp+0x1518],rsi
            // 0x669dc0f  mov qword ptr [rbp+0x1520],0x11
            s.at<void*>(ChunkC05Offsets::STRP_PREPASS_BASE + ChunkC05Offsets::STRP_STRIDE * i) = literal;
            s.at<uint64_t>(ChunkC05Offsets::STRP_PREPASS_BASE + ChunkC05Offsets::STRP_STRIDE * i + 8) =
                ChunkC05Offsets::LIT_PREPASS_LEN;

            // 0x669dc1a  lea rcx,[0x129F87A0] (hash slot i)
            // 0x669dc21  lea rdx,[rbp+0x1518]
            // 0x669dc28  lea r8,[rbp+0x840]
            // 0x669dc2f  call 0x66A02D0
            sub_66a02d0((void*)(imageBase() + ChunkC05Offsets::HASH_PREPASS_BASE + ChunkC05Offsets::HASH_STRIDE * i),
                        strp, dest);
        }
    }

    // 0x669de2d..0x669e073 : "ItemInHandForwardPBR", eight slots
    // slot starts: 0x669de2d 0x669de7c 0x669dec4 0x669df0c 0x669df54 0x669df9c 0x669dfe4 0x669e02c
    {
        void* const literal = (void*)(imageBase() + ChunkC05Offsets::LIT_FORWARD);
        for (uint32_t i = 0; i < ChunkC05Offsets::KEY_COUNT; ++i) {
            // 0x669de2d  lea rdx,[0x129F8390] (key table i)
            // 0x669de34  lea rcx,[rbp+0xA40]   (destination slot i)
            // 0x669de3b  lea r8,[rbp+0x1BB0]
            // 0x669de42  call 0xAA710
            void* const dest = s.addr(ChunkC05Offsets::DEST_FORWARD_BASE + ChunkC05Offsets::DEST_STRIDE * i);
            uint8_t* const strp = s.addr(ChunkC05Offsets::STRP_FORWARD_BASE + ChunkC05Offsets::STRP_STRIDE * i);
            sub_aa710(dest, (void*)(imageBase() + *(kKeyTable + i)), s.addr(ChunkC05Offsets::SCRATCH_1BB0));

            // 0x669de48  lea rsi,[0xF7CA2D4] / 0x669de4f  mov [rbp+0x1598],rsi
            // 0x669de56  mov qword ptr [rbp+0x15A0],0x14
            s.at<void*>(ChunkC05Offsets::STRP_FORWARD_BASE + ChunkC05Offsets::STRP_STRIDE * i) = literal;
            s.at<uint64_t>(ChunkC05Offsets::STRP_FORWARD_BASE + ChunkC05Offsets::STRP_STRIDE * i + 8) =
                ChunkC05Offsets::LIT_FORWARD_LEN;

            // 0x669de61  lea rcx,[0x129F8820] (hash slot i)
            // 0x669de68  lea rdx,[rbp+0x1598]
            // 0x669de6f  lea r8,[rbp+0xA40]
            // 0x669de76  call 0x66A02D0
            sub_66a02d0((void*)(imageBase() + ChunkC05Offsets::HASH_FORWARD_BASE + ChunkC05Offsets::HASH_STRIDE * i),
                        strp, dest);
        }
    }

    // 0x669e074..0x669e083 : guard 0x129F88A0 release, restore rsi, leave to 0x6698FEF
    // 0x669e074  lea rcx,[0x129F88A0]
    // 0x669e07b  call 0xE938D70
    // 0x669e080  mov rsi,rdi
    // 0x669e083  jmp 0x6698FEF
    boundary::sub_e938d70((void*)(imageBase() + ChunkC05Offsets::GUARD_COLOR));
    s.rsi = s.rdi;
    return ChunkC05Offsets::EXIT_COLOR; // 0x669e083  jmp 0x6698FEF
    } // end block 1

loc_669e088:
    {
    // 0x669e088..0x669e0a1 : guard 0x129F8A28 acquire, skip when already initialised
    // 0x669e088  lea rcx,[0x129F8A28]
    // 0x669e08f  call 0xE938CB0
    // 0x669e094  cmp dword ptr [0x129F8A28],0xFFFFFFFF
    // 0x669e09b  jne 0x6699014
    // 0x669e0a1  mov rdi,rsi
    boundary::sub_e938cb0((void*)(imageBase() + ChunkC05Offsets::GUARD_GLINT));
    if (*reinterpret_cast<uint32_t*>(imageBase() + ChunkC05Offsets::GUARD_GLINT) != 0xFFFFFFFFu) {
        return ChunkC05Offsets::EXIT_GLINT; // 0x669e09b  jne 0x6699014
    }
    s.rdi = s.rsi;

    // 0x669e0a4..0x669e2ea : "ItemInHandColorGlint", eight slots
    // slot starts: 0x669e0a4 0x669e0f3 0x669e13b 0x669e183 0x669e1cb 0x669e213 0x669e25b 0x669e2a3
    {
        void* const literal = (void*)(imageBase() + ChunkC05Offsets::LIT_COLORGLINT);
        for (uint32_t i = 0; i < ChunkC05Offsets::KEY_COUNT; ++i) {
            // 0x669e0a4  lea rdx,[0x129F8390] (key table i)
            // 0x669e0ab  lea rcx,[rbp+0xC40]   (destination slot i)
            // 0x669e0b2  lea r8,[rbp+0x1BB0]
            // 0x669e0b9  call 0xAA710
            void* const dest = s.addr(ChunkC05Offsets::DEST_COLORGLINT_BASE + ChunkC05Offsets::DEST_STRIDE * i);
            uint8_t* const strp = s.addr(ChunkC05Offsets::STRP_COLORGLINT_BASE + ChunkC05Offsets::STRP_STRIDE * i);
            sub_aa710(dest, (void*)(imageBase() + *(kKeyTable + i)), s.addr(ChunkC05Offsets::SCRATCH_1BB0));

            // 0x669e0bf  lea rsi,[0xF531D45] / 0x669e0c6  mov [rbp+0x1618],rsi
            // 0x669e0cd  mov qword ptr [rbp+0x1620],0x14
            s.at<void*>(ChunkC05Offsets::STRP_COLORGLINT_BASE + ChunkC05Offsets::STRP_STRIDE * i) = literal;
            s.at<uint64_t>(ChunkC05Offsets::STRP_COLORGLINT_BASE + ChunkC05Offsets::STRP_STRIDE * i + 8) =
                ChunkC05Offsets::LIT_COLORGLINT_LEN;

            // 0x669e0d8  lea rcx,[0x129F88A8] (hash slot i)
            // 0x669e0df  lea rdx,[rbp+0x1618]
            // 0x669e0e6  lea r8,[rbp+0xC40]
            // 0x669e0ed  call 0x66A02D0
            sub_66a02d0((void*)(imageBase() + ChunkC05Offsets::HASH_COLORGLINT_BASE + ChunkC05Offsets::HASH_STRIDE * i),
                        strp, dest);
        }
    }

    // 0x669e2eb..0x669e531 : "ItemInHandPrepassGlint", eight slots
    // slot starts: 0x669e2eb 0x669e33a 0x669e382 0x669e3ca 0x669e412 0x669e45a 0x669e4a2 0x669e4ea
    {
        void* const literal = (void*)(imageBase() + ChunkC05Offsets::LIT_PREPASSGLINT);
        for (uint32_t i = 0; i < ChunkC05Offsets::KEY_COUNT; ++i) {
            // 0x669e2eb  lea rdx,[0x129F8390] (key table i)
            // 0x669e2f2  lea rcx,[rbp+0xE40]   (destination slot i)
            // 0x669e2f9  lea r8,[rbp+0x1BB0]
            // 0x669e300  call 0xAA710
            void* const dest = s.addr(ChunkC05Offsets::DEST_PREPASSGLINT_BASE + ChunkC05Offsets::DEST_STRIDE * i);
            uint8_t* const strp = s.addr(ChunkC05Offsets::STRP_PREPASSGLINT_BASE + ChunkC05Offsets::STRP_STRIDE * i);
            sub_aa710(dest, (void*)(imageBase() + *(kKeyTable + i)), s.addr(ChunkC05Offsets::SCRATCH_1BB0));

            // 0x669e306  lea rsi,[0xF531D23] / 0x669e30d  mov [rbp+0x1698],rsi
            // 0x669e314  mov qword ptr [rbp+0x16A0],0x16
            s.at<void*>(ChunkC05Offsets::STRP_PREPASSGLINT_BASE + ChunkC05Offsets::STRP_STRIDE * i) = literal;
            s.at<uint64_t>(ChunkC05Offsets::STRP_PREPASSGLINT_BASE + ChunkC05Offsets::STRP_STRIDE * i + 8) =
                ChunkC05Offsets::LIT_PREPASSGLINT_LEN;

            // 0x669e31f  lea rcx,[0x129F8928] (hash slot i)
            // 0x669e326  lea rdx,[rbp+0x1698]
            // 0x669e32d  lea r8,[rbp+0xE40]
            // 0x669e334  call 0x66A02D0
            sub_66a02d0((void*)(imageBase() + ChunkC05Offsets::HASH_PREPASSGLINT_BASE + ChunkC05Offsets::HASH_STRIDE * i),
                        strp, dest);
        }
    }

    // 0x669e532..0x669e778 : "ItemInHandForwardPBRGlint", eight slots
    // slot starts: 0x669e532 0x669e581 0x669e5c9 0x669e611 0x669e659 0x669e6a1 0x669e6e9 0x669e731
    {
        void* const literal = (void*)(imageBase() + ChunkC05Offsets::LIT_FORWARDGLINT);
        for (uint32_t i = 0; i < ChunkC05Offsets::KEY_COUNT; ++i) {
            // 0x669e532  lea rdx,[0x129F8390] (key table i)
            // 0x669e539  lea rcx,[rbp+0x1040]  (destination slot i)
            // 0x669e540  lea r8,[rbp+0x1BB0]
            // 0x669e547  call 0xAA710
            void* const dest = s.addr(ChunkC05Offsets::DEST_FORWARDGLINT_BASE + ChunkC05Offsets::DEST_STRIDE * i);
            uint8_t* const strp = s.addr(ChunkC05Offsets::STRP_FORWARDGLINT_BASE + ChunkC05Offsets::STRP_STRIDE * i);
            sub_aa710(dest, (void*)(imageBase() + *(kKeyTable + i)), s.addr(ChunkC05Offsets::SCRATCH_1BB0));

            // 0x669e54d  lea rsi,[0xF531D6C] / 0x669e554  mov [rbp+0x1718],rsi
            // 0x669e55b  mov qword ptr [rbp+0x1720],0x19
            s.at<void*>(ChunkC05Offsets::STRP_FORWARDGLINT_BASE + ChunkC05Offsets::STRP_STRIDE * i) = literal;
            s.at<uint64_t>(ChunkC05Offsets::STRP_FORWARDGLINT_BASE + ChunkC05Offsets::STRP_STRIDE * i + 8) =
                ChunkC05Offsets::LIT_FORWARDGLINT_LEN;

            // 0x669e566  lea rcx,[0x129F89A8] (hash slot i)
            // 0x669e56d  lea rdx,[rbp+0x1718]
            // 0x669e574  lea r8,[rbp+0x1040]
            // 0x669e57b  call 0x66A02D0
            sub_66a02d0((void*)(imageBase() + ChunkC05Offsets::HASH_FORWARDGLINT_BASE + ChunkC05Offsets::HASH_STRIDE * i),
                        strp, dest);
        }
    }

    // 0x669e779..0x669e788 : guard 0x129F8A28 release, restore rsi, leave to 0x6699014
    // 0x669e779  lea rcx,[0x129F8A28]
    // 0x669e780  call 0xE938D70
    // 0x669e785  mov rsi,rdi
    // 0x669e788  jmp 0x6699014
    boundary::sub_e938d70((void*)(imageBase() + ChunkC05Offsets::GUARD_GLINT));
    s.rsi = s.rdi;
    return ChunkC05Offsets::EXIT_GLINT; // 0x669e788  jmp 0x6699014
    } // end block 2
} // end chunk_c05

// Verbatim call quotes for liftcheck verification (all calls in 0x669d983..0x669e78d).
#if 0
0x669d98a  call 0xE938CB0
0x669d9b4  call 0xAA710
0x669d9e8  call 0x66A02D0
0x669da03  call 0xAA710
0x669da30  call 0x66A02D0
0x669da4b  call 0xAA710
0x669da78  call 0x66A02D0
0x669da93  call 0xAA710
0x669dac0  call 0x66A02D0
0x669dadb  call 0xAA710
0x669db08  call 0x66A02D0
0x669db23  call 0xAA710
0x669db50  call 0x66A02D0
0x669db6b  call 0xAA710
0x669db98  call 0x66A02D0
0x669dbb3  call 0xAA710
0x669dbe0  call 0x66A02D0
0x669dbfb  call 0xAA710
0x669dc2f  call 0x66A02D0
0x669dc4a  call 0xAA710
0x669dc77  call 0x66A02D0
0x669dc92  call 0xAA710
0x669dcbf  call 0x66A02D0
0x669dcda  call 0xAA710
0x669dd07  call 0x66A02D0
0x669dd22  call 0xAA710
0x669dd4f  call 0x66A02D0
0x669dd6a  call 0xAA710
0x669dd97  call 0x66A02D0
0x669ddb2  call 0xAA710
0x669dddf  call 0x66A02D0
0x669ddfa  call 0xAA710
0x669de27  call 0x66A02D0
0x669de42  call 0xAA710
0x669de76  call 0x66A02D0
0x669de91  call 0xAA710
0x669debe  call 0x66A02D0
0x669ded9  call 0xAA710
0x669df06  call 0x66A02D0
0x669df21  call 0xAA710
0x669df4e  call 0x66A02D0
0x669df69  call 0xAA710
0x669df96  call 0x66A02D0
0x669dfb1  call 0xAA710
0x669dfde  call 0x66A02D0
0x669dff9  call 0xAA710
0x669e026  call 0x66A02D0
0x669e041  call 0xAA710
0x669e06e  call 0x66A02D0
0x669e07b  call 0xE938D70
0x669e08f  call 0xE938CB0
0x669e0b9  call 0xAA710
0x669e0ed  call 0x66A02D0
0x669e108  call 0xAA710
0x669e135  call 0x66A02D0
0x669e150  call 0xAA710
0x669e17d  call 0x66A02D0
0x669e198  call 0xAA710
0x669e1c5  call 0x66A02D0
0x669e1e0  call 0xAA710
0x669e20d  call 0x66A02D0
0x669e228  call 0xAA710
0x669e255  call 0x66A02D0
0x669e270  call 0xAA710
0x669e29d  call 0x66A02D0
0x669e2b8  call 0xAA710
0x669e2e5  call 0x66A02D0
0x669e300  call 0xAA710
0x669e334  call 0x66A02D0
0x669e34f  call 0xAA710
0x669e37c  call 0x66A02D0
0x669e397  call 0xAA710
0x669e3c4  call 0x66A02D0
0x669e3df  call 0xAA710
0x669e40c  call 0x66A02D0
0x669e427  call 0xAA710
0x669e454  call 0x66A02D0
0x669e46f  call 0xAA710
0x669e49c  call 0x66A02D0
0x669e4b7  call 0xAA710
0x669e4e4  call 0x66A02D0
0x669e4ff  call 0xAA710
0x669e52c  call 0x66A02D0
0x669e547  call 0xAA710
0x669e57b  call 0x66A02D0
0x669e596  call 0xAA710
0x669e5c3  call 0x66A02D0
0x669e5de  call 0xAA710
0x669e60b  call 0x66A02D0
0x669e626  call 0xAA710
0x669e653  call 0x66A02D0
0x669e66e  call 0xAA710
0x669e69b  call 0x66A02D0
0x669e6b6  call 0xAA710
0x669e6e3  call 0x66A02D0
0x669e6fe  call 0xAA710
0x669e72b  call 0x66A02D0
0x669e746  call 0xAA710
0x669e773  call 0x66A02D0
0x669e780  call 0xE938D70
#endif

LIFT_FN(chunk_c05, "sub_6698e30", 0x6698e30, native::framebuilder::chunk_c05, nullptr);

} // namespace native::framebuilder
