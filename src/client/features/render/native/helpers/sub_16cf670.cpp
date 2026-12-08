// LIFT 0x16cf670 size 0x2a0 1.26.62.01 sub_16cf670
#include <cstdint>
#include <intrin.h>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_16cf670.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_16cf670, "sub_16cf670", 0x16cf670, sub_16cf670, nullptr);

// Layout assertions mirroring the struct layout in sub_16cf670.h
static_assert(offsetof(sub_16cf670_vector, data) == 0x0, "sub_0x16cf670 vector+0x0 field");
static_assert(offsetof(sub_16cf670_vector, end) == 0x8, "sub_0x16cf670 vector+0x8 field");
static_assert(offsetof(sub_16cf670_vector, cap_end) == 0x10, "sub_0x16cf670 vector+0x10 field");
static_assert(sizeof(sub_16cf670_vector) >= 0x18, "sub_0x16cf670 vector sizeof lower bound");
static_assert(offsetof(sub_16cf670_slot, dtor) == 0x0, "sub_0x16cf670 slot+0x0 field");
static_assert(offsetof(sub_16cf670_slot, object) == 0x8, "sub_0x16cf670 slot+0x8 field");
static_assert(sizeof(sub_16cf670_slot) >= 0x10, "sub_0x16cf670 slot sizeof lower bound");
static_assert(offsetof(sub_16cf670_vtable, slot0) == 0x0, "sub_0x16cf670 vtable+0x0 field");
static_assert(offsetof(sub_16cf670_vtable, slot1) == 0x8, "sub_0x16cf670 vtable+0x8 field");
static_assert(sizeof(sub_16cf670_vtable) >= 0x10, "sub_0x16cf670 vtable sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x16cf670, 0x16cf910) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x16cf736  call qword ptr [0xF99FFA0]
0x16cf770  call qword ptr [0xF99FFA0]
0x16cf781  call 0x9BC830
0x16cf7a0  call 0x5A4C4F0
0x16cf7c6  call 0x5A4C4F0
0x16cf7f6  call 0x5A4C4F0
0x16cf826  call 0x5A4C4F0
0x16cf865  call qword ptr [0xF99FFA0]
0x16cf89c  call 0xE935700
0x16cf8e4  call 0x9BC830
0x16cf8f1  call 0x75740
0x16cf909  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_16cf670(void* self, void* pos_arg, void* val_arg) {
    // Vector object (rcx/rsi base): +0x00 data, +0x08 end, +0x10 cap_end
    sub_16cf670_vector* vec = reinterpret_cast<sub_16cf670_vector*>(self);
    Slot* base = vec->data;
    Slot* pos = static_cast<Slot*>(pos_arg);
    Slot* val = static_cast<Slot*>(val_arg);

    // [rbp-8] = new_buf, [rbp-0x10] = dest (return value)
    void* new_buf = nullptr;
    void* dest = nullptr;
    Slot* end = nullptr;
    Slot* old_end = nullptr;
    Slot* old_cap_end = nullptr;
    void* orig_ptr = nullptr;
    void* global_mgr = nullptr;
    void** gvtable = nullptr;
    void* alloc_entry = nullptr;
    void* alloc_result = nullptr;
    void* object = nullptr;
    void (*dtor)(void*) = nullptr;

    uint64_t size_units = 0;
    uint64_t cap_units = 0;
    uint64_t new_cap = 0;
    uint64_t alloc_size = 0;

    // ------------------------------------------------------------------
    // Block 0: 0x16cf670..0x16cf6f8
    // ------------------------------------------------------------------
    L_0x16cf670:;
    size_units = (reinterpret_cast<uintptr_t>(vec->end) - reinterpret_cast<uintptr_t>(vec->data)) >> 4ULL;
    size_units = size_units * 0xAAAAAAAAAAAAAAABULL + 1ULL;

    cap_units = (reinterpret_cast<uintptr_t>(vec->cap_end) - reinterpret_cast<uintptr_t>(vec->data)) >> 4ULL;
    cap_units = cap_units * 0xAAAAAAAAAAAAAAABULL;

    new_cap = cap_units >> 1ULL;
    {
        uint64_t rax = 0x555555555555555ULL;
        uint64_t r9 = rax - new_cap;
        new_cap += cap_units;
        if (new_cap <= size_units) new_cap = size_units;       // cmovbe
        if (cap_units > r9) new_cap = rax;                     // cmova
    }
    if (new_cap >= 0x555555555555556ULL) goto L_0x16cf8f1;    // jae -> block 36

    // ------------------------------------------------------------------
    // Block 1: 0x16cf6f8..0x16cf704
    // ------------------------------------------------------------------
    L_0x16cf6f8:;
    if (new_cap == 0ULL) goto L_0x16cf789;                     // je -> block 8

    // ------------------------------------------------------------------
    // Block 2: 0x16cf704..0x16cf715
    // ------------------------------------------------------------------
    L_0x16cf704:;
    alloc_size = new_cap * 48ULL;
    if (new_cap < 0x56ULL) goto L_0x16cf75c;                   // jb -> block 6
    if (new_cap == 0x555555555555555ULL) goto L_0x16cf8f1;    // je -> block 36

    // ------------------------------------------------------------------
    // Block 4: 0x16cf71e..0x16cf745  (large allocation path)
    // ------------------------------------------------------------------
    L_0x16cf71e:;
    alloc_size += 0x27ULL;
    global_mgr = native::gameData<void*>(0x1233E1A8);
    gvtable = *reinterpret_cast<void***>(global_mgr);
    alloc_entry = gvtable[1];                                  // RAX = vtable[1]
    {
        auto alloc_fn = reinterpret_cast<void* (*)(void*, uint64_t)>(alloc_entry);
        alloc_result = alloc_fn(global_mgr, alloc_size);       // call qword ptr [0xF99FFA0] (RAX preloaded)
    }
    if (alloc_result == nullptr) goto L_0x16cf8de;             // je -> block 35

    // ------------------------------------------------------------------
    // Block 5: 0x16cf745..0x16cf75c
    // ------------------------------------------------------------------
    L_0x16cf745:;
    {
        uintptr_t tmp = reinterpret_cast<uintptr_t>(alloc_result);
        uintptr_t aligned = (tmp + 0x27ULL) & ~0x1full;
        *reinterpret_cast<void**>(aligned - 8) = alloc_result; // store original ptr in header
        new_buf = reinterpret_cast<void*>(aligned);
    }
    goto L_0x16cf78b;                                          // jmp -> block 9

    // ------------------------------------------------------------------
    // Block 6: 0x16cf75c..0x16cf77e  (small allocation path)
    // ------------------------------------------------------------------
    L_0x16cf75c:;
    {
        global_mgr = native::gameData<void*>(0x1233E1A8);
        gvtable = *reinterpret_cast<void***>(global_mgr);
        alloc_entry = gvtable[1];                              // RAX = vtable[1]
        auto alloc_fn = reinterpret_cast<void* (*)(void*, uint64_t)>(alloc_entry);
        alloc_result = alloc_fn(global_mgr, alloc_size);       // call qword ptr [0xF99FFA0]
        if (alloc_result != nullptr) {
            new_buf = alloc_result;                            // new_buf = alloc_result
            goto L_0x16cf78b;                                  // jne -> block 9
        }
        // sub_9bc830(alloc_size) -- [[noreturn]] OOM handler
        native::Boundary<void, uint64_t>("sub_9bc830")(alloc_size);
        __assume(false);
    }

    // ------------------------------------------------------------------
    // Block 8: 0x16cf789..0x16cf78b  (new_cap == 0)
    // ------------------------------------------------------------------
    L_0x16cf789:;
    new_buf = nullptr;
    goto L_0x16cf78b;                                          // fallthrough -> block 9

    // ------------------------------------------------------------------
    // Block 9: 0x16cf78b..0x16cf7b1
    // ------------------------------------------------------------------
    L_0x16cf78b:;
    {
        uintptr_t offset = reinterpret_cast<uintptr_t>(pos) - reinterpret_cast<uintptr_t>(base);
        dest = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(new_buf) + offset);
    }
    sub_5a4c4f0(static_cast<Slot*>(dest), val);                // call 0x5A4C4F0
    base = vec->data;                                          // r15 = [rsi]
    end = vec->end;                                            // r12 = [rsi+8]
    if (pos == end) goto L_0x16cf80a;                          // je -> block 18
    if (base == pos) goto L_0x16cf7d8;                         // je -> block 13
    goto L_0x16cf7c0;                                          // fallthrough -> block 12

    // ------------------------------------------------------------------
    // Block 12: 0x16cf7c0..0x16cf7d8  (copy elements before insert pos)
    // ------------------------------------------------------------------
    L_0x16cf7c0:;
    {
        Slot* dst = reinterpret_cast<Slot*>(new_buf);
        Slot* elem = base;
        while (elem != pos) {
            sub_5a4c4f0(dst, elem);                            // call 0x5A4C4F0
            dst = reinterpret_cast<Slot*>(reinterpret_cast<uintptr_t>(dst) + 0x30ULL);
            elem = reinterpret_cast<Slot*>(reinterpret_cast<uintptr_t>(elem) + 0x30ULL);
        }
    }
    goto L_0x16cf7d8;                                          // fallthrough -> block 13

    // ------------------------------------------------------------------
    // Block 13: 0x16cf7d8..0x16cf7dc
    // ------------------------------------------------------------------
    L_0x16cf7d8:;
    end = vec->end;                                            // r12 = [rsi+8]
    // fallthrough -> block 14

    L_0x16cf7dc:;
    // ------------------------------------------------------------------
    // Block 14: 0x16cf7dc..0x16cf7e1
    // ------------------------------------------------------------------
    if (pos == end) goto L_0x16cf838;                          // je -> block 21

    // ------------------------------------------------------------------
    // Block 15: 0x16cf7e1..0x16cf7f0
    // ------------------------------------------------------------------
    L_0x16cf7e1:;
    base = reinterpret_cast<Slot*>(reinterpret_cast<uintptr_t>(dest) + 0x30ULL); // r15 = dest + 0x30
    goto L_0x16cf7f0;                                          // fallthrough -> block 16

    // ------------------------------------------------------------------
    // Block 16: 0x16cf7f0..0x16cf808  (copy elements after insert pos)
    // ------------------------------------------------------------------
    L_0x16cf7f0:;
    {
        Slot* dst = base;
        Slot* elem = pos;
        while (elem != end) {
            sub_5a4c4f0(dst, elem);                            // call 0x5A4C4F0
            dst = reinterpret_cast<Slot*>(reinterpret_cast<uintptr_t>(dst) + 0x30ULL);
            elem = reinterpret_cast<Slot*>(reinterpret_cast<uintptr_t>(elem) + 0x30ULL);
        }
    }
    goto L_0x16cf838;                                          // block 17 -> block 21

    // ------------------------------------------------------------------
    // Block 18: 0x16cf80a..0x16cf80f  (pos == end)
    // ------------------------------------------------------------------
    L_0x16cf80a:;
    if (base == pos) goto L_0x16cf83b;                         // je -> block 22
    goto L_0x16cf820;                                          // fallthrough -> block 20

    // ------------------------------------------------------------------
    // Block 20: 0x16cf820..0x16cf838  (copy elements before insert pos, alternate)
    // ------------------------------------------------------------------
    L_0x16cf820:;
    {
        Slot* dst = reinterpret_cast<Slot*>(new_buf);
        Slot* elem = base;
        while (elem != pos) {
            sub_5a4c4f0(dst, elem);                            // call 0x5A4C4F0
            dst = reinterpret_cast<Slot*>(reinterpret_cast<uintptr_t>(dst) + 0x30ULL);
            elem = reinterpret_cast<Slot*>(reinterpret_cast<uintptr_t>(elem) + 0x30ULL);
        }
    }
    goto L_0x16cf838;                                          // jne fallthrough -> block 21

    // ------------------------------------------------------------------
    // Block 21: 0x16cf838..0x16cf83b
    // ------------------------------------------------------------------
    L_0x16cf838:;
    base = vec->data;                                          // r15 = [rsi] (old base)
    // fallthrough -> block 22

    L_0x16cf83b:;
    // ------------------------------------------------------------------
    // Block 22: 0x16cf83b..0x16cf844
    // ------------------------------------------------------------------
    if (base == nullptr) goto L_0x16cf8a1;                     // je -> block 34
    old_end = vec->end;                                        // rdi = [rsi+8]
    if (base == old_end) goto L_0x16cf871;                     // je -> block 30

    // ------------------------------------------------------------------
    // Blocks 26/27/28: destroy old elements [base, old_end)
    // ------------------------------------------------------------------
    {
        sub_16cf670_slot* elem = reinterpret_cast<sub_16cf670_slot*>(base);
        sub_16cf670_slot* old_end_slot = reinterpret_cast<sub_16cf670_slot*>(old_end);
        while (elem != old_end_slot) {
            object = elem->object;                             // [r15+8]
            if (object != nullptr) {
                dtor = reinterpret_cast<void (*)(void*)>(elem->dtor); // [r15]
                dtor(object);                                  // call qword ptr [0xF99FFA0] (dtor(object))
            }
            elem = reinterpret_cast<sub_16cf670_slot*>(reinterpret_cast<uintptr_t>(elem) + 0x30ULL);
        }
    }
    base = vec->data;                                          // block 29 reset r15

    // ------------------------------------------------------------------
    // Block 30: 0x16cf871..0x16cf881
    // ------------------------------------------------------------------
    L_0x16cf871:;
    old_cap_end = vec->cap_end;                                // rdx = [rsi+0x10]
    {
        uint64_t cap_bytes = reinterpret_cast<uintptr_t>(old_cap_end) - reinterpret_cast<uintptr_t>(base);
        if (cap_bytes < 0x1000ULL) {
            // Block 33: small allocation path - free base directly
            ::native::sub_e935700(static_cast<uint64_t>(reinterpret_cast<uintptr_t>(base)), 0ULL); // call 0xE935700
            goto L_0x16cf8a1;                                  // fallthrough -> block 34
        }
        // Block 31: 0x16cf881..0x16cf892
        orig_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(base) - 8);
        uintptr_t adj_base = reinterpret_cast<uintptr_t>(base) - 8ULL;
        uintptr_t offset_within = adj_base - reinterpret_cast<uintptr_t>(orig_ptr);
        if (offset_within >= 0x20ULL) goto L_0x16cf8f6;        // jae -> block 37
        // Block 32: add rdx,0x27 (dead code); r15 = orig_ptr
        // Block 33: large allocation path - free orig_ptr
        ::native::sub_e935700(static_cast<uint64_t>(reinterpret_cast<uintptr_t>(orig_ptr)), 0ULL); // call 0xE935700
    }
    goto L_0x16cf8a1;                                          // fallthrough -> block 34

    // ------------------------------------------------------------------
    // Block 34: 0x16cf8a1..0x16cf8dd
    // ------------------------------------------------------------------
    L_0x16cf8a1:;
    vec->data = reinterpret_cast<Slot*>(new_buf);              // [rsi] = new_buf
    vec->end = reinterpret_cast<Slot*>(reinterpret_cast<uintptr_t>(new_buf) +
                                      size_units * 48ULL);     // [rsi+8] = new end
    vec->cap_end = reinterpret_cast<Slot*>(reinterpret_cast<uintptr_t>(new_buf) +
                                          new_cap * 48ULL);    // [rsi+0x10] = new cap_end
    return reinterpret_cast<uintptr_t>(dest);                  // [rbp-0x10]

    // ------------------------------------------------------------------
    // Block 35: 0x16cf8de..0x16cf8f1  (allocation failure)
    // ------------------------------------------------------------------
    L_0x16cf8de:;
    native::Boundary<void, uint64_t>("sub_9bc830")(alloc_size);
    __assume(false);

    // ------------------------------------------------------------------
    // Block 36: 0x16cf8f1..0x16cf8f6  (capacity overflow)
    // ------------------------------------------------------------------
    L_0x16cf8f1:;
    native::Boundary<void>("sub_75740")();
    // fallthrough -> block 37

    // ------------------------------------------------------------------
    // Block 37: 0x16cf8f6..0x16cf910  (heap corruption / error)
    // ------------------------------------------------------------------
    L_0x16cf8f6:;
    {
        auto term_fn = native::gameData<void (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0xF9A8C78);
        term_fn(0, 0, 0, 0);                                   // call qword ptr [0xF9A8C78]
    }
    __assume(false);
}

} // namespace native::helpers
