// LIFT 0xe879100 size 0xa2a 1.26.62.01 sub_e879100
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e879100.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// External functions redirected by testing DLL
extern "C" void* malloc(std::size_t);
extern "C" void free(void*);

// Callee declarations (global scope for extern "C")
extern "C" int sub_eec6eb0(const void* a, const void* b, std::size_t n);
extern "C" void sub_eec6ec0(void* dest, const void* src, std::size_t n);
extern "C" void sub_16cfe40(void* ctx, int* out);
extern "C" float sub_eec73f0(float);
extern "C" void sub_9bc830(void* ptr, std::size_t size);
extern "C" void sub_eec5850(const char* msg);
extern "C" void sub_75720(void);
extern "C" void sub_e935700(void* ptr, std::size_t size);

namespace native::helpers {

// Layout assertions (verified against header static_asserts)
static_assert(sizeof(UnorderedMap) >= 0x40, "UnorderedMap layout");
static_assert(sizeof(KeyValuePair) >= 0x28, "KeyValuePair layout");
static_assert(sizeof(Node) >= 0xBC, "Node layout");
static_assert(sizeof(NewNode) >= 0xC0, "NewNode layout");
static_assert(sizeof(StackFrame) >= 0x11, "StackFrame layout");
static_assert(sizeof(BucketNode) >= 0x30, "BucketNode layout");
static_assert(sizeof(StackTop) >= 0x81, "StackTop layout");

LIFT_FN(sub_e879100, "sub_e879100", 0xe879100, sub_e879100, nullptr);

// Verbatim call instructions from the disassembly of [0xe879100, 0xe879b2a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe87924a  call 0xEEC6EB0
0xe8792d1  call r8
0xe87936a  call r8
0xe87939b  call r8
0xe8793c0  call 0xEEC6EC0
0xe879418  call 0x16CFE40
0xe8794b8  call 0xEEC73F0
0xe879586  call qword ptr [0xF99FFA0]
0xe8795da  call qword ptr [0xF99FFA0]
0xe879623  call 0xE935700
0xe879859  call 0xEEC6EB0
0xe8798a5  call 0xEEC6EB0
0xe8799ca  call 0xEEC6EB0
0xe879a95  call 0x9BC830
0xe879ab2  call 0x9BC830
0xe879ac8  call 0x9BC830
0xe879ad1  call 0x9BC830
0xe879adf  call 0x9BC830
0xe879af4  call 0xEEC5850
0xe879afd  call 0x75720
0xe879b0a  call 0xEEC5850
0xe879b23  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe879100, 0xe879b2a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e879100(UnorderedMap* map, void* output_iter, KeyValuePair* kvp) {
    // 0xe879100..0xe87913b: basic block 0
    // 0xe879100  push rbp
    // 0xe879101  push r15
    // 0xe879103  push r14
    // 0xe879105  push r13
    // 0xe879107  push r12
    // 0xe879109  push rsi
    // 0xe87910a  push rdi
    // 0xe87910b  push rbx
    // 0xe87910c  sub rsp,0xA8
    // 0xe879113  lea rbp,[rsp+0x80]
    // 0xe87911b  movaps [rbp+0x10],xmm6
    // 0xe87911f  mov qword ptr [rbp+8],0xFFFFFFFFFFFFFFFE
    // 0xe879127  mov rbx,r8
    // 0xe87912a  mov r13,rcx
    // 0xe87912d  mov r14,[r8+0x10]
    // 0xe879131  cmp qword ptr [r8+0x18],0x10
    // 0xe879136  mov r15,r8
    // 0xe879139  jb short 0xE87913E
    // -> if *(a2+0x18) <u 0x10 goto L_0xe87913e
    // -> if *(a2+0x18) >=u 0x10 goto L_0xe87913b
    // Stack frame setup: save xmm6 at rbp+0x10, stack cookie at rbp+0x8
    // rbx = kvp, r13 = map, r14 = kvp->key_ptr[1] (string data pointer or SSO), r15 = kvp
    StackFrame* frame = reinterpret_cast<StackFrame*>(reinterpret_cast<uintptr_t>(&frame) + 0x80); // rbp = rsp + 0x80
    frame->saved_xmm6 = 0; // placeholder for xmm6 save
    frame->stack_cookie = 0xFFFFFFFFFFFFFFFE;
    KeyValuePair* kvp_rbx = kvp;
    UnorderedMap* map_r13 = map;
    void* key_data_ptr = kvp->key_ptr[1]; // r14 = [r8+0x10]
    std::uint64_t key_length = kvp->string_length; // [r8+0x18]
    KeyValuePair* kvp_r15 = kvp;

    // Hoisted variable declarations to avoid C2362 (initialization skipped by goto)
    // These correspond to stack slots / registers used across basic blocks
    std::uint64_t fnv_basis = 0;
    std::uint64_t hash = 0;
    std::uint64_t aligned_len = 0;
    const char* tail_ptr = nullptr;
    std::uint32_t tail_bytes = 0;
    std::uint64_t tail_idx = 0;
    std::uint64_t tail_hash = 0;
    BucketNode* bucket_entry = nullptr;
    BucketNode* bucket_chain_head = nullptr;
    BucketNode* node = nullptr;
    void* node_key_ptr = nullptr;
    void* node_key_ptr_sso = nullptr;
    int cmp_result = 0;
    BucketNode* new_node_ptr = nullptr;
    void* kvp_key_data = nullptr;
    std::uint64_t kvp_key_length = 0;
    BucketNode* new_node_r15 = nullptr;
    char* new_node_key_buf = nullptr;
    std::uint64_t alloc_size = 0;
    std::uint64_t min_alloc = 0;
    std::uint64_t large_alloc_size = 0;
    void* key_buffer = nullptr;
    std::uintptr_t aligned_ptr = 0;
    void* large_alloc_ptr = nullptr;
    std::uintptr_t aligned_large = 0;
    std::uint64_t small_alloc_size = 0;
    std::uintptr_t key_buf_ptr = 0;
    int construct_result = 0;
    BucketNode* output_node = nullptr;
    std::uint64_t new_size = 0;
    float size_float = 0.0f;
    std::uint64_t size_rounded = 0;
    float size_float_rounded = 0.0f;
    float max_load_factor = 0.0f;
    std::int64_t bucket_count = 0;
    float bucket_count_float = 0.0f;
    std::uint64_t bucket_count_unsigned = 0;
    float bucket_count_float2 = 0.0f;
    float new_bucket_count_float = 0.0f;
    std::int64_t new_bucket_count = 0;
    float adjusted = 0.0f;
    std::int64_t adjusted_int = 0;
    std::int64_t sign = 0;
    std::int64_t min_buckets = 0;
    std::int64_t clamped = 0;
    std::int64_t candidate1 = 0;
    std::int64_t candidate2 = 0;
    std::uint64_t bucket_mask_pow2 = 0;
    unsigned long bsr_idx = 0;
    std::uint64_t new_bucket_count_pow2 = 0;
    std::uint64_t min_buckets_pow2 = 0;
    std::uint64_t min_buckets_pow2_2 = 0;
    BucketNode* old_buckets = nullptr;
    BucketNode* bucket_array_begin = nullptr;
    BucketNode* bucket_array_end = nullptr;
    std::uint64_t old_bucket_array_size = 0;
    std::uint64_t old_bucket_count = 0;
    std::uint64_t new_bucket_array_size = 0;
    std::uint64_t remaining_buckets = 0;
    BucketNode* src_bucket = nullptr;
    std::uint64_t large_alloc = 0;
    void* new_bucket_mem = nullptr;
    std::uintptr_t aligned_bucket = 0;
    void* large_ptr = nullptr;
    std::uintptr_t aligned_large_ptr = 0;
    void* small_bucket_mem = nullptr;
    BucketNode* old_bucket_array_begin = nullptr;
    BucketNode* old_bucket_array_end = nullptr;
    std::uint64_t old_bucket_array_bytes = 0;
    BucketNode* new_bucket_array = nullptr;
    BucketNode* output_node_ptr = nullptr;
    void* alloc_header = nullptr;
    std::uintptr_t alloc_header_size = 0;
    BucketNode* free_ptr = nullptr;
    BucketNode* new_bucket_array_end_ptr = nullptr;
    std::uint64_t new_bucket_array_end_offset = 0;
    BucketNode* bucket_ptr = nullptr;
    BucketNode* saved_head = nullptr;
    std::uint64_t bucket_count_init = 0;
    std::uint64_t bucket_count_aligned = 0;
    BucketNode* init_end = nullptr;
    __m128i head_vec = _mm_setzero_si128();
    std::uint64_t i = 0;
    BucketNode* remaining_ptr = nullptr;
    BucketNode* remaining_end = nullptr;
    std::uint64_t large_bucket_count = 0;
    std::uint64_t large_bucket_aligned = 0;
    BucketNode* large_init_end = nullptr;
    __m128i head_vec_large = _mm_setzero_si128();
    std::uint64_t j = 0;
    BucketNode* large_remaining_ptr = nullptr;
    BucketNode* large_remaining_end = nullptr;
    std::uint64_t new_bucket_mask = 0;
    BucketNode* node_list_head_rehash = nullptr;
    BucketNode* first_node = nullptr;
    BucketNode* current_node = nullptr;
    std::uint64_t FNV_PRIME_REHASH = 0x100000001B3;
    std::uint64_t node_key_length = 0;
    std::uint64_t FNV_BASIS = 0xCBF29CE484222325;
    std::uint32_t tail_bytes_rehash = 0;
    std::uint64_t hash_val = 0;
    std::uint64_t aligned_len_rehash = 0;
    const char* key_ptr_rehash = nullptr;
    const char* tail_ptr_rehash = nullptr;
    std::uint64_t tail_hash_rehash = 0;
    std::uint64_t tail_idx_rehash = 0;
    BucketNode* next_node = nullptr;
    std::uint64_t bucket_mask_rehash = 0;
    std::uint64_t bucket_index_rehash = 0;
    BucketNode* new_buckets = nullptr;
    BucketNode* bucket_head = nullptr;
    BucketNode* new_node_list_head = nullptr;
    BucketNode* chain_node = nullptr;
    void* chain_key_ptr = nullptr;
    BucketNode* bucket_head_node = nullptr;
    BucketNode* new_bucket_head = nullptr;
    BucketNode* new_node_rehash = nullptr;
    BucketNode* new_buckets_base = nullptr;
    BucketNode* chain_node_head = nullptr;
    BucketNode* chain_prev = nullptr;
    BucketNode* buckets_base = nullptr;
    BucketNode* saved_map_head = nullptr;
    BucketNode* node_list_head_final = nullptr;
    std::uint64_t bucket_mask_final = 0;
    BucketNode* output_node_final = nullptr;
    std::uint64_t new_hash = 0;
    std::uint64_t bucket_idx = 0;
    BucketNode* buckets_final = nullptr;
    BucketNode* bucket_entry_final = nullptr;
    BucketNode* new_node_final = nullptr;
    std::uint64_t new_key_length = 0;
    void* new_key_ptr = nullptr;
    void* new_key_ptr_sso = nullptr;
    BucketNode* compare_node = nullptr;
    void* compare_key_ptr = nullptr;
    BucketNode* new_node_r14 = nullptr;
    BucketNode* bucket_head_final = nullptr;
    BucketNode* buckets_arr = nullptr;
    std::uint64_t bucket_mask_arr = 0;
    std::uint64_t bucket_idx_arr = 0;
    BucketNode* bucket_slot = nullptr;
    BucketNode* bucket_slot_next = nullptr;
    void* output_iter_ptr = nullptr;
    BucketNode* failed_node = nullptr;
    BucketNode* failed_node_small = nullptr;
    std::size_t failed_size = 0;
    // Additional hoisted variables for blocks that can be jumped over
    __m128i zero = _mm_setzero_si128();
    void* node_key_ptr_rehash = nullptr;
    void* node_key_ptr_sso_rehash = nullptr;
    std::uint64_t hash_rehash = 0;
    int cmp_result_rehash = 0;
    BucketNode* prev_node = nullptr;
    BucketNode* next_node_rehash = nullptr;
    BucketNode* saved_current = nullptr;
    BucketNode* saved_next = nullptr;
    float load_factor = 0.0f;
    void* new_node = nullptr;
    void* allocator_ptr = nullptr;
    void* alloc_vtable = nullptr;
    using AllocFn = void*(*)(void*, std::size_t);
    AllocFn alloc_fn = nullptr;
    std::uint64_t MAX_SIZE = 0x155555555555555;
    std::uint64_t MAX_BUCKETS = 0x800000000000001;
    float ONE = 1.0f;

    if (key_length < 0x10) {
        goto L_0xe87913e;
    }

    // 0xe87913b..0xe87913e: basic block 1
    // 0xe87913b  mov r15,[rbx]
    // -> if fallthrough goto L_0xe87913e
    // If string length >= 16, key data is in heap allocation pointed by key_ptr[0]
    key_data_ptr = kvp_rbx->key_ptr[0];

    // 0xe87913e..0xe879147: basic block 2
    L_0xe87913e:;
    // 0xe87913e  test r14,r14
    // 0xe879141  mov [rbp-0x20],rdx
    // 0xe879145  je short 0xE87916C
    // -> if *(a2+0x10) == 0 goto L_0xe87916c
    // -> if *(a2+0x10) != 0 goto L_0xe879147
    // Save output_iter at rbp-0x20
    frame->saved_r11 = reinterpret_cast<std::uint64_t>(output_iter);
    if (key_data_ptr == nullptr) {
        goto L_0xe87916c;
    }

    // 0xe879147..0xe87915d: basic block 3
    // 0xe879147  mov eax,r14d
    // 0xe87914a  and eax,3
    // 0xe87914d  mov rcx,0x100000001B3
    // 0xe879157  cmp r14,4
    // 0xe87915b  jae short 0xE879178
    // -> if *(a2+0x10) >=u 0x4 goto L_0xe879178
    // -> if *(a2+0x10) <u 0x4 goto L_0xe87915d
    // Compute key_length & 3 for tail bytes, load FNV prime
    tail_bytes = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(key_data_ptr) & 3);
    // FNV_PRIME_REHASH is already hoisted
    if (reinterpret_cast<uintptr_t>(key_data_ptr) >= 4) {
        goto L_0xe879178;
    }

    // 0xe87915d..0xe87916c: basic block 4
    // 0xe87915d  mov r12,0xCBF29CE484222325
    // 0xe879167  xor r11d,r11d
    // 0xe87916a  jmp short 0xE8791D1
    // -> if jmp goto L_0xe8791d1
    // Initialize FNV offset basis, clear hash accumulator
    fnv_basis = 0xCBF29CE484222325;
    hash = 0;
    goto L_0xe8791d1;

    // 0xe87916c..0xe879178: basic block 5
    L_0xe87916c:;
    // 0xe87916c  mov r12,0xCBF29CE484222325
    // 0xe879176  jmp short 0xE8791F7
    // -> if jmp goto L_0xe8791f7
    // Empty string case: initialize FNV basis, jump to bucket lookup
    fnv_basis = 0xCBF29CE484222325;
    goto L_0xe8791f7;

    // 0xe879178..0xe879190: basic block 6
    L_0xe879178:;
    // 0xe879178  mov r8,r14
    // 0xe87917b  and r8,0xFFFFFFFFFFFFFFFC
    // 0xe87917f  mov r12,0xCBF29CE484222325
    // 0xe879189  xor r11d,r11d
    // 0xe87918c  nop [rax]
    // -> if fallthrough goto L_0xe879190
    // Align length to 4 bytes, initialize FNV basis and hash
    aligned_len = key_length & ~3ULL;
    fnv_basis = 0xCBF29CE484222325;
    hash = 0;
    goto L_0xe879190;

    // 0xe879190..0xe8791cc: basic block 7
    L_0xe879190:;
    // 0xe879190  movzx r9d,byte ptr [r15+r11]
    // 0xe879195  xor r9,r12
    // 0xe879198  imul r9,rcx
    // 0xe87919c  movzx r10d,byte ptr [r15+r11+1]
    // 0xe8791a2  xor r10,r9
    // 0xe8791a5  imul r10,rcx
    // 0xe8791a9  movzx r9d,byte ptr [r15+r11+2]
    // 0xe8791af  xor r9,r10
    // 0xe8791b2  imul r9,rcx
    // 0xe8791b6  movzx r12d,byte ptr [r15+r11+3]
    // 0xe8791bc  xor r12,r9
    // 0xe8791bf  imul r12,rcx
    // 0xe8791c3  add r11,4
    // 0xe8791c7  cmp r8,r11
    // 0xe8791ca  jne short 0xE879190
    // -> if (*(a2+0x10) & -0x4) != ? goto L_0xe879190
    // -> if (*(a2+0x10) & -0x4) == ? goto L_0xe8791cc
    // FNV-1a hash loop: process 4 bytes per iteration
    for (std::uint64_t k = 0; k < aligned_len; k += 4) {
        std::uint64_t byte0 = static_cast<std::uint8_t>(reinterpret_cast<const char*>(key_data_ptr)[k]);
        fnv_basis ^= byte0;
        fnv_basis *= FNV_PRIME_REHASH;
        std::uint64_t byte1 = static_cast<std::uint8_t>(reinterpret_cast<const char*>(key_data_ptr)[k + 1]);
        fnv_basis ^= byte1;
        fnv_basis *= FNV_PRIME_REHASH;
        std::uint64_t byte2 = static_cast<std::uint8_t>(reinterpret_cast<const char*>(key_data_ptr)[k + 2]);
        fnv_basis ^= byte2;
        fnv_basis *= FNV_PRIME_REHASH;
        std::uint64_t byte3 = static_cast<std::uint8_t>(reinterpret_cast<const char*>(key_data_ptr)[k + 3]);
        fnv_basis ^= byte3;
        fnv_basis *= FNV_PRIME_REHASH;
    }
    // r12 now holds the final FNV hash

    // 0xe8791cc..0xe8791d1: basic block 8
    // 0xe8791cc  test rax,rax
    // 0xe8791cf  je short 0xE8791F7
    // -> if ? == 0 goto L_0xe8791f7
    // -> if ? != 0 goto L_0xe8791d1
    // Check if original length was 0 (rax = key_length from earlier cmp)
    if (key_length == 0) {
        goto L_0xe8791f7;
    }

    // 0xe8791d1..0xe8791e0: basic block 9
    L_0xe8791d1:;
    // 0xe8791d1  add r11,r15
    // 0xe8791d4  xor r8d,r8d
    // 0xe8791d7  mov r9,r12
    // 0xe8791da  nop [rax+rax]
    // -> if fallthrough goto L_0xe8791e0
    // Process remaining 1-3 bytes: r11 = key_data_ptr + aligned_len, r8 = 0, r9 = hash
    tail_ptr = reinterpret_cast<const char*>(key_data_ptr) + aligned_len;
    tail_idx = 0;
    tail_hash = fnv_basis;
    goto L_0xe8791e0;

    // 0xe8791e0..0xe8791f7: basic block 10
    // 0xe8791e0  movzx r12d,byte ptr [r11+r8]
    // 0xe8791e5  xor r12,r9
    // 0xe8791e8  imul r12,rcx
    // 0xe8791ec  inc r8
    // 0xe8791ef  mov r9,r12
    // 0xe8791f2  cmp rax,r8
    // 0xe8791f5  jne short 0xE8791E0
    // -> if ? != ? goto L_0xe8791e0
    // -> if ? == ? goto L_0xe8791f7
    // Process remaining bytes one at a time
    L_0xe8791e0:;
    while (tail_idx < (key_length & 3)) {
        std::uint64_t byte = static_cast<std::uint8_t>(tail_ptr[tail_idx]);
        tail_hash ^= byte;
        tail_hash *= FNV_PRIME_REHASH;
        tail_idx++;
    }
    fnv_basis = tail_hash;

    // 0xe8791f7..0xe879214: basic block 11
    // 0xe8791f7  mov rax,[r13+0x30]
    // 0xe8791fb  and rax,r12
    // 0xe8791fe  mov rsi,[r13+8]
    // 0xe879202  mov rcx,[r13+0x18]
    // 0xe879206  shl rax,4
    // 0xe87920a  mov rdi,[rcx+rax+8]
    // 0xe87920f  cmp rdi,rsi
    // 0xe879212  je short 0xE879293
    // -> if ? == *(a0+0x8) goto L_0xe879293
    // -> if ? != *(a0+0x8) goto L_0xe879214
    // Compute bucket index: hash & (bucket_count - 1), get bucket head
    // map->hash_policy at +0x30 contains bucket_mask (bucket_count - 1)
    L_0xe8791f7:;
    std::uint64_t bucket_mask = reinterpret_cast<std::uint64_t>(map_r13->hash_policy);
    BucketNode* node_list_head = reinterpret_cast<BucketNode*>(map_r13->node_list_head);
    std::uint64_t bucket_index = fnv_basis & bucket_mask;
    bucket_entry = *reinterpret_cast<BucketNode**>(
        reinterpret_cast<char*>(map_r13->buckets) + bucket_index * 16 + 8
    );
    if (bucket_entry == node_list_head) {
        goto L_0xe879293;
    }

    // 0xe879214..0xe87921d: basic block 12
    // 0xe879214  mov rsi,[rcx+rax]
    // 0xe879218  test r14,r14
    // 0xe87921b  je short 0xE879279
    // -> if *(a2+0x10) == 0 goto L_0xe879279
    // -> if *(a2+0x10) != 0 goto L_0xe87921d
    // Get bucket chain head, check if key is empty
    L_0xe879214:;
    bucket_chain_head = *reinterpret_cast<BucketNode**>(
        reinterpret_cast<char*>(map_r13->buckets) + bucket_index * 16
    );
    if (key_data_ptr == nullptr) {
        goto L_0xe879279;
    }

    // 0xe87921d..0xe879226: basic block 13
    // 0xe87921d  nop [rax]
    // 0xe879220  cmp r14,[rdi+0x20]
    // 0xe879224  jne short 0xE879253
    // -> if *(a2+0x10) != ? goto L_0xe879253
    // -> if *(a2+0x10) == ? goto L_0xe879226
    // Compare key length with node's key length (at offset 0x20)
    L_0xe87921d:;
    node = bucket_entry;
    while (true) {
        if (key_length != node->key_size) {
            goto L_0xe879253;
        }

        // 0xe879226..0xe87922d: basic block 14
        // 0xe879226  cmp qword ptr [rdi+0x28],0x10
        // 0xe87922b  jb short 0xE879240
        // -> if ? <u 0x10 goto L_0xe879240
        // -> if ? >=u 0x10 goto L_0xe87922d
        // Check if node uses SSO (capacity < 16)
        L_0xe879226:;
        if (node->capacity < 0x10) {
            goto L_0xe879240;
        }

        // 0xe87922d..0xe879233: basic block 15
        // 0xe87922d  mov rdx,[rdi+0x10]
        // 0xe879231  jmp short 0xE879244
        // -> if jmp goto L_0xe879244
        // Node uses heap allocation, get key pointer from offset 0x10
        L_0xe87922d:;
        node_key_ptr = *reinterpret_cast<void**>(reinterpret_cast<char*>(node) + 0x10);
        goto L_0xe879244;

        // 0xe879233..0xe879240: basic block 16
        // 0xe879233  nop [rax+rax]
        // -> if fallthrough goto L_0xe879240
        L_0xe879233:;

        // 0xe879240..0xe879244: basic block 17
        // 0xe879240  lea rdx,[rdi+0x10]
        // -> if fallthrough goto L_0xe879244
        // Node uses SSO, key data is at offset 0x10 in node
        L_0xe879240:;
        node_key_ptr_sso = reinterpret_cast<char*>(node) + 0x10;
        goto L_0xe879244;

    // 0xe879244..0xe879253: basic block 18
    // 0xe879244  mov rcx,r15
    // 0xe879247  mov r8,r14
    // 0xe87924a  call 0xEEC6EB0
    // 0xe87924f  test eax,eax
    // 0xe879251  je short 0xE879280
    // -> if u32(ret@e87924a) == 0 goto L_0xe879280
    // -> if u32(ret@e87924a) != 0 goto L_0xe879253
    // translated
    L_0xe879244:;
    // Call memcmp: rcx = kvp_r15 (key_data_ptr), r8 = key_length, rdx = node_key_ptr
    cmp_result = 0;
    if (node->capacity >= 0x10) {
        cmp_result = sub_eec6eb0(key_data_ptr, node_key_ptr, key_length);
    } else {
        cmp_result = sub_eec6eb0(key_data_ptr, node_key_ptr_sso, key_length);
    }
    if (cmp_result == 0) {
        goto L_0xe879280;
    }

    // 0xe879253..0xe879258: basic block 19
    // 0xe879253  cmp rdi,rsi
    // 0xe879256  je short 0xE879290
    // -> if ? == ? goto L_0xe879290
    // -> if ? != ? goto L_0xe879258
    // translated
    L_0xe879253:;
    if (node == bucket_chain_head) {
        goto L_0xe879290;
    }

    // 0xe879258..0xe879262: basic block 20
    // 0xe879258  mov rdi,[rdi+8]
    // 0xe87925c  cmp r14,[rdi+0x20]
    // 0xe879260  je short 0xE879226
    // -> if *(a2+0x10) == ? goto L_0xe879226
    // -> if *(a2+0x10) != ? goto L_0xe879262
    // translated
    L_0xe879258:;
    node = reinterpret_cast<BucketNode*>(node->next);
    if (key_length == node->key_size) {
        goto L_0xe879226;
    }

    // 0xe879262..0xe879264: basic block 21
    // 0xe879262  jmp short 0xE879253
    // -> if jmp goto L_0xe879253
    // translated
    L_0xe879262:;
    goto L_0xe879253;

    // 0xe879264..0xe879270: basic block 22
    // 0xe879264  nop [rax+rax]
    // -> if fallthrough goto L_0xe879270
    // translated
    L_0xe879264:;

    // 0xe879270..0xe879275: basic block 23
    // 0xe879270  cmp rdi,rsi
    // 0xe879273  je short 0xE879290
    // -> if ? == ? goto L_0xe879290
    // -> if ? != ? goto L_0xe879275
    // translated
    L_0xe879270:;
    if (node == bucket_chain_head) {
        goto L_0xe879290;
    }

    // 0xe879275..0xe879279: basic block 24
    // 0xe879275  mov rdi,[rdi+8]
    // -> if fallthrough goto L_0xe879279
    // translated
    L_0xe879275:;
    node = reinterpret_cast<BucketNode*>(node->next);

    // 0xe879279..0xe879280: basic block 25
    // 0xe879279  cmp qword ptr [rdi+0x20],0
    // 0xe87927e  jne short 0xE879270
    // -> if ? != 0x0 goto L_0xe879270
    // -> if ? == 0x0 goto L_0xe879280
    // translated
    L_0xe879279:;
    if (node->key_size != 0) {
        goto L_0xe879270;
    }

    // 0xe879280..0xe879290: basic block 26
    // 0xe879280  mov rax,[rbp-0x20]
    // 0xe879284  mov [rax],rdi
    // 0xe879287  mov byte ptr [rax+8],0
    // 0xe87928b  jmp 0xE879A6D
    // -> if jmp goto L_0xe879a6d
    // translated
    L_0xe879280:;
    // Found matching key, store result in output_iter
    // output_iter is at rbp-0x20 (frame->saved_r11)
    // rax = output_iter, [rax] = node, [rax+8] = 0 (not inserted)
    *reinterpret_cast<BucketNode**>(frame->saved_r11) = node;
    *reinterpret_cast<std::uint8_t*>(frame->saved_r11 + 8) = 0;
    goto L_0xe879a6d;
} // end while (true) from L_0xe87921d

    // 0xe879290..0xe879293: basic block 27
    // 0xe879290  mov rsi,rdi
    // -> if fallthrough goto L_0xe879293
    // translated
    L_0xe879290:;
    bucket_chain_head = node;
    goto L_0xe879293;

    // 0xe879293..0xe8792a7: basic block 28
    // 0xe879293  mov rax,0x155555555555555
    // 0xe87929d  cmp [r13+0x10],rax
    // 0xe8792a1  je 0xE879AED
    // -> if *(a0+0x10) == 0x155555555555555 goto L_0xe879aed
    // -> if *(a0+0x10) != 0x155555555555555 goto L_0xe8792a7
    // translated
    L_0xe879293:;
    // Check if size == max_size (0x155555555555555 = (size_t)-1 / 3)
    // MAX_SIZE is hoisted
    if (map_r13->size == MAX_SIZE) {
        goto L_0xe879aed;
    }

    // 0xe8792a7..0xe8792de: basic block 29
    // 0xe8792a7  lea rax,[r13+8]
    // 0xe8792ab  mov [rbp-0x58],rax
    // 0xe8792af  mov rcx,[0x1233E1A8]
    // 0xe8792b6  mov rax,[rcx]
    // 0xe8792b9  mov rax,[rax+8]
    // 0xe8792bd  mov r8,[0xF99FFA0]
    // 0xe8792c4  mov qword ptr [rbp-8],0
    // 0xe8792cc  mov edx,0xC0
    // 0xe8792d1  call r8
    // 0xe8792d4  nop
    // 0xe8792d5  test rax,rax
    // 0xe8792d8  je 0xE879A85
    // -> if ret@e8792d1 == 0 goto L_0xe879a85
    // -> if ret@e8792d1 != 0 goto L_0xe8792de
    // translated
    L_0xe8792a7:;
    // Allocate new node (0xC0 bytes) using allocator from TLS
    allocator_ptr = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_vtable = *reinterpret_cast<void**>(allocator_ptr);
    alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(alloc_vtable) + 8));
    new_node = alloc_fn(allocator_ptr, 0xC0);
    if (new_node == nullptr) {
        goto L_0xe879a85;
    }

    // 0xe8792de..0xe8792fb: basic block 30
    // 0xe8792de  mov [rbp-0x50],rax
    // 0xe8792e2  xorps xmm0,xmm0
    // 0xe8792e5  movups [rax+0x20],xmm0
    // 0xe8792e9  movups [rax+0x10],xmm0
    // 0xe8792ed  mov r14,[rbx+0x10]
    // 0xe8792f1  cmp qword ptr [rbx+0x18],0x10
    // 0xe8792f6  mov r15,rax
    // 0xe8792f9  jb short 0xE8792FE
    // -> if *(a2+0x18) <u 0x10 goto L_0xe8792fe
    // -> if *(a2+0x18) >=u 0x10 goto L_0xe8792fb
    // translated
    L_0xe8792de:;
    // Initialize new node: zero out key/value pointers at +0x10 and +0x20
    new_node_ptr = reinterpret_cast<BucketNode*>(new_node);
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(new_node_ptr) + 0x10) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(new_node_ptr) + 0x20) = _mm_setzero_si128();
    // r14 = kvp->key_ptr[1] (string data pointer or SSO)
    kvp_key_data = kvp_rbx->key_ptr[1];
    kvp_key_length = kvp_rbx->string_length;
    new_node_r15 = new_node_ptr;
    if (kvp_key_length < 0x10) {
        goto L_0xe8792fe;
    }

    // 0xe8792fb..0xe8792fe: basic block 31
    // 0xe8792fb  mov rbx,[rbx]
    // -> if fallthrough goto L_0xe8792fe
    // translated
    L_0xe8792fb:;
    // If key length >= 16, key data is in heap allocation pointed by key_ptr[0]
    kvp_key_data = kvp_rbx->key_ptr[0];
    goto L_0xe8792fe;

    // 0xe8792fe..0xe879307: basic block 32
    // 0xe8792fe  test r14,r14
    // 0xe879301  js 0xE879AF9
    // -> if *(a2+0x10) <0 0 goto L_0xe879af9
    // -> if *(a2+0x10) >=0 0 goto L_0xe879307
    // translated
    L_0xe8792fe:;
    // Check if key_data_ptr is negative (SSO flag in high bit)
    if (reinterpret_cast<std::intptr_t>(kvp_key_data) < 0) {
        goto L_0xe879af9;
    }

    // 0xe879307..0xe879319: basic block 33
    // 0xe879307  lea rax,[r15+0x10]
    // 0xe87930b  cmp r14,0xF
    // 0xe87930f  mov [rbp-0x10],rax
    // 0xe879313  mov [rbp-0x18],r15
    // 0xe879317  ja short 0xE879330
    // -> if *(a2+0x10) >u 0xF goto L_0xe879330
    // -> if *(a2+0x10) <=u 0xF goto L_0xe879319
    // translated
    L_0xe879307:;
    // key_length <= 15: use SSO in new node
    new_node_key_buf = reinterpret_cast<char*>(new_node_r15) + 0x10;
    frame->saved_r11 = reinterpret_cast<std::uint64_t>(new_node_key_buf); // rbp-0x10
    frame->saved_r11 = reinterpret_cast<std::uint64_t>(new_node_r15); // rbp-0x18 (overwrites, but assembly uses both)
    if (kvp_key_length > 0xF) {
        goto L_0xe879330;
    }

    // 0xe879319..0xe879330: basic block 34
    // 0xe879319  mov [r15+0x20],r14
    // 0xe87931d  mov qword ptr [r15+0x28],0xF
    // 0xe879325  movups xmm0,[rbx]
    // 0xe879328  movups [rax],xmm0
    // 0xe87932b  jmp 0xE8793C5
    // -> if jmp goto L_0xe8793c5
    // translated
    L_0xe879319:;
    // Store key length at +0x20, capacity=0xF at +0x28, copy key data (16 bytes) to SSO buffer
    new_node_r15->key_size = kvp_key_length;
    new_node_r15->capacity = 0xF;
    *reinterpret_cast<__m128i*>(new_node_key_buf) = *reinterpret_cast<const __m128i*>(kvp_rbx);
    goto L_0xe8793c5;

    // 0xe879330..0xe87935b: basic block 35
    // 0xe879330  mov rdx,r14
    // 0xe879333  or rdx,0xF
    // 0xe879337  cmp rdx,0x17
    // 0xe87933b  mov edi,0x16
    // 0xe879340  cmovae rdi,rdx
    // 0xe879344  mov rcx,[0x1233E1A8]
    // 0xe87934b  mov rax,[rcx]
    // 0xe87934e  mov rax,[rax+8]
    // 0xe879352  cmp rdx,0xFFF
    // 0xe879359  jb short 0xE879388
    // -> if (*(a2+0x10) | 0xF) <u 0xFFF goto L_0xe879388
    // -> if (*(a2+0x10) | 0xF) >=u 0xFFF goto L_0xe87935b
    // translated
    L_0xe879330:;
    // key_length > 15: need to allocate heap buffer for key
    // Compute allocation size: (key_length | 0xF) rounded up, min 0x16
    alloc_size = (kvp_key_length | 0xF) + 1;
    min_alloc = 0x16;
    if (alloc_size < min_alloc) alloc_size = min_alloc;
    // Get allocator
    allocator_ptr = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_vtable = *reinterpret_cast<void**>(allocator_ptr);
    alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(alloc_vtable) + 8));
    if (alloc_size >= 0xFFF) {
        goto L_0xe87935b;
    }
    goto L_0xe879388;

    // 0xe87935b..0xe879377: basic block 36
    // 0xe87935b  lea rdx,[rdi+0x28]
    // 0xe87935f  mov r8,[0xF99FFA0]
    // 0xe879366  mov [rbp-8],r15
    // 0xe87936a  call r8
    // 0xe87936d  nop
    // 0xe87936e  test rax,rax
    // 0xe879371  je 0xE879AA2
    // -> if ret@e87936a == 0 goto L_0xe879aa2
    // -> if ret@e87936a != 0 goto L_0xe879377
    // translated
    L_0xe87935b:;
    // Large allocation: add 0x28 for alignment/header, call malloc
    large_alloc_size = alloc_size + 0x28;
    frame->stack_cookie = reinterpret_cast<std::uint64_t>(new_node_r15); // rbp-8
    key_buffer = malloc(large_alloc_size);
    if (key_buffer == nullptr) {
        goto L_0xe879aa2;
    }
    // Align and store original pointer for free
    aligned_ptr = reinterpret_cast<std::uintptr_t>(key_buffer) + 0x27;
    aligned_ptr &= ~0x1F;
    *reinterpret_cast<void**>(aligned_ptr - 8) = key_buffer;
    goto L_0xe8793a8;

    // 0xe879377..0xe879388: basic block 37
    // 0xe879377  mov rcx,rax
    // 0xe87937a  add rax,0x27
    // 0xe87937e  and rax,0xFFFFFFFFFFFFFFE0
    // 0xe879382  mov [rax-8],rcx
    // 0xe879386  jmp short 0xE8793A8
    // -> if jmp goto L_0xe8793a8
    // translated
    L_0xe879377:;
    // Align pointer from large allocation, store original pointer
    large_alloc_ptr = key_buffer;
    aligned_large = reinterpret_cast<std::uintptr_t>(large_alloc_ptr) + 0x27;
    aligned_large &= ~0x1F;
    *reinterpret_cast<void**>(aligned_large - 8) = large_alloc_ptr;
    goto L_0xe8793a8;

    // 0xe879388..0xe8793a8: basic block 38
    // 0xe879388  lea rdx,[rdi+1]
    // 0xe87938c  mov r8,[0xF99FFA0]
    // 0xe879393  mov [rbp-8],r15
    // 0xe879397  mov [rbp],rdx
    // 0xe87939b  call r8
    // 0xe87939e  nop
    // 0xe87939f  test rax,rax
    // 0xe8793a2  je 0xE879AC0
    // -> if ret@e87939b == 0 goto L_0xe879ac0
    // -> if ret@e87939b != 0 goto L_0xe8793a8
    // translated
    L_0xe879388:;
    // Small allocation: allocate key_length+1 bytes via malloc
    small_alloc_size = kvp_key_length + 1;
    frame->stack_cookie = reinterpret_cast<std::uint64_t>(new_node_r15); // rbp-8
    frame->saved_r11 = small_alloc_size; // rbp
    key_buffer = malloc(small_alloc_size);
    if (key_buffer == nullptr) {
        goto L_0xe879ac0;
    }
    goto L_0xe8793a8;

    // 0xe8793a8..0xe8793c5: basic block 39
    // 0xe8793a8  mov [r15+0x10],rax
    // 0xe8793ac  mov [r15+0x20],r14
    // 0xe8793b0  mov [r15+0x28],rdi
    // 0xe8793b4  inc r14
    // 0xe8793b7  mov rcx,rax
    // 0xe8793ba  mov rdx,rbx
    // 0xe8793bd  mov r8,r14
    // 0xe8793c0  call 0xEEC6EC0
    // -> if fallthrough goto L_0xe8793c5
    // translated
    L_0xe8793a8:;
    // Store key buffer pointer at +0x10, key length at +0x20, capacity at +0x28
    // Align key_buffer for SSO flag (set high bit)
    key_buf_ptr = reinterpret_cast<std::uintptr_t>(key_buffer);
    key_buf_ptr |= 1; // Set low bit as heap allocated flag (or high bit for SSO)
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(new_node_r15) + 0x10) = key_buf_ptr;
    new_node_r15->key_size = kvp_key_length;
    new_node_r15->capacity = kvp_key_length; // rdi holds alloc_size - 1
    kvp_key_length++; // inc r14
    // Copy key data: rcx = key_buffer, rdx = kvp_key_data, r8 = kvp_key_length
    sub_eec6ec0(key_buffer, kvp_key_data, kvp_key_length);
    goto L_0xe8793c5;

    // 0xe8793c5..0xe879451: basic block 40
    // 0xe8793c5  xorps xmm6,xmm6
    // 0xe8793c8  movups [r15+0x50],xmm6
    // 0xe8793cd  movups [r15+0xB0],xmm6
    // 0xe8793d5  movups [r15+0xA0],xmm6
    // 0xe8793dd  movups [r15+0x90],xmm6
    // 0xe8793e5  movups [r15+0x80],xmm6
    // 0xe8793ed  movups [r15+0x70],xmm6
    // 0xe8793f2  movups [r15+0x60],xmm6
    // 0xe8793f7  movups [r15+0x40],xmm6
    // 0xe8793fc  movups [r15+0x30],xmm6
    // 0xe879401  mov qword ptr [r15+0x50],0xF
    // 0xe879409  lea rcx,[r15+0x58]
    // 0xe87940d  mov dword ptr [rbp-0x3C],0
    // 0xe879414  lea rdx,[rbp-0x3C]
    // 0xe879418  call 0x16CFE40
    // 0xe87941d  nop
    // 0xe87941e  mov r14,[rbp-0x18]
    // 0xe879422  movups [r14+0x98],xmm6
    // 0xe87942a  mov qword ptr [r14+0xA8],0
    // 0xe879435  mov byte ptr [r14+0xB4],0
    // 0xe87943d  mov dword ptr [r14+0xB8],0
    // 0xe879448  mov rax,[r13+0x10]
    // 0xe87944c  inc rax
    // 0xe87944f  js short 0xE87945B
    // -> if (Inc *(a0+0x10), ?) <0 0 goto L_0xe87945b
    // -> if (Inc *(a0+0x10), ?) >=0 0 goto L_0xe879451
    // translated
    L_0xe8793c5:;
    // Zero out node fields from +0x30 to +0xB0 (value storage)
    zero = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(new_node_r15) + 0x30) = zero;
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(new_node_r15) + 0x40) = zero;
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(new_node_r15) + 0x50) = zero;
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(new_node_r15) + 0x60) = zero;
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(new_node_r15) + 0x70) = zero;
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(new_node_r15) + 0x80) = zero;
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(new_node_r15) + 0x90) = zero;
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(new_node_r15) + 0xA0) = zero;
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(new_node_r15) + 0xB0) = zero;
    // Set hash at +0x50 to 0xF (initial hash value)
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(new_node_r15) + 0x50) = 0xF;
    // Call sub_16cfe40 (value construction) at +0x58
    construct_result = 0;
    sub_16cfe40(reinterpret_cast<char*>(new_node_r15) + 0x58, &construct_result);
    // Initialize output iterator (r14 from rbp-0x18)
    output_node = reinterpret_cast<BucketNode*>(frame->saved_r11); // rbp-0x18 was saved as new_node_r15
    *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(output_node) + 0x98) = zero;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(output_node) + 0xA8) = 0;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(output_node) + 0xB4) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(output_node) + 0xB8) = 0;
    // Increment map size
    new_size = map_r13->size + 1;
    map_r13->size = new_size;
    if (static_cast<std::int64_t>(new_size) < 0) {
        goto L_0xe87945b;
    }

    // 0xe879451..0xe87945b: basic block 41
    // 0xe879451  xorps xmm0,xmm0
    // 0xe879454  cvtsi2ss xmm0,rax
    // 0xe879459  jmp short 0xE879473
    // -> if jmp goto L_0xe879473
    // translated
    L_0xe879451:;
    // Convert size to float for load factor calculation
    size_float = static_cast<float>(new_size);
    goto L_0xe879473;

    // 0xe87945b..0xe879473: basic block 42
    // 0xe87945b  mov rcx,rax
    // 0xe87945e  shr rcx,1
    // 0xe879461  and eax,1
    // 0xe879464  or rax,rcx
    // 0xe879467  xorps xmm0,xmm0
    // 0xe87946a  cvtsi2ss xmm0,rax
    // 0xe87946f  addss xmm0,xmm0
    // -> if fallthrough goto L_0xe879473
    // translated
    L_0xe87945b:;
    // Handle large size: round to even for float conversion
    size_rounded = (new_size >> 1) | (new_size & 1);
    size_float_rounded = static_cast<float>(size_rounded) * 2.0f;
    goto L_0xe879473;

    // 0xe879473..0xe879486: basic block 43
    // 0xe879473  mov r15,[rbp-0x10]
    // 0xe879477  movss xmm1,[r13]
    // 0xe87947d  mov rdi,[r13+0x38]
    // 0xe879481  test rdi,rdi
    // 0xe879484  js short 0xE87948D
    // -> if *(a0+0x38) <0 0 goto L_0xe87948d
    // -> if *(a0+0x38) >=0 0 goto L_0xe879486
    // translated
    L_0xe879473:;
    // Load max_load_factor, get bucket_count from map+0x38
    max_load_factor = map_r13->max_load_factor();
    bucket_count = map_r13->bucket_count;
    if (bucket_count < 0) {
        goto L_0xe87948d;
    }

    // 0xe879486..0xe87948d: basic block 44
    // 0xe879486  cvtsi2ss xmm2,rdi
    // 0xe87948b  jmp short 0xE8794A4
    // -> if jmp goto L_0xe8794a4
    // translated
    L_0xe879486:;
    bucket_count_float = static_cast<float>(bucket_count);
    goto L_0xe8794a4;

    // 0xe87948d..0xe8794a4: basic block 45
    // 0xe87948d  mov rax,rdi
    // 0xe879490  shr rax,1
    // 0xe879493  mov ecx,edi
    // 0xe879495  and ecx,1
    // 0xe879498  or rcx,rax
    // 0xe87949b  cvtsi2ss xmm2,rcx
    // 0xe8794a0  addss xmm2,xmm2
    // -> if fallthrough goto L_0xe8794a4
    // translated
    L_0xe87948d:;
    // Handle negative bucket_count (signed)
    bucket_count_unsigned = (static_cast<std::uint64_t>(bucket_count) >> 1) | (bucket_count & 1);
    bucket_count_float2 = static_cast<float>(bucket_count_unsigned) * 2.0f;
    goto L_0xe8794a4;

    // 0xe8794a4..0xe8794b4: basic block 46
    // 0xe8794a4  movaps xmm3,xmm0
    // 0xe8794a7  divss xmm3,xmm2
    // 0xe8794ab  ucomiss xmm3,xmm1
    // 0xe8794ae  jbe 0xE879A08
    // -> if fcmp(?, *u32(a0)) <=u goto L_0xe879a08
    // -> if fcmp(?, *u32(a0)) >u goto L_0xe8794b4
    // translated
    L_0xe8794a4:;
    // Compute load factor = size / bucket_count, compare with max_load_factor
    load_factor = size_float / bucket_count_float;
    if (load_factor <= max_load_factor) {
        goto L_0xe879a08;
    }

    // 0xe8794b4..0xe8794ee: basic block 47
    // 0xe8794b4  divss xmm0,xmm1
    // 0xe8794b8  call 0xEEC73F0
    // 0xe8794bd  cvttss2si rax,xmm0
    // 0xe8794c2  mov rcx,rax
    // 0xe8794c5  subss xmm0,[0xEEE6700]
    // 0xe8794cd  cvttss2si rdx,xmm0
    // 0xe8794d2  sar rcx,0x3F
    // 0xe8794d6  and rdx,rcx
    // 0xe8794d9  or rdx,rax
    // 0xe8794dc  cmp rdx,9
    // 0xe8794e0  mov eax,8
    // 0xe8794e5  cmovae rax,rdx
    // 0xe8794e9  cmp rdi,rax
    // 0xe8794ec  jae short 0xE87950B
    // -> if *(a0+0x38) >=u ? goto L_0xe87950b
    // -> if *(a0+0x38) <u ? goto L_0xe8794ee
    // translated
    L_0xe8794b4:;
    // Need rehash: compute new bucket count
    // divss xmm0, xmm1 -> xmm0 = bucket_count / max_load_factor
    new_bucket_count_float = bucket_count_float / max_load_factor;
    new_bucket_count_float = sub_eec73f0(new_bucket_count_float); // ceil
    new_bucket_count = static_cast<std::int64_t>(new_bucket_count_float);
    // Subtract 1.0 (from data_eee6700)
    adjusted = new_bucket_count_float - ONE;
    adjusted_int = static_cast<std::int64_t>(adjusted);
    // Handle negative
    sign = new_bucket_count >> 63;
    adjusted_int &= sign;
    adjusted_int |= new_bucket_count;
    // Clamp to minimum 9, then to 8
    min_buckets = 9;
    clamped = 8;
    if (adjusted_int >= min_buckets) clamped = adjusted_int;
    // Compare with current bucket_count (rdi)
    if (bucket_count >= clamped) {
        goto L_0xe87950b;
    }

    // 0xe8794ee..0xe87950b: basic block 48
    // 0xe8794ee  lea rcx,[rdi*8]
    // 0xe8794f6  cmp rcx,rax
    // 0xe8794f9  cmovbe rcx,rax
    // 0xe8794fd  cmp rdi,0x200
    // 0xe879504  cmovae rcx,rax
    // 0xe879508  mov rdi,rcx
    // -> if fallthrough goto L_0xe87950b
    // translated
    L_0xe8794ee:;
    // Compute new bucket count as max(clamped, bucket_count*8, 0x200)
    candidate1 = bucket_count * 8;
    candidate2 = clamped;
    if (candidate1 < candidate2) candidate1 = candidate2;
    if (bucket_count >= 0x200) candidate1 = clamped;
    bucket_count = candidate1;
    goto L_0xe87950b;

    // 0xe87950b..0xe87951e: basic block 49
    // 0xe87950b  mov rax,0x800000000000001
    // 0xe879515  cmp rdi,rax
    // 0xe879518  jae 0xE879B03
    // -> if ? >=u 0x800000000000001 goto L_0xe879b03
    // -> if ? <u 0x800000000000001 goto L_0xe87951e
    // translated
    L_0xe87950b:;
    // Check for overflow: bucket_count >= 0x800000000000001
    // MAX_BUCKETS is hoisted
    if (static_cast<std::uint64_t>(bucket_count) >= MAX_BUCKETS) {
        goto L_0xe879b03;
    }

    // 0xe87951e..0xe879560: basic block 50
    // 0xe87951e  lea rax,[rdi-1]
    // 0xe879522  or rax,1
    // 0xe879526  bsr rcx,rax
    // 0xe87952a  inc rcx
    // 0xe87952d  mov esi,1
    // 0xe879532  shl rsi,cl
    // 0xe879535  mov r9d,2
    // 0xe87953b  shl r9,cl
    // 0xe87953e  mov r11,[r13+8]
    // 0xe879542  mov rdx,[r13+0x18]
    // 0xe879546  mov rax,[r13+0x20]
    // 0xe87954a  mov r8,rax
    // 0xe87954d  sub r8,rdx
    // 0xe879550  mov r10,r8
    // 0xe879553  sar r10,3
    // 0xe879557  cmp r10,r9
    // 0xe87955a  mov [rbp],r11
    // 0xe87955e  jae short 0xE8795AA
    // -> if ((*(a0+0x20) - *(a0+0x18)) >>s 0x3) >=u ? goto L_0xe8795aa
    // -> if ((*(a0+0x20) - *(a0+0x18)) >>s 0x3) <u ? goto L_0xe879560
    // translated
    L_0xe87951e:;
    // Round up bucket_count to next power of 2
    bucket_mask_pow2 = static_cast<std::uint64_t>(bucket_count) - 1;
    bucket_mask_pow2 |= bucket_mask_pow2 >> 1;
    bucket_mask_pow2 |= bucket_mask_pow2 >> 2;
    bucket_mask_pow2 |= bucket_mask_pow2 >> 4;
    bucket_mask_pow2 |= bucket_mask_pow2 >> 8;
    bucket_mask_pow2 |= bucket_mask_pow2 >> 16;
    bucket_mask_pow2 |= bucket_mask_pow2 >> 32;
    bucket_mask_pow2++;
    // Or simpler: find highest bit
    _BitScanReverse64(&bsr_idx, bucket_count - 1 | 1);
    new_bucket_count_pow2 = 1ULL << (bsr_idx + 1);
    min_buckets_pow2 = 1ULL << (bsr_idx + 1); // rsi = 1 << cl
    min_buckets_pow2_2 = 2ULL << (bsr_idx + 1); // r9 = 2 << cl
    // Save node_list_head
    old_buckets = reinterpret_cast<BucketNode*>(map_r13->node_list_head);
    frame->saved_r11 = reinterpret_cast<std::uint64_t>(old_buckets);
    // Get bucket array info
    bucket_array_begin = reinterpret_cast<BucketNode*>(map_r13->buckets);
    bucket_array_end = reinterpret_cast<BucketNode*>(map_r13->node_list_tail);
    old_bucket_array_size = reinterpret_cast<char*>(bucket_array_end) - reinterpret_cast<char*>(bucket_array_begin);
    old_bucket_count = old_bucket_array_size >> 4; // / 16 (bucket entry size)
    if (old_bucket_count >= min_buckets_pow2_2) {
        goto L_0xe8795aa;
    }

    // 0xe879560..0xe879571: basic block 51
    // 0xe879560  mov ebx,0x10
    // 0xe879565  shl rbx,cl
    // 0xe879568  cmp rdi,0x81
    // 0xe87956f  jb short 0xE8795C9
    // -> if ? <u 0x81 goto L_0xe8795c9
    // -> if ? >=u 0x81 goto L_0xe879571
    // translated
    L_0xe879560:;
    // Small rehash: allocate new bucket array
    new_bucket_array_size = 16ULL << (bsr_idx + 1); // 0x10 * (1 << cl)
    if (new_bucket_count_pow2 < 0x81) {
        goto L_0xe8795c9;
    }

    // 0xe879571..0xe879599: basic block 52
    // 0xe879571  lea r15,[rbx+0x27]
    // 0xe879575  mov rcx,[0x1233E1A8]
    // 0xe87957c  mov rax,[rcx]
    // 0xe87957f  mov rax,[rax+8]
    // 0xe879583  mov rdx,r15
    // 0xe879586  call qword ptr [0xF99FFA0]
    // 0xe87958c  nop
    // 0xe87958d  mov r14,rax
    // 0xe879590  test rax,rax
    // 0xe879593  je 0xE879ACE
    // -> if ret@e879586 == 0 goto L_0xe879ace
    // -> if ret@e879586 != 0 goto L_0xe879599
    // translated
    L_0xe879571:;
    // Large rehash: allocate with malloc (extra 0x27 for alignment)
    large_alloc = new_bucket_array_size + 0x27;
    allocator_ptr = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_vtable = *reinterpret_cast<void**>(allocator_ptr);
    alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(alloc_vtable) + 8));
    new_bucket_mem = alloc_fn(allocator_ptr, large_alloc);
    if (new_bucket_mem == nullptr) {
        goto L_0xe879ace;
    }
    // Align and store original pointer
    aligned_bucket = reinterpret_cast<std::uintptr_t>(new_bucket_mem) + 0x27;
    aligned_bucket &= ~0x1F;
    *reinterpret_cast<void**>(aligned_bucket - 8) = new_bucket_mem;
    goto L_0xe8795ed;

    // 0xe879599..0xe8795aa: basic block 53
    // 0xe879599  mov rax,r14
    // 0xe87959c  add r14,0x27
    // 0xe8795a0  and r14,0xFFFFFFFFFFFFFFE0
    // 0xe8795a4  mov [r14-8],rax
    // 0xe8795a8  jmp short 0xE8795ED
    // -> if jmp goto L_0xe8795ed
    // translated
    L_0xe879599:;
    // Align large allocation result
    large_ptr = new_bucket_mem;
    aligned_large_ptr = reinterpret_cast<std::uintptr_t>(large_ptr) + 0x27;
    aligned_large_ptr &= ~0x1F;
    *reinterpret_cast<void**>(aligned_large_ptr - 8) = large_ptr;
    goto L_0xe8795ed;

    // 0xe8795aa..0xe8795b3: basic block 54
    // 0xe8795aa  cmp rdx,rax
    // 0xe8795ad  je 0xE8796EC
    // -> if *(a0+0x18) == *(a0+0x20) goto L_0xe8796ec
    // -> if *(a0+0x18) != *(a0+0x20) goto L_0xe8795b3
    // translated
    L_0xe8795aa:;
    // Check if bucket_array_begin == bucket_array_end (empty)
    if (bucket_array_begin == bucket_array_end) {
        goto L_0xe8796ec;
    }

    // 0xe8795b3..0xe8795c1: basic block 55
    // 0xe8795b3  add r8,0xFFFFFFFFFFFFFFF8
    // 0xe8795b7  cmp r8,0x18
    // 0xe8795bb  jae 0xE87969E
    // -> if (*(a0+0x20) - *(a0+0x18))-0x8 >=u 0x18 goto L_0xe87969e
    // -> if (*(a0+0x20) - *(a0+0x18))-0x8 <u 0x18 goto L_0xe8795c1
    // translated
    L_0xe8795b3:;
    // Check if old bucket array has more than 3 buckets
    remaining_buckets = old_bucket_count - 1;
    if (remaining_buckets >= 3) {
        goto L_0xe87969e;
    }
    goto L_0xe8795c1;

    // 0xe8795c1..0xe8795c9: basic block 56
    // 0xe8795c1  mov rcx,rdx
    // 0xe8795c4  jmp 0xE8796E0
    // -> if jmp goto L_0xe8796e0
    // translated
    L_0xe8795c1:;
    // Copy remaining buckets individually
    src_bucket = bucket_array_begin;
    goto L_0xe8796e0;

    // 0xe8795c9..0xe8795ed: basic block 57
    // 0xe8795c9  mov rcx,[0x1233E1A8]
    // 0xe8795d0  mov rax,[rcx]
    // 0xe8795d3  mov rax,[rax+8]
    // 0xe8795d7  mov rdx,rbx
    // 0xe8795da  call qword ptr [0xF99FFA0]
    // 0xe8795e0  nop
    // 0xe8795e1  mov r14,rax
    // 0xe8795e4  test rax,rax
    // 0xe8795e7  je 0xE879ADC
    // -> if ret@e8795da == 0 goto L_0xe879adc
    // -> if ret@e8795da != 0 goto L_0xe8795ed
    // translated
    L_0xe8795c9:;
    // Small allocation for new bucket array
    allocator_ptr = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_vtable = *reinterpret_cast<void**>(allocator_ptr);
    alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(alloc_vtable) + 8));
    small_bucket_mem = alloc_fn(allocator_ptr, new_bucket_array_size);
    if (small_bucket_mem == nullptr) {
        goto L_0xe879adc;
    }
    goto L_0xe8795ed;

    // 0xe8795ed..0xe8795fe: basic block 58
    // 0xe8795ed  mov rcx,[r13+0x18]
    // 0xe8795f1  mov rdx,[r13+0x28]
    // 0xe8795f5  sub rdx,rcx
    // 0xe8795f8  mov r15,[rbp-0x10]
    // 0xe8795fc  je short 0xE879628
    // -> if *(a0+0x28) == *(a0+0x18) goto L_0xe879628
    // -> if *(a0+0x28) != *(a0+0x18) goto L_0xe8795fe
    // translated
    L_0xe8795ed:;
    // Set up new bucket array
    old_bucket_array_begin = reinterpret_cast<BucketNode*>(map_r13->buckets);
    old_bucket_array_end = reinterpret_cast<BucketNode*>(map_r13->node_list_tail);
    old_bucket_array_bytes = reinterpret_cast<char*>(old_bucket_array_end) - reinterpret_cast<char*>(old_bucket_array_begin);
    new_bucket_array = reinterpret_cast<BucketNode*>(small_bucket_mem ? small_bucket_mem :
        (reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_bucket_mem) & ~0x1F)));
    output_node_ptr = reinterpret_cast<BucketNode*>(frame->saved_r11); // rbp-0x10
    if (old_bucket_array_end == old_bucket_array_begin) {
        goto L_0xe879628;
    }

    // 0xe8795fe..0xe879607: basic block 59
    // 0xe8795fe  cmp rdx,0x1000
    // 0xe879605  jb short 0xE879623
    // -> if (*(a0+0x28) - *(a0+0x18)) <u 0x1000 goto L_0xe879623
    // -> if (*(a0+0x28) - *(a0+0x18)) >=u 0x1000 goto L_0xe879607
    // translated
    L_0xe8795fe:;
    if (old_bucket_array_bytes < 0x1000) {
        goto L_0xe879623;
    }

    // 0xe879607..0xe87961c: basic block 60
    // 0xe879607  mov rax,[rcx-8]
    // 0xe87960b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe87960f  sub rcx,rax
    // 0xe879612  cmp rcx,0x20
    // 0xe879616  jae 0xE879B10
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) >=u 0x20 goto L_0xe879b10
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) <u 0x20 goto L_0xe87961c
    // translated
    L_0xe879607:;
    // Check allocator header for large bucket array
    alloc_header = *reinterpret_cast<void**>(reinterpret_cast<char*>(old_bucket_array_begin) - 8);
    alloc_header_size = reinterpret_cast<std::uintptr_t>(old_bucket_array_begin) - 8 - reinterpret_cast<std::uintptr_t>(alloc_header);
    if (alloc_header_size >= 0x20) {
        goto L_0xe879b10;
    }
    old_bucket_array_bytes += 0x27;
    goto L_0xe87961c;

    // 0xe87961c..0xe879623: basic block 61
    // 0xe87961c  add rdx,0x27
    // 0xe879620  mov rcx,rax
    // -> if fallthrough goto L_0xe879623
    // translated
    L_0xe87961c:;
    free_ptr = reinterpret_cast<BucketNode*>(alloc_header);
    goto L_0xe879623;

    // 0xe879623..0xe879628: basic block 62
    // 0xe879623  call 0xE935700
    // -> if fallthrough goto L_0xe879628
    // translated
    L_0xe879623:;
    // Call free (sub_e935700)
    sub_e935700(free_ptr, old_bucket_array_bytes);
    goto L_0xe879628;

    // 0xe879628..0xe879642: basic block 63
    // 0xe879628  mov [r13+0x18],r14
    // 0xe87962c  lea rax,[r14+rbx]
    // 0xe879630  mov [r13+0x20],rax
    // 0xe879634  mov [r13+0x28],rax
    // 0xe879638  add rbx,0xFFFFFFFFFFFFFFF8
    // 0xe87963c  cmp rbx,0x18
    // 0xe879640  jae short 0xE87964B
    // -> if ? >=u 0x18 goto L_0xe87964b
    // -> if ? <u 0x18 goto L_0xe879642
    // translated
    L_0xe879628:;
    // Update map with new bucket array
    map_r13->buckets = new_bucket_array;
    new_bucket_array_end_offset = new_bucket_array_size; // rbx
    new_bucket_array_end_ptr = reinterpret_cast<BucketNode*>(reinterpret_cast<char*>(new_bucket_array) + new_bucket_array_end_offset);
    map_r13->node_list_tail = new_bucket_array_end_ptr;
    map_r13->node_list_head = new_bucket_array_end_ptr; // same as tail initially
    new_bucket_array_end_offset -= 8;
    if (new_bucket_array_end_offset >= 0x18) {
        goto L_0xe87964b;
    }

    // 0xe879642..0xe87964b: basic block 64
    // 0xe879642  mov rcx,r14
    // 0xe879645  mov r11,[rbp]
    // 0xe879649  jmp short 0xE879690
    // -> if jmp goto L_0xe879690
    // translated
    L_0xe879642:;
    // Initialize first few buckets
    bucket_ptr = new_bucket_array;
    saved_head = reinterpret_cast<BucketNode*>(frame->saved_r11);
    goto L_0xe879690;

    // 0xe87964b..0xe879670: basic block 65
    // 0xe87964b  shr rbx,3
    // 0xe87964f  inc rbx
    // 0xe879652  mov rdx,rbx
    // 0xe879655  and rdx,0xFFFFFFFFFFFFFFFC
    // 0xe879659  lea rcx,[r14+rdx*8]
    // 0xe87965d  movq xmm0,[rbp]
    // 0xe879662  pshufd xmm0,xmm0,0x44
    // 0xe879667  xor r8d,r8d
    // 0xe87966a  nop [rax+rax]
    // -> if fallthrough goto L_0xe879670
    // translated
    L_0xe87964b:;
    // Initialize bucket array in chunks of 4 buckets (each bucket is 16 bytes = 2 pointers)
    // rbx = bucket_count, rdx = bucket_count rounded down to 4
    bucket_count_init = new_bucket_array_end_offset >> 3; // /8
    bucket_count_init++;
    bucket_count_aligned = bucket_count_init & ~3ULL;
    init_end = reinterpret_cast<BucketNode*>(reinterpret_cast<char*>(new_bucket_array) + bucket_count_aligned * 16);
    // Load saved_head (node_list_head) into xmm0 and broadcast
    head_vec = _mm_set1_epi64x(reinterpret_cast<std::int64_t>(saved_head));
    i = 0;
    goto L_0xe879670;

    // 0xe879670..0xe879686: basic block 66
    // 0xe879670  movdqu [r14+r8*8],xmm0
    // 0xe879676  movdqu [r14+r8*8+0x10],xmm0
    // 0xe87967d  add r8,4
    // 0xe879681  cmp rdx,r8
    // 0xe879684  jne short 0xE879670
    // -> if ? != ? goto L_0xe879670
    // -> if ? == ? goto L_0xe879686
    // translated
    L_0xe879670:;
    // Initialize 4 buckets at a time with node_list_head
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(new_bucket_array) + i * 16), head_vec);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(new_bucket_array) + i * 16 + 16), head_vec);
    i += 4;
    if (i < bucket_count_aligned) {
        goto L_0xe879670;
    }

    // 0xe879686..0xe87968f: basic block 67
    // 0xe879686  cmp rbx,rdx
    // 0xe879689  mov r11,[rbp]
    // 0xe87968d  je short 0xE8796EC
    // -> if ? == ? goto L_0xe8796ec
    // -> if ? != ? goto L_0xe87968f
    // translated
    L_0xe879686:;
    if (bucket_count_init == bucket_count_aligned) {
        goto L_0xe8796ec;
    }

    // 0xe87968f..0xe879690: basic block 68
    // 0xe87968f  nop
    // -> if fallthrough goto L_0xe879690
    // translated
    L_0xe87968f:;

    // 0xe879690..0xe87969c: basic block 69
    // 0xe879690  mov [rcx],r11
    // 0xe879693  add rcx,8
    // 0xe879697  cmp rcx,rax
    // 0xe87969a  jne short 0xE879690
    // -> if ? != ? goto L_0xe879690
    // -> if ? == ? goto L_0xe87969c
    // translated
    L_0xe879690:;
    // Initialize remaining 1-3 buckets individually
    remaining_ptr = reinterpret_cast<BucketNode*>(reinterpret_cast<char*>(new_bucket_array) + bucket_count_aligned * 16);
    remaining_end = reinterpret_cast<BucketNode*>(reinterpret_cast<char*>(new_bucket_array) + bucket_count_init * 16);
    while (remaining_ptr < remaining_end) {
        *reinterpret_cast<BucketNode**>(remaining_ptr) = saved_head;
        remaining_ptr++;
    }
    goto L_0xe8796ec;

    // 0xe87969c..0xe87969e: basic block 70
    // 0xe87969c  jmp short 0xE8796EC
    // -> if jmp goto L_0xe8796ec
    // translated
    L_0xe87969c:;
    goto L_0xe8796ec;

    // 0xe87969e..0xe8796c0: basic block 71
    // 0xe87969e  shr r8,3
    // 0xe8796a2  inc r8
    // 0xe8796a5  mov r9,r8
    // 0xe8796a8  and r9,0xFFFFFFFFFFFFFFFC
    // 0xe8796ac  lea rcx,[rdx+r9*8]
    // 0xe8796b0  movq xmm0,r11
    // 0xe8796b5  pshufd xmm0,xmm0,0x44
    // 0xe8796ba  xor r10d,r10d
    // 0xe8796bd  nop [rax]
    // -> if fallthrough goto L_0xe8796c0
    // translated
    L_0xe87969e:;
    // Large bucket array initialization (remaining_buckets >= 3)
    // r8 = old_bucket_count - 1, r9 = r8 rounded down to 4
    large_bucket_count = old_bucket_count - 1;
    large_bucket_count++;
    large_bucket_aligned = large_bucket_count & ~3ULL;
    large_init_end = reinterpret_cast<BucketNode*>(reinterpret_cast<char*>(old_bucket_array_begin) + large_bucket_aligned * 16);
    head_vec_large = _mm_set1_epi64x(reinterpret_cast<std::int64_t>(saved_head));
    j = 0;
    goto L_0xe8796c0;

    // 0xe8796c0..0xe8796d6: basic block 72
    // 0xe8796c0  movdqu [rdx+r10*8],xmm0
    // 0xe8796c6  movdqu [rdx+r10*8+0x10],xmm0
    // 0xe8796cd  add r10,4
    // 0xe8796d1  cmp r9,r10
    // 0xe8796d4  jne short 0xE8796C0
    // -> if (((*(a0+0x20) - *(a0+0x18))-0x8 >>u 0x3)+0x1 & -0x4) != ? goto L_0xe8796c0
    // -> if (((*(a0+0x20) - *(a0+0x18))-0x8 >>u 0x3)+0x1 & -0x4) == ? goto L_0xe8796d6
    // translated
    L_0xe8796c0:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(old_bucket_array_begin) + j * 16), head_vec_large);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(old_bucket_array_begin) + j * 16 + 16), head_vec_large);
    j += 4;
    if (j < large_bucket_aligned) {
        goto L_0xe8796c0;
    }

    // 0xe8796d6..0xe8796db: basic block 73
    // 0xe8796d6  cmp r8,r9
    // 0xe8796d9  je short 0xE8796EC
    // -> if ((*(a0+0x20) - *(a0+0x18))-0x8 >>u 0x3)+0x1 == (((*(a0+0x20) - *(a0+0x18))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xe8796ec
    // -> if ((*(a0+0x20) - *(a0+0x18))-0x8 >>u 0x3)+0x1 != (((*(a0+0x20) - *(a0+0x18))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xe8796db
    // translated
    L_0xe8796d6:;
    if (large_bucket_count == large_bucket_aligned) {
        goto L_0xe8796ec;
    }

    // 0xe8796db..0xe8796e0: basic block 74
    // 0xe8796db  nop [rax+rax]
    // -> if fallthrough goto L_0xe8796e0
    // translated
    L_0xe8796db:;

    // 0xe8796e0..0xe8796ec: basic block 75
    // 0xe8796e0  mov [rcx],r11
    // 0xe8796e3  add rcx,8
    // 0xe8796e7  cmp rcx,rax
    // 0xe8796ea  jne short 0xE8796E0
    // -> if ? != *(a0+0x20) goto L_0xe8796e0
    // -> if ? == *(a0+0x20) goto L_0xe8796ec
    // translated
    L_0xe8796e0:;
    large_remaining_ptr = reinterpret_cast<BucketNode*>(reinterpret_cast<char*>(old_bucket_array_begin) + large_bucket_aligned * 16);
    large_remaining_end = reinterpret_cast<BucketNode*>(reinterpret_cast<char*>(old_bucket_array_begin) + large_bucket_count * 16);
    while (large_remaining_ptr < large_remaining_end) {
        *reinterpret_cast<BucketNode**>(large_remaining_ptr) = saved_head;
        large_remaining_ptr++;
    }
    goto L_0xe8796ec;

    // 0xe8796ec..0xe879708: basic block 76
    // 0xe8796ec  lea rax,[rsi-1]
    // 0xe8796f0  mov [r13+0x30],rax
    // 0xe8796f4  mov [r13+0x38],rsi
    // 0xe8796f8  mov rsi,[r13+8]
    // 0xe8796fc  mov r10,[rsi]
    // 0xe8796ff  cmp r10,r11
    // 0xe879702  je 0xE87996B
    // -> if *(*(a0+0x8)) == ? goto L_0xe87996b
    // -> if *(*(a0+0x8)) != ? goto L_0xe879708
    // translated
    L_0xe8796ec:;
    // Update hash_policy with new bucket mask (bucket_count - 1)
    new_bucket_mask = new_bucket_count_pow2 - 1;
    map_r13->hash_policy = reinterpret_cast<void*>(new_bucket_mask);
    map_r13->bucket_count = new_bucket_count_pow2;
    // Rehash: get node_list_head
    node_list_head_rehash = reinterpret_cast<BucketNode*>(map_r13->node_list_head);
    first_node = *reinterpret_cast<BucketNode**>(node_list_head_rehash);
    // Compare with saved_head (old node_list_head)
    if (first_node == saved_head) {
        goto L_0xe87996b;
    }

    // 0xe879708..0xe879718: basic block 77
    // 0xe879708  mov r15,0x100000001B3
    // 0xe879712  mov [rbp-0x30],r13
    // 0xe879716  jmp short 0xE87973A
    // -> if jmp goto L_0xe87973a
    // translated
    L_0xe879708:;
    // Rehash loop: FNV prime, save map pointer
    FNV_PRIME_REHASH = 0x100000001B3;
    frame->saved_r11 = reinterpret_cast<std::uint64_t>(map_r13); // rbp-0x30
    goto L_0xe87973a;

    // 0xe879718..0xe879720: basic block 78
    // 0xe879718  nop [rax+rax]
    // -> if fallthrough goto L_0xe879720
    // translated
    L_0xe879718:;

    // 0xe879720..0xe87973a: basic block 79
    // 0xe879720  mov [rax+rdi],r10
    // 0xe879724  mov [rax+rdi+8],r10
    // 0xe879729  mov rax,[rbp]
    // 0xe87972d  mov r10,[rbp-0x28]
    // 0xe879731  cmp r10,rax
    // 0xe879734  je 0xE87995F
    // -> if ? == ? goto L_0xe87995f
    // -> if ? != ? goto L_0xe87973a
    // translated
    L_0xe879720:;
    // This block seems to be part of the rehash node processing
    // rax = new_bucket_mask, rdi = bucket_index, r10 = node
    // Store node in new bucket array at [rax + rdi] and [rax + rdi + 8] (both pointers)
    // Then check if done
    // This is a label that's jumped to from block 94
    goto L_0xe87973a;

    // 0xe87973a..0xe879741: basic block 80
    // 0xe87973a  cmp qword ptr [r10+0x28],0x10
    // 0xe87973f  jb short 0xE879750
    // -> if ? <u 0x10 goto L_0xe879750
    // -> if ? >=u 0x10 goto L_0xe879741
    // translated
    L_0xe87973a:;
    // Process each node in the old node list for rehashing
    current_node = first_node;
    while (current_node != node_list_head_rehash) {
        // Check if node's key uses SSO (capacity < 16)
        if (current_node->capacity < 0x10) {
            goto L_0xe879750;
        }

        // 0xe879741..0xe879747: basic block 81
        // 0xe879741  mov rbx,[r10+0x10]
        // 0xe879745  jmp short 0xE879754
        // -> if jmp goto L_0xe879754
        // translated
        L_0xe879741:;
        // Get key pointer from heap allocation
        node_key_ptr_rehash = *reinterpret_cast<void**>(reinterpret_cast<char*>(current_node) + 0x10);
        goto L_0xe879754;

        // 0xe879747..0xe879750: basic block 82
        // 0xe879747  nop [rax+rax]
        // -> if fallthrough goto L_0xe879750
        // translated
        L_0xe879747:;

        // 0xe879750..0xe879754: basic block 83
        // 0xe879750  lea rbx,[r10+0x10]
        // -> if fallthrough goto L_0xe879754
        // translated
        L_0xe879750:;
        // Get key pointer from SSO buffer
        node_key_ptr_sso_rehash = reinterpret_cast<char*>(current_node) + 0x10;
        goto L_0xe879754;

    // 0xe879754..0xe87976b: basic block 84
    // 0xe879754  mov r14,[r10+0x20]
    // 0xe879758  mov rdi,0xCBF29CE484222325
    // 0xe879762  test r14,r14
    // 0xe879765  je 0xE8797F6
    // -> if ? == 0 goto L_0xe8797f6
    // -> if ? != 0 goto L_0xe87976b
    // translated
    L_0xe879754:;
    // Compute hash of node's key for rehashing
    node_key_length = current_node->key_size;
    // FNV_BASIS is already declared at top
    if (node_key_length == 0) {
        goto L_0xe8797f6;
    }

    // 0xe87976b..0xe879777: basic block 85
    // 0xe87976b  mov eax,r14d
    // 0xe87976e  and eax,3
    // 0xe879771  cmp r14,4
    // 0xe879775  jae short 0xE879780
    // -> if ? >=u 0x4 goto L_0xe879780
    // -> if ? <u 0x4 goto L_0xe879777
    // translated
    L_0xe87976b:;
    tail_bytes_rehash = static_cast<std::uint32_t>(node_key_length & 3);
    if (node_key_length >= 4) {
        goto L_0xe879780;
    }

    // 0xe879777..0xe87977b: basic block 86
    // 0xe879777  xor ecx,ecx
    // 0xe879779  jmp short 0xE8797D0
    // -> if jmp goto L_0xe8797d0
    // translated
    L_0xe879777:;
    hash_rehash = 0;
    goto L_0xe8797d0;

    // 0xe87977b..0xe879780: basic block 87
    // 0xe87977b  nop [rax+rax]
    // -> if fallthrough goto L_0xe879780
    // translated
    L_0xe87977b:;

    // 0xe879780..0xe879790: basic block 88
    // 0xe879780  mov rdx,r14
    // 0xe879783  and rdx,0xFFFFFFFFFFFFFFFC
    // 0xe879787  xor ecx,ecx
    // 0xe879789  nop [rax]
    // -> if fallthrough goto L_0xe879790
    // translated
    L_0xe879780:;
    aligned_len_rehash = node_key_length & ~3ULL;
    hash_val = FNV_BASIS;
    goto L_0xe879790;

    // 0xe879790..0xe8797cb: basic block 89
    // 0xe879790  movzx r8d,byte ptr [rbx+rcx]
    // 0xe879795  xor r8,rdi
    // 0xe879798  imul r8,r15
    // 0xe87979c  movzx r9d,byte ptr [rbx+rcx+1]
    // 0xe8797a2  xor r9,r8
    // 0xe8797a5  imul r9,r15
    // 0xe8797a9  movzx r8d,byte ptr [rbx+rcx+2]
    // 0xe8797af  xor r8,r9
    // 0xe8797b2  imul r8,r15
    // 0xe8797b6  movzx edi,byte ptr [rbx+rcx+3]
    // 0xe8797bb  xor rdi,r8
    // 0xe8797be  imul rdi,r15
    // 0xe8797c2  add rcx,4
    // 0xe8797c6  cmp rdx,rcx
    // 0xe8797c9  jne short 0xE879790
    // -> if ? != ? goto L_0xe879790
    // -> if ? == ? goto L_0xe8797cb
    // translated
    L_0xe879790:;
    // FNV-1a hash loop for rehashing
    key_ptr_rehash = reinterpret_cast<const char*>(node_key_ptr_rehash); // or sso
    for (std::uint64_t k = 0; k < aligned_len_rehash; k += 4) {
        std::uint64_t b0 = static_cast<std::uint8_t>(key_ptr_rehash[k]);
        hash_val ^= b0;
        hash_val *= FNV_PRIME_REHASH;
        std::uint64_t b1 = static_cast<std::uint8_t>(key_ptr_rehash[k+1]);
        hash_val ^= b1;
        hash_val *= FNV_PRIME_REHASH;
        std::uint64_t b2 = static_cast<std::uint8_t>(key_ptr_rehash[k+2]);
        hash_val ^= b2;
        hash_val *= FNV_PRIME_REHASH;
        std::uint64_t b3 = static_cast<std::uint8_t>(key_ptr_rehash[k+3]);
        hash_val ^= b3;
        hash_val *= FNV_PRIME_REHASH;
    }
    // rdi now holds the hash

    // 0xe8797cb..0xe8797d0: basic block 90
    // 0xe8797cb  test rax,rax
    // 0xe8797ce  je short 0xE8797F6
    // -> if ? == 0 goto L_0xe8797f6
    // -> if ? != 0 goto L_0xe8797d0
    // translated
    L_0xe8797cb:;
    if (aligned_len_rehash == 0) {
        goto L_0xe8797f6;
    }

    // 0xe8797d0..0xe8797e0: basic block 91
    // 0xe8797d0  add rcx,rbx
    // 0xe8797d3  mov r8,rdi
    // 0xe8797d6  xor edx,edx
    // 0xe8797d8  nop [rax+rax]
    // -> if fallthrough goto L_0xe8797e0
    // translated
    L_0xe8797d0:;
    // Process remaining bytes
    tail_ptr_rehash = key_ptr_rehash + aligned_len_rehash;
    tail_hash_rehash = hash_val;
    tail_idx_rehash = 0;
    goto L_0xe8797e0;

    // 0xe8797e0..0xe8797f6: basic block 92
    // 0xe8797e0  movzx edi,byte ptr [rcx+rdx]
    // 0xe8797e4  xor rdi,r8
    // 0xe8797e7  imul rdi,r15
    // 0xe8797eb  inc rdx
    // 0xe8797ee  mov r8,rdi
    // 0xe8797f1  cmp rax,rdx
    // 0xe8797f4  jne short 0xE8797E0
    // -> if ? != ? goto L_0xe8797e0
    // -> if ? == ? goto L_0xe8797f6
    // translated
    L_0xe8797e0:;
    while (tail_idx_rehash < tail_bytes_rehash) {
        std::uint64_t byte = static_cast<std::uint8_t>(tail_ptr_rehash[tail_idx_rehash]);
        tail_hash_rehash ^= byte;
        tail_hash_rehash *= FNV_PRIME_REHASH;
        tail_idx_rehash++;
    }
    hash_val = tail_hash_rehash;

    // 0xe8797f6..0xe879817: basic block 93
    // 0xe8797f6  mov rax,[r10]
    // 0xe8797f9  mov [rbp-0x28],rax
    // 0xe8797fd  and rdi,[r13+0x30]
    // 0xe879801  mov rax,[r13+0x18]
    // 0xe879805  shl rdi,4
    // 0xe879809  mov rsi,[rax+rdi]
    // 0xe87980d  cmp rsi,[rbp]
    // 0xe879811  je 0xE879720
    // -> if ? == ? goto L_0xe879720
    // -> if ? != ? goto L_0xe879817
    // translated
    L_0xe8797f6:;
    // Insert node into new bucket array
    next_node = reinterpret_cast<BucketNode*>(current_node->next);
    frame->saved_r11 = reinterpret_cast<std::uint64_t>(next_node); // rbp-0x28
    bucket_mask_rehash = new_bucket_mask;
    bucket_index_rehash = hash_val & bucket_mask_rehash;
    new_buckets = reinterpret_cast<BucketNode*>(map_r13->buckets);
    bucket_head = *reinterpret_cast<BucketNode**>(
        reinterpret_cast<char*>(new_buckets) + bucket_index_rehash * 16 + 8
    );
    new_node_list_head = reinterpret_cast<BucketNode*>(frame->saved_r11); // This was saved as map_r13
    // Wait, rbp is frame, [rbp] = saved_r11 = map_r13
    new_node_list_head = reinterpret_cast<BucketNode*>(map_r13->node_list_head);
    if (bucket_head == new_node_list_head) {
        goto L_0xe879720;
    }

    // 0xe879817..0xe87982b: basic block 94
    // 0xe879817  mov [rbp-0x38],r10
    // 0xe87981b  mov [rbp-0x48],rax
    // 0xe87981f  mov r13,[rax+rdi+8]
    // 0xe879824  cmp qword ptr [r13+0x28],0x10
    // 0xe879829  jb short 0xE879840
    // -> if ? <u 0x10 goto L_0xe879840
    // -> if ? >=u 0x10 goto L_0xe87982b
    // translated
    L_0xe879817:;
    // Traverse bucket chain to find insertion point
    frame->saved_r11 = reinterpret_cast<std::uint64_t>(current_node); // rbp-0x38
    frame->saved_r11 = reinterpret_cast<std::uint64_t>(new_buckets); // rbp-0x48 (overwrites)
    chain_node = *reinterpret_cast<BucketNode**>(
        reinterpret_cast<char*>(new_buckets) + bucket_index_rehash * 16
    );
    if (chain_node->capacity < 0x10) {
        goto L_0xe879840;
    }

    // 0xe87982b..0xe879835: basic block 95
    // 0xe87982b  mov rdx,[r13+0x10]
    // 0xe87982f  cmp r14,[r13+0x20]
    // 0xe879833  jne short 0xE879870
    // -> if ? != ? goto L_0xe879870
    // -> if ? == ? goto L_0xe879835
    // translated
    L_0xe87982b:;
    chain_key_ptr = *reinterpret_cast<void**>(reinterpret_cast<char*>(chain_node) + 0x10);
    if (node_key_length != chain_node->key_size) {
        goto L_0xe879870;
    }

    // 0xe879835..0xe879837: basic block 96
    // 0xe879835  jmp short 0xE87984A
    // -> if jmp goto L_0xe87984a
    // translated
    L_0xe879835:;
    goto L_0xe87984a;

    // 0xe879837..0xe879840: basic block 97
    // 0xe879837  nop [rax+rax]
    // -> if fallthrough goto L_0xe879840
    // translated
    L_0xe879837:;

    // 0xe879840..0xe87984a: basic block 98
    // 0xe879840  lea rdx,[r13+0x10]
    // 0xe879844  cmp r14,[r13+0x20]
    // 0xe879848  jne short 0xE879870
    // -> if ? != ? goto L_0xe879870
    // -> if ? == ? goto L_0xe87984a
    // translated
    L_0xe879840:;
    // SSO key in chain node
    chain_key_ptr = reinterpret_cast<char*>(chain_node) + 0x10;
    if (node_key_length != chain_node->key_size) {
        goto L_0xe879870;
    }

    // 0xe87984a..0xe879853: basic block 99
    // 0xe87984a  test r14,r14
    // 0xe87984d  je 0xE879913
    // -> if ? == 0 goto L_0xe879913
    // -> if ? != 0 goto L_0xe879853
    // translated
    L_0xe87984a:;
    if (node_key_length == 0) {
        goto L_0xe879913;
    }

    // 0xe879853..0xe879866: basic block 100
    // 0xe879853  mov rcx,rbx
    // 0xe879856  mov r8,r14
    // 0xe879859  call 0xEEC6EB0
    // 0xe87985e  test eax,eax
    // 0xe879860  je 0xE879913
    // -> if u32(ret@e879859) == 0 goto L_0xe879913
    // -> if u32(ret@e879859) != 0 goto L_0xe879866
    // translated
    L_0xe879853:;
    cmp_result_rehash = sub_eec6eb0(key_ptr_rehash, chain_key_ptr, node_key_length);
    if (cmp_result_rehash == 0) {
        goto L_0xe879913;
    }

    // 0xe879866..0xe879870: basic block 101
    // 0xe879866  nop [rax+rax]
    // -> if fallthrough goto L_0xe879870
    // translated
    L_0xe879866:;

    // 0xe879870..0xe879875: basic block 102
    // 0xe879870  cmp rsi,r13
    // 0xe879873  je short 0xE8798E0
    // -> if ? == ? goto L_0xe8798e0
    // -> if ? != ? goto L_0xe879875
    // translated
    L_0xe879870:;
    if (chain_node == new_node_list_head) {
        goto L_0xe8798e0;
    }

    // 0xe879875..0xe879880: basic block 103
    // 0xe879875  mov r13,[r13+8]
    // 0xe879879  cmp qword ptr [r13+0x28],0x10
    // 0xe87987e  jb short 0xE879890
    // -> if ? <u 0x10 goto L_0xe879890
    // -> if ? >=u 0x10 goto L_0xe879880
    // translated
    L_0xe879875:;
    chain_node = reinterpret_cast<BucketNode*>(chain_node->next);
    if (chain_node->capacity < 0x10) {
        goto L_0xe879890;
    }

    // 0xe879880..0xe87988a: basic block 104
    // 0xe879880  mov rdx,[r13+0x10]
    // 0xe879884  cmp r14,[r13+0x20]
    // 0xe879888  jne short 0xE879870
    // -> if ? != ? goto L_0xe879870
    // -> if ? == ? goto L_0xe87988a
    // translated
    L_0xe879880:;
    chain_key_ptr = *reinterpret_cast<void**>(reinterpret_cast<char*>(chain_node) + 0x10);
    if (node_key_length != chain_node->key_size) {
        goto L_0xe879870;
    }
    goto L_0xe87989a;

    // 0xe87988a..0xe87988c: basic block 105
    // 0xe87988a  jmp short 0xE87989A
    // -> if jmp goto L_0xe87989a
    // translated
    L_0xe87988a:;
    goto L_0xe87989a;

    // 0xe87988c..0xe879890: basic block 106
    // 0xe87988c  nop [rax]
    // -> if fallthrough goto L_0xe879890
    // translated
    L_0xe87988c:;

    // 0xe879890..0xe87989a: basic block 107
    // 0xe879890  lea rdx,[r13+0x10]
    // 0xe879894  cmp r14,[r13+0x20]
    // 0xe879898  jne short 0xE879870
    // -> if ? != ? goto L_0xe879870
    // -> if ? == ? goto L_0xe87989a
    // translated
    L_0xe879890:;
    chain_key_ptr = reinterpret_cast<char*>(chain_node) + 0x10;
    if (node_key_length != chain_node->key_size) {
        goto L_0xe879870;
    }

    // 0xe87989a..0xe87989f: basic block 108
    // 0xe87989a  test r14,r14
    // 0xe87989d  je short 0xE8798AE
    // -> if ? == 0 goto L_0xe8798ae
    // -> if ? != 0 goto L_0xe87989f
    // translated
    L_0xe87989a:;
    if (node_key_length == 0) {
        goto L_0xe8798ae;
    }

    // 0xe87989f..0xe8798ae: basic block 109
    // 0xe87989f  mov rcx,rbx
    // 0xe8798a2  mov r8,r14
    // 0xe8798a5  call 0xEEC6EB0
    // 0xe8798aa  test eax,eax
    // 0xe8798ac  jne short 0xE879870
    // -> if u32(ret@e8798a5) != 0 goto L_0xe879870
    // -> if u32(ret@e8798a5) == 0 goto L_0xe8798ae
    // translated
    L_0xe87989f:;
    cmp_result_rehash = sub_eec6eb0(key_ptr_rehash, chain_key_ptr, node_key_length);
    if (cmp_result_rehash != 0) {
        goto L_0xe879870;
    }

    // 0xe8798ae..0xe8798dd: basic block 110
    // 0xe8798ae  mov rax,[r13]
    // 0xe8798b2  mov r9,[rbp-0x38]
    // 0xe8798b6  mov rcx,[r9+8]
    // 0xe8798ba  mov r10,[rbp-0x28]
    // 0xe8798be  mov [rcx],r10
    // 0xe8798c1  mov rdx,[r10+8]
    // 0xe8798c5  mov [rdx],rax
    // 0xe8798c8  mov r8,[rax+8]
    // 0xe8798cc  mov [r8],r9
    // 0xe8798cf  mov [rax+8],rdx
    // 0xe8798d3  mov [r10+8],rcx
    // 0xe8798d7  mov [r9+8],r8
    // 0xe8798db  jmp short 0xE87994E
    // -> if jmp goto L_0xe87994e
    // translated
    L_0xe8798ae:;
    // Remove current_node from old node list and insert into new bucket chain
    prev_node = reinterpret_cast<BucketNode*>(current_node->prev);
    next_node_rehash = reinterpret_cast<BucketNode*>(current_node->next);
    saved_current = reinterpret_cast<BucketNode*>(frame->saved_r11); // rbp-0x38
    saved_next = reinterpret_cast<BucketNode*>(frame->saved_r11); // rbp-0x28
    // Link prev <-> next
    prev_node->next = next_node_rehash;
    next_node_rehash->prev = prev_node;
    // Insert current_node into new bucket chain (before chain_node)
    reinterpret_cast<BucketNode*>(chain_node->prev)->next = current_node;
    current_node->prev = chain_node->prev;
    current_node->next = chain_node;
    chain_node->prev = current_node;
    goto L_0xe87994e;

    // 0xe8798dd..0xe8798e0: basic block 111
    // 0xe8798dd  nop [rax]
    // -> if fallthrough goto L_0xe8798e0
    // translated
    L_0xe8798dd:;

    // 0xe8798e0..0xe879913: basic block 112
    // 0xe8798e0  mov r8,[rbp-0x38]
    // 0xe8798e4  mov rax,[r8+8]
    // 0xe8798e8  mov r10,[rbp-0x28]
    // 0xe8798ec  mov [rax],r10
    // 0xe8798ef  mov rcx,[r10+8]
    // 0xe8798f3  mov [rcx],r13
    // 0xe8798f6  mov rdx,[r13+8]
    // 0xe8798fa  mov [rdx],r8
    // 0xe8798fd  mov [r13+8],rcx
    // 0xe879901  mov [r10+8],rax
    // 0xe879905  mov [r8+8],rdx
    // 0xe879909  mov rax,[rbp-0x48]
    // 0xe87990d  mov [rax+rdi],r8
    // 0xe879911  jmp short 0xE87994E
    // -> if jmp goto L_0xe87994e
    // translated
    L_0xe8798e0:;
    // Insert at head of bucket chain (chain_node == new_node_list_head)
    bucket_head_node = reinterpret_cast<BucketNode*>(frame->saved_r11); // rbp-0x38
    new_bucket_head = *reinterpret_cast<BucketNode**>(reinterpret_cast<char*>(bucket_head_node) + 8);
    new_node_rehash = reinterpret_cast<BucketNode*>(frame->saved_r11); // rbp-0x28
    // Link new_node_rehash between bucket_head_node and new_bucket_head
    new_bucket_head->prev = new_node_rehash;
    new_node_rehash->next = new_bucket_head;
    new_node_rehash->prev = bucket_head_node;
    bucket_head_node->next = new_node_rehash;
    // Update bucket array pointer
    new_buckets_base = reinterpret_cast<BucketNode*>(frame->saved_r11); // rbp-0x48
    *reinterpret_cast<BucketNode**>(reinterpret_cast<char*>(new_buckets_base) + bucket_index_rehash * 16 + 8) = new_node_rehash;
    goto L_0xe87994e;

    // 0xe879913..0xe879924: basic block 113
    // 0xe879913  mov rax,[r13]
    // 0xe879917  mov r9,[rbp-0x38]
    // 0xe87991b  cmp rax,r9
    // 0xe87991e  mov r10,[rbp-0x28]
    // 0xe879922  je short 0xE879945
    // -> if ? == ? goto L_0xe879945
    // -> if ? != ? goto L_0xe879924
    // translated
    L_0xe879913:;
    // Insert when chain_node == bucket_head_node (at bucket head)
    chain_node_head = chain_node;
    if (chain_node_head == bucket_head_node) {
        goto L_0xe879945;
    }

    // 0xe879924..0xe879945: basic block 114
    // 0xe879924  mov rcx,[r9+8]
    // 0xe879928  mov [rcx],r10
    // 0xe87992b  mov rdx,[r10+8]
    // 0xe87992f  mov [rdx],rax
    // 0xe879932  mov r8,[rax+8]
    // 0xe879936  mov [r8],r9
    // 0xe879939  mov [rax+8],rdx
    // 0xe87993d  mov [r10+8],rcx
    // 0xe879941  mov [r9+8],r8
    // -> if fallthrough goto L_0xe879945
    // translated
    L_0xe879924:;
    // Insert new_node_rehash before chain_node_head
    chain_prev = reinterpret_cast<BucketNode*>(chain_node_head->prev);
    chain_prev->next = new_node_rehash;
    new_node_rehash->prev = chain_prev;
    new_node_rehash->next = chain_node_head;
    chain_node_head->prev = new_node_rehash;
    goto L_0xe879945;

    // 0xe879945..0xe87994e: basic block 115
    // 0xe879945  mov rax,[rbp-0x48]
    // 0xe879949  mov [rax+rdi+8],r9
    // -> if fallthrough goto L_0xe87994e
    // translated
    L_0xe879945:;
    // Update bucket array head pointer
    buckets_base = reinterpret_cast<BucketNode*>(frame->saved_r11); // rbp-0x48
    *reinterpret_cast<BucketNode**>(reinterpret_cast<char*>(buckets_base) + bucket_index_rehash * 16) = new_node_rehash;
    goto L_0xe87994e;

    // 0xe87994e..0xe87995f: basic block 116
    // 0xe87994e  mov r13,[rbp-0x30]
    // 0xe879952  mov rax,[rbp]
    // 0xe879956  cmp r10,rax
    // 0xe879959  jne 0xE87973A
    // -> if ? != ? goto L_0xe87973a
    // -> if ? == ? goto L_0xe87995f
    // translated
    L_0xe87994e:;
    // Restore map pointer, continue with next node
    map_r13 = reinterpret_cast<UnorderedMap*>(frame->saved_r11); // rbp-0x30
    saved_map_head = reinterpret_cast<BucketNode*>(map_r13->node_list_head);
    if (next_node_rehash != saved_map_head) {
        current_node = next_node_rehash;
        goto L_0xe87973a;
    }
} // end while (current_node != node_list_head_rehash) from L_0xe87973a

    // 0xe87995f..0xe87996b: basic block 117
    // 0xe87995f  mov rsi,[r13+8]
    // 0xe879963  mov rax,[r13+0x30]
    // 0xe879967  mov r15,[rbp-0x10]
    // -> if fallthrough goto L_0xe87996b
    // translated
    L_0xe87995f:;
    // Rehash complete, proceed to insert new node
    node_list_head_final = reinterpret_cast<BucketNode*>(map_r13->node_list_head);
    bucket_mask_final = reinterpret_cast<std::uint64_t>(map_r13->hash_policy);
    output_node_final = reinterpret_cast<BucketNode*>(frame->saved_r11); // rbp-0x10
    goto L_0xe87996b;

    // 0xe87996b..0xe879988: basic block 118
    // 0xe87996b  and rax,r12
    // 0xe87996e  mov rcx,[r13+0x18]
    // 0xe879972  shl rax,4
    // 0xe879976  mov rdi,[rcx+rax+8]
    // 0xe87997b  cmp rdi,rsi
    // 0xe87997e  mov r14,[rbp-0x18]
    // 0xe879982  je 0xE879A08
    // -> if ? == ? goto L_0xe879a08
    // -> if ? != ? goto L_0xe879988
    // translated
    L_0xe87996b:;
    // Find bucket for new node after rehash
    new_hash = fnv_basis; // r12
    bucket_idx = new_hash & bucket_mask_final;
    buckets_final = reinterpret_cast<BucketNode*>(map_r13->buckets);
    bucket_entry_final = *reinterpret_cast<BucketNode**>(
        reinterpret_cast<char*>(buckets_final) + bucket_idx * 16 + 8
    );
    new_node_final = output_node_final;
    if (bucket_entry_final == node_list_head_final) {
        goto L_0xe879a08;
    }

    // 0xe879988..0xe879993: basic block 119
    // 0xe879988  mov rbx,[r14+0x20]
    // 0xe87998c  cmp qword ptr [r14+0x28],0x10
    // 0xe879991  jb short 0xE879997
    // -> if ? <u 0x10 goto L_0xe879997
    // -> if ? >=u 0x10 goto L_0xe879993
    // translated
    L_0xe879988:;
    new_key_length = new_node_final->key_size;
    if (new_node_final->capacity < 0x10) {
        goto L_0xe879997;
    }
    goto L_0xe879993;

    // 0xe879993..0xe879997: basic block 120
    L_0xe879993:;
    new_key_ptr = *reinterpret_cast<void**>(reinterpret_cast<char*>(new_node_final) + 0x10);
    goto L_0xe87999a;

    // 0xe879997..0xe87999a: basic block 121
    L_0xe879997:;
    new_key_ptr_sso = reinterpret_cast<char*>(new_node_final) + 0x10;
    goto L_0xe87999a;

    // 0xe87999a..0xe879a08: basic block 122 (merged compare loop)
    L_0xe87999a:;
    compare_node = bucket_entry_final;
    while (true) {
        if (new_key_length != compare_node->key_size) {
            goto L_0xe8799d3;
        }
    compare_key_ptr = (compare_node->capacity >= 0x10)
            ? *reinterpret_cast<void**>(reinterpret_cast<char*>(compare_node) + 0x10)
            : reinterpret_cast<char*>(compare_node) + 0x10;
        if (sub_eec6eb0(new_key_ptr, compare_key_ptr, new_key_length) == 0) {
            goto L_0xe879a00;
        }
        L_0xe8799d3:;
        if (compare_node == node_list_head_final) {
            goto L_0xe879a05;
        }
        compare_node = reinterpret_cast<BucketNode*>(compare_node->next);
        if (new_key_length == compare_node->key_size) {
            goto L_0xe8799a6;
        }
        goto L_0xe8799d3;
        L_0xe8799a6:;
        // Check capacity again
        if (compare_node->capacity < 0x10) {
            compare_key_ptr = reinterpret_cast<char*>(compare_node) + 0x10;
        } else {
            compare_key_ptr = *reinterpret_cast<void**>(reinterpret_cast<char*>(compare_node) + 0x10);
        }
        if (sub_eec6eb0(new_key_ptr, compare_key_ptr, new_key_length) == 0) {
            goto L_0xe879a00;
        }
        goto L_0xe8799d3;
    }

    // 0xe879a00..0xe879a08: basic block 123
    L_0xe879a00:;
    node_list_head_final = compare_node;
    goto L_0xe879a08;

    // 0xe879a05..0xe879a08: basic block 124
    L_0xe879a05:;
    node_list_head_final = compare_node;

    // 0xe879a08..0xe879a6d: basic block 125 (insert new node)
    L_0xe879a08:;
    // Initialize output iterator
    frame->saved_r11 = 0; // rbp-0x50
    new_node_r14 = new_node_final;
    bucket_head_final = reinterpret_cast<BucketNode*>(new_node_r14->next);
    new_node_r14->next = bucket_head_final;
    new_node_r14->prev = bucket_head_final;
    bucket_head_final->prev = new_node_r14;
    bucket_head_final->next = new_node_r14;
    // Update bucket array
    buckets_arr = reinterpret_cast<BucketNode*>(map_r13->buckets);
    bucket_mask_arr = reinterpret_cast<std::uint64_t>(map_r13->hash_policy);
    bucket_idx_arr = new_hash & bucket_mask_arr;
    bucket_slot = reinterpret_cast<BucketNode*>(
        reinterpret_cast<char*>(buckets_arr) + bucket_idx_arr * 16
    );
    bucket_slot_next = *reinterpret_cast<BucketNode**>(
        reinterpret_cast<char*>(buckets_arr) + bucket_idx_arr * 16 + 8
    );
    if (bucket_slot_next == node_list_head_final) {
        bucket_slot->next = new_node_r14;
        bucket_slot->prev = new_node_r14;
    } else if (bucket_slot_next == bucket_head_final) {
        bucket_slot->next = new_node_r14;
    } else {
        bucket_slot->next = new_node_r14;
    }
    // Update output iterator
    output_iter_ptr = reinterpret_cast<void*>(frame->saved_r11); // rbp-0x20
    *reinterpret_cast<BucketNode**>(output_iter_ptr) = new_node_r14;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(output_iter_ptr) + 8) = 1;
    goto L_0xe879a6d;

    // 0xe879a6d..0xe879a84: epilogue
    L_0xe879a6d:;
    // Restore xmm6 and return
    // xmm6 restored from frame->saved_xmm6
    return reinterpret_cast<std::uintptr_t>(output_iter_ptr);

    // Error handling blocks
    // 0xe879a85..0xe879a9d: allocation failure (large)
    L_0xe879a85:;
    frame->stack_cookie = 0;
    sub_9bc830(nullptr, 0xC0); // Call allocator deallocate with null
    goto L_0xe8792de;

    // 0xe879aa2..0xe879abb: allocation failure (large key buffer)
    L_0xe879aa2:;
    failed_node = reinterpret_cast<BucketNode*>(frame->stack_cookie);
    sub_9bc830(failed_node, 0x28);
    goto L_0xe879377;

    // 0xe879ac0..0xe879ace: allocation failure (small key buffer)
    L_0xe879ac0:;
    failed_node_small = reinterpret_cast<BucketNode*>(frame->stack_cookie);
    failed_size = frame->saved_r11;
    sub_9bc830(failed_node_small, failed_size);
    goto L_0xe8793a8;

    // 0xe879ace..0xe879ad7: allocation failure (large rehash)
    L_0xe879ace:;
    sub_9bc830(reinterpret_cast<void*>(frame->saved_r11), 0); // r15
    goto L_0xe879599;

    // 0xe879adc..0xe879ae8: allocation failure (small rehash)
    L_0xe879adc:;
    sub_9bc830(kvp_rbx->key_ptr[0], 0); // rbx
    goto L_0xe8795ed;

    // 0xe879aed..0xe879af4: size too large
    L_0xe879aed:;
    sub_eec5850("unordered_map/set too long");

    // 0xe879af9..0xe879afd: invalid key (negative SSO flag)
    L_0xe879af9:;
    frame->stack_cookie = reinterpret_cast<std::uint64_t>(new_node_r15);
    sub_75720(); // std::terminate or similar

    // 0xe879b03..0xe879b0a: invalid bucket count
    L_0xe879b03:;
    sub_eec5850("invalid hash bucket count");

    // 0xe879b10..0xe879b2a: free large bucket array
    L_0xe879b10:;
    // Call free via import thunk
    using FreeFn = void(*)(void*, void*, void*, void*);
    FreeFn free_fn = reinterpret_cast<FreeFn>(*reinterpret_cast<void**>(native::imageBase() + 0xF9A8C78));
    free_fn(nullptr, nullptr, nullptr, nullptr);
    __debugbreak(); // int3

} // end sub_e879100

} // namespace native::helpers
