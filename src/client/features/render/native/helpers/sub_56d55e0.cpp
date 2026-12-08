// LIFT 0x56d55e0 size 0xbb 1.26.62.01 sub_56d55e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d55e0.h"
#include "client/features/render/native/helpers/sub_56d56a0.h"


namespace native::helpers {

LIFT_FN(sub_56d55e0, "sub_56d55e0", 0x56d55e0, sub_56d55e0, nullptr);

// Verbatim call instructions from the disassembly of [0x56d55e0, 0x56d569b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56d5687  call 0x56D56A0
#endif

// Ranges: every instruction of [0x56d55e0, 0x56d569b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions (also present in the header; repeated here for liftcheck source-side check).
static_assert(offsetof(ItemInHandContext, capacity) == 0x20, "sub_0x56d55e0 rcx+0x20 field");
static_assert(offsetof(ItemInHandContext, dataBase) == 0x28, "sub_0x56d55e0 rcx+0x28 field");
static_assert(offsetof(ItemInHandContext, itemsArray) == 0x30, "sub_0x56d55e0 rcx+0x30 field");
static_assert(offsetof(ItemInHandContext, itemsCount) == 0x3a, "sub_0x56d55e0 rcx+0x3a field");
static_assert(offsetof(ItemInHandResult, foundIndex) == 0x0, "sub_0x56d55e0 rdx+0x0 field");
static_assert(offsetof(ItemInHandResult, found) == 0x2, "sub_0x56d55e0 rdx+0x2 field");
static_assert(offsetof(ItemInHandSearchKey, key) == 0x0, "sub_0x56d55e0 r8+0x0 field");
static_assert(offsetof(ItemEntry, typeId) == 0x28, "sub_0x56d55e0 rsi+0x28 field");
static_assert(offsetof(StackFrame, flag) == 0x20, "sub_0x56d55e0 rsp+0x20 field");
static_assert(offsetof(StackFrame, dataBuffer) == 0x28, "sub_0x56d55e0 rsp+0x28 field");
static_assert(offsetof(StackFrame, data) == 0x30, "sub_0x56d55e0 rsp+0x30 field");

ItemInHandResult* sub_56d55e0(ItemInHandContext* context, ItemInHandResult* result, ItemInHandSearchKey* searchKeyPtr, ItemInHandInputData* inputData) {
    // Stack frame: rsp+0x00..rsp+0x6f (0x70 bytes allocated by `sub rsp,0x70`)
    // The StackFrame struct starts at rsp+0x00; &frame.flag is at rsp+0x20.
    StackFrame frame{};
    frame.flag = 1;
    frame.dataBuffer = &frame.data[0];

    // All locals declared up-front so no `goto` jumps over an initialization.
    void** itemsArray = nullptr;
    std::uint16_t itemsCount = 0;
    std::uint32_t arrayByteSize = 0;
    std::uint64_t searchKey = 0;
    std::uint32_t remaining = 0;
    void** current = nullptr;
    ItemEntry* entry = nullptr;

    // 0x56d55e0..0x56d563a: basic block 0 (prologue + setup)
    // 0x56d55e0  push rsi
    // 0x56d55e1  sub rsp,0x70
    // 0x56d55e5  mov rax,rdx                 ; rax = result
    // 0x56d55e8  movups xmm0,[r9]            ; load inputData[0x00..0x0f]
    // 0x56d55ec  movaps [rsp+0x30],xmm0      ; store to frame.data[0x00..0x0f]
    // 0x56d55f1  movups xmm0,[r9+0x10]       ; load inputData[0x10..0x1f]
    // 0x56d55f6  movaps [rsp+0x40],xmm0      ; store to frame.data[0x10..0x1f]
    // 0x56d55fb  movups xmm0,[r9+0x20]       ; load inputData[0x20..0x2f]
    // 0x56d5600  movaps [rsp+0x50],xmm0      ; store to frame.data[0x20..0x2f]
    // 0x56d5605  movups xmm0,[r9+0x30]       ; load inputData[0x30..0x3f]
    // 0x56d560a  movaps [rsp+0x60],xmm0      ; store to frame.data[0x30..0x3f]
    // 0x56d560f  mov qword ptr [rsp+0x20],1  ; frame.flag = 1
    // 0x56d5618  lea rdx,[rsp+0x30]          ; rdx = &frame.data
    // 0x56d561d  mov [rsp+0x28],rdx          ; frame.dataBuffer = &frame.data
    // 0x56d5622  mov rdx,[rcx+0x30]          ; rdx = context->itemsArray
    // 0x56d5626  movzx r11d,word ptr [rcx+0x3A] ; r11d = context->itemsCount
    // 0x56d562b  mov r10d,r11d               ; r10d = itemsCount
    // 0x56d562e  shl r10d,4                  ; r10d = itemsCount * 16 (array byte size)
    // 0x56d5632  mov r9,rdx                  ; r9 = itemsArray (current pointer)
    // 0x56d5635  test r11d,r11d              ; if itemsCount == 0
    // 0x56d5638  je short 0x56D5665          ; -> goto L_0x56d5665 (found-or-notfound path)
    // -> if *u16(context+0x3A) == 0 goto L_0x56d5665
    // -> if *u16(context+0x3A) != 0 goto L_0x56d563a
    std::memcpy(&frame.data[0x00], &inputData->data[0x00], 16);
    std::memcpy(&frame.data[0x10], &inputData->data[0x10], 16);
    std::memcpy(&frame.data[0x20], &inputData->data[0x20], 16);
    std::memcpy(&frame.data[0x30], &inputData->data[0x30], 16);

    itemsArray = context->itemsArray;
    itemsCount = context->itemsCount;
    arrayByteSize = static_cast<std::uint32_t>(itemsCount) * 16;
    current = itemsArray;  // r9 = itemsArray before the zero-check (matches 0x56d5632)

    if (itemsCount == 0) {
        goto L_0x56d5665;
    }

    // 0x56d563a..0x56d5650: basic block 1 (loop entry setup)
    // 0x56d563a  mov r8,[r8]                ; r8 = searchKeyPtr->key
    // 0x56d563d  mov r11,r10                ; r11 = arrayByteSize (loop counter)
    // 0x56d5640  mov r9,rdx                 ; r9 = itemsArray (current pointer)
    // 0x56d5643  nop [rax+rax]              ; padding
    // -> if fallthrough goto L_0x56d5650
    searchKey = searchKeyPtr->key;
    remaining = arrayByteSize;
    // current already = itemsArray

    // 0x56d5650..0x56d5659: basic block 2 (loop body)
    // 0x56d5650  mov rsi,[r9]               ; rsi = *current (ItemEntry*)
    // 0x56d5653  cmp [rsi+0x28],r8          ; compare entry->typeId with searchKey
    // 0x56d5657  je short 0x56D5665         ; if equal -> goto L_0x56d5665 (found)
    // -> if entry->typeId == searchKey goto L_0x56d5665
    // -> if entry->typeId != searchKey goto L_0x56d5659
    L_0x56d5650:
    entry = *reinterpret_cast<ItemEntry**>(current);
    if (entry->typeId == static_cast<std::uint8_t>(searchKey)) {
        goto L_0x56d5665;
    }

    // 0x56d5659..0x56d5663: basic block 3 (loop increment)
    // 0x56d5659  add r9,0x10                ; current += 16 (next entry pointer)
    // 0x56d565d  add r11,0xFFFFFFFFFFFFFFF0 ; remaining -= 16
    // 0x56d5661  jne short 0x56D5650        ; if remaining != 0 -> goto L_0x56d5650
    // -> if (remaining - 16) != 0 goto L_0x56d5650
    // -> if (remaining - 16) == 0 goto L_0x56d5663
    current = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(current) + 0x10);
    remaining -= 0x10;
    if (remaining != 0) {
        goto L_0x56d5650;
    }

    // 0x56d5663..0x56d5665: basic block 4 (loop exhausted, not found)
    // 0x56d5663  jmp short 0x56D5691        ; -> goto L_0x56d5691 (not found)
    // -> if jmp goto L_0x56d5691
    goto L_0x56d5691;

    // 0x56d5665..0x56d566d: basic block 5 (found or count==0 entry)
    // 0x56d5665  add r10,rdx                ; r10 = itemsArray + arrayByteSize (end pointer)
    // 0x56d5668  cmp r9,r10                 ; compare current with end
    // 0x56d566b  jae short 0x56D5691        ; if current >= end -> goto L_0x56d5691 (not found)
    // -> if current >=u end goto L_0x56d5691
    // -> if current <u end goto L_0x56d566d
    L_0x56d5665:
    {
        void** end = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(itemsArray) + arrayByteSize);
        if (current >= end) {
            goto L_0x56d5691;
        }

        // 0x56d566d..0x56d5691: basic block 6 (found - compute index and call helper)
        // 0x56d566d  sub r9d,edx            ; r9d = current - itemsArray (byte offset)
        // 0x56d5670  shr r9d,4              ; r9d = byteOffset / 16 = index
        // 0x56d5674  mov [rax],r9w          ; result->foundIndex = index
        // 0x56d5678  mov byte ptr [rax+2],1 ; result->found = 1
        // 0x56d567c  lea r8,[rsp+0x20]      ; r8 = &frame.flag (= rsp+0x20)
        // 0x56d5681  mov rsi,rax            ; rsi = result
        // 0x56d5684  mov rdx,rax            ; rdx = result
        // 0x56d5687  call 0x56D56A0         ; sub_56d56a0(context, result, &frame.flag)
        // 0x56d568c  mov rax,rsi            ; rax = result
        // 0x56d568f  jmp short 0x56D5695    ; -> goto L_0x56d5695 (return)
        // -> if jmp goto L_0x56d5695
        std::uint32_t byteOffset = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(current) - reinterpret_cast<uintptr_t>(itemsArray));
        std::uint16_t index = static_cast<std::uint16_t>(byteOffset >> 4);
        result->foundIndex = index;
        result->found = 1;

        sub_56d56a0(
            reinterpret_cast<sub_56d56a0_rcx*>(context),
            reinterpret_cast<sub_56d56a0_rdx*>(result),
            reinterpret_cast<sub_56d56a0_r8*>(&frame.flag)
        );

        goto L_0x56d5695;
    }

    // 0x56d5691..0x56d5695: basic block 7 (not found)
    // 0x56d5691  mov byte ptr [rax+2],0     ; result->found = 0
    // -> if fallthrough goto L_0x56d5695
    L_0x56d5691:
    result->found = 0;

    // 0x56d5695..0x56d569b: basic block 8 (epilogue)
    // 0x56d5695  add rsp,0x70
    // 0x56d5699  pop rsi
    // 0x56d569a  ret
    // -> (fall-through / ret / end)
    L_0x56d5695:
    return result;
}

} // namespace native::helpers