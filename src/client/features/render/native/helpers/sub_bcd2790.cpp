// LIFT 0xbcd2790 size 0xf2 1.26.62.01 sub_bcd2790
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd2790.h"


namespace native::helpers {

static_assert(offsetof(RenderResourceState, bufferPtr) == 0x40, "state+0x40 field");
static_assert(offsetof(RenderResourceState, pad0x48) == 0x48, "state+0x48 field");
static_assert(offsetof(RenderResourceState, bufferSize) == 0x50, "state+0x50 field");
static_assert(offsetof(RenderResourceState, bufferEnd) == 0x58, "state+0x58 field");
static_assert(offsetof(RenderResourceState, emptyFlag) == 0x80, "state+0x80 field");
static_assert(offsetof(RenderResourceState, headPtr) == 0x88, "state+0x88 field");
static_assert(sizeof(RenderResourceState) >= 0x190, "RenderResourceState sizeof lower bound");

LIFT_FN(sub_bcd2790, "sub_bcd2790", 0xbcd2790, sub_bcd2790, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd2790, 0xbcd2882) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd27b5  call 0xBCD4330
0xbcd2809  call 0xBCD55A0
0xbcd282d  call 0x9B020
0xbcd2851  call 0xBCD5770
0xbcd2871  call 0xBCD4930
#endif

uintptr_t sub_bcd2790(void* self) {
    RenderResourceState* state = reinterpret_cast<RenderResourceState*>(self);

    // 0xbcd2790..0xbcd27b5: block 0 (prologue + sub_bcd4330 call)
    // 0xbcd2790  push rbp
    // 0xbcd2791  push rsi
    // 0xbcd2792  sub rsp,0x58
    // 0xbcd2796  lea rbp,[rsp+0x50]
    // 0xbcd279b  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbcd27a3  mov rsi,rcx
    // 0xbcd27a6  mov dword ptr [rbp-8],0
    // 0xbcd27ad  lea rdx,[rbp-8]
    // 0xbcd27b1  lea r8,[rbp-1]
    // 0xbcd27b5  call 0xBCD4330
    {
        std::uint32_t var8 = 0;
        sub_bcd4330(state, &var8);
    }

    // 0xbcd27ba..0xbcd27e0: block 1 (buffer header init)
    // 0xbcd27ba  lea rax,[rsi+0x40]
    // 0xbcd27be  mov [rbp-0x30],rax
    // 0xbcd27c2  xorps xmm0,xmm0
    // 0xbcd27c5  movups [rsi+0x40],xmm0       ; zeroes +0x40..+0x4F (bufferPtr + pad0x48)
    // 0xbcd27c9  mov qword ptr [rsi+0x50],0
    // 0xbcd27d1  mov qword ptr [rsi+0x58],0xF
    // 0xbcd27d9  mov byte ptr [rsi+0x80],0
    // 0xbcd27e0  mov qword ptr [rsi+0x88],0
    state->bufferPtr = nullptr;
    state->pad0x48 = 0;
    state->bufferSize = 0;
    state->bufferEnd = 0xF;
    state->emptyFlag = 0;
    state->headPtr = nullptr;

    // 0xbcd27eb..0xbcd2809: block 2 (sub_bcd55a0 call on +0x90)
    // 0xbcd27eb  mov [rbp-0x10],rsi
    // 0xbcd27ef  lea rcx,[rsi+0x90]
    // 0xbcd27f6  mov dword ptr [rbp-8],0
    // 0xbcd27fd  lea rdx,[rbp-8]
    // 0xbcd2801  lea r8,[rbp-1]
    // 0xbcd2805  mov [rbp-0x28],rcx
    // 0xbcd2809  call 0xBCD55A0
    {
        std::uint32_t var8 = 0;
        sub_bcd55a0(reinterpret_cast<char*>(state) + 0x90, &var8);
    }

    // 0xbcd280f..0xbcd282d: block 3 (sub_9b020 call on +0xD0)
    // 0xbcd280f  mov rax,[rbp-0x10]
    // 0xbcd2813  lea rcx,[rax+0xD0]
    // 0xbcd281a  mov dword ptr [rbp-8],0
    // 0xbcd2821  lea rdx,[rbp-8]
    // 0xbcd2825  lea r8,[rbp-1]
    // 0xbcd2829  mov [rbp-0x20],rcx
    // 0xbcd282d  call 0x9B020
    {
        std::uint32_t var8 = 0;
        sub_9b020(reinterpret_cast<char*>(state) + 0xD0, &var8);
    }

    // 0xbcd2833..0xbcd2851: block 4 (sub_bcd5770 call on +0x110)
    // 0xbcd2833  mov rax,[rbp-0x10]
    // 0xbcd2837  lea rcx,[rax+0x110]
    // 0xbcd283e  mov dword ptr [rbp-8],0
    // 0xbcd2845  lea rdx,[rbp-8]
    // 0xbcd2849  lea r8,[rbp-1]
    // 0xbcd284d  mov [rbp-0x18],rcx
    // 0xbcd2851  call 0xBCD5770
    {
        std::uint32_t var8 = 0;
        sub_bcd5770(reinterpret_cast<char*>(state) + 0x110, &var8);
    }

    // 0xbcd2857..0xbcd2882: block 5 (sub_bcd4930 call on +0x150 + epilogue)
    // 0xbcd2857  mov rax,[rbp-0x10]
    // 0xbcd285b  lea rcx,[rax+0x150]
    // 0xbcd2862  mov dword ptr [rbp-8],0
    // 0xbcd2869  lea rdx,[rbp-8]
    // 0xbcd286d  lea r8,[rbp-1]
    // 0xbcd2871  call 0xBCD4930
    // 0xbcd2876  nop
    // 0xbcd2877  mov rax,[rbp-0x10]
    // 0xbcd287b  add rsp,0x58
    // 0xbcd287f  pop rsi
    // 0xbcd2880  pop rbp
    // 0xbcd2881  ret
    {
        std::uint32_t var8 = 0;
        sub_bcd4930(reinterpret_cast<char*>(state) + 0x150, &var8);
    }

    return reinterpret_cast<uintptr_t>(state);
}

} // namespace native::helpers
