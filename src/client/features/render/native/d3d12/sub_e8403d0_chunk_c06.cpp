// LIFT 0xe8403d0 size 0xaa5b 1.26.62.01 RTX SuperSampling evaluate (slot 64)
// CHUNK 0xe848a49..0xe84a240

#include "sub_e8403d0_chunk_c06.h"
#include "sub_e8403d0_chunk_c00.h" // for ChunkState_e8403d0_c00 and forward declarations

// Forward declarations for lifted callees in this chunk's range
namespace native {
namespace d3d12 {
void sub_e8542d0(void* ctx, void* arg1, void* cmdList, std::uint32_t arg4);
void sub_e8546c0(void* ctx, void* cmdList, void* arg1, std::uint32_t arg2);
} // namespace d3d12
} // namespace native

// Verbatim call quotes for liftcheck (plain lines inside #if 0)
#if 0
0xe848a90  call 0xE8542D0
0xe848ac8  call qword ptr [0xF99FFA0]
0xe848af4  call qword ptr [0xF99FFA0]
0xe848b10  call qword ptr [0xF99FFA0]
0xe848b4f  call 0xE8542D0
0xe848b95  call qword ptr [0xF99FFA0]
0xe848bc1  call qword ptr [0xF99FFA0]
0xe848bdd  call qword ptr [0xF99FFA0]
0xe848c3e  call 0xE8542D0
0xe848c76  call qword ptr [0xF99FFA0]
0xe848ca2  call qword ptr [0xF99FFA0]
0xe848cbe  call qword ptr [0xF99FFA0]
0xe848cfd  call 0xE8542D0
0xe848d43  call qword ptr [0xF99FFA0]
0xe848d6f  call qword ptr [0xF99FFA0]
0xe848d8b  call qword ptr [0xF99FFA0]
0xe848dd6  call 0xE8542D0
0xe848def  call qword ptr [0xF99FFA0]
0xe848e10  call qword ptr [0xF99FFA0]
0xe848e31  call qword ptr [0xF99FFA0]
0xe848e4b  call qword ptr [0xF99FFA0]
0xe848e6c  call qword ptr [0xF99FFA0]
0xe848e8d  call qword ptr [0xF99FFA0]
0xe848ec2  call 0xE8542D0
0xe848edf  call qword ptr [0xF99FFA0]
0xe848ef9  call qword ptr [0xF99FFA0]
0xe848f1a  call qword ptr [0xF99FFA0]
0xe848f3b  call qword ptr [0xF99FFA0]
0xe848f66  call 0xE8542D0
0xe848f80  call qword ptr [0xF99FFA0]
0xe848fa1  call qword ptr [0xF99FFA0]
0xe848fc2  call qword ptr [0xF99FFA0]
0xe848ff0  call 0xE8542D0
0xe849009  call qword ptr [0xF99FFA0]
0xe84902a  call qword ptr [0xF99FFA0]
0xe84904b  call qword ptr [0xF99FFA0]
0xe849065  call qword ptr [0xF99FFA0]
0xe849086  call qword ptr [0xF99FFA0]
0xe8490a7  call qword ptr [0xF99FFA0]
0xe849155  call 0xE8542D0
0xe849172  call qword ptr [0xF99FFA0]
0xe8491be  call qword ptr [0xF99FFA0]
0xe8491ea  call qword ptr [0xF99FFA0]
0xe849206  call qword ptr [0xF99FFA0]
0xe8492d1  call 0xE8542D0
0xe849335  call 0xE8542D0
0xe849380  call qword ptr [0xF99FFA0]
0xe8493bb  call qword ptr [0xF99FFA0]
0xe8493ed  call qword ptr [0xF99FFA0]
0xe849409  call qword ptr [0xF99FFA0]
0xe849460  call qword ptr [0xF99FFA0]
0xe849486  call qword ptr [0xF99FFA0]
0xe8494b9  call qword ptr [0xF99FFA0]
0xe8494d5  call qword ptr [0xF99FFA0]
0xe84951f  call 0xE8542D0
0xe849547  call qword ptr [0xF99FFA0]
0xe8495d9  call qword ptr [0xF99FFA0]
0xe84960d  call qword ptr [0xF99FFA0]
0xe849629  call qword ptr [0xF99FFA0]
0xe84964d  call qword ptr [0xF99FFA0]
0xe849667  call qword ptr [0xF99FFA0]
0xe849685  call qword ptr [0xF99FFA0]
0xe8496a1  call qword ptr [0xF99FFA0]
0xe849833  call 0xE8542D0
0xe8498d8  call 0xE8542D0
0xe849928  call qword ptr [0xF99FFA0]
0xe84996a  call qword ptr [0xF99FFA0]
0xe84998c  call qword ptr [0xF99FFA0]
0xe8499ac  call qword ptr [0xF99FFA0]
0xe849a01  call qword ptr [0xF99FFA0]
0xe849a39  call qword ptr [0xF99FFA0]
0xe849a5b  call qword ptr [0xF99FFA0]
0xe849a7b  call qword ptr [0xF99FFA0]
0xe849b1d  call 0xE8542D0
0xe849b3a  call qword ptr [0xF99FFA0]
0xe849b6a  call qword ptr [0xF99FFA0]
0xe849b96  call qword ptr [0xF99FFA0]
0xe849bb2  call qword ptr [0xF99FFA0]
0xe849bcc  call qword ptr [0xF99FFA0]
0xe849c0c  call 0xE8542D0
0xe849c29  call qword ptr [0xF99FFA0]
0xe849c5e  call qword ptr [0xF99FFA0]
0xe849c7a  call qword ptr [0xF99FFA0]
0xe849cc1  call 0xE8542D0
0xe849cde  call qword ptr [0xF99FFA0]
0xe849d20  call 0xE8542D0
0xe849d76  call qword ptr [0xF99FFA0]
0xe849d92  call qword ptr [0xF99FFA0]
0xe849dc8  call 0xE8542D0
0xe849de5  call qword ptr [0xF99FFA0]
0xe849dff  call qword ptr [0xF99FFA0]
0xe849e1d  call qword ptr [0xF99FFA0]
0xe849e40  call qword ptr [0xF99FFA0]
0xe849e9e  call 0xE8542D0
0xe849ebb  call qword ptr [0xF99FFA0]
0xe849ede  call qword ptr [0xF99FFA0]
0xe849f16  call qword ptr [0xF99FFA0]
0xe849f31  call qword ptr [0xF99FFA0]
0xe849f84  call 0xE8546C0
0xe84a008  call 0xE8542D0
0xe84a0b7  call qword ptr [0xF99FFA0]
0xe84a0e9  call qword ptr [0xF99FFA0]
0xe84a115  call qword ptr [0xF99FFA0]
0xe84a131  call qword ptr [0xF99FFA0]
0xe84a189  call 0xE8542D0
0xe84a1f3  call qword ptr [0xF99FFA0]
0xe84a21f  call qword ptr [0xF99FFA0]
0xe84a23a  call qword ptr [0xF99FFA0]
#endif

namespace native {
namespace d3d12 {

// Chunk state is defined in the header as ChunkState_e8403d0_c06

static inline void chunk_e8403d0_c06(ChunkState_e8403d0_c06* state) {
    // Register aliases for readability
    void* rdi_this = state->rdi_this;
    std::uintptr_t r13_arg1 = state->r13_arg1;
    std::uintptr_t r15_base = state->r15_base;
    
    std::uintptr_t& rax = state->rax;
    std::uintptr_t& rbx = state->rbx;
    std::uintptr_t& rcx = state->rcx;
    std::uintptr_t& rdx = state->rdx;
    std::uintptr_t& rsi = state->rsi;
    std::uintptr_t& rdi = state->rdi;
    std::uintptr_t& r8 = state->r8;
    std::uintptr_t& r9 = state->r9;
    std::uintptr_t& r10 = state->r10;
    std::uintptr_t& r11 = state->r11;
    std::uintptr_t& r12 = state->r12;
    std::uintptr_t& r13 = state->r13;
    std::uintptr_t& r14 = state->r14;
    std::uintptr_t& r15 = state->r15;
    std::uintptr_t& rbp = state->rbp;
    
    // Local variables for flags used in assembly (dil, esi, etc.)
    std::uint8_t dil = 0;
    std::uint32_t esi_val = 0;
    float xmm0 = 0.0f;
    float xmm1 = 0.0f;
    std::uint32_t ecx_val = 0;
    std::uint32_t eax_val = 0;
    std::uint8_t cl = 0;
    bool r14z = false;
    bool r15z = false;

    // Stack slot references
    auto& slot_0x50 = state->slot_0x50;
    auto& slot_0x54 = state->slot_0x54;
    auto& slot_0x58 = state->slot_0x58;
    auto& slot_0x5C = state->slot_0x5C;
    auto& slot_0x60 = state->slot_0x60;
    auto& slot_0x64 = state->slot_0x64;
    auto& slot_0x68 = state->slot_0x68;
    auto& slot_0x6C = state->slot_0x6C;
    auto& slot_0x70 = state->slot_0x70;
    auto& slot_0x8C0 = state->slot_0x8C0;
    auto& slot_0x8D0 = state->slot_0x8D0;
    auto& slot_0x920 = state->slot_0x920;
    auto& slot_0x924 = state->slot_0x924;
    auto& slot_0x928 = state->slot_0x928;
    auto& slot_0x92C = state->slot_0x92C;
    auto& slot_0x968 = state->slot_0x968;
    auto& slot_0x970 = state->slot_0x970;
    auto& slot_0x980 = state->slot_0x980;
    auto& slot_0x988 = state->slot_0x988;
    auto& slot_0x990 = state->slot_0x990;
    auto& slot_0x9A8 = state->slot_0x9A8;
    auto& slot_0x9B0 = state->slot_0x9B0;
    auto& slot_0x9C0 = state->slot_0x9C0;
    auto& slot_0x9C8 = state->slot_0x9C8;
    auto& slot_0x9D0 = state->slot_0x9D0;
    auto& slot_0x9D8 = state->slot_0x9D8;
    auto& slot_0x9E0 = state->slot_0x9E0;
    auto& slot_0x9E8 = state->slot_0x9E8;
    auto& slot_0x9F0 = state->slot_0x9F0;

    // 0xe848a49..0xe848b16: First dispatch setup (data_f4ef430)
    // 0xe848a49  mov rsi,[rbp+0x9F0]
    // 0xe848a50  mov r12d,[rsi+0x3C5643C]
    // 0xe848a57  mov edi,[rsi+0x3C56440]
    // 0xe848a5d  mov dword ptr [rbp+0x50],6
    // 0xe848a64  mov [rsp+0x28],r14
    // 0xe848a69  mov dword ptr [rsp+0x30],1
    // 0xe848a71  mov dword ptr [rsp+0x20],7
    // 0xe848a79  lea r9,[0xF4EF430]
    // 0xe848a80  mov rcx,rsi
    // 0xe848a83  mov rdx,r13
    // 0xe848a86  mov rbx,[rbp+0x9E8]
    // 0xe848a8d  mov r8,rbx
    // 0xe848a90  call 0xE8542D0
    rsi = slot_0x9F0;
    r12 = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C5643C);
    rdi = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C56440);
    slot_0x50 = 6;
    // stack args: [rsp+0x28]=r14, [rsp+0x30]=1, [rsp+0x20]=7
    r9 = 0xF4EF430;
    rcx = rsi;
    rdx = r13;
    rbx = slot_0x9E8;
    r8 = rbx;
    // 0xe848a90: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 7);

    // 0xe848a95  add r12d,3
    // 0xe848a99  add edi,7
    // 0xe848a9c  cmp r12d,4
    // 0xe848aa0  setb al
    // 0xe848aa3  cmp edi,8
    // 0xe848aa6  setb cl
    // 0xe848aa9  or cl,al
    // 0xe848aab  jne short 0xE848B16
    r12 += 3;
    rdi += 7;
    bool cond1 = (r12 < 4);
    bool cond2 = (rdi < 8);
    if (!(cond1 || cond2)) {
        // 0xe848aad..0xe848b10: Dispatch path when dimensions are small enough
        // 0xe848aad  shr edi,3
        // 0xe848ab0  shr r12d,2
        // 0xe848ab4  mov rdx,[rsi+0x415E830]
        // 0xe848abb  mov rax,[rbx]
        // 0xe848abe  mov rax,[rax+0xC8]
        // 0xe848ac5  mov rcx,rbx
        // 0xe848ac8  call qword ptr [0xF99FFA0]
        // 0xe848ace  mov r8d,edi
        // 0xe848ad1  shl r8d,0xA
        // 0xe848ad5  or r8d,r12d
        // 0xe848ad8  or r8d,0x100000
        // 0xe848adf  mov rax,[rbx]
        // 0xe848ae2  mov rax,[rax+0x108]
        // 0xe848ae9  mov rcx,rbx
        // 0xe848aec  xor edx,edx
        // 0xe848aee  mov r9d,2
        // 0xe848af4  call qword ptr [0xF99FFA0]
        // 0xe848afa  mov rax,[rbx]
        // 0xe848afd  mov rax,[rax+0x70]
        // 0xe848b01  mov rcx,rbx
        // 0xe848b04  mov edx,r12d
        // 0xe848b07  mov r8d,edi
        // 0xe848b0a  mov r9d,1
        // 0xe848b10  call qword ptr [0xF99FFA0]
        rdi >>= 3;
        r12 >>= 2;
        rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x415E830);
        rax = *reinterpret_cast<std::uintptr_t*>(rbx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8); // vtable[25] = ResourceBarrier
        rcx = rbx;
        // 0xe848ac8: call qword ptr [0xF99FFA0] (ResourceBarrier)
        reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        
        r8 = rdi;
        r8 <<= 0xA;
        r8 |= r12;
        r8 |= 0x100000;
        rax = *reinterpret_cast<std::uintptr_t*>(rbx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108); // vtable[33] = SetComputeRoot32BitConstant
        rcx = rbx;
        rdx = 0;
        r9 = 2;
        // 0xe848aec: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
        reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
        
        rax = *reinterpret_cast<std::uintptr_t*>(rbx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70); // vtable[14] = Dispatch
        rcx = rbx;
        rdx = r12;
        r8 = rdi;
        r9 = 1;
        // 0xe848b04: call qword ptr [0xF99FFA0] (Dispatch)
        reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    }

loc_e848b16:
    // 0xe848b16..0xe848be3: Second dispatch setup (data_f4ef450)
    // 0xe848b16  mov r15d,[rsi+0x3C5643C]
    // 0xe848b1d  mov edi,[rsi+0x3C56440]
    // 0xe848b23  lea rax,[0xF4EF450]
    // 0xe848b2a  mov [rsp+0x28],rax
    // 0xe848b2f  mov dword ptr [rsp+0x30],4
    // 0xe848b37  mov dword ptr [rsp+0x20],5
    // 0xe848b3f  lea r9,[0xF4EF490]
    // 0xe848b46  mov rcx,rsi
    // 0xe848b49  mov rdx,r13
    // 0xe848b4c  mov r8,rbx
    // 0xe848b4f  call 0xE8542D0
    r15 = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C5643C);
    rdi = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C56440);
    rax = 0xF4EF450;
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=4, [rsp+0x20]=5
    r9 = 0xF4EF490;
    rcx = rsi;
    rdx = r13;
    r8 = rbx;
    // 0xe848b4f: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 5);

    // 0xe848b54  add r15d,3
    // 0xe848b58  add edi,7
    // 0xe848b5b  cmp r15d,4
    // 0xe848b5f  setb al
    // 0xe848b62  cmp edi,8
    // 0xe848b65  setb cl
    // 0xe848b68  or cl,al
    // 0xe848b6a  jne short 0xE848BE3
    r15 += 3;
    rdi += 7;
    cond1 = (r15 < 4);
    cond2 = (rdi < 8);
    if (!(cond1 || cond2)) {
        // 0xe848b6c..0xe848bd7: Dispatch path
        // 0xe848b6c  shr edi,3
        // 0xe848b6f  shr r15d,2
        // 0xe848b73  mov rax,[rbp+0x9F0]
        // 0xe848b7a  mov rdx,[rax+0x415E838]
        // 0xe848b81  mov rsi,[rbp+0x9E8]
        // 0xe848b88  mov rax,[rsi]
        // 0xe848b8b  mov rax,[rax+0xC8]
        // 0xe848b92  mov rcx,rsi
        // 0xe848b95  call qword ptr [0xF99FFA0]
        // 0xe848b9b  mov r8d,edi
        // 0xe848b9e  shl r8d,0xA
        // 0xe848ba2  or r8d,r15d
        // 0xe848ba5  or r8d,0x100000
        // 0xe848bac  mov rax,[rsi]
        // 0xe848baf  mov rax,[rax+0x108]
        // 0xe848bb6  mov rcx,rsi
        // 0xe848bb9  xor edx,edx
        // 0xe848bbb  mov r9d,2
        // 0xe848bc1  call qword ptr [0xF99FFA0]
        // 0xe848bc7  mov rax,[rsi]
        // 0xe848bca  mov rax,[rax+0x70]
        // 0xe848bce  mov rcx,rsi
        // 0xe848bd1  mov edx,r15d
        // 0xe848bd4  mov r8d,edi
        // 0xe848bd7  mov r9d,1
        // 0xe848bdd  call qword ptr [0xF99FFA0]
        rdi >>= 3;
        r15 >>= 2;
        rax = slot_0x9F0;
        rdx = *reinterpret_cast<std::uintptr_t*>(rax + 0x415E838);
        rsi = slot_0x9E8;
        rax = *reinterpret_cast<std::uintptr_t*>(rsi);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
        rcx = rsi;
        // 0xe848b95: call qword ptr [0xF99FFA0] (ResourceBarrier)
        reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        
        r8 = rdi;
        r8 <<= 0xA;
        r8 |= r15;
        r8 |= 0x100000;
        rax = *reinterpret_cast<std::uintptr_t*>(rsi);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
        rcx = rsi;
        rdx = 0;
        r9 = 2;
        // 0xe848bc1: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
        reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
        
        rax = *reinterpret_cast<std::uintptr_t*>(rsi);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
        rcx = rsi;
        rdx = r15;
        r8 = rdi;
        r9 = 1;
        // 0xe848bd7: call qword ptr [0xF99FFA0] (Dispatch)
        reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    }

loc_e848be3:
    // 0xe848be3..0xe848cc4: Branch on arg2+0x157
    // 0xe848be3  mov rax,[rbp+0x9D8]
    // 0xe848bea  cmp byte ptr [rax+0x157],1
    // 0xe848bf1  mov rsi,[rbp+0x9F0]
    // 0xe848bf8  mov rbx,[rbp+0x9E8]
    // 0xe848bff  jne 0xE848CC4
    rax = slot_0x9D8;
    if (*reinterpret_cast<std::uint8_t*>(rax + 0x157) != 1) {
        goto loc_e848cc4;
    }
    rsi = slot_0x9F0;
    rbx = slot_0x9E8;

    // 0xe848c05..0xe848cc3: Third dispatch setup (data_f4ef480) - only when arg2+0x157 == 1
    // 0xe848c05  mov r15d,[rsi+0x3C5643C]
    // 0xe848c0c  mov edi,[rsi+0x3C56440]
    // 0xe848c12  lea rax,[0xF4EF480]
    // 0xe848c19  mov [rsp+0x28],rax
    // 0xe848c1e  mov dword ptr [rsp+0x30],4
    // 0xe848c26  mov dword ptr [rsp+0x20],8
    // 0xe848c2e  lea r9,[0xF4EF460]
    // 0xe848c35  mov rcx,rsi
    // 0xe848c38  mov rdx,r13
    // 0xe848c3b  mov r8,rbx
    // 0xe848c3e  call 0xE8542D0
    r15 = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C5643C);
    rdi = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C56440);
    rax = 0xF4EF480;
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=4, [rsp+0x20]=8
    r9 = 0xF4EF460;
    rcx = rsi;
    rdx = r13;
    r8 = rbx;
    // 0xe848c3e: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 8);

    // 0xe848c43  add r15d,3
    // 0xe848c47  add edi,7
    // 0xe848c4a  cmp r15d,4
    // 0xe848c4e  setb al
    // 0xe848c51  cmp edi,8
    // 0xe848c54  setb cl
    // 0xe848c57  or cl,al
    // 0xe848c59  jne short 0xE848CC4
    r15 += 3;
    rdi += 7;
    cond1 = (r15 < 4);
    cond2 = (rdi < 8);
    if (!(cond1 || cond2)) {
        // 0xe848c5b..0xe848cbe: Dispatch path
        // 0xe848c5b  shr edi,3
        // 0xe848c5e  shr r15d,2
        // 0xe848c62  mov rdx,[rsi+0x415E858]
        // 0xe848c69  mov rax,[rbx]
        // 0xe848c6c  mov rax,[rax+0xC8]
        // 0xe848c73  mov rcx,rbx
        // 0xe848c76  call qword ptr [0xF99FFA0]
        // 0xe848c7c  mov r8d,edi
        // 0xe848c7f  shl r8d,0xA
        // 0xe848c83  or r8d,r15d
        // 0xe848c86  or r8d,0x100000
        // 0xe848c8d  mov rax,[rbx]
        // 0xe848c90  mov rax,[rax+0x108]
        // 0xe848c97  mov rcx,rbx
        // 0xe848c9a  xor edx,edx
        // 0xe848c9c  mov r9d,2
        // 0xe848ca2  call qword ptr [0xF99FFA0]
        // 0xe848ca8  mov rax,[rbx]
        // 0xe848cab  mov rax,[rax+0x70]
        // 0xe848caf  mov rcx,rbx
        // 0xe848cb2  mov edx,r15d
        // 0xe848cb5  mov r8d,edi
        // 0xe848cb8  mov r9d,1
        // 0xe848cbe  call qword ptr [0xF99FFA0]
        rdi >>= 3;
        r15 >>= 2;
        rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x415E858);
        rax = *reinterpret_cast<std::uintptr_t*>(rbx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
        rcx = rbx;
        // 0xe848c76: call qword ptr [0xF99FFA0] (ResourceBarrier)
        reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        
        r8 = rdi;
        r8 <<= 0xA;
        r8 |= r15;
        r8 |= 0x100000;
        rax = *reinterpret_cast<std::uintptr_t*>(rbx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
        rcx = rbx;
        rdx = 0;
        r9 = 2;
        // 0xe848ca2: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
        reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
        
        rax = *reinterpret_cast<std::uintptr_t*>(rbx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
        rcx = rbx;
        rdx = r15;
        r8 = rdi;
        r9 = 1;
        // 0xe848cbe: call qword ptr [0xF99FFA0] (Dispatch)
        reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    }

loc_e848cc4:
    // 0xe848cc4..0xe848d91: Fourth dispatch setup (data_f4ef4a4)
    // 0xe848cc4  mov r15d,[rsi+0x3C5643C]
    // 0xe848ccb  mov edi,[rsi+0x3C56440]
    // 0xe848cd1  lea rax,[0xF4EF4A4]
    // 0xe848cd8  mov [rsp+0x28],rax
    // 0xe848cdd  mov dword ptr [rsp+0x30],3
    // 0xe848ce5  mov dword ptr [rsp+0x20],5
    // 0xe848ced  lea r9,[0xF4EF490]
    // 0xe848cf4  mov rcx,rsi
    // 0xe848cf7  mov rdx,r13
    // 0xe848cfa  mov r8,rbx
    // 0xe848cfd  call 0xE8542D0
    r15 = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C5643C);
    rdi = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C56440);
    rax = 0xF4EF4A4;
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=3, [rsp+0x20]=5
    r9 = 0xF4EF490;
    rcx = rsi;
    rdx = r13;
    r8 = rbx;
    // 0xe848cfd: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 5);

    // 0xe848d02  add r15d,3
    // 0xe848d06  add edi,7
    // 0xe848d09  cmp r15d,4
    // 0xe848d0d  setb al
    // 0xe848d10  cmp edi,8
    // 0xe848d13  setb cl
    // 0xe848d16  or cl,al
    // 0xe848d18  jne short 0xE848D91
    r15 += 3;
    rdi += 7;
    cond1 = (r15 < 4);
    cond2 = (rdi < 8);
    if (!(cond1 || cond2)) {
        // 0xe848d1a..0xe848d8b: Dispatch path
        // 0xe848d1a  shr edi,3
        // 0xe848d1d  shr r15d,2
        // 0xe848d21  mov rax,[rbp+0x9F0]
        // 0xe848d28  mov rdx,[rax+0x415E850]
        // 0xe848d2f  mov rsi,[rbp+0x9E8]
        // 0xe848d36  mov rax,[rsi]
        // 0xe848d39  mov rax,[rax+0xC8]
        // 0xe848d40  mov rcx,rsi
        // 0xe848d43  call qword ptr [0xF99FFA0]
        // 0xe848d49  mov r8d,edi
        // 0xe848d4c  shl r8d,0xA
        // 0xe848d50  or r8d,r15d
        // 0xe848d53  or r8d,0x100000
        // 0xe848d5a  mov rax,[rsi]
        // 0xe848d5d  mov rax,[rax+0x108]
        // 0xe848d64  mov rcx,rsi
        // 0xe848d67  xor edx,edx
        // 0xe848d69  mov r9d,2
        // 0xe848d6f  call qword ptr [0xF99FFA0]
        // 0xe848d75  mov rax,[rsi]
        // 0xe848d78  mov rax,[rax+0x70]
        // 0xe848d7c  mov rcx,rsi
        // 0xe848d7f  mov edx,r15d
        // 0xe848d82  mov r8d,edi
        // 0xe848d85  mov r9d,1
        // 0xe848d8b  call qword ptr [0xF99FFA0]
        rdi >>= 3;
        r15 >>= 2;
        rax = slot_0x9F0;
        rdx = *reinterpret_cast<std::uintptr_t*>(rax + 0x415E850);
        rsi = slot_0x9E8;
        rax = *reinterpret_cast<std::uintptr_t*>(rsi);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
        rcx = rsi;
        // 0xe848d43: call qword ptr [0xF99FFA0] (ResourceBarrier)
        reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        
        r8 = rdi;
        r8 <<= 0xA;
        r8 |= r15;
        r8 |= 0x100000;
        rax = *reinterpret_cast<std::uintptr_t*>(rsi);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
        rcx = rsi;
        rdx = 0;
        r9 = 2;
        // 0xe848d6f: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
        reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
        
        rax = *reinterpret_cast<std::uintptr_t*>(rsi);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
        rcx = rsi;
        rdx = r15;
        r8 = rdi;
        r9 = 1;
        // 0xe848d8b: call qword ptr [0xF99FFA0] (Dispatch)
        reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    }

loc_e848d91:
    // 0xe848d91..0xe848e93: Fifth dispatch setup with constant 0x9600000094
    // 0xe848d91  mov rax,0x9600000094
    // 0xe848d9b  mov [rbp+0x50],rax
    // 0xe848d9f  lea r14,[rbp+0x50]
    // 0xe848da3  mov [rsp+0x28],r14
    // 0xe848da8  mov dword ptr [rsp+0x30],2
    // 0xe848db0  mov dword ptr [rsp+0x20],4
    // 0xe848db8  lea r9,[0xF4EF4B0]
    // 0xe848dbf  mov rdi,[rbp+0x9F0]
    // 0xe848dc6  mov rcx,rdi
    // 0xe848dc9  mov rdx,r13
    // 0xe848dcc  mov rbx,[rbp+0x9E8]
    // 0xe848dd3  mov r8,rbx
    // 0xe848dd6  call 0xE8542D0
    rax = 0x9600000094;
    slot_0x50 = rax;
    r14 = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    // stack args: [rsp+0x28]=r14, [rsp+0x30]=2, [rsp+0x20]=4
    r9 = 0xF4EF4B0;
    rdi = slot_0x9F0;
    rcx = rdi;
    rdx = r13;
    rbx = slot_0x9E8;
    r8 = rbx;
    // 0xe848dd6: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 4);

    // 0xe848ddb  mov rdx,[rdi+0x415E878]
    // 0xe848de2  mov rax,[rbx]
    // 0xe848de5  mov rax,[rax+0xC8]
    // 0xe848dec  mov rcx,rbx
    // 0xe848def  call qword ptr [0xF99FFA0]
    // 0xe848df5  mov rax,[rbx]
    // 0xe848df8  mov rax,[rax+0x108]
    // 0xe848dff  mov rcx,rbx
    // 0xe848e02  xor edx,edx
    // 0xe848e04  mov r8d,0x2008040
    // 0xe848e0a  mov r9d,2
    // 0xe848e10  call qword ptr [0xF99FFA0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x415E878);
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rbx;
    // 0xe848def: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = 0x2008040;
    r9 = 2;
    // 0xe848e10: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    
    // 0xe848e16  mov rax,[rbx]
    // 0xe848e19  mov rax,[rax+0x70]
    // 0xe848e1d  mov rcx,rbx
    // 0xe848e20  mov edx,0x40
    // 0xe848e25  mov r8d,0x20
    // 0xe848e2b  mov r9d,0x20
    // 0xe848e31  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rbx;
    rdx = 0x40;
    r8 = 0x20;
    r9 = 0x20;
    // 0xe848e31: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe848e37  mov rdx,[rdi+0x415E880]
    // 0xe848e3e  mov rax,[rbx]
    // 0xe848e41  mov rax,[rax+0xC8]
    // 0xe848e48  mov rcx,rbx
    // 0xe848e4b  call qword ptr [0xF99FFA0]
    // 0xe848e51  mov rax,[rbx]
    // 0xe848e54  mov rax,[rax+0x108]
    // 0xe848e5b  mov rcx,rbx
    // 0xe848e5e  xor edx,edx
    // 0xe848e60  mov r8d,0x1004020
    // 0xe848e66  mov r9d,2
    // 0xe848e6c  call qword ptr [0xF99FFA0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x415E880);
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rbx;
    // 0xe848e4b: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = 0x1004020;
    r9 = 2;
    // 0xe848e6c: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    
    // 0xe848e72  mov rax,[rbx]
    // 0xe848e75  mov rax,[rax+0x70]
    // 0xe848e79  mov rcx,rbx
    // 0xe848e7c  mov edx,0x20
    // 0xe848e81  mov r8d,0x10
    // 0xe848e87  mov r9d,0x10
    // 0xe848e8d  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rbx;
    rdx = 0x20;
    r8 = 0x10;
    r9 = 0x10;
    // 0xe848e8d: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe848e93..0xe848f41: Sixth dispatch setup with constant 0x9700000096
    // 0xe848e93  mov rsi,0x9700000096
    // 0xe848e9d  mov [rbp+0x50],rsi
    // 0xe848ea1  mov [rsp+0x28],r14
    // 0xe848ea6  mov dword ptr [rsp+0x30],2
    // 0xe848eae  mov dword ptr [rsp+0x20],0
    // 0xe848eb6  mov rcx,rdi
    // 0xe848eb9  mov rdx,r13
    // 0xe848ebc  mov r8,rbx
    // 0xe848ebf  xor r9d,r9d
    // 0xe848ec2  call 0xE8542D0
    rsi = 0x9700000096;
    slot_0x50 = rsi;
    // stack args: [rsp+0x28]=r14, [rsp+0x30]=2, [rsp+0x20]=0
    rcx = rdi;
    rdx = r13;
    r8 = rbx;
    r9 = 0;
    // 0xe848ec2: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0);

    // 0xe848ec7  mov rax,[rbx]
    // 0xe848eca  mov rax,[rax+0x108]
    // 0xe848ed1  mov rcx,rbx
    // 0xe848ed4  xor edx,edx
    // 0xe848ed6  mov r8d,1
    // 0xe848edc  xor r9d,r9d
    // 0xe848edf  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = 1;
    r9 = 0;
    // 0xe848edf: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe848ee5  mov rdx,[rdi+0x415E728]
    // 0xe848eec  mov rax,[rbx]
    // 0xe848eef  mov rax,[rax+0xC8]
    // 0xe848ef6  mov rcx,rbx
    // 0xe848ef9  call qword ptr [0xF99FFA0]
    // 0xe848eff  mov rax,[rbx]
    // 0xe848f02  mov rax,[rax+0x108]
    // 0xe848f09  mov rcx,rbx
    // 0xe848f0c  xor edx,edx
    // 0xe848f0e  mov r8d,0x2001008
    // 0xe848f14  mov r9d,2
    // 0xe848f1a  call qword ptr [0xF99FFA0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x415E728);
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rbx;
    // 0xe848ef9: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = 0x2001008;
    r9 = 2;
    // 0xe848f1a: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe848f20  mov rax,[rbx]
    // 0xe848f23  mov rax,[rax+0x70]
    // 0xe848f27  mov rcx,rbx
    // 0xe848f2a  mov edx,8
    // 0xe848f2f  mov r8d,4
    // 0xe848f35  mov r9d,0x20
    // 0xe848f3b  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rbx;
    rdx = 8;
    r8 = 4;
    r9 = 0x20;
    // 0xe848f3b: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe848f41  mov [rbp+0x50],rsi
    // 0xe848f45  mov [rsp+0x28],r14
    // 0xe848f4a  mov dword ptr [rsp+0x30],2
    // 0xe848f52  mov dword ptr [rsp+0x20],0
    // 0xe848f5a  mov rcx,rdi
    // 0xe848f5d  mov rdx,r13
    // 0xe848f60  mov r8,rbx
    // 0xe848f63  xor r9d,r9d
    // 0xe848f66  call 0xE8542D0
    slot_0x50 = rsi;
    // stack args: [rsp+0x28]=r14, [rsp+0x30]=2, [rsp+0x20]=0
    rcx = rdi;
    rdx = r13;
    r8 = rbx;
    r9 = 0;
    // 0xe848f66: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0);

    // 0xe848f6b  mov rax,[rbx]
    // 0xe848f6e  mov rax,[rax+0x108]
    // 0xe848f75  mov rcx,rbx
    // 0xe848f78  xor edx,edx
    // 0xe848f7a  xor r8d,r8d
    // 0xe848f7d  xor r9d,r9d
    // 0xe848f80  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    // 0xe848f80: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe848f86  mov rax,[rbx]
    // 0xe848f89  mov rax,[rax+0x108]
    // 0xe848f90  mov rcx,rbx
    // 0xe848f93  xor edx,edx
    // 0xe848f95  mov r8d,0x2001008
    // 0xe848f9b  mov r9d,2
    // 0xe848fa1  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = 0x2001008;
    r9 = 2;
    // 0xe848fa1: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe848fa7  mov rax,[rbx]
    // 0xe848faa  mov rax,[rax+0x70]
    // 0xe848fae  mov rcx,rbx
    // 0xe848fb1  mov edx,8
    // 0xe848fb6  mov r8d,4
    // 0xe848fbc  mov r9d,0x20
    // 0xe848fc2  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rbx;
    rdx = 8;
    r8 = 4;
    r9 = 0x20;
    // 0xe848fc2: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe848fc8  lea rax,[0xF4EF4C0]
    // 0xe848fcf  mov [rsp+0x28],rax
    // 0xe848fd4  mov dword ptr [rsp+0x30],5
    // 0xe848fdc  mov dword ptr [rsp+0x20],0
    // 0xe848fe4  mov rcx,rdi
    // 0xe848fe7  mov rdx,r13
    // 0xe848fea  mov r8,rbx
    // 0xe848fed  xor r9d,r9d
    // 0xe848ff0  call 0xE8542D0
    rax = 0xF4EF4C0;
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=5, [rsp+0x20]=0
    rcx = rdi;
    rdx = r13;
    r8 = rbx;
    r9 = 0;
    // 0xe848ff0: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0);

    // 0xe848ff5  mov rdx,[rdi+0x415E718]
    // 0xe848ffc  mov rax,[rbx]
    // 0xe848fff  mov rax,[rax+0xC8]
    // 0xe849006  mov rcx,rbx
    // 0xe849009  call qword ptr [0xF99FFA0]
    // 0xe84900f  mov rax,[rbx]
    // 0xe849012  mov rax,[rax+0x108]
    // 0xe849019  mov rcx,rbx
    // 0xe84901c  xor edx,edx
    // 0xe84901e  mov r8d,0x102010
    // 0xe849024  mov r9d,2
    // 0xe84902a  call qword ptr [0xF99FFA0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x415E718);
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rbx;
    // 0xe849009: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = 0x102010;
    r9 = 2;
    // 0xe84902a: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe849030  mov rax,[rbx]
    // 0xe849033  mov rax,[rax+0x70]
    // 0xe849037  mov rcx,rbx
    // 0xe84903a  mov edx,0x10
    // 0xe84903f  mov r8d,8
    // 0xe849045  mov r9d,1
    // 0xe84904b  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rbx;
    rdx = 0x10;
    r8 = 8;
    r9 = 1;
    // 0xe84904b: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe849051  mov rdx,[rdi+0x415E720]
    // 0xe849058  mov rax,[rbx]
    // 0xe84905b  mov rax,[rax+0xC8]
    // 0xe849062  mov rcx,rbx
    // 0xe849065  call qword ptr [0xF99FFA0]
    // 0xe84906b  mov rax,[rbx]
    // 0xe84906e  mov rax,[rax+0x108]
    // 0xe849075  mov rcx,rbx
    // 0xe849078  xor edx,edx
    // 0xe84907a  mov r8d,0x101008
    // 0xe849080  mov r9d,2
    // 0xe849086  call qword ptr [0xF99FFA0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x415E720);
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rbx;
    // 0xe849065: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = 0x101008;
    r9 = 2;
    // 0xe849086: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe84908c  mov rax,[rbx]
    // 0xe84908f  mov rax,[rax+0x70]
    // 0xe849093  mov rcx,rbx
    // 0xe849096  mov edx,8
    // 0xe84909b  mov r8d,4
    // 0xe8490a1  mov r9d,1
    // 0xe8490a7  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rbx;
    rdx = 8;
    r8 = 4;
    r9 = 1;
    // 0xe8490a7: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe8490ad..0xe84920c: Branch on arg2+0x144 and +0x14C
    // 0xe8490ad  mov rbx,[rbp+0x9D8]
    // 0xe8490b4  mov eax,[rbx+0x144]
    // 0xe8490ba  cmp byte ptr [rbx+0x14C],1
    // 0xe8490c1  jne 0xE849575
    // 0xe8490c7  test eax,eax
    // 0xe8490c9  jne 0xE849575
    rbx = slot_0x9D8;
    rax = *reinterpret_cast<std::uint32_t*>(rbx + 0x144);
    if (*reinterpret_cast<std::uint8_t*>(rbx + 0x14C) != 1 || rax != 0) {
        goto loc_e8495b3;
    }

    // 0xe8490cf..0xe849194: DLSS parameter setup
    // 0xe8490cf  mov rax,[rbp+0x9D8]
    // 0xe8490d6  movzx ebx,byte ptr [rax+0x154]
    // 0xe8490dd  mov rcx,[rbp+0x9F0]
    // 0xe8490e4  mov r15d,[rcx+0x3C5643C]
    // 0xe8490eb  mov r14d,[rcx+0x3C56440]
    // 0xe8490f2  add r15d,0xF
    // 0xe8490f6  shr r15d,4
    // 0xe8490fa  add r14d,0xF
    // 0xe8490fe  shr r14d,4
    rax = slot_0x9D8;
    rbx = *reinterpret_cast<std::uint8_t*>(rax + 0x154);
    rcx = slot_0x9F0;
    r15 = *reinterpret_cast<std::uint32_t*>(rcx + 0x3C5643C);
    r14 = *reinterpret_cast<std::uint32_t*>(rcx + 0x3C56440);
    r15 += 0xF;
    r15 >>= 4;
    r14 += 0xF;
    r14 >>= 4;

    // 0xe849102  movaps xmm0,[0xF4EE990]
    // 0xe849109  movaps [rbp+0x50],xmm0
    // 0xe84910d  movdqa xmm0,[0xF4EE9A0]
    // 0xe849115  movdqa [rbp+0x60],xmm0
    // 0xe84911a  mov rax,0x8200000086
    // 0xe849124  mov [rbp+0x70],rax
    rax = 0x8200000086;
    slot_0x70 = rax;

    // 0xe849128  lea rax,[rbp+0x50]
    // 0xe84912c  mov [rsp+0x28],rax
    // 0xe849131  mov dword ptr [rsp+0x30],0xA
    // 0xe849139  mov dword ptr [rsp+0x20],0x16
    // 0xe849141  lea r9,[0xF4EF4E0]
    // 0xe849148  mov rdx,r13
    // 0xe84914b  mov rsi,[rbp+0x9E8]
    // 0xe849152  mov r8,rsi
    // 0xe849155  call 0xE8542D0
    rax = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=0xA, [rsp+0x20]=0x16
    r9 = 0xF4EF4E0;
    rdx = r13;
    rsi = slot_0x9E8;
    r8 = rsi;
    // 0xe849155: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0x16);

    // 0xe84915a  mov rax,[rsi]
    // 0xe84915d  mov rax,[rax+0x108]
    // 0xe849164  mov rcx,rsi
    // 0xe849167  xor edx,edx
    // 0xe849169  mov r8d,0x60203
    // 0xe84916f  xor r9d,r9d
    // 0xe849172  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r8 = 0x60203;
    r9 = 0;
    // 0xe849172: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe849178  test r15d,r15d
    // 0xe84917b  sete al
    // 0xe84917e  test r14d,r14d
    // 0xe849181  sete dil
    // 0xe849185  or dil,al
    // 0xe849188  movzx eax,bl
    // 0xe84918b  mov [rbp+0x970],rax
    // 0xe849192  jne short 0xE84920C
    r15z = (r15 == 0);
    r14z = (r14 == 0);
    dil = (r14z || r15z) ? 1 : 0;
    rax = static_cast<std::uint8_t>(rbx);
    slot_0x970 = rax;
    if (dil != 0) {
        goto loc_e84920c;
    }

    // 0xe849194..0xe84920c: Conditional dispatch on [rax+rcx*8+0x415E730]
    // 0xe849194  mov rax,[rbp+0x9F0]
    // 0xe84919b  mov rcx,[rbp+0x970]
    // 0xe8491a2  mov rdx,[rax+rcx*8+0x415E730]
    // 0xe8491aa  mov rsi,[rbp+0x9E8]
    // 0xe8491b1  mov rax,[rsi]
    // 0xe8491b4  mov rax,[rax+0xC8]
    // 0xe8491bb  mov rcx,rsi
    // 0xe8491be  call qword ptr [0xF99FFA0]
    // 0xe8491c4  mov r8d,r14d
    // 0xe8491c7  shl r8d,0xA
    // 0xe8491cb  or r8d,r15d
    // 0xe8491ce  or r8d,0x100000
    // 0xe8491d5  mov rax,[rsi]
    // 0xe8491d8  mov rax,[rax+0x108]
    // 0xe8491df  mov rcx,rsi
    // 0xe8491e2  xor edx,edx
    // 0xe8491e4  mov r9d,2
    // 0xe8491ea  call qword ptr [0xF99FFA0]
    // 0xe8491f0  mov rax,[rsi]
    // 0xe8491f3  mov rax,[rax+0x70]
    // 0xe8491f7  mov rcx,rsi
    // 0xe8491fa  mov edx,r15d
    // 0xe8491fd  mov r8d,r14d
    // 0xe849200  mov r9d,1
    // 0xe849206  call qword ptr [0xF99FFA0]
    rax = slot_0x9F0;
    rcx = slot_0x970;
    rdx = *reinterpret_cast<std::uintptr_t*>(rax + rcx * 8 + 0x415E730);
    rsi = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rsi;
    // 0xe8491be: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);

    r8 = r14;
    r8 <<= 0xA;
    r8 |= r15;
    r8 |= 0x100000;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 2;
    // 0xe8491ea: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rsi;
    rdx = r15;
    r8 = r14;
    r9 = 1;
    // 0xe849206: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e84920c:
    // 0xe84920c..0xe8494e1: Tile loop logic with bitmasks
    // 0xe84920c  mov [rbp+0x980],r14d
    // 0xe849213  mov rax,[rbp+0x9D8]
    // 0xe84921a  movzx ecx,byte ptr [rax+0x1B4]
    // 0xe849221  movzx eax,byte ptr [rax+0x1B5]
    // 0xe849228  mov edx,ecx
    // 0xe84922a  or dl,al
    // 0xe84922c  mov dword ptr [rbp+0x9B0],2
    // 0xe849236  mov dword ptr [rbp+0x990],2
    // 0xe849240  mov r12d,2
    // 0xe849246  mov r14d,2
    // 0xe84924c  test dl,1
    // 0xe84924f  je 0xE8494E1
    slot_0x980 = r14;
    rax = slot_0x9D8;
    rcx = *reinterpret_cast<std::uint8_t*>(rax + 0x1B4);
    rax = *reinterpret_cast<std::uint8_t*>(rax + 0x1B5);
    rdx = rcx;
    rdx |= rax;
    slot_0x9B0 = 2;
    slot_0x990 = 2;
    r12 = 2;
    r14 = 2;
    if ((rdx & 1) == 0) {
        goto loc_e8494e1;
    }

    // 0xe849255..0xe8492e4: If bit 0 of [arg2+0x1B4] set
    // 0xe849255  mov r14d,2
    // 0xe84925b  mov dword ptr [rbp+0x9B0],2
    // 0xe849265  test cl,cl
    // 0xe849267  je short 0xE8492E4
    r14 = 2;
    slot_0x9B0 = 2;
    if (rcx == 0) {
        goto loc_e8492e4;
    }

    // 0xe849269..0xe8492dd: Update [rbp+0x9B0] = 1 - [this+0x4165E38]
    // 0xe849269  mov rcx,[rbp+0x9F0]
    // 0xe849270  mov eax,[rcx+0x4165E38]
    // 0xe849276  mov edx,1
    // 0xe84927b  sub edx,eax
    // 0xe84927d  mov [rbp+0x9B0],edx
    rcx = slot_0x9F0;
    rax = *reinterpret_cast<std::uint32_t*>(rcx + 0x4165E38);
    rdx = 1;
    rdx -= rax;
    slot_0x9B0 = rdx;

    // 0xe849283..0xe8492d6: Build descriptor, call sub_e8542d0
    // 0xe849283  mov rdx,0x7A00000072
    // 0xe84928d  mov [rbp+0x50],rdx
    // 0xe849291  movd xmm0,eax
    // 0xe849295  pshufd xmm0,xmm0,0
    // 0xe84929a  movq xmm1,[0xF4EE9B0]
    // 0xe8492a2  psubd xmm1,xmm0
    // 0xe8492a6  movq [rbp+0x58],xmm1
    // 0xe8492ab  lea rax,[rbp+0x50]
    // 0xe8492af  mov [rsp+0x28],rax
    // 0xe8492b4  mov dword ptr [rsp+0x30],4
    // 0xe8492bc  mov dword ptr [rsp+0x20],0
    // 0xe8492c4  mov rdx,r13
    // 0xe8492c7  mov r8,[rbp+0x9E8]
    // 0xe8492ce  xor r9d,r9d
    // 0xe8492d1  call 0xE8542D0
    rax = static_cast<std::uint32_t>(rdx); // from movd xmm0,eax (eax = [this+0x4165E38])
    slot_0x50 = 0x7A00000072;
    // psubd: xmm1 = [0xF4EE9B0] - broadcast(eax)
    // movq [rbp+0x58],xmm1 -- lower dword stored
    // stack args: [rsp+0x28]=&slot_0x50, [rsp+0x30]=4, [rsp+0x20]=0
    rdx = r13;
    r8 = slot_0x9E8;
    r9 = 0;
    // 0xe8492d1: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0);

    // 0xe8492d6  mov rax,[rbp+0x9D8]
    // 0xe8492dd  movzx eax,byte ptr [rax+0x1B5]
    loc_e8492e4:
    rax = slot_0x9D8;
    rax = *reinterpret_cast<std::uint8_t*>(rax + 0x1B5);

    // 0xe8492e4..0xe84933a: If [arg2+0x1B5] == 1
    // 0xe8492e4  cmp al,1
    // 0xe8492e6  jne short 0xE84933A
    if (rax != 1) {
        goto loc_e84933a;
    }

    // 0xe8492e8..0xe849339: Build second descriptor, call sub_e8542d0
    // 0xe8492e8  mov rcx,[rbp+0x9F0]
    // 0xe8492ef  mov eax,[rcx+0x4165E38]
    // 0xe8492f5  mov r14d,1
    // 0xe8492fb  sub r14d,eax
    // 0xe8492fe  mov dword ptr [rbp+0x50],0x76
    // 0xe849305  mov edx,0x81
    // 0xe84930a  sub edx,eax
    // 0xe84930c  mov [rbp+0x54],edx
    // 0xe84930f  lea rax,[rbp+0x50]
    // 0xe849313  mov [rsp+0x28],rax
    // 0xe849318  mov dword ptr [rsp+0x30],2
    // 0xe849320  mov dword ptr [rsp+0x20],0
    // 0xe849328  mov rdx,r13
    // 0xe84932b  mov r8,[rbp+0x9E8]
    // 0xe849332  xor r9d,r9d
    // 0xe849335  call 0xE8542D0
    rcx = slot_0x9F0;
    rax = *reinterpret_cast<std::uint32_t*>(rcx + 0x4165E38);
    r14 = 1;
    r14 -= rax;
    slot_0x50 = 0x76;
    rdx = 0x81;
    rdx -= rax;
    slot_0x54 = rdx;
    rax = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=2, [rsp+0x20]=0
    rdx = r13;
    r8 = slot_0x9E8;
    r9 = 0;
    // 0xe849335: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0);

loc_e84933a:
    // 0xe84933a..0xe849417: Bitmask check on [arg2+0x1B4]
    // 0xe84933a  mov r12d,2
    // 0xe849340  mov rax,[rbp+0x9D8]
    // 0xe849347  cmp byte ptr [rax+0x1B4],1
    // 0xe84934e  mov ebx,2
    // 0xe849353  jne 0xE849417
    r12 = 2;
    rax = slot_0x9D8;
    if (*reinterpret_cast<std::uint8_t*>(rax + 0x1B4) != 1) {
        rbx = 2;
        goto loc_e849417;
    }

    // 0xe849359..0xe849416: Dispatch setup when [arg2+0x1B4] == 1
    // 0xe849359  mov esi,[rbp+0x9B0]
    // 0xe84935f  mov r8d,esi
    // 0xe849362  shl r8d,8
    // 0xe849366  or r8d,2
    // 0xe84936a  mov rcx,[rbp+0x9E8]
    // 0xe849371  mov rax,[rcx]
    // 0xe849374  mov rax,[rax+0x108]
    // 0xe84937b  xor edx,edx
    // 0xe84937d  xor r9d,r9d
    // 0xe849380  call qword ptr [0xF99FFA0]
    // 0xe849386  mov ebx,esi
    // 0xe849388  test dil,dil
    // 0xe84938b  jne 0xE849417
    esi_val = static_cast<std::uint32_t>(slot_0x9B0);
    r8 = esi_val;
    r8 <<= 8;
    r8 |= 2;
    rcx = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 0;
    // 0xe849380: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rbx = esi_val;
    if (dil != 0) {
        goto loc_e849417;
    }

    // 0xe849391..0xe84940e: Dispatch on [rax+rcx*8+0x415E780]
    // 0xe849391  mov rax,[rbp+0x9F0]
    // 0xe849398  mov rcx,[rbp+0x970]
    // 0xe84939f  mov rdx,[rax+rcx*8+0x415E780]
    // 0xe8493a7  mov rsi,[rbp+0x9E8]
    // 0xe8493ae  mov rax,[rsi]
    // 0xe8493b1  mov rax,[rax+0xC8]
    // 0xe8493b8  mov rcx,rsi
    // 0xe8493bb  call qword ptr [0xF99FFA0]
    // 0xe8493c1  mov ebx,[rbp+0x980]
    // 0xe8493c7  mov r8d,ebx
    // 0xe8493ca  shl r8d,0xA
    // 0xe8493ce  or r8d,r15d
    // 0xe8493d1  or r8d,0x100000
    // 0xe8493d8  mov rax,[rsi]
    // 0xe8493db  mov rax,[rax+0x108]
    // 0xe8493e2  mov rcx,rsi
    // 0xe8493e5  xor edx,edx
    // 0xe8493e7  mov r9d,2
    // 0xe8493ed  call qword ptr [0xF99FFA0]
    // 0xe8493f3  mov rax,[rsi]
    // 0xe8493f6  mov rax,[rax+0x70]
    // 0xe8493fa  mov rcx,rsi
    // 0xe8493fd  mov edx,r15d
    // 0xe849400  mov r8d,ebx
    // 0xe849403  mov r9d,1
    // 0xe849409  call qword ptr [0xF99FFA0]
    rax = slot_0x9F0;
    rcx = slot_0x970;
    rdx = *reinterpret_cast<std::uintptr_t*>(rax + rcx * 8 + 0x415E780);
    rsi = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rsi;
    // 0xe8493bb: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);

    rbx = slot_0x980;
    r8 = rbx;
    r8 <<= 0xA;
    r8 |= r15;
    r8 |= 0x100000;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 2;
    // 0xe8493ed: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rsi;
    rdx = r15;
    r8 = rbx;
    r9 = 1;
    // 0xe849409: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe84940f  mov eax,[rbp+0x9B0]
    // 0xe849415  mov ebx,eax
    rax = slot_0x9B0;
    rbx = rax;

loc_e849417:
    // 0xe849417..0xe8494de: Check [arg2+0x1B5] for second dispatch set
    // 0xe849417  mov rax,[rbp+0x9D8]
    // 0xe84941e  cmp byte ptr [rax+0x1B5],1
    // 0xe849425  mov [rbp+0x990],r14d
    // 0xe84942c  jne 0xE8494DE
    rax = slot_0x9D8;
    slot_0x990 = r14;
    if (*reinterpret_cast<std::uint8_t*>(rax + 0x1B5) != 1) {
        goto loc_e8494de;
    }

    // 0xe849432..0xe8494db: Build descriptor for [arg2+0x1B5]==1
    // 0xe849432  mov r8d,r14d
    // 0xe849435  shl r8d,8
    // 0xe849439  add r8d,0x406
    // 0xe849440  or r8d,0x1000000
    // 0xe849447  mov rsi,[rbp+0x9E8]
    // 0xe84944e  mov rax,[rsi]
    // 0xe849451  mov rax,[rax+0x108]
    // 0xe849458  mov rcx,rsi
    // 0xe84945b  xor edx,edx
    // 0xe84945d  xor r9d,r9d
    // 0xe849460  call qword ptr [0xF99FFA0]
    // 0xe849466  test dil,dil
    // 0xe849469  jne short 0xE8494DB
    r8 = r14;
    r8 <<= 8;
    r8 += 0x406;
    r8 |= 0x1000000;
    rsi = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 0;
    // 0xe849460: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    if (dil != 0) {
        goto loc_e8494db;
    }

    // 0xe84946b..0xe8494d8: Dispatch on [rax+0x415E790]
    // 0xe84946b  mov rax,[rbp+0x9F0]
    // 0xe849472  mov rdx,[rax+0x415E790]
    // 0xe849479  mov rax,[rsi]
    // 0xe84947c  mov rax,[rax+0xC8]
    // 0xe849483  mov rcx,rsi
    // 0xe849486  call qword ptr [0xF99FFA0]
    // 0xe84948c  mov r12d,[rbp+0x980]
    // 0xe849493  mov r8d,r12d
    // 0xe849496  shl r8d,0xA
    // 0xe84949a  or r8d,r15d
    // 0xe84949d  or r8d,0x100000
    // 0xe8494a4  mov rax,[rsi]
    // 0xe8494a7  mov rax,[rax+0x108]
    // 0xe8494ae  mov rcx,rsi
    // 0xe8494b1  xor edx,edx
    // 0xe8494b3  mov r9d,2
    // 0xe8494b9  call qword ptr [0xF99FFA0]
    // 0xe8494bf  mov rax,[rsi]
    // 0xe8494c2  mov rax,[rax+0x70]
    // 0xe8494c6  mov rcx,rsi
    // 0xe8494cc  mov edx,r15d
    // 0xe8494cf  mov r8d,r12d
    // 0xe8494d5  call qword ptr [0xF99FFA0]
    rax = slot_0x9F0;
    rdx = *reinterpret_cast<std::uintptr_t*>(rax + 0x415E790);
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rsi;
    // 0xe849486: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);

    // 0xe84948c  mov r12d,[rbp+0x980]
    // 0xe849493  mov r8d,r12d
    // 0xe849496  shl r8d,0xA
    // 0xe84949a  or r8d,r15d
    // 0xe84949d  or r8d,0x100000
    // 0xe8494a4  mov rax,[rsi]
    // 0xe8494a7  mov rax,[rax+0x108]
    // 0xe8494ae  mov rcx,rsi
    // 0xe8494b1  xor edx,edx
    // 0xe8494b3  mov r9d,2
    // 0xe8494b9  call qword ptr [0xF99FFA0]
    // 0xe8494bf  mov rax,[rsi]
    // 0xe8494c2  mov rax,[rax+0x70]
    // 0xe8494c6  mov rcx,rsi
    // 0xe8494cc  mov edx,r15d
    // 0xe8494cf  mov r8d,r12d
    // 0xe8494d5  call qword ptr [0xF99FFA0]
    r12 = slot_0x980;
    r8 = r12;
    r8 <<= 0xA;
    r8 |= r15;
    r8 |= 0x100000;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 2;
    // 0xe8494b9: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rsi;
    rdx = r15;
    r8 = r12;
    r9 = 1;
    // 0xe8494d5: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e8494db:
    // 0xe8494db  mov r12d,r14d
    r12 = r14;

loc_e8494de:
    // 0xe8494de  mov r14,rbx
    r14 = rbx;

loc_e8494e1:
    // 0xe8494e1  mov dword ptr [rbp+0x50],0x62
    // 0xe8494e8  lea rax,[0xF4EF540]
    // 0xe8494ef  mov [rsp+0x28],rax
    // 0xe8494f4  mov dword ptr [rsp+0x30],5
    // 0xe8494fc  mov dword ptr [rsp+0x20],1
    // 0xe849504  lea r9,[rbp+0x50]
    // 0xe849508  mov rsi,[rbp+0x9F0]
    // 0xe84950f  mov rcx,rsi
    // 0xe849512  mov rdx,r13
    // 0xe849515  mov rbx,[rbp+0x9E8]
    // 0xe84951c  mov r8,rbx
    // 0xe84951f  call 0xE8542D0
    slot_0x50 = 0x62;
    rax = 0xF4EF540;
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=5, [rsp+0x20]=1
    r9 = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    rsi = slot_0x9F0;
    rcx = rsi;
    rdx = r13;
    rbx = slot_0x9E8;
    r8 = rbx;
    // 0xe84951f: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 1);

    // 0xe849524  mov [rbp+0x9E0],r14
    // 0xe84952b  mov r8d,r14d
    // 0xe84952e  or r8d,0x4000100
    // 0xe849535  mov rax,[rbx]
    // 0xe849538  mov rax,[rax+0x108]
    // 0xe84953f  mov rcx,rbx
    // 0xe849542  xor edx,edx
    // 0xe849544  xor r9d,r9d
    // 0xe849547  call qword ptr [0xF99FFA0]
    slot_0x9E0 = r14;
    r8 = r14;
    r8 |= 0x4000100;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r9 = 0;
    // 0xe849547: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe84954d  test dil,dil
    // 0xe849550  je short 0xE8495B3
    if (dil != 0) {
        // 0xe849552  lea r8d,[r12+4]
        // 0xe849557  or r8d,0x5020300
        // 0xe84955e  mov rax,[rbx]
        // 0xe849561  mov rax,[rax+0x108]
        // 0xe849568  mov rcx,rbx
        // 0xe84956b  xor edx,edx
        // 0xe84956d  xor r9d,r9d
        // 0xe849570  jmp 0xE8496A1
        r8 = r12 + 4;
        r8 |= 0x5020300;
        rax = *reinterpret_cast<std::uintptr_t*>(rbx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
        rcx = rbx;
        rdx = 0;
        r9 = 0;
        goto loc_e8496a1;
    }

loc_e8495b3:
    // 0xe8495b3  mov rax,[rbp+0x970]
    // 0xe8495ba  lea eax,[rax*8]
    // 0xe8495c1  lea eax,[rax+rax*2]
    // 0xe8495c4  mov rdx,[rax+rsi+0x415E748]
    // 0xe8495cc  mov rax,[rbx]
    // 0xe8495cf  mov rax,[rax+0xC8]
    // 0xe8495d6  mov rcx,rbx
    // 0xe8495d9  call qword ptr [0xF99FFA0]
    // 0xe8495df  mov r14d,[rbp+0x980]
    // 0xe8495e6  mov edi,r14d
    // 0xe8495e9  shl edi,0xA
    // 0xe8495ec  or edi,r15d
    // 0xe8495ef  or edi,0x100000
    // 0xe8495f5  mov rax,[rbx]
    // 0xe8495f8  mov rax,[rax+0x108]
    // 0xe8495ff  mov rcx,rbx
    // 0xe849602  xor edx,edx
    // 0xe849604  mov r8d,edi
    // 0xe849607  mov r9d,2
    // 0xe84960d  call qword ptr [0xF99FFA0]
    rax = slot_0x970;
    rax = rax * 8;
    rax = rax + rax * 2; // * 3 = *24
    rdx = *reinterpret_cast<std::uintptr_t*>(rax + rsi + 0x415E748);
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rbx;
    // 0xe8495d9: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);

    r14 = slot_0x980;
    rdi = r14;
    rdi <<= 0xA;
    rdi |= r15;
    rdi |= 0x100000;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = rdi;
    r9 = 2;
    // 0xe84960d: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe849613  mov rax,[rbx]
    // 0xe849616  mov rax,[rax+0x70]
    // 0xe84961a  mov rcx,rbx
    // 0xe84961d  mov edx,r15d
    // 0xe849620  mov r8d,r14d
    // 0xe849623  mov r9d,1
    // 0xe849629  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rbx;
    rdx = r15;
    r8 = r14;
    r9 = 1;
    // 0xe849629: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe84962f  lea r8d,[r12+4]
    // 0xe849634  or r8d,0x5020300
    // 0xe84963b  mov rax,[rbx]
    // 0xe84963e  mov rax,[rax+0x108]
    // 0xe849645  mov rcx,rbx
    // 0xe849648  xor edx,edx
    // 0xe84964a  xor r9d,r9d
    // 0xe84964d  call qword ptr [0xF99FFA0]
    r8 = r12 + 4;
    r8 |= 0x5020300;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r9 = 0;
    // 0xe84964d: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe849653  mov rdx,[rsi+0x415E748]
    // 0xe84965a  mov rax,[rbx]
    // 0xe84965d  mov rax,[rax+0xC8]
    // 0xe849664  mov rcx,rbx
    // 0xe849667  call qword ptr [0xF99FFA0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x415E748);
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rbx;
    // 0xe849667: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);

    // 0xe84966d  mov rax,[rbx]
    // 0xe849670  mov rax,[rax+0x108]
    // 0xe849677  mov rcx,rbx
    // 0xe84967a  xor edx,edx
    // 0xe84967c  mov r8d,edi
    // 0xe84967f  mov r9d,2
    // 0xe849685  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = rdi;
    r9 = 2;
    // 0xe849685: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe84968b  mov rax,[rbx]
    // 0xe84968e  mov rax,[rax+0x70]
    // 0xe849692  mov rcx,rbx
    // 0xe849695  mov edx,r15d
    // 0xe849698  mov r8d,r14d
    // 0xe84969b  mov r9d,1
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rbx;
    rdx = r15;
    r8 = r14;
    r9 = 1;

loc_e8496a1:
    // 0xe8496a1  call qword ptr [0xF99FFA0]
    // 0xe8496a7  mov rbx,[rbp+0x9D8]
    // 0xe8496ae  mov ecx,[rbx+0x1A4]
    // 0xe8496b4  mov eax,[rbx+0x1A8]
    // 0xe8496ba  mov r14d,[rsi+0x3C5643C]
    // 0xe8496c1  mov r15d,[rsi+0x3C56440]
    // 0xe8496c8  add r14d,0xF
    // 0xe8496cc  shr r14d,4
    // 0xe8496d0  cmp ecx,eax
    // 0xe8496d2  mov r13d,eax
    // 0xe8496d5  cmovg r13d,ecx
    // 0xe8496d9  test r13d,r13d
    // 0xe8496dc  jle 0xE849AB5
    // 0xe8496a1: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rbx = slot_0x9D8;
    rcx = *reinterpret_cast<std::uint32_t*>(rbx + 0x1A4);
    rax = *reinterpret_cast<std::uint32_t*>(rbx + 0x1A8);
    r14 = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C5643C);
    r15 = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C56440);
    r14 += 0xF;
    r14 >>= 4;
    r13 = rax;
    if (rcx > rax) {
        r13 = rcx;
    }
    if (r13 <= 0) {
        goto loc_e849ab5;
    }

    // 0xe8496e2  cvtsi2ss xmm0,dword ptr [rbx+0x1AC]
    // 0xe8496ea  dec ecx
    // 0xe8496ec  cvtsi2ss xmm1,ecx
    // 0xe8496f0  mulss xmm1,xmm0
    // 0xe8496f4  cvttss2si ecx,xmm1
    // 0xe8496f8  mov [rbp+0x9C0],ecx
    // 0xe8496fe  xorps xmm0,xmm0
    // 0xe849701  cvtsi2ss xmm0,dword ptr [rbx+0x1B0]
    // 0xe849709  dec eax
    // 0xe84970b  xorps xmm1,xmm1
    // 0xe84970e  cvtsi2ss xmm1,eax
    // 0xe849712  mulss xmm1,xmm0
    // 0xe849716  cvttss2si eax,xmm1
    // 0xe84971a  mov [rbp+0x968],eax
    xmm0 = static_cast<float>(*reinterpret_cast<std::uint32_t*>(rbx + 0x1AC));
    ecx_val = rcx - 1;
    xmm1 = static_cast<float>(ecx_val);
    xmm1 *= xmm0;
    ecx_val = static_cast<std::uint32_t>(xmm1);
    slot_0x9C0 = ecx_val;

    xmm0 = static_cast<float>(*reinterpret_cast<std::uint32_t*>(rbx + 0x1B0));
    eax_val = static_cast<std::uint32_t>(rax) - 1;
    xmm1 = static_cast<float>(eax_val);
    xmm1 *= xmm0;
    eax_val = static_cast<std::uint32_t>(xmm1);
    slot_0x968 = eax_val;

    // 0xe849720  add r15d,7
    // 0xe849724  shr r15d,3
    // 0xe849728  test r14d,r14d
    // 0xe84972b  sete al
    // 0xe84972e  test r15d,r15d
    // 0xe849731  sete cl
    // 0xe849734  or cl,al
    // 0xe849736  mov [rbp+0x980],cl
    r15 += 7;
    r15 >>= 3;
    r14z = (r14 == 0);
    r15z = (r15 == 0);
    cl = (r14z || r15z) ? 1 : 0;
    slot_0x980 = cl;

    // 0xe84973c  mov rax,[rbp+0x970]
    // 0xe849743  lea rax,[rax+rax*2]
    // 0xe849747  add rax,0xA
    // 0xe84974b  mov [rbp+0x8C0],rax
    // 0xe849752  mov [rbp+0x988],r15d
    // 0xe849759  shl r15d,0xA
    // 0xe84975d  or r15d,r14d
    // 0xe849760  or r15d,0x100000
    // 0xe849767  mov [rbp+0x9A8],r15d
    rax = slot_0x970;
    rax = rax + rax * 2; // * 3
    rax += 0xA;
    slot_0x8C0 = rax;
    slot_0x988 = r15;
    r15 <<= 0xA;
    r15 |= r14;
    r15 |= 0x100000;
    slot_0x9A8 = r15;

    // 0xe84976e  xor r15d,r15d
    // 0xe849771  xor edi,edi
    // 0xe849773  mov [rbp+0x970],r14d
    // 0xe84977a  jmp short 0xE849792
    r15 = 0;
    rdi = 0;
    slot_0x970 = r14;
    goto loc_e849792;

    // 0xe84977c  nop [rax]
loc_e849780:
    // 0xe849780  inc edi
    // 0xe849782  add r15d,0x10000
    // 0xe849789  cmp r13d,edi
    // 0xe84978c  je 0xE849A8F
    rdi++;
    r15 += 0x10000;
    if (r13 == rdi) {
        goto loc_e849a8f;
    }

loc_e849792:
    // 0xe849792  mov rax,[rbp+0x9D8]
    // 0xe849799  mov ebx,[rax+0x1A4]
    // 0xe84979f  mov esi,[rax+0x1A8]
    // 0xe8497a5  cmp edi,ebx
    // 0xe8497a7  jge 0xE849860
    rax = slot_0x9D8;
    rbx = *reinterpret_cast<std::uint32_t*>(rax + 0x1A4);
    esi_val = *reinterpret_cast<std::uint32_t*>(rax + 0x1A8);
    if (rdi >= rbx) {
        goto loc_e849860;
    }

    // 0xe8497ad  mov r14d,3
    // 0xe8497b3  cmp [rbp+0x9C0],edi
    // 0xe8497b9  je short 0xE8497DE
    // 0xe8497bb  mov r14d,2
    // 0xe8497c1  cmp dword ptr [rbp+0x9B0],2
    // 0xe8497c8  jb short 0xE8497DE
    // 0xe8497ca  mov r14d,1
    // 0xe8497d0  mov rax,[rbp+0x9F0]
    // 0xe8497d7  sub r14d,[rax+0x4165E38]
    r14 = 3;
    if (slot_0x9C0 == rdi) {
        goto loc_e8497de;
    }
    r14 = 2;
    if (slot_0x9B0 < 2) {
        goto loc_e8497de;
    }
    r14 = 1;
    rax = slot_0x9F0;
    r14 -= *reinterpret_cast<std::uint32_t*>(rax + 0x4165E38);

loc_e8497de:
    // 0xe8497de  mov rcx,[rbp+0x9E0]
    // 0xe8497e5  lea eax,[rcx+0x70]
    // 0xe8497e8  mov [rbp+0x50],eax
    // 0xe8497eb  lea eax,[rcx+0x78]
    // 0xe8497ee  mov [rbp+0x54],eax
    // 0xe8497f1  lea eax,[r14+0x7C]
    // 0xe8497f5  mov [rbp+0x58],eax
    // 0xe8497f8  lea eax,[r14+0x84]
    // 0xe8497ff  mov [rbp+0x5C],eax
    // 0xe849802  lea rax,[rbp+0x50]
    // 0xe849806  mov [rsp+0x28],rax
    // 0xe84980b  mov dword ptr [rsp+0x30],4
    // 0xe849813  mov dword ptr [rsp+0x20],0
    // 0xe84981b  mov rcx,[rbp+0x9F0]
    // 0xe849822  mov rdx,[rbp+0x9D0]
    // 0xe849829  mov r8,[rbp+0x9E8]
    // 0xe849830  xor r9d,r9d
    // 0xe849833  call 0xE8542D0
    rcx = slot_0x9E0;
    slot_0x50 = rcx + 0x70;
    slot_0x54 = rcx + 0x78;
    slot_0x58 = r14 + 0x7C;
    slot_0x5C = r14 + 0x84;
    rax = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=4, [rsp+0x20]=0
    rcx = slot_0x9F0;
    rdx = slot_0x9D0;
    r8 = slot_0x9E8;
    r9 = 0;
    // 0xe849833: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0);

    // 0xe849838  mov [rbp+0x9B0],r14d
    // 0xe84983f  mov r14d,[rbp+0x970]
    // 0xe849846  cmp edi,esi
    // 0xe849848  jl short 0xE849864
    slot_0x9B0 = r14;
    r14 = slot_0x970;
    if (rdi < esi_val) {
        goto loc_e849864;
    }

loc_e84984a:
    // 0xe84984a  cmp edi,ebx
    // 0xe84984c  jl 0xE8498F3
    // 0xe849852  jmp 0xE8499BF
    if (rdi < rbx) {
        goto loc_e8498f3;
    }
    goto loc_e8499bf;

loc_e849860:
    // 0xe849860  cmp edi,esi
    // 0xe849862  jge short 0xE84984A
    if (rdi >= esi_val) {
        goto loc_e84984a;
    }

loc_e849864:
    // 0xe849864  mov r14d,3
    // 0xe84986a  cmp [rbp+0x968],edi
    // 0xe849870  je short 0xE849895
    // 0xe849872  mov r14d,2
    // 0xe849878  cmp dword ptr [rbp+0x990],2
    // 0xe84987f  jb short 0xE849895
    // 0xe849881  mov r14d,1
    // 0xe849887  mov rax,[rbp+0x9F0]
    // 0xe84988e  sub r14d,[rax+0x4165E38]
    r14 = 3;
    if (slot_0x968 == rdi) {
        goto loc_e849895;
    }
    r14 = 2;
    if (slot_0x990 < 2) {
        goto loc_e849895;
    }
    r14 = 1;
    rax = slot_0x9F0;
    r14 -= *reinterpret_cast<std::uint32_t*>(rax + 0x4165E38);

loc_e849895:
    // 0xe849895  lea eax,[r12+0x74]
    // 0xe84989a  mov [rbp+0x50],eax
    // 0xe84989d  lea eax,[r14+0x80]
    // 0xe8498a4  mov [rbp+0x54],eax
    // 0xe8498a7  lea rax,[rbp+0x50]
    // 0xe8498ab  mov [rsp+0x28],rax
    // 0xe8498b0  mov dword ptr [rsp+0x30],2
    // 0xe8498b8  mov dword ptr [rsp+0x20],0
    // 0xe8498c0  mov rcx,[rbp+0x9F0]
    // 0xe8498c7  mov rdx,[rbp+0x9D0]
    // 0xe8498ce  mov r8,[rbp+0x9E8]
    // 0xe8498d5  xor r9d,r9d
    // 0xe8498d8  call 0xE8542D0
    slot_0x50 = r12 + 0x74;
    slot_0x54 = r14 + 0x80;
    rax = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=2, [rsp+0x20]=0
    rcx = slot_0x9F0;
    rdx = slot_0x9D0;
    r8 = slot_0x9E8;
    r9 = 0;
    // 0xe8498d8: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0);

    // 0xe8498dd  mov [rbp+0x990],r14d
    // 0xe8498e4  mov r14d,[rbp+0x970]
    // 0xe8498eb  cmp edi,ebx
    // 0xe8498ed  jge 0xE8499BF
    slot_0x990 = r14;
    r14 = slot_0x970;
    if (rdi >= rbx) {
        goto loc_e8499bf;
    }

loc_e8498f3:
    // 0xe8498f3  mov ebx,[rbp+0x9B0]
    // 0xe8498f9  mov eax,ebx
    // 0xe8498fb  shl eax,8
    // 0xe8498fe  mov r8,[rbp+0x9E0]
    // 0xe849905  or r8d,r15d
    // 0xe849908  or r8d,eax
    // 0xe84990b  or r8d,0x4000000
    // 0xe849912  mov rcx,[rbp+0x9E8]
    // 0xe849919  mov rax,[rcx]
    // 0xe84991c  mov rax,[rax+0x108]
    // 0xe849923  xor edx,edx
    // 0xe849925  xor r9d,r9d
    // 0xe849928  call qword ptr [0xF99FFA0]
    rbx = slot_0x9B0;
    rax = rbx;
    rax <<= 8;
    r8 = slot_0x9E0;
    r8 |= r15;
    r8 |= rax;
    r8 |= 0x4000000;
    rcx = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 0;
    // 0xe849928: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe84992e  mov eax,ebx
    // 0xe849930  mov [rbp+0x9E0],rax
    // 0xe849937  cmp byte ptr [rbp+0x980],0
    // 0xe84993e  jne short 0xE8499BF
    rax = rbx;
    slot_0x9E0 = rax;
    if (slot_0x980 != 0) {
        goto loc_e8499bf;
    }

    // 0xe849940  mov rax,[rbp+0x9F0]
    // 0xe849947  mov rcx,[rbp+0x8C0]
    // 0xe84994e  mov rdx,[rax+rcx*8+0x415E700]
    // 0xe849956  mov rbx,[rbp+0x9E8]
    // 0xe84995d  mov rax,[rbx]
    // 0xe849960  mov rax,[rax+0xC8]
    // 0xe849967  mov rcx,rbx
    // 0xe84996a  call qword ptr [0xF99FFA0]
    // 0xe849970  mov rax,[rbx]
    // 0xe849973  mov rax,[rax+0x108]
    // 0xe84997a  mov rcx,rbx
    // 0xe84997d  xor edx,edx
    // 0xe84997f  mov r8d,[rbp+0x9A8]
    // 0xe849986  mov r9d,2
    // 0xe84998c  call qword ptr [0xF99FFA0]
    // 0xe849992  mov rax,[rbx]
    // 0xe849995  mov rax,[rax+0x70]
    // 0xe849999  mov rcx,rbx
    // 0xe84999c  mov edx,r14d
    // 0xe84999f  mov r8d,[rbp+0x988]
    // 0xe8499a6  mov r9d,1
    // 0xe8499ac  call qword ptr [0xF99FFA0]
    rax = slot_0x9F0;
    rcx = slot_0x8C0;
    rdx = *reinterpret_cast<std::uintptr_t*>(rax + rcx * 8 + 0x415E700);
    rbx = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rbx;
    // 0xe84996a: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);

    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = slot_0x9A8;
    r9 = 2;
    // 0xe84998c: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rbx;
    rdx = r14;
    r8 = slot_0x988;
    r9 = 1;
    // 0xe8499ac: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe8499b2  mov eax,[rbp+0x9B0]
    // 0xe8499b8  mov [rbp+0x9E0],rax
    rax = slot_0x9B0;
    slot_0x9E0 = rax;

loc_e8499bf:
    // 0xe8499bf  cmp edi,esi
    // 0xe8499c1  jge 0xE849780
    // 0xe8499c7  add r12d,4
    // 0xe8499cb  mov esi,[rbp+0x990]
    // 0xe8499d1  mov eax,esi
    // 0xe8499d3  shl eax,8
    // 0xe8499d6  add eax,0x400
    // 0xe8499db  or r12d,r15d
    // 0xe8499de  or r12d,eax
    // 0xe8499e1  or r12d,0x5000000
    // 0xe8499e8  mov rcx,[rbp+0x9E8]
    // 0xe8499ef  mov rax,[rcx]
    // 0xe8499f2  mov rax,[rax+0x108]
    // 0xe8499f9  xor edx,edx
    // 0xe8499fb  mov r8d,r12d
    // 0xe8499fe  xor r9d,r9d
    // 0xe849a01  call qword ptr [0xF99FFA0]
    if (rdi >= esi_val) {
        goto loc_e849780;
    }
    r12 += 4;
    esi_val = slot_0x990;
    rax = esi_val;
    rax <<= 8;
    rax += 0x400;
    r12 |= r15;
    r12 |= rax;
    r12 |= 0x5000000;
    rcx = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r8 = r12;
    r9 = 0;
    // 0xe849a01: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe849a07  mov r12d,esi
    // 0xe849a0a  cmp byte ptr [rbp+0x980],0
    // 0xe849a11  jne 0xE849780
    r12 = esi_val;
    if (slot_0x980 != 0) {
        goto loc_e849780;
    }

    // 0xe849a17  mov rax,[rbp+0x9F0]
    // 0xe849a1e  mov rdx,[rax+0x415E750]
    // 0xe849a25  mov rsi,[rbp+0x9E8]
    // 0xe849a2c  mov rax,[rsi]
    // 0xe849a2f  mov rax,[rax+0xC8]
    // 0xe849a36  mov rcx,rsi
    // 0xe849a39  call qword ptr [0xF99FFA0]
    // 0xe849a3f  mov rax,[rsi]
    // 0xe849a42  mov rax,[rax+0x108]
    // 0xe849a49  mov rcx,rsi
    // 0xe849a4c  xor edx,edx
    // 0xe849a4e  mov r8d,[rbp+0x9A8]
    // 0xe849a55  mov r9d,2
    // 0xe849a5b  call qword ptr [0xF99FFA0]
    // 0xe849a61  mov rax,[rsi]
    // 0xe849a64  mov rax,[rax+0x70]
    // 0xe849a68  mov rcx,rsi
    // 0xe849a6b  mov edx,r14d
    // 0xe849a6e  mov r8d,[rbp+0x988]
    // 0xe849a75  mov r9d,1
    // 0xe849a7b  call qword ptr [0xF99FFA0]
    rax = slot_0x9F0;
    rdx = *reinterpret_cast<std::uintptr_t*>(rax + 0x415E750);
    rsi = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rsi;
    // 0xe849a39: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);

    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r8 = slot_0x9A8;
    r9 = 2;
    // 0xe849a5b: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rsi;
    rdx = r14;
    r8 = slot_0x988;
    r9 = 1;
    // 0xe849a7b: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe849a81  mov eax,[rbp+0x990]
    // 0xe849a87  mov r12d,eax
    // 0xe849a8a  jmp 0xE849780
    rax = slot_0x990;
    r12 = rax;
    goto loc_e849780;

loc_e849a8f:
    // 0xe849a8f  mov rdi,[rbp+0x9F0]
    // 0xe849a96  mov r14d,[rdi+0x3C5643C]
    // 0xe849a9d  mov r15d,[rdi+0x3C56440]
    // 0xe849aa4  add r14d,0xF
    // 0xe849aa8  shr r14d,4
    // 0xe849aac  mov rbx,[rbp+0x9D8]
    // 0xe849ab3  jmp short 0xE849AB8
    rdi = slot_0x9F0;
    r14 = *reinterpret_cast<std::uint32_t*>(rdi + 0x3C5643C);
    r15 = *reinterpret_cast<std::uint32_t*>(rdi + 0x3C56440);
    r14 += 0xF;
    r14 >>= 4;
    rbx = slot_0x9D8;
    goto loc_e849ab8;

loc_e849ab5:
    // 0xe849ab5  mov rdi,rsi
    rdi = rsi;

loc_e849ab8:
    // 0xe849ab8  add r15d,0xF
    // 0xe849abc  shr r15d,4
    // 0xe849ac0  mov rax,0x690000004E
    // 0xe849aca  mov [rbp+0x920],rax
    // 0xe849ad1  mov rax,0x8F0000008C
    // 0xe849adb  mov [rbp+0x50],rax
    // 0xe849adf  mov dword ptr [rbp+0x58],0x10
    // 0xe849ae6  lea rax,[rbp+0x50]
    // 0xe849aea  mov [rsp+0x28],rax
    // 0xe849aef  mov dword ptr [rsp+0x30],3
    // 0xe849af7  mov dword ptr [rsp+0x20],2
    // 0xe849aff  lea r9,[rbp+0x920]
    // 0xe849b06  mov rcx,rdi
    // 0xe849b09  mov r13,[rbp+0x9D0]
    // 0xe849b10  mov rdx,r13
    // 0xe849b13  mov rsi,[rbp+0x9E8]
    // 0xe849b1a  mov r8,rsi
    // 0xe849b1d  call 0xE8542D0
    r15 += 0xF;
    r15 >>= 4;
    slot_0x920 = 0x690000004E;
    slot_0x50 = 0x8F0000008C;
    slot_0x58 = 0x10;
    rax = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=3, [rsp+0x20]=2
    r9 = reinterpret_cast<std::uintptr_t>(&slot_0x920);
    rcx = rdi;
    r13 = slot_0x9D0;
    rdx = r13;
    rsi = slot_0x9E8;
    r8 = rsi;
    // 0xe849b1d: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 2);

    // 0xe849b22  mov rax,[rsi]
    // 0xe849b25  mov rax,[rax+0x108]
    // 0xe849b2c  mov rcx,rsi
    // 0xe849b2f  xor edx,edx
    // 0xe849b31  mov r8d,0x10000
    // 0xe849b37  xor r9d,r9d
    // 0xe849b3a  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r8 = 0x10000;
    r9 = 0;
    // 0xe849b3a: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe849b40  test r14d,r14d
    // 0xe849b43  sete al
    // 0xe849b46  test r15d,r15d
    // 0xe849b49  sete cl
    // 0xe849b4c  or cl,al
    // 0xe849b4e  mov [rbp+0x9B0],cl
    // 0xe849b54  jne short 0xE849BB8
    r14z = (r14 == 0);
    r15z = (r15 == 0);
    cl = (r14z || r15z) ? 1 : 0;
    slot_0x9B0 = cl;
    if (cl != 0) {
        goto loc_e849bb8;
    }

    // 0xe849b56  mov rdx,[rdi+0x415E7B0]
    // 0xe849b5d  mov rax,[rsi]
    // 0xe849b60  mov rax,[rax+0xC8]
    // 0xe849b67  mov rcx,rsi
    // 0xe849b6a  call qword ptr [0xF99FFA0]
    // 0xe849b70  mov r8d,r15d
    // 0xe849b73  shl r8d,0xA
    // 0xe849b77  or r8d,r14d
    // 0xe849b7a  or r8d,0x100000
    // 0xe849b81  mov rax,[rsi]
    // 0xe849b84  mov rax,[rax+0x108]
    // 0xe849b8b  mov rcx,rsi
    // 0xe849b8e  xor edx,edx
    // 0xe849b90  mov r9d,2
    // 0xe849b96  call qword ptr [0xF99FFA0]
    // 0xe849b9c  mov rax,[rsi]
    // 0xe849b9f  mov rax,[rax+0x70]
    // 0xe849ba3  mov rcx,rsi
    // 0xe849ba6  mov edx,r14d
    // 0xe849ba9  mov r8d,r15d
    // 0xe849bac  mov r9d,1
    // 0xe849bb2  call qword ptr [0xF99FFA0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x415E7B0);
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rsi;
    // 0xe849b6a: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);

    r8 = r15;
    r8 <<= 0xA;
    r8 |= r14;
    r8 |= 0x100000;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 2;
    // 0xe849b96: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rsi;
    rdx = r14;
    r8 = r15;
    r9 = 1;
    // 0xe849bb2: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e849bb8:
    // 0xe849bb8  mov rdx,[rdi+0x415E7B8]
    // 0xe849bbf  mov rax,[rsi]
    // 0xe849bc2  mov rax,[rax+0xC8]
    // 0xe849bc9  mov rcx,rsi
    // 0xe849bcc  call qword ptr [0xF99FFA0]
    // 0xe849bd2  mov rax,0x8E0000008D
    // 0xe849bdc  mov [rbp+0x50],rax
    // 0xe849be0  mov dword ptr [rbp+0x58],0x10
    // 0xe849be7  lea rax,[rbp+0x50]
    // 0xe849beb  mov [rsp+0x28],rax
    // 0xe849bf0  mov dword ptr [rsp+0x30],3
    // 0xe849bf8  mov dword ptr [rsp+0x20],0
    // 0xe849c00  mov rcx,rdi
    // 0xe849c03  mov rdx,r13
    // 0xe849c06  mov r8,rsi
    // 0xe849c09  xor r9d,r9d
    // 0xe849c0c  call 0xE8542D0
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x415E7B8);
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rsi;
    // 0xe849bcc: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);

    slot_0x50 = 0x8E0000008D;
    slot_0x58 = 0x10;
    rax = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=3, [rsp+0x20]=0
    rcx = rdi;
    rdx = r13;
    r8 = rsi;
    r9 = 0;
    // 0xe849c0c: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0);

    // 0xe849c11  mov rax,[rsi]
    // 0xe849c14  mov rax,[rax+0x108]
    // 0xe849c1b  mov rcx,rsi
    // 0xe849c1e  xor edx,edx
    // 0xe849c20  mov r8d,0x102
    // 0xe849c26  xor r9d,r9d
    // 0xe849c29  call qword ptr [0xF99FFA0]
    // 0xe849c2f  cmp byte ptr [rbp+0x9B0],0
    // 0xe849c36  jne short 0xE849C80
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r8 = 0x102;
    r9 = 0;
    // 0xe849c29: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    if (slot_0x9B0 != 0) {
        goto loc_e849c80;
    }

    // 0xe849c38  mov r8d,r15d
    // 0xe849c3b  shl r8d,0xA
    // 0xe849c3f  or r8d,r14d
    // 0xe849c42  or r8d,0x100000
    // 0xe849c49  mov rax,[rsi]
    // 0xe849c4c  mov rax,[rax+0x108]
    // 0xe849c53  mov rcx,rsi
    // 0xe849c56  xor edx,edx
    // 0xe849c58  mov r9d,2
    // 0xe849c5e  call qword ptr [0xF99FFA0]
    // 0xe849c64  mov rax,[rsi]
    // 0xe849c67  mov rax,[rax+0x70]
    // 0xe849c6b  mov rcx,rsi
    // 0xe849c6e  mov edx,r14d
    // 0xe849c71  mov r8d,r15d
    // 0xe849c74  mov r9d,1
    // 0xe849c7a  call qword ptr [0xF99FFA0]
    r8 = r15;
    r8 <<= 0xA;
    r8 |= r14;
    r8 |= 0x100000;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 2;
    // 0xe849c5e: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rsi;
    rdx = r14;
    r8 = r15;
    r9 = 1;
    // 0xe849c7a: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e849c80:
    // 0xe849c80  mov [rbp+0x970],r14d
    // 0xe849c87  mov rax,0x8F0000008C
    // 0xe849c91  mov [rbp+0x50],rax
    // 0xe849c95  mov dword ptr [rbp+0x58],0x10
    // 0xe849c9c  lea r14,[rbp+0x50]
    // 0xe849ca0  mov [rsp+0x28],r14
    // 0xe849ca5  mov dword ptr [rsp+0x30],3
    // 0xe849cad  mov dword ptr [rsp+0x20],0
    // 0xe849cb5  mov rcx,rdi
    // 0xe849cb8  mov rdx,r13
    // 0xe849cbb  mov r8,rsi
    // 0xe849cbe  xor r9d,r9d
    // 0xe849cc1  call 0xE8542D0
    slot_0x970 = r14;
    slot_0x50 = 0x8F0000008C;
    slot_0x58 = 0x10;
    r14 = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    // stack args: [rsp+0x28]=r14, [rsp+0x30]=3, [rsp+0x20]=0
    rcx = rdi;
    rdx = r13;
    r8 = rsi;
    r9 = 0;
    // 0xe849cc1: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0);

    // 0xe849cc6  mov rax,[rsi]
    // 0xe849cc9  mov rax,[rax+0x108]
    // 0xe849cd0  mov rcx,rsi
    // 0xe849cd3  xor edx,edx
    // 0xe849cd5  mov r8d,0x10000
    // 0xe849cdb  xor r9d,r9d
    // 0xe849cde  call qword ptr [0xF99FFA0]
    // 0xe849ce4  cmp byte ptr [rbp+0x9B0],0
    // 0xe849ceb  mov [rbp+0x988],r15d
    // 0xe849cf2  je short 0xE849D42
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r8 = 0x10000;
    r9 = 0;
    // 0xe849cde: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    if (slot_0x9B0 == 0) {
        goto loc_e849d42;
    }
    slot_0x988 = r15;

    // 0xe849cf4  movaps xmm0,[0xF4EE9C0]
    // 0xe849cfb  movaps [rbp+0x50],xmm0
    // 0xe849cff  mov [rsp+0x28],r14
    // 0xe849d04  mov dword ptr [rsp+0x30],4
    // 0xe849d0c  mov dword ptr [rsp+0x20],0
    // 0xe849d14  mov rcx,rdi
    // 0xe849d17  mov rdx,r13
    // 0xe849d1a  mov r8,rsi
    // 0xe849d1d  xor r9d,r9d
    // 0xe849d20  call 0xE8542D0
    // 0xe849d25  mov rax,[rsi]
    // 0xe849d28  mov rax,[rax+0x108]
    // 0xe849d2f  mov rcx,rsi
    // 0xe849d32  xor edx,edx
    // 0xe849d34  mov r8d,0x100
    // 0xe849d3a  xor r9d,r9d
    // 0xe849d3d  jmp 0xE849E40
    // movaps xmm0,[0xF4EE9C0]
    // movaps [rbp+0x50],xmm0
    // stack args: [rsp+0x28]=r14, [rsp+0x30]=4, [rsp+0x20]=0
    rcx = rdi;
    rdx = r13;
    r8 = rsi;
    r9 = 0;
    // 0xe849d20: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0);

    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r8 = 0x100;
    r9 = 0;
    goto loc_e849e40;

loc_e849d42:
    // 0xe849d42  mov r14,rdi
    // 0xe849d45  mov edi,r15d
    // 0xe849d48  shl edi,0xA
    // 0xe849d4b  mov ebx,r15d
    // 0xe849d4e  mov r15d,[rbp+0x970]
    // 0xe849d55  or edi,r15d
    // 0xe849d58  or edi,0x100000
    // 0xe849d5e  mov rax,[rsi]
    // 0xe849d61  mov rax,[rax+0x108]
    // 0xe849d68  mov rcx,rsi
    // 0xe849d6b  xor edx,edx
    // 0xe849d6d  mov r8d,edi
    // 0xe849d70  mov r9d,2
    // 0xe849d76  call qword ptr [0xF99FFA0]
    // 0xe849d7c  mov rax,[rsi]
    // 0xe849d7f  mov rax,[rax+0x70]
    // 0xe849d83  mov rcx,rsi
    // 0xe849d86  mov edx,r15d
    // 0xe849d89  mov r8d,ebx
    // 0xe849d8c  mov r9d,1
    // 0xe849d92  call qword ptr [0xF99FFA0]
    r14 = rdi;
    rdi = r15;
    rdi <<= 0xA;
    rbx = r15;
    r15 = slot_0x970;
    rdi |= r15;
    rdi |= 0x100000;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r8 = rdi;
    r9 = 2;
    // 0xe849d76: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rsi;
    rdx = r15;
    r8 = rbx;
    r9 = 1;
    // 0xe849d92: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe849d98  movaps xmm0,[0xF4EE9C0]
    // 0xe849d9f  movaps [rbp+0x50],xmm0
    // 0xe849da3  lea rax,[rbp+0x50]
    // 0xe849da7  mov [rsp+0x28],rax
    // 0xe849dac  mov dword ptr [rsp+0x30],4
    // 0xe849db4  mov dword ptr [rsp+0x20],0
    // 0xe849dbc  mov rcx,r14
    // 0xe849dbf  mov rdx,r13
    // 0xe849dc2  mov r8,rsi
    // 0xe849dc5  xor r9d,r9d
    // 0xe849dc8  call 0xE8542D0
    // 0xe849dcd  mov rax,[rsi]
    // 0xe849dd0  mov rax,[rax+0x108]
    // 0xe849dd7  mov rcx,rsi
    // 0xe849dda  xor edx,edx
    // 0xe849ddc  mov r8d,0x100
    // 0xe849de2  xor r9d,r9d
    // 0xe849de5  call qword ptr [0xF99FFA0]
    // 0xe849deb  mov rdx,[r14+0x415E7C0]
    // 0xe849df2  mov rax,[rsi]
    // 0xe849df5  mov rax,[rax+0xC8]
    // 0xe849dfc  mov rcx,rsi
    // 0xe849dff  call qword ptr [0xF99FFA0]
    // 0xe849e05  mov rax,[rsi]
    // 0xe849e08  mov rax,[rax+0x108]
    // 0xe849e0f  mov rcx,rsi
    // 0xe849e12  xor edx,edx
    // 0xe849e14  mov r8d,edi
    // 0xe849e17  mov r9d,2
    // 0xe849e1d  call qword ptr [0xF99FFA0]
    // movaps xmm0,[0xF4EE9C0]
    // movaps [rbp+0x50],xmm0
    rax = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=4, [rsp+0x20]=0
    rcx = r14;
    rdx = r13;
    r8 = rsi;
    r9 = 0;
    // 0xe849dc8: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0);

    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r8 = 0x100;
    r9 = 0;
    // 0xe849de5: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rdx = *reinterpret_cast<std::uintptr_t*>(r14 + 0x415E7C0);
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rsi;
    // 0xe849dff: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);

    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r8 = rdi;
    r9 = 2;
    // 0xe849e1d: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe849e23  mov rax,[rsi]
    // 0xe849e26  mov rax,[rax+0x70]
    // 0xe849e2a  mov rcx,rsi
    // 0xe849e2d  mov edx,r15d
    // 0xe849e30  mov r8d,ebx
    // 0xe849e33  mov rbx,[rbp+0x9D8]
    // 0xe849e3a  mov r9d,1
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rsi;
    rdx = r15;
    r8 = rbx;
    r9 = 1;
    rbx = slot_0x9D8;

loc_e849e40:
    // 0xe849e40  call qword ptr [0xF99FFA0]
    // 0xe849e46  mov rdi,rsi
    // 0xe849e49  mov r14d,[rbx+0x144]
    // 0xe849e50  cmp r14d,2
    // 0xe849e54  mov r15,0x4000000005
    // 0xe849e5e  je 0xE849F37
    // 0xe849e40: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rdi = rsi;
    r14 = *reinterpret_cast<std::uint32_t*>(rbx + 0x144);
    r15 = 0x4000000005;
    if (r14 == 2) {
        goto loc_e849f37;
    }

    // 0xe849e64  mov rax,0x8F0000008C
    // 0xe849e6e  mov [rbp+0x50],rax
    // 0xe849e72  lea rax,[rbp+0x50]
    // 0xe849e76  mov [rsp+0x28],rax
    // 0xe849e7b  mov dword ptr [rsp+0x30],2
    // 0xe849e83  mov dword ptr [rsp+0x20],0
    // 0xe849e8b  mov rsi,[rbp+0x9F0]
    // 0xe849e92  mov rcx,rsi
    // 0xe849e95  mov rdx,r13
    // 0xe849e98  mov r8,rdi
    // 0xe849e9b  xor r9d,r9d
    // 0xe849e9e  call 0xE8542D0
    slot_0x50 = 0x8F0000008C;
    rax = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=2, [rsp+0x20]=0
    rsi = slot_0x9F0;
    rcx = rsi;
    rdx = r13;
    r8 = rdi;
    r9 = 0;
    // 0xe849e9e: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0);

    // 0xe849ea3  mov rax,[rdi]
    // 0xe849ea6  mov rax,[rax+0x108]
    // 0xe849ead  mov rcx,rdi
    // 0xe849eb0  xor edx,edx
    // 0xe849eb2  mov r8d,0x10000
    // 0xe849eb8  xor r9d,r9d
    // 0xe849ebb  call qword ptr [0xF99FFA0]
    // 0xe849ec1  cmp byte ptr [rbp+0x9B0],0
    // 0xe849ec8  jne short 0xE849F37
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rdi;
    rdx = 0;
    r8 = 0x10000;
    r9 = 0;
    // 0xe849ebb: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    if (slot_0x9B0 != 0) {
        goto loc_e849f37;
    }

    // 0xe849eca  mov rdx,[rsi+0x415E7C8]
    // 0xe849ed1  mov rax,[rdi]
    // 0xe849ed4  mov rax,[rax+0xC8]
    // 0xe849edb  mov rcx,rdi
    // 0xe849ede  call qword ptr [0xF99FFA0]
    // 0xe849ee4  mov ebx,[rbp+0x988]
    // 0xe849eea  mov r8d,ebx
    // 0xe849eed  shl r8d,0xA
    // 0xe849ef1  mov esi,[rbp+0x970]
    // 0xe849ef7  or r8d,esi
    // 0xe849efa  or r8d,0x100000
    // 0xe849f01  mov rax,[rdi]
    // 0xe849f04  mov rax,[rax+0x108]
    // 0xe849f0b  mov rcx,rdi
    // 0xe849f0e  xor edx,edx
    // 0xe849f10  mov r9d,2
    // 0xe849f16  call qword ptr [0xF99FFA0]
    // 0xe849f1c  mov rax,[rdi]
    // 0xe849f1f  mov rax,[rax+0x70]
    // 0xe849f23  mov rcx,rdi
    // 0xe849f26  mov edx,esi
    // 0xe849f28  mov r8d,ebx
    // 0xe849f2b  mov r9d,1
    // 0xe849f31  call qword ptr [0xF99FFA0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x415E7C8);
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rdi;
    // 0xe849ede: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);

    rbx = slot_0x988;
    r8 = rbx;
    r8 <<= 0xA;
    esi_val = slot_0x970;
    r8 |= esi_val;
    r8 |= 0x100000;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rdi;
    rdx = 0;
    r9 = 2;
    // 0xe849f16: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rdi;
    rdx = esi_val;
    r8 = rbx;
    r9 = 1;
    // 0xe849f31: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e849f37:
    // 0xe849f37  xor edi,edi
    // 0xe849f39  cmp r14d,2
    // 0xe849f3d  setne dil
    // 0xe849f41  mov rsi,[rbp+0x9F0]
    // 0xe849f48  mov [rsi+0x4165E44],edi
    // 0xe849f4e  mov r14,[rbp+0x9E0]
    // 0xe849f55  mov [rsi+0x4165E3C],r14d
    // 0xe849f5c  mov [rsi+0x4165E40],r12d
    rdi = 0;
    if (r14 != 2) {
        rdi = 1;
    }
    rsi = slot_0x9F0;
    *reinterpret_cast<std::uint8_t*>(rsi + 0x4165E44) = static_cast<std::uint8_t>(rdi);
    r14 = slot_0x9E0;
    *reinterpret_cast<std::uint32_t*>(rsi + 0x4165E3C) = static_cast<std::uint32_t>(r14);
    *reinterpret_cast<std::uint32_t*>(rsi + 0x4165E40) = static_cast<std::uint32_t>(r12);

loc_e849f63:
    // 0xe849f63  mov [rbp+0x8D0],r15
    // 0xe849f6a  lea r8,[rbp+0x8D0]
    // 0xe849f71  mov rcx,rsi
    // 0xe849f74  mov rbx,[rbp+0x9E8]
    // 0xe849f7b  mov rdx,rbx
    // 0xe849f7e  mov r9d,1
    // 0xe849f84  call 0xE8546C0
    slot_0x8D0 = r15;
    r8 = reinterpret_cast<std::uintptr_t>(&slot_0x8D0);
    rcx = rsi;
    rbx = slot_0x9E8;
    rdx = rbx;
    r9 = 1;
    // 0xe849f84: call 0xE8546C0
    sub_e8546c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);

    // 0xe849f89  lea eax,[rdi+0x8C]
    // 0xe849f8f  mov [rbp+0x920],eax
    // 0xe849f95  mov rax,0x3C0000003B
    // 0xe849f9f  mov [rbp+0x924],rax
    // 0xe849fa6  mov dword ptr [rbp+0x92C],0x56
    // 0xe849fb0  lea eax,[r14+0x70]
    // 0xe849fb4  mov [rbp+0x50],eax
    // 0xe849fb7  mov [rbp+0x9E0],r14
    // 0xe849fbe  lea eax,[r14+0x78]
    // 0xe849fc2  mov [rbp+0x54],eax
    // 0xe849fc5  lea eax,[r12+0x74]
    // 0xe849fca  mov [rbp+0x58],eax
    // 0xe849fcd  movaps xmm0,[0xF4EE9D0]
    // 0xe849fd4  movups [rbp+0x5C],xmm0
    // 0xe849fd8  mov dword ptr [rbp+0x6C],0x13
    // 0xe849fdf  lea rax,[rbp+0x50]
    // 0xe849fe3  mov [rsp+0x28],rax
    // 0xe849fe8  mov dword ptr [rsp+0x30],8
    // 0xe849ff0  mov dword ptr [rsp+0x20],4
    // 0xe849ff8  lea r9,[rbp+0x920]
    // 0xe849fff  mov rcx,rsi
    // 0xe84a002  mov rdx,r13
    // 0xe84a005  mov r8,rbx
    // 0xe84a008  call 0xE8542D0
    slot_0x920 = rdi + 0x8C;
    slot_0x924 = 0x3C0000003B;
    slot_0x92C = 0x56;
    slot_0x50 = r14 + 0x70;
    slot_0x9E0 = r14;
    slot_0x54 = r14 + 0x78;
    slot_0x58 = r12 + 0x74;
    // movaps xmm0,[0xF4EE9D0]
    // movups [rbp+0x5C],xmm0
    slot_0x6C = 0x13;
    rax = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=8, [rsp+0x20]=4
    r9 = reinterpret_cast<std::uintptr_t>(&slot_0x920);
    rcx = rsi;
    rdx = r13;
    r8 = rbx;
    // 0xe84a008: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 4);

    // 0xe84a00d  mov r15d,[rsi+0x19F78]
    // 0xe84a014  cmp r15d,[rsi+0x3C5643C]
    // 0xe84a01b  jbe short 0xE84A03D
    // 0xe84a01d  mov rax,[rbp+0x9D8]
    // 0xe84a024  cmp dword ptr [rax+0x144],2
    // 0xe84a02b  mov r13d,[rsi+0x19F7C]
    // 0xe84a032  mov rax,[rbp+0x9E0]
    // 0xe84a039  je short 0xE84A064
    // 0xe84a03b  jmp short 0xE84A07B
    r15 = *reinterpret_cast<std::uint32_t*>(rsi + 0x19F78);
    if (r15 <= *reinterpret_cast<std::uint32_t*>(rsi + 0x3C5643C)) {
        goto loc_e84a03d;
    }
    rax = slot_0x9D8;
    if (*reinterpret_cast<std::uint32_t*>(rax + 0x144) == 2) {
        r13 = *reinterpret_cast<std::uint32_t*>(rsi + 0x19F7C);
        rax = slot_0x9E0;
        goto loc_e84a064;
    }
    goto loc_e84a07b;

loc_e84a03d:
    // 0xe84a03d  mov r13d,[rsi+0x19F7C]
    // 0xe84a044  cmp r13d,[rsi+0x3C56440]
    // 0xe84a04b  jbe short 0xE84A074
    // 0xe84a04d  mov rax,[rbp+0x9D8]
    // 0xe84a054  cmp dword ptr [rax+0x144],2
    // 0xe84a05b  mov rax,[rbp+0x9E0]
    // 0xe84a062  jne short 0xE84A07B
    r13 = *reinterpret_cast<std::uint32_t*>(rsi + 0x19F7C);
    if (r13 <= *reinterpret_cast<std::uint32_t*>(rsi + 0x3C56440)) {
        goto loc_e84a074;
    }
    rax = slot_0x9D8;
    if (*reinterpret_cast<std::uint32_t*>(rax + 0x144) == 2) {
        rax = slot_0x9E0;
        goto loc_e84a07b;
    }

loc_e84a064:
    // 0xe84a064  shr r15d,4
    // 0xe84a068  inc r15d
    // 0xe84a06b  shr r13d,4
    // 0xe84a06f  inc r13d
    // 0xe84a072  jmp short 0xE84A08B
    r15 >>= 4;
    r15++;
    r13 >>= 4;
    r13++;
    goto loc_e84a08b;

loc_e84a074:
    // 0xe84a074  mov rax,[rbp+0x9E0]
    rax = slot_0x9E0;

loc_e84a07b:
    // 0xe84a07b  add r15d,0xF
    // 0xe84a07f  shr r15d,4
    // 0xe84a083  add r13d,0xF
    // 0xe84a087  shr r13d,4
    r15 += 0xF;
    r15 >>= 4;
    r13 += 0xF;
    r13 >>= 4;

loc_e84a08b:
    // 0xe84a08b  shl r12d,8
    // 0xe84a08f  add r12d,0x400
    // 0xe84a096  shl edi,0x10
    // 0xe84a099  or edi,eax
    // 0xe84a09b  or edi,r12d
    // 0xe84a09e  mov rcx,[rbp+0x9E8]
    // 0xe84a0a5  mov rax,[rcx]
    // 0xe84a0a8  mov rax,[rax+0x108]
    // 0xe84a0af  xor edx,edx
    // 0xe84a0b1  mov r8d,edi
    // 0xe84a0b4  xor r9d,r9d
    // 0xe84a0b7  call qword ptr [0xF99FFA0]
    r12 <<= 8;
    r12 += 0x400;
    rdi <<= 0x10;
    rdi |= rax;
    rdi |= r12;
    rcx = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r8 = rdi;
    r9 = 0;
    // 0xe84a0b7: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe84a0bd  test r13d,r13d
    // 0xe84a0c0  je short 0xE84A137
    // 0xe84a0c2  test r15d,r15d
    // 0xe84a0c5  je short 0xE84A137
    // 0xe84a0c7  mov rax,[rbp+0x9F0]
    // 0xe84a0ce  mov rdx,[rax+0x415E778]
    // 0xe84a0d5  mov rsi,[rbp+0x9E8]
    // 0xe84a0dc  mov rax,[rsi]
    // 0xe84a0df  mov rax,[rax+0xC8]
    // 0xe84a0e6  mov rcx,rsi
    // 0xe84a0e9  call qword ptr [0xF99FFA0]
    // 0xe84a0ef  mov r8d,r13d
    // 0xe84a0f2  shl r8d,0xA
    // 0xe84a0f6  or r8d,r15d
    // 0xe84a0f9  or r8d,0x100000
    // 0xe84a100  mov rax,[rsi]
    // 0xe84a103  mov rax,[rax+0x108]
    // 0xe84a10a  mov rcx,rsi
    // 0xe84a10d  xor edx,edx
    // 0xe84a10f  mov r9d,2
    // 0xe84a115  call qword ptr [0xF99FFA0]
    // 0xe84a11b  mov rax,[rsi]
    // 0xe84a11e  mov rax,[rax+0x70]
    // 0xe84a122  mov rcx,rsi
    // 0xe84a125  mov edx,r15d
    // 0xe84a128  mov r8d,r13d
    // 0xe84a12b  mov r9d,1
    // 0xe84a131  call qword ptr [0xF99FFA0]
    if (r13 == 0) {
        goto loc_e84a137;
    }
    if (r15 == 0) {
        goto loc_e84a137;
    }
    rax = slot_0x9F0;
    rdx = *reinterpret_cast<std::uintptr_t*>(rax + 0x415E778);
    rsi = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rsi;
    // 0xe84a0e9: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);

    r8 = r13;
    r8 <<= 0xA;
    r8 |= r15;
    r8 |= 0x100000;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 2;
    // 0xe84a115: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rsi;
    rdx = r15;
    r8 = r13;
    r9 = 1;
    // 0xe84a131: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e84a137:
    // 0xe84a137  mov rax,[rbp+0x9D8]
    // 0xe84a13e  cmp dword ptr [rax+0x144],2
    // 0xe84a145  mov r14,[rbp+0x9D0]
    // 0xe84a14c  je 0xE84A240
    // 0xe84a152  lea rax,[0xF4EF570]
    // 0xe84a159  mov [rsp+0x28],rax
    // 0xe84a15e  mov dword ptr [rsp+0x30],3
    // 0xe84a166  mov dword ptr [rsp+0x20],4
    // 0xe84a16e  lea r9,[0xF4EF560]
    // 0xe84a175  mov rsi,[rbp+0x9F0]
    // 0xe84a17c  mov rcx,rsi
    // 0xe84a17f  mov rdx,r14
    // 0xe84a182  mov r8,[rbp+0x9E8]
    // 0xe84a189  call 0xE8542D0
    rax = slot_0x9D8;
    if (*reinterpret_cast<std::uint32_t*>(rax + 0x144) == 2) {
        goto loc_e84a240;
    }
    r14 = slot_0x9D0;
    rax = 0xF4EF570;
    // stack args: [rsp+0x28]=rax, [rsp+0x30]=3, [rsp+0x20]=4
    r9 = 0xF4EF560;
    rsi = slot_0x9F0;
    rcx = rsi;
    rdx = r14;
    r8 = slot_0x9E8;
    // 0xe84a189: call 0xE8542D0
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 4);

    // 0xe84a18e  mov edi,[rsi+0x19F78]
    // 0xe84a194  mov r15d,[rsi+0x19F7C]
    // 0xe84a19b  cmp edi,[rsi+0x3C5643C]
    // 0xe84a1a1  ja short 0xE84A1BC
    // 0xe84a1a3  cmp r15d,[rsi+0x3C56440]
    // 0xe84a1aa  ja short 0xE84A1BC
    // 0xe84a1ac  add edi,0xF
    // 0xe84a1af  shr edi,4
    // 0xe84a1b2  add r15d,0xF
    // 0xe84a1b6  shr r15d,4
    // 0xe84a1ba  jmp short 0xE84A1C8
    rdi = *reinterpret_cast<std::uint32_t*>(rsi + 0x19F78);
    r15 = *reinterpret_cast<std::uint32_t*>(rsi + 0x19F7C);
    if (rdi > *reinterpret_cast<std::uint32_t*>(rsi + 0x3C5643C)) {
        goto loc_e84a1bc;
    }
    if (r15 > *reinterpret_cast<std::uint32_t*>(rsi + 0x3C56440)) {
        goto loc_e84a1bc;
    }
    rdi += 0xF;
    rdi >>= 4;
    r15 += 0xF;
    r15 >>= 4;
    goto loc_e84a1c8;

loc_e84a1bc:
    // 0xe84a1bc  shr edi,4
    // 0xe84a1bf  inc edi
    // 0xe84a1c1  shr r15d,4
    // 0xe84a1c5  inc r15d
    rdi >>= 4;
    rdi++;
    r15 >>= 4;
    r15++;

loc_e84a1c8:
    // 0xe84a1c8  test r15d,r15d
    // 0xe84a1cb  je short 0xE84A240
    // 0xe84a1cd  test edi,edi
    // 0xe84a1cf  je short 0xE84A240
    // 0xe84a1d1  mov rax,[rbp+0x9F0]
    // 0xe84a1d8  mov rdx,[rax+0x415E800]
    // 0xe84a1df  mov rsi,[rbp+0x9E8]
    // 0xe84a1e6  mov rax,[rsi]
    // 0xe84a1e9  mov rax,[rax+0xC8]
    // 0xe84a1f0  mov rcx,rsi
    // 0xe84a1f3  call qword ptr [0xF99FFA0]
    // 0xe84a1f9  mov r8d,r15d
    // 0xe84a1fc  shl r8d,0xA
    // 0xe84a200  or r8d,edi
    // 0xe84a203  or r8d,0x100000
    // 0xe84a20a  mov rax,[rsi]
    // 0xe84a20d  mov rax,[rax+0x108]
    // 0xe84a214  mov rcx,rsi
    // 0xe84a217  xor edx,edx
    // 0xe84a219  mov r9d,2
    // 0xe84a21f  call qword ptr [0xF99FFA0]
    // 0xe84a225  mov rax,[rsi]
    // 0xe84a228  mov rax,[rax+0x70]
    // 0xe84a22c  mov rcx,rsi
    // 0xe84a22f  mov edx,edi
    // 0xe84a231  mov r8d,r15d
    // 0xe84a234  mov r9d,1
    // 0xe84a23a  call qword ptr [0xF99FFA0]
    if (r15 == 0) {
        goto loc_e84a240;
    }
    if (rdi == 0) {
        goto loc_e84a240;
    }
    rax = slot_0x9F0;
    rdx = *reinterpret_cast<std::uintptr_t*>(rax + 0x415E800);
    rsi = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rsi;
    // 0xe84a1f3: call qword ptr [0xF99FFA0] (ResourceBarrier)
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);

    r8 = r15;
    r8 <<= 0xA;
    r8 |= rdi;
    r8 |= 0x100000;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 2;
    // 0xe84a21f: call qword ptr [0xF99FFA0] (SetComputeRoot32BitConstant)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rsi;
    rdx = rdi;
    r8 = r15;
    r9 = 1;
    // 0xe84a23a: call qword ptr [0xF99FFA0] (Dispatch)
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e84a240:
    // End of chunk c06 (0xe84a240) - falls through to chunk 7 (epilogue)
    return;
}
} // namespace d3d12
} // namespace native
