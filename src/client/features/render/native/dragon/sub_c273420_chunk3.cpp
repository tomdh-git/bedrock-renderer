// LIFT 0xc273420 size 0x8a73 1.26.62.01 frame-graph generate/encode
#include "sub_c273420.h"
// CHUNK 0xc2778cb..0xc278ff7
//
// Member step function of the assembled sub_c273420 (frame-graph generate/encode).
// Live state is passed in ChunkState_c2778cb (see sub_c273420_chunk3.h and
// docs/functions/c273420.md section 'Chunk state'). Jumps out of the chunk set
// state.resume_rva and return to the assembler; every in-chunk branch is a goto.

#include "sub_c273420_chunk3.h"

#if 0
// Verbatim call quotes for liftcheck --range 0xc273420 0xc2778cb 0xc278ff7
// Range first and last instruction:
0xc2778cb  mov [r9+8],rdx
0xc278ff2  jmp 0xC2790ED
// Calls in the range:
0xc27797d  call qword ptr [0xF99FFA0]
0xc277993  call qword ptr [0xF99FFA0]
0xc277a2f  call qword ptr [0xF99FFA0]
0xc277a45  call qword ptr [0xF99FFA0]
0xc277ac8  call qword ptr [0xF99FFA0]
0xc277ade  call qword ptr [0xF99FFA0]
0xc277b1e  call qword ptr [0xF99FFA0]
0xc277b38  call qword ptr [0xF99FFA0]
0xc277bfc  call 0x9BC830
0xc277c0c  call 0x9BC830
0xc277c1b  call 0x9BC830
0xc277c2a  call 0x9BC830
0xc277c3b  call 0x9BC830
0xc277c4a  call 0x9BC830
0xc277c5b  call 0x9BC830
0xc277c6a  call 0x9BC830
0xc277c7b  call 0x9BC830
0xc277c89  call 0x9BC830
0xc277c9a  call 0x9BC830
0xc277ca8  call 0x9BC830
0xc277cbd  call 0x9BC830
0xc277ccf  call 0xE938CB0
0xc277ce8  call 0xE935740
0xc277cf4  call 0xE938D70
0xc277d02  call 0xC27EBD0
0xc277d0f  call 0xE935700
0xc277d76  call qword ptr [0xF99FFA0]
0xc277e31  call qword ptr [0xF99FFA0]
0xc277e69  call qword ptr [0xF99FFA0]
0xc277e8c  call 0xC27EC60
0xc277ef7  call 0xC27ED70
0xc277fd8  call 0xA78940
0xc27800a  call qword ptr [0xF99FFA0]
0xc278020  call qword ptr [0xF99FFA0]
0xc27807f  call 0xA4C70
0xc278188  call qword ptr [0xF99FFA0]
0xc278508  call 0xC27F940
0xc27859e  call 0xC27F940
0xc278625  call 0xC27F940
0xc278671  call qword ptr [0xF99FFA0]
0xc27868b  call qword ptr [0xF99FFA0]
0xc27881d  call 0xC27FCC0
0xc278882  call 0xC27FCC0
0xc2788c4  call qword ptr [0xF99FFA0]
0xc2788de  call qword ptr [0xF99FFA0]
0xc278afc  call qword ptr [0xF99FFA0]
0xc278b5b  call qword ptr [0xF99FFA0]
0xc278b71  call 0x9BC830
0xc278d62  call qword ptr [0xF99FFA0]
0xc278d78  call qword ptr [0xF99FFA0]
0xc278dc1  call 0xE935700
0xc278e1d  call qword ptr [0xF99FFA0]
0xc278e37  call qword ptr [0xF99FFA0]
0xc278e49  call 0x9BC830
0xc278e75  call qword ptr [0xF99FFA0]
0xc278f9a  call qword ptr [0xF99FFA0]
0xc278fbe  call qword ptr [0xF99FFA0]
0xc278fe2  call qword ptr [0xF99FFA0]
#endif

namespace native {
namespace dragon {

namespace {

// ---- raw helpers -----------------------------------------------------------
template <typename T>
inline T& mem(uintptr_t base, ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// shared_ptr control block: strong dec, destroy via vtable[0]; weak dec,
// destroy via vtable[1]. The original skips the weak dec when strong != 0.
inline void release_cb(void* ctrl) {
    if (ctrl == nullptr) return;
    auto* c = static_cast<uint8_t*>(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<long*>(c + 8)) != 0) return;
    void** vt = *reinterpret_cast<void***>(ctrl);
    reinterpret_cast<void (*)(void*)>(vt[0])(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<long*>(c + 0xC)) != 0) return;
    vt = *reinterpret_cast<void***>(ctrl);
    reinterpret_cast<void (*)(void*)>(vt[1])(ctrl);
}

inline void acquire_cb(void* ctrl) {
    if (ctrl != nullptr)
        _InterlockedIncrement(reinterpret_cast<long*>(static_cast<uint8_t*>(ctrl) + 8));
}

// Allocation through the singleton at [0x1233E1A8]: vt[1](obj, bytes).
inline void* alloc_singleton(uintptr_t bytes) {
    void* obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<void* (*)(void*, uintptr_t)>(vt[1])(obj, bytes);
}

// Object vtable call: vt[index](obj, arg).
inline void* vcall(void* obj, unsigned index, void* arg) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<void* (*)(void*, void*)>(vt[index])(obj, arg);
}

} // namespace

void chunk_c273420_c03(ChunkState_c2778cb& state) {
    uintptr_t& rbp = state.rbp;
    uintptr_t& rax = state.rax;
    uintptr_t& rbx = state.rbx;
    uintptr_t& rcx = state.rcx;
    uintptr_t& rdx = state.rdx;
    uintptr_t& rsi = state.rsi;
    uintptr_t& rdi = state.rdi;
    uintptr_t& r8  = state.r8;
    uintptr_t& r9  = state.r9;
    uintptr_t& r10 = state.r10;
    uintptr_t& r11 = state.r11;
    uintptr_t& r12 = state.r12;
    uintptr_t& r13 = state.r13;
    uintptr_t& r14 = state.r14;
    uintptr_t& r15 = state.r15;
    __m128i& xmm7 = state.xmm7;
    __m128i xmm0 = _mm_setzero_si128();
    uint32_t eax = static_cast<uint32_t>(rax);
    __m128i& xmm8 = state.xmm8;
    __m128i& xmm9 = state.xmm9;
    __m128i& xmm10 = state.xmm10;
    __m128i& xmm11 = state.xmm11;
    __m128i& xmm12 = state.xmm12;
    __m128i& xmm13 = state.xmm13;
    __m128i& xmm14 = state.xmm14;
    __m128i& xmm15 = state.xmm15;
    uintptr_t flag15 = 1;                     // r15b in the mode dispatch

    // =====================================================================
    // 0xc2778cb..0xc277953  red-black tree link/rebalance tail (insert fixup)
    // =====================================================================
    // 0xc2778cb..0xc2778cf
    mem<void*>(r9, 8) = reinterpret_cast<void*>(rdx);
    goto loc_c2778d4;

loc_c2778d1:                                  // 0xc2778d1
    mem<void*>(r8, 0) = reinterpret_cast<void*>(rdx);

loc_c2778d4:                                  // 0xc2778d4
    mem<void*>(rdx, 0) = reinterpret_cast<void*>(rcx);

loc_c2778d7:                                  // 0xc2778d7..0xc2778db
    mem<void*>(rcx, 8) = reinterpret_cast<void*>(rdx);
    state.resume_rva = 0xC27779B;             // jmp 0xC27779B (outside chunk)
    return;

loc_c2778e0:                                  // 0xc2778e0..0xc2778e4
    mem<void*>(r8, 8) = reinterpret_cast<void*>(rdx);
    goto loc_c2778e9;

loc_c2778e6:                                  // 0xc2778e6
    mem<void*>(rcx, 0) = reinterpret_cast<void*>(rdx);

loc_c2778e9:                                  // 0xc2778e9..0xc27791d
    mem<void*>(rdx, 0) = reinterpret_cast<void*>(rax);
    mem<void*>(rax, 8) = reinterpret_cast<void*>(rdx);
    mem<uint8_t>(rdx, 0x18) = 1;
    rcx = mem<uintptr_t>(rax, 8);
    rcx = mem<uintptr_t>(rcx, 8);
    mem<uint8_t>(rcx, 0x18) = 0;
    rcx = mem<uintptr_t>(rax, 8);
    rcx = mem<uintptr_t>(rcx, 8);
    rdx = mem<uintptr_t>(rcx, 0);
    r8 = mem<uintptr_t>(rdx, 0x10);
    mem<void*>(rcx, 0) = reinterpret_cast<void*>(r8);
    if (mem<uint8_t>(r8, 0x19) == 0)
        mem<void*>(r8, 8) = reinterpret_cast<void*>(rcx);

loc_c27791d:                                  // 0xc27791d..0xc27793f
    r8 = mem<uintptr_t>(rcx, 8);
    mem<void*>(rdx, 8) = reinterpret_cast<void*>(r8);
    r9 = mem<uintptr_t>(rbp, kF_3468);
    if (rcx == mem<uintptr_t>(r9, 8))
        goto loc_c277941;
    if (rcx == mem<uintptr_t>(r8, 0x10))
        goto loc_c27794b;
    mem<void*>(r8, 0) = reinterpret_cast<void*>(rdx);
    mem<void*>(rdx, 0x10) = reinterpret_cast<void*>(rcx);
    goto loc_c2778d7;

loc_c277941:                                  // 0xc277941..0xc277949
    mem<void*>(r9, 8) = reinterpret_cast<void*>(rdx);
    mem<void*>(rdx, 0x10) = reinterpret_cast<void*>(rcx);
    goto loc_c2778d7;

loc_c27794b:                                  // 0xc27794b..0xc277953
    mem<void*>(r8, 0x10) = reinterpret_cast<void*>(rdx);
    mem<void*>(rdx, 0x10) = reinterpret_cast<void*>(rcx);
    goto loc_c2778d7;

    // =====================================================================
    // 0xc277955..0xc27795b  dword temp -> ecx, continue elsewhere
    // =====================================================================
loc_c277955:                                  // 0xc277955..0xc27795b
    rcx = mem<uint32_t>(rbp, kF_3470);
    state.resume_rva = 0xC2776DF;             // jmp 0xC2776DF (outside chunk)
    return;

    // =====================================================================
    // 0xc277960..0xc277afb  dep-record type store: eax selects payload kind
    // =====================================================================
loc_c277960:                                  // 0xc277960..0xc277999
    if (eax == 2) {
        rdi = mem<uintptr_t>(rbx, 0x30);
        if (rdi != 0) {
            release_cb(reinterpret_cast<void*>(rdi));   // 0xc27797d / 0xc277993
        }
    }
    mem<uint8_t>(rbx, 0x38) = 0xFF;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15), xmm7);
    rax = mem<uintptr_t>(rbp, kF_1FC8);
    if (rax == 0) goto loc_c277a71;
    acquire_cb(reinterpret_cast<void*>(rax));
    rax = mem<uintptr_t>(rbp, kF_1FC8);
    goto loc_c277a73;

loc_c2779c2:                                  // 0xc2779c2..0xc2779ed
    if (eax == 0xFF) {
        mem<uint8_t>(rbx, 0x38) = 0xFF;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r15), xmm7);
        rax = mem<uintptr_t>(rbp, kF_1FC8);
        if (rax == 0) goto loc_c277a88;
        acquire_cb(reinterpret_cast<void*>(rax));
        rax = mem<uintptr_t>(rbp, kF_1FC8);
        goto loc_c277a8a;
    }
    // 0xc2779f2..0xc277a0d
    rax = mem<uintptr_t>(rbp, kF_1FC8);
    if (rax == 0) goto loc_c277a9f;
    acquire_cb(reinterpret_cast<void*>(rax));
    rax = mem<uintptr_t>(rbp, kF_1FC8);
    goto loc_c277aa1;

loc_c277a12:                                  // 0xc277a12..0xc277a6f
    if (eax == 2) {
        rdi = mem<uintptr_t>(rbx, 0x30);
        if (rdi != 0) {
            release_cb(reinterpret_cast<void*>(rdi));   // 0xc277a2f / 0xc277a45
        }
    }
    mem<uint8_t>(rbx, 0x38) = 0xFF;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15), xmm7);
    rax = mem<uintptr_t>(rbp, kF_1FC8);
    if (rax == 0) goto loc_c277ae6;
    acquire_cb(reinterpret_cast<void*>(rax));
    rax = mem<uintptr_t>(rbp, kF_1FC8);
    goto loc_c277ae8;

loc_c277a71:                                  // 0xc277a71..0xc277a86
    rax = 0;
loc_c277a73:
    rcx = mem<uintptr_t>(rbp, kF_1FC0);
    mem<void*>(rbx, 0x28) = reinterpret_cast<void*>(rcx);
    mem<void*>(rbx, 0x30) = reinterpret_cast<void*>(rax);
    mem<uint8_t>(rbx, 0x38) = 1;
    goto loc_c277afb;

loc_c277a88:                                  // 0xc277a88..0xc277a9d
    rax = 0;
loc_c277a8a:
    rcx = mem<uintptr_t>(rbp, kF_1FC0);
    mem<void*>(rbx, 0x28) = reinterpret_cast<void*>(rcx);
    mem<void*>(rbx, 0x30) = reinterpret_cast<void*>(rax);
    mem<uint8_t>(rbx, 0x38) = 2;
    goto loc_c277afb;

loc_c277a9f:                                  // 0xc277a9f..0xc277ae4
    rax = 0;
loc_c277aa1:
    rcx = mem<uintptr_t>(rbp, kF_1FC0);
    mem<void*>(rbx, 0x28) = reinterpret_cast<void*>(rcx);
    rdi = mem<uintptr_t>(rbx, 0x30);
    mem<void*>(rbx, 0x30) = reinterpret_cast<void*>(rax);
    if (rdi != 0) {
        release_cb(reinterpret_cast<void*>(rdi));       // 0xc277ac8 / 0xc277ade
    }
    goto loc_c277afb;

loc_c277ae6:                                  // 0xc277ae6..0xc277afb
    rax = 0;
loc_c277ae8:
    rcx = mem<uintptr_t>(rbp, kF_1FC0);
    mem<void*>(rbx, 0x28) = reinterpret_cast<void*>(rcx);
    mem<void*>(rbx, 0x30) = reinterpret_cast<void*>(rax);
    mem<uint8_t>(rbx, 0x38) = 0;
    goto loc_c277afb;

    // =====================================================================
    // 0xc277afb..0xc277b3e  release temp control block, continue
    // =====================================================================
loc_c277afb:                                  // 0xc277afb..0xc277b3e
    rdi = mem<uintptr_t>(rbp, kF_1FC8);
    if (rdi == 0) {
        state.resume_rva = 0xC2750A0;         // je 0xC2750A0 (outside chunk)
        return;
    }
    release_cb(reinterpret_cast<void*>(rdi));         // 0xc277b1e / 0xc277b38
    state.resume_rva = 0xC2750A0;             // jmp 0xC2750A0 (outside chunk)
    return;

    // =====================================================================
    // 0xc277b43..0xc277b92  linked-list key search (8-field compare)
    // =====================================================================
loc_c277b43:                                  // 0xc277b43..0xc277b4c
    r15 = rcx;
loc_c277b46:
    {
        bool eq = (r15 == rax);               // 0xc277b46
        r15 = mem<uintptr_t>(r15, 0);         // 0xc277b49
        if (eq) goto loc_c277b81;             // 0xc277b4c
    }
    // 0xc277b4e..0xc277b7f
    if (static_cast<uint16_t>(rdx) != mem<uint16_t>(r15, 0x18)) goto loc_c277b81;
    if (static_cast<uint16_t>(r8) != mem<uint16_t>(r15, 0x1A)) goto loc_c277b81;
    if (static_cast<uint32_t>(r9) != mem<uint32_t>(r15, 0x1C)) goto loc_c277b81;
    if (static_cast<uint16_t>(r10) != mem<uint16_t>(r15, 0x20)) goto loc_c277b81;
    if (static_cast<uint32_t>(r11) != mem<uint32_t>(r15, 0x24)) goto loc_c277b81;
    if (static_cast<uint8_t>(rbx) != mem<uint8_t>(r15, 0x28)) goto loc_c277b81;
    if (static_cast<uint32_t>(rdi) != mem<uint32_t>(r15, 0x2C)) goto loc_c277b81;
    if (static_cast<uint32_t>(r14) == mem<uint32_t>(r15, 0x30)) goto loc_c277b46;

loc_c277b81:                                  // 0xc277b81..0xc277b92
    {
        bool same = (rcx == r15);
        rdx = rbp + kF_3380;
        r14 = mem<uintptr_t>(rbp, kF_3460);
        if (same) {
            state.resume_rva = 0xC275313;     // je 0xC275313 (outside chunk)
            return;
        }
    }

    // =====================================================================
    // 0xc277b98..0xc277bae  walk list while node+0x48 == 0
    // =====================================================================
loc_c277ba0:                                  // 0xc277b98..0xc277bae
    if (mem<uint8_t>(rcx, 0x48) == 0) goto loc_c277bbb;
    rcx = mem<uintptr_t>(rcx, 0);
    if (rcx != r15) goto loc_c277ba0;
    state.resume_rva = 0xC275313;             // jmp 0xC275313 (outside chunk)
    return;

loc_c277bb3:                                  // 0xc277bb3..0xc277bb6
    rcx = mem<uintptr_t>(rax, 0);
    state.resume_rva = 0xC2766D8;             // jmp 0xC2766D8 (outside chunk)
    return;

    // =====================================================================
    // 0xc277bbb..0xc277be7  mark node, share payload, continue
    // =====================================================================
loc_c277bbb:                                  // 0xc277bbb..0xc277be7
    mem<uint8_t>(rcx, 0x48) = 1;
    _mm_store_si128(reinterpret_cast<__m128i*>(rbp + kF_3380), xmm7);
    rax = mem<uintptr_t>(rcx, 0x40);
    if (rax != 0) {
        acquire_cb(reinterpret_cast<void*>(rax));
        rax = mem<uintptr_t>(rcx, 0x40);
    } else {
        rax = 0;
    }
    r15 = mem<uint32_t>(rbp, kF_3470);
    rcx = mem<uintptr_t>(rcx, 0x38);
    state.resume_rva = 0xC27640E;             // jmp 0xC27640E (outside chunk)
    return;

    // =====================================================================
    // 0xc277bec..0xc277cc3  arena allocation sites, each continues elsewhere
    // =====================================================================
loc_c277bec:                                  // 0xc277bec..0xc277c02
    mem<uint64_t>(rbp, kF_3280) = 0;
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(static_cast<uintptr_t>(0x50));   // 0xc277bfc
    state.resume_rva = 0xC275983;
    return;

loc_c277c07:                                  // 0xc277c07..0xc277c12
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(static_cast<uintptr_t>(0x38));   // 0xc277c0c
    state.resume_rva = 0xC275A63;
    return;

loc_c277c17:                                  // 0xc277c17..0xc277c21
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(r15 + 0x28);                     // 0xc277c1b
    state.resume_rva = 0xC277267;
    return;

loc_c277c26:                                  // 0xc277c26..0xc277c32
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(r15 + 1);                        // 0xc277c2a
    rbx = 0;
    state.resume_rva = 0xC27734F;
    return;

loc_c277c37:                                  // 0xc277c37..0xc277c41
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(r15 + 0x28);                     // 0xc277c3b
    state.resume_rva = 0xC2772C9;
    return;

loc_c277c46:                                  // 0xc277c46..0xc277c52
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(r15 + 1);                        // 0xc277c4a
    rbx = 0;
    state.resume_rva = 0xC2773BD;
    return;

loc_c277c57:                                  // 0xc277c57..0xc277c61
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(r15 + 0x28);                     // 0xc277c5b
    state.resume_rva = 0xC277324;
    return;

loc_c277c66:                                  // 0xc277c66..0xc277c72
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(r15 + 1);                        // 0xc277c6a
    rbx = 0;
    state.resume_rva = 0xC277474;
    return;

loc_c277c77:                                  // 0xc277c77..0xc277c81
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(r13 + 0x27);                     // 0xc277c7b
    state.resume_rva = 0xC275CD7;
    return;

loc_c277c86:                                  // 0xc277c86..0xc277c92
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(r13);                            // 0xc277c89
    r15 = 0;
    state.resume_rva = 0xC276227;
    return;

loc_c277c97:                                  // 0xc277c97..0xc277ca0
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(rbx);                            // 0xc277c9a
    state.resume_rva = 0xC275E68;
    return;

loc_c277ca5:                                  // 0xc277ca5..0xc277cb1
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(rdi);                            // 0xc277ca8
    r15 = 0;
    state.resume_rva = 0xC276325;
    return;

loc_c277cb6:                                  // 0xc277cb6..0xc277cc3
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(mem<uintptr_t>(rbp, kF_3440));   // 0xc277cbd
    state.resume_rva = 0xC2761A4;
    return;

    // =====================================================================
    // 0xc277cc8..0xc277cf9  one-time init guard (TLS/atexit) for 0x129FB3AC
    // =====================================================================
loc_c277cc8:                                  // 0xc277cc8..0xc277cf9
    native::Boundary<void, void*>{"sub_e938cb0"}(
        reinterpret_cast<void*>(native::imageBase() + 0x129FB3AC));       // 0xc277ccf
    if (mem<uint32_t>(native::imageBase(), 0x129FB3AC) != 0xFFFFFFFFu) {
        state.resume_rva = 0xC2755AC;
        return;
    }
    native::Boundary<void, void*>{"sub_e935740"}(
        reinterpret_cast<void*>(native::imageBase() + 0x67CEE40));        // 0xc277ce8
    native::Boundary<void, void*>{"sub_e938d70"}(
        reinterpret_cast<void*>(native::imageBase() + 0x129FB3AC));       // 0xc277cf4
    state.resume_rva = 0xC2755AC;
    return;

    // =====================================================================
    // 0xc277cfe..0xc277d20  reset output buffer for this pass
    // =====================================================================
loc_c277cfe:                                  // 0xc277cfe..0xc277d20
    rcx = mem<uintptr_t>(r13, 8);
    sub_c27ebd0(reinterpret_cast<void*>(rcx));                            // 0xc277d02
    rdx = 0x58;
    rcx = r13;
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx)); // 0xc277d0f
    xmm7 = _mm_setzero_si128();
    _mm_store_si128(reinterpret_cast<__m128i*>(rbp + kF_32E0), xmm7);
    mem<uint64_t>(rbp, kF_32F0) = 0;

    // =====================================================================
    // 0xc277d2b..0xc277d98  vector reserve (allocator singleton), big path
    // =====================================================================
    rdi = mem<uintptr_t>(rsi, 0x10);          // 0xc277d2b
    rax = mem<uintptr_t>(rsi, 8);
    rsi = rdi;
    rsi -= rax;
    rdi -= rax;
    if (rdi == 0) goto loc_c277e91;
    rsi = static_cast<uintptr_t>(static_cast<intptr_t>(rsi) >> 4);
    rax = rsi;
    rax >>= 0x39;
    if (rax != 0) {
        state.resume_rva = 0xC27BE61;         // length_error path
        return;
    }
    rdi <<= 3;
    if (rsi < 0x20) goto loc_c277e58;
    rdi |= 0x27;
    rax = reinterpret_cast<uintptr_t>(alloc_singleton(rdi));              // 0xc277d76
    rbx = rax;
    if (rax == 0) {
        state.resume_rva = 0xC27BD09;         // bad_alloc path
        return;
    }
    rax = rbx;
    rbx += 0x27;
    rbx &= 0xFFFFFFFFFFFFFFE0ull;
    mem<void*>(rbx, -8) = reinterpret_cast<void*>(rax);
    goto loc_c277e7c;

    // =====================================================================
    // 0xc277d9d..0xc277de4  spill live values to [rbp-0x50..rbp-8]
    // =====================================================================
loc_c277d9d:                                  // 0xc277d9d..0xc277de4
    rdx = mem<uintptr_t>(rbp, kF_3210);
    mem<void*>(rbp, -0x50) = reinterpret_cast<void*>(rdx);
    rdx = mem<uintptr_t>(rbp, kF_3418);
    mem<void*>(rbp, -0x48) = reinterpret_cast<void*>(rdx);
    rdx = mem<uintptr_t>(rbp, kF_3270);
    mem<void*>(rbp, -0x40) = reinterpret_cast<void*>(rdx);
    mem<void*>(rbp, -0x38) = reinterpret_cast<void*>(rdx);
    mem<void*>(rbp, -0x30) = reinterpret_cast<void*>(r10);
    mem<void*>(rbp, -0x28) = reinterpret_cast<void*>(r8);
    mem<void*>(rbp, -0x20) = reinterpret_cast<void*>(r9);
    rdx = mem<uintptr_t>(rbp, kF_3218);
    mem<void*>(rbp, -0x18) = reinterpret_cast<void*>(rdx);
    rdx = mem<uintptr_t>(rbp, kF_3468);
    mem<void*>(rbp, -0x10) = reinterpret_cast<void*>(rdx);
    mem<uint8_t>(rbp, -8) = 0;

    // =====================================================================
    // 0xc277de8..0xc277e53  temp vector init + second allocator path
    // =====================================================================
    _mm_store_ps(reinterpret_cast<float*>(rbp + kF_33F0), _mm_setzero_ps()); // 0xc277de8
    mem<uint64_t>(rbp, kF_3400) = 0;
    if (rcx == rax) {
        state.resume_rva = 0xC27AC8B;
        return;
    }
    if (static_cast<intptr_t>(rbx) < 0) {
        state.resume_rva = 0xC27BE6D;         // bad_alloc path
        return;
    }
    if (rbx < 0x1000) {
        state.resume_rva = 0xC27AC8F;
        return;
    }
    rdi = rbx + 0x27;
    rax = reinterpret_cast<uintptr_t>(alloc_singleton(rdi));              // 0xc277e31
    rsi = rax;
    if (rax == 0) {
        state.resume_rva = 0xC27BD96;         // bad_alloc path
        return;
    }
    rax = rsi;
    rsi += 0x27;
    rsi &= 0xFFFFFFFFFFFFFFE0ull;
    mem<void*>(rsi, -8) = reinterpret_cast<void*>(rax);
    state.resume_rva = 0xC27ACB3;
    return;

    // =====================================================================
    // 0xc277e58..0xc277e76  vector reserve small path
    // =====================================================================
loc_c277e58:                                  // 0xc277e58..0xc277e76
    rax = reinterpret_cast<uintptr_t>(alloc_singleton(rdi));              // 0xc277e69
    rbx = rax;
    if (rax == 0) {
        state.resume_rva = 0xC27BD17;         // bad_alloc path
        return;
    }

    // =====================================================================
    // 0xc277e7c..0xc277e91  build output buffer for the pass
    // =====================================================================
loc_c277e7c:                                  // 0xc277e7c..0xc277e91
    rcx = rbp + kF_32E0;
    rdx = rbx;
    r8 = 0;
    r9 = rsi;
    sub_c27ec60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                static_cast<uintptr_t>(r8), reinterpret_cast<void*>(r9)); // 0xc277e8c

loc_c277e91:                                  // 0xc277e91
    mem<uint64_t>(rbp, kF_1FB0) = 0;

    // =====================================================================
    // 0xc277e9c..0xc277ee8  load pass constants, jump to the pass loop head
    // =====================================================================
    xmm8 = _mm_cvtsi32_si128(native::gameData<int32_t>(0xF4788B0));       // 0xc277e9c
    xmm9 = *reinterpret_cast<const __m128i*>(native::imageBase() + 0xF1333A0);
    xmm10 = *reinterpret_cast<const __m128i*>(native::imageBase() + 0xF27AAE0);
    xmm11 = *reinterpret_cast<const __m128i*>(native::imageBase() + 0xF2F03B0);
    xmm12 = *reinterpret_cast<const __m128i*>(native::imageBase() + 0xEF7B810);
    xmm13 = *reinterpret_cast<const __m128i*>(native::imageBase() + 0xF4788C0);
    xmm14 = *reinterpret_cast<const __m128i*>(native::imageBase() + 0xF4788D0);
    xmm15 = *reinterpret_cast<const __m128i*>(native::imageBase() + 0xF4788E0);
    rax = mem<uintptr_t>(rbp, kF_3450);
    goto loc_c277f10;

    // =====================================================================
    // 0xc277ef0..0xc277f0a  per-pass iteration tail
    // =====================================================================
loc_c277ef0:                                  // 0xc277ef0..0xc277f0a
    rcx = rbp + kF_3310;
    sub_c27ed70(reinterpret_cast<void*>(rcx));                            // 0xc277ef7
    rax = mem<uintptr_t>(rbp, kF_3450);
    rax += 0x10;
    if (static_cast<uint8_t>(rdi) == 0) {
        state.resume_rva = 0xC27A772;
        return;
    }

    // =====================================================================
    // 0xc277f10..0xc277f9e  pass lookup in the [rbp+0x3290] tree
    // =====================================================================
loc_c277f10:                                  // 0xc277f10..0xc277f42
    mem<void*>(rbp, kF_3450) = reinterpret_cast<void*>(rax);
    if (rax == mem<uintptr_t>(rbp, kF_3418)) {
        state.resume_rva = 0xC27A63A;
        return;
    }
    rdi = mem<uintptr_t>(rbp, kF_3290);
    rdx = mem<uintptr_t>(rdi, 8);
    r14 = 0;
    if (mem<uint8_t>(rdx, 0x19) == 0) goto loc_c277f50;
    rbx = rdx;
    rsi = rdi;
    if (mem<uint8_t>(rsi, 0x19) != 0) goto loc_c277fa4;
    goto loc_c277f90;

loc_c277f50:                                  // 0xc277f50..0xc277f5d
    rax = mem<uintptr_t>(rbp, kF_3450);
    rax = mem<uintptr_t>(rax, 0);
    rsi = rdi;

loc_c277f60:                                  // 0xc277f60..0xc277f8e
    rbx = rdx;
    rcx = mem<uintptr_t>(rdx, 0x20);
    rdx = 0;
    {
        bool less = (rcx < rax);              // cmp rcx,rax; setb dl
        rdx = less ? 1u : 0u;
        if (!less) rsi = rbx;                 // cmovae rsi,rbx
    }
    rdx <<= 4;
    rdx = mem<uintptr_t>(rbx, static_cast<ptrdiff_t>(rdx));
    if (mem<uint8_t>(rdx, 0x19) == 0) goto loc_c277f60;
    r14 = (rcx >= rax) ? 1u : 0u;             // setae r14b
    if (mem<uint8_t>(rsi, 0x19) != 0) goto loc_c277fa4;

loc_c277f90:                                  // 0xc277f90..0xc277f9e
    rax = mem<uintptr_t>(rbp, kF_3450);
    rax = mem<uintptr_t>(rax, 0);
    if (rax >= mem<uintptr_t>(rsi, 0x20)) goto loc_c278084;

    // =====================================================================
    // 0xc277fa4..0xc27807f  insert a new per-pass record (0x38) into the map
    // =====================================================================
loc_c277fa4:                                  // 0xc277fa4..0xc277fd8
    rax = 0x492492492492492ull;
    if (mem<uintptr_t>(rbp, kF_3298) == rax) {
        state.resume_rva = 0xC27BDC7;         // length_error path
        return;
    }
    rax = mem<uintptr_t>(rbp, kF_3288);
    rcx = mem<uintptr_t>(rax, 0);
    r8 = 0x38;
    r9 = 1;
    rdx = rbp + kF_1FC0;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               static_cast<uint32_t>(r8), static_cast<uint32_t>(r9));     // 0xc277fd8
    r15 = mem<uintptr_t>(rbp, kF_1FD0);
    rax = mem<uintptr_t>(rbp, kF_1FC0);
    rsi = mem<uintptr_t>(rbp, kF_1FC8);
    r12 = mem<uintptr_t>(rax, 0);
    if (rsi != 0) {
        release_cb(reinterpret_cast<void*>(rsi));   // 0xc27800a / 0xc278020
    }
    // 0xc278030..0xc27807f
    rsi = r12 + r15;
    rax = mem<uintptr_t>(rbp, kF_3450);
    rax = mem<uintptr_t>(rax, 0);
    mem<void*>(r12 + r15, 0x20) = reinterpret_cast<void*>(rax);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r12 + r15 + 0x28), xmm7);
    mem<void*>(r12 + r15, 0) = reinterpret_cast<void*>(rdi);
    mem<void*>(r12 + r15, 8) = reinterpret_cast<void*>(rdi);
    mem<void*>(r12 + r15, 0x10) = reinterpret_cast<void*>(rdi);
    mem<uint16_t>(r12 + r15, 0x18) = 0;
    mem<void*>(rbp, kF_1FC0) = reinterpret_cast<void*>(rbx);
    mem<uint64_t>(rbp, kF_1FC8) = static_cast<uint32_t>(r14);
    rcx = rbp + kF_3290;
    rdx = rbp + kF_1FC0;
    r8 = rsi;
    native::Boundary<void, void*, void*, void*>{"sub_a4c70"}(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8));                             // 0xc27807f

    // =====================================================================
    // 0xc278084..0xc2780dd  per-pass scratch clear, pass object and mode
    // =====================================================================
loc_c278084:                                  // 0xc278084..0xc2780bb
    mem<void*>(rbp, kF_3460) = reinterpret_cast<void*>(rsi);
    _mm_store_si128(reinterpret_cast<__m128i*>(rbp + kF_3310), xmm7);
    mem<uint8_t>(rbp, kF_3322) = 0;
    mem<uint8_t>(rbp, kF_3328) = 0;
    rax = rbp + kF_3330;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x30), xmm7);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x20), xmm7);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x10), xmm7);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm7);
    mem<uint64_t>(rax, 0x40) = 0;

    // 0xc2780c3..0xc278102
    rax = mem<uintptr_t>(rbp, kF_3450);
    r13 = mem<uintptr_t>(rax, 8);
    {
        if (mem<uint8_t>(r13, 1) == 1) flag15 = mem<uint8_t>(r13, 0);
        if (mem<uint8_t>(r13, 0x230) == 0) goto loc_c2781b0;
        r12 = r13 + 0x28;
        if (mem<uint8_t>(r13, 0x228) == 0) goto loc_c278260;
        if (mem<uint8_t>(r13, 0x228) != 1) {
            state.resume_rva = 0xC27BE1D;     // invalid mode
            return;
        }

        // 0xc278108..0xc2781aa  mode 1: reserve a 24-byte-element vector
        mem<void*>(rbp, kF_3200) = reinterpret_cast<void*>(r12);
        rax = mem<uintptr_t>(r13, 0x28);
        rcx = mem<uintptr_t>(r13, 0x30);
        rsi = rcx - rax;
        mem<void*>(rbp, kF_2FD0) = reinterpret_cast<void*>(rax);
        rdx = rbp + kF_3200;
        mem<void*>(rbp, kF_2FD8) = reinterpret_cast<void*>(rdx);
        _mm_store_si128(reinterpret_cast<__m128i*>(rbp + kF_33F0), xmm7);
        mem<uint64_t>(rbp, kF_3400) = 0;
        rcx -= rax;
        if (rcx == 0) {
            state.resume_rva = 0xC278FEE;
            return;
        }
        if (static_cast<intptr_t>(rcx) < 0) {
            state.resume_rva = 0xC27BE29;
            return;
        }
        rsi = static_cast<uintptr_t>(static_cast<intptr_t>(rsi) >> 3);
        rax = 0xCCCCCCCCCCCCCCCDull;
        rsi = static_cast<uintptr_t>(static_cast<int64_t>(rsi) *
                                     static_cast<int64_t>(rax));
        if (rsi < 0x1000) {
            state.resume_rva = 0xC2790A0;
            return;
        }
        rbx = rsi + 0x27;
        rax = reinterpret_cast<uintptr_t>(alloc_singleton(rbx));          // 0xc278188
        rdi = rax;
        if (rax == 0) {
            state.resume_rva = 0xC2794B4;
            return;
        }
        rax = rdi;
        rdi += 0x27;
        rdi &= 0xFFFFFFFFFFFFFFE0ull;
        mem<void*>(rdi, -8) = reinterpret_cast<void*>(rax);
        state.resume_rva = 0xC2790C4;
        return;
    }

    // =====================================================================
    // 0xc2781b0..0xc278252  mode 0: clear 16 slot types, read pass flags
    // =====================================================================
loc_c2781b0:                                  // 0xc2781b0..0xc278220
    mem<uint8_t>(rbp, 0x3008) = 0;
    mem<uint8_t>(rbp, 0x3028) = 0;
    mem<uint8_t>(rbp, 0x3048) = 0;
    mem<uint8_t>(rbp, 0x3068) = 0;
    mem<uint8_t>(rbp, 0x3088) = 0;
    mem<uint8_t>(rbp, 0x30A8) = 0;
    mem<uint8_t>(rbp, 0x30C8) = 0;
    mem<uint8_t>(rbp, 0x30E8) = 0;
    mem<uint8_t>(rbp, 0x3108) = 0;
    mem<uint8_t>(rbp, 0x3128) = 0;
    mem<uint8_t>(rbp, 0x3148) = 0;
    mem<uint8_t>(rbp, 0x3168) = 0;
    mem<uint8_t>(rbp, 0x3188) = 0;
    mem<uint8_t>(rbp, 0x31A8) = 0;
    mem<uint8_t>(rbp, 0x31C8) = 0;
    mem<uint8_t>(rbp, 0x31E8) = 0;

loc_c278220:                                  // 0xc278220..0xc278252
    rbx = 0;
    if (flag15 == 0) {
        state.resume_rva = 0xC279A33;
        return;
    }
    if (mem<uint8_t>(r13, 4) != 1) goto loc_c278340;
    rax = mem<uint16_t>(r13, 2);
    if (mem<uint8_t>(rbp, kF_3322) == 0) mem<uint8_t>(rbp, kF_3322) = 1;
    mem<uint16_t>(rbp, kF_3320) = static_cast<uint16_t>(rax);
    goto loc_c278347;

    // =====================================================================
    // 0xc278260..0xc27832f  per-slot copy/dispatch (jump table 0xF478E3C)
    // =====================================================================
loc_c278260:                                  // 0xc278260..0xc278286
    rax = 0;
    goto loc_c278286;

loc_c278270:                                  // 0xc278270..0xc278277
    _mm_storeu_ps(reinterpret_cast<float*>(rdx),
                  _mm_loadu_ps(reinterpret_cast<const float*>(r8)));

loc_c278277:                                  // 0xc278277..0xc278284
    mem<uint8_t>(rdx, 0x18) = static_cast<uint8_t>(rcx);
    rax += 0x20;
    if (rax == 0x200) goto loc_c278220;

loc_c278286:                                  // 0xc278286..0xc2782b7
    mem<uint8_t>(rbp + rax, 0x3008) = 0xFF;
    rcx = mem<uint8_t>(r12 + rax, 0x18);
    if (rcx > 4) goto loc_c278277;
    rdx = rbp + rax + 0x2FF0;
    r8 = r12 + rax;
    {
        const uintptr_t tbl = native::imageBase() + 0xF478E3C;
        const int32_t off = *reinterpret_cast<const int32_t*>(tbl + rcx * 4);
        r9 = tbl + static_cast<uintptr_t>(static_cast<intptr_t>(off));
        const uintptr_t base = native::imageBase();
        if (r9 == base + 0xC278277) goto loc_c278277;   // tag 0
        if (r9 == base + 0xC2782BA) goto loc_c2782ba;   // tag 1
        if (r9 == base + 0xC2782D4) goto loc_c2782d4;   // tag 2
        goto loc_c278270;                               // tags 3, 4
    }

loc_c2782ba:                                  // 0xc2782ba..0xc2782d2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx), xmm7);
    r9 = mem<uintptr_t>(r12 + rax, 8);
    if (r9 == 0) goto loc_c278319;
    acquire_cb(reinterpret_cast<void*>(r9));
    r9 = mem<uintptr_t>(r12 + rax, 8);
    goto loc_c27831c;

loc_c2782d4:                                  // 0xc2782d4..0xc2782f1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx), xmm7);
    r8 = mem<uintptr_t>(r12 + rax, 8);
    if (r8 == 0) goto loc_c2782ee;
    acquire_cb(reinterpret_cast<void*>(r8));
    r8 = mem<uintptr_t>(r12 + rax, 8);
    goto loc_c2782f1;

loc_c2782ee:                                  // 0xc2782ee
    r8 = 0;

loc_c2782f1:                                  // 0xc2782f1..0xc278314
    r9 = mem<uintptr_t>(r12 + rax, 0);
    mem<void*>(rbp + rax, 0x2FF0) = reinterpret_cast<void*>(r9);
    mem<void*>(rbp + rax, 0x2FF8) = reinterpret_cast<void*>(r8);
    r8 = mem<uint16_t>(r12 + rax, 0x10);
    mem<uint16_t>(rbp + rax, 0x3000) = static_cast<uint16_t>(r8);
    goto loc_c278277;

loc_c278319:                                  // 0xc278319
    r9 = 0;

loc_c27831c:                                  // 0xc27831c..0xc27832f
    r8 = mem<uintptr_t>(r8, 0);
    mem<void*>(rbp + rax, 0x2FF0) = reinterpret_cast<void*>(r8);
    mem<void*>(rbp + rax, 0x2FF8) = reinterpret_cast<void*>(r9);
    goto loc_c278277;

    // =====================================================================
    // 0xc278340..0xc278377  pass record flag + first dependency list
    // =====================================================================
loc_c278340:                                  // 0xc278340..0xc278357
    mem<uint8_t>(rbp, kF_3322) = 0;

loc_c278347:
    rax = mem<uint32_t>(rbp, kF_33E8);
    rbx |= rax;
    mem<uint64_t>(rbp, kF_3324) = rbx;
    rdi = mem<uintptr_t>(r13, 0x250);
    rbx = mem<uintptr_t>(r13, 0x258);
    goto loc_c278374;

loc_c278370:                                  // 0xc278370
    rdi += 0x38;

loc_c278374:                                  // 0xc278374..0xc278396
    if (rdi == rbx) goto loc_c2786a0;
    rax = mem<uint8_t>(rdi, 0x30);
    if (rax == 1) goto loc_c278490;
    if (rax == 2) goto loc_c278450;
    if (rax == 3) goto loc_c278398;
    goto loc_c278370;

    // =====================================================================
    // 0xc278398..0xc278446  list 1, kind 3: tree lookup + dep record
    // =====================================================================
loc_c278398:                                  // 0xc278398..0xc2783eb
    rax = mem<uintptr_t>(rdi, 0x18);
    rcx = rax + rax * 4;
    rcx <<= 3;
    rdx = mem<uintptr_t>(rbp, kF_3468);
    rax = rdx;
    rcx += mem<uintptr_t>(r13, 0x238);
    rdx = mem<uintptr_t>(rdx, 8);
    if (mem<uint8_t>(rdx, 0x19) != 0) goto loc_c2783ed;
    r8 = mem<uintptr_t>(rcx, 0x20);
    rax = mem<uintptr_t>(rbp, kF_3468);

loc_c2783d0:                                  // 0xc2783d0..0xc2783eb
    r9 = 0;
    {
        bool less = (mem<uintptr_t>(rdx, 0x20) < r8);
        r9 = less ? 1u : 0u;
        if (!less) rax = rdx;
    }
    r9 <<= 4;
    rdx = mem<uintptr_t>(rdx, static_cast<ptrdiff_t>(r9));
    if (mem<uint8_t>(rdx, 0x19) == 0) goto loc_c2783d0;

loc_c2783ed:                                  // 0xc2783ed..0xc278446
    if (mem<uint8_t>(rax, 0x19) != 0) goto loc_c278fa6;
    if (rax == mem<uintptr_t>(rbp, kF_3468)) goto loc_c278fa6;
    rdx = mem<uintptr_t>(rax, 0x20);
    if (mem<uintptr_t>(rcx, 0x20) < rdx) goto loc_c278fa6;
    rcx = mem<uintptr_t>(rdi, 0);
    mem<void*>(rbp, kF_1FC0) = reinterpret_cast<void*>(rcx);
    if (mem<uint8_t>(rax, 0x38) != 0) {
        state.resume_rva = 0xC27BD7D;
        return;
    }
    rdx = rbp + kF_1FC8;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx), xmm7);
    rdx = mem<uintptr_t>(rax, 0x30);
    if (rdx == 0) goto loc_c2785a9;
    acquire_cb(reinterpret_cast<void*>(rdx));
    rsi = mem<uintptr_t>(rax, 0x30);
    goto loc_c2785ab;

    // =====================================================================
    // 0xc278450..0xc27854d  list 1, kind 2: dep record from the entry
    // =====================================================================
loc_c278450:                                  // 0xc278450..0xc278484
    if (mem<uint8_t>(rdi, 0x29) != 0) {
        state.resume_rva = 0xC2791B1;
        return;
    }
    rax = mem<uintptr_t>(rdi, 0);
    mem<void*>(rbp, kF_1FC0) = reinterpret_cast<void*>(rax);
    rcx = rbp + kF_1FC8;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rcx), xmm7);
    rcx = mem<uintptr_t>(rdi, 0x20);
    if (rcx == 0) goto loc_c278513;
    acquire_cb(reinterpret_cast<void*>(rcx));
    rsi = mem<uintptr_t>(rdi, 0x20);
    goto loc_c278515;

loc_c278513:                                  // 0xc278513
    rsi = 0;

loc_c278515:                                  // 0xc278515..0xc27855b
    rcx = mem<uintptr_t>(rdi, 0x18);
    mem<void*>(rbp, kF_1FC8) = reinterpret_cast<void*>(rcx);
    mem<void*>(rbp, kF_1FD0) = reinterpret_cast<void*>(rsi);
    rdx = mem<uint32_t>(rdi, 0x10);
    r8 = rbp + kF_1FD8;
    mem<uint32_t>(r8, 8) = static_cast<uint32_t>(rdx);
    rdx = mem<uintptr_t>(rdi, 8);
    mem<void*>(r8, 0) = reinterpret_cast<void*>(rdx);
    rdx = mem<uint8_t>(rdi, 0x28);
    mem<uint8_t>(rbp, kF_1FE4) = static_cast<uint8_t>(rdx);
    mem<uint8_t>(rbp, kF_1FE5) = 0;
    rdx = mem<uintptr_t>(rbp, kF_3338);
    if (rdx == mem<uintptr_t>(rbp, kF_3340)) goto loc_c278590;
    goto loc_c27855d;

    // =====================================================================
    // 0xc278490..0xc2784f8  list 1, kind 1: dep record from the entry
    // =====================================================================
loc_c278490:                                  // 0xc278490..0xc2784f8
    rax = mem<uintptr_t>(rdi, 0);
    mem<void*>(rbp, kF_1FC0) = reinterpret_cast<void*>(rax);
    rcx = rbp + kF_1FC8;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rcx), xmm7);
    rcx = mem<uintptr_t>(rdi, 0x20);
    if (rcx == 0) goto loc_c2784b8;
    acquire_cb(reinterpret_cast<void*>(rcx));
    rsi = mem<uintptr_t>(rdi, 0x20);
    goto loc_c2784ba;

loc_c2784b8:                                  // 0xc2784b8
    rsi = 0;

loc_c2784ba:                                  // 0xc2784ba..0xc2784f8
    rcx = mem<uintptr_t>(rdi, 0x18);
    mem<void*>(rbp, kF_1FC8) = reinterpret_cast<void*>(rcx);
    mem<void*>(rbp, kF_1FD0) = reinterpret_cast<void*>(rsi);
    rdx = mem<uint32_t>(rdi, 0x10);
    r8 = rbp + kF_1FD8;
    mem<uint32_t>(r8, 8) = static_cast<uint32_t>(rdx);
    rdx = mem<uintptr_t>(rdi, 8);
    mem<void*>(r8, 0) = reinterpret_cast<void*>(rdx);
    mem<uint16_t>(rbp, kF_1FE4) = 0;
    rdx = mem<uintptr_t>(rbp, kF_3338);
    if (rdx != mem<uintptr_t>(rbp, kF_3340)) goto loc_c27855d;
    rcx = rbp + kF_3330;
    r8 = rbp + kF_1FC0;
    sub_c27f940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));                         // 0xc278508
    goto loc_c278655;

    // =====================================================================
    // 0xc27855d..0xc278655  list 1 push body (0x28 record) + release
    // =====================================================================
loc_c27855d:                                  // 0xc27855d..0xc278633
    mem<void*>(rdx, 0) = reinterpret_cast<void*>(rax);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + 8), xmm7);
    if (rsi != 0) {
        acquire_cb(reinterpret_cast<void*>(rsi));
        rcx = mem<uintptr_t>(rbp, kF_1FC8);
        rsi = mem<uintptr_t>(rbp, kF_1FD0);
        mem<void*>(rdx, 8) = reinterpret_cast<void*>(rcx);
        goto loc_c278633;
    }
    rsi = 0;
    mem<void*>(rdx, 8) = reinterpret_cast<void*>(rcx);

loc_c278633:                                  // 0xc278633..0xc27864d
    mem<void*>(rdx, 0x10) = reinterpret_cast<void*>(rsi);
    rcx = rbp + kF_1FD8;
    rax = mem<uintptr_t>(rcx, 0);
    rcx = mem<uintptr_t>(rcx, 6);
    mem<void*>(rdx, 0x18) = reinterpret_cast<void*>(rax);
    mem<void*>(rdx, 0x1E) = reinterpret_cast<void*>(rcx);
    mem<uint64_t>(rbp, kF_3338) += 0x28;

loc_c278590:                                  // 0xc278590..0xc2785a4
    rcx = rbp + kF_3330;
    r8 = rbp + kF_1FC0;
    sub_c27f940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));                         // 0xc27859e
    goto loc_c278655;

loc_c2785a9:                                  // 0xc2785a9..0xc2785f4
    rsi = 0;

loc_c2785ab:
    rax = mem<uintptr_t>(rax, 0x28);
    mem<void*>(rbp, kF_1FC8) = reinterpret_cast<void*>(rax);
    mem<void*>(rbp, kF_1FD0) = reinterpret_cast<void*>(rsi);
    rdx = mem<uint32_t>(rdi, 0x10);
    r8 = rbp + kF_1FD8;
    mem<uint32_t>(r8, 8) = static_cast<uint32_t>(rdx);
    rdx = mem<uintptr_t>(rdi, 8);
    mem<void*>(r8, 0) = reinterpret_cast<void*>(rdx);
    rdx = mem<uint8_t>(rdi, 0x20);
    mem<uint8_t>(rbp, kF_1FE4) = static_cast<uint8_t>(rdx);
    rdx = mem<uint8_t>(rdi, 0x21);
    mem<uint8_t>(rbp, kF_1FE5) = static_cast<uint8_t>(rdx);
    rdx = mem<uintptr_t>(rbp, kF_3338);
    if (rdx == mem<uintptr_t>(rbp, kF_3340)) goto loc_c278617;
    mem<void*>(rdx, 0) = reinterpret_cast<void*>(rcx);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + 8), xmm7);
    if (rsi == 0) goto loc_c27862d;
    acquire_cb(reinterpret_cast<void*>(rsi));
    rax = mem<uintptr_t>(rbp, kF_1FC8);
    rsi = mem<uintptr_t>(rbp, kF_1FD0);
    goto loc_c27862f;

loc_c278617:                                  // 0xc278617..0xc27862b
    rcx = rbp + kF_3330;
    r8 = rbp + kF_1FC0;
    sub_c27f940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));                         // 0xc278625
    goto loc_c278655;

loc_c27862d:                                  // 0xc27862d
    rsi = 0;

loc_c27862f:                                  // 0xc27862f..0xc278655
    mem<void*>(rdx, 8) = reinterpret_cast<void*>(rax);
    mem<void*>(rdx, 0x10) = reinterpret_cast<void*>(rsi);
    rcx = rbp + kF_1FD8;
    rax = mem<uintptr_t>(rcx, 0);
    rcx = mem<uintptr_t>(rcx, 6);
    mem<void*>(rdx, 0x18) = reinterpret_cast<void*>(rax);
    mem<void*>(rdx, 0x1E) = reinterpret_cast<void*>(rcx);
    mem<uint64_t>(rbp, kF_3338) += 0x28;

loc_c278655:                                  // 0xc278655..0xc278691
    if (rsi == 0) goto loc_c278370;
    release_cb(reinterpret_cast<void*>(rsi));   // 0xc278671 / 0xc27868b
    goto loc_c278370;

    // =====================================================================
    // 0xc2786a0..0xc2786bd  second dependency list head
    // =====================================================================
loc_c2786a0:                                  // 0xc2786a0..0xc2786b7
    rdi = mem<uintptr_t>(r13, 0x268);
    rbx = mem<uintptr_t>(r13, 0x270);
    goto loc_c2786b4;

loc_c2786b0:                                  // 0xc2786b0
    rdi += 0x20;

loc_c2786b4:                                  // 0xc2786b4..0xc2786bd
    if (rdi == rbx) goto loc_c2788f0;
    eax = mem<uint8_t>(rdi, 0x18);
    rax = eax;

    // =====================================================================
    // 0xc2786bd..0xc2788e4  second dependency list (stride 0x20, kind 1/2)
    // =====================================================================
    // 0xc2786bd..0xc2786cd
    if (eax == 2) goto loc_c278790;
    if (eax != 1) goto loc_c2786b0;

loc_c2786cf:                                  // 0xc2786cf..0xc27872b
    rax = mem<uintptr_t>(rdi, 8);
    rcx = rax + rax * 4;
    rcx <<= 3;
    rdx = mem<uintptr_t>(rbp, kF_3468);
    rax = rdx;
    rcx += mem<uintptr_t>(r13, 0x238);
    rdx = mem<uintptr_t>(rdx, 8);
    if (mem<uint8_t>(rdx, 0x19) != 0) goto loc_c27872d;
    r8 = mem<uintptr_t>(rcx, 0x20);
    rax = mem<uintptr_t>(rbp, kF_3468);

loc_c278710:                                  // 0xc278710..0xc27872b
    r9 = 0;
    if (mem<uint64_t>(rdx, 0x20) < r8) r9 = 1;
    if (!(mem<uint64_t>(rdx, 0x20) < r8)) rax = rdx;
    r9 <<= 4;
    rdx = mem<uintptr_t>(rdx + r9, 0);
    if (mem<uint8_t>(rdx, 0x19) == 0) goto loc_c278710;

loc_c27872d:                                  // 0xc27872d..0xc278786
    if (mem<uint8_t>(rax, 0x19) != 0) { state.resume_rva = 0xC278F82; return; }
    if (rax == mem<uintptr_t>(rbp, kF_3468)) { state.resume_rva = 0xC278F82; return; }
    rdx = mem<uintptr_t>(rax, 0x20);
    if (mem<uint64_t>(rcx, 0x20) < rdx) { state.resume_rva = 0xC278F82; return; }
    rcx = mem<uintptr_t>(rdi, 0);
    mem<void*>(rbp, kF_1FC0) = reinterpret_cast<void*>(rcx);
    if (mem<uint8_t>(rax, 0x38) != 1) { state.resume_rva = 0xC27BD77; return; }
    rdx = rbp + kF_1FC8;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx), xmm7);
    rdx = mem<uintptr_t>(rax, 0x30);
    if (rdx == 0) goto loc_c278828;
    acquire_cb(reinterpret_cast<void*>(rdx));
    rsi = mem<uintptr_t>(rax, 0x30);
    goto loc_c27882a;

loc_c278790:                                  // 0xc278790..0xc2787b8
    rax = mem<uintptr_t>(rdi, 0);
    mem<void*>(rbp, kF_1FC0) = reinterpret_cast<void*>(rax);
    rcx = rbp + kF_1FC8;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rcx), xmm7);
    rcx = mem<uintptr_t>(rdi, 0x10);
    if (rcx == 0) goto loc_c2787b8;
    acquire_cb(reinterpret_cast<void*>(rcx));
    rsi = mem<uintptr_t>(rdi, 0x10);
    goto loc_c2787ba;

loc_c2787b8:                                  // 0xc2787b8
    rsi = 0;

loc_c2787ba:                                  // 0xc2787ba..0xc2787e1
    rcx = mem<uintptr_t>(rdi, 8);
    mem<void*>(rbp, kF_1FC8) = reinterpret_cast<void*>(rcx);
    mem<void*>(rbp, kF_1FD0) = reinterpret_cast<void*>(rsi);
    mem<uint8_t>(rbp, kF_1FD8) = 1;
    rdx = mem<uintptr_t>(rbp, kF_3350);
    if (rdx == mem<uintptr_t>(rbp, kF_3358)) goto loc_c27880f;

loc_c2787e3:                                  // 0xc2787e3..0xc27880a
    mem<void*>(rdx, 0) = reinterpret_cast<void*>(rax);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + 8), xmm7);
    if (rsi == 0) goto loc_c27888a;
    acquire_cb(reinterpret_cast<void*>(rsi));
    rcx = mem<uintptr_t>(rbp, kF_1FC8);
    rsi = mem<uintptr_t>(rbp, kF_1FD0);
    mem<void*>(rdx, 8) = reinterpret_cast<void*>(rcx);
    goto loc_c278898;

loc_c27880f:                                  // 0xc27880f..0xc278823
    rcx = rbp + kF_3348;
    r8 = rbp + kF_1FC0;
    sub_c27fcc0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));            // 0xc27881d
    goto loc_c2788a8;

loc_c278828:                                  // 0xc278828
    rsi = 0;

loc_c27882a:                                  // 0xc27882a..0xc278851
    rax = mem<uintptr_t>(rax, 0x28);
    mem<void*>(rbp, kF_1FC8) = reinterpret_cast<void*>(rax);
    mem<void*>(rbp, kF_1FD0) = reinterpret_cast<void*>(rsi);
    mem<uint8_t>(rbp, kF_1FD8) = 1;
    rdx = mem<uintptr_t>(rbp, kF_3350);
    if (rdx == mem<uintptr_t>(rbp, kF_3358)) goto loc_c278874;

loc_c278853:                                  // 0xc278853..0xc278872
    mem<void*>(rdx, 0) = reinterpret_cast<void*>(rcx);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + 8), xmm7);
    if (rsi == 0) goto loc_c278892;
    acquire_cb(reinterpret_cast<void*>(rsi));
    rax = mem<uintptr_t>(rbp, kF_1FC8);
    rsi = mem<uintptr_t>(rbp, kF_1FD0);
    goto loc_c278894;

loc_c278874:                                  // 0xc278874..0xc278888
    rcx = rbp + kF_3348;
    r8 = rbp + kF_1FC0;
    sub_c27fcc0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));            // 0xc278882
    goto loc_c2788a8;

loc_c27888a:                                  // 0xc27888a..0xc278890
    rsi = 0;
    mem<void*>(rdx, 8) = reinterpret_cast<void*>(rcx);
    goto loc_c278898;

loc_c278892:                                  // 0xc278892
    rsi = 0;

loc_c278894:                                  // 0xc278894
    mem<void*>(rdx, 8) = reinterpret_cast<void*>(rax);

loc_c278898:                                  // 0xc278898..0xc2788a8
    mem<void*>(rdx, 0x10) = reinterpret_cast<void*>(rsi);
    mem<uint8_t>(rdx, 0x18) = 1;
    mem<uint64_t>(rbp, kF_3350) += 0x20;

loc_c2788a8:                                  // 0xc2788a8..0xc2788e4
    if (rsi == 0) goto loc_c2786b0;
    release_cb(reinterpret_cast<void*>(rsi));          // 0xc2788c4 / 0xc2788de
    goto loc_c2786b0;

    // =====================================================================
    // 0xc2788f0..0xc278e3d  third dependency list (stride 0x30, kind 4)
    // =====================================================================
loc_c2788f0:                                  // 0xc2788f0..0xc278915
    r15 = mem<uintptr_t>(r13, 0x280);
    rbx = mem<uintptr_t>(r13, 0x288);
    if (r15 == rbx) goto loc_c278e60;
    mem<void*>(rbp, kF_3430) = reinterpret_cast<void*>(rbx);
    goto loc_c27892d;

loc_c278920:                                  // 0xc278920..0xc278927
    r15 += 0x30;
    if (r15 == rbx) goto loc_c278e60;

loc_c27892d:                                  // 0xc27892d..0xc27898b
    if (mem<uint8_t>(r15, 0x28) != 4) { state.resume_rva = 0xC2791D2; return; }
    rax = mem<uintptr_t>(r15, 0x10);
    rcx = rax + rax * 4;
    rcx <<= 3;
    rdx = mem<uintptr_t>(rbp, kF_3468);
    rax = rdx;
    rcx += mem<uintptr_t>(r13, 0x238);
    rdx = mem<uintptr_t>(rdx, 8);
    if (mem<uint8_t>(rdx, 0x19) != 0) goto loc_c27898d;
    r8 = mem<uintptr_t>(rcx, 0x20);
    rax = mem<uintptr_t>(rbp, kF_3468);

loc_c278970:                                  // 0xc278970..0xc27898b
    r9 = 0;
    if (mem<uint64_t>(rdx, 0x20) < r8) r9 = 1;
    if (!(mem<uint64_t>(rdx, 0x20) < r8)) rax = rdx;
    r9 <<= 4;
    rdx = mem<uintptr_t>(rdx + r9, 0);
    if (mem<uint8_t>(rdx, 0x19) == 0) goto loc_c278970;

loc_c27898d:                                  // 0xc27898d..0xc2789b2
    if (mem<uint8_t>(rax, 0x19) != 0) { state.resume_rva = 0xC278FCA; return; }
    if (rax == mem<uintptr_t>(rbp, kF_3468)) { state.resume_rva = 0xC278FCA; return; }
    rdx = mem<uintptr_t>(rax, 0x20);
    if (mem<uint64_t>(rcx, 0x20) < rdx) { state.resume_rva = 0xC278FCA; return; }

loc_c2789b2:                                  // 0xc2789b2..0xc2789fe
    r14 = r13;
    r13 = mem<uintptr_t>(r15, 0);
    mem<void*>(rbp, kF_1FC0) = reinterpret_cast<void*>(r13);
    if (mem<uint8_t>(rax, 0x38) != 2) { state.resume_rva = 0xC27BD83; return; }
    rcx = rbp + kF_1FC8;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rcx), xmm7);
    rcx = mem<uintptr_t>(rax, 0x30);
    if (rcx == 0) goto loc_c2789f0;
    acquire_cb(reinterpret_cast<void*>(rcx));
    r12 = mem<uintptr_t>(rax, 0x30);
    goto loc_c2789f3;

loc_c2789f0:                                  // 0xc2789f0
    r12 = 0;

loc_c2789f3:                                  // 0xc2789f3..0xc2789fe
    rcx = mem<uintptr_t>(rax, 0x28);
    mem<void*>(rbp, kF_1FC8) = reinterpret_cast<void*>(rcx);
    mem<void*>(rbp, kF_1FD0) = reinterpret_cast<void*>(r12);

    // 0xc278a05..0xc278a1d
    eax = mem<uint32_t>(r15, 8);
    rax = eax;
    mem<uint32_t>(rbp, kF_1FD8) = eax;
    rdi = mem<uintptr_t>(rbp, kF_3368);
    if (rdi == mem<uintptr_t>(rbp, kF_3370)) goto loc_c278a50;

    // 0xc278a1f..0xc278b48
    mem<void*>(rdi, 0) = reinterpret_cast<void*>(r13);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 8), xmm7);
    if (r12 == 0) goto loc_c278b20;
    acquire_cb(reinterpret_cast<void*>(r12));
    rcx = mem<uintptr_t>(rbp, kF_1FC8);
    rsi = mem<uintptr_t>(rbp, kF_1FD0);
    goto loc_c278b22;

loc_c278b20:                                  // 0xc278b20
    rsi = 0;

loc_c278b22:                                  // 0xc278b22..0xc278b48
    r13 = r14;
    mem<void*>(rdi, 8) = reinterpret_cast<void*>(rcx);
    mem<void*>(rdi, 0x10) = reinterpret_cast<void*>(rsi);
    mem<uint32_t>(rdi, 0x18) = eax;
    mem<uint64_t>(rbp, kF_3368) += 0x20;
    rdi = mem<uintptr_t>(rbp, kF_3460);
    if (rsi != 0) goto loc_c278e0a;
    goto loc_c278920;

loc_c278a50:                                  // 0xc278a50..0xc278abe
    mem<void*>(rbp, kF_3428) = reinterpret_cast<void*>(rcx);
    mem<uint32_t>(rbp, kF_3438) = eax;
    rsi = rdi;
    rsi -= mem<uintptr_t>(rbp, kF_3360);
    rcx = static_cast<uintptr_t>(static_cast<intptr_t>(rsi) >> 5);
    r9 = rcx + 1;
    rax = rcx;
    rax >>= 1;
    r8 = 0x7FFFFFFFFFFFFFFULL;
    rdx = r8;
    rdx -= rax;
    rax += rcx;
    if (rax <= r9) rax = r9;
    if (rcx > rdx) rax = r8;
    rcx = rax;
    rcx >>= 0x3B;
    if (rcx != 0) { state.resume_rva = 0xC27BDD3; return; }
    rdx = rax;
    rdx <<= 5;
    mem<uint64_t>(rbp, kF_3458) = r9;
    mem<uint64_t>(rbp, kF_3470) = rdx;
    if (rax == 0) goto loc_c278b77;
    if (rax < 0x80) goto loc_c278b4d;
    rcx = 0x7FFFFFFFFFFFFFFULL;
    if (rax == rcx) { state.resume_rva = 0xC27BE23; return; }
    rdx += 0x27;
    mem<uint64_t>(rbp, kF_3440) = rdx;
    rax = reinterpret_cast<uintptr_t>(alloc_singleton(rdx));   // 0xc278afc
    rbx = rax;
    if (rax == 0) { state.resume_rva = 0xC278E42; return; }
loc_c278b0f:                                  // 0xc278b0f..0xc278b1e
    rax = rbx;
    rbx += 0x27;
    rbx &= ~static_cast<uintptr_t>(0x1F);
    mem<void*>(rbx, -8) = reinterpret_cast<void*>(rax);
    goto loc_c278b79;

loc_c278b4d:                                  // 0xc278b4d..0xc278b68
    rax = reinterpret_cast<uintptr_t>(alloc_singleton(rdx));   // 0xc278b5b
    rbx = rax;
    if (rax != 0) goto loc_c278b79;
    rcx = mem<uint64_t>(rbp, kF_3470);
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(rcx);          // 0xc278b71

loc_c278b77:                                  // 0xc278b77
    rbx = 0;

loc_c278b79:                                  // 0xc278b79..0xc278bad
    mem<void*>(rbx + rsi, 0) = reinterpret_cast<void*>(r13);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx + rsi + 8), xmm7);
    if (r12 == 0) goto loc_c278ba1;
    acquire_cb(reinterpret_cast<void*>(r12));
    rdx = mem<uintptr_t>(rbp, kF_1FC8);
    rax = mem<uintptr_t>(rbp, kF_1FD0);
    r13 = r14;
    goto loc_c278bad;

loc_c278ba1:                                  // 0xc278ba1..0xc278ba6
    rax = 0;
    r13 = r14;
    rdx = mem<uintptr_t>(rbp, kF_3428);

loc_c278bad:                                  // 0xc278bad..0xc278bd3
    rcx = rbx + rsi;
    mem<void*>(rcx, 8) = reinterpret_cast<void*>(rdx);
    mem<void*>(rcx, 0x10) = reinterpret_cast<void*>(rax);
    eax = mem<uint32_t>(rbp, kF_3438);
    rax = eax;
    mem<uint32_t>(rcx, 0x18) = eax;
    r12 = mem<uintptr_t>(rbp, kF_3360);
    rax = mem<uintptr_t>(rbp, kF_3368);
    if (rdi == rax) goto loc_c278caf;

    // 0xc278bd9..0xc278c3b  copy prefix [r12,rdi) into the new buffer
    if (r12 == rdi) goto loc_c278c42;
    rax = 0;

loc_c278c1d:                                  // 0xc278c1d..0xc278c33
    rcx = mem<uintptr_t>(r12 + rax, 0);
    mem<void*>(rbx + rax, 0) = reinterpret_cast<void*>(rcx);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx + rax + 8), xmm7);
    rcx = mem<uintptr_t>(r12 + rax + 0x10, 0);
    if (rcx == 0) goto loc_c278bf0;
    acquire_cb(reinterpret_cast<void*>(rcx));

loc_c278bf0:                                  // 0xc278bf0..0xc278c3b
    rcx = r12 + rax;
    rdx = rbx + rax;
    r8 = mem<uintptr_t>(rcx, 8);
    mem<void*>(rdx, 8) = reinterpret_cast<void*>(r8);
    r8 = mem<uintptr_t>(rcx, 0x10);
    mem<void*>(rdx, 0x10) = reinterpret_cast<void*>(r8);
    {
        uint32_t r8d = mem<uint32_t>(rcx, 0x18);
        mem<uint32_t>(rdx, 0x18) = r8d;
    }
    rax += 0x20;
    rcx += 0x20;
    if (rcx == rdi) goto loc_c278c3b;
    goto loc_c278c1d;

loc_c278c3b:                                  // 0xc278c3b..0xc278c42
    rax = mem<uintptr_t>(rbp, kF_3368);

loc_c278c42:                                  // 0xc278c42..0xc278c8f
    if (rdi == rax) goto loc_c278d10;
    rcx = rbx + rsi;
    rcx += 0x38;
    rdx = 0;

loc_c278c8f:                                  // 0xc278c8f..0xc278ca6
    r8 = mem<uintptr_t>(rdi + rdx, 0);
    mem<void*>(rcx + rdx - 0x18, 0) = reinterpret_cast<void*>(r8);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rcx + rdx - 0x10), xmm7);
    r8 = mem<uintptr_t>(rdi + rdx + 0x10, 0);
    if (r8 == 0) goto loc_c278c60;
    acquire_cb(reinterpret_cast<void*>(r8));

loc_c278c60:                                  // 0xc278c60..0xc278c89
    r8 = rdi + rdx;
    r9 = mem<uintptr_t>(r8, 8);
    mem<void*>(rcx + rdx - 0x10, 0) = reinterpret_cast<void*>(r9);
    r9 = mem<uintptr_t>(r8, 0x10);
    mem<void*>(rcx + rdx - 8, 0) = reinterpret_cast<void*>(r9);
    {
        uint32_t r9d = mem<uint32_t>(r8, 0x18);
        mem<uint32_t>(rcx + rdx, 0) = r9d;
    }
    rdx += 0x20;
    r8 += 0x20;
    if (r8 == rax) goto loc_c278d10;
    goto loc_c278c8f;

loc_c278caf:                                  // 0xc278caf..0xc278ced
    if (r12 == rdi) goto loc_c278d17;
    rax = 0;

loc_c278ced:                                  // 0xc278ced..0xc278d03
    rcx = mem<uintptr_t>(r12 + rax, 0);
    mem<void*>(rbx + rax, 0) = reinterpret_cast<void*>(rcx);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx + rax + 8), xmm7);
    rcx = mem<uintptr_t>(r12 + rax + 0x10, 0);
    if (rcx == 0) goto loc_c278cc0;
    acquire_cb(reinterpret_cast<void*>(rcx));

loc_c278cc0:                                  // 0xc278cc0..0xc278ce8
    rcx = r12 + rax;
    rdx = rbx + rax;
    r8 = mem<uintptr_t>(rcx, 8);
    mem<void*>(rdx, 8) = reinterpret_cast<void*>(r8);
    r8 = mem<uintptr_t>(rcx, 0x10);
    mem<void*>(rdx, 0x10) = reinterpret_cast<void*>(r8);
    {
        uint32_t r8d = mem<uint32_t>(rcx, 0x18);
        mem<uint32_t>(rdx, 0x18) = r8d;
    }
    rax += 0x20;
    rcx += 0x20;
    if (rcx == rdi) goto loc_c278d10;
    goto loc_c278ced;

loc_c278d10:                                  // 0xc278d10..0xc278d17
    r12 = mem<uintptr_t>(rbp, kF_3360);

loc_c278d17:                                  // 0xc278d17..0xc278d87
    if (r12 == 0) goto loc_c278dc6;
    rdi = mem<uintptr_t>(rbp, kF_3368);
    if (r12 != rdi) {
        do {
            rsi = mem<uintptr_t>(r12, 0x10);
            if (rsi != 0) {
                release_cb(reinterpret_cast<void*>(rsi));   // 0xc278d62 / 0xc278d78
            }
            r12 += 0x20;
        } while (r12 != rdi);
    }
    r12 = mem<uintptr_t>(rbp, kF_3360);

loc_c278d87:                                  // 0xc278d87..0xc278dc1
    rdx = mem<uintptr_t>(rbp, kF_3370);
    rdx -= r12;
    rdi = mem<uintptr_t>(rbp, kF_3460);
    if (rdx >= 0x1000) {
        rax = mem<uintptr_t>(r12, -8);
        r12 += static_cast<uintptr_t>(-8);
        r12 -= rax;
        if (r12 >= 0x20) { state.resume_rva = 0xC27BCD1; return; }
        rdx += 0x27;
        r12 = rax;
    }
    sub_e935700(reinterpret_cast<void*>(r12), static_cast<uint32_t>(rdx));   // 0xc278dc1

loc_c278dc6:                                  // 0xc278dc6..0xc278e04
    mem<void*>(rbp, kF_3360) = reinterpret_cast<void*>(rbx);
    rax = mem<uint64_t>(rbp, kF_3458);
    rax <<= 5;
    rax += rbx;
    mem<void*>(rbp, kF_3368) = reinterpret_cast<void*>(rax);
    rax = mem<uint64_t>(rbp, kF_3470);
    rax += rbx;
    mem<void*>(rbp, kF_3370) = reinterpret_cast<void*>(rax);
    rsi = mem<uintptr_t>(rbp, kF_1FD0);
    rbx = mem<uintptr_t>(rbp, kF_3430);
    if (rsi == 0) goto loc_c278920;

loc_c278e0a:                                  // 0xc278e0a..0xc278e3d
    release_cb(reinterpret_cast<void*>(rsi));          // 0xc278e1d / 0xc278e37
    goto loc_c278920;

loc_c278e42:                                  // 0xc278e42..0xc278e4f
    rcx = mem<uint64_t>(rbp, kF_3440);
    native::Boundary<void, uintptr_t>{"sub_9bc830"}(rcx);          // 0xc278e49
    goto loc_c278b0f;

    // =====================================================================
    // 0xc278e60..0xc278f7d  per-pass scratch -> output record (stride 0x80)
    // =====================================================================
loc_c278e60:                                  // 0xc278e60..0xc278e93
    rdi += 0x28;
    rcx = mem<uintptr_t>(rdi, 0);
    vcall(reinterpret_cast<void*>(rcx), 2,
          reinterpret_cast<void*>(rbp + kF_1FC0));       // 0xc278e75
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + kF_1FC0));
    rax = mem<uint64_t>(rbp, kF_1FB0);
    rax <<= 4;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + rax - 0x50), xmm0);
    mem<uint64_t>(rbp, kF_1FB0) += 1;
    _mm_store_si128(reinterpret_cast<__m128i*>(rbp + kF_3310), xmm0);

loc_c278e9a:                                  // 0xc278e9a..0xc278f7d
    r14 = mem<uintptr_t>(rbp, kF_32E8);
    if (r14 == mem<uintptr_t>(rbp, kF_32F0)) { state.resume_rva = 0xC278FF7; return; }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14), xmm7);
    rcx = mem<uintptr_t>(rbp, kF_3460);
    rax = mem<uintptr_t>(rcx, 0x28);
    mem<void*>(r14, 0) = reinterpret_cast<void*>(rax);
    rax = mem<uintptr_t>(rcx, 0x30);
    mem<void*>(r14, 8) = reinterpret_cast<void*>(rax);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi), xmm7);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + kF_331C));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x1C), xmm0);
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(rbp + kF_3310));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x10), xmm0);
    rax = mem<uint64_t>(rbp, kF_3340);
    mem<uint64_t>(rbp, kF_3340) = 0;
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(rbp + kF_3330));
    _mm_store_si128(reinterpret_cast<__m128i*>(rbp + kF_3330), xmm7);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x30), xmm0);
    mem<void*>(r14, 0x40) = reinterpret_cast<void*>(rax);
    rax = mem<uint64_t>(rbp, kF_3358);
    mem<uint64_t>(rbp, kF_3358) = 0;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + kF_3348));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + kF_3348), xmm7);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x48), xmm0);
    mem<void*>(r14, 0x58) = reinterpret_cast<void*>(rax);
    rax = mem<uint64_t>(rbp, kF_3370);
    mem<uint64_t>(rbp, kF_3370) = 0;
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(rbp + kF_3360));
    _mm_store_si128(reinterpret_cast<__m128i*>(rbp + kF_3360), xmm7);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x60), xmm0);
    mem<void*>(r14, 0x70) = reinterpret_cast<void*>(rax);
    mem<uint64_t>(r14, 0x78) = 0;
    r14 -= static_cast<uintptr_t>(-0x80);
    mem<void*>(rbp, kF_32E8) = reinterpret_cast<void*>(r14);
    state.resume_rva = 0xC279403;             // jmp 0xC279403 (outside chunk)
    return;

    // =====================================================================
    // 0xc278f82..0xc278fe9  key not found: report through vtable[2]
    // =====================================================================
loc_c278f82:                                  // 0xc278f82..0xc278fa1
    rax = mem<uintptr_t>(rbp, kF_3450);
    rcx = mem<uintptr_t>(rax, 0);
    vcall(reinterpret_cast<void*>(rcx), 2,
          reinterpret_cast<void*>(rbp + kF_1FC0));       // 0xc278f9a
    state.resume_rva = 0xC279CB7;
    return;

loc_c278fa6:                                  // 0xc278fa6..0xc278fc5
    rax = mem<uintptr_t>(rbp, kF_3450);
    rcx = mem<uintptr_t>(rax, 0);
    vcall(reinterpret_cast<void*>(rcx), 2,
          reinterpret_cast<void*>(rbp + kF_1FC0));       // 0xc278fbe
    state.resume_rva = 0xC279CB7;
    return;

loc_c278fca:                                  // 0xc278fca..0xc278fe9
    rax = mem<uintptr_t>(rbp, kF_3450);
    rcx = mem<uintptr_t>(rax, 0);
    vcall(reinterpret_cast<void*>(rcx), 2,
          reinterpret_cast<void*>(rbp + kF_1FC0));       // 0xc278fe2
    state.resume_rva = 0xC279CB7;
    return;

    // =====================================================================
    // 0xc278fee..0xc278ff2  mode-1 fallthrough tail
    // =====================================================================
loc_c278fee:                                  // 0xc278fee..0xc278ff2
    rdi = 0;
    rdx = 0;
    state.resume_rva = 0xC2790ED;             // jmp 0xC2790ED (outside chunk)
    return;
}

// Registry entry for chunk c03.  The assembled function is registered by the
// assembly unit; this entry names the chunk step and its range.
LIFT_FN(chunk_c273420_c03, "sub_c273420 chunk c03 (0xc2778cb..0xc278ff7)",
        0xc273420, chunk_c273420_c03, nullptr);

} // namespace dragon
} // namespace native


namespace native::dragon {
void step_c273420_c03(ChunkStateBase& io) {
    ChunkState_c2778cb s{};
    s.rbp = io.rbp;
    s.rax = io.rax; s.rbx = io.rbx; s.rcx = io.rcx; s.rdx = io.rdx;
    s.rsi = io.rsi; s.rdi = io.rdi; s.r8 = io.r8; s.r9 = io.r9;
    s.r10 = io.r10; s.r11 = io.r11; s.r12 = io.r12; s.r13 = io.r13;
    s.r14 = io.r14; s.r15 = io.r15;
    s.xmm7 = io.xmm7; s.xmm8 = io.xmm8; s.xmm9 = io.xmm9;
    s.xmm10 = io.xmm10; s.xmm11 = io.xmm11; s.xmm12 = io.xmm12;
    s.xmm13 = io.xmm13; s.xmm14 = io.xmm14; s.xmm15 = io.xmm15;
    s.resume_rva = io.resume_rva;
    chunk_c273420_c03(s);
    io.rbp = s.rbp;
    io.rax = s.rax; io.rbx = s.rbx; io.rcx = s.rcx; io.rdx = s.rdx;
    io.rsi = s.rsi; io.rdi = s.rdi; io.r8 = s.r8; io.r9 = s.r9;
    io.r10 = s.r10; io.r11 = s.r11; io.r12 = s.r12; io.r13 = s.r13;
    io.r14 = s.r14; io.r15 = s.r15;
    io.xmm7 = s.xmm7; io.xmm8 = s.xmm8; io.xmm9 = s.xmm9;
    io.xmm10 = s.xmm10; io.xmm11 = s.xmm11; io.xmm12 = s.xmm12;
    io.xmm13 = s.xmm13; io.xmm14 = s.xmm14; io.xmm15 = s.xmm15;
    io.resume_rva = s.resume_rva;
}
} // namespace native::dragon
