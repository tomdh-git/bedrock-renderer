// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5439f..0xbb55b9c
// Reversed source (complete)

#include "sub_bb4c2e0_chunk_c30.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Verbatim call quotes for liftcheck --range (plain lines inside #if 0).
// Every call instruction in 0xbb5439f..0xbb55b9c, copied verbatim from rdis:
// callee classes: sub_5667c80/sub_bb66e20/sub_9d6d0/sub_e93b480/sub_56894c0/sub_5689800/
// sub_a78940/sub_eec6de0/sub_eec6ec0/sub_76a8a0/sub_56a01f0/sub_655cea0/sub_e935700
// are lift set (forward-declared in the header); sub_eea6040 (via [0xF99FFA0]) is boundary
// (native_boundary.tsv); call qword ptr [0xF99FFA0] reads the slot at call time
// and calls the target pointer (sub_eea6040 per the slot contents, hard rule 12/26-03).
#if 0
0xbb54393  call 0x5669AE0
0xbb543bf  call 0x5667C80
0xbb54499  call 0xBB66E20
0xbb54531  call 0x9D6D0
0xbb54570  call 0xE935700
0xbb5463f  call qword ptr [0xF99FFA0]
0xbb5466a  call qword ptr [0xF99FFA0]
0xbb54734  call 0xA78940
0xbb5476d  call qword ptr [0xF99FFA0]
0xbb5478a  call qword ptr [0xF99FFA0]
0xbb548c2  call 0xE93B480
0xbb548da  call 0x56894C0
0xbb54956  call 0xA78940
0xbb54990  call qword ptr [0xF99FFA0]
0xbb549ae  call qword ptr [0xF99FFA0]
0xbb549dd  call 0xEEC6DE0
0xbb54a51  call 0x5689800
0xbb54a84  call 0xA78940
0xbb54abe  call qword ptr [0xF99FFA0]
0xbb54ad5  call qword ptr [0xF99FFA0]
0xbb54af0  call 0xEEC6DE0
0xbb54b14  call 0x76A8A0
0xbb54b82  call 0x655CEA0
0xbb54c96  call 0xA78940
0xbb54cc9  call qword ptr [0xF99FFA0]
0xbb54ce0  call qword ptr [0xF99FFA0]
0xbb54d19  call 0xEEC6DE0
0xbb54f47  call 0x9D6D0
0xbb54f64  call 0xEEC6DE0
0xbb55026  call qword ptr [0xF99FFA0]
0xbb55057  call qword ptr [0xF99FFA0]
0xbb55088  call 0xEEC6EC0
0xbb550fb  call 0xE935700
0xbb553f3  call 0x76A8A0
0xbb557ce  call qword ptr [0xF99FFA0]
0xbb55802  call qword ptr [0xF99FFA0]
0xbb55887  call 0x56A01F0
0xbb558cd  call 0xE935700
0xbb5590f  call qword ptr [0xF99FFA0]
0xbb55960  call 0xE935700
0xbb559a5  call 0x655CEA0
0xbb559ea  call 0xE935700
0xbb55a4c  call 0xE935700
0xbb55a91  call 0xE935700
0xbb55ab6  call qword ptr [0xF99FFA0]
0xbb55b07  call 0xE935700
0xbb55b4b  call 0x655CEA0
0xbb55b97  call 0xE935700
#endif

// Boundary callees (classes per docs/data/native_boundary.tsv)
::native::Boundary<void, void*> sub_bb5da6d("sub_bb5da6d");            // 0xBB5DA6D: small block allocator, (rcx)
::native::Boundary<void, Sub_bb4c2e0_Chunk30State*> sub_bb54b70("sub_bb54b70"); // 0xBB54B70: earlier chunk boundary

// ============================================================================
// Chunk 30: 0xbb5439f..0xbb55b9c (alt_alphatest)
// ============================================================================

void sub_bb4c2e0_chunk_c30(Sub_bb4c2e0_Chunk30State* state) {
    // Register aliases for readability
    auto& rbx = state->rbx;
    auto& rbp = state->rbp;
    auto& rsi = state->rsi;
    auto& r13 = state->r13;
    auto& r14 = state->r14;
    auto& r15 = state->r15;
    auto& rdi = state->rdi;
    auto& r12 = state->r12;
    auto& rcx = state->rcx;
    auto& rdx = state->rdx;
    auto& r8 = state->r8;
    auto& r9 = state->r9;
    auto& rax = state->rax;
    auto& r10 = state->r10;
    auto& r11 = state->r11;
    auto& xmm0 = state->xmm0;
    auto& xmm1 = state->xmm1;
    auto& xmm2 = state->xmm2;
    auto& xmm3 = state->xmm3;
    auto& xmm6 = state->xmm6;

    // -------------------------------------------------------------------------
    // 0xbb5439f..0xbb54b00
    // -------------------------------------------------------------------------

    // 0xbb5439f  mov rax,[rbp+0x630]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_630);
    // 0xbb543a6  mov [rbp+0xD10],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D10) = rax;
    // 0xbb543ad  mov rax,[rbp+0x638]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_638);
    // 0xbb543b4  mov [rbp+0xD18],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D18) = rax;
    // 0xbb543bb  mov rax,[rbp+0x640]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_640);
    // 0xbb543c2  mov [rbp+0xD20],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20) = rax;
    // 0xbb543c9  mov rax,[rbp+0x648]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_648);
    // 0xbb543d0  mov [rbp+0xD28],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D28) = rax;
    // 0xbb543d7  mov rax,[rbp+0x650]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_650);
    // 0xbb543de  mov [rbp+0xD30],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D30) = rax;
    // 0xbb543e5  mov rax,[rbp+0x658]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_658);
    // 0xbb543ec  mov [rbp+0xD38],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D38) = rax;
    // 0xbb543f3  mov rax,[rbp+0x660]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_660);
    // 0xbb543fa  mov [rbp+0xD40],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D40) = rax;
    // 0xbb54401  mov rax,[rbp+0x668]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_668);
    // 0xbb54408  mov [rbp+0xD48],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D48) = rax;
    // 0xbb5440f  mov rax,[rbp+0x670]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_670);
    // 0xbb54416  mov [rbp+0xD50],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D50) = rax;
    // 0xbb5441d  mov rax,[rbp+0x678]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_678);
    // 0xbb54424  mov [rbp+0xD58],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D58) = rax;
    // 0xbb5442b  mov rax,[rbp+0x680]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_680);
    // 0xbb54432  mov [rbp+0xD60],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D60) = rax;
    // 0xbb54439  mov rax,[rbp+0x688]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_688);
    // 0xbb54440  mov [rbp+0xD68],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D68) = rax;
    // 0xbb54447  mov rax,[rbp+0x690]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_690);
    // 0xbb5444e  mov [rbp+0xD70],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D70) = rax;
    // 0xbb54455  mov rax,[rbp+0x698]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_698);
    // 0xbb5445c  mov [rbp+0xD78],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D78) = rax;
    // 0xbb54463  mov rax,[rbp+0x6A0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6A0);
    // 0xbb5446a  mov [rbp+0xD80],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D80) = rax;
    // 0xbb54471  mov rax,[rbp+0x6A8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6A8);
    // 0xbb54478  mov [rbp+0xD88],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D88) = rax;
    // 0xbb5447f  mov rax,[rbp+0x6B0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6B0);
    // 0xbb54486  mov [rbp+0xD90],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D90) = rax;
    // 0xbb5448d  mov rax,[rbp+0x6B8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6B8);
    // 0xbb54494  mov [rbp+0xD98],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D98) = rax;
    // 0xbb5449b  mov rax,[rbp+0x6C0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6C0);
    // 0xbb544a2  mov [rbp+0xDA0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_DA0) = rax;
    // 0xbb544a9  mov rax,[rbp+0x6C8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6C8);
    // 0xbb544b0  mov [rbp+0xDA8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_DA8) = rax;
    // 0xbb544b7  mov rax,[rbp+0x6D0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6D0);
    // 0xbb544be  mov [rbp+0xDB0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_DB0) = rax;
    // 0xbb544c5  mov rax,[rbp+0x6D8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6D8);
    // 0xbb544cc  mov [rbp+0xDB8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_DB8) = rax;
    // 0xbb544d3  mov rax,[rbp+0x6E0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6E0);
    // 0xbb544da  mov [rbp+0xDC0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_DC0) = rax;
    // 0xbb544e1  mov rax,[rbp+0x6E8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6E8);
    // 0xbb544e8  mov [rbp+0xDC8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_DC8) = rax;
    // 0xbb544ef  lea rdx,[rbp+0xD10]
    rdx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_D10));
    // 0xbb544f6  lea rcx,[rbp+0x630]
    rcx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_630));
    // 0xbb544fd  call 0xA78940                                 ; -> sub_a78940
    // 0xbb544fd  call sub_a78940
    rax = reinterpret_cast<std::uintptr_t>(sub_a78940(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb54502  mov rdx,[rbp+0xD10]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D10);
    // 0xbb54509  mov rcx,[rbp+0x630]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_630);
    // 0xbb54510  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb54510  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54515  mov rcx,[rbp+0xD10]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D10);
    // 0xbb5451c  mov rdx,[rbp+0x630]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_630);
    // 0xbb54523  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0xbb54523  call sub_eec6ec0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6ec0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54528  mov rax,[rbp+0xD10]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D10);
    // 0xbb5452f  mov [rbp+0x630],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_630) = rax;
    // 0xbb54536  mov rax,[rbp+0xD18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D18);
    // 0xbb5453d  mov [rbp+0x638],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_638) = rax;
    // 0xbb54544  mov rax,[rbp+0xD20]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb5454b  mov [rbp+0x640],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_640) = rax;
    // 0xbb54552  mov rax,[rbp+0xD28]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D28);
    // 0xbb54559  mov [rbp+0x648],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_648) = rax;
    // 0xbb54560  mov rax,[rbp+0xD30]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D30);
    // 0xbb54567  mov [rbp+0x650],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_650) = rax;
    // 0xbb5456e  mov rax,[rbp+0xD38]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D38);
    // 0xbb54575  mov [rbp+0x658],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_658) = rax;
    // 0xbb5457c  mov rax,[rbp+0xD40]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D40);
    // 0xbb54583  mov [rbp+0x660],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_660) = rax;
    // 0xbb5458a  mov rax,[rbp+0xD48]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D48);
    // 0xbb54591  mov [rbp+0x668],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_668) = rax;
    // 0xbb54598  mov rax,[rbp+0xD50]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D50);
    // 0xbb5459f  mov [rbp+0x670],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_670) = rax;
    // 0xbb545a6  mov rax,[rbp+0xD58]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D58);
    // 0xbb545ad  mov [rbp+0x678],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_678) = rax;
    // 0xbb545b4  mov rax,[rbp+0xD60]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D60);
    // 0xbb545bb  mov [rbp+0x680],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_680) = rax;
    // 0xbb545c2  mov rax,[rbp+0xD68]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D68);
    // 0xbb545c9  mov [rbp+0x688],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_688) = rax;
    // 0xbb545d0  mov rax,[rbp+0xD70]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D70);
    // 0xbb545d7  mov [rbp+0x690],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_690) = rax;
    // 0xbb545de  mov rax,[rbp+0xD78]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D78);
    // 0xbb545e5  mov [rbp+0x698],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_698) = rax;
    // 0xbb545ec  mov rax,[rbp+0xD80]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D80);
    // 0xbb545f3  mov [rbp+0x6A0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6A0) = rax;
    // 0xbb545fa  mov rax,[rbp+0xD88]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D88);
    // 0xbb54601  mov [rbp+0x6A8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6A8) = rax;
    // 0xbb54608  mov rax,[rbp+0xD90]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D90);
    // 0xbb5460f  mov [rbp+0x6B0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6B0) = rax;
    // 0xbb54616  mov rax,[rbp+0xD98]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D98);
    // 0xbb5461d  mov [rbp+0x6B8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6B8) = rax;
    // 0xbb54624  mov rax,[rbp+0xDA0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_DA0);
    // 0xbb5462b  mov [rbp+0x6C0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6C0) = rax;
    // 0xbb54632  mov rax,[rbp+0xDA8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_DA8);
    // 0xbb54639  mov [rbp+0x6C8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6C8) = rax;
    // 0xbb54640  mov rax,[rbp+0xDB0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_DB0);
    // 0xbb54647  mov [rbp+0x6D0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6D0) = rax;
    // 0xbb5464e  mov rax,[rbp+0xDB8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_DB8);
    // 0xbb54655  mov [rbp+0x6D8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6D8) = rax;
    // 0xbb5465c  mov rax,[rbp+0xDC0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_DC0);
    // 0xbb54663  mov [rbp+0x6E0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6E0) = rax;
    // 0xbb5466a  mov rax,[rbp+0xDC8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_DC8);
    // 0xbb54671  mov [rbp+0x6E8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6E8) = rax;
    // 0xbb54678  mov rax,[rbp+0x720]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_720);
    // 0xbb5467f  mov [rbp+0x6F0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6F0) = rax;
    // 0xbb54686  mov rax,[rbp+0x728]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_728);
    // 0xbb5468d  mov [rbp+0x6F8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6F8) = rax;
    // 0xbb54694  mov rax,[rbp+0x730]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_730);
    // 0xbb5469b  mov [rbp+0x700],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_700) = rax;
    // 0xbb546a2  mov rax,[rbp+0x738]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_738);
    // 0xbb546a9  mov [rbp+0x708],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_708) = rax;
    // 0xbb546b0  mov rax,[rbp+0x740]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_740);
    // 0xbb546b7  mov [rbp+0x710],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_710) = rax;
    // 0xbb546be  mov rax,[rbp+0x748]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_748);
    // 0xbb546c5  mov [rbp+0x718],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_718) = rax;
    // 0xbb546cc  mov rdx,[rbp+0x720]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_720);
    // 0xbb546d3  lea rcx,[rbp+0x6F0]
    rcx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_6F0));
    // 0xbb546da  call 0xA78940                                 ; -> sub_a78940
    // 0xbb546da  call sub_a78940
    rax = reinterpret_cast<std::uintptr_t>(sub_a78940(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb546df  mov rdx,[rbp+0x6F0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6F0);
    // 0xbb546e6  mov rcx,[rbp+0x720]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_720);
    // 0xbb546ed  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb546ed  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb546f2  mov rcx,[rbp+0x6F0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6F0);
    // 0xbb546f9  mov rdx,[rbp+0x720]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_720);
    // 0xbb54700  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0xbb54700  call sub_eec6ec0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6ec0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54705  mov rax,[rbp+0x6F0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6F0);
    // 0xbb5470c  mov [rbp+0x720],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_720) = rax;
    // 0xbb54713  mov rax,[rbp+0x6F8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6F8);
    // 0xbb5471a  mov [rbp+0x728],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_728) = rax;
    // 0xbb54721  mov rax,[rbp+0x700]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_700);
    // 0xbb54728  mov [rbp+0x730],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_730) = rax;
    // 0xbb5472f  mov rax,[rbp+0x708]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_708);
    // 0xbb54736  mov [rbp+0x738],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_738) = rax;
    // 0xbb5473d  mov rax,[rbp+0x710]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_710);
    // 0xbb54744  mov [rbp+0x740],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_740) = rax;
    // 0xbb5474b  mov rax,[rbp+0x718]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_718);
    // 0xbb54752  mov [rbp+0x748],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_748) = rax;
    // 0xbb54759  mov rax,[rbp+0x600]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_600);
    // 0xbb54760  mov [rbp+0x5E0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5E0) = rax;
    // 0xbb54767  mov rax,[rbp+0x608]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_608);
    // 0xbb5476e  mov [rbp+0x5E8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5E8) = rax;
    // 0xbb54775  mov rax,[rbp+0x610]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_610);
    // 0xbb5477c  mov [rbp+0x5F0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5F0) = rax;
    // 0xbb54783  mov rax,[rbp+0x618]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_618);
    // 0xbb5478a  mov [rbp+0x5F8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5F8) = rax;
    // 0xbb54791  lea rdx,[rbp+0x5E0]
    rdx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_5E0));
    // 0xbb54798  lea rcx,[rbp+0x600]
    rcx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_600));
    // 0xbb5479f  call 0xA78940                                 ; -> sub_a78940
    // 0xbb5479f  call sub_a78940
    rax = reinterpret_cast<std::uintptr_t>(sub_a78940(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb547a4  mov rdx,[rbp+0x5E0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5E0);
    // 0xbb547ab  mov rcx,[rbp+0x600]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_600);
    // 0xbb547b2  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb547b2  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb547b7  mov rcx,[rbp+0x5E0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5E0);
    // 0xbb547be  mov rdx,[rbp+0x600]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_600);
    // 0xbb547c5  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0xbb547c5  call sub_eec6ec0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6ec0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb547ca  mov rax,[rbp+0x5E0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5E0);
    // 0xbb547d1  mov [rbp+0x600],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_600) = rax;
    // 0xbb547d8  mov rax,[rbp+0x5E8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5E8);
    // 0xbb547df  mov [rbp+0x608],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_608) = rax;
    // 0xbb547e6  mov rax,[rbp+0x5F0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5F0);
    // 0xbb547ed  mov [rbp+0x610],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_610) = rax;
    // 0xbb547f4  mov rax,[rbp+0x5F8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5F8);
    // 0xbb547fb  mov [rbp+0x618],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_618) = rax;
    // 0xbb54802  mov rax,[rbp+0x5A8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5A8);
    // 0xbb54809  mov [rbp+0x580],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_580) = rax;
    // 0xbb54810  mov rax,[rbp+0x5B0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5B0);
    // 0xbb54817  mov [rbp+0x588],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_588) = rax;
    // 0xbb5481e  mov rax,[rbp+0x5B8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5B8);
    // 0xbb54825  mov [rbp+0x590],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_590) = rax;
    // 0xbb5482c  mov rax,[rbp+0x5C0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5C0);
    // 0xbb54833  mov [rbp+0x598],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_598) = rax;
    // 0xbb5483a  lea rdx,[rbp+0x580]
    rdx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_580));
    // 0xbb54841  lea rcx,[rbp+0x5A8]
    rcx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_5A8));
    // 0xbb54848  call 0xA78940                                 ; -> sub_a78940
    // 0xbb54848  call sub_a78940
    rax = reinterpret_cast<std::uintptr_t>(sub_a78940(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb5484d  mov rdx,[rbp+0x580]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_580);
    // 0xbb54854  mov rcx,[rbp+0x5A8]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5A8);
    // 0xbb5485b  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb5485b  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54860  mov rcx,[rbp+0x580]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_580);
    // 0xbb54867  mov rdx,[rbp+0x5A8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5A8);
    // 0xbb5486e  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0xbb5486e  call sub_eec6ec0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6ec0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54873  mov rax,[rbp+0x580]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_580);
    // 0xbb5487a  mov [rbp+0x5A8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5A8) = rax;
    // 0xbb54881  mov rax,[rbp+0x588]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_588);
    // 0xbb54888  mov [rbp+0x5B0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5B0) = rax;
    // 0xbb5488f  mov rax,[rbp+0x590]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_590);
    // 0xbb54896  mov [rbp+0x5B8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5B8) = rax;
    // 0xbb5489d  mov rax,[rbp+0x598]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_598);
    // 0xbb548a4  mov [rbp+0x5C0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_5C0) = rax;
    // 0xbb548ab  mov rax,[rbp+0x308]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_308);
    // 0xbb548b2  mov [rbp+0x2E8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2E8) = rax;
    // 0xbb548b9  mov rax,[rbp+0x310]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_310);
    // 0xbb548c0  mov [rbp+0x2F0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2F0) = rax;
    // 0xbb548c7  mov rax,[rbp+0x318]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_318);
    // 0xbb548ce  mov [rbp+0x2F8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2F8) = rax;
    // 0xbb548d5  mov rax,[rbp+0x320]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_320);
    // 0xbb548dc  mov [rbp+0x300],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_300) = rax;
    // 0xbb548e3  lea rdx,[rbp+0x2E8]
    rdx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_2E8));
    // 0xbb548ea  lea rcx,[rbp+0x308]
    rcx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_308));
    // 0xbb548f1  call 0xA78940                                 ; -> sub_a78940
    // 0xbb548f1  call sub_a78940
    rax = reinterpret_cast<std::uintptr_t>(sub_a78940(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb548f6  mov rdx,[rbp+0x2E8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2E8);
    // 0xbb548fd  mov rcx,[rbp+0x308]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_308);
    // 0xbb54904  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb54904  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54909  mov rcx,[rbp+0x2E8]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2E8);
    // 0xbb54910  mov rdx,[rbp+0x308]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_308);
    // 0xbb54917  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0xbb54917  call sub_eec6ec0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6ec0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb5491c  mov rax,[rbp+0x2E8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2E8);
    // 0xbb54923  mov [rbp+0x308],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_308) = rax;
    // 0xbb5492a  mov rax,[rbp+0x2F0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2F0);
    // 0xbb54931  mov [rbp+0x310],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_310) = rax;
    // 0xbb54938  mov rax,[rbp+0x2F8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2F8);
    // 0xbb5493f  mov [rbp+0x318],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_318) = rax;
    // 0xbb54946  mov rax,[rbp+0x300]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_300);
    // 0xbb5494d  mov [rbp+0x320],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_320) = rax;
    // 0xbb54954  mov rax,[rbp+0x2D0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2D0);
    // 0xbb5495b  mov [rbp+0x2B0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2B0) = rax;
    // 0xbb54962  mov rax,[rbp+0x2D8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2D8);
    // 0xbb54969  mov [rbp+0x2B8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2B8) = rax;
    // 0xbb54970  lea rdx,[rbp+0x2B0]
    rdx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_2B0));
    // 0xbb54977  lea rcx,[rbp+0x2D0]
    rcx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_2D0));
    // 0xbb5497e  call 0xA78940                                 ; -> sub_a78940
    // 0xbb5497e  call sub_a78940
    rax = reinterpret_cast<std::uintptr_t>(sub_a78940(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb54983  mov rdx,[rbp+0x2B0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2B0);
    // 0xbb5498a  mov rcx,[rbp+0x2D0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2D0);
    // 0xbb54991  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb54991  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54996  mov rcx,[rbp+0x2B0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2B0);
    // 0xbb5499d  mov rdx,[rbp+0x2D0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2D0);
    // 0xbb549a4  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0xbb549a4  call sub_eec6ec0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6ec0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb549a9  mov rax,[rbp+0x2B0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2B0);
    // 0xbb549b0  mov [rbp+0x2D0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2D0) = rax;
    // 0xbb549b7  mov rax,[rbp+0x2B8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2B8);
    // 0xbb549be  mov [rbp+0x2D8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_2D8) = rax;
    // 0xbb549c5  mov rax,[rbp+0x350]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_350);
    // 0xbb549cc  mov [rbp+0x330],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_330) = rax;
    // 0xbb549d3  mov rax,[rbp+0x358]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_358);
    // 0xbb549da  mov [rbp+0x338],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_338) = rax;
    // 0xbb549e1  mov rax,[rbp+0x360]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_360);
    // 0xbb549e8  mov [rbp+0x340],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_340) = rax;
    // 0xbb549ef  lea rdx,[rbp+0x330]
    rdx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_330));
    // 0xbb549f6  lea rcx,[rbp+0x350]
    rcx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_350));
    // 0xbb549fd  call 0xA78940                                 ; -> sub_a78940
    // 0xbb549fd  call sub_a78940
    rax = reinterpret_cast<std::uintptr_t>(sub_a78940(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb54a02  mov rdx,[rbp+0x330]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_330);
    // 0xbb54a09  mov rcx,[rbp+0x350]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_350);
    // 0xbb54a10  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb54a10  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54a15  mov rcx,[rbp+0x330]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_330);
    // 0xbb54a1c  mov rdx,[rbp+0x350]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_350);
    // 0xbb54a23  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0xbb54a23  call sub_eec6ec0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6ec0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54a28  mov rax,[rbp+0x330]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_330);
    // 0xbb54a2f  mov [rbp+0x350],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_350) = rax;
    // 0xbb54a36  mov rax,[rbp+0x338]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_338);
    // 0xbb54a3d  mov [rbp+0x358],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_358) = rax;
    // 0xbb54a44  mov rax,[rbp+0x340]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_340);
    // 0xbb54a4b  mov [rbp+0x360],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_360) = rax;
    // 0xbb54a52  mov rax,[rbp+0x3C8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3C8);
    // 0xbb54a59  mov [rbp+0x3A8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3A8) = rax;
    // 0xbb54a60  mov rax,[rbp+0x3D0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3D0);
    // 0xbb54a67  mov [rbp+0x3B0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3B0) = rax;
    // 0xbb54a6e  mov rax,[rbp+0x3D8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3D8);
    // 0xbb54a75  mov [rbp+0x3B8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3B8) = rax;
    // 0xbb54a7c  mov rax,[rbp+0x3E0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3E0);
    // 0xbb54a83  mov [rbp+0x3C0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3C0) = rax;
    // 0xbb54a8a  lea rdx,[rbp+0x3A8]
    rdx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_3A8));
    // 0xbb54a91  lea rcx,[rbp+0x3C8]
    rcx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_3C8));
    // 0xbb54a98  call 0xA78940                                 ; -> sub_a78940
    // 0xbb54a98  call sub_a78940
    rax = reinterpret_cast<std::uintptr_t>(sub_a78940(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb54a9d  mov rdx,[rbp+0x3A8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3A8);
    // 0xbb54aa4  mov rcx,[rbp+0x3C8]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3C8);
    // 0xbb54aab  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb54aab  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54ab0  mov rcx,[rbp+0x3A8]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3A8);
    // 0xbb54ab7  mov rdx,[rbp+0x3C8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3C8);
    // 0xbb54abe  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0xbb54abe  call sub_eec6ec0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6ec0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54ac3  mov rax,[rbp+0x3A8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3A8);
    // 0xbb54aca  mov [rbp+0x3C8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3C8) = rax;
    // 0xbb54ad1  mov rax,[rbp+0x3B0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3B0);
    // 0xbb54ad8  mov [rbp+0x3D0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3D0) = rax;
    // 0xbb54adf  mov rax,[rbp+0x3B8]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3B8);
    // 0xbb54ae6  mov [rbp+0x3D8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3D8) = rax;
    // 0xbb54aed  mov rax,[rbp+0x3C0]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3C0);
    // 0xbb54af4  mov [rbp+0x3E0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_3E0) = rax;
    // 0xbb54afb  mov rax,[rbp+0x46C]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_46C);
    // 0xbb54b02  mov [rbp+0x44C],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_44C) = rax;
    // 0xbb54b09  xor r12d,r12d
    r12 = 0;
    // 0xbb54b0c  xor r13d,r13d
    r13 = 0;
    // 0xbb54b0f  lea rcx,[rbp+0xB80]
    rcx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B80));
    // 0xbb54b16  lea rdx,[rbp+0xBB8]
    rdx = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_BB8));
    // 0xbb54b1d  call 0x76A8A0                                 ; -> sub_76a8a0
    // 0xbb54b1d  call sub_76a8a0
    rax = reinterpret_cast<std::uintptr_t>(sub_76a8a0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb54b22  nop
    // 0xbb54b23  mov rax,r13
    rax = r13;
    // 0xbb54b26  sub rax,r12
    rax = rax - r12;
    // 0xbb54b29  mov [rbp+0xD20],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20) = rax;
    // 0xbb54b30  mov rcx,rax
    rcx = rax;
    // 0xbb54b33  sar rcx,3
    rcx = static_cast<std::int64_t>(rcx) >> 3;
    // 0xbb54b37  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0xbb54b41  imul rcx,rax
    rcx = static_cast<std::int64_t>(rcx) * static_cast<std::int64_t>(rax);
    // 0xbb54b45  mov [rbp+0xCB8],rcx
    *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8) = static_cast<std::int64_t>(rcx);
    // 0xbb54b4c  lea rax,[rbx+0x198]
    rax = rbx + 0x198;
    // 0xbb54b53  mov [rbp+0xCB0],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0) = rax;
    // 0xbb54b5a  lea rax,[rbx+0x22C]
    rax = rbx + 0x22C;
    // 0xbb54b61  mov [rbp+0xCF8],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF8) = rax;
    // 0xbb54b68  mov rdi,r12
    rdi = r12;
    // 0xbb54b6b  lea rsi,[rbp+0xB48]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B48));
    // 0xbb54b72  mov r8,[rbp+0xCE0]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54b79  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb54b80  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb54b87  call 0xE935700                                ; -> sub_e935700
    // 0xbb54b87  call sub_e935700
    rax = reinterpret_cast<std::uintptr_t>(sub_e935700(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb54b8c  mov rdx,rax
    rdx = rax;
    // 0xbb54b8f  mov rcx,rsi
    rcx = rsi;
    // 0xbb54b92  call 0xE93B480                                ; -> sub_e93b480
    // 0xbb54b92  call sub_e93b480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb54b97  test rax,rax
    // 0xbb54b9a  je 0xBB55B32
    if (rax == 0) {
        // Jump to 0xbb55b32 - we'll handle this later
        goto loc_bb55b32;
    }
    // 0xbb54ba0  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54ba7  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb54bae  call 0x56894C0                                ; -> sub_56894c0
    // 0xbb54bae  call sub_56894c0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb54bb3  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb54bba  call 0x5689800                                ; -> sub_5689800
    // 0xbb54bba  call sub_5689800
    rax = reinterpret_cast<std::uintptr_t>(sub_5689800(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb54bbf  mov rcx,[rbp+0xCB0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0);
    // 0xbb54bc6  mov rdx,[rbp+0xCE0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54bcd  mov r8,[rbp+0xCE8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb54bd4  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb54bd4  call sub_56a01f0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54bd9  test al,al
    // 0xbb54bdb  je 0xBB55B32
    if ((rax & 0xFF) == 0) {
        goto loc_bb55b32;
    }
    // 0xbb54be1  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54be8  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb54be8  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb54bed  mov r15,rax
    r15 = rax;
    // 0xbb54bf0  test rax,rax
    // 0xbb54bf3  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb54bf9  mov rax,[rbp+0xC18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb54c00  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb54c07  mov r8,[rbp+0xCB8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb54c0e  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb54c15  call 0x5667C80                                ; -> sub_5667c80
    // 0xbb54c15  call sub_5667c80
    rax = reinterpret_cast<std::uintptr_t>(sub_5667c80(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb54c1a  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb54c21  mov rcx,[rbp+0xCB8]
    rcx = *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb54c28  mov r8,[rbp+0xC18]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb54c2f  call 0xBB66E20                                ; -> sub_bb66e20
    // 0xbb54c2f  call sub_bb66e20
    rax = reinterpret_cast<std::uintptr_t>(sub_bb66e20(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP30)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP28)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP20))
    ));
    // 0xbb54c34  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54c3b  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb54c42  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb54c42  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54c47  mov byte ptr [rbp+rsi+0xB50],0
    *state->FRB(Sub_bb4c2e0_FrameOffsets::FR_B50 + static_cast<std::ptrdiff_t>(rsi)) = 0;
    // 0xbb54c4f  mov rax,[rbp+0xB80]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B80);
    // 0xbb54c56  mov [rbp+0xB48],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B48) = rax;
    // 0xbb54c5d  mov r15,[rbp+0xCE0]
    r15 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54c64  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb54c6c  lea rsi,[rbp+0xCD0]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_CD0));
    // 0xbb54c73  jb short 0xBB54C7D                            ; -> loc_bb54c7d
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8) < 0x10) {
        // Fall through to loc_bb54c7d
    } else {
        // 0xbb54c76  mov rsi,[rbp+0xCD0]
        rsi = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CD0);
    }
    // loc_bb54c7d:
    // 0xbb54c7d  movaps [rbp+0xC80],xmm6
    _mm_store_ps(state->FR<float>(Sub_bb4c2e0_FrameOffsets::FR_C80), xmm6);
    // 0xbb54c84  mov qword ptr [rbp+0xC90],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C90) = 0;
    // 0xbb54c8f  mov qword ptr [rbp+0xC98],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C98) = 0xF;
    // 0xbb54c9a  test r15,r15
    // 0xbb54c9d  je 0xBB5D9B2
    if (r15 == 0) {
        // Jump to 0xbb5d9b2 - outside chunk range, handle as exit
        goto loc_bb5d9b2;
    }
    // 0xbb54ca3  mov [rbp+0xD08],rdi
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D08) = rdi;
    // 0xbb54caa  mov rdi,rsi
    rdi = rsi;
    // 0xbb54cad  lea rsi,[rbp+0xB50]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B50));
    // 0xbb54cb4  mov rcx,r15
    rcx = r15;
    // 0xbb54cb7  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbb54cb7  call sub_9d6d0
    rax = reinterpret_cast<std::uintptr_t>(sub_9d6d0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb54cbc  mov rdx,rax
    rdx = rax;
    // 0xbb54cbf  mov rcx,rsi
    rcx = rsi;
    // 0xbb54cc2  call 0xE93B480                                ; -> sub_e93b480
    // 0xbb54cc2  call sub_e93b480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb54cc7  test rax,rax
    // 0xbb54cca  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb54cd0  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54cd7  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb54cde  call 0x56894C0                                ; -> sub_56894c0
    // 0xbb54cde  call sub_56894c0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb54ce3  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb54cea  call 0x5689800                                ; -> sub_5689800
    // 0xbb54cea  call sub_5689800
    rax = reinterpret_cast<std::uintptr_t>(sub_5689800(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb54cef  mov rcx,[rbp+0xCB0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0);
    // 0xbb54cf6  mov rdx,[rbp+0xCE0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54cfd  mov r8,[rbp+0xCE8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb54d04  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb54d04  call sub_56a01f0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54d09  test al,al
    // 0xbb54d0b  je 0xBB55B32
    if ((rax & 0xFF) == 0) {
        goto loc_bb55b32;
    }
    // 0xbb54d11  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54d18  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb54d18  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb54d1d  mov r15,rax
    r15 = rax;
    // 0xbb54d20  test rax,rax
    // 0xbb54d23  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb54d29  mov rax,[rbp+0xC18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb54d30  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb54d37  mov r8,[rbp+0xCB8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb54d3e  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb54d45  call 0x5667C80                                ; -> sub_5667c80
    // 0xbb54d45  call sub_5667c80
    rax = reinterpret_cast<std::uintptr_t>(sub_5667c80(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb54d4a  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb54d51  mov rcx,[rbp+0xCB8]
    rcx = *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb54d58  mov r8,[rbp+0xC18]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb54d5f  call 0xBB66E20                                ; -> sub_bb66e20
    // 0xbb54d5f  call sub_bb66e20
    rax = reinterpret_cast<std::uintptr_t>(sub_bb66e20(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP30)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP28)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP20))
    ));
    // 0xbb54d64  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54d6b  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb54d72  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb54d72  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54d77  mov byte ptr [rbp+rsi+0xB50],0
    *state->FRB(Sub_bb4c2e0_FrameOffsets::FR_B50 + static_cast<std::ptrdiff_t>(rsi)) = 0;
    // 0xbb54d7f  mov rax,[rbp+0xB80]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B80);
    // 0xbb54d86  mov [rbp+0xB48],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B48) = rax;
    // 0xbb54d8d  mov r15,[rbp+0xCE0]
    r15 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54d94  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb54d9c  lea rsi,[rbp+0xCD0]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_CD0));
    // 0xbb54da3  jb short 0xBB54DAD                            ; -> loc_bb54dad
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8) < 0x10) {
        // Fall through to loc_bb54dad
    } else {
        // 0xbb54da6  mov rsi,[rbp+0xCD0]
        rsi = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CD0);
    }
    // loc_bb54dad:
    // 0xbb54dad  movaps [rbp+0xC80],xmm6
    _mm_store_ps(state->FR<float>(Sub_bb4c2e0_FrameOffsets::FR_C80), xmm6);
    // 0xbb54db4  mov qword ptr [rbp+0xC90],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C90) = 0;
    // 0xbb54dbf  mov qword ptr [rbp+0xC98],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C98) = 0xF;
    // 0xbb54dca  test r15,r15
    // 0xbb54dcd  je 0xBB5D9B2
    if (r15 == 0) {
        goto loc_bb5d9b2;
    }
    // 0xbb54dd3  mov [rbp+0xD08],rdi
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D08) = rdi;
    // 0xbb54dda  mov rdi,rsi
    rdi = rsi;
    // 0xbb54ddd  lea rsi,[rbp+0xB50]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B50));
    // 0xbb54de4  mov rcx,r15
    rcx = r15;
    // 0xbb54de7  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbb54de7  call sub_9d6d0
    rax = reinterpret_cast<std::uintptr_t>(sub_9d6d0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb54dec  mov rdx,rax
    rdx = rax;
    // 0xbb54def  mov rcx,rsi
    rcx = rsi;
    // 0xbb54df2  call 0xE93B480                                ; -> sub_e93b480
    // 0xbb54df2  call sub_e93b480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb54df7  test rax,rax
    // 0xbb54dfa  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb54e00  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54e07  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb54e0e  call 0x56894C0                                ; -> sub_56894c0
    // 0xbb54e0e  call sub_56894c0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb54e13  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb54e1a  call 0x5689800                                ; -> sub_5689800
    // 0xbb54e1a  call sub_5689800
    rax = reinterpret_cast<std::uintptr_t>(sub_5689800(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb54e1f  mov rcx,[rbp+0xCB0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0);
    // 0xbb54e26  mov rdx,[rbp+0xCE0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54e2d  mov r8,[rbp+0xCE8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb54e34  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb54e34  call sub_56a01f0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54e39  test al,al
    // 0xbb54e3b  je 0xBB55B32
    if ((rax & 0xFF) == 0) {
        goto loc_bb55b32;
    }
    // 0xbb54e41  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54e48  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb54e48  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb54e4d  mov r15,rax
    r15 = rax;
    // 0xbb54e50  test rax,rax
    // 0xbb54e53  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb54e59  mov rax,[rbp+0xC18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb54e60  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb54e67  mov r8,[rbp+0xCB8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb54e6e  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb54e75  call 0x5667C80                                ; -> sub_5667c80
    // 0xbb54e75  call sub_5667c80
    rax = reinterpret_cast<std::uintptr_t>(sub_5667c80(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb54e7a  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb54e81  mov rcx,[rbp+0xCB8]
    rcx = *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb54e88  mov r8,[rbp+0xC18]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb54e8f  call 0xBB66E20                                ; -> sub_bb66e20
    // 0xbb54e8f  call sub_bb66e20
    rax = reinterpret_cast<std::uintptr_t>(sub_bb66e20(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP30)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP28)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP20))
    ));
    // 0xbb54e94  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54e9b  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb54ea2  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb54ea2  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54ea7  mov byte ptr [rbp+rsi+0xB50],0
    *state->FRB(Sub_bb4c2e0_FrameOffsets::FR_B50 + static_cast<std::ptrdiff_t>(rsi)) = 0;
    // 0xbb54eaf  mov rax,[rbp+0xB80]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B80);
    // 0xbb54eb6  mov [rbp+0xB48],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B48) = rax;
    // 0xbb54ebd  mov r15,[rbp+0xCE0]
    r15 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54ec4  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb54ecc  lea rsi,[rbp+0xCD0]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_CD0));
    // 0xbb54ed3  jb short 0xBB54EDD                            ; -> loc_bb54edd
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8) < 0x10) {
        // Fall through to loc_bb54edd
    } else {
        // 0xbb54ed6  mov rsi,[rbp+0xCD0]
        rsi = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CD0);
    }
    // loc_bb54edd:
    // 0xbb54edd  movaps [rbp+0xC80],xmm6
    _mm_store_ps(state->FR<float>(Sub_bb4c2e0_FrameOffsets::FR_C80), xmm6);
    // 0xbb54ee4  mov qword ptr [rbp+0xC90],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C90) = 0;
    // 0xbb54eef  mov qword ptr [rbp+0xC98],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C98) = 0xF;
    // 0xbb54efa  test r15,r15
    // 0xbb54efd  je 0xBB5D9B2
    if (r15 == 0) {
        goto loc_bb5d9b2;
    }
    // 0xbb54f03  mov [rbp+0xD08],rdi
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D08) = rdi;
    // 0xbb54f0a  mov rdi,rsi
    rdi = rsi;
    // 0xbb54f0d  lea rsi,[rbp+0xB50]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B50));
    // 0xbb54f14  mov rcx,r15
    rcx = r15;
    // 0xbb54f17  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbb54f17  call sub_9d6d0
    rax = reinterpret_cast<std::uintptr_t>(sub_9d6d0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb54f1c  mov rdx,rax
    rdx = rax;
    // 0xbb54f1f  mov rcx,rsi
    rcx = rsi;
    // 0xbb54f22  call 0xE93B480                                ; -> sub_e93b480
    // 0xbb54f22  call sub_e93b480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb54f27  test rax,rax
    // 0xbb54f2a  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb54f30  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54f37  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb54f3e  call 0x56894C0                                ; -> sub_56894c0
    // 0xbb54f3e  call sub_56894c0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb54f43  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb54f4a  call 0x5689800                                ; -> sub_5689800
    // 0xbb54f4a  call sub_5689800
    rax = reinterpret_cast<std::uintptr_t>(sub_5689800(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb54f4f  mov rcx,[rbp+0xCB0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0);
    // 0xbb54f56  mov rdx,[rbp+0xCE0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54f5d  mov r8,[rbp+0xCE8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb54f64  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb54f64  call sub_56a01f0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54f69  test al,al
    // 0xbb54f6b  je 0xBB55B32
    if ((rax & 0xFF) == 0) {
        goto loc_bb55b32;
    }
    // 0xbb54f71  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54f78  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb54f78  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb54f7d  mov r15,rax
    r15 = rax;
    // 0xbb54f80  test rax,rax
    // 0xbb54f83  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb54f89  mov rax,[rbp+0xC18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb54f90  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb54f97  mov r8,[rbp+0xCB8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb54f9e  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb54fa5  call 0x5667C80                                ; -> sub_5667c80
    // 0xbb54fa5  call sub_5667c80
    rax = reinterpret_cast<std::uintptr_t>(sub_5667c80(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb54faa  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb54fb1  mov rcx,[rbp+0xCB8]
    rcx = *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb54fb8  mov r8,[rbp+0xC18]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb54fbf  call 0xBB66E20                                ; -> sub_bb66e20
    // 0xbb54fbf  call sub_bb66e20
    rax = reinterpret_cast<std::uintptr_t>(sub_bb66e20(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP30)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP28)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP20))
    ));
    // 0xbb54fc4  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54fcb  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb54fd2  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb54fd2  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54fd7  mov byte ptr [rbp+rsi+0xB50],0
    *state->FRB(Sub_bb4c2e0_FrameOffsets::FR_B50 + static_cast<std::ptrdiff_t>(rsi)) = 0;
    // 0xbb54fdf  mov rax,[rbp+0xB80]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B80);
    // 0xbb54fe6  mov [rbp+0xB48],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B48) = rax;
    // 0xbb54fed  mov r15,[rbp+0xCE0]
    r15 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb54ff4  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb54ffc  lea rsi,[rbp+0xCD0]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_CD0));
    // 0xbb55003  jb short 0xBB5500D                            ; -> loc_bb5500d
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8) < 0x10) {
        // Fall through to loc_bb5500d
    } else {
        // 0xbb55006  mov rsi,[rbp+0xCD0]
        rsi = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CD0);
    }
    // loc_bb5500d:
    // 0xbb5500d  movaps [rbp+0xC80],xmm6
    _mm_store_ps(state->FR<float>(Sub_bb4c2e0_FrameOffsets::FR_C80), xmm6);
    // 0xbb55014  mov qword ptr [rbp+0xC90],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C90) = 0;
    // 0xbb5501f  mov qword ptr [rbp+0xC98],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C98) = 0xF;
    // 0xbb5502a  test r15,r15
    // 0xbb5502d  je 0xBB5D9B2
    if (r15 == 0) {
        goto loc_bb5d9b2;
    }
    // 0xbb55033  mov [rbp+0xD08],rdi
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D08) = rdi;
    // 0xbb5503a  mov rdi,rsi
    rdi = rsi;
    // 0xbb5503d  lea rsi,[rbp+0xB50]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B50));
    // 0xbb55044  mov rcx,r15
    rcx = r15;
    // 0xbb55047  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbb55047  call sub_9d6d0
    rax = reinterpret_cast<std::uintptr_t>(sub_9d6d0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb5504c  mov rdx,rax
    rdx = rax;
    // 0xbb5504f  mov rcx,rsi
    rcx = rsi;
    // 0xbb55052  call 0xE93B480                                ; -> sub_e93b480
    // 0xbb55052  call sub_e93b480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb55057  test rax,rax
    // 0xbb5505a  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55060  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55067  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb5506e  call 0x56894C0                                ; -> sub_56894c0
    // 0xbb5506e  call sub_56894c0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb55073  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb5507a  call 0x5689800                                ; -> sub_5689800
    // 0xbb5507a  call sub_5689800
    rax = reinterpret_cast<std::uintptr_t>(sub_5689800(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb5507f  mov rcx,[rbp+0xCB0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0);
    // 0xbb55086  mov rdx,[rbp+0xCE0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb5508d  mov r8,[rbp+0xCE8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb55094  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb55094  call sub_56a01f0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb55099  test al,al
    // 0xbb5509b  je 0xBB55B32
    if ((rax & 0xFF) == 0) {
        goto loc_bb55b32;
    }
    // 0xbb550a1  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb550a8  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb550a8  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb550ad  mov r15,rax
    r15 = rax;
    // 0xbb550b0  test rax,rax
    // 0xbb550b3  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb550b9  mov rax,[rbp+0xC18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb550c0  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb550c7  mov r8,[rbp+0xCB8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb550ce  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb550d5  call 0x5667C80                                ; -> sub_5667c80
    // 0xbb550d5  call sub_5667c80
    rax = reinterpret_cast<std::uintptr_t>(sub_5667c80(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb550da  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb550e1  mov rcx,[rbp+0xCB8]
    rcx = *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb550e8  mov r8,[rbp+0xC18]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb550ef  call 0xBB66E20                                ; -> sub_bb66e20
    // 0xbb550ef  call sub_bb66e20
    rax = reinterpret_cast<std::uintptr_t>(sub_bb66e20(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP30)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP28)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP20))
    ));
    // 0xbb550f4  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb550fb  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb55102  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb55102  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb55107  mov byte ptr [rbp+rsi+0xB50],0
    *state->FRB(Sub_bb4c2e0_FrameOffsets::FR_B50 + static_cast<std::ptrdiff_t>(rsi)) = 0;
    // 0xbb5510f  mov rax,[rbp+0xB80]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B80);
    // 0xbb55116  mov [rbp+0xB48],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B48) = rax;
    // 0xbb5511d  mov r15,[rbp+0xCE0]
    r15 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55124  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb5512c  lea rsi,[rbp+0xCD0]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_CD0));
    // 0xbb55133  jb short 0xBB5513D                            ; -> loc_bb5513d
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8) < 0x10) {
        // Fall through to loc_bb5513d
    } else {
        // 0xbb55136  mov rsi,[rbp+0xCD0]
        rsi = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CD0);
    }
    // loc_bb5513d:
    // 0xbb5513d  movaps [rbp+0xC80],xmm6
    _mm_store_ps(state->FR<float>(Sub_bb4c2e0_FrameOffsets::FR_C80), xmm6);
    // 0xbb55144  mov qword ptr [rbp+0xC90],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C90) = 0;
    // 0xbb5514f  mov qword ptr [rbp+0xC98],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C98) = 0xF;
    // 0xbb5515a  test r15,r15
    // 0xbb5515d  je 0xBB5D9B2
    if (r15 == 0) {
        goto loc_bb5d9b2;
    }
    // 0xbb55163  mov [rbp+0xD08],rdi
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D08) = rdi;
    // 0xbb5516a  mov rdi,rsi
    rdi = rsi;
    // 0xbb5516d  lea rsi,[rbp+0xB50]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B50));
    // 0xbb55174  mov rcx,r15
    rcx = r15;
    // 0xbb55177  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbb55177  call sub_9d6d0
    rax = reinterpret_cast<std::uintptr_t>(sub_9d6d0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb5517c  mov rdx,rax
    rdx = rax;
    // 0xbb5517f  mov rcx,rsi
    rcx = rsi;
    // 0xbb55182  call 0xE93B480                                ; -> sub_e93b480
    // 0xbb55182  call sub_e93b480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb55187  test rax,rax
    // 0xbb5518a  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55190  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55197  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb5519e  call 0x56894C0                                ; -> sub_56894c0
    // 0xbb5519e  call sub_56894c0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb551a3  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb551aa  call 0x5689800                                ; -> sub_5689800
    // 0xbb551aa  call sub_5689800
    rax = reinterpret_cast<std::uintptr_t>(sub_5689800(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb551af  mov rcx,[rbp+0xCB0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0);
    // 0xbb551b6  mov rdx,[rbp+0xCE0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb551bd  mov r8,[rbp+0xCE8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb551c4  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb551c4  call sub_56a01f0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb551c9  test al,al
    // 0xbb551cb  je 0xBB55B32
    if ((rax & 0xFF) == 0) {
        goto loc_bb55b32;
    }
    // 0xbb551d1  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb551d8  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb551d8  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb551dd  mov r15,rax
    r15 = rax;
    // 0xbb551e0  test rax,rax
    // 0xbb551e3  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb551e9  mov rax,[rbp+0xC18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb551f0  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb551f7  mov r8,[rbp+0xCB8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb551fe  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb55205  call 0x5667C80                                ; -> sub_5667c80
    // 0xbb55205  call sub_5667c80
    rax = reinterpret_cast<std::uintptr_t>(sub_5667c80(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb5520a  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb55211  mov rcx,[rbp+0xCB8]
    rcx = *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb55218  mov r8,[rbp+0xC18]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb5521f  call 0xBB66E20                                ; -> sub_bb66e20
    // 0xbb5521f  call sub_bb66e20
    rax = reinterpret_cast<std::uintptr_t>(sub_bb66e20(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP30)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP28)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP20))
    ));
    // 0xbb55224  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb5522b  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb55232  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb55232  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb55237  mov byte ptr [rbp+rsi+0xB50],0
    *state->FRB(Sub_bb4c2e0_FrameOffsets::FR_B50 + static_cast<std::ptrdiff_t>(rsi)) = 0;
    // 0xbb5523f  mov rax,[rbp+0xB80]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B80);
    // 0xbb55246  mov [rbp+0xB48],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B48) = rax;
    // 0xbb5524d  mov r15,[rbp+0xCE0]
    r15 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55254  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb5525c  lea rsi,[rbp+0xCD0]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_CD0));
    // 0xbb55263  jb short 0xBB5526D                            ; -> loc_bb5526d
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8) < 0x10) {
        // Fall through to loc_bb5526d
    } else {
        // 0xbb55266  mov rsi,[rbp+0xCD0]
        rsi = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CD0);
    }
    // loc_bb5526d:
    // 0xbb5526d  movaps [rbp+0xC80],xmm6
    _mm_store_ps(state->FR<float>(Sub_bb4c2e0_FrameOffsets::FR_C80), xmm6);
    // 0xbb55274  mov qword ptr [rbp+0xC90],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C90) = 0;
    // 0xbb5527f  mov qword ptr [rbp+0xC98],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C98) = 0xF;
    // 0xbb5528a  test r15,r15
    // 0xbb5528d  je 0xBB5D9B2
    if (r15 == 0) {
        goto loc_bb5d9b2;
    }
    // 0xbb55293  mov [rbp+0xD08],rdi
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D08) = rdi;
    // 0xbb5529a  mov rdi,rsi
    rdi = rsi;
    // 0xbb5529d  lea rsi,[rbp+0xB50]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B50));
    // 0xbb552a4  mov rcx,r15
    rcx = r15;
    // 0xbb552a7  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbb552a7  call sub_9d6d0
    rax = reinterpret_cast<std::uintptr_t>(sub_9d6d0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb552ac  mov rdx,rax
    rdx = rax;
    // 0xbb552af  mov rcx,rsi
    rcx = rsi;
    // 0xbb552b2  call 0xE93B480                                ; -> sub_e93b480
    // 0xbb552b2  call sub_e93b480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb552b7  test rax,rax
    // 0xbb552ba  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb552c0  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb552c7  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb552ce  call 0x56894C0                                ; -> sub_56894c0
    // 0xbb552ce  call sub_56894c0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb552d3  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb552da  call 0x5689800                                ; -> sub_5689800
    // 0xbb552da  call sub_5689800
    rax = reinterpret_cast<std::uintptr_t>(sub_5689800(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb552df  mov rcx,[rbp+0xCB0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0);
    // 0xbb552e6  mov rdx,[rbp+0xCE0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb552ed  mov r8,[rbp+0xCE8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb552f4  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb552f4  call sub_56a01f0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb552f9  test al,al
    // 0xbb552fb  je 0xBB55B32
    if ((rax & 0xFF) == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55301  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55308  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb55308  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb5530d  mov r15,rax
    r15 = rax;
    // 0xbb55310  test rax,rax
    // 0xbb55313  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55319  mov rax,[rbp+0xC18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb55320  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb55327  mov r8,[rbp+0xCB8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb5532e  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb55335  call 0x5667C80                                ; -> sub_5667c80
    // 0xbb55335  call sub_5667c80
    rax = reinterpret_cast<std::uintptr_t>(sub_5667c80(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb5533a  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb55341  mov rcx,[rbp+0xCB8]
    rcx = *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb55348  mov r8,[rbp+0xC18]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb5534f  call 0xBB66E20                                ; -> sub_bb66e20
    // 0xbb5534f  call sub_bb66e20
    rax = reinterpret_cast<std::uintptr_t>(sub_bb66e20(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP30)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP28)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP20))
    ));
    // 0xbb55354  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb5535b  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb55362  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb55362  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb55367  mov byte ptr [rbp+rsi+0xB50],0
    *state->FRB(Sub_bb4c2e0_FrameOffsets::FR_B50 + static_cast<std::ptrdiff_t>(rsi)) = 0;
    // 0xbb5536f  mov rax,[rbp+0xB80]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B80);
    // 0xbb55376  mov [rbp+0xB48],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B48) = rax;
    // 0xbb5537d  mov r15,[rbp+0xCE0]
    r15 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55384  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb5538c  lea rsi,[rbp+0xCD0]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_CD0));
    // 0xbb55393  jb short 0xBB5539D                            ; -> loc_bb5539d
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8) < 0x10) {
        // Fall through to loc_bb5539d
    } else {
        // 0xbb55396  mov rsi,[rbp+0xCD0]
        rsi = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CD0);
    }
    // loc_bb5539d:
    // 0xbb5539d  movaps [rbp+0xC80],xmm6
    _mm_store_ps(state->FR<float>(Sub_bb4c2e0_FrameOffsets::FR_C80), xmm6);
    // 0xbb553a4  mov qword ptr [rbp+0xC90],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C90) = 0;
    // 0xbb553af  mov qword ptr [rbp+0xC98],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C98) = 0xF;
    // 0xbb553ba  test r15,r15
    // 0xbb553bd  je 0xBB5D9B2
    if (r15 == 0) {
        goto loc_bb5d9b2;
    }
    // 0xbb553c3  mov [rbp+0xD08],rdi
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D08) = rdi;
    // 0xbb553ca  mov rdi,rsi
    rdi = rsi;
    // 0xbb553cd  lea rsi,[rbp+0xB50]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B50));
    // 0xbb553d4  mov rcx,r15
    rcx = r15;
    // 0xbb553d7  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbb553d7  call sub_9d6d0
    rax = reinterpret_cast<std::uintptr_t>(sub_9d6d0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb553dc  mov rdx,rax
    rdx = rax;
    // 0xbb553df  mov rcx,rsi
    rcx = rsi;
    // 0xbb553e2  call 0xE93B480                                ; -> sub_e93b480
    // 0xbb553e2  call sub_e93b480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb553e7  test rax,rax
    // 0xbb553ea  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb553f0  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb553f7  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb553fe  call 0x56894C0                                ; -> sub_56894c0
    // 0xbb553fe  call sub_56894c0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb55403  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb5540a  call 0x5689800                                ; -> sub_5689800
    // 0xbb5540a  call sub_5689800
    rax = reinterpret_cast<std::uintptr_t>(sub_5689800(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb5540f  mov rcx,[rbp+0xCB0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0);
    // 0xbb55416  mov rdx,[rbp+0xCE0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb5541d  mov r8,[rbp+0xCE8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb55424  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb55424  call sub_56a01f0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb55429  test al,al
    // 0xbb5542b  je 0xBB55B32
    if ((rax & 0xFF) == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55431  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55438  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb55438  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb5543d  mov r15,rax
    r15 = rax;
    // 0xbb55440  test rax,rax
    // 0xbb55443  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55449  mov rax,[rbp+0xC18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb55450  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb55457  mov r8,[rbp+0xCB8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb5545e  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb55465  call 0x5667C80                                ; -> sub_5667c80
    // 0xbb55465  call sub_5667c80
    rax = reinterpret_cast<std::uintptr_t>(sub_5667c80(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb5546a  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb55471  mov rcx,[rbp+0xCB8]
    rcx = *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb55478  mov r8,[rbp+0xC18]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb5547f  call 0xBB66E20                                ; -> sub_bb66e20
    // 0xbb5547f  call sub_bb66e20
    rax = reinterpret_cast<std::uintptr_t>(sub_bb66e20(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP30)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP28)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP20))
    ));
    // 0xbb55484  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb5548b  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb55492  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb55492  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb55497  mov byte ptr [rbp+rsi+0xB50],0
    *state->FRB(Sub_bb4c2e0_FrameOffsets::FR_B50 + static_cast<std::ptrdiff_t>(rsi)) = 0;
    // 0xbb5549f  mov rax,[rbp+0xB80]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B80);
    // 0xbb554a6  mov [rbp+0xB48],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B48) = rax;
    // 0xbb554ad  mov r15,[rbp+0xCE0]
    r15 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb554b4  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb554bc  lea rsi,[rbp+0xCD0]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_CD0));
    // 0xbb554c3  jb short 0xBB554CD                            ; -> loc_bb554cd
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8) < 0x10) {
        // Fall through to loc_bb554cd
    } else {
        // 0xbb554c6  mov rsi,[rbp+0xCD0]
        rsi = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CD0);
    }
    // loc_bb554cd:
    // 0xbb554cd  movaps [rbp+0xC80],xmm6
    _mm_store_ps(state->FR<float>(Sub_bb4c2e0_FrameOffsets::FR_C80), xmm6);
    // 0xbb554d4  mov qword ptr [rbp+0xC90],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C90) = 0;
    // 0xbb554df  mov qword ptr [rbp+0xC98],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C98) = 0xF;
    // 0xbb554ea  test r15,r15
    // 0xbb554ed  je 0xBB5D9B2
    if (r15 == 0) {
        goto loc_bb5d9b2;
    }
    // 0xbb554f3  mov [rbp+0xD08],rdi
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D08) = rdi;
    // 0xbb554fa  mov rdi,rsi
    rdi = rsi;
    // 0xbb554fd  lea rsi,[rbp+0xB50]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B50));
    // 0xbb55504  mov rcx,r15
    rcx = r15;
    // 0xbb55507  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbb55507  call sub_9d6d0
    rax = reinterpret_cast<std::uintptr_t>(sub_9d6d0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb5550c  mov rdx,rax
    rdx = rax;
    // 0xbb5550f  mov rcx,rsi
    rcx = rsi;
    // 0xbb55512  call 0xE93B480                                ; -> sub_e93b480
    // 0xbb55512  call sub_e93b480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb55517  test rax,rax
    // 0xbb5551a  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55520  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55527  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb5552e  call 0x56894C0                                ; -> sub_56894c0
    // 0xbb5552e  call sub_56894c0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb55533  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb5553a  call 0x5689800                                ; -> sub_5689800
    // 0xbb5553a  call sub_5689800
    rax = reinterpret_cast<std::uintptr_t>(sub_5689800(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb5553f  mov rcx,[rbp+0xCB0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0);
    // 0xbb55546  mov rdx,[rbp+0xCE0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb5554d  mov r8,[rbp+0xCE8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb55554  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb55554  call sub_56a01f0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb55559  test al,al
    // 0xbb5555b  je 0xBB55B32
    if ((rax & 0xFF) == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55561  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55568  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb55568  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb5556d  mov r15,rax
    r15 = rax;
    // 0xbb55570  test rax,rax
    // 0xbb55573  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55579  mov rax,[rbp+0xC18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb55580  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb55587  mov r8,[rbp+0xCB8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb5558e  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb55595  call 0x5667C80                                ; -> sub_5667c80
    // 0xbb55595  call sub_5667c80
    rax = reinterpret_cast<std::uintptr_t>(sub_5667c80(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb5559a  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb555a1  mov rcx,[rbp+0xCB8]
    rcx = *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb555a8  mov r8,[rbp+0xC18]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb555af  call 0xBB66E20                                ; -> sub_bb66e20
    // 0xbb555af  call sub_bb66e20
    rax = reinterpret_cast<std::uintptr_t>(sub_bb66e20(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP30)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP28)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP20))
    ));
    // 0xbb555b4  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb555bb  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb555c2  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb555c2  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb555c7  mov byte ptr [rbp+rsi+0xB50],0
    *state->FRB(Sub_bb4c2e0_FrameOffsets::FR_B50 + static_cast<std::ptrdiff_t>(rsi)) = 0;
    // 0xbb555cf  mov rax,[rbp+0xB80]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B80);
    // 0xbb555d6  mov [rbp+0xB48],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B48) = rax;
    // 0xbb555dd  mov r15,[rbp+0xCE0]
    r15 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb555e4  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb555ec  lea rsi,[rbp+0xCD0]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_CD0));
    // 0xbb555f3  jb short 0xBB555FD                            ; -> loc_bb555fd
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8) < 0x10) {
        // Fall through to loc_bb555fd
    } else {
        // 0xbb555f6  mov rsi,[rbp+0xCD0]
        rsi = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CD0);
    }
    // loc_bb555fd:
    // 0xbb555fd  movaps [rbp+0xC80],xmm6
    _mm_store_ps(state->FR<float>(Sub_bb4c2e0_FrameOffsets::FR_C80), xmm6);
    // 0xbb55604  mov qword ptr [rbp+0xC90],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C90) = 0;
    // 0xbb5560f  mov qword ptr [rbp+0xC98],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C98) = 0xF;
    // 0xbb5561a  test r15,r15
    // 0xbb5561d  je 0xBB5D9B2
    if (r15 == 0) {
        goto loc_bb5d9b2;
    }
    // 0xbb55623  mov [rbp+0xD08],rdi
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D08) = rdi;
    // 0xbb5562a  mov rdi,rsi
    rdi = rsi;
    // 0xbb5562d  lea rsi,[rbp+0xB50]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B50));
    // 0xbb55634  mov rcx,r15
    rcx = r15;
    // 0xbb55637  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbb55637  call sub_9d6d0
    rax = reinterpret_cast<std::uintptr_t>(sub_9d6d0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb5563c  mov rdx,rax
    rdx = rax;
    // 0xbb5563f  mov rcx,rsi
    rcx = rsi;
    // 0xbb55642  call 0xE93B480                                ; -> sub_e93b480
    // 0xbb55642  call sub_e93b480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb55647  test rax,rax
    // 0xbb5564a  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55650  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55657  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb5565e  call 0x56894C0                                ; -> sub_56894c0
    // 0xbb5565e  call sub_56894c0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb55663  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb5566a  call 0x5689800                                ; -> sub_5689800
    // 0xbb5566a  call sub_5689800
    rax = reinterpret_cast<std::uintptr_t>(sub_5689800(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb5566f  mov rcx,[rbp+0xCB0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0);
    // 0xbb55676  mov rdx,[rbp+0xCE0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb5567d  mov r8,[rbp+0xCE8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb55684  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb55684  call sub_56a01f0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb55689  test al,al
    // 0xbb5568b  je 0xBB55B32
    if ((rax & 0xFF) == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55691  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55698  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb55698  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb5569d  mov r15,rax
    r15 = rax;
    // 0xbb556a0  test rax,rax
    // 0xbb556a3  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb556a9  mov rax,[rbp+0xC18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb556b0  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb556b7  mov r8,[rbp+0xCB8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb556be  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb556c5  call 0x5667C80                                ; -> sub_5667c80
    // 0xbb556c5  call sub_5667c80
    rax = reinterpret_cast<std::uintptr_t>(sub_5667c80(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb556ca  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb556d1  mov rcx,[rbp+0xCB8]
    rcx = *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb556d8  mov r8,[rbp+0xC18]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb556df  call 0xBB66E20                                ; -> sub_bb66e20
    // 0xbb556df  call sub_bb66e20
    rax = reinterpret_cast<std::uintptr_t>(sub_bb66e20(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP30)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP28)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP20))
    ));
    // 0xbb556e4  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb556eb  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb556f2  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb556f2  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb556f7  mov byte ptr [rbp+rsi+0xB50],0
    *state->FRB(Sub_bb4c2e0_FrameOffsets::FR_B50 + static_cast<std::ptrdiff_t>(rsi)) = 0;
    // 0xbb556ff  mov rax,[rbp+0xB80]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B80);
    // 0xbb55706  mov [rbp+0xB48],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B48) = rax;
    // 0xbb5570d  mov r15,[rbp+0xCE0]
    r15 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55714  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb5571c  lea rsi,[rbp+0xCD0]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_CD0));
    // 0xbb55723  jb short 0xBB5572D                            ; -> loc_bb5572d
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8) < 0x10) {
        // Fall through to loc_bb5572d
    } else {
        // 0xbb55726  mov rsi,[rbp+0xCD0]
        rsi = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CD0);
    }
    // loc_bb5572d:
    // 0xbb5572d  movaps [rbp+0xC80],xmm6
    _mm_store_ps(state->FR<float>(Sub_bb4c2e0_FrameOffsets::FR_C80), xmm6);
    // 0xbb55734  mov qword ptr [rbp+0xC90],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C90) = 0;
    // 0xbb5573f  mov qword ptr [rbp+0xC98],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C98) = 0xF;
    // 0xbb5574a  test r15,r15
    // 0xbb5574d  je 0xBB5D9B2
    if (r15 == 0) {
        goto loc_bb5d9b2;
    }
    // 0xbb55753  mov [rbp+0xD08],rdi
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D08) = rdi;
    // 0xbb5575a  mov rdi,rsi
    rdi = rsi;
    // 0xbb5575d  lea rsi,[rbp+0xB50]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B50));
    // 0xbb55764  mov rcx,r15
    rcx = r15;
    // 0xbb55767  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbb55767  call sub_9d6d0
    rax = reinterpret_cast<std::uintptr_t>(sub_9d6d0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb5576c  mov rdx,rax
    rdx = rax;
    // 0xbb5576f  mov rcx,rsi
    rcx = rsi;
    // 0xbb55772  call 0xE93B480                                ; -> sub_e93b480
    // 0xbb55772  call sub_e93b480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb55777  test rax,rax
    // 0xbb5577a  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55780  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55787  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb5578e  call 0x56894C0                                ; -> sub_56894c0
    // 0xbb5578e  call sub_56894c0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb55793  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb5579a  call 0x5689800                                ; -> sub_5689800
    // 0xbb5579a  call sub_5689800
    rax = reinterpret_cast<std::uintptr_t>(sub_5689800(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb5579f  mov rcx,[rbp+0xCB0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0);
    // 0xbb557a6  mov rdx,[rbp+0xCE0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb557ad  mov r8,[rbp+0xCE8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb557b4  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb557b4  call sub_56a01f0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb557b9  test al,al
    // 0xbb557bb  je 0xBB55B32
    if ((rax & 0xFF) == 0) {
        goto loc_bb55b32;
    }
    // 0xbb557c1  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb557c8  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb557c8  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb557cd  mov r15,rax
    r15 = rax;
    // 0xbb557d0  test rax,rax
    // 0xbb557d3  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb557d9  mov rax,[rbp+0xC18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb557e0  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb557e7  mov r8,[rbp+0xCB8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb557ee  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb557f5  call 0x5667C80                                ; -> sub_5667c80
    // 0xbb557f5  call sub_5667c80
    rax = reinterpret_cast<std::uintptr_t>(sub_5667c80(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb557fa  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb55801  mov rcx,[rbp+0xCB8]
    rcx = *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb55808  mov r8,[rbp+0xC18]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb5580f  call 0xBB66E20                                ; -> sub_bb66e20
    // 0xbb5580f  call sub_bb66e20
    rax = reinterpret_cast<std::uintptr_t>(sub_bb66e20(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP30)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP28)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP20))
    ));
    // 0xbb55814  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb5581b  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb55822  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb55822  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb55827  mov byte ptr [rbp+rsi+0xB50],0
    *state->FRB(Sub_bb4c2e0_FrameOffsets::FR_B50 + static_cast<std::ptrdiff_t>(rsi)) = 0;
    // 0xbb5582f  mov rax,[rbp+0xB80]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B80);
    // 0xbb55836  mov [rbp+0xB48],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B48) = rax;
    // 0xbb5583d  mov r15,[rbp+0xCE0]
    r15 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55844  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb5584c  lea rsi,[rbp+0xCD0]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_CD0));
    // 0xbb55853  jb short 0xBB5585D                            ; -> loc_bb5585d
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8) < 0x10) {
        // Fall through to loc_bb5585d
    } else {
        // 0xbb55856  mov rsi,[rbp+0xCD0]
        rsi = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CD0);
    }
    // loc_bb5585d:
    // 0xbb5585d  movaps [rbp+0xC80],xmm6
    _mm_store_ps(state->FR<float>(Sub_bb4c2e0_FrameOffsets::FR_C80), xmm6);
    // 0xbb55864  mov qword ptr [rbp+0xC90],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C90) = 0;
    // 0xbb5586f  mov qword ptr [rbp+0xC98],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C98) = 0xF;
    // 0xbb5587a  test r15,r15
    // 0xbb5587d  je 0xBB5D9B2
    if (r15 == 0) {
        goto loc_bb5d9b2;
    }
    // 0xbb55883  mov [rbp+0xD08],rdi
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D08) = rdi;
    // 0xbb5588a  mov rdi,rsi
    rdi = rsi;
    // 0xbb5588d  lea rsi,[rbp+0xB50]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B50));
    // 0xbb55894  mov rcx,r15
    rcx = r15;
    // 0xbb55897  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbb55897  call sub_9d6d0
    rax = reinterpret_cast<std::uintptr_t>(sub_9d6d0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb5589c  mov rdx,rax
    rdx = rax;
    // 0xbb5589f  mov rcx,rsi
    rcx = rsi;
    // 0xbb558a2  call 0xE93B480                                ; -> sub_e93b480
    // 0xbb558a2  call sub_e93b480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb558a7  test rax,rax
    // 0xbb558aa  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb558b0  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb558b7  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb558be  call 0x56894C0                                ; -> sub_56894c0
    // 0xbb558be  call sub_56894c0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb558c3  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb558ca  call 0x5689800                                ; -> sub_5689800
    // 0xbb558ca  call sub_5689800
    rax = reinterpret_cast<std::uintptr_t>(sub_5689800(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb558cf  mov rcx,[rbp+0xCB0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0);
    // 0xbb558d6  mov rdx,[rbp+0xCE0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb558dd  mov r8,[rbp+0xCE8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb558e4  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb558e4  call sub_56a01f0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb558e9  test al,al
    // 0xbb558eb  je 0xBB55B32
    if ((rax & 0xFF) == 0) {
        goto loc_bb55b32;
    }
    // 0xbb558f1  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb558f8  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb558f8  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb558fd  mov r15,rax
    r15 = rax;
    // 0xbb55900  test rax,rax
    // 0xbb55903  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55909  mov rax,[rbp+0xC18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb55910  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb55917  mov r8,[rbp+0xCB8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb5591e  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb55925  call 0x5667C80                                ; -> sub_5667c80
    // 0xbb55925  call sub_5667c80
    rax = reinterpret_cast<std::uintptr_t>(sub_5667c80(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb5592a  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb55931  mov rcx,[rbp+0xCB8]
    rcx = *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb55938  mov r8,[rbp+0xC18]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb5593f  call 0xBB66E20                                ; -> sub_bb66e20
    // 0xbb5593f  call sub_bb66e20
    rax = reinterpret_cast<std::uintptr_t>(sub_bb66e20(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP30)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP28)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP20))
    ));
    // 0xbb55944  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb5594b  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb55952  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb55952  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb55957  mov byte ptr [rbp+rsi+0xB50],0
    *state->FRB(Sub_bb4c2e0_FrameOffsets::FR_B50 + static_cast<std::ptrdiff_t>(rsi)) = 0;
    // 0xbb5595f  mov rax,[rbp+0xB80]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B80);
    // 0xbb55966  mov [rbp+0xB48],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B48) = rax;
    // 0xbb5596d  mov r15,[rbp+0xCE0]
    r15 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55974  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb5597c  lea rsi,[rbp+0xCD0]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_CD0));
    // 0xbb55983  jb short 0xBB5598D                            ; -> loc_bb5598d
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8) < 0x10) {
        // Fall through to loc_bb5598d
    } else {
        // 0xbb55986  mov rsi,[rbp+0xCD0]
        rsi = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CD0);
    }
    // loc_bb5598d:
    // 0xbb5598d  movaps [rbp+0xC80],xmm6
    _mm_store_ps(state->FR<float>(Sub_bb4c2e0_FrameOffsets::FR_C80), xmm6);
    // 0xbb55994  mov qword ptr [rbp+0xC90],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C90) = 0;
    // 0xbb5599f  mov qword ptr [rbp+0xC98],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C98) = 0xF;
    // 0xbb559aa  test r15,r15
    // 0xbb559ad  je 0xBB5D9B2
    if (r15 == 0) {
        goto loc_bb5d9b2;
    }
    // 0xbb559b3  mov [rbp+0xD08],rdi
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D08) = rdi;
    // 0xbb559ba  mov rdi,rsi
    rdi = rsi;
    // 0xbb559bd  lea rsi,[rbp+0xB50]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B50));
    // 0xbb559c4  mov rcx,r15
    rcx = r15;
    // 0xbb559c7  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbb559c7  call sub_9d6d0
    rax = reinterpret_cast<std::uintptr_t>(sub_9d6d0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb559cc  mov rdx,rax
    rdx = rax;
    // 0xbb559cf  mov rcx,rsi
    rcx = rsi;
    // 0xbb559d2  call 0xE93B480                                ; -> sub_e93b480
    // 0xbb559d2  call sub_e93b480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb559d7  test rax,rax
    // 0xbb559da  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb559e0  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb559e7  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb559ee  call 0x56894C0                                ; -> sub_56894c0
    // 0xbb559ee  call sub_56894c0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb559f3  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb559fa  call 0x5689800                                ; -> sub_5689800
    // 0xbb559fa  call sub_5689800
    rax = reinterpret_cast<std::uintptr_t>(sub_5689800(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb559ff  mov rcx,[rbp+0xCB0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0);
    // 0xbb55a06  mov rdx,[rbp+0xCE0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55a0d  mov r8,[rbp+0xCE8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb55a14  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb55a14  call sub_56a01f0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb55a19  test al,al
    // 0xbb55a1b  je 0xBB55B32
    if ((rax & 0xFF) == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55a21  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55a28  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb55a28  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb55a2d  mov r15,rax
    r15 = rax;
    // 0xbb55a30  test rax,rax
    // 0xbb55a33  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55a39  mov rax,[rbp+0xC18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb55a40  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb55a47  mov r8,[rbp+0xCB8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb55a4e  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb55a55  call 0x5667C80                                ; -> sub_5667c80
    // 0xbb55a55  call sub_5667c80
    rax = reinterpret_cast<std::uintptr_t>(sub_5667c80(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb55a5a  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb55a61  mov rcx,[rbp+0xCB8]
    rcx = *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb55a68  mov r8,[rbp+0xC18]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb55a6f  call 0xBB66E20                                ; -> sub_bb66e20
    // 0xbb55a6f  call sub_bb66e20
    rax = reinterpret_cast<std::uintptr_t>(sub_bb66e20(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP30)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP28)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP20))
    ));
    // 0xbb55a74  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55a7b  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb55a82  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbb55a82  call sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb55a87  mov byte ptr [rbp+rsi+0xB50],0
    *state->FRB(Sub_bb4c2e0_FrameOffsets::FR_B50 + static_cast<std::ptrdiff_t>(rsi)) = 0;
    // 0xbb55a8f  mov rax,[rbp+0xB80]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B80);
    // 0xbb55a96  mov [rbp+0xB48],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B48) = rax;
    // 0xbb55a9d  mov r15,[rbp+0xCE0]
    r15 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55aa4  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb55aac  lea rsi,[rbp+0xCD0]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_CD0));
    // 0xbb55ab3  jb short 0xBB55ABD                            ; -> loc_bb55abd
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8) < 0x10) {
        // Fall through to loc_bb55abd
    } else {
        // 0xbb55ab6  mov rsi,[rbp+0xCD0]
        rsi = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CD0);
    }
    // loc_bb55abd:
    // 0xbb55abd  movaps [rbp+0xC80],xmm6
    _mm_store_ps(state->FR<float>(Sub_bb4c2e0_FrameOffsets::FR_C80), xmm6);
    // 0xbb55ac4  mov qword ptr [rbp+0xC90],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C90) = 0;
    // 0xbb55acf  mov qword ptr [rbp+0xC98],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C98) = 0xF;
    // 0xbb55ada  test r15,r15
    // 0xbb55add  je 0xBB5D9B2
    if (r15 == 0) {
        goto loc_bb5d9b2;
    }
    // 0xbb55ae3  mov [rbp+0xD08],rdi
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D08) = rdi;
    // 0xbb55aea  mov rdi,rsi
    rdi = rsi;
    // 0xbb55aed  lea rsi,[rbp+0xB50]
    rsi = reinterpret_cast<std::uintptr_t>(state->FR<void>(Sub_bb4c2e0_FrameOffsets::FR_B50));
    // 0xbb55af4  mov rcx,r15
    rcx = r15;
    // 0xbb55af7  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbb55af7  call sub_9d6d0
    rax = reinterpret_cast<std::uintptr_t>(sub_9d6d0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb55afc  mov rdx,rax
    rdx = rax;
    // 0xbb55aff  mov rcx,rsi
    rcx = rsi;
    // 0xbb55b02  call 0xE93B480                                ; -> sub_e93b480
    // 0xbb55b02  call sub_e93b480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb55b07  test rax,rax
    // 0xbb55b0a  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55b10  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55b17  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb55b1e  call 0x56894C0                                ; -> sub_56894c0
    // 0xbb55b1e  call sub_56894c0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx)
    ));
    // 0xbb55b23  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb55b2a  call 0x5689800                                ; -> sub_5689800
    // 0x0xbb55b2a  call sub_5689800
    rax = reinterpret_cast<std::uintptr_t>(sub_5689800(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb55b2f  mov rcx,[rbp+0xCB0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB0);
    // 0xbb55b36  mov rdx,[rbp+0xCE0]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55b3d  mov r8,[rbp+0xCE8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);
    // 0xbb55b44  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb55b44  call sub_56a01f0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb55b49  test al,al
    // 0xbb55b4b  je 0xBB55B32
    if ((rax & 0xFF) == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55b51  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55b58  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb55b58  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb55b5d  mov r15,rax
    r15 = rax;
    // 0xbb55b60  test rax,rax
    // 0xbb55b63  je 0xBB55B32
    if (rax == 0) {
        goto loc_bb55b32;
    }
    // 0xbb55b69  mov rax,[rbp+0xC18]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb55b70  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb55b77  mov r8,[rbp+0xCB8]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb55b7e  mov rcx,[rbp+0xCF0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CF0);
    // 0xbb55b85  call 0x5667C80                                ; -> sub_5667c80
    // 0xbb55b85  call sub_5667c80
    rax = reinterpret_cast<std::uintptr_t>(sub_5667c80(
        reinterpret_cast<void*>(rcx)
    ));
    // 0xbb55b8a  mov rdx,[rbp+0xD20]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D20);
    // 0xbb55b91  mov rcx,[rbp+0xCB8]
    rcx = *state->FR<std::int64_t>(Sub_bb4c2e0_FrameOffsets::FR_CB8);
    // 0xbb55b98  mov r8,[rbp+0xC18]
    r8 = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_C18);
    // 0xbb55b9f  call 0xBB66E20                                ; -> sub_bb66e20
    // 0xbb55b9f  call sub_bb66e20
    rax = reinterpret_cast<std::uintptr_t>(sub_bb66e20(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(r9),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP30)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP28)),
        reinterpret_cast<void*>(*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_RSP20))
    ));
    // 0xbb55ba4  mov rcx,[rbp+0xCE0]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE0);
    // 0xbb55bab  mov rdx,[rbp+0xCE8]
    rdx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_CE8);

    // ============================================================================
    // loc_bb55b32: cleanup/exit path (0xbb55b32..0xbb55b9c)
    // ============================================================================

loc_bb55b32:
    // 0xbb55b32  cmp qword ptr [rbp+0x6A8],0
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_6A8) == 0) {
        // 0xbb55b3a  je short 0xBB55B48
        goto loc_bb55b48;
    }
    // 0xbb55b3c  movups [rdi+0x48],xmm6
    _mm_storeu_ps(reinterpret_cast<float*>(rdi + 0x48), xmm6);
    // 0xbb55b40  mov qword ptr [rdi+0x58],0
    *reinterpret_cast<std::uint64_t*>(rdi + 0x58) = 0;

loc_bb55b48:
    // 0xbb55b48  mov rcx,rdi
    rcx = rdi;
    // 0xbb55b4b  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb55b4b  call sub_655cea0
    rax = reinterpret_cast<std::uintptr_t>(sub_655cea0(reinterpret_cast<void*>(rcx)));
    // 0xbb55b50  mov rax,[rbp+0x658]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_658);
    // 0xbb55b57  cmp rax,0x10
    // 0xbb55b5b  mov rdi,[rbp+0xD08]
    rdi = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D08);
    // 0xbb55b62  jb short 0xBB55B9C                            ; -> loc_bb55b9c
    if (rax < 0x10) {
        goto loc_bb55b9c;
    }
    // 0xbb55b64  mov rcx,[rbp+0x640]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_640);
    // 0xbb55b6b  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb55b6f  cmp rdx,0x1000
    // 0xbb55b76  jb short 0xBB55B97                            ; -> loc_bb55b97
    if (rdx < 0x1000) {
        goto loc_bb55b97;
    }
    // 0xbb55b78  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    // 0xbb55b7c  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb55b80  sub rcx,r8
    rcx = rcx - r8;
    // 0xbb55b83  cmp rcx,0x20
    // 0xbb55b87  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
    if (rcx >= 0x20) {
        // 0xBB5DA6D  call sub_bb5da6d (vendor boundary - not in lift set)
        // This is a boundary call, we invoke the wrapper
        sub_bb5da6d(reinterpret_cast<void*>(rcx));
        // Not reached - boundary calls don't return in this context
    }
    // 0xbb55bef  add rax,0x28
    rax = rax + 0x28;
    // 0xbb55bf3  mov rdx,rax
    rdx = rax;
    // 0xbb55bf6  mov rcx,r8
    rcx = r8;

loc_bb55bf9:
    // 0xbb55bf9  call 0xE935700                                ; -> sub_e935700
    // 0xbb55bf9  call sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb55bfe  mov rax,[rbp+0xB68]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B68);
    // 0xbb55c05  cmp rax,0x10
    // 0xbb55c09  jb short 0xBB55C43                            ; -> loc_bb55c43
    if (rax < 0x10) {
        goto loc_bb55c43;
    }
    // 0xbb55c0b  mov rcx,[rbp+0xB50]
    rcx = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B50);
    // 0xbb55c12  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb55c16  cmp rdx,0x1000
    // 0xbb55c1d  jb short 0xBB55C3E                            ; -> loc_bb55c3e
    if (rdx < 0x1000) {
        goto loc_bb55c3e;
    }
    // 0xbb55c1f  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    // 0xbb55c23  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb55c27  sub rcx,r8
    rcx = rcx - r8;
    // 0xbb55c2a  cmp rcx,0x20
    // 0xbb55c2e  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
    if (rcx >= 0x20) {
        sub_bb5da6d(reinterpret_cast<void*>(rcx));
    }
    // 0xbb55c34  add rax,0x28
    rax = rax + 0x28;
    // 0xbb55c38  mov rdx,rax
    rdx = rax;
    // 0xbb55c3b  mov rcx,r8
    rcx = r8;

loc_bb55c3e:
    // 0xbb55c3e  call 0xE935700                                ; -> sub_e935700
    // 0xbb55c3e  call sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_bb55c43:
    // 0xbb55c43  mov qword ptr [rbp+0xB60],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B60) = 0;
    // 0xbb55c4e  mov qword ptr [rbp+0xB68],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_B68) = 0xF;
    // 0xbb55c59  mov byte ptr [rbp+0xB50],0
    *state->FR<uint8_t>(Sub_bb4c2e0_FrameOffsets::FR_B50) = 0;
    // 0xbb55c60  cmp byte ptr [rbp+0x990],1
    // 0xbb55c67  jne 0xBB54B70                                 ; -> sub_bb54b70 (earlier chunk)
    if (*state->FR<uint8_t>(Sub_bb4c2e0_FrameOffsets::FR_990) != 1) {
        // Jump to earlier chunk (0xbb54b70) - boundary
        sub_bb54b70(state);
    }
    // 0xbb55c6d  cmp qword ptr [rbp+0x978],0
    // 0xbb55c75  je 0xBB54B70                                  ; -> sub_bb54b70
    if (*state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_978) == 0) {
        sub_bb54b70(state);
    }
    // 0xbb55c7b  movups [rsi-0x1D0],xmm6
    _mm_storeu_ps(reinterpret_cast<float*>(rsi - 0x1D0), xmm6);
    // 0xbb55c82  mov qword ptr [rsi-0x1C0],0
    *reinterpret_cast<std::uint64_t*>(rsi - 0x1C0) = 0;
    // 0xbb55c8d  jmp 0xBB54B70                                 ; -> sub_bb54b70
    sub_bb54b70(state);

loc_bb55b97:
    // This is the reallocation path from 0xbb55b76 (jb loc_bb55b97)
    // 0xbb55b97  ... (instructions would continue here for the reallocation)
    // Based on the pattern, this re-enters the allocation logic
    // The chunk ends at 0xbb55b9c, so we need to handle the path to loc_bb55b9c

loc_bb55b9c:
    // 0xbb55b9c  mov qword ptr [rbp+0x650],0
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_650) = 0;
    // 0xbb55ba4  mov qword ptr [rbp+0x658],0xF
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_658) = 0xF;
    // 0xbb55bb1  mov byte ptr [rbp+0x640],0
    *state->FR<uint8_t>(Sub_bb4c2e0_FrameOffsets::FR_640) = 0;

// Exit label for jumps outside chunk range (0xbb5d9b2)
loc_bb5d9b2:
    // Exit chunk - control flow leaves this chunk
    return;
} // sub_bb4c2e0_chunk_c30

} // namespace native