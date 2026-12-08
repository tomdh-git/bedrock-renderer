// LIFT 0xc2639c0 size 0x266 1.26.62.01 sub_c2639c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2639c0.h"
#include "client/features/render/native/helpers/sub_20b330.h"

#include <atomic>
#include <cstdint>

namespace native::helpers {

LIFT_FN(sub_c2639c0, "sub_c2639c0", 0xc2639c0, sub_c2639c0, nullptr);

// sub_9bc830 (0x9BC830, alloc boundary, native_boundary.tsv row 149): OOM handler.
// Called with size in rcx; noreturn on OOM.
static native::Boundary<void, std::uint64_t> sub_9bc830_boundary("sub_9bc830");

// Forward declaration for sub_20b330 (lift-set callee, defined in sub_20b330.cpp).
void* sub_20b330(sub_20b330_rcx* self);

// Layout assertions (offsets/widths proven from instruction operands; cited in sub_c2639c0.h).
static_assert(offsetof(sub_c2639c0_rcx, headSlot) == 0x20, "sub_c2639c0 rcx+0x20");
static_assert(offsetof(sub_c2639c0_rcx, slotTable) == 0x28, "sub_c2639c0 rcx+0x28");
static_assert(offsetof(sub_c2639c0_rcx, blockArray) == 0x40, "sub_c2639c0 rcx+0x40");
static_assert(offsetof(sub_c2639c0_rcx, slotObj) == 0x50, "sub_c2639c0 rcx+0x50");
static_assert(offsetof(sub_c2639c0_rcx, heapObject) == 0x60, "sub_c2639c0 rcx+0x60");
static_assert(offsetof(sub_c2639c0_rdx, count0) == 0x0, "sub_c2639c0 rdx+0x0");
static_assert(offsetof(sub_c2639c0_rdx, count1) == 0x8, "sub_c2639c0 rdx+0x8");
static_assert(offsetof(sub_c2639c0_r8, vtable) == 0x8, "sub_c2639c0 r8+0x8");
static_assert(offsetof(sub_c2639c0_r8, data000) == 0x200, "sub_c2639c0 r8+0x200");
static_assert(offsetof(sub_c2639c0_r8, data010) == 0x210, "sub_c2639c0 r8+0x210");
static_assert(offsetof(sub_c2639c0_r8, data020) == 0x220, "sub_c2639c0 r8+0x220");
static_assert(offsetof(sub_c2639c0_r8, flags) == 0x230, "sub_c2639c0 r8+0x230");
static_assert(offsetof(sub_c2639c0_r8, link) == 0x238, "sub_c2639c0 r8+0x238");
static_assert(offsetof(sub_c2639c0_r8, state) == 0x240, "sub_c2639c0 r8+0x240");
static_assert(offsetof(sub_c2639c0_r10, nextIndex) == 0x10, "sub_c2639c0 r10+0x10");
static_assert(offsetof(sub_c2639c0_r10, itemArray) == 0x18, "sub_c2639c0 r10+0x18");
static_assert(offsetof(sub_c2639c0_r10, capacity) == 0x20, "sub_c2639c0 r10+0x20");
static_assert(offsetof(sub_c2639c0_r10, freeHead) == 0x28, "sub_c2639c0 r10+0x28");
static_assert(offsetof(sub_c2639c0_r14, f0) == 0x0, "sub_c2639c0 r14+0x0");
static_assert(offsetof(sub_c2639c0_r14, f8) == 0x8, "sub_c2639c0 r14+0x8");
static_assert(offsetof(sub_c2639c0_rax, f0) == 0x0, "sub_c2639c0 rax+0x0");
static_assert(offsetof(sub_c2639c0_rax, count) == 0x8, "sub_c2639c0 rax+0x8");
static_assert(offsetof(sub_c2639c0_rax, itemArray) == 0x18, "sub_c2639c0 rax+0x18");

// Allocation slot size constant used throughout this function.
static constexpr std::uint64_t kSlotSize = 0x248ULL;

// Verbatim call instructions from the disassembly of [0xc2639c0, 0xc263c26) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc263a5d  call 0x20B330
0xc263ba4  call qword ptr [0xF99FFA0]
0xc263c1f  call 0x9BC830
#endif

// Ranges: every instruction of [0xc2639c0, 0xc263c26) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c2639c0(sub_c2639c0_rcx* self, sub_c2639c0_rdx* elem) {
    // Variables that cross block boundaries (declared upfront to avoid goto init errors)
    std::uint64_t headSlot = 0;
    std::uint32_t slot = 0;              // headSlot & 0x1F (slot number)
    std::uint64_t oldIndex = 0;          // rax at block 27 entry (old nextIndex from block 11)
    sub_c2639c0_rdx* a1 = elem;          // rdx: input element
    std::uint8_t* blockArr = nullptr;    // rsi: blockArray as a byte base (slot byte offset = slot<<4)
    sub_c2639c0_rax* slotTable = nullptr;
    sub_c2639c0_r10* slotObj = nullptr;
    sub_c2639c0_r14* entry = nullptr;
    sub_c2639c0_r8* block = nullptr;
    std::uint64_t count = 0;
    std::uint64_t mask = 0;
    std::uint64_t rax = 0;               // return register
    std::uintptr_t itemIndex = 0;
    std::uintptr_t freeHead = 0;
    std::uintptr_t freeHeadCopy = 0;
    std::uintptr_t freeHeadNew = 0;
    void* savedRcx = nullptr;
    void* savedRdx = nullptr;
    void* heapObject = nullptr;
    void* allocResult = nullptr;
    std::uint32_t flagsVal = 0;
    std::uint32_t xaddResult = 0;
    bool cmpxchgOk = false;
    bool cmpxchgOk2 = false;
    bool testResult = false;

    // 0xc2639c0..0xc2639da: basic block 0
    // 0xc2639c0  push r15
    // 0xc2639c2  push r14
    // 0xc2639c4  push r12
    // 0xc2639c6  push rsi
    // 0xc2639c7  push rdi
    // 0xc2639c8  push rbx
    // 0xc2639c9  sub rsp,0x28
    // 0xc2639cd  mov rdi,[rcx+0x20]
    // 0xc2639d1  mov rbx,rdi
    // 0xc2639d4  and rbx,0x1F
    // 0xc2639d8  je short 0xC263A07
    // -> if (*(a0+0x20) & 0x1F) == 0 goto L_0xc263a07
    // -> if (*(a0+0x20) & 0x1F) != 0 goto L_0xc2639da
    L_0xc2639c0:;
    headSlot = self->headSlot;
    slot = static_cast<std::uint32_t>(headSlot & 0x1F);
    if (slot == 0) {
        goto L_0xc263a07;
    }

    // 0xc2639da..0xc2639de: basic block 1
    // 0xc2639da  mov rsi,[rcx+0x40]
    // -> if fallthrough goto L_0xc2639de
    L_0xc2639da:;
    blockArr = reinterpret_cast<std::uint8_t*>(self->blockArray);

    // 0xc2639de..0xc263a07: basic block 2
    // 0xc2639de  inc rdi
    // 0xc2639e1  shl ebx,4
    // 0xc2639e4  xorps xmm0,xmm0
    // 0xc2639e7  movups [rsi+rbx],xmm0
    // 0xc2639eb  mov rax,[rdx]
    // 0xc2639ee  mov [rsi+rbx],rax
    // 0xc2639f2  mov rax,[rdx+8]
    // 0xc2639f6  mov [rsi+rbx+8],rax
    // 0xc2639fb  movups [rdx],xmm0
    // 0xc2639fe  mov [rcx+0x20],rdi
    // 0xc263a02  jmp 0xC263A8D
    // -> if jmp goto L_0xc263a8d
    L_0xc2639de:;
    headSlot = headSlot + 1;
    {
        std::uintptr_t byteOff = static_cast<std::uintptr_t>(slot) << 4;
        std::uint64_t* slotPtr = reinterpret_cast<std::uint64_t*>(&blockArr[byteOff]);
        // blockArray[byteOff..+16] = *elem ; rax = elem->count1 (old) returned via block 8
        slotPtr[0] = elem->count0;
        slotPtr[1] = elem->count1;
        rax = elem->count1;
        elem->count0 = 0;
        elem->count1 = 0;
    }
    self->headSlot = headSlot;
    goto L_0xc263a8d;

    // 0xc263a07..0xc263a24: basic block 3
    // 0xc263a07  mov rax,[rcx+0x28]
    // 0xc263a0b  sub rax,rdi
    // 0xc263a0e  mov r8,0x7FFFFFFFFFFFFFDF
    // 0xc263a18  add rax,r8
    // 0xc263a1b  or r8,0x20
    // 0xc263a1f  cmp rax,r8
    // 0xc263a22  jae short 0xC263A8D
    // -> if (*(a0+0x28) - *(a0+0x20))+0x7FFFFFFFFFFFFFDF >=u 0x7FFFFFFFFFFFFFFF goto L_0xc263a8d
    // -> if (*(a0+0x28) - *(a0+0x20))+0x7FFFFFFFFFFFFFDF <u 0x7FFFFFFFFFFFFFFF goto L_0xc263a24
    L_0xc263a07:;
    {
        std::uintptr_t slotTablePtr = reinterpret_cast<std::uintptr_t>(self->slotTable);
        rax = slotTablePtr;
        // sub rax,rdi ; add rax,0x7FFFFFFFFFFFFFDF ; or r8,0x20 ; cmp rax,r8 ; jae block8
        // exact listing: rax=(slotTable-headSlot)+0x7FFFFFFFFFFFFFDF; if rax>=u 0x7FFFFFFFFFFFFFFF goto block8
        // i.e. goto block8 when (slotTable-headSlot)+0x7FFFFFFFFFFFFFDF >=u 0x7FFFFFFFFFFFFFFF
        // (equivalently slotTable-headSlot >=u 0x20 for non-wraparound T; wraparound near-0 also triggers)
        // listing: rax=(slotTable-headSlot)+0x7FFFFFFFFFFFFFDF; block8 iff raxVal>=u 0x7FFFFFFFFFFFFFFF
        // equivalent to: slotTable - headSlot >=u 0x20 (plus wraparound near 0)
        std::uint64_t T = static_cast<std::uint64_t>(slotTablePtr - headSlot);
        std::uint64_t raxVal = T + 0x7FFFFFFFFFFFFFDFULL;
        if (raxVal >= 0x7FFFFFFFFFFFFFFFULL) {
            rax = raxVal;    // listing: rax = slotTable - headSlot + 0x7FFFFFFFFFFFFFDF, returned via block 8
            goto L_0xc263a8d;
        }
    }

    // 0xc263a24..0xc263a2d: basic block 4
    // 0xc263a24  mov rax,[rcx+0x60]
    // 0xc263a28  test rax,rax
    // 0xc263a2b  je short 0xC263A8D
    // -> if *(a0+0x60) == 0 goto L_0xc263a8d
    // -> if *(a0+0x60) != 0 goto L_0xc263a2d
    L_0xc263a24:;
    heapObject = self->heapObject;
    rax = reinterpret_cast<std::uint64_t>(heapObject);
    if (heapObject == nullptr) {
        goto L_0xc263a8d;
    }

    // 0xc263a2d..0xc263a4e: basic block 5
    // 0xc263a2d  mov r9,[rax+8]
    // 0xc263a31  inc r9
    // 0xc263a34  mov r8,[rax]
    // 0xc263a37  mov r10,[rax+0x18]
    // 0xc263a3b  dec r8
    // 0xc263a3e  and r8,r9
    // 0xc263a41  mov r14,[r10+r8*8]
    // 0xc263a45  mov r9,[r14]
    // 0xc263a48  cmp r9,1
    // 0xc263a4c  je short 0xC263A9B
    // -> if entry->f0 == 1 goto L_0xc263a9b
    // -> if entry->f0 != 1 goto L_0xc263a4e
    L_0xc263a2d:;
    slotTable = reinterpret_cast<sub_c2639c0_rax*>(heapObject);
    count = slotTable->count + 1;
    {
        std::uint64_t tableF0 = slotTable->f0;
        std::uint64_t* itemArrayPtr = reinterpret_cast<std::uint64_t*>(slotTable->itemArray);  // array of 8-byte entry pointers
        mask = (tableF0 - 1) & count;
        entry = reinterpret_cast<sub_c2639c0_r14*>(itemArrayPtr[mask]);
    }
    if (entry->f0 == 1) {
        goto L_0xc263a9b;
    }

    // 0xc263a4e..0xc263a57: basic block 6
    // 0xc263a4e  mov r9,[r14+8]
    // 0xc263a52  test r9,r9
    // 0xc263a55  je short 0xC263A9B
    // -> if entry->f8 == 0 goto L_0xc263a9b
    // -> if entry->f8 != 0 goto L_0xc263a57
    L_0xc263a4e:;
    if (entry->f8 == 0) {
        goto L_0xc263a9b;
    }

    // 0xc263a57..0xc263a8d: basic block 7
    // 0xc263a57  mov rsi,rcx
    // 0xc263a5a  mov r14,rdx
    // 0xc263a5d  call 0x20B330
    // 0xc263a62  mov rdx,r14
    // 0xc263a65  mov rcx,rsi
    // 0xc263a68  mov rax,[rsi+0x60]
    // 0xc263a6c  mov r8,[rax+8]
    // 0xc263a70  inc r8
    // 0xc263a73  mov r9,[rax]
    // 0xc263a76  mov r10,[rax+0x18]
    // 0xc263a7a  dec r9
    // 0xc263a7d  and r9,r8
    // 0xc263a80  mov r14,[r10+r9*8]
    // 0xc263a84  mov [r14],rdi          ; entry->f0 = headSlot (rdi)
    // 0xc263a87  mov [rax+8],r9         ; slotTable->count = mask (r9)
    // 0xc263a8b  jmp short 0xC263AA2
    // -> if jmp goto L_0xc263aa2
    L_0xc263a57:;
    savedRcx = self;
    savedRdx = a1;
    sub_20b330(reinterpret_cast<sub_20b330_rcx*>(self));
    self = static_cast<sub_c2639c0_rcx*>(savedRcx);
    a1 = static_cast<sub_c2639c0_rdx*>(savedRdx);
    slotTable = reinterpret_cast<sub_c2639c0_rax*>(self->heapObject);
    count = slotTable->count + 1;
    {
        std::uint64_t tableF0 = slotTable->f0;
        std::uint64_t* itemArrayPtr = reinterpret_cast<std::uint64_t*>(slotTable->itemArray);
        mask = (tableF0 - 1) & count;
        entry = reinterpret_cast<sub_c2639c0_r14*>(itemArrayPtr[mask]);
    }
    entry->f0 = headSlot;
    slotTable->count = mask;
    goto L_0xc263aa2;

    // 0xc263a8d..0xc263a9b: basic block 8
    // 0xc263a8d  add rsp,0x28
    // 0xc263a91  pop rbx
    // 0xc263a92  pop rdi
    // 0xc263a93  pop rsi
    // 0xc263a94  pop r12
    // 0xc263a96  pop r14
    // 0xc263a98  pop r15
    // 0xc263a9a  ret
    // -> (fall-through / ret / end)
    L_0xc263a8d:;
    return static_cast<std::uintptr_t>(rax);

    // 0xc263a9b..0xc263aa2: basic block 9
    // 0xc263a9b  mov [r14],rdi      ; entry->f0 = headSlot (rdi)
    // 0xc263a9e  mov [rax+8],r8     ; slotTable->count = mask (r8)
    // -> if fallthrough goto L_0xc263aa2
    L_0xc263a9b:;
    entry->f0 = headSlot;
    slotTable->count = mask;
    goto L_0xc263aa2;

    // 0xc263aa2..0xc263ab0: basic block 10
    // 0xc263aa2  mov r10,[rcx+0x50]
    // 0xc263aa6  mov rax,[r10+0x10]
    // 0xc263aaa  cmp rax,[r10+0x20]
    // 0xc263aae  jae short 0xC263ADB
    // -> if slotObj->nextIndex >=u slotObj->capacity goto L_0xc263adb
    // -> if slotObj->nextIndex <u slotObj->capacity goto L_0xc263ab0
    L_0xc263aa2:;
    slotObj = reinterpret_cast<sub_c2639c0_r10*>(self->slotObj);
    if (slotObj->nextIndex >= slotObj->capacity) {
        goto L_0xc263adb;
    }

    // 0xc263ab0..0xc263adb: basic block 11
    // 0xc263ab0  mov eax,1
    // 0xc263ab5  lock xadd [r10+0x10],rax
    // 0xc263abb  cmp rax,[r10+0x20]            ; rax = old nextIndex
    // 0xc263abf  setae r8b                    ; oldIndex >= capacity
    // 0xc263ac3  mov rsi,[r10+0x18]
    // 0xc263ac7  test rsi,rsi
    // 0xc263aca  sete r9b                    ; itemArray == 0
    // 0xc263ace  or r9b,r8b
    // 0xc263ad1  cmp r9b,1
    // 0xc263ad5  jne 0xC263BEE
    // -> if testResult != 0 goto L_0xc263bee
    // -> if testResult == 0 goto L_0xc263adb
    L_0xc263ab0:;
    {
        std::uint64_t oldIndexLocal = slotObj->nextIndex;
        oldIndex = oldIndexLocal;
        slotObj->nextIndex = oldIndexLocal + 1;
        bool atCapacity = (oldIndexLocal >= slotObj->capacity);
        bool itemArrayNull = (slotObj->itemArray == 0);
        testResult = atCapacity || itemArrayNull;
    }
    if (testResult == 0) {
        goto L_0xc263bee;
    }

    // 0xc263adb..0xc263ae8: basic block 12
    // 0xc263adb  mov r8,[r10+0x28]
    // 0xc263adf  test r8,r8
    // 0xc263ae2  je 0xC263B83
    // -> if slotObj->freeHead == 0 goto L_0xc263b83
    // -> if slotObj->freeHead != 0 goto L_0xc263ae8
    L_0xc263adb:;
    freeHead = reinterpret_cast<std::uintptr_t>(slotObj->freeHead);
    if (freeHead == 0) {
        goto L_0xc263b83;
    }

    // 0xc263ae8..0xc263af0: basic block 13
    // 0xc263ae8  mov rsi,r8
    // 0xc263aeb  mov r9,r8
    // 0xc263aee  jmp short 0xC263B03
    // -> if jmp goto L_0xc263b03
    L_0xc263ae8:;
    block = reinterpret_cast<sub_c2639c0_r8*>(freeHead);
    itemIndex = freeHead;
    goto L_0xc263b03;

    // 0xc263af0..0xc263af4: basic block 14
    // 0xc263af0  mov r8,[r10+0x28]
    // -> if fallthrough goto L_0xc263af4
    L_0xc263af0:;
    freeHead = reinterpret_cast<std::uintptr_t>(slotObj->freeHead);
    block = reinterpret_cast<sub_c2639c0_r8*>(freeHead);
    itemIndex = freeHead;

    // 0xc263af4..0xc263b03: basic block 15
    // 0xc263af4  mov rsi,r8
    // 0xc263af7  mov r9,r8
    // 0xc263afa  test r8,r8
    // 0xc263afd  je 0xC263B83
    // -> if block == 0 goto L_0xc263b83
    // -> if block != 0 goto L_0xc263b03
    L_0xc263af4:;
    if (block == nullptr) {
        goto L_0xc263b83;
    }

    // 0xc263b03..0xc263b10: basic block 16
    // 0xc263b03  mov eax,[rsi+0x230]
    // 0xc263b09  test eax,0x7FFFFFFF
    // 0xc263b0e  je short 0xC263AF0
    // -> if (flags & 0x7FFFFFFF) == 0 goto L_0xc263af0
    // -> if (flags & 0x7FFFFFFF) != 0 goto L_0xc263b10
    L_0xc263b03:;
    flagsVal = block->flags;
    if ((flagsVal & 0x7FFFFFFF) == 0) {
        goto L_0xc263af0;
    }

    // 0xc263b10..0xc263b1f: basic block 17
    // 0xc263b10  lea r8d,[rax+1]
    // 0xc263b14  lock cmpxchg [rsi+0x230],r8d
    // 0xc263b1d  jne short 0xC263AF0
    // -> if cmpxchg failed goto L_0xc263af0
    // -> if cmpxchg ok goto L_0xc263b1f
    L_0xc263b10:;
    {
        std::uint32_t expected = flagsVal;
        std::uint32_t desired = flagsVal + 1;
        cmpxchgOk = std::atomic_compare_exchange_strong(
            reinterpret_cast<std::atomic<std::uint32_t>*>(&block->flags),
            &expected, desired);
        flagsVal = expected;
    }
    if (!cmpxchgOk) {
        goto L_0xc263af0;
    }

    // 0xc263b1f..0xc263b35: basic block 18
    // 0xc263b1f  mov r8,[rsi+0x238]
    // 0xc263b26  mov rax,r9
    // 0xc263b29  lock cmpxchg [r10+0x28],r8
    // 0xc263b2f  je 0xC263BFA
    // -> if cmpxchg ok goto L_0xc263bfa
    // -> if cmpxchg failed goto L_0xc263b35
    L_0xc263b1f:;
    freeHeadCopy = reinterpret_cast<std::uintptr_t>(block->link);
    {
        std::uintptr_t expected = reinterpret_cast<std::uintptr_t>(slotObj->freeHead);
        std::uintptr_t desired = freeHeadCopy;
        cmpxchgOk2 = std::atomic_compare_exchange_strong(
            reinterpret_cast<std::atomic<std::uint64_t>*>(&slotObj->freeHead),
            &expected, desired);
    }
    if (cmpxchgOk2) {
        goto L_0xc263bfa;
    }

    // 0xc263b35..0xc263b4c: basic block 19
    // 0xc263b35  mov r8,rax
    // 0xc263b38  mov eax,0xFFFFFFFF
    // 0xc263b3d  lock xadd [rsi+0x230],eax
    // 0xc263b45  cmp eax,0x80000001
    // 0xc263b4a  jne short 0xC263AF4
    // -> if xadd-result != 0x80000001 goto L_0xc263af4
    // -> if xadd-result == 0x80000001 goto L_0xc263b4c
    L_0xc263b35:;
    {
        std::int32_t oldFlags = std::atomic_fetch_add(
            reinterpret_cast<std::atomic<std::int32_t>*>(&block->flags), -1);
        if (oldFlags == 0x80000001) {
            goto L_0xc263b4c;
        }
        goto L_0xc263af4;
    }

    // 0xc263b4c..0xc263b50: basic block 20
    // 0xc263b4c  mov rax,[r10+0x28]
    // -> if fallthrough goto L_0xc263b50
    L_0xc263b4c:;
    freeHeadNew = reinterpret_cast<std::uintptr_t>(slotObj->freeHead);

    // 0xc263b50..0xc263b69: basic block 21
    // 0xc263b50  mov [rsi+0x238],rax
    // 0xc263b57  mov dword ptr [rsi+0x230],1
    // 0xc263b61  lock cmpxchg [r10+0x28],r9
    // 0xc263b67  je short 0xC263AF4
    // -> if cmpxchg ok goto L_0xc263af4
    // -> if cmpxchg failed goto L_0xc263b69
    L_0xc263b50:;
    block->link = reinterpret_cast<void*>(freeHeadNew);
    block->flags = 1;
    {
        std::uintptr_t expected = itemIndex;
        std::uintptr_t desired = freeHeadNew;
        cmpxchgOk2 = std::atomic_compare_exchange_strong(
            reinterpret_cast<std::atomic<std::uint64_t>*>(&slotObj->freeHead),
            &expected, desired);
    }
    if (cmpxchgOk2) {
        goto L_0xc263af4;
    }

    // 0xc263b69..0xc263b7e: basic block 22
    // 0xc263b69  mov r11d,0x7FFFFFFF
    // 0xc263b6f  lock xadd [rsi+0x230],r11d
    // 0xc263b78  cmp r11d,1
    // 0xc263b7c  je short 0xC263B50
    // -> if xadd-result == 1 goto L_0xc263b50
    // -> if xadd-result != 1 goto L_0xc263b7e
    L_0xc263b69:;
    {
        std::int32_t oldFlags = std::atomic_fetch_add(
            reinterpret_cast<std::atomic<std::int32_t>*>(&block->flags), 0x7FFFFFFF);
        if (oldFlags == 1) {
            goto L_0xc263b50;
        }
        goto L_0xc263b7e;
    }

    // 0xc263b7e..0xc263b83: basic block 23
    // 0xc263b7e  jmp 0xC263AF4
    // -> if jmp goto L_0xc263af4
    L_0xc263b7e:;
    goto L_0xc263af4;

    // 0xc263b83..0xc263b8b: basic block 24
    // 0xc263b83  mov rsi,r8
    // 0xc263b86  test r8,r8
    // 0xc263b89  jne short 0xC263C02
    // -> if freeHead != 0 goto L_0xc263c02
    // -> if freeHead == 0 goto L_0xc263b8b
    L_0xc263b83:;
    block = reinterpret_cast<sub_c2639c0_r8*>(freeHead);
    if (block != nullptr) {
        goto L_0xc263c02;
    }

    // 0xc263b8b..0xc263bb2: basic block 25
    // 0xc263b8b  mov r15,rdx
    // 0xc263b8e  mov r12,rcx
    // 0xc263b91  mov rcx,[0x1233E1A8]          ; gameData(0x1233E1A8) = heap
    // 0xc263b98  mov rax,[rcx]                ; rax = vtable pointer
    // 0xc263b9b  mov rax,[rax+8]              ; rax = vtable[1] = alloc function pointer
    // 0xc263b9f  mov edx,0x248
    // 0xc263ba4  call qword ptr [0xF99FFA0]   ; guarded indirect call, target = rax
    // 0xc263baa  mov rsi,rax
    // 0xc263bad  test rax,rax
    // 0xc263bb0  je short 0xC263C1A
    // -> if allocResult == 0 goto L_0xc263c1a
    // -> if allocResult != 0 goto L_0xc263bb2
    L_0xc263b8b:;
    savedRcx = self;
    savedRdx = a1;
    {
        void* heap = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(heap);
        using AllocFn = void* (*)(void*, std::uint64_t);
        allocResult = reinterpret_cast<AllocFn>(vtable[1])(heap, kSlotSize);
    }
    self = static_cast<sub_c2639c0_rcx*>(savedRcx);
    a1 = static_cast<sub_c2639c0_rdx*>(savedRdx);
    block = reinterpret_cast<sub_c2639c0_r8*>(allocResult);
    if (allocResult == nullptr) {
        goto L_0xc263c1a;
    }

    // 0xc263bb2..0xc263bee: basic block 26
    // 0xc263bb2  mov qword ptr [rsi+0x238],0
    // 0xc263bbd  xorps xmm0,xmm0
    // 0xc263bc0  movups [rsi+0x200],xmm0
    // 0xc263bc7  movups [rsi+0x210],xmm0
    // 0xc263bce  movups [rsi+0x220],xmm0
    // 0xc263bd5  mov dword ptr [rsi+0x230],0
    // 0xc263bdf  mov byte ptr [rsi+0x240],1
    // 0xc263be6  mov rcx,r12
    // 0xc263be9  mov rdx,r15
    // 0xc263bec  jmp short 0xC263C02
    // -> if jmp goto L_0xc263c02
    L_0xc263bb2:;
    block->link = nullptr;
    block->data000 = 0;
    block->data001 = 0;
    block->data010 = 0;
    block->data011 = 0;
    block->data020 = 0;
    block->data021 = 0;
    block->flags = 0;
    block->state = 1;
    self = static_cast<sub_c2639c0_rcx*>(savedRcx);
    a1 = static_cast<sub_c2639c0_rdx*>(savedRdx);
    goto L_0xc263c02;

    // 0xc263bee..0xc263bfa: basic block 27
    // 0xc263bee  imul rax,0x248
    // 0xc263bf5  add rsi,rax            ; rsi = itemArray + capacity*kSlotSize
    // 0xc263bf8  jmp short 0xC263C02
    // -> if jmp goto L_0xc263c02
    L_0xc263bee:;
    block = reinterpret_cast<sub_c2639c0_r8*>(
        reinterpret_cast<std::uint8_t*>(slotObj->itemArray) +
        (oldIndex * kSlotSize));
    goto L_0xc263c02;

    // 0xc263bfa..0xc263c02: basic block 28
    // 0xc263bfa  lock add dword ptr [rsi+0x230],0xFFFFFFFE
    // -> if fallthrough goto L_0xc263c02
    L_0xc263bfa:;
    std::atomic_fetch_add(
        reinterpret_cast<std::atomic<std::int32_t>*>(&block->flags), -2);

    // 0xc263c02..0xc263c1a: basic block 29
    // 0xc263c02  mov qword ptr [rsi+0x208],0
    // 0xc263c0d  mov [r14+8],rsi        ; entry->f8 = block
    // 0xc263c11  mov [rcx+0x40],rsi     ; self->blockArray = block
    // 0xc263c15  jmp 0xC2639DE
    // -> if jmp goto L_0xc2639de
    L_0xc263c02:;
    block->data001 = 0;
    entry->f8 = reinterpret_cast<std::uint64_t>(block);
    blockArr = reinterpret_cast<std::uint8_t*>(block);
    self->blockArray = reinterpret_cast<sub_c2639c0_rdx*>(block);
    goto L_0xc2639de;

    // 0xc263c1a..0xc263c26: basic block 30
    // 0xc263c1a  mov ecx,0x248
    // 0xc263c1f  call 0x9BC830
    // 0xc263c24  jmp short 0xC263BB2
    // -> if jmp goto L_0xc263bb2
    L_0xc263c1a:;
    // sub_9bc830 is the OOM (noreturn) handler; it does not return to the caller.
    // If the boundary mock returns, do not fall through to block 26 with a null block.
    sub_9bc830_boundary(kSlotSize);
    __assume(0);
}

} // namespace native::helpers
