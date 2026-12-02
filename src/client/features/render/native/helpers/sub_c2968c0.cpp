// LIFT 0xc2968c0 size 0x23c 1.26.62.01 sub_c2968c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2968c0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_ac130.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_c2968c0, "sub_c2968c0", 0xc2968c0, sub_c2968c0, nullptr);

// Verbatim call instructions from the disassembly of [0xc2968c0, 0xc296afc) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xc29694d  call 0xABD50
0xc29695f  call 0xAC130
0xc29697b  call qword ptr [0xF99FFA0]
0xc2969d9  call 0xE935700
0xc296a90  call 0xE935700
0xc296af5  call qword ptr [0xF9A8C78]
#endif

BgfxFrameBuilder* sub_c2968c0(BgfxFrameBuilder* dest, BgfxFrameBuilderSrc* src) {
    // Pre-declare all variables to avoid goto initialization skipping
    uint64_t* r14 = nullptr;
    uint64_t capacity = 0;
    uint64_t* srcBuf = nullptr;
    uint64_t* srcBuf2 = nullptr;
    uint64_t heapBufferPtr = 0;
    uint64_t allocHeader = 0;
    uint64_t diff = 0;
    uint64_t newSize = 0;
    uint64_t srcHeapBufferPtr = 0;
    uint64_t srcCapPlus1 = 0;

    // 0xc2968c0..0xc2968ed: basic block 0
    // prologue, save registers, set up stack frame
    // 0xc2968c0  push rbp
    // 0xc2968c1  push r14
    // 0xc2968c3  push rsi
    // 0xc2968c4  push rdi
    // 0xc2968c5  push rbx
    // 0xc2968c6  sub rsp,0x80
    // 0xc2968cd  lea rbp,[rsp+0x80]
    // 0xc2968d5  movaps [rbp-0x10],xmm6
    // 0xc2968d9  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0xc2968e1  mov rsi,rcx        ; dest
    // 0xc2968e4  cmp rdx,rcx
    // 0xc2968e7  je 0xC296ACD       ; if dest == src goto epilogue
    // -> if src == dest goto L_0xc296acd
    // -> if src != dest goto L_0xc2968ed
    if (reinterpret_cast<void*>(src) == reinterpret_cast<void*>(dest)) {
        goto L_0xc296acd;
    }

    // 0xc2968ed..0xc2968fd: basic block 1
    // 0xc2968ed  mov rdi,rdx        ; src
    // 0xc2968f0  movzx eax,word ptr [rsi]  ; load dest->flags
    // 0xc2968f3  cmp ax,0xFFFF
    // 0xc2968f7  je 0xC296986       ; if dest->flags == 0xFFFF goto copy_from_src
    // -> if dest->flags == 0xFFFF goto L_0xc296986
    // -> if dest->flags != 0xFFFF goto L_0xc2968fd
    if (dest->flags == 0xFFFF) {
        goto L_0xc296986;
    }

    // 0xc2968fd..0xc296908: basic block 2
    // 0xc2968fd  mov ecx,[rsi+0xA0] ; load dest->refCount
    // 0xc296903  cmp ecx,0xFFFFFFFF
    // 0xc296906  je short 0xC296924 ; if dest->refCount == -1 goto cleanup_vtable
    // -> if dest->refCount == -1 goto L_0xc296924
    // -> if dest->refCount != -1 goto L_0xc296908
    if (dest->refCount == 0xFFFFFFFF) {
        goto L_0xc296924;
    }

    // 0xc296908..0xc296924: basic block 3
    L_0xc296924:;
    // 0xc296908  neg ecx            ; -refCount
    // 0xc29690a  lock add [0x1280884C],ecx  ; atomic add to global refcount tracker
    // 0xc296911  mov dword ptr [rsi+0xA0],0xFFFFFFFF  ; dest->refCount = -1
    // 0xc29691b  movzx eax,word ptr [rsi]  ; reload dest->flags
    // 0xc29691e  cmp ax,0xFFFF
    // 0xc296922  je short 0xC296986 ; if dest->flags == 0xFFFF goto copy_from_src
    // -> if dest->flags == 0xFFFF goto L_0xc296986
    // -> if dest->flags != 0xFFFF goto L_0xc296924
    {
        int32_t rc = dest->refCount;
        native::gameData<int32_t>(0x1280884C) -= rc; // lock add [global], -rc
        dest->refCount = 0xFFFFFFFF;
        if (dest->flags == 0xFFFF) {
            goto L_0xc296986;
        }
    }

    // 0xc296924..0xc29694a: basic block 4
    // 0xc296924  lea r8,[0xF479C80]  ; vtable address
    // 0xc29692b  mov [rbp-0x58],r8
    // 0xc29692f  mov [rbp-0x50],ax   ; save flags
    // 0xc296933  lea rbx,[rbp-0x58]  ; temp vtable pointer on stack
    // 0xc296937  mov [rbp-0x20],rbx
    // 0xc29693b  mov rax,[rsi+0x90]  ; load dest->vtablePtr
    // 0xc296942  mov rcx,rbx
    // 0xc296945  test rax,rax
    // 0xc296948  je short 0xC296971  ; if dest->vtablePtr == null goto set_flags_ffff
    // -> if dest->vtablePtr == 0 goto L_0xc296971
    // -> if dest->vtablePtr != 0 goto L_0xc29694a
    if (dest->vtablePtr != nullptr) {
        goto L_0xc29694a;
    } else {
        goto L_0xc296971;
    }

    // 0xc29694a..0xc296958: basic block 5
    // 0xc29694a  mov rcx,rax         ; rcx = dest->vtablePtr
    // 0xc29694d  call 0xABD50        ; sub_abd50(dest->vtablePtr)
    // 0xc296952  nop
    // 0xc296953  test rax,rax
    // 0xc296956  je short 0xC296965  ; if sub_abd50 returned 0 goto check_vtable_slot
    // -> if sub_abd50(dest->vtablePtr) == 0 goto L_0xc296965
    // -> if sub_abd50(dest->vtablePtr) != 0 goto L_0xc296958
    L_0xc29694a:;
    {
        uintptr_t abd50Result = sub_abd50(dest->vtablePtr);
        if (abd50Result == 0) {
            goto L_0xc296965;
        }
        // else fall through to L_0xc296958
    }

    // 0xc296958..0xc296965: basic block 6
    // 0xc296958  lea rdx,[rbp-0x58]  ; rdx = &tempVtable
    // 0xc29695c  mov rcx,rax         ; rcx = sub_abd50 result
    // 0xc29695f  call 0xAC130        ; sub_ac130(sub_abd50_result, &tempVtable)
    // 0xc296964  nop
    // -> fallthrough to L_0xc296965
    {
        void* tempVtable = reinterpret_cast<void*>(native::imageBase() + 0xF479C80);
        uintptr_t abd50Result = sub_abd50(dest->vtablePtr);
        sub_ac130(reinterpret_cast<void*>(abd50Result), &tempVtable);
        goto L_0xc296965;
    }

    // 0xc296965..0xc29696e: basic block 7
    // 0xc296965  mov rcx,[rbp-0x20]  ; rcx = rbx (pointer to tempVtable)
    // 0xc296969  test rcx,rcx
    // 0xc29696c  je short 0xC296981  ; if rcx == 0 goto set_flags_ffff
    // -> if rbx == 0 goto L_0xc296981
    // -> if rbx != 0 goto L_0xc29696e
    L_0xc296965:;
    {
        void* tempVtable = reinterpret_cast<void*>(native::imageBase() + 0xF479C80);
        if (tempVtable == nullptr) {
            goto L_0xc296981;
        } else {
            goto L_0xc29696e;
        }
    }

    // 0xc29696e..0xc296971: basic block 8
    // 0xc29696e  mov r8,[rcx]        ; r8 = *rbx (vtable pointer)
    // -> fallthrough to L_0xc296971
    L_0xc29696e:;
    {
        goto L_0xc296971;
    }

    // 0xc296971..0xc296981: basic block 9
    // 0xc296971  cmp rcx,rbx
    // 0xc296974  setne dl           ; dl = (rcx != rbx)
    // 0xc296977  mov rax,[r8+0x20]  ; rax = vtable[4] (slot 4)
    // 0xc29697b  call qword ptr [0xF99FFA0]  ; call vtable slot 4 thunk (sub_eea6040)
    // -> fallthrough to L_0xc296981
    L_0xc296971:;
    {
        void* vtablePtr = reinterpret_cast<void*>(native::imageBase() + 0xF479C80);
        using Fn = void(*)(void*, uint8_t);
        Fn slot4 = *reinterpret_cast<Fn*>(reinterpret_cast<uintptr_t>(vtablePtr) + 0x20);
        slot4(vtablePtr, 1);
        goto L_0xc296981;
    }

    // 0xc296981..0xc296986: basic block 10
    // 0xc296981  mov word ptr [rsi],0xFFFF  ; dest->flags = 0xFFFF
    // -> fallthrough to L_0xc296986
    L_0xc296981:;
    dest->flags = 0xFFFF;
    goto L_0xc296986;

    // 0xc296986..0xc2969aa: basic block 11
    // 0xc296986  movzx eax,word ptr [rdi]   ; eax = src->flags
    // 0xc296989  mov [rsi],ax               ; dest->flags = src->flags
    // 0xc29698c  movups xmm0,[rdi+8]        ; load src->ssoBuffer (16 bytes)
    // 0xc296990  movups [rsi+8],xmm0        ; store to dest->ssoBuffer
    // 0xc296994  mov rax,[rdi+0x18]         ; rax = src->heapPtr
    // 0xc296998  mov [rsi+0x18],rax         ; dest->heapPtr = src->heapPtr
    // 0xc29699c  lea r14,[rsi+0x20]         ; r14 = &dest->bufferHi (dest+0x20)
    // 0xc2969a0  mov rax,[rsi+0x38]         ; rax = dest->capacity (from bufferHi2)
    // 0xc2969a4  cmp rax,0x10
    // 0xc2969a8  jb short 0xC2969DE         ; if dest->capacity < 0x10 goto copy_small
    // -> if dest->capacity < 0x10 goto L_0xc2969de
    // -> if dest->capacity >= 0x10 goto L_0xc2969aa
    L_0xc296986:;
    dest->flags = src->flags;
    dest->ssoBuffer[0] = src->ssoBuffer[0];
    dest->ssoBuffer[1] = src->ssoBuffer[1];
    dest->heapPtr = src->heapPtr;
    r14 = dest->bufferHi;
    capacity = dest->bufferHi2[1]; // capacity at offset 0x38 (second qword of bufferHi2)
    if (capacity < 0x10) {
        goto L_0xc2969de;
    } else {
        goto L_0xc2969aa;
    }

    // 0xc2969aa..0xc2969ba: basic block 12
    // 0xc2969aa  mov rcx,[r14]           ; rcx = dest->heapBufferPtr (dest+0x20)
    // 0xc2969ad  lea rdx,[rax+1]         ; rdx = capacity + 1
    // 0xc2969b1  cmp rdx,0x1000
    // 0xc2969b8  jb short 0xC2969D9      ; if < 0x1000 goto L_0xc2969d9
    // -> if capacity+1 < 0x1000 goto L_0xc2969d9
    // -> if capacity+1 >= 0x1000 goto L_0xc2969ba
    L_0xc2969aa:;
    heapBufferPtr = *r14;
    if (capacity + 1 < 0x1000) {
        goto L_0xc2969d9;
    } else {
        goto L_0xc2969ba;
    }

    // 0xc2969ba..0xc2969cf: basic block 13
    // 0xc2969ba  mov r8,[rcx-8]        ; r8 = *(heapBufferPtr - 8) (alloc header)
    // 0xc2969be  add rcx,0xFFFFFFFFFFFFFFF8  ; rcx = heapBufferPtr - 8
    // 0xc2969c2  sub rcx,r8            ; rcx = (heapBufferPtr - 8) - allocHeader
    // 0xc2969c5  cmp rcx,0x20
    // 0xc2969c9  jae 0xC296AE2         ; if >= 0x20 goto abort
    // -> if ((heapBufferPtr-8) - *(heapBufferPtr-8)) >= 0x20 goto L_0xc296ae2
    // -> if < 0x20 goto L_0xc2969cf
    L_0xc2969ba:;
    allocHeader = *reinterpret_cast<uint64_t*>(heapBufferPtr - 8);
    diff = (heapBufferPtr - 8) - allocHeader;
    if (diff >= 0x20) {
        goto L_0xc296ae2;
    } else {
        goto L_0xc2969cf;
    }

    // 0xc2969cf..0xc2969d9: basic block 14
    // 0xc2969cf  add rax,0x28          ; rax = capacity + 0x28
    // 0xc2969d3  mov rdx,rax           ; rdx = capacity + 0x28
    // 0xc2969d6  mov rcx,r8            ; rcx = allocHeader
    // -> fallthrough to L_0xc2969d9
    L_0xc2969cf:;
    newSize = capacity + 0x28;
    goto L_0xc2969d9;

    // 0xc2969d9..0xc2969de: basic block 15
    // 0xc2969d9  call 0xE935700        ; sub_e935700(rcx, rdx, r8, r9)
    // -> fallthrough to L_0xc2969de
    L_0xc2969d9:;
    sub_e935700(allocHeader, newSize, nullptr, nullptr);
    goto L_0xc2969de;

    // 0xc2969de..0xc296a65: basic block 16 (copy_small / reset_src)
    // 0xc2969de  lea rax,[rdi+8]       ; rax = &src->ssoBuffer
    // 0xc2969e2  lea rbx,[rdi+0x20]    ; rbx = &src->bufferHi (src+0x20)
    // 0xc2969e6  mov qword ptr [rsi+0x30],0  ; dest->length = 0 (bufferHi2[0])
    // 0xc2969ee  mov qword ptr [rsi+0x38],0xF ; dest->capacity = 0xF (bufferHi2[1])
    // 0xc2969f6  mov byte ptr [rsi+0x20],0  ; dest->bufferHi[0] first byte = 0
    // 0xc2969fa  movups xmm0,[rbx]     ; load src+0x20 (16 bytes)
    // 0xc2969fd  movups xmm1,[rbx+0x10] ; load src+0x30 (16 bytes)
    // 0xc296a01  movups [r14+0x10],xmm1 ; store to dest+0x30
    // 0xc296a06  movups [r14],xmm0     ; store to dest+0x20
    // 0xc296a0a  mov qword ptr [rdi+0x30],0  ; src->length = 0
    // 0xc296a12  mov qword ptr [rdi+0x38],0xF ; src->capacity = 0xF
    // 0xc296a1a  mov byte ptr [rdi+0x20],0  ; src->bufferHi[0] first byte = 0
    // 0xc296a1e  movzx ecx,word ptr [rdi+0x44] ; ecx = src->field44
    // 0xc296a22  mov [rsi+0x44],cx     ; dest->field44 = src->field44
    // 0xc296a26  mov ecx,[rdi+0x40]    ; ecx = src->field40
    // 0xc296a29  mov [rsi+0x40],ecx    ; dest->field40 = src->field40
    // 0xc296a2c  mov ecx,[rdi+0x68]    ; ecx = src->field68
    // 0xc296a2f  mov [rsi+0x68],ecx    ; dest->field68 = src->field68
    // 0xc296a32  movups xmm0,[rdi+0x48] ; load src->field48 (16 bytes)
    // 0xc296a36  movups xmm1,[rdi+0x58] ; load src->field58 (16 bytes)
    // 0xc296a3a  movups [rsi+0x58],xmm1 ; dest->field58 = src->field58
    // 0xc296a3e  movups [rsi+0x48],xmm0 ; dest->field48 = src->field48
    // 0xc296a42  mov word ptr [rdi],0xFFFF ; src->flags = 0xFFFF
    // 0xc296a47  xorps xmm6,xmm6       ; xmm6 = 0
    // 0xc296a4a  movups [rax],xmm6     ; zero src->ssoBuffer (rax = &src->ssoBuffer)
    // 0xc296a4d  mov rax,0x100000001   ; rax = 0x100000001
    // 0xc296a57  mov [rdi+0x18],rax    ; src->heapPtr = 0x100000001
    // 0xc296a5b  mov rax,[rdi+0x38]    ; rax = src->capacity (now 0xF)
    // 0xc296a5f  cmp rax,0x10
    // 0xc296a63  jb short 0xC296A95    ; if src->capacity < 0x10 goto reset_src_done
    // -> if src->capacity < 0x10 goto L_0xc296a95
    // -> if src->capacity >= 0x10 goto L_0xc296a65
    L_0xc2969de:;
    dest->bufferHi2[0] = 0; // length
    dest->bufferHi2[1] = 0xF; // capacity
    *reinterpret_cast<uint8_t*>(r14) = 0;

    srcBuf = src->bufferHi;
    r14[0] = srcBuf[0];
    r14[1] = srcBuf[1];
    r14[2] = srcBuf[2];
    r14[3] = srcBuf[3];

    src->bufferHi2[0] = 0;
    src->bufferHi2[1] = 0xF;
    *reinterpret_cast<uint8_t*>(src->bufferHi) = 0;

    dest->field44 = src->field44;
    dest->field40 = src->field40;
    dest->field68 = src->field68;
    dest->field48[0] = src->field48[0];
    dest->field48[1] = src->field48[1];
    dest->field58[0] = src->field58[0];
    dest->field58[1] = src->field58[1];

    src->flags = 0xFFFF;
    src->ssoBuffer[0] = 0;
    src->ssoBuffer[1] = 0;
    src->heapPtr = 0x100000001;

    if (src->bufferHi2[1] < 0x10) { // src->capacity
        goto L_0xc296a95;
    } else {
        goto L_0xc296a65;
    }

    // 0xc296a65..0xc296a75: basic block 17
    // 0xc296a65  mov rcx,[rbx]           ; rcx = src->heapBufferPtr (src+0x20)
    // 0xc296a68  lea rdx,[rax+1]         ; rdx = src->capacity + 1
    // 0xc296a6c  cmp rdx,0x1000
    // 0xc296a73  jb short 0xC296A90      ; if < 0x1000 goto L_0xc296a90
    // -> if src->capacity+1 < 0x1000 goto L_0xc296a90
    // -> if >= 0x1000 goto L_0xc296a75
    L_0xc296a65:;
    srcHeapBufferPtr = *src->bufferHi;
    srcCapPlus1 = src->bufferHi2[1] + 1;
    if (srcCapPlus1 < 0x1000) {
        goto L_0xc296a90;
    } else {
        goto L_0xc296a75;
    }

    // 0xc296a75..0xc296a86: basic block 18
    // 0xc296a75  mov r8,[rcx-8]          ; r8 = *(srcHeapBufferPtr - 8)
    // 0xc296a79  add rcx,0xFFFFFFFFFFFFFFF8 ; rcx = srcHeapBufferPtr - 8
    // 0xc296a7d  sub rcx,r8              ; rcx = (srcHeapBufferPtr-8) - allocHeader
    // 0xc296a80  cmp rcx,0x20
    // 0xc296a84  jae short 0xC296AE2     ; if >= 0x20 goto abort
    // -> if >= 0x20 goto L_0xc296ae2
    // -> if < 0x20 goto L_0xc296a86
    L_0xc296a75:;
    allocHeader = *reinterpret_cast<uint64_t*>(srcHeapBufferPtr - 8);
    diff = (srcHeapBufferPtr - 8) - allocHeader;
    if (diff >= 0x20) {
        goto L_0xc296ae2;
    } else {
        goto L_0xc296a86;
    }

    // 0xc296a86..0xc296a90: basic block 19
    // 0xc296a86  add rax,0x28          ; rax = src->capacity + 0x28
    // 0xc296a8a  mov rdx,rax           ; rdx = src->capacity + 0x28
    // 0xc296a8d  mov rcx,r8            ; rcx = allocHeader
    // -> fallthrough to L_0xc296a90
    L_0xc296a86:;
    newSize = src->bufferHi2[1] + 0x28;
    goto L_0xc296a90;

    // 0xc296a90..0xc296a95: basic block 20
    // 0xc296a90  call 0xE935700        ; sub_e935700(allocHeader, newSize, ?, ?)
    // -> fallthrough to L_0xc296a95
    L_0xc296a90:;
    sub_e935700(allocHeader, newSize, nullptr, nullptr);
    goto L_0xc296a95;

    // 0xc296a95..0xc296acd: basic block 21
    // 0xc296a95  movups [rbx],xmm6     ; zero src+0x20 (32 bytes)
    // 0xc296a98  mov qword ptr [rbx+0x10],0 ; zero src+0x30
    // 0xc296aa0  mov qword ptr [rdi+0x38],0xF ; src->capacity = 0xF
    // 0xc296aa8  mov dword ptr [rdi+0x40],0 ; src->field40 = 0
    // 0xc296aaf  mov byte ptr [rdi+0x45],0 ; src->field45 = 0 (overlaps field44)
    // 0xc296ab3  mov byte ptr [rdi+0x68],0 ; src->field68 low byte = 0
    // 0xc296ab7  mov eax,[rdi+0xA0]    ; eax = src->refCount
    // 0xc296abd  mov [rsi+0xA0],eax    ; dest->refCount = src->refCount
    // 0xc296ac3  mov dword ptr [rdi+0xA0],0xFFFFFFFF ; src->refCount = -1
    // -> fallthrough to L_0xc296acd
    L_0xc296a95:;
    srcBuf2 = src->bufferHi;
    srcBuf2[0] = 0;
    srcBuf2[1] = 0;
    srcBuf2[2] = 0;
    srcBuf2[3] = 0;
    src->bufferHi2[1] = 0xF;
    src->field40 = 0;
    // Write to byte at offset 0x45 (overlaps field44's high byte)
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(src) + 0x45) = 0;
    *reinterpret_cast<uint8_t*>(&src->field68) = 0;
    dest->refCount = src->refCount;
    src->refCount = 0xFFFFFFFF;
    goto L_0xc296acd;

    // 0xc296acd..0xc296ae2: basic block 22 (epilogue)
    // 0xc296acd  mov rax,rsi           ; return dest
    // 0xc296ad0  movaps xmm6,[rbp-0x10] ; restore xmm6
    // 0xc296ad4  add rsp,0x80
    // 0xc296adb  pop rbx
    // 0xc296adc  pop rdi
    // 0xc296add  pop rsi
    // 0xc296ade  pop r14
    // 0xc296ae0  pop rbp
    // 0xc296ae1  ret
    L_0xc296acd:;
    return dest;

    // 0xc296ae2..0xc296afc: basic block 23 (abort path)
    // 0xc296ae2  mov qword ptr [rsp+0x20],0
    // 0xc296aeb  xor ecx,ecx
    // 0xc296aed  xor edx,edx
    // 0xc296aef  xor r8d,r8d
    // 0xc296af2  xor r9d,r9d
    // 0xc296af5  call qword ptr [0xF9A8C78]  ; call function pointer at data slot
    // 0xc296afb  int3
    L_0xc296ae2:;
    {
        using AbortFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
        AbortFn abortFunc = native::gameData<AbortFn>(0xF9A8C78);
        abortFunc(0, 0, 0, 0);
        __debugbreak(); // int3
    }
    __assume(0); // unreachable
    return nullptr;
}

} // namespace native::helpers