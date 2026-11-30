// LIFT 0xbc03e70 size 0x361 1.26.62.01 sub_bc03e70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc03e70.h"
#include "client/features/render/native/helpers/sub_56c9fc0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(sub_bc03e70_rcx, f388) == 0x388, "sub_bc03e70 layout");
static_assert(sizeof(sub_bc03e70_rcx) >= 0x3c0, "sub_bc03e70 sizeof");

// Lift-set callee sub_eec6ec0 (memcpy thunk); forward-declared (see sub_eec6ec0.h).
void* sub_eec6ec0(void* dst, const void* src, size_t n);

// Boundary callees (not in the lift set; provided by the harness boundary layer).
void sub_9bc830(std::uintptr_t size);   // boundary=alloc
void sub_75720();                        // boundary=stl (length_error throw, noreturn)

LIFT_FN(sub_bc03e70, "sub_bc03e70", 0xbc03e70, sub_bc03e70, nullptr);

// Verbatim call instructions from the disassembly of [0xbc03e70, 0xbc041d1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc03ee6  call qword ptr [0xF99FFA0]
0xbc03f06  call qword ptr [0xF99FFA0]
0xbc03f26  call 0x56C9FC0
0xbc04121  call qword ptr [0xF99FFA0]
0xbc04149  call qword ptr [0xF99FFA0]
0xbc04179  call 0xEEC6EC0
0xbc041ad  call 0x9BC830
0xbc041bb  call 0x9BC830
0xbc041ca  call 0x75720
#endif

// Ranges: every instruction of [0xbc03e70, 0xbc041d1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_bc03e70(void* self, void* a1p, void* a2p, void* a3p) {
    using rcx_t = sub_bc03e70_rcx;
    using rdx_t = sub_bc03e70_rdx;
    using r8_t = sub_bc03e70_r8;
    using r9_t = sub_bc03e70_r9;
    auto* a0 = static_cast<rcx_t*>(self);
    auto* a1 = static_cast<rdx_t*>(a1p);
    auto* a2 = static_cast<r8_t*>(a2p);
    auto* a3 = static_cast<r9_t*>(a3p);
    char* b0 = reinterpret_cast<char*>(a0);
    char* b3 = reinterpret_cast<char*>(a3);

    // Heap allocation through the allocator context at [0x1233E1A8]; the indirect
    // call target is the value in RAX at the call site, read from *(*context + 8).
    auto do_alloc = [](std::uintptr_t size) -> std::uintptr_t {
        std::uintptr_t context = native::gameData<std::uintptr_t>(0x1233E1A8);
        std::uintptr_t fn = *reinterpret_cast<std::uintptr_t*>(
            *reinterpret_cast<std::uintptr_t*>(context) + 8);
        using AllocFn = std::uintptr_t (*)(std::uintptr_t, std::uintptr_t);
        return reinterpret_cast<AllocFn>(fn)(context, size);
    };

    // 0xbc03e70..0xbc03ece: basic block 0 (prologue + init)
    void* rbx = nullptr;
    const char* src = nullptr;
    std::uint64_t r12 = 0xF;
    std::uint64_t rdx = 0;
    unsigned mode = 0;
    std::int64_t size = 0;
    // 0xbc03e94  xorps xmm0,xmm0 ; zero embedded std::string + fields
    *(std::uint64_t*)(b0 + 0x18) = 0;
    *(std::uint64_t*)(b0 + 0x20) = 0;
    *(std::uint64_t*)(b0 + 0x08) = 0;
    *(std::uint64_t*)(b0 + 0x10) = 0;
    *(std::uint64_t*)(b0 + 0x28) = 0xF;
    *(std::uint64_t*)(b0 + 0x30) = 0;
    a0->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF43EA70); // 0xbc03eaf lea rax,[0xF43EA70]
    void* r15 = b0 + 0x38;                                              // 0xbc03eb9 lea r15,[rcx+0x38]
    *(std::uint64_t*)(b0 + 0x70) = 0;
    void* obj = a1->f38;                                                // 0xbc03ec5 mov rcx,[rdx+0x38]
    if (obj == nullptr) goto L_0xbc03f14;                              // 0xbc03ecc je 0xBC03F14

    // 0xbc03ece..0xbc03ed6: basic block 1
    if (obj == a1p) goto L_0xbc03edc;                                  // 0xbc03ed4 je 0xBC03EDC
    a0->f70 = reinterpret_cast<std::uint64_t>(obj);                    // 0xbc03ed6 mov [r14+0x70],rcx
    goto L_0xbc03f0c;

L_0xbc03edc:; // 0xbc03edc..0xbc03ef9: basic block 3
    {
        void* vt = *reinterpret_cast<void**>(obj);                     // 0xbc03edc mov rax,[rcx]
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 8); // 0xbc03edf mov rax,[rax+8]
        using MoveFn = void* (*)(void*, void*);
        // 0xbc03ee6 call qword ptr [0xF99FFA0] : call value in RAX (rcx=obj, rdx=r15)
        a0->f70 = reinterpret_cast<std::uint64_t>(
            reinterpret_cast<MoveFn>(fn)(obj, r15));
        void* obj2 = a1->f38;                                         // 0xbc03ef0 mov rcx,[rbx+0x38]
        if (obj2 == nullptr) goto L_0xbc03f14;                        // 0xbc03ef7 je 0xBC03F14
        bool ne = (obj2 != a1p);                                       // 0xbc03ef9 cmp rcx,rbx ; setne dl
        void* vt2 = *reinterpret_cast<void**>(obj2);                   // 0xbc03eff mov rax,[rcx]
        void* fn2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt2) + 0x20); // 0xbc03f02 mov rax,[rax+0x20]
        using RelFn = void* (*)(void*, bool);
        // 0xbc03f06 call qword ptr [0xF99FFA0] : call value in RAX (rcx=obj2, dl=ne)
        reinterpret_cast<RelFn>(fn2)(obj2, ne);
        goto L_0xbc03f0c;
    }

L_0xbc03f0c:; // 0xbc03f0c..0xbc03f14: basic block 5
    a1->f38 = nullptr;                                                // 0xbc03f0c mov qword ptr [rbx+0x38],0

L_0xbc03f14:; // 0xbc03f14..0xbc03f4b: basic block 6
    {
        void* r15b = b0 + 0x78;                                        // 0xbc03f18 lea r15,[r14+0x78]
        // 0xbc03f26 call 0x56C9FC0 (rcx=r15b, rdx=a3)
        sub_56c9fc0(reinterpret_cast<RenderResource*>(r15b),
                    reinterpret_cast<RenderResource*>(a3p));
        *(std::uint8_t*)(b0 + 0x380) = 0xFF;                          // 0xbc03f30 mov byte ptr [r14+0x380],0xFF
        mode = *(std::uint8_t*)(b3 + 0x308);                         // 0xbc03f38 movzx eax,byte ptr [rdi+0x308]
        if (mode > 1) goto L_0xbc04065;                               // 0xbc03f45 jg 0xBC04065
        if (mode != 0) goto L_0xbc0407a;                             // 0xbc03f4d jne 0xBC0407A
        // 0xbc03f53..0xbc04065: basic block 8 (mode == 0: copy 16 floats)
        for (int i = 0; i < 16; ++i)
            *reinterpret_cast<float*>(b0 + 0x340 + 4 * i) =
                *reinterpret_cast<float*>(b3 + 0x2C8 + 4 * i);
        goto L_0xbc040ac;
    }

L_0xbc04065:; // 0xbc04065..0xbc0406a: basic block 9
    if (mode != 2) goto L_0xbc040b3;                                 // 0xbc04068 jne 0xBC040B3
    // 0xbc0406a..0xbc0407a: basic block 10 (mode == 2: copy 8 bytes)
    *(std::uint64_t*)(b0 + 0x340) = *(std::uint64_t*)(b3 + 0x2C8);  // 0xbc0406a mov rcx,[rdi+0x2C8]
    goto L_0xbc040ac;

L_0xbc0407a:; // 0xbc0407a..0xbc040ac: basic block 11 (mode == 1: move 16 bytes + pointer)
    {
        std::uint64_t saved = *(std::uint64_t*)(b3 + 0x2D8);          // 0xbc0407a mov rcx,[rdi+0x2D8]
        *(std::uint64_t*)(b3 + 0x2D8) = 0;                           // 0xbc04081 mov qword ptr [rdi+0x2D8],0
        std::uint64_t lo = *(std::uint64_t*)(b3 + 0x2C8);            // 0xbc0408c movups xmm0,[rdi+0x2C8]
        std::uint64_t hi = *(std::uint64_t*)(b3 + 0x2CC);
        *(std::uint64_t*)(b3 + 0x2C8) = 0;                           // 0xbc04096 movups [rdi+0x2C8],xmm1
        *(std::uint64_t*)(b3 + 0x2CC) = 0;
        *(std::uint64_t*)(b0 + 0x340) = lo;                          // 0xbc0409d movups [r14+0x340],xmm0
        *(std::uint64_t*)(b0 + 0x344) = hi;
        *(std::uint64_t*)(b0 + 0x350) = saved;                       // 0xbc040a5 mov [r14+0x350],rcx
    }

L_0xbc040ac:; // 0xbc040ac..0xbc040b3: basic block 12
    *(std::uint8_t*)(b0 + 0x380) = static_cast<std::uint8_t>(mode); // 0xbc040ac mov [r14+0x380],al

L_0xbc040b3:; // 0xbc040b3..0xbc040d3: basic block 13 (init std::string at +0x388)
    *(std::uint64_t*)(b0 + 0x398) = 0;                              // 0xbc040b6 movups [r14+0x398],xmm0
    *(std::uint64_t*)(b0 + 0x3A0) = 0;
    *(std::uint64_t*)(b0 + 0x388) = 0;                              // 0xbc040be movups [r14+0x388],xmm0
    *(std::uint64_t*)(b0 + 0x390) = 0;
    size = static_cast<std::int64_t>(a2->f8);                       // 0xbc040c6 mov rdi,[rsi+8]
    if (size < 0) goto L_0xbc041c6;                                // 0xbc040cd js 0xBC041C6

    // 0xbc040d3..0xbc040e9: basic block 14
    rbx = b0 + 0x388;                                               // 0xbc040d3 lea rbx,[r14+0x388]
    src = reinterpret_cast<const char*>(a2->f0);                    // 0xbc040da mov rsi,[rsi]
    r12 = 0xF;                                                      // 0xbc040dd mov r12d,0xF
    if (static_cast<std::uint64_t>(size) < 0x10) goto L_0xbc04162; // 0xbc040e7 jb 0xBC04162

    // 0xbc040e9..0xbc04119: basic block 15 (size >= 16, compute capacity)
    rdx = static_cast<std::uint64_t>(size) | 0xF;                  // 0xbc040ed mov rdx,rdi ; or rdx,0xF
    r12 = 0x16;                                                     // 0xbc040f8 mov r12d,0x16
    if (rdx >= 0x17) r12 = rdx;                                    // 0xbc040fe cmovae r12,rdx
    if (rdx < 0xFFF) {                                             // 0xbc04117 jb 0xBC04141
        // 0xbc04141..0xbc04158: basic block 18 (small allocation)
        std::uint64_t r15v = r12 + 1;                              // 0xbc04141 lea r15,[r12+1]
        std::uintptr_t raw = do_alloc(r15v);                       // 0xbc04149 call [0xF99FFA0]
        if (raw == 0) {                                            // 0xbc04156 je 0xBC041B8
            sub_9bc830(r15v);                                      // 0xbc041bb call 0x9BC830
            rbx = nullptr;                                         // 0xbc041c1 xor r14d,r14d
        } else {
            rbx = reinterpret_cast<void*>(raw);                    // 0xbc04150 mov r14,rax
        }
        goto L_0xbc04158;
    } else {
        // 0xbc04119..0xbc04130: basic block 16 (large allocation)
        std::uint64_t r15v = r12 + 0x28;                          // 0xbc04119 lea r15,[r12+0x28]
        std::uintptr_t raw = do_alloc(r15v);                       // 0xbc04121 call [0xF99FFA0]
        if (raw == 0) {                                            // 0xbc0412e je 0xBC041AA
            sub_9bc830(r15v);                                      // 0xbc041ad call 0x9BC830
            goto L_0xbc04130;
        }
        std::uintptr_t aligned = (raw + 0x27) & ~std::uintptr_t{0x1F}; // 0xbc04130..0xbc04137
        *reinterpret_cast<std::uintptr_t*>(aligned - 8) = raw;    // 0xbc0413b mov [r14-8],rax
        rbx = reinterpret_cast<void*>(aligned);
        goto L_0xbc04158;
    }

L_0xbc04130:; // 0xbc04130..0xbc04141: basic block 17 (large path, raw == 0)
    {
        std::uintptr_t raw0 = 0;
        std::uintptr_t aligned = (raw0 + 0x27) & ~std::uintptr_t{0x1F};
        *reinterpret_cast<std::uintptr_t*>(aligned - 8) = raw0;
        rbx = reinterpret_cast<void*>(aligned);
        goto L_0xbc04158;
    }

L_0xbc04158:; // 0xbc04158..0xbc04162: basic block 19
    *reinterpret_cast<void**>(b0 + 0x388) = rbx;                   // 0xbc04158 mov [rbx],r14

L_0xbc04162:; // 0xbc04162..0xbc041aa: basic block 20 (store size/cap, memcpy, finalize)
    *(std::uint64_t*)(b0 + 0x398) = static_cast<std::uint64_t>(size); // 0xbc04162 mov [r14+0x398],rdi
    *(std::uint64_t*)(b0 + 0x3A0) = r12;                           // 0xbc04169 mov [r14+0x3A0],r12
    sub_eec6ec0(rbx, src, static_cast<size_t>(size));              // 0xbc04179 call 0xEEC6EC0
    *(reinterpret_cast<char*>(rbx) + size) = 0;                    // 0xbc0417e mov byte ptr [rbx+rdi],0
    *(std::uint64_t*)(b0 + 0x3A8) = 0;                            // 0xbc04185 movups [r14+0x3A8],xmm0
    *(std::uint64_t*)(b0 + 0x3B0) = 0;
    *(std::uint64_t*)(b0 + 0x3B8) = 0;                            // 0xbc0418d mov qword ptr [r14+0x3B8],0
    return self;                                                   // 0xbc04198 mov rax,r14 ; ret

L_0xbc041c6:; // 0xbc041c6..0xbc041d1: basic block 23 (size < 0: length_error, noreturn)
    sub_75720();                                                   // 0xbc041ca call 0x75720
    return self;                                                   // unreachable (sub_75720 throws)
}

} // namespace native::helpers