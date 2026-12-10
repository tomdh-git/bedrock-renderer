// LIFT 0x5ad6da0 size 0x147 1.26.62.01 sub_5ad6da0
#include "sub_5ad6da0.h"
#include "sub_4defed0.h"
#include "sub_4dea990.h"
static_assert(sizeof(void*) == 8, "ptr");

namespace native {

extern "C" uintptr_t sub_5418de0(void* self, void* out, void* r8, void* r9);

namespace helpers {

} // namespace helpers

// 0x5ad6da0..0x5ad6ed5
void sub_5ad6da0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    // 0x5ad6da0  push rbp
    // 0x5ad6da1  push r15
    // 0x5ad6da3  push r14
    // 0x5ad6da5  push r12
    // 0x5ad6da7  push rsi
    // 0x5ad6da8  push rdi
    // 0x5ad6da9  push rbx
    // 0x5ad6daa  sub rsp,0x2C0
    // 0x5ad6db1  lea rbp,[rsp+0x80]
    // 0x5ad6db9  mov qword ptr [rbp+0x238],0xFFFFFFFFFFFFFFFE
    // 0x5ad6dc4  cmp byte ptr [rdx+0x255],0
    unsigned char* p1 = static_cast<unsigned char*>(a1);
    if (p1[0x255] != 0) {
        // 0x5ad6dcb  jne 0x5AD6ED5
        return;
    }
    // 0x5ad6dd1  mov rsi,rdx
    // 0x5ad6dd4  mov rdi,rcx
    // 0x5ad6dd7  mov r12,[rbp+0x2A0]
    // 0x5ad6dde  mov rbx,r9
    // 0x5ad6de1  mov r14,r8
    void* rsi = a1;
    void* rdi = a0;
    void* r12 = a4;
    void* rbx = a3;
    void* r14 = a2;
    char r15buf[0x40]; // stack local at rbp-0x38
    void* r15 = r15buf;
    
    // 0x5ad6de4  call 0x5AD68F0
    native::helpers::sub_5ad68f0(rdi, rsi, r14, rbx, r12);
    
    // 0x5ad6de9  lea rcx,[0xF51B817]
    // 0x5ad6df0  mov [rbp+0x228],rcx
    // 0x5ad6df7  mov qword ptr [rbp+0x230],0x15
    // 0x5ad6e02  mov [rsp+0x20],ax
    // 0x5ad6e07  lea r15,[rbp-0x38]
    // 0x5ad6e0b  lea r9,[rbp+0x228]
    // 0x5ad6e12  mov rcx,rsi
    // 0x5ad6e15  mov rdx,r15
    // 0x5ad6e18  mov r8d,2
    // 0x5ad6e1e  call 0x5418DE0
    void* r9_storage = reinterpret_cast<void*>(native::imageBase() + 0xF51B817);
    native::sub_5418de0(rsi, r15, reinterpret_cast<void*>(2), &r9_storage);
    
    // 0x5ad6e23  add rdi,0x10
    rdi = static_cast<unsigned char*>(rdi) + 0x10;
    
    // 0x5ad6e27  mov [rsp+0x30],r12
    // 0x5ad6e2c  mov qword ptr [rsp+0x38],0
    // 0x5ad6e35  mov dword ptr [rsp+0x28],0
    // 0x5ad6e3d  mov dword ptr [rsp+0x20],0
    // 0x5ad6e45  mov rcx,r15
    // 0x5ad6e48  mov rdx,rdi
    // 0x5ad6e4b  mov r8,r14
    // 0x5ad6e4e  mov r9,rbx
    // 0x5ad6e51  call 0x4DEFED0
    native::helpers::sub_4defed0(r15, rdi, r14, rbx, nullptr, nullptr, r12, nullptr);
    
    // 0x5ad6e56  nop
    // 0x5ad6e57  lea rcx,[rbp-0x38]
    // 0x5ad6e5b  call 0x4DEA990
    native::helpers::sub_4dea990(r15);
    
    // 0x5ad6e60  mov dword ptr [rsi+0x298],0
    *reinterpret_cast<std::uint32_t*>(static_cast<unsigned char*>(rsi) + 0x298) = 0;
    // 0x5ad6e6a  mov byte ptr [rsi+0x255],0
    static_cast<unsigned char*>(rsi)[0x255] = 0;
    // 0x5ad6e71  mov byte ptr [rsi+0x2A0],0
    static_cast<unsigned char*>(rsi)[0x2A0] = 0;
    // 0x5ad6e78  mov byte ptr [rsi+0x1CA],0
    static_cast<unsigned char*>(rsi)[0x1CA] = 0;
    
    // 0x5ad6e7f  lea rcx,[rsi+8]
    // 0x5ad6e83  call 0x4DF0440
    native::helpers::sub_4df0440(static_cast<unsigned char*>(rsi) + 8);
    
    // 0x5ad6e88  mov byte ptr [rsi],0
    static_cast<unsigned char*>(rsi)[0] = 0;
    // 0x5ad6e8b  mov qword ptr [rsi+0x170],0
    *reinterpret_cast<std::uint64_t*>(static_cast<unsigned char*>(rsi) + 0x170) = 0;
    // 0x5ad6e96  mov byte ptr [rsi+0x1B4],0
    static_cast<unsigned char*>(rsi)[0x1B4] = 0;
    // 0x5ad6e9d  mov byte ptr [rsi+0x188],0
    static_cast<unsigned char*>(rsi)[0x188] = 0;
    // 0x5ad6ea4  mov byte ptr [rsi+0x1BA],0
    static_cast<unsigned char*>(rsi)[0x1BA] = 0;
    // 0x5ad6eab  mov byte ptr [rsi+0x168],0
    static_cast<unsigned char*>(rsi)[0x168] = 0;
    // 0x5ad6eb2  mov byte ptr [rsi+0x194],0
    static_cast<unsigned char*>(rsi)[0x194] = 0;
    // 0x5ad6eb9  mov byte ptr [rsi+0x1A0],0
    static_cast<unsigned char*>(rsi)[0x1A0] = 0;
    // 0x5ad6ec0  mov byte ptr [rsi+0x1AC],0
    static_cast<unsigned char*>(rsi)[0x1AC] = 0;
    // 0x5ad6ec7  mov byte ptr [rsi+0x1BE],0
    static_cast<unsigned char*>(rsi)[0x1BE] = 0;
    // 0x5ad6ece  mov byte ptr [rsi+0x1C9],0
    static_cast<unsigned char*>(rsi)[0x1C9] = 0;
    
    // 0x5ad6ed5  add rsp,0x2C0
    // 0x5ad6edc  pop rbx
    // 0x5ad6edd  pop rdi
    // 0x5ad6ede  pop rsi
    // 0x5ad6edf  pop r12
    // 0x5ad6ee1  pop r14
    // 0x5ad6ee3  pop r15
    // 0x5ad6ee5  pop rbp
    // 0x5ad6ee6  ret
}

} // namespace native

LIFT_FN(sub_5ad6da0, "sub_5ad6da0", 0x5ad6da0, native::sub_5ad6da0, nullptr);

#if 0
0x5ad6da0  push rbp
0x5ad6da1  push r15
0x5ad6da3  push r14
0x5ad6da5  push r12
0x5ad6da7  push rsi
0x5ad6da8  push rdi
0x5ad6da9  push rbx
0x5ad6daa  sub rsp,0x2C0
0x5ad6db1  lea rbp,[rsp+0x80]
0x5ad6db9  mov qword ptr [rbp+0x238],0xFFFFFFFFFFFFFFFE
0x5ad6dc4  cmp byte ptr [rdx+0x255],0
0x5ad6dcb  jne 0x5AD6ED5
0x5ad6dd1  mov rsi,rdx
0x5ad6dd4  mov rdi,rcx
0x5ad6dd7  mov r12,[rbp+0x2A0]
0x5ad6dde  mov rbx,r9
0x5ad6de1  mov r14,r8
0x5ad6de4  call 0x5AD68F0
0x5ad6de9  lea rcx,[0xF51B817]
0x5ad6df0  mov [rbp+0x228],rcx
0x5ad6df7  mov qword ptr [rbp+0x230],0x15
0x5ad6e02  mov [rsp+0x20],ax
0x5ad6e07  lea r15,[rbp-0x38]
0x5ad6e0b  lea r9,[rbp+0x228]
0x5ad6e12  mov rcx,rsi
0x5ad6e15  mov rdx,r15
0x5ad6e18  mov r8d,2
0x5ad6e1e  call 0x5418DE0
0x5ad6e23  add rdi,0x10
0x5ad6e27  mov [rsp+0x30],r12
0x5ad6e2c  mov qword ptr [rsp+0x38],0
0x5ad6e35  mov dword ptr [rsp+0x28],0
0x5ad6e3d  mov dword ptr [rsp+0x20],0
0x5ad6e45  mov rcx,r15
0x5ad6e48  mov rdx,rdi
0x5ad6e4b  mov r8,r14
0x5ad6e4e  mov r9,rbx
0x5ad6e51  call 0x4DEFED0
0x5ad6e56  nop
0x5ad6e57  lea rcx,[rbp-0x38]
0x5ad6e5b  call 0x4DEA990
0x5ad6e60  mov dword ptr [rsi+0x298],0
0x5ad6e6a  mov byte ptr [rsi+0x255],0
0x5ad6e71  mov byte ptr [rsi+0x2A0],0
0x5ad6e78  mov byte ptr [rsi+0x1CA],0
0x5ad6e7f  lea rcx,[rsi+8]
0x5ad6e83  call 0x4DF0440
0x5ad6e88  mov byte ptr [rsi],0
0x5ad6e8b  mov qword ptr [rsi+0x170],0
0x5ad6e96  mov byte ptr [rsi+0x1B4],0
0x5ad6e9d  mov byte ptr [rsi+0x188],0
0x5ad6ea4  mov byte ptr [rsi+0x1BA],0
0x5ad6eab  mov byte ptr [rsi+0x168],0
0x5ad6eb2  mov byte ptr [rsi+0x194],0
0x5ad6eb9  mov byte ptr [rsi+0x1A0],0
0x5ad6ec0  mov byte ptr [rsi+0x1AC],0
0x5ad6ec7  mov byte ptr [rsi+0x1BE],0
0x5ad6ece  mov byte ptr [rsi+0x1C9],0
0x5ad6ed5  add rsp,0x2C0
0x5ad6edc  pop rbx
0x5ad6edd  pop rdi
0x5ad6ede  pop rsi
0x5ad6edf  pop r12
0x5ad6ee1  pop r14
0x5ad6ee3  pop r15
0x5ad6ee5  pop rbp
0x5ad6ee6  ret
#endif