// LIFT 0x6687c70 size 0x1cb0 1.26.62.01 sub_6687c70
// CHUNK 0x6687c70..0x6688157
// Unit X4.6687c70.c00 LIFT CHUNK sub_6687c70 part 1/2 range 0x6687c70..0x6688157.
// Static inline step function; live state in ChunkState_6687c70_c00 (docs/functions/6687c70.md section 'Chunk state').
#include <cstdint>
#include <cstring>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6687c70_c00.h"

namespace native {
namespace framebuilder {

// Boundary/wrapper note: the calls through qword ptr [0xF99FFA0] are the compiler's
// indirect-call guard. The real target is the pointer loaded into RAX just before each
// call (an allocator vtable slot or an object vtable slot). They are NOT calls to
// sub_eea6040 and the slot 0xF99FFA0 is never read as a function pointer.
// Verbatim call quotes (lift-check / verify_oc): every `call` in the chunk is listed here.
// 0x6687cec  call qword ptr [0xF99FFA0]
// 0x6687d27  call qword ptr [0xF99FFA0]
// 0x6687e08  call qword ptr [0xF99FFA0]
// 0x6687e52  call 0xE943178
// 0x6687e62  call 0xE94319C
// 0x6687eb4  call 0x3B2020
// 0x6687ec3  call 0x3B2020
// 0x6687f08  call 0xE935700
// 0x6687f31  call qword ptr [0xF99FFA0]
// 0x6687f7b  call 0xE943178
// 0x6687f8b  call 0xE94319C
// 0x6687ff7  call 0x3B2020
// 0x6688050  call qword ptr [0xF99FFA0]
// 0x6688066  call qword ptr [0xF99FFA0]
// 0x6688092  call qword ptr [0xF99FFA0]
// 0x66880a8  call qword ptr [0xF99FFA0]
// 0x66880be  call 0x3B2020
// 0x6688103  call 0xE935700
// 0x668813d  call 0xE935700

// Verbatim chunk listing (0x6687c70..0x6688157), copied from rdis output of the exe.
#if 0
0x6687c70  push rbp
0x6687c71  push r15
0x6687c73  push r14
0x6687c75  push r13
0x6687c77  push r12
0x6687c79  push rsi
0x6687c7a  push rdi
0x6687c7b  push rbx
0x6687c7c  sub rsp,0x1E8
0x6687c83  lea rbp,[rsp+0x80]
0x6687c8b  mov qword ptr [rbp+0x160],0xFFFFFFFFFFFFFFFE
0x6687c96  mov r15,[rcx+0x20]
0x6687c9a  xorps xmm0,xmm0
0x6687c9d  movaps [rbp+0x50],xmm0
0x6687ca1  mov qword ptr [rbp+0x60],0
0x6687ca9  mov rbx,[rdx+8]
0x6687cad  mov rcx,[rdx]
0x6687cb0  mov rax,rbx
0x6687cb3  sub rax,rcx
0x6687cb6  sub rbx,rcx
0x6687cb9  je short 0x6687D0C
0x6687cbb  sar rax,5
0x6687cbf  mov rcx,rax
0x6687cc2  shr rcx,0x3B
0x6687cc6  jne 0x668985A
0x6687ccc  mov rdi,rdx
0x6687ccf  cmp rax,0x80
0x6687cd5  jb short 0x6687D16
0x6687cd7  lea rsi,[rbx+0x27]
0x6687cdb  mov rcx,[0x1233E1A8]
0x6687ce2  mov rax,[rcx]
0x6687ce5  mov rax,[rax+8]
0x6687ce9  mov rdx,rsi
0x6687cec  call qword ptr [0xF99FFA0]
0x6687cf2  test rax,rax
0x6687cf5  je 0x6689753
0x6687cfb  mov rsi,rax
0x6687cfe  add rsi,0x27
0x6687d02  and rsi,0xFFFFFFFFFFFFFFE0
0x6687d06  mov [rsi-8],rax
0x6687d0a  jmp short 0x6687D39
0x6687d0c  xor esi,esi
0x6687d0e  xor r12d,r12d
0x6687d11  jmp 0x6687DA9
0x6687d16  mov rcx,[0x1233E1A8]
0x6687d1d  mov rax,[rcx]
0x6687d20  mov rax,[rax+8]
0x6687d24  mov rdx,rbx
0x6687d27  call qword ptr [0xF99FFA0]
0x6687d2d  mov rsi,rax
0x6687d30  test rax,rax
0x6687d33  je 0x6689766
0x6687d39  mov [rbp+0x50],rsi
0x6687d3d  add rbx,rsi
0x6687d40  mov [rbp+0x60],rbx
0x6687d44  mov rax,[rdi]
0x6687d47  mov rcx,[rdi+8]
0x6687d4b  mov r12,rsi
0x6687d4e  cmp rax,rcx
0x6687d51  je short 0x6687DA5
0x6687d53  mov r12,rsi
0x6687d56  nop [rax+rax]
0x6687d60  movss xmm0,[rax]
0x6687d64  movss [r12],xmm0
0x6687d6a  movss xmm0,[rax+4]
0x6687d6f  movss [r12+4],xmm0
0x6687d76  movss xmm0,[rax+8]
0x6687d7b  movss [r12+8],xmm0
0x6687d82  movss xmm0,[rax+0xC]
0x6687d87  movss [r12+0xC],xmm0
0x6687d8e  movups xmm0,[rax+0x10]
0x6687d92  movups [r12+0x10],xmm0
0x6687d98  add r12,0x20
0x6687d9c  add rax,0x20
0x6687da0  cmp rax,rcx
0x6687da3  jne short 0x6687D60
0x6687da5  mov [rbp+0x58],r12
0x6687da9  mov rdi,[r15+0x448]
0x6687db0  test rdi,rdi
0x6687db3  je short 0x6687DE4
0x6687db5  mov eax,[0x129CFEAC]
0x6687dbb  mov ecx,[0x128767C8]
0x6687dc1  mov rdx,gs:[0x58]
0x6687dca  mov rcx,[rdx+rcx*8]
0x6687dce  cmp eax,[rcx+4]
0x6687dd4  jg 0x668985F
0x6687dda  cmp byte ptr [rdi+0x10],0
0x6687dde  jne 0x6687F0D
0x6687de4  xorps xmm0,xmm0
0x6687de7  movaps [rbp+0x120],xmm0
0x6687dee  movaps [rbp+0x110],xmm0
0x6687df5  mov rcx,[0x1233E1A8]
0x6687dfc  mov rax,[rcx]
0x6687dff  mov rax,[rax+8]
0x6687e03  mov edx,0x20
0x6687e08  call qword ptr [0xF99FFA0]
0x6687e0e  nop
0x6687e0f  mov rdi,rax
0x6687e12  test rax,rax
0x6687e15  je 0x6689743
0x6687e1b  mov [rbp+0x110],rdi
0x6687e22  mov qword ptr [rbp+0x120],0x11
0x6687e2d  mov qword ptr [rbp+0x128],0x1F
0x6687e38  movups xmm0,[0xF56EE14]
0x6687e3f  movups [rdi],xmm0
0x6687e42  mov word ptr [rdi+0x10],0x72
0x6687e48  lea r14,[0x128C4FD0]
0x6687e4f  mov rcx,r14
0x6687e52  call 0xE943178
0x6687e57  lock inc qword ptr [0x128C5030]
0x6687e5f  mov rcx,r14
0x6687e62  call 0xE94319C
0x6687e67  mov r13,[0x128C5038]
0x6687e6e  test r13,r13
0x6687e71  je short 0x6687EA1
0x6687e73  cmp byte ptr [r13],1
0x6687e78  jne short 0x6687EA1
0x6687e7a  mov rax,[0x128C5040]
0x6687e81  test rax,rax
0x6687e84  je 0x66882BE
0x6687e8a  lock inc dword ptr [rax+8]
0x6687e8e  mov r13,[0x128C5038]
0x6687e95  mov rdi,[0x128C5040]
0x6687e9c  jmp 0x66882C0
0x6687ea1  mov qword ptr [rbp+0x10],0
0x6687ea9  mov byte ptr [rbp+0x18],0
0x6687ead  lea rcx,[0x128C4FD0]
0x6687eb4  call 0x3B2020
0x6687eb9  cmp byte ptr [rbp+0x18],1
0x6687ebd  jne short 0x6687EC8
0x6687ebf  mov rcx,[rbp+0x10]
0x6687ec3  call 0x3B2020
0x6687ec8  mov rax,[rbp+0x128]
0x6687ecf  cmp rax,0x10
0x6687ed3  jb short 0x6687F0D
0x6687ed5  mov rcx,[rbp+0x110]
0x6687edc  lea rdx,[rax+1]
0x6687ee0  cmp rdx,0x1000
0x6687ee7  jb short 0x6687F08
0x6687ee9  mov r8,[rcx-8]
0x6687eed  add rcx,0xFFFFFFFFFFFFFFF8
0x6687ef1  sub rcx,r8
0x6687ef4  cmp rcx,0x20
0x6687ef8  jae 0x6689841
0x6687efe  add rax,0x28
0x6687f02  mov rdx,rax
0x6687f05  mov rcx,r8
0x6687f08  call 0xE935700
0x6687f0d  xorps xmm0,xmm0
0x6687f10  movaps [rbp+0x120],xmm0
0x6687f17  movaps [rbp+0x110],xmm0
0x6687f1e  mov rcx,[0x1233E1A8]
0x6687f25  mov rax,[rcx]
0x6687f28  mov rax,[rax+8]
0x6687f2c  mov edx,0x20
0x6687f31  call qword ptr [0xF99FFA0]
0x6687f37  nop
0x6687f38  mov rsi,rax
0x6687f3b  test rax,rax
0x6687f3e  je 0x6689733
0x6687f44  mov [rbp+0x110],rsi
0x6687f4b  mov qword ptr [rbp+0x120],0x11
0x6687f56  mov qword ptr [rbp+0x128],0x1F
0x6687f61  movups xmm0,[0xF56EE14]
0x6687f68  movups [rsi],xmm0
0x6687f6b  mov word ptr [rsi+0x10],0x72
0x6687f71  lea rdi,[0x128C4FD0]
0x6687f78  mov rcx,rdi
0x6687f7b  call 0xE943178
0x6687f80  lock inc qword ptr [0x128C5030]
0x6687f88  mov rcx,rdi
0x6687f8b  call 0xE94319C
0x6687f90  mov r14,[0x128C5038]
0x6687f97  test r14,r14
0x6687f9a  je short 0x6687FC9
0x6687f9c  cmp byte ptr [r14],1
0x6687fa0  jne short 0x6687FC9
0x6687fa2  mov rax,[0x128C5040]
0x6687fa9  test rax,rax
0x6687fac  je 0x6688157
0x6687fb2  lock inc dword ptr [rax+8]
0x6687fb6  mov r14,[0x128C5038]
0x6687fbd  mov rax,[0x128C5040]
0x6687fc4  jmp 0x6688159
0x6687fc9  mov qword ptr [rbp+0xE8],0
0x6687fd4  mov byte ptr [rbp+0xF0],0
0x6687fdb  xorps xmm0,xmm0
0x6687fde  movups [rbp+0xF8],xmm0
0x6687fe5  mov qword ptr [rbp+0x108],0
0x6687ff0  lea rcx,[0x128C4FD0]
0x6687ff7  call 0x3B2020
0x6687ffc  cmp qword ptr [r15+0x448],0
0x6688004  je short 0x668802B
0x6688006  mov eax,[0x129CFEAC]
0x668800c  mov ecx,[0x128767C8]
0x6688012  mov rdx,gs:[0x58]
0x668801b  mov rcx,[rdx+rcx*8]
0x668801f  cmp eax,[rcx+4]
0x6688025  jg 0x6689895
0x668802b  xorps xmm0,xmm0
0x668802e  mov rsi,[rbp+0x100]
0x6688035  movups [rbp+0xF8],xmm0
0x668803c  test rsi,rsi
0x668803f  je short 0x66880AE
0x6688041  lock dec dword ptr [rsi+8]
0x6688045  jne short 0x668806C
0x6688047  mov rax,[rsi]
0x668804a  mov rax,[rax]
0x668804d  mov rcx,rsi
0x6688050  call qword ptr [0xF99FFA0]
0x6688056  lock dec dword ptr [rsi+0xC]
0x668805a  jne short 0x668806C
0x668805c  mov rax,[rsi]
0x668805f  mov rax,[rax+8]
0x6688063  mov rcx,rsi
0x6688066  call qword ptr [0xF99FFA0]
0x668806c  mov rsi,[rbp+0x100]
0x6688073  mov qword ptr [rbp+0x108],0
0x668807e  test rsi,rsi
0x6688081  je short 0x66880AE
0x6688083  lock dec dword ptr [rsi+8]
0x6688087  jne short 0x66880AE
0x6688089  mov rax,[rsi]
0x668808c  mov rax,[rax]
0x668808f  mov rcx,rsi
0x6688092  call qword ptr [0xF99FFA0]
0x6688098  lock dec dword ptr [rsi+0xC]
0x668809c  jne short 0x66880AE
0x668809e  mov rax,[rsi]
0x66880a1  mov rax,[rax+8]
0x66880a5  mov rcx,rsi
0x66880a8  call qword ptr [0xF99FFA0]
0x66880ae  cmp byte ptr [rbp+0xF0],1
0x66880b5  jne short 0x66880C3
0x66880b7  mov rcx,[rbp+0xE8]
0x66880be  call 0x3B2020
0x66880c3  mov rax,[rbp+0x128]
0x66880ca  cmp rax,0x10
0x66880ce  jb short 0x6688108
0x66880d0  mov rcx,[rbp+0x110]
0x66880d7  lea rdx,[rax+1]
0x66880db  cmp rdx,0x1000
0x66880e2  jb short 0x6688103
0x66880e4  mov r8,[rcx-8]
0x66880e8  add rcx,0xFFFFFFFFFFFFFFF8
0x66880ec  sub rcx,r8
0x66880ef  cmp rcx,0x20
0x66880f3  jae 0x6689841
0x66880f9  add rax,0x28
0x66880fd  mov rdx,rax
0x6688100  mov rcx,r8
0x6688103  call 0xE935700
0x6688108  mov rcx,[rbp+0x50]
0x668810c  test rcx,rcx
0x668810f  je short 0x6688143
0x6688111  mov rdx,[rbp+0x60]
0x6688115  sub rdx,rcx
0x6688118  cmp rdx,0x1000
0x668811f  jb short 0x668813D
0x6688121  mov rax,[rcx-8]
0x6688125  add rcx,0xFFFFFFFFFFFFFFF8
0x6688129  sub rcx,rax
0x668812c  cmp rcx,0x20
0x6688130  jae 0x6689841
0x6688136  add rdx,0x27
0x668813a  mov rcx,rax
0x668813d  call 0xE935700
0x6688142  nop
0x6688143  add rsp,0x1E8
0x668814a  pop rbx
0x668814b  pop rdi
0x668814c  pop rsi
0x668814d  pop r12
0x668814f  pop r13
0x6688151  pop r14
0x6688153  pop r15
0x6688155  pop rbp
0x6688156  ret
#endif

// ---------------------------------------------------------------------------------------------------------------
// Step function body: 0x6687c70..0x6688157.
// Every block below carries the instruction range it implements (// 0xA..0xB). Out-of-chunk jumps (to cold/error
// paths or to the next chunk at 0x6688157/0x6688159) terminate the step: the caller dispatches to the next chunk.
static inline void sub_6687c70_c00_step(ChunkState_6687c70_c00& s) {
    // Live register model (x64 Microsoft ABI; rcx=this, rdx=arg2 on entry). All declared here so that forward
    // gotos to chunk-exit labels never skip an initialization (C++ forbids jumping over a declaration).
    uintptr_t rax = 0, rcx = reinterpret_cast<uintptr_t>(s.rcx), rdx = reinterpret_cast<uintptr_t>(s.rdx);
    uintptr_t rbx = reinterpret_cast<uintptr_t>(s.rbx), rsi = reinterpret_cast<uintptr_t>(s.rsi);
    uintptr_t rdi = reinterpret_cast<uintptr_t>(s.rdi), r12 = reinterpret_cast<uintptr_t>(s.r12);
    uintptr_t r13 = reinterpret_cast<uintptr_t>(s.r13), r14 = reinterpret_cast<uintptr_t>(s.r14);
    uintptr_t r15 = reinterpret_cast<uintptr_t>(s.r15), r8 = 0, rax2 = 0, tlsArray = 0;
    uint8_t* rbp = reinterpret_cast<uint8_t*>(s.rbp);  // frame base (rsp+0x80 after prologue)
    uint32_t eax = 0;

    // 0x6687c70..0x6687c83 -- Prologue: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x1E8; lea rbp,[rsp+0x80].
    // rbp is the frame base, supplied as s.rbp. Saved registers are supplied in the state; prologue handled by caller.
    // 0x6687c8b: mov qword ptr [rbp+0x160], 0xFFFFFFFFFFFFFFFE  (stack cookie)
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_6687c70_c00_cookie) = 0xFFFFFFFFFFFFFFFEull;

    // 0x6687c96: mov r15,[rcx+0x20]          ; r15 = this->+0x20
    r15 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(s.rcx) + 0x20);

    // 0x6687c9a: xorps xmm0,xmm0
    // 0x6687c9d: movaps [rbp+0x50],xmm0      ; zero [rbp+0x50..0x5f]
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_base50) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_base50 + 8) = 0;

    // 0x6687ca1: mov qword ptr [rbp+0x60],0  ; [rbp+0x60] = 0
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_end60) = 0;

    // 0x6687ca9: mov rbx,[rdx+8]             ; rbx = arg2->+0x8
    // 0x6687cad: mov rcx,[rdx]              ; rcx = arg2->+0x0
    rbx = reinterpret_cast<uintptr_t>(s.rdx) + 8;
    rbx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(s.rdx) + 8);
    rcx = reinterpret_cast<uintptr_t>(s.rdx);
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(s.rdx) + 0);

    // 0x6687cb0: mov rax,rbx
    // 0x6687cb3: sub rax,rcx                ; rax = rbx - rcx = size
    // 0x6687cb6: sub rbx,rcx                ; rbx = rbx - rcx
    rax = rbx - rcx;
    rbx = rbx - rcx;

    // 0x6687cb9: je short 0x6687D0C          ; if size == 0 -> no allocation path
    if (rax == 0) {
        // 0x6687d0c: xor esi,esi            ; rsi = 0
        // 0x6687d0e: xor r12d,r12d          ; r12 = 0
        // 0x6687d11: jmp 0x6687DA9
        rsi = 0;
        r12 = 0;
        // fall to 0x6687da9 below
        (void)rsi; (void)r12;
        goto loc_6687da9;
    }

    // 0x6687cbb: sar rax,5                  ; rax = size / 32 (arith)
    // 0x6687cbf: mov rcx,rax
    // 0x6687cc2: shr rcx,0x3B               ; sign check
    // 0x6687cc6: jne 0x668985A              ; if sign bit set -> cold path (out of chunk)
    rax = rax >> 5;
    rcx = rax;
    if ((rcx >> 0x3B) != 0) {
        // jne 0x668985A -- exit to cold path (out of chunk)
        return;
    }

    // 0x6687ccc: mov rdi,rdx                ; rdi = arg2
    rdi = reinterpret_cast<uintptr_t>(s.rdx);

    // 0x6687ccf: cmp rax,0x80
    // 0x6687cd5: jb short 0x6687D16         ; if rax < 0x80 -> 0x6687d16
    if (rax < 0x80) {
        // 0x6687d16: mov rcx,[0x1233E1A8]   ; allocator obj
        // 0x6687d1d: mov rax,[rcx]         ; vtable
        // 0x6687d20: mov rax,[rax+8]       ; vtable[1] = alloc fn
        // 0x6687d24: mov rdx,rbx           ; size = rbx
        // 0x6687d27: call qword ptr [0xF99FFA0]  ; rax = alloc(obj, rbx)
        // 0x6687d2d: mov rsi,rax
        // 0x6687d30: test rax,rax
        // 0x6687d33: je 0x6689766          ; if null -> cold path
        {
            void* obj = ::native::gameData<void*>(kSlot_6687c70_c00_allocator);
            void** vtable = *reinterpret_cast<void***>(obj);
            using AllocFn = void* (*)(void*, uintptr_t);
            auto fn = reinterpret_cast<AllocFn>(vtable[1]);
            rax = reinterpret_cast<uintptr_t>(fn(obj, rbx));
        }
        rsi = rax;
        if (rsi == 0) {
            return;  // je 0x6689766 -- exit to cold path (out of chunk)
        }
        // 0x6687d39: mov [rbp+0x50],rsi
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_base50) = rsi;
        // 0x6687d3d: add rbx,rsi            ; rbx = base + size (end)
        // 0x6687d40: mov [rbp+0x60],rbx
        rbx = rbx + rsi;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_end60) = rbx;
        // 0x6687d44: mov rax,[rdi]
        // 0x6687d47: mov rcx,[rdi+8]       ; rcx = end of source range
        // 0x6687d4b: mov r12,rsi            ; r12 = dest = base
        rax = *reinterpret_cast<uintptr_t*>(rdi);
        rcx = *reinterpret_cast<uintptr_t*>(rdi + 8);
        r12 = rsi;
        // 0x6687d4e: cmp rax,rcx
        // 0x6687d51: je short 0x6687DA5    ; if empty range -> skip copy loop
        if (rax == rcx) {
            // 0x6687da5: mov [rbp+0x58],r12 ; [rbp+0x58] = end of dest
            *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_base58) = r12;
            goto loc_6687da9;
        }
        // copy loop: 0x6687d60..0x6687da3 (32 bytes per iteration: 4 movss + 1 movups)
        while (rax != rcx) {
            // 0x6687d60: movss xmm0,[rax]; 0x6687d64: movss [r12],xmm0
            // 0x6687d6a: movss xmm0,[rax+4]; 0x6687d6f: movss [r12+4],xmm0
            // 0x6687d76: movss xmm0,[rax+8]; 0x6687d7b: movss [r12+8],xmm0
            // 0x6687d82: movss xmm0,[rax+0xC]; 0x6687d87: movss [r12+0xC],xmm0
            // 0x6687d8e: movups xmm0,[rax+0x10]; 0x6687d92: movups [r12+0x10],xmm0
            *reinterpret_cast<uint32_t*>(r12) = *reinterpret_cast<uint32_t*>(rax);
            *reinterpret_cast<uint32_t*>(r12 + 4) = *reinterpret_cast<uint32_t*>(rax + 4);
            *reinterpret_cast<uint32_t*>(r12 + 8) = *reinterpret_cast<uint32_t*>(rax + 8);
            *reinterpret_cast<uint32_t*>(r12 + 0xC) = *reinterpret_cast<uint32_t*>(rax + 0xC);
            *reinterpret_cast<uint64_t*>(r12 + 0x10) = *reinterpret_cast<uint64_t*>(rax + 0x10);
            *reinterpret_cast<uint64_t*>(r12 + 0x18) = *reinterpret_cast<uint64_t*>(rax + 0x18);
            // 0x6687d98: add r12,0x20
            // 0x6687d9c: add rax,0x20
            r12 += 0x20;
            rax += 0x20;
            // 0x6687da0: cmp rax,rcx
            // 0x6687da3: jne short 0x6687D60
        }
        // 0x6687da5: mov [rbp+0x58],r12
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_base58) = r12;
    } else {
        // 0x6687cd7: lea rsi,[rbx+0x27]      ; rsi = rbx + 0x27
        // 0x6687cdb: mov rcx,[0x1233E1A8]   ; allocator obj
        // 0x6687ce2: mov rax,[rcx]         ; vtable
        // 0x6687ce5: mov rax,[rax+8]       ; vtable[1] = alloc fn
        // 0x6687ce9: mov rdx,rsi           ; size = rsi
        // 0x6687cec: call qword ptr [0xF99FFA0]  ; rax = alloc(obj, rsi)
        // 0x6687cf2: test rax,rax
        // 0x6687cf5: je 0x6689753          ; if null -> cold path
        rsi = rbx + 0x27;
        {
            void* obj = ::native::gameData<void*>(kSlot_6687c70_c00_allocator);
            void** vtable = *reinterpret_cast<void***>(obj);
            using AllocFn = void* (*)(void*, uintptr_t);
            auto fn = reinterpret_cast<AllocFn>(vtable[1]);
            rax = reinterpret_cast<uintptr_t>(fn(obj, rsi));
        }
        if (rax == 0) {
            return;  // je 0x6689753 -- exit to cold path (out of chunk)
        }
        // 0x6687cfb: mov rsi,rax
        // 0x6687cfe: add rsi,0x27
        // 0x6687d02: and rsi,0xFFFFFFFFFFFFFFE0  ; align down to 32
        // 0x6687d06: mov [rsi-8],rax
        // 0x6687d0a: jmp short 0x6687D39
        rsi = rax + 0x27;
        rsi = rsi & ~0x1Full;
        *reinterpret_cast<uintptr_t*>(rsi - 8) = rax;
        // fall to 0x6687d39
        // 0x6687d39: mov [rbp+0x50],rsi
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_base50) = rsi;
            // 0x6687d3d: add rbx,rsi
            // 0x6687d40: mov [rbp+0x60],rbx
            rbx = rbx + rsi;
            *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_end60) = rbx;
            // 0x6687d44: mov rax,[rdi]
            // 0x6687d47: mov rcx,[rdi+8]
            // 0x6687d4b: mov r12,rsi
            rax = *reinterpret_cast<uintptr_t*>(rdi);
            rcx = *reinterpret_cast<uintptr_t*>(rdi + 8);
            r12 = rsi;
            // 0x6687d4e: cmp rax,rcx
            // 0x6687d51: je short 0x6687DA5
            if (rax == rcx) {
                // 0x6687da5: mov [rbp+0x58],r12
                *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_base58) = r12;
                goto loc_6687da9;
            }
            // copy loop 0x6687d60..0x6687da3
            while (rax != rcx) {
                *reinterpret_cast<uint32_t*>(r12) = *reinterpret_cast<uint32_t*>(rax);
                *reinterpret_cast<uint32_t*>(r12 + 4) = *reinterpret_cast<uint32_t*>(rax + 4);
                *reinterpret_cast<uint32_t*>(r12 + 8) = *reinterpret_cast<uint32_t*>(rax + 8);
                *reinterpret_cast<uint32_t*>(r12 + 0xC) = *reinterpret_cast<uint32_t*>(rax + 0xC);
                *reinterpret_cast<uint64_t*>(r12 + 0x10) = *reinterpret_cast<uint64_t*>(rax + 0x10);
                *reinterpret_cast<uint64_t*>(r12 + 0x18) = *reinterpret_cast<uint64_t*>(rax + 0x18);
                r12 += 0x20;
                rax += 0x20;
            }
            // 0x6687da5: mov [rbp+0x58],r12
            *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_base58) = r12;
        }

loc_6687da9:
    // 0x6687da9: mov rdi,[r15+0x448]        ; rdi = r15->+0x448
    // 0x6687db0: test rdi,rdi
    // 0x6687db3: je short 0x6687DE4        ; if null -> 0x6687de4
    rdi = *reinterpret_cast<uintptr_t*>(r15 + 0x448);
    if (rdi == 0) {
        goto loc_6687de4;
    }

    // 0x6687db5: mov eax,[0x129CFEAC]       ; counter dword
    // 0x6687dbb: mov ecx,[0x128767C8]       ; TLS index
    // 0x6687dc1: mov rdx,gs:[0x58]          ; TLS array
    // 0x6687dca: mov rcx,[rdx+rcx*8]        ; guard ptr
    // 0x6687dce: cmp eax,[rcx+4]
    // 0x6687dd4: jg 0x668985F               ; if stale -> cold path
    {
        eax = ::native::gameData<uint32_t>(kSlot_6687c70_c00_counter);
        uint32_t tlsIdx = ::native::gameData<uint32_t>(kSlot_6687c70_c00_tlsIndex);
        tlsArray = __readgsqword(0x58);
        void* guard = *reinterpret_cast<void**>(tlsArray + static_cast<uintptr_t>(tlsIdx) * 8);
        if (eax > *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(guard) + 4)) {
            return;  // jg 0x668985F -- exit to cold path (out of chunk)
        }
    }

    // 0x6687dda: cmp byte ptr [rdi+0x10],0
    // 0x6687dde: jne 0x6687F0D              ; if [rdi+0x10] != 0 -> 0x6687f0d
    if (*reinterpret_cast<uint8_t*>(rdi + 0x10) != 0) {
        goto loc_6687f0d;
    }

loc_6687de4:
    // 0x6687de4: xorps xmm0,xmm0
    // 0x6687de7: movaps [rbp+0x120],xmm0
    // 0x6687dee: movaps [rbp+0x110],xmm0    ; zero [rbp+0x120] and [rbp+0x110]
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot120) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot120 + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot110) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot110 + 8) = 0;

    // 0x6687df5: mov rcx,[0x1233E1A8]       ; allocator obj
    // 0x6687dfc: mov rax,[rcx]             ; vtable
    // 0x6687dff: mov rax,[rax+8]           ; vtable[1] = alloc fn
    // 0x6687e03: mov edx,0x20              ; size = 0x20
    // 0x6687e08: call qword ptr [0xF99FFA0] ; rax = alloc(obj, 0x20)
    // 0x6687e0e: nop
    // 0x6687e0f: mov rdi,rax
    // 0x6687e12: test rax,rax
    // 0x6687e15: je 0x6689743              ; if null -> cold path
    {
        void* obj = ::native::gameData<void*>(kSlot_6687c70_c00_allocator);
        void** vtable = *reinterpret_cast<void***>(obj);
        using AllocFn = void* (*)(void*, uintptr_t);
        auto fn = reinterpret_cast<AllocFn>(vtable[1]);
        rax = reinterpret_cast<uintptr_t>(fn(obj, 0x20));
    }
    rdi = rax;
    if (rdi == 0) {
        return;  // je 0x6689743 -- exit to cold path (out of chunk)
    }

    // 0x6687e1b: mov [rbp+0x110],rdi        ; [rbp+0x110] = rdi (allocated buffer)
    // 0x6687e22: mov qword ptr [rbp+0x120],0x11
    // 0x6687e2d: mov qword ptr [rbp+0x128],0x1F
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot110) = rdi;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot120) = 0x11;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot128) = 0x1F;

    // 0x6687e38: movups xmm0,[0xF56EE14]    ; "Structured Buffer"
    // 0x6687e3f: movups [rdi],xmm0          ; [rdi] = 16 bytes of the string
    // 0x6687e42: mov word ptr [rdi+0x10],0x72
    *reinterpret_cast<uint64_t*>(rdi) = ::native::gameData<uint64_t>(kSlot_6687c70_c00_structBuf);
    *reinterpret_cast<uint64_t*>(rdi + 8) = ::native::gameData<uint64_t>(kSlot_6687c70_c00_structBuf + 8);
    *reinterpret_cast<uint16_t*>(rdi + 0x10) = 0x72;

    // 0x6687e48: lea r14,[0x128C4FD0]       ; r14 = string ptr
    // 0x6687e4f: mov rcx,r14
    // 0x6687e52: call 0xE943178             ; sub_e943178(string)
    // 0x6687e57: lock inc qword ptr [0x128C5030]
    r14 = ::native::imageBase() + kSlot_6687c70_c00_string;
    (void)native::sub_e943178(reinterpret_cast<void*>(r14));
    ::native::gameData<uint64_t>(kSlot_6687c70_c00_inc30) += 1;  // lock inc (modelled as atomic inc)

    // 0x6687e5f: mov rcx,r14
    // 0x6687e62: call 0xE94319C             ; sub_e94319c(string)
    // 0x6687e67: mov r13,[0x128C5038]       ; r13 = slot38 ptr
    (void)native::sub_e94319c(reinterpret_cast<void*>(r14));
    r13 = ::native::gameData<uintptr_t>(kSlot_6687c70_c00_slot38);

    // 0x6687e6e: test r13,r13
    // 0x6687e71: je short 0x6687EA1         ; if r13 == 0 -> 0x6687ea1
    if (r13 == 0) {
        goto loc_6687ea1;
    }

    // 0x6687e73: cmp byte ptr [r13],1
    // 0x6687e78: jne short 0x6687EA1        ; if [r13] != 1 -> 0x6687ea1
    if (*reinterpret_cast<uint8_t*>(r13) != 1) {
        goto loc_6687ea1;
    }

    // 0x6687e7a: mov rax,[0x128C5040]       ; rax = refcounted object ptr
    // 0x6687e81: test rax,rax
    // 0x6687e84: je 0x66882BE               ; if null -> cold path (out of chunk)
    rax2 = ::native::gameData<uintptr_t>(kSlot_6687c70_c00_slot40);
    if (rax2 == 0) {
        return;  // je 0x66882BE -- exit to cold path (out of chunk)
    }

    // 0x6687e8a: lock inc dword ptr [rax+8] ; ref++
    // 0x6687e8e: mov r13,[0x128C5038]
    // 0x6687e95: mov rdi,[0x128C5040]       ; rdi = refcounted object ptr
    // 0x6687e9c: jmp 0x66882C0              ; exit to cold path (out of chunk)
    *reinterpret_cast<uint32_t*>(rax2 + 8) += 1;
    r13 = ::native::gameData<uintptr_t>(kSlot_6687c70_c00_slot38);
    rdi = ::native::gameData<uintptr_t>(kSlot_6687c70_c00_slot40);
    return;  // jmp 0x66882C0 -- exit to cold path (out of chunk)

loc_6687ea1:
    // 0x6687ea1: mov qword ptr [rbp+0x10],0       ; [rbp+0x10] = 0
    // 0x6687ea9: mov byte ptr [rbp+0x18],0        ; [rbp+0x18] = 0
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot10) = 0;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot18) = 0;

    // 0x6687ead: lea rcx,[0x128C4FD0]             ; rcx = string ptr
    // 0x6687eb4: call 0x3B2020                    ; sub_3b2020(string)
    rcx = ::native::imageBase() + kSlot_6687c70_c00_string;
    (void)native::sub_3b2020(reinterpret_cast<void*>(rcx));

    // 0x6687eb9: cmp byte ptr [rbp+0x18],1
    // 0x6687ebd: jne short 0x6687EC8              ; if [rbp+0x18] != 1 -> 0x6687ec8
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot18) != 1) {
        goto loc_6687ec8;
    }

    // 0x6687ebf: mov rcx,[rbp+0x10]               ; rcx = [rbp+0x10]
    // 0x6687ec3: call 0x3B2020                    ; sub_3b2020([rbp+0x10])
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot10);
    (void)native::sub_3b2020(reinterpret_cast<void*>(rcx));

loc_6687ec8:
    // 0x6687ec8: mov rax,[rbp+0x128]              ; rax = [rbp+0x128] (max size)
    // 0x6687ecf: cmp rax,0x10
    // 0x6687ed3: jb short 0x6687F0D              ; if rax < 0x10 -> 0x6687f0d
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot128);
    if (rax < 0x10) {
        goto loc_6687f0d;
    }

    // 0x6687ed5: mov rcx,[rbp+0x110]              ; rcx = [rbp+0x110] (buffer)
    // 0x6687edc: lea rdx,[rax+1]                  ; rdx = rax + 1
    // 0x6687ee0: cmp rdx,0x1000
    // 0x6687ee7: jb short 0x6687F08              ; if rdx < 0x1000 -> 0x6687f08
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot110);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_6687f08;
    }

    // 0x6687ee9: mov r8,[rcx-8]                  ; r8 = size field before buffer
    // 0x6687ee9: mov r8,[rcx-8]                  ; r8 = [rcx-8]
    // 0x6687eed: add rcx,0xFFFFFFFFFFFFFFF8      ; rcx -= 8
    // 0x6687ef1: sub rcx,r8                      ; rcx = (rcx-8) - r8
    // 0x6687ef4: cmp rcx,0x20
    // 0x6687ef8: jae 0x6689841                   ; if rcx >= 0x20 -> cold path
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        return;  // jae 0x6689841 -- exit to cold path (out of chunk)
    }

    // 0x6687efe: add rax,0x28                    ; rax = rax + 0x28
    // 0x6687f02: mov rdx,rax                     ; rdx = rax
    // 0x6687f05: mov rcx,r8                      ; rcx = r8
    // 0x6687f08: call 0xE935700                  ; sub_e935700(rcx, rdx)
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto loc_6687f0d;

loc_6687f08:
    // 0x6687f08: call 0xE935700                  ; sub_e935700(rcx, rdx) -- rcx=[rbp+0x110], rdx=rax+1
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_6687f0d:
    // 0x6687f0d: xorps xmm0,xmm0
    // 0x6687f10: movaps [rbp+0x120],xmm0
    // 0x6687f17: movaps [rbp+0x110],xmm0         ; zero [rbp+0x120] and [rbp+0x110]
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot120) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot120 + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot110) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot110 + 8) = 0;

    // 0x6687f1e: mov rcx,[0x1233E1A8]            ; allocator obj
    // 0x6687f25: mov rax,[rcx]                  ; vtable
    // 0x6687f28: mov rax,[rax+8]                ; vtable[1] = alloc fn
    // 0x6687f2c: mov edx,0x20                   ; size = 0x20
    // 0x6687f31: call qword ptr [0xF99FFA0]     ; rax = alloc(obj, 0x20)
    // 0x6687f37: nop
    // 0x6687f38: mov rsi,rax
    // 0x6687f3b: test rax,rax
    // 0x6687f3e: je 0x6689733                   ; if null -> cold path
    {
        void* obj = ::native::gameData<void*>(kSlot_6687c70_c00_allocator);
        void** vtable = *reinterpret_cast<void***>(obj);
        using AllocFn = void* (*)(void*, uintptr_t);
        auto fn = reinterpret_cast<AllocFn>(vtable[1]);
        rax = reinterpret_cast<uintptr_t>(fn(obj, 0x20));
    }
    rsi = rax;
    if (rsi == 0) {
        return;  // je 0x6689733 -- exit to cold path (out of chunk)
    }

    // 0x6687f44: mov [rbp+0x110],rsi             ; [rbp+0x110] = rsi (allocated buffer)
    // 0x6687f4b: mov qword ptr [rbp+0x120],0x11
    // 0x6687f56: mov qword ptr [rbp+0x128],0x1F
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot110) = rsi;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot120) = 0x11;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot128) = 0x1F;

    // 0x6687f61: movups xmm0,[0xF56EE14]         ; "Structured Buffer"
    // 0x6687f68: movups [rsi],xmm0               ; [rsi] = 16 bytes
    // 0x6687f6b: mov word ptr [rsi+0x10],0x72
    *reinterpret_cast<uint64_t*>(rsi) = ::native::gameData<uint64_t>(kSlot_6687c70_c00_structBuf);
    *reinterpret_cast<uint64_t*>(rsi + 8) = ::native::gameData<uint64_t>(kSlot_6687c70_c00_structBuf + 8);
    *reinterpret_cast<uint16_t*>(rsi + 0x10) = 0x72;

    // 0x6687f71: lea rdi,[0x128C4FD0]            ; rdi = string ptr
    // 0x6687f78: mov rcx,rdi
    // 0x6687f7b: call 0xE943178                  ; sub_e943178(string)
    // 0x6687f80: lock inc qword ptr [0x128C5030]
    rdi = ::native::imageBase() + kSlot_6687c70_c00_string;
    (void)native::sub_e943178(reinterpret_cast<void*>(rdi));
    ::native::gameData<uint64_t>(kSlot_6687c70_c00_inc30) += 1;

    // 0x6687f88: mov rcx,rdi
    // 0x6687f8b: call 0xE94319C                  ; sub_e94319c(string)
    // 0x6687f90: mov r14,[0x128C5038]            ; r14 = slot38 ptr
    (void)native::sub_e94319c(reinterpret_cast<void*>(rdi));
    r14 = ::native::gameData<uintptr_t>(kSlot_6687c70_c00_slot38);

    // 0x6687f97: test r14,r14
    // 0x6687f9a: je short 0x6687FC9             ; if r14 == 0 -> 0x6687fc9
    // 0x6687f9c: cmp byte ptr [r14],1
    // 0x6687fa0: jne short 0x6687FC9            ; if [r14] != 1 -> 0x6687fc9
    if (r14 == 0) {
        goto loc_6687fc9;
    }
    if (*reinterpret_cast<uint8_t*>(r14) != 1) {
        goto loc_6687fc9;
    }

    // 0x6687fa2: mov rax,[0x128C5040]           ; rax = refcounted object ptr
    // 0x6687fa9: test rax,rax
    // 0x6687fac: je 0x6688157                   ; if null -> end of chunk (boundary)
    rax = ::native::gameData<uintptr_t>(kSlot_6687c70_c00_slot40);
    if (rax == 0) {
        return;  // je 0x6688157 -- end of chunk (out of chunk)
    }

    // 0x6687fb2: lock inc dword ptr [rax+8]     ; ref++
    // 0x6687fb6: mov r14,[0x128C5038]
    // 0x6687fbd: mov rax,[0x128C5040]           ; rax = refcounted object ptr
    // 0x6687fc4: jmp 0x6688159                  ; exit past chunk end (out of chunk)
    *reinterpret_cast<uint32_t*>(rax + 8) += 1;
    r14 = ::native::gameData<uintptr_t>(kSlot_6687c70_c00_slot38);
    rax = ::native::gameData<uintptr_t>(kSlot_6687c70_c00_slot40);
    return;  // jmp 0x6688159 -- exit past chunk end (out of chunk)

loc_6687fc9:
    // 0x6687fc9: mov qword ptr [rbp+0xE8],0       ; [rbp+0xE8] = 0
    // 0x6687fd4: mov byte ptr [rbp+0xF0],0        ; [rbp+0xF0] = 0
    // 0x6687fdb: xorps xmm0,xmm0
    // 0x6687fde: movups [rbp+0xF8],xmm0           ; zero [rbp+0xF8..0x107]
    // 0x6687fe5: mov qword ptr [rbp+0x108],0      ; [rbp+0x108] = 0
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slotE8) = 0;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slotF0) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slotF8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slotF8 + 8) = 0;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot108) = 0;

    // 0x6687ff0: lea rcx,[0x128C4FD0]             ; rcx = string ptr
    // 0x6687ff7: call 0x3B2020                    ; sub_3b2020(string)
    rcx = ::native::imageBase() + kSlot_6687c70_c00_string;
    (void)native::sub_3b2020(reinterpret_cast<void*>(rcx));

    // 0x6687ffc: cmp qword ptr [r15+0x448],0      ; if [r15+0x448] == 0 -> 0x668802b
    if (*reinterpret_cast<uintptr_t*>(r15 + 0x448) == 0) {
        goto loc_668802b;
    }

    // 0x6688006: mov eax,[0x129CFEAC]            ; counter dword
    // 0x668800c: mov ecx,[0x128767C8]            ; TLS index
    // 0x6688012: mov rdx,gs:[0x58]               ; TLS array
    // 0x668801b: mov rcx,[rdx+rcx*8]             ; guard ptr
    // 0x668801f: cmp eax,[rcx+4]
    // 0x6688025: jg 0x6689895                    ; if stale -> cold path
    {
        eax = ::native::gameData<uint32_t>(kSlot_6687c70_c00_counter);
        uint32_t tlsIdx = ::native::gameData<uint32_t>(kSlot_6687c70_c00_tlsIndex);
        tlsArray = __readgsqword(0x58);
        void* guard = *reinterpret_cast<void**>(tlsArray + static_cast<uintptr_t>(tlsIdx) * 8);
        if (eax > *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(guard) + 4)) {
            return;  // jg 0x6689895 -- exit to cold path (out of chunk)
        }
    }

loc_668802b:
    // 0x668802b: xorps xmm0,xmm0
    // 0x668802e: mov rsi,[rbp+0x100]             ; rsi = [rbp+0x100] (refcounted obj)
    // 0x6688035: movups [rbp+0xF8],xmm0          ; zero [rbp+0xF8]
    // 0x668803c: test rsi,rsi
    // 0x668803f: je short 0x66880AE             ; if null -> 0x66880ae
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slotF8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slotF8 + 8) = 0;
    rsi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot100);
    if (rsi == 0) {
        goto loc_66880ae;
    }

    // release path 1: 0x6688041..0x668806c
    // 0x6688041: lock dec dword ptr [rsi+8]
    // 0x6688045: jne short 0x668806C             ; if refcount != 0 -> 0x668806c
    // 0x6688047: mov rax,[rsi]                   ; vtable
    // 0x668804a: mov rax,[rax]                   ; vtable[0] = release
    // 0x668804d: mov rcx,rsi                     ; obj = rsi
    // 0x6688050: call qword ptr [0xF99FFA0]      ; vtable[0](rsi)
    // 0x6688056: lock dec dword ptr [rsi+0xC]
    // 0x668805a: jne short 0x668806C             ; if != 0 -> 0x668806c
    // 0x668805c: mov rax,[rsi]                   ; vtable
    // 0x668805f: mov rax,[rax+8]                 ; vtable[1] = dealloc
    // 0x6688063: mov rcx,rsi                     ; obj = rsi
    // 0x6688066: call qword ptr [0xF99FFA0]      ; vtable[1](rsi)
    {
        if (*reinterpret_cast<uint32_t*>(rsi + 8) == 1) {
            // refcount hits 0: run release + dealloc
            {
                void* obj = reinterpret_cast<void*>(rsi);
                void** vtable = *reinterpret_cast<void***>(obj);
                using RelFn = void (*)(void*);
                auto fn = reinterpret_cast<RelFn>(vtable[0]);
                fn(obj);
            }
            if (*reinterpret_cast<uint32_t*>(rsi + 0xC) == 1) {
                {
                    void* obj = reinterpret_cast<void*>(rsi);
                    void** vtable = *reinterpret_cast<void***>(obj);
                    using DeallocFn = void (*)(void*);
                    auto fn = reinterpret_cast<DeallocFn>(vtable[1]);
                    fn(obj);
                }
            } else {
                *reinterpret_cast<uint32_t*>(rsi + 0xC) -= 1;
            }
        } else {
            *reinterpret_cast<uint32_t*>(rsi + 8) -= 1;
        }
    }

    // 0x668806c: mov rsi,[rbp+0x100]             ; rsi = [rbp+0x100] (reload)
    // 0x6688073: mov qword ptr [rbp+0x108],0     ; [rbp+0x108] = 0
    // 0x668807e: test rsi,rsi
    // 0x6688081: je short 0x66880AE             ; if null -> 0x66880ae
    rsi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot100);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot108) = 0;
    if (rsi == 0) {
        goto loc_66880ae;
    }

    // release path 2: 0x6688083..0x66880ae (no dealloc on the second pass)
    // 0x6688083: lock dec dword ptr [rsi+8]
    // 0x6688087: jne short 0x66880AE
    // 0x6688089: mov rax,[rsi]
    // 0x668808c: mov rax,[rax]
    // 0x668808f: mov rcx,rsi
    // 0x6688092: call qword ptr [0xF99FFA0]      ; vtable[0](rsi)
    // 0x6688098: lock dec dword ptr [rsi+0xC]
    // 0x668809c: jne short 0x66880AE
    // 0x668809e: mov rax,[rsi]
    // 0x66880a1: mov rax,[rax+8]
    // 0x66880a5: mov rcx,rsi
    // 0x66880a8: call qword ptr [0xF99FFA0]      ; vtable[1](rsi)
    {
        if (*reinterpret_cast<uint32_t*>(rsi + 8) == 1) {
            {
                void* obj = reinterpret_cast<void*>(rsi);
                void** vtable = *reinterpret_cast<void***>(obj);
                using RelFn = void (*)(void*);
                auto fn = reinterpret_cast<RelFn>(vtable[0]);
                fn(obj);
            }
            if (*reinterpret_cast<uint32_t*>(rsi + 0xC) == 1) {
                {
                    void* obj = reinterpret_cast<void*>(rsi);
                    void** vtable = *reinterpret_cast<void***>(obj);
                    using DeallocFn = void (*)(void*);
                    auto fn = reinterpret_cast<DeallocFn>(vtable[1]);
                    fn(obj);
                }
            } else {
                *reinterpret_cast<uint32_t*>(rsi + 0xC) -= 1;
            }
        } else {
            *reinterpret_cast<uint32_t*>(rsi + 8) -= 1;
        }
    }

loc_66880ae:
    // 0x66880ae: cmp byte ptr [rbp+0xF0],1
    // 0x66880b5: jne short 0x66880C3             ; if [rbp+0xF0] != 1 -> 0x66880c3
    // 0x66880b7: mov rcx,[rbp+0xE8]              ; rcx = [rbp+0xE8]
    // 0x66880be: call 0x3B2020                   ; sub_3b2020([rbp+0xE8])
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slotF0) != 1) {
        goto loc_66880c3;
    }
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slotE8);
    (void)native::sub_3b2020(reinterpret_cast<void*>(rcx));

loc_66880c3:
    // 0x66880c3: mov rax,[rbp+0x128]             ; rax = [rbp+0x128] (max size)
    // 0x66880ca: cmp rax,0x10
    // 0x66880ce: jb short 0x6688108              ; if rax < 0x10 -> 0x6688108
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot128);
    if (rax < 0x10) {
        goto loc_6688108;
    }

    // 0x66880d0: mov rcx,[rbp+0x110]             ; rcx = [rbp+0x110] (buffer)
    // 0x66880d7: lea rdx,[rax+1]                 ; rdx = rax + 1
    // 0x66880db: cmp rdx,0x1000
    // 0x66880e2: jb short 0x6688103              ; if rdx < 0x1000 -> 0x6688103
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_slot110);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_6688103;
    }

    // 0x66880e4: mov r8,[rcx-8]                  ; r8 = size field before buffer
    // 0x66880e8: add rcx,0xFFFFFFFFFFFFFFF8      ; rcx -= 8
    // 0x66880ec: sub rcx,r8                      ; rcx = (rcx-8) - r8
    // 0x66880ef: cmp rcx,0x20
    // 0x66880f3: jae 0x6689841                   ; if rcx >= 0x20 -> cold path
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        return;  // jae 0x6689841 -- exit to cold path (out of chunk)
    }

    // 0x66880f9: add rax,0x28                    ; rax = rax + 0x28
    // 0x66880fd: mov rdx,rax                     ; rdx = rax
    // 0x6688100: mov rcx,r8                      ; rcx = r8
    // 0x6688103: call 0xE935700                  ; sub_e935700(rcx, rdx)
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto loc_6688108;

loc_6688103:
    // 0x6688103: call 0xE935700                  ; sub_e935700(rcx, rdx) -- rcx=[rbp+0x110], rdx=rax+1
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_6688108:
    // 0x6688108: mov rcx,[rbp+0x50]              ; rcx = [rbp+0x50] (buffer base)
    // 0x668810c: test rcx,rcx
    // 0x668810f: je short 0x6688143              ; if null -> epilogue
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_base50);
    if (rcx == 0) {
        goto loc_6688143;
    }

    // 0x6688111: mov rdx,[rbp+0x60]              ; rdx = [rbp+0x60] (end)
    // 0x6688115: sub rdx,rcx                     ; rdx = end - base = size
    // 0x6688118: cmp rdx,0x1000
    // 0x668811f: jb short 0x668813D              ; if size < 0x1000 -> 0x668813d
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(s.rbp) + kFrame_6687c70_c00_end60);
    rdx = rdx - rcx;
    if (rdx < 0x1000) {
        goto loc_668813d;
    }

    // 0x6688121: mov rax,[rcx-8]                 ; rax = size field before buffer
    // 0x6688125: add rcx,0xFFFFFFFFFFFFFFF8      ; rcx -= 8
    // 0x6688129: sub rcx,rax                     ; rcx = (rcx-8) - rax
    // 0x668812c: cmp rcx,0x20
    // 0x6688130: jae 0x6689841                   ; if rcx >= 0x20 -> cold path
    rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - rax;
    if (rcx >= 0x20) {
        return;  // jae 0x6689841 -- exit to cold path (out of chunk)
    }

    // 0x6688136: add rdx,0x27                    ; rdx = size + 0x27
    // 0x668813a: mov rcx,rax                     ; rcx = rax (size field)
    // 0x668813d: call 0xE935700                  ; sub_e935700(rcx, rdx)
loc_668813d:
    rdx = rdx + 0x27;
    rcx = rax;
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_6688143:
    // 0x6688143: add rsp,0x1E8                   ; epilogue: deallocate frame
    // 0x668814a..0x6688156: pop rbx,rdi,rsi,r12,r13,r14,r15,rbp; ret
    // Registers restored; void return. Epilogue handled by caller.

    return;
}

// } // namespace framebuilder   -- closed below
// } // namespace native         -- closed below

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (this unit provides chunk 0 of 2).
LIFT_FN(sub_6687c70, "sub_6687c70", 0x6687c70, native::framebuilder::sub_6687c70_c00_step, nullptr);
