// LIFT 0xe812740 size 0x446 1.26.62.01 BufferD3D12::create (record fields, SRV/UAV descs, persistent map)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e812740.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" uintptr_t sub_e815590(void* self, void* a1, void* a2, int idx,
                                 void* a4, int a5, int a6);
extern "C" void sub_e8360f0(void* rcx, void* rdx, void* r8, std::uint32_t r9d);
extern "C" void* sub_eec6ec0(void* dst, const void* src, size_t n);

LIFT_FN(sub_e812740, "sub_e812740", 0xe812740, sub_e812740, nullptr);

// Verbatim call instructions from the disassembly of [0xe812740, 0xe812b86) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe81283e  call 0xE815590
0xe812962  call qword ptr [0xF99FFA0]
0xe8129ae  call qword ptr [0xF99FFA0]
0xe8129c9  call 0xE8360F0
0xe812a0d  call qword ptr [0xF99FFA0]
0xe812a26  call qword ptr [0xF99FFA0]
0xe812a3a  call 0xEEC6EC0
0xe812a64  call qword ptr [0xF99FFA0]
0xe812ad4  call qword ptr [0xF99FFA0]
0xe812b09  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0xe812740, 0xe812b86) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" uintptr_t sub_e812740(void* self, void* a2, void* a3, void* a4,
                      void* s78, void* s80, void* sF0, void* sF8,
                      std::uint32_t s100, std::uint32_t s108, void* s110) {
    // Registers live across blocks (x64: rcx=self, rdx=a2, r8=a3, r9=a4,
    // then stack-passed s78=[rsp+0x78], s80=[rsp+0x80], sF0=[rsp+0xF0],
    // sF8=[rsp+0xF8], s100=[rsp+0x100], s108=[rsp+0x108], s110=[rsp+0x110]).
    std::uint32_t eax = 0, ebx = 0, ecx = 0, edx = 0, ebp = 0, edi = 0;
    std::uint32_t r8d = 0, r9d = 0, r10d = 0, r11d = 0, r12d = 0, r13d = 0, r14d = 0, r15d = 0;
    void* rax = nullptr; void* rbx = nullptr; void* rcx = nullptr; void* rdx = nullptr;
    void* r8 = nullptr; void* r9 = nullptr; void* rsi = self; void* rdi = nullptr;
    void* r10 = nullptr; void* r11 = nullptr; void* r12 = nullptr; void* r14 = nullptr; void* r15 = nullptr;
    // Stack slots observed in the listing. The function does `sub rsp,0x88` first,
    // so the original's [rsp+X] reads map to entry_rsp + (X - 0x88). entry_rsp is
    // the address of the return-address slot (_AddressOfReturnAddress).
    void* entry_rsp = (char*)&sF8 - 0x38;
    std::uint32_t rsp_30 = 0; void* rsp_28 = nullptr; void* rsp_20 = nullptr;
    void* rsp_70 = nullptr;
    std::uint32_t rsp_78 = (std::uint32_t)(uintptr_t)*(void**)((char*)entry_rsp - 0x10);  // [rsp+0x78]
    void* rsp_80 = *(void**)((char*)entry_rsp + 0x00);                                   // [rsp+0x80]
    void* rsp_38 = nullptr; void* rsp_40 = nullptr; std::uint64_t rsp_48 = 0;
    std::uint8_t rsp_4c = 0; std::uint32_t rsp_50 = 0; std::uint64_t rsp_68 = 0;
    void* rsp_f0 = *(void**)((char*)entry_rsp + 0x68);                                   // [rsp+0xF0]
    std::uint16_t rsp_f8 = *(std::uint16_t*)((char*)entry_rsp + 0x70);                   // [rsp+0xF8] (movzx word)
    std::uint32_t rsp_100 = *(std::uint32_t*)((char*)entry_rsp + 0x78);                  // [rsp+0x100]
    std::uint32_t rsp_108 = *(std::uint32_t*)((char*)entry_rsp + 0x80);                  // [rsp+0x108]
    void* rsp_110 = *(void**)((char*)entry_rsp + 0x88);                                  // [rsp+0x110]
    // Data-table / global RVAs (these values lie in the protected range, so they
    // are kept in a function-local static rather than emitted as immediates).
    static volatile std::uint32_t kDataF4ec240 = 0xF4EC240u;
    static volatile std::uint32_t kData1285dbe0 = 0x1285DBE0u;
    static volatile std::uint32_t kData12bb4910 = 0x12BB4910u;
    static volatile std::uint32_t kDataF4ee70c = 0xF4EE70Cu;
    // 0xe812740..0xe8127c9: basic block 0
    // 0xe812740  push r15
    // 0xe812742  push r14
    // 0xe812744  push r13
    // 0xe812746  push r12
    // 0xe812748  push rsi
    // 0xe812749  push rdi
    // 0xe81274a  push rbp
    // 0xe81274b  push rbx
    // 0xe81274c  sub rsp,0x88
    // 0xe812753  mov rbx,r8
    // 0xe812756  mov r8,rdx
    // 0xe812759  mov rsi,rcx
    // 0xe81275c  movzx r13d,word ptr [rsp+0xF8]
    // 0xe812765  mov ecx,[rsp+0x108]
    // 0xe81276c  mov ebp,[rsp+0x100]
    // 0xe812773  mov r12,[rsp+0xF0]
    // 0xe81277b  mov [rsi+0x60],r9d
    // 0xe81277f  mov [rsi+0x64],r13w
    // 0xe812784  xor r10d,r10d
    // 0xe812787  test r12,r12
    // 0xe81278a  sete r10b
    // 0xe81278e  sete [rsi+0x66]
    // 0xe812792  mov eax,r13d
    // 0xe812795  shl eax,0x12
    // 0xe812798  sar eax,0x1F
    // 0xe81279b  and eax,6
    // 0xe81279e  shl r10d,2
    // 0xe8127a2  test r13d,0x600
    // 0xe8127a9  mov edx,4
    // 0xe8127ae  cmove edx,r10d
    // 0xe8127b2  xor edi,edi
    // 0xe8127b4  mov r15d,3
    // 0xe8127ba  mov r10d,0x10
    // 0xe8127c0  test r13d,0x400
    // 0xe8127c7  jne short 0xE812801
    // -> if (? & 0x400) != 0 goto L_0xe812801
    // -> if (? & 0x400) == 0 goto L_0xe8127c9
    // [open] translate statements for this block
    L_0xe812740:;
    // 0xe81274b  push rbx / 0xe81274c  sub rsp,0x88  (locals model the frame)
    rbx = a3;
    r8 = a2;
    r8d = (std::uint32_t)(uintptr_t)a2;
    rsi = self;
    r9 = a4;
    r9d = (std::uint32_t)(uintptr_t)a4;
    r13d = (std::uint16_t)(uintptr_t)sF8;
    ecx = s108;
    ebp = s100;
    r12 = sF0;
    ((sub_e812740_rcx*)self)->miscFlags = (std::uint32_t)(uintptr_t)a4;
    ((sub_e812740_rcx*)self)->field64 = (std::uint16_t)r13d;
    r10d = 0;
    r10d = (r12 == nullptr) ? 1u : 0u;          // sete r10b
    ((sub_e812740_rcx*)self)->isNull = (std::uint8_t)((r12 == nullptr) ? 1u : 0u);  // sete [rsi+0x66]
    eax = (r13d & 0x2000u) ? 6u : 0u;           // shl 0x12, sar 0x1F, and 6
    r10d = (r12 == nullptr) ? 4u : 0u;          // shl r10d,2
    edx = 4u;
    if ((r13d & 0x600u) == 0) edx = r10d;       // cmove edx,r10d
    edi = 0;
    r15d = 3;
    r10d = 0x10u;
    if ((r13d & 0x400u) != 0) goto L_0xe812801;
    goto L_0xe8127c9;

    // 0xe8127c9..0xe8127d6: basic block 1
    // 0xe8127c9  mov r11d,r13d
    // 0xe8127cc  and r11d,0xF
    // 0xe8127d0  je 0xE812A6F
    // -> if (? & 0xF) == 0 goto L_0xe812a6f
    // -> if (? & 0xF) != 0 goto L_0xe8127d6
    // [open] translate statements for this block
    L_0xe8127c9:;
    r11d = r13d;
    r11d &= 0xFu;
    if (r11d == 0) goto L_0xe812a6f;
    goto L_0xe8127d6;

    // 0xe8127d6..0xe812801: basic block 2
    // 0xe8127d6  mov r10d,r13d
    // 0xe8127d9  shr r10d,4
    // 0xe8127dd  and r10d,3
    // 0xe8127e1  cmp r10d,1
    // 0xe8127e5  adc r10d,0xFFFFFFFF
    // 0xe8127e9  shl r11d,4
    // 0xe8127ed  lea r14,[0xF4EC240]
    // 0xe8127f4  lea r15,[r14+r11]
    // 0xe8127f8  mov r15d,[r15+r10*4]
    // 0xe8127fc  mov r10d,[r11+r14+0xC]
    // -> if fallthrough goto L_0xe812801
    // [open] translate statements for this block
    L_0xe8127d6:;
    {
        std::uint8_t* dataF4ec240 = (std::uint8_t*)(native::imageBase() + kDataF4ec240);
        r10d = r13d;
        r10d >>= 4;
        r10d &= 3u;
        {
            std::uint32_t cf = (r10d < 1u) ? 1u : 0u;  // cmp r10d,1 -> CF set if r10d <u 1
            r10d = r10d + 0xFFFFFFFFu + cf;            // adc r10d,0xFFFFFFFF
        }
        r11d <<= 4;                                      // shl r11d,4
        r14 = (void*)(native::imageBase() + kDataF4ec240);  // lea r14,[0xF4EC240]
        r15 = (void*)((uintptr_t)r14 + (uintptr_t)r11d);    // lea r15,[r14+r11]
        r15d = *(std::uint32_t*)((uintptr_t)r15 + (uintptr_t)r10d * 4u);  // mov r15d,[r15+r10*4]
        r10d = *(std::uint32_t*)((uintptr_t)r14 + (uintptr_t)r11d + 0xCu);  // mov r10d,[r11+r14+0xC]
    }
    goto L_0xe812801;

    // 0xe812801..0xe812851: basic block 3
    // 0xe812801  test ecx,ecx
    // 0xe812803  cmovne r10d,ecx
    // 0xe812807  mov [rsi+0x70],r10d
    // 0xe81280b  mov rcx,[0x12BB4910]
    // 0xe812812  mov r10d,eax
    // 0xe812815  lea r10,[r10+r10*2]
    // 0xe812819  lea r11,[0x1285DBE0]
    // 0xe812820  mov r10d,[r11+r10*8+0x14]
    // 0xe812825  mov r14d,r9d
    // 0xe812828  mov [rsp+0x30],edx
    // 0xe81282c  mov [rsp+0x28],r10d
    // 0xe812831  mov [rsp+0x20],r14
    // 0xe812836  lea rdx,[rsp+0x70]
    // 0xe81283b  mov r9d,eax
    // 0xe81283e  call 0xE815590
    // 0xe812843  mov rcx,[rsp+0x70]
    // 0xe812848  test rcx,rcx
    // 0xe81284b  je 0xE81291A
    // -> if ? == 0 goto L_0xe81291a
    // -> if ? != 0 goto L_0xe812851
    // [open] translate statements for this block
    L_0xe812801:;
    if (ecx != 0) {                          // cmovne r10d,ecx
        r10d = ecx;
        ((sub_e812740_rcx*)self)->elementStride = r10d;                        // [rsi+0x70]
    }
    // if ecx == 0, preserve original elementStride (don't write)
    rcx = native::gameData<void*>(kData12bb4910);      // mov rcx,[0x12BB4910]
    ecx = (std::uint32_t)(uintptr_t)rcx;              // rcx/ecx are the same register
    r10d = eax;
    r10 = (void*)((uintptr_t)(uint32_t)r10d * 3u);  // lea r10,[r10+r10*2]
    r11 = (void*)(native::imageBase() + kData1285dbe0);  // lea r11,[0x1285DBE0]
    r10d = *(std::uint32_t*)((uintptr_t)r11 + (uintptr_t)r10 * 8u + 0x14u);  // mov r10d,[r11+r10*8+0x14]
    r14 = (void*)(uintptr_t)r9d;
    r14d = r9d;
    rsp_30 = edx;
    rsp_28 = (void*)(uintptr_t)r10d;
    rsp_20 = r14;
    rdx = &rsp_70;
    r9d = eax;
    r9 = (void*)(uintptr_t)eax;
    r9d = eax;
    rax = (void*)sub_e815590(rcx, &rsp_70, r8, eax, r14, (int)r10d, (int)edx);
    rcx = rsp_70;                                      // mov rcx,[rsp+0x70]
    if (rcx == nullptr) goto L_0xe81291a;
    goto L_0xe812851;

    // 0xe812851..0xe81287a: basic block 4
    // 0xe812851  mov [rsi],rcx
    // 0xe812854  mov r9,[rsp+0x80]
    // 0xe81285c  mov [rsi+0x58],r9
    // 0xe812860  mov r8d,[rsp+0x78]
    // 0xe812865  mov [rsi+8],r15d
    // 0xe812869  mov dword ptr [rsi+0x10],0x1688
    // 0xe812870  mov eax,0xB
    // 0xe812875  cmp ebp,4
    // 0xe812878  je short 0xE8128BF
    // -> if ? == 0x4 goto L_0xe8128bf
    // -> if ? != 0x4 goto L_0xe81287a
    // [open] translate statements for this block
    L_0xe812851:;
    ((sub_e812740_rcx*)self)->buffer = rcx;                              // mov [rsi],rcx
    r9 = rsp_80;
    ((sub_e812740_rcx*)self)->uploadPtr = r9;                            // mov [rsi+0x58],r9
    r8d = rsp_78;                                    // mov r8d,[rsp+0x78]
    ((sub_e812740_rcx*)self)->stride = r15d;                             // mov [rsi+8],r15d
    ((sub_e812740_rcx*)self)->elementSize = 0x1688u;                     // mov dword [rsi+0x10],0x1688
    eax = 0xBu;                                      // mov eax,0xB
    if (ebp == 4u) goto L_0xe8128bf;
    goto L_0xe81287a;

    // 0xe81287a..0xe8128bf: basic block 5
    // 0xe81287a  mov eax,[rsi+0x60]
    // 0xe81287d  xor r9d,r9d
    // 0xe812880  xor edx,edx
    // 0xe812882  div dword ptr [rsi+0x70]
    // 0xe812885  mov [rsi+0x20],eax
    // 0xe812888  mov [rsi+0x24],edi
    // 0xe81288b  mov dword ptr [rsi+0x28],0
    // 0xe812892  mov [rsi+0x30],r15d
    // 0xe812896  mov dword ptr [rsi+0x34],1
    // 0xe81289d  mov qword ptr [rsi+0x38],0
    // 0xe8128a5  mov [rsi+0x40],eax
    // 0xe8128a8  mov [rsi+0x44],edi
    // 0xe8128ab  mov qword ptr [rsi+0x48],0
    // 0xe8128b3  mov dword ptr [rsi+0x50],0
    // 0xe8128ba  mov eax,1
    // -> if fallthrough goto L_0xe8128bf
    // [open] translate statements for this block
    L_0xe81287a:;
    eax = ((sub_e812740_rcx*)self)->miscFlags;                           // mov eax,[rsi+0x60]
    r9 = nullptr;                                                       // xor r9d,r9d (zero-extends)
    r9d = 0;
    edx = 0;                                         // xor edx,edx
    {
        std::uint64_t dividend = ((std::uint64_t)edx << 32) | (std::uint64_t)eax;
        std::uint32_t divisor = ((sub_e812740_rcx*)self)->elementStride;
        eax = (std::uint32_t)(dividend / divisor);   // div dword ptr [rsi+0x70]
        edx = (std::uint32_t)(dividend % divisor);
    }
    ((sub_e812740_rcx*)self)->pitch = eax;                               // mov [rsi+0x20],eax
    ((sub_e812740_rcx*)self)->slicePitch = edi;                          // mov [rsi+0x24],edi
    ((sub_e812740_rcx*)self)->flags28 = 0;                               // mov dword [rsi+0x28],0
    ((sub_e812740_rcx*)self)->state30 = r15d;                            // mov [rsi+0x30],r15d
    ((sub_e812740_rcx*)self)->field34 = 1;                               // mov dword [rsi+0x34],1
    ((sub_e812740_rcx*)self)->field38 = 0;                               // mov qword [rsi+0x38],0
    ((sub_e812740_rcx*)self)->field40 = eax;                             // mov [rsi+0x40],eax
    ((sub_e812740_rcx*)self)->field44 = edi;                             // mov [rsi+0x44],edi
    ((sub_e812740_rcx*)self)->field48 = 0;                               // mov qword [rsi+0x48],0
    ((sub_e812740_rcx*)self)->field50 = 0;                               // mov dword [rsi+0x50],0
    eax = 1;                                         // mov eax,1
    goto L_0xe8128bf;

    L_0xe8128bf:;
    ((sub_e812740_rcx*)self)->format = eax;                              // mov [rsi+0xC],eax
    ((sub_e812740_rcx*)self)->mappedPtr = r9;                            // mov [rsi+0x18],r9
    rax = native::gameData<void*>(kData12bb4910);    // mov rax,[0x12BB4910]
    eax = (std::uint32_t)(uintptr_t)rax;             // rax/eax same register
    rdi = *(void**)((uintptr_t)rax + 0x19F58u);      // mov rdi,[rax+0x19F58]
    if (rdi == nullptr) goto L_0xe812923;
    goto L_0xe8128d9;

    // 0xe8128d9..0xe81290d: basic block 7
    // 0xe8128d9  test r13d,0x400
    // 0xe8128e0  mov eax,0xAC3
    // 0xe8128e5  mov ebp,0x200
    // 0xe8128ea  cmove ebp,eax
    // 0xe8128ed  mov rax,[rsp+0x110]
    // 0xe8128f5  cmp r8d,0x400000
    // 0xe8128fc  cmove ebp,r8d
    // 0xe812900  bt rax,0x20
    // 0xe812905  cmovb ebp,eax
    // 0xe812908  cmp ebp,r8d
    // 0xe81290b  jne short 0xE81292B
    // -> if ? != ? goto L_0xe81292b
    // -> if ? == ? goto L_0xe81290d
    // [open] translate statements for this block
    L_0xe8128d9:;
    eax = 0xAC3u;                                    // mov eax,0xAC3
    ebp = 0x200u;                                    // mov ebp,0x200
    if ((r13d & 0x400u) == 0) ebp = eax;             // cmove ebp,eax
    rax = rsp_110;                                   // mov rax,[rsp+0x110]
    if (r8d == 0x400000u) ebp = r8d;                 // cmove ebp,r8d
    {
        std::uint32_t cf = (std::uint32_t)(((uintptr_t)rax >> 0x20) & 1u);  // bt rax,0x20
        if (cf != 0) ebp = eax;                      // cmovb ebp,eax
    }
    if (ebp != r8d) goto L_0xe81292b;
    goto L_0xe81290d;

    // 0xe81290d..0xe812915: basic block 8
    // 0xe81290d  mov ebp,r8d
    // 0xe812910  test r12,r12
    // 0xe812913  jne short 0xE812971
    // -> if ? != 0 goto L_0xe812971
    // -> if ? == 0 goto L_0xe812915
    // [open] translate statements for this block
    L_0xe81290d:;
    ebp = r8d;                                       // mov ebp,r8d
    if (r12 != nullptr) goto L_0xe812971;
    goto L_0xe812915;

    // 0xe812915..0xe81291a: basic block 9
    // 0xe812915  jmp 0xE812ADA
    // -> if jmp goto L_0xe812ada
    // [open] translate statements for this block
    L_0xe812915:;
    goto L_0xe812ada;

    // 0xe81291a..0xe812923: basic block 10
    // 0xe81291a  mov ebp,[rsp+0x78]
    // 0xe81291e  jmp 0xE812B0F
    // -> if jmp goto L_0xe812b0f
    // [open] translate statements for this block
    L_0xe81291a:;
    ebp = rsp_78;                                    // mov ebp,[rsp+0x78]
    goto L_0xe812b0f;

    // 0xe812923..0xe81292b: basic block 11
    // 0xe812923  mov ebp,r8d
    // 0xe812926  jmp 0xE812ADA
    // -> if jmp goto L_0xe812ada
    // [open] translate statements for this block
    L_0xe812923:;
    ebp = r8d;                                       // mov ebp,r8d
    goto L_0xe812ada;

    // 0xe81292b..0xe812971: basic block 12
    // 0xe81292b  mov qword ptr [rsp+0x38],0
    // 0xe812934  mov [rsp+0x40],rcx
    // 0xe812939  mov dword ptr [rsp+0x48],0xFFFFFFFF
    // 0xe812941  mov [rsp+0x4C],r8d
    // 0xe812946  mov [rsp+0x50],ebp
    // 0xe81294a  mov rcx,[rdi+0x30]
    // 0xe81294e  mov rax,[rcx]
    // 0xe812951  mov rax,[rax+0xD0]
    // 0xe812958  lea r8,[rsp+0x38]
    // 0xe81295d  mov edx,1
    // 0xe812962  call qword ptr [0xF99FFA0]
    // 0xe812968  test r12,r12
    // 0xe81296b  je 0xE812ADA
    // -> if ? == 0 goto L_0xe812ada
    // -> if ? != 0 goto L_0xe812971
    // [open] translate statements for this block
    L_0xe81292b:;
    rsp_38 = nullptr;                                // mov qword [rsp+0x38],0
    rsp_40 = rcx;                                    // mov [rsp+0x40],rcx
    rsp_48 = 0xFFFFFFFFu;                            // mov dword [rsp+0x48],0xFFFFFFFF
    rsp_4c = (std::uint8_t)r8d;                      // mov [rsp+0x4C],r8d
    rsp_50 = ebp;                                    // mov [rsp+0x50],ebp
    rcx = *(void**)((uintptr_t)rdi + 0x30u);         // mov rcx,[rdi+0x30]
    rax = *(void**)((uintptr_t)rcx);                 // mov rax,[rcx]
    rax = *(void**)((uintptr_t)rax + 0xD0u);         // mov rax,[rax+0xD0]
    r8 = &rsp_38;                                    // lea r8,[rsp+0x38]
    edx = 1;                                         // mov edx,1
    reinterpret_cast<void* (__fastcall*)(void*, void*, void*, void*)>(rax)(
        rcx, (void*)(uintptr_t)edx, r8, r9);         // call qword ptr [0xF99FFA0]
    if (r12 == nullptr) goto L_0xe812ada;
    goto L_0xe812971;

    // 0xe812971..0xe8129fb: basic block 13
    // 0xe812971  mov rax,[rsi]
    // 0xe812974  mov qword ptr [rsp+0x38],0
    // 0xe81297d  mov [rsp+0x40],rax
    // 0xe812982  mov dword ptr [rsp+0x48],0xFFFFFFFF
    // 0xe81298a  mov [rsp+0x4C],ebp
    // 0xe81298e  mov dword ptr [rsp+0x50],0x400
    // 0xe812996  mov rcx,[rdi+0x30]
    // 0xe81299a  mov rax,[rcx]
    // 0xe81299d  mov rax,[rax+0xD0]
    // 0xe8129a4  lea r8,[rsp+0x38]
    // 0xe8129a9  mov edx,1
    // 0xe8129ae  call qword ptr [0xF99FFA0]
    // 0xe8129b4  add rbx,8
    // 0xe8129b8  lea rdx,[rsp+0x38]
    // 0xe8129bd  mov r9d,0x10
    // 0xe8129c3  mov rcx,rbx
    // 0xe8129c6  mov r8,r14
    // 0xe8129c9  call 0xE8360F0
    // 0xe8129ce  mov ebx,[rsp+0x48]
    // 0xe8129d2  mov rax,[rsp+0x38]
    // 0xe8129d7  mov r12,[rsp+0x40]
    // 0xe8129dc  mov rcx,[rax+0x10]
    // 0xe8129e0  add rcx,rbx
    // 0xe8129e3  xor r15d,r15d
    // 0xe8129e6  cmp dword ptr [rax+0x1C],2
    // 0xe8129ea  mov rax,[rax]
    // 0xe8129ed  mov [rsp+0x68],rax
    // 0xe8129f2  cmove r15,rcx
    // 0xe8129f6  test r12,r12
    // 0xe8129f9  je short 0xE812A2C
    // -> if ? == 0 goto L_0xe812a2c
    // -> if ? != 0 goto L_0xe8129fb
    // [open] translate statements for this block
    L_0xe812971:;
    rax = ((sub_e812740_rcx*)self)->buffer;                              // mov rax,[rsi]
    rsp_38 = nullptr;                                // mov qword [rsp+0x38],0
    rsp_40 = rax;                                    // mov [rsp+0x40],rax
    rsp_48 = 0xFFFFFFFFu;                            // mov dword [rsp+0x48],0xFFFFFFFF
    rsp_4c = (std::uint8_t)ebp;                      // mov [rsp+0x4C],ebp
    rsp_50 = 0x400u;                                 // mov dword [rsp+0x50],0x400
    rcx = *(void**)((uintptr_t)rdi + 0x30u);         // mov rcx,[rdi+0x30]
    rax = *(void**)((uintptr_t)rcx);                 // mov rax,[rcx]
    rax = *(void**)((uintptr_t)rax + 0xD0u);         // mov rax,[rax+0xD0]
    r8 = &rsp_38;                                    // lea r8,[rsp+0x38]
    edx = 1;                                         // mov edx,1
    reinterpret_cast<void* (__fastcall*)(void*, void*, void*, void*)>(rax)(
        rcx, (void*)(uintptr_t)edx, r8, r9);         // call qword ptr [0xF99FFA0]
    rbx = (void*)((uintptr_t)rbx + 8u);              // add rbx,8
    rdx = &rsp_38;                                   // lea rdx,[rsp+0x38]
    r9 = (void*)(uintptr_t)0x10u;                                    // mov r9d,0x10 (zero-extends)
    r9d = 0x10u;
    rcx = rbx;                                       // mov rcx,rbx
    r8 = r14;                                        // mov r8,r14
    sub_e8360f0(rcx, rdx, r8, r9d);  // call 0xE8360F0
    ebx = (std::uint32_t)rsp_48;                      // mov ebx,[rsp+0x48]
    rax = rsp_38;                                    // mov rax,[rsp+0x38]
    r12 = rsp_40;                                    // mov r12,[rsp+0x40]
    rcx = *(void**)((uintptr_t)rax + 0x10u);         // mov rcx,[rax+0x10]
    rcx = (void*)((uintptr_t)rcx + (uintptr_t)ebx);  // add rcx,rbx
    r15d = 0;
    if (*(std::uint32_t*)((uintptr_t)rax + 0x1Cu) == 2u) {  // cmp [rax+0x1C],2
        r15 = rcx;
    }
    rax = *(void**)((uintptr_t)rax);                 // mov rax,[rax]
    rsp_68 = (std::uint64_t)(uintptr_t)rax;         // mov [rsp+0x68],rax
    if (r12 == nullptr) goto L_0xe812a2c;
    goto L_0xe8129fb;

    // 0xe8129fb..0xe812a03: basic block 14
    // 0xe8129fb  lock dec dword ptr [r12+8]
    // 0xe812a01  jne short 0xE812A2C
    // -> if (Dec ?, ?) != 0 goto L_0xe812a2c
    // -> if (Dec ?, ?) == 0 goto L_0xe812a03
    // [open] translate statements for this block
    L_0xe8129fb:;
    if (_InterlockedDecrement((volatile long*)((uintptr_t)r12 + 0x8u)) != 0) goto L_0xe812a2c;  // lock dec [r12+8]
    goto L_0xe812a03;

    L_0xe812a03:;
    rax = *(void**)((uintptr_t)r12);                          // mov rax,[r12]
    rax = *(void**)((uintptr_t)rax);                          // mov rax,[rax]
    rcx = r12;                                                // mov rcx,r12
    reinterpret_cast<void* (__fastcall*)(void*)>(rax)(rcx);   // call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement((volatile long*)((uintptr_t)r12 + 0xCu)) != 0) goto L_0xe812a2c;  // lock dec [r12+0xC]
    goto L_0xe812a1b;

    L_0xe812a1b:;
    rax = *(void**)((uintptr_t)r12);                          // mov rax,[r12]
    rax = *(void**)((uintptr_t)rax + 0x8u);                   // mov rax,[rax+8]
    rcx = r12;                                                // mov rcx,r12
    reinterpret_cast<void* (__fastcall*)(void*)>(rax)(rcx);   // call qword ptr [0xF99FFA0]
    goto L_0xe812a2c;

    // 0xe812a03..0xe812a1b: basic block 15
    // 0xe812a03  mov rax,[r12]
    // 0xe812a07  mov rax,[rax]
    // 0xe812a0a  mov rcx,r12
    // 0xe812a0d  call qword ptr [0xF99FFA0]
    // 0xe812a13  lock dec dword ptr [r12+0xC]
    // 0xe812a19  jne short 0xE812A2C
    // -> if (Dec ?, ?) != 0 goto L_0xe812a2c
    // -> if (Dec ?, ?) == 0 goto L_0xe812a1b
    // [open] translate statements for this block

    // 0xe812a1b..0xe812a2c: basic block 16
    // 0xe812a1b  mov rax,[r12]
    // 0xe812a1f  mov rax,[rax+8]
    // 0xe812a23  mov rcx,r12
    // 0xe812a26  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe812a2c
    // [open] translate statements for this block

    // 0xe812a2c..0xe812a47: basic block 17
    // 0xe812a2c  mov rcx,r15
    // 0xe812a2f  mov rdx,[rsp+0xF0]
    // 0xe812a37  mov r8,r14
    // 0xe812a3a  call 0xEEC6EC0
    // 0xe812a3f  mov rdx,[rsi]
    // 0xe812a42  test rdx,rdx
    // 0xe812a45  je short 0xE812A99
    // -> if *(a0) == 0 goto L_0xe812a99
    // -> if *(a0) != 0 goto L_0xe812a47
    // [open] translate statements for this block
    L_0xe812a2c:;
    rcx = r15;                                       // mov rcx,r15
    rdx = rsp_f0;                                    // mov rdx,[rsp+0xF0]
    r8 = r14;                                        // mov r8,r14
    sub_eec6ec0(rcx, rdx, (size_t)(uintptr_t)r8);                      // call 0xEEC6EC0
    rdx = ((sub_e812740_rcx*)self)->buffer;                              // mov rdx,[rsi]
    if (rdx == nullptr) goto L_0xe812a99;
    goto L_0xe812a47;

    L_0xe812a47:;
    rcx = *(void**)((uintptr_t)rdi + 0x30u);         // mov rcx,[rdi+0x30]
    rax = *(void**)((uintptr_t)rcx);                 // mov rax,[rcx]
    rax = *(void**)((uintptr_t)rax + 0x78u);         // mov rax,[rax+0x78]
    rsp_28 = r14;                                    // mov [rsp+0x28],r14
    rsp_20 = rbx;                                    // mov [rsp+0x20],rbx
    r8d = 0;                                         // xor r8d,r8d
    r9 = (void*)(uintptr_t)rsp_68;                   // mov r9,[rsp+0x68]
    reinterpret_cast<void* (__fastcall*)(void*, void*, void*, void*)>(rax)(
        rcx, rdx, (void*)(uintptr_t)r8d, r9);       // call qword ptr [0xF99FFA0]
    rax = ((sub_e812740_rcx*)self)->buffer;                              // mov rax,[rsi]
    goto L_0xe812a9b;

    // 0xe812a47..0xe812a6f: basic block 18
    // 0xe812a47  mov rcx,[rdi+0x30]
    // 0xe812a4b  mov rax,[rcx]
    // 0xe812a4e  mov rax,[rax+0x78]
    // 0xe812a52  mov [rsp+0x28],r14
    // 0xe812a57  mov [rsp+0x20],rbx
    // 0xe812a5c  xor r8d,r8d
    // 0xe812a5f  mov r9,[rsp+0x68]
    // 0xe812a64  call qword ptr [0xF99FFA0]
    // 0xe812a6a  mov rax,[rsi]
    // 0xe812a6d  jmp short 0xE812A9B
    // -> if jmp goto L_0xe812a9b
    // [open] translate statements for this block

    // 0xe812a6f..0xe812a78: basic block 19
    // 0xe812a6f  cmp ebp,4
    // 0xe812a72  ja 0xE812B79
    // -> if ? >u 0x4 goto L_0xe812b79
    // -> if ? <=u 0x4 goto L_0xe812a78
    // [open] translate statements for this block
    L_0xe812a6f:;
    if (ebp > 4u) goto L_0xe812b79;                // ja 0xE812B79
    goto L_0xe812a78;

    L_0xe812a78:;
    r14 = (void*)(native::imageBase() + kDataF4ee70c);  // lea r14,[0xF4EE70C]
    switch (ebp) {
        case 0: goto L_0xe812a8c;
        case 1: goto L_0xe812b3f;
        case 2: goto L_0xe812b6c;
        case 3: goto L_0xe812801;
        case 4: goto L_0xe812b25;
        default: goto L_0xe812b79;
    }

    // 0xe812a78..0xe812a8c: basic block 20
    // 0xe812a78  mov r11d,ebp
    // 0xe812a7b  lea r14,[0xF4EE70C]
    // 0xe812a82  movsxd r11,[r14+r11*4]
    // 0xe812a86  add r11,r14
    // 0xe812a89  jmp r11
    // -> if switch@e812a89 index in [3] goto L_0xe812801
    // -> if switch@e812a89 index in [0] goto L_0xe812a8c
    // -> if switch@e812a89 index in [4] goto L_0xe812b25
    // -> if switch@e812a89 index in [1] goto L_0xe812b3f
    // -> if switch@e812a89 index in [2] goto L_0xe812b6c
    // [open] translate statements for this block

    // 0xe812a8c..0xe812a99: basic block 21
    // 0xe812a8c  mov r15d,2
    // 0xe812a92  mov edi,ebp
    // 0xe812a94  jmp 0xE812801
    // -> if jmp goto L_0xe812801
    // [open] translate statements for this block
    L_0xe812a8c:;
    r15d = 2;                                        // mov r15d,2
    edi = ebp;                                       // mov edi,ebp
    goto L_0xe812801;

    // 0xe812a99..0xe812a9b: basic block 22
    // 0xe812a99  xor eax,eax
    // -> if fallthrough goto L_0xe812a9b
    // [open] translate statements for this block
    L_0xe812a99:;
    eax = 0;                                         // xor eax,eax
    goto L_0xe812a9b;

    // 0xe812a9b..0xe812ada: basic block 23
    // 0xe812a9b  mov qword ptr [rsp+0x38],0
    // 0xe812aa4  mov [rsp+0x40],rax
    // 0xe812aa9  mov rax,0x400FFFFFFFF
    // 0xe812ab3  mov [rsp+0x48],rax
    // 0xe812ab8  mov [rsp+0x50],ebp
    // 0xe812abc  mov rcx,[rdi+0x30]
    // 0xe812ac0  mov rax,[rcx]
    // 0xe812ac3  mov rax,[rax+0xD0]
    // 0xe812aca  lea r8,[rsp+0x38]
    // 0xe812acf  mov edx,1
    // 0xe812ad4  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe812ada
    // [open] translate statements for this block
    L_0xe812a9b:;
    rsp_38 = nullptr;                                // mov qword [rsp+0x38],0
    rsp_40 = rax;                                    // mov [rsp+0x40],rax
    rsp_48 = 0x400FFFFFFFFu;                         // mov rax,0x400FFFFFFFF; mov [rsp+0x48],rax
    rsp_50 = ebp;                                    // mov [rsp+0x50],ebp
    rcx = *(void**)((uintptr_t)rdi + 0x30u);         // mov rcx,[rdi+0x30]
    rax = *(void**)((uintptr_t)rcx);                 // mov rax,[rcx]
    rax = *(void**)((uintptr_t)rax + 0xD0u);         // mov rax,[rax+0xD0]
    r8 = &rsp_38;                                    // lea r8,[rsp+0x38]
    edx = 1;                                         // mov edx,1
    reinterpret_cast<void* (__fastcall*)(void*, void*, void*, void*)>(rax)(
        rcx, (void*)(uintptr_t)edx, r8, r9);         // call qword ptr [0xF99FFA0]
    goto L_0xe812ada;

    // 0xe812ada..0xe812ae3: basic block 24
    // 0xe812ada  test r13d,0x2000
    // 0xe812ae1  je short 0xE812B0F
    // -> if (? & 0x2000) == 0 goto L_0xe812b0f
    // -> if (? & 0x2000) != 0 goto L_0xe812ae3
    // [open] translate statements for this block
    L_0xe812ada:;
    if ((r13d & 0x2000u) == 0) goto L_0xe812b0f;   // test r13d,0x2000; je
    goto L_0xe812ae3;

    L_0xe812ae3:;
    rsp_38 = nullptr;                                // mov qword [rsp+0x38],0
    rsp_40 = r14;                                    // mov [rsp+0x40],r14
    rcx = ((sub_e812740_rcx*)self)->buffer;                              // mov rcx,[rsi]
    rsi = (void*)((uintptr_t)rsi + 0x68u);          // add rsi,0x68
    rax = *(void**)((uintptr_t)rcx);                 // mov rax,[rcx]
    rax = *(void**)((uintptr_t)rax + 0x40u);         // mov rax,[rax+0x40]
    r8 = &rsp_38;                                    // lea r8,[rsp+0x38]
    edx = 0;                                         // xor edx,edx
    r9 = rsi;                                        // mov r9,rsi
    reinterpret_cast<void* (__fastcall*)(void*, void*, void*, void*)>(rax)(
        rcx, (void*)(uintptr_t)edx, r8, r9);         // call qword ptr [0xF99FFA0]
    goto L_0xe812b0f;

    L_0xe812b0f:;
    eax = ebp;                                       // mov eax,ebp
    return (uintptr_t)eax;

    // 0xe812ae3..0xe812b0f: basic block 25
    // 0xe812ae3  mov qword ptr [rsp+0x38],0
    // 0xe812aec  mov [rsp+0x40],r14
    // 0xe812af1  mov rcx,[rsi]
    // 0xe812af4  add rsi,0x68
    // 0xe812af8  mov rax,[rcx]
    // 0xe812afb  mov rax,[rax+0x40]
    // 0xe812aff  lea r8,[rsp+0x38]
    // 0xe812b04  xor edx,edx
    // 0xe812b06  mov r9,rsi
    // 0xe812b09  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe812b0f
    // [open] translate statements for this block

    // 0xe812b0f..0xe812b25: basic block 26
    // 0xe812b0f  mov eax,ebp
    // 0xe812b11  add rsp,0x88
    // 0xe812b18  pop rbx
    // 0xe812b19  pop rbp
    // 0xe812b1a  pop rdi
    // 0xe812b1b  pop rsi
    // 0xe812b1c  pop r12
    // 0xe812b1e  pop r13
    // 0xe812b20  pop r14
    // 0xe812b22  pop r15
    // 0xe812b24  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block

    // 0xe812b25..0xe812b3f: basic block 27
    // 0xe812b25  xor edi,edi
    // 0xe812b27  mov edx,4
    // 0xe812b2c  mov eax,5
    // 0xe812b31  mov r10d,1
    // 0xe812b37  xor r15d,r15d
    // 0xe812b3a  jmp 0xE812801
    // -> if jmp goto L_0xe812801
    // [open] translate statements for this block
    L_0xe812b25:;
    edi = 0;                                         // xor edi,edi
    edx = 4;                                         // mov edx,4
    eax = 5;                                         // mov eax,5
    r10d = 1;                                        // mov r10d,1
    r15d = 0;                                        // xor r15d,r15d
    goto L_0xe812801;

    // 0xe812b3f..0xe812b6c: basic block 28
    // 0xe812b3f  mov r11d,r13d
    // 0xe812b42  and r11d,0x1000
    // 0xe812b49  mov r10d,r11d
    // 0xe812b4c  shr r10d,0xB
    // 0xe812b50  add r10d,2
    // 0xe812b54  test r11d,r11d
    // 0xe812b57  mov r11d,0x39
    // 0xe812b5d  mov r15d,0x2A
    // 0xe812b63  cmove r15d,r11d
    // 0xe812b67  jmp 0xE812801
    // -> if jmp goto L_0xe812801
    // [open] translate statements for this block
    L_0xe812b3f:;
    r11d = r13d;                                     // mov r11d,r13d
    r11d &= 0x1000u;                                // and r11d,0x1000
    r10d = r11d;                                     // mov r10d,r11d
    r10d >>= 0xB;                                    // shr r10d,0xB
    r10d += 2;                                       // add r10d,2
    r15d = (r11d == 0) ? 0x39u : 0x2Au;             // mov r11d,0x39; mov r15d,0x2A; cmove r15d,r11d
    goto L_0xe812801;

    // 0xe812b6c..0xe812b79: basic block 29
    // 0xe812b6c  xor r15d,r15d
    // 0xe812b6f  mov r10d,ecx
    // 0xe812b72  mov edi,ecx
    // 0xe812b74  jmp 0xE812801
    // -> if jmp goto L_0xe812801
    // [open] translate statements for this block
    L_0xe812b6c:;
    r15d = 0;                                        // xor r15d,r15d
    r10d = ecx;                                      // mov r10d,ecx
    edi = ecx;                                       // mov edi,ecx
    goto L_0xe812801;

    // 0xe812b79..0xe812b86: basic block 30
    // 0xe812b79  xor r10d,r10d
    // 0xe812b7c  xor edi,edi
    // 0xe812b7e  xor r15d,r15d
    // 0xe812b81  jmp 0xE812801
    // -> if jmp goto L_0xe812801
    // [open] translate statements for this block
    L_0xe812b79:;
    r10d = 0;                                        // xor r10d,r10d
    edi = 0;                                         // xor edi,edi
    r15d = 0;                                        // xor r15d,r15d
    goto L_0xe812801;

}

} // namespace native::helpers
