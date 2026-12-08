// LIFT 0x5370960 size 0x139 1.26.62.01 insert<LightDirectional> thin clone (Light tag 1), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5370960.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"
#include "client/features/render/native/helpers/sub_2fe330.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(sub_5370960_rbp, f40) == 0x40, "sub_5370960 rbp+0x40 field");
static_assert(offsetof(sub_5370960_rax, f380) == 0x380, "sub_5370960 rax+0x380 field");

LIFT_FN(sub_5370960, "sub_5370960", 0x5370960, sub_5370960, nullptr);

// Boundary callees (os boundary functions, imported by name via the test harness).
extern "C" void sub_e938cb0(std::uint32_t*);
extern "C" void sub_e935740(void*);
extern "C" void sub_e938d70(std::uint32_t*);

// Verbatim call instructions from the disassembly of [0x5370960, 0x5370a99) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded so the skeleton stays valid C++.
#if 0
  0x53709c8  call 0x39A7D40
  0x53709e9  call qword ptr [0xF99FFA0]
  0x5370a08  call 0x77A2500
  0x5370a21  call 0xE938CB0
  0x5370a76  call 0x2FE330
  0x5370a83  call 0xE935740
  0x5370a8f  call 0xE938D70
#endif

// Ranges: every instruction of [0x5370960, 0x5370a99) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_5370960(void* self, void* arg) {
    // 0x5370960..0x53709a2: basic block 0 (prologue + guard)
    // 0x5370960  push rbp
    // 0x5370961  push rsi
    // 0x5370962  push rdi
    // 0x5370963  push rbx
    // 0x5370964  sub rsp,0xC8
    // 0x537096b  lea rbp,[rsp+0x80]
    std::uint8_t frame[0x100] = {};
    std::uint8_t* const rbp = frame + 0x80;
    std::uint8_t* const rsp = frame;
    void* const rsi = self;
    void* const rdi = arg;

    // Locals hoisted above every label so gotos never skip an initialization.
    unsigned char al = 0;
    void* rbx = nullptr;
    void** vtable = nullptr;
    void* vfptr = nullptr;
    void* r8 = nullptr;
    void* rcx_ptr = nullptr;

    // 0x5370973  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<std::uint64_t*>(rbp + 0x40) = ~1ULL;

    // 0x537097b  mov rdi,rdx
    // 0x537097e  mov rsi,rcx
    // (captured above as rdi/rsi)

    // 0x5370981  mov eax,[0x129C6998]
    // 0x5370987  mov ecx,[0x128767C8]
    // 0x537098d  mov rdx,gs:[0x58]
    // 0x5370996  mov rcx,[rdx+rcx*8]
    const std::uint32_t eax = native::gameData<std::uint32_t>(0x129c6998);
    const std::uint32_t gs_index = native::gameData<std::uint32_t>(0x128767c8);
    void* const gs_base = reinterpret_cast<void*>(__readgsqword(0x58));
    void* const tls_entry =
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(gs_base)
                                  + static_cast<std::size_t>(gs_index) * 8);

    // 0x537099a  cmp eax,[rcx+4]
    // 0x53709a0  jg short 0x5370A1A
    if (static_cast<std::int32_t>(eax) > static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(tls_entry) + 4))) {
        goto L_0x5370a1a;
    }
    goto L_0x53709a2;

    // 0x53709a2..0x53709f6: basic block 1
L_0x53709a2:
    // 0x53709a2  lea rcx,[0x129C6860]
    // 0x53709a9  mov [rbp+0x20],rcx
    *reinterpret_cast<void**>(rbp + 0x20) =
        reinterpret_cast<void*>(native::imageBase() + 0x129c6860);
    // 0x53709ad  mov byte ptr [rbp+0x28],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x28) = 0;
    // 0x53709b1  lea rbx,[rbp+0x30]
    rbx = rbp + 0x30;
    // 0x53709b5  mov qword ptr [rbp+0x38],0
    *reinterpret_cast<std::uint64_t*>(rbp + 0x38) = 0;
    // 0x53709bd  mov byte ptr [rbp-0x18],0
    *reinterpret_cast<std::uint8_t*>(rbp - 0x18) = 0;

    // 0x53709c1  lea r8,[rbp-0x50]
    // 0x53709c5  mov rdx,rbx
    // 0x53709c8  call 0x39A7D40  (rcx=&data_129c6860, rdx=rbx, r8=rbp-0x50)
    al = static_cast<unsigned char>(
        native::helpers::sub_39a7d40(reinterpret_cast<void*>(native::imageBase() + 0x129c6860),
                                     rbx, rbp - 0x50));
    // 0x53709cd  mov [rbp+0x28],al
    *reinterpret_cast<std::uint8_t*>(rbp + 0x28) = al;
    // 0x53709d0  mov [rbp+0x10],rdi
    *reinterpret_cast<void**>(rbp + 0x10) = rdi;
    // 0x53709d4  mov byte ptr [rbp+0x18],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x18) = 1;

    // 0x53709d8  mov rax,[rsi]
    // 0x53709db  mov rax,[rax+0x380]
    vtable = *reinterpret_cast<void***>(rsi);
    vfptr = vtable[0x380 / 8];

    // 0x53709e2  lea rdx,[rbp+0x10]
    // 0x53709e6  mov rcx,rsi
    // 0x53709e9  call qword ptr [0xF99FFA0]  (guarded indirect call of rax, rcx=rsi, rdx=&rbp+0x10)
    {
        using vfn_t = uintptr_t (*)(void*, void*);
        reinterpret_cast<vfn_t>(vfptr)(rsi, reinterpret_cast<void*>(rbp + 0x10));
    }
    // 0x53709ef  nop

    // 0x53709f0  cmp byte ptr [rbp+0x28],1
    // 0x53709f4  jne short 0x5370A0E
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x28) != 1) {
        goto L_0x5370a0e;
    }
    goto L_0x53709f6;

    // 0x53709f6..0x5370a0e: basic block 2
L_0x53709f6:
    // 0x53709f6  mov r8,[rbp+0x20]
    // 0x53709fa  add r8,0x60
    r8 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + 0x20)) + 0x60);
    // 0x53709fe  lea rcx,[0x1244FD00]
    rcx_ptr = reinterpret_cast<void*>(native::imageBase() + 0x1244fd00);
    // 0x5370a05  mov rdx,rbx
    // 0x5370a08  call 0x77A2500  (rcx=data_1244fd00, rdx=rbx, r8=data_129c6860+0x60)
    native::helpers::sub_77a2500(rcx_ptr, reinterpret_cast<sub_77a2500_rdx*>(rbx),
                                 reinterpret_cast<sub_77a2500_r8*>(r8));
    // 0x5370a0d  nop
    goto L_0x5370a0e;

    // 0x5370a0e..0x5370a1a: basic block 3 (epilogue)
L_0x5370a0e:
    // 0x5370a0e  add rsp,0xC8
    // 0x5370a15  pop rbx
    // 0x5370a16  pop rdi
    // 0x5370a17  pop rsi
    // 0x5370a18  pop rbp
    // 0x5370a19  ret
    return 0;  // original epilogue restores registers and returns; rax is unspecified here

    // 0x5370a1a..0x5370a33: basic block 4 (guard-retry path)
L_0x5370a1a:
    // 0x5370a1a  lea rcx,[0x129C6998]
    // 0x5370a21  call 0xE938CB0  (rcx=&data_129c6998)
    sub_e938cb0(reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x129c6998));
    // 0x5370a26  cmp dword ptr [0x129C6998],0xFFFFFFFF
    // 0x5370a2d  jne 0x53709A2
    if (native::gameData<std::uint32_t>(0x129c6998) != 0xFFFFFFFFu) {
        goto L_0x53709a2;
    }
    goto L_0x5370a33;

    // 0x5370a33..0x5370a99: basic block 5 (init path, loops back to L_0x53709a2)
L_0x5370a33:
    // 0x5370a33  lea rax,[0xF52E07A]
    // 0x5370a3a  mov [rbp],rax
    *reinterpret_cast<void**>(rbp + 0x00) =
        reinterpret_cast<void*>(native::imageBase() + 0xf52e07a);
    // 0x5370a3e  mov qword ptr [rbp+8],0x15
    *reinterpret_cast<std::uint64_t*>(rbp + 0x08) = 0x15;
    // 0x5370a46  movups xmm0,[0xF0BCBF8]
    // 0x5370a4d  movaps [rbp-0x10],xmm0
    {
        const __m128i xmm0 = *reinterpret_cast<const __m128i*>(
            native::imageBase() + 0xf0bcbf8);
        *reinterpret_cast<__m128i*>(rbp - 0x10) = xmm0;
    }
    // 0x5370a51  lea rax,[0xF248F70]
    // 0x5370a58  mov [rsp+0x28],rax
    *reinterpret_cast<void**>(rsp + 0x28) =
        reinterpret_cast<void*>(native::imageBase() + 0xf248f70);
    // 0x5370a5d  mov dword ptr [rsp+0x20],0
    *reinterpret_cast<std::uint32_t*>(rsp + 0x20) = 0;

    // 0x5370a65  lea rcx,[0x129C6860]
    // 0x5370a6c  lea rdx,[rbp-0x10]
    // 0x5370a70  mov r9,rbp
    // 0x5370a73  mov r8b,1
    // 0x5370a76  call 0x2FE330  (rcx=&data_129c6860, rdx=&rbp-0x10, r8=1, r9=rbp,
    //                          [rsp+0x20]=0, [rsp+0x28]=&data_f248f70)
    native::helpers::sub_2fe330(
        reinterpret_cast<sub_2fe330_rcx*>(native::imageBase() + 0x129c6860),
        reinterpret_cast<const sub_2fe330_rdx*>(rbp - 0x10),
        1u, reinterpret_cast<sub_2fe330_r9*>(rbp),
        0u, reinterpret_cast<void*>(native::imageBase() + 0xf248f70));
    // 0x5370a7b  nop

    // 0x5370a7c  lea rcx,[0x53DED20]
    // 0x5370a83  call 0xE935740
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x53ded20));
    // 0x5370a88  lea rcx,[0x129C6998]
    // 0x5370a8f  call 0xE938D70
    sub_e938d70(reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x129c6998));
    // 0x5370a94  jmp 0x53709A2
    goto L_0x53709a2;
}

} // namespace native::helpers
