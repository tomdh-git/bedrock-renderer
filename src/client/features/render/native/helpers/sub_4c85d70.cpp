// LIFT 0x4c85d70 size 0x139 1.26.62.01 insert<Editor variant 1> thin clone (Editor tag 1), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4c85d70.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"
#include "client/features/render/native/helpers/sub_2fe330.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(sub_4c85d70_rbp, f40) == 0x40, "sub_4c85d70 rbp+0x40 field");
static_assert(offsetof(sub_4c85d70_rax, f358) == 0x358, "sub_4c85d70 rax+0x358 field");

LIFT_FN(sub_4c85d70, "sub_4c85d70", 0x4c85d70, sub_4c85d70, nullptr);

// Boundary callees (os boundary functions, imported by name via the test harness).
extern "C" void sub_e938cb0(std::uint32_t*);
extern "C" void sub_e935740(void*);
extern "C" void sub_e938d70(std::uint32_t*);

// Verbatim call instructions from the disassembly of [0x4c85d70, 0x4c85ea9) (rdis `fn` output).
// Preprocessor-excluded so the skeleton stays valid C++.
#if 0
0x4c85dd8  call 0x39A7D40
0x4c85df9  call qword ptr [0xF99FFA0]
0x4c85e18  call 0x77A2500
0x4c85e31  call 0xE938CB0
0x4c85e86  call 0x2FE330
0x4c85e93  call 0xE935740
0x4c85e9f  call 0xE938D70
#endif

uintptr_t sub_4c85d70(void* self, void* arg) {
    // 0x4c85d70..0x4c85db2: basic block 0 (prologue + guard)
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
    void* rcx = nullptr;

    // 0x4c85d83  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<std::uint64_t*>(rbp + 0x40) = ~1ULL;

    // 0x4c85d91  mov eax,[0x129C06A0]
    // 0x4c85d97  mov ecx,[0x128767C8]
    // 0x4c85d9d  mov rdx,gs:[0x58]
    // 0x4c85da6  mov rcx,[rdx+rcx*8]
    const std::uint32_t eax = native::gameData<std::uint32_t>(0x129c06a0);
    const std::uint32_t gs_index = native::gameData<std::uint32_t>(0x128767c8);
    void* const gs_base = reinterpret_cast<void*>(__readgsqword(0x58));
    void* const tls_entry =
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(gs_base)
                                  + static_cast<std::size_t>(gs_index) * 8);

    // 0x4c85daa  cmp eax,[rcx+4] ; 0x4c85db0  jg short 0x4C85E2A
    if (static_cast<std::int32_t>(eax) >
        static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(tls_entry) + 4))) {
        goto L_0x4c85e2a;
    }
    goto L_0x4c85db2;

    // 0x4c85db2..0x4c85e06: basic block 1
L_0x4c85db2:
    // 0x4c85db2  lea rcx,[0x129C0568] ; 0x4c85db9  mov [rbp+0x20],rcx
    *reinterpret_cast<void**>(rbp + 0x20) =
        reinterpret_cast<void*>(native::imageBase() + 0x129c0568);
    // 0x4c85dbd  mov byte ptr [rbp+0x28],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x28) = 0;
    // 0x4c85dc1  lea rbx,[rbp+0x30]
    rbx = rbp + 0x30;
    // 0x4c85dc5  mov qword ptr [rbp+0x38],0
    *reinterpret_cast<std::uint64_t*>(rbp + 0x38) = 0;
    // 0x4c85dcd  mov byte ptr [rbp-0x18],0
    *reinterpret_cast<std::uint8_t*>(rbp - 0x18) = 0;

    // 0x4c85dd1  lea r8,[rbp-0x50] ; 0x4c85dd5  mov rdx,rbx
    // 0x4c85dd8  call 0x39A7D40  (rcx=&data_129c0568, rdx=rbx, r8=rbp-0x50)
    al = static_cast<unsigned char>(
        native::helpers::sub_39a7d40(reinterpret_cast<void*>(native::imageBase() + 0x129c0568),
                                     rbx, rbp - 0x50));
    // 0x4c85ddd  mov [rbp+0x28],al
    *reinterpret_cast<std::uint8_t*>(rbp + 0x28) = al;
    // 0x4c85de0  mov [rbp+0x10],rdi
    *reinterpret_cast<void**>(rbp + 0x10) = rdi;
    // 0x4c85de4  mov byte ptr [rbp+0x18],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x18) = 1;

    // 0x4c85de8  mov rax,[rsi] ; 0x4c85deb  mov rax,[rax+0x358]
    vtable = *reinterpret_cast<void***>(rsi);
    vfptr = vtable[0x358 / 8];

    // 0x4c85df2  lea rdx,[rbp+0x10] ; 0x4c85df6  mov rcx,rsi
    // 0x4c85df9  call qword ptr [0xF99FFA0]  (guarded indirect call of rax, rcx=rsi, rdx=&rbp+0x10)
    using vfn_t = uintptr_t (*)(void*, void*);
    reinterpret_cast<vfn_t>(vfptr)(rsi, reinterpret_cast<void*>(rbp + 0x10));

    // 0x4c85e00  cmp byte ptr [rbp+0x28],1 ; 0x4c85e04  jne short 0x4C85E1E
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x28) != 1) {
        goto L_0x4c85e1e;
    }
    goto L_0x4c85e06;

    // 0x4c85e06..0x4c85e1e: basic block 2
L_0x4c85e06:
    // 0x4c85e06  mov r8,[rbp+0x20] ; 0x4c85e0a  add r8,0x60
    r8 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + 0x20)) + 0x60);
    // 0x4c85e0e  lea rcx,[0x1244FD00]
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x1244fd00);
    // 0x4c85e15  mov rdx,rbx
    // 0x4c85e18  call 0x77A2500  (rcx=data_1244fd00, rdx=rbx, r8=data_129c0568+0x60)
    native::helpers::sub_77a2500(rcx, reinterpret_cast<sub_77a2500_rdx*>(rbx),
                                 reinterpret_cast<sub_77a2500_r8*>(r8));
    goto L_0x4c85e1e;

    // 0x4c85e1e..0x4c85e2a: basic block 3 (epilogue)
L_0x4c85e1e:
    // 0x4c85e1e  add rsp,0xC8 ; pop rbx,rdi,rsi,rbp ; ret
    return 0;  // original epilogue restores registers and returns; rax is unspecified here

    // 0x4c85e2a..0x4c85e43: basic block 4 (guard-retry path)
L_0x4c85e2a:
    // 0x4c85e2a  lea rcx,[0x129C06A0]
    // 0x4c85e31  call 0xE938CB0  (rcx=&data_129c06a0)
    sub_e938cb0(reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x129c06a0));
    // 0x4c85e36  cmp dword ptr [0x129C06A0],0xFFFFFFFF
    // 0x4c85e3d  jne 0x4C85DB2
    if (native::gameData<std::uint32_t>(0x129c06a0) != 0xFFFFFFFFu) {
        goto L_0x4c85db2;
    }
    goto L_0x4c85e43;

    // 0x4c85e43..0x4c85ea9: basic block 5 (error path, loops back to L_0x4c85db2)
L_0x4c85e43:
    // 0x4c85e43  lea rax,[0xF52E07A] "FrameBuilder - Insert" ; 0x4c85e4a  mov [rbp],rax
    *reinterpret_cast<void**>(rbp + 0x00) =
        reinterpret_cast<void*>(native::imageBase() + 0xf52e07a);
    // 0x4c85e4e  mov qword ptr [rbp+8],0x15
    *reinterpret_cast<std::uint64_t*>(rbp + 0x08) = 0x15;
    // 0x4c85e56  movups xmm0,[0xF0BCBF8] ; 0x4c85e5d  movaps [rbp-0x10],xmm0
    {
        const __m128i xmm0 = *reinterpret_cast<const __m128i*>(
            native::imageBase() + 0xf0bcbf8);
        *reinterpret_cast<__m128i*>(rbp - 0x10) = xmm0;
    }
    // 0x4c85e61  lea rax,[0xF20B3A0] ; 0x4c85e68  mov [rsp+0x28],rax
    *reinterpret_cast<void**>(rsp + 0x28) =
        reinterpret_cast<void*>(native::imageBase() + 0xf20b3a0);
    // 0x4c85e6d  mov dword ptr [rsp+0x20],0
    *reinterpret_cast<std::uint32_t*>(rsp + 0x20) = 0;

    // 0x4c85e75  lea rcx,[0x129C0568] ; 0x4c85e7c  lea rdx,[rbp-0x10]
    // 0x4c85e80  mov r9,rbp ; 0x4c85e83  mov r8b,1
    // 0x4c85e86  call 0x2FE330  (rcx=&data_129c0568, rdx=&rbp-0x10, r8=1, r9=rbp,
    //                          [rsp+0x20]=0, [rsp+0x28]=&data_f20b3a0)
    native::helpers::sub_2fe330(
        reinterpret_cast<sub_2fe330_rcx*>(native::imageBase() + 0x129c0568),
        reinterpret_cast<const sub_2fe330_rdx*>(rbp - 0x10),
        1u, reinterpret_cast<sub_2fe330_r9*>(rbp),
        0u, reinterpret_cast<void*>(native::imageBase() + 0xf20b3a0));

    // 0x4c85e8c  lea rcx,[0x4CA3940] ; 0x4c85e93  call 0xE935740
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4ca3940));
    // 0x4c85e98  lea rcx,[0x129C06A0] ; 0x4c85e9f  call 0xE938D70
    sub_e938d70(reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x129c06a0));
    // 0x4c85ea4  jmp 0x4C85DB2
    goto L_0x4c85db2;
}

} // namespace native::helpers
