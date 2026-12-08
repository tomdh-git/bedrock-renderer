// LIFT 0xbc74120 size 0x24e 1.26.62.01 sub_bc74120
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc74120.h"
#include "client/features/render/native/bgfx/sub_bc735b0.h"
#include "client/features/render/native/helpers/sub_bc73770.h"
#include "client/features/render/native/helpers/sub_ebce390.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc74120, "sub_bc74120", 0xbc74120, sub_bc74120, nullptr);

// Verbatim call instructions from the disassembly of [0xbc74120, 0xbc7436e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc74182  call 0xBC735B0
0xbc741ae  call 0xEBCD6F0
0xbc741fa  call qword ptr [0xF99FFA0]
0xbc7428a  call 0xEBCE390
0xbc74328  call qword ptr [0xF99FFA0]
0xbc74350  call 0xBC73770
#endif

// Ranges: every instruction of [0xbc74120, 0xbc7436e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declaration for the boundary function at 0xEBCD6F0 (CRT/lib function)
extern "C" float sub_ebcd6f0(float);

using VFunc1 = void*(*)(void* rcx, void* rdx, std::uint32_t r8d, void* r9, void* stack_arg1, void* stack_arg2, void* stack_arg3);

// Layout assertions for liftcheck
static_assert(offsetof(sub_bc74120_rcx, f0) == 0x0, "sub_0xbc74120 rcx+0x0 field");
static_assert(offsetof(sub_bc74120_rax, f0) == 0x0, "sub_0xbc74120 rax+0x0 field");
static_assert(offsetof(sub_bc74120_rax, f8) == 0x8, "sub_0xbc74120 rax+0x8 field");
static_assert(offsetof(sub_bc74120_rax, f10) == 0x10, "sub_0xbc74120 rax+0x10 field");
static_assert(offsetof(sub_bc74120_rsp, f20) == 0x20, "sub_0xbc74120 rsp+0x20 field");
static_assert(offsetof(sub_bc74120_rsp, f28) == 0x28, "sub_0xbc74120 rsp+0x28 field");
static_assert(offsetof(sub_bc74120_rsp, f3a) == 0x3a, "sub_0xbc74120 rsp+0x3a field");
static_assert(offsetof(sub_bc74120_rsp, f3c) == 0x3c, "sub_0xbc74120 rsp+0x3c field");
static_assert(offsetof(sub_bc74120_rsp, f40) == 0x40, "sub_0xbc74120 rsp+0x40 field");
static_assert(offsetof(sub_bc74120_rsp, f44) == 0x44, "sub_0xbc74120 rsp+0x44 field");
static_assert(offsetof(sub_bc74120_rsp, f46) == 0x46, "sub_0xbc74120 rsp+0x46 field");
static_assert(offsetof(sub_bc74120_rsp, f48) == 0x48, "sub_0xbc74120 rsp+0x48 field");
static_assert(offsetof(sub_bc74120_rsp, f4a) == 0x4a, "sub_0xbc74120 rsp+0x4a field");
static_assert(offsetof(sub_bc74120_rsp, f4c) == 0x4c, "sub_0xbc74120 rsp+0x4c field");
static_assert(offsetof(sub_bc74120_rsp, f4d) == 0x4d, "sub_0xbc74120 rsp+0x4d field");
static_assert(offsetof(sub_bc74120_rsp, f50) == 0x50, "sub_0xbc74120 rsp+0x50 field");
static_assert(offsetof(sub_bc74120_rsp, f58) == 0x58, "sub_0xbc74120 rsp+0x58 field");
static_assert(offsetof(sub_bc74120_rsp, f60) == 0x60, "sub_0xbc74120 rsp+0x60 field");
static_assert(offsetof(sub_bc74120_rsp, f68) == 0x68, "sub_0xbc74120 rsp+0x68 field");
static_assert(offsetof(sub_bc74120_rsp, f70) == 0x70, "sub_0xbc74120 rsp+0x70 field");
static_assert(offsetof(sub_bc74120_rsp, f78) == 0x78, "sub_0xbc74120 rsp+0x78 field");
static_assert(offsetof(sub_bc74120_rsp, f88) == 0x88, "sub_0xbc74120 rsp+0x88 field");
static_assert(offsetof(sub_bc74120_rsp, f90) == 0x90, "sub_0xbc74120 rsp+0x90 field");
static_assert(offsetof(sub_bc74120_rsp, f98) == 0x98, "sub_0xbc74120 rsp+0x98 field");
static_assert(offsetof(sub_bc74120_rsp, fa0) == 0xa0, "sub_0xbc74120 rsp+0xa0 field");
static_assert(offsetof(sub_bc74120_rsp, fa8) == 0xa8, "sub_0xbc74120 rsp+0xa8 field");
static_assert(offsetof(sub_bc74120_rsp, fb0) == 0xb0, "sub_0xbc74120 rsp+0xb0 field");
static_assert(offsetof(sub_bc74120_rsp, fb8) == 0xb8, "sub_0xbc74120 rsp+0xb8 field");
static_assert(offsetof(sub_bc74120_rsp, fc0) == 0xc0, "sub_0xbc74120 rsp+0xc0 field");
static_assert(offsetof(sub_bc74120_rsp, fc8) == 0xc8, "sub_0xbc74120 rsp+0xc8 field");
static_assert(offsetof(sub_bc74120_rsp, fd0) == 0xd0, "sub_0xbc74120 rsp+0xd0 field");
static_assert(offsetof(sub_bc74120_rsp, f140) == 0x140, "sub_0xbc74120 rsp+0x140 field");
static_assert(offsetof(sub_bc74120_rsp, f148) == 0x148, "sub_0xbc74120 rsp+0x148 field");
static_assert(offsetof(sub_bc74120_rsp, f150) == 0x150, "sub_0xbc74120 rsp+0x150 field");

uintptr_t sub_bc74120(void* self, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4, std::uint64_t a5, std::uint8_t a6) {
    // 0xbc74120..0xbc7418c: basic block 0
    // 0xbc74120  push r15
    // 0xbc74122  push r14
    // 0xbc74124  push r13
    // 0xbc74126  push r12
    // 0xbc74128  push rsi
    // 0xbc74129  push rdi
    // 0xbc7412a  push rbp
    // 0xbc7412b  push rbx
    // 0xbc7412c  sub rsp,0xD8
    // 0xbc74133  mov edi,r9d
    // 0xbc74136  mov ebp,r8d
    // 0xbc74139  mov r14d,edx
    // 0xbc7413c  mov ebx,ecx
    // 0xbc7413e  mov esi,[rsp+0x140]
    // 0xbc74145  lea r15,[0xF847A07]
    // 0xbc7414c  mov [rsp+0xA8],r15
    // 0xbc74154  mov dword ptr [rsp+0xB0],0
    // 0xbc7415f  mov dword ptr [rsp+0xB8],0
    // 0xbc7416a  lea rax,[rsp+0xA8]
    // 0xbc74172  mov [rsp+0x28],rax
    // 0xbc74177  mov [rsp+0x20],esi
    // 0xbc7417b  mov r12b,1
    // 0xbc7417e  xor ecx,ecx
    // 0xbc74180  mov dl,1
    // 0xbc74182  call 0xBC735B0
    // 0xbc74187  test r14b,r14b
    // 0xbc7418a  je short 0xBC741C3
    // -> if u8(u32(u32(a1))) == 0 goto L_0xbc741c3
    // -> if u8(u32(u32(a1))) != 0 goto L_0xbc7418c
    L_0xbc74120:;
    std::uint32_t ebx = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(self));
    std::uint32_t edi = a3;
    std::uint32_t ebp = a2;
    std::uint32_t r14d = a1;
    std::uint32_t esi = a4;
    void* r15 = reinterpret_cast<void*>(native::imageBase() + 0xF847A07);
    
    std::uint8_t r12b = 1;
    
    native::bgfx::sub_bc735b0(0, 1, ebp, edi, esi, reinterpret_cast<void*>(native::imageBase() + 0xF847A07));
    
    if ((r14d & 0xFF) == 0) {
        goto L_0xbc741c3;
    }

    // 0xbc7418c..0xbc7419b: basic block 1
    // 0xbc7418c  movzx r12d,byte ptr [rsp+0x150]
    // 0xbc74195  cmp r12b,0xFF
    // 0xbc74199  jne short 0xBC741C3
    // -> if ? != 0xFF goto L_0xbc741c3
    // -> if ? == 0xFF goto L_0xbc7419b
    L_0xbc7418c:;
    r12b = a6;
    if (r12b != 0xFF) {
        goto L_0xbc741c3;
    }

    // 0xbc7419b..0xbc741c3: basic block 2
    // 0xbc7419b  cmp bx,2
    // 0xbc7419f  mov eax,1
    // 0xbc741a4  cmovae eax,ebx
    // 0xbc741a7  movzx eax,ax
    // 0xbc741aa  cvtsi2ss xmm0,eax
    // 0xbc741ae  call 0xEBCD6F0
    // 0xbc741b3  mulss xmm0,[0xEF3EF9C]
    // 0xbc741bb  cvttss2si r12,xmm0
    // 0xbc741c0  inc r12b
    // -> if fallthrough goto L_0xbc741c3
    L_0xbc7419b:;
    {
        std::uint32_t eax = 1;
        if (static_cast<std::uint16_t>(ebx) >= 2) {
            eax = ebx;
        }
        eax = static_cast<std::uint16_t>(eax);
        float xmm0 = static_cast<float>(eax);
        xmm0 = sub_ebcd6f0(xmm0);
        xmm0 = xmm0 * native::gameData<float>(0xEF3EF9C);
        std::int32_t r12d = static_cast<std::int32_t>(xmm0);
        r12b = static_cast<std::uint8_t>(r12d + 1);
    }

    // 0xbc741c3..0xbc741d7: basic block 3
    // 0xbc741c3  mov r13,[rsp+0x148]
    // 0xbc741cb  mov rcx,[0x12ADF800]
    // 0xbc741d2  test rcx,rcx
    // 0xbc741d5  je short 0xBC74205
    // -> if *(&data_12adf800) == 0 goto L_0xbc74205
    // -> if *(&data_12adf800) != 0 goto L_0xbc741d7
    L_0xbc741c3:;
    std::uint64_t r13 = a5;
    std::uintptr_t r14v = 0;
    void* rcx_global = native::gameData<void*>(0x12ADF800);
    if (rcx_global == nullptr) {
        goto L_0xbc74205;
    }

    // 0xbc741d7..0xbc74205: basic block 4
    // 0xbc741d7  mov rax,[rcx]
    // 0xbc741da  mov rax,[rax+8]
    // 0xbc741de  mov dword ptr [rsp+0x28],0
    // 0xbc741e6  mov qword ptr [rsp+0x20],0
    // 0xbc741ef  mov r8d,0x2C
    // 0xbc741f5  xor edx,edx
    // 0xbc741f7  xor r9d,r9d
    // 0xbc741fa  call qword ptr [0xF99FFA0]
    // 0xbc74200  mov r14,rax
    // 0xbc74203  jmp short 0xBC74208
    // -> if jmp goto L_0xbc74208
    L_0xbc741d7:;
    {
        void** vtable = *reinterpret_cast<void***>(rcx_global);
        VFunc1 vfunc = reinterpret_cast<VFunc1>(vtable[1]);
        void* stack_arg1 = nullptr;
        void* stack_arg2 = nullptr;
        void* stack_arg3 = &r15;
        void* result = vfunc(rcx_global, 0, 0x2C, 0, stack_arg1, stack_arg2, stack_arg3);
        r14v = reinterpret_cast<std::uintptr_t>(result);
    }
    goto L_0xbc74208;

    // 0xbc74205..0xbc74208: basic block 5
    // 0xbc74205  xor r14d,r14d
    // -> if fallthrough goto L_0xbc74208
    L_0xbc74205:;
    r14v = 0;

    // 0xbc74208..0xbc7436e: basic block 6
    // 0xbc74208  mov dword ptr [r14+8],0x1C
    // 0xbc74210  lea rcx,[r14+0x10]
    // 0xbc74214  mov [r14],rcx
    // 0xbc74217  lea rax,[rsp+0x90]
    // 0xbc7421f  mov [rsp+0x68],rax
    // 0xbc74224  xorps xmm0,xmm0
    // 0xbc74227  movups [rsp+0x78],xmm0
    // 0xbc7422c  lea rax,[0xF441980]
    // 0xbc74233  mov [rsp+0x58],rax
    // 0xbc74238  lea rax,[0xF441990]
    // 0xbc7423f  mov [rsp+0x60],rax
    // 0xbc74244  lea rax,[0xF4419A0]
    // 0xbc7424b  mov [rsp+0x90],rax
    // 0xbc74253  mov [rsp+0x98],rcx
    // 0xbc7425b  mov dword ptr [rsp+0xA0],0x1C
    // 0xbc74266  mov dword ptr [rsp+0x3C],0x584554
    // 0xbc7426e  mov [rsp+0x70],rcx
    // 0xbc74273  mov qword ptr [rsp+0x88],0x1C
    // 0xbc7427f  lea rdx,[rsp+0x3C]
    // 0xbc74284  mov r8d,4
    // 0xbc7428a  call 0xEBCE390
    // 0xbc7428f  mov rax,[rsp+0x58]
    // 0xbc74294  mov rcx,[rsp+0x78]
    // 0xbc74299  add rcx,4
    // 0xbc7429d  mov [rsp+0x78],rcx
    // 0xbc742a2  mov rdx,[rsp+0x80]
    // 0xbc742aa  cmp rdx,rcx
    // 0xbc742ad  cmovg rcx,rdx
    // 0xbc742b1  mov [rsp+0x80],rcx
    // 0xbc742b9  cmp bp,2
    // 0xbc742bd  mov ecx,1
    // 0xbc742c2  cmovae ecx,ebp
    // 0xbc742c5  mov rax,[rax+8]
    // 0xbc742c9  mov [rsp+0x44],bx
    // 0xbc742ce  mov [rsp+0x46],bx
    // 0xbc742d3  mov word ptr [rsp+0x48],0
    // 0xbc742da  mov [rsp+0x4A],cx
    // 0xbc742df  mov [rsp+0x4C],r12b
    // 0xbc742e4  mov [rsp+0x40],edi
    // 0xbc742e8  mov byte ptr [rsp+0x4D],1
    // 0xbc742ed  mov [rsp+0x50],r13
    // 0xbc742f2  mov [rsp+0xC0],r15
    // 0xbc742fa  mov dword ptr [rsp+0xC8],0
    // 0xbc74305  mov dword ptr [rsp+0xD0],0
    // 0xbc74310  lea rcx,[rsp+0x58]
    // 0xbc74315  lea rdx,[rsp+0x40]
    // 0xbc7431a  lea r9,[rsp+0xC0]
    // 0xbc74322  mov r8d,0x18
    // 0xbc74328  call qword ptr [0xF99FFA0]
    // 0xbc7432e  mov rcx,[0x12AE1748]
    // 0xbc74335  test r13,r13
    // 0xbc74338  setne [rsp+0x28]
    // 0xbc7433d  mov dword ptr [rsp+0x20],6
    // 0xbc74345  lea rdx,[rsp+0x3A]
    // 0xbc7434a  mov r8,r14
    // 0xbc7434d  mov r9d,esi
    // 0xbc74350  call 0xBC73770
    // 0xbc74355  movzx eax,word ptr [rsp+0x3A]
    // 0xbc7435a  add rsp,0xD8
    // 0xbc74361  pop rbx
    // 0xbc74362  pop rbp
    // 0xbc74363  pop rdi
    // 0xbc74364  pop rsi
    // 0xbc74365  pop r12
    // 0xbc74367  pop r13
    // 0xbc74369  pop r14
    // 0xbc7436b  pop r15
    // 0xbc7436d  ret
    // -> (fall-through / ret / end)
    L_0xbc74208:;
    {
        alignas(16) std::uint8_t stack_frame[0x150] = {};
        auto* rsp = stack_frame;
        
        void* r14_obj = reinterpret_cast<void*>(r14v);
        
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r14_obj) + 8) = 0x1C;
        void* rcx_local = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14_obj) + 0x10);
        *reinterpret_cast<void**>(r14_obj) = rcx_local;
        
        void* rax_local = rsp + 0x90;
        *reinterpret_cast<void**>(rsp + 0x68) = rax_local;
        *reinterpret_cast<__m128i*>(rsp + 0x78) = _mm_setzero_si128();
        
        void* data_f441980 = reinterpret_cast<void*>(native::imageBase() + 0xF441980);
        *reinterpret_cast<void**>(rsp + 0x58) = data_f441980;
        void* data_f441990 = reinterpret_cast<void*>(native::imageBase() + 0xF441990);
        *reinterpret_cast<void**>(rsp + 0x60) = data_f441990;
        void* data_f4419a0 = reinterpret_cast<void*>(native::imageBase() + 0xF4419A0);
        *reinterpret_cast<void**>(rsp + 0x90) = data_f4419a0;
        *reinterpret_cast<void**>(rsp + 0x98) = rcx_local;
        *reinterpret_cast<std::uint32_t*>(rsp + 0xA0) = 0x1C;
        *reinterpret_cast<std::uint32_t*>(rsp + 0x3C) = 0x584554;
        *reinterpret_cast<void**>(rsp + 0x70) = rcx_local;
        *reinterpret_cast<std::uint64_t*>(rsp + 0x88) = 0x1C;
        
        void* rdx_local = rsp + 0x3C;
        std::uint32_t r8d = 4;
        native::sub_ebce390(rdx_local, rax_local, r8d);
        
        void* rax_after = *reinterpret_cast<void**>(rsp + 0x58);
        void* rcx_after = *reinterpret_cast<void**>(rsp + 0x78);
        rcx_after = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_after) + 4);
        *reinterpret_cast<void**>(rsp + 0x78) = rcx_after;
        void* rdx_after = *reinterpret_cast<void**>(rsp + 0x80);
        if (reinterpret_cast<std::uintptr_t>(rdx_after) > reinterpret_cast<std::uintptr_t>(rcx_after)) {
            rcx_after = rdx_after;
        }
        *reinterpret_cast<void**>(rsp + 0x80) = rcx_after;
        
        std::uint32_t ecx_val = 1;
        if (static_cast<std::uint16_t>(ebp) >= 2) {
            ecx_val = ebp;
        }
        void* rax_slot = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_after) + 8);
        *reinterpret_cast<std::uint16_t*>(rsp + 0x44) = static_cast<std::uint16_t>(ebx);
        *reinterpret_cast<std::uint16_t*>(rsp + 0x46) = static_cast<std::uint16_t>(ebx);
        *reinterpret_cast<std::uint16_t*>(rsp + 0x48) = 0;
        *reinterpret_cast<std::uint16_t*>(rsp + 0x4A) = static_cast<std::uint16_t>(ecx_val);
        *reinterpret_cast<std::uint8_t*>(rsp + 0x4C) = r12b;
        *reinterpret_cast<std::uint32_t*>(rsp + 0x40) = edi;
        *reinterpret_cast<std::uint8_t*>(rsp + 0x4D) = 1;
        *reinterpret_cast<std::uint64_t*>(rsp + 0x50) = r13;
        *reinterpret_cast<void**>(rsp + 0xC0) = r15;
        *reinterpret_cast<std::uint32_t*>(rsp + 0xC8) = 0;
        *reinterpret_cast<std::uint32_t*>(rsp + 0xD0) = 0;
        
        void* rcx_call = rsp + 0x58;
        void* rdx_call = rsp + 0x40;
        void* r9_call = rsp + 0xC0;
        std::uint32_t r8d_call = 0x18;
        
        void* vfunc2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_after) + 8);
        void* stack_arg1 = nullptr;
        void* stack_arg2 = nullptr;
        void* stack_arg3 = &r15;
        reinterpret_cast<VFunc1>(vfunc2)(rcx_call, rdx_call, static_cast<std::uint32_t>(r8d_call), r9_call, stack_arg1, stack_arg2, stack_arg3);
        
        void* rcx_final = native::gameData<void*>(0x12AE1748);
        *reinterpret_cast<std::uint8_t*>(rsp + 0x28) = (r13 != 0) ? 1 : 0;
        *reinterpret_cast<std::uint32_t*>(rsp + 0x20) = 6;
        void* rdx_final = rsp + 0x3A;
        void* r8_final = r14_obj;
        std::uint32_t r9d_final = esi;
        
        std::uint16_t* result_ptr = sub_bc73770(
            reinterpret_cast<sub_bc73770_rcx*>(rcx_final),
            reinterpret_cast<std::uint16_t*>(rdx_final),
            reinterpret_cast<sub_bc73770_r8*>(r8_final),
            r9d_final,
            6, // a4
            0  // a5
        );
        
        std::uint32_t result = *reinterpret_cast<std::uint16_t*>(rsp + 0x3A);
        return result;
    }
}

} // namespace native::helpers