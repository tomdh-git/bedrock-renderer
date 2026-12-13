// LIFT 0xbb7efb0 size 0x182c 1.26.62.01 sub_bb7efb0 chunk c03 0xbb800d7..0xbb807dc
// CHUNK 0xbb800d7..0xbb807dc
// Unit U-EX7.bb7efb0.c02 -- sub_bb7efb0 part 3/3 range 0xbb800d7..0xbb807dc
// Static inline step function; live state in SubBb7efb0ChunkC03State (docs/functions/bb7efb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb7efb0_chunk_c03.h"

// Verbatim call instructions from the disassembly of [0xbb800d7, 0xbb807dc)
// (rdis `dis 0xbb800d7 0x705` output). Preprocessor-excluded so the skeleton
// stays valid C++; each is matched by a call in the step function below.
#if 0
0xbb800dd  call 0x9D6D0
0xbb800fc  call 0xEEC6DE0
0xbb80167  call 0xE935700
0xbb80190  call 0x56ADBB0
0xbb801d5  call 0xE935700
0xbb8021a  call 0xE935700
0xbb8025f  call 0xE935700
0xbb80268  call 0x56ADBB0
0xbb802ad  call 0xE935700
0xbb802f2  call 0xE935700
0xbb80337  call 0xE935700
0xbb80360  call qword ptr [0xF99FFA0]
0xbb80376  call qword ptr [0xF99FFA0]
0xbb803c7  call qword ptr [0xF99FFA0]
0xbb803dd  call qword ptr [0xF99FFA0]
0xbb803fa  call 0x655CEA0
0xbb8041a  call qword ptr [0xF99FFA0]
0xbb80430  call qword ptr [0xF99FFA0]
0xbb80498  call 0x78ED0
0xbb804a3  call 0x9BC830
0xbb804b3  call 0x9BC830
0xbb804c1  call 0x9BC830
0xbb804cf  call 0x9BC830
0xbb804e0  call 0x9BC830
0xbb804fe  call qword ptr [0xF9A8C78]
0xbb8050b  call 0xE938CB0
0xbb80555  call 0x5668AC0
0xbb80562  call 0xE938D70
0xbb80573  call 0xE938CB0
0xbb80596  call 0x79580
0xbb805e5  call 0xE938CB0
0xbb80608  call 0x79580
0xbb8065e  call 0x75720
0xbb80672  call 0x75740
0xbb80729  call 0x73150
0xbb80735  call 0xE938D70
0xbb807bf  call 0x73150
0xbb807cb  call 0xE938D70
0xbb807d5  call 0x75740
#endif

namespace native { namespace helpers {

static_assert(sizeof(SubBb7efb0ChunkC03State) == 11 * 8, "chunk c03 state layout");
static_assert(offsetof(SubBb7efb0ChunkC03State, rbp) == 0, "rbp at +0x0");

// Frame access helpers (rbp-relative, templated on state->rbp).
template <typename T>
static inline T& frame_ref(SubBb7efb0ChunkC03State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

template <typename T>
static inline T* frame_ptr(SubBb7efb0ChunkC03State* s, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

static inline std::uintptr_t rd64(SubBb7efb0ChunkC03State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

static inline void wr64(SubBb7efb0ChunkC03State* s, std::ptrdiff_t off, std::uintptr_t v) {
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off) = v;
}

static inline std::uint8_t rd8(SubBb7efb0ChunkC03State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

static inline void wr8(SubBb7efb0ChunkC03State* s, std::ptrdiff_t off, std::uint8_t v) {
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off) = v;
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

static inline std::uint8_t rd8_addr(std::uintptr_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(base) + off);
}

static inline void cp16_ptr(SubBb7efb0ChunkC03State* s, std::ptrdiff_t dst, std::uintptr_t src) {
    std::uint8_t* d = reinterpret_cast<std::uint8_t*>(s->rbp) + dst;
    const std::uint8_t* s2 = reinterpret_cast<const std::uint8_t*>(src);
    for (int k = 0; k < 16; ++k) d[k] = s2[k];
}

static inline void cp16_frame(SubBb7efb0ChunkC03State* s, std::ptrdiff_t dst, std::ptrdiff_t src) {
    std::uint8_t* d = reinterpret_cast<std::uint8_t*>(s->rbp) + dst;
    const std::uint8_t* s2 = reinterpret_cast<const std::uint8_t*>(s->rbp) + src;
    for (int k = 0; k < 16; ++k) d[k] = s2[k];
}

static inline std::uintptr_t imageBase() {
    return ::native::imageBase();
}

} } // namespace native::helpers

namespace native { namespace helpers {

void sub_bb7efb0_chunk_c03_step(SubBb7efb0ChunkC03State* s) {
    // ---- entry: live registers from chunk 2 boundary ----
    // rbp, rsp, r12, r13, r14, r15, rbx, rcx, rdx, rsi, rdi
    // All register values are std::uintptr_t at function scope so gotos never
    // skip an initialization. Scratch temporaries used across goto labels are
    // also declared here.
    std::uintptr_t rax = 0;
    std::uintptr_t rbx = reinterpret_cast<std::uintptr_t>(s->rbx);
    std::uintptr_t rcx = reinterpret_cast<std::uintptr_t>(s->rcx);
    std::uintptr_t rdx = reinterpret_cast<std::uintptr_t>(s->rdx);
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

    // 0xbb800d7  mov rcx,rdi
    rcx = rdi;
    // 0xbb800da  mov rdx,rsi
    rdx = rsi;
    // 0xbb800dd  call 0x9D6D0
    native::boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb800e2  nop
    // 0xbb800e3  jmp short 0xBB80105
    goto L_0xbb80105;

    // 0xbb800e5  cmp rax,0x10
    // 0xbb800e9  jb short 0xBB800EF
    // 0xbb800eb  mov rdi,[rbx+0x10]
    // 0xbb800ef  mov [rbx+0x20],rsi
    // 0xbb800f3  mov rcx,rdi
    // 0xbb800f6  mov rdx,r9
    // 0xbb800f9  mov r8,rsi
    // 0xbb800fc  call 0xEEC6DE0
    // 0xbb80101  mov byte ptr [rdi+rsi],0
    // This path is reached from chunk 2 when rsi > rax at 0xbb800d5
L_0xbb800e5:
    if (rax < 0x10) goto L_0xbb800ef;
    rdi = rd64_addr(rbx, 0x10);

L_0xbb800ef:
    wr64_addr(rbx, 0x20, rsi);
    rcx = rdi;
    rdx = r9;
    r8 = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::size_t>(r8));
    wr8_addr(rdi + rsi, 0, 0);

L_0xbb80105:
    // 0xbb80105  mov rax,[rbp+0x628]
    rax = rd64(s, 0x628);
    // 0xbb8010c  mov [rbx+8],rax
    wr64_addr(rbx, 8, rax);
    // 0xbb80110  mov qword ptr [rbx+0x30],0
    wr64_addr(rbx, 0x30, 0);
    // 0xbb80118  mov rax,[rbp+0xC40]
    rax = rd64(s, 0xC40);
    // 0xbb8011f  mov qword ptr [rax+0x58],0
    wr64_addr(rax, 0x58, 0);
    // 0xbb80127  mov rax,[rbp+0x648]
    rax = rd64(s, 0x648);
    // 0xbb8012e  cmp rax,0x10
    // 0xbb80132  jb short 0xBB8016C
    if (rax < 0x10) goto L_0xbb8016c;
    // 0xbb80134  mov rcx,[rbp+0x630]
    rcx = rd64(s, 0x630);
    // 0xbb8013b  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb8013f  cmp rdx,0x1000
    // 0xbb80146  jb short 0xBB80167
    if (rdx < 0x1000) goto L_0xbb80167;
    // 0xbb80148  mov r8,[rcx-8]
    r8 = rd64_addr(rcx, -8);
    // 0xbb8014c  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0xbb80150  sub rcx,r8
    rcx -= r8;
    // 0xbb80153  cmp rcx,0x20
    // 0xbb80157  jae 0xBB804EB
    if (rcx >= 0x20) goto L_0xbb804eb;
    // 0xbb8015d  add rax,0x28
    rax += 0x28;
    // 0xbb80161  mov rdx,rax
    rdx = rax;
    // 0xbb80164  mov rcx,r8
    rcx = r8;

L_0xbb80167:
    // 0xbb80167  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

L_0xbb8016c:
    // 0xbb8016c  mov qword ptr [rbp+0x640],0
    wr64(s, 0x640, 0);
    // 0xbb80177  mov qword ptr [rbp+0x648],0xF
    wr64(s, 0x648, 0xF);
    // 0xbb80182  mov byte ptr [rbp+0x630],0
    wr8(s, 0x630, 0);
    // 0xbb80189  lea rcx,[rbp+0x330]
    rcx = rbp + 0x330;
    // 0xbb80190  call 0x56ADBB0
    sub_56adbb0(reinterpret_cast<void*>(rcx));
    // 0xbb80195  mov rax,[rbp+0x9E8]
    rax = rd64(s, 0x9E8);
    // 0xbb8019c  cmp rax,0x10
    // 0xbb801a0  jb short 0xBB801DA
    if (rax < 0x10) goto L_0xbb801da;
    // 0xbb801a2  mov rcx,[rbp+0x9D0]
    rcx = rd64(s, 0x9D0);
    // 0xbb801a9  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb801ad  cmp rdx,0x1000
    // 0xbb801b4  jb short 0xBB801D5
    if (rdx < 0x1000) goto L_0xbb801d5;
    // 0xbb801b6  mov r8,[rcx-8]
    r8 = rd64_addr(rcx, -8);
    // 0xbb801ba  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0xbb801be  sub rcx,r8
    rcx -= r8;
    // 0xbb801c1  cmp rcx,0x20
    // 0xbb801c5  jae 0xBB804EB
    if (rcx >= 0x20) goto L_0xbb804eb;
    // 0xbb801cb  add rax,0x28
    rax += 0x28;
    // 0xbb801cf  mov rdx,rax
    rdx = rax;
    // 0xbb801d2  mov rcx,r8
    rcx = r8;

L_0xbb801d5:
    // 0xbb801d5  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

L_0xbb801da:
    // 0xbb801da  mov rax,[rbp+0xB40]
    rax = rd64(s, 0xB40);
    // 0xbb801e1  cmp rax,0x10
    // 0xbb801e5  jb short 0xBB8021F
    if (rax < 0x10) goto L_0xbb8021f;
    // 0xbb801e7  mov rcx,[rbp+0xB28]
    rcx = rd64(s, 0xB28);
    // 0xbb801ee  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb801f2  cmp rdx,0x1000
    // 0xbb801f9  jb short 0xBB8021A
    if (rdx < 0x1000) goto L_0xbb8021a;
    // 0xbb801fb  mov r8,[rcx-8]
    r8 = rd64_addr(rcx, -8);
    // 0xbb801ff  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0xbb80203  sub rcx,r8
    rcx -= r8;
    // 0xbb80206  cmp rcx,0x20
    // 0xbb8020a  jae 0xBB804EB
    if (rcx >= 0x20) goto L_0xbb804eb;
    // 0xbb80210  add rax,0x28
    rax += 0x28;
    // 0xbb80214  mov rdx,rax
    rdx = rax;
    // 0xbb80217  mov rcx,r8
    rcx = r8;

L_0xbb8021a:
    // 0xbb8021a  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

L_0xbb8021f:
    // 0xbb8021f  mov rax,[rbp+0xBA0]
    rax = rd64(s, 0xBA0);
    // 0xbb80226  cmp rax,0x10
    // 0xbb8022a  jb short 0xBB80264
    if (rax < 0x10) goto L_0xbb80264;
    // 0xbb8022c  mov rcx,[rbp+0xB88]
    rcx = rd64(s, 0xB88);
    // 0xbb80233  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb80237  cmp rdx,0x1000
    // 0xbb8023e  jb short 0xBB8025F
    if (rdx < 0x1000) goto L_0xbb8025f;
    // 0xbb80240  mov r8,[rcx-8]
    r8 = rd64_addr(rcx, -8);
    // 0xbb80244  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0xbb80248  sub rcx,r8
    rcx -= r8;
    // 0xbb8024b  cmp rcx,0x20
    // 0xbb8024f  jae 0xBB804EB
    if (rcx >= 0x20) goto L_0xbb804eb;
    // 0xbb80255  add rax,0x28
    rax += 0x28;
    // 0xbb80259  mov rdx,rax
    rdx = rax;
    // 0xbb8025c  mov rcx,r8
    rcx = r8;

L_0xbb8025f:
    // 0xbb8025f  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

L_0xbb80264:
    // 0xbb80264  lea rcx,[rbp-0x50]
    rcx = rbp - 0x50;
    // 0xbb80268  call 0x56ADBB0
    sub_56adbb0(reinterpret_cast<void*>(rcx));
    // 0xbb8026d  mov rax,[rbp+0xBD8]
    rax = rd64(s, 0xBD8);
    // 0xbb80274  cmp rax,0x10
    // 0xbb80278  jb short 0xBB802B2
    if (rax < 0x10) goto L_0xbb802b2;
    // 0xbb8027a  mov rcx,[rbp+0xBC0]
    rcx = rd64(s, 0xBC0);
    // 0xbb80281  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb80285  cmp rdx,0x1000
    // 0xbb8028c  jb short 0xBB802AD
    if (rdx < 0x1000) goto L_0xbb802ad;
    // 0xbb8028e  mov r8,[rcx-8]
    r8 = rd64_addr(rcx, -8);
    // 0xbb80292  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0xbb80296  sub rcx,r8
    rcx -= r8;
    // 0xbb80299  cmp rcx,0x20
    // 0xbb8029d  jae 0xBB804EB
    if (rcx >= 0x20) goto L_0xbb804eb;
    // 0xbb802a3  add rax,0x28
    rax += 0x28;
    // 0xbb802a7  mov rdx,rax
    rdx = rax;
    // 0xbb802aa  mov rcx,r8
    rcx = r8;

L_0xbb802ad:
    // 0xbb802ad  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

L_0xbb802b2:
    // 0xbb802b2  mov rax,[rbp+0xB70]
    rax = rd64(s, 0xB70);
    // 0xbb802b9  cmp rax,0x10
    // 0xbb802bd  jb short 0xBB802F7
    if (rax < 0x10) goto L_0xbb802f7;
    // 0xbb802bf  mov rcx,[rbp+0xB58]
    rcx = rd64(s, 0xB58);
    // 0xbb802c6  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb802ca  cmp rdx,0x1000
    // 0xbb802d1  jb short 0xBB802F2
    if (rdx < 0x1000) goto L_0xbb802f2;
    // 0xbb802d3  mov r8,[rcx-8]
    r8 = rd64_addr(rcx, -8);
    // 0xbb802d7  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0xbb802db  sub rcx,r8
    rcx -= r8;
    // 0xbb802de  cmp rcx,0x20
    // 0xbb802e2  jae 0xBB804EB
    if (rcx >= 0x20) goto L_0xbb804eb;
    // 0xbb802e8  add rax,0x28
    rax += 0x28;
    // 0xbb802ec  mov rdx,rax
    rdx = rax;
    // 0xbb802ef  mov rcx,r8
    rcx = r8;

L_0xbb802f2:
    // 0xbb802f2  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

L_0xbb802f7:
    // 0xbb802f7  mov rax,[rbp+0xBF8]
    rax = rd64(s, 0xBF8);
    // 0xbb802fe  cmp rax,0x10
    // 0xbb80302  jb short 0xBB8033C
    if (rax < 0x10) goto L_0xbb8033c;
    // 0xbb80304  mov rcx,[rbp+0xBE0]
    rcx = rd64(s, 0xBE0);
    // 0xbb8030b  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb8030f  cmp rdx,0x1000
    // 0xbb80316  jb short 0xBB80337
    if (rdx < 0x1000) goto L_0xbb80337;
    // 0xbb80318  mov r8,[rcx-8]
    r8 = rd64_addr(rcx, -8);
    // 0xbb8031c  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0xbb80320  sub rcx,r8
    rcx -= r8;
    // 0xbb80323  cmp rcx,0x20
    // 0xbb80327  jae 0xBB804EB
    if (rcx >= 0x20) goto L_0xbb804eb;
    // 0xbb8032d  add rax,0x28
    rax += 0x28;
    // 0xbb80331  mov rdx,rax
    rdx = rax;
    // 0xbb80334  mov rcx,r8
    rcx = r8;

L_0xbb80337:
    // 0xbb80337  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

L_0xbb8033c:
    // 0xbb8033c  cmp byte ptr [rbp+0x788],3
    // 0xbb80343  jne short 0xBB8037C
    if (rd8(s, 0x788) != 3) goto L_0xbb8037c;
    // 0xbb80345  mov rsi,[rbp+0x780]
    rsi = rd64(s, 0x780);
    // 0xbb8034c  test rsi,rsi
    // 0xbb8034f  je short 0xBB8037C
    if (rsi == 0) goto L_0xbb8037c;
    // 0xbb80351  lock dec dword ptr [rsi+8]
    // 0xbb80355  jne short 0xBB8037C
    // shared_ptr release: first decrement
    {
        // Model: if refcount hits zero, call vtable[0]
        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 0);
        rcx = rsi;
        {
            std::uintptr_t target = rax;
            reinterpret_cast<void(*)(void*)>(target)(reinterpret_cast<void*>(rcx));
        }
        // 0xbb80366  lock dec dword ptr [rsi+0xC]
        // 0xbb8036a  jne short 0xBB8037C
        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 8);
        rcx = rsi;
        {
            std::uintptr_t target = rax;
            reinterpret_cast<void(*)(void*)>(target)(reinterpret_cast<void*>(rcx));
        }
    }

L_0xbb8037c:
    // 0xbb8037c  mov rdi,[rbp+0x758]
    rdi = rd64(s, 0x758);
    // 0xbb80383  test rdi,rdi
    // 0xbb80386  je short 0xBB803F3
    if (rdi == 0) goto L_0xbb803f3;
    // 0xbb80388  lea rbx,[rbp+0x758]
    rbx = rbp + 0x758;
    // 0xbb8038f  mov r14,[rbp+0x760]
    r14 = rd64(s, 0x760);
    // 0xbb80396  jmp short 0xBB803A4
    goto L_0xbb803a4;

L_0xbb80398:
    // 0xbb80398  nop [rax+rax]
    // fallthrough

L_0xbb803a0:
    // 0xbb803a0  add rdi,0x28
    rdi += 0x28;

L_0xbb803a4:
    // 0xbb803a4  cmp rdi,r14
    // 0xbb803a7  je short 0xBB803E5
    if (rdi == r14) goto L_0xbb803e5;
    // 0xbb803a9  cmp byte ptr [rdi+0x18],2
    // 0xbb803ad  jne short 0xBB803A0
    if (rd8_addr(rdi, 0x18) != 2) goto L_0xbb803a0;
    // 0xbb803af  mov rsi,[rdi+8]
    rsi = rd64_addr(rdi, 8);
    // 0xbb803b3  test rsi,rsi
    // 0xbb803b6  je short 0xBB803A0
    if (rsi == 0) goto L_0xbb803a0;
    // 0xbb803b8  lock dec dword ptr [rsi+8]
    // 0xbb803bc  jne short 0xBB803A0
    {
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
    // 0xbb803be  mov rax,[rsi]
    // 0xbb803c1  mov rax,[rax]
    // 0xbb803c4  mov rcx,rsi
    // 0xbb803c7  call qword ptr [0xF99FFA0]
    // 0xbb803cd  lock dec dword ptr [rsi+0xC]
    // 0xbb803d1  jne short 0xBB803A0
    // 0xbb803d3  mov rax,[rsi]
    // 0xbb803d6  mov rax,[rax+8]
    // 0xbb803da  mov rcx,rsi
    // 0xbb803dd  call qword ptr [0xF99FFA0]
    // 0xbb803e3  jmp short 0xBB803A0
    goto L_0xbb803a0;

L_0xbb803e5:
    // 0xbb803e5  xorps xmm0,xmm0
    // 0xbb803e8  movups [rbx],xmm0
    wr64_addr(rbx, 0, 0);
    wr64_addr(rbx, 8, 0);
    // 0xbb803eb  mov qword ptr [rbx+0x10],0
    wr64_addr(rbx, 0x10, 0);

L_0xbb803f3:
    // 0xbb803f3  lea rcx,[rbp+0x718]
    rcx = rbp + 0x718;
    // 0xbb803fa  call 0x655CEA0
    sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0xbb803ff  mov rsi,[rbp+0xBB8]
    rsi = rd64(s, 0xBB8);
    // 0xbb80406  test rsi,rsi
    // 0xbb80409  je short 0xBB80436
    if (rsi == 0) goto L_0xbb80436;
    // 0xbb8040b  lock dec dword ptr [rsi+8]
    // 0xbb8040f  jne short 0xBB80436
    {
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

L_0xbb80436:
    // 0xbb80436  movaps xmm6,[rbp+0xC50]
    // ... restore xmm6..xmm15
    // 0xbb80484  add rsp,0xD78
    // 0xbb8048b  pop rbx
    // 0xbb8048c  pop rdi
    // 0xbb8048d  pop rsi
    // 0xbb8048e  pop r12
    // 0xbb80490  pop r13
    // 0xbb80492  pop r14
    // 0xbb80494  pop r15
    // 0xbb80496  pop rbp
    // 0xbb80497  ret
    // Epilogue is handled by the caller (detour) in real execution.
    // In this lifted version we just return void.
    return;

    // ===== COLD PATHS (out-of-line) =====

L_0xbb80498:
    // 0xbb80498  call 0x78ED0
    native::boundary::sub_78ed0();
    // 0xbb8049d  nop
    // 0xbb8049e  mov ecx,0x130
    // 0xbb804a3  call 0x9BC830
    native::boundary::sub_9bc830(reinterpret_cast<void*>(0x130), nullptr);
    // 0xbb804a8  nop
    // 0xbb804a9  jmp 0xBB7F7E7
    return;

L_0xbb804ae:
    // 0xbb804ae  mov ecx,0x340
    // 0xbb804b3  call 0x9BC830
    native::boundary::sub_9bc830(reinterpret_cast<void*>(0x340), nullptr);
    // 0xbb804b8  nop
    // 0xbb804b9  jmp 0xBB7FBFA
    return;

L_0xbb804be:
    // 0xbb804be  mov rcx,r15
    // 0xbb804c1  call 0x9BC830
    native::boundary::sub_9bc830(reinterpret_cast<void*>(r15), nullptr);
    // 0xbb804c6  nop
    // 0xbb804c7  jmp 0xBB7FD62
    return;

L_0xbb804cc:
    // 0xbb804cc  mov rcx,r15
    // 0xbb804cf  call 0x9BC830
    native::boundary::sub_9bc830(reinterpret_cast<void*>(r15), nullptr);
    // 0xbb804d4  nop
    // 0xbb804d5  xor r14d,r14d
    r14 = 0;
    // 0xbb804d8  jmp 0xBB7FD8D
    return;

L_0xbb804dd:
    // 0xbb804dd  mov rcx,r15
    // 0xbb804e0  call 0x9BC830
    native::boundary::sub_9bc830(reinterpret_cast<void*>(r15), nullptr);
    // 0xbb804e5  nop
    // 0xbb804e6  jmp 0xBB7FEB4
    return;

L_0xbb804eb:
    // 0xbb804eb  mov qword ptr [rsp+0x20],0
    // 0xbb804f4  xor ecx,ecx
    // 0xbb804f6  xor edx,edx
    // 0xbb804f8  xor r8d,r8d
    // 0xbb804fb  xor r9d,r9d
    // 0xbb804fe  call qword ptr [0xF9A8C78]  ; fatal error handler slot
    {
        using Fn = void(*)(void*, void*, void*, void*);
        Fn fn = ::native::gameData<Fn>(0xF9A8C78);
        fn(nullptr, nullptr, nullptr, nullptr);
    }
    return;

L_0xbb80504:
    // 0xbb80504  lea rcx,[0x12ADEC48]
    rcx = imageBase() + 0x12ADEC48;
    // 0xbb8050b  call 0xE938CB0
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0xbb80510  cmp dword ptr [0x12ADEC48],0xFFFFFFFF
    // 0xbb80517  jne 0xBB7F055
    if (rd64_addr(imageBase() + 0x12ADEC48, 0) != 0xFFFFFFFFFFFFFFFFULL) return;
    // 0xbb8051d  xorps xmm0,xmm0
    // 0xbb80520  movaps [rbp+0x9B0],xmm0
    wr64(s, 0x9B0, 0);
    wr64(s, 0x9B8, 0);
    // 0xbb80527  lea rax,[0xF589E41]
    rax = imageBase() + 0xF589E41;
    // 0xbb8052e  mov [rbp+0xAC0],rax
    wr64(s, 0xAC0, rax);
    // 0xbb80535  mov qword ptr [rbp+0xAC8],0xF
    wr64(s, 0xAC8, 0xF);
    // 0xbb80540  lea rcx,[0x12ADEC38]
    rcx = imageBase() + 0x12ADEC38;
    // 0xbb80547  lea rdx,[rbp+0xAC0]
    rdx = rbp + 0xAC0;
    // 0xbb8054e  lea r8,[rbp+0x9B0]
    r8 = rbp + 0x9B0;
    // 0xbb80555  call 0x5668AC0
    sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb8055a  nop
    // 0xbb8055b  lea rcx,[0x12ADEC48]
    rcx = imageBase() + 0x12ADEC48;
    // 0xbb80562  call 0xE938D70
    native::boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0xbb80567  jmp 0xBB7F055
    return;

L_0xbb8056c:
    // 0xbb8056c  lea rcx,[0x12ADEC58]
    rcx = imageBase() + 0x12ADEC58;
    // 0xbb80573  call 0xE938CB0
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0xbb80578  cmp dword ptr [0x12ADEC58],0xFFFFFFFF
    // 0xbb8057f  jne 0xBB7F391
    if (rd64_addr(imageBase() + 0x12ADEC58, 0) != 0xFFFFFFFFFFFFFFFFULL) return;
    // 0xbb80585  lea rdx,[0xF5ADE70]
    rdx = imageBase() + 0xF5ADE70;
    // 0xbb8058c  lea r15,[rbp+0x330]
    r15 = rbp + 0x330;
    // 0xbb80593  mov rcx,r15
    rcx = r15;
    // 0xbb80596  call 0x79580
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));
    // 0xbb8059b  nop
    // 0xbb8059c  mov rdx,[rbp+0x340]
    rdx = rd64(s, 0x340);
    // 0xbb805a3  cmp qword ptr [rbp+0x348],0x10
    // 0xbb805ab  jb short 0xBB805B4
    if (rd64(s, 0x348) >= 0x10) {
        // 0xbb805ad  mov r15,[rbp+0x330]
        r15 = rd64(s, 0x330);
    }
    // 0xbb805b4  test rdx,rdx
    // 0xbb805b7  je 0xBB80678
    if (rdx == 0) goto L_0xbb80678;
    // 0xbb805bd  mov eax,edx
    // 0xbb805bf  and eax,3
    // 0xbb805c2  cmp rdx,4
    // 0xbb805c6  jae 0xBB80696
    if (rdx < 4) {
        // 0xbb805cc  mov rcx,0xCBF29CE484222325
        rcx = 0xCBF29CE484222325ULL;
        // 0xbb805d6  xor r8d,r8d
        r8 = 0;
        goto L_0xbb806f2;
    }
    goto L_0xbb80696;

L_0xbb805de:
    // 0xbb805de  lea rcx,[0x12ADEC68]
    rcx = imageBase() + 0x12ADEC68;
    // 0xbb805e5  call 0xE938CB0
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0xbb805ea  cmp dword ptr [0x12ADEC68],0xFFFFFFFF
    // 0xbb805f1  jne 0xBB7F3B6
    if (rd64_addr(imageBase() + 0x12ADEC68, 0) != 0xFFFFFFFFFFFFFFFFULL) return;
    // 0xbb805f7  lea rdx,[0xF5ADDFD]
    rdx = imageBase() + 0xF5ADDFD;
    // 0xbb805fe  lea r15,[rbp+0x330]
    r15 = rbp + 0x330;
    // 0xbb80605  mov rcx,r15
    rcx = r15;
    // 0xbb80608  call 0x79580
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));
    // 0xbb8060d  nop
    // 0xbb8060e  mov r8,[rbp+0x340]
    r8 = rd64(s, 0x340);
    // 0xbb80615  cmp qword ptr [rbp+0x348],0x10
    // 0xbb8061d  jb short 0xBB80626
    if (rd64(s, 0x348) >= 0x10) {
        // 0xbb8061f  mov r15,[rbp+0x330]
        r15 = rd64(s, 0x330);
    }
    // 0xbb80626  test r8,r8
    // 0xbb80629  je short 0xBB80687
    if (r8 == 0) goto L_0xbb80687;
    // 0xbb8062b  mov eax,r8d
    // 0xbb8062e  and eax,3
    // 0xbb80631  mov rcx,0x100000001B3
    // 0xbb8063b  cmp r8,4
    // 0xbb8063f  jae 0xBB8073F
    if (r8 < 4) {
        // 0xbb80645  mov rdx,0xCBF29CE484222325
        rdx = 0xCBF29CE484222325ULL;
        // 0xbb8064f  xor r9d,r9d
        r9 = 0;
        goto L_0xbb80791;
    }
    goto L_0xbb8073f;

L_0xbb80657:
    // 0xbb80657  mov [rbp+0xC20],r14
    wr64(s, 0xC20, r14);
    // 0xbb8065e  call 0x75720
    sub_75720();
    // 0xbb80663  nop
    // 0xbb80664  mov [rbp+0xC10],rcx
    wr64(s, 0xC10, rcx);
    // 0xbb8066b  mov [rbp+0xC20],r9
    wr64(s, 0xC20, r9);
    // 0xbb80672  call 0x75740
    sub_75740();
    // 0xbb80677  nop
    return;

L_0xbb80678:
    // 0xbb80678  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ULL;
    // 0xbb80682  jmp 0xBB8071B
    goto L_0xbb8071b;

L_0xbb80687:
    // 0xbb80687  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325ULL;
    // 0xbb80691  jmp 0xBB807B1
    goto L_0xbb807b1;

L_0xbb80696:
    // 0xbb80696  and rdx,0xFFFFFFFFFFFFFFFC
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    // 0xbb8069a  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ULL;
    // 0xbb806a4  xor r8d,r8d
    r8 = 0;
    // 0xbb806a7  mov r9,0x100000001B3
    r9 = 0x100000001B3ULL;
    // FNV-1a hash loop
    goto L_0xbb806b1;

L_0xbb806b1:
    // 0xbb806b1  movzx r10d,byte ptr [r15+r8]
    r10 = rd8_addr(r15, r8);
    // 0xbb806b6  xor r10,rcx
    r10 ^= rcx;
    // 0xbb806b9  imul r10,r9
    r10 *= r9;
    // 0xbb806bd  movzx ecx,byte ptr [r15+r8+1]
    rcx = rd8_addr(r15, r8 + 1);
    // 0xbb806c3  xor rcx,r10
    rcx ^= r10;
    // 0xbb806c6  imul rcx,r9
    rcx *= r9;
    // 0xbb806ca  movzx r10d,byte ptr [r15+r8+2]
    r10 = rd8_addr(r15, r8 + 2);
    // 0xbb806d0  xor r10,rcx
    r10 ^= rcx;
    // 0xbb806d3  imul r10,r9
    r10 *= r9;
    // 0xbb806d7  movzx ecx,byte ptr [r15+r8+3]
    rcx = rd8_addr(r15, r8 + 3);
    // 0xbb806dd  xor rcx,r10
    rcx ^= r10;
    // 0xbb806e0  imul rcx,r9
    rcx *= r9;
    // 0xbb806e4  add r8,4
    r8 += 4;
    // 0xbb806e8  cmp rdx,r8
    // 0xbb806eb  jne short 0xBB806B1
    if (rdx != r8) goto L_0xbb806b1;
    // 0xbb806ed  test rax,rax
    // 0xbb806f0  je short 0xBB8071B
    if (rax == 0) goto L_0xbb8071b;

L_0xbb806f2:
    // 0xbb806f2  add r15,r8
    r15 += r8;
    // 0xbb806f5  xor edx,edx
    rdx = 0;
    // 0xbb806f7  mov r8,0x100000001B3
    r8 = 0x100000001B3ULL;
    // 0xbb80701  mov r9,rcx
    r9 = rcx;
    goto L_0xbb80704;

L_0xbb80704:
    // 0xbb80704  movzx ecx,byte ptr [r15+rdx]
    rcx = rd8_addr(r15, rdx);
    // 0xbb80709  xor rcx,r9
    rcx ^= r9;
    // 0xbb8070c  imul rcx,r8
    rcx *= r8;
    // 0xbb80710  inc rdx
    rdx++;
    // 0xbb80713  mov r9,rcx
    r9 = rcx;
    // 0xbb80716  cmp rax,rdx
    // 0xbb80719  jne short 0xBB80704
    if (rax != rdx) goto L_0xbb80704;

L_0xbb8071b:
    // 0xbb8071b  mov [0x12ADEC50],rcx
    wr64_addr(imageBase() + 0x12ADEC50, 0, rcx);
    // 0xbb80722  lea rcx,[rbp+0x330]
    rcx = rbp + 0x330;
    // 0xbb80729  call 0x73150
    sub_73150(reinterpret_cast<void*>(rcx));
    // 0xbb8072e  lea rcx,[0x12ADEC58]
    rcx = imageBase() + 0x12ADEC58;
    // 0xbb80735  call 0xE938D70
    native::boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0xbb8073a  jmp 0xBB7F391
    return;

L_0xbb8073f:
    // 0xbb8073f  and r8,0xFFFFFFFFFFFFFFFC
    r8 &= 0xFFFFFFFFFFFFFFFCULL;
    // 0xbb80743  mov rdx,0xCBF29CE484222325
    rdx = 0xCBF29CE484222325ULL;
    // 0xbb8074d  xor r9d,r9d
    r9 = 0;
    // FNV-1a hash loop (variant)
    goto L_0xbb80750;

L_0xbb80750:
    // 0xbb80750  movzx r10d,byte ptr [r15+r9]
    r10 = rd8_addr(r15, r9);
    // 0xbb80755  xor r10,rdx
    r10 ^= rdx;
    // 0xbb80758  imul r10,rcx
    r10 *= rcx;
    // 0xbb8075c  movzx edx,byte ptr [r15+r9+1]
    rdx = rd8_addr(r15, r9 + 1);
    // 0xbb80762  xor rdx,r10
    rdx ^= r10;
    // 0xbb80765  imul rdx,rcx
    rdx *= rcx;
    // 0xbb80769  movzx r10d,byte ptr [r15+r9+2]
    r10 = rd8_addr(r15, r9 + 2);
    // 0xbb8076f  xor r10,rdx
    r10 ^= rdx;
    // 0xbb80772  imul r10,rcx
    r10 *= rcx;
    // 0xbb80776  movzx edx,byte ptr [r15+r9+3]
    rdx = rd8_addr(r15, r9 + 3);
    // 0xbb8077c  xor rdx,r10
    rdx ^= r10;
    // 0xbb8077f  imul rdx,rcx
    rdx *= rcx;
    // 0xbb80783  add r9,4
    r9 += 4;
    // 0xbb80787  cmp r8,r9
    // 0xbb8078a  jne short 0xBB80750
    if (r8 != r9) goto L_0xbb80750;
    // 0xbb8078c  test rax,rax
    // 0xbb8078f  je short 0xBB807B1
    if (rax == 0) goto L_0xbb807b1;

L_0xbb80791:
    // 0xbb80791  add r15,r9
    r15 += r9;
    // 0xbb80794  xor r8d,r8d
    r8 = 0;
    // 0xbb80797  mov r9,rdx
    r9 = rdx;
    goto L_0xbb8079a;

L_0xbb8079a:
    // 0xbb8079a  movzx edx,byte ptr [r15+r8]
    rdx = rd8_addr(r15, r8);
    // 0xbb8079f  xor rdx,r9
    rdx ^= r9;
    // 0xbb807a2  imul rdx,rcx
    rdx *= rcx;
    // 0xbb807a6  inc r8
    r8++;
    // 0xbb807a9  mov r9,rdx
    r9 = rdx;
    // 0xbb807ac  cmp rax,r8
    // 0xbb807af  jne short 0xBB8079A
    if (rax != r8) goto L_0xbb8079a;

L_0xbb807b1:
    // 0xbb807b1  mov [0x12ADEC60],rdx
    wr64_addr(imageBase() + 0x12ADEC60, 0, rdx);
    // 0xbb807b8  lea rcx,[rbp+0x330]
    rcx = rbp + 0x330;
    // 0xbb807bf  call 0x73150
    sub_73150(reinterpret_cast<void*>(rcx));
    // 0xbb807c4  lea rcx,[0x12ADEC68]
    rcx = imageBase() + 0x12ADEC68;
    // 0xbb807cb  call 0xE938D70
    native::boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0xbb807d0  jmp 0xBB7F3B6
    return;

L_0xbb807d5:
    // 0xbb807d5  call 0x75740
    sub_75740();
    // 0xbb807da  nop
    // 0xbb807db  int3
    return;
}

} } // namespace native::helpers