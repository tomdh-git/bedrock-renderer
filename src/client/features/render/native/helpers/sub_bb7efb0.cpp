// LIFT 0xbb7efb0 size 0x182c 1.26.62.01 sub_bb7efb0
#include "client/features/render/native/helpers/sub_bb7efb0.h"
#include "client/features/render/native/Lift.h"

// Verbatim call instructions from the disassembly of [0xbb7efb0, 0xbb807dc).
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

static_assert(sizeof(SubBb7efb0FullState) == 15 * 8, "full state layout");

// Frame access helpers (rbp-relative, templated on state).
template <typename T>
static inline T& frame_ref(SubBb7efb0FullState* s, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

template <typename T>
static inline T* frame_ptr(SubBb7efb0FullState* s, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

static inline std::uintptr_t rd64(SubBb7efb0FullState* s, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

static inline void wr64(SubBb7efb0FullState* s, std::ptrdiff_t off, std::uintptr_t v) {
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off) = v;
}

static inline std::uint8_t rd8(SubBb7efb0FullState* s, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

static inline void wr8(SubBb7efb0FullState* s, std::ptrdiff_t off, std::uint8_t v) {
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off) = v;
}

static inline std::uint32_t rd32_addr(std::uintptr_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(base) + off);
}

static inline void wr32_addr(std::uintptr_t base, std::ptrdiff_t off, std::uint32_t v) {
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(base) + off) = v;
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

static inline void cp16_ptr(SubBb7efb0FullState* s, std::ptrdiff_t dst, std::uintptr_t src) {
    std::uint8_t* d = reinterpret_cast<std::uint8_t*>(s->rbp) + dst;
    const std::uint8_t* s2 = reinterpret_cast<const std::uint8_t*>(src);
    for (int k = 0; k < 16; ++k) d[k] = s2[k];
}

static inline void cp16_frame(SubBb7efb0FullState* s, std::ptrdiff_t dst, std::ptrdiff_t src) {
    std::uint8_t* d = reinterpret_cast<std::uint8_t*>(s->rbp) + dst;
    const std::uint8_t* s2 = reinterpret_cast<const std::uint8_t*>(s->rbp) + src;
    for (int k = 0; k < 16; ++k) d[k] = s2[k];
}

static inline std::uintptr_t rdgs64(std::uint32_t off) {
    return __readgsqword(off);
}

static inline std::uintptr_t imageBase() {
    return ::native::imageBase();
}

// Assembled function: joins the three chunks with real prologue/epilogue.
extern "C" void sub_bb7efb0(
    void* arg1,
    void* arg2,
    void* arg3,
    void* arg4,
    void* arg5,
    void* arg6,
    void* arg7,
    void* arg8,
    void* arg9,
    void* arg10,
    void* arg11,
    std::uint8_t arg12
) {
    SubBb7efb0FullState state{};
    SubBb7efb0FullState* s = &state;

    // Frame buffer: chunk bodies access locals via s->rbp + offset.
    // Offsets span rbp-0x80 .. rbp+0xDA0; a 64 KiB local buffer centered
    // at +0x8000 covers every slot with margin.
    alignas(16) std::uint8_t frame_buf[0x10000];
    s->rbp = frame_buf + 0x8000;

    // Entry register values from the MSVC x64 ABI arguments.
    std::uintptr_t rax = 0;
    std::uintptr_t rbx = reinterpret_cast<std::uintptr_t>(arg2);
    std::uintptr_t rcx = reinterpret_cast<std::uintptr_t>(arg1);
    std::uintptr_t rdx = reinterpret_cast<std::uintptr_t>(arg2);
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = reinterpret_cast<std::uintptr_t>(arg4);
    std::uintptr_t r8 = reinterpret_cast<std::uintptr_t>(arg3);
    std::uintptr_t r9 = reinterpret_cast<std::uintptr_t>(arg4);
    std::uintptr_t r10 = 0;
    std::uintptr_t r11 = 0;
    std::uintptr_t r12 = reinterpret_cast<std::uintptr_t>(arg1);
    std::uintptr_t r13 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r15 = reinterpret_cast<std::uintptr_t>(arg3);
    // Seed rsp so chunk 1 prologue (rsp -= 0x40; rsp -= 0xD78; rbp = rsp + 0x80)
    // lands local rbp exactly on s->rbp (the frame buffer base).
    std::uintptr_t rsp = reinterpret_cast<std::uintptr_t>(s->rbp) + 0xD38;
    std::uintptr_t rbp = reinterpret_cast<std::uintptr_t>(s->rbp);
    std::uint8_t dl = 0;
    std::uint8_t al = 0;
    std::uintptr_t rdx_tmp = 0;
    std::uintptr_t ecx64 = 0;
    std::uintptr_t edx64 = 0;
    std::uintptr_t rdx2 = 0;
    std::uintptr_t r8_tmp = 0;
    std::uintptr_t r8_2 = 0;
    std::uint32_t esi32 = 0;
    std::uint32_t edx32 = 0;
    std::uintptr_t eax = 0;
    std::uintptr_t ecx = 0;
    std::uintptr_t target = 0;
    std::uintptr_t tls = 0;
    std::uintptr_t v0 = 0;
    std::uintptr_t v1 = 0;
    std::uintptr_t v2 = 0;
    std::uintptr_t v3 = 0;
    std::uintptr_t vtbl_f09a740 = 0;
    std::uintptr_t vtbl_f25bf10 = 0;

    s->rsp = reinterpret_cast<void*>(rsp);
    s->r12 = reinterpret_cast<void*>(r12);
    s->r13 = reinterpret_cast<void*>(r13);
    s->r14 = reinterpret_cast<void*>(r14);
    s->r15 = reinterpret_cast<void*>(r15);
    s->rdi = reinterpret_cast<void*>(rdi);
    s->rsi = reinterpret_cast<void*>(rsi);
    s->rbx = reinterpret_cast<void*>(rbx);
    s->rcx = reinterpret_cast<void*>(rcx);
    s->rdx = reinterpret_cast<void*>(rdx);
    s->r8 = reinterpret_cast<void*>(r8);
    s->r9 = reinterpret_cast<void*>(r9);
    s->r10 = reinterpret_cast<void*>(r10);
    s->r11 = reinterpret_cast<void*>(r11);

    // Stack argument homes (rbp+0xD60..0xD98).
    wr64(s, kSlot_StackArg5, reinterpret_cast<std::uintptr_t>(arg5));
    wr64(s, kSlot_StackArg6, reinterpret_cast<std::uintptr_t>(arg6));
    wr64(s, kSlot_StackArg7, reinterpret_cast<std::uintptr_t>(arg7));
    wr64(s, kSlot_StackArg8, reinterpret_cast<std::uintptr_t>(arg8));
    wr64(s, kSlot_StackArg9, reinterpret_cast<std::uintptr_t>(arg9));
    wr64(s, kSlot_StackArg10, reinterpret_cast<std::uintptr_t>(arg10));
    wr64(s, kSlot_StackArg11, reinterpret_cast<std::uintptr_t>(arg11));
    wr8(s, kSlot_StackArg12, arg12);

    // ==================== CHUNK 1: 0xbb7efb0..0xbb7f8b8 ====================

    // ---- entry: live registers are rbp, rsp, r12, r13, r14, r15, rdi, rsi ----
    // Args arrive: rcx=arg1, rdx=arg2, r8=arg3, r9=arg4, stack args 5..12.
    // Prologue moves them into r12/rbx/r15/rdi and reloads rsi from stack.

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
        eax = rd32_addr(imageBase() + kData_12ADEC48, 0);
        ecx = rd32_addr(imageBase() + kData_128767C8, 0);
        tls = rdgs64(0x58);
        rcx = rd64_addr(tls, ecx * 8);
        if (static_cast<std::int32_t>(eax) > static_cast<std::int32_t>(rd32_addr(rcx, 4))) goto L_0xbb80504;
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
        sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(a2), reinterpret_cast<void*>(a1), reinterpret_cast<void*>(r9));
        // rcx=[rdi+0xF8]; rdx=&[rbp+0xBB0]; r8=imageBase()+0x12ADEC38; r9=[rdi+0xF0]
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
    wr32_addr(rcx, 8, rd32_addr(rcx, 8) + 1);
    // 0xbb7f0d1  mov rsi,[rbp+0x338]
    rsi = rd64(s, 0x338);
    // 0xbb7f0d8  movups xmm0,[rax]
    // 0xbb7f0db  movaps [rbp+0x330],xmm0
    {
        v0 = rd64_addr(rax, 0);
        v1 = rd64_addr(rax, 8);
        wr64(s, 0x330, v0);
        wr64(s, 0x338, v1);
    }
    // 0xbb7f0e2  test rsi,rsi
    // 0xbb7f0e5  je short 0xBB7F129
    if (rsi == 0) goto L_0xbb7f129;
    // 0xbb7f0e7  lock dec dword ptr [rsi+8]
    // 0xbb7f0eb  jne short 0xBB7F129
    {
        std::uint32_t c8 = rd32_addr(rsi, 8) - 1;
        wr32_addr(rsi, 8, c8);
        if (c8 != 0) goto L_0xbb7f129;

        // 0xbb7f0ed  mov rax,[rsi]
        // 0xbb7f0f0  mov rax,[rax]
        // 0xbb7f0f3  mov rcx,rsi
        // 0xbb7f0f6  call qword ptr [0xF99FFA0]  target = rax = vtable[0]
        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 0);
        rcx = rsi;
        {
            target = rax;  // RAX holds vtable[0] (release fn)
            reinterpret_cast<void(*)(void*)>(target)(reinterpret_cast<void*>(rcx));
        }
        // 0xbb7f0fc  lock dec dword ptr [rsi+0xC]
        // 0xbb7f100  jne short 0xBB7F129
        std::uint32_t cC = rd32_addr(rsi, 0xC) - 1;
        wr32_addr(rsi, 0xC, cC);
        if (cC != 0) goto L_0xbb7f129;

        // 0xbb7f102  mov rax,[rsi]
        // 0xbb7f105  mov rax,[rax+8]
        // 0xbb7f109  mov rcx,rsi
        // 0xbb7f10c  call qword ptr [0xF99FFA0]  target = rax = vtable[1]
        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 8);
        rcx = rsi;
        {
            target = rax;  // RAX holds vtable[1] (dealloc fn)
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
        std::uint32_t c8 = rd32_addr(rsi, 8) - 1;
        wr32_addr(rsi, 8, c8);
        if (c8 != 0) goto L_0xbb7f193;

        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 0);
        rcx = rsi;
        {
            target = rax;
            reinterpret_cast<void(*)(void*)>(target)(reinterpret_cast<void*>(rcx));
        }

        std::uint32_t cC = rd32_addr(rsi, 0xC) - 1;
        wr32_addr(rsi, 0xC, cC);
        if (cC != 0) goto L_0xbb7f193;

        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 8);
        rcx = rsi;
        {
            target = rax;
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
        v0 = rd64_addr(r15, 0xA4);
        v1 = rd64_addr(r15, 0xAC);
        wr64(s, 0xC00, v0);
        wr64(s, 0xC08, v1);
    }
    // 0xbb7f303  movups xmm0,[r15+0xB4]
    // 0xbb7f30b  movaps [rbp+0xC10],xmm0
    {
        v0 = rd64_addr(r15, 0xB4);
        v1 = rd64_addr(r15, 0xBC);
        wr64(s, 0xC10, v0);
        wr64(s, 0xC18, v1);
    }
    // 0xbb7f312  movups xmm0,[r15+0xC4]
    // 0xbb7f31a  movaps [rbp+0xC20],xmm0
    {
        v0 = rd64_addr(r15, 0xC4);
        v1 = rd64_addr(r15, 0xCC);
        wr64(s, 0xC20, v0);
        wr64(s, 0xC28, v1);
    }
    // 0xbb7f321  movups xmm0,[r15+0xD4]
    // 0xbb7f329  movaps [rbp+0xAE0],xmm0
    {
        v0 = rd64_addr(r15, 0xD4);
        v1 = rd64_addr(r15, 0xDC);
        wr64(s, 0xAE0, v0);
        wr64(s, 0xAE8, v1);
    }
    // 0xbb7f330  movups xmm0,[r15+0xE4]
    // 0xbb7f338  movaps [rbp+0xAF0],xmm0
    {
        v0 = rd64_addr(r15, 0xE4);
        v1 = rd64_addr(r15, 0xEC);
        wr64(s, 0xAF0, v0);
        wr64(s, 0xAF8, v1);
    }
    // 0xbb7f33f  movups xmm0,[r15+0xF4]
    // 0xbb7f347  movaps [rbp+0xB00],xmm0
    {
        v0 = rd64_addr(r15, 0xF4);
        v1 = rd64_addr(r15, 0xFC);
        wr64(s, 0xB00, v0);
        wr64(s, 0xB08, v1);
    }
    // 0xbb7f34e  movups xmm0,[r15+0x104]
    // 0xbb7f356  movaps [rbp+0xB10],xmm0
    {
        v0 = rd64_addr(r15, 0x104);
        v1 = rd64_addr(r15, 0x110);
        wr64(s, 0xB10, v0);
        wr64(s, 0xB18, v1);
    }
    // 0xbb7f35d  movups xmm0,[r15+0x114]
    // 0xbb7f365  movaps [rbp+0xAD0],xmm0
    {
        v0 = rd64_addr(r15, 0x114);
        v1 = rd64_addr(r15, 0x11C);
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
        eax = rd32_addr(imageBase() + kData_12ADEC58, 0);
        ecx = rd32_addr(imageBase() + kData_128767C8, 0);
        tls = rdgs64(0x58);
        rcx = rd64_addr(tls, ecx * 8);
        if (static_cast<std::int32_t>(eax) > static_cast<std::int32_t>(rd32_addr(rcx, 4))) goto L_0xbb8056c;
    }

loc_bb7f391:
    // 0xbb7f391  mov eax,[0x12ADEC68]
    // 0xbb7f397  mov ecx,[0x128767C8]
    // 0xbb7f39d  mov rdx,gs:[0x58]
    // 0xbb7f3a6  mov rcx,[rdx+rcx*8]
    // 0xbb7f3aa  cmp eax,[rcx+4]
    // 0xbb7f3b0  jg 0xBB805DE
    {
        eax = rd32_addr(imageBase() + kData_12ADEC68, 0);
        ecx = rd32_addr(imageBase() + kData_128767C8, 0);
        tls = rdgs64(0x58);
        rcx = rd64_addr(tls, ecx * 8);
        if (static_cast<std::int32_t>(eax) > static_cast<std::int32_t>(rd32_addr(rcx, 4))) goto L_0xbb805de;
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
    wr32_addr(rax, 8, rd32_addr(rax, 8) + 1);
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
        v0 = rd64_addr(rcx, 0);
        v1 = rd64_addr(rcx, 8);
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
    wr32_addr(rdx, 8, rd32_addr(rdx, 8) + 1);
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
        v0 = rd64_addr(rdi, 0x48);
        v1 = rd64_addr(rdi, 0x58);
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
        v0 = rd64(s, 0xBC0);
        v1 = rd64(s, 0xBC8);
        v2 = rd64(s, 0xBD0);
        v3 = rd64(s, 0xBD8);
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
        target = rax;  // RAX holds allocate method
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


    // Sync locals -> state for chunk 2 (chunk 2 reads s->r14/r13/r15/rsi/rdi directly).
    s->r12 = reinterpret_cast<void*>(r12);
    s->r13 = reinterpret_cast<void*>(r13);
    s->r14 = reinterpret_cast<void*>(r14);
    s->r15 = reinterpret_cast<void*>(r15);
    s->rdi = reinterpret_cast<void*>(rdi);
    s->rsi = reinterpret_cast<void*>(rsi);
    s->rbx = reinterpret_cast<void*>(rbx);
    s->rcx = reinterpret_cast<void*>(rcx);
    s->rdx = reinterpret_cast<void*>(rdx);
    s->r8 = reinterpret_cast<void*>(r8);
    s->r9 = reinterpret_cast<void*>(r9);
    s->r10 = reinterpret_cast<void*>(r10);
    s->r11 = reinterpret_cast<void*>(r11);

    // ==================== CHUNK 2: 0xbb7f8b8..0xbb800d7 ====================

    // ---- entry: live registers are rbp, rsp, r12, r13, r14, r15, rdi, rsi ----
    // [rbp+0x2A0] is 0 at entry; rdi holds the 0x130 object pointer.
    // All register values are std::uintptr_t at function scope so gotos never
    // skip an initialization. Scratch temporaries used across goto labels are
    // also declared here.
    // Scratch temporaries (declared at scope so goto never skips init).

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
        target = rd64_addr(rax, 8);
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
        target = rd64_addr(rax, 0x20);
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
        target = rd64_addr(rax, 8);
        rax = reinterpret_cast<std::uintptr_t>(
            reinterpret_cast<void*(*)(void*, std::uint32_t)>(target)(reinterpret_cast<void*>(rcx), edx32));
    }
    // 0xbb7fbed  nop
    // 0xbb7fbee  mov rsi,rax
    rsi = rax;
    // 0xbb7fbf1  test rax,rax
    // 0xbb7fbf4  je 0xBB804AE              ; cold path outside chunk
    if (rax == 0) goto L_0xbb804ae;

L_0xbb7fbfa:                               // cold-entry from bb804b9 (not in chunk range)
    // 0xbb7fbfa  mov rax,0x100000001
    rax = 0x100000001ULL;
    // 0xbb7fc04  mov [rsi+8],rax
    wr64_addr(rsi, 8, rax);
    // 0xbb7fc08  lea rax,[0xF09A740]        ; [data_f09a740]
    vtbl_f09a740 = imageBase() + 0xF09A740;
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
    vtbl_f25bf10 = imageBase() + 0xF25BF10;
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
        target = rd64_addr(rax, 8);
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
        target = rd64_addr(rax, 0x20);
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
    if (static_cast<std::int64_t>(rbx) < 0) goto L_0xbb80657;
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
        target = rd64_addr(rax, 8);
        reinterpret_cast<void*(*)(void*, void*)>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0xbb7fd55  nop
    // 0xbb7fd56  mov r14,rax
    r14 = rax;
    // 0xbb7fd59  test rax,rax
    // 0xbb7fd5c  je 0xBB804BE            ; cold path outside chunk
    if (rax == 0) goto L_0xbb804be;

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
        target = rd64_addr(rax, 8);
        reinterpret_cast<void*(*)(void*, void*)>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0xbb7fd80  nop
    // 0xbb7fd81  mov r14,rax
    r14 = rax;
    // 0xbb7fd84  test rax,rax
    // 0xbb7fd87  je 0xBB804CC            ; cold path outside chunk
    if (rax == 0) goto L_0xbb804cc;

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
    if (rax != 0) goto L_0xbb80664;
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
    if (rbx >= rax) goto L_0xbb807d5;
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
        target = rd64_addr(rax, 8);
        reinterpret_cast<void*(*)(void*, void*)>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0xbb7fea7  nop
    // 0xbb7fea8  mov r14,rax
    r14 = rax;
    // 0xbb7feab  test rax,rax
    // 0xbb7feae  je 0xBB804DD            ; cold path outside chunk
    if (rax == 0) goto L_0xbb804dd;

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
        target = rd64_addr(rax, 8);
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


    // Sync locals -> state for chunk 3.
    s->r12 = reinterpret_cast<void*>(r12);
    s->r13 = reinterpret_cast<void*>(r13);
    s->r14 = reinterpret_cast<void*>(r14);
    s->r15 = reinterpret_cast<void*>(r15);
    s->rdi = reinterpret_cast<void*>(rdi);
    s->rsi = reinterpret_cast<void*>(rsi);
    s->rbx = reinterpret_cast<void*>(rbx);
    s->rcx = reinterpret_cast<void*>(rcx);
    s->rdx = reinterpret_cast<void*>(rdx);
    s->r8 = reinterpret_cast<void*>(r8);
    s->r9 = reinterpret_cast<void*>(r9);
    s->r10 = reinterpret_cast<void*>(r10);
    s->r11 = reinterpret_cast<void*>(r11);

    // ==================== CHUNK 3: 0xbb800d7..0xbb807dc ====================

    // ---- entry: live registers from chunk 2 boundary ----
    // rbp, rsp, r12, r13, r14, r15, rbx, rcx, rdx, rsi, rdi
    // All register values are std::uintptr_t at function scope so gotos never
    // skip an initialization. Scratch temporaries used across goto labels are
    // also declared here.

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
    {
        std::uint32_t c8 = rd32_addr(rsi, 8) - 1;
        wr32_addr(rsi, 8, c8);
        if (c8 != 0) goto L_0xbb8037c;

        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 0);
        rcx = rsi;
        {
            target = rax;
            reinterpret_cast<void(*)(void*)>(target)(reinterpret_cast<void*>(rcx));
        }
        // 0xbb80366  lock dec dword ptr [rsi+0xC]
        // 0xbb8036a  jne short 0xBB8037C
        std::uint32_t cC = rd32_addr(rsi, 0xC) - 1;
        wr32_addr(rsi, 0xC, cC);
        if (cC != 0) goto L_0xbb8037c;

        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 8);
        rcx = rsi;
        {
            target = rax;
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
        std::uint32_t c8 = rd32_addr(rsi, 8) - 1;
        wr32_addr(rsi, 8, c8);
        if (c8 != 0) goto L_0xbb803a0;

        // 0xbb803be  mov rax,[rsi]
        // 0xbb803c1  mov rax,[rax]
        // 0xbb803c4  mov rcx,rsi
        // 0xbb803c7  call qword ptr [0xF99FFA0]
        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 0);
        rcx = rsi;
        {
            target = rax;
            reinterpret_cast<void(*)(void*)>(target)(reinterpret_cast<void*>(rcx));
        }

        // 0xbb803cd  lock dec dword ptr [rsi+0xC]
        // 0xbb803d1  jne short 0xBB803A0
        std::uint32_t cC = rd32_addr(rsi, 0xC) - 1;
        wr32_addr(rsi, 0xC, cC);
        if (cC != 0) goto L_0xbb803a0;

        // 0xbb803d3  mov rax,[rsi]
        // 0xbb803d6  mov rax,[rax+8]
        // 0xbb803da  mov rcx,rsi
        // 0xbb803dd  call qword ptr [0xF99FFA0]
        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 8);
        rcx = rsi;
        {
            target = rax;
            reinterpret_cast<void(*)(void*)>(target)(reinterpret_cast<void*>(rcx));
        }
    }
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
L_0xbb803ff:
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
            target = rax;
            reinterpret_cast<void(*)(void*)>(target)(reinterpret_cast<void*>(rcx));
        }
        rax = rd64_addr(rsi, 0);
        rax = rd64_addr(rax, 8);
        rcx = rsi;
        {
            target = rax;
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
    goto L_0xbb7f7e7;

L_0xbb804ae:
    // 0xbb804ae  mov ecx,0x340
    // 0xbb804b3  call 0x9BC830
    native::boundary::sub_9bc830(reinterpret_cast<void*>(0x340), nullptr);
    // 0xbb804b8  nop
    // 0xbb804b9  jmp 0xBB7FBFA
    goto L_0xbb7fbfa;

L_0xbb804be:
    // 0xbb804be  mov rcx,r15
    // 0xbb804c1  call 0x9BC830
    native::boundary::sub_9bc830(reinterpret_cast<void*>(r15), nullptr);
    // 0xbb804c6  nop
    // 0xbb804c7  jmp 0xBB7FD62
    goto L_0xbb7fd62;

L_0xbb804cc:
    // 0xbb804cc  mov rcx,r15
    // 0xbb804cf  call 0x9BC830
    native::boundary::sub_9bc830(reinterpret_cast<void*>(r15), nullptr);
    // 0xbb804d4  nop
    // 0xbb804d5  xor r14d,r14d
    r14 = 0;
    // 0xbb804d8  jmp 0xBB7FD8D
    goto L_0xbb7fd8d;

L_0xbb804dd:
    // 0xbb804dd  mov rcx,r15
    // 0xbb804e0  call 0x9BC830
    native::boundary::sub_9bc830(reinterpret_cast<void*>(r15), nullptr);
    // 0xbb804e5  nop
    // 0xbb804e6  jmp 0xBB7FEB4
    goto L_0xbb7feb4;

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
    if (rd32_addr(imageBase() + 0x12ADEC48, 0) != 0xFFFFFFFFU) goto loc_bb7f055;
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
    goto loc_bb7f055;

L_0xbb8056c:
    // 0xbb8056c  lea rcx,[0x12ADEC58]
    rcx = imageBase() + 0x12ADEC58;
    // 0xbb80573  call 0xE938CB0
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0xbb80578  cmp dword ptr [0x12ADEC58],0xFFFFFFFF
    // 0xbb8057f  jne 0xBB7F391
    if (rd32_addr(imageBase() + 0x12ADEC58, 0) != 0xFFFFFFFFU) goto loc_bb7f391;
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
    if (rd32_addr(imageBase() + 0x12ADEC68, 0) != 0xFFFFFFFFU) goto loc_bb7f3b6;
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
L_0xbb80664:
    wr64(s, 0xC10, rcx);
    // 0xbb8066b  mov [rbp+0xC20],r9
    wr64(s, 0xC20, r9);
    // 0xbb80672  call 0x75740
    sub_75740();
    // 0xbb80677  nop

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
    goto loc_bb7f391;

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
    goto loc_bb7f3b6;

L_0xbb807d5:
    // 0xbb807d5  call 0x75740
    sub_75740();
    // 0xbb807da  nop
    // 0xbb807db  int3
    return;

L_0xbb8049e:  // cold path from 0xbb7f7e1 je (alloc fail, just return)
    return;
} // sub_bb7efb0

// Registry entry per docs/OPENCODE_BRIEF.md
LIFT_FN(sub_bb7efb0, "sub_bb7efb0", 0xbb7efb0, ::native::helpers::sub_bb7efb0, nullptr);

} } // namespace native::helpers
