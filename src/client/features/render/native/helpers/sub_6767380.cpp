// LIFT 0x6767380 size 0x249 1.26.62.01 sub_6767380
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6767380.h"

#include <intrin.h>
#include <emmintrin.h>

namespace native::helpers {

// Layout assertions for liftcheck (must be in .cpp or dossier)
static_assert(sizeof(HeapElement) == 0x20, "HeapElement size");
static_assert(sizeof(RefCounted) >= 0x10, "RefCounted size");
static_assert(sizeof(Heap) >= 0x08, "Heap size");
static_assert(sizeof(NewElement) == 0x20, "NewElement size");
static_assert(sizeof(StackFrame) >= 0x40, "StackFrame size");

LIFT_FN(sub_6767380, "sub_6767380", 0x6767380, sub_6767380, nullptr);

// Verbatim call instructions from the disassembly of [0x6767380, 0x67675c9) (rdis `fn` output).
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

// Key comparison between NewElement and HeapElement
static bool newKeyLess(const NewElement* a, const HeapElement* b) {
    if (a->key0 != b->key0) return a->key0 < b->key0;
    if (a->key1 != b->key1) return a->key1 < b->key1;
    return a->key2 < b->key2;
}

// Call the release function from the RefCounted object's vtable (vtable[1])
// call qword ptr [0xF99FFA0]: call the value in RAX = vtable[1], with rcx=refPtr
static void callReleaseFn(RefCounted* refPtr) {
    using ReleaseFn = void(*)(RefCounted*);
    ReleaseFn fn = reinterpret_cast<ReleaseFn>(refPtr->vtable[1]);
    fn(refPtr);
}

std::int64_t sub_6767380(Heap* heap, std::int64_t startIndex, std::int64_t count, NewElement* newElement) {
    HeapElement* elements = heap->elements;
    std::int64_t parentLast = (count - 1) >> 1;          // r13 at 0x67673a7
    std::int64_t currentIndex = startIndex;               // rdi
    __m128i zero = _mm_setzero_si128();                   // 0x67673bb: xorps xmm6,xmm6 (zero page)

    // 0x6767380..0x67673bb: prologue and initial compare
    if (currentIndex < parentLast) {
        // Sift-down (max-heap): pull the larger child up into the hole.
        for (;;) {
            std::int64_t left = currentIndex * 2 + 1;
            std::int64_t right = currentIndex * 2 + 2;

            HeapElement* leftElem = &elements[left];
            HeapElement* rightElem = &elements[right];
            HeapElement* chosen = leftElem;
            std::int64_t chosenIndex = left;

            // Pick the larger child (right when right >= left lexicographically).
            if (right < count && !keyLess(rightElem, leftElem)) {
                chosen = rightElem;
                chosenIndex = right;
            }

            // 0x6767438..0x6767460: move chosen child's data up to current; zero chosen slot.
            __m128i chosenData = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&chosen->data0));
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&chosen->data0), zero);

            // Release the OLD refcounted pointer of the current slot (rcx loaded before overwrite).
            RefCounted* oldRef = reinterpret_cast<RefCounted*>(elements[currentIndex].data1);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&elements[currentIndex].data0), chosenData);

            if (oldRef) {
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&oldRef->refcount)) == 0) {
                    callReleaseFn(oldRef);
                }
            }

            // 0x67673d0: copy chosen child's key up to current slot.
            _mm_storeu_si128(
                reinterpret_cast<__m128i*>(&elements[currentIndex].key0),
                _mm_loadu_si128(reinterpret_cast<const __m128i*>(&chosen->key0)));

            currentIndex = chosenIndex;
            if (currentIndex >= parentLast) break;
        }
    }

    // 0x676747c..0x67674db: special case for last parent with only left child (even count).
    if ((count & 1) == 0 && currentIndex == parentLast) {
        std::int64_t last = count - 1;

        HeapElement* lastElem = &elements[last];
        HeapElement* parentElem = &elements[parentLast];

        __m128i lastData = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&lastElem->data0));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&lastElem->data0), zero);

        // Release the OLD refcounted pointer of the parentLast slot (loaded before overwrite).
        RefCounted* oldRef = reinterpret_cast<RefCounted*>(parentElem->data1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&parentElem->data0), lastData);

        if (oldRef) {
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&oldRef->refcount)) == 0) {
                callReleaseFn(oldRef);
            }
        }

        // 0x67674cf..0x67674db: copy last's key to parentLast.
        _mm_storeu_si128(
            reinterpret_cast<__m128i*>(&parentElem->key0),
            _mm_loadu_si128(reinterpret_cast<const __m128i*>(&lastElem->key0)));

        currentIndex = last;
    }

    // 0x67674db..0x6767578: sift-up phase comparing with newElement.
    if (startIndex < currentIndex) {
        std::int64_t cur = currentIndex;
        for (;;) {
            std::int64_t parent = (cur - 1) >> 1;
            HeapElement* parentElem = &elements[parent];

            // If parent >= newElement, position found: stop at cur.
            if (!newKeyLess(newElement, parentElem)) {
                break; // parent >= newElement
            }

            // 0x6767547..0x6767573: move parent down to cur; zero parent slot.
            __m128i parentData = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&parentElem->data0));
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&parentElem->data0), zero);

            // Release the OLD refcounted pointer of the cur slot (loaded before overwrite).
            RefCounted* oldRef = reinterpret_cast<RefCounted*>(elements[cur].data1);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&elements[cur].data0), parentData);

            if (oldRef) {
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&oldRef->refcount)) == 0) {
                    callReleaseFn(oldRef);
                }
            }

            // 0x6767500..0x676750e: copy parent's key down to cur.
            _mm_storeu_si128(
                reinterpret_cast<__m128i*>(&elements[cur].key0),
                _mm_loadu_si128(reinterpret_cast<const __m128i*>(&parentElem->key0)));

            cur = parent;
            if (startIndex >= cur) break;
        }
        currentIndex = cur;
    }

    // 0x6767578..0x67675aa: final placement of newElement.
    {
        HeapElement* finalElem = &elements[currentIndex];

        __m128i newData = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&newElement->data0));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(newElement), zero);

        RefCounted* oldRef = reinterpret_cast<RefCounted*>(finalElem->data1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&finalElem->data0), newData);

        if (oldRef) {
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&oldRef->refcount)) == 0) {
                callReleaseFn(oldRef);
            }
        }

        // 0x67675aa..0x67675b3: copy newElement's key to final position.
        _mm_storeu_si128(
            reinterpret_cast<__m128i*>(&finalElem->key0),
            _mm_loadu_si128(reinterpret_cast<const __m128i*>(&newElement->key0)));
    }

    return currentIndex;
}

} // namespace native::helpers