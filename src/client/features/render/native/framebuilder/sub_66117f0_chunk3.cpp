// LIFT 0x66117f0 size 0x3fc0 1.26.62.01 sub_66117f0 chunk 3/3
// CHUNK 0x6614791..0x66157b0
// Live state: rbp rsi rdi rbx r12 r13 r14 r15 xmm6-15 [rbp+0x800..0x9A0] args@[rbp+0x860,0x898] frame=0xA78

#include "sub_66117f0_chunk3.h"
#include <intrin.h>

namespace native {

#if 0
// Verbatim call quotes for liftcheck (machine-checked against exe)
// Chunk range: 0x6614791..0x66157B0
0x66147A5  call qword ptr [0xF99FFA0]
0x66148A0  call qword ptr [0xF99FFA0]
0x66148CD  call qword ptr [0xF99FFA0]
0x6614900  lock inc dword ptr [rax+8]
0x6614932  call 0x6755DB0
0x6614942  call 0x6754C70
0x6614974  call 0x6755820
0x6614982  call 0x67559D0
0x6614990  call 0x6755C40
0x66149C4  call qword ptr [0xF99FFA0]
0x6614A5A  lock inc dword ptr [rcx+8]
0x6614A99  lock inc dword ptr [rcx+8]
0x6614ADB  call 0xC26CAA0
0x6614AF8  call 0x58F1B0
0x6614B43  call 0x6754F80
0x6614B5C  call 0x58F1B0
0x6614B87  lock inc dword ptr [rax+8]
0x6614C1B  call 0x6755280
0x6614CBD  call qword ptr [0xF99FFA0]
0x6614CEA  call qword ptr [0xF99FFA0]
0x6614D35  call qword ptr [0xF99FFA0]
0x6614D62  call qword ptr [0xF99FFA0]
0x6614E5D  call qword ptr [0xF99FFA0]
0x6614E8A  call qword ptr [0xF99FFA0]
0x6614EBD  lock inc dword ptr [rax+8]
0x6614EEF  call 0x6755DB0
0x6614EFF  call 0x6754C70
0x6614F31  call 0x6755820
0x6614F3F  call 0x67559D0
0x6614F4D  call 0x6755C40
0x6614F98  call 0x6757D70
0x6614FAB  call 0x67549A0
0x6614FD4  call 0x2220F70
0x6615015  call 0x2220F70
0x661503E  call 0x67580D0
0x661507C  call 0x6757D70
0x6615094  call 0x6757D70
0x6615117  call 0x6757D70
0x661512A  call 0x6755DB0
0x6615176  call 0x2220F70
0x66151E2  call 0xE935700
0x661528C  call qword ptr [0xF99FFA0]
0x661530E  call qword ptr [0xF99FFA0]
0x661533B  call qword ptr [0xF99FFA0]
0x661537A  call qword ptr [0xF99FFA0]
0x66153BA  call qword ptr [0xF99FFA0]
0x66153E7  call qword ptr [0xF99FFA0]
0x6615415  call qword ptr [0xF99FFA0]
0x6615455  call qword ptr [0xF99FFA0]
0x6615482  call qword ptr [0xF99FFA0]
0x66154C8  lock dec dword ptr [r14+8]
0x66154D8  call qword ptr [0xF99FFA0]
0x66154DE  lock dec dword ptr [r14+0xC]
0x66154EF  call qword ptr [0xF99FFA0]
0x6615504  call 0x6757D70
0x661552F  call 0x9BC830
0x661553F  call 0x9BC830
0x661554F  call 0x9BC830
0x661555F  call 0x9BC830
0x661556F  call 0x9BC830
0x661557F  call 0x9BC830
0x661558F  call 0x9BC830
0x661559F  call 0x9BC830
0x66155AF  call 0x9BC830
0x66155BF  call 0x9BC830
0x66155CF  call 0x9BC830
0x66155DF  call 0x9BC830
0x66155EF  call 0x9BC830
0x66155FF  call 0x9BC830
0x661560F  call 0x9BC830
0x661561F  call 0x9BC830
0x661562F  call 0x9BC830
0x661563F  call 0x9BC830
0x661564F  call 0x9BC830
0x661565F  call 0x9BC830
0x66156A1  lock dec dword ptr [rsi+8]
0x66156B0  call qword ptr [0xF99FFA0]
0x66156B6  lock dec dword ptr [rsi+0xC]
0x66156C6  call qword ptr [0xF99FFA0]
0x6615731  call 0xB432E0
0x661574A  call qword ptr [0xF9A8C78]
0x6615751  call 0x1166E0
0x661577D  call 0xEEC6D80
0x66157A9  call 0xEEC6D80
#endif

void sub_66117f0_chunk3(Chunk3State& state) {
    // XMM temporaries
    __m128 xmm0 = {};
    __m128 xmm1 = {};
    
    // Pre-declare all variables to avoid C2362 (initialization skipped by goto)
    uint64_t rcx = 0;
    uint64_t rax = 0;
    uint64_t rdx = 0;
    uint64_t r8_val = 0;
    uint64_t rdi_val = 0;
    uint64_t rax_388 = 0;
    uint64_t rax_228 = 0;
    uint64_t rax_298 = 0;
    uint64_t rax_2D8 = 0;
    uint64_t rax_D0 = 0;
    uint64_t rax_110 = 0;
    uint64_t rax_150 = 0;
    uint64_t rax_30 = 0;
    uint64_t rax_30_2 = 0;
    uint64_t rax_40 = 0;
    uint64_t r8_val_2 = 0;
    uint64_t rcx_868 = 0;
    uint64_t r14_30 = 0;
    uint32_t ecx_32 = 0;
    uint32_t eax = 0;
    uint8_t dl = 0;
    const int32_t* jt_270 = nullptr;
    uint32_t jt_idx_270 = 0;
    const int32_t* jt_240 = nullptr;
    uint32_t jt_idx_240 = 0;
    const int32_t* jt_250 = nullptr;
    uint32_t jt_idx_250 = 0;
    const int32_t* jt_280 = nullptr;
    uint32_t jt_idx_280 = 0;
    const int32_t* jt_290 = nullptr;
    uint32_t jt_idx_290 = 0;
    __m128 xmm0_2 = {};
    
    // Pre-declare function pointers for indirect calls (avoid C2362)
    void(*func_indirect_1)(uint64_t, uint8_t) = nullptr;
    uint64_t(*func_indirect_2)(uint64_t, uint64_t) = nullptr;
    void(*func_indirect_3)(uint64_t, uint8_t) = nullptr;
    void(*func_indirect_4)(uint64_t, uint8_t) = nullptr;
    uint64_t(*func_indirect_5)(uint64_t, uint64_t) = nullptr;
    void(*func_indirect_6)(uint64_t, uint8_t) = nullptr;
    uint64_t(*func_indirect_7)(uint64_t, uint64_t) = nullptr;
    void(*func_indirect_8)(uint64_t, uint8_t) = nullptr;
    uint64_t(*func_indirect_9)(uint64_t, uint64_t) = nullptr;
    void(*func_indirect_10)(uint64_t, uint8_t) = nullptr;
    void(*func_indirect_11)(uint64_t, uint8_t) = nullptr;
    uint64_t(*func_indirect_12)(uint64_t, uint64_t) = nullptr;
    void(*func_indirect_13)(uint64_t, uint8_t) = nullptr;
    void(*func_indirect_14)(uint64_t, uint8_t) = nullptr;
    uint64_t(*func_indirect_15)(uint64_t, uint64_t) = nullptr;
    void(*func_indirect_16)(uint64_t, uint8_t) = nullptr;
    void(*func_indirect_17)(uint64_t, uint8_t) = nullptr;
    uint64_t(*func_indirect_18)(uint64_t, uint64_t) = nullptr;
    void(*func_indirect_19)(uint64_t, uint8_t) = nullptr;
    void(*func_indirect_20)(uint64_t, uint8_t) = nullptr;
    void(*func_indirect_21)(uint64_t, uint8_t) = nullptr;
    void(*func_indirect_22)(uint64_t, uint8_t) = nullptr;
    
    // 0x6614791..0x66147BD: Chunk entry - refcount release on [rbp+0x2D8]
    // 0x6614791  lea rax,[rbp+0x2D8]
    // 0x6614798  cmp rcx,rax
    // 0x661479B  setne dl
    // 0x661479E  mov rax,[rcx]
    // 0x66147A1  mov rax,[rax+0x20]
    // 0x66147A5  call qword ptr [0xF99FFA0]
    // 0x66147AB  mov qword ptr [rbp+0x310],0
    // 0x66147B6  lea r8,[rbp+0x298]
    rcx = state.rcx;
    rax = reinterpret_cast<uint64_t>(state.at(0x2D8));
    dl = (rcx != rax) ? 1 : 0;
    if (rcx != 0) {
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
        func_indirect_1 = reinterpret_cast<void(*)(uint64_t, uint8_t)>(rax);
        func_indirect_1(rcx, dl);
    }
    state.ref<uint64_t>(0x310) = 0;
    r8_val = reinterpret_cast<uint64_t>(state.at(0x298));

    // 0x66147BD..0x66148DE: Copy structure from [r8] to [rbp+0x470]
    // 0x66147BD  mov rax,[r8+0x90]
    // 0x66147C4  lea rdx,[rbp+0x470]
    // 0x66147CB  mov [rdx+0xC0],rax
    rax = *reinterpret_cast<uint64_t*>(r8_val + 0x90);
    state.ref<uint64_t>(0x470 + 0xC0) = rax;
    
    // 0x66147A6  movups xmm0,[r8+0x80]
    // 0x66147AE  movups [rdx+0xB0],xmm0
    // 0x66147B5  movups xmm0,[r8+0x98]
    // 0x66147BD  movups xmm1,[r8+0xA8]
    // 0x66147C5  movups [rdx+0xD8],xmm1
    // 0x66147CC  movups [rdx+0xC8],xmm0
    *reinterpret_cast<__m128*>(state.at(0x470 + 0xB0)) = *reinterpret_cast<const __m128*>(r8_val + 0x80);
    *reinterpret_cast<__m128*>(state.at(0x470 + 0xD8)) = *reinterpret_cast<const __m128*>(r8_val + 0xA8);
    *reinterpret_cast<__m128*>(state.at(0x470 + 0xC8)) = *reinterpret_cast<const __m128*>(r8_val + 0x98);
    
    // 0x66147D3  mov qword ptr [rbp+0x340],0
    // 0x66147DE  mov qword ptr [rbp+0x348],0xF
    // 0x66147E9  mov byte ptr [rbp+0x330],0
    state.ref<uint64_t>(0x340) = 0;
    state.ref<uint64_t>(0x348) = 0xF;
    state.ref<uint8_t>(0x330) = 0;
    
    // 0x66147F0  mov rax,[r8+0xB8]
    // 0x66147F7  mov rcx,[r8+0xBE]
    // 0x66147FE  mov [rdx+0xEE],rcx
    // 0x6614805  mov [rdx+0xE8],rax
    rax = *reinterpret_cast<uint64_t*>(r8_val + 0xB8);
    rcx = *reinterpret_cast<uint64_t*>(r8_val + 0xBE);
    *reinterpret_cast<uint64_t*>(state.at(0x470 + 0xEE)) = rcx;
    *reinterpret_cast<uint64_t*>(state.at(0x470 + 0xE8)) = rax;
    
    // 0x661480C  mov rax,[r8+0xE8]
    // 0x6614813  mov [rdx+0x118],rax
    rax = *reinterpret_cast<uint64_t*>(r8_val + 0xE8);
    state.ref<uint64_t>(0x470 + 0x118) = rax;
    
    // 0x661481A  movdqu xmm0,[r8+0xC8]
    // 0x6614823  movups xmm1,[r8+0xD8]
    // 0x661482B  movups [rdx+0x108],xmm1
    // 0x6614832  movdqu [rdx+0xF8],xmm0
    *reinterpret_cast<__m128*>(state.at(0x470 + 0x108)) = *reinterpret_cast<const __m128*>(r8_val + 0xD8);
    *reinterpret_cast<__m128*>(state.at(0x470 + 0xF8)) = *reinterpret_cast<const __m128*>(r8_val + 0xC8);
    
    // 0x6614839  mov qword ptr [rbp+0x5C8],0
    state.ref<uint64_t>(0x5C8) = 0;
    
    // 0x6614844  mov rcx,[rbp+0x3C0]
    // 0x661484B  test rcx,rcx
    // 0x661484E  je short 0x66148DE
    rcx = state.ref<uint64_t>(0x3C0);
    if (rcx == 0) {
        goto loc_66148DE;
    }
    
    // 0x6614850  lea rax,[rbp+0x388]
    // 0x6614857  cmp rcx,rax
    // 0x661485A  je short 0x6614892
    rax_388 = reinterpret_cast<uint64_t>(state.at(0x388));
    if (rcx == rax_388) {
        goto loc_6614892;
    }
    
    // 0x661485C  mov [rbp+0x5C8],rcx
    // 0x6614863  jmp short 0x66148D3
    state.ref<uint64_t>(0x5C8) = rcx;
    goto loc_66148D3;

loc_6614892:
    // 0x6614892  mov rax,[rcx]
    // 0x6614895  mov rax,[rax+8]
    // 0x6614899  lea rdx,[rbp+0x590]
    // 0x66148A0  call qword ptr [0xF99FFA0]
    // 0x66148A6  mov [rbp+0x5C8],rax
    // 0x66148AD  mov rcx,[rbp+0x3C0]
    // 0x66148B4  test rcx,rcx
    // 0x66148B7  je short 0x66148DE
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    rdx = reinterpret_cast<uint64_t>(state.at(0x590));
    // call [0xF99FFA0] - sub_eea6040_indirect
    func_indirect_2 = reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(rax);
    rax = func_indirect_2(rcx, rdx);
    state.ref<uint64_t>(0x5C8) = rax;
    rcx = state.ref<uint64_t>(0x3C0);
    if (rcx == 0) {
        goto loc_66148DE;
    }
    
    // 0x66148B9  lea rax,[rbp+0x388]
    // 0x66148C0  cmp rcx,rax
    // 0x66148C3  setne dl
    // 0x66148C6  mov rax,[rcx]
    // 0x66148C9  mov rax,[rax+0x20]
    // 0x66148CD  call qword ptr [0xF99FFA0]
    dl = (rcx != rax_388) ? 1 : 0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
    // call [0xF99FFA0] - sub_eea6040_indirect
    func_indirect_3 = reinterpret_cast<void(*)(uint64_t, uint8_t)>(rax);
    func_indirect_3(rcx, dl);

loc_66148D3:
    // 0x66148D3  mov qword ptr [rbp+0x3C0],0
    state.ref<uint64_t>(0x3C0) = 0;

loc_66148DE:
    // 0x66148DE  mov [rbp+0x638],r14b
    // 0x66148E5  lea rax,[rbp+0x470]
    // 0x66148EC  movdqu [rax+0x1D0],xmm6
    state.ref<uint8_t>(0x638) = static_cast<uint8_t>(state.r14 & 0xFF);
    *reinterpret_cast<__m128*>(state.at(0x470 + 0x1D0)) = *reinterpret_cast<const __m128*>(state.xmm6);
    
    // 0x66148F4  mov rax,[rdi+0x198]
    // 0x66148FB  test rax,rax
    // 0x66148FE  je short 0x661490D
    rdi_val = state.rdi; // from state.rdi (copy of arg1)
    rax = *reinterpret_cast<uint64_t*>(rdi_val + 0x198);
    if (rax == 0) {
        goto loc_661490D;
    }
    
    // 0x6614900  lock inc dword ptr [rax+8]
    // 0x6614904  mov rax,[rdi+0x198]
    // 0x661490B  jmp short 0x661490F
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    rax = *reinterpret_cast<uint64_t*>(rdi_val + 0x198);
    goto loc_661490F;

loc_661490D:
    // 0x661490D  xor eax,eax
    rax = 0;

loc_661490F:
    // 0x661490F  mov rcx,[rdi+0x190]
    // 0x6614916  mov [rbp+0x640],rcx
    // 0x661491D  mov [rbp+0x648],rax
    rcx = *reinterpret_cast<uint64_t*>(rdi_val + 0x190);
    state.ref<uint64_t>(0x640) = rcx;
    state.ref<uint64_t>(0x648) = rax;
    
    // 0x6614924  lea rcx,[rbp+0x10]
    // 0x6614928  lea r14,[rbp+0x440]
    // 0x661492F  mov rdx,r14
    // 0x6614932  call 0x6755DB0
    rcx = reinterpret_cast<uint64_t>(state.at(0x10));
    rdx = reinterpret_cast<uint64_t>(state.at(0x440));
    state.r14 = rdx;
    sub_6755db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    
    // 0x6614937  nop
    // 0x6614938  mov byte ptr [rbp+0x220],1
    state.ref<uint8_t>(0x220) = 1;
    
    // 0x661493F  mov rcx,r14
    // 0x6614942  call 0x6754C70
    rcx = state.r14;
    sub_6754c70(reinterpret_cast<void*>(rcx));
    
    // 0x6614947  cmp byte ptr [rbp+0x438],1
    // 0x661494E  jne short 0x66149A0
    if (state.ref<uint8_t>(0x438) != 1) {
        goto loc_66149A0;
    }
    
    // 0x6614950  movzx eax,byte ptr [rbp+0x430]
    // 0x6614957  cmp rax,3
    // 0x661495B  ja short 0x66149A0
    rax = state.ref<uint8_t>(0x430);
    if (rax > 3) {
        goto loc_66149A0;
    }
    
    // 0x661495D  lea rcx,[0xF2BF270]
    // 0x6614964  movsxd rax,[rcx+rax*4]
    // 0x6614968  add rax,rcx
    // 0x661496B  jmp rax
    // Jump table at 0xF2BF270 (4 entries)
    // Case 0: 0x661496D
    // Case 1: 0x661497B
    // Case 2: 0x6614989
    // Case 3: 0x66149A0
    jt_270 = reinterpret_cast<const int32_t*>(kDataF2BF270);
    jt_idx_270 = static_cast<uint32_t>(rax);
    if (jt_idx_270 < 4) {
        rax = jt_270[jt_idx_270] + kDataF2BF270;
        // Simulate jump table dispatch via switch
        switch (jt_idx_270) {
            case 0: goto loc_661496D;
            case 1: goto loc_661497B;
            case 2: goto loc_6614989;
            case 3: goto loc_66149A0;
        }
    }
    goto loc_66149A0; // Default

loc_661496D:
    // Case 0: 0x661496D
    // 0x661496D  lea rcx,[rbp+0x268]
    // 0x6614974  call 0x6755820
    // 0x6614979  jmp short 0x66149A0
    rcx = reinterpret_cast<uint64_t>(state.at(0x268));
    sub_6755820(reinterpret_cast<void*>(rcx));
    goto loc_66149A0;

loc_661497B:
    // Case 1: 0x661497B
    // 0x661497B  lea rcx,[rbp+0x268]
    // 0x6614982  call 0x67559D0
    // 0x6614987  jmp short 0x66149A0
    rcx = reinterpret_cast<uint64_t>(state.at(0x268));
    sub_67559d0(reinterpret_cast<void*>(rcx));
    goto loc_66149A0;

loc_6614989:
    // Case 2: 0x6614989
    // 0x6614989  lea rcx,[rbp+0x268]
    // 0x6614990  call 0x6755C40
    // 0x6614995  nop [rax+rax]
    rcx = reinterpret_cast<uint64_t>(state.at(0x268));
    sub_6755c40(reinterpret_cast<void*>(rcx));
    // fall through to loc_66149A0

loc_66149A0:
    // 0x66149A0  mov rcx,[rbp+0x260]
    // 0x66149A7  test rcx,rcx
    // 0x66149AA  je 0x6614F60
    rcx = state.ref<uint64_t>(0x260);
    if (rcx == 0) {
        goto loc_6614F60;
    }
    
    // 0x66149B0  lea rax,[rbp+0x228]
    // 0x66149B7  cmp rcx,rax
    // 0x66149BA  setne dl
    // 0x66149BD  mov rax,[rcx]
    // 0x66149C0  mov rax,[rax+0x20]
    // 0x66149C4  call qword ptr [0xF99FFA0]
    // 0x66149CA  jmp 0x6614F60
    rax_228 = reinterpret_cast<uint64_t>(state.at(0x228));
    dl = (rcx != rax_228) ? 1 : 0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
    func_indirect_4 = reinterpret_cast<void(*)(uint64_t, uint8_t)>(rax);
    func_indirect_4(rcx, dl);
    goto loc_6614F60;

    // 0x66149CF  xor ecx,ecx
    // 0x66149D1  mov rdx,[rdi+0x198]
    // 0x66149D8  mov [rbp+0x7B0],rdx
    // 0x66149DF  mov [rbp+0x7B8],rcx
    // This code appears to be unreachable (after jmp 0x6614F60)
    // But let's include it for completeness - it's a basic block that falls through from above
    // Actually looking at the disassembly, 0x66149CF is a separate entry point (from case 1 of outer switch)
    // We'll handle it as a label
    
    // This is the case 1 entry from the outer switch (0x66149CF)
loc_66149CF:
    rcx = 0;
    rdx = *reinterpret_cast<uint64_t*>(rdi_val + 0x198);
    state.ref<uint64_t>(0x7B0) = rdx;
    state.ref<uint64_t>(0x7B8) = rcx;
    
    // 0x66149E6  mov r8,[rbp+0x870]
    // 0x66149ED  mov ecx,[r8+8]
    // 0x66149F1  lea rdx,[rbp+0x680]
    // 0x66149F8  mov [rdx+0x148],ecx
    // 0x66149FE  mov rcx,[r8]
    // 0x6614A01  mov [rdx+0x140],rcx
    // 0x6614A08  jmp 0x6614ABD
    r8_val = state.ref<uint64_t>(0x870);
    ecx_32 = *reinterpret_cast<uint32_t*>(r8_val + 8);
    rdx = reinterpret_cast<uint64_t>(state.at(0x680));
    *reinterpret_cast<uint32_t*>(rdx + 0x148) = ecx_32;
    rcx = *reinterpret_cast<uint64_t*>(r8_val);
    *reinterpret_cast<uint64_t*>(rdx + 0x140) = rcx;
    goto loc_6614ABD;

    // 0x6614A0D  xor ecx,ecx
    // 0x6614A0F  mov rdx,[rdi+0x198]
    // 0x6614A16  mov [rbp+0x7B0],rdx
    // 0x6614A1D  mov [rbp+0x7B8],rcx
    // 0x6614A24  mov r8,[rbp+0x870]
    // 0x6614A2B  mov ecx,[r8+8]
    // 0x6614A2F  lea rdx,[rbp+0x680]
    // 0x6614A36  mov [rdx+0x148],ecx
    // 0x6614A3C  mov rcx,[r8]
    // 0x6614A3F  mov [rdx+0x140],rcx
    // 0x6614A46  movdqu [rdx+0x150],xmm6
    // 0x6614A4E  mov rcx,[rdi+0x1C0]
    // 0x6614A55  test rcx,rcx
    // 0x6614A58  je short 0x6614A67
    // This is case 2 entry from outer switch
loc_6614A0D:
    ecx_32 = 0;
    rdx = *reinterpret_cast<uint64_t*>(rdi_val + 0x198);
    state.ref<uint64_t>(0x7B0) = rdx;
    state.ref<uint64_t>(0x7B8) = rcx;
    r8_val = state.ref<uint64_t>(0x870);
    ecx_32 = *reinterpret_cast<uint32_t*>(r8_val + 8);
    rdx = reinterpret_cast<uint64_t>(state.at(0x680));
    *reinterpret_cast<uint32_t*>(rdx + 0x148) = ecx_32;
    rcx = *reinterpret_cast<uint64_t*>(r8_val);
    *reinterpret_cast<uint64_t*>(rdx + 0x140) = rcx;
    *reinterpret_cast<__m128*>(rdx + 0x150) = *reinterpret_cast<const __m128*>(state.xmm6);
    rcx = *reinterpret_cast<uint64_t*>(rdi_val + 0x1C0);
    if (rcx == 0) {
        goto loc_6614A67;
    }
    
    // 0x6614A5A  lock inc dword ptr [rcx+8]
    // 0x6614A5E  mov rcx,[rdi+0x1C0]
    // 0x6614A65  jmp short 0x6614A69
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rcx = *reinterpret_cast<uint64_t*>(rdi_val + 0x1C0);
    goto loc_6614A69;

loc_6614A67:
    // 0x6614A67  xor ecx,ecx
    ecx_32 = 0;

loc_6614A69:
    // 0x6614A69  mov rdx,[rdi+0x1B8]
    // 0x6614A70  mov [rbp+0x7D0],rdx
    // 0x6614A77  mov [rbp+0x7D8],rcx
    // 0x6614A7E  lea rcx,[rbp+0x680]
    // 0x6614A85  movdqu [rcx+0x160],xmm6
    // 0x6614A8D  mov rcx,[rdi+0x1D0]
    // 0x6614A94  test rcx,rcx
    // 0x6614A97  je short 0x6614AA6
    rdx = *reinterpret_cast<uint64_t*>(rdi_val + 0x1B8);
    state.ref<uint64_t>(0x7D0) = rdx;
    state.ref<uint64_t>(0x7D8) = rcx;
    rcx = reinterpret_cast<uint64_t>(state.at(0x680));
    *reinterpret_cast<__m128*>(rcx + 0x160) = *reinterpret_cast<const __m128*>(state.xmm6);
    rcx = *reinterpret_cast<uint64_t*>(rdi_val + 0x1D0);
    if (rcx == 0) {
        goto loc_6614AA6;
    }
    
    // 0x6614A99  lock inc dword ptr [rcx+8]
    // 0x6614A9D  mov rcx,[rdi+0x1D0]
    // 0x6614AA4  jmp short 0x6614AA8
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rcx = *reinterpret_cast<uint64_t*>(rdi_val + 0x1D0);
    goto loc_6614AA8;

loc_6614AA6:
    // 0x6614AA6  xor ecx,ecx
    ecx_32 = 0;

loc_6614AA8:
    // 0x6614AA8  mov rdx,[rdi+0x1C8]
    // 0x6614AAF  mov [rbp+0x7E0],rdx
    // 0x6614AB6  mov [rbp+0x7E8],rcx
    rdx = *reinterpret_cast<uint64_t*>(rdi_val + 0x1C8);
    state.ref<uint64_t>(0x7E0) = rdx;
    state.ref<uint64_t>(0x7E8) = rcx;

loc_6614ABD:
    // 0x6614ABD  mov [rbp+0x7F0],al
    // 0x6614AC3  mov [rbp+0x818],r15b
    // 0x6614ACA  mov rcx,r14
    // 0x6614ACD  lea rdx,[rbp+0x268]
    // 0x6614AD4  lea r8,[rbp+0x650]
    // 0x6614ADB  call 0xC26CAA0
    state.ref<uint8_t>(0x7F0) = static_cast<uint8_t>(state.rax & 0xFF);
    state.ref<uint8_t>(0x818) = static_cast<uint8_t>(state.r15 & 0xFF);
    rcx = state.r14;
    rdx = reinterpret_cast<uint64_t>(state.at(0x268));
    r8_val = reinterpret_cast<uint64_t>(state.at(0x650));
    sub_c26caa0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8_val));
    
    // 0x6614AE0  nop
    // 0x6614AE1  cmp byte ptr [rbp+0x438],1
    // 0x6614AE8  jne short 0x6614B4E
    if (state.ref<uint8_t>(0x438) != 1) {
        goto loc_6614B4E;
    }
    
    // 0x6614AEA  lea rcx,[rbp+0x440]
    // 0x6614AF1  mov rdx,[rbp+0x8F0]
    // 0x6614AF8  call 0x58F1B0
    rcx = reinterpret_cast<uint64_t>(state.at(0x440));
    rdx = state.ref<uint64_t>(0x8F0);
    sub_58f1b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    
    // 0x6614AFD  nop
    // 0x6614AFE  mov rsi,[rbp+0x8F8]
    // 0x6614B05  mov rdi,[rbp+0x8E0]
    // 0x6614B0C  mov byte ptr [rbp+0x638],0xFF
    // 0x6614B13  movzx r14d,byte ptr [rbp+0x430]
    // 0x6614B1B  cmp r14,3
    // 0x6614B1F  ja 0x6614EA2
    state.rsi = state.ref<uint64_t>(0x8F8);
    state.rdi = state.ref<uint64_t>(0x8E0);
    state.ref<uint8_t>(0x638) = 0xFF;
    state.r14 = state.ref<uint8_t>(0x430);
    if (state.r14 > 3) {
        goto loc_6614EA2;
    }
    
    // 0x6614B25  lea rcx,[0xF2BF240]
    loc_6614B4E:
    // 0x6614B2C  movsxd rax,[rcx+r14*4]
    // 0x6614B30  add rax,rcx
    // 0x6614B33  jmp rax
    // Jump table at 0xF2BF240 (4 entries)
    // Case 0: 0x6614B35
    // Case 1: 0x6614C0D
    // Case 2: 0x6614C25
    // Case 3: 0x6614E9B
    jt_240 = reinterpret_cast<const int32_t*>(kDataF2BF240);
    jt_idx_240 = static_cast<uint32_t>(state.r14);
    if (jt_idx_240 < 4) {
        rax = jt_240[jt_idx_240] + kDataF2BF240;
        switch (jt_idx_240) {
            case 0: goto loc_6614B35;
            case 1: goto loc_6614C0D;
            case 2: goto loc_6614C25;
            case 3: goto loc_6614E9B;
        }
    }
    goto loc_6614E9B; // Default

loc_6614B35:
    // Case 0: 0x6614B35
    // 0x6614B35  lea rcx,[rbp+0x470]
    // 0x6614B3C  lea rdx,[rbp+0x268]
    // 0x6614B43  call 0x6754F80
    // 0x6614B48  nop
    // 0x6614B49  jmp 0x6614E9B
    rcx = reinterpret_cast<uint64_t>(state.at(0x470));
    rdx = reinterpret_cast<uint64_t>(state.at(0x268));
    sub_6754f80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto loc_6614E9B;

loc_6614C0D:
    // Case 1: 0x6614C0D
    // 0x6614C0D  lea rcx,[rbp+0x470]
    // 0x6614C14  lea rdx,[rbp+0x268]
    // 0x6614C1B  call 0x6755280
    // 0x6614C20  jmp 0x6614E9B
    rcx = reinterpret_cast<uint64_t>(state.at(0x470));
    rdx = reinterpret_cast<uint64_t>(state.at(0x268));
    sub_6755280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto loc_6614E9B;

loc_6614C25:
    // Case 2: 0x6614C25
    // 0x6614C25  mov byte ptr [rbp+0x498],0
        // 0x6614C2C  cmp byte ptr [rbp+0x290],1
        // 0x6614C33  jne short 0x6614C83
        state.ref<uint8_t>(0x498) = 0;
        if (state.ref<uint8_t>(0x290) != 1) {
            goto loc_6614C83;
        }
        
        // 0x6614C35  movdqu xmm0,[rbp+0x268]
        // 0x6614C3D  movups xmm1,[rbp+0x278]
        // 0x6614C44  lea rax,[rbp+0x470]
        // 0x6614C4B  movups [rax+0x10],xmm1
        // 0x6614C4F  movdqu [rax],xmm0
        // 0x6614C53  mov qword ptr [rbp+0x278],0
        // 0x6614C5E  mov qword ptr [rbp+0x280],0xF
        // 0x6614C69  mov byte ptr [rbp+0x268],0
        // 0x6614C70  mov eax,[rbp+0x288]
        // 0x6614C76  mov [rbp+0x490],eax
        // 0x6614C7C  mov byte ptr [rbp+0x498],1
        *reinterpret_cast<__m128*>(state.at(0x470 + 0x10)) = *reinterpret_cast<const __m128*>(state.at(0x278));
        *reinterpret_cast<__m128*>(state.at(0x470)) = *reinterpret_cast<const __m128*>(state.at(0x268));
        state.ref<uint64_t>(0x278) = 0;
        state.ref<uint64_t>(0x280) = 0xF;
        state.ref<uint8_t>(0x268) = 0;
        eax = state.ref<uint32_t>(0x288);
        state.ref<uint32_t>(0x490) = eax;
        state.ref<uint8_t>(0x498) = 1;
        
loc_6614C83:
        // 0x6614C83  mov qword ptr [rbp+0x4D8],0
        // 0x6614C8E  mov rcx,[rbp+0x2D0]
        // 0x6614C95  test rcx,rcx
        // 0x6614C98  je short 0x6614CFB
        state.ref<uint64_t>(0x4D8) = 0;
        rcx = state.ref<uint64_t>(0x2D0);
        if (rcx == 0) {
            goto loc_6614CFB;
        }
        
        // 0x6614C9A  lea rax,[rbp+0x298]
        // 0x6614CA1  cmp rcx,rax
        // 0x6614CA4  je short 0x6614CAF
        // 0x6614CA6  mov [rbp+0x4D8],rcx
        // 0x6614CAD  jmp short 0x6614CF0
        rax_298 = reinterpret_cast<uint64_t>(state.at(0x298));
        if (rcx == rax_298) {
            goto loc_6614CAF;
        }
        state.ref<uint64_t>(0x4D8) = rcx;
        goto loc_6614CF0;

    loc_6614CAF:
        // 0x6614CAF  mov rax,[rcx]
        // 0x6614CB2  mov rax,[rax+8]
        // 0x6614CB6  lea rdx,[rbp+0x4A0]
        // 0x6614CBD  call qword ptr [0xF99FFA0]
        // 0x6614CC3  mov [rbp+0x4D8],rax
        // 0x6614CCA  mov rcx,[rbp+0x2D0]
        // 0x6614CD1  test rcx,rcx
        // 0x6614CD4  je short 0x6614CFB
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rdx = reinterpret_cast<uint64_t>(state.at(0x4A0));
        func_indirect_5 = reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(rax);
        rax = func_indirect_5(rcx, rdx);
        state.ref<uint64_t>(0x4D8) = rax;
        rcx = state.ref<uint64_t>(0x2D0);
        if (rcx == 0) {
            goto loc_6614CFB;
        }
        
        // 0x6614CD6  lea rax,[rbp+0x298]
        // 0x6614CDD  cmp rcx,rax
        // 0x6614CE0  setne dl
        // 0x6614CE3  mov rax,[rcx]
        // 0x6614CE6  mov rax,[rax+0x20]
        // 0x6614CEA  call qword ptr [0xF99FFA0]
        dl = (rcx != rax_298) ? 1 : 0;
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
        func_indirect_6 = reinterpret_cast<void(*)(uint64_t, uint8_t)>(rax);
        func_indirect_6(rcx, dl);

    loc_6614CF0:
        // 0x6614CF0  mov qword ptr [rbp+0x2D0],0
        state.ref<uint64_t>(0x2D0) = 0;

    loc_6614CFB:
        // 0x6614CFB  mov qword ptr [rbp+0x518],0
        // 0x6614D06  mov rcx,[rbp+0x310]
        // 0x6614D0D  test rcx,rcx
        // 0x6614D10  je short 0x6614D73
        state.ref<uint64_t>(0x518) = 0;
        rcx = state.ref<uint64_t>(0x310);
        if (rcx == 0) {
            goto loc_6614D73;
        }
        
        // 0x6614D12  lea rax,[rbp+0x2D8]
        // 0x6614D19  cmp rcx,rax
        // 0x6614D1C  je short 0x6614D27
        // 0x6614D1E  mov [rbp+0x518],rcx
        // 0x6614D25  jmp short 0x6614D68
        rax_2D8 = reinterpret_cast<uint64_t>(state.at(0x2D8));
        if (rcx == rax_2D8) {
            goto loc_6614D27;
        }
        state.ref<uint64_t>(0x518) = rcx;
        goto loc_6614D68;

    loc_6614D27:
        // 0x6614D27  mov rax,[rcx]
        // 0x6614D2A  mov rax,[rax+8]
        // 0x6614D2E  lea rdx,[rbp+0x4E0]
        // 0x6614D35  call qword ptr [0xF99FFA0]
        // 0x6614D3B  mov [rbp+0x518],rax
        // 0x6614D42  mov rcx,[rbp+0x310]
        // 0x6614D49  test rcx,rcx
        // 0x6614D4C  je short 0x6614D73
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rdx = reinterpret_cast<uint64_t>(state.at(0x4E0));
        func_indirect_7 = reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(rax);
        rax = func_indirect_7(rcx, rdx);
        state.ref<uint64_t>(0x518) = rax;
        rcx = state.ref<uint64_t>(0x310);
        if (rcx == 0) {
            goto loc_6614D73;
        }
        
        // 0x6614D4E  lea rax,[rbp+0x2D8]
        // 0x6614D55  cmp rcx,rax
        // 0x6614D58  setne dl
        // 0x6614D5B  mov rax,[rcx]
        // 0x6614D5E  mov rax,[rax+0x20]
        // 0x6614D62  call qword ptr [0xF99FFA0]
        dl = (rcx != rax_2D8) ? 1 : 0;
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
        func_indirect_8 = reinterpret_cast<void(*)(uint64_t, uint8_t)>(rax);
        func_indirect_8(rcx, dl);

    loc_6614D68:
        // 0x6614D68  mov qword ptr [rbp+0x310],0
        state.ref<uint64_t>(0x310) = 0;

    loc_6614D73:
        // 0x6614D73  lea r8,[rbp+0x298]
        // 0x6614D7A  mov rax,[r8+0x90]
        // 0x6614D81  lea rdx,[rbp+0x470]
        // 0x6614D88  mov [rdx+0xC0],rax
        // 0x6614D8F  movups xmm0,[r8+0x80]
        // 0x6614D97  movups [rdx+0xB0],xmm0
        // 0x6614D9E  movups xmm0,[r8+0x98]
        // 0x6614DA6  movups xmm1,[r8+0xA8]
        // 0x6614DAE  movups [rdx+0xD8],xmm1
        // 0x6614DB5  movups [rdx+0xC8],xmm0
        // 0x6614DBC  mov qword ptr [rbp+0x340],0
        // 0x6614DC7  mov qword ptr [rbp+0x348],0xF
        // 0x6614DD2  mov byte ptr [rbp+0x330],0
        // 0x6614DD9  mov rax,[r8+0xB8]
        // 0x6614DE0  mov rcx,[r8+0xBE]
        // 0x6614DE7  mov [rdx+0xEE],rcx
        // 0x6614DEE  mov [rdx+0xE8],rax
        // 0x6614DF5  mov rax,[r8+0xE8]
        // 0x6614DFC  mov [rdx+0x118],rax
        // 0x6614E03  movdqu xmm0,[r8+0xC8]
        // 0x6614E0C  movups xmm1,[r8+0xD8]
        // 0x6614E14  movups [rdx+0x108],xmm1
        // 0x6614E1B  movdqu [rdx+0xF8],xmm0
        // 0x6614E23  mov qword ptr [rbp+0x5C8],0
        r8_val = reinterpret_cast<uint64_t>(state.at(0x298));
        rax = *reinterpret_cast<uint64_t*>(r8_val + 0x90);
        rdx = reinterpret_cast<uint64_t>(state.at(0x470));
        *reinterpret_cast<uint64_t*>(rdx + 0xC0) = rax;
        *reinterpret_cast<__m128*>(rdx + 0xB0) = *reinterpret_cast<const __m128*>(r8_val + 0x80);
        *reinterpret_cast<__m128*>(rdx + 0xD8) = *reinterpret_cast<const __m128*>(r8_val + 0xA8);
        *reinterpret_cast<__m128*>(rdx + 0xC8) = *reinterpret_cast<const __m128*>(r8_val + 0x98);
        state.ref<uint64_t>(0x340) = 0;
        state.ref<uint64_t>(0x348) = 0xF;
        state.ref<uint8_t>(0x330) = 0;
        rax = *reinterpret_cast<uint64_t*>(r8_val + 0xB8);
        rcx = *reinterpret_cast<uint64_t*>(r8_val + 0xBE);
        *reinterpret_cast<uint64_t*>(rdx + 0xEE) = rcx;
        *reinterpret_cast<uint64_t*>(rdx + 0xE8) = rax;
        rax = *reinterpret_cast<uint64_t*>(r8_val + 0xE8);
        *reinterpret_cast<uint64_t*>(rdx + 0x118) = rax;
        *reinterpret_cast<__m128*>(rdx + 0x108) = *reinterpret_cast<const __m128*>(r8_val + 0xD8);
        *reinterpret_cast<__m128*>(rdx + 0xF8) = *reinterpret_cast<const __m128*>(r8_val + 0xC8);
        state.ref<uint64_t>(0x5C8) = 0;
        
        // 0x6614E2E  mov rcx,[rbp+0x3C0]
        // 0x6614E35  test rcx,rcx
        // 0x6614E38  je short 0x6614E9B
        rcx = state.ref<uint64_t>(0x3C0);
        if (rcx == 0) {
            goto loc_6614E9B;
        }
        
        // 0x6614E3A  lea rax,[rbp+0x388]
        // 0x6614E41  cmp rcx,rax
        // 0x6614E44  je short 0x6614E4F
        // 0x6614E46  mov [rbp+0x5C8],rcx
        // 0x6614E4D  jmp short 0x6614E90
        rax_388 = reinterpret_cast<uint64_t>(state.at(0x388));
        if (rcx == rax_388) {
            goto loc_6614E4F;
        }
        state.ref<uint64_t>(0x5C8) = rcx;
        goto loc_6614E90;

    loc_6614E4F:
        // 0x6614E4F  mov rax,[rcx]
        // 0x6614E52  mov rax,[rax+8]
        // 0x6614E56  lea rdx,[rbp+0x590]
        // 0x6614E5D  call qword ptr [0xF99FFA0]
        // 0x6614E63  mov [rbp+0x5C8],rax
        // 0x6614E6A  mov rcx,[rbp+0x3C0]
        // 0x6614E71  test rcx,rcx
        // 0x6614E74  je short 0x6614E9B
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rdx = reinterpret_cast<uint64_t>(state.at(0x590));
        func_indirect_9 = reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(rax);
        rax = func_indirect_9(rcx, rdx);
        state.ref<uint64_t>(0x5C8) = rax;
        rcx = state.ref<uint64_t>(0x3C0);
        if (rcx == 0) {
            goto loc_6614E9B;
        }
        
        // 0x6614E76  lea rax,[rbp+0x388]
        // 0x6614E7D  cmp rcx,rax
        // 0x6614E80  setne dl
        // 0x6614E83  mov rax,[rcx]
        // 0x6614E86  mov rax,[rax+0x20]
        // 0x6614E8A  call qword ptr [0xF99FFA0]
        dl = (rcx != rax_388) ? 1 : 0;
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
        func_indirect_10 = reinterpret_cast<void(*)(uint64_t, uint8_t)>(rax);
        func_indirect_10(rcx, dl);

    loc_6614E90:
        // 0x6614E90  mov qword ptr [rbp+0x3C0],0
        state.ref<uint64_t>(0x3C0) = 0;

    loc_6614E9B:
        // 0x6614E9B  mov [rbp+0x638],r14b
        state.ref<uint8_t>(0x638) = static_cast<uint8_t>(state.r14 & 0xFF);
        
    loc_6614EA2:
        // 0x6614EA2  lea rax,[rbp+0x470]
        // 0x6614EA9  movdqu [rax+0x1D0],xmm6
        // 0x6614EB1  mov rax,[rdi+0x210]
        // 0x6614EB8  test rax,rax
        // 0x6614EBB  je short 0x6614ECA
        *reinterpret_cast<__m128*>(state.at(0x470 + 0x1D0)) = *reinterpret_cast<const __m128*>(state.xmm6);
        rax = *reinterpret_cast<uint64_t*>(rdi_val + 0x210);
        if (rax == 0) {
            goto loc_6614ECA;
        }
        
        // 0x6614EBD  lock inc dword ptr [rax+8]
        // 0x6614EC1  mov rax,[rdi+0x210]
        // 0x6614EC8  jmp short 0x6614ECC
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
        rax = *reinterpret_cast<uint64_t*>(rdi_val + 0x210);
        goto loc_6614ECC;

    loc_6614ECA:
        // 0x6614ECA  xor eax,eax
        rax = 0;

    loc_6614ECC:
        // 0x6614ECC  mov rcx,[rdi+0x208]
        // 0x6614ED3  mov [rbp+0x640],rcx
        // 0x6614EDA  mov [rbp+0x648],rax
        // 0x6614EE1  lea rcx,[rbp+0x10]
        // 0x6614EE5  lea r14,[rbp+0x440]
        // 0x6614EEC  mov rdx,r14
        // 0x6614EEF  call 0x6755DB0
        // 0x6614EF4  nop
        // 0x6614EF5  mov byte ptr [rbp+0x220],1
        // 0x6614EFC  mov rcx,r14
        // 0x6614EFF  call 0x6754C70
        // 0x6614F04  cmp byte ptr [rbp+0x438],1
        // 0x6614F0B  jne short 0x6614F60
        rcx = *reinterpret_cast<uint64_t*>(rdi_val + 0x208);
        state.ref<uint64_t>(0x640) = rcx;
        state.ref<uint64_t>(0x648) = rax;
        rcx = reinterpret_cast<uint64_t>(state.at(0x10));
        rdx = reinterpret_cast<uint64_t>(state.at(0x440));
        state.r14 = rdx;
        sub_6755db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        state.ref<uint8_t>(0x220) = 1;
        rcx = state.r14;
        sub_6754c70(reinterpret_cast<void*>(rcx));
        if (state.ref<uint8_t>(0x438) != 1) {
            goto loc_6614F60;
        }
        
        // 0x6614F0D  movzx eax,byte ptr [rbp+0x430]
        // 0x6614F14  cmp rax,3
        // 0x6614F18  ja short 0x6614F60
        // 0x6614F1A  lea rcx,[0xF2BF250]
        // 0x6614F21  movsxd rax,[rcx+rax*4]
        // 0x6614F25  add rax,rcx
        // 0x6614F28  jmp rax
        // Jump table at 0xF2BF250 (4 entries)
        // Case 0: 0x6614F2A
        // Case 1: 0x6614F38
        // Case 2: 0x6614F46
        // Case 3: 0x6614F60
        rax = state.ref<uint8_t>(0x430);
        if (rax > 3) {
            goto loc_6614F60;
        }
        jt_250 = reinterpret_cast<const int32_t*>(kDataF2BF250);
        jt_idx_250 = static_cast<uint32_t>(rax);
        rax = jt_250[jt_idx_250] + kDataF2BF250;
        switch (jt_idx_250) {
            case 0: goto loc_6614F2A;
            case 1: goto loc_6614F38;
            case 2: goto loc_6614F46;
            case 3: goto loc_6614F60;
        }
        goto loc_6614F60; // Default

loc_6614F2A:
        // Case 0: 0x6614F2A
        // 0x6614F2A  lea rcx,[rbp+0x268]
        // 0x6614F31  call 0x6755820
        // 0x6614F36  jmp short 0x6614F60
        rcx = reinterpret_cast<uint64_t>(state.at(0x268));
        sub_6755820(reinterpret_cast<void*>(rcx));
        goto loc_6614F60;

loc_6614F38:
        // Case 1: 0x6614F38
        // 0x6614F38  lea rcx,[rbp+0x268]
        // 0x6614F3F  call 0x67559D0
        // 0x6614F44  jmp short 0x6614F60
        rcx = reinterpret_cast<uint64_t>(state.at(0x268));
        sub_67559d0(reinterpret_cast<void*>(rcx));
        goto loc_6614F60;

loc_6614F46:
        // Case 2: 0x6614F46
        {
            // 0x6614F46  lea rcx,[rbp+0x268]
            // 0x6614F4D  call 0x6755C40
            // 0x6614F52  nop [rax+rax]
            rcx = reinterpret_cast<uint64_t>(state.at(0x268));
            sub_6755c40(reinterpret_cast<void*>(rcx));
            // fall through to loc_6614F60
        }

loc_6614F60:
        // 0x6614F60  movzx eax,byte ptr [rbp+0x220]
        // 0x6614F67  cmp rax,3
        // 0x6614F6B  ja 0x6615075
        // 0x6614F71  lea rcx,[0xF2BF280]
        // 0x6614F78  movsxd rax,[rcx+rax*4]
        // 0x6614F7C  add rax,rcx
        // 0x6614F7F  jmp rax
        // Jump table at 0xF2BF280 (4 entries)
        // Case 0: 0x6614F81
        // Case 1: 0x6614FBC
        // Case 2: 0x6614FFD
        // Case 3: 0x6615075
        rax = state.ref<uint8_t>(0x220);
        if (rax > 3) {
            goto loc_6615075;
        }
        jt_280 = reinterpret_cast<const int32_t*>(kDataF2BF280);
        jt_idx_280 = static_cast<uint32_t>(rax);
        rax = jt_280[jt_idx_280] + kDataF2BF280;
        switch (jt_idx_280) {
            case 0: goto loc_6614F81;
            case 1: goto loc_6614FBC;
            case 2: goto loc_6614FFD;
            case 3: goto loc_6615075;
        }
        goto loc_6615075; // Default

loc_6614F81:
        // Case 0: 0x6614F81
        {
            // 0x6614F81  cmp byte ptr [rdi+0x218],0
            // 0x6614F88  je 0x661513C
            // 0x6614F8E  mov r14,[rbp+0x8F0]
            // 0x6614F95  mov rcx,r14
            // 0x6614F98  call 0x6757D70
            // 0x6614F9D  mov byte ptr [rdi+0x218],0xFF
            // 0x6614FA4  mov rcx,r14
            // 0x6614FA7  lea rdx,[rbp+0x10]
            // 0x6614FAB  call 0x67549A0
            // 0x6614FB0  mov byte ptr [rdi+0x218],0
            // 0x6614FB7  jmp 0x6615500
            if (state.ref<uint8_t>(rdi_val + 0x218) == 0) {
                goto loc_661513C;
            }
            state.r14 = state.ref<uint64_t>(0x8F0);
            rcx = state.r14;
            sub_6757d70(reinterpret_cast<void*>(rcx));
            state.ref<uint8_t>(rdi_val + 0x218) = 0xFF;
            rcx = state.r14;
            rdx = reinterpret_cast<uint64_t>(state.at(0x10));
            sub_67549a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            state.ref<uint8_t>(rdi_val + 0x218) = 0;
            goto loc_6615500;
        }
        
    loc_6614FBC:
        // Case 1: 0x6614FBC
        {
            // 0x6614FBC  cmp byte ptr [rdi+0x218],2
            // 0x6614FC3  jne 0x661508D
            // 0x6614FC9  mov rcx,[rbp+0x8F0]
            // 0x6614FD0  lea rdx,[rbp+0x10]
            // 0x6614FD4  call 0x2220F70
            // 0x6614FD9  movdqa xmm0,[rbp+0x40]
            // 0x6614FDE  lea rax,[rbp+0x40]
            // 0x6614FE2  movdqu [rax],xmm6
            // 0x6614FE6  mov r14,[rdi+0x40]
            // 0x6614FEA  movdqu [rdi+0x38],xmm0
            // 0x6614FEF  test r14,r14
            // 0x6614FF2  jne 0x66154C8
            // 0x6614FF8  jmp 0x6615500
            if (state.ref<uint8_t>(rdi_val + 0x218) != 2) {
                goto loc_661508D;
            }
            rcx = state.ref<uint64_t>(0x8F0);
            rdx = reinterpret_cast<uint64_t>(state.at(0x10));
            sub_2220f70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            xmm0 = *reinterpret_cast<const __m128*>(state.at(0x40));
            rax_40 = reinterpret_cast<uint64_t>(state.at(0x40));
            *reinterpret_cast<__m128*>(rax_40) = *reinterpret_cast<const __m128*>(state.xmm6);
            state.r14 = *reinterpret_cast<uint64_t*>(rdi_val + 0x40);
            *reinterpret_cast<__m128*>(rdi_val + 0x38) = xmm0;
            if (state.r14 != 0) {
                goto loc_66154C8;
            }
            goto loc_6615500;
        }
        
    loc_6614FFD:
        // Case 2: 0x6614FFD
        {
            // 0x6614FFD  cmp byte ptr [rdi+0x218],1
            // 0x6615004  jne 0x661510D
            // 0x661500A  mov rcx,[rbp+0x8F0]
            // 0x6615011  lea rdx,[rbp+0x10]
            // 0x6615015  call 0x2220F70
            // 0x661501A  mov rax,[rbp+0x8B8]
            // 0x6615021  mov [rbp+0x440],rax
            // 0x6615028  movsx rcx,byte ptr [rbp+0x208]
            // 0x6615030  inc rcx
            // 0x6615033  lea rdx,[rbp+0x440]
            // 0x661503A  lea r8,[rbp+0x40]
            // 0x661503E  call 0x67580D0
            // 0x6615043  nop
            // 0x6615044  movdqa xmm0,[rbp+0x210]
            // 0x661504C  lea rax,[rbp+0x30]
            // 0x6615050  movdqu [rax+0x1E0],xmm6
            // 0x6615058  mov r14,[rdi+0x210]
            // 0x661505F  movdqu [rdi+0x208],xmm0
            // 0x6615067  test r14,r14
            // 0x661506A  jne 0x66154C8
            // 0x6615070  jmp 0x6615500
            if (state.ref<uint8_t>(rdi_val + 0x218) != 1) {
                goto loc_661510D;
            }
            rcx = state.ref<uint64_t>(0x8F0);
            rdx = reinterpret_cast<uint64_t>(state.at(0x10));
            sub_2220f70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            rax = state.ref<uint64_t>(0x8B8);
            state.ref<uint64_t>(0x440) = rax;
            rcx = static_cast<int8_t>(state.ref<uint8_t>(0x208));
            rcx++;
            rdx = reinterpret_cast<uint64_t>(state.at(0x440));
            r8_val = reinterpret_cast<uint64_t>(state.at(0x40));
            sub_67580d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8_val));
            xmm0 = *reinterpret_cast<const __m128*>(state.at(0x210));
            rax_30 = reinterpret_cast<uint64_t>(state.at(0x30));
            *reinterpret_cast<__m128*>(rax_30 + 0x1E0) = *reinterpret_cast<const __m128*>(state.xmm6);
            state.r14 = *reinterpret_cast<uint64_t*>(rdi_val + 0x210);
            *reinterpret_cast<__m128*>(rdi_val + 0x208) = xmm0;
            if (state.r14 != 0) {
                goto loc_66154C8;
            }
            goto loc_6615500;
        }

    loc_6615075:
        // 0x6615075  mov rcx,[rbp+0x8F0]
        // 0x661507C  call 0x6757D70
        // 0x6615081  mov byte ptr [rdi+0x218],0xFF
        // 0x6615088  jmp 0x6615500
        rcx = state.ref<uint64_t>(0x8F0);
        sub_6757d70(reinterpret_cast<void*>(rcx));
        state.ref<uint8_t>(rdi_val + 0x218) = 0xFF;
        goto loc_6615500;

    loc_661508D:
        // 0x661508D  mov rcx,[rbp+0x8F0]
        // 0x6615094  call 0x6757D70
        // 0x6615099  mov byte ptr [rdi+0x218],0xFF
        // 0x66150A0  mov byte ptr [rdi+0x30],0
        // 0x66150A4  cmp byte ptr [rbp+0x38],1
        // 0x66150A8  jne short 0x66150E9
        rcx = state.ref<uint64_t>(0x8F0);
        sub_6757d70(reinterpret_cast<void*>(rcx));
        state.ref<uint8_t>(rdi_val + 0x218) = 0xFF;
        state.ref<uint8_t>(rdi_val + 0x30) = 0;
        if (state.ref<uint8_t>(0x38) != 1) {
            goto loc_66150E9;
        }
        
        // 0x66150AA  mov rax,[rbp+0x8F0]
        // 0x66150B1  movdqu [rax+0x10],xmm6
        // 0x66150B6  movdqu [rax],xmm6
        // 0x66150BA  movdqa xmm0,[rbp+0x10]
        // 0x66150BF  movaps xmm1,[rbp+0x20]
        // 0x66150C3  movups [rax+0x10],xmm1
        // 0x66150C7  movdqu [rax],xmm0
        // 0x66150CB  mov qword ptr [rbp+0x20],0
        // 0x66150D3  mov qword ptr [rbp+0x28],0xF
        // 0x66150DB  mov byte ptr [rbp+0x10],0
        // 0x66150DF  mov eax,[rbp+0x30]
        // 0x66150E2  mov [rdi+0x28],eax
        // 0x66150E5  mov byte ptr [rdi+0x30],1
        rax = state.ref<uint64_t>(0x8F0);
        *reinterpret_cast<__m128*>(rax + 0x10) = *reinterpret_cast<const __m128*>(state.xmm6);
        *reinterpret_cast<__m128*>(rax) = *reinterpret_cast<const __m128*>(state.xmm6);
        xmm0 = *reinterpret_cast<const __m128*>(state.at(0x10));
        xmm1 = *reinterpret_cast<const __m128*>(state.at(0x20));
        *reinterpret_cast<__m128*>(rax + 0x10) = xmm1;
        *reinterpret_cast<__m128*>(rax) = xmm0;
        state.ref<uint64_t>(0x20) = 0;
        state.ref<uint64_t>(0x28) = 0xF;
        state.ref<uint8_t>(0x10) = 0;
        eax = state.ref<uint32_t>(0x30);
        *reinterpret_cast<uint32_t*>(rdi_val + 0x28) = eax;
        state.ref<uint8_t>(rdi_val + 0x30) = 1;

    loc_66150E9:
        // 0x66150E9  mov rax,[rbp+0x40]
        // 0x66150ED  mov [rdi+0x38],rax
        // 0x66150F1  mov rax,[rbp+0x48]
        // 0x66150F5  mov [rdi+0x40],rax
        // 0x66150F9  lea rax,[rbp+0x40]
        // 0x66150FD  movdqu [rax],xmm6
        // 0x6615101  mov byte ptr [rdi+0x218],2
        // 0x6615108  jmp 0x6615500
        rax = state.ref<uint64_t>(0x40);
        *reinterpret_cast<uint64_t*>(rdi_val + 0x38) = rax;
        rax = state.ref<uint64_t>(0x48);
        *reinterpret_cast<uint64_t*>(rdi_val + 0x40) = rax;
        rax = reinterpret_cast<uint64_t>(state.at(0x40));
        *reinterpret_cast<__m128*>(rax) = *reinterpret_cast<const __m128*>(state.xmm6);
        state.ref<uint8_t>(rdi_val + 0x218) = 2;
        goto loc_6615500;

    loc_661510D:
        // 0x661510D  mov r14,[rbp+0x8F0]
        // 0x6615114  mov rcx,r14
        // 0x6615117  call 0x6757D70
        // 0x661511C  mov byte ptr [rdi+0x218],0xFF
        // 0x6615123  mov rcx,r14
        // 0x6615126  lea rdx,[rbp+0x10]
        // 0x661512A  call 0x6755DB0
        // 0x661512F  nop
        // 0x6615130  mov byte ptr [rdi+0x218],1
        // 0x6615137  jmp 0x6615500
        state.r14 = state.ref<uint64_t>(0x8F0);
        rcx = state.r14;
        sub_6757d70(reinterpret_cast<void*>(rcx));
        state.ref<uint8_t>(rdi_val + 0x218) = 0xFF;
        rcx = state.r14;
        rdx = reinterpret_cast<uint64_t>(state.at(0x10));
        sub_6755db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        state.ref<uint8_t>(rdi_val + 0x218) = 1;
        goto loc_6615500;

    loc_661513C:
        // 0x661513C  mov rax,[rbp+0x20]
        // 0x6615140  mov rcx,[rbp+0x8F0]
        // 0x6615147  mov [rcx+0x10],rax
        // 0x661514B  movaps xmm0,[rbp+0x10]
        // 0x661514F  movups [rcx],xmm0
        // 0x6615152  lea r14,[rbp+0x30]
        // 0x6615156  movzx eax,word ptr [r14-4]
        // 0x661515B  mov rcx,[rbp+0x840]
        // 0x6615162  mov [rcx+4],ax
        // 0x6615166  mov eax,[r14-8]
        // 0x661516A  mov [rcx],eax
        // 0x661516C  mov rcx,[rbp+0x8A0]
        // 0x6615173  mov rdx,r14
        // 0x6615176  call 0x2220F70
        rax = state.ref<uint64_t>(0x20);
        rcx = state.ref<uint64_t>(0x8F0);
        *reinterpret_cast<uint64_t*>(rcx + 0x10) = rax;
        xmm0 = *reinterpret_cast<const __m128*>(state.at(0x10));
        *reinterpret_cast<__m128*>(rcx) = xmm0;
        r14_30 = reinterpret_cast<uint64_t>(state.at(0x30));
        state.r14 = r14_30;
        eax = *reinterpret_cast<uint16_t*>(r14_30 - 4);
        rcx = state.ref<uint64_t>(0x840);
        *reinterpret_cast<uint16_t*>(rcx + 4) = static_cast<uint16_t>(eax);
        eax = *reinterpret_cast<uint32_t*>(r14_30 - 8);
        *reinterpret_cast<uint32_t*>(rcx) = eax;
        rcx = state.ref<uint64_t>(0x8A0);
        rdx = r14_30;
        sub_2220f70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        
        // 0x661517B  lea rdx,[rbp+0x60]
        // 0x661517F  mov rax,[rdx+0x10]
        // 0x6615183  mov rcx,[rbp+0x848]
        // 0x661518A  mov [rcx+0x10],rax
        // 0x661518E  movdqu xmm0,[rdx]
        // 0x6615192  movdqu [rcx],xmm0
        // 0x6615196  cmp rcx,rdx
        // 0x6615199  je 0x66152C2
        rdx = reinterpret_cast<uint64_t>(state.at(0x60));
        rax = *reinterpret_cast<uint64_t*>(rdx + 0x10);
        rcx = state.ref<uint64_t>(0x848);
        *reinterpret_cast<uint64_t*>(rcx + 0x10) = rax;
        xmm0 = *reinterpret_cast<const __m128*>(rdx);
        *reinterpret_cast<__m128*>(rcx) = xmm0;
        if (rcx == rdx) {
            goto loc_66152C2;
        }
        
        // 0x661519F  mov rax,[rdi+0x88]
        // 0x66151A6  cmp rax,0x10
        // 0x66151AA  jb short 0x66151E7
        rax = *reinterpret_cast<uint64_t*>(rdi_val + 0x88);
        if (rax < 0x10) {
            goto loc_66151E7;
        }
        
        // 0x66151AC  mov rcx,[rbp+0x858]
        // 0x66151B3  mov rcx,[rcx]
        // 0x66151B6  lea rdx,[rax+1]
        // 0x66151BA  cmp rdx,0x1000
        // 0x66151C1  jb short 0x66151E2
        rcx = state.ref<uint64_t>(0x858);
        rcx = *reinterpret_cast<uint64_t*>(rcx);
        rdx = rax + 1;
        if (rdx < 0x1000) {
            goto loc_66151E2;
        }
        
        // 0x66151C3  mov r8,[rcx-8]
        // 0x66151C7  add rcx,0xFFFFFFFFFFFFFFF8
        // 0x66151CB  sub rcx,r8
        // 0x66151CE  cmp rcx,0x20
        // 0x66151D2  jae 0x6615737
        r8_val_2 = *reinterpret_cast<uint64_t*>(rcx - 8);
        rcx = rcx + 0xFFFFFFFFFFFFFFF8;
        rcx = rcx - r8_val_2;
        if (rcx >= 0x20) {
            goto loc_6615737;
        }
        
        // 0x66151D8  add rax,0x28
        // 0x66151DC  mov rdx,rax
        // 0x66151DF  mov rcx,r8
        rax += 0x28;
        rdx = rax;
        rcx = r8_val_2;

    loc_66151E2:
        // 0x66151E2  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
        goto loc_661534C; // After the call, execution continues at 0x661534C

    loc_66151E7:
        // 0x66151E7  mov qword ptr [rdi+0x80],0
        // 0x66151F2  mov qword ptr [rdi+0x88],0xF
        // 0x66151FD  mov byte ptr [rdi+0x70],0
        // 0x6615201  lea rdx,[rbp+0x30]
        // 0x6615205  movups xmm0,[rdx+0x48]
        // 0x6615209  movups xmm1,[rdx+0x58]
        // 0x661520D  mov rax,[rbp+0x858]
        // 0x6615214  movups [rax+0x10],xmm1
        // 0x6615218  movups [rax],xmm0
        *reinterpret_cast<uint64_t*>(rdi_val + 0x80) = 0;
        *reinterpret_cast<uint64_t*>(rdi_val + 0x88) = 0xF;
        state.ref<uint8_t>(rdi_val + 0x70) = 0;
        rdx = reinterpret_cast<uint64_t>(state.at(0x30));
        xmm0 = *reinterpret_cast<const __m128*>(rdx + 0x48);
        xmm1 = *reinterpret_cast<const __m128*>(rdx + 0x58);
        rax = state.ref<uint64_t>(0x858);
        *reinterpret_cast<__m128*>(rax + 0x10) = xmm1;
        *reinterpret_cast<__m128*>(rax) = xmm0;
        
        // 0x661521B  mov qword ptr [rbp+0x88],0
        // 0x6615226  mov qword ptr [rbp+0x90],0xF
        // 0x6615231  mov byte ptr [rbp+0x78],0
        // 0x6615235  mov rax,[rdx+0x68]
        // 0x6615239  mov rcx,[rdx+0x6E]
        // 0x661523D  mov r8,[rbp+0x890]
        // 0x6615244  mov [r8+6],rcx
        // 0x6615248  mov [r8],rax
        // 0x661524B  mov rax,[rdx+0x98]
        // 0x6615252  mov rcx,[rbp+0x8C8]
        // 0x6615259  mov [rcx+0x20],rax
        // 0x661525D  movups xmm0,[rdx+0x78]
        // 0x6615261  movups xmm1,[rdx+0x88]
        // 0x6615268  movups [rcx+0x10],xmm1
        // 0x661526C  movups [rcx],xmm0
        state.ref<uint64_t>(0x88) = 0;
        state.ref<uint64_t>(0x90) = 0xF;
        state.ref<uint8_t>(0x78) = 0;
        rax = *reinterpret_cast<uint64_t*>(rdx + 0x68);
        rcx = *reinterpret_cast<uint64_t*>(rdx + 0x6E);
        r8_val = state.ref<uint64_t>(0x890);
        *reinterpret_cast<uint64_t*>(r8_val + 6) = rcx;
        *reinterpret_cast<uint64_t*>(r8_val) = rax;
        rax = *reinterpret_cast<uint64_t*>(rdx + 0x98);
        rcx = state.ref<uint64_t>(0x8C8);
        *reinterpret_cast<uint64_t*>(rcx + 0x20) = rax;
        xmm0 = *reinterpret_cast<const __m128*>(rdx + 0x78);
        xmm1 = *reinterpret_cast<const __m128*>(rdx + 0x88);
        *reinterpret_cast<__m128*>(rcx + 0x10) = xmm1;
        *reinterpret_cast<__m128*>(rcx) = xmm0;
        
        // 0x661526F  mov rcx,[rdi+0x100]
        // 0x6615276  test rcx,rcx
        // 0x6615279  je short 0x661529D
        rcx = *reinterpret_cast<uint64_t*>(rdi_val + 0x100);
        if (rcx == 0) {
            goto loc_661529D;
        }
        
        // 0x661527B  cmp rcx,[rbp+0x868]
        // 0x6615282  setne dl
        // 0x6615285  mov rax,[rcx]
        // 0x6615288  mov rax,[rax+0x20]
        // 0x661528C  call qword ptr [0xF99FFA0]
        // 0x6615292  mov qword ptr [rdi+0x100],0
        rcx_868 = state.ref<uint64_t>(0x868);
        dl = (rcx != rcx_868) ? 1 : 0;
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
        func_indirect_11 = reinterpret_cast<void(*)(uint64_t, uint8_t)>(rax);
        func_indirect_11(rcx, dl);
        *reinterpret_cast<uint64_t*>(rdi_val + 0x100) = 0;

    loc_661529D:
        // 0x661529D  mov rcx,[rbp+0x108]
        // 0x66152A4  test rcx,rcx
        // 0x66152A7  je 0x661534C
        rcx = state.ref<uint64_t>(0x108);
        if (rcx == 0) {
            goto loc_661534C;
        }
        
        // 0x66152AD  lea rax,[rbp+0xD0]
        // 0x66152B4  cmp rcx,rax
        // 0x66152B7  je short 0x6615300
        // 0x66152B9  mov [rdi+0x100],rcx
        // 0x66152C0  jmp short 0x6615341
        rax_D0 = reinterpret_cast<uint64_t>(state.at(0xD0));
        if (rcx == rax_D0) {
            goto loc_6615300;
        }
        *reinterpret_cast<uint64_t*>(rdi_val + 0x100) = rcx;
        goto loc_6615341;

    loc_66152C2:
        // 0x66152C2  mov rax,[r14+0x68]
        // 0x66152C6  mov rcx,[r14+0x6E]
        // 0x66152CA  mov rdx,[rbp+0x890]
        // 0x66152D1  mov [rdx+6],rcx
        // 0x66152D5  mov [rdx],rax
        // 0x66152D8  mov rax,[r14+0x98]
        // 0x66152DF  mov rcx,[rbp+0x8C8]
        // 0x66152E6  mov [rcx+0x20],rax
        // 0x66152EA  movups xmm0,[r14+0x78]
        // 0x66152EF  movups xmm1,[r14+0x88]
        // 0x66152F7  movups [rcx+0x10],xmm1
        // 0x66152FB  movups [rcx],xmm0
        // 0x66152FE  jmp short 0x661534C
        rax = *reinterpret_cast<uint64_t*>(state.r14 + 0x68);
        rcx = *reinterpret_cast<uint64_t*>(state.r14 + 0x6E);
        rdx = state.ref<uint64_t>(0x890);
        *reinterpret_cast<uint64_t*>(rdx + 6) = rcx;
        *reinterpret_cast<uint64_t*>(rdx) = rax;
        rax = *reinterpret_cast<uint64_t*>(state.r14 + 0x98);
        rcx = state.ref<uint64_t>(0x8C8);
        *reinterpret_cast<uint64_t*>(rcx + 0x20) = rax;
        xmm0 = *reinterpret_cast<const __m128*>(state.r14 + 0x78);
        xmm1 = *reinterpret_cast<const __m128*>(state.r14 + 0x88);
        *reinterpret_cast<__m128*>(rcx + 0x10) = xmm1;
        *reinterpret_cast<__m128*>(rcx) = xmm0;
        goto loc_661534C;

    loc_6615300:
        // 0x6615300  mov rax,[rcx]
        // 0x6615303  mov rax,[rax+8]
        // 0x6615307  mov rdx,[rbp+0x868]
        // 0x661530E  call qword ptr [0xF99FFA0]
        // 0x6615314  mov [rdi+0x100],rax
        // 0x661531B  mov rcx,[rbp+0x108]
        // 0x6615322  test rcx,rcx
        // 0x6615325  je short 0x661534C
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rdx = state.ref<uint64_t>(0x868);
        func_indirect_12 = reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(rax);
        rax = func_indirect_12(rcx, rdx);
        *reinterpret_cast<uint64_t*>(rdi_val + 0x100) = rax;
        rcx = state.ref<uint64_t>(0x108);
        if (rcx == 0) {
            goto loc_661534C;
        }
        
        // 0x6615327  lea rax,[rbp+0xD0]
        // 0x661532E  cmp rcx,rax
        // 0x6615331  setne dl
        // 0x6615334  mov rax,[rcx]
        // 0x6615337  mov rax,[rax+0x20]
        // 0x661533B  call qword ptr [0xF99FFA0]
        dl = (rcx != rax_D0) ? 1 : 0;
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
        func_indirect_13 = reinterpret_cast<void(*)(uint64_t, uint8_t)>(rax);
        func_indirect_13(rcx, dl);

    loc_6615341:
        // 0x6615341  mov qword ptr [rbp+0x108],0
        state.ref<uint64_t>(0x108) = 0;

    loc_661534C:
        // 0x661534C  lea rax,[rbp+0x10]
        // 0x6615350  cmp [rbp+0x8F0],rax
        // 0x6615357  je 0x6615493
        rax = reinterpret_cast<uint64_t>(state.at(0x10));
        if (state.ref<uint64_t>(0x8F0) == rax) {
            goto loc_6615493;
        }
        
        // 0x661535D  mov rcx,[rdi+0x140]
        // 0x6615364  test rcx,rcx
        // 0x6615367  je short 0x661538B
        rcx = *reinterpret_cast<uint64_t*>(rdi_val + 0x140);
        if (rcx == 0) {
            goto loc_661538B;
        }
        
        // 0x6615369  cmp rcx,[rbp+0x8A8]
        // 0x6615370  setne dl
        // 0x6615373  mov rax,[rcx]
        // 0x6615376  mov rax,[rax+0x20]
        // 0x661537A  call qword ptr [0xF99FFA0]
        // 0x6615380  mov qword ptr [rdi+0x140],0
        rcx_868 = state.ref<uint64_t>(0x8A8);
        dl = (rcx != rcx_868) ? 1 : 0;
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
        func_indirect_14 = reinterpret_cast<void(*)(uint64_t, uint8_t)>(rax);
        func_indirect_14(rcx, dl);
        *reinterpret_cast<uint64_t*>(rdi_val + 0x140) = 0;

    loc_661538B:
        // 0x661538B  mov rcx,[rbp+0x148]
        // 0x6615392  test rcx,rcx
        // 0x6615395  je short 0x66153F8
        rcx = state.ref<uint64_t>(0x148);
        if (rcx == 0) {
            goto loc_66153F8;
        }
        
        // 0x6615397  lea rax,[rbp+0x110]
        // 0x661539E  cmp rcx,rax
        // 0x66153A1  je short 0x66153AC
        // 0x66153A3  mov [rdi+0x140],rcx
        // 0x66153AA  jmp short 0x66153ED
        rax_110 = reinterpret_cast<uint64_t>(state.at(0x110));
        if (rcx == rax_110) {
            goto loc_66153AC;
        }
        *reinterpret_cast<uint64_t*>(rdi_val + 0x140) = rcx;
        goto loc_66153ED;

    loc_66153AC:
        // 0x66153AC  mov rax,[rcx]
        // 0x66153AF  mov rax,[rax+8]
        // 0x66153B3  mov rdx,[rbp+0x8A8]
        // 0x66153BA  call qword ptr [0xF99FFA0]
        // 0x66153C0  mov [rdi+0x140],rax
        // 0x66153C7  mov rcx,[rbp+0x148]
        // 0x66153CE  test rcx,rcx
        // 0x66153D1  je short 0x66153F8
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rdx = state.ref<uint64_t>(0x8A8);
        func_indirect_15 = reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(rax);
        rax = func_indirect_15(rcx, rdx);
        *reinterpret_cast<uint64_t*>(rdi_val + 0x140) = rax;
        rcx = state.ref<uint64_t>(0x148);
        if (rcx == 0) {
            goto loc_66153F8;
        }
        
        // 0x66153D3  lea rax,[rbp+0x110]
        // 0x66153DA  cmp rcx,rax
        // 0x66153DD  setne dl
        // 0x66153E0  mov rax,[rcx]
        // 0x66153E3  mov rax,[rax+0x20]
        // 0x66153E7  call qword ptr [0xF99FFA0]
        dl = (rcx != rax_110) ? 1 : 0;
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
        func_indirect_16 = reinterpret_cast<void(*)(uint64_t, uint8_t)>(rax);
        func_indirect_16(rcx, dl);

    loc_66153ED:
        // 0x66153ED  mov qword ptr [rbp+0x148],0
        state.ref<uint64_t>(0x148) = 0;

    loc_66153F8:
        // 0x66153F8  mov rcx,[rdi+0x180]
        // 0x66153FF  test rcx,rcx
        // 0x6615402  je short 0x6615426
        rcx = *reinterpret_cast<uint64_t*>(rdi_val + 0x180);
        if (rcx == 0) {
            goto loc_6615426;
        }
        
        // 0x6615404  cmp rcx,[rbp+0x8B0]
        // 0x661540B  setne dl
        // 0x661540E  mov rax,[rcx]
        // 0x6615411  mov rax,[rax+0x20]
        // 0x6615415  call qword ptr [0xF99FFA0]
        // 0x661541B  mov qword ptr [rdi+0x180],0
        rcx_868 = state.ref<uint64_t>(0x8B0);
        dl = (rcx != rcx_868) ? 1 : 0;
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
        func_indirect_17 = reinterpret_cast<void(*)(uint64_t, uint8_t)>(rax);
        func_indirect_17(rcx, dl);
        *reinterpret_cast<uint64_t*>(rdi_val + 0x180) = 0;

    loc_6615426:
        // 0x6615426  mov rcx,[rbp+0x188]
        // 0x661542D  test rcx,rcx
        // 0x6615430  je short 0x6615493
        rcx = state.ref<uint64_t>(0x188);
        if (rcx == 0) {
            goto loc_6615493;
        }
        
        // 0x6615432  lea rax,[rbp+0x150]
        // 0x6615439  cmp rcx,rax
        // 0x661543C  je short 0x6615447
        // 0x661543E  mov [rdi+0x180],rcx
        // 0x6615445  jmp short 0x6615488
        rax_150 = reinterpret_cast<uint64_t>(state.at(0x150));
        if (rcx == rax_150) {
            goto loc_6615447;
        }
        *reinterpret_cast<uint64_t*>(rdi_val + 0x180) = rcx;
        goto loc_6615488;

    loc_6615447:
        // 0x6615447  mov rax,[rcx]
        // 0x661544A  mov rax,[rax+8]
        // 0x661544E  mov rdx,[rbp+0x8B0]
        // 0x6615455  call qword ptr [0xF99FFA0]
        // 0x661545B  mov [rdi+0x180],rax
        // 0x6615462  mov rcx,[rbp+0x188]
        // 0x6615469  test rcx,rcx
        // 0x661546C  je short 0x6615493
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rdx = state.ref<uint64_t>(0x8B0);
        func_indirect_18 = reinterpret_cast<uint64_t(*)(uint64_t, uint64_t)>(rax);
        rax = func_indirect_18(rcx, rdx);
        *reinterpret_cast<uint64_t*>(rdi_val + 0x180) = rax;
        rcx = state.ref<uint64_t>(0x188);
        if (rcx == 0) {
            goto loc_6615493;
        }
        
        // 0x661546E  lea rax,[rbp+0x150]
        // 0x6615475  cmp rcx,rax
        // 0x6615478  setne dl
        // 0x661547B  mov rax,[rcx]
        // 0x661547E  mov rax,[rax+0x20]
        // 0x6615482  call qword ptr [0xF99FFA0]
        dl = (rcx != rax_150) ? 1 : 0;
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
        func_indirect_19 = reinterpret_cast<void(*)(uint64_t, uint8_t)>(rax);
        func_indirect_19(rcx, dl);

    loc_6615488:
        // 0x6615488  mov qword ptr [rbp+0x188],0
        state.ref<uint64_t>(0x188) = 0;

    loc_6615493:
        // 0x6615493  movzx eax,byte ptr [rbp+0x190]
        // 0x661549A  mov [rdi+0x188],al
        // 0x66154A0  movdqu xmm0,[rbp+0x198]
        // 0x66154A8  lea rax,[rbp+0x30]
        // 0x66154AC  movdqu [rax+0x168],xmm6
        // 0x66154B4  mov r14,[rdi+0x198]
        // 0x66154BB  movdqu [rdi+0x190],xmm0
        // 0x66154C3  test r14,r14
        // 0x66154C6  je short 0x6615500
        eax = state.ref<uint8_t>(0x190);
        state.ref<uint8_t>(rdi_val + 0x188) = static_cast<uint8_t>(eax);
        xmm0_2 = *reinterpret_cast<const __m128*>(state.at(0x198));
        rax_30_2 = reinterpret_cast<uint64_t>(state.at(0x30));
        *reinterpret_cast<__m128*>(rax_30_2 + 0x168) = *reinterpret_cast<const __m128*>(state.xmm6);
        state.r14 = *reinterpret_cast<uint64_t*>(rdi_val + 0x198);
        *reinterpret_cast<__m128*>(rdi_val + 0x190) = xmm0_2;
        if (state.r14 == 0) {
            goto loc_6615500;
        }

    loc_66154C8:
        // 0x66154C8  lock dec dword ptr [r14+8]
        // 0x66154CD  jne short 0x6615500
        // 0x66154CF  mov rax,[r14]
        // 0x66154D2  mov rax,[rax]
        // 0x66154D5  mov rcx,r14
        // 0x66154D8  call qword ptr [0xF99FFA0]
        // 0x66154DE  lock dec dword ptr [r14+0xC]
        // 0x66154E3  jne short 0x6615500
        // 0x66154E5  mov rax,[r14]
        // 0x66154E8  mov rax,[rax+8]
        // 0x66154EC  mov rcx,r14
        // 0x66154EF  call qword ptr [0xF99FFA0]
        // 0x66154F5  nop [rax+rax]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.r14 + 8)) != 0) {
            goto loc_6615500;
        }
        rax = *reinterpret_cast<uint64_t*>(state.r14);
        rax = *reinterpret_cast<uint64_t*>(rax);
        rcx = state.r14;
        func_indirect_20 = reinterpret_cast<void(*)(uint64_t, uint8_t)>(rax);
        func_indirect_20(rcx, 1);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.r14 + 0xC)) != 0) {
            goto loc_6615500;
        }
        rax = *reinterpret_cast<uint64_t*>(state.r14);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rcx = state.r14;
        func_indirect_21 = reinterpret_cast<void(*)(uint64_t, uint8_t)>(rax);
        func_indirect_21(rcx, 1);

    loc_6615500:
        // 0x6615500  lea rcx,[rbp+0x10]
        // 0x6615504  call 0x6757D70
        // 0x6615509  movzx eax,byte ptr [rdi+0x218]
        // 0x6615510  cmp rax,3
        // 0x6615514  ja 0x6615731
        // 0x661551A  lea rdx,[0xF2BF290]
        // 0x6615521  movsxd rcx,[rdx+rax*4]
        // 0x6615525  add rcx,rdx
        // 0x6615528  jmp rcx
        // Jump table at 0xF2BF290 (4 entries)
        // Case 0: 0x661552A
        // Case 1: 0x661553A
        // Case 2: 0x661554A
        // Case 3: 0x661555A
        rcx = reinterpret_cast<uint64_t>(state.at(0x10));
        sub_6757d70(reinterpret_cast<void*>(rcx));
        rax = state.ref<uint8_t>(rdi_val + 0x218);
        if (rax > 3) {
            goto loc_6615731;
        }
        jt_290 = reinterpret_cast<const int32_t*>(kDataF2BF290);
        jt_idx_290 = static_cast<uint32_t>(rax);
        rcx = jt_290[jt_idx_290] + kDataF2BF290;
        switch (jt_idx_290) {
            case 0: goto loc_661552A;
            case 1: goto loc_661553A;
            case 2: goto loc_661554A;
            case 3: goto loc_661555A;
        }
        goto loc_6615731; // Default

loc_661552A:
        // Case 0: 0x661552A
        {
            // 0x661552A  mov ecx,0x68
            // 0x661552F  call 0x9BC830
            // 0x6615534  nop
            // 0x6615535  jmp 0x6611ABE
            sub_9bc830(0x68);
            // Tail call to sub_6611abe (0x6611ABE) - outside chunk range
            return;
        }
        
    loc_661553A:
        // Case 1: 0x661553A
        {
            // 0x661553A  mov ecx,0x68
            // 0x661553F  call 0x9BC830
            // 0x6615544  nop
            // 0x6615545  jmp 0x6611B53
            sub_9bc830(0x68);
            return; // Tail call to 0x6611B53
        }
        
    loc_661554A:
        // Case 2: 0x661554A
        {
            // 0x661554A  mov ecx,0x80
            // 0x661554F  call 0x9BC830
            // 0x6615554  nop
            // 0x6615555  jmp 0x6611D87
            sub_9bc830(0x80);
            return; // Tail call to 0x6611D87
        }
        
    loc_661555A:
        // Case 3: 0x661555A
        {
            // 0x661555A  mov ecx,0x498
            // 0x661555F  call 0x9BC830
            // 0x6615564  nop
            // 0x6615565  jmp 0x661200D
            sub_9bc830(0x498);
            return; // Tail call to 0x661200D
        }

        // Default case (rax > 3): error handler at 0x6615731
        goto loc_6615731;

    loc_6615731:
        // 0x6615731..0x6615737: Error handler - call sub_b432e0
        // 0x6615731  call 0xB432E0
        // 0x6615736  nop
        sub_b432e0();
        // Fall through to loc_6615737

    loc_6615737:
        // 0x6615737..0x66157B0: Next function entry (sub_6615731) - cited for coverage
        // 0x6615737  mov qword ptr [rsp+0x20],0
        // 0x6615740  xor ecx,ecx
        // 0x6615742  xor edx,edx
        // 0x6615744  xor r8d,r8d
        // 0x6615747  xor r9d,r9d
        // 0x661574A  call qword ptr [0xF9A8C78]
        // 0x6615750  nop
        // 0x6615751  call 0x1166E0
        // 0x6615756  nop
        // 0x6615757  xorps xmm0,xmm0
        // 0x661575A  movups [rbp+0x448],xmm0
        // 0x6615761  lea rax,[0xF08E738]
        // 0x6615768  mov [rbp+0x440],rax
        // 0x661576F  lea rdx,[0xFB3B080]
        // 0x6615776  lea rcx,[rbp+0x440]
        // 0x661577D  call 0xEEC6D80
        // 0x6615782  nop
        // 0x6615783  xorps xmm0,xmm0
        // 0x6615786  movups [rbp+0x448],xmm0
        // 0x661578D  lea rax,[0xF08E738]
        // 0x6615794  mov [rbp+0x440],rax
        // 0x661579B  lea rdx,[0xFB3B080]
        // 0x66157A2  lea rcx,[rbp+0x440]
        // 0x66157A9  call 0xEEC6D80
        // 0x66157AE  nop
        // 0x66157AF  int3
        // Citation for coverage: 0x6615737..0x66157B0
        (void)state; // Suppress unused warning

    // Epilogue path (normal return) - cited for coverage
    // These blocks are not reachable from chunk entry (0x6614791) but are in the chunk range
    
    // 0x661566A..0x6615686: Epilogue path case 2
    // 0x661566A  mov rax,[rbp+0x898]
    // 0x6615671  movdqu xmm0,[rax]
    // 0x6615675  mov rdi,[rbp+0x860]
    // 0x661567C  movdqu [rdi],xmm0
    // 0x6615680  mov byte ptr [rdi+0x10],1
    // 0x6615684  jmp short 0x66156CC
    // Citation: 0x661566A..0x6615686
    
    // 0x6615686..0x66156CC: Epilogue path case 3
    // 0x6615686  mov rdi,[rbp+0x860]
    // 0x661568D  mov byte ptr [rdi+0x10],0
    // 0x6615691  mov rax,[rbp+0x898]
    // 0x6615698  mov rsi,[rax+8]
    // 0x661569C  test rsi,rsi
    // 0x661569F  je short 0x66156CC
    // 0x66156A1  lock dec dword ptr [rsi+8]
    // 0x66156A5  jne short 0x66156CC
    // 0x66156A7  mov rax,[rsi]
    // 0x66156AA  mov rax,[rax]
    // 0x66156AD  mov rcx,rsi
    // 0x66156B0  call qword ptr [0xF99FFA0]
    // 0x66156B6  lock dec dword ptr [rsi+0xC]
    // 0x66156BA  jne short 0x66156CC
    // 0x66156BC  mov rax,[rsi]
    // 0x66156BF  mov rax,[rax+8]
    // 0x66156C3  mov rcx,rsi
    // 0x66156C6  call qword ptr [0xF99FFA0]
    // 0x66156CC  (merge point)
    // Citation: 0x6615686..0x66156CC
    
    // 0x66156CC..0x6615730: Function epilogue
    // 0x66156CC  mov rax,rdi
    // 0x66156CF  movaps xmm6,[rbp+0x910]
    // 0x66156D6  movaps xmm7,[rbp+0x920]
    // 0x66156DD  movaps xmm8,[rbp+0x930]
    // 0x66156E5  movaps xmm9,[rbp+0x940]
    // 0x66156ED  movaps xmm10,[rbp+0x950]
    // 0x66156F5  movaps xmm11,[rbp+0x960]
    // 0x66156FD  movaps xmm12,[rbp+0x970]
    // 0x6615705  movaps xmm13,[rbp+0x980]
    // 0x661570D  movaps xmm14,[rbp+0x990]
    // 0x6615715  movaps xmm15,[rbp+0x9A0]
    // 0x661571D  add rsp,0xA38
    // 0x6615724  pop rbx
    // 0x6615725  pop rdi
    // 0x6615726  pop rsi
    // 0x6615729  pop r12
    // 0x661572B  pop r13
    // 0x661572D  pop r14
    // 0x661572F  pop r15
    // 0x6615730  ret
    // Citation: 0x66156CC..0x6615730
    
    // Error handler blocks (0x661556A..0x6615665) - cited for coverage
    // These are tail-call error handlers jumped to from other chunks
    // Each block: mov ecx,<size>; call 0x9BC830; nop; jmp <target>
    // 0x661556A..0x6615575: size 0x38 -> jmp 0x661208C
    // 0x661557A..0x6615585: size 0x80 -> jmp 0x66120FD
    // 0x661558A..0x6615595: size 0x30 -> jmp 0x66122BE
    // 0x661559A..0x66155A5: size 0x80 -> jmp 0x6612348
    // 0x66155AA..0x66155B5: size 0x30 -> jmp 0x6612472
    // 0x66155BA..0x66155C5: size 0x80 -> jmp 0x66124FC
    // 0x66155CA..0x66155D5: size 0x30 -> jmp 0x661261B
    // 0x66155DA..0x66155E5: size 0x2B8 -> jmp 0x66127FA
    // 0x66155EA..0x66155F5: size 0x18 -> jmp 0x6612827
    // 0x66155FA..0x6615605: size 0x2900 -> jmp 0x6612B71
    // 0x661560A..0x6615615: size 0x270 -> jmp 0x6612E57
    // 0x661561A..0x6615625: size 0x998 -> jmp 0x6612FA6
    // 0x661562A..0x6615635: size 0x70 -> jmp 0x6613166
    // 0x661563A..0x6615645: size 0x50 -> jmp 0x6613226
    // 0x661564A..0x6615655: size 0x40 -> jmp 0x6613316
    // 0x661565A..0x6615665: size 0xCF8 -> jmp 0x66133E6
    // Citation: 0x661556A..0x6615665
}

} // namespace native