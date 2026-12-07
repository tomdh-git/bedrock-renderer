// LIFT 0x6c956b0 size 0x139 1.26.62.01 insert<Editor variant 0> thin clone (Editor tag 0), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6c956b0.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// CRT/OS boundary routines inside the game image. The testing DLL supplies these
// plain C symbols (named by the RVA of their first byte) and forwards them to the game.
extern "C" void sub_e938cb0(void* guard);   // 0xE938CB0 thread-safe static init header
extern "C" void sub_e938d70(void* guard);   // 0xE938D70 thread-safe static init footer
extern "C" void sub_e935740(void* fn);      // 0xE935740 register a destructor callback

namespace native::helpers {

LIFT_FN(sub_6c956b0, "sub_6c956b0", 0x6c956b0, sub_6c956b0, nullptr);

// Verbatim call instructions from the disassembly of [0x6c956b0, 0x6c957e9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6c95718  call 0x39A7D40
0x6c95739  call qword ptr [0xF99FFA0]
0x6c95758  call 0x77A2500
0x6c95771  call 0xE938CB0
0x6c957c6  call 0x2FE330
0x6c957d3  call 0xE935740
0x6c957df  call 0xE938D70
#endif

void sub_6c956b0(void* self, void* a1) {
    static_assert(sizeof(void*) == 8, "x64 only");

    using Vfn = void (*)(void*, void*);
    struct Pair10 { void* f0; std::uint8_t f8; };

    // Live state (the layout of these slots is pinned by the static_assert checks in the header).
    std::uint8_t* const g = &native::gameData<std::uint8_t>(0x12A00550);   // static FrameBuilder object
    std::uint32_t* const guard = &native::gameData<std::uint32_t>(0x12A00688);
    std::uint32_t* const tls_index = &native::gameData<std::uint32_t>(0x128767C8);

    std::uint64_t frame_marker = 0xFFFFFFFFFFFFFFFEull;   // [rbp+0x40]
    void* p20 = nullptr;                                   // [rbp+0x20]
    std::uint8_t b28 = 0;                                  // [rbp+0x28]
    alignas(16) std::uint8_t obj30[0x40] = {};             // [rbp+0x30]  (rbx)
    alignas(16) std::uint8_t src_n50[0x40] = {};           // [rbp-0x50]  (r8)
    Pair10 pair10{};                                       // [rbp+0x10]
    alignas(16) sub_2fe330_rdx blob_n10{};                 // [rbp-0x10]
    sub_2fe330_r9 str_view{};                              // [rbp]
    (void)frame_marker;

    // 0x6c956b0..0x6c956f2: basic block 0
    // 0x6c956b0  push rbp
    // 0x6c956b1  push rsi
    // 0x6c956b2  push rdi
    // 0x6c956b3  push rbx
    // 0x6c956b4  sub rsp,0xC8
    // 0x6c956bb  lea rbp,[rsp+0x80]
    // 0x6c956c3  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    // 0x6c956cb  mov rdi,rdx
    // 0x6c956ce  mov rsi,rcx
    // 0x6c956d1  mov eax,[0x12A00688]
    // 0x6c956d7  mov ecx,[0x128767C8]
    // 0x6c956dd  mov rdx,gs:[0x58]
    // 0x6c956e6  mov rcx,[rdx+rcx*8]
    // 0x6c956ea  cmp eax,[rcx+4]
    // 0x6c956f0  jg short 0x6C9576A
    {
        std::uint32_t const guard_value = *guard;
        std::uint32_t const index = *tls_index;
        std::uint8_t* const tls_array = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        void* const tls_slot = *reinterpret_cast<void**>(tls_array + static_cast<std::size_t>(index) * 8u);
        auto* const tls = static_cast<sub_6c956b0_tls*>(tls_slot);
        std::int32_t const compare_value = static_cast<std::int32_t>(tls->f4);
        if (static_cast<std::int32_t>(guard_value) > compare_value) goto L_0x6c9576a;
    }

L_0x6c956f2:
    // 0x6c956f2..0x6c95746: basic block 1
    // 0x6c956f2  lea rcx,[0x12A00550]
    // 0x6c956f9  mov [rbp+0x20],rcx
    // 0x6c956fd  mov byte ptr [rbp+0x28],0
    // 0x6c95701  lea rbx,[rbp+0x30]
    // 0x6c95705  mov qword ptr [rbp+0x38],0
    // 0x6c9570d  mov byte ptr [rbp-0x18],0
    // 0x6c95711  lea r8,[rbp-0x50]
    // 0x6c95715  mov rdx,rbx
    // 0x6c95718  call 0x39A7D40
    // 0x6c9571d  mov [rbp+0x28],al
    // 0x6c95720  mov [rbp+0x10],rdi
    // 0x6c95724  mov byte ptr [rbp+0x18],0
    // 0x6c95728  mov rax,[rsi]
    // 0x6c9572b  mov rax,[rax+0x358]
    // 0x6c95732  lea rdx,[rbp+0x10]
    // 0x6c95736  mov rcx,rsi
    // 0x6c95739  call qword ptr [0xF99FFA0]
    // 0x6c9573f  nop
    // 0x6c95740  cmp byte ptr [rbp+0x28],1
    // 0x6c95744  jne short 0x6C9575E
    p20 = g;
    b28 = 0;
    *reinterpret_cast<std::uint64_t*>(obj30 + 8) = 0;
    src_n50[0x38] = 0;
    b28 = static_cast<std::uint8_t>(sub_39a7d40(g, obj30, src_n50));
    pair10.f0 = a1;
    pair10.f8 = 0;
    {
        auto* const self_obj = static_cast<sub_6c956b0_rcx*>(self);
        auto* const vtable = static_cast<sub_6c956b0_rax*>(self_obj->f0);
        Vfn const method = reinterpret_cast<Vfn>(vtable->f358);
        method(self, &pair10);
    }
    if (b28 != 1) goto L_0x6c9575e;

    // 0x6c95746..0x6c9575e: basic block 2
    // 0x6c95746  mov r8,[rbp+0x20]
    // 0x6c9574a  add r8,0x60
    // 0x6c9574e  lea rcx,[0x1244FD00]
    // 0x6c95755  mov rdx,rbx
    // 0x6c95758  call 0x77A2500
    // 0x6c9575d  nop
    sub_77a2500(&native::gameData<std::uint8_t>(0x1244FD00),
                reinterpret_cast<sub_77a2500_rdx*>(obj30),
                reinterpret_cast<sub_77a2500_r8*>(static_cast<std::uint8_t*>(p20) + 0x60));

L_0x6c9575e:
    // 0x6c9575e..0x6c9576a: basic block 3
    // 0x6c9575e  add rsp,0xC8
    // 0x6c95765  pop rbx
    // 0x6c95766  pop rdi
    // 0x6c95767  pop rsi
    // 0x6c95768  pop rbp
    // 0x6c95769  ret
    return;

L_0x6c9576a:
    // 0x6c9576a..0x6c95783: basic block 4
    // 0x6c9576a  lea rcx,[0x12A00688]
    // 0x6c95771  call 0xE938CB0
    // 0x6c95776  cmp dword ptr [0x12A00688],0xFFFFFFFF
    // 0x6c9577d  jne 0x6C956F2
    sub_e938cb0(guard);
    if (*guard != 0xFFFFFFFFu) goto L_0x6c956f2;

    // 0x6c95783..0x6c957e9: basic block 5
    // 0x6c95783  lea rax,[0xF52E07A]
    // 0x6c9578a  mov [rbp],rax
    // 0x6c9578e  mov qword ptr [rbp+8],0x15
    // 0x6c95796  movups xmm0,[0xF0BCBF8]
    // 0x6c9579d  movaps [rbp-0x10],xmm0
    // 0x6c957a1  lea rax,[0xF2D5870]
    // 0x6c957a8  mov [rsp+0x28],rax
    // 0x6c957ad  mov dword ptr [rsp+0x20],0
    // 0x6c957b5  lea rcx,[0x12A00550]
    // 0x6c957bc  lea rdx,[rbp-0x10]
    // 0x6c957c0  mov r9,rbp
    // 0x6c957c3  mov r8b,1
    // 0x6c957c6  call 0x2FE330
    // 0x6c957cb  nop
    // 0x6c957cc  lea rcx,[0x6CD6D60]
    // 0x6c957d3  call 0xE935740
    // 0x6c957d8  lea rcx,[0x12A00688]
    // 0x6c957df  call 0xE938D70
    // 0x6c957e4  jmp 0x6C956F2
    str_view.f0 = reinterpret_cast<void*>(native::imageBase() + 0xF52E07A);
    str_view.f8 = 0x15;
    blob_n10.f0[0] = *reinterpret_cast<const std::uint64_t*>(native::imageBase() + 0xF0BCBF8);
    blob_n10.f0[1] = *reinterpret_cast<const std::uint64_t*>(native::imageBase() + 0xF0BCBF8 + 8);
    sub_2fe330(reinterpret_cast<sub_2fe330_rcx*>(g),
               &blob_n10,
               1u,
               &str_view,
               0u,
               reinterpret_cast<void*>(native::imageBase() + 0xF2D5870));
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x6CD6D60));
    sub_e938d70(guard);
    goto L_0x6c956f2;
}

} // namespace native::helpers
