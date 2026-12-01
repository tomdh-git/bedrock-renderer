// LIFT 0xc293ed0 size 0x651 1.26.62.01 sub_c293ed0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c293ed0.h"


namespace native::helpers {

LIFT_FN(sub_c293ed0, "sub_c293ed0", 0xc293ed0, sub_c293ed0, nullptr);

#if 0
0xc293fce  call r8
0xc294015  call 0x9B020
0xc294086  call 0xEEC73F0
0xc29415e  call qword ptr [0xF99FFA0]
0xc2941b5  call qword ptr [0xF99FFA0]
0xc2941fa  call 0xE935700
0xc2944c2  call 0x9BC830
0xc2944d1  call 0x9BC830
0xc2944df  call 0x9BC830
0xc2944f4  call 0xEEC5850
0xc294501  call 0xEEC5850
0xc29451a  call qword ptr [0xF9A8C78]
#endif

// Function pointer types for indirect calls
using AllocFn = void*(*)(void*, std::uint64_t);
using TerminatorFn = void(*)();

// Allocator access: global at 0x1233E1A8 -> vtable slot 1 -> allocator object -> vtable slot 0 -> allocate method
inline void* allocate_memory(std::uint64_t size) {
    void* global = native::gameData<void*>(0x1233E1A8);
    void* allocatorObj = *reinterpret_cast<void**>(reinterpret_cast<char*>(global) + 8);
    void* allocatorVtable = *reinterpret_cast<void**>(allocatorObj);
    AllocFn allocMethod = *reinterpret_cast<AllocFn*>(allocatorVtable);
    return allocMethod(allocatorObj, size);
}

FindResult* sub_c293ed0(HashTable* table, FindResult* out, const Key4* key) {
    // Pre-declare all variables to avoid goto initialization issues
    std::uint64_t hash = 0;
    std::uint64_t bucketMask = 0;
    std::uint64_t bucketIndex = 0;
    BucketEntry* buckets = nullptr;
    HashNode* sentinel = nullptr;
    BucketEntry* bucket = nullptr;
    HashNode* head = nullptr;
    std::uint32_t keyHash = 0;
    HashNode* curr = nullptr;
    HashNode* newNode = nullptr;
    void* allocator = nullptr;
    std::uint32_t dummy = 0;
    std::uint8_t flag = 0;
    float loadFactor = 0.0f;
    float maxLoadFactor = 0.0f;
    std::int64_t growthThreshold = 0;
    float thresholdFloat = 0.0f;
    float ratio = 0.0f;
    float invMaxLoad = 0.0f;
    float rounded = 0.0f;
    float adjusted = 0.0f;
    std::int64_t newBucketCount = 0;
    std::int64_t adjustedInt = 0;
    std::int64_t sign = 0;
    std::uint64_t minBuckets = 0;
    FindResult* savedOut = nullptr;
    std::uint64_t v = 0;
    unsigned long bsrResult = 0;
    std::uint64_t newMask = 0;
    std::uint64_t newBucketCount2 = 0;
    HashNode* oldSentinel = nullptr;
    BucketEntry* oldBuckets = nullptr;
    BucketEntry* oldEnd = nullptr;
    std::uint64_t oldBucketBytes = 0;
    std::uint64_t oldBucketCount = 0;
    std::uint64_t savedMask = 0;
    std::uint64_t allocSize = 0;
    std::uint64_t alignedSize = 0;
    void* allocator2 = nullptr;
    std::uint64_t saveAlignedSize = 0;
    HashNode* newBucketsRaw = nullptr;
    HashNode* alignedPtr = nullptr;
    std::uint64_t diff = 0;
    HashNode* dst = nullptr;
    void* allocator3 = nullptr;
    std::uint64_t saveSize = 0;
    HashNode* newBucketsSmall = nullptr;
    BucketEntry* srcBucket = nullptr;
    BucketEntry* srcEnd = nullptr;
    std::uintptr_t srcAddr = 0;
    std::uintptr_t dstAddr = 0;
    std::uint64_t copySize = 0;
    HashNode* prev = nullptr;
    HashNode* dstPtr = nullptr;
    HashNode* initPtr = nullptr;
    std::uint64_t initMask = 0;
    std::uint64_t bucketCount = 0;
    std::uint64_t alignedCount = 0;
    HashNode* initEnd = nullptr;
    __m128i sentinelVec = _mm_setzero_si128();
    std::uint64_t i = 0;
    HashNode* initPtr2 = nullptr;
    std::uint64_t largeCount = 0;
    std::uint64_t largeAligned = 0;
    HashNode* largeDst = nullptr;
    __m128i sentinelVec2 = _mm_setzero_si128();
    std::uint64_t j = 0;
    HashNode* largeDst2 = nullptr;
    HashNode* chainHead = nullptr;
    HashNode* firstNode = nullptr;
    std::uint64_t fnvConst = 0;
    HashNode* node = nullptr;
    HashNode* nodePrev = nullptr;
    HashNode* nodeNext = nullptr;
    HashNode* bucketTail = nullptr;
    std::uint32_t nodeHash = 0;
    HashNode* foundPrev = nullptr;
    HashNode* nodePrev2 = nullptr;
    HashNode* singlePrev = nullptr;
    BucketEntry* bucketArray = nullptr;
    std::uint64_t savedMask2 = 0;
    std::uint64_t newIndex = 0;
    BucketEntry* newBucketsArr = nullptr;
    HashNode* newBucketHead = nullptr;
    HashNode* newCurr = nullptr;
    HashNode* insertAfter = nullptr;
    std::uint64_t mask = 0;
    HashNode* bucketHead2 = nullptr;
    std::uint32_t newNodeHash = 0;
    BucketEntry* bucketArr = nullptr;

    // Function pointers for indirect calls (from data slots)
    // TerminatorFn is a function type, gameData returns reference to function

    // 0xc293ed0..0xc293f56: basic block 0
    hash = FNV_OFFSET_BASIS;
    hash ^= key->bytes[0];
    hash *= FNV_PRIME;
    hash ^= key->bytes[1];
    hash *= FNV_PRIME;
    hash ^= key->bytes[2];
    hash *= FNV_PRIME;
    hash ^= key->bytes[3];
    hash *= FNV_PRIME;
    
    bucketMask = table->bucketMask;
    bucketIndex = (hash & bucketMask) << 4;
    buckets = table->buckets;
    sentinel = reinterpret_cast<HashNode*>(table->size);
    bucket = reinterpret_cast<BucketEntry*>(reinterpret_cast<std::uintptr_t>(buckets) + bucketIndex);
    head = bucket->head;
    
    if (head == sentinel) {
        goto L_0xc293f90;
    }
    
    // 0xc293f56..0xc293f5e: basic block 1
    keyHash = *reinterpret_cast<const std::uint32_t*>(key->bytes);
    if (keyHash == head->hash) {
        goto L_0xc293f7e;
    }
    
    // 0xc293f5e..0xc293f70: basic block 2
    curr = bucket->tail;
    
    // 0xc293f70..0xc293f75: basic block 3
    L_0xc293f70:
    if (head == curr) {
        goto L_0xc293f8d;
    }
    
    // 0xc293f75..0xc293f7e: basic block 4
    head = head->next;
    if (keyHash != head->hash) {
        goto L_0xc293f70;
    }
    
    // 0xc293f7e..0xc293f8d: basic block 5
    L_0xc293f7e:
    out->node = head;
    out->inserted = 0;
    goto L_0xc2944a1;
    
    // 0xc293f8d..0xc293f90: basic block 6
    L_0xc293f8d:
    sentinel = head;
    
    // 0xc293f90..0xc293fa4: basic block 7
    L_0xc293f90:
    if (table->maxSize == MAX_SIZE_SENTINEL) {
        goto L_0xc2944ed;
    }
    
    // 0xc293fa4..0xc293fde: basic block 8
    L_0xc293fa4:
    newNode = reinterpret_cast<HashNode*>(allocate_memory(0x58));
    if (!newNode) {
        goto L_0xc2944b5;
    }
    
    // 0xc293fde..0xc294024: basic block 9
    L_0xc293fde:
    newNode->hash = keyHash;
    *reinterpret_cast<__m128i*>(&newNode->keyData[0]) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&newNode->keyData[16]) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&newNode->keyData[32]) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&newNode->keyData[48]) = _mm_setzero_si128();
    
    dummy = 0;
    flag = 0;
    sub_9b020(&dummy, &flag);
    
    table->maxSize++;
    
    // 0xc294024..0xc29402e: basic block 10
    L_0xc294024:
    loadFactor = static_cast<float>(static_cast<std::int64_t>(table->maxSize));
    goto L_0xc294046;
    
    // 0xc29402e..0xc294046: basic block 11
    L_0xc29402e:
    {
        std::uint64_t tmp = table->maxSize;
        std::uint64_t half = tmp >> 1;
        std::uint32_t lsb = static_cast<std::uint32_t>(tmp & 1);
        tmp = half | lsb;
        loadFactor = static_cast<float>(tmp) * 2.0f;
    }
    goto L_0xc294046;
    
    // 0xc294046..0xc294053: basic block 12
    L_0xc294046:
    maxLoadFactor = *reinterpret_cast<float*>(&table->vtable);
    growthThreshold = table->growthThreshold;
    if (growthThreshold < 0) {
        goto L_0xc29405a;
    }
    
    // 0xc294053..0xc29405a: basic block 13
    L_0xc294053:
    thresholdFloat = static_cast<float>(growthThreshold);
    goto L_0xc294072;
    
    // 0xc29405a..0xc294072: basic block 14
    L_0xc29405a:
    {
        std::uint64_t gt = static_cast<std::uint64_t>(growthThreshold);
        std::uint64_t gtHalf = gt >> 1;
        std::uint32_t gtLsb = static_cast<std::uint32_t>(gt & 1);
        gt = gtHalf | gtLsb;
        thresholdFloat = static_cast<float>(gt) * 2.0f;
    }
    
    // 0xc294072..0xc294082: basic block 15
    L_0xc294072:
    ratio = loadFactor / thresholdFloat;
    if (ratio <= maxLoadFactor) {
        goto L_0xc294446;
    }
    
    // 0xc294082..0xc2940bc: basic block 16
    L_0xc294082:
    invMaxLoad = loadFactor / maxLoadFactor;
    rounded = sub_eec73f0(invMaxLoad);
    newBucketCount = static_cast<std::int64_t>(_mm_cvttss_si32(_mm_set_ss(rounded)));
    adjusted = rounded - *reinterpret_cast<float*>(native::imageBase() + 0xEEE6700);
    adjustedInt = static_cast<std::int64_t>(_mm_cvttss_si32(_mm_set_ss(adjusted)));
    sign = newBucketCount >> 63;
    adjustedInt &= sign;
    adjustedInt |= newBucketCount;
    if (adjustedInt < 9) adjustedInt = 8;
    
    if (growthThreshold >= adjustedInt) {
        goto L_0xc2940d9;
    }
    
    // 0xc2940bc..0xc2940d9: basic block 17
    L_0xc2940bc:
    minBuckets = static_cast<std::uint64_t>(growthThreshold) * 8;
    if (minBuckets < static_cast<std::uint64_t>(adjustedInt)) minBuckets = adjustedInt;
    if (growthThreshold >= 0x200) minBuckets = adjustedInt;
    growthThreshold = static_cast<std::int64_t>(minBuckets);
    
    // 0xc2940d9..0xc2940f0: basic block 18
    L_0xc2940d9:
    savedOut = out;
    if (growthThreshold >= MAX_BUCKET_COUNT) {
        goto L_0xc2944fa;
    }
    
    // 0xc2940f0..0xc29412f: basic block 19
    L_0xc2940f0:
    v = static_cast<std::uint64_t>(growthThreshold) - 1;
    v |= 1;
    _BitScanReverse64(&bsrResult, v);
    newMask = 1ULL << (bsrResult + 1);
    newBucketCount2 = 2ULL << (bsrResult + 1);
    
    oldSentinel = reinterpret_cast<HashNode*>(table->size);
    oldBuckets = table->buckets;
    oldEnd = reinterpret_cast<BucketEntry*>(table->bucketCount);
    oldBucketBytes = reinterpret_cast<std::uintptr_t>(oldEnd) - reinterpret_cast<std::uintptr_t>(oldBuckets);
    oldBucketCount = oldBucketBytes >> 3;
    if (oldBucketCount >= newBucketCount2) {
        goto L_0xc294182;
    }
    
    // 0xc29412f..0xc294145: basic block 20
    L_0xc29412f:
    savedMask = newMask;
    allocSize = 0x10 << (bsrResult + 1);
    if (growthThreshold < 0x81) {
        goto L_0xc2941a1;
    }
    
    // 0xc294145..0xc294171: basic block 21
    L_0xc294145:
    alignedSize = allocSize + 0x27;
    allocator2 = table->allocator;
    saveAlignedSize = alignedSize;
    newBucketsRaw = reinterpret_cast<HashNode*>(allocate_memory(alignedSize));
    if (!newBucketsRaw) {
        goto L_0xc2944cd;
    }
    
    // 0xc294171..0xc294182: basic block 22
    L_0xc294171:
    alignedPtr = reinterpret_cast<HashNode*>((reinterpret_cast<std::uintptr_t>(newBucketsRaw) + 0x27) & ~0x1Full);
    *reinterpret_cast<HashNode**>(reinterpret_cast<std::uintptr_t>(alignedPtr) - 8) = newBucketsRaw;
    newBucketsRaw = alignedPtr;
    growthThreshold = static_cast<std::int64_t>(newMask);
    goto L_0xc2941c8;
    
    // 0xc294182..0xc29418b: basic block 23
    L_0xc294182:
    if (oldBuckets == oldEnd) {
        goto L_0xc2942cc;
    }
    
    // 0xc29418b..0xc294199: basic block 24
    L_0xc29418b:
    diff = oldBucketBytes - 8;
    if (diff >= 0x18) {
        goto L_0xc29427e;
    }
    
    // 0xc294199..0xc2941a1: basic block 25
    L_0xc294199:
    dst = reinterpret_cast<HashNode*>(table->size);
    goto L_0xc2942c0;
    
    // 0xc2941a1..0xc2941c8: basic block 26
    L_0xc2941a1:
    allocator3 = table->allocator;
    growthThreshold = static_cast<std::int64_t>(allocSize);
    saveSize = allocSize;
    newBucketsSmall = reinterpret_cast<HashNode*>(allocate_memory(allocSize));
    if (!newBucketsSmall) {
        goto L_0xc2944dc;
    }
    
    // 0xc2941c8..0xc2941d5: basic block 27
    L_0xc2941c8:
    srcBucket = oldBuckets;
    srcEnd = reinterpret_cast<BucketEntry*>(table->bucketCount);
    if (srcBucket == srcEnd) {
        goto L_0xc2941ff;
    }
    
    // 0xc2941d5..0xc2941de: basic block 28
    L_0xc2941d5:
    srcAddr = reinterpret_cast<std::uintptr_t>(srcBucket);
    dstAddr = static_cast<std::uintptr_t>(table->bucketCount);
    copySize = dstAddr - srcAddr;
    if (copySize < 0x1000) {
        goto L_0xc2941fa;
    }
    
    // 0xc2941de..0xc2941f3: basic block 29
    L_0xc2941de:
    prev = *reinterpret_cast<HashNode**>(srcAddr - 8);
    srcAddr -= 8;
    srcAddr -= reinterpret_cast<std::uintptr_t>(prev);
    if (srcAddr >= 0x20) {
        goto L_0xc294507;
    }
    copySize += 0x27;
    dstPtr = prev;
    
    // 0xc2941f3..0xc2941fa: basic block 30
    L_0xc2941f3:
    // fallthrough
    
    // 0xc2941fa..0xc2941ff: basic block 31
    L_0xc2941fa:
    sub_e935700(reinterpret_cast<void*>(srcAddr), copySize, nullptr, nullptr);
    
    // 0xc2941ff..0xc294219: basic block 32
    L_0xc2941ff:
    table->buckets = reinterpret_cast<BucketEntry*>(newBucketsRaw);
    table->bucketCount = reinterpret_cast<std::uintptr_t>(newBucketsRaw) + static_cast<std::uint64_t>(growthThreshold);
    table->bucketMask = static_cast<std::uint64_t>(growthThreshold);
    growthThreshold -= 8;
    if (growthThreshold >= 0x18) {
        goto L_0xc294222;
    }
    
    // 0xc294219..0xc294222: basic block 33
    L_0xc294219:
    initPtr = newBucketsRaw;
    initMask = savedMask;
    goto L_0xc294270;
    
    // 0xc294222..0xc294250: basic block 34
    L_0xc294222:
    bucketCount = static_cast<std::uint64_t>(growthThreshold) >> 3;
    bucketCount++;
    alignedCount = bucketCount & ~3ULL;
    initEnd = newBucketsRaw + alignedCount * 8;
    sentinelVec = _mm_cvtsi64_si128(reinterpret_cast<std::int64_t>(oldSentinel));
    sentinelVec = _mm_shuffle_epi32(sentinelVec, 0x44);
    i = 0;
    
    // 0xc294250..0xc294266: basic block 35
    L_0xc294250:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(newBucketsRaw + i * 8), sentinelVec);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(newBucketsRaw + i * 8 + 2), sentinelVec);
    i += 4;
    if (alignedCount != i) {
        goto L_0xc294250;
    }
    
    // 0xc294266..0xc29426f: basic block 36
    L_0xc294266:
    if (bucketCount == alignedCount) {
        goto L_0xc2942cc;
    }
    
    // 0xc29426f..0xc294270: basic block 37
    L_0xc29426f:
    // fallthrough
    
    // 0xc294270..0xc29427c: basic block 38
    L_0xc294270:
    initPtr2 = newBucketsRaw + i * 8;
    while (initPtr2 != initEnd) {
        *reinterpret_cast<HashNode**>(initPtr2) = oldSentinel;
        initPtr2++;
    }
    goto L_0xc2942cc;
    
    // 0xc29427e..0xc2942a0: basic block 40
    L_0xc29427e:
    largeCount = (oldBucketBytes - 8) >> 3;
    largeCount++;
    largeAligned = largeCount & ~3ULL;
    largeDst = oldSentinel + largeAligned * 8;
    sentinelVec2 = _mm_cvtsi64_si128(reinterpret_cast<std::int64_t>(oldSentinel));
    sentinelVec2 = _mm_shuffle_epi32(sentinelVec2, 0x44);
    j = 0;
    
    // 0xc2942a0..0xc2942b6: basic block 41
    L_0xc2942a0:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(oldSentinel + j * 8), sentinelVec2);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(oldSentinel + j * 8 + 2), sentinelVec2);
    j += 4;
    if (largeAligned != j) {
        goto L_0xc2942a0;
    }
    
    // 0xc2942b6..0xc2942bb: basic block 42
    L_0xc2942b6:
    if (largeCount == largeAligned) {
        goto L_0xc2942cc;
    }
    
    // 0xc2942bb..0xc2942c0: basic block 43
    L_0xc2942bb:
    // fallthrough
    
    // 0xc2942c0..0xc2942cc: basic block 44
    L_0xc2942c0:
    largeDst2 = oldSentinel + j * 8;
    while (largeDst2 != reinterpret_cast<HashNode*>(table->bucketCount)) {
        *reinterpret_cast<HashNode**>(largeDst2) = oldSentinel;
        largeDst2++;
    }
    goto L_0xc2942cc;
    
    // 0xc2942cc..0xc2942e8: basic block 45
    L_0xc2942cc:
    table->bucketMask = savedMask - 1;
    table->growthThreshold = savedMask;
    table->size = reinterpret_cast<std::uint64_t>(oldSentinel);
    chainHead = *reinterpret_cast<HashNode**>(&table->size);
    firstNode = chainHead->next;
    if (firstNode == oldSentinel) {
        goto L_0xc29440a;
    }
    
    // 0xc2942e8..0xc2942f4: basic block 46
    L_0xc2942e8:
    fnvConst = FNV_OFFSET_BASIS;
    goto L_0xc294312;
    
    // 0xc2942f4..0xc294300: basic block 47
    L_0xc2942f4:
    // fallthrough
    
    // 0xc294300..0xc294304: basic block 48
    L_0xc294300:
    bucketArray = table->buckets;
    *reinterpret_cast<HashNode**>(reinterpret_cast<std::uintptr_t>(bucketArray) + ((hash & (savedMask - 1)) << 4)) = firstNode;
    goto L_0xc294304;
    
    // 0xc294304..0xc294309: basic block 49
    L_0xc294304:
    bucketArray = table->buckets;
    *reinterpret_cast<HashNode**>(reinterpret_cast<std::uintptr_t>(bucketArray) + ((hash & (savedMask - 1)) << 4) + 8) = firstNode;
    goto L_0xc294309;
    
    // 0xc294309..0xc294312: basic block 50
    L_0xc294309:
    if (chainHead == oldSentinel) {
        goto L_0xc294402;
    }
    
    // 0xc294312..0xc29435b: basic block 51
    L_0xc294312:
    while (true) {
        node = chainHead;
        chainHead = chainHead->next;
        std::uint64_t h = *reinterpret_cast<std::uint8_t*>(&node->keyData[0]);
        h ^= fnvConst;
        h *= FNV_PRIME;
        h ^= *reinterpret_cast<std::uint8_t*>(&node->keyData[1]);
        h *= FNV_PRIME;
        h ^= *reinterpret_cast<std::uint8_t*>(&node->keyData[2]);
        h *= FNV_PRIME;
        h ^= *reinterpret_cast<std::uint8_t*>(&node->keyData[3]);
        h *= FNV_PRIME;
        h &= table->bucketMask;
        bucketArray = table->buckets;
        h <<= 4;
        HashNode* bucketHead = *reinterpret_cast<HashNode**>(reinterpret_cast<std::uintptr_t>(bucketArray) + h);
        if (bucketHead == oldSentinel) {
            goto L_0xc294300;
        }
        
        // 0xc29435b..0xc29436a: basic block 52
        L_0xc29435b:
        bucketTail = *reinterpret_cast<HashNode**>(reinterpret_cast<std::uintptr_t>(bucketArray) + h + 8);
        nodeHash = node->hash;
        if (nodeHash != bucketTail->hash) {
            goto L_0xc2943a0;
        }
        
        // 0xc29436a..0xc294372: basic block 53
        L_0xc29436a:
        bucketTail = bucketTail->next;
        if (bucketTail == node) {
            goto L_0xc294304;
        }
        
        // 0xc294372..0xc294398: basic block 54
        L_0xc294372:
        nodePrev = node->prev;
        nodeNext = node->next;
        nodePrev->next = nodeNext;
        nodeNext->prev = bucketTail;
        bucketTail->next = node;
        node->prev = nodeNext;
        node->next = bucketTail->next;
        bucketTail->next->prev = node;
        bucketTail->next = node;
        goto L_0xc294304;
        
        // 0xc294398..0xc2943a0: basic block 55
        L_0xc294398:
        // fallthrough
        
        // 0xc2943a0..0xc2943a5: basic block 56
        L_0xc2943a0:
        if (bucketHead == bucketTail) {
            goto L_0xc2943d8;
        }
        
        // 0xc2943a5..0xc2943af: basic block 57
        L_0xc2943a5:
        do {
            bucketTail = bucketTail->next;
        } while (nodeHash != bucketTail->hash);
        
        // 0xc2943af..0xc2943d8: basic block 58
        L_0xc2943af:
        foundPrev = bucketTail->prev;
        nodePrev2 = node->prev;
        nodePrev2->next = node->next;
        node->next->prev = foundPrev;
        foundPrev->next = node;
        node->prev = node->next;
        node->next = foundPrev->next;
        foundPrev->next->prev = node;
        foundPrev->next = node;
        goto L_0xc294309;
        
        // 0xc2943d8..0xc294402: basic block 59
        L_0xc2943d8:
        singlePrev = node->prev;
        singlePrev->next = node->next;
        node->next->prev = bucketTail;
        bucketTail->next = node;
        node->prev = node->next;
        node->next = bucketTail->next;
        bucketTail->next->prev = node;
        bucketTail->next = node;
        *reinterpret_cast<HashNode**>(reinterpret_cast<std::uintptr_t>(bucketArray) + h) = node;
        goto L_0xc294309;
    }
    
    // 0xc294402..0xc29440a: basic block 60
    L_0xc294402:
    chainHead = *reinterpret_cast<HashNode**>(&table->size);
    savedMask2 = table->bucketMask;
    
    // 0xc29440a..0xc294423: basic block 61
    L_0xc29440a:
    newIndex = savedMask2 & savedMask;
    newBucketsArr = table->buckets;
    newIndex <<= 4;
    newBucketHead = *reinterpret_cast<HashNode**>(reinterpret_cast<std::uintptr_t>(newBucketsArr) + newIndex + 8);
    out = savedOut;
    if (newBucketHead == chainHead) {
        goto L_0xc294446;
    }
    
    // 0xc294423..0xc29442b: basic block 62
    L_0xc294423:
    newNodeHash = newNode->hash;
    if (newNodeHash == newBucketHead->hash) {
        goto L_0xc29443e;
    }
    
    // 0xc29442b..0xc294430: basic block 63
    L_0xc29442b:
    newCurr = *reinterpret_cast<HashNode**>(reinterpret_cast<std::uintptr_t>(newBucketsArr) + newIndex);
    
    // 0xc294430..0xc294435: basic block 64
    L_0xc294430:
    if (newBucketHead == newCurr) {
        goto L_0xc294443;
    }
    
    // 0xc294435..0xc29443e: basic block 65
    L_0xc294435:
    newBucketHead = newBucketHead->next;
    if (newNodeHash != newBucketHead->hash) {
        goto L_0xc294430;
    }
    
    // 0xc29443e..0xc294443: basic block 66
    L_0xc29443e:
    chainHead = newBucketHead;
    goto L_0xc294446;
    
    // 0xc294443..0xc294446: basic block 67
    L_0xc294443:
    chainHead = newBucketHead;
    
    // 0xc294446..0xc29447a: basic block 68
    L_0xc294446:
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&out) - 0x38) = 0;
    insertAfter = chainHead->next;
    table->maxSize++;
    newNode->next = chainHead;
    newNode->prev = insertAfter;
    insertAfter->prev = newNode;
    chainHead->next = newNode;
    
    bucketArr = table->buckets;
    mask = savedMask & table->bucketMask;
    mask <<= 4;
    bucketHead2 = *reinterpret_cast<HashNode**>(reinterpret_cast<std::uintptr_t>(bucketArr) + mask);
    if (bucketHead2 == reinterpret_cast<HashNode*>(table->size)) {
        goto L_0xc294488;
    }
    if (bucketHead2 == chainHead) {
        goto L_0xc294493;
    }
    if (*reinterpret_cast<HashNode**>(reinterpret_cast<std::uintptr_t>(bucketArr) + mask + 8) != insertAfter) {
        goto L_0xc294497;
    }
    goto L_0xc29448c;
    
    // 0xc29447a..0xc29447f: basic block 69
    L_0xc29447a:
    if (bucketHead2 == chainHead) {
        goto L_0xc294493;
    }
    
    // 0xc29447f..0xc294486: basic block 70
    L_0xc29447f:
    if (*reinterpret_cast<HashNode**>(reinterpret_cast<std::uintptr_t>(bucketArr) + mask + 8) != insertAfter) {
        goto L_0xc294497;
    }
    goto L_0xc29448c;
    
    // 0xc294486..0xc294488: basic block 71
    L_0xc294486:
    goto L_0xc29448c;
    
    // 0xc294488..0xc29448c: basic block 72
    L_0xc294488:
    *reinterpret_cast<HashNode**>(reinterpret_cast<std::uintptr_t>(bucketArr) + mask) = newNode;
    
    // 0xc29448c..0xc294493: basic block 73
    L_0xc29448c:
    *reinterpret_cast<HashNode**>(reinterpret_cast<std::uintptr_t>(bucketArr) + mask + 8) = newNode;
    goto L_0xc294497;
    
    // 0xc294493..0xc294497: basic block 74
    L_0xc294493:
    *reinterpret_cast<HashNode**>(reinterpret_cast<std::uintptr_t>(bucketArr) + mask) = newNode;
    
    // 0xc294497..0xc2944a1: basic block 75
    L_0xc294497:
    out->node = newNode;
    out->inserted = 1;
    
    // 0xc2944a1..0xc2944b5: basic block 76
    L_0xc2944a1:
    return out;
    
    // 0xc2944b5..0xc2944cd: basic block 77
    L_0xc2944b5:
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&out) - 0x10) = 0;
    sub_9bc830(0x58);
    goto L_0xc293fde;
    
    // 0xc2944cd..0xc2944dc: basic block 78
    L_0xc2944cd:
    sub_9bc830(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&out) - 0x28));
    goto L_0xc294171;
    
    // 0xc2944dc..0xc2944ed: basic block 79
    L_0xc2944dc:
    sub_9bc830(static_cast<std::uint64_t>(growthThreshold));
    goto L_0xc2941c8;
    
    // 0xc2944ed..0xc2944fa: basic block 80
    L_0xc2944ed:
    sub_eec5850("unordered_map/set too long");
    __assume(0);
    
    // 0xc2944fa..0xc294507: basic block 81
    L_0xc2944fa:
    sub_eec5850("invalid hash bucket count");
    __assume(0);
    
    // 0xc294507..0xc294521: basic block 82
    L_0xc294507:
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&out) + 0x20) = 0;
    native::gameData<TerminatorFn>(0xF9A8C78)();
    __assume(0);
}

} // namespace native::helpers