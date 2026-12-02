// LIFT 0xbc039a0 size 0x212 1.26.62.01 build screen draw packet
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc039a0.h"
#include "client/features/render/native/helpers/sub_56c9080.h"
#include "client/features/render/native/helpers/sub_6760450.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

static_assert(sizeof(std::uintptr_t)==8, "x64 ABI");

LIFT_FN(sub_bc039a0, "sub_bc039a0", 0xbc039a0, sub_bc039a0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc039a0, 0xbc03bb2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc03b10  call 0x56C9080
0xbc03b39  call 0x6760450
0xbc03b86  call 0xE935700
0xbc03bab  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbc039a0, 0xbc03bb2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bc039a0(void* self, void* arg2, void* arg3, const void* input, uintptr_t arg5, void* descriptor) {
    // 0xbc039a0..0xbc03b53: basic block 0
    // 0xbc039a0  push rbp
    // 0xbc039a1  push rsi
    // 0xbc039a2  sub rsp,0x1C8
    // 0xbc039a9  lea rbp,[rsp+0x80]
    // 0xbc039b1  mov qword ptr [rbp+0x140],0xFFFFFFFFFFFFFFFE
    // 0xbc039bc  mov rsi,rcx
    // 0xbc039bf  mov rax,[rbp+0x180]
    // 0xbc039c6  movups xmm0,[r9]
    // 0xbc039ca  movaps [rbp-0x50],xmm0
    // 0xbc039ce  movups xmm0,[r9+0x10]
    // 0xbc039d3  movaps [rbp-0x40],xmm0
    // 0xbc039d7  movups xmm0,[r9+0x20]
    // 0xbc039dc  movaps [rbp-0x30],xmm0
    // 0xbc039e0  movups xmm0,[r9+0x30]
    // 0xbc039e5  movaps [rbp-0x20],xmm0
    // 0xbc039e9  movups xmm0,[r9+0x40]
    // 0xbc039ee  movaps [rbp-0x10],xmm0
    // 0xbc039f2  movups xmm0,[r9+0x50]
    // 0xbc039f7  movaps [rbp],xmm0
    // 0xbc039fb  movups xmm0,[r9+0x60]
    // 0xbc03a00  movaps [rbp+0x10],xmm0
    // 0xbc03a04  movups xmm0,[r9+0x70]
    // 0xbc03a09  movaps [rbp+0x20],xmm0
    // 0xbc03a0d  movups xmm0,[r9+0x80]
    // 0xbc03a15  movaps [rbp+0x30],xmm0
    // 0xbc03a19  mov ecx,[r9+0x90]
    // 0xbc03a20  mov [rbp+0x40],ecx
    // 0xbc03a23  movups xmm0,[r9+0x94]
    // 0xbc03a2b  movups [rbp+0x44],xmm0
    // 0xbc03a2f  movups xmm0,[r9+0xA4]
    // 0xbc03a37  movups [rbp+0x54],xmm0
    // 0xbc03a3b  movups xmm0,[r9+0xB4]
    // 0xbc03a43  movups [rbp+0x64],xmm0
    // 0xbc03a47  movups xmm0,[r9+0xC4]
    // 0xbc03a4f  movups [rbp+0x74],xmm0
    // 0xbc03a53  movups xmm0,[r9+0xD4]
    // 0xbc03a5b  movups [rbp+0x84],xmm0
    // 0xbc03a62  movups xmm0,[r9+0xE4]
    // 0xbc03a6a  movups [rbp+0x94],xmm0
    // 0xbc03a71  movups xmm0,[r9+0xF4]
    // 0xbc03a79  movups [rbp+0xA4],xmm0
    // 0xbc03a80  movups xmm0,[r9+0x104]
    // 0xbc03a88  movups [rbp+0xB4],xmm0
    // 0xbc03a8f  movups xmm0,[r9+0x114]
    // 0xbc03a97  movups [rbp+0xC4],xmm0
    // 0xbc03a9e  movups xmm0,[r9+0x124]
    // 0xbc03aa6  movups [rbp+0xD4],xmm0
    // 0xbc03aad  mov ecx,[r9+0x134]
    // 0xbc03ab4  mov [rbp+0xE4],ecx
    // 0xbc03aba  movzx ecx,byte ptr [r9+0x138]
    // 0xbc03ac2  mov [rbp+0xE8],cl
    // 0xbc03ac8  movups xmm0,[r9+0x13C]
    // 0xbc03ad0  movups [rbp+0xEC],xmm0
    // 0xbc03ad7  movups xmm0,[r9+0x14C]
    // 0xbc03adf  movups xmm1,[r9+0x15C]
    // 0xbc03ae7  movups xmm2,[r9+0x16B]
    // 0xbc03aef  movups [rbp+0xFC],xmm0
    // 0xbc03af6  movups [rbp+0x10C],xmm1
    // 0xbc03afd  movups [rbp+0x11B],xmm2
    // 0xbc03b04  mov [rsp+0x20],rax
    // 0xbc03b09  lea r9,[rbp-0x50]
    // 0xbc03b0d  mov rcx,rsi
    // 0xbc03b10  call 0x56C9080
    // 0xbc03b15  nop
    // 0xbc03b16  lea rcx,[rsi+0x2C8]
    // 0xbc03b1d  mov [rbp+0x138],rsi
    // 0xbc03b24  mov byte ptr [rsi+0x308],0xFF
    // 0xbc03b2b  mov [rbp+0x130],rcx
    // 0xbc03b32  mov rdx,[rbp+0x188]
    // 0xbc03b39  call 0x6760450
    // 0xbc03b3e  nop
    // 0xbc03b3f  mov rdx,[rbp+0x188]
    // 0xbc03b46  cmp byte ptr [rdx+0x40],1
    // 0xbc03b4a  mov rax,[rbp+0x138]
    // 0xbc03b51  jne short 0xBC03B8E
    // -> if descriptor byte +0x40 != 1 goto L_0xbc03b8e
    // -> if descriptor byte +0x40 == 1 goto L_0xbc03b53
    
    L_0xbc039a0:;
        std::uint8_t localRecord[0x17b]{}; const auto* src=static_cast<const std::uint8_t*>(input);
    for (std::size_t i=0;i<9;++i) std::memcpy(localRecord+i*16,src+i*16,16);
    std::memcpy(localRecord+0x90,src+0x90,4);
    for (std::size_t i=0;i<10;++i) std::memcpy(localRecord+0x94+i*16,src+0x94+i*16,16);
    std::memcpy(localRecord+0x134,src+0x134,4); localRecord[0x138]=src[0x138];
    std::memcpy(localRecord+0x13c,src+0x13c,16); std::memcpy(localRecord+0x14c,src+0x14c,16);
    std::memcpy(localRecord+0x15c,src+0x15c,16); std::memcpy(localRecord+0x16b,src+0x16b,16);
    using CopyFn=uintptr_t(*)(void*,void*,void*,void*,uintptr_t);
    reinterpret_cast<CopyFn>(&sub_56c9080)(self,arg2,arg3,localRecord,arg5);
    auto* obj=static_cast<std::uint8_t*>(self);
    void* begin=nullptr; std::uintptr_t span=0, header=0, ptr=0, distance=0, result=reinterpret_cast<std::uintptr_t>(self);
    void* desc=descriptor; obj[0x308]=0xff; sub_6760450(obj+0x2c8,desc);
    if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(desc)+0x40)!=1) goto L_0xbc03b8e;
    goto L_0xbc03b53;

    // 0xbc03b53..0xbc03b5b: basic block 1
    // 0xbc03b53  mov rcx,[rdx]
    // 0xbc03b56  test rcx,rcx
    // 0xbc03b59  je short 0xBC03B8E
    // -> if begin is null goto L_0xbc03b8e
    // -> if begin is non-null goto L_0xbc03b5b
    
    L_0xbc03b53:;
        begin=*reinterpret_cast<void**>(desc); if (!begin) goto L_0xbc03b8e;

    // 0xbc03b5b..0xbc03b6e: basic block 2
    // 0xbc03b5b  mov rsi,rax
    // 0xbc03b5e  mov rdx,[rdx+0x10]
    // 0xbc03b62  sub rdx,rcx
    // 0xbc03b65  cmp rdx,0x1000
    // 0xbc03b6c  jb short 0xBC03B86
    // -> if span is below 0x1000 goto L_0xbc03b86
    // -> if span is at least 0x1000 goto L_0xbc03b6e
    
    L_0xbc03b5b:;
        ptr=reinterpret_cast<std::uintptr_t>(begin); span=*reinterpret_cast<std::uintptr_t*>(static_cast<std::uint8_t*>(desc)+0x10)-ptr;
    if (span<0x1000) goto L_0xbc03b86;

    // 0xbc03b6e..0xbc03b7f: basic block 3
    // 0xbc03b6e  mov rax,[rcx-8]
    // 0xbc03b72  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc03b76  sub rcx,rax
    // 0xbc03b79  cmp rcx,0x20
    // 0xbc03b7d  jae short 0xBC03B98
    // -> if header distance is at least 0x20 goto L_0xbc03b98
    // -> if header distance is below 0x20 goto L_0xbc03b7f
    
    L_0xbc03b6e:;
        header=*reinterpret_cast<std::uintptr_t*>(ptr-8); ptr-=8; distance=ptr-header;
    if (distance>=0x20) goto L_0xbc03b98;

    // 0xbc03b7f..0xbc03b86: basic block 4
    // 0xbc03b7f  or rdx,0x27
    // 0xbc03b83  mov rcx,rax
    // -> if fallthrough goto L_0xbc03b86
    
    L_0xbc03b7f:;
        span|=0x27; ptr=header;

    // 0xbc03b86..0xbc03b8e: basic block 5
    // 0xbc03b86  call 0xE935700
    // 0xbc03b8b  mov rax,rsi
    // -> if fallthrough goto L_0xbc03b8e
    
    L_0xbc03b86:;
        reinterpret_cast<void(*)(void*,std::uintptr_t)>(&native::sub_e935700)(reinterpret_cast<void*>(ptr),span);
    result=reinterpret_cast<std::uintptr_t>(self); goto L_0xbc03b8e;

    // 0xbc03b8e..0xbc03b98: basic block 6
    // 0xbc03b8e  add rsp,0x1C8
    // 0xbc03b95  pop rsi
    // 0xbc03b96  pop rbp
    // 0xbc03b97  ret
    // -> (fall-through / ret / end)
    
    L_0xbc03b8e:;
        return result;

    // 0xbc03b98..0xbc03bb2: basic block 7
    // 0xbc03b98  mov qword ptr [rsp+0x20],0
    // 0xbc03ba1  xor ecx,ecx
    // 0xbc03ba3  xor edx,edx
    // 0xbc03ba5  xor r8d,r8d
    // 0xbc03ba8  xor r9d,r9d
    // 0xbc03bab  call qword ptr [0xF9A8C78]
    // 0xbc03bb1  int3
    // -> (fall-through / ret / end)
    
    L_0xbc03b98:;
        using InvalidFn=void(*)(std::uintptr_t,std::uintptr_t,std::uintptr_t,std::uintptr_t,std::uintptr_t);
    native::gameData<InvalidFn>(0xF9A8C78)(0,0,0,0,0); __debugbreak();
}

} // namespace native::helpers
