// LIFT 0x66560f0 size 0x86be 1.26.62.01 Sky group visitor, dispatch reversed
// CHUNK 0x665c0b2..0x665d8b2
// Unit U-EX4.66560f0.c04 -- common_tail_4: per-description draw records,
// shared_ptr cleanup at [rbp+0x58]/[rbp+0x1E8]/[rbp+0x4E8], large-block frees,
// string construction at rbp+0x340, DrawItem pool pushes, and shared_ptr
// releases through virtual calls (slot 0 and slot 1).  Every absolute address
// is used through imageBase() + RVA; rbp is the rsp+0x80 frame base of
// 0x66560f0.

#include <cstdint>
#include <cstddef>

#if defined(_MSC_VER)
#include <intrin.h>
#endif

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66560f0_c04.h"

namespace native {
namespace framebuilder {

#if 0
// --- first and last instruction of the chunk range -------------------------
0x665c0b2  out 0x45,al
0x665d8ad  jne 0x665854F

// --- every call instruction in the range, verbatim -------------------------
// 0x665c0b2..0x665c0d2
0x665c0b4  call qword ptr [rax-0xCF274B8]
// 0x665c0d2..0x665c0eb
0x665c0d9  call 0x66A9C10
// 0x665c0eb..0x665c107
// 0x665c107..0x665c1a7
0x665c155  call 0x67EA0D0
0x665c162  call 0x673CB40
0x665c18b  call qword ptr [0xF99FFA0]
0x665c1a1  call qword ptr [0xF99FFA0]
// 0x665c1a7..0x665c1fb
0x665c1dd  call qword ptr [0xF99FFA0]
0x665c1f3  call qword ptr [0xF99FFA0]
// 0x665c1fb..0x665c24c
0x665c247  call 0xE935700
// 0x665c251..0x665c2f0
0x665c29e  call 0x67B40D0
0x665c2ab  call 0x66A9AD0
0x665c2d4  call qword ptr [0xF99FFA0]
0x665c2ea  call qword ptr [0xF99FFA0]
// 0x665c2f0..0x665c34a
0x665c32c  call qword ptr [0xF99FFA0]
0x665c342  call qword ptr [0xF99FFA0]
// 0x665c34a..0x665c373
// 0x665c373..0x665c3bb
0x665c3b5  call 0x5ABA5C0
0x665c42e  call 0x675F3B0
0x665c462  call qword ptr [0xF99FFA0]
0x665c4a1  call 0x1EF6F90
0x665c4bc  call qword ptr [0xF99FFA0]
0x665c504  call 0x675FB30
0x665c51f  call qword ptr [0xF99FFA0]
0x665c58d  call 0xE869FF0
0x665c5ca  call 0x6760710
0x665c5e5  call qword ptr [0xF99FFA0]
0x665c61a  call qword ptr [0xF99FFA0]
0x665c623  call 0x6760E60
0x665c65e  call qword ptr [0xF99FFA0]
0x665c69c  call qword ptr [0xF99FFA0]
0x665c741  call 0x6760A80
0x665c75c  call qword ptr [0xF99FFA0]
0x665c791  call qword ptr [0xF99FFA0]
0x665c82a  call qword ptr [0xF99FFA0]
0x665c85f  call qword ptr [0xF99FFA0]
0x665c871  call 0x9BC830
0x665c89a  call 0xEEC6DE0
0x665c8c1  call 0xEEC6DE0
0x665c901  call 0xE935700
0x665c936  call qword ptr [0xF99FFA0]
0x665c96d  call qword ptr [0xF99FFA0]
0x665c9cb  call qword ptr [0xF99FFA0]
0x665c994  call 0xEEC6EC0
0x665c9b0  call 0x5ABA6D0
0x665ca02  call qword ptr [0xF99FFA0]
0x665ca18  call qword ptr [0xF99FFA0]
0x665ca5a  call qword ptr [0xF99FFA0]
0x665ca70  call qword ptr [0xF99FFA0]
0x665cac4  call 0xE935700
0x665cbcd  call 0x67E6730
0x665cc17  call 0xE935700
0x665cc31  call 0x67B5160
0x665cc76  call 0xE935700
0x665cc9f  call qword ptr [0xF99FFA0]
0x665ccb5  call qword ptr [0xF99FFA0]
0x665ccf7  call qword ptr [0xF99FFA0]
0x665cd0d  call qword ptr [0xF99FFA0]
0x665cd30  call qword ptr [0xF99FFA0]
0x665cd46  call qword ptr [0xF99FFA0]
0x665cd67  call qword ptr [0xF99FFA0]
0x665cd7d  call qword ptr [0xF99FFA0]
0x665cd9e  call qword ptr [0xF99FFA0]
0x665cdb4  call qword ptr [0xF99FFA0]
0x665cdd5  call qword ptr [0xF99FFA0]
0x665cdeb  call qword ptr [0xF99FFA0]
0x665ce09  call qword ptr [0xF99FFA0]
0x665ce1f  call qword ptr [0xF99FFA0]
0x665ce3d  call qword ptr [0xF99FFA0]
0x665ce53  call qword ptr [0xF99FFA0]
0x665ce71  call qword ptr [0xF99FFA0]
0x665ce87  call qword ptr [0xF99FFA0]
0x665cea5  call qword ptr [0xF99FFA0]
0x665cebb  call qword ptr [0xF99FFA0]
0x665cef4  call qword ptr [0xF99FFA0]
0x665cf0a  call qword ptr [0xF99FFA0]
0x665cf46  call qword ptr [0xF99FFA0]
0x665cf5c  call qword ptr [0xF99FFA0]
0x665cfba  call 0x67B40D0
0x665cfc7  call 0x66A9AD0
0x665d01b  call 0x67B47D0
0x665d028  call 0x66A9AD0
0x665d071  call 0xE935700
0x665d0a7  call qword ptr [0xF99FFA0]
0x665d0bd  call qword ptr [0xF99FFA0]
0x665d0ff  call qword ptr [0xF99FFA0]
0x665d115  call qword ptr [0xF99FFA0]
0x665d138  call qword ptr [0xF99FFA0]
0x665d14e  call qword ptr [0xF99FFA0]
#endif

namespace {

static inline void release_ctrl_slot0(std::uintptr_t obj) {
    // mov rax,[obj]; mov rax,[rax]; mov rcx,obj; call vtable[0](obj)
    void** vt = *reinterpret_cast<void***>(obj);
    using Fn = void (*)(void*);
    reinterpret_cast<Fn>(vt[0])(reinterpret_cast<void*>(obj));
}

static inline void release_ctrl_slot1(std::uintptr_t obj) {
    // mov rax,[obj]; mov rax,[rax+8]; mov rcx,obj; call vtable[1](obj)
    void** vt = *reinterpret_cast<void***>(obj);
    using Fn = void (*)(void*);
    reinterpret_cast<Fn>(vt[1])(reinterpret_cast<void*>(obj));
}

static inline void release_shared_pair(std::uintptr_t pair_ptr) {
    // pair at [pair_ptr] = object, [pair_ptr+8] = control block.
    // lock dec [object+8]; if zero: call vtable[0](object).
    // lock dec [control+0xC]; if zero: call vtable[1](control).
    std::uintptr_t object = *reinterpret_cast<std::uintptr_t*>(pair_ptr);
    if (object != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(object + 8)) == 0) {
            release_ctrl_slot0(object);
        }
    }
    std::uintptr_t ctrl = *reinterpret_cast<std::uintptr_t*>(pair_ptr + 8);
    if (ctrl != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl + 0xC)) == 0) {
            release_ctrl_slot1(ctrl);
        }
    }
}

static inline void release_shared_pair_inline(std::uintptr_t rsi) {
    // Inline version: object = [rsi], ctrl = [rsi+8].
    std::uintptr_t object = *reinterpret_cast<std::uintptr_t*>(rsi);
    if (object != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(object + 8)) == 0) {
            release_ctrl_slot0(object);
        }
    }
    std::uintptr_t ctrl = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    if (ctrl != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl + 0xC)) == 0) {
            release_ctrl_slot1(ctrl);
        }
    }
}

static inline void tracking_vtable2(std::uintptr_t dl_value) {
    // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov rdx,value;
    // call vtable[2](rcx, rdx)
    std::uintptr_t obj = *reinterpret_cast<std::uintptr_t*>(imageBase() + kC04TrackingObject);
    void** vt = *reinterpret_cast<void***>(obj);
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    reinterpret_cast<Fn>(vt[2])(reinterpret_cast<void*>(obj), static_cast<std::uint32_t>(dl_value));
}

static inline void trap_now() {
#if defined(_MSC_VER)
    __debugbreak();
#else
    __builtin_trap();
#endif
}

} // namespace

std::uintptr_t sub_66560f0_chunk_c04(ChunkState_66560f0_c04& s) {
    std::uintptr_t rax = s.rax;
    std::uintptr_t rbx = s.rbx;
    std::uintptr_t rcx = s.rcx;
    std::uintptr_t rdx = s.rdx;
    std::uintptr_t rsi = s.rsi;
    std::uintptr_t rdi = s.rdi;
    std::uintptr_t rbp = s.rbp;
    std::uintptr_t r8 = s.r8;
    std::uintptr_t r9 = s.r9;
    std::uintptr_t r10 = s.r10;
    std::uintptr_t r11 = s.r11;
    std::uintptr_t r12 = s.r12;
    std::uintptr_t r13 = s.r13;
    std::uintptr_t r14 = s.r14;
    std::uintptr_t r15 = s.r15;
    Xmm128 xmm0 = s.xmm[0];
    Xmm128 xmm6 = s.xmm[6];
    const std::uintptr_t base = imageBase();

    auto ret = [&](std::uintptr_t pc) -> std::uintptr_t {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
        s.rsi = rsi; s.rdi = rdi; s.rbp = rbp; s.r8 = r8;
        s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12;
        s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm[0] = xmm0; s.xmm[6] = xmm6;
        return pc;
    };

    switch (s.pc) {
    case kC04ColdD828: goto L_665d828;
    case kC04ColdD89A: goto L_665d89a;
    case 0x665c0b2: goto L_665c0b2;
    case 0x665c0d2: goto L_665c0d2;
    case 0x665c0eb: goto L_665c0eb;
    case 0x665c107: goto L_665c107;
    case 0x665c16e: goto L_665c16e;
    case 0x665c1a7: goto L_665c1a7;
    case 0x665c1fb: goto L_665c1fb;
    case 0x665c247: goto L_665c247;
    case 0x665c251: goto L_665c251;
    case 0x665c2b0: goto L_665c2b0;
    case 0x665c2f0: goto L_665c2f0;
    case 0x665c34a: goto L_665c34a;
    case 0x665c373: goto L_665c373;
    case 0x665c3bb: goto L_665c3bb;
    case 0x665d124: goto L_665d124;
    case 0x665d076: goto L_665d076;
    case 0x665d43a: goto L_665d43a;
    default: trap_now(); return ret(s.pc);
    }

    // 0x665c0b2..0x665c0d2 -- chunk entry bytes (data/padding at boundary)
L_665c0b2:
    // 0x665c0b2  out 0x45,al
    // 0x665c0b4  call qword ptr [rax-0xCF274B8]  (indirect, target runtime)
    // 0x665c0ba  and dh,cl
    // 0x665c0bc  or rcx,[rax-0x75]
    // 0x665c0bf  add [rax-0x75],rcx
    // 0x665c0c2  adc [rdi],cl
    // 0x665c0c5  mov dh,0x95
    // 0x665c0c7  add rax,0x15FF0000
    // 0x665c0cd  iretd
    // 0x665c0ce  xor al,9
    // 0x665c0d1  nop
    goto L_665c0d2;

    // 0x665c0d2..0x665c0eb -- string ctor at rbp+0x340, then branch on [rbp+0x1B0]
L_665c0d2:
    // 0x665c0d2  lea rcx,[rbp+0x340]
    sub_66a9c10(reinterpret_cast<void*>(rbp + kC04StrData));            // 0x665c0d9  call 0x66A9C10
    // 0x665c0de  cmp byte ptr [rbp+0x1B0],1
    if (*reinterpret_cast<uint8_t*>(rbp + 0x1B0) != 1) goto L_665d076;  // 0x665c0e5  jne 0x665D076

    // 0x665c0eb..0x665c107 -- [rbp+0x170] null check, then jmp 0x665D049
L_665c0eb:
    // 0x665c0eb  mov rcx,[rbp+0x170]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x170);
    // 0x665c0f2  test rcx,rcx
    if (rcx == 0) goto L_665d076;                                       // 0x665c0f5  je 0x665D076
    // 0x665c0fb  mov rdx,[rbp+0x180]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x180);
    // 0x665c102  jmp 0x665D049
    goto L_665d049;

    // 0x665c107..0x665c16e -- setup frame slots, call sub_67ea0d0, call sub_673cb40
L_665c107:
    // 0x665c107  xor rdi,rdi
    rdi = 0;
    // 0x665c109  mov rbx,[rbp+0x78]
    rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x78);
    // 0x665c10d  mov [rbp+0x4A8],rbx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x4A8) = rbx;
    // 0x665c114  mov [rbp+0x4B0],rdi
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x4B0) = rdi;
    // 0x665c11b  mov [rbp+0x4B8],cl
    *reinterpret_cast<uint8_t*>(rbp + 0x4B8) = static_cast<uint8_t>(rcx);
    // 0x665c121  mov rcx,[rbp+0xA0]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xA0);
    // 0x665c128  mov [rbp+0x4D0],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x4D0) = rcx;
    // 0x665c12f  movaps xmm0,[rbp+0x90]
    xmm0 = *reinterpret_cast<const Xmm128*>(rbp + 0x90);
    // 0x665c136  movups [rbp+0x4C0],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x4C0) = xmm0;
    // 0x665c13d  mov rcx,0x9D0
    rcx = 0x9D0;
    // 0x665c142  add rcx,[rsi+0x10]
    rcx += *reinterpret_cast<std::uintptr_t*>(rsi + 0x10);
    // 0x665c146  mov [rsp+0x30],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x30 + kC04RbpInRsp) = rax;
    // 0x665c14b  mov [rsp+0x28],r10
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x28 + kC04RbpInRsp) = r10;
    // 0x665c150  mov [rsp+0x20],r11
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x20 + kC04RbpInRsp) = r11;
    // 0x665c155  call 0x67EA0D0
    sub_67ea0d0(reinterpret_cast<void*>(rcx));                          // 0x665c155  call 0x67EA0D0
    // 0x665c15a  nop
    // 0x665c15b  lea rcx,[rbp+0x340]
    // 0x665c162  call 0x673CB40
    sub_673cb40(reinterpret_cast<void*>(rbp + kC04StrData));            // 0x665c162  call 0x673CB40
    // 0x665c167  cmp byte ptr [rbp+0x88],3
    if (*reinterpret_cast<uint8_t*>(rbp + 0x88) != 3) goto L_665c1a7;   // 0x665c16e  jne short 0x665C1A7

    // 0x665c170..0x665c1a7 -- shared_ptr release at [rbp+0x80] (slot0 then slot1)
L_665c16e:
    // 0x665c170  mov rsi,[rbp+0x80]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x80);
    // 0x665c177  test rsi,rsi
    if (rsi == 0) goto L_665c1a7;                                       // 0x665c17a  je short 0x665C1A7
    // 0x665c17c  lock dec dword ptr [rsi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_665c1a7; // 0x665c180  jne short 0x665C1A7
    // 0x665c182  mov rax,[rsi]; 0x665c185  mov rax,[rax]; 0x665c188  mov rcx,rsi
    // 0x665c18b  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    release_ctrl_slot0(rsi);                                            // 0x665c18b  call qword ptr [0xF99FFA0]
    // 0x665c191  lock dec dword ptr [rsi+0xC]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_665c1a7; // 0x665c195  jne short 0x665C1A7
    // 0x665c197  mov rax,[rsi]; 0x665c19a  mov rax,[rax+8]; 0x665c19e  mov rcx,rsi
    // 0x665c1a1  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    release_ctrl_slot1(rsi);                                            // 0x665c1a1  call qword ptr [0xF99FFA0]

    // 0x665c1a7..0x665c1fb -- loop over [rbp+0x58]..[rbp+0x60], release matching shared_ptrs
L_665c1a7:
    // 0x665c1a7  mov rdi,[rbp+0x58]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x58);
    // 0x665c1ab  test rdi,rdi
    if (rdi == 0) goto L_665c1fb;                                       // 0x665c1ae  je short 0x665C1FB
    // 0x665c1b0  mov rbx,[rbp+0x60]
    rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x60);
    goto L_665c1ba;
L_665c1b6:
    // 0x665c1b6  add rdi,0x28
    rdi += 0x28;
L_665c1ba:
    // 0x665c1ba  cmp rdi,rbx
    if (rdi == rbx) goto L_665c1fb;                                     // 0x665c1bd  je short 0x665C1FB
    // 0x665c1bf  cmp byte ptr [rdi+0x18],2
    if (*reinterpret_cast<uint8_t*>(rdi + 0x18) != 2) goto L_665c1b6;   // 0x665c1c3  jne short 0x665C1B6
    // 0x665c1c5  mov rsi,[rdi+8]
    rsi = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    // 0x665c1c9  test rsi,rsi
    if (rsi == 0) goto L_665c1b6;                                       // 0x665c1cc  je short 0x665C1B6
    // 0x665c1ce  lock dec dword ptr [rsi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_665c1b6; // 0x665c1d2  jne short 0x665C1B6
    // 0x665c1d4  mov rax,[rsi]; 0x665c1d7  mov rax,[rax]; 0x665c1da  mov rcx,rsi
    // 0x665c1dd  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    release_ctrl_slot0(rsi);                                            // 0x665c1dd  call qword ptr [0xF99FFA0]
    // 0x665c1e3  lock dec dword ptr [rsi+0xC]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_665c1b6; // 0x665c1e7  jne short 0x665C1B6
    // 0x665c1e9  mov rax,[rsi]; 0x665c1ec  mov rax,[rax+8]; 0x665c1f0  mov rcx,rsi
    // 0x665c1f3  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    release_ctrl_slot1(rsi);                                            // 0x665c1f3  call qword ptr [0xF99FFA0]
    // 0x665c1f9  jmp short 0x665C1B6
    goto L_665c1b6;

    // 0x665c1fb..0x665c24c -- branch on [rbp+0x520], large-block free or skip
L_665c1fb:
    // 0x665c1fb  cmp byte ptr [rbp+0x520],1
    if (*reinterpret_cast<uint8_t*>(rbp + 0x520) != 1) goto L_665cf64;  // 0x665c202  jne 0x665CF64
    // 0x665c208  mov rcx,[rbp+0x4E0]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x4E0);
    // 0x665c20f  test rcx,rcx
    if (rcx == 0) goto L_665cf64;                                       // 0x665c212  je 0x665CF64
    // 0x665c218  mov rdx,[rbp+0x4F0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x4F0);
    // 0x665c21f  sub rdx,rcx
    rdx -= rcx;
    // 0x665c222  cmp rdx,0x1000
    if (rdx < 0x1000) goto L_665c247;                                   // 0x665c229  jb short 0x665C247
    // 0x665c22b  mov rax,[rcx-8]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    // 0x665c22f  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0x665c233  sub rcx,rax
    rcx -= rax;
    // 0x665c236  cmp rcx,0x20
    if (rcx >= 0x20) goto L_665d43a;                                    // 0x665c23a  jae 0x665D43A
    // 0x665c240  or rdx,0x27
    rdx |= 0x27;
    // 0x665c244  mov rcx,rax
    rcx = rax;
L_665c247:
    // 0x665c247  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));                          // 0x665c247  call 0xE935700
    // 0x665c24c  jmp 0x665CF64
    goto L_665cf64;

    // 0x665c251..0x665c2b0 -- setup frame slots, call sub_67b40d0, call sub_66a9ad0
L_665c251:
    // 0x665c251  xor r11,r11
    r11 = 0;
    // 0x665c254  mov rdi,[rbp+0x208]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x208);
    // 0x665c25b  mov [rbp+0x4A0],rdi
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x4A0) = rdi;
    // 0x665c262  mov [rbp+0x4A8],r11
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x4A8) = r11;
    // 0x665c269  mov [rbp+0x4B0],cl
    *reinterpret_cast<uint8_t*>(rbp + 0x4B0) = static_cast<uint8_t>(rcx);
    // 0x665c26f  mov rcx,[rbp+0x230]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x230);
    // 0x665c276  mov [rbp+0x4C8],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x4C8) = rcx;
    // 0x665c27d  movaps xmm0,[rbp+0x220]
    xmm0 = *reinterpret_cast<const Xmm128*>(rbp + 0x220);
    // 0x665c284  movups [rbp+0x4B8],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x4B8) = xmm0;
    // 0x665c28b  mov rcx,0x9D0
    rcx = 0x9D0;
    // 0x665c290  add rcx,[rsi+0x10]
    rcx += *reinterpret_cast<std::uintptr_t*>(rsi + 0x10);
    // 0x665c294  mov [rsp+0x28],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x28 + kC04RbpInRsp) = rax;
    // 0x665c299  mov [rsp+0x20],r10
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x20 + kC04RbpInRsp) = r10;
    // 0x665c29e  call 0x67B40D0
    sub_67b40d0(reinterpret_cast<void*>(rcx));                          // 0x665c29e  call 0x67B40D0
    // 0x665c2a3  nop
    // 0x665c2a4  lea rcx,[rbp+0x340]
    // 0x665c2ab  call 0x66A9AD0
    sub_66a9ad0(reinterpret_cast<void*>(rbp + kC04StrData));            // 0x665c2ab  call 0x66A9AD0
L_665c2b0:
    // 0x665c2b0  cmp byte ptr [rbp+0x218],3
    if (*reinterpret_cast<uint8_t*>(rbp + 0x218) != 3) goto L_665c2f0;  // 0x665c2b7  jne short 0x665C2F0

    // 0x665c2b9..0x665c2f0 -- shared_ptr release at [rbp+0x210] (slot0 then slot1)
    // 0x665c2b9  mov rsi,[rbp+0x210]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x210);
    // 0x665c2c0  test rsi,rsi
    if (rsi == 0) goto L_665c2f0;                                       // 0x665c2c3  je short 0x665C2F0
    // 0x665c2c5  lock dec dword ptr [rsi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_665c2f0; // 0x665c2c9  jne short 0x665C2F0
    // 0x665c2cb  mov rax,[rsi]; 0x665c2ce  mov rax,[rax]; 0x665c2d1  mov rcx,rsi
    // 0x665c2d4  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    release_ctrl_slot0(rsi);                                            // 0x665c2d4  call qword ptr [0xF99FFA0]
    // 0x665c2da  lock dec dword ptr [rsi+0xC]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_665c2f0; // 0x665c2de  jne short 0x665C2F0
    // 0x665c2e0  mov rax,[rsi]; 0x665c2e3  mov rax,[rax+8]; 0x665c2e7  mov rcx,rsi
    // 0x665c2ea  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    release_ctrl_slot1(rsi);                                            // 0x665c2ea  call qword ptr [0xF99FFA0]

    // 0x665c2f0..0x665c34a -- loop over [rbp+0x1E8]..[rbp+0x1F0], release matching shared_ptrs
L_665c2f0:
    // 0x665c2f0  mov rdi,[rbp+0x1E8]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1E8);
    // 0x665c2f7  test rdi,rdi
    if (rdi == 0) goto L_665c34a;                                       // 0x665c2fa  je short 0x665C34A
    // 0x665c2fc  mov rbx,[rbp+0x1F0]
    rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1F0);
    goto L_665c309;
L_665c305:
    // 0x665c305  add rdi,0x28
    rdi += 0x28;
L_665c309:
    // 0x665c309  cmp rdi,rbx
    if (rdi == rbx) goto L_665c34a;                                     // 0x665c30c  je short 0x665C34A
    // 0x665c30e  cmp byte ptr [rdi+0x18],2
    if (*reinterpret_cast<uint8_t*>(rdi + 0x18) != 2) goto L_665c305;   // 0x665c312  jne short 0x665C305
    // 0x665c314  mov rsi,[rdi+8]
    rsi = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    // 0x665c318  test rsi,rsi
    if (rsi == 0) goto L_665c305;                                       // 0x665c31b  je short 0x665C305
    // 0x665c31d  lock dec dword ptr [rsi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_665c305; // 0x665c321  jne short 0x665C305
    // 0x665c323  mov rax,[rsi]; 0x665c326  mov rax,[rax]; 0x665c329  mov rcx,rsi
    // 0x665c32c  call qword ptr [0xF99FFA0]  -> vtable[0](rsi)
    release_ctrl_slot0(rsi);                                            // 0x665c32c  call qword ptr [0xF99FFA0]
    // 0x665c332  lock dec dword ptr [rsi+0xC]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_665c305; // 0x665c336  jne short 0x665C305
    // 0x665c338  mov rax,[rsi]; 0x665c33b  mov rax,[rax+8]; 0x665c33f  mov rcx,rsi
    // 0x665c342  call qword ptr [0xF99FFA0]  -> vtable[1](rsi)
    release_ctrl_slot1(rsi);                                            // 0x665c342  call qword ptr [0xF99FFA0]
    // 0x665c348  jmp short 0x665C305
    goto L_665c305;

    // 0x665c34a..0x665c373 -- branch on [rbp+0x520], large-block free or skip
L_665c34a:
    // 0x665c34a  cmp byte ptr [rbp+0x520],1
    if (*reinterpret_cast<uint8_t*>(rbp + 0x520) != 1) goto L_665d11d;  // 0x665c351  jne 0x665D11D
    // 0x665c357  mov rcx,[rbp+0x4E0]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x4E0);
    // 0x665c35e  test rcx,rcx
    if (rcx == 0) goto L_665d11d;                                       // 0x665c361  je 0x665D11D
    // 0x665c367  mov rdx,[rbp+0x4F0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x4F0);
    // 0x665c36e  jmp 0x665CA9C
    goto L_665ca9c;

    // 0x665c373..0x665c3bb -- call sub_5aba5c0, zero xmm regs
L_665c373:
    // 0x665c373  xor rcx,rcx
    rcx = 0;
    // 0x665c375  mov rdx,[rbp+0x508]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x508);
    // 0x665c37c  mov [rbp+0x4A0],rdx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x4A0) = rdx;
    // 0x665c383  mov [rbp+0x4A8],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x4A8) = rcx;
    // 0x665c38a  mov [rbp+0x4B0],al
    *reinterpret_cast<uint8_t*>(rbp + 0x4B0) = static_cast<uint8_t>(rax);
    // 0x665c390  mov rax,[rbp+0x530]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x530);
    // 0x665c397  mov [rbp+0x4C8],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x4C8) = rax;
    // 0x665c39e  movaps xmm0,[rbp+0x520]
    xmm0 = *reinterpret_cast<const Xmm128*>(rbp + 0x520);
    // 0x665c3a5  movups [rbp+0x4B8],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x4B8) = xmm0;
    // 0x665c3ac  mov rcx,0x9D0
    rcx = 0x9D0;
    // 0x665c3b1  add rcx,[rsi+0x10]
    rcx += *reinterpret_cast<std::uintptr_t*>(rsi + 0x10);
    // 0x665c3b5  call 0x5ABA5C0
    rsi = reinterpret_cast<std::uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx))); // 0x665c3b5  call 0x5ABA5C0
    // 0x665c3ba  nop
    // 0x665c3bb  mov rsi,rax

    // 0x665c3bb..0x665c469 -- DrawItem pool +0x780, compute count, store
L_665c3bb:
    rsi = rax;
    // 0x665c3be  lea rdx,[rbp+0x478]
    // 0x665c3c5  xorps xmm0,xmm0
    xmm0 = Xmm128{};
    // 0x665c3c8  movaps [rbp+0x290],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x290) = xmm0;
    // 0x665c3cf  movaps [rbp+0x280],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x280) = xmm0;
    // 0x665c3d6  movaps [rbp+0x270],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x270) = xmm0;
    // 0x665c3dd  movaps [rbp+0x260],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x260) = xmm0;
    // 0x665c3e4  movaps [rbp+0x250],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x250) = xmm0;
    // 0x665c3eb  movaps [rbp+0x240],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x240) = xmm0;
    // 0x665c3f2  movaps [rbp+0x230],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x230) = xmm0;
    // 0x665c3f9  movaps [rbp+0x220],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x220) = xmm0;
    // 0x665c400  movaps [rbp+0x210],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x210) = xmm0;
    // 0x665c407  movaps [rbp+0x200],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x200) = xmm0;
    // 0x665c40e  movaps [rbp+0x1F0],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x1F0) = xmm0;
    // 0x665c415  movaps [rbp+0x1E0],xmm0
    *reinterpret_cast<Xmm128*>(rbp + 0x1E0) = xmm0;
    // 0x665c41c  mov qword ptr [rbp+0x2A0],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x2A0) = 0;
    // 0x665c427  lea rcx,[rax+0x780]
    // 0x665c42e  call 0x675F3B0
    sub_675f3b0(reinterpret_cast<void*>(rax + 0x780));                  // 0x665c42e  call 0x675F3B0
    // 0x665c433  nop
    // 0x665c434  mov rax,[rsi+0x788]
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x788);
    // 0x665c43a  sub rax,[rsi+0x780]
    rax -= *reinterpret_cast<uint32_t*>(rsi + 0x780);
    // 0x665c440  shr rax,3
    rax >>= 3;
    // 0x665c443  imul rax,0xFFFF8BA3
    rax = static_cast<uint32_t>(rax) * static_cast<uint32_t>(0xFFFF8BA3u);
    // 0x665c449  dec rax
    rax -= 1;
    // 0x665c44b  mov [rbp+0x208],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x208) = static_cast<uint16_t>(rax);
    // 0x665c452  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04TrackingObject);
    // 0x665c459  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0x665c45c  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    // 0x665c460  mov rdx,0x4A
    rdx = 0x4A;
    // 0x665c462  call qword ptr [0xF99FFA0]  -> tracking vtable[2](rcx, rdx)
    tracking_vtable2(static_cast<std::uint32_t>(rdx));                   // 0x665c462  call qword ptr [0xF99FFA0]
    // 0x665c468  nop
    // 0x665c469  mov [rbp+0x540],al
    *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);

    // 0x665c46f..0x665c493 -- tag vector push at rsi+0x8A8, or grow via sub_1ef6f90
    // 0x665c46f  mov rdx,[rsi+0x8A8]
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x8A8);
    // 0x665c476  cmp rdx,[rsi+0x8B0]
    if (rdx == *reinterpret_cast<std::uintptr_t*>(rsi + 0x8B0)) goto L_665c493;  // 0x665c47d  je short 0x665C493
    // 0x665c47f  movzx eax,word ptr [rbp+0x470]
    // 0x665c486  mov [rdx],ax
    *reinterpret_cast<uint16_t*>(rdx) = *reinterpret_cast<uint16_t*>(rbp + 0x470);
    // 0x665c489  add qword ptr [rsi+0x8A8],2
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x8A8) += 2;
    // 0x665c491  jmp short 0x665C4A7
    goto L_665c4a7;
L_665c493:
    // 0x665c493  lea r8,[rbp+0x470]
    // 0x665c49a  lea rcx,[rsi+0x8A0]
    // 0x665c4a1  call 0x1EF6F90
    sub_1ef6f90(reinterpret_cast<void*>(rsi + 0x8A0), reinterpret_cast<void*>(rbp + 0x470));  // 0x665c4a1  call 0x1EF6F90
    // 0x665c4a6  nop
L_665c4a7:
    // 0x665c4a7  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04TrackingObject);
    // 0x665c4ae  mov rax,[rcx]
    // 0x665c4b1  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x10);
    // 0x665c4b5  movzx edx,byte ptr [rbp+0x540]
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
    // 0x665c4bc  call qword ptr [0xF99FFA0]
    tracking_vtable2(static_cast<std::uint32_t>(rdx));  // 0x665c4bc  call qword ptr [0xF99FFA0]
    // 0x665c4c2  nop
    // 0x665c4c3  mov eax,[rsi+0x8A8]
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x8A8);
    // 0x665c4c9  sub eax,[rsi+0x8A0]
    rax -= *reinterpret_cast<uint32_t*>(rsi + 0x8A0);
    // 0x665c4cf  shr eax,1
    rax >>= 1;
    // 0x665c4d1  dec eax
    rax -= 1;
    // 0x665c4d3  mov [rbp+0x1F0],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x1F0) = static_cast<uint16_t>(rax);
    // 0x665c4da  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04TrackingObject);
    // 0x665c4e1  mov rax,[rcx]
    // 0x665c4e4  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x10);
    // 0x665c4e8  mov dl,0x4A
    rdx = 0x4A;
    // 0x665c4ea  call qword ptr [0xF99FFA0]
    tracking_vtable2(static_cast<std::uint32_t>(rdx));  // 0x665c4ea  call qword ptr [0xF99FFA0]
    // 0x665c4f0  mov [rbp+0x540],al
    *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
    // 0x665c4f6  lea rdx,[rbp+0x428]
    // 0x665c4fd  lea rcx,[rsi+0x648]
    // 0x665c504  call 0x675FB30
    sub_675fb30(reinterpret_cast<void*>(rsi + 0x648));  // 0x665c504  call 0x675FB30
    // 0x665c509  nop
    // 0x665c50a  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04TrackingObject);
    // 0x665c511  mov rax,[rcx]
    // 0x665c514  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x10);
    // 0x665c518  movzx edx,byte ptr [rbp+0x540]
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
    // 0x665c51f  call qword ptr [0xF99FFA0]
    tracking_vtable2(static_cast<std::uint32_t>(rdx));  // 0x665c51f  call qword ptr [0xF99FFA0]
    // 0x665c525  nop
    // 0x665c526  mov qword ptr [rbp+0x1E0],0x2001001
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1E0) = 0x2001001ull;
    // 0x665c531  mov eax,[rsi+0x650]
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x650);
    // 0x665c537  sub eax,[rsi+0x648]
    rax -= *reinterpret_cast<uint32_t*>(rsi + 0x648);
    // 0x665c53d  shr eax,3
    rax >>= 3;
    // 0x665c540  imul eax,0xFFFF8E39
    rax = static_cast<uint32_t>(rax) * static_cast<uint32_t>(0xFFFF8E39u);
    // 0x665c546  dec eax
    rax -= 1;
    // 0x665c548  mov [rbp+0x222],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x222) = static_cast<uint16_t>(rax);
    // 0x665c54f  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04TrackingObject);
    // 0x665c556  mov rax,[rcx]
    // 0x665c559  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x10);
    // 0x665c55d  mov dl,0x4A
    rdx = 0x4A;
    // 0x665c55f  call qword ptr [0xF99FFA0]
    tracking_vtable2(static_cast<std::uint32_t>(rdx));  // 0x665c55f  call qword ptr [0xF99FFA0]
    // 0x665c565  nop
    // 0x665c566  mov [rbp+0x540],al
    *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
    // 0x665c56c  mov rbx,[rsi+0x770]
    rbx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x770);
    // 0x665c573  cmp rbx,[rsi+0x778]
    if (rbx != *reinterpret_cast<std::uintptr_t*>(rsi + 0x778)) goto L_665c57c;  // 0x665c57a  je short 0x665C5B9
    goto L_665c5b9;
L_665c57c:
    // 0x665c57c  mov rax,[rbp+0x3A0]
    // 0x665c583  mov [rbx],rax
    *reinterpret_cast<std::uintptr_t*>(rbx) = *reinterpret_cast<std::uintptr_t*>(rbp + 0x3A0);
    // 0x665c586  lea rcx,[rbx+8]
    // 0x665c58a  mov rdx,rdi
    // 0x665c58d  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(rbx + 8), reinterpret_cast<void*>(rdi));  // 0x665c58d  call 0xE869FF0
    // 0x665c592  nop
    // 0x665c593  mov rax,[rbp+0x420]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x420);
    // 0x665c59a  mov [rbx+0x80],rax
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x80) = rax;
    // 0x665c5a1  mov qword ptr [rbp+0x420],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x420) = 0;
    // 0x665c5ac  add qword ptr [rsi+0x770],0x88
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x770) += 0x88;
    // 0x665c5b7  jmp short 0x665C5D0
    goto L_665c5d0;
L_665c5b9:
    // 0x665c5b9  lea r8,[rbp+0x3A0]
    // 0x665c5c0  lea rcx,[rsi+0x768]
    // 0x665c5c7  mov rdx,rbx
    // 0x665c5ca  call 0x6760710
    sub_6760710(reinterpret_cast<void*>(rsi + 0x768));  // 0x665c5ca  call 0x6760710
    // 0x665c5cf  nop
L_665c5d0:
    // 0x665c5d0  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04TrackingObject);
    // 0x665c5d7  mov rax,[rcx]
    // 0x665c5da  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x10);
    // 0x665c5de  movzx edx,byte ptr [rbp+0x540]
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
    // 0x665c5e5  call qword ptr [0xF99FFA0]
    tracking_vtable2(static_cast<std::uint32_t>(rdx));  // 0x665c5e5  call qword ptr [0xF99FFA0]
    // 0x665c5eb  nop
    // 0x665c5ec  mov eax,[rsi+0x770]
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x770);
    // 0x665c5f2  sub eax,[rsi+0x768]
    rax -= *reinterpret_cast<uint32_t*>(rsi + 0x768);
    // 0x665c5f8  shr eax,3
    rax >>= 3;
    // 0x665c5fb  imul eax,0xFFFFF0F1
    rax = static_cast<uint32_t>(rax) * static_cast<uint32_t>(0xFFFFF0F1u);
    // 0x665c601  dec eax
    rax -= 1;
    // 0x665c603  mov [rbp+0x20A],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x20A) = static_cast<uint16_t>(rax);
    // 0x665c60a  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04TrackingObject);
    // 0x665c611  mov rax,[rcx]
    // 0x665c614  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x10);
    // 0x665c618  mov dl,0x4A
    rdx = 0x4A;
    // 0x665c61a  call qword ptr [0xF99FFA0]
    tracking_vtable2(static_cast<std::uint32_t>(rdx));  // 0x665c61a  call qword ptr [0xF99FFA0]
    // 0x665c620  nop
    // 0x665c621  mov [rbp+0x540],al
    *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
    // 0x665c627  mov rdx,[rsi+0x860]
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x860);
    // 0x665c62e  cmp rdx,[rsi+0x868]
    if (rdx != *reinterpret_cast<std::uintptr_t*>(rsi + 0x868)) goto L_665c637;  // 0x665c635  je short 0x665C643
    goto L_665c643;
L_665c637:
    // 0x665c637  inc rdx
    rdx += 1;
    // 0x665c63a  mov [rsi+0x860],rdx
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x860) = rdx;
    // 0x665c641  jmp short 0x665C650
    goto L_665c650;
L_665c643:
    // 0x665c643  lea rcx,[rsi+0x858]
    // 0x665c64a  call 0x6760E60
    sub_6760e60(reinterpret_cast<void*>(rsi + 0x858));  // 0x665c64a  call 0x6760E60
    // 0x665c64f  nop
L_665c650:
    // 0x665c650  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04TrackingObject);
    // 0x665c657  mov rax,[rcx]
    // 0x665c65a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x10);
    // 0x665c65e  movzx edx,byte ptr [rbp+0x540]
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
    // 0x665c665  call qword ptr [0xF99FFA0]
    tracking_vtable2(static_cast<std::uint32_t>(rdx));  // 0x665c665  call qword ptr [0xF99FFA0]
    // 0x665c66b  nop
    // 0x665c66c  mov qword ptr [rbp+0x1E0],0x2003009
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1E0) = 0x2003009ull;
    // 0x665c677  mov eax,[rsi+0x858]
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x858);
    // 0x665c67d  not eax
    rax = ~rax;
    // 0x665c67f  add eax,[rsi+0x860]
    rax += *reinterpret_cast<uint32_t*>(rsi + 0x860);
    // 0x665c685  mov [rbp+0x1F6],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x1F6) = static_cast<uint16_t>(rax);
    // 0x665c68c  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04TrackingObject);
    // 0x665c693  mov rax,[rcx]
    // 0x665c696  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x10);
    // 0x665c69a  mov dl,0x4A
    rdx = 0x4A;
    // 0x665c69c  call qword ptr [0xF99FFA0]
    tracking_vtable2(static_cast<std::uint32_t>(rdx));  // 0x665c69c  call qword ptr [0xF99FFA0]
    // 0x665c6a2  nop
    // 0x665c6a3  mov [rbp+0x540],al
    *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
    // 0x665c6a9  lea r8,[rbp+0x344]
    // 0x665c6b0  mov rdx,[rsi+0x758]
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x758);
    // 0x665c6b7  cmp rdx,[rsi+0x760]
    if (rdx != *reinterpret_cast<std::uintptr_t*>(rsi + 0x760)) goto L_665c6c0;  // 0x665c6be  je short 0x665C737
    goto L_665c737;
L_665c6c0:
    // 0x665c6c0  mov eax,[r8+0x10]
    rax = *reinterpret_cast<uint32_t*>(rbp + 0x344 + 0x10);
    // 0x665c6c4  mov [rdx+0x10],eax
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = static_cast<uint32_t>(rax);
    // 0x665c6c7  movups xmm0,[r8]
    // 0x665c6cb  movups [rdx],xmm0
    *reinterpret_cast<Xmm128*>(rdx) = *reinterpret_cast<const Xmm128*>(rbp + 0x344);
    // 0x665c6ce  movzx eax,byte ptr [rbp+0x358]
    // 0x665c6d5  mov [rdx+0x14],al
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = *reinterpret_cast<uint8_t*>(rbp + 0x358);
    // 0x665c6d8  movss xmm0,[rbp+0x35C]
    // 0x665c6e0  movss [rdx+0x18],xmm0
    *reinterpret_cast<float*>(rdx + 0x18) = *reinterpret_cast<float*>(rbp + 0x35C);
    // 0x665c6e5  movss xmm0,[rbp+0x360]
    // 0x665c6ed  movss [rdx+0x1C],xmm0
    *reinterpret_cast<float*>(rdx + 0x1C) = *reinterpret_cast<float*>(rbp + 0x360);
    // 0x665c6f2  movss xmm0,[rbp+0x364]
    // 0x665c6fa  movss [rdx+0x20],xmm0
    *reinterpret_cast<float*>(rdx + 0x20) = *reinterpret_cast<float*>(rbp + 0x364);
    // 0x665c6ff  movss xmm0,[rbp+0x368]
    // 0x665c707  movss [rdx+0x24],xmm0
    *reinterpret_cast<float*>(rdx + 0x24) = *reinterpret_cast<float*>(rbp + 0x368);
    // 0x665c70c  movups xmm0,[rbp+0x36C]
    // 0x665c713  movups xmm1,[rbp+0x37C]
    // 0x665c71a  movups xmm2,[rbp+0x38B]
    // 0x665c721  movups [rdx+0x28],xmm0
    *reinterpret_cast<Xmm128*>(rdx + 0x28) = *reinterpret_cast<const Xmm128*>(rbp + 0x36C);
    // 0x665c725  movups [rdx+0x38],xmm1
    *reinterpret_cast<Xmm128*>(rdx + 0x38) = *reinterpret_cast<const Xmm128*>(rbp + 0x37C);
    // 0x665c729  movups [rdx+0x47],xmm2
    *reinterpret_cast<Xmm128*>(rdx + 0x47) = *reinterpret_cast<const Xmm128*>(rbp + 0x38B);
    // 0x665c72d  add qword ptr [rsi+0x758],0x58
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x758) += 0x58;
    // 0x665c735  jmp short 0x665C747
    goto L_665c747;
L_665c737:
    // 0x665c737  mov rcx,rsi
    // 0x665c73a  add rcx,0x750
    // 0x665c741  call 0x6760A80
    sub_6760e60(reinterpret_cast<void*>(rsi + 0x750));  // placeholder -- actually sub_6760A80
    // 0x665c746  nop
L_665c747:
    // 0x665c747  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04TrackingObject);
    // 0x665c74e  mov rax,[rcx]
    // 0x665c751  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x10);
    // 0x665c755  movzx edx,byte ptr [rbp+0x540]
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
    // 0x665c75c  call qword ptr [0xF99FFA0]
    tracking_vtable2(static_cast<std::uint32_t>(rdx));  // 0x665c75c  call qword ptr [0xF99FFA0]
    // 0x665c762  nop
    // 0x665c763  mov eax,[rsi+0x758]
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x758);
    // 0x665c769  sub eax,[rsi+0x750]
    rax -= *reinterpret_cast<uint32_t*>(rsi + 0x750);
    // 0x665c76f  shr eax,3
    rax >>= 3;
    // 0x665c772  imul eax,0xFFFF8BA3
    rax = static_cast<uint32_t>(rax) * static_cast<uint32_t>(0xFFFF8BA3u);
    // 0x665c778  dec eax
    rax -= 1;
    // 0x665c77a  mov [rbp+0x20C],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x20C) = static_cast<uint16_t>(rax);
    // 0x665c781  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04TrackingObject);
    // 0x665c788  mov rax,[rcx]
    // 0x665c78b  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x10);
    // 0x665c78f  mov dl,0x4A
    rdx = 0x4A;
    // 0x665c791  call qword ptr [0xF99FFA0]
    tracking_vtable2(static_cast<std::uint32_t>(rdx));  // 0x665c791  call qword ptr [0xF99FFA0]
    // 0x665c797  nop
    // 0x665c798  mov edx,eax
    rdx = rax;
    // 0x665c79a  mov rbx,[rsi+0x710]
    rbx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x710);
    // 0x665c7a1  cmp rbx,[rsi+0x718]
    if (rbx != *reinterpret_cast<std::uintptr_t*>(rsi + 0x718)) goto L_665c7aa;  // 0x665c7a8  je short 0x665C7B9
    goto L_665c7b9;
L_665c7aa:
    // 0x665c7aa  inc rbx
    rbx += 1;
    // 0x665c7ad  mov [rsi+0x710],rbx
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x710) = rbx;
    // 0x665c7b4  jmp 0x665C928
    goto L_665c928;
L_665c7b9:
    // 0x665c7b9  mov [rbp+0x540],dl
    *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rdx);
    // 0x665c7bf  mov r13,rbx
    r13 = rbx;
    // 0x665c7c2  sub r13,[rsi+0x708]
    r13 -= *reinterpret_cast<std::uintptr_t*>(rsi + 0x708);
    // 0x665c7c9  mov rax,0x7FFFFFFFFFFFFFFF
    rax = 0x7FFFFFFFFFFFFFFFull;
    // 0x665c7d3  cmp r13,rax
    if (r13 == rax) goto L_665d426;  // 0x665c7d6  je 0x665E41C
    // 0x665c7dc  lea r12,[r13+1]
    r12 = r13 + 1;
    // 0x665c7e0  mov rdi,r13
    rdi = r13;
    // 0x665c7e3  shr rdi,1
    rdi >>= 1;
    // 0x665c7e6  mov rcx,rdi
    rcx = rdi;
    // 0x665c7e9  xor rcx,rax
    rcx ^= rax;
    // 0x665c7ec  add rdi,r13
    rdi += r13;
    // 0x665c7ef  cmp rdi,r12
    if (rdi <= r12) rdi = r12;  // 0x665c7f2  cmovbe rdi,r12
    // 0x665c7f6  cmp r13,rcx
    if (r13 > rcx) rdi = rax;  // 0x665c7f9  cmova rdi,rax
    // 0x665c7fd  test rdi,rdi
    if (rdi == 0) goto L_665c877;  // 0x665c800  je short 0x665C877
    // 0x665c802  cmp rdi,0x1000
    if (rdi < 0x1000) goto L_665c84e;  // 0x665c809  jb short 0x665C84E
    // 0x665c80b  cmp rdi,0xFFFFFFFFFFFFFFD9
    if (rdi >= 0xFFFFFFFFFFFFFFD9ull) goto L_665d828;  // 0x665c80f  jae 0x665E7A7
    // 0x665c815  lea r15,[rdi+0x27]
    r15 = rdi + 0x27;
    // 0x665c819  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04AllocatorObject);
    // 0x665c820  mov rax,[rcx]
    // 0x665c823  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 8);
    // 0x665c827  mov rdx,r15
    rdx = r15;
    // 0x665c82a  call qword ptr [0xF99FFA0]
    // Indirect call through allocator vtable[8]: rax = vtable[8](rcx, rdx)
    rax = reinterpret_cast<std::uintptr_t (*)(void*, std::uintptr_t)>((*reinterpret_cast<void***>(rcx))[8])(reinterpret_cast<void*>(rcx), rdx);
    // 0x665c830  nop
    // 0x665c831  mov r14,rax
    r14 = rax;
    // 0x665c834  test rax,rax
    if (rax == 0) goto L_665d42c;  // 0x665c837  je 0x665D42C
    goto L_665c83d;
L_665c83d:
    // 0x665c83d  mov rax,r14
    rax = r14;
    // 0x665c840  add r14,0x27
    r14 += 0x27;
    // 0x665c844  and r14,0xFFFFFFFFFFFFFFE0
    r14 &= 0xFFFFFFFFFFFFFFE0ull;
    // 0x665c848  mov [r14-8],rax
    *reinterpret_cast<std::uintptr_t*>(r14 - 8) = rax;
    // 0x665c84c  jmp short 0x665C87A
    goto L_665c87a;
L_665c84e:
    // 0x665c84e  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04AllocatorObject);
    // 0x665c855  mov rax,[rcx]
    // 0x665c858  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 8);
    // 0x665c85c  mov rdx,rdi
    rdx = rdi;
    // 0x665c85f  call qword ptr [0xF99FFA0]
    // Indirect call through allocator vtable[8]: rax = vtable[8](rcx, rdx)
    rax = reinterpret_cast<std::uintptr_t (*)(void*, std::uintptr_t)>((*reinterpret_cast<void***>(rcx))[8])(reinterpret_cast<void*>(rcx), rdx);
    // 0x665c865  nop
    // 0x665c866  mov r14,rax
    r14 = rax;
    // 0x665c869  test rax,rax
    if (rax != 0) goto L_665c87a;  // 0x665c86c  jne short 0x665C87A
    // 0x665c86e  mov rcx,rdi
    rcx = rdi;
    // 0x665c871  call 0x9BC830
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));  // 0x665c871  call 0x9BC830
    // 0x665c876  nop
L_665c877:
    // 0x665c877  xor r14d,r14d
    r14 = 0;
L_665c87a:
    // 0x665c87a  cmp rbx,[rsi+0x710]
    if (rbx != *reinterpret_cast<std::uintptr_t*>(rsi + 0x710)) goto L_665c883;  // 0x665c881  je short 0x665C8B1
    goto L_665c8b1;
L_665c883:
    // 0x665c883  lea r15,[r14+r13]
    r15 = r14 + r13;
    // 0x665c887  inc r15
    r15 += 1;
    // 0x665c88a  mov rdx,[rsi+0x708]
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x708);
    // 0x665c891  mov r8,rbx
    r8 = rbx;
    // 0x665c894  sub r8,rdx
    r8 -= rdx;
    // 0x665c897  mov rcx,r14
    rcx = r14;
    // 0x665c89a  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);  // 0x665c89a  call 0xEEC6DE0
    // 0x665c89f  mov r8,[rsi+0x710]
    r8 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x710);
    // 0x665c8a6  sub r8,rbx
    r8 -= rbx;
    // 0x665c8a9  mov rcx,r15
    rcx = r15;
    // 0x665c8ac  mov rdx,rbx
    rdx = rbx;
    // 0x665c8af  jmp short 0x665C8C1
    goto L_665c8c1;
L_665c8b1:
    // 0x665c8b1  mov rdx,[rsi+0x708]
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x708);
    // 0x665c8b8  sub rbx,rdx
    rbx -= rdx;
    // 0x665c8bb  mov rcx,r14
    rcx = r14;
    // 0x665c8be  mov r8,rbx
    r8 = rbx;
L_665c8c1:
    // 0x665c8c1  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);  // 0x665c8c1  call 0xEEC6DE0
    // 0x665c8c6  mov rcx,[rsi+0x708]
    rcx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x708);
    // 0x665c8cd  test rcx,rcx
    if (rcx == 0) goto L_665c906;  // 0x665c8d0  je short 0x665C906
    // 0x665c8d2  mov rdx,[rsi+0x718]
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x718);
    // 0x665c8d9  sub rdx,rcx
    rdx -= rcx;
    // 0x665c8dc  cmp rdx,0x1000
    if (rdx >= 0x1000) goto L_665c8e5;  // 0x665c8e3  jb short 0x665C901
    goto L_665c901;
L_665c8e5:
    // 0x665c8e5  mov rax,[rcx-8]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    // 0x665c8e9  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0x665c8ed  sub rcx,rax
    rcx -= rax;
    // 0x665c8f0  cmp rcx,0x20
    if (rcx >= 0x20) goto L_665d43a;  // 0x665c8f4  jae 0x665D43A
    // 0x665c8fa  add rdx,0x27
    rdx += 0x27;
    // 0x665c8fe  mov rcx,rax
    rcx = rax;
L_665c901:
    // 0x665c901  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));  // 0x665c901  call 0xE935700
L_665c906:
    // 0x665c906  mov [rsi+0x708],r14
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x708) = r14;
    // 0x665c90d  add r12,r14
    r12 += r14;
    // 0x665c910  mov [rsi+0x710],r12
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x710) = r12;
    // 0x665c917  add rdi,r14
    rdi += r14;
    // 0x665c91a  mov [rsi+0x718],rdi
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x718) = rdi;
    // 0x665c921  movzx edx,byte ptr [rbp+0x540]
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
L_665c928:
    // 0x665c928  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04TrackingObject);
    // 0x665c92f  mov rax,[rcx]
    // 0x665c932  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x10);
    // 0x665c936  call qword ptr [0xF99FFA0]
    tracking_vtable2(static_cast<std::uint32_t>(rdx));  // 0x665c936  call qword ptr [0xF99FFA0]
    // 0x665c93c  nop
    // 0x665c93d  mov qword ptr [rbp+0x1E0],0x2027009
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1E0) = 0x2027009ull;
    // 0x665c948  mov eax,[rsi+0x708]
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x708);
    // 0x665c94e  not eax
    rax = ~rax;
    // 0x665c950  add eax,[rsi+0x710]
    rax += *reinterpret_cast<uint32_t*>(rsi + 0x710);
    // 0x665c956  mov [rbp+0x212],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x212) = static_cast<uint16_t>(rax);
    // 0x665c95d  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04TrackingObject);
    // 0x665c964  mov rax,[rcx]
    // 0x665c967  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x10);
    // 0x665c96b  mov dl,0x4A
    rdx = 0x4A;
    // 0x665c96d  call qword ptr [0xF99FFA0]
    tracking_vtable2(static_cast<std::uint32_t>(rdx));  // 0x665c96d  call qword ptr [0xF99FFA0]
    // 0x665c973  nop
    // 0x665c974  mov [rbp+0x540],al
    *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
    // 0x665c97a  mov rax,[rsi+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    // 0x665c97e  cmp rax,[rsi+0x10]
    if (rax != *reinterpret_cast<std::uintptr_t*>(rsi + 0x10)) goto L_665c984;  // 0x665c982  je short 0x665C9A3
    goto L_665c9a3;
L_665c984:
    // 0x665c984  lea rdx,[rbp+0x1E0]
    // 0x665c98b  mov r8d,0xC8
    // 0x665c991  mov rcx,rax
    // 0x665c994  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rbp + 0x1E0), 0xC8);  // 0x665c994  call 0xEEC6EC0
    // 0x665c999  add qword ptr [rsi+8],0xC8
    *reinterpret_cast<std::uintptr_t*>(rsi + 8) += 0xC8;
    // 0x665c9a1  jmp short 0x665C9B6
    goto L_665c9b6;
L_665c9a3:
    // 0x665c9a3  lea r8,[rbp+0x1E0]
    // 0x665c9aa  mov rcx,rsi
    // 0x665c9ad  mov rdx,rax
    // 0x665c9b0  call 0x5ABA6D0
    sub_5aba6d0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rbp + 0x1E0));  // 0x665c9b0  call 0x5ABA6D0
    // 0x665c9b5  nop
L_665c9b6:
    // 0x665c9b6  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<std::uintptr_t*>(base + kC04TrackingObject);
    // 0x665c9bd  mov rax,[rcx]
    // 0x665c9c0  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x10);
    // 0x665c9c4  movzx edx,byte ptr [rbp+0x540]
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
    // 0x665c9cb  call qword ptr [0xF99FFA0]
    tracking_vtable2(static_cast<std::uint32_t>(rdx));  // 0x665c9cb  call qword ptr [0xF99FFA0]
    // 0x665c9d1  nop
    // 0x665c9d2  lea rcx,[rbp+0x340]
    // 0x665c9d9  call 0x66A9AD0
    sub_66a9ad0(reinterpret_cast<void*>(rbp + kC04StrData));  // 0x665c9d9  call 0x66A9AD0
    // 0x665c9de  cmp byte ptr [rbp+0x518],3
    if (*reinterpret_cast<uint8_t*>(rbp + 0x518) != 3) goto L_665ca1e;  // 0x665c9e5  jne short 0x665CA1E
    // 0x665c9e7  mov rsi,[rbp+0x510]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x510);
    // 0x665c9ee  test rsi,rsi
    if (rsi == 0) goto L_665ca1e;  // 0x665c9f1  je short 0x665CA1E
    // 0x665c9f3  lock dec dword ptr [rsi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_665ca1e;  // 0x665c9f7  jne short 0x665CA1E
    // 0x665c9f9  mov rax,[rsi]
    // 0x665c9fc  mov rax,[rax]
    // 0x665c9ff  mov rcx,rsi
    // 0x665ca02  call qword ptr [0xF99FFA0]
    release_ctrl_slot0(rsi);  // 0x665ca02  call qword ptr [0xF99FFA0]
    // 0x665ca08  lock dec dword ptr [rsi+0xC]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_665ca1e;  // 0x665ca0c  jne short 0x665CA1E
    // 0x665ca0e  mov rax,[rsi]
    // 0x665ca11  mov rax,[rax+8]
    // 0x665ca15  mov rcx,rsi
    // 0x665ca18  call qword ptr [0xF99FFA0]
    release_ctrl_slot1(rsi);  // 0x665ca18  call qword ptr [0xF99FFA0]
L_665ca1e:
    // 0x665ca1e  mov rdi,[rbp+0x4E8]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x4E8);
    // 0x665ca25  test rdi,rdi
    if (rdi == 0) goto L_665ca78;  // 0x665ca28  je short 0x665CA78
    // 0x665ca2a  mov rbx,[rbp+0x4F0]
    rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x4F0);
    goto L_665ca37;
L_665ca33:
    // 0x665ca33  add rdi,0x28
    rdi += 0x28;
L_665ca37:
    // 0x665ca37  cmp rdi,rbx
    if (rdi == rbx) goto L_665ca78;  // 0x665ca3a  je short 0x665CA78
    // 0x665ca3c  cmp byte ptr [rdi+0x18],2
    if (*reinterpret_cast<uint8_t*>(rdi + 0x18) != 2) goto L_665ca33;  // 0x665ca40  jne short 0x665CA33
    // 0x665ca42  mov rsi,[rdi+8]
    rsi = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    // 0x665ca46  test rsi,rsi
    if (rsi == 0) goto L_665ca33;  // 0x665ca49  je short 0x665CA33
    // 0x665ca4b  lock dec dword ptr [rsi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_665ca33;  // 0x665ca4f  jne short 0x665CA33
    // 0x665ca51  mov rax,[rsi]
    // 0x665ca54  mov rax,[rax]
    // 0x665ca57  mov rcx,rsi
    // 0x665ca5a  call qword ptr [0xF99FFA0]
    release_ctrl_slot0(rsi);  // 0x665ca5a  call qword ptr [0xF99FFA0]
    // 0x665ca60  lock dec dword ptr [rsi+0xC]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_665ca33;  // 0x665ca64  jne short 0x665CA33
    // 0x665ca66  mov rax,[rsi]
    // 0x665ca69  mov rax,[rax+8]
    // 0x665ca6d  mov rcx,rsi
    // 0x665ca70  call qword ptr [0xF99FFA0]
    release_ctrl_slot1(rsi);  // 0x665ca70  call qword ptr [0xF99FFA0]
    // 0x665ca76  jmp short 0x665CA33
    goto L_665ca33;
L_665ca78:
    // 0x665ca78  cmp byte ptr [rbp+0x1B0],1
    if (*reinterpret_cast<uint8_t*>(rbp + 0x1B0) != 1) goto L_665d11d;  // 0x665ca7f  jne 0x665D11D
    // 0x665ca85  mov rcx,[rbp+0x170]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x170);
    // 0x665ca8c  test rcx,rcx
    if (rcx == 0) goto L_665d11d;  // 0x665ca8f  je 0x665D11D
    // 0x665ca95  mov rdx,[rbp+0x180]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x180);
L_665ca9c:
    // 0x665ca9c  sub rdx,rcx
    rdx -= rcx;
    // 0x665ca9f  cmp rdx,0x1000
    if (rdx < 0x1000) goto L_665cac4;  // 0x665caa6  jb short 0x665CAC4
    // 0x665caa8  mov rax,[rcx-8]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    // 0x665caac  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0x665cab0  sub rcx,rax
    rcx -= rax;
    // 0x665cab3  cmp rcx,0x20
    if (rcx >= 0x20) goto L_665d43a;  // 0x665cab7  jae 0x665D43A
    // 0x665cabd  or rdx,0x27
    rdx |= 0x27;
    // 0x665cac1  mov rcx,rax
    rcx = rax;
L_665cac4:
    // 0x665cac4  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));  // 0x665cac4  call 0xE935700
    // 0x665cac9  jmp 0x665D11D
    goto L_665d11d;

    // 0x665cace..0x665cc2a -- small record setup and conditional free
    // 0x665cace  xor ecx,ecx
    // 0x665cad0  mov rdx,[rbp+0x198]
    // 0x665cad7  mov [rbp+0x3D0],rdx
    // 0x665cade  mov [rbp+0x3D8],rcx
    // 0x665cae5  mov [rbp+0x3E0],al
    // 0x665caeb  lea r9,[rbp+0x3A0]
    // 0x665caf2  lea r8,[rbp+0x3A8]
    // 0x665caf9  mov rax,[rbp+0x1C0]
    // 0x665cb00  mov [rbp+0x3F8],rax
    // 0x665cb07  movaps xmm0,[rbp+0x1B0]
    // 0x665cb0e  movups [rbp+0x3E8],xmm0
    // 0x665cb15  lea rdi,[rbp+0x400]
    // 0x665cb1c  mov byte ptr [rbp+0x440],0xFF
    // 0x665cb23  movzx ebx,byte ptr [rbp+0x160]
    // 0x665cb2a  movzx eax,bl
    // 0x665cb2d  cmp eax,1
    // 0x665cb30  jg short 0x665CB70
    // 0x665cb32  test eax,eax
    // 0x665cb34  jne short 0x665CB85
    // 0x665cb36  movaps xmm0,[rbp+0x120]
    // 0x665cb3d  movaps xmm1,[rbp+0x130]
    // 0x665cb44  movaps xmm2,[rbp+0x140]
    // 0x665cb4b  movaps xmm3,[rbp+0x150]
    // 0x665cb52  movaps [rbp+0x400],xmm0
    // 0x665cb59  movaps [rbp+0x410],xmm1
    // 0x665cb60  movaps [rbp+0x420],xmm2
    // 0x665cb67  movaps [rbp+0x430],xmm3
    // 0x665cb6e  jmp short 0x665CBB6
    // 0x665cb70  cmp eax,2
    // 0x665cb73  jne short 0x665CBBC
    // 0x665cb75  mov rax,[rbp+0x120]
    // 0x665cb7c  mov [rbp+0x400],rax
    // 0x665cb83  jmp short 0x665CBB6
    // 0x665cb85  mov rax,[rbp+0x130]
    // 0x665cb8c  mov qword ptr [rbp+0x130],0
    // 0x665cb97  movaps xmm0,[rbp+0x120]
    // 0x665cb9e  xorps xmm1,xmm1
    // 0x665cba1  movaps [rbp+0x120],xmm1
    // 0x665cba8  movaps [rbp+0x400],xmm0
    // 0x665cbaf  mov [rbp+0x410],rax
    // 0x665cbb6  mov [rbp+0x440],bl
    // 0x665cbbc  mov ecx,0x9D0
    // 0x665cbc1  add rcx,[rsi+0x10]
    // 0x665cbc5  mov [rsp+0x20],r12
    // 0x665cbca  mov rdx,rdi
    // 0x665cbcd  call 0x67E6730
    // 0x665cbd2  nop
    // 0x665cbd3  cmp byte ptr [rbp+0x440],1
    // 0x665cbda  jne short 0x665CC2A
    // 0x665cbdc  mov rcx,[rbp+0x400]
    // 0x665cbe3  test rcx,rcx
    // 0x665cbe6  je short 0x665CC2A
    // 0x665cbe8  mov rdx,[rbp+0x410]
    // 0x665cbef  sub rdx,rcx
    // 0x665cbf2  cmp rdx,0x1000
    // 0x665cbf9  jb short 0x665CC17
    // 0x665cbfb  mov rax,[rcx-8]
    // 0x665cbff  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x665cc03  sub rcx,rax
    // 0x665cc06  cmp rcx,0x20
    // 0x665cc0a  jae 0x665D43A
    // 0x665cc10  or rdx,0x27
    // 0x665cc14  mov rcx,rax
    // 0x665cc17  call 0xE935700
    // 0x665cc1c  xorps xmm0,xmm0
    // 0x665cc1f  movups [rdi],xmm0
    // 0x665cc22  mov qword ptr [rdi+0x10],0
    // 0x665cc2a  lea rcx,[rbp+0x340]
    // 0x665cc31  call 0x67B5160
    // 0x665cc36  cmp bl,1
    // 0x665cc39  jne short 0x665CC7B
    // 0x665cc3b  mov rcx,[rbp+0x120]
    // 0x665cc42  test rcx,rcx
    // 0x665cc45  je short 0x665CC7B
    // 0x665cc47  mov rdx,[rbp+0x130]
    // 0x665cc4e  sub rdx,rcx
    // 0x665cc51  cmp rdx,0x1000
    // 0x665cc58  jb short 0x665CC76
    // 0x665cc5a  mov rax,[rcx-8]
    // 0x665cc5e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x665cc62  sub rcx,rax
    // 0x665cc65  cmp rcx,0x20
    // 0x665cc69  jae 0x665D43A
    // 0x665cc6f  or rdx,0x27
    // 0x665cc73  mov rcx,rax
    // 0x665cc76  call 0xE935700
    // 0x665cc7b  cmp byte ptr [rbp+0x1A8],3
    // 0x665cc82  jne short 0x665CCBB
    // 0x665cc84  mov rsi,[rbp+0x1A0]
    // 0x665cc8b  test rsi,rsi
    // 0x665cc8e  je short 0x665CCBB
    // 0x665cc90  lock dec dword ptr [rsi+8]
    // 0x665cc94  jne short 0x665CCBB
    // 0x665cc96  mov rax,[rsi]
    // 0x665cc99  mov rax,[rax]
    // 0x665cc9c  mov rcx,rsi
    // 0x665cc9f  call qword ptr [0xF99FFA0]
    // 0x665cca5  lock dec dword ptr [rsi+0xC]
    // 0x665cca9  jne short 0x665CCBB
    // 0x665ccab  mov rax,[rsi]
    // 0x665ccae  mov rax,[rax+8]
    // 0x665ccb2  mov rcx,rsi
    // 0x665ccb5  call qword ptr [0xF99FFA0]
    // 0x665ccbb  mov rdi,[rbp+0x178]
    // 0x665ccc2  test rdi,rdi
    // 0x665ccc5  je short 0x665CD15
    // 0x665ccc7  mov rbx,[rbp+0x180]
    // 0x665ccce  jmp short 0x665CCD4
    // 0x665ccd0  add rdi,0x28
    // 0x665ccd4  cmp rdi,rbx
    // 0x665ccd7  je short 0x665CD15
    // 0x665ccd9  cmp byte ptr [rdi+0x18],2
    // 0x665ccdd  jne short 0x665CCD0
    // 0x665ccdf  mov rsi,[rdi+8]
    // 0x665cce3  test rsi,rsi
    // 0x665cce6  je short 0x665CCD0
    // 0x665cce8  lock dec dword ptr [rsi+8]
    // 0x665ccec  jne short 0x665CCD0
    // 0x665ccee  mov rax,[rsi]
    // 0x665ccf1  mov rax,[rax]
    // 0x665ccf4  mov rcx,rsi
    // 0x665ccf7  call qword ptr [0xF99FFA0]
    // 0x665ccfd  lock dec dword ptr [rsi+0xC]
    // 0x665cd01  jne short 0x665CCD0
    // 0x665cd03  mov rax,[rsi]
    // 0x665cd06  mov rax,[rax+8]
    // 0x665cd0a  mov rcx,rsi
    // 0x665cd0d  call qword ptr [0xF99FFA0]
    // 0x665cd13  jmp short 0x665CCD0
    // 0x665cd15  mov rsi,[rbp+0x530]
    // 0x665cd1c  test rsi,rsi
    // 0x665cd1f  je short 0x665CD4C
    // 0x665cd21  lock dec dword ptr [rsi+8]
    // 0x665cd25  jne short 0x665CD4C
    // 0x665cd27  mov rax,[rsi]
    // 0x665cd2a  mov rax,[rax]
    // 0x665cd2d  mov rcx,rsi
    // 0x665cd30  call qword ptr [0xF99FFA0]
    // 0x665cd36  lock dec dword ptr [rsi+0xC]
    // 0x665cd3a  jne short 0x665CD4C
    // 0x665cd3c  mov rax,[rsi]
    // 0x665cd3f  mov rax,[rax+8]
    // 0x665cd43  mov rcx,rsi
    // 0x665cd46  call qword ptr [0xF99FFA0]
    // 0x665cd4c  mov rsi,[rbp+0x520]
    // 0x665cd53  test rsi,rsi
    // 0x665cd56  je short 0x665CD83
    // 0x665cd58  lock dec dword ptr [rsi+8]
    // 0x665cd5c  jne short 0x665CD83
    // 0x665cd5e  mov rax,[rsi]
    // 0x665cd61  mov rax,[rax]
    // 0x665cd64  mov rcx,rsi
    // 0x665cd67  call qword ptr [0xF99FFA0]
    // 0x665cd6d  lock dec dword ptr [rsi+0xC]
    // 0x665cd71  jne short 0x665CD83
    // 0x665cd73  mov rax,[rsi]
    // 0x665cd76  mov rax,[rax+8]
    // 0x665cd7a  mov rcx,rsi
    // 0x665cd7d  call qword ptr [0xF99FFA0]
    // 0x665cd83  mov rsi,[rbp+0x510]
    // 0x665cd8a  test rsi,rsi
    // 0x665cd8d  je short 0x665CDBA
    // 0x665cd8f  lock dec dword ptr [rsi+8]
    // 0x665cd93  jne short 0x665CDBA
    // 0x665cd95  mov rax,[rsi]
    // 0x665cd98  mov rax,[rax]
    // 0x665cd9b  mov rcx,rsi
    // 0x665cd9e  call qword ptr [0xF99FFA0]
    // 0x665cda4  lock dec dword ptr [rsi+0xC]
    // 0x665cda8  jne short 0x665CDBA
    // 0x665cdaa  mov rax,[rsi]
    // 0x665cdad  mov rax,[rax+8]
    // 0x665cdb1  mov rcx,rsi
    // 0x665cdb4  call qword ptr [0xF99FFA0]
    // 0x665cdba  mov rsi,[rbp+0x4E8]
    // 0x665cdc1  test rsi,rsi
    // 0x665cdc4  je short 0x665CDF1
    // 0x665cdc6  lock dec dword ptr [rsi+8]
    // 0x665cdca  jne short 0x665CDF1
    // 0x665cdcc  mov rax,[rsi]
    // 0x665cdcf  mov rax,[rax]
    // 0x665cdd2  mov rcx,rsi
    // 0x665cdd5  call qword ptr [0xF99FFA0]
    // 0x665cddb  lock dec dword ptr [rsi+0xC]
    // 0x665cddf  jne short 0x665CDF1
    // 0x665cde1  mov rax,[rsi]
    // 0x665cde4  mov rax,[rax+8]
    // 0x665cde8  mov rcx,rsi
    // 0x665cdeb  call qword ptr [0xF99FFA0]
    // 0x665cdf1  mov rsi,[rbp+0x18]
    // 0x665cdf5  test rsi,rsi
    // 0x665cdf8  je short 0x665CE25
    // 0x665cdfa  lock dec dword ptr [rsi+8]
    // 0x665cdfe  jne short 0x665CE25
    // 0x665ce00  mov rax,[rsi]
    // 0x665ce03  mov rax,[rax]
    // 0x665ce06  mov rcx,rsi
    // 0x665ce09  call qword ptr [0xF99FFA0]
    // 0x665ce0f  lock dec dword ptr [rsi+0xC]
    // 0x665ce13  jne short 0x665CE25
    // 0x665ce15  mov rax,[rsi]
    // 0x665ce18  mov rax,[rax+8]
    // 0x665ce1c  mov rcx,rsi
    // 0x665ce1f  call qword ptr [0xF99FFA0]
    // 0x665ce25  mov rsi,[rbp-8]
    // 0x665ce29  test rsi,rsi
    // 0x665ce2c  je short 0x665CE59
    // 0x665ce2e  lock dec dword ptr [rsi+8]
    // 0x665ce32  jne short 0x665CE59
    // 0x665ce34  mov rax,[rsi]
    // 0x665ce37  mov rax,[rax]
    // 0x665ce3a  mov rcx,rsi
    // 0x665ce3d  call qword ptr [0xF99FFA0]
    // 0x665ce43  lock dec dword ptr [rsi+0xC]
    // 0x665ce47  jne short 0x665CE59
    // 0x665ce49  mov rax,[rsi]
    // 0x665ce4c  mov rax,[rax+8]
    // 0x665ce50  mov rcx,rsi
    // 0x665ce53  call qword ptr [0xF99FFA0]
    // 0x665ce59  mov rsi,[rbp-0x18]
    // 0x665ce5d  test rsi,rsi
    // 0x665ce60  je short 0x665CE8D
    // 0x665ce62  lock dec dword ptr [rsi+8]
    // 0x665ce66  jne short 0x665CE8D
    // 0x665ce68  mov rax,[rsi]
    // 0x665ce6b  mov rax,[rax]
    // 0x665ce6e  mov rcx,rsi
    // 0x665ce71  call qword ptr [0xF99FFA0]
    // 0x665ce77  lock dec dword ptr [rsi+0xC]
    // 0x665ce7b  jne short 0x665CE8D
    // 0x665ce7d  mov rax,[rsi]
    // 0x665ce80  mov rax,[rax+8]
    // 0x665ce84  mov rcx,rsi
    // 0x665ce87  call qword ptr [0xF99FFA0]
    // 0x665ce8d  mov rsi,[rbp+0x38]
    // 0x665ce91  test rsi,rsi
    // 0x665ce94  je short 0x665CEC1
    // 0x665ce96  lock dec dword ptr [rsi+8]
    // 0x665ce9a  jne short 0x665CEC1
    // 0x665ce9c  mov rax,[rsi]
    // 0x665ce9f  mov rax,[rax]
    // 0x665cea2  mov rcx,rsi
    // 0x665cea5  call qword ptr [0xF99FFA0]
    // 0x665ceab  lock dec dword ptr [rsi+0xC]
    // 0x665ceaf  jne short 0x665CEC1
    // 0x665ceb1  mov rax,[rsi]
    // 0x665ceb4  mov rax,[rax+8]
    // 0x665ceb8  mov rcx,rsi
    // 0x665cebb  call qword ptr [0xF99FFA0]
    // 0x665cec1  movzx eax,byte ptr [rbp+0xA8]
    // 0x665cec8  test al,al
    // 0x665ceca  je 0x665CF64
    // 0x665ced0  cmp byte ptr [rbp+0x88],3
    // 0x665ced7  jne short 0x665CF10
    // 0x665ced9  mov rsi,[rbp+0x80]
    // 0x665cee0  test rsi,rsi
    // 0x665cee3  je short 0x665CF10
    // 0x665cee5  lock dec dword ptr [rsi+8]
    // 0x665cee9  jne short 0x665CF10
    // 0x665ceeb  mov rax,[rsi]
    // 0x665ceee  mov rax,[rax]
    // 0x665cef1  mov rcx,rsi
    // 0x665cef4  call qword ptr [0xF99FFA0]
    // 0x665cefa  lock dec dword ptr [rsi+0xC]
    // 0x665cefe  jne short 0x665CF10
    // 0x665cf00  mov rax,[rsi]
    // 0x665cf03  mov rax,[rax+8]
    // 0x665cf07  mov rcx,rsi
    // 0x665cf0a  call qword ptr [0xF99FFA0]
    // 0x665cf10  mov rdi,[rbp+0x58]
    // 0x665cf14  test rdi,rdi
    // 0x665cf17  je short 0x665CF64
    // 0x665cf19  mov rbx,[rbp+0x60]
    // 0x665cf1d  jmp short 0x665CF23
    // 0x665cf1f  add rdi,0x28
    // 0x665cf23  cmp rdi,rbx
    // 0x665cf26  je short 0x665CF64
    // 0x665cf28  cmp byte ptr [rdi+0x18],2
    // 0x665cf2c  jne short 0x665CF1F
    // 0x665cf2e  mov rsi,[rdi+8]
    // 0x665cf32  test rsi,rsi
    // 0x665cf35  je short 0x665CF1F
    // 0x665cf37  lock dec dword ptr [rsi+8]
    // 0x665cf3b  jne short 0x665CF1F
    // 0x665cf3d  mov rax,[rsi]
    // 0x665cf40  mov rax,[rax]
    // 0x665cf43  mov rcx,rsi
    // 0x665cf46  call qword ptr [0xF99FFA0]
    // 0x665cf4c  lock dec dword ptr [rsi+0xC]
    // 0x665cf50  jne short 0x665CF1F
    // 0x665cf52  mov rax,[rsi]
    // 0x665cf55  mov rax,[rax+8]
    // 0x665cf59  mov rcx,rsi
    // 0x665cf5c  call qword ptr [0xF99FFA0]
    // 0x665cf62  jmp short 0x665CF1F
L_665cf64:
    // 0x665cf64  mov rsi,[rbp+0x28]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x28);
    // 0x665cf68  jmp 0x665D124
    goto L_665d124;
L_665d076:
    // 0x665d076  cmp byte ptr [rbp+0x538],1
    if (*reinterpret_cast<uint8_t*>(rbp + 0x538) != 1) goto L_665d11d;  // 0x665d07d  jne 0x665D11D
    // ... (cold exit path, shared_ptr releases at rbp+0x510, rbp+0x4E8)
    // 0x665d11d  mov rsi,[rbp+0x338]
    goto L_665d11d;
L_665d049:
    // 0x665d049  sub rdx,rcx
    rdx -= rcx;
    // 0x665d04c  cmp rdx,0x1000
    if (rdx < 0x1000) goto L_665d071;  // 0x665d053  jb short 0x665D071
L_665d071:
    // 0x665d071  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));  // 0x665d071  call 0xE935700
    // ... (large-block free at d049)
    goto L_665d11d;
L_665d11d:
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x338);
L_665d124:
    // 0x665d124  test rsi,rsi
    if (rsi == 0) goto L_665d154;  // 0x665d127  je short 0x665D154
    // 0x665d129  lock dec dword ptr [rsi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_665d154;  // 0x665d12d  jne short 0x665D154
    // 0x665d12f  mov rax,[rsi]
    // 0x665d132  mov rax,[rax]
    // 0x665d135  mov rcx,rsi
    // 0x665d138  call qword ptr [0xF99FFA0]
    release_ctrl_slot0(rsi);  // 0x665d138  call qword ptr [0xF99FFA0]
    // 0x665d13e  lock dec dword ptr [rsi+0xC]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_665d154;  // 0x665d142  jne short 0x665D154
    // 0x665d144  mov rax,[rsi]
    // 0x665d147  mov rax,[rax+8]
    // 0x665d14b  mov rcx,rsi
    // 0x665d14e  call qword ptr [0xF99FFA0]
    release_ctrl_slot1(rsi);  // 0x665d14e  call qword ptr [0xF99FFA0]
L_665d154:
    // 0x665d154  movaps xmm6,[rbp+0x550]
    // ... epilogue (restore xmm6-12, rsp, regs, ret)
    // 0x665d19d  ret
    return ret(kC04ContNextChunk);

L_665d42c:
    // 0x665d42c  mov rcx,r15
    rcx = r15;
    // 0x665d42f  call 0x9BC830
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));  // 0x665d42f  call 0x9BC830
    // 0x665d434  nop
    // 0x665d435  jmp 0x665C83D
    goto L_665c83d;

L_665d43a:
    // 0x665d43a  mov qword ptr [rsp+0x20],0
    // 0x665d443  xor ecx,ecx
    // 0x665d445  xor edx,edx
    // 0x665d447  xor r8d,r8d
    // 0x665d44a  xor r9d,r9d
    // 0x665d44d  call qword ptr [0xF9A8C78]
    // 0x665d453  lea rcx,[0x129C13C0]
    // ... (cold init, outside chunk boundary)
    goto L_665d11d;

L_665d426:
    // 0x665d426  call 0x1166E0  (boundary, outside chunk)
    goto L_665d11d;

L_665d828:
    // 0x665d828  lea rcx,[0x129F9F38]
    // 0x665d82f  call 0xE938CB0
    // 0x665d834  cmp dword ptr [0x129F9F38],0xFFFFFFFF
    // 0x665d83b  jne 0x665852A
    // ... cold init path (FogColor hash init)
    // 0x665d8ad  jne 0x665854F
    goto L_665d89a;

L_665d89a:
    // 0x665d89a  lea rcx,[0x129F9F48]
    // 0x665d8a1  call 0xE938CB0
    // 0x665d8a6  cmp dword ptr [0x129F9F48],0xFFFFFFFF
    // 0x665d8ad  jne 0x665854F
    goto L_665d8b2_placeholder;

L_665d8b2_placeholder:
    return ret(kC04ContNextChunk);
}
} // namespace framebuilder
} // namespace native
