// LIFT 0x66b2de0 size 0x47bc 1.26.62.01 sub_66b2de0
// CHUNK 0x66b4855..0x66b53ca
// Unit U-EX4.66b2de0.c02 -- error/exit cleanup, four variant walks, and the
// shared_ptr/vector teardown (chunk 3/6). Static inline step function; live
// state in ChunkStateC02 (docs/functions/66b2de0.md sections 'Chunk state' and
// 'Reversed source (complete) -- Chunk 3/6').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66b2de0_c02.h"
#include <cstring>
#include <intrin.h>

#if 0
// Verbatim instruction quotes for liftcheck --range 0x66b2de0 0x66b4855 0x66b53ca.
// First instruction: 0x66b4855  cmp byte ptr [rbp+0x538],3
// Last instruction:  0x66b53c4  mov [rbp+0x940],al
0x66b4855  cmp byte ptr [rbp+0x538],3
0x66b4879  call qword ptr [0xF99FFA0]
0x66b488f  call qword ptr [0xF99FFA0]
0x66b48d7  call qword ptr [0xF99FFA0]
0x66b48ed  call qword ptr [0xF99FFA0]
0x66b4a2c  call 0xE869FF0
0x66b4b50  call 0x6769B00
0x66b4b9b  call 0x676FCB0
0x66b4c42  call 0x6769B00
0x66b4c8d  call 0x676FCB0
0x66b4d25  call 0x6769B00
0x66b4d64  call 0x676C540
0x66b4dfc  call 0x6769B00
0x66b4e3b  call 0x676C540
0x66b4edd  call 0x66C1400
0x66b4ef4  call 0x66C11B0
0x66b4f15  call 0x66A17C0
0x66b4f24  call 0x66A1820
0x66b4f49  call 0x66CC7A0
0x66b4f56  call 0x66C17E0
0x66b4fd8  call 0x66C1400
0x66b4fef  call 0x66C11B0
0x66b5010  call 0x66A17C0
0x66b501f  call 0x66A1820
0x66b5044  call 0x66CE8D0
0x66b5051  call 0x66C17E0
0x66b5119  call 0x66BB7B0
0x66b5126  call 0x66A65B0
0x66b51fb  call 0x66BD430
0x66b5208  call 0x66BF150
0x66b5259  call 0xE935700
0x66b53c4  mov [rbp+0x940],al
#endif

namespace native::framebuilder::sub_66b2de0 {

// Frame byte view: every access below is [rbp+offset] of the assembled function.
template <typename T>
static inline T& c02_at(u8* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}

static inline void c02_c16(void* dst, const void* src) { std::memcpy(dst, src, 16); }
static inline void c02_c8(void* dst, const void* src)  { std::memcpy(dst, src, 8); }
static inline void c02_c4(void* dst, const void* src)  { std::memcpy(dst, src, 4); }

// movss xmm, m32 clears the upper 96 bits (legacy SSE encoding).
static inline void c02_load_ss(void* dst, const void* src) {
    std::memset(dst, 0, 16);
    std::memcpy(dst, src, 4);
}

static inline u8* c02_xmm(ChunkStateC02* state, unsigned index) {
    return reinterpret_cast<u8*>(state->xmm[index]);
}

// lock dec dword ptr [p]
static inline u32 c02_dec32(void* p) {
    return static_cast<u32>(_InterlockedDecrement(reinterpret_cast<volatile long*>(p)));
}

// lock inc dword ptr [p]
static inline u32 c02_inc32(void* p) {
    return static_cast<u32>(_InterlockedIncrement(reinterpret_cast<volatile long*>(p)));
}

// call qword ptr [0xF99FFA0]: the guard tail-jumps to the address in rax, which
// was loaded as vtable[slot] of obj.
static inline void c02_vcall(u8* obj, unsigned slot) {
    void** const vtable = *reinterpret_cast<void***>(obj);
    using Fn = void (*)(void*);
    Fn const fn = reinterpret_cast<Fn>(vtable[slot]);
    fn(obj);
}

static inline void c02_leave(ChunkStateC02* state, up target) {
    state->nextRva = target;
    state->transfer = 1;
}

static inline void sub_66b2de0_chunk_c02_step(ChunkStateC02* state) {
    state->transfer = 0;
    state->nextRva = 0;

    u8* const fb = reinterpret_cast<u8*>(state->rbp);
    u8*& rdi = state->rdi;
    u8*& rbx = state->rbx;
    u8*& rsi = state->rsi;
    u8*& rax = state->rax;
    u8*& rcx = state->rcx;
    u8*& rdx = state->rdx;
    u8*& r8  = state->r8;
    u8*& r14 = state->r14;
    u8*& r13 = state->r13;
    u8* q = nullptr;
    u8* r9v = nullptr;
    u8* r10v = nullptr;
    u64 v = 0;
    s64 sv = 0;
    u32 d = 0;
    float fl = 0.0f;

    // Entry dispatch. Every value is a jump-table target or a continuation
    // recorded in docs/data/native_chunks/66b2de0.tsv row 3 / dossier plan.
    if (state->entryRva == 0x66b4957) goto L4957;
    if (state->entryRva == 0x66b4b30) goto L4B30;
    if (state->entryRva == 0x66b4c22) goto L4C22;
    if (state->entryRva == 0x66b4d14) goto L4D14;
    if (state->entryRva == 0x66b4deb) goto L4DEB;
    if (state->entryRva == 0x66b4ec2) goto L4EC2;
    if (state->entryRva == 0x66b4f60) goto L4F60;
    if (state->entryRva == 0x66b4f84) goto L4F84;
    if (state->entryRva == 0x66b5072) goto L5072;
    if (state->entryRva == 0x66b5263) goto L5263;
    if (state->entryRva == 0x66b5276) goto L5276;
    if (state->entryRva == 0x66b5289) goto L5289;
    if (state->entryRva == 0x66b529c) goto L529C;
    if (state->entryRva == 0x66b52af) goto L52AF;
    if (state->entryRva == 0x66b52d3) goto L52D3;
    if (state->entryRva == 0x66b52f7) goto L52F7;
    if (state->entryRva == 0x66b531b) goto L531B;
    if (state->entryRva == 0x66b533f) goto L533F;
    if (state->entryRva == 0x66b5352) goto L5352;
    if (state->entryRva == 0x66b5365) goto L5365;
    if (state->entryRva == 0x66b5389) goto L5389;
    if (state->entryRva == 0x66b53c4) goto L53C4;
    goto L4855;

L4855:
    // 0x66b4855..0x66b4895: release [rbp+0x530] when [rbp+0x538] == 3.
    if (c02_at<u8>(fb, kC02F538) == 3) {
        rsi = c02_at<u8*>(fb, kC02F530);
        if (rsi != nullptr) {
            if (c02_dec32(rsi + 8) == 0) {
                c02_vcall(rsi, 0);
            }
            if (c02_dec32(rsi + 0xC) == 0) {
                c02_vcall(rsi, 1);
            }
        }
    }

    // 0x66b4895..0x66b48f5: destroy [rbp+0x508, rbp+0x510) with stride 0x28.
    rdi = c02_at<u8*>(fb, kC02F508);
    if (rdi != nullptr) {
        rbx = c02_at<u8*>(fb, kC02F510);
        while (rdi != rbx) {
            if (c02_at<u8>(rdi, 0x18) == 2) {
                rsi = c02_at<u8*>(rdi, 8);
                if (rsi != nullptr) {
                    if (c02_dec32(rsi + 8) == 0) {
                        c02_vcall(rsi, 0);
                    }
                    if (c02_dec32(rsi + 0xC) == 0) {
                        c02_vcall(rsi, 1);
                    }
                }
            }
            rdi += 0x28;
        }
    }

    // 0x66b48f5..0x66b4957: epilogue, the assembled function returns.
    c02_c16(c02_xmm(state, 6),  fb + kC02SaveXmm6);
    c02_c16(c02_xmm(state, 7),  fb + kC02SaveXmm6 + 0x10);
    c02_c16(c02_xmm(state, 8),  fb + kC02SaveXmm6 + 0x20);
    c02_c16(c02_xmm(state, 9),  fb + kC02SaveXmm6 + 0x30);
    c02_c16(c02_xmm(state, 10), fb + kC02SaveXmm6 + 0x40);
    c02_c16(c02_xmm(state, 11), fb + kC02SaveXmm6 + 0x50);
    c02_c16(c02_xmm(state, 12), fb + kC02SaveXmm6 + 0x60);
    c02_c16(c02_xmm(state, 13), fb + kC02SaveXmm6 + 0x70);
    c02_c16(c02_xmm(state, 14), fb + kC02SaveXmm6 + 0x80);
    c02_c16(c02_xmm(state, 15), fb + kC02SaveXmm15);
    state->nextRva = 0;
    state->transfer = 1;
    return;

L4957:
    // 0x66b4957..0x66b49ab: copy the source struct (rax) into the 0x7A0 record.
    c02_c16(c02_xmm(state, 11), rax + 0x9C);
    c02_c16(c02_xmm(state, 12), rax);
    c02_c16(fb + kC02F7A0, c02_xmm(state, 12));
    c02_c16(c02_xmm(state, 13), rax + 0x10);
    c02_c16(fb + kC02F7B0, c02_xmm(state, 13));
    c02_c16(c02_xmm(state, 14), rax + 0x20);
    c02_c16(fb + kC02F7C0, c02_xmm(state, 14));
    c02_c8(fb + kC02F7D0, c02_xmm(state, 8));
    c02_c4(fb + kC02F7D8, c02_xmm(state, 7));
    c02_load_ss(c02_xmm(state, 15), rax + 0x3C);
    c02_c4(fb + kC02F7DC, c02_xmm(state, 15));
    c02_at<u8>(fb, kC02F7E0) = 0;

    // 0x66b49ab..0x66b49b9: 16-bit entry values.
    c02_at<u16>(fb, kC02F572) = static_cast<u16>(reinterpret_cast<up>(rcx));
    c02_at<u16>(fb, kC02F576) = static_cast<u16>(reinterpret_cast<up>(rdx));

    // 0x66b49b9..0x66b4a18: build the 0x578 record from the 0x2D0 block.
    c02_c16(c02_xmm(state, 0), fb + kC02F2D0);
    c02_c16(fb + kC02F578, c02_xmm(state, 0));
    c02_at<u32>(fb, kC02F588) = c02_at<u32>(fb, kC02F2E0);
    c02_at<u8>(fb, kC02F58C) = c02_at<u8>(fb, kC02F2E4);
    c02_c16(c02_xmm(state, 0), fb + kC02F2E8);
    c02_c16(fb + kC02F590, c02_xmm(state, 0));
    c02_c16(c02_xmm(state, 0), fb + kC02F2F8);
    c02_c16(c02_xmm(state, 1), fb + kC02F308);
    c02_c16(c02_xmm(state, 2), fb + kC02F317);
    c02_c16(fb + kC02F5A0, c02_xmm(state, 0));
    c02_c16(fb + kC02F5B0, c02_xmm(state, 1));
    c02_c16(fb + kC02F5BF, c02_xmm(state, 2));

    // 0x66b4a18..0x66b4a32: move the [r14] pointer into the record, construct
    // the [rbp+0x5D8] member from r13.
    rax = c02_at<u8*>(r14, 0);
    c02_at<u8*>(fb, kC02F5D0) = rax;
    rcx = fb + kC02F5D8;
    rdx = r13;
    sub_e869ff0(rcx, rdx);

    // 0x66b4a32..0x66b4a52: steal [r14+0x80].
    rax = c02_at<u8*>(r14, 0x80);
    c02_at<u8*>(fb, kC02F650) = rax;
    c02_at<u8*>(r14, 0x80) = nullptr;
    c02_at<u8>(fb, kC02F670) = 0xFF;

    // 0x66b4a52..0x66b4a6e: optional xmm9/xmm10 payload.
    if ((reinterpret_cast<up>(state->rbx) & 0xFF) != 0xFF) {
        c02_c16(fb + kC02F658, c02_xmm(state, 9));
        c02_c8(fb + kC02F668, c02_xmm(state, 10));
        c02_at<u8>(fb, kC02F670) = 0;
    }

    // 0x66b4a6e..0x66b4af4: move xmm11..xmm15 and the 0x500 vector into the
    // 0x674 record, then clear the 0x500/0x510 vector.
    c02_c16(fb + kC02F674, c02_xmm(state, 11));
    c02_c16(fb + kC02F688, c02_xmm(state, 12));
    c02_c16(fb + kC02F698, c02_xmm(state, 13));
    c02_c16(fb + kC02F6A8, c02_xmm(state, 14));
    c02_c8(fb + kC02F6B8, c02_xmm(state, 8));
    c02_c4(fb + kC02F6C0, c02_xmm(state, 7));
    c02_c4(fb + kC02F6C4, c02_xmm(state, 15));
    c02_at<u8>(fb, kC02F6C8) = 0;
    c02_c16(c02_xmm(state, 0), fb + kC02F500);
    c02_c16(c02_xmm(state, 1), fb + kC02F510);
    c02_at<u64>(fb, kC02F508) = 0;
    c02_c16(fb + kC02F6D0, c02_xmm(state, 0));
    std::memset(c02_xmm(state, 0), 0, 16);
    c02_c16(fb + kC02F510, c02_xmm(state, 0));
    c02_c16(fb + kC02F6E0, c02_xmm(state, 1));
    rax = c02_at<u8*>(fb, kC02F520);
    c02_at<u8*>(fb, kC02F6F0) = rax;
    c02_at<u8>(fb, kC02F708) = 0xFF;

    // 0x66b4af4..0x66b4b1d: classify [rbp+0x538] (table 0xF2BF900).
    d = c02_at<u8>(fb, kC02F538);
    rax = reinterpret_cast<u8*>(static_cast<up>(d));
    if (d > 3) goto L515A;
    rcx = fb + kC02F6F8;
    if (d == 0) goto L5154;
    if (d == 1) goto L4B1D;
    if (d == 2) goto L4F72;
    goto L4FA7;

L4B1D:
    // 0x66b4b1d..0x66b4b30: case 1.
    rcx = c02_at<u8*>(fb, kC02F528);
    c02_at<u8*>(fb, kC02F6F8) = rcx;
    goto L5154;

L4B30:
    // 0x66b4b30..0x66b4ba1: build 0x440/0x410/0x388/0x330 and call 676FCB0.
    c02_c8(fb + kC02F2B0, c02_xmm(state, 1));
    c02_c4(fb + kC02F2B8, c02_xmm(state, 0));
    rcx = fb + kC02F4E0;
    rsi = fb + kC02F328;
    rdx = rsi;
    sub_6769b00(rcx, rdx);
    rax = fb + kC02F2B0;
    rdx = fb + kC02F440;
    r8 = fb + kC02F410;
    r9v = fb + kC02F388;
    rcx = fb + kC02F330;
    r10v = fb + kC02F32E;
    sub_676fcb0(fb + kC02F7A0, rdx, r8, r9v, rcx, r10v, rsi, rax);

L4BA1:
    // 0x66b4ba1..0x66b4be7: move the 0x488 vector into the 0x920 record.
    c02_c16(c02_xmm(state, 0), fb + kC02F488);
    c02_c16(c02_xmm(state, 1), fb + kC02F498);
    c02_at<u64>(fb, kC02F490) = 0;
    c02_c16(fb + kC02F920, c02_xmm(state, 0));
    std::memset(c02_xmm(state, 0), 0, 16);
    c02_c16(fb + kC02F498, c02_xmm(state, 0));
    c02_c16(fb + kC02F930, c02_xmm(state, 1));
    rax = c02_at<u8*>(fb, kC02F4A8);
    c02_at<u8*>(fb, kC02F940) = rax;
    r8 = fb + kC02F948;
    c02_at<u8>(fb, kC02F958) = 0xFF;

L4BE7:
    // 0x66b4be7..0x66b4c0f: classify [rbp+0x4C0] (table 0xF2BF9C0).
    d = c02_at<u8>(fb, kC02F4C0);
    rax = reinterpret_cast<u8*>(static_cast<up>(d));
    if (d > 3) { c02_leave(state, 0x66B58E8); return; }
    if (d == 0) { c02_leave(state, 0x66B58E2); return; }
    if (d == 1) goto L4C0F;
    if (d == 2) goto L5289;
    goto L52F7;

L4C0F:
    // 0x66b4c0f..0x66b4c22: case 1.
    rcx = c02_at<u8*>(fb, kC02F4B0);
    c02_at<u8*>(fb, kC02F948) = rcx;
    c02_leave(state, 0x66B58E2);
    return;

L4C22:
    // 0x66b4c22..0x66b4c93: same construction as 0x66b4b30.
    c02_c8(fb + kC02F2B0, c02_xmm(state, 1));
    c02_c4(fb + kC02F2B8, c02_xmm(state, 0));
    rcx = fb + kC02F4E0;
    rsi = fb + kC02F328;
    rdx = rsi;
    sub_6769b00(rcx, rdx);
    rax = fb + kC02F2B0;
    rdx = fb + kC02F440;
    r8 = fb + kC02F410;
    r9v = fb + kC02F388;
    rcx = fb + kC02F330;
    r10v = fb + kC02F32E;
    sub_676fcb0(fb + kC02F7A0, rdx, r8, r9v, rcx, r10v, rsi, rax);

L4C93:
    // 0x66b4c93..0x66b4ce0: rebuild the 0x920 record.
    c02_c16(c02_xmm(state, 0), fb + kC02F488);
    c02_c16(c02_xmm(state, 1), fb + kC02F498);
    c02_at<u64>(fb, kC02F490) = 0;
    c02_c16(fb + kC02F920, c02_xmm(state, 0));
    std::memset(c02_xmm(state, 0), 0, 16);
    c02_c16(fb + kC02F498, c02_xmm(state, 0));
    c02_c16(fb + kC02F930, c02_xmm(state, 1));
    rax = c02_at<u8*>(fb, kC02F4A8);
    c02_at<u8*>(fb, kC02F940) = rax;
    r8 = fb + kC02F948;
    c02_at<u8>(fb, kC02F958) = 0xFF;

L4CE0:
    // 0x66b4ce0..0x66b4d01: classify [rbp+0x4C0] (table 0xF2BF960).
    d = c02_at<u8>(fb, kC02F4C0);
    rax = reinterpret_cast<u8*>(static_cast<up>(d));
    if (d > 3) { c02_leave(state, 0x66B5B83); return; }
    if (d == 0) { c02_leave(state, 0x66B5B7D); return; }
    if (d == 1) goto L4D01;
    if (d == 2) goto L529C;
    goto L531B;

L4D01:
    // 0x66b4d01..0x66b4d14: case 1.
    rcx = c02_at<u8*>(fb, kC02F4B0);
    c02_at<u8*>(fb, kC02F948) = rcx;
    c02_leave(state, 0x66B5B7D);
    return;

L4D14:
    // 0x66b4d14..0x66b4d6a: 676C540 variant (three stack arguments).
    rcx = fb + kC02F4E0;
    rsi = fb + kC02F328;
    rdx = rsi;
    sub_6769b00(rcx, rdx);
    rdx = fb + kC02F440;
    r8 = fb + kC02F410;
    r9v = fb + kC02F388;
    rax = fb + kC02F330;
    rcx = fb + kC02F32E;
    sub_676c540(fb + kC02F7A0, rdx, r8, r9v, rax, rcx, rsi);

L4D6A:
    // 0x66b4d6a..0x66b4db7: move the 0x488 vector into the 0x908 record.
    c02_c16(c02_xmm(state, 0), fb + kC02F488);
    c02_c16(c02_xmm(state, 1), fb + kC02F498);
    c02_at<u64>(fb, kC02F490) = 0;
    c02_c16(fb + kC02F908, c02_xmm(state, 0));
    std::memset(c02_xmm(state, 0), 0, 16);
    c02_c16(fb + kC02F498, c02_xmm(state, 0));
    c02_c16(fb + kC02F918, c02_xmm(state, 1));
    rax = c02_at<u8*>(fb, kC02F4A8);
    c02_at<u8*>(fb, kC02F928) = rax;
    r8 = fb + kC02F930;
    c02_at<u8>(fb, kC02F940) = 0xFF;

L4DB7:
    // 0x66b4db7..0x66b4dd8: classify [rbp+0x4C0] (table 0xF2BF9A0).
    d = c02_at<u8>(fb, kC02F4C0);
    rax = reinterpret_cast<u8*>(static_cast<up>(d));
    if (d > 3) { c02_leave(state, 0x66B5E1E); return; }
    if (d == 0) { c02_leave(state, 0x66B5E18); return; }
    if (d == 1) goto L4DD8;
    if (d == 2) goto L533F;
    goto L5365;

L4DD8:
    // 0x66b4dd8..0x66b4deb: case 1.
    rcx = c02_at<u8*>(fb, kC02F4B0);
    c02_at<u8*>(fb, kC02F930) = rcx;
    c02_leave(state, 0x66B5E18);
    return;

L4DEB:
    // 0x66b4deb..0x66b4e41: 676C540 variant, same buffers.
    rcx = fb + kC02F4E0;
    rsi = fb + kC02F328;
    rdx = rsi;
    sub_6769b00(rcx, rdx);
    rdx = fb + kC02F440;
    r8 = fb + kC02F410;
    r9v = fb + kC02F388;
    rax = fb + kC02F330;
    rcx = fb + kC02F32E;
    sub_676c540(fb + kC02F7A0, rdx, r8, r9v, rax, rcx, rsi);

L4E41:
    // 0x66b4e41..0x66b4e8e: rebuild the 0x908 record.
    c02_c16(c02_xmm(state, 0), fb + kC02F488);
    c02_c16(c02_xmm(state, 1), fb + kC02F498);
    c02_at<u64>(fb, kC02F490) = 0;
    c02_c16(fb + kC02F908, c02_xmm(state, 0));
    std::memset(c02_xmm(state, 0), 0, 16);
    c02_c16(fb + kC02F498, c02_xmm(state, 0));
    c02_c16(fb + kC02F918, c02_xmm(state, 1));
    rax = c02_at<u8*>(fb, kC02F4A8);
    c02_at<u8*>(fb, kC02F928) = rax;
    r8 = fb + kC02F930;
    c02_at<u8>(fb, kC02F940) = 0xFF;

L4E8E:
    // 0x66b4e8e..0x66b4eaf: classify [rbp+0x4C0] (table 0xF2BF940).
    d = c02_at<u8>(fb, kC02F4C0);
    rax = reinterpret_cast<u8*>(static_cast<up>(d));
    if (d > 3) { c02_leave(state, 0x66B60AD); return; }
    if (d == 0) { c02_leave(state, 0x66B60A7); return; }
    if (d == 1) goto L4EAF;
    if (d == 2) goto L5352;
    goto L5389;

L4EAF:
    // 0x66b4eaf..0x66b4ec2: case 1.
    rcx = c02_at<u8*>(fb, kC02F4B0);
    c02_at<u8*>(fb, kC02F930) = rcx;
    c02_leave(state, 0x66B60A7);
    return;

L4EC2:
    // 0x66b4ec2..0x66b4f60: [rax+0x153] == 1 path (66CC7A0).
    if (c02_at<u8>(rax, 0x153) == 1) {
        sub_66c1400(fb + kC02F328, fb + kC02F7A0);
        rsi = fb + kC02F570;
        sub_66c11b0(rsi, fb + kC02F7A0);
        rbx = rdi + 0x470;
        rdi = rdi + 0x480;
        r14 = fb + kC02F9C0;
        sub_66a17c0(r14, rdi);
        rdi = fb + kC02F48;
        sub_66a1820(rdi, r14);
        std::memcpy(&fl, c02_xmm(state, 6), 4);
        sub_66cc7a0(c02_at<u8*>(fb, kC02FA10), rdi, rbx, fb + kC02F990, rsi, fl);
        sub_66c17e0(fb + kC02F570);
        c02_leave(state, 0x66B4656);
        return;
    }
    goto L4FCA;

L4F60:
    // 0x66b4f60..0x66b4f72: external entry from 0x66b387e case 2.
    rdx = fb + kC02F528;
    c02_c16(c02_xmm(state, 0), rdx);
    c02_c16(rcx, c02_xmm(state, 0));
    goto L5072;

L4F72:
    // 0x66b4f72..0x66b4f84: [rbp+0x538] case 2.
    rdx = fb + kC02F528;
    c02_c16(c02_xmm(state, 0), rdx);
    c02_c16(rcx, c02_xmm(state, 0));
    goto L5154;

L4F84:
    // 0x66b4f84..0x66b4fa7: external entry from 0x66b387e case 3.
    c02_c16(rcx, c02_xmm(state, 0));
    rcx = c02_at<u8*>(fb, kC02F530);
    if (rcx != nullptr) {
        c02_inc32(rcx + 8);
        rcx = c02_at<u8*>(fb, kC02F530);
    } else {
        rcx = nullptr;
    }
    // 0x66b505b..0x66b5072: null arm clears ecx at 0x66b505b, then the
    // [0x6C8]/[0x6D0] pair at 0x66b505d (0x66b4f91 je 0x66B505B).
L505D:
    c02_at<u8*>(fb, kC02F6C8) = c02_at<u8*>(fb, kC02F528);
    c02_at<u8*>(fb, kC02F6D0) = rcx;
    goto L5072;

L4FA7:
    // 0x66b4fa7..0x66b4fca: [rbp+0x538] case 3.
    c02_c16(rcx, c02_xmm(state, 0));
    rcx = c02_at<u8*>(fb, kC02F530);
    if (rcx != nullptr) {
        c02_inc32(rcx + 8);
        rcx = c02_at<u8*>(fb, kC02F530);
    } else {
        rcx = nullptr;
    }
    // 0x66b513d..0x66b5154: null arm clears ecx, then 0x513F.
    c02_at<u8*>(fb, kC02F6F8) = c02_at<u8*>(fb, kC02F528);
    c02_at<u8*>(fb, kC02F700) = rcx;
    goto L5154;

L4FCA:
    // 0x66b4fca..0x66b505b: [rax+0x153] != 1 path (66CE8D0).
    sub_66c1400(fb + kC02F328, fb + kC02F7A0);
    rsi = fb + kC02F570;
    sub_66c11b0(rsi, fb + kC02F7A0);
    rbx = rdi + 0x470;
    rdi = rdi + 0x480;
    r14 = fb + kC02F9C0;
    sub_66a17c0(r14, rdi);
    rdi = fb + kC02F58;
    sub_66a1820(rdi, r14);
    std::memcpy(&fl, c02_xmm(state, 6), 4);
    sub_66ce8d0(c02_at<u8*>(fb, kC02FA10), rdi, rbx, fb + kC02F990, rsi, fl);
    sub_66c17e0(fb + kC02F570);
    c02_leave(state, 0x66B4656);
    return;

L5072:
    // 0x66b5072..0x66b513d: 66BB7B0 walk.
    c02_at<u8>(fb, kC02F6D8) = static_cast<u8>(reinterpret_cast<up>(rax));
    rax = c02_at<u8*>(fb, kC02F550);
    c02_at<u8*>(fb, kC02F6F0) = rax;
    c02_c16(c02_xmm(state, 0), fb + kC02F540);
    c02_c16(fb + kC02F6E0, c02_xmm(state, 0));
    rax = c02_at<u8*>(rdi, 0x480);
    rdx = c02_at<u8*>(rdi, 0x488);
    v = reinterpret_cast<up>(rdx) - reinterpret_cast<up>(rax);
    if (v == 0xFFFFFFFFFFFFFFD0ull) { c02_leave(state, 0x66B631F); return; }
    if (rax == nullptr && rdx != nullptr) { c02_leave(state, 0x66B631F); return; }
    rdi += 0x470;
    sv = static_cast<s64>(v) >> 4;
    v = static_cast<u64>(sv) * 0xAAAAAAAAAAAAAAABull;
    c02_at<u64>(fb, kC02F288) = v;
    c02_at<u8*>(fb, kC02F290) = rax;
    std::memcpy(&fl, c02_xmm(state, 6), 4);
    sub_66bb7b0(c02_at<u8*>(fb, kC02FA10), fb + kC02F288, rdi, fb + kC02F328, fb + kC02F570, fl);
    sub_66a65b0(fb + kC02F570);
    if (c02_at<u8>(fb, kC02F7E0) != 1) goto L4855;
    goto L521A;

L5154:
    // 0x66b5154..0x66b515a: store al into the 0x708 tag.
    c02_at<u8>(fb, kC02F708) = static_cast<u8>(reinterpret_cast<up>(rax));

L515A:
    // 0x66b515a..0x66b521a: 66BD430 walk.
    rax = c02_at<u8*>(fb, kC02F550);
    c02_at<u8*>(fb, kC02F720) = rax;
    c02_c16(c02_xmm(state, 0), fb + kC02F540);
    c02_c16(fb + kC02F710, c02_xmm(state, 0));
    rax = c02_at<u8*>(rdi, 0x480);
    rdx = c02_at<u8*>(rdi, 0x488);
    v = reinterpret_cast<up>(rdx) - reinterpret_cast<up>(rax);
    if (v == 0xFFFFFFFFFFFFFFD0ull) { c02_leave(state, 0x66B631F); return; }
    if (rax == nullptr && rdx != nullptr) { c02_leave(state, 0x66B631F); return; }
    rdi += 0x470;
    sv = static_cast<s64>(v) >> 4;
    v = static_cast<u64>(sv) * 0xAAAAAAAAAAAAAAABull;
    c02_at<u64>(fb, kC02F298) = v;
    c02_at<u8*>(fb, kC02F2A0) = rax;
    std::memcpy(&fl, c02_xmm(state, 6), 4);
    sub_66bd430(c02_at<u8*>(fb, kC02FA10), fb + kC02F298, rdi, fb + kC02F328, fb + kC02F570, fl);
    sub_66bf150(fb + kC02F570);
    if (c02_at<u8>(fb, kC02F7E0) != 1) goto L4855;

L521A:
    // 0x66b521a..0x66b5263: free [rbp+0x7A0] and return to the common exit.
    rcx = c02_at<u8*>(fb, kC02F7A0);
    if (rcx == nullptr) goto L4855;
    rdx = c02_at<u8*>(fb, kC02F7B0);
    v = reinterpret_cast<up>(rdx) - reinterpret_cast<up>(rcx);
    if (v >= 0x1000) {
        rax = c02_at<u8*>(rcx, -8);
        q = rcx - 8;
        q -= reinterpret_cast<up>(rax);
        if (reinterpret_cast<up>(q) >= 0x20) { c02_leave(state, 0x66B7415); return; }
        v |= 0x27;
        rcx = rax;
    }
    sub_e935700(rcx, v);
    goto L4855;

L5263:
    // 0x66b5263..0x66b5276: external entry from 0xF2BF980 case 2.
    rcx = fb + kC02F4B0;
    c02_c16(c02_xmm(state, 0), rcx);
    c02_c16(r8, c02_xmm(state, 0));
    goto L53C4;

L5276:
    // 0x66b5276..0x66b5289: external entry from 0xF2BF920 case 2.
    rcx = fb + kC02F4B0;
    c02_c16(c02_xmm(state, 0), rcx);
    c02_c16(r8, c02_xmm(state, 0));
    c02_leave(state, 0x66B5653);
    return;

L5289:
    // 0x66b5289..0x66b529c: 0xF2BF9C0 case 2.
    rcx = fb + kC02F4B0;
    c02_c16(c02_xmm(state, 0), rcx);
    c02_c16(r8, c02_xmm(state, 0));
    c02_leave(state, 0x66B58E2);
    return;

L529C:
    // 0x66b529c..0x66b52af: 0xF2BF960 case 2.
    rcx = fb + kC02F4B0;
    c02_c16(c02_xmm(state, 0), rcx);
    c02_c16(r8, c02_xmm(state, 0));
    c02_leave(state, 0x66B5B7D);
    return;

L52AF:
    // 0x66b52af..0x66b52d3: 0xF2BF980 case 3.
    c02_c16(r8, c02_xmm(state, 0));
    rcx = c02_at<u8*>(fb, kC02F4B8);
    if (rcx != nullptr) {
        c02_inc32(rcx + 8);
        rcx = c02_at<u8*>(fb, kC02F4B8);
    } else {
        rcx = nullptr;
    }
    // 0x66b53ad..0x66b53c4: null arm clears ecx, then writes the 0x930 pair.
    c02_at<u8*>(fb, kC02F930) = c02_at<u8*>(fb, kC02F4B0);
    c02_at<u8*>(fb, kC02F938) = rcx;
    goto L53C4;

L52D3:
    // 0x66b52d3..0x66b52f7: 0xF2BF920 case 3.
    c02_c16(r8, c02_xmm(state, 0));
    rcx = c02_at<u8*>(fb, kC02F4B8);
    if (rcx == nullptr) { c02_leave(state, 0x66B563C); return; }
    c02_inc32(rcx + 8);
    rcx = c02_at<u8*>(fb, kC02F4B8);
    c02_leave(state, 0x66B563E);
    return;

L52F7:
    // 0x66b52f7..0x66b531b: 0xF2BF9C0 case 3.
    c02_c16(r8, c02_xmm(state, 0));
    rcx = c02_at<u8*>(fb, kC02F4B8);
    if (rcx == nullptr) { c02_leave(state, 0x66B58CB); return; }
    c02_inc32(rcx + 8);
    rcx = c02_at<u8*>(fb, kC02F4B8);
    c02_leave(state, 0x66B58CD);
    return;

L531B:
    // 0x66b531b..0x66b533f: 0xF2BF960 case 3.
    c02_c16(r8, c02_xmm(state, 0));
    rcx = c02_at<u8*>(fb, kC02F4B8);
    if (rcx == nullptr) { c02_leave(state, 0x66B5B66); return; }
    c02_inc32(rcx + 8);
    rcx = c02_at<u8*>(fb, kC02F4B8);
    c02_leave(state, 0x66B5B68);
    return;

L533F:
    // 0x66b533f..0x66b5352: 0xF2BF9A0 case 2.
    rcx = fb + kC02F4B0;
    c02_c16(c02_xmm(state, 0), rcx);
    c02_c16(r8, c02_xmm(state, 0));
    c02_leave(state, 0x66B5E18);
    return;

L5352:
    // 0x66b5352..0x66b5365: 0xF2BF940 case 2.
    rcx = fb + kC02F4B0;
    c02_c16(c02_xmm(state, 0), rcx);
    c02_c16(r8, c02_xmm(state, 0));
    c02_leave(state, 0x66B60A7);
    return;

L5365:
    // 0x66b5365..0x66b5389: 0xF2BF9A0 case 3.
    c02_c16(r8, c02_xmm(state, 0));
    rcx = c02_at<u8*>(fb, kC02F4B8);
    if (rcx == nullptr) { c02_leave(state, 0x66B5E01); return; }
    c02_inc32(rcx + 8);
    rcx = c02_at<u8*>(fb, kC02F4B8);
    c02_leave(state, 0x66B5E03);
    return;

L5389:
    // 0x66b5389..0x66b53ad: 0xF2BF940 case 3.
    c02_c16(r8, c02_xmm(state, 0));
    rcx = c02_at<u8*>(fb, kC02F4B8);
    if (rcx == nullptr) { c02_leave(state, 0x66B6090); return; }
    c02_inc32(rcx + 8);
    rcx = c02_at<u8*>(fb, kC02F4B8);
    c02_leave(state, 0x66B6092);
    return;

L53C4:
    // 0x66b53c4..0x66b53ca: store al into the 0x940 tag and fall into chunk 4.
    c02_at<u8>(fb, kC02F940) = static_cast<u8>(reinterpret_cast<up>(rax));
    c02_leave(state, 0x66B53CA);
    return;
}

} // namespace native::framebuilder::sub_66b2de0

LIFT_FN(sub_66b2de0_c02, "sub_66b2de0_c02 (0x66b4855..0x66b53ca)", 0x66b4855,
        native::framebuilder::sub_66b2de0::sub_66b2de0_chunk_c02_step, nullptr);

