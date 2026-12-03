// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c47 (48/101)
// CHUNK 0xbb5917e..0xbb59254
// Unit U-EX7.bb4c2e0.c47 -- sub_bb4c2e0 part 48/101 range 0xbb5917e..0xbb59254
// Static inline step function; live state in ChunkState_bb4c2e0_c47 (docs/functions/bb4c2e0.md 'Chunk state').
// The chunk has two entries: 0xbb5917e (primary, c46 fall-through, al = [rbp+0xCF7]) and 0xbb59240
// (external jump target reached from 0xbb59298, 0xbb5a9ab, 0xbb5aa0c, 0xbb5aa2c).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c47.h"

#if 0
0xbb5917e  test al,1
0xbb59180  je 0xBB5DA3D
0xbb59186  mov qword ptr [rbp+0xCD8],0
0xbb59191  mov qword ptr [rbp+0xCE0],9
0xbb5919c  mov qword ptr [rbp+0xCE8],0xF
0xbb591a7  mov rax,[0xF51B4B8]
0xbb591ae  mov [rbp+0xCD0],rax
0xbb591b5  movzx eax,byte ptr [0xF51B4C0]
0xbb591bc  mov [rbp+0xCD8],al
0xbb591c2  lea rcx,[rbp+0xBB8]
0xbb591c9  xorps xmm6,xmm6
0xbb591cc  movaps [rbp+0xBC0],xmm6
0xbb591d3  movaps [rbp+0xBB0],xmm6
0xbb591da  mov qword ptr [rbp+0xBD0],0xF
0xbb591e5  mov qword ptr [rbp+0xBD8],0
0xbb591f0  lea r9,[0xF52CF20]
0xbb591f7  mov edx,0x12
0xbb591fc  call 0x9D6D0
0xbb59201  nop
0xbb59202  mov rax,0x2D9D2EAC17667206
0xbb5920c  mov [rbp+0xBB0],rax
0xbb59213  mov rax,[rbp+0x278]
0xbb5921a  mov rcx,[rbp+0x280]
0xbb59221  mov [rbp+0xC78],rcx
0xbb59228  lea r12,[rbp+0x930]
0xbb5922f  jmp 0xBB5C22D
0xbb59234  nop [rax+rax]
0xbb59240  add r13,0x290
0xbb59247  cmp r13,[rbp+0xC78]
0xbb5924e  je 0xBB590ED
#endif

namespace native { namespace helpers {

// 0x9d6d0 is an STL boundary (docs/data/native_boundary.tsv: `0x9d6d0	stl`), a std::string
// assign-like routine: rcx = std::string*, rdx = count, r8 = unused by the callee, r9 = source.
// It returns the string pointer in rax (unused here: 0xbb59202 overwrites rax).
namespace {
Boundary<void, void*, std::uint64_t, void*, void*> sub_9d6d0{"sub_9d6d0"};
}

// LIFT_FN registration for the main function (chunk 48/101 of 0xbb4c2e0).
LIFT_FN(sub_bb4c2e0_chunk_c47, "sub_bb4c2e0 chunk 0xbb5917e..0xbb59254", 0xbb4c2e0, sub_bb4c2e0_chunk_c47_step, nullptr);

static inline void sub_bb4c2e0_chunk_c47_step(ChunkState_bb4c2e0_c47& state) {
    state.exit_to_bb5da3d = 0;
    state.exit_to_bb5c22d = 0;
    state.exit_to_bb590ed = 0;
    state.fallthrough_next = 0;

    if (state.entry == 0) {
        // 0xbb5917e..0xbb59180  test al,1 ; je 0xBB5DA3D
        if ((state.al & 1U) == 0) {
            state.exit_to_bb5da3d = 1;  // 0xbb59180  je 0xBB5DA3D (cleanup / function exit)
            return;
        }

        // 0xbb59186..0xbb5919c  "DepthOnly" SSO fields: 9th byte, length 9, capacity 0xF
        *reinterpret_cast<std::uint64_t*>(state.rbp + kC47OffRbp0xCD8) = 0;
        *reinterpret_cast<std::uint64_t*>(state.rbp + kC47OffRbp0xCE0) = 9;
        *reinterpret_cast<std::uint64_t*>(state.rbp + kC47OffRbp0xCE8) = 0xF;

        // 0xbb591a7..0xbb591bc  copy "DepthOnl" and the 9th byte 'y'
        *reinterpret_cast<std::uint64_t*>(state.rbp + kC47OffRbp0xCD0) =
            gameData<std::uint64_t>(kC47DataDepthOnlyRva);
        *reinterpret_cast<std::uint8_t*>(state.rbp + kC47OffRbp0xCD8) =
            gameData<std::uint8_t>(kC47DataDepthOnlyNinthRva);

        // 0xbb591c2..0xbb591d3  rcx = &string[0xBB8]; xmm6 = 0; zero [0xBC0..0xBCF] then [0xBB0..0xBBF]
        void* const string_bb8 = reinterpret_cast<void*>(state.rbp + kC47OffRbp0xBB8);
        state.xmm6 = _mm_setzero_ps();
        _mm_store_ps(reinterpret_cast<float*>(state.rbp + kC47OffRbp0xBC0), state.xmm6);
        _mm_store_ps(reinterpret_cast<float*>(state.rbp + kC47OffRbp0xBB0), state.xmm6);

        // 0xbb591da..0xbb591e5  string capacity 0xF, qword 0 at [0xBD8]
        *reinterpret_cast<std::uint64_t*>(state.rbp + kC47OffRbp0xBD0) = 0xF;
        *reinterpret_cast<std::uint64_t*>(state.rbp + kC47OffRbp0xBD8) = 0;

        // 0xbb591f0..0xbb591fc  r9 = "DepthOnlyAlphaTest"; edx = 0x12; call 0x9D6D0
        void* const source = reinterpret_cast<void*>(imageBase() + kC47DataDepthOnlyAlphaTestRva);
        sub_9d6d0(string_bb8, 0x12, reinterpret_cast<void*>(state.r8), source);

        // 0xbb59202..0xbb5922f  magic qword, load loop end, r12 = &[rbp+0x930], jmp 0xBB5C22D
        *reinterpret_cast<std::uint64_t*>(state.rbp + kC47OffRbp0xBB0) = 0x2D9D2EAC17667206ULL;
        state.rax_out = *reinterpret_cast<std::uintptr_t*>(state.rbp + kC47OffRbp0x278);
        state.rcx_out = *reinterpret_cast<std::uintptr_t*>(state.rbp + kC47OffRbp0x280);
        *reinterpret_cast<std::uintptr_t*>(state.rbp + kC47OffRbp0xC78) = state.rcx_out;
        state.r12_out = state.rbp + kC47OffRbp0x930;
        state.exit_to_bb5c22d = 1;  // 0xbb5922f  jmp 0xBB5C22D
        return;
    }

    // entry 1: 0xbb59240..0xbb5924e  add r13,0x290 ; cmp r13,[rbp+0xC78] ; je 0xBB590ED
    state.r13 += 0x290;
    if (state.r13 == *reinterpret_cast<std::uintptr_t*>(state.rbp + kC47OffRbp0xC78)) {
        state.exit_to_bb590ed = 1;  // 0xbb5924e  je 0xBB590ED (c46 loop head)
        return;
    }
    state.fallthrough_next = 1;  // fall through to 0xbb59254 (chunk c48)
}

} } // namespace native::helpers
