// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x672776e..0x6727ad8

#include "client/features/render/native/framebuilder/sub_6722cb0_c114.h"

namespace native {
namespace framebuilder {

// 0x672776e..0x6727ad8 (first instruction of range: 0x672776e  lea rcx,[rbp+0x510]; last instruction of range: 0x6727ad3  jmp 0x67289CB)
static inline uint64_t sub_6722cb0_chunk_c114(ChunkState_6722cb0_c114& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    // rsp is implicit: rbp = rsp + 0x80, so rsp = rbp - 0x80
    uintptr_t rsp = rbp - 0x80;

    // 0x672776e..0x672777d
    // 0x672776e  lea rcx,[rbp+0x510]
    // 0x6727775  mov rdx,r15
    // 0x6727778  call 0x67A75D0
    // 0x672777d  nop
    rcx = rbp + kStack_6722cb0_c114_slot_510;
    rdx = r15;
    sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x672777d  nop (no architectural effect)

    // 0x672777e..0x6727797
    // 0x672777e  lea rcx,[rbp+0x370]
    // 0x6727785  mov rdx,r13
    // 0x6727788  lea r8,[rbp+0x198]
    // 0x672778f  mov r9,r15
    // 0x6727792  call 0x678F640
    // 0x6727797  nop
    rcx = rbp + kStack_6722cb0_c114_slot_370;
    rdx = r13;
    r8 = rbp + kStack_6722cb0_c114_slot_198;
    r9 = r15;
    sub_678f640(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6727797  nop (no architectural effect)

    // 0x6727798..0x67277EC
    // 0x6727798  mov eax,[r13+0x60]
    // 0x672779C  lea rcx,[rbp+0x4A8]
    // 0x67277A3  mov [rcx+0x10],eax
    // 0x67277A6  movups xmm0,[r13+0x50]
    // 0x67277AB  movups [rcx],xmm0
    // 0x67277AE  movzx eax,byte ptr [rbp+0x254]
    // 0x67277B5  mov [rbp+0x4BC],al
    // 0x67277BB  movups xmm0,[rbp+0x258]
    // 0x67277C2  movups [rbp+0x4C0],xmm0
    // 0x67277C9  movups xmm0,[r13+0x78]
    // 0x67277CE  movups xmm1,[r13+0x88]
    // 0x67277D6  movups xmm2,[r13+0x97]
    // 0x67277DE  movups [rbx+0x9F],xmm2
    // 0x67277E5  movups [rbx+0x90],xmm1
    // 0x67277EC  movups [rbx+0x80],xmm0
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r13 + 0x60);
        rcx = rbp + kStack_6722cb0_c114_slot_4A8;
        *reinterpret_cast<uint32_t*>(rcx + 0x10) = eax;
        __m128 xmm0 = *reinterpret_cast<__m128*>(r13 + 0x50);
        *reinterpret_cast<__m128*>(rcx) = xmm0;
        uint8_t al = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c114_slot_254);
        *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c114_slot_4BC) = al;
        xmm0 = *reinterpret_cast<__m128*>(rbp + kStack_6722cb0_c114_slot_258);
        *reinterpret_cast<__m128*>(rbp + kStack_6722cb0_c114_slot_4C0) = xmm0;
        xmm0 = *reinterpret_cast<__m128*>(r13 + 0x78);
        __m128 xmm1 = *reinterpret_cast<__m128*>(r13 + 0x88);
        __m128 xmm2 = *reinterpret_cast<__m128*>(r13 + 0x97);
        *reinterpret_cast<__m128*>(rbx + 0x9F) = xmm2;
        *reinterpret_cast<__m128*>(rbx + 0x90) = xmm1;
        *reinterpret_cast<__m128*>(rbx + 0x80) = xmm0;
    }

    // 0x67277F3..0x67277FA
    // 0x67277F3  movzx eax,word ptr [rbp+0x298]
    // 0x67277FA  mov [rbp+0x500],ax
    {
        uint16_t ax = *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c114_slot_298);
        *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c114_slot_500) = ax;
    }

    // 0x6727801..0x672783F
    // 0x6727801  mov rax,[rbp+0x748]
    // 0x6727808  mov r8,[rax+0x480]
    // 0x672780F  mov rax,[rax+0x488]
    // 0x6727816  mov rdx,rax
    // 0x6727819  sub rdx,r8
    // 0x672781C  cmp rdx,0xFFFFFFFFFFFFFFD0
    // 0x6727820  je 0x672A30F
    // 0x6727826  test r8,r8
    // 0x6727829  setne cl
    // 0x672782C  test rax,rax
    // 0x672782F  sete r9b
    // 0x6727833  or r9b,cl
    // 0x6727836  je 0x672A30F
    // 0x672783C  cmp rax,r8
    // 0x672783F  je 0x6729C39
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x748);
    r8 = *reinterpret_cast<uintptr_t*>(rax + 0x480);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x488);
    rdx = rax;
    rdx -= r8;
    if (rdx == kImm_6722cb0_c114_FFFFFFFD0) {
        return kBranchJe_6722cb0_c114_672a30f;
    }
    uint8_t cl_1 = (r8 != 0) ? 1 : 0;
    uint8_t r9b_1 = (rax != 0) ? 1 : 0;
    r9b_1 |= cl_1;
    if (r9b_1 == 0) {
        return kBranchJe_6722cb0_c114_672a30f;
    }
    if (rax == r8) {
        return kBranchJe_6722cb0_c114_6729c39;
    }

    // 0x6727845..0x6727883
    // 0x6727845  mov rax,[rbp+0x758]
    // 0x672784C  cmp qword ptr [rax],0
    // 0x6727850  je 0x6729C39
    // 0x6727856  sar rdx,4
    // 0x672785A  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x6727864  imul rdx,rax
    // 0x6727868  mov dword ptr [rsp+0x20],0x41800000
    // 0x6727870  lea rcx,[rbp+0x7E0]
    // 0x6727877  lea r9,[rbp+0x530]
    // 0x672787E  call 0x6769EE0
    // 0x6727883  nop
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x758);
    if (*reinterpret_cast<uintptr_t*>(rax) == 0) {
        return kBranchJe_6722cb0_c114_6729c39;
    }
    rdx = static_cast<uintptr_t>(static_cast<intptr_t>(rdx) >> 4);  // sar rdx,4 (arithmetic shift right)
    rax = kImm_6722cb0_c114_AAAAAAAAAAAAAAAB;
    rdx = static_cast<uintptr_t>(static_cast<intptr_t>(rdx) * static_cast<intptr_t>(rax));  // imul
    *reinterpret_cast<uint32_t*>(rsp + 0x20) = kImm_6722cb0_c114_41800000;
    rcx = rbp + kStack_6722cb0_c114_slot_7E0;
    r9 = rbp + kStack_6722cb0_c114_slot_530;
    sub_6769ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r9));
    // 0x6727883  nop (no architectural effect)

    // 0x6727884..0x67278A6
    // 0x6727884  mov rax,[rbp+0x7E0]
    // 0x672788B  mov rcx,[rbp+0x7E8]
    // 0x6727892  mov r14,rax
    // 0x6727895  mov [rbp+0x818],rax
    // 0x672789C  mov [rbp+0x558],rcx
    // 0x67278A3  cmp rax,rcx
    // 0x67278A6  je 0x6729BA6
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c114_slot_7E0);
    rcx = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c114_slot_7E8);
    r14 = rax;
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c114_slot_818) = rax;
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c114_slot_558) = rcx;
    if (rax == rcx) {
        return kBranchJe_6722cb0_c114_6729ba6;
    }

    // 0x67278AC..0x67278CA
    // 0x67278AC  mov rax,[rbp+0x758]
    // 0x67278B3  mov rcx,[rax]
    // 0x67278B6  mov rax,[rcx]
    // 0x67278B9  mov rax,[rax+0x48]
    // 0x67278BD  lea rdx,[rbp+0x2A0]
    // 0x67278C4  call qword ptr [0xF99FFA0]  ; CFG-guarded vtable dispatch via data slot 0xF99FFA0 (vendor boundary thunk sub_eea6040)
    // 0x67278CA  nop
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x758);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x48);
    rdx = rbp + kStack_6722cb0_c114_slot_2A0;
    // CFG dispatch: call through data slot 0xF99FFA0 (holds vendor thunk sub_eea6040 = jmp rax)
    // Effective callee is the vtable slot +0x10 entry in rax, called with rcx = object, rdx = &slot_2A0
    using CfgDispatchFn = void (*)(uintptr_t, uintptr_t);
    reinterpret_cast<CfgDispatchFn>(rax)(rcx, rdx);
    // 0x67278CA  nop (no architectural effect)

    // 0x67278CB..0x672790B
    // 0x67278CB  mov r14,[rbp+0x7E0]
    // 0x67278D2  mov rdi,[rbp+0x7E8]
    // 0x67278D9  mov rax,rdi
    // 0x67278DC  sub rax,r14
    // 0x67278DF  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x67278E3  je 0x672A30F
    // 0x67278E9  test r14,r14
    // 0x67278EC  setne al
    // 0x67278EF  test rdi,rdi
    // 0x67278F2  sete cl
    // 0x67278F5  or cl,al
    // 0x67278F7  je 0x672A30F
    // 0x67278FD  test r14,r14
    // 0x6727900  setne al
    // 0x6727903  cmp rdi,r14
    // 0x6727906  sete cl
    // 0x6727909  or cl,al
    // 0x672790B  je 0x672A30F
    r14 = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c114_slot_7E0);
    rdi = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c114_slot_7E8);
    rax = rdi;
    rax -= r14;
    if (rax == kImm_6722cb0_c114_FFFFFFFE0) {
        return kBranchJe_6722cb0_c114_672a30f;
    }
    uint8_t al_1 = (r14 != 0) ? 1 : 0;
    uint8_t cl_2 = (rdi != 0) ? 1 : 0;
    cl_2 |= al_1;
    if (cl_2 == 0) {
        return kBranchJe_6722cb0_c114_672a30f;
    }
    uint8_t al_2 = (r14 != 0) ? 1 : 0;
    uint8_t cl_3 = (rdi == r14) ? 1 : 0;
    cl_3 |= al_2;
    if (cl_3 == 0) {
        return kBranchJe_6722cb0_c114_672a30f;
    }

    // 0x6727911..0x6727933
    // 0x6727911  lea rax,[rbp+0x7B0]
    // 0x6727918  mov [rbp+0x7A0],rax
    // 0x672791F  mov rax,0x100000000
    // 0x6727929  mov [rbp+0x7A8],rax
    // 0x6727930  cmp rdi,r14
    // 0x6727933  je short 0x6727960
    rax = rbp + kStack_6722cb0_c114_slot_7B0;
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c114_slot_7A0) = rax;
    rax = kImm_6722cb0_c114_100000000;
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c114_slot_7A8) = rax;
    if (rdi == r14) {
        // Branch taken: jump to 0x6727960
    } else {
        // Fall through to loop at 0x6727940
    }

    // 0x6727940..0x672795E (loop: while r14 != rdi)
    // 0x6727940  lea rcx,[rbp+0x7A0]
    // 0x6727947  lea rdx,[rbp+0x560]
    // 0x672794E  mov r8,r14
    // 0x6727951  call 0x676A670
    // 0x6727956  nop
    // 0x6727957  add r14,0x20
    // 0x672795B  cmp r14,rdi
    // 0x672795E  jne short 0x6727940
    while (true) {
        // 0x6727940..0x672795E
        rcx = rbp + kStack_6722cb0_c114_slot_7A0;
        rdx = rbp + kStack_6722cb0_c114_slot_560;
        r8 = r14;
        sub_676a670(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
        // 0x6727956  nop (no architectural effect)
        r14 += 0x20;
        if (r14 == rdi) {
            break;  // exit loop to 0x6727960
        }
        // jne 0x6727940 continues loop
    }

    // 0x6727960..0x6727995
    // 0x6727960  lea rax,[rbp+0x770]
    // 0x6727967  mov [rbp+0x760],rax
    // 0x672796E  mov rax,0x100000000
    // 0x6727978  mov [rbp+0x768],rax
    // 0x672797F  lea rdi,[rbp+0x760]
    // 0x6727986  mov rcx,rdi
    // 0x6727989  lea rdx,[rbp+0x7A0]
    // 0x6727990  call 0x6764990
    // 0x6727995  nop
    rax = rbp + kStack_6722cb0_c114_slot_770;
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c114_slot_760) = rax;
    rax = kImm_6722cb0_c114_100000000;
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c114_slot_768) = rax;
    rdi = rbp + kStack_6722cb0_c114_slot_760;
    rcx = rdi;
    rdx = rbp + kStack_6722cb0_c114_slot_7A0;
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6727995  nop (no architectural effect)

    // 0x6727996..0x67279BC
    // 0x6727996  mov [rsp+0x20],rdi
    // 0x672799B  lea rcx,[rbp+0x560]
    // 0x67279A2  lea rdx,[rbp+0x458]
    // 0x67279A9  lea r8,[rbp+0x400]
    // 0x67279B0  lea r9,[rbp+0x378]
    // 0x67279B7  call 0x6792160
    // 0x67279BC  nop
    *reinterpret_cast<uintptr_t*>(rsp + 0x20) = rdi;
    rcx = rbp + kStack_6722cb0_c114_slot_560;
    rdx = rbp + kStack_6722cb0_c114_slot_458;
    r8 = rbp + kStack_6722cb0_c114_slot_400;
    r9 = rbp + kStack_6722cb0_c114_slot_378;
    sub_6792160(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x67279BC  nop (no architectural effect)

    // 0x67279BD..0x67279DE
    // 0x67279BD  lea rcx,[rbp+0x4A8]
    // 0x67279C4  mov eax,[rcx+0x10]
    // 0x67279C7  lea rdx,[rbp+0x6D0]
    // 0x67279CE  mov [rdx+0x10],eax
    // 0x67279D1  movups xmm0,[rcx]
    // 0x67279D4  movups [rdx],xmm0
    // 0x67279D7  movzx eax,byte ptr [rbp+0x4BC]
    // 0x67279DE  mov [rbp+0x6E4],al
    {
        rcx = rbp + kStack_6722cb0_c114_slot_4A8;
        uint32_t eax = *reinterpret_cast<uint32_t*>(rcx + 0x10);
        rdx = rbp + kStack_6722cb0_c114_slot_6D0;
        *reinterpret_cast<uint32_t*>(rdx + 0x10) = eax;
        __m128 xmm0 = *reinterpret_cast<__m128*>(rcx);
        *reinterpret_cast<__m128*>(rdx) = xmm0;
        uint8_t al = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c114_slot_4BC);
        *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c114_slot_6E4) = al;
    }

    // 0x67279E4..0x67279EB
    // 0x67279E4  movups xmm0,[rbp+0x4C0]
    // 0x67279EB  movups [rbp+0x6E8],xmm0
    {
        __m128 xmm0 = *reinterpret_cast<__m128*>(rbp + kStack_6722cb0_c114_slot_4C0);
        *reinterpret_cast<__m128*>(rbp + kStack_6722cb0_c114_slot_6E8) = xmm0;
    }

    // 0x67279F2..0x6727A2A
    // 0x67279F2  movups xmm0,[rbx+0x80]
    // 0x67279F9  movups xmm1,[rbx+0x90]
    // 0x6727A00  movups xmm2,[rbx+0x9F]
    // 0x6727A07  lea rax,[rbp+0x564]
    // 0x6727A0E  movups [rax+0x1B3],xmm2
    // 0x6727A15  movups [rax+0x1A4],xmm1
    // 0x6727A1C  movups [rax+0x194],xmm0
    // 0x6727A23  movzx eax,word ptr [rbp+0x500]
    // 0x6727A2A  mov [rbp+0x728],ax
    {
        __m128 xmm0 = *reinterpret_cast<__m128*>(rbx + 0x80);
        __m128 xmm1 = *reinterpret_cast<__m128*>(rbx + 0x90);
        __m128 xmm2 = *reinterpret_cast<__m128*>(rbx + 0x9F);
        rax = rbp + kStack_6722cb0_c114_slot_564;
        *reinterpret_cast<__m128*>(rax + 0x1B3) = xmm2;
        *reinterpret_cast<__m128*>(rax + 0x1A4) = xmm1;
        *reinterpret_cast<__m128*>(rax + 0x194) = xmm0;
        uint16_t ax = *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c114_slot_500);
        *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c114_slot_728) = ax;
    }

    // 0x6727A31..0x6727A49
    // 0x6727A31  mov rax,[rbp+0x808]
    // 0x6727A38  mov rcx,[rax+0x10]
    // 0x6727A3C  mov eax,0x9D0
    // 0x6727A41  add rcx,rax
    // 0x6727A44  call 0x5ABA5C0
    // 0x6727A49  nop
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x808);
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rcx += kImm_6722cb0_c114_9D0;
    sub_5aba5c0(reinterpret_cast<void*>(rcx));
    // 0x6727A49  nop (no architectural effect)

    // 0x6727A4A..0x6727A8C
    // 0x6727A4A  mov r14,rax
    // 0x6727A4D  lea rax,[rbp+0x2A4]
    // 0x6727A54  movups [rax+0xB4],xmm6
    // 0x6727A5B  movups [rax+0xA4],xmm6
    // 0x6727A62  movups [rax+0x94],xmm6
    // 0x6727A69  movups [rax+0x84],xmm6
    // 0x6727A70  movups [rax+0x74],xmm6
    // 0x6727A74  movups [rax+0x64],xmm6
    // 0x6727A78  movups [rax+0x54],xmm6
    // 0x6727A7C  movups [rax+0x44],xmm6
    // 0x6727A80  movups [rax+0x34],xmm6
    // 0x6727A84  movups [rax+0x24],xmm6
    // 0x6727A88  movups [rax+0x14],xmm6
    // 0x6727A8C  movups [rax+4],xmm6
    r14 = rax;  // rax holds return value from sub_5aba5c0
    rax = rbp + kStack_6722cb0_c114_slot_2A4;
    // xmm6 is a callee-saved register; its value is preserved across calls (saved in prologue at [rbp+0x830..0x8C0])
    // The original code stores xmm6 to multiple stack slots. We must read xmm6 from its save slot.
    // In the lifted code, xmm6 is not directly accessible; we assume the save slot at [rbp+0x830] holds xmm6.
    // The original prologue saves xmm6 at [rbp+0x830] (first saved xmm slot).
    __m128 xmm6 = *reinterpret_cast<__m128*>(rbp + kXmmSave_6722cb0_lo);  // [rbp+0x830] = xmm6 save slot
    *reinterpret_cast<__m128*>(rax + 0xB4) = xmm6;
    *reinterpret_cast<__m128*>(rax + 0xA4) = xmm6;
    *reinterpret_cast<__m128*>(rax + 0x94) = xmm6;
    *reinterpret_cast<__m128*>(rax + 0x84) = xmm6;
    *reinterpret_cast<__m128*>(rax + 0x74) = xmm6;
    *reinterpret_cast<__m128*>(rax + 0x64) = xmm6;
    *reinterpret_cast<__m128*>(rax + 0x54) = xmm6;
    *reinterpret_cast<__m128*>(rax + 0x44) = xmm6;
    *reinterpret_cast<__m128*>(rax + 0x34) = xmm6;
    *reinterpret_cast<__m128*>(rax + 0x24) = xmm6;
    *reinterpret_cast<__m128*>(rax + 0x14) = xmm6;
    *reinterpret_cast<__m128*>(rax + 4) = xmm6;

    // 0x6727A90..0x6727AA7
    // 0x6727A90  mov rcx,[0x1233E1B0]
    // 0x6727A97  mov rax,[rcx]
    // 0x6727A9A  mov rax,[rax+0x10]
    // 0x6727A9E  mov dl,0x4A
    // 0x6727AA0  call qword ptr [0xF99FFA0]  ; CFG-guarded vtable dispatch via data slot 0xF99FFA0 (vendor boundary thunk sub_eea6040)
    // 0x6727AA6  nop
    // 0x6727AA7  mov [rbp+0x827],al
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c114);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c114);
    // mov dl,0x4A
    // The low byte of rdx is set to 0x4A; high bytes are preserved from previous rdx value.
    rdx = (rdx & ~0xFF) | kByte_6722cb0_c114_4A;
    // CFG dispatch: call through data slot 0xF99FFA0 (holds vendor thunk sub_eea6040 = jmp rax)
    // Effective callee is the vtable slot +0x10 entry in rax, called with rcx = object, rdx (DL=0x4A)
    using CfgDispatchFn2 = uint8_t (*)(uintptr_t, uintptr_t);
    uint8_t ret_al = reinterpret_cast<CfgDispatchFn2>(rax)(rcx, rdx);
    // 0x6727AA6  nop (no architectural effect)
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c114_slot_827) = ret_al;

    // 0x6727AAD..0x6727AD3
    // 0x6727AAD  mov rdx,[r14+0x8A8]
    // 0x6727AB4  cmp rdx,[r14+0x8B0]
    // 0x6727ABB  je 0x67289B7
    // 0x6727AC1  movzx eax,word ptr [rbp+0x728]
    // 0x6727AC8  mov [rdx],ax
    // 0x6727ACB  add qword ptr [r14+0x8A8],2
    // 0x6727AD3  jmp 0x67289CB
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c114_8A8);
    uintptr_t cursor_end = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c114_8B0);
    if (rdx == cursor_end) {
        // Branch taken: cursor == end, jump to 0x67289B7 (outside this chunk)
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
        s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
        return kBranchJe_6722cb0_c114_67289b7;
    }
    uint16_t ax = *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c114_slot_728);
    *reinterpret_cast<uint16_t*>(rdx) = ax;  // write word to [r14+0x8A8]
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c114_8A8) += 2;  // advance cursor
    // 0x6727AD3  jmp 0x67289CB (unconditional jump to next chunk outside this range)
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
    return kBranchJmp_6722cb0_c114_67289cb;
}

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672776e..0x6727ad8; ~240 instructions, nine calls):
// First instruction of the range: 0x672776e  lea rcx,[rbp+0x510]
// Last instruction of the range: 0x6727ad3  jmp 0x67289CB
0x6727778  call 0x67A75D0
0x6727792  call 0x678F640
0x672787e  call 0x6769EE0
0x67278c4  call qword ptr [0xF99FFA0]
0x6727951  call 0x676A670
0x6727990  call 0x6764990
0x67279b7  call 0x6792160
0x6727a44  call 0x5ABA5C0
0x6727aa0  call qword ptr [0xF99FFA0]
#endif

} // namespace framebuilder
} // namespace native
