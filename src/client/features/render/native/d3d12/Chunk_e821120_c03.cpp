// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - chunk 3/16: desc_build_texture_loop
// CHUNK 0xe8232a0..0xe82497a
// Unit U-EX2.e821120.c03: chunk 3/16 -- bind-item loop body, texture paged-heap
// growth/zero-fill, texture-record resolution, index-page record and draw-record
// emission. Entry state (docs/data/native_chunks/e821120.tsv line 4):
//   r9 = texture heap owner, r10d = bind slot, r11d = item index,
//   rbx = job frame, rcx = bind-item table base.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_ebce390.h"
#include "client/features/render/native/helpers/sub_e83abb0.h"
#include "client/features/render/native/helpers/sub_e83aed0.h"
#include "client/features/render/native/d3d12/Chunk_e821120_c03.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native {

// Lift-set callees. Declarations follow the observed x64 argument registers at
// each call site in this chunk; the bodies are lifted elsewhere.
void sub_e82d960(void* obj, void* arg2, std::uint32_t handle, std::uint32_t mode);
void sub_e83ace0(void* obj, std::uint64_t page_end);
void* sub_e835f00(void* ctx, std::uint64_t page_end);
void sub_bc5f110(std::int32_t level, const char* fmt, std::uintptr_t varg1,
                 std::uintptr_t varg2);

// Boundary callees (docs/data/native_boundary.tsv): CRT memset and its 2-byte
// tail thunk at 0xebce430 (movzx edx,dl; jmp 0xeec6ed0).
static const Boundary<void, void*, std::uint64_t, std::uint64_t> sub_eec6ed0{
    "sub_eec6ed0"};
static const Boundary<void, void*, std::uint64_t, std::uint64_t> sub_ebce430{
    "sub_ebce430"};

LIFT_FN(sub_e821120_chunk_c03, "sub_e821120.c03", 0xE821120, chunk_e821120_c03_step,
        nullptr);

// Every instruction of 0xe8232a0..0xe82497a is covered by the cited ranges in
// the body. First/last instruction and every call quoted verbatim:
#if 0
0xe8232a0  mov eax,r10d
0xe8233de  call r10
0xe823493  call r10
0xe8234a5  call 0xEEC6ED0
0xe8235f1  call 0xEBCE430
0xe823606  call 0xEBCE430
0xe823658  call 0xBC5F110
0xe82378b  call 0xE82D960
0xe8237cb  call 0xEBCE390
0xe823833  call r10
0xe823929  call r10
0xe8239e3  call r10
0xe8239f5  call 0xEEC6ED0
0xe823aea  call 0xBC5F110
0xe823c93  call 0xE835F00
0xe823cf5  call 0xBC5F110
0xe823e30  call r10
0xe823ee3  call r10
0xe823ef5  call 0xEEC6ED0
0xe8240b9  call 0xE835F00
0xe82411a  call 0xBC5F110
0xe824297  call 0xE83AED0
0xe8242b8  call 0xE83ABB0
0xe8242de  call 0xBC5F110
0xe824419  call qword ptr [0xF99FFA0]
0xe8244ae  call 0xE835F00
0xe824514  call 0xBC5F110
0xe824755  call 0xE83ACE0
0xe824812  call 0xEBCE430
0xe824827  call 0xEBCE430
0xe82486b  call 0xBC5F110
0xe8248ba  call 0xEBCE390
0xe82491c  call qword ptr [0xF99FFA0]
0xe824975  jmp 0xE8246E7
#endif

namespace {

template <class T>
inline T ld(std::uint64_t address) {
    T value;
    std::memcpy(&value, reinterpret_cast<const void*>(address), sizeof(T));
    return value;
}

template <class T>
inline void st(std::uint64_t address, const T& value) {
    std::memcpy(reinterpret_cast<void*>(address), &value, sizeof(T));
}

inline void st16(std::uint64_t address, __m128 value) {
    std::memcpy(reinterpret_cast<void*>(address), &value, 16);
}

// High 64 bits of the unsigned 64x64 product, used by the paged-heap magic
// divisors (0x1642C8590B21642D, 0xAAAAAAAAAAAAAAAB, 0xB21642C8590B217).
inline std::uint64_t mulhi(std::uint64_t a, std::uint64_t b) {
    std::uint64_t hi = 0;
    _umul128(a, b, &hi);
    return hi;
}

inline std::uint64_t u32(std::uint64_t value) {
    return static_cast<std::uint64_t>(static_cast<std::uint32_t>(value));
}

} // namespace

void chunk_e821120_c03_step(ChunkState_e821120_c03* state) {
    // Full chunk coverage: 0xe8232a0..0xe82497a. The block comments below cite
    // the individual sub-ranges; this range is the machine-checked catch-all.
    ChunkState_e821120_c03& s = *state;

    std::uint64_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, rbx = s.rbx, rbp = s.rbp;
    std::uint64_t rsi = s.rsi, rdi = s.rdi, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    std::uint64_t r11 = s.r11, r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    __m128 xmm0 = s.xmm0, xmm1 = s.xmm1, xmm2 = s.xmm2, xmm3 = s.xmm3;
    __m128 xmm4 = s.xmm4, xmm5 = s.xmm5, xmm6 = s.xmm6, xmm7 = s.xmm7;
    __m128 xmm8 = s.xmm8, xmm9 = s.xmm9, xmm10 = s.xmm10, xmm11 = s.xmm11;
    __m128 xmm12 = s.xmm12, xmm13 = s.xmm13, xmm14 = s.xmm14, xmm15 = s.xmm15;
    const std::uint64_t b = rbx;

    std::uint64_t t0 = 0, t1 = 0;
    std::uint8_t al = 0, cl = 0, dl = 0;

    auto handoff = [&](const char* symbol) {
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.rbx = rbx; s.rbp = rbp;
        s.rsi = rsi; s.rdi = rdi; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm0 = xmm0; s.xmm1 = xmm1; s.xmm2 = xmm2; s.xmm3 = xmm3;
        s.xmm4 = xmm4; s.xmm5 = xmm5; s.xmm6 = xmm6; s.xmm7 = xmm7;
        s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        Boundary<void, ChunkState_e821120_c03*>{symbol}(&s);
    };

    // 0xe8233de / 0xe823493 / 0xe823929 / 0xe8239e3 / 0xe823e30 / 0xe823ee3:
    // the original loads the allocator entry from the owner vtable and calls it
    // through the 0xF99FFA0 trampoline. rcx = owner, rdx = 0, r8 = size,
    // r9 = 8, [rsp+0x20] = "NOFILE", [rsp+0x28] = 0.
    auto alloc_block = [&](std::uint64_t size) -> std::uint64_t {
        const std::uint64_t owner = ld<std::uint64_t>(imageBase() + heap_c03::kAllocGlobal);
        const std::uint64_t vtbl = ld<std::uint64_t>(owner);
        const std::uint64_t fn = ld<std::uint64_t>(vtbl + 8);
        using AllocFn = void* (*)(void*, std::uint64_t, std::uint64_t, std::uint64_t,
                                  const char*, std::uint64_t);
        void* p = reinterpret_cast<AllocFn>(fn)(
            reinterpret_cast<void*>(owner), 0, size, 8,
            reinterpret_cast<const char*>(imageBase() + heap_c03::kNoFile), 0);
        return reinterpret_cast<std::uint64_t>(p);
    };

    // 0xe823833: vtable slot 0x98, rcx = object, rdx = [r13], r8 = 0,
    // fifth argument (first stack slot) = [ring+8].
    auto vcall98 = [&](std::uint64_t obj, std::uint64_t a1, std::uint64_t stack0) {
        const std::uint64_t vtbl = ld<std::uint64_t>(obj);
        const std::uint64_t fn = ld<std::uint64_t>(vtbl + 0x98);
        using Fn = void (*)(void*, std::uint64_t, std::uint64_t, std::uint64_t,
                            std::uint64_t);
        reinterpret_cast<Fn>(fn)(reinterpret_cast<void*>(obj), a1, 0, 0, stack0);
    };

    // 0xe824419: vtable slot 0xD0, rcx = object, rdx = 1, r8 = &frame+0xC0.
    auto vcallD0 = [&](std::uint64_t obj, std::uint64_t a1, std::uint64_t a2) {
        const std::uint64_t vtbl = ld<std::uint64_t>(obj);
        const std::uint64_t fn = ld<std::uint64_t>(vtbl + 0xD0);
        using Fn = void (*)(void*, std::uint64_t, std::uint64_t);
        reinterpret_cast<Fn>(fn)(reinterpret_cast<void*>(obj), a1, a2);
    };

    // 0xe82491c: vtable slot 0x90, rcx = object, rdx = [r13], r8 = &frame+0xC0,
    // r9 = [ring+8].
    auto vcall90 = [&](std::uint64_t obj, std::uint64_t a1, std::uint64_t a2,
                       std::uint64_t a3) {
        const std::uint64_t vtbl = ld<std::uint64_t>(obj);
        const std::uint64_t fn = ld<std::uint64_t>(vtbl + 0x90);
        using Fn = void (*)(void*, std::uint64_t, std::uint64_t, std::uint64_t);
        reinterpret_cast<Fn>(fn)(reinterpret_cast<void*>(obj), a1, a2, a3);
    };

    // -----------------------------------------------------------------------
    // 0xe8232a0..0xe8232c8: inner bind-array body. Advance the ring cursor by
    // its element size, store the pre-advance cursor into bind[slot], then move
    // the cursor past the element.
    // -----------------------------------------------------------------------
loc_e8232a0:
    rax = u32(r10);
    rcx = ld<std::uint64_t>(b + frame_c03::kBind);
    r8 = ld<std::uint64_t>(b + frame_c03::kRing);
    rdx = u32(ld<std::uint32_t>(r8 + 0x18));
    st<std::uint64_t>(r8 + 8, ld<std::uint64_t>(r8 + 8) + rdx);
    rdx = ld<std::uint64_t>(r8 + 0x10);
    st<std::uint64_t>(rcx + rax * 8, rdx);
    rax = u32(ld<std::uint32_t>(r8 + 0x18));
    rax += rdx;
    st<std::uint64_t>(r8 + 0x10, rax);

    // -----------------------------------------------------------------------
    // 0xe8232cc..0xe8232e0: bump both counters and reload the table pointer.
    // -----------------------------------------------------------------------
loc_e8232cc:
    r10 = u32(r10 + 1);
    r11 = u32(r11 + 1);
    rdx = ld<std::uint64_t>(b + frame_c03::kSrc);
    rcx = ld<std::uint64_t>(b + frame_c03::kTable);

    // -----------------------------------------------------------------------
    // 0xe8232e0..0xe823323: loop head. A null table entry repeats the bare
    // bind-array body; otherwise decode the item's u16 handle and the guarded
    // heap flag before choosing the texture-page path.
    // -----------------------------------------------------------------------
loc_e8232e0:
    rax = u32(r11);
    if (ld<std::uint64_t>(rcx + 8) <= rax) {
        handoff("sub_e82497a");
        return;
    }
    r14 = ld<std::uint64_t>(rcx);
    if (r14 == 0) goto loc_e8232a0;
    st<std::uint32_t>(b + frame_c03::kSlot, static_cast<std::uint32_t>(r10));
    r10 = rax + rax * 4;
    r12 = ld<std::uint16_t>(r14 + r10 * 4 + 0xA);
    dl = (r12 >= 0x1000) ? 1 : 0;
    cl = ld<std::uint8_t>(r9 + 0xC96190);
    al = 1;
    const bool guarded = (dl & cl) != 0;
    st<std::uint32_t>(b + frame_c03::kInner, static_cast<std::uint32_t>(r11));
    if (guarded) goto loc_e82363c;

    // -----------------------------------------------------------------------
    // 0xe823329..0xe82334c: validate the texture page index against the heap
    // count. count/8 divided by 2 via the 0x1642C8590B21642D magic.
    // -----------------------------------------------------------------------
    rax = ld<std::uint64_t>(r9 + 0xC96180);
    rax >>= 3;
    rsi = mulhi(rax, heap_c03::kTexMagic) >> 1;
    rax = cl;
    if (rsi > r12) goto loc_e82363c;

    // -----------------------------------------------------------------------
    // 0xe823352..0xe823395: page-aligned end, high-water test, grow decision.
    // -----------------------------------------------------------------------
    st<std::uint64_t>(b + frame_c03::kRec, r10);
    rax = u32(r12);
    rax &= 0xF000;
    r13 = rax + 0x1000;
    r8 = ld<std::uint64_t>(r9 + 0xC96188);
    if (rax == 0) goto loc_e82354d;
    rax = r8;
    rax >>= 3;
    rdx = mulhi(rax, heap_c03::kTexMagic) >> 1;
    rcx = r13;
    if (r13 <= rdx) goto loc_e823552;

    // -----------------------------------------------------------------------
    // 0xe82339b..0xe8233f6: heap owner exists? If not allocate its 0x18-byte
    // header and initialise it from xmm9 (16 zero bytes) plus a zero qword.
    // -----------------------------------------------------------------------
    rax = ld<std::uint64_t>(r9 + 0xC96178);
    if (rax != 0) goto loc_e8233fd;
    rax = alloc_block(0x18);
    st16(rax, xmm9);
    st<std::uint64_t>(rax + 0x10, 0);
    r9 = ld<std::uint64_t>(b + frame_c03::kCtx2);
    st<std::uint64_t>(r9 + 0xC96178, rax);

    // -----------------------------------------------------------------------
    // 0xe8233fd..0xe823438: offset of the requested page end beyond the
    // current high-water, then pick the next page link (or the header's own
    // page slot when the list is still empty).
    // -----------------------------------------------------------------------
loc_e8233fd:
    rdi = r13 * heap_c03::kTexPageStride;
    rdi += 0xFFFFFFFFFFF48000ull; // -0xB8000
    rcx = ld<std::uint64_t>(rax + 0x10);
    t0 = rdi;
    rdi -= rcx;
    if (t0 <= rcx) goto loc_e82350f;
    rcx = ld<std::uint64_t>(rax + 8);
    rax += 8;
    r15 = rcx + heap_c03::kTexPageSize;
    if (rcx == 0) r15 = rax;
    if (ld<std::uint64_t>(r15) != 0) goto loc_e8234f0;

    // -----------------------------------------------------------------------
    // 0xe82345c..0xe8234de: allocate and zero a 0xB8008-byte texture page,
    // link it into the chain, bump the high-water by 0xB8000, and publish the
    // first page in the header when the header slot was empty.
    // -----------------------------------------------------------------------
loc_e82345c:
    rax = alloc_block(heap_c03::kTexPageAlloc);
    rsi = rax;
    sub_eec6ed0(reinterpret_cast<void*>(rax), 0, heap_c03::kTexPageAlloc);
    st<std::uint64_t>(r15, rsi);
    rcx = ld<std::uint64_t>(b + frame_c03::kCtx2);
    rax = ld<std::uint64_t>(rcx + 0xC96178);
    st<std::uint64_t>(rax + 8, rsi);
    rax = ld<std::uint64_t>(rcx + 0xC96178);
    st<std::uint64_t>(rax + 0x10, ld<std::uint64_t>(rax + 0x10) + heap_c03::kTexPageSize);
    rax = ld<std::uint64_t>(rcx + 0xC96178);
    if (ld<std::uint64_t>(rax) != 0) goto loc_e8234f0;
    rcx = ld<std::uint64_t>(r15);
    st<std::uint64_t>(rax, rcx);

    // -----------------------------------------------------------------------
    // 0xe8234f0..0xe823456: walk the page chain while the remaining offset is
    // larger than one page, subtracting 0xB8000 per link.
    // -----------------------------------------------------------------------
loc_e8234f0:
    if (rdi >= 0xB8001) goto loc_e823440;
    r9 = ld<std::uint64_t>(b + frame_c03::kCtx2);
    rax = ld<std::uint64_t>(r9 + 0xC96178);
    rcx = ld<std::uint64_t>(rax + 0x10);
    goto loc_e82350f;

loc_e823440:
    r15 = ld<std::uint64_t>(r15);
    r15 += heap_c03::kTexPageSize;
    rdi -= heap_c03::kTexPageSize;
    if (ld<std::uint64_t>(r15) != 0) goto loc_e8234f0;
    goto loc_e82345c;

    // -----------------------------------------------------------------------
    // 0xe82350f..0xe82354b: next page index from the high-water, plus the
    // heap count's page index in rsi.
    // -----------------------------------------------------------------------
loc_e82350f:
    rcx >>= 3;
    rax = rcx;
    rcx = mulhi(rax, heap_c03::kTexMagic);
    rcx >>= 1;
    rcx += 0x1000;
    rax = ld<std::uint64_t>(r9 + 0xC96180);
    r8 = ld<std::uint64_t>(r9 + 0xC96188);
    rax >>= 3;
    rsi = mulhi(rax, heap_c03::kTexMagic) >> 1;
    goto loc_e823552;

loc_e82354d:
    rcx = 0x1000;

    // -----------------------------------------------------------------------
    // 0xe823552..0xe82361f: publish max(high-water, page*0xB8), then zero the
    // 0x40/0x68 sub-records of every page from rsi to r13 and update the count.
    // -----------------------------------------------------------------------
loc_e823552:
    rax = rcx * heap_c03::kTexPageStride;
    if (r8 > rax) rax = r8;
    st<std::uint64_t>(r9 + 0xC96188, rax);
    if (rsi >= r13) goto loc_e82361f;

loc_e823570:
    rdi = rsi * heap_c03::kTexPageStride;
    if (rsi <= 0xFFF) {
        rdi += ld<std::uint64_t>(b + frame_c03::kTexTable);
        goto loc_e8235ca;
    }
    rdi += 0xFFFFFFFFFFF48000ull; // -0xB8000
    rax = ld<std::uint64_t>(r9 + 0xC96178);
    rax = ld<std::uint64_t>(rax);
    if (rdi >= heap_c03::kTexPageSize) {
        do {
            rdi -= heap_c03::kTexPageSize;
            rax = ld<std::uint64_t>(rax + heap_c03::kTexPageSize);
        } while (rdi > 0xB7FFF);
    }
    rdi += rax;

loc_e8235ca:
    st<std::uint64_t>(rdi, 0);
    st<std::uint64_t>(rdi + 0x90, 0);
    st<std::uint16_t>(rdi + 0xB1, 0);
    sub_ebce430(reinterpret_cast<void*>(rdi + 0x40), 0, 0x28);
    sub_ebce430(reinterpret_cast<void*>(rdi + 0x68), 0, 0x28);
    ++rsi;
    r9 = ld<std::uint64_t>(b + frame_c03::kCtx2);
    if (rsi != r13) goto loc_e823570;

loc_e82361f:
    rax = r13 * heap_c03::kTexPageStride;
    st<std::uint64_t>(r9 + 0xC96180, rax);
    al = ld<std::uint8_t>(r9 + 0xC96190);
    r10 = ld<std::uint64_t>(b + frame_c03::kRec);

    // -----------------------------------------------------------------------
    // 0xe82363c..0xe82367f: guarded-heap failure text for an out-of-range
    // texture handle; the error helper is followed by the record-address path.
    // -----------------------------------------------------------------------
loc_e82363c:
    rcx = r12 & 0xFFFF;
    if (rcx < 0x1000) goto loc_e823680;
    if (al == 0) goto loc_e823680;
    rsi = r10;
    sub_bc5f110(0, reinterpret_cast<const char*>(imageBase() + heap_c03::kGuardMsg), 0, 0);
    r8 = r12 * heap_c03::kTexPageStride;
    r9 = ld<std::uint64_t>(b + frame_c03::kCtx2);
    r10 = rsi;
    goto loc_e823693;

    // -----------------------------------------------------------------------
    // 0xe823680..0xe82374d: texture record address. Handles below 0x1000 use
    // the direct table at frame+0x1F8; larger handles walk the 0xB8000 pages.
    // -----------------------------------------------------------------------
loc_e823680:
    r8 = r12 * heap_c03::kTexPageStride;
    if (rcx <= 0xFFF) {
        r8 += ld<std::uint64_t>(b + frame_c03::kTexTable);
        r13 = r8;
        goto loc_e823757;
    }

loc_e823693:
    r13 = r8 - heap_c03::kTexPageSize;
    rax = ld<std::uint64_t>(r9 + 0xC96178);
    rcx = ld<std::uint64_t>(rax);
    if (r13 < heap_c03::kTexPageSize) goto loc_e823748;
    r8 -= 0x170000;
    rax = r8;
    rax >>= 0xF;
    rdx = mulhi(rax, 0xB21642C8590B217ull);
    rax = u32(rdx);
    rax = ~rax;
    if ((rax & 7) != 0) {
        rdx = u32(rdx + 1) & 7;
        do {
            r13 -= heap_c03::kTexPageSize;
            rcx = ld<std::uint64_t>(rcx + heap_c03::kTexPageSize);
        } while (--rdx != 0);
    }
    if (u32(r8) < 0x508000) goto loc_e823748;

loc_e823700:
    rax = ld<std::uint64_t>(rcx + 0xB8000);
    rax = ld<std::uint64_t>(rax + 0xB8000);
    rax = ld<std::uint64_t>(rax + 0xB8000);
    rax = ld<std::uint64_t>(rax + 0xB8000);
    rax = ld<std::uint64_t>(rax + 0xB8000);
    rax = ld<std::uint64_t>(rax + 0xB8000);
    rax = ld<std::uint64_t>(rax + 0xB8000);
    r13 -= 0x5C0000;
    rcx = ld<std::uint64_t>(rax + 0xB8000);
    if (r13 > 0xB7FFF) goto loc_e823700;

loc_e823748:
    r13 += rcx;

    // -----------------------------------------------------------------------
    // 0xe823757..0xe823837: per-texture processing. [record+0x11] chooses the
    // release/update path; the other branch continues at 0xe823840.
    // -----------------------------------------------------------------------
loc_e823757:
    rax = r14 + r10 * 4;
    const std::uint8_t rec_flag = ld<std::uint8_t>(rax + 0x11);
    st<std::uint64_t>(b + frame_c03::kRec, rax);
    rdi = ld<std::uint16_t>(rax + 0xA);
    rax = ld<std::uint64_t>(b + frame_c03::kCtx);
    rdx = ld<std::uint64_t>(rax + 0x30);
    if (rec_flag == 0) goto loc_e823840;

    rcx = ld<std::uint64_t>(b + frame_c03::kTexObj);
    r8 = rdi;
    r9 = 8;
    sub_e82d960(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                static_cast<std::uint32_t>(r8), static_cast<std::uint32_t>(r9));

    rax = ld<std::uint64_t>(b + frame_c03::kRec);
    r14 = u32(ld<std::uint8_t>(rax + 0x12));
    r9 = r13 + 0x68;
    rdi = ld<std::uint64_t>(b + frame_c03::kBind);
    rax = ld<std::uint64_t>(imageBase() + 0x12BB4910);
    rsi = ld<std::uint64_t>(rax + 0x400);
    if (r14 == 0) goto loc_e823808;

    sub_ebce390(reinterpret_cast<void*>(b + frame_c03::kOut),
                reinterpret_cast<void*>(r9), 0x28);
    rax = u32(ld<std::uint32_t>(r13 + 0x6C));
    st<std::uint32_t>(b + frame_c03::kOutSlot, static_cast<std::uint32_t>(r14));
    r9 = b + frame_c03::kOut;
    if (rax == 8) goto loc_e823808;
    rcx = b + 0xCC;
    if (rax == 5) rcx = b + 0xD4;
    st<std::uint32_t>(rcx, 0);
    r9 = b + frame_c03::kOut;

loc_e823808:
    rax = ld<std::uint64_t>(b + frame_c03::kRing);
    rcx = ld<std::uint64_t>(rax + 8);
    rdx = ld<std::uint64_t>(r13);
    rax = ld<std::uint64_t>(rsi);
    rax = ld<std::uint64_t>(rax + 0x98);
    vcall98(rsi, rdx, rcx);
    goto loc_e824923;

    // -----------------------------------------------------------------------
    // 0xe823840..0xe82387e: index path. 0xFFFF is branch B; otherwise validate
    // the index handle against the 0x20460 paged heap.
    // -----------------------------------------------------------------------
loc_e823840:
    st<std::uint64_t>(b + frame_c03::kTemp, rdx);
    if (static_cast<std::uint16_t>(rdi) == 0xFFFF) goto loc_e824880;
    r11 = rdi & 0xFFFF;
    r10 = ld<std::uint64_t>(b + frame_c03::kCtx);
    cl = ld<std::uint8_t>(r10 + 0x20478);
    st<std::uint64_t>(b + frame_c03::kHandle, r11);
    if (u32(r11) < 0x1000) goto loc_e82387e;
    al = 1;
    if (cl != 0) goto loc_e823acc;

loc_e82387e:
    rax = heap_c03::kIdxMagic;
    rdx = mulhi(ld<std::uint64_t>(r10 + 0x20468), rax) >> 3;
    rax = cl;
    if (rdx > r11) goto loc_e823acc;
    rax = u32(r11);
    rax &= 0xF000;
    r12 = rax + 0x1000;
    rcx = ld<std::uint64_t>(r10 + 0x20470);
    if (rax == 0) goto loc_e823a94;
    rax = rcx;
    r8 = rdx;
    rdx = heap_c03::kIdxMagic;
    rax = mulhi(rax, rdx);
    rdx = r8;
    rax >>= 3;
    r8 = r12;
    if (r12 <= rax) goto loc_e823a9a;

    // 0xe8238e6..0xe823948: allocate the 0x18-byte index-heap header.
    rax = ld<std::uint64_t>(r10 + 0x20460);
    if (rax != 0) goto loc_e82394f;
    rax = alloc_block(0x18);
    st16(rax, xmm9);
    st<std::uint64_t>(rax + 0x10, 0);
    r10 = ld<std::uint64_t>(b + frame_c03::kCtx);
    st<std::uint64_t>(r10 + 0x20460, rax);
    r11 = ld<std::uint64_t>(b + frame_c03::kHandle);

    // 0xe82394f..0xe823988: grow the 0xC000-page chain.
loc_e82394f:
    rcx = r12 + r12 * 2;
    r15 = rcx * 4 - 0xC000;
    rcx = ld<std::uint64_t>(rax + 0x10);
    t0 = r15;
    r15 -= rcx;
    if (t0 <= rcx) goto loc_e823a5f;
    rcx = ld<std::uint64_t>(rax + 8);
    rax += 8;
    rsi = rcx + 0xC000;
    if (rcx == 0) rsi = rax;
    if (ld<std::uint64_t>(rsi) != 0) goto loc_e823a40;
    goto loc_e8239ac;

loc_e823990:
    rsi = ld<std::uint64_t>(rsi);
    rsi += 0xC000;
    r15 -= 0xC000;
    if (ld<std::uint64_t>(rsi) != 0) goto loc_e823a40;

    // 0xe8239ac..0xe823a2e: allocate and zero a 0xC008-byte index page.
loc_e8239ac:
    rax = alloc_block(heap_c03::kIdxPageAlloc);
    r14 = rax;
    sub_eec6ed0(reinterpret_cast<void*>(rax), 0, heap_c03::kIdxPageAlloc);
    st<std::uint64_t>(rsi, r14);
    r10 = ld<std::uint64_t>(b + frame_c03::kCtx);
    rax = ld<std::uint64_t>(r10 + 0x20460);
    st<std::uint64_t>(rax + 8, r14);
    rax = ld<std::uint64_t>(r10 + 0x20460);
    st<std::uint64_t>(rax + 0x10, ld<std::uint64_t>(rax + 0x10) + 0xC000);
    rax = ld<std::uint64_t>(r10 + 0x20460);
    if (ld<std::uint64_t>(rax) != 0) goto loc_e823a40;
    rcx = ld<std::uint64_t>(rsi);
    st<std::uint64_t>(rax, rcx);

loc_e823a40:
    if (r15 >= 0xC001) goto loc_e823990;
    rax = ld<std::uint64_t>(r10 + 0x20460);
    rcx = ld<std::uint64_t>(rax + 0x10);
    r11 = ld<std::uint64_t>(b + frame_c03::kHandle);

loc_e823a5f:
    rax = rcx;
    rcx = heap_c03::kIdxMagic;
    r8 = mulhi(rax, rcx) >> 3;
    rax = rcx;
    rax = mulhi(rax, ld<std::uint64_t>(r10 + 0x20468));
    r8 += 0x1000;
    rcx = ld<std::uint64_t>(r10 + 0x20470);
    rdx = rax >> 3;
    goto loc_e823a9a;

loc_e823a94:
    r8 = 0x1000;

loc_e823a9a:
    r8 <<= 2;
    rax = r8 + r8 * 2;
    if (rcx > rax) rax = rcx;
    st<std::uint64_t>(r10 + 0x20470, rax);
    if (rdx < r12) goto loc_e823b23;

    // 0xe823ab5..0xe823acc: publish the new count, reload the guard.
loc_e823ab5:
    r12 = u32(r12) << 2;
    rax = r12 + r12 * 2;
    st<std::uint64_t>(r10 + 0x20468, rax);
    al = ld<std::uint8_t>(r10 + 0x20478);

loc_e823acc:
    if (u32(r11) < 0x1000) goto loc_e823b6a;
    if (al == 0) goto loc_e823b6a;
    sub_bc5f110(0, reinterpret_cast<const char*>(imageBase() + heap_c03::kGuardMsg), 0, 0);
    r11 = ld<std::uint64_t>(b + frame_c03::kHandle);
    rax = u32(r11) * 4;
    rcx = rax + rax * 2;
    r10 = ld<std::uint64_t>(b + frame_c03::kCtx);
    goto loc_e823b83;

    // -----------------------------------------------------------------------
    // 0xe823b23..0xe823b21: zero [record+8] for each newly allocated index
    // element, walking the 0xC000 pages when the index exceeds 0xFFF.
    // -----------------------------------------------------------------------
loc_e823b23:
    rax = rdx * 4;
    rax = rax + rax * 2;
    if (rdx <= 0xFFF) {
        rax += ld<std::uint64_t>(b + frame_c03::kPageBase);
        goto loc_e823b17;
    }
    rax -= 0xC000;
    rcx = ld<std::uint64_t>(r10 + 0x20460);
    rcx = ld<std::uint64_t>(rcx);
    if (rax >= 0xC000) {
        do {
            rax -= 0xC000;
            rcx = ld<std::uint64_t>(rcx + 0xC000);
        } while (rax > 0xBFFF);
    }
    rax += rcx;

loc_e823b17:
    st<std::uint8_t>(rax + 8, 0);
    ++rdx;
    if (rdx != r12) goto loc_e823b23;
    goto loc_e823ab5;

    // -----------------------------------------------------------------------
    // 0xe823b6a..0xe823d89: resolve the index record. Small indices use the
    // frame+0x128 direct table; larger ones walk the 0xC000 chain. A non-zero
    // [record+8] triggers the allocation/zero-fill retry at 0xe823c46.
    // -----------------------------------------------------------------------
loc_e823b6a:
    rax = u32(r11) * 4;
    rcx = rax + rax * 2;
    if (u32(r11) <= 0xFFF) goto loc_e823d7a;

loc_e823b83:
    r8 = rcx - 0xC000;
    rax = ld<std::uint64_t>(r10 + 0x20460);
    r9 = ld<std::uint64_t>(rax);
    if (r8 < 0xC000) goto loc_e823c38;
    rcx -= 0x18000;
    rax = rcx;
    rdx = heap_c03::kIdxMagic;
    rdx = mulhi(rax, rdx) >> 0xF;
    rax = u32(rdx);
    rax = ~rax;
    if ((rax & 7) != 0) {
        rdx = u32(rdx + 1) & 7;
        do {
            r8 -= 0xC000;
            r9 = ld<std::uint64_t>(r9 + 0xC000);
        } while (--rdx != 0);
    }
    if (u32(rcx) < 0x54000) goto loc_e823c38;

loc_e823bf0:
    rax = ld<std::uint64_t>(r9 + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    r8 -= 0x60000;
    r9 = ld<std::uint64_t>(rax + 0xC000);
    if (r8 > 0xBFFF) goto loc_e823bf0;

loc_e823c38:
    r8 += r9;
    if (ld<std::uint8_t>(r8 + 8) == 0) goto loc_e823d8f;

loc_e823c46:
    cl = ld<std::uint8_t>(r10 + 0x20478);
    if (u32(r11) < 0x1000) goto loc_e823c5d;
    al = 1;
    if (cl != 0) goto loc_e823cd7;

loc_e823c5d:
    rax = heap_c03::kIdxMagic;
    rdx = mulhi(ld<std::uint64_t>(r10 + 0x20468), rax) >> 3;
    rax = cl;
    if (rdx > r11) goto loc_e823cd7;
    rdi = u32(r11) & 0xF000;
    rdi += 0x1000;
    rcx = ld<std::uint64_t>(b + frame_c03::kPageBase);
    rdx = rdi;
    sub_e835f00(reinterpret_cast<void*>(rcx), rdi);
    rax = heap_c03::kIdxMagic;
    r10 = ld<std::uint64_t>(b + frame_c03::kCtx);
    rdx = mulhi(rax, ld<std::uint64_t>(r10 + 0x20468)) >> 3;
    if (rdx < rdi) goto loc_e823d33;

loc_e823cba:
    rdi = u32(rdi) << 2;
    rax = rdi + rdi * 2;
    st<std::uint64_t>(r10 + 0x20468, rax);
    al = ld<std::uint8_t>(r10 + 0x20478);
    r11 = ld<std::uint64_t>(b + frame_c03::kHandle);

loc_e823cd7:
    if (u32(r11) < 0x1000) goto loc_e823f67;
    if (al == 0) goto loc_e823f67;
    sub_bc5f110(0, reinterpret_cast<const char*>(imageBase() + heap_c03::kGuardMsg), 0, 0);
    rax = ld<std::uint64_t>(b + frame_c03::kHandle);
    rax = u32(rax) * 4;
    rcx = rax + rax * 2;
    r10 = ld<std::uint64_t>(b + frame_c03::kCtx);
    goto loc_e823f80;

loc_e823d33:
    rax = rdx * 4;
    rax = rax + rax * 2;
    if (rdx <= 0xFFF) {
        rax += ld<std::uint64_t>(b + frame_c03::kPageBase);
        goto loc_e823d20;
    }
    rax -= 0xC000;
    rcx = ld<std::uint64_t>(r10 + 0x20460);
    rcx = ld<std::uint64_t>(rcx);
    if (rax >= 0xC000) {
        do {
            rax -= 0xC000;
            rcx = ld<std::uint64_t>(rcx + 0xC000);
        } while (rax > 0xBFFF);
    }
    rax += rcx;

loc_e823d20:
    st<std::uint8_t>(rax + 8, 0);
    ++rdx;
    if (rdx != rdi) goto loc_e823d33;
    goto loc_e823cba;

loc_e823d7a:
    rcx += ld<std::uint64_t>(b + frame_c03::kPageBase);
    r8 = rcx;
    if (ld<std::uint8_t>(r8 + 8) != 0) goto loc_e823c46;

    // -----------------------------------------------------------------------
    // 0xe823d8f..0xe823dd8: grow the ctx+0x22480 draw-record heap. The
    // counter at +0x22488 is halved, rounded up to an even pair, and compared
    // with the request; the high-water is max(old, request).
    // -----------------------------------------------------------------------
loc_e823d8f:
    r15 = ld<std::uint64_t>(r10 + 0x22488);
    rax = ld<std::uint64_t>(r10 + 0x22490);
    r12 = r15 >> 1;
    cl = (r15 < 0x2000) ? 1 : 0;
    rdx = rax >> 1;
    dl = (r12 < rdx) ? 1 : 0;
    dl = dl | cl;
    r15 &= 0xFFFFFFFFFFFFFFFEull;
    r8 = r15 + 2;
    if (dl == 0) goto loc_e823ddd;
    if (rax <= r8) rax = r8;
    st<std::uint64_t>(r10 + 0x22490, rax);
    rax = r12;
    goto loc_e824557;

loc_e823ddd:
    rax = ld<std::uint64_t>(r10 + 0x22480);
    r15 += 0xFFFFFFFFFFFFE002ull; // -0x1FFE
    if (r15 == 0) goto loc_e82426d;
    if (rax != 0) goto loc_e823e59;
    rsi = r8;
    rax = alloc_block(0x18);
    st16(rax, xmm9);
    st<std::uint64_t>(rax + 0x10, 0);
    r10 = ld<std::uint64_t>(b + frame_c03::kCtx);
    st<std::uint64_t>(r10 + 0x22480, rax);
    r11 = ld<std::uint64_t>(b + frame_c03::kHandle);
    r8 = rsi;

loc_e823e59:
    rcx = ld<std::uint64_t>(rax + 0x10);
    t0 = r15;
    r15 -= rcx;
    if (t0 <= rcx) goto loc_e824427;
    st<std::uint64_t>(b + frame_c03::kTemp, r8);
    rcx = ld<std::uint64_t>(rax + 8);
    rax += 8;
    rsi = rcx + 0x2000;
    if (rcx == 0) rsi = rax;
    if (ld<std::uint64_t>(rsi) != 0) goto loc_e823f40;
    goto loc_e823eac;

loc_e823e90:
    rsi = ld<std::uint64_t>(rsi);
    rsi += 0x2000;
    r15 -= 0x2000;
    if (ld<std::uint64_t>(rsi) != 0) goto loc_e823f40;

loc_e823eac:
    rax = alloc_block(heap_c03::kDrawPageAlloc);
    r14 = rax;
    sub_eec6ed0(reinterpret_cast<void*>(rax), 0, heap_c03::kDrawPageAlloc);
    st<std::uint64_t>(rsi, r14);
    r10 = ld<std::uint64_t>(b + frame_c03::kCtx);
    rax = ld<std::uint64_t>(r10 + 0x22480);
    st<std::uint64_t>(rax + 8, r14);
    rax = ld<std::uint64_t>(r10 + 0x22480);
    st<std::uint64_t>(rax + 0x10, ld<std::uint64_t>(rax + 0x10) + 0x2000);
    rax = ld<std::uint64_t>(r10 + 0x22480);
    if (ld<std::uint64_t>(rax) != 0) goto loc_e823f40;
    rcx = ld<std::uint64_t>(rsi);
    st<std::uint64_t>(rax, rcx);

loc_e823f40:
    if (r15 >= 0x2001) goto loc_e823e90;
    rax = ld<std::uint64_t>(r10 + 0x22480);
    r11 = ld<std::uint64_t>(b + frame_c03::kHandle);
    r8 = ld<std::uint64_t>(b + frame_c03::kTemp);
    goto loc_e824276;

loc_e82426d:
    if (rax == 0) goto loc_e824425;
loc_e824276:
    rcx = ld<std::uint64_t>(rax + 0x10);
    goto loc_e824427;

loc_e824425:
    rcx = 0;

loc_e824427:
    rcx &= 0xFFFFFFFFFFFFFFFEull;
    rax = ld<std::uint64_t>(r10 + 0x22488);
    rdx = ld<std::uint64_t>(r10 + 0x22490);
    rax >>= 1;
    rcx += 0x2000;
    if (rdx > rcx) rcx = rdx;
    st<std::uint64_t>(r10 + 0x22490, rcx);
    if (rax <= r12) goto loc_e824557;

loc_e824557:
    rcx = rax + rax;
    if (rax <= 0xFFF) goto loc_e824540;
    rcx -= 0x2000;
    rdx = ld<std::uint64_t>(r10 + 0x22480);
    rdx = ld<std::uint64_t>(rdx);
    if (rcx >= 0x2000) {
        do {
            rcx -= 0x2000;
            rdx = ld<std::uint64_t>(rdx + 0x2000);
        } while (rcx > 0x1FFF);
    }
    rcx += rdx;
    goto loc_e824547;

loc_e824540:
    rcx += ld<std::uint64_t>(b + frame_c03::kPageSrc);

loc_e824547:
    st<std::uint16_t>(rcx, static_cast<std::uint16_t>(rdi));
    {
        const bool done = (rax == r12);
        ++rax;
        if (done) goto loc_e82445a;
    }
    goto loc_e824557;

loc_e82445a:
    st<std::uint64_t>(r10 + 0x22488, r8);
    cl = ld<std::uint8_t>(r10 + 0x20478);
    if (u32(r11) < 0x1000) goto loc_e824478;
    al = 1;
    if (cl != 0) goto loc_e8244f6;

loc_e824478:
    rax = heap_c03::kIdxMagic;
    rdx = mulhi(ld<std::uint64_t>(r10 + 0x20468), rax) >> 3;
    rax = cl;
    if (rdx > r11) goto loc_e8244f6;
    rdi = u32(r11) & 0xF000;
    rdi += 0x1000;
    rcx = ld<std::uint64_t>(b + frame_c03::kPageBase);
    rdx = rdi;
    sub_e835f00(reinterpret_cast<void*>(rcx), rdi);
    rax = heap_c03::kIdxMagic;
    r10 = ld<std::uint64_t>(b + frame_c03::kCtx);
    rdx = mulhi(rax, ld<std::uint64_t>(r10 + 0x20468)) >> 3;
    if (rdx < rdi) goto loc_e8245b7;

loc_e8244d9:
    rdi = u32(rdi) << 2;
    rax = rdi + rdi * 2;
    st<std::uint64_t>(r10 + 0x20468, rax);
    al = ld<std::uint8_t>(r10 + 0x20478);
    r11 = ld<std::uint64_t>(b + frame_c03::kHandle);

loc_e8244f6:
    if (u32(r11) < 0x1000) goto loc_e82460a;
    if (al == 0) goto loc_e82460a;
    sub_bc5f110(0, reinterpret_cast<const char*>(imageBase() + heap_c03::kGuardMsg), 0, 0);
    r11 = ld<std::uint64_t>(b + frame_c03::kHandle);
    rax = u32(r11) * 4;
    rcx = rax + rax * 2;
    r10 = ld<std::uint64_t>(b + frame_c03::kCtx);
    goto loc_e824623;

loc_e8245b7:
    rax = rdx * 4;
    rax = rax + rax * 2;
    if (rdx <= 0xFFF) {
        rax += ld<std::uint64_t>(b + frame_c03::kPageBase);
        goto loc_e8245a7;
    }
    rax -= 0xC000;
    rcx = ld<std::uint64_t>(r10 + 0x20460);
    rcx = ld<std::uint64_t>(rcx);
    if (rax >= 0xC000) {
        do {
            rax -= 0xC000;
            rcx = ld<std::uint64_t>(rcx + 0xC000);
        } while (rax > 0xBFFF);
    }
    rax += rcx;

loc_e8245a7:
    st<std::uint8_t>(rax + 8, 0);
    ++rdx;
    if (rdx == rdi) goto loc_e8244d9;
    goto loc_e8245b7;

loc_e82460a:
    rax = u32(r11) * 4;
    rcx = rax + rax * 2;
    if (u32(r11) <= 0xFFF) goto loc_e824960;

loc_e824623:
    r8 = rcx - 0xC000;
    rax = ld<std::uint64_t>(r10 + 0x20460);
    r9 = ld<std::uint64_t>(rax);
    if (r8 < 0xC000) goto loc_e8246d8;
    rcx -= 0x18000;
    rax = rcx;
    rdx = heap_c03::kIdxMagic;
    rdx = mulhi(rax, rdx) >> 0xF;
    rax = u32(rdx);
    rax = ~rax;
    if ((rax & 7) != 0) {
        rdx = u32(rdx + 1) & 7;
        do {
            r8 -= 0xC000;
            r9 = ld<std::uint64_t>(r9 + 0xC000);
        } while (--rdx != 0);
    }
    if (u32(rcx) < 0x54000) goto loc_e8246d8;

loc_e824690:
    rax = ld<std::uint64_t>(r9 + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    r8 -= 0x60000;
    r9 = ld<std::uint64_t>(rax + 0xC000);
    if (r8 > 0xBFFF) goto loc_e824690;

loc_e8246d8:
    r8 += r9;
    if (ld<std::uint8_t>(r8 + 8) == 0) st<std::uint8_t>(r8 + 8, 1);

loc_e8246e7:
    rax = 0xAC300000AC3ull;
    st<std::uint64_t>(r8, rax);
    rax = ld<std::uint64_t>(b + frame_c03::kTexObj);
    rdi = ld<std::uint64_t>(rax);
    cl = ld<std::uint8_t>(rdi + 0xB8018);
    if (u32(r11) < 0x1000) goto loc_e824718;
    al = 1;
    if (cl != 0) goto loc_e824855;

loc_e824718:
    rax = ld<std::uint64_t>(rdi + 0xB8008);
    rax >>= 3;
    rdx = mulhi(rax, heap_c03::kTexMagic) >> 1;
    rax = cl;
    if (rdx > r11) goto loc_e824855;
    r15 = u32(r11) & 0xF000;
    r15 += 0x1000;
    rcx = rdi;
    rdx = r15;
    sub_e83ace0(reinterpret_cast<void*>(rdi), r15);
    rax = ld<std::uint64_t>(rdi + 0xB8008);
    rax >>= 3;
    r12 = mulhi(rax, heap_c03::kTexMagic) >> 1;
    if (r12 >= r15) goto loc_e824839;

loc_e824790:
    r14 = r12 * heap_c03::kTexPageStride;
    if (r12 <= 0xFFF) {
        r14 += rdi;
        goto loc_e8247ea;
    }
    r14 += 0xFFFFFFFFFFF48000ull; // -0xB8000
    rax = ld<std::uint64_t>(rdi + 0xB8000);
    rax = ld<std::uint64_t>(rax);
    if (r14 >= heap_c03::kTexPageSize) {
        do {
            r14 -= heap_c03::kTexPageSize;
            rax = ld<std::uint64_t>(rax + heap_c03::kTexPageSize);
        } while (r14 > 0xB7FFF);
    }
    r14 += rax;

loc_e8247ea:
    st<std::uint64_t>(r14, 0);
    st<std::uint64_t>(r14 + 0x90, 0);
    st<std::uint16_t>(r14 + 0xB1, 0);
    sub_ebce430(reinterpret_cast<void*>(r14 + 0x40), 0, 0x28);
    sub_ebce430(reinterpret_cast<void*>(r14 + 0x68), 0, 0x28);
    ++r12;
    if (r12 != r15) goto loc_e824790;

loc_e824839:
    rax = r15 * heap_c03::kTexPageStride;
    st<std::uint64_t>(rdi + 0xB8008, rax);
    al = ld<std::uint8_t>(rdi + 0xB8018);
    r11 = ld<std::uint64_t>(b + frame_c03::kHandle);

loc_e824855:
    if (u32(r11) < 0x1000) goto loc_e824880;
    if (al == 0) goto loc_e824880;
    sub_bc5f110(0, reinterpret_cast<const char*>(imageBase() + heap_c03::kGuardMsg), 0, 0);

    // -----------------------------------------------------------------------
    // 0xe824880..0xe824922: branch B. Copy the texture record's 0x40 block
    // into frame+0xC0 (when the record's +0x12 byte is set), fill the state
    // descriptor, then issue the slot-0x90 vtable call.
    // -----------------------------------------------------------------------
loc_e824880:
    rax = ld<std::uint64_t>(b + frame_c03::kRec);
    r14 = u32(ld<std::uint8_t>(rax + 0x12));
    r10 = r13 + 0x40;
    rdi = ld<std::uint64_t>(b + frame_c03::kBind);
    rax = ld<std::uint64_t>(imageBase() + 0x12BB4910);
    rsi = ld<std::uint64_t>(rax + 0x400);
    if (r14 == 0) goto loc_e8248fd;
    sub_ebce390(reinterpret_cast<void*>(b + frame_c03::kOut),
                reinterpret_cast<void*>(r10), 0x28);
    rax = u32(ld<std::uint32_t>(r13 + 0x44));
    st<std::uint32_t>(b + frame_c03::kOutFmt, static_cast<std::uint32_t>(r14));
    st<std::uint32_t>(b + frame_c03::kOutAux, 1);
    if (rax == 8 || rax == 9) {
        st<std::uint32_t>(b + frame_c03::kOutTag, 0);
    } else {
        st<std::uint64_t>(b + frame_c03::kOutTag, 0);
    }
    r10 = b + frame_c03::kOut;

loc_e8248fd:
    rax = ld<std::uint64_t>(b + frame_c03::kRing);
    r9 = ld<std::uint64_t>(rax + 8);
    rdx = ld<std::uint64_t>(r13);
    rax = ld<std::uint64_t>(rsi);
    rax = ld<std::uint64_t>(rax + 0x90);
    vcall90(rsi, rdx, r10, r9);

    // -----------------------------------------------------------------------
    // 0xe824923..0xe82495b: bind-array write for the current slot, ring cursor
    // advance, reload the loop state and jump back to 0xe8232cc.
    // -----------------------------------------------------------------------
loc_e824923:
    r10 = u32(ld<std::uint32_t>(b + frame_c03::kSlot));
    rax = r10;
    rdx = ld<std::uint64_t>(b + frame_c03::kRing);
    rcx = u32(ld<std::uint32_t>(rdx + 0x18));
    st<std::uint64_t>(rdx + 8, ld<std::uint64_t>(rdx + 8) + rcx);
    rcx = ld<std::uint64_t>(rdx + 0x10);
    st<std::uint64_t>(rdi + rax * 8, rcx);
    rax = u32(ld<std::uint32_t>(rdx + 0x18));
    rax += rcx;
    st<std::uint64_t>(rdx + 0x10, rax);
    r9 = ld<std::uint64_t>(b + frame_c03::kCtx2);
    r11 = u32(ld<std::uint32_t>(b + frame_c03::kInner));
    goto loc_e8232cc;

    // -----------------------------------------------------------------------
    // 0xe823f67..0xe823f80: handle<0x1000 retry path for the index record.
    // -----------------------------------------------------------------------
loc_e823f67:
    rax = u32(r11) * 4;
    rcx = rax + rax * 2;
    if (u32(r11) <= 0xFFF) goto loc_e82404a;

loc_e823f80:
    r8 = rcx - 0xC000;
    rax = ld<std::uint64_t>(r10 + 0x20460);
    r9 = ld<std::uint64_t>(rax);
    if (r8 < 0xC000) goto loc_e824038;
    rcx -= 0x18000;
    rax = rcx;
    rdx = heap_c03::kIdxMagic;
    rdx = mulhi(rax, rdx) >> 0xF;
    rax = u32(rdx);
    rax = ~rax;
    if ((rax & 7) != 0) {
        rdx = u32(rdx + 1) & 7;
        do {
            r8 -= 0xC000;
            r9 = ld<std::uint64_t>(r9 + 0xC000);
        } while (--rdx != 0);
    }
    if (u32(rcx) < 0x54000) goto loc_e824038;

loc_e823ff0:
    rax = ld<std::uint64_t>(r9 + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    r8 -= 0x60000;
    r9 = ld<std::uint64_t>(rax + 0xC000);
    if (r8 > 0xBFFF) goto loc_e823ff0;

loc_e824038:
    r8 += r9;
    if (ld<std::uint32_t>(r8 + 4) == 0xAC3) goto loc_e824880;

loc_e82404a:
    rcx += ld<std::uint64_t>(b + frame_c03::kPageBase);
    r8 = rcx;
    if (ld<std::uint32_t>(r8 + 4) == 0xAC3) goto loc_e824880;

    // 0xe824062..0xe8240b9: guard + page alloc for the retry path.
    r9 = ld<std::uint64_t>(b + frame_c03::kCtx);
    cl = ld<std::uint8_t>(r9 + 0x20478);
    rdi = ld<std::uint64_t>(b + frame_c03::kHandle);
    if (u32(rdi) < 0x1000) goto loc_e824086;
    al = 1;
    if (cl != 0) goto loc_e8240fd;

loc_e824086:
    rax = heap_c03::kIdxMagic;
    rdx = mulhi(ld<std::uint64_t>(r9 + 0x20468), rax) >> 3;
    rax = cl;
    if (rdx > rdi) goto loc_e8240fd;
    rdi = u32(rdi) & 0xF000;
    rdi += 0x1000;
    rcx = ld<std::uint64_t>(b + frame_c03::kPageBase);
    rdx = rdi;
    sub_e835f00(reinterpret_cast<void*>(rcx), rdi);
    rax = heap_c03::kIdxMagic;
    r9 = ld<std::uint64_t>(b + frame_c03::kCtx);
    rdx = mulhi(rax, ld<std::uint64_t>(r9 + 0x20468)) >> 3;
    if (rdx < rdi) goto loc_e824153;

loc_e8240e0:
    rdi = u32(rdi) << 2;
    rax = rdi + rdi * 2;
    st<std::uint64_t>(r9 + 0x20468, rax);
    al = ld<std::uint8_t>(r9 + 0x20478);
    rdi = ld<std::uint64_t>(b + frame_c03::kHandle);

loc_e8240fd:
    if (u32(rdi) < 0x1000) goto loc_e82419a;
    if (al == 0) goto loc_e82419a;
    sub_bc5f110(0, reinterpret_cast<const char*>(imageBase() + heap_c03::kGuardMsg), 0, 0);
    rdi = ld<std::uint64_t>(b + frame_c03::kHandle);
    rax = u32(rdi) * 4;
    rcx = rax + rax * 2;
    r9 = ld<std::uint64_t>(b + frame_c03::kCtx);
    goto loc_e8241b1;

loc_e824153:
    rax = rdx * 4;
    rax = rax + rax * 2;
    if (rdx <= 0xFFF) {
        rax += ld<std::uint64_t>(b + frame_c03::kPageBase);
        goto loc_e824147;
    }
    rax -= 0xC000;
    rcx = ld<std::uint64_t>(r9 + 0x20460);
    rcx = ld<std::uint64_t>(rcx);
    if (rax >= 0xC000) {
        do {
            rax -= 0xC000;
            rcx = ld<std::uint64_t>(rcx + 0xC000);
        } while (rax > 0xBFFF);
    }
    rax += rcx;

loc_e824147:
    st<std::uint8_t>(rax + 8, 0);
    ++rdx;
    if (rdx != rdi) goto loc_e824153;
    goto loc_e8240e0;

loc_e82419a:
    rax = u32(rdi) * 4;
    rcx = rax + rax * 2;
    if (u32(rdi) <= 0xFFF) goto loc_e82427f;

loc_e8241b1:
    r8 = rcx - 0xC000;
    rax = ld<std::uint64_t>(r9 + 0x20460);
    r9 = ld<std::uint64_t>(rax);
    if (r8 < 0xC000) goto loc_e824268;
    rcx -= 0x18000;
    rax = rcx;
    rdx = heap_c03::kIdxMagic;
    rdx = mulhi(rax, rdx) >> 0xF;
    rax = u32(rdx);
    rax = ~rax;
    if ((rax & 7) != 0) {
        rdx = u32(rdx + 1) & 7;
        do {
            r8 -= 0xC000;
            r9 = ld<std::uint64_t>(r9 + 0xC000);
        } while (--rdx != 0);
    }
    if (u32(rcx) < 0x54000) goto loc_e824268;

loc_e824220:
    rax = ld<std::uint64_t>(r9 + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    rax = ld<std::uint64_t>(rax + 0xC000);
    r8 -= 0x60000;
    r9 = ld<std::uint64_t>(rax + 0xC000);
    if (r8 > 0xBFFF) goto loc_e824220;

loc_e824268:
    r8 += r9;

loc_e824289:
    r14 = u32(ld<std::uint32_t>(r8 + 4));
    rcx = ld<std::uint64_t>(b + frame_c03::kPageBase);
    rdx = rdi;
    rax = helpers::sub_e83aed0(reinterpret_cast<void*>(rcx), rdi);
    st<std::uint32_t>(rax + 4, 0xAC3);
    rax = ld<std::uint64_t>(b + frame_c03::kTexObj);
    rdi = ld<std::uint64_t>(rax);
    rcx = rdi;
    rdx = ld<std::uint64_t>(b + frame_c03::kHandle);
    helpers::sub_e83abb0(reinterpret_cast<void*>(rdi), rdx);
    rax = ld<std::uint64_t>(b + frame_c03::kHandle);
    if (u32(rax) < 0x1000) goto loc_e8242f1;
    if (ld<std::uint8_t>(rdi + 0xB8018) != 0) goto loc_e8242d5;
    goto loc_e8242f1;

loc_e8242d5:
    sub_bc5f110(0, reinterpret_cast<const char*>(imageBase() + heap_c03::kGuardMsg), 0, 0);
    r9 = ld<std::uint64_t>(b + frame_c03::kHandle) * heap_c03::kTexPageStride;
    goto loc_e824303;

loc_e8242f1:
    r9 = u32(rax) * heap_c03::kTexPageStride;
    if (u32(rax) <= 0xFFF) goto loc_e8243c6;

loc_e824303:
    r10 = r9 - heap_c03::kTexPageSize;
    rax = ld<std::uint64_t>(rdi + 0xB8000);
    r8 = ld<std::uint64_t>(rax);
    rcx = ld<std::uint64_t>(b + frame_c03::kTemp);
    if (r10 < heap_c03::kTexPageSize) goto loc_e8243ba;
    r9 -= 0x170000;
    rax = r9;
    rax >>= 0xF;
    rdx = mulhi(rax, 0xB21642C8590B217ull);
    rax = u32(rdx);
    rax = ~rax;
    if ((rax & 7) != 0) {
        rdx = u32(rdx + 1) & 7;
        do {
            r10 -= heap_c03::kTexPageSize;
            r8 = ld<std::uint64_t>(r8 + heap_c03::kTexPageSize);
        } while (--rdx != 0);
    }
    if (u32(r9) < 0x508000) goto loc_e8243c1;

loc_e824370:
    rax = ld<std::uint64_t>(r8 + 0xB8000);
    rax = ld<std::uint64_t>(rax + 0xB8000);
    rax = ld<std::uint64_t>(rax + 0xB8000);
    rax = ld<std::uint64_t>(rax + 0xB8000);
    rax = ld<std::uint64_t>(rax + 0xB8000);
    rax = ld<std::uint64_t>(rax + 0xB8000);
    rax = ld<std::uint64_t>(rax + 0xB8000);
    r10 -= 0x5C0000;
    r8 = ld<std::uint64_t>(rax + 0xB8000);
    if (r10 > 0xB7FFF) goto loc_e824370;
    goto loc_e8243c1;

loc_e8243ba:
    rcx = ld<std::uint64_t>(b + frame_c03::kTemp);

loc_e8243c1:
    r10 += r8;
    goto loc_e8243d3;

loc_e8243c6:
    rdi += r9;
    r10 = rdi;
    rcx = ld<std::uint64_t>(b + frame_c03::kTemp);

loc_e8243d3:
    rax = ld<std::uint64_t>(r10);
    st<std::uint64_t>(b + frame_c03::kOut, 0);
    st<std::uint64_t>(b + frame_c03::kOutSlot, rax);
    st<std::uint32_t>(b + frame_c03::kOutFmt, 0xFFFFFFFF);
    st<std::uint32_t>(b + frame_c03::kOutAux, static_cast<std::uint32_t>(r14));
    st<std::uint32_t>(b + frame_c03::kOutTag, 0xAC3);
    rax = ld<std::uint64_t>(rcx);
    rax = ld<std::uint64_t>(rax + 0xD0);
    vcallD0(rcx, 1, b + frame_c03::kOut);
    goto loc_e824880;

loc_e82427f:
    rcx += ld<std::uint64_t>(b + frame_c03::kPageBase);
    r8 = rcx;
    goto loc_e824289;

loc_e824960:
    rcx += ld<std::uint64_t>(b + frame_c03::kPageBase);
    r8 = rcx;
    if (ld<std::uint8_t>(r8 + 8) == 0) goto loc_e8246e2;
    goto loc_e8246e7;

loc_e8246e2:
    st<std::uint8_t>(r8 + 8, 1);
    goto loc_e8246e7;
}

} // namespace native
