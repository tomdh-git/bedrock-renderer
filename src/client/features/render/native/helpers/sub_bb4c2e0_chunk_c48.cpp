// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c48 (49/101)
// CHUNK 0xbb59254..0xbb5aa54
// Unit U-EX7.bb4c2e0.c48 -- sub_bb4c2e0 part 49/101 range 0xbb59254..0xbb5aa54
#include "sub_bb4c2e0_chunk_c48.h"

#if 0
0xbb5930a  call qword ptr [0xF99FFA0]
0xbb59335  call qword ptr [0xF99FFA0]
0xbb593e4  call 0xA78940
0xbb59419  call qword ptr [0xF99FFA0]
0xbb5942f  call qword ptr [0xF99FFA0]
0xbb5957e  call 0x56894C0
0xbb595fd  call 0xA78940
0xbb59637  call qword ptr [0xF99FFA0]
0xbb59655  call qword ptr [0xF99FFA0]
0xbb59683  call 0xEEC6DE0
0xbb596ed  call 0x5689800
0xbb59723  call 0xA78940
0xbb59756  call qword ptr [0xF99FFA0]
0xbb5976d  call qword ptr [0xF99FFA0]
0xbb597b3  call 0x76A8A0
0xbb5982f  call 0x655CEA0
0xbb59949  call 0xA78940
0xbb5997c  call qword ptr [0xF99FFA0]
0xbb59993  call qword ptr [0xF99FFA0]
0xbb599d0  call 0xEEC6DE0
0xbb59c1a  call 0x9D6D0
0xbb59c44  call 0xEEC6DE0
0xbb59cf6  call qword ptr [0xF99FFA0]
0xbb59d27  call qword ptr [0xF99FFA0]
0xbb59d58  call 0xEEC6EC0
0xbb59dbe  call 0xE935700
0xbb5a0d0  call 0x76A8A0
0xbb5a4ae  call qword ptr [0xF99FFA0]
0xbb5a4e2  call qword ptr [0xF99FFA0]
0xbb5a56e  call 0x56A01F0
0xbb5a5b4  call 0xE935700
0xbb5a5f6  call qword ptr [0xF99FFA0]
0xbb5a647  call 0xE935700
0xbb5a68f  call 0x655CEA0
0xbb5a6d4  call 0xE935700
0xbb5a736  call 0xE935700
0xbb5a7a0  call qword ptr [0xF99FFA0]
0xbb5a7f1  call 0xE935700
0xbb5a835  call 0x655CEA0
0xbb5a881  call 0xE935700
0xbb5a8e3  call 0xE935700
0xbb5a928  call 0xE935700
0xbb5a982  call 0x9BC830
0xbb5a990  call 0x9BC830
0xbb5a9e4  call 0xE935700
0xbb5aa26  call qword ptr [0xF99FFA0]
#endif

namespace native { namespace helpers {

// Release pattern: lock dec [ptr+8]; if zero call g_sub_eea6040; then lock dec [ptr+0xC]; if zero call g_sub_eea6040
static inline void release_ref(std::uintptr_t ptr) {
    if (ptr == 0) return;
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(ptr + 8)) != 0) return;
    std::uintptr_t vt = *reinterpret_cast<std::uintptr_t*>(ptr);
    g_sub_eea6040(reinterpret_cast<void*>(vt), 0);
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(ptr + 0xC)) != 0) return;
    vt = *reinterpret_cast<std::uintptr_t*>(ptr);
    g_sub_eea6040(reinterpret_cast<void*>(vt), 0);
}

// Large-block free helper: size>=0x1000 reads h=*(u64*)(p-8), checks (p-8)-h<0x20,
// then calls free with (h, size+0x27); small path passes (p, size).
static inline void free_block(void* p, std::size_t size) {
    if (size < 0x1000) { sub_e935700(p, size); return; }
    std::uintptr_t pp = reinterpret_cast<std::uintptr_t>(p);
    std::uintptr_t h = *reinterpret_cast<std::uintptr_t*>(pp - 8);
    std::uintptr_t hdr = pp - 8 - h;
    if (hdr >= 0x20) { sub_bb5da6d(reinterpret_cast<void*>(h), size + 0x27); return; }
    sub_e935700(reinterpret_cast<void*>(pp + 0x28), pp + 0x28);
}

#define RBP(s) ((s).rbp)
#define SLOT8(off) *reinterpret_cast<std::uintptr_t*>(RBP(s) + (off))
#define SLOT4(off) *reinterpret_cast<std::uint32_t*>(RBP(s) + (off))
#define SLOT1(off) *reinterpret_cast<std::uint8_t*>(RBP(s) + (off))
#define SLOT16(off) *reinterpret_cast<__m128*>(RBP(s) + (off))
#define ADDR(off) (RBP(s) + (off))

static inline void sub_bb4c2e0_chunk_c48_step(ChunkState_bb4c2e0_c48& s) {
    std::uintptr_t rax = s.rax, rbx = s.rbx, rcx = s.rcx, rdx = s.rdx;
    std::uintptr_t rsi = s.rsi, rdi = s.rdi, r8 = s.r8, r9 = s.r9;
    std::uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    __m128 xmm0 = s.xmm0, xmm1 = s.xmm1, xmm2 = s.xmm2, xmm3 = s.xmm3, xmm6 = s.xmm6;
    std::uint32_t rflags = s.rflags;
    std::uint8_t dl = 0, al8 = 0, al9 = 0, cl9 = 0;
    std::uintptr_t str_cap = 0;
    std::uint32_t eax32 = 0;
    const std::uintptr_t mulc = 0x8F5C28F5C28F5C29;

    // 0xbb59254..0xbb59298
    // loc_bb59254:
    rax = r13 + 0x240;
    rsi = SLOT8(0x270);
    rcx = kC48DataF43F420;
    SLOT8(0x8F0) = rcx;
    SLOT8(0x8F8) = rax;
    rax = reinterpret_cast<std::uintptr_t>(ADDR(0x8F0));
    SLOT8(0x928) = rax;
    rdi = *reinterpret_cast<std::uintptr_t*>(rsi + 0xA10);
    rsi += 0xA10;
    if (rdi != rsi) goto loc_bb592ac;
    s.exit_code = 2;  // jmp 0xBB59240 (chunk c47 second entry)
    goto writeback;

loc_bb592a0:
    // 0xbb592a0..0xbb592a6
    rdi = *reinterpret_cast<std::uintptr_t*>(rdi);
    if (rdi == rsi) goto loc_bb5aa02;
    goto loc_bb592ac;

loc_bb592ac:
    // 0xbb592ac..0xbb592c0
    rbx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x10);
    r14 = *reinterpret_cast<std::uintptr_t*>(rdi + 0x18);
    if (rbx == r14) goto loc_bb592a0;
    r15 = rdi + 0x28;
    goto loc_bb592cc;

loc_bb592c0:
    // 0xbb592c0..0xbb592cc
    rbx += 0xC8;
    if (rbx == r14) goto loc_bb592a0;

loc_bb592cc:
    // 0xbb592cc..0xbb5933b
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(rbx);
        eax = ~eax;
        if ((eax & 0x80002) != 0) goto loc_bb592c0;
    }
    rax = *reinterpret_cast<std::uintptr_t*>(rbx + 8);
    if ((rax & 0x800) == 0) goto loc_bb592c0;

    rcx = SLOT8(0x928);
    if (rcx == 0) goto loc_bb5933b;
    SLOT8(0x340) = rbx;
    SLOT8(0x348) = r15;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    rdx = reinterpret_cast<std::uintptr_t>(ADDR(0x340));
    // 0xbb5930a  call qword ptr [0xF99FFA0]
    if ((g_sub_eea6040(reinterpret_cast<void*>(rcx), rdx) & 1u) == 0) goto loc_bb592c0;
    rcx = SLOT8(0x928);
    if (rcx == 0) goto loc_bb5933b;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(ADDR(0x8F0));
    dl = (rcx != rdx) ? 1 : 0;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb59335  call qword ptr [0xF99FFA0]
    g_sub_eea6040(reinterpret_cast<void*>(rcx), static_cast<std::uintptr_t>(dl));

loc_bb5933b:
    // 0xbb5933b..0xbb59380
    r14 = SLOT8(0x270);
    r9 = *reinterpret_cast<std::uintptr_t*>(r14 + 0xA10);
    rax = *reinterpret_cast<std::uintptr_t*>(r14 + 0xA78);
    r8 = *reinterpret_cast<std::uintptr_t*>(rax) + 0x40;
    r14 += 0xA10;
    SLOT8(0xCC8) = r8;
    if (r9 == r14) goto loc_bb59460;

    // 0xbb59380..0xbb593b8
    rax = r9;
    rdi = 0;
loc_bb59380:
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 0x18) - *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx >>= 3;
    rcx = __emulu(rcx, mulc);
    rdi += rcx;
    if (rax != r14) goto loc_bb59380;

    // 0xbb5939b..0xbb593bb
    rax = *reinterpret_cast<std::uintptr_t*>(r8);
    SLOT8(0xD18) = rax;
    if (rdi == 0) goto loc_bb59474;
    rax = 0xAAAAAAAAAAAAAAB;
    if (rdi >= rax) { sub_bb5db8b(); s.exit_code = 5; goto writeback; }
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = SLOT8(0xD18);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(ADDR(0x340));
    // 0xbb593e4  call 0xA78940
    sub_a78940(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), r9);

    // 0xbb593e9..0xbb59440
    rbx = SLOT8(0x350);
    rax = SLOT8(0x340);
    rsi = SLOT8(0x348);
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rsi == 0) goto loc_bb59440;
    // 0xbb5940a  lock dec dword ptr [rsi+8]
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(rsi + 8)) != 0) goto loc_bb59440;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rsi;
    // 0xbb59419  call qword ptr [0xF99FFA0]
    g_sub_eea6040(reinterpret_cast<void*>(rcx), 0);
    // 0xbb5941f  lock dec dword ptr [rsi+0xC]
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(rsi + 0xC)) != 0) goto loc_bb59440;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rsi;
    // 0xbb5942f  call qword ptr [0xF99FFA0]
    g_sub_eea6040(reinterpret_cast<void*>(rcx), 0);

loc_bb59440:
    // 0xbb59440..0xbb59460
    r15 += rbx;
    rbx = r15;
    rax = rdi + rdi * 2;
    r15 = r15 + rax * 8;
    r9 = *reinterpret_cast<std::uintptr_t*>(r14);
    goto loc_bb5947f;

loc_bb59460:
    // 0xbb59460..0xbb59474
    rax = *reinterpret_cast<std::uintptr_t*>(r8);
    SLOT8(0xD18) = rax;
    r15 = 0;
    rbx = 0;

loc_bb59474:
    // 0xbb59474..0xbb5947f
    r15 = 0;
    rbx = 0;
    rcx = r9;

loc_bb5947f:
    // 0xbb5947f..0xbb594b7
    rsi = rbx;
    SLOT8(0xCB0) = r13;
    SLOT8(0xCB8) = r14;
    if (rcx != r15) goto loc_bb594b7;
    goto loc_bb597a0;

loc_bb594a0:
    // 0xbb594a0..0xbb594b7
    rcx = SLOT8(0xD00);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    if (rcx == SLOT8(0xCB8)) goto loc_bb596c0;

loc_bb594b7:
    // 0xbb594b7..0xbb594e0
    rbx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    SLOT8(0xD10) = rax;
    if (rbx == rax) goto loc_bb594a0;
    rax = rcx + 0x28;
    SLOT8(0xD08) = rax;
    goto loc_bb59502;

loc_bb594e0:
    // 0xbb594e0..0xbb594f2
    *reinterpret_cast<std::uintptr_t*>(rsi) = r15;
    xmm0 = SLOT16(0x640);
    *reinterpret_cast<__m128*>(rsi + 8) = xmm0;
    rsi += 0x18;

loc_bb594f2:
    // 0xbb594f2..0xbb59502
    rbx += 0xC8;
    if (rbx == SLOT8(0xD10)) goto loc_bb594a0;

loc_bb59502:
    // 0xbb59502..0xbb59570
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(rbx);
        eax = ~eax;
        if ((eax & 0x2087002) != 0) goto loc_bb594f2;
    }
    rax = *reinterpret_cast<std::uintptr_t*>(rbx + 8);
    if ((rax & 0x800) == 0) goto loc_bb594f2;

    // 0xbb59518..0xbb59570
    SLOT8(0x640) = rbx;
    rax = SLOT8(0xD08);
    SLOT8(0x648) = rax;
    rcx = *reinterpret_cast<std::uintptr_t*>(r13 + 0x240);
    rdx = *reinterpret_cast<std::uintptr_t*>(r13 + 0x248);
    if (rcx == rdx) goto loc_bb59570;
    if ((*reinterpret_cast<std::uint8_t*>(rbx) & 1) == 0) goto loc_bb59570;
    rax = SLOT8(0xD00);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto loc_bb59570;
    r8 = *reinterpret_cast<std::uint16_t*>(rbx + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    // 0xbb59562  call 0xE93B480
    sub_e93b480(rcx, rdx, r8, r9);
    if (rax == *reinterpret_cast<std::uintptr_t*>(r13 + 0x248)) goto loc_bb594f2;

loc_bb59570:
    // 0xbb59570..0xbb59590
    rcx = reinterpret_cast<std::uintptr_t>(ADDR(0x930));
    rdx = reinterpret_cast<std::uintptr_t>(ADDR(0x640));
    // 0xbb5957e  call 0x56894C0
    sub_56894c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdi = rax;
    if (rsi != r15) goto loc_bb594e0;

    // 0xbb59590..0xbb59662
    SLOT8(0xD20) = rbx;
    rsi -= rbx;
    rax = rsi >> 3;
    rcx = 0xAAAAAAAAAAAAAAAB;
    rax = __emulu(rax, rcx);
    r13 = rax + 1;
    rbx = rax;
    rbx >>= 1;
    rdx = 0xAAAAAAAAAAAAAAA;
    rcx = rdx - rbx;
    rbx += rax;
    if (rbx <= r13) rbx = r13;
    if (rax > rcx) rbx = rdx;
    rax = rbx * 8;
    r8 = rax + rax * 2;

    // 0xbb595fd  call 0xA78940
    rax = SLOT8(0xD18);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(ADDR(0x340));
    sub_a78940(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), r9);

    // 0xbb59603..0xbb59662
    rcx = SLOT8(0x350);
    rax = SLOT8(0x340);
    r15 = SLOT8(0x348);
    r14 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r15 == 0) goto loc_bb59662;
    // 0xbb59620  lock dec dword ptr [r15+8]
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(r15 + 8)) != 0) goto loc_bb59662;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    SLOT8(0xCF8) = rcx;
    rcx = r15;
    // 0xbb59637  call qword ptr [0xF99FFA0]
    g_sub_eea6040(reinterpret_cast<void*>(rcx), 0);
    rcx = SLOT8(0xCF8);
    // 0xbb59644  lock dec dword ptr [r15+0xC]
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(r15 + 0xC)) != 0) goto loc_bb59662;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r15;
    // 0xbb59655  call qword ptr [0xF99FFA0]
    g_sub_eea6040(reinterpret_cast<void*>(rcx), 0);
    rcx = SLOT8(0xCF8);

loc_bb59662:
    // 0xbb59662..0xbb596c0
    r14 += rcx;
    *reinterpret_cast<std::uintptr_t*>(rsi + r14) = rdi;
    xmm0 = SLOT16(0x640);
    *reinterpret_cast<__m128*>(rsi + r14 + 8) = xmm0;
    rcx = r14;
    rdx = SLOT8(0xD20);
    r8 = rsi;
    // 0xbb59683  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0xbb59688..0xbb596c0
    rax = r13 * 3;
    rsi = r12 + rax * 8;
    rax = rbx * 3;
    r15 = r12 + rax * 8;
    rbx = r12;
    r12 = reinterpret_cast<std::uintptr_t>(ADDR(0xB48));
    r13 = SLOT8(0xCB0);
    goto loc_bb594f2;

loc_bb596c0:
    // 0xbb596c0..0xbb59780
    if (rbx == rsi) goto loc_bb597a0;
    rdi = rsi - rbx;
    r15 = rdi >> 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    r15 = __emulu(r15, rax);
    rcx = rbx;
    rdx = rsi;
    r8 = r15;
    // 0xbb596ed  call 0x5689800
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);

    // 0xbb596f3..0xbb59723
    rax = 0xAAAAAAAAAAAAAAB;
    if (r15 >= rax) { sub_bb5db91(); s.exit_code = 5; goto writeback; }
    r14 = rbx;
    rax = SLOT8(0xD18);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(ADDR(0x340));
    r8 = rdi;
    // 0xbb59723  call 0xA78940
    sub_a78940(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), r9);

    // 0xbb59729..0xbb597a0
    rsi = SLOT8(0x350);
    rax = SLOT8(0x340);
    r15 = SLOT8(0x348);
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r15 == 0) goto loc_bb59780;
    // 0xbb59746  lock dec dword ptr [r15+8]
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(r15 + 8)) != 0) goto loc_bb59780;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r15;
    // 0xbb59756  call qword ptr [0xF99FFA0]
    g_sub_eea6040(reinterpret_cast<void*>(rcx), 0);
    // 0xbb5975c  lock dec dword ptr [r15+0xC]
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(r15 + 0xC)) != 0) goto loc_bb59780;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r15;
    // 0xbb5976d  call qword ptr [0xF99FFA0]
    g_sub_eea6040(reinterpret_cast<void*>(rcx), 0);

loc_bb59780:
    // 0xbb59780..0xbb597a0
    rcx = rbx + rsi;
    rbx = rcx + rdi;
    rdx = r14;
    r8 = rdi;
    rdi = rcx;
    // 0xbb59793  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto loc_bb597a5;

loc_bb597a0:
    // 0xbb597a0..0xbb597a5
    rdi = 0;
    rbx = 0;

loc_bb597a5:
    // 0xbb597a5..0xbb59820
    rcx = reinterpret_cast<std::uintptr_t>(ADDR(0xB80));
    rdx = reinterpret_cast<std::uintptr_t>(ADDR(0xBB8));
    // 0xbb597b3  call 0x76A8A0
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = rbx - rdi;
    SLOT8(0xD08) = rax;
    rcx = rax >> 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    rcx = __emulu(rcx, rax);
    SLOT8(0xCB8) = rcx;
    rax = r13 + 0x198;
    SLOT8(0xD20) = rax;
    rax = r13 + 0x22C;
    SLOT8(0xD00) = rax;
    r14 = rdi;
    SLOT8(0xCF8) = rbx;
    SLOT8(0xD10) = rdi;
    goto loc_bb59834;

loc_bb59820:
    // 0xbb59820..0xbb59834
    rax = rsi + rsi * 2;
    r14 = r14 + rax * 8;
    rcx = reinterpret_cast<std::uintptr_t>(ADDR(0x930));
    // 0xbb5982f  call 0x655CEA0
    sub_655cea0(reinterpret_cast<void*>(rcx));

loc_bb59834:
    // 0xbb59834..0xbb598a0
    if (r14 == rbx) goto loc_bb5a9a0;
    rsi = (rbx - r14) >> 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    rsi = __emulu(rsi, rax);
    if (rsi > 0x200) rsi = 0x200;
    rax = *reinterpret_cast<std::uintptr_t*>(r13 + 0x258);
    SLOT8(0x930) = rax;
    SLOT16(0x720) = xmm6;
    rax = *reinterpret_cast<std::uintptr_t*>(r13 + 0x268);
    if (rax == 0) goto loc_bb598a0;
    // 0xbb59888  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<std::uint32_t*>(rax + 8));
    rax = *reinterpret_cast<std::uintptr_t*>(r13 + 0x268);
    goto loc_bb598a2;

loc_bb598a0:
    rax = 0;

loc_bb598a2:
    // 0xbb598a2..0xbb598e0
    rcx = *reinterpret_cast<std::uintptr_t*>(r13 + 0x260);
    SLOT8(0x938) = rcx;
    SLOT8(0x940) = rax;
    SLOT16(0x730) = xmm6;
    SLOT8(0x740) = 0;
    SLOT1(0x960) = 1;
    SLOT1(0x990) = 0;
    rax = SLOT8(0xCC8);
    SLOT8(0x968) = rax;
    rax = SLOT8(0xD18);
    SLOT8(0x970) = rax;
    SLOT16(0x760) = xmm6;
    SLOT8(0x770) = 0;
    if (rbx == rdi) goto loc_bb599dc;

    // 0xbb59904..0xbb5992b
    rax = 0xAAAAAAAAAAAAAAB;
    if (SLOT8(0xCB8) >= rax) { sub_bb5db13(); s.exit_code = 9; goto writeback; }
    rax = SLOT8(0xD18);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(ADDR(0x340));
    r8 = SLOT8(0xD08);
    // 0xbb59949  call 0xA78940
    sub_a78940(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), r9);

    // 0xbb5994f..0xbb599a0
    rdi = SLOT8(0x350);
    rax = SLOT8(0x340);
    r15 = SLOT8(0x348);
    rdi = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r15 == 0) goto loc_bb599a0;
    // 0xbb5996c  lock dec dword ptr [r15+8]
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(r15 + 8)) != 0) goto loc_bb599a0;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r15;
    // 0xbb5997c  call qword ptr [0xF99FFA0]
    g_sub_eea6040(reinterpret_cast<void*>(rcx), 0);
    // 0xbb59982  lock dec dword ptr [r15+0xC]
    if (_InterlockedDecrement(reinterpret_cast<std::uint32_t*>(r15 + 0xC)) != 0) goto loc_bb599a0;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r15;
    // 0xbb59993  call qword ptr [0xF99FFA0]
    g_sub_eea6040(reinterpret_cast<void*>(rcx), 0);

loc_bb599a0:
    // 0xbb599a0..0xbb599dc
    r15 += rdi;
    SLOT8(0x978) = r15;
    SLOT8(0x980) = r15;
    r8 = SLOT8(0xD08);
    rdi = r15 + r8;
    SLOT8(0x988) = rdi;
    rcx = r15;
    r15 = SLOT8(0xD10);
    rdx = r15;
    // 0xbb599d0  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    SLOT8(0x980) = rdi;

loc_bb599dc:
    // 0xbb599dc..0xbb59a02
    rax = rbx - rdi;
    rax >>= 3;
    rcx = 0xAAAAAAAAAAAAAAAB;
    rax = __emulu(rax, rcx);
    SLOT1(0x990) = 1;
    SLOT8(0x998) = rax;

    // 0xbb59a02..0xbb59bb9 -- copy xmm from r13+0x118..0x21C to rbp+0x9A8..0xAAC
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x118); SLOT16(0x9A8) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x128); SLOT16(0x9B8) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x138); SLOT16(0x9C8) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x148); SLOT16(0x9D8) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x158); SLOT16(0x9E8) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x168); SLOT16(0x9F8) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x178); SLOT16(0xA08) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x188); SLOT16(0xA18) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x1AC); SLOT16(0xA3C) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x1BC); SLOT16(0xA4C) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x1CC); SLOT16(0xA5C) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x1DC); SLOT16(0xA6C) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x1EC); SLOT16(0xA7C) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x1FC); SLOT16(0xA8C) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x20C); SLOT16(0xA9C) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x21C); SLOT16(0xAAC) = xmm0;

    // 0xbb59b10..0xbb59bb9
    rax = SLOT8(0xD20);
    eax32 = *reinterpret_cast<std::uint32_t*>(rcx + 0x10);
    *reinterpret_cast<std::uint32_t*>(ADDR(0xB48) - 0x110) = eax32;
    xmm0 = *reinterpret_cast<__m128*>(rcx);
    *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x120) = xmm0;
    SLOT1(0xB44) = 0;
    if (SLOT1(0x308) != 1) goto loc_bb59bb9;

    // 0xbb59b37..0xbb59b83
    rax = reinterpret_cast<std::uintptr_t>(ADDR(0x290));
    xmm0 = *reinterpret_cast<__m128*>(rax);
    xmm1 = *reinterpret_cast<__m128*>(rax + 0x10);
    *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x6C) = xmm1;
    *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x7C) = xmm0;
    SLOT1(0xB00) = 0;
    if (SLOT1(0x2C4) != 1) goto loc_bb59b83;

    // 0xbb59b61..0xbb59b83
    al8 = SLOT1(0x2B0);
    SLOT1(0xAEC) = al8;
    xmm0 = *reinterpret_cast<__m128*>(ADDR(0x2B4));
    SLOT16(0xAF0) = xmm0;
    SLOT1(0xB00) = 1;

loc_bb59b83:
    // 0xbb59b83..0xbb59bb9
    rax = reinterpret_cast<std::uintptr_t>(ADDR(0x290));
    xmm0 = *reinterpret_cast<__m128*>(rax + 0x38);
    xmm1 = *reinterpret_cast<__m128*>(rax + 0x48);
    xmm2 = *reinterpret_cast<__m128*>(rax + 0x58);
    xmm3 = *reinterpret_cast<__m128*>(rax + 0x66);
    *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x16) = xmm3;
    *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x24) = xmm2;
    *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x34) = xmm1;
    *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x44) = xmm0;
    SLOT1(0xB44) = 1;

loc_bb59bb9:
    // 0xbb59bb9..0xbb59c0a
    rax = SLOT8(0x998);
    rax += rsi;
    SLOT8(0x9A0) = rax;
    *reinterpret_cast<__m128*>(ADDR(0xB48) + 0x10) = xmm6;
    *reinterpret_cast<__m128*>(ADDR(0xB48)) = xmm6;
    SLOT8(0xB68) = 0xF;
    SLOT8(0xB70) = 0;
    rdi = SLOT8(0xB98);
    str_cap = SLOT8(0xBA0);
    r9 = reinterpret_cast<std::uintptr_t>(ADDR(0xB88));
    if (str_cap < 0x10) goto loc_bb59c0a;
    r9 = *reinterpret_cast<std::uintptr_t*>(ADDR(0xB88));

loc_bb59c0a:
    // 0xbb59c0a..0xbb59c52
    if (rdi <= 0xF) goto loc_bb59c30;
    rcx = reinterpret_cast<std::uintptr_t>(ADDR(0xB50));
    rdx = rdi;
    // 0xbb59c1a  call 0x9D6D0
    sub_9d6d0(reinterpret_cast<void*>(rcx), rdx, 0);
    goto loc_bb59c52;

loc_bb59c30:
    // 0xbb59c30..0xbb59c52
    SLOT8(0xB60) = rdi;
    rcx = reinterpret_cast<std::uintptr_t>(ADDR(0xB50));
    rdx = r9;
    r8 = rdi;
    // 0xbb59c44  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    SLOT1(0xB50 + rdi) = 0;

loc_bb59c52:
    // 0xbb59c52..0xbb59ca5
    rax = SLOT8(0xB80);
    SLOT8(0xB48) = rax;
    r12 = SLOT8(0xCE0);
    str_cap = SLOT8(0xCE8);
    rdi = reinterpret_cast<std::uintptr_t>(ADDR(0xCD0));
    if (str_cap < 0x10) goto loc_bb59c7f;
    rdi = *reinterpret_cast<std::uintptr_t*>(ADDR(0xCD0));

loc_bb59c7f:
    // 0xbb59c7f..0xbb59ca5
    SLOT16(0xC80) = xmm6;
    SLOT8(0xC90) = 0;
    SLOT8(0xC98) = 0xF;
    if (r12 == 0) { s.exit_code = 1; goto writeback; }
    SLOT16(0xC30) = xmm6;
    // js 0xBB5DAF5 -> sub_bb5daf5 (signed check on r12)
    if ((std::intptr_t)r12 < 0) { sub_bb5daf5(); s.exit_code = 6; goto writeback; }
    rbx = 0xF;
    r13 = reinterpret_cast<std::uintptr_t>(ADDR(0xC30));
    if (r12 < 0x10) goto loc_bb59d41;

    // 0xbb59cc2..0xbb59d41
    rdx = r12 | 0xF;
    rbx = (rdx > 0x17) ? rdx : std::uintptr_t(0x16);
    rcx = *reinterpret_cast<std::uintptr_t*>(kC48Data1233E1A8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    if (rdx < 0xFFF) goto loc_bb59d20;

    // 0xbb59cde..0xbb59d09  -- Large allocation path: call vendor allocator
    r15 = rbx + 0x28;
    rdx = r15;
    // 0xbb59cf6  call qword ptr [0xF99FFA0]
    rax = g_sub_eea6040(nullptr, rdx);
    r13 = rax;
    if (r13 == 0) goto loc_bb5a97f;
    goto loc_bb59d09;

loc_bb59d09:
    // 0xbb59d09..0xbb59d3a  -- Aligned header store, then common path
    rax = r13;
    r13 += 0x27;
    r13 &= 0xFFFFFFFFFFFFFFE0;
    *reinterpret_cast<std::uintptr_t*>(r13 - 8) = rax;
    goto loc_bb59d3a;

loc_bb59d20:
    // 0xbb59d20..0xbb59d3a  -- Small allocation path
    r15 = rbx + 1;
    rdx = r15;
    // 0xbb59d27  call qword ptr [0xF99FFA0]
    rax = g_sub_eea6040(nullptr, rdx);
    r13 = rax;
    if (r13 == 0) goto loc_bb5a98d;

loc_bb59d3a:
    // 0xbb59d3a..0xbb59d41
    SLOT8(0xC30) = r12;
loc_bb59d41:
    // 0xbb59d41..0xbb59d58
    SLOT8(0xC40) = r15;
    SLOT8(0xC48) = rbx;
    rcx = r13;
    rdx = rdi;
    r8 = r12;
    // 0xbb59d58  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    SLOT1(r13 + r12) = 0;

    // 0xbb59d62..0xbb59dc3
    rax = SLOT8(0xC98);
    r12 = reinterpret_cast<std::uintptr_t>(ADDR(0xB48));
    r13 = SLOT8(0xCB0);
    rdi = reinterpret_cast<std::uintptr_t>(ADDR(0x660));
    rbx = reinterpret_cast<std::uintptr_t>(ADDR(0x360));
    if (rax < 0x10) goto loc_bb59dc3;

    // 0xbb59d7c..0xbb59dbe  -- Free string buffer at rbp+0xC80
    rcx = SLOT8(0xC80);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb59dbe;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { sub_bb5da6d(reinterpret_cast<void*>(r8), rax + 0x27); s.exit_code = 8; goto writeback; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb59dbe:
    // 0xbb59dbe  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

loc_bb59dc3:
    // 0xbb59dc3..0xbb59e26
    xmm0 = SLOT16(0xC30);
    xmm1 = SLOT16(0xC40);
    SLOT16(0xC20) = xmm1;
    SLOT16(0xC10) = xmm0;
    SLOT16(0x640) = xmm0;
    SLOT16(0x650) = xmm1;
    SLOT8(0xC20) = 0;
    SLOT8(0xC28) = 0xF;
    SLOT1(0xC10) = 0;

    // 0xbb59dfb..0xbb59e9e
    xmm0 = SLOT16(0x930);
    SLOT16(0x660) = xmm0;
    rax = SLOT8(0x940);
    SLOT8(0x670) = rax;
    *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x210) = xmm6;
    *reinterpret_cast<__m128*>(rdi + 0x18) = xmm6;
    SLOT8(rdi + 0x28) = 0;
    al8 = SLOT1(0x960);
    cl9 = SLOT1(0x990);
    SLOT1(0x690) = al8;
    SLOT1(0x6C0) = 0;
    if (cl9 != 1) goto loc_bb59e9e;

    // 0xbb59e5b..0xbb59e9e
    rax = SLOT8(0x988);
    SLOT8(0x988) = 0;
    xmm0 = SLOT16(0x968);
    xmm1 = SLOT16(0x978);
    SLOT16(0x698) = xmm0;
    SLOT16(0x978) = xmm6;
    SLOT16(0x6A8) = xmm1;
    SLOT8(0x6B8) = rax;
    SLOT1(0x6C0) = 1;

loc_bb59e9e:
    // 0xbb59e9e..0xbb5a054
    xmm0 = *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x1B0);
    *reinterpret_cast<__m128*>(rdi + 0x68) = xmm0;
    SLOT16(0x6D8) = SLOT16(0x9A8);
    SLOT16(0x6E8) = SLOT16(0x9B8);
    SLOT16(0x6F8) = SLOT16(0x9C8);
    SLOT16(0x708) = SLOT16(0x9D8);
    SLOT16(0x718) = SLOT16(0x9E8);
    SLOT16(0x728) = SLOT16(0x9F8);
    SLOT16(0x738) = SLOT16(0xA08);
    SLOT16(0x748) = SLOT16(0xA18);
    eax32 = *reinterpret_cast<std::uint32_t*>(ADDR(0xB48) - 0x110);
    *reinterpret_cast<std::uint32_t*>(rdi + 0x108) = eax32;
    xmm0 = *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x120);
    *reinterpret_cast<__m128*>(rdi + 0xF8) = xmm0;
    SLOT16(0x76C) = SLOT16(0xA3C);
    SLOT16(0x77C) = SLOT16(0xA4C);
    SLOT16(0x78C) = SLOT16(0xA5C);
    SLOT16(0x79C) = SLOT16(0xA6C);
    SLOT16(0x7AC) = SLOT16(0xA7C);
    SLOT16(0x7BC) = SLOT16(0xA8C);
    SLOT16(0x7CC) = SLOT16(0xA9C);
    SLOT16(0x7DC) = SLOT16(0xAAC);
    xmm0 = *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x8C);
    *reinterpret_cast<__m128*>(rdi + 0x18C) = xmm0;
    SLOT1(0x874) = 0;
    if (SLOT1(0xB44) != 1) goto loc_bb5a054;

    // 0xbb59fcd..0xbb5a054
    xmm0 = *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x7C);
    xmm1 = *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x6C);
    *reinterpret_cast<__m128*>(rdi + 0x1AC) = xmm1;
    *reinterpret_cast<__m128*>(rdi + 0x19C) = xmm0;
    SLOT1(0x830) = 0;
    if (SLOT1(0xB00) != 1) goto loc_bb5a019;
    al8 = SLOT1(0xAEC);
    SLOT1(0x81C) = al8;
    SLOT16(0x820) = SLOT16(0xAF0);
    SLOT1(0x830) = 1;

loc_bb5a019:
    // 0xbb5a019..0xbb5a054
    xmm0 = *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x44);
    xmm1 = *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x34);
    xmm2 = *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x24);
    xmm3 = *reinterpret_cast<__m128*>(ADDR(0xB48) - 0x16);
    *reinterpret_cast<__m128*>(rdi + 0x202) = xmm3;
    *reinterpret_cast<__m128*>(rdi + 0x1F4) = xmm2;
    *reinterpret_cast<__m128*>(rdi + 0x1E4) = xmm1;
    *reinterpret_cast<__m128*>(rdi + 0x1D4) = xmm0;
    SLOT1(0x874) = 1;

loc_bb5a054:
    // 0xbb5a054..0xbb5a0d0
    SLOT8(0x8A0) = 0;
    rax = reinterpret_cast<std::uintptr_t>(ADDR(0xB50));
    xmm0 = *reinterpret_cast<__m128*>(rax);
    xmm1 = *reinterpret_cast<__m128*>(rax + 0x10);
    *reinterpret_cast<__m128*>(rdi + 0x230) = xmm1;
    *reinterpret_cast<__m128*>(rdi + 0x220) = xmm0;
    SLOT8(0xB60) = 0;
    SLOT8(0xB68) = 0xF;
    SLOT1(0xB50) = 0;
    rax = SLOT8(0xB48);
    SLOT8(0x878) = rax;
    rax = kC48DataF43F450;
    SLOT8(0x8A8) = rax;
    rax = reinterpret_cast<std::uintptr_t>(ADDR(0x8A8));
    SLOT8(0x8E0) = rax;
    rcx = reinterpret_cast<std::uintptr_t>(ADDR(0xBE0));
    rdx = reinterpret_cast<std::uintptr_t>(ADDR(0xCD0));
    // 0xbb5a0d0  call 0x76A8A0
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb5a0d6..0xbb5a41e
    rax = SLOT8(0xBE0);
    rcx = SLOT8(0xBE8);
    rdx = SLOT8(0xC00);
    SLOT8(0xC00) = 0xF;
    SLOT1(0xBE8) = 0;
    SLOT8(0xCA8) = 0;
    SLOT8(0xC88) = rcx;
    SLOT8(0xC80) = rax;
    xmm0 = *reinterpret_cast<__m128*>(ADDR(0xBF0));
    r8 = *reinterpret_cast<std::uintptr_t*>(ADDR(0xBF0));
    SLOT8(0xBF8) = 0;
    SLOT8(0xC90) = r8;
    r8 = SLOT8(0x630);
    xmm1 = *reinterpret_cast<__m128*>(r8);
    r8 = reinterpret_cast<std::uintptr_t>(ADDR(0xC60));
    *reinterpret_cast<__m128*>(r8) = xmm1;
    SLOT8(0xC98) = 0;
    SLOT8(0xCA0) = 0xF;
    SLOT1(0xC88) = 0;
    SLOT8(0xC58) = 0;
    SLOT8(0xC38) = rcx;
    SLOT16(0xC40) = xmm0;
    SLOT8(0xC50) = rdx;
    SLOT8(0xC30) = rax;
    xmm0 = SLOT16(0x640);
    xmm1 = SLOT16(0x650);
    SLOT16(0x340) = xmm0;
    SLOT16(0x350) = xmm1;
    SLOT8(0x650) = 0;
    SLOT8(0x658) = 0xF;
    SLOT1(0x640) = 0;
    xmm0 = SLOT16(0x660);
    SLOT16(0x360) = xmm0;
    rax = SLOT8(0x670);
    SLOT8(0x370) = rax;
    *reinterpret_cast<__m128*>(rdi + 8) = xmm6;
    *reinterpret_cast<__m128*>(rbx + 0x18) = xmm6;
    SLOT8(rbx + 0x28) = 0;
    al9 = SLOT1(0x690);
    cl9 = SLOT1(0x6C0);
    SLOT1(0x390) = al9;
    SLOT1(0x3C0) = 0;
    if (cl9 != 1) goto loc_bb5a25f;

    // 0xbb5a21c..0xbb5a25f
    rax = SLOT8(0x6B8);
    SLOT8(0x6B8) = 0;
    xmm0 = SLOT16(0x698);
    xmm1 = SLOT16(0x6A8);
    SLOT16(0x398) = xmm0;
    SLOT16(0x6A8) = xmm6;
    SLOT16(0x3A8) = xmm1;
    SLOT8(0x3B8) = rax;
    SLOT1(0x3C0) = 1;

loc_bb5a25f:
    // 0xbb5a25f..0xbb5a384
    xmm0 = *reinterpret_cast<__m128*>(rdi + 0x68);
    *reinterpret_cast<__m128*>(rbx + 0x68) = xmm0;
    SLOT16(0x3D8) = SLOT16(0x6D8);
    SLOT16(0x3E8) = SLOT16(0x6E8);
    SLOT16(0x3F8) = SLOT16(0x6F8);
    SLOT16(0x408) = SLOT16(0x708);
    SLOT16(0x418) = SLOT16(0x718);
    SLOT16(0x428) = SLOT16(0x728);
    SLOT16(0x438) = SLOT16(0x738);
    SLOT16(0x448) = SLOT16(0x748);
    eax32 = *reinterpret_cast<std::uint32_t*>(rdi + 0x108);
    *reinterpret_cast<std::uint32_t*>(rbx + 0x108) = eax32;
    xmm0 = *reinterpret_cast<__m128*>(rdi + 0xF8);
    *reinterpret_cast<__m128*>(rbx + 0xF8) = xmm0;
    SLOT16(0x46C) = SLOT16(0x76C);
    SLOT16(0x47C) = SLOT16(0x77C);
    SLOT16(0x48C) = SLOT16(0x78C);
    SLOT16(0x49C) = SLOT16(0x79C);
    SLOT16(0x4AC) = SLOT16(0x7AC);
    SLOT16(0x4BC) = SLOT16(0x7BC);
    SLOT16(0x4CC) = SLOT16(0x7CC);
    SLOT16(0x4DC) = SLOT16(0x7DC);
    xmm0 = *reinterpret_cast<__m128*>(rdi + 0x18C);
    *reinterpret_cast<__m128*>(rbx + 0x18C) = xmm0;
    SLOT1(0x574) = 0;
    if (SLOT1(0x874) != 1) goto loc_bb5a41e;

    // 0xbb5a391..0xbb5a41e
    xmm0 = *reinterpret_cast<__m128*>(rdi + 0x19C);
    xmm1 = *reinterpret_cast<__m128*>(rdi + 0x1AC);
    *reinterpret_cast<__m128*>(rbx + 0x1AC) = xmm1;
    *reinterpret_cast<__m128*>(rbx + 0x19C) = xmm0;
    SLOT1(0x530) = 0;
    if (SLOT1(0x830) != 1) goto loc_bb5a3df;
    al8 = SLOT1(0x81C);
    SLOT1(0x51C) = al8;
    SLOT16(0x520) = SLOT16(0x820);
    SLOT1(0x530) = 1;

loc_bb5a3df:
    // 0xbb5a3df..0xbb5a41e
    xmm0 = *reinterpret_cast<__m128*>(rdi + 0x1D4);
    xmm1 = *reinterpret_cast<__m128*>(rdi + 0x1E4);
    xmm2 = *reinterpret_cast<__m128*>(rdi + 0x1F4);
    xmm3 = *reinterpret_cast<__m128*>(rdi + 0x202);
    *reinterpret_cast<__m128*>(rbx + 0x202) = xmm3;
    *reinterpret_cast<__m128*>(rbx + 0x1F4) = xmm2;
    *reinterpret_cast<__m128*>(rbx + 0x1E4) = xmm1;
    *reinterpret_cast<__m128*>(rbx + 0x1D4) = xmm0;
    SLOT1(0x574) = 1;

loc_bb5a41e:
    // 0xbb5a41e..0xbb5a485
    SLOT8(0x5A0) = 0;
    xmm0 = *reinterpret_cast<__m128*>(rdi + 0x220);
    xmm1 = *reinterpret_cast<__m128*>(rdi + 0x230);
    *reinterpret_cast<__m128*>(rbx + 0x230) = xmm1;
    *reinterpret_cast<__m128*>(rbx + 0x220) = xmm0;
    SLOT8(0x890) = 0;
    rax = SLOT8(0x878);
    rcx = SLOT8(0x8E0);
    SLOT8(0x578) = rax;
    SLOT8(0x5E0) = 0;
    if (rcx == 0) goto loc_bb5a4fa;
    rax = reinterpret_cast<std::uintptr_t>(ADDR(0x8A8));
    if (rcx == rax) goto loc_bb5a4a0;
    SLOT8(0x5E0) = rcx;
    goto loc_bb5a4ef;

loc_bb5a4a0:
    // 0xbb5a4a0..0xbb5a4fa
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rdx = reinterpret_cast<std::uintptr_t>(ADDR(0x5A8));
    // 0xbb5a4ae  call qword ptr [0xF99FFA0]
    g_sub_eea6040(reinterpret_cast<void*>(rcx), rdx);
    rdx = SLOT8(0xCC0);
    SLOT8(0x5E0) = rax;
    rcx = SLOT8(0x8E0);
    if (rcx == 0) goto loc_bb5a4fa;
    rax = reinterpret_cast<std::uintptr_t>(ADDR(0x8A8));
    dl = (rcx != rax) ? 1 : 0;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb5a4e2  call qword ptr [0xF99FFA0]
    g_sub_eea6040(reinterpret_cast<void*>(rcx), static_cast<std::uintptr_t>(dl));
    rdx = SLOT8(0xCC0);

loc_bb5a4ef:
    SLOT8(0x8E0) = 0;

loc_bb5a4fa:
    // 0xbb5a4fa..0xbb5a56e
    SLOT8(0x610) = 0;
    r8 = reinterpret_cast<std::uintptr_t>(ADDR(0xC60));
    xmm0 = *reinterpret_cast<__m128*>(r8 - 0x28);
    xmm1 = *reinterpret_cast<__m128*>(r8 - 0x18);
    *reinterpret_cast<__m128*>(rbx + 0x2A0) = xmm1;
    *reinterpret_cast<__m128*>(rbx + 0x290) = xmm0;
    SLOT8(0xC48) = 0;
    SLOT8(0xC50) = 0xF;
    SLOT1(0xC38) = 0;
    rax = SLOT8(0xC30);
    SLOT8(0x5E8) = rax;
    xmm0 = *reinterpret_cast<__m128*>(r8);
    *reinterpret_cast<__m128*>(rbx + 0x2B8) = xmm0;
    rcx = rdx;
    rdx = reinterpret_cast<std::uintptr_t>(ADDR(0x340));
    r8 = 0;
    // 0xbb5a56e  call 0x56A01F0
    sub_56a01f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);

    // 0xbb5a573..0xbb5a5b9
    // loc_bb5a5b4:
    rax = SLOT8(0x608);
    if (rax < 0x10) goto loc_bb5a5b9;
    rcx = SLOT8(0x5F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb5a5b4;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { sub_bb5da6d(reinterpret_cast<void*>(r8), rax + 0x27); s.exit_code = 8; goto writeback; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb5a5b4:
    // 0xbb5a5b4  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

loc_bb5a5b9:
    // 0xbb5a5b9..0xbb5a607
    SLOT8(0x600) = 0;
    SLOT8(0x608) = 0xF;
    SLOT1(0x5F0) = 0;
    rcx = SLOT8(0x5E0);
    if (rcx == 0) goto loc_bb5a607;
    rax = reinterpret_cast<std::uintptr_t>(ADDR(0x5A8));
    dl = (rcx != rax) ? 1 : 0;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb5a5f6  call qword ptr [0xF99FFA0]
    g_sub_eea6040(reinterpret_cast<void*>(rcx), static_cast<std::uintptr_t>(dl));
    SLOT8(0x5E0) = 0;

loc_bb5a607:
    // 0xbb5a607..0xbb5a64c
    rax = SLOT8(0x598);
    if (rax < 0x10) goto loc_bb5a64c;
    rcx = SLOT8(0x580);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb5a647;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { sub_bb5da6d(reinterpret_cast<void*>(r8), rax + 0x27); s.exit_code = 8; goto writeback; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb5a647:
    // 0xbb5a647  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

loc_bb5a64c:
    // 0xbb5a64c..0xbb5a68f
    SLOT8(0x590) = 0;
    SLOT8(0x598) = 0xF;
    SLOT1(0x580) = 0;
    rcx = reinterpret_cast<std::uintptr_t>(ADDR(0x360));
    if (SLOT1(0x3C0) != 1) goto loc_bb5a68f;
    if (*reinterpret_cast<std::uintptr_t*>(ADDR(0x3A8)) == 0) goto loc_bb5a68f;
    *reinterpret_cast<__m128*>(rcx + 0x48) = xmm6;
    *reinterpret_cast<std::uintptr_t*>(rcx + 0x58) = 0;

loc_bb5a68f:
    // 0xbb5a68f  call 0x655CEA0
    sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0xbb5a68f  call 0x655CEA0
    sub_655cea0(reinterpret_cast<void*>(ADDR(0x930)));

    // 0xbb5a694..0xbb5a6d9
    rax = SLOT8(0x358);
    if (rax < 0x10) goto loc_bb5a6d9;
    rcx = SLOT8(0x340);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb5a6d4;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { sub_bb5da6d(reinterpret_cast<void*>(r8), rax + 0x27); s.exit_code = 8; goto writeback; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb5a6d4:
    // 0xbb5a6d4  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

loc_bb5a6d9:
    // 0xbb5a6d9..0xbb5a73b
    SLOT8(0x350) = 0;
    SLOT8(0x358) = 0xF;
    SLOT1(0x340) = 0;
    rax = SLOT8(0xCA0);
    if (rax < 0x10) goto loc_bb5a73b;
    rcx = SLOT8(0xC88);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb5a736;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { sub_bb5da6d(reinterpret_cast<void*>(r8), rax + 0x27); s.exit_code = 8; goto writeback; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb5a736:
    // 0xbb5a736  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

loc_bb5a73b:
    // 0xbb5a73b..0xbb5a780
    rax = SLOT8(0xC00);
    if (rax < 0x10) goto loc_bb5a780;
    rcx = SLOT8(0xBE8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb5a77b;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { sub_bb5da6d(reinterpret_cast<void*>(r8), rax + 0x27); s.exit_code = 8; goto writeback; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb5a77b:
    // 0xbb5a77b  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

loc_bb5a780:
    // 0xbb5a780..0xbb5a7f6
    rcx = SLOT8(0x8E0);
    if (rcx == 0) goto loc_bb5a7b1;
    rax = reinterpret_cast<std::uintptr_t>(ADDR(0x8A8));
    dl = (rcx != rax) ? 1 : 0;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb5a7a0  call qword ptr [0xF99FFA0]
    g_sub_eea6040(reinterpret_cast<void*>(rcx), static_cast<std::uintptr_t>(dl));
    SLOT8(0x8E0) = 0;

loc_bb5a7b1:
    // 0xbb5a7b1..0xbb5a832
    rax = SLOT8(0x898);
    if (rax < 0x10) goto loc_bb5a7f6;
    rcx = SLOT8(0x880);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb5a7f1;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { sub_bb5da6d(reinterpret_cast<void*>(r8), rax + 0x27); s.exit_code = 8; goto writeback; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb5a7f1:
    // 0xbb5a7f1  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

loc_bb5a7f6:
    // 0xbb5a7f6..0xbb5a832
    SLOT8(0x890) = 0;
    SLOT8(0x898) = 0xF;
    SLOT1(0x880) = 0;
    if (SLOT1(0x6C0) != 1) goto loc_bb5a832;
    if (SLOT8(0x6A8) == 0) goto loc_bb5a832;
    *reinterpret_cast<__m128*>(rdi + 0x48) = xmm6;
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x58) = 0;

loc_bb5a832:
    // 0xbb5a832  call 0x655CEA0
    sub_655cea0(reinterpret_cast<void*>(rdi));

    // 0xbb5a83a..0xbb5a886
    rax = SLOT8(0x658);
    rdi = SLOT8(0xCF8);
    if (rax < 0x10) goto loc_bb5a886;
    rcx = SLOT8(0x640);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb5a881;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { sub_bb5da6d(reinterpret_cast<void*>(r8), rax + 0x27); s.exit_code = 8; goto writeback; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb5a881:
    // 0xbb5a881  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

loc_bb5a886:
    // 0xbb5a886..0xbb5a92d
    SLOT8(0x650) = 0;
    SLOT8(0x658) = 0xF;
    SLOT1(0x640) = 0;
    rax = SLOT8(0xC28);
    if (rax < 0x10) goto loc_bb5a8e8;
    rcx = SLOT8(0xC10);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb5a8e3;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { sub_bb5da6d(reinterpret_cast<void*>(r8), rax + 0x27); s.exit_code = 8; goto writeback; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb5a8e3:
    // 0xbb5a8e3  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

loc_bb5a8e8:
    // 0xbb5a8e8..0xbb5a92d
    rax = SLOT8(0xB68);
    if (rax < 0x10) goto loc_bb5a92d;
    rcx = SLOT8(0xB50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb5a928;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { sub_bb5da6d(reinterpret_cast<void*>(r8), rax + 0x27); s.exit_code = 8; goto writeback; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb5a928:
    // 0xbb5a928  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

loc_bb5a92d:
    // 0xbb5a92d..0xbb5a97a
    SLOT8(0xB60) = 0;
    SLOT8(0xB68) = 0xF;
    SLOT1(0xB50) = 0;
    if (SLOT1(0x990) != 1) goto loc_bb59820;
    if (SLOT8(0x978) == 0) goto loc_bb59820;
    *reinterpret_cast<__m128*>(r12 - 0x1D0) = xmm6;
    *reinterpret_cast<std::uintptr_t*>(r12 - 0x1C0) = 0;
    goto loc_bb59820;

loc_bb5a97f:
    // 0xbb5a97f..0xbb5a988
    rcx = r14;
    // 0xbb5a982  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rcx));
    goto loc_bb59d09;

loc_bb5a98d:
    // 0xbb5a98d..0xbb5a999
    rcx = r14;
    // 0xbb5a990  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rcx));
    r12 = 0;
    goto loc_bb59d3a;

loc_bb5a9a0:
    // 0xbb5a9a0..0xbb5a9e4
    rax = SLOT8(0xBA0);
    if (rax < 0x10) { s.exit_code = 2; goto writeback; }  // jb 0xBB59240
    rcx = SLOT8(0xB88);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb5a9e4;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { sub_bb5da6d(reinterpret_cast<void*>(r8), rax + 0x27); s.exit_code = 8; goto writeback; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb5a9e4:
    // 0xbb5a9e4  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    r13 += 0x290;
    if (r13 != SLOT8(0xC78)) { s.exit_code = 0; goto writeback; }  // jne 0xBB59254 (loop)
    s.exit_code = 3;  // jmp 0xBB590ED
    goto writeback;

loc_bb5aa02:
    // 0xbb5aa02..0xbb5aa2c
    rcx = SLOT8(0x928);
    if (rcx == 0) { s.exit_code = 2; goto writeback; }  // je 0xBB59240
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(ADDR(0x8F0));
    dl = (rcx != rdx) ? 1 : 0;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb5aa26  call qword ptr [0xF99FFA0]
    g_sub_eea6040(reinterpret_cast<void*>(rcx), static_cast<std::uintptr_t>(dl));
    s.exit_code = 2;  // jmp 0xBB59240
    goto writeback;

loc_bb5aa40:
    // 0xbb5aa40..0xbb5aa54 (end of chunk range)
    r13 += 0x290;
    if (r13 == SLOT8(0xC78)) { s.exit_code = 4; goto writeback; }  // je 0xBB58F99
    // fallthrough to 0xbb5aa54 (chunk c49)
    s.exit_code = 1;
    goto writeback;

writeback:
    s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx;
    s.rsi = rsi; s.rdi = rdi; s.r8 = r8; s.r9 = r9;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.xmm0 = xmm0; s.xmm1 = xmm1; s.xmm2 = xmm2; s.xmm3 = xmm3; s.xmm6 = xmm6;
    return;
}

} // namespace helpers
} // namespace native