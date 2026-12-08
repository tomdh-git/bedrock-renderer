// LIFT 0xbc9c990 size 0x7c7 1.26.62.01 sub_bc9c990
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc9c990.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

// Forward declarations of callees (signatures matched to call setup in the listing).
extern "C" std::uintptr_t sub_6760450(void*, void*);
extern "C" std::uintptr_t sub_56b8630(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_e869ff0(void*, void*);
extern "C" std::uintptr_t sub_bc039a0(void*, void*, void*, void*, void*, void*);
extern "C" std::uintptr_t sub_568ad40(void*, void*);
extern "C" std::uintptr_t sub_bc04bb0(void*, void*, void*);
extern "C" std::uintptr_t sub_76a8a0(void*, void*);
extern "C" std::uintptr_t sub_bc054a0(void*, void*);
extern "C" std::uintptr_t sub_bc9d350(void*, void*, std::uintptr_t);
extern "C" void sub_e935700(std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_bc03cd0(void*);
extern "C" std::uintptr_t sub_56c9740(void*);
extern "C" void sub_78ed0();

static_assert(offsetof(native::helpers::sub_bc9c990_rbp, f6c8) == 0x6c8, "sub_bc9c990 frame layout");

namespace native::helpers {

LIFT_FN(sub_bc9c990, "sub_bc9c990", 0xbc9c990, sub_bc9c990, nullptr);

// Verbatim call instructions from the disassembly of [0xbc9c990, 0xbc9d157) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc9c9cd  call 0x6760450
0xbc9cb8a  call 0x56B8630
0xbc9cc47  call 0xE869FF0
0xbc9cc9b  call 0xBC039A0
0xbc9ccc5  call qword ptr [0xF99FFA0]
0xbc9ccdb  call qword ptr [0xF99FFA0]
0xbc9cd27  call qword ptr [0xF99FFA0]
0xbc9cd3d  call qword ptr [0xF99FFA0]
0xbc9cd89  call 0x568AD40
0xbc9cda1  call 0xBC04BB0
0xbc9cdfb  call 0x76A8A0
0xbc9cf1e  call 0xBC054A0
0xbc9cfd4  call 0xBC9D350
0xbc9d01a  call 0xE935700
0xbc9d043  call 0xBC03CD0
0xbc9d068  call qword ptr [0xF99FFA0]
0xbc9d075  call 0xBC03CD0
0xbc9d0ba  call 0xE935700
0xbc9d106  call 0xE935700
0xbc9d123  call 0x56C9740
0xbc9d138  call 0x78ED0
0xbc9d150  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbc9c990, 0xbc9d157) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uintptr_t sub_bc9c990(void* a0, const void* a1, void* a2, void* a3,
                           void* a4, void* a5, void* a6, void* a7,
                           void* a8, void* a9) {
    alignas(16) std::uint8_t frame[0xF00] = {};
    std::uint8_t* const rbp = frame + 0x80;
    std::uint8_t idx = 0;
    void* rdxv = nullptr;
    std::uint8_t* rbxv = nullptr;
    std::uint8_t* begin = nullptr;
    std::uint8_t* vend = nullptr;
    std::uint8_t* a3b = nullptr;
    std::uint8_t* cb = nullptr;
    std::uint8_t* rdi = nullptr;
    std::uint64_t rcxv = 0;
    std::uint64_t raxv = 0;
    std::uint64_t freesz = 0;
    std::uint8_t* freep = nullptr;
    std::uint8_t* allocbase = nullptr;

    // 0xbc9c990..0xbc9cbb3: basic block 0
    // 0xbc9c990  push rbp
    // 0xbc9c991  push r14
    // 0xbc9c993  push rsi
    // 0xbc9c994  push rdi
    // 0xbc9c995  push rbx
    // 0xbc9c996  sub rsp,0xE00
    // 0xbc9c99d  lea rbp,[rsp+0x80]
    // 0xbc9c9a5  mov qword ptr [rbp+0xD78],0xFFFFFFFFFFFFFFFE
    // 0xbc9c9b0  mov rbx,r9
    // 0xbc9c9b3  mov r14,rdx
    // 0xbc9c9b6  mov rsi,rcx
    // 0xbc9c9b9  mov byte ptr [rbp+0xA78],0xFF
    // 0xbc9c9c0  lea rdi,[rbp+0xA38]
    // 0xbc9c9c7  mov rcx,rdi
    // 0xbc9c9ca  mov rdx,r8
    // 0xbc9c9cd  call 0x6760450
    // 0xbc9c9d2  nop
    // 0xbc9c9d3  movups xmm0,[r14]
    // 0xbc9c9d7  movaps [rbp+0xA80],xmm0
    // 0xbc9c9de  movups xmm0,[r14+0x10]
    // 0xbc9c9e3  movaps [rbp+0xA90],xmm0
    // 0xbc9c9ea  movups xmm0,[r14+0x20]
    // 0xbc9c9ef  movaps [rbp+0xAA0],xmm0
    // 0xbc9c9f6  movups xmm0,[r14+0x30]
    // 0xbc9c9fb  movaps [rbp+0xAB0],xmm0
    // 0xbc9ca02  movups xmm0,[r14+0x40]
    // 0xbc9ca07  movaps [rbp+0xAC0],xmm0
    // 0xbc9ca0e  movups xmm0,[r14+0x50]
    // 0xbc9ca13  movaps [rbp+0xAD0],xmm0
    // 0xbc9ca1a  movups xmm0,[r14+0x60]
    // 0xbc9ca1f  movaps [rbp+0xAE0],xmm0
    // 0xbc9ca26  movups xmm0,[r14+0x70]
    // 0xbc9ca2b  movaps [rbp+0xAF0],xmm0
    // 0xbc9ca32  movups xmm0,[r14+0x80]
    // 0xbc9ca3a  movaps [rbp+0xB00],xmm0
    // 0xbc9ca41  mov eax,[r14+0x90]
    // 0xbc9ca48  mov [rbp+0xB10],eax
    // 0xbc9ca4e  movups xmm0,[r14+0x94]
    // 0xbc9ca56  movups [rbp+0xB14],xmm0
    // 0xbc9ca5d  movups xmm0,[r14+0xA4]
    // 0xbc9ca65  movups [rbp+0xB24],xmm0
    // 0xbc9ca6c  movups xmm0,[r14+0xB4]
    // 0xbc9ca74  movups [rbp+0xB34],xmm0
    // 0xbc9ca7b  movups xmm0,[r14+0xC4]
    // 0xbc9ca83  movups [rbp+0xB44],xmm0
    // 0xbc9ca8a  movups xmm0,[r14+0xD4]
    // 0xbc9ca92  movups [rbp+0xB54],xmm0
    // 0xbc9ca99  movups xmm0,[r14+0xE4]
    // 0xbc9caa1  movups [rbp+0xB64],xmm0
    // 0xbc9caa8  movups xmm0,[r14+0xF4]
    // 0xbc9cab0  movups [rbp+0xB74],xmm0
    // 0xbc9cab7  movups xmm0,[r14+0x104]
    // 0xbc9cabf  movups [rbp+0xB84],xmm0
    // 0xbc9cac6  movups xmm0,[r14+0x114]
    // 0xbc9cace  movups [rbp+0xB94],xmm0
    // 0xbc9cad5  movups xmm0,[r14+0x124]
    // 0xbc9cadd  movups [rbp+0xBA4],xmm0
    // 0xbc9cae4  mov eax,[r14+0x134]
    // 0xbc9caeb  mov [rbp+0xBB4],eax
    // 0xbc9caf1  movzx eax,byte ptr [r14+0x138]
    // 0xbc9caf9  mov [rbp+0xBB8],al
    // 0xbc9caff  movups xmm0,[r14+0x13C]
    // 0xbc9cb07  movups [rbp+0xBBC],xmm0
    // 0xbc9cb0e  movups xmm0,[r14+0x14C]
    // 0xbc9cb16  movups xmm1,[r14+0x15C]
    // 0xbc9cb1e  movups xmm2,[r14+0x16B]
    // 0xbc9cb26  movups [rbp+0xBCC],xmm0
    // 0xbc9cb2d  movups [rbp+0xBDC],xmm1
    // 0xbc9cb34  movups [rbp+0xBEB],xmm2
    // 0xbc9cb3b  mov rax,[rbx]
    // 0xbc9cb3e  mov [rbp+0x6C8],rax
    // 0xbc9cb45  xorps xmm0,xmm0
    // 0xbc9cb48  movups [rbp+0x6D0],xmm0
    // 0xbc9cb4f  mov qword ptr [rbp+0x6E0],0
    // 0xbc9cb5a  lea r8,[rbx+8]
    // 0xbc9cb5e  lea r9,[rbx+0x10]
    // 0xbc9cb62  mov rax,[rbx+0x10]
    // 0xbc9cb66  sub rax,[rbx+8]
    // 0xbc9cb6a  sar rax,3
    // 0xbc9cb6e  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0xbc9cb78  imul rdx,rax
    // 0xbc9cb7c  mov byte ptr [rbp+0xD76],1
    // 0xbc9cb83  lea rcx,[rbp+0x6C8]
    // 0xbc9cb8a  call 0x56B8630
    // 0xbc9cb8f  nop
    // 0xbc9cb90  mov r14,[rbp+0xDD0]
    // 0xbc9cb97  mov rax,[rbx+0x20]
    // 0xbc9cb9b  mov [rbp+0x6E8],rax
    // 0xbc9cba2  mov byte ptr [rbp+0x700],0xFF
    // 0xbc9cba9  movzx eax,byte ptr [rbx+0x38]
    // 0xbc9cbad  cmp rax,3
    // 0xbc9cbb1  ja short 0xBC9CC15
    // -> if *u8(a3+0x38) >u 0x3 goto L_0xbc9cc15
    // -> if *u8(a3+0x38) <=u 0x3 goto L_0xbc9cbb3
    L_0xbc9c990:;
    {
        std::uint64_t* const a3u = reinterpret_cast<std::uint64_t*>(a3);
        std::uint8_t* const a3b = reinterpret_cast<std::uint8_t*>(a3);
        *reinterpret_cast<std::uint64_t*>(rbp + 0xD78) = 0xFFFFFFFFFFFFFFFEull;
        *reinterpret_cast<std::uint8_t*>(rbp + 0xA78) = 0xFF;
        sub_6760450(rbp + 0xA38, a2);
        std::memcpy(rbp + 0xA80, a1, 0x17B);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x6C8) = a3u[0];
        std::memset(rbp + 0x6D0, 0, 0x10);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x6E0) = 0;
        const std::uint64_t rax = static_cast<std::uint64_t>(
            static_cast<std::int64_t>(a3u[2] - a3u[1]) >> 3);
        const std::uint64_t rdx = 0xCCCCCCCCCCCCCCCDull * rax;
        *reinterpret_cast<std::uint8_t*>(rbp + 0xD76) = 1;
        sub_56b8630(rbp + 0x6C8, rdx, reinterpret_cast<std::uintptr_t>(a3u + 1), reinterpret_cast<std::uintptr_t>(a3u + 2));
        *reinterpret_cast<std::uint64_t*>(rbp + 0x6E8) = a3u[4];
        *reinterpret_cast<std::uint8_t*>(rbp + 0x700) = 0xFF;
        idx = *reinterpret_cast<std::uint8_t*>(a3b + 0x38);
    }
    if (idx > 3u) goto L_0xbc9cc15;

    // 0xbc9cbb3..0xbc9cbcf: basic block 1
    // 0xbc9cbb3  lea rdx,[rbp+0x6F0]
    // 0xbc9cbba  lea rcx,[rbx+0x28]
    // 0xbc9cbbe  lea r8,[0xF44B550]
    // 0xbc9cbc5  movsxd r9,[r8+rax*4]
    // 0xbc9cbc9  add r9,r8
    // 0xbc9cbcc  jmp r9
    // -> if switch@bc9cbcc index in [1] goto L_0xbc9cbcf
    // -> if switch@bc9cbcc index in [2] goto L_0xbc9cbdb
    // -> if switch@bc9cbcc index in [3] goto L_0xbc9cbe3
    // -> if switch@bc9cbcc index in [0] goto L_0xbc9cc0f
    L_0xbc9cbb3:;
    switch (idx) {
        case 1: goto L_0xbc9cbcf;
        case 2: goto L_0xbc9cbdb;
        case 3: goto L_0xbc9cbe3;
        default: goto L_0xbc9cc0f;
    }

    // 0xbc9cbcf..0xbc9cbdb: basic block 2
    // 0xbc9cbcf  mov rcx,[rcx]
    // 0xbc9cbd2  mov [rbp+0x6F0],rcx
    // 0xbc9cbd9  jmp short 0xBC9CC0F
    // -> if jmp goto L_0xbc9cc0f
    L_0xbc9cbcf:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x6F0) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a3) + 0x28);
    goto L_0xbc9cc0f;

    // 0xbc9cbdb..0xbc9cbe3: basic block 3
    // 0xbc9cbdb  movups xmm0,[rcx]
    // 0xbc9cbde  movups [rdx],xmm0
    // 0xbc9cbe1  jmp short 0xBC9CC0F
    // -> if jmp goto L_0xbc9cc0f
    L_0xbc9cbdb:;
    std::memcpy(rbp + 0x6F0, reinterpret_cast<std::uint8_t*>(a3) + 0x28, 0x10);
    goto L_0xbc9cc0f;

    // 0xbc9cbe3..0xbc9cbf2: basic block 4
    // 0xbc9cbe3  xorps xmm0,xmm0
    // 0xbc9cbe6  movups [rdx],xmm0
    // 0xbc9cbe9  mov rdx,[rbx+0x30]
    // 0xbc9cbed  test rdx,rdx
    // 0xbc9cbf0  je short 0xBC9CBFC
    // -> if *(a3+0x30) == 0 goto L_0xbc9cbfc
    // -> if *(a3+0x30) != 0 goto L_0xbc9cbf2
    L_0xbc9cbe3:;
    std::memset(rbp + 0x6F0, 0, 0x10);
    rdxv = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a3) + 0x30);
    if (rdxv == nullptr) goto L_0xbc9cbfc;

    // 0xbc9cbf2..0xbc9cbfc: basic block 5
    // 0xbc9cbf2  lock inc dword ptr [rdx+8]
    // 0xbc9cbf6  mov rdx,[rbx+0x30]
    // 0xbc9cbfa  jmp short 0xBC9CBFE
    // -> if jmp goto L_0xbc9cbfe
    L_0xbc9cbf2:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        static_cast<std::uint8_t*>(rdxv) + 8));
    rdxv = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a3) + 0x30);
    goto L_0xbc9cbfe;

    // 0xbc9cbfc..0xbc9cbfe: basic block 6
    // 0xbc9cbfc  xor edx,edx
    // -> if fallthrough goto L_0xbc9cbfe
    L_0xbc9cbfc:;
    rdxv = nullptr;

    // 0xbc9cbfe..0xbc9cc0f: basic block 7
    // 0xbc9cbfe  mov rcx,[rcx]
    // 0xbc9cc01  mov [rbp+0x6F0],rcx
    // 0xbc9cc08  mov [rbp+0x6F8],rdx
    // -> if fallthrough goto L_0xbc9cc0f
    L_0xbc9cbfe:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x6F0) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a3) + 0x28);
    *reinterpret_cast<void**>(rbp + 0x6F8) = rdxv;

    // 0xbc9cc0f..0xbc9cc15: basic block 8
    // 0xbc9cc0f  mov [rbp+0x700],al
    // -> if fallthrough goto L_0xbc9cc15
    L_0xbc9cc0f:;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x700) = idx;

    // 0xbc9cc15..0xbc9ccaa: basic block 9
    // 0xbc9cc15  mov rax,[rbx+0x50]
    // 0xbc9cc19  mov [rbp+0x718],rax
    // 0xbc9cc20  movups xmm0,[rbx+0x40]
    // 0xbc9cc24  movups [rbp+0x708],xmm0
    // 0xbc9cc2b  mov rax,[r14]
    // 0xbc9cc2e  mov [rbp+0x2C0],rax
    // 0xbc9cc35  lea rcx,[rbp+0x2C8]
    // 0xbc9cc3c  lea rdx,[r14+8]
    // 0xbc9cc40  mov byte ptr [rbp+0xD77],1
    // 0xbc9cc47  call 0xE869FF0
    // 0xbc9cc4c  nop
    // 0xbc9cc4d  mov rax,[rbp+0xDD8]
    // 0xbc9cc54  add rax,8
    // 0xbc9cc58  mov rcx,[r14+0x80]
    // 0xbc9cc5f  mov [rbp+0x340],rcx
    // 0xbc9cc66  mov qword ptr [r14+0x80],0
    // 0xbc9cc71  mov byte ptr [rbp+0xD77],0
    // 0xbc9cc78  mov [rsp+0x28],rdi
    // 0xbc9cc7d  mov [rsp+0x20],rax
    // 0xbc9cc82  lea rcx,[rbp-0x50]
    // 0xbc9cc86  lea rdx,[rbp+0x2C0]
    // 0xbc9cc8d  lea r8,[rbp+0x6C8]
    // 0xbc9cc94  lea r9,[rbp+0xA80]
    // 0xbc9cc9b  call 0xBC039A0
    // 0xbc9cca0  nop
    // 0xbc9cca1  cmp byte ptr [rbp+0x700],3
    // 0xbc9cca8  jne short 0xBC9CCE1
    // -> if ? != 0x3 goto L_0xbc9cce1
    // -> if ? == 0x3 goto L_0xbc9ccaa
    L_0xbc9cc15:;
    {
        std::uint8_t* const a3b2 = reinterpret_cast<std::uint8_t*>(a3);
        std::uint8_t* const a4b = static_cast<std::uint8_t*>(a4);
        std::uint8_t* const a5b = static_cast<std::uint8_t*>(a5);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x718) =
            *reinterpret_cast<std::uint64_t*>(a3b2 + 0x50);
        std::memcpy(rbp + 0x708, a3b2 + 0x40, 0x10);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x2C0) =
            *reinterpret_cast<std::uint64_t*>(a4b);
        sub_e869ff0(rbp + 0x2C8, a4b + 8);
        std::uint8_t* const rax5 = a5b + 8;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x340) =
            *reinterpret_cast<std::uint64_t*>(a4b + 0x80);
        *reinterpret_cast<std::uint64_t*>(a4b + 0x80) = 0;
        *reinterpret_cast<std::uint8_t*>(rbp + 0xD77) = 0;
        sub_bc039a0(rbp - 0x50, rbp + 0x2C0, rbp + 0x6C8, rbp + 0xA80,
                    rax5, rbp + 0xA38);
    }
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x700) != 3) goto L_0xbc9cce1;

    // 0xbc9ccaa..0xbc9ccb6: basic block 10
    // 0xbc9ccaa  mov rdi,[rbp+0x6F8]
    // 0xbc9ccb1  test rdi,rdi
    // 0xbc9ccb4  je short 0xBC9CCE1
    // -> if ? == 0 goto L_0xbc9cce1
    // -> if ? != 0 goto L_0xbc9ccb6
    L_0xbc9ccaa:;
    cb = *reinterpret_cast<std::uint8_t**>(rbp + 0x6F8);
    if (cb == nullptr) goto L_0xbc9cce1;

    // 0xbc9ccb6..0xbc9ccbc: basic block 11
    // 0xbc9ccb6  lock dec dword ptr [rdi+8]
    // 0xbc9ccba  jne short 0xBC9CCE1
    // -> if (Dec ?) != 0 goto L_0xbc9cce1
    // -> if (Dec ?) == 0 goto L_0xbc9ccbc
    L_0xbc9ccb6:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(cb + 8)) != 0)
        goto L_0xbc9cce1;

    // 0xbc9ccbc..0xbc9ccd1: basic block 12
    // 0xbc9ccbc  mov rax,[rdi]
    // 0xbc9ccbf  mov rax,[rax]
    // 0xbc9ccc2  mov rcx,rdi
    // 0xbc9ccc5  call qword ptr [0xF99FFA0]
    // 0xbc9cccb  lock dec dword ptr [rdi+0xC]
    // 0xbc9cccf  jne short 0xBC9CCE1
    // -> if (Dec ?) != 0 goto L_0xbc9cce1
    // -> if (Dec ?) == 0 goto L_0xbc9ccd1
    L_0xbc9ccbc:;
    {
        void* const vt = *reinterpret_cast<void**>(cb);
        void (*const fn)(void*) =
            reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(vt));
        fn(cb);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(cb + 0xC)) != 0)
        goto L_0xbc9cce1;

    // 0xbc9ccd1..0xbc9cce1: basic block 13
    // 0xbc9ccd1  mov rax,[rdi]
    // 0xbc9ccd4  mov rax,[rax+8]
    // 0xbc9ccd8  mov rcx,rdi
    // 0xbc9ccdb  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc9cce1
    L_0xbc9ccd1:;
    {
        void* const vt = *reinterpret_cast<void**>(cb);
        void (*const fn)(void*) = reinterpret_cast<void(*)(void*)>(
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vt) + 8));
        fn(cb);
    }

    // 0xbc9cce1..0xbc9cced: basic block 14
    // 0xbc9cce1  mov rbx,[rbp+0x6D0]
    // 0xbc9cce8  test rbx,rbx
    // 0xbc9cceb  je short 0xBC9CD45
    // -> if ? == 0 goto L_0xbc9cd45
    // -> if ? != 0 goto L_0xbc9cced
    L_0xbc9cce1:;
    rbxv = *reinterpret_cast<std::uint8_t**>(rbp + 0x6D0);
    if (rbxv == nullptr) goto L_0xbc9cd45;

    // 0xbc9cced..0xbc9ccf6: basic block 15
    // 0xbc9cced  mov r14,[rbp+0x6D8]
    // 0xbc9ccf4  jmp short 0xBC9CD04
    // -> if jmp goto L_0xbc9cd04
    L_0xbc9cced:;
    vend = *reinterpret_cast<std::uint8_t**>(rbp + 0x6D8);
    goto L_0xbc9cd04;

    // 0xbc9ccf6..0xbc9cd00: basic block 16
    // 0xbc9ccf6  nop [rax+rax]
    // -> if fallthrough goto L_0xbc9cd00
    L_0xbc9ccf6:;
    // alignment nop; no effect

    // 0xbc9cd00..0xbc9cd04: basic block 17
    // 0xbc9cd00  add rbx,0x28
    // -> if fallthrough goto L_0xbc9cd04
    L_0xbc9cd00:;
    rbxv += 0x28;

    // 0xbc9cd04..0xbc9cd09: basic block 18
    // 0xbc9cd04  cmp rbx,r14
    // 0xbc9cd07  je short 0xBC9CD45
    // -> if ? == ? goto L_0xbc9cd45
    // -> if ? != ? goto L_0xbc9cd09
    L_0xbc9cd04:;
    if (rbxv == vend) goto L_0xbc9cd45;

    // 0xbc9cd09..0xbc9cd0f: basic block 19
    // 0xbc9cd09  cmp byte ptr [rbx+0x18],2
    // 0xbc9cd0d  jne short 0xBC9CD00
    // -> if ? != 0x2 goto L_0xbc9cd00
    // -> if ? == 0x2 goto L_0xbc9cd0f
    L_0xbc9cd09:;
    if (*reinterpret_cast<std::uint8_t*>(rbxv + 0x18) != 2) goto L_0xbc9cd00;

    // 0xbc9cd0f..0xbc9cd18: basic block 20
    // 0xbc9cd0f  mov rdi,[rbx+8]
    // 0xbc9cd13  test rdi,rdi
    // 0xbc9cd16  je short 0xBC9CD00
    // -> if ? == 0 goto L_0xbc9cd00
    // -> if ? != 0 goto L_0xbc9cd18
    L_0xbc9cd0f:;
    cb = *reinterpret_cast<std::uint8_t**>(rbxv + 8);
    if (cb == nullptr) goto L_0xbc9cd00;

    // 0xbc9cd18..0xbc9cd1e: basic block 21
    // 0xbc9cd18  lock dec dword ptr [rdi+8]
    // 0xbc9cd1c  jne short 0xBC9CD00
    // -> if (Dec ?) != 0 goto L_0xbc9cd00
    // -> if (Dec ?) == 0 goto L_0xbc9cd1e
    L_0xbc9cd18:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(cb + 8)) != 0)
        goto L_0xbc9cd00;

    // 0xbc9cd1e..0xbc9cd33: basic block 22
    // 0xbc9cd1e  mov rax,[rdi]
    // 0xbc9cd21  mov rax,[rax]
    // 0xbc9cd24  mov rcx,rdi
    // 0xbc9cd27  call qword ptr [0xF99FFA0]
    // 0xbc9cd2d  lock dec dword ptr [rdi+0xC]
    // 0xbc9cd31  jne short 0xBC9CD00
    // -> if (Dec ?) != 0 goto L_0xbc9cd00
    // -> if (Dec ?) == 0 goto L_0xbc9cd33
    L_0xbc9cd1e:;
    {
        void* const vt = *reinterpret_cast<void**>(cb);
        void (*const fn)(void*) =
            reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(vt));
        fn(cb);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(cb + 0xC)) != 0)
        goto L_0xbc9cd00;

    // 0xbc9cd33..0xbc9cd45: basic block 23
    // 0xbc9cd33  mov rax,[rdi]
    // 0xbc9cd36  mov rax,[rax+8]
    // 0xbc9cd3a  mov rcx,rdi
    // 0xbc9cd3d  call qword ptr [0xF99FFA0]
    // 0xbc9cd43  jmp short 0xBC9CD00
    // -> if jmp goto L_0xbc9cd00
    L_0xbc9cd33:;
    {
        void* const vt = *reinterpret_cast<void**>(cb);
        void (*const fn)(void*) = reinterpret_cast<void(*)(void*)>(
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vt) + 8));
        fn(cb);
    }
    goto L_0xbc9cd00;

    // 0xbc9cd45..0xbc9cd55: basic block 24
    // 0xbc9cd45  mov rbx,[rbp+0x90]
    // 0xbc9cd4c  test rbx,rbx
    // 0xbc9cd4f  je 0xBC9D0BF
    // -> if ? == 0 goto L_0xbc9d0bf
    // -> if ? != 0 goto L_0xbc9cd55
    L_0xbc9cd45:;
    rbxv = *reinterpret_cast<std::uint8_t**>(rbp + 0x90);
    if (rbxv == nullptr) goto L_0xbc9d0bf;

    // 0xbc9cd55..0xbc9cd6a: basic block 25
    // 0xbc9cd55  mov rdi,[rbp+0xDE0]
    // 0xbc9cd5c  mov rax,[rdi+0x10]
    // 0xbc9cd60  cmp qword ptr [rdi+0x18],0x10
    // 0xbc9cd65  mov rcx,rdi
    // 0xbc9cd68  jb short 0xBC9CD6D
    // -> if ? <u 0x10 goto L_0xbc9cd6d
    // -> if ? >=u 0x10 goto L_0xbc9cd6a
    L_0xbc9cd55:;
    rdi = static_cast<std::uint8_t*>(a6);
    rcxv = reinterpret_cast<std::uint64_t>(rdi);
    raxv = *reinterpret_cast<std::uint64_t*>(rdi + 0x10);
    if (*reinterpret_cast<std::uint64_t*>(rdi + 0x18) < 0x10) goto L_0xbc9cd6d;

    // 0xbc9cd6a..0xbc9cd6d: basic block 26
    // 0xbc9cd6a  mov rcx,[rdi]
    // -> if fallthrough goto L_0xbc9cd6d
    L_0xbc9cd6a:;
    rcxv = *reinterpret_cast<std::uint64_t*>(rdi);

    // 0xbc9cd6d..0xbc9cdd1: basic block 27
    // 0xbc9cd6d  mov [rbp+0xD30],rcx
    // 0xbc9cd74  mov [rbp+0xD38],rax
    // 0xbc9cd7b  lea rcx,[rbp+0xCE0]
    // 0xbc9cd82  lea rdx,[rbp+0xD30]
    // 0xbc9cd89  call 0x568AD40
    // 0xbc9cd8e  nop
    // 0xbc9cd8f  lea rcx,[rbp+0x6C8]
    // 0xbc9cd96  lea rdx,[rbp+0xCE0]
    // 0xbc9cd9d  lea r8,[rbp-0x50]
    // 0xbc9cda1  call 0xBC04BB0
    // 0xbc9cda6  nop
    // 0xbc9cda7  lea rax,[0xF44B510]
    // 0xbc9cdae  mov [rbp+0xCA0],rax
    // 0xbc9cdb5  lea rcx,[rbp+0xCA0]
    // 0xbc9cdbc  mov [rbp+0xCD8],rcx
    // 0xbc9cdc3  cmp qword ptr [rbp+0xA30],0
    // 0xbc9cdcb  jne 0xBC9D138
    // -> if ? != 0x0 goto L_0xbc9d138
    // -> if ? == 0x0 goto L_0xbc9cdd1
    L_0xbc9cd6d:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xD30) = rcxv;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xD38) = raxv;
    sub_568ad40(rbp + 0xCE0, rbp + 0xD30);
    sub_bc04bb0(rbp + 0x6C8, rbp + 0xCE0, rbp - 0x50);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xCA0) =
        static_cast<std::uint64_t>(native::imageBase()) + 0xF44B510;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xCD8) =
        reinterpret_cast<std::uint64_t>(rbp + 0xCA0);
    if (*reinterpret_cast<std::uint64_t*>(rbp + 0xA30) != 0) goto L_0xbc9d138;

    // 0xbc9cdd1..0xbc9cfe7: basic block 28
    // 0xbc9cdd1  lea rcx,[rbp+0x9F8]
    // 0xbc9cdd8  mov [rbp+0x9F8],rax
    // 0xbc9cddf  mov [rbp+0xA30],rcx
    // 0xbc9cde6  mov qword ptr [rbp+0xCD8],0
    // 0xbc9cdf1  lea rcx,[rbp+0xD40]
    // 0xbc9cdf8  mov rdx,rdi
    // 0xbc9cdfb  call 0x76A8A0
    // 0xbc9ce00  nop
    // 0xbc9ce01  mov rcx,[rbp+0xDF8]
    // 0xbc9ce08  mov rdx,[rbp+0xDF0]
    // 0xbc9ce0f  mov r8,[rbp+0xDE8]
    // 0xbc9ce16  mov rdi,[rbp+0xD40]
    // 0xbc9ce1d  mov r9,[rbp+0xD48]
    // 0xbc9ce24  mov rax,[rbp+0xD60]
    // 0xbc9ce2b  mov qword ptr [rbp+0xD60],0xF
    // 0xbc9ce36  mov byte ptr [rbp+0xD48],0
    // 0xbc9ce3d  mov qword ptr [rbp+0xD28],0
    // 0xbc9ce48  mov [rbp+0xD08],r9
    // 0xbc9ce4f  mov [rbp+0xD00],rdi
    // 0xbc9ce56  mov qword ptr [rbp+0xD18],0
    // 0xbc9ce61  mov qword ptr [rbp+0xD20],0xF
    // 0xbc9ce6c  mov byte ptr [rbp+0xD08],0
    // 0xbc9ce73  mov r10,[rcx+0x20]
    // 0xbc9ce77  mov [rbp+0xC58],r10
    // 0xbc9ce7e  movups xmm0,[rcx]
    // 0xbc9ce81  movups xmm1,[rcx+0x10]
    // 0xbc9ce85  movups [rbp+0xC48],xmm1
    // 0xbc9ce8c  movups [rbp+0xC38],xmm0
    // 0xbc9ce93  mov rcx,[rdx+0x20]
    // 0xbc9ce97  mov [rbp+0xC80],rcx
    // 0xbc9ce9e  movups xmm0,[rdx]
    // 0xbc9cea1  movups xmm1,[rdx+0x10]
    // 0xbc9cea5  movups [rbp+0xC70],xmm1
    // 0xbc9ceac  movups [rbp+0xC60],xmm0
    // 0xbc9ceb3  mov rcx,[r8+0x10]
    // 0xbc9ceb7  mov [rbp+0xC98],rcx
    // 0xbc9cebe  movups xmm0,[r8]
    // 0xbc9cec2  movups [rbp+0xC88],xmm0
    // 0xbc9cec9  mov qword ptr [rbp+0xC30],0
    // 0xbc9ced4  mov [rbp+0xC10],r9
    // 0xbc9cedb  movups xmm0,[rbp+0xD50]
    // 0xbc9cee2  mov rcx,[rbp+0xD50]
    // 0xbc9cee9  mov qword ptr [rbp+0xD58],0
    // 0xbc9cef4  mov [rbp+0xD10],rcx
    // 0xbc9cefb  movups [rbp+0xC18],xmm0
    // 0xbc9cf02  mov [rbp+0xC28],rax
    // 0xbc9cf09  mov [rbp+0xC08],rdi
    // 0xbc9cf10  lea rcx,[rbp+0x2C0]
    // 0xbc9cf17  lea rdx,[rbp+0x6C8]
    // 0xbc9cf1e  call 0xBC054A0
    // 0xbc9cf23  nop
    // 0xbc9cf24  lea rax,[rbp+0xC38]
    // 0xbc9cf2b  mov qword ptr [rbp+0x658],0
    // 0xbc9cf36  movups xmm0,[rax-0x28]
    // 0xbc9cf3a  movups xmm1,[rax-0x18]
    // 0xbc9cf3e  movups [rbp+0x638],xmm0
    // 0xbc9cf45  movups [rbp+0x648],xmm1
    // 0xbc9cf4c  mov qword ptr [rbp+0xC20],0
    // 0xbc9cf57  mov qword ptr [rbp+0xC28],0xF
    // 0xbc9cf62  mov byte ptr [rbp+0xC10],0
    // 0xbc9cf69  mov [rbp+0x630],rdi
    // 0xbc9cf70  mov rcx,[rax+0x20]
    // 0xbc9cf74  mov [rbp+0x680],rcx
    // 0xbc9cf7b  movups xmm0,[rax]
    // 0xbc9cf7e  movups xmm1,[rax+0x10]
    // 0xbc9cf82  movups [rbp+0x670],xmm1
    // 0xbc9cf89  movups [rbp+0x660],xmm0
    // 0xbc9cf90  movups xmm0,[rax+0x28]
    // 0xbc9cf94  movups xmm1,[rax+0x38]
    // 0xbc9cf98  movups [rbp+0x688],xmm0
    // 0xbc9cf9f  movups [rbp+0x698],xmm1
    // 0xbc9cfa6  mov rcx,[rax+0x48]
    // 0xbc9cfaa  mov [rbp+0x6A8],rcx
    // 0xbc9cfb1  movups xmm0,[rax+0x50]
    // 0xbc9cfb5  movups [rbp+0x6B0],xmm0
    // 0xbc9cfbc  mov rax,[rax+0x60]
    // 0xbc9cfc0  mov [rbp+0x6C0],rax
    // 0xbc9cfc7  lea rdx,[rbp+0x2C0]
    // 0xbc9cfce  mov rcx,rsi
    // 0xbc9cfd1  xor r8d,r8d
    // 0xbc9cfd4  call 0xBC9D350
    // 0xbc9cfd9  nop
    // 0xbc9cfda  mov rax,[rbp+0x650]
    // 0xbc9cfe1  cmp rax,0x10
    // 0xbc9cfe5  jb short 0xBC9D01F
    // -> if ? <u 0x10 goto L_0xbc9d01f
    // -> if ? >=u 0x10 goto L_0xbc9cfe7
    L_0xbc9cdd1:;
    {
        const std::uint64_t vt = *reinterpret_cast<std::uint64_t*>(rbp + 0xCA0);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x9F8) = vt;
        *reinterpret_cast<std::uint64_t*>(rbp + 0xA30) =
            reinterpret_cast<std::uint64_t>(rbp + 0x9F8);
        *reinterpret_cast<std::uint64_t*>(rbp + 0xCD8) = 0;
        sub_76a8a0(rbp + 0xD40, rdi);

        std::uint8_t* const pa9 = static_cast<std::uint8_t*>(a9);
        std::uint8_t* const pa8 = static_cast<std::uint8_t*>(a8);
        std::uint8_t* const pa7 = static_cast<std::uint8_t*>(a7);
        rdi = *reinterpret_cast<std::uint8_t**>(rbp + 0xD40);
        const std::uint64_t r9v = *reinterpret_cast<std::uint64_t*>(rbp + 0xD48);
        const std::uint64_t raxv2 = *reinterpret_cast<std::uint64_t*>(rbp + 0xD60);
        *reinterpret_cast<std::uint64_t*>(rbp + 0xD60) = 0xF;
        *reinterpret_cast<std::uint8_t*>(rbp + 0xD48) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0xD28) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0xD08) = r9v;
        *reinterpret_cast<std::uint64_t*>(rbp + 0xD00) =
            reinterpret_cast<std::uint64_t>(rdi);
        *reinterpret_cast<std::uint64_t*>(rbp + 0xD18) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0xD20) = 0xF;
        *reinterpret_cast<std::uint8_t*>(rbp + 0xD08) = 0;

        *reinterpret_cast<std::uint64_t*>(rbp + 0xC58) =
            *reinterpret_cast<std::uint64_t*>(pa9 + 0x20);
        std::memcpy(rbp + 0xC38, pa9, 0x10);
        std::memcpy(rbp + 0xC48, pa9 + 0x10, 0x10);

        *reinterpret_cast<std::uint64_t*>(rbp + 0xC80) =
            *reinterpret_cast<std::uint64_t*>(pa8 + 0x20);
        std::memcpy(rbp + 0xC60, pa8, 0x10);
        std::memcpy(rbp + 0xC70, pa8 + 0x10, 0x10);

        *reinterpret_cast<std::uint64_t*>(rbp + 0xC98) =
            *reinterpret_cast<std::uint64_t*>(pa7 + 0x10);
        std::memcpy(rbp + 0xC88, pa7, 0x10);

        *reinterpret_cast<std::uint64_t*>(rbp + 0xC30) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0xC10) = r9v;
        std::memcpy(rbp + 0xC18, rbp + 0xD50, 0x10);
        const std::uint64_t rcxD50 = *reinterpret_cast<std::uint64_t*>(rbp + 0xD50);
        *reinterpret_cast<std::uint64_t*>(rbp + 0xD58) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0xD10) = rcxD50;
        *reinterpret_cast<std::uint64_t*>(rbp + 0xC28) = raxv2;
        *reinterpret_cast<std::uint64_t*>(rbp + 0xC08) =
            reinterpret_cast<std::uint64_t>(rdi);

        sub_bc054a0(rbp + 0x2C0, rbp + 0x6C8);

        std::uint8_t* const pC38 = rbp + 0xC38;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x658) = 0;
        std::memcpy(rbp + 0x638, pC38 - 0x28, 0x10);
        std::memcpy(rbp + 0x648, pC38 - 0x18, 0x10);
        *reinterpret_cast<std::uint64_t*>(rbp + 0xC20) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0xC28) = 0xF;
        *reinterpret_cast<std::uint8_t*>(rbp + 0xC10) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x630) =
            reinterpret_cast<std::uint64_t>(rdi);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x680) =
            *reinterpret_cast<std::uint64_t*>(pC38 + 0x20);
        std::memcpy(rbp + 0x660, pC38, 0x10);
        std::memcpy(rbp + 0x670, pC38 + 0x10, 0x10);
        std::memcpy(rbp + 0x688, pC38 + 0x28, 0x10);
        std::memcpy(rbp + 0x698, pC38 + 0x38, 0x10);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x6A8) =
            *reinterpret_cast<std::uint64_t*>(pC38 + 0x48);
        std::memcpy(rbp + 0x6B0, pC38 + 0x50, 0x10);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x6C0) =
            *reinterpret_cast<std::uint64_t*>(pC38 + 0x60);

        sub_bc9d350(a0, rbp + 0x2C0, 0);
    }
    if (*reinterpret_cast<std::uint64_t*>(rbp + 0x650) < 0x10) goto L_0xbc9d01f;

    // 0xbc9cfe7..0xbc9cffb: basic block 29
    // 0xbc9cfe7  mov rcx,[rbp+0x638]
    // 0xbc9cfee  lea rdx,[rax+1]
    // 0xbc9cff2  cmp rdx,0x1000
    // 0xbc9cff9  jb short 0xBC9D01A
    // -> if ? <u 0x1000 goto L_0xbc9d01a
    // -> if ? >=u 0x1000 goto L_0xbc9cffb
    L_0xbc9cfe7:;
    {
        const std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x650);
        freep = *reinterpret_cast<std::uint8_t**>(rbp + 0x638);
        freesz = rax + 1;
        if (freesz < 0x1000) goto L_0xbc9d01a;
    }

    // 0xbc9cffb..0xbc9d010: basic block 30
    // 0xbc9cffb  mov r8,[rcx-8]
    // 0xbc9cfff  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc9d003  sub rcx,r8
    // 0xbc9d006  cmp rcx,0x20
    // 0xbc9d00a  jae 0xBC9D13D
    // -> if ? >=u 0x20 goto L_0xbc9d13d
    // -> if ? <u 0x20 goto L_0xbc9d010
    L_0xbc9cffb:;
    allocbase = *reinterpret_cast<std::uint8_t**>(freep - 8);
    freep -= 8;
    if (reinterpret_cast<std::uint64_t>(freep) -
            reinterpret_cast<std::uint64_t>(allocbase) >= 0x20)
        goto L_0xbc9d13d;

    // 0xbc9d010..0xbc9d01a: basic block 31
    // 0xbc9d010  add rax,0x28
    // 0xbc9d014  mov rdx,rax
    // 0xbc9d017  mov rcx,r8
    // -> if fallthrough goto L_0xbc9d01a
    L_0xbc9d010:;
    freesz = *reinterpret_cast<std::uint64_t*>(rbp + 0x650) + 0x28;
    freep = allocbase;

    // 0xbc9d01a..0xbc9d01f: basic block 32
    // 0xbc9d01a  call 0xE935700
    // -> if fallthrough goto L_0xbc9d01f
    L_0xbc9d01a:;
    sub_e935700(reinterpret_cast<std::uintptr_t>(freep), freesz);

    // 0xbc9d01f..0xbc9d054: basic block 33
    // 0xbc9d01f  mov qword ptr [rbp+0x648],0
    // 0xbc9d02a  mov qword ptr [rbp+0x650],0xF
    // 0xbc9d035  mov byte ptr [rbp+0x638],0
    // 0xbc9d03c  lea rcx,[rbp+0x2C0]
    // 0xbc9d043  call 0xBC03CD0
    // 0xbc9d048  mov rcx,[rbp+0xCD8]
    // 0xbc9d04f  test rcx,rcx
    // 0xbc9d052  je short 0xBC9D06E
    // -> if ? == 0 goto L_0xbc9d06e
    // -> if ? != 0 goto L_0xbc9d054
    L_0xbc9d01f:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x648) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x650) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x638) = 0;
    sub_bc03cd0(rbp + 0x2C0);
    cb = *reinterpret_cast<std::uint8_t**>(rbp + 0xCD8);
    if (cb == nullptr) goto L_0xbc9d06e;

    // 0xbc9d054..0xbc9d06e: basic block 34
    // 0xbc9d054  lea rax,[rbp+0xCA0]
    // 0xbc9d05b  cmp rcx,rax
    // 0xbc9d05e  setne dl
    // 0xbc9d061  mov rax,[rcx]
    // 0xbc9d064  mov rax,[rax+0x20]
    // 0xbc9d068  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc9d06e
    L_0xbc9d054:;
    {
        const bool del = reinterpret_cast<std::uint64_t>(cb) !=
                         reinterpret_cast<std::uint64_t>(rbp + 0xCA0);
        void* const vt = *reinterpret_cast<void**>(cb);
        void (*const fn)(void*, bool) = reinterpret_cast<void(*)(void*, bool)>(
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vt) + 0x20));
        fn(cb, del);
    }

    // 0xbc9d06e..0xbc9d087: basic block 35
    // 0xbc9d06e  lea rcx,[rbp+0x6C8]
    // 0xbc9d075  call 0xBC03CD0
    // 0xbc9d07a  mov rax,[rbp+0xCF8]
    // 0xbc9d081  cmp rax,0x10
    // 0xbc9d085  jb short 0xBC9D0BF
    // -> if ? <u 0x10 goto L_0xbc9d0bf
    // -> if ? >=u 0x10 goto L_0xbc9d087
    L_0xbc9d06e:;
    sub_bc03cd0(rbp + 0x6C8);
    raxv = *reinterpret_cast<std::uint64_t*>(rbp + 0xCF8);
    freep = *reinterpret_cast<std::uint8_t**>(rbp + 0xCE0);
    if (raxv < 0x10) goto L_0xbc9d0bf;

    // 0xbc9d087..0xbc9d09b: basic block 36
    // 0xbc9d087  mov rcx,[rbp+0xCE0]
    // 0xbc9d08e  lea rdx,[rax+1]
    // 0xbc9d092  cmp rdx,0x1000
    // 0xbc9d099  jb short 0xBC9D0BA
    // -> if ? <u 0x1000 goto L_0xbc9d0ba
    // -> if ? >=u 0x1000 goto L_0xbc9d09b
    L_0xbc9d087:;
    freesz = raxv + 1;
    if (freesz < 0x1000) goto L_0xbc9d0ba;

    // 0xbc9d09b..0xbc9d0b0: basic block 37
    // 0xbc9d09b  mov r8,[rcx-8]
    // 0xbc9d09f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc9d0a3  sub rcx,r8
    // 0xbc9d0a6  cmp rcx,0x20
    // 0xbc9d0aa  jae 0xBC9D13D
    // -> if ? >=u 0x20 goto L_0xbc9d13d
    // -> if ? <u 0x20 goto L_0xbc9d0b0
    L_0xbc9d09b:;
    allocbase = *reinterpret_cast<std::uint8_t**>(freep - 8);
    if (reinterpret_cast<std::uint64_t>(freep - 8) -
            reinterpret_cast<std::uint64_t>(allocbase) >= 0x20)
        goto L_0xbc9d13d;

    // 0xbc9d0b0..0xbc9d0ba: basic block 38
    // 0xbc9d0b0  add rax,0x28
    // 0xbc9d0b4  mov rdx,rax
    // 0xbc9d0b7  mov rcx,r8
    // -> if fallthrough goto L_0xbc9d0ba
    L_0xbc9d0b0:;
    freesz = raxv + 0x28;
    freep = allocbase;

    // 0xbc9d0ba..0xbc9d0bf: basic block 39
    // 0xbc9d0ba  call 0xE935700
    // -> if fallthrough goto L_0xbc9d0bf
    L_0xbc9d0ba:;
    sub_e935700(reinterpret_cast<std::uintptr_t>(freep), freesz);

    // 0xbc9d0bf..0xbc9d0c8: basic block 40
    // 0xbc9d0bf  cmp byte ptr [rbp+0x2B8],1
    // 0xbc9d0c6  jne short 0xBC9D119
    // -> if ? != 0x1 goto L_0xbc9d119
    // -> if ? == 0x1 goto L_0xbc9d0c8
    L_0xbc9d0bf:;
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x2B8) != 1) goto L_0xbc9d119;

    // 0xbc9d0c8..0xbc9d0d4: basic block 41
    // 0xbc9d0c8  mov rcx,[rbp+0x278]
    // 0xbc9d0cf  test rcx,rcx
    // 0xbc9d0d2  je short 0xBC9D119
    // -> if ? == 0 goto L_0xbc9d119
    // -> if ? != 0 goto L_0xbc9d0d4
    L_0xbc9d0c8:;
    cb = *reinterpret_cast<std::uint8_t**>(rbp + 0x278);
    if (cb == nullptr) goto L_0xbc9d119;

    // 0xbc9d0d4..0xbc9d0e7: basic block 42
    // 0xbc9d0d4  mov rdx,[rbp+0x288]
    // 0xbc9d0db  sub rdx,rcx
    // 0xbc9d0de  cmp rdx,0x1000
    // 0xbc9d0e5  jb short 0xBC9D0FF
    // -> if ? <u 0x1000 goto L_0xbc9d0ff
    // -> if ? >=u 0x1000 goto L_0xbc9d0e7
    L_0xbc9d0d4:;
    freep = cb;
    freesz = *reinterpret_cast<std::uint64_t*>(rbp + 0x288) -
             reinterpret_cast<std::uint64_t>(cb);
    if (freesz < 0x1000) goto L_0xbc9d0ff;

    // 0xbc9d0e7..0xbc9d0f8: basic block 43
    // 0xbc9d0e7  mov rax,[rcx-8]
    // 0xbc9d0eb  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc9d0ef  sub rcx,rax
    // 0xbc9d0f2  cmp rcx,0x20
    // 0xbc9d0f6  jae short 0xBC9D13D
    // -> if ? >=u 0x20 goto L_0xbc9d13d
    // -> if ? <u 0x20 goto L_0xbc9d0f8
    L_0xbc9d0e7:;
    allocbase = *reinterpret_cast<std::uint8_t**>(cb - 8);
    if (reinterpret_cast<std::uint64_t>(cb - 8) -
            reinterpret_cast<std::uint64_t>(allocbase) >= 0x20)
        goto L_0xbc9d13d;

    // 0xbc9d0f8..0xbc9d0ff: basic block 44
    // 0xbc9d0f8  or rdx,0x27
    // 0xbc9d0fc  mov rcx,rax
    // -> if fallthrough goto L_0xbc9d0ff
    L_0xbc9d0f8:;
    freesz |= 0x27;
    freep = allocbase;

    // 0xbc9d0ff..0xbc9d119: basic block 45
    // 0xbc9d0ff  lea rsi,[rbp+0x278]
    // 0xbc9d106  call 0xE935700
    // 0xbc9d10b  xorps xmm0,xmm0
    // 0xbc9d10e  movups [rsi],xmm0
    // 0xbc9d111  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0xbc9d119
    L_0xbc9d0ff:;
    sub_e935700(reinterpret_cast<std::uintptr_t>(freep), freesz);
    std::memset(rbp + 0x278, 0, 0x10);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x288) = 0;

    // 0xbc9d119..0xbc9d138: basic block 46
    // 0xbc9d119  test rbx,rbx
    // 0xbc9d11c  setne bl
    // 0xbc9d11f  lea rcx,[rbp-0x50]
    // 0xbc9d123  call 0x56C9740
    // 0xbc9d128  mov eax,ebx
    // 0xbc9d12a  add rsp,0xE00
    // 0xbc9d131  pop rbx
    // 0xbc9d132  pop rdi
    // 0xbc9d133  pop rsi
    // 0xbc9d134  pop r14
    // 0xbc9d136  pop rbp
    // 0xbc9d137  ret
    // -> (fall-through / ret / end)
    L_0xbc9d119:;
    {
        const bool ret = rbxv != nullptr;
        sub_56c9740(rbp - 0x50);
        return static_cast<std::uintptr_t>(ret);
    }

    // 0xbc9d138..0xbc9d13d: basic block 47
    // 0xbc9d138  call 0x78ED0
    // -> if fallthrough goto L_0xbc9d13d
    L_0xbc9d138:;
    sub_78ed0();

    // 0xbc9d13d..0xbc9d157: basic block 48
    // 0xbc9d13d  mov qword ptr [rsp+0x20],0
    // 0xbc9d146  xor ecx,ecx
    // 0xbc9d148  xor edx,edx
    // 0xbc9d14a  xor r8d,r8d
    // 0xbc9d14d  xor r9d,r9d
    // 0xbc9d150  call qword ptr [0xF9A8C78]
    // 0xbc9d156  int3
    // -> (fall-through / ret / end)
    L_0xbc9d13d:;
    {
        typedef void (*Fn)(void*, void*, void*, void*, void*);
        native::gameData<Fn>(0xF9A8C78)(
            nullptr, nullptr, nullptr, nullptr, nullptr);
        __assume(0);
    }
}

} // namespace native::helpers
