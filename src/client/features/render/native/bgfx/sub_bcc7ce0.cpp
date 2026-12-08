// LIFT 0xbcc7ce0 size 0x17b 1.26.62.01 sub_bcc7ce0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcc7ce0.h"
#include "client/features/render/native/helpers/sub_e879eb0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::bgfx {

static_assert(offsetof(MaterialPass, flagTable) == 0x40, "bcc7ce0: MaterialPass::flagTable offset");
static_assert(offsetof(MaterialPass, buckets) == 0x118, "bcc7ce0: MaterialPass::buckets offset");

std::uintptr_t sub_bcc7ce0(MaterialPass* pass, OptionalVariant* out, const DefineMap* defines)
{
    static native::Boundary<void> sub_78ed0("sub_78ed0");   // 0x78ED0: CRT boundary, [[noreturn]]

    std::uintptr_t id = 0;

    // 0xbcc7ce0..0xbcc7cf2: prologue and dispatch on defines->size (+0x10)
    if (defines->size == 0) {
        // 0xbcc7d50..0xbcc7d5a: default path - id = pass->defaultMask (+0xA0)
        id = pass->defaultMask;
        if (id == 0) {
            // 0xbcc7d5a..0xbcc7e54: not found - engaged cleared, dword and ptr untouched
            out->engaged = 0;
            return reinterpret_cast<std::uintptr_t>(out);
        }
    } else {
        // 0xbcc7cf4..0xbcc7d32: stack candidate array {count @[rsp+0x20], data @[rsp+0x28]}
        void* data = pass->variantsData;
        void* end = pass->variantsEnd;
        std::uint64_t byteCount = reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(data);
        std::uint64_t count = static_cast<std::uint64_t>(static_cast<std::int64_t>(byteCount) >> 3);  // sar

        native::helpers::CandidateArray cand;
        cand.count = count;
        if (byteCount == 0xFFFFFFFFFFFFFFF8ULL) {
            // 0xbcc7e55..0xbcc7e5b: noreturn error path, then int3 padding
            sub_78ed0();
            __assume(false);
        }
        cand.items = reinterpret_cast<void**>(data);
        if (data == nullptr && end != nullptr) {
            sub_78ed0();
            __assume(false);
        }

        // 0xbcc7d38..0xbcc7d41: r8 = pass + 0x60 (the address of passFlags), rdx = &cand
        void* passFlags = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(pass) + 0x60);

        // 0xbcc7d41: call sub_e879eb0(flagTable, &cand, pass + 0x60, defines) -> variant id or 0
        id = native::helpers::sub_e879eb0(pass->flagTable, &cand, passFlags,
                                          static_cast<void*>(const_cast<DefineMap*>(defines)));
        if (id == 0) {
            // 0xbcc7d46..0xbcc7e54: not found - engaged cleared, dword and ptr untouched
            out->engaged = 0;
            return reinterpret_cast<std::uintptr_t>(out);
        }
    }

    // 0xbcc7d60..0xbcc7de3: FNV-1a 64 over id, little-endian byte by byte
    constexpr std::uint64_t kFnvBasis = 0xCBF29CE484222325ULL;
    constexpr std::uint64_t kFnvPrime = 0x100000001B3ULL;
    std::uint64_t h = kFnvBasis;
    h ^= static_cast<std::uint64_t>(static_cast<std::uint8_t>(id));         h *= kFnvPrime;
    h ^= static_cast<std::uint64_t>(static_cast<std::uint8_t>(id >> 8));    h *= kFnvPrime;
    h ^= static_cast<std::uint64_t>(static_cast<std::uint8_t>(id >> 16));   h *= kFnvPrime;
    h ^= static_cast<std::uint64_t>(static_cast<std::uint8_t>(id >> 24));   h *= kFnvPrime;
    h ^= static_cast<std::uint64_t>(static_cast<std::uint8_t>(id >> 32));   h *= kFnvPrime;
    h ^= static_cast<std::uint64_t>(static_cast<std::uint8_t>(id >> 40));   h *= kFnvPrime;
    h ^= static_cast<std::uint64_t>(static_cast<std::uint8_t>(id >> 48));   h *= kFnvPrime;
    h ^= static_cast<std::uint64_t>(static_cast<std::uint8_t>(id >> 56));   h *= kFnvPrime;

    // 0xbcc7de7..0xbcc7e08: bucket head = buckets[(h & bucketMask) * 2 + 1]
    std::uint64_t bucket = h & pass->bucketMask;
    VariantNode* node = pass->buckets[bucket * 2 + 1];
    VariantNode* sentinel = pass->sentinel;
    if (node == sentinel) {
        // 0xbcc7e08: empty bucket -> not found
        out->engaged = 0;
        return reinterpret_cast<std::uintptr_t>(out);
    }
    VariantNode* head = pass->buckets[bucket * 2];

    // 0xbcc7e0a..0xbcc7e2d: walk the bucket chain
    VariantNode* match = nullptr;
    for (;;) {
        // 0xbcc7e0a / 0xbcc7e29: if (node->key == id) found
        if (node->key == id) {
            match = node;
            break;
        }
        // 0xbcc7e20..0xbcc7e23: if (node == head) not found (full circle)
        if (node == head) {
            break;
        }
        // 0xbcc7e25: node = node->next
        node = node->next;
    }

    if (match == nullptr) {
        // 0xbcc7e08 / 0xbcc7e23: not found
        out->engaged = 0;
        return reinterpret_cast<std::uintptr_t>(out);
    }
    // 0xbcc7e2f: match == sentinel is defensive; not found
    if (match == sentinel) {
        out->engaged = 0;
        return reinterpret_cast<std::uintptr_t>(out);
    }

    // 0xbcc7e34..0xbcc7e43: out->dword = node->programDword (+0x1C), out->ptr = node + 0x20
    out->dword = match->programDword;
    out->ptr = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(match) + 0x20);
    // 0xbcc7e41..0xbcc7e47: engaged = 1
    out->engaged = 1;
    // 0xbcc7e47..0xbcc7e54: return out (rax = rsi)
    return reinterpret_cast<std::uintptr_t>(out);
}

// Verbatim call instructions from the disassembly of [0xbcc7ce0, 0xbcc7e5b).
// Plain lines (no // prefix), two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xbcc7d41  call 0xE879EB0
0xbcc7e55  call 0x78ED0
0xbcc7e5a  int3
#endif

LIFT_FN(sub_bcc7ce0, "sub_bcc7ce0", 0xbcc7ce0, sub_bcc7ce0, nullptr);

} // namespace native::bgfx
