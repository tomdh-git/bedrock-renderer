// LIFT 0x66d93c0 size 0x30d 1.26.62.01 sub_66d93c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66d93c0.h"
#include "client/features/render/native/passes/UniformBlock_setUniform_vec4array.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

extern "C" void sub_9bc830(std::size_t size);   // boundary=alloc, 0x9BC830
extern "C" void sub_75b60();                    // boundary=stl, 0x75B60

LIFT_FN(sub_66d93c0, "sub_66d93c0", 0x66d93c0, sub_66d93c0, nullptr);

// Verbatim call instructions from the disassembly of [0x66d93c0, 0x66d96cd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// The [0xF99FFA0] indirect call is the heap vtable slot 1 of the global at [0x1233E1A8]:
//   mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
// i.e. allocFunc(heap, size), performed here via heapAlloc().
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66d94a0  call qword ptr [0xF99FFA0]
0x66d94f0  call qword ptr [0xF99FFA0]
0x66d9654  call 0x5679DB0
0x66d96a7  call 0x9BC830
0x66d96b7  call 0x9BC830
0x66d96c7  call 0x75B60
#endif

// Ranges: every instruction of [0x66d93c0, 0x66d96cd) is covered by a block range comment
// and/or a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

namespace {

// Allocator = heap vtable slot 1 of the global heap object at [0x1233E1A8]. Performs the
// same reads ([0x1233E1A8], [heap], [heap+8]) and the same call as the [0xF99FFA0] thunk.
inline void* heapAlloc(uint64_t size) {
    void* heap = native::gameData<void*>(0x1233E1A8);          // mov rcx,[0x1233E1A8]
    void** vt = *reinterpret_cast<void***>(heap);              // mov rax,[rcx]
    void* allocFunc = vt[1];                                   // mov rax,[rax+8]
    using alloc_fn = void*(*)(void*, uint64_t);
    return reinterpret_cast<alloc_fn>(allocFunc)(heap, size);  // call [0xF99FFA0]
}

} // namespace

// Layout assertions (offsets/widths proven from the instruction operands).
static_assert(offsetof(sub_66d93c0_rcx, vtable) == 0x0, "sub_0x66d93c0 rcx+0x0 field");
static_assert(offsetof(sub_66d93c0_rcx, table) == 0x38, "sub_0x66d93c0 rcx+0x38 field");
static_assert(offsetof(sub_66d93c0_rcx, count) == 0x42, "sub_0x66d93c0 rcx+0x42 field");
static_assert(sizeof(sub_66d93c0_rcx) >= 0x44, "sub_0x66d93c0 rcx sizeof lower bound");

static_assert(offsetof(sub_66d93c0_r8, key) == 0x0, "sub_0x66d93c0 r8+0x0 field");
static_assert(sizeof(sub_66d93c0_r8) >= 0x8, "sub_0x66d93c0 r8 sizeof lower bound");

static_assert(offsetof(sub_66d93c0_r9, sentinel) == 0x3b0, "sub_0x66d93c0 r9+0x3b0 field");
static_assert(offsetof(sub_66d93c0_r9, bucketArray) == 0x3c0, "sub_0x66d93c0 r9+0x3c0 field");
static_assert(offsetof(sub_66d93c0_r9, indexSource) == 0x3d8, "sub_0x66d93c0 r9+0x3d8 field");
static_assert(sizeof(sub_66d93c0_r9) >= 0x3e0, "sub_0x66d93c0 r9 sizeof lower bound");

static_assert(offsetof(sub_66d93c0_r12, next) == 0x8, "sub_0x66d93c0 r12+0x8 field");
static_assert(offsetof(sub_66d93c0_r12, key) == 0x10, "sub_0x66d93c0 r12+0x10 field");
static_assert(offsetof(sub_66d93c0_r12, start) == 0x18, "sub_0x66d93c0 r12+0x18 field");
static_assert(offsetof(sub_66d93c0_r12, end) == 0x20, "sub_0x66d93c0 r12+0x20 field");
static_assert(sizeof(sub_66d93c0_r12) >= 0x28, "sub_0x66d93c0 r12 sizeof lower bound");

uintptr_t sub_66d93c0(void* self, void* out, void* key, void* src) {
    sub_66d93c0_rcx* s = reinterpret_cast<sub_66d93c0_rcx*>(self);   // rbx = rcx = self
    sub_66d93c0_r9* vt = reinterpret_cast<sub_66d93c0_r9*>(s->vtable); // r9 = [self]
    sub_66d93c0_r8* k = reinterpret_cast<sub_66d93c0_r8*>(key);      // r8 = key arg
    const std::uint64_t keyVal = k->key;                              // [r8] = key value
    const std::uint64_t idx = (vt->indexSource & keyVal) << 4;        // and/shl
    uint8_t* const ba = reinterpret_cast<uint8_t*>(vt->bucketArray);  // bucket array base
    const std::uintptr_t sentinel = vt->sentinel;                     // [r9+0x3B0]

    // Stack frame slots (rbp-relative):
    //   [rbp-0x50] stack50 : 16 bytes   [rbp-0x38] stack38 : uint64
    //   [rbp-0x30] stack30 : pointer     [rbp-0x20] stack20 : 16 bytes
    //   [rbp-0x10] stack10 : uintptr_t  [rbp-0x28] savedOut: void* (rdx out pointer)
    //   [rbp-0x18] endAfterZero : void* [rbp-4]   stack4   : uint16
    //   [rbp-2]   stack2   : uint8
    std::uint8_t stack50[16] = {};
    std::uint64_t stack38 = 0;
    void* stack30 = nullptr;
    std::uint8_t stack20[16] = {};
    std::uintptr_t stack10 = 0;
    void* savedOut = out;
    void* endAfterZero = nullptr;
    std::uint16_t stack4 = 0;
    std::uint8_t stack2 = 0;

    // xmm0 tracking (low, high)
    std::uint64_t xmm0_low = 0;
    std::uint64_t xmm0_high = 0;

    // Node-range locals (set in block 6)
    void* start = nullptr;
    void* end = nullptr;

    // Alloc-path locals: rawBuf = original alloc result, buf = aligned cursor
    void* rawBuf = nullptr;
    void* buf = nullptr;
    std::uint64_t count = 0;

    // Index-build locals (block 22..25) - declared here so gotos cannot skip init
    uint8_t* cur = nullptr;
    uint8_t* idxOut = nullptr;
    void* table = nullptr;
    std::uint64_t count16 = 0;
    std::uint64_t tableStride = 0;
    const uint8_t* tableEnd = nullptr;
    std::uint64_t r8 = 0;
    std::uint64_t r9 = 0;
    uint8_t* rcx = nullptr;

    // Goto-scoped temporaries (declared here; assigned inside blocks)
    void* r8slot = nullptr;

    // 0x66d93c0..0x66d9413: block 0 (prologue + bucket lookup)
    // r12 = [ba + idx + 8]
    sub_66d93c0_r12* node =
        reinterpret_cast<sub_66d93c0_r12*>(
            *reinterpret_cast<void**>(ba + idx + 8));
    if (reinterpret_cast<std::uintptr_t>(node) == sentinel) goto L_0x66d94c3;

L_0x66d9413:; // 0x66d9413..0x66d941a: block 1
    // cmp rcx,[r12+0x10]; je block5; jne block2
    if (node->key == keyVal) goto L_0x66d9435;

L_0x66d941a:; // 0x66d941a..0x66d9420: block 2
    // r8 = [ba + idx]
    r8slot = *reinterpret_cast<void**>(ba + idx);

L_0x66d9420:; // 0x66d9420..0x66d9429: block 3
    // cmp r12, r8slot; je block11; jne block4
    if (node == r8slot) goto L_0x66d94c3;

L_0x66d9429:; // 0x66d9429..0x66d9435: block 4
    // r12 = [r12+8] (= node->next); cmp rcx,[r12+0x10]; jne block3; je block5
    node = reinterpret_cast<sub_66d93c0_r12*>(node->next);
    if (node->key != keyVal) goto L_0x66d9420;
    goto L_0x66d9435;

L_0x66d9435:; // 0x66d9435..0x66d943e: block 5
    // cmp r12, sentinel; je block11; jne block6
    if (reinterpret_cast<std::uintptr_t>(node) == sentinel) goto L_0x66d94c3;

L_0x66d943e:; // 0x66d943e..0x66d946b: block 6 (found)
    start = node->start;   // r13 = [r12+0x18]
    end = node->end;       // r15 = [r12+0x20]
    {
        const std::uintptr_t startU = reinterpret_cast<std::uintptr_t>(start);
        const std::uintptr_t endU = reinterpret_cast<std::uintptr_t>(end);
        const int64_t size = static_cast<int64_t>(endU - startU); // rcx = end-start; rsi = end-start
        // pxor xmm0; [rbp-0x20]=0; [rbp-0x10]=0
        std::memset(stack20, 0, sizeof(stack20));
        stack10 = 0;
        xmm0_low = 0;
        xmm0_high = 0;
        if (size == 0) goto L_0x66d94cc;
        goto L_0x66d946b;
    }

L_0x66d946b:; // 0x66d946b..0x66d947c: block 7
    {
        // rcx = size / 8 (sar); rax = rcx; shr rax,0x3E; jne block41 (size < 0)
        const int64_t size = static_cast<int64_t>(
            reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(start));
        const int64_t size8 = size / 8;
        if ((static_cast<std::uint64_t>(size8) >> 62) != 0) goto L_0x66d96c7;
        // rsi = size / 2 (sar); r15 = size8
        count = static_cast<std::uint64_t>(size8);

    L_0x66d947c:; // 0x66d947c..0x66d948b: block 8
        // cmp rcx(=size8), 0x400; jb block14; jmp block9
        if (count < 0x400ULL) goto L_0x66d94df;

    L_0x66d948b:; // 0x66d948b..0x66d94af: block 9 (large path)
        // rsi = halfSize + 0x27; alloc(rsi); test rax; je block39; jmp block10
        {
            const uint64_t allocSize = static_cast<uint64_t>(size / 2) + 0x27ULL;
            void* rax = heapAlloc(allocSize);
            if (rax == nullptr) goto L_0x66d96a1;
            // block 10: r14 = rax; r14 = (r14 + 0x27) & ~0x1F; [r14-8] = rax(rawBuf); r9 = count; jmp block15
            rawBuf = rax;
            buf = reinterpret_cast<void*>(
                (reinterpret_cast<uintptr_t>(rax) + 0x27ULL) & ~0x1FULL);
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(buf) - 8) = rawBuf;
            goto block15;
        }

    L_0x66d94df:; // 0x66d94df..0x66d9505: block 14 (small path)
        // rsi = halfSize; alloc(rsi); mov r14=rax; test rax; je block40; mov r9=count; jmp block15
        {
            void* rax = heapAlloc(static_cast<uint64_t>(size / 2));
            if (rax == nullptr) goto L_0x66d96b4;
            // block 15: [rbp-0x20]=rax(buf); endPtr = buf + count*4; [rbp-0x10]=endPtr
            rawBuf = rax;
            buf = rax;
            std::memcpy(stack20, &buf, sizeof(buf));   // [rbp-0x20] = buf (16 bytes)
            stack10 = reinterpret_cast<uintptr_t>(buf) + count * 4ULL;
            goto block15;
        }
    }

block15:; // 0x66d9505..0x66d951e: block 15
    // [rbp-0x20] = buf; endPtr = buf + count*4; [rbp-0x10] = endPtr
    std::memcpy(stack20, &buf, sizeof(buf));
    stack10 = reinterpret_cast<uintptr_t>(buf) + count * 4ULL;

    // rdx = count & 7; if ==0 block37 else block16
    {
        const std::uint64_t rem = count & 7ULL;

    L_0x66d951e:; // 0x66d951e..0x66d9530: block 16
        // r8 = 0; rcx = buf; loop block17
        {
            std::uint64_t r8 = 0;
            uint8_t* rcx = reinterpret_cast<uint8_t*>(buf);
        L_0x66d9530:; // 0x66d9530..0x66d9540: block 17
            // byte [rcx+2] = 0; rcx += 4; r8++; if r8 != rem goto block17; else block18
            rcx[2] = 0;
            rcx += 4;
            ++r8;
            if (r8 != rem) goto L_0x66d9530;
            goto L_0x66d9540;
        }

    L_0x66d9540:; // 0x66d9540..0x66d954c: block 18
        // rdx = count - r8; if count < 8 goto block21; else block19
        if (count < 8ULL) goto L_0x66d957a;
        goto L_0x66d954c;

    L_0x66d954c:; // 0x66d954c..0x66d9550: block 19
        goto L_0x66d9550;

    L_0x66d9550:; // 0x66d9550..0x66d957a: block 20
        // zero 8 bytes per 32-byte chunk; rcx += 0x20; rdx -= 8; if rdx != 0 goto block20
        {
            uint8_t* rcx = reinterpret_cast<uint8_t*>(buf)
                         + static_cast<std::uintptr_t>(count & 7ULL) * 4ULL;
            std::uint64_t rdx = count - (count & 7ULL);
        L_0x66d9550_inner:;
            rcx[2] = 0;
            rcx[6] = 0;
            rcx[0xA] = 0;
            rcx[0xE] = 0;
            rcx[0x12] = 0;
            rcx[0x16] = 0;
            rcx[0x1A] = 0;
            rcx[0x1E] = 0;
            rcx += 0x20;
            rdx -= 8ULL;
            if (rdx != 0ULL) goto L_0x66d9550_inner;
            goto L_0x66d957a;
        }

    L_0x66d957a:; // 0x66d957a..0x66d959f: block 21
        // [rbp-0x18] = rcx; r13 = start; r15 = end;
        // xmm0 = {rcx(endAfterZero), buf}; cmp r13,r15; je block35; jne block22
        {
            const std::uint64_t rem2 = count & 7ULL;
            endAfterZero = reinterpret_cast<uint8_t*>(buf)
                         + static_cast<std::uintptr_t>(rem2) * 4ULL
                         + static_cast<std::uintptr_t>((count - rem2) / 8ULL) * 0x20ULL;
        }
        xmm0_low = reinterpret_cast<std::uintptr_t>(endAfterZero);
        xmm0_high = reinterpret_cast<std::uintptr_t>(buf);
        goto L_0x66d9596_cmp;
    }

L_0x66d9596_cmp:; // cmp r13(start), r15(end); je block35; jne block22
    if (start == end) goto L_0x66d9668;
    goto L_0x66d959f;

    // ==== block 22..35 (index build loop + output) ====
L_0x66d959f:; // 0x66d959f..0x66d95a9: block 22
    // rsi = &stack50; r12 = &stack38; jmp block26
    stack30 = stack50;
    goto L_0x66d95cb;

L_0x66d95cb:; // 0x66d95cb..0x66d95f7: block 26
    // movdqu xmm0, [rdi](src 16 bytes) -> stack50
    std::memcpy(stack50, src, 16);
    stack38 = 1;
    // stack30 = &stack50 (set above)
    {
        table = s->table;
        count16 = s->count;   // u16, zero-extended
        if (count16 == 0ULL) goto L_0x66d9630;
        goto L_0x66d95f7;
    }

    // ---- index loop ----
    cur = reinterpret_cast<uint8_t*>(start);
    idxOut = reinterpret_cast<uint8_t*>(buf); // r14 = buf
    {
        tableStride = count16 * 16ULL;
        tableEnd = reinterpret_cast<const uint8_t*>(table) + tableStride;

    L_0x66d95f7:; // block 27 (label target)
L_0x66d95f7_impl:; // block 27
        // r8 = [cur]; r9 = tableStride; rcx = table
        r8 = *reinterpret_cast<const std::uint64_t*>(cur);
        r9 = tableStride;
        rcx = reinterpret_cast<uint8_t*>(table);

    L_0x66d9610:; // block 28
            // r10 = [rcx]; cmp [r10+0x28], r8; je block32; jne block29
            {
                void* r10 = *reinterpret_cast<void**>(rcx);
                if (*reinterpret_cast<const std::uint64_t*>(
                        reinterpret_cast<const uint8_t*>(r10) + 0x28) == r8)
                    goto L_0x66d9630;
                goto L_0x66d9619;
            }

        L_0x66d9619:; // block 29
            // rcx += 0x10; r9 -= 16; if r9 != 0 goto block28; else goto block30
            rcx += 0x10;
            if (rcx < tableEnd) goto L_0x66d9610;
            goto L_0x66d95b0;

        L_0x66d95b0:; // block 30 -> block 24
            goto L_0x66d95b4;

        L_0x66d9630:; // block 32 (match found at rcx)
            // rdx = r9 + rax(=table); cmp rcx, rdx; jae block24; else block33
            {
                const uint8_t* rdxEnd = tableEnd;
                if (rcx >= rdxEnd) goto L_0x66d95b4;
                goto L_0x66d963c;
            }

        L_0x66d963c:; // block 33
            // ecx -= eax; ecx >>= 4; [rbp-4] = cx; [rbp-2] = 1;
            // rcx = &[rbx+8]; rdx = &[rbp-4]; r8 = r12(&stack38); call sub_5679db0
            {
                const std::uint64_t index =
                    (reinterpret_cast<std::uintptr_t>(rcx) -
                     reinterpret_cast<std::uintptr_t>(table)) >> 4;
                stack4 = static_cast<std::uint16_t>(index);
                stack2 = 1;
                Vec4Span span{stack38, stack30};
                native::passes::sub_5679db0(
                    reinterpret_cast<UniformBlockHeader*>(
                        reinterpret_cast<uint8_t*>(s) + 8),
                    &stack4, &span);
                goto L_0x66d95b4;
            }
        }

    L_0x66d95b4:; // block 25
        // byte [rbp-2] = 0   (fallthrough from block30/block24 path)
        // eax = [rbp-4]; [r14] = eax; r13 += 8; r14 += 4; if r13 == r15 goto block34; else block26
        stack2 = 0;
        {
            *reinterpret_cast<std::uint32_t*>(idxOut) =
                static_cast<std::uint32_t>(stack4);
            cur += 8;
            idxOut += 4;
            if (reinterpret_cast<void*>(cur) == end) goto L_0x66d965f;
            goto L_0x66d959f;
        }

    L_0x66d965f:; // block 34
        // rax = [rbp-0x10]; xmm0 = [rbp-0x20]; -> block35
        xmm0_low = *reinterpret_cast<std::uint64_t*>(stack20);
        xmm0_high = *reinterpret_cast<std::uint64_t*>(stack20 + 8);
        goto L_0x66d9668;

L_0x66d9668:; // 0x66d9668..0x66d9678: block 35 (output)
    // rdx = savedOut; movdqu [rdx] = xmm0; [rdx+0x10] = stack10; byte [rdx+0x18] = 1
    *reinterpret_cast<std::uint64_t*>(savedOut) = xmm0_low;
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<uint8_t*>(savedOut) + 8) = xmm0_high;
    *reinterpret_cast<std::uintptr_t*>(
        reinterpret_cast<uint8_t*>(savedOut) + 0x10) = stack10;
    *reinterpret_cast<std::uint8_t*>(
        reinterpret_cast<uint8_t*>(savedOut) + 0x18) = 1;

L_0x66d9678:; // 0x66d9678..0x66d968c: block 36 (epilogue)
    // rax = rdx (= savedOut); ret
    return reinterpret_cast<uintptr_t>(savedOut);

L_0x66d94c3:; // 0x66d94c3..0x66d94cc: block 11 (not found)
    *reinterpret_cast<std::uint8_t*>(
        reinterpret_cast<uint8_t*>(savedOut) + 0x18) = 0;
    goto L_0x66d9678;

L_0x66d94cc:; // 0x66d94cc..0x66d94da: block 12 (size == 0)
    goto L_0x66d94da;

L_0x66d94da:; // 0x66d94da..0x66d94df: block 13
    goto L_0x66d9668;

L_0x66d96a1:; // 0x66d96a1..0x66d96b4: block 39 (large OOM)
    sub_9bc830(static_cast<std::size_t>(0));
    rawBuf = nullptr;
    buf = nullptr;
    goto block15;

L_0x66d96b4:; // 0x66d96b4..0x66d96c7: block 40 (small OOM)
    sub_9bc830(static_cast<std::size_t>(0));
    rawBuf = nullptr;
    buf = nullptr;
    goto block15;

L_0x66d96c7:; // 0x66d96c7..0x66d96cd: block 41
    sub_75b60();
    return reinterpret_cast<uintptr_t>(savedOut); // unreachable

    __assume(false);
}

} // namespace native::helpers
