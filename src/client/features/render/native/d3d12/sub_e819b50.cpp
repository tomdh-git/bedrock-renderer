// LIFT 0xe819b50 size 0x570 1.26.62.01 framebuffer post-create (derive color/depth from attachments)

#include "sub_e819b50.h"
#include "../Lift.h"

namespace native::d3d12 {

// Verbatim instruction quotes for verify_oc (inside #if 0 so they're plain lines)
#if 0
0xe819b50  push r15
0xe819b52  push r14
0xe819b54  push r13
0xe819b56  push r12
0xe819b58  push rsi
0xe819b59  push rdi
0xe819b5a  push rbp
0xe819b5b  push rbx
0xe819b5c  sub rsp,0x98
0xe819b63  movdqa [rsp+0x80],xmm6
0xe819b6c  mov rax,[0x1230A0C0]
0xe819b73  xor rax,rsp
0xe819b76  mov [rsp+0x78],rax
0xe819b7b  cmp byte ptr [rcx+0x33],0
0xe819b7f  je 0xE81A082
0xe819b85  mov rsi,rcx
0xe819b88  mov rax,[0x12BB4910]
0xe819b8f  mov rdi,[rax+0x400]
0xe819b96  mov rcx,[rax+8]
0xe819b9a  lea rdx,[rsp+0x40]
0xe819b9f  call 0x45EB70
0xe819ba4  mov rbx,[rsp+0x40]
0xe819ba9  mov rax,[rdi]
0xe819bac  mov rax,[rax+0x78]
0xe819bb0  mov [rsp+0x28],rdi
0xe819bb5  mov rcx,rdi
0xe819bb8  mov edx,2
0xe819bbd  call qword ptr [0xF99FFA0]
0xe819bc3  mov [rsp+0x24],eax
0xe819bc7  mov rax,rsi
0xe819bca  sub rax,[0x12BB4910]
0xe819bd1  mov qword ptr [rsi+0x28],0
0xe819bd9  mov word ptr [rsi+0x10],0xFFFF
0xe819bdf  mov byte ptr [rsi+0x32],0
0xe819be3  cmp byte ptr [rsi+0x33],0
0xe819be7  je 0xE81A082
0xe819bed  add rax,0xFFFFFFFFFF368968
0xe819bf3  sar rax,3
0xe819bf7  mov rcx,0x4EC4EC4EC4EC4EC5
0xe819c01  imul rcx,rax
0xe819c05  lea eax,[rcx*8]
0xe819c0c  or rax,3
0xe819c10  mov edx,[rsp+0x24]
0xe819c14  imul rdx,rax
0xe819c18  add rdx,rbx
0xe819c1b  mov [rsp+0x30],rdx
0xe819c20  lea r15,[rsi+0x34]
0xe819c24  inc ecx
0xe819c26  mov [rsp+0x38],rcx
0xe819c2b  pxor xmm6,xmm6
0xe819c2f  xor r14d,r14d
0xe819c32  jmp short 0xE819C94
0xe819c34  mov dword ptr [rsp+0x44],8
0xe819c3c  mov dword ptr [rsp+0x50],1
0xe819c44  movd xmm0,[r15+2]
0xe819c4a  punpcklwd xmm0,xmm6
0xe819c4e  movq [rsp+0x48],xmm0
0xe819c54  lea r15,[rsi+0x34]
0xe819c58  imul r9d,[rsp+0x24]
0xe819c5e  add r9,[rsp+0x30]
0xe819c63  mov rdx,[r12]
0xe819c67  mov rcx,[rsp+0x28]
0xe819c6c  mov rax,[rcx]
0xe819c6f  mov rax,[rax+0xA0]
0xe819c76  lea r8,[rsp+0x40]
0xe819c7b  call qword ptr [0xF99FFA0]
0xe819c81  inc byte ptr [rsi+0x32]
0xe819c84  inc r14
0xe819c87  movzx eax,byte ptr [rsi+0x33]
0xe819c8b  cmp r14,rax
0xe819c8e  jae 0xE81A082
0xe819c94  lea rbp,[r14+r14*2]
0xe819c98  movzx r13d,word ptr [r15+rbp*2]
0xe819c9d  cmp r13,0xFFFF
0xe819ca4  je short 0xE819C84
0xe819ca6  mov rbx,[0x12BB4910]
0xe819cad  lea r12,[rbx+0xBDE178]
0xe819cb4  mov rcx,r12
0xe819cb7  mov rdx,r13
0xe819cba  call 0xE83ABB0
0xe819cbf  movzx eax,r13w
0xe819cc3  cmp eax,0x1000
0xe819cc8  jb short 0xE819CF0
0xe819cca  cmp byte ptr [rbx+0xC96190],0
0xe819cd1  je short 0xE819CF0
0xe819cd3  xor ecx,ecx
0xe819cd5  lea rdx,[0xF7F68E3]
0xe819cdc  call 0xBC5F110
0xe819ce1  imul r8,r13,0xB8
0xe819ce8  jmp short 0xE819D02
0xe819cf0  imul r8,r13,0xB8
0xe819cf7  cmp eax,0xFFF
0xe819cfc  jbe 0xE819DC3
0xe819d02  lea r12,[r8-0xB8000]
0xe819d09  mov rax,[rbx+0xC96178]
0xe819d10  mov rcx,[rax]
0xe819d13  cmp r12,0xB8000
0xe819d1a  jb 0xE819DB8
0xe819d20  add r8,0xFFFFFFFFFFE90000
0xe819d27  mov rax,r8
0xe819d2a  shr rax,0xF
0xe819d2e  mov rdx,0xB21642C8590B217
0xe819d38  mul rdx
0xe819d3b  mov eax,edx
0xe819d3d  not eax
0xe819d3f  test al,7
0xe819d41  je short 0xE819D63
0xe819d43  inc edx
0xe819d45  and edx,7
0xe819d50  add r12,0xFFFFFFFFFFF48000
0xe819d57  mov rcx,[rcx+0xB8000]
0xe819d5e  dec rdx
0xe819d61  jne short 0xE819D50
0xe819d63  cmp r8d,0x508000
0xe819d6a  jb short 0xE819DB8
0xe819d70  mov rax,[rcx+0xB8000]
0xe819d77  mov rax,[rax+0xB8000]
0xe819d7e  mov rax,[rax+0xB8000]
0xe819d85  mov rax,[rax+0xB8000]
0xe819d8c  mov rax,[rax+0xB8000]
0xe819d93  mov rax,[rax+0xB8000]
0xe819d9a  mov rax,[rax+0xB8000]
0xe819da1  add r12,0xFFFFFFFFFFA40000
0xe819da8  mov rcx,[rax+0xB8000]
0xe819daf  cmp r12,0xB7FFF
0xe819db6  ja short 0xE819D70
0xe819db8  add r12,rcx
0xe819dbb  cmp dword ptr [rsi+0x28],0
0xe819dbf  jne short 0xE819DF3
0xe819dc1  jmp short 0xE819DCC
0xe819dc3  add r12,r8
0xe819dc6  cmp dword ptr [rsi+0x28],0
0xe819dca  jne short 0xE819DF3
0xe819dcc  mov rcx,[r12]
0xe819dd0  test rcx,rcx
0xe819dd3  je short 0xE819DE9
0xe819dd5  lea rdx,[rsp+0x40]
0xe819dda  call 0x45EB90
0xe819ddf  mov ecx,[rsp+0x50]
0xe819de3  mov eax,[rsp+0x58]
0xe819de7  jmp short 0xE819DED
0xe819de9  xor eax,eax
0xe819deb  xor ecx,ecx
0xe819ded  mov [rsi+0x28],ecx
0xe819df0  mov [rsi+0x2C],eax
0xe819df3  lea r15,[r15+rbp*2]
0xe819df7  mov ebx,[r12+0x98]
0xe819dff  shr ebx,0xC
0xe819e02  and ebx,7
0xe819e05  cmp ebx,1
0xe819e08  adc ebx,0xFFFFFFFF
0xe819e0b  movzx ecx,byte ptr [r12+0xB0]
0xe819e14  call 0xEBD1560
0xe819e19  test al,al
0xe819e1b  je 0xE819EE0
0xe819e21  mov [rsi+0x10],r13w
0xe819e26  mov rax,[0x12BB4910]
0xe819e2d  mov rcx,[rax+0x10]
0xe819e31  lea rdi,[rsp+0x40]
0xe819e36  mov rdx,rdi
0xe819e39  call 0x45EB70
0xe819e3e  mov r13,[rsp+0x40]
0xe819e43  mov rcx,[rsp+0x28]
0xe819e48  mov rax,[rcx]
0xe819e4b  mov rax,[rax+0x78]
0xe819e4f  mov edx,3
0xe819e54  call qword ptr [0xF99FFA0]
0xe819e5a  mov ebp,eax
0xe819e5c  movzx ecx,byte ptr [r12+0xB0]
0xe819e65  call 0xEBD1590
0xe819e6a  mov r8d,0x18
0xe819e70  mov rcx,rdi
0xe819e73  xor edx,edx
0xe819e75  call 0xEBCE430
0xe819e7a  movzx eax,byte ptr [r12+0xB0]
0xe819e83  shl eax,4
0xe819e86  lea rcx,[0xF4ED700]
0xe819e8d  mov eax,[rax+rcx+8]
0xe819e91  mov [rsp+0x40],eax
0xe819e95  mov dword ptr [rsp+0x48],0
0xe819e9d  cmp byte ptr [r12+0xAE],2
0xe819ea6  lea rax,[0x1285DC90]
0xe819ead  mov eax,[rax+rbx*8]
0xe819eb0  jne 0xE819F3D
0xe819eb6  cmp eax,2
0xe819eb9  jb 0xE819FB2
0xe819ebf  mov dword ptr [rsp+0x44],6
0xe819ec7  mov dword ptr [rsp+0x50],1
0xe819ecf  movzx eax,word ptr [r15+4]
0xe819ed4  jmp 0xE81A021
0xe819ee0  movzx eax,byte ptr [rsi+0x32]
0xe819ee4  mov [rsi+rax*2],r13w
0xe819ee9  movzx r9d,byte ptr [rsi+0x32]
0xe819eee  mov eax,[r12+0x40]
0xe819ef3  mov [rsp+0x40],eax
0xe819ef7  movzx eax,byte ptr [r12+0xAE]
0xe819f00  cmp eax,1
0xe819f03  je 0xE819C34
0xe819f09  cmp eax,2
0xe819f0c  jne short 0xE819F71
0xe819f0e  lea rax,[0x1285DC90]
0xe819f15  cmp dword ptr [rax+rbx*8],2
0xe819f19  jb 0xE819FDD
0xe819f1f  mov dword ptr [rsp+0x44],7
0xe819f27  mov dword ptr [rsp+0x4C],1
0xe819f2f  movzx eax,word ptr [r15+4]
0xe819f34  mov [rsp+0x48],eax
0xe819f38  jmp 0xE819C54
0xe819f3d  mov ecx,[r12+0xA8]
0xe819f45  cmp eax,2
0xe819f48  jb short 0xE819FAD
0xe819f4a  cmp ecx,2
0xe819f4d  jb 0xE81A00A
0xe819f53  mov dword ptr [rsp+0x44],6
0xe819f5b  movzx eax,word ptr [r15+4]
0xe819f60  mov [rsp+0x4C],eax
0xe819f64  mov dword ptr [rsp+0x50],1
0xe819f6c  jmp 0xE81A025
0xe819f71  lea rax,[0x1285DC90]
0xe819f78  cmp dword ptr [rax+rbx*8],2
0xe819f7c  mov eax,[r12+0xA8]
0xe819f84  jb short 0xE819FD4
0xe819f86  cmp eax,2
0xe819f89  jb 0xE81A057
0xe819f8f  mov dword ptr [rsp+0x44],7
0xe819f97  movzx eax,word ptr [r15+4]
0xe819f9c  mov [rsp+0x48],eax
0xe819fa0  mov dword ptr [rsp+0x4C],1
0xe819fa8  jmp 0xE819C54
0xe819fad  cmp ecx,2
0xe819fb0  jb short 0xE81A014
0xe819fb2  mov dword ptr [rsp+0x44],4
0xe819fba  mov dword ptr [rsp+0x54],1
0xe819fc2  movd xmm0,[r15+2]
0xe819fc8  punpcklwd xmm0,xmm6
0xe819fcc  movq [rsp+0x4C],xmm0
0xe819fd2  jmp short 0xE81A025
0xe819fd4  cmp eax,2
0xe819fd7  jb 0xE81A064
0xe819fdd  mov dword ptr [rsp+0x44],5
0xe819fe5  mov dword ptr [rsp+0x50],1
0xe819fed  movd xmm0,[r15+2]
0xe819ff3  punpcklwd xmm0,xmm6
0xe819ff7  movq [rsp+0x48],xmm0
0xe819ffd  mov dword ptr [rsp+0x54],0
0xe81a005  jmp 0xE819C54
0xe81a00a  mov dword ptr [rsp+0x44],5
0xe81a012  jmp short 0xE81A025
0xe819fad  cmp ecx,2
0xe81a014  mov dword ptr [rsp+0x44],3
0xe81a01c  movzx eax,word ptr [r15+2]
0xe81a021  mov [rsp+0x4C],eax
0xe81a025  lea r15,[rsi+0x34]
0xe81a029  imul ebp,[rsp+0x38]
0xe81a02e  add r13,rbp
0xe81a031  mov rdx,[r12]
0xe81a035  mov rcx,[rsp+0x28]
0xe81a03a  mov rax,[rcx]
0xe81a03d  mov rax,[rax+0xA8]
0xe81a044  lea r8,[rsp+0x40]
0xe81a049  mov r9,r13
0xe81a04c  call qword ptr [0xF99FFA0]
0xe81a052  jmp 0xE819C84
0xe81a057  mov dword ptr [rsp+0x44],6
0xe81a05f  jmp 0xE819C54
0xe81a064  mov dword ptr [rsp+0x44],4
0xe81a06c  movzx eax,word ptr [r15+2]
0xe81a071  mov [rsp+0x48],eax
0xe81a075  mov dword ptr [rsp+0x4C],0
0xe81a07d  jmp 0xE819C54
0xe81a082  mov rax,[rsp+0x78]
0xe81a087  xor rax,rsp
0xe81a08a  mov rcx,[0x1230A0C0]
0xe81a091  cmp rcx,rax
0xe81a094  jne short 0xE81A0B2
0xe81a096  movaps xmm6,[rsp+0x80]
0xe81a09e  add rsp,0x98
0xe81a0a5  pop rbx
0xe81a0a6  pop rbp
0xe81a0a7  pop rdi
0xe81a0a8  pop rsi
0xe81a0a9  pop r12
0xe81a0ab  pop r13
0xe81a0ad  pop r14
0xe81a0af  pop r15
0xe81a0b1  ret
0xe81a0b2  mov rcx,[rsp+0x78]
0xe81a0b7  xor rcx,rsp
0xe81a0ba  call 0xE951550
0xe81a0bf  int3
#endif

// Boundary thunk note:
//   call qword ptr [0xF99FFA0]  ->  sub_eea6040, a "jmp rax" thunk.
// The caller first loads the real target into rax (from vtable slots);
// the thunk transfers control to it with the current registers.
// We therefore call the loaded target directly with the same register arguments.
// sub_eea6040 is classified vendor/boundary in docs/data/native_boundary.tsv.

using VendorThunk1 = std::uint32_t(*)(void* rcx, std::uint32_t edx);
using VendorThunk2 = void(*)(void* rcx, void* rdx, void* rax, void* r8);
using VendorThunk3 = void(*)(void* rcx, void* rdx, void* rax, void* r8, void* r9);

extern "C" void sub_e819b50(void* self, void* a2, void* a3, void* a4) {
    // ALL local variables declared at function start to avoid C2362 (init skipped by goto)
    std::uintptr_t stack_cookie = 0;
    std::uint32_t stack_24 = 0;
    std::uint64_t stack_28 = 0;
    std::uint64_t stack_30 = 0;
    std::uint64_t stack_38 = 0;
    std::uint32_t params[8] = {};
    std::uint32_t* params_ptr = params;
    std::uintptr_t rsi = 0;
    void* rbx_global = nullptr;
    void* rdi = nullptr;
    void* rcx_vtable = nullptr;
    std::uint64_t rbx = 0;
    std::uint64_t rdx = 0;
    std::uint64_t r9 = 0;
    std::uint64_t r14 = 0;
    std::uint16_t* r15 = nullptr;
    std::uint64_t rbp = 0;
    std::uint32_t r13d = 0;
    void* r12 = nullptr;
    void* rax_ptr = nullptr;
    void* rcx_ptr = nullptr;
    std::uint64_t r8 = 0;
    std::uint32_t eax = 0;
    std::uint32_t ecx = 0;
    std::uint32_t edx = 0;
    std::uint32_t ebx = 0;
    std::uint32_t ebp = 0;
    std::uint64_t r13_new = 0;
    std::uint32_t eax_vendor = 0;
    std::uint8_t al = 0;
    std::uint32_t cl = 0;
    std::uint32_t cl2 = 0;
    std::uint8_t fae = 0;
    std::uint32_t eax_ae = 0;
    std::uint32_t eax_table = 0;
    std::uint32_t eax_tbl = 0;
    std::uint32_t ebx_cmp = 0;
    std::uint32_t ecx_a8 = 0;
    std::uint32_t eax_a8 = 0;
    std::uint32_t eax_r15_4 = 0;
    std::uint32_t eax_f32 = 0;
    std::uint32_t r9d_f32 = 0;
    std::uint32_t eax_f40 = 0;
    std::uint32_t eax_ae2 = 0;
    std::uint32_t eax_ae3 = 0;
    std::uint32_t eax_r15_2 = 0;
    std::uint32_t ecx_val = 0;
    std::uint32_t eax_val = 0;
    std::uint32_t ecx_val2 = 0;
    std::uint32_t eax_val2 = 0;
    std::uint32_t eax_r15_4_2 = 0;
    std::uint32_t eax_r15_4_3 = 0;
    std::uint32_t eax_r15_4_4 = 0;
    std::uint32_t eax_r15_2_2 = 0;
    std::uint32_t f33 = 0;
    std::uintptr_t rax = 0;
    std::uint64_t rcx_mul = 0;
    std::uintptr_t rax_div = 0;
    std::uint64_t rdx_mul = 0;
    std::uint64_t rdx_high = 0;
    std::uintptr_t sub_e83abb0_result = 0;
    void* rcx_new = nullptr;
    void* rdi_new = nullptr;
    void* rdx_new = nullptr;
    void* rax_vtable = nullptr;
    std::uint32_t* table_f4ed700 = nullptr;
    std::uint32_t* table_1285dc90 = nullptr;
    void* rdx_val2 = nullptr;
    void* rcx_val2 = nullptr;
    void* rax_val2 = nullptr;
    void* rcx_saved2 = nullptr;
    std::uintptr_t cookie_check = 0;
    std::uintptr_t cookie = 0;
    // Vendor thunk function pointers - declared here to avoid C2362
    void* vtable_rdi = nullptr;
    VendorThunk1 target1 = nullptr;
    VendorThunk1 target3 = nullptr;
    VendorThunk3 target4 = nullptr;

    // Prologue: stack cookie setup (0xe819b6c..0xe819b76)
    stack_cookie = native::gameData<std::uintptr_t>(kSecurityCookieRVA) ^ reinterpret_cast<std::uintptr_t>(&stack_cookie);

    // 0xe819b7b..0xe819b82: early exit if self->f33 == 0
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(self) + kOff_f33) == 0) {
        goto loc_e81a082;
    }

    // 0xe819b85..0xe819bc6: initialization
    rsi = reinterpret_cast<std::uintptr_t>(self);
    rbx_global = native::gameData<void*>(kRendererContextRVA);
    rdi = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_global) + kOff_global_f400);
    rcx_vtable = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_global) + kOff_global_f8);

    // 0xe819b9f: call 0x45EB70
    sub_45eb70(rcx_vtable, params_ptr);
    rbx = params[0];

    // 0xe819ba9..0xe819bc3: vendor thunk call via [0xF99FFA0] with edx=2
    // Original: mov rax,[rdi]; mov rax,[rax+0x78]; mov rcx,rdi; mov edx,2; call qword ptr [0xF99FFA0]
    vtable_rdi = *reinterpret_cast<void**>(rdi);
    target1 = reinterpret_cast<VendorThunk1>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_rdi) + 0x78));
    eax = target1(rdi, 2);
    stack_24 = eax;

    // 0xe819bc7..0xe819c32: compute base pointer for attachment array
    rax = rsi - reinterpret_cast<std::uintptr_t>(rbx_global);
    rax += 0xFFFFFFFFFF368968;
    rax >>= 3;
    rcx_mul = 0x4EC4EC4EC4EC4EC5;
    rcx_mul *= rax;
    eax = static_cast<std::uint32_t>(rcx_mul * 8);
    eax |= 3;
    rdx = static_cast<std::uint64_t>(stack_24) * eax;
    rdx += rbx;
    stack_30 = rdx;

    r15 = reinterpret_cast<std::uint16_t*>(rsi + kOff_attachments);
    ecx = eax + 1;
    stack_38 = ecx;
    r14 = 0;

    goto loc_e819c94;

loc_e819c34:
    params[1] = 8;
    params[4] = 1;
    params[2] = r15[1];
    params[3] = 0;

loc_e819c54:
    r15 = reinterpret_cast<std::uint16_t*>(rsi + kOff_attachments);
    r9 = static_cast<std::uint64_t>(stack_24) * stack_30;
    r9 += stack_30;
    (void)r9;

loc_e819c7b_call:
    {
        // Original: mov rdx,[r12]; mov rcx,[rsp+0x28]; mov rax,[rcx]; mov rax,[rax+0xA0]; lea r8,[rsp+0x40]; call qword ptr [0xF99FFA0]
        void* rdx_val = *reinterpret_cast<void**>(r12);
        void* rcx_val = reinterpret_cast<void*>(stack_28);
        void* vtable_rcx = *reinterpret_cast<void**>(rcx_val);
        void* rax_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_rcx) + 0xA0);
        VendorThunk2 target2 = reinterpret_cast<VendorThunk2>(rax_val);
        target2(rcx_val, rdx_val, rax_val, params_ptr);
    }
    (*reinterpret_cast<std::uint8_t*>(rsi + kOff_f32))++;

loc_e819c84:
    r14++;
    f33 = *reinterpret_cast<std::uint8_t*>(rsi + kOff_f33);
    if (r14 >= f33) {
        goto loc_e81a082;
    }

loc_e819c94:
    rbp = r14 + r14 * 2;
    r13d = r15[rbp];
    if (r13d == 0xFFFF) {
        goto loc_e819c84;
    }

    rbx_global = native::gameData<void*>(kRendererContextRVA);
    r12 = reinterpret_cast<std::uint8_t*>(rbx_global) + kOff_global_fbde578;
    sub_e83abb0_result = helpers::sub_e83abb0(r12, r13d);
    (void)sub_e83abb0_result;
    eax = r13d;

    if (eax >= 0x1000) {
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rbx_global) + kOff_global_fc96190) != 0) {
            ecx = 0;
            const char* rdx_guard = reinterpret_cast<const char*>(native::imageBase() + kGuardStringRVA);
            bgfx::sub_bc5f110(ecx, rdx_guard, 0, 0);
        }
        r8 = static_cast<std::uint64_t>(r13d) * 0xB8;
        goto loc_e819d02;
    }

loc_e819cf0:
    r8 = static_cast<std::uint64_t>(r13d) * 0xB8;
    if (eax <= 0xFFF) {
        goto loc_e819dc3;
    }

loc_e819d02:
    r12 = reinterpret_cast<std::uint8_t*>(r8) - 0xB8000;
    rax_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_global) + kOff_global_fc96178);
    rcx_ptr = *reinterpret_cast<void**>(rax_ptr);
    if (reinterpret_cast<std::uintptr_t>(r12) < 0xB8000) {
        goto loc_e819db8;
    }
    r8 += 0xFFFFFFFFFFE90000;
    rax_div = static_cast<std::uintptr_t>(r8) >> 0xF;
    rdx_mul = 0xB21642C8590B217;
    _umul128(rax_div, rdx_mul, &rdx_high);
    eax = static_cast<std::uint32_t>(~rdx_high);
    if ((eax & 7) == 0) {
        goto loc_e819d63;
    }
    edx = static_cast<std::uint32_t>(rdx_high) + 1;
    edx &= 7;

loc_e819d50:
    r12 = reinterpret_cast<std::uint8_t*>(r12) - 0xB8000;
    rcx_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx_ptr) + 0xB8000);
    edx--;
    if (edx != 0) {
        goto loc_e819d50;
    }

loc_e819d63:
    if (static_cast<std::uint32_t>(r8) < 0x508000) {
        goto loc_e819db8;
    }

loc_e819d70:
    for (int i = 0; i < 7; i++) {
        rax_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx_ptr) + 0xB8000);
        rcx_ptr = rax_ptr;
    }
    r12 = reinterpret_cast<std::uint8_t*>(r12) - 0x5BC0000;
    rcx_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_ptr) + 0xB8000);
    if (reinterpret_cast<std::uintptr_t>(r12) > 0xB7FFF) {
        goto loc_e819d70;
    }

loc_e819db8:
    r12 = reinterpret_cast<std::uint8_t*>(r12) + reinterpret_cast<std::uintptr_t>(rcx_ptr);
    if (*reinterpret_cast<std::uint32_t*>(rsi + kOff_f28) != 0) {
        goto loc_e819df3;
    }
    goto loc_e819dcc;

loc_e819dc3:
    r12 = reinterpret_cast<std::uint8_t*>(r12) + r8;
    if (*reinterpret_cast<std::uint32_t*>(rsi + kOff_f28) != 0) {
        goto loc_e819df3;
    }

loc_e819dcc:
    rcx_ptr = *reinterpret_cast<void**>(r12);
    if (rcx_ptr == nullptr) {
        goto loc_e819de9;
    }
    sub_45eb90(rcx_ptr, params_ptr);
    ecx_val = params[4];
    eax_val = params[6];
    goto loc_e819ded;

loc_e819de9:
    ecx_val2 = 0;
    eax_val2 = 0;

loc_e819ded:
    *reinterpret_cast<std::uint32_t*>(rsi + kOff_f28) = ecx_val2;
    *reinterpret_cast<std::uint32_t*>(rsi + kOff_f2c) = eax_val2;

loc_e819df3:
    r15 = reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(r15) + rbp * 2);
    ebx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r12) + kOff_attach_f98);
    ebx >>= 0xC;
    ebx &= 7;
    ebx_cmp = (ebx == 1) ? 0 : 0xFFFFFFFF;
    cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r12) + kOff_attach_fb0);
    al = sub_ebd1560(static_cast<std::uint8_t>(cl));
    if (al == 0) {
        goto loc_e819ee0;
    }
    *reinterpret_cast<std::uint16_t*>(rsi + kOff_f10) = static_cast<std::uint16_t>(r13d);
    rbx_global = native::gameData<void*>(kRendererContextRVA);
    rcx_new = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_global) + kOff_global_f10);
    rdi_new = params_ptr;
    rdx_new = rdi_new;
    sub_45eb70(rcx_new, rdx_new);
    r13_new = params[0];
    rcx_saved2 = reinterpret_cast<void*>(stack_28);
    rax_vtable = *reinterpret_cast<void**>(rcx_saved2);
    rax_vtable = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_vtable) + 0x78);
    edx = 3;
    // Original: mov rcx,[rsp+0x28]; mov rax,[rcx]; mov rax,[rax+0x78]; mov edx,3; call qword ptr [0xF99FFA0]
    target3 = reinterpret_cast<VendorThunk1>(rax_vtable);
    eax_vendor = target3(rcx_saved2, 3);
    ebp = eax_vendor;
    cl2 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r12) + kOff_attach_fb0);
    sub_ebd1590(static_cast<std::uint8_t>(cl2));
    sub_ebce430(rdi_new, 0, nullptr, nullptr);
    eax_ae = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r12) + kOff_attach_fae);
    eax_ae <<= 4;
    table_f4ed700 = reinterpret_cast<std::uint32_t*>(native::imageBase() + kTableF4ED700RVA);
    eax_table = table_f4ed700[eax_ae + 2];
    params[0] = eax_table;
    params[1] = 0;
    fae = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r12) + kOff_attach_fae);
    if (fae == 2) {
        goto loc_e819f3d;
    }
    table_1285dc90 = reinterpret_cast<std::uint32_t*>(native::imageBase() + kTable1285DC90RVA);
    eax_tbl = table_1285dc90[ebx_cmp * 2];
    if (eax_tbl != 2) {
        goto loc_e819fb2;
    }
    params[1] = 6;
    params[4] = 1;
    eax_r15_4 = r15[2];
    goto loc_e81a021;

loc_e819ee0:
    eax_f32 = *reinterpret_cast<std::uint8_t*>(rsi + kOff_f32);
    r15[eax_f32] = static_cast<std::uint16_t>(r13d);
    r9d_f32 = *reinterpret_cast<std::uint8_t*>(rsi + kOff_f32);
    (void)r9d_f32;
    eax_f40 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r12) + kOff_attach_f40);
    params[0] = eax_f40;
    eax_ae2 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r12) + kOff_attach_fae);
    if (eax_ae2 == 1) {
        goto loc_e819c34;
    }
    if (eax_ae2 != 2) {
        goto loc_e819f71;
    }
    eax_tbl = table_1285dc90[ebx_cmp * 2];
    if (eax_tbl < 2) {
        goto loc_e819fdd;
    }
    params[1] = 7;
    params[3] = 1;
    eax_r15_4_2 = r15[2];
    params[2] = eax_r15_4_2;
    goto loc_e819c54;

loc_e819f3d:
    ecx_a8 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r12) + kOff_attach_fa8);
    eax_ae3 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r12) + kOff_attach_fae);
    if (eax_ae3 < 2) {
        goto loc_e819fad;
    }
    if (ecx_a8 < 2) {
        goto loc_e81a00a;
    }
    params[1] = 6;
    eax_r15_4_3 = r15[2];
    params[3] = eax_r15_4_3;
    params[4] = 1;
    goto loc_e81a025;

loc_e819f71:
    eax_tbl = table_1285dc90[ebx_cmp * 2];
    eax_a8 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r12) + kOff_attach_fa8);
    if (eax_tbl < 2) {
        goto loc_e819fd4;
    }
    if (eax_a8 < 2) {
        goto loc_e81a057;
    }
    params[1] = 7;
    eax_r15_4_4 = r15[2];
    params[2] = eax_r15_4_4;
    params[3] = 1;
    goto loc_e819c54;

loc_e819fad:
    if (ecx_a8 < 2) {
        goto loc_e81a014;
    }

loc_e819fb2:
    params[1] = 4;
    params[5] = 1;
    {
        std::uint16_t v = r15[1];
        params[3] = v;
        params[4] = 0;
    }
    goto loc_e81a025;

loc_e819fd4:
    if (eax_a8 < 2) {
        goto loc_e81a064;
    }

loc_e819fdd:
    params[1] = 5;
    params[4] = 1;
    {
        std::uint16_t v = r15[1];
        params[2] = v;
        params[3] = 0;
    }
    params[5] = 0;
    goto loc_e819c54;

loc_e81a00a:
    params[1] = 5;
    goto loc_e81a025;

loc_e81a014:
    params[1] = 3;
    eax_r15_2 = r15[1];

loc_e81a021:
    params[3] = eax_r15_2;

loc_e81a025:
    r15 = reinterpret_cast<std::uint16_t*>(rsi + kOff_attachments);
    ebp *= static_cast<std::uint32_t>(stack_38);
    r13_new += ebp;
    rdx_val2 = *reinterpret_cast<void**>(r12);
    rcx_val2 = reinterpret_cast<void*>(stack_28);
    rax_val2 = *reinterpret_cast<void**>(rcx_val2);
    rax_val2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_val2) + 0xA8);
    // Original: mov rdx,[r12]; mov rcx,[rsp+0x28]; mov rax,[rcx]; mov rax,[rax+0xA8]; lea r8,[rsp+0x40]; mov r9,r13; call qword ptr [0xF99FFA0]
    target4 = reinterpret_cast<VendorThunk3>(rax_val2);
    target4(rcx_val2, rdx_val2, rax_val2, params_ptr, reinterpret_cast<void*>(r13_new));
    goto loc_e819c84;

loc_e81a057:
    params[1] = 6;
    goto loc_e819c54;

loc_e81a064:
    params[1] = 4;
    eax_r15_2_2 = r15[1];
    params[2] = eax_r15_2_2;
    params[3] = 0;
    goto loc_e819c54;

loc_e81a082:
    cookie_check = native::gameData<std::uintptr_t>(kSecurityCookieRVA);
    if (cookie_check == (stack_cookie ^ reinterpret_cast<std::uintptr_t>(&stack_cookie))) {
        return;
    }

loc_e81a0b2:
    cookie = stack_cookie ^ reinterpret_cast<std::uintptr_t>(&stack_cookie);
    boundary::sub_e951550(reinterpret_cast<void*>(cookie));
    __debugbreak();
    return;
}

// Layout assertions (struct offsets must match disassembly)
static_assert(kOff_f10 == 0x10, "f10 offset");
static_assert(kOff_f28 == 0x28, "f28 offset");
static_assert(kOff_f32 == 0x32, "f32 offset");
static_assert(kOff_f33 == 0x33, "f33 offset");
static_assert(kOff_attachments == 0x34, "attachments offset");
static_assert(kOff_global_f8 == 0x8, "global f8 offset");
static_assert(kOff_global_f10 == 0x10, "global f10 offset");
static_assert(kOff_global_f400 == 0x400, "global f400 offset");
static_assert(kOff_global_fbde578 == 0xBDE578, "global fbde578 offset");
static_assert(kOff_global_fc96190 == 0xC96190, "global fc96190 offset");
static_assert(kOff_global_fc96178 == 0xC96178, "global fc96178 offset");
static_assert(kOff_attach_f40 == 0x40, "attach f40 offset");
static_assert(kOff_attach_f98 == 0x98, "attach f98 offset");
static_assert(kOff_attach_fa8 == 0xA8, "attach fa8 offset");
static_assert(kOff_attach_fae == 0xAE, "attach fae offset");
static_assert(kOff_attach_fb0 == 0xB0, "attach fb0 offset");
static_assert(kOff_params_f00 == 0x00, "params f00 offset");
static_assert(kOff_params_f04 == 0x04, "params f04 offset");
static_assert(kOff_params_f08 == 0x08, "params f08 offset");
static_assert(kOff_params_f0C == 0x0C, "params f0c offset");
static_assert(kOff_params_f10 == 0x10, "params f10 offset");
static_assert(kOff_params_f14 == 0x14, "params f14 offset");
static_assert(kOff_params_f18 == 0x18, "params f18 offset");
static_assert(kOff_params_f1C == 0x1C, "params f1c offset");

// Registry entry: NAME is the registry key / Sigs.json symbol (sig anchors are appended at the milestone gate).
LIFT_FN(sub_e819b50, "sub_e819b50", 0xe819b50, native::d3d12::sub_e819b50, nullptr);

} // namespace native::d3d12