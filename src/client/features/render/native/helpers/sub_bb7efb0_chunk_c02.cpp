// LIFT 0xbb7efb0 size 0x182c 1.26.62.01 sub_bb7efb0 chunk c02 0xbb7f8b8..0xbb800d7
// CHUNK 0xbb7f8b8..0xbb800d7
// Unit U-EX7.bb7efb0.c01 -- sub_bb7efb0 part 2/3 range 0xbb7f8b8..0xbb800d7
// Static inline step function; live state in SubBb7efb0ChunkC02State (docs/functions/bb7efb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb7efb0_chunk_c02.h"

// Verbatim call instructions from the disassembly of [0xbb7f8b8, 0xbb800d7)
// (rdis `dis 0xbb7f8b8 0x81f` output). Preprocessor-excluded so the skeleton
// stays valid C++; each is matched by a call in the step function below.
#if 0
0xbb7f8cd  call 0x76A8A0
0xbb7fa77  call 0xBC2E890
0xbb7fac1  call qword ptr [0xF99FFA0]
0xbb7fae7  call qword ptr [0xF99FFA0]
0xbb7fbe7  call qword ptr [0xF99FFA0]
0xbb7fc80  call qword ptr [0xF99FFA0]
0xbb7fca6  call qword ptr [0xF99FFA0]
0xbb7fcdd  call 0xBC2E890
0xbb7fd4f  call qword ptr [0xF99FFA0]
0xbb7fd7a  call qword ptr [0xF99FFA0]
0xbb7fdc0  call 0xEEC6EC0
0xbb7fea1  call qword ptr [0xF99FFA0]
0xbb7fed6  call qword ptr [0xF99FFA0]
0xbb7fff8  call 0x130EE0
0xbb8001b  call 0x568C420
0xbb8002f  call 0x568CB30
0xbb80043  call 0x5693A80
0xbb80057  call 0x5693A80
0xbb8006b  call 0x56939C0
0xbb80088  call 0x5693A80
0xbb800dd  call 0x9D6D0
#endif

namespace native { namespace helpers {

static_assert(sizeof(SubBb7efb0ChunkC02State) == 8 * 8, "chunk c02 state layout");

template <typename T>
static inline T& frame_ref(SubBb7efb0ChunkC02State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

template <typename T>
static inline T* frame_ptr(SubBb7efb0ChunkC02State* s, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

static inline std::uintptr_t rd64(SubBb7efb0ChunkC02State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

static inline void wr64(SubBb7efb0ChunkC02State* s, std::ptrdiff_t off, std::uintptr_t v) {
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off) = v;
}

static inline std::uint8_t rd8(SubBb7efb0ChunkC02State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

static inline void wr8(SubBb7efb0ChunkC02State* s, std::ptrdiff_t off, std::uint8_t v) {
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off) = v;
}

static inline void cp16_ptr(SubBb7efb0ChunkC02State* s, std::ptrdiff_t dst, std::uintptr_t src) {
    std::uint8_t* d = reinterpret_cast<std::uint8_t*>(s->rbp) + dst;
    const std::uint8_t* s2 = reinterpret_cast<const std::uint8_t*>(src);
    for (int k = 0; k < 16; ++k) d[k] = s2[k];
}

static inline void cp16_frame(SubBb7efb0ChunkC02State* s, std::ptrdiff_t dst, std::ptrdiff_t src) {
    std::uint8_t* d = reinterpret_cast<std::uint8_t*>(s->rbp) + dst;
    const std::uint8_t* s2 = reinterpret_cast<const std::uint8_t*>(s->rbp) + src;
    for (int k = 0; k < 16; ++k) d[k] = s2[k];
}

// Read a u64 from an arbitrary address (uintptr_t base).
static inline std::uintptr_t rd64_addr(std::uintptr_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(base) + off);
}

// Write a u64 to an arbitrary address.
static inline void wr64_addr(std::uintptr_t base, std::ptrdiff_t off, std::uintptr_t v) {
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(base) + off) = v;
}

// Write a u8 to an arbitrary address.
static inline void wr8_addr(std::uintptr_t base, std::ptrdiff_t off, std::uint8_t v) {
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(base) + off) = v;
}

} } // namespace native::helpers

namespace native { namespace helpers {

void sub_bb7efb0_chunk_c02_step(SubBb7efb0ChunkC02State* s) {
    // ---- entry: live registers are rbp, rsp, r12, r13, r14, r15, rdi, rsi ----
    // [rbp+0x2A0] is 0 at entry; rdi holds the 0x130 object pointer.
    // All register values are std::uintptr_t at function scope so gotos never
    // skip an initialization. Scratch temporaries used across goto labels are
    // also declared here.
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t r8 = 0;
    std::uintptr_t r9 = 0;
    std::uintptr_t r10 = 0;
    std::uintptr_t r11 = 0;
    std::uintptr_t r12 = reinterpret_cast<std::uintptr_t>(s->r12);
    std::uintptr_t r13 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r15 = 0;
    std::uintptr_t rbx = 0;
    std::uint8_t dl = 0;
    // Scratch temporaries (declared at scope so goto never skips init).
    std::uintptr_t rdx_tmp = 0;
    std::uintptr_t ecx64 = 0;
    std::uintptr_t edx64 = 0;
    std::uintptr_t rdx2 = 0;
    std::uintptr_t r8_tmp = 0;
    std::uintptr_t r8_2 = 0;
    std::uint32_t esi32 = 0;
    std::uint32_t edx32 = 0;

    // 0xbb7f8b8  mov [rbp+0x2A0],rdi        (first instruction of chunk)
    wr64(s, kSlot_0x2A0, reinterpret_cast<std::uintptr_t>(s->rdi));

    // 0xbb7f8bf  lea rcx,[rbp+0xB80]
    rcx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, kSlot_0xB80));
    // 0xbb7f8c6  lea rdx,[rbp+0xBE0]
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, kSlot_0xBE0));
    // 0xbb7f8cd  call 0x76A8A0        ; -> sub_76a8a0 (boundary, stl)
    rax = reinterpret_cast<std::uintptr_t>(native::boundary::sub_76a8a0(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    (void)rax;

    // 0xbb7f8d2  nop
    // 0xbb7f8d3  mov r11,[rbp+0xD90]
    r11 = rd64(s, kSlot_0xD90);
    // 0xbb7f8da  mov r8,[rbp+0xD88]
    r8 = rd64(s, kSlot_0xD88);
    // 0xbb7f8e1  mov r9,[rbp+0xD70]
    r9 = rd64(s, kSlot_0xD70);
    // 0xbb7f8e8  mov r10,[rbp+0xD68]
    r10 = rd64(s, kSlot_0xD68);

    // 0xbb7f8ef  mov rdx,rsi
    rdx = reinterpret_cast<std::uintptr_t>(s->rsi);
    // 0xbb7f8f2  mov rsi,[rbp+0xB80]
    rsi = rd64(s, kSlot_0xB80);
    // 0xbb7f8f9  mov rcx,[rbp+0xB88]
    rcx = rd64(s, kSlot_0xB80 + 8);
    // 0xbb7f900  mov rax,[rbp+0xBA0]
    rax = rd64(s, kSlot_0xBA0);
    // 0xbb7f907  mov qword ptr [rbp+0xBA0],0xF
    wr64(s, kSlot_0xBA0, 0xF);
    // 0xbb7f912  mov byte ptr [rbp+0xB88],0
    wr8(s, kSlot_0xB80 + 8, 0);
    // 0xbb7f919  mov qword ptr [rbp+0xB48],0
    wr64(s, 0xB48, 0);
    // 0xbb7f924  mov [rbp+0xB28],rcx
    wr64(s, kSlot_0xB28, rcx);
    // 0xbb7f92b  mov [rbp+0xB20],rsi
    wr64(s, kSlot_0xB20, rsi);
    // 0xbb7f932  movups xmm0,[r9]
    // 0xbb7f936  movups [rbp+0xA88],xmm0
    cp16_ptr(s, kSlot_0xA88, r9);
    // 0xbb7f93d  mov r9,[r10+0x10]
    r9 = rd64_addr(r10, 0x10);
    // 0xbb7f941  mov [rbp+0xAA8],r9
    wr64(s, kSlot_0xAA8, r9);
    // 0xbb7f948  movups xmm0,[r10]
    // 0xbb7f94c  movups [rbp+0xA98],xmm0
    cp16_ptr(s, kSlot_0xA98, r10);
    // 0xbb7f953  mov qword ptr [rbp+0xB38],0
    wr64(s, 0xB38, 0);
    // 0xbb7f95e  mov qword ptr [rbp+0xB40],0xF
    wr64(s, 0xB40, 0xF);
    // 0xbb7f969  mov byte ptr [rbp+0xB28],0
    wr8(s, kSlot_0xB28, 0);
    // 0xbb7f970  movups xmm0,[r11]
    // 0xbb7f974  movups xmm1,[r11+0x10]
    // 0xbb7f979  movups xmm2,[r11+0x20]
    // 0xbb7f97e  movups [rbp+0xA18],xmm2
    // 0xbb7f985  movups [rbp+0xA08],xmm1
    // 0xbb7f98c  movups [rbp+0x9F8],xmm0
    cp16_ptr(s, kSlot_0xA18, r11 + 0x20);
    cp16_ptr(s, kSlot_0xA08, r11 + 0x10);
    cp16_ptr(s, kSlot_0x9F8, r11);
    // 0xbb7f993  movups xmm0,[r8]
    // 0xbb7f997  movups [rbp+0xA28],xmm0
    cp16_ptr(s, kSlot_0xA28, r8);
    // 0xbb7f99e  mov [rbp+0xA38],r12
    wr64(s, kSlot_0xA38, r12);
    // 0xbb7f9a5  mov word ptr [rbp+0xA40],0x540
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + kSlot_0xA40) = 0x540;
    // 0xbb7f9ae  mov dword ptr [rbp+0xA44],0
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + kSlot_0xA44) = 0;
    // 0xbb7f9b8  mov byte ptr [rbp+0xA48],0
    wr8(s, kSlot_0xA48, 0);
    // 0xbb7f9bf  mov [rbp+0xA50],r14
    wr64(s, kSlot_0xA50, reinterpret_cast<std::uintptr_t>(s->r14));
    // 0xbb7f9c6  mov byte ptr [rbp+0xA5A],0
    wr8(s, kSlot_0xA5A, 0);
    // 0xbb7f9cd  mov [rbp+0xA60],r13
    wr64(s, kSlot_0xA60, reinterpret_cast<std::uintptr_t>(s->r13));
    // 0xbb7f9d4  mov word ptr [rbp+0xA68],0x540
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + kSlot_0xA68) = 0x540;
    // 0xbb7f9dd  mov dword ptr [rbp+0xA6C],0
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + kSlot_0xA6C) = 0;
    // 0xbb7f9e7  mov byte ptr [rbp+0xA70],0
    wr8(s, kSlot_0xA70, 0);
    // 0xbb7f9ee  mov [rbp+0xA78],r15
    wr64(s, kSlot_0xA78, reinterpret_cast<std::uintptr_t>(s->r15));
    // 0xbb7f9f5  mov byte ptr [rbp+0xA82],0
    wr8(s, kSlot_0xA82, 0);
    // 0xbb7f9fc  mov qword ptr [rbp+0x9F0],0
    wr64(s, kSlot_0x9F0, 0);
    // 0xbb7fa07  mov [rbp+0x9D0],rcx
    wr64(s, kSlot_0x9D0, rcx);
    // 0xbb7fa0e  movups xmm0,[rbp+0xB90]
    // 0xbb7fa15  mov rcx,[rbp+0xB90]
    rcx = rd64(s, 0xB90);
    // 0xbb7fa1c  mov qword ptr [rbp+0xB98],0
    wr64(s, 0xB98, 0);
    // 0xbb7fa27  mov [rbp+0xB30],rcx
    wr64(s, 0xB30, rcx);
    // 0xbb7fa2e  movups [rbp+0x9D8],xmm0
    cp16_frame(s, kSlot_0x9D8, 0xB90);
    // 0xbb7fa35  mov [rbp+0x9E8],rax
    wr64(s, kSlot_0x9E8, rax);
    // 0xbb7fa3c  mov [rbp+0x9C8],rsi
    wr64(s, kSlot_0x9C8, rsi);
    // 0xbb7fa43  movaps xmm0,[rbp-0x50]
    // 0xbb7fa47  movaps xmm1,[rbp-0x40]
    // 0xbb7fa4b  movaps [rbp+0x340],xmm1
    // 0xbb7fa52  movaps [rbp+0x330],xmm0
    cp16_frame(s, kSlot_0x340, -0x40);
    cp16_frame(s, kSlot_0x330, -0x50);
    // 0xbb7fa59  mov qword ptr [rbp-0x40],0
    wr64(s, -0x40, 0);
    // 0xbb7fa61  mov qword ptr [rbp-0x38],0xF
    wr64(s, -0x38, 0xF);
    // 0xbb7fa69  mov byte ptr [rbp-0x50],0
    wr8(s, -0x50, 0);

    // 0xbb7fa6d  lea rdi,[rbp+0x350]
    rdi = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, kSlot_0x350));
    // 0xbb7fa74  mov rcx,rdi
    rcx = rdi;
    // 0xbb7fa77  call 0xBC2E890        ; -> sub_bc2e890 (lift)
    sub_bc2e890(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb7fa7c  nop
    // 0xbb7fa7d  lea rbx,[rbp+0xA88]
    rbx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, kSlot_0xA88));
    // 0xbb7fa84  lea r14,[rbp+0x5E8]
    r14 = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, kSlot_0x5E8));
    // 0xbb7fa8b  mov qword ptr [rbp+0x620],0
    wr64(s, kSlot_0x620, 0);

    // 0xbb7fa96  mov rcx,[rbp+0x2A0]
    rcx = rd64(s, kSlot_0x2A0);
    // 0xbb7fa9d  test rcx,rcx
    // 0xbb7faa0  je short 0xBB7FAF8
    if (rcx == 0) goto L_0xbb7faf8;
    // 0xbb7faa2  lea r15,[rbp+0x268]
    r15 = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, 0x268));
    // 0xbb7faa9  cmp rcx,r15
    // 0xbb7faac  je short 0xBB7FAB7
    if (rcx == r15) goto L_0xbb7fab7;
    // 0xbb7faae  mov [rbp+0x620],rcx
    wr64(s, kSlot_0x620, rcx);
    // 0xbb7fab5  jmp short 0xBB7FAED
    goto L_0xbb7faed;

L_0xbb7fab7:
    // 0xbb7fab7  mov rax,[rcx]
    rax = rd64_addr(rcx, 0);
    // 0xbb7faba  mov rax,[rax+8]
    rax = rd64_addr(rax, 8);
    // 0xbb7fabe  mov rdx,r14
    rdx = r14;
    // 0xbb7fac1  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = allocator dispatch
    {
        std::uintptr_t target = rd64_addr(rax, 8);
        reinterpret_cast<void(*)(void*, void*)>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0xbb7fac7  mov [rbp+0x620],rax
    wr64(s, kSlot_0x620, rax);
    // 0xbb7face  mov rcx,[rbp+0x2A0]
    rcx = rd64(s, kSlot_0x2A0);
    // 0xbb7fad5  test rcx,rcx
    // 0xbb7fad8  je short 0xBB7FAF8
    if (rcx == 0) goto L_0xbb7faf8;
    // 0xbb7fada  cmp rcx,r15
    // 0xbb7fadd  setne dl
    dl = (rcx != r15) ? 1 : 0;
    // 0xbb7fae0  mov rax,[rcx]
    rax = rd64_addr(rcx, 0);
    // 0xbb7fae3  mov rax,[rax+0x20]
    rax = rd64_addr(rax, 0x20);
    // 0xbb7fae7  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = allocator dispatch
    {
        std::uintptr_t target = rd64_addr(rax, 0x20);
        reinterpret_cast<void(*)(void*, std::uint8_t)>(target)(reinterpret_cast<void*>(rcx), dl);
    }

L_0xbb7faed:
    // 0xbb7faed  mov qword ptr [rbp+0x2A0],0
    wr64(s, kSlot_0x2A0, 0);

L_0xbb7faf8:
    // 0xbb7faf8  mov qword ptr [rbp+0x650],0
    wr64(s, 0x650, 0);
    // 0xbb7fb03  movups xmm0,[rbx-0xB8]
    // 0xbb7fb0a  movups xmm1,[rbx-0xA8]
    // 0xbb7fb11  movaps [rbp+0x630],xmm0
    // 0xbb7fb18  movaps [rbp+0x640],xmm1
    cp16_ptr(s, kSlot_0x630, rbx - 0xB8);
    cp16_ptr(s, kSlot_0x630 + 0x10, rbx - 0xA8);
    // 0xbb7fb1f  mov qword ptr [rbp+0x9E0],0
    wr64(s, kSlot_0x9E0, 0);
    // 0xbb7fb2a  mov qword ptr [rbp+0x9E8],0xF
    wr64(s, kSlot_0x9E8, 0xF);
    // 0xbb7fb35  mov byte ptr [rbp+0x9D0],0
    wr8(s, kSlot_0x9D0, 0);
    // 0xbb7fb3c  mov [rbp+0x628],rsi
    wr64(s, kSlot_0x628, rsi);
    // 0xbb7fb43  movups xmm0,[rbx-0x90]
    // 0xbb7fb4a  movups xmm1,[rbx-0x80]
    // 0xbb7fb4e  movups xmm2,[rbx-0x70]
    // 0xbb7fb52  movups [rbp+0x678],xmm2
    // 0xbb7fb59  movups [rbp+0x668],xmm1
    // 0xbb7fb60  movups [rbp+0x658],xmm0
    cp16_ptr(s, kSlot_0x678, rbx - 0x70);
    cp16_ptr(s, kSlot_0x668, rbx - 0x80);
    cp16_ptr(s, kSlot_0x658, rbx - 0x90);
    // 0xbb7fb67  movups xmm0,[rbx-0x60]
    // 0xbb7fb6b  movups [rbp+0x688],xmm0
    cp16_ptr(s, kSlot_0x688, rbx - 0x60);
    // 0xbb7fb72  mov rax,[rbx-0x30]
    rax = rd64_addr(rbx - 0x30, 0);
    // 0xbb7fb76  mov [rbp+0x6B8],rax
    wr64(s, kSlot_0x6B8, rax);
    // 0xbb7fb7d  movups xmm0,[rbx-0x50]
    // 0xbb7fb81  movups xmm1,[rbx-0x40]
    // 0xbb7fb85  movups [rbp+0x6A8],xmm1
    // 0xbb7fb8c  movups [rbp+0x698],xmm0
    cp16_ptr(s, kSlot_0x6A8, rbx - 0x40);
    cp16_ptr(s, kSlot_0x698, rbx - 0x50);
    // 0xbb7fb93  mov rax,[rbx-8]
    rax = rd64_addr(rbx - 8, 0);
    // 0xbb7fb97  mov [rbp+0x6E0],rax
    wr64(s, kSlot_0x6E0, rax);
    // 0xbb7fb9e  movups xmm0,[rbx-0x28]
    // 0xbb7fba2  movups xmm1,[rbx-0x18]
    // 0xbb7fba6  movaps [rbp+0x6D0],xmm1
    // 0xbb7fbad  movaps [rbp+0x6C0],xmm0
    cp16_ptr(s, kSlot_0x6D0, rbx - 0x18);
    cp16_ptr(s, kSlot_0x6C0, rbx - 0x28);
    // 0xbb7fbb4  movups xmm0,[rbx]
    // 0xbb7fbb7  movups [rbp+0x6E8],xmm0
    cp16_ptr(s, kSlot_0x6E8, rbx);
    // 0xbb7fbbe  mov rax,[rbx+0x20]
    rax = rd64_addr(rbx, 0x20);
    // 0xbb7fbc2  mov [rbp+0x708],rax
    wr64(s, kSlot_0x708, rax);
    // 0xbb7fbc9  movups xmm0,[rbx+0x10]
    // 0xbb7fbcd  movups [rbp+0x6F8],xmm0
    cp16_ptr(s, kSlot_0x6F8, rbx + 0x10);

    // 0xbb7fbd4  mov rcx,[0x1233E1A8]        ; [data_1233e1a8]
    rcx = rd64_addr(imageBase(), kData_1233E1A8);    // 0xbb7fbdb  mov rax,[rcx]
    rax = rd64_addr(rcx, 0);
    // 0xbb7fbde  mov rax,[rax+8]
    rax = rd64_addr(rax, 8);
    // 0xbb7fbe2  mov edx,0x340
    edx32 = 0x340;
    // 0xbb7fbe7  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = allocator dispatch
    {
        std::uintptr_t target = rd64_addr(rax, 8);
        rax = reinterpret_cast<std::uintptr_t>(
            reinterpret_cast<void*(*)(void*, std::uint32_t)>(target)(reinterpret_cast<void*>(rcx), edx32));
    }
    // 0xbb7fbed  nop
    // 0xbb7fbee  mov rsi,rax
    rsi = rax;
    // 0xbb7fbf1  test rax,rax
    // 0xbb7fbf4  je 0xBB804AE              ; cold path outside chunk
    if (rax == 0) return;

L_0xbb7fbfa:                               // cold-entry from bb804b9 (not in chunk range)
    // 0xbb7fbfa  mov rax,0x100000001
    rax = 0x100000001ULL;
    // 0xbb7fc04  mov [rsi+8],rax
    wr64_addr(rsi, 8, rax);
    // 0xbb7fc08  lea rax,[0xF09A740]        ; [data_f09a740]
    std::uintptr_t vtbl_f09a740 = imageBase() + 0xF09A740;
    // 0xbb7fc0f  mov [rsi],rax
    wr64_addr(rsi, 0, vtbl_f09a740);
    // 0xbb7fc12  mov r13,[rbp+0x348]
    r13 = rd64(s, kSlot_0x330 + 0x18);
    // 0xbb7fc19  mov r12,[rbp+0x330]
    r12 = rd64(s, kSlot_0x330);
    (void)r12;
    // 0xbb7fc20  mov rbx,[rbp+0x340]
    rbx = rd64(s, kSlot_0x340);
    // 0xbb7fc27  xorps xmm0,xmm0
    // 0xbb7fc2a  movups [rsi+0x28],xmm0
    wr64_addr(rsi + 0x28, 0, 0);
    wr64_addr(rsi + 0x30, 0, 0);
    // 0xbb7fc2e  movups [rsi+0x18],xmm0
    wr64_addr(rsi + 0x18, 0, 0);
    wr64_addr(rsi + 0x20, 0, 0);
    // 0xbb7fc32  mov qword ptr [rsi+0x38],0xF
    wr64_addr(rsi, 0x38, 0xF);
    // 0xbb7fc3a  mov qword ptr [rsi+0x40],0
    wr64_addr(rsi, 0x40, 0);
    // 0xbb7fc42  lea rax,[0xF25BF10]        ; [data_f25bf10]
    std::uintptr_t vtbl_f25bf10 = imageBase() + 0xF25BF10;
    // 0xbb7fc49  mov [rsi+0x10],rax
    wr64_addr(rsi, 0x10, vtbl_f25bf10);
    // 0xbb7fc4d  lea r15,[rsi+0x48]
    r15 = rsi + 0x48;
    // 0xbb7fc51  mov qword ptr [rsi+0x80],0
    wr64_addr(rsi, 0x80, 0);
    // 0xbb7fc5c  mov rcx,[rbp+0x620]
    rcx = rd64(s, kSlot_0x620);
    // 0xbb7fc63  test rcx,rcx
    // 0xbb7fc66  je short 0xBB7FCB7
    if (rcx == 0) goto L_0xbb7fcb7;
    // 0xbb7fc68  cmp rcx,r14
    // 0xbb7fc6b  je short 0xBB7FC76
    if (rcx == r14) goto L_0xbb7fc76;
    // 0xbb7fc6d  mov [rsi+0x80],rcx
    wr64_addr(rsi, 0x80, rcx);
    // 0xbb7fc74  jmp short 0xBB7FCAC
    goto L_0xbb7fcac;

L_0xbb7fc76:
    // 0xbb7fc76  mov rax,[rcx]
    rax = rd64_addr(rcx, 0);
    // 0xbb7fc79  mov rax,[rax+8]
    rax = rd64_addr(rax, 8);
    // 0xbb7fc7d  mov rdx,r15
    rdx = r15;
    // 0xbb7fc80  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = allocator dispatch
    {
        std::uintptr_t target = rd64_addr(rax, 8);
        rax = reinterpret_cast<std::uintptr_t>(
            reinterpret_cast<void*(*)(void*, void*)>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0xbb7fc86  mov [rsi+0x80],rax
    wr64_addr(rsi, 0x80, rax);
    // 0xbb7fc8d  mov rcx,[rbp+0x620]
    rcx = rd64(s, kSlot_0x620);
    // 0xbb7fc94  test rcx,rcx
    // 0xbb7fc97  je short 0xBB7FCB7
    if (rcx == 0) goto L_0xbb7fcb7;
    // 0xbb7fc99  cmp rcx,r14
    // 0xbb7fc9c  setne dl
    dl = (rcx != r14) ? 1 : 0;
    // 0xbb7fc9f  mov rax,[rcx]
    rax = rd64_addr(rcx, 0);
    // 0xbb7fca2  mov rax,[rax+0x20]
    rax = rd64_addr(rax, 0x20);
    // 0xbb7fca6  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = allocator dispatch
    {
        std::uintptr_t target = rd64_addr(rax, 0x20);
        reinterpret_cast<void(*)(void*, std::uint8_t)>(target)(reinterpret_cast<void*>(rcx), dl);
    }

L_0xbb7fcac:
    // 0xbb7fcac  mov qword ptr [rbp+0x620],0
    wr64(s, kSlot_0x620, 0);

L_0xbb7fcb7:
    // 0xbb7fcb7  mov [rbp+0xC10],r15
    wr64(s, 0xC10, r15);
    // 0xbb7fcbe  lea rax,[rsi+0x10]
    rax = rsi + 0x10;
    // 0xbb7fcc2  mov [rbp+0xC00],rax
    wr64(s, 0xC00, rax);
    // 0xbb7fcc9  lea r14,[rsi+0x88]
    r14 = rsi + 0x88;
    // 0xbb7fcd0  mov rcx,r14
    rcx = r14;
    // 0xbb7fcd3  mov rdx,rdi
    rdx = rdi;
    // 0xbb7fcd6  mov [rbp+0xC38],rsi
    wr64(s, 0xC38, rsi);
    // 0xbb7fcdd  call 0xBC2E890        ; -> sub_bc2e890 (lift)
    sub_bc2e890(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb7fce2  nop
    // 0xbb7fce3  xorps xmm0,xmm0
    // 0xbb7fce6  mov rax,[rbp+0xC38]
    rax = rd64(s, 0xC38);
    // 0xbb7fced  movups [rax+0x330],xmm0
    wr64_addr(rax, 0x330, 0);
    wr64_addr(rax, 0x338, 0);
    // 0xbb7fcf4  movups [rax+0x320],xmm0
    wr64_addr(rax, 0x320, 0);
    wr64_addr(rax, 0x328, 0);
    // 0xbb7fcfb  test rbx,rbx
    // 0xbb7fcfe  js 0xBB80657           ; cold path outside chunk
    if (static_cast<std::int64_t>(rbx) < 0) return;
    // 0xbb7fd04  lea rdi,[rax+0x320]
    rdi = rax + 0x320;
    // 0xbb7fd0b  mov esi,0xF
    esi32 = 0xF;
    // 0xbb7fd10  cmp rbx,0x10
    // 0xbb7fd14  jb short 0xBB7FD93
    if (rbx < 0x10) goto L_0xbb7fd93;
    // 0xbb7fd16  mov [rbp+0xC20],r14
    wr64(s, 0xC20, r14);
    // 0xbb7fd1d  mov rdx,rbx
    rdx = rbx;
    // 0xbb7fd20  or rdx,0xF
    rdx |= 0xF;
    // 0xbb7fd24  cmp rdx,0x17
    // 0xbb7fd28  mov esi,0x16
    esi32 = 0x16;
    // 0xbb7fd2d  cmovae rsi,rdx
    if (rdx >= 0x17) esi32 = static_cast<std::uint32_t>(rdx);
    // 0xbb7fd31  mov rcx,[0x1233E1A8]        ; [data_1233e1a8]
    rcx = rd64_addr(imageBase(), kData_1233E1A8);    // 0xbb7fd38  mov rax,[rcx]
    rax = rd64_addr(rcx, 0);
    // 0xbb7fd3b  mov rax,[rax+8]
    rax = rd64_addr(rax, 8);
    // 0xbb7fd3f  cmp rdx,0xFFF
    // 0xbb7fd46  jb short 0xBB7FD73
    if (rdx < 0xFFF) goto L_0xbb7fd73;
    // 0xbb7fd48  lea r15,[rsi+0x28]
    r15 = static_cast<std::uintptr_t>(esi32) + 0x28;
    // 0xbb7fd4c  mov rdx,r15
    rdx = r15;
    // 0xbb7fd4f  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = allocator dispatch
    {
        std::uintptr_t target = rd64_addr(rax, 8);
        reinterpret_cast<void*(*)(void*, void*)>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0xbb7fd55  nop
    // 0xbb7fd56  mov r14,rax
    r14 = rax;
    // 0xbb7fd59  test rax,rax
    // 0xbb7fd5c  je 0xBB804BE            ; cold path outside chunk
    if (rax == 0) return;

L_0xbb7fd62:                               // cold-entry from bb804c7 (not in chunk range)
    // 0xbb7fd62  mov rax,r14
    rax = r14;
    // 0xbb7fd65  add r14,0x27
    r14 += 0x27;
    // 0xbb7fd69  and r14,0xFFFFFFFFFFFFFFE0
    r14 &= 0xFFFFFFFFFFFFFFE0ULL;
    // 0xbb7fd6d  mov [r14-8],rax
    wr64_addr(r14 - 8, 0, rax);
    // 0xbb7fd71  jmp short 0xBB7FD8D
    goto L_0xbb7fd8d;

L_0xbb7fd73:
    // 0xbb7fd73  lea r15,[rsi+1]
    r15 = rsi + 1;
    // 0xbb7fd77  mov rdx,r15
    rdx = r15;
    // 0xbb7fd7a  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = allocator dispatch
    {
        std::uintptr_t target = rd64_addr(rax, 8);
        reinterpret_cast<void*(*)(void*, void*)>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0xbb7fd80  nop
    // 0xbb7fd81  mov r14,rax
    r14 = rax;
    // 0xbb7fd84  test rax,rax
    // 0xbb7fd87  je 0xBB804CC            ; cold path outside chunk
    if (rax == 0) return;

L_0xbb7fd8d:
    // 0xbb7fd8d  mov [rdi],r14
    wr64_addr(rdi, 0, r14);
    // 0xbb7fd90  mov rdi,r14
    rdi = r14;

L_0xbb7fd93:
    // 0xbb7fd93  cmp r13,0x10
    // 0xbb7fd97  lea rdx,[rbp+0x330]
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, kSlot_0x330));
    // 0xbb7fd9e  cmovae rdx,r12
    if (r13 >= 0x10) rdx = r12;
    // 0xbb7fda2  mov rax,[rbp+0xC38]
    rax = rd64(s, 0xC38);
    // 0xbb7fda9  mov [rax+0x330],rbx
    wr64_addr(rax, 0x330, rbx);
    // 0xbb7fdb0  mov [rax+0x338],rsi
    wr64_addr(rax, 0x338, rsi);
    // 0xbb7fdb7  mov rsi,rax
    rsi = rax;
    // 0xbb7fdba  mov rcx,rdi
    rcx = rdi;
    // 0xbb7fdbb  mov r8,rbx
    r8 = rbx;
    // 0xbb7fdc0  call 0xEEC6EC0        ; -> sub_eec6ec0 (lift)
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), static_cast<std::size_t>(rbx));
    // 0xbb7fdc5  mov byte ptr [rdi+rbx],0
    wr8_addr(rdi + rbx, 0, 0);
    // 0xbb7fdc9  mov rcx,[rbp+0xC40]
    rcx = rd64(s, kSlot_0xC40);
    // 0xbb7fdd0  mov r12,[rcx+0x10]
    r12 = rd64_addr(rcx, 0x10);
    // 0xbb7fdd4  cmp r12,[rcx+0x18]
    // 0xbb7fdd8  je short 0xBB7FDFB
    if (rd64_addr(rcx, 0x18) == r12) goto L_0xbb7fdfb;
    // 0xbb7fdda  mov rax,[rbp+0xC00]
    rax = rd64(s, 0xC00);
    // 0xbb7fde1  mov [r12],rax
    wr64_addr(r12, 0, rax);
    // 0xbb7fde5  mov [r12+8],rsi
    wr64_addr(r12, 8, rsi);
    // 0xbb7fdea  mov rax,[rcx+0x10]
    rax = rd64_addr(rcx, 0x10);
    // 0xbb7fdee  add rax,0x10
    rax += 0x10;
    // 0xbb7fdf2  mov [rcx+0x10],rax
    wr64_addr(rcx, 0x10, rax);
    // 0xbb7fdf6  jmp 0xBB80008
    goto L_0xbb80008;

L_0xbb7fdfb:
    // 0xbb7fdfb  mov r8,rsi
    r8 = rsi;
    // 0xbb7fdfe  lea rsi,[rcx+8]
    rsi = rcx + 8;
    // 0xbb7fe02  mov r9,r8
    r9 = r8;
    // 0xbb7fe05  add r9,0xC
    r9 += 0xC;
    // 0xbb7fe09  mov r13,r12
    r13 = r12;
    // 0xbb7fe0c  sub r13,[rsi]
    r13 -= rd64_addr(rsi, 0);
    // 0xbb7fe0f  mov rax,r13
    rax = r13;
    // 0xbb7fe12  sar rax,4
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 4);
    // 0xbb7fe16  lea rdi,[rax+1]
    rdi = rax + 1;
    // 0xbb7fe1a  mov rbx,rax
    rbx = rax;
    // 0xbb7fe1d  shr rbx,1
    rbx >>= 1;
    // 0xbb7fe20  mov rcx,0xFFFFFFFFFFFFFFF
    rcx = 0xFFFFFFFFFFFFFFFULL;
    // 0xbb7fe2a  mov rdx,rcx
    rdx = rcx;
    // 0xbb7fe2d  sub rdx,rbx
    rdx -= rbx;
    // 0xbb7fe30  add rbx,rax
    rbx += rax;
    // 0xbb7fe33  cmp rbx,rdi
    // 0xbb7fe36  cmovbe rbx,rdi
    if (rbx <= rdi) rbx = rdi;
    // 0xbb7fe3a  cmp rax,rdx
    // 0xbb7fe3d  cmova rbx,rcx
    if (rax > rdx) rbx = rcx;
    // 0xbb7fe41  lea rcx,[r8+8]
    rcx = r8 + 8;
    // 0xbb7fe45  mov rax,rbx
    rax = rbx;
    // 0xbb7fe48  shr rax,0x3C
    rax >>= 0x3C;
    // 0xbb7fe4c  jne 0xBB80664           ; cold path outside chunk
    if (rax != 0) return;
    // 0xbb7fe52  test rbx,rbx
    // 0xbb7fe55  je 0xBB7FEEE
    if (rbx == 0) goto L_0xbb7feee;
    // 0xbb7fe5b  mov r15,rbx
    r15 = rbx;
    // 0xbb7fe5e  shl r15,4
    r15 <<= 4;
    // 0xbb7fe62  cmp rbx,0x100
    // 0xbb7fe69  mov [rbp+0xC20],r9
    wr64(s, 0xC20, r9);
    // 0xbb7fe70  mov [rbp+0xC10],rcx
    wr64(s, 0xC10, rcx);
    // 0xbb7fe77  jb short 0xBB7FEC5
    if (rbx < 0x100) goto L_0xbb7fec5;
    // 0xbb7fe79  mov rax,0xFFFFFFFFFFFFFFE
    rax = 0xFFFFFFFFFFFFFFEULL;
    // 0xbb7fe83  cmp rbx,rax
    // 0xbb7fe86  jae 0xBB807D5           ; cold path outside chunk
    if (rbx >= rax) return;
    // 0xbb7fe8c  add r15,0x27
    r15 += 0x27;
    // 0xbb7fe90  mov rcx,[0x1233E1A8]        ; [data_1233e1a8]
    rcx = rd64_addr(imageBase(), kData_1233E1A8);    // 0xbb7fe97  mov rax,[rcx]
    rax = rd64_addr(rcx, 0);
    // 0xbb7fe9a  mov rax,[rax+8]
    rax = rd64_addr(rax, 8);
    // 0xbb7fe9e  mov rdx,r15
    rdx = r15;
    // 0xbb7fea1  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = allocator dispatch
    {
        std::uintptr_t target = rd64_addr(rax, 8);
        reinterpret_cast<void*(*)(void*, void*)>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0xbb7fea7  nop
    // 0xbb7fea8  mov r14,rax
    r14 = rax;
    // 0xbb7feab  test rax,rax
    // 0xbb7feae  je 0xBB804DD            ; cold path outside chunk
    if (rax == 0) return;

L_0xbb7feb4:                               // cold-entry from bb804e6 (not in chunk range)
    // 0xbb7feb4  mov rax,r14
    rax = r14;
    // 0xbb7feb7  add r14,0x27
    r14 += 0x27;
    // 0xbb7febb  and r14,0xFFFFFFFFFFFFFFE0
    r14 &= 0xFFFFFFFFFFFFFFE0ULL;
    // 0xbb7febf  mov [r14-8],rax
    wr64_addr(r14 - 8, 0, rax);
    // 0xbb7fec3  jmp short 0xBB7FEF1
    goto L_0xbb7fef1;

L_0xbb7fec5:
    // 0xbb7fec5  mov rcx,[0x1233E1A8]        ; [data_1233e1a8]
    rcx = rd64_addr(imageBase(), kData_1233E1A8);    // 0xbb7fecc  mov rax,[rcx]
    rax = rd64_addr(rcx, 0);
    // 0xbb7fecf  mov rax,[rax+8]
    rax = rd64_addr(rax, 8);
    // 0xbb7fed3  mov rdx,r15
    rdx = r15;
    // 0xbb7fed6  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = allocator dispatch
    {
        std::uintptr_t target = rd64_addr(rax, 8);
        reinterpret_cast<void*(*)(void*, void*)>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0xbb7fedc  nop
    // 0xbb7fedd  mov r14,rax
    r14 = rax;
    // 0xbb7fee0  test rax,rax
    // 0xbb7fee3  jne short 0xBB7FEF1
    if (rax != 0) goto L_0xbb7fef1;
    // 0xbb7fee5  mov rcx,r15
    rcx = r15;
    // 0xbb7fee8  call 0x9BC830        ; -> sub_9bc830 (boundary, stl)
    native::boundary::sub_9bc830(reinterpret_cast<void*>(rcx), nullptr);
    // 0xbb7feed  nop

L_0xbb7feee:
    // 0xbb7feee  xor r14d,r14d
    r14 = 0;

L_0xbb7fef1:
    // 0xbb7fef1  mov rax,[rbp+0xC00]
    rax = rd64(s, 0xC00);
    // 0xbb7fef8  mov [r14+r13],rax
    wr64_addr(r14 + r13, 0, rax);
    // 0xbb7ff03  mov rax,[rbp+0xC38]
    rax = rd64(s, 0xC38);
    // 0xbb7ff08  mov [r14+r13+8],rax
    wr64_addr(r14 + r13 + 8, 0, rax);
    // 0xbb7ff08  mov rcx,[rbp+0xC40]
    rcx = rd64(s, kSlot_0xC40);
    // 0xbb7ff0f  mov rax,[rcx+8]
    rax = rd64_addr(rcx, 8);
    // 0xbb7ff13  mov rcx,[rcx+0x10]
    rcx = rd64_addr(rcx, 0x10);
    // 0xbb7ff17  cmp r12,rcx
    // 0xbb7ff1a  je 0xBB7FFAE
    if (r12 == rcx) goto L_0xbb7ffae;
    // 0xbb7ff20  cmp rax,r12
    // 0xbb7ff23  je short 0xBB7FF67
    if (rax == r12) goto L_0xbb7ff67;
    // 0xbb7ff25  xor ecx,ecx
    ecx64 = 0;
    // 0xbb7ff27  xorps xmm0,xmm0
    // 0xbb7ff2a  nop [rax+rax]
    goto L_0xbb7ff30;

L_0xbb7ff30:
    // 0xbb7ff30  movups [r14+rcx],xmm0
    wr64_addr(r14 + ecx64, 0, 0);
    wr64_addr(r14 + ecx64, 8, 0);
    // 0xbb7ff35  mov rdx,[rax+rcx]
    rdx_tmp = rd64_addr(rax, ecx64);
    // 0xbb7ff39  mov [r14+rcx],rdx
    wr64_addr(r14, ecx64, rdx_tmp);
    // 0xbb7ff3d  mov rdx,[rax+rcx+8]
    rdx_tmp = rd64_addr(rax, ecx64 + 8);
    // 0xbb7ff42  mov [r14+rcx+8],rdx
    wr64_addr(r14, ecx64 + 8, rdx_tmp);
    // 0xbb7ff47  movups [rax+rcx],xmm0
    wr64_addr(rax, ecx64, 0);
    wr64_addr(rax, ecx64 + 8, 0);
    // 0xbb7ff4b  lea rdx,[rax+rcx]
    rdx2 = rax + ecx64;
    // 0xbb7ff4f  add rdx,0x10
    rdx2 += 0x10;
    // 0xbb7ff53  add rcx,0x10
    ecx64 += 0x10;
    // 0xbb7ff57  cmp rdx,r12
    // 0xbb7ff5a  jne short 0xBB7FF30
    if (rdx2 != r12) goto L_0xbb7ff30;
    // 0xbb7ff5c  mov rax,[rbp+0xC40]
    rax = rd64(s, kSlot_0xC40);
    // 0xbb7ff63  mov rcx,[rax+0x10]
    rcx = rd64_addr(rax, 0x10);

L_0xbb7ff67:
    // 0xbb7ff67  cmp r12,rcx
    // 0xbb7ff6a  je 0xBB7FFEC
    if (r12 == rcx) goto L_0xbb7ffec;
    // 0xbb7ff70  lea rax,[r14+r13]
    rax = r14 + r13;
    // 0xbb7ff74  add rax,0x10
    rax += 0x10;
    // 0xbb7ff78  xor edx,edx
    edx64 = 0;
    // 0xbb7ff7a  xorps xmm0,xmm0
    // 0xbb7ff7d  nop [rax]
    goto L_0xbb7ff80;

L_0xbb7ff80:
    // 0xbb7ff80  movups [rax+rdx],xmm0
    wr64_addr(rax, edx64, 0);
    wr64_addr(rax, edx64 + 8, 0);
    // 0xbb7ff84  mov r8,[r12+rdx]
    r8_tmp = rd64_addr(r12, edx64);
    // 0xbb7ff88  mov [rax+rdx],r8
    wr64_addr(rax, edx64, r8_tmp);
    // 0xbb7ff8c  mov r8,[r12+rdx+8]
    r8_tmp = rd64_addr(r12, edx64 + 8);
    // 0xbb7ff91  mov [rax+rdx+8],r8
    wr64_addr(rax, edx64 + 8, r8_tmp);
    // 0xbb7ff96  movups [r12+rdx],xmm0
    wr64_addr(r12, edx64, 0);
    wr64_addr(r12, edx64 + 8, 0);
    // 0xbb7ff9b  lea r8,[r12+rdx]
    r8_2 = r12 + edx64;
    // 0xbb7ff9f  add r8,0x10
    r8_2 += 0x10;
    // 0xbb7ffa3  add rdx,0x10
    edx64 += 0x10;
    // 0xbb7ffa7  cmp r8,rcx
    // 0xbb7ffaa  jne short 0xBB7FF80
    if (r8_2 != rcx) goto L_0xbb7ff80;
    // 0xbb7ffac  jmp short 0xBB7FFEC
    goto L_0xbb7ffec;

L_0xbb7ffae:
    // 0xbb7ffae  cmp rax,r12
    // 0xbb7ffb1  je short 0xBB7FFEC
    if (rax == r12) goto L_0xbb7ffec;
    // 0xbb7ffb3  xor ecx,ecx
    ecx64 = 0;
    // 0xbb7ffb5  xorps xmm0,xmm0
    // 0xbb7ffb8  nop [rax+rax]
    goto L_0xbb7ffc0;

L_0xbb7ffc0:
    // 0xbb7ffc0  movups [r14+rcx],xmm0
    wr64_addr(r14, ecx64, 0);
    wr64_addr(r14, ecx64 + 8, 0);
    // 0xbb7ffc5  mov rdx,[rax+rcx]
    rdx_tmp = rd64_addr(rax, ecx64);
    // 0xbb7ffc9  mov [r14+rcx],rdx
    wr64_addr(r14, ecx64, rdx_tmp);
    // 0xbb7ffcd  mov rdx,[rax+rcx+8]
    rdx_tmp = rd64_addr(rax, ecx64 + 8);
    // 0xbb7ffd2  mov [r14+rcx+8],rdx
    wr64_addr(r14, ecx64 + 8, rdx_tmp);
    // 0xbb7ffd7  movups [rax+rcx],xmm0
    wr64_addr(rax, ecx64, 0);
    wr64_addr(rax, ecx64 + 8, 0);
    // 0xbb7ffdb  lea rdx,[rax+rcx]
    rdx2 = rax + ecx64;
    // 0xbb7ffdf  add rdx,0x10
    rdx2 += 0x10;
    // 0xbb7ffe3  add rcx,0x10
    ecx64 += 0x10;
    // 0xbb7ffe7  cmp rdx,r12
    // 0xbb7ffea  jne short 0xBB7FFC0
    if (rdx2 != r12) goto L_0xbb7ffc0;

L_0xbb7ffec:
    // 0xbb7ffec  mov rcx,rsi
    rcx = rsi;
    // 0xbb7ffef  mov rdx,r14
    rdx = r14;
    // 0xbb7fff2  mov r8,rdi
    r8 = rdi;
    // 0xbb7fff5  mov r9,rbx
    r9 = rbx;
    // 0xbb7fff8  call 0x130EE0        ; -> sub_130ee0 (lift)
    sub_130ee0(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    // 0xbb7fffd  mov rcx,[rbp+0xC40]
    rcx = rd64(s, kSlot_0xC40);
    // 0xbb80004  mov rax,[rcx+0x10]
    rax = rd64_addr(rcx, 0x10);

L_0xbb80008:
    // 0xbb80008  lea rdx,[rbp+0x6F8]
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, kSlot_0x6F8));
    // 0xbb8000f  mov byte ptr [rcx+0x60],1
    wr8_addr(rcx, 0x60, 1);
    // 0xbb80013  mov rax,[rax-0x10]
    rax = rd64_addr(rax - 0x10, 0);
    // 0xbb80017  mov [rcx+0x58],rax
    wr64_addr(rcx, 0x58, rax);
    // 0xbb8001b  call 0x568C420        ; -> sub_568c420 (lift)
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb80020  nop
    // 0xbb80021  lea rdx,[rbp+0x6E8]
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, kSlot_0x6E8));
    // 0xbb80028  mov rcx,[rbp+0xC40]
    rcx = rd64(s, kSlot_0xC40);
    // 0xbb8002f  call 0x568CB30        ; -> sub_568cb30 (lift)
    sub_568cb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb80034  nop
    // 0xbb80035  lea rdx,[rbp+0x6C0]
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, kSlot_0x6C0));
    // 0xbb8003c  mov rcx,[rbp+0xC40]
    rcx = rd64(s, kSlot_0xC40);
    // 0xbb80043  call 0x5693A80        ; -> sub_5693a80 (lift)
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb80048  nop
    // 0xbb80049  lea rdx,[rbp+0x698]
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, kSlot_0x698));
    // 0xbb80050  mov rcx,[rbp+0xC40]
    rcx = rd64(s, kSlot_0xC40);
    // 0xbb80057  call 0x5693A80        ; -> sub_5693a80 (lift)
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb8005c  nop
    // 0xbb8005d  lea rdx,[rbp+0x688]
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, kSlot_0x688));
    // 0xbb80064  mov rcx,[rbp+0xC40]
    rcx = rd64(s, kSlot_0xC40);
    // 0xbb8006b  call 0x56939C0        ; -> sub_56939c0 (lift)
    sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb80070  nop
    // 0xbb80071  cmp byte ptr [rbp+0x680],1
    // 0xbb80078  jne short 0xBB8008E
    if (rd8(s, kSlot_0x680) != 1) goto L_0xbb8008e;
    // 0xbb8007a  lea rdx,[rbp+0x658]
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, kSlot_0x658));
    // 0xbb80081  mov rcx,[rbp+0xC40]
    rcx = rd64(s, kSlot_0xC40);
    // 0xbb80088  call 0x5693A80        ; -> sub_5693a80 (lift)
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb8008d  nop

L_0xbb8008e:
    // 0xbb8008e  lea rax,[rbp+0x628]
    rax = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, kSlot_0x628));
    // 0xbb80095  mov rcx,[rbp+0xC40]
    rcx = rd64(s, kSlot_0xC40);
    // 0xbb8009c  mov rbx,[rcx+0x58]
    rbx = rd64_addr(rcx, 0x58);
    // 0xbb800a0  lea rcx,[rbx+8]
    rcx = rbx + 8;
    // 0xbb800a4  cmp rcx,rax
    // 0xbb800a7  je short 0xBB80105
    if (rcx == rax) goto L_0xbb80105;
    // 0xbb800a9  mov rsi,[rbp+0x640]
    rsi = rd64(s, kSlot_0x630 + 0x10);
    // 0xbb800b0  cmp qword ptr [rbp+0x648],0x10
    // 0xbb800b8  jb short 0xBB800C3
    if (rd64(s, kSlot_0x630 + 0x18) < 0x10) goto L_0xbb800c3;
    // 0xbb800ba  mov r9,[rbp+0x630]
    r9 = rd64(s, kSlot_0x630);
    // 0xbb800c1  jmp short 0xBB800CA
    goto L_0xbb800ca;

L_0xbb800c3:
    // 0xbb800c3  lea r9,[rbp+0x630]
    r9 = reinterpret_cast<std::uintptr_t>(frame_ptr<void>(s, kSlot_0x630));

L_0xbb800ca:
    // 0xbb800ca  lea rdi,[rbx+0x10]
    rdi = rbx + 0x10;
    // 0xbb800ce  mov rax,[rbx+0x28]
    rax = rd64_addr(rbx, 0x28);
    // 0xbb800d2  cmp rsi,rax
    // 0xbb800d5  jbe short 0xBB800E5      (last instruction of chunk)
    if (rsi <= rax) goto L_0xbb800e5;
    // 0xbb800d7  mov rcx,rdi              ; first instruction of chunk 3 (NOT in this chunk)
    // 0xbb800da  mov rdx,rsi              ; NOT in this chunk
    // 0xbb800dd  call 0x9D6D0             ; NOT in this chunk (boundary)

L_0xbb800e5: ;  // cold exit to chunk 3 territory (outside chunk 2 range)
L_0xbb80105: ;  // cold exit to chunk 3 territory (outside chunk 2 range)
}

} } // namespace native::helpers
