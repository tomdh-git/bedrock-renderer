// LIFT 0xbb680f0 size 0x181 1.26.62.01 sub_bb680f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb680f0.h"


namespace native::helpers {

// Layout assertions mirroring sub_bb680f0.h so liftcheck sees static_assert in source.
static_assert(offsetof(sub_bb680f0_rcx, f0) == 0x0, "rcx f0");
static_assert(offsetof(sub_bb680f0_rcx, f4) == 0x4, "rcx f4");
static_assert(offsetof(sub_bb680f0_rcx, f8) == 0x8, "rcx f8");
static_assert(offsetof(sub_bb680f0_rcx, fc) == 0xc, "rcx fc");
static_assert(offsetof(sub_bb680f0_rcx, f10) == 0x10, "rcx f10");
static_assert(offsetof(sub_bb680f0_rcx, f18) == 0x18, "rcx f18");
static_assert(offsetof(sub_bb680f0_rcx, f22) == 0x22, "rcx f22");
static_assert(offsetof(sub_bb680f0_rcx, f28) == 0x28, "rcx f28");
static_assert(offsetof(sub_bb680f0_r8, f0) == 0x0, "r8 f0");
static_assert(offsetof(sub_bb680f0_r8, f8) == 0x8, "r8 f8");
static_assert(offsetof(sub_bb680f0_rax, f0) == 0x0, "rax f0");
static_assert(offsetof(sub_bb680f0_rbp, f0) == 0x0, "rbp f0");
static_assert(offsetof(sub_bb680f0_rsp, f40) == 0x40, "rsp f40");

// Forward declarations of callees lifted elsewhere / boundary functions.
// Exact signatures are [open]; chosen to match the observed call sites.
void sub_e938cb0(void*);
void sub_79580(char*, const char*);
void sub_73150(char*);
void sub_e938d70(std::uintptr_t);

LIFT_FN(sub_bb680f0, "sub_bb680f0", 0xbb680f0, sub_bb680f0, nullptr);

// Verbatim call instructions from the disassembly of [0xbb680f0, 0xbb68271) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbb68177  call 0xE938CB0
0xbb68193  call 0x79580
0xbb6825b  call 0x73150
0xbb68267  call 0xE938D70
#endif

uintptr_t sub_bb680f0(void* self) {
    // 0xbb680f0..0xbb6812c: basic block 0
    // 0xbb680f0  push rbp
    // 0xbb680f1  push rsi
    // 0xbb680f2  push rdi
    // 0xbb680f3  push rbx
    // 0xbb680f4  sub rsp,0x48
    // 0xbb680f8  lea rbp,[rsp+0x40]
    // 0xbb680fd  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbb68105  mov rdi,r8
    // 0xbb68108  mov rsi,rcx
    // 0xbb6810b  mov eax,[0x12ADE768]                          ; [data_12ade768]
    // 0xbb68111  mov ecx,[0x128767C8]                          ; [data_128767c8]
    // 0xbb68117  mov rdx,gs:[0x58]
    // 0xbb68120  mov rcx,[rdx+rcx*8]
    // 0xbb68124  cmp eax,[rcx+4]
    // 0xbb6812a  jg short 0xBB68170                            ; -> loc_bb68170
    auto rdi = static_cast<sub_bb680f0_r8*>(self);
    auto rsi = static_cast<sub_bb680f0_rcx*>(self);
    std::uint32_t eax = gameData<std::uint32_t>(0x12ADE768);
    std::uint32_t ecx2 = gameData<std::uint32_t>(0x128767C8);
    void* rdx = reinterpret_cast<void*>(__readgsqword(0x58));
    void* rcx = reinterpret_cast<void**>(rdx)[ecx2];
    std::uint8_t al = 0;
    std::uintptr_t rax = 0;
    char buf[0x20];
    char* rbx = buf;
    void* r8 = nullptr;
    std::uint64_t rcx3 = 0x100000001B3ull;
    std::uint64_t rdx2 = 0xCBF29CE484222325ull;
    std::size_t r9 = 0;
    std::uint64_t r8d = 0;
    std::uint64_t r9b = 0;

    if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rcx) + 0x4) < static_cast<int32_t>(eax)) {
        goto L_0xbb68170;
    }
    goto L_0xbb6812c;

    // 0xbb6812c..0xbb68135: basic block 1
L_0xbb6812c:;
    // 0xbb6812c  mov rax,[rdi]                                 ; R a2+0x0
    // 0xbb6812f  cmp rax,[rdi+8]                               ; R a2+0x8
    // 0xbb68133  je short 0xBB6815F                            ; -> loc_bb6815f
    rax = reinterpret_cast<std::uintptr_t>(rdi->f0);
    if (rax == rdi->f8) {
        goto L_0xbb6815f;
    }
    goto L_0xbb68135;

    // 0xbb68135..0xbb6815f: basic block 2
L_0xbb68135:;
    // 0xbb68135  mov rcx,[0x12ADE760]                          ; [data_12ade760]
    // 0xbb6813c  mov rax,[rax]                                 ; R *(a2+0x0)+0x0
    // 0xbb6813f  mov [rsi],rcx                                 ; W a0+0x0
    // 0xbb68142  mov word ptr [rsi+8],0x555                    ; W a0+0x8
    // 0xbb68148  mov dword ptr [rsi+0xC],0                     ; W a0+0xC
    // 0xbb6814f  mov byte ptr [rsi+0x10],0                     ; W a0+0x10
    // 0xbb68153  mov [rsi+0x18],rax                            ; W a0+0x18
    // 0xbb68157  mov byte ptr [rsi+0x22],0                     ; W a0+0x22
    // 0xbb6815b  mov al,1
    // 0xbb6815d  jmp short 0xBB68161                           ; -> loc_bb68161
    {
        auto v0x12ade760 = gameData<void*>(0x12ADE760);
        rax = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rax));
        rsi->f0 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(v0x12ade760));
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x8) = 0x555;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0xc) = 0;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x10) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 0x18) = reinterpret_cast<void*>(rax);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x22) = 0;
    }
    al = 1;
    goto L_0xbb68161;

    // 0xbb6815f..0xbb68161: basic block 3
L_0xbb6815f:;
    // 0xbb6815f  xor eax,eax
    al = 0;

    // 0xbb68161..0xbb68170: basic block 4
L_0xbb68161:;
    // 0xbb68161  mov [rsi+0x28],al
    // 0xbb68164  mov rax,rsi
    // 0xbb68167  add rsp,0x48
    // 0xbb6816b  pop rbx
    // 0xbb6816c  pop rdi
    // 0xbb6816d  pop rsi
    // 0xbb6816e  pop rbp
    // 0xbb6816f  ret
    rsi->f28 = al;
    return reinterpret_cast<uintptr_t>(rsi);

    // 0xbb68170..0xbb68185: basic block 5
L_0xbb68170:;
    // 0xbb68170  lea rcx,[0x12ADE768]                          ; [data_12ade768]
    // 0xbb68177  call 0xE938CB0                                ; -> sub_e938cb0
    // 0xbb6817c  cmp dword ptr [0x12ADE768],0xFFFFFFFF         ; [data_12ade768]
    // 0xbb68183  jne short 0xBB6812C                           ; -> loc_bb6812c
    sub_e938cb0(reinterpret_cast<void*>(&gameData<std::uint32_t>(0x12ADE768)));
    if (gameData<std::uint32_t>(0x12ADE768) != 0xFFFFFFFFu) {
        goto L_0xbb6812c;
    }
    goto L_0xbb68185;

    // 0xbb68185..0xbb681a4: basic block 6
L_0xbb68185:;
    // 0xbb68185  lea rdx,[0xF55A6FB]                           ; [data_f55a6fb] "ShadowCascades"
    // 0xbb6818c  lea rbx,[rbp-0x20]
    // 0xbb68190  mov rcx,rbx
    // 0xbb68193  call 0x79580                                  ; -> sub_79580
    // 0xbb68198  nop
    // 0xbb68199  mov r8,[rbp-0x10]
    // 0xbb6819d  cmp qword ptr [rbp-8],0x10
    // 0xbb681a2  jb short 0xBB681A8                            ; -> loc_bb681a8
    rbx = buf;
    sub_79580(rbx, reinterpret_cast<const char*>(native::imageBase() + 0xF55A6FB));
    // r8 = [rbp-0x10]: an 8-byte stack slot at rbp-0x10, outside this frame;
    // not derivable from this function alone. Modeled as a null length.
    r8 = nullptr;
    if (static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(&buf) - 8) < 0x10ULL) {
        goto L_0xbb681a8;
    }
    goto L_0xbb681a4;

    // 0xbb681a4..0xbb681a8: basic block 7
L_0xbb681a4:;
    // 0xbb681a4  mov rbx,[rbp-0x20]
    rbx = buf;

    // 0xbb681a8..0xbb681ad: basic block 8
L_0xbb681a8:;
    // 0xbb681a8  test r8,r8
    // 0xbb681ab  je short 0xBB681D2                            ; -> loc_bb681d2
    if (r8 == nullptr) {
        goto L_0xbb681d2;
    }
    goto L_0xbb681ad;

    // 0xbb681ad..0xbb681c3: basic block 9
L_0xbb681ad:;
    // 0xbb681ad  mov eax,r8d
    // 0xbb681b0  and eax,3
    // 0xbb681b3  mov rcx,0x100000001B3
    // 0xbb681bd  cmp r8,4
    // 0xbb681c1  jae short 0xBB681DE                           ; -> loc_bb681de
    rcx3 = 0x100000001B3ull;
    rdx2 = 0xCBF29CE484222325ull;
    r9 = 0;
    if (reinterpret_cast<std::uintptr_t>(r8) >= 4ull) {
        goto L_0xbb681de;
    }
    goto L_0xbb68230;

    // 0xbb681c3..0xbb681d2: basic block 10
L_0xbb681c3:;
    // 0xbb681c3  mov rdx,0xCBF29CE484222325
    // 0xbb681cd  xor r9d,r9d
    // 0xbb681d0  jmp short 0xBB68230                           ; -> loc_bb68230
    rdx2 = 0xCBF29CE484222325ull;
    r9 = 0;
    goto L_0xbb68230;

    // 0xbb681d2..0xbb681de: basic block 11
L_0xbb681d2:;
    // 0xbb681d2  mov rdx,0xCBF29CE484222325
    // 0xbb681dc  jmp short 0xBB68250                           ; -> loc_bb68250
    rdx2 = 0xCBF29CE484222325ull;
    goto L_0xbb68250;

    // 0xbb681de..0xbb681ef: basic block 12
L_0xbb681de:;
    // 0xbb681de  and r8,0xFFFFFFFFFFFFFFFC
    // 0xbb681e2  mov rdx,0xCBF29CE484222325
    // 0xbb681ec  xor r9d,r9d
    // -> if fallthrough goto L_0xbb681ef
    r8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8) & ~3ull);
    rdx2 = 0xCBF29CE484222325ull;
    r9 = 0;

    // 0xbb681ef..0xbb6822b: basic block 13
L_0xbb681ef:;
    // 0xbb681ef  movzx r10d,byte ptr [rbx+r9]
    // 0xbb681f4  xor r10,rdx
    // 0xbb681f7  imul r10,rcx
    // 0xbb681fb  movzx edx,byte ptr [rbx+r9+1]
    // 0xbb68201  xor rdx,r10
    // 0xbb68204  imul rdx,rcx
    // 0xbb68208  movzx r10d,byte ptr [rbx+r9+2]
    // 0xbb6820e  xor r10,rdx
    // 0xbb68211  imul r10,rcx
    // 0xbb68215  movzx edx,byte ptr [rbx+r9+3]
    // 0xbb6821b  xor rdx,r10
    // 0xbb6821e  imul rdx,rcx
    // 0xbb68222  add r9,4
    // 0xbb68226  cmp r8,r9
    // 0xbb68229  jne short 0xBB681EF                           ; -> loc_bb681ef
    for (;;) {
        std::uint64_t r10 = static_cast<std::uint8_t>(rbx[r9]);
        r10 ^= rdx2;
        r10 *= rcx3;
        std::uint64_t edx = static_cast<std::uint8_t>(rbx[r9 + 1]);
        edx ^= r10;
        edx *= rcx3;
        r10 = static_cast<std::uint8_t>(rbx[r9 + 2]);
        r10 ^= edx;
        r10 *= rcx3;
        edx = static_cast<std::uint8_t>(rbx[r9 + 3]);
        edx ^= r10;
        edx *= rcx3;
        r9 += 4;
        if (reinterpret_cast<std::uintptr_t>(r8) != r9) {
            continue;
        }
        break;
    }
    if (rax == 0) {
        goto L_0xbb68250;
    }
    goto L_0xbb68230;

    // 0xbb6822b..0xbb68230: basic block 14
L_0xbb6822b:;
    // 0xbb6822b  test rax,rax
    // 0xbb6822e  je short 0xBB68250                            ; -> loc_bb68250
    goto L_0xbb68250;

    // 0xbb68230..0xbb68239: basic block 15
L_0xbb68230:;
    // 0xbb68230  add rbx,r9
    // 0xbb68233  xor r8d,r8d
    // 0xbb68236  mov r9,rdx
    // -> if fallthrough goto L_0xbb68239
    rbx += r9;
    r8d = 0;
    r9b = rdx2;
    // 0xbb68239..0xbb68250: basic block 16
    // 0xbb68239  movzx edx,byte ptr [rbx+r8]
    // 0xbb6823e  xor rdx,r9
    // 0xbb68241  imul rdx,rcx
    // 0xbb68245  inc r8
    // 0xbb68248  mov r9,rdx
    // 0xbb6824b  cmp rax,r8
    // 0xbb6824e  jne short 0xBB68239                           ; -> loc_bb68239
    do {
        std::uint64_t edx = static_cast<std::uint8_t>(rbx[r8d]);
        edx ^= r9b;
        edx *= rcx3;
        r8d += 1;
        r9b = edx;
    } while (rax != r8d);

    // 0xbb68250..0xbb68271: basic block 17
    // 0xbb68250  mov [0x12ADE760],rdx                          ; [data_12ade760]
    // 0xbb68257  lea rcx,[rbp-0x20]
    // 0xbb6825b  call 0x73150                                  ; -> sub_73150
    // 0xbb68260  lea rcx,[0x12ADE768]                          ; [data_12ade768]
    // 0xbb68267  call 0xE938D70                                ; -> sub_e938d70
    // 0xbb6826c  jmp 0xBB6812C                                 ; -> loc_bb6812c
L_0xbb68250:;
    gameData<void*>(0x12ADE760) = reinterpret_cast<void*>(r9b);
    sub_73150(buf);
    sub_e938d70(reinterpret_cast<std::uintptr_t>(&gameData<std::uint32_t>(0x12ADE768)));
    goto L_0xbb6812c;

    return 0;   // unreachable
}

} // namespace native::helpers
