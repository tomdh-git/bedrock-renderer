// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbb9c0c7..0xbb9d7e4
// Chunk 5/19: string/object staging, the 0x520/0x220 structure copies, the
// 0x7E0/0x818 vector-growth bookkeeping, the element-list predicate loop and
// the allocator growth path. Range [0xbb9c0c7, 0xbb9d7e4).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb96320_c04.h"

#include <cstring>
#include <intrin.h>

namespace native { namespace helpers {

// Boundary callees (docs/data/native_boundary.tsv):
//   0x9d6d0  stl   string grow/copy helper, called with rcx=string, rdx=size,
//                  r9=source (r8 is an unused fourth register argument)
//   0x76a8a0 stl   string copy constructor (dst, src)
//   0x655cea0 stl  string destructor (this)
//   0x9bc830 alloc allocation-failure throw, noreturn
void sub_9d6d0(void* dst, std::uint64_t size, std::uint64_t unused_r8,
               const void* src);
void sub_76a8a0(void* dst, const void* src);
void sub_655cea0(void* obj);
[[noreturn]] void sub_9bc830(std::uint64_t size);

// Registry entry for the assembled function 0xbb96320 (chunk 5/19).
LIFT_FN(sub_bb96320_c04, "sub_bb96320 (chunk 5/19)", 0xbb96320,
        sub_bb96320_c04_step, nullptr);

// Verbatim call instructions of [0xbb9c0c7, 0xbb9d7e4), copied from rdis
// `dis`. Plain lines, two spaces after the address: parseable by
// tools/sigs/verify_oc.py.
#if 0
0xbb9c0c7  lea rax,[rbp+0x170]
0xbb9c15a  call 0x9D6D0
0xbb9c184  call 0xEEC6DE0
0xbb9c23f  call qword ptr [0xF99FFA0]
0xbb9c274  call qword ptr [0xF99FFA0]
0xbb9c2a5  call 0xEEC6EC0
0xbb9c30c  call 0xE935700
0xbb9c617  call 0x76A8A0
0xbb9ca1e  call qword ptr [0xF99FFA0]
0xbb9ca4b  call qword ptr [0xF99FFA0]
0xbb9cae5  call 0x568B0D0
0xbb9cb2b  call 0xE935700
0xbb9cb6d  call qword ptr [0xF99FFA0]
0xbb9cbbe  call 0xE935700
0xbb9cc52  call 0xE935700
0xbb9ccb4  call 0xE935700
0xbb9ccf9  call 0xE935700
0xbb9cd1e  call qword ptr [0xF99FFA0]
0xbb9cd6f  call 0xE935700
0xbb9cdbf  call 0x655CEA0
0xbb9ce04  call 0xE935700
0xbb9ce66  call 0xE935700
0xbb9ceab  call 0xE935700
0xbb9cf04  call 0x9BC830
0xbb9cf13  call 0x9BC830
0xbb9cf64  call 0xE935700
0xbb9cfa6  call qword ptr [0xF99FFA0]
0xbb9d085  call qword ptr [0xF99FFA0]
0xbb9d0b0  call qword ptr [0xF99FFA0]
0xbb9d0f3  call 0x56C5950
0xbb9d12b  call 0x76A8A0
0xbb9d187  call 0x655CEA0
0xbb9d291  call 0xA78940
0xbb9d2c3  call qword ptr [0xF99FFA0]
0xbb9d2d9  call qword ptr [0xF99FFA0]
0xbb9d309  call 0xEEC6DE0
0xbb9d54a  call 0x9D6D0
0xbb9d574  call 0xEEC6DE0
0xbb9d62f  call qword ptr [0xF99FFA0]
0xbb9d664  call qword ptr [0xF99FFA0]
0xbb9d695  call 0xEEC6EC0
0xbb9d6fc  call 0xE935700
0xbb9d7dd  mov byte ptr [rbp+0x580],1
#endif

namespace {

using u8  = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i64 = std::int64_t;

inline u64& Q(u8* f, std::size_t off) {
    return *reinterpret_cast<u64*>(f + off);
}
inline u32& D(u8* f, std::size_t off) {
    return *reinterpret_cast<u32*>(f + off);
}
inline void* P(u64 base, i64 off) {
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(base) +
                                   static_cast<std::intptr_t>(off));
}
inline const void* PC(u64 base, i64 off) {
    return reinterpret_cast<const void*>(static_cast<std::uintptr_t>(base) +
                                         static_cast<std::intptr_t>(off));
}

using AllocFn = void* (*)(void*, u64);
using VPtr    = void* (*)(void*, void*);
using VPred   = bool (*)(void*, void*);
using VVoid   = void (*)(void*);
using VRel    = void (*)(void*, bool);

// `call qword ptr [0xF99FFA0]` dispatches to the pointer in RAX. Each helper
// below loads the object vtable slot named by the listing and invokes it.
inline void* vslot1_ptr(void* obj, void* arg) {
    void* vt = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>(static_cast<u8*>(vt) + 8);
    return reinterpret_cast<VPtr>(fn)(obj, arg);
}
inline void vslot0(void* obj) {
    void* vt = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>(vt);
    reinterpret_cast<VVoid>(fn)(obj);
}
inline void vslot1_void(void* obj) {
    void* vt = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>(static_cast<u8*>(vt) + 8);
    reinterpret_cast<VVoid>(fn)(obj);
}
inline bool vslot2_pred(void* obj, void* arg) {
    void* vt = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>(static_cast<u8*>(vt) + 0x10);
    return reinterpret_cast<VPred>(fn)(obj, arg);
}
inline void vslot4_release(void* obj, bool del) {
    void* vt = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>(static_cast<u8*>(vt) + 0x20);
    reinterpret_cast<VRel>(fn)(obj, del);
}

} // namespace

void sub_bb96320_c04_step(Sub_bb96320_c04_State* state) {
    auto* frame = state->frame;

    u64 rax = 0, rbx = state->rbx, rcx = 0, rdx = 0;
    u64 rsi = state->rsi, rdi = state->rdi;
    u64 r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    u64 r12 = state->r12, r13 = state->r13, r14 = state->r14, r15 = state->r15;
    void* allocator = nullptr;
    void* alloc_vt = nullptr;
    void* alloc_fn = nullptr;
    u8 xmm6[16];
    u8 xmm7[16];
    std::memcpy(xmm6, state->xmm6, 16);
    std::memset(xmm7, 0, 16);

    auto sync = [&]() {
        state->rbx = rbx;
        state->rsi = rsi;
        state->rdi = rdi;
        state->r12 = r12;
        state->r13 = r13;
        state->r14 = r14;
        state->r15 = r15;
    };

    // Shared string deallocation tail (MSVC _Deallocate). Returns true when
    // the original takes the 0xBBAF65B allocation-size error path.
    auto dealloc_str = [&](std::size_t cap_off, std::size_t ptr_off) -> bool {
        u64 cap = Q(frame, cap_off);
        if (cap < 0x10) return false;
        u64 ptr = Q(frame, ptr_off);
        u64 size = cap + 1;
        if (size >= 0x1000) {
            u64 base = *reinterpret_cast<u64*>(P(ptr, -8));
            u64 delta = static_cast<u64>(static_cast<std::uintptr_t>(ptr) - 8) - base;
            if (delta >= 0x20) return true;
            size = cap + 0x28;
            ptr = base;
        }
        sub_e935700(reinterpret_cast<void*>(ptr), size);
        return false;
    };

    // 0xbb9c0c7..0xbb9c0f0: copy the 0x40-byte block at [rbp+0x1A8] to
    // [rsi-0x44] (overlapping tail, stores in listing order).
    std::memcpy(P(rsi, -0x16), frame + 0x1D6, 16); // 0xbb9c0df  movups [rsi-0x16],xmm3
    std::memcpy(P(rsi, -0x24), frame + 0x1C8, 16); // 0xbb9c0e3  movups [rsi-0x24],xmm2
    std::memcpy(P(rsi, -0x34), frame + 0x1B8, 16); // 0xbb9c0e7  movups [rsi-0x34],xmm1
    std::memcpy(P(rsi, -0x44), frame + 0x1A8, 16); // 0xbb9c0eb  movupd [rsi-0x44],xmm0
    frame[0x9F4] = 1;                              // 0xbb9c0f0  mov byte ptr [rbp+0x9F4],1

    // 0xbb9c0f7..0xbb9c115: growth counter and two zero-vector stores.
    Q(frame, 0x850) = Q(frame, 0x848) + Q(frame, 0xBC0); // 0xbb9c0f7..0xbb9c105
    std::memcpy(P(rsi, 0x10), xmm6, 16);                 // 0xbb9c10c  movupd [rsi+0x10],xmm6
    std::memcpy(P(rsi, 0x00), xmm6, 16);                 // 0xbb9c111  movupd [rsi],xmm6

    // 0xbb9c115..0xbb9c191: build string [rbp+0xA00] from [rbp+0xA78].
    Q(frame, 0xA18) = 0xF; // 0xbb9c115
    Q(frame, 0xA20) = 0;   // 0xbb9c120
    rsi = Q(frame, 0xA88); // 0xbb9c12b  mov rsi,[rbp+0xA88]
    r9 = (Q(frame, 0xA90) < 0x10)
             ? static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xA78)
             : Q(frame, 0xA78); // 0xbb9c132..0xbb9c14a
    if (rsi > 0xF) {
        sub_9d6d0(frame + 0xA00, rsi, 0,
                  reinterpret_cast<const void*>(r9)); // 0xbb9c15a  call 0x9D6D0
    } else {
        Q(frame, 0xA10) = rsi; // 0xbb9c170
        sub_eec6de0(frame + 0xA00, reinterpret_cast<const void*>(r9),
                    rsi);                    // 0xbb9c184  call 0xEEC6DE0
        frame[0xA00 + rsi] = 0;              // 0xbb9c189
    }
    Q(frame, 0x9F8) = Q(frame, 0xA70);       // 0xbb9c191..0xbb9c198

    // 0xbb9c19f..0xbb9c2ae: build string [rbp+0xAA0] from [rbp+0xB80] and
    // free the old [rbp+0xB40] buffer.
    rsi = Q(frame, 0xB90); // 0xbb9c19f
    rbx = (Q(frame, 0xB98) < 0x10)
              ? static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xB80)
              : Q(frame, 0xB80); // 0xbb9c1a6..0xbb9c1be
    std::memcpy(frame + 0xB40, xmm6, 16); // 0xbb9c1be  movapd [rbp+0xB40],xmm6
    Q(frame, 0xB50) = 0;                  // 0xbb9c1c6
    Q(frame, 0xB58) = 0xF;                // 0xbb9c1d1
    if (rsi == 0) { sync(); goto L_0xBBAF53C; } // 0xbb9c1dc..0xbb9c1df
    std::memcpy(frame + 0xAA0, xmm6, 16); // 0xbb9c1e5  movapd [rbp+0xAA0],xmm6
    if (static_cast<i64>(rsi) < 0) { sync(); goto L_0xBBAF693; } // 0xbb9c1ed
    r15 = r13; r13 = r12; r12 = r14; r14 = 0xF; // 0xbb9c1f3..0xbb9c1fc
    rdi = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xAA0); // 0xbb9c202
    if (rsi < 0x10) goto L_0xBB9C28E; // 0xbb9c209..0xbb9c20d
    rdx = rsi | 0xF;                  // 0xbb9c20f..0xbb9c212
    r14 = 0x16;                       // 0xbb9c21a
    if (rdx >= 0x17) r14 = rdx;       // 0xbb9c216..0xbb9c220
    allocator = gameData<void*>(0x1233E1A8); // 0xbb9c224
    alloc_vt = *reinterpret_cast<void**>(allocator); // 0xbb9c22b
    alloc_fn = *reinterpret_cast<void**>(static_cast<u8*>(alloc_vt) + 8); // 0xbb9c22e
    if (rdx < 0xFFF) goto L_0xBB9C270; // 0xbb9c232..0xbb9c239
    rdx = r14 + 0x28;                  // 0xbb9c23b
    rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<AllocFn>(alloc_fn)(allocator, rdx))); // 0xbb9c23f
    rdi = rax;                         // 0xbb9c246
    if (rax == 0) goto L_0xBB9CF00;    // 0xbb9c249..0xbb9c24c
L_0xBB9C252:
    rax = rdi;                         // 0xbb9c252
    rdi = (rdi + 0x27) & ~static_cast<u64>(0x1F); // 0xbb9c255..0xbb9c259
    *reinterpret_cast<u64*>(rdi - 8) = rax;       // 0xbb9c25d
    goto L_0xBB9C287;                  // 0xbb9c261
L_0xBB9C270:
    rdx = r14 + 1;                     // 0xbb9c270
    rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<AllocFn>(alloc_fn)(allocator, rdx))); // 0xbb9c274
    rdi = rax;                         // 0xbb9c27b
    if (rax == 0) goto L_0xBB9CF0F;    // 0xbb9c27e..0xbb9c281
L_0xBB9C287:
    Q(frame, 0xAA0) = rdi;             // 0xbb9c287
L_0xBB9C28E:
    Q(frame, 0xAB0) = rsi;             // 0xbb9c28e
    Q(frame, 0xAB8) = r14;             // 0xbb9c295
    sub_eec6ec0(reinterpret_cast<void*>(rdi), reinterpret_cast<const void*>(rbx),
                rsi);                  // 0xbb9c2a5  call 0xEEC6EC0
    *reinterpret_cast<u8*>(rdi + rsi) = 0; // 0xbb9c2aa
    rax = Q(frame, 0xB58);             // 0xbb9c2ae
    rsi = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x9F8); // 0xbb9c2b9
    rdi = Q(frame, 0xB30);             // 0xbb9c2c0
    r14 = r12; r12 = r13; r13 = r15; r15 = Q(frame, 0xB78); // 0xbb9c2c7..0xbb9c2d0
    if (rax < 0x10) goto L_0xBB9C311;  // 0xbb9c2d7
    if (dealloc_str(0xB58, 0xB40)) { sync(); goto L_0xBBAF65B; } // 0xbb9c2d9..0xbb9c30c

L_0xBB9C311:
    // 0xbb9c311..0xbb9c358: move [rbp+0xAA0] into 0x7B0 and 0x500.
    std::memcpy(frame + 0x7C0, frame + 0xAB0, 16); // 0xbb9c311..0xbb9c31f
    std::memcpy(frame + 0x7B0, frame + 0xAA0, 16); // 0xbb9c326
    std::memcpy(frame + 0x500, frame + 0xAA0, 16); // 0xbb9c32d
    std::memcpy(frame + 0x510, frame + 0xAB0, 16); // 0xbb9c334
    Q(frame, 0x7C0) = 0;                           // 0xbb9c33b
    Q(frame, 0x7C8) = 0xF;                         // 0xbb9c346
    frame[0x7B0] = 0;                              // 0xbb9c351

    // 0xbb9c358..0xbb9c3f4: move [rbp+0x7E0] into 0x520 and seed the
    // optional [rbp+0x818] block.
    std::memcpy(frame + 0x520, frame + 0x7E0, 16); // 0xbb9c358..0xbb9c35f
    Q(frame, 0x530) = Q(frame, 0x7F0);             // 0xbb9c366..0xbb9c36d
    std::memcpy(P(rsi, -0x210), xmm6, 16);         // 0xbb9c374  movupd [rsi-0x210],xmm6
    std::memcpy(frame + 0x538, xmm6, 16);          // 0xbb9c37c..0xbb9c383
    Q(frame, 0x548) = 0;                           // 0xbb9c388
    rax = frame[0x810];                            // 0xbb9c390
    rcx = frame[0x840];                            // 0xbb9c397
    frame[0x550] = static_cast<u8>(rax);           // 0xbb9c39e
    frame[0x580] = 0;                              // 0xbb9c3a4
    if (static_cast<u8>(rcx) != 1) goto L_0xBB9C3F4; // 0xbb9c3ab..0xbb9c3ae
    rax = Q(frame, 0x838);                         // 0xbb9c3b0
    Q(frame, 0x838) = 0;                           // 0xbb9c3b7
    std::memcpy(frame + 0x558, frame + 0x818, 16); // 0xbb9c3c2..0xbb9c3d0
    std::memcpy(frame + 0x568, frame + 0x828, 16); // 0xbb9c3c9..0xbb9c3df
    std::memcpy(frame + 0x828, xmm6, 16);          // 0xbb9c3d7
    Q(frame, 0x578) = rax;                         // 0xbb9c3e6
    frame[0x580] = 1;                              // 0xbb9c3ed

L_0xBB9C3F4:
    // 0xbb9c3f4..0xbb9c599: fill the 0x520 object from the frame vector and
    // the optional [rbp+0x9F4]/[rbp+0x9B0] sub-records.
    std::memcpy(frame + 0x588, frame + 0x848, 16); // 0xbb9c3f4..0xbb9c402
    std::memcpy(frame + 0x598, frame + 0x858, 16); // 0xbb9c406..0xbb9c422
    std::memcpy(frame + 0x5A8, frame + 0x868, 16); // 0xbb9c40d..0xbb9c429
    std::memcpy(frame + 0x5B8, frame + 0x878, 16); // 0xbb9c414..0xbb9c430
    std::memcpy(frame + 0x5C8, frame + 0x888, 16); // 0xbb9c41b..0xbb9c437
    std::memcpy(frame + 0x5D8, frame + 0x898, 16); // 0xbb9c43e..0xbb9c445
    std::memcpy(frame + 0x5E8, frame + 0x8A8, 16); // 0xbb9c44c..0xbb9c453
    std::memcpy(frame + 0x5F8, frame + 0x8B8, 16); // 0xbb9c45a..0xbb9c461
    std::memcpy(frame + 0x608, frame + 0x8C8, 16); // 0xbb9c468..0xbb9c46f
    D(frame, 0x628) = D(frame, 0x8E8);             // 0xbb9c476..0xbb9c47c
    std::memcpy(frame + 0x618, frame + 0x8D8, 16); // 0xbb9c482..0xbb9c489
    std::memcpy(frame + 0x62C, frame + 0x8EC, 16); // 0xbb9c490..0xbb9c497
    std::memcpy(frame + 0x63C, frame + 0x8FC, 16); // 0xbb9c497..0xbb9c4a5
    std::memcpy(frame + 0x64C, frame + 0x90C, 16); // 0xbb9c4ac..0xbb9c4b3
    std::memcpy(frame + 0x65C, frame + 0x91C, 16); // 0xbb9c4ba..0xbb9c4c1
    std::memcpy(frame + 0x66C, frame + 0x92C, 16); // 0xbb9c4c8..0xbb9c4cf
    std::memcpy(frame + 0x67C, frame + 0x93C, 16); // 0xbb9c4d6..0xbb9c4dd
    std::memcpy(frame + 0x68C, frame + 0x94C, 16); // 0xbb9c4e4..0xbb9c4eb
    std::memcpy(frame + 0x69C, frame + 0x95C, 16); // 0xbb9c4f2..0xbb9c4f9
    std::memcpy(frame + 0x6AC, frame + 0x96C, 16); // 0xbb9c500..0xbb9c507
    frame[0x734] = 0;                              // 0xbb9c50e
    if (frame[0x9F4] != 1) goto L_0xBB9C599;       // 0xbb9c515..0xbb9c51c
    std::memcpy(frame + 0x6BC, frame + 0x97C, 16); // 0xbb9c51e..0xbb9c52d
    std::memcpy(frame + 0x6CC, frame + 0x98C, 16); // 0xbb9c522..0xbb9c526
    frame[0x6F0] = 0;                              // 0xbb9c534
    if (frame[0x9B0] != 1) goto L_0xBB9C566;       // 0xbb9c53b..0xbb9c542
    frame[0x6DC] = frame[0x99C];                   // 0xbb9c544..0xbb9c54b
    std::memcpy(frame + 0x6E0, frame + 0x9A0, 16); // 0xbb9c551..0xbb9c558
    frame[0x6F0] = 1;                              // 0xbb9c55f
L_0xBB9C566:
    std::memcpy(frame + 0x722, frame + 0x9E2, 16); // 0xbb9c566..0xbb9c576
    std::memcpy(frame + 0x714, frame + 0x9D4, 16); // 0xbb9c56e..0xbb9c57d
    std::memcpy(frame + 0x704, frame + 0x9C4, 16); // 0xbb9c56a..0xbb9c584
    std::memcpy(frame + 0x6F4, frame + 0x9B4, 16); // 0xbb9c566..0xbb9c58b
    frame[0x734] = 1;                              // 0xbb9c592

    // 0xbb9c599..0xbb9c6ef: move string [rbp+0xA00] into 0x740, install the
    // static vtable at 0x768, copy [rbp+0xB00]/[rbp+0xC60]/[rbp+0xC68].
L_0xBB9C599:
    Q(frame, 0x760) = 0;                            // 0xbb9c599
    std::memcpy(frame + 0x740, frame + 0xA00, 16);  // 0xbb9c5a4..0xbb9c5ba
    std::memcpy(frame + 0x750, frame + 0xA10, 16);  // 0xbb9c5af..0xbb9c5b3
    Q(frame, 0xA10) = 0;                            // 0xbb9c5c2
    Q(frame, 0xA18) = 0xF;                          // 0xbb9c5cd
    frame[0xA00] = 0;                               // 0xbb9c5d8
    Q(frame, 0x738) = Q(frame, 0x9F8);              // 0xbb9c5df..0xbb9c5e6
    Q(frame, 0x768) = static_cast<u64>(native::imageBase() + 0xF43FFC0); // 0xbb9c5ed..0xbb9c5f4
    Q(frame, 0x7A0) = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x768); // 0xbb9c5fb..0xbb9c602
    sub_76a8a0(frame + 0xB00, frame + 0xB80);       // 0xbb9c617  call 0x76A8A0
    rax = Q(frame, 0xB00);                          // 0xbb9c61d
    rcx = Q(frame, 0xB08);                          // 0xbb9c624
    rdx = Q(frame, 0xB20);                          // 0xbb9c62b
    Q(frame, 0xB20) = 0xF;                          // 0xbb9c632
    frame[0xB08] = 0;                               // 0xbb9c63d
    Q(frame, 0xB68) = 0;                            // 0xbb9c644
    Q(frame, 0xB48) = rcx;                          // 0xbb9c64f
    Q(frame, 0xB40) = rax;                          // 0xbb9c656
    Q(frame, 0xB58) = 0;                            // 0xbb9c65d
    Q(frame, 0xB60) = 0xF;                          // 0xbb9c668
    frame[0xB48] = 0;                               // 0xbb9c673
    r8 = Q(frame, 0xC68);                           // 0xbb9c67a
    std::memcpy(frame + 0xAD0, reinterpret_cast<const void*>(r8), 16); // 0xbb9c681..0xbb9c68c
    r9 = Q(frame, 0xC60);                           // 0xbb9c690
    r8 = *reinterpret_cast<u64*>(r9 + 0x10);        // 0xbb9c697
    Q(frame, 0xAF0) = r8;                           // 0xbb9c69b
    std::memcpy(frame + 0xAE0, reinterpret_cast<const void*>(r9), 16); // 0xbb9c69f..0xbb9c6a3
    Q(frame, 0xAC8) = 0;                            // 0xbb9c6a8
    Q(frame, 0xAA8) = rcx;                          // 0xbb9c6b3
    std::memcpy(frame + 0xAB0, frame + 0xB10, 16);  // 0xbb9c6ba..0xbb9c6da
    rcx = Q(frame, 0xB10);                          // 0xbb9c6c1
    Q(frame, 0xB18) = 0;                            // 0xbb9c6c8
    Q(frame, 0xB50) = rcx;                          // 0xbb9c6d3
    Q(frame, 0xAC0) = rdx;                          // 0xbb9c6e1
    Q(frame, 0xAA0) = rax;                          // 0xbb9c6e8

    // 0xbb9c6ef..0xbb9c990: move 0x500/0x520 into 0x200/0x220 and rebuild the
    // same structure there, including the optional [rbp+0x734] sub-record.
    std::memcpy(frame + 0x200, frame + 0x500, 16);  // 0xbb9c6ef..0xbb9c6fd
    std::memcpy(frame + 0x210, frame + 0x510, 16);  // 0xbb9c6f6..0xbb9c704
    Q(frame, 0x510) = 0;                            // 0xbb9c70b
    Q(frame, 0x518) = 0xF;                          // 0xbb9c716
    frame[0x500] = 0;                               // 0xbb9c721
    std::memcpy(frame + 0x220, frame + 0x520, 16);  // 0xbb9c728..0xbb9c72f
    Q(frame, 0x230) = Q(frame, 0x530);              // 0xbb9c736..0xbb9c73d
    std::memcpy(frame + 0x528, xmm6, 16);           // 0xbb9c744..0xbb9c74b
    std::memcpy(frame + 0x238, xmm6, 16);           // 0xbb9c74f..0xbb9c756
    Q(frame, 0x248) = 0;                            // 0xbb9c75b
    rax = frame[0x550];                             // 0xbb9c763
    rcx = frame[0x580];                             // 0xbb9c76a
    frame[0x250] = static_cast<u8>(rax);            // 0xbb9c771
    frame[0x280] = 0;                               // 0xbb9c777
    if (static_cast<u8>(rcx) != 1) goto L_0xBB9C7C7; // 0xbb9c77e..0xbb9c781
    rax = Q(frame, 0x578);                          // 0xbb9c783
    Q(frame, 0x578) = 0;                            // 0xbb9c78a
    std::memcpy(frame + 0x258, frame + 0x558, 16);  // 0xbb9c795..0xbb9c7a3
    std::memcpy(frame + 0x268, frame + 0x568, 16);  // 0xbb9c79c..0xbb9c7b2
    std::memcpy(frame + 0x568, xmm6, 16);           // 0xbb9c7aa
    Q(frame, 0x278) = rax;                          // 0xbb9c7b9
    frame[0x280] = 1;                               // 0xbb9c7c0
L_0xBB9C7C7:
    rcx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x520); // 0xbb9c7c7
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x220); // 0xbb9c7d2
    std::memcpy(frame + 0x288, frame + 0x588, 16);  // 0xbb9c7ce..0xbb9c7d9
    std::memcpy(frame + 0x298, frame + 0x598, 16);  // 0xbb9c7dd..0xbb9c7f9
    std::memcpy(frame + 0x2A8, frame + 0x5A8, 16);  // 0xbb9c7e4..0xbb9c800
    std::memcpy(frame + 0x2B8, frame + 0x5B8, 16);  // 0xbb9c7eb..0xbb9c807
    std::memcpy(frame + 0x2C8, frame + 0x5C8, 16);  // 0xbb9c7f2..0xbb9c80e
    std::memcpy(frame + 0x2D8, frame + 0x5D8, 16);  // 0xbb9c815..0xbb9c81c
    std::memcpy(frame + 0x2E8, frame + 0x5E8, 16);  // 0xbb9c823..0xbb9c82a
    std::memcpy(frame + 0x2F8, frame + 0x5F8, 16);  // 0xbb9c831..0xbb9c838
    std::memcpy(frame + 0x308, frame + 0x608, 16);  // 0xbb9c83f..0xbb9c846
    D(frame, 0x328) = D(frame, 0x628);              // 0xbb9c84d..0xbb9c853
    std::memcpy(frame + 0x318, frame + 0x618, 16);  // 0xbb9c85c..0xbb9c863
    std::memcpy(frame + 0x32C, frame + 0x62C, 16);  // 0xbb9c86a..0xbb9c878
    std::memcpy(frame + 0x33C, frame + 0x63C, 16);  // 0xbb9c871..0xbb9c87f
    std::memcpy(frame + 0x34C, frame + 0x64C, 16);  // 0xbb9c886..0xbb9c88d
    std::memcpy(frame + 0x35C, frame + 0x65C, 16);  // 0xbb9c894..0xbb9c89b
    std::memcpy(frame + 0x36C, frame + 0x66C, 16);  // 0xbb9c8a2..0xbb9c8a9
    std::memcpy(frame + 0x37C, frame + 0x67C, 16);  // 0xbb9c8b0..0xbb9c8b7
    std::memcpy(frame + 0x38C, frame + 0x68C, 16);  // 0xbb9c8be..0xbb9c8c5
    std::memcpy(frame + 0x39C, frame + 0x69C, 16);  // 0xbb9c8cc..0xbb9c8d3
    std::memcpy(frame + 0x3AC, frame + 0x6AC, 16);  // 0xbb9c8da..0xbb9c8e1
    frame[0x434] = 0;                               // 0xbb9c8e8
    if (frame[0x734] != 1) goto L_0xBB9C990;        // 0xbb9c8ef..0xbb9c8f6
    std::memcpy(frame + 0x3BC, frame + 0x6BC, 16);  // 0xbb9c8fc..0xbb9c911
    std::memcpy(frame + 0x3CC, frame + 0x6CC, 16);  // 0xbb9c903..0xbb9c90a
    frame[0x3F0] = 0;                               // 0xbb9c918
    if (frame[0x6F0] != 1) goto L_0xBB9C951;        // 0xbb9c91f..0xbb9c926
    frame[0x3DC] = frame[0x6DC];                    // 0xbb9c928..0xbb9c92f
    std::memcpy(frame + 0x3E0, frame + 0x6E0, 16);  // 0xbb9c93c..0xbb9c943
    frame[0x3F0] = 1;                               // 0xbb9c94a
L_0xBB9C951:
    std::memcpy(frame + 0x422, frame + 0x722, 16);  // 0xbb9c951..0xbb9c96d
    std::memcpy(frame + 0x414, frame + 0x714, 16);  // 0xbb9c95f..0xbb9c974
    std::memcpy(frame + 0x404, frame + 0x704, 16);  // 0xbb9c958..0xbb9c97b
    std::memcpy(frame + 0x3F4, frame + 0x6F4, 16);  // 0xbb9c951..0xbb9c982
    frame[0x434] = 1;                               // 0xbb9c989

    // 0xbb9c990..0xbb9caea: move 0x520's string to 0x220, release/clone the
    // [rbp+0x7A0] vtable object, move 0xAD0 into 0x4D0, then call 0x568b0d0.
L_0xBB9C990:
    Q(frame, 0x460) = 0;                            // 0xbb9c990
    std::memcpy(frame + 0x220, frame + 0x520, 16);  // 0xbb9c99b..0xbb9c9b0
    std::memcpy(frame + 0x230, frame + 0x530, 16);  // 0xbb9c9a2..0xbb9c9a9
    Q(frame, 0x750) = 0;                            // 0xbb9c9b7
    Q(frame, 0x758) = 0xF;                          // 0xbb9c9c2
    frame[0x740] = 0;                               // 0xbb9c9cd
    rax = Q(frame, 0x738);                          // 0xbb9c9d4
    rcx = Q(frame, 0x7A0);                          // 0xbb9c9db
    Q(frame, 0x438) = rax;                          // 0xbb9c9e2
    Q(frame, 0x4A0) = 0;                            // 0xbb9c9e9
    if (rcx == 0) goto L_0xBB9CA5C;                 // 0xbb9c9f4..0xbb9c9f7
    if (rcx == static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x768))
        goto L_0xBB9CA10;                           // 0xbb9c9f9..0xbb9ca03
    Q(frame, 0x4A0) = rcx;                          // 0xbb9ca05
    goto L_0xBB9CA51;                               // 0xbb9ca0c
L_0xBB9CA10:
    rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(
        vslot1_ptr(reinterpret_cast<void*>(rcx), frame + 0x468))); // 0xbb9ca10..0xbb9ca1e
    Q(frame, 0x4A0) = rax;                          // 0xbb9ca24
    rcx = Q(frame, 0x7A0);                          // 0xbb9ca2b
    if (rcx == 0) goto L_0xBB9CA5C;                 // 0xbb9ca32..0xbb9ca35
    vslot4_release(reinterpret_cast<void*>(rcx),
                   rcx != static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x768)); // 0xbb9ca37..0xbb9ca4b
L_0xBB9CA51:
    Q(frame, 0x7A0) = 0;                            // 0xbb9ca51
L_0xBB9CA5C:
    Q(frame, 0x4D0) = 0;                            // 0xbb9ca5c
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xAD0); // 0xbb9ca67
    std::memcpy(frame + 0x4B0, frame + 0xAA8, 16);  // 0xbb9ca6e..0xbb9ca84
    std::memcpy(frame + 0x4C0, frame + 0xAB8, 16);  // 0xbb9ca72..0xbb9ca7d
    Q(frame, 0xAB8) = 0;                            // 0xbb9ca8b
    Q(frame, 0xAC0) = 0xF;                          // 0xbb9ca96
    frame[0xAA8] = 0;                               // 0xbb9caa1
    Q(frame, 0x4A8) = Q(frame, 0xAA0);              // 0xbb9caa8..0xbb9caaf
    std::memcpy(frame + 0x4D8, frame + 0xAD0, 16);  // 0xbb9cab6..0xbb9cab9
    Q(frame, 0x4F8) = Q(frame, 0xAF0);              // 0xbb9cac0..0xbb9cac4
    std::memcpy(frame + 0x4E8, frame + 0xAE0, 16);  // 0xbb9cacb..0xbb9cad0
    rcx = rdi;                                      // 0xbb9cad8
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x200); // 0xbb9cadb
    r8 = 0;                                         // 0xbb9cae2
    sub_568b0d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                r8);                                // 0xbb9cae5  call 0x568B0D0

    // 0xbb9caeb..0xbb9cefb: destroy the temporary strings/objects and the
    // optional [rbp+0x840] vector block, then transfer to 0xBB9BD80.
    if (dealloc_str(0x4C8, 0x4B0)) { sync(); goto L_0xBBAF65B; } // 0xbb9caeb..0xbb9cb2b
    Q(frame, 0x4C0) = 0;                            // 0xbb9cb30
    Q(frame, 0x4C8) = 0xF;                          // 0xbb9cb3b
    frame[0x4B0] = 0;                               // 0xbb9cb46
    rcx = Q(frame, 0x4A0);                          // 0xbb9cb4d
    if (rcx != 0) {                                 // 0xbb9cb54..0xbb9cb57
        vslot4_release(reinterpret_cast<void*>(rcx),
                       rcx != static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x468)); // 0xbb9cb59..0xbb9cb6d
        Q(frame, 0x4A0) = 0;                        // 0xbb9cb73
    }
    if (dealloc_str(0x458, 0x440)) { sync(); goto L_0xBBAF65B; } // 0xbb9cb7e..0xbb9cbbe
    Q(frame, 0x450) = 0;                            // 0xbb9cbc3
    Q(frame, 0x458) = 0xF;                          // 0xbb9cbce
    frame[0x440] = 0;                               // 0xbb9cbd9
    if (frame[0x280] == 1 && Q(frame, 0x268) != 0) { // 0xbb9cbe0..0xbb9cbf1
        std::memcpy(frame + 0x268, xmm6, 16);       // 0xbb9cbf3..0xbb9cbfa
        Q(frame, 0x278) = 0;                        // 0xbb9cbfe
    }
    sub_655cea0(frame + 0x220);                     // 0xbb9cc0d  call 0x655CEA0
    if (dealloc_str(0x218, 0x200)) { sync(); goto L_0xBBAF65B; } // 0xbb9cc12..0xbb9cc52
    Q(frame, 0x210) = 0;                            // 0xbb9cc57
    Q(frame, 0x218) = 0xF;                          // 0xbb9cc62
    frame[0x200] = 0;                               // 0xbb9cc6d
    if (dealloc_str(0xB60, 0xB48)) { sync(); goto L_0xBBAF65B; } // 0xbb9cc74..0xbb9ccb4
    if (dealloc_str(0xB20, 0xB08)) { sync(); goto L_0xBBAF65B; } // 0xbb9ccb9..0xbb9ccf9
    rcx = Q(frame, 0x7A0);                          // 0xbb9ccfe
    if (rcx != 0) {                                 // 0xbb9cd05..0xbb9cd08
        vslot4_release(reinterpret_cast<void*>(rcx),
                       rcx != static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x768)); // 0xbb9cd0a..0xbb9cd1e
        Q(frame, 0x7A0) = 0;                        // 0xbb9cd24
    }
    if (dealloc_str(0x758, 0x740)) { sync(); goto L_0xBBAF65B; } // 0xbb9cd2f..0xbb9cd6f
    Q(frame, 0x750) = 0;                            // 0xbb9cd74
    Q(frame, 0x758) = 0xF;                          // 0xbb9cd7f
    frame[0x740] = 0;                               // 0xbb9cd8a
    if (frame[0x580] == 1 && Q(frame, 0x568) != 0) { // 0xbb9cd91..0xbb9cda2
        std::memcpy(frame + 0x568, xmm6, 16);       // 0xbb9cda4..0xbb9cdab
        Q(frame, 0x578) = 0;                        // 0xbb9cdb0
    }
    sub_655cea0(frame + 0x520);                     // 0xbb9cdbf  call 0x655CEA0
    if (dealloc_str(0x518, 0x500)) { sync(); goto L_0xBBAF65B; } // 0xbb9cdc4..0xbb9ce04
    Q(frame, 0x510) = 0;                            // 0xbb9ce09
    Q(frame, 0x518) = 0xF;                          // 0xbb9ce14
    frame[0x500] = 0;                               // 0xbb9ce1f
    if (dealloc_str(0x7C8, 0x7B0)) { sync(); goto L_0xBBAF65B; } // 0xbb9ce26..0xbb9ce66
    if (dealloc_str(0xA18, 0xA00)) { sync(); goto L_0xBBAF65B; } // 0xbb9ce6b..0xbb9ceab
    Q(frame, 0xA10) = 0;                            // 0xbb9ceb0
    Q(frame, 0xA18) = 0xF;                          // 0xbb9cebb
    frame[0xA00] = 0;                               // 0xbb9cec6
    if (frame[0x840] == 1 && Q(frame, 0x828) != 0) { // 0xbb9cecd..0xbb9cee2
        std::memcpy(P(rsi, -0x1D0), xmm6, 16);      // 0xbb9cee8..0xbb9cef0
        Q(frame, 0x838) = 0;                        // 0xbb9cef0..0xbb9cefb
    }
    sync();
    goto L_0xBB9BD80;                               // 0xbb9cefb  jmp 0xBB9BD80

    // 0xbb9cf00..0xbb9cf1b: allocation-failure cold blocks; 0x9bc830 throws.
L_0xBB9CF00:
    sub_9bc830(r14 + 0x28);                         // 0xbb9cf00..0xbb9cf04  call 0x9BC830
L_0xBB9CF0F:
    sub_9bc830(r14 + 1);                            // 0xbb9cf0f..0xbb9cf13  call 0x9BC830

    // 0xbb9cf20..0xbb9cf7d: free the [rbp+0xA78] source string and continue
    // the outer element loop.
L_0xBB9CF20:
    rax = Q(frame, 0xA90);                          // 0xbb9cf20
    if (rax < 0x10) { sync(); goto L_0xBB9BBD0; }   // 0xbb9cf27..0xbb9cf2b
    if (dealloc_str(0xA90, 0xA78)) { sync(); goto L_0xBBAF65B; } // 0xbb9cf31..0xbb9cf64
    r15 += 0x290;                                   // 0xbb9cf69
    if (r15 != Q(frame, 0xB70)) { sync(); goto L_0xBB9BBE4; } // 0xbb9cf70..0xbb9cf77
    sync();
    goto L_0xBB98E5A;                               // 0xbb9cf7d  jmp 0xBB98E5A

    // 0xbb9cf82..0xbb9cfac: release the [rbp+0xA60] callback and continue.
L_0xBB9CF82:
    rcx = Q(frame, 0xA60);                          // 0xbb9cf82
    if (rcx == 0) { sync(); goto L_0xBB9BBD0; }     // 0xbb9cf89..0xbb9cf8c
    vslot4_release(reinterpret_cast<void*>(rcx),
                   rcx != static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xA28)); // 0xbb9cf92..0xbb9cfa6
    sync();
    goto L_0xBB9BBD0;                               // 0xbb9cfac  jmp 0xBB9BBD0

    // 0xbb9cfc0..0xbb9d026: outer element-list loop head; 0xF43FFF0 is the
    // static predicate vtable installed at [rbp+0xA28].
L_0xBB9CFC0:
    r15 += 0x290;                                   // 0xbb9cfc0
    if (r15 == Q(frame, 0xB70)) { sync(); goto L_0xBB98F01; } // 0xbb9cfc7..0xbb9cfce
    rsi = r15 + 0x240;                              // 0xbb9cfd4
    rdi = Q(frame, 0x150);                          // 0xbb9cfdb
    Q(frame, 0xA28) = static_cast<u64>(native::imageBase() + 0xF43FFF0); // 0xbb9cfe2..0xbb9cfe9
    Q(frame, 0xA30) = rsi;                          // 0xbb9cff0
    Q(frame, 0xA60) = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xA28); // 0xbb9cff7..0xbb9cffe
    rbx = *reinterpret_cast<u64*>(rdi + 0xA10);     // 0xbb9d005
    rdi += 0xA10;                                   // 0xbb9d00c
    if (rbx != rdi) goto L_0xBB9D02C;               // 0xbb9d013..0xbb9d016
    goto L_0xBB9CFC0;                               // 0xbb9d018

    // 0xbb9d02c..0xbb9d0b6: walk elements at [rbx+0x10]..[rbx+0x18], stride
    // 0xC8, keep those with flags bit 2 and bit 0x800, test the predicate.
L_0xBB9D02C:
    r14 = *reinterpret_cast<u64*>(rbx + 0x10);      // 0xbb9d02c
    r12 = *reinterpret_cast<u64*>(rbx + 0x18);      // 0xbb9d030
    if (r14 == r12) goto L_0xBB9D020;               // 0xbb9d034..0xbb9d037
    r13 = rbx + 0x28;                               // 0xbb9d039
    goto L_0xBB9D04C;                               // 0xbb9d03d
L_0xBB9D040:
    r14 += 0xC8;                                    // 0xbb9d040
    if (r14 == r12) goto L_0xBB9D020;               // 0xbb9d047..0xbb9d04a
L_0xBB9D04C:
    if ((*reinterpret_cast<u8*>(r14) & 2) == 0) goto L_0xBB9D040; // 0xbb9d04c..0xbb9d050
    rax = *reinterpret_cast<u64*>(r14 + 8);         // 0xbb9d052
    if ((rax & 0x800) == 0) goto L_0xBB9D040;       // 0xbb9d056..0xbb9d05b
    rcx = Q(frame, 0xA60);                          // 0xbb9d05d
    if (rcx == 0) goto L_0xBB9D0B6;                 // 0xbb9d064..0xbb9d067
    Q(frame, 0x200) = r14;                          // 0xbb9d069
    Q(frame, 0x208) = r13;                          // 0xbb9d070
    if (!vslot2_pred(reinterpret_cast<void*>(rcx), frame + 0x200))
        goto L_0xBB9D040;                           // 0xbb9d077..0xbb9d08e
    rcx = Q(frame, 0xA60);                          // 0xbb9d090
    if (rcx == 0) goto L_0xBB9D0B6;                 // 0xbb9d097..0xbb9d09a
    vslot4_release(reinterpret_cast<void*>(rcx),
                   rcx != static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xA28)); // 0xbb9d09c..0xbb9d0b0
L_0xBB9D020:
    rbx = *reinterpret_cast<u64*>(rbx);             // 0xbb9d020
    if (rbx != rdi) goto L_0xBB9D02C;               // 0xbb9d023..0xbb9d026
    sync();
    goto L_0xBB9E372;                               // 0xbb9d026  je 0xBB9E372

    // 0xbb9d0b6..0xbb9d131: second structure build via 0x56c5950, then copy
    // the 0x12ADF0E0 string into [rbp+0xA70].
L_0xBB9D0B6:
    r8 = Q(frame, 0x150);                           // 0xbb9d0b6
    Q(frame, 0x500) = rsi;                          // 0xbb9d0bd
    rax = *reinterpret_cast<u64*>(r8 + 0xA78);      // 0xbb9d0c4
    r8 += 0x9D0;                                    // 0xbb9d0cb
    rdx = *reinterpret_cast<u64*>(rax);             // 0xbb9d0d2
    rdx += 0x40;                                    // 0xbb9d0d5
    rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x7E0); // 0xbb9d0d9
    state->stack_20 = rax;                          // 0xbb9d0e0  mov [rsp+0x20],rax
    rcx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x200); // 0xbb9d0e5
    r9 = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x500);  // 0xbb9d0ec
    sub_56c5950(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rax));      // 0xbb9d0f3  call 0x56C5950
    r14 = Q(frame, 0x218);                          // 0xbb9d0f9
    r12 = Q(frame, 0x210);                          // 0xbb9d100
    rax = Q(frame, 0x208);                          // 0xbb9d107
    Q(frame, 0xBB0) = rax;                          // 0xbb9d10e
    std::memcpy(xmm7, frame + 0x200, 16);           // 0xbb9d115  movapd xmm7,[rbp+0x200]
    sub_76a8a0(frame + 0xA70,
               reinterpret_cast<const void*>(native::imageBase() + 0x12ADF0E0)); // 0xbb9d12b  call 0x76A8A0

    // 0xbb9d131..0xbb9d18c: element stride arithmetic and first loop test.
    rax = r14 - r12;                                // 0xbb9d131..0xbb9d134
    Q(frame, 0xBB8) = rax;                          // 0xbb9d137
    rcx = static_cast<u64>(static_cast<i64>(rax) >> 3); // 0xbb9d13e..0xbb9d141
    rcx *= 0xAAAAAAAAAAAAAAABULL;                   // 0xbb9d145..0xbb9d14f
    Q(frame, 0xBA8) = rcx;                          // 0xbb9d153
    r13 = r12;                                      // 0xbb9d15a
    rsi = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x9F8); // 0xbb9d15d
    Q(frame, 0xB78) = r15;                          // 0xbb9d164
    goto L_0xBB9D18C;                               // 0xbb9d16b

    // 0xbb9d170..0xbb9d1bd: back-edge of the element loop (target of later
    // chunks) and the loop-count clamp to 0x200.
L_0xBB9D170:
    rax = Q(frame, 0xBC0);                          // 0xbb9d170
    rax = rax + rax * 2;                            // 0xbb9d177
    r13 = r13 + rax * 8;                            // 0xbb9d17b
    rcx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x7E0); // 0xbb9d180
    sub_655cea0(reinterpret_cast<void*>(rcx));      // 0xbb9d187  call 0x655CEA0
L_0xBB9D18C:
    if (r13 == r14) { sync(); goto L_0xBB9E310; }   // 0xbb9d18c..0xbb9d18f
    rcx = r14 - r13;                                // 0xbb9d195..0xbb9d198
    rcx = static_cast<u64>(static_cast<i64>(rcx) >> 3); // 0xbb9d19b
    rcx *= 0xAAAAAAAAAAAAAAABULL;                   // 0xbb9d19f..0xbb9d1a9
    if (rcx >= 0x200) rcx = 0x200;                  // 0xbb9d1ad..0xbb9d1b9
    Q(frame, 0xBC0) = rcx;                          // 0xbb9d1bd

    // 0xbb9d1c4..0xbb9d297: refill the 0x7E0 shared pair and the 0x818 block
    // from element [r15], then grow the 0x200 vector via 0xa78940.
    Q(frame, 0x7E0) = *reinterpret_cast<u64*>(r15 + 0x258); // 0xbb9d1c4..0xbb9d1cb
    std::memcpy(P(rsi, -0x210), xmm6, 16);          // 0xbb9d1d2  movupd [rsi-0x210],xmm6
    rax = *reinterpret_cast<u64*>(r15 + 0x268);     // 0xbb9d1da
    if (rax != 0) {                                 // 0xbb9d1e1..0xbb9d1e4
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0xbb9d1e6
        rax = *reinterpret_cast<u64*>(r15 + 0x268); // 0xbb9d1ea
    } else {
        rax = 0;                                    // 0xbb9d200
    }
    rcx = *reinterpret_cast<u64*>(r15 + 0x260);     // 0xbb9d202
    Q(frame, 0x7E8) = rcx;                          // 0xbb9d209
    Q(frame, 0x7F0) = rax;                          // 0xbb9d210
    std::memcpy(P(rsi, -0x200), xmm6, 16);          // 0xbb9d217  movupd [rsi-0x200],xmm6
    Q(frame, 0x808) = 0;                            // 0xbb9d21f
    frame[0x810] = 1;                               // 0xbb9d22a
    frame[0x840] = 0;                               // 0xbb9d231
    std::memcpy(frame + 0x818, xmm7, 16);           // 0xbb9d238
    std::memcpy(P(rsi, -0x1D0), xmm6, 16);          // 0xbb9d240  movupd [rsi-0x1D0],xmm6
    Q(frame, 0x838) = 0;                            // 0xbb9d248
    if (r14 == r12) goto L_0xBB9D31C;               // 0xbb9d253..0xbb9d256
    if (Q(frame, 0xBA8) >= 0xAAAAAAAAAAAAAAABULL) { // 0xbb9d25c..0xbb9d26d
        sync(); goto L_0xBBAF6E1;
    }
    rax = Q(frame, 0xBB0);                          // 0xbb9d273
    rcx = *reinterpret_cast<u64*>(rax);             // 0xbb9d27a
    r9 = 1;                                         // 0xbb9d27d
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x200); // 0xbb9d283
    r8 = Q(frame, 0xBB8);                           // 0xbb9d28a
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               r8, r9);                             // 0xbb9d291  call 0xA78940

    // 0xbb9d297..0xbb9d31c: release the 0x200 control block, memcpy the new
    // elements and refill the 0x828/0x838 window.
    rbx = Q(frame, 0x210);                          // 0xbb9d297
    rax = Q(frame, 0x200);                          // 0xbb9d29e
    rdi = Q(frame, 0x208);                          // 0xbb9d2a5
    rsi = *reinterpret_cast<u64*>(rax);             // 0xbb9d2ac
    if (rdi != 0) {                                 // 0xbb9d2af..0xbb9d2b2
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) == 0) { // 0xbb9d2b4..0xbb9d2b8
            vslot0(reinterpret_cast<void*>(rdi));   // 0xbb9d2ba..0xbb9d2c3
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) == 0) { // 0xbb9d2c9..0xbb9d2cd
                vslot1_void(reinterpret_cast<void*>(rdi)); // 0xbb9d2cf..0xbb9d2d9
            }
        }
    }
    rsi += rbx;                                     // 0xbb9d2e0
    Q(frame, 0x828) = rsi;                          // 0xbb9d2e3
    Q(frame, 0x830) = rsi;                          // 0xbb9d2ea
    r8 = Q(frame, 0xBB8);                           // 0xbb9d2f1
    rdi = rsi + r8;                                 // 0xbb9d2f8
    Q(frame, 0x838) = rdi;                          // 0xbb9d2fc
    sub_eec6de0(reinterpret_cast<void*>(rsi),
                reinterpret_cast<const void*>(r12), r8); // 0xbb9d303..0xbb9d309
    Q(frame, 0x830) = rdi;                          // 0xbb9d30e
    rsi = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x9F8); // 0xbb9d315

L_0xBB9D31C:
    // 0xbb9d31c..0xbb9d4e7: growth bookkeeping and the [r15+0x118..] snapshot.
    rax = r13 - r12;                                // 0xbb9d31c..0xbb9d31f
    rax = static_cast<u64>(static_cast<i64>(rax) >> 3); // 0xbb9d322
    rax *= 0xAAAAAAAAAAAAAAABULL;                   // 0xbb9d326..0xbb9d330
    frame[0x840] = 1;                               // 0xbb9d334
    Q(frame, 0x848) = rax;                          // 0xbb9d33b
    std::memcpy(frame + 0x858, reinterpret_cast<const void*>(r15 + 0x118), 16); // 0xbb9d342..0xbb9d34a
    std::memcpy(frame + 0x868, reinterpret_cast<const void*>(r15 + 0x128), 16); // 0xbb9d351..0xbb9d359
    std::memcpy(frame + 0x878, reinterpret_cast<const void*>(r15 + 0x138), 16); // 0xbb9d360..0xbb9d368
    std::memcpy(frame + 0x888, reinterpret_cast<const void*>(r15 + 0x148), 16); // 0xbb9d36f..0xbb9d377
    std::memcpy(frame + 0x898, reinterpret_cast<const void*>(r15 + 0x158), 16); // 0xbb9d37e..0xbb9d386
    std::memcpy(frame + 0x8A8, reinterpret_cast<const void*>(r15 + 0x168), 16); // 0xbb9d38d..0xbb9d395
    std::memcpy(frame + 0x8B8, reinterpret_cast<const void*>(r15 + 0x178), 16); // 0xbb9d39c..0xbb9d3a4
    std::memcpy(frame + 0x8C8, reinterpret_cast<const void*>(r15 + 0x188), 16); // 0xbb9d3ab..0xbb9d3b3
    D(frame, 0x8E8) = *reinterpret_cast<u32*>(r15 + 0x1A8); // 0xbb9d3ba..0xbb9d3c4
    std::memcpy(frame + 0x8D8, reinterpret_cast<const void*>(r15 + 0x198), 16); // 0xbb9d3ca..0xbb9d3cd
    std::memcpy(frame + 0x8EC, reinterpret_cast<const void*>(r15 + 0x1AC), 16); // 0xbb9d3d4..0xbb9d3dc
    std::memcpy(frame + 0x8FC, reinterpret_cast<const void*>(r15 + 0x1BC), 16); // 0xbb9d3e3..0xbb9d3eb
    std::memcpy(frame + 0x90C, reinterpret_cast<const void*>(r15 + 0x1CC), 16); // 0xbb9d3f2..0xbb9d3fa
    std::memcpy(frame + 0x91C, reinterpret_cast<const void*>(r15 + 0x1DC), 16); // 0xbb9d401..0xbb9d409
    std::memcpy(frame + 0x92C, reinterpret_cast<const void*>(r15 + 0x1EC), 16); // 0xbb9d410..0xbb9d418
    std::memcpy(frame + 0x93C, reinterpret_cast<const void*>(r15 + 0x1FC), 16); // 0xbb9d41f..0xbb9d427
    std::memcpy(frame + 0x94C, reinterpret_cast<const void*>(r15 + 0x20C), 16); // 0xbb9d42e..0xbb9d436
    std::memcpy(frame + 0x95C, reinterpret_cast<const void*>(r15 + 0x21C), 16); // 0xbb9d43d..0xbb9d445
    std::memcpy(frame + 0x96C, reinterpret_cast<const void*>(r15 + 0x22C), 16); // 0xbb9d44c..0xbb9d457
    frame[0x9F4] = 0;                               // 0xbb9d45f
    if (frame[0x1E8] != 1) goto L_0xBB9D4E7;        // 0xbb9d466..0xbb9d46d
    std::memcpy(frame + 0x98C, frame + 0x180, 16);  // 0xbb9d46f..0xbb9d47d
    std::memcpy(frame + 0x97C, frame + 0x170, 16);  // 0xbb9d479..0xbb9d481
    frame[0x9B0] = 0;                               // 0xbb9d485
    if (frame[0x1A4] != 1) goto L_0xBB9D4B7;        // 0xbb9d48c..0xbb9d493
    frame[0x99C] = frame[0x190];                    // 0xbb9d495..0xbb9d49c
    std::memcpy(frame + 0x9A0, frame + 0x194, 16);  // 0xbb9d4a2..0xbb9d4a9
    frame[0x9B0] = 1;                               // 0xbb9d4b0
L_0xBB9D4B7:
    std::memcpy(frame + 0x9E2, frame + 0x1D6, 16);  // 0xbb9d4b7..0xbb9d4cf
    std::memcpy(frame + 0x9D4, frame + 0x1C8, 16);  // 0xbb9d4c7..0xbb9d4d3
    std::memcpy(frame + 0x9C4, frame + 0x1B8, 16);  // 0xbb9d4be..0xbb9d4d7
    std::memcpy(frame + 0x9B4, frame + 0x1A8, 16);  // 0xbb9d4b7..0xbb9d4db
    frame[0x9F4] = 1;                               // 0xbb9d4e0

L_0xBB9D4E7:
    // 0xbb9d4e7..0xbb9d701: repeat the A/B/C/D/E/F sequence after the vector
    // growth (string A00 from A78, string AA0 from B80, free old B40).
    Q(frame, 0x850) = Q(frame, 0x848) + Q(frame, 0xBC0); // 0xbb9d4e7..0xbb9d4f5
    std::memcpy(P(rsi, 0x10), xmm6, 16);            // 0xbb9d4fc  movupd [rsi+0x10],xmm6
    std::memcpy(P(rsi, 0x00), xmm6, 16);            // 0xbb9d501  movupd [rsi],xmm6
    Q(frame, 0xA18) = 0xF;                          // 0xbb9d505
    Q(frame, 0xA20) = 0;                            // 0xbb9d510
    rsi = Q(frame, 0xA88);                          // 0xbb9d51b
    r9 = (Q(frame, 0xA90) < 0x10)
             ? static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xA78)
             : Q(frame, 0xA78);                     // 0xbb9d522..0xbb9d53a
    if (rsi > 0xF) {
        sub_9d6d0(frame + 0xA00, rsi, 0,
                  reinterpret_cast<const void*>(r9)); // 0xbb9d54a  call 0x9D6D0
    } else {
        Q(frame, 0xA10) = rsi;                      // 0xbb9d560
        sub_eec6de0(frame + 0xA00, reinterpret_cast<const void*>(r9),
                    rsi);                           // 0xbb9d574  call 0xEEC6DE0
        frame[0xA00 + rsi] = 0;                     // 0xbb9d579
    }
    Q(frame, 0x9F8) = Q(frame, 0xA70);              // 0xbb9d581..0xbb9d588
    rsi = Q(frame, 0xB90);                          // 0xbb9d58f
    rbx = (Q(frame, 0xB98) < 0x10)
              ? static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xB80)
              : Q(frame, 0xB80);                    // 0xbb9d596..0xbb9d5ae
    std::memcpy(frame + 0xB40, xmm6, 16);           // 0xbb9d5ae  movapd [rbp+0xB40],xmm6
    Q(frame, 0xB50) = 0;                            // 0xbb9d5b6
    Q(frame, 0xB58) = 0xF;                          // 0xbb9d5c1
    if (rsi == 0) { sync(); goto L_0xBBAF53C; }     // 0xbb9d5cc..0xbb9d5cf
    std::memcpy(frame + 0xAA0, xmm6, 16);           // 0xbb9d5d5  movapd [rbp+0xAA0],xmm6
    if (static_cast<i64>(rsi) < 0) { sync(); goto L_0xBBAF69F; } // 0xbb9d5dd
    r15 = r13; r13 = r12; r12 = r14; r14 = 0xF;     // 0xbb9d5e3..0xbb9d5ec
    rdi = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xAA0); // 0xbb9d5f2
    if (rsi < 0x10) goto L_0xBB9D67E;               // 0xbb9d5f9..0xbb9d5fd
    rdx = rsi | 0xF;                                // 0xbb9d5ff..0xbb9d602
    r14 = 0x16;                                     // 0xbb9d60a
    if (rdx >= 0x17) r14 = rdx;                     // 0xbb9d606..0xbb9d610
    allocator = gameData<void*>(0x1233E1A8);        // 0xbb9d614
    alloc_vt = *reinterpret_cast<void**>(allocator); // 0xbb9d61b
    alloc_fn = *reinterpret_cast<void**>(static_cast<u8*>(alloc_vt) + 8); // 0xbb9d61e
    if (rdx < 0xFFF) goto L_0xBB9D660;              // 0xbb9d622..0xbb9d629
    rdx = r14 + 0x28;                               // 0xbb9d62b
    rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<AllocFn>(alloc_fn)(allocator, rdx))); // 0xbb9d62f
    rdi = rax;                                      // 0xbb9d636
    if (rax == 0) goto L_0xBB9E2F0;                 // 0xbb9d639..0xbb9d63c
L_0xBB9D642:
    rax = rdi;                                      // 0xbb9d642
    rdi = (rdi + 0x27) & ~static_cast<u64>(0x1F);   // 0xbb9d645..0xbb9d649
    *reinterpret_cast<u64*>(rdi - 8) = rax;         // 0xbb9d64d
    goto L_0xBB9D677;                               // 0xbb9d651
L_0xBB9D660:
    rdx = r14 + 1;                                  // 0xbb9d660
    rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<AllocFn>(alloc_fn)(allocator, rdx))); // 0xbb9d664
    rdi = rax;                                      // 0xbb9d66b
    if (rax == 0) goto L_0xBB9E2FF;                 // 0xbb9d66e..0xbb9d671
L_0xBB9D677:
    Q(frame, 0xAA0) = rdi;                          // 0xbb9d677
L_0xBB9D67E:
    Q(frame, 0xAB0) = rsi;                          // 0xbb9d67e
    Q(frame, 0xAB8) = r14;                          // 0xbb9d685
    sub_eec6ec0(reinterpret_cast<void*>(rdi), reinterpret_cast<const void*>(rbx),
                rsi);                               // 0xbb9d695  call 0xEEC6EC0
    *reinterpret_cast<u8*>(rdi + rsi) = 0;          // 0xbb9d69a
    rax = Q(frame, 0xB58);                          // 0xbb9d69e
    rsi = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x9F8); // 0xbb9d6a9
    rdi = Q(frame, 0xB30);                          // 0xbb9d6b0
    r14 = r12; r12 = r13; r13 = r15; r15 = Q(frame, 0xB78); // 0xbb9d6b7..0xbb9d6c0
    if (rax < 0x10) goto L_0xBB9D701;               // 0xbb9d6c7
    if (dealloc_str(0xB58, 0xB40)) { sync(); goto L_0xBBAF65B; } // 0xbb9d6c9..0xbb9d6fc
L_0xBB9D701:
    // 0xbb9d701..0xbb9d748: move AA0 into 0x7B0 and 0x500 again.
    std::memcpy(frame + 0x7C0, frame + 0xAB0, 16);  // 0xbb9d701..0xbb9d70f
    std::memcpy(frame + 0x7B0, frame + 0xAA0, 16);  // 0xbb9d716
    std::memcpy(frame + 0x500, frame + 0xAA0, 16);  // 0xbb9d71d
    std::memcpy(frame + 0x510, frame + 0xAB0, 16);  // 0xbb9d724
    Q(frame, 0x7C0) = 0;                            // 0xbb9d72b
    Q(frame, 0x7C8) = 0xF;                          // 0xbb9d736
    frame[0x7B0] = 0;                               // 0xbb9d741

    // 0xbb9d748..0xbb9d7e4: seed 0x520 from 0x7E0 and the optional 0x818
    // block, then reach the next chunk.
    std::memcpy(frame + 0x520, frame + 0x7E0, 16);  // 0xbb9d748..0xbb9d74f
    Q(frame, 0x530) = Q(frame, 0x7F0);              // 0xbb9d756..0xbb9d75d
    std::memcpy(P(rsi, -0x210), xmm6, 16);          // 0xbb9d764  movupd [rsi-0x210],xmm6
    std::memcpy(frame + 0x538, xmm6, 16);           // 0xbb9d76c..0xbb9d773
    Q(frame, 0x548) = 0;                            // 0xbb9d778
    rax = frame[0x810];                             // 0xbb9d780
    rcx = frame[0x840];                             // 0xbb9d787
    frame[0x550] = static_cast<u8>(rax);            // 0xbb9d78e
    frame[0x580] = 0;                               // 0xbb9d794
    if (static_cast<u8>(rcx) != 1) goto L_0xBB9D7E4; // 0xbb9d79b..0xbb9d79e
    rax = Q(frame, 0x838);                          // 0xbb9d7a0
    Q(frame, 0x838) = 0;                            // 0xbb9d7a7
    std::memcpy(frame + 0x558, frame + 0x818, 16);  // 0xbb9d7b2..0xbb9d7c0
    std::memcpy(frame + 0x568, frame + 0x828, 16);  // 0xbb9d7b9..0xbb9d7cf
    std::memcpy(frame + 0x828, xmm6, 16);           // 0xbb9d7c7
    Q(frame, 0x578) = rax;                          // 0xbb9d7d6
    frame[0x580] = 1;                               // 0xbb9d7dd  mov byte ptr [rbp+0x580],1

L_0xBB9D7E4:
    sync();
    return;

    // Out-of-chunk transfers. The assembled sub_bb96320 continues at these
    // addresses; this chunk only records the live state before leaving.
L_0xBBAF53C: ;
L_0xBBAF693: ;
L_0xBBAF69F: ;
L_0xBBAF65B: ;
L_0xBB9BD80: ;
L_0xBB9E310: ;
L_0xBBAF6E1: ;
L_0xBB9E372: ;
L_0xBB98E5A: ;
L_0xBB9BBE4: ;
L_0xBB9BBD0: ;
L_0xBB98F01: ;
L_0xBB9E2F0: ;
L_0xBB9E2FF: ;
}
} } // namespace native::helpers
