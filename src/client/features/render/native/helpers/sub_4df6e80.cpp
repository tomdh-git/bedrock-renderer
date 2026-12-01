// LIFT 0x4df6e80 size 0x641 1.26.62.01 sub_4df6e80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4df6e80.h"


namespace native::helpers {

LIFT_FN(sub_4df6e80, "sub_4df6e80", 0x4df6e80, sub_4df6e80, nullptr);

// Verbatim call instructions from the disassembly of [0x4df6e80, 0x4df74c1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// CFG guard slots [0xF99FFA0] -> std::malloc, [0xF9A8C78] -> std::abort are replaced per spec §5.
// Direct callees remain as extern "C" sub_<rva> declarations.
#if 0
0x4df6f7a  call qword ptr [0xF99FFA0]   -> std::malloc
0x4df6fa2  call qword ptr [0xF99FFA0]   -> std::malloc
0x4df6fc9  call 0xEEC6EC0               -> sub_eec6ec0 (memcpy)
0x4df6ff8  call 0xE93B790               -> sub_e93b790 (memchr '/')
0x4df703b  call 0xE93B370               -> sub_e93b370 (memchr '.')
0x4df70dc  call qword ptr [0xF99FFA0]   -> std::malloc
0x4df7148  call 0xE935700               -> sub_e935700 (free)
0x4df7169  call qword ptr [0xF99FFA0]   -> std::malloc
0x4df719f  call 0xEEC6EC0               -> sub_eec6ec0 (memcpy)
0x4df72dd  call 0xEEC6EB0               -> sub_eec6eb0 (memcmp)
0x4df736e  call 0xE935700               -> sub_e935700 (free)
0x4df737e  call 0x9BC830                -> sub_9bc830 (free)
0x4df7390  call 0x9BC830                -> sub_9bc830 (free)
0x4df73a0  call 0x9BC830                -> sub_9bc830 (free)
0x4df73b5  call 0xE938CB0               -> sub_e938cb0 (os boundary)
0x4df73e2  call 0x1682F30               -> sub_1682f30
0x4df7435  call 0x1682F30               -> sub_1682f30
0x4df744f  call 0x4DF75E0               -> sub_4df75e0
0x4df7459  call 0x73150                 -> sub_73150 (stl boundary)
0x4df7462  call 0x73150                 -> sub_73150 (stl boundary)
0x4df746b  call 0x73150                 -> sub_73150 (stl boundary)
0x4df7477  call 0xE935740               -> sub_e935740 (os boundary)
0x4df7483  call 0xE938D70               -> sub_e938d70 (os boundary)
0x4df748d  call 0x75720                 -> sub_75720 (stl boundary, noreturn)
0x4df74a5  call qword ptr [0xF9A8C78]   -> std::abort
0x4df74ac  call 0xA9820                 -> sub_a9820
0x4df74b2  call 0x75720                 -> sub_75720 (stl boundary, noreturn)
0x4df74bb  call 0x9BC830                -> sub_9bc830 (free)
#endif

// Global data addresses (accessed via RIP-relative), resolved from image base
static std::uint32_t* g_hash_table_counter = nullptr;
static std::uint32_t* g_thread_id_ptr = nullptr;
static void** g_allocator_vtable = nullptr;
static std::uint64_t* g_hash_mask = nullptr;
static void** g_hash_table = nullptr;
static HashNode* g_sentinel = nullptr;
static const char* g_entity_str = nullptr;
static const char* g_pattern_str = nullptr;
static const char* g_tern_str = nullptr;
static const char* g_banner_str = nullptr;
static void* g_func_4df82f0 = nullptr;

// Initialize globals on first call
static void init_globals() {
    if (g_hash_table_counter) return;
    std::uintptr_t base = native::imageBase();
    g_hash_table_counter = reinterpret_cast<std::uint32_t*>(base + 0x129C11E8);
    g_thread_id_ptr = reinterpret_cast<std::uint32_t*>(base + 0x128767C8);
    g_allocator_vtable = reinterpret_cast<void**>(base + 0x1233E1A8);
    g_hash_mask = reinterpret_cast<std::uint64_t*>(base + 0x129C11D8);
    g_hash_table = reinterpret_cast<void**>(base + 0x129C11C0);
    g_sentinel = reinterpret_cast<HashNode*>(base + 0x129C11B0);
    g_entity_str = reinterpret_cast<const char*>(base + 0xF515B95);
    g_pattern_str = reinterpret_cast<const char*>(base + 0xF581792);
    g_tern_str = reinterpret_cast<const char*>(base + 0xF581795);
    g_banner_str = reinterpret_cast<const char*>(base + 0xF569B4C);
    g_func_4df82f0 = reinterpret_cast<void*>(base + 0x4DF82F0);
}

// FNV-1a 64-bit hash
static std::uint64_t fnv1a64(const void* data, std::size_t len) {
    const std::uint8_t* bytes = static_cast<const std::uint8_t*>(data);
    std::uint64_t hash = 0xCBF29CE484222325ULL;
    const std::uint64_t prime = 0x100000001B3ULL;
    std::size_t i = 0;
    for (; i + 3 < len; i += 4) {
        std::uint64_t b0 = *(bytes + i);
        hash ^= b0;
        hash *= prime;
        std::uint64_t b1 = *(bytes + i + 1);
        hash ^= b1;
        hash *= prime;
        std::uint64_t b2 = *(bytes + i + 2);
        hash ^= b2;
        hash *= prime;
        std::uint64_t b3 = *(bytes + i + 3);
        hash ^= b3;
        hash *= prime;
    }
    for (; i < len; ++i) {
        hash ^= *(bytes + i);
        hash *= prime;
    }
    return hash;
}

OutputLength* sub_4df6e80(StringObject* self, OutputLength* out) {
    init_globals();

    // Declare all variables at function scope to avoid goto initialization issues
    std::uint64_t var_10 = 0;
    std::uint64_t var_20 = 0;
    std::uint64_t var_8 = 0xF;
    std::uint64_t str_len = 0;
    char* src_buf = nullptr;
    std::uint64_t alloc_size = 0;
    std::uint64_t r12 = 0;
    void* heap_ptr = nullptr;
    char* buf_ptr = nullptr;
    char* search_start = nullptr;
    char* last_slash = nullptr;

    std::uint64_t slash_len = 0;
    std::uint64_t r13 = 0;
    char* buf_ptr2 = nullptr;
    char* search_start2 = nullptr;
    char* dot_pos = nullptr;
    std::uint64_t r14 = 0;
    std::uint64_t remaining_len = 0;
    std::uint64_t key_len = 0;
    void* key_ptr = nullptr;
    std::uint64_t hash = 0;
    std::uint64_t bucket_idx = 0;
    HashNode* bucket = nullptr;
    HashNode* sentinel = g_sentinel;
    std::uint16_t result_flags = 0x103;
    void* saved_70 = nullptr;
    void* saved_68 = nullptr;
    std::uint64_t saved_60 = 0;
    std::uint8_t var_40 = 0;
    std::uint8_t var_7F = 0;
    void* var_58 = nullptr;
    void* var_30 = nullptr;
    std::uint8_t var_7E = 0;
    void* var_50 = nullptr;
    void* var_48 = nullptr;

    // 0x4df6e80..0x4df6eb5: basic block 0 - prologue and early exit check
    // if (self->is_long == 1) { out->length = self->length_and_flags; return out; }
    if (get_is_long(self) == 1) {
        out->length = get_length_raw(self);
        return out;
    }

    // 0x4df6ec4..0x4df6ee9: basic block 2 - thread check
    // Check if current thread matches expected thread
    std::uint32_t counter = *g_hash_table_counter;
    std::uint32_t expected_tid = *g_thread_id_ptr;
    void* teb = reinterpret_cast<void*>(__readgsqword(0x58));
    void* tls_array = *reinterpret_cast<void**>(reinterpret_cast<char*>(teb) + expected_tid * 8);
    std::uint32_t actual_tid = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tls_array) + 4);

    if (counter > actual_tid) {
        // 0x4df73ae..0x4df748d: basic blocks 72-73 - slow path: initialize hash table
        goto L_0x4df73ae;
    }

L_0x4df6ee9:
    // 0x4df6ee9..0x4df6f15: basic blocks 3-5 - setup
    // Zero stack frame locals
    var_10 = 0;  // rbp-0x10
    var_20 = 0;  // rbp-0x20
    var_8 = 0xF; // rbp-0x8 (capacity for SSO)

    // Get string data pointer (rbx = self->length at +0x100, since is_long != 1 here)
    str_len = self->length;
    if (get_is_long(self)) {
        src_buf = *reinterpret_cast<char**>(&self->sso_buffer);  // r14 = heap pointer at +0xF0 (overlaps SSO buffer)
    } else {
        src_buf = self->sso_buffer;  // r14 = SSO buffer at +0xF0
    }

    // 0x4df6f15..0x4df6f24: basic blocks 6-7 - check length
    if (static_cast<std::int64_t>(str_len) < 0) {
        // 0x4df748d: call sub_75720 (noreturn)
        sub_75720();
        __assume(0);
    }

    if (str_len > 0xF) {
        // 0x4df6f46..0x4df6fb4: basic blocks 10-14 - long string path (allocate heap)
        alloc_size = str_len | 0xF;
        r12 = 0x16;
        if (alloc_size >= 0x17) r12 = alloc_size;

        void* allocator = *g_allocator_vtable;
        void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(allocator) + 8);

        if (alloc_size >= 0xFFF) {
            // Large allocation path
            std::uint64_t large_size = r12 + 0x28;
            heap_ptr = std::malloc(large_size);
            if (!heap_ptr) {
                // 0x4df7378..0x4df6f89: basic block 69 - allocation failure handling
                void* rcx = heap_ptr;
                sub_9bc830(rcx);
                heap_ptr = rcx;
                goto L_0x4df6fb4_after_alloc;
            }
            // Store original pointer before alignment
            std::uintptr_t aligned = (reinterpret_cast<std::uintptr_t>(heap_ptr) + 0x27) & ~0x1F;
            *reinterpret_cast<void**>(aligned - 8) = heap_ptr;
        } else {
            // Small allocation path
            std::uint64_t small_size = r12 + 1;
            heap_ptr = std::malloc(small_size);
            if (!heap_ptr) {
                // 0x4df74b8: call sub_9bc830 then int3
                sub_9bc830(heap_ptr);
                std::abort();
            }
        }
    L_0x4df6fb4_after_alloc:
        var_20 = reinterpret_cast<std::uint64_t>(heap_ptr);
        var_10 = str_len;
        var_8 = r12;
        str_len++;

        // memcpy(dest, src, len)
        sub_eec6ec0(heap_ptr, src_buf, str_len);

        if (str_len == 0) {
            goto L_0x4df7100;
        }
    } else {
        // 0x4df6f24..0x4df6f41: basic blocks 8-9 - short string (SSO)
        var_10 = str_len;
        var_8 = 0xF;
        // Copy 16 bytes from SSO buffer
        *reinterpret_cast<std::uint64_t*>(&var_20) = *reinterpret_cast<std::uint64_t*>(src_buf);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&var_20) + 8) = *reinterpret_cast<std::uint64_t*>(src_buf + 8);
        if (str_len == 0) {
            goto L_0x4df7100;
        }
    }

    // 0x4df6fdb..0x4df701d: basic blocks 15-19 - find last '/' or '\'
    if (var_8 >= 0x10) {
        buf_ptr = reinterpret_cast<char*>(var_20);
    } else {
        buf_ptr = reinterpret_cast<char*>(&var_20);
    }

    search_start = buf_ptr + str_len;
    last_slash = static_cast<char*>(sub_e93b790(buf_ptr, search_start, '/'));
    slash_len = last_slash - buf_ptr + 1;
    r13 = 0;
    if (last_slash != search_start) r13 = slash_len;

    if (r13 >= str_len) {
        goto L_0x4df7100;
    }

    // 0x4df701d..0x4df702e: basic blocks 19-21 - setup for '.' search
    if (var_8 >= 0x10) {
        buf_ptr2 = reinterpret_cast<char*>(var_20);
    } else {
        buf_ptr2 = reinterpret_cast<char*>(&var_20);
    }

    search_start2 = buf_ptr2 + str_len;
    dot_pos = static_cast<char*>(sub_e93b370(buf_ptr2 + r13, search_start2, '.'));

    if (dot_pos == search_start2) {
        goto L_0x4df7100;
    }

    r14 = dot_pos - buf_ptr2;
    if (r14 == static_cast<std::uint64_t>(-1)) {
        goto L_0x4df7100;
    }

    // 0x4df7059..0x4df7080: basic blocks 24-26 - prepare for hash table lookup
    remaining_len = var_10 - r13;
    if (remaining_len > r14 - r13) {
        remaining_len = r14 - r13;
    }
    if (static_cast<std::int64_t>(remaining_len) < 0) {
        // 0x4df74b2: call sub_75720
        sub_75720();
        __assume(0);
    }

    // 0x4df7080..0x4df70d7: basic blocks 26-27 - compute hash if needed
    key_len = r14;
    if (key_len >= 0x10) {
        alloc_size = key_len | 0xF;
        r12 = 0x16;
        if (alloc_size >= 0x17) r12 = alloc_size;

        void* allocator = *g_allocator_vtable;
        void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(allocator) + 8);

        if (alloc_size >= 0xFFF) {
            std::uint64_t large_size = r12 + 0x28;
            heap_ptr = std::malloc(large_size);
            if (!heap_ptr) {
                // 0x4df738b..0x4df70ef: basic block 70
                void* rcx = reinterpret_cast<void*>(r12 + 0x28);
                sub_9bc830(rcx);
                heap_ptr = rcx;
                goto L_0x4df717c_after_alloc;
            }
            std::uintptr_t aligned = (reinterpret_cast<std::uintptr_t>(heap_ptr) + 0x27) & ~0x1F;
            *reinterpret_cast<void**>(aligned - 8) = heap_ptr;
        } else {
            std::uint64_t small_size = r12 + 1;
            heap_ptr = std::malloc(small_size);
            if (!heap_ptr) {
                // 0x4df739b..0x4df717c: basic block 71
                void* rcx = reinterpret_cast<void*>(r12 + 1);
                sub_9bc830(rcx);
                heap_ptr = nullptr;
                goto L_0x4df717c_after_alloc;
            }
        }
    L_0x4df717c_after_alloc:
        key_ptr = heap_ptr;
    } else {
        key_ptr = reinterpret_cast<char*>(&var_40);  // rbp-0x40 (on stack)
    }

    // 0x4df7180..0x4df71c2: basic block 39 - copy key and compute hash
    char* key_dest;
    if (var_8 >= 0x10) {
        key_dest = reinterpret_cast<char*>(var_20) + r13;
    } else {
        key_dest = reinterpret_cast<char*>(&var_20) + r13;
    }

    sub_eec6ec0(key_ptr, key_dest, key_len);
    static_cast<char*>(key_ptr)[key_len] = '\0';

    // FNV-1a hash of the key
    hash = fnv1a64(key_ptr, key_len);

    // 0x4df7277..0x4df732b: basic blocks 48-64 - hash table lookup
    bucket_idx = (hash & *g_hash_mask) << 4;
    bucket = *reinterpret_cast<HashNode**>(reinterpret_cast<char*>(g_hash_table) + bucket_idx + 8);
    sentinel = g_sentinel;
    result_flags = 0x103;

    if (bucket != sentinel) {
        // Save registers
        saved_68 = bucket;  // rbp+0x68
        saved_70 = key_ptr; // rbp+0x70
        saved_60 = reinterpret_cast<std::uint64_t>(sentinel); // rbp+0x60

        HashNode* node = bucket;
        if (key_len != 0) {
            do {
                if (key_len == node->str_length) {
                    char* node_data;
                    if (node->flags & 0x10) {  // check capacity at node+0x28
                        node_data = *reinterpret_cast<char**>(reinterpret_cast<char*>(node) + 0x10);  // node+0x10
                    } else {
                        node_data = reinterpret_cast<char*>(node) + 0x10;  // node+0x10 (SSO)
                    }

                    int cmp_result = sub_eec6eb0(key_ptr, node_data, key_len);
                    if (cmp_result == 0) {
                        // Found match
                        result_flags = 0x103;
                        goto L_0x4df732b;
                    }
                }
                node = node->next;
            } while (node != sentinel && node->str_length == key_len);
        } else {
            while (node->str_length != 0) {
                if (node == sentinel) break;
                node = node->next;
            }
        }

        if (node == sentinel) {
            // Not found - check if we need to create new entry
            result_flags = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(node) + 0x30) | 0x100;
        }
        key_ptr = saved_70;
        r12 = reinterpret_cast<std::uint64_t>(saved_68);
    } else {
        key_ptr = saved_70;
    }

L_0x4df732b:
    // 0x4df732b..0x4df7373: basic blocks 64-68 - store result
    set_length_and_flags(self, result_flags);
    out->length = result_flags;

    if (r12 >= 0x10) {
        // Free allocated key buffer
        void* to_free = saved_70;
        std::uint64_t cap = r12;
        std::uint64_t new_cap = cap + 1;
        if (new_cap >= 0x1000) {
            void* orig = *reinterpret_cast<void**>(reinterpret_cast<char*>(to_free) - 8);
            to_free = reinterpret_cast<void*>(reinterpret_cast<char*>(orig) - 8);
            std::uint64_t diff = reinterpret_cast<char*>(to_free) - reinterpret_cast<char*>(orig);
            if (diff >= 0x20) {
                std::abort();
            }
            cap += 0x28;
            new_cap = cap;
            to_free = orig;
        }
        sub_e935700(to_free, reinterpret_cast<void*>(new_cap));
    }
    return out;

L_0x4df7100:
    // 0x4df7100..0x4df714d: basic blocks 30-36 - early exit with 0x103
    set_length_and_flags(self, 0x103);
    out->length = 0x103;

    if (var_8 >= 0x10) {
        // Free heap buffer
        void* to_free = reinterpret_cast<void*>(var_20);
        std::uint64_t cap = var_8;
        std::uint64_t new_cap = cap + 1;
        if (new_cap >= 0x1000) {
            void* orig = *reinterpret_cast<void**>(reinterpret_cast<char*>(to_free) - 8);
            to_free = reinterpret_cast<void*>(reinterpret_cast<char*>(orig) - 8);
            std::uint64_t diff = reinterpret_cast<char*>(to_free) - reinterpret_cast<char*>(orig);
            if (diff >= 0x20) {
                std::abort();
            }
            cap += 0x28;
            new_cap = cap;
            to_free = orig;
        }
        sub_e935700(to_free, reinterpret_cast<void*>(new_cap));
    }
    return out;

L_0x4df73ae:
    // 0x4df73ae..0x4df748d: basic blocks 72-73 - initialize hash table / slow path
    // Call sub_e938cb0(&g_hash_table_counter)
    sub_e938cb0(g_hash_table_counter);

    if (*g_hash_table_counter != 0xFFFFFFFF) {
        goto L_0x4df6ee9;  // Retry
    }

    // Initialize new hash table
    var_40 = 0;  // rbp-0x40
    var_7F = 0;  // rbp+0x7F
    var_58 = reinterpret_cast<void*>(&var_20);   // rbp+0x58 = &rbp-0x20

    // Call sub_1682f30(&var_20, "entity", &var_40)
    sub_1682f30(reinterpret_cast<void*>(&var_20), const_cast<char*>(g_entity_str), reinterpret_cast<void*>(&var_40));

    // Build pattern string at rbp+8..rbp+F
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(&var_10)) = *reinterpret_cast<const std::uint32_t*>(g_pattern_str);  // rbp+8
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(&var_10) + 4) = *reinterpret_cast<const std::uint32_t*>(g_tern_str);   // rbp+0xB
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(&var_10) + 8) = 0;  // rbp+0xF

    // var_28 at rbp+0x28
    std::uint8_t local_var_28 = 2;

    var_30 = reinterpret_cast<void*>(&var_10);  // rbp+0x30
    var_7E = 1;
    var_7F = 0;
    var_58 = var_30;

    // Call sub_1682f30(&var_30, "banner", &var_7E)
    sub_1682f30(var_30, const_cast<char*>(g_banner_str), reinterpret_cast<void*>(&var_7E));

    var_50 = reinterpret_cast<void*>(&var_20);  // rbp-0x50
    var_48 = reinterpret_cast<void*>(&var_7E);  // rbp-0x48

    // Call sub_4df75e0(&var_50)
    sub_4df75e0(var_50);

    // Call sub_73150 three times
    sub_73150(var_30);
    sub_73150(reinterpret_cast<void*>(&var_10));
    sub_73150(reinterpret_cast<void*>(&var_20));

    // Call sub_e935740(&sub_4df82f0)
    sub_e935740(g_func_4df82f0);

    // Call sub_e938d70(&g_hash_table_counter)
    sub_e938d70(g_hash_table_counter);

    goto L_0x4df6ee9;  // Retry main logic
}

} // namespace native::helpers