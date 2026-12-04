// LIFT 0xbbbfc50 size 0x879b 1.26.62.01 sub_bbbfc50 chunk c07 0xbbc7670..0xbbc83eb
// CHUNK 0xbbc7670..0xbbc83eb
// Unit U-EX7.bbbfc50.c07 -- sub_bbbfc50 part 8/8 range 0xbbc7670..0xbbc83eb
// Static inline step function; live state in SubBbbfc50ChunkC07State
// (docs/functions/bbbfc50.md section 'Chunk state (unit c07)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbbfc50_chunk_c07.h"
#include "client/features/render/native/helpers/sub_bc38340.h"
#include "client/features/render/native/helpers/sub_5669ae0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"

#include <cstring>
#include <cstdint>

// Verbatim call quotes for liftcheck (range 0xbbc7670..0xbbc83eb).
// The chunk boundary 0xbbc7670 is mid-instruction (fresh decode: test esp,ebp);
// the first real instruction of the range is 0xbbc7675, quoted below.
// Last instruction of the range:  0xbbc83e6  jmp 0xBBBFDD3
#if 0
0xbbc7675  movups xmm0,[rbp+0x7CC]
0xbbc7786  call 0x76A8A0
0xbbc7b4e  call qword ptr [0xF99FFA0]
0xbbc7b74  call qword ptr [0xF99FFA0]
0xbbc7c02  call 0xBC38340
0xbbc7c4f  call 0xE935700
0xbbc7c91  call qword ptr [0xF99FFA0]
0xbbc7cce  call 0x655CEA0
0xbbc7d13  call 0xE935700
0xbbc7d75  call 0xE935700
0xbbc7dba  call 0xE935700
0xbbc7dd8  call qword ptr [0xF99FFA0]
0xbbc7e16  call 0x655CEA0
0xbbc7e5b  call 0xE935700
0xbbc7ebd  call 0xE935700
0xbbc7ef1  call 0x9BC830
0xbbc7eff  call 0x9BC830
0xbbc7f31  call qword ptr [0xF99FFA0]
0xbbc7f7c  call 0xE935700
0xbbc7fa3  call 0x567E430
0xbbc7fe9  call 0xE935700
0xbbc7ff2  call 0x5669AE0
0xbbc8019  call 0x78ED0
0xbbc8031  call qword ptr [0xF9A8C78]
0xbbc8038  call 0x75720
0xbbc803e  call 0x75720
0xbbc8044  call 0x75720
0xbbc804a  call 0x75B60
0xbbc8055  call 0x9BC830
0xbbc8060  call 0x75B60
0xbbc8066  call 0x75B60
0xbbc8092  call 0xEEC6D80
0xbbc80be  call 0xEEC6D80
0xbbc80ea  call 0xEEC6D80
0xbbc8116  call 0xEEC6D80
0xbbc8123  call 0x75720
0xbbc8129  call 0x75740
0xbbc813d  call 0x75740
0xbbc8143  call 0x75B60
0xbbc8149  call 0x75B60
0xbbc814f  call 0x75B60
0xbbc8155  call 0x75B60
0xbbc815b  call 0x75B60
0xbbc8161  call 0x75B60
0xbbc8167  call 0x75740
0xbbc816d  call 0x75740
0xbbc817a  call 0xE938CB0
0xbbc819d  call 0x79580
0xbbc81ec  call 0xE938CB0
0xbbc820f  call 0x79580
0xbbc8257  call 0x75B60
0xbbc825d  call 0x75B60
0xbbc8263  call 0x75B60
0xbbc8269  call 0x75B60
0xbbc8310  call 0x73150
0xbbc831c  call 0xE938D70
0xbbc83ce  call 0x73150
0xbbc83da  call 0xE938D70
0xbbc83e6  jmp 0xBBBFDD3
#endif

namespace native { void sub_567e430(void* a0); }

namespace native { namespace helpers {

// Boundary calls: game functions with no lifted symbol in this tree.
static const native::Boundary<void, void*, void*> b_move{"sub_76a8a0"};
static const native::Boundary<void, void*> b_destroy_object{"sub_655cea0"};
static const native::Boundary<void> b_abort_a{"sub_75720"};
static const native::Boundary<void> b_abort_b{"sub_75740"};
static const native::Boundary<void> b_abort_c{"sub_75b60"};
static const native::Boundary<void> b_runtime_q{"sub_78ed0"};
static const native::Boundary<void, void*> b_lock_acquire{"sub_e938cb0"};
static const native::Boundary<void, void*> b_lock_release{"sub_e938d70"};
static const native::Boundary<void, std::uintptr_t> b_alloc{"sub_9bc830"};
static const native::Boundary<void, void*, const char*> b_string_assign{"sub_79580"};
static const native::Boundary<void, void*> b_string_dtor{"sub_73150"};

template <typename T>
static inline T& frame_ref(SubBbbfc50ChunkC07State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}
static inline std::uint64_t rd64(SubBbbfc50ChunkC07State* s, std::ptrdiff_t off) {
    return frame_ref<std::uint64_t>(s, off);
}
static inline void wr64(SubBbbfc50ChunkC07State* s, std::ptrdiff_t off, std::uint64_t v) {
    frame_ref<std::uint64_t>(s, off) = v;
}
static inline std::uint32_t rd32(SubBbbfc50ChunkC07State* s, std::ptrdiff_t off) {
    return frame_ref<std::uint32_t>(s, off);
}
static inline void wr32(SubBbbfc50ChunkC07State* s, std::ptrdiff_t off, std::uint32_t v) {
    frame_ref<std::uint32_t>(s, off) = v;
}
static inline std::uint8_t rd8(SubBbbfc50ChunkC07State* s, std::ptrdiff_t off) {
    return frame_ref<std::uint8_t>(s, off);
}
static inline void wr8(SubBbbfc50ChunkC07State* s, std::ptrdiff_t off, std::uint8_t v) {
    frame_ref<std::uint8_t>(s, off) = v;
}
static inline std::uint64_t rd64_at(std::uintptr_t p) {
    return *reinterpret_cast<std::uint64_t*>(p);
}
static inline std::uint32_t rd32_at(std::uintptr_t p) {
    return *reinterpret_cast<std::uint32_t*>(p);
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
static inline void leave(SubBbbfc50ChunkC07State* s, std::uintptr_t target) {
    s->nextRva = target;
}

// Virtual slot 1 (clone) and slot 4 (deleting release), reached through the
// guarded indirect calls quoted at 0xbbc7b4e/0xbbc7b74/0xbbc7c91/0xbbc7dd8/0xbbc7f31.
static inline std::uintptr_t call_vt1(void* self, void* arg) {
    void** vt = *reinterpret_cast<void***>(self);
    return reinterpret_cast<std::uintptr_t (*)(void*, void*)>(vt[1])(self, arg);
}
static inline void call_vt4(void* self, void* marker) {
    void** vt = *reinterpret_cast<void***>(self);
    reinterpret_cast<void (*)(void*, std::uint8_t)>(vt[4])(
        self, self == marker ? std::uint8_t{0} : std::uint8_t{1});
}

// std::string storage release: the exact 0x10-cap / 0x1000-cookie test used at
// 0xbbc7c08, 0xbbc7cd3, 0xbbc7d35, 0xbbc7d7a, 0xbbc7e1b, 0xbbc7e7d, 0xbbc7f3c.
// Returns false when the original jumps to the invalid-parameter leaf 0xBBC801E.
static inline bool destroy_string(SubBbbfc50ChunkC07State* s,
                                  std::ptrdiff_t str_off, std::ptrdiff_t cap_off) {
    std::uintptr_t cap = rd64(s, cap_off);
    if (cap < 0x10) return true;
    std::uintptr_t p = rd64(s, str_off);
    std::uintptr_t n = cap + 1;
    if (n >= 0x1000) {
        std::uintptr_t cookie = rd64_at(p - 8);
        std::uintptr_t q = p - 8 - cookie;
        if (q >= 0x20) return false;
        n = cap + 0x28;
        (void)n;
        p = cookie;
    }
    ::native::sub_e935700(reinterpret_cast<void*>(p));
    return true;
}

static inline std::uint64_t fnv1a64(const std::uint8_t* data, std::uintptr_t n) {
    std::uint64_t h = 0xCBF29CE484222325ULL;
    const std::uint64_t prime = 0x100000001B3ULL;
    std::uintptr_t i = 0;
    while (i + 4 <= n) {
        h = (h ^ data[i + 0]) * prime;
        h = (h ^ data[i + 1]) * prime;
        h = (h ^ data[i + 2]) * prime;
        h = (h ^ data[i + 3]) * prime;
        i += 4;
    }
    while (i < n) {
        h = (h ^ *(data + i)) * prime;
        ++i;
    }
    return h;
}

// Exception object at rbp+0x980: zero the word at +8, install the vtable, and
// throw through the in-set tail helper (0xEEC6D80 never returns).
static inline void throw_object(SubBbbfc50ChunkC07State* s, std::ptrdiff_t off) {
    std::uint8_t* fb = reinterpret_cast<std::uint8_t*>(s->rbp);
    zero16(fb + off + 8);
    wr64(s, off, ::native::imageBase() + kVtableThrow);
    ::native::sub_eec6d80(reinterpret_cast<void*>(fb + off),
                          ::native::imageBase() + kThrowInfo, 0, 0);
}

static inline void sub_bbbfc50_chunk_c07_impl(SubBbbfc50ChunkC07State* s) {
    std::uint8_t* fb = reinterpret_cast<std::uint8_t*>(s->rbp);
    std::uintptr_t& rbx = s->rbx;
    std::uintptr_t& rsi = s->rsi;
    std::uintptr_t& rdi = s->rdi;
    std::uintptr_t& r12 = s->r12;
    std::uintptr_t& r13 = s->r13;
    std::uintptr_t& r14 = s->r14;
    std::uintptr_t& r15 = s->r15;

    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
    std::uintptr_t size = 0, p = 0;
    std::uint64_t h = 0;
    std::uint8_t cl = 0;

    // Mid-chunk entries reached from other chunks of the assembled function.
    if (s->startRva == kEntry81E5) goto L_bbc81e5;
    if (s->startRva == kEntry815B) goto L_bbc815b;
    if (s->startRva == kEntry8161) goto L_bbc8161;
    if (s->startRva == kEntry8066) goto L_bbc8066;
    if (s->startRva == kEntry8019) goto L_bbc8019;
    if (s->startRva == kEntry8044) goto L_bbc8044;
    if (s->startRva == kEntry801E) goto L_bbc801e;
    if (s->startRva == kEntry814F) goto L_bbc814f;
    if (s->startRva == kEntry8155) goto L_bbc8155;
    if (s->startRva == kEntry8060) goto L_bbc8060;
    if (s->startRva == kEntry803E) goto L_bbc803e;
    if (s->startRva == kEntry8257) goto L_bbc8257;
    if (s->startRva == kEntry825D) goto L_bbc825d;
    if (s->startRva == kEntry806C) goto L_bbc806c;
    if (s->startRva == kEntry8098) goto L_bbc8098;
    if (s->startRva == kEntry8263) goto L_bbc8263;
    if (s->startRva == kEntry8269) goto L_bbc8269;
    if (s->startRva == kEntry8050) goto L_bbc8050;
    if (s->startRva == kEntry8173) goto L_bbc8173;
    if (s->startRva == kEntry80C4) goto L_bbc80c4;
    if (s->startRva == kEntry80F0) goto L_bbc80f0;
    if (s->startRva == kEntry8129) goto L_bbc8129;
    if (s->startRva == kEntry8167) goto L_bbc8167;
    if (s->startRva == kEntry811C) goto L_bbc811c;
    if (s->startRva == kEntry812F) goto L_bbc812f;
    if (s->startRva == kEntry816D) goto L_bbc816d;
    if (s->startRva == kEntry7F3C) goto L_bbc7f3c;
    if (s->startRva == kEntry7F0D) goto L_bbc7f0d;
    if (s->startRva == kEntry8143) goto L_bbc8143;
    if (s->startRva == kEntry8149) goto L_bbc8149;
    if (s->startRva == kEntry804A) goto L_bbc804a;
    if (s->startRva == kEntry8038) goto L_bbc8038;
    if (s->startRva == kEntry7EEE) goto L_bbc7eee;
    if (s->startRva == kEntry7EFC) goto L_bbc7efc;

    // 0xbbc7675..0xbbc76bb: copy the three staging rows and the optional byte
    // block from the caller object into the render object at rbp+0x9A0.
    rcx = s->rbp + kObj9A0;
    copy16(fb + 0xAFC, s->rbp + 0x7CC);                    // 0xbbc7675..0xbbc767c
    copy16(fb + 0xB0C, s->rbp + 0x7DC);                    // 0xbbc7683..0xbbc768a
    copy16(fb + 0xB1C, s->rbp + 0x7EC);                    // 0xbbc7691..0xbbc7698
    copy16(reinterpret_cast<void*>(rcx + 0x18C), rdi + 0x174); // 0xbbc769f..0xbbc76a6
    wr8(s, kObjBB4, 0);                                    // 0xbbc76ad
    // 0xbbc76bb..0xbbc76c1: jne 0xBBC775C (flag != 1 skips the optional block)
    if (rd8(s, kObj884) == 1) {                            // 0xbbc76b4..0xbbc76bb
        // 0xbbc76c1..0xbbc7716: optional key sub-block.
        copy16(fb + 0xB3C, rdi + 0x184);                   // 0xbbc76c1..0xbbc76c8
        copy16(fb + 0xB4C, rdi + 0x194);
        wr8(s, kObjB70, 0);                                // 0xbbc76e4
        if (rd8(s, kObj840) == 1) {                        // 0xbbc76eb..0xbbc76f2
            wr8(s, kObjB5C, rd8(s, kObj82C));              // 0xbbc76f4..0xbbc76fb
            copy16(fb + 0xB60, s->rbp + 0x830);            // 0xbbc7701..0xbbc7708
            wr8(s, kObjB70, 1);                            // 0xbbc770f
        }
        // 0xbbc7716..0xbbc7755: tail of the optional block.
        copy16(fb + 0xB74, rdi + 0x1BC);
        copy16(fb + 0xB84, rdi + 0x1CC);
        copy16(fb + 0xB94, rdi + 0x1DC);
        copy16(fb + 0xBA2, rdi + 0x1EA);
        wr8(s, kObjBB4, 1);                                // 0xbbc7755
    }

    // 0xbbc775c..0xbbc778b: build the key object and move the caller string.
L_bbc775c:
    wr64(s, kObjBB8, ::native::imageBase() + kVtableKey);  // 0xbbc775c..0xbbc7763
    rdi = s->rbp + kObjBB8;                                // 0xbbc776a
    wr64(s, kObjBF0, rdi);                                 // 0xbbc7771
    rcx = s->rbp + kStr1270;                               // 0xbbc7778
    rdx = s->rbp + kStr1320;                               // 0xbbc777f
    b_move(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xbbc7786  call 0x76A8A0

    // 0xbbc778c..0xbbc7b11: build the render object at rbp+0xDF0 from the
    // string at rbp+0x980 and the object at rbp+0x9A0.
    rax = rd64(s, kStr1270);                               // 0xbbc778c
    rcx = rd64(s, kStr1278);                               // 0xbbc7793
    rdx = rd64(s, 0x1290);                                 // 0xbbc779a
    wr64(s, 0x1290, 0xF);                                  // 0xbbc77a1
    wr8(s, kStr1278, 0);                                   // 0xbbc77ac
    wr64(s, 0x1208, 0);                                    // 0xbbc77b3
    wr64(s, 0x11E8, rcx);                                  // 0xbbc77be
    wr64(s, 0x11E0, rax);                                  // 0xbbc77c5
    wr64(s, 0x11F8, 0);                                    // 0xbbc77cc
    wr64(s, 0x1200, 0xF);                                  // 0xbbc77d7
    wr8(s, 0x11E8, 0);                                     // 0xbbc77e2
    r8 = rd64(s, kFrame1470);                              // 0xbbc77e9
    copy16(fb + 0x4F0, r8);                                // 0xbbc77f0..0xbbc77fb
    r9 = rd64(s, kFrame1468);                              // 0xbbc77ff
    r8 = rd64_at(r9 + 0x10);                               // 0xbbc7806
    wr64(s, 0x510, r8);                                    // 0xbbc780a
    copy16(fb + 0x500, r9);                                // 0xbbc780e..0xbbc7812
    wr64(s, 0x4E8, 0);                                     // 0xbbc7817
    wr64(s, kStr4C8, rcx);                                 // 0xbbc7822
    copy16(fb + 0x4D0, s->rbp + kStr1280);                 // 0xbbc7829..0xbbc7849
    rcx = rd64(s, kStr1280);                               // 0xbbc7830
    wr64(s, 0x1288, 0);                                    // 0xbbc7837
    wr64(s, 0x11F0, rcx);                                  // 0xbbc7842
    wr64(s, 0x4E0, rdx);                                   // 0xbbc7850
    wr64(s, 0x4C0, rax);                                   // 0xbbc7857
    copy16(fb + kStrDF0, s->rbp + kStr980);                // 0xbbc785e..0xbbc786c
    copy16(fb + 0xE00, s->rbp + 0x990);                    // 0xbbc7865..0xbbc7873
    wr64(s, 0x990, 0);                                     // 0xbbc787a
    wr64(s, 0x998, 0xF);                                   // 0xbbc7885
    wr8(s, kStr980, 0);                                    // 0xbbc7890
    copy16(fb + kStrE10, s->rbp + kObj9A0);                // 0xbbc7897..0xbbc789e
    wr64(s, 0xE20, rd64(s, 0x9B0));                        // 0xbbc78a5..0xbbc78ac
    zero16(fb + 0x9A8);                                    // 0xbbc78b3..0xbbc78ba
    zero16(fb + 0xE28);                                    // 0xbbc78bd..0xbbc78c4
    wr64(s, 0xE38, 0);                                     // 0xbbc78c8
    wr8(s, 0xE40, rd8(s, 0x9D0));                          // 0xbbc78d0..0xbbc78de
    cl = rd8(s, kObjA00);                                  // 0xbbc78d7
    wr8(s, 0xE70, 0);                                      // 0xbbc78e4
    if (cl == 1) {                                         // 0xbbc78eb..0xbbc78ee
        rax = rd64(s, 0x9F8);                              // 0xbbc78f0
        wr64(s, 0x9F8, 0);                                 // 0xbbc78f7
        copy16(fb + 0xE48, s->rbp + 0x9D8);                // 0xbbc7902..0xbbc7910
        copy16(fb + 0xE58, s->rbp + 0x9E8);                // 0xbbc7909..0xbbc791e
        zero16(fb + 0x9E8);                                // 0xbbc7917
        wr64(s, 0xE68, rax);                               // 0xbbc7925
        wr8(s, 0xE70, 1);                                  // 0xbbc792c
    }
    rdx = s->rbp + kObj9A0;                                // 0xbbc7933
    copy16(fb + 0xE78, rdx + 0x68);                        // 0xbbc793a..0xbbc7945
    rcx = s->rbp + kStrDF0;                                // 0xbbc793e
    copy16(fb + 0xE88, s->rbp + 0xA18);                    // 0xbbc794c..0xbbc7968
    copy16(fb + 0xE98, s->rbp + 0xA28);                    // 0xbbc7953..0xbbc796f
    copy16(fb + 0xEA8, s->rbp + 0xA38);                    // 0xbbc795a..0xbbc7976
    copy16(fb + 0xEB8, s->rbp + 0xA48);                    // 0xbbc7961..0xbbc797d
    copy16(fb + 0xEC8, s->rbp + 0xA58);                    // 0xbbc7984..0xbbc798b
    copy16(fb + 0xED8, s->rbp + 0xA68);                    // 0xbbc7992..0xbbc7999
    copy16(fb + 0xEE8, s->rbp + 0xA78);                    // 0xbbc79a0..0xbbc79a7
    copy16(fb + 0xEF8, s->rbp + 0xA88);                    // 0xbbc79ae..0xbbc79b5
    wr32(s, 0xF18, rd32(s, 0xAA8));                        // 0xbbc79bc..0xbbc79c2
    copy16(fb + 0xF08, s->rbp + 0xA98);                    // 0xbbc79c8..0xbbc79cf
    copy16(fb + 0xF1C, s->rbp + 0xAAC);                    // 0xbbc79d6..0xbbc79e4
    copy16(fb + 0xF2C, s->rbp + 0xABC);                    // 0xbbc79dd..0xbbc79eb
    copy16(fb + 0xF3C, s->rbp + 0xACC);                    // 0xbbc79f2..0xbbc79f9
    copy16(fb + 0xF4C, s->rbp + 0xADC);                    // 0xbbc7a00..0xbbc7a07
    copy16(fb + 0xF5C, s->rbp + 0xAEC);                    // 0xbbc7a0e..0xbbc7a15
    copy16(fb + 0xF6C, s->rbp + 0xAFC);                    // 0xbbc7a1c..0xbbc7a23
    copy16(fb + 0xF7C, s->rbp + 0xB0C);                    // 0xbbc7a2a..0xbbc7a31
    copy16(fb + 0xF8C, s->rbp + 0xB1C);                    // 0xbbc7a38..0xbbc7a3f
    copy16(fb + 0xF9C, rdx + 0x18C);                       // 0xbbc7a46..0xbbc7a4d
    wr8(s, 0x1024, 0);                                     // 0xbbc7a54
    if (rd8(s, kObjBB4) == 1) {                            // 0xbbc7a5b..0xbbc7a62
        copy16(fb + 0xFAC, s->rbp + 0xB3C);                // 0xbbc7a68..0xbbc7a8b
        copy16(fb + 0xFBC, s->rbp + 0xB4C);
        wr8(s, 0xFE0, 0);                                  // 0xbbc7a92
        if (rd8(s, kObjB70) == 1) {                        // 0xbbc7a99..0xbbc7aa0
            wr8(s, 0xFCC, rd8(s, kObjB5C));                // 0xbbc7aa2..0xbbc7aa9
            copy16(fb + 0xFD0, s->rbp + 0xB60);            // 0xbbc7aaf..0xbbc7ab6
            wr8(s, 0xFE0, 1);                              // 0xbbc7abd
        }
        copy16(fb + 0xFE4, s->rbp + 0xB74);                // 0xbbc7ac4..0xbbc7af5
        copy16(fb + 0xFF4, s->rbp + 0xB84);
        copy16(fb + 0x1004, s->rbp + 0xB94);
        copy16(fb + 0x1012, s->rbp + 0xBA2);
        wr8(s, 0x1024, 1);                                 // 0xbbc7b0a
    }

    // 0xbbc7b11..0xbbc7b90: clone or steal the key owner, then move the string
    // at rbp+0x4C8 into rbp+0x1070.
L_bbc7b11:
    wr64(s, kObj1060, 0);                                  // 0xbbc7b11
    rcx = rd64(s, kObjBF0);                                // 0xbbc7b1c
    if (rcx == 0) goto L_bbc7b85;                          // 0xbbc7b23..0xbbc7b26
    if (rcx != rdi) {                                      // 0xbbc7b28..0xbbc7b2b
        wr64(s, kObj1060, rcx);                            // 0xbbc7b2d
        goto L_bbc7b7a;                                    // 0xbbc7b34
    }
    rax = call_vt1(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(s->rbp + kObj1028)); // 0xbbc7b40..0xbbc7b4e
    wr64(s, kObj1060, rax);                                // 0xbbc7b54
    rcx = rd64(s, kObjBF0);                                // 0xbbc7b5b
    if (rcx == 0) goto L_bbc7b85;                          // 0xbbc7b62..0xbbc7b65
    call_vt4(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdi)); // 0xbbc7b67..0xbbc7b74
L_bbc7b7a:
    wr64(s, kObjBF0, 0);                                   // 0xbbc7b7a
L_bbc7b85:
    wr64(s, kObj1090, 0);                                  // 0xbbc7b85
    rcx = s->rbp + 0x4F0;                                  // 0xbbc7b90
    copy16(fb + kStrDF0 + 0x280, rcx - 0x28);              // 0xbbc7b97..0xbbc7bad
    copy16(fb + kStrDF0 + 0x290, rcx - 0x18);              // 0xbbc7b9b..0xbbc7ba6
    wr64(s, 0x4D8, 0);                                     // 0xbbc7bb4
    wr64(s, 0x4E0, 0xF);                                   // 0xbbc7bbf
    wr8(s, kStr4C8, 0);                                    // 0xbbc7bca
    wr64(s, kObj1068, rd64(s, 0x4C0));                     // 0xbbc7bd1..0xbbc7bd8
    copy16(fb + kStrDF0 + 0x2A8, rcx);                     // 0xbbc7bdf..0xbbc7be2
    wr64(s, kStrDF0 + 0x2C8, rd64_at(rcx + 0x20));         // 0xbbc7be9..0xbbc7bed
    copy16(fb + kStrDF0 + 0x2B8, rcx + 0x10);              // 0xbbc7bf4..0xbbc7bf8
    rdx = s->rbp + kStrDF0;                                // 0xbbc7b9f
    rcx = rsi;                                             // 0xbbc7bff
    sub_bc38340(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xbbc7c02  call 0xBC38340

    // 0xbbc7c08..0xbbc7c54: destroy string C and reset it.
    rsi = s->rbp + kObj688;                                // 0xbbc7c13
    if (!destroy_string(s, kStr1070, kStr1070 + 0x18)) {
        leave(s, 0xBBC801E);                               // 0xbbc7c3f  jae 0xBBC801E
        return;
    }
    wr64(s, kStr1070 + 0x10, 0);                           // 0xbbc7c54
    wr64(s, kStr1070 + 0x18, 0xF);                         // 0xbbc7c5f
    wr8(s, kStr1070, 0);                                   // 0xbbc7c6a

    // 0xbbc7c54..0xbbc7c71: reset string C to empty.
    // 0xbbc7c71..0xbbc7ca2: release the cloned owner.
    rcx = rd64(s, kObj1060);                               // 0xbbc7c71
    if (rcx != 0) {                                        // 0xbbc7c78..0xbbc7c7b
        call_vt4(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(s->rbp + kObj1028)); // 0xbbc7c7d..0xbbc7c91
        wr64(s, kObj1060, 0);                              // 0xbbc7c97
    }

    // 0xbbc7ca2..0xbbc7d35: destroy render object B and string B, reset string B.
    if (rd8(s, 0xE70) == 1 && rd64(s, 0xE58) != 0) {       // 0xbbc7ca2..0xbbc7cb3
        zero16(fb + 0xE58);                                // 0xbbc7cb5..0xbbc7cbc
        wr64(s, 0xE68, 0);                                 // 0xbbc7cbf
    }
    b_destroy_object(reinterpret_cast<void*>(s->rbp + kStrE10)); // 0xbbc7cc7..0xbbc7cce  call 0x655CEA0
    if (!destroy_string(s, kStrDF0, kStrDF0 + 0x18)) {
        leave(s, 0xBBC801E);
        return;
    }
    wr64(s, kStrDF0 + 0x10, 0);                            // 0xbbc7d18
    wr64(s, kStrDF0 + 0x18, 0xF);                          // 0xbbc7d23
    wr8(s, kStrDF0, 0);                                    // 0xbbc7d2e

    // 0xbbc7d35..0xbbc7dbf: destroy strings D and E.
    if (!destroy_string(s, kStr11E8, kStr11E8 + 0x18)) {
        leave(s, 0xBBC801E);
        return;
    }
    if (!destroy_string(s, kStr1278, kStr1278 + 0x18)) {   // 0xbbc7d7a
        leave(s, 0xBBC801E);
        return;
    }

    // 0xbbc7dbf..0xbbc7de9: release the key owner a second time.
    rcx = rd64(s, kObjBF0);                                // 0xbbc7dbf
    if (rcx != 0) {                                        // 0xbbc7dc6..0xbbc7dc9
        call_vt4(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdi)); // 0xbbc7dcb..0xbbc7dd8
        wr64(s, kObjBF0, 0);                               // 0xbbc7dde
    }

    // 0xbbc7de9..0xbbc7e1b: destroy render object A.
    if (rd8(s, kObjA00) == 1 && rd64(s, 0x9E8) != 0) {     // 0xbbc7de9..0xbbc7dfa
        zero16(fb + 0x9E8);                                // 0xbbc7dfc..0xbbc7e03
        wr64(s, 0x9F8, 0);                                 // 0xbbc7e07
    }
    b_destroy_object(reinterpret_cast<void*>(s->rbp + kObj9A0)); // 0xbbc7e0f..0xbbc7e16  call 0x655CEA0

    // 0xbbc7e1b..0xbbc7e7d: destroy string A and reset it.
    if (!destroy_string(s, kStr980, kStr980 + 0x18)) {
        leave(s, 0xBBC801E);
        return;
    }
    wr64(s, 0x990, 0);                                     // 0xbbc7e60
    wr64(s, 0x998, 0xF);                                   // 0xbbc7e6b
    wr8(s, kStr980, 0);                                    // 0xbbc7e76

    // 0xbbc7e7d..0xbbc7eee: destroy string F and clear the 0x290-stride span.
    if (!destroy_string(s, kStr12E0, kStr12E0 + 0x18)) {   // 0xbbc7e7d
        leave(s, 0xBBC801E);
        return;
    }
    if (rd8(s, kObj6D0) == 1 && rd64(s, kObj6B8) != 0) {   // 0xbbc7ec2..0xbbc7ed7
        zero16(fb + kObj6B8);                              // 0xbbc7edd..0xbbc7ee1
        wr64(s, kObj6B8 + 0x10, 0);                        // 0xbbc7ee1
    }
    leave(s, 0xBBC6FA0);                                   // 0xbbc7ee9  jmp 0xBBC6FA0
    return;

    // 0xbbc7eee..0xbbc7efc: cold allocation entry.
L_bbc7eee:
    b_alloc(rdi);                                          // 0xbbc7ef1  call 0x9BC830
    leave(s, 0xBBC73F7);                                   // 0xbbc7ef7  jmp 0xBBC73F7
    return;

    // 0xbbc7efc..0xbbc7f0d: cold allocation entry, then zero r14.
L_bbc7efc:
    b_alloc(rdi);                                          // 0xbbc7eff  call 0x9BC830
    r14 = 0;                                               // 0xbbc7f05
    leave(s, 0xBBC742A);                                   // 0xbbc7f08  jmp 0xBBC742A
    return;

    // 0xbbc7f0d..0xbbc7f3c: cold release of the object at rbp+0xD58.
L_bbc7f0d:
    rcx = rd64(s, kObjD58);                                // 0xbbc7f0d
    if (rcx == 0) {                                        // 0xbbc7f14..0xbbc7f17
        leave(s, 0xBBC69E0);
        return;
    }
    rdx = s->rbp + kObjD20;                                // 0xbbc7f20
    call_vt4(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xbbc7f1d..0xbbc7f31
    leave(s, 0xBBC69E0);                                   // 0xbbc7f37  jmp 0xBBC69E0
    return;

    // 0xbbc7f3c..0xbbc7fee: destroy string G, release the element span, then
    // run the real epilogue helper at rbp-0x30.
L_bbc7f3c:
    if (!destroy_string(s, kStr1320, kStr1320 + 0x18)) {   // 0xbbc7f3c
        leave(s, 0xBBC801E);
        return;
    }
    rsi = rd64(s, kVec350);                                // 0xbbc7f81
    if (rsi == 0) goto L_bbc7fee;                          // 0xbbc7f88..0xbbc7f8b
    rdi = rd64(s, kVec350 + 0x08);                         // 0xbbc7f8d
    if (rsi != rdi) {                                      // 0xbbc7f94..0xbbc7f97
        do {
            ::native::sub_567e430(reinterpret_cast<void*>(rsi)); // 0xbbc7fa3  call 0x567E430
            rsi += 0x290;                                  // 0xbbc7fa8
        } while (rsi != rdi);                              // 0xbbc7faf..0xbbc7fb2
        rsi = rd64(s, kVec350);                            // 0xbbc7fb4
    }
    rdx = rd64(s, kVec350 + 0x10) - rsi;                   // 0xbbc7fbb..0xbbc7fc2
    if (rdx >= 0x1000) {                                   // 0xbbc7fc5..0xbbc7fcc
        rax = rd64_at(rsi - 8);                            // 0xbbc7fce
        rsi = rsi - 8 - rax;                               // 0xbbc7fd2..0xbbc7fd6
        if (rsi >= 0x20) {                                 // 0xbbc7fd9..0xbbc7fdd
            leave(s, 0xBBC801E);
            return;
        }
        rdx += 0x27;                                       // 0xbbc7fdf
        rsi = rax;                                         // 0xbbc7fe3
    }
    ::native::sub_e935700(reinterpret_cast<void*>(rsi));   // 0xbbc7fe9  call 0xE935700

    // 0xbbc7fee..0xbbc8019: real epilogue.
L_bbc7fee:
    rcx = s->rbp - 0x30;                                   // 0xbbc7fee
    sub_5669ae0(reinterpret_cast<void*>(rcx));             // 0xbbc7ff2  call 0x5669AE0
    leave(s, 0);                                           // returns to the assembled caller
    return;

    // 0xbbc8019..0xbbc801e: cold runtime entry, then invalid-parameter leaf.
L_bbc8019:
    b_runtime_q();                                         // 0xbbc8019  call 0x78ED0
L_bbc801e: {
    using InvokeWatsonFn = void (*)(void*, void*, void*, std::uintptr_t, std::uintptr_t);
    InvokeWatsonFn fn = *reinterpret_cast<InvokeWatsonFn*>(
        ::native::imageBase() + kInvokeWatson);
    fn(nullptr, nullptr, nullptr, 0, 0);                   // 0xbbc8031  call qword ptr [0xF9A8C78]
    return;
}

    // 0xbbc8038..0xbbc8050: cold terminate calls.
L_bbc8038:
    b_abort_a();                                           // 0xbbc8038  call 0x75720
L_bbc803e:
    b_abort_a();                                           // 0xbbc803e  call 0x75720
L_bbc8044:
    b_abort_a();                                           // 0xbbc8044  call 0x75720
L_bbc804a:
    b_abort_c();                                           // 0xbbc804a  call 0x75B60

    // 0xbbc8050..0xbbc805b: cold allocate-then-continue entry.
L_bbc8050:
    rcx = 0x60;                                            // 0xbbc8050
    b_alloc(rcx);                                          // 0xbbc8055  call 0x9BC830
    leave(s, 0xBBC3F7F);                                   // 0xbbc805b  jmp 0xBBC3F7F
    return;

    // 0xbbc8060..0xbbc806c: cold terminate entries.
L_bbc8060:
    b_abort_c();                                           // 0xbbc8060  call 0x75B60
L_bbc8066:
    b_abort_c();                                           // 0xbbc8066  call 0x75B60

    // 0xbbc806c..0xbbc811c: four exception-object entries.
L_bbc806c:
    throw_object(s, kStr980);                              // 0xbbc806c..0xbbc8092
    return;
L_bbc8098:
    throw_object(s, kStr980);                              // 0xbbc8098..0xbbc80be
    return;
L_bbc80c4:
    throw_object(s, kStr980);                              // 0xbbc80c4..0xbbc80ea
    return;
L_bbc80f0:
    throw_object(s, kStr980);                              // 0xbbc80f0..0xbbc8116
    return;

    // 0xbbc811c..0xbbc8173: cold exception-state entries.
L_bbc811c:
    wr64(s, kObj13A0, r14);                                // 0xbbc811c
    b_abort_a();                                           // 0xbbc8123  call 0x75720
L_bbc8129:
    b_abort_b();                                           // 0xbbc8129  call 0x75740
L_bbc812f:
    wr64(s, kObj13A0, s->entryRcx);                        // 0xbbc812f
    wr64(s, kObj1398, s->entryR8);                         // 0xbbc8136
    b_abort_b();                                           // 0xbbc813d  call 0x75740
L_bbc8143:
    b_abort_c();                                           // 0xbbc8143  call 0x75B60
L_bbc8149:
    b_abort_c();                                           // 0xbbc8149  call 0x75B60
L_bbc814f:
    b_abort_c();                                           // 0xbbc814f  call 0x75B60
L_bbc8155:
    b_abort_c();                                           // 0xbbc8155  call 0x75B60
L_bbc815b:
    b_abort_c();                                           // 0xbbc815b  call 0x75B60
L_bbc8161:
    b_abort_c();                                           // 0xbbc8161  call 0x75B60
L_bbc8167:
    b_abort_b();                                           // 0xbbc8167  call 0x75740
L_bbc816d:
    b_abort_b();                                           // 0xbbc816d  call 0x75740

    // 0xbbc8173..0xbbc818c: lock and test the DummyUniform hash slot.
L_bbc8173:
    b_lock_acquire(reinterpret_cast<void*>(
        &::native::gameData<std::uint32_t>(kLockDummy)));  // 0xbbc817a  call 0xE938CB0
    if (::native::gameData<std::uint32_t>(kLockDummy) != 0xFFFFFFFF) { // 0xbbc817f..0xbbc8186
        leave(s, 0xBBC3FBD);
        return;
    }

    // 0xbbc818c..0xbbc8302: build "DummyUniform", FNV-1a 64 it, store the hash.
    rdx = ::native::imageBase() + kStringDummy;            // 0xbbc818c
    rsi = s->rbp + kStrDF0;                                // 0xbbc8193
    b_string_assign(reinterpret_cast<void*>(rsi),
                    reinterpret_cast<const char*>(rdx));   // 0xbbc819d  call 0x79580
    size = rd64(s, kStrDF0 + 0x10);                        // 0xbbc81a3
    if (rd64(s, kStrDF0 + 0x18) >= 0x10) {                 // 0xbbc81aa..0xbbc81b2
        rsi = rd64(s, kStrDF0);                            // 0xbbc81b4
    }
    p = rsi;
    h = fnv1a64(reinterpret_cast<const std::uint8_t*>(p), size); // 0xbbc81bb..0xbbc8300
    // 0xbbc826f..0xbbc827e: zero-length path (h = basis), jumps to 0xbbc8302.
    // 0xbbc8302..0xbbc832d: store the DummyUniform hash and release the slot.
L_bbc8302:
    ::native::gameData<std::uint64_t>(kHashDummy) = h;     // 0xbbc8302
    b_string_dtor(reinterpret_cast<void*>(s->rbp + kStrDF0)); // 0xbbc8310  call 0x73150
    b_lock_release(reinterpret_cast<void*>(
        &::native::gameData<std::uint32_t>(kLockDummy)));  // 0xbbc831c  call 0xE938D70
    r12 = rd64(s, kObj13A8);                               // 0xbbc8321
    leave(s, 0xBBC3FBD);                                   // 0xbbc8328  jmp 0xBBC3FBD
    return;

    // 0xbbc81e5..0xbbc83c0: build "PreviousGameColorRT", FNV-1a 64 it, store.
L_bbc81e5:
    b_lock_acquire(reinterpret_cast<void*>(
        &::native::gameData<std::uint32_t>(kLockPrevious))); // 0xbbc81ec  call 0xE938CB0
    if (::native::gameData<std::uint32_t>(kLockPrevious) != 0xFFFFFFFF) { // 0xbbc81f1..0xbbc81f8
        leave(s, 0xBBBFDD3);
        return;
    }
    rdx = ::native::imageBase() + kStringPrevious;         // 0xbbc81fe
    rsi = s->rbp + kStrDF0;                                // 0xbbc8205
    b_string_assign(reinterpret_cast<void*>(rsi),
                    reinterpret_cast<const char*>(rdx));   // 0xbbc820f  call 0x79580
    size = rd64(s, kStrDF0 + 0x10);                        // 0xbbc8215
    if (rd64(s, kStrDF0 + 0x18) >= 0x10) {                 // 0xbbc821c..0xbbc8224
        rsi = rd64(s, kStrDF0);                            // 0xbbc8226
    }
    p = rsi;
    h = fnv1a64(reinterpret_cast<const std::uint8_t*>(p), size); // 0xbbc822d..0xbbc83be
    // 0xbbc832d..0xbbc83c0: zero-length path (h = basis) and hash loop.
    // 0xbbc83c0..0xbbc83eb: store the PreviousGameColorRT hash and release.
    ::native::gameData<std::uint64_t>(kHashPrevious) = h;  // 0xbbc83c0
    b_string_dtor(reinterpret_cast<void*>(s->rbp + kStrDF0)); // 0xbbc83ce  call 0x73150
    b_lock_release(reinterpret_cast<void*>(
        &::native::gameData<std::uint32_t>(kLockPrevious))); // 0xbbc83da  call 0xE938D70
    r12 = rd64(s, kObj13A8);                               // 0xbbc83df
    leave(s, 0xBBBFDD3);                                   // 0xbbc83e6  jmp 0xBBBFDD3
    return;

    // 0xbbc8257..0xbbc826f: four cold abort entries embedded in the hash block.
    // If one returns, the original falls into the size-zero hash path.
L_bbc8257:
    b_abort_c();
L_bbc825d:
    b_abort_c();
L_bbc8263:
    b_abort_c();
L_bbc8269:
    b_abort_c();
L_bbc826f:
    h = 0xCBF29CE484222325ULL;
    goto L_bbc8302;
}

// Chunk entry: the assembled function passes the live register state; every
// path above ends with nextRva set to the next chunk's entry or a cold leaf.
void sub_bbbfc50_chunk_c07_step(SubBbbfc50ChunkC07State* s) {
    sub_bbbfc50_chunk_c07_impl(s);
}

// Registry per docs/OPENCODE_BRIEF.md
LIFT_FN(sub_bbbfc50_chunk_c07,
        "sub_bbbfc50 chunk 0xbbc7670..0xbbc83eb",
        0xbbbfc50, sub_bbbfc50_chunk_c07_step, nullptr);

} } // namespace native::helpers
