// LIFT 0x675fb30 size 0x728 1.26.62.01 DrawItem pool +0x648 push (0x48 transform variant)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675fb30.h"


namespace native::helpers {

// Layout assertions (liftcheck requirement)
static_assert(sizeof(DrawItem) == 0x48, "DrawItem size 0x48");
static_assert(offsetof(DrawItem, m00) == 0x00, "DrawItem m00 at +0x00");
static_assert(offsetof(DrawItem, m01) == 0x04, "DrawItem m01 at +0x04");
static_assert(offsetof(DrawItem, m02) == 0x08, "DrawItem m02 at +0x08");
static_assert(offsetof(DrawItem, m03) == 0x0c, "DrawItem m03 at +0x0c");
static_assert(offsetof(DrawItem, m10) == 0x10, "DrawItem m10 at +0x10");
static_assert(offsetof(DrawItem, m11) == 0x14, "DrawItem m11 at +0x14");
static_assert(offsetof(DrawItem, m12) == 0x18, "DrawItem m12 at +0x18");
static_assert(offsetof(DrawItem, m13) == 0x1c, "DrawItem m13 at +0x1c");
static_assert(offsetof(DrawItem, m20) == 0x20, "DrawItem m20 at +0x20");
static_assert(offsetof(DrawItem, m21) == 0x24, "DrawItem m21 at +0x24");
static_assert(offsetof(DrawItem, m22) == 0x28, "DrawItem m22 at +0x28");
static_assert(offsetof(DrawItem, m23) == 0x2c, "DrawItem m23 at +0x2c");
static_assert(offsetof(DrawItem, m30) == 0x30, "DrawItem m30 at +0x30");
static_assert(offsetof(DrawItem, m31) == 0x34, "DrawItem m31 at +0x34");
static_assert(offsetof(DrawItem, m32) == 0x38, "DrawItem m32 at +0x38");
static_assert(offsetof(DrawItem, m33) == 0x3c, "DrawItem m33 at +0x3c");
static_assert(offsetof(DrawItem, tag) == 0x40, "DrawItem tag at +0x40");
static_assert(sizeof(DrawItemPool) == 0x18, "DrawItemPool size 0x18");
static_assert(offsetof(DrawItemPool, begin) == 0x00, "DrawItemPool begin at +0x00");
static_assert(offsetof(DrawItemPool, end) == 0x08, "DrawItemPool end at +0x08");
static_assert(offsetof(DrawItemPool, capacity) == 0x10, "DrawItemPool capacity at +0x10");

LIFT_FN(sub_675fb30, "sub_675fb30", 0x675fb30, sub_675fb30, nullptr);

// Verbatim call instructions from the disassembly of [0x675fb30, 0x6760258).
#if 0
0x675fce6  call qword ptr [0xF99FFA0]
0x675fd59  call qword ptr [0xF99FFA0]
0x675fd6d  call 0x9BC830
0x676012b  call 0x6760450
0x676016b  call 0xE935700
0x67601c6  call qword ptr [0xF9A8C78]
0x67601fa  call 0xE935700
0x6760222  call 0x67602C0
0x6760245  call 0x9BC830
0x6760252  call 0x75740
#endif

DrawItem* sub_675fb30(DrawItemPool* self, DrawItem* src) {
    // Declare all variables at function scope to avoid goto initialization issues
    DrawItem* r12 = self->end;
    std::uintptr_t usedBytes = 0;
    std::uint64_t itemCount = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t r9 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t rax = 0;
    std::uint64_t r8 = 0;
    std::uint64_t maxItems = 0;
    std::uint64_t allocSize = 0;
    DrawItem* r15 = nullptr;
    void* allocThunk = nullptr;
    void* (*allocFn)(void*, std::uint64_t) = nullptr;
    void* newBlock = nullptr;
    DrawItem* rdi = nullptr;
    DrawItem* dest = nullptr;
    DrawItem* destNext = nullptr;
    std::uint8_t tag = 0;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 zero = _mm_setzero_ps();
    void* savedPtr = nullptr;
    DrawItem* rbx = nullptr;
    DrawItem* rcx_end = nullptr;
    DrawItem* rcx_dest = nullptr;
    DrawItem* rbp_minus_28 = nullptr;
    DrawItem* rbp_minus_58 = nullptr;
    DrawItem* rbp_minus_48 = nullptr;
    DrawItem* saved_rcx = nullptr;
    __m128 xmm6_zero = _mm_setzero_ps();
    __m128 xmm0_zero = _mm_setzero_ps();
    std::uint8_t srcTag = 0;
    void* header = nullptr;
    std::uintptr_t blockSize = 0;
    std::uintptr_t adjusted = 0;
    std::uintptr_t finalSize = 0;
    std::uintptr_t rbx_adj = 0;
    DrawItem* r12_end = nullptr;
    void* failThunk = nullptr;
    void (*failFn)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t) = nullptr;
    std::uint64_t r9_val = 0;
    std::uintptr_t rax_val = 0;
    std::uintptr_t newEnd = 0;
    std::uintptr_t newCap = 0;
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm1_2 = _mm_setzero_ps();
    std::uintptr_t rdx_val = 0;
    void* rax_val2 = nullptr;
    void* blockPtr = nullptr;
    // Allocator vtable call variables
    void* allocatorObj = nullptr;
    void** vtable = nullptr;
    void* (*allocFnPtr)(void*, std::uint64_t) = nullptr;
    void* allocatorObj2 = nullptr;
    void** vtable2 = nullptr;
    void* (*allocFnPtr2)(void*, std::uint64_t) = nullptr;

    // 0x675fb30..0x675fb68: prologue, pool not full path
    if (r12 == self->capacity) {
        goto L_0x675fc49;
    }
    // 0x675fb68..0x675fb7e: mark new item as uninitialized (tag=0xFF)
    r12->tag = 0xFF;
    tag = src->tag;
    if (tag > 1) {
        goto L_0x675fd09;
    }
    if (tag != 0) {
        goto L_0x675fd17;
    }
    // 0x675fb86..0x675fc49: tag == 0, copy full 16-float transform (movss x16)
    r12->m00 = src->m00;
    r12->m01 = src->m01;
    r12->m02 = src->m02;
    r12->m03 = src->m03;
    r12->m10 = src->m10;
    r12->m11 = src->m11;
    r12->m12 = src->m12;
    r12->m13 = src->m13;
    r12->m20 = src->m20;
    r12->m21 = src->m21;
    r12->m22 = src->m22;
    r12->m23 = src->m23;
    r12->m30 = src->m30;
    r12->m31 = src->m31;
    r12->m32 = src->m32;
    r12->m33 = src->m33;
    goto L_0x675fd36;

L_0x675fc49:
    // 0x675fc49..0x675fca2: pool full, need to grow/reserve
    // r13 = r12 - begin (bytes used)
    usedBytes = reinterpret_cast<std::uintptr_t>(r12) - reinterpret_cast<std::uintptr_t>(self->begin);
    // rax = usedBytes / 8
    itemCount = usedBytes >> 3;
    // rcx = 0x8E38E38E38E38E39 (magic for divide by 9)
    // imul rcx, rax -> rcx = itemCount / 9 (approx)
    rcx_val = (itemCount * 0x8E38E38E38E38E39ULL) >> 64;
    r9 = rcx_val + 1;
    r14 = rcx_val >> 1;
    rax = 0x38E38E38E38E38E;
    r8 = rax - r14;
    r14 += rcx_val;
    if (r14 <= r9) r14 = r9;
    if (rcx_val > r8) r14 = rax;
    maxItems = 0x38E38E38E38E38F;
    if (r14 >= maxItems) {
        goto L_0x6760252; // capacity overflow
    }
    if (r14 == 0) {
        goto L_0x675fd75;
    }
    // rbx = r14 * 0x48 (new allocation size in bytes)
    allocSize = r14 * 0x48;
    if (r14 < 0x39) {
        goto L_0x675fd45;
    }
    if (r14 == rax) {
        goto L_0x6760252;
    }
    r15 = src;
    allocSize += 0x27;
    // Call allocator via vtable: load function pointer from vtable slot 1, then call it
    // 0x675fcd5: mov rcx,[0x1233E1A8] - load global allocator object
    // 0x675fcdc: mov rax,[rcx] - rax = vtable
    // 0x675fcdf: mov rax,[rax+8] - rax = vtable[1] (alloc function)
    // 0x675fce3: mov rdx,rbx - size argument
    // 0x675fce6: call qword ptr [0xF99FFA0] - CFG call through rax
    allocatorObj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    vtable = *reinterpret_cast<void***>(allocatorObj);
    allocFnPtr = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtable[1]);
    newBlock = allocFnPtr(allocatorObj, allocSize);
    if (!newBlock) {
        goto L_0x676023f;
    }

L_0x675fcf5:
    // 0x675fcf5..0x675fd09: alignment fixup on alloc result
    rdi = reinterpret_cast<DrawItem*>(reinterpret_cast<std::uintptr_t>(newBlock) + 0x27);
    rdi = reinterpret_cast<DrawItem*>((reinterpret_cast<std::uintptr_t>(rdi) & ~0x1F));
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) - 8) = newBlock;
    src = r15;
    goto L_0x675fd77;

L_0x675fd09:
    // 0x675fd09..0x675fd0e: tag > 1
    if (tag != 2) {
        goto L_0x675fd3b;
    }
    // 0x675fd0e..0x675fd17: tag == 2, single qword copy
    *reinterpret_cast<void**>(r12) = *reinterpret_cast<void**>(src);
    goto L_0x675fd36;

L_0x675fd17:
    // 0x675fd17..0x675fd36: tag == 1, movups 16 bytes + qword at +0x10
    savedPtr = *reinterpret_cast<void**>(&src->m10); // +0x10
    *reinterpret_cast<void**>(&src->m10) = nullptr;
    xmm0 = _mm_loadu_ps(reinterpret_cast<float*>(src));
    zero = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(src), zero);
    _mm_storeu_ps(reinterpret_cast<float*>(r12), xmm0);
    *reinterpret_cast<void**>(&r12->m10) = savedPtr;

L_0x675fd36:
    // 0x675fd36..0x675fd3b: store tag
    r12->tag = tag;

L_0x675fd3b:
    // 0x675fd3b..0x675fd45: advance end pointer
    self->end = r12 + 1; // +0x48 bytes = 1 item
    goto L_0x6760227;

L_0x675fd45:
    // 0x675fd45..0x675fd6a: small allocation path (r14 < 0x39)
    allocatorObj2 = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    vtable2 = *reinterpret_cast<void***>(allocatorObj2);
    allocFnPtr2 = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtable2[1]);
    r15 = src;
    newBlock = allocFnPtr2(allocatorObj2, allocSize);
    src = r15;
    rdi = reinterpret_cast<DrawItem*>(newBlock);
    if (rdi) {
        goto L_0x675fd77;
    }
    // 0x675fd6a..0x675fd75: allocation failed, call boundary handler
    sub_9bc830(reinterpret_cast<void*>(allocSize));
    src = r15;

L_0x675fd75:
    // 0x675fd75..0x675fd77: rdi = 0
    rdi = nullptr;

L_0x675fd77:
    // 0x675fd77..0x675fdac: setup for copy loop
    // rcx = rdi + r13 (dest = newBlock + usedBytes)
    // rax = rcx + 0x48
    dest = reinterpret_cast<DrawItem*>(reinterpret_cast<std::uintptr_t>(rdi) + usedBytes);
    destNext = dest + 1;
    // Save state on stack (rbp-0x40 = self, rbp-0x38 = rdi, rbp-0x30 = r14, rbp-0x20 = destNext)
    dest->tag = 0xFF;
    tag = src->tag;
    if (tag > 1) {
        goto L_0x675fe55;
    }
    if (tag != 0) {
        goto L_0x675fe63;
    }
    // 0x675fdb5..0x675fe55: tag == 0, copy 16 floats
    dest->m00 = src->m00;
    dest->m01 = src->m01;
    dest->m02 = src->m02;
    dest->m03 = src->m03;
    dest->m10 = src->m10;
    dest->m11 = src->m11;
    dest->m12 = src->m12;
    dest->m13 = src->m13;
    dest->m20 = src->m20;
    dest->m21 = src->m21;
    dest->m22 = src->m22;
    dest->m23 = src->m23;
    dest->m30 = src->m30;
    dest->m31 = src->m31;
    dest->m32 = src->m32;
    dest->m33 = src->m33;
    goto L_0x675fe7f;

L_0x675fe55:
    // 0x675fe55..0x675fe5b: tag > 1
    if (tag != 2) {
        goto L_0x675fe83;
    }
    // 0x675fe5b..0x675fe63: tag == 2
    *reinterpret_cast<void**>(dest) = *reinterpret_cast<void**>(src);
    goto L_0x675fe7f;

L_0x675fe63:
    // 0x675fe63..0x675fe7f: tag == 1
    savedPtr = *reinterpret_cast<void**>(&src->m10);
    *reinterpret_cast<void**>(&src->m10) = nullptr;
    xmm0 = _mm_loadu_ps(reinterpret_cast<float*>(src));
    zero = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(src), zero);
    _mm_storeu_ps(reinterpret_cast<float*>(dest), xmm0);
    *reinterpret_cast<void**>(&dest->m10) = savedPtr;

L_0x675fe7f:
    dest->tag = tag;

L_0x675fe83:
    // 0x675fe83..0x675fe97: copy remaining items from old pool to new pool
    rbx = self->begin;
    rcx_end = self->end;
    if (r12 == rcx_end) {
        goto L_0x6760106;
    }
    if (rbx == r12) {
        goto L_0x675ffb9;
    }
    xmm6_zero = _mm_setzero_ps();
    rcx_dest = rdi;

L_0x675feb0:
    // 0x675feb0..0x675fec9: copy item with tag==1 (movups + qword)
    savedPtr = *reinterpret_cast<void**>(&rbx->m10);
    *reinterpret_cast<void**>(&rbx->m10) = nullptr;
    xmm1 = _mm_loadu_ps(reinterpret_cast<float*>(rbx));
    _mm_storeu_ps(reinterpret_cast<float*>(rbx), xmm6_zero);
    _mm_storeu_ps(reinterpret_cast<float*>(rcx_dest), xmm1);
    *reinterpret_cast<void**>(&rcx_dest->m10) = savedPtr;

L_0x675fec9:
    rcx_dest->tag = rbx->tag;

L_0x675fecc:
    rcx_dest++;
    rbx++;
    if (rbx == r12) {
        goto L_0x675ffb5;
    }

L_0x675fedd:
    // 0x675fedd..0x675fef3: check source item tag
    rcx_dest->tag = 0xFF;
    srcTag = rbx->tag;
    if (srcTag > 1) {
        goto L_0x675ffa0;
    }
    if (srcTag != 0) {
        goto L_0x675feb0;
    }
    // 0x675fef8..0x675ff9b: tag == 0, copy 16 floats
    rcx_dest->m00 = rbx->m00;
    rcx_dest->m01 = rbx->m01;
    rcx_dest->m02 = rbx->m02;
    rcx_dest->m03 = rbx->m03;
    rcx_dest->m10 = rbx->m10;
    rcx_dest->m11 = rbx->m11;
    rcx_dest->m12 = rbx->m12;
    rcx_dest->m13 = rbx->m13;
    rcx_dest->m20 = rbx->m20;
    rcx_dest->m21 = rbx->m21;
    rcx_dest->m22 = rbx->m22;
    rcx_dest->m23 = rbx->m23;
    rcx_dest->m30 = rbx->m30;
    rcx_dest->m31 = rbx->m31;
    rcx_dest->m32 = rbx->m32;
    rcx_dest->m33 = rbx->m33;
    goto L_0x675fec9;

L_0x675ffa0:
    // 0x675ffa0..0x675ffaa: srcTag > 1
    if (srcTag != 2) {
        goto L_0x675fecc;
    }
    // 0x675ffaa..0x675ffb5: srcTag == 2
    *reinterpret_cast<void**>(rcx_dest) = *reinterpret_cast<void**>(rbx);
    goto L_0x675fec9;

L_0x675ffb5:
    rcx_end = self->end;

L_0x675ffb9:
    // 0x675ffb9..0x675ffc6: copy items from r12 to end
    rbp_minus_28 = rdi;
    if (r12 == rcx_end) {
        goto L_0x6760142;
    }
    xmm0_zero = _mm_setzero_ps();

L_0x675ffd0:
    // 0x675ffd0..0x675ffef: tag == 1 on source (r12)
    savedPtr = *reinterpret_cast<void**>(&r12->m10);
    *reinterpret_cast<void**>(&r12->m10) = nullptr;
    xmm1_2 = _mm_loadu_ps(reinterpret_cast<float*>(r12));
    _mm_storeu_ps(reinterpret_cast<float*>(r12), xmm0_zero);
    _mm_storeu_ps(reinterpret_cast<float*>(rcx_dest), xmm1_2);
    *reinterpret_cast<void**>(&rcx_dest->m10) = savedPtr;

L_0x675ffef:
    rcx_dest->tag = r12->tag;

L_0x675fff2:
    rcx_dest++;
    r12++;
    if (r12 == rcx_end) {
        goto L_0x6760142;
    }

L_0x6760003:
    rcx_dest->tag = 0xFF;
    srcTag = r12->tag;
    if (srcTag > 1) {
        goto L_0x67600f0;
    }
    if (srcTag != 0) {
        goto L_0x675ffd0;
    }
    // 0x6760020..0x67600e3: tag == 0
    rcx_dest->m00 = r12->m00;
    rcx_dest->m01 = r12->m01;
    rcx_dest->m02 = r12->m02;
    rcx_dest->m03 = r12->m03;
    rcx_dest->m10 = r12->m10;
    rcx_dest->m11 = r12->m11;
    rcx_dest->m12 = r12->m12;
    rcx_dest->m13 = r12->m13;
    rcx_dest->m20 = r12->m20;
    rcx_dest->m21 = r12->m21;
    rcx_dest->m22 = r12->m22;
    rcx_dest->m23 = r12->m23;
    rcx_dest->m30 = r12->m30;
    rcx_dest->m31 = r12->m31;
    rcx_dest->m32 = r12->m32;
    rcx_dest->m33 = r12->m33;
    goto L_0x675ffef;

L_0x67600f0:
    if (srcTag != 2) {
        goto L_0x675fff2;
    }
    *reinterpret_cast<void**>(rcx_dest) = *reinterpret_cast<void**>(r12);
    goto L_0x675ffef;

L_0x6760106:
    // 0x6760106..0x6760113: rbx == r12 case (no items before new item)
    rbp_minus_58 = rdi;
    rbp_minus_48 = reinterpret_cast<DrawItem*>(self);
    if (rbx == r12) {
        goto L_0x6760142;
    }
    rcx_dest = rdi;

L_0x6760120:
    // 0x6760120..0x6760142: call sub_6760450 for each item (tag == 1 path)
    rcx_dest->tag = 0xFF;
    saved_rcx = rcx_dest;
    sub_6760450(rcx_dest, rbx);
    rcx_dest = saved_rcx + 1;
    rbx++;
    if (rbx != r12) {
        goto L_0x6760120;
    }

L_0x6760142:
    // 0x6760142..0x6760156: drain old pool blocks
    // rbp-0x38 = 0
    rbx = self->begin;
    if (!rbx) {
        goto L_0x67601ff;
    }
    r12_end = self->end;
    if (rbx == r12_end) {
        goto L_0x67601cf;
    }
    xmm6_zero = _mm_setzero_ps();

L_0x676015f:
    // Check if block needs freeing (tag == 1)
    if (rbx->tag != 1) {
        goto L_0x676017b;
    }
    blockPtr = *reinterpret_cast<void**>(&rbx->m00); // begin at +0x00
    if (!blockPtr) {
        goto L_0x676017b;
    }
    blockSize = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(&rbx->m10)) - reinterpret_cast<std::uintptr_t>(blockPtr); // end - begin
    if (blockSize < 0x1000) {
        goto L_0x676016b;
    }
    header = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(blockPtr) - 8);
    adjusted = reinterpret_cast<std::uintptr_t>(blockPtr) - 8 - reinterpret_cast<std::uintptr_t>(header);
    if (adjusted < 0x20) {
        goto L_0x6760164;
    }

L_0x676016b:
    // 0x676016b..0x676017b: call sub_e935700, clear block
    rdx_val = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(&rbx->m10)) | 0x27;
    rax_val2 = header;
    sub_e935700(rax_val2);
    _mm_storeu_ps(reinterpret_cast<float*>(rbx), xmm6_zero);
    *reinterpret_cast<void**>(&rbx->m10) = nullptr;

L_0x676017b:
    rbx++;
    if (rbx == r12_end) {
        goto L_0x67601cc;
    }
    goto L_0x676015f;

L_0x6760164:
    // Large block path - or rdx, 0x27 then call sub_e935700
    rdx_val = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(&rbx->m10)) | 0x27;
    rax_val2 = header;
    sub_e935700(rax_val2);
    goto L_0x676017b;

L_0x67601cc:
    rbx = self->begin;

L_0x67601cf:
    // 0x67601cf..0x67601df: check final block
    finalSize = reinterpret_cast<std::uintptr_t>(self->capacity) - reinterpret_cast<std::uintptr_t>(rbx);
    if (finalSize < 0x1000) {
        goto L_0x67601f7;
    }
    header = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) - 8);
    rbx_adj = reinterpret_cast<std::uintptr_t>(rbx) - 8 - reinterpret_cast<std::uintptr_t>(header);
    if (rbx_adj >= 0x20) {
        goto L_0x67601b3;
    }

L_0x67601b3:
    // 0x67601b3..0x67601cc: call fail handler at [0xF9A8C78]
    failThunk = *reinterpret_cast<void**>(native::imageBase() + kRvaFailSlot);
    failFn = reinterpret_cast<void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(failThunk);
    failFn(0, 0, 0, 0);
    // int3 padding follows in original

L_0x67601f7:
    // 0x67601f7..0x67601ff: call sub_e935700 on final block
    sub_e935700(rbx);

L_0x67601ff:
    // 0x67601ff..0x6760227: update pool pointers
    self->begin = rdi;
    r9_val = r14; // saved at rbp-0x18
    rax_val = r9_val * 9;
    newEnd = reinterpret_cast<std::uintptr_t>(rdi) + rax_val * 8;
    self->end = reinterpret_cast<DrawItem*>(newEnd);
    newCap = reinterpret_cast<std::uintptr_t>(rdi) + r14 * 0x48;
    self->capacity = reinterpret_cast<DrawItem*>(newCap);
    // Call sub_67602c0 with pool state at rbp-0x40
    sub_67602c0(self);

L_0x6760227:
    // 0x6760227..0x676023f: epilogue
    return self->end;

L_0x676023f:
    // 0x676023f..0x6760252: alloc failed after retry
    sub_9bc830(reinterpret_cast<void*>(allocSize));
    newBlock = rdi;
    goto L_0x675fcf5;

L_0x6760252:
    // 0x6760252..0x6760258: capacity overflow
    sub_75740();
    // Noreturn - MSVC compatible
    while (true) { __debugbreak(); }
}

} // namespace native::helpers