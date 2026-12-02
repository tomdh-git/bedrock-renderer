// LIFT 0xbc35890 size 0x3a2 1.26.62.01 sub_bc35890
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc35890.h"
#include "client/features/render/native/helpers/sub_56c9fc0.h"


namespace native::helpers {

static_assert(offsetof(sub_bc35890_rcx, f3d8) == 0x3d8, "sub_bc35890 layout");
static_assert(offsetof(sub_bc35890_rax, f8) == 0x8, "sub_bc35890 vtable slot 1");
static_assert(offsetof(sub_bc35890_r9, f2c8) == 0x2c8, "sub_bc35890 r9 float block");
static_assert(sizeof(sub_bc35890_rcx) >= 0x3e0, "sub_bc35890 sizeof");

LIFT_FN(sub_bc35890, "sub_bc35890", 0xbc35890, sub_bc35890, nullptr);

// Verbatim call instructions from the disassembly of [0xbc35890, 0xbc35c32) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc35906  call qword ptr [0xF99FFA0]
0xbc35926  call qword ptr [0xF99FFA0]
0xbc35946  call 0x56C9FC0
0xbc35b9b  call qword ptr [0xF99FFA0]
0xbc35bc3  call qword ptr [0xF99FFA0]
0xbc35bf3  call 0xEEC6EC0
0xbc35c11  call 0x9BC830
0xbc35c1c  call 0x9BC830
0xbc35c2b  call 0x75720
#endif

// Ranges: every instruction of [0xbc35890, 0xbc35c32) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_bc35890(void* self, void* a1p, void* a2p, void* a3p) {
    using rcx_t = sub_bc35890_rcx;
    using rdx_t = sub_bc35890_rdx;
    using r8_t = sub_bc35890_r8;
    using r9_t = sub_bc35890_r9;
    auto* a0 = static_cast<rcx_t*>(self);
    auto* a1 = static_cast<rdx_t*>(a1p);
    auto* a2 = static_cast<r8_t*>(a2p);
    auto* a3 = static_cast<r9_t*>(a3p);
    char* b0 = reinterpret_cast<char*>(a0);
    char* b3 = reinterpret_cast<char*>(a3);

    // Allocation goes through the object held by the global at 0x1233E1A8:
    //   rcx = [0x1233E1A8] ; rax = [rcx] ; rax = [rax+8] ; call rax(rcx, size)
    auto do_alloc = [](std::uintptr_t size) -> std::uintptr_t {
        std::uintptr_t context = native::gameData<std::uintptr_t>(0x1233E1A8);
        auto* table = *reinterpret_cast<sub_bc35890_rax**>(context);
        using AllocFn = std::uintptr_t (*)(std::uintptr_t, std::uintptr_t);
        return reinterpret_cast<AllocFn>(table->f8)(context, size);
    };

    // 0xbc35890..0xbc358ee: basic block 0 (prologue + init)
    void* rbx = nullptr;
    const char* src = nullptr;
    std::uint64_t r12 = 0xF;
    std::uint64_t rdx = 0;
    unsigned mode = 0;
    std::int64_t size = 0;
    void* r14v = nullptr;
    // 0xbc358b4  xorps xmm0,xmm0 ; 0xbc358b7/0xbc358bb  movups zero the string area
    *(std::uint64_t*)(b0 + 0x18) = 0;
    *(std::uint64_t*)(b0 + 0x20) = 0;
    *(std::uint64_t*)(b0 + 0x08) = 0;
    *(std::uint64_t*)(b0 + 0x10) = 0;
    *(std::uint64_t*)(b0 + 0x28) = 0xF;                            // 0xbc358bf mov qword ptr [rcx+0x28],0xF
    *(std::uint64_t*)(b0 + 0x30) = 0;                              // 0xbc358c7 mov qword ptr [rcx+0x30],0
    a0->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF43FD60); // 0xbc358cf lea rax,[0xF43FD60] ; 0xbc358d6 mov [rcx],rax
    void* r15 = b0 + 0x38;                                         // 0xbc358d9 lea r15,[rcx+0x38]
    *(std::uint64_t*)(b0 + 0x70) = 0;                              // 0xbc358dd mov qword ptr [rcx+0x70],0
    void* obj = a1->f38;                                           // 0xbc358e5 mov rcx,[rdx+0x38]
    if (obj == nullptr) goto L_0xbc35934;                          // 0xbc358e9 test rcx,rcx ; 0xbc358ec je 0xBC35934

    // 0xbc358ee..0xbc358f6: basic block 1
    if (obj == a1p) goto L_0xbc358fc;                              // 0xbc358f1 cmp rcx,rdx ; 0xbc358f4 je 0xBC358FC
    a0->f70 = reinterpret_cast<std::uint64_t>(obj);                // 0xbc358f6 mov [r14+0x70],rcx
    goto L_0xbc3592c;                                              // 0xbc358fa jmp short 0xBC3592C

L_0xbc358fc:; // 0xbc358fc..0xbc35919: basic block 3
    {
        auto* vt = *reinterpret_cast<sub_bc35890_rax**>(obj);     // 0xbc358fc mov rax,[rcx]
        void* fn = vt->f8;                                         // 0xbc358ff mov rax,[rax+8]
        using MoveFn = void* (*)(void*, void*);
        // 0xbc35906 call qword ptr [0xF99FFA0] : call value in RAX (rcx=obj, rdx=r15)
        a0->f70 = reinterpret_cast<std::uint64_t>(
            reinterpret_cast<MoveFn>(fn)(obj, r15));               // 0xbc3590c mov [r14+0x70],rax
        void* obj2 = a1->f38;                                      // 0xbc35910 mov rcx,[rbx+0x38]
        if (obj2 == nullptr) goto L_0xbc35934;                     // 0xbc35914 test rcx,rcx ; 0xbc35917 je 0xBC35934
        bool ne = (obj2 != a1p);                                   // 0xbc35919 cmp rcx,rbx ; 0xbc3591c setne dl
        auto* vt2 = *reinterpret_cast<sub_bc35890_rax**>(obj2);   // 0xbc3591f mov rax,[rcx]
        void* fn2 = vt2->f20;                                      // 0xbc35922 mov rax,[rax+0x20]
        using RelFn = void* (*)(void*, bool);
        // 0xbc35926 call qword ptr [0xF99FFA0] : call value in RAX (rcx=obj2, dl=ne)
        reinterpret_cast<RelFn>(fn2)(obj2, ne);
        goto L_0xbc3592c;
    }

L_0xbc3592c:; // 0xbc3592c..0xbc35934: basic block 5
    a1->f38 = nullptr;                                             // 0xbc3592c mov qword ptr [rbx+0x38],0

L_0xbc35934:; // 0xbc35934..0xbc3596b: basic block 6
    {
        void* r15b = b0 + 0x78;                                    // 0xbc35938 lea r15,[r14+0x78]
        // 0xbc35946 call 0x56C9FC0 (rcx=r15b, rdx=a3)
        sub_56c9fc0(reinterpret_cast<RenderResource*>(r15b),
                    reinterpret_cast<RenderResource*>(a3p));
        *(std::uint8_t*)(b0 + 0x380) = 0xFF;                       // 0xbc35950 mov byte ptr [r14+0x380],0xFF
        mode = *(std::uint8_t*)(b3 + 0x308);                       // 0xbc35958 movzx eax,byte ptr [rdi+0x308]
        if (mode > 1) goto L_0xbc35a85;                            // 0xbc35962 cmp ecx,1 ; 0xbc35965 jg 0xBC35A85
        if (mode != 0) goto L_0xbc35a9a;                           // 0xbc3596b test ecx,ecx ; 0xbc3596d jne 0xBC35A9A
        // 0xbc35973..0xbc35a85: basic block 8 (mode == 0: copy 16 floats)
        for (int i = 0; i < 16; ++i)
            *reinterpret_cast<float*>(b0 + 0x340 + 4 * i) =
                *reinterpret_cast<float*>(b3 + 0x2C8 + 4 * i);
        goto L_0xbc35acc;                                          // 0xbc35a83 jmp short 0xBC35ACC
    }

L_0xbc35a85:; // 0xbc35a85..0xbc35a8a: basic block 9
    if (mode != 2) goto L_0xbc35ad3;                               // 0xbc35a85 cmp ecx,2 ; 0xbc35a88 jne short 0xBC35AD3
    // 0xbc35a8a..0xbc35a9a: basic block 10 (mode == 2: copy 8 bytes)
    *(std::uint64_t*)(b0 + 0x340) = *(std::uint64_t*)(b3 + 0x2C8); // 0xbc35a8a mov rcx,[rdi+0x2C8] ; 0xbc35a91 mov [r14+0x340],rcx
    goto L_0xbc35acc;                                              // 0xbc35a98 jmp short 0xBC35ACC

L_0xbc35a9a:; // 0xbc35a9a..0xbc35acc: basic block 11 (mode == 1: move 16 bytes + handle)
    {
        std::uint64_t saved = reinterpret_cast<std::uint64_t>(a3->f2d8); // 0xbc35a9a mov rcx,[rdi+0x2D8]
        a3->f2d8 = nullptr;                                        // 0xbc35aa1 mov qword ptr [rdi+0x2D8],0
        std::uint64_t lo = *(std::uint64_t*)(b3 + 0x2C8);          // 0xbc35aac movups xmm0,[rdi+0x2C8]
        std::uint64_t hi = *(std::uint64_t*)(b3 + 0x2D0);
        *(std::uint64_t*)(b3 + 0x2C8) = 0;                         // 0xbc35ab6 movups [rdi+0x2C8],xmm1
        *(std::uint64_t*)(b3 + 0x2D0) = 0;
        *(std::uint64_t*)(b0 + 0x340) = lo;                        // 0xbc35abd movups [r14+0x340],xmm0
        *(std::uint64_t*)(b0 + 0x348) = hi;
        *(std::uint64_t*)(b0 + 0x350) = saved;                     // 0xbc35ac5 mov [r14+0x350],rcx
    }

L_0xbc35acc:; // 0xbc35acc..0xbc35ad3: basic block 12
    *(std::uint8_t*)(b0 + 0x380) = static_cast<std::uint8_t>(mode); // 0xbc35acc mov [r14+0x380],al

L_0xbc35ad3:; // 0xbc35ad3..0xbc35b4d: basic block 13
    a0->f388 = reinterpret_cast<std::uint64_t>(a3->f310);          // 0xbc35ad3 mov rax,[rdi+0x310] ; 0xbc35ada mov [r14+0x388],rax
    a0->f390[0] = 0;                                               // 0xbc35ae4 movups [r14+0x390],xmm0
    a0->f390[1] = 0;
    a0->f390[0] = a3->f318[0];                                     // 0xbc35aec mov rax,[rdi+0x318] ; 0xbc35af3 mov [r14+0x390],rax
    a0->f390[1] = a3->f318[1];                                     // 0xbc35afa mov rax,[rdi+0x320] ; 0xbc35b01 mov [r14+0x398],rax
    a3->f318[0] = 0;                                               // 0xbc35b08 movups [rdi+0x318],xmm0
    a3->f318[1] = 0;
    a0->f3a0[0] = 0;                                               // 0xbc35b0f movups [r14+0x3A0],xmm0
    a0->f3a0[1] = 0;
    a0->f3b0 = 0;                                                  // 0xbc35b17 mov qword ptr [r14+0x3B0],0
    a0->f3b8 = a3->f340;                                           // 0xbc35b22 movzx eax,byte ptr [rdi+0x340] ; 0xbc35b29 mov [r14+0x3B8],al
    a0->f3c0[0] = 0;                                               // 0xbc35b30 movups [r14+0x3C0],xmm0
    a0->f3c0[1] = 0;
    a0->f3d0 = 0;                                                  // 0xbc35b38 movups [r14+0x3D0],xmm0
    a0->f3d8 = 0;
    size = static_cast<std::int64_t>(a2->f8);                      // 0xbc35b40 mov rdi,[rsi+8]
    if (size < 0) goto L_0xbc35c27;                                // 0xbc35b44 test rdi,rdi ; 0xbc35b47 js 0xBC35C27

L_0xbc35b4d:; // 0xbc35b4d..0xbc35b63: basic block 14
    rbx = b0 + 0x3C0;                                              // 0xbc35b4d lea rbx,[r14+0x3C0]
    src = reinterpret_cast<const char*>(a2->f0);                   // 0xbc35b54 mov rsi,[rsi]
    r12 = 0xF;                                                     // 0xbc35b57 mov r12d,0xF
    if (static_cast<std::uint64_t>(size) < 0x10) goto L_0xbc35bdc; // 0xbc35b5d cmp rdi,0x10 ; 0xbc35b61 jb short 0xBC35BDC

    // 0xbc35b63..0xbc35b93: basic block 15 (compute capacity and allocator slot)
    rdx = static_cast<std::uint64_t>(size) | 0xF;                  // 0xbc35b67 mov rdx,rdi ; 0xbc35b6a or rdx,0xF
    r12 = 0x16;                                                    // 0xbc35b6e cmp rdx,0x17 ; 0xbc35b72 mov r12d,0x16
    if (rdx >= 0x17) r12 = rdx;                                    // 0xbc35b78 cmovae r12,rdx
    if (rdx < 0xFFF) {
        // 0xbc35bbb..0xbc35bd2: basic block 18 (small allocation)
        std::uint64_t r15v = r12 + 1;                              // 0xbc35bbb lea r15,[r12+1]
        std::uintptr_t raw = do_alloc(r15v);                       // 0xbc35bc3 call qword ptr [0xF99FFA0]
        if (raw == 0) {                                            // 0xbc35bcd test rax,rax ; 0xbc35bd0 je 0xBC35C19
            sub_9bc830(r15v);                                      // 0xbc35c1c call 0x9BC830
            r14v = nullptr;                                        // 0xbc35c22 xor r14d,r14d
        } else {
            r14v = reinterpret_cast<void*>(raw);                   // 0xbc35bca mov r14,rax
        }
        goto L_0xbc35bd2;                                          // 0xbc35c25 jmp short 0xBC35BD2
    } else {
        // 0xbc35b93..0xbc35baa: basic block 16 (large allocation)
        std::uint64_t r15v = r12 + 0x28;                           // 0xbc35b93 lea r15,[r12+0x28]
        std::uintptr_t raw = do_alloc(r15v);                       // 0xbc35b9b call qword ptr [0xF99FFA0]
        if (raw == 0) {                                            // 0xbc35ba5 test rax,rax ; 0xbc35ba8 je 0xBC35C0E
            sub_9bc830(r15v);                                      // 0xbc35c11 call 0x9BC830
            raw = 0;
        }
        // 0xbc35baa..0xbc35bbb: basic block 17 (align and store the raw block)
        void* raw0 = reinterpret_cast<void*>(raw);                 // 0xbc35baa mov rax,r14
        std::uintptr_t aligned = (reinterpret_cast<std::uintptr_t>(raw0) + 0x27) & ~std::uintptr_t{0x1F}; // 0xbc35bad add r14,0x27 ; 0xbc35bb1 and r14,0xFFFFFFFFFFFFFFE0
        *reinterpret_cast<void**>(aligned - 8) = raw0;             // 0xbc35bb5 mov [r14-8],rax
        r14v = reinterpret_cast<void*>(aligned);
        goto L_0xbc35bd2;
    }

L_0xbc35bd2:; // 0xbc35bd2..0xbc35bdc: basic block 19
    *reinterpret_cast<void**>(rbx) = r14v;                         // 0xbc35bd2 mov [rbx],r14
    rbx = r14v;                                                    // 0xbc35bd5 mov rbx,r14

L_0xbc35bdc:; // 0xbc35bdc..0xbc35c0e: basic block 20
    a0->f3d0 = static_cast<std::uint64_t>(size);                   // 0xbc35bdc mov [r14+0x3D0],rdi
    a0->f3d8 = r12;                                                // 0xbc35be3 mov [r14+0x3D8],r12
    // 0xbc35bf3 call 0xEEC6EC0 (rcx=dst, rdx=src, r8=size)
    sub_eec6ec0(rbx, src, static_cast<size_t>(size));
    *(reinterpret_cast<char*>(rbx) + size) = 0;                    // 0xbc35bf8 mov byte ptr [rbx+rdi],0
    return self;                                                   // 0xbc35bfc mov rax,r14 ; epilogue ; ret

L_0xbc35c27:; // 0xbc35c27..0xbc35c32: basic block 23 (size < 0: length_error, noreturn)
    sub_75720();                                                   // 0xbc35c2b call 0x75720
    return self;                                                   // unreachable (sub_75720 throws)
}

} // namespace native::helpers
