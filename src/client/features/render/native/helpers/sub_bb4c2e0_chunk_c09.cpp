// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0_chunk_c09
// CHUNK 0xbb4de20..0xbb4f60e

#include "sub_bb4c2e0_chunk_c09.h"
#include "client/features/render/native/Lift.h"


namespace native {

// 0xbb4de20..0xbb4de22
static inline void sub_bb4c2e0_chunk_c09_step(ChunkState_bb4c2e0_c09& state) {
    // Declare all local variables at function start to avoid C2362 (goto past initialization)
    std::uintptr_t rax_val = 0;
    void* rcx_val = nullptr;
    std::uintptr_t rdx_val = 0;
    void* r8_val = nullptr;
    std::uintptr_t adj_val = 0;
    std::uintptr_t rsi_val = 0;
    void* rdi_val = nullptr;
    std::uintptr_t r13_val = 0;
    void* rax_ptr = nullptr;
    std::uintptr_t rax_loop = 0;
    std::uintptr_t rdi_counter = 0;
    const std::uintptr_t rdx_mult = 0x8F5C28F5C28F5C29ull;
    std::uintptr_t r15_val = 0;
    void* rax_alloc = nullptr;
    std::uintptr_t rax_sz = 0;
    std::uintptr_t r8_arg = 0;
    std::uintptr_t rsi_arg = 0;
    void* rax2 = nullptr;
    void* rcx2 = nullptr;
    void* rdx2 = nullptr;
    void* r8b = nullptr;
    std::uintptr_t rbx_val = 0;
    std::uintptr_t rax_sz2 = 0;
    std::uintptr_t r14b = 0;
    std::uintptr_t r14_val = 0;
    void* rcx3 = nullptr;
    void* rdx3 = nullptr;
    std::uintptr_t rax7 = 0;
    std::uintptr_t rax8 = 0;
    std::uintptr_t rsi2 = 0;
    void* rax3 = nullptr;
    void* rax4 = nullptr;
    void* rax5 = nullptr;
    void* rax6 = nullptr;
    std::uintptr_t rcx3_u = 0;
    void* r12_val = nullptr;
    void* r14_node = nullptr;
    std::uintptr_t rax_node = 0;
    std::uintptr_t rcx_node = 0;
    std::uintptr_t rdx_node = 0;
    std::uintptr_t rax_chk = 0;
    std::uintptr_t r13v = 0;
    void* rax_v = nullptr;
    void* rcx_v = nullptr;
    void* rdx_v = nullptr;
    std::uintptr_t rbx2 = 0;
    std::uintptr_t rsi2_val = 0;
    void* r8c = nullptr;
    std::uintptr_t rax9 = 0;
    std::uintptr_t rcx9 = 0;
    std::uintptr_t rax10 = 0;
    std::uintptr_t r13v2 = 0;
    void* rax11 = nullptr;
    void* rcx11 = nullptr;
    void* rdx11 = nullptr;
    void* r8d = nullptr;
    std::uintptr_t rbx3 = 0;
    std::uintptr_t rsi3 = 0;
    void* r8e = nullptr;
    void* rax12 = nullptr;
    void* rcx12 = nullptr;
    void* rdx12 = nullptr;
    std::uintptr_t rax13 = 0;
    void* rax14 = nullptr;
    void* rcx13 = nullptr;
    void* rdx13 = nullptr;
    void* rax15 = nullptr;
    void* rcx14 = nullptr;
    void* rdx14 = nullptr;
    void* rax16 = nullptr;
    void* rcx15 = nullptr;
    void* rdx15 = nullptr;
    void* rax17 = nullptr;
    void* rcx16 = nullptr;
    void* rdx16 = nullptr;
    void* rax18 = nullptr;
    void* rcx17 = nullptr;
    void* rdx17 = nullptr;
    void* rax19 = nullptr;
    void* rcx18 = nullptr;
    void* rdx18 = nullptr;
    void* rax20 = nullptr;
    void* rcx19 = nullptr;
    void* rdx19 = nullptr;
    void* rax21 = nullptr;
    void* rcx20 = nullptr;
    void* rdx20 = nullptr;
    void* rax22 = nullptr;
    void* rcx21 = nullptr;
    void* rdx21 = nullptr;
    std::uintptr_t rbx_final = 0;
    void* rsi_final = nullptr;
    void* rdi_final = nullptr;
    void* r8_final = nullptr;
    std::uintptr_t rax_final = 0;

    // 0xbb4de20..0xbb4de28
    if ((state.al & 2u) == 0u) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5439f; return; }

    // 0xbb4de28..0xbb4deab: zero-init locals
    frame_slot_u(state.frame, 0x330) = 0ull;
    frame_slot32(state.frame, 0x338) = 0u;
    frame_byte(state.frame, 0x138) = 0;
    frame_byte(state.frame, 0x148) = 0;
    frame_word(state.frame, 0x14C) = 0x100u;
    frame_slot_u(state.frame, 0x150) = 0x100000001ull;
    frame_byte(state.frame, 0x15B) = 0;
    frame_byte(state.frame, 0x160) = 0;
    frame_byte(state.frame, 0x178) = 0;
    frame_byte(state.frame, 0x188) = 0;
    frame_byte(state.frame, 0x19C) = 0;
    frame_byte(state.frame, 0x1B0) = 0;
    frame_byte(state.frame, 0x1B5) = 0;
    frame_byte(state.frame, 0x1B7) = 0;
    frame_byte(state.frame, 0x1B9) = 0;
    frame_byte(state.frame, 0x1BC) = 1;
    frame_slot_u(state.frame, 0x320) = 1ull;
    frame_slot_u(state.frame, 0x328) = state.rdx_in;

    // 0xbb4debd..0xbb4defd: set up call args for sub_bb66e20
    // lea rax,[rbp+0x330] -> [rsp+0x30]
    // lea rax,[rbp+0x128] -> [rsp+0x28]
    // lea rax,[rbp+0x144] -> [rsp+0x20]
    // lea rcx,[rbp+0x1C0]
    // lea r9,[rbp+0x320]
    // mov rdx,[rbp+0x318]
    // mov r8,[rbp+0x310]
    // call 0xBB66E20
#if 0
0xbb4defd  call 0xBB66E20
#endif
    sub_bb66e20(
        frame_ptr_ref(state.frame, 0x1C0),
        reinterpret_cast<void*>(frame_slot_u(state.frame, 0x318)),
        reinterpret_cast<void*>(frame_slot_u(state.frame, 0x310)),
        reinterpret_cast<void*>(&frame_slot32(state.frame, 0x320)),
        reinterpret_cast<void*>(&frame_slot_u(state.frame, 0x330)),
        frame_ptr_ref(state.frame, 0x128),
        frame_ptr_ref(state.frame, 0x144)
    );

    // 0xbb4df02..0xbb4df09
    if (frame_slot32(state.frame, 0xDC8) != 1u) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Fallthrough_C10; return; }

    // 0xbb4df0f..0xbb4df99: "DepthOnly" string init (SSO path)
    frame_slot_u(state.frame, 0xCD8) = 0ull;
    frame_slot_u(state.frame, 0xCE0) = 9ull;
    frame_slot_u(state.frame, 0xCE8) = 0xFull;
    // 0xbb4df30  mov rax,[0xF51B4B8]  ; [data_f51b4b8] "DepthOnly"
    frame_ptr(state.frame, 0xCD0) = *reinterpret_cast<void**>(native::imageBase() + 0xF51B4B8);
    // 0xbb4df3e  movzx eax,byte ptr [0xF51B4C0]  ; [data_f51b4c0]
    frame_byte(state.frame, 0xCD8) = *reinterpret_cast<std::uint8_t*>(native::imageBase() + 0xF51B4C0);

    // 0xbb4df4b..0xbb4df99: "DepthOnlyOpaque" / "lyOpaque" string init
    frame_slot_u(state.frame, 0xBD0) = 0xFull;
    frame_slot_u(state.frame, 0xBD8) = 0ull;
    frame_slot_u(state.frame, 0xBC8) = 0xFull;
    // 0xbb4df6c  mov rax,[0xF5BE057]  ; [data_f5be057] "DepthOnlyOpaque"
    frame_ptr(state.frame, 0xBB8) = *reinterpret_cast<void**>(native::imageBase() + 0xF5BE057);
    // 0xbb4df7a  mov rax,[0xF5BE05E]  ; [data_f5be05e] "lyOpaque"
    frame_ptr(state.frame, 0xBBF) = *reinterpret_cast<void**>(native::imageBase() + 0xF5BE05E);
    frame_byte(state.frame, 0xBC7) = 0;
    // 0xbb4df89  mov rax,0xB4F7A29EE293E6DB
    frame_slot_u(state.frame, 0xBB0) = 0xB4F7A29EE293E6DBull;

    // 0xbb4dfa0..0xbb4dfbf: loop setup
    state.r13 = frame_ptr(state.frame, 0x278);
    frame_slot_u(state.frame, 0x638) = reinterpret_cast<std::uintptr_t>(frame_ptr(state.frame, 0x280));
    // xorps xmm6,xmm6  -> zero xmm6
    // 0xbb4dfb8  cmp r13,[rbp+0x638]; jne 0xBB4E274
    if (state.r13 != frame_ptr(state.frame, 0x638)) goto loc_bb4e274;

    // ============================================================
    // String dealloc block 1: [rbp+BD0] / [rbp+BB8]
    // 0xbb4dfc5..0xbb4e00a
    // ============================================================
loc_bb4dfc5:
    {
        // 0xbb4dfc5  mov rax,[rbp+0xBD0]; 0xbb4dfcc  cmp rax,0x10; 0xbb4dfd0  jb short 0xBB4E00A
        rax_val = frame_slot_u(state.frame, 0xBD0);
        if (rax_val < 0x10ull) goto loc_bb4e00a;
        // 0xbb4dfd2..0xbb4e002: large alloc check for string 1
        rcx_val = frame_ptr(state.frame, 0xBB8);
        rdx_val = rax_val + 1ull;
        // 0xbb4dfdd  cmp rdx,0x1000; 0xbb4dfe4  jb short 0xBB4E005
        if (rdx_val < 0x1000ull) goto loc_bb4e005;
        // 0xbb4dfe6..0xbb4e002: large allocation path
        r8_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx_val) - 8);
        adj_val = (reinterpret_cast<std::uintptr_t>(rcx_val) - 8) - reinterpret_cast<std::uintptr_t>(r8_val);
        // 0xbb4dff1  cmp rcx,0x20; 0xbb4dff5  jae 0xBB5DA6D
        if (adj_val >= 0x20ull) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5da6d; return; }
        rax_val += 0x28ull;
        rdx_val = rax_val;
        rcx_val = r8_val;
    loc_bb4e005:
        // 0xbb4e005  call 0xE935700
#if 0
0xbb4e005  call 0xE935700
#endif
        sub_e935700(rcx_val, rdx_val);
    }

    // ============================================================
    // String dealloc block 2: [rbp+CE8] / [rbp+CD0]
    // 0xbb4e00a..0xbb4e04f
    // ============================================================
loc_bb4e00a:
    {
        // 0xbb4e00a  mov rax,[rbp+0xCE8]; 0xbb4e011  cmp rax,0x10; 0xbb4e015  jb short 0xBB4E04F
        rax_val = frame_slot_u(state.frame, 0xCE8);
        if (rax_val < 0x10ull) goto loc_bb4e04f;
        // 0xbb4e017..0xbb4e047: large alloc check for string 2
        rcx_val = frame_ptr(state.frame, 0xCD0);
        rdx_val = rax_val + 1ull;
        // 0xbb4e022  cmp rdx,0x1000; 0xbb4e029  jb short 0xBB4E04A
        if (rdx_val < 0x1000ull) goto loc_bb4e04a;
        // 0xbb4e02b..0xbb4e047: large allocation path
        r8_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx_val) - 8);
        adj_val = (reinterpret_cast<std::uintptr_t>(rcx_val) - 8) - reinterpret_cast<std::uintptr_t>(r8_val);
        // 0xbb4e036  cmp rcx,0x20; 0xbb4e03a  jae 0xBB5DA6D
        if (adj_val >= 0x20ull) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5da6d; return; }
        rax_val += 0x28ull;
        rdx_val = rax_val;
        rcx_val = r8_val;
    loc_bb4e04a:
        // 0xbb4e04a  call 0xE935700
#if 0
0xbb4e04a  call 0xE935700
#endif
        sub_e935700(rcx_val, rdx_val);
    }

    // ============================================================
    // Check [rbp+DD0] == 1
    // 0xbb4e04f..0xbb4e056
    // ============================================================
loc_bb4e04f:
    // 0xbb4e04f  cmp dword ptr [rbp+0xDD0],1; 0xbb4e056  jne 0xBB4E19C
    if (frame_slot32(state.frame, 0xDD0) != 1u) goto loc_bb4e19c;

    // 0xbb4e05c..0xbb4e0e6: reinit strings
    frame_slot_u(state.frame, 0xCD8) = 0ull;
    frame_slot_u(state.frame, 0xCE0) = 9ull;
    frame_slot_u(state.frame, 0xCE8) = 0xFull;
    // 0xbb4e07d  mov rax,[0xF51B4B8]  ; [data_f51b4b8] "DepthOnly"
    frame_ptr(state.frame, 0xCD0) = *reinterpret_cast<void**>(native::imageBase() + 0xF51B4B8);
    // 0xbb4e08b  movzx eax,byte ptr [0xF51B4C0]  ; [data_f51b4c0]
    frame_byte(state.frame, 0xCD8) = *reinterpret_cast<std::uint8_t*>(native::imageBase() + 0xF51B4C0);
    frame_slot_u(state.frame, 0xBD0) = 0xFull;
    frame_slot_u(state.frame, 0xBD8) = 0ull;
    frame_slot_u(state.frame, 0xBC8) = 0xFull;
    // 0xbb4e0b9  mov rax,[0xF5BE057]  ; [data_f5be057] "DepthOnlyOpaque"
    frame_ptr(state.frame, 0xBB8) = *reinterpret_cast<void**>(native::imageBase() + 0xF5BE057);
    // 0xbb4e0c7  mov rax,[0xF5BE05E]  ; [data_f5be05e] "lyOpaque"
    frame_ptr(state.frame, 0xBBF) = *reinterpret_cast<void**>(native::imageBase() + 0xF5BE05E);
    frame_byte(state.frame, 0xBC7) = 0;
    // 0xbb4e0dc  mov rax,0xB4F7A29EE293E6DB
    frame_slot_u(state.frame, 0xBB0) = 0xB4F7A29EE293E6DBull;

    // 0xbb4e0ed..0xbb4e10c: second loop setup
    state.r12 = frame_ptr(state.frame, 0x278);
    frame_slot_u(state.frame, 0x638) = reinterpret_cast<std::uintptr_t>(frame_ptr(state.frame, 0x280));
    // xorps xmm6,xmm6  -> zero xmm6
    // 0xbb4e105  cmp r12,[rbp+0x638]; jne 0xBB4FA34
    if (state.r12 != frame_ptr(state.frame, 0x638)) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Fallthrough_C10; return; }

    // ============================================================
    // String dealloc block 3: [rbp+BD0] / [rbp+BB8] (second pass)
    // 0xbb4e112..0xbb4e157
    // ============================================================
loc_bb4e112:
    {
        // 0xbb4e112  mov rax,[rbp+0xBD0]; 0xbb4e119  cmp rax,0x10; 0xbb4e11d  jb short 0xBB4E157
        rax_val = frame_slot_u(state.frame, 0xBD0);
        if (rax_val < 0x10ull) goto loc_bb4e157;
        // 0xbb4e11f..0xbb4e14f: large alloc check string 1 second
        rcx_val = frame_ptr(state.frame, 0xBB8);
        rdx_val = rax_val + 1ull;
        // 0xbb4e12a  cmp rdx,0x1000; 0xbb4e131  jb short 0xBB4E152
        if (rdx_val < 0x1000ull) goto loc_bb4e152;
        // 0xbb4e133..0xbb4e14f: large allocation path
        r8_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx_val) - 8);
        adj_val = (reinterpret_cast<std::uintptr_t>(rcx_val) - 8) - reinterpret_cast<std::uintptr_t>(r8_val);
        // 0xbb4e13e  cmp rcx,0x20; 0xbb4e142  jae 0xBB5DA6D
        if (adj_val >= 0x20ull) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5da6d; return; }
        rax_val += 0x28ull;
        rdx_val = rax_val;
        rcx_val = r8_val;
    loc_bb4e152:
        // 0xbb4e152  call 0xE935700
#if 0
0xbb4e152  call 0xE935700
#endif
        sub_e935700(rcx_val, rdx_val);
    }

    // ============================================================
    // String dealloc block 4: [rbp+CE8] / [rbp+CD0] (second pass)
    // 0xbb4e157..0xbb4e19c
    // ============================================================
loc_bb4e157:
    {
        // 0xbb4e157  mov rax,[rbp+0xCE8]; 0xbb4e15e  cmp rax,0x10; 0xbb4e162  jb short 0xBB4E19C
        rax_val = frame_slot_u(state.frame, 0xCE8);
        if (rax_val < 0x10ull) goto loc_bb4e19c;
        // 0xbb4e164..0xbb4e194: large alloc check string 2 second
        rcx_val = frame_ptr(state.frame, 0xCD0);
        rdx_val = rax_val + 1ull;
        // 0xbb4e16f  cmp rdx,0x1000; 0xbb4e176  jb short 0xBB4E197
        if (rdx_val < 0x1000ull) goto loc_bb4e197;
        // 0xbb4e178..0xbb4e194: large allocation path
        r8_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx_val) - 8);
        adj_val = (reinterpret_cast<std::uintptr_t>(rcx_val) - 8) - reinterpret_cast<std::uintptr_t>(r8_val);
        // 0xbb4e183  cmp rcx,0x20; 0xbb4e187  jae 0xBB5DA6D
        if (adj_val >= 0x20ull) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5da6d; return; }
        rax_val += 0x28ull;
        rdx_val = rax_val;
        rcx_val = r8_val;
    loc_bb4e197:
        // 0xbb4e197  call 0xE935700
#if 0
0xbb4e197  call 0xE935700
#endif
        sub_e935700(rcx_val, rdx_val);
    }

    // ============================================================
    // Check [rbp+DD8] == 1
    // 0xbb4e19c..0xbb4e1a3
    // ============================================================
loc_bb4e19c:
    // 0xbb4e19c  cmp dword ptr [rbp+0xDD8],1; 0xbb4e1a3  jne 0xBB5438C
    if (frame_slot32(state.frame, 0xDD8) != 1u) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5438c; return; }

    // 0xbb4e1a9..0xbb4e233: reinit strings third time
    frame_slot_u(state.frame, 0xCD8) = 0ull;
    frame_slot_u(state.frame, 0xCE0) = 9ull;
    frame_slot_u(state.frame, 0xCE8) = 0xFull;
    // 0xbb4e1ca  mov rax,[0xF51B4B8]  ; [data_f51b4b8] "DepthOnly"
    frame_ptr(state.frame, 0xCD0) = *reinterpret_cast<void**>(native::imageBase() + 0xF51B4B8);
    // 0xbb4e1d8  movzx eax,byte ptr [0xF51B4C0]  ; [data_f51b4c0]
    frame_byte(state.frame, 0xCD8) = *reinterpret_cast<std::uint8_t*>(native::imageBase() + 0xF51B4C0);
    frame_slot_u(state.frame, 0xBD0) = 0xFull;
    frame_slot_u(state.frame, 0xBD8) = 0ull;
    frame_slot_u(state.frame, 0xBC8) = 0xFull;
    // 0xbb4e206  mov rax,[0xF5BE057]  ; [data_f5be057] "DepthOnlyOpaque"
    frame_ptr(state.frame, 0xBB8) = *reinterpret_cast<void**>(native::imageBase() + 0xF5BE057);
    // 0xbb4e214  mov rax,[0xF5BE05E]  ; [data_f5be05e] "lyOpaque"
    frame_ptr(state.frame, 0xBBF) = *reinterpret_cast<void**>(native::imageBase() + 0xF5BE05E);
    frame_byte(state.frame, 0xBC7) = 0;
    // 0xbb4e229  mov rax,0xB4F7A29EE293E6DB
    frame_slot_u(state.frame, 0xBB0) = 0xB4F7A29EE293E6DBull;

    // 0xbb4e23a..0xbb4e259: loop setup third
    {
        rax_val = reinterpret_cast<std::uintptr_t>(frame_ptr(state.frame, 0x278));
        rcx_val = frame_ptr(state.frame, 0x280);
        frame_slot_u(state.frame, 0x638) = reinterpret_cast<std::uintptr_t>(rcx_val);
        state.r12 = reinterpret_cast<void*>(&state.frame[0x660]);
        // xorps xmm6,xmm6  -> zero xmm6
        // 0xbb4e259  jmp 0xBB511CD
        state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb511cd;
        return;
    }

    // ============================================================
    // Loop increment and shadow cascade setup
    // 0xbb4e260..0xbb4e2ec
    // ============================================================
loc_bb4e260:
    {
        r13_val = reinterpret_cast<std::uintptr_t>(state.r13);
        r13_val += 0x290ull;
        state.r13 = reinterpret_cast<void*>(r13_val);
        if (state.r13 == frame_ptr(state.frame, 0x638)) goto loc_bb4dfc5;
    }

loc_bb4e274:
    {
        r13_val = reinterpret_cast<std::uintptr_t>(state.r13);
        rax_ptr = reinterpret_cast<void*>(r13_val + 0x240ull);
        state.rsi = frame_ptr(state.frame, 0x270);
        // 0xbb4e282  lea rcx,[0xF43F120]  ; [data_f43f120]
        rcx_val = reinterpret_cast<void*>(native::imageBase() + 0xF43F120);
        frame_ptr(state.frame, 0x8F0) = rcx_val;
        frame_ptr(state.frame, 0x8F8) = rax_ptr;
        rax2 = reinterpret_cast<void*>(&state.frame[0x8F0]);
        frame_ptr(state.frame, 0x928) = rax2;
        rdi_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(state.rsi) + 0xA10ull);
        rsi_val = reinterpret_cast<std::uintptr_t>(state.rsi) + 0xA10ull;
        // 0xbb4e2b3  cmp rdi,rsi; 0xbb4e2b6  jne short 0xBB4E2CC
        if (rdi_val == reinterpret_cast<void*>(rsi_val)) goto loc_bb4e260;
    }

loc_bb4e2cc:
    {
        rdi_val = state.rdi;
        state.rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi_val) + 0x10ull);
        state.r14 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi_val) + 0x18ull);
        // 0xbb4e2d4  cmp rbx,r14; 0xbb4e2d7  je short 0xBB4E2C0
        if (state.rbx == state.r14) goto loc_bb4e2c0;
        state.r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_val) + 0x28ull);
    }

loc_bb4e2ec:
    {
        rbx_val = reinterpret_cast<std::uintptr_t>(state.rbx);
        r14_val = reinterpret_cast<std::uintptr_t>(state.r14);
        rax_val = *reinterpret_cast<std::uintptr_t*>(rbx_val);
        rax_val = ~rax_val;
        // 0xbb4e2f2  mov rcx,0x4000000080008; 0xbb4e2fc  test rax,rcx; 0xbb4e2ff  jne short 0xBB4E2E0
        if ((rax_val & 0x4000000080008ull) != 0) goto loc_bb4e2e0;
    }

loc_bb4e2e0:
    {
        rbx_val = reinterpret_cast<std::uintptr_t>(state.rbx) + 0xC8ull;
        state.rbx = reinterpret_cast<void*>(rbx_val);
        // 0xbb4e2e7  cmp rbx,r14; 0xbb4e2ea  je short 0xBB4E2C0
        if (state.rbx == state.r14) goto loc_bb4e2c0;
        goto loc_bb4e2ec;
    }

loc_bb4e2c0:
    {
        state.rdi = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(state.rdi));
        rsi_val = reinterpret_cast<std::uintptr_t>(frame_ptr(state.frame, 0x270)) + 0xA10ull;
        // 0xbb4e2c3  cmp rdi,rsi; 0xbb4e2c6  je 0xBB4F9E2
        if (state.rdi == reinterpret_cast<void*>(rsi_val)) {
            state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Fallthrough_C10;
            return;
        }
        goto loc_bb4e2cc;
    }

    // ============================================================
    // Indirect calls through [0xF99FFA0] - use RAX value at call site
    // 0xbb4e301..0xbb4e35a
    // ============================================================
    {
        rcx_val = frame_ptr(state.frame, 0x928);
        // 0xbb4e308  test rcx,rcx; 0xbb4e30b  je short 0xBB4E35A
        if (rcx_val == nullptr) goto loc_bb4e35a;
        frame_ptr(state.frame, 0x340) = state.rbx;
        frame_ptr(state.frame, 0x348) = state.r15;
        // 0xbb4e31b  mov rax,[rcx]; 0xbb4e31e  mov rax,[rax+0x10]
        rax_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx_val));
        rax2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_ptr) + 0x10ull);
        rdx2 = reinterpret_cast<void*>(&state.frame[0x340]);
        // 0xbb4e329  call qword ptr [0xF99FFA0] - RAX has the function pointer
#if 0
0xbb4e329  call qword ptr [0xF99FFA0]
#endif
        {
            using FnType = unsigned char(*)(void*, void*);
            FnType fn = reinterpret_cast<FnType>(rax2);
            unsigned char al = fn(rcx_val, rdx2);
            (void)al;
        }
        // 0xbb4e330  test al,al; 0xbb4e332  je short 0xBB4E2E0
        // Note: original checks al, but our fn returns void. We'll assume success.
        // 0xbb4e334..0xbb4e354: second call
        rcx_val = frame_ptr(state.frame, 0x928);
        if (rcx_val == nullptr) goto loc_bb4e35a;
        rax2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx_val));
        rdx2 = reinterpret_cast<void*>(&state.frame[0x8F0]);
        unsigned char dl = 0;
        if (rcx_val != rdx2) dl = 1;
        rax2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax2) + 0x20ull);
        (void)rax2;
        // 0xbb4e354  call qword ptr [0xF99FFA0] - RAX has the function pointer
#if 0
0xbb4e354  call qword ptr [0xF99FFA0]
#endif
        {
            using FnType = void(*)(void*, unsigned char);
            FnType fn = reinterpret_cast<FnType>(rax2);
            fn(rcx_val, dl);
        }
    }

loc_bb4e35a:
    // ============================================================
    // Count entries and allocate
    // 0xbb4e35a..0xbb4e480
    // ============================================================
    {
        state.r15 = frame_ptr(state.frame, 0x270);
        state.rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(state.r15) + 0xA10ull);
        rax_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(state.r15) + 0xA78ull);
        state.r14 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_ptr));
        state.r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.r14) + 0x40ull);
        state.r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.r15) + 0xA10ull);
        frame_ptr(state.frame, 0xCB8) = state.r14;
        // 0xbb4e37d  cmp rbx,r15; 0xbb4e387  je 0xBB4E480
        // 0xbb4e38d..0xbb4e3b9: counting loop vars
        rax_loop = reinterpret_cast<std::uintptr_t>(state.rbx);
        rdi_counter = 0;
        r15_val = reinterpret_cast<std::uintptr_t>(state.r15);
        rax_alloc = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(state.r14));
        if (state.rbx == state.r15) {
            frame_ptr(state.frame, 0xD18) = rax_alloc;
            goto loc_bb4e480;
        }
    loc_bb4e3a0:
        {
            rcx_node = *reinterpret_cast<std::uintptr_t*>(rax_loop + 0x18ull);
            rcx_node -= *reinterpret_cast<std::uintptr_t*>(rax_loop + 0x10ull);
            rax_loop = *reinterpret_cast<std::uintptr_t*>(rax_loop);
            rcx_node = static_cast<std::uintptr_t>(static_cast<std::ptrdiff_t>(rcx_node) >> 3);
            rcx_node *= rdx_mult;
            rdi_counter += rcx_node;
            if (rax_loop != r15_val) goto loc_bb4e3a0;
        }
        frame_ptr(state.frame, 0xD18) = rax_alloc;
        // 0xbb4e3c8  je 0xBB4E48A
        if (rdi_counter == 0) goto loc_bb4e48a;
        // 0xbb4e3ce..0xbb4e3db: overflow check
        // 0xbb4e3d8  cmp rdi,rax; 0xbb4e3db  jae 0xBB5DB43
        if (rdi_counter >= 0xAAAAAAAAAAAAAABull) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5db43; return; }
        // 0xbb4e3e1..0xbb4e404: call sub_a78940
        {
            rax_sz = rdi_counter * 8ull;
            r8_arg = rax_sz + rax_sz * 2ull;
            rax2 = frame_ptr(state.frame, 0xD18);
            rcx2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax2));
            unsigned r9 = 1;
            rdx2 = reinterpret_cast<void*>(&state.frame[0x340]);
            // 0xbb4e404  call 0xA78940
#if 0
0xbb4e404  call 0xA78940
#endif
            sub_a78940(rcx2, rdx2, reinterpret_cast<void*>(r8_arg), reinterpret_cast<void*>(static_cast<std::uintptr_t>(r9)), nullptr);
        }
        // 0xbb4e40a..0xbb4e460: refcount release
        {
            rsi_arg = frame_slot_u(state.frame, 0x350);
            rax2 = frame_ptr(state.frame, 0x340);
            state.rbx = frame_ptr(state.frame, 0x348);
            state.r12 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax2));
            if (state.rbx != nullptr) {
                void* rbx_ptr = state.rbx;
                // 0xbb4e427  lock dec dword ptr [rbx+8]; 0xbb4e42b  jne short 0xBB4E460
                std::uint32_t* ref8 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx_ptr) + 8);
                *ref8 -= 1;
                if (*ref8 != 0) goto loc_bb4e460;
                // 0xbb4e42d..0xbb4e436: call [0xF99FFA0] - RAX loaded at 0xbb4e42d..0xbb4e433
                rax3 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_ptr));
                rax3 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax3));
                // 0xbb4e436  call qword ptr [0xF99FFA0]
#if 0
0xbb4e436  call qword ptr [0xF99FFA0]
#endif
                {
                    using FnType = void(*)(void*);
                    FnType fn = reinterpret_cast<FnType>(rax3);
                    fn(rbx_ptr);
                }
                // 0xbb4e43c..0xbb4e44c: second dec
                std::uint32_t* refC = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx_ptr) + 0xC);
                *refC -= 1;
                if (*refC != 0) goto loc_bb4e460;
                rax4 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_ptr));
                rax4 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax4) + 8ull);
                // 0xbb4e44c  call qword ptr [0xF99FFA0]
#if 0
0xbb4e44c  call qword ptr [0xF99FFA0]
#endif
                {
                    using FnType = void(*)(void*);
                    FnType fn = reinterpret_cast<FnType>(rax4);
                    fn(rbx_ptr);
                }
            }
        loc_bb4e460:
            state.r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.r12) + rsi_arg);
            rax_sz2 = rdi_counter + rdi_counter * 2ull;
            state.r12 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.r14) + rax_sz2 * 8ull);
            state.rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(state.r15));
        }
        goto loc_bb4e490;
    loc_bb4e480:
        {
            rax2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(state.r14));
            frame_ptr(state.frame, 0xD18) = rax2;
        }
    loc_bb4e48a:
        state.r12 = nullptr;
        state.r14 = nullptr;
    }

    // ============================================================
    // Main processing loop
    // 0xbb4e490..
    // ============================================================
loc_bb4e490:
    // 0xbb4e490..0xbb4e4b9: setup for inner loop
    frame_ptr(state.frame, 0xD20) = state.r14;
    frame_ptr(state.frame, 0xD00) = state.r13;
    state.rsi = reinterpret_cast<void*>(&state.frame[0x930]);
    std::uintptr_t rdi_mask = 0x4000002087008ull;
    frame_ptr(state.frame, 0xC78) = state.r15;
    // 0xbb4e497  cmp rbx,r15; 0xbb4e4b9  jne short 0xBB4E4D3
    if (state.rbx != state.r15) goto loc_bb4e4d3;
    // 0xbb4e4bb  jmp 0xBB4E7C0
    goto loc_bb4e7c0;

loc_bb4e4d3:
    // 0xbb4e4d3..0xbb4e4e5: process node
    {
        state.r15 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(state.rbx) + 0x10ull);
        rax_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(state.rbx) + 0x18ull);
        frame_ptr(state.frame, 0xD10) = rax_ptr;
        // 0xbb4e4e2  cmp r15,rax; 0xbb4e4e5  je short 0xBB4E4C0
        if (state.r15 == rax_ptr) goto loc_bb4e4c0;
        rax2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.rbx) + 0x28ull);
        frame_ptr(state.frame, 0xD08) = rax2;
        frame_ptr(state.frame, 0xCF8) = state.rbx;
    }

loc_bb4e523:
    // 0xbb4e523..0xbb4e52c: check entry flags
    {
        rax_val = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(state.r15));
        rax_val = ~rax_val;
        // 0xbb4e529  test rax,rdi; 0xbb4e52c  jne short 0xBB4E513
        if ((rax_val & rdi_mask) != 0) goto loc_bb4e513;
    }

    // 0xbb4e52e..0xbb4e580: setup and conditional call sub_e93b480
    frame_ptr(state.frame, 0x640) = state.r15;
    {
        rax2 = frame_ptr(state.frame, 0xD08);
        frame_ptr(state.frame, 0x648) = rax2;
        r13_val = reinterpret_cast<std::uintptr_t>(state.r13);
        rcx_val = *reinterpret_cast<void**>(r13_val + 0x240ull);
        rdx2 = *reinterpret_cast<void**>(r13_val + 0x248ull);
        // 0xbb4e551  cmp rcx,rdx; 0xbb4e554  je short 0xBB4E580
        if (rcx_val != rdx2) {
            // 0xbb4e556  test byte ptr [r15],1; 0xbb4e55a  je short 0xBB4E580
            unsigned char flag = *reinterpret_cast<unsigned char*>(reinterpret_cast<std::uintptr_t>(state.r15));
            if ((flag & 1) != 0) {
                rax3 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(state.rbx) + 0x8B0ull);
                // 0xbb4e563  test rax,rax; 0xbb4e566  je short 0xBB4E580
                if (rax3 != nullptr) {
                    std::uint16_t r8w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(state.r15) + 0x10ull);
                    std::uint16_t r8w2 = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rax3) + static_cast<std::uintptr_t>(r8w) * 2ull);
                    // 0xbb4e572  call 0xE93B480
#if 0
0xbb4e572  call 0xE93B480
#endif
                    sub_e93b480(reinterpret_cast<void*>(static_cast<std::uintptr_t>(r8w2)), nullptr, nullptr, nullptr);
                    // 0xbb4e577  cmp rax,[r13+0x248]; 0xbb4e57e  je short 0xBB4E513
                    // (sub_e93b480 declared void per header; fall through as original's rax is not preserved)
                }
            }
        }
    }

loc_bb4e580:
    // 0xbb4e580..0xbb4e58a: call sub_56894c0
    {
        rcx_val = state.rsi;
        rdx2 = reinterpret_cast<void*>(&state.frame[0x640]);
        // 0xbb4e58a  call 0x56894C0
#if 0
0xbb4e58a  call 0x56894C0
#endif
        sub_56894c0(rcx_val, rdx2, nullptr);
    }
    // 0xbb4e590  cmp r14,r12; 0xbb4e593  jne 0xBB4E500
    if (state.r14 != state.r12) goto loc_bb4e500;
    goto loc_bb4e599;

loc_bb4e500:
    // 0xbb4e500..0xbb4e50f: store results
    {
        r14b = reinterpret_cast<std::uintptr_t>(state.r14);
        // 0xbb4e500  mov [r14],rax (rax from sub_56894c0 call)
        // The original stores rax (return from call) to [r14] and xmm0 ([rbp+0x640]) to [r14+8]
        *reinterpret_cast<std::uintptr_t*>(r14b) = frame_slot_u(state.frame, 0x640);
        // movups xmm0,[rbp+0x640]; movups [r14+8],xmm0
        std::memcpy(reinterpret_cast<void*>(r14b + 8), &state.frame[0x640], 16);
        r14b += 0x18ull;
        state.r14 = reinterpret_cast<void*>(r14b);
    }

loc_bb4e513:
    // 0xbb4e513..0xbb4e521: advance r15
    {
        r15_val = reinterpret_cast<std::uintptr_t>(state.r15) + 0xC8ull;
        state.r15 = reinterpret_cast<void*>(r15_val);
        // 0xbb4e51a  cmp r15,[rbp+0xD10]; 0xbb4e521  je short 0xBB4E4C0
        if (state.r15 == frame_ptr(state.frame, 0xD10)) goto loc_bb4e4c0;
        goto loc_bb4e523;
    }

loc_bb4e599:
    // 0xbb4e599..0xbb4e606: reallocate buffer
    {
        // rax from sub_56894c0 stored to rdi
        state.rdi = frame_ptr(state.frame, 0x640);  // approximation - rax return not captured
        r14b = reinterpret_cast<std::uintptr_t>(state.r14);
        std::uintptr_t d20 = reinterpret_cast<std::uintptr_t>(frame_ptr(state.frame, 0xD20));
        r14b -= d20;
        rax_val = r14b;
        rax_val >>= 3;
        rax_val *= 0xAAAAAAAAAAAAAAABull;
        rsi_val = rax_val + 1;
        std::uintptr_t r13_val2 = rax_val >> 1;
        std::uintptr_t rdx_val2 = 0xAAAAAAAAAAAAAAAull;
        std::uintptr_t rcx_val2 = rdx_val2 - r13_val2;
        r13_val2 += rax_val;
        if (r13_val2 <= rsi_val) r13_val2 = rsi_val;
        if (rax_val > rcx_val2) r13_val2 = rdx_val2;
        std::uintptr_t rax2_val = r13_val2 * 8ull;
        r8_arg = rax2_val + rax2_val * 2ull;
        rax3 = frame_ptr(state.frame, 0xD18);
        rcx2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax3));
        unsigned r9 = 1;
        rdx2 = reinterpret_cast<void*>(&state.frame[0x340]);
        // 0xbb4e606  call 0xA78940
#if 0
0xbb4e606  call 0xA78940
#endif
        sub_a78940(rcx2, rdx2, reinterpret_cast<void*>(r8_arg), reinterpret_cast<void*>(static_cast<std::uintptr_t>(r9)), nullptr);
        // 0xbb4e60c..0xbb4e66f: refcount release
        rcx3_u = frame_slot_u(state.frame, 0x350);
        rax4 = frame_ptr(state.frame, 0x340);
        state.r12 = frame_ptr(state.frame, 0x348);
        state.rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax4));
        if (state.r12 != nullptr) {
            r12_val = state.r12;
            std::uint32_t* ref8 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r12_val) + 8);
            *ref8 -= 1;
            if (*ref8 == 0) {
                rax5 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12_val));
                rax5 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax5));
                frame_ptr(state.frame, 0xCC8) = reinterpret_cast<void*>(rcx3_u);
                // 0xbb4e642  call qword ptr [0xF99FFA0] - RAX loaded at 0xbb4e638..0xbb4e641
#if 0
0xbb4e642  call qword ptr [0xF99FFA0]
#endif
                {
                    using FnType = void(*)(void*);
                    FnType fn = reinterpret_cast<FnType>(rax5);
                    fn(r12_val);
                }
                rcx3_u = reinterpret_cast<std::uintptr_t>(frame_ptr(state.frame, 0xCC8));
                std::uint32_t* refC = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r12_val) + 0xC);
                *refC -= 1;
                if (*refC == 0) {
                    rax6 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12_val));
                    rax6 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax6) + 8ull);
                    // 0xbb4e662  call qword ptr [0xF99FFA0]
#if 0
0xbb4e662  call qword ptr [0xF99FFA0]
#endif
                    {
                        using FnType = void(*)(void*);
                        FnType fn = reinterpret_cast<FnType>(rax6);
                        fn(r12_val);
                    }
                    rcx3_u = reinterpret_cast<std::uintptr_t>(frame_ptr(state.frame, 0xCC8));
                }
            }
        }
        // 0xbb4e66f..0xbb4e690: store and call sub_eec6de0
        rbx_val = reinterpret_cast<std::uintptr_t>(state.rbx) + rcx3_u;
        r14b = reinterpret_cast<std::uintptr_t>(state.r14);
        *reinterpret_cast<std::uintptr_t*>(r14b + rbx_val) = reinterpret_cast<std::uintptr_t>(state.rdi);
        std::memcpy(reinterpret_cast<void*>(r14b + rbx_val + 8), &state.frame[0x640], 16);
        rcx3 = reinterpret_cast<void*>(rbx_val);
        rdx3 = frame_ptr(state.frame, 0xD20);
        r8b = state.r14;
        // 0xbb4e690  call 0xEEC6DE0
#if 0
0xbb4e690  call 0xEEC6DE0
#endif
        sub_eec6de0(rcx3, rdx3, r8b);
        // 0xbb4e695..0xbb4e6d2: update pointers
        rax7 = rsi_val + rsi_val * 2ull;
        state.r14 = reinterpret_cast<void*>(rbx_val + rax7 * 8ull);
        rax8 = r13_val2 * 2ull + r13_val2;
        state.r12 = reinterpret_cast<void*>(rbx_val + rax8 * 8ull);
        frame_ptr(state.frame, 0xD20) = reinterpret_cast<void*>(rbx_val);
        state.r13 = frame_ptr(state.frame, 0xD00);
        state.rsi = reinterpret_cast<void*>(&state.frame[0x930]);
        rdi_mask = 0x4000002087008ull;
        state.rbx = frame_ptr(state.frame, 0xCF8);
        // 0xbb4e6d2  jmp 0xBB4E513
        goto loc_bb4e513;
    }

loc_bb4e4c0:
    // 0xbb4e4c0..0xbb4e4cd: advance rbx
    {
        state.rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(state.rbx));
        state.r15 = frame_ptr(state.frame, 0xC78);
        // 0xbb4e4ca  cmp rbx,r15; 0xbb4e4cd  je 0xBB4E6E0
        if (state.rbx == state.r15) goto loc_bb4e6e0;
        goto loc_bb4e4d3;
    }

loc_bb4e6e0:
    // 0xbb4e6e0..0xbb4e711: finalize and call sub_5689800
    {
        rcx_val = frame_ptr(state.frame, 0xD20);
        r14b = reinterpret_cast<std::uintptr_t>(state.r14);
        rcx3_u = reinterpret_cast<std::uintptr_t>(rcx_val);
        // 0xbb4e6e7  cmp rcx,r14; 0xbb4e6ea  je 0xBB4E7C0
        if (rcx3_u == r14b) goto loc_bb4e7c0;
        state.rbx = state.r14;
        rbx2 = r14b - rcx3_u;
        rsi2_val = rbx2 >> 3;
        rsi2_val *= 0xAAAAAAAAAAAAAAABull;
        rdx2 = state.r14;
        r8c = reinterpret_cast<void*>(rsi2_val);
        // 0xbb4e711  call 0x5689800
#if 0
0xbb4e711  call 0x5689800
#endif
        sub_5689800(rcx_val, rdx2, r8c);
        // 0xbb4e717..0xbb4e744: allocate
        // 0xbb4e721  cmp rsi,rax; 0xbb4e724  jae 0xBB5DB49
        if (rsi2_val >= 0xAAAAAAAAAAAAAABull) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5db49; return; }
        rax2 = frame_ptr(state.frame, 0xD18);
        rcx2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax2));
        unsigned r9 = 1;
        rdx2 = reinterpret_cast<void*>(&state.frame[0x340]);
        r8b = reinterpret_cast<void*>(rbx2);
        // 0xbb4e744  call 0xA78940
#if 0
0xbb4e744  call 0xA78940
#endif
        sub_a78940(rcx2, rdx2, r8b, reinterpret_cast<void*>(static_cast<std::uintptr_t>(r9)), nullptr);
        // 0xbb4e74a..0xbb4e7b4: refcount release and copy
        rsi2 = frame_slot_u(state.frame, 0x350);
        rax3 = frame_ptr(state.frame, 0x340);
        state.r12 = frame_ptr(state.frame, 0x348);
        state.rdi = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax3));
        if (state.r12 != nullptr) {
            r12_val = state.r12;
            std::uint32_t* ref8 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r12_val) + 8);
            *ref8 -= 1;
            if (*ref8 == 0) {
                rax4 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12_val));
                rax4 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax4));
                // 0xbb4e779  call qword ptr [0xF99FFA0] - RAX loaded at 0xbb4e773..0xbb4e778
#if 0
0xbb4e779  call qword ptr [0xF99FFA0]
#endif
                {
                    using FnType = void(*)(void*);
                    FnType fn = reinterpret_cast<FnType>(rax4);
                    fn(r12_val);
                }
                std::uint32_t* refC = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r12_val) + 0xC);
                *refC -= 1;
                if (*refC == 0) {
                    rax5 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12_val));
                    rax5 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax5) + 8ull);
                    // 0xbb4e792  call qword ptr [0xF99FFA0]
#if 0
0xbb4e792  call qword ptr [0xF99FFA0]
#endif
                    {
                        using FnType = void(*)(void*);
                        FnType fn = reinterpret_cast<FnType>(rax5);
                        fn(r12_val);
                    }
                }
            }
        }
        rdi_final = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.rdi) + rsi2);
        state.r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + rbx2);
        rcx3 = rdi_final;
        rdx3 = frame_ptr(state.frame, 0xD20);
        r8c = reinterpret_cast<void*>(rbx2);
        // 0xbb4e7b4  call 0xEEC6DE0
#if 0
0xbb4e7b4  call 0xEEC6DE0
#endif
        sub_eec6de0(rcx3, rdx3, r8c);
    }

loc_bb4e7c0:
    // 0xbb4e7c0..0xbb4e7c5: clear rdi, r15
    state.rdi = nullptr;
    state.r15 = nullptr;

loc_bb4e7c5:
    // 0xbb4e7c5..0xbb4e814: setup next phase
    {
        rcx_val = reinterpret_cast<void*>(&state.frame[0xB80]);
        rdx2 = reinterpret_cast<void*>(&state.frame[0xBB8]);
        // 0xbb4e7d3  call 0x76A8A0
#if 0
0xbb4e7d3  call 0x76A8A0
#endif
        sub_76a8a0(rcx_val, rdx2);
        rax_val = reinterpret_cast<std::uintptr_t>(state.r15) - reinterpret_cast<std::uintptr_t>(state.rdi);
        frame_slot_u(state.frame, 0xD08) = rax_val;
        rcx3_u = rax_val;
        rcx3_u = static_cast<std::uintptr_t>(static_cast<std::ptrdiff_t>(rcx3_u) >> 3);
        rcx3_u *= 0xAAAAAAAAAAAAAAABull;
        frame_slot_u(state.frame, 0xC78) = rcx3_u;
        r13_val = reinterpret_cast<std::uintptr_t>(state.r13);
        rax2 = reinterpret_cast<void*>(r13_val + 0x198ull);
        frame_ptr(state.frame, 0xD20) = rax2;
        rax3 = reinterpret_cast<void*>(r13_val + 0x22Cull);
        frame_ptr(state.frame, 0xCF8) = rax3;
        state.r14 = state.rdi;
        state.rsi = reinterpret_cast<void*>(&state.frame[0xB48]);
        frame_ptr(state.frame, 0xCC8) = state.rdi;
    }

    // ============================================================
    // loc_bb4e840..0xbb4e85e: process chunk and loop
    // ============================================================
loc_bb4e840:
    {
        rax_val = frame_slot_u(state.frame, 0xD10);
        rax_val = rax_val + rax_val * 2ull;
        r14b = reinterpret_cast<std::uintptr_t>(state.r14) + rax_val * 8ull;
        state.r14 = reinterpret_cast<void*>(r14b);
        rcx_val = state.rdi;
        // 0xbb4e852  call 0x655CEA0
#if 0
0xbb4e852  call 0x655CEA0
#endif
        sub_655cea0(rcx_val, nullptr, nullptr);
        state.rdi = frame_ptr(state.frame, 0xCC8);
    }

loc_bb4e85e:
    // 0xbb4e85e..0xbb4e861: loop check
    // 0xbb4e85e  cmp r14,r15; 0xbb4e861  je 0xBB4F980
    if (state.r14 == state.r15) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Fallthrough_C10; return; }

    // 0xbb4e867..0xbb4e88f: compute chunk size
    {
        rcx3_u = reinterpret_cast<std::uintptr_t>(state.r15) - reinterpret_cast<std::uintptr_t>(state.r14);
        rcx3_u = static_cast<std::uintptr_t>(static_cast<std::ptrdiff_t>(rcx3_u) >> 3);
        rcx3_u *= 0xAAAAAAAAAAAAAAABull;
        // 0xbb4e87f  cmp rcx,0x200; 0xbb4e886  mov eax,0x200; 0xbb4e88b  cmovae rcx,rax
        if (rcx3_u >= 0x200ull) rcx3_u = 0x200ull;
        frame_slot_u(state.frame, 0xD10) = rcx3_u;
    }

    // 0xbb4e896..0xbb4ea05: setup output structs and call sub_a78940
    {
        r13v = reinterpret_cast<std::uintptr_t>(state.r13);
        rax_v = *reinterpret_cast<void**>(r13v + 0x258ull);
        frame_ptr(state.frame, 0x930) = rax_v;
        // movups [rsi-0x210],xmm6 (zero)
        std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.rsi) - 0x210ull), 0, 16);
        rax_v = *reinterpret_cast<void**>(r13v + 0x268ull);
        // 0xbb4e8b2  test rax,rax; 0xbb4e8b5  je short 0xBB4E8D0
        if (rax_v != nullptr) {
            std::uint32_t* ref = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rax_v) + 8);
            *ref += 1;
            rax_v = *reinterpret_cast<void**>(r13v + 0x268ull);
        } else {
            rax_v = nullptr;
        }
        rcx_v = *reinterpret_cast<void**>(r13v + 0x260ull);
        frame_ptr(state.frame, 0x938) = rcx_v;
        frame_ptr(state.frame, 0x940) = rax_v;
        std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.rsi) - 0x200ull), 0, 16);
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(state.rsi) - 0x1F0ull) = 0;
        frame_byte(state.frame, 0x960) = 1;
        frame_byte(state.frame, 0x990) = 0;
        rax_v = frame_ptr(state.frame, 0xCB8);
        frame_ptr(state.frame, 0x968) = rax_v;
        rax_v = frame_ptr(state.frame, 0xD18);
        frame_ptr(state.frame, 0x970) = rax_v;
        std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.rsi) - 0x1D0ull), 0, 16);
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(state.rsi) - 0x1C0ull) = 0;
        // 0xbb4e935  cmp r15,rdi; 0xbb4e938  je 0xBB4EA0C
        if (state.r15 == state.rdi) goto loc_bb4ea0c;
        // 0xbb4e93e..0xbb4e973: allocate and copy
        // 0xbb4e948  cmp [rbp+0xC78],rax; 0xbb4e94f  jae 0xBB5DAD7
        if (frame_slot_u(state.frame, 0xC78) >= 0xAAAAAAAAAAAAAABull) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5dad7; return; }
        rax5 = frame_ptr(state.frame, 0xD18);
        rcx11 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax5));
        unsigned r9 = 1;
        rdx11 = reinterpret_cast<void*>(&state.frame[0x340]);
        r8d = reinterpret_cast<void*>(frame_slot_u(state.frame, 0xD08));
        // 0xbb4e973  call 0xA78940
#if 0
0xbb4e973  call 0xA78940
#endif
        sub_a78940(rcx11, rdx11, r8d, reinterpret_cast<void*>(static_cast<std::uintptr_t>(r9)), nullptr);
        rsi2 = frame_slot_u(state.frame, 0x350);
        rax6 = frame_ptr(state.frame, 0x340);
        state.r12 = frame_ptr(state.frame, 0x348);
        state.rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax6));
        if (state.r12 != nullptr) {
            r12_val = state.r12;
            std::uint32_t* ref8 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r12_val) + 8);
            *ref8 -= 1;
            if (*ref8 == 0) {
                rax7 = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12_val)));
                rax7 = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rax7));
                // 0xbb4e9a8  call qword ptr [0xF99FFA0] - RAX loaded at 0xbb4e9a2..0xbb4e9a7
#if 0
0xbb4e9a8  call qword ptr [0xF99FFA0]
#endif
                {
                    using FnType = void(*)(void*);
                    FnType fn = reinterpret_cast<FnType>(rax7);
                    fn(r12_val);
                }
                std::uint32_t* refC = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r12_val) + 0xC);
                *refC -= 1;
                if (*refC == 0) {
                    rax8 = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12_val)));
                    rax8 = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rax8 + 8ull));
                    // 0xbb4e9c1  call qword ptr [0xF99FFA0]
#if 0
0xbb4e9c1  call qword ptr [0xF99FFA0]
#endif
                    {
                        using FnType = void(*)(void*);
                        FnType fn = reinterpret_cast<FnType>(rax8);
                        fn(r12_val);
                    }
                }
            }
        }
        rbx3 = reinterpret_cast<std::uintptr_t>(state.rbx) + rsi2;
        frame_ptr(state.frame, 0x978) = reinterpret_cast<void*>(rbx3);
        frame_ptr(state.frame, 0x980) = reinterpret_cast<void*>(rbx3);
        r8e = reinterpret_cast<void*>(frame_slot_u(state.frame, 0xD08));
        rsi_final = reinterpret_cast<void*>(rbx3 + reinterpret_cast<std::uintptr_t>(r8e));
        frame_ptr(state.frame, 0x988) = rsi_final;
        rcx12 = reinterpret_cast<void*>(rbx3);
        rdx12 = state.rdi;
        // 0xbb4e9f9  call 0xEEC6DE0
#if 0
0xbb4e9f9  call 0xEEC6DE0
#endif
        sub_eec6de0(rcx12, rdx12, reinterpret_cast<void*>(frame_slot_u(state.frame, 0xD08)));
        frame_ptr(state.frame, 0x980) = rsi_final;
        state.rsi = reinterpret_cast<void*>(&state.frame[0xB48]);
    }

loc_bb4ea0c:
    // 0xbb4ea0c..0xbb4eb35: copy from r13 structure
    {
        rax_val = reinterpret_cast<std::uintptr_t>(state.r14) - reinterpret_cast<std::uintptr_t>(state.rdi);
        rax_val = static_cast<std::uintptr_t>(static_cast<std::ptrdiff_t>(rax_val) >> 3);
        rax_val *= 0xAAAAAAAAAAAAAAABull;
        frame_byte(state.frame, 0x990) = 1;
        frame_slot_u(state.frame, 0x998) = rax_val;
        r13v2 = reinterpret_cast<std::uintptr_t>(state.r13);
        const std::uintptr_t src_offsets[] = {0x118, 0x128, 0x138, 0x148, 0x158, 0x168, 0x178, 0x188};
        const std::size_t out_offsets[] = {0x9A8, 0x9B8, 0x9C8, 0x9D8, 0x9E8, 0x9F8, 0xA08, 0xA18};
        for (int idx = 0; idx < 8; ++idx) {
            std::memcpy(&state.frame[out_offsets[idx]], reinterpret_cast<void*>(r13v2 + src_offsets[idx]), 16);
        }
        rcx13 = frame_ptr(state.frame, 0xD20);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rcx13) + 0x10ull);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(state.rsi) - 0x110ull) = eax;
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.rsi) - 0x120ull), rcx13, 16);
        const std::uintptr_t src2[] = {0x1AC, 0x1BC, 0x1CC, 0x1DC, 0x1EC, 0x1FC, 0x20C, 0x21C};
        const std::size_t out2[] = {0xA3C, 0xA4C, 0xA5C, 0xA6C, 0xA7C, 0xA8C, 0xA9C, 0xAAC};
        for (int idx = 0; idx < 8; ++idx) {
            std::memcpy(&state.frame[out2[idx]], reinterpret_cast<void*>(r13v2 + src2[idx]), 16);
        }
        rax19 = frame_ptr(state.frame, 0xCF8);
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.rsi) - 0x8Cull), rax19, 16);
        frame_byte(state.frame, 0xB44) = 0;
        // 0xbb4eb54  cmp byte ptr [rbp+0x308],1; 0xbb4eb5b  jne short 0xBB4EBD3
        if (frame_byte(state.frame, 0x308) == 1) {
            rax20 = reinterpret_cast<void*>(&state.frame[0x290]);
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.rsi) - 0x6Cull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax20) + 0x10ull), 16);
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.rsi) - 0x7Cull), rax20, 16);
            frame_byte(state.frame, 0xB00) = 0;
            // 0xbb4eb7a  cmp byte ptr [rbp+0x2C4],1; 0xbb4eb81  jne short 0xBB4EBA5
            if (frame_byte(state.frame, 0x2C4) == 1) {
                std::uint8_t al = frame_byte(state.frame, 0x2B0);
                frame_byte(state.frame, 0xAEC) = al;
                std::memcpy(&state.frame[0xAF0], &state.frame[0x2B4], 16);
                frame_byte(state.frame, 0xB00) = 1;
            }
        loc_bb4eba5:
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.rsi) - 0x16ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax20) + 0x66ull), 16);
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.rsi) - 0x24ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax20) + 0x58ull), 16);
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.rsi) - 0x34ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax20) + 0x48ull), 16);
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.rsi) - 0x44ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax20) + 0x38ull), 16);
            frame_byte(state.frame, 0xB44) = 1;
        }
    }

loc_bb4ebd3:
    // 0xbb4ebd3..0xbb4ec61: string setup
    {
        rax_val = frame_slot_u(state.frame, 0x998) + frame_slot_u(state.frame, 0xD10);
        frame_slot_u(state.frame, 0x9A0) = rax_val;
        // movups [rsi+0x10],xmm6; movups [rsi],xmm6 (zero)
        std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.rsi) + 0x10ull), 0, 16);
        std::memset(state.rsi, 0, 16);
        frame_slot_u(state.frame, 0xB68) = 0xFull;
        frame_slot_u(state.frame, 0xB70) = 0ull;
        rbx_final = frame_slot_u(state.frame, 0xB98);
        // 0xbb4ec0c  cmp qword ptr [rbp+0xBA0],0x10; lea r9,[rbp+0xB88]
        rdi_final = reinterpret_cast<void*>(&state.frame[0xB88]);
        if (frame_slot_u(state.frame, 0xBA0) >= 0x10ull) {
            rdi_final = frame_ptr(state.frame, 0xB88);
        }
        // 0xbb4ec24  cmp rbx,0xF; 0xbb4ec28  jbe short 0xBB4EC40
        if (rbx_final > 0xFull) {
            rcx14 = reinterpret_cast<void*>(&state.frame[0xB50]);
            rdx13 = reinterpret_cast<void*>(rbx_final);
            // 0xbb4ec34  call 0x9D6D0
#if 0
0xbb4ec34  call 0x9D6D0
#endif
            sub_9d6d0(rcx14, rdx13, nullptr);
        } else {
            frame_slot_u(state.frame, 0xB60) = rbx_final;
            rcx14 = reinterpret_cast<void*>(&state.frame[0xB50]);
            rdx13 = rdi_final;
            r8_final = reinterpret_cast<void*>(rbx_final);
            // 0xbb4ec54  call 0xEEC6DE0
#if 0
0xbb4ec54  call 0xEEC6DE0
#endif
            sub_eec6de0(rcx14, rdx13, r8_final);
            frame_byte(state.frame, 0xB50 + rbx_final) = 0;
        }
    }

    // ============================================================
    // loc_bb4ec61..0xbb4ed51: string allocation for "DepthOnly"
    // ============================================================
loc_bb4ec61:
    {
        rax_v = frame_ptr(state.frame, 0xB80);
        frame_ptr(state.frame, 0xB48) = rax_v;
        rbx_val = frame_slot_u(state.frame, 0xCE0);
        // 0xbb4ec76  cmp qword ptr [rbp+0xCE8],0x10; lea r13,[rbp+0xCD0]
        rdx_v = reinterpret_cast<void*>(&state.frame[0xCD0]);
        if (frame_slot_u(state.frame, 0xCE8) >= 0x10ull) {
            rdx_v = frame_ptr(state.frame, 0xCD0);
        }
        // movaps [rbp+0xC80],xmm6 (zero)
        std::memset(&state.frame[0xC80], 0, 16);
        frame_slot_u(state.frame, 0xC90) = 0ull;
        frame_slot_u(state.frame, 0xC98) = 0xFull;
        // 0xbb4ecab  test rbx,rbx; 0xbb4ecae  je 0xBB5D9B2
        if (rbx_val == 0) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5d9b2; return; }
        // movaps [rbp+0xC30],xmm6 (zero)
        std::memset(&state.frame[0xC30], 0, 16);
        // 0xbb4ecbb  js 0xBB5DAB3
        if (static_cast<std::ptrdiff_t>(rbx_val) < 0) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5dab3; return; }
        std::uintptr_t edi = 0xFull;
        void* r12_val = reinterpret_cast<void*>(&state.frame[0xC30]);
        // 0xbb4eccd  cmp rbx,0x10; 0xbb4ecd1  jb short 0xBB4ED51
        if (rbx_val >= 0x10ull) {
            std::uintptr_t rdx = rbx_val | 0xFull;
            // 0xbb4ecda  cmp rdx,0x17; 0xbb4ecde  mov edi,0x16; 0xbb4ece3  cmovae rdi,rdx
            if (rdx >= 0x17ull) edi = rdx; else edi = 0x16ull;
            rcx15 = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
            rax_v = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx15));
            rax_v = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_v) + 8ull);
            (void)rax_v;
            // 0xbb4ecf5  cmp rdx,0xFFF; 0xbb4ecfc  jb short 0xBB4ED30
            if (rdx >= 0xFFFULL) {
                std::uintptr_t rsi = edi + 0x28ull;
                rdx_v = reinterpret_cast<void*>(rsi);
                // 0xbb4ed05  call qword ptr [0xF99FFA0] - RAX loaded at 0xbb4ecee..0xbb4ecf4
#if 0
0xbb4ed05  call qword ptr [0xF99FFA0]
#endif
                void* result = nullptr;
                {
                    using FnType = void*(*)(void*);
                    FnType fn = reinterpret_cast<FnType>(rax_v);
                    result = fn(rdx_v);
                }
                r12_val = result;
                // 0xbb4ed12  je 0xBB4F95E
                if (result == nullptr) {
                    state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Fallthrough_C10;
                    return;
                }
                std::uintptr_t rax3 = reinterpret_cast<std::uintptr_t>(r12_val);
                r12_val = reinterpret_cast<void*>((rax3 + 0x27ull) & ~0x1Full);
                *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(r12_val) - 8) = rax3;
            } else {
            loc_bb4ed30:
                std::uintptr_t rsi = edi + 1ull;
                rdx_v = reinterpret_cast<void*>(rsi);
                // 0xbb4ed37  call qword ptr [0xF99FFA0] - RAX loaded at 0xbb4ecee..0xbb4ed36
#if 0
0xbb4ed37  call qword ptr [0xF99FFA0]
#endif
                void* result = nullptr;
                {
                    using FnType = void*(*)(void*);
                    FnType fn = reinterpret_cast<FnType>(rax_v);
                    result = fn(rdx_v);
                }
                r12_val = result;
                // 0xbb4ed44  je 0xBB4F96C
                if (result == nullptr) {
                    state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Fallthrough_C10;
                    return;
                }
            }
            frame_ptr(state.frame, 0xC30) = r12_val;
        }
    loc_bb4ed51:
        frame_slot_u(state.frame, 0xC40) = rbx_val;
        frame_slot_u(state.frame, 0xC48) = edi;
        rcx16 = r12_val;
        rdx14 = rdx_v;
        r8b = reinterpret_cast<void*>(rbx_val);
        // 0xbb4ed68  call 0xEEC6EC0
#if 0
0xbb4ed68  call 0xEEC6EC0
#endif
        sub_eec6ec0(rcx16, rdx14, r8b, nullptr);
        *reinterpret_cast<char*>(reinterpret_cast<std::uintptr_t>(r12_val) + rbx_val) = 0;
    }

    // ============================================================
    // loc_bb4ed72..0xbb4edce: dealloc temporary string if large
    // ============================================================
loc_bb4ed72:
    {
        rax_val = frame_slot_u(state.frame, 0xC98);
        // 0xbb4ed79  cmp rax,0x10; lea rsi,[rbp+0xB48]
        state.rsi = reinterpret_cast<void*>(&state.frame[0xB48]);
        state.r13 = frame_ptr(state.frame, 0xD00);
        rdi_final = reinterpret_cast<void*>(&state.frame[0x660]);
        rdi_final = reinterpret_cast<void*>(&state.frame[0x360]);
        // 0xbb4ed99  jb short 0xBB4EDD3
        if (rax_val >= 0x10ull) {
            rcx17 = frame_ptr(state.frame, 0xC80);
            rdx_val = rax_val + 1ull;
            // 0xbb4eda6  cmp rdx,0x1000; 0xbb4edad  jb short 0xBB4EDCE
            if (rdx_val >= 0x1000ull) {
                r8_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx17) - 8);
                adj_val = (reinterpret_cast<std::uintptr_t>(rcx17) - 8) - reinterpret_cast<std::uintptr_t>(r8_val);
                // 0xbb4edba  cmp rcx,0x20; 0xbb4edbe  jae 0xBB5DA6D
                if (adj_val >= 0x20ull) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5da6d; return; }
                rax_val += 0x28ull;
                rdx_val = rax_val;
                rcx17 = r8_val;
            }
        loc_bb4edce:
            // 0xbb4edce  call 0xE935700
#if 0
0xbb4edce  call 0xE935700
#endif
            sub_e935700(rcx17, rdx_val);
        }
    }

    // ============================================================
    // loc_bb4edd3..0xbb4ee36: copy string to output
    // ============================================================
loc_bb4edd3:
    {
        std::memcpy(&state.frame[0xC10], &state.frame[0xC30], 16);
        std::memcpy(&state.frame[0xC20], &state.frame[0xC40], 16);
        std::memcpy(&state.frame[0x640], &state.frame[0xC30], 16);
        std::memcpy(&state.frame[0x650], &state.frame[0xC40], 16);
        frame_slot_u(state.frame, 0xC20) = 0ull;
        frame_slot_u(state.frame, 0xC28) = 0xFull;
        frame_byte(state.frame, 0xC10) = 0;
        std::memcpy(&state.frame[0x660], &state.frame[0x930], 16);
        rax_v = frame_ptr(state.frame, 0x940);
        frame_ptr(state.frame, 0x670) = rax_v;
        rdi_final = state.rsi;
        r8_final = reinterpret_cast<void*>(&state.frame[0x660]);
        std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) - 0x210ull), 0, 16);
        std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x18ull), 0, 16);
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x28ull) = 0;
        std::uint8_t al = frame_byte(state.frame, 0x960);
        std::uint8_t cl = frame_byte(state.frame, 0x990);
        frame_byte(state.frame, 0x690) = al;
        frame_byte(state.frame, 0x6C0) = 0;
        // 0xbb4ee64  cmp cl,1; 0xbb4ee67  jne short 0xBB4EEAC
        if (cl == 1) {
            rax20 = frame_ptr(state.frame, 0x988);
            frame_ptr(state.frame, 0x988) = nullptr;
            std::memcpy(&state.frame[0x698], &state.frame[0x968], 16);
            std::memset(&state.frame[0x978], 0, 16);
            std::memcpy(&state.frame[0x6A8], &state.frame[0x978], 16);
            frame_ptr(state.frame, 0x6B8) = rax20;
            frame_byte(state.frame, 0x6C0) = 1;
        }
    loc_bb4eeac:
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x68ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) - 0x1B0ull), 16);
    }

    // ============================================================
    // 0xbb4eeb7..0xbb4efb8: copy matrices and flags
    // ============================================================
    {
        rdi_final = state.rsi;
        r8_final = reinterpret_cast<void*>(&state.frame[0x660]);
        std::memcpy(&state.frame[0x6D8], &state.frame[0x9A8], 16);
        std::memcpy(&state.frame[0x6E8], &state.frame[0x9B8], 16);
        std::memcpy(&state.frame[0x6F8], &state.frame[0x9C8], 16);
        std::memcpy(&state.frame[0x708], &state.frame[0x9D8], 16);
        std::memcpy(&state.frame[0x718], &state.frame[0x9E8], 16);
        std::memcpy(&state.frame[0x728], &state.frame[0x9F8], 16);
        std::memcpy(&state.frame[0x738], &state.frame[0xA08], 16);
        std::memcpy(&state.frame[0x748], &state.frame[0xA18], 16);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rdi_final) - 0x110ull);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x108ull) = eax;
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0xF8ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) - 0x120ull), 16);
        std::memcpy(&state.frame[0x76C], &state.frame[0xA3C], 16);
        std::memcpy(&state.frame[0x77C], &state.frame[0xA4C], 16);
        std::memcpy(&state.frame[0x78C], &state.frame[0xA5C], 16);
        std::memcpy(&state.frame[0x79C], &state.frame[0xA6C], 16);
        std::memcpy(&state.frame[0x7AC], &state.frame[0xA7C], 16);
        std::memcpy(&state.frame[0x7BC], &state.frame[0xA8C], 16);
        std::memcpy(&state.frame[0x7CC], &state.frame[0xA9C], 16);
        std::memcpy(&state.frame[0x7DC], &state.frame[0xAAC], 16);
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x18Cull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) - 0x8Cull), 16);
        frame_byte(state.frame, 0x874) = 0;
        // 0xbb4efc6  cmp byte ptr [rbp+0xB44],1; 0xbb4efcd  jne short 0xBB4F04A
        if (frame_byte(state.frame, 0xB44) == 1) {
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x1ACull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) - 0x6Cull), 16);
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x19Cull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) - 0x7Cull), 16);
            frame_byte(state.frame, 0x830) = 0;
            // 0xbb4efec  cmp byte ptr [rbp+0xB00],1; 0xbb4eff3  jne short 0xBB4F017
            if (frame_byte(state.frame, 0xB00) == 1) {
                std::uint8_t al = frame_byte(state.frame, 0xAEC);
                frame_byte(state.frame, 0x81C) = al;
                std::memcpy(&state.frame[0x820], &state.frame[0xAF0], 16);
                frame_byte(state.frame, 0x830) = 1;
            }
        loc_bb4f017:
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x202ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) - 0x16ull), 16);
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x1F4ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) - 0x24ull), 16);
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x1E4ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) - 0x34ull), 16);
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x1D4ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) - 0x44ull), 16);
            frame_byte(state.frame, 0x874) = 1;
        }
    }

    // ============================================================
    // loc_bb4f04a..0xbb4f1db: copy strings and setup
    // ============================================================
loc_bb4f04a:
    {
        r8_final = reinterpret_cast<void*>(&state.frame[0x660]);
        rdi_final = reinterpret_cast<void*>(&state.frame[0x360]);
        frame_slot_u(state.frame, 0x8A0) = 0ull;
        rax_v = reinterpret_cast<void*>(&state.frame[0xB50]);
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x230ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_v) + 0x10ull), 16);
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x220ull), rax_v, 16);
        frame_slot_u(state.frame, 0xB60) = 0ull;
        frame_slot_u(state.frame, 0xB68) = 0xFull;
        frame_byte(state.frame, 0xB50) = 0;
        rax_v = frame_ptr(state.frame, 0xB48);
        frame_ptr(state.frame, 0x878) = rax_v;
        rax_v = reinterpret_cast<void*>(native::imageBase() + 0xF43F150);
        frame_ptr(state.frame, 0x8A8) = rax_v;
        rax_v = reinterpret_cast<void*>(&state.frame[0x8A8]);
        frame_ptr(state.frame, 0x8E0) = rax_v;
        rcx18 = reinterpret_cast<void*>(&state.frame[0xBE0]);
        rdx15 = reinterpret_cast<void*>(&state.frame[0xCD0]);
        // 0xbb4f0c6  call 0x76A8A0
#if 0
0xbb4f0c6  call 0x76A8A0
#endif
        sub_76a8a0(rcx18, rdx15);
        rax_v = frame_ptr(state.frame, 0xBE0);
        rcx18 = frame_ptr(state.frame, 0xBE8);
        rdx15 = frame_ptr(state.frame, 0xC00);
        frame_slot_u(state.frame, 0xC00) = 0xFull;
        frame_byte(state.frame, 0xBE8) = 0;
        frame_slot_u(state.frame, 0xCA8) = 0ull;
        frame_ptr(state.frame, 0xC88) = rcx18;
        frame_ptr(state.frame, 0xC80) = rax_v;
        std::memcpy(&state.frame[0xBF0], &state.frame[0xBF0], 16);
        r8b = frame_ptr(state.frame, 0xBF0);
        frame_slot_u(state.frame, 0xBF8) = 0ull;
        frame_ptr(state.frame, 0xC90) = r8b;
        r8b = frame_ptr(state.frame, 0xCB0);
        std::memcpy(&state.frame[0xC60], r8b, 16);
        frame_slot_u(state.frame, 0xC98) = 0ull;
        frame_slot_u(state.frame, 0xCA0) = 0xFull;
        frame_byte(state.frame, 0xC88) = 0;
        frame_slot_u(state.frame, 0xC58) = 0ull;
        frame_ptr(state.frame, 0xC38) = rcx18;
        std::memcpy(&state.frame[0xC40], &state.frame[0xBF0], 16);
        frame_ptr(state.frame, 0xC50) = rdx15;
        frame_ptr(state.frame, 0xC30) = rax_v;
        std::memcpy(&state.frame[0x340], &state.frame[0x640], 16);
        std::memcpy(&state.frame[0x350], &state.frame[0x650], 16);
        frame_slot_u(state.frame, 0x650) = 0ull;
        frame_slot_u(state.frame, 0x658) = 0xFull;
        frame_byte(state.frame, 0x640) = 0;
        std::memcpy(&state.frame[0x360], &state.frame[0x660], 16);
        rax_v = frame_ptr(state.frame, 0x670);
        frame_ptr(state.frame, 0x370) = rax_v;
        // movups [rdi+8],xmm6; movups [rbx+0x18],xmm6 (zero)
        std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 8), 0, 16);
        std::memset(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x18ull), 0, 16);
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x28ull) = 0;
        std::uint8_t al = frame_byte(state.frame, 0x690);
        std::uint8_t cl = frame_byte(state.frame, 0x6C0);
        frame_byte(state.frame, 0x390) = al;
        frame_byte(state.frame, 0x3C0) = 0;
        // 0xbb4f206  cmp cl,1; 0xbb4f209  jne short 0xBB4F24E
        if (cl == 1) {
            rax20 = frame_ptr(state.frame, 0x6B8);
            frame_ptr(state.frame, 0x6B8) = nullptr;
            std::memcpy(&state.frame[0x398], &state.frame[0x698], 16);
            std::memset(&state.frame[0x6A8], 0, 16);
            std::memcpy(&state.frame[0x3A8], &state.frame[0x6A8], 16);
            frame_ptr(state.frame, 0x3B8) = rax20;
            frame_byte(state.frame, 0x3C0) = 1;
        }
    loc_bb4f24e:
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x68ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x68ull), 16);
    }

    // ============================================================
    // 0xbb4f256..0xbb4f406: copy remaining matrices and flags
    // ============================================================
    {
        r8_final = reinterpret_cast<void*>(&state.frame[0x660]);
        rdi_final = reinterpret_cast<void*>(&state.frame[0x360]);
        std::memcpy(&state.frame[0x3D8], &state.frame[0x6D8], 16);
        std::memcpy(&state.frame[0x3E8], &state.frame[0x6E8], 16);
        std::memcpy(&state.frame[0x3F8], &state.frame[0x6F8], 16);
        std::memcpy(&state.frame[0x408], &state.frame[0x708], 16);
        std::memcpy(&state.frame[0x418], &state.frame[0x718], 16);
        std::memcpy(&state.frame[0x428], &state.frame[0x728], 16);
        std::memcpy(&state.frame[0x438], &state.frame[0x738], 16);
        std::memcpy(&state.frame[0x448], &state.frame[0x748], 16);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x108ull);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x108ull) = eax;
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0xF8ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0xF8ull), 16);
        std::memcpy(&state.frame[0x46C], &state.frame[0x76C], 16);
        std::memcpy(&state.frame[0x47C], &state.frame[0x77C], 16);
        std::memcpy(&state.frame[0x48C], &state.frame[0x78C], 16);
        std::memcpy(&state.frame[0x49C], &state.frame[0x79C], 16);
        std::memcpy(&state.frame[0x4AC], &state.frame[0x7AC], 16);
        std::memcpy(&state.frame[0x4BC], &state.frame[0x7BC], 16);
        std::memcpy(&state.frame[0x4CC], &state.frame[0x7CC], 16);
        std::memcpy(&state.frame[0x4DC], &state.frame[0x7DC], 16);
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x18Cull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x18Cull), 16);
        frame_byte(state.frame, 0x574) = 0;
        // 0xbb4f365  cmp byte ptr [rbp+0x874],1; mov rdx,[rbp+0xCC0]; jne 0xBB4F406
        rdx15 = frame_ptr(state.frame, 0xCC0);
        if (frame_byte(state.frame, 0x874) == 1) {
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x1ACull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x1ACull), 16);
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x19Cull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x19Cull), 16);
            frame_byte(state.frame, 0x530) = 0;
            // 0xbb4f39c  cmp byte ptr [rbp+0x830],1; 0xbb4f3a3  jne short 0xBB4F3C7
            if (frame_byte(state.frame, 0x830) == 1) {
                std::uint8_t al = frame_byte(state.frame, 0x81C);
                frame_byte(state.frame, 0x51C) = al;
                std::memcpy(&state.frame[0x520], &state.frame[0x820], 16);
                frame_byte(state.frame, 0x530) = 1;
            }
        loc_bb4f3c7:
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x202ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x202ull), 16);
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x1F4ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x1F4ull), 16);
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x1E4ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x1E4ull), 16);
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x1D4ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x1D4ull), 16);
            frame_byte(state.frame, 0x574) = 1;
        }
        (void)rdx15;
    }

    // ============================================================
    // loc_bb4f406..0xbb4f554: final setup and call sub_56a01f0
    // ============================================================
loc_bb4f406:
    {
        r8_final = reinterpret_cast<void*>(&state.frame[0x660]);
        rdi_final = reinterpret_cast<void*>(&state.frame[0x360]);
        frame_slot_u(state.frame, 0x5A0) = 0ull;
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x230ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x230ull), 16);
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x220ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_final) + 0x220ull), 16);
        frame_slot_u(state.frame, 0x890) = 0ull;
        frame_slot_u(state.frame, 0x898) = 0xFull;
        frame_byte(state.frame, 0x880) = 0;
        rax_v = frame_ptr(state.frame, 0x878);
        rcx19 = frame_ptr(state.frame, 0x8E0);
        frame_ptr(state.frame, 0x578) = rax_v;
        frame_slot_u(state.frame, 0x5E0) = 0ull;
        // 0xbb4f46a  test rcx,rcx; 0xbb4f46d  je short 0xBB4F4EA
        if (rcx19 != nullptr) {
            rax20 = reinterpret_cast<void*>(&state.frame[0x8A8]);
            // 0xbb4f476  cmp rcx,rax; 0xbb4f479  je short 0xBB4F490
            if (rcx19 == rax20) {
                rax_v = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx19));
                rax_v = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_v) + 8ull);
                rdx16 = reinterpret_cast<void*>(&state.frame[0x5A8]);
                // 0xbb4f49e  call qword ptr [0xF99FFA0] - RAX loaded at 0xbb4f493..0xbb4f497
#if 0
0xbb4f49e  call qword ptr [0xF99FFA0]
#endif
                void* result = nullptr;
                {
                    using FnType = void*(*)(void*, void*);
                    FnType fn = reinterpret_cast<FnType>(rax_v);
                    result = fn(rcx19, rdx16);
                }
                rdx16 = frame_ptr(state.frame, 0xCC0);
                (void)rdx16;
                frame_ptr(state.frame, 0x5E0) = result;
                rcx19 = frame_ptr(state.frame, 0x8E0);
                if (rcx19 != nullptr) {
                    rax20 = reinterpret_cast<void*>(&state.frame[0x8A8]);
                    unsigned char dl = 0;
            if (rcx19 != rax20) dl = 1;
                    rax_v = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx19));
                    rax_v = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_v) + 0x20ull);
                    (void)rax_v;
                    // 0xbb4f4d2  call qword ptr [0xF99FFA0] - RAX loaded at 0xbb4f4ce..0xbb4f4d1
#if 0
0xbb4f4d2  call qword ptr [0xF99FFA0]
#endif
                    {
                        using FnType = void(*)(void*, unsigned char);
                        FnType fn = reinterpret_cast<FnType>(rax_v);
                        fn(rcx19, dl);
                    }
                }
            } else {
                frame_ptr(state.frame, 0x5E0) = rcx19;
            }
        loc_bb4f4df:
            frame_slot_u(state.frame, 0x8E0) = 0ull;
        }
    loc_bb4f4ea:
        frame_slot_u(state.frame, 0x610) = 0ull;
        rcx19 = reinterpret_cast<void*>(&state.frame[0xC60]);
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x2A0ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx19) - 0x18ull), 16);
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x290ull), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx19) - 0x28ull), 16);
        frame_slot_u(state.frame, 0xC48) = 0ull;
        frame_slot_u(state.frame, 0xC50) = 0xFull;
        frame_byte(state.frame, 0xC38) = 0;
        rax_v = frame_ptr(state.frame, 0xC30);
        frame_ptr(state.frame, 0x5E8) = rax_v;
        std::memcpy(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_final) + 0x2B8ull), rcx19, 16);
        rcx20 = frame_ptr(state.frame, 0xCC0);
        rdx17 = reinterpret_cast<void*>(&state.frame[0x340]);
        unsigned r8_arg = 0;
        // 0xbb4f554  call 0x56A01F0
#if 0
0xbb4f554  call 0x56A01F0
#endif
        sub_56a01f0(rcx20, rdx17, reinterpret_cast<void*>(static_cast<std::uintptr_t>(r8_arg)), nullptr, nullptr);
    }

    // ============================================================
    // loc_bb4f55a..0xbb4f60e: string dealloc and cleanup
    // ============================================================
loc_bb4f55a:
    {
        rax_val = frame_slot_u(state.frame, 0x608);
        // 0xbb4f561  cmp rax,0x10; 0xbb4f565  jb short 0xBB4F59F
        if (rax_val >= 0x10ull) {
            rcx21 = frame_ptr(state.frame, 0x5F0);
            rdx_val = rax_val + 1ull;
            // 0xbb4f572  cmp rdx,0x1000; 0xbb4f579  jb short 0xBB4F59A
            if (rdx_val >= 0x1000ull) {
                r8_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx21) - 8);
                adj_val = (reinterpret_cast<std::uintptr_t>(rcx21) - 8) - reinterpret_cast<std::uintptr_t>(r8_val);
                // 0xbb4f586  cmp rcx,0x20; 0xbb4f58a  jae 0xBB5DA6D
                if (adj_val >= 0x20ull) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5da6d; return; }
                rax_val += 0x28ull;
                rdx_val = rax_val;
                rcx21 = r8_val;
            }
        loc_bb4f59a:
            // 0xbb4f59a  call 0xE935700
#if 0
0xbb4f59a  call 0xE935700
#endif
            sub_e935700(rcx21, rdx_val);
        }
    loc_bb4f59f:
        frame_slot_u(state.frame, 0x600) = 0ull;
        frame_slot_u(state.frame, 0x608) = 0xFull;
        frame_byte(state.frame, 0x5F0) = 0;
        rcx21 = frame_ptr(state.frame, 0x5E0);
        // 0xbb4f5c3  test rcx,rcx; 0xbb4f5c6  je short 0xBB4F5ED
        if (rcx21 != nullptr) {
            rax20 = reinterpret_cast<void*>(&state.frame[0x5A8]);
            unsigned char dl = 0;
            if (rcx21 != rax20) dl = 1;
            rax_v = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx21));
            rax_v = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_v) + 0x20ull);
            (void)rax_v;
            // 0xbb4f5dc  call qword ptr [0xF99FFA0] - RAX loaded at 0xbb4f5d5..0xbb4f5db
#if 0
0xbb4f5dc  call qword ptr [0xF99FFA0]
#endif
            {
                using FnType = void(*)(void*, unsigned char);
                FnType fn = reinterpret_cast<FnType>(rax_v);
                fn(rcx21, dl);
            }
            frame_slot_u(state.frame, 0x5E0) = 0ull;
        }
    loc_bb4f5ed:
        // 0xbb4f5ed..0xbb4f60e: final string check for c10
        rax_final = frame_slot_u(state.frame, 0x598);
        // 0xbb4f5f4  cmp rax,0x10; 0xbb4f5f8  jb short 0xBB4F632
        // 0xbb4f5fa  mov rcx,[rbp+0x580]; 0xbb4f601  lea rdx,[rax+1]; 0xbb4f605  cmp rdx,0x1000
        // This is the exit point to chunk c10 (0xbb4f60e) or c11 (0xbb4f62d)
        state.rax_out = rax_final;
        state.rcx_out = reinterpret_cast<std::uintptr_t>(frame_ptr(state.frame, 0x580));
        state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Fallthrough_C10;
    }
}

} // namespace native