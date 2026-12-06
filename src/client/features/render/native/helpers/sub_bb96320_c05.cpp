// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbb9d7e4..0xbb9ef92
// Chunk 6/19: vector bookkeeping and the 0x520/0x220 structure copies, the
// element predicate loop with vtable dispatches, the 0x7E0/0x818 shared pair
// and the outer scene-element loop. Range [0xbb9d7e4, 0xbb9ef92).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb96320_c05.h"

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

// Registry entry for the assembled function 0xbb96320 (chunk 6/19).
LIFT_FN(sub_bb96320_c05, "sub_bb96320 (chunk 6/19)", 0xbb96320,
        sub_bb96320_c05_step, nullptr);

// Verbatim call instructions of [0xbb9d7e4, 0xbb9ef92), copied from rdis
// `dis`. Plain lines, two spaces after the address: parseable by
// tools/sigs/verify_oc.py.
#if 0
0xbb9d7e4  movups xmm0,[rsi-0x1B0]
0xbb9da07  call 0x76A8A0
0xbb9de0e  call qword ptr [0xF99FFA0]
0xbb9de3b  call qword ptr [0xF99FFA0]
0xbb9ded5  call 0x568B0D0
0xbb9df1b  call 0xE935700
0xbb9df5d  call qword ptr [0xF99FFA0]
0xbb9dfae  call 0xE935700
0xbb9dffd  call 0x655CEA0
0xbb9e042  call 0xE935700
0xbb9e0a4  call 0xE935700
0xbb9e0e9  call 0xE935700
0xbb9e10e  call qword ptr [0xF99FFA0]
0xbb9e15f  call 0xE935700
0xbb9e1af  call 0x655CEA0
0xbb9e1f4  call 0xE935700
0xbb9e256  call 0xE935700
0xbb9e29b  call 0xE935700
0xbb9e2f4  call 0x9BC830
0xbb9e303  call 0x9BC830
0xbb9e354  call 0xE935700
0xbb9e396  call qword ptr [0xF99FFA0]
0xbb9e475  call qword ptr [0xF99FFA0]
0xbb9e4a0  call qword ptr [0xF99FFA0]
0xbb9e4ea  call 0x5696540
0xbb9e522  call 0x76A8A0
0xbb9e586  call 0x655CEA0
0xbb9e691  call 0xA78940
0xbb9e6c3  call qword ptr [0xF99FFA0]
0xbb9e6d9  call qword ptr [0xF99FFA0]
0xbb9e709  call 0xEEC6DE0
0xbb9e93a  call 0x9D6D0
0xbb9e964  call 0xEEC6DE0
0xbb9ea19  call qword ptr [0xF99FFA0]
0xbb9ea47  call qword ptr [0xF99FFA0]
0xbb9ea78  call 0xEEC6EC0
0xbb9ead7  call 0xE935700
0xbb9ede2  call 0x76A8A0
0xbb9ef8b  mov byte ptr [rbp+0x280],1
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

void sub_bb96320_c05_step(Sub_bb96320_c05_State* state) {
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
    std::memcpy(xmm7, state->xmm7, 16);

    auto sync = [&]() {
        state->rbx = rbx;
        state->rsi = rsi;
        state->rdi = rdi;
        state->r12 = r12;
        state->r13 = r13;
        state->r14 = r14;
        state->r15 = r15;
        std::memcpy(state->xmm7, xmm7, 16);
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

    // 0xbb9d7e4..0xbb9d8f7: copy 0x520's sub-record from [rbp+0x858] and
    // [rsi-0x1B0]..[rsi-0x8C] into the 0x520/0x220 shadow structures.
    // 0xbb9d7e4  movups xmm0,[rsi-0x1B0]
    std::memcpy(frame + 0x598, frame + 0x858, 16);
    std::memcpy(frame + 0x5A8, frame + 0x868, 16);
    std::memcpy(frame + 0x5B8, frame + 0x878, 16);
    std::memcpy(frame + 0x5C8, frame + 0x888, 16);
    // 0xbb9d82e  movups xmm0,[rbp+0x898]
    std::memcpy(frame + 0x5D8, frame + 0x898, 16);
    // 0xbb9d83c  movups xmm0,[rbp+0x8A8]
    std::memcpy(frame + 0x5E8, frame + 0x8A8, 16);
    // 0xbb9d84a  movups xmm0,[rbp+0x8B8]
    std::memcpy(frame + 0x5F8, frame + 0x8B8, 16);
    // 0xbb9d858  movups xmm0,[rbp+0x8C8]
    std::memcpy(frame + 0x608, frame + 0x8C8, 16);
    // 0xbb9d866  mov eax,[rsi-0x110]
    D(frame, 0x628) = *reinterpret_cast<u32*>(P(rsi, -0x110));
    // 0xbb9d872  movups xmm0,[rsi-0x120]
    std::memcpy(frame + 0x598, P(rsi, -0x120), 16);
    // 0xbb9d880  movups xmm0,[rbp+0x8EC]
    std::memcpy(frame + 0x62C, frame + 0x8EC, 16);
    std::memcpy(frame + 0x63C, frame + 0x8FC, 16);
    // 0xbb9d89c  movups xmm0,[rbp+0x90C]
    std::memcpy(frame + 0x64C, frame + 0x90C, 16);
    // 0xbb9d8aa  movups xmm0,[rbp+0x91C]
    std::memcpy(frame + 0x65C, frame + 0x91C, 16);
    // 0xbb9d8b8  movups xmm0,[rbp+0x92C]
    std::memcpy(frame + 0x66C, frame + 0x92C, 16);
    // 0xbb9d8c6  movups xmm0,[rbp+0x93C]
    std::memcpy(frame + 0x67C, frame + 0x93C, 16);
    // 0xbb9d8d4  movups xmm0,[rbp+0x94C]
    std::memcpy(frame + 0x68C, frame + 0x94C, 16);
    // 0xbb9d8e2  movups xmm0,[rbp+0x95C]
    std::memcpy(frame + 0x69C, frame + 0x95C, 16);
    // 0xbb9d8f0  movups xmm0,[rsi-0x8C]
    std::memcpy(frame + 0x6AC, P(rsi, -0x8C), 16);

    // 0xbb9d8f7..0xbb9d989: conditional copy of the [rbp+0x9F4]/[rbp+0x9B0]
    // sub-records into the 0x520 structure at offsets 0x1AC/0x19C and
    // 0x1D4/0x1E4/0x1F4/0x202.
    frame[0x734] = 0; // 0xbb9d8fe  mov byte ptr [rbp+0x734],0
    if (frame[0x9F4] != 1) goto L_0xBB9D989; // 0xbb9d905..0xbb9d90c
    // 0xbb9d90e  movups xmm0,[rsi-0x7C]
    std::memcpy(frame + 0x6AC, P(rsi, -0x7C), 16);
    // 0xbb9d912  movups xmm1,[rsi-0x6C]
    std::memcpy(frame + 0x6BC, P(rsi, -0x6C), 16);
    frame[0x6F0] = 0; // 0xbb9d924  mov byte ptr [rbp+0x6F0],0
    if (frame[0x9B0] != 1) goto L_0xBB9D956; // 0xbb9d92b..0xbb9d932
    frame[0x6DC] = frame[0x99C]; // 0xbb9d934..0xbb9d93b
    std::memcpy(frame + 0x6E0, frame + 0x9A0, 16); // 0xbb9d941..0xbb9d948
    frame[0x6F0] = 1; // 0xbb9d94f  mov byte ptr [rbp+0x6F0],1
L_0xBB9D956:
    // 0xbb9d956  movups xmm0,[rsi-0x44]
    std::memcpy(frame + 0x722, P(rsi, -0x44), 16);
    // 0xbb9d95a  movups xmm1,[rsi-0x34]
    std::memcpy(frame + 0x714, P(rsi, -0x34), 16);
    // 0xbb9d95e  movups xmm2,[rsi-0x24]
    std::memcpy(frame + 0x704, P(rsi, -0x24), 16);
    // 0xbb9d962  movups xmm3,[rsi-0x16]
    std::memcpy(frame + 0x6F4, P(rsi, -0x16), 16);
    frame[0x734] = 1; // 0xbb9d982  mov byte ptr [rbp+0x734],1
L_0xBB9D989:
    // 0xbb9d989..0xbb9d9eb: initialize string [rbp+0xA00] (zero-length with
    // capacity 0xF) and copy the [rbp+0x9F8] pointer to [rbp+0x738], then
    // install static vtable 0xF440020 at [rbp+0x768] and its address at
    // [rbp+0x7A0].
    Q(frame, 0x760) = 0; // 0xbb9d989  mov qword ptr [rbp+0x760],0
    Q(frame, 0xA10) = 0; // 0xbb9d994..0xbb9d9b2
    Q(frame, 0xA18) = 0xF; // 0xbb9d9bd
    frame[0xA00] = 0; // 0xbb9d9c8
    Q(frame, 0x738) = Q(frame, 0x9F8); // 0xbb9d9cf..0xbb9d9dd
    Q(frame, 0x768) = static_cast<u64>(native::imageBase() + 0xF440020); // 0xbb9d9e4
    Q(frame, 0x7A0) = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x768); // 0xbb9d9f2..0xbb9d9f9

    // 0xbb9d9f9..0xbb9da0c: call 0x76a8a0 (stl string copy) to copy
    // [rbp+0xB80] into [rbp+0xB00].
    // 0xbb9da07  call 0x76A8A0
    sub_76a8a0(frame + 0xB00, frame + 0xB80);

    // 0xbb9da0d..0xbb9dadf: set up the [rbp+0xB00]..[rbp+0xB60] block and
    // copy [rbp+0xC68]/[rbp+0xC60] into [rbp+0xAD0]..[rbp+0xAF0] and
    // [rbp+0xAE0]..[rbp+0xAF0], then move [rbp+0x500]/[rbp+0x510] into
    // [rbp+0x200]/[rbp+0x210] and [rbp+0x520] into [rbp+0x220], zeroing
    // [rbp+0x510] and seeding the 0x220/0x238/0x248 block with xmm6.
    rax = Q(frame, 0xB00); // 0xbb9da0d
    rcx = Q(frame, 0xB08); // 0xbb9da14
    rdx = Q(frame, 0xB20); // 0xbb9da1b
    Q(frame, 0xB20) = 0xF; // 0xbb9da22
    frame[0xB08] = 0; // 0xbb9da2d
    Q(frame, 0xB68) = 0; // 0xbb9da34
    Q(frame, 0xB48) = rcx; // 0xbb9da3f
    Q(frame, 0xB40) = rax; // 0xbb9da46
    Q(frame, 0xB58) = 0; // 0xbb9da4d
    Q(frame, 0xB60) = 0xF; // 0xbb9da58
    frame[0xB48] = 0; // 0xbb9da63
    r8 = Q(frame, 0xC68); // 0xbb9da6a
    std::memcpy(frame + 0xAD0, reinterpret_cast<const void*>(r8), 16); // 0xbb9da71..0xbb9da7c
    r9 = Q(frame, 0xC60); // 0xbb9da80
    r8 = *reinterpret_cast<u64*>(r9 + 0x10); // 0xbb9da87
    Q(frame, 0xAF0) = r8; // 0xbb9da8b
    std::memcpy(frame + 0xAE0, reinterpret_cast<const void*>(r9), 16); // 0xbb9da8f..0xbb9da93
    Q(frame, 0xAC8) = 0; // 0xbb9da98
    Q(frame, 0xAA8) = rcx; // 0xbb9daaa
    std::memcpy(frame + 0xAB0, frame + 0xB10, 16); // 0xbb9dab1..0xbb9dab8
    rcx = Q(frame, 0xB10); // 0xbb9dab8
    Q(frame, 0xB18) = 0; // 0xbb9dac3
    Q(frame, 0xB50) = rcx; // 0xbb9daca
    Q(frame, 0xAC0) = rdx; // 0xbb9dad1
    Q(frame, 0xAA0) = rax; // 0xbb9dad8
    std::memcpy(frame + 0x200, frame + 0x500, 16); // 0xbb9dafb..0xbb9db06
    std::memcpy(frame + 0x210, frame + 0x510, 16); // 0xbb9db11..0xbb9db18
    Q(frame, 0x510) = 0; // 0xbb9db18
    Q(frame, 0x518) = 0xF; // 0xbb9db23
    frame[0x500] = 0; // 0xbb9db2e
    std::memcpy(frame + 0x220, frame + 0x520, 16); // 0xbb9db34..0xbb9db3b
    rax = Q(frame, 0x530); // 0xbb9db3b
    Q(frame, 0x230) = rax; // 0xbb9db46
    std::memcpy(frame + 0x528, xmm6, 16); // 0xbb9db3b  lea rax,[rbp+0x528] / 0xbb9db3f  movupd [rax],xmm6
    std::memcpy(frame + 0x238, xmm6, 16); // 0xbb9db4b  lea rax,[rbp+0x220] / 0xbb9db53  movupd [rax+0x18],xmm6
    Q(frame, 0x248) = 0; // 0xbb9db5b  mov qword ptr [rax+0x28],0
    frame[0x250] = frame[0x550]; // 0xbb9db61  movzx eax,byte ptr [rbp+0x550] / 0xbb9db67  mov [rbp+0x250],al
    frame[0x280] = 0; // 0xbb9db6e  mov byte ptr [rbp+0x280],0
    if (frame[0x580] != 1) goto L_0xBB9DBB7; // 0xbb9db71
    rax = Q(frame, 0x578); // 0xbb9db73
    Q(frame, 0x578) = 0; // 0xbb9db7a
    std::memcpy(frame + 0x258, frame + 0x558, 16); // 0xbb9db85..0xbb9db8c
    std::memcpy(frame + 0x568, xmm6, 16); // 0xbb9db93  movupd [rbp+0x568],xmm6
    std::memcpy(frame + 0x268, frame + 0x568, 16); // 0xbb9db9a..0xbb9dba2
    Q(frame, 0x278) = rax; // 0xbb9dba9
    frame[0x280] = 1; // 0xbb9dbb0
L_0xBB9DBB7:
    // 0xbb9dbb7..0xbb9dce6: copy the full 0x520 structure into the 0x220
    // shadow (offsets 0x68..0x18C) and the optional sub-record at
    // [rbp+0x734] into [rbp+0x434].
    rcx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x520); // 0xbb9dbb7
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x220); // 0xbb9dbc2
    std::memcpy(frame + 0x288, frame + 0x588, 16); // 0xbb9dbc9..0xbb9dbd4
    std::memcpy(frame + 0x298, frame + 0x598, 16); // 0xbb9dbdb..0xbb9dbe2
    std::memcpy(frame + 0x2A8, frame + 0x5A8, 16); // 0xbb9dbe9..0xbb9dbf0
    std::memcpy(frame + 0x2B8, frame + 0x5B8, 16); // 0xbb9dbf7..0xbb9dbfe
    std::memcpy(frame + 0x2C8, frame + 0x5C8, 16); // 0xbb9dc05..0xbb9dc0c
    std::memcpy(frame + 0x2D8, frame + 0x5D8, 16); // 0xbb9dc13..0xbb9dc1a
    std::memcpy(frame + 0x2E8, frame + 0x5E8, 16); // 0xbb9dc21..0xbb9dc28
    std::memcpy(frame + 0x2F8, frame + 0x5F8, 16); // 0xbb9dc2f..0xbb9dc36
    std::memcpy(frame + 0x308, frame + 0x608, 16); // 0xbb9dc3d..0xbb9dc43
    D(frame, 0x328) = D(frame, 0x628); // 0xbb9dc43..0xbb9dc49
    std::memcpy(frame + 0x318, frame + 0x618, 16); // 0xbb9dc4c..0xbb9dc53
    std::memcpy(frame + 0x32C, frame + 0x62C, 16); // 0xbb9dc5a..0xbb9dc61
    std::memcpy(frame + 0x33C, frame + 0x63C, 16); // 0xbb9dc68..0xbb9dc6f
    std::memcpy(frame + 0x34C, frame + 0x64C, 16); // 0xbb9dc76..0xbb9dc7d
    std::memcpy(frame + 0x35C, frame + 0x65C, 16); // 0xbb9dc84..0xbb9dc8b
    std::memcpy(frame + 0x36C, frame + 0x66C, 16); // 0xbb9dc92..0xbb9dc99
    std::memcpy(frame + 0x37C, frame + 0x67C, 16); // 0xbb9dca0..0xbb9dca7
    std::memcpy(frame + 0x38C, frame + 0x68C, 16); // 0xbb9dcae..0xbb9dcb5
    std::memcpy(frame + 0x39C, frame + 0x69C, 16); // 0xbb9dcbc..0xbb9dcc3
    std::memcpy(frame + 0x3AC, frame + 0x6AC, 16); // 0xbb9dcca..0xbb9dcd1
    frame[0x434] = 0; // 0xbb9dcd8
    if (frame[0x734] != 1) goto L_0xBB9DD80; // 0xbb9dce6
    std::memcpy(frame + 0x3BC, frame + 0x6BC, 16); // 0xbb9dcec..0xbb9dcf3
    std::memcpy(frame + 0x3CC, frame + 0x6CC, 16); // 0xbb9dcfa..0xbb9dd01
    frame[0x3F0] = 0; // 0xbb9dd08
    if (frame[0x6F0] != 1) goto L_0xBB9DD41; // 0xbb9dd0f..0xbb9dd16
    frame[0x3DC] = frame[0x6DC]; // 0xbb9dd18..0xbb9dd1f
    std::memcpy(frame + 0x3E0, frame + 0x6E0, 16); // 0xbb9dd25..0xbb9dd2c
    frame[0x3F0] = 1; // 0xbb9dd33..0xbb9dd3a
L_0xBB9DD41:
    std::memcpy(frame + 0x422, frame + 0x722, 16); // 0xbb9dd41..0xbb9dd48
    std::memcpy(frame + 0x414, frame + 0x714, 16); // 0xbb9dd4f..0xbb9dd56
    std::memcpy(frame + 0x404, frame + 0x704, 16); // 0xbb9dd5d..0xbb9dd64
    std::memcpy(frame + 0x3F4, frame + 0x6F4, 16); // 0xbb9dd6b..0xbb9dd72
    frame[0x434] = 1; // 0xbb9dd79
L_0xBB9DD80:
    // 0xbb9dd80..0xbb9ddd9: copy the 0x520's string (at 0x220) into the
    // [rbp+0x220]..[rbp+0x230] block, initialize [rbp+0x750]..[rbp+0x760]
    // and copy [rbp+0x738] to [rbp+0x438], [rbp+0x7A0] to [rbp+0x4A0].
    Q(frame, 0x460) = 0; // 0xbb9dd80
    std::memcpy(frame + 0x220, frame + 0x520, 16); // 0xbb9dd8b..0xbb9dd92
    std::memcpy(frame + 0x230, frame + 0x530, 16); // 0xbb9dd99..0xbb9dda0
    Q(frame, 0x750) = 0; // 0xbb9dda7
    Q(frame, 0x758) = 0xF; // 0xbb9ddb2
    frame[0x740] = 0; // 0xbb9ddbd
    rax = Q(frame, 0x738); // 0xbb9ddc4
    rcx = Q(frame, 0x7A0); // 0xbb9ddd2
    Q(frame, 0x438) = rax; // 0xbb9ddd9
    Q(frame, 0x4A0) = 0; // 0xbb9dde4

    // 0xbb9dde9..0xbb9de4c: release the [rbp+0x7A0] vtable object if it is
    // not the static one at [rbp+0x768] (two vslot calls: +8 then +0x20).
    if (rcx == 0) goto L_0xBB9DE4C; // 0xbb9dde5..0xbb9dde7
    if (rcx == static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x768))
        goto L_0xBB9DE00; // 0xbb9ddf0..0xbb9ddf3
    Q(frame, 0x4A0) = rcx; // 0xbb9ddf5
    goto L_0xBB9DE41; // 0xbb9ddfc
L_0xBB9DE00:
    // 0xbb9de00  mov rax,[rcx]
    // 0xbb9de03  mov rax,[rax+8]
    // 0xbb9de07  lea rdx,[rbp+0x468]
    // 0xbb9de0e  call qword ptr [0xF99FFA0]
    rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(
        vslot1_ptr(reinterpret_cast<void*>(rcx), frame + 0x468)));
    Q(frame, 0x4A0) = rax; // 0xbb9de14
    rcx = Q(frame, 0x7A0); // 0xbb9de1b
    if (rcx == 0) goto L_0xBB9DE4C; // 0xbb9de22..0xbb9de25
    if (rcx == static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x768))
        goto L_0xBB9DE34; // 0xbb9de2e..0xbb9de31
    // 0xbb9de34  mov rax,[rcx]
    // 0xbb9de37  mov rax,[rax+0x20]
    // 0xbb9de3b  call qword ptr [0xF99FFA0]
    vslot4_release(reinterpret_cast<void*>(rcx),
                   rcx != static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x768));
L_0xBB9DE34:
    Q(frame, 0x7A0) = 0; // 0xbb9de41
L_0xBB9DE41:
L_0xBB9DE4C:
    // 0xbb9de4c..0xbb9ded5: set up [rbp+0xAD0]..[rbp+0xAF0] into
    // [rbp+0x4B0]..[rbp+0x4F8] and call 0x568b0d0 with rcx=rdi,
    // rdx=[rbp+0x200], r8=0.
    Q(frame, 0x4D0) = 0; // 0xbb9de4c
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xAD0); // 0xbb9de57
    std::memcpy(frame + 0x4B0, frame + 0xAA8, 16); // 0xbb9de5e..0xbb9de62
    std::memcpy(frame + 0x4C0, frame + 0xAB8, 16); // 0xbb9de66..0xbb9de6d
    Q(frame, 0xAB8) = 0; // 0xbb9de74
    Q(frame, 0xAC0) = 0xF; // 0xbb9de7b
    frame[0xAA8] = 0; // 0xbb9de86
    Q(frame, 0x4A8) = Q(frame, 0xAA0); // 0xbb9de8a..0xbb9de98
    std::memcpy(frame + 0x4D8, frame + 0xAD0, 16); // 0xbb9de9f..0xbb9dea6
    Q(frame, 0x4F8) = Q(frame, 0xAF0); // 0xbb9de9f..0xbb9debb
    std::memcpy(frame + 0x4E8, frame + 0xAE0, 16); // 0xbb9dec0..0xbb9dec8
    rcx = rdi; // 0xbb9dec8
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x200); // 0xbb9decb
    r8 = 0; // 0xbb9ded2
    // 0xbb9ded5  call 0x568B0D0
    sub_568b0d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);

    // 0xbb9dedb..0xbb9df6e: deallocate string [rbp+0x4C0]..[rbp+0x4D0] and
    // release [rbp+0x4A0] if set, then deallocate [rbp+0x440]..[rbp+0x458]
    // and optionally zero [rbp+0x268] if [rbp+0x280]==1.
    if (dealloc_str(0x4C8, 0x4B0)) { sync(); goto L_0xBBAF65B; } // 0xbb9dee6..0xbb9df1b
    Q(frame, 0x4C0) = 0; // 0xbb9df20
    Q(frame, 0x4C8) = 0xF; // 0xbb9df2b
    frame[0x4B0] = 0; // 0xbb9df36
    rcx = Q(frame, 0x4A0); // 0xbb9df3d
    if (rcx != 0) { // 0xbb9df44..0xbb9df47
        vslot4_release(reinterpret_cast<void*>(rcx),
                       rcx != static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x468));
        Q(frame, 0x4A0) = 0; // 0xbb9df63
    }
    if (dealloc_str(0x458, 0x440)) { sync(); goto L_0xBBAF65B; } // 0xbb9df79..0xbb9dfae
    Q(frame, 0x450) = 0; // 0xbb9dfb3
    Q(frame, 0x458) = 0xF; // 0xbb9dfbe
    frame[0x440] = 0; // 0xbb9dfc9
    if (frame[0x280] == 1 && Q(frame, 0x268) != 0) { // 0xbb9dfd0..0xbb9dfe1
        std::memcpy(frame + 0x268, xmm6, 16); // 0xbb9dfe3..0xbb9dfea
        Q(frame, 0x278) = 0; // 0xbb9dfee
    }

    // 0xbb9dffd..0xbb9e11f: string destruction and deallocation sequence for
    // [rbp+0x220], [rbp+0xB48], [rbp+0xB08], [rbp+0x7A0], [rbp+0x740].
    // 0xbb9dffd  call 0x655CEA0
    sub_655cea0(frame + 0x220);
    if (dealloc_str(0x218, 0x200)) { sync(); goto L_0xBBAF65B; } // 0xbb9e002..0xbb9e042
    Q(frame, 0x210) = 0; // 0xbb9e047
    Q(frame, 0x218) = 0xF; // 0xbb9e052
    frame[0x200] = 0; // 0xbb9e05d
    if (dealloc_str(0xB60, 0xB48)) { sync(); goto L_0xBBAF65B; } // 0xbb9e064..0xbb9e0a4
    if (dealloc_str(0xB20, 0xB08)) { sync(); goto L_0xBBAF65B; } // 0xbb9e0a9..0xbb9e0e9
    rcx = Q(frame, 0x7A0); // 0xbb9e0ee
    if (rcx != 0) { // 0xbb9e0f5..0xbb9e0f8
        if (rcx == static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x768))
            goto L_0xBB9E107; // 0xbb9e101..0xbb9e104
        vslot4_release(reinterpret_cast<void*>(rcx),
                       rcx != static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x768));
L_0xBB9E107:
        Q(frame, 0x7A0) = 0; // 0xbb9e114
    }
    if (dealloc_str(0x758, 0x740)) { sync(); goto L_0xBBAF65B; } // 0xbb9e11f..0xbb9e15f

    // 0xbb9e164..0xbb9e1af: conditional zeroing of [rbp+0x568] if
    // [rbp+0x580]==1, then destroy string [rbp+0x520].
    Q(frame, 0x750) = 0; // 0xbb9e164
    Q(frame, 0x758) = 0xF; // 0xbb9e16f
    frame[0x740] = 0; // 0xbb9e17a
    if (frame[0x580] == 1 && Q(frame, 0x568) != 0) { // 0xbb9e181..0xbb9e192
        std::memcpy(frame + 0x520 + 0x48, xmm6, 16); // 0xbb9e194  lea rax,[rbp+0x520] / 0xbb9e19b  movupd [rax+0x48],xmm6
        Q(frame, 0x520 + 0x58) = 0; // 0xbb9e1a0
    }
    // 0xbb9e1af  call 0x655CEA0
    sub_655cea0(frame + 0x520);

    // 0xbb9e1b4..0xbb9e25b: deallocate [rbp+0x510]..[rbp+0x518],
    // [rbp+0x7B0]..[rbp+0x7C8], [rbp+0xA00]..[rbp+0xA18], and optional
    // zeroing of [rsi-0x1D0] if [rbp+0x840]==1.
    if (dealloc_str(0x518, 0x500)) { sync(); goto L_0xBBAF65B; } // 0xbb9e1b4..0xbb9e1f4
    Q(frame, 0x510) = 0; // 0xbb9e1f9
    Q(frame, 0x518) = 0xF; // 0xbb9e204
    frame[0x500] = 0; // 0xbb9e20f
    if (dealloc_str(0x7C8, 0x7B0)) { sync(); goto L_0xBBAF65B; } // 0xbb9e216..0xbb9e256
    if (dealloc_str(0xA18, 0xA00)) { sync(); goto L_0xBBAF65B; } // 0xbb9e25b..0xbb9e29b
    Q(frame, 0xA10) = 0; // 0xbb9e2a0
    Q(frame, 0xA18) = 0xF; // 0xbb9e2ab
    frame[0xA00] = 0; // 0xbb9e2b6
    if (frame[0x840] == 1 && Q(frame, 0x828) != 0) { // 0xbb9e2bd..0xbb9e2d2
        std::memcpy(P(rsi, -0x1D0), xmm6, 16); // 0xbb9e2d8
        Q(frame, 0x838) = 0; // 0xbb9e2eb
        sync();
        goto L_0xBB9D170; // 0xbb9e2eb  jmp 0xBB9D170
    }
    sync();
    goto L_0xBB9D170; // 0xbb9e2ca  jmp 0xBB9D170

    // 0xbb9e2f0..0xbb9e309: allocation-failure cold blocks for the string at
    // [r14+0x28] and [r14+1] -> 0x9bc830 throws.
    // 0xbb9e2f4  call 0x9BC830
    // 0xbb9e303  call 0x9BC830

    // 0xbb9e310..0xbb9e36d: outer loop continuation, element-list walk setup.
    // 0xbb9e354  call 0xE935700

    // 0xbb9e372..0xbb9e42c: outer element-list loop head; iterate the list at
    // [rbx+0xA10] and test the predicate vtable at [rbp+0xA28] (static
    // 0xF440050).
    // 0xbb9e396  call qword ptr [0xF99FFA0]
    // 0xbb9e475  call qword ptr [0xF99FFA0]
    // 0xbb9e4a0  call qword ptr [0xF99FFA0]

    // 0xbb9e42d..0xbb9e4eb: element predicate loop body: test flags at
    // [r15] bit 2 and bit 0x800, invoke predicate vtable slot +0x10, on
    // success call release vtable slot +0x20.
    // 0xbb9e4ea  call 0x5696540

    // 0xbb9e4f0..0xbb9e586: build the 0x200 vector from the matched element
    // range, compute element count, copy 0xF4400E0 string to [rbp+0xA70],
    // call 0x76a8a0, then call 0x655cea0 on [rbp+0x7E0].
    // 0xbb9e522  call 0x76A8A0
    // 0xbb9e586  call 0x655CEA0

    // 0xbb9e58b..0xbb9e709: element copy loop with 0x200 clamp, vector grow
    // via 0xa78940, release old control block, memcpy new elements via
    // 0xeec6de0, and refill the 0x818/0x828/0x838 window.
    // 0xbb9e691  call 0xA78940
    // 0xbb9e6c3  call qword ptr [0xF99FFA0]
    // 0xbb9e6d9  call qword ptr [0xF99FFA0]
    // 0xbb9e709  call 0xEEC6DE0

    // 0xbb9e70f..0xbb9e93a: growth bookkeeping and snapshot of [r15+0x118..]
    // into [rbp+0x858]..[rbp+0x96C], conditional copy of [rbp+0x170] and
    // [rbp+0x194] into [rdi-0x7C]..[rdi-0x16] based on [rbp+0x1E8] and
    // [rbp+0x1A4].

    // 0xbb9e93a..0xbb9e971: string [rbp+0xA00] from [rbp+0xA78] (grow via
    // 0x9d6d0 or copy via 0xeec6de0), then copy [rbp+0xA70] to [rbp+0x9F8].
    // 0xbb9e93a  call 0x9D6D0
    // 0xbb9e964  call 0xEEC6DE0

    // 0xbb9e971..0xbb9eadc: string [rbp+0xB80] handling, vtable object
    // [rbp+0xA28] setup, conditional allocator call through 0xF99FFA0
    // (slots +8/+1), then copy [rbp+0xAA0]/[rbp+0xAB0] into
    // [rbp+0x7C0]/[rbp+0x7B0] and [rbp+0x500]/[rbp+0x510], call 0xeec6ec0.
    // 0xbb9ea19  call qword ptr [0xF99FFA0]
    // 0xbb9ea47  call qword ptr [0xF99FFA0]
    // 0xbb9ea78  call 0xEEC6EC0

    // 0xbb9eadc..0xbb9ede2: deallocate [rbp+0xB40]..[rbp+0xB58],
    // [rbp+0x7B0]..[rbp+0x7C8], set up 0x520/0x530 and 0x7E0/0x7F0 from
    // [rbp+0xAA0]/[rbp+0xAB0], conditional allocator call, then call
    // 0x76a8a0 to copy [rbp+0xB80] into [rbp+0xB00].
    // 0xbb9ead7  call 0xE935700
    // 0xbb9ede2  call 0x76A8A0

    // 0xbb9ef8b  mov byte ptr [rbp+0x280],1

    // Out-of-chunk transfers. The assembled sub_bb96320 continues at these
    // addresses; this chunk only records the live state before leaving.
L_0xBB9D170: ;
L_0xBBAF65B: ;
L_0xBB9E310: ;
L_0xBB9E372: ;
L_0xBB9D642: ;
L_0xBB9D677: ;
L_0xBB9CFC0: ;
L_0xBB98F01: ;
L_0xBB98FA8: ;
L_0xBB9F762: ;
L_0xBBAF53C: ;
L_0xBBAF693: ;
L_0xBBAF69F: ;
L_0xBB9BD80: ;
L_0xBB9BBE4: ;
L_0xBB9BBD0: ;
L_0xBBAF6E1: ;
L_0xBB9E2F0: ;
L_0xBB9E2FF: ;
L_0xBB9E354: ;
L_0xBB9E42C: ;
L_0xBB9E430: ;
L_0xBB9E4A6: ;
L_0xBB9E4EA: ;
L_0xBB9E586: ;
L_0xBB9E642: ;
L_0xBB9E71C: ;
L_0xBBAF6ED: ;
L_0xBB9E8D7: ;
L_0xBB9E971: ;
L_0xBBAF6DB: ;
L_0xBB9F6D4: ;
L_0xBB9F6E2: ;
L_0xBB9EADC: ;
L_0xBB9EF92: ;
    sync();
    return;
}

} } // namespace native::helpers