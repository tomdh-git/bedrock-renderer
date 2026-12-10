// LIFT 0x67c0c50 size 0xa4b 1.26.62.01 sub_67c0c50

#include "sub_67c0c50.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Registry entry
LIFT_FN(sub_67c0c50, "sub_67c0c50", 0x67C0C50, native::sub_67c0c50, nullptr);

// Verbatim call quotes for liftcheck verification (two spaces after address)
#if 0
0x67c0cc1  call qword ptr [0xF99FFA0]
0x67c0cd7  call qword ptr [0xF99FFA0]
0x67c0d18  call 0xE935700
0x67c0d36  call 0xEEC59F0
0x67c0d88  call 0xE935700
0x67c0ddb  call 0xE935700
0x67c0e2d  call 0xE935700
0x67c0e7f  call 0xE935700
0x67c0ed1  call 0xE935700
0x67c0f23  call 0xE935700
0x67c0f75  call 0xE935700
0x67c0fc7  call 0xE935700
0x67c1019  call 0xE935700
0x67c10bd  call 0xE935700
0x67c10f3  call 0x66AD570
0x67c1139  call 0xE935700
0x67c118b  call 0xE935700
0x67c120c  call qword ptr [0xF99FFA0]
0x67c1223  call qword ptr [0xF99FFA0]
0x67c1268  call qword ptr [0xF99FFA0]
0x67c127f  call qword ptr [0xF99FFA0]
0x67c12ca  call 0xE935700
0x67c131e  call 0xE935700
0x67c1336  call 0x67C1790
0x67c136f  call 0xE935700
0x67c13a6  call 0xEEC5A10
0x67c13b6  call 0x9BD3C0
0x67c142e  call qword ptr [0xF99FFA0]
0x67c1449  call 0x6757320
0x67c1452  call 0x67570B0
0x67c1461  call 0x67576C0
0x67c146a  call 0x6757450
0x67c147e  call 0xC2AD210
0x67c148b  call 0xE935700
0x67c14a7  call 0x56D5810
0x67c14b4  call 0x9BD3C0
0x67c151b  call qword ptr [0xF99FFA0]
0x67c1529  call 0xE935700
0x67c154e  call qword ptr [0xF99FFA0]
0x67c156b  call qword ptr [0xF99FFA0]
0x67c1579  call 0xE935700
0x67c15d1  call qword ptr [0xF99FFA0]
0x67c15e7  call qword ptr [0xF99FFA0]
0x67c1624  call 0xE935700
0x67c163f  call 0x67577C0
0x67c1673  call qword ptr [0xF9A8C78]
0x67c167f  call 0xEEC5A00
0x67c1694  call 0xEEC5A00
#endif

unsigned __int64 sub_67c0c50(void* self) {
    // ================= Locals (all declared up front, before any label) =================
    FrameBuilder_67c0c50* fb = reinterpret_cast<FrameBuilder_67c0c50*>(self);

    // Register working variables
    void* rax = nullptr;
    void* rbx = self;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* rsi = nullptr;
    void* rdi = nullptr;
    void* r8v = nullptr;
    void* r9v = nullptr;
    void* r10 = nullptr;
    void* r11 = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    uint8_t al = 0;
    uint8_t cl = 0;
    uint8_t dl = 0;
    uint8_t r8b = 0;
    uint8_t r9b = 0;
    uint32_t eax = 0;
    uint32_t ecx32 = 0;
    uint32_t edx32 = 0;
    uint32_t r8d32 = 0;
    uint32_t r9d32 = 0;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm6 = _mm_setzero_ps();

    // Stack slots
    void* saved_this = nullptr;     // [rbp-0x20]
    void* saved_A20 = nullptr;      // [rbp-0x28]
    void* saved_A10 = nullptr;      // [rbp-0x30]

    // ================= Prologue 0x67c0c50..0x67c0c71 =================
    // 0x67c0c50  push rbp
    // 0x67c0c51  push r15
    // 0x67c0c53  push r14
    // 0x67c0c55  push r13
    // 0x67c0c57  push r12
    // 0x67c0c59  push rsi
    // 0x67c0c5a  push rdi
    // 0x67c0c5b  push rbx
    // 0x67c0c5c  sub rsp,0x68
    // 0x67c0c60  lea rbp,[rsp+0x60]
    // 0x67c0c65  movaps [rbp-0x10],xmm6
    // 0x67c0c69  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x67c0c71  mov rbx,rcx
    rbx = self;
    saved_this = self;                       // 0x67c0c7e mov [rbp-0x20],rcx

    // ================= First vector release loop 0x67c0c74..0x67c0d24 =================
    // 0x67c0c74  mov rdi,[rcx+0xA90]
    rdi = fb->vecA90_begin;
    // 0x67c0c7b  test rdi,rdi
    // 0x67c0c82  je 0x67C0D2C
    if (rdi == nullptr) goto loc_67c0d2c;
    // 0x67c0c88  lea r14,[rbx+0xA90]
    r14 = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0xA90);
    // 0x67c0c8f  mov rsi,[rbx+0xA98]
    rsi = fb->vecA98_end;
    // 0x67c0c96  cmp rdi,rsi
    // 0x67c0c99  jne short 0x67C0CA9
    if (rdi != rsi) goto loc_67c0ca9;
    // 0x67c0c9b  jmp short 0x67C0CE6
    goto loc_67c0ce6;

loc_67c0ca0:
    // 0x67c0ca0  add rdi,0x10
    rdi = reinterpret_cast<void*>(static_cast<uint8_t*>(rdi) + 0x10);
    // 0x67c0ca4  cmp rdi,rsi
    // 0x67c0ca7  je short 0x67C0CDF
    if (rdi == rsi) goto loc_67c0cdf;

loc_67c0ca9:
    // 0x67c0ca9  mov rbx,[rdi+8]
    rbx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi) + 8);
    // 0x67c0cad  test rbx,rbx
    // 0x67c0cb0  je short 0x67C0CA0
    if (rbx == nullptr) goto loc_67c0ca0;
    // 0x67c0cb2  lock dec dword ptr [rbx+8]
    {
        volatile long* const strong =
            reinterpret_cast<volatile long*>(static_cast<uint8_t*>(rbx) + 8);
        if (_InterlockedDecrement(const_cast<long*>(strong)) != 0) goto loc_67c0ca0;
    }
    // 0x67c0cb8  mov rax,[rbx]
    rax = *reinterpret_cast<void**>(rbx);
    // 0x67c0cbb  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x67c0cbe  mov rcx,rbx
    rcx = rbx;
    // 0x67c0cc1  call qword ptr [0xF99FFA0]
    {
        void** vtable = *reinterpret_cast<void***>(rcx);
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
        fn(rcx);
    }
    // 0x67c0cc7  lock dec dword ptr [rbx+0xC]
    {
        volatile long* const weak =
            reinterpret_cast<volatile long*>(static_cast<uint8_t*>(rbx) + 0xC);
        if (_InterlockedDecrement(const_cast<long*>(weak)) != 0) goto loc_67c0ca0;
    }
    // 0x67c0ccd  mov rax,[rbx]
    rax = *reinterpret_cast<void**>(rbx);
    // 0x67c0cd0  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x67c0cd4  mov rcx,rbx
    rcx = rbx;
    // 0x67c0cd7  call qword ptr [0xF99FFA0]
    {
        void** vtable = *reinterpret_cast<void***>(rcx);
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
        fn(rcx);
    }
    // 0x67c0cdd  jmp short 0x67C0CA0
    goto loc_67c0ca0;

loc_67c0cdf:
    // 0x67c0cdf  mov rdi,[r14]
    rdi = *reinterpret_cast<void**>(r14);
    // 0x67c0ce2  mov rbx,[rbp-0x20]
    rbx = saved_this;

loc_67c0ce6:
    // 0x67c0ce6  mov rdx,[rbx+0xAA0]
    rdx = fb->vecAA0_capacity;
    // 0x67c0ced  sub rdx,rdi
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rdi));
    // 0x67c0cf0  cmp rdx,0x1000
    // 0x67c0cf7  jb short 0x67C0D15
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c0d15;
    // 0x67c0cf9  mov rax,[rdi-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi) - 8);
    // 0x67c0cfd  add rdi,0xFFFFFFFFFFFFFFF8
    rdi = reinterpret_cast<void*>(static_cast<uint8_t*>(rdi) - 8);
    // 0x67c0d01  sub rdi,rax
    rdi = reinterpret_cast<void*>(static_cast<uint8_t*>(rdi) - static_cast<uint8_t*>(rax));
    // 0x67c0d04  cmp rdi,0x20
    // 0x67c0d08  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(rdi) >= 0x20) goto loc_67c1660;
    // 0x67c0d0e  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c0d12  mov rdi,rax
    rdi = rax;

loc_67c0d15:
    // 0x67c0d15  mov rcx,rdi
    rcx = rdi;
    // 0x67c0d18  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c0d1d  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x67c0d20  movups [r14],xmm0
    *reinterpret_cast<__m128*>(r14) = xmm0;
    // 0x67c0d24  mov qword ptr [r14+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(r14) + 0x10) = nullptr;

    // ================= Mutex lock + check 0x67c0d2c..0x67c0d68 =================
loc_67c0d2c:
    // 0x67c0d2c  lea rsi,[rbx+0xA20]
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0xA20);
    // 0x67c0d33  mov rcx,rsi
    rcx = rsi;
    // 0x67c0d36  call 0xEEC59F0
    eax = static_cast<uint32_t>(sub_eec59f0(rcx));
    // 0x67c0d3b  test eax,eax
    // 0x67c0d3d  jne 0x67C167A
    if (eax != 0) goto loc_67c167a;
    // 0x67c0d43  mov [rbp-0x28],rsi
    saved_A20 = rsi;
    // 0x67c0d47  cmp dword ptr [rbx+0xA6C],0x7FFFFFFF
    // 0x67c0d51  je 0x67C1685
    if (fb->field0xA6C == 0x7FFFFFFFu) goto loc_67c1685;
    // 0x67c0d57  lea r15,[rbx+0xA10]
    r15 = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0xA10);
    // 0x67c0d5e  mov rbx,[rbx+0xA10]
    rbx = fb->field0xA10;
    // 0x67c0d65  cmp rbx,r15
    // 0x67c0d68  je 0x67C13A2
    if (rbx == r15) goto loc_67c13a2;
    // 0x67c0d6e  xorps xmm6,xmm6
    xmm6 = _mm_setzero_ps();
    // 0x67c0d71  mov [rbp-0x30],r15
    saved_A10 = r15;
    // 0x67c0d75  jmp short 0x67C0D99
    goto loc_67c0d99;
    // 0x67c0d77..0x67c0d7A  nop [rax+rax] (padding between jmp and loc_67c0d99)

    // ================= Per-element shared_ptr release loop 0x67c0d80..0x67c10cd =================
loc_67c0d80:
    // 0x67c0d80  mov edx,0x8C8
    rdx = reinterpret_cast<void*>(0x8C8);
    // 0x67c0d85  mov rcx,rbx
    rcx = rbx;
    // 0x67c0d88  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c0d8d  mov rbx,[r15]
    rbx = *reinterpret_cast<void**>(r15);
    // 0x67c0d90  cmp rbx,r15
    // 0x67c0d93  je 0x67C13A2
    if (rbx == r15) goto loc_67c13a2;

loc_67c0d99:
    // 0x67c0d99  mov rcx,[rbx+0x8B0]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x8B0);
    // 0x67c0da0  test rcx,rcx
    // 0x67c0da3  je short 0x67C0DEB
    if (rcx == nullptr) goto loc_67c0deb;
    // 0x67c0da5  mov rdx,[rbx+0x8C0]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x8C0);
    // 0x67c0dac  sub rdx,rcx
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rcx));
    // 0x67c0daf  cmp rdx,0x1000
    // 0x67c0db6  jb short 0x67C0DD4
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c0dd4;
    // 0x67c0db8  mov rax,[rcx-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0dbc  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0dc0  sub rcx,rax
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - static_cast<uint8_t*>(rax));
    // 0x67c0dc3  cmp rcx,0x20
    // 0x67c0dc7  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(rcx) >= 0x20) goto loc_67c1660;
    // 0x67c0dcd  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c0dd1  mov rcx,rax
    rcx = rax;

loc_67c0dd4:
    // 0x67c0dd4  lea rsi,[rbx+0x8B0]
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x8B0);
    // 0x67c0ddb  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c0de0  movups [rsi],xmm6
    *reinterpret_cast<__m128*>(rsi) = xmm6;
    // 0x67c0de3  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi) + 0x10) = nullptr;

loc_67c0deb:
    // 0x67c0deb  mov rcx,[rbx+0x898]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x898);
    // 0x67c0df2  test rcx,rcx
    // 0x67c0df5  je short 0x67C0E3D
    if (rcx == nullptr) goto loc_67c0e3d;
    // 0x67c0df7  mov rdx,[rbx+0x8A8]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x8A8);
    // 0x67c0dfe  sub rdx,rcx
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rcx));
    // 0x67c0e01  cmp rdx,0x1000
    // 0x67c0e08  jb short 0x67C0E26
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c0e26;
    // 0x67c0e0a  mov rax,[rcx-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0e0e  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0e12  sub rcx,rax
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - static_cast<uint8_t*>(rax));
    // 0x67c0e15  cmp rcx,0x20
    // 0x67c0e19  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(rcx) >= 0x20) goto loc_67c1660;
    // 0x67c0e1f  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c0e23  mov rcx,rax
    rcx = rax;

loc_67c0e26:
    // 0x67c0e26  lea rsi,[rbx+0x898]
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x898);
    // 0x67c0e2d  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c0e32  movups [rsi],xmm6
    *reinterpret_cast<__m128*>(rsi) = xmm6;
    // 0x67c0e35  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi) + 0x10) = nullptr;

loc_67c0e3d:
    // 0x67c0e3d  mov rcx,[rbx+0x880]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x880);
    // 0x67c0e44  test rcx,rcx
    // 0x67c0e47  je short 0x67C0E8F
    if (rcx == nullptr) goto loc_67c0e8f;
    // 0x67c0e49  mov rdx,[rbx+0x890]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x890);
    // 0x67c0e50  sub rdx,rcx
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rcx));
    // 0x67c0e53  cmp rdx,0x1000
    // 0x67c0e5a  jb short 0x67C0E78
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c0e78;
    // 0x67c0e5c  mov rax,[rcx-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0e60  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0e64  sub rcx,rax
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - static_cast<uint8_t*>(rax));
    // 0x67c0e67  cmp rcx,0x20
    // 0x67c0e6b  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(rcx) >= 0x20) goto loc_67c1660;
    // 0x67c0e71  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c0e75  mov rcx,rax
    rcx = rax;

loc_67c0e78:
    // 0x67c0e78  lea rsi,[rbx+0x880]
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x880);
    // 0x67c0e7f  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c0e84  movups [rsi],xmm6
    *reinterpret_cast<__m128*>(rsi) = xmm6;
    // 0x67c0e87  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi) + 0x10) = nullptr;

loc_67c0e8f:
    // 0x67c0e8f  mov rcx,[rbx+0x868]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x868);
    // 0x67c0e96  test rcx,rcx
    // 0x67c0e99  je short 0x67C0EE1
    if (rcx == nullptr) goto loc_67c0ee1;
    // 0x67c0e9b  mov rdx,[rbx+0x878]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x878);
    // 0x67c0ea2  sub rdx,rcx
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rcx));
    // 0x67c0ea5  cmp rdx,0x1000
    // 0x67c0eac  jb short 0x67C0ECA
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c0eca;
    // 0x67c0eae  mov rax,[rcx-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0eb2  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0eb6  sub rcx,rax
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - static_cast<uint8_t*>(rax));
    // 0x67c0eb9  cmp rcx,0x20
    // 0x67c0ebd  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(rcx) >= 0x20) goto loc_67c1660;
    // 0x67c0ec3  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c0ec7  mov rcx,rax
    rcx = rax;

loc_67c0eca:
    // 0x67c0eca  lea rsi,[rbx+0x868]
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x868);
    // 0x67c0ed1  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c0ed6  movups [rsi],xmm6
    *reinterpret_cast<__m128*>(rsi) = xmm6;
    // 0x67c0ed9  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi) + 0x10) = nullptr;

loc_67c0ee1:
    // 0x67c0ee1  mov rcx,[rbx+0x850]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x850);
    // 0x67c0ee8  test rcx,rcx
    // 0x67c0eeb  je short 0x67C0F33
    if (rcx == nullptr) goto loc_67c0f33;
    // 0x67c0eed  mov rdx,[rbx+0x860]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x860);
    // 0x67c0ef4  sub rdx,rcx
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rcx));
    // 0x67c0ef7  cmp rdx,0x1000
    // 0x67c0efe  jb short 0x67C0F1C
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c0f1c;
    // 0x67c0f00  mov rax,[rcx-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0f04  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0f08  sub rcx,rax
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - static_cast<uint8_t*>(rax));
    // 0x67c0f0b  cmp rcx,0x20
    // 0x67c0f0f  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(rcx) >= 0x20) goto loc_67c1660;
    // 0x67c0f15  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c0f19  mov rcx,rax
    rcx = rax;

loc_67c0f1c:
    // 0x67c0f1c  lea rsi,[rbx+0x850]
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x850);
    // 0x67c0f23  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c0f28  movups [rsi],xmm6
    *reinterpret_cast<__m128*>(rsi) = xmm6;
    // 0x67c0f2b  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi) + 0x10) = nullptr;

loc_67c0f33:
    // 0x67c0f33  mov rcx,[rbx+0x838]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x838);
    // 0x67c0f3a  test rcx,rcx
    // 0x67c0f3d  je short 0x67C0F85
    if (rcx == nullptr) goto loc_67c0f85;
    // 0x67c0f3f  mov rdx,[rbx+0x848]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x848);
    // 0x67c0f46  sub rdx,rcx
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rcx));
    // 0x67c0f49  cmp rdx,0x1000
    // 0x67c0f50  jb short 0x67C0F6E
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c0f6e;
    // 0x67c0f52  mov rax,[rcx-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0f56  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0f5a  sub rcx,rax
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - static_cast<uint8_t*>(rax));
    // 0x67c0f5d  cmp rcx,0x20
    // 0x67c0f61  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(rcx) >= 0x20) goto loc_67c1660;
    // 0x67c0f67  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c0f6b  mov rcx,rax
    rcx = rax;

loc_67c0f6e:
    // 0x67c0f6e  lea rsi,[rbx+0x838]
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x838);
    // 0x67c0f75  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c0f7a  movups [rsi],xmm6
    *reinterpret_cast<__m128*>(rsi) = xmm6;
    // 0x67c0f7d  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi) + 0x10) = nullptr;

loc_67c0f85:
    // 0x67c0f85  mov rcx,[rbx+0x820]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x820);
    // 0x67c0f8c  test rcx,rcx
    // 0x67c0f8f  je short 0x67C0FD7
    if (rcx == nullptr) goto loc_67c0fd7;
    // 0x67c0f91  mov rdx,[rbx+0x830]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x830);
    // 0x67c0f98  sub rdx,rcx
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rcx));
    // 0x67c0f9b  cmp rdx,0x1000
    // 0x67c0fa2  jb short 0x67C0FC0
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c0fc0;
    // 0x67c0fa4  mov rax,[rcx-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0fa8  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0fac  sub rcx,rax
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - static_cast<uint8_t*>(rax));
    // 0x67c0faf  cmp rcx,0x20
    // 0x67c0fb3  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(rcx) >= 0x20) goto loc_67c1660;
    // 0x67c0fb9  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c0fbd  mov rcx,rax
    rcx = rax;

loc_67c0fc0:
    // 0x67c0fc0  lea rsi,[rbx+0x820]
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x820);
    // 0x67c0fc7  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c0fcc  movups [rsi],xmm6
    *reinterpret_cast<__m128*>(rsi) = xmm6;
    // 0x67c0fcf  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi) + 0x10) = nullptr;

loc_67c0fd7:
    // 0x67c0fd7  mov rcx,[rbx+0x808]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x808);
    // 0x67c0fde  test rcx,rcx
    // 0x67c0fe1  je short 0x67C1029
    if (rcx == nullptr) goto loc_67c1029;
    // 0x67c0fe3  mov rdx,[rbx+0x818]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x818);
    // 0x67c0fea  sub rdx,rcx
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rcx));
    // 0x67c0fed  cmp rdx,0x1000
    // 0x67c0ff4  jb short 0x67C1012
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c1012;
    // 0x67c0ff6  mov rax,[rcx-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0ffa  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c0ffe  sub rcx,rax
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - static_cast<uint8_t*>(rax));
    // 0x67c1001  cmp rcx,0x20
    // 0x67c1005  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(rcx) >= 0x20) goto loc_67c1660;
    // 0x67c100b  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c100f  mov rcx,rax
    rcx = rax;

loc_67c1012:
    // 0x67c1012  lea rsi,[rbx+0x808]
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x808);
    // 0x67c1019  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c101e  movups [rsi],xmm6
    *reinterpret_cast<__m128*>(rsi) = xmm6;
    // 0x67c1021  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi) + 0x10) = nullptr;

loc_67c1029:
    // 0x67c1029  mov rcx,[rbx+0x7F0]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x7F0);
    // 0x67c1030  test rcx,rcx
    // 0x67c1033  je short 0x67C107B
    if (rcx == nullptr) goto loc_67c107b;
    // 0x67c1035  mov rdx,[rbx+0x800]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x800);
    // 0x67c103c  sub rdx,rcx
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rcx));
    // 0x67c103f  cmp rdx,0x1000
    // 0x67c1046  jb short 0x67C1064
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c1064;
    // 0x67c1048  mov rax,[rcx-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c104c  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c1050  sub rcx,rax
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - static_cast<uint8_t*>(rax));
    // 0x67c1053  cmp rcx,0x20
    // 0x67c1057  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(rcx) >= 0x20) goto loc_67c1660;
    // 0x67c105d  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c1061  mov rcx,rax
    rcx = rax;

loc_67c1064:
    // 0x67c1064  lea rsi,[rbx+0x7F0]
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x7F0);
    // 0x67c106b  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c1070  movups [rsi],xmm6
    *reinterpret_cast<__m128*>(rsi) = xmm6;
    // 0x67c1073  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi) + 0x10) = nullptr;

loc_67c107b:
    // 0x67c107b  mov rcx,[rbx+0x7D8]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x7D8);
    // 0x67c1082  test rcx,rcx
    // 0x67c1085  je short 0x67C10CD
    if (rcx == nullptr) goto loc_67c10cd;
    // 0x67c1087  mov rdx,[rbx+0x7E8]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x7E8);
    // 0x67c108e  sub rdx,rcx
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rcx));
    // 0x67c1091  cmp rdx,0x1000
    // 0x67c1098  jb short 0x67C10B6
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c10b6;
    // 0x67c109a  mov rax,[rcx-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c109e  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c10a2  sub rcx,rax
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - static_cast<uint8_t*>(rax));
    // 0x67c10a5  cmp rcx,0x20
    // 0x67c10a9  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(rcx) >= 0x20) goto loc_67c1660;
    // 0x67c10af  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c10b3  mov rcx,rax
    rcx = rax;

loc_67c10b6:
    // 0x67c10b6  lea rsi,[rbx+0x7D8]
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x7D8);
    // 0x67c10bd  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c10c2  movups [rsi],xmm6
    *reinterpret_cast<__m128*>(rsi) = xmm6;
    // 0x67c10c5  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi) + 0x10) = nullptr;

    // Advance to next element (stride 0x28)
loc_67c10cd:
    // 0x67c10cd  mov r14,[rbx+0x7C0]
    r14 = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x7C0);
    // 0x67c10d4  test r14,r14
    // 0x67c10d7  je short 0x67C1149
    if (r14 == nullptr) goto loc_67c1149;
    // 0x67c10d9  lea rdi,[rbx+0x7C0]
    rdi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x7C0);
    // 0x67c10e0  mov rsi,[rbx+0x7C8]
    rsi = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x7C8);
    // 0x67c10e7  cmp r14,rsi
    // 0x67c10ea  je short 0x67C1107
    if (r14 == rsi) goto loc_67c1107;

loc_67c10f0:
    // 0x67c10f0  mov rcx,r14
    rcx = r14;
    // 0x67c10f3  call 0x66AD570
    sub_66ad570(rcx);
    // 0x67c10f8  add r14,0xC8
    r14 = reinterpret_cast<void*>(static_cast<uint8_t*>(r14) + 0xC8);
    // 0x67c10ff  cmp r14,rsi
    // 0x67c1102  jne short 0x67C10F0
    if (r14 != rsi) goto loc_67c10f0;
    // 0x67c1104  mov r14,[rdi]
    r14 = *reinterpret_cast<void**>(rdi);

loc_67c1107:
    // 0x67c1107  mov rdx,[rbx+0x7D0]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x7D0);
    // 0x67c110e  sub rdx,r14
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(r14));
    // 0x67c1111  cmp rdx,0x1000
    // 0x67c1118  jb short 0x67C1136
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c1136;
    // 0x67c111a  mov rax,[r14-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(r14) - 8);
    // 0x67c111e  add r14,0xFFFFFFFFFFFFFFF8
    r14 = reinterpret_cast<void*>(static_cast<uint8_t*>(r14) - 8);
    // 0x67c1122  sub r14,rax
    r14 = reinterpret_cast<void*>(static_cast<uint8_t*>(r14) - static_cast<uint8_t*>(rax));
    // 0x67c1125  cmp r14,0x20
    // 0x67c1129  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(r14) >= 0x20) goto loc_67c1660;
    // 0x67c112f  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c1133  mov r14,rax
    r14 = rax;

loc_67c1136:
    // 0x67c1136  mov rcx,r14
    rcx = r14;
    // 0x67c1139  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c113e  movups [rdi],xmm6
    *reinterpret_cast<__m128*>(rdi) = xmm6;
    // 0x67c1141  mov qword ptr [rdi+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi) + 0x10) = nullptr;

    // ================= Vector at [this+0x7A8] 0x67c1149..0x67c119b =================
loc_67c1149:
    // 0x67c1149  mov rcx,[rbx+0x7A8]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x7A8);
    // 0x67c1150  test rcx,rcx
    // 0x67c1153  je short 0x67C119B
    if (rcx == nullptr) goto loc_67c119b;
    // 0x67c1155  mov rdx,[rbx+0x7B8]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x7B8);
    // 0x67c115c  sub rdx,rcx
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rcx));
    // 0x67c115f  cmp rdx,0x1000
    // 0x67c1166  jb short 0x67C1184
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c1184;
    // 0x67c1168  mov rax,[rcx-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c116c  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c1170  sub rcx,rax
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - static_cast<uint8_t*>(rax));
    // 0x67c1173  cmp rcx,0x20
    // 0x67c1177  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(rcx) >= 0x20) goto loc_67c1660;
    // 0x67c117d  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c1181  mov rcx,rax
    rcx = rax;

loc_67c1184:
    // 0x67c1184  lea rsi,[rbx+0x7A8]
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x7A8);
    // 0x67c118b  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c1190  movups [rsi],xmm6
    *reinterpret_cast<__m128*>(rsi) = xmm6;
    // 0x67c1193  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi) + 0x10) = nullptr;

    // ================= Chain walk 0x67c119b..0x67c12dc =================
loc_67c119b:
    // 0x67c119b  mov r14,[rbx+0x790]
    r14 = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x790);
    // 0x67c11a2  test r14,r14
    // 0x67c11a5  je 0x67C12DC
    if (r14 == nullptr) goto loc_67c12dc;
    // 0x67c11ab  lea r13,[rbx+0x790]
    r13 = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x790);
    // 0x67c11b2  mov rdi,[rbx+0x798]
    rdi = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x798);
    // 0x67c11b9  cmp r14,rdi
    // 0x67c11bc  jne short 0x67C11EC
    if (r14 != rdi) goto loc_67c11ec;
    // 0x67c11be  jmp 0x67C1298
    goto loc_67c1298;

loc_67c11d0:
    // 0x67c11d0  lea rax,[r14+8]
    rax = reinterpret_cast<void*>(static_cast<uint8_t*>(r14) + 8);
    // 0x67c11d4  movups [rax],xmm6
    *reinterpret_cast<__m128*>(rax) = xmm6;
    // 0x67c11d7  mov qword ptr [rax+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x10) = nullptr;

loc_67c11df:
    // 0x67c11df  add r14,0x58
    r14 = reinterpret_cast<void*>(static_cast<uint8_t*>(r14) + 0x58);
    // 0x67c11e3  cmp r14,rdi
    // 0x67c11e6  je 0x67C1290
    if (r14 == rdi) goto loc_67c1290;

loc_67c11ec:
    // 0x67c11ec  cmp byte ptr [r14+0x38],3
    // 0x67c11f1  jne short 0x67C1230
    if (*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r14) + 0x38) != 3) goto loc_67c1230;
    // 0x67c11f3  mov r15,[r14+0x30]
    r15 = *reinterpret_cast<void**>(static_cast<uint8_t*>(r14) + 0x30);
    // 0x67c11f7  test r15,r15
    // 0x67c11fa  je short 0x67C1230
    if (r15 == nullptr) goto loc_67c1230;
    // 0x67c11fc  lock dec dword ptr [r15+8]
    {
        volatile long* const strong =
            reinterpret_cast<volatile long*>(static_cast<uint8_t*>(r15) + 8);
        if (_InterlockedDecrement(const_cast<long*>(strong)) != 0) goto loc_67c1230;
    }
    // 0x67c1203  mov rax,[r15]
    rax = *reinterpret_cast<void**>(r15);
    // 0x67c1206  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x67c1209  mov rcx,r15
    rcx = r15;
    // 0x67c120c  call qword ptr [0xF99FFA0]
    {
        void** vtable = *reinterpret_cast<void***>(rcx);
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
        fn(rcx);
    }
    // 0x67c1212  lock dec dword ptr [r15+0xC]
    {
        volatile long* const weak =
            reinterpret_cast<volatile long*>(static_cast<uint8_t*>(r15) + 0xC);
        if (_InterlockedDecrement(const_cast<long*>(weak)) != 0) goto loc_67c1230;
    }
    // 0x67c1219  mov rax,[r15]
    rax = *reinterpret_cast<void**>(r15);
    // 0x67c121c  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x67c1220  mov rcx,r15
    rcx = r15;
    // 0x67c1223  call qword ptr [0xF99FFA0]
    {
        void** vtable = *reinterpret_cast<void***>(rcx);
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
        fn(rcx);
    }

loc_67c1230:
    // 0x67c1230  mov rsi,[r14+8]
    rsi = *reinterpret_cast<void**>(static_cast<uint8_t*>(r14) + 8);
    // 0x67c1234  test rsi,rsi
    // 0x67c1237  je short 0x67C11DF
    if (rsi == nullptr) goto loc_67c11df;
    // 0x67c1239  mov r12,[r14+0x10]
    r12 = *reinterpret_cast<void**>(static_cast<uint8_t*>(r14) + 0x10);
    // 0x67c123d  jmp short 0x67C1244
    goto loc_67c1244;

loc_67c1240:
    // 0x67c1240  add rsi,0x28
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rsi) + 0x28);

loc_67c1244:
    // 0x67c1244  cmp rsi,r12
    // 0x67c1247  je short 0x67C11D0
    if (rsi == r12) goto loc_67c11d0;
    // 0x67c1249  cmp byte ptr [rsi+0x18],2
    // 0x67c124d  jne short 0x67C1240
    if (*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rsi) + 0x18) != 2) goto loc_67c1240;
    // 0x67c124f  mov r15,[rsi+8]
    r15 = *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi) + 8);
    // 0x67c1253  test r15,r15
    // 0x67c1256  je short 0x67C1240
    if (r15 == nullptr) goto loc_67c1240;
    // 0x67c1258  lock dec dword ptr [r15+8]
    {
        volatile long* const strong =
            reinterpret_cast<volatile long*>(static_cast<uint8_t*>(r15) + 8);
        if (_InterlockedDecrement(const_cast<long*>(strong)) != 0) goto loc_67c1240;
    }
    // 0x67c125f  mov rax,[r15]
    rax = *reinterpret_cast<void**>(r15);
    // 0x67c1262  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x67c1265  mov rcx,r15
    rcx = r15;
    // 0x67c1268  call qword ptr [0xF99FFA0]
    {
        void** vtable = *reinterpret_cast<void***>(rcx);
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
        fn(rcx);
    }
    // 0x67c126e  lock dec dword ptr [r15+0xC]
    {
        volatile long* const weak =
            reinterpret_cast<volatile long*>(static_cast<uint8_t*>(r15) + 0xC);
        if (_InterlockedDecrement(const_cast<long*>(weak)) != 0) goto loc_67c1240;
    }
    // 0x67c1275  mov rax,[r15]
    rax = *reinterpret_cast<void**>(r15);
    // 0x67c1278  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x67c127c  mov rcx,r15
    rcx = r15;
    // 0x67c127f  call qword ptr [0xF99FFA0]
    {
        void** vtable = *reinterpret_cast<void***>(rcx);
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
        fn(rcx);
    }
    // 0x67c1285  jmp short 0x67C1240
    goto loc_67c1240;

loc_67c1290:
    // 0x67c1290  mov r14,[r13]
    r14 = *reinterpret_cast<void**>(r13);
    // 0x67c1294  mov r15,[rbp-0x30]
    r15 = saved_A10;

loc_67c1298:
    // 0x67c1298  mov rdx,[rbx+0x7A0]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x7A0);
    // 0x67c129f  sub rdx,r14
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(r14));
    // 0x67c12a2  cmp rdx,0x1000
    // 0x67c12a9  jb short 0x67C12C7
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c12c7;
    // 0x67c12ab  mov rax,[r14-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(r14) - 8);
    // 0x67c12af  add r14,0xFFFFFFFFFFFFFFF8
    r14 = reinterpret_cast<void*>(static_cast<uint8_t*>(r14) - 8);
    // 0x67c12b3  sub r14,rax
    r14 = reinterpret_cast<void*>(static_cast<uint8_t*>(r14) - static_cast<uint8_t*>(rax));
    // 0x67c12b6  cmp r14,0x20
    // 0x67c12ba  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(r14) >= 0x20) goto loc_67c1660;
    // 0x67c12c0  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c12c4  mov r14,rax
    r14 = rax;

loc_67c12c7:
    // 0x67c12c7  mov rcx,r14
    rcx = r14;
    // 0x67c12ca  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c12cf  movups [r13],xmm6
    *reinterpret_cast<__m128*>(r13) = xmm6;
    // 0x67c12d4  mov qword ptr [r13+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(r13) + 0x10) = nullptr;

    // ================= Vector at [this+0x778] 0x67c12dc..0x67c132e =================
loc_67c12dc:
    // 0x67c12dc  mov rcx,[rbx+0x778]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x778);
    // 0x67c12e3  test rcx,rcx
    // 0x67c12e6  je short 0x67C132E
    if (rcx == nullptr) goto loc_67c132e;
    // 0x67c12e8  mov rdx,[rbx+0x788]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x788);
    // 0x67c12ef  sub rdx,rcx
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rcx));
    // 0x67c12f2  cmp rdx,0x1000
    // 0x67c12f9  jb short 0x67C1317
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c1317;
    // 0x67c12fb  mov rax,[rcx-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c12ff  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c1303  sub rcx,rax
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - static_cast<uint8_t*>(rax));
    // 0x67c1306  cmp rcx,0x20
    // 0x67c130a  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(rcx) >= 0x20) goto loc_67c1660;
    // 0x67c1310  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c1314  mov rcx,rax
    rcx = rax;

loc_67c1317:
    // 0x67c1317  lea rsi,[rbx+0x778]
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x778);
    // 0x67c131e  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c1323  movups [rsi],xmm6
    *reinterpret_cast<__m128*>(rsi) = xmm6;
    // 0x67c1326  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi) + 0x10) = nullptr;

    // ================= Call sub_67c1790 0x67c132e..0x67c1336 =================
loc_67c132e:
    // 0x67c132e  lea rsi,[rbx+0x10]
    rsi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x10);
    // 0x67c1332  lea rcx,[rbx+0x28]
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x28);
    // 0x67c1336  call 0x67C1790
    sub_67c1790(rcx);

    // ================= Vector at [this+0x10] 0x67c133b..0x67c137f =================
    // 0x67c133b  mov rcx,[rsi]
    rcx = *reinterpret_cast<void**>(rsi);
    // 0x67c133e  test rcx,rcx
    // 0x67c1341  je short 0x67C137F
    if (rcx == nullptr) goto loc_67c137f;
    // 0x67c1343  mov rdx,[rbx+0x20]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x20);
    // 0x67c1347  sub rdx,rcx
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rcx));
    // 0x67c134a  cmp rdx,0x1000
    // 0x67c1351  jb short 0x67C136F
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c136f;
    // 0x67c1353  mov rax,[rcx-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c1357  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - 8);
    // 0x67c135b  sub rcx,rax
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rcx) - static_cast<uint8_t*>(rax));
    // 0x67c135e  cmp rcx,0x20
    // 0x67c1362  jae 0x67C1660
    if (reinterpret_cast<uint64_t>(rcx) >= 0x20) goto loc_67c1660;
    // 0x67c1368  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c136c  mov rcx,rax
    rcx = rax;

loc_67c136f:
    // 0x67c136f  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c1374  movups [rsi],xmm6
    *reinterpret_cast<__m128*>(rsi) = xmm6;
    // 0x67c1377  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi) + 0x10) = nullptr;

    // ================= List unlink at [this+0xA10] 0x67c137f..0x67c140e =================
loc_67c137f:
    // 0x67c137f  mov rax,[rbx]
    rax = *reinterpret_cast<void**>(rbx);
    // 0x67c1382  cmp rax,rbx
    // 0x67c1385  je 0x67C0D80
    if (rax == rbx) goto loc_67c0d80;
    // 0x67c138b  mov rcx,[rbx+8]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 8);
    // 0x67c138f  mov [rcx],rax
    *reinterpret_cast<void**>(rcx) = rax;
    // 0x67c1392  mov [rax+8],rcx
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8) = rcx;
    // 0x67c1396  mov [rbx],rbx
    *reinterpret_cast<void**>(rbx) = rbx;
    // 0x67c1399  mov [rbx+8],rbx
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 8) = rbx;
    // 0x67c139d  jmp 0x67C0D80
    goto loc_67c0d80;

loc_67c13a2:
    // 0x67c13a2  mov rcx,[rbp-0x28]
    rcx = saved_A20;
    // 0x67c13a6  call 0xEEC5A10
    sub_eec5a10(rcx);
    // 0x67c13ab  mov rbx,[rbp-0x20]
    rbx = saved_this;
    // 0x67c13af  lea rcx,[rbx+0xA70]
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0xA70);
    // 0x67c13b6  call 0x9BD3C0
    sub_9bd3c0(rcx);
    // 0x67c13bb  mov rax,[rbx+0xA10]
    rax = fb->field0xA10;
    // 0x67c13c2  cmp rax,r15
    // 0x67c13c5  je short 0x67C13ED
    if (rax == r15) goto loc_67c13ed;

loc_67c13d0:
    // 0x67c13d0  mov rcx,[rax]
    rcx = *reinterpret_cast<void**>(rax);
    // 0x67c13d3  mov rdx,[rax+8]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x67c13d7  mov [rdx],rcx
    *reinterpret_cast<void**>(rdx) = rcx;
    // 0x67c13da  mov [rcx+8],rdx
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 8) = rdx;
    // 0x67c13de  mov [rax],rax
    *reinterpret_cast<void**>(rax) = rax;
    // 0x67c13e1  mov [rax+8],rax
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8) = rax;
    // 0x67c13e5  mov rax,[r15]
    rax = *reinterpret_cast<void**>(r15);
    // 0x67c13e8  cmp rax,r15
    // 0x67c13eb  jne short 0x67C13D0
    if (rax != r15) goto loc_67c13d0;

loc_67c13ed:
    // 0x67c13ed  cmp rax,r15
    // 0x67c13f0  je short 0x67C140E
    if (rax == r15) goto loc_67c140e;
    // 0x67c13f2  mov rcx,[rbx+0xA18]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0xA18);
    // 0x67c13f9  mov [rcx],rax
    *reinterpret_cast<void**>(rcx) = rax;
    // 0x67c13fc  mov [rax+8],rcx
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8) = rcx;
    // 0x67c1400  mov [rbx+0xA10],r15
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0xA10) = r15;
    // 0x67c1407  mov [rbx+0xA18],r15
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0xA18) = r15;

loc_67c140e:
    // 0x67c140e  mov rcx,[rbx+0xA08]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0xA08);
    // 0x67c1415  test rcx,rcx
    // 0x67c1418  je short 0x67C143F
    if (rcx == nullptr) goto loc_67c143f;
    // 0x67c141a  lea rax,[rbx+0x9D0]
    rax = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x9D0);
    // 0x67c1421  cmp rcx,rax
    // 0x67c1424  setne dl
    dl = (rcx != rax) ? 1 : 0;
    // 0x67c1427  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x67c142a  mov rax,[rax+0x20]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x20);
    // 0x67c142e  call qword ptr [0xF99FFA0]
    {
        void** vtable = *reinterpret_cast<void***>(rcx);
        void (*fn)(void*, unsigned char) =
            reinterpret_cast<void(*)(void*, unsigned char)>(vtable[4]); // +0x20 / 8
        fn(rcx, dl);
    }
    // 0x67c1434  mov qword ptr [rbx+0xA08],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0xA08) = nullptr;

loc_67c143f:
    // 0x67c143f  lea rdi,[rbx+0x788]
    rdi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x788);
    // 0x67c1446  mov rcx,rdi
    rcx = rdi;
    // 0x67c1449  call 0x6757320
    helpers::sub_6757320(rcx);
    // 0x67c144e  nop
    // 0x67c144f  mov rcx,rdi
    rcx = rdi;
    // 0x67c1452  call 0x67570B0
    helpers::sub_67570b0(rcx);
    // 0x67c1457  lea rdi,[rbx+0x540]
    rdi = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x540);
    // 0x67c145e  mov rcx,rdi
    rcx = rdi;
    // 0x67c1461  call 0x67576C0
    helpers::sub_67576c0(rcx);
    // 0x67c1466  nop
    // 0x67c1467  mov rcx,rdi
    rcx = rdi;
    // 0x67c146a  call 0x6757450
    helpers::sub_6757450(rcx);

    // ================= [this+0x520] release + free(0x138) 0x67c146f..0x67c1490 =================
    // 0x67c146f  mov rdi,[rbx+0x520]
    rdi = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x520);
    // 0x67c1476  test rdi,rdi
    // 0x67c1479  je short 0x67C1490
    if (rdi == nullptr) goto loc_67c1490;
    // 0x67c147b  mov rcx,rdi
    rcx = rdi;
    // 0x67c147e  call 0xC2AD210
    helpers::sub_c2ad210(rcx);
    // 0x67c1483  mov edx,0x138
    rdx = reinterpret_cast<void*>(0x138);
    // 0x67c1488  mov rcx,rdi
    rcx = rdi;
    // 0x67c148b  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));

loc_67c1490:
    // ================= [this+0x518] complex object 0x67c1490..0x67c152e =================
    // 0x67c1490  mov rdi,[rbx+0x518]
    rdi = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x518);
    // 0x67c1497  test rdi,rdi
    // 0x67c149a  je 0x67C1532
    if (rdi == nullptr) goto loc_67c1532;
    // 0x67c14a0  lea rbx,[rdi+8]
    rbx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdi) + 8);
    // 0x67c14a4  mov rcx,rbx
    rcx = rbx;
    // 0x67c14a7  call 0x56D5810
    helpers::sub_56d5810(rcx);
    // 0x67c14ac  nop
    // 0x67c14ad  lea rcx,[rdi+0xA8]
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdi) + 0xA8);
    // 0x67c14b4  call 0x9BD3C0
    sub_9bd3c0(rcx);
    // 0x67c14b9  lea rax,[rdi+0x48]
    rax = reinterpret_cast<void*>(static_cast<uint8_t*>(rdi) + 0x48);
    // 0x67c14bd  mov rcx,[rdi+0x48]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi) + 0x48);
    // 0x67c14c1  cmp rcx,rax
    // 0x67c14c4  je short 0x67C14ED
    if (rcx == rax) goto loc_67c14ed;

loc_67c14d0:
    // 0x67c14d0  mov rdx,[rcx]
    rdx = *reinterpret_cast<void**>(rcx);
    // 0x67c14d3  mov r8,[rcx+8]
    r8v = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 8);
    // 0x67c14d7  mov [r8],rdx
    *reinterpret_cast<void**>(r8v) = rdx;
    // 0x67c14da  mov [rdx+8],r8
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rdx) + 8) = r8v;
    // 0x67c14de  mov [rcx],rcx
    *reinterpret_cast<void**>(rcx) = rcx;
    // 0x67c14e1  mov [rcx+8],rcx
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 8) = rcx;
    // 0x67c14e5  mov rcx,[rax]
    rcx = *reinterpret_cast<void**>(rax);
    // 0x67c14e8  cmp rcx,rax
    // 0x67c14eb  jne short 0x67C14D0
    if (rcx != rax) goto loc_67c14d0;

loc_67c14ed:
    // 0x67c14ed  cmp rcx,rax
    // 0x67c14f0  je short 0x67C1505
    if (rcx == rax) goto loc_67c1505;
    // 0x67c14f2  mov rdx,[rdi+0x50]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi) + 0x50);
    // 0x67c14f6  mov [rdx],rcx
    *reinterpret_cast<void**>(rdx) = rcx;
    // 0x67c14f9  mov [rcx+8],rdx
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 8) = rdx;
    // 0x67c14fd  mov [rdi+0x48],rax
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi) + 0x48) = rax;
    // 0x67c1501  mov [rdi+0x50],rax
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi) + 0x50) = rax;

loc_67c1505:
    // 0x67c1505  mov rcx,[rdi+0x40]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi) + 0x40);
    // 0x67c1509  test rcx,rcx
    // 0x67c150c  je short 0x67C1521
    if (rcx == nullptr) goto loc_67c1521;
    // 0x67c150e  cmp rcx,rbx
    // 0x67c1511  setne dl
    dl = (rcx != rbx) ? 1 : 0;
    // 0x67c1514  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x67c1517  mov rax,[rax+0x20]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x20);
    // 0x67c151b  call qword ptr [0xF99FFA0]
    {
        void** vtable = *reinterpret_cast<void***>(rcx);
        void (*fn)(void*, unsigned char) =
            reinterpret_cast<void(*)(void*, unsigned char)>(vtable[4]); // +0x20/8
        fn(rcx, dl);
    }

loc_67c1521:
    // 0x67c1521  mov edx,0xB0
    rdx = reinterpret_cast<void*>(0xB0);
    // 0x67c1526  mov rcx,rdi
    rcx = rdi;
    // 0x67c1529  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c152e  mov rbx,[rbp-0x20]
    rbx = saved_this;

    // ================= [this+0x510] release + free(0x68) 0x67c1532..0x67c157e =================
loc_67c1532:
    // 0x67c1532  mov rdi,[rbx+0x510]
    rdi = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x510);
    // 0x67c1539  test rdi,rdi
    // 0x67c153c  je short 0x67C157E
    if (rdi == nullptr) goto loc_67c157e;
    // 0x67c153e  mov rcx,[rdi+0x38]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi) + 0x38);
    // 0x67c1542  test rcx,rcx
    // 0x67c1545  je short 0x67C1571
    if (rcx == nullptr) goto loc_67c1571;
    // 0x67c1547  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x67c154a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x10);
    // 0x67c154e  call qword ptr [0xF99FFA0]
    {
        void** vtable = *reinterpret_cast<void***>(rcx);
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[2]); // +0x10/8
        fn(rcx);
    }
    // 0x67c1554  nop
    // 0x67c1555  mov rcx,[rdi+0x38]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi) + 0x38);
    // 0x67c1559  test rcx,rcx
    // 0x67c155c  je short 0x67C1571
    if (rcx == nullptr) goto loc_67c1571;
    // 0x67c155e  cmp rcx,rdi
    // 0x67c1561  setne dl
    dl = (rcx != rdi) ? 1 : 0;
    // 0x67c1564  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x67c1567  mov rax,[rax+0x20]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x20);
    // 0x67c156b  call qword ptr [0xF99FFA0]
    {
        void** vtable = *reinterpret_cast<void***>(rcx);
        void (*fn)(void*, unsigned char) =
            reinterpret_cast<void(*)(void*, unsigned char)>(vtable[4]); // +0x20/8
        fn(rcx, dl);
    }

loc_67c1571:
    // 0x67c1571  mov edx,0x68
    rdx = reinterpret_cast<void*>(0x68);
    // 0x67c1576  mov rcx,rdi
    rcx = rdi;
    // 0x67c1579  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));

loc_67c157e:
    // ================= [this+0x4F8] vector release loop 0x67c157e..0x67c1630 =================
    // 0x67c157e  mov rdi,[rbx+0x4F8]
    rdi = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x4F8);
    // 0x67c1585  test rdi,rdi
    // 0x67c1588  je 0x67C1638
    if (rdi == nullptr) goto loc_67c1638;
    // 0x67c158e  lea r14,[rbx+0x4F8]
    r14 = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x4F8);
    // 0x67c1595  mov rsi,[rbx+0x500]
    rsi = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x500);
    // 0x67c159c  cmp rdi,rsi
    // 0x67c159f  jne short 0x67C15B9
    if (rdi != rsi) goto loc_67c15b9;
    // 0x67c15a1  jmp short 0x67C15F6
    goto loc_67c15f6;

loc_67c15b0:
    // 0x67c15b0  add rdi,0x10
    rdi = reinterpret_cast<void*>(static_cast<uint8_t*>(rdi) + 0x10);
    // 0x67c15b4  cmp rdi,rsi
    // 0x67c15b7  je short 0x67C15EF
    if (rdi == rsi) goto loc_67c15ef;

loc_67c15b9:
    // 0x67c15b9  mov rbx,[rdi+8]
    rbx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi) + 8);
    // 0x67c15bd  test rbx,rbx
    // 0x67c15c0  je short 0x67C15B0
    if (rbx == nullptr) goto loc_67c15b0;
    // 0x67c15c2  lock dec dword ptr [rbx+8]
    {
        volatile long* const strong =
            reinterpret_cast<volatile long*>(static_cast<uint8_t*>(rbx) + 8);
        if (_InterlockedDecrement(const_cast<long*>(strong)) != 0) goto loc_67c15b0;
    }
    // 0x67c15c8  mov rax,[rbx]
    rax = *reinterpret_cast<void**>(rbx);
    // 0x67c15cb  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x67c15ce  mov rcx,rbx
    rcx = rbx;
    // 0x67c15d1  call qword ptr [0xF99FFA0]
    {
        void** vtable = *reinterpret_cast<void***>(rcx);
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
        fn(rcx);
    }
    // 0x67c15d7  lock dec dword ptr [rbx+0xC]
    {
        volatile long* const weak =
            reinterpret_cast<volatile long*>(static_cast<uint8_t*>(rbx) + 0xC);
        if (_InterlockedDecrement(const_cast<long*>(weak)) != 0) goto loc_67c15b0;
    }
    // 0x67c15dd  mov rax,[rbx]
    rax = *reinterpret_cast<void**>(rbx);
    // 0x67c15e0  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x67c15e4  mov rcx,rbx
    rcx = rbx;
    // 0x67c15e7  call qword ptr [0xF99FFA0]
    {
        void** vtable = *reinterpret_cast<void***>(rcx);
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
        fn(rcx);
    }
    // 0x67c15ed  jmp short 0x67C15B0
    goto loc_67c15b0;

loc_67c15ef:
    // 0x67c15ef  mov rdi,[r14]
    rdi = *reinterpret_cast<void**>(r14);
    // 0x67c15f2  mov rbx,[rbp-0x20]
    rbx = saved_this;

loc_67c15f6:
    // 0x67c15f6  mov rdx,[rbx+0x508]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x508);
    // 0x67c15fd  sub rdx,rdi
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) - static_cast<uint8_t*>(rdi));
    // 0x67c1600  cmp rdx,0x1000
    // 0x67c1607  jb short 0x67C1621
    if (reinterpret_cast<uint64_t>(rdx) < 0x1000) goto loc_67c1621;
    // 0x67c1609  mov rax,[rdi-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi) - 8);
    // 0x67c160d  add rdi,0xFFFFFFFFFFFFFFF8
    rdi = reinterpret_cast<void*>(static_cast<uint8_t*>(rdi) - 8);
    // 0x67c1611  sub rdi,rax
    rdi = reinterpret_cast<void*>(static_cast<uint8_t*>(rdi) - static_cast<uint8_t*>(rax));
    // 0x67c1614  cmp rdi,0x20
    // 0x67c1618  jae short 0x67C1660
    if (reinterpret_cast<uint64_t>(rdi) >= 0x20) goto loc_67c1660;
    // 0x67c161a  add rdx,0x27
    rdx = reinterpret_cast<void*>(static_cast<uint8_t*>(rdx) + 0x27);
    // 0x67c161e  mov rdi,rax
    rdi = rax;

loc_67c1621:
    // 0x67c1621  mov rcx,rdi
    rcx = rdi;
    // 0x67c1624  call 0xE935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rcx),
                reinterpret_cast<unsigned __int64>(rdx));
    // 0x67c1629  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x67c162c  movups [r14],xmm0
    *reinterpret_cast<__m128*>(r14) = xmm0;
    // 0x67c1630  mov qword ptr [r14+0x10],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(r14) + 0x10) = nullptr;

    // ================= sub_67577c0 + epilogue 0x67c1638..0x67c165b =================
loc_67c1638:
    // 0x67c1638  lea rcx,[rbx+0x268]
    rcx = reinterpret_cast<void*>(static_cast<uint8_t*>(rbx) + 0x268);
    // 0x67c163f  call 0x67577C0
    helpers::sub_67577c0(rcx);
    // 0x67c1644  mov rcx,rbx
    rcx = rbx;
    // 0x67c1647..0x67c165b  epilogue; tail call 0x67577C0 with rcx=this
    return helpers::sub_67577c0(rcx);

    // ================= Cold terminate path 0x67c1660..0x67c1679 =================
loc_67c1660:
    // 0x67c1660  mov qword ptr [rsp+0x20],0
    // 0x67c1669  xor ecx,ecx
    // 0x67c166b  xor edx,edx
    // 0x67c166d  xor r8d,r8d
    // 0x67c1670  xor r9d,r9d
    // 0x67c1673  call qword ptr [0xF9A8C78]
    {
        void* terminate = reinterpret_cast<void*>(
            *reinterpret_cast<unsigned __int64*>(0xF9A8C78ULL + imageBase()));
        using TerminateFn = void(*)(unsigned __int64, unsigned __int64, unsigned __int64,
                                    unsigned __int64, unsigned __int64);
        reinterpret_cast<TerminateFn>(terminate)(0, 0, 0, 0, 0);
    }
    __assume(0);

    // ================= Error path: throw error 5 0x67c167a..0x67c1684 =================
loc_67c167a:
    // 0x67c167a  mov ecx,5
    ecx32 = 5;
    // 0x67c167f  call 0xEEC5A00
    sub_eec5a00(ecx32);
    __assume(0);

    // ================= Error path: throw error 6 0x67c1685..0x67c1699 =================
loc_67c1685:
    // 0x67c1685  mov dword ptr [rbx+0xA6C],0x7FFFFFFE
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rbx) + 0xA6C) = 0x7FFFFFFEu;
    // 0x67c168f  mov ecx,6
    ecx32 = 6;
    // 0x67c1694  call 0xEEC5A00
    sub_eec5a00(ecx32);
    // 0x67c169a..0x67c169a  int3 (noreturn padding after noreturn call)
    __assume(0);
}

} // namespace native
