// LIFT 0xc272e10 size 0x17c 1.26.62.01 sub_c272e10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c272e10.h"

// Forward declare callee (sub_e935700.h has a static_assert that fails when included here)
namespace native {
void* sub_e935700(void* a0);
}


namespace native::helpers {

LIFT_FN(sub_c272e10, "sub_c272e10", 0xc272e10, sub_c272e10, nullptr);

// Verbatim call instructions from the disassembly of [0xc272e10, 0xc272f8c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc272e5e  call 0xE935700
0xc272eb7  call 0xE935700
0xc272f06  call 0xE935700
0xc272f54  call 0xE935700
0xc272f85  call qword ptr [0xF9A8C78]
#endif

// Function pointer type for the corruption handler data slot at 0xF9A8C78
using f9a8c78_fn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);

// Helper for the corruption error path (block 23): calls the data-slot function pointer
// at 0xF9A8C78 with four zero arguments, then traps (int3). Marked noreturn since the asm traps.
[[noreturn]] static void corruption_handler() {
    ::native::gameData<f9a8c78_fn>(0xF9A8C78)(0, 0, 0, 0);
    __debugbreak();
    for (;;) {}
}

uintptr_t sub_c272e10(void* self) {
    auto* a0 = static_cast<sub_c272e10_state*>(self);
    void* slot3_result = nullptr;

    // 0xc272e10..0xc272e21: basic block 0
    // 0xc272e10  push rsi
    // 0xc272e11  sub rsp,0x30
    // 0xc272e15  mov rsi,rcx
    // 0xc272e18  cmp byte ptr [rcx+0xA0],1
    // 0xc272e1f  jne short 0xC272E7D
    // -> if a0->slot0_enabled != 1 goto L_slot1
    if (a0->slot0_enabled != 1) {
        goto L_slot1;
    }

    // 0xc272e21..0xc272e2e: basic block 1
    // 0xc272e21  mov rax,[rsi+0x90]
    // 0xc272e28  cmp rax,0x10
    // 0xc272e2c  jb short 0xC272E63
    // -> if a0->slot0_size < 0x10 goto L_slot0_reset
    if (a0->slot0_size < 0x10) {
        goto L_slot0_reset;
    }

    // 0xc272e2e..0xc272e3f: basic block 2
    // 0xc272e2e  mov rcx,[rsi+0x78]
    // 0xc272e32  lea rdx,[rax+1]
    // 0xc272e36  cmp rdx,0x1000
    // 0xc272e3d  jb short 0xC272E5E
    // -> if a0->slot0_size + 1 < 0x1000 goto L_slot0_call_small
    // -> if a0->slot0_size + 1 >= 0x1000 goto L_slot0_large_check
    if (a0->slot0_size + 1 < 0x1000) {
        goto L_slot0_call_small;
    }

    // 0xc272e3f..0xc272e54: basic block 3
    // 0xc272e3f  mov r8,[rcx-8]
    // 0xc272e43  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc272e47  sub rcx,r8
    // 0xc272e4a  cmp rcx,0x20
    // 0xc272e4e  jae 0xC272F72
    // -> if (ptr - 8 - header) >= 0x20 goto L_corruption
    {
        void* ptr = a0->slot0_ptr;
        std::uint64_t header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(ptr) - 8);
        std::uintptr_t check = reinterpret_cast<std::uintptr_t>(ptr) - 8 - header;
        if (check >= 0x20) {
            goto L_corruption;
        }
        // 0xc272e54..0xc272e5e: basic block 4 (fallthrough from block 3)
        // 0xc272e54  add rax,0x28
        // 0xc272e58  mov rdx,rax
        // 0xc272e5b  mov rcx,r8
        // -> if fallthrough goto L_slot0_call_large
        // RDX = size + 0x28 (ignored by callee), RCX = header (passed to callee)
        goto L_slot0_call_large;
    }

    // 0xc272e5e..0xc272e63: basic block 5
    // 0xc272e5e  call 0xE935700
    // -> if fallthrough goto L_slot0_reset
    L_slot0_call_small:
    native::sub_e935700(a0->slot0_ptr);  // RCX = ptr, RDX = size+1 (ignored)

    // 0xc272e63..0xc272e7d: basic block 6
    // 0xc272e63  mov qword ptr [rsi+0x88],0
    // 0xc272e6e  mov qword ptr [rsi+0x90],0xF
    // 0xc272e79  mov byte ptr [rsi+0x78],0
    // -> if fallthrough goto L_slot1
    L_slot0_reset:
    a0->slot0_count = 0;
    a0->slot0_size = 0xF;
    *reinterpret_cast<std::uint8_t*>(&a0->slot0_ptr) = 0;

    // 0xc272e7d..0xc272e87: basic block 7
    // 0xc272e7d  mov rax,[rsi+0x60]
    // 0xc272e81  cmp rax,0x10
    // 0xc272e85  jb short 0xC272EBC
    // -> if a0->slot1_size < 0x10 goto L_slot1_reset
    L_slot1:
    if (a0->slot1_size < 0x10) {
        goto L_slot1_reset;
    }

    // 0xc272e87..0xc272e98: basic block 8
    // 0xc272e87  mov rcx,[rsi+0x48]
    // 0xc272e8b  lea rdx,[rax+1]
    // 0xc272e8f  cmp rdx,0x1000
    // 0xc272e96  jb short 0xC272EB7
    // -> if a0->slot1_size + 1 < 0x1000 goto L_slot1_call_small
    // -> if a0->slot1_size + 1 >= 0x1000 goto L_slot1_large_check
    if (a0->slot1_size + 1 < 0x1000) {
        goto L_slot1_call_small;
    }

    // 0xc272e98..0xc272ead: basic block 9
    // 0xc272e98  mov r8,[rcx-8]
    // 0xc272e9c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc272ea0  sub rcx,r8
    // 0xc272ea3  cmp rcx,0x20
    // 0xc272ea7  jae 0xC272F72
    // -> if (ptr - 8 - header) >= 0x20 goto L_corruption
    {
        void* ptr = a0->slot1_ptr;
        std::uint64_t header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(ptr) - 8);
        std::uintptr_t check = reinterpret_cast<std::uintptr_t>(ptr) - 8 - header;
        if (check >= 0x20) {
            goto L_corruption;
        }
        // 0xc272ead..0xc272eb7: basic block 10 (fallthrough from block 9)
        // 0xc272ead  add rax,0x28
        // 0xc272eb1  mov rdx,rax
        // 0xc272eb4  mov rcx,r8
        // -> if fallthrough goto L_slot1_call_large
        goto L_slot1_call_large;
    }

    // 0xc272eb7..0xc272ebc: basic block 11
    // 0xc272eb7  call 0xE935700
    // -> if fallthrough goto L_slot1_reset
    L_slot1_call_small:
    native::sub_e935700(a0->slot1_ptr);  // RCX = ptr

    // 0xc272ebc..0xc272eda: basic block 12
    // 0xc272ebc  mov qword ptr [rsi+0x58],0
    // 0xc272ec4  mov qword ptr [rsi+0x60],0xF
    // 0xc272ecc  mov byte ptr [rsi+0x48],0
    // 0xc272ed0  mov rax,[rsi+0x38]
    // 0xc272ed4  cmp rax,0x10
    // 0xc272ed8  jb short 0xC272F0B
    // -> if a0->slot2_size < 0x10 goto L_slot2_reset
    L_slot1_reset:
    a0->slot1_count = 0;
    a0->slot1_size = 0xF;
    *reinterpret_cast<std::uint8_t*>(&a0->slot1_ptr) = 0;

    // 0xc272eda..0xc272eeb: basic block 13
    // 0xc272eda  mov rcx,[rsi+0x20]
    // 0xc272ede  lea rdx,[rax+1]
    // 0xc272ee2  cmp rdx,0x1000
    // 0xc272ee9  jb short 0xC272F06
    // -> if a0->slot2_size + 1 < 0x1000 goto L_slot2_call_small
    // -> if a0->slot2_size + 1 >= 0x1000 goto L_slot2_large_check
    L_slot2:
    if (a0->slot2_size < 0x10) {
        goto L_slot2_reset;
    }
    if (a0->slot2_size + 1 < 0x1000) {
        goto L_slot2_call_small;
    }

    // 0xc272eeb..0xc272efc: basic block 14
    // 0xc272eeb  mov r8,[rcx-8]
    // 0xc272eef  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc272ef3  sub rcx,r8
    // 0xc272ef6  cmp rcx,0x20
    // 0xc272efa  jae short 0xC272F72
    // -> if (ptr - 8 - header) >= 0x20 goto L_corruption
    {
        void* ptr = a0->slot2_ptr;
        std::uint64_t header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(ptr) - 8);
        std::uintptr_t check = reinterpret_cast<std::uintptr_t>(ptr) - 8 - header;
        if (check >= 0x20) {
            goto L_corruption;
        }
        // 0xc272efc..0xc272f06: basic block 15 (fallthrough from block 14)
        // 0xc272efc  add rax,0x28
        // 0xc272f00  mov rdx,rax
        // 0xc272f03  mov rcx,r8
        // -> if fallthrough goto L_slot2_call_large
        goto L_slot2_call_large;
    }

    // 0xc272f06..0xc272f0b: basic block 16
    // 0xc272f06  call 0xE935700
    // -> if fallthrough goto L_slot2_reset
    L_slot2_call_small:
    native::sub_e935700(a0->slot2_ptr);  // RCX = ptr

    // 0xc272f0b..0xc272f29: basic block 17
    // 0xc272f0b  mov qword ptr [rsi+0x30],0
    // 0xc272f13  mov qword ptr [rsi+0x38],0xF
    // 0xc272f1b  mov byte ptr [rsi+0x20],0
    // 0xc272f1f  mov rax,[rsi+0x18]
    // 0xc272f23  cmp rax,0x10
    // 0xc272f27  jb short 0xC272F59
    // -> if a0->slot3_size < 0x10 goto L_slot3_reset
    L_slot2_reset:
    a0->slot2_count = 0;
    a0->slot2_size = 0xF;
    *reinterpret_cast<std::uint8_t*>(&a0->slot2_ptr) = 0;

    // 0xc272f29..0xc272f39: basic block 18
    // 0xc272f29  mov rcx,[rsi]
    // 0xc272f2c  lea rdx,[rax+1]
    // 0xc272f30  cmp rdx,0x1000
    // 0xc272f37  jb short 0xC272F54
    // -> if a0->slot3_size + 1 < 0x1000 goto L_slot3_call_small
    // -> if a0->slot3_size + 1 >= 0x1000 goto L_slot3_large_check
    L_slot3:
    if (a0->slot3_size < 0x10) {
        goto L_slot3_reset;
    }
    if (a0->slot3_size + 1 < 0x1000) {
        goto L_slot3_call_small;
    }

    // 0xc272f39..0xc272f4a: basic block 19
    // 0xc272f39  mov r8,[rcx-8]
    // 0xc272f3d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc272f41  sub rcx,r8
    // 0xc272f44  cmp rcx,0x20
    // 0xc272f48  jae short 0xC272F72
    // -> if (ptr - 8 - header) >= 0x20 goto L_corruption
    {
        void* ptr = a0->slot3_ptr;
        std::uint64_t header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(ptr) - 8);
        std::uintptr_t check = reinterpret_cast<std::uintptr_t>(ptr) - 8 - header;
        if (check >= 0x20) {
            goto L_corruption;
        }
        // 0xc272f4a..0xc272f54: basic block 20 (fallthrough from block 19)
        // 0xc272f4a  add rax,0x28
        // 0xc272f4e  mov rdx,rax
        // 0xc272f51  mov rcx,r8
        // -> if fallthrough goto L_slot3_call_large
        goto L_slot3_call_large;
    }

    // 0xc272f54..0xc272f59: basic block 21
    // 0xc272f54  call 0xE935700
    // -> if fallthrough goto L_slot3_reset
    L_slot3_call_small:
    slot3_result = native::sub_e935700(a0->slot3_ptr);  // RCX = ptr, return value preserved

    // 0xc272f59..0xc272f72: basic block 22
    // 0xc272f59  mov qword ptr [rsi+0x10],0
    // 0xc272f61  mov qword ptr [rsi+0x18],0xF
    // 0xc272f69  mov byte ptr [rsi],0
    // 0xc272f6c  add rsp,0x30
    // 0xc272f70  pop rsi
    // 0xc272f71  ret
    // -> (fall-through / ret / end)
    L_slot3_reset:
    if (slot3_result == nullptr) slot3_result = reinterpret_cast<void*>(a0->slot3_size);
    a0->slot3_count = 0;
    a0->slot3_size = 0xF;
    *reinterpret_cast<std::uint8_t*>(&a0->slot3_ptr) = 0;
    // RAX holds the return value from the last sub_e935700 call (slot3)
    return reinterpret_cast<uintptr_t>(slot3_result);

    // Large-path call targets (RCX = header from [ptr-8], RDX = size+0x28 ignored by callee)
    L_slot0_call_large:
    native::sub_e935700(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a0->slot0_ptr) - 8)));
    goto L_slot0_reset;

    L_slot1_call_large:
    native::sub_e935700(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a0->slot1_ptr) - 8)));
    goto L_slot1_reset;

    L_slot2_call_large:
    native::sub_e935700(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a0->slot2_ptr) - 8)));
    goto L_slot2_reset;

    L_slot3_call_large:
    slot3_result = native::sub_e935700(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a0->slot3_ptr) - 8)));
    goto L_slot3_reset;

    // 0xc272f72..0xc272f8c: basic block 23 (corruption handler)
    // 0xc272f72  mov qword ptr [rsp+0x20],0
    // 0xc272f7b  xor ecx,ecx
    // 0xc272f7d  xor edx,edx
    // 0xc272f7f  xor r8d,r8d
    // 0xc272f82  xor r9d,r9d
    // 0xc272f85  call qword ptr [0xF9A8C78]
    // 0xc272f8b  int3
    // -> (fall-through / ret / end)
    L_corruption:
    corruption_handler();
    // unreachable
}

} // namespace native::helpers