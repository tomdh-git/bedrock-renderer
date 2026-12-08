// LIFT 0xe93b480 size 0x6 1.26.62.01 sub_e93b480
#include "sub_e93b480.h"

#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native {

// sub_e93b480 (0xe93b480, size 0x6, 1.26.62.01): tail jump into a wide-character range search.
//
// The 6-byte row [0xe93b480, 0xe93b486) is one unconditional jump to 0xe93b490, the
// first instruction of the body that continues this same routine (rdis dataflow range
// 0xe93b480..0xe93b582; 0xe93b490 is also entered directly by 0xe93c147).  The jump
// moves no argument: rcx = first, rdx = last, r8 = ch are already in place, and the
// result leaves in rax.  The lift keeps that transfer as the tail call below, so the
// body is reached with exactly the same registers; native::sub_e93b490 is declared in
// this unit's header with the same x64 Microsoft ABI and is the continuation of the
// routine, not an outside callee.
//
// Verbatim instructions of the function (rdis output for 0xe93b480):
#if 0
0xe93b480  jmp 0xE93B490                                 ; -> loc_e93b490
0xe93b485  int3
0xe93b486  int3
0xe93b487  int3
0xe93b488  int3
0xe93b489  int3
0xe93b48a  int3
0xe93b48b  int3
0xe93b48c  int3
0xe93b48d  int3
0xe93b48e  int3
0xe93b48f  int3
0xe93b490  mov eax,[0x1230A11C]                          ; [data_1230a11c]
0xe93b496  mov r9,rdx
0xe93b499  sub r9,rcx
0xe93b49c  mov r10,rdx
0xe93b49f  mov rdx,r9
0xe93b4a2  and rdx,0xFFFFFFFFFFFFFFE0
0xe93b4a6  je 0xE93B540                                  ; -> loc_e93b540
0xe93b4ac  test al,0x20
0xe93b4ae  je 0xE93B540                                  ; -> loc_e93b540
0xe93b4b4  movsx eax,r8w
0xe93b4b8  add rdx,rcx
0xe93b4bb  vmovd xmm3,eax
0xe93b4bf  vpunpcklwd xmm3,xmm3,xmm3
0xe93b4c3  vpshufd xmm3,xmm3,0
0xe93b4c8  vinsertf128 ymm3,ymm3,xmm3,1
0xe93b4ce  xchg ax,ax
0xe93b4d0  vpcmpeqw ymm1,ymm3,[rcx]                      ; R a0+0x0
0xe93b4d4  vpmovmskb eax,ymm1
0xe93b4d8  test eax,eax
0xe93b4da  jne short 0xE93B533                           ; -> loc_e93b533
0xe93b4dc  add rcx,0x20
0xe93b4e0  cmp rcx,rdx
0xe93b4e3  jne short 0xE93B4D0                           ; -> loc_e93b4d0
0xe93b4e5  and r9d,0x1C
0xe93b4e9  je short 0xE93B518                            ; -> loc_e93b518
0xe93b4eb  mov edx,r9d
0xe93b4ee  lea rax,[0xEECB420]                           ; [data_eecb420]
0xe93b4f5  and rdx,0xFFFFFFFFFFFFFFFC
0xe93b4f9  sub rax,rdx
0xe93b4fc  vmovdqu ymm2,[rax]
0xe93b500  vpmaskmovd ymm0,ymm2,[rcx]
0xe93b505  vpcmpeqw ymm1,ymm0,ymm3
0xe93b509  vpand ymm2,ymm1,ymm2
0xe93b50d  vpmovmskb eax,ymm2
0xe93b511  test eax,eax
0xe93b513  jne short 0xE93B533                           ; -> loc_e93b533
0xe93b515  add rcx,r9
0xe93b518  vzeroupper
0xe93b51b  cmp rcx,r10
0xe93b51e  je short 0xE93B52F                            ; -> loc_e93b52f
0xe93b520  cmp [rcx],r8w
0xe93b524  je short 0xE93B52F                            ; -> loc_e93b52f
0xe93b526  add rcx,2
0xe93b52a  cmp rcx,r10
0xe93b52d  jne short 0xE93B520                           ; -> loc_e93b520
0xe93b52f  mov rax,rcx
0xe93b532  ret
0xe93b533  vzeroupper
0xe93b536  tzcnt eax,eax
0xe93b53a  mov eax,eax
0xe93b53c  add rax,rcx
0xe93b53f  ret
0xe93b540  and r9,0xFFFFFFFFFFFFFFF0
0xe93b544  je short 0xE93B51B                            ; -> loc_e93b51b
0xe93b546  test al,4
0xe93b548  je short 0xE93B51B                            ; -> loc_e93b51b
0xe93b54a  movsx eax,r8w
0xe93b54e  lea rdx,[r9+rcx]
0xe93b552  movd xmm1,eax
0xe93b556  punpcklwd xmm1,xmm1
0xe93b55a  pshufd xmm1,xmm1,0
0xe93b55f  nop
0xe93b560  movdqu xmm0,[rcx]                             ; R a0+0x0
0xe93b564  pcmpeqw xmm0,xmm1
0xe93b568  pmovmskb eax,xmm0
0xe93b56c  test eax,eax
0xe93b56e  jne short 0xE93B57B                           ; -> loc_e93b57b
0xe93b570  add rcx,0x10
0xe93b574  cmp rcx,rdx
0xe93b577  jne short 0xE93B560                           ; -> loc_e93b560
0xe93b579  jmp short 0xE93B51B                           ; -> loc_e93b51b
0xe93b57b  bsf eax,eax
0xe93b57e  add rax,rcx
0xe93b581  ret
#endif

// 0xe93b480..0xe93b48f: entry jump 0xe93b480 jmp 0xE93B490 and the int3 padding of the
// 6-byte row.  The target 0xe93b490 is the start of this routine's body, so the lifted
// function transfers to it with the arguments untouched (rcx, rdx, r8) and returns what
// the body returns.  native::sub_e93b490 is the body's own native symbol.
wchar_t* sub_e93b480(wchar_t* first, wchar_t* last, wchar_t ch) {
    // 0xe93b480  jmp 0xE93B490
    return sub_e93b490(first, last, ch);
}

} // namespace native

LIFT_FN(sub_e93b480, "sub_e93b480", 0xE93B480, ::native::sub_e93b480, nullptr);
