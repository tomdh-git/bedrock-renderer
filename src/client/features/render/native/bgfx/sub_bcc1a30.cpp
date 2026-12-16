// LIFT 0xbcc1a30 size 0xa1 1.26.62.01 sub_bcc1a30
#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcc1a30.h"
#include "client/features/render/native/bgfx/sub_bc5daf0.h"
#include "client/features/render/native/bgfx/sub_bc5ddb0.h"
#include "client/features/render/native/bgfx/sub_bc5ded0.h"

namespace native::bgfx {

// Layout assertions required by the gate (the full set lives in sub_bcc1a30.h).
static_assert(offsetof(Bcc1a30Elem, f08) == 0x08, "sub_bcc1a30: elem f08 +0x08");
static_assert(offsetof(Bcc1a30Elem, f18) == 0x18, "sub_bcc1a30: elem f18 +0x18");
static_assert(offsetof(Bcc1a30Elem, f24) == 0x24, "sub_bcc1a30: elem f24 +0x24");
static_assert(offsetof(Bcc1a30Elem, f25) == 0x25, "sub_bcc1a30: elem f25 +0x25");
static_assert(offsetof(Bcc1a30Elem, type) == 0x28, "sub_bcc1a30: elem type +0x28");
static_assert(sizeof(Bcc1a30Elem) == 0x30, "sub_bcc1a30: elem sizeof 0x30");
static_assert(offsetof(Bcc1a30Container, elemBegin) == 0x50, "sub_bcc1a30: container elemBegin +0x50");
static_assert(offsetof(Bcc1a30Container, elemEnd) == 0x58, "sub_bcc1a30: container elemEnd +0x58");

// sub_bcc1a30(Bcc1a30Container* a0 /*rcx*/, void* a1 /*rdx*/); returns void.
// Iterates the 0x30-stride element array at a0+0x50..a0+0x58 and dispatches each
// element by its type byte at +0x28: type 0 -> sub_bc5daf0, type 1 -> sub_bc5ddb0,
// type 2 -> sub_bc5ded0 (return value ignored), anything else -> the trap block at
// 0xbcc1acb. a1 (rdx) is held in rsi and passed unchanged as the first argument of
// every callee.
void sub_bcc1a30(Bcc1a30Container* a0, void* a1) {
    // All locals declared before the first label/goto target (C2362).
    Bcc1a30Elem* begin;
    Bcc1a30Elem* end;
    Bcc1a30Elem* elem;
    Bcc1a30Elem* e;
    std::uint8_t type;

    // 0xbcc1a30..0xbcc1a50: prologue; the container bounds are loaded into rdi/rbx;
    // empty array (begin == end) goes straight to the epilogue; otherwise rsi = a1
    // and rdi is biased by +0x18 so that the element base is rdi-0x18.
    //   0xbcc1a30  push rsi
    //   0xbcc1a31  push rdi
    //   0xbcc1a32  push rbx
    //   0xbcc1a33  sub rsp,0x30
    //   0xbcc1a37  mov rdi,[rcx+0x50]               ; R a0+0x50  (begin)
    //   0xbcc1a3b  mov rbx,[rcx+0x58]               ; R a0+0x58  (end)
    //   0xbcc1a3f  cmp rdi,rbx
    //   0xbcc1a42  je short 0xBCC1AC3               ; -> loc_bcc1ac3
    //   0xbcc1a44  mov rsi,rdx                      ; rsi = a1
    //   0xbcc1a47  add rdi,0x18                     ; rdi = begin+0x18
    //   0xbcc1a4b  jmp short 0xBCC1A6F              ; -> loc_bcc1a6f
    //   0xbcc1a4d  nop [rax]                        ; alignment padding
    begin = a0->elemBegin;
    end = a0->elemEnd;
    if (begin == end) goto loc_bcc1ac3;
    e = begin;
    goto loc_bcc1a6f;

loc_bcc1a50:
    // 0xbcc1a50..0xbcc1a5f: type == 1 -> sub_bc5ddb0(a1, E, &E->f08, 0u).
    // rax/rdx still hold E computed at loc_bcc1a6f; r8 = [rdi-0x10] = E+0x08.
    //   0xbcc1a50  lea r8,[rdi-0x10]                ; r8 = E+0x08
    //   0xbcc1a54  mov rcx,rsi                      ; rcx = a1
    //   0xbcc1a57  xor r9d,r9d                      ; r9 = 0
    //   0xbcc1a5a  call 0xBC5DDB0                   ; -> sub_bc5ddb0
    elem = e;
    sub_bc5ddb0(a1, elem, reinterpret_cast<void*>(&elem->f08), 0u);
    goto loc_bcc1a5f;

loc_bcc1a5f:
    // 0xbcc1a5f..0xbcc1a6f: advance to the next element (stride 0x30); if the next
    // element is exactly end, go to the epilogue. The cmp uses rdi+0x18 (the next
    // element base), then rdi is replaced by rax (next biased pointer).
    //   0xbcc1a5f  lea rax,[rdi+0x30]               ; rax = next rdi
    //   0xbcc1a63  add rdi,0x18                     ; rdi = E+0x30 (compare value)
    //   0xbcc1a67  cmp rdi,rbx                      ; cmp E+0x30, end
    //   0xbcc1a6a  mov rdi,rax                      ; rdi = next biased pointer
    //   0xbcc1a6d  je short 0xBCC1AC3               ; -> loc_bcc1ac3
    e = reinterpret_cast<Bcc1a30Elem*>(reinterpret_cast<char*>(e) + 0x30);
    if (e == end) goto loc_bcc1ac3;
    goto loc_bcc1a6f;

loc_bcc1a6f:
    // 0xbcc1a6f..0xbcc1a80: rdx = E; type = byte [rdi+0x10] = E+0x28.
    // type > 1 -> loc_bcc1ab0; type == 1 -> loc_bcc1a50; type == 0 falls through.
    //   0xbcc1a6f  lea rdx,[rdi-0x18]               ; rdx = E
    //   0xbcc1a73  movzx eax,byte ptr [rdi+0x10]    ; eax = E->type (+0x28)
    //   0xbcc1a77  cmp eax,1
    //   0xbcc1a7a  jg short 0xBCC1AB0               ; -> loc_bcc1ab0
    //   0xbcc1a7c  test eax,eax
    //   0xbcc1a7e  jne short 0xBCC1A50              ; -> loc_bcc1a50
    elem = e;
    type = elem->type;
    if (type > 1) goto loc_bcc1ab0;
    if (type != 0) goto loc_bcc1a50;

    // 0xbcc1a80..0xbcc1aa1: type == 0 -> sub_bc5daf0(a1, E, &E->f08, &E->f18,
    // E->f24, E->f25). The last two arguments are written to our own outgoing
    // stack slots ([rsp+0x20] = f24, [rsp+0x28] = f25) before the call; with the
    // callee frame they land at its [rsp+0x28]/[rsp+0x30] (a5/a6). r9 = rdi =
    // E+0x18 (address of the f18 field). rdx still holds E from loc_bcc1a6f.
    //   0xbcc1a80  movzx eax,byte ptr [rdi+0xC]     ; al = E->f24 (+0x24)
    //   0xbcc1a84  movzx ecx,byte ptr [rdi+0xD]     ; cl = E->f25 (+0x25)
    //   0xbcc1a88  lea r8,[rdi-0x10]                ; r8 = E+0x08
    //   0xbcc1a8c  mov [rsp+0x28],cl                ; stack arg 6 = E->f25
    //   0xbcc1a90  mov [rsp+0x20],al                ; stack arg 5 = E->f24
    //   0xbcc1a94  mov rcx,rsi                      ; rcx = a1
    //   0xbcc1a97  mov r9,rdi                       ; r9 = E+0x18 (&E->f18)
    //   0xbcc1a9a  call 0xBC5DAF0                   ; -> sub_bc5daf0
    //   0xbcc1a9f  jmp short 0xBCC1A5F              ; -> loc_bcc1a5f
    //   0xbcc1aa1  nop [rax+rax]                    ; alignment padding
    elem = e;
    sub_bc5daf0(
        reinterpret_cast<Bc5daf0Container*>(a1),
        reinterpret_cast<Bc5daf0Arg1*>(elem),
        reinterpret_cast<Bc5daf0Arg3*>(&elem->f08),
        reinterpret_cast<Bc5daf0Arg4*>(&elem->f18),
        elem->f24,
        elem->f25);
    goto loc_bcc1a5f;

loc_bcc1ab0:
    // 0xbcc1ab0..0xbcc1ac3: type == 2 -> sub_bc5ded0(a1, E, &E->f08); the return
    // value is ignored (the call is followed by a jump back to the loop advance).
    // type != 2 (and > 1 by the dispatch) goes to the trap block at loc_bcc1acb.
    //   0xbcc1ab0  cmp eax,2
    //   0xbcc1ab3  jne short 0xBCC1ACB              ; -> loc_bcc1acb
    //   0xbcc1ab5  lea r8,[rdi-0x10]                ; r8 = E+0x08
    //   0xbcc1ab9  mov rcx,rsi                      ; rcx = a1
    //   0xbcc1abc  call 0xBC5DED0                   ; -> sub_bc5ded0
    //   0xbcc1ac1  jmp short 0xBCC1A5F              ; -> loc_bcc1a5f
    if (type != 2) goto loc_bcc1acb;
    elem = e;
    (void)sub_bc5ded0(a1, elem, reinterpret_cast<SubBc5dc40Element*>(&elem->f08));
    goto loc_bcc1a5f;

loc_bcc1ac3:
    // 0xbcc1ac3..0xbcc1acb: epilogue; restore the frame and the saved registers.
    //   0xbcc1ac3  add rsp,0x30
    //   0xbcc1ac7  pop rbx
    //   0xbcc1ac8  pop rdi
    //   0xbcc1ac9  pop rsi
    //   0xbcc1aca  ret
    return;

loc_bcc1acb:
    // 0xbcc1acb..0xbcc1ad1: type > 2 -> the game calls the helper at 0x1166E0 and
    // then executes a breakpoint trap (int3). That helper, sub_1166e0, is outside
    // the lift set and is not listed in docs/data/native_boundary.tsv, so per the
    // unit rules it is not invoked from lifted code and no wrapper is created for
    // it; the original sequence is recorded in the verbatim log below and in the
    // unit output file. (The original falls through past the int3; the lifted
    // block returns instead of issuing the call.)
    //   0xbcc1acb  call 0x1166E0                   ; -> sub_1166e0
    //   0xbcc1ad0  int3
    return;
}

LIFT_FN(sub_bcc1a30, "sub_bcc1a30", 0xbcc1a30, sub_bcc1a30, nullptr);

// Verbatim log of every call instruction in [0xbcc1a30, 0xbcc1ad1) (rdis dis output,
// two spaces after the address):
#if 0
0xbcc1a5a  call 0xBC5DDB0                                ; -> sub_bc5ddb0
0xbcc1a9a  call 0xBC5DAF0                                ; -> sub_bc5daf0
0xbcc1abc  call 0xBC5DED0                                ; -> sub_bc5ded0
0xbcc1acb  call 0x1166E0                                 ; -> sub_1166e0
#endif

// Calls out of lifted code:
//   sub_bc5ddb0 (0xbc5ddb0, lift set)  - call 0xBC5DDB0
//   sub_bc5daf0 (0xbc5daf0, lift set)  - call 0xBC5DAF0
//   sub_bc5ded0 (0xbc5ded0, lift set)  - call 0xBC5DED0
// The 0x1166E0 call on the type > 2 path is quoted in the verbatim log but is not
// issued from lifted code (see the loc_bcc1acb block and the unit output file).

} // namespace native::bgfx
