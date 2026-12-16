// LIFT 0xbbbfc50 size 0x879b 1.26.62.01 sub_bbbfc50 chunk c01 0xbbc0f7a..0xbbc1b70
// CHUNK 0xbbc0f7a..0xbbc1b70
// Unit U-EX7.bbbfc50.c01 -- sub_bbbfc50 part 2/8 range 0xbbc0f7a..0xbbc1b70
// Static inline step function; live state in SubBbbfc50ChunkC01State
// (docs/functions/bbbfc50.md section 'Chunk state').
// Range covered by this source: 0xbbc0f7a..0xbbc1b70.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbbfc50_chunk_c01.h"
#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_568cb30.h"
#include "client/features/render/native/helpers/sub_5693a80.h"
#include "client/features/render/native/helpers/sub_7a7870.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/bgfx/sub_bc385e0.h"


// Verbatim instructions from the disassembly of [0xbbc0f7a, 0xbbc1b70)
// (rdis `dis 0xbbc0f7a 0xbf6`). Preprocessor-excluded so the file stays valid
// C++; every call below has its matching quoted call in this block.
#if 0
0xbbc0f7a  mov qword ptr [rbp+0xBF0],0
0xbbc102b  call qword ptr [0xF99FFA0]
0xbbc10a5  call 0xBC385E0
0xbbc10f4  call 0x568C420
0xbbc1108  call 0x568CB30
0xbbc111c  call 0x5693A80
0xbbc1173  call 0x9D6D0
0xbbc118e  call 0x7A7870
0xbbc11b7  call qword ptr [0xF99FFA0]
0xbbc11d1  call qword ptr [0xF99FFA0]
0xbbc11f7  call 0xEEC6DE0
0xbbc126b  call 0xE935700
0xbbc12ad  call qword ptr [0xF99FFA0]
0xbbc12eb  call 0x655CEA0
0xbbc1330  call 0xE935700
0xbbc1392  call 0xE935700
0xbbc13d7  call 0xE935700
0xbbc141c  call 0xE935700
0xbbc143a  call qword ptr [0xF99FFA0]
0xbbc1478  call 0x655CEA0
0xbbc14c4  call 0xE935700
0xbbc1526  call 0xE935700
0xbbc1563  call 0x9BC830
0xbbc1571  call 0x9BC830
0xbbc157f  call 0x9BC830
0xbbc15b0  call qword ptr [0xF99FFA0]
0xbbc16c9  call qword ptr [0xF99FFA0]
0xbbc16f4  call qword ptr [0xF99FFA0]
0xbbc17b4  call 0xA78940
0xbbc17e9  call qword ptr [0xF99FFA0]
0xbbc17ff  call qword ptr [0xF99FFA0]
0xbbc1921  call 0xE93B480
0xbbc19b0  call 0xA78940
0xbbc19ec  call qword ptr [0xF99FFA0]
0xbbc1a0c  call qword ptr [0xF99FFA0]
0xbbc1a3e  call 0xEEC6DE0
0xbbc1abd  call 0x5689800
0xbbc1af0  call 0xA78940
0xbbc1b25  call qword ptr [0xF99FFA0]
0xbbc1b3e  call qword ptr [0xF99FFA0]
0xbbc1b63  call 0xEEC6DE0
0xbbc1b6a  nop [rax+rax]
#endif

namespace native { namespace helpers {

static_assert(sizeof(SubBbbfc50ChunkC01State) == 0x70, "chunk c01 state layout");

// --- Frame access (rbp-relative) --------------------------------------------
template <typename T>
static inline T& frame_ref(SubBbbfc50ChunkC01State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}

static inline std::uint64_t rd64(SubBbbfc50ChunkC01State* s, std::ptrdiff_t off) {
    return frame_ref<std::uint64_t>(s, off);
}
static inline void wr64(SubBbbfc50ChunkC01State* s, std::ptrdiff_t off, std::uint64_t v) {
    frame_ref<std::uint64_t>(s, off) = v;
}
static inline void wr32(SubBbbfc50ChunkC01State* s, std::ptrdiff_t off, std::uint32_t v) {
    frame_ref<std::uint32_t>(s, off) = v;
}
static inline std::uint64_t rd64_at(std::uintptr_t p) {
    return *reinterpret_cast<std::uint64_t*>(p);
}
static inline void wr64_at(std::uintptr_t p, std::uint64_t v) {
    *reinterpret_cast<std::uint64_t*>(p) = v;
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

// --- Indirect [0xF99FFA0] call sites ----------------------------------------
// The disassembly loads a function pointer through a vtable and calls the
// guard thunk slot; the lifted code performs the same virtual dispatch.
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
static inline bool vcall_pred(void* obj, void* arg) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<bool (*)(void*, void*)>(vt[2])(obj, arg);
}

// Shared control block release: lock dec dword [p+8]; on zero destroy the
// object through slot 0, then lock dec dword [p+0xC]; on zero free through
// slot 1. Both decrements only happen when the control pointer is non-null.
static inline void release_shared(void* p) {
    if (p == nullptr) return;
    auto* ref = reinterpret_cast<std::uint32_t*>(p);
    if (std::atomic_ref<std::uint32_t>(ref[2]).fetch_sub(1) == 1) {
        vcall_slot0(p);
        if (std::atomic_ref<std::uint32_t>(ref[3]).fetch_sub(1) == 1)
            vcall_slot1(p);
    }
}

// Sized string storage free: cap<0x10 is the inline buffer and is skipped by
// the caller. Large allocations carry a cookie at ptr-8; the allocation base
// is (ptr-8)-cookie and a base of 0x20 or more is the control-flow guard in
// the original (0xBBC801E), reported through nextRva.
static inline bool free_sized(SubBbbfc50ChunkC01State* s, std::uintptr_t ptr,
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

static inline void leave(SubBbbfc50ChunkC01State* s, std::uintptr_t target) {
    s->nextRva = target;
}

// Boundary calls: game functions with no lifted symbol in this tree.
static const native::Boundary<void, void*, std::uint64_t> b_resize{"sub_9d6d0"};
static const native::Boundary<void, void*> b_string_dtor{"sub_655cea0"};
static const native::Boundary<void, std::uint64_t> b_alloc_fail{"sub_9bc830"};

void sub_bbbfc50_chunk_c01_step(SubBbbfc50ChunkC01State* s) {
    std::uint8_t* fb = reinterpret_cast<std::uint8_t*>(s->rbp);
    std::uintptr_t& rbx = s->rbx;
    std::uintptr_t& rsi = s->rsi;
    std::uintptr_t& rdi = s->rdi;
    std::uintptr_t& r12 = s->r12;
    std::uintptr_t& r13 = s->r13;
    std::uintptr_t& r14 = s->r14;
    std::uintptr_t& r15 = s->r15;

    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t cap = 0, used = 0, count = 0, newSize = 0, half = 0;
    std::uintptr_t limit = 0, newCap = 0, bytes = 0, base = 0, offset = 0;
    std::uintptr_t idx = 0;
    wchar_t* found = nullptr;
    void* allocator = nullptr;
    void** allocVt = nullptr;
    typedef void* (*AllocFn)(void*, std::uint64_t);

    // In-range entries reached from chunk 1 or from the OOM cold path.
    if (s->startRva == kColdLoopEntry) goto L_bbc15bb;
    if (s->startRva == kColdAlloc1) goto L_bbc156e;
    if (s->startRva == kColdAlloc2) goto L_bbc157c;
    if (s->startRva == kColdPredRel) goto L_bbc158c;
    if (s->startRva == 0xBBC0F85) goto L_bbc0f85; // assembled-driver entry from c00 nominal tail (mov [rbp+0x1090],0)
    if (s->startRva == 0xBBC1600) goto L_bbc1600; // assembled-driver entry from c02 predicate release

    // 0xbbc0f7a..0xbbc1038: clear slots, copy the source object into the frame
    // temporaries and allocate the 0x2C0 object through the allocator vtable.
    wr64(s, kZeroBF0, 0);
L_bbc0f85:
    wr64(s, kZero1090, 0);
    copy16(fb + kStr1070Buf, reinterpret_cast<const void*>(r14 - 0x28));
    copy16(fb + kStr1070Len, reinterpret_cast<const void*>(r14 - 0x18));
    wr64(s, kStr348Len, 0);
    wr64(s, kStr348Cap, 0xF);
    fb[kStr348Buf] = 0;
    wr64(s, kVal1068, rd64(s, kValue340));
    wr64(s, kObj1098 + 0x20, rd64_at(r14 + 0x20));
    copy16(fb + kObj1098, reinterpret_cast<const void*>(r14));
    copy16(fb + kObj1098 + 0x10, reinterpret_cast<const void*>(r14 + 0x10));
    copy16(fb + kObj10C0, reinterpret_cast<const void*>(r14 + 0x28));
    copy16(fb + kObj10D0, reinterpret_cast<const void*>(r14 + 0x38));
    wr64(s, kObj10E0, rd64_at(r14 + 0x48));

    allocator = reinterpret_cast<void*>(
        native::gameData<std::uintptr_t>(kData1233E1A8));
    allocVt = *reinterpret_cast<void***>(allocator);
    r14 = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<AllocFn>(allocVt[1])(allocator, 0x2C0));
    if (r14 == 0) goto L_bbc155e;

L_bbc103e:
    // 0xbbc103e..0xbbc1201: install the object vtable, build the {data,size}
    // temporary, run sub_bc385e0, append the object to the graph vector and
    // assign the 0x1070 string into the pointer object at [0x13A8].
    wr64_at(r14 + 8, 0x100000001ULL);
    wr64_at(r14, native::imageBase() + kDataF0832A0);
    if (rd64(s, kStrDF0Cap) >= 0x10)
        rax = rd64(s, kStrDF0Buf);
    else
        rax = reinterpret_cast<std::uintptr_t>(fb + kStrDF0Buf);
    rbx = r14 + 0x10;
    wr64(s, kTmpString, rax);
    wr64(s, kTmpStringSize, rd64(s, kStrDF0Len));
    wr64(s, kListNode13B0, r14);
    (void)native::bgfx::sub_bc385e0(reinterpret_cast<void*>(rbx),
                                    fb + kObj1028, fb + kTmpString,
                                    reinterpret_cast<void*>(r12));

    wr64(s, kPairCF0, rbx);
    wr64(s, kPairCF8, rd64(s, kListNode13B0));
    rdx = rd64_at(rsi + 0x10);
    if (rdx == rd64_at(rsi + 0x18)) goto L_bbc1180;
    wr64_at(rdx, rbx);
    wr64_at(rdx + 8, rd64(s, kListNode13B0));
    wr64_at(rsi + 0x10, rd64_at(rsi + 0x10) + 0x10);
    goto L_bbc10da;

L_bbc1180:
    sub_7a7870(reinterpret_cast<void*>(rd64(s, kVec1260)),
               reinterpret_cast<void*>(rd64_at(rsi + 0x10)),
               fb + kPairCF0);
    release_shared(reinterpret_cast<void*>(rd64(s, kPairCF8)));

L_bbc10da:
    fb[rsi + 0x60] = 1;
    rax = rd64_at(rsi + 0x10);
    wr64(s, 0x58, rd64_at(rax - 0x10));
    sub_568c420(reinterpret_cast<void*>(rsi), fb + kObj10D0);
    sub_568cb30(reinterpret_cast<void*>(rd64(s, kPointerObj13A8)),
                fb + kObj10C0);
    sub_5693a80(reinterpret_cast<void*>(rd64(s, kPointerObj13A8)),
                fb + kObj1098);

    rax = rd64(s, kPointerObj13A8);
    rsi = rd64_at(rax + 0x58);
    if (rsi + 8 == reinterpret_cast<std::uintptr_t>(fb + kVal1068))
        goto L_bbc1201;
    if (rd64(s, kStr1070Cap) >= 0x10)
        r9 = rd64(s, kStr1070Buf);
    else
        r9 = reinterpret_cast<std::uintptr_t>(fb + kStr1070Buf);
    r14 = rsi + 0x10;
    rbx = rd64(s, kStr1070Len);
    rax = rd64_at(rsi + 0x28);
    if (rbx > rax) {
        b_resize(reinterpret_cast<void*>(r14), rbx);
        goto L_bbc1201;
    }
    if (rax >= 0x10) r14 = rd64_at(rsi + 0x10);
    wr64_at(rsi + 0x20, rbx);
    native::sub_eec6de0(reinterpret_cast<void*>(r14),
                        reinterpret_cast<const void*>(r9), rbx);
    *reinterpret_cast<std::uint8_t*>(r14 + rbx) = 0;

L_bbc1201:
    wr64_at(rsi + 8, rd64(s, kVal1068));
    wr64_at(rsi + 0x30, 0);
    r12 = rd64(s, kPointerObj13A8);
    wr64_at(r12 + 0x58, 0);

    // 0xbbc1214..0xbbc1559: destroy the frame strings and owners in the
    // original order, then transfer to 0xBBC03E0.
    cap = rd64(s, kStr1070Cap);
    if (cap >= 0x10) {
        if (!free_sized(s, rd64(s, kStr1070Buf), cap)) return;
    }
L_bbc1270:
    wr64(s, kStr1070Len, 0);
    wr64(s, kStr1070Cap, 0xF);
    fb[kStr1070Buf] = 0;
    rcx = rd64(s, kObj1028Ptr);
    if (rcx != 0) {
        vcall_dtor(reinterpret_cast<void*>(rcx),
                   rcx != reinterpret_cast<std::uintptr_t>(fb + kObj1028));
        wr64(s, kObj1028Ptr, 0);
    }
    if (fb[kTailE10Flag] == 1 && rd64(s, kTailE10Ptr) != 0) {
        st128(fb + kTailE10Base + 0x48, s->xmm6);
        wr64(s, kTailE10Base + 0x58, 0);
    }
    b_string_dtor(fb + kTailE10Base);

    cap = rd64(s, kStrDF0Cap);
    if (cap >= 0x10) {
        if (!free_sized(s, rd64(s, kStrDF0Buf), cap)) return;
    }
    wr64(s, kStrDF0Len, 0);
    wr64(s, kStrDF0Cap, 0xF);
    fb[kStrDF0Buf] = 0;

    cap = rd64(s, kStr348Cap);
    if (cap >= 0x10) {
        if (!free_sized(s, rd64(s, kStr348Buf), cap)) return;
    }

    cap = rd64(s, kStrD28Cap);
    if (cap >= 0x10) {
        if (!free_sized(s, rd64(s, kStrD28Buf), cap)) return;
    }

    cap = rd64(s, kStr11E8Cap);
    if (cap >= 0x10) {
        if (!free_sized(s, rd64(s, kStr11E8Buf), cap)) return;
    }

    rcx = rd64(s, kZeroBF0);
    if (rcx != 0) {
        vcall_dtor(reinterpret_cast<void*>(rcx), rcx != rdi);
        wr64(s, kZeroBF0, 0);
    }

    if (fb[kTail9A0Flag] == 1 && rd64(s, kTail9A0Ptr) != 0) {
        st128(fb + kTail9A0Base + 0x48, s->xmm6);
        wr64(s, kTail9A0Base + 0x58, 0);
    }
    b_string_dtor(fb + kTail9A0Base);

    cap = rd64(s, kStr980Cap);
    rbx = rd64(s, kElemOwner);
    if (cap >= 0x10) {
        if (!free_sized(s, rd64(s, kStr980Buf), cap)) return;
    }
    wr64(s, kStr980Len, 0);
    wr64(s, kStr980Cap, 0xF);
    fb[kStr980Buf] = 0;

    cap = rd64(s, kStr1270Cap);
    if (cap >= 0x10) {
        if (!free_sized(s, rd64(s, kStr1270Buf), cap)) return;
    }

    if (fb[kTail678Flag] == 1 && rd64(s, kTail678Ptr) != 0) {
        st128(fb + kTail678Base + 0x40, s->xmm6);
        wr64(s, kTail678Base + 0x50, 0);
    }
    leave(s, 0xBBC03E0);
    return;

    // 0xbbc155e..0xbbc15b6: OOM cold paths and the predicate-owner release
    // cold path. All of these are entered from earlier in the function.
L_bbc155e:
    b_alloc_fail(0x2C0);
    goto L_bbc103e;
L_bbc156e:
    b_alloc_fail(r13);
    leave(s, 0xBBC0827);
    return;
L_bbc157c:
    b_alloc_fail(r13);
    rbx = 0;
    leave(s, 0xBBC085A);
    return;
L_bbc158c:
    rcx = rd64(s, kPredOwner);
    if (rcx != 0) {
        vcall_dtor(reinterpret_cast<void*>(rcx),
                   rcx != reinterpret_cast<std::uintptr_t>(fb + kPredVtable));
    }
    leave(s, 0xBBBFE20);
    return;

L_bbc15bb:
    // 0xbbc15bb..0xbbc160e: build the "Pass" string and enter the 0x290-stride
    // outer loop over [0x88, 0x1350).
    s->xmm6.lo = 0;
    s->xmm6.hi = 0;
    st128(fb + kStrPass, s->xmm6);
    wr64(s, kStrPassLen, 4);
    wr64(s, kStrPassCap, 0xF);
    wr32(s, kStrPass, 0x73736150);
    r13 = rd64(s, kLoopBegin);
    wr64(s, kLoopCursor, rd64(s, kLoopEnd));
    goto L_bbc1607;

L_bbc1600:
    r13 += 0x290;
L_bbc1607:
    if (r13 == rd64(s, kLoopCursor)) {
        leave(s, 0xBBC2B4B);
        return;
    }
    rsi = rd64(s, kGraphPtr);
    wr64(s, kPredVtable, native::imageBase() + kDataF440820);
    wr64(s, kPredData, r13 + 0x240);
    wr64(s, kPredOwner, reinterpret_cast<std::uintptr_t>(fb + kPredVtable));
    rdi = rd64_at(rsi + 0xA10);
    rsi += 0xA10;
    if (rdi == rsi) goto L_bbc1600;

L_bbc166c:
    // 0xbbc166c..0xbbc16f4: walk one list node's 0xC8-stride elements and run
    // the predicate at vtable+0x10; the first passing element continues to the
    // output-vector build, otherwise the whole list is walked to its end.
    rbx = rd64_at(rdi + 0x10);
    r14 = rd64_at(rdi + 0x18);
    if (rbx == r14) goto L_bbc1660;
    r15 = rdi + 0x28;
    goto L_bbc168c;

L_bbc1660:
    rdi = rd64_at(rdi);
    if (rdi == rsi) {
        leave(s, 0xBBC2B1C);
        return;
    }
    goto L_bbc166c;

L_bbc1680:
    rbx += 0xC8;
    if (rbx == r14) goto L_bbc1660;

L_bbc168c:
    rax = rd64_at(rbx);
    if ((~rax & 0x100000000000040ULL) != 0) goto L_bbc1680;
    rcx = rd64(s, kPredOwner);
    if (rcx == 0) goto L_bbc16fa;
    wr64(s, kStrDF0Buf, rbx);
    wr64(s, kStrDF0Len, r15);
    if (!vcall_pred(reinterpret_cast<void*>(rcx), fb + kStrDF0Buf))
        goto L_bbc1680;
    rcx = rd64(s, kPredOwner);
    if (rcx != 0) {
        vcall_dtor(reinterpret_cast<void*>(rcx),
                   rcx != reinterpret_cast<std::uintptr_t>(fb + kPredVtable));
    }

L_bbc16fa:
    // 0xbbc16fa..0xbbc1852: count the elements of every sublist, allocate the
    // 24-byte-element output vector through sub_a78940 and set up the gather
    // cursor (rbx = begin, r12 = capacity end, r15 = begin,r9 = first node).
    rdi = rd64(s, kGraphPtr);
    r9 = rd64_at(rdi + 0xA10);
    r8 = rd64_at(rdi + 0xA78);
    r8 = rd64_at(r8) + 0x40;
    rdi += 0xA10;
    wr64(s, kAllocHolder, r8);
    if (r9 == rdi) goto L_bbc1830;
    rax = r9;
    rsi = 0;
    rdx = 0x8F5C28F5C28F5C29ULL;
    r14 = 0x100000002407040ULL;
L_bbc1750:
    rcx = rd64_at(rax + 0x18);
    rcx -= rd64_at(rax + 0x10);
    rax = rd64_at(rax);
    rcx = (rcx >> 3) * rdx;
    rsi += rcx;
    if (rax != rdi) goto L_bbc1750;
    rax = rd64_at(r8);
    wr64(s, kAllocObj1388, rax);
    if (rsi == 0) goto L_bbc184c;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) {
        leave(s, 0xBBC814F);
        return;
    }
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rax = rd64(s, kAllocObj1388);
    rcx = rd64_at(rax);
    sub_a78940(reinterpret_cast<void*>(rcx), fb + kOutVec,
               reinterpret_cast<void*>(r8),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(1)));
    r15 = rdi;
    rdi = rd64(s, kOutVecOffset);
    rax = rd64(s, kOutVec);
    r12 = rd64_at(rax);
    release_shared(reinterpret_cast<void*>(rd64(s, kOutVecControl)));
    rcx = r12 + rdi;
    r12 = rcx + (rsi + rsi * 2) * 8;
    rdi = r15;
    r15 = rcx;
    r9 = rd64_at(rdi);
    goto L_bbc1852;

L_bbc1830:
    rax = rd64_at(r8);
    wr64(s, kAllocObj1388, rax);
    r12 = 0;
    r15 = 0;
    r14 = 0x100000002407040ULL;
    goto L_bbc1852;

L_bbc184c:
    r12 = 0;
    r15 = 0;

L_bbc1852:
    rbx = r15;
    wr64(s, kListSentinel, rdi);
    wr64(s, kLoopObj1398, r13);
    if (r9 == rdi) {
        leave(s, 0xBBC1B70);
        return;
    }
    goto L_bbc1880;

L_bbc1870:
    r9 = rd64_at(r9);
    if (r9 == rd64(s, kListSentinel)) goto L_bbc1a90;

L_bbc1880:
    rsi = rd64_at(r9 + 0x10);
    r8 = rd64_at(r9 + 0x18);
    if (rsi == r8) goto L_bbc1870;
    wr64(s, kElemOwner, r9 + 0x28);
    wr64(s, kListNode13B0, r9);
    wr64(s, kElemEnd1390, r8);
    goto L_bbc18e6;

L_bbc18da:
    rsi += 0xC8;
    if (rsi == r8) goto L_bbc1870;

L_bbc18e6:
    // 0xbbc18e6..0xbbc1941: element filter, optional wchar key test against
    // [r13+0x240]/[r13+0x248], then append the 24-byte entry {u16 index,
    // element pointer, element+0x28}.
    rax = rd64_at(rsi);
    rcx = ~rax;
    if ((rcx & r14) != 0) goto L_bbc18da;
    if ((rax & 1) == 0) goto L_bbc18b0;
    rcx = rd64_at(r13 + 0x240);
    rdx = rd64_at(r13 + 0x248);
    if (rcx == rdx) goto L_bbc18b0;
    rax = rd64_at(r9 + 0x8B0);
    if (rax == 0) goto L_bbc18b0;
    r8 = rd16_at(rsi + 0x10);
    r8 = rd16_at(rax + r8 * 2);
    found = native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx),
                                reinterpret_cast<wchar_t*>(rdx),
                                static_cast<wchar_t>(r8));
    r8 = rd64(s, kElemEnd1390);
    r9 = rd64(s, kListNode13B0);
    if (reinterpret_cast<std::uintptr_t>(found) != rd64_at(r13 + 0x248))
        goto L_bbc18b0;
    goto L_bbc18da;

L_bbc18b0:
    idx = rd16_at(rd64_at(r9 + 0x6A0) + rd16_at(rsi + 0x3C) * 2);
    if (rbx == r12) goto L_bbc1943;
    wr64_at(rbx, idx);
    wr64_at(rbx + 8, rsi);
    wr64_at(rbx + 0x10, rd64(s, kElemOwner));
    rbx += 0x18;
    goto L_bbc18da;

L_bbc1943:
    // 0xbbc1943..0xbbc1a7c: grow the output vector to max(1.5*count,
    // count+1), copy the old entries and retry the append.
    wr64(s, kOldBegin13A0, r15);
    used = rbx - r15;
    count = (used >> 3) * 0xAAAAAAAAAAAAAAABULL;
    newSize = count + 1;
    half = count >> 1;
    limit = 0xAAAAAAAAAAAAAAAULL - half;
    newCap = count + half;
    if (newCap <= newSize) newCap = newSize;
    if (count > limit) newCap = 0xAAAAAAAAAAAAAAAULL;
    bytes = newCap * 24;
    rax = rd64(s, kAllocObj1388);
    rcx = rd64_at(rax);
    sub_a78940(reinterpret_cast<void*>(rcx), fb + kOutVec,
               reinterpret_cast<void*>(bytes),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(1)));
    rcx = rd64(s, kOutVecOffset);
    rax = rd64(s, kOutVec);
    base = rd64_at(rax);
    release_shared(reinterpret_cast<void*>(rd64(s, kOutVecControl)));
    base += rcx;
    wr64_at(base + used, idx);
    wr64_at(base + used + 8, rsi);
    wr64_at(base + used + 0x10, rd64(s, kElemOwner));
    native::sub_eec6de0(reinterpret_cast<void*>(base),
                        reinterpret_cast<const void*>(rd64(s, kOldBegin13A0)),
                        used);
    rbx = base + 24 * (count + 1);
    r12 = base + 24 * newCap;
    r15 = base;
    r13 = rd64(s, kLoopObj1398);
    r14 = 0x100000002407040ULL;
    r9 = rd64(s, kListNode13B0);
    r8 = rd64(s, kElemEnd1390);
    goto L_bbc18da;

L_bbc1a90:
    // 0xbbc1a90..0xbbc1b68: destroy the unused tail of the output vector,
    // shrink the buffer to the used size and copy the entries, then transfer
    // to 0xBBC1B75.
    if (r15 == rbx) {
        leave(s, 0xBBC1B70);
        return;
    }
    used = rbx - r15;
    count = (used >> 3) * 0xAAAAAAAAAAAAAAABULL;
    sub_5689800(reinterpret_cast<SortElement*>(r15),
                reinterpret_cast<SortElement*>(rbx),
                static_cast<std::int64_t>(count));
    if (count >= 0xAAAAAAAAAAAAAABULL) {
        leave(s, 0xBBC8155);
        return;
    }
    rax = rd64(s, kAllocObj1388);
    rcx = rd64_at(rax);
    sub_a78940(reinterpret_cast<void*>(rcx), fb + kOutVec,
               reinterpret_cast<void*>(used),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(1)));
    offset = rd64(s, kOutVecOffset);
    rax = rd64(s, kOutVec);
    base = rd64_at(rax);
    release_shared(reinterpret_cast<void*>(rd64(s, kOutVecControl)));
    rcx = base + offset;
    rsi = rcx + used;
    rdx = r15;
    r8 = used;
    r14 = rcx;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx),
                        reinterpret_cast<const void*>(rdx), r8);
    leave(s, 0xBBC1B75);
    return;
}

// Registry per docs/OPENCODE_BRIEF.md
LIFT_FN(sub_bbbfc50_chunk_c01,
        "sub_bbbfc50 chunk 0xbbc0f7a..0xbbc1b70",
        0xbbbfc50, sub_bbbfc50_chunk_c01_step, nullptr);

} } // namespace native::helpers
