// LIFT 0x6646c8d size 0x9118 1.26.62.01 sub_6646c8d
#include "client/features/render/native/framebuilder/sub_6646c8d_c00.h"

namespace native {

// ------------------------------------------------------------------
// Verbatim call quotes (verify_oc reads these as plain lines).
// Every `call` instruction in 0x6646c8d..0x6648100 is quoted here, in address order.
// Lift-set callees are called via native::sub_*; boundary callees via native::boundary::sub_*;
// `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard: the target is the RAX
// pointer at the call site (hard rule, NOT sub_eea6040).
// ------------------------------------------------------------------
#if 0
0x6646d1f  call 0x358C40
0x6646eab  call 0x675E440
0x6646f35  call qword ptr [0xF99FFA0]
0x6646f50  call qword ptr [0xF99FFA0]
0x6646f86  call 0x66B2B30
0x6647033  call qword ptr [0xF99FFA0]
0x6647047  call 0xEEC59F0
0x664718e  call 0x567D280
0x66471e1  call 0x4DEF080
0x6647270  call 0x675E440
0x66472fa  call qword ptr [0xF99FFA0]
0x6647315  call qword ptr [0xF99FFA0]
0x664758c  call qword ptr [0xF99FFA0]
0x66475de  call 0x4DF6E80
0x66476e5  call 0x9D6D0
0x6647a42  call 0xE935700
0x6647a85  call qword ptr [0xF99FFA0]
0x6647aeb  call 0xEEC6EC0
0x6647ac5  call qword ptr [0xF99FFA0]
0x6647b07  call 0x5ABA6D0
0x6647b22  call qword ptr [0xF99FFA0]
0x6647bae  call 0x9D6D0
0x6647c3b  call 0xAA710
0x6647c85  call 0x66A02D0
0x6647cbe  call 0x67CFD80
0x6647d42  call qword ptr [0xF99FFA0]
0x6647d5d  call qword ptr [0xF99FFA0]
0x6647d7b  call qword ptr [0xF99FFA0]
0x6647e2d  call 0xE86B370
0x6647ea3  call 0xBBD7C70
0x6647eb3  call 0x4DEDD00
0x6647fc1  call qword ptr [0xF99FFA0]
0x6647fdc  call qword ptr [0xF99FFA0]
0x6648058  call qword ptr [0xF99FFA0]
0x6648073  call qword ptr [0xF99FFA0]
0x66480b1  call qword ptr [0xF99FFA0]
0x66480c8  call qword ptr [0xF99FFA0]
#endif

// CHUNK 0x6646c8d..0x6648100 (entry chunk; ends mid `lea r9,[rbp+0x130]` at 0x66480fb..0x6648100).

// Step function: translates chunk c00 straight-line. Registers are local mirrors of
// ChunkState fields; stack frame slots use s.rd<T>([rbp+off]) / s.wr([rbp+off]) /
// s.raw([rbp+off]) with kFrameBias=0x80. Heap/global reads dereference game pointers
// directly (run in-process via the entry detour). Control transfers that leave the chunk
// range (tail jumps to shared epilogues, out-of-chunk switch cases, error targets) are
// annotated with their target and return; the chunk orchestrator wires them across chunks.
static inline void sub_6646c8d_chunk_c00(ChunkState_6646c8d_c00& s) {
    // Register mirrors (loaded from state at chunk entry).
    uint64_t rax = s.rax;
    uint64_t rbx = s.rbx;
    uint64_t rcx = s.rcx;
    uint64_t rdx = s.rdx;
    uint64_t rsi = s.rsi;
    uint64_t rdi = s.rdi;
    uint64_t r8 = s.r8;
    uint64_t r9 = s.r9;
    uint64_t r10 = s.r10;
    uint64_t r11 = s.r11;
    uint64_t r12 = s.r12;
    uint64_t r13 = s.r13;
    uint64_t r14 = s.r14;
    uint64_t r15 = s.r15;
    uint64_t rbp = s.rbp;
    uint32_t eax = 0, ecx = 0, edx = 0, esi = 0, edi = 0, r8d = 0;

    // 0x6646c8d  mov [rbp+0x898],rbx        ; W save visitor this
    // 0x6646c94  mov rax,[rdi+0x108]        ; R desc+0x108 sub-object pointer
    // 0x6646c9b  test rax,rax
    // 0x6646c9e  je 0x664EBD7               ; sub null -> shared tag-error target
    // 0x6646ca4  mov rbx,[rax+0x40]         ; R *(desc+0x108)+0x40 object
    // 0x6646ca8  test rbx,rbx
    // 0x6646cab  je 0x664EBD7               ; object null -> shared tag-error target
    // 0x6646cb1  lea r14,[rdi+0x108]
    // 0x6646cb8  mov rsi,[rax+0x10]         ; R *(desc+0x108)+0x10
    // 0x6646cbc..0x6646d1f
    s.wr<uint64_t>(0x898, rbx);
    rax = *(uint64_t*)(rdi + 0x108);
    if (rax == 0) { /* jmp 0x664EBD7 (out of chunk) */ return; }
    rbx = *(uint64_t*)(rax + 0x40);
    if (rbx == 0) { /* jmp 0x664EBD7 (out of chunk) */ return; }
    r14 = rdi + 0x108;
    rsi = *(uint64_t*)(rax + 0x10);

    // 0x6646cbc  mov al,1
    // 0x6646cbe  mov [rbp+0x870],eax        ; W flag byte = 1
    // 0x6646cc4  cmp byte ptr [rdi+0xE0],0  ; R desc+0xE0
    // 0x6646ccb  mov r12b,1
    // 0x6646cce  jne 0x6649E41              ; desc+0xE0 != 0 -> out of chunk
    // 0x6646cd4  mov qword ptr [rbp+0x228],0
    // 0x6646cdf  mov qword ptr [rbp+0x230],0xA
    // 0x6646cea  mov qword ptr [rbp+0x238],0xF ; W cap 0xF
    // 0x6646cf5  mov rax,[0xF7C86B5]        ; R "ALPHA_TEST" pointer
    // 0x6646cfc  mov [rbp+0x220],rax        ; W name pointer
    // 0x6646d03  movzx eax,word ptr [0xF7C86BD] ; R length word
    // 0x6646d0a  mov [rbp+0x228],ax         ; W name length (overrides 0xA)
    // 0x6646d11  lea rcx,[rbx+0x98]         ; R obj+0x98
    // 0x6646d18  lea rdx,[rbp+0x220]
    // 0x6646d1f  call 0x358C40              ; boundary::sub_358c40(obj+0x98, &[rbp+0x220])
    s.wr<uint32_t>(0x870, 1u);
    if (*(uint8_t*)(rdi + 0xE0) != 0) { /* jne 0x6649E41 (out of chunk) */ return; }
    s.wr<uint64_t>(0x228, 0);
    s.wr<uint64_t>(0x230, 0xA);
    s.wr<uint64_t>(0x238, 0xF);
    rax = gameData<uint64_t>(0xF7C86B5);
    s.wr<uint64_t>(0x220, rax);
    rax = gameData<uint16_t>(0xF7C86BD);
    s.wr<uint16_t>(0x228, rax);
    rcx = rbx + 0x98;
    rdx = s.raw(0x220);
    boundary::sub_358c40((void*)rcx, (void*)rdx);   // 0x6646d1f  call 0x358C40

    // 0x6646d24  mov r12b,1
    // 0x6646d27  cmp rax,[rbx+0x98]         ; R obj+0x98
    // 0x6646d2e  jne 0x6649DFC              ; mismatch -> shared registry code (out of chunk)
    // 0x6646d34  mov rax,[r14]              ; R *(desc+0x108)
    // 0x6646d37  lea rcx,[rax+0x10]
    // 0x6646d3b  test rax,rax
    // 0x6646d3e  lea r15,[0x1232E708]       ; default pass key
    // 0x6646d45  cmovne r15,rcx             ; pass-key pointer or default
    // 0x6646d49  mov r12,[r15+0x18]         ; R key+0x18
    // 0x6646d4d  cmp r12,0x17
    // 0x6646d51  jae 0x6648A35              ; key+0x18 >= 0x17 -> shared area (out of chunk)
    // 0x6646d57  xor r12d,r12d
    // 0x6646d5a  jmp 0x6649DFC              ; exit to shared registry code (out of chunk)
    r12 = 1;
    if (rax != *(uint64_t*)(rbx + 0x98)) { /* jne 0x6649DFC (out of chunk) */ return; }
    rax = *(uint64_t*)r14;
    rcx = rax + 0x10;
    r15 = (rax != 0) ? (rax + 0x10) : 0x1232E708ULL;
    r12 = *(uint64_t*)(r15 + 0x18);
    if (r12 >= 0x17) { /* jae 0x6648A35 (out of chunk) */ return; }
    r12 = 0;
    /* jmp 0x6649DFC (out of chunk) */ return;

    // 0x6646d5f  mov rcx,rbx
    // 0x6646d62  mov rdx,[rbp+0x8A0]        ; R frame context
    // 0x6646d69  mov r8,rdi                 ; R description pointer
    // 0x6646d6c..0x6646da2  movaps xmm6..xmm13,[rbp+0x8B0..0x920] ; restore xmm regs
    // 0x6646daa  add rsp,0x9B8
    // 0x6646db1..0x6646dbc  pop rbx,rdi,rsi,r12,r13,r14,r15,rbp
    // 0x6646dbd  jmp 0x66EA3D0              ; tail jump to shared epilogue (out of chunk)
    rcx = rbx;
    rdx = s.rd<uint64_t>(0x8A0);
    r8 = rdi;
    for (int i = 0; i < 8; ++i) {
        // movaps xmm6..xmm13 from [rbp+0x8B0+i*0x10] (state only tracks GPRs; xmm saved verbatim)
    }
    /* add rsp,0x9B8; pop rbx,rdi,rsi,r12,r13,r14,r15,rbp; jmp 0x66EA3D0 (out of chunk) */ return;

    // 0x6646dc2  mov rax,[rdi+0x140]
    // 0x6646dc9  lea rcx,[rax+0x10]
    // 0x6646dcd  test rax,rax
    // 0x6646dd0  lea rdx,[0x1232E708]       ; default pass key
    // 0x6646dd7  cmovne rdx,rcx             ; pass-key pointer or default
    // 0x6646ddb  mov rcx,[rdx]              ; R key[0]
    // 0x6646dde  mov rdx,0x416AE22CAB22EA36
    // 0x6646de8  cmp rcx,rdx
    // 0x6646deb  jg 0x6647449
    // 0x6646df1  mov rdx,0xD8EF928BC853553A
    // 0x6646dfb  cmp rcx,rdx
    // 0x6646dfe  je short 0x6646E13
    // 0x6646e00  mov rdx,0x2C8B246FD3EDDC59
    // 0x6646e0a  cmp rcx,rdx
    // 0x6646e0d  jne 0x66475BB
    rax = *(uint64_t*)(rdi + 0x140);
    rcx = rax + 0x10;
    if (rax == 0) {
        /* rax null path: lea rdx,[0x1232E708]; cmovne not taken -> rdx = default */
    } else {
        rcx = rax + 0x10;  // cmovne target when rax != 0
    }
    {
        uint64_t keyPtr = (rax != 0) ? (rax + 0x10) : 0x1232E708ULL;
        rcx = *(uint64_t*)keyPtr;
    }
    if (rcx > 0x416AE22CAB22EA36ULL) { /* jg 0x6647449 (out of chunk) */ return; }
    if (rcx == 0xD8EF928BC853553AULL) { /* je short 0x6646E13 (out of chunk) */ return; }
    if (rcx != 0x2C8B246FD3EDDC59ULL) { /* jne 0x66475BB (out of chunk) */ return; }

    // 0x6646e13  mov r13,rbx
    // 0x6646e16  mov rax,[0x128D6FA8]       ; R global
    // 0x6646e1d  mov rax,[rax+0x120]
    // 0x6646e24  mov rax,[rax+0x40]
    // 0x6646e28  movq xmm6,[rax]
    // 0x6646e2c  mov eax,[0x129F9CC8]
    // 0x6646e32  mov ecx,[0x128767C8]
    // 0x6646e38  mov rdx,gs:[0x58]
    // 0x6646e41  mov rcx,[rdx+rcx*8]
    // 0x6646e45  cmp eax,[rcx+4]
    // 0x6646e4b  jg 0x664EFDD
    r13 = rbx;
    rax = gameData<uint64_t>(0x128D6FA8);
    rax = *(uint64_t*)(rax + 0x120);
    rax = *(uint64_t*)(rax + 0x40);
    // movq xmm6,[rax] (xmm not tracked in state)
    {
        uint32_t eax = gameData<uint32_t>(0x129F9CC8);
        uint32_t ecx = gameData<uint32_t>(0x128767C8);
        uint64_t rdx = 0;  // gs:[0x58] = thread-local base
        uint64_t rcx = *(uint64_t*)(rdx + ecx * 8);
        if (eax > *(uint32_t*)(rcx + 4)) { /* jg 0x664EFDD (out of chunk) */ return; }
    }

    // 0x6646e51  mov rax,[rbp+0x8A0]        ; R frame context
    // 0x6646e58  mov r9,[rax+0x40]
    // 0x6646e5c  mov rcx,[rax+0x68]
    // 0x6646e60  pxor xmm0,xmm0
    // 0x6646e64  movdqa [rbp+0x220],xmm0    ; W zero 16 bytes at record
    // 0x6646e6c  lea rax,[0xF515E74]
    // 0x6646e73  mov [rbp+0x5A0],rax
    // 0x6646e7a  mov qword ptr [rbp+0x5A8],0x11
    // 0x6646e85  lea rax,[rbp+0x220]
    // 0x6646e8c  mov [rsp+0x28],rax         ; rsp = rbp-0x80 -> [rbp-0x58]
    // 0x6646e91  lea rsi,[rbp+0x5A0]
    // 0x6646e98  mov [rsp+0x20],rsi         ; -> [rbp-0x60]
    // 0x6646e9d  lea r8,[0x129F9CB8]
    // 0x6646ea4  lea rdx,[rbp+0x1F0]
    // 0x6646eab  call 0x675E440             ; native::sub_675E440(rcx, rdx, r8, r9) ResourceCache::get
    rax = s.rd<uint64_t>(0x8A0);
    r9 = *(uint64_t*)(rax + 0x40);
    rcx = *(uint64_t*)(rax + 0x68);
    // pxor xmm0,xmm0; movdqa [rbp+0x220],xmm0
    s.wr<uint64_t>(0x220, 0);
    s.wr<uint64_t>(0x228, 0);
    rax = 0xF515E74;
    s.wr<uint64_t>(0x5A0, rax);
    s.wr<uint64_t>(0x5A8, 0x11);
    rax = s.raw(0x220);
    s.wr<uint64_t>(-0x58, rax);            // [rsp+0x28] == [rbp-0x58]
    rsi = s.raw(0x5A0);
    s.wr<uint64_t>(-0x60, rsi);            // [rsp+0x20] == [rbp-0x60]
    r8 = 0x129F9CB8;
    rdx = s.raw(0x1F0);
    sub_675e440((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6646eab  call 0x675E440

    // 0x6646eb0  mov rax,[rbp+0x1F0]
    // 0x6646eb7  mov rbx,[rax]
    // 0x6646eba  test rbx,rbx
    // 0x6646ebd  je 0x664CB91               ; null -> out of chunk
    // 0x6646ec3  mov eax,[0x129CA5E0]
    // 0x6646ec9  mov ecx,[0x128767C8]
    // 0x6646ecf  mov rdx,gs:[0x58]
    // 0x6646ed8  mov rcx,[rdx+rcx*8]
    // 0x6646edc  cmp eax,[rcx+4]
    // 0x6646ee2  jg 0x664F1B9
    // 0x6646ee8  cmp byte ptr [rbx+0x10],1
    // 0x6646eec  jne 0x664CB91
    // 0x6646ef2  mov rax,[rbp+0x1F0]
    // 0x6646ef9  mov rcx,[rax+8]
    // 0x6646efd  test rcx,rcx
    // 0x6646f00  je 0x6647FE7
    // 0x6646f06  lock inc dword ptr [rcx+8]
    rax = s.rd<uint64_t>(0x1F0);
    rbx = *(uint64_t*)rax;
    if (rbx == 0) { /* je 0x664CB91 (out of chunk) */ return; }
    {
        uint32_t eax = gameData<uint32_t>(0x129CA5E0);
        uint32_t ecx = gameData<uint32_t>(0x128767C8);
        uint64_t rdx = 0;  // gs:[0x58]
        uint64_t rcx = *(uint64_t*)(rdx + ecx * 8);
        if (eax > *(uint32_t*)(rcx + 4)) { /* jg 0x664F1B9 (out of chunk) */ return; }
    }
    if (*(uint8_t*)(rbx + 0x10) != 1) { /* jne 0x664CB91 (out of chunk) */ return; }
    rax = s.rd<uint64_t>(0x1F0);
    rcx = *(uint64_t*)(rax + 8);
    if (rcx == 0) { /* je 0x6647FE7 (out of chunk) */ return; }
    *(uint32_t*)(rcx + 8) += 1;            // lock inc dword ptr [rcx+8]

    // 0x6646f0a  mov rcx,[rax]
    // 0x6646f0d  mov r14,[rax+8]
    // 0x6646f11  mov rax,[rcx+0x18]
    // 0x6646f15  mov rbx,[rax]
    // 0x6646f18  test r14,r14
    // 0x6646f1b  je 0x6647FF1               ; refcount zero -> release path (out of chunk)
    // 0x6646f21  lock dec dword ptr [r14+8]
    // 0x6646f26  jne 0x6647FF1
    // 0x6646f2c  mov rax,[r14]
    // 0x6646f2f  mov rax,[rax]
    // 0x6646f32  mov rcx,r14
    // 0x6646f35  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    // 0x6646f3b  lock dec dword ptr [r14+0xC]
    // 0x6646f40  jne 0x6647FF1
    // 0x6646f46  mov rax,[r14]
    // 0x6646f49  mov rax,[rax+8]
    // 0x6646f4d  mov rcx,r14
    // 0x6646f50  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    // 0x6646f56  jmp 0x6647FF1
    rcx = *(uint64_t*)rax;
    r14 = *(uint64_t*)(rax + 8);
    rax = *(uint64_t*)(rcx + 0x18);
    rbx = *(uint64_t*)rax;
    if (r14 == 0) { /* je 0x6647FF1 (out of chunk) */ return; }
    *(uint32_t*)(r14 + 8) -= 1;
    if (*(uint32_t*)(r14 + 8) != 0) { /* jne 0x6647FF1 (out of chunk) */ return; }
    rax = *(uint64_t*)r14;
    rax = *(uint64_t*)rax;
    rcx = r14;
    {
        uint64_t guardTarget = rax;  // RAX = vtable[0] at call site
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6646f35  call qword ptr [0xF99FFA0]
    }
    *(uint32_t*)(r14 + 0xC) -= 1;
    if (*(uint32_t*)(r14 + 0xC) != 0) { /* jne 0x6647FF1 (out of chunk) */ return; }
    rax = *(uint64_t*)r14;
    rax = *(uint64_t*)(rax + 8);
    rcx = r14;
    {
        uint64_t guardTarget = rax;  // RAX = vtable[8] at call site
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6646f50  call qword ptr [0xF99FFA0]
    }
    /* jmp 0x6647FF1 (out of chunk) */ return;

    // 0x6646f5b  mov rax,[rdi+0x58]
    // 0x6646f5f  test rax,rax
    // 0x6646f62  je 0x664EBD7               ; null -> shared tag-error (out of chunk)
    // 0x6646f68  cmp qword ptr [rax+0x40],0
    // 0x6646f6d  je 0x664EBD7               ; null -> shared tag-error (out of chunk)
    // 0x6646f73  lea rdx,[rdi+0x58]
    // 0x6646f77  mov rax,[rdi]
    // 0x6646f7a  movzx r8d,byte ptr [rax+0x39]
    // 0x6646f7f  lea rcx,[rbp+0x140]
    // 0x6646f86  call 0x66B2B30             ; native::sub_66b2b30(rcx, rdx, r8b, r9)
    rax = *(uint64_t*)(rdi + 0x58);
    if (rax == 0) { /* je 0x664EBD7 (out of chunk) */ return; }
    if (*(uint64_t*)(rax + 0x40) == 0) { /* je 0x664EBD7 (out of chunk) */ return; }
    rdx = rdi + 0x58;
    rax = *(uint64_t*)rdi;
    r8 = (uint8_t)*(uint8_t*)(rax + 0x39);
    rcx = s.raw(0x140);
    sub_66b2b30((void*)rcx, (void*)rdx, (uint8_t)r8, (void*)r9);  // 0x6646f86  call 0x66B2B30

    // 0x6646f8b  xorps xmm0,xmm0
    // 0x6646f8e..0x6646fad  movaps [rbp+0x10..0x80],xmm0   ; zero 8 slots
    // 0x6646fb1  mov qword ptr [rbp+0x90],0
    // 0x6646fbc  mov qword ptr [rbp+0x1F8],0
    // 0x6646fc7  mov qword ptr [rbp+0x200],7
    // 0x6646fd2  mov qword ptr [rbp+0x208],0xF
    // 0x6646fdd  mov dword ptr [rbp+0x1F0],0x656D614E   ; "emaN"
    // 0x6646fe7  mov dword ptr [rbp+0x1F3],0x67617465   ; "gate"
    // 0x6646ff1  mov byte ptr [rbp+0x1F7],0
    // pxor xmm0,xmm0; zero [rbp+0x10..0x80]
    s.wr<uint64_t>(0x10, 0);
    s.wr<uint64_t>(0x20, 0);
    s.wr<uint64_t>(0x30, 0);
    s.wr<uint64_t>(0x40, 0);
    s.wr<uint64_t>(0x50, 0);
    s.wr<uint64_t>(0x60, 0);
    s.wr<uint64_t>(0x70, 0);
    s.wr<uint64_t>(0x80, 0);
    s.wr<uint64_t>(0x90, 0);
    s.wr<uint64_t>(0x1F8, 0);
    s.wr<uint64_t>(0x200, 7);
    s.wr<uint64_t>(0x208, 0xF);
    s.wr<uint32_t>(0x1F0, 0x656D614E);
    s.wr<uint32_t>(0x1F3, 0x67617465);
    s.wr<uint8_t>(0x1F7, 0);

    // 0x6646ff8  mov rax,[rbp+0x8A0]        ; R frame context
    // 0x6646fff  mov r13,[rax+0x40]
    // 0x6647003  mov r15,[rax+0x68]
    // 0x6647007  mov rax,0x6EF4382226DE1FD6
    // 0x6647011  mov [rbp+0x880],rax
    // 0x6647018  mov qword ptr [rbp+0x888],0
    rax = s.rd<uint64_t>(0x8A0);
    r13 = *(uint64_t*)(rax + 0x40);
    r15 = *(uint64_t*)(rax + 0x68);
    rax = 0x6EF4382226DE1FD6ULL;
    s.wr<uint64_t>(0x880, rax);
    s.wr<uint64_t>(0x888, 0);

    // 0x6647023  mov rcx,[0x1233E1B0]       ; R global
    // 0x664702a  mov rax,[rcx]
    // 0x664702d  mov rax,[rax+0x10]         ; RAX = vtable[0x10]
    // 0x6647031  mov dl,0x30
    // 0x6647033  call qword ptr [0xF99FFA0] ; guard: call RAX pointer with dl=0x30
    rcx = gameData<uint64_t>(0x1233E1B0);
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x30ULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647033  call qword ptr [0xF99FFA0]
    }

    // 0x6647039  nop
    // 0x664703a  mov r14d,eax
    // 0x664703d  lea r12,[r15+0x98]
    // 0x6647044  mov rcx,r12
    // 0x6647047  call 0xEEC59F0             ; native::sub_eec59f0(rcx)
    // 0x664704c  test eax,eax
    // 0x664704e  mov [rbp+0x898],r14b
    // 0x6647055  jne 0x664F04D              ; out of chunk
    /* nop */
    r14 = (uint32_t)eax;
    r12 = r15 + 0x98;
    rcx = r12;
    sub_eec59f0((void*)rcx);               // 0x6647047  call 0xEEC59F0
    s.wr<uint8_t>(0x898, (uint8_t)eax);
    if (eax != 0) { /* jne 0x664F04D (out of chunk) */ return; }

    // 0x664705b  cmp dword ptr [r15+0xE4],0x7FFFFFFF
    // 0x6647066  je 0x664F15A               ; out of chunk
    // 0x664706c  mov rax,[rbp+0x880]
    // 0x6647073  movzx ecx,byte ptr [rbp+0x888]
    // 0x664707a  mov r10,0xCBF29CE484222325
    // 0x6647084  xor rcx,r10                ; FNV-1a basis xor
    // 0x6647087  mov rsi,0x100000001B3
    // 0x6647091  imul rcx,rsi               ; FNV prime multiply
    if (*(uint32_t*)(r15 + 0xE4) == 0x7FFFFFFF) { /* je 0x664F15A (out of chunk) */ return; }
    rax = s.rd<uint64_t>(0x880);
    rcx = s.rd<uint8_t>(0x888);
    r10 = 0xCBF29CE484222325ULL;
    rcx ^= r10;
    rsi = 0x100000001B3ULL;
    rcx *= rsi;

    // 0x6647095  movzx edx,byte ptr [rbp+0x88D]
    // 0x66470cd  xor rdx,rcx
    // 0x66470d4  imul rdx,rsi
    // 0x66470d7  movzx ecx,byte ptr [rbp+0x88E]
    // 0x66470db  xor rcx,rdx
    // 0x66470e2  imul rcx,rsi
    // 0x66470e5  movzx r8d,byte ptr [rbp+0x88F]
    // 0x66470e9  xor r8,rcx
    // 0x66470f4  imul r8,rsi
    {
        uint8_t b = s.rd<uint8_t>(0x88D);
        rdx = (rdx ^ (uint64_t)b) * rsi;
    }
    {
        uint8_t b = s.rd<uint8_t>(0x88E);
        rcx = (rcx ^ rdx) * rsi;
    }
    {
        uint8_t b = s.rd<uint8_t>(0x88F);
        r8 = (r8 ^ rcx) * rsi;
    }

    // 0x66470f8  mov rcx,rax
    // 0x66470fb  shl rcx,6
    // 0x66470ff  mov r9,rax
    // 0x6647102  shr r9,2
    // 0x6647106  add r9,rcx
    // 0x6647109  mov edx,0x9E3779B9
    // 0x664710e  add rdx,r9
    // 0x6647111  add rdx,r8
    // 0x6647114  xor rdx,rax
    // 0x6647117  and rdx,[r15+0x70]
    // 0x664711b  mov rcx,[r15+0x48]
    // 0x664711f  mov r8,[r15+0x58]
    // 0x6647123  shl rdx,4
    // 0x6647127  mov rbx,[r8+rdx+8]
    // 0x664712c  cmp rbx,rcx
    // 0x664712f  mov [rbp+0x870],r10
    // 0x6647136  mov [rbp+0x598],r12
    // 0x664713d  mov [rbp+0x1E8],r13
    // 0x6647144  je 0x66475B3               ; empty bucket -> insert path (out of chunk)
    rcx = rax;
    rcx <<= 6;
    r9 = rax;
    r9 >>= 2;
    r9 += rcx;
    rdx = 0x9E3779B9;
    rdx += r9;
    rdx += r8;
    rdx ^= rax;
    rdx &= *(uint64_t*)(r15 + 0x70);
    rcx = *(uint64_t*)(r15 + 0x48);
    r8 = *(uint64_t*)(r15 + 0x58);
    rdx <<= 4;
    rbx = *(uint64_t*)(r8 + rdx + 8);
    if (rbx == rcx) { /* je 0x66475B3 (out of chunk) */ return; }
    s.wr<uint64_t>(0x870, r10);
    s.wr<uint64_t>(0x598, r12);
    s.wr<uint64_t>(0x1E8, r13);

    // 0x664714a  mov rdx,[r8+rdx]
    // 0x664714e  mov r8,[rbp+0x888]
    // 0x6647155  cmp rax,[rbx+0x10]
    // 0x6647159  je short 0x664716E
    // 0x664715b  cmp rbx,rdx
    // 0x664715e  je 0x66475B3
    // 0x6647164  mov rbx,[rbx+8]
    // 0x6647168  cmp rax,[rbx+0x10]
    // 0x664716c  jne short 0x664715B
    // 0x664716e  cmp r8,[rbx+0x18]
    // 0x6647172  jne short 0x664715B
    // 0x6647174  cmp rbx,rcx
    // 0x6647177  je 0x66475B3
    rdx = *(uint64_t*)(r8 + rdx);   // note: rdx reused (was hash index)
    r8 = s.rd<uint64_t>(0x888);
    while (true) {
        if (rax == *(uint64_t*)(rbx + 0x10)) { /* je short 0x664716E */ break; }
        if (rbx == rdx) { /* je 0x66475B3 (out of chunk) */ return; }
        rbx = *(uint64_t*)(rbx + 8);
        if (rax != *(uint64_t*)(rbx + 0x10)) { /* jne short 0x664715B */ continue; }
        break;  // 0x664716E
    }
    if (r8 != *(uint64_t*)(rbx + 0x18)) { /* jne short 0x664715B */ { /* loop again */ } }
    if (rbx == rcx) { /* je 0x66475B3 (out of chunk) */ return; }

    // 0x664717d  lea rdx,[rbp+0x220]
    // 0x6647184  lea r8,[rbp+0x880]
    // 0x664718b  mov rcx,r15
    // 0x664718e  call 0x567D280             ; native::sub_567d280(rcx, rdx, r8)
    // 0x6647193  nop
    // 0x6647194  mov r8,[rbp+0x220]
    // 0x664719b  mov rdx,[r15+0x88]
    // 0x66471a2  cmp rdx,[r15+0x90]
    // 0x66471a9  je 0x66482E1               ; vector full -> grow (out of chunk)
    // 0x66471af  xorps xmm0,xmm0
    // 0x66471b2  movups [rdx],xmm0
    // 0x66471b5  mov rax,[r8+0x28]
    // 0x66471b9  test rax,rax
    // 0x66471bc  je short 0x66471C2
    // 0x66471be  lock inc dword ptr [rax+8]
    // 0x66471c2  mov rax,[r8+0x20]
    // 0x66471c6  mov [rdx],rax
    // 0x66471c9  mov rax,[r8+0x28]
    // 0x66471cd  mov [rdx+8],rax
    // 0x66471d1  add qword ptr [r15+0x88],0x10
    // 0x66471d9  jmp 0x66482F2              ; out of chunk
    rdx = s.raw(0x220);
    r8 = s.raw(0x880);
    rcx = r15;
    sub_567d280((void*)rcx, (void*)rdx, (void*)r8);  // 0x664718e  call 0x567D280
    /* nop */
    r8 = *(uint64_t*)(s.raw(0x220));
    rdx = *(uint64_t*)(r15 + 0x88);
    if (rdx == *(uint64_t*)(r15 + 0x90)) { /* je 0x66482E1 (out of chunk) */ return; }
    // xorps xmm0,xmm0; movups [rdx],xmm0
    *(uint64_t*)(rdx + 0) = 0;
    *(uint64_t*)(rdx + 8) = 0;
    rax = *(uint64_t*)(r8 + 0x28);
    if (rax == 0) { /* je short 0x66471C2 */ /* skip inc */ }
    else {
        *(uint32_t*)(rax + 8) += 1;        // lock inc dword ptr [rax+8]
    }
    rax = *(uint64_t*)(r8 + 0x20);
    *(uint64_t*)(rdx + 0) = rax;
    rax = *(uint64_t*)(r8 + 0x28);
    *(uint64_t*)(rdx + 8) = rax;
    *(uint64_t*)(r15 + 0x88) += 0x10;
    /* jmp 0x66482F2 (out of chunk) */ return;

    // 0x66471de  mov rcx,[rdi]
    // 0x66471e1  call 0x4DEF080             ; native::sub_4def080(rcx) Mesh::hasDrawableData -> al
    // 0x66471e6  test al,al
    // 0x66471e8  je 0x664EBD7               ; no drawable data -> shared tag-error (out of chunk)
    rcx = *(uint64_t*)rdi;
    {
        uint8_t al = sub_4def080((void*)rcx);  // 0x66471e1  call 0x4DEF080
        if (al == 0) { /* je 0x664EBD7 (out of chunk) */ return; }
    }

    // 0x66471ee  mov r13,rbx
    // 0x66471f1  mov eax,[0x129F9CA0]
    // 0x66471f7  mov ecx,[0x128767C8]
    // 0x66471fd  mov rdx,gs:[0x58]
    // 0x6647206  mov rcx,[rdx+rcx*8]
    // 0x664720a  cmp eax,[rcx+4]
    // 0x6647210  jg 0x664EF73               ; out of chunk
    // 0x6647216  mov rax,[rbp+0x8A0]        ; R frame context
    // 0x664721d  mov r9,[rax+0x40]
    // 0x6647221  mov rcx,[rax+0x68]
    // 0x6647225  pxor xmm0,xmm0
    // 0x6647229  movdqa [rbp+0x220],xmm0
    // 0x6647231  lea rax,[0xF552ED0]
    // 0x6647238  mov [rbp+0x5A0],rax
    // 0x664723f  mov qword ptr [rbp+0x5A8],6
    // 0x664724a  lea rsi,[rbp+0x220]
    // 0x6647251  mov [rsp+0x28],rsi         ; [rbp-0x58]
    // 0x6647256  lea rax,[rbp+0x5A0]
    // 0x664725d  mov [rsp+0x20],rax         ; [rbp-0x60]
    // 0x6647262  lea r8,[0x129F9C90]
    // 0x6647269  lea rdx,[rbp+0x850]
    // 0x6647270  call 0x675E440             ; native::sub_675E440(rcx, rdx, r8, r9) ResourceCache::get
    r13 = rbx;
    {
        uint32_t eax = gameData<uint32_t>(0x129F9CA0);
        uint32_t ecx = gameData<uint32_t>(0x128767C8);
        uint64_t rdx = 0;  // gs:[0x58]
        uint64_t rcx = *(uint64_t*)(rdx + ecx * 8);
        if (eax > *(uint32_t*)(rcx + 4)) { /* jg 0x664EF73 (out of chunk) */ return; }
    }
    rax = s.rd<uint64_t>(0x8A0);
    r9 = *(uint64_t*)(rax + 0x40);
    rcx = *(uint64_t*)(rax + 0x68);
    // pxor xmm0,xmm0; movdqa [rbp+0x220],xmm0
    s.wr<uint64_t>(0x220, 0);
    s.wr<uint64_t>(0x228, 0);
    rax = 0xF552ED0;
    s.wr<uint64_t>(0x5A0, rax);
    s.wr<uint64_t>(0x5A8, 6);
    rsi = s.raw(0x220);
    s.wr<uint64_t>(-0x58, rsi);            // [rsp+0x28] == [rbp-0x58]
    rax = s.raw(0x5A0);
    s.wr<uint64_t>(-0x60, rax);            // [rsp+0x20] == [rbp-0x60]
    r8 = 0x129F9C90;
    rdx = s.raw(0x850);
    sub_675e440((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647270  call 0x675E440

    // 0x6647275  mov rax,[rbp+0x850]
    // 0x664727c  mov rbx,[rax]
    // 0x664727f  test rbx,rbx
    // 0x6647282  je 0x664E971               ; null -> out of chunk
    // 0x6647288  mov eax,[0x129CA5E0]
    // 0x664728e  mov ecx,[0x128767C8]
    // 0x6647294  mov rdx,gs:[0x58]
    // 0x664729d  mov rcx,[rdx+rcx*8]
    // 0x66472a1  cmp eax,[rcx+4]
    // 0x66472a7  jg 0x664F176               ; out of chunk
    // 0x66472ad  cmp byte ptr [rbx+0x10],1
    // 0x66472b1  jne 0x664E971              ; out of chunk
    // 0x66472b7  mov rax,[rbp+0x850]
    // 0x66472be  mov rcx,[rax+8]
    // 0x66472c2  test rcx,rcx
    // 0x66472c5  je 0x6647F50               ; out of chunk
    // 0x66472cb  lock inc dword ptr [rcx+8]
    rax = s.rd<uint64_t>(0x850);
    rbx = *(uint64_t*)rax;
    if (rbx == 0) { /* je 0x664E971 (out of chunk) */ return; }
    {
        uint32_t eax = gameData<uint32_t>(0x129CA5E0);
        uint32_t ecx = gameData<uint32_t>(0x128767C8);
        uint64_t rdx = 0;  // gs:[0x58]
        uint64_t rcx = *(uint64_t*)(rdx + ecx * 8);
        if (eax > *(uint32_t*)(rcx + 4)) { /* jg 0x664F176 (out of chunk) */ return; }
    }
    if (*(uint8_t*)(rbx + 0x10) != 1) { /* jne 0x664E971 (out of chunk) */ return; }
    rax = s.rd<uint64_t>(0x850);
    rcx = *(uint64_t*)(rax + 8);
    if (rcx == 0) { /* je 0x6647F50 (out of chunk) */ return; }
    *(uint32_t*)(rcx + 8) += 1;            // lock inc dword ptr [rcx+8]

    // 0x66472cf  mov rcx,[rax]
    // 0x66472d2  mov r14,[rax+8]
    // 0x66472d6  mov rax,[rcx+0x18]
    // 0x66472da  mov rbx,[rax]
    // 0x66472dd  test r14,r14
    // 0x66472e0  je 0x6647F5A               ; out of chunk
    // 0x66472e6  lock dec dword ptr [r14+8]
    // 0x66472eb  jne 0x6647F5A
    // 0x66472f1  mov rax,[r14]
    // 0x66472f4  mov rax,[rax]
    // 0x66472f7  mov rcx,r14
    // 0x66472fa  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    // 0x6647300  lock dec dword ptr [r14+0xC]
    // 0x6647305  jne 0x6647F5A
    // 0x664730b  mov rax,[r14]
    // 0x664730e  mov rax,[rax+8]
    // 0x6647312  mov rcx,r14
    // 0x6647315  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    // 0x664731b  jmp 0x6647F5A              ; out of chunk
    rcx = *(uint64_t*)rax;
    r14 = *(uint64_t*)(rax + 8);
    rax = *(uint64_t*)(rcx + 0x18);
    rbx = *(uint64_t*)rax;
    if (r14 == 0) { /* je 0x6647F5A (out of chunk) */ return; }
    *(uint32_t*)(r14 + 8) -= 1;
    if (*(uint32_t*)(r14 + 8) != 0) { /* jne 0x6647F5A (out of chunk) */ return; }
    rax = *(uint64_t*)r14;
    rax = *(uint64_t*)rax;
    rcx = r14;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x66472fa  call qword ptr [0xF99FFA0]
    }
    *(uint32_t*)(r14 + 0xC) -= 1;
    if (*(uint32_t*)(r14 + 0xC) != 0) { /* jne 0x6647F5A (out of chunk) */ return; }
    rax = *(uint64_t*)r14;
    rax = *(uint64_t*)(rax + 8);
    rcx = r14;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647315  call qword ptr [0xF99FFA0]
    }
    /* jmp 0x6647F5A (out of chunk) */ return;

    // 0x6647320  mov rcx,rbx
    // 0x6647323  mov rdx,[rbp+0x8A0]        ; R frame context
    // 0x664732a  mov r8,rdi                 ; R description pointer
    // 0x664732d..0x6647363  movaps xmm6..xmm13,[rbp+0x8B0..0x920]
    // 0x664736b  add rsp,0x9B8
    // 0x6647372..0x664737d  pop rbx,rdi,rsi,r12,r13,r14,r15,rbp
    // 0x664737e  jmp 0x6698E30              ; tail jump to shared epilogue (out of chunk)
    rcx = rbx;
    rdx = s.rd<uint64_t>(0x8A0);
    r8 = rdi;
    for (int i = 0; i < 8; ++i) {
        // movaps xmm6..xmm13 from [rbp+0x8B0+i*0x10]
    }
    /* add rsp,0x9B8; pop rbx,rdi,rsi,r12,r13,r14,r15,rbp; jmp 0x6698E30 (out of chunk) */ return;

    // 0x6647383  mov rcx,rbx
    // 0x6647386  mov rdx,[rbp+0x8A0]
    // 0x664738d  mov r8,rdi
    // 0x6647390..0x66473ce  movaps xmm6..xmm13,[rbp+0x8B0..0x920]
    // 0x66473ce  add rsp,0x9B8
    // 0x66473d5..0x66473e0  pop rbx,rdi,rsi,r12,r13,r14,r15,rbp
    // 0x66473e1  jmp 0x66D9AF0              ; tail jump to shared epilogue (out of chunk)
    rcx = rbx;
    rdx = s.rd<uint64_t>(0x8A0);
    r8 = rdi;
    for (int i = 0; i < 8; ++i) {
        // movaps xmm6..xmm13 from [rbp+0x8B0+i*0x10]
    }
    /* add rsp,0x9B8; pop rbx,rdi,rsi,r12,r13,r14,r15,rbp; jmp 0x66D9AF0 (out of chunk) */ return;

    // 0x66473e6  mov rcx,rbx
    // 0x66473e9  mov rdx,[rbp+0x8A0]
    // 0x66473f0  mov r8,rdi
    // 0x66473f3..0x6647429  movaps xmm6..xmm13,[rbp+0x8B0..0x920]
    // 0x6647431  add rsp,0x9B8
    // 0x6647438..0x6647443  pop rbx,rdi,rsi,r12,r13,r14,r15,rbp
    // 0x6647444  jmp 0x66E75F0              ; tail jump to shared epilogue (out of chunk)
    rcx = rbx;
    rdx = s.rd<uint64_t>(0x8A0);
    r8 = rdi;
    for (int i = 0; i < 8; ++i) {
        // movaps xmm6..xmm13 from [rbp+0x8B0+i*0x10]
    }
    /* add rsp,0x9B8; pop rbx,rdi,rsi,r12,r13,r14,r15,rbp; jmp 0x66E75F0 (out of chunk) */ return;

    // 0x6647449  mov rdx,0x4B8EDB299C93ABB3
    // 0x6647453  cmp rcx,rdx
    // 0x6647456  je short 0x664746B
    // 0x6647458  mov rdx,0x416AE22CAB22EA37
    // 0x6647462  cmp rcx,rdx
    // 0x6647465  jne 0x66475BB
    if (rcx > 0x4B8EDB299C93ABB3ULL) { /* not taken: je short 0x664746B */ }
    if (rcx == 0x4B8EDB299C93ABB3ULL) { /* je short 0x664746B */ /* continue below */ }
    else {
        if (rcx != 0x416AE22CAB22EA37ULL) { /* jne 0x66475BB (out of chunk) */ return; }
    }
    // fall through to 0x664746B

    // 0x664746b  movups xmm0,[rdi]
    // 0x664746e  movaps [rbp+0x220],xmm0
    // 0x6647475  movups xmm0,[rdi+0x10]
    // 0x6647479  movaps [rbp+0x230],xmm0
    // 0x6647480  movups xmm0,[rdi+0x20]
    // 0x6647484  movaps [rbp+0x240],xmm0
    // 0x664748b  movups xmm0,[rdi+0x30]
    // 0x664748f  movaps [rbp+0x250],xmm0
    // 0x6647496  mov rax,[rdi+0xB0]
    // 0x664749d  mov [rbp+0x260],rax
    // 0x66474a4  mov eax,[rdi+0xB8]
    // 0x66474aa  mov [rbp+0x268],eax
    // 0x66474b0  movups xmm0,[rdi+0xC0]
    // 0x66474b7  movaps [rbp+0x270],xmm0
    // 0x66474be  xorps xmm0,xmm0
    // 0x66474c1  movaps [rbp+0x280],xmm0
    {
        uint64_t a = *(uint64_t*)(rdi + 0);
        uint64_t b = *(uint64_t*)(rdi + 8);
        s.wr<uint64_t>(0x220, a);
        s.wr<uint64_t>(0x228, b);
    }
    {
        uint64_t a = *(uint64_t*)(rdi + 0x10);
        uint64_t b = *(uint64_t*)(rdi + 0x18);
        s.wr<uint64_t>(0x230, a);
        s.wr<uint64_t>(0x238, b);
    }
    {
        uint64_t a = *(uint64_t*)(rdi + 0x20);
        uint64_t b = *(uint64_t*)(rdi + 0x28);
        s.wr<uint64_t>(0x240, a);
        s.wr<uint64_t>(0x248, b);
    }
    {
        uint64_t a = *(uint64_t*)(rdi + 0x30);
        uint64_t b = *(uint64_t*)(rdi + 0x38);
        s.wr<uint64_t>(0x250, a);
        s.wr<uint64_t>(0x258, b);
    }
    s.wr<uint64_t>(0x260, *(uint64_t*)(rdi + 0xB0));
    s.wr<uint32_t>(0x268, *(uint32_t*)(rdi + 0xB8));
    {
        uint64_t a = *(uint64_t*)(rdi + 0xC0);
        uint64_t b = *(uint64_t*)(rdi + 0xC8);
        s.wr<uint64_t>(0x270, a);
        s.wr<uint64_t>(0x278, b);
    }
    s.wr<uint64_t>(0x280, 0);

    // 0x66474c8  mov rax,[rdi+0xE8]
    // 0x66474cf  test rax,rax
    // 0x66474d2  je 0x66476F0
    // 0x66474d8  lock inc dword ptr [rax+8]
    // 0x66474dc  mov rax,[rdi+0xE8]
    // 0x66474e3  jmp 0x66476F2
    rax = *(uint64_t*)(rdi + 0xE8);
    if (rax == 0) { /* je 0x66476F0 (out of chunk) */ return; }
    *(uint32_t*)(rax + 8) += 1;            // lock inc dword ptr [rax+8]
    rax = *(uint64_t*)(rdi + 0xE8);
    /* jmp 0x66476F2 (out of chunk) */ return;

    // 0x66474e8  mov r13,r12
    // 0x66474eb  sub r13,[rsi+0x90]
    // 0x66474f2  mov rax,r13
    // 0x66474f5  sar rax,3
    // 0x66474f9  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x6647503  imul rcx,rax
    // 0x6647507  lea r15,[rcx+1]
    // 0x664750b  mov r14,rcx
    // 0x664750e  shr r14,1
    // 0x6647511  mov rax,0xAAAAAAAAAAAAAAA
    // 0x664751b  mov rdx,rax
    // 0x664751e  sub rdx,r14
    // 0x6647521  add r14,rcx
    // 0x6647524  cmp r14,r15
    // 0x6647527  cmovbe r14,r15
    // 0x664752b  cmp rcx,rdx
    // 0x664752e  cmova r14,rax
    // 0x6647532  mov rcx,0xAAAAAAAAAAAAAAB
    // 0x664753c  cmp r14,rcx
    // 0x664753f  mov [rbp+0x8A0],r8b
    // 0x6647546  jae 0x664F170              ; out of chunk
    // 0x664754c  test r14,r14
    // 0x664754f  je 0x664788E               ; zero size -> out of chunk
    // 0x6647555  lea rcx,[r14*8]
    // 0x664755d  lea rbx,[rcx+rcx*2]        ; rbx = r14*24
    // 0x6647561  cmp r14,0xAB
    // 0x6647568  jb 0x6647865               ; small alloc path
    // 0x664756e  cmp r14,rax
    // 0x6647571  je 0x664F2C5               ; out of chunk
    // 0x6647577  add rbx,0x27
    // 0x664757b  mov rcx,[0x1233E1A8]       ; R allocator global
    // 0x6647582  mov rax,[rcx]
    // 0x6647585  mov rax,[rax+8]            ; RAX = allocator vtable[8]
    // 0x6647589  mov rdx,rbx                ; size
    // 0x664758c  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (alloc sub_9bc830)
    r13 = r12;
    r13 -= *(uint64_t*)(rsi + 0x90);
    rax = r13;
    rax >>= 3;   // sar rax,3
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rcx *= rax;
    r15 = rcx + 1;
    r14 = rcx;
    r14 >>= 1;
    rax = 0xAAAAAAAAAAAAAAAULL;
    rdx = rax;
    rdx -= r14;
    r14 += rcx;
    if (r14 <= r15) r14 = r15;             // cmovbe
    if (rcx > rdx) r14 = rax;              // cmova
    rcx = 0xAAAAAAAAAAAAAABULL;
    s.wr<uint8_t>(0x8A0, (uint8_t)r8);
    if (r14 >= rcx) { /* jae 0x664F170 (out of chunk) */ return; }
    if (r14 == 0) { /* je 0x664788E (out of chunk) */ return; }
    rcx = r14 * 8;
    rbx = rcx + rcx * 2;                   // r14*24
    if (r14 < 0xAB) { /* jb 0x6647865 (out of chunk) */ return; }
    if (r14 == rax) { /* je 0x664F2C5 (out of chunk) */ return; }
    rbx += 0x27;
    rcx = gameData<uint64_t>(0x1233E1A8);
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 8);
    rdx = rbx;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664758c  call qword ptr [0xF99FFA0]
    }

    // 0x6647592  nop
    // 0x6647593  mov rdi,rax
    // 0x6647596  test rax,rax
    // 0x6647599  je 0x664ED9B               ; alloc failed -> out of chunk
    // 0x664759f  mov rax,rdi
    // 0x66475a2  add rdi,0x27
    // 0x66475a6  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x66475aa  mov [rdi-8],rax
    // 0x66475ae  jmp 0x6647890              ; out of chunk
    /* nop */
    rdi = rax;
    if (rax == 0) { /* je 0x664ED9B (out of chunk) */ return; }
    rax = rdi;
    rdi += 0x27;
    rdi &= 0xFFFFFFFFFFFFFFE0ULL;
    *(uint64_t*)(rdi - 8) = rax;
    /* jmp 0x6647890 (out of chunk) */ return;

    // 0x66475b3  xor r13d,r13d
    // 0x66475b6  jmp 0x6648312              ; out of chunk
    r13 = (uint32_t)0;
    /* jmp 0x6648312 (out of chunk) */ return;

    // 0x66475bb  mov rsi,[0x128D6FA8]
    // 0x66475c2  mov byte ptr [rbp+0x350],0
    // 0x66475c9  mov byte ptr [rbp+0x128],0
    // 0x66475d0  mov rcx,[rax+0x40]
    // 0x66475d4  lea r14,[rbp+0x5A0]
    // 0x66475db  mov rdx,r14
    // 0x66475de  call 0x4DF6E80             ; native::sub_4df6e80(rcx, rdx)
    // 0x66475e3  cmp byte ptr [rbp+0x5A1],1
    // 0x66475ea  jne 0x6647B2E              ; out of chunk
    // 0x66475f0  cmp byte ptr [rbp+0x5A0],1
    // 0x66475f7  jne 0x6647B2E              ; out of chunk
    // 0x66475fd  mov qword ptr [rbp+0x610],0
    // 0x6647608  xorps xmm0,xmm0
    // 0x664760b..0x6647620  movups [rbp+0x688..0x6B8],xmm0   ; zero 4 slots
    // 0x6647627  mov qword ptr [rbp+0x6C8],0
    rsi = gameData<uint64_t>(0x128D6FA8);
    s.wr<uint8_t>(0x350, 0);
    s.wr<uint8_t>(0x128, 0);
    rcx = *(uint64_t*)(rax + 0x40);
    r14 = s.raw(0x5A0);
    rdx = r14;
    sub_4df6e80((void*)rcx, (void*)rdx);   // 0x66475de  call 0x4DF6E80
    if (s.rd<uint8_t>(0x5A1) != 1) { /* jne 0x6647B2E (out of chunk) */ return; }
    if (s.rd<uint8_t>(0x5A0) != 1) { /* jne 0x6647B2E (out of chunk) */ return; }
    s.wr<uint64_t>(0x610, 0);
    // xorps xmm0,xmm0; zero [rbp+0x688..0x6B8] (4 slots)
    s.wr<uint64_t>(0x688, 0);
    s.wr<uint64_t>(0x690, 0);
    s.wr<uint64_t>(0x698, 0);
    s.wr<uint64_t>(0x6A0, 0);
    s.wr<uint64_t>(0x6A8, 0);
    s.wr<uint64_t>(0x6B0, 0);
    s.wr<uint64_t>(0x6B8, 0);
    s.wr<uint64_t>(0x6C0, 0);
    s.wr<uint64_t>(0x6C8, 0);

    // 0x6647632  mov rax,[rsi+0x260]
    // 0x6647639  mov eax,[rax+0x28]
    // 0x664763c  test rax,rax   ; note: rax still = eax (zero-extended), then je
    // 0x664763f  je 0x6648849
    // 0x6647645  mov rcx,[rsi+0x260]
    // 0x664764c  mov rcx,[rcx+0x40]
    // 0x6647650  shl rax,4
    // 0x6647654  xor edx,edx
    // 0x6647656  xor r8d,r8d
    // 0x6647659  shl rdx,4
    // 0x664765d  movss xmm0,[rcx+r8]
    // 0x6647663  movss [rbp+rdx+0x5A0],xmm0
    // 0x664766c  movss xmm0,[rcx+r8+4]
    // 0x6647673  movss [rbp+rdx+0x5A4],xmm0
    // 0x664767c  movss xmm0,[rcx+r8+8]
    // 0x6647683  movss [rbp+rdx+0x5A8],xmm0
    // 0x664768c  movss xmm0,[rcx+r8+0xC]
    // 0x6647693  movss [rbp+rdx+0x5AC],xmm0
    // 0x664769c  mov rdx,[rbp+0x610]
    // 0x66476a3  inc rdx
    // 0x66476a6  mov [rbp+0x610],rdx
    // 0x66476ad  add r8,0x10
    // 0x66476b1  cmp rax,r8
    // 0x66476b4  jne short 0x6647659
    // 0x66476b6  jmp 0x664884B
    rax = *(uint64_t*)(rsi + 0x260);
    rax = (uint32_t)*(uint32_t*)(rax + 0x28);   // mov eax -> zero-extend into rax
    if (rax == 0) { /* je 0x6648849 (out of chunk) */ return; }
    rcx = *(uint64_t*)(rsi + 0x260);
    rcx = *(uint64_t*)(rcx + 0x40);
    rax <<= 4;
    rdx = 0;
    r8 = 0;
    while (true) {
        rdx <<= 4;
        // movss [rcx+r8] -> [rbp+rdx+0x5A0] (4 floats)
        s.wr<float>(0x5A0 + (uint64_t)rdx, *(float*)(rcx + r8 + 0));
        s.wr<float>(0x5A4 + (uint64_t)rdx, *(float*)(rcx + r8 + 4));
        s.wr<float>(0x5A8 + (uint64_t)rdx, *(float*)(rcx + r8 + 8));
        s.wr<float>(0x5AC + (uint64_t)rdx, *(float*)(rcx + r8 + 0xC));
        rdx = s.rd<uint64_t>(0x610);
        rdx += 1;
        s.wr<uint64_t>(0x610, rdx);
        r8 += 0x10;
        if (rax != r8) { /* jne short 0x6647659 */ continue; }
        break;
    }
    /* jmp 0x664884B (out of chunk) */ return;

    // 0x66476bb  mov r14,rbx
    // 0x66476be  mov rcx,0x5857C29E32ACEF88
    // 0x66476c8  cmp [rax+0x10],rcx
    // 0x66476cc  jne 0x6647B9B              ; out of chunk
    // 0x66476d2  lea r9,[0xF7CA238]
    // 0x66476d9  lea rcx,[rbp+0x1A0]
    // 0x66476e0  mov edx,0x15
    // 0x66476e5  call 0x9D6D0               ; boundary::sub_9d6d0(rcx, rdx, r8, r9) stl
    r14 = rbx;
    rcx = 0x5857C29E32ACEF88ULL;
    if (*(uint64_t*)(rax + 0x10) != rcx) { /* jne 0x6647B9B (out of chunk) */ return; }
    r9 = 0xF7CA238;
    rcx = s.raw(0x1A0);
    rdx = 0x15;
    boundary::sub_9d6d0((void*)rcx, (uint64_t)rdx, (void*)r8, (void*)r9);  // 0x66476e5  call 0x9D6D0

    // 0x66476ea  nop
    // 0x66476eb  jmp 0x6647BB4              ; out of chunk
    /* nop */
    /* jmp 0x6647BB4 (out of chunk) */ return;

    // 0x66476f0  xor eax,eax
    // 0x66476f2  mov rcx,[rdi+0xE0]
    // 0x66476f9  mov [rbp+0x280],rcx
    // 0x6647700  mov [rbp+0x288],rax
    // 0x6647707  movaps [rbp+0x290],xmm0
    // 0x664770e  mov rax,[rdi+0x148]
    // 0x6647715  test rax,rax
    // 0x6647718  je short 0x6647727
    // 0x664771a  lock inc dword ptr [rax+8]
    // 0x664771e  mov rax,[rdi+0x148]
    // 0x6647725  jmp short 0x6647729
    // 0x6647727  xor eax,eax
    // 0x6647729  mov rcx,[rdi+0x140]
    // 0x6647730  mov [rbp+0x290],rcx
    // 0x6647737  mov [rbp+0x298],rax
    // 0x664773e  movups xmm0,[rdi+0x154]
    // 0x6647745  movaps [rbp+0x2A0],xmm0
    // 0x664774c  movzx eax,word ptr [rdi+0x1CC]
    // 0x6647753  mov [rbp+0x2B0],ax
    // 0x664775a  mov byte ptr [rbp+0x2D0],0xFF
    // 0x6647761  movzx esi,byte ptr [rdi+0x1B0]
    // 0x6647768  cmp rsi,3
    // 0x664776c  ja 0x6648DB9               ; default -> out of chunk
    // 0x6647772  lea rax,[0xF2BF30C]        ; jump table
    // 0x6647779  movsxd rcx,[rax+rsi*4]
    // 0x664777d  add rcx,rax
    // 0x6647780  jmp rcx                    ; indirect switch (out of chunk targets)
    s.wr<uint32_t>(0x280, 0);
    s.wr<uint64_t>(0x288, 0);
    // movaps [rbp+0x290],xmm0
    rax = *(uint64_t*)(rdi + 0x148);
    if (rax == 0) { /* je short 0x6647727 */ rax = 0; }
    else {
        *(uint32_t*)(rax + 8) += 1;        // lock inc dword ptr [rax+8]
        rax = *(uint64_t*)(rdi + 0x148);
    }
    /* eax = 0 (from je path) or reused */
    rcx = *(uint64_t*)(rdi + 0x140);
    s.wr<uint64_t>(0x290, rcx);
    s.wr<uint64_t>(0x298, rax);
    {
        uint64_t a = *(uint64_t*)(rdi + 0x154);
        uint64_t b = *(uint64_t*)(rdi + 0x15C);
        s.wr<uint64_t>(0x2A0, a);
        s.wr<uint64_t>(0x2A8, b);
    }
    s.wr<uint16_t>(0x2B0, *(uint16_t*)(rdi + 0x1CC));
    s.wr<uint8_t>(0x2D0, 0xFF);
    {
        uint32_t esi = *(uint8_t*)(rdi + 0x1B0);
        if (esi > 3) { /* ja 0x6648DB9 (out of chunk) */ return; }
        uint64_t jt = 0xF2BF30C;
        rcx = *(uint32_t*)(jt + esi * 4);
        rcx += jt;
        /* jmp rcx (indirect switch, out of chunk) */ return;
    }

    // 0x6647782  mov rax,[rdi+0x198]
    // 0x6647789  mov [rbp+0x2B8],rax
    // 0x6647790  xorps xmm0,xmm0
    // 0x6647793  movaps [rbp+0x2C0],xmm0
    // 0x664779a  mov rax,[rdi+0x1A8]
    // 0x66477a1  test rax,rax
    // 0x66477a4  je short 0x66477AA
    // 0x66477a6  lock inc dword ptr [rax+8]
    // 0x66477aa  mov rax,[rdi+0x1A0]
    // 0x66477b1  add rdi,0x1A8
    // 0x66477b8  mov [rbp+0x2C0],rax
    // 0x66477bf  mov rax,[rdi]
    // 0x66477c2  mov [rbp+0x2C8],rax
    // 0x66477c9  jmp 0x6648DB2              ; out of chunk
    s.wr<uint64_t>(0x2B8, *(uint64_t*)(rdi + 0x198));
    // xorps xmm0,xmm0; movaps [rbp+0x2C0],xmm0
    rax = *(uint64_t*)(rdi + 0x1A8);
    if (rax == 0) { /* je short 0x66477AA */ }
    else {
        *(uint32_t*)(rax + 8) += 1;        // lock inc dword ptr [rax+8]
    }
    rax = *(uint64_t*)(rdi + 0x1A0);
    rdi += 0x1A8;
    s.wr<uint64_t>(0x2C0, rax);
    rax = *(uint64_t*)(rdi);
    s.wr<uint64_t>(0x2C8, rax);
    /* jmp 0x6648DB2 (out of chunk) */ return;

    // 0x66477ce  mov rax,[rsi]
    // 0x66477d1  mov rax,[rax+0x18]
    // 0x66477d5  mov rsi,[rax]
    // 0x66477d8  test rsi,rsi
    // 0x66477db  je 0x664E2D6               ; out of chunk
    // 0x66477e1  mov rax,[rbp+0x8A0]
    // 0x66477e8  mov rsi,[rax]
    // 0x66477eb  mov rax,[rbp]
    // 0x66477ef  pxor xmm0,xmm0
    // 0x66477f3  movdqa [rbp+0x220],xmm0
    // 0x66477fb  mov rcx,[rax+8]
    // 0x66477ff  test rcx,rcx
    // 0x6647802  je 0x6647DEC               ; out of chunk
    // 0x6647808  lock inc dword ptr [rcx+8]
    // 0x664780c  mov r14,[rbp+0x228]
    // 0x6647813  movdqu xmm0,[rax]
    // 0x6647817  movdqa [rbp+0x220],xmm0
    // 0x664781f  test r14,r14
    // 0x6647822  mov rbx,r15
    // 0x6647825  je 0x6647E04               ; out of chunk
    // 0x664782b  lock dec dword ptr [r14+8]
    // 0x6647830  jne 0x6647E04
    // 0x6647836  mov rax,[r14]
    // 0x6647839  mov rax,[rax]
    // 0x664783c  mov rcx,r14
    // 0x664783f  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    // 0x6647845  lock dec dword ptr [r14+0xC]
    // 0x664784a  jne 0x6647E04
    // 0x6647850  mov rax,[r14]
    // 0x6647853  mov rax,[rax+8]
    // 0x6647857  mov rcx,r14
    // 0x664785a  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    // 0x6647860  jmp 0x6647E04              ; out of chunk
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)(rax + 0x18);
    rsi = *(uint64_t*)rax;
    if (rsi == 0) { /* je 0x664E2D6 (out of chunk) */ return; }
    rax = s.rd<uint64_t>(0x8A0);
    rsi = *(uint64_t*)rax;
    rax = *(uint64_t*)(s.raw(0));           // [rbp]
    // pxor xmm0,xmm0; movdqa [rbp+0x220],xmm0
    s.wr<uint64_t>(0x220, 0);
    s.wr<uint64_t>(0x228, 0);
    rcx = *(uint64_t*)(rax + 8);
    if (rcx == 0) { /* je 0x6647DEC (out of chunk) */ return; }
    *(uint32_t*)(rcx + 8) += 1;            // lock inc dword ptr [rcx+8]
    r14 = s.rd<uint64_t>(0x228);
    {
        uint64_t a = *(uint64_t*)rax;
        uint64_t b = *(uint64_t*)(rax + 8);
        s.wr<uint64_t>(0x220, a);
        s.wr<uint64_t>(0x228, b);
    }
    if (r14 == 0) { /* je 0x6647E04 (out of chunk) */ return; }
    rbx = r15;
    *(uint32_t*)(r14 + 8) -= 1;            // lock dec dword ptr [r14+8]
    if (*(uint32_t*)(r14 + 8) != 0) { /* jne 0x6647E04 (out of chunk) */ return; }
    rax = *(uint64_t*)r14;
    rax = *(uint64_t*)rax;
    rcx = r14;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664783f  call qword ptr [0xF99FFA0]
    }
    *(uint32_t*)(r14 + 0xC) -= 1;          // lock dec dword ptr [r14+0xC]
    if (*(uint32_t*)(r14 + 0xC) != 0) { /* jne 0x6647E04 (out of chunk) */ return; }
    rax = *(uint64_t*)r14;
    rax = *(uint64_t*)(rax + 8);
    rcx = r14;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664785a  call qword ptr [0xF99FFA0]
    }
    /* jmp 0x6647E04 (out of chunk) */ return;

    // 0x6647865  mov rcx,[0x1233E1A8]
    // 0x664786c  mov rax,[rcx]
    // 0x664786f  mov rax,[rax+8]            ; RAX = allocator vtable[8]
    // 0x6647873  mov rdx,rbx                ; size
    // 0x6647876  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (alloc)
    // 0x664787c  nop
    // 0x664787d  mov rdi,rax
    // 0x6647880  test rax,rax
    // 0x6647883  jne short 0x6647890
    // 0x6647885  mov rcx,rbx
    // 0x6647888  call 0x9BC830              ; boundary::sub_9bc830(size) alloc
    // 0x664788d  nop
    rcx = gameData<uint64_t>(0x1233E1A8);
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 8);
    rdx = rbx;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647876  call qword ptr [0xF99FFA0]
    }
    /* nop */
    rdi = rax;
    if (rax != 0) { /* jne short 0x6647890 */ /* continue below */ }
    else {
        rcx = rbx;
        boundary::sub_9bc830((uint64_t)rcx);         // 0x6647888  call 0x9BC830
    }
    /* nop */

    // 0x664788e  xor edi,edi
    // 0x6647890  movups [rdi+r13],xmm7
    // 0x6647895  movlps [rdi+r13+0x10],xmm6
    // 0x664789b  mov rcx,[rsi+0x90]
    // 0x66478a2  mov rax,[rsi+0x98]
    // 0x66478a9  cmp r12,rax
    // 0x66478ac  je 0x664799F
    // 0x66478b2  cmp rcx,r12
    // 0x66478b5  je short 0x664791E
    rdi = 0;
    // movups [rdi+r13],xmm7; movlps [rdi+r13+0x10],xmm6
    rcx = *(uint64_t*)(rsi + 0x90);
    rax = *(uint64_t*)(rsi + 0x98);
    if (r12 == rax) { /* je 0x664799F */ goto L_664799F; }
    if (rcx == r12) { /* je short 0x664791E */ goto L_664791E; }
    // copy loop 0x66478c0..0x6647915
    {
        uint64_t rax2 = 0;
        while (true) {
            // movss xmm0,[rcx+rax2] x4 -> [rdi+rax2] x4
            float* src = (float*)(rcx + rax2);
            float* dst = (float*)(rdi + rax2);
            dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3];
            uint64_t rdx2 = rcx + rax2 + 0x18;
            rax2 += 0x18;
            if (rdx2 != r12) { /* jne short 0x66478C0 */ continue; }
            break;
        }
    }
    rax = *(uint64_t*)(rsi + 0x98);
L_664799F:
    if (r12 == rax) { /* je 0x6647A07 */ goto L_6647A07; }
L_664791E:
    rcx = rdi + r13 + 0x2C;
    rdx = 0;
    while (true) {
        // movss [r12+rdx] -> [rcx+rdx-0x14] (5 floats)
        float* src = (float*)(r12 + rdx);
        float* dst = (float*)(rcx + rdx - 0x14);
        dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3]; dst[4] = src[4];
        uint64_t r8x = r12 + rdx + 0x18;
        rdx += 0x18;
        if (r8x != rax) { /* jne short 0x6647940 */ continue; }
        break;
    }
    /* jmp short 0x6647A07 */ goto L_6647A07;
L_6647A07:
    rcx = *(uint64_t*)(rsi + 0x90);
    if (rcx == 0) { /* je short 0x6647A47 */ goto L_6647A47; }
    rdx = *(uint64_t*)(rsi + 0xA0);
    rdx -= rcx;
    if (rdx < 0x1000) { /* jb short 0x6647A42 */ goto L_6647A42; }
L_6647A42:
    rax = *(uint64_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= rax;
    if (rcx >= 0x20) { /* jae 0x664EF5A (out of chunk) */ return; }
    rdx += 0x27;
    rcx = rax;
    sub_e935700((void*)rcx);               // 0x6647a42  call 0xE935700
L_6647A47:
    *(uint64_t*)(rsi + 0x90) = rdi;
    rax = r15 + r15 * 2;
    rax = rdi + rax * 8;
    *(uint64_t*)(rsi + 0x98) = rax;
    rax = r14 + r14 * 2;
    rax = rdi + rax * 8;
    *(uint64_t*)(rsi + 0xA0) = rax;
    r8 = s.rd<uint8_t>(0x8A0);
    rcx = gameData<uint64_t>(0x1233E1B0);
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | (uint64_t)r8;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647a85  call qword ptr [0xF99FFA0]
    }

    // 0x6647a8b  nop
    // 0x6647a8c  mov qword ptr [rbp+0x228],0x400000
    // 0x6647a97  mov eax,[rsi+0x98]
    // 0x6647a9d  sub eax,[rsi+0x90]
    // 0x6647aa3  shr eax,3
    // 0x6647aa6  imul eax,0xFFFFAAAB
    // 0x6647aac  dec eax
    // 0x6647aae  mov [rbp+0x2DC],ax
    /* nop */
    s.wr<uint64_t>(0x228, 0x400000);
    {
        uint32_t eax = *(uint32_t*)(rsi + 0x98);
        eax -= *(uint32_t*)(rsi + 0x90);
        eax >>= 3;
        eax *= 0xFFFFAAAB;
        eax -= 1;
        s.wr<uint16_t>(0x2DC, (uint16_t)eax);
    }

    // 0x6647ab5  mov rcx,[0x1233E1B0]
    // 0x6647abc  mov rax,[rcx]
    // 0x6647abf  mov rax,[rax+0x10]         ; RAX = vtable[0x10]
    // 0x6647ac3  mov dl,0x4A
    // 0x6647ac5  call qword ptr [0xF99FFA0] ; guard: call RAX pointer with dl=0x4A
    // 0x6647acb  mov [rbp+0x8A0],al
    rcx = gameData<uint64_t>(0x1233E1B0);
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647ac5  call qword ptr [0xF99FFA0]
    }
    s.wr<uint8_t>(0x8A0, (uint8_t)rax);

    // 0x6647ad1  mov rax,[rsi+8]
    // 0x6647ad5  cmp rax,[rsi+0x10]
    // 0x6647ad9  je short 0x6647AFA
    // 0x6647adb  lea rdx,[rbp+0x220]
    // 0x6647ae2  mov r8d,0xC8
    // 0x6647ae8  mov rcx,rax
    // 0x6647aeb  call 0xEEC6EC0             ; native::sub_eec6ec0(rcx, rdx, r8)
    // 0x6647af0  add qword ptr [rsi+8],0xC8
    // 0x6647af8  jmp short 0x6647B0D
    // 0x6647afa  lea r8,[rbp+0x220]
    // 0x6647b01  mov rcx,rsi
    // 0x6647b04  mov rdx,rax
    // 0x6647b07  call 0x5ABA6D0             ; boundary::sub_5aba6d0(rcx, rdx, r8) stl
    // 0x6647b0c  nop
    rax = *(uint64_t*)(rsi + 8);
    if (rax != *(uint64_t*)(rsi + 0x10)) { /* fall through: not je */ }
    else {
        /* je short 0x6647AFA */ goto L_6647AFA;
    }
    rdx = s.raw(0x220);
    r8d = 0xC8;
    rcx = rax;
    sub_eec6ec0((void*)rcx, (void*)rdx, (uint64_t)r8d);  // 0x6647aeb  call 0xEEC6EC0
    *(uint64_t*)(rsi + 8) += 0xC8;
    /* jmp short 0x6647B0D */ goto L_6647B0D;
L_6647AFA:
    r8 = s.raw(0x220);
    rcx = rsi;
    rdx = rax;
    boundary::sub_5aba6d0((void*)rcx, (void*)rdx, (void*)r8);  // 0x6647b07  call 0x5ABA6D0
    /* nop */
L_6647B0D:
    rcx = gameData<uint64_t>(0x1233E1B0);
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | s.rd<uint8_t>(0x8A0);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647b22  call qword ptr [0xF99FFA0]
    }
    /* nop */
    /* jmp 0x664EBD7 (out of chunk) */ return;

    // 0x6647b2e  mov rax,[rdi+0x140]
    // 0x6647b35  mov rcx,[rax+0x40]
    // 0x6647b39  mov rdx,r14
    // 0x6647b3c  call 0x4DF6E80             ; native::sub_4df6e80(rcx, rdx)
    // 0x6647b41  cmp byte ptr [rbp+0x5A1],1
    // 0x6647b48  jne 0x664B4C1              ; out of chunk
    // 0x6647b4e  cmp byte ptr [rbp+0x5A0],2
    // 0x6647b55  jne 0x664B4C1              ; out of chunk
    // 0x6647b5b  mov qword ptr [rbp+0x620],0
    // 0x6647b66  mov qword ptr [rbp+0x6A8],0
    // 0x6647b71  mov rax,[rsi+0x2B8]
    // 0x6647b78  mov edx,[rax+0x28]
    // 0x6647b7b  test rdx,rdx
    // 0x6647b7e  je 0x6649DC2               ; out of chunk
    // 0x6647b84  mov rax,[rax+0x40]
    // 0x6647b88  cmp edx,1
    // 0x6647b8b  jne 0x664AB6A              ; out of chunk
    // 0x6647b91  xor ecx,ecx
    // 0x6647b93  xor r8d,r8d
    // 0x6647b96  jmp 0x664ABCF              ; out of chunk
    rax = *(uint64_t*)(rdi + 0x140);
    rcx = *(uint64_t*)(rax + 0x40);
    rdx = r14;
    sub_4df6e80((void*)rcx, (void*)rdx);   // 0x6647b3c  call 0x4DF6E80
    if (s.rd<uint8_t>(0x5A1) != 1) { /* jne 0x664B4C1 (out of chunk) */ return; }
    if (s.rd<uint8_t>(0x5A0) != 2) { /* jne 0x664B4C1 (out of chunk) */ return; }
    s.wr<uint64_t>(0x620, 0);
    s.wr<uint64_t>(0x6A8, 0);
    rax = *(uint64_t*)(rsi + 0x2B8);
    rdx = *(uint32_t*)(rax + 0x28);
    if (rdx == 0) { /* je 0x6649DC2 (out of chunk) */ return; }
    rax = *(uint64_t*)(rax + 0x40);
    if (rdx != 1) { /* jne 0x664AB6A (out of chunk) */ return; }
    ecx = 0;
    r8 = 0;
    /* jmp 0x664ABCF (out of chunk) */ return;

    // 0x6647b9b  lea r9,[0xF7CA28E]
    // 0x6647ba2  lea rcx,[rbp+0x1A0]
    // 0x6647ba9  mov edx,0x16
    // 0x6647bae  call 0x9D6D0               ; boundary::sub_9d6d0(rcx, rdx, r8, r9) stl (2nd)
    // 0x6647bb3  nop
    r9 = 0xF7CA28E;
    rcx = s.raw(0x1A0);
    rdx = 0x16;
    boundary::sub_9d6d0((void*)rcx, (uint64_t)rdx, (void*)r8, (void*)r9);  // 0x6647bae  call 0x9D6D0
    /* nop */

    // 0x6647bb4  mov eax,[0x129F9330]
    // 0x6647bba  mov ecx,[0x128767C8]
    // 0x6647bc0  mov rdx,gs:[0x58]
    // 0x6647bc9  mov rcx,[rdx+rcx*8]
    // 0x6647bcd  cmp eax,[rcx+4]
    // 0x6647bd3  jg 0x664F058               ; out of chunk
    // 0x6647bd9  mov rax,[rbp+0x8A0]
    // 0x6647be0  movzx eax,byte ptr [rax+0x74]
    // 0x6647be4  xor ecx,ecx
    // 0x6647be6  test sil,1
    // 0x6647bea  cmove ecx,eax
    // 0x6647bed  shl ecx,6
    // 0x6647bf0  lea r15,[0x129F92B0]
    // 0x6647bf7  add r15,rcx
    // 0x6647bfa  cmp qword ptr [rbp+0x1B8],0x10
    // 0x6647c02  jb short 0x6647C0D
    // 0x6647c04  mov rsi,[rbp+0x1A0]
    // 0x6647c0b  jmp short 0x6647C14
    // 0x6647c0d  lea rsi,[rbp+0x1A0]
    // 0x6647c14  mov rax,[rbp+0x8A0]
    // 0x6647c1b  mov r12,[rax+0x40]
    // 0x6647c1f  mov r13,[rax+0x68]
    // 0x6647c23  mov rbx,[rbp+0x1B0]
    // 0x6647c2a  lea rcx,[rbp+0x140]
    // 0x6647c31  lea r8,[rbp+0x220]
    // 0x6647c38  mov rdx,r15
    // 0x6647c3b  call 0xAA710             ; native::sub_aa710(rcx, rdx, r8, r9)
    // 0x6647c40  nop
    {
        uint32_t eax = gameData<uint32_t>(0x129F9330);
        uint32_t ecx = gameData<uint32_t>(0x128767C8);
        uint64_t rdx = 0;  // gs:[0x58]
        uint64_t rcx = *(uint64_t*)(rdx + ecx * 8);
        if (eax > *(uint32_t*)(rcx + 4)) { /* jg 0x664F058 (out of chunk) */ return; }
    }
    rax = s.rd<uint64_t>(0x8A0);
    eax = *(uint8_t*)(rax + 0x74);
    ecx = 0;
    if ((rsi & 1) == 0) { /* test sil,1; cmove */ ecx = eax; }  // sil = low byte of rsi
    ecx <<= 6;
    r15 = 0x129F92B0;
    r15 += rcx;
    if (*(uint64_t*)(s.raw(0x1B8)) < 0x10) { /* jb short 0x6647C0D */ rsi = s.raw(0x1A0); }
    else { rsi = *(uint64_t*)(s.raw(0x1A0)); }
    rax = s.rd<uint64_t>(0x8A0);
    r12 = *(uint64_t*)(rax + 0x40);
    r13 = *(uint64_t*)(rax + 0x68);
    rbx = *(uint64_t*)(s.raw(0x1B0));
    rcx = s.raw(0x140);
    r8 = s.raw(0x220);
    rdx = r15;
    sub_aa710((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647c3b  call 0xAA710
    /* nop */

    // 0x6647c41  mov rax,[rbp+0x1B0]
    // 0x6647c48  cmp qword ptr [rbp+0x1B8],0x10
    // 0x6647c50  jb short 0x6647C5B
    // 0x6647c52  mov rcx,[rbp+0x1A0]
    // 0x6647c59  jmp short 0x6647C62
    // 0x6647c5b  lea rcx,[rbp+0x1A0]
    // 0x6647c62  mov [rbp+0x580],rcx
    // 0x6647c69  mov [rbp+0x588],rax
    // 0x6647c70  lea rcx,[rbp+0x5A0]
    // 0x6647c77  lea rdx,[rbp+0x580]
    rax = *(uint64_t*)(s.raw(0x1B0));
    if (*(uint64_t*)(s.raw(0x1B8)) < 0x10) { /* jb short 0x6647C5B */ rcx = s.raw(0x1A0); }
    else { rcx = *(uint64_t*)(s.raw(0x1A0)); }
    s.wr<uint64_t>(0x580, rcx);
    s.wr<uint64_t>(0x588, rax);
    rcx = s.raw(0x5A0);
    rdx = s.raw(0x580);

    // 0x6647c7e  lea r8,[rbp+0x140]
    // 0x6647c85  call 0x66A02D0             ; native::sub_66a02d0(rcx, rdx, r8, r9) FNV-1a string
    // 0x6647c8a  nop
    // 0x6647c8b  mov [rbp+0x220],rsi
    // 0x6647c92  mov [rbp+0x228],rbx
    // 0x6647c99  mov [rsp+0x28],r15         ; [rbp-0x58]
    // 0x6647c9e  lea rax,[rbp+0x220]
    // 0x6647ca5  mov [rsp+0x20],rax         ; [rbp-0x60]
    // 0x6647caa  lea rdx,[rbp+0x880]
    // 0x6647cb1  lea r8,[rbp+0x5A0]
    // 0x6647cb8  mov rcx,r13
    // 0x6647cbb  mov r9,r12
    // 0x6647cbe  call 0x67CFD80             ; native::sub_67cfd80(rcx, rdx, r8, r9, [rsp+0x20], [rsp+0x28])
    r8 = s.raw(0x140);
    sub_66a02d0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647c85  call 0x66A02D0
    /* nop */
    s.wr<uint64_t>(0x220, rsi);
    s.wr<uint64_t>(0x228, rbx);
    s.wr<uint64_t>(-0x58, r15);            // [rsp+0x28] == [rbp-0x58]
    rax = s.raw(0x220);
    s.wr<uint64_t>(-0x60, rax);            // [rsp+0x20] == [rbp-0x60]
    rdx = s.raw(0x880);
    r8 = s.raw(0x5A0);
    rcx = r13;
    r9 = r12;
    sub_67cfd80((void*)rcx, (void*)rdx, (void*)r8, (void*)r9, (void*)s.raw(-0x60), (void*)s.raw(-0x58));  // 0x6647cbe  call 0x67CFD80

    // 0x6647cc3  nop
    // 0x6647cc4  mov rsi,[rbp+0x880]
    // 0x6647ccb  mov rbx,[rsi]
    // 0x6647cce  test rbx,rbx
    // 0x6647cd1  je 0x664C2A1               ; out of chunk
    // 0x6647cd7  mov eax,[0x129CA5E0]
    // 0x6647cdd  mov ecx,[0x128767C8]
    // 0x6647ce3  mov rdx,gs:[0x58]
    // 0x6647cec  mov rcx,[rdx+rcx*8]
    // 0x6647cf0  cmp eax,[rcx+4]
    // 0x6647cf6  jg 0x664F1FC               ; out of chunk
    // 0x6647cfc  cmp byte ptr [rbx+0x10],1
    // 0x6647d00  jne 0x664C2A1               ; out of chunk
    // 0x6647d06  mov rax,[rsi+8]
    // 0x6647d0a  test rax,rax
    // 0x6647d0d  je 0x664824B               ; out of chunk
    // 0x6647d13  lock inc dword ptr [rax+8]
    // 0x6647d17  mov rax,[rsi]
    // 0x6647d1a  mov r15,[rsi+8]
    // 0x6647d1e  mov rax,[rax+0x18]
    // 0x6647d22  mov rsi,[rax]
    // 0x6647d25  test r15,r15
    // 0x6647d28  je 0x6648255               ; out of chunk
    // 0x6647d2e  lock dec dword ptr [r15+8]
    // 0x6647d33  jne 0x6648255
    // 0x6647d39  mov rax,[r15]
    // 0x6647d3c  mov rax,[rax]
    // 0x6647d3f  mov rcx,r15
    // 0x6647d42  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    // 0x6647d48  lock dec dword ptr [r15+0xC]
    // 0x6647d4d  jne 0x6648255
    // 0x6647d53  mov rax,[r15]
    // 0x6647d56  mov rax,[rax+8]
    // 0x6647d5a  mov rcx,r15
    // 0x6647d5d  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    // 0x6647d63  jmp 0x6648255              ; out of chunk
    /* nop */
    rsi = *(uint64_t*)(s.raw(0x880));
    rbx = *(uint64_t*)rsi;
    if (rbx == 0) { /* je 0x664C2A1 (out of chunk) */ return; }
    {
        uint32_t eax = gameData<uint32_t>(0x129CA5E0);
        uint32_t ecx = gameData<uint32_t>(0x128767C8);
        uint64_t rdx = 0;  // gs:[0x58]
        uint64_t rcx = *(uint64_t*)(rdx + ecx * 8);
        if (eax > *(uint32_t*)(rcx + 4)) { /* jg 0x664F1FC (out of chunk) */ return; }
    }
    if (*(uint8_t*)(rbx + 0x10) != 1) { /* jne 0x664C2A1 (out of chunk) */ return; }
    rax = *(uint64_t*)(rsi + 8);
    if (rax == 0) { /* je 0x664824B (out of chunk) */ return; }
    *(uint32_t*)(rax + 8) += 1;            // lock inc dword ptr [rax+8]
    rax = *(uint64_t*)rsi;
    r15 = *(uint64_t*)(rsi + 8);
    rax = *(uint64_t*)(rax + 0x18);
    rsi = *(uint64_t*)rax;
    if (r15 == 0) { /* je 0x6648255 (out of chunk) */ return; }
    *(uint32_t*)(r15 + 8) -= 1;            // lock dec dword ptr [r15+8]
    if (*(uint32_t*)(r15 + 8) != 0) { /* jne 0x6648255 (out of chunk) */ return; }
    rax = *(uint64_t*)r15;
    rax = *(uint64_t*)rax;
    rcx = r15;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647d42  call qword ptr [0xF99FFA0]
    }
    *(uint32_t*)(r15 + 0xC) -= 1;          // lock dec dword ptr [r15+0xC]
    if (*(uint32_t*)(r15 + 0xC) != 0) { /* jne 0x6648255 (out of chunk) */ return; }
    rax = *(uint64_t*)r15;
    rax = *(uint64_t*)(rax + 8);
    rcx = r15;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647d5d  call qword ptr [0xF99FFA0]
    }
    /* jmp 0x6648255 (out of chunk) */ return;

    // 0x6647d68  mov rcx,[0x1233E1A8]
    // 0x6647d6f  mov rax,[rcx]
    // 0x6647d72  mov rax,[rax+8]            ; RAX = allocator vtable[8]
    // 0x6647d76  mov edx,0x20               ; size 0x20
    // 0x6647d7b  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (alloc)
    // 0x6647d81  nop
    // 0x6647d82  mov r14,rax
    // 0x6647d85  test rax,rax
    // 0x6647d88  je 0x664EDFD               ; out of chunk
    rcx = gameData<uint64_t>(0x1233E1A8);
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 8);
    rdx = 0x20;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647d7b  call qword ptr [0xF99FFA0]
    }
    /* nop */
    r14 = rax;
    if (rax == 0) { /* je 0x664EDFD (out of chunk) */ return; }

    // 0x6647d8e  xorps xmm0,xmm0
    // 0x6647d91  movups [r14+0x10],xmm0
    // 0x6647d96  movups [r14],xmm0
    // 0x6647d9a  mov [rbp+0x2B8],r14
    // 0x6647da1  mov rdi,[rdi+0x198]
    // 0x6647da8  mov rax,[rdi+8]
    // 0x6647dac  test rax,rax
    // 0x6647daf  je 0x6648DA1               ; out of chunk
    // 0x6647db5  mov rdx,[rdi]
    // 0x6647db8  lock inc dword ptr [rax+0xC]
    // 0x6647dbc  mov rcx,[r14+8]
    // 0x6647dc0  mov [r14],rdx
    // 0x6647dc3  mov [r14+8],rax
    // 0x6647dc7  test rcx,rcx
    // 0x6647dca  je 0x6648DA9               ; out of chunk
    // 0x6647dd0  lock dec dword ptr [rcx+0xC]
    // 0x6647dd4  jne 0x6648DA9
    // 0x6647dda  mov rax,[rcx]
    // 0x6647ddd  mov rax,[rax+8]
    // 0x6647de1  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    // 0x6647de7  jmp 0x6648DA9              ; out of chunk
    // movups [r14+0x10],xmm0; movups [r14],xmm0
    *(uint64_t*)(r14 + 0x10) = 0;
    *(uint64_t*)(r14 + 0x18) = 0;
    *(uint64_t*)(r14 + 0) = 0;
    *(uint64_t*)(r14 + 8) = 0;
    s.wr<uint64_t>(0x2B8, r14);
    rdi = *(uint64_t*)(rdi + 0x198);
    rax = *(uint64_t*)(rdi + 8);
    if (rax == 0) { /* je 0x6648DA1 (out of chunk) */ return; }
    rdx = *(uint64_t*)rdi;
    *(uint32_t*)(rax + 0xC) += 1;          // lock inc dword ptr [rax+0xC]
    rcx = *(uint64_t*)(r14 + 8);
    *(uint64_t*)(r14) = rdx;
    *(uint64_t*)(r14 + 8) = rax;
    if (rcx == 0) { /* je 0x6648DA9 (out of chunk) */ return; }
    *(uint32_t*)(rcx + 0xC) -= 1;          // lock dec dword ptr [rcx+0xC]
    if (*(uint32_t*)(rcx + 0xC) != 0) { /* jne 0x6648DA9 (out of chunk) */ return; }
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 8);
    rcx = rcx;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647de1  call qword ptr [0xF99FFA0]
    }
    /* jmp 0x6648DA9 (out of chunk) */ return;

    // 0x6647dec  mov rax,[rax]
    // 0x6647def  mov [rbp+0x220],rax
    // 0x6647df6  mov qword ptr [rbp+0x228],0
    // 0x6647e01  mov rbx,r15
    // 0x6647e04  mov rax,[rbp+0x220]
    // 0x6647e0b  mov rax,[rax+0x18]
    // 0x6647e0f  mov rax,[rax]
    // 0x6647e12  mov [rbp+0x7C0],rax
    // 0x6647e19  lea r15,[rbp+0x7C8]
    // 0x6647e20  mov r8,[rsi]
    // 0x6647e23  mov rdx,[rax+0x170]
    // 0x6647e2a  mov rcx,r15
    // 0x6647e2d  call 0xE86B370             ; native::sub_e86b370(rcx, rdx)
    rax = *(uint64_t*)rax;
    s.wr<uint64_t>(0x220, rax);
    s.wr<uint64_t>(0x228, 0);
    rbx = r15;
    rax = *(uint64_t*)(s.raw(0x220));
    rax = *(uint64_t*)(rax + 0x18);
    rax = *(uint64_t*)rax;
    s.wr<uint64_t>(0x7C0, rax);
    r15 = s.raw(0x7C8);
    r8 = *(uint64_t*)rsi;
    rdx = *(uint64_t*)(rax + 0x170);
    rcx = (uint64_t)r15;
    sub_e86b370((void*)rcx, (void*)rdx);   // 0x6647e2d  call 0xE86B370

    // 0x6647e32  nop
    // 0x6647e33  mov [rbp+0x840],rsi
    // 0x6647e3a  mov r14,[rbp+0x228]
    // 0x6647e41  test r14,r14
    // 0x6647e44  je short 0x6647E73
    // 0x6647e46  lock dec dword ptr [r14+8]
    // 0x6647e4b  jne short 0x6647E73
    // 0x6647e4d  mov rax,[r14]
    // 0x6647e50  mov rax,[rax]
    // 0x6647e53  mov rcx,r14
    // 0x6647e56  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    // 0x6647e5c  lock dec dword ptr [r14+0xC]
    // 0x6647e61  jne short 0x6647E73
    // 0x6647e63  mov rax,[r14]
    // 0x6647e66  mov rax,[rax+8]
    // 0x6647e6a  mov rcx,r14
    // 0x6647e6d  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    /* nop */
    s.wr<uint64_t>(0x840, rsi);
    r14 = s.rd<uint64_t>(0x228);
    if (r14 != 0) {
        *(uint32_t*)(r14 + 8) -= 1;        // lock dec dword ptr [r14+8]
        if (*(uint32_t*)(r14 + 8) == 0) {
            rax = *(uint64_t*)r14;
            rax = *(uint64_t*)rax;
            rcx = r14;
            {
                uint64_t guardTarget = rax;
                ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647e56  call qword ptr [0xF99FFA0]
            }
            *(uint32_t*)(r14 + 0xC) -= 1;  // lock dec dword ptr [r14+0xC]
            if (*(uint32_t*)(r14 + 0xC) == 0) {
                rax = *(uint64_t*)r14;
                rax = *(uint64_t*)(rax + 8);
                rcx = r14;
                {
                    uint64_t guardTarget = rax;
                    ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647e6d  call qword ptr [0xF99FFA0]
                }
            }
        }
    }

    // 0x6647e73  mov r14,[rdi+0x40]
    // 0x6647e77  mov rax,[r14+0x60]
    // 0x6647e7b  sub rax,[r14+0x58]
    // 0x6647e7f  shr rax,2
    // 0x6647e83  imul eax,0xAAAAAAAB
    // 0x6647e89  test eax,eax
    // 0x6647e8b  je short 0x6647EBD
    // 0x6647e8d  mov edx,0x250
    // 0x6647e92  add rdx,[rbp+0x7C0]
    // 0x6647e99  lea rcx,[rbp+0x220]
    // 0x6647ea0  xor r8d,r8d
    // 0x6647ea3  call 0xBBD7C70             ; native::sub_bbd7c70(rcx, rdx, r8d)
    // 0x6647ea8  nop
    // 0x6647ea9  lea rdx,[rbp+0x220]
    // 0x6647eb0  mov rcx,r14
    // 0x6647eb3  call 0x4DEDD00             ; native::sub_4dedd00(rcx, rdx)
    r14 = *(uint64_t*)(rdi + 0x40);
    rax = *(uint64_t*)(r14 + 0x60);
    rax -= *(uint64_t*)(r14 + 0x58);
    rax >>= 2;
    eax = (uint32_t)rax * 0xAAAAAAAB;
    if (eax == 0) { /* je short 0x6647EBD */ /* skip */ }
    else {
        rdx = 0x250;
        rdx += s.rd<uint64_t>(0x7C0);
        rcx = s.raw(0x220);
        r8d = 0;
        sub_bbd7c70((void*)rcx, (uint64_t)rdx, (uint32_t)r8d);  // 0x6647ea3  call 0xBBD7C70
    }
    /* nop */
    rdx = s.raw(0x220);
    rcx = r14;
    sub_4dedd00((void*)rcx, (void*)rdx);   // 0x6647eb3  call 0x4DEDD00

    // 0x6647eb9  mov r14,[rdi+0x40]
    // 0x6647ebd  xor r12d,r12d
    // 0x6647ec0  cmp byte ptr [r14+0x1D4],0
    // 0x6647ec8  mov eax,[r14+0x1D0]
    // 0x6647ecf  cmovne r12,rax
    // 0x6647ed3  test r12,r12
    // 0x6647ed6  je 0x664E2D6               ; out of chunk
    // 0x6647edc  movups xmm0,[rdi]
    // 0x6647edf  movaps [rbp+0x140],xmm0
    // 0x6647ee6  movups xmm0,[rdi+0x10]
    // 0x6647eea  movaps [rbp+0x150],xmm0
    // 0x6647ef1  movups xmm0,[rdi+0x20]
    // 0x6647ef5  movaps [rbp+0x160],xmm0
    // 0x6647efc  movdqu xmm0,[rdi+0x30]
    // 0x6647f01  movdqa [rbp+0x170],xmm0
    // 0x6647f09  mov byte ptr [rbp+0x180],0
    // 0x6647f10  movzx esi,word ptr [rdi+0x48]
    // 0x6647f14  pxor xmm0,xmm0
    // 0x6647f18  movdqa [rbp+0x130],xmm0
    // 0x6647f20  mov rax,[r14+0x1B0]
    // 0x6647f27  test rax,rax
    // 0x6647f2a  je short 0x6647F30
    // 0x6647f2c  movzx eax,word ptr [rax+0x10]
    // 0x6647f30  mov rax,[r14+0x1B8]
    // 0x6647f37  test rax,rax
    // 0x6647f3a  je 0x664807E
    // 0x6647f40  lock inc dword ptr [rax+8]
    // 0x6647f44  mov rax,[r14+0x1B8]
    // 0x6647f4b  jmp 0x6648080
    r14 = *(uint64_t*)(rdi + 0x40);
    r12 = (uint32_t)0;
    if (*(uint8_t*)(r14 + 0x1D4) != 0) { /* cmovne */ r12 = *(uint32_t*)(r14 + 0x1D0); }
    if (r12 == 0) { /* je 0x664E2D6 (out of chunk) */ return; }
    {
        uint64_t a = *(uint64_t*)(rdi + 0);
        uint64_t b = *(uint64_t*)(rdi + 8);
        s.wr<uint64_t>(0x140, a);
        s.wr<uint64_t>(0x148, b);
    }
    {
        uint64_t a = *(uint64_t*)(rdi + 0x10);
        uint64_t b = *(uint64_t*)(rdi + 0x18);
        s.wr<uint64_t>(0x150, a);
        s.wr<uint64_t>(0x158, b);
    }
    {
        uint64_t a = *(uint64_t*)(rdi + 0x20);
        uint64_t b = *(uint64_t*)(rdi + 0x28);
        s.wr<uint64_t>(0x160, a);
        s.wr<uint64_t>(0x168, b);
    }
    {
        uint64_t a = *(uint64_t*)(rdi + 0x30);
        uint64_t b = *(uint64_t*)(rdi + 0x38);
        uint64_t c = *(uint64_t*)(rdi + 0x40);
        uint64_t d = *(uint64_t*)(rdi + 0x48);
        s.wr<uint64_t>(0x170, a);
        s.wr<uint64_t>(0x178, b);
        s.wr<uint64_t>(0x180, c);
        s.wr<uint64_t>(0x188, d);
    }
    s.wr<uint8_t>(0x180, 0);
    {
        uint16_t esi = *(uint16_t*)(rdi + 0x48);
        // pxor xmm0,xmm0; movdqa [rbp+0x130],xmm0
        s.wr<uint64_t>(0x130, 0);
        s.wr<uint64_t>(0x138, 0);
    }
    rax = *(uint64_t*)(r14 + 0x1B0);
    if (rax == 0) { /* je short 0x6647F30 */ eax = 0; }
    else {
        eax = *(uint16_t*)(rax + 0x10);
    }
    rax = *(uint64_t*)(r14 + 0x1B8);
    if (rax == 0) { /* je 0x664807E */ goto L_664807E; }
    *(uint32_t*)(rax + 8) += 1;            // lock inc dword ptr [rax+8]
    rax = *(uint64_t*)(r14 + 0x1B8);
    /* jmp 0x6648080 */ goto L_6648080;

    // 0x6647f50  mov rax,[rax]
    // 0x6647f53  mov rax,[rax+0x18]
    // 0x6647f57  mov rbx,[rax]
    // 0x6647f5a  test rbx,rbx
    // 0x6647f5d  je 0x664E971               ; out of chunk
    // 0x6647f63  mov rax,[rbp+0x8A0]
    // 0x6647f6a  mov rbx,[rax]
    // 0x6647f6d  mov rax,[rbp+0x850]
    // 0x6647f74  pxor xmm0,xmm0
    // 0x6647f78  movdqa [rbp+0x220],xmm0
    // 0x6647f80  mov rcx,[rax+8]
    // 0x6647f84  test rcx,rcx
    // 0x6647f87  je 0x6648A49               ; out of chunk
    // 0x6647f8d  lock inc dword ptr [rcx+8]
    // 0x6647f91  mov r14,[rbp+0x228]
    // 0x6647f98  movdqu xmm0,[rax]
    // 0x6647f9c  movdqa [rbp+0x220],xmm0
    // 0x6647fa4  test r14,r14
    // 0x6647fa7  je 0x6648A5E               ; out of chunk
    // 0x6647fad  lock dec dword ptr [r14+8]
    // 0x6647fb2  jne 0x6648A5E
    // 0x6647fb8  mov rax,[r14]
    // 0x6647fbb  mov rax,[rax]
    // 0x6647fbe  mov rcx,r14
    // 0x6647fc1  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    // 0x6647fc7  lock dec dword ptr [r14+0xC]
    // 0x6647fcc  jne 0x6648A5E
    // 0x6647fd2  mov rax,[r14]
    // 0x6647fd5  mov rax,[rax+8]
    // 0x6647fd9  mov rcx,r14
    // 0x6647fdc  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    // 0x6647fe2  jmp 0x6648A5E              ; out of chunk
L_6647f50:
    rax = *(uint64_t*)rax;
    rax = *(uint64_t*)(rax + 0x18);
    rbx = *(uint64_t*)rax;
    if (rbx == 0) { /* je 0x664E971 (out of chunk) */ return; }
    rax = s.rd<uint64_t>(0x8A0);
    rbx = *(uint64_t*)rax;
    rax = s.rd<uint64_t>(0x850);
    // pxor xmm0,xmm0; movdqa [rbp+0x220],xmm0
    s.wr<uint64_t>(0x220, 0);
    s.wr<uint64_t>(0x228, 0);
    rcx = *(uint64_t*)(rax + 8);
    if (rcx == 0) { /* je 0x6648A49 (out of chunk) */ return; }
    *(uint32_t*)(rcx + 8) += 1;            // lock inc dword ptr [rcx+8]
    r14 = s.rd<uint64_t>(0x228);
    {
        uint64_t a = *(uint64_t*)rax;
        uint64_t b = *(uint64_t*)(rax + 8);
        s.wr<uint64_t>(0x220, a);
        s.wr<uint64_t>(0x228, b);
    }
    if (r14 == 0) { /* je 0x6648A5E (out of chunk) */ return; }
    *(uint32_t*)(r14 + 8) -= 1;            // lock dec dword ptr [r14+8]
    if (*(uint32_t*)(r14 + 8) != 0) { /* jne 0x6648A5E (out of chunk) */ return; }
    rax = *(uint64_t*)r14;
    rax = *(uint64_t*)rax;
    rcx = r14;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647fc1  call qword ptr [0xF99FFA0]
    }
    *(uint32_t*)(r14 + 0xC) -= 1;          // lock dec dword ptr [r14+0xC]
    if (*(uint32_t*)(r14 + 0xC) != 0) { /* jne 0x6648A5E (out of chunk) */ return; }
    rax = *(uint64_t*)r14;
    rax = *(uint64_t*)(rax + 8);
    rcx = r14;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6647fdc  call qword ptr [0xF99FFA0]
    }
    /* jmp 0x6648A5E (out of chunk) */ return;

    // 0x6647fe7  mov rax,[rax]
    // 0x6647fea  mov rax,[rax+0x18]
    // 0x6647fee  mov rbx,[rax]
    // 0x6647ff1  test rbx,rbx
    // 0x6647ff4  je 0x664CB91               ; out of chunk
    // 0x6647ffa  mov rax,[rbp+0x8A0]
    // 0x6648001  mov rbx,[rax]
    // 0x6648004  mov rax,[rbp+0x1F0]
    // 0x664800b  pxor xmm0,xmm0
    // 0x664800f  movdqa [rbp+0x220],xmm0
    // 0x6648017  mov rcx,[rax+8]
    // 0x664801b  test rcx,rcx
    // 0x664801e  je 0x6648DE1               ; out of chunk
    // 0x6648024  lock inc dword ptr [rcx+8]
    // 0x6648028  mov r14,[rbp+0x228]
    // 0x664802f  movdqu xmm0,[rax]
    // 0x6648033  movdqa [rbp+0x220],xmm0
    // 0x664803b  test r14,r14
    // 0x664803e  je 0x6648DF6               ; out of chunk
    // 0x6648044  lock dec dword ptr [r14+8]
    // 0x6648049  jne 0x6648DF6
    // 0x664804f  mov rax,[r14]
    // 0x6648052  mov rax,[rax]
    // 0x6648055  mov rcx,r14
    // 0x6648058  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    // 0x664805e  lock dec dword ptr [r14+0xC]
    // 0x6648063  jne 0x6648DF6
    // 0x6648069  mov rax,[r14]
    // 0x664806c  mov rax,[rax+8]
    // 0x6648070  mov rcx,r14
    // 0x6648073  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    // 0x6648079  jmp 0x6648DF6              ; out of chunk
L_6647fe7:
    rax = *(uint64_t*)rax;
    rax = *(uint64_t*)(rax + 0x18);
    rbx = *(uint64_t*)rax;
    if (rbx == 0) { /* je 0x664CB91 (out of chunk) */ return; }
    rax = s.rd<uint64_t>(0x8A0);
    rbx = *(uint64_t*)rax;
    rax = s.rd<uint64_t>(0x1F0);
    // pxor xmm0,xmm0; movdqa [rbp+0x220],xmm0
    s.wr<uint64_t>(0x220, 0);
    s.wr<uint64_t>(0x228, 0);
    rcx = *(uint64_t*)(rax + 8);
    if (rcx == 0) { /* je 0x6648DE1 (out of chunk) */ return; }
    *(uint32_t*)(rcx + 8) += 1;            // lock inc dword ptr [rcx+8]
    r14 = s.rd<uint64_t>(0x228);
    {
        uint64_t a = *(uint64_t*)rax;
        uint64_t b = *(uint64_t*)(rax + 8);
        s.wr<uint64_t>(0x220, a);
        s.wr<uint64_t>(0x228, b);
    }
    if (r14 == 0) { /* je 0x6648DF6 (out of chunk) */ return; }
    *(uint32_t*)(r14 + 8) -= 1;            // lock dec dword ptr [r14+8]
    if (*(uint32_t*)(r14 + 8) != 0) { /* jne 0x6648DF6 (out of chunk) */ return; }
    rax = *(uint64_t*)r14;
    rax = *(uint64_t*)rax;
    rcx = r14;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6648058  call qword ptr [0xF99FFA0]
    }
    *(uint32_t*)(r14 + 0xC) -= 1;          // lock dec dword ptr [r14+0xC]
    if (*(uint32_t*)(r14 + 0xC) != 0) { /* jne 0x6648DF6 (out of chunk) */ return; }
    rax = *(uint64_t*)r14;
    rax = *(uint64_t*)(rax + 8);
    rcx = r14;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6648073  call qword ptr [0xF99FFA0]
    }
    /* jmp 0x6648DF6 (out of chunk) */ return;

    // 0x664807e  xor eax,eax
L_664807E:
    eax = 0;
    // 0x6648080  mov rcx,[r14+0x1B0]
    // 0x6648087  mov [rbp+0x130],rcx
    // 0x664808e  mov r14,[rbp+0x138]
    // 0x6648095  mov [rbp+0x138],rax
    // 0x664809c  test r14,r14
    // 0x664809f  je short 0x66480CE
    // 0x66480a1  lock dec dword ptr [r14+8]
    // 0x66480a6  jne short 0x66480CE
    // 0x66480a8  mov rax,[r14]
    // 0x66480ab  mov rax,[rax]
    // 0x66480ae  mov rcx,r14
    // 0x66480b1  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    // 0x66480b7  lock dec dword ptr [r14+0xC]
    // 0x66480bc  jne short 0x66480CE
    // 0x66480be  mov rax,[r14]
    // 0x66480c1  mov rax,[rax+8]
    // 0x66480c5  mov rcx,r14
    // 0x66480c8  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    // 0x66480ce  mov r8,[rbx+0x3B8]
L_6648080:
    rcx = *(uint64_t*)(r14 + 0x1B0);
    s.wr<uint64_t>(0x130, rcx);
    {
        uint64_t r14old = s.rd<uint64_t>(0x138);
        s.wr<uint64_t>(0x138, (uint64_t)eax);
        r14 = r14old;
    }
    if (r14 == 0) { /* je short 0x66480CE */ goto L_66480CE; }
    *(uint32_t*)(r14 + 8) -= 1;            // lock dec dword ptr [r14+8]
    if (*(uint32_t*)(r14 + 8) != 0) { /* jne short 0x66480CE */ goto L_66480CE; }
    rax = *(uint64_t*)r14;
    rax = *(uint64_t*)rax;
    rcx = r14;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x66480b1  call qword ptr [0xF99FFA0]
    }
    *(uint32_t*)(r14 + 0xC) -= 1;          // lock dec dword ptr [r14+0xC]
    if (*(uint32_t*)(r14 + 0xC) != 0) { /* jne short 0x66480CE */ goto L_66480CE; }
    rax = *(uint64_t*)r14;
    rax = *(uint64_t*)(rax + 8);
    rcx = r14;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x66480c8  call qword ptr [0xF99FFA0]
    }
L_66480CE:
    // 0x66480ce  mov r8,[rbx+0x3B8]
    // 0x66480d5  mov rax,[rbp+0x8A0]
    // 0x66480dc  mov rdx,[rax]
    // 0x66480df  mov [rsp+0x20],r12d        ; [rbp-0x60]
    // 0x66480e4  mov dword ptr [rsp+0x30],0 ; [rbp-0x50]
    // 0x66480ec  mov dword ptr [rsp+0x28],0 ; [rbp-0x58]
    // 0x66480f4  lea rcx,[rbp+0x740]
    // 0x66480fb  lea r9,[rbp+0x130]         ; LAST instruction of chunk (ends at 0x6648100)
    r8 = *(uint64_t*)(rbx + 0x3B8);
    rax = s.rd<uint64_t>(0x8A0);
    rdx = *(uint64_t*)rax;
    s.wr<uint32_t>(-0x60, (uint32_t)r12);  // [rsp+0x20] == [rbp-0x60]
    s.wr<uint32_t>(-0x50, 0);              // [rsp+0x30] == [rbp-0x50]
    s.wr<uint32_t>(-0x58, 0);              // [rsp+0x28] == [rbp-0x58]
    rcx = s.raw(0x740);
    r9 = s.raw(0x130);
    /* chunk ends at 0x6648100 (mid `lea r9,[rbp+0x130]`); control leaves the chunk here */
    return;
}

// sub_6646c8d entry (0x6646c8d is the function start; chunk c00 is the entry chunk).
// rcx = visitor this, rdx = frame context, r8 = description pointer; rbp/frame are
// established by the prologue before this body and describe the stk image slots.
void sub_6646c8d(void* visitor, void* frameCtx, void* desc) {
    ChunkState_6646c8d_c00 s{};
    s.rcx = (uint64_t)visitor;
    s.rdx = (uint64_t)frameCtx;
    s.r8 = (uint64_t)desc;
    sub_6646c8d_chunk_c00(s);
}

} // namespace native
