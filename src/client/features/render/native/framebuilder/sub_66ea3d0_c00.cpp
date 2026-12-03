// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66ea3d0..0x66ea7fb
// Unit X4.66ea3d0.c00 -- chunk 1/11 (prologue + Phase 0: registry owner stamp + Phase 1: pass-kind predicates).
// Static inline step function; live state in ChunkState_66ea3d0_c00 (docs/functions/66ea3d0.md section 'Chunk state').
#include <cstdint>
#include <cstring>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66ea3d0_c00.h"

namespace native {
namespace framebuilder {

// Boundary callees of this chunk (docs/data/native_boundary.tsv).
// 0xE9E7970 is crt (stack probe). 0xEEC58F0 is UNRESOLVED (not in lift set or boundary table).
namespace boundary {
void sub_e9e7970(uint32_t size);     // 0xE9E7970  call 0xE9E7970  (crt: stack probe)
void sub_eec58f0(void* guard);       // 0xEEC58F0  call 0xEEC58F0  (UNRESOLVED: thread-safe static init)
} // namespace boundary

// Verbatim call quotes and the full chunk listing, for tools/sigs/liftcheck.py --range and verify_oc.
#if 0
0x66ea3d0  push rbp
0x66ea3d1  push r15
0x66ea3d3  push r14
0x66ea3d5  push r13
0x66ea3d7  push r12
0x66ea3d9  push rsi
0x66ea3da  push rdi
0x66ea3db  push rbx
0x66ea3dc  mov eax,0x1808
0x66ea3e1  call 0xE9E7970
0x66ea3e6  sub rsp,rax
0x66ea3e9  lea rbp,[rsp+0x80]
0x66ea3f1  movaps [rbp+0x1770],xmm15
0x66ea3f9  movaps [rbp+0x1760],xmm14
0x66ea401  movaps [rbp+0x1750],xmm13
0x66ea409  movaps [rbp+0x1740],xmm12
0x66ea411  movaps [rbp+0x1730],xmm11
0x66ea419  movaps [rbp+0x1720],xmm10
0x66ea421  movaps [rbp+0x1710],xmm9
0x66ea429  movaps [rbp+0x1700],xmm8
0x66ea431  movaps [rbp+0x16F0],xmm7
0x66ea438  movaps [rbp+0x16E0],xmm6
0x66ea43f  mov qword ptr [rbp+0x16D8],0xFFFFFFFFFFFFFFFE
0x66ea44a  mov r12,r8
0x66ea44d  mov r13,rcx
0x66ea450  mov rbx,[rdx+0x48]
0x66ea454  mov rax,[rdx]
0x66ea457  mov r14,[rdx+0x30]
0x66ea45b  mov [rbp+0x16A8],rdx
0x66ea462  mov r15,[rdx+0x40]
0x66ea466  mov rsi,[rax]
0x66ea469  lea rax,[0xF2BEEE0]
0x66ea470  mov [rbp+0xD00],rax
0x66ea477  mov byte ptr [rbp+0xD20],0
0x66ea47e  mov eax,[0x128CC420]
0x66ea484  mov ecx,[0x128767C8]
0x66ea48a  mov rdx,gs:[0x58]
0x66ea493  mov rcx,[rdx+rcx*8]
0x66ea497  cmp eax,[rcx+4]
0x66ea49d  jg 0x66F6F53
0x66ea4a3  call 0xEEC58F0
0x66ea4a8  mov ecx,[0x128767C8]
0x66ea4ae  mov rdx,gs:[0x58]
0x66ea4b7  mov rcx,[rdx+rcx*8]
0x66ea4bb  cmp byte ptr [rcx+0xBB8],0
0x66ea4c2  je 0x66F6F24
0x66ea4c8  mov ecx,[0x128767C8]
0x66ea4ce  mov rdx,gs:[0x58]
0x66ea4d7  mov rcx,[rdx+rcx*8]
0x66ea4db  mov r8,[rcx+0xBA8]
0x66ea4e2  mov rdx,[rcx+0xBA0]
0x66ea4e9  lea rcx,[0x128CC3D0]
0x66ea4f0  cmp r8,rdx
0x66ea4f3  je short 0x66EA509
0x66ea4f5  lea r9,[r8-0x10]
0x66ea4f9  cmp [r8-0x10],rcx
0x66ea4fd  mov r8,r9
0x66ea500  jne short 0x66EA4F0
0x66ea502  add r9,8
0x66ea506  mov rcx,r9
0x66ea509  cmp [rcx],eax
0x66ea50b  je short 0x66EA56E
0x66ea50d  mov [rbp+0xD08],rbx
0x66ea514  mov [rbp+0xD10],r14
0x66ea51b  mov [rbp+0xD18],r15
0x66ea522  mov byte ptr [rbp+0xD20],1
0x66ea529  add r15,0x30
0x66ea52d  mov rcx,r15
0x66ea530  call 0xA784C0
0x66ea535  mov [rax],rsi
0x66ea538  mov byte ptr [rax+8],0
0x66ea53c  mov byte ptr [rax+0x10],1
0x66ea540  add r14,0x30
0x66ea544  mov rcx,r14
0x66ea547  call 0xA784C0
0x66ea54c  mov [rax],rsi
0x66ea54f  mov byte ptr [rax+8],0
0x66ea553  mov byte ptr [rax+0x10],1
0x66ea557  add rbx,0x30
0x66ea55b  mov rcx,rbx
0x66ea55e  call 0xA784C0
0x66ea563  mov [rax],rsi
0x66ea566  mov byte ptr [rax+8],0
0x66ea56a  mov byte ptr [rax+0x10],1
0x66ea56e  movzx eax,byte ptr [r12+0xB8]
0x66ea577  xor r15d,r15d
0x66ea57a  mov [rbp+0x16B0],al
0x66ea580  test al,al
0x66ea582  jne short 0x66EA58F
0x66ea584  mov rax,[rbp+0x16A8]
0x66ea58b  mov r15d,[rax+0x70]
0x66ea58f  mov rax,[r12+0x48]
0x66ea594  mov rsi,[rax]
0x66ea597  lea rax,[rsi-5]
0x66ea59b  test rax,0xFFFFFFFFFFFFFFFB
0x66ea5a1  sete [rbp+0x1388]
0x66ea5a8  mov r9,rsi
0x66ea5ab  and r9,0xFFFFFFFFFFFFFFFE
0x66ea5af  cmp r9,0xA
0x66ea5b3  sete [rbp+0x1368]
0x66ea5ba  cmp byte ptr [r12+0x50],0
0x66ea5c0  mov [rbp+0x1690],r9
0x66ea5c7  je short 0x66EA603
0x66ea5c9  cmp rsi,0xA
0x66ea5cd  sete al
0x66ea5d0  cmp r15d,2
0x66ea5d4  setne cl
0x66ea5d7  and cl,al
0x66ea5d9  lea rax,[rsi-0xB]
0x66ea5dd  cmp rax,2
0x66ea5e1  setb al
0x66ea5e4  cmp rsi,1
0x66ea5e8  sete dl
0x66ea5eb  or dl,al
0x66ea5ed  or dl,cl
0x66ea5ef  mov [rbp+0x16CF],dl
0x66ea5f5  mov dword ptr [rbp+0x1658],0
0x66ea5ff  xor edi,edi
0x66ea601  jmp short 0x66EA65C
0x66ea603  cmp rsi,9
0x66ea607  sete al
0x66ea60a  lea rcx,[rsi-7]
0x66ea60e  cmp rcx,3
0x66ea612  setb cl
0x66ea615  cmp rsi,0xD
0x66ea619  sete dl
0x66ea61c  lea r8,[rsi-2]
0x66ea620  cmp r8,3
0x66ea624  setb r8b
0x66ea628  or r8b,cl
0x66ea62b  mov rcx,rsi
0x66ea62e  sub rcx,0xF
0x66ea632  sete dil
0x66ea636  cmp rcx,2
0x66ea63a  setb cl
0x66ea63d  or cl,dl
0x66ea63f  or cl,r8b
0x66ea642  mov [rbp+0x1658],ecx
0x66ea648  cmp r9,6
0x66ea64c  sete cl
0x66ea64f  or dil,al
0x66ea652  or dil,cl
0x66ea655  mov byte ptr [rbp+0x16CF],1
0x66ea65c  movzx ebx,byte ptr [r12+0xE0]
0x66ea665  mov rax,[rbp+0x16A8]
0x66ea66c  movzx eax,byte ptr [rax+0x75]
0x66ea670  mov [rbp+0x1688],al
0x66ea676  mov r14,[r13+0x448]
0x66ea67d  mov eax,[0x128767C8]
0x66ea683  mov rcx,gs:[0x58]
0x66ea68c  mov rax,[rcx+rax*8]
0x66ea690  mov eax,[rax+4]
0x66ea696  test r14,r14
0x66ea699  mov [rbp+0x16A0],r13
0x66ea6a0  je short 0x66EA6F9
0x66ea6a2  add rsi,0xFFFFFFFFFFFFFFF2
0x66ea6a6  cmp [0x129CFEAC],eax
0x66ea6ac  jg 0x66F8160
0x66ea6b2  cmp rsi,3
0x66ea6b6  setb al
0x66ea6b9  and al,[r14+0x10]
0x66ea6bd  mov [rbp+0x16D4],eax
0x66ea6c3  mov eax,[0x128767C8]
0x66ea6c9  mov rcx,gs:[0x58]
0x66ea6d2  mov rax,[rcx+rax*8]
0x66ea6d6  mov eax,[rax+4]
0x66ea6dc  mov rcx,[r12+0x48]
0x66ea6e1  mov rcx,[rcx]
0x66ea6e4  movzx edx,byte ptr [r12+0xB8]
0x66ea6ed  mov [rbp+0x16B0],dl
0x66ea6f3  and rcx,0xFFFFFFFFFFFFFFFE
0x66ea6f7  jmp short 0x66EA70A
0x66ea6f9  mov dword ptr [rbp+0x16D4],0
0x66ea703  mov rcx,[rbp+0x1690]
0x66ea70a  or bl,[rbp+0x1368]
0x66ea710  sete r14b
0x66ea714  mov [rbp+0x1698],r15d
0x66ea71b  cmp r15d,1
0x66ea71f  sete sil
0x66ea723  xor r13d,r13d
0x66ea726  cmp rcx,2
0x66ea72a  sete r15b
0x66ea72e  cmp byte ptr [r12+0xD8],3
0x66ea737  sete [rbp+0x16D0]
0x66ea73e  cmp [0x129F96D0],eax
0x66ea744  mov [rbp+0x16C0],r12
0x66ea74b  jg 0x66F6FBC
0x66ea751  and bl,sil
0x66ea754  mov r13b,r15b
0x66ea757  add r13d,r13d
0x66ea75a  cmp byte ptr [rbp+0x1388],0
0x66ea761  mov r15d,1
0x66ea767  cmove r15,r13
0x66ea76b  lea rax,[r15+3]
0x66ea76f  cmp byte ptr [r12+0xE1],0
0x66ea778  cmove rax,r15
0x66ea77c  cmp byte ptr [rbp+0x1658],0
0x66ea783  cmovne r15,rax
0x66ea787  cmp qword ptr [rbp+0x1690],0xA
0x66ea78f  cmove r15,rax
0x66ea793  mov rax,[rbp+0x16A8]
0x66ea79a  cmp byte ptr [rax+0x74],0
0x66ea79e  lea r13,[r15+6]
0x66ea7a2  cmove r13,r15
0x66ea7a6  test bl,bl
0x66ea7a8  cmove r13,r15
0x66ea7ac  mov eax,[0x129F9918]
0x66ea7b2  mov ecx,[0x128767C8]
0x66ea7b8  mov rdx,gs:[0x58]
0x66ea7c1  mov rcx,[rdx+rcx*8]
0x66ea7c5  cmp eax,[rcx+4]
0x66ea7cb  jg 0x66F7706
0x66ea7d1  xor eax,eax
0x66ea7d3  and sil,r14b
0x66ea7d6  mov ecx,0xC
0x66ea7db  cmove rcx,rax
0x66ea7df  lea r14,[rcx+0x18]
0x66ea7e3  test bl,bl
0x66ea7e5  cmove r14,rcx
0x66ea7e9  xorps xmm0,xmm0
0x66ea7ec  movaps [rbp+0x12D0],xmm0
0x66ea7f3  mov rax,[r12+0x48]
0x66ea7f8  mov rax,[rax]
0x66ea7fb  cmp rax,1
#endif

// ---------------------------------------------------------------------------------------------------------------
// 0x66ea3d0..0x66ea7fb -- Prologue + Phase 0 (registry owner stamp) + Phase 1 (pass-kind predicates).
// Translates the prologue, Phase 0 (TLS guard + thread-safe static init + 3 registry stamps),
// and Phase 1 (fogA, isAB, f16cf, f1658, f1688, isMode3, f16d4, variant-index cmov chain).
static inline uintptr_t sub_66ea3d0_c00_step(ChunkState_66ea3d0_c00& s) {
    // 0x66ea43f: mov qword ptr [rbp+0x16D8], 0xFFFFFFFFFFFFFFFE  (stack cookie)
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c00_cookie) = 0xFFFFFFFFFFFFFFFEull;

    // 0x66ea44a-0x66ea466: save arguments to registers and frame
    // mov r12, r8 (desc) -- already in state
    // mov r13, rcx (builder) -- already in state
    // mov rbx, [rdx+0x48] -- ctx+0x48, already in state as s.rbx
    // mov rax, [rdx] -- *ctx
    uintptr_t rax = s.rbx - 0x48;  // ctx = rbx - 0x48 (reconstruct; rax = [rdx] = *ctx)
    // Actually rax = [rdx] = *ctx. We don't have rdx directly, but rsi = *ctx = s.rsi.
    // rax is used to load rsi = [rax] = **ctx. s.rsi already holds this.
    // mov r14, [rdx+0x30] -- ctx+0x30, already in state as s.r14
    // mov [rbp+0x16A8], rdx -- store ctx to frame. ctx = s.r14 - 0x30.
    uintptr_t ctx = s.r14 - 0x30;
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c00_ctx) = ctx;
    // mov r15, [rdx+0x40] -- ctx+0x40, already in state as s.r15
    // mov rsi, [rax] -- *ctx = owner, already in state as s.rsi

    // 0x66ea469-0x66ea477: Phase 0 constant + stamp flag
    // lea rax, [0xF2BEEE0]; mov [rbp+0xD00], rax
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c00_d00) = 0xF2BEEE0ull;
    // mov byte ptr [rbp+0xD20], 0
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c00_d20) = 0;

    // 0x66ea47e-0x66ea49d: TLS guard check
    // mov eax, [0x128CC420] -- state value
    uint32_t state = ::native::gameData<uint32_t>(kSlot_66ea3d0_c00_state);
    // mov ecx, [0x128767C8] -- TLS index
    uint32_t* tlsIndex = reinterpret_cast<uint32_t*>(kSlot_66ea3d0_c00_tlsIndex);
    // mov rdx, gs:[0x58] -- TLS array
    uintptr_t tlsArray = __readgsqword(0x58);
    // mov rcx, [rdx+rcx*8] -- guard pointer
    void* guard = *reinterpret_cast<void**>(tlsArray + *tlsIndex * 8);
    // cmp eax, [rcx+4]; jg 0x66F6F53 -- exit if stale (not modeled: fall through)

    // 0x66ea4a3: call 0xEEC58F0 -- UNRESOLVED (thread-safe static init)
    boundary::sub_eec58f0(guard);

    // 0x66ea4a8-0x66ea4c2: Check TLS guard byte at guard+0xBB8
    guard = *reinterpret_cast<void**>(tlsArray + *tlsIndex * 8);
    // cmp byte ptr [rcx+0xBB8], 0; je 0x66F6F24 -- exit if 0 (not modeled: fall through)

    // 0x66ea4c8-0x66ea50b: TLS static data walk
    guard = *reinterpret_cast<void**>(tlsArray + *tlsIndex * 8);
    uintptr_t r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(guard) + 0xBA8);
    uintptr_t rdx_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(guard) + 0xBA0);
    if (r8 != rdx_val) {
        while (*reinterpret_cast<uintptr_t*>(r8 - 0x10) != kSlot_66ea3d0_c00_staticData) {
            r8 -= 0x10;
        }
        r8 += 8;
    }
    // 0x66ea509: cmp [rcx], eax; 0x66ea50b: je 0x66EA56E -- skip stamps if equal
    if (*reinterpret_cast<uintptr_t*>(r8) != state) {
        // 0x66ea50d-0x66ea56a: Registry stamps
        // mov [rbp+0xD08], rbx
        *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c00_d08) = s.rbx;
        // mov [rbp+0xD10], r14
        *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c00_d10) = s.r14;
        // mov [rbp+0xD18], r15
        *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c00_d18) = s.r15;
        // mov byte ptr [rbp+0xD20], 1
        *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c00_d20) = 1;

        // Stamp 1: r15 += 0x30; sub_a784c0(r15); [rax]=rsi; [rax+8]=0; [rax+0x10]=1
        uintptr_t slot1 = s.r15 + 0x30;
        uintptr_t* stamp1 = reinterpret_cast<uintptr_t*>(native::sub_a784c0(reinterpret_cast<void*>(slot1)));
        stamp1[0] = s.rsi;
        *reinterpret_cast<uint8_t*>(stamp1 + 1) = 0;
        *reinterpret_cast<uint8_t*>(stamp1 + 2) = 1;

        // Stamp 2: r14 += 0x30; sub_a784c0(r14); [rax]=rsi; [rax+8]=0; [rax+0x10]=1
        uintptr_t slot2 = s.r14 + 0x30;
        uintptr_t* stamp2 = reinterpret_cast<uintptr_t*>(native::sub_a784c0(reinterpret_cast<void*>(slot2)));
        stamp2[0] = s.rsi;
        *reinterpret_cast<uint8_t*>(stamp2 + 1) = 0;
        *reinterpret_cast<uint8_t*>(stamp2 + 2) = 1;

        // Stamp 3: rbx += 0x30; sub_a784c0(rbx); [rax]=rsi; [rax+8]=0; [rax+0x10]=1
        uintptr_t slot3 = s.rbx + 0x30;
        uintptr_t* stamp3 = reinterpret_cast<uintptr_t*>(native::sub_a784c0(reinterpret_cast<void*>(slot3)));
        stamp3[0] = s.rsi;
        *reinterpret_cast<uint8_t*>(stamp3 + 1) = 0;
        *reinterpret_cast<uint8_t*>(stamp3 + 2) = 1;
    }

    // Phase 1: pass-kind predicates (0x66ea56e..0x66ea7e9)
    // 0x66ea56e: movzx eax, byte ptr [r12+0xB8]
    uint8_t descB8 = *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.r12) + 0xB8);
    // 0x66ea57a: mov [rbp+0x16B0], al
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c00_descB8) = descB8;

    // 0x66ea577: xor r15d, r15d  -- mode = 0
    uint32_t mode = 0;
    // 0x66ea580: test al, al; 0x66ea582: jne 0x66EA58F
    if (descB8 == 0) {
        // 0x66ea584: mov rax, [rbp+0x16A8]; 0x66ea58b: mov r15d, [rax+0x70]
        mode = *reinterpret_cast<uint32_t*>(ctx + 0x70);
    }

    // 0x66ea58f: mov rax, [r12+0x48]; 0x66ea594: mov rsi, [rax]
    uintptr_t kindPtr = *reinterpret_cast<uintptr_t*>(static_cast<uintptr_t>(s.r12) + 0x48);
    uintptr_t K = *reinterpret_cast<uintptr_t*>(kindPtr);

    // 0x66ea597: lea rax, [rsi-5]; 0x66ea59b: test rax, 0xFFFFFFFFFFFFFFFB; 0x66ea5a1: sete [rbp+0x1388]
    // fogA = ((K-5) & ~4) == 0
    bool fogA = ((K - 5) & ~4ull) == 0;
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c00_fogA) = fogA ? 1 : 0;

    // 0x66ea5a8: mov r9, rsi; 0x66ea5ab: and r9, 0xFFFFFFFFFFFFFFFE; 0x66ea5af: cmp r9, 0xA; 0x66ea5b3: sete [rbp+0x1368]
    // isAB = ((K & ~1) == 10)
    bool isAB = ((K & ~1ull) == 10);
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c00_isAB) = isAB ? 1 : 0;

    // 0x66ea5ba: cmp byte ptr [r12+0x50], 0; 0x66ea5c0: mov [rbp+0x1690], r9; 0x66ea5c7: je 0x66EA603
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c00_K_and_flag50) = K & ~1ull;

    if (*reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.r12) + 0x50) != 0) {
        // 0x66ea5c9-0x66ea5ef: f16cf = (K==10 && mode!=2) || (K-0xB < 2) || (K==1)
        bool part1 = (K == 0xA) && (mode != 2);
        bool part2 = (K - 0xB < 2);
        bool part3 = (K == 1);
        bool f16cf = part1 || part2 || part3;
        *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c00_f16cf) = f16cf ? 1 : 0;
        // 0x66ea5f5: mov dword ptr [rbp+0x1658], 0
        *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c00_f1658) = 0;
    } else {
        // 0x66ea603-0x66ea642: f1658 = (K in {2,3,4}) || (K in {7,8,9}) || (K in {0xF,0x10}) || (K == 0xD)
        bool f1658 = (K - 2 < 3) || (K - 7 < 3) || (K - 0xF < 2) || (K == 0xD);
        *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c00_f1658) = f1658 ? 1 : 0;
        // 0x66ea655: mov byte ptr [rbp+0x16CF], 1
        *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c00_f16cf) = 1;
    }

    // 0x66ea65c: movzx ebx, byte ptr [r12+0xE0]
    uint8_t bl = *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.r12) + 0xE0);

    // 0x66ea665: mov rax, [rbp+0x16A8]; 0x66ea66c: movzx eax, byte ptr [rax+0x75]; 0x66ea670: mov [rbp+0x1688], al
    uint8_t f1688 = *reinterpret_cast<uint8_t*>(ctx + 0x75);
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c00_f1688) = f1688;

    // 0x66ea676: mov r14, [r13+0x448]  -- builder->+0x448
    uintptr_t r14_val = *reinterpret_cast<uintptr_t*>(s.r13 + 0x448);

    // 0x66ea67d-0x66ea690: TLS guard load
    uintptr_t guard2 = *reinterpret_cast<uintptr_t*>(tlsArray + *tlsIndex * 8);
    uint32_t guardVal = *reinterpret_cast<uint32_t*>(guard2 + 4);

    // 0x66ea696: test r14, r14; 0x66ea699: mov [rbp+0x16A0], r13; 0x66ea6a0: je 0x66EA6F9
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c00_builder) = s.r13;

    if (r14_val != 0) {
        // 0x66ea6a2: add rsi, 0xFFFFFFFFFFFFFFF2  -- rsi = K - 0xE (rsi was K)
        // 0x66ea6a6: cmp [0x129CFEAC], eax; 0x66ea6ac: jg 0x66F8160 (exit, not modeled)
        // 0x66ea6b2: cmp rsi, 3; 0x66ea6b6: setb al  -- al = (K-0xE < 3)
        bool f16d4_part1 = (K - 0xE < 3);
        // 0x66ea6b9: and al, [r14+0x10]
        uint8_t flag10 = *reinterpret_cast<uint8_t*>(r14_val + 0x10);
        bool f16d4 = f16d4_part1 && (flag10 != 0);
        // 0x66ea6bd: mov [rbp+0x16D4], eax
        *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c00_f16d4) = f16d4 ? 1 : 0;
    } else {
        // 0x66ea6f9: mov dword ptr [rbp+0x16D4], 0
        *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c00_f16d4) = 0;
    }

    // 0x66ea6c3-0x66ea6f3: TLS guard check + reload rcx = K & ~1 (or K_and_flag50 if r14==0)
    // In both paths, rcx ends up as K & ~1 at 0x66ea70a.
    // (If r14==0: rcx = [rbp+0x1690] = K & ~1. If r14!=0: rcx = K, then and rcx, ~1.)
    uint64_t rcx_val = K & ~1ull;

    // 0x66ea6e4: movzx edx, byte ptr [r12+0xB8]; 0x66ea6ed: mov [rbp+0x16B0], dl
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c00_descB8) = descB8;

    // 0x66ea70a: or bl, [rbp+0x1368]
    bl = static_cast<uint8_t>(bl | (isAB ? 1 : 0));

    // 0x66ea710: sete r14b  (r14b = (bl == 0))
    // (tracked as a local, not written to frame)

    // 0x66ea714: mov [rbp+0x1698], r15d  -- store mode
    *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c00_K) = mode;

    // 0x66ea71b: cmp r15d, 1; 0x66ea71f: sete sil  -- sil = (mode == 1)
    bool sil = (mode == 1);

    // 0x66ea723: xor r13d, r13d  -- r13d = 0
    // 0x66ea726: cmp rcx, 2; 0x66ea72a: sete r15b  -- r15b = (rcx == 2)
    bool r15b = (rcx_val == 2);

    // 0x66ea72e: cmp byte ptr [r12+0xD8], 3; 0x66ea737: sete [rbp+0x16D0]
    bool isMode3 = *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.r12) + 0xD8) == 3;
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c00_isMode3) = isMode3 ? 1 : 0;

    // 0x66ea73e: cmp [0x129F96D0], eax; 0x66ea744: mov [rbp+0x16C0], r12; 0x66ea74b: jg 0x66F6FBC (exit, not modeled)
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c00_desc) = s.r12;

    // 0x66ea751: and bl, sil  -- bl = bl & sil
    bl = static_cast<uint8_t>(bl & (sil ? 1 : 0));

    // 0x66ea754: mov r13b, r15b; 0x66ea757: add r13d, r13d  -- r13d = r15b * 2
    uint32_t r13d = r15b ? 2 : 0;

    // 0x66ea75a: cmp byte ptr [rbp+0x1388], 0; 0x66ea761: mov r15d, 1; 0x66ea767: cmove r15, r13
    // if fogA == 0: r15d = r13d (0 or 2), else r15d = 1
    uint32_t r15_val = fogA ? 1 : r13d;

    // 0x66ea76b: lea rax, [r15+3]
    uint64_t rax_val = r15_val + 3;

    // 0x66ea76f: cmp byte ptr [r12+0xE1], 0; 0x66ea778: cmove rax, r15
    if (*reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.r12) + 0xE1) == 0) {
        rax_val = r15_val;
    }

    // 0x66ea77c: cmp byte ptr [rbp+0x1658], 0; 0x66ea783: cmovne r15, rax
    uint32_t f1658_val = *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c00_f1658);
    if (f1658_val != 0) {
        r15_val = static_cast<uint32_t>(rax_val);
    }

    // 0x66ea787: cmp qword ptr [rbp+0x1690], 0xA; 0x66ea78f: cmove r15, rax
    if ((K & ~1ull) == 0xA) {
        r15_val = static_cast<uint32_t>(rax_val);
    }

    // 0x66ea793: mov rax, [rbp+0x16A8]; 0x66ea79a: cmp byte ptr [rax+0x74], 0
    // 0x66ea79e: lea r13, [r15+6]; 0x66ea7a2: cmove r13, r15
    uint64_t r13_val = r15_val + 6;
    if (*reinterpret_cast<uint8_t*>(ctx + 0x74) == 0) {
        r13_val = r15_val;
    }

    // 0x66ea7a6: test bl, bl; 0x66ea7a8: cmove r13, r15
    if (bl == 0) {
        r13_val = r15_val;
    }

    // 0x66ea7ac-0x66ea7cb: TLS guard check (exit if stale, not modeled)
    uint32_t state2 = ::native::gameData<uint32_t>(kSlot_66ea3d0_c00_f9918);
    // ... TLS check ...

    // 0x66ea7d1: xor eax, eax
    // 0x66ea7d3: and sil, r14b  -- sil = sil && r14b (r14b = (bl_original == 0))
    // 0x66ea7d6: mov ecx, 0xC; 0x66ea7db: cmove rcx, rax  -- rcx = 0 if (sil & r14b) == 0, else 0xC
    // 0x66ea7df: lea r14, [rcx+0x18]; 0x66ea7e3: test bl, bl; 0x66ea7e5: cmove r14, rcx
    // We don't track r14/r13/r15 at this point as they're not used in frame slots.

    // 0x66ea7e9: xorps xmm0, xmm0; 0x66ea7ec: movaps [rbp+0x12D0], xmm0
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c00_xmmZero) = 0;
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c00_xmmZero + 8) = 0;

    // 0x66ea7f3-0x66ea7fb: mov rax, [r12+0x48]; mov rax, [rax]; cmp rax, 1
    // (this is the first instruction of chunk 1 / phase2_material_select)
    // rax = **(u64*)(desc+0x48) = K. cmp rax, 1 -- checked by next chunk.

    return kNext_66ea3d0_c00_end;
}

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN). Full body = chunks 1..11; this unit provides chunk 0.
LIFT_FN(sub_66ea3d0, "sub_66ea3d0", 0x66ea3d0, native::sub_66ea3d0, nullptr);
