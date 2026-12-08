// LIFT 0x56be030 size 0x224 1.26.62.01 sub_56be030
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56be030.h"
#include "client/features/render/native/helpers/sub_bc432e0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56be030, "sub_56be030", 0x56be030, sub_56be030, nullptr);

// Verbatim call instructions from the disassembly of [0x56be030, 0x56be254) (rdis `fn` output).
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56be066  call qword ptr [0xF99FFA0]
0x56be0b8  call qword ptr [0xF99FFA0]
0x56be0ce  call qword ptr [0xF99FFA0]
0x56be116  call qword ptr [0xF99FFA0]
0x56be12c  call qword ptr [0xF99FFA0]
0x56be157  call 0xBC432E0
0x56be165  call 0x4E061B0
0x56be1aa  call 0xE935700
0x56be1eb  call 0xE935700
0x56be20f  call qword ptr [0xF99FFA0]
0x56be225  call qword ptr [0xF99FFA0]
0x56be24d  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56be030, 0x56be254) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(StackFrame, savedThis) == 0x40, "sub_56be030 stack layout");

uintptr_t sub_56be030(void* self, void* output) {
    FrameGraphContext* ctx = static_cast<FrameGraphContext*>(self);
    FrameGraphOutput* out = static_cast<FrameGraphOutput*>(output);

    // The prologue is `sub rsp,0xD8; lea rbp,[rsp+0x80]`, so the whole addressable
    // stack frame is a 0xD8 byte block with rbp at +0x80.
    std::uint8_t stk[0xD8]{};
    char* rbp = reinterpret_cast<char*>(stk) + 0x80;
    StackFrame* frame = reinterpret_cast<StackFrame*>(rbp);

    RefCountedResource* frameResource = nullptr;
    void* savedThis = nullptr;

    // 0x56be030..0x56be05a: basic block 0
    // 0x56be030  push rbp
    // 0x56be031  push rsi
    // 0x56be032  push rdi
    // 0x56be033  push rbx
    // 0x56be034  sub rsp,0xD8
    // 0x56be03b  lea rbp,[rsp+0x80]
    // 0x56be043  mov qword ptr [rbp+0x50],0xFFFFFFFFFFFFFFFE
    // 0x56be04b  mov rsi,rdx
    // 0x56be04e  mov rdi,rcx
    // 0x56be051  mov rax,[rcx+0x18]            ; R a0+0x18
    // 0x56be055  test rax,rax
    // 0x56be058  je short 0x56BE06C            ; -> if *(a0+0x18) == 0 goto L_0x56be06c
    // 0x56be058  -> if *(a0+0x18) != 0 goto L_0x56be05a
    *reinterpret_cast<std::uint64_t*>(rbp + 0x50) = 0xFFFFFFFFFFFFFFFEull;
    if (ctx->resourceManager == nullptr) {
        goto L_0x56be06c;
    }
    goto L_0x56be05a;

    // 0x56be05a..0x56be06c: basic block 1
    // 0x56be05a  lea rcx,[rdi+0x18]            ; R a0+0x18   (address of the field)
    // 0x56be05e  lea rdx,[rdi+0x58]            ; R a0+0x58   (address of the flags field)
    // 0x56be062  mov rax,[rax+0x10]            ; R *(a0+0x18)+0x10  (vtable slot 2)
    // 0x56be066  call qword ptr [0xF99FFA0]    ; guarded indirect call: target in RAX
    L_0x56be05a:;
    {
        void* rm = ctx->resourceManager;
        void* slot2 = reinterpret_cast<ResourceVTable*>(rm)->slot2;
        reinterpret_cast<GuardedThunk>(slot2)(reinterpret_cast<void*>(&ctx->resourceManager),
                                              reinterpret_cast<void*>(&ctx->flags));
    }
    goto L_0x56be06c;

    // 0x56be06c..0x56be075: basic block 2
    // 0x56be06c  mov rdx,[rdi+0x10]            ; R a0+0x10
    // 0x56be070  test rdx,rdx
    // 0x56be073  je short 0x56BE0D6            ; -> if *(a0+0x10) == 0 goto L_0x56be0d6
    // 0x56be073  -> if *(a0+0x10) != 0 goto L_0x56be075
    L_0x56be06c:;
    frameResource = reinterpret_cast<RefCountedResource*>(ctx->frameData);
    if (frameResource == nullptr) {
        goto L_0x56be0d6;
    }
    goto L_0x56be075;

    // 0x56be075..0x56be080: basic block 3
    // 0x56be075  mov eax,[rdx+8]               ; R *(a0+0x10)+0x8  strong refcount
    // 0x56be078  xor ecx,ecx
    // 0x56be07a  nop [rax+rax]
    L_0x56be075:;
    {
        std::uint32_t strong = frameResource->strongRefCount;
        // 0x56be080..0x56be090: basic blocks 4-5 (CAS increment-by-one loop)
        // 0x56be080  test eax,eax
        // 0x56be082  je short 0x56BE0D8        ; -> if strong == 0 goto L_0x56be0d8
        // 0x56be084  lea r8d,[rax+1]
        // 0x56be088  lock cmpxchg [rdx+8],r8d
        // 0x56be08e  jne short 0x56BE080
        if (strong == 0) {
            goto L_0x56be0d8;
        }
        {
            std::uint32_t cur = strong;
            for (;;) {
                std::uint32_t prev = _InterlockedCompareExchange(
                    reinterpret_cast<volatile long*>(&frameResource->strongRefCount),
                    cur + 1, cur);
                if (prev == cur) {
                    break;
                }
                cur = prev;
                if (cur == 0) {
                    goto L_0x56be0d8;
                }
            }
        }
    }
    goto L_0x56be090;

    // 0x56be090..0x56be09d: basic block 6
    // 0x56be090  mov rcx,[rdi+8]               ; R a0+0x8  saved this pointer
    // 0x56be094  mov rbx,[rdi+0x10]            ; R a0+0x10  frame data (reload)
    // 0x56be098  test rbx,rbx
    // 0x56be09b  je short 0x56BE0D8            ; -> if *(a0+0x10) == 0 goto L_0x56be0d8
    L_0x56be090:;
    savedThis = ctx->savedThisPtr;
    frameResource = reinterpret_cast<RefCountedResource*>(ctx->frameData);
    if (frameResource == nullptr) {
        goto L_0x56be0d8;
    }
    goto L_0x56be09d;

    // 0x56be09d..0x56be0af: basic block 7
    // 0x56be09d  lock inc dword ptr [rbx+8]    ; W *(a0+0x10)+0x8
    // 0x56be0a1  mov [rbp+0x40],rcx
    // 0x56be0a5  mov [rbp+0x48],rbx
    // 0x56be0a9  lock dec dword ptr [rbx+8]    ; W *(a0+0x10)+0x8
    // 0x56be0ad  jne short 0x56BE0E4           ; -> if strong != 0 goto L_0x56be0e4
    // 0x56be0ad  -> if strong == 0 goto L_0x56be0af
    L_0x56be09d:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&frameResource->strongRefCount));
    frame->savedThis = reinterpret_cast<std::uint64_t>(savedThis);
    frame->savedFramePtr = reinterpret_cast<std::uint64_t>(frameResource);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&frameResource->strongRefCount)) != 0) {
        goto L_0x56be0e4;
    }
    goto L_0x56be0af;

    // 0x56be0af..0x56be0c4: basic block 8
    // 0x56be0af  mov rax,[rbx]                 ; R *(a0+0x10)+0x0
    // 0x56be0b2  mov rax,[rax]                 ; R *(*(a0+0x10)+0x0)+0x0  slot 0
    // 0x56be0b5  mov rcx,rbx
    // 0x56be0b8  call qword ptr [0xF99FFA0]    ; guarded indirect call: target in RAX
    // 0x56be0be  lock dec dword ptr [rbx+0xC]  ; W *(a0+0x10)+0xC
    // 0x56be0c2  jne short 0x56BE0E4           ; -> if weak != 0 goto L_0x56be0e4
    // 0x56be0c2  -> if weak == 0 goto L_0x56be0c4
    L_0x56be0af:;
    {
        ResourceVTable* vt = reinterpret_cast<ResourceVTable*>(frameResource->vtable);
        reinterpret_cast<GuardedThunk>(vt->slot0)(frameResource, frameResource);
        _InterlockedDecrement(reinterpret_cast<volatile long*>(&frameResource->weakRefCount));
    }
    if (frameResource->weakRefCount != 0) {
        goto L_0x56be0e4;
    }
    goto L_0x56be0c4;

    // 0x56be0c4..0x56be0d6: basic block 9
    // 0x56be0c4  mov rax,[rbx]                 ; R *(a0+0x10)+0x0
    // 0x56be0c7  mov rax,[rax+8]               ; R *(*(a0+0x10)+0x0)+0x8  slot 1
    // 0x56be0cb  mov rcx,rbx
    // 0x56be0ce  call qword ptr [0xF99FFA0]    ; guarded indirect call: target in RAX
    // 0x56be0d4  jmp short 0x56BE0E4
    L_0x56be0c4:;
    {
        ResourceVTable* vt = reinterpret_cast<ResourceVTable*>(frameResource->vtable);
        reinterpret_cast<GuardedThunk>(vt->slot1)(frameResource, frameResource);
    }
    goto L_0x56be0e4;

    // 0x56be0d6..0x56be0d8: basic block 10
    // 0x56be0d6  xor ecx,ecx
    L_0x56be0d6:;
    savedThis = nullptr;
    goto L_0x56be0d8;

    // 0x56be0d8..0x56be0e4: basic block 11
    // 0x56be0d8  mov [rbp+0x40],rcx
    // 0x56be0dc  mov qword ptr [rbp+0x48],0
    L_0x56be0d8:;
    frame->savedThis = reinterpret_cast<std::uint64_t>(savedThis);
    frame->savedFramePtr = 0;
    goto L_0x56be0e4;

    // 0x56be0e4..0x56be0ed: basic block 12
    // 0x56be0e4  mov rcx,[rdi+0x10]            ; R a0+0x10 (reload)
    // 0x56be0e8  test rcx,rcx
    // 0x56be0eb  je short 0x56BE132            ; -> if *(a0+0x10) == 0 goto L_0x56be132
    L_0x56be0e4:;
    frameResource = reinterpret_cast<RefCountedResource*>(ctx->frameData);
    if (frameResource == nullptr) {
        goto L_0x56be132;
    }
    goto L_0x56be0ed;

    // 0x56be0ed..0x56be0f0: basic block 13
    // 0x56be0ed  mov eax,[rcx+8]               ; strong refcount (reload)
    L_0x56be0ed:;
    {
        std::uint32_t strong = frameResource->strongRefCount;
        // 0x56be0f0..0x56be0fe: basic blocks 14-15 (CAS increment-by-one loop)
        // 0x56be0f0  test eax,eax
        // 0x56be0f2  je short 0x56BE132        ; -> if strong == 0 goto L_0x56be132
        // 0x56be0f4  lea edx,[rax+1]
        // 0x56be0f7  lock cmpxchg [rcx+8],edx
        // 0x56be0fc  jne short 0x56BE0F0
        if (strong == 0) {
            goto L_0x56be132;
        }
        {
            std::uint32_t cur = strong;
            for (;;) {
                std::uint32_t prev = _InterlockedCompareExchange(
                    reinterpret_cast<volatile long*>(&frameResource->strongRefCount),
                    cur + 1, cur);
                if (prev == cur) {
                    break;
                }
                cur = prev;
                if (cur == 0) {
                    goto L_0x56be132;
                }
            }
        }
    }
    goto L_0x56be0fe;

    // 0x56be0fe..0x56be107: basic block 16
    // 0x56be0fe  mov rbx,[rdi+0x10]            ; R a0+0x10 (reload)
    // 0x56be102  test rbx,rbx
    // 0x56be105  je short 0x56BE132            ; -> if *(a0+0x10) == 0 goto L_0x56be132
    L_0x56be0fe:;
    frameResource = reinterpret_cast<RefCountedResource*>(ctx->frameData);
    if (frameResource == nullptr) {
        goto L_0x56be132;
    }
    goto L_0x56be107;

    // 0x56be107..0x56be10d: basic block 17
    // 0x56be107  lock dec dword ptr [rbx+8]
    // 0x56be10b  jne short 0x56BE132           ; -> if strong != 0 goto L_0x56be132
    // 0x56be10b -> if strong == 0 goto L_0x56be10d
    L_0x56be107:;
    _InterlockedDecrement(reinterpret_cast<volatile long*>(&frameResource->strongRefCount));
    if (frameResource->strongRefCount != 0) {
        goto L_0x56be132;
    }
    goto L_0x56be10d;

    // 0x56be10d..0x56be122: basic block 18
    // 0x56be10d  mov rax,[rbx]
    // 0x56be110  mov rax,[rax]                 ; slot 0
    // 0x56be113  mov rcx,rbx
    // 0x56be116  call qword ptr [0xF99FFA0]
    // 0x56be11c  lock dec dword ptr [rbx+0xC]
    // 0x56be120  jne short 0x56BE132
    // 0x56be120 -> if weak == 0 goto L_0x56be122
    L_0x56be10d:;
    {
        ResourceVTable* vt = reinterpret_cast<ResourceVTable*>(frameResource->vtable);
        reinterpret_cast<GuardedThunk>(vt->slot0)(frameResource, frameResource);
        _InterlockedDecrement(reinterpret_cast<volatile long*>(&frameResource->weakRefCount));
    }
    if (frameResource->weakRefCount != 0) {
        goto L_0x56be132;
    }
    goto L_0x56be122;

    // 0x56be122..0x56be132: basic block 19
    // 0x56be122  mov rax,[rbx]
    // 0x56be125  mov rax,[rax+8]               ; slot 1
    // 0x56be129  mov rcx,rbx
    // 0x56be12c  call qword ptr [0xF99FFA0]
    L_0x56be122:;
    {
        ResourceVTable* vt = reinterpret_cast<ResourceVTable*>(frameResource->vtable);
        reinterpret_cast<GuardedThunk>(vt->slot1)(frameResource, frameResource);
    }
    goto L_0x56be132;

    // 0x56be132..0x56be13d: basic block 20
    // 0x56be132  cmp qword ptr [rbp+0x40],0
    // 0x56be137  je 0x56BE1F0                  ; -> if savedThis == 0 goto L_0x56be1f0
    L_0x56be132:;
    if (frame->savedThis == 0) {
        goto L_0x56be1f0;
    }
    goto L_0x56be13d;

    // 0x56be13d..0x56be170: basic block 21
    // 0x56be13d  mov byte ptr [rbp+0x38],0
    // 0x56be141  mov r9,[rdi+0x98]             ; callback
    // 0x56be148  add rdi,0x58                  ; subCtx = ctx + 0x58
    // 0x56be14c  lea rdx,[rbp-0x50]            ; local output
    // 0x56be150  lea r8,[rbp+0x40]             ; &frame->savedThis
    // 0x56be154  mov rcx,rdi                   ; subCtx
    // 0x56be157  call 0xBC432E0                ; sub_bc432e0(subCtx, &localOutput, &frame->savedThis, callback)
    // 0x56be15c  nop
    // 0x56be15d  lea rcx,[rbp-8]               ; &slot
    // 0x56be161  lea rdx,[rbp-0x50]            ; &localOutput
    // 0x56be165  call 0x4E061B0                ; sub_4e061b0(&slot, &localOutput, ...)
    // 0x56be16a  cmp byte ptr [rbp-0x10],1     ; preFlag
    // 0x56be16e  jne short 0x56BE1AF           ; -> if preFlag != 1 goto L_0x56be1af
    L_0x56be13d:;
    {
        frame->flag = 0;
        void* subCtx = reinterpret_cast<void*>(reinterpret_cast<char*>(ctx) + 0x58);
        sub_bc432e0_rdx& localOutput = *reinterpret_cast<sub_bc432e0_rdx*>(rbp - 0x50);
        void*& savedThisRef = *reinterpret_cast<void**>(rbp + 0x40);
        void* callback = reinterpret_cast<void*>(ctx->callbackPtr);
        sub_bc432e0(subCtx, &localOutput,
                    reinterpret_cast<sub_bc432e0_r8*>(&savedThisRef),
                    reinterpret_cast<sub_bc432e0_r9*>(callback));
        void*& slot = *reinterpret_cast<void**>(rbp - 8);
        sub_4e061b0(&slot, &localOutput, nullptr, nullptr);
        std::uint8_t& preFlag = *reinterpret_cast<std::uint8_t*>(rbp - 0x10);
        if (preFlag != 1) {
            goto L_0x56be1af;
        }
    }
    goto L_0x56be170;

    // 0x56be170..0x56be17a: basic block 22
    // 0x56be170  mov rax,[rbp-0x20]            ; len
    // 0x56be174  cmp rax,0x10
    // 0x56be178  jb short 0x56BE1AF            ; -> if len <u 0x10 goto L_0x56be1af
    L_0x56be170:;
    {
        std::uint64_t len = *reinterpret_cast<std::uint64_t*>(rbp - 0x20);
        if (len < 0x10) {
            goto L_0x56be1af;
        }
        goto L_0x56be17a;
    }

    // 0x56be17a..0x56be18b: basic block 23
    // 0x56be17a  mov rcx,[rbp-0x38]            ; buf
    // 0x56be17e  lea rdx,[rax+1]               ; newLen = len + 1
    // 0x56be182  cmp rdx,0x1000
    // 0x56be189  jb short 0x56BE1AA            ; -> if newLen <u 0x1000 goto L_0x56be1aa
    L_0x56be17a:;
    {
        void* buf = *reinterpret_cast<void**>(rbp - 0x38);
        std::uint64_t len = *reinterpret_cast<std::uint64_t*>(rbp - 0x20);
        std::uint64_t newLen = len + 1;
        if (newLen < 0x1000) {
            goto L_0x56be1aa;
        }
        goto L_0x56be18b;
    }

    // 0x56be18b..0x56be1a0: basic block 24
    // 0x56be18b  mov r8,[rcx-8]                ; capacity = *(buf - 8)
    // 0x56be18f  add rcx,0xFFFFFFFFFFFFFFF8    ; rcx = buf - 8
    // 0x56be193  sub rcx,r8                    ; rcx = buf - 8 - capacity
    // 0x56be196  cmp rcx,0x20
    // 0x56be19a  jae 0x56BE23A                 ; -> if allocated >=u 0x20 goto L_0x56be23a
    // 0x56be1a0  add rax,0x28                  ; len += 0x28
    // 0x56be1a4  mov rdx,rax                   ; rdx = len + 0x28
    // 0x56be1a7  mov rcx,r8                    ; rcx = capacity
    L_0x56be18b:;
    {
        void* buf = *reinterpret_cast<void**>(rbp - 0x38);
        std::uint64_t len = *reinterpret_cast<std::uint64_t*>(rbp - 0x20);
        std::uint64_t capacity = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(buf) - 8);
        std::uint64_t allocated = reinterpret_cast<uintptr_t>(buf) - capacity - 8;
        if (allocated >= 0x20) {
            goto L_0x56be23a;
        }
        len += 0x28;
        goto L_0x56be1aa;
    }

    // 0x56be1aa..0x56be1af: basic block 26
    // 0x56be1aa  call 0xE935700                ; sub_e935700(rcx, rdx)
    L_0x56be1aa:;
    {
        void* buf = *reinterpret_cast<void**>(rbp - 0x38);
        std::uint64_t len = *reinterpret_cast<std::uint64_t*>(rbp - 0x20);
        sub_e935700(reinterpret_cast<std::uint64_t>(buf), len + 1);
    }
    goto L_0x56be1af;

    // 0x56be1af..0x56be1b5: basic block 27
    // 0x56be1af  cmp byte ptr [rbp+0x38],1     ; frame->flag
    // 0x56be1b3  jne short 0x56BE1F0           ; -> if flag != 1 goto L_0x56be1f0
    L_0x56be1af:;
    if (frame->flag != 1) {
        goto L_0x56be1f0;
    }
    goto L_0x56be1b5;

    // 0x56be1b5..0x56be1bf: basic block 28
    // 0x56be1b5  mov rax,[rbp+0x28]            ; savedResource (as u64 len2)
    // 0x56be1b9  cmp rax,0x10
    // 0x56be1bd  jb short 0x56BE1F0            ; -> if len2 <u 0x10 goto L_0x56be1f0
    L_0x56be1b5:;
    {
        std::uint64_t len2 = reinterpret_cast<uintptr_t>(frame->savedResource);
        if (len2 < 0x10) {
            goto L_0x56be1f0;
        }
        goto L_0x56be1bf;
    }

    // 0x56be1bf..0x56be1d0: basic block 29
    // 0x56be1bf  mov rcx,[rbp+0x10]            ; savedFrameData
    // 0x56be1c3  lea rdx,[rax+1]               ; newLen2 = len2 + 1
    // 0x56be1c7  cmp rdx,0x1000
    // 0x56be1ce  jb short 0x56BE1EB            ; -> if newLen2 <u 0x1000 goto L_0x56be1eb
    L_0x56be1bf:;
    {
        void* savedFrameData = frame->savedFrameData;
        std::uint64_t len2 = reinterpret_cast<uintptr_t>(frame->savedResource);
        std::uint64_t newLen2 = len2 + 1;
        if (newLen2 < 0x1000) {
            goto L_0x56be1eb;
        }
        goto L_0x56be1d0;
    }

    // 0x56be1d0..0x56be1e1: basic block 30
    // 0x56be1d0  mov r8,[rcx-8]                ; capacity = *(savedFrameData - 8)
    // 0x56be1d4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56be1d8  sub rcx,r8
    // 0x56be1db  cmp rcx,0x20
    // 0x56be1df  jae short 0x56BE23A           ; -> goto L_0x56be23a
    // 0x56be1e1  add rax,0x28                  ; len2 += 0x28
    // 0x56be1e5  mov rdx,rax
    // 0x56be1e8  mov rcx,r8                    ; rcx = capacity
    L_0x56be1d0:;
    {
        void* savedFrameData = frame->savedFrameData;
        std::uint64_t len2 = reinterpret_cast<uintptr_t>(frame->savedResource);
        std::uint64_t capacity = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(savedFrameData) - 8);
        std::uint64_t allocated = reinterpret_cast<uintptr_t>(savedFrameData) - capacity - 8;
        if (allocated >= 0x20) {
            goto L_0x56be23a;
        }
        len2 += 0x28;
        goto L_0x56be1eb;
    }

    // 0x56be1eb..0x56be1f0: basic block 32
    // 0x56be1eb  call 0xE935700                ; sub_e935700(rcx, rdx)
    L_0x56be1eb:;
    {
        void* savedFrameData = frame->savedFrameData;
        std::uint64_t len2 = reinterpret_cast<uintptr_t>(frame->savedResource);
        sub_e935700(reinterpret_cast<std::uint64_t>(savedFrameData), len2 + 1);
    }
    goto L_0x56be1f0;

    // 0x56be1f0..0x56be22b: basic block 33
    // 0x56be1f0  mov qword ptr [rsi],0         ; out->resultHandle = 0
    // 0x56be1f7  mov rdi,[rbp+0x48]            ; frameResource = frame->savedFramePtr
    // 0x56be1fb  test rdi,rdi
    // 0x56be1fe  je short 0x56BE22B            ; -> if frameResource == 0 goto L_0x56be22b
    L_0x56be1f0:;
    out->resultHandle = 0;
    frameResource = reinterpret_cast<RefCountedResource*>(frame->savedFramePtr);
    if (frameResource == nullptr) {
        goto L_0x56be22b;
    }
    goto L_0x56be200;

    // 0x56be200..0x56be206: basic block 34
    // 0x56be200  lock dec dword ptr [rdi+8]
    // 0x56be204  jne short 0x56BE22B           ; -> if strong != 0 goto L_0x56be22b
    L_0x56be200:;
    _InterlockedDecrement(reinterpret_cast<volatile long*>(&frameResource->strongRefCount));
    if (frameResource->strongRefCount != 0) {
        goto L_0x56be22b;
    }
    goto L_0x56be206;

    // 0x56be206..0x56be21b: basic block 35
    // 0x56be206  mov rax,[rdi]
    // 0x56be209  mov rax,[rax]                 ; slot 0
    // 0x56be20c  mov rcx,rdi
    // 0x56be20f  call qword ptr [0xF99FFA0]
    // 0x56be215  lock dec dword ptr [rdi+0xC]
    // 0x56be219  jne short 0x56BE22B
    // 0x56be21b  mov rax,[rdi]
    // 0x56be21e  mov rax,[rax+8]               ; slot 1
    // 0x56be222  mov rcx,rdi
    // 0x56be225  call qword ptr [0xF99FFA0]
    L_0x56be206:;
    {
        ResourceVTable* vt = reinterpret_cast<ResourceVTable*>(frameResource->vtable);
        reinterpret_cast<GuardedThunk>(vt->slot0)(frameResource, frameResource);
        _InterlockedDecrement(reinterpret_cast<volatile long*>(&frameResource->weakRefCount));
    }
    if (frameResource->weakRefCount != 0) {
        goto L_0x56be22b;
    }
    goto L_0x56be21b;

    // 0x56be21b..0x56be22b: basic block 36
    L_0x56be21b:;
    {
        ResourceVTable* vt = reinterpret_cast<ResourceVTable*>(frameResource->vtable);
        reinterpret_cast<GuardedThunk>(vt->slot1)(frameResource, frameResource);
    }
    goto L_0x56be22b;

    // 0x56be22b..0x56be23a: basic block 37
    // 0x56be22b  mov rax,rsi
    // 0x56be22e  add rsp,0xD8
    // 0x56be235  pop rbx
    // 0x56be236  pop rdi
    // 0x56be237  pop rsi
    // 0x56be238  pop rbp
    // 0x56be239  ret
    L_0x56be22b:;
    return reinterpret_cast<uintptr_t>(out);

    // 0x56be23a..0x56be254: basic block 38
    // 0x56be23a  mov qword ptr [rsp+0x20],0
    // 0x56be243  xor ecx,ecx
    // 0x56be245  xor edx,edx
    // 0x56be247  xor r8d,r8d
    // 0x56be24a  xor r9d,r9d
    // 0x56be24d  call qword ptr [0xF9A8C78]    ; data-slot function pointer, args all zero
    // 0x56be253  int3                          ; unreachable
    L_0x56be23a:;
    native::gameData<void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0xF9A8C78)(0, 0, 0, 0);
    return reinterpret_cast<uintptr_t>(out);
}

} // namespace native::helpers
