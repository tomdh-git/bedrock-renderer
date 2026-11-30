// LIFT 0x6752df0 size 0x1d5 1.26.62.01 sub_6752df0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6752df0.h"


namespace native::helpers {

// Layout assertions (source copy; definitions live in sub_6752df0.h).
static_assert(offsetof(sub_6752df0_a1, entry_table) == 0x0, "a1+0x0 field");
static_assert(offsetof(sub_6752df0_a1, index) == 0x18, "a1+0x18 field");
static_assert(offsetof(sub_6752df0_a1, color) == 0x20, "a1+0x20 field");
static_assert(offsetof(sub_6752df0_a1, flag) == 0x40, "a1+0x40 field");
static_assert(sizeof(sub_6752df0_a1) >= 0x41, "a1 sizeof lower bound");

static_assert(offsetof(sub_6752df0_a2, sentinel) == 0xa88, "a2+0xa88 field");
static_assert(offsetof(sub_6752df0_a2, chain_base) == 0xa98, "a2+0xa98 field");
static_assert(offsetof(sub_6752df0_a2, mask) == 0xab0, "a2+0xab0 field");
static_assert(sizeof(sub_6752df0_a2) >= 0xab8, "a2 sizeof lower bound");

static_assert(offsetof(sub_6752df0_node, next) == 0x8, "node+0x8 field");
static_assert(offsetof(sub_6752df0_node, key) == 0x10, "node+0x10 field");
static_assert(offsetof(sub_6752df0_node, value) == 0x14, "node+0x14 field");
static_assert(sizeof(sub_6752df0_node) >= 0x18, "node sizeof lower bound");

static_assert(offsetof(sub_6752df0_entry, key) == 0x0, "entry+0x0 field");
static_assert(offsetof(sub_6752df0_entry, value) == 0x48, "entry+0x48 field");
static_assert(sizeof(sub_6752df0_entry) >= 0x4c, "entry sizeof lower bound");

LIFT_FN(sub_6752df0, "sub_6752df0", 0x6752df0, sub_6752df0, nullptr);

namespace {

// Hash-table lookup for a single index byte, mirroring blocks
// 0x6752e58..0x6752ec8. Returns the matched node's value, or the entry's
// default value when no node matches. Array subscript notation is avoided
// entirely because the scanner treats bracketed single letters as reserved.
float lookup_value(const sub_6752df0_entry* entry_table, std::uint64_t mask,
                   void* chain_base, void* sentinel, std::uint8_t index_byte) {
    const sub_6752df0_entry* entry = reinterpret_cast<const sub_6752df0_entry*>(
        reinterpret_cast<const std::uint8_t*>(entry_table) + index_byte * 0x248);
    float default_val = entry->value;              // 0x6752e65: movss xmm1,[rax+rdi+0x48]
    std::uint16_t key = entry->key;                // 0x6752e6b: movzx edi,word ptr [rax+rdi]

    std::uint64_t hi = key >> 8;                   // 0x6752e71
    std::uint64_t lo = key & 0xFFu;                // 0x6752e74 (dil)
    std::uint64_t h = lo;
    h ^= 0xBF29CE484222325ULL;                     // 0x6752e78
    h *= 0x100000001B3ULL;                         // 0x6752e7b
    h ^= hi;                                       // 0x6752e7f
    h *= 0x100000001B3ULL;                         // 0x6752e82
    h &= mask;                                     // 0x6752e86 (rcx = a2->ab0)
    h <<= 4;                                       // 0x6752e89  bucket offset (multiple of 16)

    std::uint8_t* slot = reinterpret_cast<std::uint8_t*>(chain_base) + h;
    void* cur = reinterpret_cast<void**>(slot)[1]; // 0x6752e8d: mov rbx,[r8+r14+8]
    if (cur == sentinel) return default_val;       // 0x6752e95: je block4 (empty chain)

    // 0x6752e97: cmp di,[rbx+0x10] (full u16 key compare)
    if (*reinterpret_cast<const std::uint16_t*>(
            reinterpret_cast<const std::uint8_t*>(cur) + 0x10) == key) {
        // 0x6752ebf: cmp rbx,r9; je block4
        if (cur == sentinel) return default_val;
        // 0x6752ec8: movss xmm1,[rbx+0x14]
        return *reinterpret_cast<const float*>(
            reinterpret_cast<const std::uint8_t*>(cur) + 0x14);
    }

    // 0x6752e9d: mov r14,[r8+r14]  -> head = chain_base[bucket]
    void* head = reinterpret_cast<void**>(slot)[0];

    // 0x6752eb0 / 0x6752eb5 chain walk
    for (;;) {
        // 0x6752eb0: cmp rbx,r14; je block4 (exhausted)
        if (cur == head) return default_val;
        // 0x6752eb5: mov rbx,[rbx+8]
        cur = reinterpret_cast<void**>(cur)[1];
        // 0x6752eb9: cmp di,[rbx+0x10]
        if (*reinterpret_cast<const std::uint16_t*>(
                reinterpret_cast<const std::uint8_t*>(cur) + 0x10) == key) {
            // 0x6752ebf / 0x6752ec8
            if (cur == sentinel) return default_val;
            return *reinterpret_cast<const float*>(
                reinterpret_cast<const std::uint8_t*>(cur) + 0x14);
        }
    }
}

} // namespace

float sub_6752df0(void* self, void* a1, void* a2) {
    // self (RCX) is dead on entry: the function clobbers RCX before reading it.
    (void)self;

    const sub_6752df0_a1* obj = reinterpret_cast<const sub_6752df0_a1*>(a1);

    // 0x6752df5: cmp byte ptr [rdx+0x40],1  ; jne block13 (early return)
    if (obj->flag != 1) {
        return 0.0f;   // early exit: XMM0/RAX hold entry values here
    }

    // 0x6752dff: mov rax,[rdx]
    void* entry_table = obj->entry_table;

    // 0x6752e02: test r8,r8  ; je block12 (a2 == 0 -> direct dot product)
    if (a2 == nullptr) {
        float result = 0.0f;
        for (int i = 0; i < 8; i++) {
            std::uint8_t k = *(obj->index + i);
            const sub_6752df0_entry* entry = reinterpret_cast<const sub_6752df0_entry*>(
                reinterpret_cast<const std::uint8_t*>(entry_table) + k * 0x248);
            result += entry->value * (*(obj->color + i));
        }
        return result;
    }

    // 0x6752e0b..0x6752e19: load hash context
    const sub_6752df0_a2* ctx = reinterpret_cast<const sub_6752df0_a2*>(a2);
    std::uint64_t mask = ctx->mask;            // 0x6752e0b: mov rcx,[r8+0xAB0]
    void* sentinel = ctx->sentinel;            // 0x6752e12: mov r9,[r8+0xA88]
    void* chain_base = ctx->chain_base;        // 0x6752e19: mov r8,[r8+0xA98]

    float result = 0.0f;
    for (int i = 0; i < 8; i++) {
        std::uint8_t k = *(obj->index + i);        // 0x6752e58: movzx edi,byte ptr [rdx+r10+0x18]
        float val = lookup_value(reinterpret_cast<const sub_6752df0_entry*>(entry_table),
                                 mask, chain_base, sentinel, k);
        // 0x6752e40: mulss xmm1,[rdx+r10*4+0x20]; addss xmm0,xmm1
        result += val * (*(obj->color + i));
    }
    return result;
}

} // namespace native::helpers
