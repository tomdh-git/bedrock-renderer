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

// Layout note: the offsetof static_assert layout checks for BgfxFrameBuilder and
// BgfxFrameBuilderSrc live in sub_c2968c0.h (static_assert).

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
    uintptr_t abd50Result = 0;
    uint64_t argRcx = 0;
    uint64_t argRdx = 0;
    void* argR8 = nullptr;
    uint64_t rdx = reinterpret_cast<uint64_t>(src); // entry rdx = src argument
    void* tempVtable = nullptr;
    void* stackVtableSlot = nullptr;
    void* defaultVtable = reinterpret_cast<void*>(native::imageBase() + 0xF479C80);

    // 0xc2968c0..0xc2968ed: basic block 0
    // push rbp/r14/rsi/rdi/rbx; sub rsp,0x80; lea rbp,[rsp+0x80]; save xmm6
    // mov rsi,rcx  ; dest
    // mov rdi,rdx  ; src
    // cmp rdx,rcx; je 0xC296ACD
    // -> if src == dest goto L_0xc296acd
    if (reinterpret_cast<void*>(src) == reinterpret_cast<void*>(dest)) {
        goto L_0xc296acd;
    }

    // 0xc2968ed..0xc2968fd: basic block 1
    // mov rdi,rdx        ; src
    // movzx eax,word ptr [rsi]  ; R a0+0x0 (dest->flags)
    // cmp ax,0xFFFF
    // je 0xC296986
    // -> if dest->flags == 0xFFFF goto L_0xc296986
    if (dest->flags == 0xFFFF) {
        goto L_0xc296986;
    }

    // 0xc2968fd..0xc296908: basic block 2
    // mov ecx,[rsi+0xA0] ; R a0+0xA0 (dest->refCount)
    // cmp ecx,0xFFFFFFFF
    // je short 0xC296924 ; if refCount == -1 skip the neg/lock-add below
    // -> if dest->refCount == 0xFFFFFFFF goto L_0xc296924
    if (dest->refCount == 0xFFFFFFFF) {
        goto L_0xc296924;
    }

    // 0xc296908..0xc296924: basic block 3
    // neg ecx
    // lock add [0x1280884C],ecx   ; [data_1280884c] += -refCount
    // mov dword ptr [rsi+0xA0],0xFFFFFFFF ; W a0+0xA0 (dest->refCount = -1)
    // movzx eax,word ptr [rsi]    ; R a0+0x0 (flags unchanged)
    // cmp ax,0xFFFF
    // je short 0xC296924          ; provably not taken here, kept for fidelity
    // -> if dest->flags == 0xFFFF goto L_0xc296924
    {
        int32_t rc = dest->refCount;
        native::gameData<int32_t>(0x1280884C) -= rc; // lock add [global], -rc
        dest->refCount = 0xFFFFFFFF;
        if (dest->flags == 0xFFFF) {
            goto L_0xc296924;
        }
    }

    // 0xc296924..0xc29694a: basic block 4
    L_0xc296924:;
    // lea r8,[0xF479C80]  ; [data_f479c80] default vtable address
    // mov [rbp-0x58],r8   ; stack slot holding the vtable pointer
    // mov [rbp-0x50],ax
    // lea rbx,[rbp-0x58]
    // mov [rbp-0x20],rbx
    // mov rax,[rsi+0x90]  ; R a0+0x90 (dest->vtablePtr)
    // mov rcx,rbx
    // test rax,rax
    // je short 0xC296971  ; if dest->vtablePtr == 0 goto L_0xc296971
    tempVtable = defaultVtable;
    stackVtableSlot = tempVtable;
    if (dest->vtablePtr != nullptr) {
        goto L_0xc29694a;
    } else {
        goto L_0xc296971;
    }

    // 0xc29694a..0xc296958: basic block 5
    // mov rcx,rax         ; rcx = dest->vtablePtr
    // call 0xABD50        ; -> sub_abd50
    // nop
    // test rax,rax
    // je short 0xC296965  ; if sub_abd50 returned 0 goto L_0xc296965
    L_0xc29694a:;
    abd50Result = sub_abd50(dest->vtablePtr);
    if (abd50Result == 0) {
        goto L_0xc296965;
    }
    // else fall through to L_0xc296958

    // 0xc296958..0xc296965: basic block 6
    // lea rdx,[rbp-0x58]  ; rdx = &stackVtableSlot
    // mov rcx,rax         ; rcx = sub_abd50 result
    // call 0xAC130        ; -> sub_ac130
    // nop
    // -> fallthrough to L_0xc296965
    {
        rdx = reinterpret_cast<uint64_t>(&stackVtableSlot); // 0xc296958 lea rdx,[rbp-0x58]
        sub_ac130(reinterpret_cast<void*>(abd50Result), &stackVtableSlot);
        goto L_0xc296965;
    }

    // 0xc296965..0xc29696e: basic block 7
    // mov rcx,[rbp-0x20]  ; rcx = &stackVtableSlot
    // test rcx,rcx
    // je short 0xC296981  ; if rcx == 0 goto L_0xc296981 (never: &stackVtableSlot != 0)
    L_0xc296965:;
    if (&stackVtableSlot == nullptr) {
        goto L_0xc296981;
    } else {
        goto L_0xc29696e;
    }

    // 0xc29696e..0xc296971: basic block 8
    // mov r8,[rcx]        ; r8 = stackVtableSlot (possibly updated by sub_ac130)
    // -> fallthrough to L_0xc296971
    L_0xc29696e:;

    // 0xc296971..0xc296981: basic block 9
    // cmp rcx,rbx
    // setne dl            ; dl == 0 (rcx == rbx == &stackVtableSlot)
    // mov rax,[r8+0x20]   ; R vtable slot 4
    // call qword ptr [0xF99FFA0]  ; guarded indirect call [data_f99ffa0] = sub_eea6040
    // Lift rule: call the value in RAX directly via reinterpret_cast<Fn>(rax)(args).
    // Args at the call: rcx = &stackVtableSlot, rdx = dl == 0, r8 = vtablePtr,
    // r9 = undefined in this function (passed 0).
    L_0xc296971:;
    {
        // 0xc296971  cmp rcx,rbx   ; rcx = [rbp-0x20] == &stackVtableSlot, rbx = &stackVtableSlot
        // 0xc296974  setne dl      ; dl = 0 (setne writes only the low byte of rdx)
        // 0xc296977  mov rax,[r8+0x20]  ; rax = vtable slot 4 function pointer
        // 0xc29697b  call qword ptr [0xF99FFA0]  ; guard thunk -> call rax
        // Args: rcx = &stackVtableSlot, rdx = carried rdx with low byte from setne,
        //       r8 = vtablePtr (= stackVtableSlot, possibly updated by sub_ac130),
        //       r9 = undefined leftover from function entry.
        void* vtablePtr = stackVtableSlot;
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(vtablePtr) + 0x20);
        rdx &= 0xFFFFFFFFFFFFFF00ULL; // dl == 0: rcx == rbx here
        using Slot4Fn = void(*)(void*, uint64_t, void*, uint64_t);
        reinterpret_cast<Slot4Fn>(rax)(&stackVtableSlot, rdx, vtablePtr, 0ULL);
        goto L_0xc296981;
    }

    // 0xc296981..0xc296986: basic block 10
    // mov word ptr [rsi],0xFFFF  ; W a0+0x0 (dest->flags = 0xFFFF)
    L_0xc296981:;
    dest->flags = 0xFFFF;
    goto L_0xc296986;

    // 0xc296986..0xc2969aa: basic block 11
    // movzx eax,word ptr [rdi]   ; R a1+0x0 (src->flags)
    // mov [rsi],ax               ; W a0+0x0
    // movups xmm0,[rdi+8]        ; R a1+0x8
    // movups [rsi+8],xmm0        ; W a0+0x8
    // mov rax,[rdi+0x18]         ; R a1+0x18
    // mov [rsi+0x18],rax         ; W a0+0x18
    // lea r14,[rsi+0x20]         ; R a0+0x20 (&dest->bufferHi)
    // mov rax,[rsi+0x38]         ; R a0+0x38 (dest->capacity)
    // cmp rax,0x10
    // jb short 0xC2969DE         ; if dest->capacity < 0x10 goto L_0xc2969de
    L_0xc296986:;
    dest->flags = src->flags;
    dest->ssoBuffer[0] = src->ssoBuffer[0];
    dest->ssoBuffer[1] = src->ssoBuffer[1];
    dest->heapPtr = src->heapPtr;
    r14 = dest->bufferHi;
    capacity = dest->bufferHi2[1];
    if (capacity < 0x10) {
        goto L_0xc2969de;
    } else {
        goto L_0xc2969aa;
    }

    // 0xc2969aa..0xc2969ba: basic block 12
    // mov rcx,[r14]           ; R *(a0+0x20+0x0) dest->heapBufferPtr
    // lea rdx,[rax+1]         ; R *(a0+0x38)+0x1 capacity + 1
    // cmp rdx,0x1000
    // jb short 0xC2969D9      ; if capacity + 1 < 0x1000 goto L_0xc2969d9
    L_0xc2969aa:;
    heapBufferPtr = *r14;
    if (capacity + 1 < 0x1000) {
        argRcx = (uint64_t)heapBufferPtr;
        argRdx = capacity + 1;
        argR8 = defaultVtable;  // r8 = defaultVtable (set at 0xc296924, unclobbered here)
        goto L_0xc2969d9;
    } else {
        goto L_0xc2969ba;
    }

    // 0xc2969ba..0xc2969cf: basic block 13
    // mov r8,[rcx-8]          ; R *(a0+0x20+0x0)-0x8 alloc header
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0xC296AE2           ; if diff >= 0x20 goto L_0xc296ae2
    L_0xc2969ba:;
    allocHeader = *reinterpret_cast<uint64_t*>(heapBufferPtr - 8);
    diff = (heapBufferPtr - 8) - allocHeader;
    if (diff >= 0x20) {
        goto L_0xc296ae2;
    }
    argRcx = allocHeader;
    argRdx = capacity + 0x28;
    argR8 = reinterpret_cast<void*>(allocHeader);
    goto L_0xc2969d9;

    // 0xc2969d9..0xc2969de: basic block 15
    // call 0xE935700          ; -> sub_e935700(rcx, rdx, r8, r9)
    // args set per path above:
    //   small path:  (heapBufferPtr, capacity + 1, defaultVtable, 0)
    //   large path:  (allocHeader, capacity + 0x28, allocHeader, 0)
    L_0xc2969d9:;
    sub_e935700(argRcx, argRdx, argR8, 0);
    goto L_0xc2969de;

    // 0xc2969de..0xc296a65: basic block 16 (copy_small / reset_src)
    // lea rax,[rdi+8]        ; R a1+0x8 (&src->ssoBuffer)
    // lea rbx,[rdi+0x20]     ; R a1+0x20 (&src->bufferHi)
    // mov qword ptr [rsi+0x30],0   ; W a0+0x30 dest->length = 0
    // mov qword ptr [rsi+0x38],0xF ; W a0+0x38 dest->capacity = 0xF
    // mov byte ptr [rsi+0x20],0    ; W a0+0x20
    // movups xmm0,[rbx]            ; R a1+0x20+0x0
    // movups xmm1,[rbx+0x10]       ; R a1+0x20+0x10
    // movups [r14+0x10],xmm1       ; W a0+0x20+0x10
    // movups [r14],xmm0            ; W a0+0x20+0x0
    // mov qword ptr [rdi+0x30],0   ; W a1+0x30 src->length = 0
    // mov qword ptr [rdi+0x38],0xF ; W a1+0x38 src->capacity = 0xF
    // mov byte ptr [rdi+0x20],0    ; W a1+0x20
    // movzx ecx,word ptr [rdi+0x44]; R a1+0x44
    // mov [rsi+0x44],cx            ; W a0+0x44
    // mov ecx,[rdi+0x40]           ; R a1+0x40
    // mov [rsi+0x40],ecx           ; W a0+0x40
    // mov ecx,[rdi+0x68]           ; R a1+0x68
    // mov [rsi+0x68],ecx           ; W a0+0x68
    // movups xmm0,[rdi+0x48]       ; R a1+0x48
    // movups xmm1,[rdi+0x58]       ; R a1+0x58
    // movups [rsi+0x58],xmm1       ; W a0+0x58
    // movups [rsi+0x48],xmm0       ; W a0+0x48
    // mov word ptr [rdi],0xFFFF    ; W a1+0x0 src->flags = 0xFFFF
    // xorps xmm6,xmm6
    // movups [rax],xmm6            ; W a1+0x8+0x0 zero src->ssoBuffer
    // mov rax,0x100000001
    // mov [rdi+0x18],rax           ; W a1+0x18 src->heapPtr = 0x100000001
    // mov rax,[rdi+0x38]           ; R a1+0x38 src->capacity (= 0xF)
    // cmp rax,0x10
    // jb short 0xC296A95           ; if src->capacity < 0x10 goto L_0xc296a95 (always)
    L_0xc2969de:;
    dest->bufferHi2[0] = 0;
    dest->bufferHi2[1] = 0xF;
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

    if (src->bufferHi2[1] < 0x10) {
        goto L_0xc296a95;
    } else {
        goto L_0xc296a65;
    }

    // 0xc296a65..0xc296a75: basic block 17 (unreachable: src->capacity == 0xF here)
    // mov rcx,[rbx]           ; R a1+0x20+0x0 src->heapBufferPtr
    // lea rdx,[rax+1]         ; src->capacity + 1
    // cmp rdx,0x1000
    // jb short 0xC296A90
    L_0xc296a65:;
    srcHeapBufferPtr = *src->bufferHi;
    srcCapPlus1 = src->bufferHi2[1] + 1;
    if (srcCapPlus1 < 0x1000) {
        // small path: rcx = srcHeapBufferPtr, rdx = capacity + 1,
        //   r8 = defaultVtable (unclobbered on this path)
        sub_e935700(srcHeapBufferPtr, srcCapPlus1, defaultVtable, 0);
        goto L_0xc296a95;
    }

    // 0xc296a75..0xc296a86: basic block 18
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae short 0xC296AE2
    L_0xc296a75:;
    allocHeader = *reinterpret_cast<uint64_t*>(srcHeapBufferPtr - 8);
    diff = (srcHeapBufferPtr - 8) - allocHeader;
    if (diff >= 0x20) {
        goto L_0xc296ae2;
    }

    // 0xc296a86..0xc296a90: basic block 19
    // add rax,0x28          ; src->capacity + 0x28
    // mov rdx,rax
    // mov rcx,r8            ; allocHeader
    // -> fallthrough to L_0xc296a90
    L_0xc296a86:;
    newSize = src->bufferHi2[1] + 0x28;

    // 0xc296a90..0xc296a95: basic block 20
    // call 0xE935700        ; sub_e935700(allocHeader, newSize, allocHeader, r9=0)
    L_0xc296a90:;
    sub_e935700(allocHeader, newSize, reinterpret_cast<void*>(allocHeader), 0);
    goto L_0xc296a95;

    // 0xc296a95..0xc296acd: basic block 21
    // movups [rbx],xmm6     ; zero src+0x20 (32 bytes)
    // mov qword ptr [rbx+0x10],0
    // mov qword ptr [rdi+0x38],0xF ; src->capacity = 0xF
    // mov dword ptr [rdi+0x40],0 ; src->field40 = 0
    // mov byte ptr [rdi+0x45],0  ; src+0x45 = 0 (overlaps field44 high byte)
    // mov byte ptr [rdi+0x68],0  ; src->field68 low byte = 0
    // mov eax,[rdi+0xA0]    ; R a1+0xA0 src->refCount
    // mov [rsi+0xA0],eax    ; W a0+0xA0 dest->refCount = src->refCount
    // mov dword ptr [rdi+0xA0],0xFFFFFFFF ; W a1+0xA0 src->refCount = -1
    L_0xc296a95:;
    srcBuf2 = src->bufferHi;
    srcBuf2[0] = 0;
    srcBuf2[1] = 0;
    srcBuf2[2] = 0;
    srcBuf2[3] = 0;
    src->bufferHi2[1] = 0xF;
    src->field40 = 0;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(src) + 0x45) = 0;
    *reinterpret_cast<uint8_t*>(&src->field68) = 0;
    dest->refCount = src->refCount;
    src->refCount = 0xFFFFFFFF;
    goto L_0xc296acd;

    // 0xc296acd..0xc296ae2: basic block 22 (epilogue)
    // mov rax,rsi           ; return dest
    // restore xmm6, epilogue, ret
    L_0xc296acd:;
    return dest;

    // 0xc296ae2..0xc296afc: basic block 23 (abort path)
    // mov qword ptr [rsp+0x20],0
    // xor ecx,ecx; xor edx,edx; xor r8d,r8d; xor r9d,r9d
    // call qword ptr [0xF9A8C78]  ; data-slot function-pointer call
    // int3
    L_0xc296ae2:;
    {
        using AbortFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
        AbortFn abortFunc = native::gameData<AbortFn>(0xF9A8C78);
        abortFunc(0, 0, 0, 0);
        __debugbreak(); // int3
    }
    __assume(0); // unreachable after int3
    return nullptr;
}

} // namespace native::helpers
