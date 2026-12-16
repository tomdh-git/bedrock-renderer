// LIFT 0xbbbfc50 size 0x879b 1.26.62.01 sub_bbbfc50 chunk c02 0xbbc1b70..0xbbc2b4b
// CHUNK 0xbbc1b70..0xbbc2b4b
// Unit U-EX7.bbbfc50.c02 -- sub_bbbfc50 part 3/8 range 0xbbc1b70..0xbbc2b4b
// Static inline step function; live state in SubBbbfc50ChunkC02State
// (docs/functions/bbbfc50.md section 'Chunk state').
// Range covered by this source: 0xbbc1b70..0xbbc2b4b.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbbfc50_chunk_c02.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_bc38340.h"


#if 0
0xbbc1bef  call 0x655CEA0
0xbbc1d07  call 0xA78940
0xbbc1d3c  call qword ptr [0xF99FFA0]
0xbbc1d55  call qword ptr [0xF99FFA0]
0xbbc1d90  call 0xEEC6DE0
0xbbc2024  call qword ptr [0xF99FFA0]
0xbbc2057  call qword ptr [0xF99FFA0]
0xbbc2088  call 0xEEC6EC0
0xbbc20ee  call 0xE935700
0xbbc23a3  call 0x76A8A0
0xbbc274e  call qword ptr [0xF99FFA0]
0xbbc2774  call qword ptr [0xF99FFA0]
0xbbc2809  call 0xBC38340
0xbbc2856  call 0xE935700
0xbbc2898  call qword ptr [0xF99FFA0]
0xbbc28d6  call 0x655CEA0
0xbbc291b  call 0xE935700
0xbbc297d  call 0xE935700
0xbbc29c2  call 0xE935700
0xbbc29e0  call qword ptr [0xF99FFA0]
0xbbc2a1e  call 0x655CEA0
0xbbc2a6a  call 0xE935700
0xbbc2acc  call 0xE935700
0xbbc2b00  call 0x9BC830
0xbbc2b0e  call 0x9BC830
0xbbc2b40  call qword ptr [0xF99FFA0]
#endif

namespace native { namespace helpers {

static_assert(sizeof(SubBbbfc50ChunkC02State) == 0x68, "chunk c02 state layout");

template <typename T>
static inline T& frame_ref(SubBbbfc50ChunkC02State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

static inline std::uint64_t rd64(SubBbbfc50ChunkC02State* s, std::ptrdiff_t off) {
    return frame_ref<std::uint64_t>(s, off);
}
static inline void wr64(SubBbbfc50ChunkC02State* s, std::ptrdiff_t off, std::uint64_t v) {
    frame_ref<std::uint64_t>(s, off) = v;
}
static inline void wr32(SubBbbfc50ChunkC02State* s, std::ptrdiff_t off, std::uint32_t v) {
    frame_ref<std::uint32_t>(s, off) = v;
}
static inline std::uint64_t rd64_at(std::uintptr_t p) {
    return *reinterpret_cast<std::uint64_t*>(p);
}
static inline void wr64_at(std::uintptr_t p, std::uint64_t v) {
    *reinterpret_cast<std::uint64_t*>(p) = v;
}
static inline std::uint32_t rd32_at(std::uintptr_t p) {
    return *reinterpret_cast<std::uint32_t*>(p);
}
static inline void wr32_at(std::uintptr_t p, std::uint32_t v) {
    *reinterpret_cast<std::uint32_t*>(p) = v;
}
static inline std::uint8_t rd8_at(std::uintptr_t p) {
    return *reinterpret_cast<std::uint8_t*>(p);
}
static inline void wr8_at(std::uintptr_t p, std::uint8_t v) {
    *reinterpret_cast<std::uint8_t*>(p) = v;
}
static inline std::uint16_t rd16_at(std::uintptr_t p) {
    return *reinterpret_cast<std::uint16_t*>(p);
}
static inline void copy16(void* dst, const void* src) {
    std::memcpy(dst, src, 16);
}
static inline void st128(void* dst, const Xmm128& v) {
    std::memcpy(dst, &v, 16);
}

static inline void vcall_slot0(void* obj) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*)>(vt[0])(obj);
}
static inline void vcall_slot1(void* obj) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*)>(vt[1])(obj);
}
static inline void vcall_dtor(void* obj, bool del) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*, bool)>(vt[4])(obj, del);
}

static inline void release_shared(void* p) {
    if (p == nullptr) return;
    auto* ref = reinterpret_cast<std::uint32_t*>(p);
    if (std::atomic_ref<std::uint32_t>(ref[2]).fetch_sub(1) == 1) {
        vcall_slot0(p);
        if (std::atomic_ref<std::uint32_t>(ref[3]).fetch_sub(1) == 1)
            vcall_slot1(p);
    }
}

static inline bool free_sized(SubBbbfc50ChunkC02State* s, std::uintptr_t ptr,
                              std::uintptr_t cap) {
    std::uintptr_t rcx = ptr;
    std::uintptr_t rdx = cap + 1;
    if (rdx >= 0x1000) {
        std::uintptr_t cookie = rd64_at(rcx - 8);
        rcx -= 8;
        rcx -= cookie;
        if (rcx >= 0x20) {
            s->nextRva = 0xBBC801E;
            return false;
        }
        rdx = cap + 0x28;
        rcx = cookie;
    }
    (void)rdx;
    native::sub_e935700(reinterpret_cast<void*>(rcx));
    return true;
}

static inline void leave(SubBbbfc50ChunkC02State* s, std::uintptr_t target) {
    s->nextRva = static_cast<std::uint32_t>(target);
}

static const native::Boundary<void, void*> b_string_dtor{"sub_655cea0"};
static const native::Boundary<void, void*> b_string_move{"sub_76a8a0"};
static const native::Boundary<void, std::uint64_t> b_alloc_fail{"sub_9bc830"};

void sub_bbbfc50_chunk_c02_step(SubBbbfc50ChunkC02State* s) {
    std::uint8_t* fb = reinterpret_cast<std::uint8_t*>(s->rbp);
    std::uintptr_t& rbx = s->rbx;
    std::uintptr_t& rsi = s->rsi;
    std::uintptr_t& rdi = s->rdi;
    std::uintptr_t& r12 = s->r12;
    std::uintptr_t& r13 = s->r13;
    std::uintptr_t& r14 = s->r14;
    std::uintptr_t& r15 = s->r15;

    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    void* allocator = nullptr;
    void** allocVt = nullptr;
    typedef void* (*AllocFn)(void*, std::uint64_t);

    // Single entry at 0xbbc1b70; assembled-driver mid entries below.
    if (s->startRva == 0xBBC1B75) goto L_bbc1b75; // from c01 (mov rax,rsi at 0xbbc1b75)
    if (s->startRva == 0xBBC2B1C) goto L_bbc2b1c; // from c01 predicate-owner release tail
L_bbc1b70:
    // 0xbbc1b70..0xbbc1bfb: entry setup
    r14 = 0;
    rsi = 0;
L_bbc1b75:
    rax = rsi - r14;
    wr64(s, kRbp_1390, rax);
    rcx = rax >> 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx *= rax;
    wr64(s, kRbp_1358, rcx);
    wr64(s, kRbp_13A0, r13 + 0x198);
    wr64(s, kRbp_1370, r13 + 0x22C);
    rdi = r14;
    r12 = rd64(s, kRbp_13A8);
    wr64(s, kRbp_13B0, r14);
    wr64(s, kRbp_1368, rsi);
    goto L_bbc1bfb;

L_bbc1be0:
    // 0xbbc1be0..0xbbc1bf4: loop top (reached from tail at 0xbbc2ad8/0xbbc2ae6/0xbbc2af8)
    rax = rbx * 3;
    rdi += rax * 8;
    rcx = reinterpret_cast<std::uintptr_t>(fb + kRbp_670);
    b_string_dtor(reinterpret_cast<void*>(rcx));
    rsi = rd64(s, kRbp_1368);

L_bbc1bfb:
    // 0xbbc1bfb..0xbbc1c64: loop condition + shared_ptr refcount setup
    if (rdi == rsi) { leave(s, 0xBBC1600); return; }
    rbx = rsi;
    wr64(s, kRbp_1380, rdi);
    rbx = rsi - rdi;
    rbx >>= 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rbx *= rax;
    if (rbx >= 0x200) rbx = 0x200;
    rax = rd64_at(r13 + 0x258);
    wr64(s, kRbp_670, rax);
    rdi = reinterpret_cast<std::uintptr_t>(fb + kRbp_678);
    st128(reinterpret_cast<void*>(rdi), s->xmm6);
    rax = rd64_at(r13 + 0x268);
    if (rax == 0) goto L_bbc1c70;
    std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rax + 8)).fetch_add(1);
    rax = rd64_at(r13 + 0x268);
    goto L_bbc1c72;

L_bbc1c70:
    rax = 0;

L_bbc1c72:
    rcx = rd64_at(r13 + 0x260);
    wr64(s, kRbp_678, rcx);
    wr64(s, kRbp_680, rax);
    st128(reinterpret_cast<void*>(rdi + 0x10), s->xmm6);
    wr64_at(rdi + 0x20, 0);
    fb[kRbp_6A0] = 1;
    fb[kRbp_6D0] = 0;
    rax = rd64(s, kRbp_1360);
    wr64(s, kRbp_6A8, rax);
    rax = rd64(s, kRbp_1388);
    wr64(s, kRbp_6B0, rax);
    st128(reinterpret_cast<void*>(rdi + 0x40), s->xmm6);
    wr64_at(rdi + 0x50, 0);
    if (rsi == r14) goto L_bbc1d9c;
    if (rd64(s, kRbp_1358) >= 0xAAAAAAAAAAAAAABULL) { leave(s, 0xBBC8060); return; }
    rax = rd64(s, kRbp_1388);
    rcx = rd64_at(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(fb + kRbp_DF0);
    r8 = rd64(s, kRbp_1390);
    rax = sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                     reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    (void)rax;
    rsi = rd64(s, kRbp_E00);
    rax = rd64(s, kRbp_DF0);
    r12 = rd64(s, kRbp_DF8);
    r14 = rd64_at(rax);
    if (r12 == 0) goto L_bbc1d60;
    release_shared(reinterpret_cast<void*>(r12));
    goto L_bbc1d60;

L_bbc1d60:
    // 0xbbc1d60..0xbbc1d9c: gather buffer setup
    r14 += rsi;
    wr64(s, kRbp_6B8, r14);
    wr64(s, kRbp_6C0, r14);
    r8 = rd64(s, kRbp_1390);
    rsi = r14 + r8;
    wr64(s, kRbp_6C8, rsi);
    rcx = r14;
    r14 = rd64(s, kRbp_13B0);
    rdx = r14;
    (void)sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    wr64(s, kRbp_6C0, rsi);

L_bbc1d9c:
    // 0xbbc1d9c..0xbbc1ee1: copy element data (xmm0 copies) and optional key block
    rax = rd64(s, kRbp_1380);
    rax -= r14;
    rax >>= 3;
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    fb[kRbp_6D0] = 1;
    wr64(s, kRbp_6D8, rax);
    copy16(fb + kRbp_6E8, reinterpret_cast<const void*>(r13 + 0x118));
    copy16(fb + kRbp_6F8, reinterpret_cast<const void*>(r13 + 0x128));
    copy16(fb + kRbp_708, reinterpret_cast<const void*>(r13 + 0x138));
    copy16(fb + kRbp_718, reinterpret_cast<const void*>(r13 + 0x148));
    copy16(fb + kRbp_728, reinterpret_cast<const void*>(r13 + 0x158));
    copy16(fb + kRbp_738, reinterpret_cast<const void*>(r13 + 0x168));
    copy16(fb + kRbp_748, reinterpret_cast<const void*>(r13 + 0x178));
    copy16(fb + kRbp_758, reinterpret_cast<const void*>(r13 + 0x188));
    rcx = rd64(s, kRbp_13A0);
    wr32_at(rdi + 0x100, rd32_at(rcx + 0x10));
    copy16(reinterpret_cast<void*>(rdi + 0xF0), reinterpret_cast<const void*>(rcx));
    copy16(fb + kRbp_77C, reinterpret_cast<const void*>(r13 + 0x1AC));
    copy16(fb + kRbp_78C, reinterpret_cast<const void*>(r13 + 0x1BC));
    copy16(fb + kRbp_79C, reinterpret_cast<const void*>(r13 + 0x1CC));
    copy16(fb + kRbp_7AC, reinterpret_cast<const void*>(r13 + 0x1DC));
    copy16(fb + kRbp_7BC, reinterpret_cast<const void*>(r13 + 0x1EC));
    copy16(fb + kRbp_7CC, reinterpret_cast<const void*>(r13 + 0x1FC));
    copy16(fb + kRbp_7DC, reinterpret_cast<const void*>(r13 + 0x20C));
    copy16(fb + kRbp_7EC, reinterpret_cast<const void*>(r13 + 0x21C));
    rax = rd64(s, kRbp_1370);
    copy16(reinterpret_cast<void*>(rdi + 0x184), reinterpret_cast<const void*>(rax));
    fb[kRbp_884] = 0;
    if (rd8_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_118)) != 1) goto L_bbc1f7d;
    copy16(reinterpret_cast<void*>(rdi + 0x1A4), reinterpret_cast<const void*>(fb + kRbp_A0));
    copy16(reinterpret_cast<void*>(rdi + 0x194), reinterpret_cast<const void*>(fb + kRbp_A0 + 0x10));
    fb[kRbp_840] = 0;
    if (rd8_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_D4)) != 1) goto L_bbc1f43;
    rax = rd64_at(rcx + 0x10);
    wr8_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_82C), static_cast<std::uint8_t>(rax));
    copy16(reinterpret_cast<void*>(fb + kRbp_830), reinterpret_cast<const void*>(fb + kRbp_C4));
    fb[kRbp_840] = 1;

L_bbc1f43:
    copy16(reinterpret_cast<void*>(rdi + 0x1FA), reinterpret_cast<const void*>(fb + kRbp_A0 + 0x38));
    copy16(reinterpret_cast<void*>(rdi + 0x1EC), reinterpret_cast<const void*>(fb + kRbp_A0 + 0x48));
    copy16(reinterpret_cast<void*>(rdi + 0x1DC), reinterpret_cast<const void*>(fb + kRbp_A0 + 0x58));
    copy16(reinterpret_cast<void*>(rdi + 0x1CC), reinterpret_cast<const void*>(fb + kRbp_A0 + 0x66));
    fb[kRbp_884] = 1;

L_bbc1f7d:
    // 0xbbc1f7d..0xbbc20ee: "Pass" string resize + alloc + copy
    rax = rd64(s, kRbp_6D8);
    rax += rbx;
    wr64(s, kRbp_6E0, rax);
    r13 = rd64(s, kRbp_12F0);
    if (rd64(s, kRbp_12F8) < 0x10) goto L_bbc1fad;
    r14 = rd64(s, kRbp_12E0);
    goto L_bbc1fad;

L_bbc1fad:
    st128(reinterpret_cast<void*>(fb + kRbp_D20), s->xmm6);
    wr64(s, kRbp_D30, 0);
    wr64(s, kRbp_D38, 0xF);
    if (r13 == 0) { leave(s, 0xBBC8019); return; }
    st128(reinterpret_cast<void*>(fb + kRbp_340), s->xmm6);
    if (rd8_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_D38)) & 0x80) { leave(s, 0xBBC803E); return; }
    rsi = 0xF;
    r12 = reinterpret_cast<std::uintptr_t>(fb + kRbp_340);
    if (r13 < 0x10) goto L_bbc2071;
    rdx = r13;
    rdx |= 0xF;
    if (rdx >= 0x17) rsi = 0x16;
    else rsi = static_cast<std::uintptr_t>(rdx);
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    allocVt = *reinterpret_cast<void***>(rcx);
    allocator = reinterpret_cast<void*>(rcx);
    if (rdx < 0xFFF) goto L_bbc2050;
    r15 = rsi + 0x28;
    rdx = r15;
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn>(allocVt[1])(allocator, rdx));
    goto L_bbc202a;

L_bbc2050:
    r15 = rsi + 1;
    rdx = r15;
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn>(allocVt[1])(allocator, rdx));

L_bbc202a:
    r12 = rax;
    if (rax == 0) goto L_bbc2AFD;

L_bbc2037:
    rax = r12;
    r12 += 0x27;
    r12 &= 0xFFFFFFFFFFFFFFF8ULL;
    wr64_at(r12 - 8, rax);
    goto L_bbc206a;

L_bbc206a:
    wr64(s, kRbp_340, r12);

L_bbc2071:
    wr64(s, kRbp_350, r13);
    wr64(s, kRbp_358, rsi);
    rcx = r12;
    rdx = r14;
    r8 = r13;
    (void)sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    wr8_at(r12 + r13, 0);
    rax = rd64(s, kRbp_D38);
    if (rax < 0x10) goto L_bbc20f3;
    r12 = rd64(s, kRbp_13A8);
    r13 = rd64(s, kRbp_1398);
    rsi = reinterpret_cast<std::uintptr_t>(fb + kRbp_9A0);
    r14 = rd64(s, kRbp_13B0);
    goto L_bbc20f3;

L_bbc20ee:
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));

L_bbc20f3:
    // 0xbbc20f3..0xbbc21c8: setup strings, copy object data
    copy16(reinterpret_cast<void*>(fb + kRbp_1280), reinterpret_cast<const void*>(fb + kRbp_350));
    copy16(reinterpret_cast<void*>(fb + kRbp_1270), reinterpret_cast<const void*>(fb + kRbp_340));
    copy16(reinterpret_cast<void*>(fb + kRbp_980), reinterpret_cast<const void*>(fb + kRbp_340));
    copy16(reinterpret_cast<void*>(fb + kRbp_990), reinterpret_cast<const void*>(fb + kRbp_350));
    wr64_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_1280), 0);
    wr64_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_1288), 0xF);
    fb[kRbp_1270] = 0;
    copy16(reinterpret_cast<void*>(fb + kRbp_9A0), reinterpret_cast<const void*>(fb + kRbp_670));
    rax = rd64(s, kRbp_680);
    wr64(s, kRbp_9B0, rax);
    st128(reinterpret_cast<void*>(rdi), s->xmm6);
    st128(reinterpret_cast<void*>(rsi + 0x18), s->xmm6);
    wr64_at(rsi + 0x28, 0);
    rax = rd8_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_6A0));
    rcx = rd8_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_6D0));
    fb[kRbp_9D0] = static_cast<std::uint8_t>(rax);
    fb[kRbp_A00] = 0;
    if (rcx != 1) goto L_bbc21c8;
    rax = rd64(s, kRbp_6C8);
    wr64(s, kRbp_6C8, 0);
    copy16(reinterpret_cast<void*>(fb + kRbp_9D8), reinterpret_cast<const void*>(fb + kRbp_6A8));
    st128(reinterpret_cast<void*>(fb + kRbp_6B8), s->xmm6);
    copy16(reinterpret_cast<void*>(fb + kRbp_9E8), reinterpret_cast<const void*>(fb + kRbp_6B0));
    wr64(s, kRbp_9F8, rax);
    fb[kRbp_A00] = 1;

L_bbc21c8:
    // 0xbbc21c8..0xbbc2379: rest of gather + optional key block
    copy16(reinterpret_cast<void*>(rsi + 0x68), reinterpret_cast<const void*>(rdi + 0x60));
    copy16(fb + kRbp_A18, reinterpret_cast<const void*>(fb + kRbp_6E8));
    copy16(fb + kRbp_A28, reinterpret_cast<const void*>(fb + kRbp_6F8));
    copy16(fb + kRbp_A38, reinterpret_cast<const void*>(fb + kRbp_708));
    copy16(fb + kRbp_A48, reinterpret_cast<const void*>(fb + kRbp_718));
    copy16(fb + kRbp_A58, reinterpret_cast<const void*>(fb + kRbp_728));
    copy16(fb + kRbp_A68, reinterpret_cast<const void*>(fb + kRbp_738));
    copy16(fb + kRbp_A78, reinterpret_cast<const void*>(fb + kRbp_748));
    copy16(fb + kRbp_A88, reinterpret_cast<const void*>(fb + kRbp_758));
    wr32_at(rsi + 0x108, rd32_at(rdi + 0x100));
    copy16(reinterpret_cast<void*>(rsi + 0xF8), reinterpret_cast<const void*>(rdi + 0xF0));
    copy16(fb + kRbp_AAC, reinterpret_cast<const void*>(fb + kRbp_77C));
    copy16(fb + kRbp_ABC, reinterpret_cast<const void*>(fb + kRbp_78C));
    copy16(fb + kRbp_ACC, reinterpret_cast<const void*>(fb + kRbp_79C));
    copy16(fb + kRbp_ADC, reinterpret_cast<const void*>(fb + kRbp_7AC));
    copy16(fb + kRbp_AEC, reinterpret_cast<const void*>(fb + kRbp_7BC));
    copy16(fb + kRbp_AFC, reinterpret_cast<const void*>(fb + kRbp_7CC));
    copy16(fb + kRbp_B0C, reinterpret_cast<const void*>(fb + kRbp_7DC));
    copy16(fb + kRbp_B1C, reinterpret_cast<const void*>(fb + kRbp_7EC));
    copy16(reinterpret_cast<void*>(rsi + 0x18C), reinterpret_cast<const void*>(rdi + 0x184));
    fb[kRbp_BB4] = 0;
    if (fb[kRbp_884] != 1) goto L_bbc2379;
    copy16(reinterpret_cast<void*>(rsi + 0x1AC), reinterpret_cast<const void*>(rdi + 0x1A4));
    copy16(reinterpret_cast<void*>(rsi + 0x19C), reinterpret_cast<const void*>(rdi + 0x194));
    fb[kRbp_B70] = 0;
    if (fb[kRbp_840] != 1) goto L_bbc233a;
    fb[kRbp_B5C] = fb[kRbp_82C];
    copy16(reinterpret_cast<void*>(fb + kRbp_B60), reinterpret_cast<const void*>(fb + kRbp_830));
    fb[kRbp_B70] = 1;

L_bbc233a:
    copy16(reinterpret_cast<void*>(rsi + 0x202), reinterpret_cast<const void*>(rdi + 0x1FA));
    copy16(reinterpret_cast<void*>(rsi + 0x1F4), reinterpret_cast<const void*>(rdi + 0x1DC));
    copy16(reinterpret_cast<void*>(rsi + 0x1E4), reinterpret_cast<const void*>(rdi + 0x1EC));
    copy16(reinterpret_cast<void*>(rsi + 0x1D4), reinterpret_cast<const void*>(rdi + 0x1CC));
    fb[kRbp_BB4] = 1;

L_bbc2379:
    // 0xbbc2379..0xbbc254a: render object setup + string move
    rax = native::imageBase() + 0xF440850;
    wr64(s, kRbp_BB8, rax);
    rdi = reinterpret_cast<std::uintptr_t>(fb + kRbp_BB8);
    wr64(s, kRbp_BF0, rdi);
    rcx = reinterpret_cast<std::uintptr_t>(fb + kRbp_11E0);
    rdx = reinterpret_cast<std::uintptr_t>(fb + kRbp_12E0);
    b_string_move(reinterpret_cast<void*>(rcx));
    rax = rd64(s, kRbp_11E0);
    rcx = rd64(s, kRbp_11E8);
    rdx = rd64(s, kRbp_1200);
    wr64_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_1200), 0xF);
    fb[kRbp_11E8] = 0;
    wr64_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_D48), 0);
    wr64(s, kRbp_D28, rcx);
    wr64(s, kRbp_D20, rax);
    wr64(s, kRbp_D38, 0);
    wr64_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_D40), 0xF);
    fb[kRbp_D28] = 0;
    r8 = rd64(s, kRbp_1470);
    copy16(reinterpret_cast<void*>(fb + kRbp_370), reinterpret_cast<const void*>(r8));
    r9 = rd64(s, kRbp_1468);
    r8 = rd64_at(r9 + 0x10);
    wr64_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_370) + 0x20, r8);
    copy16(reinterpret_cast<void*>(fb + kRbp_370 + 0x10), reinterpret_cast<const void*>(r9));
    wr64_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_368), 0);
    wr64(s, kRbp_348, rcx);
    copy16(reinterpret_cast<void*>(fb + kRbp_350), reinterpret_cast<const void*>(fb + kRbp_11F0));
    rcx = rd64(s, kRbp_11F0);
    wr64_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_11F8), 0);
    wr64(s, kRbp_D30, rcx);
    copy16(reinterpret_cast<void*>(fb + kRbp_350 + 0x10), reinterpret_cast<const void*>(fb + kRbp_11F0));
    wr64(s, kRbp_360, rdx);
    wr64(s, kRbp_340, rax);
    copy16(reinterpret_cast<void*>(fb + kRbp_DF0), reinterpret_cast<const void*>(fb + kRbp_980));
    copy16(reinterpret_cast<void*>(fb + kRbp_E00), reinterpret_cast<const void*>(fb + kRbp_990));
    wr64_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_990), 0);
    wr64_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_998), 0xF);
    fb[kRbp_980] = 0;
    copy16(reinterpret_cast<void*>(fb + kRbp_E10), reinterpret_cast<const void*>(fb + kRbp_9A0));
    rax = rd64(s, kRbp_9B0);
    wr64(s, kRbp_E20, rax);
    st128(reinterpret_cast<void*>(rsi + 8), s->xmm6);
    rax = reinterpret_cast<std::uintptr_t>(fb + kRbp_E10);
    st128(reinterpret_cast<void*>(rax + 0x18), s->xmm6);
    wr64_at(rax + 0x28, 0);

    rax = rd8_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_9D0));
    rcx = rd8_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_A00));
    fb[kRbp_E40] = static_cast<std::uint8_t>(rax);
    fb[kRbp_E70] = 0;
    if (rcx != 1) goto L_bbc254a;
    rax = rd64(s, kRbp_9F8);
    wr64(s, kRbp_9F8, 0);
    copy16(reinterpret_cast<void*>(fb + kRbp_E48), reinterpret_cast<const void*>(fb + kRbp_9D8));
    st128(reinterpret_cast<void*>(fb + kRbp_9E8), s->xmm6);
    copy16(reinterpret_cast<void*>(fb + kRbp_E58), reinterpret_cast<const void*>(fb + kRbp_9E8));
    wr64(s, kRbp_E68, rax);
    fb[kRbp_E70] = 1;

L_bbc254a:
    // 0xbbc254a..0xbbc2710: descriptor copy + optional key block
    rcx = reinterpret_cast<std::uintptr_t>(fb + kRbp_E10);
    copy16(reinterpret_cast<void*>(rcx + 0x68), reinterpret_cast<const void*>(rsi + 0x68));
    copy16(reinterpret_cast<void*>(fb + kRbp_E88), reinterpret_cast<const void*>(fb + kRbp_A18));
    copy16(reinterpret_cast<void*>(fb + kRbp_E98), reinterpret_cast<const void*>(fb + kRbp_A28));
    copy16(reinterpret_cast<void*>(fb + kRbp_EA8), reinterpret_cast<const void*>(fb + kRbp_A38));
    copy16(reinterpret_cast<void*>(fb + kRbp_EB8), reinterpret_cast<const void*>(fb + kRbp_A48));
    copy16(reinterpret_cast<void*>(fb + kRbp_EC8), reinterpret_cast<const void*>(fb + kRbp_A58));
    copy16(reinterpret_cast<void*>(fb + kRbp_ED8), reinterpret_cast<const void*>(fb + kRbp_A68));
    copy16(reinterpret_cast<void*>(fb + kRbp_EE8), reinterpret_cast<const void*>(fb + kRbp_A78));
    copy16(reinterpret_cast<void*>(fb + kRbp_EF8), reinterpret_cast<const void*>(fb + kRbp_A88));
    wr32_at(rcx + 0x108, rd32_at(rsi + 0x108));
    copy16(reinterpret_cast<void*>(rcx + 0xF8), reinterpret_cast<const void*>(rsi + 0xF8));
    copy16(reinterpret_cast<void*>(fb + kRbp_F1C), reinterpret_cast<const void*>(fb + kRbp_AAC));
    copy16(reinterpret_cast<void*>(fb + kRbp_F2C), reinterpret_cast<const void*>(fb + kRbp_ABC));
    copy16(reinterpret_cast<void*>(fb + kRbp_F3C), reinterpret_cast<const void*>(fb + kRbp_ACC));
    copy16(reinterpret_cast<void*>(fb + kRbp_F4C), reinterpret_cast<const void*>(fb + kRbp_ADC));
    copy16(reinterpret_cast<void*>(fb + kRbp_F5C), reinterpret_cast<const void*>(fb + kRbp_AEC));
    copy16(reinterpret_cast<void*>(fb + kRbp_F6C), reinterpret_cast<const void*>(fb + kRbp_AFC));
    copy16(reinterpret_cast<void*>(fb + kRbp_F7C), reinterpret_cast<const void*>(fb + kRbp_B0C));
    copy16(reinterpret_cast<void*>(fb + kRbp_F8C), reinterpret_cast<const void*>(fb + kRbp_B1C));
    copy16(reinterpret_cast<void*>(rcx + 0x18C), reinterpret_cast<const void*>(rsi + 0x18C));
    fb[kRbp_1024] = 0;
    if (fb[kRbp_BB4] != 1) goto L_bbc2710;
    copy16(reinterpret_cast<void*>(rcx + 0x1AC), reinterpret_cast<const void*>(rsi + 0x1AC));
    copy16(reinterpret_cast<void*>(rcx + 0x19C), reinterpret_cast<const void*>(rsi + 0x19C));
    fb[kRbp_FE0] = 0;
    if (fb[kRbp_B70] != 1) goto L_bbc26ca;
    fb[kRbp_FCC] = fb[kRbp_B5C];
    copy16(reinterpret_cast<void*>(fb + kRbp_FD0), reinterpret_cast<const void*>(fb + kRbp_B60));
    fb[kRbp_FE0] = 1;

L_bbc26ca:
    copy16(reinterpret_cast<void*>(rcx + 0x202), reinterpret_cast<const void*>(rsi + 0x202));
    copy16(reinterpret_cast<void*>(rcx + 0x1F4), reinterpret_cast<const void*>(rsi + 0x1F4));
    copy16(reinterpret_cast<void*>(rcx + 0x1E4), reinterpret_cast<const void*>(rsi + 0x1E4));
    copy16(reinterpret_cast<void*>(rcx + 0x1D4), reinterpret_cast<const void*>(rsi + 0x1D4));
    fb[kRbp_1024] = 1;

L_bbc2710:
    // 0xbbc2710..0xbbc2785: owner clone/dtor
    wr64(s, kRbp_1060, 0);
    rcx = rd64(s, kRbp_BF0);
    if (rcx == 0) goto L_bbc2785;
    if (rcx == rdi) goto L_bbc2740;
    wr64(s, kRbp_1060, rcx);
    goto L_bbc277a;

L_bbc2740:
    {
        void** vt = *reinterpret_cast<void***>(rcx);
        rdx = reinterpret_cast<std::uintptr_t>(fb + kRbp_1028);
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<void* (*)(void*, void*)>(vt[1])(reinterpret_cast<void*>(rcx),
                                                               reinterpret_cast<void*>(rdx)));
        wr64(s, kRbp_1060, rax);
    }
    rcx = rd64(s, kRbp_BF0);
    if (rcx == 0) goto L_bbc2785;
    {
        bool del = (rcx != rdi);
        vcall_dtor(reinterpret_cast<void*>(rcx), del);
    }

L_bbc277a:
    wr64(s, kRbp_BF0, 0);

L_bbc2785:
    // 0xbbc2785..0xbbc2809: staging copy + sub_bc38340
    wr64(s, kRbp_1090, 0);
    rcx = reinterpret_cast<std::uintptr_t>(fb + kRbp_370);
    copy16(reinterpret_cast<void*>(fb + kRbp_E10 + 0x270), reinterpret_cast<const void*>(rcx - 0x28));
    copy16(reinterpret_cast<void*>(fb + kRbp_E10 + 0x260), reinterpret_cast<const void*>(rcx - 0x18));
    wr64(s, kRbp_358, 0);
    wr64(s, kRbp_360, 0xF);
    fb[kRbp_348] = 0;
    rax = rd64(s, kRbp_340);
    wr64(s, kRbp_1068, rax);
    copy16(reinterpret_cast<void*>(fb + kRbp_E10 + 0x288), reinterpret_cast<const void*>(rcx));
    rax = rd64_at(rcx + 0x20);
    wr64_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_E10) + 0x2A8, rax);
    copy16(reinterpret_cast<void*>(fb + kRbp_E10 + 0x298), reinterpret_cast<const void*>(rcx + 0x10));
    rcx = r12;
    rdx = reinterpret_cast<std::uintptr_t>(fb + kRbp_DF0);
    (void)sub_bc38340(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

L_bbc280f:
    // 0xbbc280f..0xbbc285b: free string [rbp+0x1070], release owner [rbp+0x1060]
    rax = rd64(s, kRbp_1088);
    rsi = reinterpret_cast<std::uintptr_t>(fb + kRbp_678);
    if (rax < 0x10) goto L_bbc285b;
    rcx = rd64(s, kRbp_1070);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_bbc2856;
    r8 = rd64_at(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { leave(s, 0xBBC801E); return; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;

L_bbc2856:
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));

L_bbc285b:
    wr64(s, kRbp_1080, 0);
    wr64(s, kRbp_1088, 0xF);
    fb[kRbp_1070] = 0;
    rcx = rd64(s, kRbp_1060);
    if (rcx == 0) goto L_bbc28a9;
    {
        bool del = (rcx != reinterpret_cast<std::uintptr_t>(fb + kRbp_1028));
        vcall_dtor(reinterpret_cast<void*>(rcx), del);
    }
    wr64(s, kRbp_1060, 0);

L_bbc28a9:
    // 0xbbc28a9..0xbbc28cf: clear optional tail, destroy render object
    if (fb[kRbp_E70] != 1) goto L_bbc28cf;
    if (rd64(s, kRbp_E58) == 0) goto L_bbc28cf;
    st128(reinterpret_cast<void*>(fb + kRbp_E10 + 0x48), s->xmm6);
    wr64_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_E10) + 0x58, 0);

L_bbc28cf:
    b_string_dtor(reinterpret_cast<void*>(fb + kRbp_E10));
    rax = rd64(s, kRbp_E08);
    if (rax < 0x10) goto L_bbc2920;
    rcx = rd64(s, kRbp_DF0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_bbc291b;
    r8 = rd64_at(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { leave(s, 0xBBC801E); return; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;

L_bbc291b:
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));

L_bbc2920:
    // 0xbbc2920..0xbbc29c7: free string [rbp+0xD28], free string [rbp+0x11E8]
    wr64(s, kRbp_E00, 0);
    wr64(s, kRbp_E08, 0xF);
    fb[kRbp_DF0] = 0;
    rax = rd64(s, kRbp_D40);
    if (rax < 0x10) goto L_bbc2982;
    rcx = rd64(s, kRbp_D28);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_bbc297d;
    r8 = rd64_at(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { leave(s, 0xBBC801E); return; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;

L_bbc297d:
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));

L_bbc2982:
    rax = rd64(s, kRbp_1200);
    if (rax < 0x10) goto L_bbc29c7;
    rcx = rd64(s, kRbp_11E8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_bbc29c2;
    r8 = rd64_at(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { leave(s, 0xBBC801E); return; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;

L_bbc29c2:
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));

L_bbc29c7:
    // 0xbbc29c7..0xbbc2a17: release owner [rbp+0xBF0], clear optional tail [rbp+0x9A0]
    rcx = rd64(s, kRbp_BF0);
    if (rcx == 0) goto L_bbc29f1;
    {
        bool del = (rcx != rdi);
        vcall_dtor(reinterpret_cast<void*>(rcx), del);
    }
    wr64(s, kRbp_BF0, 0);

L_bbc29f1:
    if (fb[kRbp_A00] != 1) goto L_bbc2a17;
    if (rd64(s, kRbp_9E8) == 0) goto L_bbc2a17;
    st128(reinterpret_cast<void*>(fb + kRbp_9A0 + 0x48), s->xmm6);
    wr64_at(reinterpret_cast<std::uintptr_t>(fb + kRbp_9A0) + 0x58, 0);

L_bbc2a17:
    // 0xbbc2a17..0xbbc2b4b: destroy strings [rbp+0x9A0],[rbp+0x980],[rbp+0x1270],
    // tail release, loop back or exit
    b_string_dtor(reinterpret_cast<void*>(fb + kRbp_9A0));
    rax = rd64(s, kRbp_998);
    rdi = rd64(s, kRbp_1380);
    if (rax < 0x10) goto L_bbc2a6f;
    rcx = rd64(s, kRbp_980);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_bbc2a6a;
    r8 = rd64_at(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { leave(s, 0xBBC801E); return; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;

L_bbc2a6a:
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));

L_bbc2a6f:
    wr64(s, kRbp_990, 0);
    wr64(s, kRbp_998, 0xF);
    fb[kRbp_980] = 0;
    rax = rd64(s, kRbp_1288);
    if (rax < 0x10) goto L_bbc2ad1;
    rcx = rd64(s, kRbp_1270);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_bbc2acc;
    r8 = rd64_at(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) { leave(s, 0xBBC801E); return; }
    rax += 0x28;
    rdx = rax;
    rcx = r8;

L_bbc2acc:
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));

L_bbc2ad1:
    if (fb[kRbp_6D0] != 1) goto L_bbc1be0;
    if (rd64(s, kRbp_6B8) == 0) goto L_bbc1be0;
    st128(reinterpret_cast<void*>(rsi + 0x40), s->xmm6);
    wr64_at(rsi + 0x50, 0);
    goto L_bbc1be0;

    // OOM cold paths and predicate release
L_bbc2AFD:
    b_alloc_fail(r15);
    goto L_bbc2037;

L_bbc2B0B:
    b_alloc_fail(r15);
    r12 = 0;
    goto L_bbc206a;

    // 0xbbc2b1c..0xbbc2b4b: predicate owner release, exit to 0xBBC1600
L_bbc2b1c:
    {
        rcx = rd64(s, kRbp_4F8);
        if (rcx == 0) { leave(s, 0xBBC1600); return; }
        bool del = (rcx != reinterpret_cast<std::uintptr_t>(fb + kRbp_4C0));
        vcall_dtor(reinterpret_cast<void*>(rcx), del);
    }
    leave(s, 0xBBC1600);
    return;
}

// Registry per docs/OPENCODE_BRIEF.md
LIFT_FN(sub_bbbfc50_chunk_c02,
        "sub_bbbfc50 chunk 0xbbc1b70..0xbbc2b4b",
        0xbbbfc50, sub_bbbfc50_chunk_c02_step, nullptr);

} } // namespace native::helpers
