// LIFT 0x6767380 size 0x249 1.26.62.01 sub_6767380
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6767380.h"


namespace native::helpers {

// Layout assertions for liftcheck (must be in .cpp or dossier)
static_assert(sizeof(HeapElement) == 0x20, "HeapElement size");
static_assert(sizeof(RefCounted) >= 0x10, "RefCounted size");
static_assert(sizeof(Heap) >= 0x08, "Heap size");
static_assert(sizeof(NewElement) >= 0x20, "NewElement size");
static_assert(sizeof(StackFrame) >= 0x40, "StackFrame size");

LIFT_FN(sub_6767380, "sub_6767380", 0x6767380, sub_6767380, nullptr);

// Verbatim call instructions from the disassembly of [0x6767380, 0x67675c9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6767471  call qword ptr [0xF99FFA0]
0x67674c9  call qword ptr [0xF99FFA0]
0x676756d  call qword ptr [0xF99FFA0]
0x67675a4  call qword ptr [0xF99FFA0]
#endif

// Key comparison: returns true if a < b (unsigned, lexicographic: key0, key1, key2)
static bool keyLess(const HeapElement* a, const HeapElement* b) {
    if (a->key0 != b->key0) return a->key0 < b->key0;
    if (a->key1 != b->key1) return a->key1 < b->key1;
    return a->key2 < b->key2;
}

// Key comparison between NewElement (rsi/r9) and HeapElement
static bool newKeyLessThanHeapKey(const NewElement* a, const HeapElement* b) {
    if (a->key0 != b->key0) return a->key0 < b->key0;
    // NewElement key1 at +0x18 overlaps: low 32 bits = key1, next 8 bits = key2
    std::uint32_t a_key1 = static_cast<std::uint32_t>(a->key1);
    std::uint8_t a_key2 = static_cast<std::uint8_t>(a->key1 >> 32);
    if (a_key1 != b->key1) return a_key1 < b->key1;
    return a_key2 < b->key2;
}

// Call the release function from the RefCounted object's vtable (vtable[1])
// Matches: mov rax, [refPtr]; mov rax, [rax+8]; call qword ptr [0xF99FFA0] (CFG guarded)
static void callReleaseFn(RefCounted* refPtr) {
    using ReleaseFn = void(*)(RefCounted*);
    ReleaseFn fn = reinterpret_cast<ReleaseFn>(refPtr->vtable[1]);
    fn(refPtr);
}

std::int64_t sub_6767380(Heap* heap, std::int64_t startIndex, std::int64_t count, const NewElement* newElement) {
    HeapElement* elements = heap->elements;
    std::int64_t parentLast = (count - 1) >> 1;          // r13 at 0x67673a7
    std::int64_t currentIndex = startIndex;               // rdi
    __m128 xmm6 = _mm_setzero_ps();                       // 0x67673bb: xorps xmm6,xmm6

    // 0x6767380..0x67673bb: prologue and initial compare
    if (currentIndex >= parentLast) {
        goto L_0x676747c;
    }

L_0x67673e8:  // 0x67673e8..0x6767418: main loop entry, compute child indices
    {
        std::int64_t leftChild = currentIndex * 2 + 1;
        std::int64_t rightChild = currentIndex * 2 + 2;

        // 0x676740c..0x676742e: compare left and right child keys
        HeapElement* leftElem = elements + leftChild;
        HeapElement* rightElem = elements + rightChild;
        HeapElement* chosenChild = leftElem;
        std::int64_t chosenIndex = leftChild;

        if (rightChild < count && keyLess(rightElem, leftElem)) {
            chosenChild = rightElem;
            chosenIndex = rightChild;
        }

        // 0x6767438..0x6767460: move chosen child up to parent
        __m128i childData = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&chosenChild->data0));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&chosenChild->data0), _mm_setzero_si128());

        RefCounted* refPtr = reinterpret_cast<RefCounted*>(chosenChild->data1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&elements[currentIndex].data0), childData);

        if (refPtr) {
            // 0x6767460..0x6767477: refcount handling
            std::uint32_t newCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refPtr->refcount));
            if (newCount != 0) {
                currentIndex = chosenIndex;
                goto L_0x67673e8;
            }
            // refcount reached zero, call release function from vtable
            callReleaseFn(refPtr);
        }
        currentIndex = chosenIndex;
        goto L_0x67673e8;
    }

L_0x676747c:  // 0x676747c..0x67674db: handle last parent with only left child (when count is even)
    if ((count & 1) == 0 && currentIndex == parentLast) {
        // 0x6767487..0x67674cf: special case for last parent
        std::int64_t leftChild = currentIndex * 2 + 1;

        HeapElement* leftElem = elements + leftChild;
        HeapElement* parentElem = elements + currentIndex;

        __m128i leftData = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&leftElem->data0));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&leftElem->data0), _mm_setzero_si128());

        RefCounted* refPtr = reinterpret_cast<RefCounted*>(leftElem->data1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&parentElem->data0), leftData);

        if (refPtr) {
            std::uint32_t newCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refPtr->refcount));
            if (newCount == 0) {
                callReleaseFn(refPtr);
            }
        }

        // 0x67674cf..0x67674db: copy key from left child to parent
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&parentElem->key0),
                         _mm_loadu_si128(reinterpret_cast<const __m128i*>(&leftElem->key0)));

        currentIndex = leftChild;
    }

L_0x67674db:  // 0x67674db..0x6767578: sift-up phase comparing with newElement
    {
        std::int64_t savedStartIndex = startIndex;
        if (savedStartIndex >= currentIndex) {
            goto L_0x6767578;
        }

        xmm6 = _mm_setzero_ps();

        while (true) {
            // 0x6767518..0x6767545: compute parent index and compare keys
            std::int64_t parentIndex = (currentIndex - 1) >> 1;
            HeapElement* parentElem = elements + parentIndex;

            // Compare newElement key with parent key
            if (!newKeyLessThanHeapKey(newElement, parentElem)) {
                // newElement >= parent, found position
                currentIndex = currentIndex; // rdi = r14 at 0x6767575
                break;
            }

            // 0x6767547..0x6767573: move parent down to current
            HeapElement* currentElem = elements + currentIndex;

            __m128i parentData = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&parentElem->data0));
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&parentElem->data0), _mm_setzero_si128());

            RefCounted* refPtr = reinterpret_cast<RefCounted*>(parentElem->data1);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&currentElem->data0), parentData);

            if (refPtr) {
                std::uint32_t newCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refPtr->refcount));
                if (newCount != 0) {
                    currentIndex = parentIndex;
                    continue;
                }
                callReleaseFn(refPtr);
            }
            currentIndex = parentIndex;
        }

L_0x6767578:  // 0x6767578..0x67675aa: final placement of newElement
        HeapElement* finalElem = elements + currentIndex;

        // Load newElement data (16 bytes at +0x00)
        __m128i newData = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&newElement->data0));
        // Zero newElement data
        _mm_storeu_si128(reinterpret_cast<__m128i*>(const_cast<NewElement*>(newElement)), _mm_setzero_si128());

        RefCounted* refPtr = reinterpret_cast<RefCounted*>(finalElem->data1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&finalElem->data0), newData);

        if (refPtr) {
            std::uint32_t newCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refPtr->refcount));
            if (newCount == 0) {
                callReleaseFn(refPtr);
            }
        }

        // Copy newElement key (16 bytes at +0x10) to final position
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&finalElem->key0),
                         _mm_loadu_si128(reinterpret_cast<const __m128i*>(&newElement->key0)));

        return currentIndex;
    }
}

} // namespace native::helpers