// LIFT 0xe876760 size 0x943 1.26.62.01 sub_e876760
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e876760.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Callees reachable from [0xe876760, 0xe8770a3). Signatures follow the register/stack
// setup at each call site; the testing harness resolves each sub_<rva> to the game code.
extern "C" {
void  sub_a0c60(void*, const void*);                 // 0xe8767b4 (+0x8 ctor)
void  sub_e878df0(void*, void*);                     // 0xe8767c7 (+0x48 ctor)
void  sub_aa710(void*, const void*, void*);          // 0xe876ab6 (+0x8 move)
void  sub_42c180(void*, std::uint64_t, void*);       // 0xe876b40 bucket init
void  sub_e878bc0(void*);                            // 0xe876b74
void* sub_e878550(void*, void*, void*);              // 0xe876d6f node insert
void  sub_e878c80(void*, std::uint64_t);             // 0xe876ec2 rehash
void  sub_bcd4740(void*);                            // 0xe876a33 node destroy
void  sub_9bc830(std::uint64_t);                     // 0xe8768ad alloc failure
void* sub_eec6de0(void*, const void*, std::uint64_t); // 0xe876cf6 memcpy thunk
void  sub_e935700(void*);                            // 0xe87700f free thunk
void  sub_eec5850(void*);                            // 0xe877061 throw
float sub_eec73f0(float);                            // 0xe876e6c float unary
void  sub_75b60(void);                               // 0xe87707e
void  sub_75740(void);                               // 0xe877084
}

namespace native::helpers {

LIFT_FN(sub_e876760, "sub_e876760", 0xe876760, sub_e876760, nullptr);

// Verbatim call instructions from the disassembly of [0xe876760, 0xe8770a3) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe8767b4  call 0xA0C60
0xe8767c7  call 0xE878DF0
0xe87686d  call qword ptr [0xF99FFA0]
0xe87689b  call qword ptr [0xF99FFA0]
0xe8768ad  call 0x9BC830
0xe8768ef  call 0xA0C60
0xe876903  call 0xE878DF0
0xe87694a  call 0xA0C60
0xe87695c  call 0xE878DF0
0xe8769ce  call 0xA0C60
0xe8769df  call 0xE878DF0
0xe876a33  call 0xBCD4740
0xe876ab6  call 0xAA710
0xe876add  call qword ptr [0xF99FFA0]
0xe876b40  call 0x42C180
0xe876b74  call 0xE878BC0
0xe876c16  call r8
0xe876c86  call r8
0xe876cc3  call r8
0xe876cf6  call 0xEEC6DE0
0xe876d39  call qword ptr [0xF99FFA0]
0xe876d6f  call 0xE878550
0xe876e6c  call 0xEEC73F0
0xe876ec2  call 0xE878C80
0xe876f8b  call 0x9BC830
0xe876f9b  call 0x9BC830
0xe876fad  call 0x9BC830
0xe876fbf  call 0x9BC830
0xe876fd1  call 0x9BC830
0xe87700f  call 0xE935700
0xe877061  call 0xEEC5850
0xe87706d  call 0x9BC830
0xe87707e  call 0x75B60
0xe877084  call 0x75740
0xe87709c  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe876760, 0xe8770a3) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_e876760(void* self, const void* value) {
    using u8  = std::uint8_t;
    using u16 = std::uint16_t;
    using u32 = std::uint32_t;
    using u64 = std::uint64_t;
    using i64 = std::int64_t;

    // Register file mirrored as integers; memory is reached through explicit casts.
#define M8(a)  (*reinterpret_cast<u8*>(static_cast<u64>(a)))
#define M16(a) (*reinterpret_cast<u16*>(static_cast<u64>(a)))
#define M32(a) (*reinterpret_cast<u32*>(static_cast<u64>(a)))
#define M64(a) (*reinterpret_cast<u64*>(static_cast<u64>(a)))
#define MF(a)  (*reinterpret_cast<float*>(static_cast<u64>(a)))

    // Scratch frame standing in for the [rbp+/-off] slots of the original frame.
    alignas(16) u8 frame[0x200];
    u64 rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    u64 rsi = 0, rdi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    u64 rbp = reinterpret_cast<u64>(frame) + 0x100;
    float xmm0 = 0.0f, xmm1 = 0.0f, xmm2 = 0.0f, xmm3 = 0.0f, xmm6 = 0.0f, xmm7 = 0.0f;

    // Allocator path: rcx = object at 0x1233E1A8, target = [object][8] (guarded indirect
    // call the exe performs through [0xF99FFA0]); args (object, size), pointer in rax.
    auto alloc = [](u64 n) -> u64 {
        void* obj = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(obj);
        using AllocFn = void* (*)(void*, u64);
        AllocFn fn = reinterpret_cast<AllocFn>(vt[1]);
        return reinterpret_cast<u64>(fn(obj, n));
    };

    // Layout checks for the scaffolded state structs (offsetof assertions live in the header).
    static_assert(offsetof(sub_e876760_r15, f48) == 0x48, "r15+0x48");
    static_assert(offsetof(sub_e876760_r15, f80) == 0x80, "r15+0x80");

    // 0xe876760..0xe8767a1: basic block 0
    // 0xe876760  push rbp
    // 0xe876761  push r15
    // 0xe876763  push r14
    // 0xe876765  push r13
    // 0xe876767  push r12
    // 0xe876769  push rsi
    // 0xe87676a  push rdi
    // 0xe87676b  push rbx
    // 0xe87676c  sub rsp,0x128
    // 0xe876773  lea rbp,[rsp+0x80]
    // 0xe87677b  movaps [rbp+0x90],xmm7
    // 0xe876782  movaps [rbp+0x80],xmm6
    // 0xe876789  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    // 0xe876791  mov r14,rdx
    // 0xe876794  mov rsi,rcx
    // 0xe876797  mov r15,[rcx+8]
    // 0xe87679b  cmp r15,[rcx+0x10]
    // 0xe87679f  je short 0xE8767DA
    // -> if *(a0+0x8) == *(a0+0x10) goto L_0xe8767da
    // -> if *(a0+0x8) != *(a0+0x10) goto L_0xe8767a1
    L_0xe876760:;
    r14 = static_cast<u64>(reinterpret_cast<std::uintptr_t>(value));
    rsi = static_cast<u64>(reinterpret_cast<std::uintptr_t>(self));
    r15 = M64(rsi + 8);
    if (r15 == M64(rsi + 0x10)) goto L_0xe8767da;

    // 0xe8767a1..0xe8767da: basic block 1
    // 0xe8767a1  movzx eax,byte ptr [r14]
    // 0xe8767a5  mov [r15],al
    // 0xe8767a8  lea rcx,[r15+8]
    // 0xe8767ac  lea rdx,[r14+8]
    // 0xe8767b0  mov [rbp+0x70],rcx
    // 0xe8767b4  call 0xA0C60
    // 0xe8767b9  add r15,0x48
    // 0xe8767bd  add r14,0x48
    // 0xe8767c1  mov rcx,r15
    // 0xe8767c4  mov rdx,r14
    // 0xe8767c7  call 0xE878DF0
    // 0xe8767cc  nop
    // 0xe8767cd  add qword ptr [rsi+8],0x88
    // 0xe8767d5  jmp 0xE877038
    // -> if jmp goto L_0xe877038
    L_0xe8767a1:;
    rax = M8(r14);
    M8(r15) = static_cast<u8>(rax);
    rcx = r15 + 8;
    rdx = r14 + 8;
    M64(rbp + 0x70) = rcx;
    sub_a0c60(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx));
    r15 += 0x48;
    r14 += 0x48;
    rcx = r15;
    rdx = r14;
    sub_e878df0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    M64(rsi + 8) += 0x88;
    goto L_0xe877038;

    // 0xe8767da..0xe87683a: basic block 2
    // 0xe8767da  mov rax,rsi
    // 0xe8767dd  mov rsi,r15
    // 0xe8767e0  mov [rbp+0x50],rax
    // 0xe8767e4  sub rsi,[rax]
    // 0xe8767e7  mov rax,rsi
    // 0xe8767ea  sar rax,3
    // 0xe8767ee  mov rcx,0xF0F0F0F0F0F0F0F1
    // 0xe8767f8  imul rcx,rax
    // 0xe8767fc  lea r8,[rcx+1]
    // 0xe876800  mov rbx,rcx
    // 0xe876803  shr rbx,1
    // 0xe876806  mov rax,0x1E1E1E1E1E1E1E1
    // 0xe876810  mov rdx,rax
    // 0xe876813  sub rdx,rbx
    // 0xe876816  add rbx,rcx
    // 0xe876819  cmp rbx,r8
    // 0xe87681c  cmovbe rbx,r8
    // 0xe876820  cmp rcx,rdx
    // 0xe876823  cmova rbx,rax
    // 0xe876827  mov rax,0x1E1E1E1E1E1E1E2
    // 0xe876831  cmp rbx,rax
    // 0xe876834  jae 0xE877084
    // -> if ? >=u 0x1E1E1E1E1E1E1E2 goto L_0xe877084
    // -> if ? <u 0x1E1E1E1E1E1E1E2 goto L_0xe87683a
    L_0xe8767da:;
    rax = rsi;
    rsi = r15;
    M64(rbp + 0x50) = rax;
    rsi -= M64(rax);
    rax = rsi;
    rax = static_cast<u64>(static_cast<i64>(rax) >> 3);
    rcx = 0xF0F0F0F0F0F0F0F1ULL;
    rcx = rcx * rax;
    r8 = rcx + 1;
    rbx = rcx;
    rbx >>= 1;
    rax = 0x1E1E1E1E1E1E1E1ULL;
    rdx = rax;
    rdx -= rbx;
    rbx += rcx;
    if (rbx <= r8) rbx = r8;
    if (rcx > rdx) rbx = rax;
    rax = 0x1E1E1E1E1E1E1E2ULL;
    if (rbx >= rax) goto L_0xe877084;

    // 0xe87683a..0xe876852: basic block 3
    // 0xe87683a  mov rax,rbx
    // 0xe87683d  shl rax,7
    // 0xe876841  lea rdx,[rax+rbx*8]
    // 0xe876845  test rbx,rbx
    // 0xe876848  mov [rbp+0x18],r8
    // 0xe87684c  mov [rbp+0x38],rdx
    // 0xe876850  je short 0xE8768B2
    // -> if ? == 0 goto L_0xe8768b2
    // -> if ? != 0 goto L_0xe876852
    L_0xe87683a:;
    rax = rbx;
    rax <<= 7;
    rdx = rax + rbx * 8;
    M64(rbp + 0x18) = r8;
    M64(rbp + 0x38) = rdx;
    if (rbx == 0) goto L_0xe8768b2;

    // 0xe876852..0xe876858: basic block 4
    // 0xe876852  cmp rbx,0x1F
    // 0xe876856  jb short 0xE87688D
    // -> if ? <u 0x1F goto L_0xe87688d
    // -> if ? >=u 0x1F goto L_0xe876858
    L_0xe876852:;
    if (rbx < 0x1F) goto L_0xe87688d;

    // 0xe876858..0xe87687c: basic block 5
    // 0xe876858  lea rdi,[rdx+0x27]
    // 0xe87685c  mov rcx,[0x1233E1A8]
    // 0xe876863  mov rax,[rcx]
    // 0xe876866  mov rax,[rax+8]
    // 0xe87686a  mov rdx,rdi
    // 0xe87686d  call qword ptr [0xF99FFA0]
    // 0xe876873  test rax,rax
    // 0xe876876  je 0xE877067
    // -> if ret@e87686d == 0 goto L_0xe877067
    // -> if ret@e87686d != 0 goto L_0xe87687c
    L_0xe876858:;
    rdi = rdx + 0x27;
    rax = alloc(rdi);
    if (rax == 0) goto L_0xe877067;

    // 0xe87687c..0xe87688d: basic block 6
    // 0xe87687c  mov rdi,rax
    // 0xe87687f  add rdi,0x27
    // 0xe876883  and rdi,0xFFFFFFFFFFFFFFE0
    // 0xe876887  mov [rdi-8],rax
    // 0xe87688b  jmp short 0xE8768B4
    // -> if jmp goto L_0xe8768b4
    L_0xe87687c:;
    rdi = rax;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    M64(rdi - 8) = rax;
    goto L_0xe8768b4;

    // 0xe87688d..0xe8768a9: basic block 7
    // 0xe87688d  mov rcx,[0x1233E1A8]
    // 0xe876894  mov rax,[rcx]
    // 0xe876897  mov rax,[rax+8]
    // 0xe87689b  call qword ptr [0xF99FFA0]
    // 0xe8768a1  mov rdi,rax
    // 0xe8768a4  test rax,rax
    // 0xe8768a7  jne short 0xE8768B4
    // -> if ret@e87689b != 0 goto L_0xe8768b4
    // -> if ret@e87689b == 0 goto L_0xe8768a9
    L_0xe87688d:;
    rax = alloc(rdx);
    rdi = rax;
    if (rax != 0) goto L_0xe8768b4;

    // 0xe8768a9..0xe8768b2: basic block 8
    // 0xe8768a9  mov rcx,[rbp+0x38]
    // 0xe8768ad  call 0x9BC830
    // -> if fallthrough goto L_0xe8768b2
    L_0xe8768a9:;
    rcx = M64(rbp + 0x38);
    sub_9bc830(rcx);

    // 0xe8768b2..0xe8768b4: basic block 9
    // 0xe8768b2  xor edi,edi
    // -> if fallthrough goto L_0xe8768b4
    L_0xe8768b2:;
    rdi = 0;

    // 0xe8768b4..0xe876922: basic block 10
    // 0xe8768b4  lea rcx,[rdi+rsi]
    // 0xe8768b8  add rcx,0x88
    // 0xe8768bf  mov rax,[rbp+0x50]
    // 0xe8768c3  mov [rbp-0x50],rax
    // 0xe8768c7  mov [rbp-0x48],rdi
    // 0xe8768cb  mov [rbp-0x40],rbx
    // 0xe8768cf  mov [rbp-0x38],rcx
    // 0xe8768d3  mov [rbp+0x40],rcx
    // 0xe8768d7  mov [rbp-0x30],rcx
    // 0xe8768db  movzx eax,byte ptr [r14]
    // 0xe8768df  mov [rdi+rsi],al
    // 0xe8768e2  lea rcx,[rdi+rsi+8]
    // 0xe8768e7  lea rdx,[r14+8]
    // 0xe8768eb  mov [rbp+0x70],rcx
    // 0xe8768ef  call 0xA0C60
    // 0xe8768f4  nop
    // 0xe8768f5  add rsi,rdi
    // 0xe8768f8  lea rcx,[rsi+0x48]
    // 0xe8768fc  add r14,0x48
    // 0xe876900  mov rdx,r14
    // 0xe876903  call 0xE878DF0
    // 0xe876908  nop
    // 0xe876909  mov [rbp-0x38],rsi
    // 0xe87690d  mov rax,[rbp+0x50]
    // 0xe876911  mov rbx,[rax]
    // 0xe876914  cmp r15,[rax+8]
    // 0xe876918  mov [rbp+0x48],rdi
    // 0xe87691c  je 0xE876A50
    // -> if ? == ? goto L_0xe876a50
    // -> if ? != ? goto L_0xe876922
    L_0xe8768b4:;
    rcx = rdi + rsi + 0x88;
    rax = M64(rbp + 0x50);
    M64(rbp - 0x50) = rax;
    M64(rbp - 0x48) = rdi;
    M64(rbp - 0x40) = rbx;
    M64(rbp - 0x38) = rcx;
    M64(rbp + 0x40) = rcx;
    M64(rbp - 0x30) = rcx;
    rax = M8(r14);
    M8(rdi + rsi) = static_cast<u8>(rax);
    rcx = rdi + rsi + 8;
    rdx = r14 + 8;
    M64(rbp + 0x70) = rcx;
    sub_a0c60(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx));
    rsi += rdi;
    rcx = rsi + 0x48;
    r14 += 0x48;
    rdx = r14;
    sub_e878df0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    M64(rbp - 0x38) = rsi;
    rax = M64(rbp + 0x50);
    rbx = M64(rax);
    M64(rbp + 0x48) = rdi;
    if (r15 == M64(rax + 8)) goto L_0xe876a50;

    // 0xe876922..0xe87692c: basic block 11
    // 0xe876922  xor eax,eax
    // 0xe876924  mov r8,rdi
    // 0xe876927  cmp rbx,r15
    // 0xe87692a  je short 0xE87698A
    // -> if ? == ? goto L_0xe87698a
    // -> if ? != ? goto L_0xe87692c
    L_0xe876922:;
    rax = 0;
    r8 = rdi;
    if (rbx == r15) goto L_0xe87698a;

    // 0xe87692c..0xe876930: basic block 12
    // 0xe87692c  nop [rax]
    // -> if fallthrough goto L_0xe876930
    L_0xe87692c:;
    ;

    // 0xe876930..0xe87698a: basic block 13
    // 0xe876930  mov [rbp+0x58],rax
    // 0xe876934  movzx eax,byte ptr [rbx]
    // 0xe876937  mov [r8],al
    // 0xe87693a  lea rcx,[r8+8]
    // 0xe87693e  lea rdx,[rbx+8]
    // 0xe876942  mov [rbp+0x70],r8
    // 0xe876946  mov [rbp+0x68],rcx
    // 0xe87694a  call 0xA0C60
    // 0xe87694f  nop
    // 0xe876950  mov rax,[rbp+0x70]
    // 0xe876954  lea rcx,[rax+0x48]
    // 0xe876958  lea rdx,[rbx+0x48]
    // 0xe87695c  call 0xE878DF0
    // 0xe876961  nop
    // 0xe876962  mov rcx,[rbp+0x70]
    // 0xe876966  add rcx,0x88
    // 0xe87696d  add rbx,0x88
    // 0xe876974  mov rax,[rbp+0x58]
    // 0xe876978  add rax,0x88
    // 0xe87697e  mov rdi,[rbp+0x48]
    // 0xe876982  mov r8,rcx
    // 0xe876985  cmp rbx,r15
    // 0xe876988  jne short 0xE876930
    // -> if ? != ? goto L_0xe876930
    // -> if ? == ? goto L_0xe87698a
    L_0xe876930:;
    do {
        M64(rbp + 0x58) = rax;
        rax = M8(rbx);
        M8(r8) = static_cast<u8>(rax);
        rcx = r8 + 8;
        rdx = rbx + 8;
        M64(rbp + 0x70) = r8;
        M64(rbp + 0x68) = rcx;
        sub_a0c60(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx));
        rax = M64(rbp + 0x70);
        rcx = rax + 0x48;
        rdx = rbx + 0x48;
        sub_e878df0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        rcx = M64(rbp + 0x70) + 0x88;
        rbx += 0x88;
        rax = M64(rbp + 0x58) + 0x88;
        rdi = M64(rbp + 0x48);
        r8 = rcx;
    } while (rbx != r15);

    // 0xe87698a..0xe8769a2: basic block 14
    // 0xe87698a  mov [rbp-0x38],rdi
    // 0xe87698e  mov rax,[rbp+0x50]
    // 0xe876992  mov rbx,[rax+8]
    // 0xe876996  mov ecx,0x88
    // 0xe87699b  xor eax,eax
    // 0xe87699d  cmp r15,rbx
    // 0xe8769a0  je short 0xE876A06
    // -> if ? == ? goto L_0xe876a06
    // -> if ? != ? goto L_0xe8769a2
    L_0xe87698a:;
    M64(rbp - 0x38) = rdi;
    rax = M64(rbp + 0x50);
    rbx = M64(rax + 8);
    rcx = 0x88;
    rax = 0;
    if (r15 == rbx) goto L_0xe876a06;

    // 0xe8769a2..0xe8769b0: basic block 15
    // 0xe8769a2  nop [rax+rax]
    // -> if fallthrough goto L_0xe8769b0
    L_0xe8769a2:;
    ;

    // 0xe8769b0..0xe876a06: basic block 16
    // 0xe8769b0  mov [rbp+0x70],rax
    // 0xe8769b4  mov [rbp+0x58],rcx
    // 0xe8769b8  lea rdi,[rsi+rcx]
    // 0xe8769bc  movzx eax,byte ptr [r15]
    // 0xe8769c0  mov [rdi],al
    // 0xe8769c2  lea rcx,[rdi+8]
    // 0xe8769c6  lea rdx,[r15+8]
    // 0xe8769ca  mov [rbp+0x68],rcx
    // 0xe8769ce  call 0xA0C60
    // 0xe8769d3  nop
    // 0xe8769d4  add rdi,0x48
    // 0xe8769d8  lea rdx,[r15+0x48]
    // 0xe8769dc  mov rcx,rdi
    // 0xe8769df  call 0xE878DF0
    // 0xe8769e4  nop
    // 0xe8769e5  mov rcx,[rbp+0x58]
    // 0xe8769e9  add rcx,0x88
    // 0xe8769f0  add r15,0x88
    // 0xe8769f7  mov rax,[rbp+0x70]
    // 0xe8769fb  add rax,0x88
    // 0xe876a01  cmp r15,rbx
    // 0xe876a04  jne short 0xE8769B0
    // -> if ? != ? goto L_0xe8769b0
    // -> if ? == ? goto L_0xe876a06
    L_0xe8769b0:;
    do {
        M64(rbp + 0x70) = rax;
        M64(rbp + 0x58) = rcx;
        rdi = rsi + rcx;
        rax = M8(r15);
        M8(rdi) = static_cast<u8>(rax);
        rcx = rdi + 8;
        rdx = r15 + 8;
        M64(rbp + 0x68) = rcx;
        sub_a0c60(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx));
        rdi += 0x48;
        rdx = r15 + 0x48;
        rcx = rdi;
        sub_e878df0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        rcx = M64(rbp + 0x58) + 0x88;
        r15 += 0x88;
        rax = M64(rbp + 0x70) + 0x88;
    } while (r15 != rbx);

    // 0xe876a06..0xe876a22: basic block 17
    // 0xe876a06  mov qword ptr [rbp-0x48],0
    // 0xe876a0e  mov rsi,[rbp+0x50]
    // 0xe876a12  mov rdi,[rsi]
    // 0xe876a15  test rdi,rdi
    // 0xe876a18  mov rbx,[rbp+0x48]
    // 0xe876a1c  je 0xE877014
    // -> if ? == 0 goto L_0xe877014
    // -> if ? != 0 goto L_0xe876a22
    L_0xe876a06:;
    M64(rbp - 0x48) = 0;
    rsi = M64(rbp + 0x50);
    rdi = M64(rsi);
    rbx = M64(rbp + 0x48);
    if (rdi == 0) goto L_0xe877014;

    // 0xe876a22..0xe876a2f: basic block 18
    // 0xe876a22  mov rsi,[rsi+8]
    // 0xe876a26  cmp rdi,rsi
    // 0xe876a29  je 0xE876FDC
    // -> if ? == ? goto L_0xe876fdc
    // -> if ? != ? goto L_0xe876a2f
    L_0xe876a22:;
    rsi = M64(rsi + 8);
    if (rdi == rsi) goto L_0xe876fdc;

    // 0xe876a2f..0xe876a30: basic block 19
    // 0xe876a2f  nop
    // -> if fallthrough goto L_0xe876a30
    L_0xe876a2f:;
    ;

    // 0xe876a30..0xe876a44: basic block 20
    // 0xe876a30  mov rcx,rdi
    // 0xe876a33  call 0xBCD4740
    // 0xe876a38  add rdi,0x88
    // 0xe876a3f  cmp rdi,rsi
    // 0xe876a42  jne short 0xE876A30
    // -> if ? != ? goto L_0xe876a30
    // -> if ? == ? goto L_0xe876a44
    L_0xe876a30:;
    do {
        sub_bcd4740(reinterpret_cast<void*>(rdi));
        rdi += 0x88;
    } while (rdi != rsi);

    // 0xe876a44..0xe876a50: basic block 21
    // 0xe876a44  mov rsi,[rbp+0x50]
    // 0xe876a48  mov rdi,[rsi]
    // 0xe876a4b  jmp 0xE876FE0
    // -> if jmp goto L_0xe876fe0
    L_0xe876a44:;
    rsi = M64(rbp + 0x50);
    rdi = M64(rsi);
    goto L_0xe876fe0;

    // 0xe876a50..0xe876a63: basic block 22
    // 0xe876a50  xor eax,eax
    // 0xe876a52  xorps xmm6,xmm6
    // 0xe876a55  movss xmm7,[0xEEE6700]
    // 0xe876a5d  mov [rbp],r15
    // 0xe876a61  jmp short 0xE876A90
    // -> if jmp goto L_0xe876a90
    L_0xe876a50:;
    rax = 0;
    xmm6 = 0.0f;
    xmm7 = native::gameData<float>(0xEEE6700);
    M64(rbp) = r15;
    goto L_0xe876a90;

    // 0xe876a63..0xe876a70: basic block 23
    // 0xe876a63  nop [rax+rax]
    // -> if fallthrough goto L_0xe876a70
    L_0xe876a63:;
    ;

    // 0xe876a70..0xe876a90: basic block 24
    // 0xe876a70  add rdi,0x88
    // 0xe876a77  mov rbx,[rbp-8]
    // 0xe876a7b  add rbx,0x88
    // 0xe876a82  mov rax,[rbp+0x30]
    // 0xe876a86  add rax,0x88
    // 0xe876a8c  mov r15,[rbp]
    // -> if fallthrough goto L_0xe876a90
    L_0xe876a70:;
    rdi += 0x88;
    rbx = M64(rbp - 8);
    rbx += 0x88;
    rax = M64(rbp + 0x30);
    rax += 0x88;
    r15 = M64(rbp);

    // 0xe876a90..0xe876a99: basic block 25
    // 0xe876a90  cmp rbx,r15
    // 0xe876a93  je 0xE876A06
    // -> if ? == ? goto L_0xe876a06
    // -> if ? != ? goto L_0xe876a99
    L_0xe876a90:;
    if (rbx == r15) goto L_0xe876a06;

    // 0xe876a99..0xe876af0: basic block 26
    // 0xe876a99  mov [rbp+0x30],rax
    // 0xe876a9d  movzx eax,byte ptr [rbx]
    // 0xe876aa0  mov [rdi],al
    // 0xe876aa2  lea rcx,[rdi+8]
    // 0xe876aa6  lea rdx,[rbx+8]
    // 0xe876aaa  mov [rbp+8],rcx
    // 0xe876aae  lea r8,[rbp-0x28]
    // 0xe876ab2  mov [rbp+0x68],rdi
    // 0xe876ab6  call 0xAA710
    // 0xe876abb  nop
    // 0xe876abc  mov eax,[rbx+0x48]
    // 0xe876abf  mov rcx,[rbp+0x68]
    // 0xe876ac3  mov [rcx+0x48],eax
    // 0xe876ac6  movups [rcx+0x50],xmm6
    // 0xe876aca  mov rcx,[0x1233E1A8]
    // 0xe876ad1  mov rax,[rcx]
    // 0xe876ad4  mov rax,[rax+8]
    // 0xe876ad8  mov edx,0x48
    // 0xe876add  call qword ptr [0xF99FFA0]
    // 0xe876ae3  nop
    // 0xe876ae4  mov rdi,rax
    // 0xe876ae7  test rax,rax
    // 0xe876aea  je 0xE876FCC
    // -> if ret@e876add == 0 goto L_0xe876fcc
    // -> if ret@e876add != 0 goto L_0xe876af0
    L_0xe876a99:;
    M64(rbp + 0x30) = rax;
    rax = M8(rbx);
    M8(rdi) = static_cast<u8>(rax);
    rcx = rdi + 8;
    rdx = rbx + 8;
    M64(rbp + 8) = rcx;
    M64(rbp + 0x68) = rdi;
    sub_aa710(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), reinterpret_cast<void*>(rbp - 0x28));
    rax = M32(rbx + 0x48);
    rcx = M64(rbp + 0x68);
    M32(rcx + 0x48) = static_cast<u32>(rax);
    M64(rcx + 0x50) = 0;
    M64(rcx + 0x58) = 0;
    rax = alloc(0x48);
    rdi = rax;
    if (rax == 0) goto L_0xe876fcc;

    // 0xe876af0..0xe876b62: basic block 27
    // 0xe876af0  mov rdx,[rbp+0x68]
    // 0xe876af4  lea rax,[rdx+0x50]
    // 0xe876af8  mov [rbp+0x40],rax
    // 0xe876afc  mov [rdi],rdi
    // 0xe876aff  mov [rdi+8],rdi
    // 0xe876b03  mov [rdx+0x50],rdi
    // 0xe876b07  lea rcx,[rdx+0x60]
    // 0xe876b0b  movups [rdx+0x60],xmm6
    // 0xe876b0f  mov qword ptr [rdx+0x70],0
    // 0xe876b17  mov rax,[rbx+0x78]
    // 0xe876b1b  mov [rdx+0x78],rax
    // 0xe876b1f  mov rax,[rbx+0x80]
    // 0xe876b26  mov [rdx+0x80],rax
    // 0xe876b2d  mov rdx,[rbx+0x68]
    // 0xe876b31  sub rdx,[rbx+0x60]
    // 0xe876b35  sar rdx,3
    // 0xe876b39  mov [rbp+0x10],rcx
    // 0xe876b3d  mov r8,rdi
    // 0xe876b40  call 0x42C180
    // 0xe876b45  nop
    // 0xe876b46  mov [rbp-8],rbx
    // 0xe876b4a  mov rax,[rbx+0x50]
    // 0xe876b4e  mov r15,[rax]
    // 0xe876b51  mov [rbp+0x58],rax
    // 0xe876b55  cmp r15,rax
    // 0xe876b58  mov rdi,[rbp+0x68]
    // 0xe876b5c  je 0xE876A70
    // -> if ? == ? goto L_0xe876a70
    // -> if ? != ? goto L_0xe876b62
    L_0xe876af0:;
    rdx = M64(rbp + 0x68);
    rax = rdx + 0x50;
    M64(rbp + 0x40) = rax;
    M64(rdi) = rdi;
    M64(rdi + 8) = rdi;
    M64(rdx + 0x50) = rdi;
    rcx = rdx + 0x60;
    M64(rdx + 0x60) = 0;
    M64(rdx + 0x68) = 0;
    M64(rdx + 0x70) = 0;
    rax = M64(rbx + 0x78);
    M64(rdx + 0x78) = rax;
    rax = M64(rbx + 0x80);
    M64(rdx + 0x80) = rax;
    rdx = M64(rbx + 0x68);
    rdx -= M64(rbx + 0x60);
    rdx = static_cast<u64>(static_cast<i64>(rdx) >> 3);
    M64(rbp + 0x10) = rcx;
    r8 = rdi;
    sub_42c180(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8));
    M64(rbp - 8) = rbx;
    rax = M64(rbx + 0x50);
    r15 = M64(rax);
    M64(rbp + 0x58) = rax;
    rdi = M64(rbp + 0x68);
    if (r15 == rax) goto L_0xe876a70;

    // 0xe876b62..0xe876b6c: basic block 28
    // 0xe876b62  lea rax,[rdi+0x48]
    // 0xe876b66  mov [rbp-0x10],rax
    // 0xe876b6a  jmp short 0xE876B86
    // -> if jmp goto L_0xe876b86
    L_0xe876b62:;
    rax = rdi + 0x48;
    M64(rbp - 0x10) = rax;
    goto L_0xe876b86;

    // 0xe876b6c..0xe876b70: basic block 29
    // 0xe876b6c  mov [rax+rbx],r14
    // -> if fallthrough goto L_0xe876b70
    L_0xe876b6c:;
    M64(rax + rbx) = r14;

    // 0xe876b70..0xe876b79: basic block 30
    // 0xe876b70  lea rcx,[rbp+0x20]
    // 0xe876b74  call 0xE878BC0
    // -> if fallthrough goto L_0xe876b79
    L_0xe876b70:;
    rcx = rbp + 0x20;
    sub_e878bc0(reinterpret_cast<void*>(rcx));

    // 0xe876b79..0xe876b86: basic block 31
    // 0xe876b79  mov r15,[r15]
    // 0xe876b7c  cmp r15,[rbp+0x58]
    // 0xe876b80  je 0xE876A70
    // -> if ? == ? goto L_0xe876a70
    // -> if ? != ? goto L_0xe876b86
    L_0xe876b79:;
    r15 = M64(r15);
    if (r15 == M64(rbp + 0x58)) goto L_0xe876a70;

    // 0xe876b86..0xe876bb4: basic block 32
    // 0xe876b86  movzx eax,byte ptr [r15+0x10]
    // 0xe876b8b  movzx ecx,byte ptr [r15+0x11]
    // 0xe876b90  mov edx,eax
    // 0xe876b92  xor dl,cl
    // 0xe876b94  movzx ebx,dl
    // 0xe876b97  mov r8d,[rdi+0x78]
    // 0xe876b9b  and r8d,ebx
    // 0xe876b9e  mov rsi,[rdi+0x50]
    // 0xe876ba2  mov r9,[rdi+0x60]
    // 0xe876ba6  shl r8d,4
    // 0xe876baa  mov rdx,[r9+r8+8]
    // 0xe876baf  cmp rdx,rsi
    // 0xe876bb2  je short 0xE876BD8
    // -> if ? == ? goto L_0xe876bd8
    // -> if ? != ? goto L_0xe876bb4
    L_0xe876b86:;
    rax = M8(r15 + 0x10);
    rcx = M8(r15 + 0x11);
    rdx = rax;
    rdx ^= rcx;
    rbx = static_cast<u8>(rdx);
    r8 = M32(rdi + 0x78);
    r8 &= rbx;
    rsi = M64(rdi + 0x50);
    r9 = M64(rdi + 0x60);
    r8 <<= 4;
    rdx = M64(r9 + r8 + 8);
    if (rdx == rsi) goto L_0xe876bd8;

    // 0xe876bb4..0xe876bbd: basic block 33
    // 0xe876bb4  mov r8,[r9+r8]
    // 0xe876bb8  cmp al,[rdx+0x10]
    // 0xe876bbb  jne short 0xE876BC5
    // -> if ? != ? goto L_0xe876bc5
    // -> if ? == ? goto L_0xe876bbd
    L_0xe876bb4:;
    r8 = M64(r9 + r8);
    if (static_cast<u8>(rax) != M8(rdx + 0x10)) goto L_0xe876bc5;

    // 0xe876bbd..0xe876bc0: basic block 34
    // 0xe876bbd  nop [rax]
    // -> if fallthrough goto L_0xe876bc0
    L_0xe876bbd:;
    ;

    // 0xe876bc0..0xe876bc5: basic block 35
    // 0xe876bc0  cmp cl,[rdx+0x11]
    // 0xe876bc3  je short 0xE876B79
    // -> if ? == ? goto L_0xe876b79
    // -> if ? != ? goto L_0xe876bc5
    L_0xe876bc0:;
    if (static_cast<u8>(rcx) == M8(rdx + 0x11)) goto L_0xe876b79;

    // 0xe876bc5..0xe876bca: basic block 36
    // 0xe876bc5  cmp rdx,r8
    // 0xe876bc8  je short 0xE876BD5
    // -> if ? == ? goto L_0xe876bd5
    // -> if ? != ? goto L_0xe876bca
    L_0xe876bc5:;
    if (rdx == r8) goto L_0xe876bd5;

    // 0xe876bca..0xe876bd3: basic block 37
    // 0xe876bca  mov rdx,[rdx+8]
    // 0xe876bce  cmp al,[rdx+0x10]
    // 0xe876bd1  je short 0xE876BC0
    // -> if ? == ? goto L_0xe876bc0
    // -> if ? != ? goto L_0xe876bd3
    L_0xe876bca:;
    rdx = M64(rdx + 8);
    if (static_cast<u8>(rax) == M8(rdx + 0x10)) goto L_0xe876bc0;

    // 0xe876bd3..0xe876bd5: basic block 38
    // 0xe876bd3  jmp short 0xE876BC5
    // -> if jmp goto L_0xe876bc5
    L_0xe876bd3:;
    goto L_0xe876bc5;

    // 0xe876bd5..0xe876bd8: basic block 39
    // 0xe876bd5  mov rsi,rdx
    // -> if fallthrough goto L_0xe876bd8
    L_0xe876bd5:;
    rsi = rdx;

    // 0xe876bd8..0xe876bec: basic block 40
    // 0xe876bd8  mov rax,0x38E38E38E38E38E
    // 0xe876be2  cmp [rdi+0x58],rax
    // 0xe876be6  je 0xE87705A
    // -> if ? == 0x38E38E38E38E38E goto L_0xe87705a
    // -> if ? != 0x38E38E38E38E38E goto L_0xe876bec
    L_0xe876bd8:;
    rax = 0x38E38E38E38E38EULL;
    if (M64(rdi + 0x58) == rax) goto L_0xe87705a;

    // 0xe876bec..0xe876c26: basic block 41
    // 0xe876bec  mov rax,[rbp+0x40]
    // 0xe876bf0  mov [rbp+0x20],rax
    // 0xe876bf4  mov rcx,[0x1233E1A8]
    // 0xe876bfb  mov rax,[rcx]
    // 0xe876bfe  mov rax,[rax+8]
    // 0xe876c02  mov r8,[0xF99FFA0]
    // 0xe876c09  mov qword ptr [rbp+0x60],0
    // 0xe876c11  mov edx,0x48
    // 0xe876c16  call r8
    // 0xe876c19  nop
    // 0xe876c1a  mov r14,rax
    // 0xe876c1d  test rax,rax
    // 0xe876c20  je 0xE876F7E
    // -> if ret@e876c16 == 0 goto L_0xe876f7e
    // -> if ret@e876c16 != 0 goto L_0xe876c26
    L_0xe876bec:;
    rax = M64(rbp + 0x40);
    M64(rbp + 0x20) = rax;
    M64(rbp + 0x60) = 0;
    rax = alloc(0x48);
    r14 = rax;
    if (rax == 0) goto L_0xe876f7e;

    // 0xe876c26..0xe876c57: basic block 42
    // 0xe876c26  mov [rbp+0x28],r14
    // 0xe876c2a  movzx eax,word ptr [r15+0x10]
    // 0xe876c2f  mov [r14+0x10],ax
    // 0xe876c34  mov rax,[r15+0x18]
    // 0xe876c38  mov [r14+0x18],rax
    // 0xe876c3c  movups [r14+0x20],xmm6
    // 0xe876c41  mov qword ptr [r14+0x30],0
    // 0xe876c49  mov r13,[r15+0x28]
    // 0xe876c4d  sub r13,[r15+0x20]
    // 0xe876c51  je 0xE876D06
    // -> if ? == ? goto L_0xe876d06
    // -> if ? != ? goto L_0xe876c57
    L_0xe876c26:;
    M64(rbp + 0x28) = r14;
    rax = M16(r15 + 0x10);
    M16(r14 + 0x10) = static_cast<u16>(rax);
    rax = M64(r15 + 0x18);
    M64(r14 + 0x18) = rax;
    M64(r14 + 0x20) = 0;
    M64(r14 + 0x28) = 0;
    M64(r14 + 0x30) = 0;
    r13 = M64(r15 + 0x28);
    r13 -= M64(r15 + 0x20);
    if (r13 == 0) goto L_0xe876d06;

    // 0xe876c57..0xe876c5d: basic block 43
    // 0xe876c57  js 0xE87707A
    // -> if ? <0 ? goto L_0xe87707a
    // -> if ? >=0 ? goto L_0xe876c5d
    L_0xe876c57:;
    if (static_cast<i64>(r13) < 0) goto L_0xe87707a;

    // 0xe876c5d..0xe876c66: basic block 44
    // 0xe876c5d  cmp r13,0x1000
    // 0xe876c64  jb short 0xE876CA7
    // -> if ? <u 0x1000 goto L_0xe876ca7
    // -> if ? >=u 0x1000 goto L_0xe876c66
    L_0xe876c5d:;
    if (r13 < 0x1000) goto L_0xe876ca7;

    // 0xe876c66..0xe876c96: basic block 45
    // 0xe876c66  lea r12,[r13+0x27]
    // 0xe876c6a  mov rcx,[0x1233E1A8]
    // 0xe876c71  mov rax,[rcx]
    // 0xe876c74  mov rax,[rax+8]
    // 0xe876c78  mov r8,[0xF99FFA0]
    // 0xe876c7f  mov [rbp+0x60],r14
    // 0xe876c83  mov rdx,r12
    // 0xe876c86  call r8
    // 0xe876c89  nop
    // 0xe876c8a  mov rdi,rax
    // 0xe876c8d  test rax,rax
    // 0xe876c90  je 0xE876FA6
    // -> if ret@e876c86 == 0 goto L_0xe876fa6
    // -> if ret@e876c86 != 0 goto L_0xe876c96
    L_0xe876c66:;
    r12 = r13 + 0x27;
    M64(rbp + 0x60) = r14;
    rax = alloc(r12);
    rdi = rax;
    if (rax == 0) goto L_0xe876fa6;

    // 0xe876c96..0xe876ca7: basic block 46
    // 0xe876c96  mov rax,rdi
    // 0xe876c99  add rdi,0x27
    // 0xe876c9d  and rdi,0xFFFFFFFFFFFFFFE0
    // 0xe876ca1  mov [rdi-8],rax
    // 0xe876ca5  jmp short 0xE876CD3
    // -> if jmp goto L_0xe876cd3
    L_0xe876c96:;
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    M64(rdi - 8) = rax;
    goto L_0xe876cd3;

    // 0xe876ca7..0xe876cd3: basic block 47
    // 0xe876ca7  mov rcx,[0x1233E1A8]
    // 0xe876cae  mov rax,[rcx]
    // 0xe876cb1  mov rax,[rax+8]
    // 0xe876cb5  mov r8,[0xF99FFA0]
    // 0xe876cbc  mov [rbp+0x60],r14
    // 0xe876cc0  mov rdx,r13
    // 0xe876cc3  call r8
    // 0xe876cc6  nop
    // 0xe876cc7  mov rdi,rax
    // 0xe876cca  test rax,rax
    // 0xe876ccd  je 0xE876FB8
    // -> if ret@e876cc3 == 0 goto L_0xe876fb8
    // -> if ret@e876cc3 != 0 goto L_0xe876cd3
    L_0xe876ca7:;
    M64(rbp + 0x60) = r14;
    rax = alloc(r13);
    rdi = rax;
    if (rax == 0) goto L_0xe876fb8;

    // 0xe876cd3..0xe876d06: basic block 48
    // 0xe876cd3  mov r12,r14
    // 0xe876cd6  mov [r14+0x20],rdi
    // 0xe876cda  mov [r14+0x28],rdi
    // 0xe876cde  add r13,rdi
    // 0xe876ce1  mov [r14+0x30],r13
    // 0xe876ce5  mov rdx,[r15+0x20]
    // 0xe876ce9  mov r14,[r15+0x28]
    // 0xe876ced  sub r14,rdx
    // 0xe876cf0  mov rcx,rdi
    // 0xe876cf3  mov r8,r14
    // 0xe876cf6  call 0xEEC6DE0
    // 0xe876cfb  add r14,rdi
    // 0xe876cfe  mov [r12+0x28],r14
    // 0xe876d03  mov r14,r12
    // -> if fallthrough goto L_0xe876d06
    L_0xe876cd3:;
    r12 = r14;
    M64(r14 + 0x20) = rdi;
    M64(r14 + 0x28) = rdi;
    r13 += rdi;
    M64(r14 + 0x30) = r13;
    rdx = M64(r15 + 0x20);
    r14 = M64(r15 + 0x28);
    r14 -= rdx;
    rcx = rdi;
    r8 = r14;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    r14 += rdi;
    M64(r12 + 0x28) = r14;
    r14 = r12;

    // 0xe876d06..0xe876d4c: basic block 49
    // 0xe876d06  lea rax,[r14+0x20]
    // 0xe876d0a  mov [rbp-0x18],rax
    // 0xe876d0e  mov r13,r14
    // 0xe876d11  add r13,0x38
    // 0xe876d15  mov [rbp+0x70],r14
    // 0xe876d19  movups [r14+0x38],xmm6
    // 0xe876d1e  mov [rbp-0x28],r13
    // 0xe876d22  mov [rbp-0x20],r13
    // 0xe876d26  mov rcx,[0x1233E1A8]
    // 0xe876d2d  mov rax,[rcx]
    // 0xe876d30  mov rax,[rax+8]
    // 0xe876d34  mov edx,0x50
    // 0xe876d39  call qword ptr [0xF99FFA0]
    // 0xe876d3f  nop
    // 0xe876d40  mov rdi,rax
    // 0xe876d43  test rax,rax
    // 0xe876d46  je 0xE876F96
    // -> if ret@e876d39 == 0 goto L_0xe876f96
    // -> if ret@e876d39 != 0 goto L_0xe876d4c
    L_0xe876d06:;
    rax = r14 + 0x20;
    M64(rbp - 0x18) = rax;
    r13 = r14 + 0x38;
    M64(rbp + 0x70) = r14;
    M64(r14 + 0x38) = 0;
    M64(r14 + 0x40) = 0;
    M64(rbp - 0x28) = r13;
    M64(rbp - 0x20) = r13;
    rax = alloc(0x50);
    rdi = rax;
    if (rax == 0) goto L_0xe876f96;

    // 0xe876d4c..0xe876d97: basic block 50
    // 0xe876d4c  mov [rdi],rdi
    // 0xe876d4f  mov [rdi+8],rdi
    // 0xe876d53  mov [rdi+0x10],rdi
    // 0xe876d57  mov word ptr [rdi+0x18],0x101
    // 0xe876d5d  mov [r13],rdi
    // 0xe876d61  mov rax,[r15+0x38]
    // 0xe876d65  mov rdx,[rax+8]
    // 0xe876d69  mov rcx,r13
    // 0xe876d6c  mov r8,rdi
    // 0xe876d6f  call 0xE878550
    // 0xe876d74  nop
    // 0xe876d75  mov r14,[rbp+0x70]
    // 0xe876d79  mov rcx,[r14+0x38]
    // 0xe876d7d  mov [rcx+8],rax
    // 0xe876d81  mov rax,[r15+0x40]
    // 0xe876d85  mov [r14+0x40],rax
    // 0xe876d89  mov rax,[r14+0x38]
    // 0xe876d8d  mov rcx,[rax+8]
    // 0xe876d91  cmp byte ptr [rcx+0x19],0
    // 0xe876d95  je short 0xE876DB0
    // -> if ? == 0x0 goto L_0xe876db0
    // -> if ? != 0x0 goto L_0xe876d97
    L_0xe876d4c:;
    M64(rdi) = rdi;
    M64(rdi + 8) = rdi;
    M64(rdi + 0x10) = rdi;
    M16(rdi + 0x18) = 0x101;
    M64(r13) = rdi;
    rax = M64(r15 + 0x38);
    rdx = M64(rax + 8);
    rcx = r13;
    r8 = rdi;
    rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(sub_e878550(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8))));
    r14 = M64(rbp + 0x70);
    rcx = M64(r14 + 0x38);
    M64(rcx + 8) = rax;
    rax = M64(r15 + 0x40);
    M64(r14 + 0x40) = rax;
    rax = M64(r14 + 0x38);
    rcx = M64(rax + 8);
    if (M8(rcx + 0x19) == 0) goto L_0xe876db0;

    // 0xe876d97..0xe876da7: basic block 51
    // 0xe876d97  mov [rax],rax
    // 0xe876d9a  mov rax,[r13]
    // 0xe876d9e  mov rcx,rax
    // 0xe876da1  mov rdi,[rbp+0x68]
    // 0xe876da5  jmp short 0xE876DED
    // -> if jmp goto L_0xe876ded
    L_0xe876d97:;
    M64(rax) = rax;
    rax = M64(r13);
    rcx = rax;
    rdi = M64(rbp + 0x68);
    goto L_0xe876ded;

    // 0xe876da7..0xe876db0: basic block 52
    // 0xe876da7  nop [rax+rax]
    // -> if fallthrough goto L_0xe876db0
    L_0xe876da7:;
    ;

    // 0xe876db0..0xe876dc0: basic block 53
    // 0xe876db0  mov rdi,[rbp+0x68]
    // 0xe876db4  nop [rax+rax]
    // -> if fallthrough goto L_0xe876dc0
    L_0xe876db0:;
    rdi = M64(rbp + 0x68);

    // 0xe876dc0..0xe876dcc: basic block 54
    // 0xe876dc0  mov rdx,rcx
    // 0xe876dc3  mov rcx,[rcx]
    // 0xe876dc6  cmp byte ptr [rcx+0x19],0
    // 0xe876dca  je short 0xE876DC0
    // -> if ? == 0x0 goto L_0xe876dc0
    // -> if ? != 0x0 goto L_0xe876dcc
    L_0xe876dc0:;
    do {
        rdx = rcx;
        rcx = M64(rcx);
    } while (M8(rcx + 0x19) == 0);

    // 0xe876dcc..0xe876de0: basic block 55
    // 0xe876dcc  mov [rax],rdx
    // 0xe876dcf  mov rax,[r13]
    // 0xe876dd3  mov rdx,[rax+8]
    // 0xe876dd7  nop [rax+rax]
    // -> if fallthrough goto L_0xe876de0
    L_0xe876dcc:;
    M64(rax) = rdx;
    rax = M64(r13);
    rdx = M64(rax + 8);

    // 0xe876de0..0xe876ded: basic block 56
    // 0xe876de0  mov rcx,rdx
    // 0xe876de3  mov rdx,[rdx+0x10]
    // 0xe876de7  cmp byte ptr [rdx+0x19],0
    // 0xe876deb  je short 0xE876DE0
    // -> if ? == 0x0 goto L_0xe876de0
    // -> if ? != 0x0 goto L_0xe876ded
    L_0xe876de0:;
    do {
        rcx = rdx;
        rdx = M64(rdx + 0x10);
    } while (M8(rdx + 0x19) == 0);

    // 0xe876ded..0xe876dff: basic block 57
    // 0xe876ded  mov [rax+0x10],rcx
    // 0xe876df1  mov rax,[rdi+0x58]
    // 0xe876df5  inc rax
    // 0xe876df8  movss xmm1,[rdi+0x48]
    // 0xe876dfd  js short 0xE876E10
    // -> if (Inc ?) <0 0 goto L_0xe876e10
    // -> if (Inc ?) >=0 0 goto L_0xe876dff
    L_0xe876ded:;
    M64(rax + 0x10) = rcx;
    rax = M64(rdi + 0x58);
    rax += 1;
    xmm1 = MF(rdi + 0x48);
    if (static_cast<i64>(rax) < 0) goto L_0xe876e10;

    // 0xe876dff..0xe876e06: basic block 58
    // 0xe876dff  cvtsi2ss xmm0,rax
    // 0xe876e04  jmp short 0xE876E25
    // -> if jmp goto L_0xe876e25
    L_0xe876dff:;
    xmm0 = static_cast<float>(static_cast<i64>(rax));
    goto L_0xe876e25;

    // 0xe876e06..0xe876e10: basic block 59
    // 0xe876e06  nop [rax+rax]
    // -> if fallthrough goto L_0xe876e10
    L_0xe876e06:;
    ;

    // 0xe876e10..0xe876e25: basic block 60
    // 0xe876e10  mov rcx,rax
    // 0xe876e13  shr rcx,1
    // 0xe876e16  and eax,1
    // 0xe876e19  or rax,rcx
    // 0xe876e1c  cvtsi2ss xmm0,rax
    // 0xe876e21  addss xmm0,xmm0
    // -> if fallthrough goto L_0xe876e25
    L_0xe876e10:;
    rcx = rax >> 1;
    rax = rax & 1;
    rax |= rcx;
    xmm0 = static_cast<float>(static_cast<i64>(rax));
    xmm0 += xmm0;

    // 0xe876e25..0xe876e31: basic block 61
    // 0xe876e25  mov r13,[rdi+0x80]
    // 0xe876e2c  test r13,r13
    // 0xe876e2f  js short 0xE876E40
    // -> if ? <0 0 goto L_0xe876e40
    // -> if ? >=0 0 goto L_0xe876e31
    L_0xe876e25:;
    r13 = M64(rdi + 0x80);
    if (static_cast<i64>(r13) < 0) goto L_0xe876e40;

    // 0xe876e31..0xe876e38: basic block 62
    // 0xe876e31  cvtsi2ss xmm2,r13
    // 0xe876e36  jmp short 0xE876E58
    // -> if jmp goto L_0xe876e58
    L_0xe876e31:;
    xmm2 = static_cast<float>(static_cast<i64>(r13));
    goto L_0xe876e58;

    // 0xe876e38..0xe876e40: basic block 63
    // 0xe876e38  nop [rax+rax]
    // -> if fallthrough goto L_0xe876e40
    L_0xe876e38:;
    ;

    // 0xe876e40..0xe876e58: basic block 64
    // 0xe876e40  mov rax,r13
    // 0xe876e43  shr rax,1
    // 0xe876e46  mov ecx,r13d
    // 0xe876e49  and ecx,1
    // 0xe876e4c  or rcx,rax
    // 0xe876e4f  cvtsi2ss xmm2,rcx
    // 0xe876e54  addss xmm2,xmm2
    // -> if fallthrough goto L_0xe876e58
    L_0xe876e40:;
    rax = r13 >> 1;
    rcx = r13 & 1;
    rcx |= rax;
    xmm2 = static_cast<float>(static_cast<i64>(rcx));
    xmm2 += xmm2;

    // 0xe876e58..0xe876e68: basic block 65
    // 0xe876e58  movaps xmm3,xmm0
    // 0xe876e5b  divss xmm3,xmm2
    // 0xe876e5f  ucomiss xmm3,xmm1
    // 0xe876e62  jbe 0xE876F20
    // -> if fcmp(?) <=u goto L_0xe876f20
    // -> if fcmp(?) >u goto L_0xe876e68
    L_0xe876e58:;
    xmm3 = xmm0;
    xmm3 /= xmm2;
    if (xmm3 <= xmm1) goto L_0xe876f20;

    // 0xe876e68..0xe876e9e: basic block 66
    // 0xe876e68  divss xmm0,xmm1
    // 0xe876e6c  call 0xEEC73F0
    // 0xe876e71  cvttss2si rcx,xmm0
    // 0xe876e76  mov rdx,rcx
    // 0xe876e79  sar rdx,0x3F
    // 0xe876e7d  subss xmm0,xmm7
    // 0xe876e81  cvttss2si rax,xmm0
    // 0xe876e86  and rax,rdx
    // 0xe876e89  or rax,rcx
    // 0xe876e8c  cmp rax,9
    // 0xe876e90  mov ecx,8
    // 0xe876e95  cmovb rax,rcx
    // 0xe876e99  cmp r13,rax
    // 0xe876e9c  jae short 0xE876EBB
    // -> if ? >=u ? goto L_0xe876ebb
    // -> if ? <u ? goto L_0xe876e9e
    L_0xe876e68:;
    xmm0 /= xmm1;
    xmm0 = sub_eec73f0(xmm0);
    rcx = static_cast<u64>(static_cast<i64>(xmm0));
    rdx = rcx;
    rdx = static_cast<u64>(static_cast<i64>(rdx) >> 63);
    xmm0 -= xmm7;
    rax = static_cast<u64>(static_cast<i64>(xmm0));
    rax &= rdx;
    rax |= rcx;
    if (rax < 9) rax = 8;
    if (r13 >= rax) goto L_0xe876ebb;

    // 0xe876e9e..0xe876ebb: basic block 67
    // 0xe876e9e  lea rcx,[r13*8]
    // 0xe876ea6  cmp rcx,rax
    // 0xe876ea9  cmovbe rcx,rax
    // 0xe876ead  cmp r13,0x200
    // 0xe876eb4  cmovae rcx,rax
    // 0xe876eb8  mov r13,rcx
    // -> if fallthrough goto L_0xe876ebb
    L_0xe876e9e:;
    rcx = r13 * 8;
    if (rcx <= rax) rcx = rax;
    if (r13 >= 0x200) rcx = rax;
    r13 = rcx;

    // 0xe876ebb..0xe876ee6: basic block 68
    // 0xe876ebb  mov rcx,[rbp-0x10]
    // 0xe876ebf  mov rdx,r13
    // 0xe876ec2  call 0xE878C80
    // 0xe876ec7  nop
    // 0xe876ec8  mov rdi,[rbp+0x68]
    // 0xe876ecc  mov ecx,[rdi+0x78]
    // 0xe876ecf  and ecx,ebx
    // 0xe876ed1  mov rsi,[rdi+0x50]
    // 0xe876ed5  mov rdx,[rdi+0x60]
    // 0xe876ed9  shl ecx,4
    // 0xe876edc  mov rax,[rdx+rcx+8]
    // 0xe876ee1  cmp rax,rsi
    // 0xe876ee4  je short 0xE876F20
    // -> if ? == ? goto L_0xe876f20
    // -> if ? != ? goto L_0xe876ee6
    L_0xe876ebb:;
    rcx = M64(rbp - 0x10);
    rdx = r13;
    sub_e878c80(reinterpret_cast<void*>(rcx), rdx);
    rdi = M64(rbp + 0x68);
    rcx = M32(rdi + 0x78);
    rcx &= rbx;
    rsi = M64(rdi + 0x50);
    rdx = M64(rdi + 0x60);
    rcx <<= 4;
    rax = M64(rdx + rcx + 8);
    if (rax == rsi) goto L_0xe876f20;

    // 0xe876ee6..0xe876ef9: basic block 69
    // 0xe876ee6  mov rcx,[rdx+rcx]
    // 0xe876eea  movzx edx,byte ptr [r14+0x10]
    // 0xe876eef  movzx r8d,byte ptr [r14+0x11]
    // 0xe876ef4  cmp dl,[rax+0x10]
    // 0xe876ef7  jne short 0xE876F06
    // -> if ? != ? goto L_0xe876f06
    // -> if ? == ? goto L_0xe876ef9
    L_0xe876ee6:;
    rcx = M64(rdx + rcx);
    rdx = M8(r14 + 0x10);
    r8 = M8(r14 + 0x11);
    if (static_cast<u8>(rdx) != M8(rax + 0x10)) goto L_0xe876f06;

    // 0xe876ef9..0xe876f00: basic block 70
    // 0xe876ef9  nop [rax]
    // -> if fallthrough goto L_0xe876f00
    L_0xe876ef9:;
    ;

    // 0xe876f00..0xe876f06: basic block 71
    // 0xe876f00  cmp r8b,[rax+0x11]
    // 0xe876f04  je short 0xE876F16
    // -> if ? == ? goto L_0xe876f16
    // -> if ? != ? goto L_0xe876f06
    L_0xe876f00:;
    if (static_cast<u8>(r8) == M8(rax + 0x11)) goto L_0xe876f16;

    // 0xe876f06..0xe876f0b: basic block 72
    // 0xe876f06  cmp rax,rcx
    // 0xe876f09  je short 0xE876F1B
    // -> if ? == ? goto L_0xe876f1b
    // -> if ? != ? goto L_0xe876f0b
    L_0xe876f06:;
    if (rax == rcx) goto L_0xe876f1b;

    // 0xe876f0b..0xe876f14: basic block 73
    // 0xe876f0b  mov rax,[rax+8]
    // 0xe876f0f  cmp dl,[rax+0x10]
    // 0xe876f12  je short 0xE876F00
    // -> if ? == ? goto L_0xe876f00
    // -> if ? != ? goto L_0xe876f14
    L_0xe876f0b:;
    rax = M64(rax + 8);
    if (static_cast<u8>(rdx) == M8(rax + 0x10)) goto L_0xe876f00;

    // 0xe876f14..0xe876f16: basic block 74
    // 0xe876f14  jmp short 0xE876F06
    // -> if jmp goto L_0xe876f06
    L_0xe876f14:;
    goto L_0xe876f06;

    // 0xe876f16..0xe876f1b: basic block 75
    // 0xe876f16  mov rsi,[rax]
    // 0xe876f19  jmp short 0xE876F20
    // -> if jmp goto L_0xe876f20
    L_0xe876f16:;
    rsi = M64(rax);
    goto L_0xe876f20;

    // 0xe876f1b..0xe876f20: basic block 76
    // 0xe876f1b  mov rsi,rax
    // 0xe876f1e  xchg ax,ax
    // -> if fallthrough goto L_0xe876f20
    L_0xe876f1b:;
    rsi = rax;

    // 0xe876f20..0xe876f52: basic block 77
    // 0xe876f20  mov qword ptr [rbp+0x28],0
    // 0xe876f28  mov rcx,[rsi+8]
    // 0xe876f2c  inc qword ptr [rdi+0x58]
    // 0xe876f30  mov [r14],rsi
    // 0xe876f33  mov [r14+8],rcx
    // 0xe876f37  mov [rcx],r14
    // 0xe876f3a  mov [rsi+8],r14
    // 0xe876f3e  mov rax,[rdi+0x60]
    // 0xe876f42  and ebx,[rdi+0x78]
    // 0xe876f45  shl ebx,4
    // 0xe876f48  mov rdx,[rax+rbx]
    // 0xe876f4c  cmp rdx,[rdi+0x50]
    // 0xe876f50  je short 0xE876F70
    // -> if ? == ? goto L_0xe876f70
    // -> if ? != ? goto L_0xe876f52
    L_0xe876f20:;
    M64(rbp + 0x28) = 0;
    rcx = M64(rsi + 8);
    M64(rdi + 0x58) += 1;
    M64(r14) = rsi;
    M64(r14 + 8) = rcx;
    M64(rcx) = r14;
    M64(rsi + 8) = r14;
    rax = M64(rdi + 0x60);
    rbx = static_cast<u64>(static_cast<u32>(rbx) & M32(rdi + 0x78));
    rbx = static_cast<u64>(static_cast<u32>(rbx) << 4);
    rdx = M64(rax + rbx);
    if (rdx == M64(rdi + 0x50)) goto L_0xe876f70;

    // 0xe876f52..0xe876f5b: basic block 78
    // 0xe876f52  cmp rdx,rsi
    // 0xe876f55  je 0xE876B6C
    // -> if ? == ? goto L_0xe876b6c
    // -> if ? != ? goto L_0xe876f5b
    L_0xe876f52:;
    if (rdx == rsi) goto L_0xe876b6c;

    // 0xe876f5b..0xe876f66: basic block 79
    // 0xe876f5b  cmp [rax+rbx+8],rcx
    // 0xe876f60  jne 0xE876B70
    // -> if ? != ? goto L_0xe876b70
    // -> if ? == ? goto L_0xe876f66
    L_0xe876f5b:;
    if (M64(rax + rbx + 8) != rcx) goto L_0xe876b70;

    // 0xe876f66..0xe876f68: basic block 80
    // 0xe876f66  jmp short 0xE876F74
    // -> if jmp goto L_0xe876f74
    L_0xe876f66:;
    goto L_0xe876f74;

    // 0xe876f68..0xe876f70: basic block 81
    // 0xe876f68  nop [rax+rax]
    // -> if fallthrough goto L_0xe876f70
    L_0xe876f68:;
    ;

    // 0xe876f70..0xe876f74: basic block 82
    // 0xe876f70  mov [rax+rbx],r14
    // -> if fallthrough goto L_0xe876f74
    L_0xe876f70:;
    M64(rax + rbx) = r14;

    // 0xe876f74..0xe876f7e: basic block 83
    // 0xe876f74  mov [rax+rbx+8],r14
    // 0xe876f79  jmp 0xE876B70
    // -> if jmp goto L_0xe876b70
    L_0xe876f74:;
    M64(rax + rbx + 8) = r14;
    goto L_0xe876b70;

    // 0xe876f7e..0xe876f96: basic block 84
    // 0xe876f7e  mov qword ptr [rbp+0x60],0
    // 0xe876f86  mov ecx,0x48
    // 0xe876f8b  call 0x9BC830
    // 0xe876f90  nop
    // 0xe876f91  jmp 0xE876C26
    // -> if jmp goto L_0xe876c26
    L_0xe876f7e:;
    M64(rbp + 0x60) = 0;
    rcx = 0x48;
    sub_9bc830(rcx);
    goto L_0xe876c26;

    // 0xe876f96..0xe876fa6: basic block 85
    // 0xe876f96  mov ecx,0x50
    // 0xe876f9b  call 0x9BC830
    // 0xe876fa0  nop
    // 0xe876fa1  jmp 0xE876D4C
    // -> if jmp goto L_0xe876d4c
    L_0xe876f96:;
    rcx = 0x50;
    sub_9bc830(rcx);
    goto L_0xe876d4c;

    // 0xe876fa6..0xe876fb8: basic block 86
    // 0xe876fa6  mov [rbp+0x60],r14
    // 0xe876faa  mov rcx,r12
    // 0xe876fad  call 0x9BC830
    // 0xe876fb2  nop
    // 0xe876fb3  jmp 0xE876C96
    // -> if jmp goto L_0xe876c96
    L_0xe876fa6:;
    M64(rbp + 0x60) = r14;
    rcx = r12;
    sub_9bc830(rcx);
    goto L_0xe876c96;

    // 0xe876fb8..0xe876fcc: basic block 87
    // 0xe876fb8  mov [rbp+0x60],r14
    // 0xe876fbc  mov rcx,r13
    // 0xe876fbf  call 0x9BC830
    // 0xe876fc4  nop
    // 0xe876fc5  xor edi,edi
    // 0xe876fc7  jmp 0xE876CD3
    // -> if jmp goto L_0xe876cd3
    L_0xe876fb8:;
    M64(rbp + 0x60) = r14;
    rcx = r13;
    sub_9bc830(rcx);
    rdi = 0;
    goto L_0xe876cd3;

    // 0xe876fcc..0xe876fdc: basic block 88
    // 0xe876fcc  mov ecx,0x48
    // 0xe876fd1  call 0x9BC830
    // 0xe876fd6  nop
    // 0xe876fd7  jmp 0xE876AF0
    // -> if jmp goto L_0xe876af0
    L_0xe876fcc:;
    rcx = 0x48;
    sub_9bc830(rcx);
    goto L_0xe876af0;

    // 0xe876fdc..0xe876fe0: basic block 89
    // 0xe876fdc  mov rsi,[rbp+0x50]
    // -> if fallthrough goto L_0xe876fe0
    L_0xe876fdc:;
    rsi = M64(rbp + 0x50);

    // 0xe876fe0..0xe876ff0: basic block 90
    // 0xe876fe0  mov rdx,[rsi+0x10]
    // 0xe876fe4  sub rdx,rdi
    // 0xe876fe7  cmp rdx,0x1000
    // 0xe876fee  jb short 0xE87700C
    // -> if ? <u 0x1000 goto L_0xe87700c
    // -> if ? >=u 0x1000 goto L_0xe876ff0
    L_0xe876fe0:;
    rdx = M64(rsi + 0x10);
    rdx -= rdi;
    if (rdx < 0x1000) goto L_0xe87700c;

    // 0xe876ff0..0xe877005: basic block 91
    // 0xe876ff0  mov rax,[rdi-8]
    // 0xe876ff4  add rdi,0xFFFFFFFFFFFFFFF8
    // 0xe876ff8  sub rdi,rax
    // 0xe876ffb  cmp rdi,0x20
    // 0xe876fff  jae 0xE877089
    // -> if ? >=u 0x20 goto L_0xe877089
    // -> if ? <u 0x20 goto L_0xe877005
    L_0xe876ff0:;
    rax = M64(rdi - 8);
    rdi -= 8;
    rdi -= rax;
    if (rdi >= 0x20) goto L_0xe877089;

    // 0xe877005..0xe87700c: basic block 92
    // 0xe877005  add rdx,0x27
    // 0xe877009  mov rdi,rax
    // -> if fallthrough goto L_0xe87700c
    L_0xe877005:;
    rdx += 0x27;
    rdi = rax;

    // 0xe87700c..0xe877014: basic block 93
    // 0xe87700c  mov rcx,rdi
    // 0xe87700f  call 0xE935700
    // -> if fallthrough goto L_0xe877014
    L_0xe87700c:;
    rcx = rdi;
    sub_e935700(reinterpret_cast<void*>(rcx));

    // 0xe877014..0xe877038: basic block 94
    // 0xe877014  mov [rsi],rbx
    // 0xe877017  mov rcx,[rbp+0x18]
    // 0xe87701b  mov rax,rcx
    // 0xe87701e  shl rax,7
    // 0xe877022  lea rax,[rax+rcx*8]
    // 0xe877026  add rax,rbx
    // 0xe877029  mov [rsi+8],rax
    // 0xe87702d  mov rax,[rbp+0x38]
    // 0xe877031  add rax,rbx
    // 0xe877034  mov [rsi+0x10],rax
    // -> if fallthrough goto L_0xe877038
    L_0xe877014:;
    M64(rsi) = rbx;
    rcx = M64(rbp + 0x18);
    rax = rcx << 7;
    rax = rax + rcx * 8;
    rax += rbx;
    M64(rsi + 8) = rax;
    rax = M64(rbp + 0x38);
    rax += rbx;
    M64(rsi + 0x10) = rax;

    // 0xe877038..0xe87705a: basic block 95
    // 0xe877038  movaps xmm6,[rbp+0x80]
    // 0xe87703f  movaps xmm7,[rbp+0x90]
    // 0xe877046  add rsp,0x128
    // 0xe87704d  pop rbx
    // 0xe87704e  pop rdi
    // 0xe87704f  pop rsi
    // 0xe877050  pop r12
    // 0xe877052  pop r13
    // 0xe877054  pop r14
    // 0xe877056  pop r15
    // 0xe877058  pop rbp
    // 0xe877059  ret
    // -> (fall-through / ret / end)
    L_0xe877038:;
    return;

    // 0xe87705a..0xe877067: basic block 96
    // 0xe87705a  lea rcx,[0xF5B2BCD]
    // 0xe877061  call 0xEEC5850
    // 0xe877066  nop
    // -> if fallthrough goto L_0xe877067
    L_0xe87705a:;
    rcx = native::imageBase() + 0xF5B2BCDULL;
    sub_eec5850(reinterpret_cast<void*>(rcx));

    // 0xe877067..0xe87707a: basic block 97
    // 0xe877067  mov rcx,rdi
    // 0xe87706a  mov rdi,rax
    // 0xe87706d  call 0x9BC830
    // 0xe877072  mov rax,rdi
    // 0xe877075  jmp 0xE87687C
    // -> if jmp goto L_0xe87687c
    L_0xe877067:;
    rcx = rdi;
    rdi = rax;
    sub_9bc830(rcx);
    rax = rdi;
    goto L_0xe87687c;

    // 0xe87707a..0xe877084: basic block 98
    // 0xe87707a  mov [rbp+0x60],r14
    // 0xe87707e  call 0x75B60
    // 0xe877083  nop
    // -> if fallthrough goto L_0xe877084
    L_0xe87707a:;
    M64(rbp + 0x60) = r14;
    sub_75b60();

    // 0xe877084..0xe877089: basic block 99
    // 0xe877084  call 0x75740
    // -> if fallthrough goto L_0xe877089
    L_0xe877084:;
    sub_75740();

    // 0xe877089..0xe8770a3: basic block 100
    // 0xe877089  mov qword ptr [rsp+0x20],0
    // 0xe877092  xor ecx,ecx
    // 0xe877094  xor edx,edx
    // 0xe877096  xor r8d,r8d
    // 0xe877099  xor r9d,r9d
    // 0xe87709c  call qword ptr [0xF9A8C78]
    // 0xe8770a2  int3
    // -> (fall-through / ret / end)
    L_0xe877089:;
    using Fn100 = void (*)(u64, u64, u64, u64, u64);
    native::gameData<Fn100>(0xF9A8C78)(0, 0, 0, 0, 0);
    __debugbreak();

    return;
}

} // namespace native::helpers
