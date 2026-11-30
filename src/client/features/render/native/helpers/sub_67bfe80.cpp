// LIFT 0x67bfe80 size 0x1b5 1.26.62.01 sub_67bfe80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bfe80.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67bfe80, "sub_67bfe80", 0x67bfe80, sub_67bfe80, nullptr);

#if 0
0x67bffad  call 0xC2968C0
0x67bffb6  call 0xC2965E0
0x67bffe0  call qword ptr [0xF99FFA0]
0x67bfffa  call qword ptr [0xF99FFA0]
0x67c0009  call 0x6AE330
#endif

uintptr_t sub_67bfe80(FrameBuilder* self) {
    // 0x67bfe80..0x67bfeba: basic block 0 (prologue + range check)
    // push rbp, r15, r14, r13, r12, rsi, rdi, rbx
    // sub rsp, 0x108
    // lea rbp, [rsp+0x80]
    // movaps [rbp+0x70], xmm6
    // mov qword ptr [rbp+0x68], -1
    // mov rsi, rcx (self)
    // mov r14, [rcx] (begin)
    // mov r15, [rcx+8] (end)
    // cmp r14, r15
    // je 0x67C0005
    // -> if (begin == end) goto L_0x67c0005
    
    RangeElement* current = self->begin;
    RangeElement* end = self->end;
    
    // Stack frame locals (correspond to rbp-relative slots)
    // All declared upfront to avoid goto skipping initialization errors
    FrameBuilderLocal local{};
    std::uint16_t word_58 = 0;
    std::uint64_t rbp_minus_40 = 0;
    std::uint64_t rbp_minus_20 = 0;
    std::uint32_t rbp_minus_18 = 0;
    std::uint8_t rbp_minus_13 = 0;
    std::uint8_t byte_10 = 0;
    std::uint64_t xaddResult = 0;
    std::uint32_t dword_48 = 0;
    RangeElement savedElement{};
    std::int64_t int64_68 = -1;
    
    // Variables used across goto boundaries - declared early
    RefCountedObject* primaryObject = nullptr;
    RefCountedObject* refcountedData = nullptr;
    std::uint32_t* refCount1Ptr = nullptr;
    std::uint32_t refCount1 = 0;
    std::uint32_t desired = 0;
    
    constexpr std::uint64_t const_r13 = 0x100000001;
    
    if (current == end) {
        goto L_0x67c0005;
    }
    
    // 0x67bfeba..0x67bfed1: basic block 1 (loop setup)
    // lea r12, [rbp-0x50] (local)
    // xorps xmm6, xmm6
    // mov r13, 0x100000001
    // lea rdi, [rbp-0x58] (word_58)
    // jmp short 0x67BFEED
    // -> goto L_0x67bfeed
    
    // 0x67bfed1..0x67bfee0: basic block 2 (nop, fallthrough)
    // nop [rax+rax]
    // -> fallthrough to L_0x67bfee0
    
    while (true) {
        // 0x67bfee0..0x67bfeed: basic block 3 (loop increment + end check)
        // add r14, 0x10 (advance to next RangeElement)
        // cmp r14, r15
        // je 0x67C0005
        // -> if (current == end) goto L_0x67c0005
        current++;
        if (current == end) {
            goto L_0x67c0005;
        }
        
        // 0x67bfeed..0x67bfefa: basic block 4 (load refcountedData, null check)
        // movaps [rbp+0x50], xmm6 (zero savedElement)
        // mov rcx, [r14+8] (refcountedData)
        // test rcx, rcx
        // je short 0x67BFEE0
        // -> if (refcountedData == nullptr) goto L_0x67bfee0 (continue)
        savedElement.primaryObject = nullptr;
        savedElement.refcountedData = nullptr;
        refcountedData = current->refcountedData;
        if (refcountedData == nullptr) {
            continue;
        }
        
        // 0x67bfefa..0x67bff00: basic block 5 (load refcount)
        // mov eax, [rcx+8] (refCount1)
        // nop [rax]
        // -> fallthrough
        refCount1Ptr = &refcountedData->refCount1;
        refCount1 = *refCount1Ptr;
        
        // 0x67bff00..0x67bff04: basic block 6 (refcount zero check)
        // test eax, eax
        // je short 0x67BFF30
        // -> if (refCount1 == 0) goto L_0x67bff30
        if (refCount1 == 0) {
            goto L_0x67bff30;
        }
        
        // 0x67bff04..0x67bff0e: basic block 7 (atomic increment refCount1)
        // lea edx, [rax+1]
        // lock cmpxchg [rcx+8], edx
        // jne short 0x67BFF00
        // -> retry on failure, else fallthrough
        desired = refCount1 + 1;
        while (_InterlockedCompareExchange(
                   reinterpret_cast<volatile long*>(refCount1Ptr),
                   static_cast<long>(desired),
                   static_cast<long>(refCount1)) != static_cast<long>(refCount1)) {
            refCount1 = *refCount1Ptr;
            desired = refCount1 + 1;
        }
        // refCount1 successfully incremented
        
        // 0x67bff0e..0x67bff1e: basic block 8 (load element, save to stack, branch on primaryObject)
        // movups xmm0, [r14] (load primaryObject + refcountedData)
        // mov rbx, [r14] (primaryObject)
        // movaps [rbp+0x50], xmm0 (save element to savedElement)
        // test rbx, rbx
        // jne short 0x67BFF3D
        // -> if (primaryObject != nullptr) goto L_0x67bff3d
        // -> else goto L_0x67bffc0 (via jmp at 0x67bff1e)
        primaryObject = current->primaryObject;
        savedElement.primaryObject = primaryObject;
        savedElement.refcountedData = refcountedData;
        
        if (primaryObject != nullptr) {
            goto L_0x67bff3d;
        }
        // else fallthrough to jmp 0x67BFFC0
        goto L_0x67bffc0;
        
        // 0x67bff1e..0x67bff23: basic block 9 (jmp to L_0x67bffc0)
        // jmp 0x67BFFC0
        // -> goto L_0x67bffc0
        
        // 0x67bff23..0x67bff30: basic block 10 (nop, fallthrough)
        // nop [rax+rax]
        // -> fallthrough to L_0x67bff30
        
    L_0x67bff30:; // basic block 11 (restore primaryObject from savedElement)
        // mov rbx, [rbp+0x50] (saved primaryObject)
        // test rbx, rbx
        // je 0x67BFFC0
        // -> if (saved primaryObject == nullptr) goto L_0x67bffc0
        // -> else fallthrough to L_0x67bff3d
        primaryObject = savedElement.primaryObject;
        if (primaryObject == nullptr) {
            goto L_0x67bffc0;
        }
        // fallthrough
        
    L_0x67bff3d:; // basic block 12 (initialize local, call helpers, clear flag)
        // mov word ptr [rbp-0x58], 0xFFFF
        // mov qword ptr [r12+7], 0 (overlaps field0)
        // mov qword ptr [r12], 0
        // mov [rbp-0x40], r13
        // movups [r12+0x18], xmm6 (zero data18)
        // mov qword ptr [r12+0x28], 0
        // mov qword ptr [rbp-0x20], 0xF
        // mov dword ptr [rbp-0x18], 0
        // mov byte ptr [rbp-0x13], 0
        // mov byte ptr [rbp+0x10], 0
        // movups [r12+0x68], xmm6 (zero data68)
        // mov eax, 1
        // lock xadd [0x12862690], rax
        // mov [rbp+0x28], rax
        // movups [r12+0x88], xmm6 (zero data88)
        // mov dword ptr [rbp+0x48], 0xFFFFFFFF
        // mov rcx, [rbx+0x18] (primaryObject->data18)
        // mov rdx, rdi (&word_58)
        // call 0xC2968C0 (sub_c2968c0)
        // nop
        // mov rcx, rdi (&word_58)
        // call 0xC2965E0 (sub_c2965e0)
        // xor eax, eax
        // xchg [rbx+0x12], al (atomic clear flag12)
        // -> fallthrough to L_0x67bffc0
        
        word_58 = 0xFFFF;
        local.field0 = 0;
        local.field0 = 0;  // overlapping write at +7
        rbp_minus_40 = const_r13;
        local.data18[0] = 0;
        local.data18[1] = 0;
        local.field28 = 0;
        rbp_minus_20 = 0xF;
        rbp_minus_18 = 0;
        rbp_minus_13 = 0;
        byte_10 = 0;
        local.data68[0] = 0;
        local.data68[1] = 0;
        xaddResult = static_cast<std::uint64_t>(
            _InterlockedExchangeAdd(
                reinterpret_cast<volatile long*>(&native::gameData<std::uint32_t>(0x12862690)),
                1
            )
        );
        local.data88[0] = 0;
        local.data88[1] = 0;
        dword_48 = 0xFFFFFFFF;
        
        sub_c2968c0(primaryObject->data18, &word_58);
        sub_c2965e0(&word_58);
        
        // Atomic exchange byte: set flag12 to 0, get old value in al (discarded)
        _InterlockedExchange8(
            reinterpret_cast<volatile char*>(&primaryObject->flag12),
            0
        );
        
        // fallthrough to L_0x67bffc0
        
    L_0x67bffc0:; // basic block 13 (load refcountedData from savedElement)
        // mov rbx, [rbp+0x58] (saved refcountedData)
        // test rbx, rbx
        // je 0x67BFEE0
        // -> if (saved refcountedData == nullptr) goto L_0x67bfee0 (continue loop)
        refcountedData = savedElement.refcountedData;
        if (refcountedData == nullptr) {
            goto L_0x67bfee0_continue;
        }
        
    L_0x67bffcd:; // basic block 14 (atomic decrement refCount1)
        // lock dec dword ptr [rbx+8] (refCount1)
        // jne 0x67BFEE0
        // -> if (--refCount1 != 0) goto L_0x67bfee0 (continue loop)
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refcountedData->refCount1)) != 0) {
            goto L_0x67bfee0_continue;
        }
        
    L_0x67bffd7:; // basic block 15 (call first destructor via guard thunk)
        // mov rax, [rbx] (vtable)
        // mov rax, [rax] (dtor0)
        // mov rcx, rbx
        // call qword ptr [0xF99FFA0] (guard thunk calls rax)
        // -> call refcountedData->vtable->dtor0(refcountedData)
        refcountedData->vtable->dtor0(refcountedData);
        
        // lock dec dword ptr [rbx+0xC] (refCount2)
        // jne 0x67BFEE0
        // -> if (--refCount2 != 0) goto L_0x67bfee0 (continue loop)
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refcountedData->refCount2)) != 0) {
            goto L_0x67bfee0_continue;
        }
        
    L_0x67bfff0:; // basic block 16 (call second destructor via guard thunk)
        // mov rax, [rbx] (vtable)
        // mov rax, [rax+8] (dtor1)
        // mov rcx, rbx
        // call qword ptr [0xF99FFA0] (guard thunk calls rax)
        // -> call refcountedData->vtable->dtor1(refcountedData)
        refcountedData->vtable->dtor1(refcountedData);
        
        // jmp 0x67BFEE0
        // -> goto L_0x67bfee0 (continue loop)
        goto L_0x67bfee0_continue;
        
    L_0x67bfee0_continue:;
        // Label for continuing the loop (target of multiple jumps)
        // Falls through to while loop top (block 3)
        continue;
    }
    
L_0x67c0005:; // basic block 17 (epilogue)
    // lea rcx, [rsi+0x18] (&self->data18)
    // call 0x6AE330 (sub_6ae330)
    // xorps xmm0, xmm0
    // movups [rsi+0x18], xmm0 (zero data18)
    // mov qword ptr [rsi+0x28], 0 (zero data28)
    // movaps xmm6, [rbp+0x70] (restore xmm6)
    // add rsp, 0x108
    // pop rbx, rdi, rsi, r12, r13, r14, r15, rbp
    // ret
    uintptr_t result = sub_6ae330(&self->data18);
    
    self->data18[0] = 0;
    self->data18[1] = 0;
    self->data28 = 0;
    
    // xmm6 restored automatically by compiler (callee-saved)
    // Stack unwound automatically
    
    return result;
}

} // namespace native::helpers