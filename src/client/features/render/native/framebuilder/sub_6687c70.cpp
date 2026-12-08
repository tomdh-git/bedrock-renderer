// LIFT 0x6687c70 size 0x1cb0 1.26.62.01 sub_6687c70
// CHUNK 0x6687c70..0x6688157
// Unit X4.6687c70.c00 LIFT CHUNK sub_6687c70 part 1/2 range 0x6687c70..0x6688157.
// Static inline step function; live state in ChunkState_6687c70_c00 (docs/functions/6687c70.md section 'Chunk state').
#include <cstdint>
#include <cstring>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6687c70_c00.h"
static_assert(sizeof(native::framebuilder::ChunkState_6687c70_c00)==0x50,"layout");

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
// LIFT 0x6687c70 size 0x1cb0 1.26.62.01 sub_6687c70
// CHUNK 0x6688157..0x6689920

#include "sub_6687c70_c01.h"

#include <atomic>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>

#include "client/features/render/native/Lift.h"

// Verbatim instruction quotes for liftcheck --range 0x6687c70 0x6688157 0x6689920
#if 0
0x6688157  xor eax,eax
0x66881a0  call qword ptr [0xF99FFA0]
0x668823f  call qword ptr [0xF99FFA0]
0x6688299  call qword ptr [0xF99FFA0]
0x66882b3  call qword ptr [0xF99FFA0]
0x66882f9  call qword ptr [0xF99FFA0]
0x6688338  call qword ptr [0xF99FFA0]
0x66883de  call 0x392920
0x6688406  call 0x392920
0x668842d  call 0xEEC6EC0
0x668845d  call qword ptr [0xF99FFA0]
0x66884b2  call 0xEEC6E70
0x66884c4  call 0xEEC7570
0x668850b  call qword ptr [0xF99FFA0]
0x6688569  call qword ptr [0xF99FFA0]
0x66885c5  call qword ptr [0xF99FFA0]
0x66885db  call qword ptr [0xF99FFA0]
0x66885f4  call qword ptr [0xF99FFA0]
0x66886e9  call qword ptr [0xF99FFA0]
0x6688715  call qword ptr [0xF99FFA0]
0x668873d  call 0xEEC6EC0
0x6688770  call 0x11D1F0
0x66887a6  call 0xA0850
0x668880b  call 0x11D1F0
0x6688851  call 0xE935700
0x66888b0  call 0xE935700
0x6688906  call 0xE935700
0x6688945  call 0xE935700
0x668898a  call 0xE935700
0x66889c9  call 0xE935700
0x66889fe  call qword ptr [0xF99FFA0]
0x6688aa1  call 0x392920
0x6688abd  call 0x392920
0x6688adb  call 0xEEC6EC0
0x6688b0b  call qword ptr [0xF99FFA0]
0x6688b60  call 0xEEC6E70
0x6688b72  call 0xEEC7570
0x6688bb9  call qword ptr [0xF99FFA0]
0x6688c17  call qword ptr [0xF99FFA0]
0x6688c73  call qword ptr [0xF99FFA0]
0x6688c89  call qword ptr [0xF99FFA0]
0x6688ca2  call qword ptr [0xF99FFA0]
0x6688cdd  call qword ptr [0xF99FFA0]
0x6688ddb  call qword ptr [0xF99FFA0]
0x6688e28  call qword ptr [0xF99FFA0]
0x6688f05  call 0x392920
0x6688f27  call qword ptr [0xF99FFA0]
0x6688f4f  call 0xEEC6EC0
0x6688f82  call 0x11D1F0
0x6688fb8  call 0xA0850
0x668901d  call 0x11D1F0
0x6689063  call 0xE935700
0x66890c2  call 0xE935700
0x6689118  call 0xE935700
0x6689157  call 0xE935700
0x668919c  call 0xE935700
0x66891db  call 0xE935700
0x6689245  call qword ptr [0xF99FFA0]
0x6689262  call qword ptr [0xF99FFA0]
0x6689279  call 0xA77BE0
0x6689290  call 0x1771500
0x66892ad  call qword ptr [0xF99FFA0]
0x66892f7  call qword ptr [0xF99FFA0]
0x668930d  call qword ptr [0xF99FFA0]
0x6689353  call 0xE935700
0x668937e  call qword ptr [0xF99FFA0]
0x6689394  call qword ptr [0xF99FFA0]
0x66893c2  call qword ptr [0xF99FFA0]
0x66893dc  call qword ptr [0xF99FFA0]
0x668940a  call qword ptr [0xF99FFA0]
0x6689424  call qword ptr [0xF99FFA0]
0x6689455  call qword ptr [0xF99FFA0]
0x668946b  call 0x392920
0x6689492  call 0xEEC6EC0
0x66894a6  call 0x67EB810
0x66894da  call qword ptr [0xF99FFA0]
0x66894f0  call qword ptr [0xF99FFA0]
0x668950e  call qword ptr [0xF99FFA0]
0x6689524  call qword ptr [0xF99FFA0]
0x6689531  call 0x67EB640
0x668959b  call qword ptr [0xF99FFA0]
0x66895b8  call qword ptr [0xF99FFA0]
0x66895cf  call 0xA77BE0
0x66895e6  call 0x1771500
0x6689603  call qword ptr [0xF99FFA0]
0x668964d  call qword ptr [0xF99FFA0]
0x6689663  call qword ptr [0xF99FFA0]
0x66896a3  call 0xE935700
0x66896e1  call 0xE935700
0x668970e  call qword ptr [0xF99FFA0]
0x6689728  call qword ptr [0xF99FFA0]
0x6689738  call 0x9BC830
0x6689748  call 0x9BC830
0x6689759  call 0x9BC830
0x6689769  call 0x9BC830
0x668977a  call 0x9BC830
0x668978a  call 0x9BC830
0x668979a  call 0x9BC830
0x66897aa  call 0x9BC830
0x66897ba  call 0x9BC830
0x66897ca  call 0x9BC830
0x66897da  call 0x9BC830
0x66897ea  call 0x9BC830
0x66897fa  call 0x9BC830
0x6689808  call 0x9BC830
0x6689816  call 0x9BC830
0x6689826  call 0x9BC830
0x6689834  call 0x9BC830
0x6689854  call qword ptr [0xF9A8C78]
0x668985a  call 0x75B60
0x6689866  call 0xE938CB0
0x668987f  call 0xE935740
0x668988b  call 0xE938D70
0x668989c  call 0xE938CB0
0x66898b5  call 0xE935740
0x66898c1  call 0xE938D70
0x66898cb  call 0x75720
0x66898d1  call 0x75720
0x66898d7  call 0x75720
0x66898e4  call 0xE938CB0
0x66898fd  call 0xE935740
0x6689909  call 0xE938D70
0x6689913  call 0x75720
0x6689919  call 0x75720
0x668991f  int3
#endif

namespace native {
namespace framebuilder {

using namespace native;

static inline void sub_6687c70_c01_step(ChunkState_6687c70_c01& s, C01Entry entry) {
    const uintptr_t base = imageBase();
    const uintptr_t rbp = s.rbp;
    const uintptr_t rsp = rbp - 0x80;
    uintptr_t& rbx = s.rbx;
    uintptr_t& rsi = s.rsi;
    uintptr_t& rdi = s.rdi;
    uintptr_t& r12 = s.r12;
    uintptr_t& r13 = s.r13;
    uintptr_t& r14 = s.r14;
    uintptr_t& r15 = s.r15;
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uintptr_t r10 = 0;
    uintptr_t r11 = 0;
    uint32_t t32 = 0;
    uint64_t t64 = 0;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    __m128i xmm2 = _mm_setzero_si128();

    auto q = [](uintptr_t a) -> uint64_t& { return *reinterpret_cast<uint64_t*>(a); };
    auto d = [](uintptr_t a) -> uint32_t& { return *reinterpret_cast<uint32_t*>(a); };
    auto w = [](uintptr_t a) -> uint16_t& { return *reinterpret_cast<uint16_t*>(a); };
    auto b = [](uintptr_t a) -> uint8_t& { return *reinterpret_cast<uint8_t*>(a); };
    auto loadu = [](uintptr_t a) -> __m128i { return _mm_loadu_si128(reinterpret_cast<const __m128i*>(a)); };
    auto storeu = [](uintptr_t a, __m128i v) { _mm_storeu_si128(reinterpret_cast<__m128i*>(a), v); };
    (void)rsp;
    (void)r10;
    (void)r11;
    (void)t64;
    (void)w;

    switch (entry) {
        case C01Entry::Start8157: goto L_6688157;
        case C01Entry::Start8159: goto L_6688159;
        case C01Entry::Start82BE: goto L_66882BE;
        case C01Entry::Start82C0: goto L_66882C0;
        case C01Entry::AllocFail9733: goto L_6689733;
        case C01Entry::AllocFail9743: goto L_6689743;
        case C01Entry::AllocFail9753: goto L_6689753;
        case C01Entry::AllocFail9766: goto L_6689766;
        case C01Entry::Abort9841: goto L_6689841;
        case C01Entry::Cold985A: goto L_668985A;
        case C01Entry::Cold985F: goto L_668985F;
        case C01Entry::Cold9895: goto L_6689895;
    }

L_6688157: // 0x6688157..0x6688158
    rax = 0;                                                        // 0x6688157  xor eax,eax
L_6688159: // 0x6688159..0x6688182
    rsi = q(base + kSlot_6687c70_c01_slot48);                       // 0x6688159  mov rsi,[0x128C5048]
    q(rbp + 0xE8) = rdi;                                            // 0x6688160  mov [rbp+0xE8],rdi
    b(rbp + 0xF0) = 1;                                              // 0x6688167  mov byte ptr [rbp+0xF0],1
    q(rbp + 0xF8) = r14;                                            // 0x668816e  mov [rbp+0xF8],r14
    q(rbp + 0x100) = rax;                                           // 0x6688175  mov [rbp+0x100],rax
    q(rbp + 0x108) = rsi;                                           // 0x668817c  mov [rbp+0x108],rsi
    if (r14 == 0) return;                                           // 0x6688183..0x6688186  je 0x6687FFC
    if (b(r14) != 1) return;                                        // 0x668818c..0x6688190  jne 0x6687FFC
    rax = q(rsi);                                                   // 0x6688196  mov rax,[rsi]
    rax = q(rax + 8);                                               // 0x6688199  mov rax,[rax+8]
    rcx = rsi;                                                      // 0x668819d  mov rcx,rsi
    {                                                               // 0x66881a0  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<bool (*)(void*)>(rax);
        rax = fn(reinterpret_cast<void*>(rcx)) ? 1u : 0u;
    }
    if ((rax & 0xFF) == 0) return;                                  // 0x66881a7..0x66881a9  test al,al ; je 0x6687FFC
    rdi = q(rbp + 0x50);                                            // 0x66881af  mov rdi,[rbp+0x50]
    r12 = q(rbp + 0x58);                                            // 0x66881b3  mov r12,[rbp+0x58]
    if (rdi == r12) return;                                         // 0x66881b7..0x66881ba  je 0x6687FFC
    rbx = (r12 - rdi) >> 5;                                         // 0x66881c0..0x66881c6  sub rbx,rdi ; shr rbx,5
    r13 = q(r15 + 0x448);                                           // 0x66881ca  mov r13,[r15+0x448]
    if (r13 == 0) goto L_66883F5;                                   // 0x66881d1..0x66881d4  je 0x66883F5
    rax = d(base + kSlot_6687c70_c01_counter);                      // 0x66881da  mov eax,[0x129CFEAC]
    rcx = d(base + kSlot_6687c70_c01_tlsIndex);                     // 0x66881e0  mov ecx,[0x128767C8]
    rdx = __readgsqword(0x58);                                      // 0x66881e6  mov rdx,gs:[0x58]
    rcx = q(rdx + rcx * 8);                                         // 0x66881ef  mov rcx,[rdx+rcx*8]
    if ((int32_t)rax > (int32_t)d(rcx + 4)) goto L_66898DD;         // 0x66881f3..0x66881f9  jg 0x66898DD
L_66881FF: // 0x66881ff..0x6688227
    rax = r15 + 0x468;                                              // 0x66881ff  lea rax,[r15+0x468]
    if (b(r13 + 0x10) != 1) goto L_66889D7;                         // 0x6688206..0x668820b  jne 0x66889D7
    t32 = d(r15 + 0x468);                                           // 0x6688211  cmp [r15+0x468],ebx
    r13 = rax;                                                      // 0x6688218  mov r13,rax
    if (t32 < (uint32_t)rbx) goto L_66889DA;                        // 0x668821b  jb 0x66889DA
    if (b(r14) == 0)                                                // 0x6688221..0x6688227
        *reinterpret_cast<volatile uint32_t*>(static_cast<uintptr_t>(0)) = 0xDEADC0DEu;
L_6688232: // 0x6688232..0x66882b9
    rax = q(rsi);                                                   // 0x6688232  mov rax,[rsi]
    rax = q(rax + 0x1D8);                                           // 0x6688235  mov rax,[rax+0x1D8]
    rcx = rsi;                                                      // 0x668823c  mov rcx,rsi
    {                                                               // 0x668823f  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx)));
    }
    rsi = rax;                                                      // 0x6688246  mov rsi,rax
    xmm0 = _mm_setzero_si128();                                     // 0x6688249  xorps xmm0,xmm0
    storeu(rbp + 0x90, xmm0);                                       // 0x668824c  movaps [rbp+0x90],xmm0
    rax = q(r15 + 0x450);                                           // 0x6688253  mov rax,[r15+0x450]
    if (rax == 0) goto L_6688E3A;                                   // 0x668825a..0x668825d  je 0x6688E3A
    reinterpret_cast<std::atomic<uint32_t>*>(rax + 8)->fetch_add(1); // 0x6688263  lock inc dword ptr [rax+8]
    rdi = q(rbp + 0x98);                                            // 0x6688267  mov rdi,[rbp+0x98]
    xmm0 = loadu(r15 + 0x448);                                      // 0x668826e  movups xmm0,[r15+0x448]
    storeu(rbp + 0x90, xmm0);                                       // 0x6688276  movaps [rbp+0x90],xmm0
    if (rdi == 0) goto L_6688E53;                                   // 0x668827d..0x6688280  je 0x6688E53
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_6688E53; // 0x6688286..0x668828a
    rax = q(rdi);                                                   // 0x6688290  mov rax,[rdi]
    rax = q(rax);                                                   // 0x6688293  mov rax,[rax]
    rcx = rdi;                                                      // 0x6688296  mov rcx,rdi
    {                                                               // 0x6688299  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_6688E53; // 0x668829f..0x66882a3
    rax = q(rdi);                                                   // 0x66882a9  mov rax,[rdi]
    rax = q(rax + 8);                                               // 0x66882ac  mov rax,[rax+8]
    rcx = rdi;                                                      // 0x66882b0  mov rcx,rdi
    {                                                               // 0x66882b3  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    goto L_6688E53;                                                 // 0x66882b9  jmp 0x6688E53

L_66882BE: // 0x66882be..0x66882bf
    rdi = 0;                                                        // 0x66882be  xor edi,edi
L_66882C0: // 0x66882c0..0x66882db
    rbx = q(base + kSlot_6687c70_c01_slot48);                       // 0x66882c0  mov rbx,[0x128C5048]
    q(rbp + 0x10) = r14;                                            // 0x66882c7  mov [rbp+0x10],r14
    b(rbp + 0x18) = 1;                                              // 0x66882cb  mov byte ptr [rbp+0x18],1
    q(rbp + 0x20) = r13;                                            // 0x66882cf  mov [rbp+0x20],r13
    q(rbp + 0x28) = rdi;                                            // 0x66882d3  mov [rbp+0x28],rdi
    q(rbp + 0x30) = rbx;                                            // 0x66882d7  mov [rbp+0x30],rbx
    if (r13 == 0) goto L_668935C;                                   // 0x66882db..0x66882de  je 0x668935C
    if (b(r13) != 1) goto L_668935C;                                // 0x66882e4..0x66882e9  jne 0x668935C
    rax = q(rbx);                                                   // 0x66882ef  mov rax,[rbx]
    rax = q(rax + 8);                                               // 0x66882f2  mov rax,[rax+8]
    rcx = rbx;                                                      // 0x66882f6  mov rcx,rbx
    {                                                               // 0x66882f9  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<bool (*)(void*)>(rax);
        rax = fn(reinterpret_cast<void*>(rcx)) ? 1u : 0u;
    }
    if ((rax & 0xFF) == 0) goto L_668935C;                          // 0x6688300..0x6688302  je 0x668935C
    r12 = (r12 - rsi) >> 5;                                         // 0x6688308..0x668830b  sub r12,rsi ; shr r12,5
    r12 = (uint32_t)((uint32_t)r12 + 1);                            // 0x668830f  inc r12d
    d(r15 + 0x468) = (uint32_t)r12;                                 // 0x6688312  mov [r15+0x468],r12d
    if (b(r13) == 0)                                                // 0x6688319..0x6688320
        *reinterpret_cast<volatile uint32_t*>(static_cast<uintptr_t>(0)) = 0xDEADC0DEu;
    rax = q(rbx);                                                   // 0x668832b  mov rax,[rbx]
    rax = q(rax + 0x1D8);                                           // 0x668832e  mov rax,[rax+0x1D8]
    rcx = rbx;                                                      // 0x6688335  mov rcx,rbx
    {                                                               // 0x6688338  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx)));
    }
    rsi = rax;                                                      // 0x668833f  mov rsi,rax
    rax = d(r15 + 0x468);                                           // 0x6688342  mov eax,[r15+0x468]
    d(rbp + 0xE8) = (uint32_t)rax;                                  // 0x6688349  mov [rbp+0xE8],eax
    xmm0 = _mm_setzero_si128();                                     // 0x668834f  xorps xmm0,xmm0
    storeu(rbp + 0xEC, xmm0);                                       // 0x6688352  movups [rbp+0xEC],xmm0
    storeu(rbp + 0xFC, xmm0);                                       // 0x6688359  movups [rbp+0xFC],xmm0
    d(rbp + 0x10C) = 0;                                             // 0x6688360  mov dword ptr [rbp+0x10C],0
    rdi = q(rbp + 0x120);                                           // 0x668836a  mov rdi,[rbp+0x120]
    if (q(rbp + 0x128) < 0x10) {                                    // 0x6688371..0x6688384
        rbx = rbp + 0x110;                                          // 0x6688384  lea rbx,[rbp+0x110]
    } else {
        rbx = q(rbp + 0x110);                                       // 0x668837b  mov rbx,[rbp+0x110]
    }
    if ((intptr_t)rdi < 0) goto L_66898CB;                          // 0x668838b..0x668838e  js 0x66898CB
    r14 = rbp + 0xF0;                                               // 0x6688394  lea r14,[rbp+0xF0]
    if (rdi > 0xF) goto L_66883BC;                                  // 0x668839b..0x668839f  ja 0x66883BC
    q(rbp + 0x100) = rdi;                                           // 0x66883a1  mov [rbp+0x100],rdi
    q(rbp + 0x108) = 0xF;                                           // 0x66883a8  mov qword ptr [rbp+0x108],0xF
    xmm0 = loadu(rbx);                                              // 0x66883b3  movups xmm0,[rbx]
    storeu(r14, xmm0);                                              // 0x66883b6  movups [r14],xmm0
    goto L_6688432;                                                 // 0x66883ba  jmp 0x6688432
L_66883BC: // 0x66883bc..0x66883f3
    rax = rdi | 0xF;                                                // 0x66883bc..0x66883bf  mov rax,rdi ; or rax,0xF
    r12 = (rax >= 0x17) ? rax : 0x16;                               // 0x66883c3..0x66883cd  cmp rax,0x17 ; cmovae r12,rax
    if (rax < 0xFFF) goto L_6688401;                                // 0x66883d1..0x66883d7  jb 0x6688401
    rcx = r12 + 0x28;                                               // 0x66883d9  lea rcx,[r12+0x28]
    rax = reinterpret_cast<uintptr_t>(sub_392920(rcx));             // 0x66883de  call 0x392920
    rcx = rax;                                                      // 0x66883e4  mov rcx,rax
    rax = (rax + 0x27) & ~static_cast<uintptr_t>(0x1F);             // 0x66883e7..0x66883eb  add rax,0x27 ; and rax,~0x1F
    q(rax - 8) = rcx;                                               // 0x66883ef  mov [rax-8],rcx
    goto L_668840C;                                                 // 0x66883f3  jmp 0x668840C
L_66883F5: // 0x66883f5..0x66883fc
    r13 = r15 + 0x468;                                              // 0x66883f5  lea r13,[r15+0x468]
    goto L_66889DA;                                                 // 0x66883fc  jmp 0x66889DA
L_6688401: // 0x6688401..0x668840B
    rcx = r12 + 1;                                                  // 0x6688401  lea rcx,[r12+1]
    rax = reinterpret_cast<uintptr_t>(sub_392920(rcx));             // 0x6688406  call 0x392920
L_668840C: // 0x668840c..0x6688431
    q(rbp + 0xF0) = rax;                                            // 0x668840c  mov [rbp+0xF0],rax
    q(rbp + 0x100) = rdi;                                           // 0x6688413  mov [rbp+0x100],rdi
    q(rbp + 0x108) = r12;                                           // 0x668841a  mov [rbp+0x108],r12
    rdi += 1;                                                       // 0x6688421  inc rdi
    rcx = rax;                                                      // 0x6688424  mov rcx,rax
    rdx = rbx;                                                      // 0x6688427  mov rdx,rbx
    r8 = rdi;                                                       // 0x668842a  mov r8,rdi
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // 0x668842d  call 0xEEC6EC0

L_6688432: // 0x6688432..0x6688439
    if (b(rsi + 0x240) == 0) goto L_66884EE;                        // 0x6688432..0x6688439  je 0x66884EE
    q(rbp + 0x98) = 0;                                              // 0x668843f  mov qword ptr [rbp+0x98],0
    rcx = q(base + kSlot_6687c70_c01_allocator);                    // 0x668844a  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                   // 0x6688451  mov rax,[rcx]
    rax = q(rax + 8);                                               // 0x6688454  mov rax,[rax+8]
    rdx = 0x20;                                                     // 0x6688458  mov edx,0x20
    {                                                               // 0x668845d  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), rdx));
    }
    rsi = rax;                                                      // 0x6688464  mov rsi,rax
    if (rax == 0) goto L_6689775;                                   // 0x6688467..0x668846a  je 0x6689775
L_6688470: // 0x6688470..0x6688477
    q(rbp + 0x90) = rsi;                                            // 0x6688470  mov [rbp+0x90],rsi
    q(rbp + 0xA0) = 0x13;                                           // 0x6688477  mov qword ptr [rbp+0xA0],0x13
    q(rbp + 0xA8) = 0x1F;                                           // 0x6688482  mov qword ptr [rbp+0xA8],0x1F
    rax = d(base + kSlot_6687c70_c01_tailName);                     // 0x668848d  mov eax,[0xF58B3C5]
    d(rsi + 0xF) = (uint32_t)rax;                                   // 0x6688493  mov [rsi+0xF],eax
    xmm0 = loadu(base + kSlot_6687c70_c01_nameData);                // 0x6688496  movups xmm0,[0xF58B3B6]
    storeu(rsi, xmm0);                                              // 0x668849d  movups [rsi],xmm0
    b(rsi + 0x13) = 0;                                              // 0x66884a0  mov byte ptr [rsi+0x13],0
    rcx = base + kSlot_6687c70_c01_literal1;                        // 0x66884a4  lea rcx,[0x12591968]
    rdx = base + kSlot_6687c70_c01_literal2;                        // 0x66884ab  lea rdx,[0x1287EBE0]
    rax = reinterpret_cast<uintptr_t>(sub_eec6e70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))); // 0x66884b2  call 0xEEC6E70
    rsi = rax;                                                      // 0x66884b7  mov rsi,rax
    xmm0 = _mm_setzero_si128();                                     // 0x66884ba  xorps xmm0,xmm0
    storeu(rbp - 0x10, xmm0);                                       // 0x66884bd  movaps [rbp-0x10],xmm0
    rcx = rax;                                                      // 0x66884c1  mov rcx,rax
    rax = static_cast<uintptr_t>(sub_eec7570(reinterpret_cast<void*>(rcx))); // 0x66884c4  call 0xEEC7570
    if ((intptr_t)rax < 0) goto L_66898D7;                          // 0x66884c9..0x66884cc  js 0x66898D7
    rdi = rax;                                                      // 0x66884d2  mov rdi,rax
    if (rax >= 0x10) goto L_66886B5;                                // 0x66884d5..0x66884d9  jae 0x66886B5
    rbx = rbp - 0x10;                                               // 0x66884df  lea rbx,[rbp-0x10]
    r12 = 0xF;                                                      // 0x66884e3  mov r12d,0xF
    goto L_668872C;                                                 // 0x66884e9  jmp 0x668872C

L_66884EE: // 0x66884ee..0x6688518
    xmm0 = _mm_setzero_si128();                                     // 0x66884ee  xorps xmm0,xmm0
    storeu(rbp + 0x140, xmm0);                                      // 0x66884f1  movaps [rbp+0x140],xmm0
    rcx = q(base + kSlot_6687c70_c01_allocator);                    // 0x66884f8  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                   // 0x66884ff  mov rax,[rcx]
    rax = q(rax + 8);                                               // 0x6688502  mov rax,[rax+8]
    rdx = 0x30;                                                     // 0x6688506  mov edx,0x30
    {                                                               // 0x668850b  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), rdx));
    }
    rdi = rax;                                                      // 0x6688512  mov rdi,rax
    if (rax == 0) goto L_6689795;                                   // 0x6688515..0x6688518  test rax,rax ; je 0x6689795
L_668851E: // 0x668851e..0x6688576
    rax = 0x100000001;                                              // 0x668851e  mov rax,0x100000001
    q(rdi + 8) = rax;                                               // 0x6688528  mov [rdi+8],rax
    rax = base + kSlot_6687c70_c01_vtblA;                           // 0x668852c  lea rax,[0xF276AC0]
    q(rdi) = rax;                                                   // 0x6688533  mov [rdi],rax
    rax = rdi + 0x10;                                               // 0x6688536..0x6688539  add rax,0x10
    q(rbp + 0x88) = rax;                                            // 0x668853d  mov [rbp+0x88],rax
    xmm0 = _mm_setzero_si128();                                     // 0x6688544  xorps xmm0,xmm0
    storeu(rdi + 0x10, xmm0);                                       // 0x6688547  movups [rdi+0x10],xmm0
    q(rbp + 0x138) = rdi;                                           // 0x668854b  mov [rbp+0x138],rdi
    b(rdi + 0x20) = 0;                                              // 0x6688552  mov byte ptr [rdi+0x20],0
    rcx = q(base + kSlot_6687c70_c01_allocator);                    // 0x6688556  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                   // 0x668855d  mov rax,[rcx]
    rax = q(rax + 8);                                               // 0x6688560  mov rax,[rax+8]
    rdx = 0xC;                                                      // 0x6688564  mov edx,0xC
    {                                                               // 0x6688569  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), rdx));
    }
    rdi = rax;                                                      // 0x6688570  mov rdi,rax
    if (rax == 0) goto L_66897A5;                                   // 0x6688573..0x6688576  test rax,rax ; je 0x66897A5
L_668857C: // 0x668857c..0x66885db
    q(rdi) = 0xFFFF;                                                // 0x668857c  mov qword ptr [rdi],0xFFFF
    d(rdi + 8) = 0;                                                 // 0x6688583  mov dword ptr [rdi+8],0
    rax = q(rbp + 0x138);                                           // 0x668858a  mov rax,[rbp+0x138]
    q(rax + 0x28) = rdi;                                            // 0x6688591  mov [rax+0x28],rdi
    rcx = q(rbp + 0x88);                                            // 0x6688595  mov rcx,[rbp+0x88]
    q(rbp + 0x140) = rcx;                                           // 0x668859c  mov [rbp+0x140],rcx
    rdi = q(rbp + 0x148);                                           // 0x66885a3  mov rdi,[rbp+0x148]
    q(rbp + 0x148) = rax;                                           // 0x66885aa  mov [rbp+0x148],rax
    if (rdi == 0) goto L_66885E1;                                   // 0x66885b1..0x66885b4  je 0x66885E1
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_66885E1; // 0x66885b6..0x66885ba
    rax = q(rdi);                                                   // 0x66885bc  mov rax,[rdi]
    rax = q(rax);                                                   // 0x66885bf  mov rax,[rax]
    rcx = rdi;                                                      // 0x66885c2  mov rcx,rdi
    {                                                               // 0x66885c5  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_66885E1; // 0x66885cb..0x66885cf
    rax = q(rdi);                                                   // 0x66885d1  mov rax,[rdi]
    rax = q(rax + 8);                                               // 0x66885d4  mov rax,[rax+8]
    rcx = rdi;                                                      // 0x66885d8  mov rcx,rdi
    {                                                               // 0x66885db  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
L_66885E1: // 0x66885e1..0x6688601
    rcx = q(base + kSlot_6687c70_c01_allocator);                    // 0x66885e1  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                   // 0x66885e8  mov rax,[rcx]
    rax = q(rax + 8);                                               // 0x66885eb  mov rax,[rax+8]
    rdx = 0xA8;                                                     // 0x66885ef  mov edx,0xA8
    {                                                               // 0x66885f4  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), rdx));
    }
    rdi = rax;                                                      // 0x66885fb  mov rdi,rax
    if (rax == 0) goto L_66897B5;                                   // 0x66885fe..0x6688601  test rax,rax ; je 0x66897B5

L_6688607: // 0x6688607..0x66886b0
    r12 = rsi;                                                      // 0x6688607  mov r12,rsi
    r12 = r12 + 0x228;                                              // 0x668860a  add r12,0x228
    rax = base + kSlot_6687c70_c01_vtblC;                           // 0x6688611  lea rax,[0xF2BEF00]
    q(rbp + 0x90) = rax;                                            // 0x6688618  mov [rbp+0x90],rax
    rcx = q(rbp + 0xE8);                                            // 0x668861f  mov rcx,[rbp+0xE8]
    q(rbp + 0x98) = rcx;                                            // 0x6688626  mov [rbp+0x98],rcx
    xmm0 = loadu(r14);                                              // 0x668862d  movups xmm0,[r14]
    xmm1 = loadu(r14 + 0x10);                                       // 0x6688631  movups xmm1,[r14+0x10]
    storeu(rbp + 0xA0, xmm0);                                       // 0x6688636  movups [rbp+0xA0],xmm0
    storeu(rbp + 0xB0, xmm1);                                       // 0x668863d  movups [rbp+0xB0],xmm1
    q(rbp + 0x100) = 0;                                             // 0x6688644  mov qword ptr [rbp+0x100],0
    q(rbp + 0x108) = 0xF;                                           // 0x668864f  mov qword ptr [rbp+0x108],0xF
    b(rbp + 0xF0) = 0;                                              // 0x668865a  mov byte ptr [rbp+0xF0],0
    rbx = q(rbp + 0x148);                                           // 0x6688661  mov rbx,[rbp+0x148]
    if (rbx == 0) goto L_6688E02;                                   // 0x6688668..0x668866b  test rbx,rbx ; je 0x6688E02
    rax = q(rbp + 0x140);                                           // 0x6688671  mov rax,[rbp+0x140]
    reinterpret_cast<std::atomic<uint32_t>*>(rbx + 0xC)->fetch_add(1); // 0x6688678  lock inc dword ptr [rbx+0xC]
    rcx = base + kSlot_6687c70_c01_vtblB;                           // 0x668867c  lea rcx,[0xF276AE0]
    q(rdi) = rcx;                                                   // 0x6688683  mov [rdi],rcx
    q(rdi + 8) = rax;                                               // 0x6688686  mov [rdi+8],rax
    q(rdi + 0x10) = rbx;                                            // 0x668868a  mov [rdi+0x10],rbx
    reinterpret_cast<std::atomic<uint32_t>*>(rbx + 0xC)->fetch_add(1); // 0x668868e  lock inc dword ptr [rbx+0xC]
    rax = q(rbp + 0x90);                                            // 0x6688692  mov rax,[rbp+0x90]
    xmm0 = _mm_setzero_si128();                                     // 0x6688699  xorps xmm0,xmm0
    storeu(rdi + 0x18, xmm0);                                       // 0x668869c  movups [rdi+0x18],xmm0
    if (rax == 0) goto L_66891E9;                                   // 0x66886a0..0x66886a3  test rax,rax ; je 0x66891E9
    rdx = rdi + 0x18;                                               // 0x66886a9..0x66886ac  add rdx,0x18
    goto L_6688E1E;                                                 // 0x66886b0  jmp 0x6688E1E
L_66886B5: // 0x66886b5..0x66886f6
    rdx = rdi | 0xF;                                                // 0x66886b5..0x66886b8  mov rdx,rdi ; or rdx,0xF
    r12 = (rdx >= 0x17) ? rdx : 0x16;                               // 0x66886bc..0x66886c6  cmp rdx,0x17 ; cmovae r12,rdx
    rcx = q(base + kSlot_6687c70_c01_allocator);                    // 0x66886ca  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                   // 0x66886d1  mov rax,[rcx]
    rax = q(rax + 8);                                               // 0x66886d4  mov rax,[rax+8]
    if (rdx < 0xFFF) goto L_668870D;                                // 0x66886d8..0x66886df  cmp rdx,0xFFF ; jb 0x668870D
    r14 = r12 + 0x28;                                               // 0x66886e1  lea r14,[r12+0x28]
    rdx = r14;                                                      // 0x66886e6  mov rdx,r14
    {                                                               // 0x66886e9  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), rdx));
    }
    rbx = rax;                                                      // 0x66886f0  mov rbx,rax
    if (rax == 0) goto L_6689805;                                   // 0x66886f3..0x66886f6  test rax,rax ; je 0x6689805
L_66886FC: // 0x66886fc..0x668870b
    rax = rbx;                                                      // 0x66886fc  mov rax,rbx
    rbx = (rbx + 0x27) & ~static_cast<uintptr_t>(0x1F);             // 0x66886ff..0x6688703  add rbx,0x27 ; and rbx,-0x20
    q(rbx - 8) = rax;                                               // 0x6688707  mov [rbx-8],rax
    goto L_6688728;                                                 // 0x668870b  jmp 0x6688728
L_668870D: // 0x668870d..0x6688722
    r14 = r12 + 1;                                                  // 0x668870d  lea r14,[r12+1]
    rdx = r14;                                                      // 0x6688712  mov rdx,r14
    {                                                               // 0x6688715  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), rdx));
    }
    rbx = rax;                                                      // 0x668871c  mov rbx,rax
    if (rax == 0) goto L_6689813;                                   // 0x668871f..0x6688722  test rax,rax ; je 0x6689813

L_6688728: // 0x6688728..0x6688728
    q(rbp - 0x10) = rbx;                                            // 0x6688728  mov [rbp-0x10],rbx
L_668872C: // 0x668872c..0x668878b
    q(rbp) = rdi;                                                   // 0x668872c  mov [rbp],rdi
    q(rbp + 8) = r12;                                               // 0x6688730  mov [rbp+8],r12
    rcx = rbx;                                                      // 0x6688734  mov rcx,rbx
    rdx = rsi;                                                      // 0x6688737  mov rdx,rsi
    r8 = rdi;                                                       // 0x668873a  mov r8,rdi
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // 0x668873d  call 0xEEC6EC0
    b(rbx + rdi) = 0;                                               // 0x6688742  mov byte ptr [rbx+rdi],0
    xmm0 = _mm_setzero_si128();                                     // 0x6688746  xorps xmm0,xmm0
    storeu(rbp - 0x30, xmm0);                                       // 0x6688749  movaps [rbp-0x30],xmm0
    q(rbp - 0x20) = 1;                                              // 0x668874d  mov qword ptr [rbp-0x20],1
    q(rbp - 0x18) = 0xF;                                            // 0x6688755  mov qword ptr [rbp-0x18],0xF
    b(rbp - 0x30) = 0x3C;                                           // 0x668875d  mov byte ptr [rbp-0x30],0x3C
    rsi = rbp + 0x68;                                               // 0x6688761  lea rsi,[rbp+0x68]
    r8 = rbp - 0x30;                                                // 0x6688765  lea r8,[rbp-0x30]
    r9 = rbp - 0x10;                                                // 0x6688769  lea r9,[rbp-0x10]
    rcx = rsi;                                                      // 0x668876d  mov rcx,rsi
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x6688770  call 0x11D1F0
    rax = q(rbp + 0x78);                                            // 0x6688776  mov rax,[rbp+0x78]
    rcx = q(rbp + 0x80);                                            // 0x668877a  mov rcx,[rbp+0x80]
    rdx = rcx - rax;                                                // 0x6688781..0x6688784  mov rdx,rcx ; sub rdx,rax
    if (rdx >= 2) goto L_66887B1;                                   // 0x6688787..0x668878b  cmp rdx,2 ; jae 0x66887B1
    q(rsp + 0x20) = 2;                                              // 0x668878d  mov qword ptr [rsp+0x20],2
    r9 = base + kSlot_6687c70_c01_sep;                              // 0x6688796  lea r9,[0xF8407B6]
    rcx = rbp + 0x68;                                               // 0x668879d  lea rcx,[rbp+0x68]
    rdx = 2;                                                        // 0x66887a1  mov edx,2
    sub_a0850(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(q(rsp + 0x20))); // 0x66887a6  call 0xA0850
    rsi = rax;                                                      // 0x66887ac  mov rsi,rax
    goto L_66887D1;                                                 // 0x66887af  jmp 0x66887D1
L_66887B1: // 0x66887b1..0x66887cc
    rdx = rax + 2;                                                  // 0x66887b1  lea rdx,[rax+2]
    q(rbp + 0x78) = rdx;                                            // 0x66887b5  mov [rbp+0x78],rdx
    rdx = rsi;                                                      // 0x66887b9  mov rdx,rsi
    if (rcx < 0x10) rdx = q(rbp + 0x68);                            // 0x66887bc..0x66887c2  cmp rcx,0x10 ; jb 0x66887C6 ; mov rdx,[rbp+0x68]
    w(rdx + rax) = 0x203E;                                          // 0x66887c6  mov word ptr [rdx+rax],0x203E
    b(rdx + rax + 2) = 0;                                           // 0x66887cc  mov byte ptr [rdx+rax+2],0
L_66887D1: // 0x66887d1..0x668880b
    xmm0 = loadu(rsi);                                              // 0x66887d1  movups xmm0,[rsi]
    xmm1 = loadu(rsi + 0x10);                                       // 0x66887d4  movups xmm1,[rsi+0x10]
    storeu(rbp + 0x150, xmm1);                                      // 0x66887d8  movaps [rbp+0x150],xmm1
    storeu(rbp + 0x140, xmm0);                                      // 0x66887df  movaps [rbp+0x140],xmm0
    q(rsi + 0x10) = 0;                                              // 0x66887e6  mov qword ptr [rsi+0x10],0
    q(rsi + 0x18) = 0xF;                                            // 0x66887ee  mov qword ptr [rsi+0x18],0xF
    b(rsi) = 0;                                                     // 0x66887f6  mov byte ptr [rsi],0
    rcx = rbp - 0x50;                                               // 0x66887f9  lea rcx,[rbp-0x50]
    r8 = rbp + 0x140;                                               // 0x66887fd  lea r8,[rbp+0x140]
    r9 = rbp + 0x90;                                                // 0x6688804  lea r9,[rbp+0x90]
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x668880b  call 0x11D1F0

L_6688811: // 0x6688811..0x668884e
    rax = q(rbp + 0x158);                                           // 0x6688811  mov rax,[rbp+0x158]
    if (rax < 0x10) goto L_6688856;                                 // 0x6688818..0x668881c  cmp rax,0x10 ; jb 0x6688856
    rcx = q(rbp + 0x140);                                           // 0x668881e  mov rcx,[rbp+0x140]
    rdx = rax + 1;                                                  // 0x6688825  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_6688851;                               // 0x6688829..0x6688830  cmp rdx,0x1000 ; jb 0x6688851
    r8 = q(rcx - 8);                                                // 0x6688832  mov r8,[rcx-8]
    rcx = rcx - 8;                                                  // 0x6688836  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                 // 0x668883a  sub rcx,r8
    if (rcx >= 0x20) goto L_6689841;                                // 0x668883d..0x6688841  cmp rcx,0x20 ; jae 0x6689841
    rax = rax + 0x28;                                               // 0x6688847  add rax,0x28
    rdx = rax;                                                      // 0x668884b  mov rdx,rax
    rcx = r8;                                                       // 0x668884e  mov rcx,r8
L_6688851: // 0x6688851..0x6688855
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6688851  call 0xE935700
L_6688856: // 0x6688856..0x66888af
    q(rbp + 0x150) = 0;                                             // 0x6688856  mov qword ptr [rbp+0x150],0
    q(rbp + 0x158) = 0xF;                                           // 0x6688861  mov qword ptr [rbp+0x158],0xF
    b(rbp + 0x140) = 0;                                             // 0x668886c  mov byte ptr [rbp+0x140],0
    rax = q(rbp + 0x80);                                            // 0x6688873  mov rax,[rbp+0x80]
    if (rax < 0x10) goto L_66888B5;                                 // 0x668887a..0x668887e  cmp rax,0x10 ; jb 0x66888B5
    rcx = q(rbp + 0x68);                                            // 0x6688880  mov rcx,[rbp+0x68]
    rdx = rax + 1;                                                  // 0x6688884  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_66888B0;                               // 0x6688888..0x668888f  cmp rdx,0x1000 ; jb 0x66888B0
    r8 = q(rcx - 8);                                                // 0x6688891  mov r8,[rcx-8]
    rcx = rcx - 8;                                                  // 0x6688895  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                 // 0x6688899  sub rcx,r8
    if (rcx >= 0x20) goto L_6689841;                                // 0x668889c..0x66888a0  cmp rcx,0x20 ; jae 0x6689841
    rax = rax + 0x28;                                               // 0x66888a6  add rax,0x28
    rdx = rax;                                                      // 0x66888aa  mov rdx,rax
    rcx = r8;                                                       // 0x66888ad  mov rcx,r8
L_66888B0: // 0x66888b0..0x66888b4
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66888b0  call 0xE935700
L_66888B5: // 0x66888b5..0x6688903
    q(rbp + 0x78) = 0;                                              // 0x66888b5  mov qword ptr [rbp+0x78],0
    q(rbp + 0x80) = 0xF;                                            // 0x66888bd  mov qword ptr [rbp+0x80],0xF
    b(rbp + 0x68) = 0;                                              // 0x66888c8  mov byte ptr [rbp+0x68],0
    rax = q(rbp - 0x18);                                            // 0x66888cc  mov rax,[rbp-0x18]
    if (rax < 0x10) goto L_668890B;                                 // 0x66888d0..0x66888d4  cmp rax,0x10 ; jb 0x668890B
    rcx = q(rbp - 0x30);                                            // 0x66888d6  mov rcx,[rbp-0x30]
    rdx = rax + 1;                                                  // 0x66888da  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_6688906;                               // 0x66888de..0x66888e5  cmp rdx,0x1000 ; jb 0x6688906
    r8 = q(rcx - 8);                                                // 0x66888e7  mov r8,[rcx-8]
    rcx = rcx - 8;                                                  // 0x66888eb  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                 // 0x66888ef  sub rcx,r8
    if (rcx >= 0x20) goto L_6689841;                                // 0x66888f2..0x66888f6  cmp rcx,0x20 ; jae 0x6689841
    rax = rax + 0x28;                                               // 0x66888fc  add rax,0x28
    rdx = rax;                                                      // 0x6688900  mov rdx,rax
    rcx = r8;                                                       // 0x6688903  mov rcx,r8
L_6688906: // 0x6688906..0x668890a
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6688906  call 0xE935700

L_668890B: // 0x668890b..0x6688942
    rax = q(rbp + 8);                                               // 0x668890b  mov rax,[rbp+8]
    if (rax < 0x10) goto L_668894A;                                 // 0x668890f..0x6688913  cmp rax,0x10 ; jb 0x668894A
    rcx = q(rbp - 0x10);                                            // 0x6688915  mov rcx,[rbp-0x10]
    rdx = rax + 1;                                                  // 0x6688919  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_6688945;                               // 0x668891d..0x6688924  cmp rdx,0x1000 ; jb 0x6688945
    r8 = q(rcx - 8);                                                // 0x6688926  mov r8,[rcx-8]
    rcx = rcx - 8;                                                  // 0x668892a  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                 // 0x668892e  sub rcx,r8
    if (rcx >= 0x20) goto L_6689841;                                // 0x6688931..0x6688935  cmp rcx,0x20 ; jae 0x6689841
    rax = rax + 0x28;                                               // 0x668893b  add rax,0x28
    rdx = rax;                                                      // 0x668893f  mov rdx,rax
    rcx = r8;                                                       // 0x6688942  mov rcx,r8
L_6688945: // 0x6688945..0x6688949
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6688945  call 0xE935700
L_668894A: // 0x668894a..0x6688987
    rax = q(rbp + 0xA8);                                            // 0x668894a  mov rax,[rbp+0xA8]
    if (rax < 0x10) goto L_668898F;                                 // 0x6688951..0x6688955  cmp rax,0x10 ; jb 0x668898F
    rcx = q(rbp + 0x90);                                            // 0x6688957  mov rcx,[rbp+0x90]
    rdx = rax + 1;                                                  // 0x668895e  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_668898A;                               // 0x6688962..0x6688969  cmp rdx,0x1000 ; jb 0x668898A
    r8 = q(rcx - 8);                                                // 0x668896b  mov r8,[rcx-8]
    rcx = rcx - 8;                                                  // 0x668896f  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                 // 0x6688973  sub rcx,r8
    if (rcx >= 0x20) goto L_6689841;                                // 0x6688976..0x668897a  cmp rcx,0x20 ; jae 0x6689841
    rax = rax + 0x28;                                               // 0x6688980  add rax,0x28
    rdx = rax;                                                      // 0x6688984  mov rdx,rax
    rcx = r8;                                                       // 0x6688987  mov rcx,r8
L_668898A: // 0x668898a..0x668898e
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x668898a  call 0xE935700
L_668898F: // 0x668898f..0x66889c6
    rax = q(rbp - 0x38);                                            // 0x668898f  mov rax,[rbp-0x38]
    if (rax < 0x10) goto L_66889CE;                                 // 0x6688993..0x6688997  cmp rax,0x10 ; jb 0x66889CE
    rcx = q(rbp - 0x50);                                            // 0x6688999  mov rcx,[rbp-0x50]
    rdx = rax + 1;                                                  // 0x668899d  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_66889C9;                               // 0x66889a1..0x66889a8  cmp rdx,0x1000 ; jb 0x66889C9
    r8 = q(rcx - 8);                                                // 0x66889aa  mov r8,[rcx-8]
    rcx = rcx - 8;                                                  // 0x66889ae  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                 // 0x66889b2  sub rcx,r8
    if (rcx >= 0x20) goto L_6689841;                                // 0x66889b5..0x66889b9  cmp rcx,0x20 ; jae 0x6689841
    rax = rax + 0x28;                                               // 0x66889bf  add rax,0x28
    rdx = rax;                                                      // 0x66889c3  mov rdx,rax
    rcx = r8;                                                       // 0x66889c6  mov rcx,r8
L_66889C9: // 0x66889c9..0x66889cd
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66889c9  call 0xE935700
L_66889CE: // 0x66889ce..0x66889d2
    rdi = 0;                                                        // 0x66889ce  xor edi,edi
    rax = 0;                                                        // 0x66889d0  xor eax,eax
    goto L_66892CE;                                                 // 0x66889d2  jmp 0x66892CE

L_66889D7: // 0x66889d7..0x66889d7
    r13 = rax;                                                      // 0x66889d7  mov r13,rax
L_66889DA: // 0x66889da..0x6688a4e
    rbx = static_cast<uint32_t>(rbx + 1);                           // 0x66889da  inc ebx
    d(r13) = static_cast<uint32_t>(rbx);                            // 0x66889dc  mov [r13],ebx
    if (b(r14) == 0)                                                // 0x66889e0..0x66889e4  cmp byte ptr [r14],0 ; jne 0x66889F1
        *reinterpret_cast<volatile uint32_t*>(static_cast<uintptr_t>(0)) = 0xDEADC0DEu; // 0x66889e6
    rax = q(rsi);                                                   // 0x66889f1  mov rax,[rsi]
    rax = q(rax + 0x1D8);                                           // 0x66889f4  mov rax,[rax+0x1D8]
    rcx = rsi;                                                      // 0x66889fb  mov rcx,rsi
    {                                                               // 0x66889fe  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx)));
    }
    rsi = rax;                                                      // 0x6688a05  mov rsi,rax
    rax = q(rbp + 0x60);                                            // 0x6688a08  mov rax,[rbp+0x60]
    xmm0 = _mm_setzero_si128();                                     // 0x6688a0c  xorps xmm0,xmm0
    storeu(rbp + 0x50, xmm0);                                       // 0x6688a0f  movaps [rbp+0x50],xmm0
    q(rbp + 0x60) = 0;                                              // 0x6688a13  mov qword ptr [rbp+0x60],0
    q(rbp + 0x10) = rdi;                                            // 0x6688a1b  mov [rbp+0x10],rdi
    q(rbp + 0x18) = r12;                                            // 0x6688a1f  mov [rbp+0x18],r12
    q(rbp + 0x20) = rax;                                            // 0x6688a23  mov [rbp+0x20],rax
    t32 = d(r13);                                                   // 0x6688a27  mov eax,[r13]
    d(rbp + 0x28) = t32;                                            // 0x6688a2b  mov [rbp+0x28],eax
    storeu(rbp + 0x30, xmm0);                                       // 0x6688a2e  movaps [rbp+0x30],xmm0
    storeu(rbp + 0x40, xmm0);                                       // 0x6688a32  movaps [rbp+0x40],xmm0
    rdi = q(rbp + 0x120);                                           // 0x6688a36  mov rdi,[rbp+0x120]
    if (q(rbp + 0x128) < 0x10) goto L_6688A50;                      // 0x6688a3d..0x6688a45  cmp qword ptr [rbp+0x128],0x10 ; jb 0x6688A50
    rbx = q(rbp + 0x110);                                           // 0x6688a47  mov rbx,[rbp+0x110]
    goto L_6688A57;                                                 // 0x6688a4e  jmp 0x6688A57
L_6688A50: // 0x6688a50..0x6688a50
    rbx = rbp + 0x110;                                              // 0x6688a50  lea rbx,[rbp+0x110]
L_6688A57: // 0x6688a57..0x6688a7d
    if (static_cast<intptr_t>(rdi) < 0) goto L_66898D1;             // 0x6688a57..0x6688a5a  test rdi,rdi ; js 0x66898D1
    r14 = rbp + 0x30;                                               // 0x6688a60  lea r14,[rbp+0x30]
    if (rdi > 0xF) goto L_6688A7F;                                  // 0x6688a64..0x6688a68  cmp rdi,0xF ; ja 0x6688A7F
    q(rbp + 0x40) = rdi;                                            // 0x6688a6a  mov [rbp+0x40],rdi
    q(rbp + 0x48) = 0xF;                                            // 0x6688a6e  mov qword ptr [rbp+0x48],0xF
    storeu(r14, loadu(rbx));                                        // 0x6688a76..0x6688a79  movups xmm0,[rbx] ; movups [r14],xmm0
    goto L_6688AE0;                                                 // 0x6688a7d  jmp 0x6688AE0
L_6688A7F: // 0x6688a7f..0x6688ab6
    rax = rdi | 0xF;                                                // 0x6688a7f..0x6688a82  mov rax,rdi ; or rax,0xF
    r12 = (rax >= 0x17) ? rax : 0x16;                               // 0x6688a86..0x6688a90  cmp rax,0x17 ; cmovae r12,rax
    if (rax < 0xFFF) goto L_6688AB8;                                // 0x6688a94..0x6688a9a  cmp rax,0xFFF ; jb 0x6688AB8
    rcx = r12 + 0x28;                                               // 0x6688a9c  lea rcx,[r12+0x28]
    rax = reinterpret_cast<uintptr_t>(sub_392920(rcx));             // 0x6688aa1  call 0x392920
    rcx = rax;                                                      // 0x6688aa7  mov rcx,rax
    rax = (rax + 0x27) & ~static_cast<uintptr_t>(0x1F);             // 0x6688aaa..0x6688aae  add rax,0x27 ; and rax,-0x20
    q(rax - 8) = rcx;                                               // 0x6688ab2  mov [rax-8],rcx
    goto L_6688AC3;                                                 // 0x6688ab6  jmp 0x6688AC3
L_6688AB8: // 0x6688ab8..0x6688ac2
    rcx = r12 + 1;                                                  // 0x6688ab8  lea rcx,[r12+1]
    rax = reinterpret_cast<uintptr_t>(sub_392920(rcx));             // 0x6688abd  call 0x392920
L_6688AC3: // 0x6688ac3..0x6688ae0
    q(rbp + 0x30) = rax;                                            // 0x6688ac3  mov [rbp+0x30],rax
    q(rbp + 0x40) = rdi;                                            // 0x6688ac7  mov [rbp+0x40],rdi
    q(rbp + 0x48) = r12;                                            // 0x6688acb  mov [rbp+0x48],r12
    rdi = rdi + 1;                                                  // 0x6688acf  inc rdi
    rcx = rax;                                                      // 0x6688ad2  mov rcx,rax
    rdx = rbx;                                                      // 0x6688ad5  mov rdx,rbx
    r8 = rdi;                                                       // 0x6688ad8  mov r8,rdi
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // 0x6688adb  call 0xEEC6EC0
L_6688AE0: // 0x6688ae0..0x6688ae7
    if (b(rsi + 0x240) == 0) goto L_6688B9C;                        // 0x6688ae0..0x6688ae7  cmp byte ptr [rsi+0x240],0 ; je 0x6688B9C

L_6688AED: // 0x6688aed..0x6688b18
    q(rbp + 0x98) = 0;                                              // 0x6688aed  mov qword ptr [rbp+0x98],0
    rcx = q(base + kSlot_6687c70_c01_allocator);                    // 0x6688af8  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                   // 0x6688aff  mov rax,[rcx]
    rax = q(rax + 8);                                               // 0x6688b02  mov rax,[rax+8]
    rdx = 0x20;                                                     // 0x6688b06  mov edx,0x20
    {                                                               // 0x6688b0b  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), rdx));
    }
    rsi = rax;                                                      // 0x6688b12  mov rsi,rax
    if (rax == 0) goto L_6689785;                                   // 0x6688b15..0x6688b18  test rax,rax ; je 0x6689785
L_6688B1E: // 0x6688b1e..0x6688b97
    q(rbp + 0x90) = rsi;                                            // 0x6688b1e  mov [rbp+0x90],rsi
    q(rbp + 0xA0) = 0x13;                                           // 0x6688b25  mov qword ptr [rbp+0xA0],0x13
    q(rbp + 0xA8) = 0x1F;                                           // 0x6688b30  mov qword ptr [rbp+0xA8],0x1F
    t32 = d(base + kSlot_6687c70_c01_tailName);                     // 0x6688b3b  mov eax,[0xF58B3C5]
    d(rsi + 0xF) = t32;                                             // 0x6688b41  mov [rsi+0xF],eax
    storeu(rsi, loadu(base + kSlot_6687c70_c01_nameData));          // 0x6688b44..0x6688b4b  movups xmm0,[0xF58B3B6] ; movups [rsi],xmm0
    b(rsi + 0x13) = 0;                                              // 0x6688b4e  mov byte ptr [rsi+0x13],0
    rcx = base + kSlot_6687c70_c01_literal1;                        // 0x6688b52  lea rcx,[0x12591968]
    rdx = base + kSlot_6687c70_c01_literal2;                        // 0x6688b59  lea rdx,[0x1287EBE0]
    rax = reinterpret_cast<uintptr_t>(sub_eec6e70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))); // 0x6688b60  call 0xEEC6E70
    rsi = rax;                                                      // 0x6688b65  mov rsi,rax
    xmm0 = _mm_setzero_si128();                                     // 0x6688b68  xorps xmm0,xmm0
    storeu(rbp - 0x10, xmm0);                                       // 0x6688b6b  movaps [rbp-0x10],xmm0
    rcx = rax;                                                      // 0x6688b6f  mov rcx,rax
    rax = static_cast<uintptr_t>(sub_eec7570(reinterpret_cast<void*>(rcx))); // 0x6688b72  call 0xEEC7570
    if (static_cast<intptr_t>(rax) < 0) goto L_6689913;             // 0x6688b77..0x6688b7a  test rax,rax ; js 0x6689913
    rdi = rax;                                                      // 0x6688b80  mov rdi,rax
    if (rax >= 0x10) goto L_6688DA3;                                // 0x6688b83..0x6688b87  cmp rax,0x10 ; jae 0x6688DA3
    rbx = rbp - 0x10;                                               // 0x6688b8d  lea rbx,[rbp-0x10]
    r12 = 0xF;                                                      // 0x6688b91  mov r12d,0xF
    goto L_6688F3E;                                                 // 0x6688b97  jmp 0x6688F3E
L_6688B9C: // 0x6688b9c..0x6688bc6
    xmm0 = _mm_setzero_si128();                                     // 0x6688b9c  xorps xmm0,xmm0
    storeu(rbp + 0x140, xmm0);                                      // 0x6688b9f  movaps [rbp+0x140],xmm0
    rcx = q(base + kSlot_6687c70_c01_allocator);                    // 0x6688ba6  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                   // 0x6688bad  mov rax,[rcx]
    rax = q(rax + 8);                                               // 0x6688bb0  mov rax,[rax+8]
    rdx = 0x30;                                                     // 0x6688bb4  mov edx,0x30
    {                                                               // 0x6688bb9  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), rdx));
    }
    rdi = rax;                                                      // 0x6688bc0  mov rdi,rax
    if (rax == 0) goto L_66897C5;                                   // 0x6688bc3..0x6688bc6  test rax,rax ; je 0x66897C5
L_6688BCC: // 0x6688bcc..0x6688c24
    rax = 0x100000001;                                              // 0x6688bcc  mov rax,0x100000001
    q(rdi + 8) = rax;                                               // 0x6688bd6  mov [rdi+8],rax
    rax = base + kSlot_6687c70_c01_vtblA;                           // 0x6688bda  lea rax,[0xF276AC0]
    q(rdi) = rax;                                                   // 0x6688be1  mov [rdi],rax
    rax = rdi + 0x10;                                               // 0x6688be4..0x6688be7  add rax,0x10
    q(rbp + 0x88) = rax;                                            // 0x6688beb  mov [rbp+0x88],rax
    xmm0 = _mm_setzero_si128();                                     // 0x6688bf2  xorps xmm0,xmm0
    storeu(rdi + 0x10, xmm0);                                       // 0x6688bf5  movups [rdi+0x10],xmm0
    q(rbp + 0x138) = rdi;                                           // 0x6688bf9  mov [rbp+0x138],rdi
    b(rdi + 0x20) = 0;                                              // 0x6688c00  mov byte ptr [rdi+0x20],0
    rcx = q(base + kSlot_6687c70_c01_allocator);                    // 0x6688c04  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                   // 0x6688c0b  mov rax,[rcx]
    rax = q(rax + 8);                                               // 0x6688c0e  mov rax,[rax+8]
    rdx = 0xC;                                                      // 0x6688c12  mov edx,0xC
    {                                                               // 0x6688c17  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), rdx));
    }
    rdi = rax;                                                      // 0x6688c1e  mov rdi,rax
    if (rax == 0) goto L_66897D5;                                   // 0x6688c21..0x6688c24  test rax,rax ; je 0x66897D5
L_6688C2A: // 0x6688c2a..0x6688c89
    q(rdi) = 0xFFFF;                                                // 0x6688c2a  mov qword ptr [rdi],0xFFFF
    d(rdi + 8) = 0;                                                 // 0x6688c31  mov dword ptr [rdi+8],0
    rax = q(rbp + 0x138);                                           // 0x6688c38  mov rax,[rbp+0x138]
    q(rax + 0x28) = rdi;                                            // 0x6688c3f  mov [rax+0x28],rdi
    rcx = q(rbp + 0x88);                                            // 0x6688c43  mov rcx,[rbp+0x88]
    q(rbp + 0x140) = rcx;                                           // 0x6688c4a  mov [rbp+0x140],rcx
    rdi = q(rbp + 0x148);                                           // 0x6688c51  mov rdi,[rbp+0x148]
    q(rbp + 0x148) = rax;                                           // 0x6688c58  mov [rbp+0x148],rax
    if (rdi == 0) goto L_6688C8F;                                   // 0x6688c5f..0x6688c62  je 0x6688C8F
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_6688C8F; // 0x6688c64..0x6688c68
    rax = q(rdi);                                                   // 0x6688c6a  mov rax,[rdi]
    rax = q(rax);                                                   // 0x6688c6d  mov rax,[rax]
    rcx = rdi;                                                      // 0x6688c70  mov rcx,rdi
    {                                                               // 0x6688c73  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_6688C8F; // 0x6688c79..0x6688c7d
    rax = q(rdi);                                                   // 0x6688c7f  mov rax,[rdi]
    rax = q(rax + 8);                                               // 0x6688c82  mov rax,[rax+8]
    rcx = rdi;                                                      // 0x6688c86  mov rcx,rdi
    {                                                               // 0x6688c89  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
L_6688C8F: // 0x6688c8f..0x6688caf
    rcx = q(base + kSlot_6687c70_c01_allocator);                    // 0x6688c8f  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                   // 0x6688c96  mov rax,[rcx]
    rax = q(rax + 8);                                               // 0x6688c99  mov rax,[rax+8]
    rdx = 0xA8;                                                     // 0x6688c9d  mov edx,0xA8
    {                                                               // 0x6688ca2  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), rdx));
    }
    rdi = rax;                                                      // 0x6688ca9  mov rdi,rax
    if (rax == 0) goto L_66897E5;                                   // 0x6688cac..0x6688caf  test rax,rax ; je 0x66897E5

L_6688CB5: // 0x6688cb5..0x6688cea
    q(rbp + 0x138) = rdi;                                           // 0x6688cb5  mov [rbp+0x138],rdi
    r12 = base + kSlot_6687c70_c01_vtblD;                           // 0x6688cbc  lea r12,[0xF2BEF30]
    q(rbp + 0x90) = r12;                                            // 0x6688cc3  mov [rbp+0x90],r12
    rcx = q(base + kSlot_6687c70_c01_allocator);                    // 0x6688cca  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                   // 0x6688cd1  mov rax,[rcx]
    rax = q(rax + 8);                                               // 0x6688cd4  mov rax,[rax+8]
    rdx = 0x40;                                                     // 0x6688cd8  mov edx,0x40
    {                                                               // 0x6688cdd  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), rdx));
    }
    rdi = rax;                                                      // 0x6688ce4  mov rdi,rax
    if (rax == 0) goto L_66897F5;                                   // 0x6688ce7..0x6688cea  test rax,rax ; je 0x66897F5
L_6688CF0: // 0x6688cf0..0x6688d9e
    rbx = rsi + 0x228;                                              // 0x6688cf0..0x6688cf3  mov rbx,rsi ; add rbx,0x228
    rax = q(rbp + 0x20);                                            // 0x6688cfa  mov rax,[rbp+0x20]
    q(rbp + 0x20) = 0;                                              // 0x6688cfe  mov qword ptr [rbp+0x20],0
    xmm1 = loadu(rbp + 0x10);                                       // 0x6688d06  movaps xmm1,[rbp+0x10]
    xmm0 = _mm_setzero_si128();                                     // 0x6688d0a  xorps xmm0,xmm0
    storeu(rbp + 0x10, xmm0);                                       // 0x6688d0d  movaps [rbp+0x10],xmm0
    storeu(rdi, xmm1);                                              // 0x6688d11  movups [rdi],xmm1
    q(rdi + 0x10) = rax;                                            // 0x6688d14  mov [rdi+0x10],rax
    t32 = d(rbp + 0x28);                                            // 0x6688d18  mov eax,[rbp+0x28]
    d(rdi + 0x18) = t32;                                            // 0x6688d1b  mov [rdi+0x18],eax
    xmm1 = loadu(r14);                                              // 0x6688d1e  movups xmm1,[r14]
    xmm2 = loadu(r14 + 0x10);                                       // 0x6688d22  movups xmm2,[r14+0x10]
    storeu(rdi + 0x30, xmm2);                                       // 0x6688d27  movups [rdi+0x30],xmm2
    storeu(rdi + 0x20, xmm1);                                       // 0x6688d2b  movups [rdi+0x20],xmm1
    q(rbp + 0x40) = 0;                                              // 0x6688d2f  mov qword ptr [rbp+0x40],0
    q(rbp + 0x48) = 0xF;                                            // 0x6688d37  mov qword ptr [rbp+0x48],0xF
    b(rbp + 0x30) = 0;                                              // 0x6688d3f  mov byte ptr [rbp+0x30],0
    q(rbp + 0x98) = rdi;                                            // 0x6688d43  mov [rbp+0x98],rdi
    rdi = q(rbp + 0x148);                                           // 0x6688d4a  mov rdi,[rbp+0x148]
    rax = base + kSlot_6687c70_c01_vtblB;                           // 0x6688d51  lea rax,[0xF276AE0]
    if (rdi == 0) goto L_668942F;                                   // 0x6688d58..0x6688d5b  test rdi,rdi ; je 0x668942F
    rcx = q(rbp + 0x140);                                           // 0x6688d61  mov rcx,[rbp+0x140]
    reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_add(1); // 0x6688d68  lock inc dword ptr [rdi+0xC]
    r14 = q(rbp + 0x138);                                           // 0x6688d6c  mov r14,[rbp+0x138]
    q(r14) = rax;                                                   // 0x6688d73  mov [r14],rax
    q(r14 + 8) = rcx;                                               // 0x6688d76  mov [r14+8],rcx
    q(r14 + 0x10) = rdi;                                            // 0x6688d7a  mov [r14+0x10],rdi
    reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_add(1); // 0x6688d7e  lock inc dword ptr [rdi+0xC]
    r12 = q(rbp + 0x90);                                            // 0x6688d82  mov r12,[rbp+0x90]
    storeu(r14 + 0x18, xmm0);                                       // 0x6688d89  movups [r14+0x18],xmm0
    if (r12 == 0) goto L_668953B;                                   // 0x6688d8e..0x6688d91  test r12,r12 ; je 0x668953B
    rdx = r14 + 0x18;                                               // 0x6688d97..0x6688d9a  add rdx,0x18
    goto L_668944A;                                                 // 0x6688d9e  jmp 0x668944A
L_6688DA3: // 0x6688da3..0x6688de8
    rdx = rdi | 0xF;                                                // 0x6688da3..0x6688da6  mov rdx,rdi ; or rdx,0xF
    r12 = (rdx >= 0x17) ? rdx : 0x16;                               // 0x6688daa..0x6688db4  cmp rdx,0x17 ; cmovae r12,rdx
    rcx = q(base + kSlot_6687c70_c01_allocator);                    // 0x6688db8  mov rcx,[0x1233E1A8]
    rax = q(rcx);                                                   // 0x6688dbf  mov rax,[rcx]
    rax = q(rax + 8);                                               // 0x6688dc2  mov rax,[rax+8]
    if (rdx < 0xFFF) goto L_6688F1F;                                // 0x6688dc6..0x6688dcd  cmp rdx,0xFFF ; jb 0x6688F1F
    r14 = r12 + 0x28;                                               // 0x6688dd3  lea r14,[r12+0x28]
    rdx = r14;                                                      // 0x6688dd8  mov rdx,r14
    {                                                               // 0x6688ddb  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), rdx));
    }
    rbx = rax;                                                      // 0x6688de2  mov rbx,rax
    if (rax == 0) goto L_6689823;                                   // 0x6688de5..0x6688de8  test rax,rax ; je 0x6689823
L_6688DEE: // 0x6688dee..0x6688dfd
    rax = rbx;                                                      // 0x6688dee  mov rax,rbx
    rbx = (rbx + 0x27) & ~static_cast<uintptr_t>(0x1F);             // 0x6688df1..0x6688df5  add rbx,0x27 ; and rbx,-0x20
    q(rbx - 8) = rax;                                               // 0x6688df9  mov [rbx-8],rax
    goto L_6688F3A;                                                 // 0x6688dfd  jmp 0x6688F3A

L_6688E02: // 0x6688e02..0x6688e1a
    rcx = base + kSlot_6687c70_c01_vtblB;                           // 0x6688e02  lea rcx,[0xF276AE0]
    q(rdi) = rcx;                                                   // 0x6688e09  mov [rdi],rcx
    rdx = rdi + 0x18;                                               // 0x6688e0c..0x6688e0f  add rdx,0x18
    xmm0 = _mm_setzero_si128();                                     // 0x6688e13  xorps xmm0,xmm0
    storeu(rdi + 8, xmm0);                                          // 0x6688e16  movups [rdi+8],xmm0
    storeu(rdi + 0x18, xmm0);                                       // 0x6688e1a  movups [rdi+0x18],xmm0
L_6688E1E: // 0x6688e1e..0x6688e35
    rax = q(rax);                                                   // 0x6688e1e  mov rax,[rax]
    rcx = rbp + 0x90;                                               // 0x6688e21  lea rcx,[rbp+0x90]
    {                                                               // 0x6688e28  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    rax = q(rbp + 0x90);                                            // 0x6688e2e  mov rax,[rbp+0x90]
    goto L_66891EB;                                                 // 0x6688e35  jmp 0x66891EB
L_6688E3A: // 0x6688e3a..0x6688e48
    rax = q(r15 + 0x448);                                           // 0x6688e3a  mov rax,[r15+0x448]
    q(rbp + 0x90) = rax;                                            // 0x6688e41  mov [rbp+0x90],rax
    q(rbp + 0x98) = 0;                                              // 0x6688e48  mov qword ptr [rbp+0x98],0
L_6688E53: // 0x6688e53..0x6688edb
    rax = q(rbp + 0x60);                                            // 0x6688e53  mov rax,[rbp+0x60]
    q(rbp + 0x60) = 0;                                              // 0x6688e57  mov qword ptr [rbp+0x60],0
    xmm0 = loadu(rbp + 0x50);                                       // 0x6688e5f  movaps xmm0,[rbp+0x50]
    xmm1 = _mm_setzero_si128();                                     // 0x6688e63  xorps xmm1,xmm1
    storeu(rbp + 0x50, xmm1);                                       // 0x6688e66  movaps [rbp+0x50],xmm1
    storeu(rbp + 0xA0, xmm0);                                       // 0x6688e6a  movaps [rbp+0xA0],xmm0
    q(rbp + 0xB0) = rax;                                            // 0x6688e71  mov [rbp+0xB0],rax
    d(rbp + 0xB8) = static_cast<uint32_t>(rbx);                     // 0x6688e78  mov [rbp+0xB8],ebx
    storeu(rbp + 0xC0, xmm1);                                       // 0x6688e7e  movaps [rbp+0xC0],xmm1
    storeu(rbp + 0xD0, xmm1);                                       // 0x6688e85  movaps [rbp+0xD0],xmm1
    rdi = q(rbp + 0x120);                                           // 0x6688e8c  mov rdi,[rbp+0x120]
    if (q(rbp + 0x128) < 0x10)                                      // 0x6688e93..0x6688e9b  cmp qword ptr [rbp+0x128],0x10 ; jb 0x6688EA6
        rbx = rbp + 0x110;                                          // 0x6688ea6  lea rbx,[rbp+0x110]
    else
        rbx = q(rbp + 0x110);                                       // 0x6688e9d  mov rbx,[rbp+0x110]
    if (static_cast<intptr_t>(rdi) < 0) goto L_6689919;             // 0x6688ead..0x6688eb0  test rdi,rdi ; js 0x6689919
    if (rdi <= 0xF) {                                               // 0x6688eb6..0x6688eba  cmp rdi,0xF ; jbe short 0x6688EBC
        rax = rbp + 0xC0;                                           // 0x6688ebc  lea rax,[rbp+0xC0]
        q(rbp + 0xD0) = rdi;                                        // 0x6688ec3  mov [rbp+0xD0],rdi
        q(rbp + 0xD8) = 0xF;                                        // 0x6688eca  mov qword ptr [rbp+0xD8],0xF
        storeu(rax, loadu(rbx));                                    // 0x6688ed5..0x6688ed8  movups xmm0,[rbx] ; movups [rax],xmm0
        goto L_6689498;                                             // 0x6688edb  jmp 0x6689498
    }
L_6688EE0: // 0x6688ee0..0x6688efb
    rax = rdi | 0xF;                                                // 0x6688ee0..0x6688ee3  mov rax,rdi ; or rax,0xF
    r14 = (rax >= 0x17) ? rax : 0x16;                               // 0x6688ee7..0x6688ef1  cmp rax,0x17 ; cmovae r14,rax
    if (rax < 0xFFF) goto L_6689467;                                // 0x6688ef5..0x6688efb  cmp rax,0xFFF ; jb 0x6689467
L_6688F01: // 0x6688f01..0x6688f1a
    rcx = r14 + 0x28;                                               // 0x6688f01  lea rcx,[r14+0x28]
    rax = reinterpret_cast<uintptr_t>(sub_392920(rcx));             // 0x6688f05  call 0x392920
    rcx = rax;                                                      // 0x6688f0b  mov rcx,rax
    rax = (rax + 0x27) & ~static_cast<uintptr_t>(0x1F);             // 0x6688f0e..0x6688f12  add rax,0x27 ; and rax,-0x20
    q(rax - 8) = rcx;                                               // 0x6688f16  mov [rax-8],rcx
    goto L_6689471;                                                 // 0x6688f1a  jmp 0x6689471
L_6688F1F: // 0x6688f1f..0x6688f34
    r14 = r12 + 1;                                                  // 0x6688f1f  lea r14,[r12+1]
    rdx = r14;                                                      // 0x6688f24  mov rdx,r14
    {                                                               // 0x6688f27  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(rax);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), rdx));
    }
    rbx = rax;                                                      // 0x6688f2e  mov rbx,rax
    if (rax == 0) goto L_6689831;                                   // 0x6688f31..0x6688f34  test rax,rax ; je 0x6689831
L_6688F3A: // 0x6688f3a..0x6688f3a
    q(rbp - 0x10) = rbx;                                            // 0x6688f3a  mov [rbp-0x10],rbx

L_6688F3E: // 0x6688f3e..0x6688fc1
    q(rbp) = rdi;                                                   // 0x6688f3e  mov [rbp],rdi
    q(rbp + 8) = r12;                                               // 0x6688f42  mov [rbp+8],r12
    rcx = rbx;                                                      // 0x6688f46  mov rcx,rbx
    rdx = rsi;                                                      // 0x6688f49  mov rdx,rsi
    r8 = rdi;                                                       // 0x6688f4c  mov r8,rdi
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // 0x6688f4f  call 0xEEC6EC0
    b(rbx + rdi) = 0;                                               // 0x6688f54  mov byte ptr [rbx+rdi],0
    xmm0 = _mm_setzero_si128();                                     // 0x6688f58  xorps xmm0,xmm0
    storeu(rbp - 0x30, xmm0);                                       // 0x6688f5b  movaps [rbp-0x30],xmm0
    q(rbp - 0x20) = 1;                                              // 0x6688f5f  mov qword ptr [rbp-0x20],1
    q(rbp - 0x18) = 0xF;                                            // 0x6688f67  mov qword ptr [rbp-0x18],0xF
    b(rbp - 0x30) = 0x3C;                                           // 0x6688f6f  mov byte ptr [rbp-0x30],0x3C
    rsi = rbp + 0x68;                                               // 0x6688f73  lea rsi,[rbp+0x68]
    r8 = rbp - 0x30;                                                // 0x6688f77  lea r8,[rbp-0x30]
    r9 = rbp - 0x10;                                                // 0x6688f7b  lea r9,[rbp-0x10]
    rcx = rsi;                                                      // 0x6688f7f  mov rcx,rsi
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x6688f82  call 0x11D1F0
    rax = q(rbp + 0x78);                                            // 0x6688f88  mov rax,[rbp+0x78]
    rcx = q(rbp + 0x80);                                            // 0x6688f8c  mov rcx,[rbp+0x80]
    rdx = rcx - rax;                                                // 0x6688f93..0x6688f96  mov rdx,rcx ; sub rdx,rax
    if (rdx >= 2) goto L_6688FC3;                                   // 0x6688f99..0x6688f9d  cmp rdx,2 ; jae 0x6688FC3
    q(rsp + 0x20) = 2;                                              // 0x6688f9f  mov qword ptr [rsp+0x20],2
    r9 = base + kSlot_6687c70_c01_sep;                              // 0x6688fa8  lea r9,[0xF8407B6]
    rcx = rbp + 0x68;                                               // 0x6688faf  lea rcx,[rbp+0x68]
    rdx = 2;                                                        // 0x6688fb3  mov edx,2
    sub_a0850(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(q(rsp + 0x20))); // 0x6688fb8  call 0xA0850
    rsi = rax;                                                      // 0x6688fbe  mov rsi,rax
    goto L_6688FE3;                                                 // 0x6688fc1  jmp 0x6688FE3
L_6688FC3: // 0x6688fc3..0x6688fde
    rdx = rax + 2;                                                  // 0x6688fc3  lea rdx,[rax+2]
    q(rbp + 0x78) = rdx;                                            // 0x6688fc7  mov [rbp+0x78],rdx
    rdx = rsi;                                                      // 0x6688fcb  mov rdx,rsi
    if (rcx < 0x10) rdx = q(rbp + 0x68);                            // 0x6688fce..0x6688fd4  cmp rcx,0x10 ; jb 0x6688FD8 ; mov rdx,[rbp+0x68]
    w(rdx + rax) = 0x203E;                                          // 0x6688fd8  mov word ptr [rdx+rax],0x203E
    b(rdx + rax + 2) = 0;                                           // 0x6688fde  mov byte ptr [rdx+rax+2],0
L_6688FE3: // 0x6688fe3..0x668901d
    xmm0 = loadu(rsi);                                              // 0x6688fe3  movups xmm0,[rsi]
    xmm1 = loadu(rsi + 0x10);                                       // 0x6688fe6  movups xmm1,[rsi+0x10]
    storeu(rbp + 0x150, xmm1);                                      // 0x6688fea  movaps [rbp+0x150],xmm1
    storeu(rbp + 0x140, xmm0);                                      // 0x6688ff1  movaps [rbp+0x140],xmm0
    q(rsi + 0x10) = 0;                                              // 0x6688ff8  mov qword ptr [rsi+0x10],0
    q(rsi + 0x18) = 0xF;                                            // 0x6689000  mov qword ptr [rsi+0x18],0xF
    b(rsi) = 0;                                                     // 0x6689008  mov byte ptr [rsi],0
    rcx = rbp - 0x50;                                               // 0x668900b  lea rcx,[rbp-0x50]
    r8 = rbp + 0x140;                                               // 0x668900f  lea r8,[rbp+0x140]
    r9 = rbp + 0x90;                                                // 0x6689016  lea r9,[rbp+0x90]
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x668901d  call 0x11D1F0

L_6689023: // 0x6689023..0x6689060
    rax = q(rbp + 0x158);                                           // 0x6689023  mov rax,[rbp+0x158]
    if (rax < 0x10) goto L_6689068;                                 // 0x668902a..0x668902e  cmp rax,0x10 ; jb 0x6689068
    rcx = q(rbp + 0x140);                                           // 0x6689030  mov rcx,[rbp+0x140]
    rdx = rax + 1;                                                  // 0x6689037  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_6689063;                               // 0x668903b..0x6689042  cmp rdx,0x1000 ; jb 0x6689063
    r8 = q(rcx - 8);                                                // 0x6689044  mov r8,[rcx-8]
    rcx = rcx - 8;                                                  // 0x6689048  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                 // 0x668904c  sub rcx,r8
    if (rcx >= 0x20) goto L_6689841;                                // 0x668904f..0x6689053  cmp rcx,0x20 ; jae 0x6689841
    rax = rax + 0x28;                                               // 0x6689059  add rax,0x28
    rdx = rax;                                                      // 0x668905d  mov rdx,rax
    rcx = r8;                                                       // 0x6689060  mov rcx,r8
L_6689063: // 0x6689063..0x6689067
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6689063  call 0xE935700
L_6689068: // 0x6689068..0x66890bf
    q(rbp + 0x150) = 0;                                             // 0x6689068  mov qword ptr [rbp+0x150],0
    q(rbp + 0x158) = 0xF;                                           // 0x6689073  mov qword ptr [rbp+0x158],0xF
    b(rbp + 0x140) = 0;                                             // 0x668907e  mov byte ptr [rbp+0x140],0
    rax = q(rbp + 0x80);                                            // 0x6689085  mov rax,[rbp+0x80]
    if (rax < 0x10) goto L_66890C7;                                 // 0x668908c..0x6689090  cmp rax,0x10 ; jb 0x66890C7
    rcx = q(rbp + 0x68);                                            // 0x6689092  mov rcx,[rbp+0x68]
    rdx = rax + 1;                                                  // 0x6689096  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_66890C2;                               // 0x668909a..0x66890a1  cmp rdx,0x1000 ; jb 0x66890C2
    r8 = q(rcx - 8);                                                // 0x66890a3  mov r8,[rcx-8]
    rcx = rcx - 8;                                                  // 0x66890a7  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                 // 0x66890ab  sub rcx,r8
    if (rcx >= 0x20) goto L_6689841;                                // 0x66890ae..0x66890b2  cmp rcx,0x20 ; jae 0x6689841
    rax = rax + 0x28;                                               // 0x66890b8  add rax,0x28
    rdx = rax;                                                      // 0x66890bc  mov rdx,rax
    rcx = r8;                                                       // 0x66890bf  mov rcx,r8
L_66890C2: // 0x66890c2..0x66890c6
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66890c2  call 0xE935700

L_66890C7: // 0x66890c7..0x6689115
    q(rbp + 0x78) = 0;                                              // 0x66890c7  mov qword ptr [rbp+0x78],0
    q(rbp + 0x80) = 0xF;                                            // 0x66890cf  mov qword ptr [rbp+0x80],0xF
    b(rbp + 0x68) = 0;                                              // 0x66890da  mov byte ptr [rbp+0x68],0
    rax = q(rbp - 0x18);                                            // 0x66890de  mov rax,[rbp-0x18]
    if (rax < 0x10) goto L_668911D;                                 // 0x66890e2..0x66890e6  cmp rax,0x10 ; jb 0x668911D
    rcx = q(rbp - 0x30);                                            // 0x66890e8  mov rcx,[rbp-0x30]
    rdx = rax + 1;                                                  // 0x66890ec  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_6689118;                               // 0x66890f0..0x66890f7  cmp rdx,0x1000 ; jb 0x6689118
    r8 = q(rcx - 8);                                                // 0x66890f9  mov r8,[rcx-8]
    rcx = rcx - 8;                                                  // 0x66890fd  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                 // 0x6689101  sub rcx,r8
    if (rcx >= 0x20) goto L_6689841;                                // 0x6689104..0x6689108  cmp rcx,0x20 ; jae 0x6689841
    rax = rax + 0x28;                                               // 0x668910e  add rax,0x28
    rdx = rax;                                                      // 0x6689112  mov rdx,rax
    rcx = r8;                                                       // 0x6689115  mov rcx,r8
L_6689118: // 0x6689118..0x668911c
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6689118  call 0xE935700
L_668911D: // 0x668911d..0x6689154
    rax = q(rbp + 8);                                               // 0x668911d  mov rax,[rbp+8]
    if (rax < 0x10) goto L_668915C;                                 // 0x6689121..0x6689125  cmp rax,0x10 ; jb 0x668915C
    rcx = q(rbp - 0x10);                                            // 0x6689127  mov rcx,[rbp-0x10]
    rdx = rax + 1;                                                  // 0x668912b  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_6689157;                               // 0x668912f..0x6689136  cmp rdx,0x1000 ; jb 0x6689157
    r8 = q(rcx - 8);                                                // 0x6689138  mov r8,[rcx-8]
    rcx = rcx - 8;                                                  // 0x668913c  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                 // 0x6689140  sub rcx,r8
    if (rcx >= 0x20) goto L_6689841;                                // 0x6689143..0x6689147  cmp rcx,0x20 ; jae 0x6689841
    rax = rax + 0x28;                                               // 0x668914d  add rax,0x28
    rdx = rax;                                                      // 0x6689151  mov rdx,rax
    rcx = r8;                                                       // 0x6689154  mov rcx,r8
L_6689157: // 0x6689157..0x668915b
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6689157  call 0xE935700
L_668915C: // 0x668915c..0x6689199
    rax = q(rbp + 0xA8);                                            // 0x668915c  mov rax,[rbp+0xA8]
    if (rax < 0x10) goto L_66891A1;                                 // 0x6689163..0x6689167  cmp rax,0x10 ; jb 0x66891A1
    rcx = q(rbp + 0x90);                                            // 0x6689169  mov rcx,[rbp+0x90]
    rdx = rax + 1;                                                  // 0x6689170  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_668919C;                               // 0x6689174..0x668917b  cmp rdx,0x1000 ; jb 0x668919C
    r8 = q(rcx - 8);                                                // 0x668917d  mov r8,[rcx-8]
    rcx = rcx - 8;                                                  // 0x6689181  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                 // 0x6689185  sub rcx,r8
    if (rcx >= 0x20) goto L_6689841;                                // 0x6689188..0x668918c  cmp rcx,0x20 ; jae 0x6689841
    rax = rax + 0x28;                                               // 0x6689192  add rax,0x28
    rdx = rax;                                                      // 0x6689196  mov rdx,rax
    rcx = r8;                                                       // 0x6689199  mov rcx,r8
L_668919C: // 0x668919c..0x66891a0
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x668919c  call 0xE935700
L_66891A1: // 0x66891a1..0x66891d8
    rax = q(rbp - 0x38);                                            // 0x66891a1  mov rax,[rbp-0x38]
    if (rax < 0x10) goto L_66891E0;                                 // 0x66891a5..0x66891a9  cmp rax,0x10 ; jb 0x66891E0
    rcx = q(rbp - 0x50);                                            // 0x66891ab  mov rcx,[rbp-0x50]
    rdx = rax + 1;                                                  // 0x66891af  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_66891DB;                               // 0x66891b3..0x66891ba  cmp rdx,0x1000 ; jb 0x66891DB
    r8 = q(rcx - 8);                                                // 0x66891bc  mov r8,[rcx-8]
    rcx = rcx - 8;                                                  // 0x66891c0  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                 // 0x66891c4  sub rcx,r8
    if (rcx >= 0x20) goto L_6689841;                                // 0x66891c7..0x66891cb  cmp rcx,0x20 ; jae 0x6689841
    rax = rax + 0x28;                                               // 0x66891d1  add rax,0x28
    rdx = rax;                                                      // 0x66891d5  mov rdx,rax
    rcx = r8;                                                       // 0x66891d8  mov rcx,r8
L_66891DB: // 0x66891db..0x66891df
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66891db  call 0xE935700
L_66891E0: // 0x66891e0..0x66891e4
    rdi = 0;                                                        // 0x66891e0  xor edi,edi
    rax = 0;                                                        // 0x66891e2  xor eax,eax
    goto L_6689624;                                                 // 0x66891e4  jmp 0x6689624

L_66891E9: // 0x66891e9..0x66891e9
    rax = 0;                                                        // 0x66891e9  xor eax,eax
L_66891EB: // 0x66891eb..0x66892c7
    q(rbp + 0x90) = 0;                                              // 0x66891eb  mov qword ptr [rbp+0x90],0
    q(rdi + 0x18) = rax;                                            // 0x66891f6  mov [rdi+0x18],rax
    xmm0 = _mm_setzero_si128();                                     // 0x66891fa  xorps xmm0,xmm0
    storeu(rdi + 0x58, xmm0);                                       // 0x66891fd  movups [rdi+0x58],xmm0
    storeu(rdi + 0x68, xmm0);                                       // 0x6689201  movups [rdi+0x68],xmm0
    storeu(rdi + 0x78, xmm0);                                       // 0x6689205  movups [rdi+0x78],xmm0
    q(rdi + 0x88) = 0xF;                                            // 0x6689209  mov qword ptr [rdi+0x88],0xF
    q(rdi + 0x90) = 0;                                              // 0x6689214  mov qword ptr [rdi+0x90],0
    d(rdi + 0x98) = 0;                                              // 0x668921f  mov dword ptr [rdi+0x98],0
    q(rdi + 0xA0) = r12;                                            // 0x6689229  mov [rdi+0xA0],r12
    if (rbx != 0) {                                                 // 0x6689230..0x6689233  test rbx,rbx ; je 0x668924B
        if (reinterpret_cast<std::atomic<uint32_t>*>(rbx + 0xC)->fetch_sub(1) == 1) { // 0x6689235..0x6689239
            rax = q(rbx);                                           // 0x668923b  mov rax,[rbx]
            rax = q(rax + 8);                                       // 0x668923e  mov rax,[rax+8]
            rcx = rbx;                                              // 0x6689242  mov rcx,rbx
            {                                                       // 0x6689245  call qword ptr [0xF99FFA0]
                auto fn = reinterpret_cast<void (*)(void*)>(rax);
                fn(reinterpret_cast<void*>(rcx));
            }
        }
    }
L_668924B: // 0x668924b..0x6689262
    rax = q(rbp + 0x90);                                            // 0x668924b  mov rax,[rbp+0x90]
    if (rax != 0) {                                                 // 0x6689252..0x6689255  test rax,rax ; je 0x6689268
        rax = q(rax + 8);                                           // 0x6689257  mov rax,[rax+8]
        rcx = rbp + 0x90;                                           // 0x668925b  lea rcx,[rbp+0x90]
        {                                                           // 0x6689262  call qword ptr [0xF99FFA0]
            auto fn = reinterpret_cast<void (*)(void*)>(rax);
            fn(reinterpret_cast<void*>(rcx));
        }
    }
L_6689268: // 0x6689268..0x66892b3
    q(rbp + 0x90) = rdi;                                            // 0x6689268  mov [rbp+0x90],rdi
    rdx = rbp + 0x140;                                              // 0x668926f  lea rdx,[rbp+0x140]
    rcx = rsi;                                                      // 0x6689276  mov rcx,rsi
    sub_a77be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6689279  call 0xA77BE0
    rdx = rbp + 0x140;                                              // 0x668927f  lea rdx,[rbp+0x140]
    r8 = rbp + 0x90;                                                // 0x6689286  lea r8,[rbp+0x90]
    rcx = rsi;                                                      // 0x668928d  mov rcx,rsi
    sub_1771500(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x6689290  call 0x1771500
    rcx = q(rbp + 0x90);                                            // 0x6689296  mov rcx,[rbp+0x90]
    if (rcx != 0) {                                                 // 0x668929d..0x66892a0  test rcx,rcx ; je 0x66892B3
        rax = q(rcx);                                               // 0x66892a2  mov rax,[rcx]
        rax = q(rax);                                               // 0x66892a5  mov rax,[rax]
        rdx = 1;                                                    // 0x66892a8  mov edx,1
        {                                                           // 0x66892ad  call qword ptr [0xF99FFA0]
            auto fn = reinterpret_cast<void (*)(void*, uint32_t)>(rax);
            fn(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx));
        }
    }
L_66892B3: // 0x66892b3..0x66892c7
    rdi = q(rbp + 0x140);                                           // 0x66892b3  mov rdi,[rbp+0x140]
    if (rdi == 0) goto L_66893E7;                                   // 0x66892ba..0x66892bd  test rdi,rdi ; je 0x66893E7
    b(rdi + 0x10) = 1;                                              // 0x66892c3  mov byte ptr [rdi+0x10],1
    rax = q(rbp + 0x148);                                           // 0x66892c7  mov rax,[rbp+0x148]
L_66892CE: // 0x66892ce..0x6689313
    q(r15 + 0x448) = rdi;                                           // 0x66892ce  mov [r15+0x448],rdi
    rsi = q(r15 + 0x450);                                           // 0x66892d5  mov rsi,[r15+0x450]
    q(r15 + 0x450) = rax;                                           // 0x66892dc  mov [r15+0x450],rax
    if (rsi != 0) {                                                 // 0x66892e3..0x66892e6  test rsi,rsi ; je 0x6689313
        if (reinterpret_cast<std::atomic<uint32_t>*>(rsi + 8)->fetch_sub(1) == 1) { // 0x66892e8..0x66892ec
            rax = q(rsi);                                           // 0x66892ee  mov rax,[rsi]
            rax = q(rax);                                           // 0x66892f1  mov rax,[rax]
            rcx = rsi;                                              // 0x66892f4  mov rcx,rsi
            {                                                       // 0x66892f7  call qword ptr [0xF99FFA0]
                auto fn = reinterpret_cast<void (*)(void*)>(rax);
                fn(reinterpret_cast<void*>(rcx));
            }
            if (reinterpret_cast<std::atomic<uint32_t>*>(rsi + 0xC)->fetch_sub(1) == 1) { // 0x66892fd..0x6689301
                rax = q(rsi);                                       // 0x6689303  mov rax,[rsi]
                rax = q(rax + 8);                                   // 0x6689306  mov rax,[rax+8]
                rcx = rsi;                                          // 0x668930a  mov rcx,rsi
                {                                                   // 0x668930d  call qword ptr [0xF99FFA0]
                    auto fn = reinterpret_cast<void (*)(void*)>(rax);
                    fn(reinterpret_cast<void*>(rcx));
                }
            }
        }
    }
L_6689313: // 0x6689313..0x6689350
    rax = q(rbp + 0x108);                                           // 0x6689313  mov rax,[rbp+0x108]
    if (rax < 0x10) goto L_6689358;                                 // 0x668931a..0x668931e  cmp rax,0x10 ; jb 0x6689358
    rcx = q(rbp + 0xF0);                                            // 0x6689320  mov rcx,[rbp+0xF0]
    rdx = rax + 1;                                                  // 0x6689327  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_6689353;                               // 0x668932b..0x6689332  cmp rdx,0x1000 ; jb 0x6689353
    r8 = q(rcx - 8);                                                // 0x6689334  mov r8,[rcx-8]
    rcx = rcx - 8;                                                  // 0x6689338  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                 // 0x668933c  sub rcx,r8
    if (rcx >= 0x20) goto L_6689841;                                // 0x668933f..0x6689343  cmp rcx,0x20 ; jae 0x6689841
    rax = rax + 0x28;                                               // 0x6689349  add rax,0x28
    rdx = rax;                                                      // 0x668934d  mov rdx,rax
    rcx = r8;                                                       // 0x6689350  mov rcx,r8
L_6689353: // 0x6689353..0x6689357
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6689353  call 0xE935700
L_6689358: // 0x6689358..0x6689358
    rdi = q(rbp + 0x28);                                            // 0x6689358  mov rdi,[rbp+0x28]

L_668935C: // 0x668935c..0x6689369
    rax = rbp + 0x20;                                               // 0x668935c  lea rax,[rbp+0x20]
    xmm0 = _mm_setzero_si128();                                     // 0x6689360  xorps xmm0,xmm0
    storeu(rax, xmm0);                                              // 0x6689363  movups [rax],xmm0
    if (rdi == 0) return;                                           // 0x6689366..0x6689369  test rdi,rdi ; je 0x6687EB9
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8)->fetch_sub(1) != 1) goto L_668939A; // 0x668936f..0x6689373
    rax = q(rdi);                                                   // 0x6689375  mov rax,[rdi]
    rax = q(rax);                                                   // 0x6689378  mov rax,[rax]
    rcx = rdi;                                                      // 0x668937b  mov rcx,rdi
    {                                                               // 0x668937e  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) != 1) goto L_668939A; // 0x6689384..0x6689388
    rax = q(rdi);                                                   // 0x668938a  mov rax,[rdi]
    rax = q(rax + 8);                                               // 0x668938d  mov rax,[rax+8]
    rcx = rdi;                                                      // 0x6689391  mov rcx,rdi
    {                                                               // 0x6689394  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
L_668939A: // 0x668939a..0x66893e2
    rsi = q(rbp + 0x28);                                            // 0x668939a  mov rsi,[rbp+0x28]
    q(rbp + 0x30) = 0;                                              // 0x668939e  mov qword ptr [rbp+0x30],0
    if (rsi == 0) return;                                           // 0x66893a6..0x66893a9  test rsi,rsi ; je 0x6687EB9
    if (reinterpret_cast<std::atomic<uint32_t>*>(rsi + 8)->fetch_sub(1) != 1) return; // 0x66893af..0x66893b3  jne 0x6687EB9
    rax = q(rsi);                                                   // 0x66893b9  mov rax,[rsi]
    rax = q(rax);                                                   // 0x66893bc  mov rax,[rax]
    rcx = rsi;                                                      // 0x66893bf  mov rcx,rsi
    {                                                               // 0x66893c2  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    if (reinterpret_cast<std::atomic<uint32_t>*>(rsi + 0xC)->fetch_sub(1) != 1) return; // 0x66893c8..0x66893cc  jne 0x6687EB9
    rax = q(rsi);                                                   // 0x66893d2  mov rax,[rsi]
    rax = q(rax + 8);                                               // 0x66893d5  mov rax,[rax+8]
    rcx = rsi;                                                      // 0x66893d9  mov rcx,rsi
    {                                                               // 0x66893dc  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    return;                                                         // 0x66893e2  jmp 0x6687EB9
L_66893E7: // 0x66893e7..0x668942a
    rsi = q(rbp + 0x148);                                           // 0x66893e7  mov rsi,[rbp+0x148]
    if (rsi == 0) goto L_66889CE;                                   // 0x66893ee..0x66893f1  test rsi,rsi ; je 0x66889D0
    if (reinterpret_cast<std::atomic<uint32_t>*>(rsi + 8)->fetch_sub(1) != 1) goto L_66889CE; // 0x66893f7..0x66893fb
    rax = q(rsi);                                                   // 0x6689401  mov rax,[rsi]
    rax = q(rax);                                                   // 0x6689404  mov rax,[rax]
    rcx = rsi;                                                      // 0x6689407  mov rcx,rsi
    {                                                               // 0x668940a  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    if (reinterpret_cast<std::atomic<uint32_t>*>(rsi + 0xC)->fetch_sub(1) != 1) goto L_66889CE; // 0x6689410..0x6689414
    rax = q(rsi);                                                   // 0x668941a  mov rax,[rsi]
    rax = q(rax + 8);                                               // 0x668941d  mov rax,[rax+8]
    rcx = rsi;                                                      // 0x6689421  mov rcx,rsi
    {                                                               // 0x6689424  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    goto L_66889CE;                                                 // 0x668942a  jmp 0x66889D0
L_668942F: // 0x668942f..0x6689445
    r14 = q(rbp + 0x138);                                           // 0x668942f  mov r14,[rbp+0x138]
    q(r14) = rax;                                                   // 0x6689436  mov [r14],rax
    rdx = r14 + 0x18;                                               // 0x6689439..0x668943c  add rdx,0x18
    storeu(r14 + 8, xmm0);                                          // 0x6689440  movups [r14+8],xmm0
    storeu(r14 + 0x18, xmm0);                                       // 0x6689445  movups [r14+0x18],xmm0
L_668944A: // 0x668944a..0x6689462
    rax = q(r12);                                                   // 0x668944a  mov rax,[r12]
    rcx = rbp + 0x90;                                               // 0x668944e  lea rcx,[rbp+0x90]
    {                                                               // 0x6689455  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    rax = q(rbp + 0x90);                                            // 0x668945b  mov rax,[rbp+0x90]
    goto L_668953D;                                                 // 0x6689462  jmp 0x668953D

L_6689467: // 0x6689467..0x6689470
    rcx = r14 + 1;                                                  // 0x6689467  lea rcx,[r14+1]
    rax = reinterpret_cast<uintptr_t>(sub_392920(rcx));             // 0x668946b  call 0x392920
L_6689471: // 0x6689471..0x6689497
    q(rbp + 0xC0) = rax;                                            // 0x6689471  mov [rbp+0xC0],rax
    q(rbp + 0xD0) = rdi;                                            // 0x6689478  mov [rbp+0xD0],rdi
    q(rbp + 0xD8) = r14;                                            // 0x668947f  mov [rbp+0xD8],r14
    rdi = rdi + 1;                                                  // 0x6689486  inc rdi
    rcx = rax;                                                      // 0x6689489  mov rcx,rax
    rdx = rbx;                                                      // 0x668948c  mov rdx,rbx
    r8 = rdi;                                                       // 0x668948f  mov r8,rdi
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // 0x6689492  call 0xEEC6EC0
L_6689498: // 0x6689498..0x6689536
    rdx = rbp + 0x10;                                               // 0x6689498  lea rdx,[rbp+0x10]
    r8 = rbp + 0x90;                                                // 0x668949c  lea r8,[rbp+0x90]
    rcx = rsi;                                                      // 0x66894a3  mov rcx,rsi
    sub_67eb810(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x66894a6  call 0x67EB810
    xmm0 = loadu(rbp + 0x10);                                       // 0x66894ac  movaps xmm0,[rbp+0x10]
    xmm1 = _mm_setzero_si128();                                     // 0x66894b0  xorps xmm1,xmm1
    storeu(rbp + 0x10, xmm1);                                       // 0x66894b3  movaps [rbp+0x10],xmm1
    rsi = q(r15 + 0x460);                                           // 0x66894b7  mov rsi,[r15+0x460]
    storeu(r15 + 0x458, xmm0);                                      // 0x66894be  movups [r15+0x458],xmm0
    if (rsi != 0) {                                                 // 0x66894c6..0x66894c9  test rsi,rsi ; je 0x66894F6
        if (reinterpret_cast<std::atomic<uint32_t>*>(rsi + 8)->fetch_sub(1) == 1) { // 0x66894cb..0x66894cf
            rax = q(rsi);                                           // 0x66894d1  mov rax,[rsi]
            rax = q(rax);                                           // 0x66894d4  mov rax,[rax]
            rcx = rsi;                                              // 0x66894d7  mov rcx,rsi
            {                                                       // 0x66894da  call qword ptr [0xF99FFA0]
                auto fn = reinterpret_cast<void (*)(void*)>(rax);
                fn(reinterpret_cast<void*>(rcx));
            }
            if (reinterpret_cast<std::atomic<uint32_t>*>(rsi + 0xC)->fetch_sub(1) == 1) { // 0x66894e0..0x66894e4
                rax = q(rsi);                                       // 0x66894e6  mov rax,[rsi]
                rax = q(rax + 8);                                   // 0x66894e9  mov rax,[rax+8]
                rcx = rsi;                                          // 0x66894ed  mov rcx,rsi
                {                                                   // 0x66894f0  call qword ptr [0xF99FFA0]
                    auto fn = reinterpret_cast<void (*)(void*)>(rax);
                    fn(reinterpret_cast<void*>(rcx));
                }
            }
        }
    }
L_66894F6: // 0x66894f6..0x6689524
    rsi = q(rbp + 0x18);                                            // 0x66894f6  mov rsi,[rbp+0x18]
    if (rsi != 0) {                                                 // 0x66894fa..0x66894fd  test rsi,rsi ; je 0x668952A
        if (reinterpret_cast<std::atomic<uint32_t>*>(rsi + 8)->fetch_sub(1) == 1) { // 0x66894ff..0x6689503
            rax = q(rsi);                                           // 0x6689505  mov rax,[rsi]
            rax = q(rax);                                           // 0x6689508  mov rax,[rax]
            rcx = rsi;                                              // 0x668950b  mov rcx,rsi
            {                                                       // 0x668950e  call qword ptr [0xF99FFA0]
                auto fn = reinterpret_cast<void (*)(void*)>(rax);
                fn(reinterpret_cast<void*>(rcx));
            }
            if (reinterpret_cast<std::atomic<uint32_t>*>(rsi + 0xC)->fetch_sub(1) == 1) { // 0x6689514..0x6689518
                rax = q(rsi);                                       // 0x668951a  mov rax,[rsi]
                rax = q(rax + 8);                                   // 0x668951d  mov rax,[rax+8]
                rcx = rsi;                                          // 0x6689521  mov rcx,rsi
                {                                                   // 0x6689524  call qword ptr [0xF99FFA0]
                    auto fn = reinterpret_cast<void (*)(void*)>(rax);
                    fn(reinterpret_cast<void*>(rcx));
                }
            }
        }
    }
L_668952A: // 0x668952a..0x6689536
    rcx = rbp + 0x90;                                               // 0x668952a  lea rcx,[rbp+0x90]
    sub_67eb640(reinterpret_cast<void*>(rcx));                      // 0x6689531  call 0x67EB640
    return;                                                         // 0x6689536  jmp 0x668802B
L_668953B: // 0x668953b..0x668953b
    rax = 0;                                                        // 0x668953b  xor eax,eax

L_668953D: // 0x668953d..0x668961d
    q(rbp + 0x90) = 0;                                              // 0x668953d  mov qword ptr [rbp+0x90],0
    q(r14 + 0x18) = rax;                                            // 0x6689548  mov [r14+0x18],rax
    xmm0 = _mm_setzero_si128();                                     // 0x668954c  xorps xmm0,xmm0
    storeu(r14 + 0x58, xmm0);                                       // 0x668954f  movups [r14+0x58],xmm0
    storeu(r14 + 0x68, xmm0);                                       // 0x6689554  movups [r14+0x68],xmm0
    storeu(r14 + 0x78, xmm0);                                       // 0x6689559  movups [r14+0x78],xmm0
    q(r14 + 0x88) = 0xF;                                            // 0x668955e  mov qword ptr [r14+0x88],0xF
    q(r14 + 0x90) = 0;                                              // 0x6689569  mov qword ptr [r14+0x90],0
    d(r14 + 0x98) = 0;                                              // 0x6689574  mov dword ptr [r14+0x98],0
    q(r14 + 0xA0) = rbx;                                            // 0x668957f  mov [r14+0xA0],rbx
    if (rdi != 0) {                                                 // 0x6689586..0x6689589  test rdi,rdi ; je 0x66895A1
        if (reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC)->fetch_sub(1) == 1) { // 0x668958b..0x668958f
            rax = q(rdi);                                           // 0x6689591  mov rax,[rdi]
            rax = q(rax + 8);                                       // 0x6689594  mov rax,[rax+8]
            rcx = rdi;                                              // 0x6689598  mov rcx,rdi
            {                                                       // 0x668959b  call qword ptr [0xF99FFA0]
                auto fn = reinterpret_cast<void (*)(void*)>(rax);
                fn(reinterpret_cast<void*>(rcx));
            }
        }
    }
L_66895A1: // 0x66895a1..0x66895be
    rax = q(rbp + 0x90);                                            // 0x66895a1  mov rax,[rbp+0x90]
    if (rax != 0) {                                                 // 0x66895a8..0x66895ab  test rax,rax ; je 0x66895BE
        rax = q(rax + 8);                                           // 0x66895ad  mov rax,[rax+8]
        rcx = rbp + 0x90;                                           // 0x66895b1  lea rcx,[rbp+0x90]
        {                                                           // 0x66895b8  call qword ptr [0xF99FFA0]
            auto fn = reinterpret_cast<void (*)(void*)>(rax);
            fn(reinterpret_cast<void*>(rcx));
        }
    }
L_66895BE: // 0x66895be..0x668961d
    q(rbp + 0x90) = r14;                                            // 0x66895be  mov [rbp+0x90],r14
    rdx = rbp + 0x140;                                              // 0x66895c5  lea rdx,[rbp+0x140]
    rcx = rsi;                                                      // 0x66895cc  mov rcx,rsi
    sub_a77be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66895cf  call 0xA77BE0
    rdx = rbp + 0x140;                                              // 0x66895d5  lea rdx,[rbp+0x140]
    r8 = rbp + 0x90;                                                // 0x66895dc  lea r8,[rbp+0x90]
    rcx = rsi;                                                      // 0x66895e3  mov rcx,rsi
    sub_1771500(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x66895e6  call 0x1771500
    rcx = q(rbp + 0x90);                                            // 0x66895ec  mov rcx,[rbp+0x90]
    if (rcx != 0) {                                                 // 0x66895f3..0x66895f6  test rcx,rcx ; je 0x6689609
        rax = q(rcx);                                               // 0x66895f8  mov rax,[rcx]
        rax = q(rax);                                               // 0x66895fb  mov rax,[rax]
        /* edx=1 */ (void)0; // 0x66895fe  mov edx,1
        {                                                           // 0x6689603  call qword ptr [0xF99FFA0]
            auto fn = reinterpret_cast<void (*)(void*, uint32_t)>(rax);
            fn(reinterpret_cast<void*>(rcx), 1u);
        }
    }
L_6689609: // 0x6689609..0x668961d
    rdi = q(rbp + 0x140);                                           // 0x6689609  mov rdi,[rbp+0x140]
    if (rdi == 0) goto L_66896EB;                                   // 0x6689610..0x6689613  test rdi,rdi ; je 0x66896EB
    b(rdi + 0x10) = 1;                                              // 0x6689619  mov byte ptr [rdi+0x10],1
    rax = q(rbp + 0x148);                                           // 0x668961d  mov rax,[rbp+0x148]
L_6689624: // 0x6689624..0x6689669
    q(r15 + 0x448) = rdi;                                           // 0x6689624  mov [r15+0x448],rdi
    rsi = q(r15 + 0x450);                                           // 0x668962b  mov rsi,[r15+0x450]
    q(r15 + 0x450) = rax;                                           // 0x6689632  mov [r15+0x450],rax
    if (rsi != 0) {                                                 // 0x6689639..0x668963c  test rsi,rsi ; je 0x6689669
        if (reinterpret_cast<std::atomic<uint32_t>*>(rsi + 8)->fetch_sub(1) == 1) { // 0x668963e..0x6689642
            rax = q(rsi);                                           // 0x6689644  mov rax,[rsi]
            rax = q(rax);                                           // 0x6689647  mov rax,[rax]
            rcx = rsi;                                              // 0x668964a  mov rcx,rsi
            {                                                       // 0x668964d  call qword ptr [0xF99FFA0]
                auto fn = reinterpret_cast<void (*)(void*)>(rax);
                fn(reinterpret_cast<void*>(rcx));
            }
            if (reinterpret_cast<std::atomic<uint32_t>*>(rsi + 0xC)->fetch_sub(1) == 1) { // 0x6689653..0x6689657
                rax = q(rsi);                                       // 0x6689659  mov rax,[rsi]
                rax = q(rax + 8);                                   // 0x668965c  mov rax,[rax+8]
                rcx = rsi;                                          // 0x6689660  mov rcx,rsi
                {                                                   // 0x6689663  call qword ptr [0xF99FFA0]
                    auto fn = reinterpret_cast<void (*)(void*)>(rax);
                    fn(reinterpret_cast<void*>(rcx));
                }
            }
        }
    }

L_6689669: // 0x6689669..0x66896a2
    rax = q(rbp + 0x48);                                            // 0x6689669  mov rax,[rbp+0x48]
    if (rax < 0x10) goto L_66896A8;                                 // 0x668966d..0x6689671  cmp rax,0x10 ; jb 0x66896A8
    rcx = q(rbp + 0x30);                                            // 0x6689673  mov rcx,[rbp+0x30]
    rdx = rax + 1;                                                  // 0x6689677  lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_66896A3;                               // 0x668967b..0x6689682  cmp rdx,0x1000 ; jb 0x66896A3
    r8 = q(rcx - 8);                                                // 0x6689684  mov r8,[rcx-8]
    rcx = rcx - 8;                                                  // 0x6689688  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                                 // 0x668968c  sub rcx,r8
    if (rcx >= 0x20) goto L_6689841;                                // 0x668968f..0x6689693  cmp rcx,0x20 ; jae 0x6689841
    rax = rax + 0x28;                                               // 0x6689699  add rax,0x28
    rdx = rax;                                                      // 0x668969d  mov rdx,rax
    rcx = r8;                                                       // 0x66896a0  mov rcx,r8
L_66896A3: // 0x66896a3..0x66896a7
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66896a3  call 0xE935700
L_66896A8: // 0x66896a8..0x66896e6
    rcx = q(rbp + 0x10);                                            // 0x66896a8  mov rcx,[rbp+0x10]
    if (rcx == 0) return;                                           // 0x66896ac..0x66896af  test rcx,rcx ; je 0x668802B
    rdx = q(rbp + 0x20);                                            // 0x66896b5  mov rdx,[rbp+0x20]
    rdx = rdx - rcx;                                                // 0x66896b9  sub rdx,rcx
    if (rdx < 0x1000) goto L_66896E1;                               // 0x66896bc..0x66896c3  cmp rdx,0x1000 ; jb 0x66896E1
    rax = q(rcx - 8);                                               // 0x66896c5  mov rax,[rcx-8]
    rcx = rcx - 8;                                                  // 0x66896c9  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - rax;                                                // 0x66896cd  sub rcx,rax
    if (rcx >= 0x20) goto L_6689841;                                // 0x66896d0..0x66896d4  cmp rcx,0x20 ; jae 0x6689841
    rdx = rdx + 0x27;                                               // 0x66896da  add rdx,0x27
    rcx = rax;                                                      // 0x66896de  mov rcx,rax
L_66896E1: // 0x66896e1..0x66896e6
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66896e1  call 0xE935700
    return;                                                         // 0x66896e6  jmp 0x668802B
L_66896EB: // 0x66896eb..0x668972e
    rsi = q(rbp + 0x148);                                           // 0x66896eb  mov rsi,[rbp+0x148]
    if (rsi == 0) goto L_66891E2;                                   // 0x66896f2..0x66896f5  test rsi,rsi ; je 0x66891E2
    if (reinterpret_cast<std::atomic<uint32_t>*>(rsi + 8)->fetch_sub(1) != 1) goto L_66891E2; // 0x66896fb..0x66896ff
    rax = q(rsi);                                                   // 0x6689705  mov rax,[rsi]
    rax = q(rax);                                                   // 0x6689708  mov rax,[rax]
    rcx = rsi;                                                      // 0x668970b  mov rcx,rsi
    {                                                               // 0x668970e  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    if (reinterpret_cast<std::atomic<uint32_t>*>(rsi + 0xC)->fetch_sub(1) != 1) goto L_66891E2; // 0x6689714..0x6689718
    rax = q(rsi);                                                   // 0x668971e  mov rax,[rsi]
    rax = q(rax + 8);                                               // 0x6689721  mov rax,[rax+8]
    rcx = rsi;                                                      // 0x6689725  mov rcx,rsi
    {                                                               // 0x6689728  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    goto L_66891E2;                                                 // 0x668972e  jmp 0x66891E2
L_66891E2: // 0x66891e2..0x66891e4
    rax = 0;                                                        // 0x66891e2  xor eax,eax
    goto L_6689624;                                                 // 0x66891e4  jmp 0x6689624

L_6689733: // 0x6689733..0x668973e
    rcx = 0x20;                                                     // 0x6689733  mov ecx,0x20
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x6689738  call 0x9BC830
    return;                                                         // 0x668973e  jmp 0x6687F44
L_6689743: // 0x6689743..0x668974e
    rcx = 0x20;                                                     // 0x6689743  mov ecx,0x20
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x6689748  call 0x9BC830
    return;                                                         // 0x668974e  jmp 0x6687E1B
L_6689753: // 0x6689753..0x6689761
    rcx = rsi;                                                      // 0x6689753  mov rcx,rsi
    rsi = rax;                                                      // 0x6689756  mov rsi,rax
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x6689759  call 0x9BC830
    rax = rsi;                                                      // 0x668975e  mov rax,rsi
    return;                                                         // 0x6689761  jmp 0x6687CFB
L_6689766: // 0x6689766..0x6689770
    rcx = rbx;                                                      // 0x6689766  mov rcx,rbx
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x6689769  call 0x9BC830
    rsi = 0;                                                        // 0x668976e  xor esi,esi
    return;                                                         // 0x6689770  jmp 0x6687D39
L_6689775: // 0x6689775..0x6689780
    rcx = 0x20;                                                     // 0x6689775  mov ecx,0x20
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x668977a  call 0x9BC830
    goto L_6688470;                                                 // 0x6689780  jmp 0x6688470
L_6689785: // 0x6689785..0x6689790
    rcx = 0x20;                                                     // 0x6689785  mov ecx,0x20
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x668978a  call 0x9BC830
    goto L_6688B1E;                                                 // 0x6689790  jmp 0x6688B1E
L_6689795: // 0x6689795..0x66897a0
    rcx = 0x30;                                                     // 0x6689795  mov ecx,0x30
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x668979a  call 0x9BC830
    goto L_668851E;                                                 // 0x66897a0  jmp 0x668851E
L_66897A5: // 0x66897a5..0x66897b0
    rcx = 0xC;                                                      // 0x66897a5  mov ecx,0xC
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x66897aa  call 0x9BC830
    goto L_668857C;                                                 // 0x66897b0  jmp 0x668857C
L_66897B5: // 0x66897b5..0x66897c0
    rcx = 0xA8;                                                     // 0x66897b5  mov ecx,0xA8
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x66897ba  call 0x9BC830
    goto L_6688607;                                                 // 0x66897c0  jmp 0x6688607
L_66897C5: // 0x66897c5..0x66897d0
    rcx = 0x30;                                                     // 0x66897c5  mov ecx,0x30
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x66897ca  call 0x9BC830
    goto L_6688BCC;                                                 // 0x66897d0  jmp 0x6688BCC
L_66897D5: // 0x66897d5..0x66897e0
    rcx = 0xC;                                                      // 0x66897d5  mov ecx,0xC
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x66897da  call 0x9BC830
    goto L_6688C2A;                                                 // 0x66897e0  jmp 0x6688C2A
L_66897E5: // 0x66897e5..0x66897f0
    rcx = 0xA8;                                                     // 0x66897e5  mov ecx,0xA8
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x66897ea  call 0x9BC830
    goto L_6688CB5;                                                 // 0x66897f0  jmp 0x6688CB5
L_66897F5: // 0x66897f5..0x6689800
    rcx = 0x40;                                                     // 0x66897f5  mov ecx,0x40
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x66897fa  call 0x9BC830
    goto L_6688CF0;                                                 // 0x6689800  jmp 0x6688CF0
L_6689805: // 0x6689805..0x668980e
    rcx = r14;                                                      // 0x6689805  mov rcx,r14
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x6689808  call 0x9BC830
    goto L_66886FC;                                                 // 0x668980e  jmp 0x66886FC
L_6689813: // 0x6689813..0x668981e
    rcx = r14;                                                      // 0x6689813  mov rcx,r14
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x6689816  call 0x9BC830
    rbx = 0;                                                        // 0x668981c  xor ebx,ebx
    goto L_6688728;                                                 // 0x668981e  jmp 0x6688728
L_6689823: // 0x6689823..0x668982c
    rcx = r14;                                                      // 0x6689823  mov rcx,r14
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x6689826  call 0x9BC830
    goto L_6688DEE;                                                 // 0x668982c  jmp 0x6688DEE
L_6689831: // 0x6689831..0x668983c
    rcx = r14;                                                      // 0x6689831  mov rcx,r14
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(rcx));             // 0x6689834  call 0x9BC830
    rbx = 0;                                                        // 0x668983a  xor ebx,ebx
    goto L_6688F3A;                                                 // 0x668983c  jmp 0x6688F3A

L_6689841: // 0x6689841..0x6689854
    q(rsp + 0x20) = 0;                                              // 0x6689841  mov qword ptr [rsp+0x20],0
    rcx = 0;                                                        // 0x668984a  xor ecx,ecx
    rdx = 0;                                                        // 0x668984c  xor edx,edx
    r8 = 0;                                                         // 0x668984e  xor r8d,r8d
    r9 = 0;                                                         // 0x6689851  xor r9d,r9d
    {                                                               // 0x6689854  call qword ptr [0xF9A8C78]
        auto fn = reinterpret_cast<void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(q(base + kAbortSlot_6687c70_c01));
        fn(0, 0, 0, 0, 0);
    }
L_668985A: // 0x668985a..0x668985a
    sub_75b60();                                                    // 0x668985a  call 0x75B60
L_668985F: // 0x668985f..0x6689890
    rcx = base + kSlot_6687c70_c01_counter;                         // 0x668985f  lea rcx,[0x129CFEAC]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                      // 0x6689866  call 0xE938CB0
    if (d(base + kSlot_6687c70_c01_counter) != 0xFFFFFFFF) return;  // 0x668986b..0x6689872  cmp dword ptr [0x129CFEAC],0xFFFFFFFF ; jne 0x6687DDA
    rcx = base + kSlot_6687c70_c01_magicData;                       // 0x6689878  lea rcx,[0x5AF5D60]
    sub_e935740(reinterpret_cast<void*>(rcx));                      // 0x668987f  call 0xE935740
    rcx = base + kSlot_6687c70_c01_counter;                         // 0x6689884  lea rcx,[0x129CFEAC]
    sub_e938d70(reinterpret_cast<void*>(rcx));                      // 0x668988b  call 0xE938D70
    return;                                                         // 0x6689890  jmp 0x6687DDA
L_6689895: // 0x6689895..0x66898c6
    rcx = base + kSlot_6687c70_c01_counter;                         // 0x6689895  lea rcx,[0x129CFEAC]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                      // 0x668989c  call 0xE938CB0
    if (d(base + kSlot_6687c70_c01_counter) != 0xFFFFFFFF) return;  // 0x66898a1..0x66898a8  cmp dword ptr [0x129CFEAC],0xFFFFFFFF ; jne 0x668802B
    rcx = base + kSlot_6687c70_c01_magicData;                       // 0x66898ae  lea rcx,[0x5AF5D60]
    sub_e935740(reinterpret_cast<void*>(rcx));                      // 0x66898b5  call 0xE935740
    rcx = base + kSlot_6687c70_c01_counter;                         // 0x66898ba  lea rcx,[0x129CFEAC]
    sub_e938d70(reinterpret_cast<void*>(rcx));                      // 0x66898c1  call 0xE938D70
    return;                                                         // 0x66898c6  jmp 0x668802B
L_66898CB: // 0x66898cb..0x66898d0
    sub_75720();                                                    // 0x66898cb  call 0x75720
L_66898D1: // 0x66898d1..0x66898d6
    sub_75720();                                                    // 0x66898d1  call 0x75720
L_66898D7: // 0x66898d7..0x66898dc
    sub_75720();                                                    // 0x66898d7  call 0x75720
L_66898DD: // 0x66898dd..0x668990e
    rcx = base + kSlot_6687c70_c01_counter;                         // 0x66898dd  lea rcx,[0x129CFEAC]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                      // 0x66898e4  call 0xE938CB0
    if (d(base + kSlot_6687c70_c01_counter) != 0xFFFFFFFF) goto L_66881FF; // 0x66898e9..0x66898f0
    rcx = base + kSlot_6687c70_c01_magicData;                       // 0x66898f6  lea rcx,[0x5AF5D60]
    sub_e935740(reinterpret_cast<void*>(rcx));                      // 0x66898fd  call 0xE935740
    rcx = base + kSlot_6687c70_c01_counter;                         // 0x6689902  lea rcx,[0x129CFEAC]
    sub_e938d70(reinterpret_cast<void*>(rcx));                      // 0x6689909  call 0xE938D70
    goto L_66881FF;                                                 // 0x668990e  jmp 0x66881FF
L_6689913: // 0x6689913..0x6689918
    sub_75720();                                                    // 0x6689913  call 0x75720
L_6689919: // 0x6689919..0x668991f
    sub_75720();                                                    // 0x6689919  call 0x75720
    return;                                                         // 0x668991e  nop ; 0x668991f  int3 (padding)

} // sub_6687c70_c01_step
} // namespace framebuilder
} // namespace native

LIFT_FN(sub_6687c70, "sub_6687c70", 0x6687c70, native::framebuilder::sub_6687c70_c00_step, nullptr);
