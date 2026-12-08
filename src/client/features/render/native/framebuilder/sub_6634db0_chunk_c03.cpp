// LIFT 0x6634db0 size 0x1f63 1.26.62.01 sub_6634db0
// CHUNK 0x6636c16..0x6636d13
// Unit U-EX4.6634db0.c03 -- cold shared entry pool (chunk 4/4).
// Static inline step function; live state in ChunkStateC03.
// (docs/functions/6634db0.md sections 'Chunk state' and 'Reversed source (complete) -- Chunk 4/4').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6634db0_chunk_c03.h"
#include <cstdint>
#include <immintrin.h>

#if 0
// Verbatim instruction quotes for liftcheck --range 0x6636c16 0x6636d13.
// First instruction: 0x6636c16  mov ecx,2
// Last instruction:  0x6636d12  int3
0x6636c16  mov ecx,2
0x6636c1b  call 0x9BC830
0x6636c20  nop
0x6636c21  jmp 0x66365ED
0x6636c26  mov ecx,2
0x6636c2b  call 0x9BC830
0x6636c30  nop
0x6636c31  jmp 0x66366B9
0x6636c36  mov qword ptr [rsp+0x20],0
0x6636c3f  xor ecx,ecx
0x6636c41  xor edx,edx
0x6636c43  xor r8d,r8d
0x6636c46  xor r9d,r9d
0x6636c49  call qword ptr [0xF9A8C78]
0x6636c4f  nop
0x6636c50  call 0x1A2800
0x6636c55  nop
0x6636c56  call 0x1A2800
0x6636c5b  nop
0x6636c5c  xorps xmm0,xmm0
0x6636c5f  movups [rbp+0x4F0],xmm0
0x6636c66  lea rax,[0xF08E738]
0x6636c6d  mov [rbp+0x4E8],rax
0x6636c74  lea rdx,[0xFB3B080]
0x6636c7b  lea rcx,[rbp+0x4E8]
0x6636c82  call 0xEEC6D80
0x6636c87  nop
0x6636c88  xorps xmm0,xmm0
0x6636c8b  movups [rbp+0x350],xmm0
0x6636c92  lea rax,[0xF08E738]
0x6636c99  mov [rbp+0x348],rax
0x6636ca0  lea rdx,[0xFB3B080]
0x6636ca7  lea rcx,[rbp+0x348]
0x6636cae  call 0xEEC6D80
0x6636cb3  nop
0x6636cb4  call 0x75740
0x6636cb9  nop
0x6636cba  xorps xmm0,xmm0
0x6636cbd  movups [rbp+0x350],xmm0
0x6636cc4  lea rax,[0xF08E738]
0x6636ccb  mov [rbp+0x348],rax
0x6636cd2  lea rdx,[0xFB3B080]
0x6636cd9  lea rcx,[rbp+0x348]
0x6636ce0  call 0xEEC6D80
0x6636ce5  nop
0x6636ce6  xorps xmm0,xmm0
0x6636ce9  movups [rbp+0x4F0],xmm0
0x6636cf0  lea rax,[0xF08E738]
0x6636cf7  mov [rbp+0x4E8],rax
0x6636cfe  lea rdx,[0xFB3B080]
0x6636d05  lea rcx,[rbp+0x4E8]
0x6636d0c  call 0xEEC6D80
0x6636d11  nop
0x6636d12  int3
#endif

namespace native { namespace framebuilder {

// Frame byte view: every access below is [rbp+offset] of the assembled function.
template <typename T>
static inline T& c03_at(u8* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// Stage a 0x18-byte throw object at [rbp+stageOff]: zero 16 bytes at +0x8,
// store typeinfo vptr (imageBase + 0xF08E738) at +0x0, then call sub_eec6d80.
// Noreturn (throw).
static inline void c03_throw(ChunkStateC03* state, up stageOff) {
    u8* const fb = reinterpret_cast<u8*>(state->rbp);
    // 0x6636c5c..0x6636c66 / 0x6636c88..0x6636c92 / 0x6636cba..0x6636cc4 / 0x6636ce6..0x6636cf0
    _mm_storeu_ps(reinterpret_cast<float*>(fb + stageOff + 0x8), _mm_setzero_ps());
    // 0x6636c66..0x6636c6d / 0x6636c92..0x6636c99 / 0x6636cc4..0x6636ccb / 0x6636cf0..0x6636cf7
    c03_at<up>(fb, stageOff) = native::imageBase() + kC03DataF08e738;
    // 0x6636c74..0x6636c82 / 0x6636ca0..0x6636cae / 0x6636cd2..0x6636ce0 / 0x6636cfe..0x6636d0c
    sub_eec6d80(reinterpret_cast<void*>(fb + stageOff),
                reinterpret_cast<void*>(native::imageBase() + kC03DataFb3b080),
                nullptr);
}

static inline bool sub_6634db0_chunk_c03_step(ChunkStateC03* state, ColdEntry entry) {
    state->transfer = 0;
    state->nextRva = 0;

    switch (entry) {
    // 0x6636c16..0x6636c21: Alloc failure entry 1 - 2-byte node allocation failed
    // 0x6636c16  mov ecx,2
    // 0x6636c1b  call 0x9BC830
    // 0x6636c20  nop
    // 0x6636c21  jmp 0x66365ED  (continuation in chunk 3)
    case ColdEntry::AllocFail1: {
        // 0x6636c16..0x6636c1b
        sub_9bc830(2);
        // 0x6636c21: jump back to hot code at 0x66365ED
        state->nextRva = 0x66365ED;
        state->transfer = 1;
        return true;
    }

    // 0x6636c26..0x6636c31: Alloc failure entry 2 - 2-byte node allocation failed
    // 0x6636c26  mov ecx,2
    // 0x6636c2b  call 0x9BC830
    // 0x6636c30  nop
    // 0x6636c31  jmp 0x66366B9  (continuation in chunk 3)
    case ColdEntry::AllocFail2: {
        // 0x6636c26..0x6636c2b
        sub_9bc830(2);
        // 0x6636c31: jump back to hot code at 0x66366B9
        state->nextRva = 0x66366B9;
        state->transfer = 1;
        return true;
    }

    // 0x6636c36..0x6636c4f: 15-way allocation-size failure
    // 0x6636c36  mov qword ptr [rsp+0x20],0
    // 0x6636c3f  xor ecx,ecx
    // 0x6636c41  xor edx,edx
    // 0x6636c43  xor r8d,r8d
    // 0x6636c46  xor r9d,r9d
    // 0x6636c49  call qword ptr [0xF9A8C78]
    // 0x6636c4f  nop
    // 0x6636c50  call 0x1A2800 (noreturn)
    case ColdEntry::AllocSizeFail: {
        // 0x6636c36..0x6636c49: zero all register arguments and stack slot
        // rcx=rdx=r8=r9=0, [rsp+0x20]=0
        sub_F9A8C78_call();
        // 0x6636c50  call 0x1A2800 (noreturn - terminate)
        sub_1a2800();
        state->nextRva = 0;
        state->transfer = 0;
        return false; // noreturn
    }

    // 0x6636c50..0x6636c55: Terminate/invalid-arg (element flag zero guard 1)
    // 0x6636c50  call 0x1A2800
    case ColdEntry::Terminate1: {
        // 0x6636c50..0x6636c55
        sub_1a2800();
        return false; // noreturn
    }

    // 0x6636c56..0x6636c5b: Terminate/invalid-arg (element flag zero guard 2)
    // 0x6636c56  call 0x1A2800
    case ColdEntry::Terminate2: {
        // 0x6636c56..0x6636c5b
        sub_1a2800();
        return false; // noreturn
    }

    // 0x6636c5c..0x6636c82: Throw entry 1 - kind >= 0x10000 (staged at rbp+0x4E8)
    // 0x6636c5c  xorps xmm0,xmm0
    // 0x6636c5f  movups [rbp+0x4F0],xmm0
    // 0x6636c66  lea rax,[0xF08E738]
    // 0x6636c6d  mov [rbp+0x4E8],rax
    // 0x6636c74  lea rdx,[0xFB3B080]
    // 0x6636c7b  lea rcx,[rbp+0x4E8]
    // 0x6636c82  call 0xEEC6D80
    case ColdEntry::ThrowKind1: {
        c03_throw(state, kC03ThrowStage2);
        return false; // noreturn
    }

    // 0x6636c88..0x6636cae: Throw entry 2 - index >= 0x100 (staged at rbp+0x348)
    // 0x6636c88  xorps xmm0,xmm0
    // 0x6636c8b  movups [rbp+0x350],xmm0
    // 0x6636c92  lea rax,[0xF08E738]
    // 0x6636c99  mov [rbp+0x348],rax
    // 0x6636ca0  lea rdx,[0xFB3B080]
    // 0x6636ca7  lea rcx,[rbp+0x348]
    // 0x6636cae  call 0xEEC6D80
    case ColdEntry::ThrowIndex: {
        c03_throw(state, kC03ThrowStage1);
        return false; // noreturn
    }

    // 0x6636cb4..0x6636cb9: Throw entry 3 - count >= 0xCCCCCCCCCCCCCD (std::length_error path)
    // 0x6636cb4  call 0x75740
    case ColdEntry::ThrowCount: {
        // 0x6636cb4  call 0x75740
        sub_75740();
        return false; // noreturn
    }

    // 0x6636cba..0x6636ce0: Throw entry 4 - kind >= 0x10000 (staged at rbp+0x348)
    // 0x6636cba  xorps xmm0,xmm0
    // 0x6636cbd  movups [rbp+0x350],xmm0
    // 0x6636cc4  lea rax,[0xF08E738]
    // 0x6636ccb  mov [rbp+0x348],rax
    // 0x6636cd2  lea rdx,[0xFB3B080]
    // 0x6636cd9  lea rcx,[rbp+0x348]
    // 0x6636ce0  call 0xEEC6D80
    case ColdEntry::ThrowKind2: {
        c03_throw(state, kC03ThrowStage1);
        return false; // noreturn
    }

    // 0x6636ce6..0x6636d0c: Throw entry 5 - kind >= 0x10000 (staged at rbp+0x4E8)
    // 0x6636ce6  xorps xmm0,xmm0
    // 0x6636ce9  movups [rbp+0x4F0],xmm0
    // 0x6636cf0  lea rax,[0xF08E738]
    // 0x6636cf7  mov [rbp+0x4E8],rax
    // 0x6636cfe  lea rdx,[0xFB3B080]
    // 0x6636d05  lea rcx,[rbp+0x4E8]
    // 0x6636d0c  call 0xEEC6D80
    case ColdEntry::ThrowKind3: {
        c03_throw(state, kC03ThrowStage2);
        return false; // noreturn
    }

    // 0x6636d12: int3 pad
    // 0x6636d13: end of range
    case ColdEntry::EndPad: {
        // 0x6636d12  int3
        return false;
    }

    default:
        return false;
    }
}

} } // namespace native::framebuilder