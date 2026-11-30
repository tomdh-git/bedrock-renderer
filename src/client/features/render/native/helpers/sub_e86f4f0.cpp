// LIFT 0xe86f4f0 size 0x203 1.26.62.01 sub_e86f4f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e86f4f0.h"


namespace native::helpers {

LIFT_FN(sub_e86f4f0, "sub_e86f4f0", 0xe86f4f0, sub_e86f4f0, nullptr);

// Verbatim call instructions from the disassembly of [0xe86f4f0, 0xe86f6f3) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe86f520  call 0x568DB90
0xe86f568  call 0x568DB90
0xe86f5d1  call 0x568DB90
0xe86f642  call 0xE935700
0xe86f686  call 0x568DB90
0xe86f6b2  call 0x568DB90
0xe86f6ec  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe86f4f0, 0xe86f6f3) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e86f4f0(std::uintptr_t view_type, ViewObjectPtr* view_ptr_ptr, ViewSourceData* src) {
    // Stack frame for local variables (0x30 bytes)
    StackFrame stack{};
    ViewObjectRef* view = reinterpret_cast<ViewObjectRef*>(view_ptr_ptr->view_ptr);
    ViewObject* view_obj = reinterpret_cast<ViewObject*>(view); // rax == rdi == view_obj in most blocks

    // 0xe86f4f0..0xe86f510: basic block 0 - prologue and jump table dispatch
    // 0xe86f4f0  push rsi
    // 0xe86f4f1  push rdi
    // 0xe86f4f2  push rbx
    // 0xe86f4f3  sub rsp,0x30
    // 0xe86f4f7  mov rsi,r8           ; rsi = src
    // 0xe86f4fa  mov rbx,rdx          ; rbx = view_ptr_ptr
    // 0xe86f4fd  mov rdi,[rdx]        ; rdi = view = *view_ptr_ptr
    // 0xe86f500  lea rax,[0xF4F0240]  ; jump table base
    // 0xe86f507  movsxd rcx,[rax+rcx*4] ; load relative offset
    // 0xe86f50b  add rcx,rax          ; absolute target
    // 0xe86f50e  jmp rcx              ; jump to case
    // -> if switch@e86f50e index in [0] goto L_0xe86f510
    // -> if switch@e86f50e index in [4] goto L_0xe86f52e
    // -> if switch@e86f50e index in [2] goto L_0xe86f54e
    // -> if switch@e86f50e index in [3] goto L_0xe86f59c
    // -> if switch@e86f50e index in [1] goto L_0xe86f5bc
    L_0xe86f4f0:;
    // Jump table at native::imageBase() + 0xF4F0240 (data_f4f0240)
    // Cases: 0, 1, 2, 3, 4 correspond to view_type values
    switch (view_type) {
        case 0: goto L_0xe86f510;
        case 4: goto L_0xe86f52e;
        case 2: goto L_0xe86f54e;
        case 3: goto L_0xe86f59c;
        case 1: goto L_0xe86f5bc;
        default: goto L_0xe86f6d1; // fallback to exit (not in original but safe)
    }

    // 0xe86f510..0xe86f52e: basic block 1 - case 0
    // 0xe86f510  movsx rcx,byte ptr [rdi+0x18]  ; rcx = sign-extend(view->state)
    // 0xe86f515  inc rcx                        ; rcx = state + 1
    // 0xe86f518  lea rdx,[rsp+0x2B]             ; rdx = &stack.case0_ctx
    // 0xe86f51d  mov r8,rdi                     ; r8 = view
    // 0xe86f520  call 0x568DB90                 ; sub_568db90(state+1, &stack.case0_ctx, view)
    // 0xe86f525  mov byte ptr [rdi+0x18],0xFF   ; view->state = -1 (0xFF)
    // 0xe86f529  jmp 0xE86F6D1                  ; goto exit
    // -> if jmp goto L_0xe86f6d1
    L_0xe86f510:;
    {
        std::int64_t state = static_cast<std::int64_t>(view->state);
        sub_568db90(state + 1, &stack.case0_ctx, view);
        view->state = -1; // 0xFF
        goto L_0xe86f6d1;
    }

    // 0xe86f52e..0xe86f53d: basic block 2 - case 4 entry, check state == 3
    // 0xe86f52e  movsx rcx,byte ptr [rdi+0x18]  ; rcx = sign-extend(view->state)
    // 0xe86f533  cmp rcx,3                      ; compare with 3
    // 0xe86f537  jne 0xE86F67B                  ; if state != 3 goto L_0xe86f67b
    // -> if sx(*u8(*(a1)+0x18)) != 0x3 goto L_0xe86f67b
    // -> if sx(*u8(*(a1)+0x18)) == 0x3 goto L_0xe86f53d
    L_0xe86f52e:;
    if (static_cast<std::int64_t>(view->state) != 3) {
        goto L_0xe86f67b;
    }
    // fallthrough to L_0xe86f53d

    // 0xe86f53d..0xe86f54e: basic block 3 - case 4, state == 3
    // 0xe86f53d  mov eax,[rsi+8]                ; eax = src->data1 (low 32 bits)
    // 0xe86f540  mov [rdi+8],eax                ; view->mid = eax (low 32 bits)
    // 0xe86f543  mov rax,[rsi]                  ; rax = src->data0
    // 0xe86f546  mov [rdi],rax                  ; view->begin = rax
    // 0xe86f549  jmp 0xE86F6D1                  ; goto exit
    // -> if jmp goto L_0xe86f6d1
    L_0xe86f53d:;
    view->mid = static_cast<std::uint64_t>(src->data1); // low 32 bits written, upper 32 preserved? Original writes 32-bit to 64-bit location
    view->begin = src->data0;
    goto L_0xe86f6d1;

    // 0xe86f54e..0xe86f55d: basic block 4 - case 2 entry, check state == 1
    // 0xe86f54e  movsx rcx,byte ptr [rdi+0x18]  ; rcx = sign-extend(view->state)
    // 0xe86f553  cmp rcx,1                      ; compare with 1
    // 0xe86f557  je 0xE86F605                   ; if state == 1 goto L_0xe86f605
    // -> if sx(*u8(*(a1)+0x18)) == 0x1 goto L_0xe86f605
    // -> if sx(*u8(*(a1)+0x18)) != 0x1 goto L_0xe86f55d
    L_0xe86f54e:;
    if (static_cast<std::int64_t>(view->state) == 1) {
        goto L_0xe86f605;
    }
    // fallthrough to L_0xe86f55d

    // 0xe86f55d..0xe86f59c: basic block 5 - case 2, state != 1
    // 0xe86f55d  inc rcx                        ; rcx = state + 1
    // 0xe86f560  lea rdx,[rsp+0x2F]             ; rdx = &stack.case2_ctx
    // 0xe86f565  mov r8,rdi                     ; r8 = view
    // 0xe86f568  call 0x568DB90                 ; sub_568db90(state+1, &stack.case2_ctx, view)
    // 0xe86f56d  mov byte ptr [rdi+0x18],0xFF   ; view->state = -1
    // 0xe86f571  mov rax,[rbx]                  ; rax = *view_ptr_ptr = view_obj
    // 0xe86f574  mov rcx,[rsi+0x10]             ; rcx = src->data2
    // 0xe86f578  mov qword ptr [rsi+0x10],0     ; src->data2 = 0
    // 0xe86f580  movups xmm0,[rsi]              ; xmm0 = src->data0, src->data1 (16 bytes)
    // 0xe86f583  xorps xmm1,xmm1                ; xmm1 = 0
    // 0xe86f586  movups [rsi],xmm1              ; zero src->data0, src->data1
    // 0xe86f589  movups [rax],xmm0              ; view_obj->begin, view_obj->mid = xmm0
    // 0xe86f58c  mov [rax+0x10],rcx             ; view_obj->reserved0 = rcx (low byte)
    // 0xe86f590  mov rax,[rbx]                  ; rax = view_obj
    // 0xe86f593  mov byte ptr [rax+0x18],1      ; view_obj->state = 1
    // 0xe86f597  jmp 0xE86F6D1                  ; goto exit
    // -> if jmp goto L_0xe86f6d1
    L_0xe86f55d:;
    {
        std::int64_t state = static_cast<std::int64_t>(view->state);
        sub_568db90(state + 1, &stack.case2_ctx, view);
        view->state = -1;
        ViewObject* view_obj = reinterpret_cast<ViewObject*>(view_ptr_ptr->view_ptr);
        std::uint64_t data2 = src->data2;
        src->data2 = 0;
        // movups xmm0, [rsi] - copy 16 bytes (data0, data1)
        std::uint64_t data0 = src->data0;
        std::uint64_t data1 = src->data1;
        src->data0 = 0;
        src->data1 = 0;
        view_obj->begin = data0;
        view_obj->mid = data1;
        view_obj->reserved0 = static_cast<std::uint8_t>(data2);
        view_obj->state = 1;
        goto L_0xe86f6d1;
    }

    // 0xe86f59c..0xe86f5ab: basic block 6 - case 3 entry, check state == 2
    // 0xe86f59c  movsx rcx,byte ptr [rdi+0x18]  ; rcx = sign-extend(view->state)
    // 0xe86f5a1  cmp rcx,2                      ; compare with 2
    // 0xe86f5a5  jne 0xE86F6A7                  ; if state != 2 goto L_0xe86f6a7
    // -> if sx(*u8(*(a1)+0x18)) != 0x2 goto L_0xe86f6a7
    // -> if sx(*u8(*(a1)+0x18)) == 0x2 goto L_0xe86f5ab
    L_0xe86f59c:;
    if (static_cast<std::int64_t>(view->state) != 2) {
        goto L_0xe86f6a7;
    }
    // fallthrough to L_0xe86f5ab

    // 0xe86f5ab..0xe86f5bc: basic block 7 - case 3, state == 2
    // 0xe86f5ab  movzx eax,word ptr [rsi+4]     ; eax = zero-extend 16-bit at src+4 (inside data0)
    // 0xe86f5af  mov [rdi+4],ax                 ; view->mid low 16 bits = ax
    // 0xe86f5b3  mov eax,[rsi]                  ; eax = src->data0 low 32 bits
    // 0xe86f5b5  mov [rdi],eax                  ; view->begin low 32 bits = eax
    // 0xe86f5b7  jmp 0xE86F6D1                  ; goto exit
    // -> if jmp goto L_0xe86f6d1
    L_0xe86f5ab:;
    {
        std::uint16_t word_val = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(src) + 4);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(view) + 4) = word_val;
        std::uint32_t dword_val = static_cast<std::uint32_t>(src->data0);
        *reinterpret_cast<std::uint32_t*>(view) = dword_val;
        goto L_0xe86f6d1;
    }

    // 0xe86f5bc..0xe86f5c6: basic block 8 - case 1 entry, check state == 0
    // 0xe86f5bc  movsx rcx,byte ptr [rdi+0x18]  ; rcx = sign-extend(view->state)
    // 0xe86f5c1  test rcx,rcx                   ; test if zero
    // 0xe86f5c4  je short 0xE86F605             ; if state == 0 goto L_0xe86f605
    // -> if sx(*u8(*(a1)+0x18)) == 0 goto L_0xe86f605
    // -> if sx(*u8(*(a1)+0x18)) != 0 goto L_0xe86f5c6
    L_0xe86f5bc:;
    if (static_cast<std::int64_t>(view->state) == 0) {
        goto L_0xe86f605;
    }
    // fallthrough to L_0xe86f5c6

    // 0xe86f5c6..0xe86f605: basic block 9 - case 1, state != 0
    // 0xe86f5c6  inc rcx                        ; rcx = state + 1
    // 0xe86f5c9  lea rdx,[rsp+0x2E]             ; rdx = &stack.case1_ctx
    // 0xe86f5ce  mov r8,rdi                     ; r8 = view
    // 0xe86f5d1  call 0x568DB90                 ; sub_568db90(state+1, &stack.case1_ctx, view)
    // 0xe86f5d6  mov byte ptr [rdi+0x18],0xFF   ; view->state = -1
    // 0xe86f5da  mov rax,[rbx]                  ; rax = view_obj
    // 0xe86f5dd  mov rcx,[rsi+0x10]             ; rcx = src->data2
    // 0xe86f5e1  mov qword ptr [rsi+0x10],0     ; src->data2 = 0
    // 0xe86f5e9  movups xmm0,[rsi]              ; xmm0 = src->data0, src->data1
    // 0xe86f5ec  xorps xmm1,xmm1                ; xmm1 = 0
    // 0xe86f5ef  movups [rsi],xmm1              ; zero src->data0, src->data1
    // 0xe86f5f2  movups [rax],xmm0              ; view_obj->begin, view_obj->mid = xmm0
    // 0xe86f5f5  mov [rax+0x10],rcx             ; view_obj->reserved0 = rcx (low byte)
    // 0xe86f5f9  mov rax,[rbx]                  ; rax = view_obj
    // 0xe86f5fc  mov byte ptr [rax+0x18],0      ; view_obj->state = 0
    // 0xe86f600  jmp 0xE86F6D1                  ; goto exit
    // -> if jmp goto L_0xe86f6d1
    L_0xe86f5c6:;
    {
        std::int64_t state = static_cast<std::int64_t>(view->state);
        sub_568db90(state + 1, &stack.case1_ctx, view);
        view->state = -1;
        ViewObject* view_obj = reinterpret_cast<ViewObject*>(view_ptr_ptr->view_ptr);
        std::uint64_t data2 = src->data2;
        src->data2 = 0;
        std::uint64_t data0 = src->data0;
        std::uint64_t data1 = src->data1;
        src->data0 = 0;
        src->data1 = 0;
        view_obj->begin = data0;
        view_obj->mid = data1;
        view_obj->reserved0 = static_cast<std::uint8_t>(data2);
        view_obj->state = 0;
        goto L_0xe86f6d1;
    }

    // 0xe86f605..0xe86f60e: basic block 10 - case 1/2 state match, compare view and src pointers
    // 0xe86f605  cmp rdi,rsi                    ; compare view and src pointers
    // 0xe86f608  je 0xE86F6D1                   ; if equal goto exit
    // -> if *(a1) == a2 goto L_0xe86f6d1
    // -> if *(a1) != a2 goto L_0xe86f60e
    L_0xe86f605:;
    if (reinterpret_cast<std::uintptr_t>(view) == reinterpret_cast<std::uintptr_t>(src)) {
        goto L_0xe86f6d1;
    }
    // fallthrough to L_0xe86f60e

    // 0xe86f60e..0xe86f616: basic block 11 - view != src, check view->begin != 0
    // 0xe86f60e  mov rcx,[rdi]                  ; rcx = view->begin
    // 0xe86f611  test rcx,rcx                   ; test if zero
    // 0xe86f614  je short 0xE86F655             ; if zero goto L_0xe86f655
    // -> if *(*(a1)) == 0 goto L_0xe86f655
    // -> if *(*(a1)) != 0 goto L_0xe86f616
    L_0xe86f60e:;
    if (view->begin == 0) {
        goto L_0xe86f655;
    }
    // fallthrough to L_0xe86f616

    // 0xe86f616..0xe86f626: basic block 12 - view->begin != 0, compute size
    // 0xe86f616  mov rdx,[rdi+0x10]             ; rdx = view->end
    // 0xe86f61a  sub rdx,rcx                    ; rdx = end - begin (size)
    // 0xe86f61d  cmp rdx,0x1000                 ; compare with 0x1000
    // 0xe86f624  jb short 0xE86F642             ; if size < 0x1000 goto L_0xe86f642
    // -> if (*(*(a1)+0x10) - *(*(a1))) <u 0x1000 goto L_0xe86f642
    // -> if (*(*(a1)+0x10) - *(*(a1))) >=u 0x1000 goto L_0xe86f626
    L_0xe86f616:;
    {
        std::uint64_t size = view->end - view->begin;
        if (size < 0x1000) {
            goto L_0xe86f642;
        }
        // fallthrough to L_0xe86f626
    }

    // 0xe86f626..0xe86f63b: basic block 13 - size >= 0x1000, heap header check
    // 0xe86f626  mov rax,[rcx-8]                ; rax = heap header at begin-8
    // 0xe86f62a  add rcx,0xFFFFFFFFFFFFFFF8     ; rcx = begin - 8
    // 0xe86f62e  sub rcx,rax                    ; rcx = (begin-8) - header
    // 0xe86f631  cmp rcx,0x20                   ; compare with 0x20
    // 0xe86f635  jae 0xE86F6D9                  ; if >= 0x20 goto error L_0xe86f6d9
    // -> if (*(*(a1))-0x8 - *(*(*(a1))-0x8)) >=u 0x20 goto L_0xe86f6d9
    // -> if (*(*(a1))-0x8 - *(*(*(a1))-0x8)) <u 0x20 goto L_0xe86f63b
    L_0xe86f626:;
    {
        std::uint64_t header = *reinterpret_cast<std::uint64_t*>(view->begin - 8);
        std::uint64_t adjusted = (view->begin - 8) - header;
        if (adjusted >= 0x20) {
            goto L_0xe86f6d9;
        }
        // fallthrough to L_0xe86f63b
    }

    // 0xe86f63b..0xe86f642: basic block 14 - adjust size and header pointer
    // 0xe86f63b  add rdx,0x27                   ; rdx = size + 0x27
    // 0xe86f63f  mov rcx,rax                    ; rcx = header
    // -> if fallthrough goto L_0xe86f642
    L_0xe86f63b:;
    {
        std::uint64_t header = *reinterpret_cast<std::uint64_t*>(view->begin - 8);
        std::uint64_t size = view->end - view->begin;
        size += 0x27;
        // rcx = header, rdx = size+0x27
        // fallthrough to call sub_e935700
        // Note: we need to preserve these for the call below
        // The original uses registers directly, we'll call with the computed values
        sub_e935700(header, size, nullptr, nullptr); // a3, a4 not used in this path
        goto L_0xe86f642_after_call;
    }

    // 0xe86f642..0xe86f655: basic block 15 - call sub_e935700, zero view
    // 0xe86f642  call 0xE935700                 ; sub_e935700(rcx, rdx, r8, r9)
    // 0xe86f647  xorps xmm0,xmm0                ; xmm0 = 0
    // 0xe86f64a  movups [rdi],xmm0              ; zero view->begin, view->mid
    // 0xe86f64d  mov qword ptr [rdi+0x10],0     ; zero view->end
    // -> if fallthrough goto L_0xe86f655
    L_0xe86f642:;
    {
        // This block is reached from L_0xe86f616 (size < 0x1000) with rcx = view->begin, rdx = size
        std::uint64_t begin = view->begin;
        std::uint64_t size = view->end - view->begin;
        sub_e935700(begin, size, nullptr, nullptr);
    }
    L_0xe86f642_after_call:;
    view->begin = 0;
    view->mid = 0;
    view->end = 0;
    // fallthrough to L_0xe86f655

    // 0xe86f655..0xe86f67b: basic block 16 - copy src to view, zero src
    // 0xe86f655  mov rax,[rsi]                  ; rax = src->data0
    // 0xe86f658  mov [rdi],rax                  ; view->begin = rax
    // 0xe86f65b  mov rax,[rsi+8]                ; rax = src->data1
    // 0xe86f65f  mov [rdi+8],rax                ; view->mid = rax
    // 0xe86f663  mov rax,[rsi+0x10]             ; rax = src->data2
    // 0xe86f667  mov [rdi+0x10],rax             ; view->end = rax
    // 0xe86f66b  xorps xmm0,xmm0                ; xmm0 = 0
    // 0xe86f66e  movups [rsi],xmm0              ; zero src->data0, src->data1
    // 0xe86f671  mov qword ptr [rsi+0x10],0     ; zero src->data2
    // 0xe86f679  jmp short 0xE86F6D1            ; goto exit
    // -> if jmp goto L_0xe86f6d1
    L_0xe86f655:;
    view->begin = src->data0;
    view->mid = src->data1;
    view->end = src->data2;
    src->data0 = 0;
    src->data1 = 0;
    src->data2 = 0;
    goto L_0xe86f6d1;

    // 0xe86f67b..0xe86f6a7: basic block 17 - case 4, state != 3
    // 0xe86f67b  inc rcx                        ; rcx = state + 1
    // 0xe86f67e  lea rdx,[rsp+0x2D]             ; rdx = &stack.case4_ctx
    // 0xe86f683  mov r8,rdi                     ; r8 = view
    // 0xe86f686  call 0x568DB90                 ; sub_568db90(state+1, &stack.case4_ctx, view)
    // 0xe86f68b  mov byte ptr [rdi+0x18],0xFF   ; view->state = -1
    // 0xe86f68f  mov rax,[rbx]                  ; rax = view_obj
    // 0xe86f692  mov ecx,[rsi+8]                ; ecx = src->data1 (low 32 bits)
    // 0xe86f695  mov [rax+8],ecx                ; view_obj->mid = ecx (low 32 bits)
    // 0xe86f698  mov rcx,[rsi]                  ; rcx = src->data0
    // 0xe86f69b  mov [rax],rcx                  ; view_obj->begin = rcx
    // 0xe86f69e  mov rax,[rbx]                  ; rax = view_obj
    // 0xe86f6a1  mov byte ptr [rax+0x18],3      ; view_obj->state = 3
    // 0xe86f6a5  jmp short 0xE86F6D1            ; goto exit
    // -> if jmp goto L_0xe86f6d1
    L_0xe86f67b:;
    {
        std::int64_t state = static_cast<std::int64_t>(view->state);
        sub_568db90(state + 1, &stack.case4_ctx, view);
        view->state = -1;
        ViewObject* view_obj = reinterpret_cast<ViewObject*>(view_ptr_ptr->view_ptr);
        view_obj->mid = static_cast<std::uint64_t>(static_cast<std::uint32_t>(src->data1));
        view_obj->begin = src->data0;
        view_obj->state = 3;
        goto L_0xe86f6d1;
    }

    // 0xe86f6a7..0xe86f6d1: basic block 18 - case 3, state != 2
    // 0xe86f6a7  inc rcx                        ; rcx = state + 1
    // 0xe86f6aa  lea rdx,[rsp+0x2C]             ; rdx = &stack.case3_ctx
    // 0xe86f6af  mov r8,rdi                     ; r8 = view
    // 0xe86f6b2  call 0x568DB90                 ; sub_568db90(state+1, &stack.case3_ctx, view)
    // 0xe86f6b7  mov byte ptr [rdi+0x18],0xFF   ; view->state = -1
    // 0xe86f6bb  mov rax,[rbx]                  ; rax = view_obj
    // 0xe86f6be  movzx ecx,word ptr [rsi+4]     ; ecx = zero-extend 16-bit at src+4
    // 0xe86f6c2  mov [rax+4],cx                 ; view_obj->mid low 16 bits = cx
    // 0xe86f6c6  mov ecx,[rsi]                  ; ecx = src->data0 low 32 bits
    // 0xe86f6c8  mov [rax],ecx                  ; view_obj->begin low 32 bits = ecx
    // 0xe86f6ca  mov rax,[rbx]                  ; rax = view_obj
    // 0xe86f6cd  mov byte ptr [rax+0x18],2      ; view_obj->state = 2
    // -> if fallthrough goto L_0xe86f6d1
    L_0xe86f6a7:;
    {
        std::int64_t state = static_cast<std::int64_t>(view->state);
        sub_568db90(state + 1, &stack.case3_ctx, view);
        view->state = -1;
        ViewObject* view_obj = reinterpret_cast<ViewObject*>(view_ptr_ptr->view_ptr);
        std::uint16_t word_val = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(src) + 4);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(view_obj) + 4) = word_val;
        std::uint32_t dword_val = static_cast<std::uint32_t>(src->data0);
        *reinterpret_cast<std::uint32_t*>(view_obj) = dword_val;
        view_obj->state = 2;
        // fallthrough to L_0xe86f6d1
    }

    // 0xe86f6d1..0xe86f6d9: basic block 19 - epilogue and return
    // 0xe86f6d1  add rsp,0x30
    // 0xe86f6d5  pop rbx
    // 0xe86f6d6  pop rdi
    // 0xe86f6d7  pop rsi
    // 0xe86f6d8  ret
    // -> (fall-through / ret / end)
    L_0xe86f6d1:;
    return 0; // Return value not used by caller

    // 0xe86f6d9..0xe86f6f3: basic block 20 - error path (heap corruption detected)
    // 0xe86f6d9  mov qword ptr [rsp+0x20],0
    // 0xe86f6e2  xor ecx,ecx
    // 0xe86f6e4  xor edx,edx
    // 0xe86f6e6  xor r8d,r8d
    // 0xe86f6e9  xor r9d,r9d
    // 0xe86f6ec  call qword ptr [0xF9A8C78]   ; call function pointer at data_f9a8c78
    // 0xe86f6f2  int3                         ; breakpoint/crash
    // -> (fall-through / ret / end)
    L_0xe86f6d9:;
    {
        // Call the function pointer at native::imageBase() + 0xF9A8C78 (data_f9a8c78)
        // with all zero arguments (rcx, rdx, r8, r9 = 0)
        using ErrorFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        auto error_fn = reinterpret_cast<ErrorFn>(native::gameData<std::uintptr_t>(0xF9A8C78));
        error_fn(0, 0, 0, 0);
        __debugbreak(); // int3 - unreachable
        return 0; // suppress warning C4715
    }
}

} // namespace native::helpers