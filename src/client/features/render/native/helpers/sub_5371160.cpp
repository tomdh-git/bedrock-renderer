// LIFT 0x5371160 size 0x139 1.26.62.01 insert<Editor variant 5> thin clone (Editor tag 5), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5371160.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"
#include "client/features/render/native/helpers/sub_2fe330.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Boundary callees outside the lift set (os boundary functions from the static pack). They are
// declared extern "C" so the testing DLL routes them into the game; the argument below is the one
// the listing sets up in rcx.
extern "C" void sub_e938cb0(void* guard);   // os boundary: magic-static init header
extern "C" void sub_e935740(void* initFn);  // os boundary: consumes the initializer pointer
extern "C" void sub_e938d70(void* guard);   // os boundary: magic-static init footer

LIFT_FN(sub_5371160, "sub_5371160", 0x5371160, sub_5371160, nullptr);

// Verbatim call instructions from the disassembly of [0x5371160, 0x5371299) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x53711c8  call 0x39A7D40
0x53711e9  call qword ptr [0xF99FFA0]
0x5371208  call 0x77A2500
0x5371221  call 0xE938CB0
0x5371276  call 0x2FE330
0x5371283  call 0xE935740
0x537128f  call 0xE938D70
#endif

// Ranges: every instruction of [0x5371160, 0x5371299) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
// Frame layout: every read/written stack slot is pinned by an offsetof static_assert in
// sub_5371160.h (structs sub_5371160_rbp and sub_5371160_rsp).

std::uint32_t sub_5371160(void* self, void* variant) {
    // Live register state of the lifted function. Declared without initializers because control
    // re-enters at the block labels below; every path assigns before use.
    std::uint8_t* rbx;
    std::uint8_t* r8;
    void* rdx;
    std::uintptr_t acquire;
    void* vtbl;
    void* slot;
    std::uint8_t* rdxArg;
    void* rcxArg;
    std::uint32_t rv;
    std::uint8_t* r8Two;
    std::uint64_t* reportSrc;

    // 0x5371160..0x53711a2: basic block 0
    // 0x5371160  push rbp
    // 0x5371161  push rsi
    // 0x5371162  push rdi
    // 0x5371163  push rbx
    // 0x5371164  sub rsp,0xC8
    // 0x537116b  lea rbp,[rsp+0x80]
    // 0x5371173  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    // 0x537117b  mov rdi,rdx
    // 0x537117e  mov rsi,rcx
    // 0x5371181  mov eax,[0x129C6FD8]
    // 0x5371187  mov ecx,[0x128767C8]
    // 0x537118d  mov rdx,gs:[0x58]
    // 0x5371196  mov rcx,[rdx+rcx*8]
    // 0x537119a  cmp eax,[rcx+4]
    // 0x53711a0  jg short 0x537121A
    // -> if *u32(&data_129c6fd8) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x537121a
    // -> if *u32(&data_129c6fd8) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x53711a2
    alignas(16) std::uint8_t frame[0xC8];   // sub rsp,0xC8
    std::uint8_t* const rbp = frame + 0x80;   // lea rbp,[rsp+0x80]
    *reinterpret_cast<std::uint64_t*>(rbp + 0x40) = 0xFFFFFFFFFFFFFFFEull;   // 0x5371173
    void* const rdi = variant;   // 0x537117b rdi = rdx
    void* const rsi = self;      // 0x537117e rsi = rcx
    std::int32_t const epoch = native::gameData<std::int32_t>(0x129C6FD8);       // 0x5371181
    std::uint32_t const tlsIndex = native::gameData<std::uint32_t>(0x128767C8);  // 0x5371187
    void* const tlsArray = reinterpret_cast<void*>(__readgsqword(0x58));         // 0x537118d gs:[0x58]
    void* const tlsBlock = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(tlsArray) + static_cast<std::size_t>(tlsIndex) * 8);   // 0x5371196
    if (epoch > *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(tlsBlock) + 4)) {   // 0x537119a..0x53711a0
        goto L_0x537121a;
    }

    // 0x53711a2..0x53711f6: basic block 1
    // 0x53711a2  lea rcx,[0x129C6EA0]
    // 0x53711a9  mov [rbp+0x20],rcx
    // 0x53711ad  mov byte ptr [rbp+0x28],0
    // 0x53711b1  lea rbx,[rbp+0x30]
    // 0x53711b5  mov qword ptr [rbp+0x38],0
    // 0x53711bd  mov byte ptr [rbp-0x18],0
    // 0x53711c1  lea r8,[rbp-0x50]
    // 0x53711c5  mov rdx,rbx
    // 0x53711c8  call 0x39A7D40
    // 0x53711cd  mov [rbp+0x28],al
    // 0x53711d0  mov [rbp+0x10],rdi
    // 0x53711d4  mov byte ptr [rbp+0x18],5
    // 0x53711d8  mov rax,[rsi]
    // 0x53711db  mov rax,[rax+0x358]
    // 0x53711e2  lea rdx,[rbp+0x10]
    // 0x53711e6  mov rcx,rsi
    // 0x53711e9  call qword ptr [0xF99FFA0]
    // 0x53711ef  nop
    // 0x53711f0  cmp byte ptr [rbp+0x28],1
    // 0x53711f4  jne short 0x537120E
    // -> if ? != 0x1 goto L_0x537120e
    // -> if ? == 0x1 goto L_0x53711f6
L_0x53711a2:;
    *reinterpret_cast<void**>(rbp + 0x20) = reinterpret_cast<void*>(native::imageBase() + 0x129C6EA0);   // 0x53711a2..0x53711a9
    *reinterpret_cast<std::uint8_t*>(rbp + 0x28) = 0;                       // 0x53711ad
    rbx = rbp + 0x30;                                                         // 0x53711b1
    *reinterpret_cast<std::uint64_t*>(rbp + 0x38) = 0;                       // 0x53711b5
    *reinterpret_cast<std::uint8_t*>(rbp - 0x18) = 0;                        // 0x53711bd
    r8 = rbp - 0x50;                                                          // 0x53711c1
    rdx = rbx;                                                               // 0x53711c5
    acquire = sub_39a7d40(
        reinterpret_cast<void*>(native::imageBase() + 0x129C6EA0), rdx, r8);   // 0x53711c8
    *reinterpret_cast<std::uint8_t*>(rbp + 0x28) = static_cast<std::uint8_t>(acquire);   // 0x53711cd mov [rbp+0x28],al
    *reinterpret_cast<void**>(rbp + 0x10) = rdi;                             // 0x53711d0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x18) = 5;                        // 0x53711d4
    vtbl = reinterpret_cast<sub_5371160_rcx*>(rsi)->vtbl;                    // 0x53711d8 mov rax,[rsi]
    slot = reinterpret_cast<sub_5371160_rax*>(vtbl)->slot107;                // 0x53711db mov rax,[rax+0x358]
    rdxArg = rbp + 0x10;                                                      // 0x53711e2 lea rdx,[rbp+0x10]
    rcxArg = rsi;                                                             // 0x53711e6 mov rcx,rsi
    // 0x53711e9  call qword ptr [0xF99FFA0] — guarded indirect call: call the value held in RAX.
    rv = reinterpret_cast<std::uint32_t (*)(void*, void*)>(slot)(rcxArg, rdxArg);
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x28) != 1) {                 // 0x53711f0..0x53711f4
        // -> if ? != 0x1 goto L_0x537120e
        goto L_0x537120e;
    }

    // 0x53711f6..0x537120e: basic block 2
    // 0x53711f6  mov r8,[rbp+0x20]
    // 0x53711fa  add r8,0x60
    // 0x53711fe  lea rcx,[0x1244FD00]
    // 0x5371205  mov rdx,rbx
    // 0x5371208  call 0x77A2500
    // 0x537120d  nop
    // -> if fallthrough goto L_0x537120e
L_0x53711f6:;
    r8Two = *reinterpret_cast<std::uint8_t**>(rbp + 0x20) + 0x60;             // 0x53711f6..0x53711fa
    sub_77a2500(reinterpret_cast<void*>(native::imageBase() + 0x1244FD00),            // 0x53711fe
                reinterpret_cast<sub_77a2500_rdx*>(rbx),                               // 0x5371205
                reinterpret_cast<sub_77a2500_r8*>(r8Two));                             // 0x5371208
    // 0x537120d  nop

    // 0x537120e..0x537121a: basic block 3
    // 0x537120e  add rsp,0xC8
    // 0x5371215  pop rbx
    // 0x5371216  pop rdi
    // 0x5371217  pop rsi
    // 0x5371218  pop rbp
    // 0x5371219  ret
    // -> (fall-through / ret / end)
L_0x537120e:;
    return rv;

    // 0x537121a..0x5371233: basic block 4
    // 0x537121a  lea rcx,[0x129C6FD8]
    // 0x5371221  call 0xE938CB0
    // 0x5371226  cmp dword ptr [0x129C6FD8],0xFFFFFFFF
    // 0x537122d  jne 0x53711A2
    // -> if *u32(&data_129c6fd8) != -0x1 goto L_0x53711a2
    // -> if *u32(&data_129c6fd8) == -0x1 goto L_0x5371233
L_0x537121a:;
    sub_e938cb0(&native::gameData<std::int32_t>(0x129C6FD8));                 // 0x537121a..0x5371221
    if (native::gameData<std::int32_t>(0x129C6FD8) != -1) {                   // 0x5371226..0x537122d
        goto L_0x53711a2;
    }

    // 0x5371233..0x5371299: basic block 5
    // 0x5371233  lea rax,[0xF52E07A]
    // 0x537123a  mov [rbp],rax
    // 0x537123e  mov qword ptr [rbp+8],0x15
    // 0x5371246  movups xmm0,[0xF0BCBF8]
    // 0x537124d  movaps [rbp-0x10],xmm0
    // 0x5371251  lea rax,[0xF249010]
    // 0x5371258  mov [rsp+0x28],rax
    // 0x537125d  mov dword ptr [rsp+0x20],0
    // 0x5371265  lea rcx,[0x129C6EA0]
    // 0x537126c  lea rdx,[rbp-0x10]
    // 0x5371270  mov r9,rbp
    // 0x5371273  mov r8b,1
    // 0x5371276  call 0x2FE330
    // 0x537127b  nop
    // 0x537127c  lea rcx,[0x53DED70]
    // 0x5371283  call 0xE935740
    // 0x5371288  lea rcx,[0x129C6FD8]
    // 0x537128f  call 0xE938D70
    // 0x5371294  jmp 0x53711A2
    // -> if jmp goto L_0x53711a2
L_0x5371233:;
    *reinterpret_cast<const char**>(rbp + 0x0) =
        reinterpret_cast<const char*>(native::imageBase() + 0xF52E07A);        // 0x5371233..0x537123a
    *reinterpret_cast<std::uint64_t*>(rbp + 0x8) = 0x15;                       // 0x537123e
    reportSrc = reinterpret_cast<std::uint64_t*>(rbp - 0x10);                  // 0x537124d movaps [rbp-0x10],xmm0
    reportSrc[0] = native::gameData<std::uint64_t>(0xF0BCBF8);                 // 0x5371246 movups xmm0,[0xF0BCBF8]
    reportSrc[1] = native::gameData<std::uint64_t>(0xF0BCBF8 + 8);             // 0x5371246 (second qword of the 16-byte source)
    *reinterpret_cast<void**>(frame + 0x28) =
        reinterpret_cast<void*>(native::imageBase() + 0xF249010);               // 0x5371251..0x5371258 [rsp+0x28]
    *reinterpret_cast<std::uint32_t*>(frame + 0x20) = 0;                       // 0x537125d [rsp+0x20]
    sub_2fe330(reinterpret_cast<sub_2fe330_rcx*>(native::imageBase() + 0x129C6EA0),   // 0x5371265
               reinterpret_cast<const sub_2fe330_rdx*>(rbp - 0x10),            // 0x537126c
               1u,                                                            // 0x5371273 mov r8b,1
               reinterpret_cast<sub_2fe330_r9*>(rbp),                          // 0x5371270 mov r9,rbp
               0u,                                                            // 0x537125d [rsp+0x20]
               reinterpret_cast<void*>(native::imageBase() + 0xF249010));      // 0x5371258 [rsp+0x28]; call at 0x5371276
    // 0x537127b  nop
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x53DED70));     // 0x537127c..0x5371283
    sub_e938d70(&native::gameData<std::int32_t>(0x129C6FD8));                  // 0x5371288..0x537128f
    goto L_0x53711a2;                                                          // 0x5371294 jmp 0x53711A2
}

} // namespace native::helpers