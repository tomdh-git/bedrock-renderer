// LIFT 0xe8ffc10 size 0x689 1.26.62.01 sub_e8ffc10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8ffc10.h"


namespace native {
    float sub_eec73f0(float value);
    void sub_eec5850(const char* message);
    void* sub_e935700(void* base);
}

namespace native::helpers {

LIFT_FN(sub_e8ffc10, "sub_e8ffc10", 0xe8ffc10, sub_e8ffc10, nullptr);

// Layout assertions (mirror sub_e8ffc10.h; liftcheck requires them in the .cpp too).
static_assert(offsetof(sub_e8ffc10_rcx, vfptr) == 0x0, "sub_0xe8ffc10 rcx+0x0 field");
static_assert(offsetof(sub_e8ffc10_rcx, sentinel) == 0x8, "sub_0xe8ffc10 rcx+0x8 field");
static_assert(offsetof(sub_e8ffc10_rcx, size) == 0x10, "sub_0xe8ffc10 rcx+0x10 field");
static_assert(offsetof(sub_e8ffc10_rcx, bucket_table) == 0x18, "sub_0xe8ffc10 rcx+0x18 field");
static_assert(offsetof(sub_e8ffc10_rcx, table_end) == 0x20, "sub_0xe8ffc10 rcx+0x20 field");
static_assert(offsetof(sub_e8ffc10_rcx, count28) == 0x28, "sub_0xe8ffc10 rcx+0x28 field");
static_assert(offsetof(sub_e8ffc10_rcx, bucket_count) == 0x30, "sub_0xe8ffc10 rcx+0x30 field");
static_assert(offsetof(sub_e8ffc10_rcx, f38) == 0x38, "sub_0xe8ffc10 rcx+0x38 field");
static_assert(sizeof(sub_e8ffc10_rcx) >= 0x40, "sub_0xe8ffc10 rcx sizeof lower bound");

static_assert(offsetof(sub_e8ffc10_rdx, entry_ptr) == 0x0, "sub_0xe8ffc10 rdx+0x0 field");
static_assert(offsetof(sub_e8ffc10_rdx, flag) == 0x8, "sub_0xe8ffc10 rdx+0x8 field");
static_assert(sizeof(sub_e8ffc10_rdx) >= 0x9, "sub_0xe8ffc10 rdx sizeof lower bound");

static_assert(offsetof(sub_e8ffc10_r8, key_ptr) == 0x0, "sub_0xe8ffc10 r8+0x0 field");
static_assert(offsetof(sub_e8ffc10_r8, key_next) == 0x8, "sub_0xe8ffc10 r8+0x8 field");
static_assert(offsetof(sub_e8ffc10_r8, key_hash) == 0x10, "sub_0xe8ffc10 r8+0x10 field");
static_assert(sizeof(sub_e8ffc10_r8) >= 0x18, "sub_0xe8ffc10 r8 sizeof lower bound");

static_assert(offsetof(sub_e8ffc10_r11, byte_flag) == 0x0, "sub_0xe8ffc10 r11+0x0 field");
static_assert(sizeof(sub_e8ffc10_r11) >= 0x1, "sub_0xe8ffc10 r11 sizeof lower bound");

static_assert(offsetof(sub_e8ffc10_rax, byte_flag) == 0x0, "sub_0xe8ffc10 rax+0x0 field");
static_assert(offsetof(sub_e8ffc10_rax, next) == 0x8, "sub_0xe8ffc10 rax+0x8 field");
static_assert(offsetof(sub_e8ffc10_rax, prev_key) == 0x10, "sub_0xe8ffc10 rax+0x10 field");
static_assert(offsetof(sub_e8ffc10_rax, pair) == 0x18, "sub_0xe8ffc10 rax+0x18 field");
static_assert(offsetof(sub_e8ffc10_rax, count28) == 0x28, "sub_0xe8ffc10 rax+0x28 field");
static_assert(sizeof(sub_e8ffc10_rax) >= 0x30, "sub_0xe8ffc10 rax sizeof lower bound");

static_assert(offsetof(sub_e8ffc10_rbp, cookie) == 0x0, "sub_0xe8ffc10 rbp+0x0 field");
static_assert(sizeof(sub_e8ffc10_rbp) >= 0x8, "sub_0xe8ffc10 rbp sizeof lower bound");

static_assert(offsetof(sub_e8ffc10_rsp, saved_value) == 0x20, "sub_0xe8ffc10 rsp+0x20 field");
static_assert(offsetof(sub_e8ffc10_rsp, hash_byte) == 0x60, "sub_0xe8ffc10 rsp+0x60 field");
static_assert(sizeof(sub_e8ffc10_rsp) >= 0x61, "sub_0xe8ffc10 rsp sizeof lower bound");

// Verbatim call instructions from the disassembly of [0xe8ffc10, 0xe900299)
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe8ffd30  call qword ptr [0xF99FFA0]
0xe8ffdc7  call 0xEEC73F0
0xe8ffe9f  call qword ptr [0xF99FFA0]
0xe8ffefa  call qword ptr [0xF99FFA0]
0xe8fff46  call 0xE935700
0xe90023b  call 0x9BC830
0xe900249  call 0x9BC830
0xe900257  call 0x9BC830
0xe90026c  call 0xEEC5850
0xe900279  call 0xEEC5850
0xe900292  call qword ptr [0xF9A8C78]
#endif

// Forward declarations for callees in namespace native (defined in other lift headers).
using ::native::sub_eec73f0;
using ::native::sub_eec5850;
using ::native::sub_e935700;

// sub_eea6040: vendor/allocator boundary through the allocator interface's vfptr[1].
// The exe reads the global allocator interface at [0x1233E1A8], loads vfptr (slot 0),
// then calls vfptr[1] (the `jmp rax` thunk's target) as __fastcall(allocator_iface, size).
static inline void* eea6040_alloc(std::uint64_t size) {
    using AllocFn = void* (__fastcall*)(void*, std::uint64_t);
    void* allocator_iface = *reinterpret_cast<void** volatile*>(imageBase() + kRvaData1233E1A8);
    void* alloc_vtable = *reinterpret_cast<void** volatile*>(allocator_iface);
    void* alloc_target = *reinterpret_cast<void** volatile*>(reinterpret_cast<std::uint8_t*>(alloc_vtable) + 8);
    return reinterpret_cast<AllocFn>(alloc_target)(allocator_iface, size);
}

// sub_9bc830: alloc boundary (0x9BC830).
static inline void sub_9bc830(std::uint64_t size) {
    using AllocFn = void (__fastcall*)(std::uint64_t);
    void* addr = reinterpret_cast<void*>(imageBase() + 0x9BC830);
    reinterpret_cast<AllocFn>(addr)(size);
}

// Fail handler via data slot 0xF9A8C78: noreturn.
[[noreturn]] static inline void fail_handler() {
    using FailHandlerFn = void (__cdecl*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    FailHandlerFn fn = reinterpret_cast<FailHandlerFn>(
        *reinterpret_cast<void** volatile*>(imageBase() + kRvaSlotF9A8C78));
    fn(0, 0, 0, 0);
    __assume(false);
}

uintptr_t sub_e8ffc10(void* self, void* out, const std::uint64_t* key) {
    sub_e8ffc10_rcx* a0 = reinterpret_cast<sub_e8ffc10_rcx*>(self);
    sub_e8ffc10_rdx* a1 = reinterpret_cast<sub_e8ffc10_rdx*>(out);
    const sub_e8ffc10_r8* a2 = reinterpret_cast<const sub_e8ffc10_r8*>(key);

    // === All state variables declared upfront ===
    const uint8_t* key_bytes = reinterpret_cast<const uint8_t*>(a2->key_ptr);
    std::uint64_t hash = kFnvOffsetBasis;
    for (int idx = 0; idx < 8; ++idx) {
        hash ^= key_bytes[idx];
        hash *= kFnvPrime;
    }
    std::uint64_t r13 = hash;
    std::uint64_t bucket_count = a0->bucket_count;
    std::uint64_t index = r13 & bucket_count;
    void** bucket_table = reinterpret_cast<void**>(a0->bucket_table);
    void* sentinel = reinterpret_cast<void*>(a0->sentinel);
    void* rax = bucket_table[index * 2 + 1];
    void* key_ptr = a2->key_ptr;
    void* slot0 = bucket_table[index * 2];
    void* entry = rax;
    void* rdx = nullptr;
    void* rbx = nullptr;
    void* r15_new = nullptr;
    std::int64_t r14 = 0;
    std::uint64_t rdx_alloc = 0;
    void* saved_out = nullptr;
    std::uint8_t* new_table_end = nullptr;
    float xmm0 = 0.0f, xmm1 = 0.0f, xmm2 = 0.0f, xmm3 = 0.0f;
    std::uint64_t rax_new_count = 0;
    std::uint64_t saved_r11 = 0;
    std::uint64_t rbx_size = 0;
    void* alloc_result = nullptr;
    void* rcx_old = nullptr;
    std::uint64_t rdx_old = 0;
    void* rdx_table_saved = nullptr;
    std::uint64_t r8_delta = 0;
    std::uint64_t rax_pow = 0;
    std::uint64_t rcx_bsr = 0;
    std::uint64_t r11 = 0;
    std::uint64_t r9 = 0;
    void* rdx_table = nullptr;
    std::uint8_t* table_end_ptr = nullptr;
    void* saved_rbx = nullptr;
    void* r15 = sentinel;
    void* rcx_chain = nullptr;
    std::uint64_t r13_idx = 0;
    void* rehash_rax = nullptr;

    // === Block 0: FNV hash + bucket lookup (already computed above) ===
    // 0xe8ffc10..0xe8ffcc6 - prologue, hash, bucket lookup

    // === Blocks 1-6: Chain walk ===
    if (rax != sentinel) {
        while (true) {
            // block 1: compare entry->f10 with key_ptr
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + 0x10) == key_ptr) {
                // block 5: match found
                a1->entry_ptr = entry;
                a1->flag = 0;
                return reinterpret_cast<uintptr_t>(a1);
            }
            // block 3: compare entry with slot0
            if (entry == slot0) {
                // block 6: r15 = entry, fall to block 7
                r15 = entry;
                break;
            }
            // block 4: follow next pointer
            entry = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + 8);
            // loop back to block 1
        }
    } else {
        // block 0 took the je to block 7 directly
        r15 = rax; // entry == sentinel, rax = sentinel
    }

    // === Block 7: Sentinel count check ===
    {
        const std::uint64_t kSentinel = 0x555555555555555ULL;
        if (a0->size == kSentinel) {
            // block 81: throw fail msg 1
            sub_eec5850(reinterpret_cast<const char*>(imageBase() + kRvaFailMsg1));
            __assume(false);
        }
    }

    // === Block 8: Allocate node ===
    rbx = eea6040_alloc(0x30);
    if (rbx == nullptr) {
        // block 78: OOM alloc 0x30
        sub_9bc830(0x30);
    }

    // === Block 9: Init node, inc count ===
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x10) = key_ptr;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x28) = 0;
    a0->size += 1;

    // === Blocks 10-11: Compute xmm0 ===
    if ((std::int64_t)a0->size < 0) {
        std::uint64_t rcx = a0->size >> 1;
        std::uint64_t eax = a0->size & 1;
        std::uint64_t rax2 = rcx | eax;
        xmm0 = static_cast<float>(rax2) * 2.0f;
    } else {
        xmm0 = static_cast<float>(a0->size);
    }

    // === Block 12-14: Load threshold, r14, compute xmm2 ===
    xmm1 = *reinterpret_cast<float*>(&a0->vfptr);
    r14 = a0->f38;
    if (r14 < 0) {
        std::uint64_t rax2 = (std::uint64_t)r14 >> 1;
        std::uint32_t ecx = (std::uint32_t)r14 & 1;
        std::uint64_t rcx2 = rax2 | ecx;
        xmm2 = static_cast<float>(rcx2) * 2.0f;
    } else {
        xmm2 = static_cast<float>(r14);
    }

    // === Block 15: Load factor compare ===
    xmm3 = xmm0 / xmm2;
    bool need_grow = (xmm3 > xmm1);

    // === Block 16-17: Compute new bucket count if growing ===
    if (need_grow) {
        xmm0 = xmm0 / xmm1;
        xmm0 = sub_eec73f0(xmm0);
        std::int64_t rax_ceil = static_cast<std::int64_t>(xmm0);
        float xmm0_sub = xmm0 - *reinterpret_cast<float*>(imageBase() + kRvaFloatConst);
        std::int64_t rdx_cvt = static_cast<std::int64_t>(xmm0_sub);
        std::int64_t rcx_sar = rax_ceil >> 63;
        rdx_cvt &= rcx_sar;
        rdx_cvt |= rax_ceil;
        if (rdx_cvt >= 9) {
            rax_new_count = (std::uint64_t)rdx_cvt;
        } else {
            rax_new_count = 8;
        }
        if (r14 < (std::int64_t)rax_new_count) {
            std::uint64_t rcx2 = (std::uint64_t)r14 * 8;
            std::uint64_t rax_tmp = rax_new_count;
            if (rcx2 <= rax_tmp) rax_tmp = rcx2;
            if ((std::uint64_t)r14 >= 0x200) rax_tmp = rax_new_count;
            r14 = (std::int64_t)rax_tmp;
        }
    }

    // === Block 18: Max count check ===
    saved_out = reinterpret_cast<void*>(a1);
    if ((std::uint64_t)r14 >= kMaxBucketCount) {
        // block 82: throw fail msg 2
        sub_eec5850(reinterpret_cast<const char*>(imageBase() + kRvaFailMsg2));
        __assume(false);
    }

    // === Blocks 19-46: Grow table if needed ===
    if (need_grow) {
        rax_pow = (std::uint64_t)r14 - 1;
        rax_pow |= 1;
        rcx_bsr = 0;
        {
            std::uint64_t v = rax_pow;
            while (v > 1) { v >>= 1; rcx_bsr++; }
        }
        rcx_bsr += 1;
        r11 = 1ULL << rcx_bsr;
        r9 = 2ULL << rcx_bsr;

        rdx_table = reinterpret_cast<void*>(a0->bucket_table);
        table_end_ptr = reinterpret_cast<std::uint8_t*>(a0->table_end);
        r8_delta = table_end_ptr - reinterpret_cast<std::uint8_t*>(rdx_table);
        std::uint64_t r10 = r8_delta >> 3;

        if (r10 >= r9) {
            goto skip_alloc_setup;
        }

        // Block 20: Alloc setup
        saved_rbx = rbx;
        saved_r11 = r11;
        rbx_size = 0x10ULL << rcx_bsr;

        if ((std::uint64_t)r14 >= 0x81ULL) {
            // Block 21: Large allocation
            rdx_alloc = rbx_size + 0x27;
            void* allocator_iface = *reinterpret_cast<void** volatile*>(imageBase() + kRvaData1233E1A8);
            void* alloc_vtable = *reinterpret_cast<void** volatile*>(allocator_iface);
            void* alloc_target = *reinterpret_cast<void** volatile*>(reinterpret_cast<std::uint8_t*>(alloc_vtable) + 8);
            using AllocFn2 = void* (__fastcall*)(void*, std::uint64_t);
            alloc_result = reinterpret_cast<AllocFn2>(alloc_target)(allocator_iface, rdx_alloc);
            r15_new = alloc_result;
            r14 = (std::int64_t)rbx_size;
            if (r15_new == nullptr) {
                // block 79: OOM alloc large
                sub_9bc830(rdx_alloc);
            }
        } else {
            // Block 27: Large alloc direct (r14 < 0x81)
            rdx_alloc = rbx_size + 0x27;
            void* allocator_iface2 = *reinterpret_cast<void** volatile*>(imageBase() + kRvaData1233E1A8);
            void* alloc_vtable2 = *reinterpret_cast<void** volatile*>(allocator_iface2);
            void* alloc_target2 = *reinterpret_cast<void** volatile*>(reinterpret_cast<std::uint8_t*>(alloc_vtable2) + 8);
            using AllocFn3 = void* (__fastcall*)(void*, std::uint64_t);
            alloc_result = reinterpret_cast<AllocFn3>(alloc_target2)(allocator_iface2, rdx_alloc);
            r15_new = alloc_result;
            r14 = (std::int64_t)rbx_size;
            if (r15_new == nullptr) {
                // block 80: OOM alloc r14
                sub_9bc830((std::uint64_t)r14);
                r15_new = nullptr;
            }
        }

        // Block 22/23: Align and restore
        if (r15_new != nullptr) {
            void* r15_orig = r15_new;
            std::uint8_t* r15_ptr = reinterpret_cast<std::uint8_t*>(r15_new);
            r15_ptr += 0x27;
            r15_ptr = reinterpret_cast<std::uint8_t*>(
                reinterpret_cast<std::uintptr_t>(r15_ptr) & kAlignmentMask);
            *reinterpret_cast<void**>(r15_ptr - 8) = r15_orig;
            r15_new = r15_ptr;
        }
        rbx = saved_rbx;

skip_alloc_setup:
        // Block 24: Check old table size
        rcx_old = reinterpret_cast<void*>(a0->bucket_table);
        rdx_old = a0->count28;
        rdx_old -= reinterpret_cast<std::uint64_t>(rcx_old);

        if (rdx_table != reinterpret_cast<void*>(table_end_ptr)) {
            // Block 25-45: Free old table, zero fill, etc.
            r8_delta -= 8;
            if (r8_delta >= 0x18) {
                // Block 41-44: Zero fill setup 2
                std::uint64_t r8_val = r8_delta;
                r8_val = (r8_val >> 3) + 1;
                std::uint64_t r9_val = r8_val & kAlignmentMask4;
                std::uint8_t* rcx_val = reinterpret_cast<std::uint8_t*>(rdx_table) + r9_val * 8;
                std::uint64_t r10_fill = 0;
                while (r10_fill != r9_val) {
                    std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(rcx_val + r10_fill * 8);
                    dst[0] = reinterpret_cast<std::uint64_t>(saved_out);
                    dst[1] = reinterpret_cast<std::uint64_t>(saved_out);
                    dst[2] = reinterpret_cast<std::uint64_t>(saved_out);
                    dst[3] = reinterpret_cast<std::uint64_t>(saved_out);
                    r10_fill += 4;
                }
                std::uint64_t r8_val2 = (r8_delta >> 3) + 1;
                std::uint64_t r9_val2 = r8_val2 & kAlignmentMask4;
                if (r8_val2 != r9_val2) {
                    // Block 45: Zero fill tail 2
                    std::uint64_t rcx_tail = rcx_bsr;
                    while (rcx_tail != reinterpret_cast<std::uint64_t>(table_end_ptr)) {
                        *reinterpret_cast<void**>(rcx_tail) = saved_out;
                        rcx_tail += 8;
                    }
                }
            } else {
                // Block 26: Small old table
                rcx_bsr = reinterpret_cast<std::uint64_t>(rdx_table);
                // Block 45: Zero fill tail 2
                std::uint64_t rcx_tail = rcx_bsr;
                while (rcx_tail != reinterpret_cast<std::uint64_t>(table_end_ptr)) {
                    *reinterpret_cast<void**>(rcx_tail) = saved_out;
                    rcx_tail += 8;
                }
            }
        }

        // Block 33: Install new table
        if (r15_new != nullptr) {
            a0->bucket_table = r15_new;
            new_table_end = reinterpret_cast<std::uint8_t*>(r15_new) + (std::uint64_t)r14;
            a0->table_end = new_table_end;
            a0->count28 = reinterpret_cast<std::uint64_t>(new_table_end);
        }
    }

    // === Block 46: Update bucket count, rehash setup ===
    {
        std::uint64_t rcx_rehash = saved_r11 - 1;
        a0->bucket_count = rcx_rehash;
        a0->f38 = saved_r11;
        void* r15_sentinel = reinterpret_cast<void*>(a0->sentinel);
        void* sentinel_deref = *reinterpret_cast<void**>(r15_sentinel);
        if (sentinel_deref != saved_out) {
            // Rehash loop (blocks 47-61)
            rehash_rax = sentinel_deref;
            while (rehash_rax != saved_out) {
                std::uint64_t rcx_bsr_rehash = reinterpret_cast<std::uint64_t>(rehash_rax);
                void* next_rax = *reinterpret_cast<void**>(rehash_rax);

                // FNV-1a hash of entry->f10
                const uint8_t* entry_key_bytes = reinterpret_cast<const uint8_t*>(
                    reinterpret_cast<std::uint8_t*>(rcx_bsr_rehash) + 0x10);
                std::uint64_t hash2 = kFnvOffsetBasis;
                for (int idx = 0; idx < 8; ++idx) {
                    hash2 ^= entry_key_bytes[idx];
                    hash2 *= kFnvPrime;
                }
                std::uint64_t rdx_hash = hash2 & a0->bucket_count;
                void* r8_bucket = reinterpret_cast<void*>(a0->bucket_table);
                void* r10_entry = *reinterpret_cast<void**>(
                    reinterpret_cast<std::uint8_t*>(r8_bucket) + rdx_hash * 0x10);

                if (r10_entry == saved_out) {
                    // Empty bucket slot
                    *reinterpret_cast<void**>(rcx_bsr_rehash + rdx_old) = rehash_rax;
                    *reinterpret_cast<void**>(rcx_bsr_rehash + rdx_old + 8) = rehash_rax;
                    break;
                }

                // Walk rehash chain
                void* r9_next = *reinterpret_cast<void**>(
                    reinterpret_cast<std::uint8_t*>(r8_bucket) + rdx_hash * 0x10 + 8);
                std::uint64_t r11_key = *reinterpret_cast<std::uint64_t*>(
                    reinterpret_cast<std::uint8_t*>(rcx_bsr_rehash) + 0x10);

                if (r11_key == *reinterpret_cast<std::uint64_t*>(
                        reinterpret_cast<std::uint8_t*>(r9_next) + 0x10)) {
                    // Match found in chain - splice
                    r9_next = *reinterpret_cast<void**>(r9_next);
                    if (r9_next == reinterpret_cast<void*>(rcx_bsr_rehash)) {
                        *reinterpret_cast<void**>(rcx_bsr_rehash + rdx_old) = rehash_rax;
                        *reinterpret_cast<void**>(rcx_bsr_rehash + rdx_old + 8) = rehash_rax;
                        break;
                    }
                    // Splice entry (block 55)
                    void* r10_prev = *reinterpret_cast<void**>(
                        reinterpret_cast<std::uint8_t*>(rcx_bsr_rehash) + 8);
                    *reinterpret_cast<void**>(r10_prev) = rehash_rax;
                    void* r11_next = *reinterpret_cast<void**>(
                        reinterpret_cast<std::uint8_t*>(rehash_rax) + 8);
                    *reinterpret_cast<void**>(r11_next) = r9_next;
                    void* r14_next2 = *reinterpret_cast<void**>(
                        reinterpret_cast<std::uint8_t*>(r9_next) + 8);
                    *reinterpret_cast<void**>(r14_next2) = reinterpret_cast<void*>(rcx_bsr_rehash);
                    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r9_next) + 8) = r11_next;
                    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rehash_rax) + 8) = r10_prev;
                    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx_bsr_rehash) + 8) = r14_next2;
                } else {
                    // Walk chain
                    while (r11_key != *reinterpret_cast<std::uint64_t*>(
                            reinterpret_cast<std::uint8_t*>(r9_next) + 0x10)) {
                        r9_next = *reinterpret_cast<void**>(
                            reinterpret_cast<std::uint8_t*>(r9_next) + 8);
                        r11_key = *reinterpret_cast<std::uint64_t*>(
                            reinterpret_cast<std::uint8_t*>(r9_next) + 0x10);
                    }
                    // Splice rehash entry (block 59)
                    void* rdx_save = *reinterpret_cast<void**>(r9_next);
                    void* r8_prev = *reinterpret_cast<void**>(
                        reinterpret_cast<std::uint8_t*>(rcx_bsr_rehash) + 8);
                    *reinterpret_cast<void**>(r8_prev) = rehash_rax;
                    void* r9_next2 = *reinterpret_cast<void**>(
                        reinterpret_cast<std::uint8_t*>(rehash_rax) + 8);
                    *reinterpret_cast<void**>(r9_next2) = rdx_save;
                    void* r10_next3 = *reinterpret_cast<void**>(
                        reinterpret_cast<std::uint8_t*>(rdx_save) + 8);
                    *reinterpret_cast<void**>(r10_next3) = reinterpret_cast<void*>(rcx_bsr_rehash);
                    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdx_save) + 8) = r9_next2;
                    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rehash_rax) + 8) = r8_prev;
                    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx_bsr_rehash) + 8) = r10_next3;
                }
                rehash_rax = next_rax;
            }
        }
    }

    // === Blocks 62-68: Bucket lookup in new table for insert ===
    {
        std::uint64_t rcx_count = r13 & a0->bucket_count;
        void* r8_bucket2 = reinterpret_cast<void*>(a0->bucket_table);
        rcx_count <<= 4;
        rax = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(r8_bucket2) + rcx_count + 8);
        void* r15_sentinel2 = reinterpret_cast<void*>(a0->sentinel);
        if (rax == r15_sentinel2) {
            // Empty bucket - r15 = sentinel
            r15 = r15_sentinel2;
        } else {
            // Walk new bucket chain looking for match with rbx->f10
            rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x10);
            void* new_chain_entry = rax;
            bool found = false;
            while (!found) {
                if (rdx == *reinterpret_cast<void**>(
                        reinterpret_cast<std::uint8_t*>(new_chain_entry) + 0x10)) {
                    r15 = *reinterpret_cast<void**>(new_chain_entry); // block 67: prev entry
                    found = true;
                } else {
                    new_chain_entry = *reinterpret_cast<void**>(
                        reinterpret_cast<std::uint8_t*>(new_chain_entry) + 8);
                }
            }
        }
    }

    // === Block 69: Insert node into chain ===
    {
        rcx_chain = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r15) + 8);
        a0->size += 1;
        *reinterpret_cast<void**>(rbx) = r15;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8) = rcx_chain;
        *reinterpret_cast<void**>(rcx_chain) = rbx;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r15) + 8) = rbx;
    }

    // === Blocks 70-75: Bucket slot fixup ===
    {
        rax = reinterpret_cast<void*>(a0->bucket_table);
        std::uint64_t r13_idx_local = r13 & a0->bucket_count;
        r13_idx_local <<= 4;
        void* bucket_slot_head = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(rax) + r13_idx_local);
        if (bucket_slot_head == r15) {
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + r13_idx_local) = rbx;
        } else if (*reinterpret_cast<void**>(
                reinterpret_cast<std::uint8_t*>(rax) + r13_idx_local + 8) == rcx_chain) {
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + r13_idx_local + 8) = rbx;
        } else {
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + r13_idx_local) = rbx;
        }
    }

    // === Block 76-77: Set out, return ===
    a1->entry_ptr = rbx;
    a1->flag = 1;
    return reinterpret_cast<uintptr_t>(a1);
}

} // namespace native::helpers