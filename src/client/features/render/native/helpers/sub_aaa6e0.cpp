// LIFT 0xaaa6e0 size 0xd7 1.26.62.01 sub_aaa6e0
#include "client/features/render/native/Lift.h"
#include "sub_aaa6e0.h"

namespace native {
extern void* sub_e935700(void*, std::uint64_t);
extern void sub_a89240(void*);

// 0xaaa6e0..0xaaa7b6
#if 0
0xaaa6e0  push r14
0xaaa6e2  push rsi
0xaaa6e3  push rdi
0xaaa6e4  push rbx
0xaaa6e5  sub rsp,0x48
0xaaa6e9  movaps [rsp+0x30],xmm6
0xaaa6ee  mov rsi,rcx
0xaaa6f1  mov rax,[rcx]
0xaaa6f4  mov rcx,[rax+8]
0xaaa6f8  mov qword ptr [rcx],0
0xaaa6ff  mov rdi,[rax]
0xaaa702  test rdi,rdi
0xaaa705  je short 0xAAA782
0xaaa707  xorps xmm6,xmm6
0xaaa70a  jmp short 0xAAA746
0xaaa70c  nop [rax]
0xaaa710  lea r14,[rdi+0x178]
0xaaa717  call 0xE935700
0xaaa71c  movups [r14],xmm6
0xaaa720  mov qword ptr [r14+0x10],0
0xaaa728  lea rcx,[rdi+0x18]
0xaaa72c  call 0xA89240
0xaaa731  mov edx,0x190
0xaaa736  mov rcx,rdi
0xaaa739  call 0xE935700
0xaaa73e  mov rdi,rbx
0xaaa741  test rbx,rbx
0xaaa744  je short 0xAAA782
0xaaa746  mov rbx,[rdi]
0xaaa749  mov rcx,[rdi+0x178]
0xaaa750  test rcx,rcx
0xaaa753  je short 0xAAA728
0xaaa755  mov rdx,[rdi+0x188]
0xaaa75c  sub rdx,rcx
0xaaa75f  cmp rdx,0x1000
0xaaa766  jb short 0xAAA710
0xaaa768  mov rax,[rcx-8]
0xaaa76c  add rcx,0xFFFFFFFFFFFFFFF8
0xaaa770  sub rcx,rax
0xaaa773  cmp rcx,0x20
0xaaa777  jae short 0xAAA79D
0xaaa779  add rdx,0x27
0xaaa77d  mov rcx,rax
0xaaa780  jmp short 0xAAA710
0xaaa782  mov rcx,[rsi]
0xaaa785  mov edx,0x190
0xaaa78a  movaps xmm6,[rsp+0x30]
0xaaa78f  add rsp,0x48
0xaaa793  pop rbx
0xaaa794  pop rdi
0xaaa795  pop rsi
0xaaa796  pop r14
0xaaa798  jmp 0xE935700
0xaaa79d  mov qword ptr [rsp+0x20],0
0xaaa7a6  xor ecx,ecx
0xaaa7a8  xor edx,edx
0xaaa7aa  xor r8d,r8d
0xaaa7ad  xor r9d,r9d
0xaaa7b0  call qword ptr [0xF9A8C78]
0xaaa7b6  int3
#endif

void* sub_aaa6e0(void* a0) {
    auto p = *reinterpret_cast<sub_aaa6e0Layout**>(a0);
    auto link = p->clearTarget;
    *reinterpret_cast<std::uintptr_t*>(link) = 0;
    auto node = reinterpret_cast<sub_aaa6e0NodeLayout*>(p->first);
    if (!node) goto done;
    for (;;) {
        auto next = reinterpret_cast<sub_aaa6e0NodeLayout*>(node->next);
        auto begin = node->bufferBegin;
        if (begin) {
            auto end = node->bufferEnd;
            auto size = end - begin;
            std::uintptr_t free_ptr = begin;
            if (size >= 0x1000) {
                auto base = *reinterpret_cast<std::uintptr_t*>(begin - 8);
                auto delta = begin - 8 - base;
                if (delta >= 0x20) {
                    native::gameData<void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(0xF9A8C78)(0, 0, 0, 0, 0);
                    __assume(false);
                }
                size += 0x27;
                free_ptr = base;
            }
            sub_e935700(reinterpret_cast<void*>(free_ptr), size);
            node->bufferBegin = 0;
            node->bufferAux = 0;
            node->bufferEnd = 0;
        }
        sub_a89240(reinterpret_cast<std::byte*>(node) + 0x18);
        sub_e935700(node, 0x190);
        node = next;
        if (!node) break;
    }
done:
    return sub_e935700(p, 0x190);
}
}

LIFT_FN(aaa6e0, "sub_aaa6e0", 0xAAA6E0, ::native::sub_aaa6e0, nullptr);
