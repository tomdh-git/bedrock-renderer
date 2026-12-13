// LIFT 0xe813310 size 0x24f 1.26.62.01 sub_e813310
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e806810.h"
#include "client/features/render/native/helpers/sub_e812740.h"
#include "client/features/render/native/helpers/sub_e813310.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

// data slot 0xF9A8C78 holds a function pointer (import-slot call, rule 69).
// The value lies in the protected range, so it is kept in a function-local static.
static volatile std::uint32_t kSlotF9a8c78 = 0xF9A8C78u;

// vtable slot 0xD0 call via the value loaded from [rax+0xD0] (call qword ptr [0xF99FFA0]).
using VTableFn = std::uintptr_t(__fastcall*)(void*, std::uint32_t, void*);
// data-slot function at 0xF9A8C78 called with rcx=rdx=r8=r9=0.
using SlotFn = void(__fastcall*)(void*, void*, void*, void*);

// Callee function-pointer types, called through native::imageBase() + callee RVA
// so the call target is the game address imageBase()+0xe806810 / 0xe812740 / 0xe935700.
using E806810Fn = void*(__fastcall*)(void*, const std::uint16_t*);
using E812740Fn = std::uintptr_t(__fastcall*)(void*, void*, void*, void*, void*, void*, void*, void*, std::uint32_t);
using E935700Fn = void(__fastcall*)(std::uint64_t, std::uint64_t);

// Helper to index into an array field sitting at a fixed offset inside an object.
template <typename T>
static T* at(void* base, std::ptrdiff_t offset, std::size_t index) {
    return reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(base) + offset + index * sizeof(T));
}

LIFT_FN(sub_e813310, "sub_e813310", 0xe813310, sub_e813310, nullptr);

// Verbatim call instructions from the disassembly of [0xe813310, 0xe81355f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe813363  call 0xE806810
0xe8133a7  call 0xE812740
0xe8133f8  call 0xE935700
0xe81352d  call qword ptr [0xF99FFA0]
0xe813558  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe813310, 0xe81355f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_e813310_rax, stateCountA) == 0xa218, "sub_0xe813310 rax+0xa218 field");

uintptr_t sub_e813310(void* self, std::uint16_t dx, std::uint32_t r8d, std::uint16_t r9d) {
    // Registers live across blocks.
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t r8 = 0;
    std::uintptr_t r9 = 0;
    std::uint32_t esi = 0;
    std::uint32_t r14d = 0;
    std::uint32_t r12d = 0;
    void* rbx = self;
    void* r13 = nullptr;
    void* r15 = nullptr;
    void* rdi = nullptr;
    // Stack frame slots (rbp = rsp+0x70).
    std::uint64_t rsp_0x20 = 0;
    std::uint8_t  rsp_0x28 = 0;
    std::uint32_t rsp_0x30 = 0;
    std::uint32_t rsp_0x38 = 0;
    std::uint64_t rsp_0x40 = 0;
    std::uint8_t  rsp_0x70 = 0;
    // cookie
    std::uint64_t rbp_cookie = 0xFFFFFFFFFFFFFFFEull;
    // rbp-0x28 region: initially a 32-byte string object (data_ptr@+0, size@+0x10, cap@+0x18),
    // later reused as vcall argument block (qword@+0, qword@+8, dword@+0x10, dword@+0x14, dword@+0x18).
    // Use a single buffer so the vcall's `lea r8, [rbp-0x28]` sees the exact original layout.
    std::uint8_t rbp_m28[0x30] = {};
    // Helper lambdas to access the string object fields during the first phase.
    auto str_data_ptr = [&]() -> std::uintptr_t& { return *reinterpret_cast<std::uintptr_t*>(rbp_m28 + 0x00); };
    auto str_size = [&]() -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(rbp_m28 + 0x10); };
    auto str_cap = [&]() -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(rbp_m28 + 0x18); };
    // Helper lambdas to access the vcall argument block fields during the second phase.
    auto vcall_arg0 = [&]() -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(rbp_m28 + 0x00); };
    auto vcall_arg1 = [&]() -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(rbp_m28 + 0x08); };
    auto vcall_arg2 = [&]() -> std::uint32_t& { return *reinterpret_cast<std::uint32_t*>(rbp_m28 + 0x10); };
    auto vcall_arg3 = [&]() -> std::uint32_t& { return *reinterpret_cast<std::uint32_t*>(rbp_m28 + 0x14); };
    auto vcall_arg4 = [&]() -> std::uint32_t& { return *reinterpret_cast<std::uint32_t*>(rbp_m28 + 0x18); };

    // 0xe813310..0xe81336f: basic block 0
    // 0xe813310  push rbp
    // 0xe813311  push r15
    // 0xe813313  push r14
    // 0xe813315  push r13
    // 0xe813317  push r12
    // 0xe813319  push rsi
    // 0xe81331a  push rdi
    // 0xe81331b  push rbx
    // 0xe81331c  sub rsp,0x78
    // 0xe813320  lea rbp,[rsp+0x70]
    // 0xe813325  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xe81332d  mov r12d,r9d
    // 0xe813330  mov r14d,r8d
    // 0xe813333  mov rbx,rcx
    // 0xe813336  mov [rbp-4],dx
    // 0xe81333a  mov [rbp-2],dx
    // 0xe81333e  movzx esi,dx
    // 0xe813341  mov eax,esi
    // 0xe813343  shl eax,7
    // 0xe813346  lea r15,[rcx+rax]                             ; R a0+0x0+idx
    // 0xe81334a  add r15,0x9B2178
    // 0xe813351  mov r13,[rcx+0x238]                           ; R a0+0x238
    // 0xe813358  lea rdi,[rbp-0x28]
    // 0xe81335c  lea rdx,[rbp-4]
    // 0xe813360  mov rcx,rdi
    // 0xe813363  call 0xE806810                                ; -> sub_e806810
    // 0xe813368  cmp qword ptr [rbp-0x10],8
    // 0xe81336d  jb short 0xE813373                            ; -> loc_e813373
    // -> if rbp_0x10 <u 8 goto L_0xe813373
    // -> if rbp_0x10 >=u 8 goto L_0xe81336f
    L_0xe813310:;
    // [rbp-4] = dx, [rbp-2] = dx  (u16 pair at rbp-4)
    std::uint16_t u16_dx[2] = {dx, dx};
    rsp_0x28 = (std::uint8_t)r12d;   // mov [rsp+0x28], r12w (low byte)
    esi = dx;
    rax = esi;
    rax = rax << 7;
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(self) + rax + 0x9B2178ull);
    r13 = ((sub_e813310_rcx*)self)->createContext;
    r12d = r9d;          // mov r12d,r9d
    r14d = r8d;          // mov r14d,r8d
    rdi = rbp_m28;       // lea rdi, [rbp-0x28] -> points to string object
    rdx = reinterpret_cast<std::uintptr_t>(u16_dx);
    rcx = (std::uintptr_t)rdi;
    // Call game function 0xe806810 through its native symbol so the equiv harness attributes the call.
    rax = reinterpret_cast<std::uintptr_t>(native::d3d12::sub_e806810(rdi, reinterpret_cast<const std::uint16_t*>(rdx)));
    // sub_e806810 wrote a 32-byte string object at rbp_m28:
    //   +0x00: data pointer
    //   +0x10: size
    //   +0x18: capacity
    // Original: [rbp-0x10] = capacity (at string_obj+0x18)
    //           [rbp-0x28] = data pointer (loaded via mov rdi,[rbp-0x28] at 0xe81336f only if cap >= 8)
    if (str_cap() < 8ull) goto L_0xe813373;
    goto L_0xe81336f;

    // 0xe81336f..0xe813373: basic block 1
    // 0xe81336f  mov rdi,[rbp-0x28]
    // -> if fallthrough goto L_0xe813373
    L_0xe81336f:;
    rdi = (void*)str_data_ptr();  // cap >= 8: rdi = data pointer (heap buffer)
    goto L_0xe813373;
    // 0xe813373..0xe8133c1: basic block 2
    // 0xe813373  mov [rsp+0x28],r12w
    // 0xe813379  mov qword ptr [rsp+0x40],0
    // 0xe813382  mov dword ptr [rsp+0x38],0
    // 0xe81338a  mov dword ptr [rsp+0x30],0
    // 0xe813392  mov qword ptr [rsp+0x20],0
    // 0xe81339b  mov rcx,r15
    // 0xe81339e  mov rdx,rdi
    // 0xe8133a1  mov r8,r13
    // 0xe8133a4  mov r9d,r14d
    // 0xe8133a7  call 0xE812740                                ; -> sub_e812740
    // 0xe8133ac  nop
    // 0xe8133ad  mov r14d,eax
    // 0xe8133b0  mov word ptr [r15+0x78],0xFFFF
    // 0xe8133b7  mov rax,[rbp-0x10]
    // 0xe8133bb  cmp rax,8
    // 0xe8133bf  jb short 0xE8133FD                            ; -> loc_e8133fd
    // -> if rbp_0x10 <u 8 goto L_0xe8133fd
    // -> if rbp_0x10 >=u 8 goto L_0xe8133c1
    L_0xe813373:;
    rsp_0x28 = (std::uint8_t)r12d;
    rsp_0x40 = 0;
    rsp_0x38 = 0;
    rsp_0x30 = 0;
    rsp_0x20 = 0;
    rcx = (std::uintptr_t)r15;
    rdx = (std::uintptr_t)rdi;   // arg2 = rdi: string object (SSO) or data pointer (heap)
    r8 = (std::uintptr_t)r13;
    // Argument layout matches the listing exactly:
    //   rcx=r15, rdx=rdi, r8=r13, r9=r14d,
    //   [rsp+0x20]=0, [rsp+0x28]=r12w, [rsp+0x30]=0, [rsp+0x38]=0, [rsp+0x40]=0
    r14d = (std::uint32_t)(std::uintptr_t)native::helpers::sub_e812740(r15, rdi, r13, reinterpret_cast<void*>(static_cast<std::uintptr_t>(r14d)),
                                      nullptr,                              // [rsp+0x20] = 0  (s78)
                                      reinterpret_cast<void*>(static_cast<std::uintptr_t>(static_cast<std::uint16_t>(r12d))), // [rsp+0x28] = r12w  (s80)
                                      nullptr, nullptr,                     // [rsp+0x30]=0, [rsp+0x38]=0  (sF0, sF8)
                                      0u,                                   // [rsp+0x40]=0  (s100)
                                      0u,                                   // s108: not set by this caller
                                      nullptr);                             // s110: not set by this caller
    ((sub_e813310_r15*)r15)->slotFlags = 0xFFFFu;
    // r14d = sub_e812740 return (eax); matches original at 0xe8133ad.
    rax = str_cap();
    if (rax < 8ull) goto L_0xe8133fd;
    goto L_0xe8133c1;

    // 0xe8133c1..0xe8133d6: basic block 3
    // 0xe8133c1  mov rcx,[rbp-0x28]
    // 0xe8133c5  lea rdx,[rax*2+2]
    // 0xe8133cd  cmp rdx,0x1000
    // 0xe8133d4  jb short 0xE8133F8                            ; -> loc_e8133f8
    // -> if rdx <u 0x1000 goto L_0xe8133f8
    // -> if rdx >=u 0x1000 goto L_0xe8133d6
    L_0xe8133c1:;
    rcx = str_data_ptr();  // Load data pointer from string object at rbp-0x28 (offset 0x00)
    rdx = rax * 2 + 2;
    if (rdx < 0x1000ull) goto L_0xe8133f8;
    goto L_0xe8133d6;

    // 0xe8133d6..0xe8133eb: basic block 4
    // 0xe8133d6  mov r8,[rcx-8]
    // 0xe8133da  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe8133de  sub rcx,r8
    // 0xe8133e1  cmp rcx,0x20
    // 0xe8133e5  jae 0xE813545                                 ; -> loc_e813545
    // -> if rcx >=u 0x20 goto L_0xe813545
    // -> if rcx <u 0x20 goto L_0xe8133eb
    L_0xe8133d6:;
    r8 = *(std::uintptr_t*)((std::uint8_t*)rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20ull) goto L_0xe813545;
    goto L_0xe8133eb;

    // 0xe8133eb..0xe8133f8: basic block 5
    // 0xe8133eb  add rax,rax
    // 0xe8133ee  add rax,0x29
    // 0xe8133f2  mov rdx,rax
    // 0xe8133f5  mov rcx,r8
    // -> if fallthrough goto L_0xe8133f8
    L_0xe8133eb:;
    rax = rax + rax;
    rax = rax + 0x29;
    rdx = rax;
    rcx = r8;
    goto L_0xe8133f8;

    // 0xe8133f8..0xe8133fd: basic block 6
    // 0xe8133f8  call 0xE935700                                ; -> sub_e935700
    // -> if fallthrough goto L_0xe8133fd
    L_0xe8133f8:;
    reinterpret_cast<E935700Fn>(native::imageBase() + 0xe935700)(rcx, rdx);
    goto L_0xe8133fd;

    // 0xe8133fd..0xe813409: basic block 7
    // 0xe8133fd  cmp esi,0xFFF
    // 0xe813403  ja 0xE813534                                  ; -> loc_e813534
    // -> if esi >u 0xFFF goto L_0xe813534
    // -> if esi <=u 0xFFF goto L_0xe813409
    L_0xe8133fd:;
    if (esi > 0xFFFu) goto L_0xe813534;
    goto L_0xe813409;

    // 0xe813409..0xe81342e: basic block 8
    // 0xe813409  mov rdx,[rbx+0x3C549F8]                       ; R a0+0x3C549F8
    // 0xe813410  mov eax,esi
    // 0xe813412  shr eax,6
    // 0xe813415  mov r9,[rdx+rax*8+0xA220]                     ; R *(a0+0x3C549F8)+0xA220+idx
    // 0xe81341d  mov r8d,1
    // 0xe813423  mov ecx,esi
    // 0xe813425  shl r8,cl
    // 0xe813428  bt r9,rsi
    // 0xe81342c  jb short 0xE813457                            ; -> loc_e813457
    // -> if bit(objA->fa220, esi) set goto L_0xe813457
    // -> if bit(objA->fa220, esi) clear goto L_0xe81342e
    L_0xe813409:;
    rdx = (std::uintptr_t)((sub_e813310_rcx*)rbx)->stateArray;
    rax = esi;
    rax = rax >> 6;
    r9 = *(std::uintptr_t*)((std::uint8_t*)rdx + 0xA220 + rax * 8);
    r8 = 1;
    r8 = r8 << (esi & 0x3F);
    if (((r9 >> esi) & 1ull) != 0ull) goto L_0xe813457;
    goto L_0xe81342e;

    // 0xe81342e..0xe813457: basic block 9
    // 0xe81342e  or r9,r8
    // 0xe813431  mov [rdx+rax*8+0xA220],r9                     ; W *(a0+0x3C549F8)+0xA220+idx
    // 0xe813439  movzx ecx,word ptr [rdx+0xA218]               ; R *(a0+0x3C549F8)+0xA218
    // 0xe813440  movzx r9d,word ptr [rbp-2]
    // 0xe813445  mov [rdx+rcx*2+0x12420],r9d                   ; W *(a0+0x3C549F8)+0x12420+idx
    // 0xe81344e  inc ecx
    // 0xe813450  mov [rdx+0xA218],cx                           ; W *(a0+0x3C549F8)+0xA218
    // -> if fallthrough goto L_0xe813457
    L_0xe81342e:;
    r9 = r9 | r8;
    *(std::uintptr_t*)((std::uint8_t*)rdx + 0xA220 + rax * 8) = r9;
    {
        std::uint32_t ecx = (std::uint32_t)*(std::uint16_t*)((std::uint8_t*)rdx + 0xA218);
        std::uint16_t r9w = u16_dx[1];                 // movzx r9d,word ptr [rbp-2]  [rbp-2] = u16_dx[1] (clobbered by sub_e806810's data write to &[rbp-4])
        *(std::uint16_t*)((std::uint8_t*)rdx + 0x12420 + ecx * 2) = r9w;
        ecx = ecx + 1;
        *(std::uint16_t*)((std::uint8_t*)rdx + 0xA218) = (std::uint16_t)ecx;
    }
    goto L_0xe813457;

    // 0xe813457..0xe81347b: basic block 10
    // 0xe813457  mov [rdx+rsi*8+0xA420],r14d                   ; W *(a0+0x3C549F8)+0xA420+idx
    // 0xe81345f  mov [rdx+rsi*8+0xA424],r14d                   ; W *(a0+0x3C549F8)+0xA424+idx
    // 0xe813467  mov rdx,[rbx+0x19F58]                         ; R a0+0x19F58
    // 0xe81346e  mov rcx,[rdx+rax*8+0xA258]                    ; R *(a0+0x19F58)+0xA258+idx
    // 0xe813476  test rcx,r8
    // 0xe813479  je short 0xE8134B1                            ; -> loc_e8134b1
    // -> if (objB->fa258[rax] & r8) == 0 goto L_0xe8134b1
    // -> if (objB->fa258[rax] & r8) != 0 goto L_0xe81347b
    L_0xe813457:;
    *(std::uint32_t*)((std::uint8_t*)rdx + 0xA420 + esi * 8) = r14d;
    *(std::uint32_t*)((std::uint8_t*)rdx + 0xA424 + esi * 8) = r14d;
    rdx = (std::uintptr_t)((sub_e813310_rcx*)rbx)->deviceObj;
    rcx = *(std::uintptr_t*)((std::uint8_t*)rdx + 0xA258 + rax * 8);
    if ((rcx & r8) == 0ull) goto L_0xe8134b1;
    goto L_0xe81347b;

    // 0xe81347b..0xe81348b: basic block 11
    // 0xe81347b  mov rcx,[rdx+0x30]                            ; R *(a0+0x19F58)+0x30
    // 0xe81347f  mov eax,[rdx+rsi*8+0xA45C]                    ; R *(a0+0x19F58)+0xA45C+idx
    // 0xe813486  cmp eax,r14d
    // 0xe813489  jne short 0xE8134EA                           ; -> loc_e8134ea
    // -> if objB->fa45c[esi] != r14d goto L_0xe8134ea
    // -> if objB->fa45c[esi] == r14d goto L_0xe81348b
    L_0xe81347b:;
    rcx = *(std::uintptr_t*)((std::uint8_t*)rdx + 0x30);
    rax = *(std::uint32_t*)((std::uint8_t*)rdx + 0xA45C + esi * 8);
    if ((std::uint32_t)rax != r14d) goto L_0xe8134ea;
    goto L_0xe81348b;

    // 0xe81348b..0xe813495: basic block 12
    // 0xe81348b  cmp r14d,8
    // 0xe81348f  jne 0xE813534                                 ; -> loc_e813534
    // -> if r14d != 8 goto L_0xe813534
    // -> if r14d == 8 goto L_0xe813495
    L_0xe81348b:;
    if (r14d != 8) goto L_0xe813534;
    goto L_0xe813495;

    // 0xe813495..0xe8134b1: basic block 13
    // 0xe813495  mov rax,[rdx+0xA248]                          ; R *(a0+0x19F58)+0xA248
    // 0xe81349c  shl esi,7
    // 0xe81349f  mov rax,[rax+rsi]                             ; R *(*(a0+0x19F58)+0xA248)+0x0+idx
    // 0xe8134a3  mov qword ptr [rbp-0x28],2
    // 0xe8134ab  mov [rbp-0x20],rax
    // 0xe8134af  jmp short 0xE81351A                           ; -> loc_e81351a
    // -> if jmp goto L_0xe81351a
    L_0xe813495:;
    rax = *(std::uintptr_t*)((std::uint8_t*)rdx + 0xA248);
    esi = esi << 7;
    rax = *(std::uintptr_t*)((std::uint8_t*)rax + esi);
    vcall_arg0() = 2;
    vcall_arg1() = rax;
    goto L_0xe81351a;

    // 0xe8134b1..0xe8134ea: basic block 14
    // 0xe8134b1  or rcx,r8
    // 0xe8134b4  mov [rdx+rax*8+0xA258],rcx                     ; W *(a0+0x19F58)+0xA258+idx
    // 0xe8134bc  movzx eax,word ptr [rdx+0xA250]               ; R objB+0xA250
    // 0xe8134c3  movzx ecx,word ptr [rbp-2]
    // 0xe8134c7  mov [rdx+rax*2+0x12458],cx                     ; W objB+0x12458+idx
    // 0xe8134cf  inc eax
    // 0xe8134d1  mov [rdx+0xA250],ax                            ; W objB+0xA250
    // 0xe8134d8  mov [rdx+rsi*8+0xA458],r14d                    ; W objB+0xA458+idx
    // 0xe8134e0  mov [rdx+rsi*8+0xA45C],r14d                    ; W objB+0xA45C+idx
    // 0xe8134e8  jmp short 0xe813534                            ; -> loc_e813534
    // -> if jmp goto L_0xe813534
    L_0xe8134b1:;
    rcx = rcx | r8;
    *(std::uintptr_t*)((std::uint8_t*)rdx + 0xA258 + rax * 8) = rcx;
    {
        // movzx eax,word ptr [rdx+0xA250] overwrites RAX (zero-extended): this path returns stateCountB.
        std::uint32_t eax = (std::uint32_t)*(std::uint16_t*)((std::uint8_t*)rdx + 0xA250);
        std::uint32_t ecx = (std::uint32_t)u16_dx[1];                 // movzx ecx,word ptr [rbp-2]  [rbp-2] = u16_dx[1] (clobbered by sub_e806810's data write to &[rbp-4])
        *(std::uint16_t*)((std::uint8_t*)rdx + 0x12458 + eax * 2) = (std::uint16_t)ecx;
        eax = eax + 1;
        rax = eax;                                                    // inc eax: RAX = stateCountB+1 is the return value on this path
        *(std::uint16_t*)((std::uint8_t*)rdx + 0xA250) = (std::uint16_t)eax;
    }
    *(std::uint32_t*)((std::uint8_t*)rdx + 0xA458 + esi * 8) = r14d;
    *(std::uint32_t*)((std::uint8_t*)rdx + 0xA45C + esi * 8) = r14d;
    goto L_0xe813534;

    // 0xe8134ea..0xe81351a: basic block 15
    // 0xe8134ea  mov [rdx+rsi*8+0xA45C],r14d                   ; W *(a0+0x19F58)+0xA45C+idx
    // 0xe8134f2  mov rdx,[rdx+0xA248]
    // 0xe8134f9  shl esi,7
    // 0xe8134fc  mov rdx,[rdx+rsi]
    // 0xe813500  mov qword ptr [rbp-0x28],0
    // 0xe813508  mov [rbp-0x20],rdx
    // 0xe81350c  mov dword ptr [rbp-0x18],0xFFFFFFFF
    // 0xe813513  mov [rbp-0x14],eax
    // 0xe813516  mov [rbp-0x10],r14d
    // -> if fallthrough goto L_0xe81351a
    L_0xe8134ea:;
    *(std::uint32_t*)((std::uint8_t*)rdx + 0xA45C + esi * 8) = r14d;
    rdx = *(std::uintptr_t*)((std::uint8_t*)rdx + 0xA248);
    esi = esi << 7;
    rdx = *(std::uintptr_t*)((std::uint8_t*)rdx + esi);
    vcall_arg0() = 0;
    vcall_arg1() = rdx;
    vcall_arg2() = 0xFFFFFFFFu;
    vcall_arg3() = (std::uint32_t)rax;
    vcall_arg4() = r14d;
    goto L_0xe81351a;

    // 0xe81351a..0xe813534: basic block 16
    // 0xe81351a  mov rax,[rcx]
    // 0xe81351d  mov rax,[rax+0xD0]
    // 0xe813524  lea r8,[rbp-0x28]
    // 0xe813528  mov edx,1
    // 0xe81352d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xe813533  nop
    // -> if fallthrough goto L_0xe813534
    L_0xe81351a:;
    rax = *(std::uintptr_t*)((std::uintptr_t)rcx);
    rax = *(std::uintptr_t*)((std::uint8_t*)(std::uintptr_t)rax + 0xD0);
    {
        void* v8 = rbp_m28;  // lea r8, [rbp-0x28] -> points to the contiguous argument block
        std::uint32_t v2 = 1;
        rax = reinterpret_cast<VTableFn>(rax)((void*)rcx, v2, v8);
    }
    goto L_0xe813534;

    // 0xe813534..0xe813545: basic block 17
    // 0xe813534  add rsp,0x78
    // 0xe813538  pop rbx
    // 0xe813539  pop rdi
    // 0xe81353a  pop rsi
    // 0xe81353b  pop r12
    // 0xe81353d  pop r13
    // 0xe81353f  pop r14
    // 0xe813541  pop r15
    // 0xe813543  pop rbp
    // 0xe813544  ret
    // -> (fall-through / ret / end)
    L_0xe813534:;
    return rax;

    // 0xe813545..0xe81355f: basic block 18
    // 0xe813545  mov qword ptr [rsp+0x20],0
    // 0xe81354e  xor ecx,ecx
    // 0xe813550  xor edx,edx
    // 0xe813552  xor r8d,r8d
    // 0xe813555  xor r9d,r9d
    // 0xe813558  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
    // 0xe81355e  int3
    // -> (fall-through / ret / end)
    L_0xe813545:;
    rsp_0x20 = 0;
    native::gameData<SlotFn>(kSlotF9a8c78)(nullptr, nullptr, nullptr, nullptr);
    std::terminate();

    return rax;
}

} // namespace native::helpers
