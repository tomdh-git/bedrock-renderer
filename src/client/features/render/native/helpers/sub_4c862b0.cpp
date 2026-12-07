// LIFT 0x4c862b0 size 0x139 1.26.62.01 insert<Editor variant 4> thin clone (Editor tag 4), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4c862b0.h"

#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

namespace {
template <typename Fn>
inline Fn boundary_call(std::uintptr_t rva) {
    return reinterpret_cast<Fn>(native::imageBase() + rva);
}
} // namespace

// Verbatim call instructions from the disassembly of [0x4c862b0, 0x4c863e9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4c86318  call 0x39A7D40
0x4c86339  call qword ptr [0xF99FFA0]
0x4c86358  call 0x77A2500
0x4c86371  call 0xE938CB0
0x4c863c6  call 0x2FE330
0x4c863d3  call 0xE935740
0x4c863df  call 0xE938D70
#endif

void sub_4c862b0(void* self, void* value) {
    struct LocalVariant { void* ptr; std::uint8_t tag; };
    struct StringView { const char* data; std::uint64_t size; };

    void* const rdi = value;
    void* const rsi = self;

    std::uint32_t       eax;
    std::uint32_t       ecx;
    std::uint64_t       tls_slot;
    std::uint8_t*       tls_block;
    void*               local20;
    std::uint8_t        local28;
    std::uint64_t       local30[2];
    std::uint8_t        localM18;
    std::uint8_t        localM50[0x38];
    LocalVariant        variant;
    StringView          sv;
    alignas(16) std::uint8_t localM10[16];

    // 0x4c862b0..0x4c862f2: basic block 0
    // 0x4c862b0  push rbp
    // 0x4c862b1  push rsi
    // 0x4c862b2  push rdi
    // 0x4c862b3  push rbx
    // 0x4c862b4  sub rsp,0xC8
    // 0x4c862bb  lea rbp,[rsp+0x80]
    // 0x4c862c3  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    // 0x4c862cb  mov rdi,rdx
    // 0x4c862ce  mov rsi,rcx
    // 0x4c862d1  mov eax,[0x129C0A60]
    // 0x4c862d7  mov ecx,[0x128767C8]
    // 0x4c862dd  mov rdx,gs:[0x58]
    // 0x4c862e6  mov rcx,[rdx+rcx*8]
    // 0x4c862ea  cmp eax,[rcx+4]
    // 0x4c862f0  jg short 0x4C8636A
    // -> if *u32(&data_129c0a60) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x4c8636a
    // -> if *u32(&data_129c0a60) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x4c862f2
    L_0x4c862b0:;
    eax = native::gameData<std::uint32_t>(0x129C0A60);
    ecx = native::gameData<std::uint32_t>(0x128767C8);
    tls_slot = __readgsqword(0x58);
    tls_block = *reinterpret_cast<std::uint8_t**>(tls_slot + static_cast<std::uint64_t>(ecx) * 8);
    if (static_cast<std::int32_t>(eax) >
        static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(tls_block + 4))) {
        goto L_0x4c8636a;
    }

    // 0x4c862f2..0x4c86346: basic block 1
    // 0x4c862f2  lea rcx,[0x129C0928]
    // 0x4c862f9  mov [rbp+0x20],rcx
    // 0x4c862fd  mov byte ptr [rbp+0x28],0
    // 0x4c86301  lea rbx,[rbp+0x30]
    // 0x4c86305  mov qword ptr [rbp+0x38],0
    // 0x4c8630d  mov byte ptr [rbp-0x18],0
    // 0x4c86311  lea r8,[rbp-0x50]
    // 0x4c86315  mov rdx,rbx
    // 0x4c86318  call 0x39A7D40
    // 0x4c8631d  mov [rbp+0x28],al
    // 0x4c86320  mov [rbp+0x10],rdi
    // 0x4c86324  mov byte ptr [rbp+0x18],4
    // 0x4c86328  mov rax,[rsi]
    // 0x4c8632b  mov rax,[rax+0x358]
    // 0x4c86332  lea rdx,[rbp+0x10]
    // 0x4c86336  mov rcx,rsi
    // 0x4c86339  call qword ptr [0xF99FFA0]
    // 0x4c8633f  nop
    // 0x4c86340  cmp byte ptr [rbp+0x28],1
    // 0x4c86344  jne short 0x4C8635E
    // -> if ? != 0x1 goto L_0x4c8635e
    // -> if ? == 0x1 goto L_0x4c86346
    L_0x4c862f2:;
    local20 = reinterpret_cast<void*>(native::imageBase() + 0x129C0928);
    local28 = 0;
    local30[1] = 0;
    localM18 = 0;
    {
        using fn39_t = std::uint8_t (*)(void*, void*, void*);
        local28 = reinterpret_cast<fn39_t>(&sub_39a7d40)(local20, local30, localM50);
    }
    variant.ptr = rdi;
    variant.tag = 4;
    {
        std::uint8_t* vt = *reinterpret_cast<std::uint8_t**>(rsi);
        void* fn = *reinterpret_cast<void**>(vt + 0x358);
        reinterpret_cast<void (*)(void*, void*)>(fn)(rsi, &variant);
    }
    if (local28 != 1) {
        goto L_0x4c8635e;
    }

    // 0x4c86346..0x4c8635e: basic block 2
    // 0x4c86346  mov r8,[rbp+0x20]
    // 0x4c8634a  add r8,0x60
    // 0x4c8634e  lea rcx,[0x1244FD00]
    // 0x4c86355  mov rdx,rbx
    // 0x4c86358  call 0x77A2500
    // 0x4c8635d  nop
    // -> if fallthrough goto L_0x4c8635e
    L_0x4c86346:;
    {
        using fn77_t = void (*)(void*, void*, void*);
        void* r8 = static_cast<std::uint8_t*>(local20) + 0x60;
        reinterpret_cast<fn77_t>(&sub_77a2500)(
            reinterpret_cast<void*>(native::imageBase() + 0x1244FD00), local30, r8);
    }

    // 0x4c8635e..0x4c8636a: basic block 3
    // 0x4c8635e  add rsp,0xC8
    // 0x4c86365  pop rbx
    // 0x4c86366  pop rdi
    // 0x4c86367  pop rsi
    // 0x4c86368  pop rbp
    // 0x4c86369  ret
    // -> (fall-through / ret / end)
    L_0x4c8635e:;
    return;

    // 0x4c8636a..0x4c86383: basic block 4
    // 0x4c8636a  lea rcx,[0x129C0A60]
    // 0x4c86371  call 0xE938CB0
    // 0x4c86376  cmp dword ptr [0x129C0A60],0xFFFFFFFF
    // 0x4c8637d  jne 0x4C862F2
    // -> if *u32(&data_129c0a60) != -0x1 goto L_0x4c862f2
    // -> if *u32(&data_129c0a60) == -0x1 goto L_0x4c86383
    L_0x4c8636a:;
    boundary_call<void (*)(void*)>(0xe938cb0)(
        &native::gameData<std::uint32_t>(0x129C0A60));
    if (native::gameData<std::uint32_t>(0x129C0A60) != 0xFFFFFFFFu) {
        goto L_0x4c862f2;
    }

    // 0x4c86383..0x4c863e9: basic block 5
    // 0x4c86383  lea rax,[0xF52E07A]
    // 0x4c8638a  mov [rbp],rax
    // 0x4c8638e  mov qword ptr [rbp+8],0x15
    // 0x4c86396  movups xmm0,[0xF0BCBF8]
    // 0x4c8639d  movaps [rbp-0x10],xmm0
    // 0x4c863a1  lea rax,[0xF20B400]
    // 0x4c863a8  mov [rsp+0x28],rax
    // 0x4c863ad  mov dword ptr [rsp+0x20],0
    // 0x4c863b5  lea rcx,[0x129C0928]
    // 0x4c863bc  lea rdx,[rbp-0x10]
    // 0x4c863c0  mov r9,rbp
    // 0x4c863c3  mov r8b,1
    // 0x4c863c6  call 0x2FE330
    // 0x4c863cb  nop
    // 0x4c863cc  lea rcx,[0x4CA3970]
    // 0x4c863d3  call 0xE935740
    // 0x4c863d8  lea rcx,[0x129C0A60]
    // 0x4c863df  call 0xE938D70
    // 0x4c863e4  jmp 0x4C862F2
    // -> if jmp goto L_0x4c862f2
    L_0x4c86383:;
    sv.data = reinterpret_cast<const char*>(native::imageBase() + 0xF52E07A);
    sv.size = 0x15;
    std::memcpy(localM10, reinterpret_cast<const void*>(native::imageBase() + 0xF0BCBF8), 16);
    {
        using fn2f_t = void (*)(void*, void*, bool, void*, std::uint32_t, void*);
        reinterpret_cast<fn2f_t>(&sub_2fe330)(
            reinterpret_cast<void*>(native::imageBase() + 0x129C0928),
            localM10, true, &sv, 0u,
            reinterpret_cast<void*>(native::imageBase() + 0xF20B400));
    }
    boundary_call<void (*)(void*)>(0xe935740)(
        reinterpret_cast<void*>(native::imageBase() + 0x4CA3970));
    boundary_call<void (*)(void*)>(0xe938d70)(
        &native::gameData<std::uint32_t>(0x129C0A60));
    goto L_0x4c862f2;
}

LIFT_FN(sub_4c862b0, "sub_4c862b0", 0x4c862b0, sub_4c862b0, nullptr);

} // namespace native::helpers
