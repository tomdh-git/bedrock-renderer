// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66ea3d0..0x66ea7fb
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66ea3d0_c00.h"
#include <intrin.h>

namespace native {
namespace framebuilder {

// 0xA784C0 is in the lift set; its own lift unit provides the function body.
extern "C" void* sub_a784c0(void* reg);

// Boundary callees used by this chunk. 0xEEC58F0 is absent from both the lift
// set and native_boundary.tsv; declared here as boundary (same pattern as
// chunk c18 of this function).
namespace boundary {
void sub_e9e7970(uint32_t size);                  // 0xE9E7970 crt stack probe
void sub_eec58f0();                                // 0xEEC58F0 thread-safe static init
}

// Step function for chunk c00: runs 0x66ea3d0..0x66ea7fb and returns the RVA
// the assembled function must continue at (0x66ea7fb fall-through, or one of
// the cold-block targets 0x66F6F53 / 0x66F6F24 / 0x66F8160 / 0x66F6FBC /
// 0x66F7706).
static inline uintptr_t step_c00(ChunkState_66ea3d0_c00& s) noexcept {
    uintptr_t rax = 0, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = 0;
    uintptr_t r10 = 0, r11 = 0, rsi = 0, rdi = 0, rbx = 0, r12 = 0, r13 = 0;
    uintptr_t r14 = 0, r15 = 0;
    uintptr_t rbp = 0;                            // set during prologue
    uint32_t guardVal = 0;
    uint32_t eax = 0;                             // low 32 bits of rax
    uint8_t sil = 0, r14b = 0, r15b = 0, r13b = 0; // sub-register bytes
    uint32_t r13d = 0;                            // low 32 bits of r13

    auto finish = [&](uintptr_t next) -> uintptr_t {
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi;
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        s.rbp = rbp;
        return next;
    };

    // ---- Prologue 0x66ea3d0..0x66ea44a ----
    // 0x66ea3dc  mov eax,0x1808
    // 0x66ea3e1  call 0xE9E7970
    // 0x66ea3e6  sub rsp,rax
    // 0x66ea3e9  lea rbp,[rsp+0x80]
    boundary::sub_e9e7970(0x1808u);
    rbp = s.rsp + 0x80;

    // 0x66ea3f1..0x66ea438  movaps [rbp+0x16E0..0x1770], xmm6-15
    // 0x66ea43f  mov qword ptr [rbp+0x16D8],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<int64_t*>(rbp + frame::kGuardValue) = 0xFFFFFFFFFFFFFFFEi64;

    // 0x66ea44a  mov r12,r8          ; desc
    // 0x66ea44d  mov r13,rcx         ; builder
    // 0x66ea450  mov rbx,[rdx+0x48]  ; regB = ctx[+0x48]
    // 0x66ea454  mov rax,[rdx]       ; rax = *ctx
    // 0x66ea457  mov r14,[rdx+0x30]  ; regA = ctx[+0x30]
    // 0x66ea45b  mov [rbp+0x16A8],rdx ; save ctx
    // 0x66ea462  mov r15,[rdx+0x40]  ; regC = ctx[+0x40]
    // 0x66ea466  mov rsi,[rax]       ; rsi = **ctx = owner
    r12 = r8;
    r13 = rcx;
    rbx = *reinterpret_cast<uintptr_t*>(rdx + layout::kCtx_48);
    rax = *reinterpret_cast<uintptr_t*>(rdx);
    r14 = *reinterpret_cast<uintptr_t*>(rdx + layout::kCtx_30);
    *reinterpret_cast<uintptr_t*>(rbp + frame::kCtxSave) = rdx;
    r15 = *reinterpret_cast<uintptr_t*>(rdx + layout::kCtx_40);
    rsi = *reinterpret_cast<uintptr_t*>(rax);

    // ---- Phase 0: registry owner stamp 0x66ea469..0x66ea56e ----
    // 0x66ea469  lea rax,[0xF2BEEE0]
    // 0x66ea470  mov [rbp+0xD00],rax
    *reinterpret_cast<uintptr_t*>(rbp + frame::kVtableConst) =
        reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(imageBase()) + 0xF2BEEE0);

    // 0x66ea477  mov byte ptr [rbp+0xD20],0
    *reinterpret_cast<uint8_t*>(rbp + frame::kPhase0Flag) = 0;

    // 0x66ea47e  mov eax,[0x128CC420]
    // 0x66ea484  mov ecx,[0x128767C8]
    // 0x66ea48a  mov rdx,gs:[0x58]
    // 0x66ea493  mov rcx,[rdx+rcx*8]
    // 0x66ea497  cmp eax,[rcx+4]
    // 0x66ea49d  jg 0x66F6F53
    guardVal = gameData<uint32_t>(0x128CC420);
    {
        uint32_t tlsIndex = gameData<uint32_t>(0x128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        uintptr_t tlsSlot = *reinterpret_cast<uintptr_t*>(tlsBase + tlsIndex * 8);
        if (static_cast<int32_t>(guardVal) >
            static_cast<int32_t>(*reinterpret_cast<int32_t*>(tlsSlot + 4))) {
            return finish(0x66F6F53);
        }
    }

    // 0x66ea4a3  call 0xEEC58F0
    boundary::sub_eec58f0();

    // 0x66ea4a8..0x66ea4c2  re-load TLS, check [rcx+0xBB8]
    {
        uint32_t tlsIndex = gameData<uint32_t>(0x128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        uintptr_t tlsSlot = *reinterpret_cast<uintptr_t*>(tlsBase + tlsIndex * 8);
        if (*reinterpret_cast<uint8_t*>(tlsSlot + 0xBB8) == 0) {
            return finish(0x66F6F24);
        }
    }

    // 0x66ea4c8..0x66ea509  walk registry slot list backwards
    {
        uint32_t tlsIndex = gameData<uint32_t>(0x128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        uintptr_t tlsSlot = *reinterpret_cast<uintptr_t*>(tlsBase + tlsIndex * 8);
        r8 = *reinterpret_cast<uintptr_t*>(tlsSlot + 0xBA8);
        rdx = *reinterpret_cast<uintptr_t*>(tlsSlot + 0xBA0);
        rcx = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(imageBase()) + 0x128CC3D0);
    }
    // loc_66ea4f0: cmp r8,rdx / je 0x66EA509 / lea r9,[r8-0x10] /
    // cmp [r8-0x10],rcx / mov r8,r9 / jne 0x66EA4F0
    while (r8 != rdx) {
        r9 = r8 - 0x10;
        if (*reinterpret_cast<uintptr_t*>(r8 - 0x10) != rcx) {
            r8 = r9;
            continue;
        }
        break;
    }
    // 0x66ea502  add r9,8
    // 0x66ea506  mov rcx,r9
    // loc_66ea509: cmp [rcx],eax / je 0x66EA56E
    r9 += 8;
    rcx = r9;
    if (*reinterpret_cast<uintptr_t*>(rcx) == guardVal) {
        // skip stamping, fall through to loc_66ea56e
    } else {
        // 0x66ea50d  mov [rbp+0xD08],rbx
        // 0x66ea514  mov [rbp+0xD10],r14
        // 0x66ea51b  mov [rbp+0xD18],r15
        // 0x66ea522  mov byte ptr [rbp+0xD20],1
        *reinterpret_cast<uintptr_t*>(rbp + frame::kRegBSave) = rbx;
        *reinterpret_cast<uintptr_t*>(rbp + frame::kRegASave) = r14;
        *reinterpret_cast<uintptr_t*>(rbp + frame::kRegCSave) = r15;
        *reinterpret_cast<uint8_t*>(rbp + frame::kPhase0Flag) = 1;

        // 0x66ea529  add r15,0x30  call 0xA784C0  slot[0]=rsi slot[8]=0 slot[0x10]=1
        r15 += 0x30;
        rcx = r15;
        rax = reinterpret_cast<uintptr_t>(sub_a784c0(reinterpret_cast<void*>(rcx)));
        *reinterpret_cast<uintptr_t*>(rax) = rsi;
        *reinterpret_cast<uint8_t*>(rax + 8) = 0;
        *reinterpret_cast<uint8_t*>(rax + 0x10) = 1;

        // 0x66ea540  add r14,0x30  call 0xA784C0  slot[0]=rsi slot[8]=0 slot[0x10]=1
        r14 += 0x30;
        rcx = r14;
        rax = reinterpret_cast<uintptr_t>(sub_a784c0(reinterpret_cast<void*>(rcx)));
        *reinterpret_cast<uintptr_t*>(rax) = rsi;
        *reinterpret_cast<uint8_t*>(rax + 8) = 0;
        *reinterpret_cast<uint8_t*>(rax + 0x10) = 1;

        // 0x66ea557  add rbx,0x30  call 0xA784C0  slot[0]=rsi slot[8]=0 slot[0x10]=1
        rbx += 0x30;
        rcx = rbx;
        rax = reinterpret_cast<uintptr_t>(sub_a784c0(reinterpret_cast<void*>(rcx)));
        *reinterpret_cast<uintptr_t*>(rax) = rsi;
        *reinterpret_cast<uint8_t*>(rax + 8) = 0;
        *reinterpret_cast<uint8_t*>(rax + 0x10) = 1;
    }
    // loc_66ea56e:
    // ---- Phase 1: pass-kind predicates 0x66ea56e..0x66ea7fb ----
    // 0x66ea56e  movzx eax,byte ptr [r12+0xB8]
    // 0x66ea577  xor r15d,r15d
    // 0x66ea57a  mov [rbp+0x16B0],al
    // 0x66ea580  test al,al
    // 0x66ea582  jne short 0x66EA58F
    // 0x66ea584  mov rax,[rbp+0x16A8]
    // 0x66ea58b  mov r15d,[rax+0x70]
    // loc_66ea58f:
    uint8_t descB8 = *reinterpret_cast<uint8_t*>(r12 + layout::kDesc_B8);
    r15 = 0;                                      // xor r15d,r15d zeroes full 64-bit register
    *reinterpret_cast<uint8_t*>(rbp + frame::kDescB8Save) = descB8;
    if (descB8 != 0) {
        // skip mode load, r15 = 0
    } else {
        rax = *reinterpret_cast<uintptr_t*>(rbp + frame::kCtxSave);
        r15 = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(rax + layout::kCtx_70)); // mov r15d, mem zero-extends
    }
    // loc_66ea58f:
    // 0x66ea58f  mov rax,[r12+0x48]
    // 0x66ea594  mov rsi,[rax]
    rax = *reinterpret_cast<uintptr_t*>(r12 + layout::kDesc_48);
    rsi = *reinterpret_cast<uintptr_t*>(rax);
    // 0x66ea597  lea rax,[rsi-5]
    // 0x66ea59b  test rax,0xFFFFFFFFFFFFFFFB
    // 0x66ea5a1  sete [rbp+0x1388]
    *reinterpret_cast<uint8_t*>(rbp + frame::kFogA) =
        static_cast<uint8_t>(((rsi - 5) & 0xFFFFFFFFFFFFFFFBi64) == 0 ? 1 : 0);
    // 0x66ea5a8  mov r9,rsi
    // 0x66ea5ab  and r9,0xFFFFFFFFFFFFFFFE
    // 0x66ea5af  cmp r9,0xA
    // 0x66ea5b3  sete [rbp+0x1368]
    r9 = rsi;
    r9 &= 0xFFFFFFFFFFFFFFFBi64;
    *reinterpret_cast<uint8_t*>(rbp + frame::kIsAB) = static_cast<uint8_t>(r9 == 0xA ? 1 : 0);
    // 0x66ea5ba  cmp byte ptr [r12+0x50],0
    // 0x66ea5c0  mov [rbp+0x1690],r9
    // 0x66ea5c7  je short 0x66EA603
    *reinterpret_cast<uintptr_t*>(rbp + frame::kR9Save) = r9;
    if (*reinterpret_cast<uint8_t*>(r12 + layout::kDesc_50) != 0) {
        // desc[+0x50] != 0 branch:
        // 0x66ea5c9  cmp rsi,0xA
        // 0x66ea5cd  sete al
        // 0x66ea5d0  cmp r15d,2
        // 0x66ea5d4  setne cl
        // 0x66ea5d7  and cl,al
        // 0x66ea5d9  lea rax,[rsi-0xB]
        // 0x66ea5dd  cmp rax,2
        // 0x66ea5e1  setb al
        // 0x66ea5e4  cmp rsi,1
        // 0x66ea5e8  sete dl
        // 0x66ea5eb  or dl,al
        // 0x66ea5ed  or dl,cl
        // 0x66ea5ef  mov [rbp+0x16CF],dl
        {
            uint8_t al = (rsi == 0xA) ? 1 : 0;
            uint8_t cl = (static_cast<uint32_t>(r15) != 2) ? 1 : 0;
            cl &= al;
            al = (static_cast<uint64_t>(rsi - 0xB) < 2) ? 1 : 0;
            uint8_t dl = (rsi == 1) ? 1 : 0;
            dl |= al;
            dl |= cl;
            *reinterpret_cast<uint8_t*>(rbp + frame::kF16CF) = dl;
        }
        // 0x66ea5f5  mov dword ptr [rbp+0x1658],0
        *reinterpret_cast<uint32_t*>(rbp + frame::kF1658) = 0;
    } else {
        // loc_66ea603:
        // 0x66ea603  cmp rsi,9
        // 0x66ea607  sete al
        // 0x66ea60a  lea rcx,[rsi-7]
        // 0x66ea60e  cmp rcx,3
        // 0x66ea612  setb cl
        // 0x66ea615  cmp rsi,0xD
        // 0x66ea619  sete dl
        // 0x66ea61c  lea r8,[rsi-2]
        // 0x66ea620  cmp r8,3
        // 0x66ea624  setb r8b
        // 0x66ea628  or r8b,cl
        // 0x66ea62b  mov rcx,rsi
        // 0x66ea62e  sub rcx,0xF
        // 0x66ea632  sete dil
        // 0x66ea636  cmp rcx,2
        // 0x66ea63a  setb cl
        // 0x66ea63d  or cl,dl
        // 0x66ea63f  or cl,r8b
        // 0x66ea642  mov [rbp+0x1658],ecx
        {
            uint8_t al = (rsi == 9) ? 1 : 0;
            uintptr_t rcx_tmp = rsi - 7;
            uint8_t cl = (static_cast<uint64_t>(rcx_tmp) < 3) ? 1 : 0;
            uint8_t dl = (rsi == 0xD) ? 1 : 0;
            uintptr_t r8_tmp = rsi - 2;
            uint8_t r8b = (static_cast<uint64_t>(r8_tmp) < 3) ? 1 : 0;
            r8b |= cl;
            uint8_t dil = (rsi == 0xF) ? 1 : 0;
            rcx_tmp = rsi - 0xF;
            cl = (static_cast<uint64_t>(rcx_tmp) < 2) ? 1 : 0;
            cl |= dl;
            cl |= r8b;
            *reinterpret_cast<uint32_t*>(rbp + frame::kF1658) = static_cast<uint32_t>(cl);
        }
        // 0x66ea648  cmp r9,6
        // 0x66ea64c  sete cl
        // 0x66ea64f  or dil,al
        // 0x66ea652  or dil,cl
        // 0x66ea655  mov byte ptr [rbp+0x16CF],1
        {
            uint8_t cl = (r9 == 6) ? 1 : 0;
            uint8_t dil = ((rsi == 0xF) ? 1 : 0) | ((rsi == 9) ? 1 : 0) | cl;
            (void)dil;
            *reinterpret_cast<uint8_t*>(rbp + frame::kF16CF) = 1;
        }
    }
    // loc_66ea65c:
    // 0x66ea65c  movzx ebx,byte ptr [r12+0xE0]
    // 0x66ea665  mov rax,[rbp+0x16A8]
    // 0x66ea66c  movzx eax,byte ptr [rax+0x75]
    // 0x66ea670  mov [rbp+0x1688],al
    // 0x66ea676  mov r14,[r13+0x448]
    uint8_t ebx = *reinterpret_cast<uint8_t*>(r12 + layout::kDesc_E0);
    rax = *reinterpret_cast<uintptr_t*>(rbp + frame::kCtxSave);
    uint8_t f1688 = *reinterpret_cast<uint8_t*>(rax + layout::kCtx_75);
    *reinterpret_cast<uint8_t*>(rbp + frame::kF1688) = f1688;
    r14 = *reinterpret_cast<uintptr_t*>(r13 + layout::kBuilder_448);
    // 0x66ea67d  mov eax,[0x128767C8]
    // 0x66ea683  mov rcx,gs:[0x58]
    // 0x66ea68c  mov rax,[rcx+rax*8]
    // 0x66ea690  mov eax,[rax+4]
    {
        uint32_t tlsIndex = gameData<uint32_t>(0x128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        uintptr_t tlsSlot = *reinterpret_cast<uintptr_t*>(tlsBase + tlsIndex * 8);
        eax = *reinterpret_cast<uint32_t*>(tlsSlot + 4);
    }
    // 0x66ea696  test r14,r14
    // 0x66ea699  mov [rbp+0x16A0],r13
    // 0x66ea6a0  je short 0x66EA6F9
    *reinterpret_cast<uintptr_t*>(rbp + frame::kBuilderSave) = r13;
    if (r14 == 0) {
        // 0x66ea6f9  mov dword ptr [rbp+0x16D4],0  (only reached when r14==0)
        *reinterpret_cast<uint32_t*>(rbp + frame::kF16D4) = 0;
    } else {
        // 0x66ea6a2  add rsi,0xFFFFFFFFFFFFFFF2
        // 0x66ea6a6  cmp [0x129CFEAC],eax
        // 0x66ea6ac  jg 0x66F8160
        rsi += 0xFFFFFFFFFFFFFFF2i64;
        if (static_cast<int32_t>(gameData<uint32_t>(0x129CFEAC)) > static_cast<int32_t>(eax)) {
            return finish(0x66F8160);
        }
        // 0x66ea6b2  cmp rsi,3
        // 0x66ea6b6  setb al
        // 0x66ea6b9  and al,[r14+0x10]
        // 0x66ea6bd  mov [rbp+0x16D4],eax
        {
            uint8_t al = (static_cast<uint64_t>(rsi) < 3) ? 1 : 0;
            al &= *reinterpret_cast<uint8_t*>(r14 + 0x10);
            *reinterpret_cast<uint32_t*>(rbp + frame::kF16D4) = static_cast<uint32_t>(al);
        }
    }
    // 0x66ea703  mov rcx,[rbp+0x1690]
    // loc_66ea70a:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + frame::kR9Save);
loc_66ea70a:
    // 0x66ea70a  or bl,[rbp+0x1368]
    // 0x66ea710  sete r14b
    // 0x66ea714  mov [rbp+0x1698],r15d
    // 0x66ea71b  cmp r15d,1
    // 0x66ea71f  sete sil
    // 0x66ea723  xor r13d,r13d
    // 0x66ea726  cmp rcx,2
    // 0x66ea72a  sete r15b
    // 0x66ea72e  cmp byte ptr [r12+0xD8],3
    // 0x66ea737  sete [rbp+0x16D0]
    // 0x66ea73e  cmp [0x129F96D0],eax
    // 0x66ea744  mov [rbp+0x16C0],r12
    // 0x66ea74b  jg 0x66F6FBC
    ebx |= *reinterpret_cast<uint8_t*>(rbp + frame::kIsAB);
    r14b = (ebx == 0) ? 1 : 0;
    *reinterpret_cast<uint32_t*>(rbp + frame::kR15dSave) = static_cast<uint32_t>(r15);
    sil = (static_cast<uint32_t>(r15) == 1) ? 1 : 0;
    r13d = 0;
    r15b = (rcx == 2) ? 1 : 0;
    *reinterpret_cast<uint8_t*>(rbp + frame::kIsMode3) =
        static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(r12 + layout::kDesc_D8) == 3 ? 1 : 0);
    *reinterpret_cast<uintptr_t*>(rbp + frame::kDescSave) = r12;
    if (static_cast<int32_t>(gameData<uint32_t>(0x129F96D0)) > static_cast<int32_t>(eax)) {
        return finish(0x66F6FBC);
    }
    // loc_66ea751:
loc_66ea751:
    // 0x66ea751  and bl,sil
    // 0x66ea754  mov r13b,r15b
    // 0x66ea757  add r13d,r13d
    // 0x66ea75a  cmp byte ptr [rbp+0x1388],0
    // 0x66ea761  mov r15d,1
    // 0x66ea767  cmove r15,r13
    // 0x66ea76b  lea rax,[r15+3]
    // 0x66ea76f  cmp byte ptr [r12+0xE1],0
    // 0x66ea778  cmove rax,r15
    // 0x66ea77c  cmp byte ptr [rbp+0x1658],0
    // 0x66ea783  cmovne r15,rax
    // 0x66ea787  cmp qword ptr [rbp+0x1690],0xA
    // 0x66ea78f  cmove r15,rax
    ebx &= sil;
    r13b = r15b;
    r13d += r13d;  // r13d = r13b * 2
    uintptr_t r15_val = 1;
    if (*reinterpret_cast<uint8_t*>(rbp + frame::kFogA) == 0) {
        r15_val = r13d;
    }
    rax = r15_val + 3;
    if (*reinterpret_cast<uint8_t*>(r12 + layout::kDesc_E1) == 0) {
        rax = r15_val;
    }
    if (*reinterpret_cast<uint8_t*>(rbp + frame::kF1658) != 0) {
        r15_val = rax;
    }
    if (*reinterpret_cast<uintptr_t*>(rbp + frame::kR9Save) == 0xA) {
        r15_val = rax;
    }
    // 0x66ea793  mov rax,[rbp+0x16A8]
    // 0x66ea79a  cmp byte ptr [rax+0x74],0
    // 0x66ea79e  lea r13,[r15+6]
    // 0x66ea7a2  cmove r13,r15
    // 0x66ea7a6  test bl,bl
    // 0x66ea7a8  cmove r13,r15
    rax = *reinterpret_cast<uintptr_t*>(rbp + frame::kCtxSave);
    uintptr_t r13_val = r15_val + 6;
    if (*reinterpret_cast<uint8_t*>(rax + layout::kCtx_74) == 0) {
        r13_val = r15_val;
    }
    if (ebx == 0) {
        r13_val = r15_val;
    }
    // 0x66ea7ac  mov eax,[0x129F9918]
    // 0x66ea7b2  mov ecx,[0x128767C8]
    // 0x66ea7b8  mov rdx,gs:[0x58]
    // 0x66ea7c1  mov rcx,[rdx+rcx*8]
    // 0x66ea7c5  cmp eax,[rcx+4]
    // 0x66ea7cb  jg 0x66F7706
    eax = gameData<uint32_t>(0x129F9918);
    {
        uint32_t tlsIndex = gameData<uint32_t>(0x128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        uintptr_t tlsSlot = *reinterpret_cast<uintptr_t*>(tlsBase + tlsIndex * 8);
        if (static_cast<int32_t>(eax) >
            static_cast<int32_t>(*reinterpret_cast<int32_t*>(tlsSlot + 4))) {
            return finish(0x66F7706);
        }
    }
    // loc_66ea7d1:
loc_66ea7d1:
    // 0x66ea7d1  xor eax,eax
    // 0x66ea7d3  and sil,r14b
    // 0x66ea7d6  mov ecx,0xC
    // 0x66ea7db  cmove rcx,rax
    // 0x66ea7df  lea r14,[rcx+0x18]
    // 0x66ea7e3  test bl,bl
    // 0x66ea7e5  cmove r14,rcx
    eax = 0;
    sil &= r14b;
    uintptr_t rcx_val = 0xC;
    if (sil == 0) {
        rcx_val = 0;
    }
    r14 = rcx_val + 0x18;
    if (ebx == 0) {
        r14 = rcx_val;
    }
    // 0x66ea7e9  xorps xmm0,xmm0
    // 0x66ea7ec  movaps [rbp+0x12D0],xmm0
    *reinterpret_cast<uint64_t*>(rbp + frame::kXmm0Save) = 0;
    *reinterpret_cast<uint64_t*>(rbp + frame::kXmm0Save + 8) = 0;
    // 0x66ea7f3  mov rax,[r12+0x48]
    // 0x66ea7f8  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(r12 + layout::kDesc_48);
    rax = *reinterpret_cast<uintptr_t*>(rax);

    // End of chunk c00 at 0x66ea7fb. Fall through to next chunk.
    r13 = r13_val;   // repurposed from builder to cmove result
    r15 = r15_val;   // repurposed from regC to cmove result
    return finish(0x66ea7fb);
}

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function sub_66ea3d0.
LIFT_FN(sub_66ea3d0, "sub_66ea3d0", 0x66ea3d0, native::framebuilder::step_c00, nullptr);

// Verbatim instruction quotes for the chunk (liftcheck reads plain lines here).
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
#endif
