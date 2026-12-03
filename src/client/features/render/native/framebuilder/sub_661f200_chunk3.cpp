// LIFT 0x661f200 size 0x2bf9 1.26.62.01 sub_661f200
// CHUNK 0x6621c01..0x6621df9

#include "sub_661f200_chunk3.h"

namespace native {

// Verbatim call quotes for liftcheck verification
#if 0
0x6621c01  mov ecx,0x278
0x6621c06  call 0x9BC830
0x6621c0b  nop
0x6621c0c  jmp 0x661F281
0x6621c11  mov ecx,0xB0
0x6621c16  call 0x9BC830
0x6621c1b  nop
0x6621c1c  jmp 0x661FB67
0x6621c21  mov ecx,5
0x6621c26  call 0xEEC5A00
0x6621c2b  nop
0x6621c2c  mov dword ptr [rsi+0x264],0x7FFFFFFE
0x6621c36  mov ecx,6
0x6621c3b  call 0xEEC5A00
0x6621c40  nop
0x6621c41  mov ecx,5
0x6621c46  call 0xEEC5A00
0x6621c4b  nop
0x6621c4c  mov dword ptr [r13+0x8C],0x7FFFFFFE
0x6621c57  mov ecx,6
0x6621c5c  call 0xEEC5A00
0x6621c61  nop
0x6621c62  call 0xEEC59E0
0x6621c67  nop
0x6621c68  lea rcx,[0x129C13C0]
0x6621c6f  call 0xE938CB0
0x6621c74  cmp dword ptr [0x129C13C0],0xFFFFFFFF
0x6621c7b  jne 0x661F639
0x6621c81  lea rcx,[0x4E05030]
0x6621c88  call 0xE935740
0x6621c8d  lea rcx,[0x129C13C0]
0x6621c94  call 0xE938D70
0x6621c99  jmp 0x661F639
0x6621c9e  lea rcx,[0x129C13C0]
0x6621ca5  call 0xE938CB0
0x6621caa  cmp dword ptr [0x129C13C0],0xFFFFFFFF
0x6621cb1  jne 0x661F722
0x6621cb7  lea rcx,[0x4E05030]
0x6621cbe  call 0xE935740
0x6621cc3  lea rcx,[0x129C13C0]
0x6621cca  call 0xE938D70
0x6621ccf  jmp 0x661F722
0x6621cd4  lea rcx,[0x129C13C0]
0x6621cdb  call 0xE938CB0
0x6621ce0  cmp dword ptr [0x129C13C0],0xFFFFFFFF
0x6621ce7  jne 0x661F808
0x6621ced  lea rcx,[0x4E05030]
0x6621cf4  call 0xE935740
0x6621cf9  lea rcx,[0x129C13C0]
0x6621d00  call 0xE938D70
0x6621d05  jmp 0x661F808
0x6621d0a  lea rcx,[0x129C13C0]
0x6621d11  call 0xE938CB0
0x6621d16  cmp dword ptr [0x129C13C0],0xFFFFFFFF
0x6621d1d  jne 0x661F8EE
0x6621d23  lea rcx,[0x4E05030]
0x6621d2a  call 0xE935740
0x6621d2f  lea rcx,[0x129C13C0]
0x6621d36  call 0xE938D70
0x6621d3b  jmp 0x661F8EE
0x6621d40  lea rcx,[0x129C13C0]
0x6621d47  call 0xE938CB0
0x6621d4c  cmp dword ptr [0x129C13C0],0xFFFFFFFF
0x6621d53  jne 0x661F9D4
0x6621d59  lea rcx,[0x4E05030]
0x6621d60  call 0xE935740
0x6621d65  lea rcx,[0x129C13C0]
0x6621d6c  call 0xE938D70
0x6621d71  jmp 0x661F9D4
0x6621d76  mov ecx,5
0x6621d7b  call 0xEEC5A00
0x6621d80  nop
0x6621d81  mov dword ptr [rsi+0x264],0x7FFFFFFE
0x6621d8b  mov ecx,6
0x6621d90  call 0xEEC5A00
0x6621d95  nop
0x6621d96  mov ecx,5
0x6621d9b  call 0xEEC5A00
0x6621da0  nop
0x6621da1  mov dword ptr [rsi+0x494],0x7FFFFFFE
0x6621dab  mov ecx,6
0x6621db0  call 0xEEC5A00
0x6621db5  nop
0x6621db6  mov ecx,5
0x6621dbb  call 0xEEC5A00
0x6621dc0  nop
0x6621dc1  mov dword ptr [r13+0x23C],0x7FFFFFFE
0x6621dcc  mov ecx,6
0x6621dd1  call 0xEEC5A00
0x6621dd6  nop
0x6621dd7  mov ecx,5
0x6621ddc  call 0xEEC5A00
0x6621de1  nop
0x6621de2  mov dword ptr [r13+0x2D4],0x7FFFFFFE
0x6621ded  mov ecx,6
0x6621df2  call 0xEEC5A00
0x6621df7  nop
0x6621df8  int3
#endif

// 0x6621c01..0x6621df9
// Static inline step function for chunk 3 (cold out-of-line handlers)
// entry_rva: the RVA at which this chunk is entered (one of the block starts)
// Returns the target RVA for jumps to chunk 1; 0 means fall-through/int3 (no return to chunk 1)
static inline uint64_t sub_661f200_chunk3(Chunk3State& state, uint64_t entry_rva) {
    uint8_t* frame = state.frame;
    auto at_rbp = [&](int32_t off) -> uint8_t* { return frame + (off + 0x80); };
    auto at_qword = [&](int32_t off) -> uint64_t& { return *reinterpret_cast<uint64_t*>(at_rbp(off)); };
    auto at_dword = [&](int32_t off) -> uint32_t& { return *reinterpret_cast<uint32_t*>(at_rbp(off)); };
    auto at_byte  = [&](int32_t off) -> uint8_t& { return *at_rbp(off); };

    // Registers (live across chunk boundary)
    uint64_t& r12 = state.r12;  // this
    uint64_t& rsi = state.rsi;  // 0x278-byte object (null on null-alloc edge)
    uint64_t& r13 = state.r13;  // r13
    // xmm6 is 0 per docs, not used in this chunk

    // Dispatch based on entry RVA (for jumps from chunk 1/2 into this chunk)
    if (entry_rva == 0x6621c11) goto loc_6621c11;
    if (entry_rva == 0x6621c21) goto loc_6621c21;
    if (entry_rva == 0x6621c68) goto loc_6621c68;
    if (entry_rva == 0x6621c9e) goto loc_6621c9e;
    if (entry_rva == 0x6621cd4) goto loc_6621cd4;
    if (entry_rva == 0x6621d0a) goto loc_6621d0a;
    if (entry_rva == 0x6621d40) goto loc_6621d40;
    if (entry_rva == 0x6621d76) goto loc_6621d76;
    // Default entry at chunk start: 0x6621c01
    // Fall through to loc_6621c01

loc_6621c01:
    // Block 1: OOM retry for 0x278 allocation — 0x6621c01..0x6621c0c
    // 0x6621c01  mov ecx,0x278
    // 0x6621c06  call 0x9BC830
    // 0x6621c0b  nop
    // 0x6621c0c  jmp 0x661F281
    {
        // 0x6621c01..0x6621c0c
        boundary::sub_9bc830(0x278);
        // Jump to chunk 1 at 0x661f281 (preserving null rsi)
        return 0x661f281;
    }

loc_6621c11:
    // Block 2: OOM retry for 0xB0 allocation — 0x6621c11..0x6621c1c
    // 0x6621c11  mov ecx,0xB0
    // 0x6621c16  call 0x9BC830
    // 0x6621c1b  nop
    // 0x6621c1c  jmp 0x661FB67
    {
        // 0x6621c11..0x6621c1c
        boundary::sub_9bc830(0xB0);
        // Jump to chunk 1 at 0x661fb67
        return 0x661fb67;
    }

loc_6621c21:
    // Block 3: Throw/abort helpers with sentinels — 0x6621c21..0x6621c67
    // 0x6621c21..0x6621c2c
    // 0x6621c21  mov ecx,5
    // 0x6621c26  call 0xEEC5A00
    // 0x6621c2b  nop
    // 0x6621c2c  mov dword ptr [rsi+0x264],0x7FFFFFFE
    {
        // 0x6621c21..0x6621c2c
        sub_eec5a00(5);
        *reinterpret_cast<uint32_t*>(rsi + Chunk3State::kOffset_RSI_264) = Chunk3State::kSentinel;
    }
    // 0x6621c36..0x6621c41
    // 0x6621c36  mov ecx,6
    // 0x6621c3b  call 0xEEC5A00
    // 0x6621c40  nop
    // 0x6621c41  mov ecx,5
    {
        // 0x6621c36..0x6621c41
        sub_eec5a00(6);
    }
    // 0x6621c46..0x6621c4c
    // 0x6621c46  call 0xEEC5A00
    // 0x6621c4b  nop
    // 0x6621c4c  mov dword ptr [r13+0x8C],0x7FFFFFFE
    {
        // 0x6621c46..0x6621c4c
        sub_eec5a00(5);
        *reinterpret_cast<uint32_t*>(r13 + Chunk3State::kOffset_R13_8C) = Chunk3State::kSentinel;
    }
    // 0x6621c57..0x6621c62
    // 0x6621c57  mov ecx,6
    // 0x6621c5c  call 0xEEC5A00
    // 0x6621c61  nop
    {
        // 0x6621c57..0x6621c62
        sub_eec5a00(6);
    }
    // 0x6621c62..0x6621c67
    // 0x6621c62  call 0xEEC59E0
    // 0x6621c67  nop
    {
        // 0x6621c62..0x6621c67
        sub_eec59e0(0); // argument unclear from disassembly (ecx not set before call)
    }
    // Falls through to loc_6621c68 (magic static guard #1)

loc_6621c68:
    // Block 4: Magic static guard #1 (returns to 0x661f639) — 0x6621c68..0x6621c99
    // 0x6621c68..0x6621c7b
    // 0x6621c68  lea rcx,[0x129C13C0]
    // 0x6621c6f  call 0xE938CB0
    // 0x6621c74  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0x6621c7b  jne 0x661F639
    {
        // 0x6621c68..0x6621c7b
        boundary::sub_e938cb0(reinterpret_cast<uintptr_t*>(Chunk3State::kDataF130810));
        if (*reinterpret_cast<uint32_t*>(Chunk3State::kDataF130810) != 0xFFFFFFFF) {
            // Jump to chunk 1 at 0x661f639
            return 0x661f639;
        }
    }
    // 0x6621c81..0x6621c99
    // 0x6621c81  lea rcx,[0x4E05030]
    // 0x6621c88  call 0xE935740
    // 0x6621c8d  lea rcx,[0x129C13C0]
    // 0x6621c94  call 0xE938D70
    // 0x6621c99  jmp 0x661F639
    {
        // 0x6621c81..0x6621c99
        boundary::sub_e935740(reinterpret_cast<uintptr_t*>(Chunk3State::kSub4E05030));
        boundary::sub_e938d70(reinterpret_cast<uintptr_t*>(Chunk3State::kDataF130810));
        // Jump to chunk 1 at 0x661f639
        return 0x661f639;
    }

loc_6621c9e:
    // Block 5: Magic static guard #2 (returns to 0x661f722) — 0x6621c9e..0x6621ccf
    // 0x6621c9e..0x6621cb1
    // 0x6621c9e  lea rcx,[0x129C13C0]
    // 0x6621ca5  call 0xE938CB0
    // 0x6621caa  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0x6621cb1  jne 0x661F722
    {
        // 0x6621c9e..0x6621cb1
        boundary::sub_e938cb0(reinterpret_cast<uintptr_t*>(Chunk3State::kDataF130810));
        if (*reinterpret_cast<uint32_t*>(Chunk3State::kDataF130810) != 0xFFFFFFFF) {
            // Jump to chunk 1 at 0x661f722
            return 0x661f722;
        }
    }
    // 0x6621cb7..0x6621ccf
    // 0x6621cb7  lea rcx,[0x4E05030]
    // 0x6621cbe  call 0xE935740
    // 0x6621cc3  lea rcx,[0x129C13C0]
    // 0x6621cca  call 0xE938D70
    // 0x6621ccf  jmp 0x661F722
    {
        // 0x6621cb7..0x6621ccf
        boundary::sub_e935740(reinterpret_cast<uintptr_t*>(Chunk3State::kSub4E05030));
        boundary::sub_e938d70(reinterpret_cast<uintptr_t*>(Chunk3State::kDataF130810));
        // Jump to chunk 1 at 0x661f722
        return 0x661f722;
    }

loc_6621cd4:
    // Block 6: Magic static guard #3 (returns to 0x661f808) — 0x6621cd4..0x6621d05
    // 0x6621cd4..0x6621ce7
    // 0x6621cd4  lea rcx,[0x129C13C0]
    // 0x6621cdb  call 0xE938CB0
    // 0x6621ce0  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0x6621ce7  jne 0x661F808
    {
        // 0x6621cd4..0x6621ce7
        boundary::sub_e938cb0(reinterpret_cast<uintptr_t*>(Chunk3State::kDataF130810));
        if (*reinterpret_cast<uint32_t*>(Chunk3State::kDataF130810) != 0xFFFFFFFF) {
            // Jump to chunk 1 at 0x661f808
            return 0x661f808;
        }
    }
    // 0x6621ced..0x6621d05
    // 0x6621ced  lea rcx,[0x4E05030]
    // 0x6621cf4  call 0xE935740
    // 0x6621cf9  lea rcx,[0x129C13C0]
    // 0x6621d00  call 0xE938D70
    // 0x6621d05  jmp 0x661F808
    {
        // 0x6621ced..0x6621d05
        boundary::sub_e935740(reinterpret_cast<uintptr_t*>(Chunk3State::kSub4E05030));
        boundary::sub_e938d70(reinterpret_cast<uintptr_t*>(Chunk3State::kDataF130810));
        // Jump to chunk 1 at 0x661f808
        return 0x661f808;
    }

loc_6621d0a:
    // Block 7: Magic static guard #4 (returns to 0x661f8ee) — 0x6621d0a..0x6621d3b
    // 0x6621d0a..0x6621d1d
    // 0x6621d0a  lea rcx,[0x129C13C0]
    // 0x6621d11  call 0xE938CB0
    // 0x6621d16  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0x6621d1d  jne 0x661F8EE
    {
        // 0x6621d0a..0x6621d1d
        boundary::sub_e938cb0(reinterpret_cast<uintptr_t*>(Chunk3State::kDataF130810));
        if (*reinterpret_cast<uint32_t*>(Chunk3State::kDataF130810) != 0xFFFFFFFF) {
            // Jump to chunk 1 at 0x661f8ee
            return 0x661f8ee;
        }
    }
    // 0x6621d23..0x6621d3b
    // 0x6621d23  lea rcx,[0x4E05030]
    // 0x6621d2a  call 0xE935740
    // 0x6621d2f  lea rcx,[0x129C13C0]
    // 0x6621d36  call 0xE938D70
    // 0x6621d3b  jmp 0x661F8EE
    {
        // 0x6621d23..0x6621d3b
        boundary::sub_e935740(reinterpret_cast<uintptr_t*>(Chunk3State::kSub4E05030));
        boundary::sub_e938d70(reinterpret_cast<uintptr_t*>(Chunk3State::kDataF130810));
        // Jump to chunk 1 at 0x661f8ee
        return 0x661f8ee;
    }

loc_6621d40:
    // Block 8: Magic static guard #5 (returns to 0x661f9d4) — 0x6621d40..0x6621d71
    // 0x6621d40..0x6621d53
    // 0x6621d40  lea rcx,[0x129C13C0]
    // 0x6621d47  call 0xE938CB0
    // 0x6621d4c  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0x6621d53  jne 0x661F9D4
    {
        // 0x6621d40..0x6621d53
        boundary::sub_e938cb0(reinterpret_cast<uintptr_t*>(Chunk3State::kDataF130810));
        if (*reinterpret_cast<uint32_t*>(Chunk3State::kDataF130810) != 0xFFFFFFFF) {
            // Jump to chunk 1 at 0x661f9d4
            return 0x661f9d4;
        }
    }
    // 0x6621d59..0x6621d71
    // 0x6621d59  lea rcx,[0x4E05030]
    // 0x6621d60  call 0xE935740
    // 0x6621d65  lea rcx,[0x129C13C0]
    // 0x6621d6c  call 0xE938D70
    // 0x6621d71  jmp 0x661F9D4
    {
        // 0x6621d59..0x6621d71
        boundary::sub_e935740(reinterpret_cast<uintptr_t*>(Chunk3State::kSub4E05030));
        boundary::sub_e938d70(reinterpret_cast<uintptr_t*>(Chunk3State::kDataF130810));
        // Jump to chunk 1 at 0x661f9d4
        return 0x661f9d4;
    }

loc_6621d76:
    // Block 9: More throw/abort helpers with sentinels — 0x6621d76..0x6621df8
    // 0x6621d76..0x6621d81
    // 0x6621d76  mov ecx,5
    // 0x6621d7b  call 0xEEC5A00
    // 0x6621d80  nop
    // 0x6621d81  mov dword ptr [rsi+0x264],0x7FFFFFFE
    {
        // 0x6621d76..0x6621d81
        sub_eec5a00(5);
        *reinterpret_cast<uint32_t*>(rsi + Chunk3State::kOffset_RSI_264) = Chunk3State::kSentinel;
    }
    // 0x6621d8b..0x6621d96
    // 0x6621d8b  mov ecx,6
    // 0x6621d90  call 0xEEC5A00
    // 0x6621d95  nop
    {
        // 0x6621d8b..0x6621d96
        sub_eec5a00(6);
    }
    // 0x6621d96..0x6621da0
    // 0x6621d96  mov ecx,5
    // 0x6621d9b  call 0xEEC5A00
    // 0x6621da0  nop
    {
        // 0x6621d96..0x6621da0
        sub_eec5a00(5);
    }
    // 0x6621da1..0x6621dab
    // 0x6621da1  mov dword ptr [rsi+0x494],0x7FFFFFFE
    // 0x6621dab  mov ecx,6
    // 0x6621db0  call 0xEEC5A00
    // 0x6621db5  nop
    {
        // 0x6621da1..0x6621dab
        *reinterpret_cast<uint32_t*>(rsi + Chunk3State::kOffset_RSI_494) = Chunk3State::kSentinel;
        sub_eec5a00(6);
    }
    // 0x6621db6..0x6621dc1
    // 0x6621db6  mov ecx,5
    // 0x6621dbb  call 0xEEC5A00
    // 0x6621dc0  nop
    {
        // 0x6621db6..0x6621dc1
        sub_eec5a00(5);
    }
    // 0x6621dc1..0x6621dcc
    // 0x6621dc1  mov dword ptr [r13+0x23C],0x7FFFFFFE
    // 0x6621dcc  mov ecx,6
    // 0x6621dd1  call 0xEEC5A00
    // 0x6621dd6  nop
    {
        // 0x6621dc1..0x6621dcc
        *reinterpret_cast<uint32_t*>(r13 + Chunk3State::kOffset_R13_23C) = Chunk3State::kSentinel;
        sub_eec5a00(6);
    }
    // 0x6621dd7..0x6621de2
    // 0x6621dd7  mov ecx,5
    // 0x6621ddc  call 0xEEC5A00
    // 0x6621de1  nop
    {
        // 0x6621dd7..0x6621de2
        sub_eec5a00(5);
    }
    // 0x6621de2..0x6621ded
    // 0x6621de2  mov dword ptr [r13+0x2D4],0x7FFFFFFE
    // 0x6621ded  mov ecx,6
    // 0x6621df2  call 0xEEC5A00
    // 0x6621df7  nop
    {
        // 0x6621de2..0x6621ded
        *reinterpret_cast<uint32_t*>(r13 + Chunk3State::kOffset_R13_2D4) = Chunk3State::kSentinel;
        sub_eec5a00(6);
    }
    // 0x6621df8
    // 0x6621df8  int3
    // 0x6621df9  nop [rax]  (start of next function)
    __debugbreak(); // int3

    // Unreachable - all paths either return a chunk 1 RVA or hit int3
    return 0;
}

} // namespace native
