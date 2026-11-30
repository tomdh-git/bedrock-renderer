// LIFT 0x56b7030 size 0x14d 1.26.62.01 sub_56b7030
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b7030.h"
#include "client/features/render/native/helpers/sub_56b7280.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_56b7030, "sub_56b7030", 0x56b7030, sub_56b7030, nullptr);

// Verbatim call instructions from the disassembly of [0x56b7030, 0x56b717d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b70a3  call qword ptr [0xF99FFA0]
0x56b70d7  call qword ptr [0xF99FFA0]
0x56b711b  call 0x56B7280
0x56b7156  call 0x9BC830
0x56b7165  call 0x9BC830
0x56b7172  call 0x75B60
0x56b7177  call 0x75740
#endif

// Allocator function type: void* allocate(AllocatorInstance* this, std::uint64_t size)
using AllocateFn = void* (*)(AllocatorInstance*, std::uint64_t);
// Out-of-memory handler: void oom(std::uint64_t size)
using OomFn = void (*)(std::uint64_t);
// STL boundary: void sub_75b60()
using Boundary75b60Fn = void (*)();
// STL boundary: void sub_75740()
using Boundary75740Fn = void (*)();
// Frame copy helper: void sub_56b7280(void* dest, void* src, std::uint64_t count)
using Sub56b7280Fn = void (*)(void*, void*, std::uint64_t);

void sub_56b7030(FrameBuilderDest* dest, std::uint64_t count, SourceRangeStart* srcBegin, SourceRangeEnd* srcEnd) {
    // Variable declarations at function scope (matching register allocation in assembly)
    SourceRangeEnd* srcEndPtr;
    SourceRangeStart* srcBeginPtr;
    FrameBuilderDest* destPtr;
    std::uint64_t frameSize;
    std::uint64_t allocSize;
    AllocatorInstance* allocator;
    AllocateFn allocate;
    void* allocated;
    std::uintptr_t aligned;
    std::uintptr_t bufferEnd;
    std::uintptr_t srcCurrent;
    std::uintptr_t srcEndVal;
    std::uint64_t frameIndex;
    void* bufferStart;
    Sub56b7280Fn copyFrame;
    std::uintptr_t finalCurrent;
    OomFn oom;
    Boundary75b60Fn boundary75b60;
    Boundary75740Fn boundary75740;

    // 0x56b7030..0x56b7052: basic block 0
    // 0x56b7030  push rbp
    // 0x56b7031  push r15
    // 0x56b7033  push r14
    // 0x56b7035  push rsi
    // 0x56b7036  push rdi
    // 0x56b7037  push rbx
    // 0x56b7038  sub rsp,0x48
    // 0x56b703c  lea rbp,[rsp+0x40]
    // 0x56b7041  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56b7049  test rdx,rdx
    // 0x56b704c  je 0x56B7146
    // -> if count == 0 goto L_0x56b7146 (epilog)
    // -> if count != 0 goto L_0x56b7052
    L_0x56b7030:;
    if (count == 0) {
        goto L_0x56b7146;
    }

    // 0x56b7052..0x56b7065: basic block 1
    // 0x56b7052  mov rax,0x2A02A02A02A02B
    // 0x56b705c  cmp rdx,rax
    // 0x56b705f  jae 0x56B7172
    // -> if count >= 0x2A02A02A02A02B goto L_0x56b7172 (call sub_75b60)
    // -> if count <  0x2A02A02A02A02B goto L_0x56b7065
    L_0x56b7052:;
    if (count >= 0x2A02A02A02A02BULL) {
        goto L_0x56b7172;
    }

    // 0x56b7065..0x56b707b: basic block 2
    // 0x56b7065  mov rbx,r9       ; rbx = srcEnd
    // 0x56b7068  mov rdi,r8       ; rdi = srcBegin
    // 0x56b706b  mov rsi,rcx      ; rsi = dest
    // 0x56b706e  imul r14,rdx,0x618  ; r14 = count * 0x618 (frame size)
    // 0x56b7075  cmp rdx,3
    // 0x56b7079  jb short 0x56B70C6
    // -> if count < 3 goto L_0x56b70c6 (small allocation path)
    // -> if count >= 3 goto L_0x56b707b
    L_0x56b7065:;
    srcEndPtr = srcEnd;
    srcBeginPtr = srcBegin;
    destPtr = dest;
    frameSize = count * 0x618;

    if (count < 3) {
        goto L_0x56b70c6;
    }

    // 0x56b707b..0x56b708e: basic block 3
    // 0x56b707b  mov rax,0x2A02A02A02A02A
    // 0x56b7085  cmp rdx,rax
    // 0x56b7088  je 0x56B7177
    // -> if count == 0x2A02A02A02A02A goto L_0x56b7177 (call sub_75740)
    // -> if count != 0x2A02A02A02A02A goto L_0x56b708e
    L_0x56b707b:;
    if (count == 0x2A02A02A02A02AULL) {
        goto L_0x56b7177;
    }

    // 0x56b708e..0x56b70b2: basic block 4 (large allocation path, count >= 3)
    // 0x56b708e  lea r15,[r14+0x27]           ; r15 = frameSize + 0x27 (allocation size with alignment padding)
    // 0x56b7092  mov rcx,[0x1233E1A8]         ; rcx = allocator instance (data_1233e1a8)
    // 0x56b7099  mov rax,[rcx]                ; rax = allocator vtable
    // 0x56b709c  mov rax,[rax+8]              ; rax = vtable->allocate (slot 1)
    // 0x56b70a0  mov rdx,r15                  ; rdx = allocation size
    // 0x56b70a3  call qword ptr [0xF99FFA0]   ; CFG guard call -> calls the function pointer in RAX
    // 0x56b70a9  test rax,rax
    // 0x56b70ac  je 0x56B715F
    // -> if allocation failed (rax == 0) goto L_0x56b715f
    // -> if allocation succeeded goto L_0x56b70b2
    L_0x56b708e:;
    allocSize = frameSize + 0x27;
    allocator = native::gameData<AllocatorInstance*>(0x1233E1A8);
    allocate = reinterpret_cast<AllocateFn>(allocator->vtable->allocate);
    allocated = allocate(allocator, allocSize);
    if (allocated == nullptr) {
        goto L_0x56b715f;
    }

    // 0x56b70b2..0x56b70c6: basic block 5 (alignment fixup)
    // 0x56b70b2  mov rcx,rax
    // 0x56b70b5  add rcx,0x27
    // 0x56b70b9  and rcx,0xFFFFFFFFFFFFFFE0  ; align up to 32 bytes
    // 0x56b70bd  mov [rcx-8],rax             ; store original pointer before aligned block
    // 0x56b70c1  mov rax,rcx                 ; rax = aligned pointer
    // 0x56b70c4  jmp short 0x56B70E2
    // -> goto L_0x56b70e2
    L_0x56b70b2:;
    aligned = (reinterpret_cast<std::uintptr_t>(allocated) + 0x27) & ~0x1FULL;
    *reinterpret_cast<void**>(aligned - 8) = allocated;
    allocated = reinterpret_cast<void*>(aligned);
    goto L_0x56b70e2;

    // 0x56b70c6..0x56b70e2: basic block 6 (small allocation path, count < 3)
    // 0x56b70c6  mov rcx,[0x1233E1A8]
    // 0x56b70cd  mov rax,[rcx]
    // 0x56b70d0  mov rax,[rax+8]
    // 0x56b70d4  mov rdx,r14
    // 0x56b70d7  call qword ptr [0xF99FFA0]   ; CFG guard call -> calls the function pointer in RAX
    // 0x56b70dd  test rax,rax
    // 0x56b70e0  je short 0x56B7153
    // -> if allocation failed goto L_0x56b7153
    // -> if allocation succeeded goto L_0x56b70e2
    L_0x56b70c6:;
    allocator = native::gameData<AllocatorInstance*>(0x1233E1A8);
    allocate = reinterpret_cast<AllocateFn>(allocator->vtable->allocate);
    allocated = allocate(allocator, frameSize);
    if (allocated == nullptr) {
        goto L_0x56b7153;
    }
    // fall through to L_0x56b70e2

    // 0x56b70e2..0x56b70ff: basic block 7 (initialization after allocation)
    // 0x56b70e2  mov [rsi],rax              ; dest->bufferStart = allocated
    // 0x56b70e5  mov [rsi+8],rax            ; dest->bufferCurrent = allocated
    // 0x56b70e9  add r14,rax                ; r14 = frameSize + allocated = bufferEnd
    // 0x56b70ec  mov [rsi+0x10],r14         ; dest->bufferEnd = bufferEnd
    // 0x56b70f0  mov [rbp-0x18],rsi         ; save dest on stack
    // 0x56b70f4  mov rbx,[rbx]              ; rbx = srcEnd->ptr
    // 0x56b70f7  mov rdi,[rdi]              ; rdi = srcBegin->ptr
    // 0x56b70fa  cmp rdi,rbx
    // 0x56b70fd  je short 0x56B7142
    // -> if srcBegin == srcEnd goto L_0x56b7142 (no frames to copy)
    // -> if srcBegin != srcEnd goto L_0x56b70ff
    L_0x56b70e2:;
    destPtr->bufferStart = allocated;
    destPtr->bufferCurrent = allocated;
    bufferEnd = reinterpret_cast<std::uintptr_t>(allocated) + frameSize;
    destPtr->bufferEnd = reinterpret_cast<void*>(bufferEnd);

    srcCurrent = srcBeginPtr->ptr;
    srcEndVal = srcEndPtr->ptr;

    if (srcCurrent == srcEndVal) {
        goto L_0x56b7142;
    }

    // 0x56b70ff..0x56b7110: basic block 8 (loop setup)
    // 0x56b70ff  xor ecx,ecx                ; rcx = 0 (frame index)
    // 0x56b7101  mov [rbp-8],rax            ; save allocated buffer start on stack
    // 0x56b7105  nop [rax+rax]
    // -> fallthrough to L_0x56b7110
    L_0x56b70ff:;
    frameIndex = 0;
    bufferStart = allocated;

    // 0x56b7110..0x56b713f: basic block 9 (copy loop)
    // 0x56b7110  mov [rbp-0x10],rcx         ; save frame index
    // 0x56b7114  lea rdx,[rdi+rcx]          ; rdx = srcCurrent + frameIndex = src frame pointer
    // 0x56b7118  add rcx,rax                ; rcx = frameIndex + bufferStart = dest frame pointer
    // 0x56b711b  call 0x56B7280             ; sub_56b7280(destFrame, srcFrame, count)
    // 0x56b7120  nop
    // 0x56b7121  mov rcx,[rbp-0x10]         ; restore frame index
    // 0x56b7125  lea rax,[rdi+rcx]          ; rax = srcCurrent + frameIndex
    // 0x56b7129  add rax,0x618              ; rax += frameSize (next src frame)
    // 0x56b712f  add rcx,0x618              ; frameIndex += frameSize
    // 0x56b7136  cmp rax,rbx                ; compare next src frame with srcEnd
    // 0x56b7139  mov rax,[rbp-8]            ; rax = bufferStart
    // 0x56b713d  jne short 0x56B7110        ; if next src != srcEnd, continue loop
    // -> if nextSrcFrame != srcEnd goto L_0x56b7110
    // -> if nextSrcFrame == srcEnd goto L_0x56b713f
    L_0x56b7110:;
    copyFrame = reinterpret_cast<Sub56b7280Fn>(native::imageBase() + 0x56B7280);
    do {
        void* destFrame = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(bufferStart) + frameIndex);
        void* srcFrame = reinterpret_cast<void*>(srcCurrent + frameIndex);
        copyFrame(destFrame, srcFrame, count);
        frameIndex += 0x618;
    } while (srcCurrent + frameIndex != srcEndVal);

    // 0x56b713f..0x56b7142: basic block 10
    // 0x56b713f  add rax,rcx                ; rax = bufferStart + frameIndex = final bufferCurrent
    // -> fallthrough to L_0x56b7142
    L_0x56b713f:;
    finalCurrent = reinterpret_cast<std::uintptr_t>(bufferStart) + frameIndex;

    // 0x56b7142..0x56b7146: basic block 11
    // 0x56b7142  mov [rsi+8],rax            ; dest->bufferCurrent = finalCurrent
    // -> fallthrough to L_0x56b7146 (epilog)
    L_0x56b7142:;
    destPtr->bufferCurrent = reinterpret_cast<void*>(finalCurrent);

    // 0x56b7146..0x56b7153: basic block 12 (epilog/return)
    // 0x56b7146  add rsp,0x48
    // 0x56b714a  pop rbx
    // 0x56b714b  pop rdi
    // 0x56b714c  pop rsi
    // 0x56b714d  pop r14
    // 0x56b714f  pop r15
    // 0x56b7151  pop rbp
    // 0x56b7152  ret
    L_0x56b7146:;
    return;

    // 0x56b7153..0x56b715f: basic block 13 (small allocation failure)
    // 0x56b7153  mov rcx,r14                ; rcx = frameSize
    // 0x56b7156  call 0x9BC830              ; sub_9bc830(frameSize) - out of memory
    // 0x56b715b  xor eax,eax                ; rax = 0
    // 0x56b715d  jmp short 0x56B70E2        ; goto initialization with null buffer
    L_0x56b7153:;
    oom = reinterpret_cast<OomFn>(native::imageBase() + 0x9BC830);
    oom(frameSize);
    allocated = nullptr;
    goto L_0x56b70e2;

    // 0x56b715f..0x56b7172: basic block 14 (large allocation failure)
    // 0x56b715f  mov rcx,r15                ; rcx = allocSize (frameSize + 0x27)
    // 0x56b7162  mov r15,rax                ; r15 = 0 (rax was 0)
    // 0x56b7165  call 0x9BC830              ; sub_9bc830(allocSize)
    // 0x56b716a  mov rax,r15                ; rax = 0
    // 0x56b716d  jmp 0x56B70B2              ; goto alignment fixup (which will store null and align)
    L_0x56b715f:;
    allocSize = frameSize + 0x27;
    oom = reinterpret_cast<OomFn>(native::imageBase() + 0x9BC830);
    oom(allocSize);
    allocated = nullptr;
    goto L_0x56b70b2;

    // 0x56b7172..0x56b7177: basic block 15 (count too large)
    // 0x56b7172  call 0x75B60               ; sub_75b60() - STL length_error or similar
    // -> fallthrough to L_0x56b7177 (which calls sub_75740 and int3)
    L_0x56b7172:;
    boundary75b60 = reinterpret_cast<Boundary75b60Fn>(native::imageBase() + 0x75B60);
    boundary75b60();
    // Falls through to L_0x56b7177

    // 0x56b7177..0x56b717d: basic block 16 (special count value)
    // 0x56b7177  call 0x75740               ; sub_75740() - STL bad_alloc or similar
    // 0x56b717c  int3                       ; breakpoint (unreachable)
    L_0x56b7177:;
    boundary75740 = reinterpret_cast<Boundary75740Fn>(native::imageBase() + 0x75740);
    boundary75740();
    __debugbreak(); // int3 - unreachable in practice
}

} // namespace native::helpers