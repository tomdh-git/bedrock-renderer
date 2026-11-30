// LIFT 0x67580d0 size 0x206 1.26.62.01 sub_67580d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67580d0.h"


namespace native::helpers {

LIFT_FN(sub_67580d0, "sub_67580d0", 0x67580d0, sub_67580d0, nullptr);

// Verbatim call instructions from the disassembly of [0x67580d0, 0x67582d6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6758112  call 0x6755820
0x6758141  call 0x6755820
0x675816c  call 0x6755820
0x6758197  call 0x6755820
0x67581d1  call 0x67559D0
0x67581db  call 0x6755C40
0x675820e  call 0x6755C40
0x6758223  call 0x6755280
0x675823d  call 0x67559D0
0x6758252  call 0x67555E0
0x6758266  call 0x67559D0
0x675827a  call 0x67559D0
0x6758296  call 0x6755C40
0x67582aa  call 0x6755C40
0x67582bf  call 0x6754F80
#endif

// Forward declarations for tail-call targets (UNRESOLVED: not in lift set or boundary)
extern "C" uintptr_t sub_67582e0(void* obj, void* a2);
extern "C" uintptr_t sub_67584c0(void* obj, void* a2);
extern "C" uintptr_t sub_6758a40(void* obj, void* a2);

// Ranges: every instruction of [0x67580d0, 0x67582d6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67580d0(void* self, void* a1, void* a2) {
    // 0x67580d0..0x67580f4: basic block 0
    // 0x67580d0  push rsi
    // 0x67580d1  push rdi
    // 0x67580d2  push rbx
    // 0x67580d3  sub rsp,0x20
    // 0x67580d7  mov rdi,rdx
    // 0x67580da  mov rsi,[rdx]          ; rsi = obj = a1->f0
    // 0x67580dd  movzx eax,byte ptr [rsi+0x1C8]  ; eax = obj->state
    // 0x67580e4  lea rdx,[0xF2BFD04]    ; jump table for outer switch (5 entries: states 0-4)
    // 0x67580eb  movsxd rcx,[rdx+rcx*4]
    // 0x67580ef  add rcx,rdx
    // 0x67580f2  jmp rcx                ; dispatch to handler based on state
    // -> if switch@67580f2 index in [0] goto L_0x67580f4 (handler A)
    // -> if switch@67580f2 index in [4] goto L_0x6758123 (handler E)
    // -> if switch@67580f2 index in [2] goto L_0x675814b (handler C)
    // -> if switch@67580f2 index in [3] goto L_0x6758176 (handler D)
    // -> if switch@67580f2 index in [1] goto L_0x67581a1 (handler B)
    L_0x67580d0:;
    sub_67580d0_a1* a1_ptr = static_cast<sub_67580d0_a1*>(a1);
    sub_67580d0_obj* obj = static_cast<sub_67580d0_obj*>(a1_ptr->f0);
    uint8_t state = obj->state;

    // Outer jump table dispatch (states 0-4)
    switch (state) {
    case 0: goto L_0x67580f4;   // handler A
    case 1: goto L_0x67581a1;   // handler B
    case 2: goto L_0x675814b;   // handler C
    case 3: goto L_0x6758176;   // handler D
    case 4: goto L_0x6758123;   // handler E
    default: goto L_0x675829b;  // default: treat as state >3 -> block 30
    }

    // 0x67580f4..0x67580fd: basic block 1 (handler A for state 0)
    // 0x67580f4  cmp eax,3
    // 0x67580f7  ja 0x675829B
    // -> if *u8(*(a1)+0x1C8) >u 0x3 goto L_0x675829b
    // -> if *u8(*(a1)+0x1C8) <=u 0x3 goto L_0x67580fd
    L_0x67580f4:;
    if (state > 3) goto L_0x675829b;

    // 0x67580fd..0x675810f: basic block 2 (handler A inner switch setup)
    // 0x67580fd  mov eax,eax
    // 0x67580ff  lea rcx,[0xF2BFD58]  ; inner jump table for state 0 (4 entries)
    // 0x6758106  movsxd rax,[rcx+rax*4]
    // 0x675810a  add rax,rcx
    // 0x675810d  jmp rax
    // -> if switch@675810d index in [0] goto L_0x675810f
    // -> if switch@675810d index in [1] goto L_0x6758263
    // -> if switch@675810d index in [2] goto L_0x6758293
    // -> if switch@675810d index in [3] goto L_0x675829b
    L_0x67580fd:;
    switch (state) {
    case 0: goto L_0x675810f;
    case 1: goto L_0x6758263;
    case 2: goto L_0x6758293;
    case 3: goto L_0x675829b;
    default: goto L_0x675829b;
    }

    // 0x675810f..0x6758123: basic block 3
    // 0x675810f  mov rcx,rsi
    // 0x6758112  call 0x6755820       ; sub_6755820(obj)
    // 0x6758117  mov byte ptr [rsi+0x1C8],0xFF  ; obj->state = 0xFF
    // 0x675811e  jmp 0x67582CE        ; goto exit
    L_0x675810f:;
    sub_6755820(obj);
    obj->state = 0xFF;
    goto L_0x67582ce;

    // 0x6758123..0x675812c: basic block 4 (handler E for state 4)
    // 0x6758123  cmp eax,3
    // 0x6758126  ja 0x67581E0
    // -> if *u8(*(a1)+0x1C8) >u 0x3 goto L_0x67581e0
    // -> if *u8(*(a1)+0x1C8) <=u 0x3 goto L_0x675812c
    L_0x6758123:;
    if (state > 3) goto L_0x67581e0;  // state==4, so taken

    // 0x675812c..0x675813e: basic block 5 (handler E inner switch, unreachable for state 4)
    // 0x675812c  mov eax,eax
    // 0x675812e  lea rcx,[0xF2BFD18]  ; inner jump table for state 4 (4 entries)
    // 0x6758135  movsxd rax,[rcx+rax*4]
    // 0x6758139  add rax,rcx
    // 0x675813c  jmp rax
    // -> if switch@675813c index in [0] goto L_0x675813e
    // -> if switch@675813c index in [1] goto L_0x67581ce
    // -> if switch@675813c index in [2] goto L_0x67581d8
    // -> if switch@675813c index in [3] goto L_0x67582ce
    L_0x675812c:;
    switch (state) {
    case 0: goto L_0x675813e;
    case 1: goto L_0x67581ce;
    case 2: goto L_0x67581d8;
    case 3: goto L_0x67582ce;
    default: goto L_0x67582ce;
    }

    // 0x675813e..0x675814b: basic block 6
    // 0x675813e  mov rcx,rsi
    // 0x6758141  call 0x6755820       ; sub_6755820(obj)
    // 0x6758146  jmp 0x67581E0        ; goto L_0x67581e0
    L_0x675813e:;
    sub_6755820(obj);
    goto L_0x67581e0;

    // 0x675814b..0x6758154: basic block 7 (handler C for state 2)
    // 0x675814b  cmp eax,3
    // 0x675814e  ja 0x6758216
    // -> if *u8(*(a1)+0x1C8) >u 0x3 goto L_0x6758216
    // -> if *u8(*(a1)+0x1C8) <=u 0x3 goto L_0x6758154
    L_0x675814b:;
    if (state > 3) goto L_0x6758216;  // state==2, not taken

    // 0x6758154..0x6758166: basic block 8 (handler C inner switch)
    // 0x6758154  mov eax,eax
    // 0x6758156  lea rcx,[0xF2BFD38]  ; inner jump table for state 2
    // 0x675815d  movsxd rax,[rcx+rax*4]
    // 0x6758161  add rax,rcx
    // 0x6758164  jmp rax
    // -> if switch@6758164 index in [0] goto L_0x6758166
    // -> if switch@6758164 index in [1] goto L_0x67581f6
    // -> if switch@6758164 index in [2] goto L_0x6758208
    // -> if switch@6758164 index in [3] goto L_0x6758216
    L_0x6758154:;
    switch (state) {
    case 0: goto L_0x6758166;
    case 1: goto L_0x67581f6;
    case 2: goto L_0x6758208;
    case 3: goto L_0x6758216;
    default: goto L_0x6758216;
    }

    // 0x6758166..0x6758176: basic block 9
    // 0x6758166  mov rcx,rsi
    // 0x6758169  mov rbx,r8           ; rbx = a2
    // 0x675816c  call 0x6755820       ; sub_6755820(obj)
    // 0x6758171  jmp 0x6758213        ; goto L_0x6758213
    L_0x6758166:;
    sub_6755820(obj);
    goto L_0x6758213;

    // 0x6758176..0x675817f: basic block 10 (handler D for state 3)
    // 0x6758176  cmp eax,3
    // 0x6758179  ja 0x6758245
    // -> if *u8(*(a1)+0x1C8) >u 0x3 goto L_0x6758245
    // -> if *u8(*(a1)+0x1C8) <=u 0x3 goto L_0x675817f
    L_0x6758176:;
    if (state > 3) goto L_0x6758245;  // state==3, not taken

    // 0x675817f..0x6758191: basic block 11 (handler D inner switch)
    // 0x675817f  mov eax,eax
    // 0x6758181  lea rcx,[0xF2BFD28]  ; inner jump table for state 3
    // 0x6758188  movsxd rax,[rcx+rax*4]
    // 0x675818c  add rax,rcx
    // 0x675818f  jmp rax
    // -> if switch@675818f index in [0] goto L_0x6758191
    // -> if switch@675818f index in [1] goto L_0x6758237
    // -> if switch@675818f index in [3] goto L_0x6758245
    // -> if switch@675818f index in [2] goto L_0x6758281
    L_0x675817f:;
    switch (state) {
    case 0: goto L_0x6758191;
    case 1: goto L_0x6758237;
    case 2: goto L_0x6758281;
    case 3: goto L_0x6758245;
    default: goto L_0x6758245;
    }

    // 0x6758191..0x67581a1: basic block 12
    // 0x6758191  mov rcx,rsi
    // 0x6758194  mov rbx,r8           ; rbx = a2
    // 0x6758197  call 0x6755820       ; sub_6755820(obj)
    // 0x675819c  jmp 0x6758242        ; goto L_0x6758242
    L_0x6758191:;
    sub_6755820(obj);
    goto L_0x6758242;

    // 0x67581a1..0x67581aa: basic block 13 (handler B for state 1)
    // 0x67581a1  cmp eax,3
    // 0x67581a4  ja 0x67582B2
    // -> if *u8(*(a1)+0x1C8) >u 0x3 goto L_0x67582b2
    // -> if *u8(*(a1)+0x1C8) <=u 0x3 goto L_0x67581aa
    L_0x67581a1:;
    if (state > 3) goto L_0x67582b2;  // state==1, not taken

    // 0x67581aa..0x67581bc: basic block 14 (handler B inner switch)
    // 0x67581aa  mov eax,eax
    // 0x67581ac  lea rcx,[0xF2BFD48]  ; inner jump table for state 1
    // 0x67581b3  movsxd rax,[rcx+rax*4]
    // 0x67581b7  add rax,rcx
    // 0x67581ba  jmp rax
    // -> if switch@67581ba index in [0] goto L_0x67581bc
    // -> if switch@67581ba index in [1] goto L_0x6758274
    // -> if switch@67581ba index in [2] goto L_0x67582a4
    // -> if switch@67581ba index in [3] goto L_0x67582b2
    L_0x67581aa:;
    switch (state) {
    case 0: goto L_0x67581bc;
    case 1: goto L_0x6758274;
    case 2: goto L_0x67582a4;
    case 3: goto L_0x67582b2;
    default: goto L_0x67582b2;
    }

    // 0x67581bc..0x67581ce: basic block 15 (TAIL CALL)
    // 0x67581bc  mov rcx,rsi
    // 0x67581bf  mov rdx,r8
    // 0x67581c2  add rsp,0x20
    // 0x67581c6  pop rbx
    // 0x67581c7  pop rdi
    // 0x67581c8  pop rsi
    // 0x67581c9  jmp 0x67582E0        ; tail call sub_67582e0(obj, a2)
    L_0x67581bc:;
    return sub_67582e0(obj, a2);  // Tail call to 0x67582E0 (not in lift set or boundary)

    // 0x67581ce..0x67581d8: basic block 16
    // 0x67581ce  mov rcx,rsi
    // 0x67581d1  call 0x67559D0       ; sub_67559d0(obj)
    // 0x67581d6  jmp short 0x67581E0  ; goto L_0x67581e0
    L_0x67581ce:;
    sub_67559d0(obj);
    goto L_0x67581e0;

    // 0x67581d8..0x67581e0: basic block 17
    // 0x67581d8  mov rcx,rsi
    // 0x67581db  call 0x6755C40       ; sub_6755c40(obj)
    // -> if fallthrough goto L_0x67581e0
    L_0x67581d8:;
    sub_6755c40(obj);
    // fallthrough

    // 0x67581e0..0x67581f6: basic block 18
    // 0x67581e0  mov byte ptr [rsi+0x1C8],0xFF  ; obj->state = 0xFF
    // 0x67581e7  mov rax,[rdi]                 ; rax = a1
    // 0x67581ea  mov byte ptr [rax+0x1C8],3    ; a1->state = 3
    // 0x67581f1  jmp 0x67582CE                 ; goto exit
    L_0x67581e0:;
    obj->state = 0xFF;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(a1_ptr) + 0x1C8) = 3;
    goto L_0x67582ce;

    // 0x67581f6..0x6758208: basic block 19 (TAIL CALL)
    // 0x67581f6  mov rcx,rsi
    // 0x67581f9  mov rdx,r8
    // 0x67581fc  add rsp,0x20
    // 0x6758200  pop rbx
    // 0x6758201  pop rdi
    // 0x6758202  pop rsi
    // 0x6758203  jmp 0x67584C0           ; tail call sub_67584c0(obj, a2)
    L_0x67581f6:;
    return sub_67584c0(obj, a2);  // Tail call to 0x67584C0 (not in lift set or boundary)

    // 0x6758208..0x6758213: basic block 20
    // 0x6758208  mov rcx,rsi
    // 0x675820b  mov rbx,r8           ; rbx = a2
    // 0x675820e  call 0x6755C40       ; sub_6755c40(obj)
    // -> if fallthrough goto L_0x6758213
    L_0x6758208:;
    sub_6755c40(obj);
    // fallthrough

    // 0x6758213..0x6758216: basic block 21
    // 0x6758213  mov r8,rbx           ; r8 = a2 (restored from rbx)
    // -> if fallthrough goto L_0x6758216
    L_0x6758213:;
    // r8 already holds a2 (rbx was saved copy), no action needed in C++
    // fallthrough

    // 0x6758216..0x6758237: basic block 22
    // 0x6758216  mov byte ptr [rsi+0x1C8],0xFF   ; obj->state = 0xFF
    // 0x675821d  mov rcx,[rdi]                  ; rcx = *a1
    // 0x6758220  mov rdx,r8                     ; rdx = a2
    // 0x6758223  call 0x6755280                 ; sub_6755280(*a1, a2)
    // 0x6758228  mov rax,[rdi]                  ; rax = a1
    // 0x675822b  mov byte ptr [rax+0x1C8],1     ; a1->state = 1
    // 0x6758232  jmp 0x67582CE                  ; goto exit
    L_0x6758216:;
    obj->state = 0xFF;
    sub_6755280(a1_ptr->f0, a2);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(a1_ptr) + 0x1C8) = 1;
    goto L_0x67582ce;

    // 0x6758237..0x6758242: basic block 23
    // 0x6758237  mov rcx,rsi
    // 0x675823a  mov rbx,r8           ; rbx = a2
    // 0x675823d  call 0x67559D0       ; sub_67559d0(obj)
    // -> if fallthrough goto L_0x6758242
    L_0x6758237:;
    sub_67559d0(obj);
    // fallthrough

    // 0x6758242..0x6758245: basic block 24
    // 0x6758242  mov r8,rbx           ; r8 = a2
    // -> if fallthrough goto L_0x6758245
    L_0x6758242:;
    // fallthrough

    // 0x6758245..0x6758263: basic block 25
    // 0x6758245  mov byte ptr [rsi+0x1C8],0xFF   ; obj->state = 0xFF
    // 0x675824c  mov rcx,[rdi]                  ; rcx = *a1
    // 0x675824f  mov rdx,r8                     ; rdx = a2
    // 0x6758252  call 0x67555E0                 ; sub_67555e0(*a1, a2)
    // 0x6758257  mov rax,[rdi]                  ; rax = a1
    // 0x675825a  mov byte ptr [rax+0x1C8],2     ; a1->state = 2
    // 0x6758261  jmp short 0x67582CE            ; goto exit
    L_0x6758245:;
    obj->state = 0xFF;
    sub_67555e0(static_cast<sub_67555e0_rcx*>(a1_ptr->f0), static_cast<sub_67555e0_rdx*>(a2));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(a1_ptr) + 0x1C8) = 2;
    goto L_0x67582ce;

    // 0x6758263..0x6758274: basic block 26
    // 0x6758263  mov rcx,rsi
    // 0x6758266  call 0x67559D0       ; sub_67559d0(obj)
    // 0x675826b  mov byte ptr [rsi+0x1C8],0xFF  ; obj->state = 0xFF
    // 0x6758272  jmp short 0x67582CE            ; goto exit
    L_0x6758263:;
    sub_67559d0(obj);
    obj->state = 0xFF;
    goto L_0x67582ce;

    // 0x6758274..0x6758281: basic block 27
    // 0x6758274  mov rcx,rsi
    // 0x6758277  mov rbx,r8           ; rbx = a2
    // 0x675827a  call 0x67559D0       ; sub_67559d0(obj)
    // 0x675827f  jmp short 0x67582AF  ; goto L_0x67582af
    L_0x6758274:;
    sub_67559d0(obj);
    goto L_0x67582af;

    // 0x6758281..0x6758293: basic block 28 (TAIL CALL)
    // 0x6758281  mov rcx,rsi
    // 0x6758284  mov rdx,r8
    // 0x6758287  add rsp,0x20
    // 0x675828b  pop rbx
    // 0x675828c  pop rdi
    // 0x675828d  pop rsi
    // 0x675828e  jmp 0x6758A40        ; tail call sub_6758a40(obj, a2)
    L_0x6758281:;
    return sub_6758a40(obj, a2);  // Tail call to 0x6758A40 (not in lift set or boundary)

    // 0x6758293..0x675829b: basic block 29
    // 0x6758293  mov rcx,rsi
    // 0x6758296  call 0x6755C40       ; sub_6755c40(obj)
    // -> if fallthrough goto L_0x675829b
    L_0x6758293:;
    sub_6755c40(obj);
    // fallthrough

    // 0x675829b..0x67582a4: basic block 30
    // 0x675829b  mov byte ptr [rsi+0x1C8],0xFF  ; obj->state = 0xFF
    // 0x67582a2  jmp short 0x67582CE            ; goto exit
    L_0x675829b:;
    obj->state = 0xFF;
    goto L_0x67582ce;

    // 0x67582a4..0x67582af: basic block 31
    // 0x67582a4  mov rcx,rsi
    // 0x67582a7  mov rbx,r8           ; rbx = a2
    // 0x67582aa  call 0x6755C40       ; sub_6755c40(obj)
    // -> if fallthrough goto L_0x67582af
    L_0x67582a4:;
    sub_6755c40(obj);
    // fallthrough

    // 0x67582af..0x67582b2: basic block 32
    // 0x67582af  mov r8,rbx           ; r8 = a2
    // -> if fallthrough goto L_0x67582b2
    L_0x67582af:;
    // fallthrough

    // 0x67582b2..0x67582ce: basic block 33
    // 0x67582b2  mov byte ptr [rsi+0x1C8],0xFF   ; obj->state = 0xFF
    // 0x67582b9  mov rcx,[rdi]                  ; rcx = *a1
    // 0x67582bc  mov rdx,r8                     ; rdx = a2
    // 0x67582bf  call 0x6754F80                 ; sub_6754f80(*a1, a2)
    // 0x67582c4  mov rax,[rdi]                  ; rax = a1
    // 0x67582c7  mov byte ptr [rax+0x1C8],0     ; a1->state = 0
    // -> if fallthrough goto L_0x67582ce
    L_0x67582b2:;
    obj->state = 0xFF;
    sub_6754f80(
        static_cast<sub_6754f80_rcx*>(a1_ptr->f0),
        static_cast<const sub_6754f80_rdx*>(a2)
    );
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(a1_ptr) + 0x1C8) = 0;
    // fallthrough

    // 0x67582ce..0x67582d6: basic block 34 (exit)
    // 0x67582ce  add rsp,0x20
    // 0x67582d2  pop rbx
    // 0x67582d3  pop di
    // 0x67582d4  pop si
    // 0x67582d5  ret
    L_0x67582ce:;
    return 0;  // return value not explicitly set; original returns whatever in rax
}

} // namespace native::helpers

// Layout assertions for liftcheck (mirrored from .h)
static_assert(offsetof(native::helpers::sub_67580d0_a1, f0) == 0x0, "sub_67580d0 a1+0x0 field");
static_assert(sizeof(native::helpers::sub_67580d0_a1) >= 0x8, "sub_67580d0 a1 sizeof lower bound");
static_assert(offsetof(native::helpers::sub_67580d0_obj, state) == 0x1c8, "sub_67580d0 obj+0x1c8 field");
static_assert(sizeof(native::helpers::sub_67580d0_obj) >= 0x1c9, "sub_67580d0 obj sizeof lower bound");
static_assert(offsetof(native::helpers::sub_67580d0_a1_ref, state) == 0x1c8, "sub_67580d0 a1_ref+0x1c8 field");
static_assert(sizeof(native::helpers::sub_67580d0_a1_ref) >= 0x1c9, "sub_67580d0 a1_ref sizeof lower bound");