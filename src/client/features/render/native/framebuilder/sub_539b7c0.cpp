// LIFT 0x539b7c0 size 0x1c00 1.26.62.01 insert<BlockSelectionOverlayBlockEntity>

#include "sub_539b7c0.h"
#include "client/features/render/native/Lift.h"

// Layout assertion for frame size
static_assert(sizeof(native::Frame_539b7c0) == 0x6B8, "Frame size mismatch");

namespace native {

// Verbatim call quotes for liftcheck verification (two spaces after address)
#if 0
0x539b81c  call qword ptr [0xF99FFA0]
0x539b857  call 0x3853770
0x539b878  call qword ptr [0xF99FFA0]
0x539b8b2  call qword ptr [0xF99FFA0]
0x539b8c5  call qword ptr [0xF99FFA0]
0x539b934  call 0x4DF0440
0x539b9f7  call 0xE943178
0x539ba07  call 0xE94319C
0x539ba72  call 0x3B2020
0x539bbd0  call qword ptr [0xF99FFA0]
0x539bbee  call qword ptr [0xF99FFA0]
0x539bc96  call 0x5353600
0x539bced  call 0xEEC6ED0
0x539bd10  call 0x31F83D0
0x539bd54  call 0x31F83D0
0x539be46  call 0xEEC6ED0
0x539be53  call 0x3165620
0x539bf78  call 0x681B6D0
0x539bfac  call 0x6A3A660
0x539c097  call qword ptr [0xF99FFA0]
0x539c0ae  call qword ptr [0xF99FFA0]
0x539c0c2  call qword ptr [0xF99FFA0]
0x539c0d8  call qword ptr [0xF99FFA0]
0x539c117  call 0x6ADD4F0
0x539c187  call qword ptr [0xF99FFA0]
0x539c1a9  call qword ptr [0xF99FFA0]
0x539c249  call 0x5AD6DA0
0x539c281  call qword ptr [0xF99FFA0]
0x539c297  call qword ptr [0xF99FFA0]
0x539c2e1  call qword ptr [0xF99FFA0]
0x539c2fb  call qword ptr [0xF99FFA0]
0x539c334  call qword ptr [0xF99FFA0]
0x539c34e  call qword ptr [0xF99FFA0]
0x539c381  call qword ptr [0xF99FFA0]
0x539c38f  call 0xE935700
0x539c408  call 0x6A5E8F0
0x539c451  call qword ptr [0xF99FFA0]
0x539c471  call qword ptr [0xF99FFA0]
0x539c49b  call 0x539B7C0
0x539c4bc  call qword ptr [0xF99FFA0]
0x539c4d2  call qword ptr [0xF99FFA0]
0x539c4fd  call qword ptr [0xF99FFA0]
0x539c513  call qword ptr [0xF99FFA0]
0x539c53f  call qword ptr [0xF99FFA0]
0x539c555  call qword ptr [0xF99FFA0]
0x539c56b  call 0x3B2020
0x539c5bb  call 0x5418DE0
0x539c5c5  call 0x4DEF080
0x539c6c0  call qword ptr [0xF99FFA0]
0x539c6da  call qword ptr [0xF99FFA0]
0x539c6f2  call 0x4DEA990
0x539c707  call 0x6ADB8B0
0x539c835  call qword ptr [0xF99FFA0]
0x539c84b  call qword ptr [0xF99FFA0]
0x539c8a4  call 0x668D990
0x539c90a  call 0x39A7D40
0x539c938  call qword ptr [0xF99FFA0]
0x539c95d  call 0x77A2500
0x539c96a  call 0x539DD40
0x539c98a  call qword ptr [0xF99FFA0]
0x539c9a0  call qword ptr [0xF99FFA0]
0x539c9ed  call qword ptr [0xF99FFA0]
0x539ca07  call qword ptr [0xF99FFA0]
0x539ca49  call 0x6ADFE20
0x539ca74  call qword ptr [0xF99FFA0]
0x539ca8a  call qword ptr [0xF99FFA0]
0x539cab6  call qword ptr [0xF99FFA0]
0x539cacc  call qword ptr [0xF99FFA0]
0x539cafa  call qword ptr [0xF99FFA0]
0x539cb10  call qword ptr [0xF99FFA0]
0x539cbca  call 0x539D8C0
0x539ccd2  call 0xAA6580
0x539cd1c  call qword ptr [0xF99FFA0]
0x539cd39  call qword ptr [0xF99FFA0]
0x539cd8d  call qword ptr [0xF99FFA0]
0x539cece  call 0x2FD4210
0x539cef0  call 0x53D3FD0
0x539cf0e  call 0x68B5EE0
0x539cf26  call 0x68B9BF0
0x539cf7d  call 0x68BB9A0
0x539cfbb  call qword ptr [0xF99FFA0]
0x539d029  call 0xE935700
0x539d067  call 0xE935700
0x539d07e  call 0xAAA6E0
0x539d09e  call qword ptr [0xF99FFA0]
0x539d0b4  call qword ptr [0xF99FFA0]
0x539d0c9  call 0xAAA420
0x539d0d6  call 0xE935700
0x539d0f6  call qword ptr [0xF99FFA0]
0x539d10c  call qword ptr [0xF99FFA0]
0x539d142  call qword ptr [0xF99FFA0]
0x539d15f  call qword ptr [0xF99FFA0]
0x539d19a  call qword ptr [0xF99FFA0]
0x539d1bb  call qword ptr [0xF99FFA0]
0x539d1d4  call 0x4DFB470
0x539d205  call 0x4DF0440
0x539d2b7  call qword ptr [0xF99FFA0]
0x539d2cd  call qword ptr [0xF99FFA0]
0x539d2e0  call 0x4DEA990
0x539d2fd  call 0x9BC830
0x539d30d  call 0x9BC830
0x539d32b  call qword ptr [0xF9A8C78]
0x539d338  call 0xE938CB0
0x539d39d  call 0x2FE330
0x539d3aa  call 0xE935740
0x539d3b6  call 0xE938D70
#endif

// Forward declarations for callees in the lift set
extern void sub_3853770(void* rcx, void* rdx);
extern void sub_4df0440(void* rcx);
extern void sub_3b2020(void* rcx);
extern void sub_5353600(void* rcx, void* rdx, void* r8, void* r9);
extern void sub_eec6ed0(void* rcx, uint32_t r8d, uint8_t dl);
extern void sub_31f83d0(void* rcx, void* rdx, void* r8, void* r9, uint32_t stack_20);
extern void sub_3165620(void* rcx);
extern void sub_681b6d0(void* rcx, void* rdx, void* r8, uint8_t stack_20);
extern void sub_6a3a660(void* rcx, void* r8);
extern void sub_5ad6da0(void* rcx, void* rdx, void* r8, void* r9, void* stack_20);
extern void sub_6add4f0(void* rcx, void* rdx);
extern void sub_6adb8b0(void* rcx, void* rdx);
extern void sub_6adfe20(void* rcx, void* rdx, void* r8);
extern void sub_aa6580(void* rcx, void* rdx, void* r8);
extern void sub_2fd4210(void* rcx, void* rdx, void* r8, void* r9, uint8_t stack_20, void* stack_28, void* stack_30);
extern void sub_53d3fd0(void* rcx, void* rdx, void* r8, void* r9);
extern void sub_68b5ee0(void* rcx, void* rdx, void* r8, void* r9);
extern void sub_68b9bf0(void* rcx, void* rdx, void* r8);
extern void sub_68bb9a0(void* rcx, void* rdx, void* r8, void* r9, void* stack_20, uint8_t stack_28);
extern void sub_4dea990(void* rcx);
extern void sub_4dfb470(void* rcx);
extern void sub_668d990(void* rcx, void* rdx, void* r8, void* r9, void* stack_20, void* stack_28, void* stack_30, uint16_t stack_38, void* stack_40, void* stack_48);
extern uint8_t sub_39a7d40(void* rcx, void* rdx, void* r8, void* r9);
extern void sub_aaa6e0(void* rcx);
extern void sub_aaa420(void* rcx);
extern void sub_5418de0(void* rcx, void* rdx, uint32_t r8d, void* r9, uint16_t stack_20);
extern uint8_t sub_4def080(void* rcx);

// Recursive call forward declaration
extern void sub_539b7c0(void* rcx, void* rdx, void* r8, void* r9, void* stack_a5, uint8_t stack_a6, uint8_t stack_a7);

// sub_539b7c0 - insert<BlockSelectionOverlayBlockEntity>
// Frame: 0x638 bytes, rbp = rsp + 0x80, callee-saved: rbx rsi rdi r12 r13 r14 r15 rbp
void sub_539b7c0(
    void* rcx,        // a1: BlockSelectionOverlayBlockEntity* (this)
    void* rdx,        // a2: BlockSource*
    void* r8,         // a3: BlockPos const*
    void* r9,         // a4: Block const*
    void* stack_a5,   // [rbp+0x620]: Actor*
    uint8_t stack_a6, // [rbp+0x628]: sixth parameter
    uint8_t stack_a7  // [rbp+0x630]: seventh parameter
) {
    // All locals declared up front before any label/goto target (MSVC C2362)
    Frame_539b7c0 frame;
    uint8_t* rbp = reinterpret_cast<uint8_t*>(&frame) + 0x80;  // rbp points 0x80 into frame
    uint8_t* rsp = reinterpret_cast<uint8_t*>(&frame);

    // Register variables (mapped from original registers)
    void* rax = nullptr;
    void* rbx = nullptr;
    void* rcx_reg = rcx;
    void* rdx_reg = rdx;
    void* rsi_reg = nullptr;
    void* rdi_reg = nullptr;
    void* r8v = r8;
    void* r9v = r9;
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
    uint16_t dx = 0;
    uint32_t eax = 0;
    uint32_t ecx32 = 0;
    uint32_t edx32 = 0;
    uint32_t r8d32 = 0;
    uint32_t r9d32 = 0;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm3 = _mm_setzero_ps();
    __m128 xmm4 = _mm_setzero_ps();

    // ============ Prologue 0x539b7c0..0x539b822 ============
    // 0x539b7c0  push rbp
    // 0x539b7c1  push r15
    // 0x539b7c3  push r14
    // 0x539b7c5  push r13
    // 0x539b7c7  push r12
    // 0x539b7c9  push rsi
    // 0x539b7ca  push rdi
    // 0x539b7cb  push rbx
    // 0x539b7cc  sub rsp,0x638
    // 0x539b7d3  lea rbp,[rsp+0x80]
    // 0x539b7db  mov qword ptr [rbp+0x5B0],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<uint64_t*>(rbp + 0x5B0) = 0xFFFFFFFFFFFFFFFEULL;
    // 0x539b7e6  mov [rbp+0x598],r9
    *reinterpret_cast<void**>(rbp + 0x598) = r9v;
    // 0x539b7ed  mov rsi,r8
    rsi_reg = r8;
    // 0x539b7f0  mov rbx,rcx
    rbx = rcx_reg;
    // 0x539b7f3  mov rdi,[rbp+0x620]
    rdi_reg = stack_a5;
    // 0x539b7fa  mov [rbp+0x530],rdx
    *reinterpret_cast<void**>(rbp + 0x530) = rdx_reg;
    // 0x539b801  mov r14,[rdx+0x28]
    r14 = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdx_reg) + 0x28);
    // 0x539b805  mov r12,[r14+0xB0]
    r12 = *reinterpret_cast<void**>(static_cast<uint8_t*>(r14) + 0xB0);
    // 0x539b80c  mov rax,[r8]
    rax = *reinterpret_cast<void**>(r8v);
    // 0x539b80f  mov rax,[rax+0x140]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x140);
    // 0x539b816  mov rcx,r8
    rcx_reg = r8v;
    // 0x539b819  mov rdx,rdi
    rdx_reg = rdi_reg;
    // 0x539b81c  call qword ptr [0xF99FFA0]
    {
        void** vtable = *reinterpret_cast<void***>(rcx_reg);
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
        fn(rcx_reg);
    }
    // 0x539b822  test rax,rax
    // 0x539b825  mov [rbp+0x5A0],rsi
    *reinterpret_cast<void**>(rbp + 0x5A0) = rsi_reg;
    if (rax == nullptr) goto loc_539b887;
    // 0x539b82e  movzx ecx,byte ptr [rdi+8]
    ecx32 = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rdi_reg) + 8));
    // 0x539b832  and cl,0xF
    cl = static_cast<uint8_t>(ecx32 & 0xF);
    // 0x539b835  movzx edx,word ptr [rdi+4]
    dx = *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(rdi_reg) + 4);
    // 0x539b839  sub dx,[rsi+0x3A]
    dx = static_cast<uint16_t>(dx - *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(rsi_reg) + 0x3A));
    // 0x539b83d  movzx r8d,byte ptr [rdi]
    r8b = *reinterpret_cast<uint8_t*>(rdi_reg);
    // 0x539b841  and r8b,0xF
    r8b = static_cast<uint8_t>(r8b & 0xF);
    // 0x539b845  mov [rbp+0x50],r8b
    *reinterpret_cast<uint8_t*>(rbp + 0x50) = r8b;
    // 0x539b849  mov [rbp+0x51],cl
    *reinterpret_cast<uint8_t*>(rbp + 0x51) = cl;
    // 0x539b84c  mov [rbp+0x52],dx
    *reinterpret_cast<uint16_t*>(rbp + 0x52) = dx;
    // 0x539b850  lea rdx,[rbp+0x50]
    rdx_reg = rbp + 0x50;
    // 0x539b854  mov rcx,rax
    rcx_reg = rax;
    // 0x539b857  call 0x3853770
    sub_3853770(rcx_reg, rdx_reg);
    // 0x539b85c  test rax,rax
    // 0x539b85f  je short 0x539B887
    if (rax == nullptr) goto loc_539b887;
    // 0x539b861  mov rdx,rax
    rdx_reg = rax;
    // 0x539b864  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539b867  mov rax,[rax+0xA8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0xA8);
    // 0x539b86e  mov rcx,rdx
    rcx_reg = rdx_reg;
    // 0x539b871  mov [rbp+0x538],rdx
    *reinterpret_cast<void**>(rbp + 0x538) = rdx_reg;
    // 0x539b878  call qword ptr [0xF99FFA0]
    {
        void** vtable = *reinterpret_cast<void***>(rcx_reg);
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
        fn(rcx_reg);
    }
    // 0x539b87e  mov [rbp+0x558],rax
    *reinterpret_cast<void**>(rbp + 0x558) = rax;
    // 0x539b885  jmp short 0x539B89D
    goto loc_539b89d;

loc_539b887:
    // 0x539b887  mov qword ptr [rbp+0x538],0
    *reinterpret_cast<void**>(rbp + 0x538) = nullptr;
    // 0x539b892  mov qword ptr [rbp+0x558],0
    *reinterpret_cast<void**>(rbp + 0x558) = nullptr;

loc_539b89d:
    // 0x539b89d  mov rax,[rbp+0x530]
    rax = *reinterpret_cast<void**>(rbp + 0x530);
    // 0x539b8a4  mov rcx,[rax+0x18]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x18);
    // 0x539b8a8  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x539b8ab  mov rax,[rax+0x568]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x568);
    // 0x539b8b2  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539b8b8  mov rcx,[rax]
    rcx = *reinterpret_cast<void**>(rax);
    // 0x539b8bb  mov rdx,[rcx+0x68]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x68);
    // 0x539b8bf  mov rcx,rax
    rcx = rax;
    // 0x539b8c2  mov rax,rdx
    rax = rdx;
    // 0x539b8c5  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539b8cb  mov rcx,[r14+0x30]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(r14) + 0x30);
    // 0x539b8cf  cmp al,2
    al = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rax) & 0xFF);
    if (al != 2) goto loc_539b8dc;
    // 0x539b8d3  movups xmm0,[0xF0FFAA0]
    xmm0 = *reinterpret_cast<__m128*>(data::F0FFAA0 + imageBase());
    // 0x539b8da  jmp short 0x539B8E3
    goto loc_539b8e3;

loc_539b8dc:
    // 0x539b8dc  movaps xmm0,[0xF246F70]
    xmm0 = *reinterpret_cast<__m128*>(data::F246F70 + imageBase());

loc_539b8e3:
    // 0x539b8e3  movups [rcx],xmm0
    *reinterpret_cast<__m128*>(rcx) = xmm0;
    // 0x539b8e6  mov byte ptr [rcx+0x10],1
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rcx) + 0x10) = 1;
    // 0x539b8ea  cmp byte ptr [r12+0x2A0],0
    // 0x539b8f3  jne 0x539B9E4
    if (*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x2A0) != 0) goto loc_539b9e4;
    // 0x539b8f9  cmp byte ptr [r12+0x255],0
    // 0x539b902  jne 0x539B9E4
    if (*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x255) != 0) goto loc_539b9e4;
    // 0x539b908  mov dword ptr [r12+0x298],0
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r12) + 0x298) = 0;
    // 0x539b914  mov byte ptr [r12+0x255],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x255) = 0;
    // 0x539b91d  mov byte ptr [r12+0x2A0],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x2A0) = 0;
    // 0x539b926  mov byte ptr [r12+0x1CA],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x1CA) = 0;
    // 0x539b92f  lea rcx,[r12+8]
    rcx = static_cast<uint8_t*>(r12) + 8;
    // 0x539b934  call 0x4DF0440
    sub_4df0440(rcx);
    // 0x539b939  mov byte ptr [r12],0
    *reinterpret_cast<uint8_t*>(r12) = 0;
    // 0x539b93e  mov byte ptr [r12+0x1B4],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x1B4) = 0;
    // 0x539b947  mov byte ptr [r12+0x188],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x188) = 0;
    // 0x539b950  mov byte ptr [r12+0x1BA],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x1BA) = 0;
    // 0x539b959  mov byte ptr [r12+0x168],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x168) = 0;
    // 0x539b962  mov byte ptr [r12+0x194],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x194) = 0;
    // 0x539b96b  mov byte ptr [r12+0x1A0],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x1A0) = 0;
    // 0x539b974  mov byte ptr [r12+0x1AC],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x1AC) = 0;
    // 0x539b97d  mov byte ptr [r12+0x1BE],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x1BE) = 0;
    // 0x539b986  mov byte ptr [r12+0x1C9],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x1C9) = 0;
    // 0x539b98f  mov byte ptr [r12+8],1
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 8) = 1;
    // 0x539b995  mov byte ptr [r12+0x254],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x254) = 0;
    // 0x539b99e  mov word ptr [r12+0x2A0],1
    *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(r12) + 0x2A0) = 1;
    // 0x539b9a9  mov dword ptr [r12+0x20C],0
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r12) + 0x20C) = 0;
    // 0x539b9b5  mov rax,[r12+0x1E8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(r12) + 0x1E8);
    // 0x539b9bd  cmp rax,[r12+0x1F0]
    // 0x539b9c5  je short 0x539B9CF
    if (rax == *reinterpret_cast<void**>(static_cast<uint8_t*>(r12) + 0x1F0)) goto loc_539b9cf;
    // 0x539b9c7  mov [r12+0x1F0],rax
    *reinterpret_cast<void**>(static_cast<uint8_t*>(r12) + 0x1F0) = rax;

loc_539b9cf:
    // 0x539b9cf  mov byte ptr [r12+0x158],1
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x158) = 1;
    // 0x539b9d8  mov qword ptr [r12+0x170],0
    *reinterpret_cast<void**>(static_cast<uint8_t*>(r12) + 0x170) = nullptr;

loc_539b9e4:
    // 0x539b9e4  mov byte ptr [r12+0x254],1
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x254) = 1;
    // 0x539b9ed  lea rdi,[0x128C4FD0]
    rdi_reg = reinterpret_cast<void*>(data::DATA_128C4FD0 + imageBase());
    // 0x539b9f4  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539b9f7  call 0xE943178
    boundary::lock_inc_global(rcx);
    // 0x539b9fc  lock inc qword ptr [0x128C5030]
    *reinterpret_cast<uint64_t*>(data::DATA_128C5030 + imageBase()) += 1;
    // 0x539ba04  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539ba07  call 0xE94319C
    boundary::lock_dec_global(rcx);
    // 0x539ba0c  mov rax,[0x128C5038]
    rax = *reinterpret_cast<void**>(data::DATA_128C5038 + imageBase());
    // 0x539ba13  test rax,rax
    // 0x539ba16  mov [rbp+0x5A8],rbx
    *reinterpret_cast<void**>(rbp + 0x5A8) = rbx;
    if (rax == nullptr) goto loc_539ba44;
    // 0x539ba1f  cmp byte ptr [rax],1
    // 0x539ba22  jne short 0x539BA44
    if (*reinterpret_cast<uint8_t*>(rax) != 1) goto loc_539ba44;
    // 0x539ba24  mov rcx,[0x128C5040]
    rcx = *reinterpret_cast<void**>(data::DATA_128C5040 + imageBase());
    // 0x539ba2b  test rcx,rcx
    // 0x539ba2e  je short 0x539BA79
    if (rcx == nullptr) goto loc_539ba79;
    // 0x539ba30  lock inc dword ptr [rcx+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rcx) + 8) += 1;
    // 0x539ba34  mov rax,[0x128C5038]
    rax = *reinterpret_cast<void**>(data::DATA_128C5038 + imageBase());
    // 0x539ba3b  mov rcx,[0x128C5040]
    rcx = *reinterpret_cast<void**>(data::DATA_128C5040 + imageBase());
    // 0x539ba42  jmp short 0x539BA7B
    goto loc_539ba7b;

loc_539ba44:
    // 0x539ba44  mov qword ptr [rbp+0x4E8],0
    *reinterpret_cast<void**>(rbp + 0x4E8) = nullptr;
    // 0x539ba4f  mov byte ptr [rbp+0x4F0],0
    *reinterpret_cast<uint8_t*>(rbp + 0x4F0) = 0;
    // 0x539ba56  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x539ba59  movups [rbp+0x4F8],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x4F8) = xmm0;
    // 0x539ba60  mov qword ptr [rbp+0x508],0
    *reinterpret_cast<void**>(rbp + 0x508) = nullptr;
    // 0x539ba6b  lea rcx,[0x128C4FD0]
    rcx = reinterpret_cast<void*>(data::DATA_128C4FD0 + imageBase());
    // 0x539ba72  call 0x3B2020
    sub_3b2020(rcx);
    // 0x539ba77  jmp short 0x539BAA5
    goto loc_539baa5;

loc_539ba79:
    // 0x539ba79  xor ecx,ecx
    ecx32 = 0;
    rcx = nullptr;

loc_539ba7b:
    // 0x539ba7b  mov rdx,[0x128C5048]
    rdx = *reinterpret_cast<void**>(data::DATA_128C5048 + imageBase());
    // 0x539ba82  mov [rbp+0x4E8],rdi
    *reinterpret_cast<void**>(rbp + 0x4E8) = rdi_reg;
    // 0x539ba89  mov byte ptr [rbp+0x4F0],1
    *reinterpret_cast<uint8_t*>(rbp + 0x4F0) = 1;
    // 0x539ba90  mov [rbp+0x4F8],rax
    *reinterpret_cast<void**>(rbp + 0x4F8) = rax;
    // 0x539ba97  mov [rbp+0x500],rcx
    *reinterpret_cast<void**>(rbp + 0x500) = rcx;
    // 0x539ba9e  mov [rbp+0x508],rdx
    *reinterpret_cast<void**>(rbp + 0x508) = rdx;

loc_539baa5:
    // 0x539baa5  mov rax,[rbp+0x598]
    rax = *reinterpret_cast<void**>(rbp + 0x598);
    // 0x539baac  mov rax,[rax+0x68]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x68);
    // 0x539bab0  mov rcx,[rax+0x240]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x240);
    // 0x539bab7  movzx edx,byte ptr [rcx+0x114]
    edx32 = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rcx) + 0x114));
    // 0x539babe  mov rbx,0xCBF29CE484222325
    rbx = reinterpret_cast<void*>(0xCBF29CE484222325ULL);
    // 0x539bac8  xor rdx,rbx
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) ^ reinterpret_cast<uintptr_t>(rbx));
    // 0x539bacb  mov r15,0x100000001B3
    r15 = reinterpret_cast<void*>(0x100000001B3ULL);
    // 0x539bad5  imul rdx,r15
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) * reinterpret_cast<uintptr_t>(r15));
    // 0x539bad9  movzx r8d,byte ptr [rcx+0x115]
    r8b = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rcx) + 0x115);
    // 0x539bae1  xor r8,rdx
    r8v = reinterpret_cast<void*>(static_cast<uintptr_t>(r8b) ^ reinterpret_cast<uintptr_t>(rdx));
    // 0x539bae4  imul r8,r15
    r8v = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8v) * reinterpret_cast<uintptr_t>(r15));
    // 0x539bae8  movzx edx,byte ptr [rcx+0x116]
    edx32 = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rcx) + 0x116));
    // 0x539baef  xor rdx,r8
    rdx = reinterpret_cast<void*>(static_cast<uintptr_t>(edx32) ^ reinterpret_cast<uintptr_t>(r8v));
    // 0x539baf2  imul rdx,r15
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) * reinterpret_cast<uintptr_t>(r15));
    // 0x539baf6  movzx r9d,byte ptr [rcx+0x117]
    r9b = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rcx) + 0x117);
    // 0x539bafe  xor r9,rdx
    r9v = reinterpret_cast<void*>(static_cast<uintptr_t>(r9b) ^ reinterpret_cast<uintptr_t>(rdx));
    // 0x539bb01  imul r9,r15
    r9v = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9v) * reinterpret_cast<uintptr_t>(r15));
    // 0x539bb05  and r9,[0x129FB490]
    r9v = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9v) & *reinterpret_cast<uintptr_t*>(data::DATA_129FB490 + imageBase()));
    // 0x539bb0c  mov r10,[0x129FB478]
    r10 = *reinterpret_cast<void**>(data::DATA_129FB478 + imageBase());
    // 0x539bb13  shl r9,4
    r9v = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9v) << 4);
    // 0x539bb17  mov rdx,[r10+r9+8]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(r10) + reinterpret_cast<uintptr_t>(r9v) + 8);
    // 0x539bb1c  mov r8,[0x129FB468]
    r8v = *reinterpret_cast<void**>(data::DATA_129FB468 + imageBase());
    // 0x539bb23  cmp rdx,r8
    // 0x539bb26  mov [rbp+0x588],r14
    *reinterpret_cast<void**>(rbp + 0x588) = r14;
    if (rdx == r8v) goto loc_539bb7c;
    // 0x539bb2f  mov ecx,[rcx+0x114]
    ecx32 = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rcx) + 0x114);
    // 0x539bb35  cmp ecx,[rdx+0x10]
    // 0x539bb38  je 0x539BC88
    if (ecx32 == *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdx) + 0x10)) goto loc_539bc88;
    // 0x539bb3e  mov r9,[r10+r9]
    r9v = *reinterpret_cast<void**>(static_cast<uint8_t*>(r10) + reinterpret_cast<uintptr_t>(r9v));

loc_539bb50:
    // 0x539bb50  cmp rdx,r9
    // 0x539bb53  je short 0x539BB7C
    if (rdx == r9v) goto loc_539bb7c;
    // 0x539bb55  mov rdx,[rdx+8]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdx) + 8);
    // 0x539bb59  cmp ecx,[rdx+0x10]
    // 0x539bb5c  jne short 0x539BB50
    if (ecx32 != *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdx) + 0x10)) goto loc_539bb50;
    // 0x539bb5e  cmp rdx,r8
    // 0x539bb61  jne 0x539BC88
    if (rdx != r8v) goto loc_539bc88;
    // 0x539bb67  mov rcx,[rbp+0x598]
    rcx = *reinterpret_cast<void**>(rbp + 0x598);
    // 0x539bb6e  cmp byte ptr [rcx+0xA1],0
    // 0x539bb75  jne short 0x539BB90
    if (*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rcx) + 0xA1) != 0) goto loc_539bb90;
    // 0x539bb77  jmp 0x539BC88
    goto loc_539bc88;

loc_539bb7c:
    // 0x539bb7c  mov rcx,[rbp+0x598]
    rcx = *reinterpret_cast<void**>(rbp + 0x598);
    // 0x539bb83  cmp byte ptr [rcx+0xA1],1
    // 0x539bb8a  jne 0x539BC88
    if (*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rcx) + 0xA1) != 1) goto loc_539bc88;

loc_539bb90:
    // 0x539bb90  mov rax,[rax+0xE0]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0xE0);
    // 0x539bb97  cmp rax,[0x129B62C0]
    // 0x539bb9e  je 0x539BC88
    if (rax == *reinterpret_cast<void**>(data::DATA_129B62C0 + imageBase())) goto loc_539bc88;
    // 0x539bba4  cmp rax,[0x129B5BA0]
    // 0x539bbab  je 0x539BC88
    if (rax == *reinterpret_cast<void**>(data::DATA_129B5BA0 + imageBase())) goto loc_539bc88;
    // 0x539bbb1  mov rax,[rbp+0x5A8]
    rax = *reinterpret_cast<void**>(rbp + 0x5A8);
    // 0x539bbb8  mov rsi,[rax+0x1180]
    rsi_reg = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x1180);
    // 0x539bbbf  mov rcx,[rsi+0x418]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi_reg) + 0x418);
    // 0x539bbc6  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x539bbc9  mov rax,[rax+0x270]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x270);
    // 0x539bbd0  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539bbd6  nop
    // 0x539bbd7  mov rcx,[rax]
    rcx = *reinterpret_cast<void**>(rax);
    // 0x539bbda  mov r8,[rcx+0x230]
    r8 = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x230);
    // 0x539bbe1  lea rdx,[rbp+0x450]
    rdx = rbp + 0x450;
    // 0x539bbe8  mov rcx,rax
    rcx = rax;
    // 0x539bbeb  mov rax,r8
    rax = r8;
    // 0x539bbee  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539bbf4  nop
    // 0x539bbf5  movzx eax,byte ptr [rsi+0x4B4]
    eax = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rsi_reg) + 0x4B4));
    // 0x539bbfc  mov [rbp+0x468],al
    *reinterpret_cast<uint8_t*>(rbp + 0x468) = static_cast<uint8_t>(eax);
    // 0x539bc02  mov rax,[rbp+0x450]
    rax = *reinterpret_cast<void**>(rbp + 0x450);
    // 0x539bc09  test rax,rax
    // 0x539bc0c  jne short 0x539BC19
    if (rax != nullptr) goto loc_539bc19;
    // 0x539bc0e  mov dword ptr [0],0xDEADC0DE
    *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;

loc_539bc19:
    // 0x539bc19  cmp byte ptr [rax],0
    // 0x539bc1c  mov rbx,[rbp+0x5A8]
    rbx = *reinterpret_cast<void**>(rbp + 0x5A8);
    // 0x539bc23  jne short 0x539BC30
    if (*reinterpret_cast<uint8_t*>(rax) != 0) goto loc_539bc30;
    // 0x539bc25  mov dword ptr [0],0xDEADC0DE
    *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;

loc_539bc30:
    // 0x539bc30  mov rcx,[rbp+0x460]
    rcx = *reinterpret_cast<void**>(rbp + 0x460);
    // 0x539bc37  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x539bc3a  movaps [rbp+0x560],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x560) = xmm0;
    // 0x539bc41  mov rax,[rcx+0x60]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x60);
    // 0x539bc45  test rax,rax
    // 0x539bc48  je 0x539C011
    if (rax == nullptr) goto loc_539c011;
    // 0x539bc4e  lock inc dword ptr [rax+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rax) + 8) += 1;
    // 0x539bc52  mov rax,[rcx+0x58]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x58);
    // 0x539bc56  mov rcx,[rcx+0x60]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x60);
    // 0x539bc5a  mov [rbp+0x560],rax
    *reinterpret_cast<void**>(rbp + 0x560) = rax;
    // 0x539bc61  mov [rbp+0x568],rcx
    *reinterpret_cast<void**>(rbp + 0x568) = rcx;
    // 0x539bc68  test rcx,rcx
    // 0x539bc6b  je 0x539C027
    if (rcx == nullptr) goto loc_539c027;
    // 0x539bc71  lock inc dword ptr [rcx+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rcx) + 8) += 1;
    // 0x539bc75  mov rax,[rbp+0x560]
    rax = *reinterpret_cast<void**>(rbp + 0x560);
    // 0x539bc7c  mov rdi,[rbp+0x568]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x568);
    // 0x539bc83  jmp 0x539C029
    goto loc_539c029;

loc_539bc88:
    // 0x539bc88  mov rax,[rbp+0x5A8]
    rax = *reinterpret_cast<void**>(rbp + 0x5A8);
    // 0x539bc8f  mov rcx,[rax+0x1180]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x1180);
    // 0x539bc96  call 0x5353600
    sub_5353600(rcx, rdx, r8v, r9v);
    // 0x539bc9b  nop
    // 0x539bc9c  mov r14,rax
    r14 = rax;
    // 0x539bc9f  mov rdx,[rbp+0x620]
    rdx = stack_a5;
    // 0x539bca6  mov eax,[rdx+8]
    eax = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdx) + 8);
    // 0x539bca9  and eax,0xFFFFFFF0
    eax = eax & 0xFFFFFFF0;
    // 0x539bcac  mov rcx,[r14+8]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(r14) + 8);
    // 0x539bcb0  add eax,0xFFFFFFFE
    eax = eax + 0xFFFFFFFE;
    // 0x539bcb3  movq xmm0,[rdx]
    xmm0 = *reinterpret_cast<__m128*>(rdx);
    // 0x539bcb7  pand xmm0,[0xF13A710]
    xmm0 = _mm_and_ps(xmm0, *reinterpret_cast<__m128*>(data::F13A710 + imageBase()));
    // 0x539bcbf  paddd xmm0,[0xF114AE0]
    xmm0 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm0), *reinterpret_cast<__m128i*>(data::F114AE0 + imageBase())));
    // 0x539bcc7  mov [r14+0x6C8],rcx
    *reinterpret_cast<void**>(static_cast<uint8_t*>(r14) + 0x6C8) = rcx;
    // 0x539bcce  movq [r14+0x6B8],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + 0x6B8) = xmm0;
    // 0x539bcd7  mov [r14+0x6C0],eax
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r14) + 0x6C0) = eax;
    // 0x539bcde  lea rcx,[r14+0x6D0]
    rcx = static_cast<uint8_t*>(r14) + 0x6D0;
    // 0x539bce5  mov r8d,0x3E80
    r8d32 = 0x3E80;
    // 0x539bceb  mov dl,0xFF
    dl = 0xFF;
    // 0x539bced  call 0xEEC6ED0
    sub_eec6ed0(rcx, r8d32, dl);
    // 0x539bcf2  nop
    // 0x539bcf3  mov dword ptr [rsp+0x20],0
    *reinterpret_cast<uint32_t*>(rsp + 0x20) = 0;
    // 0x539bcfb  lea rcx,[0x12968458]
    rcx = reinterpret_cast<void*>(data::DATA_12968458 + imageBase());
    // 0x539bd02  lea r8,[0x129AFCA8]
    r8v = reinterpret_cast<void*>(data::DATA_129AFCA8 + imageBase());
    // 0x539bd09  lea rdx,[rbp+0x50]
    rdx = rbp + 0x50;
    // 0x539bd0d  xor r9d,r9d
    r9d32 = 0;
    // 0x539bd10  call 0x31F83D0
    sub_31f83d0(rcx, rdx, r8v, reinterpret_cast<void*>(static_cast<uintptr_t>(r9d32)), 0);
    // 0x539bd15  nop
    // 0x539bd16  mov rax,[rbp+0x50]
    rax = *reinterpret_cast<void**>(rbp + 0x50);
    // 0x539bd1a  test rax,rax
    // 0x539bd1d  jne short 0x539BD63
    if (rax != nullptr) goto loc_539bd63;
    // 0x539bd1f  lea rdi,[0x12968458]
    rdi_reg = reinterpret_cast<void*>(data::DATA_12968458 + imageBase());
    // 0x539bd26  lea r13,[0x12968190]
    r13 = reinterpret_cast<void*>(data::DATA_12968190 + imageBase());
    // 0x539bd2d  lea rsi,[rbp+0x50]
    rsi_reg = rbp + 0x50;

loc_539bd40:
    // 0x539bd40  mov dword ptr [rsp+0x20],0
    *reinterpret_cast<uint32_t*>(rsp + 0x20) = 0;
    // 0x539bd48  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539bd4b  mov rdx,rsi
    rdx = rsi_reg;
    // 0x539bd4e  mov r8,r13
    r8v = r13;
    // 0x539bd51  xor r9d,r9d
    r9d32 = 0;
    // 0x539bd54  call 0x31F83D0
    sub_31f83d0(rcx, rdx, r8v, reinterpret_cast<void*>(static_cast<uintptr_t>(r9d32)), 0);
    // 0x539bd59  nop
    // 0x539bd5a  mov rax,[rbp+0x50]
    rax = *reinterpret_cast<void**>(rbp + 0x50);
    // 0x539bd5e  test rax,rax
    // 0x539bd61  je short 0x539BD40
    if (rax == nullptr) goto loc_539bd40;

loc_539bd63:
    // 0x539bd63  movq xmm0,[rax+0x240]
    xmm0 = *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rax) + 0x240);
    // 0x539bd6b  pshufd xmm0,xmm0,0x44
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0x44);
    // 0x539bd70  mov eax,0x8BC
    eax = 0x8BC;

loc_539bd80:
    // 0x539bd80  movdqu [r14+rax*8-0x90],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x90) = xmm0;
    // 0x539bd8a  movdqu [r14+rax*8-0x80],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x80) = xmm0;
    // 0x539bd91  movdqu [r14+rax*8-0x70],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x70) = xmm0;
    // 0x539bd98  movdqu [r14+rax*8-0x60],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x60) = xmm0;
    // 0x539bd9f  movdqu [r14+rax*8-0x50],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x50) = xmm0;
    // 0x539bda6  movdqu [r14+rax*8-0x40],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x40) = xmm0;
    // 0x539bdad  movdqu [r14+rax*8-0x30],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x30) = xmm0;
    // 0x539bdb4  movdqu [r14+rax*8-0x20],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x20) = xmm0;
    // 0x539bdbb  movdqu [r14+rax*8-0x10],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x10) = xmm0;
    // 0x539bdc2  movdqu [r14+rax*8],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8) = xmm0;
    // 0x539bdc8  add rax,0x14
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x14);
    // 0x539bdcc  cmp rax,0x27FC
    // 0x539bdd2  jne short 0x539BD80
    if (reinterpret_cast<uintptr_t>(rax) != 0x27FC) goto loc_539bd80;
    // 0x539bdd4  mov eax,0x27FC
    eax = 0x27FC;

loc_539bde0:
    // 0x539bde0  movdqu [r14+rax*8-0x90],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x90) = xmm0;
    // 0x539bdea  movdqu [r14+rax*8-0x80],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x80) = xmm0;
    // 0x539bdf1  movdqu [r14+rax*8-0x70],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x70) = xmm0;
    // 0x539bdf8  movdqu [r14+rax*8-0x60],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x60) = xmm0;
    // 0x539bdff  movdqu [r14+rax*8-0x50],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x50) = xmm0;
    // 0x539be06  movdqu [r14+rax*8-0x40],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x40) = xmm0;
    // 0x539be0d  movdqu [r14+rax*8-0x30],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x30) = xmm0;
    // 0x539be14  movdqu [r14+rax*8-0x20],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x20) = xmm0;
    // 0x539be1b  movdqu [r14+rax*8-0x10],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8 - 0x10) = xmm0;
    // 0x539be22  movdqu [r14+rax*8],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r14) + reinterpret_cast<uintptr_t>(rax) * 8) = xmm0;
    // 0x539be28  add rax,0x14
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x14);
    // 0x539be2c  cmp rax,0x473C
    // 0x539be32  jne short 0x539BDE0
    if (reinterpret_cast<uintptr_t>(rax) != 0x473C) goto loc_539bde0;
    // 0x539be34  mov rcx,r14
    rcx = r14;
    // 0x539be37  add rcx,0x23950
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 0x23950);
    // 0x539be3e  mov r8d,0x1F400
    r8d32 = 0x1F400;
    // 0x539be44  xor edx,edx
    edx32 = 0;
    // 0x539be46  call 0xEEC6ED0
    sub_eec6ed0(rcx, r8d32, static_cast<uint8_t>(edx32));
    // 0x539be4b  nop
    // 0x539be4c  mov rcx,[rbp+0x598]
    rcx = *reinterpret_cast<void**>(rbp + 0x598);
    // 0x539be53  call 0x3165620
    sub_3165620(rcx);
    // 0x539be58  nop
    // 0x539be59  mov rcx,[rbp+0x598]
    rcx = *reinterpret_cast<void**>(rbp + 0x598);
    // 0x539be60  mov rcx,[rcx+0x68]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x68);
    // 0x539be64  test rax,rax
    // 0x539be67  je 0x539BF04
    if (rax == nullptr) goto loc_539bf04;
    // 0x539be6d  mov rdx,[rcx+0x240]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x240);
    // 0x539be74  movzx r8d,byte ptr [rdx+0x114]
    r8b = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rdx) + 0x114);
    // 0x539be7c  xor r8,rbx
    r8v = reinterpret_cast<void*>(static_cast<uintptr_t>(r8b) ^ reinterpret_cast<uintptr_t>(rbx));
    // 0x539be7f  imul r8,r15
    r8v = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8v) * reinterpret_cast<uintptr_t>(r15));
    // 0x539be83  movzx r9d,byte ptr [rdx+0x115]
    r9b = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rdx) + 0x115);
    // 0x539be8b  xor r9,r8
    r9v = reinterpret_cast<void*>(static_cast<uintptr_t>(r9b) ^ reinterpret_cast<uintptr_t>(r8v));
    // 0x539be8e  imul r9,r15
    r9v = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9v) * reinterpret_cast<uintptr_t>(r15));
    // 0x539be92  movzx r8d,byte ptr [rdx+0x116]
    r8b = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rdx) + 0x116);
    // 0x539be9a  xor r8,r9
    r8v = reinterpret_cast<void*>(static_cast<uintptr_t>(r8b) ^ reinterpret_cast<uintptr_t>(r9v));
    // 0x539be9d  imul r8,r15
    r8v = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8v) * reinterpret_cast<uintptr_t>(r15));
    // 0x539bea1  movzx r10d,byte ptr [rdx+0x117]
    r10 = reinterpret_cast<void*>(static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rdx) + 0x117)));
    // 0x539bea9  xor r10,r8
    r10 = reinterpret_cast<void*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(r10) & 0xFF) ^ reinterpret_cast<uintptr_t>(r8v));
    // 0x539beac  imul r10,r15
    r10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r10) * reinterpret_cast<uintptr_t>(r15));
    // 0x539beb0  and r10,[0x129FB490]
    r10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r10) & *reinterpret_cast<uintptr_t*>(data::DATA_129FB490 + imageBase()));
    // 0x539beb7  mov r11,[0x129FB478]
    r11 = *reinterpret_cast<void**>(data::DATA_129FB478 + imageBase());
    // 0x539bebe  shl r10,4
    r10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r10) << 4);
    // 0x539bec2  mov r8,[r11+r10+8]
    r8v = *reinterpret_cast<void**>(static_cast<uint8_t*>(r11) + reinterpret_cast<uintptr_t>(r10) + 8);
    // 0x539bec7  mov r9,[0x129FB468]
    r9v = *reinterpret_cast<void**>(data::DATA_129FB468 + imageBase());
    // 0x539bece  cmp r8,r9
    // 0x539bed1  je short 0x539BF0D
    if (r8v == r9v) goto loc_539bf0d;
    // 0x539bed3  mov edx,[rdx+0x114]
    edx32 = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdx) + 0x114);
    // 0x539bed9  cmp edx,[r8+0x10]
    // 0x539bedd  je short 0x539BF04
    if (edx32 == *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r8v) + 0x10)) goto loc_539bf04;
    // 0x539bedf  mov r10,[r11+r10]
    r10 = *reinterpret_cast<void**>(static_cast<uint8_t*>(r11) + reinterpret_cast<uintptr_t>(r10));

loc_539bef0:
    // 0x539bef0  cmp r8,r10
    // 0x539bef3  je short 0x539BF0D
    if (r8v == r10) goto loc_539bf0d;
    // 0x539bef5  mov r8,[r8+8]
    r8v = *reinterpret_cast<void**>(static_cast<uint8_t*>(r8v) + 8);
    // 0x539bef9  cmp edx,[r8+0x10]
    // 0x539befd  jne short 0x539BEF0
    if (edx32 != *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r8v) + 0x10)) goto loc_539bef0;
    // 0x539beff  cmp r8,r9
    // 0x539bf02  je short 0x539BF0D
    if (r8v == r9v) goto loc_539bf0d;

loc_539bf04:
    // 0x539bf04  movzx eax,byte ptr [rcx+0x162]
    eax = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rcx) + 0x162));
    // 0x539bf0b  jmp short 0x539BF23
    goto loc_539bf23;

loc_539bf0d:
    // 0x539bf0d  cmp qword ptr [rax+0x10],0
    // 0x539bf12  je short 0x539BF21
    if (*reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rax) + 0x10) == 0) goto loc_539bf21;
    // 0x539bf14  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539bf18  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539bf1b  movzx eax,byte ptr [rax+0x64]
    eax = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rax) + 0x64));
    // 0x539bf1f  jmp short 0x539BF23
    goto loc_539bf23;

loc_539bf21:
    // 0x539bf21  mov al,5
    al = 5;

loc_539bf23:
    // 0x539bf23  mov rcx,[rbp+0x5A8]
    rcx = *reinterpret_cast<void**>(rbp + 0x5A8);
    // 0x539bf2a  mov r9,[rbp+0x620]
    r9v = stack_a5;
    // 0x539bf31  movzx eax,al
    eax = static_cast<uint8_t>(al);
    // 0x539bf34  mov [r14+0x80],eax
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r14) + 0x80) = eax;
    // 0x539bf3b  movsd xmm0,[rcx+0x658]
    xmm0 = *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rcx) + 0x658);
    // 0x539bf43  xorps xmm0,[0xEF3F050]
    xmm0 = _mm_xor_ps(xmm0, *reinterpret_cast<__m128*>(data::EF3F050 + imageBase()));
    // 0x539bf4a  mov eax,0x80000000
    eax = 0x80000000;
    // 0x539bf4f  xor eax,[rcx+0x660]
    eax = eax ^ *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rcx) + 0x660);
    // 0x539bf55  movlps [r12+0x1CC],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(r12) + 0x1CC) = xmm0;
    // 0x539bf5e  mov [r12+0x1D4],eax
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r12) + 0x1D4) = eax;
    // 0x539bf66  mov byte ptr [rsp+0x20],0
    *reinterpret_cast<uint8_t*>(rsp + 0x20) = 0;
    // 0x539bf6b  mov rcx,r14
    rcx = r14;
    // 0x539bf6e  mov rdx,r12
    rdx = r12;
    // 0x539bf71  mov r8,[rbp+0x598]
    r8v = *reinterpret_cast<void**>(rbp + 0x598);
    // 0x539bf78  call 0x681B6D0
    sub_681b6d0(rcx, rdx, r8v, static_cast<uint8_t>(0));
    // 0x539bf7d  nop
    // 0x539bf7e  lea rax,[r12+0x1CC]
    rax = static_cast<uint8_t*>(r12) + 0x1CC;
    // 0x539bf86  mov dword ptr [rax+8],0
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rax) + 8) = 0;
    // 0x539bf8d  mov qword ptr [rax],0
    *reinterpret_cast<void**>(rax) = nullptr;
    // 0x539bf94  mov rdx,[rbp+0x5A0]
    rdx = *reinterpret_cast<void**>(rbp + 0x5A0);
    // 0x539bf9b  mov rbx,[rbp+0x620]
    rbx = stack_a5;

loc_539bfa2:
    // 0x539bfa2  mov rcx,[rbp+0x598]
    rcx = *reinterpret_cast<void**>(rbp + 0x598);
    // 0x539bfa9  mov r8,rbx
    r8v = rbx;
    // 0x539bfac  call 0x6A3A660
    sub_6a3a660(rcx, r8v);
    // 0x539bfb1  nop
    // 0x539bfb2  movzx r13d,byte ptr [rbp+0x630]
    r13 = reinterpret_cast<void*>(static_cast<uintptr_t>(stack_a7));
    // 0x539bfba  cmp al,0x15
    // 0x539bfbc  ja 0x539C122
    if (al > 0x15) goto loc_539c122;
    // 0x539bfc2  movzx eax,al
    eax = static_cast<uint8_t>(al);
    // 0x539bfc5  lea rcx,[0xF249CB8]
    rcx = reinterpret_cast<void*>(data::F249CB8 + imageBase());
    // 0x539bfcc  movsxd rax,[rcx+rax*4]
    rax = reinterpret_cast<void*>(*reinterpret_cast<int32_t*>(static_cast<uint8_t*>(rcx) + static_cast<uintptr_t>(eax) * 4) + reinterpret_cast<uintptr_t>(rcx));
    // 0x539bfd0  add rax,rcx
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rcx));
    // 0x539bfd3  jmp rax
    switch (al) {
        case 5: case 9: case 13: case 14: case 15: case 16: case 17:
            goto loc_539bfd5;
        case 0: case 6: case 8: case 19:
            goto loc_539bfdf;
        case 7: case 10: case 18:
            goto loc_539bfe9;
        case 4: case 12: case 21:
            goto loc_539bffb;
        default: // 1,2,3,11,20
            goto loc_539c122;
    }

loc_539bfd5:
    // 0x539bfd5  mov eax,0x1098
    eax = 0x1098;
    // 0x539bfda  jmp 0x539C127
    goto loc_539c127;

loc_539bfdf:
    // 0x539bfdf  mov eax,0x10A8
    eax = 0x10A8;
    // 0x539bfe4  jmp 0x539C127
    goto loc_539c127;

loc_539bfe9:
    // 0x539bfe9  movzx eax,r13b
    eax = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(r13) & 0xFF);
    // 0x539bfed  shl eax,4
    eax = eax << 4;
    // 0x539bff0  add rax,0x1098
    rax = reinterpret_cast<void*>(static_cast<uintptr_t>(eax) + 0x1098);
    // 0x539bff6  jmp 0x539C127
    goto loc_539c127;

loc_539bffb:
    // 0x539bffb  mov eax,r13d
    eax = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r13) & 0xFF);
    // 0x539bffe  xor al,1
    al = static_cast<uint8_t>(al ^ 1);
    // 0x539c000  movzx eax,al
    eax = al;
    // 0x539c003  shl eax,4
    eax = eax << 4;
    // 0x539c006  or rax,0x1088
    rax = reinterpret_cast<void*>(static_cast<uintptr_t>(eax) | 0x1088);
    // 0x539c00c  jmp 0x539C127
    goto loc_539c127;

loc_539c011:
    // 0x539c011  mov rax,[rcx+0x58]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x58);
    // 0x539c015  mov [rbp+0x560],rax
    *reinterpret_cast<void**>(rbp + 0x560) = rax;
    // 0x539c01c  mov qword ptr [rbp+0x568],0
    *reinterpret_cast<void**>(rbp + 0x568) = nullptr;

loc_539c027:
    // 0x539c027  xor edi,edi
    rdi_reg = nullptr;

loc_539c029:
    // 0x539c029  mov rcx,0x100000000000000
    rcx = reinterpret_cast<void*>(0x100000000000000ULL);
    // 0x539c033  mov [rbp+0x50],rcx
    *reinterpret_cast<void**>(rbp + 0x50) = rcx;
    // 0x539c037  mov qword ptr [rbp+0xB8],0
    *reinterpret_cast<void**>(rbp + 0xB8) = nullptr;
    // 0x539c042  movups [rbp+0x78],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x78) = xmm0;
    // 0x539c046  movups [rbp+0x84],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x84) = xmm0;
    // 0x539c04d  movups [rbp+0x98],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x98) = xmm0;
    // 0x539c054  movups [rbp+0xA4],xmm0
    *reinterpret_cast<__m128*>(rbp + 0xA4) = xmm0;
    // 0x539c05b  movups [rbp+0x58],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x58) = xmm0;
    // 0x539c05f  movups [rbp+0x64],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x64) = xmm0;
    // 0x539c063  test rdi,rdi
    // 0x539c066  je short 0x539C0E0
    if (rdi_reg == nullptr) goto loc_539c0e0;
    // 0x539c068  lea rsi,[rdi+8]
    rsi_reg = static_cast<uint8_t*>(rdi_reg) + 8;
    // 0x539c06c  lock inc dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) += 1;
    // 0x539c070  mov r14,[rbp+0x80]
    r14 = *reinterpret_cast<void**>(rbp + 0x80);
    // 0x539c077  mov [rbp+0x78],rax
    *reinterpret_cast<void**>(rbp + 0x78) = rax;
    // 0x539c07b  mov [rbp+0x80],rdi
    *reinterpret_cast<void**>(rbp + 0x80) = rdi_reg;
    // 0x539c082  test r14,r14
    // 0x539c085  je short 0x539C0B4
    if (r14 == nullptr) goto loc_539c0b4;
    // 0x539c087  lock dec dword ptr [r14+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r14) + 8) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r14) + 8) != 0) goto loc_539c0b4;
    // 0x539c08e  mov rax,[r14]
    rax = *reinterpret_cast<void**>(r14);
    // 0x539c091  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539c094  mov rcx,r14
    rcx = r14;
    // 0x539c097  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c09d  lock dec dword ptr [r14+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r14) + 0xC) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r14) + 0xC) != 0) goto loc_539c0b4;
    // 0x539c0a4  mov rax,[r14]
    rax = *reinterpret_cast<void**>(r14);
    // 0x539c0a7  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539c0ab  mov rcx,r14
    rcx = r14;
    // 0x539c0ae  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }

loc_539c0b4:
    // 0x539c0b4  lock dec dword ptr [rsi]
    *reinterpret_cast<uint32_t*>(rsi_reg) -= 1;
    if (*reinterpret_cast<uint32_t*>(rsi_reg) != 0) goto loc_539c0ef;
    // 0x539c0b9  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c0bc  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539c0bf  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c0c2  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c0c8  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539c0ef;
    // 0x539c0ce  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c0d1  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539c0d5  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c0d8  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c0de  jmp short 0x539C0EF
    goto loc_539c0ef;

loc_539c0e0:
    // 0x539c0e0  mov [rbp+0x78],rax
    *reinterpret_cast<void**>(rbp + 0x78) = rax;
    // 0x539c0e4  mov qword ptr [rbp+0x80],0
    *reinterpret_cast<void**>(rbp + 0x80) = nullptr;

loc_539c0ef:
    // 0x539c0ef  mov eax,[rbp+0x50]
    eax = *reinterpret_cast<uint32_t*>(rbp + 0x50);
    // 0x539c0f2  cmp eax,2
    // 0x539c0f5  je 0x539C712
    if (eax == 2) goto loc_539c712;
    // 0x539c0fb  cmp eax,1
    // 0x539c0fe  je 0x539C6FC
    if (eax == 1) goto loc_539c6fc;
    // 0x539c104  test eax,eax
    // 0x539c106  jne 0x539C73C
    if (eax != 0) goto loc_539c73c;
    // 0x539c10c  lea rcx,[rbp+0x580]
    rcx = rbp + 0x580;
    // 0x539c113  lea rdx,[rbp+0x50]
    rdx = rbp + 0x50;
    // 0x539c117  call 0x6ADD4F0
    sub_6add4f0(rcx, rdx);
    // 0x539c11c  nop
    // 0x539c11d  jmp 0x539CA4F
    goto loc_539ca4f;

loc_539c122:
    // 0x539c122  mov eax,0x1088
    eax = 0x1088;

loc_539c127:
    // 0x539c127  mov rbx,[rbp+0x5A8]
    rbx = *reinterpret_cast<void**>(rbp + 0x5A8);
    // 0x539c12e  mov rdi,[rbp+0x588]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x588);
    // 0x539c135  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x539c138  movaps [rbp+0x570],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x570) = xmm0;
    // 0x539c13f  mov rcx,[rbx+rax+8]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + reinterpret_cast<uintptr_t>(rax) + 8);
    // 0x539c144  test rcx,rcx
    // 0x539c147  je short 0x539C154
    if (rcx == nullptr) goto loc_539c154;
    // 0x539c149  lock inc dword ptr [rcx+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rcx) + 8) += 1;
    // 0x539c14d  mov rcx,[rbx+rax+8]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + reinterpret_cast<uintptr_t>(rax) + 8);
    // 0x539c152  jmp short 0x539C156
    goto loc_539c156;

loc_539c154:
    // 0x539c154  xor ecx,ecx
    ecx32 = 0;
    rcx = nullptr;

loc_539c156:
    // 0x539c156  mov rax,[rbx+rax]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + reinterpret_cast<uintptr_t>(rax));
    // 0x539c15a  mov [rbp+0x570],rax
    *reinterpret_cast<void**>(rbp + 0x570) = rax;
    // 0x539c161  mov [rbp+0x578],rcx
    *reinterpret_cast<void**>(rbp + 0x578) = rcx;
    // 0x539c168  mov rax,[rbp+0x4F8]
    rax = *reinterpret_cast<void**>(rbp + 0x4F8);
    // 0x539c16f  test rax,rax
    // 0x539c172  je short 0x539C1BB
    if (rax == nullptr) goto loc_539c1bb;
    // 0x539c174  cmp byte ptr [rax],1
    // 0x539c177  jne short 0x539C1BB
    if (*reinterpret_cast<uint8_t*>(rax) != 1) goto loc_539c1bb;
    // 0x539c179  mov rcx,[rbp+0x508]
    rcx = *reinterpret_cast<void**>(rbp + 0x508);
    // 0x539c180  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x539c183  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539c187  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c18d  nop
    // 0x539c18e  test al,al
    // 0x539c190  je short 0x539C1BB
    al = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rax) & 0xFF);
    if (al == 0) goto loc_539c1bb;
    // 0x539c192  mov rcx,[rbp+0x558]
    rcx = *reinterpret_cast<void**>(rbp + 0x558);
    // 0x539c199  test rcx,rcx
    // 0x539c19c  je 0x539C585
    if (rcx == nullptr) goto loc_539c585;
    // 0x539c1a2  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x539c1a5  mov rax,[rax+0x20]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x20);
    // 0x539c1a9  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c1af  nop
    // 0x539c1b0  test al,al
    // 0x539c1b2  setne sil
    al = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rax) & 0xFF);
    rsi_reg = reinterpret_cast<void*>(al != 0 ? 1 : 0);
    // 0x539c1b6  jmp 0x539C587
    goto loc_539c587;

loc_539c1bb:
    // 0x539c1bb  mov byte ptr [rbp+0x2D8],0
    *reinterpret_cast<uint8_t*>(rbp + 0x2D8) = 0;
    // 0x539c1c2  mov rax,[rbx+0x1180]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x1180);
    // 0x539c1c9  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x539c1cc  movaps [rbp+0x50],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x50) = xmm0;
    // 0x539c1d0  mov rcx,[rax+0x1D8]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x1D8);
    // 0x539c1d7  test rcx,rcx
    // 0x539c1da  je short 0x539C1E9
    if (rcx == nullptr) goto loc_539c1e9;
    // 0x539c1dc  lock inc dword ptr [rcx+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rcx) + 8) += 1;
    // 0x539c1e0  mov rcx,[rax+0x1D8]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x1D8);
    // 0x539c1e7  jmp short 0x539C1EB
    goto loc_539c1eb;

loc_539c1e9:
    // 0x539c1e9  xor ecx,ecx
    ecx32 = 0;
    rcx = nullptr;

loc_539c1eb:
    // 0x539c1eb  mov rdx,[rax+0x1D0]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x1D0);
    // 0x539c1f2  mov [rbp+0x50],rdx
    *reinterpret_cast<void**>(rbp + 0x50) = rdx;
    // 0x539c1f6  mov [rbp+0x58],rcx
    *reinterpret_cast<void**>(rbp + 0x58) = rcx;
    // 0x539c1fa  movaps [rbp+0x60],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x60) = xmm0;
    // 0x539c1fe  mov rcx,[rax+0x1E8]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x1E8);
    // 0x539c205  test rcx,rcx
    // 0x539c208  je short 0x539C217
    if (rcx == nullptr) goto loc_539c217;
    // 0x539c20a  lock inc dword ptr [rcx+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rcx) + 8) += 1;
    // 0x539c20e  mov rcx,[rax+0x1E8]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x1E8);
    // 0x539c215  jmp short 0x539C219
    goto loc_539c219;

loc_539c217:
    // 0x539c217  xor ecx,ecx
    ecx32 = 0;
    rcx = nullptr;

loc_539c219:
    // 0x539c219  mov rax,[rax+0x1E0]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x1E0);
    // 0x539c220  mov [rbp+0x60],rax
    *reinterpret_cast<void**>(rbp + 0x60) = rax;
    // 0x539c224  mov [rbp+0x68],rcx
    *reinterpret_cast<void**>(rbp + 0x68) = rcx;
    // 0x539c228  mov byte ptr [rbp+0x70],1
    *reinterpret_cast<uint8_t*>(rbp + 0x70) = 1;
    // 0x539c22c  lea rax,[rbp+0x2C0]
    rax = rbp + 0x2C0;
    // 0x539c233  mov [rsp+0x20],rax
    *reinterpret_cast<void**>(rsp + 0x20) = rax;
    // 0x539c238  lea r8,[rbp+0x570]
    r8v = rbp + 0x570;
    // 0x539c23f  lea r9,[rbp+0x50]
    r9v = rbp + 0x50;
    // 0x539c243  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c246  mov rdx,r12
    rdx = r12;
    // 0x539c249  call 0x5AD6DA0
    sub_5ad6da0(rcx, rdx, r8v, r9v, nullptr);
    // 0x539c24e  nop
    // 0x539c24f  movzx eax,byte ptr [rbp+0x70]
    eax = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(rbp + 0x70));
    // 0x539c253  cmp rax,3
    // 0x539c257  ja short 0x539C29D
    if (eax > 3) goto loc_539c29d;
    // 0x539c259  lea rcx,[0xF249D20]
    rcx = reinterpret_cast<void*>(data::F249D20 + imageBase());
    // 0x539c260  movsxd rax,[rcx+rax*4]
    rax = reinterpret_cast<void*>(*reinterpret_cast<int32_t*>(static_cast<uint8_t*>(rcx) + static_cast<uintptr_t>(eax) * 4) + reinterpret_cast<uintptr_t>(rcx));
    // 0x539c264  add rax,rcx
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rcx));
    // 0x539c267  jmp rax
    switch (eax) {
        case 2: case 3:
            goto loc_539c269;
        case 0:
            goto loc_539c29d;
        case 1:
            goto loc_539c314;
        default:
            goto loc_539c29d;
    }

loc_539c269:
    // 0x539c269  mov rdi,[rbp+0x58]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x58);
    // 0x539c26d  test rdi,rdi
    // 0x539c270  je short 0x539C29D
    if (rdi_reg == nullptr) goto loc_539c29d;
    // 0x539c272  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539c29d;
    // 0x539c278  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c27b  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539c27e  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c281  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c287  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539c29d;
    // 0x539c28d  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c290  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539c294  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c297  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }

loc_539c29d:
    // 0x539c29d  movzx eax,byte ptr [rbp+0x2D8]
    eax = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(rbp + 0x2D8));
    // 0x539c2a4  cmp rax,3
    // 0x539c2a8  ja 0x539C394
    if (eax > 3) goto loc_539c394;
    // 0x539c2ae  lea rcx,[0xF249D30]
    rcx = reinterpret_cast<void*>(data::F249D30 + imageBase());
    // 0x539c2b5  movsxd rax,[rcx+rax*4]
    rax = reinterpret_cast<void*>(*reinterpret_cast<int32_t*>(static_cast<uint8_t*>(rcx) + static_cast<uintptr_t>(eax) * 4) + reinterpret_cast<uintptr_t>(rcx));
    // 0x539c2b9  add rax,rcx
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rcx));
    // 0x539c2bc  jmp rax
    switch (eax) {
        case 2: case 3:
            goto loc_539c2be;
        case 1:
            goto loc_539c359;
        case 0:
            goto loc_539c394;
        default:
            goto loc_539c394;
    }

loc_539c2be:
    // 0x539c2be  mov rdi,[rbp+0x2D0]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x2D0);
    // 0x539c2c5  test rdi,rdi
    // 0x539c2c8  je 0x539C394
    if (rdi_reg == nullptr) goto loc_539c394;
    // 0x539c2ce  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539c394;
    // 0x539c2d8  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c2db  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539c2de  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c2e1  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c2e7  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539c394;
    // 0x539c2f1  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c2f4  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539c2f8  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c2fb  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c301  cmp qword ptr [rbp+0x558],0
    // 0x539c309  jne 0x539C39E
    if (*reinterpret_cast<uint64_t*>(rbp + 0x558) != 0) goto loc_539c39e;
    // 0x539c30f  jmp 0x539C40E
    goto loc_539c40e;

loc_539c314:
    // 0x539c314  mov rdi,[rbp+0x68]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x68);
    // 0x539c318  test rdi,rdi
    // 0x539c31b  je 0x539C269
    if (rdi_reg == nullptr) goto loc_539c269;
    // 0x539c321  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539c269;
    // 0x539c32b  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c32e  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539c331  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c334  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c33a  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539c269;
    // 0x539c344  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c347  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539c34b  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c34e  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c354  jmp 0x539C269
    goto loc_539c269;

loc_539c359:
    // 0x539c359  mov rcx,[rbp+0x2C0]
    rcx = *reinterpret_cast<void**>(rbp + 0x2C0);
    // 0x539c360  test rcx,rcx
    // 0x539c363  je short 0x539C394
    if (rcx == nullptr) goto loc_539c394;
    // 0x539c365  mov rdx,[rcx+8]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 8);
    // 0x539c369  test rdx,rdx
    // 0x539c36c  je short 0x539C38A
    if (rdx == nullptr) goto loc_539c38a;
    // 0x539c36e  lock dec dword ptr [rdx+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdx) + 0xC) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdx) + 0xC) != 0) goto loc_539c38a;
    // 0x539c374  mov rax,[rdx]
    rax = *reinterpret_cast<void**>(rdx);
    // 0x539c377  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539c37b  mov rsi,rcx
    rsi_reg = rcx;
    // 0x539c37e  mov rcx,rdx
    rcx = rdx;
    // 0x539c381  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c387  mov rcx,rsi
    rcx = rsi_reg;

loc_539c38a:
    // 0x539c38a  mov edx,0x20
    edx32 = 0x20;
    // 0x539c38f  call 0xE935700
    boundary::allocator_free(nullptr, edx32);

loc_539c394:
    // 0x539c394  cmp qword ptr [rbp+0x558],0
    // 0x539c39c  je short 0x539C40E
    if (*reinterpret_cast<uint64_t*>(rbp + 0x558) == 0) goto loc_539c40e;

loc_539c39e:
    // 0x539c39e  mov rdx,[rbp+0x530]
    rdx = *reinterpret_cast<void**>(rbp + 0x530);
    // 0x539c3a5  mov rcx,[rdx+0x30]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdx) + 0x30);
    // 0x539c3a9  mov byte ptr [rbp+0x48],0
    *reinterpret_cast<uint8_t*>(rbp + 0x48) = 0;
    // 0x539c3ad  xor eax,eax
    eax = 0;
    // 0x539c3af  mov r8,[rbp+0x538]
    r8v = *reinterpret_cast<void**>(rbp + 0x538);
    // 0x539c3b6  cmp byte ptr [r8+0x14],0x1C
    // 0x539c3bb  sete al
    al = (*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r8v) + 0x14) == 0x1C) ? 1 : 0;
    // 0x539c3be  shl eax,4
    eax = static_cast<uint8_t>(al) << 4;
    // 0x539c3c1  add rax,rbx
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rbx));
    // 0x539c3c4  add rax,0x1068
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x1068);
    // 0x539c3ca  lea r8,[rbp+0x10]
    r8v = rbp + 0x10;
    // 0x539c3ce  mov [rsp+0x48],r8
    *reinterpret_cast<void**>(rsp + 0x48) = r8v;
    // 0x539c3d3  mov r8,[rbp+0x598]
    r8v = *reinterpret_cast<void**>(rbp + 0x598);
    // 0x539c3da  mov [rsp+0x20],r8
    *reinterpret_cast<void**>(rsp + 0x20) = r8v;
    // 0x539c3df  mov [rsp+0x30],rax
    *reinterpret_cast<void**>(rsp + 0x30) = rax;
    // 0x539c3e4  mov dword ptr [rsp+0x40],0
    *reinterpret_cast<uint32_t*>(rsp + 0x40) = 0;
    // 0x539c3ec  mov qword ptr [rsp+0x38],0
    *reinterpret_cast<void**>(rsp + 0x38) = nullptr;
    // 0x539c3f5  mov byte ptr [rsp+0x28],0
    *reinterpret_cast<uint8_t*>(rsp + 0x28) = 0;
    // 0x539c3fa  mov r8,[rbp+0x5A0]
    r8v = *reinterpret_cast<void**>(rbp + 0x5A0);
    // 0x539c401  mov r9,[rbp+0x558]
    r9v = *reinterpret_cast<void**>(rbp + 0x558);
    // 0x539c408  call 0x6A5E8F0
    sub_6a5e8f0(rcx, rdx, r8v, r9v, nullptr);

loc_539c40e:
    // 0x539c40e  cmp byte ptr [rbp+0x628],0
    // 0x539c415  je 0x539C4A1
    if (stack_a6 == 0) goto loc_539c4a1;
    // 0x539c41b  mov qword ptr [rbp+0x50],0
    *reinterpret_cast<void**>(rbp + 0x50) = nullptr;
    // 0x539c423  mov dword ptr [rbp+0x58],0
    *reinterpret_cast<uint32_t*>(rbp + 0x58) = 0;
    // 0x539c42a  mov rax,[rbp+0x598]
    rax = *reinterpret_cast<void**>(rbp + 0x598);
    // 0x539c431  mov rcx,[rax+0x68]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x68);
    // 0x539c435  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x539c438  mov rax,[rax+0x260]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x260);
    // 0x539c43f  lea r9,[rbp+0x50]
    r9v = rbp + 0x50;
    // 0x539c443  mov rdx,[rbp+0x5A0]
    rdx = *reinterpret_cast<void**>(rbp + 0x5A0);
    // 0x539c44a  mov r8,[rbp+0x620]
    r8v = stack_a5;
    // 0x539c451  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c457  nop
    // 0x539c458  test al,al
    // 0x539c45a  je short 0x539C4A1
    al = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rax) & 0xFF);
    if (al == 0) goto loc_539c4a1;
    // 0x539c45c  mov rcx,[rbp+0x5A0]
    rcx = *reinterpret_cast<void**>(rbp + 0x5A0);
    // 0x539c463  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x539c466  mov rax,[rax+0x10]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x10);
    // 0x539c46a  lea rsi,[rbp+0x50]
    rsi_reg = rbp + 0x50;
    // 0x539c46e  mov rdx,rsi
    rdx = rsi_reg;
    // 0x539c471  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c477  nop
    // 0x539c478  mov [rsp+0x30],r13b
    *reinterpret_cast<uint8_t*>(rsp + 0x30) = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(r13) & 0xFF);
    // 0x539c47d  mov [rsp+0x20],rsi
    *reinterpret_cast<void**>(rsp + 0x20) = rsi_reg;
    // 0x539c482  mov byte ptr [rsp+0x28],0
    *reinterpret_cast<uint8_t*>(rsp + 0x28) = 0;
    // 0x539c487  mov rcx,rbx
    rcx = rbx;
    // 0x539c48a  mov rdx,[rbp+0x530]
    rdx = *reinterpret_cast<void**>(rbp + 0x530);
    // 0x539c491  mov r8,[rbp+0x5A0]
    r8v = *reinterpret_cast<void**>(rbp + 0x5A0);
    // 0x539c498  mov r9,rax
    r9v = rax;
    // 0x539c49b  call 0x539B7C0
    sub_539b7c0(rcx, rdx, r8v, r9v, stack_a5, stack_a6, stack_a7);

loc_539c4a1:
    // 0x539c4a1  mov rsi,[rbp+0x578]
    rsi_reg = *reinterpret_cast<void**>(rbp + 0x578);
    // 0x539c4a8  test rsi,rsi
    // 0x539c4ab  je short 0x539C4D8
    if (rsi_reg == nullptr) goto loc_539c4d8;
    // 0x539c4ad  lock dec dword ptr [rsi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rsi_reg) + 8) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rsi_reg) + 8) != 0) goto loc_539c4d8;
    // 0x539c4b3  mov rax,[rsi]
    rax = *reinterpret_cast<void**>(rsi_reg);
    // 0x539c4b6  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539c4b9  mov rcx,rsi
    rcx = rsi_reg;
    // 0x539c4bc  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c4c2  lock dec dword ptr [rsi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rsi_reg) + 0xC) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rsi_reg) + 0xC) != 0) goto loc_539c4d8;
    // 0x539c4c8  mov rax,[rsi]
    rax = *reinterpret_cast<void**>(rsi_reg);
    // 0x539c4cb  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539c4cf  mov rcx,rsi
    rcx = rsi_reg;
    // 0x539c4d2  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }

loc_539c4d8:
    // 0x539c4d8  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x539c4db  mov rsi,[rbp+0x500]
    rsi_reg = *reinterpret_cast<void**>(rbp + 0x500);
    // 0x539c4e2  movups [rbp+0x4F8],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x4F8) = xmm0;
    // 0x539c4e9  test rsi,rsi
    // 0x539c4ec  je short 0x539C55B
    if (rsi_reg == nullptr) goto loc_539c55b;
    // 0x539c4ee  lock dec dword ptr [rsi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rsi_reg) + 8) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rsi_reg) + 8) != 0) goto loc_539c519;
    // 0x539c4f4  mov rax,[rsi]
    rax = *reinterpret_cast<void**>(rsi_reg);
    // 0x539c4f7  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539c4fa  mov rcx,rsi
    rcx = rsi_reg;
    // 0x539c4fd  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c503  lock dec dword ptr [rsi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rsi_reg) + 0xC) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rsi_reg) + 0xC) != 0) goto loc_539c519;
    // 0x539c509  mov rax,[rsi]
    rax = *reinterpret_cast<void**>(rsi_reg);
    // 0x539c50c  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539c510  mov rcx,rsi
    rcx = rsi_reg;
    // 0x539c513  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }

loc_539c519:
    // 0x539c519  mov rsi,[rbp+0x500]
    rsi_reg = *reinterpret_cast<void**>(rbp + 0x500);
    // 0x539c520  mov qword ptr [rbp+0x508],0
    *reinterpret_cast<void**>(rbp + 0x508) = nullptr;
    // 0x539c52b  test rsi,rsi
    // 0x539c52e  je short 0x539C55B
    if (rsi_reg == nullptr) goto loc_539c55b;
    // 0x539c530  lock dec dword ptr [rsi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rsi_reg) + 8) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rsi_reg) + 8) != 0) goto loc_539c55b;
    // 0x539c536  mov rax,[rsi]
    rax = *reinterpret_cast<void**>(rsi_reg);
    // 0x539c539  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539c53c  mov rcx,rsi
    rcx = rsi_reg;
    // 0x539c53f  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c545  lock dec dword ptr [rsi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rsi_reg) + 0xC) -= 1;
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rsi_reg) + 0xC) != 0) goto loc_539c55b;
    // 0x539c54b  mov rax,[rsi]
    rax = *reinterpret_cast<void**>(rsi_reg);
    // 0x539c54e  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539c552  mov rcx,rsi
    rcx = rsi_reg;
    // 0x539c555  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }

loc_539c55b:
    // 0x539c55b  cmp byte ptr [rbp+0x4F0],1
    // 0x539c562  jne short 0x539C571
    if (*reinterpret_cast<uint8_t*>(rbp + 0x4F0) != 1) goto loc_539c571;
    // 0x539c564  mov rcx,[rbp+0x4E8]
    rcx = *reinterpret_cast<void**>(rbp + 0x4E8);
    // 0x539c56b  call 0x3B2020
    sub_3b2020(rcx);
    // 0x539c570  nop

loc_539c571:
    // 0x539c571  add rsp,0x638
    // 0x539c578  pop rbx
    // 0x539c579  pop rdi
    // 0x539c57a  pop rsi
    // 0x539c57b  pop r12
    // 0x539c57d  pop r13
    // 0x539c57f  pop r14
    // 0x539c581  pop r15
    // 0x539c583  pop rbp
    // 0x539c584  ret
    return;


loc_539c585:
    // 0x539c585  xor esi,esi
    rsi_reg = nullptr;

loc_539c587:
    // 0x539c587  lea rax,[0xF5AFB66]
    rax = reinterpret_cast<void*>(data::F5AFB66 + imageBase());
    // 0x539c58e  mov [rbp+0x400],rax
    *reinterpret_cast<void**>(rbp + 0x400) = rax;
    // 0x539c595  mov qword ptr [rbp+0x408],0x19
    *reinterpret_cast<uint64_t*>(rbp + 0x408) = 0x19;
    // 0x539c5a0  mov word ptr [rsp+0x20],0
    *reinterpret_cast<uint16_t*>(rsp + 0x20) = 0;
    // 0x539c5a7  lea rdx,[rbp+0x50]
    rdx = rbp + 0x50;
    // 0x539c5ab  lea r9,[rbp+0x400]
    r9v = rbp + 0x400;
    // 0x539c5b2  mov rcx,r12
    rcx = r12;
    // 0x539c5b5  mov r8d,2
    r8d32 = 2;
    // 0x539c5bb  call 0x5418DE0
    sub_5418de0(rcx, rdx, 2, r9v, 0);
    // 0x539c5c1  lea rcx,[rbp+0x50]
    rcx = rbp + 0x50;
    // 0x539c5c5  call 0x4DEF080
    al = sub_4def080(rcx);
    // 0x539c5cb  test al,al
    // 0x539c5cd  je 0x539C6E5
    if (al == 0) goto loc_539c6e5;
    // 0x539c5d3  mov rax,[rdi+0x18]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi_reg) + 0x18);
    // 0x539c5d7  mov byte ptr [rax+0x78],1
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rax) + 0x78) = 1;
    // 0x539c5db  mov rcx,[rax+0x60]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x60);
    // 0x539c5df  mov rdx,[rax+0x58]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x58);
    // 0x539c5e3  add rcx,rdx
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + reinterpret_cast<uintptr_t>(rdx));
    // 0x539c5e6  dec rcx
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 1);
    // 0x539c5e9  mov rdx,[rax+0x48]
    rdx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x48);
    // 0x539c5ed  mov rax,[rax+0x50]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x50);
    // 0x539c5f1  dec rax
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) - 1);
    // 0x539c5f4  and rax,rcx
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) & reinterpret_cast<uintptr_t>(rcx));
    // 0x539c5f7  mov rax,[rdx+rax*8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdx) + reinterpret_cast<uintptr_t>(rax) * 8);
    // 0x539c5fb  movups xmm0,[rax]
    xmm0 = *reinterpret_cast<__m128*>(rax);
    // 0x539c5fe  movaps [rbp+0x450],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x450) = xmm0;
    // 0x539c605  movups xmm0,[rax+0x10]
    xmm0 = *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rax) + 0x10);
    // 0x539c609  movaps [rbp+0x460],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x460) = xmm0;
    // 0x539c610  movups xmm0,[rax+0x20]
    xmm0 = *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rax) + 0x20);
    // 0x539c614  movaps [rbp+0x470],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x470) = xmm0;
    // 0x539c61b  movups xmm0,[rax+0x30]
    xmm0 = *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rax) + 0x30);
    // 0x539c61f  movaps [rbp+0x480],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x480) = xmm0;
    // 0x539c626  mov qword ptr [rbp+0x3F8],0
    *reinterpret_cast<uint64_t*>(rbp + 0x3F8) = 0;
    // 0x539c631  mov rax,[rbx+0x1180]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x1180);
    // 0x539c638  mov rcx,[rax+0x1D0]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x1D0);
    // 0x539c63f  test rcx,rcx
    // 0x539c642  lea rsi,[0x129C1210]
    rsi_reg = reinterpret_cast<void*>(data::DATA_129C1210 + imageBase());
    // 0x539c649  cmove rcx,rsi
    if (rcx == nullptr) rcx = rsi_reg;
    // 0x539c64d  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x539c650  test rax,rax
    // 0x539c653  je short 0x539C659
    if (rax == nullptr) goto loc_539c659;
    // 0x539c655  movzx eax,word ptr [rax+0x10]
    eax = *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(rax) + 0x10);

loc_539c659:
    // 0x539c659  mov rax,[rcx+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 8);
    // 0x539c65d  test rax,rax
    // 0x539c660  je 0x539C74C
    if (rax == nullptr) goto loc_539c74c;
    // 0x539c666  lock inc dword ptr [rax+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rax) + 8) += 1;
    // 0x539c66a  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x539c66d  mov rdi,[rcx+8]
    rdi_reg = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 8);
    // 0x539c671  mov rdx,[rbp+0x3F8]
    rdx = *reinterpret_cast<void**>(rbp + 0x3F8);
    // 0x539c678  shl rdx,4
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) << 4);
    // 0x539c67c  lea rcx,[rdx+rbp]
    rcx = static_cast<uint8_t*>(rdx) + reinterpret_cast<uintptr_t>(rbp);
    // 0x539c680  add rcx,0x378
    rcx = static_cast<uint8_t*>(rcx) + 0x378;
    // 0x539c687  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x539c68a  movups [rbp+rdx+0x378],xmm0
    *reinterpret_cast<__m128*>(rbp + reinterpret_cast<uintptr_t>(rdx) + 0x378) = xmm0;
    // 0x539c692  test rdi,rdi
    // 0x539c695  je 0x539C770
    if (rdi_reg == nullptr) goto loc_539c770;
    // 0x539c69b  lock inc dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) += 1;
    // 0x539c69f  mov [rcx],rax
    *reinterpret_cast<void**>(rcx) = rax;
    // 0x539c6a2  mov [rcx+8],rdi
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 8) = rdi_reg;
    // 0x539c6a6  inc qword ptr [rbp+0x3F8]
    *reinterpret_cast<uint64_t*>(rbp + 0x3F8) += 1;
    // 0x539c6ad  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    // 0x539c6b1  jne 0x539C782
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539c782;
    // 0x539c6b7  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c6ba  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539c6bd  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c6c0  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c6c6  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    // 0x539c6ca  jne 0x539C782
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539c782;
    // 0x539c6d0  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c6d3  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539c6d7  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c6da  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c6e0  jmp 0x539C782
    goto loc_539c782;

loc_539c6e5:
    // 0x539c6e5  test sil,sil
    // 0x539c6e8  jne 0x539D2DC
    if ((reinterpret_cast<uintptr_t>(rsi_reg) & 0xFF) != 0) goto loc_539d2dc;
    // 0x539c6ee  lea rcx,[rbp+0x50]
    rcx = rbp + 0x50;
    // 0x539c6f2  call 0x4DEA990
    sub_4dea990(rcx);
    // 0x539c6f7  jmp 0x539C4A1
    goto loc_539c4a1;

loc_539c6fc:
    // 0x539c6fc  lea rcx,[rbp+0x580]
    rcx = rbp + 0x580;
    // 0x539c703  lea rdx,[rbp+0x50]
    rdx = rbp + 0x50;
    // 0x539c707  call 0x6ADB8B0
    sub_6adb8b0(rcx, rdx);
    // 0x539c70d  jmp 0x539CA4F
    goto loc_539ca4f;

loc_539c712:
    // 0x539c712  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x539c715  movaps [rbp+0x2C0],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x2C0) = xmm0;
    // 0x539c71c  mov rax,[rbp+0xA0]
    rax = *reinterpret_cast<void**>(rbp + 0xA0);
    // 0x539c723  test rax,rax
    // 0x539c726  je 0x539CA12
    if (rax == nullptr) goto loc_539ca12;
    // 0x539c72c  lock inc dword ptr [rax+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rax) + 8) += 1;
    // 0x539c730  mov rax,[rbp+0xA0]
    rax = *reinterpret_cast<void**>(rbp + 0xA0);
    // 0x539c737  jmp 0x539CA14
    goto loc_539ca14;

loc_539c73c:
    // 0x539c73c  mov qword ptr [rbp+0x580],0
    *reinterpret_cast<uint64_t*>(rbp + 0x580) = 0;
    // 0x539c747  jmp 0x539CA4F
    goto loc_539ca4f;

loc_539c74c:
    // 0x539c74c  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x539c74f  mov rdx,[rbp+0x3F8]
    rdx = *reinterpret_cast<void**>(rbp + 0x3F8);
    // 0x539c756  shl rdx,4
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) << 4);
    // 0x539c75a  lea rcx,[rdx+rbp]
    rcx = static_cast<uint8_t*>(rdx) + reinterpret_cast<uintptr_t>(rbp);
    // 0x539c75e  add rcx,0x378
    rcx = static_cast<uint8_t*>(rcx) + 0x378;
    // 0x539c765  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x539c768  movups [rbp+rdx+0x378],xmm0
    *reinterpret_cast<__m128*>(rbp + reinterpret_cast<uintptr_t>(rdx) + 0x378) = xmm0;

loc_539c770:
    // 0x539c770  mov [rcx],rax
    *reinterpret_cast<void**>(rcx) = rax;
    // 0x539c773  mov qword ptr [rcx+8],0
    *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rcx) + 8) = 0;
    // 0x539c77b  inc qword ptr [rbp+0x3F8]
    *reinterpret_cast<uint64_t*>(rbp + 0x3F8) += 1;

loc_539c782:
    // 0x539c782  mov rax,[rbp+0x4F8]
    rax = *reinterpret_cast<void**>(rbp + 0x4F8);
    // 0x539c789  test rax,rax
    // 0x539c78c  je short 0x539C79E
    if (rax == nullptr) goto loc_539c79e;
    // 0x539c78e  cmp byte ptr [rax],0
    // 0x539c791  jne short 0x539C79E
    if (*reinterpret_cast<uint8_t*>(rax) != 0) goto loc_539c79e;
    // 0x539c793  mov dword ptr [0],0xDEADC0DE
    *reinterpret_cast<volatile uint32_t*>(0) = 0xDEADC0DE;

loc_539c79e:
    // 0x539c79e  mov r14,[rbp+0x508]
    r14 = *reinterpret_cast<void**>(rbp + 0x508);
    // 0x539c7a5  mov byte ptr [rbp+0x528],0
    *reinterpret_cast<uint8_t*>(rbp + 0x528) = 0;
    // 0x539c7ac  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x539c7af  movaps [rbp+0x2B0],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x2B0) = xmm0;
    // 0x539c7b6  mov rcx,[rbp+0x588]
    rcx = *reinterpret_cast<void**>(rbp + 0x588);
    // 0x539c7bd  movzx ebx,byte ptr [rcx+0x74]
    rbx = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(rbx) & ~static_cast<uintptr_t>(0xFF)) | static_cast<uintptr_t>(*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rcx) + 0x74)));
    // 0x539c7c1  mov rax,[rbp+0x5A8]
    rax = *reinterpret_cast<void**>(rbp + 0x5A8);
    // 0x539c7c8  mov rax,[rax+0x1180]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x1180);
    // 0x539c7cf  mov rax,[rax+0x1D0]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x1D0);
    // 0x539c7d6  test rax,rax
    // 0x539c7d9  cmovne rsi,rax
    if (rax != nullptr) rsi_reg = rax;
    // 0x539c7dd  mov r15,[rcx+0x30]
    r15 = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x30);
    // 0x539c7e1  movaps [rbp+0x540],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x540) = xmm0;
    // 0x539c7e8  mov rax,[rsi]
    rax = *reinterpret_cast<void**>(rsi_reg);
    // 0x539c7eb  test rax,rax
    // 0x539c7ee  je short 0x539C7F4
    if (rax == nullptr) goto loc_539c7f4;
    // 0x539c7f0  movzx eax,word ptr [rax+0x10]
    eax = *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(rax) + 0x10);

loc_539c7f4:
    // 0x539c7f4  mov rax,[rsi+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi_reg) + 8);
    // 0x539c7f8  test rax,rax
    // 0x539c7fb  je short 0x539C807
    if (rax == nullptr) goto loc_539c807;
    // 0x539c7fd  lock inc dword ptr [rax+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rax) + 8) += 1;
    // 0x539c801  mov rax,[rsi+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi_reg) + 8);
    // 0x539c805  jmp short 0x539C809
    goto loc_539c809;

loc_539c807:
    // 0x539c807  xor eax,eax
    eax = 0;

loc_539c809:
    // 0x539c809  mov rcx,[rsi]
    rcx = *reinterpret_cast<void**>(rsi_reg);
    // 0x539c80c  mov [rbp+0x540],rcx
    *reinterpret_cast<void**>(rbp + 0x540) = rcx;
    // 0x539c813  mov rdi,[rbp+0x548]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x548);
    // 0x539c81a  mov [rbp+0x548],rax
    *reinterpret_cast<void**>(rbp + 0x548) = rax;
    // 0x539c821  test rdi,rdi
    // 0x539c824  je short 0x539C852
    if (rdi_reg == nullptr) goto loc_539c852;
    // 0x539c826  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    // 0x539c82a  jne short 0x539C852
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539c852;
    // 0x539c82c  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c82f  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539c832  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c835  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c83b  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    // 0x539c83f  jne short 0x539C852
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539c852;
    // 0x539c841  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c844  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539c848  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c84b  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }

loc_539c852:
    // 0x539c852  lea rax,[rbp+0x510]
    rax = rbp + 0x510;
    // 0x539c859  mov [rsp+0x48],rax
    *reinterpret_cast<void**>(rsp + 0x48) = rax;
    // 0x539c85e  lea rax,[rbp+0x2B0]
    rax = rbp + 0x2B0;
    // 0x539c865  mov [rsp+0x40],rax
    *reinterpret_cast<void**>(rsp + 0x40) = rax;
    // 0x539c86a  mov [rsp+0x38],bx
    *reinterpret_cast<uint16_t*>(rsp + 0x38) = static_cast<uint16_t>(reinterpret_cast<uintptr_t>(rbx) & 0xFFFF);
    // 0x539c86f  mov [rsp+0x30],r15
    *reinterpret_cast<void**>(rsp + 0x30) = r15;
    // 0x539c874  lea rax,[rbp+0x570]
    rax = rbp + 0x570;
    // 0x539c87b  mov [rsp+0x28],rax
    *reinterpret_cast<void**>(rsp + 0x28) = rax;
    // 0x539c880  lea rax,[rbp+0x540]
    rax = rbp + 0x540;
    // 0x539c887  mov [rsp+0x20],rax
    *reinterpret_cast<void**>(rsp + 0x20) = rax;
    // 0x539c88c  lea rdi,[rbp+0x2C0]
    rdi_reg = rbp + 0x2C0;
    // 0x539c893  lea rdx,[rbp+0x450]
    rdx = rbp + 0x450;
    // 0x539c89a  lea r8,[rbp+0x50]
    r8v = rbp + 0x50;
    // 0x539c89e  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c8a1  xor r9d,r9d
    r9v = nullptr;
    // 0x539c8a4  call 0x668D990
    sub_668d990(rcx, rdx, r8v, r9v,
        *reinterpret_cast<void**>(rsp + 0x20), *reinterpret_cast<void**>(rsp + 0x28),
        *reinterpret_cast<void**>(rsp + 0x30),
        static_cast<uint16_t>(reinterpret_cast<uintptr_t>(rbx) & 0xFFFF),
        *reinterpret_cast<void**>(rsp + 0x40), *reinterpret_cast<void**>(rsp + 0x48));
    // 0x539c8aa  mov ebx,r13d
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) & 0xFFFFFFFFULL);
    // 0x539c8ad  mov eax,[0x129C7308]
    eax = *reinterpret_cast<uint32_t*>(data::DATA_129C7308 + imageBase());
    // 0x539c8b3  mov ecx,[0x128767C8]
    ecx32 = *reinterpret_cast<uint32_t*>(data::DATA_128767C8 + imageBase());
    // 0x539c8b9  mov rdx,gs:[0x58]
    rdx = reinterpret_cast<void*>(__readgsqword(0x58));
    // 0x539c8c2  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdx) + static_cast<uintptr_t>(ecx32) * 8);
    // 0x539c8c6  cmp eax,[rcx+4]
    // 0x539c8cc  jg 0x539D331
    if (static_cast<int32_t>(eax) > *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(rcx) + 4)) goto loc_539d331;

loc_539c8d2:
    // 0x539c8d2  lea rcx,[0x129C71D0]
    rcx = reinterpret_cast<void*>(data::DATA_129C71D0 + imageBase());
    // 0x539c8d9  mov [rbp+0x4C0],rcx
    *reinterpret_cast<void**>(rbp + 0x4C0) = rcx;
    // 0x539c8e0  mov byte ptr [rbp+0x4C8],0
    *reinterpret_cast<uint8_t*>(rbp + 0x4C8) = 0;
    // 0x539c8e7  lea r13,[rbp+0x4D0]
    r13 = rbp + 0x4D0;
    // 0x539c8ee  mov qword ptr [rbp+0x4D8],0
    *reinterpret_cast<uint64_t*>(rbp + 0x4D8) = 0;
    // 0x539c8f9  mov byte ptr [rbp+0x448],0
    *reinterpret_cast<uint8_t*>(rbp + 0x448) = 0;
    // 0x539c900  lea r8,[rbp+0x410]
    r8v = rbp + 0x410;
    // 0x539c907  mov rdx,r13
    rdx = r13;
    // 0x539c90a  call 0x39A7D40
    al = sub_39a7d40(rcx, rdx, r8v, r9v);
    // 0x539c910  mov [rbp+0x4C8],al
    *reinterpret_cast<uint8_t*>(rbp + 0x4C8) = al;
    // 0x539c916  mov [rbp+0x410],rdi
    *reinterpret_cast<void**>(rbp + 0x410) = rdi_reg;
    // 0x539c91d  mov byte ptr [rbp+0x418],8
    *reinterpret_cast<uint8_t*>(rbp + 0x418) = 8;
    // 0x539c924  mov rax,[r14]
    rax = *reinterpret_cast<void**>(r14);
    // 0x539c927  mov rax,[rax+0x378]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x378);
    // 0x539c92e  lea rdx,[rbp+0x410]
    rdx = rbp + 0x410;
    // 0x539c935  mov rcx,r14
    rcx = r14;
    // 0x539c938  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*, void*) = reinterpret_cast<void(*)(void*, void*)>(rax);
        fn(rcx, rdx);
    }
    // 0x539c93f  cmp byte ptr [rbp+0x4C8],1
    // 0x539c946  jne short 0x539C963
    if (*reinterpret_cast<uint8_t*>(rbp + 0x4C8) != 1) goto loc_539c963;
    // 0x539c948  mov r8,[rbp+0x4C0]
    r8v = *reinterpret_cast<void**>(rbp + 0x4C0);
    // 0x539c94f  add r8,0x60
    r8v = static_cast<uint8_t*>(r8v) + 0x60;
    // 0x539c953  lea rcx,[0x1244FD00]
    rcx = reinterpret_cast<void*>(data::DATA_1244FD00 + imageBase());
    // 0x539c95a  mov rdx,r13
    rdx = r13;
    // 0x539c95d  call 0x77A2500
    boundary::debug_draw(rcx, rdx, r8v);

loc_539c963:
    // 0x539c963  lea rcx,[rbp+0x2C0]
    rcx = rbp + 0x2C0;
    // 0x539c96a  call 0x539DD40
    boundary::related_539dd40(rcx);
    // 0x539c96f  mov rdi,[rbp+0x548]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x548);
    // 0x539c976  test rdi,rdi
    // 0x539c979  je short 0x539C9A6
    if (rdi_reg == nullptr) goto loc_539c9a6;
    // 0x539c97b  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    // 0x539c97f  jne short 0x539C9A6
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539c9a6;
    // 0x539c981  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c984  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539c987  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c98a  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c990  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    // 0x539c994  jne short 0x539C9A6
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539c9a6;
    // 0x539c996  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c999  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539c99d  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c9a0  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }

loc_539c9a6:
    // 0x539c9a6  movzx eax,byte ptr [rbp+0x528]
    eax = *reinterpret_cast<uint8_t*>(rbp + 0x528);
    // 0x539c9ad  cmp rax,3
    // 0x539c9b1  mov r13d,ebx
    r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) & 0xFFFFFFFFULL);
    // 0x539c9b4  ja 0x539D1D9
    if (static_cast<uint64_t>(eax) > 3) goto loc_539d1d9;
    // 0x539c9ba  lea rcx,[0xF249D10]
    // 0x539c9c1  movsxd rax,[rcx+rax*4]
    // 0x539c9c5  add rax,rcx
    // 0x539c9c8  jmp rax
    if (eax == 1) goto loc_539d1cd;
    if (eax >= 2) goto loc_539c9ca;
    goto loc_539d1d9;

loc_539c9ca:
    // 0x539c9ca  mov rdi,[rbp+0x520]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x520);
    // 0x539c9d1  test rdi,rdi
    // 0x539c9d4  je 0x539D1D9
    if (rdi_reg == nullptr) goto loc_539d1d9;
    // 0x539c9da  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    // 0x539c9de  jne 0x539D1D9
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539d1d9;
    // 0x539c9e4  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539c9e7  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539c9ea  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539c9ed  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539c9f3  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    // 0x539c9f7  jne 0x539D1D9
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539d1d9;
    // 0x539c9fd  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539ca00  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539ca04  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539ca07  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539ca0d  jmp 0x539D1D9
    goto loc_539d1d9;

loc_539ca12:
    // 0x539ca12  xor eax,eax
    eax = 0;

loc_539ca14:
    // 0x539ca14  mov rcx,[rbp+0x98]
    rcx = *reinterpret_cast<void**>(rbp + 0x98);
    // 0x539ca1b  mov rdx,[rbp+0xA8]
    rdx = *reinterpret_cast<void**>(rbp + 0xA8);
    // 0x539ca22  mov [rbp+0x2C0],rcx
    *reinterpret_cast<void**>(rbp + 0x2C0) = rcx;
    // 0x539ca29  mov [rbp+0x2C8],rax
    *reinterpret_cast<void**>(rbp + 0x2C8) = rax;
    // 0x539ca30  mov [rbp+0x2D0],rdx
    *reinterpret_cast<void**>(rbp + 0x2D0) = rdx;
    // 0x539ca37  lea rcx,[rbp+0x580]
    rcx = rbp + 0x580;
    // 0x539ca3e  lea rdx,[rbp+0x50]
    rdx = rbp + 0x50;
    // 0x539ca42  lea r8,[rbp+0x2C0]
    r8v = rbp + 0x2C0;
    // 0x539ca49  call 0x6ADFE20
    sub_6adfe20(rcx, rdx, r8v);

loc_539ca4f:
    // 0x539ca4f  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x539ca52  mov rdi,[rbp+0xA0]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0xA0);
    // 0x539ca59  movups [rbp+0x98],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x98) = xmm0;
    // 0x539ca60  test rdi,rdi
    // 0x539ca63  je short 0x539CAD4
    if (rdi_reg == nullptr) goto loc_539cad4;
    // 0x539ca65  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    // 0x539ca69  jne short 0x539CA90
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539ca90;
    // 0x539ca6b  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539ca6e  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539ca71  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539ca74  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539ca7a  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    // 0x539ca7e  jne short 0x539CA90
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539ca90;
    // 0x539ca80  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539ca83  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539ca87  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539ca8a  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }

loc_539ca90:
    // 0x539ca90  mov rdi,[rbp+0xA0]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0xA0);
    // 0x539ca97  mov qword ptr [rbp+0xA8],0
    *reinterpret_cast<uint64_t*>(rbp + 0xA8) = 0;
    // 0x539caa2  test rdi,rdi
    // 0x539caa5  je short 0x539CADF
    if (rdi_reg == nullptr) goto loc_539cadf;
    // 0x539caa7  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    // 0x539caab  jne short 0x539CADF
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539cadf;
    // 0x539caad  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539cab0  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539cab3  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539cab6  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539cabc  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    // 0x539cac0  jne short 0x539CADF
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539cadf;
    // 0x539cac2  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539cac5  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539cac9  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539cacc  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539cad2  jmp short 0x539CADF
    goto loc_539cadf;

loc_539cad4:
    // 0x539cad4  mov qword ptr [rbp+0xA8],0
    *reinterpret_cast<uint64_t*>(rbp + 0xA8) = 0;

loc_539cadf:
    // 0x539cadf  mov rdi,[rbp+0x80]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x80);
    // 0x539cae6  test rdi,rdi
    // 0x539cae9  je short 0x539CB16
    if (rdi_reg == nullptr) goto loc_539cb16;
    // 0x539caeb  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    // 0x539caef  jne short 0x539CB16
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539cb16;
    // 0x539caf1  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539caf4  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539caf7  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539cafa  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539cb00  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    // 0x539cb04  jne short 0x539CB16
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539cb16;
    // 0x539cb06  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539cb09  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539cb0d  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539cb10  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }

loc_539cb16:
    // 0x539cb16  mov rdx,[rbp+0x620]
    rdx = *reinterpret_cast<void**>(rbp + 0x620);
    // 0x539cb1d  movq xmm2,[rdx]
    xmm2 = _mm_castsi128_ps(_mm_loadl_epi64(reinterpret_cast<__m128i*>(rdx)));
    // 0x539cb21  mov ecx,[rdx]
    ecx32 = *reinterpret_cast<uint32_t*>(rdx);
    // 0x539cb23  lea eax,[rcx+1]
    eax = ecx32 + 1;
    // 0x539cb26  movq xmm1,[rdx+4]
    xmm1 = _mm_castsi128_ps(_mm_loadl_epi64(reinterpret_cast<__m128i*>(static_cast<uint8_t*>(rdx) + 4)));
    // 0x539cb2b  pcmpeqd xmm3,xmm3
    xmm3 = _mm_castsi128_ps(_mm_set1_epi32(-1));
    // 0x539cb2f  movdqa xmm0,xmm1
    xmm0 = xmm1;
    // 0x539cb33  psubd xmm0,xmm3
    xmm0 = _mm_castsi128_ps(_mm_sub_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm3)));
    // 0x539cb37  punpckldq xmm2,xmm1
    xmm2 = _mm_castsi128_ps(_mm_unpacklo_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm1)));
    // 0x539cb3b  pshufd xmm2,xmm2,0x38
    xmm2 = _mm_castsi128_ps(_mm_shuffle_epi32(_mm_castps_si128(xmm2), 0x38));
    // 0x539cb40  paddd xmm2,[0xF0FF220]
    xmm2 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm2), *reinterpret_cast<const __m128i*>(data::F0FF220 + imageBase())));
    // 0x539cb48  cvtdq2ps xmm4,xmm0
    xmm4 = _mm_cvtepi32_ps(_mm_castps_si128(xmm0));
    // 0x539cb4b  cvtdq2ps xmm2,xmm2
    xmm2 = _mm_cvtepi32_ps(_mm_castps_si128(xmm2));
    // 0x539cb4e  movaps [rbp+0x4C0],xmm2
    *reinterpret_cast<__m128*>(rbp + 0x4C0) = xmm2;
    // 0x539cb55  movlps [rbp+0x4D0],xmm4
    *reinterpret_cast<uint64_t*>(rbp + 0x4D0) = static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm4)));
    // 0x539cb5c  movlps [rbp+0x570],xmm2
    *reinterpret_cast<uint64_t*>(rbp + 0x570) = static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm2)));
    // 0x539cb63  movlps [rbp+0x50],xmm2
    *reinterpret_cast<uint64_t*>(rbp + 0x50) = static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm2)));
    // 0x539cb67  movhlps xmm2,xmm2
    xmm2 = _mm_movehl_ps(xmm2, xmm2);
    // 0x539cb6a  movss [rbp+0x578],xmm2
    *reinterpret_cast<float*>(rbp + 0x578) = _mm_cvtss_f32(xmm2);
    // 0x539cb72  dec ecx
    ecx32 -= 1;
    // 0x539cb74  mov [rbp+0x540],ecx
    *reinterpret_cast<uint32_t*>(rbp + 0x540) = ecx32;
    // 0x539cb7a  paddd xmm1,xmm3
    xmm1 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm3)));
    // 0x539cb7e  movq [rbp+0x544],xmm1
    *reinterpret_cast<uint64_t*>(rbp + 0x544) = static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm1)));
    // 0x539cb86  mov [rbp+0x49C],eax
    *reinterpret_cast<uint32_t*>(rbp + 0x49C) = eax;
    // 0x539cb8c  movq [rbp+0x4A0],xmm0
    *reinterpret_cast<uint64_t*>(rbp + 0x4A0) = static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm0)));
    // 0x539cb94  movss [rbp+0x58],xmm2
    *reinterpret_cast<float*>(rbp + 0x58) = _mm_cvtss_f32(xmm2);
    // 0x539cb99  lea rax,[rbp+0x570]
    rax = rbp + 0x570;
    // 0x539cba0  mov [rsp+0x28],rax
    *reinterpret_cast<void**>(rsp + 0x28) = rax;
    // 0x539cba5  lea rax,[rbp+0x49C]
    rax = rbp + 0x49C;
    // 0x539cbac  mov [rsp+0x20],rax
    *reinterpret_cast<void**>(rsp + 0x20) = rax;
    // 0x539cbb1  lea rdx,[rbp+0x50]
    rdx = rbp + 0x50;
    // 0x539cbb5  lea r8,[rbp+0x4C0]
    r8v = rbp + 0x4C0;
    // 0x539cbbc  lea r9,[rbp+0x540]
    r9v = rbp + 0x540;
    // 0x539cbc3  mov rcx,[rbp+0x598]
    rcx = *reinterpret_cast<void**>(rbp + 0x598);
    // 0x539cbca  call 0x539D8C0
    boundary::related_539d8c0(rcx, rdx, r8v, r9v,
        *reinterpret_cast<void**>(rsp + 0x20), *reinterpret_cast<void**>(rsp + 0x28));
    // 0x539cbd0  movups xmm0,[0x12938BDC]
    xmm0 = *reinterpret_cast<__m128*>(data::DATA_12938BDC + imageBase());
    // 0x539cbd7  movaps [rbp+0x2C0],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x2C0) = xmm0;
    // 0x539cbde  movups xmm0,[0x12938BEC]
    xmm0 = *reinterpret_cast<__m128*>(data::DATA_12938BEC + imageBase());
    // 0x539cbe5  movaps [rbp+0x2D0],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x2D0) = xmm0;
    // 0x539cbec  movups xmm0,[0x12938BFC]
    xmm0 = *reinterpret_cast<__m128*>(data::DATA_12938BFC + imageBase());
    // 0x539cbf3  movaps [rbp+0x2E0],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x2E0) = xmm0;
    // 0x539cbfa  movups xmm0,[0x12938C0C]
    xmm0 = *reinterpret_cast<__m128*>(data::DATA_12938C0C + imageBase());
    // 0x539cc01  movaps [rbp+0x2F0],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x2F0) = xmm0;
    // 0x539cc08  mov dword ptr [rbp+0x378],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x378) = 0x3F800000;
    // 0x539cc12  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x539cc15  movups [rbp+0x37C],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x37C) = xmm0;
    // 0x539cc1c  mov dword ptr [rbp+0x38C],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x38C) = 0x3F800000;
    // 0x539cc26  movups [rbp+0x390],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x390) = xmm0;
    // 0x539cc2d  mov qword ptr [rbp+0x3A0],0x3F800000
    *reinterpret_cast<uint64_t*>(rbp + 0x3A0) = 0x3F800000;
    // 0x539cc38  mov dword ptr [rbp+0x3B4],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x3B4) = 0x3F800000;
    // 0x539cc42  movd xmm1,[rbp+0x578]
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(*reinterpret_cast<int32_t*>(rbp + 0x578)));
    // 0x539cc4a  movsd xmm2,[rbp+0x570]
    xmm2 = _mm_castsi128_ps(_mm_loadl_epi64(reinterpret_cast<__m128i*>(rbp + 0x570)));
    // 0x539cc52  movsd [rbp+0x3A8],xmm2
    *reinterpret_cast<uint64_t*>(rbp + 0x3A8) = static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm2)));
    // 0x539cc5a  movd [rbp+0x3B0],xmm1
    *reinterpret_cast<uint32_t*>(rbp + 0x3B0) = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(xmm1)));
    // 0x539cc62  mov dword ptr [rbp+0x410],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x410) = 0x3F800000;
    // 0x539cc6c  movups [rbp+0x414],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x414) = xmm0;
    // 0x539cc73  mov dword ptr [rbp+0x424],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x424) = 0x3F800000;
    // 0x539cc7d  movups [rbp+0x428],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x428) = xmm0;
    // 0x539cc84  mov qword ptr [rbp+0x438],0x3F800000
    *reinterpret_cast<uint64_t*>(rbp + 0x438) = 0x3F800000;
    // 0x539cc8f  mov dword ptr [rbp+0x44C],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x44C) = 0x3F800000;
    // 0x539cc99  movsd xmm0,[rbx+0x658]
    xmm0 = _mm_castsi128_ps(_mm_loadl_epi64(reinterpret_cast<__m128i*>(static_cast<uint8_t*>(rbx) + 0x658)));
    // 0x539cca1  xorps xmm0,[0xEF3F050]
    xmm0 = _mm_xor_ps(xmm0, *reinterpret_cast<__m128*>(data::EF3F050 + imageBase()));
    // 0x539cca8  mov eax,0x80000000
    eax = 0x80000000;
    // 0x539ccad  xor eax,[rbx+0x660]
    eax ^= *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rbx) + 0x660);
    // 0x539ccb3  movlps [rbp+0x440],xmm0
    *reinterpret_cast<uint64_t*>(rbp + 0x440) = static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm0)));
    // 0x539ccba  mov [rbp+0x448],eax
    *reinterpret_cast<uint32_t*>(rbp + 0x448) = eax;
    // 0x539ccc0  lea rcx,[rbp+0x50]
    rcx = rbp + 0x50;
    // 0x539ccc4  lea rdx,[rbp+0x410]
    rdx = rbp + 0x410;
    // 0x539cccb  lea r8,[rbp+0x378]
    r8v = rbp + 0x378;
    // 0x539ccd2  call 0xAA6580
    sub_aa6580(rcx, rdx, r8v);
    // 0x539ccd8  movaps xmm0,[rbp+0x50]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x50);
    // 0x539ccdc  movdqa xmm1,[rbp+0x60]
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0x60);
    // 0x539cce1  movaps xmm2,[rbp+0x70]
    xmm2 = *reinterpret_cast<__m128*>(rbp + 0x70);
    // 0x539cce5  movdqa xmm3,[rbp+0x80]
    xmm3 = *reinterpret_cast<__m128*>(rbp + 0x80);
    // 0x539cced  movaps [rbp+0x2C0],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x2C0) = xmm0;
    // 0x539ccf4  movdqa [rbp+0x2D0],xmm1
    *reinterpret_cast<__m128*>(rbp + 0x2D0) = xmm1;
    // 0x539ccfc  movaps [rbp+0x2E0],xmm2
    *reinterpret_cast<__m128*>(rbp + 0x2E0) = xmm2;
    // 0x539cd03  movdqa [rbp+0x2F0],xmm3
    *reinterpret_cast<__m128*>(rbp + 0x2F0) = xmm3;
    // 0x539cd0b  mov rcx,[rbp+0x5A0]
    rcx = *reinterpret_cast<void**>(rbp + 0x5A0);
    // 0x539cd12  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x539cd15  mov rax,[rax+0x1A0]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 0x1A0);
    // 0x539cd1c  call qword ptr [0xF99FFA0]
    {
        void* (*fn)(void*) = reinterpret_cast<void* (*)(void*)>(rax);
        rax = fn(rcx);
    }
    // 0x539cd23  mov r14,rax
    r14 = rax;
    // 0x539cd26  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<void**>(data::DATA_1233E1A8 + imageBase());
    // 0x539cd2d  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x539cd30  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539cd34  mov edx,0x1C0
    edx32 = 0x1C0;
    // 0x539cd39  call qword ptr [0xF99FFA0]
    {
        void* (*fn)(void*, uint32_t) = reinterpret_cast<void* (*)(void*, uint32_t)>(rax);
        rax = fn(rcx, edx32);
    }
    // 0x539cd40  mov rdi,rax
    rdi_reg = rax;
    // 0x539cd43  test rax,rax
    // 0x539cd46  je 0x539D2F8
    if (rax == nullptr) goto loc_539d2f8;

loc_539cd4c:
    // 0x539cd4c  mov rbx,0x100000001
    rbx = reinterpret_cast<void*>(0x100000001ULL);
    // 0x539cd56  mov [rdi+8],rbx
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi_reg) + 8) = rbx;
    // 0x539cd5a  lea rax,[0xEFCF810]
    rax = reinterpret_cast<void*>(data::EFCF810 + imageBase());
    // 0x539cd61  mov [rdi],rax
    *reinterpret_cast<void**>(rdi_reg) = rax;
    // 0x539cd64  mov rsi,[r14+0x28]
    rsi_reg = *reinterpret_cast<void**>(static_cast<uint8_t*>(r14) + 0x28);
    // 0x539cd68  lea rax,[0xEFCC480]
    rax = reinterpret_cast<void*>(data::EFCC480 + imageBase());
    // 0x539cd6f  mov [rbp+0x4A8],rdi
    *reinterpret_cast<void**>(rbp + 0x4A8) = rdi_reg;
    // 0x539cd76  mov [rdi+0x10],rax
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi_reg) + 0x10) = rax;
    // 0x539cd7a  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<void**>(data::DATA_1233E1A8 + imageBase());
    // 0x539cd81  mov rax,[rcx]
    rax = *reinterpret_cast<void**>(rcx);
    // 0x539cd84  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539cd88  mov edx,0x18
    edx32 = 0x18;
    // 0x539cd8d  call qword ptr [0xF99FFA0]
    {
        void* (*fn)(void*, uint32_t) = reinterpret_cast<void* (*)(void*, uint32_t)>(rax);
        rax = fn(rcx, edx32);
    }
    // 0x539cd94  mov r13,rax
    r13 = rax;
    // 0x539cd97  test rax,rax
    // 0x539cd9a  je 0x539D308
    if (rax == nullptr) goto loc_539d308;

loc_539cda0:
    // 0x539cda0  mov rcx,[rbp+0x4A8]
    rcx = *reinterpret_cast<void**>(rbp + 0x4A8);
    // 0x539cda7  mov rdi,rcx
    rdi_reg = rcx;
    // 0x539cdaa  add rdi,0x10
    rdi_reg = static_cast<uint8_t*>(rdi_reg) + 0x10;
    // 0x539cdae  mov [r13+8],rbx
    *reinterpret_cast<void**>(static_cast<uint8_t*>(r13) + 8) = rbx;
    // 0x539cdb2  lea rax,[0xEFCC490]
    rax = reinterpret_cast<void*>(data::EFCC490 + imageBase());
    // 0x539cdb9  mov [r13],rax
    *reinterpret_cast<void**>(r13) = rax;
    // 0x539cdbd  mov rax,r13
    rax = r13;
    // 0x539cdc0  add rax,0x10
    rax = static_cast<uint8_t*>(rax) + 0x10;
    // 0x539cdc4  mov byte ptr [r13+0x10],1
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r13) + 0x10) = 1;
    // 0x539cdc9  mov [rcx+0x18],rax
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x18) = rax;
    // 0x539cdcd  mov [rcx+0x20],r13
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x20) = r13;
    // 0x539cdd1  lea rax,[0xF17AD10]
    rax = reinterpret_cast<void*>(data::F17AD10 + imageBase());
    // 0x539cdd8  mov [rcx+0x10],rax
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x10) = rax;
    // 0x539cddc  mov dword ptr [rcx+0x28],0x10
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rcx) + 0x28) = 0x10;
    // 0x539cde3  test rsi,rsi
    // 0x539cde6  je short 0x539CDF1
    if (rsi_reg == nullptr) goto loc_539cdf1;
    // 0x539cde8  mov rax,[rsi+0xC0]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi_reg) + 0xC0);
    // 0x539cdef  jmp short 0x539CDF3
    goto loc_539cdf3;

loc_539cdf1:
    // 0x539cdf1  xor eax,eax
    eax = 0;

loc_539cdf3:
    // 0x539cdf3  mov [rcx+0x30],rax
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x30) = rax;
    // 0x539cdf7  mov [rcx+0x38],rsi
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x38) = rsi_reg;
    // 0x539cdfb  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x539cdfe  movups [rcx+0x40],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rcx) + 0x40) = xmm0;
    // 0x539ce02  mov rax,[rsi+0x398]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rsi_reg) + 0x398);
    // 0x539ce09  mov [rcx+0x50],rax
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x50) = rax;
    // 0x539ce0d  mov byte ptr [rcx+0x58],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rcx) + 0x58) = 0;
    // 0x539ce11  movups [rcx+0x60],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rcx) + 0x60) = xmm0;
    // 0x539ce15  movups [rcx+0x70],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rcx) + 0x70) = xmm0;
    // 0x539ce19  lea rax,[0xF153A10]
    rax = reinterpret_cast<void*>(data::F153A10 + imageBase());
    // 0x539ce20  mov [rcx+0x10],rax
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x10) = rax;
    // 0x539ce24  mov dword ptr [rcx+0x80],0
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rcx) + 0x80) = 0;
    // 0x539ce2e  mov qword ptr [rcx+0xC0],0
    *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rcx) + 0xC0) = 0;
    // 0x539ce39  mov qword ptr [rcx+0x100],0
    *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rcx) + 0x100) = 0;
    // 0x539ce44  movups [rcx+0x140],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rcx) + 0x140) = xmm0;
    // 0x539ce4b  movups [rcx+0x150],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rcx) + 0x150) = xmm0;
    // 0x539ce52  movups [rcx+0x160],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rcx) + 0x160) = xmm0;
    // 0x539ce59  movups [rcx+0x170],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rcx) + 0x170) = xmm0;
    // 0x539ce60  movups [rcx+0x180],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rcx) + 0x180) = xmm0;
    // 0x539ce67  movups [rcx+0x190],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rcx) + 0x190) = xmm0;
    // 0x539ce6e  movups [rcx+0x1A0],xmm0
    *reinterpret_cast<__m128*>(static_cast<uint8_t*>(rcx) + 0x1A0) = xmm0;
    // 0x539ce75  mov byte ptr [rcx+0x1B0],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rcx) + 0x1B0) = 0;
    // 0x539ce7c  mov dword ptr [rcx+0x1B2],0x7FFF8000
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rcx) + 0x1B2) = 0x7FFF8000;
    // 0x539ce86  mov [rcx+0x1B8],r14
    *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) + 0x1B8) = r14;
    // 0x539ce8d  mov [rbp+0x4B0],rdi
    *reinterpret_cast<void**>(rbp + 0x4B0) = rdi_reg;
    // 0x539ce94  mov [rbp+0x4B8],rcx
    *reinterpret_cast<void**>(rbp + 0x4B8) = rcx;
    // 0x539ce9b  mov qword ptr [rbp+8],0
    *reinterpret_cast<uint64_t*>(rbp + 8) = 0;
    // 0x539cea3  lea rax,[rbp-0x30]
    rax = rbp - 0x30;
    // 0x539cea7  mov [rsp+0x28],rax
    *reinterpret_cast<void**>(rsp + 0x28) = rax;
    // 0x539ceac  mov qword ptr [rsp+0x30],0
    *reinterpret_cast<uint64_t*>(rsp + 0x30) = 0;
    // 0x539ceb5  mov byte ptr [rsp+0x20],3
    *reinterpret_cast<uint8_t*>(rsp + 0x20) = 3;
    // 0x539ceba  lea rdx,[rbp+0x540]
    rdx = rbp + 0x540;
    // 0x539cec1  lea r8,[rbp+0x49C]
    r8v = rbp + 0x49C;
    // 0x539cec8  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539cecb  xor r9d,r9d
    r9v = nullptr;
    // 0x539cece  call 0x2FD4210
    sub_2fd4210(rcx, rdx, r8v, r9v,
        static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(rsp + 0x20)),
        *reinterpret_cast<void**>(rsp + 0x28), *reinterpret_cast<void**>(rsp + 0x30));
    // 0x539ced4  mov dword ptr [rbp+0x510],0
    *reinterpret_cast<uint32_t*>(rbp + 0x510) = 0;
    // 0x539cede  lea rcx,[rbp+0x50]
    rcx = rbp + 0x50;
    // 0x539cee2  lea rdx,[rbp+0x510]
    rdx = rbp + 0x510;
    // 0x539cee9  lea r8,[rbp+0x597]
    r8v = rbp + 0x597;
    // 0x539cef0  call 0x53D3FD0
    sub_53d3fd0(rcx, rdx, r8v, r9v);
    // 0x539cef6  lea rcx,[rbp+0x510]
    rcx = rbp + 0x510;
    // 0x539cefd  lea rdx,[rbp+0x4C0]
    rdx = rbp + 0x4C0;
    // 0x539cf04  lea r8,[rbp+0x2C0]
    r8v = rbp + 0x2C0;
    // 0x539cf0b  mov r9,rdi
    r9v = rdi_reg;
    // 0x539cf0e  call 0x68B5EE0
    sub_68b5ee0(rcx, rdx, r8v, r9v);
    // 0x539cf14  mov rdx,[rbp+0x580]
    rdx = *reinterpret_cast<void**>(rbp + 0x580);
    // 0x539cf1b  lea rcx,[rbp+0x50]
    rcx = rbp + 0x50;
    // 0x539cf1f  lea r8,[rbp+0x510]
    r8v = rbp + 0x510;
    // 0x539cf26  call 0x68B9BF0
    sub_68b9bf0(rcx, rdx, r8v);
    // 0x539cf2c  mov byte ptr [r12+8],1
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 8) = 1;
    // 0x539cf32  mov rsi,[rbp+0x58]
    rsi_reg = *reinterpret_cast<void**>(rbp + 0x58);
    // 0x539cf36  mov rbx,[rsi]
    rbx = *reinterpret_cast<void**>(rsi_reg);
    // 0x539cf39  cmp rbx,rsi
    // 0x539cf3c  je short 0x539CF85
    if (rbx == rsi_reg) goto loc_539cf85;
    // 0x539cf3e  lea rdi,[r12+8]
    rdi_reg = static_cast<uint8_t*>(r12) + 8;
    // 0x539cf43  lea r14,[r12+0x1E8]
    r14 = static_cast<uint8_t*>(r12) + 0x1E8;
    // 0x539cf4b  jmp short 0x539CF58
    goto loc_539cf58;

loc_539cf50:
    // 0x539cf50  mov rbx,[rbx]
    rbx = *reinterpret_cast<void**>(rbx);
    // 0x539cf53  cmp rbx,rsi
    // 0x539cf56  je short 0x539CF85
    if (rbx == rsi_reg) goto loc_539cf85;

loc_539cf58:
    // 0x539cf58  mov rax,[rbx+0x20]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x20);
    // 0x539cf5c  cmp rax,[rbx+0x28]
    // 0x539cf60  je short 0x539CF50
    if (rax == *reinterpret_cast<void**>(static_cast<uint8_t*>(rbx) + 0x28)) goto loc_539cf50;
    // 0x539cf62  lea r9,[rbx+0x18]
    r9v = static_cast<uint8_t*>(rbx) + 0x18;
    // 0x539cf66  lea rax,[rbx+0x178]
    rax = static_cast<uint8_t*>(rbx) + 0x178;
    // 0x539cf6d  mov [rsp+0x20],rax
    *reinterpret_cast<void**>(rsp + 0x20) = rax;
    // 0x539cf72  mov byte ptr [rsp+0x28],0
    *reinterpret_cast<uint8_t*>(rsp + 0x28) = 0;
    // 0x539cf77  mov rdx,rdi
    rdx = rdi_reg;
    // 0x539cf7a  mov r8,r14
    r8v = r14;
    // 0x539cf7d  call 0x68BB9A0
    sub_68bb9a0(rcx, rdx, r8v, r9v,
        *reinterpret_cast<void**>(rsp + 0x20), *reinterpret_cast<uint8_t*>(rsp + 0x28));
    // 0x539cf83  jmp short 0x539CF50
    goto loc_539cf50;

loc_539cf85:
    // 0x539cf85  mov rdi,[rbp+0x510]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x510);
    // 0x539cf8c  test rdi,rdi
    // 0x539cf8f  mov rbx,[rbp+0x620]
    rbx = *reinterpret_cast<void**>(rbp + 0x620);
    // 0x539cf96  je 0x539D02E
    if (rdi_reg == nullptr) goto loc_539d02e;
    // 0x539cf9c  mov rsi,[rbp+0x518]
    rsi_reg = *reinterpret_cast<void**>(rbp + 0x518);
    // 0x539cfa3  cmp rdi,rsi
    // 0x539cfa6  jne short 0x539CFD2
    if (rdi_reg != rsi_reg) goto loc_539cfd2;
    // 0x539cfa8  jmp short 0x539CFF7
    goto loc_539cff7;

loc_539cfb0:
    // 0x539cfb0  mov rcx,[rdi+0x28]
    rcx = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi_reg) + 0x28);
    // 0x539cfb4  mov rax,[rdi+0x30]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi_reg) + 0x30);
    // 0x539cfb8  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);

loc_539cfbb:
    // 0x539cfbb  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }

loc_539cfc1:
    // 0x539cfc1  mov qword ptr [rdi+0x38],0
    *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rdi_reg) + 0x38) = 0;
    // 0x539cfc9  add rdi,0x40
    rdi_reg = static_cast<uint8_t*>(rdi_reg) + 0x40;
    // 0x539cfcd  cmp rdi,rsi
    // 0x539cfd0  je short 0x539CFF0
    if (rdi_reg == rsi_reg) goto loc_539cff0;

loc_539cfd2:
    // 0x539cfd2  mov rax,[rdi+0x38]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi_reg) + 0x38);
    // 0x539cfd6  and eax,3
    eax = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rax) & 3);
    // 0x539cfd9  cmp rax,1
    // 0x539cfdd  je short 0x539CFB0
    if (static_cast<uint64_t>(eax) == 1) goto loc_539cfb0;
    // 0x539cfdf  cmp eax,2
    // 0x539cfe2  jne short 0x539CFC1
    if (eax != 2) goto loc_539cfc1;
    // 0x539cfe4  mov rax,[rdi+0x30]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi_reg) + 0x30);
    // 0x539cfe8  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539cfeb  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539cfee  jmp short 0x539CFBB
    goto loc_539cfbb;

loc_539cff0:
    // 0x539cff0  mov rdi,[rbp+0x510]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x510);

loc_539cff7:
    // 0x539cff7  mov rdx,[rbp+0x520]
    rdx = *reinterpret_cast<void**>(rbp + 0x520);
    // 0x539cffe  sub rdx,rdi
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rdi_reg));
    // 0x539d001  cmp rdx,0x1000
    // 0x539d008  jb short 0x539D026
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto loc_539d026;
    // 0x539d00a  mov rax,[rdi-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rdi_reg) - 8);
    // 0x539d00e  add rdi,0xFFFFFFFFFFFFFFF8
    rdi_reg = static_cast<uint8_t*>(rdi_reg) - 8;
    // 0x539d012  sub rdi,rax
    rdi_reg = static_cast<uint8_t*>(rdi_reg) - reinterpret_cast<uintptr_t>(rax);
    // 0x539d015  cmp rdi,0x20
    // 0x539d019  jae 0x539D318
    if (reinterpret_cast<uintptr_t>(rdi_reg) >= 0x20) goto loc_539d318;
    // 0x539d01f  or rdx,0x27
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) | 0x27);
    // 0x539d023  mov rdi,rax
    rdi_reg = rax;

loc_539d026:
    // 0x539d026  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539d029  call 0xE935700
    boundary::allocator_free(rcx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rdx)));

loc_539d02e:
    // 0x539d02e  mov rcx,[rbp+0x68]
    rcx = *reinterpret_cast<void**>(rbp + 0x68);
    // 0x539d032  test rcx,rcx
    // 0x539d035  je short 0x539D07A
    if (rcx == nullptr) goto loc_539d07a;
    // 0x539d037  mov rdx,[rbp+0x78]
    rdx = *reinterpret_cast<void**>(rbp + 0x78);
    // 0x539d03b  sub rdx,rcx
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
    // 0x539d03e  cmp rdx,0x1000
    // 0x539d045  jb short 0x539D063
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto loc_539d063;
    // 0x539d047  mov rax,[rcx-8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
    // 0x539d04b  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = static_cast<uint8_t*>(rcx) - 8;
    // 0x539d04f  sub rcx,rax
    rcx = static_cast<uint8_t*>(rcx) - reinterpret_cast<uintptr_t>(rax);
    // 0x539d052  cmp rcx,0x20
    // 0x539d056  jae 0x539D318
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto loc_539d318;
    // 0x539d05c  add rdx,0x27
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
    // 0x539d060  mov rcx,rax
    rcx = rax;

loc_539d063:
    // 0x539d063  lea rsi,[rbp+0x68]
    rsi_reg = rbp + 0x68;
    // 0x539d067  call 0xE935700
    boundary::allocator_free(rcx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rdx)));
    // 0x539d06c  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x539d06f  movups [rsi],xmm0
    *reinterpret_cast<__m128*>(rsi_reg) = xmm0;
    // 0x539d072  mov qword ptr [rsi+0x10],0
    *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rsi_reg) + 0x10) = 0;

loc_539d07a:
    // 0x539d07a  lea rcx,[rbp+0x58]
    rcx = rbp + 0x58;
    // 0x539d07e  call 0xAAA6E0
    sub_aaa6e0(rcx);
    // 0x539d083  mov rdi,[rbp+0x4B8]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x4B8);
    // 0x539d08a  test rdi,rdi
    // 0x539d08d  je short 0x539D0BA
    if (rdi_reg == nullptr) goto loc_539d0ba;
    // 0x539d08f  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    // 0x539d093  jne short 0x539D0BA
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539d0ba;
    // 0x539d095  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539d098  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539d09b  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539d09e  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539d0a4  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    // 0x539d0a8  jne short 0x539D0BA
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539d0ba;
    // 0x539d0aa  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539d0ad  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539d0b1  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539d0b4  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }

loc_539d0ba:
    // 0x539d0ba  mov rsi,[rbp+0x580]
    rsi_reg = *reinterpret_cast<void**>(rbp + 0x580);
    // 0x539d0c1  test rsi,rsi
    // 0x539d0c4  je short 0x539D0DB
    if (rsi_reg == nullptr) goto loc_539d0db;
    // 0x539d0c6  mov rcx,rsi
    rcx = rsi_reg;
    // 0x539d0c9  call 0xAAA420
    sub_aaa420(rcx);
    // 0x539d0ce  mov edx,0x58
    edx32 = 0x58;
    // 0x539d0d3  mov rcx,rsi
    rcx = rsi_reg;
    // 0x539d0d6  call 0xE935700
    boundary::allocator_free(rcx, edx32);

loc_539d0db:
    // 0x539d0db  mov rdi,[rbp+0x568]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x568);
    // 0x539d0e2  test rdi,rdi
    // 0x539d0e5  je short 0x539D112
    if (rdi_reg == nullptr) goto loc_539d112;
    // 0x539d0e7  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    // 0x539d0eb  jne short 0x539D112
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539d112;
    // 0x539d0ed  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539d0f0  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539d0f3  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539d0f6  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539d0fc  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    // 0x539d100  jne short 0x539D112
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539d112;
    // 0x539d102  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539d105  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539d109  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539d10c  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }

loc_539d112:
    // 0x539d112  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x539d115  mov rdi,[rbp+0x458]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x458);
    // 0x539d11c  movups [rbp+0x450],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x450) = xmm0;
    // 0x539d123  test rdi,rdi
    // 0x539d126  mov rdx,[rbp+0x5A0]
    rdx = *reinterpret_cast<void**>(rbp + 0x5A0);
    // 0x539d12d  je 0x539BFA2
    if (rdi_reg == nullptr) goto loc_539bfa2;
    // 0x539d133  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    // 0x539d137  jne short 0x539D16C
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539d16c;
    // 0x539d139  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539d13c  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539d13f  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539d142  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539d148  mov rdx,[rbp+0x5A0]
    rdx = *reinterpret_cast<void**>(rbp + 0x5A0);
    // 0x539d14f  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    // 0x539d153  jne short 0x539D16C
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539d16c;
    // 0x539d155  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539d158  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539d15c  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539d15f  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539d165  mov rdx,[rbp+0x5A0]
    rdx = *reinterpret_cast<void**>(rbp + 0x5A0);

loc_539d16c:
    // 0x539d16c  mov rdi,[rbp+0x458]
    rdi_reg = *reinterpret_cast<void**>(rbp + 0x458);
    // 0x539d173  mov qword ptr [rbp+0x460],0
    *reinterpret_cast<uint64_t*>(rbp + 0x460) = 0;
    // 0x539d17e  test rdi,rdi
    // 0x539d181  je 0x539BFA2
    if (rdi_reg == nullptr) goto loc_539bfa2;
    // 0x539d187  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    // 0x539d18b  jne 0x539BFA2
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539bfa2;
    // 0x539d191  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539d194  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539d197  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539d19a  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539d1a0  mov rdx,[rbp+0x5A0]
    rdx = *reinterpret_cast<void**>(rbp + 0x5A0);
    // 0x539d1a7  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    // 0x539d1ab  jne 0x539BFA2
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539bfa2;
    // 0x539d1b1  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539d1b4  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539d1b8  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539d1bb  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539d1c1  mov rdx,[rbp+0x5A0]
    rdx = *reinterpret_cast<void**>(rbp + 0x5A0);
    // 0x539d1c8  jmp 0x539BFA2
    goto loc_539bfa2;

loc_539d1cd:
    // 0x539d1cd  lea rcx,[rbp+0x510]
    rcx = rbp + 0x510;
    // 0x539d1d4  call 0x4DFB470
    sub_4dfb470(rcx);

loc_539d1d9:
    // 0x539d1d9  mov dword ptr [r12+0x298],0
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r12) + 0x298) = 0;
    // 0x539d1e5  mov byte ptr [r12+0x255],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x255) = 0;
    // 0x539d1ee  mov byte ptr [r12+0x2A0],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x2A0) = 0;
    // 0x539d1f7  mov byte ptr [r12+0x1CA],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x1CA) = 0;
    // 0x539d200  lea rcx,[r12+8]
    rcx = static_cast<uint8_t*>(r12) + 8;
    // 0x539d205  call 0x4DF0440
    sub_4df0440(rcx);
    // 0x539d20a  mov byte ptr [r12],0
    *reinterpret_cast<uint8_t*>(r12) = 0;
    // 0x539d20f  mov qword ptr [r12+0x170],0
    *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(r12) + 0x170) = 0;
    // 0x539d21b  mov byte ptr [r12+0x1B4],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x1B4) = 0;
    // 0x539d224  mov byte ptr [r12+0x188],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x188) = 0;
    // 0x539d22d  mov byte ptr [r12+0x1BA],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x1BA) = 0;
    // 0x539d236  mov byte ptr [r12+0x168],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x168) = 0;
    // 0x539d23f  mov byte ptr [r12+0x194],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x194) = 0;
    // 0x539d248  mov byte ptr [r12+0x1A0],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x1A0) = 0;
    // 0x539d251  mov byte ptr [r12+0x1AC],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x1AC) = 0;
    // 0x539d25a  mov byte ptr [r12+0x1BE],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x1BE) = 0;
    // 0x539d263  mov byte ptr [r12+0x1C9],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r12) + 0x1C9) = 0;
    // 0x539d26c  cmp qword ptr [rbp+0x3F8],0
    // 0x539d274  je short 0x539D2D5
    if (*reinterpret_cast<uint64_t*>(rbp + 0x3F8) == 0) goto loc_539d2d5;
    // 0x539d276  lea rsi,[rbp+0x380]
    rsi_reg = rbp + 0x380;
    // 0x539d27d  xor ebx,ebx
    rbx = nullptr;
    // 0x539d27f  jmp short 0x539D2A0
    goto loc_539d2a0;

loc_539d290:
    // 0x539d290  inc rbx
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 1);
    // 0x539d293  add rsi,0x10
    rsi_reg = static_cast<uint8_t*>(rsi_reg) + 0x10;
    // 0x539d297  cmp rbx,[rbp+0x3F8]
    // 0x539d29e  jae short 0x539D2D5
    if (reinterpret_cast<uintptr_t>(rbx) >= *reinterpret_cast<uint64_t*>(rbp + 0x3F8)) goto loc_539d2d5;

loc_539d2a0:
    // 0x539d2a0  mov rdi,[rsi]
    rdi_reg = *reinterpret_cast<void**>(rsi_reg);
    // 0x539d2a3  test rdi,rdi
    // 0x539d2a6  je short 0x539D290
    if (rdi_reg == nullptr) goto loc_539d290;
    // 0x539d2a8  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) -= 1;
    // 0x539d2ac  jne short 0x539D290
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 8) != 0) goto loc_539d290;
    // 0x539d2ae  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539d2b1  mov rax,[rax]
    rax = *reinterpret_cast<void**>(rax);
    // 0x539d2b4  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539d2b7  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539d2bd  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) -= 1;
    // 0x539d2c1  jne short 0x539D290
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(rdi_reg) + 0xC) != 0) goto loc_539d290;
    // 0x539d2c3  mov rax,[rdi]
    rax = *reinterpret_cast<void**>(rdi_reg);
    // 0x539d2c6  mov rax,[rax+8]
    rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax) + 8);
    // 0x539d2ca  mov rcx,rdi
    rcx = rdi_reg;
    // 0x539d2cd  call qword ptr [0xF99FFA0]
    {
        void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(rax);
        fn(rcx);
    }
    // 0x539d2d3  jmp short 0x539D290
    goto loc_539d290;

loc_539d2d5:
    // 0x539d2d5  mov rbx,[rbp+0x5A8]
    rbx = *reinterpret_cast<void**>(rbp + 0x5A8);

loc_539d2dc:
    // 0x539d2dc  lea rcx,[rbp+0x50]
    rcx = rbp + 0x50;
    // 0x539d2e0  call 0x4DEA990
    sub_4dea990(rcx);
    // 0x539d2e5  cmp qword ptr [rbp+0x558],0
    // 0x539d2ed  jne 0x539C39E
    if (*reinterpret_cast<uint64_t*>(rbp + 0x558) != 0) goto loc_539c39e;
    // 0x539d2f3  jmp 0x539C40E
    goto loc_539c40e;

loc_539d2f8:
    // 0x539d2f8  mov ecx,0x1C0
    ecx32 = 0x1C0;
    // 0x539d2fd  call 0x9BC830
    rdi_reg = boundary::allocator_alloc(reinterpret_cast<void*>(static_cast<uintptr_t>(ecx32)));
    // 0x539d303  jmp 0x539CD4C
    goto loc_539cd4c;

loc_539d308:
    // 0x539d308  mov ecx,0x18
    ecx32 = 0x18;
    // 0x539d30d  call 0x9BC830
    r13 = boundary::allocator_alloc(reinterpret_cast<void*>(static_cast<uintptr_t>(ecx32)));
    // 0x539d313  jmp 0x539CDA0
    goto loc_539cda0;

loc_539d318:
    // 0x539d318  mov qword ptr [rsp+0x20],0
    *reinterpret_cast<uint64_t*>(rsp + 0x20) = 0;
    // 0x539d321  xor ecx,ecx
    rcx = nullptr;
    // 0x539d323  xor edx,edx
    rdx = nullptr;
    // 0x539d325  xor r8d,r8d
    r8v = nullptr;
    // 0x539d328  xor r9d,r9d
    r9v = nullptr;
    // 0x539d32b  call qword ptr [0xF9A8C78]
    boundary::seh_abort();

loc_539d331:
    // 0x539d331  lea rcx,[0x129C7308]
    rcx = reinterpret_cast<void*>(data::DATA_129C7308 + imageBase());
    // 0x539d338  call 0xE938CB0
    boundary::profiler_end(rcx);
    // 0x539d33d  cmp dword ptr [0x129C7308],0xFFFFFFFF
    // 0x539d344  jne 0x539C8D2
    if (*reinterpret_cast<uint32_t*>(data::DATA_129C7308 + imageBase()) != 0xFFFFFFFF) goto loc_539c8d2;
    // 0x539d34a  lea rax,[0xF52E07A]
    rax = reinterpret_cast<void*>(data::F52E07A + imageBase());
    // 0x539d351  mov [rbp+0x560],rax
    *reinterpret_cast<void**>(rbp + 0x560) = rax;
    // 0x539d358  mov qword ptr [rbp+0x568],0x15
    *reinterpret_cast<uint64_t*>(rbp + 0x568) = 0x15;
    // 0x539d363  movups xmm0,[0xF0BCBF8]
    xmm0 = *reinterpret_cast<__m128*>(data::F0BCBF8 + imageBase());
    // 0x539d36a  movaps [rbp+0x4B0],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x4B0) = xmm0;
    // 0x539d371  lea rax,[0xF2497F0]
    rax = reinterpret_cast<void*>(data::F2497F0 + imageBase());
    // 0x539d378  mov [rsp+0x28],rax
    *reinterpret_cast<void**>(rsp + 0x28) = rax;
    // 0x539d37d  mov dword ptr [rsp+0x20],0
    *reinterpret_cast<uint32_t*>(rsp + 0x20) = 0;
    // 0x539d385  lea rcx,[0x129C71D0]
    rcx = reinterpret_cast<void*>(data::DATA_129C71D0 + imageBase());
    // 0x539d38c  lea rdx,[rbp+0x4B0]
    rdx = rbp + 0x4B0;
    // 0x539d393  lea r9,[rbp+0x560]
    r9v = rbp + 0x560;
    // 0x539d39a  mov r8b,1
    r8v = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(r8v) & ~static_cast<uintptr_t>(0xFF)) | 1);
    // 0x539d39d  call 0x2FE330
    boundary::debug_log(rcx, rdx, 1, r9v,
        *reinterpret_cast<uint32_t*>(rsp + 0x20), *reinterpret_cast<void**>(rsp + 0x28));
    // 0x539d3a3  lea rcx,[0x53EE170]
    rcx = reinterpret_cast<void*>(0x53EE170 + imageBase());
    // 0x539d3aa  call 0xE935740
    boundary::profiler_begin(rcx);
    // 0x539d3af  lea rcx,[0x129C7308]
    rcx = reinterpret_cast<void*>(data::DATA_129C7308 + imageBase());
    // 0x539d3b6  call 0xE938D70
    boundary::profiler_end_alt(rcx);
    // 0x539d3bb  jmp 0x539C8D2
    goto loc_539c8d2;

    LIFT_FN(sub_539b7c0, "insert<BlockSelectionOverlayBlockEntity>", 0x539b7c0, sub_539b7c0, nullptr);

} // end sub_539b7c0
} // namespace native
