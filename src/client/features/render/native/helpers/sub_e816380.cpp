// LIFT 0xe816380 size 0x1f8 1.26.62.01 sub_e816380
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e816380.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/d3d12/sub_e8360f0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e816380, "sub_e816380", 0xe816380, sub_e816380, nullptr);

// Verbatim call instructions from the disassembly of [0xe816380, 0xe816578) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// Each `call qword ptr [0xF99FFA0]` is a guarded indirect call; RAX already holds the
// vtable entry loaded immediately before, so the lift calls it directly as a function
// pointer (never sub_eea6040).
#if 0
0xe81644b  call qword ptr [0xF99FFA0]
0xe8164bb  call 0xE8360F0
0xe8164f9  call qword ptr [0xF99FFA0]
0xe816511  call qword ptr [0xF99FFA0]
0xe81652f  call 0xEEC6EC0
0xe816560  call qword ptr [0xF99FFA0]
#endif

uintptr_t sub_e816380(void* self, std::uint16_t handle, std::uint32_t arg3, void* arg4) {
    // Stack frame (0x78 bytes), zero-initialized like the prologue's fresh stack.
    std::uint8_t frame[0x78] = {};

    auto& f3c = *reinterpret_cast<std::uint32_t*>(frame + 0x3C);
    auto& f40 = *reinterpret_cast<std::uintptr_t*>(frame + 0x40);
    auto& f48 = *reinterpret_cast<void**>(frame + 0x48);
    auto& f50 = *reinterpret_cast<void**>(frame + 0x50);
    auto& f58 = *reinterpret_cast<std::uint32_t*>(frame + 0x58);
    auto& f5c = *reinterpret_cast<std::uint32_t*>(frame + 0x5C);
    auto& f60 = *reinterpret_cast<std::uint32_t*>(frame + 0x60);
    auto& f20 = *reinterpret_cast<std::uint64_t*>(frame + 0x20);
    auto& f28 = *reinterpret_cast<std::uint64_t*>(frame + 0x28);

    // All locals declared up-front so goto never skips an initialization.
    void* rdi = nullptr;
    std::uint32_t ecx = 0;
    std::uintptr_t rbp = 0;
    void* rax = nullptr;
    std::uint32_t r8d = 0;
    std::uint64_t r10 = 0;
    std::uint32_t bitIndex = 0;
    std::uint64_t r11 = 0;
    std::uint32_t r8d_2 = 0;
    void* rdx = nullptr;
    void* rax2 = nullptr;
    void* record = nullptr;
    void* r14 = nullptr;
    std::uint32_t ebx = 0;
    void* rax3 = nullptr;
    void* rcx2 = nullptr;
    std::uint32_t esi = 0;
    void* rax4 = nullptr;
    void* r13 = nullptr;
    std::uintptr_t rcx3 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r15 = 0;
    void* rdx3 = nullptr;
    std::uint32_t eax = 0;
    void* rcx4 = nullptr;
    void* rax5 = nullptr;

    rdi = self;
    ecx = static_cast<std::uint32_t>(handle);
    rbp = static_cast<std::uintptr_t>(ecx) * 0x78;

    // 0xe816380..0xe8163a9: basic block 0
    // 0xe81639a  cmp qword ptr [rdi+rbp+0xA32178],0
    // 0xe8163a3  je 0xE816567
    if (*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(rdi) + rbp + 0xA32178) == 0)
        goto L_0xe816567;

    // 0xe8163a9..0xe8163ba: basic block 1
    // 0xe8163a9  mov [rsp+0x3C],r8d
    // 0xe8163ae  cmp ecx,0xFFF
    // 0xe8163b4  ja 0xE81648F
    f3c = arg3;
    if (ecx > 0xFFF)
        goto L_0xe81648f;

    // 0xe8163ba..0xe8163df: basic block 2
    // 0xe8163ba  mov rax,[rdi+0x19F58]
    // 0xe8163c1  mov r8d,ecx
    // 0xe8163c4  shr r8d,6
    // 0xe8163c8  mov r10,[rax+r8*8+0x224A8]
    // 0xe8163d0  mov r11d,1
    // 0xe8163d6  shl r11,cl
    // 0xe8163d9  bt r10,rcx
    // 0xe8163dd  jae short 0xE816456
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x19F58);
    r8d = ecx >> 6;
    r10 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + r8d * 8 + 0x224A8);
    bitIndex = ecx & 0x3F;
    r11 = 1ULL << bitIndex;
    if (((r10 >> bitIndex) & 1ULL) == 0)
        goto L_0xe816456;

    // 0xe8163df..0xe8163f4: basic block 3
    // 0xe8163df  mov r8d,[rax+rcx*8+0x226AC]
    // 0xe8163e7  cmp r8d,0x400
    // 0xe8163ee  je 0xE81648F
    r8d_2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rax) + ecx * 8 + 0x226AC);
    if (r8d_2 == 0x400)
        goto L_0xe81648f;

    // 0xe8163f4..0xe816456: basic block 4
    // 0xe8163f4  mov rdx,[rax+0x30]
    // 0xe8163f8  mov dword ptr [rax+rcx*8+0x226AC],0x400
    // 0xe816403  mov rax,[rax+0x22498]
    // 0xe81640a  mov rax,[rax+rbp]
    // 0xe81640e  mov qword ptr [rsp+0x48],0
    // 0xe816417  mov [rsp+0x50],rax
    // 0xe81641c  mov dword ptr [rsp+0x58],0xFFFFFFFF
    // 0xe816424  mov [rsp+0x5C],r8d
    // 0xe816429  mov dword ptr [rsp+0x60],0x400
    // 0xe816431  mov rax,[rdx]
    // 0xe816434  mov rax,[rax+0xD0]
    // 0xe81643b  lea r8,[rsp+0x48]
    // 0xe816440  mov rcx,rdx
    // 0xe816443  mov edx,1
    // 0xe816448  mov rsi,r9
    // 0xe81644b  call qword ptr [0xF99FFA0]  ; RAX=vtable[26] of f30obj
    // 0xe816451  mov r9,rsi
    // 0xe816454  jmp short 0xE81648F
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 0x30);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rax) + ecx * 8 + 0x226AC) = 0x400;
    rax2 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 0x22498);
    record = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax2) + rbp);
    f48 = nullptr;
    f50 = record;
    f58 = 0xFFFFFFFFu;
    f5c = r8d_2;
    f60 = 0x400;
    {
        void** vt = *reinterpret_cast<void***>(rdx);
        using Fn = uintptr_t(__fastcall*)(void*, std::uint32_t, void*, void*);
        reinterpret_cast<Fn>(vt[0xD0 / 8])(rdx, 1, &f48, arg4);
    }
    goto L_0xe81648f;

L_0xe816456:
    // 0xe816456..0xe81648f: basic block 5
    // 0xe816456  or r10,r11
    // 0xe816459  mov [rax+r8*8+0x224A8],r10
    // 0xe816461  movzx r8d,word ptr [rax+0x224A0]
    // 0xe816469  mov [rax+r8*2+0x2A6A8],dx
    // 0xe816472  inc r8d
    // 0xe816475  mov [rax+0x224A0],r8w
    // 0xe81647d  mov rdx,0x40000000400
    // 0xe816487  mov [rax+rcx*8+0x226A8],rdx
    r10 |= r11;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + r8d * 8 + 0x224A8) = r10;
    {
        std::uint16_t r8d_3 = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x224A0);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(rax) + r8d_3 * 2 + 0x2A6A8) = static_cast<std::uint16_t>(ecx);
        r8d_3 = static_cast<std::uint16_t>(r8d_3 + 1);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x224A0) = r8d_3;
    }
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + ecx * 8 + 0x226A8) = 0x40000000400ULL;

L_0xe81648f:
    // 0xe81648f..0xe8164e8: basic block 6
    // 0xe81648f  mov r14,[r9]
    // 0xe816492  mov ebx,[r9+8]
    // 0xe816496  mov rax,[rdi+0x19F58]
    // 0xe81649d  mov [rsp+0x40],rax
    // 0xe8164a2  mov rcx,[rdi+0x238]
    // 0xe8164a9  add rcx,8
    // 0xe8164ad  lea rdx,[rsp+0x48]
    // 0xe8164b2  mov r9d,0x10
    // 0xe8164b8  mov r8,rbx
    // 0xe8164bb  call 0xE8360F0
    // 0xe8164c0  mov esi,[rsp+0x58]
    // 0xe8164c4  mov rax,[rsp+0x48]
    // 0xe8164c9  mov r13,[rsp+0x50]
    // 0xe8164ce  mov rcx,[rax+0x10]
    // 0xe8164d2  add rcx,rsi
    // 0xe8164d5  xor r12d,r12d
    // 0xe8164d8  cmp dword ptr [rax+0x1C],2
    // 0xe8164dc  mov r15,[rax]
    // 0xe8164df  cmove r12,rcx
    r14 = *reinterpret_cast<void**>(arg4);
    ebx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(arg4) + 8);
    rax3 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x19F58);
    f40 = reinterpret_cast<std::uintptr_t>(rax3);
    rcx2 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x238);
    rcx2 = reinterpret_cast<std::uint8_t*>(rcx2) + 8;
    native::d3d12::sub_e8360f0(rcx2, &f48, ebx, 0x10u);

    esi = f58;
    rax4 = f48;
    r13 = f50;
    rcx3 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(rax4) + 0x10);
    rcx3 += esi;
    r12 = 0;
    if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rax4) + 0x1C) == 2)
        r12 = rcx3;
    r15 = *reinterpret_cast<std::uintptr_t*>(rax4);

    // 0xe8164e8..0xe816517: basic blocks 7-9 (release r13 refcounts)
    // 0xe8164e8  lock dec dword ptr [r13+8]
    // 0xe8164ed  jne short 0xE816517
    // 0xe8164ef  mov rax,[r13]
    // 0xe8164f3  mov rax,[rax]
    // 0xe8164f6  mov rcx,r13
    // 0xe8164f9  call qword ptr [0xF99FFA0]  ; RAX=vtable[0] of r13
    // 0xe8164ff  lock dec dword ptr [r13+0xC]
    // 0xe816504  jne short 0xE816517
    // 0xe816506  mov rax,[r13]
    // 0xe81650a  mov rax,[rax+8]
    // 0xe81650e  mov rcx,r13
    // 0xe816511  call qword ptr [0xF99FFA0]  ; RAX=vtable[1] of r13
    if (r13) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(r13) + 8)) == 0) {
            void** vt = *reinterpret_cast<void***>(r13);
            reinterpret_cast<void(__fastcall*)(void*)>(vt[0])(r13);
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(r13) + 0xC)) == 0) {
            void** vt = *reinterpret_cast<void***>(r13);
            reinterpret_cast<void(__fastcall*)(void*)>(vt[1])(r13);
        }
    }

    // 0xe816517..0xe816526: basic block 10
    // 0xe816517  add rdi,rbp
    // 0xe81651a  add rdi,0xA32178
    // 0xe816521  test r14,r14
    // 0xe816524  je short 0xE816534
    rdi = reinterpret_cast<std::uint8_t*>(rdi) + rbp + 0xA32178;
    if (r14 != 0)
        goto L_0xe816526;
    goto L_0xe816534;

L_0xe816526:
    // 0xe816526..0xe816534: basic block 11
    // 0xe816526  mov rcx,r12
    // 0xe816529  mov rdx,r14
    // 0xe81652c  mov r8,rbx
    // 0xe81652f  call 0xEEC6EC0  ; memcpy(dst=r12, src=r14, size=ebx)
    sub_eec6ec0(reinterpret_cast<void*>(r12), r14, ebx);

L_0xe816534:
    // 0xe816534..0xe816540: basic block 12
    // 0xe816534  mov rdx,[rdi]
    // 0xe816537  test rdx,rdx
    // 0xe81653a  mov eax,[rsp+0x3C]
    // 0xe81653e  je short 0xE816567
    rdx3 = *reinterpret_cast<void**>(rdi);
    if (rdx3 == 0)
        goto L_0xe816567;
    eax = f3c;

    // 0xe816540..0xe816567: basic block 13
    // 0xe816540  mov rcx,[rsp+0x40]
    // 0xe816545  mov rcx,[rcx+0x30]
    // 0xe816549  mov r8d,eax
    // 0xe81654c  mov rax,[rcx]
    // 0xe81654f  mov rax,[rax+0x78]
    // 0xe816553  mov [rsp+0x28],rbx
    // 0xe816558  mov [rsp+0x20],rsi
    // 0xe81655d  mov r9,r15
    // 0xe816560  call qword ptr [0xF99FFA0]  ; RAX=vtable[15] of rcx
    rcx4 = *reinterpret_cast<void**>(reinterpret_cast<void*>(f40));
    rcx4 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx4) + 0x30);
    f28 = static_cast<std::uint64_t>(ebx);
    f20 = static_cast<std::uint64_t>(esi);
    rax5 = *reinterpret_cast<void**>(rcx4);
    rax5 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax5) + 0x78);
    {
        using Fn = uintptr_t(__fastcall*)(void*, void*, std::uint32_t, void*);
        return reinterpret_cast<Fn>(rax5)(rcx4, rdx3, eax, reinterpret_cast<void*>(r15));
    }

L_0xe816567:
    // 0xe816567..0xe816578: basic block 14 (epilogue)
    return 0;
}

} // namespace native::helpers
