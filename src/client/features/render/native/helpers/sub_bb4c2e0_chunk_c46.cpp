// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c46 (47/101)
// CHUNK 0xbb58f99..0xbb5917e
// Unit U-EX7.bb4c2e0.c46 -- sub_bb4c2e0 part 47/101 range 0xbb58f99..0xbb5917e
// Static inline step function; live state in ChunkState_bb4c2e0_c46 (docs/functions/bb4c2e0.md 'Chunk state').
// The chunk has two entries: 0xbb58f99 (primary, from bb5aa4e) and 0xbb590ed (loop backedge, from 0xbb5924e and 0xbb5a9fd).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c46.h"

#if 0
0xbb58f99  mov rax,[rbp+0xBD0]
0xbb58fd9  call 0xE935700
0xbb5901e  call 0xE935700
0xbb590ad  call 0x9D6D0
0xbb5912d  call 0xE935700
0xbb59172  call 0xE935700
0xbb59177  movzx eax,byte ptr [rbp+0xCF7]
#endif

namespace native { namespace helpers {

// 0xE935700 is in the lift set (docs/data/native_functions.tsv): sub_e935700(void*, std::size_t).
// Called with RCX = allocation base, RDX = size. Returns void.
void sub_e935700(void* ptr, std::size_t size);

// 0x9D6D0 is an STL boundary (docs/data/native_boundary.tsv: `0x9d6d0	stl`), a std::string
// assign-like routine: RCX = std::string*, RDX = count, R8 = unused by the callee, R9 = source.
// Returns the string pointer in RAX (unused here: overwritten at 0xbb590b3).
namespace {
Boundary<void, void*, std::uint64_t, void*, void*> sub_9d6d0{"sub_9d6d0"};
}

// LIFT_FN registration for the main function (chunk 47/101 of 0xbb4c2e0).
LIFT_FN(sub_bb4c2e0_chunk_c46, "sub_bb4c2e0 chunk 0xbb58f99..0xbb5917e", 0xbb4c2e0, sub_bb4c2e0_chunk_c46_step, nullptr);

static inline void sub_bb4c2e0_chunk_c46_step(ChunkState_bb4c2e0_c46& state) {
    state.exit_to_bb5da6d = false;
    state.exit_to_bb5917e = false;
    state.exit_to_bb59254 = false;

    // Helper lambda for string deallocation logic (used at 0xbb58f99..0xbb58fde, 0xbb58fde..0xbb5901e,
    // and again at 0xbb590ed..0xbb5912d, 0xbb59132..0xbb59172).
    // Arguments: cap_off, ptr_off, exit_on_large = sets exit_to_bb5da6d and returns.
    auto dealloc_string = [&](std::uintptr_t cap_off, std::uintptr_t ptr_off) -> bool {
        // 0xbb58f99..0xbb58fa4  mov rax,[rbp+cap_off] ; cmp rax,0x10 ; jb short skip_dealloc
        std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(state.rbp + cap_off);
        if (rax < 0x10) {
            // 0xbb58fa4  jb short 0xBB58FDE / 0xBB59023 / 0xBB59132 / 0xBB59177
            return false; // skip deallocation, continue
        }

        // 0xbb58fa6..0xbb58fb8  mov rcx,[rbp+ptr_off] ; lea rdx,[rax+1] ; cmp rdx,0x1000 ; jb short normal_free
        std::uintptr_t rcx = *reinterpret_cast<std::uintptr_t*>(state.rbp + ptr_off);
        std::uintptr_t rdx = rax + 1;
        if (rdx < 0x1000) {
            // 0xbb58fb8..0xbb58fd9  normal_free: call sub_e935700(ptr=rcx, size=rdx)
            sub_e935700(reinterpret_cast<void*>(rcx), rdx); // 0xbb58fd9  call 0xE935700
            return false;
        }

        // 0xbb58fba..0xbb58fc9  large_alloc: mov r8,[rcx-8] ; add rcx,-8 ; sub rcx,r8 ; cmp rcx,0x20 ; jae 0xBB5DA6D
        std::uintptr_t r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
        rcx = (rcx - 8) - r8;
        if (rcx >= 0x20) {
            // 0xbb58fc9  jae 0xBB5DA6D -> sub_bb5da6d (large allocation cleanup)
            state.exit_to_bb5da6d = true;
            return true;
        }

        // 0xbb58fcf..0xbb58fd9  adjusted_free: add rax,0x28 ; mov rdx,rax ; mov rcx,r8 ; call sub_e935700
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700(reinterpret_cast<void*>(rcx), rdx); // 0xbb58fd9  call 0xE935700
        return false;
    };

    if (state.entry == 1) {
        // Secondary entry at 0xbb590ed (loop backedge): start with second deallocation pair
        // 0xbb590ed..0xbb5912d  dealloc string at [rbp+0xBD0]/[rbp+0xBB8]
        if (dealloc_string(kC46OffRbp0xBD0, kC46OffRbp0xBB8)) return; // exit_to_bb5da6d handled
        // 0xbb59132..0xbb59172  dealloc string at [rbp+0xCE8]/[rbp+0xCD0]
        if (dealloc_string(kC46OffRbp0xCE8, kC46OffRbp0xCD0)) return; // exit_to_bb5da6d handled
        // fall through to final movzx
    } else {
        // Primary entry at 0xbb58f99
        // 0xbb58f99..0xbb58fde  dealloc first string ([rbp+0xBD0] cap, [rbp+0xBB8] ptr)
        if (dealloc_string(kC46OffRbp0xBD0, kC46OffRbp0xBB8)) return; // exit_to_bb5da6d

        // 0xbb58fde..0xbb5901e  dealloc second string ([rbp+0xCE8] cap, [rbp+0xCD0] ptr)
        if (dealloc_string(kC46OffRbp0xCE8, kC46OffRbp0xCD0)) return; // exit_to_bb5da6d

        // 0xbb59023..0xbb59031  cmp dword ptr [rbp+0xDD0],1 ; movzx eax,byte ptr [rbp+0xCF7] ; jne 0xBB5917E
        std::uint32_t dd0 = *reinterpret_cast<std::uint32_t*>(state.rbp + kC46OffRbp0xDD0);
        std::uint8_t cf7 = *reinterpret_cast<std::uint8_t*>(state.rbp + kC46OffRbp0xCF7);
        if (dd0 != 1) {
            // 0xbb59031  jne 0xBB5917E -> next chunk c47 (0xbb5917e)
            state.rax = cf7; // movzx eax,[rbp+0xCF7] at 0xbb5902a
            state.exit_to_bb5917e = true;
            return;
        }

        // 0xbb59037..0xbb5904d  "DepthOnly" SSO fields: qword 0 at [0xCD8], length 9 at [0xCE0], capacity 0xF at [0xCE8]
        *reinterpret_cast<std::uint64_t*>(state.rbp + kC46OffRbp0xCD8) = 0;
        *reinterpret_cast<std::uint64_t*>(state.rbp + kC46OffRbp0xCE0) = 9;
        *reinterpret_cast<std::uint64_t*>(state.rbp + kC46OffRbp0xCE8) = 0xF;

        // 0xbb59058..0xbb5906d  copy "DepthOnl" (8 bytes) and 9th byte 'y'
        *reinterpret_cast<std::uint64_t*>(state.rbp + kC46OffRbp0xCD0) =
            gameData<std::uint64_t>(kC46DataDepthOnlyRva);
        *reinterpret_cast<std::uint8_t*>(state.rbp + kC46OffRbp0xCD8) =
            gameData<std::uint8_t>(kC46DataDepthOnlyNinthRva);

        // 0xbb59073..0xbb59084  rcx = &string[0xBB8]; xmm6 = 0; zero [0xBC0..0xBCF] then [0xBB0..0xBBF]
        void* const string_bb8 = reinterpret_cast<void*>(state.rbp + kC46OffRbp0xBB8);
        state.xmm6 = _mm_setzero_ps();
        _mm_store_ps(reinterpret_cast<float*>(state.rbp + kC46OffRbp0xBC0), state.xmm6);
        _mm_store_ps(reinterpret_cast<float*>(state.rbp + kC46OffRbp0xBB0), state.xmm6);

        // 0xbb5908b..0xbb59096  string capacity 0xF, qword 0 at [0xBD8]
        *reinterpret_cast<std::uint64_t*>(state.rbp + kC46OffRbp0xBD0) = 0xF;
        *reinterpret_cast<std::uint64_t*>(state.rbp + kC46OffRbp0xBD8) = 0;

        // 0xbb590a1..0xbb590ad  r9 = "DepthOnlyAlphaTest"; edx = 0x12; call 0x9D6D0
        void* const source = reinterpret_cast<void*>(imageBase() + kC46DataDepthOnlyAlphaTestRva);
        sub_9d6d0(string_bb8, 0x12, reinterpret_cast<void*>(state.r8), source); // 0xbb590ad  call 0x9D6D0

        // 0xbb590b3..0xbb590d9  magic qword, load loop end, r12 = &[rbp+0xB48]
        *reinterpret_cast<std::uint64_t*>(state.rbp + kC46OffRbp0xBB0) = kC46MagicQword;
        state.r13 = *reinterpret_cast<std::uintptr_t*>(state.rbp + kC46OffRbp0x278);   // 0xbb590c4  mov r13,[rbp+0x278]
        *reinterpret_cast<std::uintptr_t*>(state.rbp + kC46OffRbp0xC78) =
            *reinterpret_cast<std::uintptr_t*>(state.rbp + kC46OffRbp0x280);           // 0xbb590cb..0xbb590d2
        state.r12 = state.rbp + kC46OffRbp0xB48;                                     // 0xbb590d9  lea r12,[rbp+0xB48]

        // 0xbb590e0..0xbb590e7  cmp r13,[rbp+0xC78] ; jne 0xBB59254
        if (state.r13 != *reinterpret_cast<std::uintptr_t*>(state.rbp + kC46OffRbp0xC78)) {
            // 0xbb590e7  jne 0xBB59254 -> chunk c48 (0xbb59254)
            state.exit_to_bb59254 = true;
            return;
        }

        // 0xbb590ed  fall through to loop backedge body (secondary entry point)
        // 0xbb590ed..0xbb5912d  dealloc string at [rbp+0xBD0]/[rbp+0xBB8]
        if (dealloc_string(kC46OffRbp0xBD0, kC46OffRbp0xBB8)) return; // exit_to_bb5da6d

        // 0xbb59132..0xbb59172  dealloc string at [rbp+0xCE8]/[rbp+0xCD0]
        if (dealloc_string(kC46OffRbp0xCE8, kC46OffRbp0xCD0)) return; // exit_to_bb5da6d
    }

    // 0xbb59177  movzx eax,byte ptr [rbp+0xCF7]  (last instruction of the chunk range)
    state.rax = *reinterpret_cast<std::uint8_t*>(state.rbp + kC46OffRbp0xCF7);
    // Falls through to 0xbb5917e (next chunk c47 entry)
    state.exit_to_bb5917e = true;
}

}} // namespace native::helpers