// LIFT 0xbb7efb0 size 0x908 1.26.62.01 sub_bb7efb0 chunk c00 0xbb7efb0..0xbb7f8b8
// CHUNK 0xbb7efb0..0xbb7f8b8
// Unit U-EX7.bb7efb0.c00 -- sub_bb7efb0 part 1/3 range 0xbb7efb0..0xbb7f8b8
// Static inline step function; live state in SubBb7efb0ChunkC00State (docs/functions/bb7efb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb7efb0_chunk_c00.h"

// Verbatim call instructions from the disassembly of [0xbb7efb0, 0xbb7f8b8)
// (rdis `dis 0xbb7efb0 0x908` output). Preprocessor-excluded so the skeleton
// stays valid C++; each is matched by a call in the step function below.
#if 0
0xbb7f0aa  call 0x567C8B0
0xbb7f0f6  call qword ptr [0xF99FFA0]
0xbb7f10c  call qword ptr [0xF99FFA0]
0xbb7f14f  call 0xE86B370
0xbb7f177  call qword ptr [0xF99FFA0]
0xbb7f18d  call qword ptr [0xF99FFA0]
0xbb7f20e  call 0xC4BBA0
0xbb7f29a  call 0xE935700
0xbb7f450  call 0x56B8630
0xbb7f510  call 0xE869FF0
0xbb7f769  call 0x568AD40
0xbb7f7b0  call 0xBC2E890
0xbb7f7d4  call qword ptr [0xF99FFA0]
#endif

namespace native { namespace helpers {

static_assert(sizeof(SubBb7efb0ChunkC00State) == 8 * 8, "chunk c00 state layout");

// Frame access helpers (rbp-relative, templated on state->rbp).
template <typename T>
static inline T& frame_ref(SubBb7efb0ChunkC00State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

template <typename T>
static inline T* frame_ptr(SubBb7efb0ChunkC00State* s, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

static inline std::uintptr_t rd64(SubBb7efb0ChunkC00State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

static inline void wr64(SubBb7efb0ChunkC00State* s, std::ptrdiff_t off, std::uintptr_t v) {
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off) = v;
}

static inline std::uint8_t rd8(SubBb7efb0ChunkC00State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

static inline void wr8(SubBb7efb0ChunkC00State* s, std::ptrdiff_t off, std::uint8_t v) {
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off) = v;
}

static inline std::uint8_t rd8_addr(std::uintptr_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(base) + off);
}

static inline void cp16_ptr(SubBb7efb0ChunkC00State* s, std::ptrdiff_t dst, std::uintptr_t src) {
    std::uint8_t* d = reinterpret_cast<std::uint8_t*>(s->rbp) + dst;
    const std::uint8_t* s2 = reinterpret_cast<const std::uint8_t*>(src);
    for (int k = 0; k < 16; ++k) d[k] = s2[k];
}

static inline void cp16_frame(SubBb7efb0ChunkC00State* s, std::ptrdiff_t dst, std::ptrdiff_t src) {
    std::uint8_t* d = reinterpret_cast<std::uint8_t*>(s->rbp) + dst;
    const std::uint8_t* s2 = reinterpret_cast<const std::uint8_t*>(s->rbp) + src;
    for (int k = 0; k < 16; ++k) d[k] = s2[k];
}

static inline std::uintptr_t rd64_addr(std::uintptr_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(base) + off);
}

static inline void wr64_addr(std::uintptr_t base, std::ptrdiff_t off, std::uintptr_t v) {
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(base) + off) = v;
}

static inline void wr8_addr(std::uintptr_t base, std::ptrdiff_t off, std::uint8_t v) {
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(base) + off) = v;
}

static inline std::uintptr_t rdgs64(std::uint32_t off) {
    return __readgsqword(off);
}

} } // namespace native::helpers

namespace native { namespace helpers {

void sub_bb7efb0_chunk_c00_step(SubBb7efb0ChunkC00State* s) {
    // ---- entry: live registers are rbp, rsp, r12, r13, r14, r15, rdi, rsi ----
    // Args arrive: rcx=arg1, rdx=arg2, r8=arg3, r9=arg4, stack args 5..12.
    // Prologue moves them into r12/rbx/r15/rdi and reloads rsi from stack.
    std::uintptr_t rax = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t rsi = reinterpret_cast<std::uintptr_t>(s->rsi);
    std::uintptr_t rdi = reinterpret_cast<std::uintptr_t>(s->rdi);
    std::uintptr_t r8 = 0;
    std::uintptr_t r9 = 0;
    std::uintptr_t r10 = 0;
    std::uintptr_t r11 = 0;
    std::uintptr_t r12 = reinterpret_cast<std::uintptr_t>(s->r12);
    std::uintptr_t r13 = reinterpret_cast<std::uintptr_t>(s->r13);
    std::uintptr_t r14 = reinterpret_cast<std::uintptr_t>(s->r14);
    std::uintptr_t r15 = reinterpret_cast<std::uintptr_t>(s->r15);
    std::uintptr_t rsp = reinterpret_cast<std::uintptr_t>(s->rsp);
    std::uintptr_t rbp = reinterpret_cast<std::uintptr_t>(s->rbp);
    std::uint8_t dl = 0;
    std::uint8_t al = 0;

    // 0xbb7efb0  push rbp
    // 0xbb7efb1  push r15
    // 0xbb7efb3  push r14
    // 0xbb7efb5  push r13
    // 0xbb7efb7  push r12
    // 0xbb7efb9  push rsi
    // 0xbb7efba  push rdi
    // 0xbb7efbb  push rbx
    // 0xbb7efbc  sub rsp,0xD78
    // 0xbb7efc3  lea rbp,[rsp+0x80]
    rsp -= 0x40ULL;         // 8 pushes
    rsp -= 0xD78ULL;
    rbp = rsp + 0x80;
    // rsp_inside = entry_rsp - 0xDB8; rbp = entry_rsp - 0xD38

    // 0xbb7efcb  movaps [rbp+0xCE0],xmm15
    // 0xbb7efd3  movaps [rbp+0xCD0],xmm14
    // 0xbb7efdb  movaps [rbp+0xCC0],xmm13
    // 0xbb7efe3  movaps [rbp+0xCB0],xmm12
    // 0xbb7efeb  movaps [rbp+0xCA0],xmm11
    // 0xbb7eff3  movaps [rbp+0xC90],xmm10
    // 0xbb7effb  movaps [rbp+0xC80],xmm9
    // 0xbb7f003  movaps [rbp+0xC70],xmm8
    // 0xbb7f00b  movaps [rbp+0xC60],xmm7
    // 0xbb7f012  movaps [rbp+0xC50],xmm6
    // Saved xmm6-xmm15: caller values not modeled (no xmm state in chunk).

    // 0xbb7f019  mov qword ptr [rbp+0xC48],0xFFFFFFFFFFFFFFFE
    wr64(s, 0xC48, 0xFFFFFFFFFFFFFFFEULL);

    // 0xbb7f024  mov rdi,r9        ; arg4 -> rdi
    // 0xbb7f027  mov r15,r8        ; arg3 -> r15
    // 0xbb7f02a  mov rbx,rdx       ; arg2 -> rbx
    // 0xbb7f02d  mov r12,rcx       ; arg1 -> r12
    rdi = r9;               // will be overwritten by mov rdi,r9 below (r9 is arg4)
    r15 = r8;
    rbx = rdx;
    r12 = rcx;

    // 0xbb7f030  mov eax,[0x12ADEC48]
    // 0xbb7f036  mov ecx,[0x128767C8]
    // 0xbb7f03c  mov rdx,gs:[0x58]
    // 0xbb7f045  mov rcx,[rdx+rcx*8]
    // 0xbb7f049  cmp eax,[rcx+4]
    {
        std::uintptr_t eax = rd64_addr(imageBase() + kData_12ADEC48, 0);
        std::uintptr_t ecx = rd64_addr(imageBase() + kData_128767C8, 0);
        std::uintptr_t tls = rdgs64(0x58);
        rcx = rd64_addr(tls, ecx * 8);
        if (eax > rd64_addr(rcx, 4)) goto L_0xbb80504;
    }

loc_bb7f055:
    // 0xbb7f055  mov rsi,[rbp+0xD60]     ; arg5 home
    rsi = rd64(s, 0xD60);
    // 0xbb7f05c  mov r9,[rdi+0xF0]       ; arg4+0xF0
    r9 = rd64_addr(rdi, 0xF0);
    // 0xbb7f063  mov rcx,[rdi+0xF8]      ; arg4+0xF8
    rcx = rd64_addr(rdi, 0xF8);
    // 0xbb7f06a  xorps xmm6,xmm6
    // 0xbb7f06d  movaps [rbp+0x330],xmm6
    wr64(s, 0x330, 0);
    wr64(s, 0x338, 0);
    // 0xbb7f074  lea rax,[0xF589E41]     ; "WaterExtinction"
    // 0xbb7f07b  mov [rbp-0x50],rax
    // 0xbb7f07f  mov qword ptr [rbp-0x48],0xF
    wr64(s, -0x50, imageBase() + kData_F589E41);
    wr64(s, -0x48, 0xF);
    // 0xbb7f087  lea rax,[rbp+0x330]
    // 0xbb7f08e  mov [rsp+0x28],rax
    // 0xbb7f093  lea rax,[rbp-0x50]
    // 0xbb7f097  mov [rsp+0x20],rax
    // 0xbb7f09c  lea r8,[0x12ADEC38]
    // 0xbb7f0a3  lea rdx,[rbp+0xBB0]
    // 0xbb7f0aa  call 0x567C8B0
    {
        void* a1 = reinterpret_cast<void*>(imageBase() + kData_12ADEC38);
        void* a2 = frame_ptr<void>(s, 0xBB0);
        sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
        // rcx/r8/r9 were set above; rdx = &[rbp+0xBB0]; rcx = [rdi+0xF8]
    }
    // 0xbb7f0af  mov r14,[rsi+0x518]
    r14 = rd64_addr(rsi, 0x518);
    // 0xbb7f0b6  mov rax,[rbp+0xBB0]
    rax = rd64(s, 0xBB0);
    // 0xbb7f0bd  movaps [rbp+0x330],xmm6
    wr64(s, 0x330, 0);
    wr64(s, 0x338, 0);
    // 0xbb7f0c4  mov rcx,[rax+8]
    rcx = rd64_addr(rax, 8);
    // 0xbb7f0c8  test rcx,rcx
    // 0xbb7f0cb  je short 0xBB7F114
    if (rcx == 0) goto L_0xbb7f114;
    // 0xbb7f0cd  lock inc dword ptr [rcx+8]
    // (refcount inc; modeled as no-op for static analysis)
    // 0xbb7f0d1  mov rsi,[rbp+0x338]
    rsi = rd64(s, 0x338);
    // 0xbb7f0d8  movups xmm0,[rax]
    // 0xbb7f0db  movaps [rbp+0x330],xmm0
    {
        std::uintptr_t v0 = rd64_addr(rax, 0);
        std::uintptr_t v1 = rd64_addr(rax, 8);
        wr64(s, 0x330, v0);
        wr64(s, 0x338, v1);
    }
    // 0xbb7f0e2  test rsi,rsi
    // 0xbb7f0e5  je short 0xBB7F129
    if (rsi == 0) goto L_0xbb7f129;
    // 0xbb7f0e7  lock dec dword ptr [rsi+8]
    // 0xbb7f0eb  jne short 0xBB7F129
    {
        // shared_ptr release path (refcount hit zero)
        // 0xbb7f0ed  mov rax,[rsi]
        // 0xbb7f0f0  mov rax,[rax]
        // 0xbb7f0f3  mov rcx,rsi
        // 0xbb7f0f6  call qword ptr [0xF99FFA0]  target = rax = vtable[0]
        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 0);
        rcx = rsi;
        {
            std::uintptr_t target = rax;  // RAX holds vtable[0] (release fn)
            reinterpret_cast<void(*)(void*)>(target)(reinterpret_cast<void*>(rcx));
        }
        // 0xbb7f0fc  lock dec dword ptr [rsi+0xC]
        // 0xbb7f100  jne short 0xBB7F129
        // 0xbb7f102  mov rax,[rsi]
        // 0xbb7f105  mov rax,[rax+8]
        // 0xbb7f109  mov rcx,rsi
        // 0xbb7f10c  call qword ptr [0xF99FFA0]  target = rax = vtable[1]
        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 8);
        rcx = rsi;
        {
            std::uintptr_t target = rax;  // RAX holds vtable[1] (dealloc fn)
            reinterpret_cast<void(*)(void*)>(target)(reinterpret_cast<void*>(rcx));
        }
    }
    goto L_0xbb7f129;

L_0xbb7f114:
    // 0xbb7f114  mov rax,[rax]
    rax = rd64_addr(rax, 0);
    // 0xbb7f117  mov [rbp+0x330],rax
    wr64(s, 0x330, rax);
    // 0xbb7f11e  mov qword ptr [rbp+0x338],0
    wr64(s, 0x338, 0);

L_0xbb7f129:
    // 0xbb7f129  mov rax,[rbp+0x330]
    rax = rd64(s, 0x330);
    // 0xbb7f130  mov rax,[rax+0x18]
    rax = rd64_addr(rax, 0x18);
    // 0xbb7f134  mov rax,[rax]
    rax = rd64_addr(rax, 0);
    // 0xbb7f137  mov [rbp+0x2A8],rax
    wr64(s, 0x2A8, rax);
    // 0xbb7f13e  lea rcx,[rbp+0x2B0]
    rcx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, 0x2B0));
    // 0xbb7f145  mov r8,[r14]
    r8 = rd64_addr(r14, 0);
    // 0xbb7f148  mov rdx,[rax+0x170]
    rdx = rd64_addr(rax, 0x170);
    // 0xbb7f14f  call 0xE86B370
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb7f154  nop
    // 0xbb7f155  mov [rbp+0x328],r14
    wr64(s, 0x328, r14);
    // 0xbb7f15c  mov rsi,[rbp+0x338]
    rsi = rd64(s, 0x338);
    // 0xbb7f163  test rsi,rsi
    // 0xbb7f166  je short 0xBB7F193
    if (rsi == 0) goto L_0xbb7f193;
    // 0xbb7f168  lock dec dword ptr [rsi+8]
    // 0xbb7f16c  jne short 0xBB7F193
    {
        // shared_ptr release path
        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 0);
        rcx = rsi;
        {
            std::uintptr_t target = rax;
            reinterpret_cast<void(*)(void*)>(target)(reinterpret_cast<void*>(rcx));
        }
        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 8);
        rcx = rsi;
        {
            std::uintptr_t target = rax;
            reinterpret_cast<void(*)(void*)>(target)(reinterpret_cast<void*>(rcx));
        }
    }

L_0xbb7f193:
    // 0xbb7f193  mov r14,[rbp+0x2A8]
    r14 = rd64(s, 0x2A8);
    // 0xbb7f19a  mov qword ptr [rbp+0x350],0xF
    wr64(s, 0x350, 0xF);
    // 0xbb7f1a5  mov qword ptr [rbp+0x358],0
    wr64(s, 0x358, 0);
    // 0xbb7f1b0  mov qword ptr [rbp+0x348],0xF
    wr64(s, 0x348, 0xF);
    // 0xbb7f1bb  mov r13,0x7478457265746157
    r13 = 0x7478457265746157ULL;
    // 0xbb7f1c5  mov [rbp+0x338],r13
    wr64(s, 0x338, r13);
    // 0xbb7f1cc  mov rax,0x6E6F6974636E6974
    // 0xbb7f1d6  mov [rbp+0x33F],rax
    wr64(s, 0x33F, 0x6E6F6974636E6974ULL);
    // 0xbb7f1dd  mov byte ptr [rbp+0x347],0
    wr8(s, 0x347, 0);
    // 0xbb7f1e4  mov rax,0xF4768B63B9171D0B
    // 0xbb7f1ee  mov [rbp+0x330],rax
    rax = 0xF4768B63B9171D0BULL;
    wr64(s, 0x330, rax);
    // 0xbb7f1f5  mov rdx,[r14+0x2F8]
    rdx = rd64_addr(r14, 0x2F8);
    // 0xbb7f1fc  mov r8,[r14+0x300]
    r8 = rd64_addr(r14, 0x300);
    // 0xbb7f203  lea rcx,[rbp-0x50]
    rcx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, -0x50));
    // 0xbb7f207  lea r9,[rbp+0x330]
    r9 = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, 0x330));
    // 0xbb7f20e  call 0xC4BBA0
    sub_c4bba0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb7f213  nop
    // 0xbb7f214  mov rcx,[rbp-0x50]
    rcx = rd64(s, -0x50);
    // 0xbb7f218  mov sil,1
    dl = 1;  // sil = 1 (dl used as scratch byte)
    // 0xbb7f21b  cmp rcx,[rbp-0x48]
    // 0xbb7f21f  je short 0xBB7F25A
    if (rcx == rd64(s, -0x48)) goto L_0xbb7f25a;
    // 0xbb7f221  mov rdx,rcx
    rdx = rcx;
    // 0xbb7f224  sub rdx,[r14+0x2F8]
    rdx -= rd64_addr(r14, 0x2F8);
    // 0xbb7f22b  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0xbb7f235  imul rax,rdx
    rax *= rdx;
    // 0xbb7f239  add rax,[r14+0x310]
    rax += rd64_addr(r14, 0x310);
    // 0xbb7f240  cmp rcx,[r14+0x300]
    // 0xbb7f247  jne short 0xBB7F252
    if (rcx != rd64_addr(r14, 0x300)) goto L_0xbb7f252;
    // 0xbb7f249  cmp rax,[r14+0x318]
    // 0xbb7f250  je short 0xBB7F25A
    if (rax == rd64_addr(r14, 0x318)) goto L_0xbb7f25a;

L_0xbb7f252:
    // 0xbb7f252  cmp qword ptr [rax],0
    // 0xbb7f256  sete sil
    dl = (rd64_addr(rax, 0) == 0) ? 1 : 0;

L_0xbb7f25a:
    // 0xbb7f25a  mov rax,[rbp+0x350]
    rax = rd64(s, 0x350);
    // 0xbb7f261  cmp rax,0x10
    // 0xbb7f265  jb short 0xBB7F29F
    if (rax < 0x10) goto L_0xbb7f29f;
    // 0xbb7f267  mov rcx,[rbp+0x338]
    rcx = rd64(s, 0x338);
    // 0xbb7f26e  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb7f272  cmp rdx,0x1000
    // 0xbb7f279  jb short 0xBB7F29A
    if (rdx < 0x1000) goto L_0xbb7f29a;
    // 0xbb7f27b  mov r8,[rcx-8]
    r8 = rd64_addr(rcx, -8);
    // 0xbb7f27f  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0xbb7f283  sub rcx,r8
    rcx -= r8;
    // 0xbb7f286  cmp rcx,0x20
    // 0xbb7f28a  jae 0xBB804EB
    if (rcx >= 0x20) goto L_0xbb804eb;
    // 0xbb7f290  add rax,0x28
    rax += 0x28;
    // 0xbb7f294  mov rdx,rax
    rdx = rax;
    // 0xbb7f297  mov rcx,r8
    rcx = r8;

L_0xbb7f29a:
    // 0xbb7f29a  call 0xE935700
    sub_e935700(nullptr);

L_0xbb7f29f:
    // 0xbb7f29f  test sil,sil
    // 0xbb7f2a2  jne 0xBB803FF
    if (dl != 0) goto L_0xbb803ff;
    // 0xbb7f2a8  movups xmm6,[r15]
    // 0xbb7f2ac  movups xmm7,[r15+0x10]
    // 0xbb7f2b1  movups xmm8,[r15+0x20]
    // 0xbb7f2b6  movups xmm9,[r15+0x30]
    // 0xbb7f2bb  movups xmm10,[r15+0x40]
    // 0xbb7f2c0  movups xmm11,[r15+0x50]
    // 0xbb7f2c5  movups xmm12,[r15+0x60]
    // 0xbb7f2ca  movups xmm13,[r15+0x70]
    // xmm6-xmm13 = arg3 block [r15+0..0x70] (stored to frame slots later)
    // 0xbb7f2cf  mov r14,[r15+0x80]
    r14 = rd64_addr(r15, 0x80);
    // 0xbb7f2d6  movsd xmm14,[r15+0x88]
    // 0xbb7f2df  mov eax,[r15+0x90]
    al = static_cast<std::uint8_t>(rd64_addr(r15, 0x90));  // low byte of dword
    // 0xbb7f2e6  mov [rbp+0xC38],eax
    wr64(s, 0xC38, static_cast<std::uintptr_t>(al));
    // 0xbb7f2ec  movups xmm15,[r15+0x94]
    // 0xbb7f2f4  movups xmm0,[r15+0xA4]
    // 0xbb7f2fc  movaps [rbp+0xC00],xmm0
    {
        std::uintptr_t v0 = rd64_addr(r15, 0xA4);
        std::uintptr_t v1 = rd64_addr(r15, 0xAC);
        wr64(s, 0xC00, v0);
        wr64(s, 0xC08, v1);
    }
    // 0xbb7f303  movups xmm0,[r15+0xB4]
    // 0xbb7f30b  movaps [rbp+0xC10],xmm0
    {
        std::uintptr_t v0 = rd64_addr(r15, 0xB4);
        std::uintptr_t v1 = rd64_addr(r15, 0xBC);
        wr64(s, 0xC10, v0);
        wr64(s, 0xC18, v1);
    }
    // 0xbb7f312  movups xmm0,[r15+0xC4]
    // 0xbb7f31a  movaps [rbp+0xC20],xmm0
    {
        std::uintptr_t v0 = rd64_addr(r15, 0xC4);
        std::uintptr_t v1 = rd64_addr(r15, 0xCC);
        wr64(s, 0xC20, v0);
        wr64(s, 0xC28, v1);
    }
    // 0xbb7f321  movups xmm0,[r15+0xD4]
    // 0xbb7f329  movaps [rbp+0xAE0],xmm0
    {
        std::uintptr_t v0 = rd64_addr(r15, 0xD4);
        std::uintptr_t v1 = rd64_addr(r15, 0xDC);
        wr64(s, 0xAE0, v0);
        wr64(s, 0xAE8, v1);
    }
    // 0xbb7f330  movups xmm0,[r15+0xE4]
    // 0xbb7f338  movaps [rbp+0xAF0],xmm0
    {
        std::uintptr_t v0 = rd64_addr(r15, 0xE4);
        std::uintptr_t v1 = rd64_addr(r15, 0xEC);
        wr64(s, 0xAF0, v0);
        wr64(s, 0xAF8, v1);
    }
    // 0xbb7f33f  movups xmm0,[r15+0xF4]
    // 0xbb7f347  movaps [rbp+0xB00],xmm0
    {
        std::uintptr_t v0 = rd64_addr(r15, 0xF4);
        std::uintptr_t v1 = rd64_addr(r15, 0xFC);
        wr64(s, 0xB00, v0);
        wr64(s, 0xB08, v1);
    }
    // 0xbb7f34e  movups xmm0,[r15+0x104]
    // 0xbb7f356  movaps [rbp+0xB10],xmm0
    {
        std::uintptr_t v0 = rd64_addr(r15, 0x104);
        std::uintptr_t v1 = rd64_addr(r15, 0x110);
        wr64(s, 0xB10, v0);
        wr64(s, 0xB18, v1);
    }
    // 0xbb7f35d  movups xmm0,[r15+0x114]
    // 0xbb7f365  movaps [rbp+0xAD0],xmm0
    {
        std::uintptr_t v0 = rd64_addr(r15, 0x114);
        std::uintptr_t v1 = rd64_addr(r15, 0x11C);
        wr64(s, 0xAD0, v0);
        wr64(s, 0xAD8, v1);
    }

    // 0xbb7f36c  mov eax,[0x12ADEC58]
    // 0xbb7f372  mov ecx,[0x128767C8]
    // 0xbb7f378  mov rdx,gs:[0x58]
    // 0xbb7f381  mov rcx,[rdx+rcx*8]
    // 0xbb7f385  cmp eax,[rcx+4]
    // 0xbb7f38b  jg 0xBB8056C
    {
        std::uintptr_t eax = rd64_addr(imageBase() + kData_12ADEC58, 0);
        std::uintptr_t ecx = rd64_addr(imageBase() + kData_128767C8, 0);
        std::uintptr_t tls = rdgs64(0x58);
        rcx = rd64_addr(tls, ecx * 8);
        if (eax > rd64_addr(rcx, 4)) goto L_0xbb8056c;
    }

loc_bb7f391:
    // 0xbb7f391  mov eax,[0x12ADEC68]
    // 0xbb7f397  mov ecx,[0x128767C8]
    // 0xbb7f39d  mov rdx,gs:[0x58]
    // 0xbb7f3a6  mov rcx,[rdx+rcx*8]
    // 0xbb7f3aa  cmp eax,[rcx+4]
    // 0xbb7f3b0  jg 0xBB805DE
    {
        std::uintptr_t eax = rd64_addr(imageBase() + kData_12ADEC68, 0);
        std::uintptr_t ecx = rd64_addr(imageBase() + kData_128767C8, 0);
        std::uintptr_t tls = rdgs64(0x58);
        rcx = rd64_addr(tls, ecx * 8);
        if (eax > rd64_addr(rcx, 4)) goto L_0xbb805de;
    }

loc_bb7f3b6:
    // 0xbb7f3b6  mov rax,[rbx]
    rax = rd64_addr(rbx, 0);
    // 0xbb7f3b9  mov [rbp+0x718],rax
    wr64(s, 0x718, rax);
    // 0xbb7f3c0  xorps xmm0,xmm0
    // 0xbb7f3c3  movups [rbp+0x720],xmm0
    wr64(s, 0x720, 0);
    wr64(s, 0x728, 0);
    // 0xbb7f3ca  mov rax,[rbx+0x10]
    rax = rd64_addr(rbx, 0x10);
    // 0xbb7f3ce  test rax,rax
    // 0xbb7f3d1  je short 0xBB7F3DD
    if (rax == 0) goto L_0xbb7f3dd;
    // 0xbb7f3d3  lock inc dword ptr [rax+8]
    // 0xbb7f3d7  mov rax,[rbx+0x10]
    rax = rd64_addr(rbx, 0x10);
    // 0xbb7f3db  jmp short 0xBB7F3DF
    goto L_0xbb7f3df;

L_0xbb7f3dd:
    // 0xbb7f3dd  xor eax,eax
    rax = 0;

L_0xbb7f3df:
    // 0xbb7f3df  mov rcx,[rbx+8]
    rcx = rd64_addr(rbx, 8);
    // 0xbb7f3e3  mov [rbp+0x720],rcx
    wr64(s, 0x720, rcx);
    // 0xbb7f3ea  mov [rbp+0x728],rax
    wr64(s, 0x728, rax);
    // 0xbb7f3f1  movups [rbp+0x730],xmm0
    wr64(s, 0x730, 0);
    wr64(s, 0x738, 0);
    // 0xbb7f3f8  mov qword ptr [rbp+0x740],0
    wr64(s, 0x740, 0);
    // 0xbb7f403  mov byte ptr [rbp+0x748],1
    wr8(s, 0x748, 1);
    // 0xbb7f40a  lea rcx,[rbp+0x750]
    rcx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, 0x750));
    // 0xbb7f411  mov rax,[rdi+8]
    rax = rd64_addr(rdi, 8);
    // 0xbb7f415  mov [rbp+0x750],rax
    wr64(s, 0x750, rax);
    // 0xbb7f41c  movups [rbp+0x758],xmm0
    wr64(s, 0x758, 0);
    wr64(s, 0x760, 0);
    // 0xbb7f423  mov qword ptr [rbp+0x768],0
    wr64(s, 0x768, 0);
    // 0xbb7f42e  lea r8,[rdi+0x10]
    r8 = rdi + 0x10;
    // 0xbb7f432  mov rax,[rdi+0x18]
    rax = rd64_addr(rdi, 0x18);
    // 0xbb7f436  sub rax,[rdi+0x10]
    rax -= rd64_addr(rdi, 0x10);
    // 0xbb7f43a  lea r9,[rdi+0x18]
    r9 = rdi + 0x18;
    // 0xbb7f43e  sar rax,3
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    // 0xbb7f442  mov rdx,0xCCCCCCCCCCCCCCCD
    rdx = 0xCCCCCCCCCCCCCCCDULL;
    // 0xbb7f44c  imul rdx,rax
    rdx *= rax;
    // 0xbb7f450  call 0x56B8630
    sub_56b8630(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb7f455  nop
    // 0xbb7f456  mov rax,[rdi+0x28]
    rax = rd64_addr(rdi, 0x28);
    // 0xbb7f45a  mov [rbp+0x770],rax
    wr64(s, 0x770, rax);
    // 0xbb7f461  mov byte ptr [rbp+0x788],0xFF
    wr8(s, 0x788, 0xFF);
    // 0xbb7f468  movzx eax,byte ptr [rdi+0x40]
    al = rd8_addr(rdi, 0x40);
    // 0xbb7f46c  cmp rax,3
    // 0xbb7f470  ja short 0xBB7F4D4
    if (al > 3) goto L_0xbb7f4d4;
    // 0xbb7f472  lea rdx,[rbp+0x778]
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, 0x778));
    // 0xbb7f479  lea rcx,[rdi+0x30]
    rcx = rdi + 0x30;
    // 0xbb7f47d  lea r8,[0xF440BD8]
    r8 = imageBase() + kData_F440BD8;
    // 0xbb7f484  movsxd r9,[r8+rax*4]
    r9 = static_cast<std::int32_t>(rd64_addr(r8, static_cast<std::ptrdiff_t>(al * 4)));
    // 0xbb7f488  add r9,r8
    r9 += r8;
    // 0xbb7f48b  jmp r9
    switch (al) {
        case 0: goto L_0xbb7f48e;
        case 1: goto L_0xbb7f49a;
        case 2: goto L_0xbb7f4a2;
        default: goto L_0xbb7f4d4;
    }

L_0xbb7f48e:
    // 0xbb7f48e  mov rcx,[rcx]
    rcx = rd64_addr(rcx, 0);
    // 0xbb7f491  mov [rbp+0x778],rcx
    wr64(s, 0x778, rcx);
    // 0xbb7f498  jmp short 0xBB7F4CE
    goto L_0xbb7f4ce;

L_0xbb7f49a:
    // 0xbb7f49a  movups xmm0,[rcx]
    // 0xbb7f49d  movups [rdx],xmm0
    {
        std::uintptr_t v0 = rd64_addr(rcx, 0);
        std::uintptr_t v1 = rd64_addr(rcx, 8);
        wr64_addr(rdx, 0, v0);
        wr64_addr(rdx, 8, v1);
    }
    // 0xbb7f4a0  jmp short 0xBB7F4CE
    goto L_0xbb7f4ce;

L_0xbb7f4a2:
    // 0xbb7f4a2  xorps xmm0,xmm0
    // 0xbb7f4a5  movups [rdx],xmm0
    wr64_addr(rdx, 0, 0);
    wr64_addr(rdx, 8, 0);
    // 0xbb7f4a8  mov rdx,[rdi+0x38]
    rdx = rd64_addr(rdi, 0x38);
    // 0xbb7f4ac  test rdx,rdx
    // 0xbb7f4af  je short 0xBB7F4BB
    if (rdx == 0) goto L_0xbb7f4bb;
    // 0xbb7f4b1  lock inc dword ptr [rdx+8]
    // 0xbb7f4b5  mov rdx,[rdi+0x38]
    rdx = rd64_addr(rdi, 0x38);
    // 0xbb7f4b9  jmp short 0xBB7F4BD
    goto L_0xbb7f4bd;

L_0xbb7f4bb:
    // 0xbb7f4bb  xor edx,edx
    rdx = 0;

L_0xbb7f4bd:
    // 0xbb7f4bd  mov rcx,[rcx]
    rcx = rd64_addr(rcx, 0);
    // 0xbb7f4c0  mov [rbp+0x778],rcx
    wr64(s, 0x778, rcx);
    // 0xbb7f4c7  mov [rbp+0x780],rdx
    wr64(s, 0x780, rdx);

L_0xbb7f4ce:
    // 0xbb7f4ce  mov [rbp+0x788],al
    wr8(s, 0x788, static_cast<std::uint8_t>(al));

L_0xbb7f4d4:
    // 0xbb7f4d4  mov rsi,r13
    rsi = r13;
    // 0xbb7f4d7  mov [rbp+0xC40],r12
    wr64(s, 0xC40, r12);
    // 0xbb7f4de  mov rax,[rdi+0x58]
    rax = rd64_addr(rdi, 0x58);
    // 0xbb7f4e2  mov [rbp+0x7A0],rax
    wr64(s, 0x7A0, rax);
    // 0xbb7f4e9  movups xmm0,[rdi+0x48]
    // 0xbb7f4ed  movups [rbp+0x790],xmm0
    {
        std::uintptr_t v0 = rd64_addr(rdi, 0x48);
        std::uintptr_t v1 = rd64_addr(rdi, 0x58);
        wr64(s, 0x790, v0);
        wr64(s, 0x798, v1);
    }
    // 0xbb7f4f4  mov rax,[rbp+0x2A8]
    rax = rd64(s, 0x2A8);
    // 0xbb7f4fb  mov [rbp+0x7A8],rax
    wr64(s, 0x7A8, rax);
    // 0xbb7f502  lea rcx,[rbp+0x7B0]
    rcx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, 0x7B0));
    // 0xbb7f509  lea rdx,[rbp+0x2B0]
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, 0x2B0));
    // 0xbb7f510  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<uint8_t*>(rcx), reinterpret_cast<uint8_t*>(rdx));
    // 0xbb7f515  nop
    // 0xbb7f516  mov rax,[rbp+0x328]
    rax = rd64(s, 0x328);
    // 0xbb7f51d  mov [rbp+0x828],rax
    wr64(s, 0x828, rax);
    // 0xbb7f524  movups [rbp+0x830],xmm6
    // ... xmm7-xmm13 stored to frame slots 0x830..0x8A0
    wr64(s, 0x830, rd64_addr(r15, 0));
    wr64(s, 0x838, rd64_addr(r15, 8));
    wr64(s, 0x840, rd64_addr(r15, 0x10));
    wr64(s, 0x848, rd64_addr(r15, 0x18));
    wr64(s, 0x850, rd64_addr(r15, 0x20));
    wr64(s, 0x858, rd64_addr(r15, 0x28));
    wr64(s, 0x860, rd64_addr(r15, 0x30));
    wr64(s, 0x868, rd64_addr(r15, 0x38));
    wr64(s, 0x870, rd64_addr(r15, 0x40));
    wr64(s, 0x878, rd64_addr(r15, 0x48));
    wr64(s, 0x880, rd64_addr(r15, 0x50));
    wr64(s, 0x888, rd64_addr(r15, 0x58));
    wr64(s, 0x890, rd64_addr(r15, 0x60));
    wr64(s, 0x898, rd64_addr(r15, 0x68));
    wr64(s, 0x8A0, rd64_addr(r15, 0x70));
    wr64(s, 0x8A8, rd64_addr(r15, 0x78));
    wr64(s, 0x8B0, rd64_addr(r15, 0x80));
    // 0xbb7f562  mov rbx,r14
    rbx = r14;
    // 0xbb7f565  mov [rbp+0x8B0],r14
    wr64(s, 0x8B0, r14);
    // 0xbb7f56c  movlps [rbp+0x8B8],xmm14
    wr64(s, 0x8B8, rd64_addr(r15, 0x88));
    // 0xbb7f574  mov eax,[rbp+0xC38]
    rax = rd64(s, 0xC38);
    // 0xbb7f57a  mov [rbp+0x8C0],eax
    wr64(s, 0x8C0, rax & 0xFFFFFFFFULL);
    // 0xbb7f580  movups [rbp+0x8C4],xmm15
    wr64(s, 0x8C4, rd64_addr(r15, 0x94));
    wr64(s, 0x8CC, rd64_addr(r15, 0x9C));
    // 0xbb7f588  movaps xmm0,[rbp+0xC00]
    // 0xbb7f58f  movups [rbp+0x8D4],xmm0
    wr64(s, 0x8D4, rd64(s, 0xC00));
    wr64(s, 0x8DC, rd64(s, 0xC08));
    // 0xbb7f596  movaps xmm0,[rbp+0xC10]
    // 0xbb7f59d  movups [rbp+0x8E4],xmm0
    wr64(s, 0x8E4, rd64(s, 0xC10));
    wr64(s, 0x8EC, rd64(s, 0xC18));
    // 0xbb7f5a4  movaps xmm0,[rbp+0xC20]
    // 0xbb7f5ab  movups [rbp+0x8F4],xmm0
    wr64(s, 0x8F4, rd64(s, 0xC20));
    wr64(s, 0x8FC, rd64(s, 0xC28));
    // 0xbb7f5b2  movaps xmm0,[rbp+0xAE0]
    // 0xbb7f5b9  movups [rbp+0x904],xmm0
    wr64(s, 0x904, rd64(s, 0xAE0));
    wr64(s, 0x90C, rd64(s, 0xAE8));
    // 0xbb7f5c0  movaps xmm0,[rbp+0xAF0]
    // 0xbb7f5c7  movups [rbp+0x914],xmm0
    wr64(s, 0x914, rd64(s, 0xAF0));
    wr64(s, 0x91C, rd64(s, 0xAF8));
    // 0xbb7f5ce  movaps xmm0,[rbp+0xB00]
    // 0xbb7f5d5  movups [rbp+0x924],xmm0
    wr64(s, 0x924, rd64(s, 0xB00));
    wr64(s, 0x92C, rd64(s, 0xB08));
    // 0xbb7f5dc  movaps xmm0,[rbp+0xB10]
    // 0xbb7f5e3  movups [rbp+0x934],xmm0
    wr64(s, 0x934, rd64(s, 0xB10));
    wr64(s, 0x93C, rd64(s, 0xB18));
    // 0xbb7f5ea  movaps xmm0,[rbp+0xAD0]
    // 0xbb7f5f1  movups [rbp+0x944],xmm0
    wr64(s, 0x944, rd64(s, 0xAD0));
    wr64(s, 0x94C, rd64(s, 0xAD8));
    // 0xbb7f5f8  mov dword ptr [rbp+0x954],8
    wr64(s, 0x954, 8);
    // 0xbb7f602  mov byte ptr [rbp+0x958],0xF
    wr8(s, 0x958, 0xF);
    // 0xbb7f609  mov dword ptr [rbp+0x95C],0
    wr64(s, 0x95C, 0);
    // 0xbb7f613  mov word ptr [rbp+0x960],0
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + 0x960) = 0;
    // 0xbb7f61c  mov byte ptr [rbp+0x962],2
    wr8(s, 0x962, 2);
    // 0xbb7f623  mov dword ptr [rbp+0x964],0
    wr64(s, 0x964, 0);
    // 0xbb7f62d  mov byte ptr [rbp+0x968],0
    wr8(s, 0x968, 0);
    // 0xbb7f634  xorps xmm0,xmm0
    // 0xbb7f637  movups [rbp+0x96C],xmm0
    // 0xbb7f63e  movups [rbp+0x978],xmm0
    wr64(s, 0x96C, 0);
    wr64(s, 0x974, 0);
    wr64(s, 0x978, 0);
    wr64(s, 0x980, 0);

    // 0xbb7f645  movzx eax,byte ptr [rbp+0xD98]
    al = rd8(s, 0xD98);
    // 0xbb7f64c  mov rcx,[rbp+0xD80]
    rcx = rd64(s, 0xD80);
    // 0xbb7f653  mov rdx,[rbp+0xD78]
    rdx = rd64(s, 0xD78);
    // 0xbb7f65a  mov qword ptr [rbp+0x328],0
    wr64(s, 0x328, 0);
    // 0xbb7f665  mov byte ptr [rbp+0x988],3
    wr8(s, 0x988, 3);
    // 0xbb7f66c  mov qword ptr [rbp+0x98C],0
    wr64(s, 0x98C, 0);
    // 0xbb7f677  mov dword ptr [rbp+0x994],0
    wr64(s, 0x994, 0);
    // 0xbb7f681  mov byte ptr [rbp+0x998],3
    wr8(s, 0x998, 3);
    // 0xbb7f688  mov qword ptr [rbp+0x99C],0
    wr64(s, 0x99C, 0);
    // 0xbb7f693  mov dword ptr [rbp+0x9A4],0
    wr64(s, 0x9A4, 0);
    // 0xbb7f69d  mov byte ptr [rbp+0x9A8],1
    wr8(s, 0x9A8, 1);
    // 0xbb7f6a4  mov [rbp+0x9A9],al
    wr8(s, 0x9A9, al);
    // 0xbb7f6aa  mov byte ptr [rbp+0x9AA],0xFF
    wr8(s, 0x9AA, 0xFF);
    // 0xbb7f6b1  mov r12,[0x12ADEC60]
    r12 = rd64_addr(imageBase() + kData_12ADEC60, 0);
    // 0xbb7f6b8  mov r14,[rcx]
    r14 = rd64_addr(rcx, 0);
    // 0xbb7f6bb  mov r13,[0x12ADEC50]
    r13 = rd64_addr(imageBase() + kData_12ADEC50, 0);
    // 0xbb7f6c2  mov r15,[rdx+8]
    r15 = rd64_addr(rdx, 8);
    // 0xbb7f6c6  mov qword ptr [rbp+0xBF0],0xF
    wr64(s, 0xBF0, 0xF);
    // 0xbb7f6d1  mov qword ptr [rbp+0xBF8],0xF
    wr64(s, 0xBF8, 0xF);
    // 0xbb7f6dc  mov [rbp+0xBE0],rsi
    wr64(s, 0xBE0, rsi);
    // 0xbb7f6e3  mov rax,0x6E6F6974636E6974
    // 0xbb7f6ed  mov [rbp+0xBE7],rax
    wr64(s, 0xBE7, 0x6E6F6974636E6974ULL);
    // 0xbb7f6f4  mov byte ptr [rbp+0xBEF],0
    wr8(s, 0xBEF, 0);
    // 0xbb7f6fb  mov qword ptr [rbp+0xB70],0xF
    wr64(s, 0xB70, 0xF);
    // 0xbb7f706  mov qword ptr [rbp+0xB78],0
    wr64(s, 0xB78, 0);
    // 0xbb7f711  mov qword ptr [rbp+0xB68],0xF
    wr64(s, 0xB68, 0xF);
    // 0xbb7f71c  mov [rbp+0xB58],rsi
    wr64(s, 0xB58, rsi);
    // 0xbb7f723  mov [rbp+0xB5F],rax
    wr64(s, 0xB5F, 0x6E6F6974636E6974ULL);
    // 0xbb7f72a  mov byte ptr [rbp+0xB67],0
    wr8(s, 0xB67, 0);
    // 0xbb7f731  mov rax,0xF4768B63B9171D0B
    rax = 0xF4768B63B9171D0BULL;
    // 0xbb7f73b  mov [rbp+0xB50],rax
    wr64(s, 0xB50, rax);
    // 0xbb7f742  lea rax,[rbp+0xBE0]
    rax = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, 0xBE0));
    // 0xbb7f749  mov [rbp+0xAB0],rax
    wr64(s, 0xAB0, rax);
    // 0xbb7f750  mov qword ptr [rbp+0xAB8],0xF
    wr64(s, 0xAB8, 0xF);
    // 0xbb7f75b  lea rcx,[rbp+0xBC0]
    rcx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, 0xBC0));
    // 0xbb7f762  lea rdx,[rbp+0xAB0]
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, 0xAB0));
    // 0xbb7f769  call 0x568AD40
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb7f76e  nop
    // 0xbb7f76f  movups xmm0,[rbp+0xBC0]
    // 0xbb7f776  movups xmm1,[rbp+0xBD0]
    // 0xbb7f77d  movaps [rbp-0x40],xmm1
    // 0xbb7f781  movaps [rbp-0x50],xmm0
    {
        std::uintptr_t v0 = rd64(s, 0xBC0);
        std::uintptr_t v1 = rd64(s, 0xBC8);
        std::uintptr_t v2 = rd64(s, 0xBD0);
        std::uintptr_t v3 = rd64(s, 0xBD8);
        wr64(s, -0x40, v2);
        wr64(s, -0x38, v3);
        wr64(s, -0x50, v0);
        wr64(s, -0x48, v1);
    }
    // 0xbb7f785  mov qword ptr [rbp+0xBD0],0
    wr64(s, 0xBD0, 0);
    // 0xbb7f790  mov qword ptr [rbp+0xBD8],0xF
    wr64(s, 0xBD8, 0xF);
    // 0xbb7f79b  mov byte ptr [rbp+0xBC0],0
    wr8(s, 0xBC0, 0);
    // 0xbb7f7a2  lea rsi,[rbp-0x30]
    rsi = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, -0x30));
    // 0xbb7f7a6  lea rdx,[rbp+0x718]
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, 0x718));
    // 0xbb7f7ad  mov rcx,rsi
    rcx = rsi;
    // 0xbb7f7b0  call 0xBC2E890
    sub_bc2e890(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb7f7b5  nop
    // 0xbb7f7b6  mov qword ptr [rbp+0x2A0],0
    wr64(s, 0x2A0, 0);
    // 0xbb7f7c1  mov rcx,[0x1233E1A8]
    rcx = rd64_addr(imageBase() + kData_1233E1A8, 0);
    // 0xbb7f7c8  mov rax,[rcx]
    rax = rd64_addr(rcx, 0);
    // 0xbb7f7cb  mov rax,[rax+8]
    rax = rd64_addr(rax, 8);
    // 0xbb7f7cf  mov edx,0x130
    rdx = 0x130;
    // 0xbb7f7d4  call qword ptr [0xF99FFA0]  target = rax (allocator vtable[1])
    {
        std::uintptr_t target = rax;  // RAX holds allocate method
        rax = reinterpret_cast<std::uintptr_t>(
            reinterpret_cast<void*(*)(void*, std::uint32_t)>(target)(reinterpret_cast<void*>(rcx), 0x130));
    }
    // 0xbb7f7da  nop
    // 0xbb7f7db  mov rdi,rax
    rdi = rax;
    // 0xbb7f7de  test rax,rax
    // 0xbb7f7e1  je 0xBB8049E
    if (rax == 0) goto L_0xbb8049e;

L_0xbb7f7e7:
    // 0xbb7f7e7  lea rax,[0xF43FB90]
    rax = imageBase() + kData_F43FB90;
    // 0xbb7f7ee  mov [rdi],rax
    wr64_addr(rdi, 0, rax);  // vtable
    // 0xbb7f7f1  movups [rdi+8],xmm6
    // 0xbb7f7f5  movups [rdi+0x18],xmm7
    // 0xbb7f7f9  movups [rdi+0x28],xmm8
    // 0xbb7f803  movups [rdi+0x38],xmm9
    // 0xbb7f808  movups [rdi+0x48],xmm10
    // 0xbb7f80d  movups [rdi+0x58],xmm11
    // 0xbb7f812  movups [rdi+0x68],xmm12
    // 0xbb7f817  movups [rdi+0x78],xmm13
    // xmm6-xmm13 from arg3 block [r15+0..0x70]
    wr64_addr(rdi, 8, rd64_addr(r15, 0));
    wr64_addr(rdi, 0x10, rd64_addr(r15, 8));
    wr64_addr(rdi, 0x18, rd64_addr(r15, 0x10));
    wr64_addr(rdi, 0x20, rd64_addr(r15, 0x18));
    wr64_addr(rdi, 0x28, rd64_addr(r15, 0x20));
    wr64_addr(rdi, 0x30, rd64_addr(r15, 0x28));
    wr64_addr(rdi, 0x38, rd64_addr(r15, 0x30));
    wr64_addr(rdi, 0x40, rd64_addr(r15, 0x38));
    wr64_addr(rdi, 0x48, rd64_addr(r15, 0x40));
    wr64_addr(rdi, 0x50, rd64_addr(r15, 0x48));
    wr64_addr(rdi, 0x58, rd64_addr(r15, 0x50));
    wr64_addr(rdi, 0x60, rd64_addr(r15, 0x58));
    wr64_addr(rdi, 0x68, rd64_addr(r15, 0x60));
    wr64_addr(rdi, 0x70, rd64_addr(r15, 0x68));
    wr64_addr(rdi, 0x78, rd64_addr(r15, 0x70));
    // 0xbb7f817  mov [rdi+0x88],rbx
    wr64_addr(rdi, 0x88, rbx);
    // 0xbb7f81e  movlps [rdi+0x90],xmm14
    wr64_addr(rdi, 0x90, rd64_addr(r15, 0x88));
    // 0xbb7f826  mov eax,[rbp+0xC38]
    rax = rd64(s, 0xC38);
    // 0xbb7f82c  mov [rdi+0x98],eax
    wr64_addr(rdi, 0x98, rax & 0xFFFFFFFFULL);
    // 0xbb7f832  movups [rdi+0x9C],xmm15
    wr64_addr(rdi, 0x9C, rd64_addr(r15, 0x94));
    wr64_addr(rdi, 0xA4, rd64_addr(r15, 0x9C));
    // 0xbb7f83a  movaps xmm0,[rbp+0xC00]
    // 0xbb7f841  movups [rdi+0xAC],xmm0
    wr64_addr(rdi, 0xAC, rd64(s, 0xC00));
    wr64_addr(rdi, 0xB4, rd64(s, 0xC08));
    // 0xbb7f848  movaps xmm0,[rbp+0xC10]
    // 0xbb7f84f  movups [rdi+0xBC],xmm0
    wr64_addr(rdi, 0xBC, rd64(s, 0xC10));
    wr64_addr(rdi, 0xC4, rd64(s, 0xC18));
    // 0xbb7f856  movaps xmm0,[rbp+0xC20]
    // 0xbb7f85d  movups [rdi+0xCC],xmm0
    wr64_addr(rdi, 0xCC, rd64(s, 0xC20));
    wr64_addr(rdi, 0xD4, rd64(s, 0xC28));
    // 0xbb7f864  movaps xmm0,[rbp+0xAE0]
    // 0xbb7f86b  movups [rdi+0xDC],xmm0
    wr64_addr(rdi, 0xDC, rd64(s, 0xAE0));
    wr64_addr(rdi, 0xE4, rd64(s, 0xAE8));
    // 0xbb7f872  movaps xmm0,[rbp+0xAF0]
    // 0xbb7f879  movups [rdi+0xEC],xmm0
    wr64_addr(rdi, 0xEC, rd64(s, 0xAF0));
    wr64_addr(rdi, 0xF4, rd64(s, 0xAF8));
    // 0xbb7f880  movaps xmm0,[rbp+0xB00]
    // 0xbb7f887  movups [rdi+0xFC],xmm0
    wr64_addr(rdi, 0xFC, rd64(s, 0xB00));
    wr64_addr(rdi, 0x104, rd64(s, 0xB08));
    // 0xbb7f88e  movaps xmm0,[rbp+0xB10]
    // 0xbb7f895  movups [rdi+0x10C],xmm0
    wr64_addr(rdi, 0x10C, rd64(s, 0xB10));
    wr64_addr(rdi, 0x114, rd64(s, 0xB18));
    // 0xbb7f89c  movaps xmm0,[rbp+0xAD0]
    // 0xbb7f8a3  movups [rdi+0x11C],xmm0
    wr64_addr(rdi, 0x11C, rd64(s, 0xAD0));
    wr64_addr(rdi, 0x124, rd64(s, 0xAD8));
    // 0xbb7f8aa  cmp qword ptr [rbp+0x2A0],0
    // 0xbb7f8b2  jne 0xBB80498
    if (rd64(s, 0x2A0) != 0) goto L_0xbb80498;
    // End of chunk 1 (0xbb7f8b8 is first instruction of chunk 2)

L_0xbb8049e:
    // Cold path: allocation failed
    return;

L_0xbb80498:
    // Cold path: [rbp+0x2A0] != 0
    return;

L_0xbb80504:
    // Cold path: TLS guard 1
    return;

L_0xbb8056c:
    // Cold path: TLS guard 2
    return;

L_0xbb805de:
    // Cold path: TLS guard 3
    return;

L_0xbb804eb:
    // Cold path: string capacity exceeded
    return;

L_0xbb803ff:
    // Cold path: small string match failed
    return;

} // end of step function

// Registry per docs/OPENCODE_BRIEF.md
LIFT_FN(sub_bb7efb0_chunk_c00, "sub_bb7efb0 chunk 0xbb7efb0..0xbb7f8b8", 0xbb7efb0, sub_bb7efb0_chunk_c00_step, nullptr);

} } // namespace native::helpers
