// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbba7e82..0xbba9672

#include "sub_bb96320_c12.h"
#include "Lift.h"

namespace native::helpers {

void sub_bb96320_c12_step(Sub_bb96320_c12_State* state) {
    auto* frame = reinterpret_cast<Sub_bb96320_c00_FrameWindow*>(state->frame);
    (void)frame; // silence unused warning for frame access via macros

    // ============================================================
    // 0xbba7e82..0xbba7ef2: Outer loop initialization - "Scene" string setup
    // ============================================================
    // 0xbba7e82  call 0xE935700
    sub_e935700(nullptr, nullptr, nullptr);
    // 0xbba7e87  mov qword ptr [rbp+0xB90],5
    FRAME_U64(state, kOff_B90) = 5;
    // 0xbba7e92  mov qword ptr [rbp+0xB98],0xF
    FRAME_U64(state, kOff_B98) = 0xF;
    // 0xbba7e9d  mov qword ptr [rbp+0xB85],0
    FRAME_U64(state, kOff_B85) = 0;
    // 0xbba7ea8  mov dword ptr [rbp+0xB8C],0
    FRAME_U32(state, kOff_B8C) = 0;
    // 0xbba7eb2  mov dword ptr [rbp+0xB80],0x6E656353
    FRAME_U32(state, kOff_B80) = 0x6E656353; // "Scen"
    // 0xbba7ebc  mov byte ptr [rbp+0xB84],0x65
    FRAME_U8(state, kOff_B84) = 0x65; // 'e'
    // 0xbba7ec3  mov rax,[rbp+0x158]
    state->r14 = FRAME_U64(state, kOff_158);
    // 0xbba7eca  mov rcx,[rbp+0x160]
    state->r15 = FRAME_U64(state, kOff_160);
    // 0xbba7ed1  mov [rbp+0x1F0],rcx
    FRAME_U64(state, kOff_1F0) = state->r15;
    // 0xbba7ed8  xorpd xmm6,xmm6
    state->xmm6 = _mm_setzero_pd();
    // 0xbba7edc  jmp short 0xBBA7EF2
    // 0xbba7ede  xchg ax,ax

    // loc_bba7ee0: from 0xbba96a3, 0xbba96c8
    // 0xbba7ee0  call 0xE935700
    // 0xbba7ee5  mov rax,[rbp+0xBA8]
    // 0xbba7eec  add rax,0x290

    // loc_bba7ef2: from 0xbba7edc
    // 0xbba7ef2  cmp rax,[rbp+0x1F0]
    // 0xbba7ef9  je 0xBBA96FC
    // 0xbba7eff  mov [rbp+0xBA8],rax
    // 0xbba7f06  add rax,0x240
    // 0xbba7f0c  mov rsi,[rbp+0x150]
    // 0xbba7f13  lea rcx,[0xF4402F0]
    // 0xbba7f1a  mov [rbp+0xA28],rcx
    // 0xbba7f21  mov [rbp+0xA30],rax
    // 0xbba7f28  lea rax,[rbp+0xA28]
    // 0xbba7f2f  mov [rbp+0xA60],rax
    // 0xbba7f36  mov rdi,[rsi+0xA10]
    // 0xbba7f3d  add rsi,0xA10
    // 0xbba7f44  cmp rdi,rsi
    // 0xbba7f47  jne short 0xBBA7F5C
    // 0xbba7f49  jmp short 0xBBA7EE5

    // loc_bba7f50: from 0xbba7f67, 0xbba7f7a
    // 0xbba7f50  mov rdi,[rdi]
    // 0xbba7f53  cmp rdi,rsi
    // 0xbba7f56  je 0xBBA96CD

    // loc_bba7f5c: from 0xbba7f47
    // 0xbba7f5c  mov rbx,[rdi+0x10]
    // 0xbba7f60  mov r14,[rdi+0x18]
    // 0xbba7f64  cmp rbx,r14
    // 0xbba7f67  je short 0xBBA7F50
    // 0xbba7f69  lea r15,[rdi+0x28]
    // 0xbba7f6d  jmp short 0xBBA7F7C
    // 0xbba7f6f  nop

    // loc_bba7f70: from 0xbba7f8f, 0xbba7fc2
    // 0xbba7f70  add rbx,0xC8
    // 0xbba7f77  cmp rbx,r14
    // 0xbba7f7a  je short 0xBBA7F50

    // loc_bba7f7c: from 0xbba7f6d
    // 0xbba7f7c  mov rax,[rbx]
    // 0xbba7f7f  not rax
    // 0xbba7f82  mov rcx,0x400000000002
    // 0xbba7f8c  test rax,rcx
    // 0xbba7f8f  jne short 0xBBA7F70

    // ============================================================
    // 0xbba7f91..0xbba8017: Element predicate filtering loop (outer)
    // ============================================================
    // 0xbba7f91  mov rcx,[rbp+0xA60]
    void* a60 = reinterpret_cast<void*>(FRAME_U64(state, kOff_A60));
    // 0xbba7f98  test rcx,rcx
    // 0xbba7f9b  je short 0xBBA7FEA
    if (a60) {
        // 0xbba7f9d  mov [rbp+0x200],rbx
        FRAME_U64(state, kOff_200) = state->rbx;
        // 0xbba7fa4  mov [rbp+0x208],r15
        FRAME_U64(state, kOff_208) = state->r15;
        // 0xbba7fab  mov rax,[rcx]
        // 0xbba7fae  mov rax,[rax+0x10]
        // 0xbba7fb2  lea rdx,[rbp+0x200]
        // 0xbba7fb9  call qword ptr [0xF99FFA0]
        void* vtable0 = *reinterpret_cast<void**>(a60);
        bool pred_result = sub_eea6040_predicate(a60, &FRAME_U64(state, kOff_200));
        // 0xbba7fbf  nop
        // 0xbba7fc0  test al,al
        // 0xbba7fc2  je short 0xBBA7F70
        if (!pred_result) {
            // jump back to 0xbba7f70 (continue element loop)
            // This will be handled by the loop structure below
        }
        // 0xbba7fc4  mov rcx,[rbp+0xA60]
        // 0xbba7fcb  test rcx,rcx
        // 0xbba7fce  je short 0xBBA7FEA
        if (a60) {
            // 0xbba7fd0  mov rax,[rcx]
            // 0xbba7fd3  lea rdx,[rbp+0xA28]
            // 0xbba7fda  cmp rcx,rdx
            // 0xbba7fdd  setne dl
            // 0xbba7fe0  mov rax,[rax+0x20]
            // 0xbba7fe4  call qword ptr [0xF99FFA0]
            void* vtable1 = *reinterpret_cast<void**>(a60);
            void* a28 = reinterpret_cast<void*>(FRAME_U64(state, kOff_A28));
            bool release_result = sub_eea6040_release(a60, a60 != a28);
        }
    }

    // loc_bba7fea: from 0xbba7f9b, 0xbba7fce
    // 0xbba7fea  mov r15,[rbp+0x150]
    state->r15 = FRAME_U64(state, kOff_150);
    // 0xbba7ff1  mov rcx,[r15+0xA10]
    void* r15_a10 = *reinterpret_cast<void**>(state->r15 + 0xA10);
    // 0xbba7ff8  mov rax,[r15+0xA78]
    void* r15_a78 = *reinterpret_cast<void**>(state->r15 + 0xA78);
    // 0xbba7fff  mov r14,[rax]
    state->r14 = *reinterpret_cast<void**>(r15_a78);
    // 0xbba8002  add r14,0x40
    state->r14 += 0x40;
    // 0xbba8006  add r15,0xA10
    state->r15 += 0xA10;
    // 0xbba800d  cmp rcx,r15
    // 0xbba8010  mov [rbp+0x1F8],r14
    FRAME_U64(state, kOff_1F8) = state->r14;
    // 0xbba8017  je 0xBBA8110

    // ============================================================
    // 0xbba801d..0xbba8120: Scene chunk record aggregation loop
    // ============================================================
    // 0xbba801d  mov r8,rcx
    void* r8 = r15_a10;
    // 0xbba8020  mov rax,rcx
    void* rax = r15_a10;
    // 0xbba8023  xor esi,esi
    std::uint64_t rsi = 0;
    // 0xbba8025  mov rdx,0x8F5C28F5C28F5C29
    std::uint64_t rdx = 0x8F5C28F5C28F5C29;
    // 0xbba802f  mov rdi,0x400002007002
    std::uint64_t rdi = 0x400002007002;

    // loc_bba8040: from 0xbba8059
    // 0xbba8040  mov rcx,[rax+0x18]
    // 0xbba8044  sub rcx,[rax+0x10]
    // 0xbba8048  mov rax,[rax]
    // 0xbba804b  sar rcx,3
    // 0xbba804f  imul rcx,rdx
    // 0xbba8053  add rsi,rcx
    // 0xbba8056  cmp rax,r15
    // 0xbba8059  jne short 0xBBA8040

    // This loop accumulates element counts from linked list nodes
    // We'll implement it as a while loop
    while (rax != state->r15) {
        std::uint64_t rcx_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x18);
        rcx_val -= *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x10);
        rax = *reinterpret_cast<void**>(rax);
        rcx_val >>= 3;
        rcx_val *= rdx;
        rsi += rcx_val;
    }

    // 0xbba805b  mov rax,[r14]
    std::uint64_t rax_14 = *reinterpret_cast<std::uint64_t*>(state->r14);
    // 0xbba805e  mov [rbp+0xBB0],rax
    FRAME_U64(state, kOff_BB0) = rax_14;
    // 0xbba8065  test rsi,rsi
    // 0xbba8068  je 0xBBA812C

    if (rsi != 0) {
        // 0xbba806e  mov rax,0xAAAAAAAAAAAAAAB
        // 0xbba8078  cmp rsi,rax
        // 0xbba807b  jae 0xBBAF98F
        if (rsi >= 0xAAAAAAAAAAAAAAB) {
            // boundary throw - length error
            boundary::sub_9bc830(rsi * 8); // approximate
        }
        // 0xbba8081  lea rax,[rsi*8]
        // 0xbba8089  lea r8,[rax+rax*2]
        std::uint64_t rax_val = rsi * 8;
        std::uint64_t r8_val = rax_val + rax_val * 2; // rsi * 24
        // 0xbba808d  mov rax,[rbp+0xBB0]
        std::uint64_t bb0 = FRAME_U64(state, kOff_BB0);
        // 0xbba8094  mov rcx,[rax]
        void* rcx_bb0 = *reinterpret_cast<void**>(bb0);
        // 0xbba8097  mov r9d,1
        // 0xbba809d  lea rdx,[rbp+0x200]
        // 0xbba80a4  call 0xA78940
        sub_a78940(rcx_bb0, &FRAME_U64(state, kOff_200), r8_val, 1);
        // 0xbba80a9  nop
        // 0xbba80aa  mov rbx,[rbp+0x210]
        std::uint64_t rbx_210 = FRAME_U64(state, kOff_210);
        // 0xbba80b1  mov rax,[rbp+0x200]
        std::uint64_t rax_200 = FRAME_U64(state, kOff_200);
        // 0xbba80b8  mov rdi,[rbp+0x208]
        std::uint64_t rdi_208 = FRAME_U64(state, kOff_208);
        // 0xbba80bf  mov r12,[rax]
        state->r12 = *reinterpret_cast<std::uint64_t*>(rax_200);
        // 0xbba80c2  test rdi,rdi
        // 0xbba80c5  je short 0xBBA8100
        if (rdi_208) {
            // 0xbba80c7  lock dec dword ptr [rdi+8]
            // 0xbba80cb  jne short 0xBBA8100
            // 0xbba80cd  mov rax,[rdi]
            // 0xbba80d0  mov rax,[rax]
            // 0xbba80d3  mov rcx,rdi
            // 0xbba80d6  call qword ptr [0xF99FFA0]
            // 0xbba80dc  lock dec dword ptr [rdi+0xC]
            // 0xbba80e0  jne short 0xBBA8100
            // 0xbba80e2  mov rax,[rdi]
            // 0xbba80e5  mov rax,[rax+8]
            // 0xbba80e9  mov rcx,rdi
            // 0xbba80ec  call qword ptr [0xF99FFA0]
            // Reference count decrement and destroy if zero
            std::atomic<int>* ref_count = reinterpret_cast<std::atomic<int>*>(rdi_208 + 8);
            if (ref_count->fetch_sub(1) == 1) {
                void* vtable = *reinterpret_cast<void**>(rdi_208);
                sub_eea6040_destroy(rdi_208);
                std::atomic<int>* weak_count = reinterpret_cast<std::atomic<int>*>(rdi_208 + 0xC);
                if (weak_count->fetch_sub(1) == 1) {
                    void* vtable2 = *reinterpret_cast<void**>(rdi_208);
                    void* destroy_fn = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable2) + 8);
                    // Call destroy from vtable+8
                    sub_eea6040_destroy(rdi_208);
                }
            }
        }

        // loc_bba8100: from 0xbba80c5, 0xbba80cb, 0xbba80e0
        // 0xbba8100  add r12,rbx
        state->r12 += rbx_210;
        // 0xbba8103  lea rax,[rsi+rsi*2]
        // 0xbba8107  lea r13,[r12+rax*8]
        std::uint64_t rax_rsi = rsi + rsi * 2;
        state->r13 = state->r12 + rax_rsi * 8;
        // 0xbba810b  mov rcx,[r15]
        void* rcx_r15 = *reinterpret_cast<void**>(state->r15);
        // 0xbba810e  jmp short 0xBBA8120
    }

    // loc_bba8110: from 0xbba8017
    // 0xbba8110  mov rax,[r14]
    // 0xbba8113  mov [rbp+0xBB0],rax
    // 0xbba811a  xor r13d,r13d
    // 0xbba811d  xor r12d,r12d
    else {
        state->r13 = 0;
        state->r12 = 0;
    }

    // loc_bba8120: from 0xbba810e
    // 0xbba8120  mov rdi,0x400002007002
    rdi = 0x400002007002;
    // 0xbba812a  jmp short 0xBBA8135

    // loc_bba812c: from 0xbba8068
    // 0xbba812c  xor r13d,r13d
    // 0xbba812f  xor r12d,r12d
    // 0xbba8132  mov rcx,r8

    // loc_bba8135: from 0xbba812a
    // 0xbba8135  mov r14,r12
    state->r14 = state->r12;
    // 0xbba8138  cmp rcx,r15
    // 0xbba813b  mov rsi,[rbp+0xBA8]
    state->rsi = FRAME_U64(state, kOff_BA8);
    // 0xbba8142  mov [rbp+0xA68],r15
    FRAME_U64(state, kOff_A68) = state->r15;
    // 0xbba8149  jne short 0xBBA816A
    // 0xbba814b  jmp 0xBBA8460
}

}

} // namespace native::helpers