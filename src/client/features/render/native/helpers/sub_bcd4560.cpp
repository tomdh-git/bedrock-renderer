// LIFT 0xbcd4560 size 0xcd 1.26.62.01 sub_bcd4560
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd4560.h"
#include "client/features/render/native/helpers/sub_bcd4630.h"

// Forward declaration for sub_e935700 (lift set callee) to avoid header with invalid static_assert
namespace native { void* sub_e935700(void* a0); }


namespace native::helpers {

LIFT_FN(sub_bcd4560, "sub_bcd4560", 0xbcd4560, sub_bcd4560, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd4560, 0xbcd462d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd456c  call 0xBCD4630
0xbcd45a7  call 0xE935700
0xbcd45f5  call 0xE935700
0xbcd4626  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbcd4560, 0xbcd462d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_bcd4560(void* self) {
    auto* obj = static_cast<sub_bcd4560_rcx*>(self);

    // 0xbcd4560..0xbcd457b: basic block 0
    // 0xbcd4560  push rsi
    // 0xbcd4561  sub rsp,0x30
    // 0xbcd4565  mov rsi,rcx
    // 0xbcd4568  add rcx,0x48
    // 0xbcd456c  call 0xBCD4630
    // 0xbcd4571  mov rax,[rsi+0x40]
    // 0xbcd4575  cmp rax,0x10
    // 0xbcd4579  jb short 0xBCD45AC
    // -> if *(a0+0x40) <u 0x10 goto L_0xbcd45ac
    // -> if *(a0+0x40) >=u 0x10 goto L_0xbcd457b
    L_0xbcd4560:;
    sub_bcd4630(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj) + 0x48));

    if (obj->capacity1 >= 0x10) {
        // 0xbcd457b..0xbcd458c: basic block 1
        // 0xbcd457b  mov rcx,[rsi+0x28]
        // 0xbcd457f  lea rdx,[rax+1]
        // 0xbcd4583  cmp rdx,0x1000
        // 0xbcd458a  jb short 0xBCD45A7
        // -> if *(a0+0x40)+0x1 <u 0x1000 goto L_0xbcd45a7
        // -> if *(a0+0x40)+0x1 >=u 0x1000 goto L_0xbcd458c
        L_0xbcd457b:;
        void* data_ptr = obj->data_ptr1;
        uint64_t new_cap = obj->capacity1 + 1;

        if (new_cap >= 0x1000) {
            // 0xbcd458c..0xbcd459d: basic block 2
            // 0xbcd458c  mov r8,[rcx-8]
            // 0xbcd4590  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbcd4594  sub rcx,r8
            // 0xbcd4597  cmp rcx,0x20
            // 0xbcd459b  jae short 0xBCD4613
            // -> if (*(a0+0x28)-0x8 - *(*(a0+0x28)-0x8)) >=u 0x20 goto L_0xbcd4613
            // -> if (*(a0+0x28)-0x8 - *(*(a0+0x28)-0x8)) <u 0x20 goto L_0xbcd459d
            L_0xbcd458c:;
            uint64_t* alloc_header = reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(data_ptr) - 8);
            uint64_t header_val = *alloc_header;
            uintptr_t adjusted_ptr = reinterpret_cast<uintptr_t>(data_ptr) - 8 - header_val;
            if (adjusted_ptr >= 0x20) {
                goto L_0xbcd4613;
            }
            data_ptr = reinterpret_cast<void*>(header_val);

            // 0xbcd459d..0xbcd45a7: basic block 3
            // 0xbcd459d  add rax,0x28
            // 0xbcd45a1  mov rdx,rax
            // 0xbcd45a4  mov rcx,r8
            // -> if fallthrough goto L_0xbcd45a7
            L_0xbcd459d:;
            new_cap = obj->capacity1 + 0x28;
        }

        // 0xbcd45a7..0xbcd45ac: basic block 4
        // 0xbcd45a7  call 0xE935700
        // -> if fallthrough goto L_0xbcd45ac
        L_0xbcd45a7:;
        sub_e935700(data_ptr);
    }

    // 0xbcd45ac..0xbcd45ca: basic block 5
    // 0xbcd45ac  mov qword ptr [rsi+0x38],0
    // 0xbcd45b4  mov qword ptr [rsi+0x40],0xF
    // 0xbcd45bc  mov byte ptr [rsi+0x28],0
    // 0xbcd45c0  mov rax,[rsi+0x18]
    // 0xbcd45c4  cmp rax,0x10
    // 0xbcd45c8  jb short 0xBCD45FA
    // -> if *(a0+0x18) <u 0x10 goto L_0xbcd45fa
    // -> if *(a0+0x18) >=u 0x10 goto L_0xbcd45ca
    L_0xbcd45ac:;
    obj->size1 = 0;
    obj->capacity1 = 0xF;
    *reinterpret_cast<uint8_t*>(&obj->data_ptr1) = 0;  // clear first byte of inline buffer

    if (obj->capacity2 >= 0x10) {
        // 0xbcd45ca..0xbcd45da: basic block 6
        // 0xbcd45ca  mov rcx,[rsi]
        // 0xbcd45cd  lea rdx,[rax+1]
        // 0xbcd45d1  cmp rdx,0x1000
        // 0xbcd45d8  jb short 0xBCD45F5
        // -> if *(a0+0x18)+0x1 <u 0x1000 goto L_0xbcd45f5
        // -> if *(a0+0x18)+0x1 >=u 0x1000 goto L_0xbcd45da
        L_0xbcd45ca:;
        void* data_ptr = obj->data_ptr2;
        uint64_t new_cap = obj->capacity2 + 1;

        if (new_cap >= 0x1000) {
            // 0xbcd45da..0xbcd45eb: basic block 7
            // 0xbcd45da  mov r8,[rcx-8]
            // 0xbcd45de  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbcd45e2  sub rcx,r8
            // 0xbcd45e5  cmp rcx,0x20
            // 0xbcd45e9  jae short 0xBCD4613
            // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0xbcd4613
            // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0xbcd45eb
            L_0xbcd45da:;
            uint64_t* alloc_header = reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(data_ptr) - 8);
            uint64_t header_val = *alloc_header;
            uintptr_t adjusted_ptr = reinterpret_cast<uintptr_t>(data_ptr) - 8 - header_val;
            if (adjusted_ptr >= 0x20) {
                goto L_0xbcd4613;
            }
            data_ptr = reinterpret_cast<void*>(header_val);

            // 0xbcd45eb..0xbcd45f5: basic block 8
            // 0xbcd45eb  add rax,0x28
            // 0xbcd45ef  mov rdx,rax
            // 0xbcd45f2  mov rcx,r8
            // -> if fallthrough goto L_0xbcd45f5
            L_0xbcd45eb:;
            new_cap = obj->capacity2 + 0x28;
        }

        // 0xbcd45f5..0xbcd45fa: basic block 9
        // 0xbcd45f5  call 0xE935700
        // -> if fallthrough goto L_0xbcd45fa
        L_0xbcd45f5:;
        sub_e935700(data_ptr);
    }

    // 0xbcd45fa..0xbcd4613: basic block 10
    // 0xbcd45fa  mov qword ptr [rsi+0x10],0
    // 0xbcd4602  mov qword ptr [rsi+0x18],0xF
    // 0xbcd460a  mov byte ptr [rsi],0
    // 0xbcd460d  add rsp,0x30
    // 0xbcd4611  pop rsi
    // 0xbcd4612  ret
    // -> (fall-through / ret / end)
    L_0xbcd45fa:;
    obj->size2 = 0;
    obj->capacity2 = 0xF;
    *reinterpret_cast<uint8_t*>(&obj->data_ptr2) = 0;  // clear first byte of inline buffer
    return;

    // 0xbcd4613..0xbcd462d: basic block 11
    // 0xbcd4613  mov qword ptr [rsp+0x20],0
    // 0xbcd461c  xor ecx,ecx
    // 0xbcd461e  xor edx,edx
    // 0xbcd4620  xor r8d,r8d
    // 0xbcd4623  xor r9d,r9d
    // 0xbcd4626  call qword ptr [0xF9A8C78]
    // 0xbcd462c  int3
    // -> (fall-through / ret / end)
    L_0xbcd4613:;
    // Error path: invalid heap block detected, call termination handler
    using TerminateFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
    auto terminate_fn = native::gameData<TerminateFn>(0xF9A8C78);
    terminate_fn(0, 0, 0, 0);
    __assume(0);
}

} // namespace native::helpers