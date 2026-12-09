// LIFT 0x681b6d0 size 0x11cd 1.26.62.01 sub_681b6d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_681b6d0.h"

#include <cstdint>
#include <cstddef>
#include <cstdio>
#include <intrin.h>
#include <xmmintrin.h>
#include <emmintrin.h>

namespace native::helpers {

// static_assert: layout assertions live in sub_681b6d0.h (offsetof for all packed structs)
static_assert(offsetof(RenderContext, renderFlags) == 0x78, "sub_0x681b6d0 layout check");
static_assert(offsetof(DrawParams, minDepth) == 0x198, "sub_0x681b6d0 layout check");

LIFT_FN(sub_681b6d0, "sub_681b6d0", 0x681b6d0, sub_681b6d0, nullptr);

// Verbatim call instructions from the disassembly of [0x681b6d0, 0x681c89d).
#if 0
0x681b7a2  call 0x68B0AC0
0x681b919  call 0x67EDD40
0x681b987  call 0x680C480
0x681b9db  call 0x688B640
0x681b9f1  call 0x6886500
0x681ba0a  call 0x6882DD0
0x681ba23  call 0x687FD00
0x681ba3c  call 0x68750F0
0x681ba52  call 0x6831F30
0x681ba6b  call 0x687C7E0
0x681ba81  call 0x6888E70
0x681ba9a  call 0x6873B90
0x681bab0  call 0x6880260
0x681bac6  call 0x6831B50
0x681badc  call 0x6821400
0x681bafc  call 0x685D010
0x681bb15  call 0x684DD20
0x681bb2e  call 0x6871380
0x681bb47  call 0x688D450
0x681bb62  call 0x687BB10
0x681bb82  call 0x6888DF0
0x681bb98  call 0x6872E10
0x681bbb1  call 0x68804B0
0x681bbca  call 0x6820B10
0x681bbe3  call 0x6844860
0x681bbfc  call 0x6854FE0
0x681bc12  call 0x683AAF0
0x681bc2b  call 0x6874780
0x681bc44  call 0x68582F0
0x681bc64  call 0x6822A40
0x681bc7d  call 0x6854F90
0x681bc96  call 0x6873C60
0x681bcaf  call 0x6843AE0
0x681bcc8  call 0x68370D0
0x681bce1  call 0x6841510
0x681bcfa  call 0x68265B0
0x681bd13  call 0x6841D80
0x681bd2c  call 0x682D090
0x681bd45  call 0x68270D0
0x681bd5b  call 0x682FE00
0x681bd8f  call 0x682B530
0x681bda5  call 0x6872430
0x681bdbe  call 0x681D000
0x681bdd9  call 0x6844DC0
0x681bdf2  call 0x6830340
0x681be19  call 0x6823CE0
0x681be2f  call 0x6830040
0x681be48  call 0x685B0E0
0x681be61  call 0x68793E0
0x681be7a  call 0x68238F0
0x681be93  call 0x6831D40
0x681bea9  call 0x6837720
0x681bec2  call 0x6873CE0
0x681bedb  call 0x6820130
0x681bef4  call 0x6838D70
0x681bf0a  call 0x682AB00
0x681bf23  call 0x682BBE0
0x681bf39  call 0x681CE60
0x681bf4f  call 0x685F080
0x681bf68  call 0x6843CE0
0x681bf81  call 0x682C0E0
0x681bf9f  call 0x682DB10
0x681bfb5  call 0x6832F50
0x681c009  call 0x6822660
0x681c01f  call 0x6889820
0x681c038  call 0x6834FF0
0x681c056  call 0x688B310
0x681c06f  call 0x6835D80
0x681c095  call 0x6844FB0
0x681c0ae  call 0x6844070
0x681c0c7  call 0x6872760
0x681c0e0  call 0x6873DF0
0x681c0f9  call 0x6845B60
0x681c112  call 0x6834690
0x681c12b  call 0x6854E90
0x681c173  call 0x6822660
0x681c189  call 0x68465F0
0x681c1a2  call 0x68406B0
0x681c1b8  call 0x6835970
0x681c1d6  call 0x6836CA0
0x681c221  call 0x683E430
0x681c23c  call 0x6823680
0x681c255  call 0x685A780
0x681c26e  call 0x6859F80
0x681c287  call 0x6859580
0x681c2a0  call 0x6863670
0x681c2b9  call 0x68442A0
0x681c2d6  call 0x16806F0
0x681c32f  call 0x685B590
0x681c34d  call 0x6855170
0x681c375  call 0x6821190
0x681c38e  call 0x685D410
0x681c3a7  call 0x681C8A0
0x681c3b7  call 0x6854830
0x681c3d0  call 0x6834DC0
0x681c3e6  call 0x685DC70
0x681c3ff  call 0x6875270
0x681c418  call 0x68599D0
0x681c474  call 0x6890FF0
0x681c48a  call 0x6861120
0x681c4a3  call 0x6888240
0x681c4bb  call 0x35A8D50
0x681c4d2  call 0x3C83100
0x681c4eb  call 0x6883070
0x681c501  call 0x6843DA0
0x681c517  call 0x6887690
0x681c52d  call 0x687E310
0x681c54b  call qword ptr [0xF99FFA0]
0x681c57d  call qword ptr [0xF99FFA0]
0x681c5a4  call 0x31F83D0
0x681c5e4  call 0x31F83D0
0x681c611  call 0x3165620
0x681c6ea  call 0x68863D0
0x681c718  call 0x681B6D0
0x681c7f6  call 0x6885690
0x681c81f  call 0x16806F0
0x681c877  call 0x68215F0
0x681c890  call 0x6821E70
#endif

uintptr_t sub_681b6d0(RenderContext* ctx, DrawParams* params, DeviceContext* device, CommandBuffer* cmd, std::uint8_t a4) {
    // xmm6 is preserved across the function (saved to stack at rsp+0xA0)
    __m128 xmm6 = _mm_setzero_ps();

    // Stack frame locals (accessed via rsp-relative offsets)
    std::uint32_t  callIndex = 0;          // rsp+0x20
    std::uint64_t  tempPtr = 0;            // rsp+0x28
    std::uint32_t  switchCase = 0;         // rsp+0x30
    std::uint8_t   flag1 = 0;              // rsp+0x38
    std::uint8_t   flag2 = 0;              // rsp+0x40
    void*          argBuffer = nullptr;    // rsp+0x48
    void*          argBuffer2 = nullptr;   // rsp+0x50
    std::uint8_t   returnCode = 0;         // rsp+0x5c
    std::uint8_t   tempByte = 0;           // rsp+0x60
    std::uint8_t   tempByte2 = 0;          // rsp+0x68
    std::uint64_t  tempQword = 0;          // rsp+0x70
    std::uint32_t  tempDword = 0;          // rsp+0x78
    std::uint64_t  hashTablePtr = 0;       // rsp+0x80
    std::uint32_t  hashTableSize = 0;      // rsp+0x88
    std::uint64_t  heapPtr = 0;            // rsp+0x90
    void*          heapEntry = nullptr;    // rsp+0x98
    // rsp+0xA0: xmm6 save slot (handled by xmm6 variable)

    // Register mappings (from prologue)
    // rdi = cmd (a3)
    // r14 = device (a2)
    // rbx = params (a1)
    // rsi = ctx (a0)
    std::uint32_t ebp = 0;
    uintptr_t raxVal = 0;
    std::uint8_t* ctxBytes = nullptr;
    SwapChain* sc = nullptr;
    void* vtable = nullptr;
    void* fn2d0 = nullptr;
    void* ctx8 = nullptr;
    void* vtable20 = nullptr;
    void* fn20 = nullptr;
    void* r14New = nullptr;
    const char* str1 = nullptr;
    const char* str2 = nullptr;
    std::uint16_t* argBuf = nullptr;
    SwapChain* raxSwap = nullptr;
    void* rax240 = nullptr;
    void* r14_108 = nullptr;
    void* rax2 = nullptr;
    SwapChain* devSwap = nullptr;
    void* dev240 = nullptr;
    PipelineState* rdx240 = nullptr;
    std::uint32_t hashVal = 0;
    std::uint64_t r9 = 0;
    std::uint64_t r8Mul = 0;
    std::uint64_t r10 = 0;
    std::uint64_t r9_2 = 0;
    std::uint64_t r10_2 = 0;
    std::uint64_t* andMask = nullptr;
    std::uint64_t* r11Base = nullptr;
    std::uint64_t* r9Base = nullptr;
    std::uint64_t r8Ht = 0;
    std::uint64_t r9Ht = 0;
    std::uint32_t edx = 0;
    std::uint64_t r10Next = 0;
    std::uint8_t al = 0;
    std::uint32_t eax = 0;

    std::uint32_t r15d = 0;
    void* result = nullptr;
    std::uint32_t typeField = 0;

    //  declarations for game functions (resolved by the testing DLL)
     uintptr_t sub_68B0AC0(std::uint8_t*, std::uint16_t*, CommandBuffer*, std::uint32_t);
     void* sub_67EDD40(DeviceContext*);
    // x64 fifth argument (caller stack home slot)
     uintptr_t sub_680C480(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_688B640(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6886500(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6882DD0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_687FD00(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_68750F0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6831F30(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_687C7E0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6888E70(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6873B90(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6880260(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6831B50(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6821400(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_685D010(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_684DD20(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6871380(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_688D450(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_687BB10(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6888DF0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6872E10(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_68804B0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6820B10(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6844860(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6854FE0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_683AAF0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6874780(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_68582F0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6822A40(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6854F90(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6873C60(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6843AE0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_68370D0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6841510(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_68265B0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6841D80(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_682D090(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_68270D0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_682FE00(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_682B530(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6872430(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_681D000(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6844DC0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6830340(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6823CE0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*, void**);
     uintptr_t sub_6830040(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_685B0E0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_68793E0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_68238F0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6831D40(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6837720(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6873CE0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6820130(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6838D70(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_682AB00(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_682BBE0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_681CE60(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_685F080(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6843CE0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_682C0E0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_682DB10(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6832F50(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6822660(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*, std::uint32_t);
     uintptr_t sub_6889820(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6834FF0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_688B310(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6835D80(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6844FB0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6844070(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6872760(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6873DF0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6845B60(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6834690(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6854E90(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_68465F0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_68406B0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6835970(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6836CA0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_683E430(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6823680(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_685A780(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6859F80(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6859580(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6863670(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_68442A0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     void sub_16806F0(std::uint16_t*, std::uint16_t*, std::uint16_t*);
     uintptr_t sub_685B590(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6855170(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6821190(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_685D410(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_681C8A0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6854830(DrawParams*, CommandBuffer*);
     uintptr_t sub_6834DC0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_685DC70(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6875270(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_68599D0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6890FF0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6861120(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6888240(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     std::uint8_t sub_35A8D50(void*, const char*);
     std::uint8_t sub_3C83100(DeviceContext*, const char*);
     uintptr_t sub_6883070(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6843DA0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6887690(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_687E310(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6885690(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_68215F0(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_6821E70(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
     uintptr_t sub_31F83D0(const char*, std::uint16_t*, const char*, std::uint32_t);
     void* sub_3165620(void*);
    using Fn31F83D0 = uintptr_t(*)(const char*, std::uint16_t*, const char*, std::uint32_t);
    using Fn3165620 = void*(*)(void*);
    Fn31F83D0 func31f83d0 = nullptr;
    Fn3165620 func3165620 = nullptr;
    std::uint64_t index = 0;       // rcx in hash lookup loop
    std::uint64_t targetValue = 0; // rdx in hash lookup loop
    __m128 xmm0 = _mm_setzero_ps();

    // 0x681b6d0..0x681b702: basic block 0
    // mov rdi,r9 ; mov r14,r8 ; mov rbx,rdx ; mov rsi,rcx
    // movzx eax,byte ptr [rcx+0x78] ; xorps xmm6,xmm6 ; cmp al,1 ; jne 0x681b77e
    // -> if ctx->renderFlags != 1 goto L_0x681b77e (skip the heap lookup, it would deref a wild device->swapChain)
    // -> if ctx->renderFlags == 1 goto L_0x681b702
    if (ctx->renderFlags != 1) {
        goto L_0x681b77e;
    }
    goto L_0x681b702;

L_0x681b702:;
    // 0x681b702..0x681b720: basic block 1
    // mov rcx,[r14+0x68] ; mov rdx,[rcx+0xE0] ; mov ecx,0x18 ; lea r8,[0xF2C36B8]
    {
        ResourceHeap* heap = reinterpret_cast<ResourceHeap*>(device->swapChain);
        targetValue = heap->resourceTable;
        index = 0x18;
        const std::uint64_t* table = reinterpret_cast<const std::uint64_t*>(native::imageBase() + 0xF2C36B8);
        (void)table;
        goto L_0x681b720;
    }

L_0x681b720:;
    // 0x681b720..0x681b72a: basic block 2
    // mov r9,[rcx+r8-0x18] ; cmp rdx,[r9] ; je 0x681b75a
    // table holds pointers; compare targetValue with the value each pointer references
    {
        const std::uint64_t* table = reinterpret_cast<const std::uint64_t*>(native::imageBase() + 0xF2C36B8);
        std::uint64_t entryPtr = table[(index - 0x18) / 8];
        std::uint64_t entryVal = *reinterpret_cast<const std::uint64_t*>(entryPtr);
        if (targetValue == entryVal) {
            goto L_0x681b75a;
        }
        goto L_0x681b72a;
    }

L_0x681b72a:;
    // 0x681b72a..0x681b733: basic block 3
    // cmp rcx,0x138 ; je 0x681b77e
    if (index == 0x138) {
        goto L_0x681b77e;
    }
    goto L_0x681b733;

L_0x681b733:;
    // 0x681b733..0x681b73d: basic block 4
    // mov r9,[rcx+r8-0x10] ; cmp rdx,[r9] ; je 0x681b769
    {
        const std::uint64_t* table = reinterpret_cast<const std::uint64_t*>(native::imageBase() + 0xF2C36B8);
        std::uint64_t entryPtr = table[(index - 0x10) / 8];
        std::uint64_t entryVal = *reinterpret_cast<const std::uint64_t*>(entryPtr);
        if (targetValue == entryVal) {
            goto L_0x681b769;
        }
        goto L_0x681b73d;
    }

L_0x681b73d:;
    // 0x681b73d..0x681b74b: basic block 5
    // mov r9,[rcx+r8-8] ; cmp rdx,[r9] ; je 0x681b9b9
    {
        const std::uint64_t* table = reinterpret_cast<const std::uint64_t*>(native::imageBase() + 0xF2C36B8);
        std::uint64_t entryPtr = table[(index - 8) / 8];
        std::uint64_t entryVal = *reinterpret_cast<const std::uint64_t*>(entryPtr);
        if (targetValue == entryVal) {
            goto L_0x681b9b9;
        }
        goto L_0x681b74b;
    }

L_0x681b74b:;
    // 0x681b74b..0x681b754: basic block 6
    // mov r9,[rcx+r8] ; cmp rdx,[r9] ; je 0x681b76d
    {
        const std::uint64_t* table = reinterpret_cast<const std::uint64_t*>(native::imageBase() + 0xF2C36B8);
        std::uint64_t entryPtr = table[index / 8];
        std::uint64_t entryVal = *reinterpret_cast<const std::uint64_t*>(entryPtr);
        if (targetValue == entryVal) {
            goto L_0x681b76d;
        }
        goto L_0x681b754;
    }

L_0x681b754:;
    // 0x681b754..0x681b75a: basic block 7
    // add rcx,0x20 ; jmp 0x681b720
    index += 0x20;
    goto L_0x681b720;

L_0x681b75a:;
    // 0x681b75a..0x681b767: basic block 8
    // add rcx,0xFFFFFFFFFFFFFFE8 ; cmp rcx,0x128 ; jne 0x681b776 ; jmp 0x681b77e
    index -= 0x18;
    if (index != 0x128) {
        goto L_0x681b776;
    }
    goto L_0x681b77e;

L_0x681b767:;
    // 0x681b767..0x681b769: basic block 9
    // jmp 0x681b77e
    goto L_0x681b77e;

L_0x681b769:;
    // 0x681b769..0x681b76d: basic block 10
    // add rcx,0xFFFFFFFFFFFFFFF0 ; fallthrough to 0x681b76d
    index -= 0x10;
    goto L_0x681b76d;

L_0x681b76d:;
    // 0x681b76d..0x681b776: basic block 11
    // cmp rcx,0x128 ; je 0x681b77e
    if (index == 0x128) {
        goto L_0x681b77e;
    }
    goto L_0x681b776;

L_0x681b776:;
    // 0x681b776..0x681b77e: basic block 12
    // movss xmm6,[0xF276070] ; fallthrough to 0x681b77e
    {
        static volatile std::uint32_t data_f276070 = 0xF276070;
        float* ptr = reinterpret_cast<float*>(native::imageBase() + data_f276070);
        xmm6 = _mm_load_ss(ptr);
    }
    goto L_0x681b77e;

L_0x681b77e:;
    // 0x681b77e..0x681b787: basic block 13
    // cmp byte ptr [rsi+0x84],0 ; jne 0x681b7dc
    if (ctx->isActive != 0) {
        goto L_0x681b7dc;
    }
    goto L_0x681b787;

L_0x681b787:;
    // 0x681b787..0x681b790: basic block 14
    // cmp dword ptr [rsi+0xEC],0 ; je 0x681b7dc
    if (ctx->frameCount == 0) {
        goto L_0x681b7dc;
    }
    goto L_0x681b790;

L_0x681b790:;
    // 0x681b790..0x681b7af: basic block 15
    // lea rcx,[rsi+0x6B0] ; lea rdx,[rsp+0x48] ; mov r8,rdi ; xor r9d,r9d ; call 0x68B0AC0
    // movzx eax,byte ptr [rsi+0x78] ; test al,al ; jne 0x681b7e7
    {
        std::uint16_t* argBuf = reinterpret_cast<std::uint16_t*>(&argBuffer);
        sub_68B0AC0(&ctx->pipelineStateDirty, argBuf, cmd, 0);

        if (ctx->renderFlags != 0) {
            goto L_0x681b7e7;
        }
        goto L_0x681b7af;
    }

L_0x681b7af:;
    // 0x681b7af..0x681b7d7: basic block 16
    // movzx eax,word ptr [rsp+0x48] ; movd xmm0,eax ; pxor xmm1,xmm1 ; punpcklbw xmm0,xmm1
    // punpcklwd xmm0,xmm1 ; cvtdq2ps xmm0,xmm0 ; mulps xmm0,[0xF0A3FE0]
    // cmp byte ptr [rsi+0x84],0 ; je 0x681b825
    {
        std::uint16_t* argBuf = reinterpret_cast<std::uint16_t*>(&argBuffer);
        std::uint16_t val = *argBuf;
        __m128i xmm0_i = _mm_cvtsi32_si128(static_cast<int>(val));
        __m128i xmm1_i = _mm_setzero_si128();
        xmm0_i = _mm_unpacklo_epi8(xmm0_i, xmm1_i);
        xmm0_i = _mm_unpacklo_epi16(xmm0_i, xmm1_i);
        xmm0 = _mm_cvtepi32_ps(xmm0_i);

        static volatile std::uint32_t data_f0a3fe0 = 0xF0A3FE0;
        float* mulPtr = reinterpret_cast<float*>(native::imageBase() + data_f0a3fe0);
        xmm0 = _mm_mul_ps(xmm0, _mm_loadu_ps(mulPtr));

        if (ctx->isActive == 0) {
            goto L_0x681b825;
        }
        goto L_0x681b7d7;
    }

L_0x681b7d7:;
    // 0x681b7d7..0x681b7dc: basic block 17
    // jmp 0x681b8d7
    goto L_0x681b8d7;

L_0x681b7dc:;
    // 0x681b7dc..0x681b7e7: basic block 18
    // mov word ptr [rsp+0x48],0xF0F ; test al,al ; je 0x681b7af
    {
        std::uint16_t* argBuf = reinterpret_cast<std::uint16_t*>(&argBuffer);
        *argBuf = 0xF0F;
        if (ctx->renderFlags == 0) {
            goto L_0x681b7af;
        }
        goto L_0x681b7e7;
    }

L_0x681b7e7:;
    // 0x681b7e7..0x681b825: basic block 19
    // movzx eax,byte ptr [rsp+0x48] ; movzx ecx,byte ptr [rsp+0x49]
    // cmp cl,0xF ; mov edx,0xF ; cmovae ecx,edx
    // cmp al,0xF ; cmovb edx,eax ; shl cl,4 ; or cl,dl
    // movzx eax,cl ; cvtsi2ss xmm0,eax ; divss xmm0,[0xEF40D6C]
    // unpcklps xmm0,xmm6 ; cmp byte ptr [rsi+0x84],0 ; jne 0x681b8d7
    {
        std::uint8_t* argBuf = reinterpret_cast<std::uint8_t*>(&argBuffer);
        std::uint8_t al = argBuf[0];
        std::uint8_t cl = argBuf[1];
        std::uint8_t dl = 0xF;
        if (cl >= 0xF) cl = 0xF;
        if (al < 0xF) dl = al;
        cl <<= 4;
        cl |= dl;
        std::uint32_t eax = cl;

        xmm0 = _mm_cvtsi32_ss(_mm_setzero_ps(), static_cast<int>(eax));

        static volatile std::uint32_t data_ef40d6c = 0xEF40D6C;
        float* divPtr = reinterpret_cast<float*>(native::imageBase() + data_ef40d6c);
        xmm0 = _mm_div_ss(xmm0, _mm_load_ss(divPtr));

        xmm0 = _mm_unpacklo_ps(xmm0, xmm6);

        if (ctx->isActive != 0) {
            goto L_0x681b8d7;
        }
        goto L_0x681b825;
    }

L_0x681b825:;
    // 0x681b825..0x681b832: basic block 20
    // cmp dword ptr [rsi+0xEC],0 ; je 0x681b8d7
    if (ctx->frameCount == 0) {
        goto L_0x681b8d7;
    }
    goto L_0x681b832;

L_0x681b832:;
    // 0x681b832..0x681b885: basic block 21
    // movaps xmm1,xmm0 ; shufps xmm1,xmm0,0x55 ; xorps xmm2,xmm2
    // movss xmm3,[0xEEC8060] ; movaps xmm4,xmm3 ; cmpltss xmm4,xmm1
    // maxss xmm1,xmm2 ; movaps xmm5,xmm4 ; andnps xmm5,xmm1
    // andps xmm4,xmm3 ; orps xmm4,xmm5 ; movaps xmm1,xmm3
    // cmpltss xmm1,xmm0 ; maxss xmm0,xmm2 ; movaps xmm2,xmm1
    // andnps xmm2,xmm0 ; andps xmm1,xmm3 ; orps xmm1,xmm2
    // movss [rbx+0x198],xmm4 ; cmp byte ptr [rbx+0x1A0],0 ; jne 0x681b88c
    {
        __m128 xmm1 = xmm0;
        xmm1 = _mm_shuffle_ps(xmm1, xmm0, 0x55);
        __m128 xmm2 = _mm_setzero_ps();

        static volatile std::uint32_t data_eec8060 = 0xEEC8060;
        float* xmm3Ptr = reinterpret_cast<float*>(native::imageBase() + data_eec8060);
        __m128 xmm3 = _mm_load_ss(xmm3Ptr);
        __m128 xmm4 = xmm3;

        xmm4 = _mm_cmplt_ss(xmm4, xmm1);
        xmm1 = _mm_max_ss(xmm1, xmm2);
        __m128 xmm5 = xmm4;
        xmm5 = _mm_andnot_ps(xmm5, xmm1);
        xmm4 = _mm_and_ps(xmm4, xmm3);
        xmm4 = _mm_or_ps(xmm4, xmm5);

        __m128 xmm1b = xmm3;
        xmm1b = _mm_cmplt_ss(xmm1b, xmm0);
        xmm0 = _mm_max_ss(xmm0, xmm2);
        __m128 xmm2b = xmm1b;
        xmm2b = _mm_andnot_ps(xmm2b, xmm0);
        xmm1b = _mm_and_ps(xmm1b, xmm3);
        xmm1b = _mm_or_ps(xmm1b, xmm2b);

        params->minDepth = _mm_cvtss_f32(xmm4);
        params->maxDepth = _mm_cvtss_f32(xmm1b);

        if (params->depthTestEnabled != 0) {
            goto L_0x681b88c;
        }
        goto L_0x681b885;
    }

L_0x681b885:;
    // 0x681b885..0x681b88c: basic block 22
    // mov byte ptr [rbx+0x1A0],1 ; fallthrough to 0x681b88c
    params->depthTestEnabled = 1;
    goto L_0x681b88c;

L_0x681b88c:;
    // 0x681b88c..0x681b89b: basic block 23
    // movss [rbx+0x19C],xmm1 ; movzx eax,byte ptr [rbx] ; test al,al ; jne 0x681b8a2
    {
        if (params->isVisible != 0) {
            goto L_0x681b8a2;
        }
        goto L_0x681b89b;
    }

L_0x681b89b:;
    // 0x681b89b..0x681b8a2: basic block 24
    // mov byte ptr [rbx+0x15D],1 ; fallthrough to 0x681b8a2
    params->needsRebuild = 1;
    goto L_0x681b8a2;

L_0x681b8a2:;
    // 0x681b8a2..0x681b8a8: basic block 25
    // cmp byte ptr [rsi+2],1 ; jne 0x681b8d7
    {
        ctxBytes = reinterpret_cast<std::uint8_t*>(ctx);
        if (ctxBytes[2] != 1) {
            goto L_0x681b8d7;
        }
        goto L_0x681b8a8;
    }

L_0x681b8a8:;
    // 0x681b8a8..0x681b8bb: basic block 26
    // mov dword ptr [rbx+0x1A4],0 ; cmp byte ptr [rbx+0x1AC],0 ; jne 0x681b8c2
    params->instanceCount = 0;
    if (params->useIndices != 0) {
        goto L_0x681b8c2;
    }
    goto L_0x681b8bb;

L_0x681b8bb:;
    // 0x681b8bb..0x681b8c2: basic block 27
    // mov byte ptr [rbx+0x1AC],1 ; fallthrough to 0x681b8c2
    params->useIndices = 1;
    goto L_0x681b8c2;

L_0x681b8c2:;
    // 0x681b8c2..0x681b8d0: basic block 28
    // mov dword ptr [rbx+0x1A8],0 ; test al,al ; jne 0x681b8d7
    params->vertexCount = 0;
    if (params->isVisible != 0) {
        goto L_0x681b8d7;
    }
    goto L_0x681b8d0;

L_0x681b8d0:;
    // 0x681b8d0..0x681b8d7: basic block 29
    // mov byte ptr [rbx+0x15E],1 ; fallthrough to 0x681b8d7
    params->dirtyFlag = 1;
    goto L_0x681b8d7;

L_0x681b8d7:;
    // 0x681b8d7..0x681b8dd: basic block 30
    // cmp byte ptr [rsi+2],1 ; jne 0x681b90d
    {
        ctxBytes = reinterpret_cast<std::uint8_t*>(ctx);
        if (ctxBytes[2] != 1) {
            goto L_0x681b90d;
        }
        goto L_0x681b8dd;
    }

L_0x681b8dd:;
    // 0x681b8dd..0x681b8f0: basic block 31
    // mov dword ptr [rbx+0x1A4],0 ; cmp byte ptr [rbx+0x1AC],0 ; jne 0x681b8f7
    params->instanceCount = 0;
    if (params->useIndices != 0) {
        goto L_0x681b8f7;
    }
    goto L_0x681b8f0;

L_0x681b8f0:;
    // 0x681b8f0..0x681b8f7: basic block 32
    // mov byte ptr [rbx+0x1AC],1 ; fallthrough to 0x681b8f7
    params->useIndices = 1;
    goto L_0x681b8f7;

L_0x681b8f7:;
    // 0x681b8f7..0x681b906: basic block 33
    // mov dword ptr [rbx+0x1A8],0 ; cmp byte ptr [rbx],0 ; jne 0x681b90d
    params->vertexCount = 0;
    if (params->isVisible != 0) {
        goto L_0x681b90d;
    }
    goto L_0x681b906;

L_0x681b906:;
    // 0x681b906..0x681b90d: basic block 34
    // mov byte ptr [rbx+0x15E],1 ; fallthrough to 0x681b90d
    params->dirtyFlag = 1;
    goto L_0x681b90d;

L_0x681b90d:;
    // 0x681b90d..0x681b923: basic block 35
    // movzx r15d,byte ptr [rsp+0x120] ; mov rcx,r14 ; call 0x67EDD40
    // test rax,rax ; je 0x681b991
    r15d = a4;
    {
        result = sub_67EDD40(device);
        if (result == nullptr) {
            goto L_0x681b991;
        }
        goto L_0x681b923;
    }

L_0x681b923:;
    // 0x681b923..0x681b95a: basic block 36
    // mov ecx,[rax+0x10] ; xor ebp,ebp ; mov [rsp+0x5C],ecx
    // mov [rsi+0xF1],r15b ; mov rdx,[rdi] ; mov [rsi+0x620],rdx
    // mov edx,[rdi+8] ; mov [rsi+0x628],edx ; mov [rsi+0x618],r14
    // cmp rcx,0x9E ; ja 0x681c534
    {
        sc = reinterpret_cast<SwapChain*>(result);
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(sc) + 0x10);
        ebp = 0;
        returnCode = ecx; // rsp+0x5C
        ctx->layerIndex = static_cast<std::uint8_t>(r15d); // rsi+0xF1
        ctx->samplerStateBound = cmd->gpuResource; // rsi+0x620 = [rdi]
        ctx->textureBound = cmd->fenceValue; // rsi+0x628 = [rdi+8]
        ctx->shaderResourceBound = device; // rsi+0x618 = r14
        typeField = ecx;
        if (typeField > 0x9E) {
            goto L_0x681c534;
        }
        goto L_0x681b95a;
    }

L_0x681b95a:;
    // 0x681b95a..0x681b96a: basic block 37 (jump table)
    // lea rdx,[0xF2C4458] ; movsxd rcx,[rdx+rcx*4] ; add rcx,rdx ; jmp rcx
    {
        static volatile std::uint32_t data_f2c4458 = 0xF2C4458;
        std::int32_t* jumpTable = reinterpret_cast<std::int32_t*>(native::imageBase() + data_f2c4458);
        std::int32_t off = jumpTable[typeField];
        (void)off;
        switch (typeField) {
            case 0:
            case 67:
            case 93:
            case 117:
                goto L_0x681b96a;
            case 157:
                goto L_0x681b9cf;
            case 146:
                goto L_0x681c50b;
            case 135:
                goto L_0x681c521;
            case 142:
                goto L_0x681c6de;
            case 14:
            case 16:
            case 17:
            case 22:
            case 24:
            case 27:
            case 29:
            case 30:
            case 33:
            case 34:
            case 35:
            case 36:
            case 37:
            case 38:
            case 39:
            case 41:
            case 45:
            case 46:
            case 47:
            case 49:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 55:
            case 56:
            case 57:
            case 58:
            case 59:
            case 60:
            case 61:
            case 62:
            case 63:
            case 64:
            case 65:
            case 66:
            case 83:
            case 89:
            case 95:
            case 101:
            case 103:
            case 104:
            case 107:
            case 139:
            case 145:
                goto L_0x681c534;
            case 1: goto L_0x681bd6f;
            case 2: goto L_0x681be6e;
            case 3: goto L_0x681bdfc;
            case 4: goto L_0x681bdb2;
            case 5: goto L_0x681bee8;
            case 6: goto L_0x681bd65;
            case 7: goto L_0x681bd39;
            case 8: goto L_0x681bcee;
            case 9: goto L_0x681befe;
            case 10: goto L_0x681bd83;
            case 11: goto L_0x681bf17;
            case 12: goto L_0x681be9d;
            case 13: goto L_0x681becf;
            case 15: goto L_0x681be23;
            case 18: goto L_0x681bf8e;
            case 19: goto L_0x681bc58;
            case 20: goto L_0x681bde6;
            case 21: goto L_0x681bf75;
            case 23: goto L_0x681c106;
            case 25: goto L_0x681c02c;
            case 26: goto L_0x681c1ac;
            case 28: goto L_0x681bfa9;
            case 31: goto L_0x681bd4f;
            case 32: goto L_0x681bd20;
            case 40: goto L_0x681bfc2;
            case 42: goto L_0x681c063;
            case 43: goto L_0x681c1c5;
            case 44: goto L_0x681c07c;
            case 48: goto L_0x681bcbc;
            case 68: goto L_0x681bf2d;
            case 69: goto L_0x681c215;
            case 70: goto L_0x681bc06;
            case 71: goto L_0x681bd07;
            case 72: goto L_0x681c196;
            case 73: goto L_0x681bcd5;
            case 74: goto L_0x681bca3;
            case 75: goto L_0x681bf5c;
            case 76: goto L_0x681c0a2;
            case 77: goto L_0x681c2ad;
            case 78: goto L_0x681bbd7;
            case 79: goto L_0x681bdc8;
            case 80: goto L_0x681c0ed;
            case 81: goto L_0x681c17d;
            case 82: goto L_0x681c3b1;
            case 84: goto L_0x681c11f;
            case 85: goto L_0x681bc71;
            case 86: goto L_0x681bbf0;
            case 87: goto L_0x681bae6;
            case 88: goto L_0x681c33c;
            case 90: goto L_0x681bc4e;
            case 91: goto L_0x681c135;
            case 92: goto L_0x681c22b;
            case 94: goto L_0x681bc38;
            case 96: goto L_0x681c2c6;
            case 97: goto L_0x681c27b;
            case 98: goto L_0x681bad0;
            case 99: goto L_0x681c39b;
            case 100: goto L_0x681c40c;
            case 102: goto L_0x681c249;
            case 105: goto L_0x681c262;
            case 106: goto L_0x681be3c;
            case 108: goto L_0x681c31e;
            case 109: goto L_0x681baf0;
            case 110: goto L_0x681c382;
            case 111: goto L_0x681c3da;
            case 112: goto L_0x681bf43;
            case 113: goto L_0x681c47e;
            case 114: goto L_0x681c294;
            case 115: goto L_0x681bb22;
            case 116: goto L_0x681bd99;
            case 118: goto L_0x681c0bb;
            case 119: goto L_0x681bb8c;
            case 120: goto L_0x681c4f5;
            case 121: goto L_0x681baba;
            case 122: goto L_0x681be87;
            case 123: goto L_0x681ba46;
            case 124: goto L_0x681ba8e;
            case 125: goto L_0x681bc8a;
            case 126: goto L_0x681c0d4;
            case 127: goto L_0x681bb09;
            case 128: goto L_0x681bc1f;
            case 129: goto L_0x681ba30;
            case 130: goto L_0x681c3f3;
            case 131: goto L_0x681be55;
            case 132: goto L_0x681bb51;
            case 133: goto L_0x681c1e3;
            case 134: goto L_0x681ba5f;
            case 136: goto L_0x681ba17;
            case 137: goto L_0x681baa4;
            case 138: goto L_0x681bba5;
            case 140: goto L_0x681b9fe;
            case 141: goto L_0x681c4b0;
            case 143: goto L_0x681c3c4;
            case 144: goto L_0x681b9e5;
            case 147: goto L_0x681beb6;
            case 148: goto L_0x681c497;
            case 149: goto L_0x681bb6f;
            case 150: goto L_0x681c425;
            case 151: goto L_0x681ba75;
            case 152: goto L_0x681c1ed;
            case 153: goto L_0x681c013;
            case 154: goto L_0x681bbbe;
            case 155: goto L_0x681c35a;
            case 156: goto L_0x681c045;
            case 158: goto L_0x681bb3b;
            default:
                goto L_0x681c534;
        }
    }

L_0x681b96a:;
    // 0x681b96a..0x681b991: basic block 38
    // mov qword ptr [rsp+0x28],0 ; mov dword ptr [rsp+0x20],0x3F
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x680C480
    // jmp 0x681c532
    {
        tempPtr = 0; // rsp+0x28
        callIndex = 0x3F; // rsp+0x20
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x680C480);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681b991:;
    // 0x681b991..0x681b9b9: basic block 39
    // mov [rsi+0xF1],r15b ; mov rax,[rdi] ; mov [rsi+0x620],rax
    // mov eax,[rdi+8] ; mov [rsi+0x628],eax ; mov [rsi+0x618],r14
    // xor ebp,ebp ; jmp 0x681c534
    {
        ctx->layerIndex = static_cast<std::uint8_t>(r15d);
        ctx->samplerStateBound = cmd->gpuResource; // rsi+0x620 = [rdi]
        ctx->textureBound = cmd->fenceValue; // rsi+0x628 = [rdi+8]
        ctx->shaderResourceBound = device; // rsi+0x618 = r14
        ebp = 0;
        goto L_0x681c534;
    }

L_0x681b9b9:;
    // 0x681b9b9..0x681b9ca: basic block 40
    // add rcx,0xFFFFFFFFFFFFFFF8 ; cmp rcx,0x128 ; jne 0x681b776 ; jmp 0x681b77e
    index -= 8;
    if (index != 0x128) {
        goto L_0x681b776;
    }
    goto L_0x681b77e;

L_0x681b9cf:;
    // 0x681b9cf..0x681b9e5: basic block 42 (switch case 144)
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x688B640
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x688B640);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681b9e5:;
    // 0x681b9e5..0x681b9fe: basic block 43 (switch case 140)
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6886500
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6886500);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681b9fe:;
    // 0x681b9fe..0x681ba17: basic block 44 (switch case 136)
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6882DD0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6882DD0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681ba17:;
    // 0x681ba17..0x681ba30: basic block 45 (switch case 129)
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x687FD00
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x687FD00);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681ba30:;
    // 0x681ba30..0x681ba46: basic block 46 (switch case 123)
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x68750F0
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68750F0);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681ba46:;
    // 0x681ba46..0x681ba5f: basic block 47 (switch case 134)
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6831F30
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6831F30);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681ba5f:;
    // 0x681ba5f..0x681ba75: basic block 48 (switch case 151)
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x687C7E0
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x687C7E0);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681ba75:;
    // 0x681ba75..0x681ba8e: basic block 49 (switch case 124)
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6888E70
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6888E70);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681ba8e:;
    // 0x681ba8e..0x681baa4: basic block 50 (switch case 137)
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6873B90
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6873B90);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681baa4:;
    // 0x681baa4..0x681baba: basic block 51
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6880260
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6880260);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681baba:;
    // 0x681baba..0x681bad0: basic block 52
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6831B50
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6831B50);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681bad0:;
    // 0x681bad0..0x681bae6: basic block 53
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6821400
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6821400);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681bae6:;
    // 0x681bae6..0x681baf0: basic block 54
    // mov byte ptr [rsp+0x20],0 ; jmp 0x681bf93
    callIndex = 0;
    goto L_0x681bf93;

L_0x681baf0:;
    // 0x681baf0..0x681bb09: basic block 55
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x685D010
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x685D010);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bb09:;
    // 0x681bb09..0x681bb22: basic block 56
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x684DD20
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x684DD20);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bb22:;
    // 0x681bb22..0x681bb3b: basic block 57
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6871380
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6871380);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bb3b:;
    // 0x681bb3b..0x681bb51: basic block 58
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x688D450
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x688D450);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681bb51:;
    // 0x681bb51..0x681bb6f: basic block 59
    // mov byte ptr [rsp+0x20],0 ; mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi
    // call 0x687BB10 ; mov bpl,1 ; jmp 0x681c534
    {
        callIndex = 0;
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x687BB10);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bb6f:;
    // 0x681bb6f..0x681bb8c: basic block 60
    // mov [rsp+0x20],rdi ; lea r9,[rsp+0x5C] ; mov rcx,rsi ; mov rdx,rbx
    // mov r8,r14 ; mov r9,rdi ; call 0x6888DF0 ; jmp 0x681c532
    {
        callIndex = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(cmd));
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6888DF0);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681bb8c:;
    // 0x681bb8c..0x681bba5: basic block 61
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6872E10
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6872E10);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bba5:;
    // 0x681bba5..0x681bbbe: basic block 62
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x68804B0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68804B0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bbbe:;
    // 0x681bbbe..0x681bbd7: basic block 63
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6820B10
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6820B10);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bbd7:;
    // 0x681bbd7..0x681bbf0: basic block 64
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6844860
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6844860);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bbf0:;
    // 0x681bbf0..0x681bc06: basic block 65
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6854FE0
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6854FE0);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681bc06:;
    // 0x681bc06..0x681bc1f: basic block 66
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x683AAF0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x683AAF0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bc1f:;
    // 0x681bc1f..0x681bc38: basic block 67
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6874780
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6874780);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bc38:;
    // 0x681bc38..0x681bc4e: basic block 68
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x68582F0
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68582F0);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681bc4e:;
    // 0x681bc4e..0x681bc58: basic block 69
    // mov byte ptr [rsp+0x30],0 ; jmp 0x681c35f
    switchCase = 0;
    goto L_0x681c35f;

L_0x681bc58:;
    // 0x681bc58..0x681bc71: basic block 70
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6822A40
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6822A40);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bc71:;
    // 0x681bc71..0x681bc8a: basic block 71
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6854F90
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6854F90);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bc8a:;
    // 0x681bc8a..0x681bca3: basic block 72
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6873C60
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6873C60);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bca3:;
    // 0x681bca3..0x681bcbc: basic block 73
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6843AE0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6843AE0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bcbc:;
    // 0x681bcbc..0x681bcd5: basic block 74
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x68370D0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68370D0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bcd5:;
    // 0x681bcd5..0x681bcee: basic block 75
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6841510
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6841510);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bcee:;
    // 0x681bcee..0x681bd07: basic block 76
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x68265B0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68265B0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bd07:;
    // 0x681bd07..0x681bd20: basic block 77
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6841D80
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6841D80);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bd20:;
    // 0x681bd20..0x681bd39: basic block 78
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x682D090
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x682D090);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bd39:;
    // 0x681bd39..0x681bd4f: basic block 79
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x68270D0
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68270D0);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681bd4f:;
    // 0x681bd4f..0x681bd65: basic block 80
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x682FE00
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x682FE00);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681bd65:;
    // 0x681bd65..0x681bd6f: basic block 81
    // mov byte ptr [rsp+0x20],0 ; jmp 0x681c230
    callIndex = 0;
    goto L_0x681c230;

L_0x681bd6f:;
    // 0x681bd6f..0x681bd83: basic block 82
    // mov byte ptr [rsp+0x30],0 ; mov byte ptr [rsp+0x28],0 ; mov byte ptr [rsp+0x20],0
    // jmp 0x681c369
    switchCase = 0;
    tempPtr = 0;
    callIndex = 0;
    goto L_0x681c369;

L_0x681bd83:;
    // 0x681bd83..0x681bd99: basic block 83
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x682B530
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x682B530);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681bd99:;
    // 0x681bd99..0x681bdb2: basic block 84
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6872430
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6872430);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bdb2:;
    // 0x681bdb2..0x681bdc8: basic block 85
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x681D000
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x681D000);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681bdc8:;
    // 0x681bdc8..0x681bde6: basic block 86
    // mov byte ptr [rsp+0x20],0 ; mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi
    // call 0x6844DC0 ; mov bpl,1 ; jmp 0x681c534
    {
        callIndex = 0;
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6844DC0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bde6:;
    // 0x681bde6..0x681bdfc: basic block 87
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6830340
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6830340);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681bdfc:;
    // 0x681bdfc..0x681be23: basic block 88
    // mov eax,[rdi+8] ; mov [rsp+0x68],eax ; mov rax,[rdi] ; mov [rsp+0x60],rax
    // lea r9,[rsp+0x60] ; mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; call 0x6823CE0
    // jmp 0x681c532
    {
        tempByte2 = static_cast<std::uint8_t>(cmd->fenceValue); // rsp+0x68 = [rdi+8]
        argBuffer2 = cmd->gpuResource; // rsp+0x60 = [rdi]
        struct CallArgBuf {
            void*          resource;
            std::uint32_t  fence;
            std::uint32_t  pad;
        };
        CallArgBuf callBuf;
        callBuf.resource = argBuffer2;
        callBuf.fence = static_cast<std::uint32_t>(cmd->fenceValue);
        callBuf.pad = 0;
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, void*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6823CE0);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, &callBuf));
        goto L_0x681c532;
    }

L_0x681be23:;
    // 0x681be23..0x681be3c: basic block 89
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6830040
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6830040);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681be3c:;
    // 0x681be3c..0x681be55: basic block 90
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x685B0E0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x685B0E0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681be55:;
    // 0x681be55..0x681be6e: basic block 91
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x68793E0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68793E0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681be6e:;
    // 0x681be6e..0x681be87: basic block 92
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x68238F0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68238F0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681be87:;
    // 0x681be87..0x681be9d: basic block 93
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6831D40
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6831D40);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681be9d:;
    // 0x681be9d..0x681beb6: basic block 94
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6837720
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6837720);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681beb6:;
    // 0x681beb6..0x681becf: basic block 95
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6873CE0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6873CE0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681becf:;
    // 0x681becf..0x681bee8: basic block 96
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6820130
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6820130);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bee8:;
    // 0x681bee8..0x681befe: basic block 97
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6838D70
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6838D70);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681befe:;
    // 0x681befe..0x681bf17: basic block 98
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x682AB00
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x682AB00);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bf17:;
    // 0x681bf17..0x681bf2d: basic block 99
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x682BBE0
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x682BBE0);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681bf2d:;
    // 0x681bf2d..0x681bf43: basic block 100
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x681CE60
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x681CE60);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681bf43:;
    // 0x681bf43..0x681bf5c: basic block 101
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x685F080
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x685F080);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bf5c:;
    // 0x681bf5c..0x681bf75: basic block 102
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6843CE0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6843CE0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bf75:;
    // 0x681bf75..0x681bf8e: basic block 103
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x682C0E0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x682C0E0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bf8e:;
    // 0x681bf8e..0x681bf93: basic block 104
    // mov byte ptr [rsp+0x20],1 ; fallthrough to 0x681bf93
    callIndex = 1;
    goto L_0x681bf93;

L_0x681bf93:;
    // 0x681bf93..0x681bfa9: basic block 105
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x682DB10
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x682DB10);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681bfa9:;
    // 0x681bfa9..0x681bfc2: basic block 106
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6832F50
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6832F50);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681bfc2:;
    // 0x681bfc2..0x681c013: basic block 107
    // mov qword ptr [rsp+0x80],0 ; mov dword ptr [rsp+0x88],0
    // lea rax,[rsp+0x80] ; mov [rsp+0x30],rax ; mov [rsp+0x20],rdi
    // mov byte ptr [rsp+0x40],0 ; mov byte ptr [rsp+0x38],0 ; mov byte ptr [rsp+0x28],0
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9d,0x28 ; call 0x6822660
    // jmp 0x681c532
    {
        hashTablePtr = 0; // rsp+0x80
        hashTableSize = 0; // rsp+0x88
        tempPtr = hashTablePtr; // rsp+0x30 = &hashTablePtr
        callIndex = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(cmd)); // rsp+0x20 = rdi (cmd)
        flag1 = 0; // rsp+0x40
        flag2 = 0; // rsp+0x38
        tempByte = 0; // rsp+0x28
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*, std::uint32_t);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6822660);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd, 0x28));
        goto L_0x681c532;
    }

L_0x681c013:;
    // 0x681c013..0x681c02c: basic block 108
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6889820
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6889820);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c02c:;
    // 0x681c02c..0x681c045: basic block 109
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6834FF0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6834FF0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c045:;
    // 0x681c045..0x681c063: basic block 110
    // mov [rsp+0x20],rax ; mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi
    // call 0x688B310 ; mov bpl,1 ; jmp 0x681c534
    {
        callIndex = ebp; // rax holds previous result
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x688B310);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c063:;
    // 0x681c063..0x681c07c: basic block 111
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6835D80
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6835D80);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c07c:;
    // 0x681c07c..0x681c0a2: basic block 112
    // mov dword ptr [rsp+0x28],0xFFFFFFFF ; mov byte ptr [rsp+0x20],0
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6844FB0
    // mov bpl,1 ; jmp 0x681c534
    {
        tempPtr = 0xFFFFFFFFFFFFFFFF; // rsp+0x28
        callIndex = 0; // rsp+0x20
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6844FB0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c0a2:;
    // 0x681c0a2..0x681c0bb: basic block 113
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6844070
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6844070);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c0bb:;
    // 0x681c0bb..0x681c0d4: basic block 114
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6872760
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6872760);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c0d4:;
    // 0x681c0d4..0x681c0ed: basic block 115
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6873DF0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6873DF0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c0ed:;
    // 0x681c0ed..0x681c106: basic block 116
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6845B60
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6845B60);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c106:;
    // 0x681c106..0x681c11f: basic block 117
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6834690
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6834690);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c11f:;
    // 0x681c11f..0x681c135: basic block 118
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6854E90
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6854E90);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681c135:;
    // 0x681c135..0x681c17d: basic block 119
    // mov dword ptr [rsp+0x78],0 ; mov qword ptr [rsp+0x70],0
    // lea rax,[rsp+0x70] ; mov [rsp+0x30],rax ; mov [rsp+0x20],rdi
    // mov byte ptr [rsp+0x40],1 ; mov byte ptr [rsp+0x38],1 ; mov byte ptr [rsp+0x28],1
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9d,0x5B ; call 0x6822660
    // jmp 0x681c532
    {
        tempDword = 0; // rsp+0x78
        tempQword = 0; // rsp+0x70
        tempPtr = tempQword; // rsp+0x30 = &tempQword
        callIndex = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(cmd)); // rsp+0x20 = rdi (cmd)
        flag1 = 1; // rsp+0x40
        flag2 = 1; // rsp+0x38
        tempByte = 1; // rsp+0x28
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*, std::uint32_t);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6822660);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd, 0x5B));
        goto L_0x681c532;
    }

L_0x681c17d:;
    // 0x681c17d..0x681c196: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x68465F0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68465F0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c196:;
    // 0x681c196..0x681c1ac: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x68406B0
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68406B0);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681c1ac:;
    // 0x681c1ac..0x681c1c5: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6835970
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6835970);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c1c5:;
    // 0x681c1c5..0x681c1e3: basic block
    // mov byte ptr [rsp+0x20],0 ; mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi
    // call 0x6836CA0 ; mov bpl,1 ; jmp 0x681c534
    {
        callIndex = 0;
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6836CA0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c1e3:;
    // 0x681c1e3..0x681c1ed: basic block
    // mov byte ptr [rsp+0x20],1 ; jmp 0x681c341
    callIndex = 1;
    goto L_0x681c341;

L_0x681c1ed:;
    // 0x681c1ed..0x681c215: basic block
    // mov word ptr [rsi+0x180],0x505 ; mov dword ptr [rsi+0x17C],0x5050505
    // mov qword ptr [rsp+0x48],1 ; lea rax,[0xF2C3540] ; jmp 0x681c448
    {
        ctx->viewportWidth = 0x505; // rsi+0x180
        ctx->clearColor = 0x5050505; // rsi+0x17C
        argBuffer = reinterpret_cast<void*>(1); // rsp+0x48 = 1
        // rax = imageBase() + 0xF2C3540
        goto L_0x681c448;
    }

L_0x681c215:;
    // 0x681c215..0x681c22b: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x683E430
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x683E430);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681c22b:;
    // 0x681c22b..0x681c230: basic block
    // mov byte ptr [rsp+0x20],1 ; fallthrough to 0x681c230
    callIndex = 1;
    goto L_0x681c230;

L_0x681c230:;
    // 0x681c230..0x681c249: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6823680
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6823680);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c249:;
    // 0x681c249..0x681c262: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x685A780
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x685A780);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c262:;
    // 0x681c262..0x681c27b: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6859F80
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6859F80);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c27b:;
    // 0x681c27b..0x681c294: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6859580
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6859580);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c294:;
    // 0x681c294..0x681c2ad: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6863670
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6863670);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c2ad:;
    // 0x681c2ad..0x681c2c6: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x68442A0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68442A0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c2c6:;
    // 0x681c2c6..0x681c303: basic block
    // mov r15,[r14+0x68] ; lea rdx,[0x129B2DE0] ; lea rcx,[rsp+0x48] ; call 0x16806F0
    // mov rax,[rsp+0x48] ; mov rcx,[rsp+0x50] ; mov rdx,rcx ; test rax,rax ; je 0x681c803
    // lea r8,[rax*8] ; mov r9,[r15+0xE0] ; mov rdx,rcx
    {
        ResourceHeap* heap = reinterpret_cast<ResourceHeap*>(device->swapChain);
        r15d = static_cast<std::uint32_t>(static_cast<std::uintptr_t>(heap->resourceTable)); // r15 = [r14+0x68]->resourceTable
        using Fn = void(*)(void*, const char*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x16806F0);
        func(reinterpret_cast<void*>(&argBuffer), reinterpret_cast<const char*>(native::imageBase() + 0x129B2DE0));
        index = reinterpret_cast<std::uintptr_t>(argBuffer);    // rax = [rsp+0x48]
        heapPtr = reinterpret_cast<std::uintptr_t>(argBuffer2); // rcx = [rsp+0x50]
        r10Next = heapPtr;                                     // rdx = rcx
        if (index == 0) {
            goto L_0x681c803;
        }
        r8Ht = index * 8;
        r9Ht = heap->resourceTable; // [r15+0xE0]
        goto L_0x681c303;
    }

L_0x681c303:;
    // 0x681c303..0x681c319: basic block
    // mov r10,[rdx] ; cmp r9,[r10] ; je 0x681c803
    // add rdx,8 ; add r8,0xFFFFFFFFFFFFFFF8 ; jne 0x681c303
    // jmp 0x681c80c
    {
        while (r8Ht != 0) {
            std::uint64_t r10v = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(r10Next));
            if (r9Ht == *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(r10v))) {
                goto L_0x681c803;
            }
            r10Next += 8;
            r8Ht -= 8;
        }
        goto L_0x681c80c;
    }

L_0x681c31e:;
    // 0x681c31e..0x681c33c: basic block
    // mov byte ptr [rsp+0x20],0 ; mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi
    // call 0x685B590 ; mov bpl,1 ; jmp 0x681c534
    {
        callIndex = 0;
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x685B590);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c33c:;
    // 0x681c33c..0x681c341: basic block
    // mov byte ptr [rsp+0x20],0 ; fallthrough to 0x681c341
    callIndex = 0;
    goto L_0x681c341;

L_0x681c341:;
    // 0x681c341..0x681c35a: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6855170
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6855170);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c35a:;
    // 0x681c35a..0x681c35f: basic block
    // mov byte ptr [rsp+0x30],1 ; fallthrough to 0x681c35f
    switchCase = 1;
    goto L_0x681c35f;

L_0x681c35f:;
    // 0x681c35f..0x681c369: basic block
    // mov byte ptr [rsp+0x28],1 ; mov byte ptr [rsp+0x20],1 ; fallthrough to 0x681c369
    tempByte = 1;
    callIndex = 1;
    goto L_0x681c369;

L_0x681c369:;
    // 0x681c369..0x681c382: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6821190
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6821190);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c382:;
    // 0x681c382..0x681c39b: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x685D410
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x685D410);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c39b:;
    // 0x681c39b..0x681c3b1: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x681C8A0
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x681C8A0);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681c3b1:;
    // 0x681c3b1..0x681c3c4: basic block
    // mov rcx,rbx ; mov rdx,rdi ; call 0x6854830 ; mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(DrawParams*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6854830);
        func(params, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c3c4:;
    // 0x681c3c4..0x681c3da: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6834DC0
    // jmp 0x681c532
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6834DC0);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681c3da:;
    // 0x681c3da..0x681c3f3: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x685DC70
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x685DC70);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c3f3:;
    // 0x681c3f3..0x681c40c: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6875270
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6875270);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c40c:;
    // 0x681c40c..0x681c425: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x68599D0
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68599D0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c425:;
    // 0x681c425..0x681c448: basic block
    // mov word ptr [rsi+0x180],0x505 ; mov dword ptr [rsi+0x17C],0x5050505
    // mov qword ptr [rsp+0x48],1 ; lea rax,[0xF2C3440] ; fallthrough to 0x681c448
    {
        ctx->viewportWidth = 0x505; // rsi+0x180
        ctx->clearColor = 0x5050505; // rsi+0x17C
        argBuffer = reinterpret_cast<void*>(1); // rsp+0x48 = 1
        // rax = imageBase() + 0xF2C3440
        goto L_0x681c448;
    }

L_0x681c448:;
    // 0x681c448..0x681c47e: basic block
    // mov [rsp+0x50],rax ; lea rax,[rsp+0x48] ; mov [rsp+0x20],rax
    // mov dword ptr [rsp+0x30],0 ; mov qword ptr [rsp+0x28],0
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6890FF0
    // jmp 0x681c532
    {
        // [rsp+0x50] = rax (string pointer)
        // [rsp+0x20] = &argBuffer (rsp+0x48)
        switchCase = 0; // rsp+0x30
        tempPtr = 0; // rsp+0x28
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6890FF0);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c532;
    }

L_0x681c47e:;
    // 0x681c47e..0x681c497: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6861120
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6861120);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c497:;
    // 0x681c497..0x681c4b0: basic block
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6888240
    // mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6888240);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c4b0:;
    // 0x681c4b0..0x681c4f5: basic block
    // mov rcx,[r14+0x68] ; lea rdx,[0x129E8E60] ; call 0x35A8D50
    // test al,al ; je 0x681c7e5
    // lea rdx,[0x129E8E60] ; mov rcx,r14 ; call 0x3C83100
    // test al,al ; je 0x681c7e5
    // mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi ; call 0x6883070
    // mov bpl,1 ; jmp 0x681c534
    {
        ResourceHeap* heap = reinterpret_cast<ResourceHeap*>(device->swapChain);
        using Fn1 = std::uint8_t(*)(void*, const char*);
        Fn1 func1 = reinterpret_cast<Fn1>(native::imageBase() + 0x35A8D50);
        if (func1(reinterpret_cast<void*>(static_cast<std::uintptr_t>(heap->resourceTable)), nullptr) == 0) {
            goto L_0x681c7e5;
        }
        using Fn2 = std::uint8_t(*)(DeviceContext*, const char*);
        Fn2 func2 = reinterpret_cast<Fn2>(native::imageBase() + 0x3C83100);
        if (func2(device, nullptr) == 0) {
            goto L_0x681c7e5;
        }
        using Fn3 = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn3 func3 = reinterpret_cast<Fn3>(native::imageBase() + 0x6883070);
        func3(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c4f5:;
    // 0x681c4f5..0x681c50b: call 0x6843DA0 ; mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6843DA0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c50b:;
    // 0x681c50b..0x681c521: call 0x6887690 ; mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6887690);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c521:;
    // 0x681c521..0x681c532: call 0x687E310 ; mov ebp,eax
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x687E310);
        ebp = static_cast<std::uint32_t>(func(ctx, params, device, cmd));
        goto L_0x681c534;
    }

L_0x681c6de:;
    // 0x681c6de..0x681c6f2: call 0x68863D0 ; mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68863D0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c532:;
    // 0x681c532: epilogue merge point
    // mov ebp,eax ; fall through to 0x681c534
    // ebp already holds the result from the call

L_0x681c534:;
    // 0x681c534..0x681c720: final cleanup (CFG guarded calls, sub_31f83d0 loop, hash, recursive call)
    {
        void* rcxSwap;
        ctxBytes = reinterpret_cast<std::uint8_t*>(ctx);
        if (ctxBytes[0] != 0) {
            goto L_0x681c720;
        }

        sc = reinterpret_cast<SwapChain*>(device->swapChain);
        vtable = sc->presentFunc;
        fn2d0 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 0x2D0);
        using Fn2d0 = std::uint8_t(*)(void*);
        if (reinterpret_cast<Fn2d0>(fn2d0)(sc) == 0) {
            goto L_0x681c720;
        }

        ctx8 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 8);
        if (ctx8 == nullptr) {
            goto L_0x681c720;
        }
        if (ctx->width == 5) {
            goto L_0x681c720;
        }

        vtable20 = *reinterpret_cast<void**>(ctx8);
        fn20 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable20) + 0x20);
        using Fn20 = void*(*)(void*, CommandBuffer*);
        r14New = reinterpret_cast<Fn20>(fn20)(ctx8, cmd);

        callIndex = 0; // rsp+0x20

        static volatile std::uint32_t data_12968458 = 0x12968458;
        static volatile std::uint32_t data_12968190 = 0x12968190;
        str1 = reinterpret_cast<const char*>(native::imageBase() + data_12968458);
        str2 = reinterpret_cast<const char*>(native::imageBase() + data_12968190);

        func31f83d0 = reinterpret_cast<Fn31F83D0>(native::imageBase() + 0x31F83D0);

        argBuf = reinterpret_cast<std::uint16_t*>(&argBuffer);
        func31f83d0(str1, argBuf, str2, 0);
        raxVal = reinterpret_cast<uintptr_t>(argBuffer); // [rsp+0x48]

        if (raxVal == 0) {
            const char* r15Ptr = str1;
            const char* r12Ptr = str2;
            std::uint16_t* r13Ptr = argBuf;
            do {
                callIndex = 0;
                func31f83d0(r15Ptr, r13Ptr, r12Ptr, 0);
                raxVal = reinterpret_cast<uintptr_t>(argBuffer); // [rsp+0x48]
            } while (raxVal == 0);
        }

        // raxVal now points to a SwapChain-like object
        raxSwap = reinterpret_cast<SwapChain*>(raxVal);
        rax240 = raxSwap->renderPassPtr;
        r14_108 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14New) + 0x108);
        if (r14_108 == *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax240) + 0x108)) {
            goto L_0x681c720;
        }

        func3165620 = reinterpret_cast<Fn3165620>(native::imageBase() + 0x3165620);
        rax2 = func3165620(r14New);

        rcxSwap = reinterpret_cast<SwapChain*>(r14New)->acquireNextImageFunc; // [r14New+0x68]
        if (rax2 == nullptr) {
            goto L_0x681c6c1;
        }

        // Hash computation (FNV-1a over 4 bytes at +0x114 of renderPassPtr)
        dev240 = reinterpret_cast<SwapChain*>(rcxSwap)->renderPassPtr; // [rcx+0x240]
        rdx240 = reinterpret_cast<PipelineState*>(dev240);
        hashVal = rdx240->hash;
        r9 = 0xCBF29CE484222325ULL;
        r9 ^= hashVal;
        r8Mul = 0x100000001B3ULL;
        r9 *= r8Mul;
        r10 = (hashVal >> 8) & 0xFF;
        r10 ^= r9;
        r10 *= r8Mul;
        r9_2 = (hashVal >> 16) & 0xFF;
        r9_2 ^= r10;
        r9_2 *= r8Mul;
        r10_2 = (hashVal >> 24) & 0xFF;
        r10_2 ^= r9_2;
        r10_2 *= r8Mul;

        static volatile std::uint32_t data_129fb490 = 0x129FB490;
        static volatile std::uint32_t data_129fb478 = 0x129FB478;
        static volatile std::uint32_t data_129fb468 = 0x129FB468;
        andMask = reinterpret_cast<std::uint64_t*>(native::imageBase() + data_129fb490);
        r11Base = reinterpret_cast<std::uint64_t*>(native::imageBase() + data_129fb478);
        r9Base = reinterpret_cast<std::uint64_t*>(native::imageBase() + data_129fb468);

        r10_2 &= *andMask;
        r10_2 <<= 4;
        r8Ht = r11Base[r10_2 / 8 + 1]; // [r11+r10+8]
        r9Ht = *r9Base;

        if (r8Ht == r9Ht) {
            goto L_0x681c6ca;
        }
        edx = hashVal; // [rdx+0x114]
        if (edx == *reinterpret_cast<std::uint32_t*>(static_cast<std::uintptr_t>(r8Ht) + 0x10)) {
            goto L_0x681c6c1;
        }
        r10Next = r11Base[r10_2 / 8]; // [r11+r10]

    L_0x681c6ad:;
        if (r8Ht == r10Next) {
            goto L_0x681c6ca;
        }
        r8Ht = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(r8Ht) + 8);
        if (edx != *reinterpret_cast<std::uint32_t*>(static_cast<std::uintptr_t>(r8Ht) + 0x10)) {
            goto L_0x681c6ad;
        }
        if (r8Ht == r9Ht) {
            goto L_0x681c6ca;
        }

    L_0x681c6c1:;
        {
            al = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rcxSwap) + 0x162);
            std::uint32_t eax = al;
            if (ctx->width != eax) {
                goto L_0x681c720;
            }
            *reinterpret_cast<std::uint8_t*>(ctx) = 1; // [rsi] = 1
            callIndex = 0;
            using FnRec = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*, std::uint8_t);
            FnRec funcRec = reinterpret_cast<FnRec>(native::imageBase() + 0x681B6D0);
            funcRec(ctx, params, device, cmd, 0); // recursive call
            *reinterpret_cast<std::uint8_t*>(ctx) = 0; // [rsi] = 0
            goto L_0x681c720;
        }

    L_0x681c6ca:;
        {
            if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax240) + 0x10) == 0) {
                goto L_0x681c6f7;
            }
            rax240 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax240) + 8);
            rax240 = *reinterpret_cast<void**>(rax240);
            al = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rax240) + 0x64);
            eax = al;
            if (ctx->width != eax) {
                goto L_0x681c720;
            }
            *reinterpret_cast<std::uint8_t*>(ctx) = 1;
            callIndex = 0;
            using FnRec = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*, std::uint8_t);
            FnRec funcRec = reinterpret_cast<FnRec>(native::imageBase() + 0x681B6D0);
            funcRec(ctx, params, device, cmd, 0);
            *reinterpret_cast<std::uint8_t*>(ctx) = 0;
            goto L_0x681c720;
        }

    L_0x681c6f7:;
        {
            al = 5;
            eax = al;
            if (ctx->width != eax) {
                goto L_0x681c720;
            }
            *reinterpret_cast<std::uint8_t*>(ctx) = 1;
            callIndex = 0;
            using FnRec = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*, std::uint8_t);
            FnRec funcRec = reinterpret_cast<FnRec>(native::imageBase() + 0x681B6D0);
            funcRec(ctx, params, device, cmd, 0);
            *reinterpret_cast<std::uint8_t*>(ctx) = 0;
            goto L_0x681c720;
        }

    L_0x681c7e5:;
        {
            callIndex = 0;
            using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
            Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6885690);
            func(ctx, params, device, cmd);
        ebp = 1;
            goto L_0x681c534;
        }
    }

L_0x681c803:;
    // 0x681c803..0x681c80c: lea rax,[rcx+rax*8] ; cmp rdx,rax ; jne short 0x681c86b
    {
        std::uint64_t end = heapPtr + index * 8;
        if (r10Next != end) {
            goto L_0x681c86b;
        }
        goto L_0x681c80c;
    }

L_0x681c80c:;
    // 0x681c80c..0x681c837: mov r15,[r14+0x68] ; lea rdx,[0x129AD0C8] ; lea rcx,[rsp+0x90]
    // call 0x16806F0 ; mov rax,[rsp+0x90] ; mov rcx,[rsp+0x98] ; mov rdx,rcx ; test rax,rax ; je 0x681c862
    {
        ResourceHeap* heap = reinterpret_cast<ResourceHeap*>(device->swapChain);
        using Fn = void(*)(void*, const char*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x16806F0);
        func(reinterpret_cast<void*>(&heapPtr), reinterpret_cast<const char*>(native::imageBase() + 0x129AD0C8));
        index = heapPtr; // rax = [rsp+0x90]
        r10Next = reinterpret_cast<std::uintptr_t>(heapEntry); // rdx = rcx = [rsp+0x98]
        if (index == 0) {
            goto L_0x681c862;
        }
        r8Ht = index * 8;
        r9Ht = heap->resourceTable; // [r15+0xE0]
        while (true) {
            std::uint64_t r10v = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(r10Next));
            if (r9Ht == *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(r10v))) {
                goto L_0x681c862;
            }
            r10Next += 8;
            r8Ht -= 8;
            if (r8Ht == 0) {
                goto L_0x681c884;
            }
        }
    }

L_0x681c84e:;
    // 0x681c84e..0x681c860: mov r10,[rdx] ; cmp r9,[r10] ; je 0x681c862 ; add rdx,8 ; add r8,-8 ; jne 0x681c84e
    // bucket walk simplified (no match found)
    goto L_0x681c860;

L_0x681c860:;
    // 0x681c860: jmp short 0x681c884
    goto L_0x681c884;

L_0x681c862:;
    // 0x681c862..0x681c86b: lea rax,[rcx+rax*8] ; cmp rdx,rax ; je short 0x681c884
    {
        std::uint64_t end = reinterpret_cast<std::uintptr_t>(heapEntry) + index * 8;
        if (r10Next == end) {
            goto L_0x681c884;
        }
        goto L_0x681c86b;
    }

L_0x681c86b:;
    // 0x681c86b..0x681c884: mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi
    // call 0x68215F0 ; mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x68215F0);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c884:;
    // 0x681c884..0x681c89d: mov rcx,rsi ; mov rdx,rbx ; mov r8,r14 ; mov r9,rdi
    // call 0x6821E70 ; mov bpl,1 ; jmp 0x681c534
    {
        using Fn = uintptr_t(*)(RenderContext*, DrawParams*, DeviceContext*, CommandBuffer*);
        Fn func = reinterpret_cast<Fn>(native::imageBase() + 0x6821E70);
        func(ctx, params, device, cmd);
        ebp = 1;
        goto L_0x681c534;
    }

L_0x681c720:;
    // 0x681c720..0x681c7e4: reset state and return
    {
        ctx->indexBufferBound = 0; // [rsi+0x610] = 0

        static volatile std::uint32_t data_1295e750 = 0x1295E750;
        static volatile std::uint32_t data_1295e760 = 0x1295E760;
        __m128i xmm0_load = _mm_loadu_si128(reinterpret_cast<const __m128i*>(native::imageBase() + data_1295e750));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x5F8), xmm0_load);

        std::uint64_t* rax760 = reinterpret_cast<std::uint64_t*>(native::imageBase() + data_1295e760);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x608) = *rax760;

        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x184) = 0xFFFF;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x186), _mm_setzero_si128());
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x196) = 0xFFFF0000;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x19A), _mm_setzero_si128());
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1AA) = 0xFFFF0000;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1AE), _mm_setzero_si128());
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1BE) = 0xFFFF0000;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1C2), _mm_setzero_si128());
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1D2) = 0xFFFF0000;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1D6), _mm_setzero_si128());
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1E6) = 0xFFFF0000;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EA), _mm_setzero_si128());
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1FA) = 0;
        ctx->clearColor = 0;
        ctx->viewportWidth = 0;

        return ebp;
    }
}

} // namespace native::helpers

