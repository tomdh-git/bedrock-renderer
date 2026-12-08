// LIFT 0x56c8900 size 0x269 1.26.62.01 sub_56c8900
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c8900.h"

extern "C" void sub_9bc830(std::size_t);
extern "C" void sub_75720();
extern "C" void* sub_eec6ec0(void*, const void*, std::size_t);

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

FrameGraphNode* sub_56c8900(FrameGraphNode* outputNode, InputObjectA1* a1, InputStringA2* a2, FrameGraphBuilderInput* a3) {
    // Declare all variables at function scope to avoid goto initialization skipping
    void* a1_managedPtr = nullptr;
    InputObjectA1* a1_copy = nullptr;
    void* a1_managedPtr2 = nullptr;
    std::uint8_t* stringBufferPtr = nullptr;
    void* a2_dataPtr = nullptr;
    std::int64_t a2_size = 0;
    std::size_t r12_val = 0;
    std::uint8_t* saved_r15 = nullptr;
    FrameGraphNode* saved_r14 = nullptr;
    std::size_t size_or_15 = 0;
    std::size_t allocSize = 0;
    void* globalAllocator = nullptr;
    void** globalVTable = nullptr;
    using AllocFn = void* (*)(void*, void*, void*, void*);
    AllocFn globalAllocFn = nullptr;
    std::size_t largeAllocSize = 0;
    void* allocated = nullptr;
    void* r14_alloc = nullptr;
    uintptr_t originalPtr = 0;
    uintptr_t alignedPtr = 0;
    std::size_t smallAllocSize = 0;

    // 0x56c8900..0x56c895e: block 0
    outputNode->pad0x08[0] = 0;
    outputNode->pad0x08[1] = 0;
    outputNode->pad0x18[0] = 0;
    outputNode->pad0x18[1] = 0;
    outputNode->smallBufferCapacity = 0xF;
    outputNode->smallBufferSize = 0;
    outputNode->vtable = reinterpret_cast<void*>(native::imageBase() + 0xF25C960);
    outputNode->stringDataPtr = nullptr;

    a1_managedPtr = a1->managedPointer;
    if (!a1_managedPtr) {
        goto L_0x56c89a4;
    }

    // 0x56c895e..0x56c8966: block 1
    a1_copy = a1;
    if (a1_managedPtr == a1) {
        goto L_0x56c896c;
    }

    // 0x56c8966..0x56c896c: block 2
    outputNode->stringDataPtr = a1_managedPtr;
    goto L_0x56c899c;

    // 0x56c896c..0x56c8989: block 3
L_0x56c896c:
    {
        void** vtable = *reinterpret_cast<void***>(a1_managedPtr);
        AllocFn allocateFn = reinterpret_cast<AllocFn>(vtable[1]);
        void* result = allocateFn(a1_managedPtr, &outputNode->allocOutput, a2, a3);
        outputNode->stringDataPtr = result;
    }

    a1_managedPtr2 = a1_copy->managedPointer;
    if (!a1_managedPtr2) {
        goto L_0x56c89a4;
    }

    // 0x56c8989..0x56c899c: block 4
    {
        void** vtable2 = *reinterpret_cast<void***>(a1_managedPtr2);
        using DeallocFn = void (*)(void*, int, void*, void*);
        DeallocFn deallocateFn = reinterpret_cast<DeallocFn>(vtable2[4]);
        deallocateFn(a1_managedPtr2, (a1_managedPtr2 != a1_copy) ? 1 : 0, a2, a3);
    }

    // 0x56c899c..0x56c89a4: block 5
L_0x56c899c:
    a1_copy->managedPointer = nullptr;

    // 0x56c89a4..0x56c8a3c: block 6
L_0x56c89a4:
    std::memcpy(&outputNode->copy0x78, &a3->data0x00, 16);
    std::memcpy(&outputNode->copy0x88, &a3->data0x10, 16);
    std::memcpy(reinterpret_cast<std::uint8_t*>(outputNode) + 0x91, reinterpret_cast<const std::uint8_t*>(a3) + 0x19, 16);
    *reinterpret_cast<std::uint16_t*>(&outputNode->copy0xA2_lo) = a3->field0x2A;
    *reinterpret_cast<std::uint16_t*>(&outputNode->copy0xA4_lo) = a3->field0x2C;
    outputNode->copy0xA6 = a3->field0x2E;
    std::memcpy(&outputNode->copy0xA8, &a3->data0x30, 16);
    std::memcpy(&outputNode->copy0xB8, &a3->data0x40, 16);
    std::memcpy(reinterpret_cast<std::uint8_t*>(outputNode) + 0xC1, reinterpret_cast<const std::uint8_t*>(a3) + 0x49, 16);
    *reinterpret_cast<std::uint16_t*>(&outputNode->copy0xD2_lo) = a3->field0x5A;
    *reinterpret_cast<std::uint16_t*>(&outputNode->copy0xD4_lo) = a3->field0x5C;
    outputNode->copy0xD6 = a3->field0x5E;
    outputNode->hasExtendedData = 0;

    if (a3->hasExtended != 1) {
        goto L_0x56c8a5c;
    }

    // 0x56c8a3c..0x56c8a5c: block 7
    *reinterpret_cast<std::uint16_t*>(&outputNode->copy0xD8_lo) = a3->field0x60;
    *reinterpret_cast<std::uint16_t*>(&outputNode->copy0xDA_lo) = a3->field0x62;
    outputNode->hasExtendedData = 1;

    // 0x56c8a5c..0x56c8a7c: block 8
L_0x56c8a5c:
    outputNode->stringBuffer[0] = 0;
    outputNode->stringBuffer[1] = 0;

    a2_size = a2->size;
    if (a2_size < 0) {
        goto L_0x56c8b5a;
    }

    // 0x56c8a7c..0x56c8a92: block 9
    stringBufferPtr = reinterpret_cast<std::uint8_t*>(&outputNode->stringBuffer);
    a2_dataPtr = a2->dataPtr;
    r12_val = 0xF;

    if (static_cast<std::size_t>(a2_size) < 0x10) {
        goto L_0x56c8b0f;
    }

    // 0x56c8a92..0x56c8ac6: block 10
    saved_r15 = &outputNode->allocOutput;
    saved_r14 = outputNode;

    size_or_15 = static_cast<std::size_t>(a2_size) | 0xF;
    allocSize = 0x16;
    if (size_or_15 >= 0x17) {
        allocSize = size_or_15;
    }
    r12_val = allocSize;

    globalAllocator = native::gameData<void**>(0x1233E1A8);
    globalVTable = *reinterpret_cast<void***>(globalAllocator);
    globalAllocFn = reinterpret_cast<AllocFn>(globalVTable[1]);

    if (size_or_15 < 0xFFF) {
        goto L_0x56c8aee;
    }

    // 0x56c8ac6..0x56c8add: block 11
    largeAllocSize = r12_val + 0x28;
    allocated = globalAllocFn(globalAllocator, saved_r15, a2, a3);
    r14_alloc = allocated;
    if (!allocated) {
        sub_9bc830(largeAllocSize);
        goto L_0x56c8add;
    }

    // 0x56c8add..0x56c8aee: block 12
L_0x56c8add:
    originalPtr = reinterpret_cast<uintptr_t>(r14_alloc);
    alignedPtr = (originalPtr + 0x27) & ~0x1F;
    *reinterpret_cast<uintptr_t*>(alignedPtr - 8) = originalPtr;
    r14_alloc = reinterpret_cast<void*>(alignedPtr);
    goto L_0x56c8b05;

    // 0x56c8aee..0x56c8b05: block 13
L_0x56c8aee:
    smallAllocSize = r12_val + 1;
    allocated = globalAllocFn(globalAllocator, saved_r15, a2, a3);
    r14_alloc = allocated;
    if (!allocated) {
        sub_9bc830(smallAllocSize);
        r14_alloc = nullptr;
        goto L_0x56c8b05;
    }
    goto L_0x56c8b05;

    // 0x56c8b05..0x56c8b0f: block 14
L_0x56c8b05:
    *reinterpret_cast<void**>(stringBufferPtr) = r14_alloc;
    stringBufferPtr = reinterpret_cast<std::uint8_t*>(r14_alloc);
    outputNode = saved_r14;

    // 0x56c8b0f..0x56c8b41: block 15
L_0x56c8b0f:
    outputNode->stringBufferEnd[0] = static_cast<std::uint64_t>(a2_size);
    outputNode->stringBufferEnd[1] = static_cast<std::uint64_t>(r12_val);

    sub_eec6ec0(stringBufferPtr, a2_dataPtr, static_cast<std::size_t>(a2_size));
    stringBufferPtr[a2_size] = 0;

    return outputNode;

    // 0x56c8b5a..0x56c8b69: block 18
L_0x56c8b5a:
    sub_75720();
    __debugbreak();
    return outputNode;
}

} // namespace native::helpers
