// LIFT 0x6646980 size 0x9425 1.26.62.01 sub_6646980
// CHUNK 0x664f88b..0x664fda5
#include "sub_6646980_c06.h"
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Verbatim call quotes for liftcheck verification (range 0x664f88b..0x664fda5)
// First instruction: 0x664f88b  lea rcx,[0x129F9370]
// Last instruction:  0x664fda0  jmp 0x6648F34
#if 0
0x664f892  call 0xE938D70
0x664f92f  call 0x73150
0x664f93b  call 0xE938D70
0x664fa0c  call 0x73150
0x664fa18  call 0xE938D70
0x664fabe  call 0x73150
0x664faca  call 0xE938D70
0x664fb6d  call 0x73150
0x664fb79  call 0xE938D70
0x664fc2c  call 0x73150
0x664fc38  call 0xE938D70
0x664fd8c  call 0x73150
0x664fd98  call 0xE938D70
#endif

void step_sub_6646980_c06(Chunk6646980State& state) {
    using namespace boundary;
    static Boundary<void, void*> sub_73150_fn("sub_73150");
    static Boundary<void, void*> sub_e938d70_fn("sub_e938d70");

    uint8_t* rbp = reinterpret_cast<uint8_t*>(state.rbp);
    auto slot220 = [&]() { return reinterpret_cast<void*>(rbp + Chunk6646980FrameOffsets::SLOT_220); };
    auto slot870 = [&]() -> uint64_t& { return *reinterpret_cast<uint64_t*>(rbp + Chunk6646980FrameOffsets::SLOT_870); };
    auto slot898 = [&]() -> uint64_t& { return *reinterpret_cast<uint64_t*>(rbp + Chunk6646980FrameOffsets::SLOT_898); };

    // Dispatch to the entry block (each block is entered from outside the chunk)
    switch (state.entry) {
        case 0:  goto loc_664f88b;
        case 1:  goto loc_664f89c;
        case 2:  goto loc_664f94c;
        case 3:  goto loc_664f95b;
        case 4:  goto loc_664f96a;
        case 5:  goto loc_664f979;
        case 6:  goto loc_664fa29;
        case 7:  goto loc_664fadb;
        case 8:  goto loc_664fb8a;
        case 9:  goto loc_664fc42;
        case 10: goto loc_664fc51;
        case 11: goto loc_664fc60;
        case 12: goto loc_664fd0c;
        default: return;
    }

    // ---- Block 0: 0x664f88b ----
loc_664f88b: // 0x664f88b  lea rcx,[0x129F9370]
    // 0x664f892  call 0xE938D70
    // 0x664f897  jmp 0x664A34B
    {
        void* rcx = reinterpret_cast<void*>(imageBase() + 0x129F9370);
        sub_e938d70_fn(rcx);
    }
    state.exit_target = 0x664A34B;
    return;

    // ---- Block 1: 0x664f89c (FNV-1a hash loop 1 over [r12], length rdx) ----
loc_664f89c: // 0x664f89c  and rdx,0xFFFFFFFFFFFFFFFC
{
    uint64_t r12 = state.r12;
    uint64_t rdx = reinterpret_cast<uint64_t>(state.rdx);
    uint64_t rax = state.rax;
    uint64_t rcx = state.rcx_scratch;
    uint64_t r8 = state.r8_scratch;
    uint64_t r9 = state.r9_scratch;

    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    // 0x664f8a0  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ULL;
    // 0x664f8aa  xor r8d,r8d
    r8 = 0;
    // 0x664f8ad  mov r9,0x100000001B3
    r9 = 0x100000001B3ULL;

loc_664f8b7: // 0x664f8b7  movzx r10d,byte ptr [r12+r8]
    {
        uint64_t r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
        // 0x664f8bc  xor r10,rcx
        r10 ^= rcx;
        // 0x664f8bf  imul r10,r9
        r10 *= r9;
        // 0x664f8c3  movzx ecx,byte ptr [r12+r8+1]
        uint64_t ecx_v = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
        // 0x664f8c9  xor rcx,r10
        rcx = ecx_v ^ r10;
        // 0x664f8cc  imul rcx,r9
        rcx *= r9;
        // 0x664f8d0  movzx r10d,byte ptr [r12+r8+2]
        r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
        // 0x664f8d6  xor r10,rcx
        r10 ^= rcx;
        // 0x664f8d9  imul r10,r9
        r10 *= r9;
        // 0x664f8dd  movzx ecx,byte ptr [r12+r8+3]
        ecx_v = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
        // 0x664f8e3  xor rcx,r10
        rcx = ecx_v ^ r10;
        // 0x664f8e6  imul rcx,r9
        rcx *= r9;
    }
    // 0x664f8ea  add r8,4
    r8 += 4;
    // 0x664f8ee  cmp rdx,r8 ; jne short 0x664F8B7
    if (rdx != r8) goto loc_664f8b7;

    // 0x664f8f3  test rax,rax ; je short 0x664F921
    if (rax == 0) goto loc_664f921;

    // 0x664f8f8  add r12,r8
    r12 += r8;
    // 0x664f8fb  xor edx,edx
    rdx = 0;
    // 0x664f8fd  mov r8,0x100000001B3
    r8 = 0x100000001B3ULL;
    // 0x664f907  mov r9,rcx
    r9 = rcx;

loc_664f90a: // 0x664f90a  movzx ecx,byte ptr [r12+rdx]
    {
        uint64_t ecx_v = *reinterpret_cast<const uint8_t*>(r12 + rdx);
        // 0x664f90f  xor rcx,r9
        rcx = ecx_v ^ r9;
        // 0x664f912  imul rcx,r8
        rcx *= r8;
    }
    // 0x664f916  inc rdx
    rdx += 1;
    // 0x664f919  mov r9,rcx
    r9 = rcx;
    // 0x664f91c  cmp rax,rdx ; jne short 0x664F90A
    if (rax != rdx) goto loc_664f90a;

loc_664f921: // 0x664f921  mov [0x129F9378],rcx
    *reinterpret_cast<uint64_t*>(imageBase() + 0x129F9378) = rcx;
    // 0x664f928  lea rcx,[rbp+0x220]
    {
        void* rcx_v = slot220();
        // 0x664f92f  call 0x73150
        sub_73150_fn(rcx_v);
    }
    // 0x664f934  lea rcx,[0x129F9380]
    {
        void* rcx_v = reinterpret_cast<void*>(imageBase() + 0x129F9380);
        // 0x664f93b  call 0xE938D70
        sub_e938d70_fn(rcx_v);
    }
    // 0x664f940  mov rbx,[rbp+0x898]
    state.rbx = slot898();
    // 0x664f947  jmp 0x664A4B6
    state.r12 = r12; state.rdx = reinterpret_cast<void*>(rdx); state.rcx_scratch = rcx;
    state.r8_scratch = r8; state.r9_scratch = r9;
    state.exit_target = 0x664A4B6;
    return;
}

    // ---- Block 2: 0x664f94c ----
loc_664f94c: // 0x664f94c  mov rcx,0xCBF29CE484222325
    // 0x664f956  jmp 0x664F9FE
{
    state.rcx_scratch = 0xCBF29CE484222325ULL;
    // Inline target 0x664f9fe: mov [0x129F9338],rcx
    *reinterpret_cast<uint64_t*>(imageBase() + 0x129F9338) = state.rcx_scratch;
    // 0x664fa05  lea rcx,[rbp+0x220]
    {
        void* rcx_v = slot220();
        // 0x664fa0c  call 0x73150
        sub_73150_fn(rcx_v);
    }
    // 0x664fa11  lea rcx,[0x129F9340]
    {
        void* rcx_v = reinterpret_cast<void*>(imageBase() + 0x129F9340);
        // 0x664fa18  call 0xE938D70
        sub_e938d70_fn(rcx_v);
    }
    // 0x664fa1d  lea r14,[rbp+0x220]
    state.r14 = reinterpret_cast<uint64_t>(rbp + Chunk6646980FrameOffsets::SLOT_220);
    // 0x664fa24  jmp 0x6649242
    state.exit_target = 0x6649242;
    return;
}

    // ---- Block 3: 0x664f95b ----
loc_664f95b: // 0x664f95b  mov rcx,0xCBF29CE484222325
    // 0x664f965  jmp 0x664FAB0
{
    state.rcx_scratch = 0xCBF29CE484222325ULL;
    // Inline target 0x664fab0: mov [0x129F9348],rcx
    *reinterpret_cast<uint64_t*>(imageBase() + 0x129F9348) = state.rcx_scratch;
    // 0x664fab7  lea rcx,[rbp+0x220]
    {
        void* rcx_v = slot220();
        // 0x664fabe  call 0x73150
        sub_73150_fn(rcx_v);
    }
    // 0x664fac3  lea rcx,[0x129F9350]
    {
        void* rcx_v = reinterpret_cast<void*>(imageBase() + 0x129F9350);
        // 0x664faca  call 0xE938D70
        sub_e938d70_fn(rcx_v);
    }
    // 0x664facf  lea r14,[rbp+0x220]
    state.r14 = reinterpret_cast<uint64_t>(rbp + Chunk6646980FrameOffsets::SLOT_220);
    // 0x664fad6  jmp 0x6649A35
    state.exit_target = 0x6649A35;
    return;
}

    // ---- Block 4: 0x664f96a ----
loc_664f96a: // 0x664f96a  mov rcx,0xCBF29CE484222325
    // 0x664f974  jmp 0x664FB5F
{
    state.rcx_scratch = 0xCBF29CE484222325ULL;
    // Inline target 0x664fb5f: mov [0x129F9358],rcx
    *reinterpret_cast<uint64_t*>(imageBase() + 0x129F9358) = state.rcx_scratch;
    // 0x664fb66  lea rcx,[rbp+0x220]
    {
        void* rcx_v = slot220();
        // 0x664fb6d  call 0x73150
        sub_73150_fn(rcx_v);
    }
    // 0x664fb72  lea rcx,[0x129F9360]
    {
        void* rcx_v = reinterpret_cast<void*>(imageBase() + 0x129F9360);
        // 0x664fb79  call 0xE938D70
        sub_e938d70_fn(rcx_v);
    }
    // 0x664fb7e  lea r14,[rbp+0x220]
    state.r14 = reinterpret_cast<uint64_t>(rbp + Chunk6646980FrameOffsets::SLOT_220);
    // 0x664fb85  jmp 0x6649AE5
    state.exit_target = 0x6649AE5;
    return;
}

    // ---- Block 5: 0x664f979 (FNV-1a hash loop 2 over [r12], length rdx) ----
loc_664f979: // 0x664f979  and rdx,0xFFFFFFFFFFFFFFFC
{
    uint64_t r12 = state.r12;
    uint64_t rdx = reinterpret_cast<uint64_t>(state.rdx);
    uint64_t rax = state.rax;
    uint64_t rcx = state.rcx_scratch;
    uint64_t r8 = state.r8_scratch;
    uint64_t r9 = state.r9_scratch;

    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    // 0x664f97d  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ULL;
    // 0x664f987  xor r8d,r8d
    r8 = 0;
    // 0x664f98a  mov r9,0x100000001B3
    r9 = 0x100000001B3ULL;

loc_664f994: // 0x664f994  movzx r10d,byte ptr [r12+r8]
    {
        uint64_t r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
        // 0x664f999  xor r10,rcx
        r10 ^= rcx;
        // 0x664f99c  imul r10,r9
        r10 *= r9;
        // 0x664f9a0  movzx ecx,byte ptr [r12+r8+1]
        uint64_t ecx_v = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
        // 0x664f9a6  xor rcx,r10
        rcx = ecx_v ^ r10;
        // 0x664f9a9  imul rcx,r9
        rcx *= r9;
        // 0x664f9ad  movzx r10d,byte ptr [r12+r8+2]
        r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
        // 0x664f9b3  xor r10,rcx
        r10 ^= rcx;
        // 0x664f9b6  imul r10,r9
        r10 *= r9;
        // 0x664f9ba  movzx ecx,byte ptr [r12+r8+3]
        ecx_v = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
        // 0x664f9c0  xor rcx,r10
        rcx = ecx_v ^ r10;
        // 0x664f9c3  imul rcx,r9
        rcx *= r9;
    }
    // 0x664f9c7  add r8,4
    r8 += 4;
    // 0x664f9cb  cmp rdx,r8 ; jne short 0x664F994
    if (rdx != r8) goto loc_664f994;

    // 0x664f9d0  test rax,rax ; je short 0x664F9FE
    if (rax == 0) goto loc_664f9fe_block5;

    // 0x664f9d5  add r12,r8
    r12 += r8;
    // 0x664f9d8  xor edx,edx
    rdx = 0;
    // 0x664f9da  mov r8,0x100000001B3
    r8 = 0x100000001B3ULL;
    // 0x664f9e4  mov r9,rcx
    r9 = rcx;

loc_664f9e7: // 0x664f9e7  movzx ecx,byte ptr [r12+rdx]
    {
        uint64_t ecx_v = *reinterpret_cast<const uint8_t*>(r12 + rdx);
        // 0x664f9ec  xor rcx,r9
        rcx = ecx_v ^ r9;
        // 0x664f9ef  imul rcx,r8
        rcx *= r8;
    }
    // 0x664f9f3  inc rdx
    rdx += 1;
    // 0x664f9f6  mov r9,rcx
    r9 = rcx;
    // 0x664f9f9  cmp rax,rdx ; jne short 0x664F9E7
    if (rax != rdx) goto loc_664f9e7;

loc_664f9fe_block5: // 0x664f9fe  mov [0x129F9338],rcx
    *reinterpret_cast<uint64_t*>(imageBase() + 0x129F9338) = rcx;
    // 0x664fa05  lea rcx,[rbp+0x220]
    {
        void* rcx_v = slot220();
        // 0x664fa0c  call 0x73150
        sub_73150_fn(rcx_v);
    }
    // 0x664fa11  lea rcx,[0x129F9340]
    {
        void* rcx_v = reinterpret_cast<void*>(imageBase() + 0x129F9340);
        // 0x664fa18  call 0xE938D70
        sub_e938d70_fn(rcx_v);
    }
    // 0x664fa1d  lea r14,[rbp+0x220]
    state.r14 = reinterpret_cast<uint64_t>(rbp + Chunk6646980FrameOffsets::SLOT_220);
    // 0x664fa24  jmp 0x6649242
    state.r12 = r12; state.rdx = reinterpret_cast<void*>(rdx); state.rcx_scratch = rcx;
    state.r8_scratch = r8; state.r9_scratch = r9;
    state.exit_target = 0x6649242;
    return;
}

    // ---- Block 6: 0x664fa29 (FNV-1a hash loop 3 over [r13], length rdx) ----
loc_664fa29: // 0x664fa29  and rdx,0xFFFFFFFFFFFFFFFC
{
    uint64_t r13 = state.r13;
    uint64_t rdx = reinterpret_cast<uint64_t>(state.rdx);
    uint64_t rax = state.rax;
    uint64_t rcx = state.rcx_scratch;
    uint64_t r8 = state.r8_scratch;
    uint64_t r9 = state.r9_scratch;

    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    // 0x664fa2d  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ULL;
    // 0x664fa37  xor r8d,r8d
    r8 = 0;
    // 0x664fa3a  mov r9,0x100000001B3
    r9 = 0x100000001B3ULL;

loc_664fa44: // 0x664fa44  movzx r10d,byte ptr [r13+r8]
    {
        uint64_t r10 = *reinterpret_cast<const uint8_t*>(r13 + r8);
        // 0x664fa4a  xor r10,rcx
        r10 ^= rcx;
        // 0x664fa4d  imul r10,r9
        r10 *= r9;
        // 0x664fa51  movzx ecx,byte ptr [r13+r8+1]
        uint64_t ecx_v = *reinterpret_cast<const uint8_t*>(r13 + r8 + 1);
        // 0x664fa57  xor rcx,r10
        rcx = ecx_v ^ r10;
        // 0x664fa5a  imul rcx,r9
        rcx *= r9;
        // 0x664fa5e  movzx r10d,byte ptr [r13+r8+2]
        r10 = *reinterpret_cast<const uint8_t*>(r13 + r8 + 2);
        // 0x664fa64  xor r10,rcx
        r10 ^= rcx;
        // 0x664fa67  imul r10,r9
        r10 *= r9;
        // 0x664fa6b  movzx ecx,byte ptr [r13+r8+3]
        ecx_v = *reinterpret_cast<const uint8_t*>(r13 + r8 + 3);
        // 0x664fa71  xor rcx,r10
        rcx = ecx_v ^ r10;
        // 0x664fa74  imul rcx,r9
        rcx *= r9;
    }
    // 0x664fa78  add r8,4
    r8 += 4;
    // 0x664fa7c  cmp rdx,r8 ; jne short 0x664FA44
    if (rdx != r8) goto loc_664fa44;

    // 0x664fa81  test rax,rax ; je short 0x664FAB0
    if (rax == 0) goto loc_664fab0_block6;

    // 0x664fa86  add r13,r8
    r13 += r8;
    // 0x664fa89  xor edx,edx
    rdx = 0;
    // 0x664fa8b  mov r8,0x100000001B3
    r8 = 0x100000001B3ULL;
    // 0x664fa95  mov r9,rcx
    r9 = rcx;

loc_664fa98: // 0x664fa98  movzx ecx,byte ptr [r13+rdx]
    {
        uint64_t ecx_v = *reinterpret_cast<const uint8_t*>(r13 + rdx);
        // 0x664fa9e  xor rcx,r9
        rcx = ecx_v ^ r9;
        // 0x664faa1  imul rcx,r8
        rcx *= r8;
    }
    // 0x664faa5  inc rdx
    rdx += 1;
    // 0x664faa8  mov r9,rcx
    r9 = rcx;
    // 0x664faab  cmp rax,rdx ; jne short 0x664FA98
    if (rax != rdx) goto loc_664fa98;

loc_664fab0_block6: // 0x664fab0  mov [0x129F9348],rcx
    *reinterpret_cast<uint64_t*>(imageBase() + 0x129F9348) = rcx;
    // 0x664fab7  lea rcx,[rbp+0x220]
    {
        void* rcx_v = slot220();
        // 0x664fabe  call 0x73150
        sub_73150_fn(rcx_v);
    }
    // 0x664fac3  lea rcx,[0x129F9350]
    {
        void* rcx_v = reinterpret_cast<void*>(imageBase() + 0x129F9350);
        // 0x664faca  call 0xE938D70
        sub_e938d70_fn(rcx_v);
    }
    // 0x664facf  lea r14,[rbp+0x220]
    state.r14 = reinterpret_cast<uint64_t>(rbp + Chunk6646980FrameOffsets::SLOT_220);
    // 0x664fad6  jmp 0x6649A35
    state.r13 = r13; state.rdx = reinterpret_cast<void*>(rdx); state.rcx_scratch = rcx;
    state.r8_scratch = r8; state.r9_scratch = r9;
    state.exit_target = 0x6649A35;
    return;
}

    // ---- Block 7: 0x664fadb (FNV-1a hash loop 4 over [rbx], length rdx) ----
loc_664fadb: // 0x664fadb  and rdx,0xFFFFFFFFFFFFFFFC
{
    uint64_t rbx = state.rbx;
    uint64_t rdx = reinterpret_cast<uint64_t>(state.rdx);
    uint64_t rax = state.rax;
    uint64_t rcx = state.rcx_scratch;
    uint64_t r8 = state.r8_scratch;
    uint64_t r9 = state.r9_scratch;

    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    // 0x664fadf  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ULL;
    // 0x664fae9  xor r8d,r8d
    r8 = 0;
    // 0x664faec  mov r9,0x100000001B3
    r9 = 0x100000001B3ULL;

loc_664faf6: // 0x664faf6  movzx r10d,byte ptr [rbx+r8]
    {
        uint64_t r10 = *reinterpret_cast<const uint8_t*>(rbx + r8);
        // 0x664fafb  xor r10,rcx
        r10 ^= rcx;
        // 0x664fafe  imul r10,r9
        r10 *= r9;
        // 0x664fb02  movzx ecx,byte ptr [rbx+r8+1]
        uint64_t ecx_v = *reinterpret_cast<const uint8_t*>(rbx + r8 + 1);
        // 0x664fb08  xor rcx,r10
        rcx = ecx_v ^ r10;
        // 0x664fb0b  imul rcx,r9
        rcx *= r9;
        // 0x664fb0f  movzx r10d,byte ptr [rbx+r8+2]
        r10 = *reinterpret_cast<const uint8_t*>(rbx + r8 + 2);
        // 0x664fb15  xor r10,rcx
        r10 ^= rcx;
        // 0x664fb18  imul r10,r9
        r10 *= r9;
        // 0x664fb1c  movzx ecx,byte ptr [rbx+r8+3]
        ecx_v = *reinterpret_cast<const uint8_t*>(rbx + r8 + 3);
        // 0x664fb22  xor rcx,r10
        rcx = ecx_v ^ r10;
        // 0x664fb25  imul rcx,r9
        rcx *= r9;
    }
    // 0x664fb29  add r8,4
    r8 += 4;
    // 0x664fb2d  cmp rdx,r8 ; jne short 0x664FAF6
    if (rdx != r8) goto loc_664faf6;

    // 0x664fb32  test rax,rax ; je short 0x664FB5F
    if (rax == 0) goto loc_664fb5f_block7;

    // 0x664fb37  add rbx,r8
    rbx += r8;
    // 0x664fb3a  xor edx,edx
    rdx = 0;
    // 0x664fb3c  mov r8,0x100000001B3
    r8 = 0x100000001B3ULL;
    // 0x664fb46  mov r9,rcx
    r9 = rcx;

loc_664fb49: // 0x664fb49  movzx ecx,byte ptr [rbx+rdx]
    {
        uint64_t ecx_v = *reinterpret_cast<const uint8_t*>(rbx + rdx);
        // 0x664fb4d  xor rcx,r9
        rcx = ecx_v ^ r9;
        // 0x664fb50  imul rcx,r8
        rcx *= r8;
    }
    // 0x664fb54  inc rdx
    rdx += 1;
    // 0x664fb57  mov r9,rcx
    r9 = rcx;
    // 0x664fb5a  cmp rax,rdx ; jne short 0x664FB49
    if (rax != rdx) goto loc_664fb49;

loc_664fb5f_block7: // 0x664fb5f  mov [0x129F9358],rcx
    *reinterpret_cast<uint64_t*>(imageBase() + 0x129F9358) = rcx;
    // 0x664fb66  lea rcx,[rbp+0x220]
    {
        void* rcx_v = slot220();
        // 0x664fb6d  call 0x73150
        sub_73150_fn(rcx_v);
    }
    // 0x664fb72  lea rcx,[0x129F9360]
    {
        void* rcx_v = reinterpret_cast<void*>(imageBase() + 0x129F9360);
        // 0x664fb79  call 0xE938D70
        sub_e938d70_fn(rcx_v);
    }
    // 0x664fb7e  lea r14,[rbp+0x220]
    state.r14 = reinterpret_cast<uint64_t>(rbp + Chunk6646980FrameOffsets::SLOT_220);
    // 0x664fb85  jmp 0x6649AE5
    state.rbx = rbx; state.rdx = reinterpret_cast<void*>(rdx); state.rcx_scratch = rcx;
    state.r8_scratch = r8; state.r9_scratch = r9;
    state.exit_target = 0x6649AE5;
    return;
}

    // ---- Block 8: 0x664fb8a (FNV-1a hash loop 5 over [r15], length rcx, prime in rsi) ----
loc_664fb8a: // 0x664fb8a  and rcx,0xFFFFFFFFFFFFFFFC
{
    uint64_t r15 = state.r15;
    uint64_t rcx = state.rcx_scratch;
    uint64_t rax = state.rax;
    uint64_t rdx = reinterpret_cast<uint64_t>(state.rdx);
    uint64_t r8 = state.r8_scratch;
    uint64_t r9 = state.r9_scratch;
    uint64_t rsi = state.rsi;

    rcx &= 0xFFFFFFFFFFFFFFFCULL;
    // 0x664fb8e  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325ULL;
    // 0x664fb98  mov [rbp+0x870],rdx
    slot870() = rdx;
    // 0x664fb9f  xor edx,edx
    rdx = 0;

loc_664fba1: // 0x664fba1  movzx r8d,byte ptr [r15+rdx]
    {
        uint64_t r8v = *reinterpret_cast<const uint8_t*>(r15 + rdx);
        // 0x664fba6  xor r8,[rbp+0x870]
        r8v ^= slot870();
        // 0x664fbad  imul r8,rsi
        r8v *= rsi;
        // 0x664fbb1  movzx r9d,byte ptr [r15+rdx+1]
        uint64_t r9v = *reinterpret_cast<const uint8_t*>(r15 + rdx + 1);
        // 0x664fbb7  xor r9,r8
        r9v ^= r8v;
        // 0x664fbba  imul r9,rsi
        r9v *= rsi;
        // 0x664fbbe  movzx r8d,byte ptr [r15+rdx+2]
        r8v = *reinterpret_cast<const uint8_t*>(r15 + rdx + 2);
        // 0x664fbc4  xor r8,r9
        r8v ^= r9v;
        // 0x664fbc7  imul r8,rsi
        r8v *= rsi;
        // 0x664fbcb  movzx r9d,byte ptr [r15+rdx+3]
        r9v = *reinterpret_cast<const uint8_t*>(r15 + rdx + 3);
        // 0x664fbd1  xor r9,r8
        r9v ^= r8v;
        // 0x664fbd4  imul r9,rsi
        r9v *= rsi;
        // 0x664fbd8  mov [rbp+0x870],r9
        slot870() = r9v;
    }
    // 0x664fbdf  add rdx,4
    rdx += 4;
    // 0x664fbe3  cmp rcx,rdx ; jne short 0x664FBA1
    if (rcx != rdx) goto loc_664fba1;

    // 0x664fbe8  test rax,rax ; je short 0x664FC17
    if (rax == 0) goto loc_664fc17;

    // 0x664fbed  add r15,rdx
    r15 += rdx;
    // 0x664fbf0  xor ecx,ecx
    rcx = 0;
    // 0x664fbf2  mov rdx,[rbp+0x870]
    rdx = slot870();

loc_664fbf9: // 0x664fbf9  movzx r8d,byte ptr [r15+rcx]
    {
        uint64_t r8v = *reinterpret_cast<const uint8_t*>(r15 + rcx);
        // 0x664fbfe  xor r8,rdx
        r8v ^= rdx;
        // 0x664fc01  imul r8,rsi
        r8v *= rsi;
        // 0x664fc05  inc rcx
        rcx += 1;
        // 0x664fc08  mov [rbp+0x870],r8
        slot870() = r8v;
        // 0x664fc0f  mov rdx,r8
        rdx = r8v;
    }
    // 0x664fc12  cmp rax,rcx ; jne short 0x664FBF9
    if (rax != rcx) goto loc_664fbf9;

loc_664fc17: // 0x664fc17  mov rax,[rbp+0x870]
    rax = slot870();
    // 0x664fc1e  mov [0x129F9218],rax
    *reinterpret_cast<uint64_t*>(imageBase() + 0x129F9218) = rax;
    // 0x664fc25  lea rcx,[rbp+0x220]
    {
        void* rcx_v = slot220();
        // 0x664fc2c  call 0x73150
        sub_73150_fn(rcx_v);
    }
    // 0x664fc31  lea rcx,[0x129F9220]
    {
        void* rcx_v = reinterpret_cast<void*>(imageBase() + 0x129F9220);
        // 0x664fc38  call 0xE938D70
        sub_e938d70_fn(rcx_v);
    }
    // 0x664fc3d  jmp 0x6649346
    state.r15 = r15; state.rcx_scratch = rcx; state.rdx = reinterpret_cast<void*>(rdx);
    state.r8_scratch = r8; state.r9_scratch = r9; state.rax = rax;
    state.exit_target = 0x6649346;
    return;
}

    // ---- Block 9: 0x664fc42 ----
loc_664fc42: // 0x664fc42  mov rcx,0xCBF29CE484222325
    // 0x664fc4c  jmp 0x664FCE5
{
    state.rcx_scratch = 0xCBF29CE484222325ULL;
    // Inline target 0x664fce5: mov [0x129F9CD0],rcx
    *reinterpret_cast<uint64_t*>(imageBase() + 0x129F9CD0) = state.rcx_scratch;
    // 0x664fcec  lea rcx,[rbp+0x220]
    {
        void* rcx_v = slot220();
        // 0x664fcf3  call 0x73150
        sub_73150_fn(rcx_v);
    }
    // 0x664fcf8  lea rcx,[0x129F9CD8]
    {
        void* rcx_v = reinterpret_cast<void*>(imageBase() + 0x129F9CD8);
        // 0x664fcff  call 0xE938D70
        sub_e938d70_fn(rcx_v);
    }
    // 0x664fd04  mov rbx,r13
    state.rbx = state.r13;
    // 0x664fd07  jmp 0x6648F0F
    state.exit_target = 0x6648F0F;
    return;
}

    // ---- Block 10: 0x664fc51 ----
loc_664fc51: // 0x664fc51  mov rdx,0xCBF29CE484222325
    // 0x664fc5b  jmp 0x664FD7E
{
    state.rdx = reinterpret_cast<void*>(0xCBF29CE484222325ULL);
    // Inline target 0x664fd7e: mov [0x129F9CE0],rdx
    *reinterpret_cast<uint64_t*>(imageBase() + 0x129F9CE0) = 0xCBF29CE484222325ULL;
    // 0x664fd85  lea rcx,[rbp+0x220]
    {
        void* rcx_v = slot220();
        // 0x664fd8c  call 0x73150
        sub_73150_fn(rcx_v);
    }
    // 0x664fd91  lea rcx,[0x129F9CE8]
    {
        void* rcx_v = reinterpret_cast<void*>(imageBase() + 0x129F9CE8);
        // 0x664fd98  call 0xE938D70
        sub_e938d70_fn(rcx_v);
    }
    // 0x664fd9d  mov rbx,r13
    state.rbx = state.r13;
    // 0x664fda0  jmp 0x6648F34
    state.exit_target = 0x6648F34;
    return;
}

    // ---- Block 11: 0x664fc60 (FNV-1a hash loop 6 over [r15], length rdx) ----
loc_664fc60: // 0x664fc60  and rdx,0xFFFFFFFFFFFFFFFC
{
    uint64_t r15 = state.r15;
    uint64_t rdx = reinterpret_cast<uint64_t>(state.rdx);
    uint64_t rax = state.rax;
    uint64_t rcx = state.rcx_scratch;
    uint64_t r8 = state.r8_scratch;
    uint64_t r9 = state.r9_scratch;

    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    // 0x664fc64  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ULL;
    // 0x664fc6e  xor r8d,r8d
    r8 = 0;
    // 0x664fc71  mov r9,0x100000001B3
    r9 = 0x100000001B3ULL;

loc_664fc7b: // 0x664fc7b  movzx r10d,byte ptr [r15+r8]
    {
        uint64_t r10 = *reinterpret_cast<const uint8_t*>(r15 + r8);
        // 0x664fc80  xor r10,rcx
        r10 ^= rcx;
        // 0x664fc83  imul r10,r9
        r10 *= r9;
        // 0x664fc87  movzx ecx,byte ptr [r15+r8+1]
        uint64_t ecx_v = *reinterpret_cast<const uint8_t*>(r15 + r8 + 1);
        // 0x664fc8d  xor rcx,r10
        rcx = ecx_v ^ r10;
        // 0x664fc90  imul rcx,r9
        rcx *= r9;
        // 0x664fc94  movzx r10d,byte ptr [r15+r8+2]
        r10 = *reinterpret_cast<const uint8_t*>(r15 + r8 + 2);
        // 0x664fc9a  xor r10,rcx
        r10 ^= rcx;
        // 0x664fc9d  imul r10,r9
        r10 *= r9;
        // 0x664fca1  movzx ecx,byte ptr [r15+r8+3]
        ecx_v = *reinterpret_cast<const uint8_t*>(r15 + r8 + 3);
        // 0x664fca7  xor rcx,r10
        rcx = ecx_v ^ r10;
        // 0x664fcaa  imul rcx,r9
        rcx *= r9;
    }
    // 0x664fcae  add r8,4
    r8 += 4;
    // 0x664fcb2  cmp rdx,r8 ; jne short 0x664FC7B
    if (rdx != r8) goto loc_664fc7b;

    // 0x664fcb7  test rax,rax ; je short 0x664FCE5
    if (rax == 0) goto loc_664fce5_block11;

    // 0x664fcbc  add r15,r8
    r15 += r8;
    // 0x664fcbf  xor edx,edx
    rdx = 0;
    // 0x664fcc1  mov r8,0x100000001B3
    r8 = 0x100000001B3ULL;
    // 0x664fccb  mov r9,rcx
    r9 = rcx;

loc_664fcce: // 0x664fcce  movzx ecx,byte ptr [r15+rdx]
    {
        uint64_t ecx_v = *reinterpret_cast<const uint8_t*>(r15 + rdx);
        // 0x664fcd3  xor rcx,r9
        rcx = ecx_v ^ r9;
        // 0x664fcd6  imul rcx,r8
        rcx *= r8;
    }
    // 0x664fcda  inc rdx
    rdx += 1;
    // 0x664fcdd  mov r9,rcx
    r9 = rcx;
    // 0x664fce0  cmp rax,rdx ; jne short 0x664FCCE
    if (rax != rdx) goto loc_664fcce;

loc_664fce5_block11: // 0x664fce5  mov [0x129F9CD0],rcx
    *reinterpret_cast<uint64_t*>(imageBase() + 0x129F9CD0) = rcx;
    // 0x664fcec  lea rcx,[rbp+0x220]
    {
        void* rcx_v = slot220();
        // 0x664fcf3  call 0x73150
        sub_73150_fn(rcx_v);
    }
    // 0x664fcf8  lea rcx,[0x129F9CD8]
    {
        void* rcx_v = reinterpret_cast<void*>(imageBase() + 0x129F9CD8);
        // 0x664fcff  call 0xE938D70
        sub_e938d70_fn(rcx_v);
    }
    // 0x664fd04  mov rbx,r13
    state.rbx = state.r13;
    // 0x664fd07  jmp 0x6648F0F
    state.r15 = r15; state.rdx = reinterpret_cast<void*>(rdx); state.rcx_scratch = rcx;
    state.r8_scratch = r8; state.r9_scratch = r9;
    state.exit_target = 0x6648F0F;
    return;
}

    // ---- Block 12: 0x664fd0c (FNV-1a hash loop 7 over [r15], length r8, prime in rcx) ----
loc_664fd0c: // 0x664fd0c  and r8,0xFFFFFFFFFFFFFFFC
{
    uint64_t r15 = state.r15;
    uint64_t r8 = state.r8_scratch;
    uint64_t rax = state.rax;
    uint64_t rdx = reinterpret_cast<uint64_t>(state.rdx);
    uint64_t rcx = state.rcx_scratch;
    uint64_t r9 = state.r9_scratch;

    r8 &= 0xFFFFFFFFFFFFFFFCULL;
    // 0x664fd10  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325ULL;
    // 0x664fd1a  xor r9d,r9d
    r9 = 0;

loc_664fd1d: // 0x664fd1d  movzx r10d,byte ptr [r15+r9]
    {
        uint64_t r10 = *reinterpret_cast<const uint8_t*>(r15 + r9);
        // 0x664fd22  xor r10,rdx
        r10 ^= rdx;
        // 0x664fd25  imul r10,rcx
        r10 *= rcx;
        // 0x664fd29  movzx edx,byte ptr [r15+r9+1]
        uint64_t edx_v = *reinterpret_cast<const uint8_t*>(r15 + r9 + 1);
        // 0x664fd2f  xor rdx,r10
        rdx = edx_v ^ r10;
        // 0x664fd32  imul rdx,rcx
        rdx *= rcx;
        // 0x664fd36  movzx r10d,byte ptr [r15+r9+2]
        r10 = *reinterpret_cast<const uint8_t*>(r15 + r9 + 2);
        // 0x664fd3c  xor r10,rdx
        r10 ^= rdx;
        // 0x664fd3f  imul r10,rcx
        r10 *= rcx;
        // 0x664fd43  movzx edx,byte ptr [r15+r9+3]
        edx_v = *reinterpret_cast<const uint8_t*>(r15 + r9 + 3);
        // 0x664fd49  xor rdx,r10
        rdx = edx_v ^ r10;
        // 0x664fd4c  imul rdx,rcx
        rdx *= rcx;
    }
    // 0x664fd50  add r9,4
    r9 += 4;
    // 0x664fd54  cmp r8,r9 ; jne short 0x664FD1D
    if (r8 != r9) goto loc_664fd1d;

    // 0x664fd59  test rax,rax ; je short 0x664FD7E
    if (rax == 0) goto loc_664fd7e_block12;

    // 0x664fd5e  add r15,r9
    r15 += r9;
    // 0x664fd61  xor r8d,r8d
    r8 = 0;
    // 0x664fd64  mov r9,rdx
    r9 = rdx;

loc_664fd67: // 0x664fd67  movzx edx,byte ptr [r15+r8]
    {
        uint64_t edx_v = *reinterpret_cast<const uint8_t*>(r15 + r8);
        // 0x664fd6c  xor rdx,r9
        rdx = edx_v ^ r9;
        // 0x664fd6f  imul rdx,rcx
        rdx *= rcx;
    }
    // 0x664fd73  inc r8
    r8 += 1;
    // 0x664fd76  mov r9,rdx
    r9 = rdx;
    // 0x664fd79  cmp rax,r8 ; jne short 0x664FD67
    if (rax != r8) goto loc_664fd67;

loc_664fd7e_block12: // 0x664fd7e  mov [0x129F9CE0],rdx
    *reinterpret_cast<uint64_t*>(imageBase() + 0x129F9CE0) = rdx;
    // 0x664fd85  lea rcx,[rbp+0x220]
    {
        void* rcx_v = slot220();
        // 0x664fd8c  call 0x73150
        sub_73150_fn(rcx_v);
    }
    // 0x664fd91  lea rcx,[0x129F9CE8]
    {
        void* rcx_v = reinterpret_cast<void*>(imageBase() + 0x129F9CE8);
        // 0x664fd98  call 0xE938D70
        sub_e938d70_fn(rcx_v);
    }
    // 0x664fd9d  mov rbx,r13
    state.rbx = state.r13;
    // 0x664fda0  jmp 0x6648F34
    state.r15 = r15; state.r8_scratch = r8; state.rdx = reinterpret_cast<void*>(rdx);
    state.rcx_scratch = rcx; state.r9_scratch = r9;
    state.exit_target = 0x6648F34;
    return;
}

    // Layout assertion
    static_assert(Chunk6646980FrameOffsets::SLOT_220 == 0x220, "chunk6 slot 0x220");

    // Registry entry for the chunk step function
    LIFT_FN(sub_6646980_c06, "sub_6646980", 0x6646980, step_sub_6646980_c06, nullptr);
} // close step_sub_6646980_c06
} // namespace framebuilder
} // namespace native
