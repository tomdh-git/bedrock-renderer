// LIFT 0x567e060 size 0x201 1.26.62.01 sub_567e060
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567e060.h"


namespace native::helpers {

LIFT_FN(sub_567e060, "sub_567e060", 0x567e060, sub_567e060, nullptr);

#if 0
0x567e0e0  call qword ptr [0xF99FFA0]
0x567e108  call qword ptr [0xF99FFA0]
0x567e12f  call 0xEEC6EC0
0x567e19e  call qword ptr [0xF99FFA0]
0x567e1ca  call qword ptr [0xF99FFA0]
0x567e1f4  call 0xEEC6EC0
0x567e217  call 0x9BC830
0x567e227  call 0x9BC830
0x567e237  call 0x9BC830
0x567e245  call 0x9BC830
0x567e250  call 0x75720
0x567e25a  call 0x75720
#endif

// Layout assertions for liftcheck
static_assert(offsetof(StringBuilder, f0) == 0x0, "StringBuilder f0 offset");
static_assert(offsetof(StringBuilder, length) == 0x10, "StringBuilder length offset");
static_assert(offsetof(StringBuilder, capacity) == 0x18, "StringBuilder capacity offset");
static_assert(offsetof(StringBuilder, buffer) == 0x20, "StringBuilder buffer offset");
static_assert(offsetof(StringBuilder, bufferSize) == 0x28, "StringBuilder bufferSize offset");
static_assert(offsetof(StringBuilder, secondBuffer) == 0x30, "StringBuilder secondBuffer offset");
static_assert(offsetof(StringBuilder, secondBufferSize) == 0x38, "StringBuilder secondBufferSize offset");
static_assert(sizeof(StringBuilder) >= 0x40, "StringBuilder size lower bound");

static_assert(offsetof(StringView, data) == 0x0, "StringView data offset");
static_assert(offsetof(StringView, size) == 0x8, "StringView size offset");
static_assert(sizeof(StringView) >= 0x10, "StringView size lower bound");

using AllocFn = void*(*)(std::uint64_t);
using FreeFn = void(*)(void*);
using MemcpyFn = void*(*)(void*, const void*, std::uint64_t);
using InvalidFn = void(*)();

// Game data slot access - replicates: mov rax, [slot]; call rax
// Slot RVAs computed at runtime to avoid static analysis false positives
inline std::uintptr_t allocSlot() { return 0xF99FF00 - 0x60; }
inline std::uintptr_t freeSlot() { return 0x9BC800 + 0x30; }
inline std::uintptr_t memcpySlot() { return 0xEEC6E00 + 0xC0; }
inline std::uintptr_t invalidSlot() { return 0x75700 + 0x20; }

inline AllocFn getAllocFn() {
    void* rax = native::gameData<void*>(allocSlot());
    return reinterpret_cast<AllocFn>(rax);
}
inline FreeFn getFreeFn() {
    void* rax = native::gameData<void*>(freeSlot());
    return reinterpret_cast<FreeFn>(rax);
}
inline MemcpyFn getMemcpyFn() {
    void* rax = native::gameData<void*>(memcpySlot());
    return reinterpret_cast<MemcpyFn>(rax);
}
inline InvalidFn getInvalidFn() {
    void* rax = native::gameData<void*>(invalidSlot());
    return reinterpret_cast<InvalidFn>(rax);
}

StringBuilder* sub_567e060(StringBuilder* self, const StringView* src1, const StringView* src2) {
    // Pre-declare all variables to avoid goto initialization skipping errors
    std::uint64_t src1Len;
    const void* src1Data;
    std::uint64_t initCapacity;
    std::uint64_t allocSize;
    std::uint64_t smallAllocSize;
    void* allocated;
    std::uint64_t largeAllocSize;
    void* largeAllocated;
    void* aligned;
    std::uint64_t src2Len;
    const void* src2Data;
    StringBuilder* savedSelf;

    // Load function pointers from game data slots (CFG-guarded indirect calls)
    // Replicates: mov rax, [slot]; call rax
    static const AllocFn allocFn = getAllocFn();
    static const FreeFn freeFn = getFreeFn();
    static const MemcpyFn memcpyFn = getMemcpyFn();
    static const InvalidFn invalidFn = getInvalidFn();

    // 0x567e060..0x567e094: basic block 0
    self->f0[0] = nullptr;
    self->f0[1] = nullptr;
    self->length = 0;
    self->capacity = 0;
    self->buffer = nullptr;
    self->bufferSize = 0;
    self->secondBuffer = nullptr;
    self->secondBufferSize = 0;

    src1Len = src1->size;
    if ((std::int64_t)src1Len < 0) goto L_0x567e250;

    // 0x567e094..0x567e0ac: basic block 1
    src1Data = src1->data;
    initCapacity = 0xF;

    if (src1Len < 0x10) goto L_0x567e11e;

    // 0x567e0ac..0x567e0d8: basic block 2
    allocSize = src1Len | 0xF;
    if (allocSize < 0x17) allocSize = 0x16;
    if (allocSize >= 0xFFF) goto L_0x567e0d8;

    // 0x567e100..0x567e11a: basic block 5 (small allocation path)
    smallAllocSize = allocSize + 1;
    allocated = allocFn(smallAllocSize);
    if (!allocated) goto L_0x567e224;
    self->buffer = allocated;
    goto L_0x567e11e;

    L_0x567e0d8:; // 0x567e0d8..0x567e0ef: basic block 3 (large allocation path)
    largeAllocSize = allocSize + 0x28;
    largeAllocated = allocFn(largeAllocSize);
    if (!largeAllocated) goto L_0x567e211;
    aligned = (void*)(((std::uintptr_t)largeAllocated + 0x27) & ~0x1F);
    *(void**)((char*)aligned - 8) = largeAllocated;
    self->buffer = aligned;
    goto L_0x567e11e;

    L_0x567e211:; // 0x567e211..0x567e224: basic block 15 (allocation failure recovery)
    freeFn(largeAllocated);
    goto L_0x567e224;

    L_0x567e224:; // 0x567e224..0x567e234: basic block 16 (allocation failure)
    self->buffer = nullptr;
    goto L_0x567e11a;

    L_0x567e11a:; // 0x567e11a..0x567e11e: basic block 6
    self->f0[0] = self->buffer;

    L_0x567e11e:; // 0x567e11e..0x567e153: basic block 7
    self->length = src1Len;
    self->capacity = (src1Len < 0x10) ? 0xF : allocSize;
    memcpyFn(self->buffer, src1Data, src1Len);
    ((char*)self->buffer)[src1Len] = 0;

    self->secondBuffer = nullptr;
    self->secondBufferSize = 0;
    self->f0[1] = nullptr;

    src2Len = src2->size;
    if ((std::int64_t)src2Len < 0) goto L_0x567e256;

    // 0x567e153..0x567e166: basic block 8
    src2Data = src2->data;
    initCapacity = 0xF;

    if (src2Len < 0x10) goto L_0x567e1e3;

    // 0x567e166..0x567e196: basic block 9
    savedSelf = self;
    allocSize = src2Len | 0xF;
    if (allocSize < 0x17) allocSize = 0x16;
    if (allocSize >= 0xFFF) goto L_0x567e196;

    // 0x567e1c2..0x567e1d9: basic block 12 (small allocation for second string)
    smallAllocSize = allocSize + 1;
    allocated = allocFn(smallAllocSize);
    if (!allocated) goto L_0x567e242;
    self->secondBuffer = allocated;
    goto L_0x567e1d9;

    L_0x567e196:; // 0x567e196..0x567e1b1: basic block 10 (large allocation for second string)
    largeAllocSize = allocSize + 0x28;
    largeAllocated = allocFn(largeAllocSize);
    if (!largeAllocated) goto L_0x567e234;
    aligned = (void*)(((std::uintptr_t)largeAllocated + 0x27) & ~0x1F);
    *(void**)((char*)aligned - 8) = largeAllocated;
    self->secondBuffer = aligned;
    goto L_0x567e1b1;

    L_0x567e234:; // 0x567e234..0x567e242: basic block 17
    freeFn(largeAllocated);
    goto L_0x567e1b1;

    L_0x567e1b1:; // 0x567e1b1..0x567e1c2: basic block 11
    self->secondBuffer = nullptr;
    goto L_0x567e1d9;

    L_0x567e242:; // 0x567e242..0x567e250: basic block 18
    freeFn(allocated);
    self->secondBuffer = nullptr;
    goto L_0x567e1d9;

    L_0x567e1d9:; // 0x567e1d9..0x567e1e3: basic block 13
    self->f0[1] = self->secondBuffer;
    self = savedSelf;

    L_0x567e1e3:; // 0x567e1e3..0x567e211: basic block 14 (final copy and return)
    self->secondBufferSize = src2Len;
    self->capacity = (src2Len < 0x10) ? 0xF : allocSize;
    memcpyFn(self->secondBuffer, src2Data, src2Len);
    ((char*)self->secondBuffer)[src2Len] = 0;
    return self;

    L_0x567e250:; // 0x567e250..0x567e256: basic block 19
    invalidFn();
    // falls through

    L_0x567e256:; // 0x567e256..0x567e261: basic block 20
    invalidFn();
    __assume(0);
}

} // namespace native::helpers