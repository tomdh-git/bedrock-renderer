// LIFT 0x674a3a0 size 0x4c66 1.26.62.01 UI text renderer (UI/Text UI/Glint)
// CHUNK 0x674e000..0x674f006
// Unit U-EX4.674a3a0.c04 -- chunk 4/5 (cold_tails_part2, 0x1006 bytes).
// Series of independent FNV-1a 64-bit string-hash computations, each guarded by a
// dword at [0x129FAxxx] (-1 == not yet computed). All exits jmp to targets outside
// this chunk; no epilogue here. Live state in ChunkState_674a3a0_c04 (sub_674a3a0_c04.h).
// Calls in range (verbatim): boundary sub_79580/stl, sub_e938cb0/os, sub_e938d70/os,
// sub_73150/stl, sub_9b250/stl, sub_e935740/os, sub_1166e0/crt; lift sub_7d7890,
// sub_aa710, sub_66a02d0, sub_5668ac0.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_674a3a0_c04.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native {
namespace framebuilder {

static inline void sub_674a3a0_chunk_c04_step(ChunkState_674a3a0_c04* s) {
    std::uintptr_t r13 = s->r13;
    std::uintptr_t rsi = s->rsi;
    std::uintptr_t r12 = s->r12;
    std::uintptr_t r14 = s->r14;
    std::uintptr_t rbx = s->rbx;
    std::uintptr_t r15 = s->r15;
    std::uintptr_t edi = s->edi;
    std::uintptr_t rbp = s->rbp;
    std::uintptr_t rsp = s->rbp; // scratch, set by lea esp,[rbp+0xC10] at entry
    std::uintptr_t rax = s->rax;
    std::uintptr_t rcx = s->rcx;
    std::uintptr_t rdx = s->rdx;
    std::uintptr_t r8 = s->r8;
    std::uintptr_t r9 = s->r9;
    std::uintptr_t r10 = s->r10;
    std::uintptr_t call_ret = 0ui64;
    (void)r13;
    (void)rsi;
    (void)rbx;
    (void)edi;
    (void)call_ret;

    // ---- 0x674e000: chunk entry, stack base reset ----
loc_674e000:
    // 0x674e000  lea esp,[rbp+0xC10]
    rsp = rbp + 0xC10ui64;
    // 0x674e006  mov rcx,r12
    rcx = r12;
    // 0x674e009  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx));
    // 0x674e00e  nop
    // 0x674e00f  mov rdx,[rbp+0xC20]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C20);
    // 0x674e016  cmp qword ptr [rbp+0xC28],0x10
    // 0x674e01e  jb short 0x674E027
    if (*reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C28) < 0x10ui64) goto loc_674e027;
    // 0x674e020  mov r12,[rbp+0xC10]
    r12 = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C10);
loc_674e027:
    // 0x674e027  test rdx,rdx
    // 0x674e02a  je 0x674E7BA
    if (rdx == 0ui64) goto loc_674e7ba;
    // 0x674e030  mov eax,edx
    rax = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rdx));
    // 0x674e032  and eax,3
    rax = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rax) & 0x3ui32);
    // 0x674e035  cmp rdx,4
    // 0x674e039  jae 0x674EB25
    if (rdx >= 4ui64) goto loc_674eb25;
    // 0x674e03f  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e049  xor r8d,r8d
    r8 = 0ui64;
    // 0x674e04c  jmp 0x674EB81
    goto loc_674eb81;

    // ---- 0x674e051: SSO-heap string hash, guard [0x129FA5C8] ----
loc_674e051:
    // 0x674e051  lea rcx,[0x129FA5C8]
    rcx = imageBase() + kData_674a3a0_c04_129FA5C8;
    // 0x674e058  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x674e05d  cmp dword ptr [0x129FA5C8],0xFFFFFFFF
    // 0x674e064  jne 0x674ABA5
    if (gameData<std::uint32_t>(static_cast<std::uint32_t>(kData_674a3a0_c04_129FA5C8)) != 0xFFFFFFFFui32) goto loc_674aba5;
    // 0x674e06a  lea rdx,[0xF53B313]
    rdx = imageBase() + kData_674a3a0_c04_F53B313;
    // 0x674e071  lea r12,[rbp+0xC10]
    r12 = rbp + kStack_674a3a0_c04_C10;
    // 0x674e078  mov rcx,r12
    rcx = r12;
    // 0x674e07b  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx));
    // 0x674e080  nop
    // 0x674e081  mov r8,[rbp+0xC20]
    r8 = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C20);
    // 0x674e088  cmp qword ptr [rbp+0xC28],0x10
    // 0x674e090  jb short 0x674E099
    if (*reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C28) < 0x10ui64) goto loc_674e099;
    // 0x674e092  mov r12,[rbp+0xC10]
    r12 = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C10);
loc_674e099:
    // 0x674e099  test r8,r8
    // 0x674e09c  je 0x674E7C9
    if (r8 == 0ui64) goto loc_674e7c9;
    // 0x674e0a2  mov eax,r8d
    rax = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(r8));
    // 0x674e0a5  and eax,3
    rax = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rax) & 0x3ui32);
    // 0x674e0a8  mov rcx,0x100000001B3
    rcx = 0x100000001B3ui64;
    // 0x674e0b2  cmp r8,4
    // 0x674e0b6  jae 0x674EBCE
    if (r8 >= 4ui64) goto loc_674ebce;
    // 0x674e0bc  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325ui64;
    // 0x674e0c6  xor r9d,r9d
    r9 = 0ui64;
    // 0x674e0c9  jmp 0x674EC20
    goto loc_674ec20;

    // ---- 0x674e0ce: hash tail (rcx basis) ----
loc_674e0ce:
    // 0x674e0ce  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e0d8  jmp 0x674E39C
    goto loc_674e39c;

    // ---- 0x674e0dd: guard [0x129FA1B8] ----
loc_674e0dd:
    // 0x674e0dd  lea rcx,[0x129FA1B8]
    rcx = imageBase() + kData_674a3a0_c04_129FA1B8;
    // 0x674e0e4  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x674e0e9  cmp dword ptr [0x129FA1B8],0xFFFFFFFF
    // 0x674e0f0  jne 0x674AE37
    if (gameData<std::uint32_t>(static_cast<std::uint32_t>(kData_674a3a0_c04_129FA1B8)) != 0xFFFFFFFFui32) goto loc_674ae37;
    // 0x674e0f6  lea rdx,[0xF5C6B76]
    rdx = imageBase() + kData_674a3a0_c04_F5C6B76;
    // 0x674e0fd  lea rdi,[rbp+0xC10]
    // (rdi is not a state field; use r12 as the string base for the hash)
    r12 = rbp + kStack_674a3a0_c04_C10;
    // 0x674e104  mov rcx,rdi
    rcx = r12;
    // 0x674e107  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx));
    // 0x674e10c  nop
    // 0x674e10d  mov rdx,[rbp+0xC20]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C20);
    // 0x674e114  cmp qword ptr [rbp+0xC28],0x10
    // 0x674e11c  jb short 0x674E125
    if (*reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C28) < 0x10ui64) goto loc_674e125;
    // 0x674e11e  mov rdi,[rbp+0xC10]
    r12 = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C10);
loc_674e125:
    // 0x674e125  test rdx,rdx
    // 0x674e128  je 0x674EC64
    if (rdx == 0ui64) goto loc_674ec64;
    // 0x674e12e  mov eax,edx
    rax = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rdx));
    // 0x674e130  and eax,3
    rax = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rax) & 0x3ui32);
    // 0x674e133  cmp rdx,4
    // 0x674e137  jae 0x674ECAF
    if (rdx >= 4ui64) goto loc_674ecaf;
    // 0x674e13d  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e147  xor r8d,r8d
    r8 = 0ui64;
    // 0x674e14a  jmp 0x674ED0B
    goto loc_674ed0b;

    // ---- 0x674e14f: dead fall-through after unconditional jmp, cited for coverage ----
    // 0x674e14f  lea rcx,[0x129FA1C8]
    rcx = imageBase() + kData_674a3a0_c04_129FA1C8;
    // 0x674e156  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x674e15b  cmp dword ptr [0x129FA1C8],0xFFFFFFFF
    // 0x674e162  jne 0x674AEFC
    if (gameData<std::uint32_t>(static_cast<std::uint32_t>(kData_674a3a0_c04_129FA1C8)) != 0xFFFFFFFFui32) goto loc_674aefc;
    // 0x674e168  lea rdx,[0xF563953]
    rdx = imageBase() + kData_674a3a0_c04_F563953;
    // 0x674e16f  lea rdi,[rbp+0xC10]
    r12 = rbp + kStack_674a3a0_c04_C10;
    // 0x674e176  mov rcx,rdi
    rcx = r12;
    // 0x674e179  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx));
    // 0x674e17e  nop
    // 0x674e17f  mov rdx,[rbp+0xC20]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C20);
    // 0x674e186  cmp qword ptr [rbp+0xC28],0x10
    // 0x674e18e  jb short 0x674E197
    if (*reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C28) < 0x10ui64) goto loc_674e197;
    // 0x674e190  mov rdi,[rbp+0xC10]
    r12 = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C10);
loc_674e197:
    // 0x674e197  test rdx,rdx
    // 0x674e19a  je 0x674EC73
    if (rdx == 0ui64) goto loc_674ec73;
    // 0x674e1a0  mov eax,edx
    rax = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rdx));
    // 0x674e1a2  and eax,3
    rax = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rax) & 0x3ui32);
    // 0x674e1a5  cmp rdx,4
    // 0x674e1a9  jae 0x674ED5A
    if (rdx >= 4ui64) goto loc_674ed5a;
    // 0x674e1af  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e1b9  xor r8d,r8d
    r8 = 0ui64;
    // 0x674e1bc  jmp 0x674EDB6
    goto loc_674edb6;

    // ---- dead fall-through after unconditional jmp, cited for coverage ----
    // 0x674e1c1  lea rcx,[0x129FA1D8]
    rcx = imageBase() + kData_674a3a0_c04_129FA1D8;
    // 0x674e1c8  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x674e1cd  cmp dword ptr [0x129FA1D8],0xFFFFFFFF
    // 0x674e1d4  jne 0x674AF21
    if (gameData<std::uint32_t>(static_cast<std::uint32_t>(kData_674a3a0_c04_129FA1D8)) != 0xFFFFFFFFui32) goto loc_674af21;
    // 0x674e1da  lea rdx,[0xF5DE988]
    rdx = imageBase() + kData_674a3a0_c04_F5DE988;
    // 0x674e1e1  lea rdi,[rbp+0xC10]
    r12 = rbp + kStack_674a3a0_c04_C10;
    // 0x674e1e8  mov rcx,rdi
    rcx = r12;
    // 0x674e1eb  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx));
    // 0x674e1f0  nop
    // 0x674e1f1  mov rdx,[rbp+0xC20]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C20);
    // 0x674e1f8  cmp qword ptr [rbp+0xC28],0x10
    // 0x674e200  jb short 0x674E209
    if (*reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C28) < 0x10ui64) goto loc_674e209;
    // 0x674e202  mov rdi,[rbp+0xC10]
    r12 = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C10);
loc_674e209:
    // 0x674e209  test rdx,rdx
    // 0x674e20c  je 0x674EC82
    if (rdx == 0ui64) goto loc_674ec82;
    // 0x674e212  mov eax,edx
    rax = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rdx));
    // 0x674e214  and eax,3
    rax = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rax) & 0x3ui32);
    // 0x674e217  cmp rdx,4
    // 0x674e21b  jae 0x674EE05
    if (rdx >= 4ui64) goto loc_674ee05;
    // 0x674e221  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e22b  xor r8d,r8d
    r8 = 0ui64;
    // 0x674e22e  jmp 0x674EE61
    goto loc_674ee61;

    // ---- dead fall-through after unconditional jmp, cited for coverage ----
    // 0x674e233  lea rcx,[0x129FA1E8]
    rcx = imageBase() + kData_674a3a0_c04_129FA1E8;
    // 0x674e23a  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x674e23f  cmp dword ptr [0x129FA1E8],0xFFFFFFFF
    // 0x674e246  jne 0x674AF46
    if (gameData<std::uint32_t>(static_cast<std::uint32_t>(kData_674a3a0_c04_129FA1E8)) != 0xFFFFFFFFui32) goto loc_674af46;
    // 0x674e24c  lea rdx,[0xF53CAE6]
    rdx = imageBase() + kData_674a3a0_c04_F53CAE6;
    // 0x674e253  lea rdi,[rbp+0xC10]
    r12 = rbp + kStack_674a3a0_c04_C10;
    // 0x674e25a  mov rcx,rdi
    rcx = r12;
    // 0x674e25d  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx));
    // 0x674e262  nop
    // 0x674e263  mov rdx,[rbp+0xC20]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C20);
    // 0x674e26a  cmp qword ptr [rbp+0xC28],0x10
    // 0x674e272  jb short 0x674E27B
    if (*reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C28) < 0x10ui64) goto loc_674e27b;
    // 0x674e274  mov rdi,[rbp+0xC10]
    r12 = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C10);
loc_674e27b:
    // 0x674e27b  test rdx,rdx
    // 0x674e27e  je 0x674EC91
    if (rdx == 0ui64) goto loc_674ec91;
    // 0x674e284  mov eax,edx
    rax = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rdx));
    // 0x674e286  and eax,3
    rax = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rax) & 0x3ui32);
    // 0x674e289  cmp rdx,4
    // 0x674e28d  jae 0x674EEB0
    if (rdx >= 4ui64) goto loc_674eeb0;
    // 0x674e293  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e29d  xor r8d,r8d
    r8 = 0ui64;
    // 0x674e2a0  jmp 0x674EF0C
    goto loc_674ef0c;

    // ---- dead fall-through after unconditional jmp, cited for coverage ----
    // 0x674e2a5  lea rcx,[0x129FA1F8]
    rcx = imageBase() + kData_674a3a0_c04_129FA1F8;
    // 0x674e2ac  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x674e2b1  cmp dword ptr [0x129FA1F8],0xFFFFFFFF
    // 0x674e2b8  jne 0x674AF6B
    if (gameData<std::uint32_t>(static_cast<std::uint32_t>(kData_674a3a0_c04_129FA1F8)) != 0xFFFFFFFFui32) goto loc_674af6b;
    // 0x674e2be  lea rdx,[0xF58CC4C]
    rdx = imageBase() + kData_674a3a0_c04_F58CC4C;
    // 0x674e2c5  lea rdi,[rbp+0xC10]
    r12 = rbp + kStack_674a3a0_c04_C10;
    // 0x674e2cc  mov rcx,rdi
    rcx = r12;
    // 0x674e2cf  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx));
    // 0x674e2d4  nop
    // 0x674e2d5  mov rdx,[rbp+0xC20]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C20);
    // 0x674e2dc  cmp qword ptr [rbp+0xC28],0x10
    // 0x674e2e4  jb short 0x674E2ED
    if (*reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C28) < 0x10ui64) goto loc_674e2ed;
    // 0x674e2e6  mov rdi,[rbp+0xC10]
    r12 = *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C10);
loc_674e2ed:
    // 0x674e2ed  test rdx,rdx
    // 0x674e2f0  je 0x674ECA0
    if (rdx == 0ui64) goto loc_674eca0;
    // 0x674e2f6  mov eax,edx
    rax = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rdx));
    // 0x674e2f8  and eax,3
    rax = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rax) & 0x3ui32);
    // 0x674e2fb  cmp rdx,4
    // 0x674e2ff  jae 0x674EF5B
    if (rdx >= 4ui64) goto loc_674ef5b;
    // 0x674e305  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e30f  xor r8d,r8d
    r8 = 0ui64;
    // 0x674e312  jmp 0x674EFB7
    goto loc_674efb7;

    // ---- aligned loop entry 0x674e317 (cited for coverage) ----
loc_674e317:
    // 0x674e317  and rdx,0xFFFFFFFFFFFFFFFC
    rdx &= 0xFFFFFFFFFFFFFFFCui64;
    // 0x674e31b  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e325  xor r8d,r8d
    r8 = 0ui64;
    // 0x674e328  mov r9,0x100000001B3
    r9 = 0x100000001B3ui64;
loc_674e332:
    // 0x674e332  movzx r10d,byte ptr [r12+r8]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8);
    // 0x674e337  xor r10,rcx
    r10 ^= rcx;
    // 0x674e33a  imul r10,r9
    r10 *= r9;
    // 0x674e33e  movzx ecx,byte ptr [r12+r8+1]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 1);
    // 0x674e344  xor rcx,r10
    rcx ^= r10;
    // 0x674e347  imul rcx,r9
    rcx *= r9;
    // 0x674e34b  movzx r10d,byte ptr [r12+r8+2]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 2);
    // 0x674e351  xor r10,rcx
    r10 ^= rcx;
    // 0x674e354  imul r10,r9
    r10 *= r9;
    // 0x674e358  movzx ecx,byte ptr [r12+r8+3]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 3);
    // 0x674e35e  xor rcx,r10
    rcx ^= r10;
    // 0x674e361  imul rcx,r9
    rcx *= r9;
    // 0x674e365  add r8,4
    r8 += 4ui64;
    // 0x674e369  cmp rdx,r8
    // 0x674e36c  jne short 0x674E332
    if (rdx != r8) goto loc_674e332;
    // 0x674e36e  test rax,rax
    // 0x674e371  je short 0x674E39C
    if (rax == 0ui64) goto loc_674e39c;
    // 0x674e373  add r12,r8
    r12 += r8;
    // 0x674e376  xor edx,edx
    rdx = 0ui64;
    // 0x674e378  mov r8,0x100000001B3
    r8 = 0x100000001B3ui64;
    // 0x674e382  mov r9,rcx
    r9 = rcx;
loc_674e385:
    // 0x674e385  movzx ecx,byte ptr [r12+rdx]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + rdx);
    // 0x674e38a  xor rcx,r9
    rcx ^= r9;
    // 0x674e38d  imul rcx,r8
    rcx *= r8;
    // 0x674e391  inc rdx
    rdx += 1ui64;
    // 0x674e394  mov r9,rcx
    r9 = rcx;
    // 0x674e397  cmp rax,rdx
    // 0x674e39a  jne short 0x674E385
    if (rax != rdx) goto loc_674e385;
loc_674e39c:
    // 0x674e39c  mov [0x129FA188],rcx
    *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c04_129FA188) = rcx;
    // 0x674e3a3  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674e3aa  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x674e3af  lea rcx,[0x129FA190]
    rcx = imageBase() + kData_674a3a0_c04_129FA190;
    // 0x674e3b6  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674e3bb  jmp 0x674A6A3
    goto loc_674a6a3;

    // ---- 0x674e3c0: guard [0x129FA2A0] ----
loc_674e3c0:
    // 0x674e3c0  lea rcx,[0x129FA2A0]
    rcx = imageBase() + kData_674a3a0_c04_129FA2A0;
    // 0x674e3c7  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x674e3cc  cmp dword ptr [0x129FA2A0],0xFFFFFFFF
    // 0x674e3d3  jne 0x674CD01
    if (gameData<std::uint32_t>(static_cast<std::uint32_t>(kData_674a3a0_c04_129FA2A0)) != 0xFFFFFFFFui32) goto loc_674cd01;
    // 0x674e3d9  xorps xmm0,xmm0
    // 0x674e3dc  movaps [rbp+0x240],xmm0
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_240) = 0ui64;
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_240 + 8) = 0ui64;
    // 0x674e3e3  lea rax,[0xF2BE648]
    rax = imageBase() + kData_674a3a0_c04_F2BE648;
    // 0x674e3ea  mov [rbp+0x4D0],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_4D0) = rax;
    // 0x674e3f1  mov qword ptr [rbp+0x4D8],7
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_4D8) = 7ui64;
    // 0x674e3fc  lea rcx,[0x129FA290]
    rcx = imageBase() + kData_674a3a0_c04_129FA290;
    // 0x674e403  lea rdx,[rbp+0x4D0]
    rdx = rbp + kStack_674a3a0_c04_4D0;
    // 0x674e40a  lea r8,[rbp+0x240]
    r8 = rbp + kStack_674a3a0_c04_240;
    // 0x674e411  call 0x5668AC0
    sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x674e416  nop
    // 0x674e417  lea rcx,[0x129FA2A0]
    rcx = imageBase() + kData_674a3a0_c04_129FA2A0;
    // 0x674e41e  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674e423  jmp 0x674CD01
    goto loc_674cd01;

    // ---- dead fall-through after unconditional jmp, cited for coverage ----
    // 0x674e428  call 0x1166E0
    boundary::sub_1166e0(reinterpret_cast<void*>(rcx));
    // 0x674e42d  nop
    // 0x674e42e  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e438  jmp 0x674E592
    goto loc_674e592;

    // ---- dead fall-through after unconditional jmp, cited for coverage ----
    // 0x674e43d  lea rcx,[0x129FA288]
    rcx = imageBase() + kData_674a3a0_c04_129FA288;
    // 0x674e444  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x674e449  cmp dword ptr [0x129FA288],0xFFFFFFFF
    // 0x674e450  jne 0x674BC08
    if (gameData<std::uint32_t>(static_cast<std::uint32_t>(kData_674a3a0_c04_129FA288)) != 0xFFFFFFFFui32) goto loc_674bc08;
    // 0x674e456  xorps xmm0,xmm0
    // 0x674e459  movaps [rbp+0x230],xmm0
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_230) = 0ui64;
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_230 + 8) = 0ui64;
    // 0x674e460  lea rax,[0xF2BE628]
    rax = imageBase() + kData_674a3a0_c04_F2BE628;
    // 0x674e467  mov [rbp+0x4C0],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_4C0) = rax;
    // 0x674e46e  mov qword ptr [rbp+0x4C8],7
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_4C8) = 7ui64;
    // 0x674e479  lea rcx,[0x129FA278]
    rcx = imageBase() + kData_674a3a0_c04_129FA278;
    // 0x674e480  lea rdx,[rbp+0x4C0]
    rdx = rbp + kStack_674a3a0_c04_4C0;
    // 0x674e487  lea r8,[rbp+0x230]
    r8 = rbp + kStack_674a3a0_c04_230;
    // 0x674e48e  call 0x5668AC0
    sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x674e493  nop
    // 0x674e494  lea rcx,[0x129FA288]
    rcx = imageBase() + kData_674a3a0_c04_129FA288;
    // 0x674e49b  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674e4a0  jmp 0x674BC08
    goto loc_674bc08;

    // ---- dead fall-through after unconditional jmp, cited for coverage ----
    // 0x674e4a5  lea rcx,[0x129FA2B8]
    rcx = imageBase() + kData_674a3a0_c04_129FA2B8;
    // 0x674e4ac  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x674e4b1  cmp dword ptr [0x129FA2B8],0xFFFFFFFF
    // 0x674e4b8  jne 0x674BD12
    if (gameData<std::uint32_t>(static_cast<std::uint32_t>(kData_674a3a0_c04_129FA2B8)) != 0xFFFFFFFFui32) goto loc_674bd12;
    // 0x674e4be  xorps xmm0,xmm0
    // 0x674e4c1  movaps [rbp+0x250],xmm0
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_250) = 0ui64;
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_250 + 8) = 0ui64;
    // 0x674e4c8  lea rax,[0xF2BE668]
    rax = imageBase() + kData_674a3a0_c04_F2BE668;
    // 0x674e4cf  mov [rbp+0x4E0],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_4E0) = rax;
    // 0x674e4d6  mov qword ptr [rbp+0x4E8],7
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_4E8) = 7ui64;
    // 0x674e4e1  lea rcx,[0x129FA2A8]
    rcx = imageBase() + kData_674a3a0_c04_129FA2A8;
    // 0x674e4e8  lea rdx,[rbp+0x4E0]
    rdx = rbp + kStack_674a3a0_c04_4E0;
    // 0x674e4ef  lea r8,[rbp+0x250]
    r8 = rbp + kStack_674a3a0_c04_250;
    // 0x674e4f6  call 0x5668AC0
    sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x674e4fb  nop
    // 0x674e4fc  lea rcx,[0x129FA2B8]
    rcx = imageBase() + kData_674a3a0_c04_129FA2B8;
    // 0x674e503  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674e508  jmp 0x674BD12
    goto loc_674bd12;

    // ---- aligned loop entry 0x674e50d (cited for coverage) ----
loc_674e50d:
    // 0x674e50d  and rdx,0xFFFFFFFFFFFFFFFC
    rdx &= 0xFFFFFFFFFFFFFFFCui64;
    // 0x674e511  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e51b  xor r8d,r8d
    r8 = 0ui64;
    // 0x674e51e  mov r9,0x100000001B3
    r9 = 0x100000001B3ui64;
loc_674e528:
    // 0x674e528  movzx r10d,byte ptr [r12+r8]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8);
    // 0x674e52d  xor r10,rcx
    r10 ^= rcx;
    // 0x674e530  imul r10,r9
    r10 *= r9;
    // 0x674e534  movzx ecx,byte ptr [r12+r8+1]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 1);
    // 0x674e53a  xor rcx,r10
    rcx ^= r10;
    // 0x674e53d  imul rcx,r9
    rcx *= r9;
    // 0x674e541  movzx r10d,byte ptr [r12+r8+2]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 2);
    // 0x674e547  xor r10,rcx
    r10 ^= rcx;
    // 0x674e54a  imul r10,r9
    r10 *= r9;
    // 0x674e54e  movzx ecx,byte ptr [r12+r8+3]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 3);
    // 0x674e554  xor rcx,r10
    rcx ^= r10;
    // 0x674e557  imul rcx,r9
    rcx *= r9;
    // 0x674e55b  add r8,4
    r8 += 4ui64;
    // 0x674e55f  cmp rdx,r8
    // 0x674e562  jne short 0x674E528
    if (rdx != r8) goto loc_674e528;
    // 0x674e564  test rax,rax
    // 0x674e567  je short 0x674E592
    if (rax == 0ui64) goto loc_674e592;
    // 0x674e569  add r12,r8
    r12 += r8;
    // 0x674e56c  xor edx,edx
    rdx = 0ui64;
    // 0x674e56e  mov r8,0x100000001B3
    r8 = 0x100000001B3ui64;
    // 0x674e578  mov r9,rcx
    r9 = rcx;
loc_674e57b:
    // 0x674e57b  movzx ecx,byte ptr [r12+rdx]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + rdx);
    // 0x674e580  xor rcx,r9
    rcx ^= r9;
    // 0x674e583  imul rcx,r8
    rcx *= r8;
    // 0x674e587  inc rdx
    rdx += 1ui64;
    // 0x674e58a  mov r9,rcx
    r9 = rcx;
    // 0x674e58d  cmp rax,rdx
    // 0x674e590  jne short 0x674E57B
    if (rax != rdx) goto loc_674e57b;
loc_674e592:
    // 0x674e592  mov [0x129FA550],rcx
    *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c04_129FA550) = rcx;
    // 0x674e599  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674e5a0  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x674e5a5  lea rcx,[0x129FA558]
    rcx = imageBase() + kData_674a3a0_c04_129FA558;
    // 0x674e5ac  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674e5b1  jmp 0x674A91C
    goto loc_674a91c;

    // ---- 0x674e5b6: ModuloColor special block, guard [0x129FA240] ----
loc_674e5b6:
    // 0x674e5b6  lea rcx,[0x129FA240]
    rcx = imageBase() + kData_674a3a0_c04_129FA240;
    // 0x674e5bd  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x674e5c2  cmp dword ptr [0x129FA240],0xFFFFFFFF
    // 0x674e5c9  jne 0x674C11A
    if (gameData<std::uint32_t>(static_cast<std::uint32_t>(kData_674a3a0_c04_129FA240)) != 0xFFFFFFFFui32) goto loc_674c11a;
    // 0x674e5cf  mov qword ptr [rbp+0xC18],0
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C18) = 0ui64;
    // 0x674e5da  mov qword ptr [rbp+0xC20],0xE
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C20) = 0xEui64;
    // 0x674e5e5  mov qword ptr [rbp+0xC28],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C28) = 0xFui64;
    // 0x674e5f0  mov rax,0x6C6F4369746C754D
    rax = 0x6C6F4369746C754Dui64;
    // 0x674e5fa  mov [rbp+0xC10],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C10) = rax;
    // 0x674e601  mov rax,0x746E6954726F6C6F
    rax = 0x746E6954726F6C6Fui64;
    // 0x674e60b  mov [rbp+0xC16],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C10 + 6) = rax;
    // 0x674e612  xorps xmm0,xmm0
    // 0x674e615  movups [rbp+0xC30],xmm0
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C30) = 0ui64;
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C30 + 8) = 0ui64;
    // 0x674e61c  mov qword ptr [rbp+0xC40],2
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C40) = 2ui64;
    // 0x674e627  mov qword ptr [rbp+0xC48],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_C48) = 0xFui64;
    // 0x674e632  mov word ptr [rbp+0xC30],0x6E4F
    *reinterpret_cast<std::uint16_t*>(rbp + kStack_674a3a0_c04_C30) = 0x6E4Fui16;
    // 0x674e63b  lea rax,[rbp+0xC10]
    rax = rbp + kStack_674a3a0_c04_C10;
    // 0x674e642  mov [rbp+0x490],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_490) = rax;
    // 0x674e649  lea rax,[rbp+0xC50]
    rax = rbp + kStack_674a3a0_c04_C50;
    // 0x674e650  mov [rbp+0x498],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_498) = rax;
    // 0x674e657  lea rcx,[0x129FA200]
    rcx = imageBase() + kData_674a3a0_c04_129FA200;
    // 0x674e65e  lea rdx,[rbp+0x490]
    rdx = rbp + kStack_674a3a0_c04_490;
    // 0x674e665  call 0x7D7890
    sub_7d7890(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x674e66a  nop
    // 0x674e66b  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674e672  call 0x9B250
    boundary::sub_9b250(reinterpret_cast<void*>(rcx));
    // 0x674e677  lea rcx,[0x6750630]
    rcx = imageBase() + kData_674a3a0_c04_6750630;
    // 0x674e67e  call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    // 0x674e683  lea rcx,[0x129FA240]
    rcx = imageBase() + kData_674a3a0_c04_129FA240;
    // 0x674e68a  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674e68f  jmp 0x674C11A
    goto loc_674c11a;

    // ---- 0x674e694: guard [0x129FA258], sub_aa710 + sub_66a02d0 ----
loc_674e694:
    // 0x674e694  lea rcx,[0x129FA258]
    rcx = imageBase() + kData_674a3a0_c04_129FA258;
    // 0x674e69b  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x674e6a0  cmp dword ptr [0x129FA258],0xFFFFFFFF
    // 0x674e6a7  jne 0x674C13F
    if (gameData<std::uint32_t>(static_cast<std::uint32_t>(kData_674a3a0_c04_129FA258)) != 0xFFFFFFFFui32) goto loc_674c13f;
    // 0x674e6ad  lea rdx,[0x129FA200]
    rdx = imageBase() + kData_674a3a0_c04_129FA200;
    // 0x674e6b4  lea rcx,[rbp-0x30]
    rcx = rbp + kStack_674a3a0_c04_30;
    // 0x674e6b8  lea r8,[rbp+0xC10]
    r8 = rbp + kStack_674a3a0_c04_C10;
    // 0x674e6bf  call 0xAA710
    sub_aa710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x674e6c4  nop
    // 0x674e6c5  lea rax,[0xF2BE5E8]
    rax = imageBase() + kData_674a3a0_c04_F2BE5E8;
    // 0x674e6cc  mov [rbp+0x4A0],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_4A0) = rax;
    // 0x674e6d3  mov qword ptr [rbp+0x4A8],9
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_4A8) = 9ui64;
    // 0x674e6de  lea rcx,[0x129FA248]
    rcx = imageBase() + kData_674a3a0_c04_129FA248;
    // 0x674e6e5  lea rdx,[rbp+0x4A0]
    rdx = rbp + kStack_674a3a0_c04_4A0;
    // 0x674e6ec  lea r8,[rbp-0x30]
    r8 = rbp + kStack_674a3a0_c04_30;
    // 0x674e6f0  call 0x66A02D0
    sub_66a02d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x674e6f5  nop
    // 0x674e6f6  lea rcx,[0x129FA258]
    rcx = imageBase() + kData_674a3a0_c04_129FA258;
    // 0x674e6fd  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674e702  jmp 0x674C13F
    goto loc_674c13f;

    // ---- 0x674e707: guard [0x129FA270], sub_5668ac0 ----
loc_674e707:
    // 0x674e707  lea rcx,[0x129FA270]
    rcx = imageBase() + kData_674a3a0_c04_129FA270;
    // 0x674e70e  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x674e713  cmp dword ptr [0x129FA270],0xFFFFFFFF
    // 0x674e71a  jne 0x674C276
    if (gameData<std::uint32_t>(static_cast<std::uint32_t>(kData_674a3a0_c04_129FA270)) != 0xFFFFFFFFui32) goto loc_674c276;
    // 0x674e720  xorps xmm0,xmm0
    // 0x674e723  movaps [rbp+0x220],xmm0
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_220) = 0ui64;
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_220 + 8) = 0ui64;
    // 0x674e72a  lea rax,[0xF2BE608]
    rax = imageBase() + kData_674a3a0_c04_F2BE608;
    // 0x674e731  mov [rbp+0x4B0],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_4B0) = rax;
    // 0x674e738  mov qword ptr [rbp+0x4B8],9
    *reinterpret_cast<std::uintptr_t*>(rbp + kStack_674a3a0_c04_4B8) = 9ui64;
    // 0x674e743  lea rcx,[0x129FA260]
    rcx = imageBase() + kData_674a3a0_c04_129FA260;
    // 0x674e74a  lea rdx,[rbp+0x4B0]
    rdx = rbp + kStack_674a3a0_c04_4B0;
    // 0x674e751  lea r8,[rbp+0x220]
    r8 = rbp + kStack_674a3a0_c04_220;
    // 0x674e758  call 0x5668AC0
    sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x674e75d  nop
    // 0x674e75e  lea rcx,[0x129FA270]
    rcx = imageBase() + kData_674a3a0_c04_129FA270;
    // 0x674e765  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674e76a  jmp 0x674C276
    goto loc_674c276;

    // ---- hash tail chain (0x674e76f..0x674f001) ----
    // 0x674e76f  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e779  jmp 0x674E85D
    goto loc_674e85d;

    // 0x674e77e  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e788  jmp 0x674E906
    goto loc_674e906;

    // 0x674e78d  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e797  jmp 0x674E9AF
    goto loc_674e9af;

    // 0x674e79c  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e7a6  jmp 0x674EA58
    goto loc_674ea58;

    // ---- 0x674ea58: hash tail store + boundary calls ----
loc_674ea58:
    // 0x674ea58  mov [0x129FA590],rcx
    *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c04_129FA590) = rcx;
    // 0x674ea5f  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674ea66  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x674ea6b  lea rcx,[0x129FA598]
    rcx = imageBase() + kData_674a3a0_c04_129FA598;
    // 0x674ea72  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674ea77  jmp 0x674AB36
    goto loc_674ab36;

    // ---- 0x674ea7c: aligned loop entry (continuation) ----
    // 0x674ea7c  and rdx,0xFFFFFFFFFFFFFFFC
    rdx &= 0xFFFFFFFFFFFFFFFCui64;
    // 0x674ea80  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674ea8a  xor r8d,r8d
    r8 = 0ui64;
    // 0x674ea8d  mov r9,0x100000001B3
    r9 = 0x100000001B3ui64;
    // loc_674ea97 is already implemented below

    // 0x674e7ab  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e7b5  jmp 0x674EB01
    goto loc_674eb01;

    // 0x674e7ba  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325ui64;
    // 0x674e7c4  jmp 0x674EC40
    goto loc_674ec40;

    // 0x674e7c9  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325ui64;
    // 0x674e7d3  jmp 0x674EC40
    goto loc_674ec40;

    // 0x674e7d8  and rdx,0xFFFFFFFFFFFFFFFC
    rdx &= 0xFFFFFFFFFFFFFFFCui64;
    // 0x674e7dc  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e7e6  xor r8d,r8d
    r8 = 0ui64;
    // 0x674e7e9  mov r9,0x100000001B3
    r9 = 0x100000001B3ui64;
loc_674e7f3:
    // 0x674e7f3  movzx r10d,byte ptr [r12+r8]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8);
    // 0x674e7f8  xor r10,rcx
    r10 ^= rcx;
    // 0x674e7fb  imul r10,r9
    r10 *= r9;
    // 0x674e7ff  movzx ecx,byte ptr [r12+r8+1]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 1);
    // 0x674e805  xor rcx,r10
    rcx ^= r10;
    // 0x674e808  imul rcx,r9
    rcx *= r9;
    // 0x674e80c  movzx r10d,byte ptr [r12+r8+2]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 2);
    // 0x674e812  xor r10,rcx
    r10 ^= rcx;
    // 0x674e815  imul r10,r9
    r10 *= r9;
    // 0x674e819  movzx ecx,byte ptr [r12+r8+3]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 3);
    // 0x674e81f  xor rcx,r10
    rcx ^= r10;
    // 0x674e822  imul rcx,r9
    rcx *= r9;
    // 0x674e826  add r8,4
    r8 += 4ui64;
    // 0x674e82a  cmp rdx,r8
    // 0x674e82d  jne short 0x674E7F3
    if (rdx != r8) goto loc_674e7f3;
    // 0x674e82f  test rax,rax
    // 0x674e832  je short 0x674E85D
    if (rax == 0ui64) goto loc_674e85d;
    // 0x674e834  add r12,r8
    r12 += r8;
    // 0x674e837  xor edx,edx
    rdx = 0ui64;
    // 0x674e839  mov r8,0x100000001B3
    r8 = 0x100000001B3ui64;
    // 0x674e843  mov r9,rcx
    r9 = rcx;
loc_674e846:
    // 0x674e846  movzx ecx,byte ptr [r12+rdx]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + rdx);
    // 0x674e84b  xor rcx,r9
    rcx ^= r9;
    // 0x674e84e  imul rcx,r8
    rcx *= r8;
    // 0x674e852  inc rdx
    rdx += 1ui64;
    // 0x674e855  mov r9,rcx
    r9 = rcx;
    // 0x674e858  cmp rax,rdx
    // 0x674e85b  jne short 0x674E846
    if (rax != rdx) goto loc_674e846;
loc_674e85d:
    // 0x674e85d  mov [0x129FA560],rcx
    *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c04_129FA560) = rcx;
    // 0x674e864  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674e86b  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x674e870  lea rcx,[0x129FA568]
    rcx = imageBase() + kData_674a3a0_c04_129FA568;
    // 0x674e877  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674e87c  jmp 0x674AAC7
    goto loc_674aac7;

    // 0x674e881  and rdx,0xFFFFFFFFFFFFFFFC
    rdx &= 0xFFFFFFFFFFFFFFFCui64;
    // 0x674e885  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e88f  xor r8d,r8d
    r8 = 0ui64;
    // 0x674e892  mov r9,0x100000001B3
    r9 = 0x100000001B3ui64;
loc_674e89c:
    // 0x674e89c  movzx r10d,byte ptr [r12+r8]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8);
    // 0x674e8a1  xor r10,rcx
    r10 ^= rcx;
    // 0x674e8a4  imul r10,r9
    r10 *= r9;
    // 0x674e8ae  xor rcx,r10
    rcx ^= r10;
    // 0x674e8b1  imul rcx,r9
    rcx *= r9;
    // 0x674e8b5  movzx r10d,byte ptr [r12+r8+2]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 2);
    // 0x674e8bb  xor r10,rcx
    r10 ^= rcx;
    // 0x674e8be  imul r10,r9
    r10 *= r9;
    // 0x674e8c2  movzx ecx,byte ptr [r12+r8+3]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 3);
    // 0x674e8c8  xor rcx,r10
    rcx ^= r10;
    // 0x674e8cb  imul rcx,r9
    rcx *= r9;
    // 0x674e8cf  add r8,4
    r8 += 4ui64;
    // 0x674e8d3  cmp rdx,r8
    // 0x674e8d6  jne short 0x674E89C
    if (rdx != r8) goto loc_674e89c;
    // 0x674e8d8  test rax,rax
    // 0x674e8db  je short 0x674E906
    if (rax == 0ui64) goto loc_674e906;
    // 0x674e8dd  add r12,r8
    r12 += r8;
    // 0x674e8e0  xor edx,edx
    rdx = 0ui64;
    // 0x674e8e2  mov r8,0x100000001B3
    r8 = 0x100000001B3ui64;
    // 0x674e8ec  mov r9,rcx
    r9 = rcx;
loc_674e8ef:
    // 0x674e8ef  movzx ecx,byte ptr [r12+rdx]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + rdx);
    // 0x674e8f4  xor rcx,r9
    rcx ^= r9;
    // 0x674e8f7  imul rcx,r8
    rcx *= r8;
    // 0x674e8fb  inc rdx
    rdx += 1ui64;
    // 0x674e8fe  mov r9,rcx
    r9 = rcx;
    // 0x674e901  cmp rax,rdx
    // 0x674e904  jne short 0x674E8EF
    if (rax != rdx) goto loc_674e8ef;
loc_674e906:
    // 0x674e906  mov [0x129FA570],rcx
    *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c04_129FA570) = rcx;
    // 0x674e90d  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674e914  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x674e919  lea rcx,[0x129FA578]
    rcx = imageBase() + kData_674a3a0_c04_129FA578;
    // 0x674e920  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674e925  jmp 0x674AAEC
    goto loc_674aaec;

    // 0x674e92a  and rdx,0xFFFFFFFFFFFFFFFC
    rdx &= 0xFFFFFFFFFFFFFFFCui64;
    // 0x674e92e  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674e938  xor r8d,r8d
    r8 = 0ui64;
    // 0x674e93b  mov r9,0x100000001B3
    r9 = 0x100000001B3ui64;
loc_674e945:
    // 0x674e945  movzx r10d,byte ptr [r12+r8]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8);
    // 0x674e94a  xor r10,rcx
    r10 ^= rcx;
    // 0x674e94d  imul r10,r9
    r10 *= r9;
    // 0x674e951  movzx ecx,byte ptr [r12+r8+1]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 1);
    // 0x674e957  xor rcx,r10
    rcx ^= r10;
    // 0x674e95a  imul rcx,r9
    rcx *= r9;
    // 0x674e95e  movzx r10d,byte ptr [r12+r8+2]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 2);
    // 0x674e964  xor r10,rcx
    r10 ^= rcx;
    // 0x674e967  imul r10,r9
    r10 *= r9;
    // 0x674e96b  movzx ecx,byte ptr [r12+r8+3]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 3);
    // 0x674e971  xor rcx,r10
    rcx ^= r10;
    // 0x674e974  imul rcx,r9
    rcx *= r9;
    // 0x674e978  add r8,4
    r8 += 4ui64;
    // 0x674e97c  cmp rdx,r8
    // 0x674e97f  jne short 0x674E945
    if (rdx != r8) goto loc_674e945;
    // 0x674e981  test rax,rax
    // 0x674e984  je short 0x674E9AF
    if (rax == 0ui64) goto loc_674e9af;
    // 0x674e986  add r12,r8
    r12 += r8;
    // 0x674e989  xor edx,edx
    rdx = 0ui64;
    // 0x674e98b  mov r8,0x100000001B3
    r8 = 0x100000001B3ui64;
    // 0x674e995  mov r9,rcx
    r9 = rcx;
loc_674e998:
    // 0x674e998  movzx ecx,byte ptr [r12+rdx]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + rdx);
    // 0x674e99d  xor rcx,r9
    rcx ^= r9;
    // 0x674e9a0  imul rcx,r8
    rcx *= r8;
    // 0x674e9a4  inc rdx
    rdx += 1ui64;
    // 0x674e9a7  mov r9,rcx
    r9 = rcx;
    // 0x674e9aa  cmp rax,rdx
    // 0x674e9ad  jne short 0x674E998
    if (rax != rdx) goto loc_674e998;
loc_674e9af:
    // 0x674e9af  mov [0x129FA580],rcx
    *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c04_129FA580) = rcx;
    // 0x674e9b6  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674e9bd  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x674e9c2  lea rcx,[0x129FA588]
    rcx = imageBase() + kData_674a3a0_c04_129FA588;
    // 0x674e9c9  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674e9ce  jmp 0x674AB11
    goto loc_674ab11;

    // 0x674ea7c  and rdx,0xFFFFFFFFFFFFFFFC
    rdx &= 0xFFFFFFFFFFFFFFFCui64;
    // 0x674ea80  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674ea8a  xor r8d,r8d
    r8 = 0ui64;
    // 0x674ea8d  mov r9,0x100000001B3
    r9 = 0x100000001B3ui64;
loc_674ea97:
    // 0x674ea97  movzx r10d,byte ptr [r12+r8]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8);
    // 0x674ea9c  xor r10,rcx
    r10 ^= rcx;
    // 0x674ea9f  imul r10,r9
    r10 *= r9;
    // 0x674eaaa  movzx ecx,byte ptr [r12+r8+1]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 1);
    // 0x674eaac  xor rcx,r10
    rcx ^= r10;
    // 0x674eaaf  imul rcx,r9
    rcx *= r9;
    // 0x674eab0  movzx r10d,byte ptr [r12+r8+2]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 2);
    // 0x674eab6  xor r10,rcx
    r10 ^= rcx;
    // 0x674eab9  imul r10,r9
    r10 *= r9;
    // 0x674eabd  movzx ecx,byte ptr [r12+r8+3]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 3);
    // 0x674eac3  xor rcx,r10
    rcx ^= r10;
    // 0x674eac6  imul rcx,r9
    rcx *= r9;
    // 0x674eaca  add r8,4
    r8 += 4ui64;
    // 0x674eace  cmp rdx,r8
    // 0x674ead1  jne short 0x674EA97
    if (rdx != r8) goto loc_674ea97;
    // 0x674ead3  test rax,rax
    // 0x674ead6  je short 0x674EB01
    if (rax == 0ui64) goto loc_674eb01;
    // 0x674ead8  add r12,r8
    r12 += r8;
    // 0x674eadd  xor edx,edx
    rdx = 0ui64;
    // 0x674eadd  mov r8,0x100000001B3
    r8 = 0x100000001B3ui64;
    // 0x674eae7  mov r9,rcx
    r9 = rcx;
loc_674eaea:
    // 0x674eaea  movzx ecx,byte ptr [r12+rdx]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + rdx);
    // 0x674eaef  xor rcx,r9
    rcx ^= r9;
    // 0x674eaf2  imul rcx,r8
    rcx *= r8;
    // 0x674eaf6  inc rdx
    rdx += 1ui64;
    // 0x674eaf9  mov r9,rcx
    r9 = rcx;
    // 0x674eafc  cmp rax,rdx
    // 0x674eaff  jne short 0x674EAEA
    if (rax != rdx) goto loc_674eaea;
loc_674eb01:
    // 0x674eb01  mov [0x129FA5A0],rcx
    *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c04_129FA5A0) = rcx;
    // 0x674eb08  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674eb0f  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x674eb14  lea rcx,[0x129FA5A8]
    rcx = imageBase() + kData_674a3a0_c04_129FA5A8;
    // 0x674eb1b  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674eb20  jmp 0x674AB5B
    goto loc_674ab5b;

    // 0x674eb25  and rdx,0xFFFFFFFFFFFFFFFC
    rdx &= 0xFFFFFFFFFFFFFFFCui64;
    // 0x674eb29  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674eb33  xor r8d,r8d
    r8 = 0ui64;
    // 0x674eb36  mov r9,0x100000001B3
    r9 = 0x100000001B3ui64;
loc_674eb40:
    // 0x674eb40  movzx r10d,byte ptr [r12+r8]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8);
    // 0x674eb45  xor r10,rcx
    r10 ^= rcx;
    // 0x674eb48  imul r10,r9
    r10 *= r9;
    // 0x674eb4c  movzx ecx,byte ptr [r12+r8+1]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 1);
    // 0x674eb52  xor rcx,r10
    rcx ^= r10;
    // 0x674eb55  imul rcx,r9
    rcx *= r9;
    // 0x674eb59  movzx r10d,byte ptr [r12+r8+2]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 2);
    // 0x674eb5f  xor r10,rcx
    r10 ^= rcx;
    // 0x674eb62  imul r10,r9
    r10 *= r9;
    // 0x674eb66  movzx ecx,byte ptr [r12+r8+3]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 3);
    // 0x674eb6c  xor rcx,r10
    rcx ^= r10;
    // 0x674eb6f  imul rcx,r9
    rcx *= r9;
    // 0x674eb73  add r8,4
    r8 += 4ui64;
    // 0x674eb77  cmp rdx,r8
    // 0x674eb7a  jne short 0x674EB40
    if (rdx != r8) goto loc_674eb40;
    // 0x674eb7c  test rax,rax
    // 0x674eb7f  je short 0x674EBAA
    if (rax == 0ui64) goto loc_674ebaa;
    // 0x674eb81  add r12,r8
    r12 += r8;
    // 0x674eb84  xor edx,edx
    rdx = 0ui64;
    // 0x674eb86  mov r8,0x100000001B3
    r8 = 0x100000001B3ui64;
    // 0x674eb90  mov r9,rcx
    r9 = rcx;
loc_674eb93:
    // 0x674eb93  movzx ecx,byte ptr [r12+rdx]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + rdx);
    // 0x674eb98  xor rcx,r9
    rcx ^= r9;
    // 0x674eb9b  imul rcx,r8
    rcx *= r8;
    // 0x674eb9f  inc rdx
    rdx += 1ui64;
    // 0x674eba2  mov r9,rcx
    r9 = rcx;
    // 0x674eba5  cmp rax,rdx
    // 0x674eba8  jne short 0x674EB93
    if (rax != rdx) goto loc_674eb93;
loc_674ebaa:
    // 0x674ebaa  mov [0x129FA5B0],rcx
    *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c04_129FA5B0) = rcx;
    // 0x674ebb1  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674ebb8  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x674ebbd  lea rcx,[0x129FA5B8]
    rcx = imageBase() + kData_674a3a0_c04_129FA5B8;
    // 0x674ebc4  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674ebc9  jmp 0x674AB80
    goto loc_674ab80;

    // 0x674ebce  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= 0xFFFFFFFFFFFFFFFCui64;
    // 0x674ebd2  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325ui64;
    // 0x674ebdc  xor r9d,r9d
    r9 = 0ui64;
    // 0x674ebdf  movzx r10d,byte ptr [r12+r9]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r9);
    // 0x674ebe4  xor r10,rdx
    r10 ^= rdx;
    // 0x674ebe7  imul r10,rcx
    r10 *= rcx;
    // 0x674ebf1  movzx edx,byte ptr [r12+r9+1]
    rdx = *reinterpret_cast<std::uint8_t*>(r12 + r9 + 1);
    // 0x674ebf4  xor rdx,r10
    rdx ^= r10;
    // 0x674ebf8  imul rdx,rcx
    rdx *= rcx;
    // 0x674ebfe  movzx r10d,byte ptr [r12+r9+2]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r9 + 2);
    // 0x674ec01  xor r10,rdx
    r10 ^= rdx;
    // 0x674ec05  imul r10,rcx
    r10 *= rcx;
    // 0x674ec0b  movzx edx,byte ptr [r12+r9+3]
    rdx = *reinterpret_cast<std::uint8_t*>(r12 + r9 + 3);
    // 0x674ec0e  xor rdx,r10
    rdx ^= r10;
    // 0x674ec12  imul rdx,rcx
    rdx *= rcx;
    // 0x674ec12  add r9,4
    r9 += 4ui64;
    // 0x674ec16  cmp r8,r9
    // 0x674ec19  jne short 0x674EBDF
    if (r8 != r9) goto loc_674ebdf;
loc_674ebdf:
    // 0x674ebdf  movzx r10d,byte ptr [r12+r9]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r9);
    // 0x674ebe4  xor r10,rdx
    r10 ^= rdx;
    // 0x674ebe7  imul r10,rcx
    r10 *= rcx;
    // 0x674ebf1  movzx edx,byte ptr [r12+r9+1]
    rdx = *reinterpret_cast<std::uint8_t*>(r12 + r9 + 1);
    // 0x674ebf4  xor rdx,r10
    rdx ^= r10;
    // 0x674ebf8  imul rdx,rcx
    rdx *= rcx;
    // 0x674ec01  movzx r10d,byte ptr [r12+r9+2]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r9 + 2);
    // 0x674ec05  xor r10,rdx
    r10 ^= rdx;
    // 0x674ec0b  imul r10,rcx
    r10 *= rcx;
    // 0x674ec0b  movzx edx,byte ptr [r12+r9+3]
    rdx = *reinterpret_cast<std::uint8_t*>(r12 + r9 + 3);
    // 0x674ec0e  xor rdx,r10
    rdx ^= r10;
    // 0x674ec12  imul rdx,rcx
    rdx *= rcx;
    // 0x674ec12  add r9,4
    r9 += 4ui64;
    // 0x674ec16  cmp r8,r9
    // 0x674ec19  jne short 0x674EBDF
    if (r8 != r9) goto loc_674ebdf;
    // 0x674ec1b  test rax,rax
    // 0x674ec1e  je short 0x674EC40
    if (rax == 0ui64) goto loc_674ec40;
    // 0x674ec20  add r12,r9
    r12 += r9;
    // 0x674ec23  xor r8d,r8d
    r8 = 0ui64;
    // 0x674ec26  mov r9,rdx
    r9 = rdx;
loc_674ec29:
    // 0x674ec29  movzx edx,byte ptr [r12+r8]
    rdx = *reinterpret_cast<std::uint8_t*>(r12 + r8);
    // 0x674ec2e  xor rdx,r9
    rdx ^= r9;
    // 0x674ec31  imul rdx,rcx
    rdx *= rcx;
    // 0x674ec35  inc r8
    r8 += 1ui64;
    // 0x674ec38  mov r9,rdx
    r9 = rdx;
    // 0x674ec3b  cmp rax,r8
    // 0x674ec3e  jne short 0x674EC29
    if (rax != r8) goto loc_674ec29;
loc_674ec40:
    // 0x674ec40  mov [0x129FA5C0],rdx
    *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c04_129FA5C0) = rdx;
    // 0x674ec47  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674ec4e  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x674ec53  lea rcx,[0x129FA5C8]
    rcx = imageBase() + kData_674a3a0_c04_129FA5C8;
    // 0x674ec5a  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674ec5f  jmp 0x674ABA5
    goto loc_674aba5;

    // 0x674ec64  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674ec6e  jmp 0x674ED33
    goto loc_674ed33;

    // 0x674ec73  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674ec7d  jmp 0x674EDDE
    goto loc_674edde;

    // 0x674ec82  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674ec8c  jmp 0x674EE89
    goto loc_674ee89;

    // 0x674ec91  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674ec9b  jmp 0x674EF34
    goto loc_674ef34;

    // 0x674ecaa  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674ecaa  jmp 0x674EFDF
    goto loc_674efdf;

    // 0x674ecaf  and rdx,0xFFFFFFFFFFFFFFFC
    rdx &= 0xFFFFFFFFFFFFFFFCui64;
    // 0x674ecb3  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674ecbd  xor r8d,r8d
    r8 = 0ui64;
    // 0x674ecc0  mov r9,0x100000001B3
    r9 = 0x100000001B3ui64;
loc_674ecca:
    // 0x674ecca  movzx r10d,byte ptr [rdi+r8]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8);
    // 0x674eccf  xor r10,rcx
    r10 ^= rcx;
    // 0x674ecd2  imul r10,r9
    r10 *= r9;
    // 0x674ecdc  movzx ecx,byte ptr [rdi+r8+1]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 1);
    // 0x674ecdf  xor rcx,r10
    rcx ^= r10;
    // 0x674ece3  imul rcx,r9
    rcx *= r9;
    // 0x674ece9  movzx r10d,byte ptr [rdi+r8+2]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 2);
    // 0x674ecec  xor r10,rcx
    r10 ^= rcx;
    // 0x674ecf0  imul r10,r9
    r10 *= r9;
    // 0x674ecf0  movzx ecx,byte ptr [rdi+r8+3]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 3);
    // 0x674ecf6  xor rcx,r10
    rcx ^= r10;
    // 0x674ecf9  imul rcx,r9
    rcx *= r9;
    // 0x674ecfd  add r8,4
    r8 += 4ui64;
    // 0x674ed01  cmp rdx,r8
    // 0x674ed04  jne short 0x674ECCA
    if (rdx != r8) goto loc_674ecca;
    // 0x674ed06  test rax,rax
    // 0x674ed09  je short 0x674ED33
    if (rax == 0ui64) goto loc_674ed33;
    // 0x674ed0b  add rdi,r8
    r12 += r8;
    // 0x674ed0e  xor edx,edx
    rdx = 0ui64;
    // 0x674ed10  mov r8,0x100000001B3
    r8 = 0x100000001B3ui64;
    // 0x674ed1a  mov r9,rcx
    r9 = rcx;
loc_674ed1d:
    // 0x674ed1d  movzx ecx,byte ptr [rdi+rdx]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + rdx);
    // 0x674ed21  xor rcx,r9
    rcx ^= r9;
    // 0x674ed24  imul rcx,r8
    rcx *= r8;
    // 0x674ed28  inc rdx
    rdx += 1ui64;
    // 0x674ed2b  mov r9,rcx
    r9 = rcx;
    // 0x674ed2e  cmp rax,rdx
    // 0x674ed31  jne short 0x674ED1D
    if (rax != rdx) goto loc_674ed1d;
loc_674ed33:
    // 0x674ed33  mov [0x129FA1B0],rcx
    *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c04_129FA1B0) = rcx;
    // 0x674ed3a  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674ed41  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x674ed46  lea rcx,[0x129FA1B8]
    rcx = imageBase() + kData_674a3a0_c04_129FA1B8;
    // 0x674ed4d  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674ed52  mov r14,r15
    r14 = r15;
    // 0x674ed55  jmp 0x674AE37
    goto loc_674ae37;

    // 0x674ed5a  and rdx,0xFFFFFFFFFFFFFFFC
    rdx &= 0xFFFFFFFFFFFFFFFCui64;
    // 0x674ed5e  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674ed68  xor r8d,r8d
    r8 = 0ui64;
    // 0x674ed6b  mov r9,0x100000001B3
    r9 = 0x100000001B3ui64;
loc_674ed75:
    // 0x674ed75  movzx r10d,byte ptr [rdi+r8]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8);
    // 0x674ed7a  xor r10,rcx
    r10 ^= rcx;
    // 0x674ed7d  imul r10,r9
    r10 *= r9;
    // 0x674ed81  movzx ecx,byte ptr [rdi+r8+1]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 1);
    // 0x674ed87  xor rcx,r10
    rcx ^= r10;
    // 0x674ed8a  imul rcx,r9
    rcx *= r9;
    // 0x674ed8e  movzx r10d,byte ptr [rdi+r8+2]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 2);
    // 0x674ed94  xor r10,rcx
    r10 ^= rcx;
    // 0x674ed97  imul r10,r9
    r10 *= r9;
    // 0x674ed9b  movzx ecx,byte ptr [rdi+r8+3]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 3);
    // 0x674eda1  xor rcx,r10
    rcx ^= r10;
    // 0x674eda4  imul rcx,r9
    rcx *= r9;
    // 0x674eda8  add r8,4
    r8 += 4ui64;
    // 0x674edac  cmp rdx,r8
    // 0x674edaf  jne short 0x674ED75
    if (rdx != r8) goto loc_674ed75;
    // 0x674edb1  test rax,rax
    // 0x674edb4  je short 0x674EDDE
    if (rax == 0ui64) goto loc_674edde;
    // 0x674edb6  add rdi,r8
    r12 += r8;
    // 0x674edb9  xor edx,edx
    rdx = 0ui64;
    // 0x674edbb  mov r8,0x100000001B3
    r8 = 0x100000001B3ui64;
    // 0x674edc5  mov r9,rcx
    r9 = rcx;
loc_674edc8:
    // 0x674edc8  movzx ecx,byte ptr [rdi+rdx]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + rdx);
    // 0x674edcc  xor rcx,r9
    rcx ^= r9;
    // 0x674edcf  imul rcx,r8
    rcx *= r8;
    // 0x674edd3  inc rdx
    rdx += 1ui64;
    // 0x674edd6  mov r9,rcx
    r9 = rcx;
    // 0x674edd9  cmp rax,rdx
    // 0x674eddc  jne short 0x674EDC8
    if (rax != rdx) goto loc_674edc8;
loc_674edde:
    // 0x674edde  mov [0x129FA1C0],rcx
    *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c04_129FA1C0) = rcx;
    // 0x674ede5  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674edec  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x674edf1  lea rcx,[0x129FA1C8]
    rcx = imageBase() + kData_674a3a0_c04_129FA1C8;
    // 0x674edf8  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674edfd  mov r14,r15
    r14 = r15;
    // 0x674ee00  jmp 0x674AEFC
    goto loc_674aefc;

    // 0x674ee05  and rdx,0xFFFFFFFFFFFFFFFC
    rdx &= 0xFFFFFFFFFFFFFFFCui64;
    // 0x674ee09  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674ee13  xor r8d,r8d
    r8 = 0ui64;
    // 0x674ee16  mov r9,0x100000001B3
    r9 = 0x100000001B3ui64;
loc_674ee20:
    // 0x674ee20  movzx r10d,byte ptr [rdi+r8]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8);
    // 0x674ee25  xor r10,rcx
    r10 ^= rcx;
    // 0x674ee28  imul r10,r9
    r10 *= r9;
    // 0x674ee2c  movzx ecx,byte ptr [rdi+r8+1]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 1);
    // 0x674ee32  xor rcx,r10
    rcx ^= r10;
    // 0x674ee35  imul rcx,r9
    rcx *= r9;
    // 0x674ee39  movzx r10d,byte ptr [rdi+r8+2]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 2);
    // 0x674ee3f  xor r10,rcx
    r10 ^= rcx;
    // 0x674ee42  imul r10,r9
    r10 *= r9;
    // 0x674ee46  movzx ecx,byte ptr [rdi+r8+3]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 3);
    // 0x674ee4c  xor rcx,r10
    rcx ^= r10;
    // 0x674ee4f  imul rcx,r9
    rcx *= r9;
    // 0x674ee53  add r8,4
    r8 += 4ui64;
    // 0x674ee57  cmp rdx,r8
    // 0x674ee5a  jne short 0x674EE20
    if (rdx != r8) goto loc_674ee20;
    // 0x674ee5c  test rax,rax
    // 0x674ee5f  je short 0x674EE89
    if (rax == 0ui64) goto loc_674ee89;
    // 0x674ee61  add rdi,r8
    r12 += r8;
    // 0x674ee64  xor edx,edx
    rdx = 0ui64;
    // 0x674ee66  mov r8,0x100000001B3
    r8 = 0x100000001B3ui64;
    // 0x674ee70  mov r9,rcx
    r9 = rcx;
loc_674ee73:
    // 0x674ee73  movzx ecx,byte ptr [rdi+rdx]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + rdx);
    // 0x674ee77  xor rcx,r9
    rcx ^= r9;
    // 0x674ee7a  imul rcx,r8
    rcx *= r8;
    // 0x674ee7e  inc rdx
    rdx += 1ui64;
    // 0x674ee81  mov r9,rcx
    r9 = rcx;
    // 0x674ee84  cmp rax,rdx
    // 0x674ee87  jne short 0x674EE73
    if (rax != rdx) goto loc_674ee73;
loc_674ee89:
    // 0x674ee89  mov [0x129FA1D0],rcx
    *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c04_129FA1D0) = rcx;
    // 0x674ee90  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674ee97  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x674ee9c  lea rcx,[0x129FA1D8]
    rcx = imageBase() + kData_674a3a0_c04_129FA1D8;
    // 0x674eea3  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674eea8  mov r14,r15
    r14 = r15;
    // 0x674eeab  jmp 0x674AF21
    goto loc_674af21;

    // 0x674eeb0  and rdx,0xFFFFFFFFFFFFFFFC
    rdx &= 0xFFFFFFFFFFFFFFFCui64;
    // 0x674eeb4  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674eebe  xor r8d,r8d
    r8 = 0ui64;
    // 0x674eec1  mov r9,0x100000001B3
    r9 = 0x100000001B3ui64;
loc_674eecb:
    // 0x674eecb  movzx r10d,byte ptr [rdi+r8]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8);
    // 0x674eed0  xor r10,rcx
    r10 ^= rcx;
    // 0x674eed3  imul r10,r9
    r10 *= r9;
    // 0x674eedd  movzx ecx,byte ptr [rdi+r8+1]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 1);
    // 0x674eee0  xor rcx,r10
    rcx ^= r10;
    // 0x674eee4  imul rcx,r9
    rcx *= r9;
    // 0x674eeea  movzx r10d,byte ptr [rdi+r8+2]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 2);
    // 0x674eeed  xor r10,rcx
    r10 ^= rcx;
    // 0x674eef1  movzx ecx,byte ptr [rdi+r8+3]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 3);
    // 0x674eef7  xor rcx,r10
    rcx ^= r10;
    // 0x674eefa  imul rcx,r9
    rcx *= r9;
    // 0x674eefe  add r8,4
    r8 += 4ui64;
    // 0x674ef02  cmp rdx,r8
    // 0x674ef05  jne short 0x674EECB
    if (rdx != r8) goto loc_674eecb;
    // 0x674ef07  test rax,rax
    // 0x674ef0a  je short 0x674EF34
    if (rax == 0ui64) goto loc_674ef34;
    // 0x674ef0c  add rdi,r8
    r12 += r8;
    // 0x674ef0f  xor edx,edx
    rdx = 0ui64;
    // 0x674ef11  mov r8,0x100000001B3
    r8 = 0x100000001B3ui64;
    // 0x674ef1b  mov r9,rcx
    r9 = rcx;
loc_674ef1e:
    // 0x674ef1e  movzx ecx,byte ptr [rdi+rdx]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + rdx);
    // 0x674ef22  xor rcx,r9
    rcx ^= r9;
    // 0x674ef25  imul rcx,r8
    rcx *= r8;
    // 0x674ef29  inc rdx
    rdx += 1ui64;
    // 0x674ef2c  mov r9,rcx
    r9 = rcx;
    // 0x674ef2f  cmp rax,rdx
    // 0x674ef32  jne short 0x674EF1E
    if (rax != rdx) goto loc_674ef1e;
loc_674ef34:
    // 0x674ef34  mov [0x129FA1E0],rcx
    *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c04_129FA1E0) = rcx;
    // 0x674ef3b  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674ef42  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x674ef47  lea rcx,[0x129FA1E8]
    rcx = imageBase() + kData_674a3a0_c04_129FA1E8;
    // 0x674ef4e  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674ef53  mov r14,r15
    r14 = r15;
    // 0x674ef56  jmp 0x674AF46
    goto loc_674af46;

    // 0x674ef5b  and rdx,0xFFFFFFFFFFFFFFFC
    rdx &= 0xFFFFFFFFFFFFFFFCui64;
    // 0x674ef5f  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ui64;
    // 0x674ef69  xor r8d,r8d
    r8 = 0ui64;
    // 0x674ef6c  mov r9,0x100000001B3
    r9 = 0x100000001B3ui64;
loc_674ef76:
    // 0x674ef76  movzx r10d,byte ptr [rdi+r8]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8);
    // 0x674ef7b  xor r10,rcx
    r10 ^= rcx;
    // 0x674ef7e  imul r10,r9
    r10 *= r9;
    // 0x674ef82  movzx ecx,byte ptr [rdi+r8+1]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 1);
    // 0x674ef88  xor rcx,r10
    rcx ^= r10;
    // 0x674ef8b  imul rcx,r9
    rcx *= r9;
    // 0x674ef8f  movzx r10d,byte ptr [rdi+r8+2]
    r10 = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 2);
    // 0x674ef95  xor r10,rcx
    r10 ^= rcx;
    // 0x674ef98  imul r10,r9
    r10 *= r9;
    // 0x674ef9c  movzx ecx,byte ptr [rdi+r8+3]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + r8 + 3);
    // 0x674efa2  xor rcx,r10
    rcx ^= r10;
    // 0x674efa5  imul rcx,r9
    rcx *= r9;
    // 0x674efa9  add r8,4
    r8 += 4ui64;
    // 0x674efad  cmp rdx,r8
    // 0x674efb0  jne short 0x674EF76
    if (rdx != r8) goto loc_674ef76;
    // 0x674efb2  test rax,rax
    // 0x674efb5  je short 0x674EFDF
    if (rax == 0ui64) goto loc_674efdf;
    // 0x674efb7  add rdi,r8
    r12 += r8;
    // 0x674efba  xor edx,edx
    rdx = 0ui64;
    // 0x674efbc  mov r8,0x100000001B3
    r8 = 0x100000001B3ui64;
    // 0x674efc6  mov r9,rcx
    r9 = rcx;
loc_674efc9:
    // 0x674efc9  movzx ecx,byte ptr [rdi+rdx]
    rcx = *reinterpret_cast<std::uint8_t*>(r12 + rdx);
    // 0x674efcd  xor rcx,r9
    rcx ^= r9;
    // 0x674efd0  imul rcx,r8
    rcx *= r8;
    // 0x674efd4  inc rdx
    rdx += 1ui64;
    // 0x674efd7  mov r9,rcx
    r9 = rcx;
    // 0x674efda  cmp rax,rdx
    // 0x674efdd  jne short 0x674EFC9
    if (rax != rdx) goto loc_674efc9;
loc_674efdf:
    // 0x674efdf  mov [0x129FA1F0],rcx
    *reinterpret_cast<std::uintptr_t*>(imageBase() + kData_674a3a0_c04_129FA1F0) = rcx;
    // 0x674efe6  lea rcx,[rbp+0xC10]
    rcx = rbp + kStack_674a3a0_c04_C10;
    // 0x674efed  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x674eff2  lea rcx,[0x129FA1F8]
    rcx = imageBase() + kData_674a3a0_c04_129FA1F8;
    // 0x674eff9  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x674effe  mov r14,r15
    r14 = r15;
    // 0x674f001  jmp 0x674AF6B
    goto loc_674af6b;

    // Forward declarations for external jump targets (exit points from this chunk)
    loc_674e7ba: ;
    loc_674eb25: ;
    loc_674eb81: ;
    loc_674aba5: ;
    loc_674e7c9: ;
    loc_674ebce: ;
    loc_674ec20: ;
    loc_674ae37: ;
    loc_674ec64: ;
    loc_674ecaf: ;
    loc_674ed0b: ;
    loc_674aefc: ;
    loc_674ec73: ;
    loc_674ed5a: ;
    loc_674edb6: ;
    loc_674af21: ;
    loc_674ec82: ;
    loc_674ee05: ;
    loc_674ee61: ;
    loc_674af46: ;
    loc_674ec91: ;
    loc_674eeb0: ;
    loc_674ef0c: ;
    loc_674af6b: ;
    loc_674eca0: ;
    loc_674ef5b: ;
    loc_674efb7: ;
    loc_674a6a3: ;
    loc_674cd01: ;
    loc_674bc08: ;
    loc_674bd12: ;
    loc_674a91c: ;
    loc_674c11a: ;
    loc_674c13f: ;
    loc_674c276: ;
    loc_674ab36: ;
    loc_674aac7: ;
    loc_674aaec: ;
    loc_674ab11: ;
    loc_674ab5b: ;
    loc_674ab80: ;

    // Save state back
    s->r13 = r13;
    s->rsi = rsi;
    s->r12 = r12;
    s->r14 = r14;
    s->rbx = rbx;
    s->r15 = r15;
    s->edi = edi;
    s->rbp = rbp;
    s->rax = rax;
    s->rcx = rcx;
    s->rdx = rdx;
    s->r8 = r8;
    s->r9 = r9;
    s->r10 = r10;
    return;
} // sub_674a3a0_chunk_c04_step

} // namespace framebuilder
} // namespace native

// Registry entry for chunk c04 of 0x674a3a0
LIFT_FN(sub_674a3a0_chunk_c04, "sub_674a3a0 chunk c04 (0x674e000..0x674f006)",
        0x674e000, native::framebuilder::sub_674a3a0_chunk_c04_step, nullptr);

#if 0
// Verbatim instruction quotes for chunk 0x674e000..0x674f006 (0x1006 bytes);
// first instruction of the range: 0x674e000  lea esp,[rbp+0xC10]
// last instruction of the range:  0x674f001  jmp 0x674AF6B
// calls in range (verbatim from disassembly):
0x674e009  call 0x79580
0x674e058  call 0xE938CB0
0x674e07b  call 0x79580
0x674e0e4  call 0xE938CB0
0x674e107  call 0x79580
0x674e156  call 0xE938CB0
0x674e179  call 0x79580
0x674e1c8  call 0xE938CB0
0x674e1eb  call 0x79580
0x674e23a  call 0xE938CB0
0x674e25d  call 0x79580
0x674e2ac  call 0xE938CB0
0x674e2cf  call 0x79580
0x674e3aa  call 0x73150
0x674e3b6  call 0xE938D70
0x674e411  call 0x5668AC0
0x674e41e  call 0xE938D70
0x674e428  call 0x1166E0
0x674e444  call 0xE938CB0
0x674e48e  call 0x5668AC0
0x674e49b  call 0xE938D70
0x674e4ac  call 0xE938CB0
0x674e4f6  call 0x5668AC0
0x674e503  call 0xE938D70
0x674e5a0  call 0x73150
0x674e5ac  call 0xE938D70
0x674e5bd  call 0xE938CB0
0x674e665  call 0x7D7890
0x674e672  call 0x9B250
0x674e67e  call 0xE935740
0x674e68a  call 0xE938D70
0x674e69b  call 0xE938CB0
0x674e6bf  call 0xAA710
0x674e6f0  call 0x66A02D0
0x674e6fd  call 0xE938D70
0x674e70e  call 0xE938CB0
0x674e758  call 0x5668AC0
0x674e765  call 0xE938D70
#endif

