// LIFT 0x661a1d0 size 0x9b 1.26.62.01 sub_661a1d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_661a1d0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"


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
// offsetof static_assert layout checks for the state structs are in sub_661a1d0.h.

void sub_661a1d0(sub_661a1d0_rcx* self, std::uint32_t a1) {
    // 0x661a1d0..0x661a203: basic block 0
    // 0x661a1d0  push rbp
    // 0x661a1d1  sub rsp,0x70
    // 0x661a1d5  lea rbp,[rsp+0x70]
    // 0x661a1da  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x661a1e2  mov rax,[rcx+0x28]                            ; R a0+0x28
    // 0x661a1e6  mov ecx,[rax+0x30]                            ; R *(a0+0x28)+0x30
    // 0x661a1e9  mov r8d,ecx                                   
    // 0x661a1ec  and r8d,0xFF7FFFFF                            
    // 0x661a1f3  movzx edx,dl                                   ; dl = 2nd argument low byte (a1 & 0xFF)
    // 0x661a1f6  shl edx,0x17                                  
    // 0x661a1f9  or edx,r8d                                    
    // 0x661a1fc  mov [rax+0x30],edx                            ; W *(a0+0x28)+0x30
    // 0x661a1ff  cmp ecx,edx                                   
    // 0x661a201  je short 0x661A265                            ; -> loc_661a265
    // -> if u32(builder_state->flags) == new_flags goto L_0x661a265
    L_0x661a1d0:;
    sub_661a1d0_builder_state* builder_state = static_cast<sub_661a1d0_builder_state*>(self->builder_state);
    std::uint32_t flags = builder_state->flags;
    std::uint32_t masked = flags & 0xFF7FFFFFu;
    std::uint32_t low_byte_shifted = (a1 & 0xFFu) << 0x17;
    std::uint32_t new_flags = masked | low_byte_shifted;
    builder_state->flags = new_flags;
    if (flags == new_flags) {
        return; // 0x661a265: add rsp,0x70; pop rbp; ret
    }

    // 0x661a203..0x661a237: basic block 1
    // 0x661a203  mov rcx,[rax+0x20]                            ; R *(a0+0x28)+0x20
    // 0x661a207  mov edx,[rax+0x30]                            ; R *(a0+0x28)+0x30
    // 0x661a20a  mov [rbp-0x38],edx                            
    // 0x661a20d  mov rax,[rax+0x28]                            ; R *(a0+0x28)+0x28
    // 0x661a211  mov [rbp-0x40],rax                            
    // 0x661a215  lea rax,[0xF478950]                           ; [data_f478950]
    // 0x661a21c  mov [rbp-0x48],rax                            
    // 0x661a220  lea rax,[rbp-0x48]                            
    // 0x661a224  mov [rbp-0x10],rax                            
    // 0x661a228  mov rcx,[rcx+0x48]                            ; R *(*(a0+0x28)+0x20)+0x48
    // 0x661a22c  call 0xABD50                                  ; -> sub_abd50
    // 0x661a231  nop                                           
    // 0x661a232  test rax,rax                                  
    // 0x661a235  je short 0x661A244                            ; -> loc_661a244
    // -> if ret@0x661a22c == 0 goto L_0x661a244
    L_0x661a203:;
    sub_661a1d0_resource* resource = static_cast<sub_661a1d0_resource*>(builder_state->resource_ptr);
    void* context_ptr = builder_state->context_ptr;
    (void)context_ptr;
    void* handle = resource->handle;
    void* stack_48 = reinterpret_cast<void*>(native::imageBase() + 0xF478950);
    void** stack_10 = &stack_48;

    uintptr_t abd50_result = sub_abd50(handle);
    if (abd50_result == 0) {
        goto L_0x661a244;
    }

    // 0x661a237..0x661a244: basic block 2
    // 0x661a237  lea rdx,[rbp-0x48]                            
    // 0x661a23b  mov rcx,rax                                   
    // 0x661a23e  call 0x5F6920                                 ; -> sub_5f6920
    // 0x661a243  nop                                           
    // -> if fallthrough goto L_0x661a244
    L_0x661a237:;
    sub_5f6920(reinterpret_cast<void*>(abd50_result), stack_10);

    // 0x661a244..0x661a24d: basic block 3
    // 0x661a244  mov rcx,[rbp-0x10]                            
    // 0x661a248  test rcx,rcx                                  
    // 0x661a24b  je short 0x661A265                            ; -> loc_661a265
    // -> stack_10 is &stack_48, never null; fall through
    L_0x661a244:;
    void** rcx_val = stack_10;
    if (rcx_val == nullptr) {
        return;
    }

    // 0x661a24d..0x661a265: basic block 4
    // 0x661a24d  lea rax,[rbp-0x48]                            
    // 0x661a251  cmp rcx,rax                                   
    // 0x661a254  setne dl                                       ; dl == 0 here (rcx == &stack_48), unused
    // 0x661a257  mov rax,[rcx]                                 
    // 0x661a25a  mov rax,[rax+0x20]                            
    // 0x661a25e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x661a264  nop                                           
    // -> guarded indirect call: call the value that is in RAX, rcx = &stack_48
    L_0x661a24d:;
    (void)(rcx_val == &stack_48); // cmp rcx,rax; setne dl -> dl == 0, unused
    sub_661a1d0_global* global = reinterpret_cast<sub_661a1d0_global*>(*rcx_val);
    using Fn = void(*)(void**);
    reinterpret_cast<Fn>(global->f20)(rcx_val);

    // 0x661a265..0x661a26b: basic block 5
    // 0x661a265  add rsp,0x70                                  
    // 0x661a269  pop rbp                                       
    // 0x661a26a  ret                                           
    // -> (fall-through / ret / end)
    L_0x661a265:;
    return;
}

} // namespace native::helpers
