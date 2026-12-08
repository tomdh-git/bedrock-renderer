// LIFT 0x56b7030 size 0x14d 1.26.62.01 sub_56b7030
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b7030.h"
#include "client/features/render/native/helpers/sub_56b7280.h"


namespace native::helpers {

static_assert(offsetof(FrameBuilderDest, bufferStart) == 0x0, "sub_0x56b7030 FrameBuilderDest+0x0 field");
static_assert(offsetof(FrameBuilderDest, bufferCurrent) == 0x8, "sub_0x56b7030 FrameBuilderDest+0x8 field");
static_assert(offsetof(FrameBuilderDest, bufferEnd) == 0x10, "sub_0x56b7030 FrameBuilderDest+0x10 field");
static_assert(sizeof(FrameBuilderDest) >= 0x18, "sub_0x56b7030 FrameBuilderDest sizeof lower bound");
static_assert(offsetof(SourceRangeStart, ptr) == 0x0, "sub_0x56b7030 SourceRangeStart+0x0 field");
static_assert(offsetof(SourceRangeEnd, ptr) == 0x0, "sub_0x56b7030 SourceRangeEnd+0x0 field");
static_assert(offsetof(AllocatorVTable, allocate) == 0x8, "sub_0x56b7030 AllocatorVTable+0x8 field");
static_assert(offsetof(AllocatorInstance, vtable) == 0x0, "sub_0x56b7030 AllocatorInstance+0x0 field");

LIFT_FN(sub_56b7030, "sub_56b7030", 0x56b7030, sub_56b7030, nullptr);

#if 0
0x56b70a3  call qword ptr [0xF99FFA0]
0x56b70d7  call qword ptr [0xF99FFA0]
0x56b711b  call 0x56B7280
0x56b7156  call 0x9BC830
0x56b7165  call 0x9BC830
0x56b7172  call 0x75B60
0x56b7177  call 0x75740
#endif

using AllocateFn = void* (*)(AllocatorInstance*, std::uint64_t);

void sub_56b7030(FrameBuilderDest* dest, std::uint64_t count, SourceRangeStart* srcBegin, SourceRangeEnd* srcEnd) {
    SourceRangeEnd* srcEndPtr = nullptr;
    SourceRangeStart* srcBeginPtr = nullptr;
    FrameBuilderDest* destPtr = nullptr;
    std::uint64_t frameSize = 0;
    std::uint64_t allocSize = 0;
    AllocatorInstance* allocator = nullptr;
    AllocateFn allocate = nullptr;
    void* allocated = nullptr;
    std::uintptr_t aligned = 0;
    std::uintptr_t srcCurrent = 0;
    std::uintptr_t srcEndVal = 0;
    std::uint64_t frameIndex = 0;
    std::uintptr_t finalCurrent = 0;

    // 0x56b7030..0x56b704c: block 0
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
    // 0x56b704c  je 0x56B7146   -> if count == 0 goto L_0x56b7146
    L_0x56b7030:;
    if (count == 0)
        goto L_0x56b7146;

    // 0x56b7052..0x56b705f: block 1
    // 0x56b7052  mov rax,0x2A02A02A02A02B
    // 0x56b705c  cmp rdx,rax
    // 0x56b705f  jae 0x56B7172   -> if count >=u 0x2A02A02A02A02B goto L_0x56b7172
    L_0x56b7052:;
    if (count >= 0x2A02A02A02A02BULL)
        goto L_0x56b7172;

    // 0x56b7065..0x56b7079: block 2
    // 0x56b7065  mov rbx,r9
    // 0x56b7068  mov rdi,r8
    // 0x56b706b  mov rsi,rcx
    // 0x56b706e  imul r14,rdx,0x618
    // 0x56b7075  cmp rdx,3
    // 0x56b7079  jb short 0x56B70C6   -> if count <u 3 goto L_0x56b70c6
    L_0x56b7065:;
    srcEndPtr = srcEnd;
    srcBeginPtr = srcBegin;
    destPtr = dest;
    frameSize = count * 0x618ULL;
    if (count < 3ULL)
        goto L_0x56b70c6;

    // 0x56b707b..0x56b7088: block 3
    // 0x56b707b  mov rax,0x2A02A02A02A02A
    // 0x56b7085  cmp rdx,rax
    // 0x56b7088  je 0x56B7177   -> if count == 0x2A02A02A02A02A goto L_0x56b7177
    L_0x56b707b:;
    if (count == 0x2A02A02A02A02AULL)
        goto L_0x56b7177;

    // 0x56b708e..0x56b70ac: block 4
    // 0x56b708e  lea r15,[r14+0x27]
    // 0x56b7092  mov rcx,[0x1233E1A8]   // context object pointer
    // 0x56b7099  mov rax,[rcx]         // context->vtable
    // 0x56b709c  mov rax,[rax+8]       // vtable slot 1 = allocator entry
    // 0x56b70a0  mov rdx,r15
    // 0x56b70a3  call qword ptr [0xF99FFA0]   // guarded indirect call: alloc(context, size)
    // 0x56b70a9  test rax,rax
    // 0x56b70ac  je 0x56B715F   -> if alloc result == 0 goto L_0x56b715f
    L_0x56b708e:;
    allocSize = frameSize + 0x27ULL;
    allocator = native::gameData<AllocatorInstance*>(0x1233E1A8);
    allocate = reinterpret_cast<AllocateFn>(allocator->vtable->allocate);
    allocated = allocate(allocator, allocSize);
    if (allocated == nullptr)
        goto L_0x56b715f;

    // 0x56b70b2..0x56b70c4: block 5
    // 0x56b70b2  mov rcx,rax
    // 0x56b70b5  add rcx,0x27
    // 0x56b70b9  and rcx,0xFFFFFFFFFFFFFFE0
    // 0x56b70bd  mov [rcx-8],rax
    // 0x56b70c1  mov rax,rcx
    // 0x56b70c4  jmp short 0x56B70E2
    L_0x56b70b2:;
    aligned = (reinterpret_cast<std::uintptr_t>(allocated) + 0x27ULL) & ~0x1FULL;
    *reinterpret_cast<void**>(aligned - 8) = allocated;
    allocated = reinterpret_cast<void*>(aligned);
    goto L_0x56b70e2;

    // 0x56b70c6..0x56b70e0: block 6
    // 0x56b70c6  mov rcx,[0x1233E1A8]
    // 0x56b70cd  mov rax,[rcx]
    // 0x56b70d0  mov rax,[rax+8]
    // 0x56b70d4  mov rdx,r14
    // 0x56b70d7  call qword ptr [0xF99FFA0]   // guarded indirect call: alloc(context, size)
    // 0x56b70dd  test rax,rax
    // 0x56b70e0  je short 0x56B7153   -> if alloc result == 0 goto L_0x56b7153
    L_0x56b70c6:;
    allocator = native::gameData<AllocatorInstance*>(0x1233E1A8);
    allocate = reinterpret_cast<AllocateFn>(allocator->vtable->allocate);
    allocated = allocate(allocator, frameSize);
    if (allocated == nullptr)
        goto L_0x56b7153;
    goto L_0x56b70e2;

    // 0x56b70e2..0x56b70fd: block 7
    // 0x56b70e2  mov [rsi],rax
    // 0x56b70e5  mov [rsi+8],rax
    // 0x56b70e9  add r14,rax
    // 0x56b70ec  mov [rsi+0x10],r14
    // 0x56b70f0  mov [rbp-0x18],rsi
    // 0x56b70f4  mov rbx,[rbx]      // *srcEnd
    // 0x56b70f7  mov rdi,[rdi]      // *srcBegin
    // 0x56b70fa  cmp rdi,rbx
    // 0x56b70fd  je short 0x56B7142   -> if *end == *begin goto L_0x56b7142
    L_0x56b70e2:;
    destPtr->bufferStart = allocated;
    destPtr->bufferCurrent = allocated;
    destPtr->bufferEnd = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(allocated) + frameSize);

    srcCurrent = srcBeginPtr->ptr;
    srcEndVal = srcEndPtr->ptr;

    if (srcCurrent == srcEndVal) {
        // game: rax still holds the allocated buffer; bufferCurrent = it
        finalCurrent = reinterpret_cast<std::uintptr_t>(allocated);
        goto L_0x56b7142;
    }

    // 0x56b70ff..0x56b7105: block 8
    // 0x56b70ff  xor ecx,ecx
    // 0x56b7101  mov [rbp-8],rax
    // 0x56b7105  nop [rax+rax]
    L_0x56b70ff:;
    frameIndex = 0;

    // 0x56b7110..0x56b713d: block 9 (loop)
    // 0x56b7110  mov [rbp-0x10],rcx
    // 0x56b7114  lea rdx,[rdi+rcx]
    // 0x56b7118  add rcx,rax
    // 0x56b711b  call 0x56B7280   // sub_56b7280(dest + index, src + index)
    // 0x56b7120  nop
    // 0x56b7121  mov rcx,[rbp-0x10]
    // 0x56b7125  lea rax,[rdi+rcx]
    // 0x56b7129  add rax,0x618
    // 0x56b712f  add rcx,0x618
    // 0x56b7136  cmp rax,rbx
    // 0x56b7139  mov rax,[rbp-8]
    // 0x56b713d  jne short 0x56B7110   -> if begin + index != end goto L_0x56b7110
    L_0x56b7110:;
    sub_56b7280(
        reinterpret_cast<sub_56b7280_rcx*>(reinterpret_cast<std::uintptr_t>(allocated) + frameIndex),
        reinterpret_cast<const sub_56b7280_rdx*>(srcCurrent + frameIndex));
    frameIndex += 0x618ULL;
    if (srcCurrent + frameIndex != srcEndVal)
        goto L_0x56b7110;

    // 0x56b713f  add rax,rcx   // rax = allocated + index = end pointer
    finalCurrent = reinterpret_cast<std::uintptr_t>(allocated) + frameIndex;

    L_0x56b7142:;
    destPtr->bufferCurrent = reinterpret_cast<void*>(finalCurrent);

    L_0x56b7146:;
    return;

    // 0x56b7153..0x56b715d: block 10 (oom, no +0x27 path)
    // 0x56b7153  mov rcx,r14
    // 0x56b7156  call 0x9BC830   // oom(frameSize)
    // 0x56b715b  xor eax,eax
    // 0x56b715d  jmp short 0x56B70E2
    L_0x56b7153:;
    Boundary<void, std::uint64_t>("sub_9bc830")(frameSize);
    allocated = nullptr;
    goto L_0x56b70e2;

    // 0x56b715f..0x56b716d: block 11 (oom, +0x27 path)
    // 0x56b715f  mov rcx,r15
    // 0x56b7162  mov r15,rax
    // 0x56b7165  call 0x9BC830   // oom(allocSize)
    // 0x56b716a  mov rax,r15
    // 0x56b716d  jmp 0x56B70B2
    L_0x56b715f:;
    Boundary<void, std::uint64_t>("sub_9bc830")(allocSize);
    allocated = nullptr;
    aligned = (reinterpret_cast<std::uintptr_t>(allocated) + 0x27ULL) & ~0x1FULL;
    *reinterpret_cast<void**>(aligned - 8) = allocated;
    allocated = reinterpret_cast<void*>(aligned);
    goto L_0x56b70e2;

    // 0x56b7172..0x56b7177: block 12
    // 0x56b7172  call 0x75B60   // sub_75b60(), then falls through
    L_0x56b7172:;
    Boundary<void>("sub_75b60")();

    // 0x56b7177..0x56b717d: block 13
    // 0x56b7177  call 0x75740   // sub_75740(), then int3
    L_0x56b7177:;
    Boundary<void>("sub_75740")();
    __debugbreak();
    return;
}

} // namespace native::helpers
