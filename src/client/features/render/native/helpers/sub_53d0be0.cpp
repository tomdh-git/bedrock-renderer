// LIFT 0x53d0be0 size 0x157 1.26.62.01 sub_53d0be0
#include "sub_53d0be0.h"

// Layout assertions for structs used in this function (required by liftcheck)
static_assert(offsetof(native::RingBuffer, elements) == 0x08, "RingBuffer::elements offset must be 0x08");
static_assert(offsetof(native::RingBuffer, capacity) == 0x10, "RingBuffer::capacity offset must be 0x10");
static_assert(offsetof(native::RingBuffer, indexMask) == 0x18, "RingBuffer::indexMask offset must be 0x18");
static_assert(offsetof(native::RingBuffer, insertIndex) == 0x20, "RingBuffer::insertIndex offset must be 0x20");
static_assert(sizeof(native::ElementData) == 0x40, "ElementData must be 0x40 bytes");

#if 0
0x53d0be0  push r15
0x53d0be2  push r14
0x53d0be4  push rsi
0x53d0be5  push rdi
0x53d0be6  push rbx
0x53d0be7  sub rsp,0x20
0x53d0beb  mov rdi,rdx
0x53d0bee  mov rsi,rcx
0x53d0bf1  mov rbx,[rcx+0x10]
0x53d0bf5  mov rax,[rcx+0x20]
0x53d0bf9  lea rcx,[rax+1]
0x53d0bfd  cmp rbx,rcx
0x53d0c00  ja short 0x53D0C17
0x53d0c02  mov edx,1
0x53d0c07  mov rcx,rsi
0x53d0c0a  call 0x763C30
0x53d0c0f  mov rbx,[rsi+0x10]
0x53d0c13  mov rax,[rsi+0x20]
0x53d0c17  dec rbx
0x53d0c1a  mov r14,[rsi+0x18]
0x53d0c1e  and r14,rbx
0x53d0c21  mov [rsi+0x18],r14
0x53d0c25  add r14,rax
0x53d0c28  and rbx,r14
0x53d0c2b  mov rax,[rsi+8]
0x53d0c2f  mov rax,[rax+rbx*8]
0x53d0c33  test rax,rax
0x53d0c36  jne short 0x53D0C74
0x53d0c38  mov rcx,[0x1233E1A8]
0x53d0c3f  mov rax,[rcx]
0x53d0c42  mov rax,[rax+8]
0x53d0c46  mov edx,0x40
0x53d0c4b  call qword ptr [0xF99FFA0]
0x53d0c51  test rax,rax
0x53d0c54  je 0x53D0D22
0x53d0c5a  mov rcx,[rsi+8]
0x53d0c5e  mov [rcx+rbx*8],rax
0x53d0c62  mov rax,[rsi+8]
0x53d0c66  mov rcx,[rsi+0x10]
0x53d0c6a  dec rcx
0x53d0c6d  and rcx,r14
0x53d0c70  mov rax,[rax+rcx*8]
0x53d0c74  movss xmm0,[rdi]
0x53d0c78  movss [rax],xmm0
0x53d0c7c  movss xmm0,[rdi+4]
0x53d0c81  movss [rax+4],xmm0
0x53d0c86  movss xmm0,[rdi+8]
0x53d0c8b  movss [rax+8],xmm0
0x53d0c90  movss xmm0,[rdi+0xC]
0x53d0c95  movss [rax+0xC],xmm0
0x53d0c9a  movss xmm0,[rdi+0x10]
0x53d0c9f  movss [rax+0x10],xmm0
0x53d0ca4  movss xmm0,[rdi+0x14]
0x53d0ca9  movss [rax+0x14],xmm0
0x53d0cae  movss xmm0,[rdi+0x18]
0x53d0cb3  movss [rax+0x18],xmm0
0x53d0cb8  movss xmm0,[rdi+0x1C]
0x53d0cbd  movss [rax+0x1C],xmm0
0x53d0cc2  movss xmm0,[rdi+0x20]
0x53d0cc7  movss [rax+0x20],xmm0
0x53d0ccc  movss xmm0,[rdi+0x24]
0x53d0cd1  movss [rax+0x24],xmm0
0x53d0cd6  movss xmm0,[rdi+0x28]
0x53d0cdb  movss [rax+0x28],xmm0
0x53d0ce0  movss xmm0,[rdi+0x2C]
0x53d0ce5  movss [rax+0x2C],xmm0
0x53d0cea  movss xmm0,[rdi+0x30]
0x53d0cef  movss [rax+0x30],xmm0
0x53d0cf4  movss xmm0,[rdi+0x34]
0x53d0cf9  movss [rax+0x34],xmm0
0x53d0cfe  movss xmm0,[rdi+0x38]
0x53d0d03  movss [rax+0x38],xmm0
0x53d0d08  movss xmm0,[rdi+0x3C]
0x53d0d0d  movss [rax+0x3C],xmm0
0x53d0d12  inc qword ptr [rsi+0x20]
0x53d0d16  add rsp,0x20
0x53d0d1a  pop rbx
0x53d0d1b  pop rdi
0x53d0d1c  pop rsi
0x53d0d1d  pop r14
0x53d0d1f  pop r15
0x53d0d21  ret
0x53d0d22  mov ecx,0x40
0x53d0d27  mov r15,rax
0x53d0d2a  call 0x9BC830
0x53d0d2f  mov rax,r15
0x53d0d32  jmp 0x53D0C5A
#endif

namespace native {

void sub_53d0be0(RingBuffer* ringBuffer, const ElementData* data) {
    // 0x53d0be0..0x53d0bfd: prologue and initial loads
    // rsi = ringBuffer, rdi = data
    // rbx = ringBuffer->capacity (at +0x10)
    // rax = ringBuffer->insertIndex (at +0x20)
    // rcx = insertIndex + 1
    std::uintptr_t capacity = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(ringBuffer) + RingBuffer::kCapacityOffset);
    std::uintptr_t insertIndex = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(ringBuffer) + RingBuffer::kInsertIndexOffset);
    std::uintptr_t nextIndex = insertIndex + 1;

    // 0x53d0bfd..0x53d0c16: check if buffer needs expansion
    // if (capacity > nextIndex) jump to loc_53d0c17
    // else call sub_763c30(ringBuffer, 1) to expand/grow
    if (capacity > nextIndex) {
        // loc_53d0c17: fast path - buffer has space
    } else {
        // 0x53d0c02..0x53d0c13: call sub_763c30 to grow buffer
        // 0x53d0c0a  call 0x763C30
        sub_763c30(ringBuffer, 1);
        // Reload capacity and insertIndex after potential growth
        capacity = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(ringBuffer) + RingBuffer::kCapacityOffset);
        insertIndex = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(ringBuffer) + RingBuffer::kInsertIndexOffset);
    }

    // 0x53d0c17..0x53d0c35: compute slot index and get element pointer
    // dec rbx (rbx was capacity, now capacity-1)
    // r14 = ringBuffer->indexMask & (capacity-1)
    // ringBuffer->indexMask = r14
    // r14 += insertIndex
    // rbx = (capacity-1) & r14  -> final slot index
    std::uintptr_t indexMask = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(ringBuffer) + RingBuffer::kIndexMaskOffset);
    std::uintptr_t mask = capacity - 1;
    indexMask &= mask;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(ringBuffer) + RingBuffer::kIndexMaskOffset) = indexMask;
    indexMask += insertIndex;
    std::uintptr_t slotIndex = mask & indexMask;

    // Get elements array pointer
    void** elements = *reinterpret_cast<void***>(reinterpret_cast<std::uintptr_t>(ringBuffer) + RingBuffer::kElementsPtrOffset);
    void* elementPtr = elements[slotIndex];

    // 0x53d0c33..0x53d0c53: if elementPtr is null, allocate new element
    if (elementPtr == nullptr) {
        // 0x53d0c38..0x53d0c4b: call vendor allocator thunk via [0xF99FFA0] (sub_eea6040)
        // Load allocator from data_1233e1a8
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void* allocatorVtable = *reinterpret_cast<void**>(allocator);
        void* allocFn = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(allocatorVtable) + 8);
        // 0x53d0c4b  call qword ptr [0xF99FFA0]
        elementPtr = reinterpret_cast<void* (*)(void*, std::size_t)>(allocFn)(allocator, 0x40);
        
        // 0x53d0c51..0x53d0c53: if allocation failed, fallback to sub_9bc830
        if (elementPtr == nullptr) {
            // 0x53d0d22..0x53d0d32: fallback allocation path
            // 0x53d0d2a  call 0x9BC830
            sub_9bc830(0x40);
            elementPtr = nullptr;
            // jmp back to store element pointer (0x53d0c5a)
        }
    }

    // 0x53d0c5a..0x53d0c73: store element pointer and get next element for return
    elements[slotIndex] = elementPtr;
    
    // Compute next slot index for the element to return
    std::uintptr_t nextSlotIndex = (capacity - 1) & indexMask;
    void* nextElementPtr = elements[nextSlotIndex];
    elementPtr = nextElementPtr;

    // 0x53d0c74..0x53d0d11: copy 16 floats (0x40 bytes) from data to elementPtr
    float* dst = reinterpret_cast<float*>(elementPtr);
    const float* src = data->values;
    
    // 0x53d0c74  movss xmm0,[rdi]        ; R a1+0x0
    // 0x53d0c78  movss [rax],xmm0        ; W *(*(a0+0x8)+0x0+idx)+0x0
    dst[0] = src[0];
    // 0x53d0c7c  movss xmm0,[rdi+4]      ; R a1+0x4
    // 0x53d0c81  movss [rax+4],xmm0      ; W *(*(a0+0x8)+0x0+idx)+0x4
    dst[1] = src[1];
    // 0x53d0c86  movss xmm0,[rdi+8]      ; R a1+0x8
    // 0x53d0c8b  movss [rax+8],xmm0      ; W *(*(a0+0x8)+0x0+idx)+0x8
    dst[2] = src[2];
    // 0x53d0c90  movss xmm0,[rdi+0xC]    ; R a1+0xC
    // 0x53d0c95  movss [rax+0xC],xmm0    ; W *(*(a0+0x8)+0x0+idx)+0xC
    dst[3] = src[3];
    // 0x53d0c9a  movss xmm0,[rdi+0x10]   ; R a1+0x10
    // 0x53d0c9f  movss [rax+0x10],xmm0   ; W *(*(a0+0x8)+0x0+idx)+0x10
    dst[4] = src[4];
    // 0x53d0ca4  movss xmm0,[rdi+0x14]   ; R a1+0x14
    // 0x53d0ca9  movss [rax+0x14],xmm0   ; W *(*(a0+0x8)+0x0+idx)+0x14
    dst[5] = src[5];
    // 0x53d0cae  movss xmm0,[rdi+0x18]   ; R a1+0x18
    // 0x53d0cb3  movss [rax+0x18],xmm0   ; W *(*(a0+0x8)+0x0+idx)+0x18
    dst[6] = src[6];
    // 0x53d0cb8  movss xmm0,[rdi+0x1C]   ; R a1+0x1C
    // 0x53d0cbd  movss [rax+0x1C],xmm0   ; W *(*(a0+0x8)+0x0+idx)+0x1C
    dst[7] = src[7];
    // 0x53d0cc2  movss xmm0,[rdi+0x20]   ; R a1+0x20
    // 0x53d0cc7  movss [rax+0x20],xmm0   ; W *(*(a0+0x8)+0x0+idx)+0x20
    dst[8] = src[8];
    // 0x53d0ccc  movss xmm0,[rdi+0x24]   ; R a1+0x24
    // 0x53d0cd1  movss [rax+0x24],xmm0   ; W *(*(a0+0x8)+0x0+idx)+0x24
    dst[9] = src[9];
    // 0x53d0cd6  movss xmm0,[rdi+0x28]   ; R a1+0x28
    // 0x53d0cdb  movss [rax+0x28],xmm0   ; W *(*(a0+0x8)+0x0+idx)+0x28
    dst[10] = src[10];
    // 0x53d0ce0  movss xmm0,[rdi+0x2C]   ; R a1+0x2C
    // 0x53d0ce5  movss [rax+0x2C],xmm0   ; W *(*(a0+0x8)+0x0+idx)+0x2C
    dst[11] = src[11];
    // 0x53d0cea  movss xmm0,[rdi+0x30]   ; R a1+0x30
    // 0x53d0cef  movss [rax+0x30],xmm0   ; W *(*(a0+0x8)+0x0+idx)+0x30
    dst[12] = src[12];
    // 0x53d0cf4  movss xmm0,[rdi+0x34]   ; R a1+0x34
    // 0x53d0cf9  movss [rax+0x34],xmm0   ; W *(*(a0+0x8)+0x0+idx)+0x34
    dst[13] = src[13];
    // 0x53d0cfe  movss xmm0,[rdi+0x38]   ; R a1+0x38
    // 0x53d0d03  movss [rax+0x38],xmm0   ; W *(*(a0+0x8)+0x0+idx)+0x38
    dst[14] = src[14];
    // 0x53d0d08  movss xmm0,[rdi+0x3C]   ; R a1+0x3C
    // 0x53d0d0d  movss [rax+0x3C],xmm0   ; W *(*(a0+0x8)+0x0+idx)+0x3C
    dst[15] = src[15];

    // 0x53d0d12: increment insertIndex
    std::uintptr_t* pInsertIndex = reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(ringBuffer) + RingBuffer::kInsertIndexOffset);
    (*pInsertIndex)++;

    // 0x53d0d16..0x53d0d21: epilogue and return
    // (handled by compiler)
}

// Registry entry
LIFT_FN(sub_53d0be0, "sub_53d0be0", 0x53d0be0, native::sub_53d0be0, nullptr);

} // namespace native