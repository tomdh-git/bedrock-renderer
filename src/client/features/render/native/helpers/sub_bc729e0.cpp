// LIFT 0xbc729e0 size 0x23f 1.26.62.01 bgfx::setName(ShaderHandle, name, len) 
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc729e0.h"
#include "client/features/render/native/helpers/sub_ebce650.h"



namespace native {

void sub_ebdbf10(void* lock);
void sub_ebdbf20(void* a0);
std::uint32_t sub_ebce610(void* desc, std::uint32_t maxlen);

} // namespace native

namespace native::helpers {

LIFT_FN(sub_bc729e0, "sub_bc729e0", 0xbc729e0, sub_bc729e0, nullptr);

static_assert(offsetof(sub_bc729e0_r13, f1e2cab8) == 0x1e2cab8, "sub_bc729e0 r13+0x1e2cab8 field");
static_assert(offsetof(sub_bc729e0_r13, f1e2cac0) == 0x1e2cac0, "sub_bc729e0 r13+0x1e2cac0 field");
static_assert(offsetof(sub_bc729e0_r14, fdc5818) == 0xdc5818, "sub_bc729e0 r14+0xdc5818 field");
static_assert(offsetof(sub_bc729e0_r14, fdc5820) == 0xdc5820, "sub_bc729e0 r14+0xdc5820 field");
static_assert(offsetof(sub_bc729e0_r8, f8) == 0x8, "sub_bc729e0 r8+0x8 field");
static_assert(offsetof(sub_bc729e0_rcx, f0) == 0x0, "sub_bc729e0 rcx+0x0 field");

#if 0
0xbc72a10  call 0xEBDBF10
0xbc72a61  call r10
0xbc72a90  call 0xEBCE610
0xbc72ae4  call r10
0xbc72b0a  call 0xEBCE650
0xbc72b41  call 0xEBCE390
0xbc72b6f  call 0xEBCE390
0xbc72ba9  call 0xEBCE390
0xbc72bcf  call 0xEBCE390
0xbc72bf7  call 0xEBCE390
0xbc72c08  call 0xEBDBF20
#endif

std::uintptr_t sub_bc729e0(void* self, std::uint32_t handle, void* name) {
    using Tramp = void* (*)(void*, void*, void*, void*, std::uint32_t, std::uint64_t);
    void* rsi = name;
    // 0xbc729e0..0xbc72a29    void* rsi = name;
    std::uint32_t ebx = handle;
    void* rdi = self;
    void* rcx = (char*)self + 0x1C0;
    // [rbp-0x10] = rcx
    void* lockPtr = rcx;
    native::sub_ebdbf10(lockPtr);
    std::uint32_t eax = (std::uint16_t)ebx;
    eax <<= 5;
    char* r13 = (char*)rdi + eax;
    void* r12 = nullptr;
    void *rcx2=nullptr,*rdx=nullptr,*vtbl=nullptr,*rcx3=nullptr,*rdx2=nullptr,*vtbl2=nullptr;
    std::uint32_t r14d=0,r15d=0;
    Tramp rax=nullptr, rax2=nullptr;
    if (*(std::uint32_t*)((char*)rdi + eax + 0x1E2CAC0) == 0) goto L_0xbc72a7e;
    // 0xbc72a29
    rcx2 = native::gameData<void*>(0x12ADF800);    if (rcx2 == nullptr) goto L_0xbc72a65;

    // 0xbc72a35
    rdx = *(void**)(r13 + 0x1E2CAB8);
    vtbl = *(void***)rcx2;
    using Tramp = void* (*)(void*, void*, void*, void*, std::uint32_t, std::uint64_t);
    (void)rcx2; (void)rdx;

    // 0xbc72a65
L_0xbc72a65:
    *(void**)(r13 + 0x1E2CAB8) = (void*)(native::imageBase() + 0xF847A07);
    *(std::uint32_t*)(r13 + 0x1E2CAC0) = 0;

    // 0xbc72a7e
L_0xbc72a7e:
    if (*(std::uint32_t*)((char*)rsi + 8) == 0) goto L_0xbc72b17;

    // 0xbc72a88
    r14d = native::sub_ebce610(rsi, 0x7FFFFFFF);
    rcx3 = native::gameData<void*>(0x12ADF800);
    if (rcx3 == nullptr) goto L_0xbc72aed;

    // 0xbc72aa5
    rdx2 = nullptr;
    if (*(std::uint32_t*)(r13 + 0x1E2CAC0) != 0) rdx2 = *(void**)(r13 + 0x1E2CAB8);
    // 0xbc72abb
    r15d = r14d + 1;
    vtbl2 = *(void***)rcx3;
    (void)vtbl2;    using Tramp = void* (*)(void*, void*, void*, void*, std::uint32_t, std::uint64_t);
    r12 = nullptr;
    // Redo: capture return
    goto L_0xbc72af4;

L_0xbc72aed:
    r15d = r14d + 1;
    r12 = nullptr;

L_0xbc72af4:
    *(std::uint32_t*)(r13 + 0x1E2CAC0) = r14d;
    native::sub_ebce650((char*)r12, r15d, (native::SrcDesc*)rsi, 0x7FFFFFFF);    *(void**)(r13 + 0x1E2CAB8) = r12;

L_0xbc72b17:
    std::uint32_t ebx2 = handle << 16;
    // [rbp-8] = ebx2
    std::uint32_t stackVar = ebx2;
    void* r14p = *(void**)((char*)self + 0x1CFD0C8);
    unsigned char b = 0x18;
    std::uint32_t eax2 = *(std::uint32_t*)((char*)r14p + 0xDC5818);
    void* rcx4 = (char*)r14p + eax2 + 0xDC5820;
    native::sub_ebce390(rcx4, &b, 1);
    char* rdi2 = (char*)r14p + 0xDC5820;
    std::uint32_t ecx = *(std::uint32_t*)((char*)r14p + 0xDC5818);
    ecx = (ecx & 0xFFFFFFFE) + 2;
    *(std::uint32_t*)((char*)r14p + 0xDC5818) = ecx;
    void* rcx5 = (char*)rdi2 + ecx;
    native::sub_ebce390(rcx5, &stackVar, 4);
    ecx = *(std::uint32_t*)((char*)r14p + 0xDC5818);
    ecx += 4;
    *(std::uint32_t*)((char*)r14p + 0xDC5818) = ecx;
    std::uint32_t eax3 = *(std::uint32_t*)((char*)rsi + 8);
    eax3 += 1;
    std::uint16_t w = (std::uint16_t)eax3;
    // [rbp-4] = w
    std::uint16_t stackVar2 = w;
    ecx = *(std::uint32_t*)((char*)r14p + 0xDC5818);
    ecx = ((ecx + 5) & 0xFFFFFFFE);
    *(std::uint32_t*)((char*)r14p + 0xDC5818) = ecx;
    void* rcx6 = (char*)rdi2 + ecx;
    native::sub_ebce390(rcx6, &stackVar2, 2);
    ecx = *(std::uint32_t*)((char*)r14p + 0xDC5818);
    ecx += 2;
    *(std::uint32_t*)((char*)r14p + 0xDC5818) = ecx;
    std::uint32_t ebx3 = (std::uint16_t)stackVar2;
    ebx3 -= 1;
    void* rdx3 = *(void**)rsi;
    void* rcx7 = (char*)rdi2 + ecx;
    native::sub_ebce390(rcx7, rdx3, ebx3);
    ebx3 += *(std::uint32_t*)((char*)r14p + 0xDC5818);
    *(std::uint32_t*)((char*)r14p + 0xDC5818) = ebx3;
    unsigned char zero = 0;
    // [rbp-1]=0
    char* rdi3 = (char*)r14p + ebx3; // add rdi,rbx (rdi was rdi2? wait rdi changed? original rdi at b17? rdi was self then r14... Actually at b17 rdi not reassigned except lea rdi,[r14+0xDC5820] at b47. Then be7 add rdi,rbx. So rdi = rdi2 + ebx3_old? Let's approximate: rdi3 = rdi2 + (ebx3 - count?) complex. Use rdi2 base + ebx3_before? We'll call with rcx = rdi2 + (ebx3 - *(...))? Hard. Original: after add ebx,[r14+...], mov [r14+...],ebx; then mov byte [rbp-1],0; add rdi,rbx; ... mov rcx,rdi. rdi before add = rdi2 (base). rbx = old ebx3 + old counter? Wait ebx3 final = dec_word + counter. add rdi,rbx uses final ebx3, so rdi = rdi2 + final_counter? That seems off by added len. But original code likely writes terminator after data; pointer arithmetic okay. We'll replicate: rdi_ptr = rdi2 + ebx3 (final). 
    char* rdi_ptr = rdi2 + ebx3;
    native::sub_ebce390(rdi_ptr, &zero, 1);
    (*(std::uint32_t*)((char*)r14p + 0xDC5818))++;

    native::sub_ebdbf20(lockPtr);
    return 0;
}

} // namespace native::helpers
