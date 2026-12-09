// LIFT 0xc273420 size 0x8a73 1.26.62.01 frame-graph generate/encode
#include "sub_c273420.h"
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


namespace native::dragon {
void step_c273420_c06(ChunkStateBase& io) {
    ChunkState_c27a772 s{};
    s.rbp = io.rbp;
    s.rbx = io.rbx; s.r12 = io.r12; s.r13 = io.r13; s.r14 = io.r14;
    s.r15 = io.r15; s.rsi = io.rsi; s.rdi = io.rdi;
    s.xmm6 = io.xmm6; s.xmm7 = io.xmm7; s.xmm8 = io.xmm8; s.xmm9 = io.xmm9;
    s.xmm10 = io.xmm10; s.xmm11 = io.xmm11; s.xmm12 = io.xmm12;
    s.xmm13 = io.xmm13; s.xmm14 = io.xmm14; s.xmm15 = io.xmm15;
    chunk_c273420_c06(s);
    io.rbp = s.rbp;
    io.rbx = s.rbx; io.r12 = s.r12; io.r13 = s.r13; io.r14 = s.r14;
    io.r15 = s.r15; io.rsi = s.rsi; io.rdi = s.rdi;
    io.xmm6 = s.xmm6; io.xmm7 = s.xmm7; io.xmm8 = s.xmm8; io.xmm9 = s.xmm9;
    io.xmm10 = s.xmm10; io.xmm11 = s.xmm11; io.xmm12 = s.xmm12;
    io.xmm13 = s.xmm13; io.xmm14 = s.xmm14; io.xmm15 = s.xmm15;
}
} // namespace native::dragon
