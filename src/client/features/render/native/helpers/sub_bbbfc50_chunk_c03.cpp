// LIFT 0xbbbfc50 size 0x879b 1.26.62.01 sub_bbbfc50 chunk c03 0xbbc2b4b..0xbbc3a50
// CHUNK 0xbbc2b4b..0xbbc3a50
// Unit U-EX7.bbbfc50.c03 -- sub_bbbfc50 part 4/8 range 0xbbc2b4b..0xbbc3a50
// Static inline step function; live state in SubBbbfc50ChunkC03State
// (docs/functions/bbbfc50.md section 'Chunk state (unit c03)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbbfc50_chunk_c03.h"
#include "client/features/render/native/helpers/sub_5669cf0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_5698290.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_bb48140.h"
#include "client/features/render/native/helpers/sub_bc02d20.h"
#include "client/features/render/native/helpers/sub_e86b370.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"


// Verbatim instructions from the disassembly of [0xbbc2b4b, 0xbbc3a50)
// (rdis `dis 0xbbc2b4b 0x736`). Preprocessor-excluded so the file stays valid
// C++; every call in the range is quoted below verbatim.
#if 0
0xbbc2b4b  mov rax,[rbp+0x12F8]
0xbbc2b8b  call 0xE935700
0xbbc2c55  call 0xA78940
0xbbc2c87  call qword ptr [0xF99FFA0]
0xbbc2c9d  call qword ptr [0xF99FFA0]
0xbbc2da9  call 0xA78940
0xbbc2de3  call qword ptr [0xF99FFA0]
0xbbc2e01  call qword ptr [0xF99FFA0]
0xbbc2e30  call 0xEEC6DE0
0xbbc2e8f  call 0x5689800
0xbbc2ec9  call 0xA78940
0xbbc2efe  call qword ptr [0xF99FFA0]
0xbbc2f17  call qword ptr [0xF99FFA0]
0xbbc2f37  call 0xEEC6DE0
0xbbc3159  call 0x5698290
0xbbc316f  call 0x5698290
0xbbc31f0  call 0xE935700
0xbbc326b  call qword ptr [0xF99FFA0]
0xbbc32d0  call 0x5669CF0
0xbbc3328  call 0x9BC830
0xbbc3360  call 0xE86B370
0xbbc3750  call 0xBC02D20
0xbbc3796  call 0xE935700
0xbbc37db  call 0xE935700
0xbbc37f2  call 0xBB48140
0xbbc3970  call 0xBC05720
0xbbc3991  call qword ptr [0xF99FFA0]
0xbbc39a7  call qword ptr [0xF99FFA0]
0xbbc39cb  call qword ptr [0xF99FFA0]
0xbbc39e1  call qword ptr [0xF99FFA0]
0xbbc3a13  call qword ptr [0xF99FFA0]
0xbbc3a2d  call qword ptr [0xF99FFA0]
0xbbc3a3f  call 0xE938CB0
0xbbc3a4b  jne 0xBBC319D
#endif

namespace native { namespace helpers {

static_assert(sizeof(C03VecEntry) == 0x18, "c03 vector entry must stay 24 bytes");
static_assert(offsetof(C03Key, capacity) == 0x20, "c03 key capacity offset");

// --- Frame access (rbp-relative) --------------------------------------------
template <typename T>
static inline T& frame_ref(SubBbbfc50ChunkC03State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}
static inline std::uint8_t  rd8 (SubBbbfc50ChunkC03State* s, std::ptrdiff_t o) { return frame_ref<std::uint8_t>(s, o); }
static inline std::uint16_t rd16(SubBbbfc50ChunkC03State* s, std::ptrdiff_t o) { return frame_ref<std::uint16_t>(s, o); }
static inline std::uint32_t rd32(SubBbbfc50ChunkC03State* s, std::ptrdiff_t o) { return frame_ref<std::uint32_t>(s, o); }
static inline std::uint64_t rd64(SubBbbfc50ChunkC03State* s, std::ptrdiff_t o) { return frame_ref<std::uint64_t>(s, o); }
static inline void wr8 (SubBbbfc50ChunkC03State* s, std::ptrdiff_t o, std::uint8_t  v) { frame_ref<std::uint8_t>(s, o)  = v; }
static inline void wr16(SubBbbfc50ChunkC03State* s, std::ptrdiff_t o, std::uint16_t v) { frame_ref<std::uint16_t>(s, o) = v; }
static inline void wr32(SubBbbfc50ChunkC03State* s, std::ptrdiff_t o, std::uint32_t v) { frame_ref<std::uint32_t>(s, o) = v; }
static inline void wr64(SubBbbfc50ChunkC03State* s, std::ptrdiff_t o, std::uint64_t v) { frame_ref<std::uint64_t>(s, o) = v; }
static inline void wrd (SubBbbfc50ChunkC03State* s, std::ptrdiff_t o, double v) { std::memcpy(&frame_ref<std::uint8_t>(s, o), &v, 8); }
static inline void zero_bytes(SubBbbfc50ChunkC03State* s, std::ptrdiff_t o, std::size_t n) {
    std::memset(&frame_ref<std::uint8_t>(s, o), 0, n);
}
static inline void copy_to_frame(SubBbbfc50ChunkC03State* s, std::ptrdiff_t o, const void* src, std::size_t n) {
    std::memcpy(&frame_ref<std::uint8_t>(s, o), src, n);
}
static inline void copy_from_abs(SubBbbfc50ChunkC03State* s, std::ptrdiff_t o, std::uintptr_t src, std::size_t n) {
    std::memcpy(&frame_ref<std::uint8_t>(s, o), reinterpret_cast<const void*>(src), n);
}

static inline std::uint8_t  rd8_at (std::uintptr_t p) { return *reinterpret_cast<std::uint8_t*>(p); }
static inline std::uint16_t rd16_at(std::uintptr_t p) { return *reinterpret_cast<std::uint16_t*>(p); }
static inline std::uint32_t rd32_at(std::uintptr_t p) { return *reinterpret_cast<std::uint32_t*>(p); }
static inline std::uint64_t rd64_at(std::uintptr_t p) { return *reinterpret_cast<std::uint64_t*>(p); }
static inline void wr8_at (std::uintptr_t p, std::uint8_t  v) { *reinterpret_cast<std::uint8_t*>(p)  = v; }
static inline void wr16_at(std::uintptr_t p, std::uint16_t v) { *reinterpret_cast<std::uint16_t*>(p) = v; }
static inline void wr32_at(std::uintptr_t p, std::uint32_t v) { *reinterpret_cast<std::uint32_t*>(p) = v; }
static inline void wr64_at(std::uintptr_t p, std::uint64_t v) { *reinterpret_cast<std::uint64_t*>(p) = v; }

static inline void atomic_inc_u16(std::uintptr_t p) {
    std::atomic_ref<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(p)).fetch_add(1);
}
static inline void atomic_inc_u32(std::uintptr_t p) {
    std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(p)).fetch_add(1);
}

// --- Indirect [0xF99FFA0] call sites ----------------------------------------
// At each site RAX holds the real target loaded from a vtable slot. The code
// calls that pointer, never the guard slot itself.
typedef void (*DestroyFn)(void*);
typedef void* (*AllocSlotFn)(void*, std::uint64_t);
typedef std::uintptr_t (*Make3Fn)(void*, void*, void*);
typedef std::uintptr_t (*BigCallFn)(void*, void*, void*, void*, void*, void*, void*, void*, void*);

static inline void release_shared(void* p) {
    if (p == nullptr) return;
    auto* ref = reinterpret_cast<std::uint32_t*>(p);
    if (std::atomic_ref<std::uint32_t>(ref[2]).fetch_sub(1) == 1) {
        void** vt = *reinterpret_cast<void***>(p);
        reinterpret_cast<DestroyFn>(vt[0])(p);
        if (std::atomic_ref<std::uint32_t>(ref[3]).fetch_sub(1) == 1)
            reinterpret_cast<DestroyFn>(vt[1])(p);
    }
}

// Sized string storage free: cap<0x10 is inline and skipped by the caller.
// Large allocations carry a cookie at ptr-8; a base distance of 0x20 or more
// is the control-flow guard in the original (0xBBC801E), reported through
// nextRva.
static inline bool free_sized(SubBbbfc50ChunkC03State* s, std::uintptr_t ptr,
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
        rcx = cookie;
    }
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));
    return true;
}

static inline void leave(SubBbbfc50ChunkC03State* s, std::uintptr_t target) {
    s->nextRva = target;
}

// Boundary calls (docs/data/native_boundary.tsv): 0x9bc830 alloc, 0xe938cb0 os,
// 0xbc05720 stl.
static const native::Boundary<void*, std::uint64_t> b_alloc{"sub_9bc830"};
static const native::Boundary<void, void*> b_init_thread{"sub_e938cb0"};
static const native::Boundary<void, void*, void*, void*> b_hash_write{"sub_bc05720"};

void sub_bbbfc50_chunk_c03_step(SubBbbfc50ChunkC03State* s) {
    std::uint8_t* fb = reinterpret_cast<std::uint8_t*>(s->rbp);
    std::uintptr_t& rbx = s->rbx;
    std::uintptr_t& rsi = s->rsi;
    std::uintptr_t& rdi = s->rdi;
    std::uintptr_t& r12 = s->r12;
    std::uintptr_t& r13 = s->r13;
    std::uintptr_t& r14 = s->r14;
    std::uintptr_t& r15 = s->r15;

    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
    std::uintptr_t used = 0, count = 0, newSize = 0, newCap = 0, limit = 0;
    std::uintptr_t savedOffset = 0, bytes = 0;
    std::uintptr_t allocator = 0, vt = 0, slot = 0;
    std::uint32_t edx32 = 0, eax32 = 0, ecx32 = 0;
    std::uint32_t guard = 0, tlsIndex = 0, epoch = 0;
    std::uint32_t fbits = 0, tableIndex = 0, tableOffset = 0;
    std::uint8_t flag = 0;
    float f = 0.0f;
    double xmm6 = 0.0;
    std::uint8_t* teb = nullptr;
    std::uint8_t* tlsSlot = nullptr;
    Make3Fn make3 = nullptr;
    BigCallFn big = nullptr;

    // Assembled-driver mid entry from c04 tail (0xBBC319D block below).
    if (s->startRva == 0xBBC319D) goto L_bbc319d;

    // 0xbbc2b4b..0xbbc2b90: free the "Pass" string when it is heap-backed.
    rax = rd64(s, kStr12F8);
    if (rax >= 0x10) {
        rcx = rd64(s, kStr12E0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = rd64_at(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) { leave(s, 0xBBC801E); return; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        (void)native::sub_e935700(reinterpret_cast<void*>(rcx));
    }

    // 0xbbc2b90..0xbbc2c0b: snapshot the mesh array and count all 0xC8-stride
    // elements across the graph list.
    rax = rd64(s, kPair1450);
    rcx = rd64_at(rax);
    wr64(s, kCount1360, rcx);
    rax = rd64_at(rax + 8);
    wr64(s, kBase1388, rax);
    rcx = rd64(s, kObj1268);
    rdx = rd64_at(rcx + 0xA10);
    rax = rd64_at(rcx + 0xA78);
    rax = rd64_at(rax);
    r9 = rcx + 0xA10;
    wr64(s, kList13B0, r9);
    if (rdx == r9) goto L_bbc2f41;
    rbx = 0;
    r10 = rdx;
    rcx = rdx;
L_bbc2bf0:
    rdx = rd64_at(rcx + 0x18);
    rdx -= rd64_at(rcx + 0x10);
    rcx = rd64_at(rcx);
    rdx >>= 3;
    rdx *= 0x8F5C28F5C28F5C29ULL;
    rbx += rdx;
    if (rcx != r9) goto L_bbc2bf0;
    rax = rd64_at(rax + 0x40);
    wr64(s, kAlloc13A0, rax);
    if (rbx == 0) goto L_bbc2f69;
    if (rbx >= 0xAAAAAAAAAAAAAABULL) { leave(s, 0xBBC8257); return; }
    rax = rbx * 8;
    r8 = rax + rax * 2;
    rax = rd64(s, kAlloc13A0);
    rcx = rd64_at(rax);
    (void)sub_a78940(reinterpret_cast<void*>(rcx), fb + kC03OutVec,
                     reinterpret_cast<void*>(r8),
                     reinterpret_cast<void*>(static_cast<std::uintptr_t>(1)));
    rdi = rd64(s, kC03OutVecOff);
    rax = rd64(s, kC03OutVec);
    rsi = rd64(s, kC03OutVecCtl);
    r13 = rd64_at(rax);
    release_shared(reinterpret_cast<void*>(rsi));
    r13 += rdi;
    rax = rbx + rbx * 2;
    rax *= 8;
    rax += r13;
    r9 = rd64(s, kList13B0);
    rdx = rd64_at(r9);
    if (rdx == r9) goto L_bbc2f5a;
    rcx = rdx;
    rsi = r13;
    goto L_bbc2ce3;

    // 0xbbc2cc8..0xbbc2d3c: gather {0, element, owner} for every element whose
    // byte +0xA has bit 2 set; grow the vector when the cursor reaches the end.
L_bbc2cc8:
    rcx = rdx;
    rsi = r13;
    goto L_bbc2ce3;
L_bbc2cd0:
    rcx = rd64(s, kIt1370);
    rcx = rd64_at(rcx);
    if (rcx == r9) goto L_bbc2e62;
L_bbc2ce3:
    r12 = rd64_at(rcx + 0x10);
    rdx = rd64_at(rcx + 0x18);
    wr64(s, kIt1370, rcx);
    if (r12 == rdx) goto L_bbc2cd0;
    rbx = rcx + 0x28;
    wr64(s, kC03ElemEnd1390, rdx);
    goto L_bbc2d2f;
L_bbc2d10:
    wr64_at(rsi, 0);
    wr64_at(rsi + 8, r12);
    wr64_at(rsi + 0x10, rbx);
    rsi += 0x18;
    r12 += 0xC8;
    if (r12 == rdx) goto L_bbc2cd0;
    goto L_bbc2d2f;
L_bbc2d23:
    r12 += 0xC8;
    if (r12 == rdx) goto L_bbc2cd0;
L_bbc2d2f:
    if ((rd8_at(r12 + 0xA) & 4) == 0) goto L_bbc2d23;
    if (rsi != rax) goto L_bbc2d10;

    // 0xbbc2d3c..0xbbc2e5d: grow to max(1.5*count, count+1), append the pending
    // entry at the old used-byte offset, then copy the old entries.
    wr64(s, kBegin1380, r13);
    rsi -= r13;
    rax = (rsi >> 3) * 0xAAAAAAAAAAAAAAABULL;
    r13 = rax + 1;
    newSize = r13;
    newCap = rax;
    newCap >>= 1;
    limit = 0xAAAAAAAAAAAAAAAULL - newCap;
    newCap += rax;
    if (newCap <= newSize) newCap = newSize;
    if (rax > limit) newCap = 0xAAAAAAAAAAAAAAAULL;
    bytes = newCap * 8;
    r8 = bytes + bytes * 2;
    rax = rd64(s, kAlloc13A0);
    rcx = rd64_at(rax);
    (void)sub_a78940(reinterpret_cast<void*>(rcx), fb + kC03OutVec,
                     reinterpret_cast<void*>(r8),
                     reinterpret_cast<void*>(static_cast<std::uintptr_t>(1)));
    rcx = rd64(s, kC03OutVecOff);
    rax = rd64(s, kC03OutVec);
    r15 = rd64(s, kC03OutVecCtl);
    r14 = rd64_at(rax);
    savedOffset = rcx;
    release_shared(reinterpret_cast<void*>(r15));
    rcx = savedOffset;
    r14 += rcx;
    wr64_at(rsi + r14, 0);
    wr64_at(rsi + r14 + 8, r12);
    wr64_at(rsi + r14 + 0x10, rbx);
    rcx = r14;
    rdx = rd64(s, kBegin1380);
    r8 = rsi;
    (void)native::sub_eec6de0(reinterpret_cast<void*>(rcx),
                      reinterpret_cast<const void*>(rdx), r8);
    rax = r13 * 3;
    rsi = r14 + rax * 8;
    rax = newCap * 3;
    rax = r14 + rax * 8;
    r13 = r14;
    r9 = rd64(s, kList13B0);
    rdx = rd64(s, kC03ElemEnd1390);
    goto L_bbc2d23;

    // 0xbbc2e62..0xbbc2f3f: sort the gathered entries and shrink the vector to
    // exactly the used byte count.
L_bbc2e62:
    if (r13 == rsi) goto L_bbc2f7c;
    r15 = rsi - r13;
    r14 = (r15 >> 3) * 0xAAAAAAAAAAAAAAABULL;
    (void)sub_5689800(reinterpret_cast<SortElement*>(r13),
                      reinterpret_cast<SortElement*>(rsi),
                      static_cast<std::int64_t>(r14));
    r12 = rd64(s, kObj13A8);
    if (r14 >= 0xAAAAAAAAAAAAAABULL) { leave(s, 0xBBC825D); return; }
    rax = rd64(s, kAlloc13A0);
    rcx = rd64_at(rax);
    r8 = r15;
    (void)sub_a78940(reinterpret_cast<void*>(rcx), fb + kC03OutVec,
                     reinterpret_cast<void*>(r8),
                     reinterpret_cast<void*>(static_cast<std::uintptr_t>(1)));
    rdi = rd64(s, kC03OutVecOff);
    rax = rd64(s, kC03OutVec);
    rsi = rd64(s, kC03OutVecCtl);
    rcx = rd64_at(rax);
    savedOffset = rcx;
    release_shared(reinterpret_cast<void*>(rsi));
    rcx = savedOffset;
    rcx += rdi;
    rax = rcx + r15;
    wr64(s, kEnd1368, rax);
    rdx = r13;
    r8 = r15;
    rsi = rcx;
    (void)native::sub_eec6de0(reinterpret_cast<void*>(rcx),
                      reinterpret_cast<const void*>(rdx), r8);
    rax = rsi;
    goto L_bbc2f90;

L_bbc2f41:
    rax = rd64_at(rax + 0x40);
    wr64(s, kAlloc13A0, rax);
    rax = 0;
    r13 = 0;
    if (rdx != r9) goto L_bbc2cc8;
    goto L_bbc2f5a;
L_bbc2f69:
    rax = 0;
    r13 = 0;
    rdx = r10;
    if (rdx != r9) goto L_bbc2cc8;
L_bbc2f5a:
    rax = 0;
    wr64(s, kEnd1368, 0);
    goto L_bbc2f90;
L_bbc2f7c:
    rax = 0;
    wr64(s, kEnd1368, 0);
    r12 = rd64(s, kObj13A8);
    goto L_bbc2f90;

    // 0xbbc2f90..0xbbc2fcb: walk the gathered entries.
L_bbc2f90:
    r14 = rd64(s, kCount1360) * 0x170 + rd64(s, kBase1388);
    rdi = reinterpret_cast<std::uintptr_t>(fb + kC03OutVec);
    xmm6 = native::gameData<double>(kDoubleConst);
    r13 = reinterpret_cast<std::uintptr_t>(fb + kTmp670);
    goto L_bbc2fcb;
L_bbc2fc0:
    rax = rd64(s, kIt1370);
    rax += 0x18;
L_bbc2fcb:
    if (rax == rd64(s, kEnd1368)) goto L_bbc3b5a;
    rcx = rd64_at(rax + 8);
    wr64(s, kIt1370, rax);
    if (rcx == 0) goto L_bbc3010;
    rax = rd64_at(rax + 0x10);
    if (rax == 0) goto L_bbc3010;
    if ((rd8_at(rcx + 0xA) & 4) != 0) goto L_bbc3858;
    r10 = 0;
    goto L_bbc386a;

    // 0xbbc3010..0xbbc302e: null element/owner zeroes the three table pointers.
L_bbc3010:
    rbx = 0;
    r9 = 0;
    r10 = 0;
    wr64(s, kAlloc13A0, 0);
    wr64(s, kSaved1398, 0);
    goto L_bbc302e;
L_bbc3023:
    wr64(s, kSaved1398, 0);

    // 0xbbc302e..0xbbc315e: copy the selected element's shared owner and
    // 0x30-byte descriptor, build the 0x1C-byte lookup payload and allocate the
    // two 0x28-byte objects through sub_5698290.
L_bbc302e:
    zero_bytes(s, kTmp340, 16);
    rax = rd64_at(r10 + 0x18);
    if (rax != 0) {
        atomic_inc_u32(rax + 8);
        rax = rd64_at(r10 + 0x18);
    } else {
        rax = 0;
    }
    rcx = rd64_at(r10 + 0x10);
    wr64(s, kTmp340, rcx);
    wr64(s, kTmp340 + 8, rax);
    rax = rd64_at(r10 + 0x30);
    wr64(s, kTmp350 + 0x10, rax);
    wr64(s, kBegin1380, r10);
    copy_from_abs(s, kTmp350, r10 + 0x20, 16);

    edx32 = rd32(s, kTmp350);
    eax32 = rd32(s, kTmp350 + 4);
    ecx32 = rd32(s, kTmp350 + 8);
    wr32(s, 0xDFC, 0);
    wr8 (s, 0xE00, 0);
    wr16(s, 0xDF8, 0);
    wr32(s, 0xE04, 1);
    if (edx32 >= 0x10000) { leave(s, 0xBBC806C); return; }
    wr64(s, kC03ElemEnd1390, r9);
    wr16(s, 0xDF0, static_cast<std::uint16_t>(edx32));
    if (eax32 >= 0x10000) { leave(s, 0xBBC8098); return; }
    wr16(s, 0xDF2, static_cast<std::uint16_t>(eax32));
    wr32(s, 0xDF4, ecx32);
    wr32(s, 0xE08, 3);
    wr16(s, 0x980, rd16(s, 0xDF0));
    wr16(s, 0x982, rd16(s, 0xDF2));
    wr32(s, 0x984, rd32(s, 0xDF4));
    wr64(s, 0x988, rd64(s, 0xDF8));
    wr64(s, 0x990, rd64(s, 0xE00));
    wr32(s, 0x984, 0x2D);
    wr32(s, 0x998, 3);

    make3 = reinterpret_cast<Make3Fn>(&sub_5698290);
    r12 = make3(reinterpret_cast<void*>(r12), reinterpret_cast<void*>(r12),
                reinterpret_cast<void*>(fb + kTmp980));
    rcx = rd64(s, kObj13A8);
    rdx = rcx;
    r8 = reinterpret_cast<std::uintptr_t>(fb + kC03OutVec);
    rsi = make3(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));

    // 0xbbc3178..0xbbc3197: thread-safe static guard check.
    guard = native::gameData<std::uint32_t>(kGuardGlobal);
    tlsIndex = native::gameData<std::uint32_t>(kTlsIndex);
    teb = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
    tlsSlot = *reinterpret_cast<std::uint8_t**>(
        teb + static_cast<std::uintptr_t>(tlsIndex) * 8);
    epoch = rd32_at(reinterpret_cast<std::uintptr_t>(tlsSlot) + 4);
    if (static_cast<std::int32_t>(guard) > static_cast<std::int32_t>(epoch))
        goto L_bbc3a38;

    // 0xbbc319d..0xbbc31e7: seed the material/capture payloads and enter the
    // 0x170-stride mesh loop.
L_bbc319d:
    rax = native::gameData<std::uintptr_t>(kHashGlobal);
    wr64(s, kTmpD20, rax);
    wr64(s, kTmpD20 + 8, rsi);
    wr8 (s, kTmpD20 + 0x12, 0);
    wr64(s, kTmp11E0, r12);
    wr8 (s, kTmp11E0 + 0xA, 0);
    r12 = (static_cast<std::uintptr_t>(rd16(s, kTmp350)) << 32) |
          (static_cast<std::uintptr_t>(rd32(s, kTmp350 + 4)) << 48);
    r15 = rd64(s, kBase1388);
    goto L_bbc31fc;

    // 0xbbc31f0..0xbbc32d5: per-mesh capture call. The 0x30-byte string is
    // allocated through the allocator vtable slot 1 and freed after the call.
L_bbc31f0:
    (void)native::sub_e935700(reinterpret_cast<void*>(rcx));
L_bbc31f5:
    r15 += 0x170;
L_bbc31fc:
    if (r15 == r14) goto L_bbc3340;
    f = *reinterpret_cast<float*>(r15 + 0xE0);
    std::memcpy(&fbits, &f, 4);
    flag = rd8_at(r15 + 0xE4);
    rcx = reinterpret_cast<std::uintptr_t>(fb + kTmp11E0);
    wr64(s, 0x980, rcx);
    wr32(s, 0x988, fbits);
    wr8 (s, 0x98C, flag);
    rax = reinterpret_cast<std::uintptr_t>(fb + kTmpD20);
    wr64(s, kTmp670, rax);
    wr32(s, kTmp678, 0);
    zero_bytes(s, 0xE00, 16);
    zero_bytes(s, 0xDF0, 16);

    allocator = native::gameData<std::uintptr_t>(kAllocator);
    vt = rd64_at(allocator);
    slot = rd64_at(vt + 8);
    rsi = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<AllocSlotFn>(slot)(reinterpret_cast<void*>(allocator), 0x30));
    if (rsi == 0)
        rsi = reinterpret_cast<std::uintptr_t>(b_alloc(0x30));

    wr64(s, 0xDF0, rsi);
    wr64(s, 0xE00, 0x20);
    wr64(s, 0xE08, 0x2F);
    std::memcpy(reinterpret_cast<void*>(rsi + 0x10),
                reinterpret_cast<const void*>(native::imageBase() + kCaptureTail), 16);
    std::memcpy(reinterpret_cast<void*>(rsi),
                reinterpret_cast<const void*>(native::imageBase() + kCaptureString), 16);
    *reinterpret_cast<std::uint8_t*>(rsi + 0x20) = 0;
    sub_5669cf0(reinterpret_cast<void*>(rd64(s, kObj13A8)),
                reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(r12),
                reinterpret_cast<void*>(r13),
                reinterpret_cast<void*>(fb + kTmp980));

    rax = rd64(s, 0xE08);
    if (rax >= 0x10) {
        if (!free_sized(s, rd64(s, 0xDF0), rax)) return;
    }
    goto L_bbc31f5;

    // 0xbbc3340..0xbbc36f9: build the 0x17C-byte material descriptor from the
    // last selected table pointer, the first mesh row and the geometry object.
L_bbc3340:
    rdx = rd64(s, kC03ElemEnd1390);
    rax = rd64_at(rdx);
    wr64(s, 0x980, rax);
    r8 = rd64_at(rdx + 8);
    rdx += 8;
    (void)sub_e86b370(reinterpret_cast<sub_e86b370_rcx*>(fb + 0x988),
                      reinterpret_cast<sub_e86b370_rdx*>(rdx),
                      reinterpret_cast<sub_e86b370_r8*>(r8));

    wr64(s, 0xA00, 0);
    wr32(s, 0xDF0, 0x3F800000);
    zero_bytes(s, 0xDF4, 16);
    wr32(s, 0xE04, 0x3F800000);
    zero_bytes(s, 0xE08, 16);
    wr32(s, 0xE18, 0x3F800000);
    zero_bytes(s, 0xE1C, 16);
    wrd (s, 0xE2C, xmm6);
    zero_bytes(s, 0xE34, 16);
    wr32(s, 0xE44, 0x3F800000);
    zero_bytes(s, 0xE48, 16);
    wr32(s, 0xE58, 0x3F800000);
    zero_bytes(s, 0xE5C, 16);
    wr32(s, 0xE6C, 0x3F800000);
    wr64(s, 0xE80, 0x3F80000000000001ULL);
    zero_bytes(s, 0xE88, 16);
    wr32(s, 0xE98, 0x3F800000);
    zero_bytes(s, 0xE9C, 16);
    wr32(s, 0xEAC, 0x3F800000);
    zero_bytes(s, 0xEB0, 16);
    wrd (s, 0xEC0, xmm6);
    zero_bytes(s, 0xEC8, 16);
    wr32(s, 0xED8, 0x3F800000);
    zero_bytes(s, 0xEDC, 16);
    wr32(s, 0xEEC, 0x3F800000);
    zero_bytes(s, 0xEF0, 16);
    wr32(s, 0xF00, 0x3F800000);
    zero_bytes(s, 0xF04, 16);
    wr32(s, 0xF14, 0);
    wr8 (s, 0xF18, 7);
    wr32(s, 0xF1C, 1);
    wr16(s, 0xF20, 0x101);
    wr8 (s, 0xF22, 2);
    wr32(s, 0xF24, 0);
    wr8 (s, 0xF28, 0);
    zero_bytes(s, 0xF38, 16);
    zero_bytes(s, 0xF2C, 16);
    wr8 (s, 0xF48, 8);
    wr64(s, 0xF4C, 0);
    wr32(s, 0xF54, 0);
    wr8 (s, 0xF58, 8);
    wr64(s, 0xF62, 0);
    wr64(s, 0xF5C, 0);
    wr8 (s, 0xF6A, 0xFF);
    wr64(s, 0xE70, r12);
    wr64(s, 0xE78, r12);
    if (rd64(s, kCount1360) == 0) { leave(s, 0xBBC8019); return; }

    rax = rd64(s, kBase1388);
    copy_from_abs(s, 0xDF0, rax + 0x58, 16);
    copy_from_abs(s, 0xE00, rax + 0x68, 16);
    copy_from_abs(s, 0xE10, rax + 0x78, 16);
    copy_from_abs(s, 0xE20, rax + 0x88, 16);
    copy_from_abs(s, 0xE30, rax + 0x18, 64);

    wr32(s, 0xF14, rd32_at(rbx));
    wr8 (s, 0xF18, rd8_at(rbx + 4));
    wr32(s, 0xF24, rd32_at(rbx + 0x10));
    wr64(s, 0xF1C, rd64_at(rbx + 8));
    wr8 (s, 0xF28, rd8_at(rbx + 0x14));
    wr32(s, 0xF2C, rd32_at(rbx + 0x18));
    wr32(s, 0xF30, rd32_at(rbx + 0x1C));
    wr32(s, 0xF34, rd32_at(rbx + 0x20));
    wr32(s, 0xF38, rd32_at(rbx + 0x24));
    copy_from_abs(s, 0xF3C, rbx + 0x28, 16);
    copy_from_abs(s, 0xF4C, rbx + 0x38, 16);
    copy_from_abs(s, 0xF5B, rbx + 0x47, 16);

    zero_bytes(s, 0x4C0, 16);
    wr64(s, 0x4D0, 2);
    wr64(s, 0x4D8, 0xF);
    wr16(s, 0x4C0, 0x4955);
    wr64(s, 0x680, 0);
    wr64(s, 0x690, 0xF);
    wr64(s, 0x698, 0);
    wr64(s, 0x688, 0xB);
    wr32(s, 0x678 + 7, native::gameData<std::uint32_t>(kTransparent4));
    wr64(s, 0x678, native::gameData<std::uint64_t>(kTransparent));
    wr64(s, 0x670, 0xAE2D576F32B04C19ULL);

    big = reinterpret_cast<BigCallFn>(&sub_bc02d20);
    rsi = rd64(s, kObj13A8);
    (void)big(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rdi),
              reinterpret_cast<void*>(rd64(s, kSaved1398)),
              reinterpret_cast<void*>(rd64(s, kSaved13A0)),
              reinterpret_cast<void*>(fb + 0x980),
              reinterpret_cast<void*>(r13),
              reinterpret_cast<void*>(fb + 0x4C0),
              reinterpret_cast<void*>(fb + 0xD20),
              reinterpret_cast<void*>(fb + 0x11E0));

    // 0xbbc3756..0xbbc37f2: free the two temporary strings, then commit the
    // material through sub_bb48140.
    rax = rd64(s, 0x690);
    if (rax >= 0x10) {
        if (!free_sized(s, rd64(s, 0x678), rax)) return;
    }
    rax = rd64(s, 0x4D8);
    if (rax >= 0x10) {
        if (!free_sized(s, rd64(s, 0x4C0), rax)) return;
    }
    (void)sub_bb48140(reinterpret_cast<void*>(rsi),
                      reinterpret_cast<void*>(fb + kTmpD20),
                      reinterpret_cast<void*>(fb + kTmp340));

    // 0xbbc37f8..0xbbc3970: if the element has a live owner, copy the two
    // shared pointers into the key pair and call the 0xBC05720 boundary.
    rax = rd64(s, kBegin1380);
    rax = rd64_at(rax);
    if (rax == 0) goto L_bbc39f0;
    atomic_inc_u16(rax + 0x10);
    flag = rd8_at(rax + 0x12);
    if ((flag & 1) == 0) goto L_bbc39f0;
    rcx = rd64_at(rd64(s, kArg640) + 0x100);
    zero_bytes(s, kTmp670, 16);
    rax = rd64(s, kTmp340 + 8);
    if (rax != 0) {
        atomic_inc_u32(rax + 8);
        rax = rd64(s, kTmp340 + 8);
    } else {
        rax = 0;
    }
    rdx = rd64(s, kTmp340);
    wr64(s, kTmp670, rdx);
    wr64(s, kTmp670 + 8, rax);
    zero_bytes(s, kTmp1270, 16);
    rdx = rd64(s, kBegin1380);
    rax = rd64_at(rdx + 8);
    if (rax != 0) {
        atomic_inc_u32(rax + 8);
        rax = rd64_at(rdx + 8);
    } else {
        rax = 0;
    }
    rdx = rd64_at(rdx);
    wr64(s, kTmp1270, rdx);
    wr64(s, kTmp1270 + 8, rax);
    b_hash_write(reinterpret_cast<void*>(rcx),
                 reinterpret_cast<void*>(fb + kTmp1270),
                 reinterpret_cast<void*>(fb + kTmp670));

    // 0xbbc3976..0xbbc3a33: release the three shared owners in original order.
L_bbc39b0:
    release_shared(reinterpret_cast<void*>(rd64(s, kTmp1270 + 8)));
L_bbc39f0:
    release_shared(reinterpret_cast<void*>(rd64(s, kTmp670 + 8)));
    release_shared(reinterpret_cast<void*>(rd64(s, kTmp340 + 8)));
    goto L_bbc2fc0;

    // 0xbbc3858..0xbbc3916: derive the three table pointers selected by the
    // element header flags; absent flags leave zeroes.
L_bbc3858:
    r10 = static_cast<std::uintptr_t>(rd16_at(rcx + 0xB4)) * 0x38 + rd64_at(rax + 0xD8);
L_bbc386a:
    rdx = rd64_at(rcx);
    if ((static_cast<std::uint32_t>(rdx) & 0x2000) != 0) goto L_bbc38bd;
    r9 = 0;
    if ((static_cast<std::uint32_t>(rdx) & 0x1000) == 0) goto L_bbc38dc;
L_bbc3880:
    r8 = static_cast<std::uintptr_t>(rd16_at(rcx + 0x28)) * 0x58 + rd64_at(rax + 0x768);
    wr64(s, kSaved13A0, r8);
    if ((static_cast<std::uint32_t>(rdx) & 0x4000) == 0) goto L_bbc38ef;
L_bbc389f:
    rbx = static_cast<std::uintptr_t>(rd16_at(rcx + 0x2C)) * 0x58 + rd64_at(rax + 0x738);
    if ((static_cast<std::uint32_t>(rdx) & 0x2000000) == 0) goto L_bbc3023;
    goto L_bbc38fd;
L_bbc38bd:
    r8 = static_cast<std::uintptr_t>(rd16_at(rcx + 0x2A));
    r9 = (r8 << 7) + r8 * 8 + rd64_at(rax + 0x750);
    if ((static_cast<std::uint32_t>(rdx) & 0x1000) != 0) goto L_bbc3880;
L_bbc38dc:
    wr64(s, kSaved13A0, 0);
    if ((static_cast<std::uint32_t>(rdx) & 0x4000) != 0) goto L_bbc389f;
L_bbc38ef:
    rbx = 0;
    if ((static_cast<std::uint32_t>(rdx) & 0x2000000) == 0) goto L_bbc3023;
L_bbc38fd:
    tableIndex = static_cast<std::uint32_t>(rd16_at(rcx + 0x42));
    tableOffset = (tableIndex + tableIndex * 8) << 3;
    rcx = static_cast<std::uintptr_t>(tableOffset) + rd64_at(rax + 0x630);
    wr64(s, kSaved1398, rcx);
    goto L_bbc302e;

    // 0xbbc3a38..0xbbc3a4b: cold static-init path; if the guard remains -1 the
    // original falls through into the next chunk at 0xbbc3a51.
L_bbc3a38:
    b_init_thread(reinterpret_cast<void*>(native::imageBase() + kGuardGlobal));
    if (native::gameData<std::uint32_t>(kGuardGlobal) != 0xFFFFFFFFU)
        goto L_bbc319d;
    leave(s, 0xBBC3A51);
    return;

L_bbc3b5a:
    leave(s, 0xBBC3B5A);
}

// Registry per docs/OPENCODE_BRIEF.md
LIFT_FN(sub_bbbfc50_chunk_c03,
        "sub_bbbfc50 chunk 0xbbc2b4b..0xbbc3a50",
        0xbbbfc50, sub_bbbfc50_chunk_c03_step, nullptr);

} } // namespace native::helpers
