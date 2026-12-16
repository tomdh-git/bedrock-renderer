// LIFT 0xbbbfc50 size 0x879b 1.26.62.01 sub_bbbfc50 chunk c04 0xbbc3a50..0xbbc4670
// CHUNK 0xbbc3a50..0xbbc4670
// Unit U-EX7.bbbfc50.c04 -- sub_bbbfc50 part 5/8 range 0xbbc3a50..0xbbc4670
// Static inline step function; live state in SubBbbfc50ChunkC04State
// (docs/functions/bbbfc50.md section 'Chunk state (unit c04)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbbfc50_chunk_c04.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_56ba620.h"
#include "client/features/render/native/helpers/sub_5698290.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_e935700.h"


// Verbatim call quotes for liftcheck (range 0xbbc3a50..0xbbc4670).
// First instruction of the range: 0xbbc3a51  mov rcx,rdi  (0xbbc3a50 is the
//   tail of the preceding chunk's jne displacement; decoding linearly from
//   the range start mis-decodes those bytes plus the next one as dec/stc,
//   which are not instruction starts in function flow and are not quoted.)
// Last instruction of the range:  0xbbc4666  mov qword ptr [rbp+0xE08],0x2F
#if 0
0xbbc3a51  mov rcx,rdi
0xbbc3a5b  call 0x79580
0xbbc3b44  call 0x73150
0xbbc3b50  call 0xE938D70
0xbbc3c15  call 0xA78940
0xbbc3c47  call qword ptr [0xF99FFA0]
0xbbc3c5d  call qword ptr [0xF99FFA0]
0xbbc3d6a  call 0xA78940
0xbbc3da4  call qword ptr [0xF99FFA0]
0xbbc3dc2  call qword ptr [0xF99FFA0]
0xbbc3df4  call 0xEEC6DE0
0xbbc3e4c  call 0x5689800
0xbbc3e86  call 0xA78940
0xbbc3eb8  call qword ptr [0xF99FFA0]
0xbbc3ece  call qword ptr [0xF99FFA0]
0xbbc3eee  call 0xEEC6DE0
0xbbc3f6c  call qword ptr [0xF99FFA0]
0xbbc4000  call 0xE935700
0xbbc4170  call 0xBC05AF0
0xbbc4274  call 0x56BA620
0xbbc4372  call 0x5698290
0xbbc438c  call 0x5698290
0xbbc4467  call qword ptr [0xF99FFA0]
0xbbc44a0  call qword ptr [0xF99FFA0]
0xbbc44b6  call 0x9BC830
0xbbc44d9  call 0xEEC6DE0
0xbbc450f  call 0xE935700
0xbbc45bd  call 0xE935700
0xbbc4641  call qword ptr [0xF99FFA0]
0xbbc4666  mov qword ptr [rbp+0xE08],0x2F
#endif

namespace native { namespace helpers {

// Boundary calls: game functions with no lifted symbol in this tree.
static const native::Boundary<void, void*, const char*> b_string_assign{"sub_79580"};
static const native::Boundary<void, void*> b_string_dtor{"sub_73150"};
static const native::Boundary<void, void*> b_lock{"sub_e938d70"};
static const native::Boundary<void, std::uintptr_t> b_alloc_fail{"sub_9bc830"};

// Callee signatures whose canonical helper headers predate this chunk: the
// symbol is taken through the existing declaration and reinterpreted to the
// real register ABI read from the callee's prologue.
struct SortElement;
struct RenderString;
std::uintptr_t sub_5689800(SortElement* base, SortElement* limit, std::int64_t count);
RenderString* sub_bc05af0(RenderString* self, std::int32_t index);

using RangeSortFn = std::uintptr_t (*)(void*, void*, std::int64_t);
using StringResetFn = void* (*)(void*, std::int32_t);
using Insert3Fn = std::uintptr_t (*)(void*, void*, void*);
template <typename T>
static inline T& frame_ref(SubBbbfc50ChunkC04State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}
static inline std::uint64_t rd64(SubBbbfc50ChunkC04State* s, std::ptrdiff_t off) {
    return frame_ref<std::uint64_t>(s, off);
}
static inline void wr64(SubBbbfc50ChunkC04State* s, std::ptrdiff_t off, std::uint64_t v) {
    frame_ref<std::uint64_t>(s, off) = v;
}
static inline std::uint32_t rd32(SubBbbfc50ChunkC04State* s, std::ptrdiff_t off) {
    return frame_ref<std::uint32_t>(s, off);
}
static inline void wr32(SubBbbfc50ChunkC04State* s, std::ptrdiff_t off, std::uint32_t v) {
    frame_ref<std::uint32_t>(s, off) = v;
}
static inline std::uint16_t rd16(SubBbbfc50ChunkC04State* s, std::ptrdiff_t off) {
    return frame_ref<std::uint16_t>(s, off);
}
static inline void wr16(SubBbbfc50ChunkC04State* s, std::ptrdiff_t off, std::uint16_t v) {
    frame_ref<std::uint16_t>(s, off) = v;
}
static inline std::uint8_t rd8(SubBbbfc50ChunkC04State* s, std::ptrdiff_t off) {
    return frame_ref<std::uint8_t>(s, off);
}
static inline void wr8(SubBbbfc50ChunkC04State* s, std::ptrdiff_t off, std::uint8_t v) {
    frame_ref<std::uint8_t>(s, off) = v;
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
static inline std::uint16_t rd16_at(std::uintptr_t p) {
    return *reinterpret_cast<std::uint16_t*>(p);
}
static inline std::uint8_t rd8_at(std::uintptr_t p) {
    return *reinterpret_cast<std::uint8_t*>(p);
}
static inline void copy16(void* dst, std::uintptr_t src) {
    std::memcpy(dst, reinterpret_cast<const void*>(src), 16);
}
static inline void zero16(void* dst) {
    std::memset(dst, 0, 16);
}
// Allocator vtable slot 1 (rcx = allocator, rdx = size), the target of the
// guard slot call quoted at 0xbbc3c47 and friends.
static inline void* alloc_slot1(void* allocator, std::uint64_t size) {
    void** vt = *reinterpret_cast<void***>(allocator);
    return reinterpret_cast<void* (*)(void*, std::uint64_t)>(vt[1])(allocator, size);
}
// Shared control-block release: lock dec [p+8]; on zero slot 0, then lock dec
// [p+0xC]; on zero slot 1. Mirrors 0xbbc3c38..0xbbc3c5d and siblings.
static inline void release_shared(void* p) {
    if (p == nullptr) return;
    auto* ref = reinterpret_cast<std::uint32_t*>(p);
    if (std::atomic_ref<std::uint32_t>(ref[2]).fetch_sub(1) == 1) {
        void** vt = *reinterpret_cast<void***>(p);
        reinterpret_cast<void (*)(void*)>(vt[0])(p);
        if (std::atomic_ref<std::uint32_t>(ref[3]).fetch_sub(1) == 1) {
            vt = *reinterpret_cast<void***>(p);
            reinterpret_cast<void (*)(void*)>(vt[1])(p);
        }
    }
}
static inline void leave(SubBbbfc50ChunkC04State* s, std::uintptr_t target) {
    s->nextRva = target;
}

static inline void sub_bbbfc50_chunk_c04_impl(SubBbbfc50ChunkC04State* s) {
    std::uint8_t* fb = reinterpret_cast<std::uint8_t*>(s->rbp);
    std::uintptr_t& rbx = s->rbx;
    std::uintptr_t& rsi = s->rsi;
    std::uintptr_t& rdi = s->rdi;
    std::uintptr_t& r12 = s->r12;
    std::uintptr_t& r13 = s->r13;
    std::uintptr_t& r14 = s->r14;
    std::uintptr_t& r15 = s->r15;

    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
    std::uintptr_t bytes = 0, count = 0, newCap = 0, oldBytes = 0;

    // Mid-chunk entries reached from other chunks of the assembled function.
    if (s->startRva == kEntryB5A)  goto L_bbc3b5a;
    if (s->startRva == kEntryE1F)  goto L_bbc3e1f;
    if (s->startRva == kEntryF44)  goto L_bbc3f44;
    if (s->startRva == kEntry4000) goto L_bbc4000;
    if (s->startRva == kEntry4010) goto L_bbc4010;
    if (s->startRva == kEntry4543) goto L_bbc4543;
    if (s->startRva == kEntry45C9) goto L_bbc45c9;
    if (s->startRva == 0xBBC4005) goto L_bbc4005; // assembled-driver entry from c06 small-string free (mov rdi,[rbp+0x1370])
    if (s->startRva == 0xBBC4568) goto L_bbc4568; // assembled-driver entry from c06 hash tail
    if (s->startRva == 0xBBC45C2) goto L_bbc45c2; // assembled-driver entry from c05 (add r15,0x170)
    if (s->startRva == 0xBBC4654) goto L_bbc4654; // assembled-driver entry from c05 tail

    // 0xbbc3a50..0xbbc3b55: build "Color0" at rbp+0xDF0, FNV-1a hash its
    // bytes into the global at 0x12ADF410, destroy the string, release the
    // lock at 0x12ADF418, and continue at 0xBBC319D.
    // 0xbbc3a50 is the misaligned chunk start; the first real instruction is
    // 0xbbc3a51  mov rcx,rdi.
    rcx = rdi;                                             // 0xbbc3a51..0xbbc3a54
    b_string_assign(reinterpret_cast<void*>(rcx), "Color0");  // 0xbbc3a5b  call 0x79580
    rax = rdi;                                             // 0xbbc3a61..0xbbc3a6c
    if (rd64(s, kStrE08) >= 0x10) rax = rd64(s, kStrDf0);  // 0xbbc3a6e
L_bbc3a75:
    r8 = rd64(s, kStrE00);                                 // 0xbbc3a75..0xbbc3a7c
    rdx = 0xCBF29CE484222325ULL;
    if (r8 == 0) goto L_bbc3b3a;                           // 0xbbc3a86..0xbbc3a89
    rcx = r8 & 7;                                          // 0xbbc3a8f..0xbbc3a99
    if (r8 < 8) { r10 = 0x100000001B3ULL; goto L_bbc3b23; }
    r8 &= ~static_cast<std::uintptr_t>(7);                  // 0xbbc3aa7..0xbbc3aab
    r10 = 0x100000001B3ULL;
L_bbc3ab5: {
    const std::uint8_t* p = reinterpret_cast<const std::uint8_t*>(rax);
    rdx = (rdx * r10) ^ p[0];                              // 0xbbc3ab5..0xbbc3b11
    rdx = (rdx * r10) ^ p[1];
    rdx = (rdx * r10) ^ p[2];
    rdx = (rdx * r10) ^ p[3];
    rdx = (rdx * r10) ^ p[4];
    rdx = (rdx * r10) ^ p[5];
    rdx = (rdx * r10) ^ p[6];
    rdx = (rdx * r10) ^ p[7];
    rax += 8;                                              // 0xbbc3b14
    r8 -= 8;                                               // 0xbbc3b18
    if (r8 != 0) goto L_bbc3ab5;                           // 0xbbc3b1c
}
    if (rcx == 0) goto L_bbc3b3a;                          // 0xbbc3b1e..0xbbc3b21
L_bbc3b23:
    r8 = 0;                                                // 0xbbc3b23..0xbbc3b26
L_bbc3b26: {
    const std::uint8_t* p = reinterpret_cast<const std::uint8_t*>(rax);
    rdx = (rdx * r10) ^ p[r8];                             // 0xbbc3b26..0xbbc3b2f
    ++r8;                                                  // 0xbbc3b32
    if (rcx != r8) goto L_bbc3b26;                         // 0xbbc3b35..0xbbc3b38
}
L_bbc3b3a:
    ::native::gameData<std::uint64_t>(kHashGlobal) = rdx;    // 0xbbc3b3a
    rcx = rdi;                                             // 0xbbc3b41..0xbbc3b44
    b_string_dtor(reinterpret_cast<void*>(rcx));           // 0xbbc3b44  call 0x73150
    rcx = reinterpret_cast<std::uintptr_t>(
        &::native::gameData<std::uint32_t>(kLockGlobal));    // 0xbbc3b49
    b_lock(reinterpret_cast<void*>(rcx));                  // 0xbbc3b50  call 0xE938D70
    leave(s, 0xBBC319D);                                    // 0xbbc3b55  jmp 0xBBC319D
    return;

    // 0xbbc3b5a..0xbbc3bd9: read the row count/base, walk the 0xA10 list to
    // sum its 0x18-element counts (magic divide by 0xC8), then test non-empty.
L_bbc3b5a:
    rax = rd64(s, 0x1450);                                 // 0xbbc3b5a
    rcx = rd64_at(rax);                                    // 0xbbc3b61
    wr64(s, kSrc1368, rcx);                                // 0xbbc3b64
    rax = rd64_at(rax + 8);                                // 0xbbc3b6b
    wr64(s, kSrc1388, rax);                                // 0xbbc3b6f
    rax = rd64(s, 0x1268);                                 // 0xbbc3b76
    rcx = rd64_at(rax + 0xA10);                            // 0xbbc3b7d
    rax = rd64_at(rax + 0xA78);                            // 0xbbc3b84
    rax = rd64_at(rax);                                    // 0xbbc3b8b
    r9 = rd64(s, kIt13B0);                                 // 0xbbc3b8e
    if (rcx == r9) goto L_bbc3ef5;                         // 0xbbc3b95..0xbbc3b98
    rbx = 0;                                               // 0xbbc3b9e..0xbbc3ba3
    r10 = rcx;
    r8 = 0x8F5C28F5C28F5C29ULL;
L_bbc3bb0:
    rdx = rd64_at(rcx + 0x18) - rd64_at(rcx + 0x10);       // 0xbbc3bb0..0xbbc3bbb
    rcx = rd64_at(rcx);
    rdx = static_cast<std::uintptr_t>(
        static_cast<std::int64_t>(rdx) >> 3);              // 0xbbc3bbb
    rdx *= r8;                                             // 0xbbc3bbf
    rbx += rdx;                                            // 0xbbc3bc3
    if (rcx != r9) goto L_bbc3bb0;                         // 0xbbc3bc6..0xbbc3bc9
    rax = rd64_at(rax + 0x40);                             // 0xbbc3bcb
    wr64(s, kIt13A0, rax);                                 // 0xbbc3bcf
    if (rbx == 0) goto L_bbc3f1d;                          // 0xbbc3bd6..0xbbc3bd9

    // 0xbbc3bdf..0xbbc3c81: preallocate 3 qwords per counted element; take the
    // new buffer from the allocator's slot 1, release the previous control
    // block, and compute the written-capacity end.
L_bbc3bdf:
    if (rbx >= 0xAAAAAAAAAAAAAABULL) { leave(s, 0xBBC8263); return; }
    rax = rbx * 8;
    r8 = rax + rax * 2;
    rax = rd64(s, kIt13A0);
    rcx = rd64_at(rax);
    rdx = s->rbp + kStrDf0;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1));  // 0xbbc3c15  call 0xA78940
    rsi = rd64(s, kStrE00);
    rax = rd64(s, kStrDf0);
    rdi = rd64(s, kStrDf8);
    r15 = rd64_at(rax);
    release_shared(reinterpret_cast<void*>(rdi));
    r15 += rsi;
    rax = rbx + rbx * 2;
    rax = r15 + rax * 8;
    r9 = rd64(s, kIt13B0);
    rcx = rd64_at(r9);
    if (rcx == r9) goto L_bbc3f0e;
    // fallthrough into the list walk

    // 0xbbc3c81..0xbbc3e1f: walk the node list (sentinel at r9), for every
    // 0xC8-stride element whose byte +0xA has bit 2 set append {0, elem, node+0x28}
    // to the temporary vector, growing it when the written end reaches the
    // capacity end.
L_bbc3c81:
    rdi = r15;
    goto L_bbc3ca7;
L_bbc3c90:
    rcx = rd64(s, kIt1370);
    rcx = rd64_at(rcx);
    if (rcx == rd64(s, kIt13B0)) goto L_bbc3e1f;
L_bbc3ca7:
    rbx = rd64_at(rcx + 0x10);
    rdx = rd64_at(rcx + 0x18);
    wr64(s, kIt1370, rcx);
    if (rbx == rdx) goto L_bbc3c90;
    rcx += 0x28;
    wr64(s, kIt1380, rcx);
    wr64(s, kIt1390, rdx);
    goto L_bbc3cf6;
L_bbc3cd0:
    wr64_at(rdi, 0);
    wr64_at(rdi + 8, rbx);
    rcx = rd64(s, kIt1380);
    wr64_at(rdi + 0x10, rcx);
    rdi += 0x18;
L_bbc3cea:
    rbx += 0xC8;
    if (rbx == rdx) goto L_bbc3c90;
L_bbc3cf6:
    if ((rd8_at(rbx + 0xA) & 2) == 0) goto L_bbc3cea;
    if (rdi != rax) goto L_bbc3cd0;
    // 0xbbc3d01: grow; count = written/24, new capacity = max(1.5*count, count+1),
    // capped at 0xAAAAAAAAAAAAAAA.
    r12 = r15;
    rdi -= r15;
    rax = rdi;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rax *= 0xAAAAAAAAAAAAAAABULL;
    r13 = rax + 1;
    rsi = rax >> 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx - rsi;
    rsi += rax;
    if (rsi <= r13) rsi = r13;
    if (rax > rcx) rsi = rdx;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rax = rd64(s, kIt13A0);
    rcx = rd64_at(rax);
    r9 = 1;
    rdx = s->rbp + kStrDf0;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));  // 0xbbc3d6a  call 0xA78940
    rcx = rd64(s, kStrE00);
    rax = rd64(s, kStrDf0);
    r15 = rd64(s, kStrDf8);
    r14 = rd64_at(rax);
    wr64(s, kIt1398, rcx);
    release_shared(reinterpret_cast<void*>(r15));
    rcx = rd64(s, kIt1398);
    r14 += rcx;
    wr64_at(rdi + r14, 0);
    wr64_at(rdi + r14 + 8, rbx);
    rax = rd64(s, kIt1380);
    wr64_at(rdi + r14 + 0x10, rax);
    rcx = r14;
    rdx = r12;
    r8 = rdi;
    ::native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx),
                static_cast<std::uint64_t>(r8));  // 0xbbc3df4  call 0xEEC6DE0
    rax = r13 * 2 + r13;
    rdi = r14 + rax * 8;
    rax = rsi + rsi * 2;
    rax = r14 + rax * 8;
    r15 = r14;
    rdx = rd64(s, kIt1390);
    goto L_bbc3cea;

    // 0xbbc3e1f..0xbbc3f44: end of the list. Sort/order the span, then either
    // set the empty span or allocate the final buffer and move the contents.
L_bbc3e1f:
    if (r15 == rdi) goto L_bbc3f30;
    rbx = rdi - r15;
    r14 = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rbx) >> 3);
    r14 *= 0xAAAAAAAAAAAAAAABULL;
    rcx = r15;
    rdx = rdi;
    r8 = r14;
    reinterpret_cast<RangeSortFn>(&sub_5689800)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        static_cast<std::int64_t>(r8));  // 0xbbc3e4c  call 0x5689800
    r12 = rd64(s, kIt13A8);
    if (r14 >= 0xAAAAAAAAAAAAAABULL) { leave(s, 0xBBC8269); return; }
    rax = rd64(s, kIt13A0);
    rcx = rd64_at(rax);
    rdx = s->rbp + kStrDf0;
    r9 = 1;
    r8 = rbx;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));  // 0xbbc3e86  call 0xA78940
    rsi = rd64(s, kStrE00);
    rax = rd64(s, kStrDf0);
    rdi = rd64(s, kStrDf8);
    r14 = rd64_at(rax);
    release_shared(reinterpret_cast<void*>(rdi));
L_bbc3ed4:
    rcx = r14 + rsi;
    rax = rcx + rbx;
    wr64(s, kOut1358, rax);
    rdi = rcx;
    rdx = r15;
    r8 = rbx;
    ::native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx),
                static_cast<std::uint64_t>(r8));  // 0xbbc3eee  call 0xEEC6DE0
    goto L_bbc3f44;
L_bbc3ef5:
    rax = rd64_at(rax + 0x40);
    wr64(s, kIt13A0, rax);
    rax = 0;
    r15 = 0;
    if (rcx != r9) goto L_bbc3c81;
L_bbc3f0e:
    wr64(s, kOut1358, 0);
    rdi = 0;
    goto L_bbc3f44;
L_bbc3f1d:
    rax = 0;
    r15 = 0;
    rcx = r10;
    if (rcx != r9) goto L_bbc3c81;
    goto L_bbc3f0e;
L_bbc3f30:
    wr64(s, kOut1358, 0);
    rdi = 0;
    r12 = rd64(s, kIt13A8);

    // 0xbbc3f44..0xbbc3ff0: reset the temporary 0x18-element vector, allocate
    // its first 0x60-byte block, take the TLS guard, then compute the row limit
    // (row count * 0x170 + base) and enter the entry loop.
L_bbc3f44:
    zero16(fb + kVec12C0);
    wr64(s, kVec12D0, 0);
    {
        void* allocator = ::native::gameData<void*>(kAllocator);
        rax = reinterpret_cast<std::uintptr_t>(alloc_slot1(allocator, 0x60));  // 0xbbc3f6c  call qword ptr [0xF99FFA0]
    }
    rsi = rax;
    if (rax == 0) { leave(s, 0xBBC8050); return; }
    wr64(s, kVec12C0, rsi);
    wr64(s, kVec12C8, rsi);
    rsi += 0x60;
    wr64(s, kVec12D0, rsi);
    {
        const std::uint32_t ticket = ::native::gameData<std::uint32_t>(kData12ADF428);
        const std::uint32_t index = ::native::gameData<std::uint32_t>(kTlsIndex);
        const std::uintptr_t teb = __readgsqword(0x58);
        const std::uintptr_t slot = rd64_at(teb + index * 8);
        if (static_cast<std::int32_t>(ticket) >
            *reinterpret_cast<const std::int32_t*>(slot + 4)) {
            leave(s, 0xBBC8173);
            return;
        }
    }
    rax = rd64(s, kSrc1368) * 0x170;
    rax += rd64(s, kSrc1388);
    wr64(s, kIt1380, rax);
    rax = r12 + 8;
    wr64(s, kTmpDe0, rax);
    wr64(s, kOut1360, 0);
    goto L_bbc4010;

    // 0xbbc4000..0xbbc4543: entry loop. Each 0x18 element gives an element
    // record {+8} and an object {+0x10}; the object's flag word selects the
    // three sub-spans; the key built from the record is looked up in the
    // temporary vector, appended when absent, and the loop continues.
L_bbc4000:
    ::native::sub_e935700(s->entryRcx, s->entryRdx);  // 0xbbc4000  call 0xE935700
L_bbc4005:
    rdi = rd64(s, kIt1370);
    rdi += 0x18;
L_bbc4010:
    if (rdi == rd64(s, kOut1358)) { leave(s, 0xBBC63DA); return; }
    rax = rd64_at(rdi + 8);
    wr64(s, kIt1370, rdi);
    rcx = rd64_at(rdi + 0x10);
    if (rcx == 0) goto L_bbc4040;
    if ((rd8_at(rax + 0xA) & 2) != 0) goto L_bbc4070;
    rsi = 0;
    goto L_bbc4082;
L_bbc4040:
    wr64(s, kIt13A0, 0);
    wr64(s, kIt13B0, 0);
    rsi = 0;
    wr64(s, kIt1398, 0);
    goto L_bbc4150;
L_bbc4070:
    rdx = rd16_at(rax + 0xB2);
    rsi = rdx * 0x38;
    rsi += rd64_at(rcx + 0xF0);
L_bbc4082:
    {
        const std::uint32_t flags = static_cast<std::uint32_t>(rd64_at(rax));
        const std::uintptr_t obj = rcx;
        if ((flags & 0x2000) != 0) {
            std::uintptr_t r8w = rd16_at(rax + 0x2A);
            std::uintptr_t r9w = r8w << 7;
            r8w = r9w + r8w * 8;
            r8w += rd64_at(obj + 0x750);
            wr64(s, kIt13B0, r8w);
        } else {
            wr64(s, kIt13B0, 0);
        }
        if ((flags & 0x1000) != 0) {
            std::uintptr_t r8w = rd16_at(rax + 0x28);
            r8w *= 0x58;
            r8w += rd64_at(obj + 0x768);
            wr64(s, kIt1398, r8w);
        } else {
            wr64(s, kIt1398, 0);
        }
        if ((flags & 0x4000) != 0) {
            std::uintptr_t r8w = rd16_at(rax + 0x2C);
            r8w *= 0x58;
            r8w += rd64_at(obj + 0x738);
            wr64(s, kIt13A0, r8w);
        } else {
            wr64(s, kIt13A0, 0);
        }
        if ((flags & 0x2000000) != 0) {
            std::uint32_t edxw = rd16_at(rax + 0x42);
            std::uint64_t rdw = edxw;
            rdw = rdw + rdw * 8;
            edxw = edxw << 3;
            rdw += rd64_at(obj + 0x630);
            wr64(s, kIt1390, rdw);
        } else {
            goto L_bbc4150;
        }
    }
    goto L_bbc415b;
L_bbc4150:
    wr64(s, kIt1390, 0);
L_bbc415b:
    {
        const std::uintptr_t obj = rcx;
        const std::uint32_t index = rd16_at(rax + 0x44);
        const std::uintptr_t table = rd64_at(obj + 0x618);
        const std::int32_t value = static_cast<std::int32_t>(rd32_at(table + static_cast<std::uintptr_t>(index) * 4));
        reinterpret_cast<StringResetFn>(&sub_bc05af0)(
            reinterpret_cast<void*>(fb + kStr270),
            value);  // 0xbbc4170  call 0xBC05AF0
    }
    zero16(fb + kTmpDb0);
    rax = rd64_at(rsi + 0x18);
    if (rax != 0) {
        std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rax + 8)).fetch_add(1);
        rax = rd64_at(rsi + 0x18);
    } else {
        rax = 0;
    }
    r8 = rd64_at(rsi + 0x10);
    wr64(s, kTmpDb0, r8);
    wr64(s, kTmpDb8, rax);
    wr64(s, kTmpDc0 + 0x10, rd64_at(rsi + 0x30));
    copy16(fb + kTmpDc0, rsi + 0x20);
    r12 = rd64(s, kVec12C0);
    r13 = rd64(s, kVec12C8);
    rbx = r12;
    if (r12 == r13) goto L_bbc4250;
    {
        const std::uint32_t key0 = rd32(s, kTmpDc0);
        const std::uint32_t key1 = rd32(s, kTmpDc0 + 4);
        const std::uint32_t key2 = rd32(s, kTmpDc0 + 8);
        const std::uint8_t key3 = rd8(s, kTmpDc0 + 0xC);
        const std::uint32_t key4 = rd32(s, kTmpDc0 + 0x10);
        const std::uint8_t key5 = rd8(s, kTmpDc0 + 0xE);
        const std::uint32_t key6 = rd32(s, kTmpDc0 + 0x14);
        for (;;) {
            r15 = rd64_at(rbx);
            if (key0 == rd32_at(r15 + 0x20) &&
                key1 == rd32_at(r15 + 0x24) &&
                key2 == rd32_at(r15 + 0x28) &&
                key3 == rd8_at(r15 + 0x2C) &&
                key4 == rd32_at(r15 + 0x30) &&
                key5 == rd8_at(r15 + 0x2E) &&
                key6 == rd32_at(r15 + 0x34) &&
                r8 == rd64_at(rsi + 0x10)) {
                goto L_bbc4250;
            }
            rbx += 0x18;
            if (rbx == r13) goto L_bbc42b0;
        }
    }
L_bbc4250:
    if (rbx == r13) goto L_bbc4299;
    wr64(s, kOut1350, ::native::gameData<std::uint64_t>(kData12ADF420));
    rax = sub_56ba620(reinterpret_cast<void*>(rd64(s, kIt13A8)),
                      reinterpret_cast<void*>(rd64(s, kIt13A8)),
                      reinterpret_cast<void*>(fb + kTmpDb0));  // 0xbbc4274  call 0x56BA620
    wr64(s, 0x1260, rax);
    rdi = rd64_at(rbx + 8);
    rsi = rd64_at(rbx + 0x10);
    rax = (rax & ~static_cast<std::uintptr_t>(0xFF)) | 1;
    wr64(s, kOut1360, rax);
    r14 = 0;
    goto L_bbc4543;
L_bbc4299:
    rd32(s, kTmpDc0);
    rd32(s, kTmpDc0 + 4);
    rd32(s, kTmpDc0 + 8);
L_bbc42b0:
    {
        const std::uint32_t key0 = rd32(s, kTmpDc0);
        const std::uint32_t key1 = rd32(s, kTmpDc0 + 4);
        const std::uint32_t key2 = rd32(s, kTmpDc0 + 8);
        wr32(s, kStrDf0 + 0xC, 0);
        wr8(s, kStrE00, 0);
        wr16(s, kStrDf8, 0);
        wr32(s, kStrDf0 + 0x14, 1);
        if (key0 >= 0x10000) { leave(s, 0xBBC80C4); return; }
        wr16(s, kStrDf0, static_cast<std::uint16_t>(key0));
        if (key1 >= 0x10000) { leave(s, 0xBBC80F0); return; }
        wr16(s, kStrDf0 + 2, static_cast<std::uint16_t>(key1));
        wr32(s, kStrDf0 + 4, key2);
        wr32(s, kStrE08, 3);
        wr16(s, kTmp980, rd16(s, kStrDf0));
        wr16(s, kTmp980 + 2, rd16(s, kStrDf0 + 2));
        wr32(s, kTmp980 + 4, rd32(s, kStrDf0 + 4));
        wr64(s, kTmp980 + 8, rd64(s, kStrDf8));
        wr64(s, kTmp980 + 0x10, rd64(s, kStrE00));
        wr32(s, kTmp980 + 4, 0x2D);
        wr32(s, kTmp980 + 0x18, 3);
    }
    r14 = reinterpret_cast<Insert3Fn>(&sub_5698290)(
        reinterpret_cast<void*>(rd64(s, kIt13A8)),
        reinterpret_cast<void*>(rd64(s, kIt13A8)),
        reinterpret_cast<void*>(fb + kTmp980));  // 0xbbc4372  call 0x5698290
    rdi = reinterpret_cast<Insert3Fn>(&sub_5698290)(
        reinterpret_cast<void*>(rd64(s, kIt13A8)),
        reinterpret_cast<void*>(rd64(s, kIt13A8)),
        reinterpret_cast<void*>(fb + kStrDf0));  // 0xbbc438c  call 0x5698290
    if (r13 != rd64(s, kVec12D0)) {
        wr64_at(r13, rsi);
        wr64_at(r13 + 8, rdi);
        rsi = r14;
        wr64_at(r13 + 0x10, r14);
        r13 += 0x18;
        wr64(s, kVec12C8, r13);
        goto L_bbc4540;
    }
    // 0xbbc43c0: vector growth; old byte size r13-r12, new capacity
    // max(1.5*count, count+1) capped at 0xAAAAAAAAAAAAAAA.
    r13 -= r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(r13) >> 3);
    rax *= 0xAAAAAAAAAAAAAAABULL;
    r8 = rax + 1;
    rbx = rax >> 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx - rbx;
    rbx += rax;
    if (rbx <= r8) rbx = r8;
    if (rax > rcx) rbx = rdx;
    if (rbx >= 0xAAAAAAAAAAAAAABULL) { leave(s, 0xBBC8129); return; }
    wr64(s, kTmpDd8, r8);
    if (rbx == 0) goto L_bbc44bc;
    rax = rbx * 8;
    rdx = rax + rax * 2;
    if (rbx < 0xAB) goto L_bbc448b;
    if (rbx == 0xAAAAAAAAAAAAAAAULL) { leave(s, 0xBBC8167); return; }
    rdx += 0x27;
    wr64(s, kTmpDe8, rdx);
    {
        void* allocator = ::native::gameData<void*>(kAllocator);
        rax = reinterpret_cast<std::uintptr_t>(alloc_slot1(allocator, rdx));  // 0xbbc4467  call qword ptr [0xF99FFA0]
    }
    r15 = rax;
    if (rax == 0) { leave(s, 0xBBC627C); return; }
    rax = r15;
    r15 += 0x27;
    r15 &= ~static_cast<std::uintptr_t>(0x1F);
    wr64_at(r15 - 8, rax);
    goto L_bbc44bf;
L_bbc448b:
    wr64(s, kTmpDe8, rdx);
    {
        void* allocator = ::native::gameData<void*>(kAllocator);
        rax = reinterpret_cast<std::uintptr_t>(alloc_slot1(allocator, rdx));  // 0xbbc44a0  call qword ptr [0xF99FFA0]
    }
    r15 = rax;
    if (rax != 0) goto L_bbc44bf;
    b_alloc_fail(rd64(s, kTmpDe8));  // 0xbbc44b6  call 0x9BC830
L_bbc44bc:
    r15 = 0;
L_bbc44bf:
    wr64_at(r15 + r13, rsi);
    wr64_at(r15 + r13 + 8, rdi);
    rsi = r14;
    wr64_at(r15 + r13 + 0x10, r14);
    ::native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(r12),
                static_cast<std::uint64_t>(r13));  // 0xbbc44d9  call 0xEEC6DE0
    if (r12 != 0) {
        if (r13 < 0x1000) {
            ::native::sub_e935700(r12, r13);  // 0xbbc450f  call 0xE935700
        } else {
            rax = rd64_at(r12 - 8);
            r12 = r12 - 8 - rax;
            if (r12 >= 0x20) { leave(s, 0xBBC801E); return; }
            r13 += 0x27;
            r12 = rax;
            ::native::sub_e935700(r12, r13);  // 0xbbc450f  call 0xE935700
        }
    }
    wr64(s, kVec12C0, r15);
    rax = rd64(s, kTmpDd8);
    rax = rax + rax * 2;
    rax = r15 + rax * 8;
    wr64(s, kVec12C8, rax);
    rax = rbx + rbx * 2;
    rax = r15 + rax * 8;
    wr64(s, kVec12D0, rax);
L_bbc4540:
    r14 = (r14 & ~static_cast<std::uintptr_t>(0xFF)) | 1;

    // 0xbbc4543..0xbbc4666: second TLS guard, then walk the rows from
    // [kSrc1388] to [kIt1380] with a 0x170 stride. When the first pass already
    // saw matches (r14b), build the capture key and allocate its 0x30 buffer;
    // the string bytes themselves are written by the next chunk at 0xbbc4671.
L_bbc4543:
    {
        const std::uint32_t ticket = ::native::gameData<std::uint32_t>(kData12ADF438);
        const std::uint32_t index = ::native::gameData<std::uint32_t>(kTlsIndex);
        const std::uintptr_t teb = __readgsqword(0x58);
        const std::uintptr_t slot = rd64_at(teb + index * 8);
        if (static_cast<std::int32_t>(ticket) >
            *reinterpret_cast<const std::int32_t*>(slot + 4)) {
            leave(s, 0xBBC62AC);
            return;
        }
    }
L_bbc4568:
    wr64(s, kTmp308, ::native::gameData<std::uint64_t>(kData12ADF430));
    wr64(s, kTmp310, rdi);
    wr8(s, kTmp31A, 0);
    wr64(s, kTmp330, rsi);
    wr8(s, kTmp33A, 0);
    rsi = rd16(s, kTmpDc0);
    rax = rd32(s, kTmpDc0 + 4);
    rax <<= 0x30;
    rsi <<= 0x20;
    rsi |= rax;
    r15 = rd64(s, kSrc1388);
    goto L_bbc45c9;
L_bbc45c2:
    r15 += 0x170;
L_bbc45c9:
    if (r15 == rd64(s, kIt1380)) { leave(s, 0xBBC4720); return; }
    if ((r14 & 0xFF) == 0) goto L_bbc45c2;
    {
        const std::uint32_t bits = rd32_at(r15 + 0xE0);
        const std::uint8_t flag = rd8_at(r15 + 0xE4);
        rax = reinterpret_cast<std::uintptr_t>(fb + kTmp330);
        wr64(s, kTmp980, rax);
        wr32(s, kTmp988, bits);
        wr8(s, kTmp98C, flag);
        rax = reinterpret_cast<std::uintptr_t>(fb + kTmp308);
        wr64(s, kTmp670, rax);
        wr32(s, kTmp678, 0);
    }
    zero16(fb + kStrE00);
    zero16(fb + kStrDf0);
    {
        void* allocator = ::native::gameData<void*>(kAllocator);
        rax = reinterpret_cast<std::uintptr_t>(alloc_slot1(allocator, 0x30));  // 0xbbc4641  call qword ptr [0xF99FFA0]
    }
    rbx = rax;
    if (rax == 0) { leave(s, 0xBBC4702); return; }
L_bbc4654:
    wr64(s, kStrDf0, rbx);
    wr64(s, kStrE00, 0x2B);
    wr64(s, kStrE08, 0x2F);  // 0xbbc4666  mov qword ptr [rbp+0xE08],0x2F
    leave(s, kEndNext);
    return;
}

// Chunk entry: the assembled function passes the live register state; every
// path above ends with nextRva set to the next chunk's entry or a cold leaf.
void sub_bbbfc50_chunk_c04_step(SubBbbfc50ChunkC04State* s) {
    sub_bbbfc50_chunk_c04_impl(s);
}

// Registry per docs/OPENCODE_BRIEF.md
LIFT_FN(sub_bbbfc50_chunk_c04,
        "sub_bbbfc50 chunk 0xbbc3a50..0xbbc4670",
        0xbbbfc50, sub_bbbfc50_chunk_c04_step, nullptr);

} } // namespace native::helpers
