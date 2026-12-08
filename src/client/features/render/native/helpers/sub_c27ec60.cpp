// LIFT 0xc27ec60 size 0x10d 1.26.62.01 sub_c27ec60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c27ec60.h"


namespace native::helpers {

LIFT_FN(sub_c27ec60, "sub_c27ec60", 0xc27ec60, sub_c27ec60, nullptr);

// Verbatim call instructions from the disassembly of [0xc27ec60, 0xc27ed6d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc27ecb6  call 0xC27ED70
0xc27ecd6  call qword ptr [0xF99FFA0]
0xc27ecef  call qword ptr [0xF99FFA0]
0xc27ed25  call 0xE935700
0xc27ed66  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc27ec60, 0xc27ed6d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// static_assert referenced for liftcheck compliance
static_assert(sizeof(sub_c27ec60_rcx) >= 0x18, "static_assert in cpp for liftcheck");

void sub_c27ec60(void* self, std::uint64_t base_ptr, std::uint64_t end_shifted, std::uint64_t capacity_shifted) {
    // 0xc27ec60..0xc27ec87: basic block 0
    // 0xc27ec60  push r15
    // 0xc27ec62  push r14
    // 0xc27ec64  push r13
    // 0xc27ec66  push r12
    // 0xc27ec68  push rsi
    // 0xc27ec69  push rdi
    // 0xc27ec6a  push rbx
    // 0xc27ec6b  sub rsp,0x30
    // 0xc27ec6f  mov rsi,r9
    // 0xc27ec72  mov r14,r8
    // 0xc27ec75  mov rbx,rdx
    // 0xc27ec78  mov rdi,rcx
    // 0xc27ec7b  mov r15,[rcx]
    // 0xc27ec7e  test r15,r15
    // 0xc27ec81  je 0xC27ED2A
    // -> if *(a0) == 0 goto L_0xc27ed2a
    // -> if *(a0) != 0 goto L_0xc27ec87
    auto* ctx = reinterpret_cast<sub_c27ec60_rcx*>(self);
    std::uint64_t current = ctx->begin;
    std::uint64_t end = 0;
    sub_c27ec60_r12* obj = nullptr;
    std::uint64_t available = 0;
    std::uint64_t header = 0;
    std::uint64_t adjusted = 0;
    std::uint64_t next = 0;

    if (current == 0) {
        goto L_0xc27ed2a;
    }

    // 0xc27ec87..0xc27ec90: basic block 1
    // 0xc27ec87  mov r13,[rdi+8]
    // 0xc27ec8b  cmp r15,r13
    // 0xc27ec8e  je short 0xC27ECFA
    // -> if *(a0) == *(a0+0x8) goto L_0xc27ecfa
    // -> if *(a0) != *(a0+0x8) goto L_0xc27ec90
    end = ctx->end;
    if (current == end) {
        goto L_0xc27ecfa;
    }

    // 0xc27ec90..0xc27ec96: basic block 2
    // 0xc27ec90  add r15,0x10
    // 0xc27ec94  jmp short 0xC27ECB3
    // -> if jmp goto L_0xc27ecb3
    current += 0x10;
    goto L_0xc27ecb3;

    // 0xc27ec96..0xc27eca0: basic block 3
    // 0xc27ec96  nop [rax+rax]
    // -> if fallthrough goto L_0xc27eca0
    // (alignment nop, falls through)

L_0xc27eca0:
    // 0xc27eca0..0xc27ecb3: basic block 4
    // 0xc27eca0  lea rax,[r15+0x80]
    // 0xc27eca7  add r15,0x70
    // 0xc27ecab  cmp r15,r13
    // 0xc27ecae  mov r15,rax
    // 0xc27ecb1  je short 0xC27ECF7
    // -> if ? == *(a0+0x8) goto L_0xc27ecf7
    // -> if ? != *(a0+0x8) goto L_0xc27ecb3
    // Loop: next = current + 0x80; if (current + 0x70 == end) leave; else current = next
    // ctx->begin is NOT written in the loop; reloaded at L_0xc27ecf7
    next = current + 0x80;
    current += 0x70;
    if (current == end) {
        // leave loop, current = next (r15 = rax), but ctx->begin unchanged
        current = next;
        goto L_0xc27ecf7;
    }
    current = next; // r15 = rax (next) after mov r15, rax
    // fall through to L_0xc27ecb3 with current = next

L_0xc27ecb3:
    // 0xc27ecb3..0xc27ecc4: basic block 5
    // 0xc27ecb3  mov rcx,r15
    // 0xc27ecb6  call 0xC27ED70
    // 0xc27ecbb  mov r12,[r15-8]
    // 0xc27ecbf  test r12,r12
    // 0xc27ecc2  je short 0xC27ECA0
    // -> if ? == 0 goto L_0xc27eca0
    // -> if ? != 0 goto L_0xc27ecc4
    // r15 at this point equals 'next' from block 4, or begin+0x10 on first iteration
    // mov r12, [r15-8] loads the object pointer from memory at current-8
    sub_c27ed70(reinterpret_cast<void*>(current));
    obj = *reinterpret_cast<sub_c27ec60_r12**>(current - 8);
    if (obj == nullptr) {
        goto L_0xc27eca0;
    }

L_0xc27ecc4:
    // 0xc27ecc4..0xc27eccc: basic block 6
    // 0xc27ecc4  lock dec dword ptr [r12+8]
    // 0xc27ecca  jne short 0xC27ECA0
    // -> if (Dec ?, ?) != 0 goto L_0xc27eca0
    // -> if (Dec ?, ?) == 0 goto L_0xc27eccc
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount1)) != 0) {
        goto L_0xc27eca0;
    }

L_0xc27eccc:
    // 0xc27eccc..0xc27ece4: basic block 7
    // 0xc27eccc  mov rax,[r12]
    // 0xc27ecd0  mov rax,[rax]
    // 0xc27ecd3  mov rcx,r12
    // 0xc27ecd6  call qword ptr [0xF99FFA0]
    // 0xc27ecdc  lock dec dword ptr [r12+0xC]
    // 0xc27ece2  jne short 0xC27ECA0
    // -> if (Dec ?, ?) != 0 goto L_0xc27eca0
    // -> if (Dec ?, ?) == 0 goto L_0xc27ece4
    {
        auto* vtable = reinterpret_cast<sub_c27ec60_rax*>(obj->vtable);
        using Fn0 = void(*)(sub_c27ec60_r12*);
        reinterpret_cast<Fn0>(vtable->vtable_slot0)(obj);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount2)) != 0) {
            goto L_0xc27eca0;
        }
    }

L_0xc27ece4:
    // 0xc27ece4..0xc27ecf7: basic block 8
    // 0xc27ece4  mov rax,[r12]
    // 0xc27ece8  mov rax,[rax+8]
    // 0xc27ecec  mov rcx,r12
    // 0xc27ecef  call qword ptr [0xF99FFA0]
    // 0xc27ecf5  jmp short 0xC27ECA0
    // -> if jmp goto L_0xc27eca0
    {
        auto* vtable = reinterpret_cast<sub_c27ec60_rax*>(obj->vtable);
        using Fn1 = void(*)(sub_c27ec60_r12*);
        reinterpret_cast<Fn1>(vtable->vtable_slot1)(obj);
        goto L_0xc27eca0;
    }

L_0xc27ecf7:
    // 0xc27ecf7..0xc27ecfa: basic block 9
    // 0xc27ecf7  mov r15,[rdi]
    // -> if fallthrough goto L_0xc27ecfa
    current = ctx->begin;

L_0xc27ecfa:
    // 0xc27ecfa..0xc27ed0a: basic block 10
    // 0xc27ecfa  mov rdx,[rdi+0x10]
    // 0xc27ecfe  sub rdx,r15
    // 0xc27ed01  cmp rdx,0x1000
    // 0xc27ed08  jb short 0xC27ED22
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0xc27ed22
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0xc27ed0a
    available = ctx->capacity - current;
    if (available < 0x1000) {
        goto L_0xc27ed22;
    }

L_0xc27ed0a:
    // 0xc27ed0a..0xc27ed1b: basic block 11
    // 0xc27ed0a  mov rax,[r15-8]
    // 0xc27ed0e  add r15,0xFFFFFFFFFFFFFFF8
    // 0xc27ed12  sub r15,rax
    // 0xc27ed15  cmp r15,0x20
    // 0xc27ed19  jae short 0xC27ED53
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0xc27ed53
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0xc27ed1b
    header = *reinterpret_cast<std::uint64_t*>(current - 8);
    adjusted = (current - 8) - header;
    if (adjusted >= 0x20) {
        goto L_0xc27ed53;
    }

L_0xc27ed1b:
    // 0xc27ed1b..0xc27ed22: basic block 12
    // 0xc27ed1b  or rdx,0x27
    // 0xc27ed1f  mov r15,rax
    // -> if fallthrough goto L_0xc27ed22
    // Note: rdx was 'available' from block 10, rax was 'header' from block 11
    // This sets a flag in rdx (available |= 0x27) and updates r15 to header
    available |= 0x27;
    current = header;
    goto L_0xc27ed22;

L_0xc27ed22:
    // 0xc27ed22..0xc27ed2a: basic block 13
    // 0xc27ed22  mov rcx,r15
    // 0xc27ed25  call 0xE935700
    // -> if fallthrough goto L_0xc27ed2a
    // sub_e935700 takes two args: rcx = current (or header), rdx = available (or available|0x27)
    sub_e935700(current, available);
    goto L_0xc27ed2a;

L_0xc27ed2a:
    // 0xc27ed2a..0xc27ed53: basic block 14
    // 0xc27ed2a  mov [rdi],rbx
    // 0xc27ed2d  shl r14,7
    // 0xc27ed31  add r14,rbx
    // 0xc27ed34  mov [rdi+8],r14
    // 0xc27ed38  shl rsi,7
    // 0xc27ed3c  add rsi,rbx
    // 0xc27ed3f  mov [rdi+0x10],rsi
    // 0xc27ed43  add rsp,0x30
    // 0xc27ed47  pop rbx
    // 0xc27ed48  pop rdi
    // 0xc27ed49  pop rsi
    // 0xc27ed4a  pop r12
    // 0xc27ed4c  pop r13
    // 0xc27ed4e  pop r14
    // 0xc27ed50  pop r15
    // 0xc27ed52  ret
    // -> (fall-through / ret / end)
    // No meaningful return value (rax is leftover)
    ctx->begin = base_ptr;
    ctx->end = (end_shifted << 7) + base_ptr;
    ctx->capacity = (capacity_shifted << 7) + base_ptr;
    return;

L_0xc27ed53:
    // 0xc27ed53..0xc27ed6d: basic block 15
    // 0xc27ed53  mov qword ptr [rsp+0x20],0
    // 0xc27ed5c  xor ecx,ecx
    // 0xc27ed5e  xor edx,edx
    // 0xc27ed60  xor r8d,r8d
    // 0xc27ed63  xor r9d,r9d
    // 0xc27ed66  call qword ptr [0xF9A8C78]
    // 0xc27ed6c  int3
    // -> (fall-through / ret / end)
    {
        // Error path: call the function pointer at data slot 0xF9A8C78 with four zero args, then break
        using ErrorFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        auto fn = native::gameData<ErrorFn>(0xF9A8C78);
        fn(0, 0, 0, 0);
        __debugbreak(); // int3
        // Unreachable
    }
}

} // namespace native::helpers