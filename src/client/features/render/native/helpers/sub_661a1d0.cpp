// LIFT 0x661a1d0 size 0x9b 1.26.62.01 sub_661a1d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_661a1d0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_661a1d0, "sub_661a1d0", 0x661a1d0, sub_661a1d0, nullptr);

// Verbatim call instructions from the disassembly of [0x661a1d0, 0x661a26b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x661a22c  call 0xABD50
0x661a23e  call 0x5F6920
0x661a25e  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x661a1d0, 0x661a26b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_661a1d0(sub_661a1d0_rcx* self) {
    // Pre-declare all variables to avoid goto initialization skipping errors
    sub_661a1d0_builder_state* builder_state = nullptr;
    std::uint32_t flags = 0;
    std::uint32_t new_flags = 0;
    void* resource_ptr = nullptr;
    std::uint32_t flags_new = 0;
    void* context_ptr = nullptr;
    std::uint32_t stack_38 = 0;
    void* stack_40 = nullptr;
    void* global_addr = nullptr;
    void* stack_48 = nullptr;
    void** stack_10 = nullptr;
    void* handle_ptr = nullptr;
    uintptr_t abd50_result = 0;
    void** rcx_val = nullptr;
    void** rax_addr = nullptr;
    void* global_ptr = nullptr;
    void* vtable_slot = nullptr;

    // 0x661a1d0..0x661a203: basic block 0
    // 0x661a1d0  push rbp
    // 0x661a1d1  sub rsp,0x70
    // 0x661a1d5  lea rbp,[rsp+0x70]
    // 0x661a1da  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x661a1e2  mov rax,[rcx+0x28]
    // 0x661a1e6  mov ecx,[rax+0x30]
    // 0x661a1e9  mov r8d,ecx
    // 0x661a1ec  and r8d,0xFF7FFFFF
    // 0x661a1f3  movzx edx,dl
    // 0x661a1f6  shl edx,0x17
    // 0x661a1f9  or edx,r8d
    // 0x661a1fc  mov [rax+0x30],edx
    // 0x661a1ff  cmp ecx,edx
    // 0x661a201  je short 0x661A265
    // -> if *u32(*(a0+0x28)+0x30) == ? goto L_0x661a265
    // -> if *u32(*(a0+0x28)+0x30) != ? goto L_0x661a203
    L_0x661a1d0:;
    builder_state = static_cast<sub_661a1d0_builder_state*>(self->builder_state);
    flags = builder_state->flags;
    std::uint32_t masked = flags & 0xFF7FFFFFu;
    std::uint32_t low_byte_shifted = (flags & 0xFFu) << 0x17;
    new_flags = masked | low_byte_shifted;
    builder_state->flags = new_flags;
    if (flags == new_flags) {
        goto L_0x661a265;
    }

    // 0x661a203..0x661a237: basic block 1
    // 0x661a203  mov rcx,[rax+0x20]
    // 0x661a207  mov edx,[rax+0x30]
    // 0x661a20a  mov [rbp-0x38],edx
    // 0x661a20d  mov rax,[rax+0x28]
    // 0x661a211  mov [rbp-0x40],rax
    // 0x661a215  lea rax,[0xF478950]
    // 0x661a21c  mov [rbp-0x48],rax
    // 0x661a220  lea rax,[rbp-0x48]
    // 0x661a224  mov [rbp-0x10],rax
    // 0x661a228  mov rcx,[rcx+0x48]
    // 0x661a22c  call 0xABD50
    // 0x661a231  nop
    // 0x661a232  test rax,rax
    // 0x661a235  je short 0x661A244
    // -> if ret@661a22c == 0 goto L_0x661a244
    // -> if ret@661a22c != 0 goto L_0x661a237
    L_0x661a203:;
    resource_ptr = builder_state->resource_ptr;
    flags_new = builder_state->flags;
    context_ptr = builder_state->context_ptr;

    stack_38 = flags_new;
    stack_40 = context_ptr;
    global_addr = reinterpret_cast<void*>(native::imageBase() + 0xF478950);
    stack_48 = global_addr;
    stack_10 = &stack_48;

    // rcx = [resource_ptr + 0x48] - read a void* from offset 0x48 of resource_ptr
    handle_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(resource_ptr) + 0x48);
    abd50_result = sub_abd50(handle_ptr);
    if (abd50_result == 0) {
        goto L_0x661a244;
    }

    // 0x661a237..0x661a244: basic block 2
    // 0x661a237  lea rdx,[rbp-0x48]
    // 0x661a23b  mov rcx,rax
    // 0x661a23e  call 0x5F6920
    // 0x661a243  nop
    // -> if fallthrough goto L_0x661a244
    L_0x661a237:;
    sub_5f6920(reinterpret_cast<void*>(abd50_result), &stack_48);

    // 0x661a244..0x661a24d: basic block 3
    // 0x661a244  mov rcx,[rbp-0x10]
    // 0x661a248  test rcx,rcx
    // 0x661a24b  je short 0x661A265
    // -> if ? == 0 goto L_0x661a265
    // -> if ? != 0 goto L_0x661a24d
    L_0x661a244:;
    rcx_val = stack_10;
    if (rcx_val == nullptr) {
        goto L_0x661a265;
    }

    // 0x661a24d..0x661a265: basic block 4
    // 0x661a24d  lea rax,[rbp-0x48]
    // 0x661a251  cmp rcx,rax
    // 0x661a254  setne dl
    // 0x661a257  mov rax,[rcx]
    // 0x661a25a  mov rax,[rax+0x20]
    // 0x661a25e  call qword ptr [0xF99FFA0]
    // 0x661a264  nop
    // -> if fallthrough goto L_0x661a265
    L_0x661a24d:;
    rax_addr = &stack_48;
    // cmp rcx_val, rax_addr - they are equal (both &stack_48), so setne dl = 0
    (void)rax_addr; // comparison result unused, dl=0
    global_ptr = *rcx_val; // *&stack_48 = global_addr
    vtable_slot = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(global_ptr) + 0x20);
    // Guarded indirect call: call the function pointer in vtable_slot
    using Fn = void(*)();
    reinterpret_cast<Fn>(vtable_slot)();

    // 0x661a265..0x661a26b: basic block 5
    // 0x661a265  add rsp,0x70
    // 0x661a269  pop rbp
    // 0x661a26a  ret
    // -> (fall-through / ret / end)
    L_0x661a265:;
    return;
}

} // namespace native::helpers