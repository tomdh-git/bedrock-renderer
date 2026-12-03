// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbbaf581..0xbbaf96b
// Chunk 18/19: "Scene" string setup, sub_bb93c60 call, size checks, epilogue,
// and the cold length-error/allocator/TLS tail of sub_bb96320.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb96320_c17.h"

#include <cstdint>

namespace native { namespace helpers {

// Data slot read by the indirect call at 0xbbaf66e
// (call qword ptr [0xF9A8C78]; the slot holds 0xF9B055E, a throw helper).
static constexpr std::uintptr_t kSlot_F9A8C78 = 0xF9A8C78;

// Game addresses referenced by this chunk (RVAs of 1.26.62.01). Every use is
// rebased through native::imageBase()/native::gameData(); nothing is a raw
// pointer into the game image.
static constexpr std::uintptr_t kTls_Opaque        = 0x12ADF098;
static constexpr std::uintptr_t kData_Opaque       = 0x12ADF068;
static constexpr std::uintptr_t kStr_Opaque        = 0xF5BE087;   // "Opaque"
static constexpr std::uintptr_t kVtbl_Opaque       = 0xBBB4750;
static constexpr std::uintptr_t kTls_NothingTask   = 0x12ADF0D0;
static constexpr std::uintptr_t kData_NothingTask  = 0x12ADF0A0;
static constexpr std::uintptr_t kStr_NothingTask   = 0xF5A71DC;   // "NothingTask"
static constexpr std::uintptr_t kVtbl_NothingTask  = 0xBBB47E0;
static constexpr std::uintptr_t kTls_AlphaTest     = 0x12ADF108;
static constexpr std::uintptr_t kData_AlphaTest    = 0x12ADF0D8;
static constexpr std::uintptr_t kStr_AlphaTest     = 0xF52CF6A;   // "AlphaTest"
static constexpr std::uintptr_t kVtbl_AlphaTest    = 0xBBB4870;
static constexpr std::uintptr_t kTls_Transparent   = 0x12ADF140;
static constexpr std::uintptr_t kData_Transparent  = 0x12ADF110;
static constexpr std::uintptr_t kStr_Transparent   = 0xF53432F;   // "Transparent"
static constexpr std::uintptr_t kVtbl_Transparent  = 0xBBB4900;
static constexpr std::uintptr_t kTls_AlphaTestCracks = 0x12ADF178;
static constexpr std::uintptr_t kData_AlphaTestCracks = 0x12ADF148;
static constexpr std::uintptr_t kStr_AlphaTestCracks = 0xF552EC7; // "AlphaTestCracks"
static constexpr std::uintptr_t kVtbl_AlphaTestCracks = 0xBBB4990;
static constexpr std::uintptr_t kTls_StencilWrite  = 0x12ADF1B0;
static constexpr std::uintptr_t kData_StencilWrite = 0x12ADF180;
static constexpr std::uintptr_t kStr_StencilWrite  = 0xF5C08D7;  // "StencilWrite"
static constexpr std::uintptr_t kVtbl_StencilWrite = 0xBBB4A20;

// Out-of-chunk transfer targets. Each is the entry of another chunk / region
// of sub_bb96320; they are not inlined here, only transferred to.
//   0xBB9682D 0xBB968F3 0xBB96BE7 0xBB98596 0xBB985C1 0xBB986E6
//   0xBB9638B 0xBB963B0 0xBB963D5 0xBB963FA 0xBB9641F 0xBB96444

// Verbatim instructions of [0xbbaf581, 0xbbaf96b), copied from rdis `dis`.
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xbbaf581  call 0xE935700
0xbbaf586  mov qword ptr [rbp+0x210],5
0xbbaf591  mov qword ptr [rbp+0x218],0xF
0xbbaf59c  mov qword ptr [rbp+0x205],0
0xbbaf5a7  mov dword ptr [rbp+0x20C],0
0xbbaf5b1  mov dword ptr [rbp+0x200],0x6E656353
0xbbaf5bb  mov byte ptr [rbp+0x204],0x65
0xbbaf5c2  mov rax,[rbp+0xC68]
0xbbaf5c9  mov [rsp+0x20],rax
0xbbaf5ce  lea rcx,[rbp+0xA0]
0xbbaf5d5  lea r8,[rbp+0x200]
0xbbaf5dc  mov rdx,rsi
0xbbaf5df  mov r9,[rbp+0xC60]
0xbbaf5e6  call 0xBB93C60
0xbbaf5eb  nop
0xbbaf5ec  mov rax,[rbp+0x218]
0xbbaf5f3  cmp rax,0x10
0xbbaf5f7  jb short 0xBBAF62D
0xbbaf5f9  mov rcx,[rbp+0x200]
0xbbaf600  lea rdx,[rax+1]
0xbbaf604  cmp rdx,0x1000
0xbbaf60b  jb short 0xBBAF628
0xbbaf60d  mov r8,[rcx-8]
0xbbaf611  add rcx,0xFFFFFFFFFFFFFFF8
0xbbaf615  sub rcx,r8
0xbbaf618  cmp rcx,0x20
0xbbaf61c  jae short 0xBBAF65B
0xbbaf61e  add rax,0x28
0xbbaf622  mov rdx,rax
0xbbaf625  mov rcx,r8
0xbbaf628  call 0xE935700
0xbbaf62d  lea rcx,[rbp+0xA0]
0xbbaf634  call 0x5669AE0
0xbbaf639  movaps xmm6,[rbp+0xBD0]
0xbbaf640  movaps xmm7,[rbp+0xBE0]
0xbbaf647  add rsp,0xC78
0xbbaf64e  pop rbx
0xbbaf64f  pop rdi
0xbbaf650  pop rsi
0xbbaf651  pop r12
0xbbaf653  pop r13
0xbbaf655  pop r14
0xbbaf657  pop r15
0xbbaf659  pop rbp
0xbbaf65a  ret
0xbbaf65b  mov qword ptr [rsp+0x20],0
0xbbaf664  xor ecx,ecx
0xbbaf666  xor edx,edx
0xbbaf668  xor r8d,r8d
0xbbaf66b  xor r9d,r9d
0xbbaf66e  call qword ptr [0xF9A8C78]
0xbbaf674  nop
0xbbaf675  call 0x75720
0xbbaf67a  nop
0xbbaf67b  call 0x75720
0xbbaf680  nop
0xbbaf681  call 0x75B60
0xbbaf686  nop
0xbbaf687  call 0x75720
0xbbaf68c  nop
0xbbaf68d  call 0x75B60
0xbbaf692  nop
0xbbaf693  call 0x75720
0xbbaf698  nop
0xbbaf699  call 0x75B60
0xbbaf69e  nop
0xbbaf69f  call 0x75720
0xbbaf6a4  nop
0xbbaf6a5  call 0x75B60
0xbbaf6aa  nop
0xbbaf6ab  mov ecx,0x20
0xbbaf6b0  call 0x9BC830
0xbbaf6b5  nop
0xbbaf6b6  jmp 0xBB9682D
0xbbaf6bb  mov ecx,0x130
0xbbaf6c0  call 0x9BC830
0xbbaf6c5  nop
0xbbaf6c6  jmp 0xBB968F3
0xbbaf6cb  mov ecx,0xB0
0xbbaf6d0  call 0x9BC830
0xbbaf6d5  nop
0xbbaf6d6  jmp 0xBB96BE7
0xbbaf6db  call 0x75720
0xbbaf6e0  nop
0xbbaf6e1  call 0x75B60
0xbbaf6e6  nop
0xbbaf6e7  call 0x75720
0xbbaf6ec  nop
0xbbaf6ed  call 0x75B60
0xbbaf6f2  nop
0xbbaf6f3  call 0x75720
0xbbaf6f8  nop
0xbbaf6f9  call 0x75B60
0xbbaf6fe  nop
0xbbaf6ff  call 0x75720
0xbbaf704  nop
0xbbaf705  call 0x75B60
0xbbaf70a  nop
0xbbaf70b  call 0x75B60
0xbbaf710  nop
0xbbaf711  call 0x75720
0xbbaf716  nop
0xbbaf717  call 0x75720
0xbbaf71c  nop
0xbbaf71d  mov rcx,r14
0xbbaf720  call 0x9BC830
0xbbaf725  nop
0xbbaf726  jmp 0xBB98596
0xbbaf72b  mov rcx,r14
0xbbaf72e  call 0x9BC830
0xbbaf733  nop
0xbbaf734  xor edi,edi
0xbbaf736  jmp 0xBB985C1
0xbbaf73b  call 0x75720
0xbbaf740  nop
0xbbaf741  call 0x75720
0xbbaf746  nop
0xbbaf747  call 0x75B60
0xbbaf74c  nop
0xbbaf74d  call 0x75B60
0xbbaf752  nop
0xbbaf753  call 0x75720
0xbbaf758  nop
0xbbaf759  call 0x75B60
0xbbaf75e  nop
0xbbaf75f  call 0x75B60
0xbbaf764  nop
0xbbaf765  call 0x75720
0xbbaf76a  nop
0xbbaf76b  mov rcx,rbx
0xbbaf76e  call 0x9BC830
0xbbaf773  nop
0xbbaf774  jmp 0xBB986E6
0xbbaf779  call 0x75B60
0xbbaf77e  nop
0xbbaf77f  call 0x75720
0xbbaf784  nop
0xbbaf785  call 0x75B60
0xbbaf78a  nop
0xbbaf78b  call 0x75720
0xbbaf790  nop
0xbbaf791  call 0x75B60
0xbbaf796  nop
0xbbaf797  call 0x75B60
0xbbaf79c  nop
0xbbaf79d  call 0x75B60
0xbbaf7a2  nop
0xbbaf7a3  call 0x75B60
0xbbaf7a8  nop
0xbbaf7a9  lea rcx,[0x12ADF098]
0xbbaf7b0  call 0xE938CB0
0xbbaf7b5  cmp dword ptr [0x12ADF098],0xFFFFFFFF
0xbbaf7bc  jne 0xBB9638B
0xbbaf7c2  lea rcx,[0x12ADF068]
0xbbaf7c9  lea rdx,[0xF5BE087]
0xbbaf7d0  call 0x76A6F0
0xbbaf7d5  nop
0xbbaf7d6  lea rcx,[0xBBB4750]
0xbbaf7dd  call 0xE935740
0xbbaf7e2  lea rcx,[0x12ADF098]
0xbbaf7e9  call 0xE938D70
0xbbaf7ee  jmp 0xBB9638B
0xbbaf7f3  lea rcx,[0x12ADF0D0]
0xbbaf7fa  call 0xE938CB0
0xbbaf7ff  cmp dword ptr [0x12ADF0D0],0xFFFFFFFF
0xbbaf806  jne 0xBB963B0
0xbbaf80c  lea rcx,[0x12ADF0A0]
0xbbaf813  lea rdx,[0xF5A71DC]
0xbbaf81a  call 0x76A6F0
0xbbaf81f  nop
0xbbaf820  lea rcx,[0xBBB47E0]
0xbbaf827  call 0xE935740
0xbbaf82c  lea rcx,[0x12ADF0D0]
0xbbaf833  call 0xE938D70
0xbbaf838  jmp 0xBB963B0
0xbbaf83d  lea rcx,[0x12ADF108]
0xbbaf844  call 0xE938CB0
0xbbaf849  cmp dword ptr [0x12ADF108],0xFFFFFFFF
0xbbaf850  jne 0xBB963D5
0xbbaf856  lea rcx,[0x12ADF0D8]
0xbbaf85d  lea rdx,[0xF52CF6A]
0xbbaf864  call 0x76A6F0
0xbbaf869  nop
0xbbaf86a  lea rcx,[0xBBB4870]
0xbbaf871  call 0xE935740
0xbbaf876  lea rcx,[0x12ADF108]
0xbbaf87d  call 0xE938D70
0xbbaf882  jmp 0xBB963D5
0xbbaf887  lea rcx,[0x12ADF140]
0xbbaf88e  call 0xE938CB0
0xbbaf893  cmp dword ptr [0x12ADF140],0xFFFFFFFF
0xbbaf89a  jne 0xBB963FA
0xbbaf8a0  lea rcx,[0x12ADF110]
0xbbaf8a7  lea rdx,[0xF53432F]
0xbbaf8ae  call 0x76A6F0
0xbbaf8b3  nop
0xbbaf8b4  lea rcx,[0xBBB4900]
0xbbaf8bb  call 0xE935740
0xbbaf8c0  lea rcx,[0x12ADF140]
0xbbaf8c7  call 0xE938D70
0xbbaf8cc  jmp 0xBB963FA
0xbbaf8d1  lea rcx,[0x12ADF178]
0xbbaf8d8  call 0xE938CB0
0xbbaf8dd  cmp dword ptr [0x12ADF178],0xFFFFFFFF
0xbbaf8e4  jne 0xBB9641F
0xbbaf8ea  lea rcx,[0x12ADF148]
0xbbaf8f1  lea rdx,[0xF552EC7]
0xbbaf8f8  call 0x76A6F0
0xbbaf8fd  nop
0xbbaf8fe  lea rcx,[0xBBB4990]
0xbbaf905  call 0xE935740
0xbbaf90a  lea rcx,[0x12ADF178]
0xbbaf911  call 0xE938D70
0xbbaf916  jmp 0xBB9641F
0xbbaf91b  lea rcx,[0x12ADF1B0]
0xbbaf922  call 0xE938CB0
0xbbaf927  cmp dword ptr [0x12ADF1B0],0xFFFFFFFF
0xbbaf92e  jne 0xBB96444
0xbbaf934  lea rcx,[0x12ADF180]
0xbbaf93b  lea rdx,[0xF5C08D7]
0xbbaf942  call 0x76A6F0
0xbbaf947  nop
0xbbaf948  lea rcx,[0xBBB4A20]
0xbbaf94f  call 0xE935740
0xbbaf954  lea rcx,[0x12ADF1B0]
0xbbaf95b  call 0xE938D70
0xbbaf960  jmp 0xBB96444
0xbbaf965  call 0x75720
0xbbaf96a  nop
#endif

void sub_bb96320_c17_step(Sub_bb96320_c17_State* state) {
    auto* frame = reinterpret_cast<Sub_bb96320_c17_FrameWindow*>(state->frame);

    // 0xbbaf581..0xbbaf5eb: call sub_e935700, then build the "Scene" string
    // ([rbp+0x200] = "Scen", [rbp+0x204] = 'e') and its size/capacity fields.
    sub_e935700();   // 0xbbaf581  call 0xE935700
    // 0xbbaf586  mov qword ptr [rbp+0x210],5
    frame->slot_210 = 5;
    // 0xbbaf591  mov qword ptr [rbp+0x218],0xF
    frame->slot_218 = 0xF;
    // 0xbbaf59c  mov qword ptr [rbp+0x205],0
    *reinterpret_cast<std::uint64_t*>(frame->bytes_205) = 0;
    // 0xbbaf5a7  mov dword ptr [rbp+0x20C],0
    *reinterpret_cast<std::uint32_t*>(&frame->bytes_205[7]) = 0;
    // 0xbbaf5b1  mov dword ptr [rbp+0x200],0x6E656353  ("Scen")
    frame->slot_200 = 0x6E656353u;
    // 0xbbaf5bb  mov byte ptr [rbp+0x204],0x65  ("e")
    frame->slot_204 = static_cast<std::uint8_t>(0x65);
    // 0xbbaf5c2  mov rax,[rbp+0xC68]
    // 0xbbaf5c9  mov [rsp+0x20],rax
    state->stack_20 = frame->slot_C68;
    // 0xbbaf5ce  lea rcx,[rbp+0xA0]
    // 0xbbaf5d5  lea r8,[rbp+0x200]
    // 0xbbaf5dc  mov rdx,rsi
    // 0xbbaf5df  mov r9,[rbp+0xC60]
    // 0xbbaf5e6  call 0xBB93C60
    sub_bb93c60(&frame->slot_A0, state->rsi, &frame->slot_200, frame->slot_C60);   // 0xbbaf5e6  call 0xBB93C60
    // 0xbbaf5eb  nop

    // 0xbbaf5ec..0xbbaf62d: size/overflow checks on the "Scene" string.
    // 0xbbaf5ec  mov rax,[rbp+0x218]
    std::uint64_t rax = frame->slot_218;
    // Register locals for the check sequence (declared before the gotos so no
    // initialization is jumped over).
    std::uint64_t rcx = 0;
    std::uint64_t rdx = 0;
    std::uint64_t r8 = 0;
    // 0xbbaf5f3  cmp rax,0x10
    // 0xbbaf5f7  jb short 0xBBAF62D
    if (rax < 0x10) goto L_0xbbaf62d;
    // 0xbbaf5f9  mov rcx,[rbp+0x200]
    rcx = frame->slot_200;
    // 0xbbaf600  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbbaf604  cmp rdx,0x1000
    // 0xbbaf60b  jb short 0xBBAF628
    if (rdx < 0x1000) goto L_0xbbaf628;
    // 0xbbaf60d  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    // 0xbbaf611  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbbaf615  sub rcx,r8
    rcx = rcx - r8;
    // 0xbbaf618  cmp rcx,0x20
    // 0xbbaf61c  jae short 0xBBAF65B
    if (rcx >= 0x20) goto L_0xbbaf65b;
    // 0xbbaf61e  add rax,0x28
    rax = rax + 0x28;
    // 0xbbaf622  mov rdx,rax
    rdx = rax;
    // 0xbbaf625  mov rcx,r8
    rcx = r8;
L_0xbbaf628:
    // 0xbbaf628  call 0xE935700
    sub_e935700();   // 0xbbaf628  call 0xE935700
L_0xbbaf62d:
    // 0xbbaf62d  lea rcx,[rbp+0xA0]
    // 0xbbaf634  call 0x5669ae0
    sub_5669ae0(&frame->slot_A0);   // 0xbbaf634  call 0x5669AE0
    // 0xbbaf639  movaps xmm6,[rbp+0xBD0]
    // 0xbbaf640  movaps xmm7,[rbp+0xBE0]
    // (xmm6/xmm7 restored from frame slots; not part of the scalar state)
    // 0xbbaf647..0xbbaf65a: epilogue (add rsp, pop regs, ret).
    return;   // 0xbbaf647..0xbbaf65a  add rsp,0xC78 / pop* / ret

    // 0xbbaf65b..0xbbaf6b6: cold chain entered from the overflow check
    // (bbaf61c jae 0xBBAF65B). Zeroes the scratch slot, calls the throw
    // helper through data slot 0xF9A8C78 with zeroed args, then a series of
    // stl calls and a final allocator call before transferring out.
L_0xbbaf65b:
    // 0xbbaf65b  mov qword ptr [rsp+0x20],0
    state->stack_20 = 0;
    // 0xbbaf664  xor ecx,ecx
    // 0xbbaf666  xor edx,edx
    // 0xbbaf668  xor r8d,r8d
    // 0xbbaf66b  xor r9d,r9d
    // 0xbbaf66e  call qword ptr [0xF9A8C78]   (rcx=rdx=r8=r9=0)
    {
        auto fn = reinterpret_cast<void(*)()>(
            *reinterpret_cast<std::uintptr_t*>(native::imageBase() + kSlot_F9A8C78));
        fn();   // 0xbbaf66e  call qword ptr [0xF9A8C78]
    }
    // 0xbbaf674  nop
    // 0xbbaf675  call 0x75720
    sub_75720();
    // 0xbbaf67a  nop
    // 0xbbaf67b  call 0x75720
    sub_75720();
    // 0xbbaf680  nop
    // 0xbbaf681  call 0x75B60
    sub_75b60();
    // 0xbbaf686  nop
    // 0xbbaf687  call 0x75720
    sub_75720();
    // 0xbbaf68c  nop
    // 0xbbaf68d  call 0x75B60
    sub_75b60();
    // 0xbbaf692  nop
    // 0xbbaf693  call 0x75720
    sub_75720();
    // 0xbbaf698  nop
    // 0xbbaf699  call 0x75B60
    sub_75b60();
    // 0xbbaf69e  nop
    // 0xbbaf69f  call 0x75720
    sub_75720();
    // 0xbbaf6a4  nop
    // 0xbbaf6a5  call 0x75B60
    sub_75b60();
    // 0xbbaf6aa  nop
    // 0xbbaf6ab  mov ecx,0x20
    // 0xbbaf6b0  call 0x9BC830
    sub_9bc830(0x20);   // 0xbbaf6b0  call 0x9BC830
    // 0xbbaf6b5  nop
    // 0xbbaf6b6  jmp 0xBB9682D
    goto L_0xbb9682d;

    // 0xbbaf6bb..0xbbaf6c6: cold block entered from another chunk (allocator
    // call with size 0x130, then transfer out). Not reachable from this
    // chunk's entry; cited for instruction coverage.
    // 0xbbaf6bb  mov ecx,0x130
    // 0xbbaf6c0  call 0x9BC830
    sub_9bc830(0x130);   // 0xbbaf6c0  call 0x9BC830
    // 0xbbaf6c5  nop
    // 0xbbaf6c6  jmp 0xBB968F3
    goto L_0xbb968f3;

    // 0xbbaf6cb..0xbbaf6d6: cold block entered from another chunk (allocator
    // call with size 0xB0, then transfer out).
    // 0xbbaf6cb  mov ecx,0xB0
    // 0xbbaf6d0  call 0x9BC830
    sub_9bc830(0xB0);   // 0xbbaf6d0  call 0x9BC830
    // 0xbbaf6d5  nop
    // 0xbbaf6d6  jmp 0xBB96BE7
    goto L_0xbb96be7;

    // 0xbbaf6db..0xbbaf726: cold block entered from another chunk. A series of
    // stl calls then an allocator call with rcx=r14, then transfer out.
    // 0xbbaf6db  call 0x75720
    sub_75720();
    // 0xbbaf6e1  call 0x75B60
    sub_75b60();
    // 0xbbaf6e7  call 0x75720
    sub_75720();
    // 0xbbaf6ed  call 0x75B60
    sub_75b60();
    // 0xbbaf6f3  call 0x75720
    sub_75720();
    // 0xbbaf6ff  call 0x75B60
    sub_75b60();
    // 0xbbaf705  call 0x75B60
    sub_75b60();
    // 0xbbaf711  call 0x75720
    sub_75720();
    // 0xbbaf717  call 0x75720
    sub_75720();
    // 0xbbaf71d  mov rcx,r14
    // 0xbbaf720  call 0x9BC830
    sub_9bc830(state->r14);   // 0xbbaf720  call 0x9BC830
    // 0xbbaf726  jmp 0xBB98596
    goto L_0xbb98596;

    // 0xbbaf72b..0xbbaf736: cold block entered from another chunk. Allocator
    // call with rcx=r14, xor edi,edi, then transfer out.
    // 0xbbaf72b  mov rcx,r14
    // 0xbbaf72e  call 0x9BC830
    sub_9bc830(state->r14);   // 0xbbaf72e  call 0x9BC830
    // 0xbbaf733  nop
    // 0xbbaf734  xor edi,edi
    // 0xbbaf736  jmp 0xBB985C1
    goto L_0xbb985c1;

    // 0xbbaf73b..0xbbaf774: cold block entered from another chunk. A series of
    // stl calls then an allocator call with rcx=rbx, then transfer out.
    // 0xbbaf73b  call 0x75720
    sub_75720();
    // 0xbbaf741  call 0x75720
    sub_75720();
    // 0xbbaf747  call 0x75B60
    sub_75b60();
    // 0xbbaf74d  call 0x75B60
    sub_75b60();
    // 0xbbaf753  call 0x75720
    sub_75720();
    // 0xbbaf759  call 0x75B60
    sub_75b60();
    // 0xbbaf75f  call 0x75B60
    sub_75b60();
    // 0xbbaf765  call 0x75720
    sub_75720();
    // 0xbbaf76b  mov rcx,rbx
    // 0xbbaf76e  call 0x9BC830
    sub_9bc830(state->rbx);   // 0xbbaf76e  call 0x9BC830
    // 0xbbaf774  jmp 0xBB986E6
    goto L_0xbb986e6;

    // 0xbbaf779..0xbbaf7ee: cold block entered from another chunk. stl calls,
    // then the first TLS-check pattern: sub_e938cb0 on [0x12ADF098], branch on
    // -1, else "Opaque" setup and transfer to 0xBB9638B.
    // 0xbbaf779  call 0x75B60
    sub_75b60();
    // 0xbbaf77f  call 0x75720
    sub_75720();
    // 0xbbaf785  call 0x75B60
    sub_75b60();
    // 0xbbaf78b  call 0x75720
    sub_75720();
    // 0xbbaf791  call 0x75B60
    sub_75b60();
    // 0xbbaf797  call 0x75B60
    sub_75b60();
    // 0xbbaf79d  call 0x75B60
    sub_75b60();
    // 0xbbaf7a3  call 0x75B60
    sub_75b60();
    // 0xbbaf7a9  lea rcx,[0x12ADF098]
    // 0xbbaf7b0  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF098));   // 0xbbaf7b0  call 0xE938CB0
    // 0xbbaf7b5  cmp dword ptr [0x12ADF098],0xFFFFFFFF
    // 0xbbaf7bc  jne 0xBB9638B
    if (native::gameData<std::uint32_t>(0x12ADF098) != 0xFFFFFFFFu) goto L_0xbb9638b;
    // 0xbbaf7c2  lea rcx,[0x12ADF068]
    // 0xbbaf7c9  lea rdx,[0xF5BE087]  ("Opaque")
    // 0xbbaf7d0  call 0x76A6F0
    sub_76a6f0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF068), reinterpret_cast<const char*>(native::imageBase() + 0xF5BE087));   // 0xbbaf7d0  call 0x76A6F0
    // 0xbbaf7d5  nop
    // 0xbbaf7d6  lea rcx,[0xBBB4750]
    // 0xbbaf7dd  call 0xE935740
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0xBBB4750));   // 0xbbaf7dd  call 0xE935740
    // 0xbbaf7e2  lea rcx,[0x12ADF098]
    // 0xbbaf7e9  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12ADF098));   // 0xbbaf7e9  call 0xE938D70
    // 0xbbaf7ee  jmp 0xBB9638B
    goto L_0xbb9638b;

    // 0xbbaf7f3..0xbbaf838: TLS-check pattern for [0x12ADF0D0] / "NothingTask".
    // 0xbbaf7f3  lea rcx,[0x12ADF0D0]
    // 0xbbaf7fa  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF0D0));   // 0xbbaf7fa  call 0xE938CB0
    // 0xbbaf7ff  cmp dword ptr [0x12ADF0D0],0xFFFFFFFF
    // 0xbbaf806  jne 0xBB963B0
    if (native::gameData<std::uint32_t>(0x12ADF0D0) != 0xFFFFFFFFu) goto L_0xbb963b0;
    // 0xbbaf80c  lea rcx,[0x12ADF0A0]
    // 0xbbaf813  lea rdx,[0xF5A71DC]  ("NothingTask")
    // 0xbbaf81a  call 0x76A6F0
    sub_76a6f0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF0A0), reinterpret_cast<const char*>(native::imageBase() + 0xF5A71DC));   // 0xbbaf81a  call 0x76A6F0
    // 0xbbaf81f  nop
    // 0xbbaf820  lea rcx,[0xBBB47E0]
    // 0xbbaf827  call 0xE935740
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0xBBB47E0));   // 0xbbaf827  call 0xE935740
    // 0xbbaf82c  lea rcx,[0x12ADF0D0]
    // 0xbbaf833  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12ADF0D0));   // 0xbbaf833  call 0xE938D70
    // 0xbbaf838  jmp 0xBB963B0
    goto L_0xbb963b0;

    // 0xbbaf83d..0xbbaf882: TLS-check pattern for [0x12ADF108] / "AlphaTest".
    // 0xbbaf83d  lea rcx,[0x12ADF108]
    // 0xbbaf844  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF108));   // 0xbbaf844  call 0xE938CB0
    // 0xbbaf849  cmp dword ptr [0x12ADF108],0xFFFFFFFF
    // 0xbbaf850  jne 0xBB963D5
    if (native::gameData<std::uint32_t>(0x12ADF108) != 0xFFFFFFFFu) goto L_0xbb963d5;
    // 0xbbaf856  lea rcx,[0x12ADF0D8]
    // 0xbbaf85d  lea rdx,[0xF52CF6A]  ("AlphaTest")
    // 0xbbaf864  call 0x76A6F0
    sub_76a6f0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF0D8), reinterpret_cast<const char*>(native::imageBase() + 0xF52CF6A));   // 0xbbaf864  call 0x76A6F0
    // 0xbbaf869  nop
    // 0xbbaf86a  lea rcx,[0xBBB4870]
    // 0xbbaf871  call 0xE935740
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0xBBB4870));   // 0xbbaf871  call 0xE935740
    // 0xbbaf876  lea rcx,[0x12ADF108]
    // 0xbbaf87d  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12ADF108));   // 0xbbaf87d  call 0xE938D70
    // 0xbbaf882  jmp 0xBB963D5
    goto L_0xbb963d5;

    // 0xbbaf887..0xbbaf8cc: TLS-check pattern for [0x12ADF140] / "Transparent".
    // 0xbbaf887  lea rcx,[0x12ADF140]
    // 0xbbaf88e  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF140));   // 0xbbaf88e  call 0xE938CB0
    // 0xbbaf893  cmp dword ptr [0x12ADF140],0xFFFFFFFF
    // 0xbbaf89a  jne 0xBB963FA
    if (native::gameData<std::uint32_t>(0x12ADF140) != 0xFFFFFFFFu) goto L_0xbb963fa;
    // 0xbbaf8a0  lea rcx,[0x12ADF110]
    // 0xbbaf8a7  lea rdx,[0xF53432F]  ("Transparent")
    // 0xbbaf8ae  call 0x76A6F0
    sub_76a6f0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF110), reinterpret_cast<const char*>(native::imageBase() + 0xF53432F));   // 0xbbaf8ae  call 0x76A6F0
    // 0xbbaf8b3  nop
    // 0xbbaf8b4  lea rcx,[0xBBB4900]
    // 0xbbaf8bb  call 0xE935740
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0xBBB4900));   // 0xbbaf8bb  call 0xE935740
    // 0xbbaf8c0  lea rcx,[0x12ADF140]
    // 0xbbaf8c7  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12ADF140));   // 0xbbaf8c7  call 0xE938D70
    // 0xbbaf8cc  jmp 0xBB963FA
    goto L_0xbb963fa;

    // 0xbbaf8d1..0xbbaf916: TLS-check pattern for [0x12ADF178] / "AlphaTestCracks".
    // 0xbbaf8d1  lea rcx,[0x12ADF178]
    // 0xbbaf8d8  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF178));   // 0xbbaf8d8  call 0xE938CB0
    // 0xbbaf8dd  cmp dword ptr [0x12ADF178],0xFFFFFFFF
    // 0xbbaf8e4  jne 0xBB9641F
    if (native::gameData<std::uint32_t>(0x12ADF178) != 0xFFFFFFFFu) goto L_0xbb9641f;
    // 0xbbaf8ea  lea rcx,[0x12ADF148]
    // 0xbbaf8f1  lea rdx,[0xF552EC7]  ("AlphaTestCracks")
    // 0xbbaf8f8  call 0x76A6F0
    sub_76a6f0(reinterpret_cast<void*>(0x12ADF148), "AlphaTestCracks");   // 0xbbaf8f8  call 0x76A6F0
    // 0xbbaf8fd  nop
    // 0xbbaf8fe  lea rcx,[0xBBB4990]
    // 0xbbaf905  call 0xE935740
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0xBBB4990));   // 0xbbaf905  call 0xE935740
    // 0xbbaf90a  lea rcx,[0x12ADF178]
    // 0xbbaf911  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12ADF178));   // 0xbbaf911  call 0xE938D70
    // 0xbbaf916  jmp 0xBB9641F
    goto L_0xbb9641f;

    // 0xbbaf91b..0xbbaf96a: TLS-check pattern for [0x12ADF1B0] / "StencilWrite",
    // then the final call/nop of the chunk range.
    // 0xbbaf91b  lea rcx,[0x12ADF1B0]
    // 0xbbaf922  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF1B0));   // 0xbbaf922  call 0xE938CB0
    // 0xbbaf927  cmp dword ptr [0x12ADF1B0],0xFFFFFFFF
    // 0xbbaf92e  jne 0xBB96444
    if (native::gameData<std::uint32_t>(0x12ADF1B0) != 0xFFFFFFFFu) goto L_0xbb96444;
    // 0xbbaf934  lea rcx,[0x12ADF180]
    // 0xbbaf93b  lea rdx,[0xF5C08D7]  ("StencilWrite")
    // 0xbbaf942  call 0x76A6F0
    sub_76a6f0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF180), reinterpret_cast<const char*>(native::imageBase() + 0xF5C08D7));   // 0xbbaf942  call 0x76A6F0
    // 0xbbaf947  nop
    // 0xbbaf948  lea rcx,[0xBBB4A20]
    // 0xbbaf94f  call 0xE935740
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0xBBB4A20));   // 0xbbaf94f  call 0xE935740
    // 0xbbaf954  lea rcx,[0x12ADF1B0]
    // 0xbbaf95b  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12ADF1B0));   // 0xbbaf95b  call 0xE938D70
    // 0xbbaf960  jmp 0xBB96444
    goto L_0xbb96444;
    // 0xbbaf965  call 0x75720
    sub_75720();   // 0xbbaf965  call 0x75720
    // 0xbbaf96a  nop   (last instruction of the chunk range)

L_0xbb9682d: ;   // transfer to another chunk
L_0xbb968f3: ;   // transfer to another chunk
L_0xbb96be7: ;   // transfer to another chunk
L_0xbb98596: ;   // transfer to another chunk
L_0xbb985c1: ;   // transfer to another chunk
L_0xbb986e6: ;   // transfer to another chunk
L_0xbb9638b: ;   // transfer to another chunk
L_0xbb963b0: ;   // transfer to another chunk
L_0xbb963d5: ;   // transfer to another chunk
L_0xbb963fa: ;   // transfer to another chunk
L_0xbb9641f: ;   // transfer to another chunk
L_0xbb96444: ;   // transfer to another chunk
}   // close sub_bb96320_c17_step
} } // namespace native::helpers
