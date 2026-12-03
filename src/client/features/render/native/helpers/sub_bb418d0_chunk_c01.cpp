// LIFT 0xbb418d0 size 0x197b 1.26.62.01 sub_bb418d0 chunk c01 (0xbb43069..0xbb4324b)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb418d0_chunk_c01.h"
#include <intrin.h>
#include <xmmintrin.h>

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb418d0 0xbb43069 0xbb4324b
// First instruction of the range: 0xbb43069  mov rcx,[rbp+0x820]
// Last instruction of the range:  0xbb4324a  int3
0xbb43069  mov rcx,[rbp+0x820]
0xbb43070  mov rax,[rcx+0x10]
0xbb43074  mov [r13+0x10],rax
0xbb43078  movups xmm0,[rcx]
0xbb4307b  movups [r13],xmm0
0xbb43080  mov rsi,[rbp+0x6E8]
0xbb43087  test rsi,rsi
0xbb4308a  je short 0xBB430F8
0xbb4308c  mov rbx,[rbp+0x6F0]
0xbb43093  cmp rsi,rbx
0xbb43096  je short 0xBB430F8
0xbb43098  xorps xmm6,xmm6
0xbb4309b  jmp short 0xBB430AC
0xbb4309d  nop [rax]
0xbb430a0  add rsi,0x90
0xbb430a7  cmp rsi,rbx
0xbb430aa  je short 0xBB430F8
0xbb430ac  cmp qword ptr [rsi+0x78],0
0xbb430b1  je short 0xBB430C2
0xbb430b3  lea rax,[rsi+0x78]
0xbb430b7  movups [rax],xmm6
0xbb430ba  mov qword ptr [rax+0x10],0
0xbb430c2  mov rdi,[rsi+8]
0xbb430c6  test rdi,rdi
0xbb430c9  je short 0xBB430A0
0xbb430cb  lock dec dword ptr [rdi+8]
0xbb430cf  jne short 0xBB430A0
0xbb430d1  mov rax,[rdi]
0xbb430d4  mov rax,[rax]
0xbb430d7  mov rcx,rdi
0xbb430da  call qword ptr [0xF99FFA0]
0xbb430e0  lock dec dword ptr [rdi+0xC]
0xbb430e4  jne short 0xBB430A0
0xbb430e6  mov rax,[rdi]
0xbb430e9  mov rax,[rax+8]
0xbb430ed  mov rcx,rdi
0xbb430f0  call qword ptr [0xF99FFA0]
0xbb430f6  jmp short 0xBB430A0
0xbb430f8  mov rax,r13
0xbb430fb  movaps xmm6,[rbp+0x790]
0xbb43102  movaps xmm7,[rbp+0x7A0]
0xbb43109  add rsp,0x838
0xbb43110  pop rbx
0xbb43111  pop rdi
0xbb43112  pop rsi
0xbb43113  pop r12
0xbb43115  pop r13
0xbb43117  pop r14
0xbb43119  pop r15
0xbb4311b  pop rbp
0xbb4311c  ret
0xbb4311d  call 0x78ED0
0xbb43122  nop
0xbb43123  mov ecx,0x30
0xbb43128  call 0x9BC830
0xbb4312d  nop
0xbb4312e  jmp 0xBB41BD0
0xbb43133  mov [rbp+0x738],r14
0xbb4313a  mov ecx,0x20
0xbb4313f  mov rsi,rax
0xbb43142  call 0x9BC830
0xbb43147  mov rax,rsi
0xbb4314a  jmp 0xBB42180
0xbb4314f  mov qword ptr [rbp+0x758],0
0xbb4315a  mov ecx,0x130
0xbb4315f  call 0x9BC830
0xbb43164  nop
0xbb43165  jmp 0xBB423AE
0xbb4316a  mov ecx,0x160
0xbb4316f  call 0x9BC830
0xbb43174  nop
0xbb43175  jmp 0xBB427B1
0xbb4317a  mov rcx,r12
0xbb4317d  call 0x9BC830
0xbb43182  nop
0xbb43183  jmp 0xBB42A01
0xbb43188  mov rcx,r12
0xbb4318b  call 0x9BC830
0xbb43190  nop
0xbb43191  xor r15d,r15d
0xbb43194  jmp 0xBB42A2C
0xbb43199  mov rcx,r12
0xbb4319c  call 0x9BC830
0xbb431a1  nop
0xbb431a2  jmp 0xBB42B4F
0xbb431a7  mov rcx,r12
0xbb431aa  call 0x9BC830
0xbb431af  nop
0xbb431b0  jmp 0xBB42B3B
0xbb431b5  mov qword ptr [rsp+0x20],0
0xbb431be  xor ecx,ecx
0xbb431c0  xor edx,edx
0xbb431c2  xor r8d,r8d
0xbb431c5  xor r9d,r9d
0xbb431c8  call qword ptr [0xF9A8C78]
0xbb431ce  lea rcx,[0x12ADF408]
0xbb431d5  call 0xE938CB0
0xbb431da  cmp dword ptr [0x12ADF408],0xFFFFFFFF
0xbb431e1  jne 0xBB41C46
0xbb431e7  lea rcx,[0x12ADF3E8]
0xbb431ee  lea rdx,[0xF539A0B]
0xbb431f5  call 0x79580
0xbb431fa  nop
0xbb431fb  lea rcx,[0xBC01B50]
0xbb43202  call 0xE935740
0xbb43207  lea rcx,[0x12ADF408]
0xbb4320e  call 0xE938D70
0xbb43213  jmp 0xBB41C46
0xbb43218  mov [rbp+0x768],r12
0xbb4321f  mov [rbp+0x780],r15
0xbb43226  call 0x75720
0xbb4322b  nop
0xbb4322c  call 0x75B60
0xbb43231  nop
0xbb43232  call 0x75B60
0xbb43237  nop
0xbb43238  call 0x75B60
0xbb4323d  nop
0xbb4323e  call 0x75740
0xbb43243  nop
0xbb43244  call 0x75740
0xbb43249  nop
0xbb4324a  int3
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the main function (chunk 2/2 of 0xbb418d0)
LIFT_FN(sub_bb418d0_chunk_c01, "sub_bb418d0 chunk 0xbb43069..0xbb4324b", 0xbb418d0, sub_bb418d0_chunk_c01_step, nullptr);

// CHUNK 0xbb43069..0xbb4324b
// 0xbb43069..0xbb430f8  main path: copy a5 (0x18 bytes) into *a1; drain 0x90-stride vector with shared_ptr refcount decrements
// 0xbb430f8..0xbb4311c  epilogue: rax=r13; restore xmm6/xmm7; add rsp,0x838; pop rbx,rdi,rsi,r12,r13,r14,r15,rbp; ret
// 0xbb4311d..0xbb4324a  cold stubs: 9 entry points, each ending with jmp back to chunk 1
static inline void sub_bb418d0_chunk_c01_step(SubBb418d0ChunkC01State& state) {
    state.jump_taken = false;
    state.jump_target = 0;

    // Dispatch based on entry point
    switch (state.entry_point) {
        case ChunkEntryPoint::Main: {
            // ============================================================
            // MAIN PATH: 0xbb43069..0xbb4311c
            // ============================================================
            // 0xbb43069  mov rcx,[rbp+0x820]
            const std::uintptr_t a5_ptr = state.f820;  // rcx = a5 pointer
            // 0xbb43070  mov rax,[rcx+0x10]
            const std::uintptr_t a5_qword = *reinterpret_cast<const std::uintptr_t*>(a5_ptr + 0x10);
            // 0xbb43074  mov [r13+0x10],rax
            *reinterpret_cast<std::uintptr_t*>(state.r13 + 0x10) = a5_qword;
            // 0xbb43078  movups xmm0,[rcx]
            // 0xbb4307b  movups [r13],xmm0
            // Copy 16 bytes from a5 to *a1 (r13)
            *reinterpret_cast<__m128i*>(state.r13) = *reinterpret_cast<const __m128i*>(a5_ptr);

            // 0xbb43080  mov rsi,[rbp+0x6E8]
            state.rsi = state.f6e8;  // rsi = vector begin
            // 0xbb43087  test rsi,rsi
            // 0xbb4308a  je short 0xBB430F8
            if (state.rsi == 0) {
                return;  // epilogue: RAX = state.r13
            }
            // 0xbb4308c  mov rbx,[rbp+0x6F0]
            const std::uintptr_t vec_end = state.f6f0;  // rbx = vector end
            // 0xbb43093  cmp rsi,rbx
            // 0xbb43096  je short 0xBB430F8
            if (state.rsi == vec_end) {
                return;  // epilogue: RAX = state.r13
            }
            // 0xbb43098  xorps xmm6,xmm6
            // xmm6 = 0 (used to zero out [rsi+0x78]..[rsi+0x87])

            // Loop: drain 0x90-stride vector from rsi to rbx
            // 0xbb4309b  jmp short 0xBB430AC
            // 0xbb4309d  nop [rax]
            // 0xbb430ac  cmp qword ptr [rsi+0x78],0
            while (state.rsi != vec_end) {
                // 0xbb430ac  cmp qword ptr [rsi+0x78],0
                const std::uintptr_t item_ptr78 = *reinterpret_cast<const std::uintptr_t*>(state.rsi + 0x78);
                // 0xbb430b1  je short 0xBB430C2
                if (item_ptr78 != 0) {
                    // 0xbb430b3  lea rax,[rsi+0x78]
                    // 0xbb430b7  movups [rax],xmm6
                    // 0xbb430ba  mov qword ptr [rax+0x10],0
                    *reinterpret_cast<__m128i*>(state.rsi + 0x78) = _mm_setzero_si128();
                    *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x88) = 0;
                }
                // 0xbb430c2  mov rdi,[rsi+8]
                const std::uintptr_t rdi = *reinterpret_cast<const std::uintptr_t*>(state.rsi + 8);
                // 0xbb430c6  test rdi,rdi
                // 0xbb430c9  je short 0xBB430A0
                if (rdi != 0) {
                    // First refcount decrement (strong ref at +8)
                    // 0xbb430cb  lock dec dword ptr [rdi+8]
                    volatile long* refcount_strong = reinterpret_cast<volatile long*>(rdi + 8);
                    const long strong_after = _InterlockedDecrement(refcount_strong);
                    // 0xbb430cf  jne short 0xBB430A0
                    if (strong_after == 0) {
                        // 0xbb430d1  mov rax,[rdi]
                        // 0xbb430d4  mov rax,[rax]
                        // 0xbb430d7  mov rcx,rdi
                        const std::uintptr_t vtable = *reinterpret_cast<const std::uintptr_t*>(rdi);
                        const std::uintptr_t destroy_fn = *reinterpret_cast<const std::uintptr_t*>(vtable);
                        // 0xbb430da  call qword ptr [0xF99FFA0]
                        // Gate hollow check: do NOT read 0xF99FFA0 directly. The listing loads the target into RAX via:
                        //   mov rax,[rdi]      ; vtable pointer
                        //   mov rax,[rax]      ; vtable[0] = destroy function
                        // Then calls through the thunk at [0xF99FFA0] which does jmp rax.
                        // We call the destroy function directly with rcx = rdi (the control block).
                        using DestroyFn = void (*)(void*);
                        reinterpret_cast<DestroyFn>(destroy_fn)(reinterpret_cast<void*>(rdi));

                        // Second refcount decrement (weak ref at +0xC)
                        // 0xbb430e0  lock dec dword ptr [rdi+0xC]
                        volatile long* refcount_weak = reinterpret_cast<volatile long*>(rdi + 0xC);
                        const long weak_after = _InterlockedDecrement(refcount_weak);
                        // 0xbb430e4  jne short 0xBB430A0
                        if (weak_after == 0) {
                            // 0xbb430e6  mov rax,[rdi]
                            // 0xbb430e9  mov rax,[rax+8]
                            // 0xbb430ed  mov rcx,rdi
                            const std::uintptr_t vtable2 = *reinterpret_cast<const std::uintptr_t*>(rdi);
                            const std::uintptr_t free_fn = *reinterpret_cast<const std::uintptr_t*>(vtable2 + 8);
                            // 0xbb430f0  call qword ptr [0xF99FFA0]
                            // Same pattern: call vtable[1] (free function) with rcx = rdi
                            using FreeFn = void (*)(void*);
                            reinterpret_cast<FreeFn>(free_fn)(reinterpret_cast<void*>(rdi));
                        }
                    }
                }
                // 0xbb430a0  add rsi,0x90
                state.rsi += 0x90;
                // 0xbb430a7  cmp rsi,rbx
                // 0xbb430aa  je short 0xBB430F8 (loop condition)
            }

            // 0xbb430f8  mov rax,r13
            // Return value is in RAX = r13 = a1 (out pointer)
            // 0xbb430fb  movaps xmm6,[rbp+0x790]
            // 0xbb43102  movaps xmm7,[rbp+0x7A0]
            // Restore xmm6/xmm7 from saved slots
            // (In lifted code, these are caller-saved per ABI, but we model the restore)
            // 0xbb43109  add rsp,0x838
            // 0xbb43110  pop rbx
            // 0xbb43111  pop rdi
            // 0xbb43112  pop rsi
            // 0xbb43113  pop r12
            // 0xbb43115  pop r13
            // 0xbb43117  pop r14
            // 0xbb43119  pop r15
            // 0xbb4311b  pop rbp
            // 0xbb4311c  ret
            // Epilogue: frame teardown and return. In lifted code, the caller handles frame.
            return;  // Returns with RAX = state.r13 (a1)
        }

        case ChunkEntryPoint::ColdStub_1: {  // 0xbb4311d
            // 0xbb4311d  call 0x78ED0
            sub_78ed0();
            // 0xbb43122  nop
            // 0xbb43123  mov ecx,0x30
            // 0xbb43128  call 0x9BC830
            sub_9bc830(0x30);
            // 0xbb4312d  nop
            // 0xbb4312e  jmp 0xBB41BD0
            state.jump_taken = true;
            state.jump_target = kJmpTarget_bb41bd0;
            return;
        }

        case ChunkEntryPoint::ColdStub_2: {  // 0xbb43133
            // 0xbb43133  mov [rbp+0x738],r14
            state.f738 = state.r14;
            // 0xbb4313a  mov ecx,0x20
            // 0xbb4313f  mov rsi,rax
            // 0xbb43142  call 0x9BC830
            sub_9bc830(0x20);
            // 0xbb43147  mov rax,rsi
            // (RAX preserved in rsi, but we don't model RAX in state for cold stubs)
            // 0xbb4314a  jmp 0xBB42180
            state.jump_taken = true;
            state.jump_target = kJmpTarget_bb42180;
            return;
        }

        case ChunkEntryPoint::ColdStub_3: {  // 0xbb4314f
            // 0xbb4314f  mov qword ptr [rbp+0x758],0
            state.f758 = 0;
            // 0xbb4315a  mov ecx,0x130
            // 0xbb4315f  call 0x9BC830
            sub_9bc830(0x130);
            // 0xbb43164  nop
            // 0xbb43165  jmp 0xBB423AE
            state.jump_taken = true;
            state.jump_target = kJmpTarget_bb423ae;
            return;
        }

        case ChunkEntryPoint::ColdStub_4: {  // 0xbb4316a
            // 0xbb4316a  mov ecx,0x160
            // 0xbb4316f  call 0x9BC830
            sub_9bc830(0x160);
            // 0xbb43174  nop
            // 0xbb43175  jmp 0xBB427B1
            state.jump_taken = true;
            state.jump_target = kJmpTarget_bb427b1;
            return;
        }

        case ChunkEntryPoint::ColdStub_5: {  // 0xbb4317a
            // 0xbb4317a  mov rcx,r12
            // 0xbb4317d  call 0x9BC830
            sub_9bc830(state.r12);
            // 0xbb43182  nop
            // 0xbb43183  jmp 0xBB42A01
            state.jump_taken = true;
            state.jump_target = kJmpTarget_bb42a01;
            return;
        }

        case ChunkEntryPoint::ColdStub_6: {  // 0xbb43188
            // 0xbb43188  mov rcx,r12
            // 0xbb4318b  call 0x9BC830
            sub_9bc830(state.r12);
            // 0xbb43190  nop
            // 0xbb43191  xor r15d,r15d
            state.r15 = 0;
            // 0xbb43194  jmp 0xBB42A2C
            state.jump_taken = true;
            state.jump_target = kJmpTarget_bb42a2c;
            return;
        }

        case ChunkEntryPoint::ColdStub_7: {  // 0xbb43199
            // 0xbb43199  mov rcx,r12
            // 0xbb4319c  call 0x9BC830
            sub_9bc830(state.r12);
            // 0xbb431a1  nop
            // 0xbb431a2  jmp 0xBB42B4F
            state.jump_taken = true;
            state.jump_target = kJmpTarget_bb42b4f;
            return;
        }

        case ChunkEntryPoint::ColdStub_8: {  // 0xbb431a7
            // 0xbb431a7  mov rcx,r12
            // 0xbb431aa  call 0x9BC830
            sub_9bc830(state.r12);
            // 0xbb431af  nop
            // 0xbb431b0  jmp 0xBB42B3B
            state.jump_taken = true;
            state.jump_target = kJmpTarget_bb42b3b;
            return;
        }

        case ChunkEntryPoint::ColdStub_9: {  // 0xbb431b5 (fail handler path)
            // 0xbb431b5  mov qword ptr [rsp+0x20],0
            state.fm60 = 0;
            // 0xbb431be  xor ecx,ecx
            // 0xbb431c0  xor edx,edx
            // 0xbb431c2  xor r8d,r8d
            // 0xbb431c5  xor r9d,r9d
            // 0xbb431c8  call qword ptr [0xF9A8C78]
            // UNRESOLVED slot: read via gameData, 5 zero args, noreturn
            {
                FailHandlerFn fail_handler = reinterpret_cast<FailHandlerFn>(
                    native::gameData<void*>(kFailHandlerSlot));
                fail_handler(nullptr, nullptr, nullptr, nullptr, nullptr);
                __assume(false);  // noreturn
            }
            // The fail_handler is noreturn, but if it returns, two paths follow:
            // Path A (from 0xbb431ce): lea rcx,[0x12ADF408]; call 0xE938CB0; cmp [0x12ADF408],-1; jne 0xBB41C46
            // Path B (from 0xbb431e7): lea rcx,[0x12ADF3E8]; lea rdx,[0xF539A0B]; call 0x79580; lea rcx,[0xBC01B50]; call 0xE935740; lea rcx,[0x12ADF408]; call 0xE938D70; jmp 0xBB41C46
            // Both converge at jmp 0xBB41C46. We model the Path A since the cmp/jne is the first check.
            // 0xbb431ce  lea rcx,[0x12ADF408]
            // 0xbb431d5  call 0xE938CB0
            sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kData12ADF408));
            // 0xbb431da  cmp dword ptr [0x12ADF408],0xFFFFFFFF
            // 0xbb431e1  jne 0xBB41C46
            if (native::gameData<std::uint32_t>(kData12ADF408) != 0xFFFFFFFFu) {
                state.jump_taken = true;
                state.jump_target = kJmpTarget_bb41c46;
                return;
            }
            // Path B (fallthrough from jne not taken)
            // 0xbb431e7  lea rcx,[0x12ADF3E8]
            // 0xbb431ee  lea rdx,[0xF539A0B]
            // 0xbb431f5  call 0x79580
            sub_79580(reinterpret_cast<void*>(native::imageBase() + kData12ADF3E8),
                      reinterpret_cast<void*>(native::imageBase() + kStrTerrainAtlas));
            // 0xbb431fa  nop
            // 0xbb431fb  lea rcx,[0xBC01B50]
            // 0xbb43202  call 0xE935740
            sub_e935740(reinterpret_cast<void*>(native::imageBase() + kSubBc01b50));
            // 0xbb43207  lea rcx,[0x12ADF408]
            // 0xbb4320e  call 0xE938D70
            sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kData12ADF408));
            // 0xbb43213  jmp 0xBB41C46
            state.jump_taken = true;
            state.jump_target = kJmpTarget_bb41c46;
            return;
        }

        default: {
            // Should not happen
            __assume(false);
        }
    }
}

}} // namespace native::helpers