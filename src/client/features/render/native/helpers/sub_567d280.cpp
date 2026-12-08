// LIFT 0x567d280 size 0x367 1.26.62.01 sub_567d280
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567d280.h"
#include "client/features/render/native/helpers/sub_567d690.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec5850.h"
#include "client/features/render/native/helpers/sub_eec73f0.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::helpers {

static_assert(sizeof(void*) == 8, "x64 ABI");

static_assert(offsetof(sub_567d280_rcx, max_load_factor) == 0x00, "sub_567d280 rcx+0x00 field");
static_assert(offsetof(sub_567d280_rcx, end_node) == 0x08, "sub_567d280 rcx+0x08 field");
static_assert(offsetof(sub_567d280_rcx, size) == 0x10, "sub_567d280 rcx+0x10 field");
static_assert(offsetof(sub_567d280_rcx, buckets) == 0x18, "sub_567d280 rcx+0x18 field");
static_assert(offsetof(sub_567d280_rcx, bucket_mask) == 0x30, "sub_567d280 rcx+0x30 field");
static_assert(offsetof(sub_567d280_rcx, bucket_count) == 0x38, "sub_567d280 rcx+0x38 field");
static_assert(offsetof(sub_567d280_rdx, node) == 0x00, "sub_567d280 rdx+0x00 field");
static_assert(offsetof(sub_567d280_rdx, inserted) == 0x08, "sub_567d280 rdx+0x08 field");
static_assert(offsetof(sub_567d280_r8, q0) == 0x00, "sub_567d280 r8+0x00 field");
static_assert(offsetof(sub_567d280_r8, q1) == 0x08, "sub_567d280 r8+0x08 field");
static_assert(offsetof(sub_567d280_node, prev) == 0x00, "sub_567d280 node+0x00 field");
static_assert(offsetof(sub_567d280_node, next) == 0x08, "sub_567d280 node+0x08 field");
static_assert(offsetof(sub_567d280_node, key0) == 0x10, "sub_567d280 node+0x10 field");
static_assert(offsetof(sub_567d280_node, key1) == 0x18, "sub_567d280 node+0x18 field");
static_assert(offsetof(sub_567d280_node, value0) == 0x20, "sub_567d280 node+0x20 field");
static_assert(offsetof(sub_567d280_node, value1) == 0x28, "sub_567d280 node+0x28 field");
static_assert(offsetof(sub_567d280_node, tail) == 0x30, "sub_567d280 node+0x30 field");
static_assert(sizeof(sub_567d280_node) == 0x38, "sub_567d280 node sizeof");

LIFT_FN(sub_567d280, "sub_567d280", 0x567d280, sub_567d280, nullptr);

// Verbatim call instructions from the disassembly of [0x567d280, 0x567d5e7).
#if 0
0x567d3c5  call qword ptr [0xF99FFA0]
0x567d45d  call 0xEEC73F0
0x567d4b6  call 0x567D690
0x567d58a  call qword ptr [0xF99FFA0]
0x567d5a0  call qword ptr [0xF99FFA0]
0x567d5b4  call 0xE935700
0x567d5d0  call 0x9BC830
0x567d5e1  call 0xEEC5850
#endif

// Boundary allocator 0x9bc830: size in ECX, block returned in RAX.
void* sub_9bc830(std::uint32_t size);

sub_567d280_rdx* sub_567d280(void* self, sub_567d280_rdx* out, sub_567d280_r8* key) {
    using AllocFn = void* (*)(void*, std::uint64_t);
    using ReleaseFn = void (*)(void*);

    auto* map = reinterpret_cast<sub_567d280_rcx*>(self);

    // 0x567d2a4..0x567d338: FNV-1a over key bytes +8..+0xF, mixed with key word +0x0.
    std::uint64_t k0 = key->q0;
    std::uint64_t h = 0xCBF29CE484222325ULL;
    const std::uint8_t* kb = reinterpret_cast<const std::uint8_t*>(key) + 8;
    for (int k = 0; k < 8; ++k) {
        h ^= static_cast<std::uint64_t>(kb[k]);
        h *= 0x100000001B3ULL;
    }
    std::uint64_t mix = 0x9E3779B9ULL + ((k0 << 6) + (k0 >> 2)) + h;
    mix ^= k0;

    // 0x567d33b..0x567d356: bucket slot for the hash, bucket head in slot+8.
    std::uint64_t slot = (mix & map->bucket_mask) << 4;
    char* buckets = reinterpret_cast<char*>(map->buckets);
    sub_567d280_node* end_node = reinterpret_cast<sub_567d280_node*>(map->end_node);
    sub_567d280_node* anchor = end_node;
    sub_567d280_node* cur = *reinterpret_cast<sub_567d280_node**>(buckets + slot + 8);
    if (cur != end_node) {
        // 0x567d358..0x567d393: walk the bucket chain comparing both key words.
        sub_567d280_node* chain_end = *reinterpret_cast<sub_567d280_node**>(buckets + slot);
        std::uint64_t k1 = key->q1;
        for (;;) {
            // 0x567d360: cmp rax,[rcx+0x10] ; 0x567d370: cmp r8,[rcx+0x18]
            if (cur->key0 == k0 && cur->key1 == k1) {
                // 0x567d387: mov [rsi],rcx ; mov byte ptr [rsi+8],0
                out->node = cur;
                out->inserted = 0;
                return out;
            }
            // 0x567d376: cmp rcx,rdx ; 0x567d37b: mov rcx,[rcx+8]
            if (cur == chain_end) {
                anchor = cur;
                break;
            }
            cur = cur->next;
        }
    }

    // 0x567d396..0x567d3a4: element-count ceiling guard.
    if (map->size == 0x492492492492492ULL) {
        // 0x567d5da: lea rcx,[0xF5B2BCD] "unordered_map/set too long" ; 0x567d5e1 call
        ::native::sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCD));
    }
    // 0x567d3aa: lea rax,[rdi+8] ; 0x567d3ae: mov [rbp-0x18],rax (frame handle, not read)
    void* frame_handle = &map->end_node;
    (void)frame_handle;

    // 0x567d3b2..0x567d3cb: allocate a 0x38-byte node through the allocator object.
    // 0x567d3b2 mov rcx,[0x1233E1A8] ; 0x567d3b9 mov rax,[rcx] ; 0x567d3bc mov rax,[rax+8]
    void* alloc_obj = native::gameData<void*>(0x1233E1A8);
    void** alloc_table = *reinterpret_cast<void***>(alloc_obj);
    AllocFn alloc_fn = reinterpret_cast<AllocFn>(alloc_table[1]);
    // 0x567d3c0 mov edx,0x38 ; 0x567d3c5 call qword ptr [0xF99FFA0] (target in RAX)
    void* raw = alloc_fn(alloc_obj, 0x38);
    // 0x567d5cb..0x567d5d5: allocator fallback.
    if (raw == nullptr) raw = sub_9bc830(0x38);

    auto* node = reinterpret_cast<sub_567d280_node*>(raw);
    // 0x567d3d7: mov [rbp-0x10],rbx (temporary owner of the new node)
    void* owned = node;

    // 0x567d3db..0x567d3ea: copy the 16-byte key, zero the value words and the tail.
    std::memcpy(&node->key0, key, 0x10);
    node->value0 = 0;
    node->value1 = 0;
    node->tail = 0;

    // 0x567d3f2..0x567d419: float(size + 1) (unsigned-to-float expansion for the sign bit).
    float count_f;
    if (static_cast<std::int64_t>(map->size + 1) >= 0) {
        count_f = static_cast<float>(static_cast<std::int64_t>(map->size + 1));
    } else {
        std::uint64_t t = ((map->size + 1) >> 1) | ((map->size + 1) & 1);
        count_f = static_cast<float>(static_cast<std::int64_t>(t));
        count_f += count_f;
    }
    // 0x567d41d: movss xmm1,[rdi] ; 0x567d421: mov r14,[rdi+0x38]
    float load = map->max_load_factor;
    std::uint64_t bucket_count = map->bucket_count;
    float bucket_f;
    if (static_cast<std::int64_t>(bucket_count) >= 0) {
        bucket_f = static_cast<float>(static_cast<std::int64_t>(bucket_count));
    } else {
        std::uint64_t t = (bucket_count >> 1) | (bucket_count & 1);
        bucket_f = static_cast<float>(static_cast<std::int64_t>(t));
        bucket_f += bucket_f;
    }
    // 0x567d449..0x567d453: grow only when (size+1)/bucket_count > max_load_factor.
    if (count_f / bucket_f > load) {
        // 0x567d459..0x567d488: ceil((size+1)/load) with the sign/round adjustment.
        float scaled = ::native::sub_eec73f0(count_f / load);
        std::int64_t i0 = static_cast<std::int64_t>(scaled);
        float below = scaled - *reinterpret_cast<const float*>(
            reinterpret_cast<const void*>(native::imageBase() + 0xEEE6700));
        std::int64_t i1 = static_cast<std::int64_t>(below);
        std::uint64_t need = (static_cast<std::uint64_t>(i1) & static_cast<std::uint64_t>(i0 >> 63))
                             | static_cast<std::uint64_t>(i0);
        // 0x567d481: cmp rdx,9 ; 0x567d485/0x567d48a: mov eax,8 ; cmovae rax,rdx
        if (need < 9) need = 8;
        // 0x567d48e..0x567d4ad: growth policy max(bucket_count*8, need), capped at need
        // once bucket_count >= 0x200.
        if (bucket_count < need) {
            std::uint64_t grown = bucket_count * 8;
            if (grown <= need) grown = need;
            if (bucket_count >= 0x200) grown = need;
            bucket_count = grown;
        }
        // 0x567d4b0..0x567d4b6: rehash to the new bucket count.
        sub_567d690(self, bucket_count);

        // 0x567d4bc..0x567d50c: locate the insertion anchor in the rebuilt bucket.
        std::uint64_t slot2 = (mix & map->bucket_mask) << 4;
        char* buckets2 = reinterpret_cast<char*>(map->buckets);
        sub_567d280_node* end2 = reinterpret_cast<sub_567d280_node*>(map->end_node);
        anchor = end2;
        sub_567d280_node* head2 = *reinterpret_cast<sub_567d280_node**>(buckets2 + slot2 + 8);
        if (head2 != end2) {
            sub_567d280_node* chain_end2 = *reinterpret_cast<sub_567d280_node**>(buckets2 + slot2);
            sub_567d280_node* c2 = head2;
            for (;;) {
                // 0x567d4dd/0x567d4e1: compare the new node's two key words.
                if (c2->key0 == node->key0 && c2->key1 == node->key1) {
                    // 0x567d507: mov r12,[rax] (anchor = matching->prev)
                    anchor = c2->prev;
                    break;
                }
                // 0x567d4f6: cmp rax,rcx ; 0x567d4fb: mov rax,[rax+8]
                if (c2 == chain_end2) {
                    // 0x567d50c: mov r12,rax
                    anchor = c2;
                    break;
                }
                c2 = c2->next;
            }
        }
    }

    // 0x567d50f..0x567d52a: link the node after the anchor.
    // 0x567d50f: mov qword ptr [rbp-0x10],0 (the list now owns the node)
    owned = nullptr;
    // 0x567d517: mov rcx,[r12+8] ; 0x567d51c: inc qword ptr [rdi+0x10]
    sub_567d280_node* successor = anchor->next;
    ++map->size;
    // 0x567d520: mov [rbx],r12 ; 0x567d523: mov [rbx+8],rcx
    node->prev = anchor;
    node->next = successor;
    // 0x567d527: mov [rcx],rbx ; 0x567d52a: mov [r12+8],rbx
    successor->prev = node;
    anchor->next = node;

    // 0x567d52f..0x567d562: repair the bucket slot head/tail pointers.
    // 0x567d52f: mov rax,[rdi+0x18] ; 0x567d533: and r15,[rdi+0x30] ; 0x567d537: shl r15,4
    char* buckets3 = reinterpret_cast<char*>(map->buckets);
    std::uint64_t slot3 = (mix & map->bucket_mask) << 4;
    sub_567d280_node* bucket_head = *reinterpret_cast<sub_567d280_node**>(buckets3 + slot3);
    if (bucket_head == reinterpret_cast<sub_567d280_node*>(map->end_node)) {
        // 0x567d553: mov [rax+r15],rbx ; 0x567d557: mov [rax+r15+8],rbx
        *reinterpret_cast<sub_567d280_node**>(buckets3 + slot3) = node;
        *reinterpret_cast<sub_567d280_node**>(buckets3 + slot3 + 8) = node;
    } else if (bucket_head == anchor) {
        // 0x567d55e: mov [rax+r15],rbx
        *reinterpret_cast<sub_567d280_node**>(buckets3 + slot3) = node;
    } else if (*reinterpret_cast<sub_567d280_node**>(buckets3 + slot3 + 8) == node->next) {
        // 0x567d54a: cmp [rax+r15+8],rcx ; 0x567d51: mov [rax+r15+8],rbx
        *reinterpret_cast<sub_567d280_node**>(buckets3 + slot3 + 8) = node;
    }

    // 0x567d562: mov [rsi],rbx ; 0x567d565: mov byte ptr [rsi+8],1
    out->node = node;
    out->inserted = 1;

    // 0x567d569..0x567d5b4: release the temporary owner (null after linking) and free it.
    if (owned != nullptr) {
        // 0x567d572: mov rdi,[rax+0x28]
        void* holder = *reinterpret_cast<void**>(reinterpret_cast<char*>(owned) + 0x28);
        if (holder != nullptr) {
            // 0x567d57b: lock dec dword ptr [rdi+8]
            if (--*reinterpret_cast<long*>(reinterpret_cast<char*>(holder) + 8) == 0) {
                // 0x567d581: mov rax,[rdi] ; mov rax,[rax] ; call qword ptr [0xF99FFA0]
                void** holder_table = *reinterpret_cast<void***>(holder);
                ReleaseFn release0 = reinterpret_cast<ReleaseFn>(holder_table[0]);
                release0(holder);
                // 0x567d590: lock dec dword ptr [rdi+0xC]
                if (--*reinterpret_cast<long*>(reinterpret_cast<char*>(holder) + 0xC) == 0) {
                    // 0x567d596: mov rax,[rdi] ; mov rax,[rax+8] ; call qword ptr [0xF99FFA0]
                    ReleaseFn release1 = reinterpret_cast<ReleaseFn>(holder_table[1]);
                    release1(holder);
                }
            }
        }
        // 0x567d5a6..0x567d5b4: mov edx,0x38 ; call 0xE935700
        ::native::sub_e935700(reinterpret_cast<std::uint64_t>(owned), 0x38ULL);
    }

    // 0x567d5b9: mov rax,rsi ; add rsp,0x40 ; pop rbx/rsi/rdi/r12/r14/r15/rbp ; ret
    return out;
}

} // namespace native::helpers
