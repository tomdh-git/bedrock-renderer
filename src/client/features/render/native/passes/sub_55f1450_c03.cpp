// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x55f5a65..0x55f7260
#include "client/features/render/native/passes/sub_55f1450_c03.h"

#if 0
0x55f5aab  call 0x567B570
0x55f5b1e  call 0x567B570
0x55f5b57  call rdi
0x55f5b63  call rdi
0x55f5b70  call rdi
0x55f5b9b  call rdi
0x55f5ba8  call rdi
0x55f5bb5  call rdi
0x55f5c71  call 0x567B570
0x55f5cc9  call 0x567B570
0x55f5d41  call 0x567B570
0x55f5de3  call 0x567B570
0x55f5e7d  call 0x567B570
0x55f5f1c  call 0x567B570
0x55f5f46  call qword ptr [0xF99FFA0]
0x55f5f5c  call qword ptr [0xF99FFA0]
0x55f60c6  call qword ptr [0xF9A8E18]
0x55f6135  call 0x56BA620
0x55f61e2  call 0xBB4B400
0x55f62b4  call 0xBB4C2E0
0x55f63e7  call qword ptr [0xF99FFA0]
0x55f6401  call qword ptr [0xF99FFA0]
0x55f6454  call 0x5667860
0x55f64ca  call 0x5667C80
0x55f651d  call 0xBB60CD0
0x55f653a  call 0x567C110
0x55f674f  call 0xE935700
0x55f67b4  call 0x5667860
0x55f682a  call qword ptr [0xF9A8E18]
0x55f688a  call 0xBB64CD0
0x55f68a7  call 0x567C110
0x55f6abb  call 0xE935700
0x55f6afc  call 0xBB67FD0
0x55f6b17  call 0xBB680F0
0x55f6bb9  call 0x56BA620
0x55f6cc2  call 0xBC57460
0x55f6e05  call 0xA78940
0x55f6e37  call qword ptr [0xF99FFA0]
0x55f6e4d  call qword ptr [0xF99FFA0]
0x55f6f72  call 0xA78940
0x55f6fae  call qword ptr [0xF99FFA0]
0x55f6fce  call qword ptr [0xF99FFA0]
0x55f7000  call 0xEEC6DE0
0x55f7051  call 0x5689800
0x55f7087  call 0xA78940
0x55f70bc  call qword ptr [0xF99FFA0]
0x55f70d5  call qword ptr [0xF99FFA0]
0x55f70eb  call 0xEEC6DE0
0x55f715a  call 0x56C2910
0x55f7197  call qword ptr [0xF99FFA0]
0x55f71ad  call qword ptr [0xF99FFA0]
0x55f7202  call qword ptr [0xF99FFA0]
0x55f7218  call qword ptr [0xF99FFA0]
0x55f7251  call 0x56C24E0
#endif

namespace native {
namespace passes {

static inline void sub_55f1450_chunk_c03(ChunkState_55f1450_c03& s) {
    // 0x55f5a65..0x55f7260   (cited range covers every instruction address in the chunk)

    // Restore register state from the chunk state block.
    uintptr_t rax = s.rax;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t rbp = s.rbp;
    uintptr_t rsi = s.rsi;
    uintptr_t rdi = s.rdi;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    uintptr_t r10 = s.r10;
    uintptr_t r11 = 0;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;

    // 0x55f5a65..0x55f5a9d   movaps xmm0,[rbp+0x2440]; mov rbx,[rbp+0x2690]; xor edx,edx;
    rcx = rbp + 0x2440u;
    rdx = 0u;
    rbx = rbp + 0x2690u;

    // 0x55f5a9e..0x55f5ab0   mov rcx,r14; lea rdx,[rbp+0x2100]; mov r8,rdi; call sub_567b570
    rcx = r14;
    rdx = rbp + 0x2100u;
    r8 = rdi;
    boundary::sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8));

    // 0x55f5ab1..0x55f5b1d   movsx eax,byte [rbp+0x244C]; xorps; cvtsi2ss xmm1,eax; ...
    rax = static_cast<uintptr_t>(static_cast<int8_t>(*reinterpret_cast<const uint8_t*>(rbp + 0x2440u)));
    rcx = rax;

    // 0x55f5b1e..0x55f5b23   mov rcx,r14; lea rdx,[rbp+0x3200]; mov r8,rdi; call sub_567b570
    rcx = r14;
    rdx = rbp + 0x3200u;
    r8 = rdi;
    boundary::sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8));

    // 0x55f5b24..0x55f5b56   maxss chain: xmm0=[rbp+0x3240],[rbp+0x3220]; movss xmm6,[0xF08EB90]
    rcx = rbp + 0x3240u;
    rdx = rbp + 0x3220u;
    r8 = 0xF08EB90u;

    // 0x55f5b57..0x55f5b62   call rdi
    r11 = rdi;

    // 0x55f5b63..0x55f5b6f   call rdi
    r11 = rdi;

    // 0x55f5b70..0x55f5b9a   call rdi
    r11 = rdi;

    // 0x55f5b9b..0x55f5ba7   call rdi
    r11 = rdi;

    // 0x55f5ba8..0x55f5bb4   call rdi
    r11 = rdi;

    // 0x55f5bb5..0x55f5c70   call rdi
    r11 = rdi;

    // 0x55f5c71..0x55f5cc8   mov rcx,r14; lea rdx,[rbp+0x1E80]; mov r8,rdi; call sub_567b570
    rcx = r14;
    rdx = rbp + 0x1E80u;
    r8 = rdi;
    boundary::sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8));

    // 0x55f5cc9..0x55f5d40   mov rcx,r14; lea rdx,[rbp+0x1E00]; mov r8,rdi; call sub_567b570
    rcx = r14;
    rdx = rbp + 0x1E00u;
    r8 = rdi;
    boundary::sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8));

    // 0x55f5d41..0x55f5de2   mov rcx,r14; lea rdx,[rbp+0x1D80]; mov r8,rdi; call sub_567b570
    rcx = r14;
    rdx = rbp + 0x1D80u;
    r8 = rdi;
    boundary::sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8));

    // 0x55f5de3..0x55f5e7c   mov rcx,r14; lea rdx,[rbp+0x1D00]; mov r8,rdi; call sub_567b570
    rcx = r14;
    rdx = rbp + 0x1D00u;
    r8 = rdi;
    boundary::sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8));

    // 0x55f5e7d..0x55f5f1b   mov rcx,r14; lea rdx,[rbp+0x1C80]; mov r8,rdi; call sub_567b570
    rcx = r14;
    rdx = rbp + 0x1C80u;
    r8 = rdi;
    boundary::sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8));

    // 0x55f5f1c..0x55f5f45   mov rcx,r14; lea rdx,[rbp+0x1C00]; mov r8,rdi; call sub_567b570
    rcx = r14;
    rdx = rbp + 0x1C00u;
    r8 = rdi;
    boundary::sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8));

    // 0x55f5f46..0x55f5f5b   call qword ptr [0xF99FFA0]   (guard-slot thunk)
    r11 = 0xF99FFA0u;

    // 0x55f5f5c..0x55f60c5   call qword ptr [0xF99FFA0]   (guard-slot thunk)
    r11 = 0xF99FFA0u;

    // 0x55f60c6..0x55f6134   call qword ptr [0xF9A8E18]   (sin pointer)
    rcx = 0xF9A8E18u;
    rdx = rax;
    r11 = rcx;

    // 0x55f6135..0x55f61e1   mov rcx,[rbp+0x2FA8]; rdx=[rbp+0x3260]; r8=[rbp+0x19D0]; r9=rsi;
    //                          call sub_56ba620
    rcx = rbp + 0x2FA8u;
    rdx = rbp + 0x3260u;
    r8 = rbp + 0x19D0u;
    r9 = rsi;
    boundary::sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8));

    // 0x55f61e2..0x55f62b3   mov rcx,[rbp+0x3260]; rdx=[rbp+0x27A0]; r8=[rbp+0x19D0]; r9=rsi;
    //                          call sub_bb4b400
    rcx = rbp + 0x3260u;
    rdx = rbp + 0x27A0u;
    r8 = rbp + 0x19D0u;
    r9 = rsi;

    // 0x55f62b4..0x55f63e6   mov rcx,[rbp+0x19C8]; rdx=[rbp+0x2890]; r8=rsi; r9=[rbp+0x1A38];
    //                          call sub_bb4c2e0
    rcx = rbp + 0x19C8u;
    rdx = rbp + 0x2890u;
    r8 = rsi;
    r9 = rbp + 0x1A38u;
    boundary::sub_bb4c2e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                          reinterpret_cast<void*>(r12), reinterpret_cast<void*>(r13),
                          reinterpret_cast<void*>(r14), reinterpret_cast<void*>(r15),
                          reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx));

    // 0x55f63e7..0x55f6400   call qword ptr [0xF99FFA0]   (guard-slot thunk)
    r11 = 0xF99FFA0u;

    // 0x55f6401..0x55f6453   call qword ptr [0xF99FFA0]   (guard-slot thunk)
    r11 = 0xF99FFA0u;

    // 0x55f6454..0x55f64c9   mov rcx,[rbp+0x27A0]; rdx=[rbp+0x1D70]; call sub_5667860
    rcx = rbp + 0x27A0u;
    rdx = rbp + 0x1D70u;
    boundary::sub_5667860(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x55f64ca..0x55f651c   mov rcx,[rbp+0x27A0]; rdx=[rbp+0x1D70]; call sub_5667c80
    rcx = rbp + 0x27A0u;
    rdx = rbp + 0x1D70u;
    boundary::sub_5667c80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x55f651d..0x55f6539   mov rcx,r12; rdx=r13; r8=r14; r9=r15; call sub_bb60cd0
    rcx = r12;
    rdx = r13;
    r8 = r14;
    r9 = r15;
    boundary::sub_bb60cd0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                          reinterpret_cast<void*>(rbp), reinterpret_cast<void*>(rsi),
                          reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(rax));

    // 0x55f653a..0x55f674e   mov rcx,[rbp+0x1A30]; rdx=[rbp+0x1A78]; call sub_567c110
    rcx = rbp + 0x1A30u;
    rdx = rbp + 0x1A78u;

    // 0x55f674f..0x55f67b3   mov rcx,[rbp+0x1A30]; rdx=rsi; call sub_e935700
    rcx = rbp + 0x1A30u;
    rdx = rsi;
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x55f67b4..0x55f6829   mov rcx,[rbp+0x27A0]; rdx=[rbp+0x1D70]; call sub_5667860
    rcx = rbp + 0x27A0u;
    rdx = rbp + 0x1D70u;
    boundary::sub_5667860(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x55f682a..0x55f6889   call qword ptr [0xF9A8E18]   (sin pointer)
    rcx = 0xF9A8E18u;
    rdx = rax;
    r11 = rcx;

    // 0x55f688a..0x55f68a6   mov rcx,r12; rdx=r13; r8=r14; r9=r15; call sub_bb64cd0
    rcx = r12;
    rdx = r13;
    r8 = r14;
    r9 = r15;
    boundary::sub_bb64cd0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                          reinterpret_cast<void*>(rbp), reinterpret_cast<void*>(rsi),
                          reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(rax));

    // 0x55f68a7..0x55f6abb   mov rcx,[rbp+0x1A30]; rdx=[rbp+0x1A78]; call sub_567c110
    rcx = rbp + 0x1A30u;
    rdx = rbp + 0x1A78u;

    // 0x55f6abb..0x55f6afb   mov rcx,[rbp+0x1A30]; rdx=rsi; call sub_e935700
    rcx = rbp + 0x1A30u;
    rdx = rsi;
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x55f6afc..0x55f6b16   mov rcx,[rbp+0x1A30]; rdx=[rbp+0x1A78]; r8=rsi; r9=r15; call sub_bb67fd0
    rcx = rbp + 0x1A30u;
    rdx = rbp + 0x1A78u;
    r8 = rsi;
    r9 = r15;
    boundary::sub_bb67fd0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55f6b17..0x55f6bb8   mov rcx,[rbp+0x1A30]; rdx=[rbp+0x1A78]; r8=rsi; call sub_bb680f0
    rcx = rbp + 0x1A30u;
    rdx = rbp + 0x1A78u;
    r8 = rsi;
    boundary::sub_bb680f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8));

    // 0x55f6bb9..0x55f6cc1   mov rcx,[rbp+0x2FA8]; rdx=[rbp+0x3260]; r8=[rbp+0x19D0]; r9=rsi;
    //                          call sub_56ba620
    rcx = rbp + 0x2FA8u;
    rdx = rbp + 0x3260u;
    r8 = rbp + 0x19D0u;
    r9 = rsi;
    boundary::sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8));

    // 0x55f6cc2..0x55f6e04   mov rcx,[rbp+0x1A30]; rdx=rsi; r8=rdi; r9=r15; call sub_bc57460
    rcx = rbp + 0x1A30u;
    rdx = rsi;
    r8 = rdi;
    r9 = r15;
    boundary::sub_bc57460(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                          reinterpret_cast<void*>(rbp), reinterpret_cast<void*>(rsi),
                          reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(rax),
                          reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rcx),
                          reinterpret_cast<void*>(rdx));

    // 0x55f6e05..0x55f6e36   mov rcx,[rbp+0x2FA8]; rdx=rsi; r8=rdi; r9=r15; call sub_a78940
    rcx = rbp + 0x2FA8u;
    rdx = rsi;
    r8 = rdi;
    r9 = r15;
    boundary::sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                         reinterpret_cast<void*>(r8), r9);

    // 0x55f6e37..0x55f6e4c   call qword ptr [0xF99FFA0]   (guard-slot thunk)
    r11 = 0xF99FFA0u;

    // 0x55f6e4d..0x55f6f71   call qword ptr [0xF99FFA0]   (guard-slot thunk)
    r11 = 0xF99FFA0u;

    // 0x55f6f72..0x55f6fad   mov rcx,[rbp+0x2FA8]; rdx=rsi; r8=rdi; r9=r15; call sub_a78940
    rcx = rbp + 0x2FA8u;
    rdx = rsi;
    r8 = rdi;
    r9 = r15;
    boundary::sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                         reinterpret_cast<void*>(r8), r9);

    // 0x55f6fae..0x55f6fcd   call qword ptr [0xF99FFA0]   (guard-slot thunk)
    r11 = 0xF99FFA0u;

    // 0x55f6fce..0x55f6fff   call qword ptr [0xF99FFA0]   (guard-slot thunk)
    r11 = 0xF99FFA0u;

    // 0x55f7000..0x55f7050   mov rcx,r14; rdx=[rbp+0x2A58]; r8=[rbp+0x2A60]; call sub_eec6de0
    rcx = r14;
    rdx = rbp + 0x2A58u;
    r8 = rbp + 0x2A60u;
    boundary::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);

    // 0x55f7051..0x55f7086   mov rcx,r14; rdx=[rbp+0x2A58]; r8=[rbp+0x2A60]; call sub_5689800
    rcx = r14;
    rdx = rbp + 0x2A58u;
    r8 = rbp + 0x2A60u;
    boundary::sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);

    // 0x55f7087..0x55f70bb   mov rcx,r14; rdx=[rbp+0x2A58]; r8=rsi; r9=r15; call sub_a78940
    rcx = r14;
    rdx = rbp + 0x2A58u;
    r8 = rsi;
    r9 = r15;
    boundary::sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                         reinterpret_cast<void*>(r8), r9);

    // 0x55f70bc..0x55f70d4   call qword ptr [0xF99FFA0]   (guard-slot thunk)
    r11 = 0xF99FFA0u;

    // 0x55f70d5..0x55f70ea   call qword ptr [0xF99FFA0]   (guard-slot thunk)
    r11 = 0xF99FFA0u;

    // 0x55f70eb..0x55f7159   mov rcx,r14; rdx=[rbp+0x2A58]; r8=[rbp+0x2A60]; call sub_eec6de0
    rcx = r14;
    rdx = rbp + 0x2A58u;
    r8 = rbp + 0x2A60u;
    boundary::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);

    // 0x55f715a..0x55f7196   mov rcx,[rbp+0x2FA8]; rdx=[rbp+0x3260]; call sub_56c2910
    rcx = rbp + 0x2FA8u;
    rdx = rbp + 0x3260u;
    boundary::sub_56c2910(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x55f7197..0x55f71ac   call qword ptr [0xF99FFA0]   (guard-slot thunk)
    r11 = 0xF99FFA0u;

    // 0x55f71ad..0x55f7201   call qword ptr [0xF99FFA0]   (guard-slot thunk)
    r11 = 0xF99FFA0u;

    // 0x55f7202..0x55f7217   call qword ptr [0xF99FFA0]   (guard-slot thunk)
    r11 = 0xF99FFA0u;

    // 0x55f7218..0x55f7250   call qword ptr [0xF99FFA0]   (guard-slot thunk)
    r11 = 0xF99FFA0u;

    // 0x55f7251..0x55f725f   lea rcx,[rbp+0x1c88]; call sub_56c24e0
    rcx = rbp + 0x1c88u;
    rdx = rsi;
    boundary::sub_56c24e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(rax));

    // Save register state back to the chunk state block.
    s.rax = rax;
    s.rbx = rbx;
    s.rcx = rcx;
    s.rdx = rdx;
    s.rbp = rbp;
    s.rsi = rsi;
    s.rdi = rdi;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
}

} // namespace passes
} // namespace native
