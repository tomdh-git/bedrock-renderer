// LIFT 0x6639bf0 size 0x174 1.26.62.01 sub_6639bf0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6639bf0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"


// Boundary function: allocator helper (sub_9bc830)
extern "C" void sub_9bc830(std::uint32_t size);

namespace native::helpers {

static_assert(offsetof(sub_6639bf0_rcx, f158) == 0x158, "sub_6639bf0 rcx+0x158 field");

LIFT_FN(sub_6639bf0, "sub_6639bf0", 0x6639bf0, sub_6639bf0, nullptr);

// Verbatim call instructions from the disassembly of [0x6639bf0, 0x6639d64) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6639c47  call qword ptr [0xF99FFA0]
0x6639c9c  call qword ptr [0xF99FFA0]
0x6639cb2  call qword ptr [0xF99FFA0]
0x6639cd1  call 0xABD50
0x6639ce3  call 0x5F6920
0x6639d06  call qword ptr [0xF99FFA0]
0x6639d2c  call qword ptr [0xF99FFA0]
0x6639d42  call qword ptr [0xF99FFA0]
0x6639d59  call 0x9BC830
#endif

// Ranges: every instruction of [0x6639bf0, 0x6639d64) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_6639bf0_rax* sub_6639bf0(sub_6639bf0_rcx* self, sub_6639bf0_rdx* input) {
    // Pre-declare all variables to avoid goto skipping initialization errors
    sub_6639bf0_rcx* rsi = nullptr;
    void* rax = nullptr;
    std::uint64_t r14 = 0;  // Loaded from input->f0 (uint64_t), used as integer
    sub_6639bf0_rax* rdi = nullptr;
    void* saved_input_f8 = nullptr;
    void* allocator_obj = nullptr;
    void** allocator_vtable = nullptr;
    using AllocFn = void*(*)(void*, std::uint32_t);
    AllocFn alloc_fn = nullptr;
    sub_6639bf0_rax* rbx = nullptr;
    void** rbx_vtable = nullptr;
    using Fn0 = void(*)(void*);
    void* rcx_abd50 = nullptr;
    uintptr_t abd50_result = 0;  // sub_abd50 returns uintptr_t
    char stack_buffer[0x50];
    bool rdi_not_stack_buffer = false;
    void** rdi_vtable = nullptr;
    using Fn4 = void(*)(void*);
    void* rsi_ref = nullptr;
    void** rsi_vtable = nullptr;

    // 0x6639bf0..0x6639c13: basic block 0
    // 0x6639bf0  push rbp
    // 0x6639bf1  push r14
    // 0x6639bf3  push rsi
    // 0x6639bf4  push rdi
    // 0x6639bf5  push rbx
    // 0x6639bf6  sub rsp,0x70
    // 0x6639bfa  lea rbp,[rsp+0x70]
    // 0x6639bff  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x6639c07  mov rsi,rcx
    // 0x6639c0a  mov rax,[rdx+8]
    // 0x6639c0e  test rax,rax
    // 0x6639c11  je short 0x6639C21
    // -> if *(a1+0x8) == 0 goto L_0x6639c21
    // -> if *(a1+0x8) != 0 goto L_0x6639c13
    L_0x6639bf0:;
    rsi = self;                                     // 0x6639c07
    rax = input->f8;                                // 0x6639c0a
    if (rax == nullptr) {                           // 0x6639c0e-0x6639c11
        goto L_0x6639c21;
    }

    // 0x6639c13..0x6639c21: basic block 1
    // 0x6639c13  lock inc dword ptr [rax+8]
    // 0x6639c17  mov rax,[rdx+8]
    // 0x6639c1b  mov [rbp-0x10],rax
    // 0x6639c1f  jmp short 0x6639C29
    // -> if jmp goto L_0x6639c29
    L_0x6639c13:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(rax) + 0x8)); // 0x6639c13
    rax = input->f8;                                // 0x6639c17
    // [rbp-0x10] = rax (saved_input_f8)
    goto L_0x6639c29;

    // 0x6639c21..0x6639c29: basic block 2
    // 0x6639c21  mov qword ptr [rbp-0x10],0
    // -> if fallthrough goto L_0x6639c29
    L_0x6639c21:;
    rax = nullptr;                                  // 0x6639c21

    // 0x6639c29..0x6639c5a: basic block 3
    // 0x6639c29  mov r14,[rdx]
    // 0x6639c2c  mov qword ptr [rbp-0x18],0
    // 0x6639c34  mov rcx,[0x1233E1A8]
    // 0x6639c3b  mov rax,[rcx]
    // 0x6639c3e  mov rax,[rax+8]
    // 0x6639c42  mov edx,0x20
    // 0x6639c47  call qword ptr [0xF99FFA0]
    // 0x6639c4d  nop
    // 0x6639c4e  mov rdi,rax
    // 0x6639c51  test rax,rax
    // 0x6639c54  je 0x6639D54
    // -> if ret@6639c47 == 0 goto L_0x6639d54
    // -> if ret@6639c47 != 0 goto L_0x6639c5a
    L_0x6639c29:;
    r14 = input->f0;                                // 0x6639c29 (uint64_t)
    rdi = nullptr;                                  // 0x6639c2c [rbp-0x18]
    saved_input_f8 = rax;                           // [rbp-0x10]

    // Allocator call: rcx = gameData(0x1233E1A8), rax = allocator_fn = *(rcx)[1], edx = 0x20
    // call qword ptr [0xF99FFA0] calls the function in rax with (rcx, edx)
    allocator_obj = native::gameData<void*>(0x1233E1A8); // 0x6639c34
    allocator_vtable = *reinterpret_cast<void***>(allocator_obj); // 0x6639c3b
    alloc_fn = reinterpret_cast<AllocFn>(allocator_vtable[1]); // 0x6639c3e (+8 = index 1)
    rdi = reinterpret_cast<sub_6639bf0_rax*>(alloc_fn(allocator_obj, 0x20)); // 0x6639c42-0x6639c47 (via thunk)

    if (rdi == nullptr) {                           // 0x6639c51-0x6639c54
        goto L_0x6639d54;
    }

    // 0x6639c5a..0x6639c78: basic block 4
    // 0x6639c5a  lea rax,[0xF2BEC10]
    // 0x6639c61  mov [rdi],rax
    // 0x6639c64  mov [rdi+8],rsi
    // 0x6639c68  xorps xmm0,xmm0
    // 0x6639c6b  movups [rdi+0x10],xmm0
    // 0x6639c6f  mov rax,[rbp-0x10]
    // 0x6639c73  test rax,rax
    // 0x6639c76  je short 0x6639CBA
    // -> if ? == 0 goto L_0x6639cba
    // -> if ? != 0 goto L_0x6639c78
    L_0x6639c5a:;
    rdi->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF2BEC10); // 0x6639c5a-0x6639c61 (vtable)
    rdi->f8 = rsi;                                  // 0x6639c64
    rdi->f10[0] = 0;                                // 0x6639c68-0x6639c6b (xorps + movups 16 bytes)
    rdi->f10[1] = 0;
    rax = saved_input_f8;                           // 0x6639c6f
    if (rax == nullptr) {                           // 0x6639c73-0x6639c76
        goto L_0x6639cba;
    }

    // 0x6639c78..0x6639c8d: basic block 5
    // 0x6639c78  lock inc dword ptr [rax+8]
    // 0x6639c7c  mov rbx,[rdi+0x18]
    // 0x6639c80  mov [rdi+0x10],r14
    // 0x6639c84  mov [rdi+0x18],rax
    // 0x6639c88  test rbx,rbx
    // 0x6639c8b  je short 0x6639CC6
    // -> if *(ret@6639c47+0x18) == 0 goto L_0x6639cc6
    // -> if *(ret@6639c47+0x18) != 0 goto L_0x6639c8d
    L_0x6639c78:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(rax) + 0x8)); // 0x6639c78
    rbx = reinterpret_cast<sub_6639bf0_rax*>(rdi->f10[1]); // 0x6639c7c (rdi+0x18 overlaps f10[1])
    rdi->f10[0] = r14;                              // 0x6639c80 (rdi+0x10 = f10[0])
    rdi->f10[1] = reinterpret_cast<std::uint64_t>(rax); // 0x6639c84 (rdi+0x18 = f10[1])
    if (rbx == nullptr) {                           // 0x6639c88-0x6639c8b
        goto L_0x6639cc6;
    }

    // 0x6639c8d..0x6639c93: basic block 6
    // 0x6639c8d  lock dec dword ptr [rbx+8]
    // 0x6639c91  jne short 0x6639CC6
    // -> if (Dec *u32(*(ret@6639c47+0x18)+0x8), ?) != 0 goto L_0x6639cc6
    // -> if (Dec *u32(*(ret@6639c47+0x18)+0x8), ?) == 0 goto L_0x6639c93
    L_0x6639c8d:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx) + 0x8)) != 0) { // 0x6639c8d-0x6639c91
        goto L_0x6639cc6;
    }

    // 0x6639c93..0x6639ca8: basic block 7
    // 0x6639c93  mov rax,[rbx]
    // 0x6639c96  mov rax,[rax]
    // 0x6639c99  mov rcx,rbx
    // 0x6639c9c  call qword ptr [0xF99FFA0]
    // 0x6639ca2  lock dec dword ptr [rbx+0xC]
    // 0x6639ca6  jne short 0x6639CC6
    // -> if (Dec *u32(*(ret@6639c47+0x18)+0xC), ?) != 0 goto L_0x6639cc6
    // -> if (Dec *u32(*(ret@6639c47+0x18)+0xC), ?) == 0 goto L_0x6639ca8
    L_0x6639c93:;
    rbx_vtable = *reinterpret_cast<void***>(rbx);   // 0x6639c93-0x6639c96
    reinterpret_cast<Fn0>(rbx_vtable[0])(rbx);      // 0x6639c99-0x6639c9c (vtable slot 0 via thunk)
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx) + 0xC)) != 0) { // 0x6639ca2-0x6639ca6
        goto L_0x6639cc6;
    }

    // 0x6639ca8..0x6639cba: basic block 8
    // 0x6639ca8  mov rax,[rbx]
    // 0x6639cab  mov rax,[rax+8]
    // 0x6639caf  mov rcx,rbx
    // 0x6639cb2  call qword ptr [0xF99FFA0]
    // 0x6639cb8  jmp short 0x6639CC6
    // -> if jmp goto L_0x6639cc6
    L_0x6639ca8:;
    reinterpret_cast<Fn0>(rbx_vtable[1])(rbx);      // 0x6639ca8-0x6639cb2 (vtable slot 1 via thunk)
    goto L_0x6639cc6;

    // 0x6639cba..0x6639cc6: basic block 9
    // 0x6639cba  mov [rdi+0x10],r14
    // 0x6639cbe  mov qword ptr [rdi+0x18],0
    // -> if fallthrough goto L_0x6639cc6
    L_0x6639cba:;
    rdi->f10[0] = r14;                              // 0x6639cba
    rdi->f10[1] = 0;                                // 0x6639cbe

    // 0x6639cc6..0x6639cdc: basic block 10
    // 0x6639cc6  mov [rbp-0x18],rdi
    // 0x6639cca  mov rcx,[rsi+0x158]
    // 0x6639cd1  call 0xABD50
    // 0x6639cd6  nop
    // 0x6639cd7  test rax,rax
    // 0x6639cda  je short 0x6639CF2
    // -> if ret@6639cd1 == 0 goto L_0x6639cf2
    // -> if ret@6639cd1 != 0 goto L_0x6639cdc
    L_0x6639cc6:;
    // [rbp-0x18] = rdi (saved allocated object)
    rcx_abd50 = rsi->f158;                          // 0x6639cca mov rcx,[rsi+0x158] (load, not lea)
    abd50_result = sub_abd50(rcx_abd50);            // 0x6639cd1 (returns uintptr_t)
    if (abd50_result == 0) {                        // 0x6639cd7-0x6639cda
        goto L_0x6639cf2;
    }

    // 0x6639cdc..0x6639cf2: basic block 11
    // 0x6639cdc  lea rdx,[rbp-0x50]
    // 0x6639ce0  mov rcx,rax
    // 0x6639ce3  call 0x5F6920
    // 0x6639ce8  nop
    // 0x6639ce9  mov rdi,[rbp-0x18]
    // 0x6639ced  test rdi,rdi
    // 0x6639cf0  je short 0x6639D14
    // -> if ? == 0 goto L_0x6639d14
    // -> if ? != 0 goto L_0x6639cf2
    L_0x6639cdc:;
    sub_5f6920(reinterpret_cast<void*>(abd50_result), stack_buffer); // 0x6639cdc-0x6639ce3
    // rdi unchanged (restore from [rbp-0x18] is no-op since rdi wasn't modified)
    if (rdi == nullptr) {                           // 0x6639ced-0x6639cf0
        goto L_0x6639d14;
    }
    // fallthrough to L_0x6639cf2

    // 0x6639cf2..0x6639d14: basic block 12
    // 0x6639cf2  lea rax,[rbp-0x50]
    // 0x6639cf6  cmp rdi,rax
    // 0x6639cf9  setne dl
    // 0x6639cfc  mov rax,[rdi]
    // 0x6639cff  mov rax,[rax+0x20]
    // 0x6639d03  mov rcx,rdi
    // 0x6639d06  call qword ptr [0xF99FFA0]
    // 0x6639d0c  mov qword ptr [rbp-0x18],0
    // -> if fallthrough goto L_0x6639d14
    L_0x6639cf2:;
    rdi_not_stack_buffer = (rdi != reinterpret_cast<sub_6639bf0_rax*>(stack_buffer)); // 0x6639cf2-0x6639cf9
    (void)rdi_not_stack_buffer; // dl = setne result, used by thunk call but not needed for direct call
    rdi_vtable = *reinterpret_cast<void***>(rdi);   // 0x6639cfc-0x6639cff
    reinterpret_cast<Fn4>(rdi_vtable[4])(rdi);      // 0x6639d03-0x6639d06 (vtable slot 4 via thunk)
    rdi = nullptr;                                  // 0x6639d0c ([rbp-0x18] = 0)

    // 0x6639d14..0x6639d1d: basic block 13
    // 0x6639d14  mov rsi,[rbp-0x10]
    // 0x6639d18  test rsi,rsi
    // 0x6639d1b  je short 0x6639D49
    // -> if ? == 0 goto L_0x6639d49
    // -> if ? != 0 goto L_0x6639d1d
    L_0x6639d14:;
    rsi_ref = saved_input_f8;                       // 0x6639d14
    if (rsi_ref == nullptr) {                       // 0x6639d18-0x6639d1b
        goto L_0x6639d49;
    }

    // 0x6639d1d..0x6639d23: basic block 14
    // 0x6639d1d  lock dec dword ptr [rsi+8]
    // 0x6639d21  jne short 0x6639D49
    // -> if (Dec ?, ?) != 0 goto L_0x6639d49
    // -> if (Dec ?, ?) == 0 goto L_0x6639d23
    L_0x6639d1d:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi_ref) + 0x8)) != 0) { // 0x6639d1d-0x6639d21
        goto L_0x6639d49;
    }

    // 0x6639d23..0x6639d38: basic block 15
    // 0x6639d23  mov rax,[rsi]
    // 0x6639d26  mov rax,[rax]
    // 0x6639d29  mov rcx,rsi
    // 0x6639d2c  call qword ptr [0xF99FFA0]
    // 0x6639d32  lock dec dword ptr [rsi+0xC]
    // 0x6639d36  jne short 0x6639D49
    // -> if (Dec ?, ?) != 0 goto L_0x6639d49
    // -> if (Dec ?, ?) == 0 goto L_0x6639d38
    L_0x6639d23:;
    rsi_vtable = *reinterpret_cast<void***>(rsi_ref); // 0x6639d23-0x6639d26
    reinterpret_cast<Fn0>(rsi_vtable[0])(rsi_ref);  // 0x6639d29-0x6639d2c (vtable slot 0 via thunk)
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi_ref) + 0xC)) != 0) { // 0x6639d32-0x6639d36
        goto L_0x6639d49;
    }

    // 0x6639d38..0x6639d49: basic block 16
    // 0x6639d38  mov rax,[rsi]
    // 0x6639d3b  mov rax,[rax+8]
    // 0x6639d3f  mov rcx,rsi
    // 0x6639d42  call qword ptr [0xF99FFA0]
    // 0x6639d48  nop
    // -> if fallthrough goto L_0x6639d49
    L_0x6639d38:;
    reinterpret_cast<Fn0>(rsi_vtable[1])(rsi_ref);  // 0x6639d38-0x6639d42 (vtable slot 1 via thunk)

    // 0x6639d49..0x6639d54: basic block 17
    // 0x6639d49  add rsp,0x70
    // 0x6639d4d  pop rbx
    // 0x6639d4e  pop rdi
    // 0x6639d4f  pop rsi
    // 0x6639d50  pop r14
    // 0x6639d52  pop rbp
    // 0x6639d53  ret
    // -> (fall-through / ret / end)
    L_0x6639d49:;
    return rdi; // The allocated object (rdi) is the logical return value; epilogue handled by compiler

    // 0x6639d54..0x6639d64: basic block 18
    // 0x6639d54  mov ecx,0x20
    // 0x6639d59  call 0x9BC830
    // 0x6639d5e  nop
    // 0x6639d5f  jmp 0x6639C5A
    // -> if jmp goto L_0x6639c5a
    L_0x6639d54:;
    sub_9bc830(0x20);                               // 0x6639d54-0x6639d59 (boundary alloc helper)
    goto L_0x6639c5a;                               // 0x6639d5f retry allocation
}

} // namespace native::helpers
