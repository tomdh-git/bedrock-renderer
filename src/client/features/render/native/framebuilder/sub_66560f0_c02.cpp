// LIFT 0x66560f0 size 0x86be 1.26.62.01 Sky group visitor, dispatch reversed
// CHUNK 0x66590b6..0x665a8b2
// Unit U-EX4.66560f0.c02 -- common-tail section 2: draw-item record build,
// shared-ref release paths and the per-variant material/uniform tails.  The
// chunk has no prologue of its own; it executes on the 0x66560f0 frame and
// returns the next RVA to the assembled driver.

#include <cstdint>
#include <cstddef>

#if defined(_MSC_VER)
#include <intrin.h>
#endif

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66560f0_c02.h"

// The lift-set callees are lifted by their own units; forward-declare the
// exact ABIs used here instead of including their headers.
namespace native {
void* sub_5679db0(void* a0, void* a1, void* a2);
void* sub_66a08b0(void* a0);
void* sub_4de9fa0(void* a0, void* a1);
void* sub_66a6190(void* a0, void* a1, void* a2);
void sub_e869ff0(void* dst, const void* src);
void sub_e86b370(void* a0, void* a1, void* a2);
void* sub_bbd7f70(void* a0, void* a1, void* a2, void* a3);
void sub_6693320(void* a0, void* a1, std::uint32_t a2);
void sub_bbd7c70(void* a0, void* a1, std::uint32_t a2);
void sub_4dedd00(void* a0, void* a1);
std::uint8_t sub_bcaba00(void* a0, void* a1, void* a2, void* a3);
void sub_56d55e0(void* a0, void* a1, void* a2, void* a3);
void* sub_66a0f60(void* a0, void* a1, void* a2, void* a3,
                  std::uint32_t a4, std::uint32_t a5, std::uint32_t a6);
void sub_67ea0d0(void* a0, void* a1, void* a2, void* a3,
                 void* a4, void* a5, void* a6);
void sub_673cb40(void* a0);
}

namespace native {
namespace framebuilder {

#if 0
// --- first and last instruction of the chunk range -------------------------
0x66590b6  sub r8d,eax
0x665a8ac  jne 0x665AEE8

// --- every call instruction in the range, verbatim -------------------------
0x66590dd  call 0x5679DB0
0x665916c  call 0x5679DB0
0x6659176  call 0x66A08B0
0x66591c2  call 0x4DE9FA0
0x66591d9  call 0x66A6190
0x6659287  call 0xE869FF0
0x66593b6  call qword ptr [0xF99FFA0]
0x66593d1  call qword ptr [0xF99FFA0]
0x66596df  call 0xE86B370
0x665967b  call qword ptr [0xF99FFA0]
0x6659696  call qword ptr [0xF99FFA0]
0x6659708  call qword ptr [0xF99FFA0]
0x665971f  call qword ptr [0xF99FFA0]
0x665972d  call 0x66A08B0
0x665974e  call 0xBBD7F70
0x6659798  call 0x6693320
0x665980b  call 0xBBD7C70
0x665981b  call 0x4DEDD00
0x6659922  call 0x5679DB0
0x66599a2  call 0x5679DB0
0x6659aae  call 0xE869FF0
0x6659ca8  call 0xE869FF0
0x6659db4  call 0xBCABA00
0x6659e53  call 0x5679DB0
0x6659fcd  call 0xE869FF0
0x665a0f2  call 0xE86B370
0x665a11b  call qword ptr [0xF99FFA0]
0x665a132  call qword ptr [0xF99FFA0]
0x665a1da  call 0xBCABA00
0x665a21a  call 0x56D55E0
0x665a279  call 0x66A6190
0x665a324  call 0xE869FF0
0x665a461  call 0x66A6190
0x665a50f  call 0xE869FF0
0x665a60d  call qword ptr [0xF99FFA0]
0x665a623  call qword ptr [0xF99FFA0]
0x665a653  call 0x66A0F60
0x665a70d  call 0xE869FF0
0x665a7f1  call 0x67EA0D0
0x665a7fe  call 0x673CB40
0x665a827  call qword ptr [0xF99FFA0]
0x665a83d  call qword ptr [0xF99FFA0]
0x665a887  call qword ptr [0xF99FFA0]
0x665a89d  call qword ptr [0xF99FFA0]
#endif

namespace {

static inline std::uint8_t ld8(std::uintptr_t p) {
    return *reinterpret_cast<const std::uint8_t*>(p);
}
static inline std::uint16_t ld16(std::uintptr_t p) {
    return *reinterpret_cast<const std::uint16_t*>(p);
}
static inline std::uint32_t ld32(std::uintptr_t p) {
    return *reinterpret_cast<const std::uint32_t*>(p);
}
static inline std::uint64_t ld64(std::uintptr_t p) {
    return *reinterpret_cast<const std::uint64_t*>(p);
}
static inline void st8(std::uintptr_t p, std::uint8_t v) {
    *reinterpret_cast<std::uint8_t*>(p) = v;
}
static inline void st16(std::uintptr_t p, std::uint16_t v) {
    *reinterpret_cast<std::uint16_t*>(p) = v;
}
static inline void st32(std::uintptr_t p, std::uint32_t v) {
    *reinterpret_cast<std::uint32_t*>(p) = v;
}
static inline void st64(std::uintptr_t p, std::uint64_t v) {
    *reinterpret_cast<std::uint64_t*>(p) = v;
}
static inline float ldf32(std::uintptr_t p) {
    return *reinterpret_cast<const float*>(p);
}
static inline void stf32(std::uintptr_t p, float v) {
    *reinterpret_cast<float*>(p) = v;
}
static inline void copy16(std::uintptr_t dst, std::uintptr_t src) {
    *reinterpret_cast<Xmm128*>(dst) = *reinterpret_cast<const Xmm128*>(src);
}
static inline void zero16(std::uintptr_t dst) {
    *reinterpret_cast<Xmm128*>(dst) = Xmm128{};
}
static inline Xmm128 load_xmm(std::uintptr_t src) {
    return *reinterpret_cast<const Xmm128*>(src);
}
static inline void store_xmm(std::uintptr_t dst, Xmm128 v) {
    *reinterpret_cast<Xmm128*>(dst) = v;
}

static inline void lock_inc32(std::uintptr_t p) {
#if defined(_MSC_VER)
    _InterlockedIncrement(reinterpret_cast<volatile long*>(p));
#else
    __atomic_add_fetch(reinterpret_cast<std::uint32_t*>(p), 1, __ATOMIC_SEQ_CST);
#endif
}
static inline bool lock_dec32_is_zero(std::uintptr_t p) {
#if defined(_MSC_VER)
    return _InterlockedDecrement(reinterpret_cast<volatile long*>(p)) == 0;
#else
    return __atomic_sub_fetch(reinterpret_cast<std::uint32_t*>(p), 1, __ATOMIC_SEQ_CST) == 0;
#endif
}

// shared_ptr control-block release: the two `call qword ptr [0xF99FFA0]`
// sites of each release sequence call the pointer in rax (the control
// block's vtable slot 0 / slot 1) with the control block as argument.
static inline void release_ctrl(std::uintptr_t ctrl) {
    if (ctrl == 0) return;
    if (!lock_dec32_is_zero(ctrl + 8)) return;
    std::uintptr_t vt = ld64(ctrl);
    reinterpret_cast<void (*)(void*)>(ld64(vt))(reinterpret_cast<void*>(ctrl));
    if (!lock_dec32_is_zero(ctrl + 0xC)) return;
    vt = ld64(ctrl);
    reinterpret_cast<void (*)(void*)>(ld64(vt + 8))(reinterpret_cast<void*>(ctrl));
}

static inline std::int32_t tls_stamp() {
#if defined(_MSC_VER)
    std::uintptr_t teb = __readgsqword(0x58);
#else
    std::uintptr_t teb = 0;
    __asm__ __volatile__("movq %%gs:0x58,%0" : "=r"(teb));
#endif
    std::uintptr_t slot = ld64(teb + static_cast<std::uintptr_t>(ld32(imageBase() + kC02TlsIndexRva)) * 8);
    return static_cast<std::int32_t>(ld32(slot + 4));
}

static inline void trap_now() {
#if defined(_MSC_VER)
    __debugbreak();
#else
    __builtin_trap();
#endif
}

} // namespace

namespace {

// gs:[0x58] TLS slot of the 0x128767C8 index (the `mov rdx,gs:[0x58]` of the
// guard sequences).
static inline std::uintptr_t tls_slot() {
#if defined(_MSC_VER)
    std::uintptr_t teb = __readgsqword(0x58);
#else
    std::uintptr_t teb = 0;
    __asm__ __volatile__("movq %%gs:0x58,%0" : "=r"(teb));
#endif
    return ld64(teb + static_cast<std::uintptr_t>(ld32(imageBase() + kC02TlsIndexRva)) * 8);
}

} // namespace

std::uintptr_t sub_66560f0_chunk_c02(ChunkState_66560f0_c02& s) {
    std::uintptr_t rax = s.rax;
    std::uintptr_t rbx = s.rbx;
    std::uintptr_t rcx = s.rcx;
    std::uintptr_t rdx = s.rdx;
    std::uintptr_t rsi = s.rsi;
    std::uintptr_t rdi = s.rdi;
    std::uintptr_t rbp = s.rbp;
    std::uintptr_t r8 = s.r8;
    std::uintptr_t r9 = s.r9;
    std::uintptr_t r10 = s.r10;
    std::uintptr_t r11 = s.r11;
    std::uintptr_t r12 = s.r12;
    std::uintptr_t r13 = s.r13;
    std::uintptr_t r14 = s.r14;
    std::uintptr_t r15 = s.r15;
    Xmm128 xmm0 = s.xmm[0];
    Xmm128 xmm1 = s.xmm[1];
    Xmm128 xmm2 = s.xmm[2];
    Xmm128 xmm3 = s.xmm[3];
    Xmm128 xmm4 = s.xmm[4];
    Xmm128 xmm5 = s.xmm[5];
    Xmm128 xmm6 = s.xmm[6];
    Xmm128 xmm7 = s.xmm[7];
    Xmm128 xmm8 = s.xmm[8];
    Xmm128 xmm9 = s.xmm[9];
    Xmm128 xmm10 = s.xmm[10];
    Xmm128 xmm11 = s.xmm[11];
    Xmm128 xmm12 = s.xmm[12];
    const std::uintptr_t base = imageBase();

    auto ret = [&](std::uintptr_t pc) -> std::uintptr_t {
        s.rax = rax;
        s.rbx = rbx;
        s.rcx = rcx;
        s.rdx = rdx;
        s.rsi = rsi;
        s.rdi = rdi;
        s.rbp = rbp;
        s.r8 = r8;
        s.r9 = r9;
        s.r10 = r10;
        s.r11 = r11;
        s.r12 = r12;
        s.r13 = r13;
        s.r14 = r14;
        s.r15 = r15;
        s.xmm[0] = xmm0;
        s.xmm[1] = xmm1;
        s.xmm[2] = xmm2;
        s.xmm[3] = xmm3;
        s.xmm[4] = xmm4;
        s.xmm[5] = xmm5;
        s.xmm[6] = xmm6;
        s.xmm[7] = xmm7;
        s.xmm[8] = xmm8;
        s.xmm[9] = xmm9;
        s.xmm[10] = xmm10;
        s.xmm[11] = xmm11;
        s.xmm[12] = xmm12;
        return pc;
    };

    switch (s.pc) {
    case kC02Entry90B6: goto L_66590b6;
    case kC02Entry90F6: goto L_66590f6;
    case kC02Entry93DC: goto L_66593dc;
    case kC02Entry940D: goto L_665940d;
    case kC02Entry9413: goto L_6659413;
    case kC02Entry94B5: goto L_66594b5;
    case kC02Entry94E6: goto L_66594e6;
    case kC02Entry94EC: goto L_66594ec;
    case kC02Entry9976: goto L_6659976;
    case kC02Entry99AC: goto L_66599ac;
    case kC02Entry99A8: goto L_66599a8;
    case kC02Entry9615: goto L_6659615;
    default: trap_now(); return ret(s.pc);
    }

    // 0x66590b6..0x66590f5 -- span {rbp+0x1E0, (r8d-eax)>>4} -> sub_5679DB0.
L_66590b6:
    r8 = static_cast<std::uint32_t>(r8) - static_cast<std::uint32_t>(rax);
    r8 = static_cast<std::uint32_t>(r8) >> 4;
    st16(rbp + kC02Span4E0, static_cast<std::uint16_t>(r8));
    st8(rbp + kC02Span4E2, 1);
    rdx = rbp + kC02Span4E0;
    r8 = rbp + kC02Span1E0;
    rcx = rbx;
    rax = reinterpret_cast<std::uintptr_t>(native::sub_5679db0(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)));
    rax = ld64(rbp + 0x88);
    rdx = ld16(rbp + 0x92);
    rcx = rdx;
    rcx = rcx << 4;

    // 0x66590f6..0x6659118 -- SkyColor span lookup in the vector at rax.
L_66590f6:
    xmm0 = load_xmm(rdi + 8);
    store_xmm(rbp + kC02StrData, xmm0);
    st64(rbp + 0x1E0, 1);
    st64(rbp + 0x1E8, r15);
    r8 = rax;
    if (static_cast<std::uint16_t>(rdx) == 0) goto L_665913d;
    rdx = ld64(base + kC02HashSky1);
    r9 = rcx;
    r8 = rax;
L_6659128:
    r10 = ld64(r8);
    if (ld64(r10 + 0x28) == rdx) goto L_665913d;
    r8 = r8 + 0x10;
    r9 = r9 + 0xFFFFFFFFFFFFFFF0ull;
    if (r9 != 0) goto L_6659128;
    goto L_6659172;

    // 0x665913d..0x6659171 -- index not found: recompute the span.
L_665913d:
    rcx = rcx + rax;
    if (r8 >= rcx) goto L_6659172;
    r8 = static_cast<std::uint32_t>(r8) - static_cast<std::uint32_t>(rax);
    r8 = static_cast<std::uint32_t>(r8) >> 4;
    st16(rbp + kC02Span4E0, static_cast<std::uint16_t>(r8));
    st8(rbp + kC02Span4E2, 1);
    rdx = rbp + kC02Span4E0;
    r8 = rbp + kC02Span1E0;
    rcx = rbx;
    rax = reinterpret_cast<std::uintptr_t>(native::sub_5679db0(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)));

    // 0x6659172..0x6659316 -- build the draw-item record at rbp+0x344.
L_6659172:
    rcx = rbp + 0x50;
    rax = reinterpret_cast<std::uintptr_t>(native::sub_66a08b0(reinterpret_cast<void*>(rcx)));
    xmm6 = load_xmm(rdi + 0x28);
    store_xmm(rbp + 0x120, xmm6);
    xmm7 = load_xmm(rdi + 0x38);
    store_xmm(rbp + 0x130, xmm7);
    xmm8 = load_xmm(rdi + 0x48);
    store_xmm(rbp + 0x140, xmm8);
    xmm9 = load_xmm(rdi + 0x58);
    store_xmm(rbp + 0x150, xmm9);
    st8(rbp + 0x160, 0);
    r14 = ld16(rdi + 0x68);
    rcx = ld64(rdi);
    rdx = rbp + 0x170;
    rax = reinterpret_cast<std::uintptr_t>(native::sub_4de9fa0(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    rdx = ld64(rsi);
    rcx = rbp + kC02Span4E0;
    r8 = rbp + 0x170;
    rax = reinterpret_cast<std::uintptr_t>(native::sub_66a6190(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)));
    st32(rbp + 0x344, 0);
    st8(rbp + 0x348, 7);
    st32(rbp + 0x34C, 1);
    st16(rbp + 0x350, 1);
    st8(rbp + 0x352, 2);
    st32(rbp + 0x354, 0);
    st8(rbp + 0x358, 0);
    xmm10 = Xmm128{};
    store_xmm(rbp + 0x35C, xmm10);
    store_xmm(rbp + 0x368, xmm10);
    st8(rbp + 0x378, 8);
    st64(rbp + 0x37C, 0);
    st32(rbp + 0x384, 0);
    st8(rbp + 0x388, 8);
    st64(rbp + 0x38C, 0);
    st64(rbp + 0x392, 0);
    st8(rbp + 0x39A, 0xFF);
    rax = ld64(rbp + 0x50);
    st64(rbp + 0x3A0, rax);
    rdi = rbp + 0x3A8;
    rcx = rdi;
    rdx = rbx;
    native::sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx));
    rax = ld64(rbp + 0xD0);
    st64(rbp + 0x420, rax);
    st64(rbp + 0xD0, 0);
    store_xmm(rbp + 0x428, xmm6);
    store_xmm(rbp + 0x438, xmm7);
    store_xmm(rbp + 0x448, xmm8);
    store_xmm(rbp + 0x458, xmm9);
    st8(rbp + 0x468, 0);
    st16(rbp + 0x470, static_cast<std::uint16_t>(r14));
    xmm0 = load_xmm(rbp + kC02Span4E0);
    xmm1 = load_xmm(rbp + 0x4F0);
    st64(rbp + 0x4E8, 0);
    store_xmm(rbp + 0x478, xmm0);
    store_xmm(rbp + 0x4F0, xmm10);
    store_xmm(rbp + 0x488, xmm1);
    rax = ld64(rbp + 0x500);
    st64(rbp + 0x498, rax);
    st8(rbp + 0x4B0, 0xFF);
    goto L_6659317;

    // 0x6659317..0x665933d -- switch on byte [rbp+0x518] (table 0xF2BF3F8).
L_6659317:
    rax = ld8(rbp + 0x518);
    if (rax > 3) return ret(kC02ContA8EB);
    rcx = rbp + 0x4A0;
    rdx = base + 0xF2BF3F8;
    r8 = static_cast<std::int32_t>(ld32(rdx + rax * 4));
    r8 = r8 + rdx;
    switch (static_cast<std::uint32_t>(rax)) {
    case 0: return ret(kC02ContA8E5);
    case 1: goto L_6659340;
    case 2: goto L_66595a8;
    default: goto L_66595ba;
    }

    // 0x6659340..0x665934e -- case 1: copy [rbp+0x508] into [rbp+0x4A0].
L_6659340:
    rcx = ld64(rbp + 0x508);
    st64(rbp + 0x4A0, rcx);
    return ret(kC02ContA8E5);

    // 0x6659353..0x66593d7 -- shared-ref swap with release of the old ctrl.
L_6659353:
    rax = ld64(rax);
    rax = ld64(rax + 0x18);
    r15 = ld64(rax);
    if (r15 == 0) return ret(kC02ContCF64);
    r15 = ld64(rsi);
    rax = ld64(rbp + 0x20);
    xmm0 = Xmm128{};
    store_xmm(rbp + kC02StrData, xmm0);
    rcx = ld64(rax + 8);
    if (rcx == 0) goto L_66596a1;
    lock_inc32(rcx + 8);
    r14 = ld64(rbp + 0x348);
    xmm0 = load_xmm(rax);
    store_xmm(rbp + kC02StrData, xmm0);
    if (r14 != 0) release_ctrl(r14);
    goto L_66596b6;

    // 0x66593dc..0x665940c -- move [rbp+0x4F0] into the [rbp+0x430] block.
L_66593dc:
    rcx = ld64(rbp + 0x4F0);
    st64(rbp + 0x4F0, 0);
    xmm0 = load_xmm(rbp + kC02Span4E0);
    xmm1 = Xmm128{};
    store_xmm(rbp + kC02Span4E0, xmm1);
    store_xmm(rbp + 0x430, xmm0);
    st64(rbp + 0x440, rcx);
    goto L_665940d;

    // 0x665940d..0x6659412 -- store the low byte of rax.
L_665940d:
    st8(rbp + 0x470, static_cast<std::uint8_t>(rax));
    goto L_6659413;

    // 0x6659413..0x6659436 -- set up the record pointers.
L_6659413:
    rax = rbp + 0x344;
    r10 = rbp + 0x39C;
    r11 = rbp + 0x3A8;
    r9 = rbp + 0x430;
    r8 = rbp + 0x478;
    st16(rbp + 0x478, static_cast<std::uint16_t>(r15));

    // 0x665943e..0x6659483 -- copy [rbp+0x50]/[rbp+0x60] and dispatch (T2 head).
    rdx = rbp + 0x480;
    xmm0 = load_xmm(rbp + 0x50);
    xmm1 = load_xmm(rbp + 0x60);
    st64(rbp + 0x58, 0);
    store_xmm(rbp + 0x480, xmm0);
    xmm0 = Xmm128{};
    store_xmm(rbp + 0x60, xmm0);
    store_xmm(rbp + 0x490, xmm1);
    rcx = ld64(rbp + 0x70);
    st64(rbp + 0x4A0, rcx);
    st8(rbp + 0x4B8, 0xFF);
    rcx = ld8(rbp + 0x88);
    if (rcx > 3) return ret(kC02ContA7BD);
    goto L_665948d;

    // 0x665948d..0x66594a2 -- computed jump (table 0xF2BF3E8).
L_665948d:
    rdi = rbp + 0x4A8;
    rbx = base + 0xF2BF3E8;
    r14 = static_cast<std::int32_t>(ld32(rbx + rcx * 4));
    r14 = r14 + rbx;
    switch (static_cast<std::uint32_t>(rcx)) {
    case 0: return ret(kC02ContA7B7);
    case 1: goto L_66594a5;
    case 2: goto L_6659576;
    default: goto L_6659585;
    }

    // 0x66594a5..0x66594b0 -- T2 case 1.
L_66594a5:
    rdi = ld64(rbp + 0x78);
    st64(rbp + 0x4A8, rdi);
    return ret(kC02ContA7B7);

    // 0x66594b5..0x66594e5 -- move [rbp+0x180] into the [rbp+0x428] block.
L_66594b5:
    rcx = ld64(rbp + 0x180);
    st64(rbp + 0x180, 0);
    xmm0 = load_xmm(rbp + 0x170);
    xmm1 = Xmm128{};
    store_xmm(rbp + 0x170, xmm1);
    store_xmm(rbp + 0x428, xmm0);
    st64(rbp + 0x438, rcx);
    goto L_66594e6;

    // 0x66594e6..0x66594eb -- store the low byte of rax.
L_66594e6:
    st8(rbp + 0x468, static_cast<std::uint8_t>(rax));
    goto L_66594ec;

    // 0x66594ec..0x6659544 -- record tail and switch on [rbp+0x518] (T3 head).
L_66594ec:
    st16(rbp + 0x470, static_cast<std::uint16_t>(r15));
    xmm0 = load_xmm(rbp + kC02Span4E0);
    xmm1 = load_xmm(rbp + 0x4F0);
    st64(rbp + 0x4E8, 0);
    store_xmm(rbp + 0x478, xmm0);
    xmm0 = Xmm128{};
    store_xmm(rbp + 0x4F0, xmm0);
    store_xmm(rbp + 0x488, xmm1);
    rax = ld64(rbp + 0x500);
    st64(rbp + 0x498, rax);
    st8(rbp + 0x4B0, 0xFF);
    rax = ld8(rbp + 0x518);
    if (rax > 3) return ret(kC02ContAF11);
    goto L_665954b;

    // 0x665954b..0x6659560 -- computed jump (table 0xF2BF438).
L_665954b:
    rcx = rbp + 0x4A0;
    rdx = base + 0xF2BF438;
    r8 = static_cast<std::int32_t>(ld32(rdx + rax * 4));
    r8 = r8 + rdx;
    switch (static_cast<std::uint32_t>(rax)) {
    case 0: return ret(kC02ContAF0B);
    case 1: goto L_6659563;
    case 2: goto L_66595e0;
    default: goto L_66595f2;
    }

    // 0x6659563..0x6659571 -- T3 case 1.
L_6659563:
    rcx = ld64(rbp + 0x508);
    st64(rbp + 0x4A0, rcx);
    return ret(kC02ContAF0B);

    // 0x6659576..0x6659580 -- T3 case 2.
L_6659576:
    rbx = rbp + 0x78;
    xmm0 = load_xmm(rbx);
    store_xmm(rdi, xmm0);
    return ret(kC02ContA7B7);

    // 0x6659585..0x66595a3 -- T2 case 3 / T3 case 3 fallthrough.
L_6659585:
    store_xmm(rdi, xmm0);
    rdi = ld64(rbp + 0x80);
    if (rdi == 0) return ret(kC02ContA7A3);
    lock_inc32(rdi + 8);
    rdi = ld64(rbp + 0x80);
    return ret(kC02ContA7A5);

    // 0x66595a8..0x66595b5 -- T1 case 2.
L_66595a8:
    rdx = rbp + 0x508;
    xmm0 = load_xmm(rdx);
    store_xmm(rcx, xmm0);
    return ret(kC02ContA8E5);

    // 0x66595ba..0x66595db -- T1 case 3.
L_66595ba:
    xmm0 = Xmm128{};
    store_xmm(rcx, xmm0);
    rcx = ld64(rbp + 0x510);
    if (rcx == 0) return ret(kC02ContA8CE);
    lock_inc32(rcx + 8);
    rcx = ld64(rbp + 0x510);
    return ret(kC02ContA8D0);

    // 0x66595e0..0x66595ed -- T3 case 2 (second copy).
L_66595e0:
    rdx = rbp + 0x508;
    xmm0 = load_xmm(rdx);
    store_xmm(rcx, xmm0);
    return ret(kC02ContAF0B);

    // 0x66595f2..0x6659610 -- T3 case 3.
L_66595f2:
    store_xmm(rcx, xmm0);
    rcx = ld64(rbp + 0x510);
    if (rcx == 0) return ret(kC02ContAEF4);
    lock_inc32(rcx + 8);
    rcx = ld64(rbp + 0x510);
    return ret(kC02ContAEF6);

    // 0x6659615..0x665969c -- shared-ref swap with release (second copy).
L_6659615:
    rax = ld64(r14);
    rax = ld64(rax + 0x18);
    r15 = ld64(rax);
    if (r15 == 0) return ret(kC02ContD11D);
    r15 = ld64(rsi);
    rax = ld64(rbp + 0x330);
    xmm0 = Xmm128{};
    store_xmm(rbp + kC02StrData, xmm0);
    rcx = ld64(rax + 8);
    if (rcx == 0) goto L_665a0ba;
    lock_inc32(rcx + 8);
    r14 = ld64(rbp + 0x348);
    xmm0 = load_xmm(rax);
    store_xmm(rbp + kC02StrData, xmm0);
    if (r14 != 0) release_ctrl(r14);
    goto L_665a0cf;

    // 0x66596a1..0x66596ab -- null ctrl path of the swap.
L_66596a1:
    rax = ld64(rax);
    st64(rbp + kC02StrData, rax);
    st64(rbp + 0x348, 0);
    goto L_66596b6;

    // 0x66596b6..0x6659725 -- resolve the block and release the old ref.
L_66596b6:
    rax = ld64(rbp + kC02StrData);
    rax = ld64(rax + 0x18);
    rax = ld64(rax);
    st64(rbp + 0x1E0, rax);
    r14 = rbp + 0x1E8;
    r8 = ld64(r15);
    rdx = ld64(rax + 0x170);
    rcx = r14;
    native::sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                        reinterpret_cast<void*>(r8));
    st64(rbp + 0x260, r15);
    r15 = ld64(rbp + 0x348);
    if (r15 != 0) release_ctrl(r15);
    goto L_6659726;

    // 0x6659726..0x6659737 -- flush the block; PBR path when [rsi+0x70]==2.
L_6659726:
    rcx = rbp + 0x1E0;
    rax = reinterpret_cast<std::uintptr_t>(native::sub_66a08b0(reinterpret_cast<void*>(rcx)));
    if (ld32(rsi + 0x70) != 2) goto L_66597dc;
    goto L_665973d;

    // 0x665973d..0x6659781 -- BBD7F70 then the fog-flag combination.
L_665973d:
    r9 = ld64(rdi);
    rcx = rbp + 0x50;
    r8 = rbp + 0x1E0;
    rdx = rsi;
    rax = reinterpret_cast<std::uintptr_t>(native::sub_bbd7f70(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)));
    r8 = ld64(rdi);
    rax = ld32(r8 + 0x1D0);
    r14 = 0;
    if (ld8(r8 + 0x1D4) != 0) r14 = rax;
    rax = ld8(rbp + 0xA8);
    rcx = rax;
    rcx = rcx ^ 1;
    {
        std::uint32_t dl = (r14 == 0) ? 1u : 0u;
        dl |= static_cast<std::uint8_t>(rcx);
        if (dl != 0) return ret(kC02ContCEC8);
    }
    goto L_6659787;

    // 0x6659787..0x66597d7 -- sub_6693320 and the [rdi+0x6C] size select.
L_6659787:
    xmm6 = Xmm128{};
    store_xmm(rbp + 0x30, xmm6);
    rcx = rbp + 0x30;
    rdx = rsi;
    r9 = static_cast<std::uint32_t>(r14);
    native::sub_6693320(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                        static_cast<std::uint32_t>(r9));
    store_xmm(rbp - 0x20, xmm6);
    store_xmm(rbp - 0x10, xmm6);
    rax = 0;
    if ((ld32(rdi + 0x6C) & 0xFFFFFFFDu) != 0) rax = 1;
    rax = rax << 9;
    rax = rax + 0x200;
    rcx = rdi + 8;
    store_xmm(rbp + 0x10, xmm6);
    rdx = ld64(rbp + 0x38);
    if (rdx == 0) return ret(kC02ContB736);
    lock_inc32(rdx + 8);
    rdx = ld64(rbp + 0x38);
    return ret(kC02ContB738);

    // 0x66597dc..0x6659821 -- legacy cubemap: BBD7C70 + 4DEDD00 on the vector.
L_66597dc:
    r15 = ld64(rdi);
    rax = ld64(r15 + 0x60);
    rax = rax - ld64(r15 + 0x58);
    rax = rax >> 2;
    rax = static_cast<std::uint32_t>(rax) * 0xAAAAAAABu;
    if (static_cast<std::uint32_t>(rax) == 0) goto L_6659824;
    rdx = 0x250;
    rdx = rdx + ld64(rbp + 0x1E0);
    rcx = rbp + kC02StrData;
    r8 = 0;
    native::sub_bbd7c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);
    rdx = rbp + kC02StrData;
    rcx = r15;
    native::sub_4dedd00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r15 = ld64(rdi);
    goto L_6659824;

    // 0x6659824..0x6659837 -- [r15+0x1D4] flag -> r13.
L_6659824:
    r13 = 0;
    if (ld8(r15 + 0x1D4) != 0) r13 = ld32(r15 + 0x1D0);
    goto L_6659838;

    // 0x6659838..0x6659857 -- TLS guard: SunMoonColor.
L_6659838:
    rax = ld32(base + kC02GuardSunMoonCol);
    rcx = tls_slot();
    if (static_cast<std::int32_t>(rax) > static_cast<std::int32_t>(ld32(rcx + 4)))
        return ret(kC02ContDC77);
    goto L_665985d;

    // 0x665985d..0x665987c -- TLS guard: SunMoonTexture.
L_665985d:
    rax = ld32(base + kC02GuardSunMoonTex);
    rcx = tls_slot();
    if (static_cast<std::int32_t>(rax) > static_cast<std::int32_t>(ld32(rcx + 4)))
        return ret(kC02ContDCE9);
    goto L_6659882;

    // 0x6659882..0x66598a1 -- TLS guard: SunMoonEmissiveMultiplier.
L_6659882:
    rax = ld32(base + kC02GuardSunMoonEmis);
    rcx = tls_slot();
    if (static_cast<std::int32_t>(rax) > static_cast<std::int32_t>(ld32(rcx + 4)))
        return ret(kC02ContDD5B);
    goto L_66598a7;

    // 0x66598a7..0x66598f7 -- SunMoonColor span lookup.
L_66598a7:
    store_xmm(rbp + kC02StrData, xmm6);
    st64(rbp + 0x50, 1);
    st64(rbp + 0x58, r12);
    rax = ld64(rbp + 0x218);
    r8 = ld16(rbp + 0x222);
    rdx = r8;
    rdx = rdx << 4;
    rcx = rax;
    if (static_cast<std::uint16_t>(r8) == 0) goto L_66598f9;
    r8 = ld64(base + kC02HashSunMoonCol);
    r9 = rdx;
    rcx = rax;
L_66598e4:
    r10 = ld64(rcx);
    if (ld64(r10 + 0x28) == r8) goto L_66598f9;
    rcx = rcx + 0x10;
    r9 = r9 + 0xFFFFFFFFFFFFFFF0ull;
    if (r9 != 0) goto L_66598e4;
    goto L_6659928;

    // 0x66598f9..0x6659927 -- SunMoonColor span index -> sub_5679DB0.
L_66598f9:
    rdx = rdx + rax;
    if (rcx >= rdx) goto L_6659928;
    rcx = static_cast<std::uint32_t>(rcx) - static_cast<std::uint32_t>(rax);
    rcx = static_cast<std::uint32_t>(rcx) >> 4;
    st16(rbp + kC02Span4E0, static_cast<std::uint16_t>(rcx));
    st8(rbp + kC02Span4E2, 1);
    rdx = rbp + kC02Span4E0;
    r8 = rbp + 0x50;
    rcx = r14;
    rax = reinterpret_cast<std::uintptr_t>(native::sub_5679db0(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)));
    goto L_6659928;

    // 0x6659928..0x6659971 -- SunMoonTexture span lookup (stride 0x30).
L_6659928:
    rax = ld64(rbp + 0x228);
    r8 = ld16(rbp + 0x232);
    rcx = r8;
    rcx = rcx << 4;
    rdx = rcx + rcx * 2;
    rcx = rax;
    if (static_cast<std::uint16_t>(r8) == 0) goto L_6659d74;
    r8 = ld64(base + kC02HashSunMoonTex);
    r9 = rdx;
    rcx = rax;
L_665995a:
    r10 = ld64(rcx);
    if (ld64(r10 + 0x28) == r8) goto L_6659d74;
    rcx = rcx + 0x30;
    r9 = r9 + 0xFFFFFFFFFFFFFFD0ull;
    if (r9 != 0) goto L_665995a;
    goto L_6659dba;

    // 0x6659976..0x66599a7 -- SunMoonTexture span index -> sub_5679DB0.
L_6659976:
    rdx = rdx + rax;
    if (rcx >= rdx) goto L_66599a8;
    rcx = static_cast<std::uint32_t>(rcx) - static_cast<std::uint32_t>(rax);
    rcx = static_cast<std::uint32_t>(rcx) >> 4;
    st16(rbp + 0x170, static_cast<std::uint16_t>(rcx));
    st8(rbp + 0x172, 1);
    rdx = rbp + 0x170;
    r8 = rbp + 0x1E0;
    rcx = rbx;
    rax = reinterpret_cast<std::uintptr_t>(native::sub_5679db0(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)));
    goto L_66599a8;

    // 0x66599a8..0x66599ab -- [rdi+0x3E] flag.
L_66599a8:
    rax = ld8(rdi + 0x3E);
    goto L_66599ac;

    // 0x66599ac..0x66599b8 -- [rdi+0x3F]==1 selects the PBR block.
L_66599ac:
    if (rax == 0) goto L_6659b9b;
    if (ld8(rdi + 0x3F) != 1) goto L_6659edd;
    goto L_66599be;

    // 0x66599be..0x66599ff -- copy the 0x40-byte block from [rdi+0x18].
L_66599be:
    rax = ld64(rdi + 0x18);
    xmm6 = load_xmm(rax);
    store_xmm(rbp + 0x1E0, xmm6);
    xmm7 = load_xmm(rax + 0x10);
    store_xmm(rbp + 0x1F0, xmm7);
    xmm8 = load_xmm(rax + 0x20);
    store_xmm(rbp + 0x200, xmm8);
    xmm9 = load_xmm(rax + 0x30);
    store_xmm(rbp + 0x210, xmm9);
    st8(rbp + 0x220, 0);
    if (ld8(rbp + 0x538) == 0) return ret(kC02ContDEAA);
    goto L_6659a05;

    // 0x6659a05..0x6659ab3 -- build the record with the [rdi+0x3C] word.
L_6659a05:
    rdi = ld16(rdi + 0x3C);
    st32(rbp + 0x344, 3);
    st8(rbp + 0x348, 7);
    st32(rbp + 0x34C, 1);
    st16(rbp + 0x350, 1);
    st8(rbp + 0x352, 2);
    st32(rbp + 0x354, 0);
    st8(rbp + 0x358, 0);
    xmm10 = Xmm128{};
    store_xmm(rbp + 0x35C, xmm10);
    store_xmm(rbp + 0x368, xmm10);
    st8(rbp + 0x378, 8);
    st64(rbp + 0x37C, 0);
    st32(rbp + 0x384, 0);
    st8(rbp + 0x388, 8);
    st64(rbp + 0x38C, 0);
    st64(rbp + 0x392, 0);
    st8(rbp + 0x39A, 0xFF);
    rax = ld64(rbp + 0x50);
    st64(rbp + 0x3A0, rax);
    rcx = rbp + 0x3A8;
    rdx = rbx;
    native::sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx));
    goto L_6659ab4;

    // 0x6659ab4..0x6659b6b -- record tail and switch on [rbp+0x518] (T4 head).
L_6659ab4:
    rax = rbp + 0x344;
    r10 = rbp + 0x3A0;
    rcx = ld64(rbp + 0xD0);
    st64(rbp + 0x420, rcx);
    st64(rbp + 0xD0, 0);
    r9 = rbp + 0x428;
    store_xmm(rbp + 0x428, xmm6);
    store_xmm(rbp + 0x438, xmm7);
    store_xmm(rbp + 0x448, xmm8);
    store_xmm(rbp + 0x458, xmm9);
    st8(rbp + 0x468, 0);
    r8 = rbp + 0x470;
    st16(rbp + 0x470, static_cast<std::uint16_t>(rdi));
    rdx = rbp + 0x478;
    xmm0 = load_xmm(rbp + kC02Span4E0);
    xmm1 = load_xmm(rbp + 0x4F0);
    st64(rbp + 0x4E8, 0);
    store_xmm(rbp + 0x478, xmm0);
    store_xmm(rbp + 0x4F0, xmm10);
    store_xmm(rbp + 0x488, xmm1);
    rcx = ld64(rbp + 0x500);
    st64(rbp + 0x498, rcx);
    st8(rbp + 0x4B0, 0xFF);
    rcx = ld8(rbp + 0x518);
    if (rcx > 3) return ret(kC02ContCF8B);
    goto L_6659b71;

    // 0x6659b71..0x6659b86 -- computed jump (table 0xF2BF428).
L_6659b71:
    r11 = rbp + 0x4A0;
    rdi = base + 0xF2BF428;
    rbx = static_cast<std::int32_t>(ld32(rdi + rcx * 4));
    rbx = rbx + rdi;
    switch (static_cast<std::uint32_t>(rcx)) {
    case 0: return ret(kC02ContCF85);
    case 1: goto L_6659b88;
    case 2: return ret(kC02ContBAA6);
    default: return ret(kC02ContBACC);
    }

    // 0x6659b88..0x6659b96 -- T4 case 1.
L_6659b88:
    r11 = ld64(rbp + 0x508);
    st64(rbp + 0x4A0, r11);
    return ret(kC02ContCF85);

    // 0x6659b9b..0x6659be6 -- non-PBR block: double + float from [rdi+0x30].
L_6659b9b:
    xmm0 = Xmm128{};
    xmm0.u64[0] = ld64(rdi + 0x30);
    xmm1 = Xmm128{};
    xmm1.u32[0] = ld32(rdi + 0x38);
    rax = ld64(rdi + 0x18);
    xmm6 = load_xmm(rax);
    store_xmm(rbp + 0x170, xmm6);
    xmm7 = load_xmm(rax + 0x10);
    store_xmm(rbp + 0x180, xmm7);
    xmm8 = load_xmm(rax + 0x20);
    store_xmm(rbp + 0x190, xmm8);
    xmm9 = load_xmm(rax + 0x30);
    store_xmm(rbp + 0x1A0, xmm9);
    st8(rbp + 0x1B0, 0);
    if (ld8(rbp + 0x538) == 0) return ret(kC02ContDE4A);
    goto L_6659bec;

    // 0x6659bec..0x6659cad -- record with movlps/movss from xmm0/xmm1.
L_6659bec:
    r14 = ld16(rdi + 0x3C);
    st32(rbp + 0x344, 3);
    st8(rbp + 0x348, 7);
    st32(rbp + 0x34C, 1);
    st16(rbp + 0x350, 1);
    st8(rbp + 0x352, 2);
    st32(rbp + 0x354, 0);
    st8(rbp + 0x358, 0);
    xmm10 = Xmm128{};
    store_xmm(rbp + 0x35C, xmm10);
    store_xmm(rbp + 0x368, xmm10);
    st8(rbp + 0x378, 8);
    st64(rbp + 0x37C, 0);
    st32(rbp + 0x384, 0);
    st8(rbp + 0x388, 8);
    st64(rbp + 0x38C, 0);
    st64(rbp + 0x392, 0);
    st8(rbp + 0x39A, 0xFF);
    st64(rbp + 0x3A0, xmm0.u64[0]);
    st32(rbp + 0x3A8, xmm1.u32[0]);
    rax = ld64(rbp + 0x50);
    st64(rbp + 0x3B0, rax);
    rdi = rbp + 0x3B8;
    rcx = rdi;
    rdx = rbx;
    native::sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx));
    goto L_6659cae;

    // 0x6659cae..0x6659d43 -- record tail and switch on [rbp+0x518] (T5 head).
L_6659cae:
    rax = ld64(rbp + 0xD0);
    st64(rbp + 0x430, rax);
    st64(rbp + 0xD0, 0);
    store_xmm(rbp + 0x438, xmm6);
    store_xmm(rbp + 0x448, xmm7);
    store_xmm(rbp + 0x458, xmm8);
    store_xmm(rbp + 0x468, xmm9);
    st8(rbp + 0x478, 0);
    st16(rbp + 0x480, static_cast<std::uint16_t>(r14));
    xmm0 = load_xmm(rbp + kC02Span4E0);
    xmm1 = load_xmm(rbp + 0x4F0);
    st64(rbp + 0x4E8, 0);
    store_xmm(rbp + 0x488, xmm0);
    store_xmm(rbp + 0x4F0, xmm10);
    store_xmm(rbp + 0x498, xmm1);
    rax = ld64(rbp + 0x500);
    st64(rbp + 0x4A8, rax);
    st8(rbp + 0x4C0, 0xFF);
    rax = ld8(rbp + 0x518);
    if (rax > 3) return ret(kC02ContBB39);
    goto L_6659d49;

    // 0x6659d49..0x6659d5e -- computed jump (table 0xF2BF408).
L_6659d49:
    rcx = rbp + 0x4B0;
    rdx = base + 0xF2BF408;
    r8 = static_cast<std::int32_t>(ld32(rdx + rax * 4));
    r8 = r8 + rdx;
    switch (static_cast<std::uint32_t>(rax)) {
    case 0: return ret(kC02ContBB33);
    case 1: goto L_6659d61;
    case 2: return ret(kC02ContB6CC);
    default: return ret(kC02ContB6DE);
    }

    // 0x6659d61..0x6659d6f -- T5 case 1.
L_6659d61:
    rcx = ld64(rbp + 0x508);
    st64(rbp + 0x4B0, rcx);
    return ret(kC02ContBB33);

    // 0x6659d74..0x6659db9 -- BCABA00 with the 0xFFFFAAAB index.
L_6659d74:
    rdx = rdx + rax;
    if (rcx >= rdx) goto L_6659dba;
    r8 = rdi + 8;
    rcx = static_cast<std::uint32_t>(rcx) - static_cast<std::uint32_t>(rax);
    rcx = static_cast<std::uint32_t>(rcx) >> 4;
    rax = static_cast<std::uint32_t>(rcx) * 0xFFFFAAABu;
    st16(rbp + 0x50, static_cast<std::uint16_t>(rax));
    st8(rbp + 0x52, 1);
    st8(rbp + 0x34C, 0);
    st32(rbp + kC02Home20, 0);
    rcx = rbp + 0x1E0;
    rdx = rbp + 0x50;
    r9 = rbp + kC02StrData;
    rax = native::sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                              reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto L_6659dba;

    // 0x6659dba..0x6659e28 -- SunMoonEmissiveMultiplier span lookup.
L_6659dba:
    xmm0 = Xmm128{};
    xmm0.f[0] = ldf32(rdi + 0x80);
    stf32(rbp + kC02StrData, xmm0.f[0]);
    st64(rbp + 0x344, 0);
    st32(rbp + 0x34C, 0);
    st64(rbp + 0x50, 1);
    st64(rbp + 0x58, r12);
    rax = ld64(rbp + 0x218);
    r8 = ld16(rbp + 0x222);
    rdx = r8;
    rdx = rdx << 4;
    rcx = rax;
    if (static_cast<std::uint16_t>(r8) == 0) goto L_6659e2a;
    r8 = ld64(base + kC02HashSunMoonEmis);
    r9 = rdx;
    rcx = rax;
L_6659e15:
    r10 = ld64(rcx);
    if (ld64(r10 + 0x28) == r8) goto L_6659e2a;
    rcx = rcx + 0x10;
    r9 = r9 + 0xFFFFFFFFFFFFFFF0ull;
    if (r9 != 0) goto L_6659e15;
    goto L_6659e59;

    // 0x6659e2a..0x6659e58 -- span index -> sub_5679DB0.
L_6659e2a:
    rdx = rdx + rax;
    if (rcx >= rdx) goto L_6659e59;
    rcx = static_cast<std::uint32_t>(rcx) - static_cast<std::uint32_t>(rax);
    rcx = static_cast<std::uint32_t>(rcx) >> 4;
    st16(rbp + kC02Span4E0, static_cast<std::uint16_t>(rcx));
    st8(rbp + kC02Span4E2, 1);
    rdx = rbp + kC02Span4E0;
    r8 = rbp + 0x50;
    rcx = r14;
    rax = reinterpret_cast<std::uintptr_t>(native::sub_5679db0(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)));
    goto L_6659e59;

    // 0x6659e59..0x6659ed8 -- SunMoon record head and the 0x1B0/0x1B8 refs.
L_6659e59:
    xmm6 = Xmm128{};
    xmm6.u64[0] = ld64(rdi + 0x58);
    xmm0 = load_xmm(rdi + 0x28);
    store_xmm(rbp + kC02Span4E0, xmm0);
    xmm0 = load_xmm(rdi + 0x38);
    store_xmm(rbp + 0x4F0, xmm0);
    xmm0 = load_xmm(rdi + 0x48);
    store_xmm(rbp + 0x500, xmm0);
    st64(rbp + 0x510, xmm6.u64[0]);
    xmm7 = Xmm128{};
    xmm7.u64[0] = ld64(rdi + 0x60);
    st64(rbp + 0x518, xmm7.u64[0]);
    st8(rbp + 0x520, 0);
    r15 = ld16(rdi + 0x68);
    rax = ld64(rdi);
    xmm0 = Xmm128{};
    store_xmm(rbp + 0x170, xmm0);
    rcx = ld64(rax + 0x1B0);
    if (rcx == 0) goto L_6659ebd;
    rcx = ld16(rcx + 0x10);
L_6659ebd:
    rcx = ld64(rax + 0x1B8);
    if (rcx == 0) goto L_665a5db;
    lock_inc32(rcx + 8);
    rcx = ld64(rax + 0x1B8);
    goto L_665a5dd;

    // 0x6659edd..0x6659f1e -- second PBR block copy from [rdi+0x18].
L_6659edd:
    rax = ld64(rdi + 0x18);
    xmm6 = load_xmm(rax);
    store_xmm(rbp + 0x1E0, xmm6);
    xmm7 = load_xmm(rax + 0x10);
    store_xmm(rbp + 0x1F0, xmm7);
    xmm8 = load_xmm(rax + 0x20);
    store_xmm(rbp + 0x200, xmm8);
    xmm9 = load_xmm(rax + 0x30);
    store_xmm(rbp + 0x210, xmm9);
    st8(rbp + 0x220, 0);
    if (ld8(rbp + 0x538) == 0) return ret(kC02ContDEB0);
    goto L_6659f24;

    // 0x6659f24..0x6659fd2 -- third record build with the [rdi+0x3C] word.
L_6659f24:
    rdi = ld16(rdi + 0x3C);
    st32(rbp + 0x344, 3);
    st8(rbp + 0x348, 7);
    st32(rbp + 0x34C, 1);
    st16(rbp + 0x350, 1);
    st8(rbp + 0x352, 2);
    st32(rbp + 0x354, 0);
    st8(rbp + 0x358, 0);
    xmm10 = Xmm128{};
    store_xmm(rbp + 0x35C, xmm10);
    store_xmm(rbp + 0x368, xmm10);
    st8(rbp + 0x378, 8);
    st64(rbp + 0x37C, 0);
    st32(rbp + 0x384, 0);
    st8(rbp + 0x388, 8);
    st64(rbp + 0x38C, 0);
    st64(rbp + 0x392, 0);
    st8(rbp + 0x39A, 0xFF);
    rax = ld64(rbp + 0x50);
    st64(rbp + 0x3A0, rax);
    rcx = rbp + 0x3A8;
    rdx = rbx;
    native::sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx));
    goto L_6659fd3;

    // 0x6659fd3..0x665a08a -- record tail and switch on [rbp+0x518] (T8 head).
L_6659fd3:
    rax = rbp + 0x344;
    r10 = rbp + 0x3A0;
    rcx = ld64(rbp + 0xD0);
    st64(rbp + 0x420, rcx);
    st64(rbp + 0xD0, 0);
    r9 = rbp + 0x428;
    store_xmm(rbp + 0x428, xmm6);
    store_xmm(rbp + 0x438, xmm7);
    store_xmm(rbp + 0x448, xmm8);
    store_xmm(rbp + 0x458, xmm9);
    st8(rbp + 0x468, 0);
    r8 = rbp + 0x470;
    st16(rbp + 0x470, static_cast<std::uint16_t>(rdi));
    rdx = rbp + 0x478;
    xmm0 = load_xmm(rbp + kC02Span4E0);
    xmm1 = load_xmm(rbp + 0x4F0);
    st64(rbp + 0x4E8, 0);
    store_xmm(rbp + 0x478, xmm0);
    store_xmm(rbp + 0x4F0, xmm10);
    store_xmm(rbp + 0x488, xmm1);
    rcx = ld64(rbp + 0x500);
    st64(rbp + 0x498, rcx);
    st8(rbp + 0x4B0, 0xFF);
    rcx = ld8(rbp + 0x518);
    if (rcx > 3) return ret(kC02ContCFEC);
    goto L_665a090;

    // 0x665a090..0x665a0a5 -- computed jump (table 0xF2BF418).
L_665a090:
    r11 = rbp + 0x4A0;
    rdi = base + 0xF2BF418;
    rbx = static_cast<std::int32_t>(ld32(rdi + rcx * 4));
    rbx = rbx + rdi;
    switch (static_cast<std::uint32_t>(rcx)) {
    case 0: return ret(kC02ContCFE6);
    case 1: goto L_665a0a7;
    case 2: return ret(kC02ContBAB9);
    default: return ret(kC02ContBAF4);
    }

    // 0x665a0a7..0x665a0b5 -- T8 case 1.
L_665a0a7:
    r11 = ld64(rbp + 0x508);
    st64(rbp + 0x4A0, r11);
    return ret(kC02ContCFE6);

    // 0x665a0ba..0x665a0c4 -- null ctrl path of the second swap.
L_665a0ba:
    rax = ld64(rax);
    st64(rbp + kC02StrData, rax);
    st64(rbp + 0x348, 0);
    goto L_665a0cf;

    // 0x665a0cf..0x665a138 -- resolve the block and release the old ref.
L_665a0cf:
    rax = ld64(rbp + kC02StrData);
    rax = ld64(rax + 0x18);
    rax = ld64(rax);
    st64(rbp + 0x50, rax);
    r14 = rbp + 0x58;
    r8 = ld64(r15);
    rdx = ld64(rax + 0x170);
    rcx = r14;
    native::sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                        reinterpret_cast<void*>(r8));
    st64(rbp + 0xD0, r15);
    r15 = ld64(rbp + 0x348);
    if (r15 != 0) release_ctrl(r15);
    goto L_665a138;

    // 0x665a138..0x665a179 -- star-material span lookup (stride 0x30).
L_665a138:
    rax = ld64(rbp + 0x98);
    r8 = ld16(rbp + 0xA2);
    rcx = r8;
    rcx = rcx << 4;
    rdx = rcx + rcx * 2;
    rcx = rax;
    if (static_cast<std::uint16_t>(r8) == 0) goto L_665a17b;
    r8 = ld64(base + kC02StarMaterial);
    r9 = rdx;
    rcx = rax;
L_665a166:
    r10 = ld64(rcx);
    if (ld64(r10 + 0x28) == r8) goto L_665a17b;
    rcx = rcx + 0x30;
    r9 = r9 + 0xFFFFFFFFFFFFFFD0ull;
    if (r9 != 0) goto L_665a166;
    goto L_665a1e0;

    // 0x665a17b..0x665a1df -- BCABA00 with the 0xFFFFAAAB index.
L_665a17b:
    rdx = rdx + rax;
    if (rcx >= rdx) goto L_665a1e0;
    rcx = static_cast<std::uint32_t>(rcx) - static_cast<std::uint32_t>(rax);
    rcx = static_cast<std::uint32_t>(rcx) >> 4;
    rax = static_cast<std::uint32_t>(rcx) * 0xFFFFAAABu;
    st16(rbp + 0x1E0, static_cast<std::uint16_t>(rax));
    st8(rbp + 0x1E2, 1);
    st16(rbp + kC02StrData, 5);
    st32(rbp + 0x344, 0);
    st8(rbp + 0x348, 0);
    st8(rbp + 0x34C, 1);
    st32(rbp + kC02Home20, 0);
    rcx = rbp + 0x50;
    rdx = rbp + 0x1E0;
    r9 = rbp + kC02StrData;
    r8 = rdi;
    rax = native::sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                              reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto L_665a1e0;

    // 0x665a1e0..0x665a1ff -- TLS guard: CubemapRotation second static.
L_665a1e0:
    rax = ld32(base + kC02GuardCubeRot2);
    rcx = tls_slot();
    if (static_cast<std::int32_t>(rax) > static_cast<std::int32_t>(ld32(rcx + 4)))
        return ret(kC02ContDC05);
    goto L_665a205;

    // 0x665a205..0x665a224 -- sub_56D55E0 and the [rdi+0x52] selector.
L_665a205:
    r9 = rdi + 0x10;
    r8 = base + kC02HashCubeRot2;
    rdx = rbp + kC02StrData;
    rcx = r14;
    native::sub_56d55e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    if (ld8(rdi + 0x52) != 1) goto L_665a411;
    goto L_665a22a;

    // 0x665a22a..0x665a27e -- copy the 0x40-byte block from [rdi+0x10].
L_665a22a:
    xmm6 = load_xmm(rdi + 0x10);
    store_xmm(rbp + kC02Span4E0, xmm6);
    xmm7 = load_xmm(rdi + 0x20);
    store_xmm(rbp + 0x4F0, xmm7);
    xmm8 = load_xmm(rdi + 0x30);
    store_xmm(rbp + 0x500, xmm8);
    xmm9 = load_xmm(rdi + 0x40);
    store_xmm(rbp + 0x510, xmm9);
    st8(rbp + 0x520, 0);
    rdi = ld16(rdi + 0x50);
    rbx = rbx + 0x358;
    rdx = ld64(rsi);
    rcx = rbp + 0x1E0;
    r8 = rbx;
    rax = reinterpret_cast<std::uintptr_t>(native::sub_66a6190(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)));
    goto L_665a27f;

    // 0x665a27f..0x665a329 -- record build (mode 2) and sub_E869FF0.
L_665a27f:
    st32(rbp + 0x344, 0);
    st8(rbp + 0x348, 7);
    st32(rbp + 0x34C, 2);
    st16(rbp + 0x350, 1);
    st8(rbp + 0x352, 2);
    st32(rbp + 0x354, 0);
    st8(rbp + 0x358, 0);
    xmm10 = Xmm128{};
    store_xmm(rbp + 0x35C, xmm10);
    store_xmm(rbp + 0x368, xmm10);
    st8(rbp + 0x378, 8);
    st64(rbp + 0x37C, 0);
    st32(rbp + 0x384, 0);
    st8(rbp + 0x388, 8);
    st64(rbp + 0x38C, 0);
    st64(rbp + 0x392, 0);
    st8(rbp + 0x39A, 0xFF);
    rax = ld64(rbp + 0x50);
    st64(rbp + 0x3A0, rax);
    rcx = rbp + 0x3A8;
    rdx = r14;
    native::sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx));
    goto L_665a32a;

    // 0x665a32a..0x665a3e1 -- record tail and switch on [rbp+0x218] (T6 head).
L_665a32a:
    rax = rbp + 0x344;
    r10 = rbp + 0x3A0;
    rcx = ld64(rbp + 0xD0);
    st64(rbp + 0x420, rcx);
    st64(rbp + 0xD0, 0);
    r9 = rbp + 0x428;
    store_xmm(rbp + 0x428, xmm6);
    store_xmm(rbp + 0x438, xmm7);
    store_xmm(rbp + 0x448, xmm8);
    store_xmm(rbp + 0x458, xmm9);
    st8(rbp + 0x468, 0);
    r8 = rbp + 0x470;
    st16(rbp + 0x470, static_cast<std::uint16_t>(rdi));
    rdx = rbp + 0x478;
    xmm0 = load_xmm(rbp + 0x1E0);
    xmm1 = load_xmm(rbp + 0x1F0);
    st64(rbp + 0x1E8, 0);
    store_xmm(rbp + 0x478, xmm0);
    store_xmm(rbp + 0x1F0, xmm10);
    store_xmm(rbp + 0x488, xmm1);
    rcx = ld64(rbp + 0x200);
    st64(rbp + 0x498, rcx);
    st8(rbp + 0x4B0, 0xFF);
    rcx = ld8(rbp + 0x218);
    if (rcx > 3) return ret(kC02ContC26F);
    goto L_665a3e7;

    // 0x665a3e7..0x665a3fc -- computed jump (table 0xF2BF458).
L_665a3e7:
    r11 = rbp + 0x4A0;
    rdi = base + 0xF2BF458;
    rbx = static_cast<std::int32_t>(ld32(rdi + rcx * 4));
    rbx = rbx + rdi;
    switch (static_cast<std::uint32_t>(rcx)) {
    case 0: return ret(kC02ContC269);
    case 1: goto L_665a3fe;
    case 2: return ret(kC02ContB9FE);
    default: return ret(kC02ContBA23);
    }

    // 0x665a3fe..0x665a40c -- T6 case 1.
L_665a3fe:
    r11 = ld64(rbp + 0x208);
    st64(rbp + 0x4A0, r11);
    return ret(kC02ContC269);

    // 0x665a411..0x665a466 -- non-PBR block copy from [rdi+0x10].
L_665a411:
    xmm6 = load_xmm(rdi + 0x10);
    store_xmm(rbp + 0x170, xmm6);
    xmm7 = load_xmm(rdi + 0x20);
    store_xmm(rbp + 0x180, xmm7);
    xmm8 = load_xmm(rdi + 0x30);
    store_xmm(rbp + 0x190, xmm8);
    xmm9 = load_xmm(rdi + 0x40);
    store_xmm(rbp + 0x1A0, xmm9);
    st8(rbp + 0x1B0, 0);
    r15 = ld16(rdi + 0x50);
    rbx = rbx + 0x358;
    rdx = ld64(rsi);
    rcx = rbp + kC02Span4E0;
    r8 = rbx;
    rax = reinterpret_cast<std::uintptr_t>(native::sub_66a6190(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)));
    goto L_665a467;

    // 0x665a467..0x665a514 -- record build (mode 2) and sub_E869FF0.
L_665a467:
    st32(rbp + 0x344, 0);
    st8(rbp + 0x348, 7);
    st32(rbp + 0x34C, 2);
    st16(rbp + 0x350, 1);
    st8(rbp + 0x352, 2);
    st32(rbp + 0x354, 0);
    st8(rbp + 0x358, 0);
    xmm10 = Xmm128{};
    store_xmm(rbp + 0x35C, xmm10);
    store_xmm(rbp + 0x368, xmm10);
    st8(rbp + 0x378, 8);
    st64(rbp + 0x37C, 0);
    st32(rbp + 0x384, 0);
    st8(rbp + 0x388, 8);
    st64(rbp + 0x38C, 0);
    st64(rbp + 0x392, 0);
    st8(rbp + 0x39A, 0xFF);
    rax = ld64(rbp + 0x50);
    st64(rbp + 0x3A0, rax);
    rdi = rbp + 0x3A8;
    rcx = rdi;
    rdx = r14;
    native::sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx));
    goto L_665a515;

    // 0x665a515..0x665a5aa -- record tail and switch on [rbp+0x518] (T7 head).
L_665a515:
    rax = ld64(rbp + 0xD0);
    st64(rbp + 0x420, rax);
    st64(rbp + 0xD0, 0);
    store_xmm(rbp + 0x428, xmm6);
    store_xmm(rbp + 0x438, xmm7);
    store_xmm(rbp + 0x448, xmm8);
    store_xmm(rbp + 0x458, xmm9);
    st8(rbp + 0x468, 0);
    st16(rbp + 0x470, static_cast<std::uint16_t>(r15));
    xmm0 = load_xmm(rbp + kC02Span4E0);
    xmm1 = load_xmm(rbp + 0x4F0);
    st64(rbp + 0x4E8, 0);
    store_xmm(rbp + 0x478, xmm0);
    store_xmm(rbp + 0x4F0, xmm10);
    store_xmm(rbp + 0x488, xmm1);
    rax = ld64(rbp + 0x500);
    st64(rbp + 0x498, rax);
    st8(rbp + 0x4B0, 0xFF);
    rax = ld8(rbp + 0x518);
    if (rax > 3) return ret(kC02ContC390);
    goto L_665a5b0;

    // 0x665a5b0..0x665a5c5 -- computed jump (table 0xF2BF448).
L_665a5b0:
    rcx = rbp + 0x4A0;
    rdx = base + 0xF2BF448;
    r8 = static_cast<std::int32_t>(ld32(rdx + rax * 4));
    r8 = r8 + rdx;
    switch (static_cast<std::uint32_t>(rax)) {
    case 0: return ret(kC02ContC38A);
    case 1: goto L_665a5c8;
    case 2: return ret(kC02ContBA11);
    default: return ret(kC02ContBA4B);
    }

    // 0x665a5c8..0x665a5d6 -- T7 case 1.
L_665a5c8:
    rcx = ld64(rbp + 0x508);
    st64(rbp + 0x4A0, rcx);
    return ret(kC02ContC38A);

    // 0x665a5db..0x665a5dc -- null [rax+0x1B0] path.
L_665a5db:
    rcx = 0;
    goto L_665a5dd;

    // 0x665a5dd..0x665a629 -- release the old [rbp+0x178] ref.
L_665a5dd:
    rax = ld64(rax + 0x1B0);
    st64(rbp + 0x170, rax);
    rdi = ld64(rbp + 0x178);
    st64(rbp + 0x178, rcx);
    if (rdi != 0) release_ctrl(rdi);
    goto L_665a629;

    // 0x665a629..0x665a658 -- sub_66A0F60 with the r13d stack slot.
L_665a629:
    r8 = ld64(rbx + 0x3B8);
    rdx = ld64(rsi);
    st32(rbp + kC02Home20, static_cast<std::uint32_t>(r13));
    st32(rbp + kC02Home30, 0);
    st32(rbp + kC02Home28, 0);
    rcx = rbp + 0x50;
    r9 = rbp + 0x170;
    rax = reinterpret_cast<std::uintptr_t>(native::sub_66a0f60(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9), static_cast<std::uint32_t>(r13), 0, 0));
    goto L_665a659;

    // 0x665a659..0x665a712 -- record build (mode 7) with movlps/movss.
L_665a659:
    st32(rbp + 0x344, 7);
    st8(rbp + 0x348, 7);
    st32(rbp + 0x34C, 1);
    st16(rbp + 0x350, 1);
    st8(rbp + 0x352, 2);
    st32(rbp + 0x354, 0);
    st8(rbp + 0x358, 0);
    xmm0 = Xmm128{};
    store_xmm(rbp + 0x35C, xmm0);
    store_xmm(rbp + 0x368, xmm0);
    st8(rbp + 0x378, 8);
    st64(rbp + 0x37C, 0);
    st32(rbp + 0x384, 0);
    st8(rbp + 0x388, 8);
    st64(rbp + 0x38C, 0);
    st64(rbp + 0x392, 0);
    st8(rbp + 0x39A, 0xFF);
    st64(rbp + 0x39C, xmm6.u64[0]);
    st32(rbp + 0x3A4, xmm7.u32[0]);
    rax = ld64(rbp + 0x1E0);
    st64(rbp + 0x3A8, rax);
    rcx = rbp + 0x3B0;
    rdx = r14;
    native::sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx));
    goto L_665a713;

    // 0x665a713..0x665a744 -- [rbp+0x520] selector (0 / 1 / 2 / other).
L_665a713:
    rax = ld64(rbp + 0x260);
    st64(rbp + 0x428, rax);
    st64(rbp + 0x260, 0);
    st8(rbp + 0x470, 0xFF);
    rax = ld8(rbp + 0x520);
    rcx = rax;
    if (static_cast<std::uint32_t>(rcx) > 1) goto L_665a787;
    if (rcx != 0) return ret(kC02ContB5F3);
    goto L_665a74a;

    // 0x665a74a..0x665a782 -- selector 0: copy four 16-byte blocks.
L_665a74a:
    xmm0 = load_xmm(rbp + kC02Span4E0);
    xmm1 = load_xmm(rbp + 0x4F0);
    xmm2 = load_xmm(rbp + 0x500);
    xmm3 = load_xmm(rbp + 0x510);
    store_xmm(rbp + 0x430, xmm0);
    store_xmm(rbp + 0x440, xmm1);
    store_xmm(rbp + 0x450, xmm2);
    store_xmm(rbp + 0x460, xmm3);
    return ret(kC02ContB624);

    // 0x665a787..0x665a79e -- selector 2: copy the first qword.
L_665a787:
    if (static_cast<std::uint32_t>(rcx) != 2) return ret(kC02ContB62A);
    rcx = ld64(rbp + kC02Span4E0);
    st64(rbp + 0x430, rcx);
    return ret(kC02ContB624);

    // 0x665a7a3..0x665a7b6 -- zero the [rbp+0x4A8]/[rbp+0x4B0] pair.
L_665a7a3:
    rdi = 0;
    rbx = ld64(rbp + 0x78);
    st64(rbp + 0x4A8, rbx);
    st64(rbp + 0x4B0, rdi);
    goto L_665a7b7;

    // 0x665a7b7..0x665a7bc -- store the low byte of rcx.
L_665a7b7:
    st8(rbp + 0x4B8, static_cast<std::uint8_t>(rcx));
    goto L_665a7bd;

    // 0x665a7bd..0x665a7f6 -- sub_67EA0D0 with three stack home slots.
L_665a7bd:
    rcx = ld64(rbp + 0xA0);
    st64(rbp + 0x4D0, rcx);
    xmm0 = load_xmm(rbp + 0x90);
    store_xmm(rbp + 0x4C0, xmm0);
    rcx = 0x9D0;
    rcx = rcx + ld64(rsi + 0x10);
    st64(rbp + kC02Home30, rax);
    st64(rbp + kC02Home28, r10);
    st64(rbp + kC02Home20, r11);
    native::sub_67ea0d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                        reinterpret_cast<void*>(r11), reinterpret_cast<void*>(r10),
                        reinterpret_cast<void*>(rax));
    goto L_665a7f7;

    // 0x665a7f7..0x665a80a -- sub_673CB40 and the [rbp+0x88]==3 check.
L_665a7f7:
    rcx = rbp + kC02StrData;
    native::sub_673cb40(reinterpret_cast<void*>(rcx));
    if (ld8(rbp + 0x88) != 3) goto L_665a843;
    goto L_665a80c;

    // 0x665a80c..0x665a83d -- release the [rbp+0x80] ref.
L_665a80c:
    rsi = ld64(rbp + 0x80);
    if (rsi != 0) release_ctrl(rsi);
    goto L_665a843;

    // 0x665a843..0x665a8a3 -- walk the [rbp+0x58] array, releasing type-2 refs.
L_665a843:
    rdi = ld64(rbp + 0x58);
    if (rdi == 0) goto L_665a8a5;
    rbx = ld64(rbp + 0x60);
    goto L_665a864;
L_665a860:
    rdi = rdi + 0x28;
L_665a864:
    if (rdi == rbx) goto L_665a8a5;
    if (ld8(rdi + 0x18) != 2) goto L_665a860;
    rsi = ld64(rdi + 8);
    if (rsi == 0) goto L_665a860;
    release_ctrl(rsi);
    goto L_665a860;

    // 0x665a8a5..0x665a8ac -- [rbp+0x520]==1 falls through into chunk c03.
L_665a8a5:
    if (ld8(rbp + 0x520) != 1) return ret(kC02ContAEE8);
    return ret(kC02ContNextChunk);
}

LIFT_FN(sub_66560f0_c02, "Sky group visitor chunk c02", 0x66560f0,
        sub_66560f0_chunk_c02, nullptr);

} // namespace framebuilder
} // namespace native