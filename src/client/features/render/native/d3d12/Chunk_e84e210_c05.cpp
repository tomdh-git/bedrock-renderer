// LIFT 0xe84e210 size 0x607f 1.26.62.01 RendererContextD3D12::RTX_slot_64
// CHUNK 0xe854210..0xe85428f

#include "Chunk_e84e210_c05.h"
#include "client/features/render/native/Lift.h"

namespace native {
namespace d3d12 {

// Step function for chunk 0xe854210..0xe85428f (epilogue)
void chunk_e84e210_c05_step(ChunkState_e84e210_c05* state) {
    ChunkState_e84e210_c05& s = *state;

    // 0xe854210..0xe85428f -- epilogue body

    // 0xe854210  xor r8d,r8d
    // 0xe854213  call r10
    // 0xe854216  nop
    // r10 holds sub_e8542d0 function pointer; args: rcx, rdx, r8, r9 per x64 ABI
    // 0xe854210  xor r8d,r8d
    s.r8 = nullptr;
    // 0xe854213  call r10
    // r10 = sub_e8542d0; call with (rcx, rdx, r8, r9)
    reinterpret_cast<void(*)(void*, void*, void*, uint32_t*)>(s.r10)(
        s.rcx, s.rdx, s.r8, reinterpret_cast<uint32_t*>(s.r9)
    );
    // 0xe854216  nop (no effect)

    // 0xe854217  mov rax,[rsi+0x415E670]
    s.rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(s.rsi) + kCtxField_415E670);
    // 0xe85421e  test rax,rax
    // 0xe854221  je short 0xE85422B
    if (s.rax == nullptr) {
        // loc_e85422b:
        // 0xe85422b  mov ecx,[rsi+0x415E654]
        s.rcx = reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(s.rsi) + kCtxField_415E654));
        // fall through to loc_e854248
    } else {
        // 0xe854223  mov ecx,[rsi+0x415E654]
        s.rcx = reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(s.rsi) + kCtxField_415E654));
        // 0xe854229  jmp short 0xE854248
        // fall through to loc_e854248
    }

    // loc_e854248 (from both paths):
    // 0xe854231  mov eax,[rsi+0x415E640]   (only taken if rax != nullptr, but we execute unconditionally in C++ since rax not used after)
    // 0xe854237  imul eax,ecx
    // 0xe85423a  imul eax,[rsi+0x415E64C]
    // 0xe854241  add rax,[rsi+0x415E660]
    // These are only executed on the rax!=nullptr path. On the rax==nullptr path, rax is not used after the branch.
    // The original only executes 0xe854231..0xe854241 when rax!=0. We replicate the control flow.
    if (s.rax != nullptr) {
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(s.rsi) + kCtxField_415E640);
        uint32_t ecx = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s.rcx));
        eax = eax * ecx;                              // 0xe854237  imul eax,ecx
        eax = eax * *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(s.rsi) + kCtxField_415E64C); // 0xe85423a  imul eax,[rsi+0x415E64C]
        s.rax = reinterpret_cast<void*>(static_cast<uintptr_t>(eax) + *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(s.rsi) + kCtxField_415E660)); // 0xe854241  add rax,[rsi+0x415E660]
    }

    // loc_e854248:
    // 0xe854248  imul r9d,ecx,0x9A
    uint32_t ecx_val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s.rcx));
    s.r9 = reinterpret_cast<void*>(static_cast<uintptr_t>(ecx_val) * 0x9A);
    // 0xe85424f  add r9,rax
    s.r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.r9) + reinterpret_cast<uintptr_t>(s.rax));

    // 0xe854252  mov rcx,[rsi+0x408]
    s.rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(s.rsi) + kCtxField_408);
    // 0xe854259  mov rdx,[rsi+0x418E850]
    s.rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(s.rsi) + kCtxField_418E850);
    // 0xe854260  add rsi,0x418E858
    s.rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.rsi) + 0x418E858);

    // 0xe854267  mov rax,[rcx]
    s.rax = *reinterpret_cast<void**>(s.rcx);
    // 0xe85426a  mov rax,[rax+0x90]
    s.rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(s.rax) + 0x90);

    // 0xe854271  mov r8,rsi
    s.r8 = s.rsi;

    // 0xe854274  call qword ptr [0xF99FFA0]  ; CFG guard thunk sub_eea6040 (jmp rax)
    // 0xe85427a  nop
    // The thunk at [0xF99FFA0] is sub_eea6040 which does 'jmp rax'.
    // RAX holds the validated target (vtable function at offset 0x90).
    // Call the target in RAX directly with arguments (rcx, rdx, r8, r9).
    // 0xe854274  call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(s.rax)(
        s.rcx, s.rdx, s.r8, s.r9
    );

    // 0xe85427b  add rsp,0xAC8  -- stack frame deallocation (not modelled in state; handled by caller)
    // 0xe854282  pop rbx
    // 0xe854283  pop rdi
    // 0xe854284  pop rsi
    // 0xe854285  pop r12
    // 0xe854287  pop r13
    // 0xe854289  pop r14
    // 0xe85428b  pop r15
    // 0xe85428d  pop rbp
    // 0xe85428e  ret
    // 0xe85428f  nop
    // The epilogue pops and ret are not modelled here; the function return is implicit.
}

// Registry entry for the assembled function (this file lifts chunk c05 only;
// the full 0x607f-byte function is assembled from its 6 chunks).
LIFT_FN(chunk_e84e210_c05, "RendererContextD3D12::RTX_slot_64 chunk c05 (0xe854210..0xe85428f)", 0xe84e210, chunk_e84e210_c05_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe854210..0xe85428f
// First instruction: 0xe854210  xor r8d,r8d
// Last instruction:  0xe85428f  nop
0xe854210  xor r8d,r8d
0xe854213  call r10
0xe854216  nop
0xe854217  mov rax,[rsi+0x415E670]
0xe85421e  test rax,rax
0xe854221  je short 0xE85422B
0xe854223  mov ecx,[rsi+0x415E654]
0xe854229  jmp short 0xE854248
0xe85422b  mov ecx,[rsi+0x415E654]
0xe854231  mov eax,[rsi+0x415E640]
0xe854237  imul eax,ecx
0xe85423a  imul eax,[rsi+0x415E64C]
0xe854241  add rax,[rsi+0x415E660]
0xe854248  imul r9d,ecx,0x9A
0xe85424f  add r9,rax
0xe854252  mov rcx,[rsi+0x408]
0xe854259  mov rdx,[rsi+0x418E850]
0xe854260  add rsi,0x418E858
0xe854267  mov rax,[rcx]
0xe85426a  mov rax,[rax+0x90]
0xe854271  mov r8,rsi
0xe854274  call qword ptr [0xF99FFA0]
0xe85427a  nop
0xe85427b  add rsp,0xAC8
0xe854282  pop rbx
0xe854283  pop rdi
0xe854284  pop rsi
0xe854285  pop r12
0xe854287  pop r13
0xe854289  pop r14
0xe85428b  pop r15
0xe85428d  pop rbp
0xe85428e  ret
0xe85428f  nop
#endif