// LIFT 0xbcc2eb0 size 0x287 1.26.62.01 bindIndexBuffer (geometry ref index variant +0x28, start +0x40, count +0x48 -> RenderDraw)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcc2eb0.h"


namespace native::helpers {

LIFT_FN(sub_bcc2eb0, "sub_bcc2eb0", 0xbcc2eb0, sub_bcc2eb0, nullptr);

// Verbatim call instructions from the disassembly of [0xbcc2eb0, 0xbcc3137) (rdis `fn` output).
#if 0
0xbcc2efb  call 0x78ED0
0xbcc2f1d  call 0xE32E310
0xbcc30b6  call qword ptr [0xF99FFA0]
0xbcc30cd  call 0x1166E0
0xbcc30da  call 0x1166E0
0xbcc3105  call 0xEEC6D80
0xbcc3130  call 0xEEC6D80
#endif

// Global data pointers accessed via RIP-relative addressing
// 0xF44C090: jump table for indexType switch (4 entries)
// 0x12AE1748: index buffer limits table (base for 0x1DA90D0, 0x1DA90D4, 0x1DA90C8 offsets)
// 0xF08E738: exception object for _CxxThrowException
// 0xFB3B080: throw info for _CxxThrowException
// 0xF99FFA0: __guard_check_icall_fptr (calls sub_eea6040)

uintptr_t sub_bcc2eb0(This_bcc2eb0* self, GeomRef_bcc2eb0* geomRef) {
    // Constants first (no initialization that can be skipped)
    constexpr uintptr_t tableBaseRVA = 0x12AE1748;
    constexpr uintptr_t exceptionObjRVA = 0xF08E738;
    constexpr uintptr_t throwInfoRVA = 0xFB3B080;
    constexpr uintptr_t jumpTableRVA = 0xF44C090;

    // All variables declared upfront to avoid C2362 errors from goto skipping initialization
    StackFrame_bcc2eb0 stackFrame;
    stackFrame.savedRbp = reinterpret_cast<uintptr_t>(&stackFrame) + 0x60;

    RenderDraw_bcc2eb0* renderDraw = nullptr;
    uint8_t indexType = 0;
    uintptr_t vtableResultPtr = 0;
    VTableResult_bcc2eb0* vtableResult = nullptr;
    void* field38 = nullptr;
    void* indexData = nullptr;
    uint8_t variant = 0;
    uintptr_t result = 0;
    uint8_t* resultPtr = nullptr;

    uint16_t index = 0;
    uint8_t type = 0;
    uint32_t count = 0;
    uint8_t flag = 0;
    IndexBufferObj_bcc2eb0* indexBufferObj = nullptr;
    uint32_t shift = 0;
    uint32_t ecx = 0;
    GeomRef_bcc2eb0* rdx = nullptr;
    uint8_t r14b = 0;
    uint8_t r9b = 0;
    uint64_t indexCount = 0;
    uint32_t cl = 0;
    uint32_t indexOffset = 0;
    uint32_t baseVertex = 0;

    IndexBuffer_bcc2eb0* indexBuffer = nullptr;
    uint8_t ibFlag = 0;
    uint32_t ibValue = 0;
    uint32_t ibShift = 0;
    uint16_t ibIndex = 0;
    uint8_t ibType = 0;

    uint8_t originalR9b = 0;
    uint8_t r11b = 0;
    uint32_t indexOffset2 = 0;
    uint32_t idx = 0;
    uint32_t tableIdx = 0;
    uint32_t limit1 = 0;
    uint32_t shift2 = 0;
    uint32_t limit2 = 0;
    uint32_t baseVertex2 = 0;
    uint32_t indexCountLow = 0;
    uint32_t finalCount = 0;
    uint16_t indexFormat = 0;

    uint8_t al = 0;

    using FnType = void(*)(IndexBufferObj_bcc2eb0*, int32_t);
    FnType vtableFn = nullptr;

    int32_t offset = 0;
    uintptr_t target = 0;

    const uint32_t* table = reinterpret_cast<const uint32_t*>(native::imageBase() + tableBaseRVA);
    const int32_t* jumpTable = reinterpret_cast<const int32_t*>(native::imageBase() + jumpTableRVA);

    // 0xbcc2eb0..0xbcc2ed6: basic block 0 - prologue and indexType range check
    indexType = geomRef->indexType;
    if (indexType > 3) {
        goto L_0xbcc30cd;
    }

    // 0xbcc2ed6..0xbcc2eee: basic block 1 - switch on indexType via jump table at 0xF44C090
    renderDraw = *reinterpret_cast<RenderDraw_bcc2eb0**>(&self->vtable + 2);

    offset = jumpTable[indexType];
    target = native::imageBase() + jumpTableRVA + offset;

    switch (indexType) {
        case 0: goto L_0xbcc30c0;
        case 1: goto L_0xbcc2eee;
        case 2: goto L_0xbcc2f00;
        case 3: goto L_0xbcc2fb2;
    }

L_0xbcc2eee:
    // 0xbcc2eee..0xbcc2efb: basic block 2 - case 1: check geomRef->indexData
    if (geomRef->indexData != nullptr) {
        goto L_0xbcc2fcc;
    }

L_0xbcc2efb:
    // 0xbcc2efb..0xbcc2f00: basic block 3 - call sub_78ed0 to get index buffer
    vtableResultPtr = sub_78ed0(self);

L_0xbcc2f00:
    // 0xbcc2f00..0xbcc2f2c: basic block 4 - case 2 / case 1 continued: setup and call sub_e32e310
    vtableResult = reinterpret_cast<VTableResult_bcc2eb0*>(vtableResultPtr);
    field38 = vtableResult->field38;
    indexData = geomRef->indexData;
    variant = geomRef->variant;

    stackFrame.subE32E310Result = 0;
    result = sub_e32e310(field38, &stackFrame.subE32E310Result, reinterpret_cast<uintptr_t>(indexData), variant);

    resultPtr = reinterpret_cast<uint8_t*>(&stackFrame.subE32E310Result) + 0x18;
    if (*resultPtr != 1) {
        goto L_0xbcc30c0;
    }

L_0xbcc2f2c:
    // 0xbcc2f2c..0xbcc2f61: basic block 5 - process sub_e32e310 output
    index = *reinterpret_cast<uint16_t*>(&stackFrame.subE32E310Result);
    type = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(&stackFrame.subE32E310Result) + 0x2);
    count = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(&stackFrame.subE32E310Result) + 0x4);
    flag = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(&stackFrame.subE32E310Result) + 0xC);
    indexBufferObj = *reinterpret_cast<IndexBufferObj_bcc2eb0**>(reinterpret_cast<uintptr_t>(&stackFrame.subE32E310Result) + 0x10);

    shift = (flag == 0) ? 1 : 2;
    count >>= shift;

    r14b = 1;
    ecx = 0xC;
    rdx = geomRef;

    if (type != 0) {
        goto L_0xbcc2ff5;
    }

L_0xbcc2f61:
    // 0xbcc2f61..0xbcc2f6c: basic block 6 - check index == 0xFFFF
    if (index == 0xFFFF) {
        goto L_0xbcc3097;
    }

L_0xbcc2f6c:
    // 0xbcc2f6c..0xbcc2f71: basic block 7 - check r14b
    if (r14b != 0) {
        goto L_0xbcc2f75;
    }

L_0xbcc2f71:
    // 0xbcc2f71..0xbcc2f75: basic block 8 - read byte from field38
    r9b = *reinterpret_cast<uint8_t*>(field38);

L_0xbcc2f75:
    // 0xbcc2f75..0xbcc2f86: basic block 9 - check indexCount high 32 bits
    indexCount = geomRef->indexCount;
    if ((indexCount >> 32) != 0) {
        goto L_0xbcc30e0;
    }

L_0xbcc2f86:
    // 0xbcc2f86..0xbcc2fb2: basic block 10 - compute and write RenderDraw fields (type==0 path)
    cl = (r9b != 0) ? 1 : 0;
    indexOffset = count + geomRef->startIndex;
    baseVertex = cl * 2 + 2;

    renderDraw->indexOffset = indexOffset;
    renderDraw->indexCount = static_cast<uint32_t>(indexCount);
    renderDraw->indexFormat = index;

    goto L_0xbcc3091;

L_0xbcc2fb2:
    // 0xbcc2fb2..0xbcc2fbf: basic block 11 - case 3: get indexData from geomRef
    if (geomRef->indexData == nullptr) {
        goto L_0xbcc30c0;
    }

L_0xbcc2fbf:
    // 0xbcc2fbf..0xbcc2fcc: basic block 12 - get IndexBuffer from indexData+0x18
    indexBuffer = *reinterpret_cast<IndexBuffer_bcc2eb0**>(reinterpret_cast<uintptr_t>(geomRef->indexData) + 0x18);
    if (indexBuffer == nullptr) {
        goto L_0xbcc30c0;
    }

L_0xbcc2fcc:
    // 0xbcc2fcc..0xbcc2ff5: basic block 13 - process IndexBuffer (case 1 with indexData, case 3)
    ibFlag = indexBuffer->flag;
    ibValue = indexBuffer->value;
    ibShift = (ibFlag == 0) ? 1 : 2;
    ibValue >>= ibShift;

    ibIndex = indexBuffer->index;
    ibType = indexBuffer->type;
    r14b = 0;

    index = ibIndex;
    type = ibType;
    count = ibValue;
    flag = ibFlag;

    if (type == 0) {
        goto L_0xbcc2f61;
    }

L_0xbcc2ff5:
    // 0xbcc2ff5..0xbcc3003: basic block 14 - type != 0, must be 1
    if (type != 1) {
        goto L_0xbcc30d2;
    }

L_0xbcc3003:
    // 0xbcc3003..0xbcc300e: basic block 15 - check index == 0xFFFF
    if (index == 0xFFFF) {
        goto L_0xbcc3097;
    }

L_0xbcc300e:
    // 0xbcc300e..0xbcc3013: basic block 16 - check r14b
    if (r14b != 0) {
        goto L_0xbcc3017;
    }

L_0xbcc3013:
    // 0xbcc3013..0xbcc3017: basic block 17 - read byte from field38
    r9b = *reinterpret_cast<uint8_t*>(field38);

L_0xbcc3017:
    // 0xbcc3017..0xbcc3028: basic block 18 - check indexCount high 32 bits
    if ((geomRef->indexCount >> 32) != 0) {
        goto L_0xbcc310b;
    }

L_0xbcc3028:
    // 0xbcc3028..0xbcc3091: basic block 19 - compute and write RenderDraw fields (type==1 path)
    originalR9b = r9b;
    r9b = (originalR9b == 0) ? 1 : 0;
    r11b = (originalR9b != 0) ? 1 : 0;

    indexOffset2 = count + geomRef->startIndex;
    idx = index;
    tableIdx = idx * 5;

    limit1 = table[tableIdx + 0x1DA90D0 / 4];
    shift2 = 2 - r9b;
    limit1 >>= shift2;

    if (indexOffset2 > limit1) {
        indexOffset2 = limit1;
    }
    limit1 -= indexOffset2;

    limit2 = table[tableIdx + 0x1DA90D4 / 4];
    indexOffset2 += limit2;

    baseVertex2 = r11b * 2 + 2;

    indexCountLow = static_cast<uint32_t>(geomRef->indexCount);
    finalCount = limit1;
    if (indexCountLow < finalCount) {
        finalCount = indexCountLow;
    }

    indexFormat = table[tableIdx + 0x1DA90C8 / 4];

    renderDraw->indexOffset = indexOffset2;
    renderDraw->indexCount = finalCount;
    renderDraw->indexFormat = indexFormat;

L_0xbcc3091:
    // 0xbcc3091..0xbcc3097: basic block 20 - write baseVertex
    renderDraw->baseVertex = baseVertex;

L_0xbcc3097:
    // 0xbcc3097..0xbcc30a8: basic block 21 - check indexBufferObj and call virtual
    al = (indexBufferObj != nullptr) ? 1 : 0;
    r14b &= al;
    al = 1;

    if (r14b != 1) {
        goto L_0xbcc30c2;
    }

L_0xbcc30a8:
    // 0xbcc30a8..0xbcc30c0: basic block 22 - virtual call on indexBufferObj
    vtableFn = reinterpret_cast<FnType>(indexBufferObj->vtable);
    vtableFn(indexBufferObj, 1);

    al = 1;
    goto L_0xbcc30c2;

L_0xbcc30c0:
    // 0xbcc30c0..0xbcc30c2: basic block 23 - return 0
    return 0;

L_0xbcc30c2:
    // 0xbcc30c2..0xbcc30cd: basic block 24 - epilog and return
    return al;

L_0xbcc30cd:
    // 0xbcc30cd..0xbcc30d2: basic block 25 - error: invalid indexType (>3)
    sub_1166e0();
    __assume(0);

L_0xbcc30d2:
    // 0xbcc30d2..0xbcc30e0: basic block 26 - error: type != 1
    sub_1166e0();
    __assume(0);

L_0xbcc30e0:
    // 0xbcc30e0..0xbcc310b: basic block 27 - error: indexCount high32 != 0 (type==0 path)
    {
        void* exceptionObj = native::gameData<void*>(exceptionObjRVA);
        void* throwInfo = native::gameData<void*>(throwInfoRVA);
        sub_eec6d80(exceptionObj, reinterpret_cast<uintptr_t>(throwInfo), 0, 0);
    }
    __assume(0);

L_0xbcc310b:
    // 0xbcc310b..0xbcc3137: basic block 28 - error: indexCount high32 != 0 (type==1 path)
    {
        void* exceptionObj = native::gameData<void*>(exceptionObjRVA);
        void* throwInfo = native::gameData<void*>(throwInfoRVA);
        sub_eec6d80(exceptionObj, reinterpret_cast<uintptr_t>(throwInfo), 0, 0);
    }
    __assume(0);
}

} // namespace native::helpers