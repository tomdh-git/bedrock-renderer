// LIFT 0x24af560 size 0x181 1.26.62.01 sub_24af560
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_24af560.h"


namespace native::helpers {

LIFT_FN(sub_24af560, "sub_24af560", 0x24af560, sub_24af560, nullptr);

// Verbatim call instructions from the disassembly of [0x24af560, 0x24af6e1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x24af59a  call qword ptr [0xF99FFA0]
0x24af5fc  call qword ptr [0xF99FFA0]
0x24af641  call 0xE935700
0x24af6ad  call 0x9BC830
0x24af6bc  call 0x9BC830
0x24af6da  call qword ptr [0xF9A8C78]
#endif

// Forward declarations for callees
extern "C" void* sub_9bc830(uint32_t size);                    // boundary allocator
extern "C" void sub_e935700(uint64_t a1, uint64_t a2, void* a3, void* a4); // lifted

// Helper to call vtable slot 1 (offset 8) of the allocator object at 0x1233E1A8
// The thunk at 0xF99FFA0 (sub_eea6040) does: call the value in RAX
static void* callAllocatorSlot1(uint32_t size) {
    // mov rcx, [0x1233E1A8]
    // mov rax, [rcx]
    // mov rax, [rax+8]  ; vtable slot 1
    // mov edx, size
    // call qword ptr [0xF99FFA0]  ; thunk calls RAX
    using AllocFn = void*(*)(void* thisptr, uint32_t size);
    void* allocatorObj = native::gameData<void*>(0x1233E1A8);
    void** vtable = *reinterpret_cast<void***>(allocatorObj);
    AllocFn fn = reinterpret_cast<AllocFn>(vtable[1]); // slot 1 = offset 8
    return fn(allocatorObj, size);
}

RenderResourceState* sub_24af560(RenderResourceState* self, RenderResourceInput* input) {
    // Declare all variables upfront to avoid goto initialization skipping
    void* sentinel = nullptr;
    SentinelBlock* sb = nullptr;
    uintptr_t currentStart = 0;
    uintptr_t currentEnd = 0;
    uintptr_t diff = 0;
    uintptr_t header = 0;
    uintptr_t adjustedStart = 0;
    uintptr_t headerDiff = 0;
    uintptr_t sbMinus80 = 0;

    // 0x24af560..0x24af5ac: basic block 0
    // prologue, save xmm6, copy input resourceId, zero firstAlloc, first allocation (size 0x30)
    self->resourceId = static_cast<uint64_t>(input->resourceId);          // 0x24af57c/57e: mov eax,[rdx] / mov [rcx],eax
    __m128i zero = _mm_setzero_si128();                                   // 0x24af580: xorps xmm6,xmm6
    *reinterpret_cast<__m128i*>(&self->firstAlloc[0]) = zero;             // 0x24af583: movups [rcx+8],xmm6 (16 bytes)

    sentinel = callAllocatorSlot1(0x30);                                  // 0x24af587-59a: load allocator, call vtable slot 1 with size 0x30

    if (sentinel == nullptr) {                                            // 0x24af5a3/5a6: test rax,rax / je 0x24AF6A8
        goto L_0x24af6a8;
    }

    // 0x24af5ac..0x24af60f: basic block 1
    // Initialize circular list sentinel, zero sentinelPtrs, set constants, second allocation (size 0x80)
L_0x24af5ac:
    self->firstAlloc[0] = reinterpret_cast<uint64_t>(sentinel);           // 0x24af5bb: mov [rsi+8],rdi
    // Initialize sentinel node: [rdi] = rdi, [rdi+8] = rdi (circular list self-pointers)
    *reinterpret_cast<void**>(sentinel) = sentinel;                       // 0x24af5b4: mov [rdi],rdi
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(sentinel) + 8) = sentinel; // 0x24af5b7: mov [rdi+8],rdi

    *reinterpret_cast<__m128i*>(&self->sentinelPtrs[0]) = zero;           // 0x24af5c7: movups [rsi+0x18],xmm6 (16 bytes zero)
    self->blockEnd = 0;                                                   // 0x24af5cb: mov qword ptr [rsi+0x28],0
    self->constant_30 = 7;                                                // 0x24af5d3: mov qword ptr [rsi+0x30],7
    self->constant_38 = 8;                                                // 0x24af5db: mov qword ptr [rsi+0x38],8
    self->resourceId = 0x3F800000;                                        // 0x24af5e3: mov dword ptr [rsi],0x3F800000 (float 1.0)

    sb = reinterpret_cast<SentinelBlock*>(callAllocatorSlot1(0x80));      // 0x24af5e9-603: second allocation, size 0x80 -> rbx

    if (sb == nullptr) {                                                  // 0x24af606/609: test rax,rax / je 0x24AF6B7
        goto L_0x24af6b7;
    }

    // 0x24af60f..0x24af61c: basic block 2
L_0x24af60f:
    // Check if blockEnd == sentinelPtrs[0] (both initially 0 and null -> equal)
    currentStart = self->sentinelPtrs[0];                                 // 0x24af60f: mov rcx,[rsi+0x18]
    currentEnd = self->blockEnd;                                          // 0x24af613: mov rdx,[rsi+0x28]
    diff = currentEnd - currentStart;                                     // 0x24af617: sub rdx,rcx

    if (diff == 0) {                                                      // 0x24af61a: je short 0x24AF646
        goto L_0x24af646;
    }

    // 0x24af61c..0x24af625: basic block 3
    // If diff < 0x1000, go to call sub_e935700
    if (diff < 0x1000) {                                                  // 0x24af61c/623: cmp rdx,0x1000 / jb short 0x24AF641
        goto L_0x24af641;
    }

    // 0x24af625..0x24af63a: basic block 4
    // Large diff path: check header at currentStart-8
    header = *reinterpret_cast<uintptr_t*>(currentStart - 8);             // 0x24af625: mov rax,[rcx-8]
    adjustedStart = currentStart - 8;                                     // 0x24af629: add rcx,0xFFFFFFFFFFFFFFF8
    headerDiff = adjustedStart - header;                                  // 0x24af62d: sub rcx,rax

    if (headerDiff >= 0x20) {                                             // 0x24af630/634: cmp rcx,0x20 / jae 0x24AF6C7
        goto L_0x24af6c7;
    }

    // 0x24af63a..0x24af641: basic block 5
    // Adjust diff and currentStart for sub_e935700 call
    diff += 0x27;                                                         // 0x24af63a: add rdx,0x27
    currentStart = header;                                                // 0x24af63e: mov rcx,rax

    // 0x24af641..0x24af646: basic block 6
    // Call sub_e935700(rcx, rdx, &self->firstAlloc[0], &self->sentinelPtrs[0])
L_0x24af641:
    sub_e935700(currentStart, diff, &self->firstAlloc[0], &self->sentinelPtrs[0]); // 0x24af641: call 0xE935700

    // 0x24af646..0x24af6a8: basic block 7 (success path)
    // Update sentinelPtrs to sb, set sentinelPtrs[1] and blockEnd to sb - 0x80
L_0x24af646:
    self->sentinelPtrs[0] = reinterpret_cast<uint64_t>(sb);               // 0x24af646: mov [rsi+0x18],rbx
    sbMinus80 = reinterpret_cast<uintptr_t>(sb) - 0x80;                   // 0x24af64a/64d: mov rax,rbx / sub rax,0xFFFFFFFFFFFFFF80
    self->sentinelPtrs[1] = sbMinus80;                                    // 0x24af651: mov [rsi+0x20],rax
    self->blockEnd = sbMinus80;                                           // 0x24af655: mov [rsi+0x28],rax

    // Initialize all 16 pointers in SentinelBlock to sentinel (rdi)
    for (int idx = 0; idx < 16; ++idx) {                                   // 0x24af659-694: 16 stores of rdi to [rbx+idx*8]
        sb->selfPtr[idx] = reinterpret_cast<uint64_t>(sentinel);
    }

    return self;                                                          // 0x24af698: mov rax,rsi / epilogue / ret

    // 0x24af6a8..0x24af6b7: basic block 8 (first allocation failed)
    // Call allocator boundary 0x9bc830 with size 0x30, then retry
L_0x24af6a8:
    sub_9bc830(0x30);                                                     // 0x24af6a8/6ad: mov ecx,0x30 / call 0x9BC830
    goto L_0x24af5ac;                                                     // 0x24af6b2: jmp 0x24AF5AC

    // 0x24af6b7..0x24af6c7: basic block 9 (second allocation failed)
    // Call allocator boundary 0x9bc830 with size 0x80, then retry
L_0x24af6b7:
    sub_9bc830(0x80);                                                     // 0x24af6b7/6bc: mov ecx,0x80 / call 0x9BC830
    goto L_0x24af60f;                                                     // 0x24af6c2: jmp 0x24AF60F

    // 0x24af6c7..0x24af6e1: basic block 10 (error path: headerDiff >= 0x20)
    // Call function pointer at 0xF9A8C78 with zeroed registers, then int3
L_0x24af6c7:
    // 0x24af6c7: mov qword ptr [rsp+0x20],0 (stack spill - not modeled in C++)
    // 0x24af6d0-6d7: xor ecx,ecx / xor edx,edx / xor r8d,r8d / xor r9d,r9d
    using ErrorFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
    native::gameData<ErrorFn>(0xF9A8C78)(0, 0, 0, 0);                     // 0x24af6da: call qword ptr [0xF9A8C78]
    // 0x24af6e0: int3 (unreachable - called function does not return)
    return nullptr;                                                       // not reached
}

} // namespace native::helpers