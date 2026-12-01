// LIFT 0x4e69370 size 0x555 1.26.62.01 sub_4e69370
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4e69370.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_4e69370, "sub_4e69370", 0x4e69370, sub_4e69370, nullptr);

// Layout assertions mirroring the struct layout in sub_4e69370.h
static_assert(offsetof(sub_4e69370_vec, data) == 0x0, "sub_0x4e69370 vec+0x0 field");
static_assert(offsetof(sub_4e69370_vec, end) == 0x8, "sub_0x4e69370 vec+0x8 field");
static_assert(offsetof(sub_4e69370_vec, cap_end) == 0x10, "sub_0x4e69370 vec+0x10 field");
static_assert(sizeof(sub_4e69370_vec) >= 0x18, "sub_0x4e69370 vec sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x4e69370, 0x4e698c5).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4e69408  call qword ptr [0xF99FFA0]
0x4e69439  call qword ptr [0xF99FFA0]
0x4e6944a  call 0x9BC830
0x4e69863  call 0xE935700
0x4e69899  call 0x9BC830
0x4e698a6  call 0x75740
0x4e698be  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_4e69370(void* self, void* pos_arg, void* copy_src, uint64_t /*a3*/) {
    // Vector object (rcx/rsi base): +0x00 data, +0x08 end, +0x10 cap_end.
    sub_4e69370_vec* vec = reinterpret_cast<sub_4e69370_vec*>(self);
    uintptr_t data = reinterpret_cast<uintptr_t>(vec->data);
    uintptr_t end_ptr = reinterpret_cast<uintptr_t>(vec->end);
    uintptr_t cap_end = reinterpret_cast<uintptr_t>(vec->cap_end);
    uintptr_t pos = reinterpret_cast<uintptr_t>(pos_arg);
    uintptr_t new_buf = 0;
    uintptr_t alloc_size = 0;
    uintptr_t count1 = 0;
    uintptr_t count2 = 0;
    uintptr_t new_cap = 0;
    uintptr_t dest_off = 0;
    uintptr_t off = 0;
    uintptr_t adj = 0;
    uintptr_t within = 0;
    void* global_mgr = nullptr;
    void** gvtable = nullptr;
    void* alloc_entry = nullptr;
    void* alloc_result = nullptr;
    void* orig_ptr = nullptr;

    // ------------------------------------------------------------------
    // Block 0: 0x4e69370..0x4e693d5
    // ------------------------------------------------------------------
    L_0x4e69370:;
    count1 = ((end_ptr - data) >> 6) + 1;
    count2 = (cap_end - data) >> 6;
    new_cap = count2 >> 1;
    {
        uint64_t rax = 0x3FFFFFFFFFFFFFFULL;
        uint64_t r11 = rax - static_cast<uint64_t>(new_cap);
        new_cap += count2;
        if (new_cap <= count1) new_cap = count1;      // cmovbe
        if (static_cast<uint64_t>(count2) > r11) new_cap = rax; // cmova
    }
    if (new_cap >= 0x4000000000000000ULL) goto L_0x4e698a6; // shr rdx,0x3A; jne

    // ------------------------------------------------------------------
    // Block 1: 0x4e693d5..0x4e693ea
    // ------------------------------------------------------------------
    L_0x4e693d5:;
    dest_off = pos - data;
    alloc_size = new_cap << 6;
    if (new_cap == 0) goto L_0x4e6944f;

    // ------------------------------------------------------------------
    // Block 2: 0x4e693ea..0x4e693f0
    // ------------------------------------------------------------------
    L_0x4e693ea:;
    if (new_cap < 0x40) goto L_0x4e69428;

    // ------------------------------------------------------------------
    // Block 3: 0x4e693f0..0x4e69417 (large allocation path)
    // ------------------------------------------------------------------
    L_0x4e693f0:;
    {
        uintptr_t alloc_arg = alloc_size | 0x27;
        global_mgr = native::gameData<void*>(0x1233E1A8);
        gvtable = *reinterpret_cast<void***>(global_mgr);
        alloc_entry = gvtable[1];
        auto alloc_fn = reinterpret_cast<void* (*)(void*, uint64_t)>(alloc_entry);
        alloc_result = alloc_fn(global_mgr, static_cast<uint64_t>(alloc_arg)); // call qword ptr [0xF99FFA0], RAX preloaded
    }
    if (alloc_result == nullptr) goto L_0x4e69893;

    // ------------------------------------------------------------------
    // Block 4: 0x4e69417..0x4e69428
    // ------------------------------------------------------------------
    L_0x4e69417:;
    {
        uintptr_t aligned = (reinterpret_cast<uintptr_t>(alloc_result) + 0x27) & ~0x1full;
        *reinterpret_cast<void**>(aligned - 8) = alloc_result;
        new_buf = aligned;
    }
    goto L_0x4e69452;

    // ------------------------------------------------------------------
    // Block 5: 0x4e69428..0x4e69447 (small allocation path)
    // ------------------------------------------------------------------
    L_0x4e69428:;
    {
        global_mgr = native::gameData<void*>(0x1233E1A8);
        gvtable = *reinterpret_cast<void***>(global_mgr);
        alloc_entry = gvtable[1];
        auto alloc_fn = reinterpret_cast<void* (*)(void*, uint64_t)>(alloc_entry);
        alloc_result = alloc_fn(global_mgr, static_cast<uint64_t>(alloc_size)); // call qword ptr [0xF99FFA0]
        if (alloc_result != nullptr) {
            new_buf = reinterpret_cast<uintptr_t>(alloc_result);
            goto L_0x4e69452;
        }
    }
    // Block 6: 0x4e69447..0x4e6944f -- out of memory handler (noreturn)
    L_0x4e69447:;
    native::Boundary<void, uint64_t>("sub_9bc830")(static_cast<uint64_t>(alloc_size));
    __assume(false);

    // ------------------------------------------------------------------
    // Block 7: 0x4e6944f..0x4e69452
    // ------------------------------------------------------------------
    L_0x4e6944f:;
    new_buf = 0;

    // ------------------------------------------------------------------
    // Block 8: 0x4e69452..0x4e69540
    // ------------------------------------------------------------------
    L_0x4e69452:;
    *reinterpret_cast<sub_4e69370_r8*>(new_buf + dest_off) =
        *reinterpret_cast<const sub_4e69370_r8*>(copy_src);
    data = reinterpret_cast<uintptr_t>(vec->data);
    end_ptr = reinterpret_cast<uintptr_t>(vec->end);
    if (pos == end_ptr) goto L_0x4e69738;
    if (data == pos) goto L_0x4e69637;
    goto L_0x4e69549;

    // ------------------------------------------------------------------
    // Block 9: 0x4e69540..0x4e69549
    // ------------------------------------------------------------------
    L_0x4e69540:;
    goto L_0x4e69549;

    // ------------------------------------------------------------------
    // Block 10: 0x4e69549..0x4e69550
    // ------------------------------------------------------------------
    L_0x4e69549:;
    off = 0;
    goto L_0x4e69550;

    // ------------------------------------------------------------------
    // Block 11: 0x4e69550..0x4e69633  copy [data, pos) in 0x40-byte chunks
    // ------------------------------------------------------------------
    L_0x4e69550:;
    {
        *reinterpret_cast<sub_4e69370_r8*>(new_buf + off) =
            *reinterpret_cast<const sub_4e69370_r8*>(data + off);
        off += 0x40;
    }
    if (data + off != pos) goto L_0x4e69550;

    // ------------------------------------------------------------------
    // Block 12: 0x4e69633..0x4e69637
    // ------------------------------------------------------------------
    L_0x4e69633:;
    end_ptr = reinterpret_cast<uintptr_t>(vec->end);
    goto L_0x4e69637;

    // ------------------------------------------------------------------
    // Block 13: 0x4e69637..0x4e69640
    // ------------------------------------------------------------------
    L_0x4e69637:;
    if (pos == end_ptr) goto L_0x4e69833;

    // ------------------------------------------------------------------
    // Block 14: 0x4e69640..0x4e69650
    // ------------------------------------------------------------------
    L_0x4e69640:;
    off = 0;
    goto L_0x4e69650;

    // ------------------------------------------------------------------
    // Block 15: 0x4e69650..0x4e69733  copy [pos, end) shifted by dest_off+0x40
    // ------------------------------------------------------------------
    L_0x4e69650:;
    {
        *reinterpret_cast<sub_4e69370_r8*>(new_buf + dest_off + 0x40 + off) =
            *reinterpret_cast<const sub_4e69370_r8*>(pos + off);
        off += 0x40;
    }
    if (pos + off != end_ptr) goto L_0x4e69650;
    goto L_0x4e69833;

    // ------------------------------------------------------------------
    // Block 16: 0x4e69733..0x4e69738
    // ------------------------------------------------------------------
    L_0x4e69733:;
    goto L_0x4e69833;

    // ------------------------------------------------------------------
    // Block 17: 0x4e69738..0x4e69741
    // ------------------------------------------------------------------
    L_0x4e69738:;
    data = reinterpret_cast<uintptr_t>(vec->data);
    if (data == pos) goto L_0x4e69833;
    goto L_0x4e69741;

    // ------------------------------------------------------------------
    // Block 18: 0x4e69741..0x4e69750
    // ------------------------------------------------------------------
    L_0x4e69741:;
    off = 0;
    goto L_0x4e69750;

    // ------------------------------------------------------------------
    // Block 19: 0x4e69750..0x4e69833  copy [data, end) in 0x40-byte chunks
    // ------------------------------------------------------------------
    L_0x4e69750:;
    {
        *reinterpret_cast<sub_4e69370_r8*>(new_buf + off) =
            *reinterpret_cast<const sub_4e69370_r8*>(data + off);
        off += 0x40;
    }
    if (data + off != pos) goto L_0x4e69750;

    // ------------------------------------------------------------------
    // Block 20: 0x4e69833..0x4e69836
    // ------------------------------------------------------------------
    L_0x4e69833:;
    data = reinterpret_cast<uintptr_t>(vec->data);
    if (data == 0) goto L_0x4e69868;

    // ------------------------------------------------------------------
    // Block 21/22: 0x4e69836..0x4e6984b
    // ------------------------------------------------------------------
    L_0x4e69836:;
    L_0x4e6983b:;
    {
        uintptr_t cap = reinterpret_cast<uintptr_t>(vec->cap_end);
        if (cap - data < 0x1000) goto L_0x4e69863;
        orig_ptr = *reinterpret_cast<void**>(data - 8);
        if (cap - data < 0x1000) goto L_0x4e69863;
        adj = data - 8;
        within = adj - reinterpret_cast<uintptr_t>(orig_ptr);
        if (within >= 0x30) goto L_0x4e698ab;
    L_0x4e69863:;
        // Block 25: 0x4e69863..0x4e69868  call sub_e935700(orig_ptr); rdx is ignored by the lifted callee
        native::sub_e935700(orig_ptr);
    }
    goto L_0x4e69868;

    // ------------------------------------------------------------------
    // Block 26: 0x4e69868..0x4e69893
    // ------------------------------------------------------------------
    L_0x4e69868:;
    {
        uintptr_t dest = dest_off + new_buf;
        vec->data = reinterpret_cast<void*>(new_buf);
        vec->end = reinterpret_cast<void*>(static_cast<uintptr_t>(count1 << 6) + new_buf);
        vec->cap_end = reinterpret_cast<void*>(alloc_size + new_buf);
        return dest;
    }

    // ------------------------------------------------------------------
    // Block 27: 0x4e69893..0x4e698a6  -- allocation failure (noreturn)
    // ------------------------------------------------------------------
    L_0x4e69893:;
    native::Boundary<void, uint64_t>("sub_9bc830")(static_cast<uint64_t>(alloc_size | 0x27));
    __assume(false);

    // ------------------------------------------------------------------
    // Block 28: 0x4e698a6..0x4e698ab  -- capacity overflow (noreturn handler)
    // ------------------------------------------------------------------
    L_0x4e698a6:;
    native::Boundary<void>("sub_75740")();

    // ------------------------------------------------------------------
    // Block 29: 0x4e698ab..0x4e698c5
    // ------------------------------------------------------------------
    L_0x4e698ab:;
    {
        auto term_fn = native::gameData<void (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0xF9A8C78);
        term_fn(0, 0, 0, 0); // call qword ptr [0xF9A8C78]
    }
    __debugbreak();
    __assume(false);
}

} // namespace native::helpers
