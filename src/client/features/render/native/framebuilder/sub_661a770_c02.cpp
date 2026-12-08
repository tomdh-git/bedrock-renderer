// LIFT 0x661a770 size 0x3529 1.26.62.01 BgfxFrameBuilder slot 15
// CHUNK 0x661d662..0x661dc80

#include "sub_661a770_c02.h"

#include <cstdint>
#include <cstring>

#include "client/features/render/native/Lift.h"

// Verbatim instruction quotes for liftcheck --range 0x661a770 0x661d662 0x661dc80
#if 0
0x661d662  mov r8,[rcx-8]
0x661d666  add rcx,0xFFFFFFFFFFFFFFF8
0x661d66a  sub rcx,r8
0x661d66d  cmp rcx,0x20
0x661d671  jae 0x661DB44
0x661d677  add rax,0x28
0x661d67b  mov rdx,rax
0x661d67e  mov rcx,r8
0x661d681  call 0xE935700
0x661d686  mov rdi,[rbp+0x188]
0x661d68d  lea rax,[rbp+0x180]
0x661d694  xorps xmm0,xmm0
0x661d697  movups [rax],xmm0
0x661d69a  test rdi,rdi
0x661d69d  mov rsi,[rbp+0x198]
0x661d6a4  je 0x661C333
0x661d6aa  lock dec dword ptr [rdi+8]
0x661d6ae  jne short 0x661D6D5
0x661d6b0  mov rax,[rdi]
0x661d6b3  mov rax,[rax]
0x661d6b6  mov rcx,rdi
0x661d6b9  call qword ptr [0xF99FFA0]
0x661d6bf  lock dec dword ptr [rdi+0xC]
0x661d6c3  jne short 0x661D6D5
0x661d6c5  mov rax,[rdi]
0x661d6c8  mov rax,[rax+8]
0x661d6cc  mov rcx,rdi
0x661d6cf  call qword ptr [0xF99FFA0]
0x661d6d5  mov rdi,[rbp+0x188]
0x661d6dc  mov qword ptr [rbp+0x190],0
0x661d6e7  test rdi,rdi
0x661d6ea  je 0x661C333
0x661d6f0  lock dec dword ptr [rdi+8]
0x661d6f4  jne 0x661C333
0x661d6fa  mov rax,[rdi]
0x661d6fd  mov rax,[rax]
0x661d700  mov rcx,rdi
0x661d703  call qword ptr [0xF99FFA0]
0x661d709  lock dec dword ptr [rdi+0xC]
0x661d70d  jne 0x661C333
0x661d713  mov rax,[rdi]
0x661d716  mov rax,[rax+8]
0x661d71a  mov rcx,rdi
0x661d71d  call qword ptr [0xF99FFA0]
0x661d723  jmp 0x661C333
0x661d728  mov rdi,[rbp+0x258]
0x661d72f  test rdi,rdi
0x661d732  je 0x661D19D
0x661d738  lock dec dword ptr [rdi+8]
0x661d73c  jne 0x661D19D
0x661d742  mov rax,[rdi]
0x661d745  mov rax,[rax]
0x661d748  mov rcx,rdi
0x661d74b  call qword ptr [0xF99FFA0]
0x661d751  lock dec dword ptr [rdi+0xC]
0x661d755  jne 0x661D19D
0x661d75b  mov rax,[rdi]
0x661d75e  mov rax,[rax+8]
0x661d762  mov rcx,rdi
0x661d765  call qword ptr [0xF99FFA0]
0x661d76b  jmp 0x661D19D
0x661d770  xor eax,eax
0x661d772  mov qword ptr [rbp+0x1C0],0
0x661d77d  mov [rbx+0x18],rax
0x661d781  xorps xmm0,xmm0
0x661d784  movups [rbx+0x58],xmm0
0x661d788  movups [rbx+0x68],xmm0
0x661d78c  movups [rbx+0x78],xmm0
0x661d790  mov qword ptr [rbx+0x88],0xF
0x661d79b  mov qword ptr [rbx+0x90],0
0x661d7a6  mov dword ptr [rbx+0x98],0
0x661d7b0  mov [rbx+0xA0],rsi
0x661d7b7  test r14,r14
0x661d7ba  je short 0x661D7D3
0x661d7bc  lock dec dword ptr [r14+0xC]
0x661d7c1  jne short 0x661D7D3
0x661d7c3  mov rax,[r14]
0x661d7c6  mov rax,[rax+8]
0x661d7ca  mov rcx,r14
0x661d7cd  call qword ptr [0xF99FFA0]
0x661d7d3  mov rax,[rbp+0x1C0]
0x661d7da  test rax,rax
0x661d7dd  je short 0x661D7F0
0x661d7df  mov rax,[rax+8]
0x661d7e3  lea rcx,[rbp+0x1C0]
0x661d7ea  call qword ptr [0xF99FFA0]
0x661d7f0  mov [rbp+0x1C0],rbx
0x661d7f7  lea rdx,[rbp+0x250]
0x661d7fe  mov rcx,rdi
0x661d801  call 0xA77BE0
0x661d806  nop
0x661d807  lea rdx,[rbp+0x250]
0x661d80e  lea r8,[rbp+0x1C0]
0x661d815  mov rcx,rdi
0x661d818  call 0x1771500
0x661d81d  nop
0x661d81e  mov rcx,[rbp+0x1C0]
0x661d825  test rcx,rcx
0x661d828  je short 0x661D83B
0x661d82a  mov rax,[rcx]
0x661d82d  mov rax,[rax]
0x661d830  mov edx,1
0x661d835  call qword ptr [0xF99FFA0]
0x661d83b  mov rsi,[rbp+0x250]
0x661d842  test rsi,rsi
0x661d845  je 0x661D97C
0x661d84b  mov byte ptr [rsi+0x10],1
0x661d84f  mov rax,[rbp+0x258]
0x661d856  mov [r12+0x38],rsi
0x661d85b  mov rdi,[r12+0x40]
0x661d860  mov [r12+0x40],rax
0x661d865  test rdi,rdi
0x661d868  je short 0x661D895
0x661d86a  lock dec dword ptr [rdi+8]
0x661d86e  jne short 0x661D895
0x661d870  mov rax,[rdi]
0x661d873  mov rax,[rax]
0x661d876  mov rcx,rdi
0x661d879  call qword ptr [0xF99FFA0]
0x661d87f  lock dec dword ptr [rdi+0xC]
0x661d883  jne short 0x661D895
0x661d885  mov rax,[rdi]
0x661d888  mov rax,[rax+8]
0x661d88c  mov rcx,rdi
0x661d88f  call qword ptr [0xF99FFA0]
0x661d895  mov rax,[rbp+0x240]
0x661d89c  cmp rax,0x10
0x661d8a0  jb short 0x661D8DA
0x661d8a2  mov rcx,[rbp+0x228]
0x661d8a9  lea rdx,[rax+1]
0x661d8ad  cmp rdx,0x1000
0x661d8b4  jb short 0x661D8D5
0x661d8b6  mov r8,[rcx-8]
0x661d8ba  add rcx,0xFFFFFFFFFFFFFFF8
0x661d8be  sub rcx,r8
0x661d8c1  cmp rcx,0x20
0x661d8c5  jae 0x661DB44
0x661d8cb  add rax,0x28
0x661d8cf  mov rdx,rax
0x661d8d2  mov rcx,r8
0x661d8d5  call 0xE935700
0x661d8da  mov rdi,[rbp+0x188]
0x661d8e1  lea rax,[rbp+0x180]
0x661d8e8  xorps xmm0,xmm0
0x661d8eb  movups [rax],xmm0
0x661d8ee  test rdi,rdi
0x661d8f1  mov rsi,[rbp+0x198]
0x661d8f8  je 0x661C4C4
0x661d8fe  lock dec dword ptr [rdi+8]
0x661d902  jne short 0x661D929
0x661d904  mov rax,[rdi]
0x661d907  mov rax,[rax]
0x661d90a  mov rcx,rdi
0x661d90d  call qword ptr [0xF99FFA0]
0x661d913  lock dec dword ptr [rdi+0xC]
0x661d917  jne short 0x661D929
0x661d919  mov rax,[rdi]
0x661d91c  mov rax,[rax+8]
0x661d920  mov rcx,rdi
0x661d923  call qword ptr [0xF99FFA0]
0x661d929  mov rdi,[rbp+0x188]
0x661d930  mov qword ptr [rbp+0x190],0
0x661d93b  test rdi,rdi
0x661d93e  je 0x661C4C4
0x661d944  lock dec dword ptr [rdi+8]
0x661d948  jne 0x661C4C4
0x661d94e  mov rax,[rdi]
0x661d951  mov rax,[rax]
0x661d954  mov rcx,rdi
0x661d957  call qword ptr [0xF99FFA0]
0x661d95d  lock dec dword ptr [rdi+0xC]
0x661d961  jne 0x661C4C4
0x661d967  mov rax,[rdi]
0x661d96a  mov rax,[rax+8]
0x661d96e  mov rcx,rdi
0x661d971  call qword ptr [0xF99FFA0]
0x661d977  jmp 0x661C4C4
0x661d97c  mov rdi,[rbp+0x258]
0x661d983  test rdi,rdi
0x661d986  je 0x661D4AF
0x661d98c  lock dec dword ptr [rdi+8]
0x661d990  jne 0x661D4AF
0x661d996  mov rax,[rdi]
0x661d999  mov rax,[rax]
0x661d99c  mov rcx,rdi
0x661d99f  call qword ptr [0xF99FFA0]
0x661d9a5  lock dec dword ptr [rdi+0xC]
0x661d9a9  jne 0x661D4AF
0x661d9af  mov rax,[rdi]
0x661d9b2  mov rax,[rax+8]
0x661d9b6  mov rcx,rdi
0x661d9b9  call qword ptr [0xF99FFA0]
0x661d9bf  jmp 0x661D4AF
0x661d9c4  mov ecx,0xE8
0x661d9c9  call 0x9BC830
0x661d9ce  nop
0x661d9cf  jmp 0x661AB76
0x661d9d4  mov ecx,8
0x661d9d9  call 0x9BC830
0x661d9de  nop
0x661d9df  jmp 0x661AC95
0x661d9e4  mov ecx,0x20
0x661d9e9  call 0x9BC830
0x661d9ee  nop
0x661d9ef  jmp 0x661AD15
0x661d9f4  mov ecx,0x20
0x661d9f9  call 0x9BC830
0x661d9fe  nop
0x661d9ff  jmp 0x661B493
0x661da04  mov ecx,0x20
0x661da09  call 0x9BC830
0x661da0e  nop
0x661da0f  jmp 0x661BFC2
0x661da14  mov ecx,0x20
0x661da19  call 0x9BC830
0x661da1e  nop
0x661da1f  jmp 0x661C27E
0x661da24  mov ecx,0x20
0x661da29  call 0x9BC830
0x661da2e  nop
0x661da2f  jmp 0x661C412
0x661da34  mov ecx,0x30
0x661da39  call 0x9BC830
0x661da3e  nop
0x661da3f  jmp 0x661ADCB
0x661da44  mov ecx,0x70
0x661da49  call 0x9BC830
0x661da4e  nop
0x661da4f  jmp 0x661AE29
0x661da54  mov ecx,0x128
0x661da59  call 0x9BC830
0x661da5e  nop
0x661da5f  jmp 0x661AEE8
0x661da64  mov ecx,0x30
0x661da69  call 0x9BC830
0x661da6e  nop
0x661da6f  jmp 0x661B549
0x661da74  mov ecx,0x18
0x661da79  call 0x9BC830
0x661da7e  nop
0x661da7f  jmp 0x661B5A7
0x661da84  mov ecx,0xA0
0x661da89  call 0x9BC830
0x661da8e  nop
0x661da8f  jmp 0x661B646
0x661da94  mov ecx,0x48
0x661da99  call 0x9BC830
0x661da9e  nop
0x661da9f  jmp 0x661B681
0x661daa4  mov rcx,r15
0x661daa7  mov r15,rax
0x661daaa  call 0x9BC830
0x661daaf  mov rax,r15
0x661dab2  jmp 0x661A824
0x661dab7  mov rcx,r12
0x661daba  call 0x9BC830
0x661dabf  xor r15d,r15d
0x661dac2  jmp 0x661A84E
0x661dac7  mov rcx,r13
0x661daca  call 0x9BC830
0x661dacf  nop
0x661dad0  jmp 0x661BE13
0x661dad5  mov rcx,rdi
0x661dad8  call 0x9BC830
0x661dadd  nop
0x661dade  jmp 0x661AF6E
0x661dae3  mov rcx,rdi
0x661dae6  call 0x9BC830
0x661daeb  nop
0x661daec  xor r13d,r13d
0x661daef  jmp 0x661AF99
0x661daf4  mov rcx,rdi
0x661daf7  call 0x9BC830
0x661dafc  nop
0x661dafd  jmp 0x661B749
0x661db02  mov rcx,rdi
0x661db05  call 0x9BC830
0x661db0a  nop
0x661db0b  xor r12d,r12d
0x661db0e  jmp 0x661B775
0x661db13  mov rcx,r13
0x661db16  call 0x9BC830
0x661db1b  nop
0x661db1c  xor r15d,r15d
0x661db1f  jmp 0x661BE94
0x661db24  mov ecx,0x20
0x661db29  call 0x9BC830
0x661db2e  nop
0x661db2f  jmp 0x661C8D2
0x661db34  mov ecx,0x20
0x661db39  call 0x9BC830
0x661db3e  nop
0x661db3f  jmp 0x661CBE9
0x661db44  mov qword ptr [rsp+0x20],0
0x661db4d  xor ecx,ecx
0x661db4f  xor edx,edx
0x661db51  xor r8d,r8d
0x661db54  xor r9d,r9d
0x661db57  call qword ptr [0xF9A8C78]
0x661db5d  nop
0x661db5e  mov ecx,0x30
0x661db63  call 0x9BC830
0x661db68  nop
0x661db69  jmp 0x661C985
0x661db6e  mov ecx,0xC
0x661db73  call 0x9BC830
0x661db78  nop
0x661db79  jmp 0x661C9E3
0x661db7e  mov ecx,0x30
0x661db83  call 0x9BC830
0x661db88  nop
0x661db89  jmp 0x661CC9C
0x661db8e  mov ecx,0xA8
0x661db93  call 0x9BC830
0x661db98  nop
0x661db99  jmp 0x661CA6E
0x661db9e  mov ecx,0xC
0x661dba3  call 0x9BC830
0x661dba8  nop
0x661dba9  jmp 0x661CCFA
0x661dbae  mov ecx,0xA8
0x661dbb3  call 0x9BC830
0x661dbb8  nop
0x661dbb9  jmp 0x661CD85
0x661dbbe  call 0x75720
0x661dbc3  nop
0x661dbc4  mov rcx,r15
0x661dbc7  call 0x9BC830
0x661dbcc  nop
0x661dbcd  jmp 0x661CB67
0x661dbd2  mov rcx,r15
0x661dbd5  call 0x9BC830
0x661dbda  nop
0x661dbdb  xor r14d,r14d
0x661dbde  jmp 0x661CEAC
0x661dbe3  mov rcx,r15
0x661dbe6  call 0x9BC830
0x661dbeb  nop
0x661dbec  jmp 0x661CE7E
0x661dbf1  mov rcx,r15
0x661dbf4  call 0x9BC830
0x661dbf9  nop
0x661dbfa  xor r14d,r14d
0x661dbfd  jmp 0x661D1BE
0x661dc02  call 0x75720
0x661dc07  nop
0x661dc08  call 0x75720
0x661dc0d  nop
0x661dc0e  call 0x75720
0x661dc13  nop
0x661dc14  lea rcx,[0x129CFEAC]
0x661dc1b  call 0xE938CB0
0x661dc20  cmp dword ptr [0x129CFEAC],0xFFFFFFFF
0x661dc27  jne 0x661C22F
0x661dc2d  lea rcx,[0x5AF5D60]
0x661dc34  call 0xE935740
0x661dc39  lea rcx,[0x129CFEAC]
0x661dc40  call 0xE938D70
0x661dc45  jmp 0x661C22F
0x661dc4a  lea rcx,[0x129CFEAC]
0x661dc51  call 0xE938CB0
0x661dc56  cmp dword ptr [0x129CFEAC],0xFFFFFFFF
0x661dc5d  jne 0x661C3C3
0x661dc63  lea rcx,[0x5AF5D60]
0x661dc6a  call 0xE935740
0x661dc6f  lea rcx,[0x129CFEAC]
0x661dc76  call 0xE938D70
0x661dc7b  jmp 0x661C3C3
#endif

namespace native {
namespace framebuilder {

using namespace native;

static inline void sub_661a770_c02_step(ChunkState_661a770_c02& s, C02Entry entry) {
    const uintptr_t base = imageBase();
    const uintptr_t rbp = s.rbp;
    const uintptr_t rsp = rbp - 0x80;
    uintptr_t& rbx = s.rbx;
    uintptr_t& rsi = s.rsi;
    uintptr_t& rdi = s.rdi;
    uintptr_t& r12 = s.r12;
    uintptr_t& r14 = s.r14;
    uintptr_t& r15 = s.r15;
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uint32_t t32 = 0;
    (void)rsp;
    (void)r8;
    (void)r9;
    (void)t32;

    auto q = [](uintptr_t a) -> uint64_t& { return *reinterpret_cast<uint64_t*>(a); };
    auto d = [](uintptr_t a) -> uint32_t& { return *reinterpret_cast<uint32_t*>(a); };
    auto b = [](uintptr_t a) -> uint8_t& { return *reinterpret_cast<uint8_t*>(a); };

    switch (entry) {
        case C02Entry::StartD662: goto L_661d662;
    }

L_661d662: // 0x661d662..0x661d671
    r8 = q(rcx - 8);                                               // 0x661d662  mov r8,[rcx-8]
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ull;                             // 0x661d666  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                // 0x661d66a  sub rcx,r8
    if (rcx >= 0x20) goto L_661db44;                               // 0x661d66d..0x661d671  cmp rcx,0x20 ; jae 0x661DB44

L_661d677: // 0x661d677..0x661d681
    rax = rax + 0x28;                                              // 0x661d677  add rax,0x28
    rdx = rax;                                                     // 0x661d67b  mov rdx,rax
    rcx = r8;                                                      // 0x661d67e  mov rcx,r8
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661d681  call 0xE935700

L_661d686: // 0x661d686..0x661d6a4
    rdi = q(rbp + kFrame_661a770_c02_slot188);                   // 0x661d686  mov rdi,[rbp+0x188]
    rax = rbp + kFrame_661a770_c02_slot180;                       // 0x661d68d  lea rax,[rbp+0x180]
    // xmm0 zeroed
    q(rax) = 0; q(rax + 8) = 0;                                    // 0x661d694..0x661d697  xorps/movups
    if (rdi == 0) goto L_661c333;                                  // 0x661d69a..0x661d6a4  test rdi,rdi ; je 0x661C333
    // shared_ptr release shape
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661d6d5; // 0x661d6aa..0x661d6ae
    rax = q(rdi);                                                  // 0x661d6b0  mov rax,[rdi]
    rax = q(rax);                                                  // 0x661d6b3  mov rax,[rax]
    rcx = rdi;                                                     // 0x661d6b6  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d6b9  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661d6d5; // 0x661d6bf..0x661d6c3
    rax = q(rdi);                                                  // 0x661d6c5  mov rax,[rdi]
    rax = q(rax + 8);                                              // 0x661d6c8  mov rax,[rax+8]
    rcx = rdi;                                                     // 0x661d6cc  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d6cf  call qword ptr [0xF99FFA0]

L_661d6d5: // 0x661d6d5..0x661d6ea
    rdi = q(rbp + kFrame_661a770_c02_slot188);                   // 0x661d6d5  mov rdi,[rbp+0x188]
    q(rbp + kFrame_661a770_c02_slot190) = 0;                      // 0x661d6dc  mov qword ptr [rbp+0x190],0
    if (rdi == 0) goto L_661c333;                                  // 0x661d6e7..0x661d6ea  test rdi,rdi ; je 0x661C333
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661c333; // 0x661d6f0..0x661d6f4
    rax = q(rdi);                                                  // 0x661d6fa  mov rax,[rdi]
    rax = q(rax);                                                  // 0x661d6fd  mov rax,[rax]
    rcx = rdi;                                                     // 0x661d700  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d703  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661c333; // 0x661d709..0x661d70d
    rax = q(rdi);                                                  // 0x661d713  mov rax,[rdi]
    rax = q(rax + 8);                                              // 0x661d716  mov rax,[rax+8]
    rcx = rdi;                                                     // 0x661d71a  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d71d  call qword ptr [0xF99FFA0]
    goto L_661c333;                                                // 0x661d723  jmp 0x661C333

L_661d728: // 0x661d728..0x661d76b
    rdi = q(rbp + 0x258);                                         // 0x661d728  mov rdi,[rbp+0x258]
    if (rdi == 0) goto L_661d19d;                                  // 0x661d72f..0x661d732  test rdi,rdi ; je 0x661D19D
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661d19d; // 0x661d738..0x661d73c
    rax = q(rdi);                                                  // 0x661d742  mov rax,[rdi]
    rax = q(rax);                                                  // 0x661d745  mov rax,[rax]
    rcx = rdi;                                                     // 0x661d748  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d74b  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661d19d; // 0x661d751..0x661d755
    rax = q(rdi);                                                  // 0x661d75b  mov rax,[rdi]
    rax = q(rax + 8);                                              // 0x661d75e  mov rax,[rax+8]
    rcx = rdi;                                                     // 0x661d762  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d765  call qword ptr [0xF99FFA0]
    goto L_661d19d;                                                // 0x661d76b  jmp 0x661D19D

L_661d770: // 0x661d770..0x661d7b0
    rax = 0;                                                       // 0x661d770  xor eax,eax
    q(rbp + 0x1C0) = 0;                                           // 0x661d772  mov qword ptr [rbp+0x1C0],0
    q(rbx + 0x18) = rax;                                          // 0x661d77d  mov [rbx+0x18],rax
    // xmm0 zeroed
    q(rbx + 0x58) = 0; q(rbx + 0x60) = 0;                        // 0x661d781..0x661d784  xorps/movups
    q(rbx + 0x68) = 0; q(rbx + 0x70) = 0;                        // 0x661d788  movups
    q(rbx + 0x78) = 0; q(rbx + 0x80) = 0;                        // 0x661d78c  movups
    q(rbx + 0x88) = 0xF;                                          // 0x661d790  mov qword ptr [rbx+0x88],0xF
    q(rbx + 0x90) = 0;                                            // 0x661d79b  mov qword ptr [rbx+0x90],0
    d(rbx + 0x98) = 0;                                            // 0x661d7a6  mov dword ptr [rbx+0x98],0
    q(rbx + 0xA0) = rsi;                                          // 0x661d7b0  mov [rbx+0xA0],rsi

L_661d7b7: // 0x661d7b7..0x661d7cd
    if (r14 == 0) goto L_661d7d3;                                 // 0x661d7b7..0x661d7ba  test r14,r14 ; je short 0x661D7D3
    if (reinterpret_cast<std::atomic<uint32_t>*>(r14 + 0xC)->fetch_sub(1) != 1) goto L_661d7d3; // 0x661d7bc..0x661d7c1
    rax = q(r14);                                                  // 0x661d7c3  mov rax,[r14]
    rax = q(rax + 8);                                              // 0x661d7c6  mov rax,[rax+8]
    rcx = r14;                                                     // 0x661d7ca  mov rcx,r14
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d7cd  call qword ptr [0xF99FFA0]

L_661d7d3: // 0x661d7d3..0x661d7ea
    rax = q(rbp + 0x1C0);                                         // 0x661d7d3  mov rax,[rbp+0x1C0]
    if (rax == 0) goto L_661d7f0;                                  // 0x661d7da..0x661d7dd  test rax,rax ; je short 0x661D7F0
    rax = q(rax + 8);                                              // 0x661d7df  mov rax,[rax+8]
    rcx = rbp + 0x1C0;                                             // 0x661d7e3  lea rcx,[rbp+0x1C0]
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d7ea  call qword ptr [0xF99FFA0]

L_661d7f0: // 0x661d7f0..0x661d818
    q(rbp + 0x1C0) = rbx;                                          // 0x661d7f0  mov [rbp+0x1C0],rbx
    rdx = rbp + 0x250;                                            // 0x661d7f7  lea rdx,[rbp+0x250]
    rcx = rdi;                                                     // 0x661d7fe  mov rcx,rdi
    native::sub_a77be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661d801  call 0xA77BE0
    rdx = rbp + 0x250;                                            // 0x661d807  lea rdx,[rbp+0x250]
    r8 = rbp + 0x1C0;                                             // 0x661d80e  lea r8,[rbp+0x1C0]
    rcx = rdi;                                                     // 0x661d815  mov rcx,rdi
    native::sub_1771500(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x661d818  call 0x1771500

L_661d81e: // 0x661d81e..0x661d835
    rcx = q(rbp + 0x1C0);                                         // 0x661d81e  mov rcx,[rbp+0x1C0]
    if (rcx == 0) goto L_661d83b;                                  // 0x661d825..0x661d828  test rcx,rcx ; je short 0x661D83B
    rax = q(rcx);                                                  // 0x661d82a  mov rax,[rcx]
    rax = q(rax);                                                  // 0x661d82d  mov rax,[rax]
    rdx = 1;                                                       // 0x661d830  mov edx,1
    reinterpret_cast<void(*)(void*, uint32_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx)); // 0x661d835  call qword ptr [0xF99FFA0]

L_661d83b: // 0x661d83b..0x661d845
    rsi = q(rbp + 0x250);                                         // 0x661d83b  mov rsi,[rbp+0x250]
    if (rsi == 0) goto L_661d97c;                                  // 0x661d842..0x661d845  test rsi,rsi ; je 0x661D97C

L_661d84b: // 0x661d84b..0x661d895
    b(rsi + 0x10) = 1;                                            // 0x661d84b  mov byte ptr [rsi+0x10],1
    rax = q(rbp + 0x258);                                         // 0x661d84f  mov rax,[rbp+0x258]
    q(r12 + 0x38) = rsi;                                          // 0x661d856  mov [r12+0x38],rsi
    rdi = q(r12 + 0x40);                                          // 0x661d85b  mov rdi,[r12+0x40]
    q(r12 + 0x40) = rax;                                          // 0x661d860  mov [r12+0x40],rax
    if (rdi == 0) goto L_661d895;                                 // 0x661d865..0x661d868  test rdi,rdi ; je short 0x661D895
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661d895; // 0x661d86a..0x661d86e
    rax = q(rdi);                                                  // 0x661d870  mov rax,[rdi]
    rax = q(rax);                                                  // 0x661d873  mov rax,[rax]
    rcx = rdi;                                                     // 0x661d876  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d879  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661d895; // 0x661d87f..0x661d883
    rax = q(rdi);                                                  // 0x661d885  mov rax,[rdi]
    rax = q(rax + 8);                                              // 0x661d888  mov rax,[rax+8]
    rcx = rdi;                                                     // 0x661d88c  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d88f  call qword ptr [0xF99FFA0]

L_661d895: // 0x661d895..0x661d8d5
    rax = q(rbp + kFrame_661a770_c02_slot240);                   // 0x661d895  mov rax,[rbp+0x240]
    if (rax < 0x10) goto L_661d8da;                                // 0x661d89c..0x661d8a0  cmp rax,0x10 ; jb short 0x661D8DA
    rcx = q(rbp + kFrame_661a770_c02_slot228);                   // 0x661d8a2  mov rcx,[rbp+0x228]
    rdx = rax + 1;                                                 // 0x661d8a9  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_661d8d5;                             // 0x661d8ad..0x661d8b4  cmp rdx,0x1000 ; jb short 0x661D8D5
    r8 = q(rcx - 8);                                               // 0x661d8b6  mov r8,[rcx-8]
    rcx = rcx - 8;                                                 // 0x661d8ba  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                // 0x661d8be  sub rcx,r8
    if (rcx >= 0x20) goto L_661db44;                               // 0x661d8c1..0x661d8c5  cmp rcx,0x20 ; jae 0x661DB44
    rax = rax + 0x28;                                              // 0x661d8cb  add rax,0x28
    rdx = rax;                                                     // 0x661d8cf  mov rdx,rax
    rcx = r8;                                                      // 0x661d8d2  mov rcx,r8
L_661d8d5:                                                        // 0x661d8d5
    native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x661d8d5  call 0xE935700

L_661d8da: // 0x661d8da..0x661d8f8
    rdi = q(rbp + kFrame_661a770_c02_slot188);                   // 0x661d8da  mov rdi,[rbp+0x188]
    rax = rbp + kFrame_661a770_c02_slot180;                       // 0x661d8e1  lea rax,[rbp+0x180]
    q(rax) = 0; q(rax + 8) = 0;                                    // 0x661d8e8..0x661d8eb  xorps/movups
    if (rdi == 0) goto L_661c4c4;                                  // 0x661d8ee..0x661d8f8  test rdi,rdi ; je 0x661C4C4
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661d929; // 0x661d8fe..0x661d902
    rax = q(rdi);                                                  // 0x661d904  mov rax,[rdi]
    rax = q(rax);                                                  // 0x661d907  mov rax,[rax]
    rcx = rdi;                                                     // 0x661d90a  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d90d  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661d929; // 0x661d913..0x661d917
    rax = q(rdi);                                                  // 0x661d919  mov rax,[rdi]
    rax = q(rax + 8);                                              // 0x661d91c  mov rax,[rax+8]
    rcx = rdi;                                                     // 0x661d920  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d923  call qword ptr [0xF99FFA0]

L_661d929: // 0x661d929..0x661d93e
    rdi = q(rbp + kFrame_661a770_c02_slot188);                   // 0x661d929  mov rdi,[rbp+0x188]
    q(rbp + kFrame_661a770_c02_slot190) = 0;                      // 0x661d930  mov qword ptr [rbp+0x190],0
    if (rdi == 0) goto L_661c4c4;                                  // 0x661d93b..0x661d93e  test rdi,rdi ; je 0x661C4C4
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661c4c4; // 0x661d944..0x661d948
    rax = q(rdi);                                                  // 0x661d94e  mov rax,[rdi]
    rax = q(rax);                                                  // 0x661d951  mov rax,[rax]
    rcx = rdi;                                                     // 0x661d954  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d957  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661c4c4; // 0x661d95d..0x661d961
    rax = q(rdi);                                                  // 0x661d967  mov rax,[rdi]
    rax = q(rax + 8);                                              // 0x661d96a  mov rax,[rax+8]
    rcx = rdi;                                                     // 0x661d96e  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d971  call qword ptr [0xF99FFA0]
    goto L_661c4c4;                                                // 0x661d977  jmp 0x661C4C4

L_661d97c: // 0x661d97c..0x661d9bf
    rdi = q(rbp + 0x258);                                         // 0x661d97c  mov rdi,[rbp+0x258]
    if (rdi == 0) goto L_661d4af;                                  // 0x661d983..0x661d986  test rdi,rdi ; je 0x661D4AF
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_661d4af; // 0x661d98c..0x661d990
    rax = q(rdi);                                                  // 0x661d996  mov rax,[rdi]
    rax = q(rax);                                                  // 0x661d999  mov rax,[rax]
    rcx = rdi;                                                     // 0x661d99c  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d99f  call qword ptr [0xF99FFA0]
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_661d4af; // 0x661d9a5..0x661d9a9
    rax = q(rdi);                                                  // 0x661d9af  mov rax,[rdi]
    rax = q(rax + 8);                                              // 0x661d9b2  mov rax,[rax+8]
    rcx = rdi;                                                     // 0x661d9b6  mov rcx,rdi
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx)); // 0x661d9b9  call qword ptr [0xF99FFA0]
    goto L_661d4af;                                                // 0x661d9bf  jmp 0x661D4AF

L_661db44: // 0x661db44..0x661db57
    q(rsp + 0x20) = 0;                                            // 0x661db44  mov qword ptr [rsp+0x20],0
    rcx = 0; rdx = 0; r8 = 0; r9 = 0;                             // 0x661db4d..0x661db54
    reinterpret_cast<void(*)(void*,void*,void*,void*,void*)>(q(base + 0xF9A8C78))(nullptr,nullptr,nullptr,nullptr,reinterpret_cast<void*>(q(rsp+0x20))); // 0x661db57  call qword ptr [0xF9A8C78]

L_661dc02: // 0x661dc02..0x661dc13
    native::sub_75720();                                           // 0x661dc02  call 0x75720
    native::sub_75720();                                           // 0x661dc08  call 0x75720
    native::sub_75720();                                           // 0x661dc0e  call 0x75720

L_661dc14: // 0x661dc14..0x661dc45
    rcx = base + 0x129CFEAC;                                       // 0x661dc14  lea rcx,[0x129CFEAC]
    native::sub_e938cb0(reinterpret_cast<void*>(rcx));             // 0x661dc1b  call 0xE938CB0
    if (d(base + 0x129CFEAC) != 0xFFFFFFFFu) goto L_661c22f;      // 0x661dc20..0x661dc27  cmp dword ptr [0x129CFEAC],0xFFFFFFFF ; jne 0x661C22F
    rcx = base + 0x5AF5D60;                                        // 0x661dc2d  lea rcx,[0x5AF5D60]
    native::sub_e935740(reinterpret_cast<void*>(rcx));             // 0x661dc34  call 0xE935740
    rcx = base + 0x129CFEAC;                                       // 0x661dc39  lea rcx,[0x129CFEAC]
    native::sub_e938d70(reinterpret_cast<void*>(rcx));             // 0x661dc40  call 0xE938D70
    goto L_661c22f;                                                // 0x661dc45  jmp 0x661C22F

L_661dc4a: // 0x661dc4a..0x661dc7b
    rcx = base + 0x129CFEAC;                                       // 0x661dc4a  lea rcx,[0x129CFEAC]
    native::sub_e938cb0(reinterpret_cast<void*>(rcx));             // 0x661dc51  call 0xE938CB0
    if (d(base + 0x129CFEAC) != 0xFFFFFFFFu) goto L_661c3c3;      // 0x661dc56..0x661dc5d  cmp dword ptr [0x129CFEAC],0xFFFFFFFF ; jne 0x661C3C3
    rcx = base + 0x5AF5D60;                                        // 0x661dc63  lea rcx,[0x5AF5D60]
    native::sub_e935740(reinterpret_cast<void*>(rcx));             // 0x661dc6a  call 0xE935740
    rcx = base + 0x129CFEAC;                                       // 0x661dc6f  lea rcx,[0x129CFEAC]
    native::sub_e938d70(reinterpret_cast<void*>(rcx));             // 0x661dc76  call 0xE938D70
    goto L_661c3c3;                                                // 0x661dc7b  jmp 0x661C3C3

    // labels referenced but not defined in this chunk are out-of-range targets:
L_661c333: (void)0; // 0x661C333 (target outside this chunk)
L_661c4c4: (void)0; // 0x661C4C4 (target outside this chunk)
L_661d19d: (void)0; // 0x661D19D (target outside this chunk)
L_661d4af: (void)0; // 0x661D4AF (target outside this chunk)
L_661c22f: (void)0; // 0x661C22F (target outside this chunk)
L_661c3c3: (void)0; // 0x661C3C3 (target outside this chunk)
}

} // namespace framebuilder
} // namespace native