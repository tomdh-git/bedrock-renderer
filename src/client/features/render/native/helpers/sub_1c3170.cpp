// LIFT 0x1c3170 size 0x3a0 1.26.62.01 sub_1c3170
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_1c3170.h"


namespace native::helpers {

LIFT_FN(sub_1c3170, "sub_1c3170", 0x1c3170, sub_1c3170, nullptr);

// Direct-call targets (register usage at the call sites fixes the arity).
void sub_75740(std::uintptr_t, std::uintptr_t, void*, std::uintptr_t); // boundary stl (length path)
void sub_9bc830(void*);                                                // boundary alloc
void sub_e935700(void*, std::uintptr_t);                               // lifted set

// Verbatim call instructions from the disassembly of [0x1c3170, 0x1c3510).
#if 0
0x1c3209  call qword ptr [0xF99FFA0]
0x1c323a  call qword ptr [0xF99FFA0]
0x1c324b  call 0x9BC830
0x1c327e  call qword ptr [0xF99FFA0]
0x1c329f  call qword ptr [0xF99FFA0]
0x1c330b  call qword ptr [0xF99FFA0]
0x1c332c  call qword ptr [0xF99FFA0]
0x1c338f  call qword ptr [0xF99FFA0]
0x1c33b0  call qword ptr [0xF99FFA0]
0x1c340b  call qword ptr [0xF99FFA0]
0x1c342c  call qword ptr [0xF99FFA0]
0x1c3470  call qword ptr [0xF99FFA0]
0x1c34b0  call 0xE935700
0x1c34e4  call 0x9BC830
0x1c34f1  call 0x75740
0x1c3509  call qword ptr [0xF9A8C78]
#endif

// vtable slot 1: clone/addref (src, dest_slot) -> stored pointer.
using vcall1_t = void* (*)(void*, void*);
// vtable slot 4: release (obj, flag).
using vcall4_t = void (*)(void*, unsigned char);
// data slot 0xF9A8C78: failure handler.
using slotfn_t = void (*)(std::uintptr_t, void*, void*, void*);

// layout assertions (mirror the header; every field read/written is pinned)
static_assert(offsetof(sub_1c3170_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_1c3170_rcx, f8) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_1c3170_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_1c3170_slot, f38) == 0x38, "slot+0x38");

std::uintptr_t sub_1c3170(void* self, void* a1, void* a2) {
    auto* s = reinterpret_cast<sub_1c3170_rcx*>(self);

    std::uint8_t* begin;
    std::uint8_t* new_begin;
    std::uint8_t* pos;
    std::uint8_t* rd;
    std::uint8_t* w;
    std::uint8_t* w2;
    std::uint8_t* rend;
    std::uint8_t* old_end;
    std::uint8_t* insert_pos;
    std::uint8_t* saved_insert_pos;
    void* raw;
    std::uintptr_t count;
    std::uintptr_t old_cap;
    std::uintptr_t new_cap;
    std::uintptr_t cap_lim;
    std::uintptr_t newcap_bytes;
    std::uintptr_t offset;
    std::uintptr_t cap_bytes;
    std::uintptr_t dist;
    void* allocator;
    void* src;
    void* obj;
    void* res;
    unsigned char flag;
    const std::uintptr_t cap_max = 0x3FFFFFFFFFFFFFFui64;

    // 0x1c3170..0x1c31d6: basic block 0
    begin = s->f0;
    count = ((std::uintptr_t)(s->f8 - s->f0) >> 6) + 1;
    old_cap = (std::uintptr_t)(s->f10 - s->f0) >> 6;
    new_cap = old_cap >> 1;
    cap_lim = cap_max - new_cap;
    new_cap += old_cap;
    if (new_cap <= count) new_cap = count;
    if (old_cap > cap_lim) new_cap = cap_max;
    pos = reinterpret_cast<std::uint8_t*>(a1);
    if ((new_cap >> 62) != 0) goto L_0x1c34f1;

    // 0x1c31d6..0x1c31eb: basic block 1
    offset = (std::uintptr_t)(pos - begin);
    newcap_bytes = new_cap << 6;
    if (new_cap == 0) goto L_0x1c3250;

    // 0x1c31eb..0x1c31f1: basic block 2
    if (new_cap < 0x40) goto L_0x1c3229;

    // 0x1c31f1..0x1c3218: basic block 3
    {
        std::uintptr_t alloc_size = newcap_bytes | 0x27;
        allocator = native::gameData<void*>(0x1233E1A8);
        void* vt = *reinterpret_cast<void***>(allocator);
        void* f1 = reinterpret_cast<void**>(vt)[1];
        raw = reinterpret_cast<vcall1_t>(f1)(allocator, reinterpret_cast<void*>(alloc_size));
        if (raw == nullptr) goto L_0x1c34de;
    }

    // 0x1c3218..0x1c3229: basic block 4
    L_0x1c3218:
    new_begin = reinterpret_cast<std::uint8_t*>((reinterpret_cast<std::uintptr_t>(raw) + 0x27) & ~static_cast<std::uintptr_t>(0x1F));
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(new_begin) - 8) = raw;
    goto L_0x1c3252;

    // 0x1c3229..0x1c3248: basic block 5
    L_0x1c3229:
    {
        allocator = native::gameData<void*>(0x1233E1A8);
        void* vt = *reinterpret_cast<void***>(allocator);
        void* f1 = reinterpret_cast<void**>(vt)[1];
        raw = reinterpret_cast<vcall1_t>(f1)(allocator, reinterpret_cast<void*>(newcap_bytes));
        new_begin = reinterpret_cast<std::uint8_t*>(raw);
        if (raw != nullptr) goto L_0x1c3252;
    }

    // 0x1c3248..0x1c3250: basic block 6
    sub_9bc830(reinterpret_cast<void*>(newcap_bytes));

    // 0x1c3250..0x1c3252: basic block 7
    L_0x1c3250:
    new_begin = nullptr;

    // 0x1c3252..0x1c3269: basic block 8
    L_0x1c3252:
    insert_pos = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(new_begin) + offset);
    reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(insert_pos))->f38 = nullptr;
    src = reinterpret_cast<sub_1c3170_slot*>(a2)->f38;
    if (src == nullptr) goto L_0x1c32ae;

    // 0x1c3269..0x1c326e: basic block 9
    if (src == a2) goto L_0x1c3274;

    // 0x1c326e..0x1c3274: basic block 10
    reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(insert_pos))->f38 = src;
    goto L_0x1c32a5;

    // 0x1c3274..0x1c3292: basic block 11
    L_0x1c3274:
    {
        void* vt = *reinterpret_cast<void***>(src);
        void* f1 = reinterpret_cast<void**>(vt)[1];
        res = reinterpret_cast<vcall1_t>(f1)(src, reinterpret_cast<void*>(insert_pos));
        reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(insert_pos))->f38 = res;
        src = reinterpret_cast<sub_1c3170_slot*>(a2)->f38;
        if (src == nullptr) goto L_0x1c32ae;
    }

    // 0x1c3292..0x1c32a5: basic block 12
    flag = (src != a2) ? 1 : 0;
    {
        void* vt = *reinterpret_cast<void***>(src);
        void* f4 = reinterpret_cast<void**>(vt)[4];
        reinterpret_cast<vcall4_t>(f4)(src, flag);
    }

    // 0x1c32a5..0x1c32ae: basic block 13
    L_0x1c32a5:
    reinterpret_cast<sub_1c3170_slot*>(a2)->f38 = nullptr;

    // 0x1c32ae..0x1c32c3: basic block 14
    L_0x1c32ae:
    saved_insert_pos = insert_pos;
    rd = s->f0;
    rend = s->f8;
    if (pos == rend) goto L_0x1c33b8;

    // 0x1c32c3..0x1c32c8: basic block 15
    if (rd == pos) goto L_0x1c3338;

    // 0x1c32c8..0x1c32cd: basic block 16
    w = new_begin;
    goto L_0x1c32ea;

    // 0x1c32cd..0x1c32d0: basic block 17 (nop padding)

    // 0x1c32d0..0x1c32d4: basic block 18
    L_0x1c32d0:
    reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(w))->f38 = obj;

    // 0x1c32d4..0x1c32dd: basic block 19
    L_0x1c32d4:
    reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(rd))->f38 = nullptr;

    // 0x1c32dd..0x1c32ea: basic block 20
    L_0x1c32dd:
    w = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(w) + 0x40);
    rd = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rd) + 0x40);
    if (rd == pos) goto L_0x1c3334;

    // 0x1c32ea..0x1c32fc: basic block 21
    L_0x1c32ea:
    reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(w))->f38 = nullptr;
    obj = reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(rd))->f38;
    if (obj == nullptr) goto L_0x1c32dd;

    // 0x1c32fc..0x1c3301: basic block 22
    if (rd != reinterpret_cast<std::uint8_t*>(obj)) goto L_0x1c32d0;

    // 0x1c3301..0x1c331f: basic block 23
    {
        void* vt = *reinterpret_cast<void***>(obj);
        void* f1 = reinterpret_cast<void**>(vt)[1];
        res = reinterpret_cast<vcall1_t>(f1)(obj, reinterpret_cast<void*>(w));
        reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(w))->f38 = res;
        obj = reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(rd))->f38;
        if (obj == nullptr) goto L_0x1c32dd;
    }

    // 0x1c331f..0x1c3334: basic block 24
    flag = (reinterpret_cast<std::uint8_t*>(obj) != rd) ? 1 : 0;
    {
        void* vt = *reinterpret_cast<void***>(obj);
        void* f4 = reinterpret_cast<void**>(vt)[4];
        reinterpret_cast<vcall4_t>(f4)(obj, flag);
    }
    goto L_0x1c32d4;

    // 0x1c3334..0x1c3338: basic block 25
    L_0x1c3334:
    rend = s->f8;

    // 0x1c3338..0x1c3341: basic block 26
    L_0x1c3338:
    if (pos == rend) goto L_0x1c3434;

    // 0x1c3341..0x1c334b: basic block 27
    w2 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(new_begin) + offset + 0x40);
    goto L_0x1c336e;

    // 0x1c334b..0x1c3350: basic block 28 (nop padding)

    // 0x1c3350..0x1c3355: basic block 29
    L_0x1c3350:
    reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(w2))->f38 = obj;

    // 0x1c3355..0x1c335d: basic block 30
    L_0x1c3355:
    reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(pos))->f38 = nullptr;

    // 0x1c335d..0x1c336e: basic block 31
    L_0x1c335d:
    pos = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(pos) + 0x40);
    w2 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(w2) + 0x40);
    if (pos == rend) goto L_0x1c3434;

    // 0x1c336e..0x1c3380: basic block 32
    L_0x1c336e:
    reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(w2))->f38 = nullptr;
    obj = reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(pos))->f38;
    if (obj == nullptr) goto L_0x1c335d;

    // 0x1c3380..0x1c3385: basic block 33
    if (reinterpret_cast<std::uint8_t*>(obj) != pos) goto L_0x1c3350;

    // 0x1c3385..0x1c33a3: basic block 34
    {
        void* vt = *reinterpret_cast<void***>(obj);
        void* f1 = reinterpret_cast<void**>(vt)[1];
        res = reinterpret_cast<vcall1_t>(f1)(obj, reinterpret_cast<void*>(w2));
        reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(w2))->f38 = res;
        obj = reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(pos))->f38;
        if (obj == nullptr) goto L_0x1c335d;
    }

    // 0x1c33a3..0x1c33b8: basic block 35
    flag = (reinterpret_cast<std::uint8_t*>(obj) != pos) ? 1 : 0;
    {
        void* vt = *reinterpret_cast<void***>(obj);
        void* f4 = reinterpret_cast<void**>(vt)[4];
        reinterpret_cast<vcall4_t>(f4)(obj, flag);
    }
    goto L_0x1c3355;

    // 0x1c33b8..0x1c33bd: basic block 36
    L_0x1c33b8:
    if (rd == pos) goto L_0x1c3437;

    // 0x1c33bd..0x1c33c2: basic block 37
    w = new_begin;
    goto L_0x1c33ea;

    // 0x1c33c2..0x1c33d0: basic block 38 (nop padding)

    // 0x1c33d0..0x1c33d4: basic block 39
    L_0x1c33d0:
    reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(w))->f38 = obj;

    // 0x1c33d4..0x1c33dd: basic block 40
    L_0x1c33d4:
    reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(rd))->f38 = nullptr;

    // 0x1c33dd..0x1c33ea: basic block 41
    L_0x1c33dd:
    w = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(w) + 0x40);
    rd = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rd) + 0x40);
    if (rd == pos) goto L_0x1c3434;

    // 0x1c33ea..0x1c33fc: basic block 42
    L_0x1c33ea:
    reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(w))->f38 = nullptr;
    obj = reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(rd))->f38;
    if (obj == nullptr) goto L_0x1c33dd;

    // 0x1c33fc..0x1c3401: basic block 43
    if (reinterpret_cast<std::uint8_t*>(obj) != rd) goto L_0x1c33d0;

    // 0x1c3401..0x1c341f: basic block 44
    {
        void* vt = *reinterpret_cast<void***>(obj);
        void* f1 = reinterpret_cast<void**>(vt)[1];
        res = reinterpret_cast<vcall1_t>(f1)(obj, reinterpret_cast<void*>(w));
        reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(w))->f38 = res;
        obj = reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(rd))->f38;
        if (obj == nullptr) goto L_0x1c33dd;
    }

    // 0x1c341f..0x1c3434: basic block 45
    flag = (reinterpret_cast<std::uint8_t*>(obj) != rd) ? 1 : 0;
    {
        void* vt = *reinterpret_cast<void***>(obj);
        void* f4 = reinterpret_cast<void**>(vt)[4];
        reinterpret_cast<vcall4_t>(f4)(obj, flag);
    }
    goto L_0x1c33d4;

    // 0x1c3434..0x1c3437: basic block 46
    L_0x1c3434:
    rd = s->f0;

    // 0x1c3437..0x1c3441: basic block 47
    L_0x1c3437:
    insert_pos = saved_insert_pos;
    if (rd == nullptr) goto L_0x1c34b5;

    // 0x1c3441..0x1c344a: basic block 48
    old_end = s->f8;
    if (rd != old_end) goto L_0x1c3459;
    goto L_0x1c3484;

    // 0x1c344a..0x1c344c: basic block 49 (jmp folded into block 48)

    // 0x1c344c..0x1c3450: basic block 50 (nop padding)

    // 0x1c3450..0x1c3459: basic block 50 body (advance; 0x1c3481 reload folded in)
    L_0x1c3450:
    rd = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rd) + 0x40);
    if (rd == old_end) { rd = s->f0; goto L_0x1c3484; }
    goto L_0x1c3459;

    // 0x1c3459..0x1c3463: basic block 51
    L_0x1c3459:
    obj = reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(rd))->f38;
    if (obj == nullptr) goto L_0x1c3450;

    // 0x1c3463..0x1c3481: basic block 53
    flag = (reinterpret_cast<std::uint8_t*>(obj) != rd) ? 1 : 0;
    {
        void* vt = *reinterpret_cast<void***>(obj);
        void* f4 = reinterpret_cast<void**>(vt)[4];
        reinterpret_cast<vcall4_t>(f4)(obj, flag);
    }
    reinterpret_cast<sub_1c3170_slot*>(reinterpret_cast<void*>(rd))->f38 = nullptr;
    goto L_0x1c3450;

    // 0x1c3484..0x1c3494: basic block 54
    L_0x1c3484:
    cap_bytes = (std::uintptr_t)(s->f10 - rd);
    if (cap_bytes < 0x1000) goto L_0x1c34ad;

    // 0x1c3494..0x1c34a6: basic block 56
    raw = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rd) - 8);
    dist = (reinterpret_cast<std::uintptr_t>(rd) - 8) - reinterpret_cast<std::uintptr_t>(raw);
    if (dist >= 0x20) goto L_0x1c34f6;

    // 0x1c34a6..0x1c34ad: basic block 57
    cap_bytes |= 0x27;
    rd = reinterpret_cast<std::uint8_t*>(raw);

    // 0x1c34ad..0x1c34b5: basic block 58
    L_0x1c34ad:
    sub_e935700(reinterpret_cast<void*>(rd), cap_bytes);

    // 0x1c34b5..0x1c34de: basic block 59 (epilogue)
    L_0x1c34b5:
    s->f0 = new_begin;
    s->f8 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(new_begin) + (count << 6));
    s->f10 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(new_begin) + newcap_bytes);
    return reinterpret_cast<std::uintptr_t>(insert_pos);

    // 0x1c34de..0x1c34f1: basic block 60
    L_0x1c34de:
    sub_9bc830(reinterpret_cast<void*>(newcap_bytes | 0x27));
    raw = nullptr;
    goto L_0x1c3218;

    // 0x1c34f1..0x1c34f6: basic block 61
    L_0x1c34f1:
    sub_75740(new_cap, new_cap >> 62, a2, old_cap);

    // 0x1c34f6..0x1c3510: basic block 62
    L_0x1c34f6:
    {
        volatile std::uintptr_t stack20 = 0;
        (void)stack20;
        slotfn_t fn = native::gameData<slotfn_t>(0xF9A8C78);
        fn(0, nullptr, nullptr, nullptr);
        __debugbreak();
    }

    return 0;
}

} // namespace native::helpers