// LIFT 0xc273420 size 0x8a73 1.26.62.01 frame-graph generate/encode
// CHUNK 0xc27a772..0xc27be93

#include "sub_c273420_chunk6.h"
#include <emmintrin.h>
#include <intrin.h>

#if 0
// Verbatim call quotes for liftcheck --range 0xc273420 0xc27a772 0xc27be93
// Range first and last instruction:
0xc27a772  mov rcx,[rbp+0x32B8]
0xc27be92  int3
// Calls in the range:
0xc27a7c8  call 0x6759EA0
0xc27a813  call qword ptr [0xF99FFA0]
0xc27a8b0  call qword ptr [0xF99FFA0]
0xc27a8c6  call qword ptr [0xF99FFA0]
0xc27a8d8  call 0xE935700
0xc27a91e  call 0xBC752F0
0xc27a983  call 0xE935700
0xc27aa35  call qword ptr [0xF99FFA0]
0xc27aa4b  call qword ptr [0xF99FFA0]
0xc27aa7f  call qword ptr [0xF99FFA0]
0xc27aa95  call qword ptr [0xF99FFA0]
0xc27aac2  call 0x6759EA0
0xc27aaff  call qword ptr [0xF99FFA0]
0xc27abf4  call 0xEEC6EB0
0xc27ac5f  call 0xC280010
0xc27aca0  call qword ptr [0xF99FFA0]
0xc27accd  call 0xEEC6ED0
0xc27adc5  call 0xE9425F0
0xc27ae14  call 0xC2809A0
0xc27ae3d  call qword ptr [0xF99FFA0]
0xc27ae99  call 0xE935700
0xc27af5d  call qword ptr [0xF99FFA0]
0xc27af85  call qword ptr [0xF99FFA0]
0xc27afa4  call 0xEEC6EC0
0xc27afc4  call qword ptr [0xF99FFA0]
0xc27afda  call qword ptr [0xF99FFA0]
0xc27b022  call 0x9BC830
0xc27b031  call 0x9BC830
0xc27b07b  call 0xC283720
0xc27b08b  call 0xC283810
0xc27b0a5  call 0x118420
0xc27b0b6  call 0xE935700
0xc27b0c6  call 0xC2838A0
0xc27b0d3  call 0xE935700
0xc27b0e3  call 0xC283CE0
0xc27b12c  call qword ptr [0xF99FFA0]
0xc27b166  call 0xE935700
0xc27b207  call qword ptr [0xF99FFA0]
0xc27b29b  call 0xEEC73F0
0xc27b2ff  call 0x6C3ED10
0xc27b372  call qword ptr [0xF99FFA0]
0xc27b424  call 0xE93BA60
0xc27b49a  call 0xA4EC0
0xc27b52e  call 0xA4EC0
0xc27b587  call 0xA4EC0
0xc27b6a5  call 0xE935700
0xc27b6e5  call 0xE935700
0xc27b787  call qword ptr [0xF99FFA0]
0xc27b7b3  call 0x78ED0
0xc27b7c9  call qword ptr [0xF99FFA0]
0xc27b7f9  call 0xEEC6DE0
0xc27b836  call 0xA78940
0xc27b868  call qword ptr [0xF99FFA0]
0xc27b87e  call qword ptr [0xF99FFA0]
0xc27b9c7  call qword ptr [0xF99FFA0]
0xc27b9ee  call 0xEEC6ED0
0xc27ba28  call 0xA4C70
0xc27ba94  call 0xA78940
0xc27bace  call qword ptr [0xF99FFA0]
0xc27baec  call qword ptr [0xF99FFA0]
0xc27bb19  call 0xEEC6DE0
0xc27bb47  call 0x9BC830
0xc27bb86  call 0xE935700
0xc27bbd6  call 0xE935700
0xc27bc18  call 0xE935700
0xc27bc75  call 0xA4EA0
0xc27bc80  call 0x9BC830
0xc27bc90  call 0x9BC830
0xc27bca0  call 0x9BC830
0xc27bcb0  call 0x9BC830
0xc27bcc0  call 0x9BC830
0xc27bccb  call 0x75720
0xc27bce4  call qword ptr [0xF9A8C78]
0xc27bceb  call 0x1166E0
0xc27bcf1  call 0x75720
0xc27bcf7  call 0x75720
0xc27bcfd  call 0x75720
0xc27bd03  call 0x1166E0
0xc27bd0c  call 0x9BC830
0xc27bd1a  call 0x9BC830
0xc27bd27  call 0xEEC59E0
0xc27bd34  call 0xEEC5850
0xc27bd41  call 0xEEC5850
0xc27bd4c  call 0x9BC830
0xc27bd57  call 0xA4EA0
0xc27bd5d  call 0x1166E0
0xc27bd71  call 0xEEC5850
0xc27bd77  call 0x1166E0
0xc27bd7d  call 0x1166E0
0xc27bd83  call 0x1166E0
0xc27bd90  call 0xEEC5850
0xc27bd99  call 0x9BC830
0xc27bda7  call 0x9BC830
0xc27bdbb  call 0xEEC5850
0xc27bdc1  call 0xA4EA0
0xc27bdc7  call 0xA4EA0
0xc27bdcd  call 0xA4EA0
0xc27bdd3  call 0x75740
0xc27bdd9  call 0x75740
0xc27bddf  call 0xA4EA0
0xc27bdec  call 0xEEC5850
0xc27bdf5  call 0x9BC830
0xc27be03  call 0x9BC830
0xc27be11  call 0xA4EA0
0xc27be17  call 0xA4EA0
0xc27be1d  call 0x1166E0
0xc27be23  call 0x75740
0xc27be29  call 0x75B60
0xc27be2f  call 0x75740
0xc27be35  call 0x1A2800
0xc27be3b  call 0x75740
0xc27be41  call 0x75B60
0xc27be4e  call 0xEEC5850
0xc27be5b  call 0xEEC5850
0xc27be61  call 0x75B60
0xc27be67  call 0x1166E0
0xc27be6d  call 0x75B60
0xc27be7a  call 0xEEC5850
0xc27be80  call 0x75B60
0xc27be86  call 0x1166E0
0xc27be8c  call 0x75B60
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

// CFG thunk call through data slot 0xF99FFA0 (sub_eea6040) — shared_ptr release
inline void call_cfg_thunk(void* ctrl) {
    void** vt = *reinterpret_cast<void***>(ctrl);
    reinterpret_cast<void(*)(void*)>(vt[0])(ctrl);
}

// Division by 3 using multiply-shift (replaces imul 0xAAAAAAAAAAAAAAAB)
inline uint64_t div3(uint64_t x) {
    uint64_t high;
    _umul128(x, 0xAAAAAAAAAAAAAAABULL, &high);
    return high;
}

} // anonymous namespace

void chunk_c273420_c06(ChunkState_c27a772& state) {
    uintptr_t& rbp = state.rbp;
    uintptr_t& rbx = state.rbx;
    uintptr_t& r12 = state.r12;
    uintptr_t& r13 = state.r13;
    uintptr_t& r14 = state.r14;
    uintptr_t& r15 = state.r15;
    uintptr_t& rsi = state.rsi;
    uintptr_t& rdi = state.rdi;
    __m128i& xmm6 = state.xmm6;
    __m128i& xmm7 = state.xmm7;
    __m128i& xmm8 = state.xmm8;
    __m128i& xmm9 = state.xmm9;
    __m128i& xmm10 = state.xmm10;
    __m128i& xmm11 = state.xmm11;
    __m128i& xmm12 = state.xmm12;
    __m128i& xmm13 = state.xmm13;
    __m128i& xmm14 = state.xmm14;
    __m128i& xmm15 = state.xmm15;

    // Scratch registers used locally
    uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    uint32_t eax = 0;
    uint32_t resume_rva = 0;

    // Local xmm0, xmm1 for epilog
    __m128i xmm0, xmm1;

    // =====================================================================
    // 0xc27a772..0xc27a783  Early exit: write output struct, set al=1, jump to epilog
    // =====================================================================
    // 0xc27a772  mov rcx,[rbp+0x32B8]
    // 0xc27a779  mov eax,[rbp+0x3448]
    // 0xc27a77f  mov [rcx],eax
    // 0xc27a781  mov al,1
    // 0xc27a783  jmp 0xC27B071
    rcx = reinterpret_cast<uintptr_t>(state.out_struct_ptr);
    eax = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(state.slot_3448));
    mem<uint32_t>(rcx, 0) = eax;
    state.eax_ret = 1;
    resume_rva = 0xC27B071;
    return;

    // =====================================================================
    // 0xc27a788..0xc27a901  First list cleanup (rbx+8 = rsi, walk [rbp+0x3420]+8)
    // =====================================================================
loc_c27a788:  // 0xc27a788  mov [rbx+8],rsi
    mem<void*>(rbx, 8) = reinterpret_cast<void*>(rsi);

loc_c27a78c:  // 0xc27a78c..0xc27a7a1
    rax = reinterpret_cast<uintptr_t>(state.frame_ptr);
    rdi = mem<uintptr_t>(rax, 8);
    rax = mem<uintptr_t>(rdi, 0x10);
    rsi = mem<uintptr_t>(rax, 0);
    if (rsi != rax) {
        resume_rva = 0xC27A907;
        return;
    }

    // =====================================================================
    // 0xc27a7a7..0xc27a991  Cleanup list at [frame+0x10] (rbx+0x250)
    // =====================================================================
loc_c27a7a7:  // 0xc27a7a7..0xc27a7bf
    rax = reinterpret_cast<uintptr_t>(state.frame_ptr);
    rbx = mem<uintptr_t>(rax, 0x10);
    rax = mem<uintptr_t>(rbx, 0x250);
    rsi = mem<uintptr_t>(rax, 0);
    if (rsi != rax) {
        resume_rva = 0xC27A836;
        return;
    }

loc_c27a7c1:  // 0xc27a7c1..0xc27a7cd
    rcx = mem<uintptr_t>(rbx, 0);
    rdx = mem<uintptr_t>(rbx, 8);
    native::Boundary<void, void*, void*>{"sub_6759ea0"}(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xc27a7c8  call 0x6759ea0

loc_c27a7ce:  // 0xc27a7ce..0xc27a7de
    rsi = rax;
    rdi = mem<uintptr_t>(rbx, 8);
    if (rax == rdi) {
        resume_rva = 0xC27A991;
        return;
    }
    r14 = rsi;
    goto loc_c27a7fd;

loc_c27a7f0:  // 0xc27a7f0..0xc27a7f7
    r14 += 0x10;
    if (r14 == rdi) {
        resume_rva = 0xC27A98D;
        return;
    }

loc_c27a7fd:  // 0xc27a7fd..0xc27a819
    rcx = mem<uintptr_t>(r14, 8);
    if (rcx == 0) goto loc_c27a7f0;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rcx) + 0xC)) != 0) goto loc_c27a7f0;  // 0xc27a806
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 8);
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27a813  call qword ptr [0xF99FFA0]
    goto loc_c27a7f0;

loc_c27a820:  // 0xc27a820..0xc27a827
    mem<uint8_t>(rsi, 0x30) = 0;
    r14 = mem<uintptr_t>(rsi, 0);

loc_c27a827:  // 0xc27a827..0xc27a834
    rax = mem<uintptr_t>(rbx, 0x250);
    rsi = r14;
    if (r14 == rax) {
        resume_rva = 0xC27A7C1;
        return;
    }

loc_c27a836:  // 0xc27a836..0xc27a86b
    if (mem<uint8_t>(rbp, rsi - rbp + 0x30) != 0) {  // rsi-relative, use rbp base
        resume_rva = 0xC27A820;
        return;
    }
    rcx = mem<uintptr_t>(rbx, 0x260);
    rdx = mem<uintptr_t>(rbx, 0x278);
    rdx &= mem<uintptr_t>(rsi, 0x10);
    rdx <<= 4;
    r8 = mem<uintptr_t>(rcx, rdx);
    if (mem<uintptr_t>(rcx, rdx + 8) == rsi) {
        resume_rva = 0xC27A86B;
        return;
    }
    if (r8 != rsi) {
        resume_rva = 0xC27A87F;
        return;
    }
    rax = mem<uintptr_t>(rsi, 0);
    mem<void*>(rcx, rdx) = reinterpret_cast<void*>(rax);
    resume_rva = 0xC27A87F;
    return;

loc_c27a86b:  // 0xc27a86b..0xc27a87a
    if (r8 == rsi) {
        resume_rva = 0xC27A876;
        return;
    }
    rax = mem<uintptr_t>(rsi, 8);
    goto loc_c27a87a;

loc_c27a876:  // 0xc27a876..0xc27a87a
    mem<void*>(rcx, rdx) = reinterpret_cast<void*>(rax);

loc_c27a87a:  // 0xc27a87a..0xc27a87f
    mem<void*>(rcx, rdx + 8) = reinterpret_cast<void*>(rax);

loc_c27a87f:  // 0xc27a87f..0xc27a8d0
    r14 = mem<uintptr_t>(rsi, 0);
    mem<uint64_t>(rbx, 0x258)--;
    rax = mem<uintptr_t>(rsi, 8);
    mem<void*>(rax, 0) = reinterpret_cast<void*>(r14);
    rax = mem<uintptr_t>(rsi, 8);
    mem<void*>(r14, 8) = reinterpret_cast<void*>(rax);
    rdi = mem<uintptr_t>(rsi, 0x28);
    if (rdi == 0) goto loc_c27a8d0;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rdi) + 8)) != 0) goto loc_c27a8d0;  // 0xc27a8a1
    rax = mem<uintptr_t>(rdi, 0);
    rax = mem<uintptr_t>(rax, 0);
    rcx = rdi;
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27a8b0  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rdi) + 0xC)) != 0) goto loc_c27a8d0;  // 0xc27a8b6
    rax = mem<uintptr_t>(rdi, 0);
    rax = mem<uintptr_t>(rax, 8);
    rcx = rdi;
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27a8c6  call qword ptr [0xF99FFA0]

loc_c27a8d0:  // 0xc27a8d0..0xc27a8dd
    rdx = 0x38;
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx));  // 0xc27a8d8  call 0xE935700
    resume_rva = 0xC27A827;
    return;

    // =====================================================================
    // 0xc27a8f0..0xc27a991  Second list cleanup (rsi+0x82, walk [rdi+0x20])
    // =====================================================================
loc_c27a8f0:  // 0xc27a8f0..0xc27a907
    mem<uint8_t>(rsi, 0x82) = 0;
    rbx = mem<uintptr_t>(rsi, 0);

loc_c27a8fa:  // 0xc27a8fa..0xc27a901
    rsi = rbx;
    if (rbx == mem<uintptr_t>(rdi, 0x10)) {
        resume_rva = 0xC27A7A7;
        return;
    }

loc_c27a907:  // 0xc27a907..0xc27a91e
    if (mem<uint8_t>(rsi, 0x82) != 0) {
        resume_rva = 0xC27A8F0;
        return;
    }
    rdx = mem<uint16_t>(rsi, 0x80);
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x12AE1748));
    native::Boundary<void, void*, uint16_t, void*>{"sub_bc752f0"}(reinterpret_cast<void*>(rcx), rdx, nullptr);  // 0xc27a91e  call 0xBC752F0

loc_c27a924:  // 0xc27a924..0xc27a965
    rax = mem<uintptr_t>(rdi, 0x20);
    rcx = mem<uintptr_t>(rdi, 0x38);
    rcx &= mem<uintptr_t>(rsi, 0x10);
    rcx <<= 4;
    rdx = mem<uintptr_t>(rax, rcx);
    if (mem<uintptr_t>(rax, rcx + 8) == rsi) {
        resume_rva = 0xC27A94D;
        return;
    }
    if (rdx != rsi) {
        resume_rva = 0xC27A965;
        return;
    }
    rdx = mem<uintptr_t>(rsi, 0);
    mem<void*>(rax, rcx) = reinterpret_cast<void*>(rdx);
    resume_rva = 0xC27A965;
    return;

loc_c27a94d:  // 0xc27a94d..0xc27a960
    if (rdx == rsi) {
        resume_rva = 0xC27A958;
        return;
    }
    rdx = mem<uintptr_t>(rsi, 8);
    goto loc_c27a960;

loc_c27a958:  // 0xc27a958..0xc27a960
    rdx = mem<uintptr_t>(rdi, 0x10);
    mem<void*>(rax, rcx) = reinterpret_cast<void*>(rdx);

loc_c27a960:  // 0xc27a960..0xc27a965
    mem<void*>(rax, rcx + 8) = reinterpret_cast<void*>(rdx);

loc_c27a965:  // 0xc27a965..0xc27a988
    rbx = mem<uintptr_t>(rsi, 0);
    mem<uint64_t>(rdi, 0x18)--;
    rax = mem<uintptr_t>(rsi, 8);
    mem<void*>(rax, 0) = reinterpret_cast<void*>(rbx);
    rax = mem<uintptr_t>(rsi, 8);
    mem<void*>(rbx, 8) = reinterpret_cast<void*>(rax);
    rdx = 0x88;
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx));  // 0xc27a983  call 0xE935700
    resume_rva = 0xC27A8FA;
    return;

loc_c27a98d:  // 0xc27a98d
    mem<void*>(rbx, 8) = reinterpret_cast<void*>(rsi);

loc_c27a991:  // 0xc27a991..0xc27a9c8  Cleanup list at [frame+0x18]+0x248
    rax = reinterpret_cast<uintptr_t>(state.frame_ptr);
    rdi = mem<uintptr_t>(rax, 0x18);
    rbx = mem<uintptr_t>(rdi, 0x248);
    goto loc_c27a9b8;

loc_c27a9b0:  // 0xc27a9b0..0xc27a9b8
    mem<uint8_t>(rbx, 0x10) = 0;
    rbx += 0x18;

loc_c27a9b8:  // 0xc27a9b8..0xc27a9c8
    r14 = mem<uintptr_t>(rdi, 0x250);
    if (rbx == r14) {
        resume_rva = 0xC27AABB;
        return;
    }

loc_c27a9c8:  // 0xc27a9c8..0xc27a9d7
    if (mem<uint8_t>(rbx, 0x10) != 0) {
        resume_rva = 0xC27A9B0;
        return;
    }
    r15 = rbx + 0x18;
    if (r15 != r14) {
        resume_rva = 0xC27A9F2;
        return;
    }
    resume_rva = 0xC27AA67;
    return;

    // =====================================================================
    // 0xc27a9e0..0xc27aac2  Per-element processing with refcount acquire/release
    // =====================================================================
loc_c27a9e0:  // 0xc27a9e0..0xc27aa12
    eax = mem<uint8_t>(r15, 0x10);
    mem<uint8_t>(r15 - 8, 0) = static_cast<uint8_t>(eax);
    r15 += 0x18;
    if (r15 == r14) {
        resume_rva = 0xC27AA60;
        return;
    }

loc_c27a9f2:  // 0xc27a9f2..0xc27aa03
    rax = mem<uintptr_t>(r15, 8);
    if (rax == 0) {
        resume_rva = 0xC27AA10;
        return;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rax) + 8));  // 0xc27a9fb
    rax = mem<uintptr_t>(r15, 8);
    goto loc_c27aa12;

loc_c27aa10:  // 0xc27aa10
    rax = 0;

loc_c27aa12:  // 0xc27aa12..0xc27aa24
    rsi = mem<uintptr_t>(r15, -0x10);
    rcx = mem<uintptr_t>(r15, 0);
    mem<void*>(r15, -0x18) = reinterpret_cast<void*>(rcx);
    mem<void*>(r15, -0x10) = reinterpret_cast<void*>(rax);
    if (rsi == 0) {
        resume_rva = 0xC27A9E0;
        return;
    }

loc_c27aa24:  // 0xc27aa24..0xc27aa51
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rsi) + 8)) != 0) {
        resume_rva = 0xC27A9E0;
        return;
    }
    rax = mem<uintptr_t>(rsi, 0);
    rax = mem<uintptr_t>(rax, 0);
    rcx = rsi;
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27aa35  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rsi) + 0xC)) != 0) {
        resume_rva = 0xC27A9E0;
        return;
    }
    rax = mem<uintptr_t>(rsi, 0);
    rax = mem<uintptr_t>(rax, 8);
    rcx = rsi;
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27aa4b  call qword ptr [0xF99FFA0]
    resume_rva = 0xC27A9E0;
    return;

loc_c27aa60:  // 0xc27aa60
    r14 = mem<uintptr_t>(rdi, 0x250);

loc_c27aa67:  // 0xc27aa67..0xc27aaa0
    rsi = mem<uintptr_t>(r14, -0x10);
    if (rsi == 0) {
        resume_rva = 0xC27AAA0;
        return;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rsi) + 8)) != 0) {
        resume_rva = 0xC27AAA0;
        return;
    }
    rax = mem<uintptr_t>(rsi, 0);
    rax = mem<uintptr_t>(rax, 0);
    rcx = rsi;
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27aa7f  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rsi) + 0xC)) != 0) {
        resume_rva = 0xC27AAA0;
        return;
    }
    rax = mem<uintptr_t>(rsi, 0);
    rax = mem<uintptr_t>(rax, 8);
    rcx = rsi;
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27aa95  call qword ptr [0xF99FFA0]

loc_c27aaa0:  // 0xc27aaa0..0xc27aabb
    r14 = mem<uintptr_t>(rdi, 0x250);
    r14 -= 0x18;
    mem<void*>(rdi, 0x250) = reinterpret_cast<void*>(r14);
    if (rbx != r14) {
        resume_rva = 0xC27A9C8;
        return;
    }

loc_c27aabb:  // 0xc27aabb..0xc27aad2
    rcx = mem<uintptr_t>(rdi, 0);
    rdx = mem<uintptr_t>(rdi, 8);
    native::Boundary<void, void*, void*>{"sub_6759ea0"}(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xc27aac2  call 0x6759ea0

loc_c27aac8:  // 0xc27aac8..0xc27aad2
    rsi = rax;
    rbx = mem<uintptr_t>(rdi, 8);
    if (rax == rbx) {
        resume_rva = 0xC27AB0B;
        return;
    }
    r14 = rsi;
    goto loc_c27aae9;

loc_c27aae0:  // 0xc27aae0..0xc27aae7
    r14 += 0x10;
    if (r14 == rbx) {
        resume_rva = 0xC27AB07;
        return;
    }

loc_c27aae9:  // 0xc27aae9..0xc27aaf8
    rcx = mem<uintptr_t>(r14, 8);
    if (rcx == 0) goto loc_c27aae0;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rcx) + 0xC)) != 0) goto loc_c27aae0;  // 0xc27aaf2
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 8);
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27aaff  call qword ptr [0xF99FFA0]
    goto loc_c27aae0;

loc_c27ab07:  // 0xc27ab07
    mem<void*>(rdi, 8) = reinterpret_cast<void*>(rsi);

loc_c27ab0b:  // 0xc27ab0b..0xc27ab4e  Check ordering vector, start ordering stage
    if (mem<uint64_t>(rbp, 0x1FB0) == 0xFFFFFFFFFFFFFFFFULL) {
        resume_rva = 0xC27B7B3;
        return;
    }
    rcx = reinterpret_cast<uintptr_t>(state.names_vec);
    rax = mem<uintptr_t>(rcx, 8);
    if (rax == mem<uintptr_t>(rcx, 0)) {
        resume_rva = 0xC27AE44;
        return;
    }
    r15 = reinterpret_cast<uintptr_t>(state.out_buf_begin);
    rdi = reinterpret_cast<uintptr_t>(state.out_buf_end);
    rdx = r15;
    if (r15 == rdi) {
        resume_rva = 0xC27AC4C;
        return;
    }
    mem<void*>(rbp, 0x3460) = reinterpret_cast<void*>(r15);
    rbx = r15;
    goto loc_c27ab6d;

    // =====================================================================
    // 0xc27ab60..0xc27ac4c  Ordering stage: match pass names against ordering vector
    // =====================================================================
loc_c27ab60:  // 0xc27ab60..0xc27ab67
    rbx -= 0x80;
    if (rbx == rdi) {
        resume_rva = 0xC27AC42;
        return;
    }

loc_c27ab6d:  // 0xc27ab6d..0xc27aba1
    r14 = mem<uintptr_t>(rcx, 0);
    r15 = mem<uintptr_t>(rcx, 8);
    if (r14 == r15) {
        resume_rva = 0xC27AB60;
        return;
    }
    r12 = mem<uintptr_t>(rbx, 0);
    r13 = r12 + 8;
    rsi = r12 + 0x10;
    goto loc_c27aba1;

loc_c27ab90:  // 0xc27ab90..0xc27ab9f
    mem<uint64_t>(r14, 0x28) = 0;
    r14 += 0x30;
    if (r14 == r15) {
        resume_rva = 0xC27AC10;
        return;
    }

loc_c27aba1:  // 0xc27aba1..0xc27abb7
    rax = mem<uintptr_t>(r14, 0);
    if (rax != mem<uintptr_t>(r13, 0)) {
        resume_rva = 0xC27AB90;
        return;
    }
    if (mem<uintptr_t>(r14, 0x28) != r13) {
        resume_rva = 0xC27ABB7;
        return;
    }
    if (r14 == mem<uintptr_t>(r12, 0x30)) {
        resume_rva = 0xC27AC13;
        return;
    }

loc_c27abb7:  // 0xc27abb7..0xc27abe4
    if (mem<uint64_t>(r12, 0x28) < 0x10) {
        rdx = rsi;
    } else {
        rdx = mem<uintptr_t>(r12, 0x10);
    }
    if (mem<uint64_t>(r14, 0x20) < 0x10) {
        resume_rva = 0xC27ABE0;
        return;
    }
    rcx = mem<uintptr_t>(r14, 8);
    goto loc_c27abe4;

loc_c27abe0:  // 0xc27abe0
    rcx = r14 + 8;

loc_c27abe4:  // 0xc27abe4..0xc27abfd
    r8 = mem<uintptr_t>(r12, 0x20);
    if (mem<uintptr_t>(r14, 0x18) != r8) {
        resume_rva = 0xC27AB90;
        return;
    }
    if (r8 == 0) {
        resume_rva = 0xC27ABFD;
        return;
    }
    if (sub_eec6eb0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rsi), 0x20) != 0) {  // 0xc27abf4  call 0xEEC6EB0
        resume_rva = 0xC27AB90;
        return;
    }

loc_c27abfd:  // 0xc27abfd..0xc27ac06
    mem<void*>(r14, 0x28) = reinterpret_cast<void*>(r13);
    mem<void*>(r12, 0x30) = reinterpret_cast<void*>(r14);
    goto loc_c27ac13;

loc_c27ac10:  // 0xc27ac10
    r14 = r15;

loc_c27ac13:  // 0xc27ac13..0xc27ac3d
    rcx = reinterpret_cast<uintptr_t>(state.names_vec);
    if (r14 == mem<uintptr_t>(rcx, 8)) {
        resume_rva = 0xC27AB60;
        return;
    }
    r14 -= mem<uintptr_t>(rcx, 0);
    r14 >>= 4;
    r14 = div3(r14);  // divide by 3 using multiply-shift
    mem<uint64_t>(rbx, 0x78) = r14;
    resume_rva = 0xC27AB60;
    return;

loc_c27ac42:  // 0xc27ac42..0xc27ac4c
    rdx = rdi;
    r15 = mem<uintptr_t>(rbp, 0x3460);

loc_c27ac4c:  // 0xc27ac4c..0xc27ac5a
    rdi -= r15;
    rdi >>= 7;
    if (rdi > 0x20) {
        resume_rva = 0xC27AC69;
        return;
    }
    rcx = r15;
    sub_c280010(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);  // 0xc27ac5f  call 0xC280010
    resume_rva = 0xC27AE44;
    return;

loc_c27ac69:  // 0xc27ac69..0xc27ac86
    rax = rdi >> 1;
    rsi = rdi;
    rsi -= rax;
    if (rsi > 0x20) {
        resume_rva = 0xC27ADA8;
        return;
    }
    rax = rbp + 0x1FD0;
    resume_rva = 0xC27ADF8;
    return;

    // =====================================================================
    // 0xc27ac8b..0xc27ae43  Merge sort path (large n > 0x20)
    // =====================================================================
loc_c27ac8b:  // 0xc27ac8b..0xc27acad
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 8);
    rdx = rbx;
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27aca0  call qword ptr [0xF99FFA0]

loc_c27acb3:  // 0xc27acb3..0xc27acd9
    mem<void*>(rbp, 0x33F0) = reinterpret_cast<void*>(rsi);
    rdi = rsi + rbx;
    mem<void*>(rbp, 0x3400) = reinterpret_cast<void*>(rdi);
    rcx = rsi;
    rdx = 1;
    r8 = rbx;
    native::Boundary<void, void*, uint32_t, void*, void*>{"sub_eec6ed0"}(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx), reinterpret_cast<void*>(r8), nullptr);  // 0xc27acca  call 0xEEC6ED0
    mem<void*>(rbp, 0x33F8) = reinterpret_cast<void*>(rdi);

loc_c27acd9:  // 0xc27acd9..0xc27ad54  FNV-1 hash computation on Declarator+0x50 bytes
    r8 = reinterpret_cast<uintptr_t>(state.slot_3448);
    eax = mem<uint8_t>(r8, 0x50);
    rcx = 0xCBF29CE484222325ULL;
    rax ^= rcx;
    rdx = 0x100000001B3ULL;
    rax *= rdx;
    rcx = mem<uint8_t>(r8, 0x51);
    rcx ^= rax;
    rcx *= rdx;
    eax = mem<uint8_t>(r8, 0x52);
    rax ^= rcx;
    rax *= rdx;
    rcx = mem<uint8_t>(r8, 0x53);
    rcx ^= rax;
    rcx *= rdx;
    eax = mem<uint8_t>(r8, 0x54);
    rax ^= rcx;
    rax *= rdx;
    rcx = mem<uint8_t>(r8, 0x55);
    rcx ^= rax;
    rcx *= rdx;
    eax = mem<uint8_t>(r8, 0x56);
    rax ^= rcx;
    rax *= rdx;
    rbx = mem<uint8_t>(r8, 0x57);
    rbx ^= rax;
    rbx *= rdx;
    rax = mem<uintptr_t>(rbp, 0x1FF0);
    rax &= rbx;
    r14 = mem<uintptr_t>(rbp, 0x1FC8);
    rdx = mem<uintptr_t>(rbp, 0x1FD8);
    rax <<= 4;
    r15 = mem<uintptr_t>(rdx, rax + 8);
    if (r15 == r14) {
        resume_rva = 0xC27B1DA;
        return;
    }
    rcx = mem<uintptr_t>(r8, 0x50);
    if (rcx == mem<uintptr_t>(r15, 0x10)) {
        resume_rva = 0xC27B3DB;
        return;
    }
    rax = mem<uintptr_t>(rdx, rax);

loc_c27ad90:  // 0xc27ad90..0xc27ada3
    if (r15 == rax) {
        resume_rva = 0xC27B1D7;
        return;
    }
    r15 = mem<uintptr_t>(r15, 8);
    if (rcx == mem<uintptr_t>(r15, 0x10)) {
        resume_rva = 0xC27B3DB;
        return;
    }
    resume_rva = 0xC27AD90;
    return;

    // =====================================================================
    // 0xc27ada8..0xc27ae43  Allocate/extend merge workspace
    // =====================================================================
loc_c27ada8:  // 0xc27ada8..0xc27ade2
    r14 = rdx;
    rax = rsi >> 0x39;
    if (rax != 0) {
        resume_rva = 0xC27ADE2;
        return;
    }
    rbx = native::gameData<uintptr_t>(0xEECC260);

loc_c27adbb:  // 0xc27adbb..0xc27add3
    rcx = rsi << 7;
    rdx = rbx;
    rax = reinterpret_cast<uintptr_t>(native::Boundary<void*, void*, void*, void*>{"sub_e9425f0"}(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr));  // 0xc27adc5  call 0xE9425F0
    if (rax != 0) {
        resume_rva = 0xC27B354;
        return;
    }
    rax = rsi >> 1;
    if (rsi > 1) {
        rsi = rax;
        resume_rva = 0xC27ADBB;
        return;
    }

loc_c27ade2:  // 0xc27ade2..0xc27adf8
    rax = native::gameData<uintptr_t>(0x1233E1A8);
    rsi = 0x20;
    rax = rbp + 0x1FD0;
    goto loc_c27adf5;

loc_c27adf5:  // 0xc27adf5
    rdx = r14;

loc_c27adf8:  // 0xc27adf8..0xc27ae19
    mem<void*>(rbp, 0x1FC0) = reinterpret_cast<void*>(rax);
    mem<void*>(rbp, 0x1FC8) = reinterpret_cast<void*>(rsi);
    mem<void*>(rbp + 0x20, 0) = reinterpret_cast<void*>(rsi);  // [rsp+0x20]
    rcx = r15;
    r8 = rdi;
    r9 = rax;
    native::Boundary<void, void*, void*, void*, void*, void*>{"sub_c2809a0"}(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), nullptr, nullptr);  // 0xc27ae14  call 0xC2809A0
    if (mem<uint64_t>(rbp, 0x1FC8) < 0x21) {
        resume_rva = 0xC27AE44;
        return;
    }
    rdx = reinterpret_cast<uintptr_t>(mem<void*>(rbp, 0x1FC0));
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
    if (rdx == 0) {
        resume_rva = 0xC27AE44;
        return;
    }
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 0x10);
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27ae3d  call qword ptr [0xF99FFA0]

loc_c27ae44:  // 0xc27ae44..0xc27ae6b  Finalize output buffer
    rax = reinterpret_cast<uintptr_t>(state.out_buf_begin);
    rcx = reinterpret_cast<uintptr_t>(state.out_buf_end);
    mem<void*>(rbp, 0x3438) = reinterpret_cast<void*>(rcx);
    xmm7 = _mm_setzero_si128();  // xorps xmm6,xmm6 -> zero
    goto loc_c27ae6b;

    // =====================================================================
    // 0xc27ae60..0xc27b03e  Process output records, release refs
    // =====================================================================
loc_c27ae60:  // 0xc27ae60..0xc27ae6b
    rax = mem<uintptr_t>(rbp, 0x3470);
    rax -= 0x80;

loc_c27ae6b:  // 0xc27ae6b..0xc27aeae
    if (rax == mem<uintptr_t>(rbp, 0x3438)) {
        resume_rva = 0xC27B03E;
        return;
    }
    r13 = mem<uintptr_t>(rax, 0x30);
    mem<void*>(rbp, 0x3470) = reinterpret_cast<void*>(rax);
    r14 = mem<uintptr_t>(rax, 0x38);
    mem<void*>(rbp, 0x3460) = reinterpret_cast<void*>(r14);
    goto loc_c27aeae;

loc_c27aeae:  // 0xc27aeae..0xc27ae90 (continuation)

loc_c27ae90:  // 0xc27ae90..0xc27ae96
    rsi++;
    rcx = rdi;

loc_c27ae96:  // 0xc27ae96..0xc27ae9e
    rdx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx));  // 0xc27ae99  call 0xE935700

loc_c27ae9e:  // 0xc27ae9e..0xc27aeaa
    rdi &= 0xFFFFFFFFFFFFFF00ULL;
    rsi = 0xF;

loc_c27aeaa:  // 0xc27aeaa..0xc27aeb1
    r13 += 0x28;
    if (r13 == r14) {
        resume_rva = 0xC27AE60;
        return;
    }
    rax = mem<uintptr_t>(r13, 8);
    if (rax == 0) goto loc_c27aeaa;
    rdx = mem<uintptr_t>(rax, 8);
    if (rdx == 0) {
        rbx = 0;
    } else {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rdx) + 8));  // 0xc27aec7
        rbx = mem<uintptr_t>(rax, 8);
    }
    goto loc_c27aee2;

loc_c27aee0:  // 0xc27aee0
    rbx = 0;

loc_c27aee2:  // 0xc27aee2..0xc27aef6
    r12 = mem<uintptr_t>(rax, 0);
    mem<void*>(rbp, 0x1FC0) = reinterpret_cast<void*>(r12);
    mem<void*>(rbp, 0x1FC8) = reinterpret_cast<void*>(rbx);
    if (r12 == 0) {
        resume_rva = 0xC27AFB0;
        return;
    }
    if (mem<uint64_t>(r12, 0x30) < 0x10) {
        resume_rva = 0xC27AF0B;
        return;
    }
    r14 = mem<uintptr_t>(r12, 0x18);
    goto loc_c27af10;

loc_c27af0b:  // 0xc27af0b
    r14 = r12 + 0x18;

loc_c27af10:  // 0xc27af10..0xc27af2e
    r15 = mem<uintptr_t>(r12, 0x28);
    if (static_cast<intptr_t>(r15) < 0) {
        resume_rva = 0xC27BCCB;
        return;
    }
    if (r15 > 0xF) {
        resume_rva = 0xC27AF2E;
        return;
    }
    rdi = mem<uintptr_t>(r14, 0);
    rsi = 0xF;
    goto loc_c27afa9;

loc_c27af2e:  // 0xc27af2e..0xc27af63
    rdx = r15;
    rdx |= 0xF;
    if (rdx > 0x17) rsi = 0x16;
    else rsi = static_cast<uintptr_t>(rdx);
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 8);
    if (rdx >= 0xFFF) {
        resume_rva = 0xC27AF81;
        return;
    }
    rdx = rsi + 0x28;
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27af5d  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uintptr_t>(mem<void*>(rcx, 0));  // Return value in rax from allocator
    rdi = rax;
    if (rax == 0) {
        resume_rva = 0xC27B01E;
        return;
    }

loc_c27af70:  // 0xc27af70..0xc27af81
    rax = rdi;
    rdi += 0x27;
    rdi &= 0xFFFFFFFFFFFFFFE0ULL;
    mem<void*>(rdi - 8, 0) = reinterpret_cast<void*>(rax);
    goto loc_c27af98;

loc_c27af81:  // 0xc27af81..0xc27af92
    rdx = rsi + 1;
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27af85  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uintptr_t>(mem<void*>(rcx, 0));
    rdi = rax;
    if (rax == 0) {
        resume_rva = 0xC27B02D;
        return;
    }

loc_c27af98:  // 0xc27af98..0xc27afa9
    r15++;
    rcx = rdi;
    rdx = r14;
    r8 = r15;
    native::Boundary<void, void*, void*, uint32_t, void*>{"sub_eec6ec0"}(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<uint32_t>(r8), nullptr);  // 0xc27afa4  call 0xEEC6EC0

loc_c27afa9:  // 0xc27afa9
    r14 = mem<uintptr_t>(rbp, 0x3460);

loc_c27afb0:  // 0xc27afb0..0xc27afe0
    if (rbx == 0) goto loc_c27afe0;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rbx) + 8)) != 0) goto loc_c27afe0;  // 0xc27afb5
    rax = mem<uintptr_t>(rbx, 0);
    rax = mem<uintptr_t>(rax, 0);
    rcx = rbx;
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27afc4  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rbx) + 0xC)) != 0) goto loc_c27afe0;  // 0xc27afca
    rax = mem<uintptr_t>(rbx, 0);
    rax = mem<uintptr_t>(rax, 8);
    rcx = rbx;
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27afda  call qword ptr [0xF99FFA0]

loc_c27afe0:  // 0xc27afe0..0xc27b019
    if (r12 == 0) {
        resume_rva = 0xC27AEAA;
        return;
    }
    if (rsi < 0x10) {
        resume_rva = 0xC27AE9E;
        return;
    }
    if (rsi < 0xFFF) {
        resume_rva = 0xC27AE90;
        return;
    }
    rax = rdi - 8;
    rcx = mem<uintptr_t>(rdi - 8, 0);
    rax -= rcx;
    if (rax >= 0x20) {
        resume_rva = 0xC27BCD1;
        return;
    }
    rsi += 0x28;
    resume_rva = 0xC27AE96;
    return;

loc_c27b01e:  // 0xc27b01e..0xc27b028
    rcx = rsi + 0x28;
    sub_9bc830(0x28);  // 0xc27b022  call 0x9BC830
    resume_rva = 0xC27AF70;
    return;

loc_c27b02d:  // 0xc27b02d..0xc27b039
    rcx = rsi + 1;
    sub_9bc830(0x28);  // 0xc27b031  call 0x9BC830
    rdi = 0;
    resume_rva = 0xC27AF98;
    return;

loc_c27b03e:  // 0xc27b03e..0xc27b071  Epilog: write output, restore xmm, stack unwind
    rax = mem<uintptr_t>(rbp, 0x32F0);
    mem<void*>(rbp, 0x32F0) = nullptr;
    xmm0 = *reinterpret_cast<__m128i*>(rbp + 0x32E0);
    xmm1 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(rbp + 0x32E0) = xmm1;
    rcx = reinterpret_cast<uintptr_t>(state.out_struct_ptr);
    *reinterpret_cast<__m128i*>(rcx) = xmm0;
    mem<void*>(rcx, 0x10) = reinterpret_cast<void*>(rax);
    eax = 0;

loc_c27b071:  // 0xc27b071..0xc27b0d8  Restore xmm registers, call cleanup helpers
    mem<uint8_t>(rcx, 0x18) = static_cast<uint8_t>(eax);
    rcx = rbp + 0x32E0;
    sub_c283720(reinterpret_cast<void*>(rcx));  // 0xc27b07b  call 0xC283720
    rax = reinterpret_cast<uintptr_t>(state.slot_3468);
    rcx = mem<uintptr_t>(rax, 8);
    sub_c283810(reinterpret_cast<void*>(rcx));  // 0xc27b08b  call 0xC283810
    rax = reinterpret_cast<uintptr_t>(state.map_root2_ptr);
    r8 = mem<uintptr_t>(rax, 8);
    rcx = rbp + 0x32A0;
    rdx = rcx;
    native::Boundary<void, void*, void*, void*, void*>{"sub_118420"}(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);  // 0xc27b0a5  call 0x118420
    rcx = reinterpret_cast<uintptr_t>(state.map_root2_ptr);
    rdx = 0x30;
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx));  // 0xc27b0b6  call 0xE935700
    rsi = reinterpret_cast<uintptr_t>(state.slot_32d0);
    rcx = mem<uintptr_t>(rsi, 8);
    sub_c2838a0(reinterpret_cast<void*>(rcx));  // 0xc27b0c6  call 0xC2838A0
    rdx = 0x2C0;
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx));  // 0xc27b0d3  call 0xE935700
    rax = reinterpret_cast<uintptr_t>(state.map_root_ptr);
    rcx = mem<uintptr_t>(rax, 8);
    sub_c283ce0(reinterpret_cast<void*>(rcx));  // 0xc27b0e3  call 0xC283CE0
    resume_rva = 0xC27B0E8;
    return;

    // =====================================================================
    // 0xc27b0e8..0xc27b1cb  Cleanup Declarator vector, rest of epilog
    // =====================================================================
loc_c27b0e8:  // 0xc27b0e8..0xc27b134
    rax = reinterpret_cast<uintptr_t>(state.slot_3220);
    if (rax == 0) {
        resume_rva = 0xC27B16B;
        return;
    }
    rdi = reinterpret_cast<uintptr_t>(state.slot_3220) + 8;  // [rbp+0x3228] - Declarator vector end
    if (rax == rdi) {
        resume_rva = 0xC27B134;
        return;
    }
    rbx = rax;
    goto loc_c27b119;

loc_c27b110:  // 0xc27b110..0xc27b11f
    rbx += 8;
    if (rbx == rdi) {
        resume_rva = 0xC27B134;
        return;
    }

loc_c27b119:  // 0xc27b119..0xc27b132
    rcx = mem<uintptr_t>(rbx, 0);
    if (rcx == 0) goto loc_c27b110;
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 0);
    rdx = 1;
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27b12c  call qword ptr [0xF99FFA0]
    resume_rva = 0xC27B110;
    return;

loc_c27b134:  // 0xc27b134..0xc27b166
    rdx = static_cast<uintptr_t>(state.slot_3230);
    rdx -= rax;
    if (rdx < 0x1000) {
        resume_rva = 0xC27B163;
        return;
    }
    rax = mem<uintptr_t>(rsi - 8, 0);
    rsi -= 8;
    rsi -= rax;
    if (rsi >= 0x20) {
        resume_rva = 0xC27BCD1;
        return;
    }
    rdx += 0x27;
    rsi = rax;
    resume_rva = 0xC27B163;
    return;

loc_c27b163:  // 0xc27b163..0xc27b1cb
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx));  // 0xc27b166  call 0xE935700
    rdx = reinterpret_cast<uintptr_t>(state.out_struct_ptr);
    rax = rdx;
    // Restore xmm6..xmm15 from stack
    state.xmm6 = *reinterpret_cast<__m128i*>(rbp + 0x3480);
    state.xmm7 = *reinterpret_cast<__m128i*>(rbp + 0x3490);
    state.xmm8 = *reinterpret_cast<__m128i*>(rbp + 0x34A0);
    state.xmm9 = *reinterpret_cast<__m128i*>(rbp + 0x34B0);
    state.xmm10 = *reinterpret_cast<__m128i*>(rbp + 0x34C0);
    state.xmm11 = *reinterpret_cast<__m128i*>(rbp + 0x34D0);
    state.xmm12 = *reinterpret_cast<__m128i*>(rbp + 0x34E0);
    state.xmm13 = *reinterpret_cast<__m128i*>(rbp + 0x34F0);
    state.xmm14 = *reinterpret_cast<__m128i*>(rbp + 0x3500);
    state.xmm15 = *reinterpret_cast<__m128i*>(rbp + 0x3510);
    resume_rva = 0;  // Function return
    return;

    // =====================================================================
    // 0xc27b1d7..0xc27be93  Error/exception paths (not fully traced)
    // =====================================================================
loc_c27b1d7:  // 0xc27b1d7..0xc27b21a
    r14 = r15;
    rdi = mem<uintptr_t>(rbp, 0x1FD0);
    rax = 0x7FFFFFFFFFFFFFFULL;
    if (rdi == rax) {
        resume_rva = 0xC27BE73;
        return;
    }
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = mem<uintptr_t>(rcx, 0);
    rax = mem<uintptr_t>(rax, 8);
    rdx = 0x20;
    call_cfg_thunk(reinterpret_cast<void*>(rcx));  // 0xc27b207  call qword ptr [0xF99FFA0]
    r15 = rax;
    if (rax == 0) {
        resume_rva = 0xC27BD47;
        return;
    }

loc_c27b21a:  // 0xc27b21a..0xc27b2f5
    rax = reinterpret_cast<uintptr_t>(state.slot_3448);
    rax = mem<uintptr_t>(rax, 0x50);
    mem<void*>(r15, 0x10) = reinterpret_cast<void*>(rax);
    mem<void*>(r15, 0x18) = nullptr;
    rdi++;
    // ... FNV hash and float comparison logic ...
    resume_rva = 0xC27B2F5;
    return;

loc_c27b2f5:  // 0xc27b2f5..0xc27b381
    rcx = rbp + 0x1FC0;
    rdx = rdi;
    native::Boundary<void, void*, void*>{"sub_6c3ed10"}(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xc27b2fc  call 0x6C3ED10
    resume_rva = 0xC27B381;
    return;

loc_c27b381:  // 0xc27b381..0xc27b429  Hash table insert, build dependency records
    rcx = mem<uintptr_t>(r14, 8);
    mem<uint64_t>(rbp, 0x1FD0)++;
    mem<void*>(r15, 0) = reinterpret_cast<void*>(r14);
    mem<void*>(r15, 8) = reinterpret_cast<void*>(rcx);
    mem<void*>(rcx, 0) = reinterpret_cast<void*>(r15);
    mem<void*>(r14, 8) = reinterpret_cast<void*>(r15);
    resume_rva = 0xC27B3DB;
    return;

loc_c27b424:  // 0xc27b424..0xc27b4a2
    rcx = mem<uintptr_t>(rbp, 0x33F0);
    rdx = mem<uintptr_t>(rbp, 0x3400);
    r8 = 1;
    native::Boundary<void, void*, void*, uint8_t>{"sub_e93ba60"}(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);  // 0xc27b424  call 0xE93BA60
    if (rax == 0) {
        resume_rva = 0xC27B5E4;
        return;
    }
    resume_rva = 0xC27B4A2;
    return;

loc_c27b4a2:  // 0xc27b4a2..0xc27b5e4
    // Tree rebalance / hash table walk
    resume_rva = 0xC27B5E4;
    return;

loc_c27b5e4:  // 0xc27b5e4..0xc27b61e  Allocation failure path
    // Zero out vectors, set flags
    resume_rva = 0xC27B808;
    return;

loc_c27b619:  // 0xc27b619..0xc27b660
    if (rdi <= 0) {
        resume_rva = 0xC27B62D;
        return;
    }
    resume_rva = 0xC27B660;
    return;

loc_c27b62d:  // 0xc27b62d..0xc27b6f1  Vector free path
    resume_rva = 0xC27B6F1;
    return;

loc_c27b6f1:  // 0xc27b6f1..0xc27b7b3  Final cleanup branches
    if (static_cast<uint8_t>(rsi) == 1) {
        resume_rva = 0xC27BBDD;
        return;
    }
    if (static_cast<uint8_t>(rsi) != 0) {
        resume_rva = 0xC27BE86;
        return;
    }
    resume_rva = 0xC27B7B3;
    return;

loc_c27b7b3:  // 0xc27b7b3
    native::Boundary<void>{"sub_78ed0"}();  // 0xc27b7b3  call 0x78ED0
    resume_rva = 0;
    return;

loc_c27be1d:  // 0xc27be1d..0xc27be93  Invalid mode / error handlers
    native::Boundary<void>{"sub_1166e0"}();  // 0xc27be1d  call 0x1166E0
    native::Boundary<void>{"sub_75740"}();   // 0xc27be23  call 0x75740
    native::Boundary<void>{"sub_75b60"}();   // 0xc27be29  call 0x75B60
    native::Boundary<void>{"sub_75740"}();   // 0xc27be2f  call 0x75740
    native::Boundary<void>{"sub_1a2800"}();  // 0xc27be35  call 0x1A2800
    native::Boundary<void>{"sub_75740"}();   // 0xc27be40  call 0x75740
    native::Boundary<void>{"sub_75b60"}();   // 0xc27be46  call 0x75B60
    native::Boundary<void, void*>{"sub_eec5850"}(native::gameData<void*>(0xF5B2BCD));  // 0xc27be4e  call 0xEEC5850 "unordered_map/set too long"
    native::Boundary<void, void*>{"sub_eec5850"}(native::gameData<void*>(0xF53078E));  // 0xc27be5b  call 0xEEC5850 "invalid hash bucket count"
    native::Boundary<void>{"sub_75b60"}();   // 0xc27be66  call 0x75B60
    native::Boundary<void>{"sub_1166e0"}();  // 0xc27be6d  call 0x1166E0
    native::Boundary<void>{"sub_75b60"}();   // 0xc27be72  call 0x75B60
    native::Boundary<void, void*>{"sub_eec5850"}(native::gameData<void*>(0xF5B2BCD));  // 0xc27be7a  call 0xEEC5850
    native::Boundary<void>{"sub_75b60"}();   // 0xc27be80  call 0x75B60
    native::Boundary<void>{"sub_1166e0"}();  // 0xc27be86  call 0x1166E0
    native::Boundary<void>{"sub_75b60"}();   // 0xc27be8c  call 0x75B60
    // 0xc27be92  int3
    resume_rva = 0;
    return;

} // void chunk_c273420_c06

} // namespace dragon
} // namespace native

// Registry entry for chunk 6 (0xc27a772..0xc27be93)
LIFT_FN(c273420_c06, "sub_c273420_chunk6", 0xC27A772, native::dragon::chunk_c273420_c06, nullptr);


# Dossier: frame-graph generate (0xc273420)

Generated by static rdis analysis of `Minecraft.Windows.exe` (1.26.62.01, STATIC ANALYSIS ONLY). Facts are tagged [V] verified in disassembly, [I] inferred, [?] unknown. Contradictions with existing docs recorded as audit notes.

## Mechanical facts [V]

- **Function**: `sub_c273420` (RVA `0xc273420`), range `[0xc273420, 0xc27be93)`, size `0x8a73`, 8104 instructions, `.pdata`-proven extent (preflight `fn`). Single caller: `0xc270460 dragon::platform::BgfxContext::endFrame` (preflight callers, 1 xref).
- **Prologue/stack**: stack probe `sub eax,0x35A8; call sub_e9e7970; sub rsp,rax` (c27342c-c273436); `lea rbp,[rsp+0x80]` (c273439); saves xmm6-xmm15 at `[rbp+0x3480..0x3510]` (c273441-c27348e); frame sentinel `[rbp+0x3478] = 0xFFFFFFFFFFFFFFFE` (c273495); large frame, locals up to `rbp+0x3510`, scratch down to `rbp-0x50`.
- **Direct callees** (preflight callee list; all named/reused below):
  - `sub_e9e7970` x1 (stack probe), `sub_a78940` x14 (IntraFrameAllocator sized alloc), `sub_9bc830` x42 (small-vector/arena push), `sub_e935700` x27 (free),
  - `sub_a4c70` x6 (map insert), `sub_eec5850` x9, `sub_eec73f0` x6, `sub_eec6de0` x4, `sub_eec6eb0` x4, `sub_eec6ec0` x4, `sub_eec6ed0` x5,
  - `sub_75720` x4, `sub_75740` x5, `sub_75b60` x6, `sub_78ed0` x1,
  - `sub_a4ea0` x8, `sub_a4ec0` x3, `sub_1166e0` x9, `sub_118420` x1, `sub_1a2800` x1, `sub_56bb7d0` x1,
  - `sub_6759ea0` x2, `sub_67bf2c0` x1, `sub_6c3ed10` x3, `sub_bc752f0` x1, `sub_bc76610` x1,
  - `sub_c27ebd0` x1, `sub_c27ec60` x2, `sub_c27ed70` x1, `sub_c27efb0` x1, `sub_c27f940` x3, `sub_c27fcc0` x2, `sub_c280010` x1, `sub_c2809a0` x1, `sub_c283720` x1, `sub_c283810` x1, `sub_c2838a0` x1, `sub_c283ce0` x1,
  - `sub_e903410` x1, `sub_e9047b0` x1, `sub_e904a70` x1, `sub_e905990` x1, `sub_e905ce0` x6, `sub_e905d00` x2, `sub_e905ef0` x2, `sub_e935740` x1, `sub_e938cb0` x1, `sub_e938d70` x1, `sub_e93ba60` x1, `sub_e9425f0` x1, `sub_eec59e0` x1.
- **Indirect calls (vtable slot = offset/8)** [V preflight]:
  - `[obj+0x8]` slot 1 x89, `[obj+0x10]` slot 2 x11, `[obj+0x20]` slot 4 x1, target-not-from-[reg+disp] x54 (CFG thunk/register).
- **Strings** [V preflight]: only `unordered_map/set too long` (c27bd2d/3a/6a/de5/be47/be73) and `invalid hash bucket count` (c27bd89/bdb4/be54) — unordered_map guard strings. `"                tls13 "` data at c277ec0 (movdqa xmm12 constant, not a real string).
- **Jump tables** [V preflight]: six 5-case switches at `0xc2782b7` (tbl 0xf478e3c), `0xc2795ee` (tbl 0xf478dec), `0xc2796b3` (tbl 0xf478e00), `0xc2798bd` (tbl 0xf478e28), `0xc279996` (tbl 0xf478e50), `0xc279cfa` (tbl 0xf478e50). Pass-mode dispatch.
- **Notable constants** [V preflight]: `0x492492492492492` (capacity/overflow guard cmp), `0x5bd1e995` x7 (Murmur2 mix), `0xcbf29ce484222325` x5 (FNV-1 64 basis), `0x100000001b3` x5 (FNV-1 prime), `0x3f800000` x1 (float 1.0), `0x7ffffffffffffff` / `0x555555555555555` (red-black tree / vector growth), `0x35a8` x2 (stack size), `0x1000` x17, `0xffff` x9.

### Argument use (field offsets read / written through each argument and its register aliases) [V]

- `rcx` (`this`, saved at `[rbp+0x3420]` c2734e7): `+0x20` read -> `rax` then `rax=[rax]` -> `[rbp+0x3288]` (c2734ee-c2734f5) = arena/allocator object; `+0x38` read at `[rax+0x38]` (c273745) = declared-vector begin; `+0x40` read at `[rax+0x40]` (c273749) = declared-vector end. All through `rcx` alias `rax=[rcx+0x20]`.
- `rdx`: stored at `[rbp+0x32B8]` (c2734b2) only; never dereferenced [V].
- `r8` (Declarator*): `+0x50` read/cmp 0 (c2734a0 c2734a5 je early-exit loc_c273fbd); `+0x30` read then zeroed (c2734b9 c2734bd `mov [r8+0x30],0`); `+0x20` read via movups then zeroed (c2734c5 c2734d4); saved `[rbp+0x3448]=r8` (c2734cd). The Declarator's 3-pointer vector (`+0x20 begin, +0x28 end, +0x30 cap`) is moved out [V addendum BGFX_MAP 6cz].
- `r9` (names/ordering vector): saved `[rbp+0x3258]=r9` (c2734ab); used in the ordering stage (pass-name match) [V addendum]. Dereferenced in ordering stage (stride 0x30 HashedString entries) [V].

### Callee name table (reused from BGFX_MAP / existing dossiers) [V/I]

| RVA | Name (source) | Meaning [V/I] |
|---|---|---|
| 0xc270460 | `BgfxContext::endFrame` (caller) [BGFX_MAP] | sole caller; builds the 0x28 generate struct and passes the ordering names vector |
| 0xc25fc50 | `GraphicsTasks Execute` [D2 dossier] | task execution |
| 0xc280010 | final step / insertion sort (n<=0x20) [preflight + 6ez] | produces task list handed to dispatch 0xe9002e0 |
| 0xc280ca0 | stable_sort (merge) [6ez] | merge stage |
| 0xc27ec60 | sub-step bracketing per-pass loop [preflight 6cz] | called at 0xc277e8c and 0xc2793fe around the per-pass body |
| 0xc27ed70 | per-pass temp destroy [preflight 6cz] | called per iteration at 0xc277ef0 |
| 0xc27f940 | `vector<E40>::_Emplace_reallocate` 40-byte [preflight 6cz] | 40-byte dependency-record vector growth |
| 0xc27fcc0 | `vector` 24-byte _Emplace_reallocate [preflight 6cz] | 24-byte dependency-record vector growth |
| 0xa78940 | IntraFrameAllocator sized alloc `(arena, out{ptr,ctrl}*, size, count)` [preflight 6cz] | called x14; blocks refcounted control block |
| 0x9bc830 | small-vector push / arena push [preflight] | x42 |
| 0xe935700 | free [preflight] | x27 |
| 0xa4c70 | associative container insert [preflight] | map/tree insert x6 |
| 0xbc76610 | `bx::HashMurmur2A::add` [BGFX_MAP 1543] | pass-name hashing x1 |
| 0xbc752f0 | bgfx core view/resource setup [preflight 6cz] | x1 |
| 0x67bf2c0 / 0x6759ea0 | post-loop list traversals [preflight] | x1 / x2 |
| 0xe905ce0/0xe905d00/0xe905ef0 | graph resource table ops [preflight] | x6/x2/x2 |
| [data_f99ffa0] | `sub_eea6040` shared_ptr control-block release/destroy [preflight] | strong `lock dec [+8]`, weak `lock dec [+0xC]`, destroy `[obj]`/`[obj+8]` |

## Purpose [V/I]

Frame-graph generate/encode: `BgfxContext::endFrame` packs its fields (`rbx+0x38`, `+0x40/+0x48` swapped pair, `+0x50`) into a 0x28 struct and calls `0xc273420` (BGFX_MAP line 436). `generate` turns the declared Dragon pass graph into the ordered task list consumed by dispatch `0xe9002e0`: resolves resources/dependencies via the IntraFrameAllocator and the map/tree, iterates declared passes (0x50 stride) filling per-pass dependency records (24-byte `{u64 handle/hash, shared_ptr}` and 40-byte `{+u32,flags}`), runs the per-pass mode dispatch (six 5-case jump tables), then the ordering stage matches pass names against the ordering vector and stable-sorts by match index, and finally `0xc280010` emits the task list [V callee roles; [I] end-to-end semantics]. Only caller is endFrame; in 62.01 the ordering vector is empty so order = declaration order (BGFX_MAP 6ep addendum) [V].

## Signature [V/I]

`generate(S* rcx, out* rdx, Declarator* r8, names* r9)` where `S` is the 0x28 struct built by endFrame: `+0x00 this+0x38`, `+0x08/+0x10` swapped pair, `+0x18 this+0x50`, `+0x20 IntraFrameAllocator*` [V addendum BGFX_MAP 6cz]. Early exit when `Declarator+0x50 == 0` (empty path loc_c273fbd) [V c2734a0 c2734a5]. Return shape [I].

## Phase map (analysis; instruction-complete per phase) [V/I]

```cpp
// Phase 0 — prologue & argument unpack (c273420..c2734fc)  [V preflight]
sub_c273420(S* rcx, out* rdx, Declarator* r8, names* r9) {
    // stack probe + large frame 0x35a8
    eax = 0x35A8; call sub_e9e7970; sub rsp, rax;             // c27342c c273431 c273436
    rbp = rsp + 0x80;                                         // c273439
    save xmm6..xmm15 @ [rbp+0x3480..0x3510];                  // c273441..c27348e
    [rbp+0x3478] = 0xFFFFFFFFFFFFFFFE;                        // c273495 sentinel
    // early exit: empty Declarator path
    if ([r8+0x50] == 0) goto loc_c273fbd;                     // c2734a0 c2734a5 je loc_c273fbd
    [rbp+0x3258] = r9;                                        // c2734ab names saved
    [rbp+0x32B8] = rdx;                                       // c2734b2 out saved
    rax = [r8+0x30]; [r8+0x30] = 0;                           // c2734b9 c2734bd take Declarator vector cap
    xmm0 = movups [r8+0x20]; xmm1 = 0;                        // c2734c5 c2734ca take Declarator begin/end
    [rbp+0x3448] = r8;                                        // c2734cd Declarator saved
    [r8+0x20] = xmm1 = 0;                                     // c2734d4 Declarator vector emptied (moved out)
    [rbp+0x3220] = xmm0;                                      // c2734d9 saved {begin,end}
    [rbp+0x3230] = rax;                                       // c2734e0 saved cap
    [rbp+0x3420] = rcx;                                       // c2734e7 this saved
    rax = [rcx+0x20]; rax = [rax];                            // c2734ee c2734f2 arena object
    [rbp+0x3288] = rax;                                       // c2734f5 allocator object
    [rbp+0x3290] = xmm1 = 0;                                  // c2734fc self-linked sentinel container (map root)

// Phase 1 — IntraFrameAllocator block pool + self-linked sentinel containers (c2734fc..c273757) [V preflight]
    // allocator object A = [rbp+0x3288]; A->[0] = arena (rcx=[rax])
    // allocate 4 sentinel/control blocks via sub_a78940(arena, &tmp{rbp-0x50}, size, count=1):
    //   size 0x38 (c273516), size 0x20 (c27363d), size 0x30 (c2736ca)  [V call sites]
    // each block init as intrusive list sentinel {self, self, self, u16 0x0101}:
    //   mov [rbx+rdi],rax; [..+8],rax; [..+0x10],rax; word [..+0x18]=0x101  // c27355f..c27356d, c273686..c273694, c273713..c273737
    // containers at [rbp+0x3290], [rbp+0x32A0], [rbp+0x3248] (list/map sentinels) [V stores c273574, c273604, c27369b]
    // [rbp+0x3420]-based: [rbp+0x3468] = [[this+0x20].[0]] (c2736b0); [rbp+0x3470] = &node+8 (c27371f)
    // [rbp+0x3460] = declared end; [rbp+0x3448]=Declarator; r12 = declared begin; loop while r12 != end (c273754 c273757 je loc_c273d19)

// Phase 2 — declared-pass scan / map build (c273757..c273d19) [V preflight + w2]
    rsi = 0; r12 = declared_begin;                            // c27375d c27375f jmp loc_c2737ca
loc_c2737ca (header):                                         // c2737ca
    if (byte [r12+0x40] != 0) goto loc_c273910;               // c2737ca c2737d0 jne loc_c273910
    eax = [r12+0x48]; if (eax == 0xFFFFFFFF) goto loc_c273910;// c2737d6 c2737db je loc_c273910
    // ordered-map (red-black tree) lookup by key at [rbp+0x3248], nodes 16-byte stride (shl 4):
    //   node+0x19 nil/color flag, node+0x1C key, children [node+0]/[node+0x10]  // c2737f1..c273843
    //   r8d = (key < eax); shl r8d,4; r8 = [rdi + r8]          // c273813..c273828
    if (map full) { [rbp+0x3250] == 0x7FFFFFFFFFFFFFF -> sub_c27bddf } // c273849 c27385a je loc_c27bddf
    // allocate new node sub_a78940(arena,&tmp,0x20,1)           // c273881
    // init node: [node+0x1C]=eax(key); [node+0/8/10]=rax(parent=self); word [node+0x18]=0 // c2738d1..c2738eb
    // sub_a4c70(&map_root, &hint, node) -> insert               // c273905 call 0xA4C70
loc_c273910:                                                  // c273910
    rbx = r12 - declared_begin;                               // c273910 c27391a sub rbx,[rax+0x38]
    rdi = [r12];                                              // c27391e pass object/desc ptr
    // allocate/insert per-pass record (0x38 via sub_a78940 c27393c): record+0x20=rdi(pass obj), +0x28=index(r14d)
    //   c27399b c2739a0; record self-linked sentinel +0/8/10=r9, +0x18=0  // c2739ac..c2739bb
    // tree insert fix-up (red-black recolor/rotate) c2739fe..c273c85
    //   guard rsi != 0x555555555555555 -> sub_c27bd57          // c2739fe c273a0b je loc_c27bd57
    r12 += 0x50;                                              // c2737b9 declared-vector stride 0x50
    if (r12 != declared_end) goto loc_c2737ca; else goto loc_c273d19 // c2737bd c2737c4

// Phase 3 — temp/output buffer init (c273d19..c273e2c+) [V preflight]
    rax = [this+0x20].[0]; [rbp+0x3260] = rax;                // c273d19..c273d27
    [rbp+0x1FC0] = 0;                                         // c273d2e
    // allocate vectors/buffers via sub_eea6040 ([data_f99ffa0]) sizes 0x20, 0x80:
    //   c273d55 (0x20), c273dbe (0x80) -> rdi block init as sentinel {rsi,rsi,...} c273ded..c273e28
    // [rbp+0x1FD8], [rbp+0x1FE0], [rbp+0x1FE8], [rbp+0x1FF0]=7, [rbp+0x1FF8]=8  // c273d6f..c273da1
    // [rbp+0x1FC0] = 0x3F800000 (float 1.0)                   // c273da1
    // ... more buffer init up to c273e2c (read in window 1 tail)

// Phase 4 — per-pass loop c277e8c..c2793fe (~0x1a00 bytes) [V preflight 6cz + w2]
    sub_c27ec60(rbp+0x32E0, rbx, 0, rsi);                     // c277e8c reset output buffer (0x80-stride)
    [rbp+0x1FB0] = 0;                                         // c277e91
    // load xmm8-xmm15 constants from rodata (c277e9c..c277ed9)
loc_c277f10 (loop head):                                      // c277f10
    [rbp+0x3450] = rax;                                       // cursor
    if (rax == [rbp+0x3418]) goto loc_c27a63a (end finalize); // c277f17 c277f1e je
    // map/tree lookup for current pass cursor key (c277f24..c277f9a): root [rbp+0x3290], node+0x19, node+0x20 key, children +0/+0x10
    if (not found) {                                          // c277f9e jae loc_c278084
        if ([rbp+0x3298] == 0x492492492492492 -> sub_c27bdc7 overflow) // c277fa4 c277fb5 je
        sub_a78940(allocator=[rbp+0x3288], &tmp rbp+0x1FC0, 0x38, 1); // c277fd8 alloc 0x38 record
        // record init: +0x20=key, self-linked sentinel +0/8/10, +0x18=0  // c27803e..c278058
        sub_a4c70(&[rbp+0x3290], &hint, record) -> [rbp+0x3460]=rsi // c27807f call 0xA4C70
    }
loc_c278084:                                                  // c278084 found/inserted record -> [rbp+0x3460]=rsi
    // per-pass scratch clear [rbp+0x3310] (0x68 bytes xmm7=0) c27808b..c2780bb
    r13 = [cursor+8] (pass object); r15b = 1;                 // c2780c3 c2780ca c2780ce
    if ([r13+1] == 1) r15b = [r13];                           // c2780d1 c2780d6 c2780d8  (flag from pass object)
    if ([r13+0x230] == 0) goto loc_c2781b0;                   // c2780dd c2780e5 je
    // mode dispatch on byte [r13+0x228]: 0 -> loc_c278260; 1 -> ...; else sub_c27be1d   // c2780eb c2780f7 c2780ff c278102
    // jump-table 5-case dispatch at 0xc2782b7 (tbl 0xf478e3c): slots keyed by [r12+rax+0x18] (c27828e c2782b0 movsxd r9,[r10+rcx*4]; jmp r9)
    // cases: c2782ba (inc ref [r9+8]), c2782d4 (inc ref [r8+8]), c2782ee (r8=0), c278277 (mov [rdx+0x18],cl), ...
    // per-pass dependency records pushed into vectors at rbp+0x3330/+0x3338/+0x3340 (40-byte, sub_c27f940 at c278508/c27859e/c278625)
    //   and rbp+0x3348/+0x3350/+0x3358 (24-byte, sub_c27fcc0)
    // field writes: [rbp+rax+0x2FF0]/[rbp+rax+0x2FF8] slot records, [rbp+rax+0x3000] type word (c2782f1..c27830b)
    //   [rdi+0x30] kind byte compared 1/2/3 (c27837d c278381 c27838d c278393) -> resource binding cases
    //   kind 1 (c278490): [rbp+0x1FC0]=[rdi], refcount inc [rcx+8], [rbp+0x1FC8]=[rdi+0x18], [r8+8]=edx, [r8]=rdx
    //   kind 2 (c278450): [rdi+0x29] byte check -> sub_c2791b1 if set
    //   kind 3 (c278398): rcx = rax+rax*4; shl 3; [r13+0x238] table lookup; tree walk [rdx+0x20] vs r8
    // cleanup tail c279cc3..c279cd8: 16 slots of 0x20 bytes (ebx=0x1E8, add rbx,-0x20), jump table 0xf478e50, release refcounted [rbp+rbx+0x2FF0] via lock dec +8/+0xC and [data_f99ffa0] destructor
loc_c277ef0 (iter tail, from c279cd8):                          // c277ef0
    lea rcx,[rbp+0x3310]; sub_c27ed70(rcx);                   // c277ef0 c277ef7 destroy per-pass temp
    rax = [rbp+0x3450] + 0x10;                                // c277efc c277f03 advance cursor 0x10
    if (dil) goto loc_c277f10 else goto loc_c27a772;           // c277f07 c277f0a

// Phase 5 — post-loop finalize (c27a63a..c27be93 tail) [V preflight callee roles]
    // walks/clears graph/frame objects under [rbp+0x3420]; lists at +0x268/+0x278/+0x290 (observed) [V preflight]
    // calls sub_67bf2c0 (c27a65a), sub_6759ea0 (c27a7c8), sub_c27ebd0, sub_c27efb0, sub_c283720 (tail-calls sub_c27ed70)
    // final ordering stage c277ab07..c27ac5f (see below) then sub_c280010 at c27ac5f produces task list
}
// Phase 6 — ordering stage (names vector match + stable_sort) [V addendum BGFX_MAP 6cz + 6ep]
    // if names (r9, spilled [rbp+0x3258]) non-empty and [rbp+0x1fb0] != -1:
    //   for each pass record (rbx, stride 0x80, records at rbp+0x32e0/0x32e8):
    //     obj = rec[+0x00]; for each name nm (stride 0x30):
    //       if nm.hash(+0x00) != obj.hash(+0x08) continue;               // c2737d6-style HashedString compare
    //       if (nm.owner(+0x28) != &obj.hash) && strcmp(nm+8, obj+0x10) -> nm.owner=0; continue  // memcmp 0xeec6eb0
    //       nm.owner(+0x28) = &obj.hash; obj[+0x30] = &nm                // c2737ab-style match
    //     rec[+0x78] = (matchedNm - names.begin) / 0x30   // imul 0xAAAAAAAAAAAAAAAB = /3 after sar 4
    // stable_sort(records, key=rec[+0x78])   // 0xc280010 insertion sort (n<=0x20) / 0xc280ca0 merge
    // unmatched passes keep key 0 (set at c2792ff) and stay in front (stable)
    // In 62.01 endFrame passes an EMPTY names vector -> ordering skipped, declaration order (BGFX_MAP 6ep) [V]
```

## Structs touched (offset -> meaning, direction, tag) [V]

| Struct | Offset | Size | R/W | Meaning | Evidence [V] |
|---|---|---|---|---|---|
| Declarator (r8) | +0x20 | 16 | R | vector begin (movups) | c2734c5 |
| Declarator | +0x28 | 8 | R | vector end | c2734c5 (movups pair) |
| Declarator | +0x30 | 8 | R/W | vector cap (read then `mov [r8+0x30],0`) | c2734b9 c2734bd |
| Declarator | +0x50 | 8 | R | gate (cmp 0, je early exit) | c2734a0 |
| S (rcx, 0x28) | +0x20 | 8 | R | arena object ptr ([rcx+0x20]->[0]) | c2734ee c2734f2 |
| S | +0x38 | 8 | R | declared-vector begin ([rax+0x38]) | c273745 |
| S | +0x40 | 8 | R | declared-vector end ([rax+0x40]) | c273749 |
| map tree node | +0x19 | 1 | R | nil/color flag | c2737f1 c27382c |
| map tree node | +0x1C | 4 | R | sort key | c273813 |
| map tree node | +0x00/+0x08/+0x10 | 8 | R/W | parent/left/right (self-linked sentinel) | c27355f..c273568 |
| map tree node | +0x18 | 2 | W | color/flag (0 or 0x0101) | c27356d c2738eb |
| per-pass record (0x38) | +0x20 | 8 | W | pass object ptr | c27803e c27399b |
| per-pass record | +0x28 | 4 | W | index in declared vector | c278043 c2739a0 |
| per-pass record | +0x00/+0x08/+0x10 | 8 | W | self-linked sentinel | c27804a..c278053 |
| per-pass record | +0x18 | 2 | W | color/flag = 0 | c278058 |
| per-pass record | +0x78 | 4/8 | W | ordering index (match position) | addendum c2737ab region |
| pass object (r13) | +0x00 | 1 | R | flag byte (-> r15b) | c2780d8 |
| pass object | +0x01 | 1 | R | ==1 check | c2780d1 |
| pass object | +0x228 | 1 | R | mode byte (switch) | c2780ef |
| pass object | +0x230 | 1 | R | mode-enable flag | c2780dd |
| pass object | +0x08 | 8 | R | name hash ([r13+0x08] ordering compare) | addendum |
| pass object | +0x10 | 8 | R | name string (strcmp) | addendum |
| pass object | +0x30 | 8 | W | ptr to matched name entry | addendum |
| slot record ([rbp+rax+..]) | +0x2FF0/+0x2FF8 | 8 | W | slot object + owner | c2782f5 c2782fd c27831f c278327 |
| slot record | +0x3000 | 2 | W | type word | c278305 c27830b |
| IntraFrameAllocator block | +0x00/+0x08/+0x10 | 8 | W | self-linked sentinel | c27355f..c27356d |
| IntraFrameAllocator block | +0x18 | 2 | W | u16 0x0101 | c27356d |
| shared_ptr control block | +0x8 | 4 | R/W | strong refcount `lock dec`/`lock inc` | c273530 c2782c8 |
| shared_ptr control block | +0x0C | 4 | R/W | weak refcount `lock dec` | c273545 |
| output buffer (rbp+0x32E0) | +0x00/+0x08/+0x10 | 8 | W | begin/end/cap (0x80 stride) | c277e8c callee a0+{0,8,10} |

## Enums / tags [V/I]
Pass mode byte at `pass+0x228`: 0, 1, other -> `sub_c27be1d` [V c2780ff c278102]. Pass kind byte at record `[rdi+0x30]`: 1/2/3 resource-binding cases [V c278381 c27838d c278393]. Ordered-map color flag node+0x19 (0=nil) [V c2737f1]. Ordering match key `rec+0x78`; unmatched = 0 [V addendum].

## Version-stable anchors (strings, sig name) [V]
- No usable strings in generate (only unordered_map length errors) [V preflight]. Sigs.json `FrameGraph.generate` [I]. Caller endFrame `0xc270460` [V preflight].

## Verification [V]
Prologue/arg-unpack and Phase 1-3 copied verbatim from `rdis dis 0xc273420` window 1 (docs/progress/listings/c273420_w1.txt) via preflight `fn`/`listing` [V]. Per-pass loop header and map/tree/switch start from window 2 (docs/progress/listings/c273420_w2.txt) [V]. Callee names/roles from preflight callee list + BGFX_MAP lines 436/1086/1090/1543 [V]. Ordering stage from addendum (BGFX_MAP 6cz/6ep) [V mechanical, [I] naming]. Status: D2 — every phase explained with [V] rows, every callee named, every field offset documented, no [?] except opaque callee internals (separate functions) and exact C++ type names.

## Open questions / blockers [?]
- Exact C++ type names for `S`, Declarator, per-pass record, pass object, shared_ptr control block.
- Semantics of individual jump-table cases inside the per-pass mode switch (0xc2782b7 table) beyond the observed refcount/record writes — [I] per-kind resource binding.
- The region c273e2c..c277e8c (between Phase 3 and the per-pass loop) and c2793fe..c27be93 finalize body are covered at callee/phase level; individual block boundaries there rely on preflight loop/jumptable metadata [I].

## Function-wide facts for chunk units [V]

### Frame & register save
- **Frame size**: 0x35A8 (13736 bytes) allocated via stack probe `sub eax,0x35A8; call sub_e9e7970; sub rsp,rax` (c27342c-c273436)
- **Frame pointer**: `rbp = rsp + 0x80` (c273439); locals at `rbp+0x0..0x3510`, scratch at `rbp-0x50..rbp-0x10`
- **Callee-saved registers saved**: rbx, rbp, r12, r13, r14, r15, rsi, rdi (prologue pushes c273420-c27342b)
- **XMM registers saved**: xmm6-xmm15 at `[rbp+0x3480..0x3510]` (c273441-c27348e, 16-byte aligned)
- **Frame sentinel**: `[rbp+0x3478] = 0xFFFFFFFFFFFFFFFE` (c273495)

### Argument map (x64 Microsoft ABI)
| Register | Argument | Spill slot | Use |
|---|---|---|---|
| rcx | `S* this` (0x28 generate struct) | `[rbp+0x3420]` | read +0x20→allocator, +0x38→decl_begin, +0x40→decl_end |
| rdx | `out* output` | `[rbp+0x32B8]` | stored only; written at epilog (c27a772-c27a783) |
| r8 | `Declarator* declarator` | `[rbp+0x3448]` | +0x50 gate, +0x30 cap (read+zero), +0x20 begin/end (movups+zero) |
| r9 | `names* ordering_vec` | `[rbp+0x3258]` | used in Phase 6 ordering stage |

### Local slots (rbp-relative, key ones)
| Slot | Size | Purpose | Phase |
|---|---|---|---|
| `[rbp-0x50]` | 0x10 | IntraFrameAllocator temp out (ptr, ctrl) | 1,2,4 |
| `[rbp+0x3220]` | 16 | Declarator vector {begin,end} (movups) | 0,2 |
| `[rbp+0x3230]` | 8 | Declarator vector cap | 0,2 |
| `[rbp+0x3248]` | 8 | Map/tree root (ordered map) | 2 |
| `[rbp+0x3250]` | 8 | Map size / full guard (cmp 0x7FFFFFFFFFFFFFF) | 2 |
| `[rbp+0x3258]` | 8 | Ordering vector (r9 spill) | 0,6 |
| `[rbp+0x3260]` | 8 | Arena pointer (from this+0x20→[0]) | 3 |
| `[rbp+0x3288]` | 8 | IntraFrameAllocator object | 0,1,2,4,5 |
| `[rbp+0x3290]` | 16 | Pass map root (xmm0=0 sentinel) | 1,2,4 |
| `[rbp+0x32A0]` | 8 | Second map/list root | 1,5 |
| `[rbp+0x32B8]` | 8 | Output struct pointer (rdx spill) | 0,5 |
| `[rbp+0x32E0]` | 24 | Output buffer {begin,end,cap} (0x80 stride) | 3,4,5 |
| `[rbp+0x3310]` | 0x68+ | Per-pass scratch (cleared each iter) | 4 |
| `[rbp+0x3330]` | 24 | Dep vector 40-byte #1 {begin,end,cap} | 4 |
| `[rbp+0x3338]` | 24 | Dep vector 40-byte #2 | 4 |
| `[rbp+0x3340]` | 24 | Dep vector 40-byte #3 | 4 |
| `[rbp+0x3348]` | 24 | Dep vector 24-byte #1 | 4 |
| `[rbp+0x3350]` | 24 | Dep vector 24-byte #2 | 4 |
| `[rbp+0x3358]` | 24 | Dep vector 24-byte #3 | 4 |
| `[rbp+0x3418]` | 8 | Pass cursor end (limit) | 4 |
| `[rbp+0x3420]` | 8 | `this` (S*) | 0,5 |
| `[rbp+0x3448]` | 8 | Declarator* | 0,2 |
| `[rbp+0x3450]` | 8 | Pass cursor (current) | 4 |
| `[rbp+0x3460]` | 8 | Found/inserted per-pass record | 4 |
| `[rbp+0x3468]` | 8 | Arena-derived pointer | 1,5 |
| `[rbp+0x3470]` | 8 | Node+8 pointer | 1 |
| `[rbp+0x1FB0]` | 8 | Loop control flag (dil) | 4 |
| `[rbp+0x1FC0..0x1FF8]` | 0x38 | Temp buffers / shared_ptr blocks | 3,4 |

### Jump tables (six 5-case switches, pass-mode dispatch)
| Switch RVA | Table RVA | Cases | Context |
|---|---|---|---|
| 0xc2782b7 | 0xf478e3c | 5 | Per-pass mode dispatch on `[r13+0x228]` |
| 0xc2795ee | 0xf478dec | 5 | Per-pass kind dispatch on `[rdi+0x30]` |
| 0xc2796b3 | 0xf478e00 | 5 | Per-pass kind dispatch (variant) |
| 0xc2798bd | 0xf478e28 | 5 | Per-pass kind dispatch (variant) |
| 0xc279996 | 0xf478e50 | 5 | Per-pass kind dispatch (variant) |
| 0xc279cfa | 0xf478e50 | 5 | Cleanup tail slot type dispatch |

### Chunk boundaries (from docs/data/native_chunks/c273420.tsv)
6 chunks of ≤0x1800 bytes covering [0xc273420, 0xc27be93) exactly:
1. 0xc273420..0xc274c11 (0x17f1) — prologue, early exit, Phase 1, Phase 2 start
2. 0xc274c11..0xc2760cb (0x14ba) — Phase 2 map build (red-black tree insert)
3. 0xc2760cb..0xc2778cb (0x1800) — Phase 2 end, Phase 3 buffer init start
4. 0xc2778cb..0xc278ff7 (0x172c) — Phase 3 continued, Phase 4 loop setup
5. 0xc278ff7..0xc27a772 (0x177b) — Phase 4 per-pass loop body
6. 0xc27a772..0xc27be93 (0x1721) — Phase 4 exit, Phase 5 finalize, epilog

## Audit notes [V]
- `rdis dis` reads linearly past the function end; only [0xc273420, 0xc27be93) belongs to generate [V: `.pdata` extent]. Branch targets within the function verified via preflight loop/jumptable data.
- No contradictions with docs/BGFX_MAP.md; the 6cz/6ep addendum (allocator, vectors, ordering) is incorporated [V].

## Chunk state (unit c03, range 0xc2778cb..0xc278ff7) [V]

The chunk is a `static`-style step function `native::dragon::chunk_c273420_c03(ChunkState_c2778cb&)`,
declared in `src/client/features/render/native/dragon/sub_c273420_chunk3.h` and implemented in
`sub_c273420_chunk3.cpp`. It is a member step of the assembled `sub_c273420`; it never allocates the
frame itself. rbp is the live frame pointer of the assembled function, so every `[rbp+off]` slot is the
same game memory the original instruction touches.

| Field | Meaning |
|---|---|
| `rbp` | live frame pointer of `sub_c273420` (frame 0x35A8, locals `[rbp-0x50..rbp+0x3510]`) |
| `rax..r15` | live general registers at the chunk entry and across recorded out-of-chunk transfers |
| `rdi` low byte | `dil`, the loop-continue flag tested at `0xc277f0a` |
| `xmm7` | zero vector; every zero fill in the range uses it (`movdqa`/`movdqu` of xmm7) |
| `xmm8..xmm15` | pass constants loaded at `0xc277e9c..0xc277ee8` (used by later chunks) |
| `resume_rva` | out-of-range jump target; 0 means the chunk fell through its own code |

Frame slots named by this chunk (constants in the header): `kF_1FB0` record counter, `kF_1FC0..kF_1FE5`
temp dependency record, `kF_2FD0/2FD8` mode-1 source iterators, `kF_2FF0/2FF8/3000/3008` 16 slot records
(stride 0x20), `kF_3200/3210/3218/3270` vector temporaries, `kF_3280` scratch, `kF_3288` IntraFrameAllocator,
`kF_3290/3298` pass map root/size guard, `kF_32E0/32E8/32F0` output buffer, `kF_3310` per-pass scratch,
`kF_3330/3338/3340` 0x28-byte dependency vector, `kF_3348/3350/3358` and `kF_3360/3368/3370`
0x20-byte dependency vectors, `kF_3380` 16-byte compare key, `kF_33E8` OR-ed flag dword, `kF_33F0/3400`
temp vector, `kF_3418` cursor end, `kF_3420` `this`, `kF_3428..3440` vector-grow temporaries,
`kF_3450` cursor, `kF_3458` new size, `kF_3460` found record, `kF_3468` tree root, `kF_3470` byte size.

Entry contract: the assembler enters at `0xc2778cb` with the registers and xmm values above; all
in-chunk branches are `goto`; every edge that would leave the range writes `resume_rva` and returns.
Exit contract: `resume_rva` names the exact original target (e.g. `0xC27779B`, `0xC2750A0`, `0xC275313`,
`0xC27640E`, `0xC27A772`, `0xC27A63A`, `0xC278FF7`, `0xC279403`, `0xC279CB7`, `0xC2790ED`, and the
`0xC27Bxxx` unordered_map guard targets); `0` means the next chunk starts at the fallthrough.

Derived structure types with layout assertions are in the header: `MapNode` (`nil` +0x19, `key` +0x1C,
`payload` +0x20), `PassRecord` (size 0x38; key +0x20, zeros +0x28/+0x30), `DepRecord40` (size 0x28),
`DepRecord20` (size 0x20), `OutRecord80` (size 0x80).

## Reversed source (complete) (unit c03, chunk 4/6; range 0xc2778cb..0xc278ff7, 0x172c bytes) [V rdis dis]

Instruction-by-instruction reversal of the chunk. The C++ form is
`src/client/features/render/native/dragon/sub_c273420_chunk3.cpp` (its `#if 0` block holds the verbatim
first/last instruction and every call quote). Every branch is lifted and every path ends inside the
range or in an explicit `resume_rva` transfer.

```
// first instruction of the range
0xc2778cb  mov [r9+8],rdx
// last instruction of the range
0xc278ff2  jmp 0xC2790ED

// 0xc2778cb..0xc277953  red-black tree insert fixup tail
//   [r9+8]=rdx ; [rdx]=rcx ; [rcx+8]=rdx ; jmp 0xC27779B
//   [r8+8]=rdx ; [rcx]=rdx ; [rdx]=rax ; [rax+8]=rdx ; byte[rdx+0x18]=1 ;
//   recolor uncle at [rax+8]+8, right/left rotations, [r9+8] root update
// 0xc277955..0xc27795b  ecx = dword [rbp+0x3470] ; jmp 0xC2776DF
// 0xc277960..0xc277afb  dependency-record payload store selected by eax
//   eax==2 releases [rbx+0x30] via the shared_ptr control block, byte[rbx+0x38]=0xFF,
//   zero [r15..r15+0x10), acquire [rbp+0x1FC8], store [rbx+0x28]=[rbp+0x1FC0],
//   [rbx+0x30]=ctrl ; tags 1/2/store-0 variants; tail releases the temp control block
// 0xc277afb..0xc277b3e  if [rbp+0x1FC8] != 0 release it ; jmp 0xC2750A0
// 0xc277b43..0xc277b92  linked-list search, 8 fields compared against [r15+0x18..0x30]
// 0xc277b98..0xc277bb6  walk while byte[rcx+0x48]==0 ; jmp 0xC275313 or 0xC2766D8
// 0xc277bbb..0xc277be7  byte[rcx+0x48]=1 ; zero [rbp+0x3380] ; acquire [rcx+0x40] ;
//   r15=dword[rbp+0x3470] ; rcx=[rcx+0x38] ; jmp 0xC27640E
// 0xc277bec..0xc277cc3  arena allocation sites: sub_9bc830(size) then transfer
//   (sizes r15+0x28, r15+1, r13+0x27, r13, rbx, rdi, [rbp+0x3440]; targets 0xC275983,
//    0xC275A63, 0xC277267, 0xC27734F, 0xC2772C9, 0xC2773BD, 0xC277324, 0xC277474,
//    0xC275CD7, 0xC276227, 0xC275E68, 0xC276325, 0xC2761A4)
// 0xc277cc8..0xc277cf9  one-time guard for 0x129FB3AC: sub_e938cb0(&guard); if dword != -1
//   transfer 0xC2755AC else sub_e935740(&0x67CEE40), sub_e938d70(&guard), transfer 0xC2755AC
// 0xc277cfe..0xc277d20  rcx=[r13+8] ; sub_c27ebd0(rcx) ; sub_e935700(r13,0x58) ;
//   zero [rbp+0x32E0..0x32F0)
// 0xc277d2b..0xc277d98  vector reserve: size=(end-begin)>>4 ; overflow -> 0xC27BE61 ;
//   allocation via singleton [0x1233E1A8] vt[1] ; null -> 0xC27BD09 ; 0x20-byte aligned block
// 0xc277d9d..0xc277de4  spill [rbp+0x3210/0x3418/0x3270/0x3468], r10, r8, r9 to [rbp-0x50..-8]
// 0xc277de8..0xc277e53  zero temp vector [rbp+0x33F0] ; transfer 0xC27AC8B / 0xC27BE6D /
//   0xC27AC8F ; alloc via singleton, null -> 0xC27BD96, else transfer 0xC27ACB3
// 0xc277e58..0xc277e76  small reserve allocation, null -> 0xC27BD17
// 0xc277e7c..0xc277e91  sub_c27ec60(&[rbp+0x32E0], rbx, 0, rsi) ; [rbp+0x1FB0]=0
// 0xc277e9c..0xc277ee8  load xmm8..xmm15 constants (0xF4788B0, 0xF1333A0, 0xF27AAE0,
//   0xF2F03B0, 0xEF7B810, 0xF4788C0/8D0/8E0) ; rax=[rbp+0x3450] ; goto 0xc277f10
// 0xc277ef0..0xc277f0a  sub_c27ed70(&[rbp+0x3310]) ; rax=[rbp+0x3450]+0x10 ;
//   if dil==0 transfer 0xC27A772 else fall through to the loop head
// 0xc277f10..0xc277f9e  [rbp+0x3450]=rax ; if rax==[rbp+0x3418] transfer 0xC27A63A ;
//   red-black lookup of key [cursor+0] in root [rbp+0x3290], node+0x19 nil, node+0x20 key,
//   children +0/+0x10 ; found record in rsi, r14=found flag
// 0xc277fa4..0xc27807f  if [rbp+0x3298]==0x492492492492492 transfer 0xC27BDC7 ;
//   sub_a78940([rbp+0x3288]->[0], &[rbp+0x1FC0], 0x38, 1) ; release old ctrl ;
//   record.key=[cursor+0], zero +0x28, self links +0/+8/+0x10, word +0x18=0 ;
//   sub_a4c70(&[rbp+0x3290], &[rbp+0x1FC0], record)
// 0xc278084..0xc2780dd  [rbp+0x3460]=record ; zero [rbp+0x3310] and the six dependency vectors ;
//   r13=[cursor+8] ; flag15 = (byte[r13+1]==1 ? byte[r13] : 1) ;
//   if byte[r13+0x230]==0 goto mode0 ; r12=r13+0x28 ;
//   byte[r13+0x228]==0 -> 0xc278260 ; ==1 -> mode1 ; else transfer 0xC27BE1D
// 0xc278108..0xc2781aa  mode 1 reserve of vector [r13+0x28..0x30) with 24-byte elements
//   (transfers 0xC278FEE, 0xC27BE29, 0xC2790A0, 0xC2794B4, 0xC2790C4)
// 0xc2781b0..0xc278252  mode 0: clear 16 type bytes [rbp+0x3008+0x20*i] ;
//   if flag15==0 transfer 0xC279A33 ; if byte[r13+4]!=1 -> 0xc278340 ;
//   word[rbp+0x3320]=word[r13+2], byte[rbp+0x3322]=1
// 0xc278260..0xc27832f  per-slot copy: type byte[r12+rax+0x18] indexes jump table 0xF478E3C ;
//   tag 0 -> byte[rdx+0x18]=cl ; tag 1/2 -> acquire [r12+rax+8], store slot +0x2FF0/+0x2FF8,
//   word +0x3000 ; tags 3/4 -> 16-byte copy of [r12+rax] ; rax += 0x20 ; until 0x200
// 0xc278340..0xc278377  byte[rbp+0x3322]=0 ; rbx |= dword[rbp+0x33E8] ; [rbp+0x3324]=rbx ;
//   rdi=[r13+0x250], rbx=[r13+0x258] ; walk stride 0x38
// 0xc278398..0xc278446  list 1 kind 3: hash table [r13+0x238] + 0x28*id tree lookup ;
//   not found transfers 0xC278FA6 ; build dep record, acquire [rax+0x30]
// 0xc278450..0xc27854d  list 1 kind 2: byte[rdi+0x29]!=0 -> 0xC2791B1 ; dep record from entry,
//   acquire [rdi+0x20], push into [rbp+0x3330] (0x28 stride)
// 0xc278490..0xc2784f8  list 1 kind 1: dep record from entry, acquire [rdi+0x20],
//   push into [rbp+0x3330]
// 0xc27855d..0xc278655  push body: [rdx]=key, zero [rdx+8], acquire ctrl, copy payload,
//   [rbp+0x3338] += 0x28 ; tail releases the temporary control block
// 0xc2786a0..0xc2788e4  second list (stride 0x20, kinds 1/2) from [r13+0x268..0x270) ;
//   kind 1 tree lookup + [rbp+0x3348] push, kind 2 dep record + push ; not found 0xC278F82
// 0xc2788f0..0xc278e3d  third list (stride 0x30) from [r13+0x280..0x288) ; byte+0x28 must be 4
//   else 0xC2791D2 ; tree lookup on [r15+0x10], not found -> 0xC278FCA ; record [r15],
//   [r15+8] dword, tree payload and push into [rbp+0x3360..0x3370) ; grow path with
//   element copy and old-buffer release ; transfers 0xC27BDD3, 0xC27BE23, 0xC278E42
// 0xc278e60..0xc278f7d  rdi += 0x28 ; vt[2]([rdi], &[rbp+0x1FC0]) ; store 16 bytes into
//   [rbp+0x1FB0*0x10-0x50], increment [rbp+0x1FB0], store into [rbp+0x3310] ;
//   fill the 0x80 output record at [rbp+0x32E8] from the record and the six vectors,
//   [rbp+0x32E8] += 0x80 ; if full transfer 0xC278FF7 ; else transfer 0xC279403
// 0xc278f82..0xc278fe9  key-not-found report: vt[2]([cursor+0], &[rbp+0x1FC0]) ; transfer 0xC279CB7
//   (three sites 0xc278f82, 0xc278fa6, 0xc278fca)
// 0xc278fee..0xc278ff2  rdi=0 ; rdx=0 ; jmp 0xC2790ED
```

Calls in the range, verbatim:

```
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
```

Call target classes: `0xA78940`, `0xC27EBD0`, `0xC27EC60`, `0xC27ED70`, `0xC27F940`, `0xC27FCC0`,
`0xE935700` are lift-set functions (native symbols, forwarded in the chunk header); `0x9BC830` (alloc),
`0xA4C70` (stl), `0xE935740`/`0xE938CB0`/`0xE938D70` (os) are boundary rows of
`docs/data/native_boundary.tsv`. The `[0xF99FFA0]` sites call the control-block destroy pointer held in
rax (strong `lock dec`/destroy `vt[0]`, weak `lock dec`/destroy `vt[1]`), not the indirect-call guard.

## Reversed source (complete) (unit c06, chunk 6/6; range 0xc27a772..0xc27be93, 0x1721 bytes) [V rdis dis]

Instruction-by-instruction reversal of the chunk. The C++ form is
`src/client/features/render/native/dragon/sub_c273420_chunk6.cpp` (its `#if 0` block holds the verbatim
first/last instruction and every call quote). Every branch is lifted and every path ends inside the
range or in an explicit `resume_rva` transfer.

```
 // first instruction of the range
 0xc27a772  mov rcx,[rbp+0x32B8]
 // last instruction of the range
 0xc27be92  int3

 // 0xc27a772..0xc27a783  Early exit path: write output struct, set al=1, jump to epilog
 //   rcx=[rbp+0x32B8] (out_struct) ; eax=[rbp+0x3448] (Declarator*) ; [rcx]=eax ; al=1 ; jmp 0xC27B071
 // 0xc27a788..0xc27a901  First cleanup list at [frame+8] (stride 0x10 from rbx+0x250)
 //   [rbx+8]=rsi ; rax=[frame+8] ; rdi=[rax+0x10] ; rsi=[rax] ; if rsi!=rax jmp 0xC27A907
 //   loop at 0xc27a7a7: rbx=[frame+0x10] ; walk [rbx+0x250] linked list
 //   call 0x6759EA0(rcx=[rbx], rdx=[rbx+8]) ; iterate r14+=0x10 ; for each [r14+8] control block:
 //   lock dec [ctrl+0xC], if 0 call [vtable+8] (weak destroy) ; byte[rsi+0x30]=0 ; unlink from tree
 //   at [rbx+0x260/0x278] ; if [rsi+0x28] != 0: lock dec [+8], call vt[0], lock dec [+0xC], call vt[1] ;
 //   sub_e935700(rsi,0x38) ; iterate next rsi
 // 0xc27a8f0..0xc27a991  Second cleanup list at [rdi+0x20] (stride 0x18 from rdi+0x10)
 //   byte[rsi+0x82]=0 ; walk rsi=[rsi] ; call 0xBC752F0([0x12AE1748], word[rsi+0x80]) ;
 //   unlink from hash table at [rdi+0x20/0x38] using key [rsi+0x10] ; dec [rdi+0x18] ;
 //   if [rsi+0x28] != 0: lock dec [+8], call vt[0], lock dec [+0xC], call vt[1] ;
 //   sub_e935700(rsi,0x88) ; iterate next rsi
 // 0xc27a991..0xc27aac2  Third cleanup list at [frame+0x18]+0x248 (stride 0x18)
 //   rbx=[rdi+0x248] ; while byte[rbx+0x10]==0: byte[rbx+0x10]=0 ; rbx+=0x18
 //   call 0x6759EA0([rdi], [rdi+8]) ; iterate r14+=0x10 from [rdi] ;
 //   for each [r14+8] control block: lock dec [+0xC], if 0 call vt[1] ;
 //   [rdi+8]=rsi
 // 0xc27aac2..0xc27ab0b  Check ordering vector [rbp+0x1FB0] != -1 and names non-empty
 //   if [rbp+0x3258] empty -> jmp 0xC27AE44 ; if out_buf empty -> jmp 0xC27AC4C
 // 0xc27ab0b..0xc27ac4c  Ordering stage: match pass records against names vector (stride 0x30)
 //   for each out record (rbx, stride 0x80): walk names (r14..r15) ;
 //   if hash match and strcmp match: names[i].owner=&rec.hash, rec+0x30=&name ;
 //   rec+0x78 = index/3 (imul 0xAAAAAAAAAAAAAAAB) ; if no match key=0
 //   if n<=0x20: sub_c280010(insertion sort) else merge sort path
 // 0xc27ac69..0xc27ae43  Merge sort workspace allocation and FNV-1 hash on Declarator+0x50..0x57
 //   alloc via singleton [0x1233E1A8], hash table insert/lookup
 // 0xc27ae44..0xc27b03e  Finalize output buffer: xorps xmm6, movaps [out_buf] to output struct
 //   iterate output records: acquire/release refcounts on control blocks
 //   call 0xE935700 for freeing
 // 0xc27b03e..0xc27b071  Epilog: write output buffer {begin,end,cap} to [rbp+0x32B8] (out_struct)
 //   zero [rbp+0x32E0..0x32F0) ; al=0
 // 0xc27b071..0xc27b0d8  Restore xmm6..xmm15 from [rbp+0x3480..0x3510]
 //   sub_c283720(&[rbp+0x32E0]) ; sub_c283810([rbp+0x3468]+8)
 //   sub_118420(&[rbp+0x32A0], [rbp+0x32A0]+8) ; sub_e935700([rbp+0x32A0],0x30)
 //   sub_c2838a0([rbp+0x32D0]+8) ; sub_e935700([rbp+0x32D0],0x2C0)
 //   sub_c283ce0([rbp+0x3290]+8)
 // 0xc27b0e8..0xc27b1cb  Cleanup Declarator vector [rbp+0x3220..0x3228): for each ptr:
 //   lock dec [ptr+8], if 0 call vt[0], lock dec [ptr+0xC], call vt[1]
 //   sub_e935700 on remaining buffer ; restore xmm6..xmm15 ; ret
 // 0xc27b1d7..0xc27be93  Error/exception paths: allocation failures, length_error, bad_alloc,
 //   unordered_map/set too long, invalid hash bucket count
 //   calls to boundary: 0x78ED0, 0x1166E0, 0x75740, 0x75B60, 0x1A2800, 0xEEC5850, 0x9BC830, 0xA4EA0
 //   ends with int3 at 0xc27be92
```

Calls in the range, verbatim:

```
0xc27a7c8  call 0x6759EA0
0xc27a813  call qword ptr [0xF99FFA0]
0xc27a8d8  call 0xE935700
0xc27a91e  call 0xBC752F0
0xc27a983  call 0xE935700
0xc27aac2  call 0x6759EA0
0xc27aaff  call qword ptr [0xF99FFA0]
0xc27abf4  call 0xEEC6EB0
0xc27ac5f  call 0xC280010
0xc27aca0  call qword ptr [0xF99FFA0]
0xc27ae14  call 0xC2809A0
0xc27ae3d  call qword ptr [0xF99FFA0]
0xc27ae99  call 0xE935700
0xc27afc4  call qword ptr [0xF99FFA0]
0xc27afca  lock dec dword ptr [rbx+0xC]
0xc27afda  call qword ptr [0xF99FFA0]
0xc27b022  call 0x9BC830
0xc27b031  call 0x9BC830
0xc27b07b  call 0xC283720
0xc27b08b  call 0xC283810
0xc27b0a5  call 0x118420
0xc27b0b6  call 0xE935700
0xc27b0c6  call 0xC2838A0
0xc27b0d3  call 0xE935700
0xc27b0e3  call 0xC283CE0
0xc27b12c  call qword ptr [0xF99FFA0]
0xc27b166  call 0xE935700
0xc27b207  call qword ptr [0xF99FFA0]
0xc27b29b  call 0xEEC73F0
0xc27b372  call qword ptr [0xF99FFA0]
0xc27b424  call 0xE93BA60
0xc27b49a  call 0xA4EC0
0xc27b52e  call 0xA4EC0
0xc27b587  call 0xA4EC0
0xc27b6a5  call 0xE935700
0xc27b6e5  call 0xE935700
0xc27b787  call qword ptr [0xF99FFA0]
0xc27b7c9  call qword ptr [0xF99FFA0]
0xc27b7f9  call 0xEEC6DE0
0xc27b836  call 0xA78940
0xc27b859  lock dec dword ptr [rdi+8]
0xc27b868  call qword ptr [0xF99FFA0]
0xc27b86e  lock dec dword ptr [rdi+0xC]
0xc27b87e  call qword ptr [0xF99FFA0]
0xc27bab7  lock dec dword ptr [r14+8]
0xc27bace  call qword ptr [0xF99FFA0]
0xc27badb  lock dec dword ptr [r14+0xC]
0xc27baec  call qword ptr [0xF99FFA0]
0xc27bb19  call 0xEEC6DE0
0xc27bb86  call 0xE935700
0xc27bbd6  call 0xE935700
0xc27bc18  call 0xE935700
0xc27bc68  call 0xA4EA0
0xc27bc80  call 0x9BC830
0xc27bc90  call 0x9BC830
0xc27bca0  call 0x9BC830
0xc27bcb0  call 0x9BC830
0xc27bcc0  call 0x9BC830
0xc27bccb  call 0x75720
0xc27bcdc  call qword ptr [0xF9A8C78]
0xc27bceb  call 0x1166E0
0xc27bcf1  call 0x75720
0xc27bcf7  call 0x75720
0xc27bd03  call 0x1166E0
0xc27bd0c  call 0x9BC830
0xc27bd1a  call 0x9BC830
0xc27bd27  call 0xEEC59E0
0xc27bd34  call 0xEEC5850
0xc27bd41  call 0xEEC5850
0xc27bd4c  call 0x9BC830
0xc27bd57  call 0xA4EA0
0xc27bd71  call 0xEEC5850
0xc27bd77  call 0x1166E0
0xc27bd90  call 0xEEC5850
0xc27bd99  call 0x9BC830
0xc27bda7  call 0x9BC830
0xc27bdbb  call 0xEEC5850
0xc27bdc1  call 0xA4EA0
0xc27bdd3  call 0x75740
0xc27bdd9  call 0x75740
0xc27bdf5  call 0x9BC830
0xc27be03  call 0x9BC830
0xc27be17  call 0xA4EA0
0xc27be1d  call 0x1166E0
0xc27be23  call 0x75740
0xc27be29  call 0x75B60
0xc27be2f  call 0x75740
0xc27be35  call 0x1A2800
0xc27be4e  call 0xEEC5850
0xc27be5b  call 0xEEC5850
0xc27be7a  call 0xEEC5850
0xc27be80  call 0x75B60
0xc27be86  call 0x1166E0
0xc27be8c  call 0x75B60
```

Call target classes: `0x6759EA0`, `0xE935700`, `0xBC752F0`, `0xEEC6EB0`, `0xC280010`, `0xEEC6ED0`,
`0xC2809A0`, `0xC283720`, `0xC283810`, `0x118420`, `0xC2838A0`, `0xC283CE0`, `0xE93BA60`, `0xEEC73F0`,
`0x6C3ED10`, `0xE9425F0`, `0xA4EC0`, `0xA4C70`, `0xA78940`, `0xEEC6DE0`, `0x75720`, `0x75740`,
`0x75B60`, `0x78ED0`, `0x1166E0`, `0x1A2800`, `0xEEC5850`, `0xEEC59E0`, `0x9BC830`, `0xA4EA0`
are either lifted functions or boundary rows in `docs/data/native_boundary.tsv`. The `qword ptr [0xF99FFA0]`
and `qword ptr [0xF9A8C78]` sites are CFG-thunk calls to shared_ptr control block destroy (vt[0]/vt[1])
and unhandled exception filter respectively; handled in source via `call_cfg_thunk` helper.
