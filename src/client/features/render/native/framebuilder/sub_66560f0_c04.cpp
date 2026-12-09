// LIFT 0x66560f0 size 0x86be 1.26.62.01 Sky group visitor, dispatch reversed
// CHUNK 0x665c0b2..0x665d8b2
// Unit U-EX4.66560f0.c04 -- common tail 4: shared_ptr cleanup loops, block free, epilogue

#include <cstdint>
#include <cstddef>
#include <cstring>
#if defined(_MSC_VER)
#include <intrin.h>
#endif

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66560f0_c04.h"

namespace native {
namespace framebuilder {

// Lift-set callees (direct extern "C" calls)
extern "C" void* sub_66a9c10(void* a0);
extern "C" void* sub_67ea0d0(void* a0);
extern "C" void* sub_673cb40(void* a0);
extern "C" void* sub_67b40d0(void* a0);
extern "C" void* sub_67b47d0(void* a0);
extern "C" void* sub_66a9ad0(void* a0);
extern "C" void* sub_67b5160(void* a0);
extern "C" void* sub_67e6730(void* a0, void* a1);
extern "C" void* sub_5aba5c0(void* a0);
extern "C" void* sub_675f3b0(void* a0);
extern "C" void* sub_675fb30(void* a0);
extern "C" void* sub_1ef6f90(void* a0);
extern "C" void* sub_e869ff0(void* a0, const void* a1);
extern "C" void* sub_6760710(void* a0, void* a1);
extern "C" void* sub_6760e60(void* a0);
extern "C" void* sub_6760a80(void* a0);
extern "C" void* sub_eec6de0(void* dst, const void* src, std::size_t n);
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::size_t n);

// Boundary callees declared in header: b_e935700, b_9bc830, b_5aba6d0, b_75740,
// b_79580, b_1a2800, b_73150, b_e938cb0, b_e938d70, b_1166e0, b_e935740,
// b_567db00, b_9b020, b_673cfe0, b_eea6040

uintptr_t sub_66560f0_chunk_c04(ChunkState_66560f0_c04& s) {
    const uintptr_t base = imageBase();
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    uintptr_t rdi = s.rdi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;

    uintptr_t pc = s.pc;
    while (true) {
        uintptr_t old_pc = pc;
        switch (pc) {

        case 0x665c0b2:
            // 0x665c0b2  out 0x45,al  (privileged opcode, no x64 equivalent)
            // 0x665c0b4  call qword ptr [rax-0xCF274B8]
            // 0x665c0ba  and dh,cl
            // 0x665c0bc  or ecx,[rax-0x75]
            // 0x665c0bf  add [rax-0x75],ecx
            // 0x665c0c2  adc [rdi],cl
            // 0x665c0c5  mov dh,0x95
            // 0x665c0c7  add eax,0x15FF0000
            // 0x665c0cd  iretd  (privileged opcode, no x64 equivalent)
            pc = 0x665c0ce;
            break;

        case 0x665c0ce:
            // 0x665c0ce  xor al,9
            rax ^= 9;
            // 0x665c0d1  nop
            // 0x665c0d2  lea rcx,[rbp+0x340]
            rcx = rbp + 0x340;
            // 0x665c0d9  call 0x66A9C10
            sub_66a9c10(reinterpret_cast<void*>(rcx));
            // 0x665c0de  cmp byte ptr [rbp+0x1B0],1
            if (*reinterpret_cast<uint8_t*>(rbp + 0x1B0) != 1) {
                pc = 0x665d076; break;
            }
            // 0x665c0eb  mov rcx,[rbp+0x170]
            rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x170);
            // 0x665c0f2  test rcx,rcx
            if (rcx == 0) {
                pc = 0x665d076; break;
            }
            // 0x665c0fb  mov rdx,[rbp+0x180]
            rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x180);
            // 0x665c102  jmp 0x665D049
            pc = 0x665d049;
            break;

        case 0x665c107:
            // 0x665c107  xor r11d,r11d
            // 0x665c109  mov rbx,[rbp+0x78]
            rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x78);
            // 0x665c10d  mov [rbp+0x4A8],rbx
            *reinterpret_cast<uintptr_t*>(rbp + 0x4A8) = rbx;
            // 0x665c114  mov [rbp+0x4B0],rdi
            *reinterpret_cast<uintptr_t*>(rbp + 0x4B0) = rdi;
            // 0x665c11b  mov [rbp+0x4B8],cl
            *reinterpret_cast<uint8_t*>(rbp + 0x4B8) = static_cast<uint8_t>(rcx);
            // 0x665c121  mov rcx,[rbp+0xA0]
            rcx = *reinterpret_cast<uintptr_t*>(rbp + 0xA0);
            // 0x665c128  mov [rbp+0x4D0],rcx
            *reinterpret_cast<uintptr_t*>(rbp + 0x4D0) = rcx;
            // 0x665c12f  movaps xmm0,[rbp+0x90]
            // 0x665c136  movups [rbp+0x4C0],xmm0
            // 0x665c13d  mov ecx,0x9D0
            // 0x665c142  add rcx,[rsi+0x10]
            rcx = 0x9D0 + *reinterpret_cast<uintptr_t*>(rsi + 0x10);
            // 0x665c146-0x665c150  spill slots (untracked)
            // 0x665c155  call 0x67EA0D0
            sub_67ea0d0(reinterpret_cast<void*>(rcx));
            // 0x665c15a  nop
            // 0x665c15b  lea rcx,[rbp+0x340]
            rcx = rbp + 0x340;
            // 0x665c162  call 0x673CB40
            sub_673cb40(reinterpret_cast<void*>(rcx));
            // 0x665c167  cmp byte ptr [rbp+0x88],3
            if (*reinterpret_cast<uint8_t*>(rbp + 0x88) != 3) {
                pc = 0x665c1a7; break;
            }
            // 0x665c170  mov rsi,[rbp+0x80]
            rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x80);
            // 0x665c177  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665c1a7; break;
            }
            // 0x665c17c  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665c182  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665c185  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665c188  mov rcx,rsi
                rcx = rsi;
                // 0x665c18b  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665c191  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665c197  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665c19a  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665c19e  mov rcx,rsi
                    rcx = rsi;
                    // 0x665c1a1  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665c1a7  (label)
            pc = 0x665c1a7;
            break;

        case 0x665c1a7:
            // 0x665c1a7  mov rdi,[rbp+0x58]
            rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x58);
            // 0x665c1ab  test rdi,rdi
            if (rdi == 0) {
                pc = 0x665c1fb; break;
            }
            // 0x665c1b0  mov rbx,[rbp+0x60]
            rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x60);
            // 0x665c1b4  jmp short 0x665C1BA
            goto block_665c1ba;
        block_665c1b6:
            // 0x665c1b6  add rdi,0x28
            rdi += 0x28;
        block_665c1ba:
            // 0x665c1ba  cmp rdi,rbx
            if (rdi == rbx) {
                pc = 0x665c1fb; break;
            }
            // 0x665c1bf  cmp byte ptr [rdi+0x18],2
            if (*reinterpret_cast<uint8_t*>(rdi + 0x18) != 2)
                goto block_665c1b6;
            // 0x665c1c5  mov rsi,[rdi+8]
            rsi = *reinterpret_cast<uintptr_t*>(rdi + 8);
            // 0x665c1c9  test rsi,rsi
            if (rsi == 0)
                goto block_665c1b6;
            // 0x665c1ce  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665c1d4  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665c1d7  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665c1da  mov rcx,rsi
                rcx = rsi;
                // 0x665c1dd  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665c1e3  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665c1e9  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665c1ec  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665c1f0  mov rcx,rsi
                    rcx = rsi;
                    // 0x665c1f3  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665c1f9  jmp short 0x665C1B6
            goto block_665c1b6;
        case 0x665c1fb:
            // 0x665c1fb  cmp byte ptr [rbp+0x520],1
            if (*reinterpret_cast<uint8_t*>(rbp + 0x520) != 1) {
                pc = 0x665cf64; break;
            }
            // 0x665c208  mov rcx,[rbp+0x4E0]
            rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x4E0);
            // 0x665c20f  test rcx,rcx
            if (rcx == 0) {
                pc = 0x665cf64; break;
            }
            // 0x665c218  mov rdx,[rbp+0x4F0]
            rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x4F0);
            // 0x665c21f  sub rdx,rcx
            rdx -= rcx;
            // 0x665c222  cmp rdx,0x1000
            if (rdx < 0x1000)
                goto block_665c247_free;
            // 0x665c22b  mov rax,[rcx-8]
            rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
            // 0x665c22f  add rcx,0xFFFFFFFFFFFFFFF8
            rcx -= 8;
            // 0x665c233  sub rcx,rax
            rcx -= rax;
            // 0x665c236  cmp rcx,0x20
            if (rcx >= 0x20) {
                pc = 0x665d43a; break;
            }
            // 0x665c240  or rdx,0x27
            rdx |= 0x27;
            // 0x665c244  mov rcx,rax
            rcx = rax;
        block_665c247_free:
            // 0x665c247  call 0xE935700
            b_e935700(reinterpret_cast<void*>(rcx));
            // 0x665c24c  jmp 0x665CF64
            pc = 0x665cf64;
            break;
        case 0x665c251:
            // 0x665c251  xor r11d,r11d
            // 0x665c254  mov rdi,[rbp+0x208]
            rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x208);
            // 0x665c25b  mov [rbp+0x4A0],rdi
            *reinterpret_cast<uintptr_t*>(rbp + 0x4A0) = rdi;
            // 0x665c262  mov [rbp+0x4A8],r11
            *reinterpret_cast<uintptr_t*>(rbp + 0x4A8) = 0;
            // 0x665c269  mov [rbp+0x4B0],cl
            *reinterpret_cast<uint8_t*>(rbp + 0x4B0) = static_cast<uint8_t>(rcx);
            // 0x665c26f  mov rcx,[rbp+0x230]
            rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x230);
            // 0x665c276  mov [rbp+0x4C8],rcx
            *reinterpret_cast<uintptr_t*>(rbp + 0x4C8) = rcx;
            // 0x665c27d  movaps xmm0,[rbp+0x220]
            // 0x665c284  movups [rbp+0x4B8],xmm0
            // 0x665c28b  mov ecx,0x9D0
            // 0x665c290  add rcx,[rsi+0x10]
            rcx = 0x9D0 + *reinterpret_cast<uintptr_t*>(rsi + 0x10);
            // 0x665c294-0x665c299  spill slots
            // 0x665c29e  call 0x67B40D0
            sub_67b40d0(reinterpret_cast<void*>(rcx));
            // 0x665c2a3  nop
            // 0x665c2a4  lea rcx,[rbp+0x340]
            rcx = rbp + 0x340;
            // 0x665c2ab  call 0x66A9AD0
            sub_66a9ad0(reinterpret_cast<void*>(rcx));
            // 0x665c2b0  cmp byte ptr [rbp+0x218],3
            if (*reinterpret_cast<uint8_t*>(rbp + 0x218) != 3) {
                pc = 0x665c2f0; break;
            }
            // 0x665c2b9  mov rsi,[rbp+0x210]
            rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x210);
            // 0x665c2c0  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665c2f0; break;
            }
            // 0x665c2c5  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665c2cb  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665c2ce  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665c2d1  mov rcx,rsi
                rcx = rsi;
                // 0x665c2d4  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665c2da  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665c2e0  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665c2e3  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665c2e7  mov rcx,rsi
                    rcx = rsi;
                    // 0x665c2ea  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665c2f0  (label)
            pc = 0x665c2f0;
            break;

        case 0x665c2f0:
            // 0x665c2f0  mov rdi,[rbp+0x1E8]
            rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x1E8);
            // 0x665c2f7  test rdi,rdi
            if (rdi == 0) {
                pc = 0x665c34a; break;
            }
            // 0x665c2fc  mov rbx,[rbp+0x1F0]
            rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x1F0);
            // 0x665c303  jmp short 0x665C309
            goto block_665c309;
        block_665c305:
            // 0x665c305  add rdi,0x28
            rdi += 0x28;
        block_665c309:
            // 0x665c309  cmp rdi,rbx
            if (rdi == rbx) {
                pc = 0x665c34a; break;
            }
            // 0x665c30e  cmp byte ptr [rdi+0x18],2
            if (*reinterpret_cast<uint8_t*>(rdi + 0x18) != 2)
                goto block_665c305;
            // 0x665c314  mov rsi,[rdi+8]
            rsi = *reinterpret_cast<uintptr_t*>(rdi + 8);
            // 0x665c318  test rsi,rsi
            if (rsi == 0)
                goto block_665c305;
            // 0x665c31d  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665c323  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665c326  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665c329  mov rcx,rsi
                rcx = rsi;
                // 0x665c32c  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665c332  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665c338  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665c33b  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665c33f  mov rcx,rsi
                    rcx = rsi;
                    // 0x665c342  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665c348  jmp short 0x665C305
            goto block_665c305;
        case 0x665c34a:
            // 0x665c34a  cmp byte ptr [rbp+0x520],1
            if (*reinterpret_cast<uint8_t*>(rbp + 0x520) != 1) {
                pc = 0x665d11d; break;
            }
            // 0x665c357  mov rcx,[rbp+0x170]
            rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x170);
            // 0x665c35e  test rcx,rcx
            if (rcx == 0) {
                pc = 0x665d11d; break;
            }
            // 0x665c367  mov rdx,[rbp+0x4F0]
            rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x4F0);
            // 0x665c36e  jmp 0x665CA9C
            pc = 0x665ca9c;
            break;

        case 0x665c373:
            // 0x665c373  xor ecx,ecx
            rcx = 0;
            // 0x665c375  mov rdx,[rbp+0x508]
            rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x508);
            // 0x665c37c  mov [rbp+0x4A0],rdx
            *reinterpret_cast<uintptr_t*>(rbp + 0x4A0) = rdx;
            // 0x665c383  mov [rbp+0x4A8],rcx
            *reinterpret_cast<uintptr_t*>(rbp + 0x4A8) = rcx;
            // 0x665c38a  mov [rbp+0x4B0],al
            *reinterpret_cast<uint8_t*>(rbp + 0x4B0) = static_cast<uint8_t>(rax);
            // 0x665c390  mov rax,[rbp+0x530]
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x530);
            // 0x665c397  mov [rbp+0x4C8],rax
            *reinterpret_cast<uintptr_t*>(rbp + 0x4C8) = rax;
            // 0x665c39e  movaps xmm0,[rbp+0x520]
            // 0x665c3a5  movups [rbp+0x4B8],xmm0
            // 0x665c3ac  mov ecx,0x9D0
            // 0x665c3b1  add rcx,[rsi+0x10]
            rcx = 0x9D0 + *reinterpret_cast<uintptr_t*>(rsi + 0x10);
            // 0x665c3b5  call 0x5ABA5C0
            rsi = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));
            // 0x665c3ba  nop (fall through)
            pc = 0x665c3bb;
            break;

        case 0x665c3bb:
            // 0x665c3bb  mov rsi,rax
            rsi = rax;
            // 0x665c3be  lea rdx,[rbp+0x478]
            rdx = rbp + 0x478;
            // 0x665c3c5  xorps xmm0,xmm0
            // 0x665c3c8  movaps [rbp+0x290],xmm0
            // 0x665c3cf  movaps [rbp+0x280],xmm0
            // 0x665c3d6  movaps [rbp+0x270],xmm0
            // 0x665c3dd  movaps [rbp+0x260],xmm0
            // 0x665c3e4  movaps [rbp+0x250],xmm0
            // 0x665c3eb  movaps [rbp+0x240],xmm0
            // 0x665c3f2  movaps [rbp+0x230],xmm0
            // 0x665c3f9  movaps [rbp+0x220],xmm0
            // 0x665c400  movaps [rbp+0x210],xmm0
            // 0x665c407  movaps [rbp+0x200],xmm0
            // 0x665c40e  movaps [rbp+0x1F0],xmm0
            // 0x665c415  movaps [rbp+0x1E0],xmm0
            // 0x665c41c  mov qword ptr [rbp+0x2A0],0
            *reinterpret_cast<uintptr_t*>(rbp + 0x2A0) = 0;
            // 0x665c427  lea rcx,[rax+0x780]
            rcx = rsi + 0x780;
            // 0x665c42e  call 0x675F3B0
            sub_675f3b0(reinterpret_cast<void*>(rcx));
            // 0x665c433  nop
            // 0x665c434  mov eax,[rsi+0x788]
            rax = *reinterpret_cast<uint32_t*>(rsi + 0x788);
            // 0x665c43a  sub eax,[rsi+0x780]
            rax -= *reinterpret_cast<uint32_t*>(rsi + 0x780);
            // 0x665c440  shr eax,3
            rax >>= 3;
            // 0x665c443  imul eax,0xFFFF8BA3
            rax *= 0xFFFF8BA3ULL;
            // 0x665c449  dec eax
            rax--;
            // 0x665c44b  mov [rbp+0x208],ax
            *reinterpret_cast<uint16_t*>(rbp + 0x208) = static_cast<uint16_t>(rax);
            // 0x665c452  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
            // 0x665c459  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c45c  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x665c460  mov dl,0x4A
            rdx = 0x4A;
            // 0x665c462  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c468  nop
            // 0x665c469  mov [rbp+0x540],al
            *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
            // 0x665c46f  mov rdx,[rsi+0x8A8]
            rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x8A8);
            // 0x665c476  cmp rdx,[rsi+0x8B0]
            if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x8B0)) {
                pc = 0x665c493; break;
            }
            // 0x665c47f  movzx eax,word ptr [rbp+0x470]
            rax = *reinterpret_cast<uint16_t*>(rbp + 0x470);
            // 0x665c486  mov [rdx],ax
            *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(rax);
            // 0x665c489  add qword ptr [rsi+0x8A8],2
            *reinterpret_cast<uintptr_t*>(rsi + 0x8A8) += 2;
            // 0x665c491  jmp short 0x665C4A7
            pc = 0x665c4a7;
            break;

        case 0x665c493:
            // 0x665c493  lea r8,[rbp+0x470]
            r8 = rbp + 0x470;
            // 0x665c49a  lea rcx,[rsi+0x8A0]
            rcx = rsi + 0x8A0;
            // 0x665c4a1  call 0x1EF6F90
            sub_1ef6f90(reinterpret_cast<void*>(rcx));
            // 0x665c4a6  nop (fall through)
            pc = 0x665c4a7;
            break;

        case 0x665c4a7:
            // 0x665c4a7  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
            // 0x665c4ae  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c4b1  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x665c4b5  movzx edx,byte ptr [rbp+0x540]
            rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
            // 0x665c4bc  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c4c2  nop
            // 0x665c4c3  mov eax,[rsi+0x8A8]
            rax = *reinterpret_cast<uint32_t*>(rsi + 0x8A8);
            // 0x665c4c9  sub eax,[rsi+0x8A0]
            rax -= *reinterpret_cast<uint32_t*>(rsi + 0x8A0);
            // 0x665c4cf  shr eax,1
            rax >>= 1;
            // 0x665c4d1  dec eax
            rax--;
            // 0x665c4d3  mov [rbp+0x1F0],ax
            *reinterpret_cast<uint16_t*>(rbp + 0x1F0) = static_cast<uint16_t>(rax);
            // 0x665c4da  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
            // 0x665c4e1  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c4e4  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x665c4e8  mov dl,0x4A
            rdx = 0x4A;
            // 0x665c4ea  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c4f0  nop
            // 0x665c4f0  mov [rbp+0x540],al
            *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
            // 0x665c4f6  lea rdx,[rbp+0x428]
            rdx = rbp + 0x428;
            // 0x665c4fd  lea rcx,[rsi+0x648]
            rcx = rsi + 0x648;
            // 0x665c504  call 0x675FB30
            sub_675fb30(reinterpret_cast<void*>(rcx));
            // 0x665c509  nop (fall through)
            pc = 0x665c50a;
            break;

        case 0x665c50a:
            // 0x665c50a  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
            // 0x665c511  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c514  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x665c518  movzx edx,byte ptr [rbp+0x540]
            rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
            // 0x665c51f  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c525  nop
            // 0x665c526  mov qword ptr [rbp+0x1E0],0x2001001
            *reinterpret_cast<uintptr_t*>(rbp + 0x1E0) = 0x2001001;
            // 0x665c531  mov eax,[rsi+0x650]
            rax = *reinterpret_cast<uint32_t*>(rsi + 0x650);
            // 0x665c537  sub eax,[rsi+0x648]
            rax -= *reinterpret_cast<uint32_t*>(rsi + 0x648);
            // 0x665c53d  shr eax,3
            rax >>= 3;
            // 0x665c540  imul eax,0xFFFF8E39
            rax *= 0xFFFF8E39ULL;
            // 0x665c546  dec eax
            rax--;
            // 0x665c548  mov [rbp+0x222],ax
            *reinterpret_cast<uint16_t*>(rbp + 0x222) = static_cast<uint16_t>(rax);
            // 0x665c54f  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
            // 0x665c556  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c559  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x665c55d  mov dl,0x4A
            rdx = 0x4A;
            // 0x665c55f  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c565  nop
            // 0x665c566  mov [rbp+0x540],al
            *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
            // 0x665c56c  mov rbx,[rsi+0x770]
            rbx = *reinterpret_cast<uintptr_t*>(rsi + 0x770);
            // 0x665c573  cmp rbx,[rsi+0x778]
            if (rbx == *reinterpret_cast<uintptr_t*>(rsi + 0x778)) {
                pc = 0x665c5b9; break;
            }
            // 0x665c57c  mov rax,[rbp+0x3A0]
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3A0);
            // 0x665c583  mov [rbx],rax
            *reinterpret_cast<uintptr_t*>(rbx) = rax;
            // 0x665c586  lea rcx,[rbx+8]
            rcx = rbx + 8;
            // 0x665c58a  mov rdx,rdi
            // 0x665c58d  call 0xE869FF0
            sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdi));
            // 0x665c592  nop
            // 0x665c593  mov rax,[rbp+0x420]
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x420);
            // 0x665c59a  mov [rbx+0x80],rax
            *reinterpret_cast<uintptr_t*>(rbx + 0x80) = rax;
            // 0x665c5a1  mov qword ptr [rbp+0x420],0
            *reinterpret_cast<uintptr_t*>(rbp + 0x420) = 0;
            // 0x665c5ac  add qword ptr [rsi+0x770],0x88
            *reinterpret_cast<uintptr_t*>(rsi + 0x770) += 0x88;
            // 0x665c5b7  jmp short 0x665C5D0
            pc = 0x665c5d0;
            break;

        case 0x665c5b9:
            // 0x665c5b9  lea r8,[rbp+0x3A0]
            r8 = rbp + 0x3A0;
            // 0x665c5c0  lea rcx,[rsi+0x768]
            rcx = rsi + 0x768;
            // 0x665c5c7  mov rdx,rbx
            // 0x665c5ca  call 0x6760710
            sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            // 0x665c5cf  nop (fall through)
            pc = 0x665c5d0;
            break;

        case 0x665c5d0:
            // 0x665c5d0  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
            // 0x665c5d7  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c5da  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x665c5de  movzx edx,byte ptr [rbp+0x540]
            rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
            // 0x665c5e5  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c5eb  nop
            // 0x665c5ec  mov eax,[rsi+0x770]
            rax = *reinterpret_cast<uint32_t*>(rsi + 0x770);
            // 0x665c5f2  sub eax,[rsi+0x768]
            rax -= *reinterpret_cast<uint32_t*>(rsi + 0x768);
            // 0x665c5f8  shr eax,3
            rax >>= 3;
            // 0x665c5fb  imul eax,0xFFFFF0F1
            rax *= 0xFFFFF0F1ULL;
            // 0x665c601  dec eax
            rax--;
            // 0x665c603  mov [rbp+0x20A],ax
            *reinterpret_cast<uint16_t*>(rbp + 0x20A) = static_cast<uint16_t>(rax);
            // 0x665c60a  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
            // 0x665c611  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c614  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x665c618  mov dl,0x4A
            rdx = 0x4A;
            // 0x665c61a  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c620  nop
            // 0x665c621  mov [rbp+0x540],al
            *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
            // 0x665c627  mov rdx,[rsi+0x860]
            rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x860);
            // 0x665c62e  cmp rdx,[rsi+0x868]
            if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x868)) {
                pc = 0x665c643; break;
            }
            // 0x665c637  inc rdx
            rdx++;
            // 0x665c63a  mov [rsi+0x860],rdx
            *reinterpret_cast<uintptr_t*>(rsi + 0x860) = rdx;
            // 0x665c641  jmp short 0x665C650
            pc = 0x665c650;
            break;

        case 0x665c643:
            // 0x665c643  lea rcx,[rsi+0x858]
            rcx = rsi + 0x858;
            // 0x665c64a  call 0x6760E60
            sub_6760e60(reinterpret_cast<void*>(rcx));
            // 0x665c64f  nop (fall through)
            pc = 0x665c650;
            break;

        case 0x665c650:
            // 0x665c650  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
            // 0x665c657  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c65a  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x665c65e  movzx edx,byte ptr [rbp+0x540]
            rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
            // 0x665c665  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c66b  nop
            // 0x665c66c  mov qword ptr [rbp+0x1E0],0x2003009
            *reinterpret_cast<uintptr_t*>(rbp + 0x1E0) = 0x2003009;
            // 0x665c677  mov eax,[rsi+0x858]
            rax = *reinterpret_cast<uint32_t*>(rsi + 0x858);
            // 0x665c67d  not eax
            rax = ~rax;
            // 0x665c67f  add eax,[rsi+0x860]
            rax += *reinterpret_cast<uint32_t*>(rsi + 0x860);
            // 0x665c685  mov [rbp+0x1F6],ax
            *reinterpret_cast<uint16_t*>(rbp + 0x1F6) = static_cast<uint16_t>(rax);
            // 0x665c68c  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
            // 0x665c693  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c696  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x665c69a  mov dl,0x4A
            rdx = 0x4A;
            // 0x665c69c  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c6a2  nop
            // 0x665c6a3  mov [rbp+0x540],al
            *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
            // 0x665c6a9  lea r8,[rbp+0x344]
            r8 = rbp + 0x344;
            // 0x665c6b0  mov rdx,[rsi+0x758]
            rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x758);
            // 0x665c6b7  cmp rdx,[rsi+0x760]
            if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x760)) {
                pc = 0x665c737; break;
            }
            // 0x665c6c0  mov eax,[r8+0x10]
            rax = *reinterpret_cast<uint32_t*>(r8 + 0x10);
            // 0x665c6c4  mov [rdx+0x10],eax
            *reinterpret_cast<uint32_t*>(rdx + 0x10) = static_cast<uint32_t>(rax);
            // 0x665c6c7  movups xmm0,[r8]
            // 0x665c6cb  movups [rdx],xmm0
            // 0x665c6ce  movzx eax,byte ptr [rbp+0x358]
            rax = *reinterpret_cast<uint8_t*>(rbp + 0x358);
            // 0x665c6d5  mov [rdx+0x14],al
            *reinterpret_cast<uint8_t*>(rdx + 0x14) = static_cast<uint8_t>(rax);
            // 0x665c6d8  movss xmm0,[rbp+0x35C]
            // 0x665c6e0  movss [rdx+0x18],xmm0
            // 0x665c6e5  movss xmm0,[rbp+0x360]
            // 0x665c6ed  movss [rdx+0x1C],xmm0
            // 0x665c6f2  movss xmm0,[rbp+0x364]
            // 0x665c6fa  movss [rdx+0x20],xmm0
            // 0x665c6ff  movss xmm0,[rbp+0x368]
            // 0x665c707  movss [rdx+0x24],xmm0
            // 0x665c70c  movups xmm0,[rbp+0x36C]
            // 0x665c713  movups xmm1,[rbp+0x37C]
            // 0x665c71a  movups xmm2,[rbp+0x38B]
            // 0x665c721  movups [rdx+0x28],xmm0
            // 0x665c725  movups [rdx+0x38],xmm1
            // 0x665c729  movups [rdx+0x47],xmm2
            // 0x665c72d  add qword ptr [rsi+0x758],0x58
            *reinterpret_cast<uintptr_t*>(rsi + 0x758) += 0x58;
            // 0x665c735  jmp short 0x665C747
            pc = 0x665c747;
            break;

        case 0x665c737:
            // 0x665c737  mov rcx,rsi
            rcx = rsi;
            // 0x665c73a  add rcx,0x750
            rcx += 0x750;
            // 0x665c741  call 0x6760A80
            sub_6760a80(reinterpret_cast<void*>(rcx));
            // 0x665c746  nop (fall through)
            pc = 0x665c747;
            break;

        case 0x665c747:
            // 0x665c747  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
            // 0x665c74e  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c751  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x665c755  movzx edx,byte ptr [rbp+0x540]
            rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
            // 0x665c75c  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c762  nop
            // 0x665c763  mov eax,[rsi+0x758]
            rax = *reinterpret_cast<uint32_t*>(rsi + 0x758);
            // 0x665c769  sub eax,[rsi+0x750]
            rax -= *reinterpret_cast<uint32_t*>(rsi + 0x750);
            // 0x665c76f  shr eax,3
            rax >>= 3;
            // 0x665c772  imul eax,0xFFFF8BA3
            rax *= 0xFFFF8BA3ULL;
            // 0x665c778  dec eax
            rax--;
            // 0x665c77a  mov [rbp+0x20C],ax
            *reinterpret_cast<uint16_t*>(rbp + 0x20C) = static_cast<uint16_t>(rax);
            // 0x665c781  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
            // 0x665c788  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c78b  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x665c78f  mov dl,0x4A
            rdx = 0x4A;
            // 0x665c791  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c797  nop
            // 0x665c798  mov edx,eax
            rdx = rax & 0xFFFFFFFFULL;
            // 0x665c79a  mov rbx,[rsi+0x710]
            rbx = *reinterpret_cast<uintptr_t*>(rsi + 0x710);
            // 0x665c7a1  cmp rbx,[rsi+0x718]
            if (rbx == *reinterpret_cast<uintptr_t*>(rsi + 0x718)) {
                pc = 0x665c7b9; break;
            }
            // 0x665c7aa  inc rbx
            rbx++;
            // 0x665c7ad  mov [rsi+0x710],rbx
            *reinterpret_cast<uintptr_t*>(rsi + 0x710) = rbx;
            // 0x665c7b4  jmp 0x665C928
            pc = 0x665c928;
            break;

        case 0x665c7b9:
            // 0x665c7b9  mov [rbp+0x540],dl
            *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rdx);
            // 0x665c7bf  mov r13,rbx
            r13 = rbx;
            // 0x665c7c2  sub r13,[rsi+0x708]
            r13 -= *reinterpret_cast<uintptr_t*>(rsi + 0x708);
            // 0x665c7c9  mov rax,0x7FFFFFFFFFFFFFFF
            rax = 0x7FFFFFFFFFFFFFFFULL;
            // 0x665c7d3  cmp r13,rax
            if (r13 == rax) {
                pc = 0x665e41c; break;
            }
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
            // 0x665c7f2  cmovbe rdi,r12
            if (rdi <= r12)
                rdi = r12;
            // 0x665c7f6  cmp r13,rcx
            // 0x665c7f9  cmova rdi,rax
            if (r13 > rcx)
                rdi = rax;
            // 0x665c7fd  test rdi,rdi
            if (rdi == 0) {
                pc = 0x665c877; break;
            }
            // 0x665c802  cmp rdi,0x1000
            if (rdi < 0x1000) {
                pc = 0x665c84e; break;
            }
            // 0x665c80b  cmp rdi,0xFFFFFFFFFFFFFFD9
            if (rdi >= 0xFFFFFFFFFFFFFFD9ULL) {
                pc = 0x665e7a7; break;
            }
            // 0x665c815  lea r15,[rdi+0x27]
            r15 = rdi + 0x27;
            // 0x665c819  mov rcx,[0x1233E1A8]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1A8);
            // 0x665c820  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c823  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(rax + 8);
            // 0x665c827  mov rdx,r15
            rdx = r15;
            // 0x665c82a  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c830  nop
            // 0x665c831  mov r14,rax
            r14 = rax;
            // 0x665c834  test rax,rax
            if (rax == 0) {
                pc = 0x665d42c; break;
            }
            // 0x665c83d  mov rax,r14
            rax = r14;
            // 0x665c840  add r14,0x27
            r14 += 0x27;
            // 0x665c844  and r14,0xFFFFFFFFFFFFFFE0
            r14 &= 0xFFFFFFFFFFFFFFE0ULL;
            // 0x665c848  mov [r14-8],rax
            *reinterpret_cast<uintptr_t*>(r14 - 8) = rax;
            // 0x665c84c  jmp short 0x665C87A
            pc = 0x665c87a;
            break;

        case 0x665c84e:
            // 0x665c84e  mov rcx,[0x1233E1A8]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1A8);
            // 0x665c855  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c858  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(rax + 8);
            // 0x665c85c  mov rdx,rdi
            rdx = rdi;
            // 0x665c85f  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c865  nop
            // 0x665c866  mov r14,rax
            r14 = rax;
            // 0x665c869  test rax,rax
            if (rax != 0) {
                pc = 0x665c87a; break;
            }
            // 0x665c86e  mov rcx,rdi
            rcx = rdi;
            // 0x665c871  call 0x9BC830
            b_9bc830(reinterpret_cast<void*>(rcx));
            // 0x665c876  nop (fall through)
            pc = 0x665c877;
            break;

        case 0x665c877:
            // 0x665c877  xor r14d,r14d
            r14 = 0;
            // 0x665c87a  cmp rbx,[rsi+0x710]
            if (rbx == *reinterpret_cast<uintptr_t*>(rsi + 0x710)) {
                pc = 0x665c8b1; break;
            }
            // 0x665c883  lea r15,[r14+r13]
            r15 = r14 + r13;
            // 0x665c887  inc r15
            r15++;
            // 0x665c88a  mov rdx,[rsi+0x708]
            rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x708);
            // 0x665c891  mov r8,rbx
            r8 = rbx;
            // 0x665c894  sub r8,rdx
            r8 -= rdx;
            // 0x665c897  mov rcx,r14
            rcx = r14;
            // 0x665c89a  call 0xEEC6DE0
            sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
            // 0x665c89f  mov r8,[rsi+0x710]
            r8 = *reinterpret_cast<uintptr_t*>(rsi + 0x710);
            // 0x665c8a6  sub r8,rbx
            r8 -= rbx;
            // 0x665c8a9  mov rcx,r15
            rcx = r15;
            // 0x665c8ac  mov rdx,rbx
            rdx = rbx;
            // 0x665c8af  jmp short 0x665C8C1
            pc = 0x665c8c1;
            break;

        case 0x665c8b1:
            // 0x665c8b1  mov rdx,[rsi+0x708]
            rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x708);
            // 0x665c8b8  sub rbx,rdx
            rbx -= rdx;
            // 0x665c8bb  mov rcx,r14
            rcx = r14;
            // 0x665c8be  mov r8,rbx
            r8 = rbx;
            // 0x665c8c1  call 0xEEC6DE0
            sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
            // 0x665c8c6  mov rcx,[rsi+0x708]
            rcx = *reinterpret_cast<uintptr_t*>(rsi + 0x708);
            // 0x665c8cd  test rcx,rcx
            if (rcx == 0) {
                pc = 0x665c906; break;
            }
            // 0x665c8d2  mov rdx,[rsi+0x718]
            rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x718);
            // 0x665c8d9  sub rdx,rcx
            rdx -= rcx;
            // 0x665c8dc  cmp rdx,0x1000
            if (rdx < 0x1000) {
                pc = 0x665c901; break;
            }
            // 0x665c8e5  mov rax,[rcx-8]
            rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
            // 0x665c8e9  add rcx,0xFFFFFFFFFFFFFFF8
            rcx -= 8;
            // 0x665c8ed  sub rcx,rax
            rcx -= rax;
            // 0x665c8f0  cmp rcx,0x20
            if (rcx >= 0x20) {
                pc = 0x665d43a; break;
            }
            // 0x665c8fa  add rdx,0x27
            rdx += 0x27;
            // 0x665c8fe  mov rcx,rax
            rcx = rax;
        case 0x665c901:
            // 0x665c901  call 0xE935700
            b_e935700(reinterpret_cast<void*>(rcx));
            // 0x665c906  (label)
            pc = 0x665c906;
            break;

        case 0x665c906:
            // 0x665c906  mov [rsi+0x708],r14
            *reinterpret_cast<uintptr_t*>(rsi + 0x708) = r14;
            // 0x665c90d  add r12,r14
            r12 += r14;
            // 0x665c910  mov [rsi+0x710],r12
            *reinterpret_cast<uintptr_t*>(rsi + 0x710) = r12;
            // 0x665c917  add rdi,r14
            rdi += r14;
            // 0x665c91a  mov [rsi+0x718],rdi
            *reinterpret_cast<uintptr_t*>(rsi + 0x718) = rdi;
            // 0x665c921  movzx edx,byte ptr [rbp+0x540]
            rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
            // 0x665c928  (label)
            pc = 0x665c928;
            break;

        case 0x665c928:
            // 0x665c928  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
            // 0x665c92f  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c932  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x665c936  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c93c  nop
            // 0x665c93d  mov qword ptr [rbp+0x1E0],0x2027009
            *reinterpret_cast<uintptr_t*>(rbp + 0x1E0) = 0x2027009;
            // 0x665c948  mov eax,[rsi+0x708]
            rax = *reinterpret_cast<uint32_t*>(rsi + 0x708);
            // 0x665c94e  not eax
            rax = ~rax;
            // 0x665c950  add eax,[rsi+0x710]
            rax += *reinterpret_cast<uint32_t*>(rsi + 0x710);
            // 0x665c956  mov [rbp+0x212],ax
            *reinterpret_cast<uint16_t*>(rbp + 0x212) = static_cast<uint16_t>(rax);
            // 0x665c95d  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
            // 0x665c964  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c967  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x665c96b  mov dl,0x4A
            rdx = 0x4A;
            // 0x665c96d  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c973  nop
            // 0x665c974  mov [rbp+0x540],al
            *reinterpret_cast<uint8_t*>(rbp + 0x540) = static_cast<uint8_t>(rax);
            // 0x665c97a  mov rax,[rsi+8]
            rax = *reinterpret_cast<uintptr_t*>(rsi + 8);
            // 0x665c97e  cmp rax,[rsi+0x10]
            if (rax == *reinterpret_cast<uintptr_t*>(rsi + 0x10)) {
                pc = 0x665c9a3; break;
            }
            // 0x665c984  lea rdx,[rbp+0x1E0]
            rdx = rbp + 0x1E0;
            // 0x665c98b  mov r8d,0xC8
            r8 = 0xC8;
            // 0x665c991  mov rcx,rax
            // 0x665c994  call 0xEEC6EC0
            sub_eec6ec0(reinterpret_cast<void*>(rax), reinterpret_cast<const void*>(rdx), 0xC8);
            // 0x665c999  add qword ptr [rsi+8],0xC8
            *reinterpret_cast<uintptr_t*>(rsi + 8) += 0xC8;
            // 0x665c9a1  jmp short 0x665C9B6
            pc = 0x665c9b6;
            break;

        case 0x665c9a3:
            // 0x665c9a3  lea r8,[rbp+0x1E0]
            r8 = rbp + 0x1E0;
            // 0x665c9aa  mov rcx,rsi
            rcx = rsi;
            // 0x665c9ad  mov rdx,rax
            // 0x665c9b0  call 0x5ABA6D0
            b_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
            // 0x665c9b5  nop (fall through)
            pc = 0x665c9b6;
            break;

        case 0x665c9b6:
            // 0x665c9b6  mov rcx,[0x1233E1B0]
            rcx = *reinterpret_cast<uintptr_t*>(base + 0x1233E1B0);
            // 0x665c9bd  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x665c9c0  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x665c9c4  movzx edx,byte ptr [rbp+0x540]
            rdx = *reinterpret_cast<uint8_t*>(rbp + 0x540);
            // 0x665c9cb  call qword ptr [0xF99FFA0]
            rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x665c9d1  nop
            // 0x665c9d2  lea rcx,[rbp+0x340]
            rcx = rbp + 0x340;
            // 0x665c9d9  call 0x66A9AD0
            sub_66a9ad0(reinterpret_cast<void*>(rcx));
            // 0x665c9de  cmp byte ptr [rbp+0x518],3
            if (*reinterpret_cast<uint8_t*>(rbp + 0x518) != 3) {
                pc = 0x665ca1e; break;
            }
            // 0x665c9e7  mov rsi,[rbp+0x510]
            rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x510);
            // 0x665c9ee  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665ca1e; break;
            }
            // 0x665c9f3  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665c9f9  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665c9fc  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665c9ff  mov rcx,rsi
                rcx = rsi;
                // 0x665ca02  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665ca08  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665ca0e  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665ca11  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665ca15  mov rcx,rsi
                    rcx = rsi;
                    // 0x665ca18  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665ca1e  (label)
            pc = 0x665ca1e;
            break;

        case 0x665ca1e:
            // 0x665ca1e  mov rdi,[rbp+0x4E8]
            rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x4E8);
            // 0x665ca25  test rdi,rdi
            if (rdi == 0) {
                pc = 0x665ca78; break;
            }
            // 0x665ca2a  mov rbx,[rbp+0x4F0]
            rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x4F0);
            // 0x665ca31  jmp short 0x665CA37
            goto block_665ca37;
        block_665ca33:
            // 0x665ca33  add rdi,0x28
            rdi += 0x28;
        block_665ca37:
            // 0x665ca37  cmp rdi,rbx
            if (rdi == rbx) {
                pc = 0x665ca78; break;
            }
            // 0x665ca3c  cmp byte ptr [rdi+0x18],2
            if (*reinterpret_cast<uint8_t*>(rdi + 0x18) != 2)
                goto block_665ca33;
            // 0x665ca42  mov rsi,[rdi+8]
            rsi = *reinterpret_cast<uintptr_t*>(rdi + 8);
            // 0x665ca46  test rsi,rsi
            if (rsi == 0)
                goto block_665ca33;
            // 0x665ca4b  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665ca51  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665ca54  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665ca57  mov rcx,rsi
                rcx = rsi;
                // 0x665ca5a  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665ca60  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665ca66  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665ca69  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665ca6d  mov rcx,rsi
                    rcx = rsi;
                    // 0x665ca70  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665ca76  jmp short 0x665CA33
            goto block_665ca33;
        case 0x665ca78:
            // 0x665ca78  cmp byte ptr [rbp+0x1B0],1
            if (*reinterpret_cast<uint8_t*>(rbp + 0x1B0) != 1) {
                pc = 0x665d11d; break;
            }
            // 0x665ca85  mov rcx,[rbp+0x170]
            rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x170);
            // 0x665ca8c  test rcx,rcx
            if (rcx == 0) {
                pc = 0x665d11d; break;
            }
            // 0x665ca95  mov rdx,[rbp+0x180]
            rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x180);
        case 0x665ca9c:
            // 0x665ca9c  sub rdx,rcx
            rdx -= rcx;
            // 0x665ca9f  cmp rdx,0x1000
            if (rdx < 0x1000) {
                pc = 0x665cac4; break;
            }
            // 0x665caa8  mov rax,[rcx-8]
            rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
            // 0x665caac  add rcx,0xFFFFFFFFFFFFFFF8
            rcx -= 8;
            // 0x665cab0  sub rcx,rax
            rcx -= rax;
            // 0x665cab3  cmp rcx,0x20
            if (rcx >= 0x20) {
                pc = 0x665d43a; break;
            }
            // 0x665cabd  or rdx,0x27
            rdx |= 0x27;
            // 0x665cac1  mov rcx,rax
            rcx = rax;
        case 0x665cac4:
            // 0x665cac4  call 0xE935700
            b_e935700(reinterpret_cast<void*>(rcx));
            // 0x665cac9  jmp 0x665D11D
            pc = 0x665d11d;
            break;

        case 0x665cace:
            // 0x665cace  xor ecx,ecx
            rcx = 0;
            // 0x665cad0  mov rdx,[rbp+0x198]
            rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x198);
            // 0x665cad7  mov [rbp+0x3D0],rdx
            *reinterpret_cast<uintptr_t*>(rbp + 0x3D0) = rdx;
            // 0x665cade  mov [rbp+0x3D8],rcx
            *reinterpret_cast<uintptr_t*>(rbp + 0x3D8) = rcx;
            // 0x665cae5  mov [rbp+0x3E0],al
            *reinterpret_cast<uint8_t*>(rbp + 0x3E0) = static_cast<uint8_t>(rax);
            // 0x665caeb  lea r9,[rbp+0x3A0]
            r9 = rbp + 0x3A0;
            // 0x665caf2  lea r8,[rbp+0x3A8]
            r8 = rbp + 0x3A8;
            // 0x665caf9  mov rax,[rbp+0x1C0]
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x1C0);
            // 0x665cb00  mov [rbp+0x3F8],rax
            *reinterpret_cast<uintptr_t*>(rbp + 0x3F8) = rax;
            // 0x665cb07  movaps xmm0,[rbp+0x1B0]
            // 0x665cb0e  movups [rbp+0x3E8],xmm0
            // 0x665cb15  lea rdi,[rbp+0x400]
            rdi = rbp + 0x400;
            // 0x665cb1c  mov byte ptr [rbp+0x440],0xFF
            *reinterpret_cast<uint8_t*>(rbp + 0x440) = 0xFF;
            // 0x665cb23  movzx ebx,byte ptr [rbp+0x160]
            rbx = *reinterpret_cast<uint8_t*>(rbp + 0x160);
            // 0x665cb2a  movzx eax,bl
            rax = rbx & 0xFF;
            // 0x665cb2d  cmp eax,1
            if (static_cast<int>(rax) > 1) {
                pc = 0x665cb70; break;
            }
            // 0x665cb32  test eax,eax
            if (rax != 0) {
                pc = 0x665cb85; break;
            }
            // 0x665cb36  movaps xmm0,[rbp+0x120]
            // 0x665cb3d  movaps xmm1,[rbp+0x130]
            // 0x665cb44  movaps xmm2,[rbp+0x140]
            // 0x665cb4b  movaps xmm3,[rbp+0x150]
            // 0x665cb52  movaps [rbp+0x400],xmm0
            // 0x665cb59  movaps [rbp+0x410],xmm1
            // 0x665cb60  movaps [rbp+0x420],xmm2
            // 0x665cb67  movaps [rbp+0x430],xmm3
            // 0x665cb6e  jmp short 0x665CBB6
            pc = 0x665cbb6;
            break;

        case 0x665cb70:
            // 0x665cb70  cmp eax,2
            if (rax != 2) {
                pc = 0x665cbbc; break;
            }
            // 0x665cb75  mov rax,[rbp+0x120]
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x120);
            // 0x665cb7c  mov [rbp+0x400],rax
            *reinterpret_cast<uintptr_t*>(rbp + 0x400) = rax;
            // 0x665cb83  jmp short 0x665CBB6
            pc = 0x665cbb6;
            break;

        case 0x665cb85:
            // 0x665cb85  mov rax,[rbp+0x130]
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x130);
            // 0x665cb8c  mov qword ptr [rbp+0x130],0
            *reinterpret_cast<uintptr_t*>(rbp + 0x130) = 0;
            // 0x665cb97  movaps xmm0,[rbp+0x120]
            // 0x665cb9e  xorps xmm1,xmm1
            // 0x665cba1  movaps [rbp+0x120],xmm1
            // 0x665cba8  movaps [rbp+0x400],xmm0
            // 0x665cbaf  mov [rbp+0x410],rax
            *reinterpret_cast<uintptr_t*>(rbp + 0x410) = rax;
            // 0x665cbb6  (label)
            pc = 0x665cbb6;
            break;

        case 0x665cbb6:
            // 0x665cbb6  mov [rbp+0x440],bl
            *reinterpret_cast<uint8_t*>(rbp + 0x440) = static_cast<uint8_t>(rbx);
            // 0x665cbbc  (label)
            pc = 0x665cbbc;
            break;

        case 0x665cbbc:
            // 0x665cbbc  mov ecx,0x9D0
            // 0x665cbc1  add rcx,[rsi+0x10]
            rcx = 0x9D0 + *reinterpret_cast<uintptr_t*>(rsi + 0x10);
            // 0x665cbc5  mov [rsp+0x20],r12
            // 0x665cbca  mov rdx,rdi
            // 0x665cbcd  call 0x67E6730
            sub_67e6730(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdi));
            // 0x665cbd2  nop
            // 0x665cbd3  cmp byte ptr [rbp+0x440],1
            if (*reinterpret_cast<uint8_t*>(rbp + 0x440) != 1) {
                pc = 0x665cc2a; break;
            }
            // 0x665cbdc  mov rcx,[rbp+0x400]
            rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x400);
            // 0x665cbe3  test rcx,rcx
            if (rcx == 0) {
                pc = 0x665cc2a; break;
            }
            // 0x665cbe8  mov rdx,[rbp+0x410]
            rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x410);
            // 0x665cbef  sub rdx,rcx
            rdx -= rcx;
            // 0x665cbf2  cmp rdx,0x1000
            if (rdx < 0x1000) {
                pc = 0x665cc17; break;
            }
            // 0x665cbfb  mov rax,[rcx-8]
            rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
            // 0x665cbff  add rcx,0xFFFFFFFFFFFFFFF8
            rcx -= 8;
            // 0x665cc03  sub rcx,rax
            rcx -= rax;
            // 0x665cc06  cmp rcx,0x20
            if (rcx >= 0x20) {
                pc = 0x665d43a; break;
            }
            // 0x665cc10  or rdx,0x27
            rdx |= 0x27;
            // 0x665cc14  mov rcx,rax
            rcx = rax;
        case 0x665cc17:
            // 0x665cc17  call 0xE935700
            b_e935700(reinterpret_cast<void*>(rcx));
            // 0x665cc1c  xorps xmm0,xmm0
            // 0x665cc1f  movups [rdi],xmm0
            // 0x665cc22  mov qword ptr [rdi+0x10],0
            *reinterpret_cast<uintptr_t*>(rdi + 0x10) = 0;
            // 0x665cc2a  (label)
            pc = 0x665cc2a;
            break;

        case 0x665cc2a:
            // 0x665cc2a  lea rcx,[rbp+0x340]
            rcx = rbp + 0x340;
            // 0x665cc31  call 0x67B5160
            sub_67b5160(reinterpret_cast<void*>(rcx));
            // 0x665cc36  cmp bl,1
            if (rbx != 1) {
                pc = 0x665cc7b; break;
            }
            // 0x665cc3b  mov rcx,[rbp+0x120]
            rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x120);
            // 0x665cc42  test rcx,rcx
            if (rcx == 0) {
                pc = 0x665cc7b; break;
            }
            // 0x665cc47  mov rdx,[rbp+0x130]
            rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x130);
            // 0x665cc4e  sub rdx,rcx
            rdx -= rcx;
            // 0x665cc51  cmp rdx,0x1000
            if (rdx < 0x1000) {
                pc = 0x665cc76; break;
            }
            // 0x665cc5a  mov rax,[rcx-8]
            rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
            // 0x665cc5e  add rcx,0xFFFFFFFFFFFFFFF8
            rcx -= 8;
            // 0x665cc62  sub rcx,rax
            rcx -= rax;
            // 0x665cc65  cmp rcx,0x20
            if (rcx >= 0x20) {
                pc = 0x665d43a; break;
            }
            // 0x665cc6f  or rdx,0x27
            rdx |= 0x27;
            // 0x665cc73  mov rcx,rax
            rcx = rax;
        case 0x665cc76:
            // 0x665cc76  call 0xE935700
            b_e935700(reinterpret_cast<void*>(rcx));
            // 0x665cc7b  (label)
            pc = 0x665cc7b;
            break;

        case 0x665cc7b:
            // 0x665cc7b  cmp byte ptr [rbp+0x1A8],3
            if (*reinterpret_cast<uint8_t*>(rbp + 0x1A8) != 3) {
                pc = 0x665ccbb; break;
            }
            // 0x665cc84  mov rsi,[rbp+0x1A0]
            rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x1A0);
            // 0x665cc8b  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665ccbb; break;
            }
            // 0x665cc90  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665cc96  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665cc99  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665cc9c  mov rcx,rsi
                rcx = rsi;
                // 0x665cc9f  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665cca5  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665ccab  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665ccae  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665ccb2  mov rcx,rsi
                    rcx = rsi;
                    // 0x665ccb5  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665ccbb  (label)
            pc = 0x665ccbb;
            break;

        case 0x665ccbb:
            // 0x665ccbb  mov rdi,[rbp+0x178]
            rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x178);
            // 0x665ccc2  test rdi,rdi
            if (rdi == 0) {
                pc = 0x665cd15; break;
            }
            // 0x665ccc7  mov rbx,[rbp+0x180]
            rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x180);
            // 0x665ccce  jmp short 0x665CCD4
            goto block_665ccd4;
        block_665ccd0:
            // 0x665ccd0  add rdi,0x28
            rdi += 0x28;
        block_665ccd4:
            // 0x665ccd4  cmp rdi,rbx
            if (rdi == rbx) {
                pc = 0x665cd15; break;
            }
            // 0x665ccd9  cmp byte ptr [rdi+0x18],2
            if (*reinterpret_cast<uint8_t*>(rdi + 0x18) != 2)
                goto block_665ccd0;
            // 0x665ccdf  mov rsi,[rdi+8]
            rsi = *reinterpret_cast<uintptr_t*>(rdi + 8);
            // 0x665cce3  test rsi,rsi
            if (rsi == 0)
                goto block_665ccd0;
            // 0x665cce8  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665ccee  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665ccf1  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665ccf4  mov rcx,rsi
                rcx = rsi;
                // 0x665ccf7  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665ccfd  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665cd03  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665cd06  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665cd0a  mov rcx,rsi
                    rcx = rsi;
                    // 0x665cd0d  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665cd13  jmp short 0x665CCD0
            goto block_665ccd0;

        case 0x665cd15:
            // 0x665cd15  mov rsi,[rbp+0x530]
            rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x530);
            // 0x665cd1c  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665cd4c; break;
            }
            // 0x665cd21  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665cd27  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665cd2a  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665cd2d  mov rcx,rsi
                rcx = rsi;
                // 0x665cd30  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665cd36  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665cd3c  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665cd3f  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665cd43  mov rcx,rsi
                    rcx = rsi;
                    // 0x665cd46  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665cd4c  (label)
            pc = 0x665cd4c;
            break;

        case 0x665cd4c:
            // 0x665cd4c  mov rsi,[rbp+0x520]
            rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x520);
            // 0x665cd53  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665cd83; break;
            }
            // 0x665cd58  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665cd5e  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665cd61  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665cd64  mov rcx,rsi
                rcx = rsi;
                // 0x665cd67  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665cd6d  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665cd73  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665cd76  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665cd7a  mov rcx,rsi
                    rcx = rsi;
                    // 0x665cd7d  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665cd83  (label)
            pc = 0x665cd83;
            break;

        case 0x665cd83:
            // 0x665cd83  mov rsi,[rbp+0x510]
            rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x510);
            // 0x665cd8a  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665cdba; break;
            }
            // 0x665cd8f  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665cd95  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665cd98  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665cd9b  mov rcx,rsi
                rcx = rsi;
                // 0x665cd9e  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665cda4  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665cdaa  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665cdad  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665cdb1  mov rcx,rsi
                    rcx = rsi;
                    // 0x665cdb4  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665cdba  (label)
            pc = 0x665cdba;
            break;

        case 0x665cdba:
            // 0x665cdba  mov rsi,[rbp+0x4E8]
            rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x4E8);
            // 0x665cdc1  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665cdf1; break;
            }
            // 0x665cdc6  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665cdcc  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665cdcf  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665cdd2  mov rcx,rsi
                rcx = rsi;
                // 0x665cdd5  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665cddb  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665cde1  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665cde4  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665cde8  mov rcx,rsi
                    rcx = rsi;
                    // 0x665cdeb  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665cdf1  (label)
            pc = 0x665cdf1;
            break;

        case 0x665cdf1:
            // 0x665cdf1  mov rsi,[rbp+0x18]
            rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x18);
            // 0x665cdf5  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665ce25; break;
            }
            // 0x665cdfa  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665ce00  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665ce03  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665ce06  mov rcx,rsi
                rcx = rsi;
                // 0x665ce09  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665ce0f  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665ce15  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665ce18  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665ce1c  mov rcx,rsi
                    rcx = rsi;
                    // 0x665ce1f  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665ce25  (label)
            pc = 0x665ce25;
            break;

        case 0x665ce25:
            // 0x665ce25  mov rsi,[rbp-8]
            rsi = *reinterpret_cast<uintptr_t*>(rbp - 8);
            // 0x665ce29  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665ce59; break;
            }
            // 0x665ce2e  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665ce34  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665ce37  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665ce3a  mov rcx,rsi
                rcx = rsi;
                // 0x665ce3d  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665ce43  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665ce49  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665ce4c  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665ce50  mov rcx,rsi
                    rcx = rsi;
                    // 0x665ce53  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665ce59  (label)
            pc = 0x665ce59;
            break;

        case 0x665ce59:
            // 0x665ce59  mov rsi,[rbp-0x18]
            rsi = *reinterpret_cast<uintptr_t*>(rbp - 0x18);
            // 0x665ce5d  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665ce8d; break;
            }
            // 0x665ce62  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665ce68  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665ce6b  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665ce6e  mov rcx,rsi
                rcx = rsi;
                // 0x665ce71  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665ce77  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665ce7d  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665ce80  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665ce84  mov rcx,rsi
                    rcx = rsi;
                    // 0x665ce87  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665ce8d  (label)
            pc = 0x665ce8d;
            break;

        case 0x665ce8d:
            // 0x665ce8d  mov rsi,[rbp+0x38]
            rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x38);
            // 0x665ce91  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665cec1; break;
            }
            // 0x665ce96  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665ce9c  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665ce9f  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665cea2  mov rcx,rsi
                rcx = rsi;
                // 0x665cea5  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665ceab  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665ceb1  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665ceb4  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665ceb8  mov rcx,rsi
                    rcx = rsi;
                    // 0x665cebb  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665cec1  (label)
            pc = 0x665cec1;
            break;

        case 0x665cec1:
            // 0x665cec1  movzx eax,byte ptr [rbp+0xA8]
            rax = *reinterpret_cast<uint8_t*>(rbp + 0xA8);
            // 0x665cec8  test al,al
            if (rax == 0) {
                pc = 0x665cf64; break;
            }
            // 0x665ced0  cmp byte ptr [rbp+0x88],3
            if (*reinterpret_cast<uint8_t*>(rbp + 0x88) != 3) {
                pc = 0x665cf10; break;
            }
            // 0x665ced9  mov rsi,[rbp+0x80]
            rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x80);
            // 0x665cee0  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665cf10; break;
            }
            // 0x665cee5  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665ceeb  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665ceee  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665cef1  mov rcx,rsi
                rcx = rsi;
                // 0x665cef4  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665cefa  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665cf00  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665cf03  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665cf07  mov rcx,rsi
                    rcx = rsi;
                    // 0x665cf0a  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665cf10  (label)
            pc = 0x665cf10;
            break;

        case 0x665cf10:
            // 0x665cf10  mov rdi,[rbp+0x58]
            rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x58);
            // 0x665cf14  test rdi,rdi
            if (rdi == 0) {
                pc = 0x665cf64; break;
            }
            // 0x665cf19  mov rbx,[rbp+0x60]
            rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x60);
            // 0x665cf1d  jmp short 0x665CF23
            goto block_665cf23;
        block_665cf1f:
            // 0x665cf1f  add rdi,0x28
            rdi += 0x28;
        block_665cf23:
            // 0x665cf23  cmp rdi,rbx
            if (rdi == rbx) {
                pc = 0x665cf64; break;
            }
            // 0x665cf28  cmp byte ptr [rdi+0x18],2
            if (*reinterpret_cast<uint8_t*>(rdi + 0x18) != 2)
                goto block_665cf1f;
            // 0x665cf2e  mov rsi,[rdi+8]
            rsi = *reinterpret_cast<uintptr_t*>(rdi + 8);
            // 0x665cf32  test rsi,rsi
            if (rsi == 0)
                goto block_665cf1f;
            // 0x665cf37  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665cf3d  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665cf40  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665cf43  mov rcx,rsi
                rcx = rsi;
                // 0x665cf46  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665cf4c  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665cf52  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665cf55  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665cf59  mov rcx,rsi
                    rcx = rsi;
                    // 0x665cf5c  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665cf62  jmp short 0x665CF1F
            goto block_665cf1f;
        case 0x665cf64:
            // 0x665cf64  mov rsi,[rbp+0x28]
            rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x28);
            // 0x665cf68  jmp 0x665D124
            pc = 0x665d124;
            break;

        case 0x665cf6d:
            // 0x665cf6d  xor r11d,r11d
            // 0x665cf70  mov rdi,[rbp+0x508]
            rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x508);
            // 0x665cf77  mov [rbp+0x4A0],rdi
            *reinterpret_cast<uintptr_t*>(rbp + 0x4A0) = rdi;
            // 0x665cf7e  mov [rbp+0x4A8],r11
            *reinterpret_cast<uintptr_t*>(rbp + 0x4A8) = 0;
            // 0x665cf85  mov [rbp+0x4B0],cl
            *reinterpret_cast<uint8_t*>(rbp + 0x4B0) = static_cast<uint8_t>(rcx);
            // 0x665cf8b  mov rcx,[rbp+0x530]
            rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x530);
            // 0x665cf92  mov [rbp+0x4C8],rcx
            *reinterpret_cast<uintptr_t*>(rbp + 0x4C8) = rcx;
            // 0x665cf99  movaps xmm0,[rbp+0x520]
            // 0x665cfa0  movups [rbp+0x4B8],xmm0
            // 0x665cfa7  mov ecx,0x9D0
            // 0x665cfac  add rcx,[rsi+0x10]
            rcx = 0x9D0 + *reinterpret_cast<uintptr_t*>(rsi + 0x10);
            // 0x665cfb0-0x665cfb5  spill slots
            // 0x665cfba  call 0x67B40D0
            sub_67b40d0(reinterpret_cast<void*>(rcx));
            // 0x665cfbf  nop (fall through)
            pc = 0x665cfc0;
            break;

        case 0x665cfc0:
            // 0x665cfc0  lea rcx,[rbp+0x340]
            rcx = rbp + 0x340;
            // 0x665cfc7  call 0x66A9AD0
            sub_66a9ad0(reinterpret_cast<void*>(rcx));
            // 0x665cfcc  jmp short 0x665D02D
            pc = 0x665d02d;
            break;

        case 0x665cfce:
            // 0x665cfce  xor r11d,r11d
            // 0x665cfd1  mov rdi,[rbp+0x508]
            rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x508);
            // 0x665cfd8  mov [rbp+0x4A0],rdi
            *reinterpret_cast<uintptr_t*>(rbp + 0x4A0) = rdi;
            // 0x665cfdf  mov [rbp+0x4A8],r11
            *reinterpret_cast<uintptr_t*>(rbp + 0x4A8) = 0;
            // 0x665cfe6  mov [rbp+0x4B0],cl
            *reinterpret_cast<uint8_t*>(rbp + 0x4B0) = static_cast<uint8_t>(rcx);
            // 0x665cfec  mov rcx,[rbp+0x530]
            rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x530);
            // 0x665cff3  mov [rbp+0x4C8],rcx
            *reinterpret_cast<uintptr_t*>(rbp + 0x4C8) = rcx;
            // 0x665cffa  movaps xmm0,[rbp+0x520]
            // 0x665d001  movups [rbp+0x4B8],xmm0
            // 0x665d008  mov ecx,0x9D0
            // 0x665d00d  add rcx,[rsi+0x10]
            rcx = 0x9D0 + *reinterpret_cast<uintptr_t*>(rsi + 0x10);
            // 0x665d011-0x665d016  spill slots
            // 0x665d01b  call 0x67B47D0
            sub_67b47d0(reinterpret_cast<void*>(rcx));
            // 0x665d020  nop (fall through)
            pc = 0x665d021;
            break;

        case 0x665d021:
            // 0x665d021  lea rcx,[rbp+0x340]
            rcx = rbp + 0x340;
            // 0x665d028  call 0x66A9AD0
            sub_66a9ad0(reinterpret_cast<void*>(rcx));
        case 0x665d02d:
            // 0x665d02d  cmp byte ptr [rbp+0x220],1
            if (*reinterpret_cast<uint8_t*>(rbp + 0x220) != 1) {
                pc = 0x665d076; break;
            }
            // 0x665d036  mov rcx,[rbp+0x1E0]
            rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x1E0);
            // 0x665d03d  test rcx,rcx
            if (rcx == 0) {
                pc = 0x665d076; break;
            }
            // 0x665d042  mov rdx,[rbp+0x1F0]
            rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x1F0);
        case 0x665d049:
            // 0x665d049  sub rdx,rcx
            rdx -= rcx;
            // 0x665d04c  cmp rdx,0x1000
            if (rdx < 0x1000) {
                pc = 0x665d071; break;
            }
            // 0x665d055  mov rax,[rcx-8]
            rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
            // 0x665d059  add rcx,0xFFFFFFFFFFFFFFF8
            rcx -= 8;
            // 0x665d05d  sub rcx,rax
            rcx -= rax;
            // 0x665d060  cmp rcx,0x20
            if (rcx >= 0x20) {
                pc = 0x665d43a; break;
            }
            // 0x665d06a  or rdx,0x27
            rdx |= 0x27;
            // 0x665d06e  mov rcx,rax
            rcx = rax;
        case 0x665d071:
            // 0x665d071  call 0xE935700
            b_e935700(reinterpret_cast<void*>(rcx));
        case 0x665d076:
            // 0x665d076  cmp byte ptr [rbp+0x538],1
            if (*reinterpret_cast<uint8_t*>(rbp + 0x538) != 1) {
                pc = 0x665d11d; break;
            }
            // 0x665d083  cmp byte ptr [rbp+0x518],3
            if (*reinterpret_cast<uint8_t*>(rbp + 0x518) != 3) {
                pc = 0x665d0c3; break;
            }
            // 0x665d08c  mov rsi,[rbp+0x510]
            rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x510);
            // 0x665d093  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665d0c3; break;
            }
            // 0x665d098  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665d09e  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665d0a1  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665d0a4  mov rcx,rsi
                rcx = rsi;
                // 0x665d0a7  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665d0ad  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665d0b3  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665d0b6  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665d0ba  mov rcx,rsi
                    rcx = rsi;
                    // 0x665d0bd  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
        case 0x665d0c3:
            // 0x665d0c3  mov rdi,[rbp+0x4E8]
            rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x4E8);
            // 0x665d0ca  test rdi,rdi
            if (rdi == 0) {
                pc = 0x665d11d; break;
            }
            // 0x665d0cf  mov rbx,[rbp+0x4F0]
            rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x4F0);
            // 0x665d0d6  jmp short 0x665D0DC
            goto block_665d0dc;
        block_665d0d8:
            // 0x665d0d8  add rdi,0x28
            rdi += 0x28;
        block_665d0dc:
            // 0x665d0dc  cmp rdi,rbx
            if (rdi == rbx) {
                pc = 0x665d11d; break;
            }
            // 0x665d0e1  cmp byte ptr [rdi+0x18],2
            if (*reinterpret_cast<uint8_t*>(rdi + 0x18) != 2)
                goto block_665d0d8;
            // 0x665d0e7  mov rsi,[rdi+8]
            rsi = *reinterpret_cast<uintptr_t*>(rdi + 8);
            // 0x665d0eb  test rsi,rsi
            if (rsi == 0)
                goto block_665d0d8;
            // 0x665d0f0  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665d0f6  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665d0f9  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665d0fc  mov rcx,rsi
                rcx = rsi;
                // 0x665d0ff  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665d105  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665d10b  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665d10e  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665d112  mov rcx,rsi
                    rcx = rsi;
                    // 0x665d115  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
            // 0x665d11b  jmp short 0x665D0D8
            goto block_665d0d8;
        case 0x665d11d:
            // 0x665d11d  mov rsi,[rbp+0x338]
            rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x338);
        case 0x665d124:
            // 0x665d124  test rsi,rsi
            if (rsi == 0) {
                pc = 0x665d154; break;
            }
            // 0x665d129  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 8)) == 0) {
                // 0x665d12f  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x665d132  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);
                // 0x665d135  mov rcx,rsi
                rcx = rsi;
                // 0x665d138  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                // 0x665d13e  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rsi + 0xC)) == 0) {
                    // 0x665d144  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x665d147  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
                    // 0x665d14b  mov rcx,rsi
                    rcx = rsi;
                    // 0x665d14e  call qword ptr [0xF99FFA0]
                    rax = reinterpret_cast<uintptr_t(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                }
            }
        case 0x665d154:
            // 0x665d154  movaps xmm6,[rbp+0x550]
            // 0x665d15b  movaps xmm7,[rbp+0x560]
            // 0x665d162  movaps xmm8,[rbp+0x570]
            // 0x665d16a  movaps xmm9,[rbp+0x580]
            // 0x665d172  movaps xmm10,[rbp+0x590]
            // 0x665d17a  movaps xmm11,[rbp+0x5A0]
            // 0x665d182  movaps xmm12,[rbp+0x5B0]
            // 0x665d18a  add rsp,0x648
            // 0x665d191  pop rbx
            // 0x665d192  pop rdi
            // 0x665d193  pop rsi
            // 0x665d194  pop r12
            // 0x665d196  pop r13
            // 0x665d198  pop r14
            // 0x665d19a  pop r15
            // 0x665d19c  pop rbp
            // 0x665d19d  ret
            break; // epilogue: restore is handled by caller, return exit pc

        case 0x665d19e:
            // 0x665d19e  mov ecx,0x20
            // 0x665d1a3  call 0x9BC830
            b_9bc830(reinterpret_cast<void*>(0x20));
            // 0x665d1a8  jmp 0x66564FF
            return 0x66564FF;

        case 0x665d1ad:
            // 0x665d1ad  lea rcx,[rdi+0x27]
            // 0x665d1b1  call 0x9BC830
            b_9bc830(reinterpret_cast<void*>(rdi + 0x27));
            // 0x665d1b7  jmp 0x6657223
            return 0x6657223;

        case 0x665d1bc:
            // 0x665d1bc  lea rcx,[r13+0x27]
            // 0x665d1c0  call 0x9BC830
            b_9bc830(reinterpret_cast<void*>(r13 + 0x27));
            // 0x665d1c6  jmp 0x66572E2
            return 0x66572E2;

        case 0x665d1cb:
            // 0x665d1cb  mov rcx,[rbp+0x48]
            rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x48);
            // 0x665d1cf  call 0x9BC830
            b_9bc830(reinterpret_cast<void*>(rcx));
            // 0x665d1d5  jmp 0x66573AF
            return 0x66573AF;

        case 0x665d1da:
            // 0x665d1da  lea rcx,[0x129F9C50]
            rcx = base + 0x129F9C50;
            // 0x665d1e1  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d1e6  cmp dword ptr [0x129F9C50],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129F9C50) != 0xFFFFFFFF) {
                pc = 0x66561F1; break;
            }
            // 0x665d1f3  xorps xmm0,xmm0
            // 0x665d1f6  movaps [rbp+0x120],xmm0
            // 0x665d1fd  lea rax,[0xF57DBCE]
            rax = base + 0xF57DBCE;
            // 0x665d204  mov [rbp+0x1D0],rax
            *reinterpret_cast<uintptr_t*>(rbp + 0x1D0) = rax;
            // 0x665d20b  mov qword ptr [rbp+0x1D8],0xD
            *reinterpret_cast<uintptr_t*>(rbp + 0x1D8) = 0xD;
            // 0x665d216  lea rcx,[0x129F9C40]
            rcx = base + 0x129F9C40;
            // 0x665d21d  lea rdx,[rbp+0x1D0]
            rdx = rbp + 0x1D0;
            // 0x665d224  lea r8,[rbp+0x120]
            r8 = rbp + 0x120;
            // 0x665d22b  call 0x5668AC0
            b_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
            // 0x665d230  nop (fall through)
            pc = 0x665d231;
            break;

        case 0x665d231:
            // 0x665d231  lea rcx,[0x129F9C50]
            rcx = base + 0x129F9C50;
            // 0x665d238  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d23d  jmp 0x66561F1
            return 0x66561F1;

        case 0x665d242:
            // 0x665d242  lea rcx,[0x129CA5E0]
            rcx = base + 0x129CA5E0;
            // 0x665d249  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d24e  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129CA5E0) != 0xFFFFFFFF) {
                pc = 0x6656216; break;
            }
            // 0x665d25b  xorps xmm0,xmm0
            // 0x665d25e  movaps [rbp+0x310],xmm0
            // 0x665d265  lea rax,[0xF7CA1F7]
            rax = base + 0xF7CA1F7;
            // 0x665d26c  mov [rbp+0x320],rax
            *reinterpret_cast<uintptr_t*>(rbp + 0x320) = rax;
            // 0x665d273  mov qword ptr [rbp+0x328],0x17
            *reinterpret_cast<uintptr_t*>(rbp + 0x328) = 0x17;
            // 0x665d27e  lea rcx,[0x129F9C58]
            rcx = base + 0x129F9C58;
            // 0x665d285  lea rdx,[rbp+0x320]
            rdx = rbp + 0x320;
            // 0x665d28c  lea r8,[rbp+0x310]
            r8 = rbp + 0x310;
            // 0x665d293  call 0x5668AC0
            b_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
            // 0x665d298  nop (fall through)
            pc = 0x665d299;
            break;

        case 0x665d299:
            // 0x665d299  lea rcx,[0x129CA5E0]
            rcx = base + 0x129CA5E0;
            // 0x665d2a0  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d2a5  jmp 0x6656216
            return 0x6656216;

        case 0x665d2aa:
            // 0x665d2aa  lea rcx,[0x129F9D00]
            rcx = base + 0x129F9D00;
            // 0x665d2b1  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d2b6  cmp dword ptr [0x129F9D00],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129F9D00) != 0xFFFFFFFF) {
                pc = 0x6656C32; break;
            }
            // 0x665d2c3  xorps xmm0,xmm0
            // 0x665d2c6  movaps [rbp+0x1D0],xmm0
            // 0x665d2cd  mov rax,[rbp+0x130]
            rax = *reinterpret_cast<uintptr_t*>(rbp + 0x130);
            // 0x665d2d4  cmp qword ptr [rbp+0x138],0x10
            if (*reinterpret_cast<uintptr_t*>(rbp + 0x138) < 0x10) {
                pc = 0x665DAD4; break;
            }
            // 0x665d2e2  mov rcx,[rbp+0x120]
            rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x120);
            // 0x665d2e9  jmp 0x665DADB
            return 0x665DADB;

        case 0x665d2ee:
            // 0x665d2ee  lea rcx,[0x129F9F28]
            rcx = base + 0x129F9F28;
            // 0x665d2f5  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d2fa  cmp dword ptr [0x129F9F28],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129F9F28) != 0xFFFFFFFF) {
                pc = 0x6656713; break;
            }
            // 0x665d307  xorps xmm0,xmm0
            // 0x665d30a  movaps [rbp+0x1D0],xmm0
            // 0x665d311  lea rax,[0xF51B964]
            rax = base + 0xF51B964;
            // 0x665d318  mov [rbp+0x310],rax
            *reinterpret_cast<uintptr_t*>(rbp + 0x310) = rax;
            // 0x665d31f  mov qword ptr [rbp+0x318],3
            *reinterpret_cast<uintptr_t*>(rbp + 0x318) = 3;
            // 0x665d32a  lea rcx,[0x129F9F18]
            rcx = base + 0x129F9F18;
            // 0x665d331  lea rdx,[rbp+0x310]
            rdx = rbp + 0x310;
            // 0x665d338  lea r8,[rbp+0x1D0]
            r8 = rbp + 0x1D0;
            // 0x665d33f  call 0x5668AC0
            b_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
            // 0x665d344  nop (fall through)
            pc = 0x665d345;
            break;

        case 0x665d345:
            // 0x665d345  lea rcx,[0x129F9F28]
            rcx = base + 0x129F9F28;
            // 0x665d34c  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d351  jmp 0x6656713
            return 0x6656713;

        case 0x665d356:
            // 0x665d356  lea rcx,[0x129F9F60]
            rcx = base + 0x129F9F60;
            // 0x665d35d  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d362  cmp dword ptr [0x129F9F60],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129F9F60) != 0xFFFFFFFF) {
                pc = 0x6656837; break;
            }
            // 0x665d36f  xorps xmm0,xmm0
            // 0x665d372  movaps [rbp+0x170],xmm0
            // 0x665d379  lea rax,[0xF54C3E1]
            rax = base + 0xF54C3E1;
            // 0x665d380  mov [rbp+0x120],rax
            *reinterpret_cast<uintptr_t*>(rbp + 0x120) = rax;
            // 0x665d387  mov qword ptr [rbp+0x128],5
            *reinterpret_cast<uintptr_t*>(rbp + 0x128) = 5;
            // 0x665d392  lea rcx,[0x129F9F50]
            rcx = base + 0x129F9F50;
            // 0x665d399  lea rdx,[rbp+0x120]
            rdx = rbp + 0x120;
            // 0x665d3a0  lea r8,[rbp+0x170]
            r8 = rbp + 0x170;
            // 0x665d3a7  call 0x5668AC0
            b_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
            // 0x665d3ac  nop (fall through)
            pc = 0x665d3ad;
            break;

        case 0x665d3ad:
            // 0x665d3ad  lea rcx,[0x129F9F60]
            rcx = base + 0x129F9F60;
            // 0x665d3b4  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d3b9  jmp 0x6656837
            return 0x6656837;

        case 0x665d3be:
            // 0x665d3be  lea rcx,[0x129F9F78]
            rcx = base + 0x129F9F78;
            // 0x665d3c5  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d3ca  cmp dword ptr [0x129F9F78],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129F9F78) != 0xFFFFFFFF) {
                pc = 0x665685C; break;
            }
            // 0x665d3d7  xorps xmm0,xmm0
            // 0x665d3da  movaps [rbp+0x1D0],xmm0
            // 0x665d3e1  lea rax,[0xF7CA19E]
            rax = base + 0xF7CA19E;
            // 0x665d3e8  mov [rbp+0x310],rax
            *reinterpret_cast<uintptr_t*>(rbp + 0x310) = rax;
            // 0x665d3ef  mov qword ptr [rbp+0x318],0xF
            *reinterpret_cast<uintptr_t*>(rbp + 0x318) = 0xF;
            // 0x665d3fa  lea rcx,[0x129F9F68]
            rcx = base + 0x129F9F68;
            // 0x665d401  lea rdx,[rbp+0x310]
            rdx = rbp + 0x310;
            // 0x665d408  lea r8,[rbp+0x1D0]
            r8 = rbp + 0x1D0;
            // 0x665d40f  call 0x5668AC0
            b_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
            // 0x665d414  nop (fall through)
            pc = 0x665d415;
            break;

        case 0x665d415:
            // 0x665d415  lea rcx,[0x129F9F78]
            rcx = base + 0x129F9F78;
            // 0x665d41c  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d421  jmp 0x665685C
            return 0x665685C;

        case 0x665d426:
            // 0x665d426  call 0x1166E0
            b_1166e0(reinterpret_cast<void*>(0));
            // 0x665d42b  nop (fall through)
            pc = 0x665d42c;
            break;

        case 0x665d42c:
            // 0x665d42c  mov rcx,r15
            rcx = r15;
            // 0x665d42f  call 0x9BC830
            b_9bc830(reinterpret_cast<void*>(rcx));
            // 0x665d434  nop (fall through)
            pc = 0x665d435;
            break;

        case 0x665d435:
            // 0x665d435  jmp 0x665C83D
            return 0x665C83D;

        case 0x665d43a:
            // 0x665d43a  mov qword ptr [rsp+0x20],0
            // 0x665d443  xor ecx,ecx
            // 0x665d445  xor edx,edx
            // 0x665d447  xor r8d,r8d
            // 0x665d44a  xor r9d,r9d
            // 0x665d44d  call qword ptr [0xF9A8C78]
            // terminate handler via global
            // 0x665d453  lea rcx,[0x129C13C0]
            rcx = base + 0x129C13C0;
            // 0x665d45a  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d45f  cmp dword ptr [0x129C13C0],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129C13C0) != 0xFFFFFFFF) {
                pc = 0x6656306; break;
            }
            // 0x665d46c  lea rcx,[0x4E05030]
            rcx = base + 0x4E05030;
            // 0x665d473  call 0xE935740
            b_e935740(reinterpret_cast<void*>(rcx));
            // 0x665d478  lea rcx,[0x129C13C0]
            rcx = base + 0x129C13C0;
            // 0x665d47f  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d484  jmp 0x6656306
            return 0x6656306;

        case 0x665d489:
            // 0x665d489  lea rcx,[0x129CA5E0]
            rcx = base + 0x129CA5E0;
            // 0x665d490  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d495  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129CA5E0) != 0xFFFFFFFF) {
                pc = 0x6656B6F; break;
            }
            // 0x665d4a2  lea rcx,[0x129CA568]
            rcx = base + 0x129CA568;
            // 0x665d4a9  call 0x567DB00
            b_567db00(reinterpret_cast<void*>(rcx));
            // 0x665d4ae  nop (fall through)
            pc = 0x665d4af;
            break;

        case 0x665d4af:
            // 0x665d4af  lea rcx,[0x567DBA0]
            rcx = base + 0x567DBA0;
            // 0x665d4b6  call 0xE935740
            b_e935740(reinterpret_cast<void*>(rcx));
            // 0x665d4bb  lea rcx,[0x129CA5E0]
            rcx = base + 0x129CA5E0;
            // 0x665d4c2  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d4c7  jmp 0x6656B6F
            return 0x6656B6F;

        case 0x665d4cc:
            // 0x665d4cc  lea rcx,[0x129CA5E0]
            rcx = base + 0x129CA5E0;
            // 0x665d4d3  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d4d8  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129CA5E0) != 0xFFFFFFFF) {
                pc = 0x66567A1; break;
            }
            // 0x665d4e5  lea rcx,[0x129CA568]
            rcx = base + 0x129CA568;
            // 0x665d4ec  call 0x567DB00
            b_567db00(reinterpret_cast<void*>(rcx));
            // 0x665d4f1  nop (fall through)
            pc = 0x665d4f2;
            break;

        case 0x665d4f2:
            // 0x665d4f2  lea rcx,[0x567DBA0]
            rcx = base + 0x567DBA0;
            // 0x665d4f9  call 0xE935740
            b_e935740(reinterpret_cast<void*>(rcx));
            // 0x665d4fe  lea rcx,[0x129CA5E0]
            rcx = base + 0x129CA5E0;
            // 0x665d505  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d50a  jmp 0x66567A1
            return 0x66567A1;

        case 0x665d50f:
            // 0x665d50f  lea rcx,[0x129CA5E0]
            rcx = base + 0x129CA5E0;
            // 0x665d516  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d51b  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129CA5E0) != 0xFFFFFFFF) {
                pc = 0x665690F; break;
            }
            // 0x665d528  lea rcx,[0x129CA568]
            rcx = base + 0x129CA568;
            // 0x665d52f  call 0x567DB00
            b_567db00(reinterpret_cast<void*>(rcx));
            // 0x665d534  nop (fall through)
            pc = 0x665d535;
            break;

        case 0x665d535:
            // 0x665d535  lea rcx,[0x567DBA0]
            rcx = base + 0x567DBA0;
            // 0x665d53c  call 0xE935740
            b_e935740(reinterpret_cast<void*>(rcx));
            // 0x665d541  lea rcx,[0x129CA5E0]
            rcx = base + 0x129CA5E0;
            // 0x665d548  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d54d  jmp 0x665690F
            return 0x665690F;

        case 0x665d552:
            // 0x665d552  lea rcx,[0x129CA5E0]
            rcx = base + 0x129CA5E0;
            // 0x665d559  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d55e  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129CA5E0) != 0xFFFFFFFF) {
                pc = 0x6656CD7; break;
            }
            // 0x665d56b  lea rcx,[0x129CA568]
            rcx = base + 0x129CA568;
            // 0x665d572  call 0x567DB00
            b_567db00(reinterpret_cast<void*>(rcx));
            // 0x665d577  nop (fall through)
            pc = 0x665d578;
            break;

        case 0x665d578:
            // 0x665d578  lea rcx,[0x567DBA0]
            rcx = base + 0x567DBA0;
            // 0x665d57f  call 0xE935740
            b_e935740(reinterpret_cast<void*>(rcx));
            // 0x665d584  lea rcx,[0x129CA5E0]
            rcx = base + 0x129CA5E0;
            // 0x665d58b  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d590  jmp 0x6656CD7
            return 0x6656CD7;

        case 0x665d595:
            // 0x665d595  lea rcx,[0x129F9FA0]
            rcx = base + 0x129F9FA0;
            // 0x665d59c  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d5a1  cmp dword ptr [0x129F9FA0],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129F9FA0) != 0xFFFFFFFF) {
                pc = 0x6656554; break;
            }
            // 0x665d5ae  xorps xmm0,xmm0
            // 0x665d5b1  movaps [rbp+0x1D0],xmm0
            // 0x665d5b8  lea rax,[0xF584D1D]
            rax = base + 0xF584D1D;
            // 0x665d5bf  mov [rbp+0x310],rax
            *reinterpret_cast<uintptr_t*>(rbp + 0x310) = rax;
            // 0x665d5c6  mov qword ptr [rbp+0x318],7
            *reinterpret_cast<uintptr_t*>(rbp + 0x318) = 7;
            // 0x665d5d1  lea rcx,[0x129F9F90]
            rcx = base + 0x129F9F90;
            // 0x665d5d8  lea rdx,[rbp+0x310]
            rdx = rbp + 0x310;
            // 0x665d5df  lea r8,[rbp+0x1D0]
            r8 = rbp + 0x1D0;
            // 0x665d5e6  call 0x5668AC0
            b_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
            // 0x665d5eb  nop (fall through)
            pc = 0x665d5ec;
            break;

        case 0x665d5ec:
            // 0x665d5ec  lea rcx,[0x129F9FA0]
            rcx = base + 0x129F9FA0;
            // 0x665d5f3  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d5f8  jmp 0x6656554
            return 0x6656554;

        case 0x665d5fd:
            // 0x665d5fd  lea rcx,[0x129F9FB8]
            rcx = base + 0x129F9FB8;
            // 0x665d604  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d609  cmp dword ptr [0x129F9FB8],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129F9FB8) != 0xFFFFFFFF) {
                pc = 0x6656579; break;
            }
            // 0x665d616  xorps xmm0,xmm0
            // 0x665d619  movaps [rbp+0x320],xmm0
            // 0x665d620  lea rax,[0xF7CA226]
            rax = base + 0xF7CA226;
            // 0x665d627  mov [rbp+0x330],rax
            *reinterpret_cast<uintptr_t*>(rbp + 0x330) = rax;
            // 0x665d62e  mov qword ptr [rbp+0x338],0x11
            *reinterpret_cast<uintptr_t*>(rbp + 0x338) = 0x11;
            // 0x665d639  lea rcx,[0x129F9FA8]
            rcx = base + 0x129F9FA8;
            // 0x665d640  lea rdx,[rbp+0x330]
            rdx = rbp + 0x330;
            // 0x665d647  lea r8,[rbp+0x320]
            r8 = rbp + 0x320;
            // 0x665d64e  call 0x5668AC0
            b_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
            // 0x665d653  nop (fall through)
            pc = 0x665d654;
            break;

        case 0x665d654:
            // 0x665d654  lea rcx,[0x129F9FB8]
            rcx = base + 0x129F9FB8;
            // 0x665d65b  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d660  jmp 0x6656579
            return 0x6656579;

        case 0x665d665:
            // 0x665d665  call 0x75740
            b_75740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            // 0x665d66a  nop
            // 0x665d66b  call 0x75740
            b_75740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            // 0x665d670  nop
            // 0x665d671  call 0x75740
            b_75740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            // 0x665d676  nop (fall through)
            pc = 0x665d677;
            break;

        case 0x665d677:
            // 0x665d677  lea rcx,[0x129F9BC8]
            rcx = base + 0x129F9BC8;
            // 0x665d67e  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d683  cmp dword ptr [0x129F9BC8],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129F9BC8) != 0xFFFFFFFF) {
                pc = 0x665633E; break;
            }
            // 0x665d690  xorps xmm0,xmm0
            // 0x665d693  movaps [rbp+0x120],xmm0
            // 0x665d69a  lea rax,[0xF2BE568]
            rax = base + 0xF2BE568;
            // 0x665d6a1  mov [rbp+0x1D0],rax
            *reinterpret_cast<uintptr_t*>(rbp + 0x1D0) = rax;
            // 0x665d6a8  mov qword ptr [rbp+0x1D8],7
            *reinterpret_cast<uintptr_t*>(rbp + 0x1D8) = 7;
            // 0x665d6b3  lea rcx,[0x129F9BB8]
            rcx = base + 0x129F9BB8;
            // 0x665d6ba  lea rdx,[rbp+0x1D0]
            rdx = rbp + 0x1D0;
            // 0x665d6c1  lea r8,[rbp+0x120]
            r8 = rbp + 0x120;
            // 0x665d6c8  call 0x5668AC0
            b_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
            // 0x665d6cd  nop (fall through)
            pc = 0x665d6ce;
            break;

        case 0x665d6ce:
            // 0x665d6ce  lea rcx,[0x129F9BC8]
            rcx = base + 0x129F9BC8;
            // 0x665d6d5  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d6da  jmp 0x665633E
            return 0x665633E;

        case 0x665d6df:
            // 0x665d6df  lea rcx,[0x129F9BE0]
            rcx = base + 0x129F9BE0;
            // 0x665d6e6  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d6eb  cmp dword ptr [0x129F9BE0],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129F9BE0) != 0xFFFFFFFF) {
                pc = 0x6656363; break;
            }
            // 0x665d6f8  xorps xmm0,xmm0
            // 0x665d6fb  movaps [rbp+0x310],xmm0
            // 0x665d702  lea rax,[0xF2BE588]
            rax = base + 0xF2BE588;
            // 0x665d709  mov [rbp+0x320],rax
            *reinterpret_cast<uintptr_t*>(rbp + 0x320) = rax;
            // 0x665d710  mov qword ptr [rbp+0x328],0xB
            *reinterpret_cast<uintptr_t*>(rbp + 0x328) = 0xB;
            // 0x665d71b  lea rcx,[0x129F9BD0]
            rcx = base + 0x129F9BD0;
            // 0x665d722  lea rdx,[rbp+0x320]
            rdx = rbp + 0x320;
            // 0x665d729  lea r8,[rbp+0x310]
            r8 = rbp + 0x310;
            // 0x665d730  call 0x5668AC0
            b_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
            // 0x665d735  nop (fall through)
            pc = 0x665d736;
            break;

        case 0x665d736:
            // 0x665d736  lea rcx,[0x129F9BE0]
            rcx = base + 0x129F9BE0;
            // 0x665d73d  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d742  jmp 0x6656363
            return 0x6656363;

        case 0x665d747:
            // 0x665d747  lea rcx,[0x129F9C28]
            rcx = base + 0x129F9C28;
            // 0x665d74e  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d753  cmp dword ptr [0x129F9C28],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129F9C28) != 0xFFFFFFFF) {
                pc = 0x6656388; break;
            }
            // 0x665d760  mov dword ptr [rbp+0x340],0
            *reinterpret_cast<uint32_t*>(rbp + 0x340) = 0;
            // 0x665d76a  lea rcx,[0x129F9BE8]
            rcx = base + 0x129F9BE8;
            // 0x665d771  lea rdx,[rbp+0x340]
            rdx = rbp + 0x340;
            // 0x665d778  lea r8,[rbp+0x1E0]
            r8 = rbp + 0x1E0;
            // 0x665d77f  call 0x9B020
            b_9b020(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
            // 0x665d784  nop (fall through)
            pc = 0x665d785;
            break;

        case 0x665d785:
            // 0x665d785  lea rcx,[0x673CFE0]
            rcx = base + 0x673CFE0;
            // 0x665d78c  call 0xE935740
            b_e935740(reinterpret_cast<void*>(rcx));
            // 0x665d791  lea rcx,[0x129F9C28]
            rcx = base + 0x129F9C28;
            // 0x665d798  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d79d  jmp 0x6656388
            return 0x6656388;

        case 0x665d7a2:
            // 0x665d7a2  lea rcx,[0x129CA5E0]
            rcx = base + 0x129CA5E0;
            // 0x665d7a9  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d7ae  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129CA5E0) != 0xFFFFFFFF) {
                pc = 0x6656626; break;
            }
            // 0x665d7bb  lea rcx,[0x129CA568]
            rcx = base + 0x129CA568;
            // 0x665d7c2  call 0x567DB00
            b_567db00(reinterpret_cast<void*>(rcx));
            // 0x665d7c7  nop (fall through)
            pc = 0x665d7c8;
            break;

        case 0x665d7c8:
            // 0x665d7c8  lea rcx,[0x567DBA0]
            rcx = base + 0x567DBA0;
            // 0x665d7cf  call 0xE935740
            b_e935740(reinterpret_cast<void*>(rcx));
            // 0x665d7d4  lea rcx,[0x129CA5E0]
            rcx = base + 0x129CA5E0;
            // 0x665d7db  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d7e0  jmp 0x6656626
            return 0x6656626;

        case 0x665d7e5:
            // 0x665d7e5  lea rcx,[0x129CA5E0]
            rcx = base + 0x129CA5E0;
            // 0x665d7ec  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d7f1  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129CA5E0) != 0xFFFFFFFF) {
                pc = 0x665642F; break;
            }
            // 0x665d7fe  lea rcx,[0x129CA568]
            rcx = base + 0x129CA568;
            // 0x665d805  call 0x567DB00
            b_567db00(reinterpret_cast<void*>(rcx));
            // 0x665d80a  nop (fall through)
            pc = 0x665d80b;
            break;

        case 0x665d80b:
            // 0x665d80b  lea rcx,[0x567DBA0]
            rcx = base + 0x567DBA0;
            // 0x665d812  call 0xE935740
            b_e935740(reinterpret_cast<void*>(rcx));
            // 0x665d817  lea rcx,[0x129CA5E0]
            rcx = base + 0x129CA5E0;
            // 0x665d81e  call 0xE938D70
            b_e938d70(reinterpret_cast<void*>(rcx));
            // 0x665d823  jmp 0x665642F
            return 0x665642F;

        case 0x665d828:
            // 0x665d828  lea rcx,[0x129F9F38]
            rcx = base + 0x129F9F38;
            // 0x665d82f  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d834  cmp dword ptr [0x129F9F38],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129F9F38) != 0xFFFFFFFF) {
                pc = 0x665852A; break;
            }
            // 0x665d841  lea rdx,[0xF563B7E]
            rdx = base + 0xF563B7E;
            // 0x665d848  lea r14,[rbp+0x340]
            r14 = rbp + 0x340;
            // 0x665d84f  mov rcx,r14
            rcx = r14;
            // 0x665d852  call 0x79580
            b_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(base + 0xF563B7E));
            // 0x665d857  nop (fall through)
            pc = 0x665d858;
            break;

        case 0x665d858:
            // 0x665d858  mov rdx,[rbp+0x350]
            rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x350);
            // 0x665d85f  cmp qword ptr [rbp+0x358],0x10
            if (*reinterpret_cast<uintptr_t*>(rbp + 0x358) >= 0x10) {
                r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x340);
            }
            // 0x665d870  test rdx,rdx
            if (rdx == 0) {
                pc = 0x665DE50; break;
            }
            // 0x665d879  mov eax,edx
            rax = rdx & 0xFFFFFFFFULL;
            // 0x665d87b  and eax,3
            rax &= 3;
            // 0x665d87e  cmp rdx,4
            if (rdx >= 4) {
                pc = 0x665DEB6; break;
            }
            // 0x665d888  mov rcx,0xCBF29CE484222325
            rcx = 0xCBF29CE484222325ULL;
            // 0x665d892  xor r8d,r8d
            r8 = 0;
            // 0x665d895  jmp 0x665DF12
            return 0x665DF12;

        case 0x665d89a:
            // 0x665d89a  lea rcx,[0x129F9F48]
            rcx = base + 0x129F9F48;
            // 0x665d8a1  call 0xE938CB0
            b_e938cb0(reinterpret_cast<void*>(rcx));
            // 0x665d8a6  cmp dword ptr [0x129F9F48],0xFFFFFFFF
            if (*reinterpret_cast<uint32_t*>(base + 0x129F9F48) != 0xFFFFFFFF) {
                pc = 0x665854F; break;
            }
            // falls through to cold path at 0x665d8ad+ (outside chunk range)

        default:
            break; // no matching block: leave the chunk
        }
        if (pc == old_pc) break; // no case matched: leave the chunk
    }

    // Save state back before leaving the chunk
    s.rbp = rbp; s.rbx = rbx; s.rsi = rsi; s.rdi = rdi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9;
    return pc;
}

} // namespace framebuilder
} // namespace native