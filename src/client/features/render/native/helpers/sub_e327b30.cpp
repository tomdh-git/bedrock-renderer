// LIFT 0xe327b30 size 0x60e 1.26.62.01 sub_e327b30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e327b30.h"

#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e327b30, "sub_e327b30", 0xe327b30, sub_e327b30, nullptr);

// Verbatim call instructions from the disassembly of [0xe327b30, 0xe32813e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe327baa  call 0xE943178
0xe327cc7  call 0xE94319C
0xe327cf5  call qword ptr [0xF99FFA0]
0xe327d0f  call qword ptr [0xF99FFA0]
0xe327d27  call 0xE94319C
0xe327d82  call 0xEEC59F0
0xe327dec  call 0xE32B380
0xe327e10  call 0xE32B210
0xe327e35  call 0xE32B380
0xe327e59  call 0xE32B210
0xe327ee8  call 0xE32B380
0xe327f05  call 0xE32B210
0xe327f3c  call 0xC25F650
0xe327f5c  call qword ptr [0xF99FFA0]
0xe327f73  call 0xEEC5A10
0xe327f98  call 0xE32B210
0xe3280b0  call 0xEEC5A10
0xe3280e5  call 0xEEC5A00
0xe3280fe  call 0xEEC5A00
0xe328112  call 0xB432E0
0xe328137  call 0xEEC6D80
#endif

static_assert(offsetof(ResourceObject, resourceFlags) == 0x6e, "ResourceObject+0x6e");
static_assert(offsetof(HashNode, key) == 0x10, "HashNode+0x10");

std::uintptr_t sub_e327b30(RenderContext* thisPtr, ResourceResult* outResult,
                           std::uint64_t handle, std::uint8_t flag,
                           std::uint8_t flag5) {
    std::uint64_t hash;
    std::uint64_t hashIndex;
    std::uint8_t* tableBytes;
    HashNode* node;
    HashNode* bucketBegin;
    HashNode* endNode;
    RefCounted* value = nullptr;
    ResourceObject* res = nullptr;
    std::uint32_t state;
    std::uint32_t resourceFlags;
    std::uint64_t quotient;
    std::uint64_t count;
    std::uint64_t inputCount;
    std::uint64_t i;
    std::uintptr_t resBase;
    void* vt;
    void (*vfn)(void*);
    DimStruct dims;
    CallContext ctx;
    ExceptionObject exc;
    std::uint8_t recordBuf[0x400];

    if ((flag & 1) == 0) {
        // 0xe327b56..0xe327cbb
        outResult->success = 0;
        return 0;
    }

    // 0xe327b60..0xe327baa
    sub_e943178(&thisPtr->lock278);

    // 0xe327baf..0xe327c1a: FNV-1a over the eight bytes of handle.
    hash = 0xCBF29CE484222325ULL;
    for (i = 0; i < 8; ++i) {
        hash ^= (handle >> (i * 8)) & 0xFF;
        hash *= 0x100000001B3ULL;
    }

    // 0xe327c1e..0xe327c42
    tableBytes = reinterpret_cast<std::uint8_t*>(thisPtr->buckets298);
    hashIndex = (hash & thisPtr->mask2b0) << 4;
    endNode = thisPtr->end288;
    node = *reinterpret_cast<HashNode**>(tableBytes + hashIndex + 8);
    if (node == endNode) {
        goto L_0xe327cc0;
    }
    if (node->key == handle) {
        goto L_0xe327c9f;
    }

    // 0xe327c44..0xe327c9d
    bucketBegin = *reinterpret_cast<HashNode**>(tableBytes + hashIndex);
L_0xe327c90:
    if (node == bucketBegin) {
        goto L_0xe327cc0;
    }
    node = node->next;
    if (node->key != handle) {
        goto L_0xe327c90;
    }

    // 0xe327c9f..0xe327cb5
L_0xe327c9f:
    if (node == endNode) {
        goto L_0xe327cc0;
    }
    value = node->value;
    if (value != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&value->strongRefCount));
        value = node->value;
    } else {
        value = nullptr;
    }
    res = node->resource;

    // 0xe327d1c..0xe327d2f
    sub_e94319c(&thisPtr->lock278);
    if (res == nullptr) {
        goto L_0xe327cce;
    }
    goto L_0xe327d31;

    // 0xe327cc0..0xe327ccc
L_0xe327cc0:
    sub_e94319c(&thisPtr->lock278);
    value = nullptr;

    // 0xe327cce..0xe327cdc
L_0xe327cce:
    outResult->success = 0;
    if (value == nullptr) {
        return 0;
    }

    // 0xe327ce2..0xe327d15
L_0xe327ce2:
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&value->strongRefCount)) != 0) {
        return 0;
    }
    vt = *reinterpret_cast<void**>(value);
    vfn = *reinterpret_cast<void (**)(void*)>(vt);
    vfn(value);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&value->weakRefCount)) != 0) {
        return 0;
    }
    vt = *reinterpret_cast<void**>(value);
    vfn = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uint8_t*>(vt) + 8);
    vfn(value);
    return 0;

    // 0xe327d31..0xe327d96
L_0xe327d31:
    resBase = reinterpret_cast<std::uintptr_t>(res);
    dims.q[0] = native::gameData<std::uint64_t>(0xF479D00) + resBase;
    dims.q[1] = native::gameData<std::uint64_t>(0xF479D08) + resBase;
    dims.q[2] = native::gameData<std::uint64_t>(0xF479D10) + resBase;
    dims.q[3] = native::gameData<std::uint64_t>(0xF479D18) + resBase;
    dims.q[4] = native::gameData<std::uint64_t>(0xF4DE380) + resBase;
    dims.q[5] = native::gameData<std::uint64_t>(0xF4DE388) + resBase;
    dims.q[6] = native::gameData<std::uint64_t>(0xF4DE390) + resBase;
    dims.q[7] = native::gameData<std::uint64_t>(0xF4DE398) + resBase;
    dims.q[8] = resBase;

    if (sub_eec59f0(res) != 0) {
        goto L_0xe3280d9;
    }

    // 0xe327d8f..0xe327daf
    if (res->maxRefCount == 0x7FFFFFFF) {
        goto L_0xe3280eb;
    }
    res->flag6d = 1;
    state = res->state;
    if (state == 2) {
        goto L_0xe327e64;
    }
    if (state == 1) {
        goto L_0xe327e1b;
    }
    if (state != 0) {
        goto L_0xe327eb0;
    }

    // 0xe327dcb..0xe327de8
    res->state = 1;
    if (flag5 == 0) {
        goto L_0xe327f10;
    }

    // 0xe327de8..0xe327e16
    sub_e32b380(&dims);
    res->state = 2;
    sub_e32b210(outResult, res->resourceFlags, &res->dimension, &res->flag90);
    goto L_0xe3280a9;

    // 0xe327e1b..0xe327e5f
L_0xe327e1b:
    if (flag5 == 0) {
        goto L_0xe327f70;
    }
    sub_e32b380(&dims);
    res->state = 2;
    sub_e32b210(outResult, res->resourceFlags, &res->dimension, &res->flag90);
    goto L_0xe3280a9;

    // 0xe327e64..0xe32801e
L_0xe327e64:
    resourceFlags = res->resourceFlags;
    count = 0;
    inputCount = res->count108;
    if (inputCount == 0) {
        goto L_0xe32803a;
    }
    if (inputCount >= 2) {
        goto L_0xe327fa3;
    }

    // 0xe328020..0xe328033
    {
        const std::uint8_t* s = reinterpret_cast<const std::uint8_t*>(res) + 0x90;
        *reinterpret_cast<std::uint16_t*>(recordBuf + 4) = *reinterpret_cast<const std::uint16_t*>(s + 4);
        *reinterpret_cast<std::uint32_t*>(recordBuf + 0) = *reinterpret_cast<const std::uint32_t*>(s + 0);
        count = 1;
    }
    goto L_0xe32803a;

    // 0xe327fa3..0xe328019
L_0xe327fa3:
    {
        std::uint64_t pairs = inputCount & ~static_cast<std::uint64_t>(1);
        const std::uint8_t* s = reinterpret_cast<const std::uint8_t*>(res) + 0x90;
        for (i = 0; i < pairs; i += 2) {
            *reinterpret_cast<std::uint16_t*>(recordBuf + i * 6 + 4) = *reinterpret_cast<const std::uint16_t*>(s + 4);
            *reinterpret_cast<std::uint32_t*>(recordBuf + i * 6 + 0) = *reinterpret_cast<const std::uint32_t*>(s + 0);
            *reinterpret_cast<std::uint16_t*>(recordBuf + (i + 1) * 6 + 4) = *reinterpret_cast<const std::uint16_t*>(s + 0x0A);
            *reinterpret_cast<std::uint32_t*>(recordBuf + (i + 1) * 6 + 0) = *reinterpret_cast<const std::uint32_t*>(s + 6);
            s += 0x0C;
        }
        count = pairs;
        if ((inputCount & 1) != 0) {
            *reinterpret_cast<std::uint16_t*>(recordBuf + count * 6 + 4) = *reinterpret_cast<const std::uint16_t*>(s + 4);
            *reinterpret_cast<std::uint32_t*>(recordBuf + count * 6 + 0) = *reinterpret_cast<const std::uint32_t*>(s + 0);
            ++count;
        }
    }
    goto L_0xe32803a;

    // 0xe327eb0..0xe327f0b
L_0xe327eb0:
    resourceFlags = res->resourceFlags;
    if ((resourceFlags & 0x00FF0000u) == 0x00FF0000u) {
        goto L_0xe328104;
    }
    if (static_cast<std::uint16_t>(resourceFlags) != 0xFFFFu) {
        goto L_0xe327f7d;
    }
    if (res->flag6c != 0) {
        goto L_0xe327f70;
    }
    sub_e32b380(&dims);
    sub_e32b210(outResult, res->resourceFlags, &res->dimension, &res->flag90);
    goto L_0xe3280a9;

    // 0xe327f7d..0xe327f9e
L_0xe327f7d:
    sub_e32b210(outResult, res->resourceFlags, &res->dimension, &res->flag90);
    goto L_0xe3280a9;

    // 0xe327f10..0xe327f6d
L_0xe327f10:
    {
        void* object0 = *reinterpret_cast<void**>(thisPtr);
        if (value != nullptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&value->strongRefCount));
        }
        ctx.object0x00 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(native::imageBase()) + 0xF4DE3A0);
        ctx.context = thisPtr;
        ctx.resource = res;
        ctx.value = value;
        sub_c25f650(object0, &ctx);
        void* p = &ctx;
        if (p != nullptr) {
            bool del = (p != &ctx);
            void* v = *reinterpret_cast<void**>(p);
            void (*dtor)(void*, bool) = *reinterpret_cast<void (**)(void*, bool)>(reinterpret_cast<std::uint8_t*>(v) + 0x20);
            dtor(p, del);
        }
    }

    // 0xe327f70..0xe327f78
L_0xe327f70:
    sub_eec5a10(res);
    goto L_0xe327cce;

    // 0xe32803a..0xe32807d
L_0xe32803a:
    {
        std::uint16_t dim = res->dimension;
        std::uint64_t num = res->bufferPtr;
        std::uint64_t den = res->srv;
        std::uint64_t comb = num | den;
        if ((comb >> 32) == 0) {
            quotient = static_cast<std::uint32_t>(num) / static_cast<std::uint32_t>(den);
        } else {
            quotient = num / den;
        }
        if ((quotient >> 32) != 0) {
            goto L_0xe328118;
        }
        // 0xe32807f..0xe3280a5
        outResult->resultCode = resourceFlags;
        outResult->resourceId = 0;
        outResult->subResourceId = static_cast<std::uint32_t>(quotient);
        outResult->flags = dim;
        outResult->handleIndex = 0;
        outResult->resourcePtr = 0;
        outResult->success = 1;
    }

    // 0xe3280a9..0xe3280bf
L_0xe3280a9:
    sub_eec5a10(res);
    if (value != nullptr) {
        goto L_0xe327ce2;
    }
    return 0;

    // 0xe3280d9..0xe3280ea
L_0xe3280d9:
    sub_eec5a00(5);

    // 0xe3280eb..0xe328103
L_0xe3280eb:
    res->maxRefCount = 0x7FFFFFFE;
    sub_eec5a00(6);

    // 0xe328104..0xe328117
L_0xe328104:
    sub_b432e0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(res)),
               reinterpret_cast<void*>(value),
               reinterpret_cast<void*>(&res->dimension),
               reinterpret_cast<void*>(&res->flag90));

    // 0xe328118..0xe32813d
L_0xe328118:
    exc.object0x00 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(native::imageBase()) + 0xF08E738);
    exc.zero0x08 = 0;
    sub_eec6d80(&exc, reinterpret_cast<void*>(static_cast<std::uintptr_t>(native::imageBase()) + 0xFB3B080));
    return 0;
}

} // namespace native::helpers
