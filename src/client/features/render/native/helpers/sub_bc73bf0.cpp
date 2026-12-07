// LIFT 0xbc73bf0 size 0x2de 1.26.62.01 sub_bc73bf0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc73bf0.h"
#include "client/features/render/native/bgfx/sub_bc735b0.h"
#include "client/features/render/native/helpers/sub_bc73770.h"
#include "client/features/render/native/helpers/sub_ebce390.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" float sub_ebcd6f0(float x);

namespace native::helpers {

LIFT_FN(sub_bc73bf0, "sub_bc73bf0", 0xbc73bf0, sub_bc73bf0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc73bf0, 0xbc73ece) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc73c6c  call 0xBC735B0
0xbc73d12  call 0xEBCD6F0
0xbc73d5e  call qword ptr [0xF99FFA0]
0xbc73df0  call 0xEBCE390
0xbc73e84  call qword ptr [0xF99FFA0]
0xbc73ea8  call 0xBC73770
#endif

// Ranges: every instruction of [0xbc73bf0, 0xbc73ece) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uint16_t sub_bc73bf0(
    std::uint32_t ratio,
    std::uint32_t width,
    std::uint32_t height,
    std::uint8_t hasMips,
    std::uint16_t numLayers,
    std::uint32_t format,
    std::uint32_t flags,
    const void* mem,
    std::uint8_t numMips)
{
    struct ErrorSlot {
        const void* msg;
        std::uint32_t len;
        std::uint32_t pad;
        std::uint32_t code;
        std::uint32_t pad2;
    };

    const void* const emptyStr = reinterpret_cast<const void*>(native::imageBase() + 0xF847A07);
    std::uint16_t texW = 0;
    std::uint16_t texH = 0;
    std::uint8_t mipCount = 1;
    void* memObj = nullptr;

    // 0xbc73bf0..0xbc73c76: basic block 0
    // 0xbc73bf0  push r15
    // 0xbc73bf2  push r14
    // 0xbc73bf4  push r13
    // 0xbc73bf6  push r12
    // 0xbc73bf8  push rsi
    // 0xbc73bf9  push rdi
    // 0xbc73bfa  push rbp
    // 0xbc73bfb  push rbx
    // 0xbc73bfc  sub rsp,0xE8
    // 0xbc73c03  movaps [rsp+0xD0],xmm6
    // 0xbc73c0b  mov r14d,r9d
    // 0xbc73c0e  mov r15d,r8d
    // 0xbc73c11  mov r12d,edx
    // 0xbc73c14  mov edi,ecx
    // 0xbc73c16  mov esi,[rsp+0x160]
    // 0xbc73c1d  mov ebx,[rsp+0x158]
    // 0xbc73c24  movzx ebp,word ptr [rsp+0x150]
    // 0xbc73c2c  lea r13,[0xF847A07]
    // 0xbc73c33  mov [rsp+0xA0],r13
    // 0xbc73c3b  mov dword ptr [rsp+0xA8],0
    // 0xbc73c46  mov dword ptr [rsp+0xB0],0
    // 0xbc73c51  lea rax,[rsp+0xA0]
    // 0xbc73c59  mov [rsp+0x28],rax
    // 0xbc73c5e  mov [rsp+0x20],esi
    // 0xbc73c62  xor ecx,ecx
    // 0xbc73c64  xor edx,edx
    // 0xbc73c66  mov r8d,ebp
    // 0xbc73c69  mov r9d,ebx
    // 0xbc73c6c  call 0xBC735B0
    // 0xbc73c71  cmp edi,6
    // 0xbc73c74  jne short 0xBC73C83
    L_0xbc73bf0:;
    ErrorSlot errSlot1{};
    errSlot1.msg = emptyStr;
    errSlot1.len = 0;
    errSlot1.code = 0;
    native::bgfx::sub_bc735b0(0, 0, numLayers, static_cast<std::int32_t>(format), flags, &errSlot1);
    if (ratio != 6) {
        goto L_0xbc73c83;
    }

    // 0xbc73c76..0xbc73c83: basic block 1
    // 0xbc73c76  movd xmm6,r12d
    // 0xbc73c7b  pinsrw xmm6,r15d,1
    // 0xbc73c81  jmp short 0xBC73CDB
    L_0xbc73c76:;
    texW = static_cast<std::uint16_t>(width);
    texH = static_cast<std::uint16_t>(height);
    goto L_0xbc73cdb;

    // 0xbc73c83..0xbc73c9f: basic block 2
    // 0xbc73c83  mov rax,[0x12AE1748]
    // 0xbc73c8a  movq xmm0,[rax+0x1EBF194]
    // 0xbc73c92  pshuflw xmm6,xmm0,0xE8
    // 0xbc73c97  lea eax,[rdi-1]
    // 0xbc73c9a  cmp eax,4
    // 0xbc73c9d  ja short 0xBC73CCF
    L_0xbc73c83:;
    {
        const auto* ctx = native::gameData<const std::uint8_t*>(0x12AE1748);
        std::uint64_t bbPacked = 0;
        std::memcpy(&bbPacked, ctx + 0x1EBF194, sizeof(bbPacked));
        texW = static_cast<std::uint16_t>(bbPacked & 0xFFFFu);
        texH = static_cast<std::uint16_t>((bbPacked >> 32) & 0xFFFFu);
        if ((ratio - 1u) > 4u) {
            goto L_0xbc73ccf;
        }
    }

    // 0xbc73c9f..0xbc73caf: basic block 3
    // 0xbc73c9f  lea rcx,[0xF4496EC]
    // 0xbc73ca6  movsxd rax,[rcx+rax*4]
    // 0xbc73caa  add rax,rcx
    // 0xbc73cad  jmp rax
    L_0xbc73c9f:;
    switch (ratio - 1u) {
        case 0: goto L_0xbc73caf;
        case 1: goto L_0xbc73cca;
        case 2: goto L_0xbc73cbc;
        case 3: goto L_0xbc73cc3;
        case 4: goto L_0xbc73cb6;
    }

    // 0xbc73caf..0xbc73cb6: basic block 4
    // 0xbc73caf  psrlw xmm6,1
    // 0xbc73cb4  jmp short 0xBC73CCF
    L_0xbc73caf:;
    texW = static_cast<std::uint16_t>(texW >> 1);
    texH = static_cast<std::uint16_t>(texH >> 1);
    goto L_0xbc73ccf;

    // 0xbc73cb6..0xbc73cbc: basic block 5
    // 0xbc73cb6  paddw xmm6,xmm6
    // 0xbc73cba  jmp short 0xBC73CCF
    L_0xbc73cb6:;
    texW = static_cast<std::uint16_t>(texW + texW);
    texH = static_cast<std::uint16_t>(texH + texH);
    goto L_0xbc73ccf;

    // 0xbc73cbc..0xbc73cc3: basic block 6
    // 0xbc73cbc  psrlw xmm6,3
    // 0xbc73cc1  jmp short 0xBC73CCF
    L_0xbc73cbc:;
    texW = static_cast<std::uint16_t>(texW >> 3);
    texH = static_cast<std::uint16_t>(texH >> 3);
    goto L_0xbc73ccf;

    // 0xbc73cc3..0xbc73cca: basic block 7
    // 0xbc73cc3  psrlw xmm6,4
    // 0xbc73cc8  jmp short 0xBC73CCF
    L_0xbc73cc3:;
    texW = static_cast<std::uint16_t>(texW >> 4);
    texH = static_cast<std::uint16_t>(texH >> 4);
    goto L_0xbc73ccf;

    // 0xbc73cca..0xbc73ccf: basic block 8
    // 0xbc73cca  psrlw xmm6,2
    L_0xbc73cca:;
    texW = static_cast<std::uint16_t>(texW >> 2);
    texH = static_cast<std::uint16_t>(texH >> 2);

    // 0xbc73ccf..0xbc73cdb: basic block 9
    // 0xbc73ccf  pxor xmm0,xmm0
    // 0xbc73cd3  pcmpeqw xmm0,xmm6
    // 0xbc73cd7  psubw xmm6,xmm0
    L_0xbc73ccf:;
    if (texW == 0) {
        texW = 1;
    }
    if (texH == 0) {
        texH = 1;
    }

    // 0xbc73cdb..0xbc73ce3: basic block 10
    // 0xbc73cdb  mov r12b,1
    // 0xbc73cde  test r14b,r14b
    // 0xbc73ce1  je short 0xBC73D27
    L_0xbc73cdb:;
    mipCount = 1;
    if (hasMips == 0) {
        goto L_0xbc73d27;
    }

    // 0xbc73ce3..0xbc73cf2: basic block 11
    // 0xbc73ce3  movzx r12d,byte ptr [rsp+0x170]
    // 0xbc73cec  cmp r12b,0xFF
    // 0xbc73cf0  jne short 0xBC73D27
    L_0xbc73ce3:;
    mipCount = numMips;
    if (mipCount != 0xFF) {
        goto L_0xbc73d27;
    }

    // 0xbc73cf2..0xbc73d27: basic block 12
    // 0xbc73cf2  movd eax,xmm6
    // 0xbc73cf6  pextrw ecx,xmm6,1
    // 0xbc73cfb  cmp ax,cx
    // 0xbc73cfe  cmova ecx,eax
    // 0xbc73d01  cmp cx,1
    // 0xbc73d05  adc ecx,0
    // 0xbc73d08  movzx eax,cx
    // 0xbc73d0b  xorps xmm0,xmm0
    // 0xbc73d0e  cvtsi2ss xmm0,eax
    // 0xbc73d12  call 0xEBCD6F0
    // 0xbc73d17  mulss xmm0,[0xEF3EF9C]
    // 0xbc73d1f  cvttss2si r12,xmm0
    // 0xbc73d24  inc r12b
    L_0xbc73cf2:;
    {
        std::uint16_t maxDim = (texW > texH) ? texW : texH;
        if (maxDim < 1) {
            maxDim = 1;
        }
        float logVal = sub_ebcd6f0(static_cast<float>(maxDim));
        float scaled = logVal * native::gameData<float>(0xEF3EF9C);
        mipCount = static_cast<std::uint8_t>(static_cast<std::int64_t>(scaled) + 1);
    }

    // 0xbc73d27..0xbc73d3b: basic block 13
    // 0xbc73d27  mov r15,[rsp+0x168]
    // 0xbc73d2f  mov rcx,[0x12ADF800]
    // 0xbc73d36  test rcx,rcx
    // 0xbc73d39  je short 0xBC73D69
    L_0xbc73d27:;
    {
        void* allocator = native::gameData<void*>(0x12ADF800);
        if (allocator == nullptr) {
            goto L_0xbc73d69;
        }

        // 0xbc73d3b..0xbc73d69: basic block 14
        // 0xbc73d3b  mov rax,[rcx]
        // 0xbc73d3e  mov rax,[rax+8]
        // 0xbc73d42  mov dword ptr [rsp+0x28],0
        // 0xbc73d4a  mov qword ptr [rsp+0x20],0
        // 0xbc73d53  mov r8d,0x2C
        // 0xbc73d59  xor edx,edx
        // 0xbc73d5b  xor r9d,r9d
        // 0xbc73d5e  call qword ptr [0xF99FFA0]
        // 0xbc73d64  mov r14,rax
        // 0xbc73d67  jmp short 0xBC73D6C
        L_0xbc73d3b:;
        using AllocFn = void* (*)(void*, void*, std::size_t, std::size_t, const char*, std::uint32_t);
        void* const* vtbl = *reinterpret_cast<void* const**>(allocator);
        auto allocFn = reinterpret_cast<AllocFn>(vtbl[1]);
        memObj = allocFn(allocator, nullptr, 0x2C, 0, nullptr, 0);
        goto L_0xbc73d6c;
    }

    // 0xbc73d69..0xbc73d6c: basic block 15
    // 0xbc73d69  xor r14d,r14d
    L_0xbc73d69:;
    memObj = nullptr;

    // 0xbc73d6c..0xbc73ece: basic block 16
    // 0xbc73d6c  mov dword ptr [r14+8],0x1C
    // 0xbc73d74  lea rcx,[r14+0x10]
    // 0xbc73d78  mov [r14],rcx
    // 0xbc73d7b  lea rax,[rsp+0x88]
    // 0xbc73d83  mov [rsp+0x60],rax
    // 0xbc73d88  pxor xmm0,xmm0
    // 0xbc73d8c  movdqu [rsp+0x70],xmm0
    // 0xbc73d92  lea rax,[0xF441980]
    // 0xbc73d99  mov [rsp+0x50],rax
    // 0xbc73d9e  lea rax,[0xF441990]
    // 0xbc73da5  mov [rsp+0x58],rax
    // 0xbc73daa  lea rax,[0xF4419A0]
    // 0xbc73db1  mov [rsp+0x88],rax
    // 0xbc73db9  mov [rsp+0x90],rcx
    // 0xbc73dc1  mov dword ptr [rsp+0x98],0x1C
    // 0xbc73dcc  mov dword ptr [rsp+0x34],0x584554
    // 0xbc73dd4  mov [rsp+0x68],rcx
    // 0xbc73dd9  mov qword ptr [rsp+0x80],0x1C
    // 0xbc73de5  lea rdx,[rsp+0x34]
    // 0xbc73dea  mov r8d,4
    // 0xbc73df0  call 0xEBCE390
    // 0xbc73df5  mov rax,[rsp+0x50]
    // 0xbc73dfa  mov rcx,[rsp+0x70]
    // 0xbc73dff  add rcx,4
    // 0xbc73e03  mov [rsp+0x70],rcx
    // 0xbc73e08  mov rdx,[rsp+0x78]
    // 0xbc73e0d  cmp rdx,rcx
    // 0xbc73e10  cmovg rcx,rdx
    // 0xbc73e14  mov [rsp+0x78],rcx
    // 0xbc73e19  mov rax,[rax+8]
    // 0xbc73e1d  cmp bp,2
    // 0xbc73e21  mov ecx,1
    // 0xbc73e26  cmovae ecx,ebp
    // 0xbc73e29  movd [rsp+0x3C],xmm6
    // 0xbc73e2f  mov word ptr [rsp+0x40],0
    // 0xbc73e36  mov [rsp+0x42],cx
    // 0xbc73e3b  mov [rsp+0x44],r12b
    // 0xbc73e40  mov [rsp+0x38],ebx
    // 0xbc73e44  mov byte ptr [rsp+0x45],0
    // 0xbc73e49  mov [rsp+0x48],r15
    // 0xbc73e4e  mov [rsp+0xB8],r13
    // 0xbc73e56  mov dword ptr [rsp+0xC0],0
    // 0xbc73e61  mov dword ptr [rsp+0xC8],0
    // 0xbc73e6c  lea rcx,[rsp+0x50]
    // 0xbc73e71  lea rdx,[rsp+0x38]
    // 0xbc73e76  lea r9,[rsp+0xB8]
    // 0xbc73e7e  mov r8d,0x18
    // 0xbc73e84  call qword ptr [0xF99FFA0]
    // 0xbc73e8a  mov rcx,[0x12AE1748]
    // 0xbc73e91  test r15,r15
    // 0xbc73e94  setne [rsp+0x28]
    // 0xbc73e99  mov [rsp+0x20],edi
    // 0xbc73e9d  lea rdx,[rsp+0x32]
    // 0xbc73ea2  mov r8,r14
    // 0xbc73ea5  mov r9d,esi
    // 0xbc73ea8  call 0xBC73770
    // 0xbc73ead  movzx eax,word ptr [rsp+0x32]
    // 0xbc73eb2  movaps xmm6,[rsp+0xD0]
    // 0xbc73eba  add rsp,0xE8
    // 0xbc73ec1  pop rbx
    // 0xbc73ec2  pop rbp
    // 0xbc73ec3  pop rdi
    // 0xbc73ec4  pop rsi
    // 0xbc73ec5  pop r12
    // 0xbc73ec7  pop r13
    // 0xbc73ec9  pop r14
    // 0xbc73ecb  pop r15
    // 0xbc73ecd  ret
    L_0xbc73d6c:;
    auto* memBase = static_cast<std::uint8_t*>(memObj);
    *reinterpret_cast<std::uint32_t*>(memBase + 8) = 0x1C;
    void* memData = memBase + 0x10;
    *reinterpret_cast<void**>(memBase) = memData;

    struct StaticMemoryBlock {
        void* vtbl;
        void* data;
        std::uint32_t size;
        std::uint32_t pad;
    };
    struct MemoryWriter {
        void* vtbl1;
        void* vtbl2;
        StaticMemoryBlock* block;
        void* data;
        std::int64_t pos;
        std::int64_t top;
        std::uint64_t size;
    };
    struct TexHeader {
        std::uint32_t format;
        std::uint16_t width;
        std::uint16_t height;
        std::uint16_t depth;
        std::uint16_t numLayers;
        std::uint8_t numMips;
        std::uint8_t cubeMap;
        std::uint16_t pad;
        const void* mem;
    };

    StaticMemoryBlock block{};
    block.vtbl = reinterpret_cast<void*>(native::imageBase() + 0xF4419A0);
    block.data = memData;
    block.size = 0x1C;

    MemoryWriter writer{};
    writer.vtbl1 = reinterpret_cast<void*>(native::imageBase() + 0xF441980);
    writer.vtbl2 = reinterpret_cast<void*>(native::imageBase() + 0xF441990);
    writer.block = &block;
    writer.data = memData;
    writer.pos = 0;
    writer.top = 0;
    writer.size = 0x1C;

    std::uint32_t magic = 0x584554;
    native::sub_ebce390(memData, &magic, 4);

    writer.pos += 4;
    if (writer.top < writer.pos) {
        writer.top = writer.pos;
    }

    using WriteFn = void (*)(void*, const void*, std::uint32_t, ErrorSlot*);
    auto writeFn = reinterpret_cast<WriteFn>(reinterpret_cast<void* const*>(writer.vtbl1)[1]);

    TexHeader texHdr{};
    texHdr.format = format;
    texHdr.width = texW;
    texHdr.height = texH;
    texHdr.depth = 0;
    texHdr.numLayers = (numLayers >= 2) ? numLayers : 1;
    texHdr.numMips = mipCount;
    texHdr.cubeMap = 0;
    texHdr.mem = mem;

    ErrorSlot errSlot2{};
    errSlot2.msg = emptyStr;
    errSlot2.len = 0;
    errSlot2.code = 0;

    writeFn(&writer, &texHdr, 0x18, &errSlot2);

    std::uint16_t outHandle = 0;
    sub_bc73770(
        native::gameData<sub_bc73770_rcx*>(0x12AE1748),
        &outHandle,
        reinterpret_cast<sub_bc73770_r8*>(memObj),
        flags,
        ratio,
        mem != nullptr ? 1 : 0);

    return outHandle;
}

} // namespace native::helpers
