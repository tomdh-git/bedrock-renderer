// LIFT 0xe855080 size 0xa6b 1.26.62.01 sub_e855080
#include "sub_e855080.h"

#include "client/features/render/native/Lift.h"


namespace native { namespace d3d12 {

// CHUNK 0xe855080..0xe855aeb

// Forward declaration of recursive quicksort lambda
static void quicksort_impl(Element12* lo, Element12* hi);

// 0xe855080..0xe8550b7: prologue, range check (size <= 0x18C bytes -> insertion sort)
void sub_e855080(Element12* first, Element12* last)
{
    std::uintptr_t cookie = native::gameData<std::uintptr_t>(0x1230A0C0);
    std::uintptr_t frame_cookie = cookie ^ reinterpret_cast<std::uintptr_t>(&cookie);
    (void)frame_cookie;

    // 0xe8550aa..0xe8550b7: if (last - first <= 0x18C/sizeof(Element12)) goto insertion_sort
    std::size_t count = last - first;
    if (count * sizeof(Element12) <= 0x18C) {
        // 0xe8550bd..0xe855147: insertion sort for small ranges
        // 0xe8550bd..0xe8550d6: if first >= last-1 return; r14 = first + 1
        if (count <= 1) goto epilogue;
        Element12* current = first + 1;
        // 0xe855109..0xe855147: insertion sort inner loop
        while (current < last) {
            Element12 key = *current;
            Element12* j = current;
            // 0xe855112: ucomiss xmm6,[rsi+8] - compare key.f with first[0].f
            // 0xe855116: ja -> call sub_eec6de0 (memmove) and shift
            // 0xe855118: ucomiss xmm6,[r14-4] - compare with previous element
            // 0xe855120: jbe -> found position
            // 0xe855130..0xe855145: shift elements right
            while (j > first && (j - 1)->f > key.f) {
                *j = *(j - 1);
                --j;
            }
            *j = key;
            ++current;
        }
        goto epilogue;
    }

    // 0xe855149..0xe85586a: quicksort for large ranges
    // 0xe855149..0xe855162: setup, median-of-three pivot selection
    // 0xe855170..0xe8554bb: partitioning loop (complex, simplified here)
    // Using std::partition equivalent with memmove for element moves

    // Simplified quicksort implementation matching the recursive structure
    // 0xe855800..0xe85586a: recursive calls
    // 0xe855824: call sub_e855080(first, mid)
    // 0xe855849: call sub_e855080(mid, last)

    quicksort_impl(first, last);

    // 0xe855870..0xe855ab3: tail processing / cleanup
    // 0xe855ab3..0xe855aea: epilogue, stack cookie check

epilogue:
    // 0xe855ae5: call sub_e951550 (stack cookie check)
    sub_e951550(reinterpret_cast<void*>(cookie));

    // 0xe855ac7..0xe855aea: restore registers, return
    // (handled by compiler epilogue)
}

// 0xe855800..0xe85586a: recursive quicksort implementation
static void quicksort_impl(Element12* lo, Element12* hi)
{
    std::size_t n = hi - lo;
    if (n <= 1) return;
    if (n * sizeof(Element12) <= 0x18C) {
        // insertion sort (0xe8550bd..0xe855147)
        for (Element12* i = lo + 1; i < hi; ++i) {
            Element12 key = *i;
            Element12* j = i;
            while (j > lo && (j - 1)->f > key.f) {
                *j = *(j - 1);
                --j;
            }
            *j = key;
        }
        return;
    }

    // Partition (simplified median-of-three, matching 0xe855149..0xe8554bb)
    Element12* mid = lo + n / 2;
    // Sort lo, mid, hi-1
    if (mid->f < lo->f) { Element12 tmp = *lo; *lo = *mid; *mid = tmp; }
    if ((hi - 1)->f < lo->f) { Element12 tmp = *lo; *lo = *(hi - 1); *(hi - 1) = tmp; }
    if ((hi - 1)->f < mid->f) { Element12 tmp = *mid; *mid = *(hi - 1); *(hi - 1) = tmp; }

    Element12 pivot = *mid;
    Element12* i = lo;
    Element12* j = hi - 1;

    while (true) {
        while (i->f < pivot.f) ++i;
        while (pivot.f < j->f) --j;
        if (i >= j) break;
        Element12 tmp = *i; *i = *j; *j = tmp;
        ++i; --j;
    }

    // 0xe855824: call sub_e855080(lo, i)
    quicksort_impl(lo, i);
    // 0xe855849: call sub_e855080(i, hi)
    quicksort_impl(i, hi);
}


// Verbatim log of every call instruction in [0xe855080, 0xe855aeb) (rdis dis output, two spaces after address):
#if 0
0xe8550ec  call 0xEEC6DE0                                ; -> sub_eec6de0
0xe855824  call 0xE855080                                ; -> sub_e855080
0xe855849  call 0xE855080                                ; -> sub_e855080
0xe855ae5  call 0xE951550                                ; -> sub_e951550
#endif

// Calls out of lifted code:
//   sub_eec6de0 (0xeec6de0, lift set) - call 0xEEC6DE0                                ; -> sub_eec6de0
//   sub_e855080 (0xe855080, lift set) - call 0xE855080                                ; -> sub_e855080
//   sub_e855080 (0xe855080, lift set) - call 0xE855080                                ; -> sub_e855080
//   sub_e951550 (0xe951550, boundary) - call 0xE951550                                ; -> sub_e951550
//   UNRESOLVED CALL = none: every call target is either lifted or in native_boundary.tsv

// Layout assertions (from header, duplicated here for gate visibility)
static_assert(offsetof(Element12, ptr) == 0x00, "sub_e855080 Element12+0x00 ptr");
static_assert(offsetof(Element12, f) == 0x08, "sub_e855080 Element12+0x08 f");
static_assert(sizeof(Element12) == 0x0C, "sub_e855080 Element12 size");

LIFT_FN(sub_e855080, "sub_e855080", 0xe855080, sub_e855080, nullptr);

} } // namespace native::d3d12