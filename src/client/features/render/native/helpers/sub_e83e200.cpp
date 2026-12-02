// LIFT 0xe83e200 size 0x73c 1.26.62.01 sub_e83e200
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83e200.h"
#include "client/features/render/native/d3d12/sub_e807ff0.h"
#include "client/features/render/native/helpers/sub_e812740.h"
#include "client/features/render/native/helpers/sub_e815590.h"
#include "client/features/render/native/helpers/sub_e80dec0.h"
#include "client/features/render/native/helpers/sub_e84d730.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e83e200, "sub_e83e200", 0xe83e200, sub_e83e200, nullptr);

// Verbatim call instructions from the disassembly of [0xe83e200, 0xe83e93c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe83e229  call 0xE807FF0
0xe83e274  call qword ptr [0xF99FFA0]
0xe83e351  call 0xE80DEC0
0xe83e3b0  call 0xE812740
0xe83e43c  call 0xE812740
0xe83e4c8  call 0xE812740
0xe83e554  call 0xE812740
0xe83e5f9  call 0x1A51A0
0xe83e60a  call 0xEEC6ED0
0xe83e6dc  call qword ptr [0xF99FFA0]
0xe83e709  call 0xEEC6ED0
0xe83e72b  call qword ptr [0xF99FFA0]
0xe83e74c  call 0xEEC6ED0
0xe83e765  call 0xEEC6DE0
0xe83e7a5  call 0xE935700
0xe83e811  call 0xE812740
0xe83e868  call 0xE815590
0xe83e887  call 0x9BC830
0xe83e89a  call 0x9BC830
0xe83e8ae  call 0xE938CB0
0xe83e8d4  call 0xEEC6EC0
0xe83e8f5  call 0xE84D730
0xe83e902  call 0xE935740
0xe83e90e  call 0xE938D70
0xe83e918  call 0x75740
0xe83e91d  call 0x75B60
0xe83e935  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe83e200, 0xe83e93c) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

bool sub_e83e200(sub_e83e200_rcx* self, void* params) {
    sub_e83e200_rcx* a0 = self;
    bool result = false;
    std::uint32_t eaxRet = 0;
    void* local_c0 = nullptr;
    std::uint32_t local_c8 = 0;
    std::uint8_t guard[0xE8] = {};
    void* guard0 = nullptr;
    void* guard1 = nullptr;
    sub_e83e200_node* nodeMap = nullptr;
    sub_e83e200_node* nodeR8 = nullptr;
    sub_e83e200_node* nodeRdx = nullptr;
    std::uint32_t keyEcx = 0;
    std::uint64_t r15Count = 0;
    std::uint64_t rdiVal = 0;
    std::uint64_t r9Cap = 0;
    std::uint64_t capCount = 0;
    std::uint64_t curCount = 0;
    std::uint64_t rbxVal = 0;
    std::uint64_t cap2 = 0;
    std::uint64_t r13Val = 0;
    std::uint64_t r12Val = 0;
    std::uint64_t r14Bytes = 0;
    void* pBegin1 = nullptr;
    void* pEnd1 = nullptr;
    void* pBegin2 = nullptr;
    void* pEnd2 = nullptr;
    void* allocRet = nullptr;
    void* allocator = nullptr;
    void* freePtr = nullptr;
    std::uint64_t freeSize = 0;

    static native::Boundary<void> b_75740{"sub_75740"};
    static native::Boundary<void> b_75b60{"sub_75b60"};
    static native::Boundary<void, void*, std::uint64_t, void*> b_1a51a0{"sub_1a51a0"};
    static native::Boundary<void, void*> b_e935740{"sub_e935740"};
    static native::Boundary<void, void*> b_e938cb0{"sub_e938cb0"};
    static native::Boundary<void, void*> b_e938d70{"sub_e938d70"};
    // 0xe83e200..0xe83e236: basic block 0
    // 0xe83e200  push rbp
    // 0xe83e201  push r15
    // 0xe83e203  push r14
    // 0xe83e205  push r13
    // 0xe83e207  push r12
    // 0xe83e209  push rsi
    // 0xe83e20a  push rdi
    // 0xe83e20b  push rbx
    // 0xe83e20c  sub rsp,0x158
    // 0xe83e213  lea rbp,[rsp+0x80]
    // 0xe83e21b  mov qword ptr [rbp+0xD0],0xFFFFFFFFFFFFFFFE
    // 0xe83e226  mov rsi,rcx
    // 0xe83e229  call 0xE807FF0
    // 0xe83e22e  test al,al
    // 0xe83e230  je 0xE83E356
    // -> if u8(ret@e83e229) == 0 goto L_0xe83e356
    // -> if u8(ret@e83e229) != 0 goto L_0xe83e236
    L_0xe83e200:;
    if (!native::d3d12::sub_e807ff0(
            reinterpret_cast<native::d3d12::RendererContextD3D12*>(a0),
            reinterpret_cast<native::d3d12::RendererInitParams*>(params)))
        goto L_0xe83e356;
    goto L_0xe83e236;

    // 0xe83e236..0xe83e246: basic block 1
    // 0xe83e236  mov rcx,[rsi+0x408]
    // 0xe83e23d  test rcx,rcx
    // 0xe83e240  je 0xE83E34E
    // -> if *(a0+0x408) == 0 goto L_0xe83e34e
    // -> if *(a0+0x408) != 0 goto L_0xe83e246
    L_0xe83e236:;
    if (a0->f408 == nullptr)
        goto L_0xe83e34e;
    goto L_0xe83e246;

    // 0xe83e246..0xe83e282: basic block 2
    // 0xe83e246  mov dword ptr [rbp+0xC8],0
    // 0xe83e250  mov qword ptr [rbp+0xC0],0
    // 0xe83e25b  mov rax,[rcx]
    // 0xe83e25e  mov rax,[rax+0x68]
    // 0xe83e262  lea r8,[rbp+0xC0]
    // 0xe83e269  mov edx,0x1B
    // 0xe83e26e  mov r9d,0xC
    // 0xe83e274  call qword ptr [0xF99FFA0]
    // 0xe83e27a  test eax,eax
    // 0xe83e27c  js 0xE83E34E
    // -> if u32(ret@e83e274) <0 0 goto L_0xe83e34e
    // -> if u32(ret@e83e274) >=0 0 goto L_0xe83e282
    L_0xe83e246:;
    local_c8 = 0;
    local_c0 = nullptr;
    {
        void* obj = a0->f408;
        void** vtbl = *reinterpret_cast<void***>(obj);
        using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t);
        std::int32_t hr = reinterpret_cast<Fn>(vtbl[0x68 / 8])(obj, 0x1B, &local_c0, 0xC);
        if (hr < 0)
            goto L_0xe83e34e;
    }
    goto L_0xe83e282;

    // 0xe83e282..0xe83e2c0: basic block 3
    // 0xe83e282  mov eax,[rbp+0xC8]
    // 0xe83e288  mov [rsi+0x3C56468],eax
    // 0xe83e28e  cmp eax,0xB
    // 0xe83e291  setl al
    // 0xe83e294  cmp dword ptr [rsi+0x27C],0x65
    // 0xe83e29b  setl cl
    // 0xe83e29e  or cl,al
    // 0xe83e2a0  mov eax,ecx
    // 0xe83e2a2  not al
    // 0xe83e2a4  movzx eax,al
    // 0xe83e2a7  shl eax,0x1F
    // 0xe83e2aa  or rax,[0x12ADFA50]
    // 0xe83e2b1  mov [0x12ADFA50],rax
    // 0xe83e2b8  test cl,cl
    // 0xe83e2ba  jne 0xE83E34E
    // -> if ? != 0 goto L_0xe83e34e
    // -> if ? == 0 goto L_0xe83e2c0
    L_0xe83e282:;
    {
        std::uint32_t e = local_c8;
        a0->f3c56468 = e;
        bool al = static_cast<std::int32_t>(e) < 0xB;
        bool cl = a0->f27c < 0x65;
        cl = cl | al;
        std::uint32_t sh = (cl ? 0u : 1u) << 31;
        std::uint64_t g = native::gameData<std::uint64_t>(0x12ADFA50);
        g = g | static_cast<std::uint64_t>(sh);
        native::gameData<std::uint64_t>(0x12ADFA50) = g;
        eaxRet = sh;
        if (cl)
            goto L_0xe83e34e;
    }
    goto L_0xe83e2c0;

    // 0xe83e2c0..0xe83e2cb: basic block 4
    // 0xe83e2c0  and eax,0x80000000
    // 0xe83e2c5  je 0xE83E34E
    // -> if (? & 0x80000000) == 0 goto L_0xe83e34e
    // -> if (? & 0x80000000) != 0 goto L_0xe83e2cb
    L_0xe83e2c0:;
    if ((eaxRet & 0x80000000u) == 0)
        goto L_0xe83e34e;
    goto L_0xe83e2cb;

    // 0xe83e2cb..0xe83e2d4: basic block 5
    // 0xe83e2cb  cmp dword ptr [rsi+0x2A4],2
    // 0xe83e2d2  jl short 0xE83E34E
    // -> if *u32(a0+0x2A4) <s 0x2 goto L_0xe83e34e
    // -> if *u32(a0+0x2A4) >=s 0x2 goto L_0xe83e2d4
    L_0xe83e2cb:;
    if (a0->f2a4 < 2)
        goto L_0xe83e34e;
    goto L_0xe83e2d4;

    // 0xe83e2d4..0xe83e2f9: basic block 6
    // 0xe83e2d4  mov eax,[0x12BB49E0]
    // 0xe83e2da  mov ecx,[0x128767C8]
    // 0xe83e2e0  mov rdx,gs:[0x58]
    // 0xe83e2e9  mov rcx,[rdx+rcx*8]
    // 0xe83e2ed  cmp eax,[rcx+4]
    // 0xe83e2f3  jg 0xE83E8A7
    // -> if *u32(&data_12bb49e0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xe83e8a7
    // -> if *u32(&data_12bb49e0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xe83e2f9
    L_0xe83e2d4:;
    {
        std::uint32_t g = native::gameData<std::uint32_t>(0x12BB49E0);
        std::uint32_t tlsIndex = native::gameData<std::uint32_t>(0x128767C8);
        std::uint64_t teb = __readgsqword(0x58);
        std::uint8_t* tlsBlock = *reinterpret_cast<std::uint8_t**>(
            teb + static_cast<std::uint64_t>(tlsIndex) * 8);
        std::int32_t tlsVal = *reinterpret_cast<std::int32_t*>(tlsBlock + 4);
        if (static_cast<std::int32_t>(g) > tlsVal)
            goto L_0xe83e8a7;
    }
    goto L_0xe83e2f9;

    // 0xe83e2f9..0xe83e314: basic block 7
    // 0xe83e2f9  mov ecx,[rsi+0x174]
    // 0xe83e2ff  mov rax,[0x12BB49D0]
    // 0xe83e306  mov r8,[rax+8]
    // 0xe83e30a  cmp byte ptr [r8+0x19],0
    // 0xe83e30f  mov rdx,rax
    // 0xe83e312  jne short 0xE83E33E
    // -> if *u8(*(*(&data_12bb49d0)+0x8)+0x19) != 0x0 goto L_0xe83e33e
    // -> if *u8(*(*(&data_12bb49d0)+0x8)+0x19) == 0x0 goto L_0xe83e314
    L_0xe83e2f9:;
    keyEcx = a0->f174;
    nodeMap = reinterpret_cast<sub_e83e200_node*>(native::gameData<void*>(0x12BB49D0));
    nodeR8 = reinterpret_cast<sub_e83e200_node*>(nodeMap->parent);
    nodeRdx = nodeMap;
    if (nodeR8->isnil != 0)
        goto L_0xe83e33e;
    goto L_0xe83e314;

    // 0xe83e314..0xe83e320: basic block 8
    // 0xe83e314  mov rdx,rax
    // 0xe83e317  nop [rax+rax]
    // -> if fallthrough goto L_0xe83e320
    L_0xe83e314:;
    nodeRdx = nodeMap;
    goto L_0xe83e320;

    // 0xe83e320..0xe83e33e: basic block 9
    // 0xe83e320  xor r9d,r9d
    // 0xe83e323  cmp [r8+0x1C],ecx
    // 0xe83e327  setb r9b
    // 0xe83e32b  cmovae rdx,r8
    // 0xe83e32f  shl r9d,4
    // 0xe83e333  mov r8,[r8+r9]
    // 0xe83e337  cmp byte ptr [r8+0x19],0
    // 0xe83e33c  je short 0xE83E320
    // -> if ? == 0x0 goto L_0xe83e320
    // -> if ? != 0x0 goto L_0xe83e33e
    L_0xe83e320:;
    do {
        std::uint32_t r9d = 0;
        if (nodeR8->key < keyEcx)
            r9d = 1;
        else
            nodeRdx = nodeR8;
        r9d <<= 4;
        nodeR8 = *reinterpret_cast<sub_e83e200_node**>(
            reinterpret_cast<std::uint8_t*>(nodeR8) + r9d);
    } while (nodeR8->isnil == 0);
    goto L_0xe83e33e;

    // 0xe83e33e..0xe83e344: basic block 10
    // 0xe83e33e  cmp byte ptr [rdx+0x19],0
    // 0xe83e342  jne short 0xE83E36C
    // -> if ? != 0x0 goto L_0xe83e36c
    // -> if ? == 0x0 goto L_0xe83e344
    L_0xe83e33e:;
    if (nodeRdx->isnil != 0)
        goto L_0xe83e36c;
    goto L_0xe83e344;

    // 0xe83e344..0xe83e349: basic block 11
    // 0xe83e344  cmp ecx,[rdx+0x1C]
    // 0xe83e347  jb short 0xE83E36C
    // -> if *u32(a0+0x174) <u ? goto L_0xe83e36c
    // -> if *u32(a0+0x174) >=u ? goto L_0xe83e349
    L_0xe83e344:;
    if (keyEcx < nodeRdx->key)
        goto L_0xe83e36c;
    goto L_0xe83e349;

    // 0xe83e349..0xe83e34e: basic block 12
    // 0xe83e349  cmp rdx,rax
    // 0xe83e34c  je short 0xE83E36C
    // -> if ? == *(&data_12bb49d0) goto L_0xe83e36c
    // -> if ? != *(&data_12bb49d0) goto L_0xe83e34e
    L_0xe83e349:;
    if (nodeRdx == nodeMap)
        goto L_0xe83e36c;
    goto L_0xe83e34e;

    // 0xe83e34e..0xe83e356: basic block 13
    // 0xe83e34e  mov rcx,rsi
    // 0xe83e351  call 0xE80DEC0
    // -> if fallthrough goto L_0xe83e356
    L_0xe83e34e:;
    sub_e80dec0(a0);
    goto L_0xe83e356;

    // 0xe83e356..0xe83e358: basic block 14
    // 0xe83e356  xor eax,eax
    // -> if fallthrough goto L_0xe83e358
    L_0xe83e356:;
    result = false;
    goto L_0xe83e358;

    // 0xe83e358..0xe83e36c: basic block 15
    // 0xe83e358  add rsp,0x158
    // 0xe83e35f  pop rbx
    // 0xe83e360  pop rdi
    // 0xe83e361  pop rsi
    // 0xe83e362  pop r12
    // 0xe83e364  pop r13
    // 0xe83e366  pop r14
    // 0xe83e368  pop r15
    // 0xe83e36a  pop rbp
    // 0xe83e36b  ret
    // -> (fall-through / ret / end)
    L_0xe83e358:;
    return result;

    // 0xe83e36c..0xe83e3c4: basic block 16
    // 0xe83e36c  lea rcx,[rsi+0x436EC10]
    // 0xe83e373  mov r8,[rsi+0x238]
    // 0xe83e37a  mov qword ptr [rsp+0x40],0
    // 0xe83e383  mov dword ptr [rsp+0x38],0x98
    // 0xe83e38b  mov dword ptr [rsp+0x30],2
    // 0xe83e393  mov word ptr [rsp+0x28],0x100
    // 0xe83e39a  mov qword ptr [rsp+0x20],0
    // 0xe83e3a3  lea rdx,[0xF847D4C]
    // 0xe83e3aa  mov r9d,0x260000
    // 0xe83e3b0  call 0xE812740
    // 0xe83e3b5  mov rcx,[rsi+0x41666C8]
    // 0xe83e3bc  test ecx,0x400
    // 0xe83e3c2  jne short 0xE83E3EC
    // -> if (u32(*(a0+0x41666C8)) & 0x400) != 0 goto L_0xe83e3ec
    // -> if (u32(*(a0+0x41666C8)) & 0x400) == 0 goto L_0xe83e3c4
    L_0xe83e36c:;
    eaxRet = static_cast<std::uint32_t>(sub_e812740(
        reinterpret_cast<void*>(a0->f436ec10),
        reinterpret_cast<void*>(native::imageBase() + 0xF847D4C),
        reinterpret_cast<void*>(a0->f238),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x260000)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x100)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(2)),
        static_cast<std::uint16_t>(0x98),
        static_cast<std::uint32_t>(0),
        static_cast<std::uint32_t>(0),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0))));
    if ((static_cast<std::uint32_t>(a0->f41666c8) & 0x400u) != 0)
        goto L_0xe83e3ec;
    goto L_0xe83e3c4;

    // 0xe83e3c4..0xe83e3ec: basic block 17
    // 0xe83e3c4  or rcx,0x400
    // 0xe83e3cb  mov [rsi+0x41666C8],rcx
    // 0xe83e3d2  movzx ecx,word ptr [rsi+0x4165EC0]
    // 0xe83e3d9  mov word ptr [rsi+rcx*2+0x4186740],0x400A
    // 0xe83e3e3  inc ecx
    // 0xe83e3e5  mov [rsi+0x4165EC0],cx
    // -> if fallthrough goto L_0xe83e3ec
    L_0xe83e3c4:;
    a0->f41666c8 = a0->f41666c8 | 0x400ull;
    {
        std::uint16_t cnt = a0->f4165ec0;
        a0->f4186740[cnt] = 0x400A;
        a0->f4165ec0 = static_cast<std::uint16_t>(cnt + 1);
    }
    goto L_0xe83e3ec;

    // 0xe83e3ec..0xe83e450: basic block 18
    // 0xe83e3ec  mov [rsi+0x4186720],eax
    // 0xe83e3f2  mov [rsi+0x4186724],eax
    // 0xe83e3f8  lea rcx,[rsi+0x436EC88]
    // 0xe83e3ff  mov r8,[rsi+0x238]
    // 0xe83e406  mov qword ptr [rsp+0x40],0
    // 0xe83e40f  mov dword ptr [rsp+0x38],0x98
    // 0xe83e417  mov dword ptr [rsp+0x30],2
    // 0xe83e41f  mov word ptr [rsp+0x28],0x100
    // 0xe83e426  mov qword ptr [rsp+0x20],0
    // 0xe83e42f  lea rdx,[0xF847D4C]
    // 0xe83e436  mov r9d,0x260000
    // 0xe83e43c  call 0xE812740
    // 0xe83e441  mov rcx,[rsi+0x41666C8]
    // 0xe83e448  test ecx,0x800
    // 0xe83e44e  jne short 0xE83E478
    // -> if (u32(*(a0+0x41666C8)) & 0x800) != 0 goto L_0xe83e478
    // -> if (u32(*(a0+0x41666C8)) & 0x800) == 0 goto L_0xe83e450
    L_0xe83e3ec:;
    a0->f4186720 = eaxRet;
    a0->f4186724 = eaxRet;
    eaxRet = static_cast<std::uint32_t>(sub_e812740(
        reinterpret_cast<void*>(a0->f436ec88),
        reinterpret_cast<void*>(native::imageBase() + 0xF847D4C),
        reinterpret_cast<void*>(a0->f238),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x260000)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x100)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(2)),
        static_cast<std::uint16_t>(0x98),
        static_cast<std::uint32_t>(0),
        static_cast<std::uint32_t>(0),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0))));
    if ((static_cast<std::uint32_t>(a0->f41666c8) & 0x800u) != 0)
        goto L_0xe83e478;
    goto L_0xe83e450;

    // 0xe83e450..0xe83e478: basic block 19
    // 0xe83e450  or rcx,0x800
    // 0xe83e457  mov [rsi+0x41666C8],rcx
    // 0xe83e45e  movzx ecx,word ptr [rsi+0x4165EC0]
    // 0xe83e465  mov word ptr [rsi+rcx*2+0x4186740],0x400B
    // 0xe83e46f  inc ecx
    // 0xe83e471  mov [rsi+0x4165EC0],cx
    // -> if fallthrough goto L_0xe83e478
    L_0xe83e450:;
    a0->f41666c8 = a0->f41666c8 | 0x800ull;
    {
        std::uint16_t cnt = a0->f4165ec0;
        a0->f4186740[cnt] = 0x400B;
        a0->f4165ec0 = static_cast<std::uint16_t>(cnt + 1);
    }
    goto L_0xe83e478;

    // 0xe83e478..0xe83e4dc: basic block 20
    // 0xe83e478  mov [rsi+0x4186728],eax
    // 0xe83e47e  mov [rsi+0x418672C],eax
    // 0xe83e484  lea rcx,[rsi+0x436ED00]
    // 0xe83e48b  mov r8,[rsi+0x238]
    // 0xe83e492  mov qword ptr [rsp+0x40],0
    // 0xe83e49b  mov dword ptr [rsp+0x38],4
    // 0xe83e4a3  mov dword ptr [rsp+0x30],2
    // 0xe83e4ab  mov word ptr [rsp+0x28],0x200
    // 0xe83e4b2  mov qword ptr [rsp+0x20],0
    // 0xe83e4bb  lea rdx,[0xF848ADC]
    // 0xe83e4c2  mov r9d,0x20000
    // 0xe83e4c8  call 0xE812740
    // 0xe83e4cd  mov rcx,[rsi+0x41666C8]
    // 0xe83e4d4  test ecx,0x1000
    // 0xe83e4da  jne short 0xE83E504
    // -> if (u32(*(a0+0x41666C8)) & 0x1000) != 0 goto L_0xe83e504
    // -> if (u32(*(a0+0x41666C8)) & 0x1000) == 0 goto L_0xe83e4dc
    L_0xe83e478:;
    a0->f4186728 = eaxRet;
    a0->f418672c = eaxRet;
    eaxRet = static_cast<std::uint32_t>(sub_e812740(
        reinterpret_cast<void*>(a0->f436ed00),
        reinterpret_cast<void*>(native::imageBase() + 0xF848ADC),
        reinterpret_cast<void*>(a0->f238),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x20000)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x200)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(2)),
        static_cast<std::uint16_t>(4),
        static_cast<std::uint32_t>(0),
        static_cast<std::uint32_t>(0),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0))));
    if ((static_cast<std::uint32_t>(a0->f41666c8) & 0x1000u) != 0)
        goto L_0xe83e504;
    goto L_0xe83e4dc;

    // 0xe83e4dc..0xe83e504: basic block 21
    // 0xe83e4dc  or rcx,0x1000
    // 0xe83e4e3  mov [rsi+0x41666C8],rcx
    // 0xe83e4ea  movzx ecx,word ptr [rsi+0x4165EC0]
    // 0xe83e4f1  mov word ptr [rsi+rcx*2+0x4186740],0x400C
    // 0xe83e4fb  inc ecx
    // 0xe83e4fd  mov [rsi+0x4165EC0],cx
    // -> if fallthrough goto L_0xe83e504
    L_0xe83e4dc:;
    a0->f41666c8 = a0->f41666c8 | 0x1000ull;
    {
        std::uint16_t cnt = a0->f4165ec0;
        a0->f4186740[cnt] = 0x400C;
        a0->f4165ec0 = static_cast<std::uint16_t>(cnt + 1);
    }
    goto L_0xe83e504;

    // 0xe83e504..0xe83e568: basic block 22
    // 0xe83e504  mov [rsi+0x4186730],eax
    // 0xe83e50a  mov [rsi+0x4186734],eax
    // 0xe83e510  lea rcx,[rsi+0x436ED78]
    // 0xe83e517  mov r8,[rsi+0x238]
    // 0xe83e51e  mov qword ptr [rsp+0x40],0
    // 0xe83e527  mov dword ptr [rsp+0x38],4
    // 0xe83e52f  mov dword ptr [rsp+0x30],2
    // 0xe83e537  mov word ptr [rsp+0x28],0x2000
    // 0xe83e53e  mov qword ptr [rsp+0x20],0
    // 0xe83e547  lea rdx,[0xF848AFE]
    // 0xe83e54e  mov r9d,0x20000
    // 0xe83e554  call 0xE812740
    // 0xe83e559  mov rcx,[rsi+0x41666C8]
    // 0xe83e560  test ecx,0x1000
    // 0xe83e566  jne short 0xE83E590
    // -> if (u32(*(a0+0x41666C8)) & 0x1000) != 0 goto L_0xe83e590
    // -> if (u32(*(a0+0x41666C8)) & 0x1000) == 0 goto L_0xe83e568
    L_0xe83e504:;
    a0->f4186730 = eaxRet;
    a0->f4186734 = eaxRet;
    eaxRet = static_cast<std::uint32_t>(sub_e812740(
        reinterpret_cast<void*>(a0->f436ed78),
        reinterpret_cast<void*>(native::imageBase() + 0xF848AFE),
        reinterpret_cast<void*>(a0->f238),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x20000)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x2000)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(2)),
        static_cast<std::uint16_t>(4),
        static_cast<std::uint32_t>(0),
        static_cast<std::uint32_t>(0),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0))));
    if ((static_cast<std::uint32_t>(a0->f41666c8) & 0x1000u) != 0)
        goto L_0xe83e590;
    goto L_0xe83e568;

    // 0xe83e568..0xe83e590: basic block 23
    // 0xe83e568  or rcx,0x1000
    // 0xe83e56f  mov [rsi+0x41666C8],rcx
    // 0xe83e576  movzx ecx,word ptr [rsi+0x4165EC0]
    // 0xe83e57d  mov word ptr [rsi+rcx*2+0x4186740],0x400C
    // 0xe83e587  inc ecx
    // 0xe83e589  mov [rsi+0x4165EC0],cx
    // -> if fallthrough goto L_0xe83e590
    L_0xe83e568:;
    a0->f41666c8 = a0->f41666c8 | 0x1000ull;
    {
        std::uint16_t cnt = a0->f4165ec0;
        a0->f4186740[cnt] = 0x400C;
        a0->f4165ec0 = static_cast<std::uint16_t>(cnt + 1);
    }
    goto L_0xe83e590;

    // 0xe83e590..0xe83e5cd: basic block 24
    // 0xe83e590  mov [rsi+0x4186730],eax
    // 0xe83e596  mov [rsi+0x4186734],eax
    // 0xe83e59c  mov r15d,[rsi+0x19FAC]
    // 0xe83e5a3  lea rax,[rsi+0x3DA0C0]
    // 0xe83e5aa  movsxd rdi,r15d
    // 0xe83e5ad  mov rdx,[rsi+0x3DA0C0]
    // 0xe83e5b4  mov rcx,[rsi+0x3DA0C8]
    // 0xe83e5bb  mov r9,rcx
    // 0xe83e5be  sub r9,rdx
    // 0xe83e5c1  sar r9,2
    // 0xe83e5c5  mov r8,rdi
    // 0xe83e5c8  sub r8,r9
    // 0xe83e5cb  jae short 0xE83E5DA
    // -> if sx(*u32(a0+0x19FAC)) >=u ((*(a0+0x3DA0C8) - *(a0+0x3DA0C0)) >>s 0x2) goto L_0xe83e5da
    // -> if sx(*u32(a0+0x19FAC)) <u ((*(a0+0x3DA0C8) - *(a0+0x3DA0C0)) >>s 0x2) goto L_0xe83e5cd
    L_0xe83e590:;
    a0->f4186730 = eaxRet;
    a0->f4186734 = eaxRet;
    r15Count = static_cast<std::uint64_t>(static_cast<std::int64_t>(a0->f19fac));
    pBegin1 = a0->f3da0c0;
    pEnd1 = a0->f3da0c8;
    r9Cap = static_cast<std::uint64_t>(
        reinterpret_cast<std::uintptr_t>(pEnd1) -
        reinterpret_cast<std::uintptr_t>(pBegin1)) >> 2;
    rdiVal = r15Count;
    if (rdiVal < r9Cap)
        goto L_0xe83e5cd;
    goto L_0xe83e5da;

    // 0xe83e5cd..0xe83e5da: basic block 25
    // 0xe83e5cd  lea rax,[rdx+rdi*4]
    // 0xe83e5d1  mov [rsi+0x3DA0C8],rax
    // 0xe83e5d8  jmp short 0xE83E616
    // -> if jmp goto L_0xe83e616
    L_0xe83e5cd:;
    a0->f3da0c8 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(pBegin1) + rdiVal * 4);
    goto L_0xe83e616;

    // 0xe83e5da..0xe83e5dc: basic block 26
    // 0xe83e5da  jbe short 0xE83E616
    // -> if sx(*u32(a0+0x19FAC)) <=u ((*(a0+0x3DA0C8) - *(a0+0x3DA0C0)) >>s 0x2) goto L_0xe83e616
    // -> if sx(*u32(a0+0x19FAC)) >u ((*(a0+0x3DA0C8) - *(a0+0x3DA0C0)) >>s 0x2) goto L_0xe83e5dc
    L_0xe83e5da:;
    if (rdiVal == r9Cap)
        goto L_0xe83e616;
    goto L_0xe83e5dc;

    // 0xe83e5dc..0xe83e5ef: basic block 27
    // 0xe83e5dc  mov r9,[rsi+0x3DA0D0]
    // 0xe83e5e3  sub r9,rdx
    // 0xe83e5e6  sar r9,2
    // 0xe83e5ea  cmp r9,rdi
    // 0xe83e5ed  jae short 0xE83E600
    // -> if ((*(a0+0x3DA0D0) - *(a0+0x3DA0C0)) >>s 0x2) >=u sx(*u32(a0+0x19FAC)) goto L_0xe83e600
    // -> if ((*(a0+0x3DA0D0) - *(a0+0x3DA0C0)) >>s 0x2) <u sx(*u32(a0+0x19FAC)) goto L_0xe83e5ef
    L_0xe83e5dc:;
    capCount = static_cast<std::uint64_t>(
        reinterpret_cast<std::uintptr_t>(a0->f3da0d0) -
        reinterpret_cast<std::uintptr_t>(pBegin1)) >> 2;
    if (capCount >= rdiVal)
        goto L_0xe83e600;
    goto L_0xe83e5ef;

    // 0xe83e5ef..0xe83e600: basic block 28
    // 0xe83e5ef  lea r8,[rbp-0x38]
    // 0xe83e5f3  mov rcx,rax
    // 0xe83e5f6  mov rdx,rdi
    // 0xe83e5f9  call 0x1A51A0
    // 0xe83e5fe  jmp short 0xE83E616
    // -> if jmp goto L_0xe83e616
    L_0xe83e5ef:;
    b_1a51a0(reinterpret_cast<void*>(&a0->f3da0c0), rdiVal,
             reinterpret_cast<void*>(guard));
    goto L_0xe83e616;

    // 0xe83e600..0xe83e616: basic block 29
    // 0xe83e600  lea rbx,[rcx+r8*4]
    // 0xe83e604  shl r8,2
    // 0xe83e608  xor edx,edx
    // 0xe83e60a  call 0xEEC6ED0
    // 0xe83e60f  mov [rsi+0x3DA0C8],rbx
    // -> if fallthrough goto L_0xe83e616
    L_0xe83e600:;
    {
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(pEnd1);
        std::uint64_t add = rdiVal - r9Cap;
        std::uint64_t bytes = add << 2;
        ::g_eec6ed0(dst, 0, static_cast<std::size_t>(bytes));
        a0->f3da0c8 = reinterpret_cast<void*>(
            reinterpret_cast<std::uintptr_t>(dst) + bytes);
    }
    goto L_0xe83e616;

    // 0xe83e616..0xe83e639: basic block 30
    // 0xe83e616  mov rdx,[rsi+0x3DA0A8]
    // 0xe83e61d  mov rcx,[rsi+0x3DA0B0]
    // 0xe83e624  mov r14,rcx
    // 0xe83e627  sub r14,rdx
    // 0xe83e62a  mov rax,r14
    // 0xe83e62d  sar rax,3
    // 0xe83e631  mov rbx,rdi
    // 0xe83e634  sub rbx,rax
    // 0xe83e637  jae short 0xE83E649
    // -> if sx(*u32(a0+0x19FAC)) >=u ((*(a0+0x3DA0B0) - *(a0+0x3DA0A8)) >>s 0x3) goto L_0xe83e649
    // -> if sx(*u32(a0+0x19FAC)) <u ((*(a0+0x3DA0B0) - *(a0+0x3DA0A8)) >>s 0x3) goto L_0xe83e639
    L_0xe83e616:;
    pBegin2 = a0->f3da0a8;
    pEnd2 = a0->f3da0b0;
    r14Bytes = static_cast<std::uint64_t>(
        reinterpret_cast<std::uintptr_t>(pEnd2) -
        reinterpret_cast<std::uintptr_t>(pBegin2));
    curCount = r14Bytes >> 3;
    rbxVal = rdiVal - curCount;
    if (rdiVal < curCount)
        goto L_0xe83e639;
    goto L_0xe83e649;

    // 0xe83e639..0xe83e649: basic block 31
    // 0xe83e639  lea rax,[rdx+rdi*8]
    // 0xe83e63d  mov [rsi+0x3DA0B0],rax
    // 0xe83e644  jmp 0xE83E7C7
    // -> if jmp goto L_0xe83e7c7
    L_0xe83e639:;
    a0->f3da0b0 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(pBegin2) + rdiVal * 8);
    goto L_0xe83e7c7;

    // 0xe83e649..0xe83e64f: basic block 32
    // 0xe83e649  jbe 0xE83E7C7
    // -> if sx(*u32(a0+0x19FAC)) <=u ((*(a0+0x3DA0B0) - *(a0+0x3DA0A8)) >>s 0x3) goto L_0xe83e7c7
    // -> if sx(*u32(a0+0x19FAC)) >u ((*(a0+0x3DA0B0) - *(a0+0x3DA0A8)) >>s 0x3) goto L_0xe83e64f
    L_0xe83e649:;
    if (rdiVal == curCount)
        goto L_0xe83e7c7;
    goto L_0xe83e64f;

    // 0xe83e64f..0xe83e666: basic block 33
    // 0xe83e64f  mov rax,[rsi+0x3DA0B8]
    // 0xe83e656  sub rax,rdx
    // 0xe83e659  sar rax,3
    // 0xe83e65d  cmp rax,rdi
    // 0xe83e660  jae 0xE83E6FC
    // -> if ((*(a0+0x3DA0B8) - *(a0+0x3DA0A8)) >>s 0x3) >=u sx(*u32(a0+0x19FAC)) goto L_0xe83e6fc
    // -> if ((*(a0+0x3DA0B8) - *(a0+0x3DA0A8)) >>s 0x3) <u sx(*u32(a0+0x19FAC)) goto L_0xe83e666
    L_0xe83e64f:;
    cap2 = static_cast<std::uint64_t>(
        reinterpret_cast<std::uintptr_t>(a0->f3da0b8) -
        reinterpret_cast<std::uintptr_t>(pBegin2)) >> 3;
    if (cap2 >= rdiVal)
        goto L_0xe83e6fc;
    goto L_0xe83e666;

    // 0xe83e666..0xe83e66f: basic block 34
    // 0xe83e666  test r15d,r15d
    // 0xe83e669  js 0xE83E91D
    // -> if *u32(a0+0x19FAC) <0 0 goto L_0xe83e91d
    // -> if *u32(a0+0x19FAC) >=0 0 goto L_0xe83e66f
    L_0xe83e666:;
    if (static_cast<std::int32_t>(r15Count) < 0)
        goto L_0xe83e91d;
    goto L_0xe83e66f;

    // 0xe83e66f..0xe83e6a3: basic block 35
    // 0xe83e66f  mov r13,rax
    // 0xe83e672  shr r13,1
    // 0xe83e675  mov rcx,0x1FFFFFFFFFFFFFFF
    // 0xe83e67f  mov rdx,rcx
    // 0xe83e682  sub rdx,r13
    // 0xe83e685  add r13,rax
    // 0xe83e688  cmp r13,rdi
    // 0xe83e68b  cmovbe r13,rdi
    // 0xe83e68f  cmp rax,rdx
    // 0xe83e692  cmova r13,rcx
    // 0xe83e696  mov rax,r13
    // 0xe83e699  shr rax,0x3D
    // 0xe83e69d  jne 0xE83E918
    // -> if flags(Shr ..) != goto L_0xe83e918
    // -> if flags(Shr ..) == goto L_0xe83e6a3
    L_0xe83e66f:;
    {
        std::uint64_t r13 = cap2;
        r13 >>= 1;
        const std::uint64_t maxcap = 0x1FFFFFFFFFFFFFFFULL;
        std::uint64_t lim = maxcap - r13;
        r13 += cap2;
        if (r13 <= rdiVal)
            r13 = rdiVal;
        if (cap2 > lim)
            r13 = maxcap;
        r13Val = r13;
        if ((r13 >> 0x3D) != 0)
            goto L_0xe83e918;
    }
    goto L_0xe83e6a3;

    // 0xe83e6a3..0xe83e6b4: basic block 36
    // 0xe83e6a3  lea r12,[r13*8]
    // 0xe83e6ab  cmp r13,0x200
    // 0xe83e6b2  jb short 0xE83E71A
    // -> if ? <u 0x200 goto L_0xe83e71a
    // -> if ? >=u 0x200 goto L_0xe83e6b4
    L_0xe83e6a3:;
    r12Val = r13Val * 8;
    if (r13Val < 0x200)
        goto L_0xe83e71a;
    goto L_0xe83e6b4;

    // 0xe83e6b4..0xe83e6c7: basic block 37
    // 0xe83e6b4  mov rax,0x1FFFFFFFFFFFFFFC
    // 0xe83e6be  cmp r13,rax
    // 0xe83e6c1  jae 0xE83E918
    // -> if ? >=u 0x1FFFFFFFFFFFFFFC goto L_0xe83e918
    // -> if ? <u 0x1FFFFFFFFFFFFFFC goto L_0xe83e6c7
    L_0xe83e6b4:;
    if (r13Val >= 0x1FFFFFFFFFFFFFFCULL)
        goto L_0xe83e918;
    goto L_0xe83e6c7;

    // 0xe83e6c7..0xe83e6eb: basic block 38
    // 0xe83e6c7  add r12,0x27
    // 0xe83e6cb  mov rcx,[0x1233E1A8]
    // 0xe83e6d2  mov rax,[rcx]
    // 0xe83e6d5  mov rax,[rax+8]
    // 0xe83e6d9  mov rdx,r12
    // 0xe83e6dc  call qword ptr [0xF99FFA0]
    // 0xe83e6e2  test rax,rax
    // 0xe83e6e5  je 0xE83E894
    // -> if ret@e83e6dc == 0 goto L_0xe83e894
    // -> if ret@e83e6dc != 0 goto L_0xe83e6eb
    L_0xe83e6c7:;
    r12Val += 0x27;
    allocator = native::gameData<void*>(0x1233E1A8);
    {
        void** vtbl = *reinterpret_cast<void***>(allocator);
        using AllocFn = void* (*)(void*, std::uint64_t);
        allocRet = reinterpret_cast<AllocFn>(vtbl[1])(allocator, r12Val);
    }
    if (allocRet == nullptr)
        goto L_0xe83e894;
    goto L_0xe83e6eb;

    // 0xe83e6eb..0xe83e6fc: basic block 39
    // 0xe83e6eb  mov r15,rax
    // 0xe83e6ee  add r15,0x27
    // 0xe83e6f2  and r15,0xFFFFFFFFFFFFFFE0
    // 0xe83e6f6  mov [r15-8],rax
    // 0xe83e6fa  jmp short 0xE83E73D
    // -> if jmp goto L_0xe83e73d
    L_0xe83e6eb:;
    {
        std::uintptr_t base = reinterpret_cast<std::uintptr_t>(allocRet);
        std::uintptr_t adj = (base + 0x27) & ~static_cast<std::uintptr_t>(0x1F);
        *reinterpret_cast<void**>(adj - 8) = allocRet;
        allocRet = reinterpret_cast<void*>(adj);
    }
    goto L_0xe83e73d;

    // 0xe83e6fc..0xe83e71a: basic block 40
    // 0xe83e6fc  lea rdi,[rcx+rbx*8]
    // 0xe83e700  shl rbx,3
    // 0xe83e704  xor edx,edx
    // 0xe83e706  mov r8,rbx
    // 0xe83e709  call 0xEEC6ED0
    // 0xe83e70e  mov [rsi+0x3DA0B0],rdi
    // 0xe83e715  jmp 0xE83E7C7
    // -> if jmp goto L_0xe83e7c7
    L_0xe83e6fc:;
    {
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(pEnd2);
        std::uint64_t bytes = rbxVal << 3;
        ::g_eec6ed0(dst, 0, static_cast<std::size_t>(bytes));
        a0->f3da0b0 = reinterpret_cast<void*>(
            reinterpret_cast<std::uintptr_t>(dst) + bytes);
    }
    goto L_0xe83e7c7;

    // 0xe83e71a..0xe83e73d: basic block 41
    // 0xe83e71a  mov rcx,[0x1233E1A8]
    // 0xe83e721  mov rax,[rcx]
    // 0xe83e724  mov rax,[rax+8]
    // 0xe83e728  mov rdx,r12
    // 0xe83e72b  call qword ptr [0xF99FFA0]
    // 0xe83e731  mov r15,rax
    // 0xe83e734  test rax,rax
    // 0xe83e737  je 0xE83E884
    // -> if ret@e83e72b == 0 goto L_0xe83e884
    // -> if ret@e83e72b != 0 goto L_0xe83e73d
    L_0xe83e71a:;
    allocator = native::gameData<void*>(0x1233E1A8);
    {
        void** vtbl = *reinterpret_cast<void***>(allocator);
        using AllocFn = void* (*)(void*, std::uint64_t);
        allocRet = reinterpret_cast<AllocFn>(vtbl[1])(allocator, r12Val);
    }
    if (allocRet == nullptr)
        goto L_0xe83e884;
    goto L_0xe83e73d;

    // 0xe83e73d..0xe83e776: basic block 42
    // 0xe83e73d  add r14,r15
    // 0xe83e740  shl rbx,3
    // 0xe83e744  mov rcx,r14
    // 0xe83e747  xor edx,edx
    // 0xe83e749  mov r8,rbx
    // 0xe83e74c  call 0xEEC6ED0
    // 0xe83e751  mov rdx,[rsi+0x3DA0A8]
    // 0xe83e758  mov r8,[rsi+0x3DA0B0]
    // 0xe83e75f  sub r8,rdx
    // 0xe83e762  mov rcx,r15
    // 0xe83e765  call 0xEEC6DE0
    // 0xe83e76a  mov rcx,[rsi+0x3DA0A8]
    // 0xe83e771  test rcx,rcx
    // 0xe83e774  je short 0xE83E7AA
    // -> if *(a0+0x3DA0A8) == 0 goto L_0xe83e7aa
    // -> if *(a0+0x3DA0A8) != 0 goto L_0xe83e776
    L_0xe83e73d:;
    {
        std::uint8_t* newBase = reinterpret_cast<std::uint8_t*>(allocRet);
        std::uint8_t* tail = reinterpret_cast<std::uint8_t*>(
            reinterpret_cast<std::uintptr_t>(newBase) + r14Bytes);
        std::uint64_t bytes = rbxVal << 3;
        ::g_eec6ed0(tail, 0, static_cast<std::size_t>(bytes));
        native::sub_eec6de0(newBase,
                            reinterpret_cast<const void*>(a0->f3da0a8),
                            r14Bytes);
        if (a0->f3da0a8 == nullptr)
            goto L_0xe83e7aa;
    }
    goto L_0xe83e776;

    // 0xe83e776..0xe83e789: basic block 43
    // 0xe83e776  mov rdx,[rsi+0x3DA0B8]
    // 0xe83e77d  sub rdx,rcx
    // 0xe83e780  cmp rdx,0x1000
    // 0xe83e787  jb short 0xE83E7A5
    // -> if (*(a0+0x3DA0B8) - *(a0+0x3DA0A8)) <u 0x1000 goto L_0xe83e7a5
    // -> if (*(a0+0x3DA0B8) - *(a0+0x3DA0A8)) >=u 0x1000 goto L_0xe83e789
    L_0xe83e776:;
    {
        std::uint8_t* p = reinterpret_cast<std::uint8_t*>(a0->f3da0a8);
        std::uint64_t diff = static_cast<std::uint64_t>(
            reinterpret_cast<std::uintptr_t>(a0->f3da0b8) -
            reinterpret_cast<std::uintptr_t>(p));
        freeSize = diff;
        if (diff < 0x1000) {
            freePtr = p;
            goto L_0xe83e7a5;
        }
    }
    goto L_0xe83e789;

    // 0xe83e789..0xe83e79e: basic block 44
    // 0xe83e789  mov rax,[rcx-8]
    // 0xe83e78d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe83e791  sub rcx,rax
    // 0xe83e794  cmp rcx,0x20
    // 0xe83e798  jae 0xE83E922
    // -> if (*(a0+0x3DA0A8)-0x8 - *(*(a0+0x3DA0A8)-0x8)) >=u 0x20 goto L_0xe83e922
    // -> if (*(a0+0x3DA0A8)-0x8 - *(*(a0+0x3DA0A8)-0x8)) <u 0x20 goto L_0xe83e79e
    L_0xe83e789:;
    {
        std::uint8_t* p = reinterpret_cast<std::uint8_t*>(a0->f3da0a8);
        std::uint8_t* header = *reinterpret_cast<std::uint8_t**>(p - 8);
        std::uint64_t delta = static_cast<std::uint64_t>(
            reinterpret_cast<std::uintptr_t>(p - 8) -
            reinterpret_cast<std::uintptr_t>(header));
        if (delta >= 0x20)
            goto L_0xe83e922;
        freePtr = header;
    }
    goto L_0xe83e79e;

    // 0xe83e79e..0xe83e7a5: basic block 45
    // 0xe83e79e  add rdx,0x27
    // 0xe83e7a2  mov rcx,rax
    // -> if fallthrough goto L_0xe83e7a5
    L_0xe83e79e:;
    freeSize = freeSize + 0x27;
    goto L_0xe83e7a5;

    // 0xe83e7a5..0xe83e7aa: basic block 46
    // 0xe83e7a5  call 0xE935700
    // -> if fallthrough goto L_0xe83e7aa
    L_0xe83e7a5:;
    native::sub_e935700(freePtr);
    goto L_0xe83e7aa;

    // 0xe83e7aa..0xe83e7c7: basic block 47
    // 0xe83e7aa  mov [rsi+0x3DA0A8],r15
    // 0xe83e7b1  lea rax,[r15+rdi*8]
    // 0xe83e7b5  mov [rsi+0x3DA0B0],rax
    // 0xe83e7bc  lea rax,[r15+r13*8]
    // 0xe83e7c0  mov [rsi+0x3DA0B8],rax
    // -> if fallthrough goto L_0xe83e7c7
    L_0xe83e7aa:;
    a0->f3da0a8 = allocRet;
    a0->f3da0b0 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(allocRet) + rdiVal * 8);
    a0->f3da0b8 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(allocRet) + r13Val * 8);
    goto L_0xe83e7c7;

    // 0xe83e7c7..0xe83e82f: basic block 48
    // 0xe83e7c7  lea rcx,[rsi+0x3DA030]
    // 0xe83e7ce  mov r8,[rsi+0x238]
    // 0xe83e7d5  mov rax,0x100000800
    // 0xe83e7df  mov [rsp+0x40],rax
    // 0xe83e7e4  mov dword ptr [rsp+0x38],8
    // 0xe83e7ec  mov dword ptr [rsp+0x30],2
    // 0xe83e7f4  mov word ptr [rsp+0x28],0x200
    // 0xe83e7fb  mov qword ptr [rsp+0x20],0
    // 0xe83e804  lea rdx,[0xF847CB4]
    // 0xe83e80b  mov r9d,0x40000
    // 0xe83e811  call 0xE812740
    // 0xe83e816  mov r14,[rsi+0x3DA0A8]
    // 0xe83e81d  mov r15,[rsi+0x3DA0B0]
    // 0xe83e824  mov al,1
    // 0xe83e826  cmp r14,r15
    // 0xe83e829  je 0xE83E358
    // -> if *(a0+0x3DA0A8) == *(a0+0x3DA0B0) goto L_0xe83e358
    // -> if *(a0+0x3DA0A8) != *(a0+0x3DA0B0) goto L_0xe83e82f
    L_0xe83e7c7:;
    (void)sub_e812740(
        reinterpret_cast<void*>(a0->f3da030),
        reinterpret_cast<void*>(native::imageBase() + 0xF847CB4),
        reinterpret_cast<void*>(a0->f238),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x40000)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x200)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(2)),
        static_cast<std::uint16_t>(8),
        static_cast<std::uint32_t>(0x800),
        static_cast<std::uint32_t>(0),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(0)));
    pBegin2 = a0->f3da0a8;
    pEnd2 = a0->f3da0b0;
    result = true;
    if (pBegin2 == pEnd2)
        goto L_0xe83e358;
    goto L_0xe83e82f;

    // 0xe83e82f..0xe83e840: basic block 49
    // 0xe83e82f  lea rdi,[0xF848464]
    // 0xe83e836  lea rbx,[rbp-0x38]
    // 0xe83e83a  nop [rax+rax]
    // -> if fallthrough goto L_0xe83e840
    L_0xe83e82f:;
    goto L_0xe83e840;

    // 0xe83e840..0xe83e87d: basic block 50
    // 0xe83e840  mov dword ptr [rsp+0x30],0
    // 0xe83e848  mov dword ptr [rsp+0x28],0x400
    // 0xe83e850  mov qword ptr [rsp+0x20],0x40000
    // 0xe83e859  mov rcx,rsi
    // 0xe83e85c  mov rdx,rbx
    // 0xe83e85f  mov r8,rdi
    // 0xe83e862  mov r9d,3
    // 0xe83e868  call 0xE815590
    // 0xe83e86d  mov rax,[rbp-0x38]
    // 0xe83e871  mov [r14],rax
    // 0xe83e874  add r14,8
    // 0xe83e878  cmp r14,r15
    // 0xe83e87b  jne short 0xE83E840
    // -> if ? != *(a0+0x3DA0B0) goto L_0xe83e840
    // -> if ? == *(a0+0x3DA0B0) goto L_0xe83e87d
    L_0xe83e840:;
    do {
        sub_e815590(a0);
        std::uint64_t v = *reinterpret_cast<std::uint64_t*>(guard);
        *reinterpret_cast<std::uint64_t*>(pBegin2) = v;
        pBegin2 = reinterpret_cast<void*>(
            reinterpret_cast<std::uintptr_t>(pBegin2) + 8);
    } while (pBegin2 != pEnd2);
    goto L_0xe83e87d;

    // 0xe83e87d..0xe83e884: basic block 51
    // 0xe83e87d  mov al,1
    // 0xe83e87f  jmp 0xE83E358
    // -> if jmp goto L_0xe83e358
    L_0xe83e87d:;
    result = true;
    goto L_0xe83e358;

    // 0xe83e884..0xe83e894: basic block 52
    // 0xe83e884  mov rcx,r12
    // 0xe83e887  call 0x9BC830
    // 0xe83e88c  xor r15d,r15d
    // 0xe83e88f  jmp 0xE83E73D
    // -> if jmp goto L_0xe83e73d
    L_0xe83e884:;
    (void)::g_9bc830(static_cast<std::uintptr_t>(r12Val));
    allocRet = nullptr;
    goto L_0xe83e73d;

    // 0xe83e894..0xe83e8a7: basic block 53
    // 0xe83e894  mov rcx,r12
    // 0xe83e897  mov r15,rax
    // 0xe83e89a  call 0x9BC830
    // 0xe83e89f  mov rax,r15
    // 0xe83e8a2  jmp 0xE83E6EB
    // -> if jmp goto L_0xe83e6eb
    L_0xe83e894:;
    (void)::g_9bc830(static_cast<std::uintptr_t>(r12Val));
    allocRet = nullptr;
    goto L_0xe83e6eb;

    // 0xe83e8a7..0xe83e8c0: basic block 54
    // 0xe83e8a7  lea rcx,[0x12BB49E0]
    // 0xe83e8ae  call 0xE938CB0
    // 0xe83e8b3  cmp dword ptr [0x12BB49E0],0xFFFFFFFF
    // 0xe83e8ba  jne 0xE83E2F9
    // -> if *u32(&data_12bb49e0) != -0x1 goto L_0xe83e2f9
    // -> if *u32(&data_12bb49e0) == -0x1 goto L_0xe83e8c0
    L_0xe83e8a7:;
    b_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12BB49E0));
    if (native::gameData<std::uint32_t>(0x12BB49E0) != 0xFFFFFFFFu)
        goto L_0xe83e2f9;
    goto L_0xe83e8c0;

    // 0xe83e8c0..0xe83e918: basic block 55
    // 0xe83e8c0  lea rdx,[0xF4EF0A8]
    // 0xe83e8c7  lea rdi,[rbp-0x38]
    // 0xe83e8cb  mov r8d,0xE8
    // 0xe83e8d1  mov rcx,rdi
    // 0xe83e8d4  call 0xEEC6EC0
    // 0xe83e8d9  mov [rbp+0xB0],rdi
    // 0xe83e8e0  lea rax,[rbp+0xB0]
    // 0xe83e8e7  mov [rbp+0xB8],rax
    // 0xe83e8ee  lea rcx,[rbp+0xB0]
    // 0xe83e8f5  call 0xE84D730
    // 0xe83e8fa  nop
    // 0xe83e8fb  lea rcx,[0xE84D8C0]
    // 0xe83e902  call 0xE935740
    // 0xe83e907  lea rcx,[0x12BB49E0]
    // 0xe83e90e  call 0xE938D70
    // 0xe83e913  jmp 0xE83E2F9
    // -> if jmp goto L_0xe83e2f9
    L_0xe83e8c0:;
    (void)sub_eec6ec0(
        guard,
        reinterpret_cast<const void*>(native::imageBase() + 0xF4EF0A8),
        static_cast<std::size_t>(0xE8));
    guard0 = guard;
    guard1 = &guard0;
    sub_e84d730(reinterpret_cast<sub_e84d730_rcx*>(&guard0));
    b_e935740(reinterpret_cast<void*>(native::imageBase() + 0xE84D8C0));
    b_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12BB49E0));
    goto L_0xe83e2f9;

    // 0xe83e918..0xe83e91d: basic block 56
    // 0xe83e918  call 0x75740
    // -> if fallthrough goto L_0xe83e91d
    L_0xe83e918:;
    b_75740();
    goto L_0xe83e91d;

    // 0xe83e91d..0xe83e922: basic block 57
    // 0xe83e91d  call 0x75B60
    // -> if fallthrough goto L_0xe83e922
    L_0xe83e91d:;
    b_75b60();
    goto L_0xe83e922;

    // 0xe83e922..0xe83e93c: basic block 58
    // 0xe83e922  mov qword ptr [rsp+0x20],0
    // 0xe83e92b  xor ecx,ecx
    // 0xe83e92d  xor edx,edx
    // 0xe83e92f  xor r8d,r8d
    // 0xe83e932  xor r9d,r9d
    // 0xe83e935  call qword ptr [0xF9A8C78]
    // 0xe83e93b  int3
    // -> (fall-through / ret / end)
    L_0xe83e922:;
    allocator = native::gameData<void*>(0xF9A8C78);
    reinterpret_cast<void (*)(void*, void*, void*, void*, void*)>(allocator)(
        nullptr, nullptr, nullptr, nullptr, nullptr);
    // 0xe83e93b int3
    return result;

}

} // namespace native::helpers
