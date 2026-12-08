// LIFT 0x9b020 size 0x181 1.26.62.01 sub_9b020
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_9b020.h"


namespace native::helpers {

LIFT_FN(sub_9b020, "sub_9b020", 0x9b020, sub_9b020, nullptr);

// Verbatim call instructions from the disassembly of [0x9b020, 0x9b1a1) (rdis `fn` output).
#if 0
0x9b05a  call qword ptr [0xF99FFA0]
0x9b0bc  call qword ptr [0xF99FFA0]
0x9b101  call 0xE935700
0x9b16d  call 0x9BC830
0x9b17c  call 0x9BC830
0x9b19a  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_9b020(RenderResourceContext* self, const RenderResourceConfig* config) {
    // Pre-declare all variables to avoid C++ goto initialization errors
    __m128i savedXmm6 = _mm_setzero_si128();
    void* allocatorObj = nullptr;
    void* vtable = nullptr;
    AllocatorFn allocFn = nullptr;
    ResourceListNode* headNode = nullptr;
    ResourceListNode* resourceNode = nullptr;
    uintptr_t bufferPtr = 0;
    uintptr_t bufferCapacity = 0;
    uintptr_t diff = 0;
    uintptr_t* bufferHeader = nullptr;
    uintptr_t headerValue = 0;
    uintptr_t adjustedPtr = 0;
    uintptr_t checkVal = 0;
    uintptr_t bufferEnd = 0;
    ErrorHandlerFn errorHandler = nullptr;

    // 0x9b020..0x9b06c: basic block 0
    // 0x9b020  push rbp
    // 0x9b021  push rsi
    // 0x9b022  push rdi
    // 0x9b023  push rbx
    // 0x9b024  sub rsp,0x58
    // 0x9b028  lea rbp,[rsp+0x50]
    // 0x9b02d  movaps [rbp-0x10],xmm6
    // 0x9b031  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x9b039  mov rsi,rcx
    // 0x9b03c  mov eax,[rdx]                                 ; R a1+0x0
    // 0x9b03e  mov [rcx],eax                                 ; W a0+0x0
    // 0x9b040  xorps xmm6,xmm6
    // 0x9b043  movups [rcx+8],xmm6                           ; W a0+0x8
    // 0x9b047  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x9b04e  mov rax,[rcx]
    // 0x9b051  mov rax,[rax+8]
    // 0x9b055  mov edx,0x50
    // 0x9b05a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x9b060  mov rdi,rax
    // 0x9b063  test rax,rax
    // 0x9b066  je 0x9B168                                    ; -> loc_9b168
    // -> if ret@9b05a == 0 goto L_0x9b168
    // -> if ret@9b05a != 0 goto L_0x9b06c
    L_0x9b020:;
    self->f0 = reinterpret_cast<void*>(static_cast<uintptr_t>(config->f0)); // 0x9b03c/0x9b03e: copy config flags to f0 (low 32 bits)
    self->f8[0] = nullptr;                       // 0x9b043: zero f8[0] (listHead)
    self->f8[1] = nullptr;                       // 0x9b043: zero f8[1] (reserved) via movups 16 bytes
    // 0x9b047-0x9b051: load allocator vtable from global
    allocatorObj = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void**>(allocatorObj);
    allocFn = *reinterpret_cast<AllocatorFn*>(reinterpret_cast<uintptr_t>(vtable) + 8);
    // 0x9b05a: guarded indirect call via thunk at 0xF99FFA0 -> call allocFn(allocatorObj, 0x50)
    headNode = reinterpret_cast<ResourceListNode*>(allocFn(allocatorObj, 0x50));
    if (!headNode) goto L_0x9b168;

    // 0x9b06c..0x9b0cf: basic block 1
    // 0x9b06c  lea rax,[rsi+8]
    // 0x9b070  mov [rbp-0x28],rax
    // 0x9b074  mov [rdi],rdi
    // 0x9b077  mov [rdi+8],rdi
    // 0x9b07b  mov [rsi+8],rdi
    // 0x9b07f  lea rax,[rsi+0x18]
    // 0x9b083  mov [rbp-0x20],rax
    // 0x9b087  movups [rsi+0x18],xmm6
    // 0x9b08b  mov qword ptr [rsi+0x28],0
    // 0x9b093  mov qword ptr [rsi+0x30],7
    // 0x9b09b  mov qword ptr [rsi+0x38],8
    // 0x9b0a3  mov dword ptr [rsi],0x3F800000
    // 0x9b0a9  mov rcx,[0x1233E1A8]
    // 0x9b0b0  mov rax,[rcx]
    // 0x9b0b3  mov rax,[rax+8]
    // 0x9b0b7  mov edx,0x80
    // 0x9b0bc  call qword ptr [0xF99FFA0]
    // 0x9b0c2  nop
    // 0x9b0c3  mov rbx,rax
    // 0x9b0c6  test rax,rax
    // 0x9b0c9  je 0x9B177                                    ; -> loc_9b177
    // -> if ret@9b0bc == 0 goto L_0x9b177
    // -> if ret@9b0bc != 0 goto L_0x9b0cf
    L_0x9b06c:;
    self->f8[0] = headNode;                      // 0x9b07b: listHead = headNode
    headNode->f0 = headNode;                     // 0x9b074: next = self (circular)
    headNode->f8 = headNode;                     // 0x9b077: prev = self (circular)
    self->f18[0] = nullptr;                      // 0x9b087: zero bufferPtr (low 8 of 16 bytes)
    self->f18[1] = nullptr;                      // 0x9b087: zero bufferEndMinusPtr (high 8 of 16 bytes)
    self->f28 = 0;                               // 0x9b08b: bufferCapacity = 0
    self->f30 = 7;                               // 0x9b093: bufferCount = 7
    self->f38 = 8;                               // 0x9b09b: bufferElementSize = 8
    *reinterpret_cast<uint32_t*>(&self->f0) = 0x3F800000; // 0x9b0a3: scaleFactor = 1.0f (overwrites low 32 bits of f0)
    // Second allocation: 0x80 bytes for the resource node
    allocatorObj = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void**>(allocatorObj);
    allocFn = *reinterpret_cast<AllocatorFn*>(reinterpret_cast<uintptr_t>(vtable) + 8);
    resourceNode = reinterpret_cast<ResourceListNode*>(allocFn(allocatorObj, 0x80));
    if (!resourceNode) goto L_0x9b177;

    // 0x9b0cf..0x9b0dc: basic block 2
    // 0x9b0cf  mov rcx,[rsi+0x18]
    // 0x9b0d3  mov rdx,[rsi+0x28]
    // 0x9b0d7  sub rdx,rcx
    // 0x9b0da  je short 0x9B106
    // -> if *(a0+0x28) == *(a0+0x18) goto L_0x9b106
    // -> if *(a0+0x28) != *(a0+0x18) goto L_0x9b0dc
    L_0x9b0cf:;
    bufferPtr = reinterpret_cast<uintptr_t>(self->f18[0]);
    bufferCapacity = self->f28;
    if (bufferCapacity == bufferPtr) goto L_0x9b106;

    // 0x9b0dc..0x9b0e5: basic block 3
    // 0x9b0dc  cmp rdx,0x1000
    // 0x9b0e3  jb short 0x9B101
    // -> if (*(a0+0x28) - *(a0+0x18)) <u 0x1000 goto L_0x9b101
    // -> if (*(a0+0x28) - *(a0+0x18)) >=u 0x1000 goto L_0x9b0e5
    L_0x9b0dc:;
    diff = bufferCapacity - bufferPtr;
    if (diff < 0x1000) goto L_0x9b101;

    // 0x9b0e5..0x9b0fa: basic block 4
    // 0x9b0e5  mov rax,[rcx-8]
    // 0x9b0e9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x9b0ed  sub rcx,rax
    // 0x9b0f0  cmp rcx,0x20
    // 0x9b0f4  jae 0x9B187
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) >=u 0x20 goto L_0x9b187
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) <u 0x20 goto L_0x9b0fa
    L_0x9b0e5:;
    bufferHeader = reinterpret_cast<uintptr_t*>(bufferPtr - 8);
    headerValue = *bufferHeader;
    adjustedPtr = bufferPtr - 8;
    checkVal = adjustedPtr - headerValue;
    if (checkVal >= 0x20) goto L_0x9b187;

    // 0x9b0fa..0x9b101: basic block 5
    // 0x9b0fa  add rdx,0x27
    // 0x9b0fe  mov rcx,rax
    // -> if fallthrough goto L_0x9b101
    L_0x9b0fa:;
    diff += 0x27;
    // rcx = headerValue (passed as oldPtr to grow function)

    // 0x9b101..0x9b106: basic block 6
    // 0x9b101  call 0xE935700
    // -> if fallthrough goto L_0x9b106
    L_0x9b101:;
    sub_e935700(reinterpret_cast<void*>(headerValue), diff + 0x27);

    // 0x9b106..0x9b168: basic block 7 (success path)
    // 0x9b106  mov [rsi+0x18],rbx
    // 0x9b10a  mov rax,rbx
    // 0x9b10d  sub rax,0xFFFFFFFFFFFFFF80   ; imm8 0x80 = -128, so rax = rbx + 0x80
    // 0x9b111  mov [rsi+0x20],rax
    // 0x9b115  mov [rsi+0x28],rax
    // 0x9b119  mov [rbx],rdi
    // 0x9b11c  mov [rbx+8],rdi
    // 0x9b120  mov [rbx+0x10],rdi
    // 0x9b124  mov [rbx+0x18],rdi
    // 0x9b128  mov [rbx+0x20],rdi
    // 0x9b12c  mov [rbx+0x28],rdi
    // 0x9b130  mov [rbx+0x30],rdi
    // 0x9b134  mov [rbx+0x38],rdi
    // 0x9b138  mov [rbx+0x40],rdi
    // 0x9b13c  mov [rbx+0x48],rdi
    // 0x9b140  mov [rbx+0x50],rdi
    // 0x9b144  mov [rbx+0x58],rdi
    // 0x9b148  mov [rbx+0x60],rdi
    // 0x9b14c  mov [rbx+0x68],rdi
    // 0x9b150  mov [rbx+0x70],rdi
    // 0x9b154  mov [rbx+0x78],rdi
    // 0x9b158  mov rax,rsi
    // 0x9b15b  movaps xmm6,[rbp-0x10]
    // 0x9b15f  add rsp,0x58
    // 0x9b163  pop rbx
    // 0x9b164  pop rdi
    // 0x9b165  pop rsi
    // 0x9b166  pop rbp
    // 0x9b167  ret
    // -> (fall-through / ret / end)
    L_0x9b106:;
    self->f18[0] = resourceNode;                 // 0x9b106: bufferPtr = resourceNode
    bufferEnd = reinterpret_cast<uintptr_t>(resourceNode) + 0x80; // 0x9b10a/0x9b10d: rbx + 0x80 (end of the 0x80-byte allocation)
    self->f18[1] = reinterpret_cast<void*>(bufferEnd); // 0x9b111: bufferEndMinusPtr = bufferEnd
    self->f28 = bufferEnd;                       // 0x9b115: bufferCapacity = bufferEnd
    // Initialize all 14 back-references to the list head (headNode)
    resourceNode->f0 = headNode;                 // 0x9b119: next = headNode
    resourceNode->f8 = headNode;                 // 0x9b11c: prev = headNode
    resourceNode->f10 = headNode;                // 0x9b120: backRef0
    resourceNode->f18 = headNode;                // 0x9b124: backRef1
    resourceNode->f20 = headNode;                // 0x9b128: backRef2
    resourceNode->f28 = headNode;                // 0x9b12c: backRef3
    resourceNode->f30 = headNode;                // 0x9b130: backRef4
    resourceNode->f38 = headNode;                // 0x9b134: backRef5
    resourceNode->f40 = headNode;                // 0x9b138: backRef6
    resourceNode->f48 = headNode;                // 0x9b13c: backRef7
    resourceNode->f50 = headNode;                // 0x9b140: backRef8
    resourceNode->f58 = headNode;                // 0x9b144: backRef9
    resourceNode->f60 = headNode;                // 0x9b148: backRef10
    resourceNode->f68 = headNode;                // 0x9b14c: backRef11
    resourceNode->f70 = headNode;                // 0x9b150: backRef12
    resourceNode->f78 = headNode;                // 0x9b154: backRef13
    return reinterpret_cast<uintptr_t>(self);    // 0x9b158

    // 0x9b168..0x9b177: basic block 8 (first allocation failed, retry)
    // 0x9b168  mov ecx,0x50
    // 0x9b16d  call 0x9BC830
    // 0x9b172  jmp 0x9B06C
    // -> if jmp goto L_0x9b06c
    L_0x9b168:;
    headNode = reinterpret_cast<ResourceListNode*>(sub_9bc830(0x50)); // fallback allocator
    goto L_0x9b06c;

    // 0x9b177..0x9b187: basic block 9 (second allocation failed, retry)
    // 0x9b177  mov ecx,0x80
    // 0x9b17c  call 0x9BC830
    // 0x9b181  nop
    // 0x9b182  jmp 0x9B0CF
    // -> if jmp goto L_0x9b0cf
    L_0x9b177:;
    resourceNode = reinterpret_cast<ResourceListNode*>(sub_9bc830(0x80)); // fallback allocator
    goto L_0x9b0cf;

    // 0x9b187..0x9b1a1: basic block 10 (error/corruption path)
    // 0x9b187  mov qword ptr [rsp+0x20],0
    // 0x9b190  xor ecx,ecx
    // 0x9b192  xor edx,edx
    // 0x9b194  xor r8d,r8d
    // 0x9b197  xor r9d,r9d
    // 0x9b19a  call qword ptr [0xF9A8C78]
    // 0x9b1a0  int3
    // -> (fall-through / ret / end)
    L_0x9b187:;
    errorHandler = native::gameData<ErrorHandlerFn>(0xF9A8C78);
    errorHandler(0, 0, 0, 0);                    // call with all zero args
    __assume(0);                                 // original hits int3 at 0x9b1a0; unreachable (diff == 0)
}

// Layout assertions for liftcheck (mirror header static_asserts)
static_assert(offsetof(RenderResourceContext, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(RenderResourceContext, f8) == 0x8, "rcx+0x8");
static_assert(offsetof(RenderResourceContext, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(RenderResourceContext, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(RenderResourceContext, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(RenderResourceContext, f38) == 0x38, "rcx+0x38");
static_assert(sizeof(RenderResourceContext) >= 0x40, "rcx sizeof lower bound");

static_assert(offsetof(RenderResourceConfig, f0) == 0x0, "rdx+0x0");
static_assert(sizeof(RenderResourceConfig) >= 0x4, "rdx sizeof lower bound");

static_assert(offsetof(ResourceListNode, f0) == 0x0, "rax+0x0");
static_assert(offsetof(ResourceListNode, f8) == 0x8, "rax+0x8");
static_assert(offsetof(ResourceListNode, f10) == 0x10, "rax+0x10");
static_assert(offsetof(ResourceListNode, f18) == 0x18, "rax+0x18");
static_assert(offsetof(ResourceListNode, f20) == 0x20, "rax+0x20");
static_assert(offsetof(ResourceListNode, f28) == 0x28, "rax+0x28");
static_assert(offsetof(ResourceListNode, f30) == 0x30, "rax+0x30");
static_assert(offsetof(ResourceListNode, f38) == 0x38, "rax+0x38");
static_assert(offsetof(ResourceListNode, f40) == 0x40, "rax+0x40");
static_assert(offsetof(ResourceListNode, f48) == 0x48, "rax+0x48");
static_assert(offsetof(ResourceListNode, f50) == 0x50, "rax+0x50");
static_assert(offsetof(ResourceListNode, f58) == 0x58, "rax+0x58");
static_assert(offsetof(ResourceListNode, f60) == 0x60, "rax+0x60");
static_assert(offsetof(ResourceListNode, f68) == 0x68, "rax+0x68");
static_assert(offsetof(ResourceListNode, f70) == 0x70, "rax+0x70");
static_assert(offsetof(ResourceListNode, f78) == 0x78, "rax+0x78");
static_assert(sizeof(ResourceListNode) >= 0x80, "rax sizeof lower bound (0x80 bytes)");

} // namespace native::helpers
