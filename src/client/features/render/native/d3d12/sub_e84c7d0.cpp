// LIFT 0xe84c7d0 size 0x62f 1.26.62.01 sub_e84c7d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e84c7d0.h"

namespace native::d3d12 {

namespace {

// The game's stack-cookie failure reporter (0xe951550): the epilogue calls it when the cookie
// check fails and then executes int3. A game function called by its exact start; the testing
// DLL forwards the name to the game's own code.
extern "C" void sub_e951550(std::uintptr_t cookie);

// One method of the device object at self+0x408, reached through its vtable. The exe performs
// every call as `call qword ptr [0xF99FFA0]` (the guard dispatch, a `jmp rax`): the target is
// the value in RAX, so the lift calls through that value with the same five arguments
// (RCX, RDX, R8, R9 and the stack slot at [rsp+0x20]).
using DeviceFn = void(__fastcall*)(void* device, void* a2, void* a3, void* a4, void* a5);

} // namespace

std::uint32_t sub_e84c7d0(void* selfParam) {
    std::uint8_t* const s = reinterpret_cast<std::uint8_t*>(selfParam);
    sub_e84c7d0_self& d = *reinterpret_cast<sub_e84c7d0_self*>(s);

    // The listing's registers (32-bit operations truncate and zero-extend, as in the asm).
    std::uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uint64_t r12 = 0, r13 = 0, r14 = 0, r15 = 0, rdi = 0, rbx = 0;
    std::uint32_t ecx = 0, ebp = 0, r10d = 0;
    std::uintptr_t stack_20 = 0;   // [rsp+0x20]: the fifth argument of every call

    // The argument blocks the device calls read (the listing writes them before the calls).
    std::uint8_t p1[0x24];         // rsp+0x78
    std::uint8_t p2[0x28];         // rsp+0x50
    std::uint8_t p3[0x20];         // rsp+0x28

    auto callDevice = [](std::uintptr_t fn, std::uintptr_t a1, std::uintptr_t a2,
                         std::uintptr_t a3, std::uintptr_t a4, std::uintptr_t a5) {
        reinterpret_cast<DeviceFn>(reinterpret_cast<void*>(fn))(
            reinterpret_cast<void*>(a1), reinterpret_cast<void*>(a2),
            reinterpret_cast<void*>(a3), reinterpret_cast<void*>(a4),
            reinterpret_cast<void*>(a5));
    };

    // 0xe84c7d0..0xe84c80a: prologue, stack cookie, early exit when both counts are zero.
    std::uintptr_t cookie = native::gameData<std::uintptr_t>(0x1230A0C0) ^ reinterpret_cast<std::uintptr_t>(&cookie);
    rax = d.field_0x41618C4;                               // mov eax,[rcx+0x41618C4]
    if (rax != 0)                                          // test eax,eax; jne
        goto B1;
    rax = d.field_0x41638C8;                               // mov eax,[rsi+0x41638C8]
    if (rax == 0)                                          // test eax,eax; je
        goto EPILOGUE;                                     // returns 0

B1: // 0xe84c810..0xe84c8b8
    d.field_0x415E690 = d.field_0x50;                      // mov eax,[rsi+0x50]; mov [rsi+0x415E690],eax
    {                                                      // mov eax,[rsi+0x415E684]; inc eax; xor edx,edx; div
        const std::uint32_t v = d.field_0x415E684 + 1;     // 32-bit inc wraps
        const std::uint32_t div = d.field_0x415E67C;
        d.field_0x415E684 = v % div;                       // edx -> [rsi+0x415E684]
        rax = v / div;                                     // eax = quotient
    }
    *reinterpret_cast<std::uint64_t*>(p1 + 0x00) = 0x100000027ULL;  // mov [rsp+0x78],0x100000027
    *reinterpret_cast<std::uint32_t*>(p1 + 0x08) = 0x1688;          // mov dword [rsp+0x80],0x1688
    *reinterpret_cast<std::uint64_t*>(p1 + 0x10) = 0;               // mov qword [rsp+0x88],0
    *reinterpret_cast<std::uint64_t*>(p1 + 0x1C) = 0x100000000ULL;  // mov [rsp+0x94],0x100000000
    *reinterpret_cast<std::uint64_t*>(p2 + 0x00) = rax;             // mov [rsp+0x50],rax
    *reinterpret_cast<std::uint64_t*>(p2 + 0x08) = 0;               // mov qword [rsp+0x58],0
    *reinterpret_cast<std::uint32_t*>(p2 + 0x14) = 0;               // mov dword [rsp+0x64],0
    *reinterpret_cast<std::uint64_t*>(p2 + 0x18) = 0;               // mov qword [rsp+0x68],0
    *reinterpret_cast<std::uint32_t*>(p2 + 0x20) = 1;               // mov dword [rsp+0x70],1
    rax = d.field_0x41618C4;                               // mov eax,[rsi+0x41618C4]
    if (rax == 0)                                          // test eax,eax; je
        goto B21;
    r12 = reinterpret_cast<std::uintptr_t>(s) + 0x9B2178;  // lea r12,[rsi+0x9B2178]
    r13 = reinterpret_cast<std::uintptr_t>(s) + 0x418E760; // lea r13,[rsi+0x418E760]
    ebp = 0;                                               // xor ebp,ebp
    rdi = reinterpret_cast<std::uintptr_t>(p1);            // lea rdi,[rsp+0x78]
    rbx = reinterpret_cast<std::uintptr_t>(p2);            // lea rbx,[rsp+0x50]
    goto B5;                                               // jmp 0xe84c926

B2: // 0xe84c8c0..0xe84c8d6
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    rax = d.field_0x415E678;                               // mov eax,[rsi+0x415E678]
    rax = (std::uint32_t)(rax * ecx);                      // imul eax,ecx
    rax = (std::uint32_t)(rax * d.field_0x415E684);        // imul eax,[rsi+0x415E684]
    rax = rax + d.field_0x415E698;                         // add rax,[rsi+0x415E698]

B3: // 0xe84c8dd..0xe84c90e
    r15 = (std::uint32_t)(r15 + 0x4000);                   // add r15d,0x4000
    r15 = (std::uint32_t)(r15 * ecx);                      // imul r15d,ecx
    r15 = r15 + rax;                                       // add r15,rax
    rcx = reinterpret_cast<std::uintptr_t>(d.field_0x408);                                   // mov rcx,[rsi+0x408]
    r14 = r14 + 0xF04E0;                                   // add r14,0xF04E0
    rax = *reinterpret_cast<std::uint64_t*>(rcx);          // mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x98);   // mov rax,[rax+0x98]
    stack_20 = r15;                                        // mov [rsp+0x20],r15
    r8 = 0;                                                // xor r8d,r8d
    r9 = r14;                                              // mov r9,r14
    callDevice(rax, rcx, rdx, r8, r9, stack_20);           // 0xe84c90e  call qword ptr [0xF99FFA0]

B4: // 0xe84c914..0xe84c920
    ebp++;                                                 // inc rbp
    rax = d.field_0x41618C4;                               // mov eax,[rsi+0x41618C4]
    if (ebp >= rax)                                        // cmp rbp,rax; jae
        goto B21;

B5: // 0xe84c926..0xe84c93b
    rax = d.field_0x415E6A8;                               // mov rax,[rsi+0x415E6A8]
    if (rax == 0)                                          // test rax,rax; je
        goto B6;
    r9 = d.field_0x415E68C;                                // mov r9d,[rsi+0x415E68C]
    goto B7;                                               // jmp 0xe84c95f

B6: // 0xe84c940..0xe84c958
    r9 = d.field_0x415E68C;                                // mov r9d,[rsi+0x415E68C]
    rax = d.field_0x415E678;                               // mov eax,[rsi+0x415E678]
    rax = (std::uint32_t)(rax * r9);                       // imul eax,r9d
    rax = (std::uint32_t)(rax * d.field_0x415E684);        // imul eax,[rsi+0x415E684]
    rax = rax + d.field_0x415E698;                         // add rax,[rsi+0x415E698]

B7: // 0xe84c95f..0xe84c9b7
    r15 = *reinterpret_cast<std::uint16_t*>(s + 0x41618C8 + ebp * 2);  // movzx r15d,word ptr [rsi+rbp*2+0x41618C8]
    r9 = (std::uint32_t)(r9 * r15);                        // imul r9d,r15d
    r9 = r9 + rax;                                         // add r9,rax
    r14 = (std::uint32_t)r15;                              // mov r14d,r15d
    r14 = (std::uint32_t)(r14 << 7);                       // shl r14d,7
    rax = *reinterpret_cast<std::uint32_t*>(r12 + r14 + 0x60);  // mov eax,[r12+r14+0x60]
    rax = rax >> 2;                                        // shr eax,2
    *reinterpret_cast<std::uint32_t*>(p1 + 0x18) = (std::uint32_t)rax;  // mov [rsp+0x90],eax
    rcx = reinterpret_cast<std::uintptr_t>(d.field_0x408);                                   // mov rcx,[rsi+0x408]
    rdx = *reinterpret_cast<std::uint64_t*>(r12 + r14);    // mov rdx,[r12+r14]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);          // mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x90);   // mov rax,[rax+0x90]
    r8 = rdi;                                              // mov r8,rdi
    callDevice(rax, rcx, rdx, r8, r9, stack_20);           // 0xe84c99d  call qword ptr [0xF99FFA0]
    rax = d.field_0x415E6A8;                               // mov rax,[rsi+0x415E6A8]
    if (rax == 0)                                          // test rax,rax; je
        goto B8;
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    goto B9;                                               // jmp 0xe84c9dd

B8: // 0xe84c9c0..0xe84c9d6
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    rax = d.field_0x415E678;                               // mov eax,[rsi+0x415E678]
    rax = (std::uint32_t)(rax * ecx);                      // imul eax,ecx
    rax = (std::uint32_t)(rax * d.field_0x415E684);        // imul eax,[rsi+0x415E684]
    rax = rax + d.field_0x415E698;                         // add rax,[rsi+0x415E698]

B9: // 0xe84c9dd..0xe84ca32
    r14 = r14 + r12;                                       // add r14,r12
    r8 = (std::uint32_t)(r15 + 0x8000);                    // lea r8d,[r15+0x8000]
    r8 = (std::uint32_t)(r8 * ecx);                        // imul r8d,ecx
    r8 = r8 + rax;                                         // add r8,rax
    rax = *reinterpret_cast<std::uint32_t*>(r14 + 0x60);   // mov eax,[r14+0x60]
    rax = rax >> 2;                                        // shr eax,2
    *reinterpret_cast<std::uint32_t*>(p2 + 0x10) = (std::uint32_t)rax;  // mov [rsp+0x60],eax
    rcx = reinterpret_cast<std::uintptr_t>(d.field_0x408);                                   // mov rcx,[rsi+0x408]
    rdx = *reinterpret_cast<std::uint64_t*>(r14);          // mov rdx,[r14]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);          // mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x98);   // mov rax,[rax+0x98]
    stack_20 = r8;                                         // mov [rsp+0x20],r8
    r8 = 0;                                                // xor r8d,r8d
    r9 = rbx;                                              // mov r9,rbx
    callDevice(rax, rcx, rdx, r8, r9, stack_20);           // 0xe84ca18  call qword ptr [0xF99FFA0]
    rax = d.field_0x415E6A8;                               // mov rax,[rsi+0x415E6A8]
    if (rax == 0)                                          // test rax,rax; je
        goto B10;
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    goto B11;                                              // jmp 0xe84ca5d

B10: // 0xe84ca40..0xe84ca56
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    rax = d.field_0x415E678;                               // mov eax,[rsi+0x415E678]
    rax = (std::uint32_t)(rax * ecx);                      // imul eax,ecx
    rax = (std::uint32_t)(rax * d.field_0x415E684);        // imul eax,[rsi+0x415E684]
    rax = rax + d.field_0x415E698;                         // add rax,[rsi+0x415E698]

B11: // 0xe84ca5d..0xe84caae
    rdx = r15;                                             // mov edx,r15d
    r14 = rdx * 0x78 + r13;                                // imul r14,rdx,0x78; add r14,r13
    r9 = (std::uint32_t)(r15 + 0x1000);                    // lea r9d,[r15+0x1000]
    r9 = (std::uint32_t)(r9 * ecx);                        // imul r9d,ecx
    r9 = r9 + rax;                                         // add r9,rax
    rcx = reinterpret_cast<std::uintptr_t>(d.field_0x408);                                   // mov rcx,[rsi+0x408]
    r8 = r14 + 0x4B8;                                      // lea r8,[r14+0x4B8]
    rdx = *reinterpret_cast<std::uint64_t*>(r14 + 0x4B0);  // mov rdx,[r14+0x4B0]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);          // mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x90);   // mov rax,[rax+0x90]
    callDevice(rax, rcx, rdx, r8, r9, stack_20);           // 0xe84ca94  call qword ptr [0xF99FFA0]
    rax = d.field_0x415E6A8;                               // mov rax,[rsi+0x415E6A8]
    if (rax == 0)                                          // test rax,rax; je
        goto B12;
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    goto B13;                                              // jmp 0xe84cacd

B12: // 0xe84cab0..0xe84cac6
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    rax = d.field_0x415E678;                               // mov eax,[rsi+0x415E678]
    rax = (std::uint32_t)(rax * ecx);                      // imul eax,ecx
    rax = (std::uint32_t)(rax * d.field_0x415E684);        // imul eax,[rsi+0x415E684]
    rax = rax + d.field_0x415E698;                         // add rax,[rsi+0x415E698]

B13: // 0xe84cacd..0xe84cb1c
    r8 = (std::uint32_t)(r15 + 0x6000);                    // lea r8d,[r15+0x6000]
    r8 = (std::uint32_t)(r8 * ecx);                        // imul r8d,ecx
    r8 = r8 + rax;                                         // add r8,rax
    rcx = reinterpret_cast<std::uintptr_t>(d.field_0x408);                                   // mov rcx,[rsi+0x408]
    r9 = r14 + 0x4E0;                                      // lea r9,[r14+0x4E0]
    rdx = *reinterpret_cast<std::uint64_t*>(r14 + 0x4B0);  // mov rdx,[r14+0x4B0]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);          // mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x98);   // mov rax,[rax+0x98]
    stack_20 = r8;                                         // mov [rsp+0x20],r8
    r8 = 0;                                                // xor r8d,r8d
    callDevice(rax, rcx, rdx, r8, r9, stack_20);           // 0xe84cb02  call qword ptr [0xF99FFA0]
    rax = d.field_0x415E6A8;                               // mov rax,[rsi+0x415E6A8]
    if (rax == 0)                                          // test rax,rax; je
        goto B14;
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    goto B15;                                              // jmp 0xe84cb3d

B14: // 0xe84cb20..0xe84cb36
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    rax = d.field_0x415E678;                               // mov eax,[rsi+0x415E678]
    rax = (std::uint32_t)(rax * ecx);                      // imul eax,ecx
    rax = (std::uint32_t)(rax * d.field_0x415E684);        // imul eax,[rsi+0x415E684]
    rax = rax + d.field_0x415E698;                         // add rax,[rsi+0x415E698]

B15: // 0xe84cb3d..0xe84cb84
    r9 = (std::uint32_t)(r15 + 0x5000);                    // lea r9d,[r15+0x5000]
    r9 = (std::uint32_t)(r9 * ecx);                        // imul r9d,ecx
    r9 = r9 + rax;                                         // add r9,rax
    rcx = reinterpret_cast<std::uintptr_t>(d.field_0x408);                                   // mov rcx,[rsi+0x408]
    r8 = r14 + 0x1684B8;                                   // lea r8,[r14+0x1684B8]
    rdx = *reinterpret_cast<std::uint64_t*>(r14 + 0x1684B0);   // mov rdx,[r14+0x1684B0]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);          // mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x90);   // mov rax,[rax+0x90]
    callDevice(rax, rcx, rdx, r8, r9, stack_20);           // 0xe84cb6a  call qword ptr [0xF99FFA0]
    rax = d.field_0x415E6A8;                               // mov rax,[rsi+0x415E6A8]
    if (rax == 0)                                          // test rax,rax; je
        goto B16;
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    goto B17;                                              // jmp 0xe84cbad

B16: // 0xe84cb90..0xe84cba6
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    rax = d.field_0x415E678;                               // mov eax,[rsi+0x415E678]
    rax = (std::uint32_t)(rax * ecx);                      // imul eax,ecx
    rax = (std::uint32_t)(rax * d.field_0x415E684);        // imul eax,[rsi+0x415E684]
    rax = rax + d.field_0x415E698;                         // add rax,[rsi+0x415E698]

B17: // 0xe84cbad..0xe84cc08
    r8 = (std::uint32_t)(r15 + 0x7000);                    // lea r8d,[r15+0x7000]
    r8 = (std::uint32_t)(r8 * ecx);                        // imul r8d,ecx
    r8 = r8 + rax;                                         // add r8,rax
    rcx = reinterpret_cast<std::uintptr_t>(d.field_0x408);                                   // mov rcx,[rsi+0x408]
    r9 = r14 + 0x1684E0;                                   // lea r9,[r14+0x1684E0]
    rdx = *reinterpret_cast<std::uint64_t*>(r14 + 0x1684B0);   // mov rdx,[r14+0x1684B0]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);          // mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x98);   // mov rax,[rax+0x98]
    stack_20 = r8;                                         // mov [rsp+0x20],r8
    r8 = 0;                                                // xor r8d,r8d
    callDevice(rax, rcx, rdx, r8, r9, stack_20);           // 0xe84cbe2  call qword ptr [0xF99FFA0]
    rdx = *reinterpret_cast<std::uint64_t*>(r14 + 0x784B0);    // mov rdx,[r14+0x784B0]
    if (rdx == 0)                                          // test rdx,rdx; je
        goto B20;
    rax = d.field_0x415E6A8;                               // mov rax,[rsi+0x415E6A8]
    if (rax == 0)                                          // test rax,rax; je
        goto B18;
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    goto B19;                                              // jmp 0xe84cc2d

B18: // 0xe84cc10..0xe84cc26
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    rax = d.field_0x415E678;                               // mov eax,[rsi+0x415E678]
    rax = (std::uint32_t)(rax * ecx);                      // imul eax,ecx
    rax = (std::uint32_t)(rax * d.field_0x415E684);        // imul eax,[rsi+0x415E684]
    rax = rax + d.field_0x415E698;                         // add rax,[rsi+0x415E698]

B19: // 0xe84cc2d..0xe84cc5b
    r8 = (std::uint32_t)(r15 + 0x2000);                    // lea r8d,[r15+0x2000]
    r8 = (std::uint32_t)(r8 * ecx);                        // imul r8d,ecx
    r8 = r8 + rax;                                         // add r8,rax
    rcx = reinterpret_cast<std::uintptr_t>(d.field_0x408);                                   // mov rcx,[rsi+0x408]
    r9 = r14 + 0x784E0;                                    // lea r9,[r14+0x784E0]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);          // mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x98);   // mov rax,[rax+0x98]
    stack_20 = r8;                                         // mov [rsp+0x20],r8
    r8 = 0;                                                // xor r8d,r8d
    callDevice(rax, rcx, rdx, r8, r9, stack_20);           // 0xe84cc5b  call qword ptr [0xF99FFA0]

B20: // 0xe84cc61..0xe84cc87
    rdx = *reinterpret_cast<std::uint64_t*>(r14 + 0xF04B0);    // mov rdx,[r14+0xF04B0]
    if (rdx == 0)                                          // test rdx,rdx; je
        goto B4;
    rax = d.field_0x415E6A8;                               // mov rax,[rsi+0x415E6A8]
    if (rax == 0)                                          // test rax,rax; je
        goto B2;
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    goto B3;                                               // jmp 0xe84c8dd

B21: // 0xe84cc8c..0xe84ccd4
    *reinterpret_cast<std::uint64_t*>(p3 + 0x00) = 0x100000000ULL;  // mov [rsp+0x28],0x100000000
    *reinterpret_cast<std::uint32_t*>(p3 + 0x08) = 0x1688;          // mov dword [rsp+0x30],0x1688
    *reinterpret_cast<std::uint64_t*>(p3 + 0x10) = 0;               // mov qword [rsp+0x38],0
    *reinterpret_cast<std::uint32_t*>(p3 + 0x1C) = 2;               // mov qword [rsp+0x44],2
    rax = d.field_0x41638C8;                               // mov eax,[rsi+0x41638C8]
    if (rax == 0)                                          // test eax,eax; je
        goto B25;
    rbx = reinterpret_cast<std::uintptr_t>(s) + 0x93A178;  // lea rbx,[rsi+0x93A178]
    r14 = 0;                                               // xor r14d,r14d
    rdi = reinterpret_cast<std::uintptr_t>(p3);            // lea rdi,[rsp+0x28]
    goto B24;                                              // jmp 0xe84cd4e

B22: // 0xe84cce0..0xe84ccf6
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    rax = d.field_0x415E678;                               // mov eax,[rsi+0x415E678]
    rax = (std::uint32_t)(rax * ecx);                      // imul eax,ecx
    rax = (std::uint32_t)(rax * d.field_0x415E684);        // imul eax,[rsi+0x415E684]
    rax = rax + d.field_0x415E698;                         // add rax,[rsi+0x415E698]

B23: // 0xe84ccfd..0xe84cd4c
    r9 = *reinterpret_cast<std::uint16_t*>(s + 0x41638CC + r14 * 2);  // movzx r9d,word ptr [rsi+r14*2+0x41638CC]
    rdx = r9 * 0x78;                                       // imul rdx,r9,0x78
    r9 = (std::uint32_t)(r9 + 0x3000);                     // add r9d,0x3000
    r9 = (std::uint32_t)(r9 * ecx);                        // imul r9d,ecx
    r9 = r9 + rax;                                         // add r9,rax
    rax = *reinterpret_cast<std::uint32_t*>(rbx + rdx + 0x60);  // mov eax,[rbx+rdx+0x60]
    rax = rax >> 1;                                        // shr eax,1
    *reinterpret_cast<std::uint32_t*>(p3 + 0x18) = (std::uint32_t)rax;  // mov [rsp+0x40],eax
    rcx = reinterpret_cast<std::uintptr_t>(d.field_0x408);                                   // mov rcx,[rsi+0x408]
    rdx = *reinterpret_cast<std::uint64_t*>(rbx + rdx);    // mov rdx,[rbx+rdx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);          // mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x90);   // mov rax,[rax+0x90]
    r8 = rdi;                                              // mov r8,rdi
    callDevice(rax, rcx, rdx, r8, r9, stack_20);           // 0xe84cd3a  call qword ptr [0xF99FFA0]
    r14++;                                                 // inc r14
    rax = d.field_0x41638C8;                               // mov eax,[rsi+0x41638C8]
    if (r14 >= rax)                                        // cmp r14,rax; jae
        goto B25;

B24: // 0xe84cd4e..0xe84cd60
    rax = d.field_0x415E6A8;                               // mov rax,[rsi+0x415E6A8]
    if (rax == 0)                                          // test rax,rax; je
        goto B22;
    ecx = d.field_0x415E68C;                               // mov ecx,[rsi+0x415E68C]
    goto B23;                                              // jmp 0xe84ccfd

B25: // 0xe84cd62..0xe84cdbd
    rdx = d.field_0x415E678;                               // mov edx,[rsi+0x415E678]
    r8 = d.field_0x415E68C;                                // mov r8d,[rsi+0x415E68C]
    r8 = (std::uint32_t)(r8 * rdx);                        // imul r8d,edx
    r8 = (std::uint32_t)(r8 * d.field_0x415E684);          // imul r8d,[rsi+0x415E684]
    r8 = r8 + d.field_0x415E698;                           // add r8,[rsi+0x415E698]
    rcx = reinterpret_cast<std::uintptr_t>(d.field_0x408);                                   // mov rcx,[rsi+0x408]
    r10d = d.field_0x415E688;                              // mov r10d,[rsi+0x415E688]
    r9 = d.field_0x415E6A8;                                // mov r9,[rsi+0x415E6A8]
    if (r9 == 0)                                           // test r9,r9; cmove r9,r8
        r9 = r8;
    rax = *reinterpret_cast<std::uint64_t*>(rcx);          // mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0xC0);   // mov rax,[rax+0xC0]
    stack_20 = r10d;                                       // mov [rsp+0x20],r10d
    callDevice(rax, rcx, rdx, r8, r9, stack_20);           // 0xe84cdad  call qword ptr [0xF99FFA0]
    rax = 0;                                               // xor eax,eax
    d.field_0x41618C4 = 0;                                 // xchg [rsi+0x41618C4],eax
    rax = d.field_0x41638C8;                               // xor eax,eax; xchg [rsi+0x41638C8],eax
    d.field_0x41638C8 = 0;

EPILOGUE: // 0xe84cdc3..0xe84cded (cookie ok) / 0xe84cdee..0xe84cdfe (cookie fail)
    if (native::gameData<std::uintptr_t>(0x1230A0C0) != (cookie ^ reinterpret_cast<std::uintptr_t>(&cookie)))
        sub_e951550(cookie);                               // 0xe84cdf9  call 0xE951550 ; int3
    return (std::uint32_t)rax;
}

// Layout assertions (mirrored from sub_e84c7d0.h for liftcheck)
static_assert(offsetof(sub_e84c7d0_self, field_0x408) == 0x408, "e84c7d0: field_0x408 at +0x408");
static_assert(offsetof(sub_e84c7d0_self, field_0x50) == 0x50, "e84c7d0: field_0x50 at +0x50");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E678) == 0x415E678, "e84c7d0: field_0x415E678 at +0x415E678");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E67C) == 0x415E67C, "e84c7d0: field_0x415E67C at +0x415E67C");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E684) == 0x415E684, "e84c7d0: field_0x415E684 at +0x415E684");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E688) == 0x415E688, "e84c7d0: field_0x415E688 at +0x415E688");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E68C) == 0x415E68C, "e84c7d0: field_0x415E68C at +0x415E68C");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E690) == 0x415E690, "e84c7d0: field_0x415E690 at +0x415E690");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E698) == 0x415E698, "e84c7d0: field_0x415E698 at +0x415E698");
static_assert(offsetof(sub_e84c7d0_self, field_0x415E6A8) == 0x415E6A8, "e84c7d0: field_0x415E6A8 at +0x415E6A8");
static_assert(offsetof(sub_e84c7d0_self, field_0x41618C4) == 0x41618C4, "e84c7d0: field_0x41618C4 at +0x41618C4");
static_assert(offsetof(sub_e84c7d0_self, field_0x41618C8) == 0x41618C8, "e84c7d0: field_0x41618C8 at +0x41618C8");
static_assert(offsetof(sub_e84c7d0_self, field_0x41638C8) == 0x41638C8, "e84c7d0: field_0x41638C8 at +0x41638C8");
static_assert(offsetof(sub_e84c7d0_self, field_0x41638CC) == 0x41638CC, "e84c7d0: field_0x41638CC at +0x41638CC");
static_assert(sizeof(sub_e84c7d0_self) >= 0x41638CE, "e84c7d0: layout spans at least 0x41638CE bytes");

// Verbatim log of every call instruction in [0xe84c7d0, 0xe84cdff) (rdis dis output, two spaces after address):
#if 0
0xe84c90e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe84c99d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe84ca18  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe84ca94  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe84cb02  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe84cb6a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe84cbe2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe84cc5b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe84cd3a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe84cdad  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe84cdf9  call 0xE951550                                ; -> sub_e951550
#endif

LIFT_FN(sub_e84c7d0, "sub_e84c7d0", 0xe84c7d0, sub_e84c7d0, nullptr);

} // namespace native::d3d12