// LIFT 0x5391130 size 0x33c 1.26.62.01 sub_5391130
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5391130.h"
#include "client/features/render/native/helpers/sub_2b96970.h"
#include "client/features/render/native/helpers/sub_2e8fc0.h"
#include "client/features/render/native/helpers/sub_3165620.h"
#include "client/features/render/native/helpers/sub_67edd40.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_5391130, "sub_5391130", 0x5391130, sub_5391130, nullptr);

// Boundary callee (game function outside the lift set, docs/data/native_boundary.tsv):
// 0xBD3DF0, called with rcx = rbx, returns AL.
static native::Boundary<std::uint8_t, void*> sub_bd3df0("sub_bd3df0");

// Verbatim call instructions from the disassembly of [0x5391130, 0x539146c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5391151  call 0x2B96970
0x5391246  call 0x67EDD40
0x5391251  call 0x3165620
0x539133c  call 0x2B96970
0x539134f  call 0x2E8FC0
0x5391369  call qword ptr [0xF99FFA0]
0x539138c  call qword ptr [0xF99FFA0]
0x53913e2  call qword ptr [0xF99FFA0]
0x53913f9  call qword ptr [0xF99FFA0]
0x5391409  call qword ptr [0xF99FFA0]
0x539142f  call qword ptr [0xF99FFA0]
0x539143e  call 0xBD3DF0
#endif

std::uintptr_t sub_5391130(void* a1_, void* a2_) {
    // Register image (the original works on raw registers; these mirror them).
    std::uint64_t rax = 0, rdx = 0, rcx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    std::uint64_t r14 = 0, r15 = 0, rbx = 0, rdi = 0;
    std::uint32_t eax = 0, edi = 0;
    std::uint8_t cl = 0, bpl = 0;
    char* self = static_cast<char*>(a1_);
    char* a2 = static_cast<char*>(a2_);
    // Local scratch at rsp+0x28 (sub_2b96970 output, later a {void*,uint32} pair).
    std::uint8_t optbuf[0x20];
    std::uint8_t stack20 = 0;   // 5th argument slot (rsp+0x20)

    // 0x5391130..0x5391161: basic block 0
    // 0x5391130  push r15
    // 0x5391132  push r14
    // 0x5391134  push rsi
    // 0x5391135  push rdi
    // 0x5391136  push rbp
    // 0x5391137  push rbx
    // 0x5391138  sub rsp,0x48
    // 0x539113c  mov rsi,rdx
    // 0x539113f  mov rdi,rcx
    // 0x5391142  lea r14,[rcx+0x1168]
    // 0x5391149  lea rcx,[rsp+0x28]
    // 0x539114e  mov rdx,r14
    // 0x5391151  call 0x2B96970
    // 0x5391156  cmp byte ptr [rsp+0x40],0
    // 0x539115b  je 0x5391234
    r14 = reinterpret_cast<std::uint64_t>(self + 0x1168);
    sub_2b96970(optbuf, reinterpret_cast<void*>(r14));
    if (*reinterpret_cast<std::uint8_t*>(optbuf + 0x18) == 0) goto L_0x5391234;
    goto L_0x5391161;

    // 0x5391161..0x5391190: basic block 1
    // 0x5391161  mov rcx,[rsp+0x30]
    // 0x5391166  mov eax,[rsp+0x38]
    // 0x539116a  mov rdx,[rcx+0x48]
    // 0x539116e  mov r8,[rcx+0x50]
    // 0x5391172  sub r8,rdx
    // 0x5391175  shr r8,3
    // 0x5391179  dec r8d
    // 0x539117c  and r8d,0x85B93800
    // 0x5391183  lea r9,[rdx+r8*8]
    // 0x5391187  mov rdx,[rcx+0x68]
    // 0x539118b  nop [rax+rax]
    L_0x5391161:;
    rcx = *reinterpret_cast<std::uint64_t*>(optbuf + 0x08);
    eax = *reinterpret_cast<std::uint32_t*>(optbuf + 0x10);
    rdx = *reinterpret_cast<std::uint64_t*>(rcx + 0x48);
    r8 = *reinterpret_cast<std::uint64_t*>(rcx + 0x50);
    r8 = r8 - rdx;
    r8 = r8 >> 3;
    r8 = static_cast<std::uint32_t>(r8) - 1u;
    r8 = r8 & 0x85B93800u;
    r9 = rdx + r8 * 8;
    rdx = *reinterpret_cast<std::uint64_t*>(rcx + 0x68);
    goto L_0x5391190;

    // 0x5391190..0x539119d: basic block 2
    // 0x5391190  mov r8,[r9]
    // 0x5391193  cmp r8,0xFFFFFFFFFFFFFFFF
    // 0x5391197  je 0x5391234
    L_0x5391190:;
    r8 = *reinterpret_cast<std::uint64_t*>(r9);
    if (r8 == 0xFFFFFFFFFFFFFFFFull) goto L_0x5391234;
    goto L_0x539119d;

    // 0x539119d..0x53911b0: basic block 3
    // 0x539119d  shl r8,5
    // 0x53911a1  lea r9,[rdx+r8]
    // 0x53911a5  cmp dword ptr [rdx+r8+8],0x85B93800
    // 0x53911ae  jne short 0x5391190
    L_0x539119d:;
    r8 = r8 << 5;
    r9 = rdx + r8;
    if (*reinterpret_cast<std::uint32_t*>(rdx + r8 + 8) != 0x85B93800u) goto L_0x5391190;
    goto L_0x53911b0;

    // 0x53911b0..0x53911b9: basic block 4
    // 0x53911b0  add rdx,r8
    // 0x53911b3  cmp [rcx+0x70],rdx
    // 0x53911b7  je short 0x5391234
    L_0x53911b0:;
    rdx = rdx + r8;
    if (*reinterpret_cast<std::uint64_t*>(rcx + 0x70) == rdx) goto L_0x5391234;
    goto L_0x53911b9;

    // 0x53911b9..0x53911c2: basic block 5
    // 0x53911b9  mov rcx,[rdx+0x10]
    // 0x53911bd  test rcx,rcx
    // 0x53911c0  je short 0x5391234
    L_0x53911b9:;
    rcx = *reinterpret_cast<std::uint64_t*>(rdx + 0x10);
    if (rcx == 0) goto L_0x5391234;
    goto L_0x53911c2;

    // 0x53911c2..0x53911e5: basic block 6
    // 0x53911c2  mov edx,eax
    // 0x53911c4  and edx,0x3FFFF
    // 0x53911ca  mov r8d,edx
    // 0x53911cd  shr r8d,0xB
    // 0x53911d1  mov r9,[rcx+8]
    // 0x53911d5  mov r10,[rcx+0x10]
    // 0x53911d9  sub r10,r9
    // 0x53911dc  sar r10,3
    // 0x53911e0  cmp r8,r10
    // 0x53911e3  jae short 0x5391234
    L_0x53911c2:;
    rdx = eax;
    rdx = rdx & 0x3FFFF;
    r8 = static_cast<std::uint32_t>(rdx);
    r8 = r8 >> 0xB;
    r9 = *reinterpret_cast<std::uint64_t*>(rcx + 8);
    r10 = *reinterpret_cast<std::uint64_t*>(rcx + 0x10);
    r10 = r10 - r9;
    r10 = static_cast<std::uint64_t>(static_cast<std::int64_t>(r10) >> 3);
    if (r8 >= r10) goto L_0x5391234;
    goto L_0x53911e5;

    // 0x53911e5..0x53911ee: basic block 7
    // 0x53911e5  mov r8,[r9+r8*8]
    // 0x53911e9  test r8,r8
    // 0x53911ec  je short 0x5391234
    L_0x53911e5:;
    r8 = *reinterpret_cast<std::uint64_t*>(r9 + r8 * 8);
    if (r8 == 0) goto L_0x5391234;
    goto L_0x53911ee;

    // 0x53911ee..0x5391206: basic block 8
    // 0x53911ee  and edx,0x7FF
    // 0x53911f4  and eax,0xFFFC0000
    // 0x53911f9  mov edx,[r8+rdx*4]
    // 0x53911fd  xor eax,edx
    // 0x53911ff  cmp eax,0x3FFFE
    // 0x5391204  ja short 0x5391234
    L_0x53911ee:;
    rdx = rdx & 0x7FF;
    eax = eax & 0xFFFC0000u;
    rdx = *reinterpret_cast<std::uint32_t*>(r8 + rdx * 4);
    eax = eax ^ static_cast<std::uint32_t>(rdx);
    if (eax > 0x3FFFEu) goto L_0x5391234;
    goto L_0x5391206;

    // 0x5391206..0x539121e: basic block 9
    // 0x5391206  mov rax,[rcx+0x50]
    // 0x539120a  mov ecx,edx
    // 0x539120c  shr ecx,4
    // 0x539120f  and ecx,0x3FF8
    // 0x5391215  mov rax,[rax+rcx]
    // 0x5391219  test rax,rax
    // 0x539121c  je short 0x5391234
    L_0x5391206:;
    rax = *reinterpret_cast<std::uint64_t*>(rcx + 0x50);
    rcx = static_cast<std::uint32_t>(rdx);
    rcx = rcx >> 4;
    rcx = rcx & 0x3FF8;
    rax = *reinterpret_cast<std::uint64_t*>(rax + rcx);
    if (rax == 0) goto L_0x5391234;
    goto L_0x539121e;

    // 0x539121e..0x5391234: basic block 10
    // 0x539121e  and edx,0x3FFFF
    // 0x5391224  and edx,0x7F
    // 0x5391227  mov rbx,[rax+rdx*8]
    // 0x539122b  cmp byte ptr [rbx+0x289],1
    // 0x5391232  jne short 0x5391243
    L_0x539121e:;
    rdx = rdx & 0x3FFFF;
    rdx = rdx & 0x7F;
    rbx = *reinterpret_cast<std::uint64_t*>(rax + rdx * 8);
    if (*reinterpret_cast<std::uint8_t*>(rbx + 0x289) != 1) goto L_0x5391243;
    goto L_0x5391234;

    // 0x5391234..0x5391236: basic block 11
    // 0x5391234  xor eax,eax
    L_0x5391234:;
    rax = 0;
    goto L_0x5391236;

    // 0x5391236..0x5391243: basic block 12 (epilogue)
    // 0x5391236  add rsp,0x48
    // 0x539123a  pop rbx
    // 0x539123b  pop rbp
    // 0x539123c  pop rdi
    // 0x539123d  pop rsi
    // 0x539123e  pop r14
    // 0x5391240  pop r15
    // 0x5391242  ret
    L_0x5391236:;
    return rax;

    // 0x5391243..0x5391263: basic block 13
    // 0x5391243  mov rcx,rsi
    // 0x5391246  call 0x67EDD40
    // 0x539124b  mov r15,rax
    // 0x539124e  mov rcx,rsi
    // 0x5391251  call 0x3165620
    // 0x5391256  mov rcx,[rsi+0x68]
    // 0x539125a  test rax,rax
    // 0x539125d  je 0x5391301
    L_0x5391243:;
    r15 = static_cast<std::uint64_t>(sub_67edd40(a2));
    rax = static_cast<std::uint64_t>(sub_3165620(a2));
    rcx = *reinterpret_cast<std::uint64_t*>(a2 + 0x68);
    if (rax == 0) goto L_0x5391301;
    goto L_0x5391263;

    // 0x5391263..0x53912dd: basic block 14 (FNV-1a over 4 bytes, then bucket probe)
    // 0x5391263  mov rdx,[rcx+0x240]
    // 0x539126a  movzx r8d,byte ptr [rdx+0x114]
    // 0x5391272  mov r9,0xCBF29CE484222325
    // 0x539127c  xor r9,r8
    // 0x539127f  mov r8,0x100000001B3
    // 0x5391289  imul r9,r8
    // 0x539128d  movzx r10d,byte ptr [rdx+0x115]
    // 0x5391295  xor r10,r9
    // 0x5391298  imul r10,r8
    // 0x539129c  movzx r9d,byte ptr [rdx+0x116]
    // 0x53912a4  xor r9,r10
    // 0x53912a7  imul r9,r8
    // 0x53912ab  movzx r10d,byte ptr [rdx+0x117]
    // 0x53912b3  xor r10,r9
    // 0x53912b6  imul r10,r8
    // 0x53912ba  and r10,[0x129FB490]
    // 0x53912c1  mov r11,[0x129FB478]
    // 0x53912c8  shl r10,4
    // 0x53912cc  mov r8,[r11+r10+8]
    // 0x53912d1  mov r9,[0x129FB468]
    // 0x53912d8  cmp r8,r9
    // 0x53912db  je short 0x539130A
    L_0x5391263:;
    rdx = *reinterpret_cast<std::uint64_t*>(rcx + 0x240);
    r9 = 0xCBF29CE484222325ull;
    r9 ^= *reinterpret_cast<std::uint8_t*>(rdx + 0x114);
    r9 *= 0x100000001B3ull;
    r10 = *reinterpret_cast<std::uint8_t*>(rdx + 0x115);
    r10 ^= r9;
    r10 *= 0x100000001B3ull;
    r9 = *reinterpret_cast<std::uint8_t*>(rdx + 0x116);
    r9 ^= r10;
    r9 *= 0x100000001B3ull;
    r10 = *reinterpret_cast<std::uint8_t*>(rdx + 0x117);
    r10 ^= r9;
    r10 *= 0x100000001B3ull;
    r10 &= native::gameData<std::uint64_t>(0x129FB490);
    r11 = native::gameData<std::uint64_t>(0x129FB478);
    r10 = r10 << 4;
    r8 = *reinterpret_cast<std::uint64_t*>(r11 + r10 + 8);
    r9 = native::gameData<std::uint64_t>(0x129FB468);
    if (r8 == r9) goto L_0x539130a;
    goto L_0x53912dd;

    // 0x53912dd..0x53912e9: basic block 15
    // 0x53912dd  mov edx,[rdx+0x114]
    // 0x53912e3  cmp edx,[r8+0x10]
    // 0x53912e7  je short 0x5391301
    L_0x53912dd:;
    rdx = *reinterpret_cast<std::uint32_t*>(rdx + 0x114);
    if (*reinterpret_cast<std::uint32_t*>(r8 + 0x10) == rdx) goto L_0x5391301;
    goto L_0x53912e9;

    // 0x53912e9..0x53912ed: basic block 16
    // 0x53912e9  mov r10,[r11+r10]
    L_0x53912e9:;
    r10 = *reinterpret_cast<std::uint64_t*>(r11 + r10);
    goto L_0x53912ed;

    // 0x53912ed..0x53912f2: basic block 17
    // 0x53912ed  cmp r8,r10
    // 0x53912f0  je short 0x539130A
    L_0x53912ed:;
    if (r8 == r10) goto L_0x539130a;
    goto L_0x53912f2;

    // 0x53912f2..0x53912fc: basic block 18
    // 0x53912f2  mov r8,[r8+8]
    // 0x53912f6  cmp edx,[r8+0x10]
    // 0x53912fa  jne short 0x53912ED
    L_0x53912f2:;
    r8 = *reinterpret_cast<std::uint64_t*>(r8 + 8);
    if (*reinterpret_cast<std::uint32_t*>(r8 + 0x10) != rdx) goto L_0x53912ed;
    goto L_0x53912fc;

    // 0x53912fc..0x5391301: basic block 19
    // 0x53912fc  cmp r8,r9
    // 0x53912ff  je short 0x539130A
    L_0x53912fc:;
    if (r8 == r9) goto L_0x539130a;
    goto L_0x5391301;

    // 0x5391301..0x539130a: basic block 20
    // 0x5391301  movzx eax,byte ptr [rcx+0x162]
    // 0x5391308  jmp short 0x5391320
    L_0x5391301:;
    eax = *reinterpret_cast<std::uint8_t*>(rcx + 0x162);
    goto L_0x5391320;

    // 0x539130a..0x5391311: basic block 21
    // 0x539130a  cmp qword ptr [rax+0x10],0
    // 0x539130f  je short 0x539131E
    L_0x539130a:;
    if (*reinterpret_cast<std::uint64_t*>(rax + 0x10) == 0) goto L_0x539131e;
    goto L_0x5391311;

    // 0x5391311..0x539131e: basic block 22
    // 0x5391311  mov rax,[rax+8]
    // 0x5391315  mov rax,[rax]
    // 0x5391318  movzx eax,byte ptr [rax+0x64]
    // 0x539131c  jmp short 0x5391320
    L_0x5391311:;
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    eax = *reinterpret_cast<std::uint8_t*>(rax + 0x64);
    goto L_0x5391320;

    // 0x539131e..0x5391320: basic block 23
    // 0x539131e  mov al,5
    L_0x539131e:;
    eax = (eax & 0xFFFFFF00u) | 5u;
    goto L_0x5391320;

    // 0x5391320..0x5391327: basic block 24
    // 0x5391320  xor ebp,ebp
    // 0x5391322  test r15,r15
    // 0x5391325  je short 0x5391334
    L_0x5391320:;
    bpl = 0;
    if (r15 == 0) goto L_0x5391334;
    goto L_0x5391327;

    // 0x5391327..0x539132b: basic block 25
    // 0x5391327  cmp al,0xD
    // 0x5391329  je short 0x5391334
    L_0x5391327:;
    if (static_cast<std::uint8_t>(eax) == 0xD) goto L_0x5391334;
    goto L_0x539132b;

    // 0x539132b..0x5391334: basic block 26
    // 0x539132b  cmp dword ptr [r15+0x10],0xFFFFFFFF
    // 0x5391330  setne bpl
    L_0x539132b:;
    bpl = (*reinterpret_cast<std::uint32_t*>(r15 + 0x10) != 0xFFFFFFFFu) ? 1 : 0;
    goto L_0x5391334;

    // 0x5391334..0x5391348: basic block 27
    // 0x5391334  lea rcx,[rsp+0x28]
    // 0x5391339  mov rdx,r14
    // 0x539133c  call 0x2B96970
    // 0x5391341  cmp byte ptr [rsp+0x40],0
    // 0x5391346  je short 0x5391374
    L_0x5391334:;
    sub_2b96970(optbuf, reinterpret_cast<void*>(r14));
    if (*reinterpret_cast<std::uint8_t*>(optbuf + 0x18) == 0) goto L_0x5391374;
    goto L_0x5391348;

    // 0x5391348..0x5391359: basic block 28
    // 0x5391348  lea rcx,[rsp+0x28]
    // 0x539134d  xor edx,edx
    // 0x539134f  call 0x2E8FC0
    // 0x5391354  test rax,rax
    // 0x5391357  je short 0x5391374
    L_0x5391348:;
    rax = static_cast<std::uint64_t>(sub_2e8fc0(optbuf, 0));
    if (rax == 0) goto L_0x5391374;
    goto L_0x5391359;

    // 0x5391359..0x5391374: basic block 29
    // 0x5391359  mov rcx,[rax]
    // 0x539135c  mov rdx,[rcx+0x268]
    // 0x5391363  mov rcx,rax
    // 0x5391366  mov rax,rdx
    // 0x5391369  call qword ptr [0xF99FFA0]
    // 0x539136f  mov r14,rax
    // 0x5391372  jmp short 0x539137B
    L_0x5391359:;
    {
        std::uint64_t result = rax;
        rcx = *reinterpret_cast<std::uint64_t*>(result);
        rdx = *reinterpret_cast<std::uint64_t*>(rcx + 0x268);
        r14 = reinterpret_cast<std::uintptr_t(*)(void*)>(rdx)(reinterpret_cast<void*>(result));
    }
    goto L_0x539137b;

    // 0x5391374..0x539137b: basic block 30
    // 0x5391374  lea r14,[0x1293CE90]
    L_0x5391374:;
    r14 = native::imageBase() + 0x1293CE90;
    goto L_0x539137b;

    // 0x539137b..0x53913ab: basic block 31
    // 0x539137b  mov rcx,[rdi+0x11A0]
    // 0x5391382  mov rax,[rcx]
    // 0x5391385  mov rax,[rax+0xA78]
    // 0x539138c  call qword ptr [0xF99FFA0]
    // 0x5391392  mov rcx,[rax+0x20]
    // 0x5391396  mov [rsp+0x28],rcx
    // 0x539139b  mov eax,[rax+0x28]
    // 0x539139e  mov [rsp+0x30],eax
    // 0x53913a2  test bpl,bpl
    // 0x53913a5  je 0x5391439
    L_0x539137b:;
    rcx = *reinterpret_cast<std::uint64_t*>(self + 0x11A0);
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0xA78);
    rax = reinterpret_cast<std::uintptr_t(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    *reinterpret_cast<std::uint64_t*>(optbuf + 0x00) = rcx;
    eax = *reinterpret_cast<std::uint32_t*>(rax + 0x28);
    *reinterpret_cast<std::uint32_t*>(optbuf + 0x08) = eax;
    if (bpl == 0) goto L_0x5391439;
    goto L_0x53913ab;

    // 0x53913ab..0x53913b5: basic block 32
    // 0x53913ab  mov rcx,[rbx+0x1F8]
    // 0x53913b2  mov eax,[rcx+8]
    L_0x53913ab:;
    rcx = *reinterpret_cast<std::uint64_t*>(rbx + 0x1F8);
    eax = *reinterpret_cast<std::uint32_t*>(rcx + 8);
    goto L_0x53913b5;

    // 0x53913b5..0x53913bf: basic block 33 (atomic refcount increment)
    // 0x53913b5  lea edx,[rax+1]
    // 0x53913b8  lock cmpxchg [rcx+8],edx
    // 0x53913bd  jne short 0x53913B5
    L_0x53913b5:;
    {
        std::uint32_t desired = eax + 1u;
        std::uint32_t old = static_cast<std::uint32_t>(
            _InterlockedCompareExchange(reinterpret_cast<volatile long*>(rcx + 8),
                                        static_cast<long>(desired), static_cast<long>(eax)));
        if (old != eax) { eax = old; goto L_0x53913b5; }
    }
    goto L_0x53913bf;

    // 0x53913bf..0x53913d2: basic block 34
    // 0x53913bf  mov rdi,[rbx+0x1F0]
    // 0x53913c6  mov r15,[rbx+0x1F8]
    // 0x53913cd  test r15,r15
    // 0x53913d0  je short 0x53913FF
    L_0x53913bf:;
    rdi = *reinterpret_cast<std::uint64_t*>(rbx + 0x1F0);
    r15 = *reinterpret_cast<std::uint64_t*>(rbx + 0x1F8);
    if (r15 == 0) goto L_0x53913ff;
    goto L_0x53913d2;

    // 0x53913d2..0x53913d9: basic block 35
    // 0x53913d2  lock dec dword ptr [r15+8]
    // 0x53913d7  jne short 0x53913FF
    L_0x53913d2:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x53913ff;
    goto L_0x53913d9;

    // 0x53913d9..0x53913ef: basic block 36
    // 0x53913d9  mov rax,[r15]
    // 0x53913dc  mov rax,[rax]
    // 0x53913df  mov rcx,r15
    // 0x53913e2  call qword ptr [0xF99FFA0]
    // 0x53913e8  lock dec dword ptr [r15+0xC]
    // 0x53913ed  jne short 0x53913FF
    L_0x53913d9:;
    rax = *reinterpret_cast<std::uint64_t*>(r15);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(r15));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x53913ff;
    goto L_0x53913ef;

    // 0x53913ef..0x53913ff: basic block 37
    // 0x53913ef  mov rax,[r15]
    // 0x53913f2  mov rax,[rax+8]
    // 0x53913f6  mov rcx,r15
    // 0x53913f9  call qword ptr [0xF99FFA0]
    L_0x53913ef:;
    rax = *reinterpret_cast<std::uint64_t*>(r15);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(r15));
    goto L_0x53913ff;

    // 0x53913ff..0x5391439: basic block 38
    // 0x53913ff  mov rax,[rdi]
    // 0x5391402  mov rax,[rax+0x68]
    // 0x5391406  mov rcx,rdi
    // 0x5391409  call qword ptr [0xF99FFA0]
    // 0x539140f  mov rcx,[rax]
    // 0x5391412  mov r10,[rcx+0x1E0]
    // 0x5391419  mov byte ptr [rsp+0x20],0
    // 0x539141e  lea r8,[rsp+0x28]
    // 0x5391423  mov rcx,rax
    // 0x5391426  mov rdx,rbx
    // 0x5391429  mov r9,r14
    // 0x539142c  mov rax,r10
    // 0x539142f  call qword ptr [0xF99FFA0]
    // 0x5391435  mov edi,eax
    // 0x5391437  jmp short 0x539143B
    L_0x53913ff:;
    rax = *reinterpret_cast<std::uint64_t*>(rdi);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x68);
    rax = reinterpret_cast<std::uintptr_t(*)(void*)>(rax)(reinterpret_cast<void*>(rdi));
    rcx = *reinterpret_cast<std::uint64_t*>(rax);
    r10 = *reinterpret_cast<std::uint64_t*>(rcx + 0x1E0);
    stack20 = 0;
    edi = static_cast<std::uint32_t>(
        reinterpret_cast<std::int32_t(*)(void*, void*, void*, void*, std::uint8_t)>(r10)(
            reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rbx),
            reinterpret_cast<void*>(optbuf), reinterpret_cast<void*>(r14), stack20));
    goto L_0x539143b;

    // 0x5391439..0x539143b: basic block 39
    // 0x5391439  xor edi,edi
    L_0x5391439:;
    edi = 0;
    goto L_0x539143b;

    // 0x539143b..0x5391447: basic block 40
    // 0x539143b  mov rcx,rbx
    // 0x539143e  call 0xBD3DF0
    // 0x5391443  test al,al
    // 0x5391445  je short 0x539144E
    L_0x539143b:;
    {
        std::uint8_t al = sub_bd3df0(reinterpret_cast<void*>(rbx));
        if (al == 0) goto L_0x539144e;
    }
    goto L_0x5391447;

    // 0x5391447..0x539144e: basic block 41
    // 0x5391447  mov eax,edi
    // 0x5391449  jmp 0x5391236
    L_0x5391447:;
    rax = edi;
    goto L_0x5391236;

    // 0x539144e..0x539146c: basic block 42
    // 0x539144e  mov rax,[rsi+0x68]
    // 0x5391452  mov rax,[rax+0xE0]
    // 0x5391459  cmp rax,[0x129AFAF8]
    // 0x5391460  setne cl
    // 0x5391463  mov eax,edi
    // 0x5391465  and al,cl
    // 0x5391467  jmp 0x5391236
    L_0x539144e:;
    rax = *reinterpret_cast<std::uint64_t*>(a2 + 0x68);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0xE0);
    cl = (rax != native::gameData<std::uint64_t>(0x129AFAF8)) ? 1 : 0;
    rax = edi;
    rax = (rax & 0xFFFFFFFFFFFFFF00ull) | (static_cast<std::uint8_t>(rax) & cl);
    goto L_0x5391236;
}

} // namespace native::helpers