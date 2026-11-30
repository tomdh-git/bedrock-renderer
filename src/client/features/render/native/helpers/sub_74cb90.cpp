// LIFT 0x74cb90 size 0x1d1 1.26.62.01 sub_74cb90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_74cb90.h"


namespace native::helpers {

LIFT_FN(sub_74cb90, "sub_74cb90", 0x74cb90, sub_74cb90, nullptr);

// Verbatim call instructions from the disassembly of [0x74cb90, 0x74cd61) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x74cc3b  call qword ptr [0xF99FFA0]
0x74cc6c  call qword ptr [0xF99FFA0]
0x74cc7d  call 0x9BC830
0x74ccae  call 0xEEC6DE0
0x74ccce  call 0xEEC6DE0
0x74cd03  call 0xE935700
0x74cd35  call 0x9BC830
0x74cd42  call 0x75740
0x74cd5a  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x74cb90, 0x74cd61) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using ReportFn = void(__cdecl*)();  // 0x74cd5a  call qword ptr [0xF9A8C78] (terminator via data slot)

float* sub_74cb90(sub_74cb90_rcx* self, float* position, const float* value) {
    // Layout assertions (also asserted in sub_74cb90.h):
    static_assert(offsetof(sub_74cb90_rcx, begin) == 0x0, "sub_74cb90 rcx+0x0 field");
    static_assert(offsetof(sub_74cb90_rcx, end) == 0x8, "sub_74cb90 rcx+0x8 field");
    static_assert(offsetof(sub_74cb90_rcx, capEnd) == 0x10, "sub_74cb90 rcx+0x10 field");
    static_assert(offsetof(sub_74cb90_r8, value) == 0x0, "sub_74cb90 r8+0x0 field");

    // 0x74cb90..0x74cbf3: basic block 0
    // 0x74cba0  mov rsi,rcx
    // 0x74cba3  mov rbp,[rcx]           ; rbp = self->begin
    // 0x74cba6  mov r12,[rcx+8]         ; r12 = self->end
    // 0x74cbaa  sub r12,rbp
    // 0x74cbad  sar r12,2
    // 0x74cbb1  inc r12                 ; r12 = newCount = (end - begin)/4 + 1
    // 0x74cbb4  mov rax,[rcx+0x10]      ; rax = self->capEnd
    // 0x74cbb8  sub rax,rbp
    // 0x74cbbb  sar rax,2               ; rax = cap = (capEnd - begin)/4
    // 0x74cbbf  mov r13,rax
    // 0x74cbc2  shr r13,1               ; r13 = cap/2
    // 0x74cbc5  mov rcx,0x3FFFFFFFFFFFFFFF
    // 0x74cbcf  mov r9,rcx
    // 0x74cbd2  sub r9,r13              ; r9 = maxCap - cap/2
    // 0x74cbd5  add r13,rax             ; r13 = cap/2 + cap = 1.5*cap
    // 0x74cbd8  cmp r13,r12
    // 0x74cbdb  cmovbe r13,r12          ; r13 = max(1.5*cap, newCount)
    // 0x74cbdf  cmp rax,r9
    // 0x74cbe2  cmova r13,rcx           ; if (cap > maxCap - cap/2) r13 = maxCap
    // 0x74cbe6  mov rax,r13             ; rax = newCap
    // 0x74cbe9  shr rax,0x3E
    // 0x74cbed  jne 0x74CD42            ; if (newCap >> 62) != 0 goto L_0x74cd42
    // -> if flags(Shr ..) != goto L_0x74cd42
    // -> if flags(Shr ..) == goto L_0x74cbf3
    L_0x74cb90:;
    float* const begin = self->begin;
    float* const end = self->end;
    float* const capEnd = self->capEnd;

    std::uint64_t newCount = (end - begin) + 1;   // r12 = (f8 - f0)/4 + 1
    const std::uint64_t cap = capEnd - begin;     // rax = (f10 - f0)/4
    std::uint64_t newCap = cap / 2;               // r13 = cap/2
    std::uintptr_t offset = 0;                    // block 9: rax = position - begin (bytes)
    float* dest = nullptr;                        // block 9: r15 = rbx + offset
    const std::uint64_t maxCap = 0x3FFFFFFFFFFFFFFFull;
    std::uint64_t r9 = maxCap - newCap;           // r9 = maxCap - cap/2
    newCap += cap;                                // r13 = cap/2 + cap
    if (newCap <= newCount) newCap = newCount;    // cmovbe r13, r12
    if (cap > r9) newCap = maxCap;                // cmova r13, rcx
    if ((newCap >> 62) != 0) {                    // shr rax,0x3E; jne -> 0x74CD42
        L_0x74cd42:;
        sub_75740();                              // 0x74cd42  call 0x75740
        __assume(false);
    }

    // 0x74cbf3..0x74cc02: basic block 1
    // 0x74cbf3  mov r14,r8              ; r14 = valueSrc
    // 0x74cbf6  mov rdi,rdx             ; rdi = position
    // 0x74cbf9  test r13,r13
    // 0x74cbfc  je 0x74CC82             ; if (newCap == 0) goto L_0x74cc82
    // -> if ? == 0 goto L_0x74cc82
    // -> if ? != 0 goto L_0x74cc02
    L_0x74cbf3:;
    float* pos = position;            // rdi
    const float* valueSrc = value;    // r14
    std::uint8_t* rbx = nullptr;
    std::uint64_t bytes;              // r15 = allocation size in bytes
    if (newCap == 0) goto L_0x74cc82;

    // 0x74cc02..0x74cc13: basic block 2
    // 0x74cc02  lea r15,[r13*4]         ; r15 = newCap * 4 bytes
    // 0x74cc0a  cmp r13,0x400
    // 0x74cc11  jb short 0x74CC5B       ; if (newCap < 0x400) goto L_0x74cc5b
    // -> if ? <u 0x400 goto L_0x74cc5b
    // -> if ? >=u 0x400 goto L_0x74cc13
    L_0x74cc02:;
    bytes = newCap * 4;               // r15 = newCap * 4
    if (newCap < 0x400) goto L_0x74cc5b;

    // 0x74cc13..0x74cc26: basic block 3
    // 0x74cc13  mov rax,0x3FFFFFFFFFFFFFF7
    // 0x74cc1d  cmp r13,rax
    // 0x74cc20  jae 0x74CD42            ; if (newCap >= maxCap - 8) goto L_0x74cd42
    // -> if ? >=u 0x3FFFFFFFFFFFFFF7 goto L_0x74cd42
    // -> if ? <u 0x3FFFFFFFFFFFFFF7 goto L_0x74cc26
    L_0x74cc13:;
    if (newCap >= 0x3FFFFFFFFFFFFFF7ull) goto L_0x74cd42;

    // 0x74cc26..0x74cc4a: basic block 4
    // 0x74cc26  add r15,0x27            ; bytes += 0x27
    // 0x74cc2a  mov rcx,[0x1233E1A8]    ; rcx = gameData heap
    // 0x74cc31  mov rax,[rcx]           ; rax = vfptr
    // 0x74cc34  mov rax,[rax+8]         ; rax = vfptr[1] (the value in RAX at the guarded call)
    // 0x74cc38  mov rdx,r15             ; rdx = bytes
    // 0x74cc3b  call qword ptr [0xF99FFA0]   ; raw = vfptr[1](heap, bytes)
    // 0x74cc41  test rax,rax
    // 0x74cc44  je 0x74CD2F             ; if (raw == 0) goto L_0x74cd2f
    // -> if ret@74cc3b == 0 goto L_0x74cd2f
    // -> if ret@74cc3b != 0 goto L_0x74cc4a
    L_0x74cc26:;
    bytes += 0x27;
    {
        void* const heap = ::native::gameData<void*>(0x1233E1A8);
        void* rax = *reinterpret_cast<void**>(heap);
        rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 8);
        using AllocFn = void* (__cdecl*)(void*, std::uint64_t);
        void* const raw = reinterpret_cast<AllocFn>(rax)(heap, bytes);
        if (raw == nullptr) goto L_0x74cd2f;
        // 0x74cc4a..0x74cc5b: basic block 5
        // 0x74cc4a  mov rbx,rax         ; rbx = raw
        // 0x74cc4d  add rbx,0x27        ; rbx += 0x27
        // 0x74cc51  and rbx,0xFFFFFFFFFFFFFFE0  ; rbx &= ~31 (align up via header adjust)
        // 0x74cc55  mov [rbx-8],rax     ; store original pointer below the aligned block
        // 0x74cc59  jmp short 0x74CC84  ; goto L_0x74cc84
        // -> if jmp goto L_0x74cc84
        L_0x74cc4a:;
        rbx = reinterpret_cast<std::uint8_t*>(raw);
        rbx += 0x27;
        rbx = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rbx) & ~0x1Fui64);
        *reinterpret_cast<void**>(rbx - 8) = raw;
    }
    goto L_0x74cc84;

    // 0x74cc5b..0x74cc7a: basic block 6
    // 0x74cc5b  mov rcx,[0x1233E1A8]
    // 0x74cc62  mov rax,[rcx]
    // 0x74cc65  mov rax,[rax+8]
    // 0x74cc69  mov rdx,r15             ; rdx = bytes (newCap * 4, no +0x27)
    // 0x74cc6c  call qword ptr [0xF99FFA0]
    // 0x74cc72  mov rbx,rax
    // 0x74cc75  test rax,rax
    // 0x74cc78  jne short 0x74CC84      ; if (raw != 0) goto L_0x74cc84 (no adjustment)
    // 0x74cc7a  mov rcx,r15
    // 0x74cc7d  call 0x9BC830           ; sub_9bc830(bytes) (noreturn)
    // -> if ret@74cc6c != 0 goto L_0x74cc84
    // -> if ret@74cc6c == 0 goto L_0x74cc7a
    L_0x74cc5b:;
    {
        void* const heap = ::native::gameData<void*>(0x1233E1A8);
        void* rax = *reinterpret_cast<void**>(heap);
        rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 8);
        using AllocFn = void* (__cdecl*)(void*, std::uint64_t);
        void* const raw = reinterpret_cast<AllocFn>(rax)(heap, bytes);
        if (raw != nullptr) {
            rbx = reinterpret_cast<std::uint8_t*>(raw);
            goto L_0x74cc84;
        }
    }
    // 0x74cc7a..0x74cc82: basic block 7
    L_0x74cc7a:;
    sub_9bc830(bytes);                  // 0x74cc7d  call 0x9BC830 (noreturn)
    __assume(false);

    // 0x74cc82..0x74cc84: basic block 8
    // 0x74cc82  xor ebx,ebx             ; rbx = 0
    // -> if fallthrough goto L_0x74cc84
    L_0x74cc82:;
    rbx = nullptr;

    // 0x74cc84..0x74cc9e: basic block 9
    // 0x74cc84  mov rax,rdi             ; rax = position
    // 0x74cc87  sub rax,rbp             ; rax = position - begin (bytes)
    // 0x74cc8a  lea r15,[rbx+rax]       ; r15 = dest = rbx + offset
    // 0x74cc8e  movss xmm0,[r14]        ; xmm0 = *valueSrc
    // 0x74cc93  movss [rbx+rax],xmm0    ; *dest = *value
    // 0x74cc98  cmp rdi,[rsi+8]         ; position vs self->end
    // 0x74cc9c  je short 0x74CCC2       ; if (position == end) goto L_0x74ccc2
    // -> if a1 == *(a0+0x8) goto L_0x74ccc2
    // -> if a1 != *(a0+0x8) goto L_0x74cc9e
    L_0x74cc84:;
    offset = reinterpret_cast<std::uint8_t*>(pos) - reinterpret_cast<std::uint8_t*>(begin);
    dest = reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rbx) + offset);
    *dest = *valueSrc;
    if (pos == end) goto L_0x74ccc2;

    // 0x74cc9e..0x74ccc2: basic block 10
    // 0x74cc9e  lea r14,[r15+4]         ; r14 = dest + 1 float
    // 0x74cca2  mov rdx,[rsi]           ; rdx = begin
    // 0x74cca5  mov r8,rdi
    // 0x74cca8  sub r8,rdx              ; r8 = position - begin (bytes)
    // 0x74ccab  mov rcx,rbx
    // 0x74ccae  call 0xEEC6DE0          ; memmove(rbx, begin, offset)
    // 0x74ccb3  mov r8,[rsi+8]
    // 0x74ccb7  sub r8,rdi              ; r8 = end - position (bytes)
    // 0x74ccba  mov rcx,r14
    // 0x74ccbd  mov rdx,rdi
    // 0x74ccc0  jmp short 0x74CCCE
    // -> if jmp goto L_0x74ccce
    L_0x74cc9e:;
    {
        float* const nextDest = reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(dest) + 4);
        native::sub_eec6de0(rbx, begin, offset);
        const std::uint64_t remaining =
            reinterpret_cast<std::uint8_t*>(end) - reinterpret_cast<std::uint8_t*>(pos);
        native::sub_eec6de0(nextDest, pos, remaining);
    }
    goto L_0x74ccce;

    // 0x74ccc2..0x74ccce: basic block 11
    // 0x74ccc2  mov rdx,[rsi]           ; rdx = begin
    // 0x74ccc5  sub rdi,rdx             ; rdi = position - begin (bytes) == offset
    // 0x74ccc8  mov rcx,rbx
    // 0x74cccb  mov r8,rdi              ; r8 = offset
    // -> if fallthrough goto L_0x74ccce
    L_0x74ccc2:;
    native::sub_eec6de0(rbx, begin, offset);

    // 0x74ccce..0x74ccdb: basic block 12
    // 0x74ccce  call 0xEEC6DE0          ; already emitted above in block 10/11
    // 0x74ccd3  mov rcx,[rsi]           ; rcx = begin
    // 0x74ccd6  test rcx,rcx
    // 0x74ccd9  je short 0x74CD08       ; if (begin == 0) goto L_0x74cd08 (skip free)
    // -> if *(a0) == 0 goto L_0x74cd08
    // -> if *(a0) != 0 goto L_0x74ccdb
    L_0x74ccce:;
    if (begin == nullptr) goto L_0x74cd08;

    // 0x74ccdb..0x74cceb: basic block 13
    // 0x74ccdb  mov rdx,[rsi+0x10]      ; rdx = capEnd
    // 0x74ccdf  sub rdx,rcx             ; rdx = capEnd - begin (bytes)
    // 0x74cce2  cmp rdx,0x1000
    // 0x74cce9  jb short 0x74CD03       ; if (totalBytes < 0x1000) goto L_0x74cd03
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0x74cd03
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0x74cceb
    L_0x74ccdb:;
    std::uint64_t totalBytes;         // rdx = capEnd - begin (bytes)
    totalBytes =
        reinterpret_cast<std::uint8_t*>(capEnd) - reinterpret_cast<std::uint8_t*>(begin);
    if (totalBytes < 0x1000) {
        // 0x74cd03..0x74cd08: basic block 16
        // 0x74cd03  call 0xE935700      ; sub_e935700(begin)
        // -> if fallthrough goto L_0x74cd08
        L_0x74cd03:;
        native::sub_e935700(begin);
        goto L_0x74cd08;
    }

    // 0x74cceb..0x74ccfc: basic block 14
    // 0x74cceb  mov rax,[rcx-8]         ; rax = original alloc pointer stored below begin
    // 0x74ccef  add rcx,0xFFFFFFFFFFFFFFF8  ; rcx = begin - 8
    // 0x74ccf3  sub rcx,rax             ; rcx = (begin - 8) - origPtr
    // 0x74ccf6  cmp rcx,0x20
    // 0x74ccfa  jae short 0x74CD47      ; if (rcx >= 0x20) goto L_0x74cd47
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x74cd47
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x74ccfc
    L_0x74cceb:;
    {
        void* const origPtr = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(begin) - 8);
        const std::uintptr_t adj =
            reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(begin) - 8) -
            reinterpret_cast<std::uintptr_t>(origPtr);
        if (adj >= 0x20) goto L_0x74cd47;
        // 0x74ccfc..0x74cd03: basic block 15
        // 0x74ccfc  add rdx,0x27        ; dead value
        // 0x74cd00  mov rcx,rax         ; rcx = origPtr
        // -> if fallthrough goto L_0x74cd03
        L_0x74ccfc:;
        native::sub_e935700(origPtr);   // 0x74cd03  call 0xE935700
    }

    // 0x74cd08..0x74cd2f: basic block 17
    // 0x74cd08  mov [rsi],rbx           ; self->begin = rbx
    // 0x74cd0b  lea rax,[rbx+r12*4]     ; self->end = rbx + newCount*4 bytes
    // 0x74cd0f  mov [rsi+8],rax
    // 0x74cd13  lea rax,[rbx+r13*4]     ; self->capEnd = rbx + newCap*4 bytes
    // 0x74cd17  mov [rsi+0x10],rax
    // 0x74cd1b  mov rax,r15             ; return value = dest
    // 0x74cd1e  add rsp,0x28
    // 0x74cd22  pop rbx
    // 0x74cd23  pop rbp
    // 0x74cd24  pop rdi
    // 0x74cd25  pop rsi
    // 0x74cd26  pop r12
    // 0x74cd28  pop r13
    // 0x74cd2a  pop r14
    // 0x74cd2c  pop r15
    // 0x74cd2e  ret
    // -> (fall-through / ret / end)
    L_0x74cd08:;
    self->begin = reinterpret_cast<float*>(rbx);
    self->end = reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rbx) + newCount * 4);
    self->capEnd = reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rbx) + newCap * 4);
    return dest;

    // 0x74cd2f..0x74cd42: basic block 18
    // 0x74cd2f  mov rcx,r15             ; rcx = bytes
    // 0x74cd32  mov rbx,rax             ; rbx = raw (0)
    // 0x74cd35  call 0x9BC830           ; sub_9bc830(bytes) (noreturn)
    // 0x74cd3a  mov rax,rbx
    // 0x74cd3d  jmp 0x74CC4A            ; goto L_0x74cc4a (dead: sub_9bc830 does not return)
    // -> if jmp goto L_0x74cc4a
    L_0x74cd2f:;
    sub_9bc830(bytes);
    __assume(false);

    // 0x74cd47..0x74cd61: basic block 20
    // 0x74cd47  mov qword ptr [rsp+0x20],0
    // 0x74cd50  xor ecx,ecx
    // 0x74cd52  xor edx,edx
    // 0x74cd54  xor r8d,r8d
    // 0x74cd57  xor r9d,r9d
    // 0x74cd5a  call qword ptr [0xF9A8C78]   ; terminator via data slot
    // 0x74cd60  int3
    // -> (fall-through / ret / end)
    L_0x74cd47:;
    {
        ::native::gameData<ReportFn>(0xF9A8C78)();
    }
    __assume(false);
}

} // namespace native::helpers
