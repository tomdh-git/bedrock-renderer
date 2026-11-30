// LIFT 0xe878800 size 0x308 1.26.62.01 sub_e878800
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e878800.h"
#include "client/features/render/native/helpers/sub_e878c80.h"
#include "client/features/render/native/helpers/sub_eec73f0.h"
#include "client/features/render/native/helpers/sub_eec5850.h"
#include "client/features/render/native/d3d12/sub_e878bc0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Boundary callee (not in the lift set; provided by the harness boundary layer).
void sub_9bc830(uintptr_t size);

LIFT_FN(sub_e878800, "sub_e878800", 0xe878800, sub_e878800, nullptr);

// Verbatim call instructions from the disassembly of [0xe878800, 0xe878b08) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe8788c2  call r8
0xe87890b  call qword ptr [0xF99FFA0]
0xe8789a2  call 0xEEC73F0
0xe8789fb  call 0xE878C80
0xe878abc  call 0xE878BC0
0xe878ae0  call 0x9BC830
0xe878af0  call 0x9BC830
0xe878b02  call 0xEEC5850
#endif

// Ranges: every instruction of [0xe878800, 0xe878b08) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

InsertResult* sub_e878800(HashTable800* self, InsertResult* output, const HashKey* key) {
    // Pre-declare every variable so no goto jumps over an initialization.
    HashTable800* table = self;
    InsertResult* out = output;
    const HashKey* k = key;
    std::uint32_t hash = 0;              // r14d
    std::uint32_t bucketIdx = 0;         // r8d (index form)
    std::uint32_t indexBytes = 0;        // r8d (byte form, idx * 16)
    HashNode* sentinel = nullptr;        // r15
    BucketEntry* buckets = nullptr;      // r9 / rdx
    BucketEntry* bucket = nullptr;       // rax + r14
    HashNode* tail = nullptr;            // rdx / rax (walk cursor)
    HashNode* head = nullptr;            // r8 / rcx (bucket head)
    HashNode* node = nullptr;            // r12 (new node)
    HashNode* prevNode = nullptr;        // r15 (insertion predecessor)
    HashNode* prevPrev = nullptr;        // rcx
    void* subObject = nullptr;           // rbx (0x50 sub-object)
    void* allocState = nullptr;          // rcx (allocator object)
    void* allocState2 = nullptr;         // rcx (allocator object, second call)
    void* vtable = nullptr;              // rax
    void* raxFn = nullptr;               // rax (vtable slot 1)
    void* raxFn2 = nullptr;              // rax (vtable slot 1, second call)
    std::uint64_t newCount = 0;          // rax (count + 1)
    float loadFactor = 0.0f;             // xmm0
    float bucketCountF = 0.0f;           // xmm2
    float maxLoad = 0.0f;                // xmm1
    std::uint64_t bucketCount = 0;       // rbx
    std::uint64_t newBucketCount = 0;    // rbx (block 20 result)
    std::uint8_t nKeyLo = 0;             // dl
    std::uint8_t nKeyHi = 0;             // r8b
    using AllocFn = void* (*)(void*, std::uint64_t);

    // 0xe878800..0xe878852: basic block 0
    // 0xe878800  push rbp
    // 0xe878801  push r15
    // 0xe878803  push r14
    // 0xe878805  push r12
    // 0xe878807  push rsi
    // 0xe878808  push rdi
    // 0xe878809  push rbx
    // 0xe87880a  sub rsp,0x50
    // 0xe87880e  lea rbp,[rsp+0x50]
    // 0xe878813  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xe87881b  mov rbx,r8
    // 0xe87881e  mov rsi,rdx
    // 0xe878821  mov rdi,rcx
    // 0xe878824  movzx eax,byte ptr [r8]
    // 0xe878828  movzx ecx,byte ptr [r8+1]
    // 0xe87882d  mov edx,eax
    // 0xe87882f  xor dl,cl
    // 0xe878831  movzx r14d,dl
    // 0xe878835  mov r8d,[rdi+0x30]
    // 0xe878839  and r8d,r14d
    // 0xe87883c  mov r15,[rdi+8]
    // 0xe878840  mov r9,[rdi+0x18]
    // 0xe878844  shl r8d,4
    // 0xe878848  mov rdx,[r9+r8+8]
    // 0xe87884d  cmp rdx,r15
    // 0xe878850  je short 0xE878884
    // -> if ? == *(a0+0x8) goto L_0xe878884
    // -> if ? != *(a0+0x8) goto L_0xe878852
    L_0xe878800:;
    // Prologue (push rbp/r15/r14/r12/rsi/rdi/rbx, sub rsp,0x50, lea rbp,[rsp+0x50],
    // mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE) has no source-level effect.
    hash = static_cast<std::uint8_t>(k->keyLo ^ k->keyHi);
    bucketIdx = table->bucketMask & hash;
    indexBytes = bucketIdx * 16u;
    sentinel = static_cast<HashNode*>(table->sentinel);
    buckets = static_cast<BucketEntry*>(table->bucketArray);
    tail = static_cast<HashNode*>(buckets[bucketIdx].prev);
    if (tail == sentinel) {
        goto L_0xe878884;
    }

    // 0xe878852..0xe87885b: basic block 1
    // 0xe878852  mov r8,[r9+r8]
    // 0xe878856  cmp al,[rdx+0x10]
    // 0xe878859  jne short 0xE878865
    // -> if u8(*u8(a2)) != ? goto L_0xe878865
    // -> if u8(*u8(a2)) == ? goto L_0xe87885b
    L_0xe878852:;
    head = static_cast<HashNode*>(buckets[bucketIdx].next);
    if (tail->keyLo != k->keyLo) {
        goto L_0xe878865;
    }

    // 0xe87885b..0xe878860: basic block 2
    // 0xe87885b  nop [rax+rax]
    // -> if fallthrough goto L_0xe878860
    L_0xe87885b:;
    // nop; fallthrough

    // 0xe878860..0xe878865: basic block 3
    // 0xe878860  cmp cl,[rdx+0x11]
    // 0xe878863  je short 0xE878875
    // -> if u8(*u8(a2+0x1)) == ? goto L_0xe878875
    // -> if u8(*u8(a2+0x1)) != ? goto L_0xe878865
    L_0xe878860:;
    if (tail->keyHi == k->keyHi) {
        goto L_0xe878875;
    }

    // 0xe878865..0xe87886a: basic block 4
    // 0xe878865  cmp rdx,r8
    // 0xe878868  je short 0xE878881
    // -> if ? == ? goto L_0xe878881
    // -> if ? != ? goto L_0xe87886a
    L_0xe878865:;
    if (tail == head) {
        goto L_0xe878881;
    }

    // 0xe87886a..0xe878873: basic block 5
    // 0xe87886a  mov rdx,[rdx+8]
    // 0xe87886e  cmp al,[rdx+0x10]
    // 0xe878871  je short 0xE878860
    // -> if u8(*u8(a2)) == ? goto L_0xe878860
    // -> if u8(*u8(a2)) != ? goto L_0xe878873
    L_0xe87886a:;
    tail = static_cast<HashNode*>(tail->prev);
    if (tail->keyLo == k->keyLo) {
        goto L_0xe878860;
    }

    // 0xe878873..0xe878875: basic block 6
    // 0xe878873  jmp short 0xE878865
    // -> if jmp goto L_0xe878865
    L_0xe878873:;
    goto L_0xe878865;

    // 0xe878875..0xe878881: basic block 7
    // 0xe878875  mov [rsi],rdx
    // 0xe878878  mov byte ptr [rsi+8],0
    // 0xe87887c  jmp 0xE878AC1
    // -> if jmp goto L_0xe878ac1
    L_0xe878875:;
    out->node = tail;
    out->flag = 0;
    goto L_0xe878ac1;

    // 0xe878881..0xe878884: basic block 8
    // 0xe878881  mov r15,rdx
    // -> if fallthrough goto L_0xe878884
    L_0xe878881:;
    prevNode = tail;
    // fallthrough

    // 0xe878884..0xe878898: basic block 9
    // 0xe878884  mov rax,0x38E38E38E38E38E
    // 0xe87888e  cmp [rdi+0x10],rax
    // 0xe878892  je 0xE878AFB
    // -> if *(a0+0x10) == 0x38E38E38E38E38E goto L_0xe878afb
    // -> if *(a0+0x10) != 0x38E38E38E38E38E goto L_0xe878898
    L_0xe878884:;
    if (table->count == 0x38E38E38E38E38EULL) {
        goto L_0xe878afb;
    }

    // 0xe878898..0xe8788d2: basic block 10
    // 0xe878898  lea rax,[rdi+8]
    // 0xe87889c  mov [rbp-0x28],rax
    // 0xe8788a0  mov rcx,[0x1233E1A8]
    // 0xe8788a7  mov rax,[rcx]
    // 0xe8788aa  mov rax,[rax+8]
    // 0xe8788ae  mov r8,[0xF99FFA0]
    // 0xe8788b5  mov qword ptr [rbp-0x10],0
    // 0xe8788bd  mov edx,0x48
    // 0xe8788c2  call r8
    // 0xe8788c5  nop
    // 0xe8788c6  mov r12,rax
    // 0xe8788c9  test rax,rax
    // 0xe8788cc  je 0xE878AD3
    // -> if ret@e8788c2 == 0 goto L_0xe878ad3
    // -> if ret@e8788c2 != 0 goto L_0xe8788d2
    L_0xe878898:;
    allocState = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void**>(allocState);
    raxFn = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 8);
    // 0xe8788ae/0xe8788c2: the guarded indirect call target is the value in RAX.
    node = reinterpret_cast<HashNode*>(reinterpret_cast<AllocFn>(raxFn)(allocState, 0x48));
    if (node == nullptr) {
        goto L_0xe878ad3;
    }

    // 0xe8788d2..0xe87891e: basic block 11
    // 0xe8788d2  mov [rbp-0x20],r12
    // 0xe8788d6  movzx eax,word ptr [rbx]
    // 0xe8788d9  mov [r12+0x10],ax
    // 0xe8788df  xorps xmm0,xmm0
    // 0xe8788e2  movups [r12+0x18],xmm0
    // 0xe8788e8  movups [r12+0x28],xmm0
    // 0xe8788ee  mov [rbp-0x18],r12
    // 0xe8788f2  movups [r12+0x38],xmm0
    // 0xe8788f8  mov rcx,[0x1233E1A8]
    // 0xe8788ff  mov rax,[rcx]
    // 0xe878902  mov rax,[rax+8]
    // 0xe878906  mov edx,0x50
    // 0xe87890b  call qword ptr [0xF99FFA0]
    // 0xe878911  nop
    // 0xe878912  mov rbx,rax
    // 0xe878915  test rax,rax
    // 0xe878918  je 0xE878AEB
    // -> if ret@e87890b == 0 goto L_0xe878aeb
    // -> if ret@e87890b != 0 goto L_0xe87891e
    L_0xe8788d2:;
    node->keyLo = k->keyLo;
    node->keyHi = k->keyHi;
    node->f18 = 0;
    node->f20 = 0;
    node->f28 = 0;
    node->f30 = 0;
    node->subObject = nullptr;
    node->f40 = 0;
    allocState2 = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void**>(allocState2);
    raxFn2 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 8);
    subObject = reinterpret_cast<AllocFn>(raxFn2)(allocState2, 0x50);
    if (subObject == nullptr) {
        goto L_0xe878aeb;
    }

    // 0xe87891e..0xe878941: basic block 12
    // 0xe87891e  mov [rbx],rbx
    // 0xe878921  mov [rbx+8],rbx
    // 0xe878925  mov [rbx+0x10],rbx
    // 0xe878929  mov word ptr [rbx+0x18],0x101
    // 0xe87892f  mov r12,[rbp-0x18]
    // 0xe878933  mov [r12+0x38],rbx
    // 0xe878938  mov rax,[rdi+0x10]
    // 0xe87893c  inc rax
    // 0xe87893f  js short 0xE87894B
    // -> if (Inc *(a0+0x10), ?) <0 0 goto L_0xe87894b
    // -> if (Inc *(a0+0x10), ?) >=0 0 goto L_0xe878941
    L_0xe87891e:;
    *reinterpret_cast<void**>(subObject) = subObject;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(subObject) + 8) = subObject;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(subObject) + 0x10) = subObject;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(subObject) + 0x18) = 0x101;
    node->subObject = subObject;
    newCount = table->count + 1;
    if (static_cast<std::int64_t>(newCount) < 0) {
        goto L_0xe87894b;
    }

    // 0xe878941..0xe87894b: basic block 13
    // 0xe878941  xorps xmm0,xmm0
    // 0xe878944  cvtsi2ss xmm0,rax
    // 0xe878949  jmp short 0xE878963
    // -> if jmp goto L_0xe878963
    L_0xe878941:;
    loadFactor = static_cast<float>(newCount);
    goto L_0xe878963;

    // 0xe87894b..0xe878963: basic block 14
    // 0xe87894b  mov rcx,rax
    // 0xe87894e  shr rcx,1
    // 0xe878951  and eax,1
    // 0xe878954  or rax,rcx
    // 0xe878957  xorps xmm0,xmm0
    // 0xe87895a  cvtsi2ss xmm0,rax
    // 0xe87895f  addss xmm0,xmm0
    // -> if fallthrough goto L_0xe878963
    L_0xe87894b:;
    loadFactor = static_cast<float>((newCount & 1u) | (newCount >> 1));
    loadFactor = loadFactor + loadFactor;
    // fallthrough

    // 0xe878963..0xe878970: basic block 15
    // 0xe878963  movss xmm1,[rdi]
    // 0xe878967  mov rbx,[rdi+0x38]
    // 0xe87896b  test rbx,rbx
    // 0xe87896e  js short 0xE878977
    // -> if *(a0+0x38) <0 0 goto L_0xe878977
    // -> if *(a0+0x38) >=0 0 goto L_0xe878970
    L_0xe878963:;
    maxLoad = table->maxLoadFactor;
    bucketCount = table->bucketCount;
    if (static_cast<std::int64_t>(bucketCount) < 0) {
        goto L_0xe878977;
    }

    // 0xe878970..0xe878977: basic block 16
    // 0xe878970  cvtsi2ss xmm2,rbx
    // 0xe878975  jmp short 0xE87898E
    // -> if jmp goto L_0xe87898e
    L_0xe878970:;
    bucketCountF = static_cast<float>(bucketCount);
    goto L_0xe87898e;

    // 0xe878977..0xe87898e: basic block 17
    // 0xe878977  mov rax,rbx
    // 0xe87897a  shr rax,1
    // 0xe87897d  mov ecx,ebx
    // 0xe87897f  and ecx,1
    // 0xe878982  or rcx,rax
    // 0xe878985  cvtsi2ss xmm2,rcx
    // 0xe87898a  addss xmm2,xmm2
    // -> if fallthrough goto L_0xe87898e
    L_0xe878977:;
    bucketCountF = static_cast<float>((bucketCount & 1u) | (bucketCount >> 1));
    bucketCountF = bucketCountF + bucketCountF;
    // fallthrough

    // 0xe87898e..0xe87899e: basic block 18
    // 0xe87898e  movaps xmm3,xmm0
    // 0xe878991  divss xmm3,xmm2
    // 0xe878995  ucomiss xmm3,xmm1
    // 0xe878998  jbe 0xE878A5E
    // -> if fcmp(?, *u32(a0)) <=u goto L_0xe878a5e
    // -> if fcmp(?, *u32(a0)) >u goto L_0xe87899e
    L_0xe87898e:;
    if (!(loadFactor / bucketCountF > maxLoad)) {
        goto L_0xe878a5e;
    }

    // 0xe87899e..0xe8789d8: basic block 19
    // 0xe87899e  divss xmm0,xmm1
    // 0xe8789a2  call 0xEEC73F0
    // 0xe8789a7  cvttss2si rax,xmm0
    // 0xe8789ac  mov rcx,rax
    // 0xe8789af  subss xmm0,[0xEEE6700]
    // 0xe8789b7  cvttss2si rdx,xmm0
    // 0xe8789bc  sar rcx,0x3F
    // 0xe8789c0  and rdx,rcx
    // 0xe8789c3  or rdx,rax
    // 0xe8789c6  cmp rdx,9
    // 0xe8789ca  mov eax,8
    // 0xe8789cf  cmovae rax,rdx
    // 0xe8789d3  cmp rbx,rax
    // 0xe8789d6  jae short 0xE8789F5
    // -> if *(a0+0x38) >=u ? goto L_0xe8789f5
    // -> if *(a0+0x38) <u ? goto L_0xe8789d8
    L_0xe87899e:;
    {
        const float scaled = native::sub_eec73f0(loadFactor / maxLoad);
        const std::int64_t truncA = static_cast<std::int64_t>(scaled);
        const float biased = scaled - native::gameData<float>(0xEEE6700);
        const std::int64_t truncB = static_cast<std::int64_t>(biased);
        const std::int64_t signMask = truncA >> 63;
        const std::uint64_t candidate =
            static_cast<std::uint64_t>(truncB & signMask) |
            static_cast<std::uint64_t>(truncA);
        std::uint64_t minCount = 8;
        if (candidate >= 9) {
            minCount = candidate;
        }
        if (bucketCount >= minCount) {
            newBucketCount = bucketCount;
            goto L_0xe8789f5;
        }
        std::uint64_t doubled = bucketCount * 8;
        if (doubled <= minCount) {
            doubled = minCount;
        }
        if (bucketCount >= 0x200) {
            doubled = minCount;
        }
        newBucketCount = doubled;
    }

    // 0xe8789d8..0xe8789f5: basic block 20
    // 0xe8789d8  lea rcx,[rbx*8]
    // 0xe8789e0  cmp rcx,rax
    // 0xe8789e3  cmovbe rcx,rax
    // 0xe8789e7  cmp rbx,0x200
    // 0xe8789ee  cmovae rcx,rax
    // 0xe8789f2  mov rbx,rcx
    // -> if fallthrough goto L_0xe8789f5
    L_0xe8789d8:;
    // (the growth policy is computed in block 19; this label is the fallthrough target)
    // fallthrough

    // 0xe8789f5..0xe878a1c: basic block 21
    // 0xe8789f5  mov rcx,rdi
    // 0xe8789f8  mov rdx,rbx
    // 0xe8789fb  call 0xE878C80
    // 0xe878a00  nop
    // 0xe878a01  mov ecx,[rdi+0x30]
    // 0xe878a04  and ecx,r14d
    // 0xe878a07  mov r15,[rdi+8]
    // 0xe878a0b  mov rdx,[rdi+0x18]
    // 0xe878a0f  shl ecx,4
    // 0xe878a12  mov rax,[rdx+rcx+8]
    // 0xe878a17  cmp rax,r15
    // 0xe878a1a  je short 0xE878A5E
    // -> if ? == *(a0+0x8) goto L_0xe878a5e
    // -> if ? != *(a0+0x8) goto L_0xe878a1c
    L_0xe8789f5:;
    sub_e878c80(reinterpret_cast<HashTable*>(table), newBucketCount);
    bucketIdx = table->bucketMask & hash;
    sentinel = static_cast<HashNode*>(table->sentinel);
    buckets = static_cast<BucketEntry*>(table->bucketArray);
    tail = static_cast<HashNode*>(buckets[bucketIdx].prev);
    if (tail == sentinel) {
        goto L_0xe878a5e;
    }
    head = static_cast<HashNode*>(buckets[bucketIdx].next);

    // 0xe878a1c..0xe878a31: basic block 22
    // 0xe878a1c  mov rcx,[rdx+rcx]
    // 0xe878a20  movzx edx,byte ptr [r12+0x10]
    // 0xe878a26  movzx r8d,byte ptr [r12+0x11]
    // 0xe878a2c  cmp dl,[rax+0x10]
    // 0xe878a2f  jne short 0xE878A46
    // -> if ? != ? goto L_0xe878a46
    // -> if ? == ? goto L_0xe878a31
    L_0xe878a1c:;
    nKeyLo = node->keyLo;
    nKeyHi = node->keyHi;
    if (nKeyLo != tail->keyLo) {
        goto L_0xe878a46;
    }

    // 0xe878a31..0xe878a40: basic block 23
    // 0xe878a31  nop [rax+rax]
    // -> if fallthrough goto L_0xe878a40
    L_0xe878a31:;
    // nop; fallthrough

    // 0xe878a40..0xe878a46: basic block 24
    // 0xe878a40  cmp r8b,[rax+0x11]
    // 0xe878a44  je short 0xE878A56
    // -> if ? == ? goto L_0xe878a56
    // -> if ? != ? goto L_0xe878a46
    L_0xe878a40:;
    if (nKeyHi == tail->keyHi) {
        goto L_0xe878a56;
    }

    // 0xe878a46..0xe878a4b: basic block 25
    // 0xe878a46  cmp rax,rcx
    // 0xe878a49  je short 0xE878A5B
    // -> if ? == ? goto L_0xe878a5b
    // -> if ? != ? goto L_0xe878a4b
    L_0xe878a46:;
    if (tail == head) {
        goto L_0xe878a5b;
    }

    // 0xe878a4b..0xe878a54: basic block 26
    // 0xe878a4b  mov rax,[rax+8]
    // 0xe878a4f  cmp dl,[rax+0x10]
    // 0xe878a52  je short 0xE878A40
    // -> if ? == ? goto L_0xe878a40
    // -> if ? != ? goto L_0xe878a54
    L_0xe878a4b:;
    tail = static_cast<HashNode*>(tail->prev);
    if (nKeyLo == tail->keyLo) {
        goto L_0xe878a40;
    }

    // 0xe878a54..0xe878a56: basic block 27
    // 0xe878a54  jmp short 0xE878A46
    // -> if jmp goto L_0xe878a46
    L_0xe878a54:;
    goto L_0xe878a46;

    // 0xe878a56..0xe878a5b: basic block 28
    // 0xe878a56  mov r15,[rax]
    // 0xe878a59  jmp short 0xE878A5E
    // -> if jmp goto L_0xe878a5e
    L_0xe878a56:;
    prevNode = static_cast<HashNode*>(tail->next);
    goto L_0xe878a5e;

    // 0xe878a5b..0xe878a5e: basic block 29
    // 0xe878a5b  mov r15,rax
    // -> if fallthrough goto L_0xe878a5e
    L_0xe878a5b:;
    prevNode = tail;
    // fallthrough

    // 0xe878a5e..0xe878a94: basic block 30
    // 0xe878a5e  mov qword ptr [rbp-0x20],0
    // 0xe878a66  mov rcx,[r15+8]
    // 0xe878a6a  inc qword ptr [rdi+0x10]
    // 0xe878a6e  mov [r12],r15
    // 0xe878a72  mov [r12+8],rcx
    // 0xe878a77  mov [rcx],r12
    // 0xe878a7a  mov [r15+8],r12
    // 0xe878a7e  mov rax,[rdi+0x18]
    // 0xe878a82  and r14d,[rdi+0x30]
    // 0xe878a86  shl r14d,4
    // 0xe878a8a  mov rdx,[rax+r14]
    // 0xe878a8e  cmp rdx,[rdi+8]
    // 0xe878a92  je short 0xE878AA2
    // -> if ? == *(a0+0x8) goto L_0xe878aa2
    // -> if ? != *(a0+0x8) goto L_0xe878a94
    L_0xe878a5e:;
    prevPrev = static_cast<HashNode*>(prevNode->prev);
    ++table->count;
    node->next = prevNode;
    node->prev = prevPrev;
    prevPrev->next = node;
    prevNode->prev = node;
    buckets = static_cast<BucketEntry*>(table->bucketArray);
    bucketIdx = table->bucketMask & hash;
    bucket = &buckets[bucketIdx];
    {
        HashNode* const bucketHead = static_cast<HashNode*>(bucket->next);
        if (bucketHead == sentinel) {
            goto L_0xe878aa2;
        }

        // 0xe878a94..0xe878a99: basic block 31
        // 0xe878a94  cmp rdx,r15
        // 0xe878a97  je short 0xE878AAD
        // -> if ? == ? goto L_0xe878aad
        // -> if ? != ? goto L_0xe878a99
        L_0xe878a94:;
        if (bucketHead == prevNode) {
            goto L_0xe878aad;
        }

        // 0xe878a99..0xe878aa0: basic block 32
        // 0xe878a99  cmp [rax+r14+8],rcx
        // 0xe878a9e  jne short 0xE878AB1
        // -> if ? != ? goto L_0xe878ab1
        // -> if ? == ? goto L_0xe878aa0
        L_0xe878a99:;
        if (static_cast<HashNode*>(bucket->prev) != prevPrev) {
            goto L_0xe878ab1;
        }

        // 0xe878aa0..0xe878aa2: basic block 33
        // 0xe878aa0  jmp short 0xE878AA6
        // -> if jmp goto L_0xe878aa6
        L_0xe878aa0:;
        goto L_0xe878aa6;

        // 0xe878aa2..0xe878aa6: basic block 34
        // 0xe878aa2  mov [rax+r14],r12
        // -> if fallthrough goto L_0xe878aa6
        L_0xe878aa2:;
        bucket->next = node;

        // 0xe878aa6..0xe878aad: basic block 35
        // 0xe878aa6  mov [rax+r14+8],r12
        // 0xe878aab  jmp short 0xE878AB1
        // -> if jmp goto L_0xe878ab1
        L_0xe878aa6:;
        bucket->prev = node;
        goto L_0xe878ab1;

        // 0xe878aad..0xe878ab1: basic block 36
        // 0xe878aad  mov [rax+r14],r12
        // -> if fallthrough goto L_0xe878ab1
        L_0xe878aad:;
        bucket->next = node;
    }

    // 0xe878ab1..0xe878ac1: basic block 37
    // 0xe878ab1  mov [rsi],r12
    // 0xe878ab4  mov byte ptr [rsi+8],1
    // 0xe878ab8  lea rcx,[rbp-0x28]
    // 0xe878abc  call 0xE878BC0
    // -> if fallthrough goto L_0xe878ac1
    L_0xe878ab1:;
    out->node = node;
    out->flag = 1;
    native::d3d12::sub_e878bc0(&table->sentinel);

    // 0xe878ac1..0xe878ad3: basic block 38
    // 0xe878ac1  mov rax,rsi
    // 0xe878ac4  add rsp,0x50
    // 0xe878ac8  pop rbx
    // 0xe878ac9  pop rdi
    // 0xe878aca  pop rsi
    // 0xe878acb  pop r12
    // 0xe878acd  pop r14
    // 0xe878acf  pop r15
    // 0xe878ad1  pop rbp
    // 0xe878ad2  ret
    // -> (fall-through / ret / end)
    L_0xe878ac1:;
    return out;

    // 0xe878ad3..0xe878aeb: basic block 39
    // 0xe878ad3  mov qword ptr [rbp-0x10],0
    // 0xe878adb  mov ecx,0x48
    // 0xe878ae0  call 0x9BC830
    // 0xe878ae5  nop
    // 0xe878ae6  jmp 0xE8788D2
    // -> if jmp goto L_0xe8788d2
    L_0xe878ad3:;
    sub_9bc830(0x48);
    goto L_0xe8788d2;

    // 0xe878aeb..0xe878afb: basic block 40
    // 0xe878aeb  mov ecx,0x50
    // 0xe878af0  call 0x9BC830
    // 0xe878af5  nop
    // 0xe878af6  jmp 0xE87891E
    // -> if jmp goto L_0xe87891e
    L_0xe878aeb:;
    sub_9bc830(0x50);
    goto L_0xe87891e;

    // 0xe878afb..0xe878b08: basic block 41
    // 0xe878afb  lea rcx,[0xF5B2BCD]
    // 0xe878b02  call 0xEEC5850
    // 0xe878b07  int3
    // -> (fall-through / ret / end)
    L_0xe878afb:;
    native::sub_eec5850("unordered_map/set too long");
    __assume(0);  // int3 - control never returns
}

} // namespace native::helpers