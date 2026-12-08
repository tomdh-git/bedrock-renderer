// LIFT 0xe8760c0 size 0x1a4 1.26.62.01 sub_e8760c0
#include <cstdint>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8760c0.h"
#include "client/features/render/native/helpers/sub_9b020.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_e8760c0, "sub_e8760c0", 0xe8760c0, sub_e8760c0, nullptr);

// Verbatim call instructions from the disassembly of [0xe8760c0, 0xe876264) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe8760f2  call 0x9B020
0xe876118  call qword ptr [0xF99FFA0]
0xe876182  call qword ptr [0xF99FFA0]
0xe8761c7  call 0xE935700
0xe87622f  call 0x9BC830
0xe87623f  call 0x9BC830
0xe87625d  call qword ptr [0xF9A8C78]
#endif

static_assert(offsetof(sub_e8760c0_rcx, f0) == 0x0, "sub_e8760c0 rcx+0x0");
static_assert(offsetof(sub_e8760c0_rcx, f48) == 0x48, "sub_e8760c0 rcx+0x48");
static_assert(offsetof(sub_e8760c0_rcx, f50) == 0x50, "sub_e8760c0 rcx+0x50");
static_assert(offsetof(sub_e8760c0_rcx, f60) == 0x60, "sub_e8760c0 rcx+0x60");
static_assert(offsetof(sub_e8760c0_rcx, f68) == 0x68, "sub_e8760c0 rcx+0x68");
static_assert(offsetof(sub_e8760c0_rcx, f70) == 0x70, "sub_e8760c0 rcx+0x70");
static_assert(offsetof(sub_e8760c0_rcx, f78) == 0x78, "sub_e8760c0 rcx+0x78");
static_assert(offsetof(sub_e8760c0_rcx, f80) == 0x80, "sub_e8760c0 rcx+0x80");
static_assert(sizeof(sub_e8760c0_rcx) >= 0x88, "sub_e8760c0 rcx size");
static_assert(offsetof(sub_e8760c0_rax, f0) == 0x0, "sub_e8760c0 rax+0x0");
static_assert(offsetof(sub_e8760c0_rax, f78) == 0x78, "sub_e8760c0 rax+0x78");
static_assert(sizeof(sub_e8760c0_rax) >= 0x80, "sub_e8760c0 rax size");

uintptr_t sub_e8760c0(void* self) {
    // Pre-declare all variables to avoid C++ goto initialization errors
    sub_e8760c0_rcx* a0 = static_cast<sub_e8760c0_rcx*>(self);
    sub_e8760c0_rax* rdi = nullptr;
    sub_e8760c0_rax* rbx = nullptr;
    std::uint32_t local_08 = 0;
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    void* g = nullptr;
    void** vtable = nullptr;

    // 0xe8760c0..0xe87612b: basic block 0
    // 0xe8760c0  push rbp
    // 0xe8760c1  push rsi
    // 0xe8760c2  push rdi
    // 0xe8760c3  push rbx
    // 0xe8760c4  sub rsp,0x58
    // 0xe8760c8  lea rbp,[rsp+0x50]
    // 0xe8760cd  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xe8760d5  mov rsi,rcx
    // 0xe8760d8  mov byte ptr [rcx],0            ; W a0+0x0
    // 0xe8760db  add rcx,8
    // 0xe8760df  mov dword ptr [rbp-8],0
    // 0xe8760e6  lea rdx,[rbp-8]
    // 0xe8760ea  lea r8,[rbp-1]
    // 0xe8760ee  mov [rbp-0x20],rcx
    // 0xe8760f2  call 0x9B020
    // 0xe8760f7  mov dword ptr [rsi+0x48],0      ; W a0+0x48
    // 0xe8760fe  xorps xmm0,xmm0
    // 0xe876101  movups [rsi+0x50],xmm0          ; W a0+0x50
    // 0xe876105  mov rcx,[0x1233E1A8]            ; [data_1233e1a8]
    // 0xe87610c  mov rax,[rcx]
    // 0xe87610f  mov rax,[rax+8]
    // 0xe876113  mov edx,0x48
    // 0xe876118  call qword ptr [0xF99FFA0]      ; [data_f99ffa0] = sub_eea6040
    // 0xe87611e  nop
    // 0xe87611f  mov rdi,rax
    // 0xe876122  test rax,rax
    // 0xe876125  je 0xE87622A                    ; -> loc_e87622a
    // -> if ret@e876118 == 0 goto L_0xe87622a
    a0->f0 = 0;
    local_08 = 0;
    sub_9b020(reinterpret_cast<RenderResourceContext*>(reinterpret_cast<std::uint8_t*>(self) + 8),
              reinterpret_cast<const RenderResourceConfig*>(&local_08));
    a0->f48 = 0.0f;
    *reinterpret_cast<std::uint64_t*>(&a0->f50) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&a0->f50) + 8) = 0;
    g = native::gameData<void*>(0x1233E1A8);
    using AllocFn = void * (*)(void *, std::uint64_t);
    vtable = *reinterpret_cast<void***>(g);
    AllocFn allocFn = reinterpret_cast<AllocFn>(vtable[1]);
    rdi = reinterpret_cast<sub_e8760c0_rax*>(allocFn(g, 0x48ull));
    if (rdi == nullptr) goto L_0xe87622a;

    // 0xe87612b..0xe876195: basic block 1
    // 0xe87612b  lea rax,[rsi+0x50]              ; R a0+0x50
    // 0xe87612f  mov [rbp-0x18],rax
    // 0xe876133  mov [rdi],rdi
    // 0xe876136  mov [rdi+8],rdi
    // 0xe87613a  mov [rsi+0x50],rdi              ; W a0+0x50
    // 0xe87613e  lea rax,[rsi+0x60]              ; R a0+0x60
    // 0xe876142  mov [rbp-0x10],rax
    // 0xe876146  xorps xmm0,xmm0
    // 0xe876149  movups [rsi+0x60],xmm0          ; W a0+0x60
    // 0xe87614d  mov qword ptr [rsi+0x70],0      ; W a0+0x70
    // 0xe876155  mov qword ptr [rsi+0x78],7      ; W a0+0x78
    // 0xe87615d  mov qword ptr [rsi+0x80],8      ; W a0+0x80
    // 0xe876168  mov dword ptr [rsi+0x48],0x3F800000  ; W a0+0x48
    // 0xe87616f  mov rcx,[0x1233E1A8]            ; [data_1233e1a8]
    // 0xe876176  mov rax,[rcx]
    // 0xe876179  mov rax,[rax+8]
    // 0xe87617d  mov edx,0x80
    // 0xe876182  call qword ptr [0xF99FFA0]      ; [data_f99ffa0] = sub_eea6040
    // 0xe876188  nop
    // 0xe876189  mov rbx,rax
    // 0xe87618c  test rax,rax
    // 0xe87618f  je 0xE87623A                    ; -> loc_e87623a
    // -> if ret@e876182 == 0 goto L_0xe87623a
L_0xe87612b:;
    rdi->f0 = rdi;
    rdi->f8 = rdi;
    a0->f50 = rdi;
    a0->f60 = nullptr;
    a0->f68 = nullptr;
    a0->f70 = nullptr;
    a0->f78 = 7;
    a0->f80 = 8;
    a0->f48 = 1.0f;
    g = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void***>(g);
    allocFn = reinterpret_cast<AllocFn>(vtable[1]);
    rbx = reinterpret_cast<sub_e8760c0_rax*>(allocFn(g, 0x80ull));
    if (rbx == nullptr) goto L_0xe87623a;

    // 0xe876195..0xe8761cc: basic blocks 2-5
    // 0xe876195  mov rcx,[rsi+0x60]              ; R a0+0x60
    // 0xe876199  mov rdx,[rsi+0x70]              ; R a0+0x70
    // 0xe87619d  sub rdx,rcx
    // 0xe8761a0  je short 0xE8761CC              ; -> loc_e8761cc
    // 0xe8761a2  cmp rdx,0x1000
    // 0xe8761a9  jb short 0xE8761C7              ; -> loc_e8761c7
    // 0xe8761ab  mov rax,[rcx-8]                 ; R *(a0+0x60)-0x8
    // 0xe8761af  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe8761b3  sub rcx,rax
    // 0xe8761b6  cmp rcx,0x20
    // 0xe8761ba  jae 0xE87624A                   ; -> loc_e87624a
    // 0xe8761c0  add rdx,0x27
    // 0xe8761c4  mov rcx,rax
    // -> if *(a0+0x70) == *(a0+0x60) goto L_0xe8761cc
    // -> if (*(a0+0x70) - *(a0+0x60)) <u 0x1000 goto L_0xe8761c7
    // -> if (*(a0+0x60)-0x8 - *(*(a0+0x60)-0x8)) >=u 0x20 goto L_0xe87624a
L_0xe876195:;
    rcx = reinterpret_cast<uintptr_t>(a0->f60);
    rdx = reinterpret_cast<uintptr_t>(a0->f70);
    rdx -= rcx;
    if (rdx == 0) goto L_0xe8761cc;
    if (rdx < 0x1000ull) goto L_0xe8761c7;
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<uintptr_t>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
    rcx -= rax;
    if (rcx >= 0x20ull) goto L_0xe87624a;
    rdx += 0x27ull;
    rcx = rax;

    // 0xe8761c7..0xe8761cc: basic block 6
    // 0xe8761c7  call 0xE935700
    L_0xe8761c7:;
    native::sub_e935700(rcx, rdx);

    // 0xe8761cc..0xe87622a: basic block 7
    // 0xe8761cc  mov [rsi+0x60],rbx              ; W a0+0x60
    // 0xe8761d0  mov rax,rbx
    // 0xe8761d3  sub rax,0xFFFFFFFFFFFFFF80
    // 0xe8761d7  mov [rsi+0x68],rax              ; W a0+0x68
    // 0xe8761db  mov [rsi+0x70],rax              ; W a0+0x70
    // 0xe8761df  mov [rbx],rdi
    // 0xe8761e2  mov [rbx+8],rdi
    // 0xe8761e6  mov [rbx+0x10],rdi
    // 0xe8761ea  mov [rbx+0x18],rdi
    // 0xe8761ee  mov [rbx+0x20],rdi
    // 0xe8761f2  mov [rbx+0x28],rdi
    // 0xe8761f6  mov [rbx+0x30],rdi
    // 0xe8761fa  mov [rbx+0x38],rdi
    // 0xe8761fe  mov [rbx+0x40],rdi
    // 0xe876202  mov [rbx+0x48],rdi
    // 0xe876206  mov [rbx+0x50],rdi
    // 0xe87620a  mov [rbx+0x58],rdi
    // 0xe87620e  mov [rbx+0x60],rdi
    // 0xe876212  mov [rbx+0x68],rdi
    // 0xe876216  mov [rbx+0x70],rdi
    // 0xe87621a  mov [rbx+0x78],rdi
    // 0xe87621e  mov rax,rsi
    // 0xe876221  add rsp,0x58
    // 0xe876225  pop rbx
    // 0xe876226  pop rdi
    // 0xe876227  pop rsi
    // 0xe876228  pop rbp
    // 0xe876229  ret
    // -> (fall-through / ret / end)
L_0xe8761cc:;
    a0->f60 = rbx;
    rax = reinterpret_cast<uintptr_t>(rbx) + 0x80ull;
    a0->f68 = reinterpret_cast<void*>(rax);
    a0->f70 = reinterpret_cast<void*>(rax);
    rbx->f0 = rdi;
    rbx->f8 = rdi;
    rbx->f10 = rdi;
    rbx->f18 = rdi;
    rbx->f20 = rdi;
    rbx->f28 = rdi;
    rbx->f30 = rdi;
    rbx->f38 = rdi;
    rbx->f40 = rdi;
    rbx->f48 = rdi;
    rbx->f50 = rdi;
    rbx->f58 = rdi;
    rbx->f60 = rdi;
    rbx->f68 = rdi;
    rbx->f70 = rdi;
    rbx->f78 = rdi;
    return reinterpret_cast<uintptr_t>(self);

    // 0xe87622a..0xe87623a: basic block 8
    // 0xe87622a  mov ecx,0x48
    // 0xe87622f  call 0x9BC830
    // 0xe876234  nop
    // 0xe876235  jmp 0xE87612B                   ; -> loc_e87612b
    // -> if jmp goto L_0xe87612b
L_0xe87622a:;
    sub_9bc830(0x48ull);
    goto L_0xe87612b;

    // 0xe87623a..0xe87624a: basic block 9
    // 0xe87623a  mov ecx,0x80
    // 0xe87623f  call 0x9BC830
    // 0xe876244  nop
    // 0xe876245  jmp 0xE876195                   ; -> loc_e876195
    // -> if jmp goto L_0xe876195
L_0xe87623a:;
    sub_9bc830(0x80ull);
    goto L_0xe876195;

    // 0xe87624a..0xe876264: basic block 10
    // 0xe87624a  mov qword ptr [rsp+0x20],0
    // 0xe876253  xor ecx,ecx
    // 0xe876255  xor edx,edx
    // 0xe876257  xor r8d,r8d
    // 0xe87625a  xor r9d,r9d
    // 0xe87625d  call qword ptr [0xF9A8C78]      ; [data_f9a8c78]
    // 0xe876263  int3
    // -> (fall-through / ret / end)
L_0xe87624a:;
    using FatalFn = void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
    native::gameData<FatalFn>(0xF9A8C78)(0ull, 0ull, 0ull, 0ull);
    return reinterpret_cast<uintptr_t>(self);
}

} // namespace native::helpers
