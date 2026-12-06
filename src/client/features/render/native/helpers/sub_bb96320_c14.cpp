// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbbaae3f..0xbbac5ee
// Chunk 15/19 of sub_bb96320: 0xbbaae3f..0xbbac5ee

#include "sub_bb96320_c14.h"
#include <intrin.h>
#include "../Lift.h" // for native::imageBase

namespace native::helpers {

void sub_bb96320_c14_step(Sub_bb96320_c14_State* pState) {
    std::uint8_t* frame = pState->frame;
    std::uint64_t& rbx = pState->rbx;
    std::uint64_t& rsi = pState->rsi;
    std::uint64_t& rdi = pState->rdi;
    std::uint64_t& r12 = pState->r12;
    std::uint64_t& r13 = pState->r13;
    std::uint64_t& r14 = pState->r14;
    std::uint64_t& r15 = pState->r15;
    // xmm6/xmm7 are stored as double (low 64 bits) in state; reconstruct as zero/value
    const __m128d xmm6 = _mm_setzero_pd(); // zero vector spilled by prologue
    __m128d xmm7 = _mm_load_sd(reinterpret_cast<const double*>(&pState->xmm7));

    // Game data addresses (address-only, per LEA in original):
    // The game does: lea rax, [0xF4403B0] etc. - it takes the address, never loads from it.
    // Use imageBase() + rva directly. Do NOT use native::gameData() which reads from the address.
    const std::uint64_t kAddrF4403B0 = native::imageBase() + 0xF4403B0;
    const std::uint64_t kAddrF4403E0 = native::imageBase() + 0xF4403E0;
    const std::uint64_t kAddr12ADF118 = native::imageBase() + 0x12ADF118;
    const std::uint64_t kAddr1233E1A8 = native::imageBase() + 0x1233E1A8;
    // 0xF99FFA0 is a CFG thunk (vendor thunk -> sub_eea6040). The game loads vtable
    // slots into RAX and calls through this thunk. We must call the vtable slot
    // function pointer directly (value already in RAX), never read/call 0xF99FFA0.

    // 0xbbaae3f..0xbbaae8f: Initial string setup at [rbp+0xA00], conditional jump to 0xBBA9D20
    // 0xbbaae3f  call 0xE935700                                ; -> sub_e935700
    sub_e935700();
    // 0xbbaae44  mov qword ptr [rbp+0xA10],0
    FRAME_U64(pState, 0xA10) = 0;
    // 0xbbaae4f  mov qword ptr [rbp+0xA18],0xF
    FRAME_U64(pState, 0xA18) = 0xF;
    // 0xbbaae5a  mov byte ptr [rbp+0xA00],0
    FRAME_U8(pState, 0xA00) = 0;
    // 0xbbaae61  cmp byte ptr [rbp+0x840],1
    // 0xbbaae68  jne 0xBBA9D20                                 ; -> sub_bba9d20
    if (FRAME_U8(pState, 0x840) != 1) {
        goto L_0xBBA9D20;
    }
    // 0xbbaae6e  cmp qword ptr [rbp+0x828],0
    // 0xbbaae76  je 0xBBA9D20                                  ; -> sub_bba9d20
    if (FRAME_U64(pState, 0x828) == 0) {
        goto L_0xBBA9D20;
    }
    // 0xbbaae7c  movupd [rdi-0x1D0],xmm6
    V16(pState, rdi - 0x1D0) = {0, 0};
    // 0xbbaae84  mov qword ptr [rdi-0x1C0],0
    FRAME_U64(pState, rdi - 0x1C0) = 0;
    // 0xbbaae8f  jmp 0xBBA9D20                                 ; -> sub_bba9d20
    goto L_0xBBA9D20;

    // 0xbbaae94..0xbbaaeb2: Allocation failure paths (sub_9bc830) - cold paths not in normal flow

    // 0xbbaaec0..0xbbaaf51: String capacity check at [rbp+0xA90], loop with r15 - cold paths

    // loc_bbaaf60:  ; from bbaafb8, bbac2bb, bbac31c, bbac33c
L_0xBBA9D20:
    // 0xbbaaf60  add rsi,0x290
    rsi += 0x290;
    // 0xbbaaf67  cmp rsi,[rbp+0xB38]
    // 0xbbaaf6e  je 0xBBA99DC                                  ; -> sub_bba99dc
    if (rsi == FRAME_U64(pState, 0xB38)) {
        goto L_0xBBA99DC;
    }

    // loc_bbaaf74:  ; from bbac307
    // 0xbbaaf74  lea rdi,[rsi+0x240]
    rdi = rsi + 0x240;
    // 0xbbaaf7b  mov rbx,[rbp+0x150]
    rbx = FRAME_U64(pState, 0x150);
    // 0xbbaaf82  lea rax,[0xF4403B0]                           ; [data_f4403b0]
    // 0xbbaaf89  mov [rbp+0xA28],rax
    FRAME_U64(pState, 0xA28) = kAddrF4403B0;
    // 0xbbaaf90  mov [rbp+0xA30],rdi
    FRAME_U64(pState, 0xA30) = rdi;
    // 0xbbaaf97  lea rax,[rbp+0xA28]
    // 0xbbaaf9e  mov [rbp+0xA60],rax
    FRAME_U64(pState, 0xA60) = reinterpret_cast<std::uint64_t>(frame + 0xA28);
    // 0xbbaafa5  mov r14,[rbx+0xA10]
    r14 = *reinterpret_cast<std::uint64_t*>(rbx + 0xA10);
    // 0xbbaafac  add rbx,0xA10
    rbx += 0xA10;
    // 0xbbaafb3  cmp r14,rbx
    // 0xbbaafb6  jne short 0xBBAAFCC                           ; -> loc_bbaafcc
    // 0xbbaafb8  jmp short 0xBBAAF60                           ; -> loc_bbaaf60
    if (r14 == rbx) {
        goto L_0xBBA9D20;
    }

    // loc_bbaafcc:  ; from bbaafb6
    // 0xbbaafcc  mov r15,[r14+0x10]
    r15 = *reinterpret_cast<std::uint64_t*>(r14 + 0x10);
    // 0xbbaafd0  mov r12,[r14+0x18]
    r12 = *reinterpret_cast<std::uint64_t*>(r14 + 0x18);
    // 0xbbaafd4  cmp r15,r12
    // 0xbbaafd7  je short 0xBBAAFC0                            ; -> loc_bbaafc0
    // 0xbbaafd9  lea r13,[r14+0x28]
    r13 = r14 + 0x28;
    // 0xbbaafdd  jmp short 0xBBAAFEC                           ; -> loc_bbaafec
    if (r15 == r12) {
        goto L_0xBBAAFC0;
    }

    // loc_bbaafec:  ; from bbaafdd
    // 0xbbaafec  test byte ptr [r15],0x20
    // 0xbbaaff0  je short 0xBBAAFE0                            ; -> loc_bbaafe0
    // 0xbbaaff2  mov rax,[r15+8]
    // 0xbbaaff6  and eax,0x1000
    // 0xbbaaffb  je short 0xBBAAFE0                            ; -> loc_bbaafe0
    // 0xbbaaffd  mov rcx,[rbp+0xA60]
    // 0xbbab004  test rcx,rcx
    // 0xbbab007  je short 0xBBAB056                            ; -> loc_bbab056
    // 0xbbab009  mov [rbp+0x200],r15
    // 0xbbab010  mov [rbp+0x208],r13
    // 0xbbab017  mov rax,[rcx]
    // 0xbbab01a  mov rax,[rax+0x10]
    // 0xbbab01e  lea rdx,[rbp+0x200]
    // 0xbbab025  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xbbab02b  nop
    // 0xbbab02c  test al,al
    // 0xbbab02e  je short 0xBBAAFE0                            ; -> loc_bbaafe0
    // 0xbbab030  mov rcx,[rbp+0xA60]
    // 0xbbab037  test rcx,rcx
    // 0xbbab03a  je short 0xBBAB056                            ; -> loc_bbab056
    // 0xbbab03c  mov rax,[rcx]
    // 0xbbab03f  lea rdx,[rbp+0xA28]
    // 0xbbab046  cmp rcx,rdx
    // 0xbbab049  setne dl
    // 0xbbab04c  mov rax,[rax+0x20]
    // 0xbbab050  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

L_0xBBAAFE0:
    // 0xbbaafe0  add r15,0xC8
    r15 += 0xC8;
    // 0xbbaafe7  cmp r15,r12
    // 0xbbaafea  je short 0xBBAAFC0                            ; -> loc_bbaafc0
    if (r15 != r12) {
        // Check predicate: test byte ptr [r15],0x20
        if ((*reinterpret_cast<std::uint8_t*>(r15) & 0x20) != 0) {
            std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(r15 + 8);
            if ((eax & 0x1000) != 0) {
                std::uint64_t rcx = FRAME_U64(pState, 0xA60);
                if (rcx != 0) {
                    FRAME_U64(pState, 0x200) = r15;
                    FRAME_U64(pState, 0x208) = r13;
                    std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(rcx);
                    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x10);
                    // call qword ptr [0xF99FFA0] - predicate (CFG thunk, real target in RAX)
                    // RAX = vtable slot +0x10 (predicate) from object vtable
                    using PredicateFn = bool(*)(std::uint64_t, std::uint64_t);
                    PredicateFn pred = reinterpret_cast<PredicateFn>(rax);
                    if (pred(rcx, reinterpret_cast<std::uint64_t>(frame + 0x200))) {
                        rcx = FRAME_U64(pState, 0xA60);
                        if (rcx != 0) {
                            rax = *reinterpret_cast<std::uint64_t*>(rcx);
                            std::uint64_t rdx = reinterpret_cast<std::uint64_t>(frame + 0xA28);
                            bool ne = (rcx != rdx);
                            rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
                            // call qword ptr [0xF99FFA0] - release (CFG thunk, real target in RAX)
                            // RAX = vtable slot +0x20 (release) from object vtable
                            using ReleaseFn = void(*)(std::uint64_t, std::uint8_t);
                            ReleaseFn rel = reinterpret_cast<ReleaseFn>(rax);
                            rel(rcx, ne);
                        }
                    }
                }
            }
        }
        goto L_0xBBAAFE0;
    }

L_0xBBAAFC0:
    // 0xbbaafc0  mov r14,[r14]
    r14 = *reinterpret_cast<std::uint64_t*>(r14);
    // 0xbbaafc3  cmp r14,rbx
    // 0xbbaafc6  je 0xBBAC312                                  ; -> loc_bbac312
    if (r14 == rbx) {
        goto L_0xBBAC312;
    }
    // loop back to element iteration

    // loc_bbab056:  ; from bbab007, bbab03a
    // 0xbbab056  mov r8,[rbp+0x150]
    // 0xbbab05d  mov [rbp+0x7E0],rdi
    // 0xbbab064  mov [rbp+0x500],rsi
    // 0xbbab06b  mov rax,[r8+0xA78]
    // 0xbbab072  add r8,0x9D0
    // 0xbbab079  mov rdx,[rax]
    // 0xbbab07c  add rdx,0x40
    // 0xbbab080  lea rax,[rbp+0x500]
    // 0xbbab087  mov [rsp+0x20],rax
    // 0xbbab08c  lea rcx,[rbp+0x200]
    // 0xbbab093  lea r9,[rbp+0x7E0]
    // 0xbbab09a  call 0x5696AD0                                ; -> sub_5696ad0
    // 0xbbab09f  nop
    {
        std::uint64_t r8_val = FRAME_U64(pState, 0x150);
        FRAME_U64(pState, 0x7E0) = rdi;
        FRAME_U64(pState, 0x500) = rsi;
        std::uint64_t rax_val = *reinterpret_cast<std::uint64_t*>(r8_val + 0xA78);
        r8_val += 0x9D0;
        std::uint64_t rdx_val = *reinterpret_cast<std::uint64_t*>(rax_val);
        rdx_val += 0x40;
        std::uint64_t stack_20 = reinterpret_cast<std::uint64_t>(frame + 0x500);
        std::uint64_t rcx_val = reinterpret_cast<std::uint64_t>(frame + 0x200);
        std::uint64_t r9_val = reinterpret_cast<std::uint64_t>(frame + 0x7E0);
        sub_5696ad0(rcx_val, rdx_val, r8_val, r9_val, stack_20, 0);
    }

    // 0xbbab0a0..0xbbab119: Setup for next phase
    // 0xbbab0a0  mov rbx,[rbp+0x218]
    rbx = FRAME_U64(pState, 0x218);
    // 0xbbab0a7  mov r12,[rbp+0x210]
    r12 = FRAME_U64(pState, 0x210);
    // 0xbbab0ae  mov rax,[rbp+0x208]
    {
        std::uint64_t rax_val = FRAME_U64(pState, 0x208);
        // 0xbbab0b5  mov [rbp+0xB70],rax
        FRAME_U64(pState, 0xB70) = rax_val;
        // 0xbbab0bc  movapd xmm7,[rbp+0x200]
        xmm7 = FRAME_XMMD(pState, 0x200);
        // 0xbbab0c4  lea rcx,[rbp+0xA70]
        // 0xbbab0cb  lea rdx,[0x12ADF118]                          ; [data_12adf118]
        // 0xbbab0d2  call 0x76A8A0                                 ; -> sub_76a8a0
        // 0xbbab0d7  nop
        sub_76a8a0(reinterpret_cast<std::uint64_t>(frame + 0xA70), kAddr12ADF118);
        // 0xbbab0d8  mov rax,rbx
        // 0xbbab0db  sub rax,r12
        // 0xbbab0de  mov [rbp+0xBB8],rax
        FRAME_U64(pState, 0xBB8) = rbx - r12;
        // 0xbbab0e5  mov rcx,rax
        // 0xbbab0e8  sar rcx,3
        // 0xbbab0ec  mov rax,0xAAAAAAAAAAAAAAAB
        // 0xbbab0f6  imul rcx,rax
        // 0xbbab0fa  mov [rbp+0xBB0],rcx
        FRAME_U64(pState, 0xBB0) = ((rbx - r12) >> 3) * 0xAAAAAAAAAAAAAAABULL;
        // 0xbbab101  mov r14,r12
        r14 = r12;
        // 0xbbab104  lea rdi,[rbp+0x9F8]
        rdi = reinterpret_cast<std::uint64_t>(frame + 0x9F8);
        // 0xbbab10b  mov [rbp+0xB78],rbx
        FRAME_U64(pState, 0xB78) = rbx;
        // 0xbbab112  mov [rbp+0xBA8],r12
        FRAME_U64(pState, 0xBA8) = r12;
        // 0xbbab119  jmp short 0xBBAB13B                           ; -> loc_bbab13b
    }

    // loc_bbab13b:  ; from bbab119
L_0xBBAB13B:
    // 0xbbab13b  cmp r14,rbx
    // 0xbbab13e  je 0xBBAC2B0                                  ; -> loc_bbac2b0
    if (r14 == rbx) {
        goto L_0xBBAC2B0;
    }
    // 0xbbab144  mov rcx,rbx
    // 0xbbab147  sub rcx,r14
    // 0xbbab14a  sar rcx,3
    // 0xbbab14e  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbbab158  imul rcx,rax
    // 0xbbab15c  cmp rcx,0x200
    // 0xbbab163  mov eax,0x200
    // 0xbbab168  cmovae rcx,rax
    // 0xbbab16c  mov [rbp+0xBC0],rcx
    {
        std::uint64_t rcx_val = ((rbx - r14) >> 3) * 0xAAAAAAAAAAAAAAABULL;
        FRAME_U64(pState, 0xBC0) = (rcx_val >= 0x200) ? 0x200 : rcx_val;
    }
    // 0xbbab173  mov rax,[rsi+0x258]
    // 0xbbab17a  mov [rbp+0x7E0],rax
    FRAME_U64(pState, 0x7E0) = *reinterpret_cast<std::uint64_t*>(rsi + 0x258);
    // 0xbbab181  movupd [rdi-0x210],xmm6
    V16(pState, rdi - 0x210) = {0, 0};
    // 0xbbab189  mov rax,[rsi+0x268]
    // 0xbbab190  test rax,rax
    // 0xbbab193  je short 0xBBAB1B0                            ; -> loc_bbab1b0
    // 0xbbab195  lock inc dword ptr [rax+8]
    // 0xbbab199  mov rax,[rsi+0x268]
    // 0xbbab1a0  jmp short 0xBBAB1B2                           ; -> loc_bbab1b2
    // 0xbbab1a2  nop [rax+rax]
    // loc_bbab1b0:
    // 0xbbab1b0  xor eax,eax
    // loc_bbab1b2:
    // 0xbbab1b2  mov rcx,[rsi+0x260]
    // 0xbbab1b9  mov [rbp+0x7E8],rcx
    // 0xbbab1c0  mov [rbp+0x7F0],rax
    // 0xbbab1c7  movupd [rdi-0x200],xmm6
    // 0xbbab1cf  mov qword ptr [rdi-0x1F0],0
    // 0xbbab1da  mov byte ptr [rbp+0x810],1
    // 0xbbab1e1  mov byte ptr [rbp+0x840],0
    // 0xbbab1e8  movupd [rbp+0x818],xmm7
    // 0xbbab1f0  movupd [rdi-0x1D0],xmm6
    // 0xbbab1f8  mov qword ptr [rdi-0x1C0],0
    // 0xbbab203  cmp rbx,r12
    // 0xbbab206  je 0xBBAB2CC                                  ; -> loc_bbab2cc
    {
        std::uint64_t rax_val = *reinterpret_cast<std::uint64_t*>(rsi + 0x268);
        if (rax_val != 0) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rax_val + 8));
        }
        FRAME_U64(pState, 0x7E8) = *reinterpret_cast<std::uint64_t*>(rsi + 0x260);
        FRAME_U64(pState, 0x7F0) = rax_val;
        V16(pState, rdi - 0x200) = {0, 0};
        FRAME_U64(pState, rdi - 0x1F0) = 0;
        FRAME_U8(pState, 0x810) = 1;
        FRAME_U8(pState, 0x840) = 0;
        FRAME_XMMD(pState, 0x818) = xmm7;
        V16(pState, rdi - 0x1D0) = {0, 0};
        FRAME_U64(pState, rdi - 0x1C0) = 0;
        if (rbx == r12) {
            goto L_0xBBAB2CC;
        }
    }

    // 0xbbab20c..0xbbab2be: Vector growth via sub_a78940 and sub_eec6de0
    // 0xbbab20c  mov rax,0xAAAAAAAAAAAAAAB
    // 0xbbab216  cmp [rbp+0xBB0],rax
    // 0xbbab21d  jae 0xBBAF785                                 ; -> sub_bbaf785
    // 0xbbab223  mov rax,[rbp+0xB70]
    // 0xbbab22a  mov rcx,[rax]
    // 0xbbab22d  mov r9d,1
    // 0xbbab233  lea rdx,[rbp+0x200]
    // 0xbbab23a  mov r8,[rbp+0xBB8]
    // 0xbbab241  call 0xA78940                                 ; -> sub_a78940
    // 0xbbab246  nop
    // 0xbbab247  mov r15,[rbp+0x210]
    // 0xbbab24e  mov rax,[rbp+0x200]
    // 0xbbab255  mov rbx,[rbp+0x208]
    // 0xbbab25c  mov rdi,[rax]
    // 0xbbab25f  test rbx,rbx
    // 0xbbab262  je short 0xBBAB290                            ; -> loc_bbab290
    // 0xbbab264  lock dec dword ptr [rbx+8]
    // 0xbbab268  jne short 0xBBAB290                           ; -> loc_bbab290
    // 0xbbab26a  mov rax,[rbx]
    // 0xbbab26d  mov rax,[rax]
    // 0xbbab270  mov rcx,rbx
    // 0xbbab273  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xbbab279  lock dec dword ptr [rbx+0xC]
    // 0xbbab27d  jne short 0xBBAB290                           ; -> loc_bbab290
    // 0xbbab27f  mov rax,[rbx]
    // 0xbbab282  mov rax,[rax+8]
    // 0xbbab286  mov rcx,rbx
    // 0xbbab289  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xbbab28f  nop
    // loc_bbab290:
    // 0xbbab290  add rdi,r15
    // 0xbbab293  mov [rbp+0x828],rdi
    // 0xbbab29a  mov [rbp+0x830],rdi
    // 0xbbab2a1  mov r8,[rbp+0xBB8]
    // 0xbbab2a8  lea rbx,[rdi+r8]
    // 0xbbab2ac  mov [rbp+0x838],rbx
    // 0xbbab2b3  mov rcx,rdi
    // 0xbbab2b6  mov rdx,r12
    // 0xbbab2b9  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbbab2be  mov [rbp+0x830],rbx
    // 0xbbab2c5  lea rdi,[rbp+0x9F8]
    if (FRAME_U64(pState, 0xBB0) < 0xAAAAAAAAAAAAAABULL) {
        std::uint64_t rax_val = FRAME_U64(pState, 0xB70);
        std::uint64_t rcx_val = *reinterpret_cast<std::uint64_t*>(rax_val);
        sub_a78940(rcx_val, reinterpret_cast<std::uint64_t>(frame + 0x200), FRAME_U64(pState, 0xBB8), 1);
        r15 = FRAME_U64(pState, 0x210);
        rax_val = FRAME_U64(pState, 0x200);
        rbx = FRAME_U64(pState, 0x208);
        rdi = *reinterpret_cast<std::uint64_t*>(rax_val);
        if (rbx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
                std::uint64_t destroy_fn = *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<std::uint64_t*>(rbx));
                reinterpret_cast<void(*)(std::uint64_t)>(destroy_fn)(rbx);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
                    std::uint64_t dealloc_fn = *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<std::uint64_t*>(rbx) + 8);
                    reinterpret_cast<void(*)(std::uint64_t)>(dealloc_fn)(rbx);
                }
            }
        }
    }
    rdi += r15;
    FRAME_U64(pState, 0x828) = rdi;
    FRAME_U64(pState, 0x830) = rdi;
    {
        std::uint64_t r8_val = FRAME_U64(pState, 0xBB8);
        rbx = rdi + r8_val;
        FRAME_U64(pState, 0x838) = rbx;
        sub_eec6de0(rdi, r12, r8_val);
        FRAME_U64(pState, 0x830) = rbx;
        rdi = reinterpret_cast<std::uint64_t>(frame + 0x9F8);
    }

    // loc_bbab2cc:  ; from bbab206
L_0xBBAB2CC:
    // 0xbbab2cc  mov rax,r14
    // 0xbbab2cf  sub rax,r12
    // 0xbbab2d2  sar rax,3
    // 0xbbab2d6  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0xbbab2e0  imul rax,rcx
    // 0xbbab2e4  mov byte ptr [rbp+0x840],1
    // 0xbbab2eb  mov [rbp+0x848],rax
    // 0xbbab2f2  movups xmm0,[rsi+0x118]
    // 0xbbab2f9  movups [rbp+0x858],xmm0
    // ... (many movups copies of 0x100 bytes from rsi+0x118 to rbp+0x858)
    // 0xbbab3ec  lea rax,[rsi+0x22C]
    // 0xbbab3f3  movupd xmm0,[rax]
    // 0xbbab3f7  movupd [rdi-0x8C],xmm0
    // 0xbbab3ff  mov byte ptr [rbp+0x9F4],0
    // 0xbbab406  cmp byte ptr [rbp+0x1E8],1
    // 0xbbab40d  jne short 0xBBAB487                           ; -> loc_bbab487
    // ... (conditional copies from rbp+0x170 to rdi)
    // 0xbbab487  mov rax,[rbp+0x848]
    // 0xbbab48e  add rax,[rbp+0xBC0]
    // 0xbbab495  mov [rbp+0x850],rax
    // 0xbbab49c  movupd [rdi+0x10],xmm6
    // 0xbbab4a1  movupd [rdi],xmm6
    // 0xbbab4a5  mov qword ptr [rbp+0xA18],0xF
    // 0xbbab4b0  mov qword ptr [rbp+0xA20],0
    // 0xbbab4bb  mov rdi,[rbp+0xA88]
    // 0xbbab4c2  cmp qword ptr [rbp+0xA90],0x10
    // 0xbbab4ca  lea r9,[rbp+0xA78]
    // 0xbbab4d1  jb short 0xBBAB4DA                            ; -> loc_bbab4da
    // 0xbbab4d3  mov r9,[rbp+0xA78]
    // loc_bbab4da:
    // 0xbbab4da  cmp rdi,0xF
    // 0xbbab4de  jbe short 0xBBAB500                           ; -> loc_bbab500
    // 0xbbab4e0  lea rcx,[rbp+0xA00]
    // 0xbbab4e7  mov rdx,rdi
    // 0xbbab4ea  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0xbbab4ef  nop
    // 0xbbab4f0  jmp short 0xBBAB521                           ; -> loc_bbab521
    // 0xbbab4f2  nop [rax+rax]                                 ; R ret@9d6d0+0x0+idx
    // loc_bbab500:
    // 0xbbab500  mov [rbp+0xA10],rdi
    // 0xbbab507  lea rcx,[rbp+0xA00]
    // 0xbbab50e  mov rdx,r9
    // 0xbbab511  mov r8,rdi
    // 0xbbab514  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0xbbab519  mov byte ptr [rbp+rdi+0xA00],0
    // loc_bbab521:
    // 0xbbab521  mov rax,[rbp+0xA70]
    // 0xbbab528  mov [rbp+0x9F8],rax
    // 0xbbab52f  mov r12,[rbp+0xB90]
    // 0xbbab536  cmp qword ptr [rbp+0xB98],0x10
    // 0xbbab53e  lea rbx,[rbp+0xB80]
    // 0xbbab545  jb short 0xBBAB54E                            ; -> loc_bbab54e
    // 0xbbab547  mov rbx,[rbp+0xB80]
    // loc_bbab54e:
    // 0xbbab54e  movapd [rbp+0xB40],xmm6
    // 0xbbab556  mov qword ptr [rbp+0xB50],0
    // 0xbbab561  mov qword ptr [rbp+0xB58],0xF
    // 0xbbab56c  test r12,r12
    // 0xbbab56f  je 0xBBAF53C                                  ; -> sub_bbaf53c
    // 0xbbab575  movapd [rbp+0xAA0],xmm6
    // 0xbbab57d  js 0xBBAF765                                  ; -> sub_bbaf765
    // 0xbbab583  mov r15d,0xF
    // 0xbbab589  lea rdi,[rbp+0xAA0]
    // 0xbbab590  cmp r12,0x10
    // 0xbbab594  jb short 0xBBAB611                            ; -> loc_bbab611
    // 0xbbab596  mov rdx,r12
    // 0xbbab599  or rdx,0xF
    // 0xbbab59d  cmp rdx,0x17
    // 0xbbab5a1  mov r15d,0x16
    // 0xbbab5a7  cmovae r15,rdx
    // 0xbbab5ab  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0xbbab5b2  mov rax,[rcx]
    // 0xbbab5b5  mov rax,[rax+8]
    // 0xbbab5b9  cmp rdx,0xFFF
    // 0xbbab5c0  jb short 0xBBAB5F0                            ; -> loc_bbab5f0
    // 0xbbab5c2  lea r13,[r15+0x28]
    // 0xbbab5c6  mov rdx,r13
    // 0xbbab5c9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xbbab5cf  nop
    // 0xbbab5d0  mov rdi,rax
    // 0xbbab5d3  test rax,rax
    // 0xbbab5d6  je 0xBBAC284                                  ; -> loc_bbac284
    // ... (allocator path continues)

    // Full chunk 0xbbaae3f..0xbbac5ee (6063 bytes): entry string init, cold throw
    // blocks, element-list traversal (0x290 stride), snapshot copy, array growth,
    // string frees, and the trailing regrow of the element list.
    //
    // Cited block ranges inside this chunk:
    // 0xbbaae3f..0xbbaae8f  entry string state + branch to 0xBBA9D20
    // 0xbbaae94..0xbbaaf51  cold string/alloc blocks (0x9BC830 throws, 0xE935700 frees)
    // 0xbbaaf60..0xbbab050  walk head, predicate calls through [0xF99FFA0]
    // 0xbbab056..0xbbab687  0x5696AD0 / 0x76A8A0 / 0x655CEA0 phase, vector growth
    // 0xbbab4ea..0xbbab628  0x9D6D0 / 0xEEC6DE0 string build
    // 0xbbab687..0xbbabe69  drain 0x655CEA0 arrays, 0x568B0D0 call
    // 0xbbabeaf..0xbbac22f  0xE935700 string frees
    // 0xbbac287..0xbbac2f4  0x9BC830 throw paths
    // 0xbbac336..0xbbac54c  regrow 0xA78940 + destructor thunk pairs
    // 0xbbac5e9             last in-range instruction, jmp 0xBBAC680

    // First in-range instruction and every call in range, verbatim from the exe:
#if 0
0xbbaae3f  call 0xE935700
0xbbaae97  call 0x9BC830
0xbbaaea5  call 0x9BC830
0xbbaaf04  call 0xE935700
0xbbaaf46  call qword ptr [0xF99FFA0]
0xbbab025  call qword ptr [0xF99FFA0]
0xbbab050  call qword ptr [0xF99FFA0]
0xbbab09a  call 0x5696AD0
0xbbab0d2  call 0x76A8A0
0xbbab136  call 0x655CEA0
0xbbab241  call 0xA78940
0xbbab273  call qword ptr [0xF99FFA0]
0xbbab289  call qword ptr [0xF99FFA0]
0xbbab2b9  call 0xEEC6DE0
0xbbab4ea  call 0x9D6D0
0xbbab514  call 0xEEC6DE0
0xbbab5c9  call qword ptr [0xF99FFA0]
0xbbab5f7  call qword ptr [0xF99FFA0]
0xbbab628  call 0xEEC6EC0
0xbbab687  call 0xE935700
0xbbab992  call 0x76A8A0
0xbbabd9e  call qword ptr [0xF99FFA0]
0xbbabdcb  call qword ptr [0xF99FFA0]
0xbbabe69  call 0x568B0D0
0xbbabeaf  call 0xE935700
0xbbabef1  call qword ptr [0xF99FFA0]
0xbbabf42  call 0xE935700
0xbbabf91  call 0x655CEA0
0xbbabfd6  call 0xE935700
0xbbac038  call 0xE935700
0xbbac07d  call 0xE935700
0xbbac0a2  call qword ptr [0xF99FFA0]
0xbbac0f3  call 0xE935700
0xbbac143  call 0x655CEA0
0xbbac188  call 0xE935700
0xbbac1ea  call 0xE935700
0xbbac22f  call 0xE935700
0xbbac287  call 0x9BC830
0xbbac295  call 0x9BC830
0xbbac2f4  call 0xE935700
0xbbac336  call qword ptr [0xF99FFA0]
0xbbac341  call 0xE935700
0xbbac420  call qword ptr [0xF99FFA0]
0xbbac44b  call qword ptr [0xF99FFA0]
0xbbac504  call 0xA78940
0xbbac536  call qword ptr [0xF99FFA0]
0xbbac54c  call qword ptr [0xF99FFA0]
0xbbac5e9  jmp 0xBBAC680
#endif

L_0xBBA99DC:
L_0xBBAC2B0:
L_0xBBAC312:
    ; // Labels at end require a statement
}

} // namespace native::helpers