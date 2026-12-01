// LIFT 0xc283f10 size 0xe5 1.26.62.01 sub_c283f10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c283f10.h"


namespace native::helpers {

LIFT_FN(sub_c283f10, "sub_c283f10", 0xc283f10, sub_c283f10, nullptr);

// Verbatim call instructions from the disassembly of [0xc283f10, 0xc283ff5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc283f46  call 0xBC752F0
0xc283f83  call 0xE935700
0xc283fb8  call 0xE935700
0xc283fee  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc283f10, 0xc283ff5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c283f10(void* self) {
    auto* ctx = static_cast<sub_c283f10_rcx*>(self);
    auto* rbp = reinterpret_cast<sub_c283f10_rbp*>(reinterpret_cast<uintptr_t>(_AddressOfReturnAddress()) - 1); // rbp points to stack cookie at [rbp]
    auto& frame = *rbp;

    // 0xc283f10..0xc283f30: basic block 0
    // 0xc283f10  push rbp
    // 0xc283f11  push rsi
    // 0xc283f12  push rdi
    // 0xc283f13  push rbx
    // 0xc283f14  sub rsp,0x38
    // 0xc283f18  lea rbp,[rsp+0x30]
    // 0xc283f1d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xc283f25  mov rsi,rcx
    // 0xc283f28  mov rdi,[rcx+0x10]
    // 0xc283f2c  mov rbx,rdi
    // 0xc283f2f  nop
    // -> if fallthrough goto L_0xc283f30
    frame.stackCookie = 0xFFFFFFFFFFFFFFFE;
    void* listHead = ctx->listHead;
    void* current = listHead;
    sub_c283f10_rax* objAt10 = nullptr;
    void* subListCurrent = nullptr;

    // 0xc283f30..0xc283f38: basic block 1
    // 0xc283f30  mov rbx,[rbx]
    // 0xc283f33  cmp rbx,rdi
    // 0xc283f36  je short 0xC283F4E
    // -> if current->next == listHead goto L_0xc283f4e
    // -> if current->next != listHead goto L_0xc283f38
    while (true) {
        current = reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(current));

        if (current == listHead) {
            // 0xc283f4e..0xc283f57: basic block 3
            // 0xc283f4e  mov rcx,[rsi+0x20]
            // 0xc283f52  test rcx,rcx
            // 0xc283f55  je short 0xC283F96
            // -> if *(a0+0x20) == 0 goto L_0xc283f96
            // -> if *(a0+0x20) != 0 goto L_0xc283f57
            void* bufferStart = ctx->bufferStart;
            if (!bufferStart) {
                goto L_0xc283f96;
            }

            // 0xc283f57..0xc283f67: basic block 4
            // 0xc283f57  mov rdx,[rsi+0x30]
            // 0xc283f5b  sub rdx,rcx
            // 0xc283f5e  cmp rdx,0x1000
            // 0xc283f65  jb short 0xC283F7F
            // -> if (bufferEnd - bufferStart) <u 0x1000 goto L_0xc283f7f
            // -> if (bufferEnd - bufferStart) >=u 0x1000 goto L_0xc283f67
            uint64_t bufferEnd = ctx->bufferEnd;
            uint64_t diff = bufferEnd - reinterpret_cast<uint64_t>(bufferStart);

            if (diff < 0x1000) {
                // 0xc283f7f..0xc283f96: basic block 7
                // 0xc283f7f  lea rdi,[rsi+0x20]
                // 0xc283f83  call 0xE935700
                // 0xc283f88  xorps xmm0,xmm0
                // 0xc283f8b  movups [rdi],xmm0
                // 0xc283f8e  mov qword ptr [rdi+0x10],0
                // -> if fallthrough goto L_0xc283f96
                void* rdi_ptr = &ctx->bufferStart;
                sub_e935700(rdi_ptr, diff, nullptr, nullptr);
                *reinterpret_cast<__m128i*>(rdi_ptr) = _mm_setzero_si128();
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi_ptr) + 0x10) = 0;
                goto L_0xc283f96;
            }

            // 0xc283f67..0xc283f78: basic block 5
            // 0xc283f67  mov rax,[rcx-8]
            // 0xc283f6b  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xc283f6f  sub rcx,rax
            // 0xc283f72  cmp rcx,0x20
            // 0xc283f76  jae short 0xC283FDB
            // -> if (*(bufferStart-0x8) - 0x8 - **(bufferStart-0x8)) >=u 0x20 goto L_0xc283fdb
            // -> if (*(bufferStart-0x8) - 0x8 - **(bufferStart-0x8)) <u 0x20 goto L_0xc283f78
            uint64_t* prevPtr = reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(bufferStart) - 8);
            uint64_t rax = *prevPtr;
            uint64_t rcx_val = reinterpret_cast<uint64_t>(bufferStart) - 8 - rax;

            if (rcx_val >= 0x20) {
                goto L_0xc283fdb;
            }

            // 0xc283f78..0xc283f7f: basic block 6
            // 0xc283f78  add rdx,0x27
            // 0xc283f7c  mov rcx,rax
            // -> if fallthrough goto L_0xc283f7f
            diff += 0x27;
            rcx_val = rax;

            // 0xc283f7f..0xc283f96: basic block 7 (fallthrough from block 6)
            // 0xc283f7f  lea rdi,[rsi+0x20]
            // 0xc283f83  call 0xE935700
            // 0xc283f88  xorps xmm0,xmm0
            // 0xc283f8b  movups [rdi],xmm0
            // 0xc283f8e  mov qword ptr [rdi+0x10],0
            // -> if fallthrough goto L_0xc283f96
            void* rdi_ptr2 = &ctx->bufferStart;
            sub_e935700(rdi_ptr2, diff, nullptr, nullptr);
            *reinterpret_cast<__m128i*>(rdi_ptr2) = _mm_setzero_si128();
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi_ptr2) + 0x10) = 0;
        } else {
            // 0xc283f38..0xc283f4e: basic block 2
            // 0xc283f38  movzx edx,word ptr [rbx+0x80]
            // 0xc283f3f  mov rcx,[0x12AE1748]
            // 0xc283f46  call 0xBC752F0
            // 0xc283f4b  nop
            // 0xc283f4c  jmp short 0xC283F30
            // -> if jmp goto L_0xc283f30
            uint16_t value = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(current) + 0x80);
            void* globalPtr = native::gameData<void*>(0x12AE1748);
            sub_bc752f0(globalPtr, value);
            continue; // jmp back to loop header (block 1)
        }
    }

L_0xc283f96:
    // 0xc283f96..0xc283fad: basic block 8
    // 0xc283f96  mov rax,[rsi+0x10]
    // 0xc283f9a  mov rcx,[rax+8]
    // 0xc283f9e  mov qword ptr [rcx],0
    // 0xc283fa5  mov rcx,[rax]
    // 0xc283fa8  test rcx,rcx
    // 0xc283fab  je short 0xC283FC5
    // -> if *(*(a0+0x10)) == 0 goto L_0xc283fc5
    // -> if *(*(a0+0x10)) != 0 goto L_0xc283fad
    objAt10 = reinterpret_cast<sub_c283f10_rax*>(ctx->listHead);
    *reinterpret_cast<uint64_t*>(objAt10->ptrAt8) = 0;
    subListCurrent = objAt10->subListHead;

    if (!subListCurrent) {
        goto L_0xc283fc5;
    }

    // 0xc283fad..0xc283fb0: basic block 9
    // 0xc283fad  nop [rax]
    // -> if fallthrough goto L_0xc283fb0
    // (nop, fallthrough)

    // 0xc283fb0..0xc283fc5: basic block 10
    // 0xc283fb0  mov rdi,[rcx]
    // 0xc283fb3  mov edx,0x88
    // 0xc283fb8  call 0xE935700
    // 0xc283fbd  mov rcx,rdi
    // 0xc283fc0  test rdi,rdi
    // 0xc283fc3  jne short 0xC283FB0
    // -> if next != 0 goto L_0xc283fb0
    // -> if next == 0 goto L_0xc283fc5
    while (subListCurrent) {
        void* next = *reinterpret_cast<void* const*>(subListCurrent);
        sub_e935700(subListCurrent, 0x88, nullptr, nullptr);
        subListCurrent = next;
    }

L_0xc283fc5:
    // 0xc283fc5..0xc283fdb: basic block 11
    // 0xc283fc5  mov rcx,[rsi+0x10]
    // 0xc283fc9  mov edx,0x88
    // 0xc283fce  add rsp,0x38
    // 0xc283fd2  pop rbx
    // 0xc283fd3  pop rdi
    // 0xc283fd4  pop rsi
    // 0xc283fd5  pop rbp
    // 0xc283fd6  jmp 0xE935700
    // -> (tail call to sub_e935700)
    return sub_e935700(ctx->listHead, 0x88, nullptr, nullptr);

L_0xc283fdb:
    // 0xc283fdb..0xc283ff5: basic block 12
    // 0xc283fdb  mov qword ptr [rsp+0x20],0
    // 0xc283fe4  xor ecx,ecx
    // 0xc283fe6  xor edx,edx
    // 0xc283fe8  xor r8d,r8d
    // 0xc283feb  xor r9d,r9d
    // 0xc283fee  call qword ptr [0xF9A8C78]
    // 0xc283ff4  int3
    // -> (fall-through / ret / end)
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(&frame) + 0x20) = 0;
    using ErrorFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
    auto errorFunc = native::gameData<ErrorFn>(0xF9A8C78);
    errorFunc(0, 0, 0, 0);
    __debugbreak(); // int3
    return 0; // unreachable
}

} // namespace native::helpers