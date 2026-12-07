// LIFT 0xe82e230 size 0x4d91 1.26.62.01 Chunk_e82e230_c02
// CHUNK 0xe831230..0xe832a30

#include "Chunk_e82e230_c02.h"

#include <cstring>
#include <intrin.h>

#include "client/features/render/native/Lift.h"

namespace native {

// ---- Callees (direct calls in this chunk) -------------------------------------------------
// All targets are either in the function's callee set (native symbols) or boundary/import
// functions recorded in docs/data/native_boundary.tsv.  Forward declarations carry the
// register-level ABI observed at the call sites.
bool  sub_ebd1560(std::uint64_t rcx);
void  sub_eec5a10(void* rcx);
int   sub_ebce5e0(void* rcx, int edx);
void  sub_ebce650(void* rcx, int edx, void* r8, int r9d);
void  sub_e935700(void* rcx, std::uint64_t rdx);
int   sub_eec59f0(void* rcx);
void  sub_e81af20(void* rcx, void* rdx);
bool  sub_38a1520(void* rcx);
void* sub_e81ac80(void* rcx);
void* sub_e833210(void* rcx, void* rdx, void* r8);
std::uint64_t sub_ebdb740();
void  sub_e81d850(void* rcx, void* rdx);
std::uint64_t sub_ebdb760();
void  sub_ebce390(void* rcx, void* rdx, int r8d);
void  sub_ebce430(void* rcx, int edx, int r8d);
void  sub_ebcf580(void* rcx, int edx, void* r8, int r9d);
std::uint64_t sub_ed35e10();
void  sub_bc5fce0(void* rcx, void* rdx, void* r8);
void  sub_e834040(void* rcx, void* rdx, int r9d);
void  sub_e83b0e0(void* rcx, int edx, int r8d);
void* sub_e83aed0(void* rcx, int edx);
void  sub_e83abb0(void* rcx, int edx);
void  sub_bc5f110(void* rcx, const char* rdx);
void  sub_e800c10(void* rcx, int edx, int r8d, int r9d, const char* fmt, ...);

// ---- Local helpers ------------------------------------------------------------------------
static inline std::uint64_t dbits(double v) { std::uint64_t u; std::memcpy(&u, &v, 8); return u; }
static inline double bdouble(std::uint64_t u) { double v; std::memcpy(&v, &u, 8); return v; }
static inline const char* cstr(std::uint32_t rva) {
    return reinterpret_cast<const char*>(imageBase() + rva);
}
static inline double& gdbl(std::uint32_t rva) {
    return *reinterpret_cast<double*>(imageBase() + rva);
}
static inline void store16(void* dst, std::uint64_t lo, std::uint64_t hi) {
    std::uint64_t* p = static_cast<std::uint64_t*>(dst);
    p[0] = lo; p[1] = hi;
}
static inline bool tls_gate(std::uint32_t rva) {
    std::uint32_t counter = gameData<std::uint32_t>(rva);
    std::uint32_t index   = gameData<std::uint32_t>(kC02DataTlsIndex);
    std::uint8_t** tls    = reinterpret_cast<std::uint8_t**>(__readgsqword(0x58));
    std::uint32_t* slot   = reinterpret_cast<std::uint32_t*>(tls[index] + 4);
    return static_cast<std::int32_t>(counter) > static_cast<std::int32_t>(*slot);
}

// One vtable dispatch: obj->vptr[byteOffset](obj, ...).  The slot value is read at call
// time, exactly like the original after `mov rax,[rax+slot]`.
template <typename R, typename... A>
static inline R vcall(void* obj, std::uint32_t byteOffset, A... args) {
    using Fn = R (*)(void*, A...);
    std::uint8_t* vptr = *reinterpret_cast<std::uint8_t**>(obj);
    Fn fn = *reinterpret_cast<Fn*>(vptr + byteOffset);
    return fn(obj, args...);
}

// ---- Chunk body ---------------------------------------------------------------------------
static inline void chunk_e82e230_c02_step(ChunkState_e82e230_c02* s) {
    std::uint64_t rax = s->rax, rbx = s->rbx, rcx = s->rcx, rdx = s->rdx;
    std::uint64_t rsi = s->rsi, rdi = s->rdi, rbp = s->rbp, rsp = s->rsp;
    std::uint64_t r8 = s->r8, r9 = s->r9, r10 = s->r10, r11 = s->r11;
    std::uint64_t r12 = s->r12, r13 = s->r13, r14 = s->r14, r15 = s->r15;
    double x6 = bdouble(s->xmm6_low), x7 = bdouble(s->xmm7_low);
    std::uint64_t x6h = s->xmm6_high;
    std::uint64_t t0 = 0, t1 = 0, t2 = 0;
    void* p0 = nullptr;
    void* fn = nullptr;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0;
    std::uint32_t eax = 0, ecx = 0, edx = 0;
    std::uint32_t r8d = 0, r9d = 0, r10d = 0, r11d = 0, r13d = 0;
    std::uint32_t ebx = 0, esi = 0;
    std::uint8_t ch = 0;
    std::uint64_t hi = 0;

    auto q  = [&](std::ptrdiff_t o) -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(rbp + o); };
    auto d  = [&](std::ptrdiff_t o) -> std::uint32_t& { return *reinterpret_cast<std::uint32_t*>(rbp + o); };
    auto w  = [&](std::ptrdiff_t o) -> std::uint16_t& { return *reinterpret_cast<std::uint16_t*>(rbp + o); };
    auto b  = [&](std::ptrdiff_t o) -> std::uint8_t&  { return *reinterpret_cast<std::uint8_t*>(rbp + o); };
    auto cq = [](std::uint64_t base, std::ptrdiff_t o) -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(base + o); };
    auto cd = [](std::uint64_t base, std::ptrdiff_t o) -> std::uint32_t& { return *reinterpret_cast<std::uint32_t*>(base + o); };
    auto cw = [](std::uint64_t base, std::ptrdiff_t o) -> std::uint16_t& { return *reinterpret_cast<std::uint16_t*>(base + o); };

    // 0xe831230..0xe83127d  Clamp the view rectangle to the render-target limits.
    eax = static_cast<std::uint32_t>(rax);
    ecx = static_cast<std::uint32_t>(rcx);
    edx = *reinterpret_cast<std::uint16_t*>(rsi + 6);
    eax += static_cast<std::uint32_t>(r10);
    r11d = *reinterpret_cast<std::uint32_t*>(r12 + 0x9C);
    if (eax > r11d) eax = r11d;
    r11d = *reinterpret_cast<std::uint32_t*>(r12 + 0xA0);
    eax -= static_cast<std::uint32_t>(r10);
    r10 = *reinterpret_cast<std::uint16_t*>(rsi + 8);
    ecx += static_cast<std::uint32_t>(r10);
    if (ecx > r11d) ecx = r11d;
    ecx -= static_cast<std::uint32_t>(r10);
    if (eax > static_cast<std::uint32_t>(r8)) eax = static_cast<std::uint32_t>(r8);
    if (ecx > static_cast<std::uint32_t>(r9)) ecx = static_cast<std::uint32_t>(r9);
    r8d = *reinterpret_cast<std::uint8_t*>(r14 + 0xAE);
    if (static_cast<std::uint8_t>(r8d) != 1) goto loc_e8313b0;

    // 0xe831283..0xe8312c3
    r9 = *reinterpret_cast<std::uint32_t*>(r14 + 0xA4);
    r10 = *reinterpret_cast<std::uint16_t*>(rsi + 4);
    r8d = *reinterpret_cast<std::uint16_t*>(rsi + 0x10);
    r11d = static_cast<std::uint32_t>(r8d + r10);
    if (r11d > static_cast<std::uint32_t>(r9)) r11d = static_cast<std::uint32_t>(r9);
    r11d -= static_cast<std::uint32_t>(r10);
    r9 = *reinterpret_cast<std::uint32_t*>(r12 + 0xA4);
    r10 = *reinterpret_cast<std::uint16_t*>(rsi + 0x0A);
    r8d = static_cast<std::uint32_t>(r8d + r10);
    if (r8d > static_cast<std::uint32_t>(r9)) r8d = static_cast<std::uint32_t>(r9);
    r8d -= static_cast<std::uint32_t>(r10);
    if (r8d > r11d) r8d = r11d;

    // 0xe8312c3..0xe831308  Build the four-component rectangle record.
    d(0x1640) = edx;
    edx = *reinterpret_cast<std::uint16_t*>(rsi + 2);
    d(0x1644) = edx;
    edx = *reinterpret_cast<std::uint16_t*>(rsi + 4);
    d(0x1648) = edx;
    edx = *reinterpret_cast<std::uint16_t*>(rsi + 0);
    eax += edx;
    d(0x164C) = eax;
    eax = *reinterpret_cast<std::uint16_t*>(rsi + 2);
    ecx += eax;
    d(0x1650) = ecx;
    if (static_cast<std::int32_t>(r8d) < 2) r8d = 1;
    eax = *reinterpret_cast<std::uint16_t*>(rsi + 4);
    r8d += eax;
    d(0x1654) = r8d;

    // 0xe83130f..0xe831358  Descriptor A: view object + cleared lanes.
    q(0x15E0) = *reinterpret_cast<std::uint64_t*>(r12);
    d(0x15E8) = 0;
    store16(reinterpret_cast<void*>(rbp + 0x15F0), dbits(x6), x6h);
    store16(reinterpret_cast<void*>(rbp + 0x1600), dbits(x6), x6h);
    q(0x1590) = *reinterpret_cast<std::uint64_t*>(r14);
    d(0x1598) = 0;
    store16(reinterpret_cast<void*>(rbp + 0x15B0), dbits(x6), x6h);
    store16(reinterpret_cast<void*>(rbp + 0x15A0), dbits(x6), x6h);

    // 0xe831358..0xe8313a5  Queue the rectangle update on the command queue.
    t0 = q(0x16B8);
    rcx = *reinterpret_cast<std::uint64_t*>(t0 + 0x30);
    edx = *reinterpret_cast<std::uint16_t*>(rsi + 0x0A);
    r9  = *reinterpret_cast<std::uint16_t*>(rsi + 8);
    r8  = *reinterpret_cast<std::uint16_t*>(rsi + 6);
    p0  = reinterpret_cast<void*>(rcx);
    fn  = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
              *reinterpret_cast<std::uint64_t*>(p0) + kC02Vt80));
    using FnSetRect = void (*)(void*, void*, int, int, int, void*, void*);
    reinterpret_cast<FnSetRect>(fn)(p0, reinterpret_cast<void*>(rbp + 0x15E0),
                                    static_cast<int>(r8), static_cast<int>(r9),
                                    static_cast<int>(edx),
                                    reinterpret_cast<void*>(rbp + 0x1590),
                                    reinterpret_cast<void*>(rbp + 0x1640));
    goto loc_e8314cd;

    // 0xe8313b0..0xe8314cc  Alternate descriptor path selected by [r14+0xAE] != 1.
loc_e8313b0:
    d(0x1640) = edx;
    edx = *reinterpret_cast<std::uint16_t*>(rsi + 2);
    d(0x1644) = edx;
    d(0x1648) = 0;
    edx = *reinterpret_cast<std::uint16_t*>(rsi + 0);
    eax += edx;
    d(0x164C) = eax;
    eax = *reinterpret_cast<std::uint16_t*>(rsi + 2);
    ecx += eax;
    d(0x1650) = ecx;
    d(0x1654) = 1;
    ecx = 0;
    eax = 0;
    if (static_cast<std::uint8_t>(r8d) == 2) eax = *reinterpret_cast<std::uint16_t*>(rsi + 4);
    if (*reinterpret_cast<std::uint8_t*>(r12 + 0xAE) == 2) ecx = *reinterpret_cast<std::uint16_t*>(rsi + 0x0A);
    q(0x15E0) = *reinterpret_cast<std::uint64_t*>(r12);
    d(0x15E8) = 0;
    edx = *reinterpret_cast<std::uint8_t*>(r12 + 0xB1);
    edx *= ecx;
    ecx = *reinterpret_cast<std::uint8_t*>(rsi + 0x13);
    ecx += edx;
    d(0x15F0) = ecx;
    q(0x1590) = *reinterpret_cast<std::uint64_t*>(r14);
    d(0x1598) = 0;
    ecx = *reinterpret_cast<std::uint8_t*>(r14 + 0xB1);
    eax *= ecx;
    ecx = *reinterpret_cast<std::uint8_t*>(rsi + 0x12);
    ecx += eax;
    d(0x15A0) = ecx;
    ecx = *reinterpret_cast<std::uint8_t*>(r14 + 0xB0);
    if (sub_ebd1560(ecx)) t0 = rbp + 0x1640; else t0 = 0;

    // 0xe831471..0xe8314cc  Second half of the alternate submit.
    t1 = q(0x16B8);
    rcx = *reinterpret_cast<std::uint64_t*>(t1 + 0x30);
    r9  = *reinterpret_cast<std::uint16_t*>(rsi + 8);
    r8  = *reinterpret_cast<std::uint16_t*>(rsi + 6);
    p0  = reinterpret_cast<void*>(rcx);
    fn  = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
              *reinterpret_cast<std::uint64_t*>(p0) + kC02Vt80));
    using FnSetRectAlt = void (*)(void*, void*, int, int, int, void*, void*);
    reinterpret_cast<FnSetRectAlt>(fn)(p0, reinterpret_cast<void*>(rbp + 0x15E0),
                                       static_cast<int>(r8), static_cast<int>(r9), 0,
                                       reinterpret_cast<void*>(rbp + 0x1590),
                                       reinterpret_cast<void*>(t0));

    // 0xe8314cd..0xe8314f6  Frame-index gates; all exits leave this chunk.
loc_e8314cd:
    rsi = static_cast<std::uint32_t>(r15) >> 0x18;
    rcx = q(0x15C8);
    if (static_cast<std::uint16_t>(rbx) >=
        *reinterpret_cast<std::uint16_t*>(rcx + 0xDC57EC)) { s->next_rva = 0xE830CA6; goto save_state; }
    edx = d(0x165C);
    if (static_cast<std::uint16_t>(edx) >= static_cast<std::uint16_t>(rsi)) {
        s->next_rva = 0xE830F00; goto save_state;
    }
    s->next_rva = 0xE830CA6; goto save_state;

    // 0xe8314fb..0xe8315b3  Executor launch: build the argument block and hand it to the job.
loc_e8314fb:
    sub_eec5a10(reinterpret_cast<void*>(q(0x1690)));
    q(0x15E0) = q(0x16C0);
    q(0x15E8) = rbp + 0x1670;
    q(0x15F0) = rbp + 0x7E0;
    q(0x15F8) = rbp - 0x30;
    q(0x1600) = rbp + 0x1410;
    q(0x1608) = rbp + 0x16A8;
    q(0x1610) = rbp + 0x1530;
    r8 = q(0x1528);
    if (r8 == 0) goto loc_e8315b4;
    q(0x1590) = rbp + 0x1640;
    q(0x1598) = rbp + 0x15E0;
    p0 = reinterpret_cast<void*>(gameData<std::uint64_t>(kC02DataLockObj));
    fn = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
             *reinterpret_cast<std::uint64_t*>(p0) + kC02VtB0));
    using FnLaunch = void (*)(void*, void*, void*, void*);
    reinterpret_cast<FnLaunch>(fn)(p0, reinterpret_cast<void*>(rbp + 0x1590),
                                   reinterpret_cast<void*>(r8),
                                   reinterpret_cast<void*>(0xE83C390));

    // 0xe8315b4..0xe83175b  Per-view latency records: refresh, format and queue them.
loc_e8315b4:
    rax = q(0x16C0);
    if (*reinterpret_cast<std::uint8_t*>(rax + 0x19EF0) != 1) goto loc_e83175b;
    rdx = q(0x16C0);
    eax = *reinterpret_cast<std::uint16_t*>(rdx + 0x19EE0);
    eax++;
    rcx = cq(rdx, 0x19EE8);
    *reinterpret_cast<std::uint16_t*>(rcx + 0xE60EC0) = static_cast<std::uint16_t>(eax);
    rax = cq(rdx, 0x19EE8);
    if (*reinterpret_cast<std::uint16_t*>(rax + 0xE60EC0) == 0) goto loc_e83175b;
    rcx = q(0x16C0);
    rsi = rcx + 0x17ED8;
    r15 = 0;
    x6 = 0.0;
    x6h = 0;
    r12 = rbp + 0x15E0;
    goto loc_e831620;

loc_e831620:
    rcx = r15 * 0x138;
    rbx = rax + rcx + 0xE60EC8;
    rax = r15 << 5;
    r13 = rsi + rax;
    if (*reinterpret_cast<std::uint32_t*>(rsi + rax + 0x18) != 0xFFFFFFFF) {
        // 0xe831644..0xe831690  Fill the latency record from the view slot.
        rax = r15 + r15 * 2;
        rcx = cq(r13, 0);
        cq(rbx, 0x110) = cq(r13, 8);
        cq(rbx, 0x118) = *reinterpret_cast<std::uint64_t*>(rcx + rax * 8 + 8);
        cq(rbx, 0x120) = *reinterpret_cast<std::uint64_t*>(rcx + rax * 8 + 0x10);
        cq(rbx, 0x128) = cq(rbx, 0x120) - cq(rbx, 0x118);
        cq(rbx, 0x108) = cq(r13, 0x10);
        cd(rbx, 0x130) = *reinterpret_cast<std::uint32_t*>(rcx + rax * 8 + 0x1C);
        goto loc_e8316bb;
    }
    // 0xe8316a0..0xe8316b0  Inactive slot: clear the same fields.
    store16(reinterpret_cast<void*>(rbx + 0x118), 0, 0);
    store16(reinterpret_cast<void*>(rbx + 0x108), 0, 0);
    cq(rbx, 0x128) = 0;

loc_e8316bb:
    cw(rbx, 0x100) = static_cast<std::uint16_t>(r15);
    rax = r15 << 8;
    rcx = q(0x16C0);
    r14 = rcx + rax + 0x7EDE;
    q(0x15E0) = imageBase() + 0xF847A07;
    d(0x15E8) = 0;
    t0 = static_cast<std::uint64_t>(sub_ebce5e0(reinterpret_cast<void*>(r14), 0x7FFFFFFF));
    if (static_cast<std::uint32_t>(t0) != 0) {
        d(0x15E8) = static_cast<std::uint32_t>(t0);
        q(0x15E0) = r14;
    }
    sub_ebce650(reinterpret_cast<void*>(rbx), 0x100,
                reinterpret_cast<void*>(r12), 0x7FFFFFFF);
    cq(r13, 0x10) = 0;
    cd(r13, 0x18) = 0xFFFFFFFF;
    r15++;
    rax = q(q(0x16C0) + 0x19EE8);
    ecx = *reinterpret_cast<std::uint16_t*>(rax + 0xE60EC0);
    if (r15 < ecx) goto loc_e831620;

    // 0xe83175b..0xe831796  Release the temporary buffer from the executor block.
loc_e83175b:
    rcx = q(0x1670);
    if (rcx == 0) goto loc_e83179b;
    rdx = q(0x1680);
    rdx -= rcx;
    if (rdx >= 0x1000) {
        rax = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        rcx -= 8;
        rcx -= rax;
        if (rcx >= 0x20) { s->next_rva = 0xE832D1B; goto save_state; }
        rdx += 0x27;
        rcx = rax;
    }
loc_e831796:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xe83179b..0xe831859  Build the compacted pointer list for this frame.
loc_e83179b:
    q(0xFE8) = 0;
    rdi = static_cast<std::uint32_t>(rdi + 1);
    if (static_cast<std::uint16_t>(rdi) >= 2) {
        eax = static_cast<std::uint32_t>(rdi);
        goto loc_e8317c3;
    }
    rsi = 0;
    eax = 0;
    r12 = q(0x16C0);
    goto loc_e831836;

loc_e8317c3:
    ecx = static_cast<std::uint16_t>(eax);
    edx = ecx;
    edx &= 0xFFFFFFFE;
    rsi = 0;
    eax = 0;
    r12 = q(0x16C0);
    goto loc_e8317e9;

loc_e8317e0:
    rax += 2;
    if (rdx == rax) goto loc_e831831;

loc_e8317e9:
    r8 = *reinterpret_cast<std::uint64_t*>(rbp + static_cast<std::ptrdiff_t>(rax) * 8 - 0x30);
    if (r8 != 0) {
        *reinterpret_cast<std::uint64_t*>(rbp + static_cast<std::ptrdiff_t>(rsi) * 8 + 0x7E0) = r8;
        rsi = q(0xFE8);
        rsi++;
        q(0xFE8) = rsi;
    }
loc_e83180c:
    r8 = *reinterpret_cast<std::uint64_t*>(rbp + static_cast<std::ptrdiff_t>(rax) * 8 - 0x28);
    if (r8 != 0) {
        *reinterpret_cast<std::uint64_t*>(rbp + static_cast<std::ptrdiff_t>(rsi) * 8 + 0x7E0) = r8;
        rsi = q(0xFE8);
        rsi++;
        q(0xFE8) = rsi;
    }
    goto loc_e8317e0;

loc_e831831:
    if ((ecx & 1) == 0) goto loc_e831859;

loc_e831836:
    rax = *reinterpret_cast<std::uint64_t*>(rbp + static_cast<std::ptrdiff_t>(rax) * 8 - 0x30);
    if (rax != 0) {
        *reinterpret_cast<std::uint64_t*>(rbp + static_cast<std::ptrdiff_t>(rsi) * 8 + 0x7E0) = rax;
        rsi = q(0xFE8);
        rsi++;
        q(0xFE8) = rsi;
    }

loc_e831859:
    if (rsi == 0) goto loc_e831ba7;
    eax = static_cast<std::uint32_t>(sub_eec59f0(reinterpret_cast<void*>(q(0x1690))));
    if (eax != 0) { s->next_rva = 0xE832F82; goto save_state; }
    if (*reinterpret_cast<std::uint32_t*>(r12 + 0x3C5640C) == 0x7FFFFFFF) {
        s->next_rva = 0xE832F8C; goto save_state;
    }
    rdi = q(0x7E0);
    if (rsi == 1) {
        sub_e81af20(reinterpret_cast<void*>(q(0x1668)), reinterpret_cast<void*>(rdi));
        goto loc_e831b94;
    }

    // 0xe8318aa..0xe831b94  Walk the compacted list and submit each renderable item.
loc_e8318aa:
    r13 = rdi + 0x48;
    if (!sub_38a1520(reinterpret_cast<void*>(r13))) goto loc_e831940;

loc_e8318be:
    rbx = reinterpret_cast<std::uint64_t>(sub_e81ac80(reinterpret_cast<void*>(q(0x1668))));
    r14 = *reinterpret_cast<std::uint64_t*>(rbx + 0x30);
    rax = q(0x16C0);
    r12 = *reinterpret_cast<std::uint64_t*>(rax + 0x3C549F8);
    if (!sub_38a1520(reinterpret_cast<void*>(r13))) goto loc_e83198f;

loc_e8318f0:
    rax = reinterpret_cast<std::uint64_t>(sub_e833210(
              reinterpret_cast<void*>(rdi + 0x38), reinterpret_cast<void*>(r14),
              reinterpret_cast<void*>(r12)));
    r14 = *reinterpret_cast<std::uint64_t*>(rbx + 0x30);
    if (rax == 0) goto loc_e8319d9;
    fn = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
             *reinterpret_cast<std::uint64_t*>(r14) + kC02Vt48));
    reinterpret_cast<void (*)(void*)>(fn)(reinterpret_cast<void*>(r14));
    rcx = q(0x16C0);
    rax = *reinterpret_cast<std::uint64_t*>(rcx + 0x3C55288);
    *reinterpret_cast<std::uint64_t*>(rcx + rax * 8 + 0x3C54A08) = rbx;
    (*reinterpret_cast<std::uint64_t*>(rcx + 0x3C55288))++;
    goto loc_e831a5e;

loc_e831940:
    if (sub_38a1520(reinterpret_cast<void*>(rdi + 0xA258))) goto loc_e8318be;
    if (*reinterpret_cast<std::uint64_t*>(rdi + 0x22488) > 1) goto loc_e8318be;
    if (sub_38a1520(reinterpret_cast<void*>(rdi + 0x224A8))) goto loc_e8318be;
    rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x2C6C0) |
          *reinterpret_cast<std::uint64_t*>(rdi + 0x2C6B8);
    if (rax != 0) goto loc_e8318be;
    goto loc_e831a5e;

loc_e83198f:
    if (sub_38a1520(reinterpret_cast<void*>(rdi + 0xA258))) goto loc_e8318f0;
    if (*reinterpret_cast<std::uint64_t*>(rdi + 0x22488) > 1) goto loc_e8318f0;
    if (sub_38a1520(reinterpret_cast<void*>(rdi + 0x224A8))) goto loc_e8318f0;
    rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x2C6C0) |
          *reinterpret_cast<std::uint64_t*>(rdi + 0x2C6B8);
    if (rax != 0) goto loc_e8318f0;

loc_e8319d9:
    fn = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
             *reinterpret_cast<std::uint64_t*>(r14) + kC02Vt48));
    reinterpret_cast<void (*)(void*)>(fn)(reinterpret_cast<void*>(r14));
    rdx = q(0x16C0);
    rcx = *reinterpret_cast<std::uint64_t*>(rdx + 0x3C563A8);
    if (rcx == 0x110) {
        t0 = q(0x16A0);
        store16(reinterpret_cast<void*>(t0), 0, 0);
        eax = 0;
        goto loc_e831a4f;
    }
loc_e831a14:
    rcx++;
    eax = 0;
    rax = (rcx != 0x110) ? rcx : 0;
    *reinterpret_cast<std::uint64_t*>(rdx + 0x3C563A8) = rax;
    if (rax != *reinterpret_cast<std::uint64_t*>(rdx + 0x3C563A0)) goto loc_e831a4f;
    rcx = rax + 1;
    rdx = 0;
    if (rcx != 0x110) rdx = rcx;
    rcx = q(0x16A0);
    *reinterpret_cast<std::uint64_t*>(rcx) = rdx;

loc_e831a4f:
    rcx = q(0x16C0);
    *reinterpret_cast<std::uint64_t*>(rcx + rax * 8 + 0x3C55B20) = rbx;

loc_e831a5e:
    r15 = 1;

loc_e831a70:
    r14 = *reinterpret_cast<std::uint64_t*>(rbp + static_cast<std::ptrdiff_t>(r15) * 8 + 0x7E0);
    if (!sub_38a1520(reinterpret_cast<void*>(r14 + 0x48))) goto loc_e831ae0;

loc_e831a85:
    rdx = *reinterpret_cast<std::uint64_t*>(rdi + 0x30);
    rax = q(0x16C0);
    r8  = *reinterpret_cast<std::uint64_t*>(rax + 0x3C549F8);

loc_e831a97:
    sub_e833210(reinterpret_cast<void*>(r14 + 0x38), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));

loc_e831aa1:
    rcx = *reinterpret_cast<std::uint64_t*>(rdi + 0x30);
    fn = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
             *reinterpret_cast<std::uint64_t*>(rcx) + kC02Vt48));
    reinterpret_cast<void (*)(void*)>(fn)(reinterpret_cast<void*>(rcx));
    rcx = q(0x16C0);
    rax = *reinterpret_cast<std::uint64_t*>(rcx + 0x3C55288);
    *reinterpret_cast<std::uint64_t*>(rcx + rax * 8 + 0x3C54A08) = rdi;
    (*reinterpret_cast<std::uint64_t*>(rcx + 0x3C55288))++;
    r15++;
    rdi = r14;
    if (r15 != rsi) goto loc_e831a70;
    goto loc_e831b65;

loc_e831ae0:
    if (sub_38a1520(reinterpret_cast<void*>(r14 + 0xA258))) goto loc_e831a85;
    if (*reinterpret_cast<std::uint64_t*>(r14 + 0x22488) > 1) goto loc_e831a85;
    rbx = r14 + 0x224A8;
    if (!sub_38a1520(reinterpret_cast<void*>(rbx))) {
        rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x2C6C0) |
              *reinterpret_cast<std::uint64_t*>(r14 + 0x2C6B8);
        if (rax == 0) goto loc_e831aa1;
    }

loc_e831b1d:
    r12 = *reinterpret_cast<std::uint64_t*>(rdi + 0x30);
    rax = q(0x16C0);
    r13 = *reinterpret_cast<std::uint64_t*>(rax + 0x3C549F8);
    if (sub_38a1520(reinterpret_cast<void*>(rbx))) {
        rdx = r12; r8 = r13;
        goto loc_e831a97;
    }

loc_e831b46:
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x2C6C0) |
          *reinterpret_cast<std::uint64_t*>(r14 + 0x2C6B8);
    rdx = r12;
    r8  = r13;
    if (rax != 0) goto loc_e831a97;
    goto loc_e831aa1;

loc_e831b65:
    rcx = *reinterpret_cast<std::uint64_t*>(r14 + 0x30);
    fn = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
             *reinterpret_cast<std::uint64_t*>(rcx) + kC02Vt48));
    reinterpret_cast<void (*)(void*)>(fn)(reinterpret_cast<void*>(rcx));
    rcx = q(0x16C0);
    rax = *reinterpret_cast<std::uint64_t*>(rcx + 0x3C55288);
    *reinterpret_cast<std::uint64_t*>(rcx + rax * 8 + 0x3C54A08) = r14;
    (*reinterpret_cast<std::uint64_t*>(rcx + 0x3C55288))++;

loc_e831b94:
    sub_eec5a10(reinterpret_cast<void*>(q(0x1690)));
    r12 = q(0x16C0);

    // 0xe831ba7..0xe831bf2  New submission object and the QPC-to-frame delta.
loc_e831ba7:
    rax = reinterpret_cast<std::uint64_t>(sub_e81ac80(reinterpret_cast<void*>(q(0x1668))));
    *reinterpret_cast<std::uint64_t*>(r12 + 0x19F58) = rax;
    rax = sub_ebdb740();
    rbx = rax;
    r15 = rax;
    r15 -= q(0x15D8);
    if (tls_gate(kC02DataStatGate0)) { s->next_rva = 0xE832E31; goto save_state; }

    // 0xe831bf2..0xe831c8b  Stat gates and min/max accumulator updates.
loc_e831bf2:
    if (tls_gate(kC02DataStatGate1)) { s->next_rva = 0xE832E62; goto save_state; }

loc_e831c17:
    rax = gameData<std::uint64_t>(kC02DataStatMin);
    if (static_cast<std::int64_t>(rax) >= static_cast<std::int64_t>(r15)) rax = r15;
    rcx = gameData<std::uint64_t>(kC02DataStatMax);
    if (static_cast<std::int64_t>(rcx) <= static_cast<std::int64_t>(r15)) rcx = r15;
    gameData<std::uint64_t>(kC02DataStatMin) = rax;
    gameData<std::uint64_t>(kC02DataStatMax) = rcx;
    if (tls_gate(kC02DataStatGate2)) { s->next_rva = 0xE832E93; goto save_state; }

loc_e831c66:
    if (tls_gate(kC02DataStatGate3)) { s->next_rva = 0xE832ECC; goto save_state; }

loc_e831c8b:
    rax = gameData<std::uint64_t>(kC02DataLatMin);
    rcx = *reinterpret_cast<std::uint64_t*>(r12 + 0x2F0);
    if (static_cast<std::int64_t>(rax) >= static_cast<std::int64_t>(rcx)) rax = rcx;
    gameData<std::uint64_t>(kC02DataLatMin) = rax;
    rax = gameData<std::uint64_t>(kC02DataLatMax);
    if (static_cast<std::int64_t>(rax) > static_cast<std::int64_t>(rcx)) rcx = rax;
    gameData<std::uint64_t>(kC02DataLatMax) = rcx;
    if (d(0x161C) == 0xFFFFFFFF) goto loc_e831d73;
    sub_e81d850(reinterpret_cast<void*>(q(0x1520)),
                reinterpret_cast<void*>(cq(r12, 0x19F58)));

    // 0xe831ce2..0xe831d6b  Convert the frame interval to milliseconds.
    f0 = gdbl(0xEF06FA0) / static_cast<double>(static_cast<std::int64_t>(cq(r12, 0x410)));
    f1 = static_cast<double>(static_cast<std::int64_t>(cq(r12, 0x1C20) - cq(r12, 0x1C18))) * f0;
    eax = cd(r12, 0x1C28);
    eax--;
    ecx = gameData<std::uint32_t>(kC02DataStatLevel);
    if (static_cast<std::int32_t>(eax) < static_cast<std::int32_t>(ecx)) eax = ecx;
    gameData<std::uint32_t>(kC02DataStatLevel) = eax;
    f0 = gdbl(0x12BB4990);
    if (f1 > f0) f0 = f1;
    gdbl(0x12BB4990) = f0;

    // 0xe831d73..0xe831e5b  Fill the frame statistics record.
loc_e831d73:
    r14 = sub_ebdb760();
    rsi = q(0x16A8);
    cq(rsi, 0xE60DF0) = q(0x15D8);
    cq(rsi, 0xE60DF8) = rbx;
    cq(rsi, 0xE60E00) = r14;
    cq(rsi, 0xE60E08) = cq(r12, 0x1C18);
    cq(rsi, 0xE60E10) = cq(r12, 0x1C20);
    cq(rsi, 0xE60E18) = cq(r12, 0x410);
    cd(rsi, 0xE60E48) = d(0x1580);
    cd(rsi, 0xE60E4C) = d(0x157C);
    cd(rsi, 0xE60E50) = d(0x1584);
    cd(rsi, 0xE60E54) = gameData<std::uint32_t>(kC02DataStatLevel);
    cd(rsi, 0xE60E58) = cd(r12, 0x1C2C);
    sub_ebce390(reinterpret_cast<void*>(rsi + 0xE60E90),
                reinterpret_cast<void*>(rbp + 0x1548), 0x14);
    store16(reinterpret_cast<void*>(rsi + 0xE60EA8), 0, 0);
    rax = cq(r12, 0xC9C6B0);
    if (rax != 0) {
        cq(rsi, 0xE60E28) = cq(rax, 0x10);
        cq(rsi, 0xE60E30) = cq(rax, 8);
        cq(rsi, 0xE60E20) = cq(rax, 0);
    }

    // 0xe831e5b..0xe831ee6  Time-query pair and the stats gate.
loc_e831e5b:
    rcx = cq(r12, 0x208);
    fn = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
             *reinterpret_cast<std::uint64_t*>(rcx) + kC02Vt70));
    eax = static_cast<std::uint32_t>(reinterpret_cast<int (*)(void*, int, int, void*)>(fn)(
              reinterpret_cast<void*>(rcx), 0, 0, reinterpret_cast<void*>(rbp - 0x30)));
    if (static_cast<std::int32_t>(eax) < 0) {
        store16(reinterpret_cast<void*>(rbp - 0x20), 0, 0);
        store16(reinterpret_cast<void*>(rbp - 0x30), 0, 0);
    }
    rsi += 0xE60EA8;
    rcx = cq(r12, 0x208);
    rdi = rbp - 0x10;
    fn = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
             *reinterpret_cast<std::uint64_t*>(rcx) + kC02Vt70));
    eax = static_cast<std::uint32_t>(reinterpret_cast<int (*)(void*, int, int, void*)>(fn)(
              reinterpret_cast<void*>(rcx), 0, 1, reinterpret_cast<void*>(rdi)));
    if (static_cast<std::int32_t>(eax) < 0) {
        store16(reinterpret_cast<void*>(rdi + 0x10), 0, 0);
        store16(reinterpret_cast<void*>(rdi), 0, 0);
    }
    store16(reinterpret_cast<void*>(rsi), q(-0x30), q(-0x28));
    rax = q(0x16A8);
    ecx = *reinterpret_cast<std::uint32_t*>(rax + 0xDC5814);
    if ((ecx & 6) == 0) goto loc_e832678;
    r13 = q(0x16C0);
    if (tls_gate(kC02DataStatGate4)) { s->next_rva = 0xE832F05; goto save_state; }

    // 0xe831f12..0xe831f7e  Rate limiter and header line of the statistics block.
loc_e831f12:
    rdi = r13 + 0xC9C6B8;
    if (static_cast<std::int64_t>(rbx) < static_cast<std::int64_t>(gameData<std::uint64_t>(kC02DataStatAccum))) goto loc_e83268b;
    r14 += rbx;
    gameData<std::uint64_t>(kC02DataStatAccum) = r14;
    rcx = cq(r13, 0xC9C6B8);
    r8  = static_cast<std::uint64_t>(cd(r13, 0xC9C6C0)) << 1;
    x6  = gdbl(0xEF06FA0) / gdbl(0x12BB4940);
    x6h = 0;
    sub_ebce430(reinterpret_cast<void*>(rcx), 0, static_cast<int>(r8));
    esi = static_cast<std::uint32_t>(cd(r13, 0x278));
    ebx = esi;
    ebx >>= 8;
    ebx &= 0xF;
    esi >>= 0xC;
    esi &= 0xF;
    rax = cq(r13, 0);
    rax = *reinterpret_cast<std::uint64_t*>(rax + kC02Vt20);
    rcx = r13;
    fn = reinterpret_cast<void*>(rax);
    rax = static_cast<std::uint64_t>(reinterpret_cast<std::uint64_t (*)(void*)>(fn)(
              reinterpret_cast<void*>(rcx)));
    sub_e800c10(reinterpret_cast<void*>(rdi), 0, 0, 0x8F, cstr(kC02DataFmtVer),
                reinterpret_cast<void*>(rax), static_cast<int>(esi), static_cast<int>(ebx));

    // 0xe831fa7..0xe83204e  Device name and memory budget strings.
    rsi = rbp + 0x7E0;
    fn = gameData<void*>(kC02DataMemcpyPtr);
    reinterpret_cast<void* (*)(void*, const void*, std::size_t)>(fn)(
        reinterpret_cast<void*>(rsi), reinterpret_cast<const void*>(r13 + 0x70), 0x80);
    sub_e800c10(reinterpret_cast<void*>(rdi), 0, 1, 0x8F, cstr(kC02DataFmtDevice),
                reinterpret_cast<void*>(rsi));
    rbx = rbp + 0x1410;
    sub_ebcf580(reinterpret_cast<void*>(rbx), 0x10,
                reinterpret_cast<void*>(cq(r13, 0x180)), 1);
    r14 = rbp + 0x15E0;
    sub_ebcf580(reinterpret_cast<void*>(r14), 0x10,
                reinterpret_cast<void*>(cq(r13, 0x188)), 1);
    q(0x16B8) = r15;
    r15 = rbp + 0x1590;
    sub_ebcf580(reinterpret_cast<void*>(r15), 0x10,
                reinterpret_cast<void*>(cq(r13, 0x190)), 1);
    rax = sub_ed35e10();
    r12 = rbp + 0x1640;
    sub_ebcf580(reinterpret_cast<void*>(r12), 0x10, reinterpret_cast<void*>(rax), 1);
    sub_e800c10(reinterpret_cast<void*>(rdi), 0, 2, 0x8F, cstr(kC02DataFmtMemory),
                reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(r14),
                reinterpret_cast<void*>(r15), reinterpret_cast<void*>(r12));

    // 0xe8320a2..0xe8321ed  Local and non-local budget lines.
    rbx = rbp + 0x1670;
    sub_ebcf580(reinterpret_cast<void*>(rbx), 0x10,
                reinterpret_cast<void*>(q(-0x30)), 1);
    r14 = rbp + 0x1620;
    sub_ebcf580(reinterpret_cast<void*>(r14), 0x10,
                reinterpret_cast<void*>(q(-0x28)), 1);
    r15 = rbp + 0x13F0;
    sub_ebcf580(reinterpret_cast<void*>(r15), 0x10,
                reinterpret_cast<void*>(q(-0x20)), 1);
    r12 = rbp + 0x1400;
    sub_ebcf580(reinterpret_cast<void*>(r12), 0x10,
                reinterpret_cast<void*>(q(-0x18)), 1);
    t0 = reinterpret_cast<std::uint64_t>(cstr(kC02DataMemLine));
    sub_e800c10(reinterpret_cast<void*>(rdi), 0, 3, 0x8F,
                reinterpret_cast<const char*>(t0), cstr(kC02DataLocal),
                reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(r14),
                reinterpret_cast<void*>(r15), reinterpret_cast<void*>(r12));
    sub_ebcf580(reinterpret_cast<void*>(rbx), 0x10,
                reinterpret_cast<void*>(q(-0x10)), 1);
    sub_ebcf580(reinterpret_cast<void*>(r14), 0x10,
                reinterpret_cast<void*>(q(-8)), 1);
    sub_ebcf580(reinterpret_cast<void*>(r15), 0x10,
                reinterpret_cast<void*>(cq(rbp, 0)), 1);
    sub_ebcf580(reinterpret_cast<void*>(r12), 0x10,
                reinterpret_cast<void*>(cq(rbp, 8)), 1);
    sub_e800c10(reinterpret_cast<void*>(rdi), 0, 4, 0x8F,
                reinterpret_cast<const char*>(t0), cstr(kC02DataNonLocal),
                reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(r14),
                reinterpret_cast<void*>(r15), reinterpret_cast<void*>(r12));
    r15 = q(0x16B8);

    // 0xe8321f2..0xe832254  Frame and present timing lines.
    f0 = gdbl(0x12BB4940) / static_cast<double>(static_cast<std::int64_t>(r15));
    f1 = static_cast<double>(static_cast<std::int64_t>(gameData<std::uint64_t>(0x12BB4980))) * x6;
    f2 = static_cast<double>(static_cast<std::int64_t>(gameData<std::uint64_t>(0x12BB4970))) * x6;
    x7 = static_cast<double>(static_cast<std::int64_t>(r15)) * x6;
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0xA, 0x8B, cstr(kC02DataFmtFrame),
                x7, f2, f1, f0);
    f0 = static_cast<double>(static_cast<std::int64_t>(gameData<std::uint64_t>(0x12BB49A8))) * x6;
    f1 = static_cast<double>(static_cast<std::int64_t>(gameData<std::uint64_t>(0x12BB4998))) * x6;
    f2 = static_cast<double>(static_cast<std::int64_t>(cq(r13, 0x2F0))) * x6;
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0xB, 0x8B, cstr(kC02DataFmtPresent),
                f2, f1, f0);

    // 0xe8322bb..0xe83232b  Reset flag line.
    eax = cd(r13, 0x19F80);
    ecx = eax;
    ecx >>= 4;
    ecx &= 7;
    edx = 0x20;
    r8 = ((eax & 0x100) != 0) ? 0xFFFFFFFEu : 0x20u;
    r10d = 1u << (ecx & 0x1F);
    ecx = (ecx == 0) ? 0x20u : 0xFFFFFFFEu;
    r9d = (static_cast<std::int8_t>(eax) >= 0) ? 0x20u : 0xFFFFFFFEu;
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0xC, 0x8B, cstr(kC02DataFmtReset),
                static_cast<int>(r9d), static_cast<int>(ecx), static_cast<int>(r10d),
                static_cast<int>(r8));
    eax = d(0x1580);
    ecx = d(0x157C);
    rdx = q(0x16A8);
    edx = *reinterpret_cast<std::uint32_t*>(rdx + 0xDC57E8);
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0xD, 0x8B, cstr(kC02DataFmtSubmit),
                static_cast<int>(edx), static_cast<int>(ecx), static_cast<int>(eax), x7);

    // 0xe83237b..0xe8324cc  Primitive counters.
    eax = d(0x1530); ecx = d(0x1560); edx = d(0x1548);
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0xE, 0x8B, cstr(kC02DataFmtPrim),
                cstr(kC02DataTriangles), static_cast<int>(edx), static_cast<int>(ecx),
                static_cast<int>(eax));
    eax = d(0x1534); ecx = d(0x1564); edx = d(0x154C);
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0xF, 0x8B, cstr(kC02DataFmtPrim),
                cstr(kC02DataTriStrip), static_cast<int>(edx), static_cast<int>(ecx),
                static_cast<int>(eax));
    eax = d(0x1538); ecx = d(0x1568); edx = d(0x1550);
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0x10, 0x8B, cstr(kC02DataFmtPrim),
                cstr(kC02DataLines), static_cast<int>(edx), static_cast<int>(ecx),
                static_cast<int>(eax));
    eax = d(0x153C); ecx = d(0x156C); edx = d(0x1554);
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0x11, 0x8B, cstr(kC02DataFmtPrim),
                cstr(kC02DataLineStrip), static_cast<int>(edx), static_cast<int>(ecx),
                static_cast<int>(eax));
    eax = d(0x1540); ecx = d(0x1570); edx = d(0x1558);
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0x12, 0x8B, cstr(kC02DataFmtPrim),
                cstr(kC02DataPoints), static_cast<int>(edx), static_cast<int>(ecx),
                static_cast<int>(eax));

    // 0xe8324d1..0xe8324ff  Optional RenderDoc capture tag.
    if (cq(r13, 0x228) != 0) {
        edx = cd(r13, 0xC9C6C4);
        edx -= 0x1B;
        sub_e800c10(reinterpret_cast<void*>(rdi), static_cast<int>(edx), 0, 0x4F,
                    cstr(kC02DataFmtF11));
    }

    // 0xe8324ff..0xe83260f  Index / size / capture / wait statistics.
loc_e8324ff:
    eax = d(0x1578);
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0x13, 0x8B, cstr(kC02DataFmtIndices),
                static_cast<int>(eax));
    rax = q(0x16A8);
    eax = *reinterpret_cast<std::uint32_t*>(rax + 0xDC57F4);
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0x14, 0x8B, cstr(kC02DataFmtDvb),
                static_cast<int>(eax));
    rax = q(0x16A8);
    eax = *reinterpret_cast<std::uint32_t*>(rax + 0xDC57F0);
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0x15, 0x8B, cstr(kC02DataFmtDib),
                static_cast<int>(eax));
    f0 = 0.0 * x6;
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0x17, 0x8B, cstr(kC02DataFmtCapture), f0);
    rax = q(0x16A8);
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 0xE746C8);
    rsi = 0;
    edx = 0;
    if (static_cast<std::int64_t>(rcx) >=
        static_cast<std::int64_t>(*reinterpret_cast<std::uint64_t*>(rax + 0xE746D0))) rsi = 1;
    if (static_cast<std::int64_t>(rcx) <
        static_cast<std::int64_t>(*reinterpret_cast<std::uint64_t*>(rax + 0xE746D0))) edx = 1;
    f0 = static_cast<double>(static_cast<std::int64_t>(rcx)) * x6;
    ch = *reinterpret_cast<std::uint8_t*>(imageBase() + 0xF4EC920 + edx);
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0x18, static_cast<int>(ch),
                cstr(kC02DataFmtWaitSub), f0);
    rax = q(0x16A8);
    f0 = static_cast<double>(static_cast<std::int64_t>(
             *reinterpret_cast<std::uint64_t*>(rax + 0xE746D0))) * x6;
    ch = *reinterpret_cast<std::uint8_t*>(imageBase() + 0xF4EC920 + rsi);
    sub_e800c10(reinterpret_cast<void*>(rdi), 0xA, 0x19, static_cast<int>(ch),
                cstr(kC02DataFmtWaitRen), f0);

    // 0xe832653..0xe83269d  Publish the accumulators and flush the stats record.
    gameData<std::uint64_t>(0x12BB4970) = r15;
    gameData<std::uint64_t>(0x12BB4980) = r15;
    rax = cq(r13, 0x2F0);
    gameData<std::uint64_t>(0x12BB4998) = rax;
    gameData<std::uint64_t>(0x12BB49A8) = rax;
    goto loc_e83268b;

loc_e832678:
    r13 = q(0x16C0);
    if ((ecx & 8) == 0) goto loc_e83269d;
    rdi = cq(rax, 0xE60DE0);

loc_e83268b:
    sub_bc5fce0(reinterpret_cast<void*>(r13),
                reinterpret_cast<void*>(q(0x1518)), reinterpret_cast<void*>(rdi));

    // 0xe83269d..0xe832811  Present preparation for the swap-chain / frame-latency path.
loc_e83269d:
    rax = cq(r13, 0x19F58);
    rcx = cq(rax, 0x30);
    fn = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
             *reinterpret_cast<std::uint64_t*>(rcx) + kC02Vt170));
    reinterpret_cast<void (*)(void*, int, int, int, int)>(fn)(
        reinterpret_cast<void*>(rcx), 0, 0, 0, 0);
    if (cq(r13, 0x2D8) == 0) goto loc_e832811;
    rdi = r13;
    rax = cq(rdi, 0x2E0);
    if (rax == 0) goto loc_e8327b2;
    rcx = cq(rdi, 0x19F58);
    q(0x7E0) = 0;
    q(0x7E8) = rax;
    q(0x7F0) = 0x4FFFFFFFFull;
    d(0x7F8) = 0x2000;
    rcx = cq(rcx, 0x30);
    fn = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
             *reinterpret_cast<std::uint64_t*>(rcx) + kC02VtD0));
    reinterpret_cast<void (*)(void*, int, void*)>(fn)(
        reinterpret_cast<void*>(rcx), 1, reinterpret_cast<void*>(rbp + 0x7E0));
    rax = cq(rdi, 0x19F58);
    rcx = cq(rax, 0x30);
    r8d = cd(rdi, 0x19F98);
    r9  = cq(rdi, 0x2E0);
    eax = cd(rdi, 0xC9C6D0);
    rdx = cq(rdi, static_cast<std::ptrdiff_t>(eax) * 8 + 0x18);
    fn = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
             *reinterpret_cast<std::uint64_t*>(rcx) + kC02Vt98));
    reinterpret_cast<void (*)(void*, void*, int, void*, int, int)>(fn)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0,
        reinterpret_cast<void*>(r9), 0, static_cast<int>(r8d));
    eax = cd(rdi, 0xC9C6D0);
    rax = cq(rdi, static_cast<std::ptrdiff_t>(eax) * 8 + 0x18);
    rcx = cq(rdi, 0x19F58);
    q(0x7E0) = 0;
    q(0x7E8) = rax;
    rax = 0x1000FFFFFFFFull;
    goto loc_e8327e0;

loc_e8327b2:
    eax = cd(rdi, 0xC9C6D0);
    rax = cq(rdi, static_cast<std::ptrdiff_t>(eax) * 8 + 0x18);
    rcx = cq(rdi, 0x19F58);
    q(0x7E0) = 0;
    q(0x7E8) = rax;
    rax = 0x4FFFFFFFFull;

loc_e8327e0:
    q(0x7F0) = rax;
    d(0x7F8) = 0;
    rcx = cq(rcx, 0x30);
    fn = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
             *reinterpret_cast<std::uint64_t*>(rcx) + kC02VtD0));
    reinterpret_cast<void (*)(void*, int, void*)>(fn)(
        reinterpret_cast<void*>(rcx), 1, reinterpret_cast<void*>(rbp + 0x7E0));

    // 0xe832811..0xe832a54  View record loop (guarded paged array walk).
loc_e832811:
    eax = cw(rdi, 0x2F8);
    q(0x16B0) = eax;
    if (eax < 2) { s->next_rva = 0xE832ABF; goto save_state; }
    eax = 1;
    goto loc_e832847;

loc_e832830:
    rax = q(0x16B8);
    rax++;
    if (rax == q(0x16B0)) { s->next_rva = 0xE832ABF; goto save_state; }

loc_e832847:
    q(0x16B8) = rax;
    r8d = cw(rdi, static_cast<std::ptrdiff_t>(rax) * 2 + 0x2FA);
    eax = static_cast<std::uint16_t>(r8d);
    rsi = static_cast<std::uint64_t>(eax) * 0x68;
    if (cq(rdi, static_cast<std::ptrdiff_t>(rsi) + 0xC976B0) == 0) goto loc_e832830;
    rbx = cq(rdi, 0x19F58);
    rcx = rbx + 0x2C6A8;
    rdx = cq(rbx, 0x30);
    r9d = 0;
    sub_e834040(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);
    r14 = cq(rbx, 0x2C6A8);
    eax = *reinterpret_cast<std::uint8_t*>(r14 + rsi + 0x33);
    if (static_cast<std::uint8_t>(eax) == 0) goto loc_e832830;
    r14 += rsi;
    r15 = rbx + 0x14460;
    esi = 0;
    goto loc_e8328d6;

loc_e8328b0:
    rcx = rbx + 0x14458;
    edx = r13d;
    r8d = 0;
    sub_e83b0e0(reinterpret_cast<void*>(rcx), static_cast<int>(edx), 0);

loc_e8328c2:
    eax = *reinterpret_cast<std::uint8_t*>(r14 + 0x33);

loc_e8328c7:
    rsi++;
    ecx = static_cast<std::uint8_t>(eax);
    if (rsi >= ecx) goto loc_e832830;

loc_e8328d6:
    rcx = rsi + rsi * 2;
    rdx = r14 + 0x34;
    r13d = cw(rdx, static_cast<std::ptrdiff_t>(rcx) * 2);
    if (static_cast<std::uint16_t>(r13d) == 0xFFFF) goto loc_e8328c7;
    r12 = cq(rbx, 0x30);
    rax = reinterpret_cast<std::uint64_t>(sub_e83aed0(
              reinterpret_cast<void*>(r15), static_cast<int>(r13d)));
    if (*reinterpret_cast<std::uint8_t*>(rax + 8) == 0) goto loc_e8328b0;
    rax = reinterpret_cast<std::uint64_t>(sub_e83aed0(
              reinterpret_cast<void*>(r15), static_cast<int>(r13d)));
    if (*reinterpret_cast<std::uint32_t*>(rax + 4) == 0) goto loc_e8328c2;
    rax = reinterpret_cast<std::uint64_t>(sub_e83aed0(
              reinterpret_cast<void*>(r15), static_cast<int>(r13d)));
    r15 = *reinterpret_cast<std::uint32_t*>(rax + 4);
    rax = reinterpret_cast<std::uint64_t>(sub_e83aed0(
              reinterpret_cast<void*>(r15), static_cast<int>(r13d)));
    *reinterpret_cast<std::uint32_t*>(rax + 4) = 0;
    rdi = cq(rbx + 0x14458, 0);
    sub_e83abb0(reinterpret_cast<void*>(rdi), static_cast<int>(r13d));
    eax = static_cast<std::uint16_t>(r13d);
    if (eax < 0x1000) goto loc_e832973;
    if (*reinterpret_cast<std::uint8_t*>(rdi + 0xB8018) == 0) goto loc_e832973;
    sub_bc5f110(nullptr, cstr(kC02DataGuardMsg));
    r9 = static_cast<std::uint64_t>(r13d) * 0xB8;
    goto loc_e832985;

loc_e832973:
    r9 = static_cast<std::uint64_t>(r13d) * 0xB8;
    if (eax <= 0xFFF) { s->next_rva = 0xE832A56; goto save_state; }

loc_e832985:
    rcx = r9 - 0xB8000;
    rax = cq(rdi, 0xB8000);
    r8 = cq(rax, 0);
    if (rcx < 0xB8000) { s->next_rva = 0xE832A4A; goto save_state; }
    r9 += 0xFFFFFFFFFFE90000ull;
    rax = r9 >> 0xF;
    hi = 0;
    _umul128(rax, 0xB21642C8590B217ull, &hi);
    eax = static_cast<std::uint32_t>(hi);
    eax = ~eax;
    rdi = q(0x16C0);
    if ((eax & 7) == 0) goto loc_e8329f3;
    edx = (eax + 1) & 7;

loc_e8329e0:
    rcx += 0xFFFFFFFFFFF48000ull;
    r8 = cq(r8, 0xB8000);
    edx--;
    if (edx != 0) goto loc_e8329e0;

loc_e8329f3:
    if (static_cast<std::uint32_t>(r9) < 0x508000) { s->next_rva = 0xE832A51; goto save_state; }

loc_e832a00:
    rax = cq(r8, 0xB8000);
    rax = cq(rax, 0xB8000);
    rax = cq(rax, 0xB8000);
    rax = cq(rax, 0xB8000);
    rax = cq(rax, 0xB8000);
    rax = cq(rax, 0xB8000);
    rax = cq(rax, 0xB8000);
    rcx += 0xFFFFFFFFFFA40000ull;
    r8 = cq(rax, 0xB8000);
    if (rcx > 0xB7FFF) goto loc_e832a00;
    s->next_rva = 0xE832A51;
    goto save_state;

// __C02_BODY_END__

save_state:
    s->rax = rax; s->rbx = rbx; s->rcx = rcx; s->rdx = rdx;
    s->rsi = rsi; s->rdi = rdi; s->rbp = rbp; s->rsp = rsp;
    s->r8 = r8; s->r9 = r9; s->r10 = r10; s->r11 = r11;
    s->r12 = r12; s->r13 = r13; s->r14 = r14; s->r15 = r15;
    s->xmm6_low = dbits(x6); s->xmm6_high = x6h;
    s->xmm7_low = dbits(x7); s->xmm7_high = 0;
}

// Registry entry for this chunk of the enclosing function (slot 50, base).
LIFT_FN(chunk_e82e230_c02, "RendererContextD3D12::submit chunk c02 (0xe831230..0xe832a30)",
        0xe82e230, chunk_e82e230_c02_step, nullptr);

} // namespace native

#if 0
// Verbatim instruction quotes for 0xe831230..0xe832a30 (verify_oc / liftcheck).
// First instruction of the range:
0xe831230  movzx edx,word ptr [rsi+6]
// Last instruction of the range:
0xe832a2a  mov rax,[rax+0xB8000]
// Calls in the range:
0xe8313a5  call r10
0xe83146b  call 0xEBD1560
0xe8314c9  call r10
0xe831502  call 0xEEC5A10
0xe8315ad  call qword ptr [0xF99FFA0]
0xe8316fc  call 0xEBCE5E0
0xe831724  call 0xEBCE650
0xe831796  call 0xE935700
0xe831869  call 0xEEC59F0
0xe83189f  call 0xE81AF20
0xe8318b1  call 0x38A1520
0xe8318c5  call 0xE81AC80
0xe8318e3  call 0x38A1520
0xe8318fa  call 0xE833210
0xe831917  call qword ptr [0xF99FFA0]
0xe831947  call 0x38A1520
0xe831969  call 0x38A1520
0xe831996  call 0x38A1520
0xe8319b8  call 0x38A1520
0xe8319e3  call qword ptr [0xF99FFA0]
0xe831a7c  call 0x38A1520
0xe831a9b  call 0xE833210
0xe831aac  call qword ptr [0xF99FFA0]
0xe831ae7  call 0x38A1520
0xe831b04  call 0x38A1520
0xe831b32  call 0x38A1520
0xe831b70  call qword ptr [0xF99FFA0]
0xe831b9b  call 0xEEC5A10
0xe831bae  call 0xE81AC80
0xe831bbb  call 0xEBDB740
0xe831cdd  call 0xE81D850
0xe831d73  call 0xEBDB760
0xe831e1d  call 0xEBCE390
0xe831e73  call qword ptr [0xF99FFA0]
0xe831eb0  call qword ptr [0xF99FFA0]
0xe831f53  call 0xEBCE430
0xe831f78  call qword ptr [0xF99FFA0]
0xe831fa2  call 0xE800C10
0xe831fbb  call qword ptr [0xF9A9110]
0xe831fdf  call 0xE800C10
0xe832000  call 0xEBCF580
0xe832021  call 0xEBCF580
0xe832049  call 0xEBCF580
0xe83204e  call 0xED35E10
0xe83206b  call 0xEBCF580
0xe83209d  call 0xE800C10
0xe8320bb  call 0xEBCF580
0xe8320d9  call 0xEBCF580
0xe8320f7  call 0xEBCF580
0xe832115  call 0xEBCF580
0xe832153  call 0xE800C10
0xe83216a  call 0xEBCF580
0xe832181  call 0xEBCF580
0xe832198  call 0xEBCF580
0xe8321af  call 0xEBCF580
0xe8321ed  call 0xE800C10
0xe832254  call 0xE800C10
0xe8322b6  call 0xE800C10
0xe83232b  call 0xE800C10
0xe832376  call 0xE800C10
0xe8323c0  call 0xE800C10
0xe832403  call 0xE800C10
0xe832446  call 0xE800C10
0xe832489  call 0xE800C10
0xe8324cc  call 0xE800C10
0xe8324fa  call 0xE800C10
0xe832524  call 0xE800C10
0xe832555  call 0xE800C10
0xe832586  call 0xE800C10
0xe8325b4  call 0xE800C10
0xe83260f  call 0xE800C10
0xe83264e  call 0xE800C10
0xe832698  call 0xBC5FCE0
0xe8326c3  call qword ptr [0xF99FFA0]
0xe832738  call qword ptr [0xF99FFA0]
0xe83277c  call qword ptr [0xF99FFA0]
0xe83280b  call qword ptr [0xF99FFA0]
0xe83287f  call 0xE834040
0xe8328bd  call 0xE83B0E0
0xe8328f6  call 0xE83AED0
0xe832907  call 0xE83AED0
0xe832918  call 0xE83AED0
0xe832927  call 0xE83AED0
0xe832943  call 0xE83ABB0
0xe832965  call 0xBC5F110
#endif
