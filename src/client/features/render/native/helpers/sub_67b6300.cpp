// LIFT 0x67b6300 size 0x8bd 1.26.62.01 Light tag 5 description -> 0xB00 record conversion (41 unordered_map deep copies)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b6300.h"
#include "client/features/render/native/helpers/sub_67b7810.h"
#include "client/features/render/native/helpers/sub_67b7c10.h"
#include "client/features/render/native/helpers/sub_76b30.h"
#include "client/features/render/native/helpers/sub_eec73f0.h"
#include "client/features/render/native/helpers/sub_eec5850.h"

#include <cstdint>
#include <cstddef>

// Boundary routines reached by direct call from the listing: 0x9bc830 (alloc failure
// helper, called with the 0x18 node size) and 0x2960530 (hash table bucket rebuild,
// called with the table address and the new bucket count).
extern "C" void sub_9bc830(std::size_t size);
extern "C" void sub_2960530(void* table, std::uint64_t buckets);

namespace native::helpers {

static_assert(sizeof(void*) == 8, "x64");

LIFT_FN(sub_67b6300, "sub_67b6300", 0x67b6300, sub_67b6300, nullptr);

// Verbatim call instructions from the disassembly of [0x67b6300, 0x67b6bbd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67b6333  call 0x67B7810
0x67b634b  call 0x67B7810
0x67b636a  call 0x67B7810
0x67b6389  call 0x67B7810
0x67b63a8  call 0x67B7810
0x67b63c7  call 0x67B7810
0x67b63e6  call 0x67B7810
0x67b6405  call 0x67B7810
0x67b6424  call 0x67B7810
0x67b6443  call 0x67B7810
0x67b6462  call 0x67B7810
0x67b6481  call 0x67B7810
0x67b64a0  call 0x67B7810
0x67b64bf  call 0x67B7810
0x67b64de  call 0x67B7810
0x67b64fd  call 0x67B7810
0x67b651c  call 0x67B7810
0x67b6552  call qword ptr [0xF99FFA0]
0x67b65dc  call 0x76B30
0x67b66e8  call qword ptr [0xF99FFA0]
0x67b679b  call 0xEEC73F0
0x67b67f4  call 0x2960530
0x67b68e0  call 0x9BC830
0x67b6900  call 0x67B7810
0x67b691b  call 0x67B7810
0x67b6936  call 0x67B7810
0x67b694e  call 0x67B7C10
0x67b6966  call 0x67B7C10
0x67b697e  call 0x67B7C10
0x67b6996  call 0x67B7C10
0x67b69ae  call 0x67B7C10
0x67b69c6  call 0x67B7C10
0x67b69de  call 0x67B7C10
0x67b69f6  call 0x67B7C10
0x67b6a0e  call 0x67B7C10
0x67b6a26  call 0x67B7C10
0x67b6a3e  call 0x67B7C10
0x67b6a56  call 0x67B7C10
0x67b6a71  call 0x67B7C10
0x67b6a8c  call 0x67B7C10
0x67b6aa7  call 0x67B7C10
0x67b6ac2  call 0x67B7810
0x67b6add  call 0x67B7810
0x67b6af8  call 0x67B7810
0x67b6b13  call 0x67B7C10
0x67b6b2e  call 0x67B7810
0x67b6b49  call 0x67B7810
0x67b6b64  call 0x67B7810
0x67b6b7b  call 0x67B7810
0x67b6ba4  call 0x9BC830
0x67b6bb6  call 0xEEC5850
#endif

// Intrusive list node used by the copied hash table: next at +0x00, prev at +0x08,
// an 8-byte key/value payload at +0x10 (hash reads the bytes at +0x10 and +0x11,
// membership compares the 16-bit word at +0x10). Total node size 0x18.
struct Node {
    Node* next;
    Node* prev;
    std::uint64_t key;
};

static_assert(offsetof(Node, next) == 0x00, "sub_67b6300 node next offset");
static_assert(offsetof(Node, prev) == 0x08, "sub_67b6300 node prev offset");
static_assert(offsetof(Node, key) == 0x10, "sub_67b6300 node key offset");
static_assert(sizeof(Node) == 0x18, "sub_67b6300 node size");

namespace {
constexpr std::uint64_t kFnvBasis = 0xCBF29CE484222325ULL;
constexpr std::uint64_t kFnvPrime = 0x100000001B3ULL;
constexpr std::uint64_t kTooLong = 0xAAAAAAAAAAAAAAAULL;
} // namespace

void* sub_67b6300(void* self, void* other) {
    std::uint8_t* const s = static_cast<std::uint8_t*>(self);
    std::uint8_t* const o = static_cast<std::uint8_t*>(other);

    // 0x67b6300..0x67b6565
    // Prologue: 17 deep copies of the 0x40-byte tables at +0x00..+0x400.
    sub_67b7810(s + 0x000, o + 0x000);
    sub_67b7810(s + 0x040, o + 0x040);
    sub_67b7810(s + 0x080, o + 0x080);
    sub_67b7810(s + 0x0C0, o + 0x0C0);
    sub_67b7810(s + 0x100, o + 0x100);
    sub_67b7810(s + 0x140, o + 0x140);
    sub_67b7810(s + 0x180, o + 0x180);
    sub_67b7810(s + 0x1C0, o + 0x1C0);
    sub_67b7810(s + 0x200, o + 0x200);
    sub_67b7810(s + 0x240, o + 0x240);
    sub_67b7810(s + 0x280, o + 0x280);
    sub_67b7810(s + 0x2C0, o + 0x2C0);
    sub_67b7810(s + 0x300, o + 0x300);
    sub_67b7810(s + 0x340, o + 0x340);
    sub_67b7810(s + 0x380, o + 0x380);
    sub_67b7810(s + 0x3C0, o + 0x3C0);
    sub_67b7810(s + 0x400, o + 0x400);

    // 0x67b6522..0x67b6538
    *reinterpret_cast<std::uint32_t*>(s + 0x440) = *reinterpret_cast<std::uint32_t*>(o + 0x440);
    *reinterpret_cast<std::uint64_t*>(s + 0x448) = 0;
    *reinterpret_cast<std::uint64_t*>(s + 0x450) = 0;

    // 0x67b653f..0x67b6565
    auto allocate_node = []() -> void* {
        void* const allocator = native::gameData<void*>(0x1233E1A8);
        void** const vtable = *static_cast<void***>(allocator);
        using AllocateFn = void* (*)(void*, std::size_t);
        return reinterpret_cast<AllocateFn>(vtable[1])(allocator, 0x18);
    };

    Node* sentinel = static_cast<Node*>(allocate_node());
    if (sentinel == nullptr) {
        // 0x67b6b9f..0x67b6baf
        sub_9bc830(0x18);
    }

    // 0x67b6565..0x67b660a
    sentinel->next = sentinel;
    sentinel->prev = sentinel;
    *reinterpret_cast<Node**>(s + 0x448) = sentinel;
    *reinterpret_cast<std::uint64_t*>(s + 0x458) = 0;
    *reinterpret_cast<std::uint64_t*>(s + 0x460) = 0;
    *reinterpret_cast<std::uint64_t*>(s + 0x468) = 0;
    *reinterpret_cast<std::uint64_t*>(s + 0x470) = *reinterpret_cast<std::uint64_t*>(o + 0x470);
    *reinterpret_cast<std::uint64_t*>(s + 0x478) = *reinterpret_cast<std::uint64_t*>(o + 0x478);
    {
        const std::uint64_t diff = *reinterpret_cast<std::uint64_t*>(o + 0x460) -
                                   *reinterpret_cast<std::uint64_t*>(o + 0x458);
        const std::int64_t qwords = static_cast<std::int64_t>(diff) >> 3;
        sub_76b30(s + 0x458, static_cast<std::uint64_t>(qwords),
                  reinterpret_cast<std::uintptr_t>(sentinel));
    }

    Node* const src_head = *reinterpret_cast<Node**>(o + 0x448);
    Node* cur = src_head->next;

    // 0x67b660a..0x67b661e, 0x67b661e..0x67b6620, 0x67b6620..0x67b6629,
    // 0x67b6629..0x67b6630, 0x67b6630..0x67b663c: loop entry / bucket-list links.
    if (cur != src_head) {
        for (;;) {
            // 0x67b663c..0x67b6684
            std::uint64_t h = kFnvBasis;
            h ^= static_cast<std::uint8_t>(cur->key);
            h *= kFnvPrime;
            h ^= static_cast<std::uint8_t>(cur->key >> 8);
            h *= kFnvPrime;

            const std::uint64_t idx = (*reinterpret_cast<std::uint64_t*>(s + 0x470)) & h;
            Node* const head = *reinterpret_cast<Node**>(s + 0x448);
            Node** const buckets =
                reinterpret_cast<Node**>(*reinterpret_cast<void**>(s + 0x458));
            Node* const b_first = buckets[idx * 2];
            Node* const b_last = buckets[idx * 2 + 1];
            Node* insert_at = head;
            bool duplicate = false;

            // 0x67b6684..0x67b6696, 0x67b6696..0x67b66a0, 0x67b66a0..0x67b66a5,
            // 0x67b66a5..0x67b66af, 0x67b66af..0x67b66b4, 0x67b66b4..0x67b66b7
            if (b_last != head) {
                const std::uint16_t key16 = static_cast<std::uint16_t>(cur->key & 0xFFFF);
                if (key16 == static_cast<std::uint16_t>(b_last->key & 0xFFFF)) {
                    duplicate = true;
                } else {
                    Node* p = b_last;
                    for (;;) {
                        if (p == b_first) {
                            insert_at = p;
                            break;
                        }
                        p = p->prev;
                        if (key16 == static_cast<std::uint16_t>(p->key & 0xFFFF)) {
                            duplicate = true;
                            break;
                        }
                    }
                }
            }
            if (duplicate) {
                cur = cur->next;
                if (cur == src_head) {
                    break;
                }
                continue;
            }

            // 0x67b66b7..0x67b66d5
            if (*reinterpret_cast<std::uint64_t*>(s + 0x450) == kTooLong) {
                // 0x67b6baf..0x67b6bbd
                native::sub_eec5850(
                    reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCD));
            }

            // 0x67b66d5..0x67b66fb
            Node* const node = static_cast<Node*>(allocate_node());
            if (node == nullptr) {
                // 0x67b68db..0x67b68eb
                sub_9bc830(0x18);
            }

            // 0x67b66fb..0x67b671d
            node->key = cur->key;
            const std::uint64_t newsize = *reinterpret_cast<std::uint64_t*>(s + 0x450) + 1;

            // 0x67b671d..0x67b6727, 0x67b6727..0x67b6730, 0x67b6730..0x67b6745
            float fnewsize;
            if (static_cast<std::int64_t>(newsize) < 0) {
                const std::uint64_t half = (newsize >> 1) | (newsize & 1);
                fnewsize = static_cast<float>(static_cast<std::int64_t>(half)) * 2.0f;
            } else {
                fnewsize = static_cast<float>(static_cast<std::int64_t>(newsize));
            }

            // 0x67b6745..0x67b6760, 0x67b6760..0x67b6767, 0x67b6767..0x67b6770,
            // 0x67b6770..0x67b6787
            const float mlf = *reinterpret_cast<float*>(s + 0x440);
            const std::uint64_t bound = *reinterpret_cast<std::uint64_t*>(s + 0x478);
            float fbound;
            if (static_cast<std::int64_t>(bound) < 0) {
                const std::uint64_t half = (bound >> 1) | (bound & 1);
                fbound = static_cast<float>(static_cast<std::int64_t>(half)) * 2.0f;
            } else {
                fbound = static_cast<float>(static_cast<std::int64_t>(bound));
            }

            // 0x67b6787..0x67b6797
            if ((fnewsize / fbound) > mlf) {
                // 0x67b6797..0x67b67cd
                float q = native::sub_eec73f0(fnewsize / mlf);
                std::int64_t rcx = static_cast<std::int64_t>(q);
                const std::int64_t rdx = rcx >> 63;
                q -= 9223372036854775808.0f;
                std::int64_t rax = static_cast<std::int64_t>(q);
                rax &= rdx;
                rax |= rcx;
                std::uint64_t want = static_cast<std::uint64_t>(rax);
                if (want < 9) {
                    want = 8;
                }

                // 0x67b67cd..0x67b67ea
                std::uint64_t newbound;
                if (bound >= want) {
                    newbound = bound;
                } else {
                    std::uint64_t rcx2 = bound * 8;
                    if (rcx2 <= want) {
                        rcx2 = want;
                    }
                    if (bound >= 0x200) {
                        rcx2 = want;
                    }
                    newbound = rcx2;
                }

                // 0x67b67ea..0x67b6827
                sub_2960530(s + 0x440, newbound);

                // 0x67b6827..0x67b6838, 0x67b6838..0x67b6840, 0x67b6840..0x67b6845,
                // 0x67b6845..0x67b684f, 0x67b684f..0x67b6854, 0x67b6854..0x67b6860
                const std::uint64_t idx2 = (*reinterpret_cast<std::uint64_t*>(s + 0x470)) & h;
                Node* const head2 = *reinterpret_cast<Node**>(s + 0x448);
                Node** const buckets2 =
                    reinterpret_cast<Node**>(*reinterpret_cast<void**>(s + 0x458));
                Node* const b2_first = buckets2[idx2 * 2];
                Node* const b2_last = buckets2[idx2 * 2 + 1];
                insert_at = head2;
                if (b2_last != head2) {
                    const std::uint16_t key16 =
                        static_cast<std::uint16_t>(node->key & 0xFFFF);
                    if (key16 == static_cast<std::uint16_t>(b2_last->key & 0xFFFF)) {
                        insert_at = b2_last->next;
                    } else {
                        Node* p = b2_last;
                        for (;;) {
                            if (p == b2_first) {
                                insert_at = p;
                                break;
                            }
                            p = p->prev;
                            if (key16 == static_cast<std::uint16_t>(p->key & 0xFFFF)) {
                                insert_at = p->next;
                                break;
                            }
                        }
                    }
                }
            }

            // 0x67b6860..0x67b68aa
            Node* const prev = insert_at->prev;
            *reinterpret_cast<std::uint64_t*>(s + 0x450) += 1;
            node->next = insert_at;
            node->prev = prev;
            prev->next = node;
            insert_at->prev = node;

            // 0x67b68aa..0x67b68af, 0x67b68af..0x67b68c1, 0x67b68c1..0x67b68d2,
            // 0x67b68d2..0x67b68db
            {
                Node** const buckets3 =
                    reinterpret_cast<Node**>(*reinterpret_cast<void**>(s + 0x458));
                const std::uint64_t idx3 =
                    h & (*reinterpret_cast<std::uint64_t*>(s + 0x470));
                if (buckets3[idx3 * 2] == *reinterpret_cast<Node**>(s + 0x448)) {
                    buckets3[idx3 * 2] = node;
                    buckets3[idx3 * 2 + 1] = node;
                } else if (buckets3[idx3 * 2] == insert_at) {
                    buckets3[idx3 * 2] = node;
                } else if (buckets3[idx3 * 2 + 1] == prev) {
                    buckets3[idx3 * 2 + 1] = node;
                }
            }

            // 0x67b6630..0x67b663c
            cur = cur->next;
            if (cur == src_head) {
                break;
            }
        }
    }

    // 0x67b68eb..0x67b6b9f
    sub_67b7810(s + 0x480, o + 0x480);
    sub_67b7810(s + 0x4C0, o + 0x4C0);
    sub_67b7810(s + 0x500, o + 0x500);
    sub_67b7c10(s + 0x540, o + 0x540);
    sub_67b7c10(s + 0x580, o + 0x580);
    sub_67b7c10(s + 0x5C0, o + 0x5C0);
    sub_67b7c10(s + 0x600, o + 0x600);
    sub_67b7c10(s + 0x640, o + 0x640);
    sub_67b7c10(s + 0x680, o + 0x680);
    sub_67b7c10(s + 0x6C0, o + 0x6C0);
    sub_67b7c10(s + 0x700, o + 0x700);
    sub_67b7c10(s + 0x740, o + 0x740);
    sub_67b7c10(s + 0x780, o + 0x780);
    sub_67b7c10(s + 0x7C0, o + 0x7C0);
    sub_67b7c10(s + 0x800, o + 0x800);
    sub_67b7c10(s + 0x840, o + 0x840);
    sub_67b7c10(s + 0x880, o + 0x880);
    sub_67b7c10(s + 0x8C0, o + 0x8C0);
    sub_67b7810(s + 0x900, o + 0x900);
    sub_67b7810(s + 0x940, o + 0x940);
    sub_67b7810(s + 0x980, o + 0x980);
    sub_67b7c10(s + 0x9C0, o + 0x9C0);
    sub_67b7810(s + 0xA00, o + 0xA00);
    sub_67b7810(s + 0xA40, o + 0xA40);
    sub_67b7810(s + 0xA80, o + 0xA80);
    sub_67b7810(s + 0xAC0, o + 0xAC0);

    return self;
}

} // namespace native::helpers
