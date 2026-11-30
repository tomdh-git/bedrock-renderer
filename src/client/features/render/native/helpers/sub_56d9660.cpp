// LIFT 0x56d9660 size 0x2a8 1.26.62.01 sub_56d9660
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d9660.h"


namespace native::helpers {

LIFT_FN(sub_56d9660, "sub_56d9660", 0x56d9660, sub_56d9660, nullptr);

// Verbatim call instructions from the disassembly of [0x56d9660, 0x56d9908) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x56d970b  call qword ptr [0xF99FFA0]
0x56d973c  call qword ptr [0xF99FFA0]
0x56d974d  call 0x9BC830
0x56d98a7  call 0xE935700
0x56d98dc  call 0x9BC830
0x56d98e9  call 0x75740
0x56d9901  call qword ptr [0xF9A8C78]
#endif

// Forward declarations for boundary functions
extern "C" void sub_75740();
extern "C" void* sub_9bc830(std::uint64_t size);
extern "C" void sub_e935700(std::uint64_t a1, std::uint64_t a2, void* a3, void* a4);

using AllocFn = void* (*)(void* allocator, std::uint64_t size);

uintptr_t sub_56d9660(VectorBuffer* self, void* dest, SourceData* src) {
    // Virtual registers (matching x64 ABI register usage in the function)
    VectorBuffer* rsi = self;
    void* rdi = dest;
    SourceData* r15 = src;
    void* rbp = nullptr;
    std::uint64_t r12 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r14 = 0;
    void* rbx = nullptr;
    std::uint64_t rax = 0;
    std::uint64_t rdx = 0;
    void* rcx = nullptr;
    void* allocatorInstance = nullptr;
    AllocatorVTable* vtable = nullptr;
    void* allocated = nullptr;

    // Variables that need to survive goto jumps
    std::uintptr_t aligned = 0;
    std::uintptr_t alignedBegin = 0;
    std::uintptr_t result = 0;

    // 0x56d9660..0x56d96c3: basic block 0
    // 0x56d9660  push r15
    // 0x56d9662  push r14
    // 0x56d9664  push r13
    // 0x56d9666  push r12
    // 0x56d9668  push rsi
    // 0x56d9669  push rdi
    // 0x56d966a  push rbp
    // 0x56d966b  push rbx
    // 0x56d966c  sub rsp,0x28
    // 0x56d9670  mov rsi,rcx
    // 0x56d9673  mov rbp,[rcx]           ; rbp = self->begin
    // 0x56d9676  mov r12,[rcx+8]         ; r12 = self->end
    // 0x56d967a  sub r12,rbp             ; r12 = end - begin (byte count)
    // 0x56d967d  sar r12,3               ; r12 = (end - begin) / 8 (element count)
    // 0x56d9681  inc r12                 ; r12 = element count + 1 (required capacity)
    // 0x56d9684  mov rax,[rcx+0x10]      ; rax = self->capacity
    // 0x56d9688  sub rax,rbp             ; rax = capacity - begin (byte count)
    // 0x56d968b  sar rax,3               ; rax = (capacity - begin) / 8 (current capacity in elements)
    // 0x56d968f  mov r13,rax             ; r13 = current capacity
    // 0x56d9692  shr r13,1               ; r13 = current capacity / 2
    // 0x56d9695  mov rcx,0x1FFFFFFFFFFFFFFF
    // 0x56d969f  mov r9,rcx
    // 0x56d96a2  sub r9,r13              ; r9 = MAX - r13
    // 0x56d96a5  add r13,rax             ; r13 = current capacity / 2 + current capacity = 1.5 * current capacity
    // 0x56d96a8  cmp r13,r12             ; compare new capacity (1.5x) with required (count+1)
    // 0x56d96ab  cmovbe r13,r12          ; if 1.5x <= required, use required
    // 0x56d96af  cmp rax,r9              ; compare current capacity with MAX - 1.5x
    // 0x56d96b2  cmova r13,rcx           ; if current capacity > MAX - 1.5x, use MAX
    // 0x56d96b6  mov rax,r13
    // 0x56d96b9  shr rax,0x3D            ; check overflow (rax >> 61)
    // 0x56d96bd  jne 0x56D98E9           ; if overflow, call sub_75740 (std::length_error)
    // -> if flags(Shr ..) != goto L_0x56d98e9
    // -> if flags(Shr ..) == goto L_0x56d96c3
    L_0x56d9660:;
    rbp = rsi->begin;
    r12 = reinterpret_cast<std::uintptr_t>(rsi->end) - reinterpret_cast<std::uintptr_t>(rbp);
    r12 = r12 >> 3;  // element count
    r12 += 1;  // required capacity = element count + 1

    rax = reinterpret_cast<std::uintptr_t>(rsi->capacity) - reinterpret_cast<std::uintptr_t>(rbp);
    rax = rax >> 3;  // current capacity
    r13 = rax;
    r13 = r13 >> 1;  // current capacity / 2

    constexpr std::uint64_t MAX_CAPACITY = 0x1FFFFFFFFFFFFFFF;
    rdx = MAX_CAPACITY - r13;  // r9 in asm
    r13 = r13 + rax;  // 1.5 * current capacity

    if (r13 <= r12) {
        r13 = r12;  // cmovbe
    }
    if (rax > rdx) {
        r13 = MAX_CAPACITY;  // cmova
    }

    rax = r13 >> 61;  // shr rax, 0x3D (61)
    if (rax != 0) {
        goto L_0x56d98e9;
    }

    // 0x56d96c3..0x56d96d2: basic block 1
    // 0x56d96c3  mov r15,r8            ; r15 = src
    // 0x56d96c6  mov rdi,rdx           ; rdi = dest
    // 0x56d96c9  test r13,r13          ; test newCapacity
    // 0x56d96cc  je 0x56D9752          ; if newCapacity == 0, skip allocation
    // -> if ? == 0 goto L_0x56d9752
    // -> if ? != 0 goto L_0x56d96d2
    L_0x56d96c3:;
    r15 = src;
    rdi = dest;

    if (r13 == 0) {
        goto L_0x56d9752;
    }

    // 0x56d96d2..0x56d96e3: basic block 2
    // 0x56d96d2  lea r14,[r13*8]       ; r14 = newCapacity * 8 (byte size)
    // 0x56d96da  cmp r13,0x200         ; compare newCapacity with 512
    // 0x56d96e1  jb short 0x56D972B    ; if newCapacity < 512, use small allocation path
    // -> if ? <u 0x200 goto L_0x56d972b
    // -> if ? >=u 0x200 goto L_0x56d96e3
    L_0x56d96d2:;
    r14 = r13 * 8;  // allocation size in bytes

    if (r13 < 0x200) {
        goto L_0x56d972b;
    }

    // 0x56d96e3..0x56d96f6: basic block 3
    // 0x56d96e3  mov rax,0x1FFFFFFFFFFFFFFC
    // 0x56d96ed  cmp r13,rax           ; compare newCapacity with MAX-3
    // 0x56d96f0  jae 0x56D98E9         ; if newCapacity >= MAX-3, call sub_75740
    // -> if ? >=u 0x1FFFFFFFFFFFFFFC goto L_0x56d98e9
    // -> if ? <u 0x1FFFFFFFFFFFFFFC goto L_0x56d96f6
    L_0x56d96e3:;
    if (r13 >= 0x1FFFFFFFFFFFFFFC) {
        goto L_0x56d98e9;
    }

    // 0x56d96f6..0x56d971a: basic block 4
    // 0x56d96f6  add r14,0x27          ; r14 = allocationSize + 0x27 (alignment padding)
    // 0x56d96fa  mov rcx,[0x1233E1A8]  ; rcx = allocator instance (global)
    // 0x56d9701  mov rax,[rcx]         ; rax = allocator vtable
    // 0x56d9704  mov rax,[rax+8]       ; rax = allocator->allocate (vtable slot 1)
    // 0x56d9708  mov rdx,r14           ; rdx = size
    // 0x56d970b  call qword ptr [0xF99FFA0]  ; guarded call to allocator->allocate
    // 0x56d9711  test rax,rax
    // 0x56d9714  je 0x56D98D6          ; if allocation failed, fallback to sub_9bc830
    // -> if ret@56d970b == 0 goto L_0x56d98d6
    // -> if ret@56d970b != 0 goto L_0x56d971a
    L_0x56d96f6:;
    r14 += 0x27;  // add alignment padding

    allocatorInstance = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<AllocatorVTable**>(allocatorInstance);
    allocated = reinterpret_cast<AllocFn>(vtable->allocate)(allocatorInstance, r14);

    if (allocated == nullptr) {
        goto L_0x56d98d6;
    }

    // 0x56d971a..0x56d972b: basic block 5
    // 0x56d971a  mov rbx,rax           ; rbx = allocated pointer
    // 0x56d971d  add rbx,0x27          ; rbx = allocated + 0x27
    // 0x56d9721  and rbx,0xFFFFFFFFFFFFFFE0  ; align up to 32 bytes
    // 0x56d9725  mov [rbx-8],rax       ; store original pointer at aligned-8
    // 0x56d9729  jmp short 0x56D9754   ; goto copy loop
    // -> if jmp goto L_0x56d9754
    L_0x56d971a:;
    rbx = allocated;
    aligned = (reinterpret_cast<std::uintptr_t>(rbx) + 0x27) & ~0x1F;
    *reinterpret_cast<void**>(aligned - 8) = allocated;
    rbx = reinterpret_cast<void*>(aligned);
    goto L_0x56d9754;

    // 0x56d972b..0x56d974a: basic block 6
    // 0x56d972b  mov rcx,[0x1233E1A8]  ; rcx = allocator instance
    // 0x56d9732  mov rax,[rcx]         ; rax = allocator vtable
    // 0x56d9735  mov rax,[rax+8]       ; rax = allocator->allocate
    // 0x56d9739  mov rdx,r14           ; rdx = size (without extra padding)
    // 0x56d973c  call qword ptr [0xF99FFA0]  ; call allocator->allocate
    // 0x56d9742  mov rbx,rax           ; rbx = allocated
    // 0x56d9745  test rax,rax
    // 0x56d9748  jne short 0x56D9754   ; if success, goto copy loop
    // -> if ret@56d973c != 0 goto L_0x56d9754
    // -> if ret@56d973c == 0 goto L_0x56d974a
    L_0x56d972b:;
    allocatorInstance = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<AllocatorVTable**>(allocatorInstance);
    allocated = reinterpret_cast<AllocFn>(vtable->allocate)(allocatorInstance, r14);  // r14 without +0x27

    rbx = allocated;
    if (rbx != nullptr) {
        goto L_0x56d9754;
    }

    // 0x56d974a..0x56d9752: basic block 7
    // 0x56d974a  mov rcx,r14           ; rcx = allocationSize
    // 0x56d974d  call 0x9BC830         ; call sub_9bc830 (malloc fallback)
    // -> if fallthrough goto L_0x56d9752
    L_0x56d974a:;
    rbx = sub_9bc830(r14);

    // 0x56d9752..0x56d9754: basic block 8
    // 0x56d9752  xor ebx,ebx           ; rbx = 0 (allocation failed completely)
    // -> if fallthrough goto L_0x56d9754
    L_0x56d9752:;
    rbx = nullptr;

    // 0x56d9754..0x56d9794: basic block 9
    // 0x56d9754  mov r14,rdi           ; r14 = dest
    // 0x56d9757  sub r14,rbp           ; r14 = dest - begin (offset in bytes)
    // 0x56d975a  movzx eax,word ptr [r15]       ; load src.v0
    // 0x56d975e  mov [rbx+r14],ax      ; store to new buffer at dest offset
    // 0x56d9763  movzx eax,word ptr [r15+2]     ; load src.v1
    // 0x56d9768  mov [rbx+r14+2],ax    ; store
    // 0x56d976e  movzx eax,word ptr [r15+4]     ; load src.v2
    // 0x56d9773  mov [rbx+r14+4],ax    ; store
    // 0x56d9779  movzx eax,word ptr [r15+6]     ; load src.v3
    // 0x56d977e  mov [rbx+r14+6],ax    ; store
    // 0x56d9784  mov rcx,[rsi]         ; rcx = self->begin
    // 0x56d9787  mov rax,[rsi+8]       ; rax = self->end
    // 0x56d978b  cmp rdi,rax           ; compare dest with end
    // 0x56d978e  je 0x56D9831          ; if dest == end, goto copy from begin to dest
    // -> if a1 == *(a0+0x8) goto L_0x56d9831
    // -> if a1 != *(a0+0x8) goto L_0x56d9794
    L_0x56d9754:;
    r14 = reinterpret_cast<std::uintptr_t>(rdi) - reinterpret_cast<std::uintptr_t>(rbp);  // dest offset in bytes

    if (rbx != nullptr) {
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rbx) + r14) = r15->v0;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rbx) + r14 + 2) = r15->v1;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rbx) + r14 + 4) = r15->v2;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rbx) + r14 + 6) = r15->v3;
    }

    rcx = rsi->begin;
    rax = reinterpret_cast<std::uintptr_t>(rsi->end);

    if (rdi == reinterpret_cast<void*>(rax)) {
        goto L_0x56d9831;
    }

    // 0x56d9794..0x56d9799: basic block 10
    // 0x56d9794  cmp rcx,rdi           ; compare oldBegin with dest
    // 0x56d9797  je short 0x56D97DB    ; if oldBegin == dest, goto copy from dest to end
    // -> if *(a0) == a1 goto L_0x56d97db
    // -> if *(a0) != a1 goto L_0x56d9799
    L_0x56d9794:;
    if (rcx == rdi) {
        goto L_0x56d97db;
    }

    // 0x56d9799..0x56d97a0: basic block 11
    // 0x56d9799  xor eax,eax           ; rax = 0
    // 0x56d979b  nop [rax+rax]
    // -> if fallthrough goto L_0x56d97a0
    L_0x56d9799:;
    rax = 0;

    // 0x56d97a0..0x56d97d7: basic block 12
    // 0x56d97a0  movzx edx,word ptr [rcx+rax]       ; load from old buffer
    // 0x56d97a4  mov [rbx+rax],dx                   ; store to new buffer
    // 0x56d97a8  movzx edx,word ptr [rcx+rax+2]
    // 0x56d97ad  mov [rbx+rax+2],dx
    // 0x56d97b2  movzx edx,word ptr [rcx+rax+4]
    // 0x56d97b7  mov [rbx+rax+4],dx
    // 0x56d97bc  movzx edx,word ptr [rcx+rax+6]
    // 0x56d97c1  mov [rbx+rax+6],dx
    // 0x56d97c6  lea rdx,[rcx+rax]                  ; rdx = src + rax
    // 0x56d97ca  add rdx,8                          ; rdx += 8
    // 0x56d97ce  add rax,8                          ; rax += 8
    // 0x56d97d2  cmp rdx,rdi                        ; compare src+rax with dest
    // 0x56d97d5  jne short 0x56D97A0                ; loop until copied up to dest
    // -> if ? != a1 goto L_0x56d97a0
    // -> if ? == a1 goto L_0x56d97d7
    L_0x56d97a0:;
    if (rbx != nullptr && rcx != nullptr) {
        std::uintptr_t srcBase = reinterpret_cast<std::uintptr_t>(rcx);
        std::uintptr_t dstBase = reinterpret_cast<std::uintptr_t>(rbx);
        for (; rax < r14; rax += 8) {
            *reinterpret_cast<std::uint16_t*>(dstBase + rax) = *reinterpret_cast<std::uint16_t*>(srcBase + rax);
            *reinterpret_cast<std::uint16_t*>(dstBase + rax + 2) = *reinterpret_cast<std::uint16_t*>(srcBase + rax + 2);
            *reinterpret_cast<std::uint16_t*>(dstBase + rax + 4) = *reinterpret_cast<std::uint16_t*>(srcBase + rax + 4);
            *reinterpret_cast<std::uint16_t*>(dstBase + rax + 6) = *reinterpret_cast<std::uint16_t*>(srcBase + rax + 6);
        }
    }

    // 0x56d97d7..0x56d97db: basic block 13
    // 0x56d97d7  mov rax,[rsi+8]       ; rax = oldEnd
    // -> if fallthrough goto L_0x56d97db
    L_0x56d97d7:;
    rax = reinterpret_cast<std::uintptr_t>(rsi->end);

    // 0x56d97db..0x56d97e4: basic block 14
    // 0x56d97db  cmp rdi,rax           ; compare dest with oldEnd
    // 0x56d97de  je 0x56D9877          ; if dest == oldEnd, goto cleanup
    // -> if a1 == *(a0+0x8) goto L_0x56d9877
    // -> if a1 != *(a0+0x8) goto L_0x56d97e4
    L_0x56d97db:;
    if (rdi == reinterpret_cast<void*>(rax)) {
        goto L_0x56d9877;
    }

    // 0x56d97e4..0x56d97f0: basic block 15
    // 0x56d97e4  lea rcx,[r14+rbx]     ; rcx = newBuffer + destOffset
    // 0x56d97e8  add rcx,0xE           ; rcx += 14 (points after the 4 uint16_t = 8 bytes, plus 6)
    // 0x56d97ec  xor edx,edx           ; rdx = 0
    // 0x56d97ee  xchg ax,ax            ; nop
    // -> if fallthrough goto L_0x56d97f0
    L_0x56d97e4:;
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + r14 + 0xE);
    rdx = 0;

    // 0x56d97f0..0x56d982f: basic block 16
    // 0x56d97f0  movzx r8d,word ptr [rdi+rdx]       ; load from old dest
    // 0x56d97f5  mov [rcx+rdx-6],r8w                ; store to new buffer (offset -6)
    // 0x56d97fb  movzx r8d,word ptr [rdi+rdx+2]
    // 0x56d9801  mov [rcx+rdx-4],r8w
    // 0x56d9807  movzx r8d,word ptr [rdi+rdx+4]
    // 0x56d980d  mov [rcx+rdx-2],r8w
    // 0x56d9813  movzx r8d,word ptr [rdi+rdx+6]
    // 0x56d9819  mov [rcx+rdx],r8w
    // 0x56d981e  lea r8,[rdi+rdx]                   ; r8 = src + rdx
    // 0x56d9822  add r8,8                           ; r8 += 8
    // 0x56d9826  add rdx,8                          ; rdx += 8
    // 0x56d982a  cmp r8,rax                         ; compare src+rdx with oldEnd
    // 0x56d982d  jne short 0x56D97F0                ; loop until copied all remaining
    // -> if ? != *(a0+0x8) goto L_0x56d97f0
    // -> if ? == *(a0+0x8) goto L_0x56d982f
    L_0x56d97f0:;
    if (rbx != nullptr) {
        std::uintptr_t srcPtr = reinterpret_cast<std::uintptr_t>(rdi);
        std::uintptr_t dstBase = reinterpret_cast<std::uintptr_t>(rbx) + r14;
        std::uintptr_t endPtr = rax;
        for (; rdx < (endPtr - srcPtr); rdx += 8) {
            *reinterpret_cast<std::uint16_t*>(dstBase + rdx + 8) = *reinterpret_cast<std::uint16_t*>(srcPtr + rdx);
            *reinterpret_cast<std::uint16_t*>(dstBase + rdx + 10) = *reinterpret_cast<std::uint16_t*>(srcPtr + rdx + 2);
            *reinterpret_cast<std::uint16_t*>(dstBase + rdx + 12) = *reinterpret_cast<std::uint16_t*>(srcPtr + rdx + 4);
            *reinterpret_cast<std::uint16_t*>(dstBase + rdx + 14) = *reinterpret_cast<std::uint16_t*>(srcPtr + rdx + 6);
        }
    }

    // 0x56d982f..0x56d9831: basic block 17
    // 0x56d982f  jmp short 0x56D9877   ; goto cleanup
    // -> if jmp goto L_0x56d9877
    L_0x56d982f:;
    goto L_0x56d9877;

    // 0x56d9831..0x56d9836: basic block 18
    // 0x56d9831  cmp rcx,rdi           ; compare oldBegin with dest
    // 0x56d9834  je short 0x56D987A    ; if oldBegin == dest, goto cleanup (no prefix copy)
    // -> if *(a0) == a1 goto L_0x56d987a
    // -> if *(a0) != a1 goto L_0x56d9836
    L_0x56d9831:;
    rcx = rsi->begin;
    if (rcx == rdi) {
        goto L_0x56d987a;
    }

    // 0x56d9836..0x56d9840: basic block 19
    // 0x56d9836  xor eax,eax           ; rax = 0
    // 0x56d9838  nop [rax+rax]
    // -> if fallthrough goto L_0x56d9840
    L_0x56d9836:;
    rax = 0;

    // 0x56d9840..0x56d9877: basic block 20
    // 0x56d9840  movzx edx,word ptr [rcx+rax]       ; load from old buffer
    // 0x56d9844  mov [rbx+rax],dx                   ; store to new buffer
    // 0x56d9848  movzx edx,word ptr [rcx+rax+2]
    // 0x56d984d  mov [rbx+rax+2],dx
    // 0x56d9852  movzx edx,word ptr [rcx+rax+4]
    // 0x56d9857  mov [rbx+rax+4],dx
    // 0x56d985c  movzx edx,word ptr [rcx+rax+6]
    // 0x56d9861  mov [rbx+rax+6],dx
    // 0x56d9866  lea rdx,[rcx+rax]                  ; rdx = src + rax
    // 0x56d986a  add rdx,8                          ; rdx += 8
    // 0x56d986e  add rax,8                          ; rax += 8
    // 0x56d9872  cmp rdx,rdi                        ; compare src+rax with dest
    // 0x56d9875  jne short 0x56D9840                ; loop until copied up to dest
    // -> if ? != a1 goto L_0x56d9840
    // -> if ? == a1 goto L_0x56d9877
    L_0x56d9840:;
    if (rbx != nullptr && rcx != nullptr) {
        std::uintptr_t srcBase = reinterpret_cast<std::uintptr_t>(rcx);
        std::uintptr_t dstBase = reinterpret_cast<std::uintptr_t>(rbx);
        for (; rax < r14; rax += 8) {
            *reinterpret_cast<std::uint16_t*>(dstBase + rax) = *reinterpret_cast<std::uint16_t*>(srcBase + rax);
            *reinterpret_cast<std::uint16_t*>(dstBase + rax + 2) = *reinterpret_cast<std::uint16_t*>(srcBase + rax + 2);
            *reinterpret_cast<std::uint16_t*>(dstBase + rax + 4) = *reinterpret_cast<std::uint16_t*>(srcBase + rax + 4);
            *reinterpret_cast<std::uint16_t*>(dstBase + rax + 6) = *reinterpret_cast<std::uint16_t*>(srcBase + rax + 6);
        }
    }
    goto L_0x56d9877;

    // 0x56d9877..0x56d987a: basic block 21
    // 0x56d9877  mov rcx,[rsi]         ; rcx = oldBegin
    // -> if fallthrough goto L_0x56d987a
    L_0x56d9877:;
    rcx = rsi->begin;

    // 0x56d987a..0x56d987f: basic block 22
    // 0x56d987a  test rcx,rcx          ; test oldBegin
    // 0x56d987d  je short 0x56D98AC    ; if oldBegin == 0, skip deallocation
    // -> if *(a0) == 0 goto L_0x56d98ac
    // -> if *(a0) != 0 goto L_0x56d987f
    L_0x56d987a:;
    if (rcx == nullptr) {
        goto L_0x56d98ac;
    }

    // 0x56d987f..0x56d988f: basic block 23
    // 0x56d987f  mov rdx,[rsi+0x10]    ; rdx = capacity
    // 0x56d9883  sub rdx,rcx           ; rdx = capacity - begin (byte size)
    // 0x56d9886  cmp rdx,0x1000        ; compare with 4096
    // 0x56d988d  jb short 0x56D98A7    ; if size < 4096, call sub_e935700 (small buffer free)
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0x56d98a7
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0x56d988f
    L_0x56d987f:;
    rdx = reinterpret_cast<std::uintptr_t>(rsi->capacity) - reinterpret_cast<std::uintptr_t>(rcx);

    if (rdx < 0x1000) {
        goto L_0x56d98a7;
    }

    // 0x56d988f..0x56d98a0: basic block 24
    // 0x56d988f  mov rax,[rcx-8]       ; rax = original pointer (stored at aligned-8)
    // 0x56d9893  add rcx,0xFFFFFFFFFFFFFFF8  ; rcx = begin - 8
    // 0x56d9897  sub rcx,rax           ; rcx = (begin - 8) - original = offset
    // 0x56d989a  cmp rcx,0x20          ; compare offset with 32
    // 0x56d989e  jae short 0x56D98EE   ; if offset >= 32, call error handler
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x56d98ee
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x56d98a0
    L_0x56d988f:;
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);
    alignedBegin = reinterpret_cast<std::uintptr_t>(rcx) - 8;
    rdx = alignedBegin - rax;

    if (rdx >= 0x20) {
        goto L_0x56d98ee;
    }

    // 0x56d98a0..0x56d98a7: basic block 25
    // 0x56d98a0  add rdx,0x27          ; rdx = capacitySize + 0x27
    // 0x56d98a4  mov rcx,rax           ; rcx = originalPtr
    // -> if fallthrough goto L_0x56d98a7
    L_0x56d98a0:;
    rdx = (reinterpret_cast<std::uintptr_t>(rsi->capacity) - reinterpret_cast<std::uintptr_t>(rsi->begin)) + 0x27;
    rcx = reinterpret_cast<void*>(rax);

    // 0x56d98a7..0x56d98ac: basic block 26
    // 0x56d98a7  call 0xE935700        ; call sub_e935700 (deallocate)
    // -> if fallthrough goto L_0x56d98ac
    L_0x56d98a7:;
    sub_e935700(reinterpret_cast<std::uint64_t>(rcx), rdx, nullptr, nullptr);

    // 0x56d98ac..0x56d98d6: basic block 27
    // 0x56d98ac  add r14,rbx           ; r14 = destOffset + newBuffer (pointer to inserted elements)
    // 0x56d98af  mov [rsi],rbx         ; self->begin = newBuffer
    // 0x56d98b2  lea rax,[rbx+r12*8]   ; rax = newBuffer + oldElementCount*8 = newEnd
    // 0x56d98b6  mov [rsi+8],rax       ; self->end = newEnd
    // 0x56d98ba  lea rax,[rbx+r13*8]   ; rax = newBuffer + newCapacity*8 = newCapacity
    // 0x56d98be  mov [rsi+0x10],rax    ; self->capacity = newCapacity
    // 0x56d98c2  mov rax,r14           ; return pointer to inserted elements
    // 0x56d98c5  add rsp,0x28
    // 0x56d98c9  pop rbx
    // 0x56d98ca  pop rbp
    // 0x56d98cb  pop rdi
    // 0x56d98cc  pop rsi
    // 0x56d98cd  pop r12
    // 0x56d98cf  pop r13
    // 0x56d98d1  pop r14
    // 0x56d98d3  pop r15
    // 0x56d98d5  ret
    // -> (fall-through / ret / end)
    L_0x56d98ac:;
    result = reinterpret_cast<std::uintptr_t>(rbx) + r14;
    rsi->begin = rbx;
    rsi->end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + (r12 * 8));
    rsi->capacity = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + (r13 * 8));
    return result;

    // 0x56d98d6..0x56d98e9: basic block 28
    // 0x56d98d6  mov rcx,r14           ; rcx = allocationSize
    // 0x56d98d9  mov rbx,rax           ; rbx = 0 (failed allocation)
    // 0x56d98dc  call 0x9BC830         ; call sub_9bc830 (malloc fallback)
    // 0x56d98e1  mov rax,rbx           ; rax = malloc result
    // 0x56d98e4  jmp 0x56D971A         ; goto align and store original pointer
    // -> if jmp goto L_0x56d971a
    L_0x56d98d6:;
    rbx = sub_9bc830(r14);
    allocated = rbx;
    goto L_0x56d971a;

    // 0x56d98e9..0x56d98ee: basic block 29
    // 0x56d98e9  call 0x75740          ; call sub_75740 (std::length_error)
    // -> if fallthrough goto L_0x56d98ee
    L_0x56d98e9:;
    sub_75740();

    // 0x56d98ee..0x56d9908: basic block 30
    // 0x56d98ee  mov qword ptr [rsp+0x20],0  ; clear error handler
    // 0x56d98f7  xor ecx,ecx
    // 0x56d98f9  xor edx,edx
    // 0x56d98fb  xor r8d,r8d
    // 0x56d98fe  xor r9d,r9d
    // 0x56d9901  call qword ptr [0xF9A8C78]  ; call terminate handler
    // 0x56d9907  int3
    // -> (fall-through / ret / end)
    L_0x56d98ee:;
    // This path is unreachable (sub_75740 throws/terminates)
    // But we must match the control flow
    using TerminateFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    reinterpret_cast<TerminateFn>(native::gameData<void*>(0xF9A8C78))(0, 0, 0, 0);
    __debugbreak();  // int3

    return 0;  // unreachable
}

} // namespace native::helpers