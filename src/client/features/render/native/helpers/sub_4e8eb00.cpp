// LIFT 0x4e8eb00 size 0x16f 1.26.62.01 sub_4e8eb00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4e8eb00.h"


namespace native {

// sub_e935700 (0xe935700, size 0x5): tail jump to sub_392960.
// Lift-set callee, forward-declared here and called directly by the lifted body.
// Argument arrives in RCX, result in RAX (result discarded by this function).
void* sub_e935700(void* a0);

} // namespace native

namespace native::helpers {

// Boundary callees (docs/data/native_boundary.tsv):
//   sub_eec6ed0 - CRT import thunk; RCX=dst, RDX=0, R8=byte count, return ignored
//   sub_9bc830  - allocator; RCX=size, result in RAX (discarded here)
native::Boundary<void*, void*, std::uintptr_t, void*> sub_eec6ed0("sub_eec6ed0");
native::Boundary<void*, void*> sub_9bc830("sub_9bc830");

// Game data read by this function (through Lift.h; no extern declarations).
//   0x1233E1A8 - global holding the allocator object pointer
//   0xEF9FDB0  - 16-byte read-only constant; its high qword at +8 is used
static constexpr std::uintptr_t kRvaAllocatorGlobal = 0x1233E1A8;
static constexpr std::uintptr_t kRvaConstant = 0xEF9FDB0;

LIFT_FN(sub_4e8eb00, "sub_4e8eb00", 0x4e8eb00, sub_4e8eb00, nullptr);

// Layout assertions for liftcheck (struct definitions live in the .h)
static_assert(offsetof(sub_4e8eb00_self, f0) == 0x0, "sub_4e8eb00 self+0x0 field");
static_assert(offsetof(sub_4e8eb00_self, tail) == 0x18, "sub_4e8eb00 self+0x18 field");
static_assert(sizeof(sub_4e8eb00_self) >= 0x20, "sub_4e8eb00 self sizeof lower bound");
static_assert(offsetof(sub_4e8eb00_node, f0) == 0x0, "sub_4e8eb00 node+0x0 field");
static_assert(offsetof(sub_4e8eb00_node, f8) == 0x8, "sub_4e8eb00 node+0x8 field");
static_assert(offsetof(sub_4e8eb00_node, f10) == 0x10, "sub_4e8eb00 node+0x10 field");
static_assert(offsetof(sub_4e8eb00_node, f18) == 0x18, "sub_4e8eb00 node+0x18 field");
static_assert(sizeof(sub_4e8eb00_node) >= 0x20, "sub_4e8eb00 node sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x4e8eb00, 0x4e8ec6f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// The `call qword ptr [0xF99FFA0]` lines are guarded indirect calls: the target is the value
// left in RAX by the immediately preceding vtable-slot load, lifted as a direct call to that pointer.
#if 0
0x4e8eb78  call 0xE935700
0x4e8eb9f  call qword ptr [0xF99FFA0]
0x4e8ebcc  call qword ptr [0xF99FFA0]
0x4e8ebf8  call qword ptr [0xF99FFA0]
0x4e8ec14  call 0xEEC6ED0
0x4e8ec59  call 0x9BC830
0x4e8ec67  call 0x9BC830
#endif

// Ranges: every instruction of [0x4e8eb00, 0x4e8ec6f) is covered by a block range comment
// and/or a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_4e8eb00(void* self) {
    auto* s = static_cast<sub_4e8eb00_self*>(self);

    // 0x4e8eb00..0x4e8eb26: block 0
    // 0x4e8eb00  push rbp
    // 0x4e8eb01  push r15
    // 0x4e8eb03  push r14
    // 0x4e8eb05  push rsi
    // 0x4e8eb06  push rdi
    // 0x4e8eb07  push rbx
    // 0x4e8eb08  sub rsp,0x28
    // 0x4e8eb0c  lea rbp,[rsp+0x20]
    // 0x4e8eb11  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x4e8eb19  mov rbx,[rcx]                                 ; head = self->f0[0]
    // 0x4e8eb1c  cmp qword ptr [rbx],0
    // 0x4e8eb20  je 0x4E8EC47                                  ; if head->f0 == 0 goto ret
    auto* head = static_cast<sub_4e8eb00_node*>(s->f0[0]);
    if (head->f0 == nullptr) {
        return reinterpret_cast<uintptr_t>(s->tail);
    }

    // 0x4e8eb26..0x4e8eb49: block 1
    // 0x4e8eb26  mov rdi,[rbx+0x18]                            ; prev = head->f18
    // 0x4e8eb2a  mov rax,[rbx+8]                               ; count = head->f8
    // 0x4e8eb2e  mov rsi,[rbx+0x10]                            ; owner = head->f10
    // 0x4e8eb32  cmp rax,[rdi+8]                               ; count == prev->f8 ?
    // 0x4e8eb36  sete dl
    // 0x4e8eb39  lea r8,[rsi+rsi]                              ; twoOwner = owner + owner
    // 0x4e8eb3d  cmp rax,r8
    // 0x4e8eb40  setb al                                       ; count <u twoOwner ?
    // 0x4e8eb43  and al,dl
    // 0x4e8eb45  cmp al,1
    // 0x4e8eb47  jne short 0x4E8EB61                           ; if !=1 goto block3
    void* owner = head->f10;
    auto* prev = static_cast<sub_4e8eb00_node*>(head->f18);
    std::uint64_t count = head->f8;
    std::uint64_t twoOwner = reinterpret_cast<std::uintptr_t>(owner) +
                             reinterpret_cast<std::uintptr_t>(owner);
    bool takeEarlyReturn = (count == prev->f8) &&
                           (count < twoOwner);

    // 0x4e8eb49..0x4e8eb61: block 2
    // 0x4e8eb49  mov qword ptr [rdi+0x10],0                    ; prev->f10 = 0
    // 0x4e8eb51  mov rax,[rcx]                                 ; head = self->f0[0]
    // 0x4e8eb54  mov qword ptr [rax+0x10],0                    ; head->f10 = 0
    // 0x4e8eb5c  jmp 0x4E8EC47                                 ; goto ret
    if (takeEarlyReturn) {
        prev->f10 = nullptr;
        head->f10 = nullptr;
        return reinterpret_cast<uintptr_t>(s->tail);
    }

    // 0x4e8eb61..0x4e8eb6e: block 3  (0x4e8eb6e xchg ax,ax is padding, no-op)
    // 0x4e8eb61  mov r14,rcx                                    ; self saved
    // 0x4e8eb64  mov qword ptr [rbx+0x18],0                    ; head->f18 = 0
    // 0x4e8eb6c  jmp short 0x4E8EB85                           ; goto block6
    head->f18 = nullptr;
    auto* cur = static_cast<sub_4e8eb00_node*>(prev);

    // 0x4e8eb85..0x4e8eb91: block 6   /   0x4e8eb70..0x4e8eb85: block 5   /   0x4e8eb91..0x4e8eba8: block 7
    // Walk the node list starting at head->f18.
    for (;;) {
        // 0x4e8eb85..0x4e8eb91: block 6
        // 0x4e8eb85  mov r15,[rdi]                              ; next = cur->f0
        // 0x4e8eb88  mov rdx,[rdi+0x18]                         ; prevOfCur = cur->f18
        // 0x4e8eb8c  test rdx,rdx
        // 0x4e8eb8f  je short 0x4E8EB70                         ; if prevOfCur == 0 goto block5
        // otherwise fall to block 7
        auto* next = static_cast<sub_4e8eb00_node*>(cur->f0);
        auto* prevOfCur = static_cast<sub_4e8eb00_node*>(cur->f18);

        void* callArg;
        if (prevOfCur == nullptr) {
            // 0x4e8eb70..0x4e8eb85: block 5 (entered with rdi == cur)
            // 0x4e8eb70  mov edx,0x20
            // 0x4e8eb75  mov rcx,rdi
            // 0x4e8eb78  call 0xE935700                         ; sub_e935700(cur)
            callArg = cur;
        } else {
            // 0x4e8eb91..0x4e8eba8: block 7
            // 0x4e8eb91  mov rcx,[0x1233E1A8]                   ; allocator
            // 0x4e8eb98  mov rax,[rcx]
            // 0x4e8eb9b  mov rax,[rax+0x10]                     ; vtable slot 1 (offset 0x10)
            // 0x4e8eb9f  call qword ptr [0xF99FFA0]             ; call vtable[2](allocator, prevOfCur)
            // 0x4e8eba6  jmp short 0x4E8EB70                    ; goto block 5 with rdi = result
            void* allocator = native::gameData<void*>(kRvaAllocatorGlobal);
            void** vtable = *reinterpret_cast<void***>(allocator);
            using Fn1 = void*(*)(void*, std::uintptr_t);
            Fn1 fn1 = reinterpret_cast<Fn1>(vtable[2]); // offset 0x10 = index 2
            void* slotResult = fn1(allocator, reinterpret_cast<std::uintptr_t>(prevOfCur));
            // 0x4e8eb70..0x4e8eb85: block 5 (entered with rdi == slotResult)
            // 0x4e8eb78  call 0xE935700                         ; sub_e935700(slotResult)
            callArg = slotResult;
        }
        (void)native::sub_e935700(callArg);

        cur = next;
        // 0x4e8eb80  test r15,r15
        // 0x4e8eb83  je short 0x4E8EBA8                         ; if next == 0 goto block8
        if (cur == nullptr) {
            break;
        }
    }

    // 0x4e8eba8..0x4e8ebdb: block 8
    // 0x4e8eba8  xorps xmm0,xmm0
    // 0x4e8ebab  movups [rbx],xmm0                              ; head->f0 = 0; head->f8 = 0
    // 0x4e8ebae  mov qword ptr [rbx+0x10],0                     ; head->f10 = 0
    // 0x4e8ebb6  mov r14,[r14]                                  ; self = self->f0[0] (head, unchanged)
    // 0x4e8ebb9  mov rcx,[0x1233E1A8]                           ; allocator
    // 0x4e8ebc0  mov rax,[rcx]
    // 0x4e8ebc3  mov rax,[rax+8]                                ; vtable slot 0 (offset 0x8)
    // 0x4e8ebc7  mov edx,0x20
    // 0x4e8ebcc  call qword ptr [0xF99FFA0]                     ; call vtable[1](allocator, 0x20)
    // 0x4e8ebd3  mov rdi,rax                                    ; newNode = result
    // 0x4e8ebd6  test rax,rax
    // 0x4e8ebd9  je short 0x4E8EC54                             ; if newNode == 0 goto block13
    head->f0 = nullptr;
    head->f8 = 0;
    head->f10 = nullptr;
    {
        void* allocator = native::gameData<void*>(kRvaAllocatorGlobal);
        void** vtable = *reinterpret_cast<void***>(allocator);
        using Fn0 = void*(*)(void*, std::uintptr_t);
        Fn0 fn0 = reinterpret_cast<Fn0>(vtable[1]); // offset 0x8 = index 1
        auto* newNode = static_cast<sub_4e8eb00_node*>(fn0(allocator, 0x20));
        // 0x4e8ec54..0x4e8ec64: block 13
        // 0x4e8ec54  mov ecx,0x20
        // 0x4e8ec59  call 0x9BC830                                  ; sub_9bc830(0x20), result discarded
        // 0x4e8ec5f  jmp 0x4E8EBDB                                  ; goto block 9 (newNode still 0)
        if (newNode == nullptr) {
            (void)sub_9bc830(reinterpret_cast<void*>(0x20));
        }

        // 0x4e8ebdb..0x4e8ec07: block 9   /   0x4e8ec07..0x4e8ec0c: block 10   /   0x4e8ec64..0x4e8ec6f: block 14
        // 0x4e8ebdb  mov [rdi+8],rsi                                ; newNode->f8 = owner
        // 0x4e8ebdf  mov qword ptr [rdi+0x10],0                     ; newNode->f10 = 0
        // 0x4e8ebe7  mov rcx,[0x1233E1A8]                           ; allocator
        // 0x4e8ebee  mov rax,[rcx]
        // 0x4e8ebf1  mov rax,[rax+8]                                ; vtable slot 0 (offset 0x8)
        // 0x4e8ebf5  mov rdx,rsi
        // 0x4e8ebf8  call qword ptr [0xF99FFA0]                     ; call vtable[1](allocator, owner)
        // 0x4e8ebff  mov rbx,rax                                    ; newNode2 = result
        // 0x4e8ec02  test rsi,rsi
        // 0x4e8ec05  je short 0x4E8EC0C                             ; if owner == 0 goto block11
        // 0x4e8ec07  test rbx,rbx
        // 0x4e8ec0a  je short 0x4E8EC64                             ; if newNode2 == 0 goto block14
        newNode->f8 = reinterpret_cast<std::uintptr_t>(owner);
        newNode->f10 = nullptr;
        auto* newNode2 = static_cast<sub_4e8eb00_node*>(fn0(allocator, reinterpret_cast<std::uintptr_t>(owner)));
        if (owner != nullptr && newNode2 == nullptr) {
            // 0x4e8ec64..0x4e8ec6f: block 14
            // 0x4e8ec64  mov rcx,rsi
            // 0x4e8ec67  call 0x9BC830                              ; sub_9bc830(owner)
            // 0x4e8ec6d  jmp short 0x4E8EC0C                        ; goto block 11
            (void)sub_9bc830(owner);
        }

        // 0x4e8ec0c..0x4e8ec47: block 11
        // 0x4e8ec0c  mov rcx,rbx
        // 0x4e8ec0f  xor edx,edx
        // 0x4e8ec11  mov r8,rsi
        // 0x4e8ec14  call 0xEEC6ED0                                 ; sub_eec6ed0(newNode2, 0, owner)
        // 0x4e8ec19  mov [rdi+0x18],rbx                             ; newNode->f18 = newNode2
        // 0x4e8ec1d  mov rax,[r14+0x18]                             ; oldTail = self->tail
        // 0x4e8ec21  mov [rdi],rax                                  ; newNode->f0 = oldTail
        // 0x4e8ec24  mov [r14+0x18],rdi                             ; self->tail = newNode
        // 0x4e8ec28  movdqu xmm0,[r14]                              ; xmm0 = {self->f0[0], self->f0[1]}
        // 0x4e8ec2d  movq xmm1,rsi                                  ; xmm1 = {owner, 0}
        // 0x4e8ec32  movdqa xmm2,[0xEF9FDB0]                        ; xmm2 = {C0, C1}
        // 0x4e8ec3a  punpcklqdq xmm2,xmm1                           ; xmm2 = {C1, owner}
        // 0x4e8ec3e  paddq xmm2,xmm0                                ; xmm2 = {C1+head, owner+tag}
        // 0x4e8ec42  movdqu [r14],xmm2                              ; self->f0 = {C1+head, owner+tag}
        // 0x4e8ec47                                                ; ret (RAX = oldTail)
        std::uintptr_t constantHigh = native::gameData<std::uint64_t>(kRvaConstant + 8);
        (void)sub_eec6ed0(newNode2, 0, owner);
        void* oldTail = s->tail;
        newNode->f18 = newNode2;
        newNode->f0 = oldTail;
        s->tail = newNode;
        s->f0[0] = reinterpret_cast<void*>(
            reinterpret_cast<std::uintptr_t>(s->f0[0]) + constantHigh);
        s->f0[1] = reinterpret_cast<void*>(
            reinterpret_cast<std::uintptr_t>(s->f0[1]) +
            reinterpret_cast<std::uintptr_t>(owner));
        return reinterpret_cast<uintptr_t>(oldTail);
    }
}

} // namespace native::helpers