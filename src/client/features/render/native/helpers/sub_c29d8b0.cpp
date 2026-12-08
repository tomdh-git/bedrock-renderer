// LIFT 0xc29d8b0 size 0x52e 1.26.62.01 sub_c29d8b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c29d8b0.h"

namespace native::helpers {

LIFT_FN(sub_c29d8b0, "sub_c29d8b0", 0xc29d8b0, sub_c29d8b0, nullptr);

// Verbatim call instructions from the disassembly of [0xc29d8b0, 0xc29ddde) (rdis `fn` output).
#if 0
0xc29d920  call 0xE943178
0xc29da36  call 0xE94319C
0xc29da5f  call r8
0xc29daae  call qword ptr [0xF99FFA0]
0xc29dac4  call qword ptr [0xF99FFA0]
0xc29daef  call 0xE94319C
0xc29db32  call qword ptr [0xF99FFA0]
0xc29dbaa  call qword ptr [0xF99FFA0]
0xc29dbc0  call qword ptr [0xF99FFA0]
0xc29dc90  call 0xABD50
0xc29dca2  call 0x5F6920
0xc29dcc2  call qword ptr [0xF99FFA0]
0xc29dcec  call qword ptr [0xF99FFA0]
0xc29dd02  call qword ptr [0xF99FFA0]
0xc29dd20  call qword ptr [0xF99FFA0]
0xc29dd36  call qword ptr [0xF99FFA0]
0xc29dd54  call qword ptr [0xF99FFA0]
0xc29dd6a  call qword ptr [0xF99FFA0]
0xc29dd90  call qword ptr [0xF99FFA0]
0xc29ddaa  call qword ptr [0xF99FFA0]
0xc29ddc1  call 0x9BC830
0xc29ddd3  call 0x9BC830
#endif

static_assert(sizeof(sub_c29d8b0_control) >= 0x15, "control block layout");

namespace {

inline void c29d8b0_inc(void* p) {
    if (p != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(p) + 8));
    }
}

inline void c29d8b0_release(void* p) {
    if (p == nullptr) {
        return;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(p) + 8)) != 0) {
        return;
    }
    void** vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<void (*)(void*)>(vt[0])(p);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(p) + 0xC)) != 0) {
        return;
    }
    vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<void (*)(void*)>(vt[1])(p);
}

} // namespace

std::uintptr_t sub_c29d8b0(void* self, std::uintptr_t a1, const sub_c29d8b0_input* a2, std::uintptr_t a3) {
    (void)a3;
    sub_c29d8b0_self* holder = reinterpret_cast<sub_c29d8b0_self*>(self);
    sub_c29d8b0_out* out = reinterpret_cast<sub_c29d8b0_out*>(a1);
    sub_c29d8b0_record record;
    std::uint64_t key = 0;
    std::uint64_t hash = 0;
    std::uint64_t node = 0;
    std::uint64_t head = 0;
    void* found_control = nullptr;
    void* found_payload = nullptr;
    void* slot28 = nullptr;
    void* pair_b_control = nullptr;
    void* owner = nullptr;
    void* allocator = nullptr;
    void** vtbl = nullptr;
    void* mem = nullptr;
    sub_c29d8b0_control* control = nullptr;
    sub_c29d8b0_control* control2 = nullptr;
    void* payload2 = nullptr;
    void* control2_raw = nullptr;
    void* record_ptr = nullptr;
    std::uintptr_t abd50_result = 0;

    // 0xc29d8d6..0xc29d8db
    if (a2->has_value != 1) {
        goto L_c29da2e;
    }
    // 0xc29d8e1..0xc29d920
    key = a2->key;
    sub_e943178(&holder->mutex);
    // 0xc29d925..0xc29d99f FNV-1a over the eight bytes of the key
    hash = 0xCBF29CE484222325ULL;
    hash = (hash ^ (key & 0xFFULL)) * 0x100000001B3ULL;
    hash = (hash ^ ((key >> 8) & 0xFFULL)) * 0x100000001B3ULL;
    hash = (hash ^ ((key >> 16) & 0xFFULL)) * 0x100000001B3ULL;
    hash = (hash ^ ((key >> 24) & 0xFFULL)) * 0x100000001B3ULL;
    hash = (hash ^ ((key >> 32) & 0xFFULL)) * 0x100000001B3ULL;
    hash = (hash ^ ((key >> 40) & 0xFFULL)) * 0x100000001B3ULL;
    hash = (hash ^ ((key >> 48) & 0xFFULL)) * 0x100000001B3ULL;
    hash = (hash ^ ((key >> 56) & 0xFFULL)) * 0x100000001B3ULL;
    hash &= holder->mask;
    // 0xc29d9a6..0xc29d9b2
    node = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(holder->buckets) + (hash << 4) + 8);
    if (node == holder->sentinel) {
        goto L_c29da32;
    }
    if (key != *reinterpret_cast<std::uint64_t*>(node + 0x10)) {
        // 0xc29d9f8..0xc29da0d
        head = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(holder->buckets) + (hash << 4));
    L_c29da00:
        if (node == head) {
            goto L_c29da32;
        }
        node = *reinterpret_cast<std::uint64_t*>(node + 8);
        if (key != *reinterpret_cast<std::uint64_t*>(node + 0x10)) {
            goto L_c29da00;
        }
    }
    // 0xc29da0f..0xc29da29
L_c29da0f:
    if (node == holder->sentinel) {
        goto L_c29da32;
    }
    found_control = *reinterpret_cast<void**>(node + 0x20);
    if (found_control == nullptr) {
        goto L_c29dae1;
    }
    c29d8b0_inc(found_control);
    goto L_c29dae3;

    // 0xc29da2e..0xc29da30
L_c29da2e:
    found_control = nullptr;
    goto L_c29da41;

    // 0xc29da32..0xc29da3d
L_c29da32:
    sub_e94319c(&holder->mutex);
    found_control = nullptr;
    goto L_c29da41;

    // 0xc29dae1
L_c29dae1:
    found_control = nullptr;
    goto L_c29dae3;

    // 0xc29da41..0xc29da66
L_c29da41:
    allocator = native::gameData<void*>(0x1233E1A8);
    vtbl = *reinterpret_cast<void***>(allocator);
    mem = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtbl[1])(allocator, 0x18);
    if (mem == nullptr) {
        goto L_c29ddb5;
    }
    // 0xc29da6c..0xc29da96
L_c29da6c:
    control = reinterpret_cast<sub_c29d8b0_control*>(mem);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(control) + 8) = 0x100000001ULL;
    control->vtable = reinterpret_cast<void*>(native::imageBase() + 0xEFCC490);
    control->f10 = 0;
    control->f14 = 1;
    out->payload = reinterpret_cast<std::uint8_t*>(control) + 0x10;
    out->control = control;
    goto L_c29da9a;

    // 0xc29dae3..0xc29db3f
L_c29dae3:
    found_payload = *reinterpret_cast<void**>(node + 0x18);
    sub_e94319c(&holder->mutex);
    if (found_payload == nullptr) {
        goto L_c29da41;
    }
    if (found_control != nullptr) {
        c29d8b0_inc(found_control);
    }
    slot28 = found_control;
    owner = holder->owner;
    allocator = native::gameData<void*>(0x1233E1A8);
    vtbl = *reinterpret_cast<void***>(allocator);
    mem = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtbl[1])(allocator, 0x18);
    if (mem == nullptr) {
        goto L_c29ddce;
    }
    // 0xc29db45..0xc29db83
L_c29db45:
    control2 = reinterpret_cast<sub_c29d8b0_control*>(mem);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(control2) + 8) = 0x100000001ULL;
    control2->vtable = reinterpret_cast<void*>(native::imageBase() + 0xEFCC490);
    *reinterpret_cast<std::uint32_t*>(&control2->f10) = 0;
    control2->f14 = 0;
    payload2 = reinterpret_cast<std::uint8_t*>(control2) + 0x10;
    control2_raw = control2;
    c29d8b0_inc(control2);
    out->payload = nullptr;
    out->control = nullptr;
    if (control2_raw == nullptr) {
        out->payload = payload2;
        out->control = nullptr;
        goto L_c29dbd3;
    }
    c29d8b0_inc(control2_raw);
    out->payload = payload2;
    out->control = control2_raw;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(control2_raw) + 8)) != 0) {
        goto L_c29dbd3;
    }
    {
        void** vt = *reinterpret_cast<void***>(control2_raw);
        reinterpret_cast<void (*)(void*)>(vt[0])(control2_raw);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(control2_raw) + 0xC)) != 0) {
            goto L_c29dbd3;
        }
        vt = *reinterpret_cast<void***>(control2_raw);
        reinterpret_cast<void (*)(void*)>(vt[1])(control2_raw);
    }
    // 0xc29dbd3..0xc29dc90
L_c29dbd3:
    if (control2 != nullptr) {
        c29d8b0_inc(control2);
    }
    if (slot28 != nullptr) {
        c29d8b0_inc(slot28);
    }
    pair_b_control = slot28;
    record.type = reinterpret_cast<void*>(native::imageBase() + 0xF479D40);
    record.owner = owner;
    record.payload2 = payload2;
    record.control2 = control2_raw;
    if (slot28 != nullptr) {
        c29d8b0_inc(slot28);
    }
    record.found_payload = found_payload;
    record.found_control = slot28;
    record_ptr = &record;
    abd50_result = sub_abd50(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(owner) + 0x68), found_payload);
    if (abd50_result != 0) {
        sub_5f6920(abd50_result, &record);
    }
    // 0xc29dca8..0xc29dd70
    if (record_ptr != nullptr) {
        void** vt = *reinterpret_cast<void***>(record_ptr);
        reinterpret_cast<void (*)(void*, std::uint8_t)>(vt[4])(record_ptr, static_cast<std::uint8_t>(record_ptr != static_cast<void*>(&record)));
        record_ptr = nullptr;
    }
    c29d8b0_release(pair_b_control);
    c29d8b0_release(control2);
    c29d8b0_release(slot28);

    // 0xc29da9a..0xc29dae0
L_c29da9a:
    c29d8b0_release(found_control);
    return a1;

    // 0xc29ddb5..0xc29ddc9
L_c29ddb5:
    mem = nullptr;
    sub_9bc830(0x18);
    goto L_c29da6c;

    // 0xc29ddce..0xc29ddd9
L_c29ddce:
    sub_9bc830(0x18);
    goto L_c29db45;
}

} // namespace native::helpers
