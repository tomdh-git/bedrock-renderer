// LIFT 0x56c8900 size 0x269 1.26.62.01 sub_56c8900
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c8900.h"


extern "C" void sub_9bc830(std::size_t);
extern "C" void sub_75720();

namespace native::helpers {

LIFT_FN(sub_56c8900, "sub_56c8900", 0x56c8900, sub_56c8900, nullptr);

// Verbatim call instructions from the disassembly of [0x56c8900, 0x56c8b69) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c8976  call qword ptr [0xF99FFA0]
0x56c8996  call qword ptr [0xF99FFA0]
0x56c8ace  call qword ptr [0xF99FFA0]
0x56c8af6  call qword ptr [0xF99FFA0]
0x56c8b26  call 0xEEC6EC0
0x56c8b44  call 0x9BC830
0x56c8b4f  call 0x9BC830
0x56c8b62  call 0x75720
#endif

// Ranges: every instruction of [0x56c8900, 0x56c8b69) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

FrameGraphNode* sub_56c8900(FrameGraphNode* outputNode, InputObjectA1* a1, InputStringA2* a2, FrameGraphBuilderInput* a3) {
    // Declare all variables at function scope to avoid goto initialization skipping
    void* a1_managedPtr = nullptr;
    InputObjectA1* a1_copy = nullptr;
    void* a1_managedPtr2 = nullptr;
    std::int64_t a2_size = 0;
    std::uint8_t* stringBufferPtr = nullptr;
    void* a2_dataPtr = nullptr;
    std::size_t r12_val = 0;
    std::uint8_t* saved_r15 = nullptr;
    FrameGraphNode* saved_r14 = nullptr;
    std::size_t size_or_15 = 0;
    std::size_t allocSize = 0;
    void* globalAllocator = nullptr;
    AllocatorVTable* globalVTable = nullptr;
    void* allocateTarget = nullptr;
    using AllocFn = void* (*)(void*, std::uint8_t*, std::size_t);
    AllocFn globalAllocFn = nullptr;
    std::size_t largeAllocSize = 0;
    void* allocated = nullptr;
    void* r14_alloc = nullptr;
    uintptr_t originalPtr = 0;
    uintptr_t alignedPtr = 0;
    std::size_t smallAllocSize = 0;
    std::uint8_t* saved_r15_2 = nullptr;
    FrameGraphNode* saved_r14_2 = nullptr;

    // 0x56c8900..0x56c895e: basic block 0
    // 0x56c8900  push rbp
    // 0x56c8901  push r15
    // 0x56c8903  push r14
    // 0x56c8905  push r12
    // 0x56c8907  push rsi
    // 0x56c8908  push rdi
    // 0x56c8909  push rbx
    // 0x56c890a  sub rsp,0x40
    // 0x56c890e  lea rbp,[rsp+0x40]
    // 0x56c8913  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x56c891b  mov rsi,r9
    // 0x56c891e  mov rbx,r8
    // 0x56c8921  mov r14,rcx
    // 0x56c8924  xorps xmm0,xmm0
    // 0x56c8927  movups [rcx+0x18],xmm0
    // 0x56c892b  movups [rcx+8],xmm0
    // 0x56c892f  mov qword ptr [rcx+0x28],0xF
    // 0x56c8937  mov qword ptr [rcx+0x30],0
    // 0x56c893f  lea rax,[0xF25C960]
    // 0x56c8946  mov [rcx],rax
    // 0x56c8949  lea r15,[rcx+0x38]
    // 0x56c894d  mov qword ptr [rcx+0x70],0
    // 0x56c8955  mov rcx,[rdx+0x38]
    // 0x56c8959  test rcx,rcx
    // 0x56c895c  je short 0x56C89A4
    // -> if *(a1+0x38) == 0 goto L_0x56c89a4
    // -> if *(a1+0x38) != 0 goto L_0x56c895e

    // Initialize output node
    std::memset(&outputNode->pad0x08, 0, 0x20); // zero pad0x08[2] and pad0x18[2] (0x18-0x30)
    outputNode->smallBufferCapacity = 0xF;
    outputNode->smallBufferSize = 0;
    outputNode->vtable = reinterpret_cast<void*>(native::imageBase() + 0xF25C960);
    outputNode->allocOutput = 0; // r15 points here, used as output param for allocation
    outputNode->stringDataPtr = nullptr;

    a1_managedPtr = a1->managedPointer;
    if (!a1_managedPtr) {
        goto L_0x56c89a4;
    }

    // 0x56c895e..0x56c8966: basic block 1
    // 0x56c895e  mov rdi,rdx
    // 0x56c8961  cmp rcx,rdx
    // 0x56c8964  je short 0x56C896C
    // -> if *(a1+0x38) == a1 goto L_0x56c896c
    // -> if *(a1+0x38) != a1 goto L_0x56c8966

    a1_copy = a1;
    if (a1_managedPtr == a1) {
        goto L_0x56c896c;
    }

    // 0x56c8966..0x56c896c: basic block 2
    // 0x56c8966  mov [r14+0x70],rcx
    // 0x56c896a  jmp short 0x56C899C
    // -> if jmp goto L_0x56c899c

    outputNode->stringDataPtr = a1_managedPtr;
    goto L_0x56c899c;

    // 0x56c896c..0x56c8989: basic block 3
    // 0x56c896c  mov rax,[rcx]
    // 0x56c896f  mov rax,[rax+8]
    // 0x56c8973  mov rdx,r15
    // 0x56c8976  call qword ptr [0xF99FFA0]
    // 0x56c897c  mov [r14+0x70],rax
    // 0x56c8980  mov rcx,[rdi+0x38]
    // 0x56c8984  test rcx,rcx
    // 0x56c8987  je short 0x56C89A4
    // -> if *(a1+0x38) == 0 goto L_0x56c89a4
    // -> if *(a1+0x38) != 0 goto L_0x56c8989

L_0x56c896c:
    {
        // Get allocator vtable from managed pointer
        void** vtablePtr = *reinterpret_cast<void***>(a1_managedPtr);
        // rax = vtable[1] (allocate), then CFG-guarded call through 0xF99FFA0
        // Lifted as direct call to the function pointer in RAX
        using AllocFn = void* (*)(void*, std::uint8_t*, std::size_t);
        AllocFn allocateFn = reinterpret_cast<AllocFn>(vtablePtr[1]);
        void* result = allocateFn(a1_managedPtr, &outputNode->allocOutput, reinterpret_cast<std::size_t>(a2));
        outputNode->stringDataPtr = result;
    }

    a1_managedPtr2 = a1_copy->managedPointer;
    if (!a1_managedPtr2) {
        goto L_0x56c89a4;
    }

    // 0x56c8989..0x56c899c: basic block 4
    // 0x56c8989  cmp rcx,rdi
    // 0x56c898c  setne dl
    // 0x56c898f  mov rax,[rcx]
    // 0x56c8992  mov rax,[rax+0x20]
    // 0x56c8996  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56c899c

    if (a1_managedPtr2 != a1_copy) {
        void** vtablePtr2 = *reinterpret_cast<void***>(a1_managedPtr2);
        // rax = vtable[4] (deallocate), then CFG-guarded call through 0xF99FFA0
        using DeallocFn = void (*)(void*, void*, std::size_t);
        DeallocFn deallocateFn = reinterpret_cast<DeallocFn>(vtablePtr2[4]);
        std::uintptr_t secondArg = reinterpret_cast<std::uintptr_t>(saved_r15);
        secondArg = (secondArg & ~std::uintptr_t{0xFF}) | static_cast<std::uintptr_t>(a1_managedPtr2 != a1_copy);
        deallocateFn(a1_managedPtr2, reinterpret_cast<void*>(secondArg), reinterpret_cast<std::size_t>(a2));
    }

    // 0x56c899c..0x56c89a4: basic block 5
    // 0x56c899c  mov qword ptr [rdi+0x38],0
    // -> if fallthrough goto L_0x56c89a4

L_0x56c899c:
    a1_copy->managedPointer = nullptr;

    // 0x56c89a4..0x56c8a3c: basic block 6
    // 0x56c89a4  movups xmm0,[rsi]
    // 0x56c89a7  movups xmm1,[rsi+0x10]
    // 0x56c89ab  movups xmm2,[rsi+0x19]
    // 0x56c89af  movups [r14+0x91],xmm2
    // 0x56c89b7  movups [r14+0x88],xmm1
    // 0x56c89bf  movups [r14+0x78],xmm0
    // 0x56c89c4  movzx eax,word ptr [rsi+0x2A]
    // 0x56c89c8  mov [r14+0xA2],ax
    // 0x56c89d0  movzx eax,word ptr [rsi+0x2C]
    // 0x56c89d4  mov [r14+0xA4],ax
    // 0x56c89dc  movzx eax,byte ptr [rsi+0x2E]
    // 0x56c89e0  mov [r14+0xA6],al
    // 0x56c89e7  movups xmm0,[rsi+0x30]
    // 0x56c89eb  movups xmm1,[rsi+0x40]
    // 0x56c89ef  movups xmm2,[rsi+0x49]
    // 0x56c89f3  movups [r14+0xA8],xmm0
    // 0x56c89fb  movups [r14+0xB8],xmm1
    // 0x56c8a03  movups [r14+0xC1],xmm2
    // 0x56c8a0b  movzx eax,word ptr [rsi+0x5A]
    // 0x56c8a0f  mov [r14+0xD2],ax
    // 0x56c8a17  movzx eax,word ptr [rsi+0x5C]
    // 0x56c8a1b  mov [r14+0xD4],ax
    // 0x56c8a23  movzx eax,byte ptr [rsi+0x5E]
    // 0x56c8a27  mov [r14+0xD6],al
    // 0x56c8a2e  mov byte ptr [r14+0xDC],0
    // 0x56c8a36  cmp byte ptr [rsi+0x64],1
    // 0x56c8a3a  jne short 0x56C8A5C
    // -> if *u8(a3+0x64) != 0x1 goto L_0x56c8a5c
    // -> if *u8(a3+0x64) == 0x1 goto L_0x56c8a3c

L_0x56c89a4:
    // Copy 16 bytes from a3+0x00 to outputNode+0x78
    std::memcpy(&outputNode->copy0x78, &a3->data0x00, 16);
    // Copy 16 bytes from a3+0x10 to outputNode+0x88
    std::memcpy(&outputNode->copy0x88, &a3->data0x10, 16);
    // Copy 16 bytes from a3+0x19 to outputNode+0x91 (unaligned, overlaps)
    std::memcpy(reinterpret_cast<std::uint8_t*>(outputNode) + 0x91, reinterpret_cast<const std::uint8_t*>(a3) + 0x19, 16);
    // Copy uint16 from a3+0x2A to outputNode+0xA2 (mov [r14+0xA2],ax)
    *reinterpret_cast<std::uint16_t*>(&outputNode->copy0xA2_lo) = a3->field0x2A;
    // Copy uint16 from a3+0x2C to outputNode+0xA4 (mov [r14+0xA4],ax)
    *reinterpret_cast<std::uint16_t*>(&outputNode->copy0xA4_lo) = a3->field0x2C;
    // Copy uint8 from a3+0x2E to outputNode+0xA6 (mov [r14+0xA6],al)
    outputNode->copy0xA6 = a3->field0x2E;
    // Copy 16 bytes from a3+0x30 to outputNode+0xA8
    std::memcpy(&outputNode->copy0xA8, &a3->data0x30, 16);
    // Copy 16 bytes from a3+0x40 to outputNode+0xB8
    std::memcpy(&outputNode->copy0xB8, &a3->data0x40, 16);
    // Copy 16 bytes from a3+0x49 to outputNode+0xC1 (unaligned, overlaps)
    std::memcpy(reinterpret_cast<std::uint8_t*>(outputNode) + 0xC1, reinterpret_cast<const std::uint8_t*>(a3) + 0x49, 16);
    // Copy uint16 from a3+0x5A to outputNode+0xD2 (mov [r14+0xD2],ax)
    *reinterpret_cast<std::uint16_t*>(&outputNode->copy0xD2_lo) = a3->field0x5A;
    // Copy uint16 from a3+0x5C to outputNode+0xD4 (mov [r14+0xD4],ax)
    *reinterpret_cast<std::uint16_t*>(&outputNode->copy0xD4_lo) = a3->field0x5C;
    // Copy uint8 from a3+0x5E to outputNode+0xD6 (mov [r14+0xD6],al)
    outputNode->copy0xD6 = a3->field0x5E;
    // Set flag to 0 (mov byte ptr [r14+0xDC],0)
    outputNode->hasExtendedData = 0;

    if (a3->hasExtended != 1) {
        goto L_0x56c8a5c;
    }

    // 0x56c8a3c..0x56c8a5c: basic block 7
    // 0x56c8a3c  movzx eax,word ptr [rsi+0x60]
    // 0x56c8a40  mov [r14+0xD8],ax
    // 0x56c8a48  movzx eax,word ptr [rsi+0x62]
    // 0x56c8a4c  mov [r14+0xDA],ax
    // 0x56c8a54  mov byte ptr [r14+0xDC],1
    // -> if fallthrough goto L_0x56c8a5c

    *reinterpret_cast<std::uint16_t*>(&outputNode->copy0xD8_lo) = a3->field0x60;
    *reinterpret_cast<std::uint16_t*>(&outputNode->copy0xDA_lo) = a3->field0x62;
    outputNode->hasExtendedData = 1;

    // 0x56c8a5c..0x56c8a7c: basic block 8
    // 0x56c8a5c  xorps xmm0,xmm0
    // 0x56c8a5f  movups [r14+0xF0],xmm0
    // 0x56c8a67  movups [r14+0xE0],xmm0
    // 0x56c8a6f  mov rsi,[rbx+8]
    // 0x56c8a73  test rsi,rsi
    // 0x56c8a76  js 0x56C8B5A
    // -> if *(a2+0x8) <0 0 goto L_0x56c8b5a
    // -> if *(a2+0x8) >=0 0 goto L_0x56c8a7c

L_0x56c8a5c:
    // Zero string buffer and string buffer end (16 bytes each)
    std::memset(&outputNode->stringBuffer, 0, 32);

    a2_size = a2->size;
    if (a2_size < 0) {
        goto L_0x56c8b5a;
    }

    // 0x56c8a7c..0x56c8a92: basic block 9
    // 0x56c8a7c  lea rdi,[r14+0xE0]
    // 0x56c8a83  mov rbx,[rbx]
    // 0x56c8a86  mov r12d,0xF
    // 0x56c8a8c  cmp rsi,0x10
    // 0x56c8a90  jb short 0x56C8B0F
    // -> if *(a2+0x8) <u 0x10 goto L_0x56c8b0f
    // -> if *(a2+0x8) >=u 0x10 goto L_0x56c8a92

    stringBufferPtr = reinterpret_cast<std::uint8_t*>(&outputNode->stringBuffer); // rdi = r14+0xE0
    a2_dataPtr = a2->dataPtr; // rbx = [rbx] (a2->dataPtr)
    r12_val = 0xF; // SSO capacity

    if (static_cast<std::size_t>(a2_size) < 0x10) {
        goto L_0x56c8b0f;
    }

    // 0x56c8a92..0x56c8ac6: basic block 10
    // 0x56c8a92  mov [rbp-0x18],r15
    // 0x56c8a96  mov [rbp-0x10],r14
    // 0x56c8a9a  mov rdx,rsi
    // 0x56c8a9d  or rdx,0xF
    // 0x56c8aa1  cmp rdx,0x17
    // 0x56c8aa5  mov r12d,0x16
    // 0x56c8aab  cmovae r12,rdx
    // 0x56c8aaf  mov rcx,[0x1233E1A8]
    // 0x56c8ab6  mov rax,[rcx]
    // 0x56c8ab9  mov rax,[rax+8]
    // 0x56c8abd  cmp rdx,0xFFF
    // 0x56c8ac4  jb short 0x56C8AEE
    // -> if (*(a2+0x8) | 0xF) <u 0xFFF goto L_0x56c8aee
    // -> if (*(a2+0x8) | 0xF) >=u 0xFFF goto L_0x56c8ac6

    saved_r15 = &outputNode->allocOutput; // r15
    saved_r14 = outputNode; // r14

    size_or_15 = static_cast<std::size_t>(a2_size) | 0xF;
    allocSize = 0x16; // 22
    if (size_or_15 >= 0x17) {
        allocSize = size_or_15;
    }
    r12_val = allocSize;

    globalAllocator = *native::gameData<void**>(0x1233E1A8);
    globalAllocFn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(globalAllocator))[1]);

    if (size_or_15 < 0xFFF) {
        goto L_0x56c8aee;
    }

    // 0x56c8ac6..0x56c8add: basic block 11
    // 0x56c8ac6  lea r15,[r12+0x28]
    // 0x56c8acb  mov rdx,r15
    // 0x56c8ace  call qword ptr [0xF99FFA0]
    // 0x56c8ad4  nop
    // 0x56c8ad5  mov r14,rax
    // 0x56c8ad8  test rax,rax
    // 0x56c8adb  je short 0x56C8B41
    // -> if ret@56c8ace == 0 goto L_0x56c8b41
    // -> if ret@56c8ace != 0 goto L_0x56c8add

    largeAllocSize = r12_val + 0x28;
    // rax = allocateTarget (global allocator's allocate), then CFG-guarded call
    allocated = globalAllocFn(globalAllocator, saved_r15, largeAllocSize);
    r14_alloc = allocated;
    if (!allocated) {
        goto L_0x56c8b41;
    }

    // 0x56c8add..0x56c8aee: basic block 12
    // 0x56c8add  mov rax,r14
    // 0x56c8ae0  add r14,0x27
    // 0x56c8ae4  and r14,0xFFFFFFFFFFFFFFE0
    // 0x56c8ae8  mov [r14-8],rax
    // 0x56c8aec  jmp short 0x56C8B05
    // -> if jmp goto L_0x56c8b05

L_0x56c8add:
    originalPtr = reinterpret_cast<uintptr_t>(r14_alloc);
    alignedPtr = (originalPtr + 0x27) & ~0x1F; // align to 32 bytes
    *reinterpret_cast<uintptr_t*>(alignedPtr - 8) = originalPtr; // store original pointer before aligned block
    r14_alloc = reinterpret_cast<void*>(alignedPtr);
    goto L_0x56c8b05;

    // 0x56c8aee..0x56c8b05: basic block 13
    // 0x56c8aee  lea r15,[r12+1]
    // 0x56c8af3  mov rdx,r15
    // 0x56c8af6  call qword ptr [0xF99FFA0]
    // 0x56c8afc  nop
    // 0x56c8afd  mov r14,rax
    // 0x56c8b00  test rax,rax
    // 0x56c8b03  je short 0x56C8B4C
    // -> if ret@56c8af6 == 0 goto L_0x56c8b4c
    // -> if ret@56c8af6 != 0 goto L_0x56c8b05

L_0x56c8aee:
    smallAllocSize = r12_val + 1;
    allocated = globalAllocFn(globalAllocator, saved_r15, smallAllocSize);
    r14_alloc = allocated;
    if (!allocated) {
        goto L_0x56c8b4c;
    }
    goto L_0x56c8b05;

    // 0x56c8b05..0x56c8b0f: basic block 14
    // 0x56c8b05  mov [rdi],r14
    // 0x56c8b08  mov rdi,r14
    // 0x56c8b0b  mov r14,[rbp-0x10]
    // -> if fallthrough goto L_0x56c8b0f

L_0x56c8b05:
    *reinterpret_cast<void**>(stringBufferPtr) = r14_alloc; // [rdi] = r14
    stringBufferPtr = reinterpret_cast<std::uint8_t*>(r14_alloc); // rdi = r14
    outputNode = saved_r14; // r14 = [rbp-0x10]

    // 0x56c8b0f..0x56c8b41: basic block 15
    // 0x56c8b0f  mov [r14+0xF0],rsi
    // 0x56c8b16  mov [r14+0xF8],r12
    // 0x56c8b1d  mov rcx,rdi
    // 0x56c8b20  mov rdx,rbx
    // 0x56c8b23  mov r8,rsi
    // 0x56c8b26  call 0xEEC6EC0
    // 0x56c8b2b  mov byte ptr [rdi+rsi],0
    // 0x56c8b2f  mov rax,r14
    // 0x56c8b32  add rsp,0x40
    // 0x56c8b36  pop rbx
    // 0x56c8b37  pop rdi
    // 0x56c8b38  pop rsi
    // 0x56c8b39  pop r12
    // 0x56c8b3b  pop r14
    // 0x56c8b3d  pop r15
    // 0x56c8b3f  pop rbp
    // 0x56c8b40  ret
    // -> (fall-through / ret / end)

L_0x56c8b0f:
    outputNode->stringBufferEnd[0] = static_cast<std::uint64_t>(a2_size); // [r14+0xF0] = rsi (size)
    outputNode->stringBufferEnd[1] = r12_val; // [r14+0xF8] = r12 (capacity)

    // Call memcpy (sub_eec6ec0)
    // rcx = rdi (dest), rdx = rbx (src), r8 = rsi (size)
    using MemcpyFn = void* (*)(void*, const void*, std::size_t);
    native::gameData<MemcpyFn>(0xEEC6EC0)(stringBufferPtr, a2_dataPtr, static_cast<std::size_t>(a2_size));

    // Null terminate
    stringBufferPtr[a2_size] = 0;

    return outputNode;

    // 0x56c8b41..0x56c8b4c: basic block 16
    // 0x56c8b41  mov rcx,r15
    // 0x56c8b44  call 0x9BC830
    // 0x56c8b49  nop
    // 0x56c8b4a  jmp short 0x56C8ADD
    // -> if jmp goto L_0x56c8add

L_0x56c8b41:
    // Allocation failed for large size - call sub_9bc830 (likely _nh_malloc_dbg or similar)
    // rcx = r15 (saved_r15, which is &outputNode->allocOutput)
    sub_9bc830(reinterpret_cast<std::size_t>(saved_r15));
    goto L_0x56c8add;

    // 0x56c8b4c..0x56c8b5a: basic block 17
    // 0x56c8b4c  mov rcx,r15
    // 0x56c8b4f  call 0x9BC830
    // 0x56c8b54  nop
    // 0x56c8b55  xor r14d,r14d
    // 0x56c8b58  jmp short 0x56C8B05
    // -> if jmp goto L_0x56c8b05

L_0x56c8b4c:
    // Allocation failed for small size
    sub_9bc830(reinterpret_cast<std::size_t>(saved_r15));
    r14_alloc = nullptr;
    goto L_0x56c8b05;

    // 0x56c8b5a..0x56c8b69: basic block 18
    // 0x56c8b5a  mov [rbp-0x18],r15
    // 0x56c8b5e  mov [rbp-0x10],r14
    // 0x56c8b62  call 0x75720
    // 0x56c8b67  nop
    // 0x56c8b68  int3
    // -> (fall-through / ret / end)

L_0x56c8b5a:
    // a2_size < 0 path - call sub_75720 (likely std::string constructor or similar)
    // Save r15, r14
    saved_r15_2 = &outputNode->allocOutput;
    saved_r14_2 = outputNode;
    // Call sub_75720 - this is a boundary function (STL)
    sub_75720();
    // Should not return - int3 follows
    __debugbreak(); // Matches the int3 after the non-returning boundary call
}

} // namespace native::helpers