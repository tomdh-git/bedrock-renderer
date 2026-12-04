// LIFT 0x66b2de0 size 0x47bc 1.26.62.01 sub_66b2de0
// CHUNK 0x66b2de0..0x66b3b7a
// Item-group visitor, chunk 1/6: entry frame state, the two group records and
// the two 0x1FC-byte local parameter blocks. Static inline step over
// ChunkStateC01 (docs/functions/66b2de0.md, sections 'Chunk state' and
// 'Reversed source (complete) -- chunk 1').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66b2de0_c01.h"
#include <cmath>
#include <cstring>
#include <intrin.h>

#if 0
// Verbatim instruction quotes for liftcheck --range 0x66b2de0 0x66b2de0 0x66b3b7a.
// First instruction: 0x66b2de0  push rbp
// Last instruction:  0x66b3b74  ja 0x66B53CA
0x66b2de0  push rbp
0x66b2e9b  call 0xBBD7C70
0x66b2ea6  call 0x4DEDD00
0x66b2f45  call 0x66B2B30
0x66b3182  call 0x6698060
0x66b3211  call 0x56D56A0
0x66b3413  call 0x6698060
0x66b34c1  call 0x56D56A0
0x66b3503  call 0x56D55E0
0x66b350b  call 0x66A08B0
0x66b3579  call qword ptr [0xF99FFA0]
0x66b358f  call qword ptr [0xF99FFA0]
0x66b35d4  call 0x66A0F60
0x66b35f8  call 0xEEC6ED0
0x66b3614  call 0xE869FF0
0x66b365a  call 0xE86A0D0
0x66b37bb  call 0xE869FF0
0x66b3897  call 0xE869FF0
0x66b39a4  call 0x66C1400
0x66b39bb  call 0x66C11B0
0x66b39dc  call 0x66A17C0
0x66b39eb  call 0x66A1820
0x66b3a10  call 0x66BF290
0x66b3a1d  call 0x66C17E0
0x66b3ad7  call 0x6769B00
0x66b3b16  call 0x676C540
0x66b3b74  ja 0x66B53CA
#endif

namespace native::framebuilder::sub_66b2de0 {

// Frame byte view: every access below is [rbp+offset] of the assembled function.
template <typename T>
static inline T& c01_at(u8* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}

static inline u8* c01_xmm(ChunkStateC01* state, unsigned index) {
    return reinterpret_cast<u8*>(state->xmm[index]);
}

static inline void c01_c16(void* dst, const void* src) { std::memcpy(dst, src, 16); }
static inline void c01_c8(void* dst, const void* src)  { std::memcpy(dst, src, 8); }
static inline void c01_c4(void* dst, const void* src)  { std::memcpy(dst, src, 4); }

// movss/movsd xmm, m32/m64 clear the unused upper lanes of the register.
static inline void c01_ld_f32(ChunkStateC01* state, unsigned index, const void* src) {
    std::memset(c01_xmm(state, index), 0, 16);
    std::memcpy(c01_xmm(state, index), src, 4);
}

static inline void c01_ld_f64(ChunkStateC01* state, unsigned index, const void* src) {
    std::memset(c01_xmm(state, index), 0, 16);
    std::memcpy(c01_xmm(state, index), src, 8);
}

static inline float c01_f32(const ChunkStateC01* state, unsigned index) {
    float value;
    std::memcpy(&value, state->xmm[index], 4);
    return value;
}

static inline void c01_st_f32(ChunkStateC01* state, unsigned index, float value) {
    std::memcpy(state->xmm[index], &value, 4);
}

static inline float c01_mem_f32(const void* src) {
    float value;
    std::memcpy(&value, src, 4);
    return value;
}

// lock dec dword ptr [p]
static inline u32 c01_dec32(void* p) {
    return static_cast<u32>(_InterlockedDecrement(reinterpret_cast<volatile long*>(p)));
}

// lock inc dword ptr [p]
static inline u32 c01_inc32(void* p) {
    return static_cast<u32>(_InterlockedIncrement(reinterpret_cast<volatile long*>(p)));
}

// call qword ptr [0xF99FFA0]: the guard tail-jumps to vtable[slot] of obj.
static inline void c01_vcall(u8* obj, unsigned slot) {
    void** const vtable = *reinterpret_cast<void***>(obj);
    using Fn = void (*)(void*);
    Fn const fn = reinterpret_cast<Fn>(vtable[slot]);
    fn(obj);
}

static inline void c01_leave(ChunkStateC01* state, up target) {
    state->nextRva = target;
    state->transfer = 1;
}

static inline void sub_66b2de0_chunk_c01_step(ChunkStateC01* state) {
    state->transfer = 0;
    state->nextRva = 0;

    u8* const fb = state->rbp;
    u8*& rdi = state->rdi;
    u8*& rbx = state->rbx;
    u8*& r12 = state->r12;
    u8*& r13 = state->r13;
    u8*& r14 = state->r14;
    u8*& r15 = state->r15;
    u8*& rsi = state->rsi;
    u8*& rax = state->rax;
    u8*& rcx = state->rcx;
    u8*& rdx = state->rdx;
    u8*& r8  = state->r8;
    u8*& r9  = state->r9;
    u8*& r10 = state->r10;
    u8*& r11 = state->r11;

    u64 span = 0;
    u64 t64 = 0;
    u64 dbits = 0;
    u32 eax32 = 0;
    u32 ecx32 = 0;
    u32 remaining = 0;
    u32 mode = 0;
    u32 tlsIndex = 0;
    u32 probe = 0;
    u16 n16 = 0;
    u16 word1 = 0;
    u16 word2 = 0;
    u8 al = 0;
    u8 cl = 0;
    u8 flag153 = 0;
    u8* base = nullptr;
    u8* end = nullptr;
    u8* p = nullptr;
    u8* key = nullptr;
    u8* elem = nullptr;
    u8* teb = nullptr;
    u8* tls = nullptr;
    u8 const* const ones = reinterpret_cast<u8 const*>(~static_cast<up>(0));

    // Only one entry: the function RVA. Every other entry value is an error in
    // the assembled dispatcher and is treated as the same entry.
    if (state->entryRva == kC01ChunkStart) goto L2DE0;
    goto L2DE0;

L2DE0:
    // 0x66b2de0..0x66b2e61: prologue. The push/sub-rsp sequence is the
    // assembled wrapper's frame setup; state->rbp already points at rbp
    // (lea rbp,[rsp+0x80]). The ten xmm saves and the -2 cookie are the
    // function's own frame writes.
    c01_c16(fb + 0xAB0, c01_xmm(state, 15));
    c01_c16(fb + 0xAA0, c01_xmm(state, 14));
    c01_c16(fb + 0xA90, c01_xmm(state, 13));
    c01_c16(fb + 0xA80, c01_xmm(state, 12));
    c01_c16(fb + 0xA70, c01_xmm(state, 11));
    c01_c16(fb + 0xA60, c01_xmm(state, 10));
    c01_c16(fb + 0xA50, c01_xmm(state, 9));
    c01_c16(fb + 0xA40, c01_xmm(state, 8));
    c01_c16(fb + 0xA30, c01_xmm(state, 7));
    c01_c16(fb + 0xA20, c01_xmm(state, 6));
    c01_at<u64>(fb, kC01Cookie) = 0xFFFFFFFFFFFFFFFEull;
    r14 = r9;
    rbx = r8;
    c01_at<u8*>(fb, kC01A2) = rdx;
    rdi = rcx;

    // 0x66b2e61..0x66b2e86: the group's element array size selects whether the
    // first local group pair is preloaded through the 0xBBD7C70 copy helper.
    rdx = c01_at<u8*>(r8, 0);
    r12 = c01_at<u8*>(rdx, 0xB0);
    span = reinterpret_cast<up>(c01_at<u8*>(r12, 0x60)) -
           reinterpret_cast<up>(c01_at<u8*>(r12, 0x58));
    eax32 = static_cast<u32>(span >> 2) * 0xAAAAAAABu;
    if (eax32 != 0) {
        // 0x66b2e86..0x66b2eb4
        rdx = c01_at<u8*>(r14, 0) + 0x250;
        rsi = fb + kC01Matrix2;
        sub_bbd7c70(rsi, rdx, nullptr);
        sub_4dedd00(r12, rsi);
        rdx = c01_at<u8*>(rbx, 0);
        r12 = c01_at<u8*>(rdx, 0xB0);
    }

    // 0x66b2eb5..0x66b2f9c: item count and early exits.
    eax32 = c01_at<u32>(rdx, 0xB8);
    r15 = nullptr;
    if (c01_at<u8>(r12, 0x1D4) != 0)
        r15 = reinterpret_cast<u8*>(static_cast<up>(c01_at<u32>(r12, 0x1D0)));
    if (static_cast<s32>(eax32) > 0) {
        t64 = static_cast<u64>(eax32) * 0xAAAAAAABull;
        r15 = reinterpret_cast<u8*>(static_cast<up>((static_cast<u32>(t64 >> 32) & 0xFFFFFFFEu)));
    }
    if (static_cast<u32>(reinterpret_cast<up>(r15)) == 0) {
        c01_leave(state, 0x66b48f5);
        return;
    }
    if (c01_at<u8>(rdx, 0x98) == 0xFF) {
        c01_leave(state, 0x66b731a);
        return;
    }
    c01_ld_f32(state, 6, rdx + 0x94);
    c01_st_f32(state, 6, c01_f32(state, 6) - c01_mem_f32(rdx + 0x88));
    c01_ld_f32(state, 7, rdx + 0x8C);
    c01_ld_f32(state, 8, rdx + 0x90);
    c01_st_f32(state, 8, c01_f32(state, 8) - c01_mem_f32(rdx + 0x84));
    c01_st_f32(state, 7, c01_f32(state, 7) - c01_mem_f32(rdx + 0x80));
    r8 = reinterpret_cast<u8*>(static_cast<up>(c01_at<u8>(r12, 0x39)));
    rdx += 0x140;
    sub_66b2b30(fb + kC01Param, rdx, r8);
    rax = c01_at<u8*>(rbx, 0);
    if (c01_at<u8>(rax, 0x1C8) == 1) {
        c01_at<u8>(fb, 0x2E4) = 1;
        c01_c16(fb + 0x2E8, rax + 0x1B8);
    }
    r8 = c01_at<u8*>(fb, kC01Arg9);
    rdx = c01_at<u8*>(fb, kC01Arg5);
    if (c01_at<u8>(fb, kC01Arg6) != 0 &&
        (c01_at<u32>(rdx, 0) & 0x4000u) != 0 &&
        c01_at<u8>(r8, 0x130) == 0) {
        c01_at<u8>(fb, 0x2D4) = 0xF;
    }

    // 0x66b2f9c..0x66b313a: first 0x1FC-byte local block. Literal store order:
    // 1.0f rows, 16-byte zero gaps and the 0xEFD3400 double every 0x40 bytes.
    c01_at<u32>(fb, 0x68) = 0x3F800000u;
    std::memset(fb + 0x6C, 0, 16);
    c01_at<u32>(fb, 0x7C) = 0x3F800000u;
    std::memset(fb + 0x80, 0, 16);
    c01_at<u32>(fb, 0x90) = 0x3F800000u;
    std::memset(fb + 0x94, 0, 16);
    std::memcpy(&dbits, &native::gameData<double>(0xEFD3400), 8);
    c01_at<u64>(fb, 0xA4) = dbits;
    std::memset(fb + 0xAC, 0, 16);
    c01_at<u32>(fb, 0xBC) = 0x3F800000u;
    std::memset(fb + 0xC0, 0, 16);
    c01_at<u32>(fb, 0xD0) = 0x3F800000u;
    std::memset(fb + 0xD4, 0, 16);
    c01_at<u64>(fb, 0xE4) = dbits;
    std::memset(fb + 0xEC, 0, 16);
    c01_at<u32>(fb, 0xFC) = 0x3F800000u;
    std::memset(fb + 0x100, 0, 16);
    c01_at<u32>(fb, 0x110) = 0x3F800000u;
    std::memset(fb + 0x114, 0, 16);
    c01_at<u64>(fb, 0x124) = dbits;
    std::memset(fb + 0x12C, 0, 16);
    c01_at<u32>(fb, 0x13C) = 0x3F800000u;
    std::memset(fb + 0x140, 0, 16);
    c01_at<u32>(fb, 0x150) = 0x3F800000u;
    std::memset(fb + 0x154, 0, 16);
    c01_at<u64>(fb, 0x164) = dbits;
    std::memset(fb + 0x16C, 0, 16);
    c01_at<u32>(fb, 0x17C) = 0x3F800000u;
    std::memset(fb + 0x180, 0, 16);
    c01_at<u32>(fb, 0x190) = 0x3F800000u;
    std::memset(fb + 0x194, 0, 16);
    c01_at<u64>(fb, 0x1A4) = dbits;
    std::memset(fb + 0x1AC, 0, 16);
    c01_at<u32>(fb, 0x1BC) = 0x3F800000u;
    std::memset(fb + 0x1C0, 0, 16);
    c01_at<u32>(fb, 0x1D0) = 0x3F800000u;
    std::memset(fb + 0x1D4, 0, 16);
    c01_at<u64>(fb, 0x1E4) = dbits;
    std::memset(fb + 0x1EC, 0, 16);
    c01_at<u32>(fb, 0x1FC) = 0x3F800000u;
    std::memset(fb + 0x200, 0, 16);
    c01_at<u32>(fb, 0x210) = 0x3F800000u;
    std::memset(fb + 0x214, 0, 16);
    c01_at<u64>(fb, 0x224) = dbits;
    std::memset(fb + 0x22C, 0, 16);
    c01_at<u32>(fb, 0x23C) = 0x3F800000u;
    std::memset(fb + 0x240, 0, 16);
    c01_at<u32>(fb, 0x250) = 0x3F800000u;
    std::memset(fb + 0x254, 0, 16);
    c01_at<u32>(fb, 0x264) = 0x3F800000u;

    // 0x66b313a..0x66b3227: first local pair [0x268] from the object's C0/C8
    // slots, the 0x68 block record and the hash lookup against 0x129F8310.
    rcx = c01_at<u8*>(rax, 0xC0);
    if (rcx == const_cast<u8*>(ones)) {
        c01_leave(state, 0x66b631f);
        return;
    }
    rax = c01_at<u8*>(rax, 0xC8);
    c01_at<u8*>(fb, kC01Pair1) = rcx;
    c01_at<u8*>(fb, kC01Pair1 + 8) = rax;
    al = static_cast<u8>(rax != nullptr);
    cl = static_cast<u8>(rcx == nullptr);
    if (static_cast<u8>(cl | al) == 0) {
        c01_leave(state, 0x66b631f);
        return;
    }
    rcx = fb + kC01Pair1;
    rsi = fb + kC01Matrix1;
    rdx = rsi;
    sub_6698060(rcx, rdx);
    c01_at<u64>(fb, kC01Matrix2) = 8;
    c01_at<u8*>(fb, kC01Matrix2 + 8) = rsi;
    r13 = r14 + 8;
    base = c01_at<u8*>(r14, 0x38);
    n16 = c01_at<u16>(r14, 0x42);
    remaining = static_cast<u32>(n16) << 4;
    rcx = base;
    if (n16 == 0) goto L31E5;
    key = native::gameData<u8*>(0x129F8310);
    r9 = reinterpret_cast<u8*>(static_cast<up>(remaining));
L31D0:
    r10 = c01_at<u8*>(rcx, 0);
    if (c01_at<u8*>(r10, 0x28) == key) goto L31E5;
    rcx += 0x10;
    r9 -= 0x10;
    if (r9 != nullptr) goto L31D0;
    goto L3216;
L31E5:
    end = base + remaining;
    if (reinterpret_cast<up>(rcx) >= reinterpret_cast<up>(end)) goto L3216;
    ecx32 = static_cast<u32>(reinterpret_cast<up>(rcx) - reinterpret_cast<up>(base)) >> 4;
    c01_at<u16>(fb, kC01Rec) = static_cast<u16>(ecx32);
    c01_at<u8>(fb, kC01Rec + 2) = 1;
    rdx = fb + kC01Rec;
    r8 = fb + kC01Matrix2;
    rcx = r13;
    sub_56d56a0(rcx, rdx, r8);

L3216:
    // 0x66b3216..0x66b3227: the second local block is built only for mode 1.
    rax = c01_at<u8*>(fb, kC01A2);
    if (c01_at<u32>(rax, 0x70) != 1) goto L3508;

    // 0x66b3227..0x66b33c5: second 0x1FC-byte local block at 0x570.
    c01_at<u32>(fb, 0x570) = 0x3F800000u;
    std::memset(fb + 0x574, 0, 16);
    c01_at<u32>(fb, 0x584) = 0x3F800000u;
    std::memset(fb + 0x588, 0, 16);
    c01_at<u32>(fb, 0x598) = 0x3F800000u;
    std::memset(fb + 0x59C, 0, 16);
    c01_at<u64>(fb, 0x5AC) = dbits;
    std::memset(fb + 0x5B4, 0, 16);
    c01_at<u32>(fb, 0x5C4) = 0x3F800000u;
    std::memset(fb + 0x5C8, 0, 16);
    c01_at<u32>(fb, 0x5D8) = 0x3F800000u;
    std::memset(fb + 0x5DC, 0, 16);
    c01_at<u64>(fb, 0x5EC) = dbits;
    std::memset(fb + 0x5F4, 0, 16);
    c01_at<u32>(fb, 0x604) = 0x3F800000u;
    std::memset(fb + 0x608, 0, 16);
    c01_at<u32>(fb, 0x618) = 0x3F800000u;
    std::memset(fb + 0x61C, 0, 16);
    c01_at<u64>(fb, 0x62C) = dbits;
    std::memset(fb + 0x634, 0, 16);
    c01_at<u32>(fb, 0x644) = 0x3F800000u;
    std::memset(fb + 0x648, 0, 16);
    c01_at<u32>(fb, 0x658) = 0x3F800000u;
    std::memset(fb + 0x65C, 0, 16);
    c01_at<u64>(fb, 0x66C) = dbits;
    std::memset(fb + 0x674, 0, 16);
    c01_at<u32>(fb, 0x684) = 0x3F800000u;
    std::memset(fb + 0x688, 0, 16);
    c01_at<u32>(fb, 0x698) = 0x3F800000u;
    std::memset(fb + 0x69C, 0, 16);
    c01_at<u64>(fb, 0x6AC) = dbits;
    std::memset(fb + 0x6B4, 0, 16);
    c01_at<u32>(fb, 0x6C4) = 0x3F800000u;
    std::memset(fb + 0x6C8, 0, 16);
    c01_at<u32>(fb, 0x6D8) = 0x3F800000u;
    std::memset(fb + 0x6DC, 0, 16);
    c01_at<u64>(fb, 0x6EC) = dbits;
    std::memset(fb + 0x6F4, 0, 16);
    c01_at<u32>(fb, 0x704) = 0x3F800000u;
    std::memset(fb + 0x708, 0, 16);
    c01_at<u32>(fb, 0x718) = 0x3F800000u;
    std::memset(fb + 0x71C, 0, 16);
    c01_at<u64>(fb, 0x72C) = dbits;
    std::memset(fb + 0x734, 0, 16);
    c01_at<u32>(fb, 0x744) = 0x3F800000u;
    std::memset(fb + 0x748, 0, 16);
    c01_at<u32>(fb, 0x758) = 0x3F800000u;
    std::memset(fb + 0x75C, 0, 16);
    c01_at<u32>(fb, 0x76C) = 0x3F800000u;

    // 0x66b33c5..0x66b3508: second local pair [0x278], the TLS budget gate and
    // the second hash lookup (key 0x129F8F78, name 0x129F8F88).
    rcx = c01_at<u8*>(rbx, 0);
    rax = c01_at<u8*>(rcx, 0xD0);
    if (rax == const_cast<u8*>(ones)) {
        c01_leave(state, 0x66b631f);
        return;
    }
    rcx = c01_at<u8*>(rcx, 0xD8);
    c01_at<u8*>(fb, kC01Pair2) = rax;
    c01_at<u8*>(fb, kC01Pair2 + 8) = rcx;
    al = static_cast<u8>(rcx != nullptr);
    cl = static_cast<u8>(rax == nullptr);
    if (static_cast<u8>(cl | al) == 0) {
        c01_leave(state, 0x66b631f);
        return;
    }
    rcx = fb + kC01Pair2;
    rsi = fb + kC01Matrix2;
    rdx = rsi;
    sub_6698060(rcx, rdx);
    probe = native::gameData<u32>(0x129F8F80);
    tlsIndex = native::gameData<u32>(0x128767C8);
    teb = reinterpret_cast<u8*>(__readgsqword(0x58));
    tls = *reinterpret_cast<u8**>(teb + static_cast<std::size_t>(tlsIndex) * 8);
    if (static_cast<s32>(probe) > *reinterpret_cast<s32*>(tls + 4)) {
        c01_leave(state, 0x66b731f);
        return;
    }
    c01_at<u64>(fb, kC01Rec) = 8;
    c01_at<u8*>(fb, kC01Rec + 8) = rsi;
    base = c01_at<u8*>(r14, 0x38);
    n16 = c01_at<u16>(r14, 0x42);
    remaining = static_cast<u32>(n16) << 4;
    rcx = base;
    if (n16 == 0) goto L3495;
    key = native::gameData<u8*>(0x129F8F78);
    r9 = reinterpret_cast<u8*>(static_cast<up>(remaining));
L3480:
    r10 = c01_at<u8*>(rcx, 0);
    if (c01_at<u8*>(r10, 0x28) == key) goto L3495;
    rcx += 0x10;
    r9 -= 0x10;
    if (r9 != nullptr) goto L3480;
    goto L34C6;
L3495:
    end = base + remaining;
    if (reinterpret_cast<up>(rcx) >= reinterpret_cast<up>(end)) goto L34C6;
    ecx32 = static_cast<u32>(reinterpret_cast<up>(rcx) - reinterpret_cast<up>(base)) >> 4;
    c01_at<u16>(fb, kC01Slot) = static_cast<u16>(ecx32);
    c01_at<u8>(fb, kC01Slot + 2) = 1;
    rdx = fb + kC01Slot;
    r8 = fb + kC01Rec;
    rcx = r13;
    sub_56d56a0(rcx, rdx, r8);
L34C6:
    probe = native::gameData<u32>(0x129F8F90);
    tlsIndex = native::gameData<u32>(0x128767C8);
    teb = reinterpret_cast<u8*>(__readgsqword(0x58));
    tls = *reinterpret_cast<u8**>(teb + static_cast<std::size_t>(tlsIndex) * 8);
    if (static_cast<s32>(probe) > *reinterpret_cast<s32*>(tls + 4)) {
        c01_leave(state, 0x66b739c);
        return;
    }
    r9 = c01_at<u8*>(rbx, 0) + 0x40;
    r8 = reinterpret_cast<u8*>(native::imageBase() + 0x129F8F88);
    rdx = fb + kC01Rec;
    rcx = r13;
    sub_56d55e0(rcx, rdx, r8, r9);

L3508:
    // 0x66b3508..0x66b35d9: shared-ownership copy of [r12+1B0/1B8] into
    // [rbp+0x2C0], then the item record builder into [rbp+0x500].
    rcx = r14;
    sub_66a08b0(rcx);
    std::memset(fb + kC01Shared, 0, 16);
    rax = c01_at<u8*>(r12, 0x1B0);
    if (rax != nullptr) (void)c01_at<u16>(rax, 0x10);
    rax = c01_at<u8*>(r12, 0x1B8);
    if (rax != nullptr) {
        c01_inc32(rax + 8);
        rax = c01_at<u8*>(r12, 0x1B8);
    } else {
        rax = nullptr;
    }
    rcx = c01_at<u8*>(r12, 0x1B0);
    c01_at<u8*>(fb, kC01Shared) = rcx;
    rsi = c01_at<u8*>(fb, kC01Shared + 8);
    c01_at<u8*>(fb, kC01Shared + 8) = rax;
    if (rsi != nullptr) {
        if (c01_dec32(rsi + 8) == 0) c01_vcall(rsi, 0);
        if (c01_dec32(rsi + 0xC) == 0) c01_vcall(rsi, 1);
    }
    r12 = reinterpret_cast<u8*>(static_cast<up>(c01_at<u8>(fb, kC01Arg7)));
    r8 = c01_at<u8*>(rdi, 0x3B8);
    rax = c01_at<u8*>(fb, kC01A2);
    rdx = c01_at<u8*>(rax, 0);
    rsi = fb + kC01Item;
    r9 = fb + kC01Shared;
    rcx = rsi;
    sub_66a0f60(rcx, rdx, r8, r9,
                static_cast<u32>(reinterpret_cast<up>(r15)), 0, 0);

    // 0x66b35d9..0x66b3673: the object's 0x150 mode chooses the record path.
    rax = c01_at<u8*>(rbx, 0);
    if (c01_at<u8>(rax, 0x150) == 1) {
        // 0x66b35e9..0x66b38af: zero 0x1E8 bytes at 0x7A0, copy the group's
        // first pointer, steal [r14+0x80] and move the 0x500 item record.
        std::memset(fb + kC01Rec, 0, 0x1E8);
        rax = c01_at<u8*>(r14, 0);
        c01_at<u8*>(fb, kC01Matrix2) = rax;
        r15 = fb + (kC01Matrix2 + 8);
        sub_e869ff0(r15, r13);
        rax = c01_at<u8*>(r14, 0x80);
        c01_at<u8*>(fb, 0x5F0) = rax;
        c01_at<u8*>(r14, 0x80) = nullptr;
        al = c01_at<u8>(fb, 0x920);
        c01_at<u8*>(fb, 0x898) = c01_at<u8*>(fb, kC01Matrix2);
        if (al == 1) {
            sub_e86a0d0(fb + 0x8A0, r15);
            c01_at<u8*>(fb, 0x918) = c01_at<u8*>(fb, 0x5F0);
        } else {
            sub_e869ff0(fb + 0x8A0, r15);
            c01_at<u8*>(fb, 0x918) = c01_at<u8*>(fb, 0x5F0);
            c01_at<u8>(fb, 0x920) = 1;
        }
        // 0x66b38b2..0x66b38f8: 0x500 -> 0x570 move and 0x538 dispatch.
        c01_c16(c01_xmm(state, 0), fb + kC01Item);
        c01_c16(c01_xmm(state, 1), fb + kC01Item + 0x10);
        c01_at<u64>(fb, kC01Item + 8) = 0;
        c01_c16(fb + kC01Matrix2, c01_xmm(state, 0));
        std::memset(c01_xmm(state, 0), 0, 16);
        c01_c16(fb + kC01Item + 0x10, c01_xmm(state, 0));
        c01_c16(fb + kC01Matrix2 + 0x10, c01_xmm(state, 1));
        rax = c01_at<u8*>(fb, kC01Item + 0x20);
        c01_at<u8*>(fb, kC01Matrix2 + 0x20) = rax;
        c01_at<u8>(fb, kC01Matrix2 + 0x38) = 0xFF;
        al = c01_at<u8>(fb, kC01Item + 0x38);
        if (al > 3) {
            c01_leave(state, 0x66b3f26);
            return;
        }
        switch (al) {
        case 0:
            c01_leave(state, 0x66b3f20);
            return;
        case 1:
            c01_at<u64>(fb, 0x598) = c01_at<u64>(fb, 0x528);
            c01_leave(state, 0x66b3f20);
            return;
        case 2:
            c01_leave(state, 0x66b3b9d);
            return;
        default:
            c01_leave(state, 0x66b3baf);
            return;
        }
    }

    // 0x66b3673..0x66b36ae: distance to the group origin and the 0x152 mode.
    c01_st_f32(state, 8, c01_f32(state, 8) * c01_f32(state, 8));
    c01_st_f32(state, 7, c01_f32(state, 7) * c01_f32(state, 7));
    c01_st_f32(state, 7, c01_f32(state, 7) + c01_f32(state, 8));
    c01_st_f32(state, 6, c01_f32(state, 6) * c01_f32(state, 6));
    c01_st_f32(state, 6, c01_f32(state, 6) + c01_f32(state, 7));
    c01_st_f32(state, 6, std::sqrt(c01_f32(state, 6)) *
                            native::gameData<float>(0xEEE7C00));
    ecx32 = c01_at<u8>(rax, 0x152);
    if (ecx32 == 1) goto L3934;
    if (ecx32 != 2) goto L3A27;

    // 0x66b36ae..0x66b3858: mode 2 record at 0x7A0.
    if (static_cast<u8>(reinterpret_cast<up>(r12)) != 0) {
        c01_leave(state, 0x66b4855);
        return;
    }
    c01_ld_f32(state, 7, rax + 0x38);
    c01_ld_f64(state, 8, rax + 0x30);
    c01_c8(fb + kC01Slot, c01_xmm(state, 8));
    c01_c4(fb + kC01Slot + 8, c01_xmm(state, 7));
    if (c01_at<u8>(fb, kC01Arg6) == 0) {
        c01_leave(state, 0x66b3d53);
        return;
    }
    word1 = c01_at<u16>(rax, 0x178);
    word2 = c01_at<u16>(rax, 0x1CC);
    c01_c16(c01_xmm(state, 9), rax);
    c01_c16(fb + kC01Rec, c01_xmm(state, 9));
    c01_c16(c01_xmm(state, 10), rax + 0x10);
    c01_c16(fb + kC01Rec + 0x10, c01_xmm(state, 10));
    c01_c16(c01_xmm(state, 11), rax + 0x20);
    c01_c16(fb + kC01Rec + 0x20, c01_xmm(state, 11));
    c01_c8(fb + kC01Rec + 0x30, c01_xmm(state, 8));
    c01_c4(fb + kC01Rec + 0x38, c01_xmm(state, 7));
    c01_ld_f32(state, 12, rax + 0x3C);
    c01_c4(fb + kC01Rec + 0x3C, c01_xmm(state, 12));
    c01_at<u8>(fb, kC01Rec + 0x40) = 0;
    c01_at<u16>(fb, kC01Matrix2 + 2) = word1;
    c01_at<u16>(fb, kC01Matrix2 + 6) = word2;
    c01_c16(fb + kC01Matrix2 + 8, fb + kC01Param);
    c01_at<u32>(fb, kC01Matrix2 + 0x18) = c01_at<u32>(fb, kC01Param + 0x10);
    c01_at<u8>(fb, kC01Matrix2 + 0x1C) = c01_at<u8>(fb, kC01Param + 0x14);
    c01_c16(fb + kC01Matrix2 + 0x20, fb + kC01Param + 0x18);
    c01_c16(fb + kC01Matrix2 + 0x30, fb + kC01Param + 0x28);
    c01_c16(fb + kC01Matrix2 + 0x40, fb + kC01Param + 0x38);
    c01_c16(fb + kC01Matrix2 + 0x4F, fb + kC01Param + 0x47);
    c01_at<u8*>(fb, kC01Matrix2 + 0x60) = c01_at<u8*>(r14, 0);
    sub_e869ff0(fb + kC01Matrix2 + 0x68, r13);
    c01_at<u8*>(fb, kC01Matrix2 + 0xE0) = c01_at<u8*>(r14, 0x80);
    c01_at<u8*>(r14, 0x80) = nullptr;
    c01_c16(fb + kC01Matrix2 + 0xE8, c01_xmm(state, 9));
    c01_c16(fb + kC01Matrix2 + 0xF8, c01_xmm(state, 10));
    c01_c16(fb + kC01Matrix2 + 0x108, c01_xmm(state, 11));
    c01_c8(fb + kC01Matrix2 + 0x118, c01_xmm(state, 8));
    c01_c4(fb + kC01Matrix2 + 0x120, c01_xmm(state, 7));
    c01_c4(fb + kC01Matrix2 + 0x124, c01_xmm(state, 12));
    c01_at<u8>(fb, kC01Matrix2 + 0x128) = 0;
    // 0x66b3812..0x66b3858: 0x500 -> 0x6A0 move and 0x538 dispatch.
    c01_c16(c01_xmm(state, 0), fb + kC01Item);
    c01_c16(c01_xmm(state, 1), fb + kC01Item + 0x10);
    c01_at<u64>(fb, kC01Item + 8) = 0;
    c01_c16(fb + kC01Matrix2 + 0x130, c01_xmm(state, 0));
    std::memset(c01_xmm(state, 0), 0, 16);
    c01_c16(fb + kC01Item + 0x10, c01_xmm(state, 0));
    c01_c16(fb + kC01Matrix2 + 0x140, c01_xmm(state, 1));
    rax = c01_at<u8*>(fb, kC01Item + 0x20);
    c01_at<u8*>(fb, kC01Matrix2 + 0x150) = rax;
    c01_at<u8>(fb, kC01Matrix2 + 0x168) = 0xFF;
    al = c01_at<u8>(fb, kC01Item + 0x38);
    if (al > 3) {
        c01_leave(state, 0x66b5078);
        return;
    }
    switch (al) {
    case 0:
        c01_leave(state, 0x66b5072);
        return;
    case 1:
        c01_at<u64>(fb, 0x6C8) = c01_at<u64>(fb, 0x528);
        c01_leave(state, 0x66b5072);
        return;
    case 2:
        c01_leave(state, 0x66b4f60);
        return;
    default:
        c01_leave(state, 0x66b4f84);
        return;
    }

L3934:
    // 0x66b3934..0x66b3a27: mode 1 record at 0x328/0x990 and the four-call
    // render submission sequence.
    if (static_cast<u8>(reinterpret_cast<up>(r12)) != 0) {
        c01_leave(state, 0x66b4855);
        return;
    }
    c01_at<u8*>(fb, kC01Slot) = rsi;
    c01_at<u8*>(fb, kC01Slot + 8) = rbx;
    c01_at<u8*>(fb, kC01Slot + 0x10) = r14;
    rcx = fb + kC01Param;
    c01_at<u8*>(fb, kC01Slot + 0x18) = rcx;
    c01_ld_f32(state, 0, rax + 0x38);
    c01_ld_f64(state, 1, rax + 0x30);
    c01_c8(fb + kC01Probe, c01_xmm(state, 1));
    c01_c4(fb + kC01Probe + 8, c01_xmm(state, 0));
    al = c01_at<u8>(rax, 0x153);
    if (c01_at<u8>(fb, kC01Arg6) == 0) {
        c01_leave(state, 0x66b3d87);
        return;
    }
    if (al != 1) {
        c01_leave(state, 0x66b4667);
        return;
    }
    rcx = fb + kC01Slot;
    rdx = fb + kC01Rec;
    sub_66c1400(rcx, rdx);
    rsi = fb + kC01Matrix2;
    rdx = fb + kC01Rec;
    rcx = rsi;
    sub_66c11b0(rcx, rdx);
    rbx = rdi + 0x470;
    rdi += 0x480;
    r14 = fb + 0x9C0;
    rcx = r14;
    rdx = rdi;
    sub_66a17c0(rcx, rdx);
    rdi = fb - 0x18;
    rcx = rdi;
    rdx = r14;
    sub_66a1820(rcx, rdx);
    r9 = fb + kC01Probe;
    rcx = c01_at<u8*>(fb, kC01A2);
    rdx = rdi;
    r8 = rbx;
    sub_66bf290(rcx, rdx, r8, r9, rsi, c01_f32(state, 6));
    rcx = fb + kC01Matrix2;
    sub_66c17e0(rcx);
    c01_leave(state, 0x66b4784);
    return;

L3A27:
    // 0x66b3a27..0x66b3b7a: remaining 0x152 values. The context at 0x4E0 and
    // the two probe points at 0x560/0x568 feed 0x6769B00 / 0x676C540.
    rcx = c01_at<u8*>(fb, kC01Arg9);
    if (c01_at<u8>(rcx, 0x130) != 1) {
        c01_leave(state, 0x66b3bd2);
        return;
    }
    cl = c01_at<u8>(fb, kC01Arg8);
    c01_at<u8*>(fb, kC01Ctx) = rsi;
    c01_at<u8*>(fb, kC01Ctx + 8) = rbx;
    c01_at<u8*>(fb, kC01Ctx + 0x10) = r14;
    rdx = fb + kC01Param;
    c01_at<u8*>(fb, kC01Ctx + 0x18) = rdx;
    rdx = c01_at<u8*>(fb, kC01Arg5);
    mode = (c01_at<u8>(rdx, 0) & 8u) != 0 ? static_cast<u32>(cl) : 2u;
    flag153 = c01_at<u8>(rax, 0x153);
    c01_ld_f64(state, 1, fb + 0x98);
    c01_ld_f32(state, 0, fb + 0xA0);
    c01_ld_f32(state, 2, rax + 0x38);
    c01_ld_f64(state, 3, rax + 0x30);
    c01_c8(fb + 0x560, c01_xmm(state, 3));
    c01_c4(fb + 0x568, c01_xmm(state, 2));
    ecx32 = static_cast<u32>(static_cast<u8>(cl));
    if (flag153 != 1) {
        c01_leave(state, 0x66b3e20);
        return;
    }
    if (static_cast<u8>(mode) == 2) {
        c01_leave(state, 0x66b4b30);
        return;
    }
    if (ecx32 != 1) {
        c01_leave(state, 0x66b4d14);
        return;
    }
    rcx = fb + kC01Ctx;
    rdx = fb + kC01Slot;
    sub_6769b00(rcx, rdx);
    rsi = fb + kC01Slot;
    rdx = fb + 0x440;
    r8 = fb + 0x410;
    r9 = fb + 0x388;
    rax = fb + 0x330;
    rcx = fb + 0x32E;
    sub_676c540(fb + kC01Rec, rdx, r8, r9, rax, rcx, rsi);
    c01_c16(c01_xmm(state, 0), fb + 0x488);
    c01_c16(c01_xmm(state, 1), fb + 0x498);
    c01_at<u64>(fb, 0x490) = 0;
    c01_c16(fb + kC01Out, c01_xmm(state, 0));
    std::memset(c01_xmm(state, 0), 0, 16);
    c01_c16(fb + 0x498, c01_xmm(state, 0));
    c01_c16(fb + kC01Out + 0x10, c01_xmm(state, 1));
    rax = c01_at<u8*>(fb, 0x4A8);
    c01_at<u8*>(fb, kC01Out + 0x20) = rax;
    r8 = fb + 0x930;
    c01_at<u8>(fb, 0x940) = 0xFF;
    eax32 = c01_at<u8>(fb, 0x4C0);
    if (eax32 > 3) {
        c01_leave(state, 0x66b53ca);
        return;
    }
    c01_leave(state, 0x66b3b7a);
    return;
}

LIFT_FN(sub_66b2de0_chunk_c01, "sub_66b2de0 chunk 0x66b2de0..0x66b3b7a", 0x66b2de0,
         sub_66b2de0_chunk_c01_step, nullptr);

} // namespace native::framebuilder::sub_66b2de0
