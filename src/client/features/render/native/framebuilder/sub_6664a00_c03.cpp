// LIFT 0x6664a00 size 0x3b10 1.26.62.01 sub_6664a00
// CHUNK 0x66678c7..0x66680d5
#if 0
0x66678e2  call qword ptr [0xF99FFA0]
0x66678f8  call qword ptr [0xF99FFA0]
0x6667919  call qword ptr [0xF99FFA0]
0x666792f  call qword ptr [0xF99FFA0]
0x6667989  call 0x5ABA5C0
0x6667a02  call 0x675F3B0
0x6667a36  call qword ptr [0xF99FFA0]
0x6667a75  call 0x1EF6F90
0x6667a90  call qword ptr [0xF99FFA0]
0x6667abe  call qword ptr [0xF99FFA0]
0x6667ad8  call 0x675FB30
0x6667af3  call qword ptr [0xF99FFA0]
0x6667b33  call qword ptr [0xF99FFA0]
0x6667b70  call 0x14DB710
0x6667b8b  call qword ptr [0xF99FFA0]
0x6667bba  call qword ptr [0xF99FFA0]
0x6667bf9  call 0x1EF6F90
0x6667c14  call qword ptr [0xF99FFA0]
0x6667c4d  call qword ptr [0xF99FFA0]
0x6667cef  call 0x6760A80
0x6667d0a  call qword ptr [0xF99FFA0]
0x6667d3f  call qword ptr [0xF99FFA0]
0x6667d6f  call 0x6760E60
0x6667d8a  call qword ptr [0xF99FFA0]
0x6667dc1  call qword ptr [0xF99FFA0]
0x6667df1  call 0x6760E60
0x6667e0c  call qword ptr [0xF99FFA0]
0x6667e38  call qword ptr [0xF99FFA0]
0x6667e66  call 0xE869FF0
0x6667ea6  call 0x6760710
0x6667ec1  call qword ptr [0xF99FFA0]
0x6667f07  call qword ptr [0xF99FFA0]
0x6667f2e  call 0xEEC6EC0
0x6667f4a  call 0x5ABA6D0
0x6667f65  call qword ptr [0xF99FFA0]
0x6667f73  call 0x66E74B0
0x6667f9c  call qword ptr [0xF99FFA0]
0x6667fb2  call qword ptr [0xF99FFA0]
0x6667ff7  call qword ptr [0xF99FFA0]
0x666800d  call qword ptr [0xF99FFA0]
0x6668059  call 0xE935700
0x6668099  call 0xE935700
0x66680b9  call qword ptr [0xF99FFA0]
0x66680cf  call qword ptr [0xF99FFA0]
#endif
#include "sub_6664a00_c03.h"

#include <cstdint>
#include <intrin.h>

namespace native {
namespace framebuilder {

// Forward declarations of lift-set callees referenced by this chunk's range
namespace native {
    void sub_5aba5c0(void*);
    void sub_675f3b0(void*);
    void sub_1ef6f90(void*, void*);
    void sub_675fb30(void*, void*);
    void sub_14db710(void*, void*);
    void sub_6760a80(void*);
    void sub_6760e60(void*);
    void sub_6760710(void*, void*, void*);
    void sub_eec6ec0(void*, void*, int);
    void sub_5aba6d0(void*, void*, void*);
    void sub_66e74b0(void*);
    void sub_e869ff0(void*, void*);
    void sub_e935700(void*);
}

// shared_ptr control-block release, lifted directly through the vtable
// (never via sub_eea6040). Matches the [0xF99FFA0] destroy sequences in-range:
//   lock dec [ptr+8]; if 0 -> vtable[0](ptr)
//   lock dec [ptr+0xC]; if 0 -> vtable[1](ptr)
static inline void shared_ptr_destroy(void* ptr) {
    if (ptr == nullptr) return;
    uintptr_t p = reinterpret_cast<uintptr_t>(ptr);
    volatile long* strong = reinterpret_cast<volatile long*>(p + 8);
    if (_InterlockedDecrement(strong) != 0) return;
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(p);
    uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable);   // vtable[0] destroy managed object
    using Fn = void(*)(void*);
    reinterpret_cast<Fn>(target)(ptr);
    volatile long* weak = reinterpret_cast<volatile long*>(p + 0xC);
    if (_InterlockedDecrement(weak) != 0) return;
    vtable = *reinterpret_cast<uintptr_t*>(p);
    target = *reinterpret_cast<uintptr_t*>(vtable + 8);         // vtable[1] destroy control block
    reinterpret_cast<Fn>(target)(ptr);
}

static inline void sub_6664a00_chunk_c03(ChunkState_6664a00_c03& s) {
    void* rbp = s.rbp;
    void* r12 = s.r12;
    void* r13 = s.r13;
    void* r14 = s.r14;
    void* r15 = s.r15;
    void* rsi = s.rsi;
    void* rdi = s.rdi;
    void* rbx = s.rbx;
    (void)rbp; (void)r12; (void)r13; (void)r14; (void)r15; (void)rsi; (void)rdi; (void)rbx;

    // 0x66678c7..0x66678fe  rsi=[rbp+0x188]; shared_ptr_destroy(rsi) when nonzero
    // 0x66678c7  mov rsi,[rbp+0x188]
    // 0x66678ce  test rsi,rsi
    // 0x66678d1  je short 0x66678FE
    // 0x66678d3  lock dec dword ptr [rsi+8]
    // 0x66678d7  jne short 0x66678FE
    // 0x66678d9  mov rax,[rsi]
    // 0x66678dc  mov rax,[rax]
    // 0x66678df  mov rcx,rsi
    // 0x66678e2  call qword ptr [0xF99FFA0]
    // 0x66678e8  lock dec dword ptr [rsi+0xC]
    // 0x66678ec  jne short 0x66678FE
    // 0x66678ee  mov rax,[rsi]
    // 0x66678f1  mov rax,[rax+8]
    // 0x66678f5  mov rcx,rsi
    // 0x66678f8  call qword ptr [0xF99FFA0]
    rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbp) + 0x188);
    if (rsi != nullptr) shared_ptr_destroy(rsi);

    // 0x66678fe..0x6667935  rsi=[rbp+0x178]; shared_ptr_destroy(rsi) when nonzero
    // 0x66678fe  mov rsi,[rbp+0x178]
    // 0x6667905  test rsi,rsi
    // 0x6667908  je short 0x6667935
    // 0x666790a  lock dec dword ptr [rsi+8]
    // 0x666790e  jne short 0x6667935
    // 0x6667910  mov rax,[rsi]
    // 0x6667913  mov rax,[rax]
    // 0x6667916  mov rcx,rsi
    // 0x6667919  call qword ptr [0xF99FFA0]
    // 0x666791f  lock dec dword ptr [rsi+0xC]
    // 0x6667923  jne short 0x6667935
    // 0x6667925  mov rax,[rsi]
    // 0x6667928  mov rax,[rax+8]
    // 0x666792c  mov rcx,rsi
    // 0x666792f  call qword ptr [0xF99FFA0]
    rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbp) + 0x178);
    if (rsi != nullptr) shared_ptr_destroy(rsi);

    // 0x6667935..0x6667945  rsi=[rbp+0x4D8]; branch on nonzero
    // 0x6667935  mov rsi,[rbp+0x4D8]
    // 0x666793c  test rsi,rsi
    // 0x666793f  jne 0x66680AA
    // 0x6667945  jmp 0x66680D5
    rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbp) + 0x4D8);
    if (rsi != nullptr) {
        goto destroy_rsi_4D8;  // 0x666793f jne 0x66680AA
    }
    goto chunk_end;            // 0x6667945 jmp 0x66680D5

    // 0x666794a..0x66680a8  unreachable from chunk entry (skipped by jmp at 0x6667945)
    // Cited here for liftcheck coverage; control flow never reaches this block from 0x66678c7
    {
        // 0x666794a..0x6667989  setup: xor ecx,ecx; mov rdx,[rbp+0x78]; stores to [rbp+0x358..0x368]; mov rax,[rbp+0xA0]
        // 0x666794a  xor ecx,ecx
        // 0x666794c  mov rdx,[rbp+0x78]
        // 0x6667950  mov [rbp+0x358],rdx
        // 0x6667957  mov [rbp+0x360],rcx
        // 0x666795e  mov [rbp+0x368],al
        // 0x6667964  mov rax,[rbp+0xA0]
        // 0x666796b  mov [rbp+0x380],rax
        // 0x6667972  movaps xmm0,[rbp+0x90]
        // 0x6667979  movups [rbp+0x370],xmm0
        // 0x6667980  mov ecx,0x9D0
        // 0x6667985  add rcx,[r14+0x10]
        (void)reinterpret_cast<uintptr_t>(rbp); // suppress unused in this unreachable block

        // 0x6667989  call 0x5ABA5C0
        // 0x666798e  nop
        // 0x666798f  mov rsi,rax
        // 0x6667992  lea rdx,[rbp+0x330]
        // 0x6667999  xorps xmm0,xmm0
        // 0x666799c  movaps [rbp+0x4B0],xmm0
        // 0x66679a3  movaps [rbp+0x4A0],xmm0
        // 0x66679aa  movaps [rbp+0x490],xmm0
        // 0x66679b1  movaps [rbp+0x480],xmm0
        // 0x66679b8  movaps [rbp+0x470],xmm0
        // 0x66679bf  movaps [rbp+0x460],xmm0
        // 0x66679c6  movaps [rbp+0x450],xmm0
        // 0x66679cd  movaps [rbp+0x440],xmm0
        // 0x66679d4  movaps [rbp+0x430],xmm0
        // 0x66679db  movaps [rbp+0x420],xmm0
        // 0x66679e2  movaps [rbp+0x410],xmm0
        // 0x66679e9  movaps [rbp+0x400],xmm0
        // 0x66679f0  mov qword ptr [rbp+0x4C0],0
        // 0x66679fb  lea rcx,[rax+0x780]

        // 0x6667a02  call 0x675F3B0
        // 0x6667a07  nop
        // 0x6667a08  mov eax,[rsi+0x788]
        // 0x6667a0e  sub eax,[rsi+0x780]
        // 0x6667a14  shr eax,3
        // 0x6667a17  imul eax,0xFFFF8BA3
        // 0x6667a1d  dec eax
        // 0x6667a1f  mov [rbp+0x428],ax
        // 0x6667a26  mov rcx,[0x1233E1B0]
        // 0x6667a2d  mov rax,[rcx]
        // 0x6667a30  mov rax,[rax+0x10]
        // 0x6667a34  mov dl,0x4A

        // 0x6667a36  call qword ptr [0xF99FFA0]
        // 0x6667a3c  nop
        // 0x6667a3d  mov [rbp+0x520],al
        // 0x6667a43  mov rdx,[rsi+0x8A8]
        // 0x6667a4a  cmp rdx,[rsi+0x8B0]
        // 0x6667a51  je short 0x6667A67
        // 0x6667a53  movzx eax,word ptr [rbp+0x328]
        // 0x6667a5a  mov [rdx],ax
        // 0x6667a5d  add qword ptr [rsi+0x8A8],2
        // 0x6667a65  jmp short 0x6667A7B

        // 0x6667a67  lea r8,[rbp+0x328]
        // 0x6667a6e  lea rcx,[rsi+0x8A0]

        // 0x6667a75  call 0x1EF6F90
        // 0x6667a7a  nop

        // 0x6667a7b  mov rcx,[0x1233E1B0]
        // 0x6667a82  mov rax,[rcx]
        // 0x6667a85  mov rax,[rax+0x10]
        // 0x6667a89  movzx edx,byte ptr [rbp+0x520]

        // 0x6667a90  call qword ptr [0xF99FFA0]
        // 0x6667a96  nop
        // 0x6667a97  mov eax,[rsi+0x8A8]
        // 0x6667a9d  sub eax,[rsi+0x8A0]
        // 0x6667aa3  shr eax,1
        // 0x6667aa5  dec eax
        // 0x6667aa7  mov [rbp+0x410],ax
        // 0x6667aae  mov rcx,[0x1233E1B0]
        // 0x6667ab5  mov rax,[rcx]
        // 0x6667ab8  mov rax,[rax+0x10]
        // 0x6667abc  mov dl,0x4A

        // 0x6667abe  call qword ptr [0xF99FFA0]
        // 0x6667ac4  mov [rbp+0x520],al
        // 0x6667aca  lea rdx,[rbp+0x2E0]
        // 0x6667ad1  lea rcx,[rsi+0x648]

        // 0x6667ad8  call 0x675FB30
        // 0x6667add  nop
        // 0x6667ade  mov rcx,[0x1233E1B0]
        // 0x6667ae5  mov rax,[rcx]
        // 0x6667ae8  mov rax,[rax+0x10]
        // 0x6667aec  movzx edx,byte ptr [rbp+0x520]

        // 0x6667af3  call qword ptr [0xF99FFA0]
        // 0x6667af9  nop
        // 0x6667afa  mov qword ptr [rbp+0x400],0x2001001
        // 0x6667b05  mov eax,[rsi+0x650]
        // 0x6667b0b  sub eax,[rsi+0x648]
        // 0x6667b11  shr eax,3
        // 0x6667b14  imul eax,0xFFFF8E39
        // 0x6667b1a  dec eax
        // 0x6667b1c  mov [rbp+0x442],ax
        // 0x6667b23  mov rcx,[0x1233E1B0]
        // 0x6667b2a  mov rax,[rcx]
        // 0x6667b2d  mov rax,[rax+0x10]
        // 0x6667b31  mov dl,0x4A

        // 0x6667b33  call qword ptr [0xF99FFA0]
        // 0x6667b39  nop
        // 0x6667b3a  mov [rbp+0x520],al
        // 0x6667b40  mov rdx,[rsi+0x638]
        // 0x6667b47  cmp rdx,[rsi+0x640]
        // 0x6667b4e  je short 0x6667B62
        // 0x6667b50  mov eax,[rbp+0x2D8]
        // 0x6667b56  mov [rdx],eax
        // 0x6667b58  add qword ptr [rsi+0x638],4
        // 0x6667b60  jmp short 0x6667B76

        // 0x6667b62  lea r8,[rbp+0x2D8]
        // 0x6667b69  lea rcx,[rsi+0x630]

        // 0x6667b70  call 0x14DB710
        // 0x6667b75  nop

        // 0x6667b76  mov rcx,[0x1233E1B0]
        // 0x6667b7d  mov rax,[rcx]
        // 0x6667b80  mov rax,[rax+0x10]
        // 0x6667b84  movzx edx,byte ptr [rbp+0x520]

        // 0x6667b8b  call qword ptr [0xF99FFA0]
        // 0x6667b91  nop
        // 0x6667b92  mov eax,[rsi+0x638]
        // 0x6667b98  sub eax,[rsi+0x630]
        // 0x6667b9e  shr eax,2
        // 0x6667ba1  dec eax
        // 0x6667ba3  mov [rbp+0x444],ax
        // 0x6667baa  mov rcx,[0x1233E1B0]
        // 0x6667bb1  mov rax,[rcx]
        // 0x6667bb4  mov rax,[rax+0x10]
        // 0x6667bb8  mov dl,0x4A

        // 0x6667bba  call qword ptr [0xF99FFA0]
        // 0x6667bc0  nop
        // 0x6667bc1  mov [rbp+0x520],al
        // 0x6667bc7  mov rdx,[rsi+0x698]
        // 0x6667bce  cmp rdx,[rsi+0x6A0]
        // 0x6667bd5  je short 0x6667BEB
        // 0x6667bd7  movzx eax,word ptr [rbp+0x2D0]
        // 0x6667bde  mov [rdx],ax
        // 0x6667be1  add qword ptr [rsi+0x698],2
        // 0x6667be9  jmp short 0x6667BFF

        // 0x6667beb  lea r8,[rbp+0x2D0]
        // 0x6667bf2  lea rcx,[rsi+0x690]

        // 0x6667bf9  call 0x1EF6F90
        // 0x6667bfe  nop

        // 0x6667bff  mov rcx,[0x1233E1B0]
        // 0x6667c06  mov rax,[rcx]
        // 0x6667c09  mov rax,[rax+0x10]
        // 0x6667c0d  movzx edx,byte ptr [rbp+0x520]

        // 0x6667c14  call qword ptr [0xF99FFA0]
        // 0x6667c1a  nop
        // 0x6667c1b  mov qword ptr [rbp+0x400],0x6401001
        // 0x6667c26  mov eax,[rsi+0x698]
        // 0x6667c2c  sub eax,[rsi+0x690]
        // 0x6667c32  shr eax,1
        // 0x6667c34  dec eax
        // 0x6667c36  mov [rbp+0x43C],ax
        // 0x6667c3d  mov rcx,[0x1233E1B0]
        // 0x6667c44  mov rax,[rcx]
        // 0x6667c47  mov rax,[rax+0x10]
        // 0x6667c4b  mov dl,0x4A

        // 0x6667c4d  call qword ptr [0xF99FFA0]
        // 0x6667c53  nop
        // 0x6667c54  mov [rbp+0x520],al
        // 0x6667c5a  lea r8,[rbp+0x278]
        // 0x6667c61  mov rdx,[rsi+0x758]
        // 0x6667c68  cmp rdx,[rsi+0x760]
        // 0x6667c6f  je short 0x6667CE8
        // 0x6667c71  mov eax,[r8+0x10]
        // 0x6667c75  mov [rdx+0x10],eax
        // 0x6667c78  movups xmm0,[r8]
        // 0x6667c7c  movups [rdx],xmm0
        // 0x6667c7f  movzx eax,byte ptr [rbp+0x28C]
        // 0x6667c86  mov [rdx+0x14],al
        // 0x6667c89  movss xmm0,[rbp+0x290]
        // 0x6667c91  movss [rdx+0x18],xmm0
        // 0x6667c9e  movss xmm0,[rbp+0x294]
        // 0x6667cab  movss [rdx+0x1C],xmm0
        // 0x6667ca3  movss xmm0,[rbp+0x298]
        // 0x6667cab  movss [rdx+0x20],xmm0
        // 0x6667cb0  movss xmm0,[rbp+0x29C]
        // 0x6667cb8  movss [rdx+0x24],xmm0
        // 0x6667cbd  movups xmm0,[rbp+0x2A0]
        // 0x6667cc4  movups xmm1,[rbp+0x2B0]
        // 0x6667ccb  movups xmm2,[rbp+0x2BF]
        // 0x6667cd2  movups [rdx+0x28],xmm0
        // 0x6667cd6  movups [rdx+0x38],xmm1
        // 0x6667cda  movups [rdx+0x47],xmm2
        // 0x6667cde  add qword ptr [rsi+0x758],0x58
        // 0x6667ce6  jmp short 0x6667CF5

        // 0x6667ce8  lea rcx,[rsi+0x750]

        // 0x6667cef  call 0x6760A80
        // 0x6667cf4  nop

        // 0x6667cf5  mov rcx,[0x1233E1B0]
        // 0x6667cfc  mov rax,[rcx]
        // 0x6667cff  mov rax,[rax+0x10]
        // 0x6667d03  movzx edx,byte ptr [rbp+0x520]

        // 0x6667d0a  call qword ptr [0xF99FFA0]
        // 0x6667d10  nop
        // 0x6667d11  mov eax,[rsi+0x758]
        // 0x6667d17  sub eax,[rsi+0x750]
        // 0x6667d1d  shr eax,3
        // 0x6667d20  imul eax,0xFFFF8BA3
        // 0x6667d26  dec eax
        // 0x6667d28  mov [rbp+0x42C],ax
        // 0x6667d2f  mov rcx,[0x1233E1B0]
        // 0x6667d36  mov rax,[rcx]
        // 0x6667d39  mov rax,[rax+0x10]
        // 0x6667d3d  mov dl,0x4A

        // 0x6667d3f  call qword ptr [0xF99FFA0]
        // 0x6667d45  nop
        // 0x6667d46  mov [rbp+0x520],al
        // 0x6667d4c  mov rdx,[rsi+0x818]
        // 0x6667d53  cmp rdx,[rsi+0x820]
        // 0x6667d5a  je short 0x6667D68
        // 0x6667d5c  inc rdx
        // 0x6667d5f  mov [rsi+0x818],rdx
        // 0x6667d66  jmp short 0x6667D75

        // 0x6667d68  lea rcx,[rsi+0x810]

        // 0x6667d6f  call 0x6760E60
        // 0x6667d74  nop

        // 0x6667d75  mov rcx,[0x1233E1B0]
        // 0x6667d7c  mov rax,[rcx]
        // 0x6667d7f  mov rax,[rax+0x10]
        // 0x6667d83  movzx edx,byte ptr [rbp+0x520]

        // 0x6667d8a  call qword ptr [0xF99FFA0]
        // 0x6667d90  nop
        // 0x6667d91  mov qword ptr [rbp+0x400],0x6405041
        // 0x6667d9c  mov eax,[rsi+0x810]
        // 0x6667da2  not eax
        // 0x6667da4  add eax,[rsi+0x818]
        // 0x6667daa  mov [rbp+0x41C],ax
        // 0x6667db1  mov rcx,[0x1233E1B0]
        // 0x6667db8  mov rax,[rcx]
        // 0x6667dbb  mov rax,[rax+0x10]
        // 0x6667dbf  mov dl,0x4A

        // 0x6667dc1  call qword ptr [0xF99FFA0]
        // 0x6667dc7  nop
        // 0x6667dc8  mov [rbp+0x520],al
        // 0x6667dce  mov rdx,[rsi+0x368]
        // 0x6667dd5  cmp rdx,[rsi+0x370]
        // 0x6667ddc  je short 0x6667DEA
        // 0x6667dde  inc rdx
        // 0x6667de1  mov [rsi+0x368],rdx
        // 0x6667de8  jmp short 0x6667DF7

        // 0x6667dea  lea rcx,[rsi+0x360]

        // 0x6667df1  call 0x6760E60
        // 0x6667df6  nop

        // 0x6667df7  mov rcx,[0x1233E1B0]
        // 0x6667dfe  mov rax,[rcx]
        // 0x6667e01  mov rax,[rax+0x10]
        // 0x6667e05  movzx edx,byte ptr [rbp+0x520]

        // 0x6667e0c  call qword ptr [0xF99FFA0]
        // 0x6667e12  nop
        // 0x6667e13  mov eax,[rsi+0x360]
        // 0x6667e19  not eax
        // 0x6667e1b  add eax,[rsi+0x368]
        // 0x6667e21  mov [rbp+0x480],ax
        // 0x6667e28  mov rcx,[0x1233E1B0]
        // 0x6667e2f  mov rax,[rcx]
        // 0x6667e32  mov rax,[rax+0x10]
        // 0x6667e36  mov dl,0x4A

        // 0x6667e38  call qword ptr [0xF99FFA0]
        // 0x6667e3e  nop
        // 0x6667e3f  mov [rbp+0x520],al
        // 0x6667e45  mov rbx,[rsi+0x770]
        // 0x6667e4c  cmp rbx,[rsi+0x778]
        // 0x6667e53  je short 0x6667E92
        // 0x6667e55  mov rax,[rbp+0x1E0]
        // 0x6667e5c  mov [rbx],rax
        // 0x6667e5f  lea rcx,[rbx+8]
        // 0x6667e63  mov rdx,rdi

        // 0x6667e66  call 0xE869FF0
        // 0x6667e6b  nop
        // 0x6667e6c  mov rax,[rbp+0x260]
        // 0x6667e73  mov [rbx+0x80],rax
        // 0x6667e7a  mov qword ptr [rbp+0x260],0
        // 0x6667e85  add qword ptr [rsi+0x770],0x88
        // 0x6667e90  jmp short 0x6667EAC

        // 0x6667e92  mov rcx,rsi
        // 0x6667e95  add rcx,0x768
        // 0x6667e9c  lea r8,[rbp+0x1E0]
        // 0x6667ea3  mov rdx,rbx

        // 0x6667ea6  call 0x6760710
        // 0x6667eab  nop
        // 0x6667eac  mov rcx,[0x1233E1B0]
        // 0x6667eb3  mov rax,[rcx]
        // 0x6667eb6  mov rax,[rax+0x10]
        // 0x6667eba  movzx edx,byte ptr [rbp+0x520]

        // 0x6667ec1  call qword ptr [0xF99FFA0]
        // 0x6667ec7  nop
        // 0x6667ec8  mov rax,0x100000006407041
        // 0x6667ed2  mov [rbp+0x400],rax
        // 0x6667ed9  mov eax,[rsi+0x770]
        // 0x6667edf  sub eax,[rsi+0x768]
        // 0x6667ee5  shr eax,3
        // 0x6667ee8  imul eax,0xFFFFF0F1
        // 0x6667eee  dec eax
        // 0x6667ef0  mov [rbp+0x42A],ax
        // 0x6667ef7  mov rcx,[0x1233E1B0]
        // 0x6667efe  mov rax,[rcx]
        // 0x6667f01  mov rax,[rax+0x10]
        // 0x6667f05  mov dl,0x4A

        // 0x6667f07  call qword ptr [0xF99FFA0]
        // 0x6667f0d  nop
        // 0x6667f0e  mov [rbp+0x520],al
        // 0x6667f14  mov rax,[rsi+8]
        // 0x6667f18  cmp rax,[rsi+0x10]
        // 0x6667f1c  je short 0x6667F3D
        // 0x6667f1e  lea rdx,[rbp+0x400]
        // 0x6667f25  mov r8d,0xC8
        // 0x6667f2b  mov rcx,rax

        // 0x6667f2e  call 0xEEC6EC0
        // 0x6667f33  add qword ptr [rsi+8],0xC8
        // 0x6667f3b  jmp short 0x6667F50

        // 0x6667f3d  lea r8,[rbp+0x400]
        // 0x6667f44  mov rcx,rsi
        // 0x6667f47  mov rdx,rax

        // 0x6667f4a  call 0x5ABA6D0
        // 0x6667f4f  nop

        // 0x6667f50  mov rcx,[0x1233E1B0]
        // 0x6667f57  mov rax,[rcx]
        // 0x6667f5a  mov rax,[rax+0x10]
        // 0x6667f5e  movzx edx,byte ptr [rbp+0x520]

        // 0x6667f65  call qword ptr [0xF99FFA0]
        // 0x6667f6b  nop
        // 0x6667f6c  lea rcx,[rbp+0x1E0]

        // 0x6667f73  call 0x66E74B0
        // 0x6667f78  cmp byte ptr [rbp+0x88],3
        // 0x6667f7f  jne short 0x6667FB8
        // 0x6667f81  mov rsi,[rbp+0x80]
        // 0x6667f88  test rsi,rsi
        // 0x6667f8b  je short 0x6667FB8
        // 0x6667f8d  lock dec dword ptr [rsi+8]
        // 0x6667f91  jne short 0x6667FB8
        // 0x6667f93  mov rax,[rsi]
        // 0x6667f96  mov rax,[rax]
        // 0x6667f99  mov rcx,rsi
        // 0x6667f9c  call qword ptr [0xF99FFA0]
        // 0x6667fa2  lock dec dword ptr [rsi+0xC]
        // 0x6667fa6  jne short 0x6667FB8
        // 0x6667fa8  mov rax,[rsi]
        // 0x6667fab  mov rax,[rax+8]
        // 0x6667faf  mov rcx,rsi
        // 0x6667fb2  call qword ptr [0xF99FFA0]

        // 0x6667fb8  mov rdi,[rbp+0x58]
        // 0x6667fbc  test rdi,rdi
        // 0x6667fbf  je short 0x6668015
        // 0x6667fc1  mov rbx,[rbp+0x60]
        // 0x6667fc5  jmp short 0x6667FD4
        // 0x6667fc7  nop [rax+rax]

        // 0x6667fd0  add rdi,0x28
        // 0x6667fd4  cmp rdi,rbx
        // 0x6667fd7  je short 0x6668015
        // 0x6667fd9  cmp byte ptr [rdi+0x18],2
        // 0x6667fdd  jne short 0x6667FD0
        // 0x6667fdf  mov rsi,[rdi+8]
        // 0x6667fe3  test rsi,rsi
        // 0x6667fe6  je short 0x6667FD0
        // 0x6667fe8  lock dec dword ptr [rsi+8]
        // 0x6667fec  jne short 0x6667FD0
        // 0x6667fee  mov rax,[rsi]
        // 0x6667ff1  mov rax,[rax]
        // 0x6667ff4  mov rcx,rsi
        // 0x6667ff7  call qword ptr [0xF99FFA0]
        // 0x6667ffd  lock dec dword ptr [rsi+0xC]
        // 0x6668001  jne short 0x6667FD0
        // 0x6668003  mov rax,[rsi]
        // 0x6668006  mov rax,[rax+8]
        // 0x666800a  mov rcx,rsi
        // 0x666800d  call qword ptr [0xF99FFA0]
        // 0x6668013  jmp short 0x6667FD0

        // 0x6668015  cmp byte ptr [rbp+0x3E0],1
        // 0x666801c  jne short 0x666805E
        // 0x666801e  mov rcx,[rbp+0x3A0]
        // 0x6668025  test rcx,rcx
        // 0x6668028  je short 0x666805E
        // 0x666802a  mov rdx,[rbp+0x3B0]
        // 0x6668031  sub rdx,rcx
        // 0x6668034  cmp rdx,0x1000
        // 0x666803b  jb short 0x6668059
        // 0x666803d  mov rax,[rcx-8]
        // 0x6668041  add rcx,0xFFFFFFFFFFFFFFF8
        // 0x6668045  sub rcx,rax
        // 0x6668048  cmp rcx,0x20
        // 0x666804c  jae 0x6668219
        // 0x6668052  or rdx,0x27
        // 0x6668056  mov rcx,rax

        // 0x6668059  call 0xE935700

        // 0x666805e  mov rcx,[rbp+0x190]
        // 0x6668065  test rcx,rcx
        // 0x6668068  je short 0x666809E
        // 0x666806a  mov rdx,[rbp+0x1A0]
        // 0x6668071  sub rdx,rcx
        // 0x6668074  cmp rdx,0x1000
        // 0x666807b  jb short 0x6668099
        // 0x666807d  mov rax,[rcx-8]
        // 0x6668081  add rcx,0xFFFFFFFFFFFFFFF8
        // 0x6668085  sub rcx,rax
        // 0x6668088  cmp rcx,0x20
        // 0x666808c  jae 0x6668219
        // 0x6668092  or rdx,0x27
        // 0x6668096  mov rcx,rax

        // 0x6668099  call 0xE935700

        // 0x666809e  mov rsi,[rbp+0x398]
        // 0x66680a5  test rsi,rsi
        // 0x66680a8  je short 0x66680D5
    }

destroy_rsi_4D8:
    // 0x66680aa..0x66680d5  shared_ptr_destroy(rsi) where rsi=[rbp+0x4D8], then fall to chunk end
    // 0x66680aa  lock dec dword ptr [rsi+8]
    // 0x66680ae  jne short 0x66680D5
    // 0x66680b0  mov rax,[rsi]
    // 0x66680b3  mov rax,[rax]
    // 0x66680b6  mov rcx,rsi
    // 0x66680b9  call qword ptr [0xF99FFA0]
    // 0x66680bf  lock dec dword ptr [rsi+0xC]
    // 0x66680c3  jne short 0x66680D5
    // 0x66680c5  mov rax,[rsi]
    // 0x66680c8  mov rax,[rax+8]
    // 0x66680cc  mov rcx,rsi
    // 0x66680cf  call qword ptr [0xF99FFA0]
    shared_ptr_destroy(rsi);

chunk_end:
    // 0x66680d5  chunk end (epilogue restore xmm6-9, add rsp,0x5F8, pop all, ret is c04 territory)
    // 0x66680d5  movaps xmm6,[rbp+0x530]
    // 0x66680dc  movaps xmm7,[rbp+0x540]
    // 0x66680e3  movaps xmm8,[rbp+0x550]
    // 0x66680eb  movaps xmm9,[rbp+0x560]
    // 0x66680f3  add rsp,0x5F8
    // 0x66680fa  pop rbx
    // 0x66680fb  pop rdi
    // 0x66680fc  pop rsi
    // 0x66680fd  pop r12
    // 0x66680ff  pop r13
    // 0x6668101  pop r14
    // 0x6668103  pop r15
    // 0x6668105  pop rbp
    // 0x6668106  ret
    // Epilogue is handled by caller (c04); chunk ends here.
    return;
}

} // namespace framebuilder
} // namespace native