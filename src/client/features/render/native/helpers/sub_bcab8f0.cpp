// LIFT 0xbcab8f0 size 0x104 1.26.62.01 sub_bcab8f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcab8f0.h"
#include "client/features/render/native/helpers/sub_bcaba00.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bcab8f0, "sub_bcab8f0", 0xbcab8f0, sub_bcab8f0, nullptr);

// Verbatim call instructions from [0xbcab8f0, 0xbcab9f4).
#if 0
0xbcab9b2  call 0xBCABA00
0xbcab9ee  call 0xE951550
#endif

static_assert(sizeof(sub_bcab8f0_entry) == 0x30, "sub_bcab8f0 entry stride");

sub_bcab8f0_out* sub_bcab8f0(sub_bcab8f0_object* a0, sub_bcab8f0_out* a1,
                             const sub_bcab8f0_key* a2, void* a3,
                             const sub_bcab8f0_query* a4, std::uint32_t a5) {
    // 0xbcab8f0..0xbcab92f
    std::uint64_t canary = native::gameData<std::uint64_t>(0x1230A0C0);
    std::uint64_t frame_guard = canary;

    sub_bcab8f0_entry* base = a0->entries;
    std::uint32_t count = a0->entry_count;
    sub_bcab8f0_entry* end = reinterpret_cast<sub_bcab8f0_entry*>(
        reinterpret_cast<std::uint8_t*>(base) +
        static_cast<std::uint64_t>(count) * sizeof(sub_bcab8f0_entry));
    sub_bcab8f0_entry* found = base;

    // 0xbcab92f..0xbcab940
    // 0xbcab949..0xbcab953
    // 0xbcab953..0xbcab956
    if (count != 0) {
        std::uint64_t key = a2->f0;
        std::uint64_t remaining =
            static_cast<std::uint64_t>(count) * sizeof(sub_bcab8f0_entry);
        sub_bcab8f0_entry* scan = base;
        for (;;) {
            // 0xbcab940..0xbcab949
            sub_bcab8f0_node* node = scan->node;
            if (node->key == key) {
                found = scan;
                break;
            }
            scan = reinterpret_cast<sub_bcab8f0_entry*>(
                reinterpret_cast<std::uint8_t*>(scan) + sizeof(sub_bcab8f0_entry));
            remaining -= sizeof(sub_bcab8f0_entry);
            if (remaining == 0) {
                found = end;
                break;
            }
        }
    }

    // 0xbcab956..0xbcab969
    sub_bcab8f0_entry* target = reinterpret_cast<sub_bcab8f0_entry*>(
        reinterpret_cast<std::uint8_t*>(found) +
        static_cast<std::uint64_t>(a5) * sizeof(sub_bcab8f0_entry));
    bool matched = false;

    if (reinterpret_cast<std::uintptr_t>(target) <
        reinterpret_cast<std::uintptr_t>(end)) {
        // 0xbcab969..0xbcab9bb
        std::uint32_t delta =
            static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(target)) -
            static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(base));
        std::uint32_t scaled = delta >> 4;
        std::uint32_t mixed = scaled * 0xFFFFAAABu;

        sub_bcab8f0_out request;
        request.index = static_cast<std::uint16_t>(mixed);
        request.flag = 1;
        request.pad0x03 = 0;

        sub_bcab8f0_query query;
        query.f8 = a4->f8;
        query.f0 = a4->f0;
        query.fC = 1;

        using callee_fn = bool (*)(sub_bcab8f0_object*, sub_bcab8f0_out*, void*,
                                   sub_bcab8f0_query*, std::uint32_t);
        matched =
            reinterpret_cast<callee_fn>(&sub_bcaba00)(a0, &request, a3, &query, a5);

        if (matched) {
            // 0xbcab9bb..0xbcab9c3
            std::uint32_t packed;
            std::memcpy(&packed, &request, sizeof(packed));
            std::memcpy(a1, &packed, sizeof(packed));
        }
    }

    if (!matched) {
        // 0xbcab9c3..0xbcab9c7
        a1->flag = 0;
    }

    // 0xbcab9c7..0xbcab9db
    std::uint64_t canary_now = native::gameData<std::uint64_t>(0x1230A0C0);
    if (canary_now != frame_guard) {
        // 0xbcab9e6..0xbcab9f4
        native::Boundary<void, std::uint64_t> check_cookie{"sub_e951550"};
        check_cookie(frame_guard);
    }

    // 0xbcab9db..0xbcab9e6
    return a1;
}

} // namespace native::helpers
